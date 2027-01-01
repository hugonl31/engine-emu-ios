#include "game.hpp"
// trace 9447
bool f39(Value M7_8912, double W9_8913, double H7_8914, double a2_8915, double b_8916, Value out10_8917, double deep4_8918) { 
Value seen4_8920 = ({ const Value t528[] = {Value((((W9_8913 + 1.0) * (H7_8914 + 1.0)) * 4.0))}; construct(global(NM(77), SITE(260)), t528, uint32_t(1)); }); Value DX_8921 = listed({Value(1.0), Value(0.0), Value((-1.0)), Value(0.0)}); Value DY_8922 = listed({Value(0.0), Value(1.0), Value(0.0), Value((-1.0))}); Value loops_8923 = Value(array());

{ double j_8930 = 1.0;
for (; (j_8930 < H7_8914); (j_8930 = (j_8930 + 1.0))) {
{ double i_8931 = a2_8915;
for (; (i_8931 <= b_8916); (i_8931 = (i_8931 + 1.0))) {
for (Walk t531(listed({Value(0.0), Value(2.0)})); t531.next();) { Value d0_8932 = t531.now();
{
if (truthy(({ const Value t534 = element(seen4_8920, add(Value((({ double t532 = (j_8930 * (W9_8913 + 1.0)); (t532 + i_8931); }) * 4.0)), d0_8932)); truthy(t534) ? t534 : Value(!({ double t533 = i_8931; f41(Value(t533), Value(j_8930), d0_8932, a2_8915, b_8916, M7_8912, W9_8913); })); }))) {
continue;
}
Value l_8933 = Value(array());
Value x_8934 = Value(i_8931); Value y_8935 = Value(j_8930); Value d_8936 = d0_8932; double A3_8937 = 0.0;
{ double n3_8938 = 0.0;
for (; (n3_8938 < 40000.0); (n3_8938 = (n3_8938 + 1.0))) {
{
Value k_8939 = ({ double t537 = (num(({ double t536 = (num(y_8935) * (W9_8913 + 1.0)); add(Value(t536), x_8934); })) * 4.0); add(Value(t537), d_8936); });
if (truthy(element(seen4_8920, k_8939))) {
break;
}
(void)({ const double t538 = 1.0; put(seen4_8920, k_8939, Value(t538)); t538; });
(void)({ const Value t539 = l_8933; ({ const Value t540[] = {listed({x_8934, y_8935})}; invoke(t539, NM(2), SITE(261), t540, uint32_t(1)); }); });
(void)(A3_8937 = ({ double t544 = A3_8937; (t544 + ({ double t543 = ({ Value t541 = element(DX_8921, d_8936); (num(t541) * (-num(y_8935))); }); (t543 + ({ Value t542 = element(DY_8922, d_8936); (num(t542) * num(x_8934)); })); })); }));
(void)(x_8934 = ({ Value t545 = x_8934; add(t545, element(DX_8921, d_8936)); }));
(void)(y_8935 = ({ Value t546 = y_8935; add(t546, element(DY_8922, d_8936)); }));
double r4_8940 = double(i32(num(add(d_8936, Value(1.0)))) & i32(3.0)); double t_8941 = double(i32(num(add(d_8936, Value(3.0)))) & i32(3.0));
(void)(d_8936 = (({ Value t549 = x_8934; f41(t549, y_8935, Value(r4_8940), a2_8915, b_8916, M7_8912, W9_8913); }) ? Value(r4_8940) : (({ Value t547 = x_8934; Value t548 = y_8935; f41(t547, t548, d_8936, a2_8915, b_8916, M7_8912, W9_8913); }) ? d_8936 : Value(t_8941))));
}
} }
(void)(A3_8937 = (A3_8937 / 2.0));
if (((A3_8937 < (-45.0)) && (deep4_8918 < 6.0))) {
{
double lo_8942 = 1000000000.0; double hi_8943 = (-1.0);
for (Walk t550(l_8933); t550.next();) { Value p_8945 = t550.now();
{
(void)(lo_8942 = ({ double t551 = lo_8942; Jmin(t551, num(element(p_8945, 0.0))); }));
(void)(hi_8943 = ({ double t552 = hi_8943; Jmax(t552, num(element(p_8945, 0.0))); }));
}
}
double c2_8944 = Jround((({ double t553 = lo_8942; (t553 + hi_8943); }) / 2.0));
if (((c2_8944 > (a2_8915 + 1.0)) && (c2_8944 < (b_8916 - 1.0)))) {
return (f39(M7_8912, W9_8913, H7_8914, a2_8915, (c2_8944 + 1.0), out10_8917, (deep4_8918 + 1.0)) && f39(M7_8912, W9_8913, H7_8914, c2_8944, b_8916, out10_8917, (deep4_8918 + 1.0)));
}
}
}
if ((A3_8937 > 5.0)) {
(void)({ const Value t554 = loops_8923; ({ const Value t555[] = {l_8933}; invoke(t554, NM(2), SITE(262), t555, uint32_t(1)); }); });
}
}
}
} }
} }
for (Walk t556(loops_8923); t556.next();) { Value l_8946 = t556.now();
{
Value q2_8947 = f42(l_8946, 1.05);
if (less(lengthOf(q2_8947, SITE(263)), Value(2.0), 1)) {
(void)({ const Value t557 = out10_8917; ({ const Value t558[] = {q2_8947}; invoke(t557, NM(2), SITE(264), t558, uint32_t(1)); }); });
}
}
}
return less(lengthOf(out10_8917, SITE(265)), Value(0.0), 1);
}
// ustail 14281
Value f134(Value P15_9482, Value top3_9483, double w_9484) { Globals& G = *now_; if (missing(w_9484)) w_9484 = 124.0; 
(void)({ const Value t1659 = P15_9482; ({ const Value t1660[] = {({ const Value t1661[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_9483) - 12.0)), Value(1.0)}; call(G.bx3_445, undefined, t1661, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1659, NM(129), SITE(771), t1660, uint32_t(2)); }); });
(void)({ const Value t1662 = P15_9482; ({ const Value t1663[] = {({ const Value t1664[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_9483) - 12.0)), Value(1.0)}; call(G.bx3_445, undefined, t1664, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1662, NM(128), SITE(772), t1663, uint32_t(4)); }); });
(void)({ const Value t1665 = P15_9482; ({ const Value t1666[] = {({ const Value t1667[] = {Value(50.0), Value(50.0), Value(57.0), top3_9483}; call(G.bx3_445, undefined, t1667, uint32_t(4)); }), TX(129)}; invoke(t1665, NM(129), SITE(773), t1666, uint32_t(2)); }); });
(void)({ const Value t1668[] = {P15_9482, Value((num(top3_9483) - 14.0)), Value(w_9484), TX(129)}; call(G.deck_529, undefined, t1668, uint32_t(4)); });
Value d_9485 = ({ const Value t1669[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx3_445, undefined, t1669, uint32_t(5)); });
(void)({ const Value t1670 = P15_9482; ({ const Value t1671[] = {d_9485, TX(128)}; invoke(t1670, NM(116), SITE(774), t1671, uint32_t(2)); }); });
(void)({ const Value t1672 = P15_9482; ({ const Value t1673[] = {d_9485, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t1672, NM(127), SITE(775), t1673, uint32_t(4)); }); });
{ double x_9486 = 0.0;
for (; (x_9486 < 108.0); (void)(x_9486 = (x_9486 + 30.0))) {
{
(void)({ const Value t1675 = P15_9482; ({ const Value t1676[] = {({ const Value t1677[] = {Value(({ double t1678 = x_9486; (t1678 + (truthy(x_9486) ? 0.0 : 1.0)); })), Value(48.4), Value((x_9486 + 15.0)), Value(54.6)}; call(G.bx3_445, undefined, t1677, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t1675, NM(129), SITE(776), t1676, uint32_t(2)); }); });
(void)({ const Value t1679 = P15_9482; ({ const Value t1680[] = {({ const Value t1681[] = {Value((x_9486 + 15.0)), Value(48.4), Value(Jmin((x_9486 + 30.0), 111.0)), Value(54.6)}; call(G.bx3_445, undefined, t1681, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t1679, NM(129), SITE(777), t1680, uint32_t(2)); }); });
}
} }
(void)({ const Value t1682 = P15_9482; ({ const Value t1683[] = {({ const Value t1684[] = {Value(62.0), Value((num(top3_9483) - 28.0)), Value(122.0), Value((num(top3_9483) - 12.0)), Value(2.0)}; call(G.bx3_445, undefined, t1684, uint32_t(5)); }), TX(119)}; invoke(t1682, NM(129), SITE(778), t1683, uint32_t(2)); }); });
for (Walk t1685(listed({listed({TX(60), Value(112.0)}), listed({TX(143), Value(94.0)}), listed({TX(144), Value(76.0)})})); t1685.next();) { const Value t1686 = listOf(t1685.now()); Value k_9487 = element(t1686, 0.0); Value x_9488 = element(t1686, 1.0);
{
(void)({ const Value t1687 = P15_9482; ({ const Value t1688[] = {k_9487, ({ const Value t1689[] = {x_9488, Value((num(top3_9483) - 20.0)), Value(6.0)}; call(G.ov3_446, undefined, t1689, uint32_t(3)); })}; invoke(t1687, NM(133), SITE(779), t1688, uint32_t(2)); }); });
(void)({ const Value t1690 = P15_9482; ({ const Value t1691[] = {({ const Value t1692[] = {x_9488, Value((num(top3_9483) - 20.0)), Value(6.4)}; call(G.ov3_446, undefined, t1692, uint32_t(3)); }), Value(0.9), TX(70), Value(0.8)}; invoke(t1690, NM(128), SITE(780), t1691, uint32_t(4)); }); });
}
}
for (Walk t1693(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t1693.next();) { Value x_9489 = t1693.now();
(void)({ const Value t1694 = P15_9482; ({ const Value t1695[] = {({ const Value t1696[] = {Value((num(x_9489) - 4.0)), Value((num(top3_9483) - 9.0)), add(x_9489, Value(4.0)), Value((num(top3_9483) - 5.0)), Value(1.0)}; call(G.bx3_445, undefined, t1696, uint32_t(5)); }), TX(59)}; invoke(t1694, NM(116), SITE(781), t1695, uint32_t(2)); }); });
}
(void)({ const Value t1697 = P15_9482; ({ const Value t1698[] = {Value((-34.0)), Value((num(top3_9483) - 22.0)), Value(30.5), Value(14.0)}; invoke(t1697, NM(136), SITE(782), t1698, uint32_t(4)); }); });
return undefined;
}
// lean 18552
Value f154(Value folds3_9600, Value axles_9601, double W9_9602, double H7_9603, double s2_9604, double x02_9605, Value high4_9606) { Globals& G = *now_; 
Value E2_9607 = ({ const Value t2059[] = {Value((W9_9602 * H7_9603))}; construct(global(NM(205), SITE(939)), t2059, uint32_t(1)); });
if (!truthy(({ Value t2061; t2061 = ({ const Value t2062 = folds3_9600; if (t2062.none()) goto L2060; lengthOf(t2062, SITE(940)); }); L2060: t2061; }))) {
return E2_9607;
}
Value all6_9608 = ({ const Value t2065 = ({ const Value t2063 = folds3_9600; ({ const Value t2064[] = {Value(function(w155, "", 1, {}, 2))}; invoke(t2063, NM(206), SITE(941), t2064, uint32_t(1)); }); }); ({ const Value t2066[] = {Value(function(w157, "", 2, {}, 2))}; invoke(t2065, NM(78), SITE(942), t2066, uint32_t(1)); }); }); Value one11_9609 = Value(array());
for (Walk t2067(all6_9608); t2067.next();) { Value f3_9614 = t2067.now();
{
const Value t2068 = listOf(element(get(f3_9614, NM(207), SITE(943)), 0.0)); Value x_9615 = element(t2068, 0.0); Value y_9616 = element(t2068, 1.0); Value g_9617 = ({ const Value t2069 = one11_9609; ({ const Value t2070[] = {Value(function(w158, "", 1, {f3_9614, x_9615, y_9616}, 2))}; invoke(t2069, NM(208), SITE(944), t2070, uint32_t(1)); }); });
if (truthy(g_9617)) {
{
(void)({ const Value t2074 = ({ Arr* t2071 = array(2); spread(t2071, ({ const Value t2072 = get(g_9617, NM(207), SITE(945)); ({ const Value t2073[] = {Value(function(w159, "", 1, {x_9615}, 2))}; invoke(t2072, NM(70), SITE(946), t2073, uint32_t(1)); }); })); spread(t2071, get(f3_9614, NM(207), SITE(947))); Value{t2071}; }); set(g_9617, NM(207), t2074, SITE(948)); t2074; });
(void)({ const double t2076 = (num(({ Value t2075 = get(g_9617, NM(152), SITE(949)); add(t2075, get(f3_9614, NM(152), SITE(950))); })) / 2.0); set(g_9617, NM(152), Value(t2076), SITE(951)); t2076; });
}
} else {
(void)({ const Value t2077 = one11_9609; ({ const Value t2078[] = {({ Obj* t2079 = object(1); copyInto(t2079, f3_9614); Value{t2079}; })}; invoke(t2077, NM(2), SITE(952), t2078, uint32_t(1)); }); });
}
}
}
for (Walk t2080(one11_9609); t2080.next();) { const Value t2081 = t2080.now(); needObject(t2081); Value L5_9620 = get(t2081, NM(207), SITE(953)); Value k_9621 = get(t2081, NM(152), SITE(954)); Value arch4_9622 = get(t2081, NM(209), SITE(955));
{
if (less(lengthOf(L5_9620, SITE(956)), Value(2.0), 0)) {
continue;
}
Value xs_9623 = ({ const Value t2082 = L5_9620; ({ const Value t2083[] = {Value(function(w160, "", 1, {}, 2))}; invoke(t2082, NM(16), SITE(957), t2083, uint32_t(1)); }); }); double lo_9624 = num(({ const Value t2084 = global(NM(14), SITE(958)); ({ Arr* t2085 = array(1); spread(t2085, xs_9623); const Value t2085r = invoke(t2084, NM(134), SITE(959), t2085->a, uint32_t(t2085->n)); keep(t2085); t2085r; }); })); double hi_9625 = num(({ const Value t2086 = global(NM(14), SITE(960)); ({ Arr* t2087 = array(1); spread(t2087, xs_9623); const Value t2087r = invoke(t2086, NM(130), SITE(961), t2087->a, uint32_t(t2087->n)); keep(t2087); t2087r; }); })); double fade_9626 = ({ const double t2088 = Jmin(16.0, ((hi_9625 - lo_9624) * 0.3)); truthy(t2088) ? t2088 : 1.0; }); Value best2_9627 = ({ const Value t2090 = ({ const Value t2089[] = {Value((W9_9602 * H7_9603))}; construct(global(NM(205), SITE(962)), t2089, uint32_t(1)); }); ({ const Value t2091[] = {Value(0.0)}; invoke(t2090, NM(204), SITE(963), t2091, uint32_t(1)); }); }); Value D11_9628 = ({ const Value t2093 = ({ const Value t2092[] = {Value((W9_9602 * H7_9603))}; construct(global(NM(205), SITE(964)), t2092, uint32_t(1)); }); ({ const Value t2094[] = {Value(1000000000.0)}; invoke(t2093, NM(204), SITE(965), t2094, uint32_t(1)); }); });
{ double n3_9630 = 1.0;
for (; ({ double t2096 = n3_9630; less(Value(t2096), lengthOf(L5_9620, SITE(966)), 0); }); (n3_9630 = (n3_9630 + 1.0))) {
{
const Value t2097 = listOf(element(L5_9620, (n3_9630 - 1.0))); Value a2_9631 = element(t2097, 0.0); Value b_9632 = element(t2097, 1.0); const Value t2098 = listOf(element(L5_9620, n3_9630)); Value c2_9633 = element(t2098, 0.0); Value d_9634 = element(t2098, 1.0);
if (({ Value t2099 = a2_9631; less(t2099, c2_9633, 1); })) {
(void)({ const Value t2100 = listed({c2_9633, d_9634, a2_9631, b_9632}); const Value t2101 = listOf(t2100); a2_9631 = element(t2101, 0.0); b_9632 = element(t2101, 1.0); c2_9633 = element(t2101, 2.0); d_9634 = element(t2101, 3.0); t2100; });
}
double w_9635 = ({ Value t2102 = c2_9633; (num(t2102) - num(a2_9631)); });
if ((w_9635 < 0.02)) {
continue;
}
double cos13_9636 = (w_9635 / Jhypot(w_9635, ({ Value t2103 = d_9634; (num(t2103) - num(b_9632)); })));
if ((cos13_9636 < 0.3)) {
continue;
}
{ double X_9637 = Jmax(0.0, std::ceil(((num(a2_9631) - x02_9605) * s2_9604)));
for (; ({ double t2105 = X_9637; (t2105 <= Jmin((W9_9602 - 1.0), std::floor(((num(c2_9633) - x02_9605) * s2_9604)))); }); (X_9637 = (X_9637 + 1.0))) {
{
double x_9638 = (x02_9605 + (X_9637 / s2_9604)); Value y_9639 = ({ Value t2108 = b_9632; add(t2108, Value((({ double t2107 = ({ Value t2106 = d_9634; (num(t2106) - num(b_9632)); }); (t2107 * (x_9638 - num(a2_9631))); }) / w_9635))); });
double K2_9640 = ({ double t2114 = ({ double t2112 = ({ double t2110 = (num(k_9621) * G.HOW2_602); (t2110 * num(({ const Value t2109[] = {Value(((cos13_9636 - 0.3) / 0.5))}; call(G.soft_604, undefined, t2109, uint32_t(1)); }))); }); (t2112 * num(({ const Value t2111[] = {Value(((x_9638 - lo_9624) / fade_9626))}; call(G.soft_604, undefined, t2111, uint32_t(1)); }))); }); (t2114 * num(({ const Value t2113[] = {Value(((hi_9625 - x_9638) / fade_9626))}; call(G.soft_604, undefined, t2113, uint32_t(1)); }))); });
if (truthy(arch4_9622)) {
for (Walk t2115(axles_9601); t2115.next();) { const Value t2116 = listOf(t2115.now()); Value wx_9643 = element(t2116, 0.0); Value r4_9644 = element(t2116, 2.0);
{
double q2_9645 = (std::fabs((x_9638 - num(wx_9643))) / num(r4_9644));
if ((q2_9645 < 1.25)) {
(void)(K2_9640 = ({ double t2118 = K2_9640; (t2118 * (1.0 - (2.0 * num(({ const Value t2117[] = {Value(((1.25 - q2_9645) / 0.25))}; call(G.soft_604, undefined, t2117, uint32_t(1)); }))))); }));
}
}
}
}
double y02_9641 = Jmax(0.0, std::floor((((num(high4_9606) - num(y_9639)) - 30.0) * s2_9604))); double y12_9642 = Jmin((H7_9603 - 1.0), std::ceil((((num(high4_9606) - num(y_9639)) + 30.0) * s2_9604)));
{ double Y_9646 = y02_9641;
for (; (Y_9646 <= y12_9642); (Y_9646 = (Y_9646 + 1.0))) {
{
double e_9647 = (((num(high4_9606) - (Y_9646 / s2_9604)) - num(y_9639)) * cos13_9636); double m3_9648 = std::fabs(e_9647); double at19_9649 = ({ double t2120 = (Y_9646 * W9_9602); (t2120 + X_9637); });
if (less(Value(m3_9648), element(D11_9628, at19_9649), 0)) {
{
(void)({ const double t2121 = m3_9648; put(D11_9628, Value(at19_9649), Value(t2121)); t2121; });
(void)({ const double t2125 = ({ double t2124 = ({ double t2122 = (K2_9640 * std::tanh((e_9647 / 0.55))); (t2122 * std::exp(((-m3_9648) / G.REACH_603))); }); (t2124 * num(({ const Value t2123[] = {Value(((30.0 - m3_9648) / 12.0))}; call(G.soft_604, undefined, t2123, uint32_t(1)); }))); }); put(best2_9627, Value(at19_9649), Value(t2125)); t2125; });
}
}
}
} }
}
} }
}
} }
{ double n3_9650 = 0.0;
for (; ({ double t2127 = n3_9650; less(Value(t2127), lengthOf(E2_9607, SITE(967)), 0); }); (n3_9650 = (n3_9650 + 1.0))) {
(void)({ const Value t2128 = E2_9607; const Value t2129 = Value(n3_9650); const Value t2130 = element(t2128, t2129); const Value t2131 = add(t2130, element(best2_9627, n3_9650)); put(t2128, t2129, t2131); t2131; });
} }
}
}
return E2_9607;
}
// function 19937
Value w215(const Call& c) { (void)c;      
return TX(206);
}
// wall6 20152
Value f223(double dx_10202, double dy_10203, Value f3_10204, double v_10205, Value c2_10177, Value A3_10179, Value q2_10178) { if (missing(v_10205)) v_10205 = 1.0; 
(void)({ const Value t3053 = c2_10177; invoke(t3053, NM(35), SITE(1468), nullptr, uint32_t(0)); });
(void)({ const double t3054 = (num(A3_10179) * v_10205); set(c2_10177, NM(30), Value(t3054), SITE(1469)); t3054; });
(void)({ const Value t3055 = c2_10177; ({ const Value t3056[] = {Value(dx_10202), Value(dy_10203)}; invoke(t3055, NM(187), SITE(1470), t3056, uint32_t(2)); }); });
(void)({ const Value t3057 = f3_10204; set(c2_10177, NM(27), t3057, SITE(1471)); t3057; });
(void)({ const Value t3058 = c2_10177; ({ const Value t3059[] = {get(q2_10178, NM(171), SITE(1472)), TX(194)}; invoke(t3058, NM(204), SITE(1473), t3059, uint32_t(2)); }); });
(void)({ const Value t3060 = c2_10177; invoke(t3060, NM(40), SITE(1474), nullptr, uint32_t(0)); });
return undefined;
}
// function 23446
Value w241(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10324 = c.fn->held_()[0];  Value t_10360 = c[0]; 
if (equal(element(t_10360, 0.0), TX(248))) {
{
const Value t3360 = listOf(({ const Value t3358 = ({ const Value t3356 = t_10360; ({ const Value t3357[] = {Value(1.0)}; invoke(t3356, NM(74), SITE(1696), t3357, uint32_t(1)); }); }); ({ const Value t3359[] = {TX(1)}; invoke(t3358, NM(20), SITE(1697), t3359, uint32_t(1)); }); })); Value n3_10367 = element(t3360, 0.0); Value R6_10368 = element(t3360, 1.0); Value a2_10369 = element(t3360, 2.0); Value b_10370 = element(t3360, 3.0); Value t3361 = element(t3360, 4.0); if (t3361.undef()) t3361 = Value(0.0); Value dx_10371 = t3361; Value t3362 = element(t3360, 5.0); if (t3362.undef()) t3362 = Value(0.0); Value dy_10372 = t3362; Value c3_10373 = element(ax2_10324, (equal(n3_10367, TX(250)) ? (num(lengthOf(ax2_10324, SITE(1698))) - 1.0) : (equal(n3_10367, TX(249)) ? 1.0 : 0.0)));
return made(SHAPE(31), {Value(1.0), Value(({ double t3363 = (num(get(c3_10373, NM(7), SITE(1699))) * 100.0); (t3363 + num(dx_10371)); })), Value(({ double t3364 = (num(get(c3_10373, NM(61), SITE(1700))) * 100.0); (t3364 + num(dy_10372)); })), Value(num(R6_10368)), Value(num(a2_10369)), Value(num(b_10370))});
}
}
Value e_10361 = ({ const Value t3365 = t_10360; ({ const Value t3366[] = {TX(251)}; invoke(t3365, NM(229), SITE(1701), t3366, uint32_t(1)); }); }); Value on14_10362 = ({ const Value t3367 = t_10360; ({ const Value t3368[] = {TX(252)}; invoke(t3367, NM(202), SITE(1702), t3368, uint32_t(1)); }); }); Value c2_10363 = ({ const Value t3372 = ({ const Value t3371 = ({ const Value t3369 = t_10360; ({ const Value t3370[] = {TX(253)}; invoke(t3369, NM(202), SITE(1703), t3370, uint32_t(1)); }); }); truthy(t3371) ? t3371 : Value(less(e_10361, Value(0.0), 1)); }); truthy(t3372) ? t3372 : on14_10362; }); const Value t3378 = listOf(({ const Value t3373[] = {(less(e_10361, Value(0.0), 1) ? ({ const Value t3374 = t_10360; ({ const Value t3375[] = {Value(0.0), e_10361}; invoke(t3374, NM(74), SITE(1704), t3375, uint32_t(2)); }); }) : (truthy(c2_10363) ? ({ const Value t3376 = t_10360; ({ const Value t3377[] = {Value(0.0), Value((-1.0))}; invoke(t3376, NM(74), SITE(1705), t3377, uint32_t(2)); }); }) : t_10360))}; call(G.num3_687, undefined, t3373, uint32_t(1)); })); Value x_10364 = element(t3378, 0.0); Value y_10365 = element(t3378, 1.0); Value r4_10366 = element(t3378, 2.0);
return made(SHAPE(32), {x_10364, y_10365, r4_10366, on14_10362, Value((less(e_10361, Value(0.0), 1) ? num(({ const Value t3379 = t_10360; ({ const Value t3380[] = {add(e_10361, Value(1.0)), Value((-1.0))}; invoke(t3379, NM(74), SITE(1706), t3380, uint32_t(2)); }); })) : 0.0)), ({ const Value t3381 = c2_10363; truthy(t3381) ? t3381 : Value(less(r4_10366, Value(0.0), 1)); })});
}
// function 23483
Value w247(const Call& c) { (void)c;     Value q2_10399 = c[0]; 
return get(q2_10399, NM(186), SITE(1786));
}
// closePath 23631
Value w267(const Call& c) { (void)c;   const Value o_10534 = c.fn->held_()[0];   
return ({ const Value t3693 = o_10534; invoke(t3693, NM(277), SITE(1897), nullptr, uint32_t(0)); });
}
// f3 23657
Value f274(Value r4_10582, Value w_10583, double c2_10579, double s2_10580) { 
return listed({Value(({ double t3787 = (num(r4_10582) * c2_10579); (t3787 - (num(w_10583) * s2_10580)); })), Value(({ double t3788 = (num(r4_10582) * s2_10580); (t3788 + (num(w_10583) * c2_10579)); }))});
}
// function 23857
Value w279(const Call& c) { (void)c;   const Value b_10648 = c.fn->held_()[0]; const Value c2_10649 = c.fn->held_()[1]; const Value a2_10647 = c.fn->held_()[2]; const double t_10646 = num(c.fn->held_()[3]); const Value d_10650 = c.fn->held_()[4];  Value j_10651 = c[0]; 
return Value((0.5 * ({ double t3871 = ({ double t3867 = ({ double t3863 = (2.0 * num(element(b_10648, j_10651))); (t3863 + (({ Value t3862 = element(c2_10649, j_10651); (num(t3862) - num(element(a2_10647, j_10651))); }) * t_10646)); }); (t3867 + ((({ double t3866 = ({ double t3865 = ({ double t3864 = (2.0 * num(element(a2_10647, j_10651))); (t3864 - (5.0 * num(element(b_10648, j_10651)))); }); (t3865 + (4.0 * num(element(c2_10649, j_10651)))); }); (t3866 - num(element(d_10650, j_10651))); }) * t_10646) * t_10646)); }); (t3871 + (num(({ double t3870 = ({ double t3869 = ({ double t3868 = (3.0 * num(element(b_10648, j_10651))); (t3868 - num(element(a2_10647, j_10651))); }); (t3869 - (3.0 * num(element(c2_10649, j_10651)))); }); add(Value(t3870), element(d_10650, j_10651)); })) * Jpow(t_10646, 3.0))); })));
}
// inset 35850
Value f366(Value a2_11200, Value e_11201) { 
if (!truthy(e_11201)) {
return a2_11200;
}
Value n3_11202 = lengthOf(a2_11200, SITE(3468));
return ({ const Value t5757 = a2_11200; ({ const Value t5758[] = {Value(function(w367, "", 2, {a2_11200, n3_11202, e_11201}, 2))}; invoke(t5757, NM(16), SITE(3469), t5758, uint32_t(1)); }); });
}
// r4 38953
Value f423(Value n4_11557, Value i_11549) { Globals& G = *now_; 
return ({ const Value t6300[] = {get(i_11549, NM(492), SITE(3928)), n4_11557, Value(0.0)}; call(G.hash_268, undefined, t6300, uint32_t(3)); });
}
Value w423(const Call& c) { (void)c; const Value i_11549 = c.fn->held_()[0]; return Value(f423(c[0], i_11549)); }
// h4 39235
Value f436(double u_11657, double t0_11649, Value H7_11636, Value memo2_11642) { 
double q2_11658 = Jmin(1.2, (u_11657 / t0_11649));
return ((q2_11658 < 0.5) ? add(H7_11636, Value((((num(get(memo2_11642, NM(60), SITE(4018))) - num(H7_11636)) * q2_11658) * 2.0))) : ({ Value t6429 = get(memo2_11642, NM(60), SITE(4019)); add(t6429, Value((({ Value t6428 = get(memo2_11642, NM(129), SITE(4020)); (num(t6428) - num(get(memo2_11642, NM(60), SITE(4021)))); }) * ((q2_11658 * 2.0) - 1.0)))); }));
}
// function 39578
Value w476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_11758 = c.fn->held_()[0];  Value t_11878 = c[0]; Value q2_11879 = c[1]; 
if ((equal(Value(kindOf(q2_11879)), TX(523)) && (equal(q2_11879, TX(534)) || less(element(({ const Value t6710[] = {q2_11879}; call(G.colourOf_1143, undefined, t6710, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t6711 = G.SOFT_1141; ({ const Value t6712[] = {self}; invoke(t6711, NM(307), SITE(4194), t6712, uint32_t(1)); }); });
}
(void)({ const Value t6713 = stop2_11758; ({ const Value t6714[] = {self, t_11878, q2_11879}; invoke(t6713, NM(516), SITE(4195), t6714, uint32_t(3)); }); });
return undefined;
}
// beam 39656
Value w486(const Call& c) { (void)c;   Box* P15_11902 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11889 = num(c.fn->held_()[1]);  Value a2_11924 = c[0]; Value b_11925 = c[1]; Value d_11926 = c[2]; Value e_11927 = c[3]; Value w_11928 = c[4]; Value q2_11929 = c[5]; 
double l_11930 = ({ const double t6759 = ({ double t6758 = (num(d_11926) - num(a2_11924)); Jhypot(t6758, (num(e_11927) - num(b_11925))); }); truthy(t6759) ? t6759 : 1.0; }); double u_11931 = ((((num(e_11927) - num(b_11925)) / l_11930) * num(w_11928)) / 2.0); double v_11932 = ((((num(d_11926) - num(a2_11924)) / l_11930) * num(w_11928)) / 2.0);
(void)({ const Value t6760 = P15_11902->v; ({ const Value t6761[] = {listed({listed({Value((num(a2_11924) - u_11931)), add(b_11925, Value(v_11932))}), listed({Value((num(d_11926) - u_11931)), add(e_11927, Value(v_11932))}), listed({add(d_11926, Value(u_11931)), Value((num(e_11927) - v_11932))}), listed({add(a2_11924, Value(u_11931)), Value((num(b_11925) - v_11932))})}), q2_11929, Value(((m3_11889 * num(w_11928)) > 2.2))}; invoke(t6760, NM(562), SITE(4229), t6761, uint32_t(3)); }); });
return undefined;
}
// function 39781
Value w502(const Call& c) { (void)c;   const Value c2_11884 = c.fn->held_()[0]; const Value r4_12033 = c.fn->held_()[1]; const Value css12_11885 = c.fn->held_()[2]; const Value q2_12034 = c.fn->held_()[3];  Value g_12043 = c[0]; Value e_12044 = c[1]; 
(void)({ const Value t6935 = c2_11884; invoke(t6935, NM(119), SITE(4309), nullptr, uint32_t(0)); });
{ double k_12045 = 0.0;
for (; ({ double t6937 = k_12045; less(Value(t6937), lengthOf(g_12043, SITE(4310)), 0); }); (void)(k_12045 = (k_12045 + 2.0))) {
(void)({ const Value t6938 = c2_11884; ({ const Value t6939[] = {element(g_12043, k_12045), element(g_12043, (k_12045 + 1.0)), r4_12033, r4_12033}; invoke(t6938, NM(120), SITE(4311), t6939, uint32_t(4)); }); });
} }
(void)({ const Value t6941 = ({ const Value t6940[] = {q2_12034, Value((num(e_12044) / 20.0))}; call(css12_11885, undefined, t6940, uint32_t(2)); }); set(c2_11884, NM(27), t6941, SITE(4312)); t6941; });
(void)({ const Value t6942 = c2_11884; invoke(t6942, NM(204), SITE(4313), nullptr, uint32_t(0)); });
return undefined;
}
// trend 48630
Value w675(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_13577 = c.fn->held_()[0]; const Value Ha_13506 = c.fn->held_()[1]; const double a2_13579 = num(c.fn->held_()[2]); const Value Hb_13507 = c.fn->held_()[3]; const Value L5_13505 = c.fn->held_()[4]; const double b_13580 = num(c.fn->held_()[5]);  Value x2_13582 = c[0]; 
return ({ Value t10432 = add(V5_13577, Value(({ double t10429 = (num(Ha_13506) - num(V5_13577)); (t10429 * (1.0 - num(({ const Value t10428[] = {x2_13582, Value(0.0), Value(a2_13579)}; call(G.ease_267, undefined, t10428, uint32_t(3)); })))); }))); add(t10432, Value(({ double t10431 = (num(Hb_13507) - num(V5_13577)); (t10431 * (1.0 - num(({ const Value t10430[] = {Value((num(L5_13505) - num(x2_13582))), Value(0.0), Value(b_13580)}; call(G.ease_267, undefined, t10430, uint32_t(3)); })))); }))); });
}
// beach4 48584
Value f759(Value q2_13908, Box* REG_13435) { 
return ({ const Value t10794 = f758(q2_13908, REG_13435); !truthy(t10794) ? t10794 : Value(!truthy(f740(q2_13908, TX(647), REG_13435))); });
}
// function 50005
Value w857(const Call& c) { (void)c;   const Value o_14461 = c.fn->held_()[0];  Value e_14463 = c[0]; 
return add(element(e_14463, 0.0), o_14461);
}
// steer 52129
Value f894(Value g_14767, Value S44_14768, Value Y_14769, Value dir_14770, double b_14771, Value dt_14772, double pull2_14773, Value a2_14774, Value two11_14775, Value trailer2_14776, Value lean6_14777) { Globals& G = *now_; if (missing(pull2_14773)) pull2_14773 = 0.0; if (missing(a2_14774)) a2_14774 = Value(0.0); if (missing(two11_14775)) two11_14775 = Value(false); if (missing(trailer2_14776)) trailer2_14776 = null; if (missing(lean6_14777)) lean6_14777 = null; 
double ds_14778 = ((num(S44_14768) - num(get(g_14767, NM(846), SITE(8097)))) * num(dir_14770)); double dy_14779 = ((num(Y_14769) - num(get(g_14767, NM(560), SITE(8098)))) * num(dir_14770));
if (!((std::fabs(ds_14778) < 8.0) && (std::fabs(dy_14779) < 1.6))) {
(void)({ const Value t12459 = global(NM(50), SITE(8099)); ({ const Value t12460[] = {g_14767, made(SHAPE(152), {Value(0.0), Value(0.0), Value(0.0), Value((truthy(two11_14775) ? ({ Value t12463 = ({ const Value t12461 = lean6_14777; truthy(t12461) ? t12461 : Value(0.0); }); (num(t12463) - std::atan((num(({ const Value t12462[] = {Value(pull2_14773), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12462, uint32_t(3)); })) / 9.8))); }) : 0.0)), Value(0.0), null, Value(0.0), Value(0.0), Value(0.0)})}; invoke(t12459, NM(55), SITE(8100), t12460, uint32_t(2)); }); });
} else {
if (less(dt_14772, Value(0.0), 1)) {
{
if ((ds_14778 >= 0.0)) {
(void)({ const Value t12466 = ({ const Value t12464[] = {Value(({ double t12465 = ((b_14771 * std::sin(num(get(g_14767, NM(847), SITE(8101))))) + dy_14779); std::atan2(t12465, ((b_14771 * std::cos(num(get(g_14767, NM(847), SITE(8102))))) + ds_14778)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t12464, uint32_t(3)); }); set(g_14767, NM(847), t12466, SITE(8103)); t12466; });
} else {
(void)({ const Value t12467 = g_14767; const Value t12469 = get(t12467, NM(847), SITE(8104)); const double t12470 = (num(t12469) * std::exp((ds_14778 / 2.0))); set(t12467, NM(847), Value(t12470), SITE(8105)); t12470; });
}
Value vy_14780 = ({ const Value t12471[] = {Value((dy_14779 / num(dt_14772))), Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t12471, uint32_t(3)); }); Value v2_14781 = ({ Value t12473 = get(g_14767, NM(850), SITE(8106)); add(t12473, Value(({ double t12472 = (num(vy_14780) - num(get(g_14767, NM(850), SITE(8107)))); (t12472 * Jmin(1.0, (num(dt_14772) * 12.0))); }))); });
(void)({ const Value t12474 = g_14767; const Value t12476 = get(t12474, NM(851), SITE(8108)); const Value t12477 = add(t12476, Value(({ double t12480 = ({ Value t12479 = ({ const Value t12478[] = {Value(((num(v2_14781) - num(get(g_14767, NM(850), SITE(8109)))) / num(dt_14772))), Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t12478, uint32_t(3)); }); (num(t12479) - num(get(g_14767, NM(851), SITE(8110)))); }); (t12480 * Jmin(1.0, (num(dt_14772) * 10.0))); }))); set(t12474, NM(851), t12477, SITE(8111)); t12477; });
(void)({ const Value t12481 = v2_14781; set(g_14767, NM(850), t12481, SITE(8112)); t12481; });
Value side8_14782 = ({ Value t12483 = get(g_14767, NM(851), SITE(8113)); add(t12483, ({ const Value t12482[] = {Value(pull2_14773), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12482, uint32_t(3)); })); });
if (!truthy(two11_14775)) {
(void)({ const Value t12484 = g_14767; const Value t12486 = get(t12484, NM(374), SITE(8114)); const Value t12487 = add(t12486, Value(({ double t12490 = ({ Value t12489 = ({ const Value t12488[] = {Value((num(side8_14782) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t12488, uint32_t(3)); }); (num(t12489) - num(get(g_14767, NM(374), SITE(8115)))); }); (t12490 * Jmin(1.0, (num(dt_14772) * 7.0))); }))); set(t12484, NM(374), t12487, SITE(8116)); t12487; });
} else {
if (equal(lean6_14777, null)) {
(void)f840(g_14767, (-num(({ const Value t12491[] = {Value(std::atan((num(side8_14782) / 9.8))), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t12491, uint32_t(3)); }))), dt_14772, MISSING);
} else {
{
Value b2_14783 = ({ const Value t12493 = g_14767; Value t12492 = get(t12493, NM(708), SITE(8117)); if (!truthy(t12492)) { t12492 = made(SHAPE(129), {Value((-std::atan((num(({ const Value t12494[] = {Value(pull2_14773), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12494, uint32_t(3)); })) / 9.8)))), Value(0.0)}); set(t12493, NM(708), t12492, SITE(8118)); } t12492; });
(void)f840(b2_14783, (-std::atan((num(({ const Value t12495[] = {Value(pull2_14773), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12495, uint32_t(3)); })) / 9.8))), dt_14772, 0.5);
(void)({ const Value t12497 = ({ const Value t12496[] = {add(lean6_14777, get(b2_14783, NM(374), SITE(8119))), Value((-0.8)), Value(0.8)}; call(G.clamp4_264, undefined, t12496, uint32_t(3)); }); set(g_14767, NM(374), t12497, SITE(8120)); t12497; });
}
}
}
(void)({ const Value t12498 = g_14767; const Value t12500 = get(t12498, NM(849), SITE(8121)); const Value t12501 = add(t12500, Value(({ double t12505 = ({ double t12504 = ({ Value t12503 = ({ const Value t12502[] = {Value((num(a2_14774) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp4_264, undefined, t12502, uint32_t(3)); }); (num(t12503) * (truthy(two11_14775) ? 0.6 : 1.0)); }); (t12504 - num(get(g_14767, NM(849), SITE(8122)))); }); (t12505 * Jmin(1.0, (num(dt_14772) * 6.0))); }))); set(t12498, NM(849), t12501, SITE(8123)); t12501; });
if (truthy(trailer2_14776)) {
{
double h4_14784 = Jmax(1.0, (b_14771 * 1.8)); double L5_14785 = (num(get(trailer2_14776, NM(85), SITE(8124))) * 0.75); double y12_14786 = ((-std::sin(num(get(g_14767, NM(847), SITE(8125))))) * h4_14784); Value y02_14787 = ({ const Value t12506 = get(g_14767, NM(852), SITE(8126)); !t12506.none() ? t12506 : Value(y12_14786); }); double dh_14788 = ((dy_14779 + y12_14786) - num(y02_14787));
(void)({ const double t12507 = y12_14786; set(g_14767, NM(852), Value(t12507), SITE(8127)); t12507; });
if ((ds_14778 >= 0.0)) {
(void)({ const Value t12510 = ({ const Value t12508[] = {Value(({ double t12509 = ((L5_14785 * std::sin(num(get(g_14767, NM(848), SITE(8128))))) + dh_14788); std::atan2(t12509, ((L5_14785 * std::cos(num(get(g_14767, NM(848), SITE(8129))))) + ds_14778)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t12508, uint32_t(3)); }); set(g_14767, NM(848), t12510, SITE(8130)); t12510; });
} else {
(void)({ const Value t12511 = g_14767; const Value t12513 = get(t12511, NM(848), SITE(8131)); const double t12514 = (num(t12513) * std::exp((ds_14778 / 4.0))); set(t12511, NM(848), Value(t12514), SITE(8132)); t12514; });
}
(void)({ const double t12516 = (y12_14786 - (({ double t12515 = std::sin(num(get(g_14767, NM(848), SITE(8133)))); (t12515 * num(get(trailer2_14776, NM(85), SITE(8134)))); }) / 2.0)); set(g_14767, NM(394), Value(t12516), SITE(8135)); t12516; });
}
}
}
}
}
(void)({ const Value t12517 = S44_14768; set(g_14767, NM(846), t12517, SITE(8136)); t12517; });
(void)({ const Value t12518 = Y_14769; set(g_14767, NM(560), t12518, SITE(8137)); t12518; });
return g_14767;
}
// lightAt2 55883
double f921(double d_15091, Value z_15092, double y_15093, Value a2_15094, Value b_15095) { Globals& G = *now_; 
(void)(d_15091 = std::fabs(({ double t13123 = d_15091; (t13123 - ({ double t13122 = G.APART3_1782; (t13122 * Jround(({ double t13121 = d_15091; (t13121 / G.APART3_1782); }))); })); })));
return ({ double t13128 = ({ double t13125 = d_15091; f920(t13125, ({ double t13124 = ((num(z_15092) - num(a2_15094)) - 0.4); Jhypot(t13124, (G.HIGH3_1783 - y_15093)); })); }); (t13128 + ({ double t13127 = d_15091; f920(t13127, ({ double t13126 = ((num(z_15092) - num(b_15095)) + 0.4); Jhypot(t13126, (G.HIGH3_1783 - y_15093)); })); })); });
}
// bag 57402
Value w987(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value o_15335 = c.fn->held_()[3]; const Value area6_15332 = c.fn->held_()[4]; const Value line10_15330 = c.fn->held_()[5]; const Value c2_15326 = c.fn->held_()[6]; const Value w_15327 = c.fn->held_()[7];   
(void)({ double t13981 = (num(x_15337) - 0.11); double t13982 = (num(y_15338) - 0.3); f963(Value(t13981), Value(t13982), 0.24, 0.26, ({ const Value t13979[] = {({ const Value t13980 = get(o_15335, NM(509), SITE(9115)); truthy(t13980) ? t13980 : TX(820); })}; call(tint4_15329, undefined, t13979, uint32_t(1)); }), undefined, area6_15332); });
(void)f964(listed({listed({Value((num(x_15337) - 0.05)), Value((num(y_15338) - 0.04))}), listed({x_15337, add(y_15338, Value(0.02))}), listed({add(x_15337, Value(0.06)), Value((num(y_15338) - 0.04))})}), 0.015, undefined, line10_15330, c2_15326, w_15327);
return undefined;
}
// function 60084
Value w1136(const Call& c) { Globals& G = *now_; (void)c;   const Value fine2_16101 = c.fn->held_()[0]; Box* A3_16115 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_16096 = c.fn->held_()[2]; Box* c2_16091 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base11_16099 = c.fn->held_()[4]; const Value close3_16102 = c.fn->held_()[5];   
if (truthy(fine2_16101)) {
{
(void)({ Value t17283 = c2_16091->v; ({ const double t17282 = ({ Value t17281 = A3_16115->v; (num(t17281) * num(get(K2_16096, NM(452), SITE(10914)))); }); set(t17283, NM(30), Value(t17282), SITE(10915)); t17282; }); });
(void)({ Value t17285 = c2_16091->v; ({ const Value t17284 = get(K2_16096, NM(49), SITE(10916)); set(t17285, NM(289), t17284, SITE(10917)); t17284; }); });
(void)({ Value t17287 = c2_16091->v; ({ const double t17286 = (num(get(K2_16096, NM(1048), SITE(10918))) * 2.0); set(t17287, NM(290), Value(t17286), SITE(10919)); t17286; }); });
(void)({ const Value t17288 = c2_16091->v; ({ const Value t17289[] = {get(G.IG_1940, NM(129), SITE(10920))}; invoke(t17288, NM(291), SITE(10921), t17289, uint32_t(1)); }); });
(void)({ Value t17291 = c2_16091->v; ({ const Value t17290 = A3_16115->v; set(t17291, NM(30), t17290, SITE(10922)); t17290; }); });
(void)({ Value t17294 = c2_16091->v; ({ const Value t17293 = ({ const Value t17292[] = {base11_16099, TX(1043), Value(0.5)}; call(G.blend3_1878, undefined, t17292, uint32_t(3)); }); set(t17294, NM(27), t17293, SITE(10923)); t17293; }); });
(void)({ const Value t17295 = c2_16091->v; ({ const Value t17296[] = {get(G.IG_1940, NM(1031), SITE(10924))}; invoke(t17295, NM(204), SITE(10925), t17296, uint32_t(1)); }); });
}
}
(void)({ const Value t17297 = base11_16099; set(c2_16091->v, NM(27), t17297, SITE(10926)); t17297; });
(void)({ const Value t17298 = c2_16091->v; ({ const Value t17299[] = {get(G.IG_1940, NM(129), SITE(10927))}; invoke(t17298, NM(204), SITE(10928), t17299, uint32_t(1)); }); });
if (truthy(fine2_16101)) {
{
(void)({ Value t17302 = c2_16091->v; ({ const Value t17301 = ({ const Value t17300[] = {base11_16099, TX(1052), Value(0.5)}; call(G.blend3_1878, undefined, t17300, uint32_t(3)); }); set(t17302, NM(27), t17301, SITE(10929)); t17301; }); });
(void)({ const Value t17303 = c2_16091->v; ({ const Value t17304[] = {get(G.IG_1940, NM(1054), SITE(10930))}; invoke(t17303, NM(204), SITE(10931), t17304, uint32_t(1)); }); });
(void)({ Value t17307 = c2_16091->v; ({ const Value t17306 = ({ const Value t17305[] = {base11_16099, TX(1052), Value(0.24)}; call(G.blend3_1878, undefined, t17305, uint32_t(3)); }); set(t17307, NM(27), t17306, SITE(10932)); t17306; }); });
(void)({ const Value t17308 = c2_16091->v; ({ const Value t17309[] = {get(G.IG_1940, NM(1055), SITE(10933))}; invoke(t17308, NM(204), SITE(10934), t17309, uint32_t(1)); }); });
Value g_16143 = ({ const Value t17310 = c2_16091->v; ({ const Value t17311[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t17310, NM(301), SITE(10935), t17311, uint32_t(4)); }); });
(void)({ const Value t17312 = g_16143; ({ const Value t17313[] = {Value(0.0), TX(1053)}; invoke(t17312, NM(45), SITE(10936), t17313, uint32_t(2)); }); });
(void)({ const Value t17314 = g_16143; ({ const Value t17315[] = {Value(0.35), TX(953)}; invoke(t17314, NM(45), SITE(10937), t17315, uint32_t(2)); }); });
(void)({ const Value t17316 = g_16143; ({ const Value t17317[] = {Value(1.0), TX(1054)}; invoke(t17316, NM(45), SITE(10938), t17317, uint32_t(2)); }); });
(void)({ const Value t17318 = g_16143; set(c2_16091->v, NM(27), t17318, SITE(10939)); t17318; });
(void)({ const Value t17319 = c2_16091->v; ({ const Value t17320[] = {get(G.IG_1940, NM(129), SITE(10940))}; invoke(t17319, NM(204), SITE(10941), t17320, uint32_t(1)); }); });
}
}
if (truthy(close3_16102)) {
{
(void)({ const Value t17321 = c2_16091->v; invoke(t17321, NM(119), SITE(10942), nullptr, uint32_t(0)); });
{ double i_16144 = 0.0;
for (; (i_16144 < 46.0); (i_16144 = (i_16144 + 1.0))) {
{
double X_16145 = (0.16 - (0.5 * num(({ const Value t17323[] = {Value(i_16144), Value(3.0)}; call(G.hash_268, undefined, t17323, uint32_t(2)); })))); Value Y_16146 = ({ const Value t17324[] = {Value(0.07), Value((num(({ const Value t17325[] = {G.TOP2_1936, Value(X_16145)}; call(G.at6_1938, undefined, t17325, uint32_t(2)); })) - 0.035)), ({ const Value t17326[] = {Value(i_16144), Value(4.0)}; call(G.hash_268, undefined, t17326, uint32_t(2)); })}; call(G.mix3_265, undefined, t17324, uint32_t(3)); });
(void)({ const Value t17327 = c2_16091->v; ({ const Value t17328[] = {Value(X_16145), Y_16146}; invoke(t17327, NM(326), SITE(10943), t17328, uint32_t(2)); }); });
(void)({ const Value t17329 = c2_16091->v; ({ const Value t17330[] = {Value((X_16145 - 0.008)), Value((num(Y_16146) - 0.002))}; invoke(t17329, NM(276), SITE(10944), t17330, uint32_t(2)); }); });
}
} }
(void)({ const Value t17331 = K2_16096; ({ const Value t17332[] = {TX(1055), Value(0.008)}; invoke(t17331, NM(451), SITE(10945), t17332, uint32_t(2)); }); });
}
}
return undefined;
}
// set8 61143
Value f1166(Value q2_16436, Value me_16438, Value mid6_16429) { Globals& G = *now_; 
(void)({ const Value t18124 = get(q2_16436, NM(103), SITE(11500)); set(me_16438, NM(7), t18124, SITE(11501)); t18124; });
(void)({ const Value t18126 = ({ const Value t18125[] = {Value((num(get(q2_16436, NM(103), SITE(11502))) - num(mid6_16429))), get(q2_16436, NM(125), SITE(11503))}; call(G.lat_2008, undefined, t18125, uint32_t(2)); }); set(me_16438, NM(8), t18126, SITE(11504)); t18126; });
Value a2_16445 = ({ Value t18130 = get(q2_16436, NM(847), SITE(11505)); add(t18130, (({ Value t18129 = ({ const Value t18128[] = {Value((num(get(q2_16436, NM(103), SITE(11508))) - num(mid6_16429)))}; call(G.abs5_1992, undefined, t18128, uint32_t(1)); }); less(t18129, Value((num(get(G.STOP_1480, NM(428), SITE(11509))) - 2.0)), 1); }) ? ({ const Value t18127[] = {Value((num(get(q2_16436, NM(103), SITE(11506))) - num(mid6_16429))), get(q2_16436, NM(125), SITE(11507))}; call(G.slope_2013, undefined, t18127, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t18132 = ({ const Value t18131[] = {a2_16445}; call(G.cos5_1994, undefined, t18131, uint32_t(1)); }); set(me_16438, NM(186), t18132, SITE(11510)); t18132; });
(void)({ const Value t18134 = ({ const Value t18133[] = {a2_16445}; call(G.sin6_1993, undefined, t18133, uint32_t(1)); }); set(me_16438, NM(103), t18134, SITE(11511)); t18134; });
return undefined;
}
// F6 61642
Value f1180(Value v_16536, Value a2_16537, Value css12_16511, Value I2_16526, Value T6_16504, Value n3_16516) { 
return ({ const Value t18666[] = {f1178(v_16536, T6_16504, n3_16516), a2_16537}; call(css12_16511, undefined, t18666, uint32_t(2)); });
}
// function 63382
Value w1299(const Call& c) { (void)c;   const Value K2_17097 = c.fn->held_()[0]; const Value r4_17111 = c.fn->held_()[1]; const Value i_17098 = c.fn->held_()[2];  Value q2_17166 = c[0]; Value e_17167 = c[1]; 
return ({ const Value t19784 = ({ Value t19783 = get(K2_17097, NM(646), SITE(12581)); element(t19783, get(K2_17097, NM(647), SITE(12582))); }); ({ const Value t19785[] = {Value(Jmod(num(add(q2_17166, f1277(Value(40.0), i_17098))), 1.0)), Value(0.0), ({ const Value t19786 = get(i_17098, NM(227), SITE(12583)); !t19786.none() ? t19786 : Value(200.0); })}; invoke(t19784, NM(1105), SITE(12584), t19785, uint32_t(3)); }); });
}
// function 63550
Value w1319(const Call& c) { (void)c;     Value v_17293 = c[0]; 
return Value((num(v_17293) * 0.75));
}
// function 64021
Value w1354(const Call& c) { (void)c;     Value a2_17408 = c[0]; 
return Value(({ const double t20784 = (-1.0); set(a2_17408, NM(370), Value(t20784), SITE(13125)); t20784; }));
}
// function 64197
static Sleeper g1390(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17472 = c[0]; 
Value l_17473 = ({ const Value t21117[] = {S44_17472, listed({TX(1206), TX(1441), TX(53)}), Value(3.0)}; call(G.group2_2133, undefined, t21117, uint32_t(3)); });
(void)(co_await Each{({ const Value t21118 = S44_17472; ({ Arr* t21119 = array(1); spread(t21119, ({ const Value t21120 = l_17473; ({ const Value t21121[] = {Value(function(w1391, "", 2, {S44_17472}, 2))}; invoke(t21120, NM(16), SITE(13352), t21121, uint32_t(1)); }); })); const Value t21119r = invoke(t21118, NM(292), SITE(13353), t21119->a, uint32_t(t21119->n)); keep(t21119); t21119r; }); })});
(void)({ const double t21122 = 1.0; set(element(l_17473, 0.0), NM(370), Value(t21122), SITE(13354)); t21122; });
(void)({ Value t21125 = element(l_17473, 1.0); ({ const double t21124 = ({ const double t21123 = (-1.0); set(element(l_17473, 2.0), NM(370), Value(t21123), SITE(13355)); t21123; }); set(t21125, NM(370), Value(t21124), SITE(13356)); t21124; }); });
{ double i_17476 = 0.0;
for (; (i_17476 < 4.0); (i_17476 = (i_17476 + 1.0))) {
{
(void)(co_await Each{({ const Value t21127 = S44_17472; ({ const Value t21128[] = {({ const Value t21129 = element(l_17473, 0.0); ({ const Value t21130[] = {TX(1209), ({ const Value t21131 = S44_17472; ({ const Value t21132[] = {Value(3.0), Value(6.0)}; invoke(t21131, NM(126), SITE(13357), t21132, uint32_t(2)); }); })}; invoke(t21129, NM(1131), SITE(13358), t21130, uint32_t(2)); }); }), ({ const Value t21133 = element(l_17473, 1.0); ({ const Value t21134[] = {({ const Value t21135 = S44_17472; ({ const Value t21136[] = {TX(925), TX(497), TX(1396)}; invoke(t21135, NM(1128), SITE(13359), t21136, uint32_t(3)); }); }), ({ const Value t21137 = S44_17472; ({ const Value t21138[] = {Value(3.0), Value(6.0)}; invoke(t21137, NM(126), SITE(13360), t21138, uint32_t(2)); }); })}; invoke(t21133, NM(1131), SITE(13361), t21134, uint32_t(2)); }); }), ({ const Value t21139 = element(l_17473, 2.0); ({ const Value t21140[] = {({ const Value t21141 = S44_17472; ({ const Value t21142[] = {TX(1442), TX(1396), TX(1121)}; invoke(t21141, NM(1128), SITE(13362), t21142, uint32_t(3)); }); }), ({ const Value t21143 = S44_17472; ({ const Value t21144[] = {Value(3.0), Value(6.0)}; invoke(t21143, NM(126), SITE(13363), t21144, uint32_t(2)); }); }), made(SHAPE(181), {(truthy(({ const Value t21145 = S44_17472; ({ const Value t21146[] = {Value(0.4)}; invoke(t21145, NM(124), SITE(13364), t21146, uint32_t(1)); }); })) ? TX(1074) : ({ 0.0; undefined; }))})}; invoke(t21139, NM(1131), SITE(13365), t21140, uint32_t(3)); }); })}; invoke(t21127, NM(292), SITE(13366), t21128, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t21147 = S44_17472; ({ Arr* t21148 = array(1); spread(t21148, ({ const Value t21149 = l_17473; ({ const Value t21150[] = {Value(function(w1392, "", 1, {}, 2))}; invoke(t21149, NM(16), SITE(13367), t21150, uint32_t(1)); }); })); const Value t21148r = invoke(t21147, NM(292), SITE(13368), t21148->a, uint32_t(t21148->n)); keep(t21148); t21148r; }); })});
(void)({ const Value t21151 = S44_17472; ({ const Value t21152[] = {TX(1180), Value((-18.0)), element(l_17473, 0.0)}; invoke(t21151, NM(1113), SITE(13369), t21152, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21153 = S44_17472; ({ Arr* t21154 = array(1); spread(t21154, ({ const Value t21155 = l_17473; ({ const Value t21156[] = {Value(function(w1393, "", 1, {}, 2))}; invoke(t21155, NM(16), SITE(13370), t21156, uint32_t(1)); }); })); const Value t21154r = invoke(t21153, NM(292), SITE(13371), t21154->a, uint32_t(t21154->n)); keep(t21154); t21154r; }); })});
co_return undefined;
}
Value w1390(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1390(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64782
static Sleeper g1495(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17680 = c[0]; 
Value a2_17681 = ({ const Value t22409 = S44_17680; ({ const Value t22410[] = {TX(1165), TX(13)}; invoke(t22409, NM(1129), SITE(14255), t22410, uint32_t(2)); }); }); Value b_17682 = ({ const Value t22411 = S44_17680; ({ const Value t22412[] = {TX(1368), TX(9)}; invoke(t22411, NM(1129), SITE(14256), t22412, uint32_t(2)); }); }); Value t_17683 = ({ const Value t22413 = S44_17680; ({ const Value t22414[] = {TX(1497), add(get(S44_17680, NM(7), SITE(14257)), Value(0.5)), add(get(S44_17680, NM(493), SITE(14258)), Value(0.03)), made(SHAPE(279), {TX(489)})}; invoke(t22413, NM(411), SITE(14259), t22414, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22415 = S44_17680; ({ const Value t22416[] = {({ const Value t22417 = a2_17681; ({ const Value t22418[] = {Value((num(get(S44_17680, NM(7), SITE(14260))) - 0.1)), get(S44_17680, NM(493), SITE(14261))}; invoke(t22417, NM(1127), SITE(14262), t22418, uint32_t(2)); }); }), ({ const Value t22419 = b_17682; ({ const Value t22420[] = {add(get(S44_17680, NM(7), SITE(14263)), Value(0.5)), get(S44_17680, NM(493), SITE(14264))}; invoke(t22419, NM(1127), SITE(14265), t22420, uint32_t(2)); }); })}; invoke(t22415, NM(292), SITE(14266), t22416, uint32_t(2)); }); })});
(void)({ const double t22421 = (-1.0); set(b_17682, NM(370), Value(t22421), SITE(14267)); t22421; });
(void)({ const Value t22423 = ({ const Value t22422 = TX(1320); set(b_17682, NM(361), t22422, SITE(14268)); t22422; }); set(b_17682, NM(723), t22423, SITE(14269)); t22423; });
(void)({ const double t22424 = 1.0; set(a2_17681, NM(370), Value(t22424), SITE(14270)); t22424; });
{ double i_17684 = 0.0;
for (; (i_17684 < 4.0); (i_17684 = (i_17684 + 1.0))) {
{
(void)(co_await Each{({ const Value t22426 = S44_17680; ({ const Value t22427[] = {({ const Value t22428 = a2_17681; ({ const Value t22429[] = {TX(1235), Value(5.0), made(SHAPE(181), {TX(1227)})}; invoke(t22428, NM(1131), SITE(14271), t22429, uint32_t(3)); }); }), ({ const Value t22430 = b_17682; ({ const Value t22431[] = {({ const Value t22432 = S44_17680; ({ const Value t22433[] = {TX(1320), TX(1464)}; invoke(t22432, NM(1128), SITE(14272), t22433, uint32_t(2)); }); }), Value(5.0), made(SHAPE(181), {TX(1139)})}; invoke(t22430, NM(1131), SITE(14273), t22431, uint32_t(3)); }); })}; invoke(t22426, NM(292), SITE(14274), t22427, uint32_t(2)); }); })});
}
} }
(void)({ const double t22434 = 0.0; set(b_17682, NM(723), Value(t22434), SITE(14275)); t22434; });
(void)({ const Value t22435 = S44_17680; ({ const Value t22436[] = {TX(1405), Value((-24.0)), b_17682}; invoke(t22435, NM(1113), SITE(14276), t22436, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22437 = S44_17680; ({ const Value t22438[] = {({ const Value t22439 = a2_17681; ({ const Value t22440[] = {TX(1261), Value(2.0)}; invoke(t22439, NM(1131), SITE(14277), t22440, uint32_t(2)); }); }), ({ const Value t22441 = b_17682; ({ const Value t22442[] = {TX(117), Value(1.0)}; invoke(t22441, NM(1131), SITE(14278), t22442, uint32_t(2)); }); })}; invoke(t22437, NM(292), SITE(14279), t22438, uint32_t(2)); }); })});
(void)({ const bool t22443 = true; set(t_17683, NM(1135), Value(t22443), SITE(14280)); t22443; });
(void)(co_await Each{({ const Value t22444 = S44_17680; ({ const Value t22445[] = {({ const Value t22446 = a2_17681; ({ const Value t22447[] = {Value((-1.0))}; invoke(t22446, NM(143), SITE(14281), t22447, uint32_t(1)); }); }), ({ const Value t22448 = b_17682; ({ const Value t22449[] = {Value(1.0)}; invoke(t22448, NM(143), SITE(14282), t22449, uint32_t(1)); }); })}; invoke(t22444, NM(292), SITE(14283), t22445, uint32_t(2)); }); })});
co_return undefined;
}
Value w1495(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1495(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66669
Value w1724(const Call& c) { (void)c;     Value a2_18224 = c[0]; 
return ({ const Value t26387 = a2_18224; ({ const Value t26388[] = {Value(1.0)}; invoke(t26387, NM(143), SITE(16892), t26388, uint32_t(1)); }); });
}
// function 67183
Value w1773(const Call& c) { (void)c;   const Value S44_18391 = c.fn->held_()[0];  Value a2_18398 = c[0]; Value k_18399 = c[1]; 
return ({ const Value t27483 = a2_18398; ({ const Value t27484[] = {({ const Value t27485 = S44_18391; ({ const Value t27486[] = {TX(1129), TX(925), TX(1209), TX(1381)}; invoke(t27485, NM(1128), SITE(17606), t27486, uint32_t(4)); }); }), ({ const Value t27487 = S44_18391; ({ const Value t27488[] = {Value(3.0), Value(6.0)}; invoke(t27487, NM(126), SITE(17607), t27488, uint32_t(2)); }); }), made(SHAPE(181), {(truthy(k_18399) ? ({ 0.0; undefined; }) : ({ const Value t27489 = S44_18391; ({ const Value t27490[] = {({ 0.0; undefined; }), TX(1663)}; invoke(t27489, NM(1128), SITE(17608), t27490, uint32_t(2)); }); }))})}; invoke(t27483, NM(1131), SITE(17609), t27484, uint32_t(3)); }); });
}
// A3 68773
Value f1820(Value id_18578, double r4_18579, Value o_18580, Value f3_18581, Value P15_18569, Value MO_18570) { 
return ({ const Value t28594[] = {id_18578, Value(r4_18579), ({ Obj* t28595 = object(5); t28595->put(NM(1111), MO_18570); t28595->put(NM(606), Value(1.0)); t28595->put(NM(756), Value(1.0)); t28595->put(NM(754), Value(true)); copyInto(t28595, o_18580); Value{t28595}; }), f3_18581}; call(P15_18569, undefined, t28594, uint32_t(4)); });
}
// function 68882
static Sleeper g1839(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18630 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t28897 = a2_18630; ({ const Value t28898[] = {TX(1413), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t28897, NM(1131), SITE(18523), t28898, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28899 = a2_18630; ({ const Value t28900[] = {Value((-1.0)), G.slow3_2163}; invoke(t28899, NM(143), SITE(18524), t28900, uint32_t(2)); }); })});
co_return undefined;
}
Value w1839(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1839(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68892
Value w1842(const Call& c) { (void)c;     Value a2_18635 = c[0]; 
return ({ const Value t28932 = a2_18635; ({ const Value t28933[] = {TX(1129), Value(6.0), made(SHAPE(272), {Value(1.0)})}; invoke(t28932, NM(1131), SITE(18541), t28933, uint32_t(3)); }); });
}
// tail4 71837
Value f1933(double T6_19058, Value q2_18986, Value c2_18980, double swing3_19007, Value run9_18994, bool moving_18993, Value o_18985) { 
if (truthy(get(q2_18986, NM(1206), SITE(19579)))) {
{
const Value t30259 = listOf(get(q2_18986, NM(1206), SITE(19580))); Value a2_19064 = element(t30259, 0.0); Value b_19065 = element(t30259, 1.0);
(void)({ const Value t30260 = c2_18980; invoke(t30260, NM(119), SITE(19581), nullptr, uint32_t(0)); });
(void)({ const Value t30261 = c2_18980; ({ const Value t30262[] = {a2_19064, b_19065}; invoke(t30261, NM(326), SITE(19582), t30262, uint32_t(2)); }); });
(void)({ const Value t30263 = c2_18980; ({ const Value t30264[] = {Value((num(a2_19064) - 0.1)), add(b_19065, Value(0.22)), Value((num(a2_19064) - 0.24)), add(b_19065, Value(0.1))}; invoke(t30263, NM(327), SITE(19583), t30264, uint32_t(4)); }); });
(void)({ const Value t30265 = c2_18980; ({ const Value t30266[] = {Value(((num(a2_19064) - 0.32) - (0.02 * swing3_19007))), Value((num(b_19065) - 0.32))}; invoke(t30265, NM(276), SITE(19584), t30266, uint32_t(2)); }); });
(void)({ const double t30267 = (0.045 + T6_19058); set(c2_18980, NM(290), Value(t30267), SITE(19585)); t30267; });
(void)({ const Value t30268 = c2_18980; invoke(t30268, NM(291), SITE(19586), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_18986, NM(174), SITE(19587)))) {
return undefined;
}
const Value t30269 = listOf(get(q2_18986, NM(174), SITE(19588))); Value X_19059 = element(t30269, 0.0); Value Y_19060 = element(t30269, 1.0); Value dx_19061 = element(t30269, 2.0); Value dy_19062 = element(t30269, 3.0); Value t_19063 = element(t30269, 4.0);
(void)({ const Value t30270 = c2_18980; invoke(t30270, NM(119), SITE(19589), nullptr, uint32_t(0)); });
(void)({ const Value t30271 = c2_18980; ({ const Value t30272[] = {X_19059, Y_19060}; invoke(t30271, NM(326), SITE(19590), t30272, uint32_t(2)); }); });
if (truthy(({ const Value t30274 = get(q2_18986, NM(145), SITE(19591)); !truthy(t30274) ? t30274 : ({ const Value t30273 = run9_18994; truthy(t30273) ? t30273 : Value((moving_18993 && !equal(get(o_18985, NM(381), SITE(19592)), Value(false)))); }); }))) {
{
(void)({ const Value t30275 = c2_18980; ({ const Value t30276[] = {add(X_19059, Value((num(element(get(q2_18986, NM(145), SITE(19593)), 0.0)) * 0.6))), add(Y_19060, Value((num(element(get(q2_18986, NM(145), SITE(19594)), 1.0)) * 0.8)))}; invoke(t30275, NM(276), SITE(19595), t30276, uint32_t(2)); }); });
(void)({ const Value t30277 = c2_18980; ({ const Value t30278[] = {add(X_19059, element(get(q2_18986, NM(145), SITE(19596)), 0.0)), add(Y_19060, element(get(q2_18986, NM(145), SITE(19597)), 1.0))}; invoke(t30277, NM(276), SITE(19598), t30278, uint32_t(2)); }); });
}
} else {
if (truthy(run9_18994)) {
(void)({ const Value t30279 = c2_18980; ({ const Value t30280[] = {Value((num(X_19059) - (0.2 * num(get(q2_18986, NM(227), SITE(19599)))))), add(Y_19060, Value(0.06)), Value((num(X_19059) - (0.42 * num(get(q2_18986, NM(227), SITE(19600)))))), Value((num(Y_19060) - (0.14 * num(get(q2_18986, NM(227), SITE(19601))))))}; invoke(t30279, NM(327), SITE(19602), t30280, uint32_t(4)); }); });
} else {
(void)({ const Value t30281 = c2_18980; ({ const Value t30282[] = {add(X_19059, Value((num(dx_19061) * 1.2))), add(Y_19060, Value((num(dy_19062) * 0.4))), add(add(X_19059, dx_19061), Value(((swing3_19007 * 0.16) * std::fabs(num(dy_19062))))), add(Y_19060, dy_19062)}; invoke(t30281, NM(327), SITE(19603), t30282, uint32_t(4)); }); });
}
}
(void)({ const Value t30283 = add(t_19063, Value(T6_19058)); set(c2_18980, NM(290), t30283, SITE(19604)); t30283; });
(void)({ const Value t30284 = c2_18980; invoke(t30284, NM(291), SITE(19605), nullptr, uint32_t(0)); });
return undefined;
}
// above 73468
Value f1973(Value K2_19570, double on14_19571, Value rain2_19572) { Globals& G = *now_; 
if ((on14_19571 < 0.02)) {
return undefined;
}
const Value t31281 = K2_19570; needObject(t31281); Value c2_19573 = get(t31281, NM(186), SITE(20187)); Value css12_19574 = get(t31281, NM(555), SITE(20188)); Value mixc18_19575 = get(t31281, NM(556), SITE(20189)); Value L5_19576 = get(t31281, NM(207), SITE(20190)); Value box11_19577 = get(t31281, NM(476), SITE(20191)); Value right2_19578 = get(t31281, NM(595), SITE(20192)); Value yh_19579 = get(t31281, NM(856), SITE(20193)); Value el2_19580 = get(L5_19576, NM(605), SITE(20194)); Value P15_19581 = ({ const Value t31282[] = {K2_19570}; call(G.place2_2300, undefined, t31282, uint32_t(1)); }); Value up6_19582 = ({ const Value t31283[] = {el2_19580, Value((-5.0)), Value(6.0)}; call(G.ease_267, undefined, t31283, uint32_t(3)); }); double low9_19583 = ({ Value t31286 = ({ const Value t31284[] = {el2_19580, Value((-5.0)), Value(0.0)}; call(G.ease_267, undefined, t31284, uint32_t(3)); }); (num(t31286) * (1.0 - num(({ const Value t31285[] = {el2_19580, Value(7.0), Value(17.0)}; call(G.ease_267, undefined, t31285, uint32_t(3)); })))); }); double w_19584 = (num(right2_19578) - num(get(box11_19577, NM(7), SITE(20195)))); double dim15_19585 = (1.0 - (0.55 * num(rain2_19572)));
Value base11_19586 = ({ const Value t31287[] = {({ const Value t31288 = L5_19576; ({ const Value t31289[] = {Value(0.0), Value(22.0)}; invoke(t31288, NM(602), SITE(20196), t31289, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_19582)) * dim15_19585) * (1.0 - (0.5 * low9_19583))))}; call(mixc18_19575, undefined, t31287, uint32_t(3)); }); Value hor_19587 = ({ const Value t31290[] = {({ const Value t31291[] = {({ const Value t31292 = L5_19576; ({ const Value t31293[] = {Value(0.0), Value(3.0)}; invoke(t31292, NM(602), SITE(20197), t31293, uint32_t(2)); }); }), base11_19586, Value(0.4)}; call(mixc18_19575, undefined, t31291, uint32_t(3)); }), get(L5_19576, NM(349), SITE(20198)), Value(((0.16 * low9_19583) * dim15_19585))}; call(mixc18_19575, undefined, t31290, uint32_t(3)); }); Value g_19588 = ({ const Value t31294 = c2_19573; ({ const Value t31295[] = {Value(0.0), get(box11_19577, NM(8), SITE(20199)), Value(0.0), yh_19579}; invoke(t31294, NM(301), SITE(20200), t31295, uint32_t(4)); }); });
(void)({ const Value t31296 = g_19588; ({ const Value t31297[] = {Value(0.0), ({ const Value t31298[] = {base11_19586, Value((0.92 * on14_19571))}; call(css12_19574, undefined, t31298, uint32_t(2)); })}; invoke(t31296, NM(45), SITE(20201), t31297, uint32_t(2)); }); });
(void)({ const Value t31299 = g_19588; ({ const Value t31300[] = {Value(0.62), ({ const Value t31301[] = {base11_19586, Value((0.88 * on14_19571))}; call(css12_19574, undefined, t31301, uint32_t(2)); })}; invoke(t31299, NM(45), SITE(20202), t31300, uint32_t(2)); }); });
(void)({ const Value t31302 = g_19588; ({ const Value t31303[] = {Value(1.0), ({ const Value t31304[] = {hor_19587, Value((0.3 * on14_19571))}; call(css12_19574, undefined, t31304, uint32_t(2)); })}; invoke(t31302, NM(45), SITE(20203), t31303, uint32_t(2)); }); });
(void)({ const Value t31305 = g_19588; set(c2_19573, NM(27), t31305, SITE(20204)); t31305; });
(void)({ const Value t31306 = c2_19573; ({ const Value t31307[] = {get(box11_19577, NM(7), SITE(20205)), get(box11_19577, NM(8), SITE(20206)), Value(w_19584), Value((num(yh_19579) - num(get(box11_19577, NM(8), SITE(20207)))))}; invoke(t31306, NM(46), SITE(20208), t31307, uint32_t(4)); }); });
double k_19589 = ({ double t31309 = ((on14_19571 * dim15_19585) * num(get(P15_19581, NM(450), SITE(20209)))); (t31309 * num(({ const Value t31308[] = {el2_19580, Value((-4.0)), Value(2.0)}; call(G.ease_267, undefined, t31308, uint32_t(3)); }))); });
if ((k_19589 > 0.02)) {
{
double R6_19590 = (Jmax(w_19584, (num(yh_19579) - num(get(box11_19577, NM(8), SITE(20210))))) * 0.8); Value r4_19591 = ({ const Value t31310 = c2_19573; ({ const Value t31311[] = {get(P15_19581, NM(477), SITE(20211)), get(P15_19581, NM(560), SITE(20212)), Value(0.0), get(P15_19581, NM(477), SITE(20213)), get(P15_19581, NM(560), SITE(20214)), Value(R6_19590)}; invoke(t31310, NM(44), SITE(20215), t31311, uint32_t(6)); }); }); Value q2_19592 = ({ const Value t31312[] = {get(L5_19576, NM(349), SITE(20216)), G.WHITE9_2290, Value((0.35 + (0.35 * num(({ const Value t31313[] = {el2_19580, Value(6.0), Value(25.0)}; call(G.ease_267, undefined, t31313, uint32_t(3)); })))))}; call(mixc18_19575, undefined, t31312, uint32_t(3)); });
for (Walk t31314(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t31314.next();) { const Value t31315 = listOf(t31314.now()); Value u_19593 = element(t31315, 0.0); Value a2_19594 = element(t31315, 1.0);
(void)({ const Value t31316 = r4_19591; ({ const Value t31317[] = {u_19593, ({ const Value t31318[] = {q2_19592, Value((num(a2_19594) * k_19589))}; call(css12_19574, undefined, t31318, uint32_t(2)); })}; invoke(t31316, NM(45), SITE(20217), t31317, uint32_t(2)); }); });
}
(void)({ const Value t31319 = r4_19591; set(c2_19573, NM(27), t31319, SITE(20218)); t31319; });
(void)({ const Value t31320 = c2_19573; ({ const Value t31321[] = {get(box11_19577, NM(7), SITE(20219)), get(box11_19577, NM(8), SITE(20220)), Value(w_19584), Value((num(yh_19579) - num(get(box11_19577, NM(8), SITE(20221)))))}; invoke(t31320, NM(46), SITE(20222), t31321, uint32_t(4)); }); });
}
}
return undefined;
}
// function 78978
Value w2079(const Call& c) { (void)c;   const Value c2_20541 = c.fn->held_()[0]; Box* e_20616 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_20552 = c.fn->held_()[2]; const Value q2_20539 = c.fn->held_()[3]; const double mid6_20565 = num(c.fn->held_()[4]); const Value dip2_20564 = c.fn->held_()[5]; const Value sd_20562 = c.fn->held_()[6];  Value p_20619 = c[0]; Value i_20620 = c[1]; 
return ({ const Value t33533 = c2_20541; const Value t33534 = element(t33533, (truthy(i_20620) ? TX(257) : TX(258))); ({ const Value t33535[] = {element(p_20619, 0.0), Value(({ Value t33537 = element(p_20619, 1.0); (num(t33537) - (({ Value t33536 = e_20616->v; f2077(t33536, element(p_20619, 3.0), q2_20539, mid6_20565, dip2_20564, sd_20562); }) * num(m3_20552))); }))}; call(t33534, t33533, t33535, uint32_t(2)); }); });
}
// function 80001
Value w2170(const Call& c) { (void)c;   Box* l_21264 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21265 = c[0]; 
return Value(({ Value t34454 = get(q2_21265, NM(126), SITE(22194)); less(t34454, add(l_21264->v, Value(0.55)), 1); }));
}
// function 80010
Value w2178(const Call& c) { (void)c;   const Value c2_21148 = c.fn->held_()[0]; const Value PX_21149 = c.fn->held_()[1]; const Value X0_21162 = c.fn->held_()[2]; const Value dX_21164 = c.fn->held_()[3]; Box* mid6_21188 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value Q6_21160 = c.fn->held_()[5]; const Value a2_21273 = c.fn->held_()[6]; const Value PY_21150 = c.fn->held_()[7]; const Value H7_21166 = c.fn->held_()[8];  Value i_21278 = c[0]; Value n3_21279 = c[1]; 
return ({ const Value t34485 = c2_21148; const Value t34486 = element(t34485, (truthy(n3_21279) ? TX(257) : TX(258))); ({ const Value t34487[] = {({ const Value t34488[] = {add(X0_21162, Value((num(i_21278) * num(dX_21164)))), Value(({ double t34489 = f2179(element(Q6_21160, i_21278)); (t34489 + (num(a2_21273) * f2176(i_21278, Q6_21160))); }))}; call(PX_21149, undefined, t34488, uint32_t(2)); }), ({ const Value t34490[] = {({ const Value t34491[] = {add(X0_21162, Value((num(i_21278) * num(dX_21164))))}; call(H7_21166, undefined, t34491, uint32_t(1)); }), Value(({ double t34492 = f2179(element(Q6_21160, i_21278)); (t34492 + (num(a2_21273) * f2176(i_21278, Q6_21160))); }))}; call(PY_21150, undefined, t34490, uint32_t(2)); })}; call(t34486, t34485, t34487, uint32_t(2)); }); });
}
// function 80050
Value w2195(const Call& c) { (void)c;   const Value Q6_21160 = c.fn->held_()[0];  Value i_21318 = c[0]; 
return Value(f2192(element(Q6_21160, i_21318)));
}
// deg 82200
double f2263(Value Y2_22313, Box* yh_22054, Box* f3_22042) { Globals& G = *now_; 
return ({ double t37279 = std::atan(((num(yh_22054->v) - num(Y2_22313)) / num(f3_22042->v))); (t37279 / G.RAD8_2618); });
}
Value w2263(const Call& c) { (void)c; Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2263(c[0], yh_22054, f3_22042)); }
// notch 82891
double f2288(Value i_22535, Value way4_22522, Box* X0_22157, double dX_22156, Value world_22023, Value P15_22160, Value V5_22161) { Globals& G = *now_; 
double h5_22536 = num(({ double t37759 = (f2287(i_22535, P15_22160, V5_22161) * num(way4_22522)); add(Value(t37759), add(X0_22157->v, Value((num(i_22535) * dX_22156)))); }));
return Jmax(0.0, ({ double t37762 = (1.3 + (1.8 * num(({ const Value t37760[] = {get(world_22023, NM(492), SITE(24205)), Value(1760.0), Value((h5_22536 / 2.3))}; call(G.noise_269, undefined, t37760, uint32_t(3)); })))); (t37762 + (1.5 * (num(({ const Value t37761[] = {get(world_22023, NM(492), SITE(24206)), Value(1761.0), Value(Jround((h5_22536 / 0.9)))}; call(G.hash_268, undefined, t37761, uint32_t(3)); })) - 0.5))); }));
}
// lean_ 83012
double f2301(double X_22665, Value i_22666, Value way5_22667, Value R6_22603, Box* land2_22039, double n3_22593, Box* f3_22042, double i0_22596, double dx_22595, Value z_22594, Value z2_22610, Value R22_22612, double dx2_22611, Value world_22023) { Globals& G = *now_; 
double a3_22668 = ((({ Value t37997 = ({ Value t37993 = get(R6_22603, NM(140), SITE(24296)); element(t37993, ({ const Value t37991 = land2_22039->v; ({ const Value t37992[] = {Value(n3_22593), f3_22042->v, add(add(Value(i0_22596), i_22666), Value(1.0))}; invoke(t37991, NM(1494), SITE(24297), t37992, uint32_t(3)); }); })); }); (num(t37997) - num(({ Value t37996 = get(R6_22603, NM(140), SITE(24298)); element(t37996, ({ const Value t37994 = land2_22039->v; ({ const Value t37995[] = {Value(n3_22593), f3_22042->v, Value((num(add(Value(i0_22596), i_22666)) - 1.0))}; invoke(t37994, NM(1494), SITE(24299), t37995, uint32_t(3)); }); })); }))); }) / (2.0 * dx_22595)) * num(way5_22667)); double t_22669 = ({ double t38004 = Jmax(0.0, ({ double t38002 = ({ Value t38001 = ({ Value t38000 = get(R6_22603, NM(140), SITE(24300)); element(t38000, ({ const Value t37998 = land2_22039->v; ({ const Value t37999[] = {Value(n3_22593), f3_22042->v, add(Value(i0_22596), i_22666)}; invoke(t37998, NM(1494), SITE(24301), t37999, uint32_t(3)); }); })); }); (num(t38001) - num(f2298(X_22665, R22_22612, land2_22039, n3_22593, f3_22042, dx2_22611, world_22023))); }); (t38002 / Jmax(4.0, (num(z_22594) - num(z2_22610)))); })); (t38004 * (1.0 + (0.9 * num(({ const Value t38003[] = {Value((num(z_22594) - num(z2_22610))), Value(12.0), Value(55.0)}; call(G.ease_267, undefined, t38003, uint32_t(3)); }))))); });
return ((a3_22668 < 0.0) ? 0.0 : Jhypot(a3_22668, t_22669));
}
// function 83507
Value w2347(const Call& c) { (void)c;   const Value FRONT4_22171 = c.fn->held_()[0]; const double mid6_23005 = num(c.fn->held_()[1]); Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_23003 = c.fn->held_()[3]; Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22023 = c.fn->held_()[6]; Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value q2_23034 = c[0]; 
return (truthy(({ const bool t38767 = less(q2_23034, Value(0.0), 3); !t38767 ? Value(t38767) : f2343(q2_23034, FRONT4_22171); })) ? f2346(q2_23034, mid6_23005, land2_22039, b_23003, PX_22057, PY_22058, world_22023, FRONT4_22171, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051) : null);
}
// function 85761
Value w2517(const Call& c) { (void)c;   Box* X_24228 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24234 = c[0]; 
return Value((equal(get(q2_24234, NM(83), SITE(26646)), TX(492)) && (std::fabs(({ Value t42114 = get(q2_24234, NM(103), SITE(26647)); (num(t42114) - num(X_24228->v)); })) < 14.0)));
}
// sees3 81963
Value f2596(Value q2_24693, Box* moves_24689) { 
return Value(function(w2597, "", 0, {Value(reinterpret_cast<uint64_t>(moves_24689), 0), q2_24693}, 2));
}
// X 88210
Value f2736(Value a2_25414, Value x_25389, Value m3_25391) { 
return add(x_25389, Value((num(a2_25414) * num(m3_25391))));
}
Value w2736(const Call& c) { (void)c; const Value x_25389 = c.fn->held_()[0]; const Value m3_25391 = c.fn->held_()[1]; return Value(f2736(c[0], x_25389, m3_25391)); }
// wash2 90171
Value f2794(Value K2_25761, Value Y_25762, Value i0_25763, Value N8_25764, Value x02_25765, Value dx_25766, Value SP_25767) { Globals& G = *now_; 
const Value t44916 = K2_25761; needObject(t44916); Value c2_25768 = get(t44916, NM(186), SITE(28507)); Value css12_25769 = get(t44916, NM(555), SITE(28508)); Value mixc18_25770 = get(t44916, NM(556), SITE(28509)); Value L5_25771 = get(t44916, NM(207), SITE(28510)); Value busy3_25772 = ({ const Value t44917 = get(K2_25761, NM(450), SITE(28511)); ({ const Value t44918[] = {Value(function(w2795, "", 1, {}, 2))}; invoke(t44917, NM(70), SITE(28512), t44918, uint32_t(1)); }); }); Value sd_25774 = get(get(K2_25761, NM(500), SITE(28513)), NM(492), SITE(28514)); double z_25775 = 62.0; double m3_25776 = ({ Value t44919 = get(K2_25761, NM(116), SITE(28515)); (num(t44919) / num(add(Value(z_25775), get(K2_25761, NM(587), SITE(28516))))); }); Value wet7_25777 = ({ const Value t44920[] = {get(get(K2_25761, NM(501), SITE(28517)), NM(754), SITE(28518)), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t44920, uint32_t(3)); }); Value top3_25778 = Value(array()); Value low9_25779 = Value(array());
{ double i_25796 = 0.0;
for (; less(Value(i_25796), N8_25764, 0); (i_25796 = (i_25796 + 1.0))) {
{
double X_25797 = (num(add(i0_25763, Value(i_25796))) * num(dx_25766)); double on14_25798 = ({ Value t44924 = ({ const Value t44922[] = {({ const Value t44923[] = {sd_25774, Value(1810.0), Value((X_25797 / 900.0))}; call(G.noise_269, undefined, t44923, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_267, undefined, t44922, uint32_t(3)); }); (num(t44924) * num(f2796(X_25797, busy3_25772))); });
if ((on14_25798 < 0.05)) {
{
(void)f2798(top3_25778, c2_25768, low9_25779, css12_25769, K2_25761, z_25775, L5_25771, mixc18_25770, wet7_25777, sd_25774, m3_25776);
continue;
}
}
Value x_25799 = add(x02_25765, Value((i_25796 * num(SP_25767)))); Value y_25800 = ({ Value t44926 = element(Y_25762, i_25796); add(t44926, Value(((1.4 + (1.3 * num(({ const Value t44925[] = {sd_25774, Value(1811.0), Value((X_25797 / 46.0))}; call(G.noise_269, undefined, t44925, uint32_t(3)); })))) * m3_25776))); }); double w_25801 = ((((2.2 + (1.2 * num(({ const Value t44927[] = {sd_25774, Value(1813.0), Value((X_25797 / 31.0))}; call(G.noise_269, undefined, t44927, uint32_t(3)); })))) * m3_25776) * 0.62) * on14_25798);
(void)({ const Value t44928 = top3_25778; ({ const Value t44929[] = {listed({x_25799, y_25800, Value(X_25797), Value(on14_25798)})}; invoke(t44928, NM(2), SITE(28519), t44929, uint32_t(1)); }); });
(void)({ const Value t44930 = low9_25779; ({ const Value t44931[] = {listed({x_25799, add(add(y_25800, Value(w_25801)), Value(((0.5 * m3_25776) * on14_25798)))})}; invoke(t44930, NM(2), SITE(28520), t44931, uint32_t(1)); }); });
}
} }
(void)f2798(top3_25778, c2_25768, low9_25779, css12_25769, K2_25761, z_25775, L5_25771, mixc18_25770, wet7_25777, sd_25774, m3_25776);
return undefined;
}
// function 90176
Value w2800(const Call& c) { (void)c;   const Value c2_25768 = c.fn->held_()[0]; const double d_25786 = num(c.fn->held_()[1]);  Value p_25787 = c[0]; Value i_25788 = c[1]; 
return ({ const Value t44987 = c2_25768; const Value t44988 = element(t44987, (truthy(i_25788) ? TX(257) : TX(258))); ({ const Value t44989[] = {element(p_25787, 0.0), Value((num(element(p_25787, 1.0)) - d_25786))}; call(t44988, t44987, t44989, uint32_t(2)); }); });
}
// pinewood 91757
Value f2846(Value K2_26162, Value n3_26163, Value z_26164, Value i0_26165, Value N8_26166, Value x02_26167, Value dx_26168, Value SP_26169, Value Y_26170) { Globals& G = *now_; 
const Value t45739 = K2_26162; needObject(t45739); Value c2_26171 = get(t45739, NM(186), SITE(28991)); Value css12_26172 = get(t45739, NM(555), SITE(28992)); Value L5_26173 = get(t45739, NM(207), SITE(28993)); Value sd_26174 = get(get(K2_26162, NM(500), SITE(28994)), NM(492), SITE(28995)); double m3_26175 = ({ Value t45740 = get(K2_26162, NM(116), SITE(28996)); (num(t45740) / num(add(z_26164, get(K2_26162, NM(587), SITE(28997))))); }); Value on14_26176 = ({ const Value t45741[] = {K2_26162, TX(2101)}; call(G.share3_2893, undefined, t45741, uint32_t(2)); }); Value d_26177 = Value(array());
{ double i_26178 = 0.0;
for (; less(Value(i_26178), N8_26166, 0); (i_26178 = (i_26178 + 1.0))) {
{
double X_26179 = (num(add(i0_26165, Value(i_26178))) * num(dx_26168));
(void)({ const Value t45743 = d_26177; ({ const Value t45744[] = {((less(({ const Value t45748[] = {Value(X_26179)}; call(on14_26176, undefined, t45748, uint32_t(1)); }), Value(0.9), 1) && ({ Value t45751 = element(Y_26170, i_26178); less(t45751, ({ const Value t45749 = K2_26162; ({ const Value t45750[] = {add(get(G.LEVEL5_2882, NM(1648), SITE(28998)), Value(1.0)), z_26164}; invoke(t45749, NM(593), SITE(28999), t45750, uint32_t(2)); }); }), 0); })) ? add(({ Value t45747 = ({ const Value t45745[] = {sd_26174, add(Value(1820.0), n3_26163), Value((X_26179 / (num(z_26164) * 0.34)))}; call(G.noise_269, undefined, t45745, uint32_t(3)); }); add(t45747, Value((0.5 * num(({ const Value t45746[] = {sd_26174, add(Value(1825.0), n3_26163), Value((X_26179 / (num(z_26164) * 0.1)))}; call(G.noise_269, undefined, t45746, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t45743, NM(2), SITE(29000), t45744, uint32_t(1)); }); });
}
} }
(void)({ const Value t45752 = c2_26171; invoke(t45752, NM(119), SITE(29001), nullptr, uint32_t(0)); });
(void)({ const Value t45753[] = {N8_26166, Value(function(w2847, "", 1, {d_26177}, 2)), Value(function(w2848, "", 2, {c2_26171, x02_26167, SP_26169, Y_26170, d_26177, sd_26174, i0_26165, Value(m3_26175), K2_26162, z_26164}, 2))}; call(G.runs_2908, undefined, t45753, uint32_t(3)); });
(void)({ const Value t45761 = ({ const Value t45754[] = {({ const Value t45755 = K2_26162; ({ const Value t45756[] = {z_26164, ({ const Value t45757 = K2_26162; ({ const Value t45758[] = {({ const Value t45759 = L5_26173; ({ const Value t45760[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t45759, NM(193), SITE(29002), t45760, uint32_t(1)); }); }), Value(0.45)}; invoke(t45757, NM(584), SITE(29003), t45758, uint32_t(2)); }); })}; invoke(t45755, NM(372), SITE(29004), t45756, uint32_t(2)); }); })}; call(css12_26172, undefined, t45754, uint32_t(1)); }); set(c2_26171, NM(27), t45761, SITE(29005)); t45761; });
(void)({ const Value t45762 = c2_26171; invoke(t45762, NM(204), SITE(29006), nullptr, uint32_t(0)); });
return undefined;
}
// hid 96989
Value f2957(Value X_26918, Value K2_26897) { 
return ({ const Value t47443 = get(K2_26897, NM(450), SITE(29997)); ({ const Value t47444[] = {Value(function(w2958, "", 1, {X_26918}, 2))}; invoke(t47443, NM(73), SITE(29998), t47444, uint32_t(1)); }); });
}
Value w2957(const Call& c) { (void)c; const Value K2_26897 = c.fn->held_()[0]; return Value(f2957(c[0], K2_26897)); }
// kind3 103426
double f3167(double X_28563, Value sd_28555) { Globals& G = *now_; 
return (less(({ const Value t51014[] = {sd_28555, Value(2320.0), Value((X_28563 / 1900.0))}; call(G.noise_269, undefined, t51014, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// open11 103427
Value f3168(double X_28564, Value world_28552, Value sd_28555, Value K2_28539, Value z_28540) { Globals& G = *now_; 
return ({ const Value t51029 = ({ const Value t51026 = ({ const Value t51023 = ({ const bool t51020 = (less(({ const Value t51015 = world_28552; ({ const Value t51016[] = {Value(X_28564), Value(function(w3169, "", 1, {}, 2))}; invoke(t51015, NM(267), SITE(32114), t51016, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t51017[] = {sd_28555, Value(2321.0), Value((X_28564 / 700.0))}; call(G.noise_269, undefined, t51017, uint32_t(3)); }), Value((-0.42)), 1)); !t51020 ? Value(t51020) : ({ const Value t51018 = K2_28539; ({ const Value t51019[] = {Value(X_28564), Value(26.0)}; invoke(t51018, NM(598), SITE(32115), t51019, uint32_t(2)); }); }); }); !truthy(t51023) ? t51023 : Value(!truthy(({ const Value t51021 = get(K2_28539, NM(450), SITE(32116)); ({ const Value t51022[] = {Value(function(w3170, "", 1, {Value(X_28564)}, 2))}; invoke(t51021, NM(73), SITE(32117), t51022, uint32_t(1)); }); }))); }); !truthy(t51026) ? t51026 : Value(less(({ const Value t51024 = get(K2_28539, NM(104), SITE(32118)); ({ const Value t51025[] = {Value(X_28564), z_28540}; invoke(t51024, NM(137), SITE(32119), t51025, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t51029) ? t51029 : Value(less(({ const Value t51027 = get(K2_28539, NM(104), SITE(32120)); ({ const Value t51028[] = {Value(X_28564), z_28540}; invoke(t51027, NM(599), SITE(32121), t51028, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// out10 109482
bool f3270(double X_29536, Value gone2_29531, double G22_29525) { 
return (std::fabs((X_29536 - num(gone2_29531))) < (G22_29525 * 1.2));
}
// at19 111204
Value f3290(double n3_29779, Value f3_29780, Value K2_29772, Value o_29773, Value z_29774, Value H7_29775) { 
return f2757(K2_29772, o_29773, z_29774, H7_29775, n3_29779, Value(function(w3291, "", 4, {f3_29780}, 2)));
}
// lift2 116804
Value f3421(Value K2_30852, double X_30853, Value z_30854, Value g_30855, double h4_30856, Value r4_30857) { Globals& G = *now_; 
if (truthy(get(K2_30852, NM(1720), SITE(34915)))) {
return undefined;
}
double u_30858 = ({ double t55962 = ({ Value t55961 = get(K2_30852, NM(502), SITE(34916)); (num(t55961) * (0.05 + (0.04 * num(r4_30857)))); }); (t55962 + (num(r4_30857) * 9.0)); }); double q2_30859 = Jmod((Jmod(u_30858, 2.0) + 2.0), 2.0); double y_30860 = (h4_30856 * num(({ const Value t55963[] = {Value(((q2_30859 < 1.0) ? q2_30859 : (2.0 - q2_30859))), Value(0.12), Value(0.88)}; call(G.ease_267, undefined, t55963, uint32_t(3)); }))); double m3_30861 = ({ Value t55964 = get(K2_30852, NM(116), SITE(34917)); (num(t55964) / num(add(z_30854, get(K2_30852, NM(587), SITE(34918))))); }); Value x_30862 = ({ const Value t55965 = K2_30852; ({ const Value t55966[] = {Value(X_30853), z_30854}; invoke(t55965, NM(592), SITE(34919), t55966, uint32_t(2)); }); }); Value Y_30863 = ({ const Value t55967 = K2_30852; ({ const Value t55968[] = {add(g_30855, Value(y_30860)), z_30854}; invoke(t55967, NM(593), SITE(34920), t55968, uint32_t(2)); }); }); double e_30864 = Jmax(1.6, (2.4 * m3_30861));
(void)({ Value t55972 = get(K2_30852, NM(186), SITE(34922)); ({ const Value t55971 = ({ const Value t55969 = K2_30852; ({ const Value t55970[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t55969, NM(555), SITE(34921), t55970, uint32_t(2)); }); }); set(t55972, NM(27), t55971, SITE(34923)); t55971; }); });
(void)({ const Value t55973 = get(K2_30852, NM(186), SITE(34924)); ({ const Value t55974[] = {Value((num(x_30862) - (e_30864 / 2.0))), Value((num(Y_30863) - e_30864)), Value(e_30864), Value(e_30864)}; invoke(t55973, NM(46), SITE(34925), t55974, uint32_t(4)); }); });
(void)({ const Value t55975[] = {K2_30852, x_30862, Value((num(Y_30863) - (e_30864 / 2.0))), Value((3.2 * e_30864)), G.WARM21_3624, Value(0.45)}; call(G.glow3_3175, undefined, t55975, uint32_t(6)); });
return undefined;
}
// function 117357
Value w3478(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_31150 = c.fn->held_()[0]; const double X_31228 = num(c.fn->held_()[1]); const Value thing2_31152 = c.fn->held_()[2]; const Value r4_31227 = c.fn->held_()[3]; const Value busy3_31147 = c.fn->held_()[4]; const Value K2_31140 = c.fn->held_()[5]; const Value i_31226 = c.fn->held_()[6]; const Value Q6_31141 = c.fn->held_()[7];   
if (!f3457(Value(X_31228), Value(43.0), undefined, K2_31140, Q6_31141)) {
return undefined;
}
(void)f3460(TX(2018), Value(X_31228), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH2_3707, seen4_31150, K2_31140, Q6_31141);
if (less(({ const Value t56886[] = {Value(21.0)}; call(r4_31227, undefined, t56886, uint32_t(1)); }), busy3_31147, 0)) {
(void)f3442(K2_31140, Value((X_31228 - 0.4)), Value(42.9), ({ Obj* t56887 = object(4); copyInto(t56887, f3439(Value(std::floor((num(({ const Value t56888[] = {Value(22.0)}; call(r4_31227, undefined, t56888, uint32_t(1)); })) * 1000000.0))))); t56887->put(NM(361), ({ Value t56890 = listed({TX(1320), TX(1463), TX(1464), TX(1320)}); element(t56890, double(i32((num(({ const Value t56889[] = {Value(23.0)}; call(r4_31227, undefined, t56889, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t56887->put(NM(370), Value(1.0)); t56887->put(NM(80), i_31226); Value{t56887}; }), MISSING);
}
if (({ Value t56892 = ({ const Value t56891[] = {Value(24.0)}; call(r4_31227, undefined, t56891, uint32_t(1)); }); less(t56892, Value((num(busy3_31147) * 0.5)), 0); })) {
(void)f3442(K2_31140, Value((X_31228 + 0.5)), Value(42.9), ({ Obj* t56893 = object(4); copyInto(t56893, f3439(Value(std::floor((num(({ const Value t56894[] = {Value(25.0)}; call(r4_31227, undefined, t56894, uint32_t(1)); })) * 1000000.0))))); t56893->put(NM(361), TX(1464)); t56893->put(NM(370), Value((-1.0))); t56893->put(NM(80), add(i_31226, Value(4.0))); Value{t56893}; }), MISSING);
}
return undefined;
}
// y 118018
Value f3553(Value X_31703, Value K2_31689, Value Q6_31690, double z_31691) { 
return ({ const Value t58142 = K2_31689; ({ const Value t58143[] = {add(({ const Value t58144 = Q6_31690; ({ const Value t58145[] = {X_31703}; invoke(t58144, NM(640), SITE(36203), t58145, uint32_t(1)); }); }), Value(0.4)), Value(z_31691)}; invoke(t58142, NM(593), SITE(36204), t58143, uint32_t(2)); }); });
}
// function 120662
Value w3710(const Call& c) { (void)c;     Value R7_32895 = c[0]; 
return Value((!truthy(get(R7_32895, NM(487), SITE(37775))) ? 1.0 : 0.0));
}
// function 120798
Value w3721(const Call& c) { (void)c;   const Value x_32951 = c.fn->held_()[0]; const Value u_32972 = c.fn->held_()[1]; const Value R6_32952 = c.fn->held_()[2]; const Value h4_32958 = c.fn->held_()[3];  Value __32973 = c[0]; Value i_32974 = c[1]; 
double a2_32975 = (((num(i_32974) / 8.0) * M_PI) / 2.0);
return listed({add(x_32951, Value(((num(u_32972) * num(R6_32952)) * std::cos(a2_32975)))), Value(((std::sin(a2_32975) * num(R6_32952)) * num(h4_32958)))});
}
// h4 122316
Value f3757(double q2_33233, Value sd_33201, Box* i_33214, Value n3_33182) { Globals& G = *now_; 
return ({ const Value t61355[] = {sd_33201, Value((3400.0 + q2_33233)), i_33214->v, n3_33182}; call(G.hash_268, undefined, t61355, uint32_t(4)); });
}
// till2 122397
Value f3764(Value i_33288, Value j_33289, double g_33290, Value here3_33270, Value H22_33268, Value Y_33255, Value x02_33252, Value SP_33254) { Globals& G = *now_; 
if (!less(element(here3_33270, j_33289), Value(0.5), 1)) {
return null;
}
double a2_33291 = ({ Value t61452 = element(H22_33268, i_33288); (num(t61452) - num(element(Y_33255, i_33288))); }); double b_33292 = ({ Value t61453 = element(H22_33268, j_33289); (num(t61453) - num(element(Y_33255, j_33289))); }); Value t_33293 = ({ const Value t61454[] = {Value(((a2_33291 - g_33290) / ({ const double t61455 = (a2_33291 - b_33292); truthy(t61455) ? t61455 : 1.0; })))}; call(G.clamp4_264, undefined, t61454, uint32_t(1)); });
return listed({add(x02_33252, Value((num(({ const Value t61456[] = {i_33288, j_33289, t_33293}; call(G.mix3_265, undefined, t61456, uint32_t(3)); })) * num(SP_33254)))), ({ const Value t61457[] = {element(Y_33255, i_33288), element(Y_33255, j_33289), t_33293}; call(G.mix3_265, undefined, t61457, uint32_t(3)); }), ({ const Value t61458[] = {element(H22_33268, i_33288), element(H22_33268, j_33289), t_33293}; call(G.mix3_265, undefined, t61458, uint32_t(3)); })});
}
// function 123188
Value w3836(const Call& c) { (void)c;     Value v_33882 = c[0]; 
return Value((num(v_33882) * 0.9));
}
// dome2 123756
Value f3899(Value K2_34289, Value on14_34290) { Globals& G = *now_; 
const Value t63833 = K2_34289; needObject(t63833); Value c2_34291 = get(t63833, NM(186), SITE(39468)); Value L5_34292 = get(t63833, NM(207), SITE(39469)); double a2_34293 = ({ double t63837 = ({ Value t63835 = get(L5_34292, NM(65), SITE(39470)); (num(t63835) * num(({ const Value t63834[] = {on14_34290}; call(G.clamp4_264, undefined, t63834, uint32_t(1)); }))); }); (t63837 * ({ double t63836 = (0.5 + (0.5 * num(get(get(K2_34289, NM(501), SITE(39471)), NM(533), SITE(39472))))); (t63836 + (0.3 * num(get(get(K2_34289, NM(501), SITE(39473)), NM(489), SITE(39474))))); })); });
if ((a2_34293 < 0.03)) {
return undefined;
}
Value y_34294 = add(get(K2_34289, NM(856), SITE(39475)), Value(10.0)); double h4_34295 = (num(get(get(K2_34289, NM(476), SITE(39476)), NM(140), SITE(39477))) * 0.44); Value g_34296 = ({ const Value t63838 = c2_34291; ({ const Value t63839[] = {Value(0.0), y_34294, Value(0.0), Value((num(y_34294) - h4_34295))}; invoke(t63838, NM(301), SITE(39478), t63839, uint32_t(4)); }); }); Value neon_34297 = ({ const Value t63840 = get(K2_34289, NM(500), SITE(39479)); ({ const Value t63841[] = {get(K2_34289, NM(103), SITE(39480)), Value(function(w3900, "", 1, {}, 2))}; invoke(t63840, NM(267), SITE(39481), t63841, uint32_t(2)); }); }); Value q2_34298 = ({ const Value t63842 = K2_34289; ({ const Value t63843[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_34297)))}; invoke(t63842, NM(556), SITE(39482), t63843, uint32_t(3)); }); });
(void)({ const Value t63844 = g_34296; ({ const Value t63845[] = {Value(0.0), ({ const Value t63846 = K2_34289; ({ const Value t63847[] = {q2_34298, Value((0.6 * a2_34293))}; invoke(t63846, NM(555), SITE(39483), t63847, uint32_t(2)); }); })}; invoke(t63844, NM(45), SITE(39484), t63845, uint32_t(2)); }); });
(void)({ const Value t63848 = g_34296; ({ const Value t63849[] = {Value(0.35), ({ const Value t63850 = K2_34289; ({ const Value t63851[] = {({ const Value t63852 = K2_34289; ({ const Value t63853[] = {q2_34298, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t63852, NM(556), SITE(39485), t63853, uint32_t(3)); }); }), Value((0.3 * a2_34293))}; invoke(t63850, NM(555), SITE(39486), t63851, uint32_t(2)); }); })}; invoke(t63848, NM(45), SITE(39487), t63849, uint32_t(2)); }); });
(void)({ const Value t63854 = g_34296; ({ const Value t63855[] = {Value(1.0), ({ const Value t63856 = K2_34289; ({ const Value t63857[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t63856, NM(555), SITE(39488), t63857, uint32_t(2)); }); })}; invoke(t63854, NM(45), SITE(39489), t63855, uint32_t(2)); }); });
(void)({ const Value t63858 = g_34296; set(c2_34291, NM(27), t63858, SITE(39490)); t63858; });
(void)({ const Value t63859 = c2_34291; ({ const Value t63860[] = {get(get(K2_34289, NM(476), SITE(39491)), NM(7), SITE(39492)), Value((num(y_34294) - h4_34295)), get(get(K2_34289, NM(476), SITE(39493)), NM(4), SITE(39494)), Value(h4_34295)}; invoke(t63859, NM(46), SITE(39495), t63860, uint32_t(4)); }); });
return undefined;
}
// X 124856
double f3992(double u_34995, double a2_34978, Value L__34986, Value w_34982) { Globals& G = *now_; 
return ((a2_34978 + 0.15) + ({ double t65966 = (num(L__34986) * u_34995); (t65966 * num(({ const Value t65965[] = {Value(0.42), Value(1.0), w_34982}; call(G.mix3_265, undefined, t65965, uint32_t(3)); }))); }));
}
// r4 127134
Value f4015(double n3_35235, double id_35230) { Globals& G = *now_; 
return ({ const Value t66567[] = {Value(id_35230), Value(n3_35235), Value(91.0)}; call(G.hash_268, undefined, t66567, uint32_t(3)); });
}
// f3 127138
Value f4016(Value q2_35236, double d_35237, Value K2_35220) { Globals& G = *now_; if (missing(d_35237)) d_35237 = 0.3; 
return ({ const Value t66568 = K2_35220; ({ const Value t66569[] = {({ const Value t66570 = K2_35220; ({ const Value t66571[] = {({ const Value t66572 = get(K2_35220, NM(207), SITE(40866)); ({ const Value t66573[] = {q2_35236}; invoke(t66572, NM(193), SITE(40867), t66573, uint32_t(1)); }); }), G.BLACK21_3887, Value(d_35237)}; invoke(t66570, NM(556), SITE(40868), t66571, uint32_t(3)); }); })}; invoke(t66568, NM(555), SITE(40869), t66569, uint32_t(1)); }); });
}
// function 129379
Value w4079(const Call& c) { (void)c;   const Value side8_35742 = c.fn->held_()[0]; const double k_35746 = num(c.fn->held_()[1]);  Value t_35747 = c[0]; 
return Value((num(side8_35742) * num(add((less(side8_35742, Value(0.0), 0) ? get(t_35747, NM(1784), SITE(41214)) : get(t_35747, NM(1788), SITE(41215))), Value(k_35746)))));
}
// function 129411
Value w4082(const Call& c) { (void)c;   const Value p_35774 = c.fn->held_()[0]; const Value sc_35766 = c.fn->held_()[1]; const Value s2_35771 = c.fn->held_()[2];  Value side8_35791 = c[0]; 
Value o_35792 = (less(side8_35791, Value(0.0), 0) ? get(p_35774, NM(1784), SITE(41225)) : get(p_35774, NM(1788), SITE(41226)));
return ({ const Value t67271 = sc_35766; ({ const Value t67272[] = {p_35774, side8_35791, o_35792, s2_35771}; invoke(t67271, NM(1264), SITE(41227), t67272, uint32_t(4)); }); });
}
// function 129674
Value w4111(const Call& c) { (void)c;     Value e_36043 = c[0]; 
return get(get(e_36043, NM(1195), SITE(41627)), NM(61), SITE(41628));
}
// fan2 129862
Value f4178(Value q2_36240, double kind3_36241, Value c2_36242, Value s2_36243, Value sh4_36244, Value o_36223, Value L5_36220) { 
{ double i_36245 = 1.0;
for (; ({ double t68117 = (i_36245 + 1.0); less(Value(t68117), lengthOf(q2_36240, SITE(42006)), 0); }); (i_36245 = (i_36245 + 1.0))) {
for (Walk t68118(listed({element(q2_36240, 0.0), element(q2_36240, i_36245), element(q2_36240, (i_36245 + 1.0))})); t68118.next();) { Value e_36246 = t68118.now();
{
Value w_36247 = ({ const Value t68119 = o_36223; ({ const Value t68120[] = {e_36246}; invoke(t68119, NM(997), SITE(42007), t68120, uint32_t(1)); }); });
(void)({ const Value t68121 = L5_36220; ({ const Value t68122[] = {get(e_36246, NM(124), SITE(42008)), ({ const Value t68123[] = {e_36246}; call(c2_36242, undefined, t68123, uint32_t(1)); }), Value(kind3_36241), element(w_36247, 0.0), element(w_36247, 1.0), (truthy(s2_36243) ? ({ const Value t68124[] = {e_36246}; call(s2_36243, undefined, t68124, uint32_t(1)); }) : null), (truthy(s2_36243) ? ({ const Value t68125[] = {e_36246}; call(sh4_36244, undefined, t68125, uint32_t(1)); }) : Value(0.0))}; invoke(t68121, NM(716), SITE(42009), t68122, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 130174
Value w4220(const Call& c) { (void)c;   const double X_36630 = num(c.fn->held_()[0]);  Value b_36650 = c[0]; 
return Value((((!truthy(get(b_36650, NM(137), SITE(42432))) && less(get(b_36650, NM(718), SITE(42433)), Value(7.0), 3)) && (X_36630 > (num(get(b_36650, NM(103), SITE(42434))) - 150.0))) && less(Value(X_36630), add(get(b_36650, NM(101), SITE(42435)), Value(150.0)), 0)));
}
// function 130205
Value w4229(const Call& c) { (void)c;     Value q2_36746 = c[0]; 
return Value(equal(element(q2_36746, 0.0), TX(542)));
}
// build4 131386
Value f4349(Value sc_37647, Value L5_37648, Value out10_37649, Value step5_37650, Value fine2_37651) { Globals& G = *now_; 
Value w_37652 = get(sc_37647, NM(4), SITE(43502)); Value S03_37653 = get(out10_37649, NM(103), SITE(43503)); Value S110_37654 = add(S03_37653, get(out10_37649, NM(85), SITE(43504)));
for (Walk t70385(get(out10_37649, NM(100), SITE(43505))); t70385.next();) { Value g_37655 = t70385.now();
{
if (((!equal(get(g_37655, NM(83), SITE(43506)), TX(62)) || less(get(g_37655, NM(101), SITE(43507)), S03_37653, 2)) || less(get(g_37655, NM(103), SITE(43508)), S110_37654, 3))) {
continue;
}
double a2_37656 = Jmax(num(get(g_37655, NM(103), SITE(43509))), num(S03_37653)); double b_37657 = Jmin(num(get(g_37655, NM(101), SITE(43510))), num(S110_37654)); Value l_37658 = listed({Value(a2_37656)});
{ Value s2_37667 = add(S03_37653, step5_37650);
for (; less(s2_37667, Value(b_37657), 0); (void)(s2_37667 = add(s2_37667, step5_37650))) {
if (less(s2_37667, Value((a2_37656 + 0.5)), 1)) {
(void)({ const Value t70387 = l_37658; ({ const Value t70388[] = {s2_37667}; invoke(t70387, NM(2), SITE(43511), t70388, uint32_t(1)); }); });
}
} }
(void)({ const Value t70389 = l_37658; ({ const Value t70390[] = {Value(b_37657)}; invoke(t70389, NM(2), SITE(43512), t70390, uint32_t(1)); }); });
Value C7_37659 = construct(global(NM(679), SITE(43513)), nullptr, uint32_t(0)); Value lo_37662 = Value(function(w4352, "lo", 1, {}, 2)); Value ro_37663 = Value(function(w4353, "ro", 1, {}, 2)); Value roof6_37665 = (less(get(sc_37647, NM(613), SITE(43514)), Value(0.2), 1) ? f4354(({ const Value t70391[] = {G.CON_4310, Value(0.9)}; call(G.dim7_4311, undefined, t70391, uint32_t(2)); }), sc_37647) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade10_37666 = ({ const Value t70392[] = {G.CON_4310, Value(0.42)}; call(G.dim7_4311, undefined, t70392, uint32_t(2)); });
{ double i_37676 = 0.0;
for (; ({ double t70394 = (i_37676 + 1.0); less(Value(t70394), lengthOf(l_37658, SITE(43515)), 0); }); (i_37676 = (i_37676 + 1.0))) {
{
Value p_37677 = f4350(element(l_37658, i_37676), C7_37659, sc_37647, out10_37649); Value q2_37678 = f4350(element(l_37658, (i_37676 + 1.0)), C7_37659, sc_37647, out10_37649);
(void)f4355(lo_37662, (-0.4), lo_37662, G.ROOF4_4307, shade10_37666, MISSING, L5_37648, p_37677, q2_37678, out10_37649);
(void)({ double t70396 = G.ROOF4_4307; double t70397 = G.ROOF4_4307; f4355(lo_37662, t70396, ro_37663, t70397, ({ const Value t70395[] = {G.CON_4310, Value(0.32)}; call(G.dim7_4311, undefined, t70395, uint32_t(2)); }), MISSING, L5_37648, p_37677, q2_37678, out10_37649); });
(void)({ double t70399 = G.ROOF4_4307; double t70400 = (G.ROOF4_4307 + 1.0); f4355(ro_37663, t70399, ro_37663, t70400, ({ const Value t70398[] = {G.CON_4310, Value(0.8)}; call(G.dim7_4311, undefined, t70398, uint32_t(2)); }), MISSING, L5_37648, p_37677, q2_37678, out10_37649); });
(void)({ Value t70401 = Value(function(w4356, "", 1, {ro_37663}, 2)); double t70402 = G.ROOF4_4307; Value t70403 = Value(function(w4357, "", 1, {ro_37663}, 2)); double t70404 = (G.ROOF4_4307 + 1.0); f4355(t70401, t70402, t70403, t70404, G.CON_4310, MISSING, L5_37648, p_37677, q2_37678, out10_37649); });
(void)({ double t70406 = G.ROOF4_4307; Value t70407 = Value(function(w4358, "", 1, {ro_37663}, 2)); double t70408 = G.ROOF4_4307; f4355(ro_37663, t70406, t70407, t70408, ({ const Value t70405[] = {G.CON_4310, Value(0.3)}; call(G.dim7_4311, undefined, t70405, uint32_t(2)); }), MISSING, L5_37648, p_37677, q2_37678, out10_37649); });
(void)({ Value t70409 = Value(function(w4359, "", 1, {ro_37663}, 2)); double t70410 = (G.ROOF4_4307 + 1.0); Value t70411 = Value(function(w4360, "", 1, {lo_37662}, 2)); double t70412 = (G.TOP5_4308 + 0.3); f4355(t70409, t70410, t70411, t70412, roof6_37665, (less(get(sc_37647, NM(613), SITE(43516)), Value(0.2), 1) ? 3.0 : 0.0), L5_37648, p_37677, q2_37678, out10_37649); });
(void)({ Value t70414 = Value(function(w4361, "", 1, {lo_37662}, 2)); f4355(lo_37662, 0.0, t70414, 0.16, ({ const Value t70413[] = {G.CON_4310, Value(0.5)}; call(G.dim7_4311, undefined, t70413, uint32_t(2)); }), MISSING, L5_37648, p_37677, q2_37678, out10_37649); });
}
} }
for (Walk t70415(listed({get(g_37655, NM(103), SITE(43517)), get(g_37655, NM(101), SITE(43518))})); t70415.next();) { Value s2_37692 = t70415.now();
if ((less(s2_37692, S03_37653, 3) && less(s2_37692, S110_37654, 0))) {
{
Value p_37693 = f4350(s2_37692, C7_37659, sc_37647, out10_37649); Value r4_37695 = add(f4353(p_37693), Value(0.4)); double k_37696 = f4352(p_37693);
(void)({ double t70416 = G.ROOF4_4307; double t70417 = G.ROOF4_4307; double t70418 = (G.ROOF4_4307 + 1.0); double t70419 = (G.TOP5_4308 + 0.1); f4362((k_37696 - 0.5), t70416, r4_37695, t70417, t70418, t70419, G.CON_4310, L5_37648, p_37693, out10_37649); });
(void)({ double t70420 = G.ROOF4_4307; double t70421 = G.ROOF4_4307; f4362((k_37696 - 0.5), (-1.0), Value(k_37696), (-1.0), t70420, t70421, G.CON_4310, L5_37648, p_37693, out10_37649); });
(void)({ double t70423 = (G.TOP5_4308 + 0.5); double t70424 = (G.TOP5_4308 + 3.6); f4362((k_37696 - 7.0), (-1.0), Value((k_37696 - 0.5)), (-1.0), t70423, t70424, ({ const Value t70422[] = {G.CON_4310, Value(0.94)}; call(G.dim7_4311, undefined, t70422, uint32_t(2)); }), L5_37648, p_37693, out10_37649); });
(void)({ double t70425 = (num(r4_37695) - 0.6); double t70426 = G.ROOF4_4307; double t70427 = G.ROOF4_4307; f4362(t70425, 0.0, r4_37695, 0.0, t70426, t70427, G.CON_4310, L5_37648, p_37693, out10_37649); });
}
}
}
if (!truthy(fine2_37651)) {
continue;
}
{ double s2_37704 = ({ double t70430 = std::ceil((a2_37656 / G.BAY2_4309)); (t70430 * G.BAY2_4309); });
for (; (s2_37704 < b_37657); (void)(s2_37704 = ({ double t70428 = s2_37704; (t70428 + G.BAY2_4309); }))) {
{
Value p_37705 = f4350(Value(s2_37704), C7_37659, sc_37647, out10_37649);
(void)({ const Value t70431 = sc_37647; ({ const Value t70432[] = {L5_37648, p_37705, Value(function(w4363, "", 3, {out10_37649}, 2)), add(f4353(p_37705), Value(0.2)), Value(0.44), Value(G.ROOF4_4307), Value(0.55), G.CON_4310}; invoke(t70431, NM(1097), SITE(43519), t70432, uint32_t(8)); }); });
(void)({ const Value t70433 = L5_37648; ({ const Value t70434[] = {f4351(p_37705, Value((f4352(p_37705) + 0.03)), 0.0, out10_37649), ({ Value t70435 = f4350(Value(Jmin(b_37657, (s2_37704 + 0.5))), C7_37659, sc_37647, out10_37649); f4351(t70435, Value((f4352(p_37705) + 0.03)), 0.0, out10_37649); }), ({ Value t70436 = f4350(Value(Jmin(b_37657, (s2_37704 + 0.5))), C7_37659, sc_37647, out10_37649); double t70437 = (f4352(p_37705) + 0.03); f4351(t70436, Value(t70437), G.ROOF4_4307, out10_37649); }), ({ double t70438 = (f4352(p_37705) + 0.03); f4351(p_37705, Value(t70438), G.ROOF4_4307, out10_37649); }), ({ const Value t70439[] = {G.CON_4310, Value(0.54)}; call(G.dim7_4311, undefined, t70439, uint32_t(2)); }), Value(3.0)}; invoke(t70433, NM(1749), SITE(43520), t70434, uint32_t(6)); }); });
double y_37706 = (G.ROOF4_4307 - 0.05);
for (Walk t70440(listed({listed({Value(f4352(p_37705)), f4353(p_37705)})})); t70440.next();) { const Value t70441 = listOf(t70440.now()); Value o_37710 = element(t70441, 0.0); Value e_37711 = element(t70441, 1.0);
(void)({ const Value t70442 = L5_37648; ({ const Value t70443[] = {f4351(p_37705, o_37710, (y_37706 - 0.28), out10_37649), f4351(p_37705, e_37711, (y_37706 - 0.28), out10_37649), f4351(p_37705, e_37711, y_37706, out10_37649), f4351(p_37705, o_37710, y_37706, out10_37649), ({ const Value t70444[] = {G.CON_4310, Value(0.46)}; call(G.dim7_4311, undefined, t70444, uint32_t(2)); }), Value(3.0)}; invoke(t70442, NM(1749), SITE(43521), t70443, uint32_t(6)); }); });
}
}
} }
{ double s2_37712 = (std::ceil((a2_37656 / 14.0)) * 14.0);
for (; (s2_37712 < b_37657); (void)(s2_37712 = (s2_37712 + 14.0))) {
{
Value p_37713 = f4350(Value(s2_37712), C7_37659, sc_37647, out10_37649); double o_37714 = ((-num(get(p_37713, NM(1784), SITE(43522)))) + 1.4);
(void)({ const Value t70446 = L5_37648; ({ const Value t70447[] = {f4351(p_37713, Value((o_37714 - 0.3)), (G.ROOF4_4307 - 0.3), out10_37649), f4351(p_37713, Value((o_37714 + 0.3)), (G.ROOF4_4307 - 0.3), out10_37649), ({ Value t70448 = f4350(Value(Jmin(b_37657, (s2_37712 + 1.4))), C7_37659, sc_37647, out10_37649); f4351(t70448, Value((o_37714 + 0.3)), (G.ROOF4_4307 - 0.3), out10_37649); }), ({ Value t70449 = f4350(Value(Jmin(b_37657, (s2_37712 + 1.4))), C7_37659, sc_37647, out10_37649); f4351(t70449, Value((o_37714 - 0.3)), (G.ROOF4_4307 - 0.3), out10_37649); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t70446, NM(1749), SITE(43523), t70447, uint32_t(6)); }); });
(void)({ const Value t70450 = get(out10_37649, NM(197), SITE(43524)); ({ const Value t70451[] = {made(SHAPE(675), {f4351(p_37713, Value(o_37714), (G.ROOF4_4307 - 0.4), out10_37649), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f4351(p_37713, Value((o_37714 + 1.5)), 0.05, out10_37649)})}; invoke(t70450, NM(2), SITE(43525), t70451, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// function 131403
Value w4357(const Call& c) { (void)c;   const Value ro_37663 = c.fn->held_()[0];  Value p2_37687 = c[0]; 
return add(f4353(p2_37687), Value(0.4));
}
// pt 132317
Value f4421(Value f3_38248, Value o_38249, double i_38250, double r4_38251, double E2_38246, double y_38244, Value out10_37905) { 
return f4387(f3_38248, add(o_38249, Value((r4_38251 * std::cos((((i_38250 / E2_38246) * 2.0) * M_PI))))), Value((y_38244 + (r4_38251 * std::sin((((i_38250 / E2_38246) * 2.0) * M_PI))))), out10_37905);
}
// tone3 132370
Value w4423(const Call& c) { (void)c;     Value q2_38265 = c[0]; 
return q2_38265;
}
// body 138279
Value w4734(const Call& c) { (void)c;   const Value lots_40297 = c.fn->held_()[0]; const Value out10_40265 = c.fn->held_()[1]; const Value ex_40294 = c.fn->held_()[2]; const Value eb_40295 = c.fn->held_()[3]; const Value H7_40273 = c.fn->held_()[4]; const Value swim2_40268 = c.fn->held_()[5]; const Value sc_40263 = c.fn->held_()[6]; const Value X_40288 = c.fn->held_()[7]; const Value Z7_40289 = c.fn->held_()[8]; const Value i_40264 = c.fn->held_()[9]; const Value sg_40271 = c.fn->held_()[10]; const double cs2_40280 = num(c.fn->held_()[11]); const double sn_40281 = num(c.fn->held_()[12]);  Value s2_40334 = c[0]; 
Value e_40335 = ({ const Value t74828 = ({ const Value t74826 = lots_40297; ({ const Value t74827[] = {get(s2_40334, NM(1310), SITE(46388))}; invoke(t74826, NM(75), SITE(46389), t74827, uint32_t(1)); }); }); truthy(t74828) ? t74828 : listed({Value(0.0), Value(0.0), f4731(Value(0.0), Value(0.0), swim2_40268, sc_40263, out10_40265, X_40288, ex_40294, eb_40295, Z7_40289, i_40264, sg_40271, cs2_40280, sn_40281)}); }); double y02_40336 = ({ Value t74829 = element(e_40335, 2.0); (num(t74829) - num(get(out10_40265, NM(8), SITE(46390)))); });
return made(SHAPE(708), {Value(function(w4735, "at", 3, {Value(y02_40336), X_40288, ex_40294, eb_40295, Z7_40289}, 2)), ex_40294, eb_40295, get(H7_40273, NM(619), SITE(46391)), Value((truthy(({ const bool t74834 = !equal(swim2_40268, ({ 0.0; undefined; })); t74834 ? Value(t74834) : get(H7_40273, NM(756), SITE(46396)); })) ? 0.0 : (truthy(({ const Value t74833 = ({ const Value t74832 = get(s2_40334, NM(176), SITE(46393)); truthy(t74832) ? t74832 : Value(equal(get(s2_40334, NM(1869), SITE(46394)), TX(2611))); }); truthy(t74833) ? t74833 : Value(equal(get(s2_40334, NM(1869), SITE(46395)), TX(2299))); })) ? 0.0 : ({ double t74831 = (({ Value t74830 = element(e_40335, 2.0); (num(t74830) - num(element(e_40335, 0.0))); }) + 0.35); (t74831 + Jmax(0.0, num(get(s2_40334, NM(368), SITE(46392))))); }))))});
}
// line10 140318
Value w4922(const Call& c) { (void)c;   const Value g_41555 = c.fn->held_()[0]; const double x02_41551 = num(c.fn->held_()[1]); const double u_41552 = num(c.fn->held_()[2]);  Value l_41565 = restArgs(c, 0); 
return ({ const Value t77082 = l_41565; ({ const Value t77083[] = {Value(function(w4923, "", 2, {g_41555, Value(x02_41551), Value(u_41552)}, 2))}; invoke(t77082, NM(21), SITE(47919), t77083, uint32_t(1)); }); });
}
// function 140670
Value w4992(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_41984 = c.fn->held_()[0]; const Value k_41993 = c.fn->held_()[1];  Value q2_42000 = c[0]; Value e_42001 = c[1]; 
return ({ Value t77640 = ({ const Value t77639[] = {element(mid6_41984, e_42001), q2_42000, k_41993}; call(G.mix3_265, undefined, t77639, uint32_t(3)); }); add(t77640, Value((equal(e_42001, Value(1.0)) ? 0.05 : 0.0))); });
}
// function 143851
Value w5015(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_42109 = c.fn->held_()[0]; const double k_42112 = num(c.fn->held_()[1]);  Value e_42114 = c[0]; Value j_42115 = c[1]; 
return ({ const Value t77726[] = {e_42114, element(get(r4_42109, NM(124), SITE(48295)), j_42115), Value(k_42112)}; call(G.mix3_265, undefined, t77726, uint32_t(3)); });
}
// add11 143943
Value f5035(double i_42235, Value w_42236, Value d_42237, Value n3_42238, Value p_42239, Value more8_42240, double least_42241, Value one11_42150, Value D11_42138) { if (missing(more8_42240)) more8_42240 = one11_42150; if (missing(least_42241)) least_42241 = 0.16; 
if ((less(w_42236, Value(0.01), 0) || less(element(D11_42138, (i_42235 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_42242 = (f5023(Value(i_42235), p_42239, Value(least_42241), D11_42138) * num(w_42236));
if ((k_42242 < 0.01)) {
return undefined;
}
double x_42243 = (num(element(element(d_42237, 0.0), n3_42238)) * k_42242); double y_42244 = (num(element(element(d_42237, 1.0), n3_42238)) * k_42242); double z_42245 = (num(element(element(d_42237, 2.0), n3_42238)) * k_42242);
{ double e_42246 = 0.0;
for (; ({ double t77992 = e_42246; less(Value(t77992), lengthOf(more8_42240, SITE(48422)), 0); }); (e_42246 = (e_42246 + 1.0))) {
{
Value o_42247 = add(Value(i_42235), element(more8_42240, e_42246));
(void)({ const Value t77993 = D11_42138; const Value t77994 = o_42247; const Value t77995 = element(t77993, t77994); const Value t77996 = add(t77995, Value(x_42243)); put(t77993, t77994, t77996); t77996; });
(void)({ const Value t77997 = D11_42138; const Value t77998 = add(o_42247, Value(1.0)); const Value t77999 = element(t77997, t77998); const Value t78000 = add(t77999, Value(y_42244)); put(t77997, t77998, t78000); t78000; });
(void)({ const Value t78001 = D11_42138; const Value t78002 = add(o_42247, Value(2.0)); const Value t78003 = element(t78001, t78002); const Value t78004 = add(t78003, Value(z_42245)); put(t78001, t78002, t78004); t78004; });
}
} }
return undefined;
}
// uH 144312
Value f5095(Value p_42570, Value xH_42500, double kH_42499, double S44_42468, double yH_42501, double zH_42497, double TT_42470) { 
return listed({Value((num(add(xH_42500, Value((num(element(p_42570, 0.0)) * kH_42499)))) / S44_42468)), Value(((yH_42501 - ((num(element(p_42570, 2.0)) - zH_42497) * kH_42499)) / TT_42470))});
}
Value w5095(const Call& c) { (void)c; const Value xH_42500 = c.fn->held_()[0]; const double kH_42499 = num(c.fn->held_()[1]); const double S44_42468 = num(c.fn->held_()[2]); const double yH_42501 = num(c.fn->held_()[3]); const double zH_42497 = num(c.fn->held_()[4]); const double TT_42470 = num(c.fn->held_()[5]); return Value(f5095(c[0], xH_42500, kH_42499, S44_42468, yH_42501, zH_42497, TT_42470)); }
// function 144609
Value w5159(const Call& c) { (void)c;   const Value tub_42723 = c.fn->held_()[0];  Value v_42910 = c[0]; 
return Value((std::fabs(({ Value t79564 = element(get(v_42910, NM(124), SITE(49361)), 1.0); (num(t79564) - num(get(tub_42723, NM(8), SITE(49362)))); })) < 0.1));
}
// on14 144664
Value f5177(Value z_42968, double x_42969, Value n3_42732, Value m3_42733, double M7_42726, Value ring7_42730) { Globals& G = *now_; 
double i_42970 = 0.0;
while ((({ double t79611 = i_42970; (t79611 < (num(n3_42732) - 2.0)); }) && less(f5146(Value((i_42970 + 1.0)), ring7_42730), z_42968, 0))) {
(i_42970 = (i_42970 + 1.0));
}
Value u_42971 = ({ const Value t79612[] = {Value(({ double t79614 = (num(z_42968) - num(f5146(Value(i_42970), ring7_42730))); (t79614 / ({ Value t79613 = f5146(Value((i_42970 + 1.0)), ring7_42730); (num(t79613) - num(f5146(Value(i_42970), ring7_42730))); })); }))}; call(G.clamp4_264, undefined, t79612, uint32_t(1)); });
return add(({ const Value t79615[] = {f5178(element(ring7_42730, i_42970), m3_42733, M7_42726, x_42969), f5178(element(ring7_42730, (i_42970 + 1.0)), m3_42733, M7_42726, x_42969), u_42971}; call(G.mix3_265, undefined, t79615, uint32_t(3)); }), Value(0.5));
}
// function 144719
Value w5188(const Call& c) { Globals& G = *now_; (void)c;   const Value len3_42474 = c.fn->held_()[0]; const Value E2_42459 = c.fn->held_()[1]; const Value wheelsF_42489 = c.fn->held_()[2]; const Value wheels2_42488 = c.fn->held_()[3]; const Value w_42472 = c.fn->held_()[4]; const Value skin4_42743 = c.fn->held_()[5]; const Value X__42742 = c.fn->held_()[6]; const Value big4_42462 = c.fn->held_()[7]; const Value feet4_42485 = c.fn->held_()[8]; const Value put7_42516 = c.fn->held_()[9]; const Value W9_42716 = c.fn->held_()[10]; const Value V5_42515 = c.fn->held_()[11]; const double kS_42476 = num(c.fn->held_()[12]); const double S44_42468 = num(c.fn->held_()[13]); const double sideY_42477 = num(c.fn->held_()[14]); const double TT_42470 = num(c.fn->held_()[15]);  Value a2_43035 = c[0]; 
bool rear2_43036 = ({ Value t79635 = get(a2_43035, NM(7), SITE(49387)); less(t79635, Value((num(len3_42474) / 2.0)), 0); }); Value pl_43037 = ({ const Value t79636[] = {get(E2_42459, NM(142), SITE(49388)), Value((num(get(a2_43035, NM(7), SITE(49389))) / num(len3_42474)))}; call(G.line6_4752, undefined, t79636, uint32_t(2)); }); bool out10_43038 = less(pl_43037, Value(0.8), 0); Value from4_43039 = (truthy(({ const bool t79637 = !rear2_43036; !t79637 ? Value(t79637) : lengthOf(wheelsF_42489, SITE(49390)); })) ? wheelsF_42489 : wheels2_42488); double near15_43040 = num(({ const Value t79638 = global(NM(14), SITE(49391)); ({ Arr* t79639 = array(1); spread(t79639, ({ const Value t79640 = from4_43039; ({ const Value t79641[] = {Value(function(w5189, "", 1, {a2_43035}, 2))}; invoke(t79640, NM(16), SITE(49392), t79641, uint32_t(1)); }); })); const Value t79639r = invoke(t79638, NM(134), SITE(49393), t79639->a, uint32_t(t79639->n)); keep(t79639); t79639r; }); })); Value all6_43041 = ({ const Value t79642 = from4_43039; ({ const Value t79643[] = {Value(function(w5190, "", 1, {a2_43035, Value(near15_43040)}, 2))}; invoke(t79642, NM(70), SITE(49394), t79643, uint32_t(1)); }); }); Value one11_43042 = ({ const Value t79646 = ({ const Value t79644 = all6_43041; ({ const Value t79645[] = {Value(function(w5191, "", 2, {}, 2)), null}; invoke(t79644, NM(132), SITE(49395), t79645, uint32_t(2)); }); }); truthy(t79646) ? t79646 : listed({Value(((num(w_42472) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t79647((truthy(({ const bool t79648 = (out10_43038 && rear2_43036); !t79648 ? Value(t79648) : lengthOf(all6_43041, SITE(49396)); })) ? all6_43041 : listed({one11_43042}))); t79647.next();) { Value wr_43047 = t79647.now();
{
Value tyre3_43048 = element(wr_43047, 2.0); double o_43049 = ({ double t79652 = (({ double t79650 = ((num(w_42472) / 2.0) - 1.5); Jmin(t79650, num(({ Value t79649 = element(wr_43047, 0.0); add(t79649, Value((num(element(wr_43047, 2.0)) / 2.0))); }))); }) * num((out10_43038 ? Value(1.0) : pl_43037))); Jmax(t79652, (truthy(skin4_42743) ? (num(({ double t79651 = (num(get(a2_43035, NM(61), SITE(49397))) * 1.3); f5147(Value(t79651), get(a2_43035, NM(7), SITE(49398)), W9_42716, E2_42459, len3_42474); })) - 1.5) : 0.0)); }); Value r4_43050 = get(a2_43035, NM(61), SITE(49399)); double G22_43051 = (truthy(({ const Value t79653 = big4_42462; !truthy(t79653) ? t79653 : Value(out10_43038); })) ? 40.0 : 14.0);
(void)({ const Value t79654 = feet4_42485; ({ const Value t79655[] = {listed({Value((({ Value t79656 = get(a2_43035, NM(7), SITE(49400)); (num(t79656) - (num(len3_42474) / 2.0)); }) / 100.0)), Value(((o_43049 - (num(tyre3_43048) / 2.0)) / 100.0)), Value((num(tyre3_43048) / 100.0))})}; invoke(t79654, NM(2), SITE(49401), t79655, uint32_t(1)); }); });
for (Walk t79657(listed({Value(1.0), Value((-1.0))})); t79657.next();) { Value sx_43052 = t79657.now();
{ double e_43053 = 0.0;
for (; (e_43053 < G22_43051); (e_43053 = (e_43053 + 1.0))) {
{
double A3_43054 = (((e_43053 / G22_43051) * 2.0) * M_PI); double B14_43055 = ((((e_43053 + 1.0) / G22_43051) * 2.0) * M_PI); Value q2_43057 = listed({f5192(A3_43054, o_43049, sx_43052, r4_43050, a2_43035), f5192(B14_43055, o_43049, sx_43052, r4_43050, a2_43035), f5192(B14_43055, (o_43049 - num(tyre3_43048)), sx_43052, r4_43050, a2_43035), f5192(A3_43054, (o_43049 - num(tyre3_43048)), sx_43052, r4_43050, a2_43035)}); Value l_43059 = listed({listed({element(q2_43057, 0.0), f5193(A3_43054)}), listed({element(q2_43057, 1.0), f5193(B14_43055)}), listed({element(q2_43057, 2.0), f5193(B14_43055)}), listed({element(q2_43057, 0.0), f5193(A3_43054)}), listed({element(q2_43057, 2.0), f5193(B14_43055)}), listed({element(q2_43057, 3.0), f5193(A3_43054)})});
for (Walk t79659(l_43059); t79659.next();) { const Value t79660 = listOf(t79659.now()); Value p_43063 = element(t79660, 0.0); Value nn_43064 = element(t79660, 1.0);
(void)f5112(p_43063, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_43064, V5_42515, len3_42474);
}
for (Walk t79661(listed({f5192(A3_43054, o_43049, sx_43052, r4_43050, a2_43035), f5192(B14_43055, o_43049, sx_43052, r4_43050, a2_43035), listed({Value((num(sx_43052) * o_43049)), r4_43050, get(a2_43035, NM(7), SITE(49402))})})); t79661.next();) { Value p_43065 = t79661.now();
(void)({ Value t79663 = ({ Value t79662 = element(p_43065, 2.0); f5110(t79662, element(p_43065, 1.0), kS_42476, S44_42468, sideY_42477, TT_42470); }); f5112(p_43065, t79663, Value(0.0), Value(0.0), listed({sx_43052, Value(0.0), Value(0.0)}), V5_42515, len3_42474); });
}
for (Walk t79664(listed({f5192(A3_43054, (o_43049 - num(tyre3_43048)), sx_43052, r4_43050, a2_43035), f5192(B14_43055, (o_43049 - num(tyre3_43048)), sx_43052, r4_43050, a2_43035), listed({Value((num(sx_43052) * (o_43049 - num(tyre3_43048)))), r4_43050, get(a2_43035, NM(7), SITE(49403))})})); t79664.next();) { Value p_43066 = t79664.now();
(void)({ Value t79665 = listed({Value(0.0), Value(0.0)}); f5112(p_43066, t79665, Value(4.0), Value(0.0), listed({Value((-num(sx_43052))), Value(0.0), Value(0.0)}), V5_42515, len3_42474); });
}
}
} }
}
}
}
return undefined;
}
// function 145871
Value w5284(const Call& c) { Globals& G = *now_; (void)c;     Value e_43619 = c[0]; 
return ({ const Value t80038 = G.SPECIAL_4787; ({ const Value t80039[] = {element(e_43619, 1.0)}; invoke(t80038, NM(84), SITE(49592), t80039, uint32_t(1)); }); });
}
// fork2 150780
Value f5342(Value x_44116, Value box11_44117, Value q2_44118) { Globals& G = *now_; 
Value B14_44119 = ({ Value t81082 = G.BIKES3_4996; element(t81082, get(q2_44118, NM(1137), SITE(50391))); });
if (!truthy(B14_44119)) {
return undefined;
}
const Value t81083 = q2_44118; needObject(t81083); Value f3_44120 = get(t81083, NM(116), SITE(50392)); Value hy2_44121 = get(t81083, NM(852), SITE(50393)); Value cx_44122 = ({ Value t81084 = get(box11_44117, NM(7), SITE(50394)); add(t81084, Value((num(get(box11_44117, NM(4), SITE(50395))) / 2.0))); }); double turn8_44123 = (num(({ const Value t81085[] = {({ const Value t81086 = get(q2_44118, NM(639), SITE(50396)); truthy(t81086) ? t81086 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp17_4995, undefined, t81085, uint32_t(3)); })) * 0.12); Value P15_44124 = Value(function(w5343, "P15", 3, {B14_44119, Value(turn8_44123), cx_44122, f3_44120, box11_44117, hy2_44121}, 2));


(void)({ const Value t81087 = x_44116; invoke(t81087, NM(35), SITE(50397), nullptr, uint32_t(0)); });
(void)({ const Value t81089 = ({ const Value t81088 = get(q2_44118, NM(375), SITE(50398)); !t81088.none() ? t81088 : Value(1.0); }); set(x_44116, NM(30), t81089, SITE(50399)); t81089; });
(void)({ const Value t81090 = x_44116; invoke(t81090, NM(119), SITE(50400), nullptr, uint32_t(0)); });
(void)({ const Value t81091 = x_44116; ({ const Value t81092[] = {get(box11_44117, NM(7), SITE(50401)), get(box11_44117, NM(8), SITE(50402)), get(box11_44117, NM(4), SITE(50403)), get(box11_44117, NM(140), SITE(50404))}; invoke(t81091, NM(120), SITE(50405), t81092, uint32_t(4)); }); });
(void)({ const Value t81093 = x_44116; invoke(t81093, NM(121), SITE(50406), nullptr, uint32_t(0)); });
(void)({ const Value t81094 = TX(225); set(x_44116, NM(303), t81094, SITE(50407)); t81094; });
double crown3_44129 = 90.0; double best2_44130 = 1000000000.0;
{ double a2_44159 = 40.0;
for (; (a2_44159 < 110.0); (void)(a2_44159 = (a2_44159 + 2.0))) {
{
const Value t81097 = listOf(({ Value t81096 = get(B14_44119, NM(61), SITE(50408)); f5348(t81096, a2_44159, B14_44119); })); Value h4_44160 = element(t81097, 0.0); Value z_44161 = element(t81097, 1.0); double y_44162 = ((num(get(B14_44119, NM(145), SITE(50409))) - num(h4_44160)) / num(z_44161));
if ((y_44162 < best2_44130)) {
{
(void)(best2_44130 = y_44162);
(void)(crown3_44129 = a2_44159);
}
}
}
} }
(void)({ Value t81098 = get(B14_44119, NM(61), SITE(50410)); Value t81099 = get(B14_44119, NM(4), SITE(50411)); double t81100 = crown3_44129; f5349(t81098, t81099, t81100, 178.0, f5344(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_44118), MISSING, MISSING, x_44116, P15_44124, B14_44119); });
(void)({ Value t81101 = get(B14_44119, NM(61), SITE(50412)); Value t81102 = get(B14_44119, NM(4), SITE(50413)); double t81103 = crown3_44129; Value t81104 = f5344(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_44118); f5349(t81101, t81102, t81103, 178.0, t81104, 1.0, (num(get(B14_44119, NM(4), SITE(50414))) * 0.62), x_44116, P15_44124, B14_44119); });
(void)({ Value t81105 = get(B14_44119, NM(61), SITE(50415)); Value t81106 = get(B14_44119, NM(4), SITE(50416)); double t81107 = crown3_44129; Value t81108 = f5344(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_44118); f5349(t81105, t81106, t81107, 178.0, t81108, (-1.0), (num(get(B14_44119, NM(4), SITE(50417))) * 0.62), x_44116, P15_44124, B14_44119); });
{
double gap3_44163 = (truthy(get(B14_44119, NM(1988), SITE(50418))) ? 0.062 : 0.04); Value sharp_44164 = ({ const Value t81109[] = {Value((1.25 - (std::fabs(num(get(q2_44118, NM(296), SITE(50419)))) / 7.0)))}; call(G.clamp17_4995, undefined, t81109, uint32_t(1)); }); double step5_44165 = (((gap3_44163 / num(get(B14_44119, NM(61), SITE(50420)))) * 180.0) / M_PI); double o_44166 = Jmod(((({ double t81110 = Jmod(num(get(q2_44118, NM(103), SITE(50421))), (gap3_44163 * 10000.0)); (t81110 / num(get(B14_44119, NM(61), SITE(50422)))); }) * 180.0) / M_PI), step5_44165);
if (less(sharp_44164, Value(0.02), 1)) {
{
(void)({ const Value t81112 = ({ Value t81111 = (truthy(get(B14_44119, NM(1988), SITE(50423))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f5344(t81111, (0.85 * num(sharp_44164)), q2_44118); }); set(x_44116, NM(289), t81112, SITE(50424)); t81112; });
{ double a2_44167 = ((crown3_44129 + step5_44165) - Jmod((Jmod(o_44166, step5_44165) + step5_44165), step5_44165));
for (; (a2_44167 < 176.0); (void)(a2_44167 = (a2_44167 + step5_44165))) {
{
double w_44168 = (num(get(B14_44119, NM(4), SITE(50425))) * 0.9); double c2_44169 = (num(get(B14_44119, NM(4), SITE(50426))) * 0.16); const Value t81115 = listOf(({ Value t81114 = get(B14_44119, NM(61), SITE(50427)); f5348(t81114, a2_44167, B14_44119); })); Value h4_44170 = element(t81115, 0.0); Value z_44171 = element(t81115, 1.0); const Value t81117 = listOf(({ Value t81116 = get(B14_44119, NM(61), SITE(50428)); f5348(t81116, (a2_44167 - (step5_44165 * 0.8)), B14_44119); })); Value h22_44172 = element(t81117, 0.0); Value z2_44173 = element(t81117, 1.0);
(void)({ const double t81118 = Jmax(1.0, (((truthy(get(B14_44119, NM(1988), SITE(50429))) ? 0.02 : 0.008) / num(z_44171)) * num(f3_44120))); set(x_44116, NM(290), Value(t81118), SITE(50430)); t81118; });
(void)({ const Value t81119 = x_44116; invoke(t81119, NM(119), SITE(50431), nullptr, uint32_t(0)); });
for (Walk t81120(listed({Value((-1.0)), Value(1.0)})); t81120.next();) { Value e_44174 = t81120.now();
{
(void)({ const Value t81121 = x_44116; ({ Arr* t81122 = array(1); spread(t81122, ({ const Value t81123[] = {Value((num(e_44174) * w_44168)), h4_44170, z_44171}; call(P15_44124, undefined, t81123, uint32_t(3)); })); const Value t81122r = invoke(t81121, NM(326), SITE(50432), t81122->a, uint32_t(t81122->n)); keep(t81122); t81122r; }); });
(void)({ const Value t81124 = x_44116; ({ Arr* t81125 = array(1); spread(t81125, ({ const Value t81126[] = {Value((num(e_44174) * c2_44169)), h22_44172, z2_44173}; call(P15_44124, undefined, t81126, uint32_t(3)); })); const Value t81125r = invoke(t81124, NM(276), SITE(50433), t81125->a, uint32_t(t81125->n)); keep(t81125); t81125r; }); });
}
}
(void)({ const Value t81127 = x_44116; invoke(t81127, NM(291), SITE(50434), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t81128 = get(B14_44119, NM(61), SITE(50435)); double t81129 = (num(get(B14_44119, NM(4), SITE(50436))) * 0.12); double t81130 = crown3_44129; f5349(t81128, Value(t81129), t81130, 178.0, f5344(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_44118), MISSING, MISSING, x_44116, P15_44124, B14_44119); });
}
if (truthy(get(q2_44118, NM(64), SITE(50437)))) {
{
Value w_44175 = (truthy(get(B14_44119, NM(706), SITE(50440))) ? element(get(B14_44119, NM(706), SITE(50438)), 2.0) : get(B14_44119, NM(4), SITE(50439))); const Value t81131 = listOf(f5348(get(B14_44119, NM(61), SITE(50441)), 176.0, B14_44119)); Value h4_44176 = element(t81131, 0.0); Value z_44177 = element(t81131, 1.0); Value l_44178 = ({ const Value t81132[] = {Value((-num(w_44175))), h4_44176, z_44177}; call(P15_44124, undefined, t81132, uint32_t(3)); }); Value r4_44179 = ({ const Value t81133[] = {w_44175, h4_44176, z_44177}; call(P15_44124, undefined, t81133, uint32_t(3)); }); Value y12_44180 = ({ Value t81134 = get(box11_44117, NM(8), SITE(50442)); add(t81134, get(box11_44117, NM(140), SITE(50443))); }); double y02_44181 = (({ Value t81135 = element(l_44178, 1.0); Jmin(num(t81135), num(element(r4_44179, 1.0))); }) - 14.0); double m3_44182 = (({ Value t81136 = element(r4_44179, 0.0); (num(t81136) - num(element(l_44178, 0.0))); }) * 0.22); Value g_44183 = ({ const Value t81137 = x_44116; ({ const Value t81138[] = {Value(0.0), Value(y02_44181), Value(0.0), Value((y02_44181 + 120.0))}; invoke(t81137, NM(301), SITE(50444), t81138, uint32_t(4)); }); });
(void)({ const Value t81139 = g_44183; ({ const Value t81140[] = {Value(0.0), f5344(listed({Value(26.0), Value(28.0), Value(30.0)}), MISSING, q2_44118)}; invoke(t81139, NM(45), SITE(50445), t81140, uint32_t(2)); }); });
(void)({ const Value t81141 = g_44183; ({ const Value t81142[] = {Value(1.0), f5344(listed({Value(12.0), Value(13.0), Value(14.0)}), MISSING, q2_44118)}; invoke(t81141, NM(45), SITE(50446), t81142, uint32_t(2)); }); });
(void)({ const Value t81143 = x_44116; invoke(t81143, NM(119), SITE(50447), nullptr, uint32_t(0)); });
(void)({ const Value t81144 = x_44116; ({ const Value t81145[] = {element(l_44178, 0.0), Value(y02_44181)}; invoke(t81144, NM(326), SITE(50448), t81145, uint32_t(2)); }); });
(void)({ const Value t81146 = x_44116; ({ const Value t81147[] = {element(r4_44179, 0.0), Value(y02_44181)}; invoke(t81146, NM(276), SITE(50449), t81147, uint32_t(2)); }); });
(void)({ const Value t81148 = x_44116; ({ const Value t81149[] = {add(element(r4_44179, 0.0), Value(m3_44182)), y12_44180}; invoke(t81148, NM(276), SITE(50450), t81149, uint32_t(2)); }); });
(void)({ const Value t81150 = x_44116; ({ const Value t81151[] = {Value((num(element(l_44178, 0.0)) - m3_44182)), y12_44180}; invoke(t81150, NM(276), SITE(50451), t81151, uint32_t(2)); }); });
(void)({ const Value t81152 = x_44116; invoke(t81152, NM(277), SITE(50452), nullptr, uint32_t(0)); });
(void)({ const Value t81153 = g_44183; set(x_44116, NM(27), t81153, SITE(50453)); t81153; });
(void)({ const Value t81154 = x_44116; invoke(t81154, NM(204), SITE(50454), nullptr, uint32_t(0)); });
}
}
Value body3_44131 = get(q2_44118, NM(6), SITE(50455));
if (truthy(get(B14_44119, NM(1988), SITE(50456)))) {
{
Value L5_44184 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_44187 = f5350((-1.0), L5_44184, P15_44124); Value ri_44188 = ({ const Value t81155 = f5350(1.0, L5_44184, P15_44124); invoke(t81155, NM(59), SITE(50457), nullptr, uint32_t(0)); }); Value n0_44189 = ({ const Value t81156[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P15_44124, undefined, t81156, uint32_t(3)); }); Value n12_44190 = ({ const Value t81157[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P15_44124, undefined, t81157, uint32_t(3)); });
(void)({ const Value t81158 = x_44116; invoke(t81158, NM(119), SITE(50458), nullptr, uint32_t(0)); });
(void)({ const Value t81159 = x_44116; ({ Arr* t81160 = array(1); spread(t81160, element(le_44187, 0.0)); const Value t81160r = invoke(t81159, NM(326), SITE(50459), t81160->a, uint32_t(t81160->n)); keep(t81160); t81160r; }); });
(void)f5352(le_44187, x_44116);
(void)({ const Value t81161 = x_44116; ({ Arr* t81162 = array(3); spread(t81162, n0_44189); spread(t81162, n12_44190); spread(t81162, element(ri_44188, 0.0)); const Value t81162r = invoke(t81161, NM(338), SITE(50460), t81162->a, uint32_t(t81162->n)); keep(t81162); t81162r; }); });
(void)f5352(ri_44188, x_44116);
(void)({ const Value t81163 = x_44116; invoke(t81163, NM(277), SITE(50461), nullptr, uint32_t(0)); });
Value y02_44191 = element(({ const Value t81164[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P15_44124, undefined, t81164, uint32_t(3)); }), 1.0); Value y12_44192 = element(({ const Value t81165[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P15_44124, undefined, t81165, uint32_t(3)); }), 1.0); Value g_44193 = ({ const Value t81166 = x_44116; ({ const Value t81167[] = {Value(0.0), y02_44191, Value(0.0), y12_44192}; invoke(t81166, NM(301), SITE(50462), t81167, uint32_t(4)); }); });
(void)({ const Value t81168 = g_44193; ({ const Value t81169[] = {Value(0.0), f5344(f5346(body3_44131, Value(1.06)), MISSING, q2_44118)}; invoke(t81168, NM(45), SITE(50463), t81169, uint32_t(2)); }); });
(void)({ const Value t81170 = g_44193; ({ const Value t81171[] = {Value(0.5), f5344(f5346(body3_44131, Value(0.92)), MISSING, q2_44118)}; invoke(t81170, NM(45), SITE(50464), t81171, uint32_t(2)); }); });
(void)({ const Value t81172 = g_44193; ({ const Value t81173[] = {Value(1.0), f5344(f5346(body3_44131, Value(0.7)), MISSING, q2_44118)}; invoke(t81172, NM(45), SITE(50465), t81173, uint32_t(2)); }); });
(void)({ const Value t81174 = g_44193; set(x_44116, NM(27), t81174, SITE(50466)); t81174; });
(void)({ const Value t81175 = x_44116; invoke(t81175, NM(204), SITE(50467), nullptr, uint32_t(0)); });
(void)({ const Value t81176 = f5344(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_44118); set(x_44116, NM(289), t81176, SITE(50468)); t81176; });
(void)({ const double t81177 = 1.2; set(x_44116, NM(290), Value(t81177), SITE(50469)); t81177; });
(void)({ const Value t81178 = x_44116; invoke(t81178, NM(291), SITE(50470), nullptr, uint32_t(0)); });
(void)({ const Value t81179 = f5344(f5346(body3_44131, Value(0.55)), 0.8, q2_44118); set(x_44116, NM(289), t81179, SITE(50471)); t81179; });
(void)({ const double t81180 = 1.0; set(x_44116, NM(290), Value(t81180), SITE(50472)); t81180; });
for (Walk t81181(listed({Value((-1.0)), Value(1.0)})); t81181.next();) { Value e_44200 = t81181.now();
{
(void)({ const Value t81182 = x_44116; invoke(t81182, NM(119), SITE(50473), nullptr, uint32_t(0)); });
for (Walk t81183(L5_44184); t81183.next();) { const Value t81184 = listOf(t81183.now()); Value z_44201 = element(t81184, 0.0); Value w_44202 = element(t81184, 1.0); Value h4_44203 = element(t81184, 2.0);
(void)({ const Value t81185 = x_44116; ({ Arr* t81186 = array(1); spread(t81186, ({ const Value t81187[] = {Value(((num(e_44200) * num(w_44202)) * 0.5)), h4_44203, z_44201}; call(P15_44124, undefined, t81187, uint32_t(3)); })); const Value t81186r = invoke(t81185, NM(276), SITE(50474), t81186->a, uint32_t(t81186->n)); keep(t81186); t81186r; }); });
}
(void)({ const Value t81188 = x_44116; invoke(t81188, NM(291), SITE(50475), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t81189 = listOf(get(B14_44119, NM(706), SITE(50476))); Value a1_44204 = element(t81189, 1.0); Value w_44205 = element(t81189, 2.0); Value up6_44206 = element(t81189, 3.0); Value r4_44207 = add(get(B14_44119, NM(61), SITE(50477)), up6_44206); Value base11_44208 = ({ const Value t81193 = get(B14_44119, NM(484), SITE(50478)); truthy(t81193) ? t81193 : (truthy(({ const Value t81192 = get(B14_44119, NM(572), SITE(50480)); !truthy(t81192) ? t81192 : Value(less(({ Value t81191 = ({ Value t81190 = element(body3_44131, 0.0); add(t81190, element(body3_44131, 1.0)); }); add(t81191, element(body3_44131, 2.0)); }), Value(60.0), 0)); })) ? get(B14_44119, NM(572), SITE(50479)) : body3_44131); });
double a0_44209 = 90.0; double m3_44210 = 1000000000.0;
{ double a2_44218 = 40.0;
for (; (a2_44218 < 120.0); (void)(a2_44218 = (a2_44218 + 1.0))) {
{
const Value t81195 = listOf(f5348(r4_44207, a2_44218, B14_44119)); Value h4_44219 = element(t81195, 0.0); Value z_44220 = element(t81195, 1.0); double y_44221 = ((num(get(B14_44119, NM(145), SITE(50481))) - num(h4_44219)) / num(z_44220));
if ((y_44221 < m3_44210)) {
{
(void)(m3_44210 = y_44221);
(void)(a0_44209 = a2_44218);
}
}
}
} }
Value L5_44211 = Value(array()); Value R6_44212 = Value(array());
{ double a2_44222 = a0_44209;
for (; less(Value(a2_44222), a1_44204, 2); (void)(a2_44222 = (a2_44222 + 3.0))) {
{
const Value t81197 = listOf(f5348(r4_44207, a2_44222, B14_44119)); Value h4_44223 = element(t81197, 0.0); Value z_44224 = element(t81197, 1.0);
(void)({ const Value t81198 = L5_44211; ({ const Value t81199[] = {({ const Value t81200[] = {Value((-num(w_44205))), Value((num(h4_44223) - 0.022)), z_44224}; call(P15_44124, undefined, t81200, uint32_t(3)); })}; invoke(t81198, NM(2), SITE(50482), t81199, uint32_t(1)); }); });
(void)({ const Value t81201 = R6_44212; ({ const Value t81202[] = {({ const Value t81203[] = {w_44205, Value((num(h4_44223) - 0.022)), z_44224}; call(P15_44124, undefined, t81203, uint32_t(3)); })}; invoke(t81201, NM(2), SITE(50483), t81202, uint32_t(1)); }); });
}
} }
double wide4_44213 = (num(element(element(R6_44212, double(i32(num(lengthOf(R6_44212, SITE(50484)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_44122)); Value g_44214 = ({ const Value t81204 = x_44116; ({ const Value t81205[] = {Value((num(cx_44122) - wide4_44213)), Value(0.0), add(cx_44122, Value(wide4_44213)), Value(0.0)}; invoke(t81204, NM(301), SITE(50485), t81205, uint32_t(4)); }); });
for (Walk t81206(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t81206.next();) { const Value t81207 = listOf(t81206.now()); Value t_44225 = element(t81207, 0.0); Value k_44226 = element(t81207, 1.0);
(void)({ const Value t81208 = g_44214; ({ const Value t81209[] = {t_44225, f5344(f5346(base11_44208, k_44226), MISSING, q2_44118)}; invoke(t81208, NM(45), SITE(50486), t81209, uint32_t(2)); }); });
}
Value tip2_44215 = ({ Arr* t81210 = array(2); t81210->push(Value(0.0)); spread(t81210, f5348(r4_44207, a0_44209, B14_44119)); const Value t81210r = call(P15_44124, undefined, t81210->a, uint32_t(t81210->n)); keep(t81210); t81210r; }); Value e_44216 = element(R6_44212, 0.0);
(void)({ const Value t81211 = x_44116; invoke(t81211, NM(119), SITE(50487), nullptr, uint32_t(0)); });
(void)({ const Value t81212 = x_44116; ({ Arr* t81213 = array(1); spread(t81213, element(L5_44211, (num(lengthOf(L5_44211, SITE(50488))) - 1.0))); const Value t81213r = invoke(t81212, NM(326), SITE(50489), t81213->a, uint32_t(t81213->n)); keep(t81213); t81213r; }); });
{ double n3_44227 = (num(lengthOf(L5_44211, SITE(50490))) - 1.0);
for (; (n3_44227 >= 0.0); (n3_44227 = (n3_44227 - 1.0))) {
(void)({ const Value t81215 = x_44116; ({ Arr* t81216 = array(1); spread(t81216, element(L5_44211, n3_44227)); const Value t81216r = invoke(t81215, NM(276), SITE(50491), t81216->a, uint32_t(t81216->n)); keep(t81216); t81216r; }); });
} }
(void)({ const Value t81217 = x_44116; ({ Arr* t81218 = array(5); t81218->push(({ Value t81220 = element(element(L5_44211, 0.0), 0.0); add(t81220, Value((({ Value t81219 = element(tip2_44215, 0.0); (num(t81219) - num(element(element(L5_44211, 0.0), 0.0))); }) * 0.1))); })); t81218->push(({ Value t81222 = element(tip2_44215, 1.0); add(t81222, Value((({ Value t81221 = element(e_44216, 1.0); (num(t81221) - num(element(tip2_44215, 1.0))); }) * 0.25))); })); t81218->push(Value(({ Value t81224 = element(tip2_44215, 0.0); (num(t81224) - (({ Value t81223 = element(e_44216, 0.0); (num(t81223) - num(element(tip2_44215, 0.0))); }) * 0.55)); }))); t81218->push(element(tip2_44215, 1.0)); spread(t81218, tip2_44215); const Value t81218r = invoke(t81217, NM(338), SITE(50492), t81218->a, uint32_t(t81218->n)); keep(t81218); t81218r; }); });
(void)({ const Value t81225 = x_44116; ({ Arr* t81226 = array(5); t81226->push(({ Value t81228 = element(tip2_44215, 0.0); add(t81228, Value((({ Value t81227 = element(e_44216, 0.0); (num(t81227) - num(element(tip2_44215, 0.0))); }) * 0.55))); })); t81226->push(element(tip2_44215, 1.0)); t81226->push(Value(({ Value t81230 = element(e_44216, 0.0); (num(t81230) - (({ Value t81229 = element(e_44216, 0.0); (num(t81229) - num(element(tip2_44215, 0.0))); }) * 0.1)); }))); t81226->push(({ Value t81232 = element(tip2_44215, 1.0); add(t81232, Value((({ Value t81231 = element(e_44216, 1.0); (num(t81231) - num(element(tip2_44215, 1.0))); }) * 0.25))); })); spread(t81226, e_44216); const Value t81226r = invoke(t81225, NM(338), SITE(50493), t81226->a, uint32_t(t81226->n)); keep(t81226); t81226r; }); });
for (Walk t81233(R6_44212); t81233.next();) { Value q3_44228 = t81233.now();
(void)({ const Value t81234 = x_44116; ({ Arr* t81235 = array(1); spread(t81235, q3_44228); const Value t81235r = invoke(t81234, NM(276), SITE(50494), t81235->a, uint32_t(t81235->n)); keep(t81235); t81235r; }); });
}
(void)({ const Value t81236 = x_44116; invoke(t81236, NM(277), SITE(50495), nullptr, uint32_t(0)); });
(void)({ const Value t81237 = g_44214; set(x_44116, NM(27), t81237, SITE(50496)); t81237; });
(void)({ const Value t81238 = x_44116; invoke(t81238, NM(204), SITE(50497), nullptr, uint32_t(0)); });
(void)({ const Value t81239 = f5344(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_44118); set(x_44116, NM(289), t81239, SITE(50498)); t81239; });
(void)({ const double t81240 = 1.2; set(x_44116, NM(290), Value(t81240), SITE(50499)); t81240; });
(void)({ const Value t81241 = x_44116; invoke(t81241, NM(291), SITE(50500), nullptr, uint32_t(0)); });
Value sh4_44217 = ({ const Value t81242 = x_44116; ({ const Value t81243[] = {Value(0.0), element(tip2_44215, 1.0), Value(0.0), ({ Value t81246 = element(tip2_44215, 1.0); add(t81246, Value((({ Value t81245 = ({ Value t81244 = get(box11_44117, NM(8), SITE(50501)); add(t81244, get(box11_44117, NM(140), SITE(50502))); }); (num(t81245) - num(element(tip2_44215, 1.0))); }) * 0.6))); })}; invoke(t81242, NM(301), SITE(50503), t81243, uint32_t(4)); }); });
(void)({ const Value t81247 = sh4_44217; ({ const Value t81248[] = {Value(0.0), TX(2770)}; invoke(t81247, NM(45), SITE(50504), t81248, uint32_t(2)); }); });
(void)({ const Value t81249 = sh4_44217; ({ const Value t81250[] = {Value(0.35), TX(2771)}; invoke(t81249, NM(45), SITE(50505), t81250, uint32_t(2)); }); });
(void)({ const Value t81251 = sh4_44217; ({ const Value t81252[] = {Value(1.0), TX(2772)}; invoke(t81251, NM(45), SITE(50506), t81252, uint32_t(2)); }); });
(void)({ const Value t81253 = sh4_44217; set(x_44116, NM(27), t81253, SITE(50507)); t81253; });
(void)({ const Value t81254 = x_44116; invoke(t81254, NM(204), SITE(50508), nullptr, uint32_t(0)); });
(void)({ const Value t81255 = f5344(f5346(base11_44208, Value(0.45)), 0.7, q2_44118); set(x_44116, NM(289), t81255, SITE(50509)); t81255; });
(void)({ const double t81256 = 1.0; set(x_44116, NM(290), Value(t81256), SITE(50510)); t81256; });
for (Walk t81257(listed({Value((-1.0)), Value(1.0)})); t81257.next();) { Value s2_44229 = t81257.now();
{
(void)({ const Value t81258 = x_44116; invoke(t81258, NM(119), SITE(50511), nullptr, uint32_t(0)); });
{ double a2_44230 = (a0_44209 + 3.0);
for (; less(Value(a2_44230), a1_44204, 2); (void)(a2_44230 = (a2_44230 + 3.0))) {
{
const Value t81260 = listOf(f5348(r4_44207, a2_44230, B14_44119)); Value h4_44231 = element(t81260, 0.0); Value z_44232 = element(t81260, 1.0);
(void)({ const Value t81261 = x_44116; ({ Arr* t81262 = array(1); spread(t81262, ({ const Value t81263[] = {Value(((num(s2_44229) * num(w_44205)) * 0.86)), Value((num(h4_44231) - 0.014)), z_44232}; call(P15_44124, undefined, t81263, uint32_t(3)); })); const Value t81262r = invoke(t81261, NM(276), SITE(50512), t81262->a, uint32_t(t81262->n)); keep(t81262); t81262r; }); });
}
} }
(void)({ const Value t81264 = x_44116; invoke(t81264, NM(291), SITE(50513), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t81265 = x_44116; invoke(t81265, NM(40), SITE(50514), nullptr, uint32_t(0)); });
return undefined;
}
// function 164691
Value w5488(const Call& c) { (void)c;     Value a2_45163 = c[0]; Value q2_45164 = c[1]; 
return add(a2_45163, element(q2_45164, 0.0));
}
// things21 170638
Value f5592(Value s2_45722) { 
return ({ const Value t84235 = ({ Value t84233; t84233 = ({ const Value t84234 = get(s2_45722, NM(364), SITE(52947)); if (t84234.none()) goto L84232; get(t84234, NM(1477), SITE(52948)); }); L84232: t84233; }); truthy(t84235) ? t84235 : Value(array()); });
}
// function 170649
Value w5607(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45749 = c.fn->held_()[0];  Value k2_45751 = c[0]; 
return Value(({ Value t84284 = get(element(G.DOOMED_131, k2_45751), NM(6), SITE(53001)); equal(t84284, get(c2_45749, NM(495), SITE(53002))); }));
}
// function 172605
Value w5761(const Call& c) { (void)c;     Value y_46241 = c[0]; 
return get(y_46241, NM(400), SITE(54164));
}
// function 172742
Value w5766(const Call& c) { (void)c;   const Value s2_46250 = c.fn->held_()[0];  Value c2_46261 = c[0]; 
return ({ Value t85532 = get(s2_46250, NM(2274), SITE(54195)); ({ const Value t85531 = Value(object()); put(t85532, c2_46261, t85531); t85531; }); });
}
// listing 173249
Value f5817(Value s2_46454, Value i_46455, Value wear5_46456) { Globals& G = *now_; 
Value w_46457 = ({ const Value t86217 = wear5_46456; !t86217.none() ? t86217 : ({ const Value t86216[] = {Value((0.15 + (0.7 * f5755(s2_46454))))}; call(G.clamp40_5705, undefined, t86216, uint32_t(1)); }); }); Value car3_46458 = f5769(s2_46454, i_46455, w_46457); double v_46459 = f5771(car3_46458); Value blind_46460 = ({ const Value t86218 = get(car3_46458, NM(2132), SITE(54759)); ({ const Value t86219[] = {Value(function(w5818, "", 2, {s2_46454, i_46455}, 2)), Value(0.0)}; invoke(t86218, NM(132), SITE(54760), t86219, uint32_t(2)); }); });
Value mood_46461 = ({ const Value t86220[] = {s2_46454, listed({TX(3488), TX(265), TX(265), TX(3372)})}; call(G.pick4_5714, undefined, t86220, uint32_t(2)); }); Value ask2_46462 = ({ const Value t86221[] = {Value(({ Value t86223 = add(Value(v_46459), blind_46460); (num(t86223) * num((equal(mood_46461, TX(3372)) ? Value(1.02) : ({ const Value t86222[] = {s2_46454, Value(1.06), Value(1.24)}; call(G.between5_5715, undefined, t86222, uint32_t(3)); })))); }))}; call(G.round52_5710, undefined, t86221, uint32_t(1)); });
return made(SHAPE(933), {Value(({ const Value t86224 = s2_46454; const double t86226 = num(get(t86224, NM(80), SITE(54761))); const double t86227 = (t86226 + 1.0); set(t86224, NM(80), Value(t86227), SITE(54762)); t86226; })), car3_46458, ask2_46462, mood_46461, ({ Value t86229 = add(({ const Value t86228[] = {s2_46454}; call(G.stamp2_5823, undefined, t86228, uint32_t(1)); }), Value(1.0)); add(t86229, Value(std::floor((f5755(s2_46454) * 3.0)))); }), Value(array()), Value(false), null, Value(false), f5820(s2_46454, i_46455, mood_46461)});
}
// function 174498
Value w5868(const Call& c) { (void)c;     Value c2_46637 = c[0]; 
return add(TX(3610), c2_46637);
}
// function 176391
Value w6018(const Call& c) { (void)c;   const Value d_47149 = c.fn->held_()[0];  Value q2_47159 = c[0]; 
return Value((num(q2_47159) * (0.2 + (0.8 * num(d_47149)))));
}
// function 176631
Value w6058(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47230 = c.fn->held_()[0];  Value p2_47298 = c[0]; 
return ({ const Value t89261[] = {p2_47298, made(SHAPE(997), {get(s2_47230, NM(2402), SITE(57591))})}; call(G.drum_2444, undefined, t89261, uint32_t(2)); });
}
// function 176640
Value w6063(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47303 = c[0]; 
return ({ const Value t89272 = p2_47303; ({ const Value t89273[] = {Value(0.28), Value(0.0), G.bottles_2436}; invoke(t89272, NM(664), SITE(57596), t89273, uint32_t(3)); }); });
}
// function 178822
Value w6239(const Call& c) { (void)c;   const Value dim15_47917 = c.fn->held_()[0]; const Value D11_47915 = c.fn->held_()[1]; const Value d_47916 = c.fn->held_()[2];  Value p2_47970 = c[0]; 
(void)({ const Value t90790 = p2_47970; ({ const Value t90791[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t90792[] = {get(D11_47915, NM(328), SITE(58495))}; call(dim15_47917, undefined, t90792, uint32_t(1)); })}; invoke(t90790, NM(61), SITE(58496), t90791, uint32_t(5)); }); });
(void)({ const Value t90793 = p2_47970; ({ const Value t90794[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t90795[] = {get(D11_47915, NM(1073), SITE(58497))}; call(dim15_47917, undefined, t90795, uint32_t(1)); })}; invoke(t90793, NM(61), SITE(58498), t90794, uint32_t(5)); }); });
(void)({ const Value t90796 = p2_47970; ({ const Value t90797[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_47916, Value(0.5), 0) ? TX(4419) : ({ const Value t90798[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim15_47917, undefined, t90798, uint32_t(1)); }))}; invoke(t90796, NM(61), SITE(58499), t90797, uint32_t(5)); }); });
for (Walk t90799(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t90799.next();) { const Value t90800 = listOf(t90799.now()); Value a2_47971 = element(t90800, 0.0); Value b_47972 = element(t90800, 1.0);
(void)({ const Value t90801 = p2_47970; ({ const Value t90802[] = {a2_47971, b_47972, Value(0.25), Value(0.72), Value(0.0), TX(4420)}; invoke(t90801, NM(61), SITE(58500), t90802, uint32_t(6)); }); });
}
(void)({ const Value t90803 = p2_47970; ({ const Value t90804[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t90805[] = {TX(4161)}; call(dim15_47917, undefined, t90805, uint32_t(1)); })}; invoke(t90803, NM(171), SITE(58501), t90804, uint32_t(4)); }); });
(void)({ const Value t90806 = p2_47970; ({ const Value t90807[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t90808[] = {TX(4161)}; call(dim15_47917, undefined, t90808, uint32_t(1)); })}; invoke(t90806, NM(61), SITE(58502), t90807, uint32_t(5)); }); });
(void)({ const Value t90809 = p2_47970; ({ const Value t90810[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t90811[] = {TX(4421)}; call(dim15_47917, undefined, t90811, uint32_t(1)); })}; invoke(t90809, NM(61), SITE(58503), t90810, uint32_t(5)); }); });
return undefined;
}
// X 180191
double f6341(double q2_48237, double a2_48234) { 
return ((a2_48234 + 0.1) + (q2_48237 * 0.135));
}
// at 180734
Value w6355(const Call& c) { Globals& G = *now_; (void)c;   const Value z_48300 = c.fn->held_()[0]; const Value r4_48299 = c.fn->held_()[1]; const Value y_48301 = c.fn->held_()[2]; const Value X_48298 = c.fn->held_()[3];  Value t_48303 = c[0]; 
Value u_48304 = ({ const Value t91972[] = {t_48303, Value(2.8), Value(3.9)}; call(G.S37_6195, undefined, t91972, uint32_t(3)); }); Value M7_48305 = listed({({ const Value t91973 = z_48300; ({ const Value t91974[] = {t_48303}; invoke(t91973, NM(81), SITE(59081), t91974, uint32_t(1)); }); }), ({ const Value t91975 = r4_48299; ({ const Value t91976[] = {t_48303}; invoke(t91975, NM(81), SITE(59082), t91976, uint32_t(1)); }); }), ({ const Value t91977 = y_48301; ({ const Value t91978[] = {t_48303}; invoke(t91977, NM(81), SITE(59083), t91978, uint32_t(1)); }); })});
if (truthy(({ const Value t91979[] = {t_48303, Value(2.7), Value(3.9)}; call(G.on7_6196, undefined, t91979, uint32_t(3)); }))) {
(void)({ Value t91982 = element(M7_48305, 1.0); Value t91983 = ({ const Value t91980[] = {add(X_48298, Value(0.5)), add(X_48298, Value(0.72)), u_48304}; call(G.mix24_6190, undefined, t91980, uint32_t(3)); }); Value t91984 = ({ const Value t91981[] = {Value(0.62), Value(0.9), u_48304}; call(G.mix24_6190, undefined, t91981, uint32_t(3)); }); f6109(t91982, t91983, t91984, made(SHAPE(1011), {Value(1.0)})); });
}
if ((less(t_48303, Value(3.9), 1) && less(t_48303, Value(12.9), 0))) {
(void)({ Value t91985 = element(M7_48305, 1.0); Value t91986 = add(X_48298, Value(0.74)); f6109(t91985, t91986, Value(0.95), made(SHAPE(1011), {Value(1.0)})); });
}
if (less(t_48303, Value(13.0), 1)) {
{
(void)({ const Value t91987 = TX(1564); set(element(M7_48305, 1.0), NM(361), t91987, SITE(59084)); t91987; });
(void)({ const double t91988 = 0.0; set(element(M7_48305, 1.0), NM(174), Value(t91988), SITE(59085)); t91988; });
(void)({ const Value t91989 = TX(1442); set(element(M7_48305, 2.0), NM(361), t91989, SITE(59086)); t91989; });
}
}
return made(SHAPE(1042), {Value(1.0), M7_48305, listed({Value(function(w6356, "", 1, {X_48298}, 2))}), listed({Value(function(w6358, "", 1, {t_48303, X_48298, u_48304}, 2))})});
}
// function 181047
Value w6439(const Call& c) { (void)c;     Value p2_48535 = c[0]; 
(void)({ const Value t92451 = p2_48535; ({ const Value t92452[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1864), Value(0.014)}; invoke(t92451, NM(117), SITE(59380), t92452, uint32_t(3)); }); });
for (Walk t92453(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t92453.next();) { Value a2_48536 = t92453.now();
(void)({ const Value t92454 = p2_48535; ({ const Value t92455[] = {listed({listed({a2_48536, Value(0.11)}), listed({a2_48536, Value(0.17)})}), TX(1864), Value(0.006)}; invoke(t92454, NM(117), SITE(59381), t92455, uint32_t(3)); }); });
}
return undefined;
}
// function 181137
Value w6470(const Call& c) { (void)c;   const Value X_48627 = c.fn->held_()[0]; const double dx_48635 = num(c.fn->held_()[1]); const Value t_48634 = c.fn->held_()[2]; const bool off3_48639 = truthy(c.fn->held_()[3]);  Value p_48642 = c[0]; 
return ({ const Value t92629 = p_48642; ({ const Value t92630[] = {add(X_48627, Value(dx_48635)), Value((-0.04)), Value(function(w6471, "", 1, {t_48634, Value(off3_48639)}, 2))}; invoke(t92629, NM(664), SITE(59516), t92630, uint32_t(3)); }); });
}
// view 181217
Value w6503(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48723 = truthy(c.fn->held_()[0]); const Value X_48724 = c.fn->held_()[1];  Value t_48726 = c[0]; 
return (truthy(({ const bool t92762 = v_48723; !t92762 ? Value(t92762) : ({ const Value t92761[] = {t_48726, Value(4.2), Value(7.6)}; call(G.on7_6196, undefined, t92761, uint32_t(3)); }); })) ? listed({add(X_48724, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_48724, Value(0.35)), Value(1.15), Value(1.55)}));
}
// function 181573
Value w6563(const Call& c) { Globals& G = *now_; (void)c;   const double R6_48991 = num(c.fn->held_()[0]);  Value p2_49004 = c[0]; 
return ({ const Value t93334[] = {p2_49004, made(SHAPE(1121), {Value(R6_48991), null})}; call(G.hub_2417, undefined, t93334, uint32_t(2)); });
}
// function 181593
Value w6571(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_49013 = truthy(c.fn->held_()[0]); const Value t_49022 = c.fn->held_()[1];  Value p2_49031 = c[0]; 
return (lift6_49013 ? ({ const Value t93370[] = {p2_49031, t_49022}; call(G.drainer_2463, undefined, t93370, uint32_t(2)); }) : ({ const Value t93371 = p2_49031; ({ const Value t93372[] = {Value((-0.23)), Value(0.0), Value(function(w6572, "", 1, {t_49022}, 2))}; invoke(t93371, NM(664), SITE(59983), t93372, uint32_t(3)); }); }));
}
// at 181711
Value w6602(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49129 = c.fn->held_()[0]; const double mx_49136 = num(c.fn->held_()[1]); const double F6_49133 = num(c.fn->held_()[2]); const double y02_49135 = num(c.fn->held_()[3]); const double X_49134 = num(c.fn->held_()[4]); const Value HITS_49137 = c.fn->held_()[5]; const double up6_49132 = num(c.fn->held_()[6]); const bool lift6_49131 = truthy(c.fn->held_()[7]);  Value t_49138 = c[0]; 
Value down5_49139 = ({ const Value t93537[] = {t_49138, Value(0.75), Value(1.3)}; call(G.S39_6253, undefined, t93537, uint32_t(3)); }); Value u_49140 = ({ const Value t93538[] = {t_49138, Value(1.8), Value(2.7)}; call(G.S39_6253, undefined, t93538, uint32_t(3)); }); Value m3_49141 = ({ Value t93539 = get(c2_49129, NM(425), SITE(60074)); Value t93540 = listed({listed({Value(0.0), Value(mx_49136), TX(283), made(SHAPE(181), {TX(4247)})}), listed({Value(0.75), Value(mx_49136), TX(4391)}), listed({Value(1.7), Value(mx_49136), TX(283)}), listed({Value(2.8), Value(mx_49136), TX(283), made(SHAPE(181), {TX(4241)})})}); f6108(t_49138, t93539, t93540, made(SHAPE(1123), {Value((-1.0)), Value(F6_49133)})); }); Value y_49142 = (less(t_49138, Value(1.7), 0) ? ({ const Value t93541[] = {Value(y02_49135), Value((F6_49133 + 0.02)), Value(Jpow(num(({ const Value t93542[] = {Value(((num(t_49138) - 0.75) / 0.53))}; call(G.clamp51_6250, undefined, t93542, uint32_t(1)); })), 2.0))}; call(G.mix26_6249, undefined, t93541, uint32_t(3)); }) : ({ const Value t93543[] = {Value((F6_49133 + 1.0)), Value(y02_49135), u_49140}; call(G.mix26_6249, undefined, t93543, uint32_t(3)); }));
if (truthy(({ const Value t93544[] = {t_49138, Value(1.7), Value(2.8)}; call(G.on9_6254, undefined, t93544, uint32_t(3)); }))) {
(void)({ Value t93545 = add(y_49142, Value(0.06)); f6109(m3_49141, Value((X_49134 + 0.35)), t93545, made(SHAPE(1011), {Value(1.0)})); });
} else {
if (less(t_49138, Value(0.75), 0)) {
(void)f6109(m3_49141, Value((X_49134 + 0.4)), Value((Jmin((y02_49135 - 0.02), (F6_49133 + 1.86)) - num(({ const Value t93546[] = {t_49138, HITS_49137, Value(0.16)}; call(G.blow2_6034, undefined, t93546, uint32_t(3)); })))), undefined);
} else {
if (less(t_49138, Value(2.8), 1)) {
(void)f6109(m3_49141, Value((X_49134 + 0.4)), Value((Jmin((y02_49135 + 0.05), (F6_49133 + 1.9)) + (0.035 * num(({ const Value t93547[] = {t_49138, Value(2.82)}; call(G.swing2_6030, undefined, t93547, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(1124), {made(SHAPE(8), {Value(up6_49132)}), Value(up6_49132), Value(!lift6_49131), listed({m3_49141}), listed({Value(function(w6603, "", 1, {t_49138, Value(X_49134), y_49142, down5_49139, HITS_49137, Value(F6_49133)}, 2))})});
}
// function 181719
Value w6606(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49146 = c[0]; 
return ({ const Value t93560[] = {p2_49146}; call(G.silencer_2429, undefined, t93560, uint32_t(1)); });
}
// function 181783
Value w6621(const Call& c) { Globals& G = *now_; (void)c;   const Value X_49190 = c.fn->held_()[0]; const double y_49191 = num(c.fn->held_()[1]); const Value t_49193 = c.fn->held_()[2]; const bool w_49196 = truthy(c.fn->held_()[3]); const Value a2_49195 = c.fn->held_()[4];  Value p_49197 = c[0]; 
(void)({ const Value t93638 = p_49197; ({ const Value t93639[] = {X_49190, Value(y_49191), Value(0.17), Value(0.1), glue({TX(4825), Value((0.85 * (1.0 - num(({ const Value t93640[] = {t_49193, Value(1.0), Value(3.2)}; call(G.S39_6253, undefined, t93640, uint32_t(3)); }))))), TX(22)}), Value(0.0)}; invoke(t93638, NM(549), SITE(60130), t93639, uint32_t(6)); }); });
if (w_49196) {
(void)({ const Value t93641 = p_49197; ({ const Value t93642[] = {Value((num(a2_49195) - 0.07)), Value((y_49191 - 0.035)), Value(0.14), Value(0.07), TX(4826), Value(1.0), Value(0.01)}; invoke(t93641, NM(61), SITE(60131), t93642, uint32_t(7)); }); });
}
if (w_49196) {
{ double n3_49198 = 0.0;
for (; (n3_49198 < 6.0); (n3_49198 = (n3_49198 + 1.0))) {
{
Value f3_49199 = f417(t_49193, 1.7, n3_49198, Value(6.0), undefined);
(void)({ const Value t93644 = p_49197; ({ const Value t93645[] = {add(X_49190, Value((0.2 * std::sin((n3_49198 * 7.0))))), Value((y_49191 - (num(f3_49199) * (y_49191 - 0.02)))), Value(0.007), glue({TX(4827), Value((0.8 * (1.0 - num(f3_49199)))), TX(22)}), Value(0.0)}; invoke(t93644, NM(171), SITE(60132), t93645, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// view 181838
Value w6630(const Call& c) { (void)c;   const Value near15_49235 = c.fn->held_()[0]; const Value all6_49236 = c.fn->held_()[1];  Value t_49237 = c[0]; 
double u_49238 = (less(t_49237, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t93704 = near15_49235; ({ const Value t93705[] = {Value(function(w6631, "", 2, {all6_49236, Value(u_49238)}, 2))}; invoke(t93704, NM(16), SITE(60182), t93705, uint32_t(1)); }); });
}
// actFor 181899
Value f6647(Value a2_49296) { 
const Value t93824 = listOf(a2_49296); Value n3_49297 = element(t93824, 0.0); Value x_49298 = element(t93824, 2.0);
if (equal(n3_49297, TX(1076))) {
return ({ const Value t93825 = element(made(SHAPE(1149), {TX(4239), TX(1563), TX(1563), TX(3005), TX(3006), TX(2875), TX(913), TX(4239), TX(4239), TX(1563), TX(1563), TX(1563), TX(1563), TX(3005), TX(3005), TX(3006), TX(2875), TX(4239), TX(913)}), x_49298); truthy(t93825) ? t93825 : TX(4239); });
}
if (equal(n3_49297, TX(1213))) {
return TX(557);
}
if ((equal(n3_49297, TX(3302)) || equal(n3_49297, TX(3019)))) {
return TX(3302);
}
if (equal(n3_49297, TX(2784))) {
return (truthy(({ const Value t93826 = listed({TX(3364), TX(3363), TX(3361)}); ({ const Value t93827[] = {element(a2_49296, 1.0)}; invoke(t93826, NM(443), SITE(60242), t93827, uint32_t(1)); }); })) ? TX(4822) : TX(4817));
}
if (equal(n3_49297, TX(2687))) {
return (equal(x_49298, TX(4835)) ? TX(3302) : TX(4817));
}
if (equal(n3_49297, TX(4836))) {
return TX(3005);
}
if (equal(n3_49297, TX(4837))) {
return TX(2557);
}
if (equal(n3_49297, TX(2582))) {
return TX(2582);
}
if (equal(n3_49297, TX(4838))) {
return TX(3019);
}
return null;
}
// function 184128
Value w6667(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_49411 = c.fn->held_()[0]; const double x12_49412 = num(c.fn->held_()[1]); const Value G22_49404 = c.fn->held_()[2]; const Value R6_49409 = c.fn->held_()[3];  Value a2_49416 = c[0]; Value r4_49417 = c[1]; 
return listed({({ const Value t94020[] = {x02_49411, Value(x12_49412), Value(((num(a2_49416) - 0.3) / 2.4))}; call(G.mix29_6336, undefined, t94020, uint32_t(3)); }), Value((num(add(get(G22_49404, NM(796), SITE(60357)), r4_49417)) - num(R6_49409)))});
}
// function 184174
Value w6671(const Call& c) { (void)c;     Value m4_49443 = c[0]; 
return listed({Value((num(element(m4_49443, 1.0)) / 100.0)), Value((num(element(m4_49443, 2.0)) / 100.0))});
}
// function 184391
Value w6692(const Call& c) { (void)c;   const Value g_49551 = c.fn->held_()[0]; const Value G22_49532 = c.fn->held_()[1]; const Value d_49530 = c.fn->held_()[2]; const Value t_49545 = c.fn->held_()[3];  Value p_49553 = c[0]; 
return ({ const Value t94283 = p_49553; ({ const Value t94284[] = {g_49551, Value(0.0), Value(function(w6693, "", 1, {G22_49532, d_49530, t_49545}, 2))}; invoke(t94283, NM(664), SITE(60595), t94284, uint32_t(3)); }); });
}
// function 184867
Value w6764(const Call& c) { (void)c;   const Value f3_49792 = c.fn->held_()[0];  Value o_49798 = c[0]; 
return Value(({ Value t94701 = get(o_49798, NM(80), SITE(60935)); equal(t94701, get(f3_49792, NM(80), SITE(60936))); }));
}
// function 195211
Value w6859(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_50178 = c.fn->held_()[0];  Value k_50182 = c[0]; 
return Value((!equal(k_50182, TX(178)) || equal(n3_50178, get(G.S43_6763, NM(702), SITE(62147)))));
}
// still 197670
Value w6916(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S43_6763, NM(233), SITE(63944)), NM(2573), SITE(63945))));
}
// getElementById 11
Value w6931(const Call& c) { (void)c;      
return null;
}
// function 590
Value w7008(const Call& c) { (void)c;   const double rows6_50591 = num(c.fn->held_()[0]); Box* row9_50576 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_50596 = c[0]; Value i_50597 = c[1]; 
return ({ Obj* t98199 = object(3); copyInto(t98199, it_50596); t98199->put(NM(178), Value(double(i32((num(i_50597) / rows6_50591)) | i32(0.0)))); t98199->put(NM(8), Value(({ double t98200 = Jmod(num(i_50597), rows6_50591); (t98200 * num(row9_50576->v)); }))); Value{t98199}; });
}
// draw 594
Value w7009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50598 = c[0]; Value dt_50599 = c[1]; 
Value x_50600 = ({ const Value t98201 = get(self, NM(103), SITE(64570)); invoke(t98201, NM(1285), SITE(64571), nullptr, uint32_t(0)); });
if ((!truthy(x_50600) || !truthy(get(self, NM(127), SITE(64572))))) {
return undefined;
}
if (truthy(({ const Value t98202 = get(get(self, NM(103), SITE(64573)), NM(2569), SITE(64574)); truthy(t98202) ? t98202 : Value(!truthy(get(self, NM(124), SITE(64575)))); }))) {
(void)({ const Value t98204 = ({ const Value t98203 = self; invoke(t98203, NM(142), SITE(64576), nullptr, uint32_t(0)); }); set(self, NM(124), t98204, SITE(64577)); t98204; });
}
const Value t98205 = get(self, NM(124), SITE(64578)); needObject(t98205); Value cw_50601 = get(t98205, NM(863), SITE(64579)); Value row9_50602 = get(t98205, NM(1494), SITE(64580)); Value out10_50603 = get(t98205, NM(143), SITE(64581)); double pad3_50604 = 8.0; bool tight2_50605 = less(row9_50602, Value(27.0), 0); Value big4_50606 = (tight2_50605 ? ({ const Value t98206[] = {Value((num(row9_50602) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp_34, undefined, t98206, uint32_t(3)); }) : Value(17.0)); Value small11_50607 = (tight2_50605 ? ({ const Value t98207[] = {Value((num(row9_50602) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp_34, undefined, t98207, uint32_t(3)); }) : Value(12.5)); double foot8_50608 = (tight2_50605 ? 4.0 : 6.0); double base11_50609 = (foot8_50608 + (tight2_50605 ? 3.5 : 5.0));
(void)({ const Value t98208 = get(self, NM(103), SITE(64582)); ({ const Value t98209[] = {Value(function(w7010, "", 1, {out10_50603, cw_50601, Value(pad3_50604), row9_50602, Value(base11_50609), small11_50607, Value(foot8_50608)}, 2))}; invoke(t98208, NM(1963), SITE(64583), t98209, uint32_t(1)); }); });
for (Walk t98210(out10_50603); t98210.next();) { Value i_50616 = t98210.now();
if (truthy(get(i_50616, NM(186), SITE(64584)))) {
{
const Value t98211 = listOf(get(i_50616, NM(186), SITE(64585))); Value k_50617 = element(t98211, 0.0); Value unit5_50618 = element(t98211, 2.0); Value dec_50619 = element(t98211, 3.0); Value top3_50620 = element(t98211, 4.0); Value warn_50621 = element(t98211, 5.0); Value alarm_50622 = element(t98211, 6.0); Value t98212 = element(t98211, 7.0); if (t98212.undef()) t98212 = Value(0.0); Value low9_50623 = t98212; Value t98213 = element(t98211, 8.0); if (t98213.undef()) t98213 = Value(1.0); Value mul3_50624 = t98213; Value t98214 = element(t98211, 9.0); if (t98214.undef()) t98214 = Value(0.0); Value plus2_50625 = t98214; Value v_50626 = add(Value((num(({ const Value t98215 = element(t_50598, k_50617); !t98215.none() ? t98215 : Value(0.0); })) * num(mul3_50624))), plus2_50625); double px3_50627 = ((num(get(i_50616, NM(178), SITE(64586))) * num(cw_50601)) + pad3_50604); double W9_50628 = (num(cw_50601) - (pad3_50604 * 2.0)); double y_50629 = (num(add(get(i_50616, NM(8), SITE(64587)), row9_50602)) - foot8_50608); double p_50631 = f7011(v_50626, low9_50623, top3_50620, W9_50628); double z_50632 = f7011((less(Value(0.0), low9_50623, 1) ? Value(0.0) : low9_50623), low9_50623, top3_50620, W9_50628);
Value c2_50633 = ({ const Value t98216[] = {k_50617, v_50626, warn_50621, alarm_50622}; call(G.worry_119, undefined, t98216, uint32_t(4)); });
Value pk_50634 = ({ const Value t98217 = element(get(self, NM(2692), SITE(64588)), k_50617); !t98217.none() ? t98217 : Value(p_50631); });
(void)(pk_50634 = (less(Value(p_50631), pk_50634, 1) ? Value(p_50631) : ({ Value t98219 = pk_50634; add(t98219, Value(({ double t98218 = (p_50631 - num(pk_50634)); (t98218 * Jmin(1.0, (num(dt_50599) * 0.7))); }))); })));
(void)({ Value t98221 = get(self, NM(2692), SITE(64589)); ({ const Value t98220 = pk_50634; put(t98221, k_50617, t98220); t98220; }); });
(void)({ const Value t98222 = c2_50633; set(x_50600, NM(27), t98222, SITE(64590)); t98222; });
(void)({ const Value t98223 = x_50600; ({ const Value t98224[] = {Value((px3_50627 + Jmin(p_50631, z_50632))), Value(y_50629), Value(std::fabs((p_50631 - z_50632))), Value(2.0)}; invoke(t98223, NM(46), SITE(64591), t98224, uint32_t(4)); }); });
(void)({ const Value t98225 = get(G.C_30, NM(215), SITE(64592)); set(x_50600, NM(27), t98225, SITE(64593)); t98225; });
(void)({ const Value t98226 = x_50600; ({ const Value t98227[] = {Value((num(add(Value(px3_50627), pk_50634)) - 0.5)), Value((y_50629 - (tight2_50605 ? 1.0 : 2.0))), Value(1.0), Value((tight2_50605 ? 4.0 : 5.0))}; invoke(t98226, NM(46), SITE(64594), t98227, uint32_t(4)); }); });
(void)({ const Value t98228 = get(G.C_30, NM(39), SITE(64595)); set(x_50600, NM(27), t98228, SITE(64596)); t98228; });
(void)({ const Value t98229 = x_50600; ({ const Value t98230[] = {Value(((px3_50627 + p_50631) - 1.0)), Value((y_50629 - (tight2_50605 ? 2.0 : 3.0))), Value(2.0), Value((tight2_50605 ? 5.0 : 7.0))}; invoke(t98229, NM(46), SITE(64597), t98230, uint32_t(4)); }); });
(void)({ const Value t98232 = ({ const Value t98231[] = {Value(Jmin(11.0, num(small11_50607)))}; call(G.F_31, undefined, t98231, uint32_t(1)); }); set(x_50600, NM(26), t98232, SITE(64598)); t98232; });
Value uw_50635 = get(({ const Value t98233 = x_50600; ({ const Value t98234[] = {unit5_50618}; invoke(t98233, NM(28), SITE(64599), t98234, uint32_t(1)); }); }), NM(29), SITE(64600));
(void)({ Value t98239 = ({ const Value t98235[] = {({ const Value t98236 = get(self, NM(989), SITE(64601)); ({ const Value t98237[] = {k_50617, v_50626, Value((num(top3_50620) - num(low9_50623))), dec_50619}; invoke(t98236, NM(81), SITE(64602), t98237, uint32_t(4)); }); }), dec_50619}; call(G.fix_32, undefined, t98235, uint32_t(2)); }); double t98240 = (((px3_50627 + W9_50628) - num(uw_50635)) - 4.0); Value t98241 = ({ const Value t98238[] = {big4_50606, Value(600.0)}; call(G.F_31, undefined, t98238, uint32_t(2)); }); f4(x_50600, t98239, Value(t98240), Value((y_50629 - (tight2_50605 ? 3.5 : 5.0))), t98241, (equal(c2_50633, get(G.C_30, NM(211), SITE(64604))) ? get(G.C_30, NM(39), SITE(64603)) : c2_50633), undefined); });
}
}
}
return undefined;
}
// wear 914
Value w7061(const Call& c) { Globals& G = *now_; (void)c;     Value x_50799 = c[0]; Value name_50800 = c[1]; Value l_50801 = c[2]; Value y_50802 = c[3]; Value w_50803 = c[4]; Value v_50804 = c[5]; 
Value c2_50805 = (less(v_50804, Value(60.0), 1) ? get(G.C_30, NM(211), SITE(64931)) : (less(v_50804, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(64932)) : get(G.C_30, NM(24), SITE(64933))));
(void)({ const Value t98638[] = {x_50799, name_50800, l_50801, Value((num(y_50802) - 18.2)), Value(11.5), TX(2922)}; call(G.label_60, undefined, t98638, uint32_t(6)); });
(void)({ double t98640 = (num(y_50802) - 4.5); Value t98641 = ({ const Value t98639[] = {Value(15.5), Value(600.0)}; call(G.F_31, undefined, t98639, uint32_t(2)); }); f4(x_50799, Value(std::ceil(num(v_50804))), l_50801, Value(t98640), t98641, (equal(c2_50805, get(G.C_30, NM(211), SITE(64935))) ? get(G.C_30, NM(39), SITE(64934)) : c2_50805), TX(13)); });
(void)({ const Value t98642 = TX(5449); set(x_50799, NM(27), t98642, SITE(64936)); t98642; });
(void)({ const Value t98643 = x_50799; ({ const Value t98644[] = {l_50801, y_50802, w_50803, Value(2.0)}; invoke(t98643, NM(46), SITE(64937), t98644, uint32_t(4)); }); });
(void)({ const Value t98645 = c2_50805; set(x_50799, NM(27), t98645, SITE(64938)); t98645; });
(void)({ const Value t98646 = x_50799; ({ const Value t98647[] = {l_50801, y_50802, Value((num(w_50803) * num(({ const Value t98648[] = {Value((num(v_50804) / 100.0))}; call(G.clamp_34, undefined, t98648, uint32_t(1)); })))), Value(2.0)}; invoke(t98646, NM(46), SITE(64939), t98647, uint32_t(4)); }); });
(void)({ const Value t98649 = get(G.C_30, NM(39), SITE(64940)); set(x_50799, NM(27), t98649, SITE(64941)); t98649; });
(void)({ const Value t98650 = x_50799; ({ const Value t98651[] = {Value((num(add(l_50801, Value((num(w_50803) * num(({ const Value t98652[] = {Value((num(v_50804) / 100.0))}; call(G.clamp_34, undefined, t98652, uint32_t(1)); })))))) - 1.0)), Value((num(y_50802) - 1.5)), Value(2.0), Value(5.0)}; invoke(t98650, NM(46), SITE(64942), t98651, uint32_t(4)); }); });
return undefined;
}
// draw 1324
Value w7124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51103 = c[0]; Value trace5_51104 = c[1]; 
Value x_51105 = ({ const Value t99294 = get(self, NM(103), SITE(65576)); invoke(t99294, NM(1285), SITE(65577), nullptr, uint32_t(0)); });
if (!truthy(x_51105)) {
return undefined;
}
const Value t99295 = get(self, NM(103), SITE(65578)); needObject(t99295); Value w_51106 = get(t99295, NM(4), SITE(65579)); Value h4_51107 = get(t99295, NM(140), SITE(65580)); bool two11_51108 = equal(({ Value t99297; t99297 = ({ const Value t99298 = get(self, NM(1137), SITE(65581)); if (t99298.none()) goto L99296; get(t99298, NM(83), SITE(65582)); }); L99296: t99297; }), TX(763)); double a2_51109 = (two11_51108 ? 60.0 : 0.0); double b_51110 = (two11_51108 ? 180.0 : 240.0); double base11_51111 = (num(h4_51107) - 20.0); double H7_51112 = (base11_51111 - 18.0);
Value pk_51113 = Value(0.0); double at19_51114 = 0.0;
{ double i_51118 = a2_51109;
for (; (i_51118 < b_51110); (i_51118 = (i_51118 + 1.0))) {
if (({ Value t99300 = element(trace5_51104, i_51118); less(t99300, pk_51113, 1); })) {
{
(void)(pk_51113 = element(trace5_51104, i_51118));
(void)(at19_51114 = i_51118);
}
}
} }
(void)({ const Value t99301 = self; const Value t99303 = get(t99301, NM(13), SITE(65583)); const Value t99304 = add(t99303, Value((({ double t99305 = Jmax(20.0, (num(pk_51113) * 1.12)); (t99305 - num(get(self, NM(13), SITE(65584)))); }) * 0.08))); set(t99301, NM(13), t99304, SITE(65585)); t99304; });
(void)({ const Value t99306 = get(self, NM(103), SITE(65586)); ({ const Value t99307[] = {Value(function(w7125, "", 1, {Value(base11_51111), w_51106, Value(two11_51108), h4_51107}, 2))}; invoke(t99306, NM(1963), SITE(65587), t99307, uint32_t(1)); }); });
Value Y_51116 = Value(function(w7128, "Y", 1, {Value(base11_51111), Value(H7_51112), self}, 2));
(void)({ const Value t99308 = x_51105; invoke(t99308, NM(119), SITE(65588), nullptr, uint32_t(0)); });
(void)({ const Value t99309 = x_51105; ({ const Value t99310[] = {Value(0.0), Value(base11_51111)}; invoke(t99309, NM(326), SITE(65589), t99310, uint32_t(2)); }); });
{ double i_51127 = a2_51109;
for (; (i_51127 < b_51110); (i_51127 = (i_51127 + 1.0))) {
(void)({ const Value t99312 = x_51105; ({ const Value t99313[] = {Value(f7127(i_51127, a2_51109, b_51110, w_51106)), ({ const Value t99314[] = {element(trace5_51104, i_51127)}; call(Y_51116, undefined, t99314, uint32_t(1)); })}; invoke(t99312, NM(276), SITE(65590), t99313, uint32_t(2)); }); });
} }
(void)({ const Value t99315 = x_51105; ({ const Value t99316[] = {w_51106, Value(base11_51111)}; invoke(t99315, NM(276), SITE(65591), t99316, uint32_t(2)); }); });
(void)({ const Value t99317 = TX(5472); set(x_51105, NM(27), t99317, SITE(65592)); t99317; });
(void)({ const Value t99318 = x_51105; invoke(t99318, NM(204), SITE(65593), nullptr, uint32_t(0)); });
(void)({ const Value t99319 = x_51105; invoke(t99319, NM(119), SITE(65594), nullptr, uint32_t(0)); });
{ double i_51128 = a2_51109;
for (; (i_51128 < b_51110); (i_51128 = (i_51128 + 1.0))) {
if ((i_51128 == a2_51109)) { (void)({ const Value t99321 = x_51105; ({ const Value t99322[] = {Value(f7127(i_51128, a2_51109, b_51110, w_51106)), ({ const Value t99323[] = {element(trace5_51104, i_51128)}; call(Y_51116, undefined, t99323, uint32_t(1)); })}; invoke(t99321, NM(326), SITE(65595), t99322, uint32_t(2)); }); });
 } else { (void)({ const Value t99324 = x_51105; ({ const Value t99325[] = {Value(f7127(i_51128, a2_51109, b_51110, w_51106)), ({ const Value t99326[] = {element(trace5_51104, i_51128)}; call(Y_51116, undefined, t99326, uint32_t(1)); })}; invoke(t99324, NM(276), SITE(65596), t99325, uint32_t(2)); }); });
 }
} }
(void)({ const Value t99327 = get(G.C_30, NM(1627), SITE(65597)); set(x_51105, NM(289), t99327, SITE(65598)); t99327; });
(void)({ const double t99328 = 1.6; set(x_51105, NM(290), Value(t99328), SITE(65599)); t99328; });
(void)({ const Value t99329 = x_51105; invoke(t99329, NM(291), SITE(65600), nullptr, uint32_t(0)); });
(void)({ const Value t99330[] = {x_51105, TX(5473), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_60, undefined, t99330, uint32_t(5)); });
Value n3_51117 = ({ Value t99350 = ({ const Value t99331[] = {({ const Value t99332 = get(self, NM(989), SITE(65601)); ({ const Value t99333[] = {TX(5474), ({ const Value t99334 = G.U_21; ({ const Value t99335[] = {TX(5390), pk_51113}; invoke(t99334, NM(267), SITE(65602), t99335, uint32_t(2)); }); }), ({ const Value t99336 = G.U_21; ({ const Value t99337[] = {TX(5390), get(self, NM(13), SITE(65603))}; invoke(t99336, NM(267), SITE(65604), t99337, uint32_t(2)); }); }), ({ const Value t99338 = G.U_21; ({ const Value t99339[] = {TX(5390)}; invoke(t99338, NM(2664), SITE(65605), t99339, uint32_t(1)); }); })}; invoke(t99332, NM(81), SITE(65606), t99333, uint32_t(4)); }); }), ({ const Value t99340 = G.U_21; ({ const Value t99341[] = {TX(5390)}; invoke(t99340, NM(2664), SITE(65607), t99341, uint32_t(1)); }); })}; call(G.fix_32, undefined, t99331, uint32_t(2)); }); double t99351 = ({ double t99348 = (num(w_51106) - 7.0); (t99348 - num(({ ({ const Value t99343 = ({ const Value t99342[] = {Value(11.0)}; call(G.F_31, undefined, t99342, uint32_t(1)); }); set(x_51105, NM(26), t99343, SITE(65608)); t99343; }); (get(({ const Value t99344 = x_51105; ({ const Value t99345[] = {({ const Value t99346 = G.U_21; ({ const Value t99347[] = {TX(5390)}; invoke(t99346, NM(91), SITE(65609), t99347, uint32_t(1)); }); })}; invoke(t99344, NM(28), SITE(65610), t99345, uint32_t(1)); }); }), NM(29), SITE(65611))); }))); }); Value t99352 = ({ const Value t99349[] = {Value(17.0), Value(600.0)}; call(G.F_31, undefined, t99349, uint32_t(2)); }); f4(x_51105, t99350, Value(t99351), Value(15.0), t99352, get(G.C_30, NM(39), SITE(65612)), undefined); });
(void)({ const Value t99353[] = {x_51105, ({ const Value t99354 = G.U_21; ({ const Value t99355[] = {TX(5390)}; invoke(t99354, NM(91), SITE(65613), t99355, uint32_t(1)); }); }), Value((num(w_51106) - 2.0)), Value(14.0), Value(11.0), get(G.C_30, NM(215), SITE(65614)), TX(9)}; call(G.label_60, undefined, t99353, uint32_t(7)); });
(void)({ const Value t99356 = get(G.C_30, NM(39), SITE(65615)); set(x_51105, NM(27), t99356, SITE(65616)); t99356; });
(void)({ const Value t99357 = x_51105; invoke(t99357, NM(119), SITE(65617), nullptr, uint32_t(0)); });
(void)({ const Value t99358 = x_51105; ({ const Value t99359[] = {Value(f7127(at19_51114, a2_51109, b_51110, w_51106)), ({ const Value t99360[] = {pk_51113}; call(Y_51116, undefined, t99360, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU_33)}; invoke(t99358, NM(275), SITE(65618), t99359, uint32_t(5)); }); });
(void)({ const Value t99361 = x_51105; invoke(t99361, NM(204), SITE(65619), nullptr, uint32_t(0)); });
return undefined;
}
// live 1823
Value w7188(const Call& c) { (void)c; Value self = c.self;  const Value water5_51221 = c.fn->held_()[0]; const Value oilP2_51219 = c.fn->held_()[1]; const Value fuel2_51222 = c.fn->held_()[2]; const Value oilT2_51220 = c.fn->held_()[3]; const Value volt2_51224 = c.fn->held_()[4]; const Value num22_51225 = c.fn->held_()[5]; const Value ITAL_51233 = c.fn->held_()[6];  Value p_51440 = c[0]; Value S44_51441 = c[1]; Value D11_51442 = c[2]; Value v_51443 = c[3]; 
Value t_51444 = get(v_51443, NM(174), SITE(66071));
(void)({ const Value t100029 = listed({({ const Value t100023[] = {t_51444}; call(water5_51221, undefined, t100023, uint32_t(1)); }), ({ const Value t100024[] = {t_51444}; call(oilP2_51219, undefined, t100024, uint32_t(1)); }), ({ const Value t100025[] = {t_51444, D11_51442}; call(fuel2_51222, undefined, t100025, uint32_t(2)); }), ({ const Value t100026[] = {t_51444}; call(oilT2_51220, undefined, t100026, uint32_t(1)); }), ({ const Value t100027[] = {t_51444}; call(volt2_51224, undefined, t100027, uint32_t(1)); }), Value((num(({ const Value t100028[] = {t_51444}; call(volt2_51224, undefined, t100028, uint32_t(1)); })) * 0.8))}); ({ const Value t100030[] = {Value(function(w7189, "", 2, {p_51440, self}, 2))}; invoke(t100029, NM(21), SITE(66072), t100030, uint32_t(1)); }); });
(void)({ const Value t100031[] = {p_51440, get(v_51443, NM(1110), SITE(66073)), Value(122.0), Value(9.0), Value(24.0), TX(5647), Value(60.0)}; call(num22_51225, undefined, t100031, uint32_t(7)); });
(void)({ const Value t100032 = p_51440; ({ const Value t100033[] = {get(v_51443, NM(2740), SITE(66074)), Value(122.0), Value(26.0), Value(7.8), TX(5651), made(SHAPE(1299), {Value(60.0)})}; invoke(t100032, NM(39), SITE(66075), t100033, uint32_t(6)); }); });
(void)({ const Value t100034 = p_51440; ({ const Value t100035[] = {get(v_51443, NM(38), SITE(66076)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t100036 = v_51443; ({ const Value t100037[] = {TX(5647), TX(5654)}; invoke(t100036, NM(190), SITE(66077), t100037, uint32_t(2)); }); }), ({ Obj* t100038 = object(2); copyInto(t100038, ITAL_51233); t100038->put(NM(1960), Value(24.0)); Value{t100038}; })}; invoke(t100034, NM(2732), SITE(66078), t100035, uint32_t(6)); }); });
(void)({ const Value t100039 = p_51440; ({ const Value t100040[] = {Value(0.0), Value((-8.0)), ({ const Value t100041 = p_51440; ({ const Value t100042[] = {S44_51441, get(v_51443, NM(0), SITE(66079))}; invoke(t100041, NM(1502), SITE(66080), t100042, uint32_t(2)); }); }), TX(5537), Value(69.0), Value(5.0), TX(5655), Value(14.0)}; invoke(t100039, NM(1512), SITE(66081), t100040, uint32_t(8)); }); });
(void)({ const Value t100043 = p_51440; ({ const Value t100044[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1913)}; invoke(t100043, NM(349), SITE(66082), t100044, uint32_t(4)); }); });
(void)({ const Value t100045 = p_51440; ({ const Value t100046[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(5656)}; invoke(t100045, NM(48), SITE(66083), t100046, uint32_t(5)); }); });
return undefined;
}
// function 3567
Value w7333(const Call& c) { (void)c;   const Value p_52493 = c.fn->held_()[0];  const Value t102663 = listOf(c[0]); Value c2_52505 = element(t102663, 0.0); Value on14_52506 = element(t102663, 1.0); Value i_52507 = c[1]; 
return ({ const Value t102664 = p_52493; ({ const Value t102665[] = {Value(((-29.0) + (num(i_52507) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on14_52506) ? c2_52505 : TX(5835))}; invoke(t102664, NM(476), SITE(67602), t102665, uint32_t(6)); }); });
}
// max 3690
Value w7339(const Call& c) { (void)c;      
return Value(20000.0);
}
// zone 4838
Value w7401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_52927 = c[0]; Value f3_52928 = c[1]; Value t_52929 = c[2]; Value r4_52930 = c[3]; Value w_52931 = c[4]; Value c2_52932 = c[5]; 
(void)({ const Value t103499 = self; ({ const Value t103500[] = {get(S44_52927, NM(7), SITE(68142)), get(S44_52927, NM(8), SITE(68143)), r4_52930, w_52931, c2_52932, ({ const Value t103501 = self; ({ const Value t103502[] = {S44_52927, f3_52928}; invoke(t103501, NM(1502), SITE(68144), t103502, uint32_t(2)); }); }), ({ const Value t103503 = self; ({ const Value t103504[] = {S44_52927, t_52929}; invoke(t103503, NM(1502), SITE(68145), t103504, uint32_t(2)); }); })}; invoke(t103499, NM(48), SITE(68146), t103500, uint32_t(7)); }); });
return undefined;
}
// crystal 4933
Value w7417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53032 = c[0]; 
Value h4_53033 = ({ const Value t103679[] = {q2_53032}; call(G.hue_149, undefined, t103679, uint32_t(1)); });
return Value((((({ Value t103680 = get(h4_53033, NM(127), SITE(68276)); (num(t103680) - num(get(h4_53033, NM(61), SITE(68277)))); }) >= 6.0) && (({ Value t103681 = get(h4_53033, NM(127), SITE(68278)); (num(t103681) - num(get(h4_53033, NM(129), SITE(68279)))); }) >= 7.0)) && less(get(h4_53033, NM(117), SITE(68280)), Value(0.4), 1)));
}
// pos 6248
Value w7537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53633 = c[0]; Value r4_53634 = c[1]; 
Value f3_53635 = ({ const Value t105658[] = {Value((num(r4_53634) / num(get(S44_53633, NM(130), SITE(69529)))))}; call(G.clamp2_136, undefined, t105658, uint32_t(1)); });
return listed({add(({ const Value t105659 = self; ({ const Value t105660[] = {f3_53635}; invoke(t105659, NM(477), SITE(69530), t105660, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t105661 = self; ({ const Value t105662[] = {f3_53635}; invoke(t105661, NM(560), SITE(69531), t105662, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// back 6315
Value w7545(const Call& c) { Globals& G = *now_; (void)c;     Value p_53665 = c[0]; Value S44_53666 = c[1]; Value D11_53667 = c[2]; 
(void)({ const Value t105737 = p_53665; ({ const Value t105738[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6546)}; invoke(t105737, NM(48), SITE(69585), t105738, uint32_t(5)); }); });
(void)({ const Value t105739 = p_53665; ({ const Value t105740[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6547)}; invoke(t105739, NM(48), SITE(69586), t105740, uint32_t(5)); }); });
(void)({ const Value t105741 = p_53665; ({ const Value t105742[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6548)}; invoke(t105741, NM(48), SITE(69587), t105742, uint32_t(5)); }); });
{ double i_53668 = 0.0;
for (; (i_53668 < 40.0); (i_53668 = (i_53668 + 1.0))) {
{
double a2_53669 = (({ double t105744 = i_53668; (t105744 * G.TAU2_135); }) / 40.0);
(void)({ const Value t105745 = p_53665; ({ const Value t105746[] = {TX(6549), Value(1.0), Value((std::cos(a2_53669) * 89.0)), Value((std::sin(a2_53669) * 89.0)), Value((std::cos(a2_53669) * 99.0)), Value((std::sin(a2_53669) * 99.0))}; invoke(t105745, NM(49), SITE(69588), t105746, uint32_t(6)); }); });
}
} }
for (Walk t105747(listed({Value((-1.0)), Value(1.0)})); t105747.next();) { Value m3_53670 = t105747.now();
(void)({ const Value t105748 = p_53665; ({ const Value t105749[] = {listed({Value((num(m3_53670) * 70.0)), Value((-9.0)), Value((num(m3_53670) * 90.0)), Value((-7.0)), Value((num(m3_53670) * 90.0)), Value(7.0), Value((num(m3_53670) * 70.0)), Value(9.0)}), Value(0.0), TX(6144)}; invoke(t105748, NM(581), SITE(69589), t105749, uint32_t(3)); }); });
}
(void)({ const Value t105750 = p_53665; ({ const Value t105751[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t105752 = p_53665; ({ const Value t105753[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t105752, NM(1847), SITE(69590), t105753, uint32_t(3)); }); })}; invoke(t105750, NM(349), SITE(69591), t105751, uint32_t(4)); }); });
(void)({ const Value t105754 = p_53665; ({ const Value t105755[] = {Value(0.0), Value(0.0), Value(82.5), TX(1913)}; invoke(t105754, NM(349), SITE(69592), t105755, uint32_t(4)); }); });
(void)({ const Value t105756 = p_53665; ({ const Value t105757[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t105758 = p_53665; ({ const Value t105759[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t105758, NM(312), SITE(69593), t105759, uint32_t(3)); }); })}; invoke(t105756, NM(349), SITE(69594), t105757, uint32_t(4)); }); });
(void)({ const Value t105760 = p_53665; ({ const Value t105761[] = {Value(0.0), Value(4.0), Value(52.0), TX(5544)}; invoke(t105760, NM(349), SITE(69595), t105761, uint32_t(4)); }); });
(void)({ const Value t105762 = p_53665; ({ const Value t105763[] = {S44_53666, Value(51.0), made(SHAPE(1341), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(6017), TX(6017), Value(0.0)}), TX(6550)})}; invoke(t105762, NM(2733), SITE(69596), t105763, uint32_t(3)); }); });
(void)({ const Value t105764 = p_53665; ({ const Value t105765[] = {S44_53666, get(S44_53666, NM(24), SITE(69597)), get(S44_53666, NM(130), SITE(69598)), Value(50.6), Value(2.0), TX(6550)}; invoke(t105764, NM(1112), SITE(69599), t105765, uint32_t(6)); }); });
(void)({ const Value t105766 = p_53665; ({ const Value t105767[] = {S44_53666, Value(35.0), Value(11.5), TX(6017), made(SHAPE(1296), {G.SANS_166, TX(6551)})}; invoke(t105766, NM(2734), SITE(69600), t105767, uint32_t(5)); }); });
{ double i_53671 = 0.0;
for (; (i_53671 < 5.0); (i_53671 = (i_53671 + 1.0))) {
{
Value a2_53672 = ({ const Value t105769[] = {Value(((-76.0) + (i_53671 * 38.0)))}; call(G.clk_137, undefined, t105769, uint32_t(1)); });
(void)({ const Value t105770 = p_53665; ({ const Value t105771[] = {Value((std::cos(num(a2_53672)) * 68.0)), Value((4.0 + (std::sin(num(a2_53672)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1369), {Value(4.0), TX(5734), Value(1.0)})}; invoke(t105770, NM(461), SITE(69601), t105771, uint32_t(6)); }); });
}
} }
(void)({ const Value t105772 = p_53665; ({ const Value t105773[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5517), TX(6351)}; invoke(t105772, NM(476), SITE(69602), t105773, uint32_t(7)); }); });
(void)({ const Value t105774 = p_53665; ({ const Value t105775[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5517), TX(6351)}; invoke(t105774, NM(476), SITE(69603), t105775, uint32_t(7)); }); });
return undefined;
}
// rgb 7473
Value w7662(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54268 = c[0]; 
if (truthy(({ const Value t107381 = global(NM(122), SITE(71044)); ({ const Value t107382[] = {c2_54268}; invoke(t107381, NM(785), SITE(71045), t107382, uint32_t(1)); }); }))) {
return c2_54268;
}
Value q2_54269 = ({ const Value t107383 = G.HEX_191; ({ const Value t107384[] = {c2_54268}; invoke(t107383, NM(75), SITE(71046), t107384, uint32_t(1)); }); });
if (!truthy(q2_54269)) {
(void)({ const Value t107385 = G.HEX_191; ({ const Value t107386[] = {c2_54268, (q2_54269 = ({ const Value t107387 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t107388[] = {Value(function(w7663, "", 1, {c2_54268}, 2))}; invoke(t107387, NM(16), SITE(71047), t107388, uint32_t(1)); }); }))}; invoke(t107385, NM(76), SITE(71048), t107386, uint32_t(2)); }); });
}
return q2_54269;
}
// saying 7578
Value w7688(const Call& c) { Globals& G = *now_; (void)c;     Value i_54355 = c[0]; 
Value L5_54356 = ({ const Value t107494 = ({ Value t107492; t107492 = ({ const Value t107493 = element(G.PANELS_224, i_54355); if (t107493.none()) goto L107491; get(t107493, NM(100), SITE(71120)); }); L107491: t107492; }); truthy(t107494) ? t107494 : Value(array()); });
return made(SHAPE(1385), {({ const Value t107499 = ({ const Value t107495 = G.SAYS_SPEED_220; ({ const Value t107496[] = {i_54355}; invoke(t107495, NM(443), SITE(71121), t107496, uint32_t(1)); }); }); truthy(t107499) ? t107499 : ({ const Value t107497 = L5_54356; ({ const Value t107498[] = {Value(function(w7689, "", 1, {}, 2))}; invoke(t107497, NM(73), SITE(71122), t107498, uint32_t(1)); }); }); }), Value(!truthy(({ const Value t107500 = G.NO_GEAR_221; ({ const Value t107501[] = {i_54355}; invoke(t107500, NM(443), SITE(71123), t107501, uint32_t(1)); }); }))), ({ const Value t107504 = ({ const Value t107502 = L5_54356; ({ const Value t107503[] = {Value(function(w7690, "", 1, {}, 2))}; invoke(t107502, NM(16), SITE(71124), t107503, uint32_t(1)); }); }); ({ const Value t107505[] = {global(NM(332), SITE(71125))}; invoke(t107504, NM(70), SITE(71126), t107505, uint32_t(1)); }); })});
}
// function 8007
Value w7725(const Call& c) { (void)c;     Value c2_54496 = c[0]; 
return ({ Value t107781 = get(c2_54496, NM(7), SITE(71359)); add(t107781, f7723(c2_54496)); });
}
// soilOf 9659
Value w7896(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55195 = c[0]; Value R6_55196 = c[1]; 
return ({ const Value t109523 = ({ const Value t109522 = get(R6_55196, NM(1405), SITE(72933)); truthy(t109522) ? t109522 : ({ Value t109519; t109519 = ({ const Value t109521 = ({ Value t109520 = G.DIRT_311; element(t109520, get(land2_55195, NM(80), SITE(72934))); }); if (t109521.none()) goto L109518; get(t109521, NM(178), SITE(72935)); }); L109518: t109519; }); }); truthy(t109523) ? t109523 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// function 10196
Value w7941(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55595 = c.fn->held_()[0]; const Value k_55593 = c.fn->held_()[1];  Value q2_55596 = c[0]; Value i_55597 = c[1]; 
return add(q2_55596, Value(((({ Value t110285 = element(c2_55595, i_55597); (num(t110285) * num(element(G.LAMPS_347, i_55597))); }) - num(q2_55596)) * num(k_55593))));
}
// constructor 10242
Value w7945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110288 = 0.0; set(self, NM(1221), Value(t110288), SITE(73555)); t110288; });
(void)({ const bool t110289 = false; set(self, NM(1891), Value(t110289), SITE(73556)); t110289; });
(void)({ const double t110290 = 0.0; set(self, NM(81), Value(t110290), SITE(73557)); t110290; });
(void)({ const bool t110291 = false; set(self, NM(158), Value(t110291), SITE(73558)); t110291; });
(void)({ const double t110292 = 0.0; set(self, NM(174), Value(t110292), SITE(73559)); t110292; });
(void)({ const double t110293 = 0.0; set(self, NM(1127), Value(t110293), SITE(73560)); t110293; });
(void)({ const double t110294 = 0.0; set(self, NM(723), Value(t110294), SITE(73561)); t110294; });
(void)({ const double t110295 = 0.0; set(self, NM(754), Value(t110295), SITE(73562)); t110295; });
(void)({ const double t110296 = 0.0; set(self, NM(1800), Value(t110296), SITE(73563)); t110296; });
(void)({ const double t110297 = 0.0; set(self, NM(2866), Value(t110297), SITE(73564)); t110297; });
(void)({ const Value t110298 = element(G.WAY_358, 2.0); set(self, NM(474), t110298, SITE(73565)); t110298; });
(void)({ const double t110299 = 9.0; set(self, NM(2236), Value(t110299), SITE(73566)); t110299; });
(void)({ const double t110300 = 99.0; set(self, NM(446), Value(t110300), SITE(73567)); t110300; });
return self;
}
// spare 12141
Value w8141(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56321 = c[0]; Value x_56322 = c[1]; Value y_56323 = c[2]; Value r4_56324 = c[3]; Value t111915 = c[4]; if (t111915.undef()) t111915 = TX(152); Value hub2_56325 = t111915; 
(void)({ const Value t111916 = P15_56321; ({ const Value t111917[] = {({ const Value t111918[] = {x_56322, y_56323, r4_56324}; call(G.ov3_446, undefined, t111918, uint32_t(3)); }), TX(154)}; invoke(t111916, NM(116), SITE(74161), t111917, uint32_t(2)); }); });
(void)({ const Value t111919 = P15_56321; ({ const Value t111920[] = {({ const Value t111921[] = {x_56322, y_56323, Value((num(r4_56324) * 0.97))}; call(G.ov3_446, undefined, t111921, uint32_t(3)); }), Value(0.8), TX(70), Value(0.8)}; invoke(t111919, NM(117), SITE(74162), t111920, uint32_t(4)); }); });
(void)({ const Value t111922 = P15_56321; ({ const Value t111923[] = {({ const Value t111924[] = {x_56322, y_56323, Value((num(r4_56324) * 0.8))}; call(G.ov3_446, undefined, t111924, uint32_t(3)); }), Value(0.7), TX(70), Value(0.7)}; invoke(t111922, NM(117), SITE(74163), t111923, uint32_t(4)); }); });
(void)({ const Value t111925 = P15_56321; ({ const Value t111926[] = {({ const Value t111927[] = {x_56322, y_56323, Value((num(r4_56324) * 0.6))}; call(G.ov3_446, undefined, t111927, uint32_t(3)); }), hub2_56325}; invoke(t111925, NM(116), SITE(74164), t111926, uint32_t(2)); }); });
(void)({ const Value t111928 = P15_56321; ({ const Value t111929[] = {({ const Value t111930[] = {x_56322, y_56323, Value((num(r4_56324) * 0.6))}; call(G.ov3_446, undefined, t111930, uint32_t(3)); }), Value((num(y_56323) - (num(r4_56324) * 0.6))), add(y_56323, Value((num(r4_56324) * 0.6))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t111928, NM(127), SITE(74165), t111929, uint32_t(4)); }); });
(void)({ const Value t111931 = P15_56321; ({ const Value t111932[] = {({ const Value t111933[] = {x_56322, y_56323, Value((num(r4_56324) * 0.2))}; call(G.ov3_446, undefined, t111933, uint32_t(3)); }), TX(119)}; invoke(t111931, NM(116), SITE(74166), t111932, uint32_t(2)); }); });
{ double i_56326 = 0.0;
for (; (i_56326 < 5.0); (i_56326 = (i_56326 + 1.0))) {
{
double a2_56327 = ((i_56326 * 1.2566) + 0.3);
(void)({ const Value t111935 = P15_56321; ({ const Value t111936[] = {({ const Value t111937[] = {add(x_56322, Value(((std::cos(a2_56327) * num(r4_56324)) * 0.34))), add(y_56323, Value(((std::sin(a2_56327) * num(r4_56324)) * 0.34))), Value((num(r4_56324) * 0.055))}; call(G.ov3_446, undefined, t111937, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t111935, NM(116), SITE(74167), t111936, uint32_t(3)); }); });
}
} }
return undefined;
}
// lid 12182
Value w8143(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56330 = c[0]; 
(void)({ const Value t111945[] = {P15_56330, ({ const Value t111946[] = {G.PICK_495}; call(G.shell_450, undefined, t111946, uint32_t(1)); }), Value(function(w8144, "", 0, {P15_56330}, 2))}; call(G.inside3_452, undefined, t111945, uint32_t(3)); });
(void)({ const Value t111947 = P15_56330; ({ const Value t111948[] = {({ const Value t111949[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx3_445, undefined, t111949, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t111947, NM(127), SITE(74169), t111948, uint32_t(4)); }); });
return undefined;
}
// lid 12291
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56345 = c[0]; 
(void)({ const Value t112068 = P15_56345; ({ const Value t112069[] = {({ const Value t112070[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx3_445, undefined, t112070, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t112068, NM(116), SITE(74201), t112069, uint32_t(3)); }); });
(void)({ const Value t112071 = P15_56345; ({ const Value t112072[] = {({ const Value t112073[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx3_445, undefined, t112073, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t112071, NM(116), SITE(74202), t112072, uint32_t(3)); }); });
return undefined;
}
// nose 12408
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56366 = c[0]; 
(void)({ const Value t112230 = P15_56366; ({ const Value t112231[] = {({ const Value t112232[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112232, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.3), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t112230, NM(127), SITE(74244), t112231, uint32_t(4)); }); });
(void)({ const Value t112233 = P15_56366; ({ const Value t112234[] = {({ const Value t112235[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112235, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112233, NM(127), SITE(74245), t112234, uint32_t(4)); }); });
(void)({ const Value t112236[] = {P15_56366, TX(7008), TX(7009)}; call(G.line_468, undefined, t112236, uint32_t(3)); });
(void)f115(P15_56366, listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t112237[] = {P15_56366, Value(94.0)}; call(G.vanface_498, undefined, t112237, uint32_t(2)); });
Value d_56367 = ({ const Value t112238[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112238, uint32_t(7)); });
(void)({ const Value t112239[] = {P15_56366, d_56367, Value(76.0), Value(100.0)}; call(G.hole_470, undefined, t112239, uint32_t(4)); });
(void)({ const Value t112240[] = {P15_56366, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112240, uint32_t(9)); });
(void)({ const Value t112241[] = {P15_56366, Value(36.0), Value(72.0), TX(119), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump_7234, undefined, t112241, uint32_t(7)); });
(void)({ const Value t112242[] = {P15_56366, ({ const Value t112243[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t112243, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole_470, undefined, t112242, uint32_t(4)); });
(void)({ const Value t112244 = P15_56366; ({ const Value t112245[] = {({ const Value t112246[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t112246, uint32_t(4)); }), TX(70)}; invoke(t112244, NM(129), SITE(74246), t112245, uint32_t(2)); }); });
(void)({ const Value t112247[] = {P15_56366, Value(61.0), TX(121)}; call(G.plate_7235, undefined, t112247, uint32_t(3)); });
return undefined;
}
// back 13110
Value w8208(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56484 = c[0]; 
(void)({ const Value t113093 = P15_56484; ({ const Value t113094[] = {({ const Value t113095[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113095, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113093, NM(116), SITE(74488), t113094, uint32_t(2)); }); });
(void)({ const Value t113096 = P15_56484; ({ const Value t113097[] = {({ const Value t113098[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx3_445, undefined, t113098, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t113096, NM(116), SITE(74489), t113097, uint32_t(3)); }); });
(void)({ const Value t113099[] = {P15_56484, ({ const Value t113100[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx3_445, undefined, t113100, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one_488, undefined, t113099, uint32_t(5)); });
(void)({ const Value t113101 = P15_56484; ({ const Value t113102[] = {({ const Value t113103[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx3_445, undefined, t113103, uint32_t(5)); }), Value(0.8), TX(123), Value(0.6)}; invoke(t113101, NM(117), SITE(74490), t113102, uint32_t(4)); }); });
(void)({ const Value t113104[] = {P15_56484, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents_508, undefined, t113104, uint32_t(6)); });
(void)({ const Value t113105 = P15_56484; ({ const Value t113106[] = {({ const Value t113107[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx3_445, undefined, t113107, uint32_t(5)); }), TX(119)}; invoke(t113105, NM(116), SITE(74491), t113106, uint32_t(2)); }); });
(void)({ const Value t113108[] = {P15_56484, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(7057), Value(false), Value(1.0), TX(119)}; call(G.lam_7231, undefined, t113108, uint32_t(6)); });
(void)({ const Value t113109 = P15_56484; ({ const Value t113110[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t113109, NM(136), SITE(74492), t113110, uint32_t(4)); }); });
(void)({ const Value t113111 = P15_56484; ({ const Value t113112[] = {({ const Value t113113[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx3_445, undefined, t113113, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t113111, NM(116), SITE(74493), t113112, uint32_t(2)); }); });
(void)({ const Value t113114[] = {P15_56484, Value(38.0), Value(58.0), TX(119), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump_7234, undefined, t113114, uint32_t(7)); });
(void)({ const Value t113115 = P15_56484; ({ const Value t113116[] = {({ const Value t113117[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx3_445, undefined, t113117, uint32_t(5)); }), TX(59)}; invoke(t113115, NM(129), SITE(74494), t113116, uint32_t(2)); }); });
(void)({ const Value t113118 = P15_56484; ({ const Value t113119[] = {TX(287), ({ const Value t113120[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx3_445, undefined, t113120, uint32_t(5)); })}; invoke(t113118, NM(133), SITE(74495), t113119, uint32_t(2)); }); });
(void)({ const Value t113121[] = {P15_56484, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe_460, undefined, t113121, uint32_t(4)); });
return undefined;
}
// function 13231
Value w8223(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56504 = c.fn->held_()[0];   
(void)({ const Value t113301 = P15_56504; ({ const Value t113302[] = {({ const Value t113303[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113303, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113301, NM(116), SITE(74547), t113302, uint32_t(2)); }); });
(void)({ const Value t113304 = P15_56504; ({ const Value t113305[] = {({ const Value t113306[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113306, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113304, NM(127), SITE(74548), t113305, uint32_t(4)); }); });
return undefined;
}
// nose 14869
Value w8345(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56802 = c[0]; 
(void)({ const Value t114885 = P15_56802; ({ const Value t114886[] = {({ const Value t114887[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx3_445, undefined, t114887, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t114885, NM(116), SITE(75031), t114886, uint32_t(2)); }); });
(void)({ const Value t114888 = P15_56802; ({ const Value t114889[] = {({ const Value t114890[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_444, undefined, t114890, uint32_t(4)); }), TX(113), Value(0.9)}; invoke(t114888, NM(116), SITE(75032), t114889, uint32_t(3)); }); });
(void)({ const Value t114891 = P15_56802; ({ const Value t114892[] = {({ const Value t114893[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_444, undefined, t114893, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114891, NM(135), SITE(75033), t114892, uint32_t(4)); }); });
(void)({ const Value t114894 = P15_56802; ({ const Value t114895[] = {({ const Value t114896[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx3_445, undefined, t114896, uint32_t(5)); }), TX(152)}; invoke(t114894, NM(116), SITE(75034), t114895, uint32_t(2)); }); });
(void)({ const Value t114897 = P15_56802; ({ const Value t114898[] = {({ const Value t114899[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx3_445, undefined, t114899, uint32_t(5)); }), TX(119)}; invoke(t114897, NM(116), SITE(75035), t114898, uint32_t(2)); }); });
(void)({ const Value t114900 = P15_56802; ({ const Value t114901[] = {TX(7158), Value(2.2), TX(152), Value(1.0)}; invoke(t114900, NM(117), SITE(75036), t114901, uint32_t(4)); }); });
(void)({ const Value t114902 = P15_56802; ({ const Value t114903[] = {({ const Value t114904[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx3_445, undefined, t114904, uint32_t(5)); }), TX(149)}; invoke(t114902, NM(129), SITE(75037), t114903, uint32_t(2)); }); });
(void)({ const Value t114905[] = {P15_56802, Value(46.0), Value(40.0)}; call(G.drawbar_541, undefined, t114905, uint32_t(3)); });
return undefined;
}
// first 15988
Value w8426(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57031 = c[0]; Value back6_57032 = c[1]; 
for (Walk t116194(listed({Value(118.0)})); t116194.next();) { Value x_57034 = t116194.now();
{
Value d_57035 = ({ const Value t116195[] = {Value((num(x_57034) - 33.0)), Value(0.0), add(x_57034, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx3_445, undefined, t116195, uint32_t(5)); });
(void)({ const Value t116196 = P15_57031; ({ const Value t116197[] = {d_57035, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t116196, NM(129), SITE(75508), t116197, uint32_t(2)); }); });
{ double y_57036 = 5.0;
for (; (y_57036 < 118.0); (void)(y_57036 = (y_57036 + 12.0))) {
{
(void)({ const Value t116199 = P15_57031; ({ const Value t116200[] = {({ const Value t116201[] = {Value((num(x_57034) - 31.0)), Value(y_57036), add(x_57034, Value(31.0)), Value((y_57036 + 7.0)), Value(1.6)}; call(G.bx3_445, undefined, t116201, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t116199, NM(129), SITE(75509), t116200, uint32_t(2)); }); });
(void)({ const Value t116202 = P15_57031; ({ const Value t116203[] = {glue({TX(89), Value((num(x_57034) - 31.0)), TX(1), Value((y_57036 + 7.0)), TX(69), add(x_57034, Value(31.0)), TX(1), Value((y_57036 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t116202, NM(128), SITE(75510), t116203, uint32_t(4)); }); });
(void)({ const Value t116204 = P15_57031; ({ const Value t116205[] = {({ const Value t116206[] = {Value((num(x_57034) - 5.0)), Value((y_57036 + 1.0)), add(x_57034, Value(5.0)), Value((y_57036 + 6.0)), Value(1.0)}; call(G.bx3_445, undefined, t116206, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t116204, NM(129), SITE(75511), t116205, uint32_t(2)); }); });
}
} }
(void)({ const Value t116207 = P15_57031; ({ const Value t116208[] = {d_57035, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t116207, NM(135), SITE(75512), t116208, uint32_t(4)); }); });
(void)({ const Value t116209 = P15_57031; ({ const Value t116210[] = {({ const Value t116211[] = {Value((num(x_57034) - 34.0)), Value(116.0), add(x_57034, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx3_445, undefined, t116211, uint32_t(5)); }), TX(120)}; invoke(t116209, NM(129), SITE(75513), t116210, uint32_t(2)); }); });
(void)({ const Value t116212 = P15_57031; ({ const Value t116213[] = {({ const Value t116214[] = {Value((num(x_57034) - 34.0)), Value(116.0), add(x_57034, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx3_445, undefined, t116214, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116212, NM(135), SITE(75514), t116213, uint32_t(4)); }); });
}
}
Value c2_57033 = ({ const Value t116215[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_444, undefined, t116215, uint32_t(6)); });
if (truthy(back6_57032)) {
{
(void)({ const Value t116216 = P15_57031; ({ const Value t116217[] = {c2_57033, TX(281)}; invoke(t116216, NM(116), SITE(75515), t116217, uint32_t(2)); }); });
(void)({ const Value t116218 = P15_57031; ({ const Value t116219[] = {c2_57033, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t116218, NM(127), SITE(75516), t116219, uint32_t(4)); }); });
(void)({ const Value t116220[] = {P15_57031, ({ const Value t116221[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx3_445, undefined, t116221, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one_488, undefined, t116220, uint32_t(5)); });
(void)({ const Value t116222 = P15_57031; ({ const Value t116223[] = {({ const Value t116224[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx3_445, undefined, t116224, uint32_t(5)); }), TX(129)}; invoke(t116222, NM(129), SITE(75517), t116223, uint32_t(2)); }); });
Value k_57037 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t116225(k_57037); t116225.next();) { const Value t116226 = listOf(t116225.now()); Value x_57038 = element(t116226, 0.0); Value y_57039 = element(t116226, 1.0); Value w_57040 = element(t116226, 2.0); Value h4_57041 = element(t116226, 3.0); Value col_57042 = element(t116226, 4.0);
{
Value d_57043 = ({ const Value t116227[] = {x_57038, y_57039, add(x_57038, w_57040), add(y_57039, h4_57041), Value(3.0)}; call(G.bx3_445, undefined, t116227, uint32_t(5)); });
(void)({ const Value t116228 = P15_57031; ({ const Value t116229[] = {d_57043, col_57042}; invoke(t116228, NM(116), SITE(75518), t116229, uint32_t(2)); }); });
(void)({ const Value t116230 = P15_57031; ({ const Value t116231[] = {d_57043, y_57039, add(y_57039, h4_57041), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t116230, NM(127), SITE(75519), t116231, uint32_t(4)); }); });
(void)({ const Value t116232 = P15_57031; ({ const Value t116233[] = {d_57043, Value(0.9), TX(70), Value(0.7)}; invoke(t116232, NM(117), SITE(75520), t116233, uint32_t(4)); }); });
(void)({ const Value t116234 = P15_57031; ({ const Value t116235[] = {({ const Value t116236[] = {add(x_57038, Value(6.0)), add(y_57039, Value(6.0)), Value((num(add(x_57038, w_57040)) - 6.0)), Value((num(add(y_57039, h4_57041)) - 6.0)), Value(2.0)}; call(G.bx3_445, undefined, t116236, uint32_t(5)); }), Value(0.8), TX(70), Value(0.35)}; invoke(t116234, NM(117), SITE(75521), t116235, uint32_t(4)); }); });
(void)({ const Value t116237 = P15_57031; ({ const Value t116238[] = {({ const Value t116239[] = {Value((num(add(x_57038, Value((num(w_57040) / 2.0)))) - 8.0)), Value((num(add(y_57039, h4_57041)) - 16.0)), add(add(x_57038, Value((num(w_57040) / 2.0))), Value(8.0)), Value((num(add(y_57039, h4_57041)) - 11.0)), Value(1.0)}; call(G.bx3_445, undefined, t116239, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t116237, NM(116), SITE(75522), t116238, uint32_t(3)); }); });
}
}
(void)({ const Value t116240 = P15_57031; ({ const Value t116241[] = {TX(7243), Value(3.4), TX(152), Value(1.0)}; invoke(t116240, NM(128), SITE(75523), t116241, uint32_t(4)); }); });
(void)({ const Value t116242 = P15_57031; ({ const Value t116243[] = {TX(7244), Value(3.0), TX(152), Value(1.0)}; invoke(t116242, NM(117), SITE(75524), t116243, uint32_t(4)); }); });
(void)({ const Value t116244 = P15_57031; ({ const Value t116245[] = {TX(7245), Value(2.0), TX(152), Value(1.0)}; invoke(t116244, NM(117), SITE(75525), t116245, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t116246 = P15_57031; ({ const Value t116247[] = {c2_57033, TX(120)}; invoke(t116246, NM(116), SITE(75526), t116247, uint32_t(2)); }); });
(void)({ const Value t116248 = P15_57031; ({ const Value t116249[] = {c2_57033, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_453, Value(0.35)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t116248, NM(127), SITE(75527), t116249, uint32_t(4)); }); });
(void)({ const Value t116250 = P15_57031; ({ const Value t116251[] = {c2_57033, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_453, Value(0.34)}), listed({Value(0.1), G.SH_453, Value(0.0)}), listed({Value(0.9), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.34)})})}; invoke(t116250, NM(131), SITE(75528), t116251, uint32_t(4)); }); });
(void)({ const Value t116252 = P15_57031; ({ const Value t116253[] = {c2_57033, Value(0.7), TX(123), Value(0.7)}; invoke(t116252, NM(117), SITE(75529), t116253, uint32_t(4)); }); });
(void)({ Value t116254 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f115(P15_57031, t116254, made(SHAPE(11), {Value(1.0), Value(3.4)})); });
(void)({ const Value t116255 = P15_57031; ({ const Value t116256[] = {TX(7246), Value(2.6), TX(120), Value(1.0)}; invoke(t116255, NM(117), SITE(75530), t116256, uint32_t(4)); }); });
for (Walk t116257(listed({Value(34.0), Value(70.0)})); t116257.next();) { Value x_57044 = t116257.now();
{
(void)({ const Value t116258 = P15_57031; ({ const Value t116259[] = {({ const Value t116260[] = {Value((num(x_57044) - 9.0)), Value(322.0), add(x_57044, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx3_445, undefined, t116260, uint32_t(5)); }), TX(70)}; invoke(t116258, NM(129), SITE(75531), t116259, uint32_t(2)); }); });
(void)({ const Value t116261 = P15_57031; ({ const Value t116262[] = {({ const Value t116263[] = {Value((num(x_57044) - 7.0)), Value(323.6), add(x_57044, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx3_445, undefined, t116263, uint32_t(5)); }), TX(118)}; invoke(t116261, NM(129), SITE(75532), t116262, uint32_t(2)); }); });
}
}
(void)({ const Value t116264 = P15_57031; ({ const Value t116265[] = {({ const Value t116266[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx3_445, undefined, t116266, uint32_t(5)); }), TX(165)}; invoke(t116264, NM(116), SITE(75533), t116265, uint32_t(2)); }); });
}
}
(void)({ const Value t116267[] = {P15_57031, Value(40.0), Value(341.0)}; call(G.beacon_568, undefined, t116267, uint32_t(3)); });
return undefined;
}
// first 16138
Value w8440(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57059 = c[0]; 
for (Walk t116357(listed({Value((-60.0)), Value(60.0)})); t116357.next();) { Value x_57060 = t116357.now();
(void)({ const Value t116358[] = {P15_57059, x_57060, Value(327.0)}; call(G.beacon_568, undefined, t116358, uint32_t(3)); });
}
return undefined;
}
// s 16257
Value w8452(const Call& c) { Globals& G = *now_; (void)c;     Value t_57082 = c[0]; 
return ({ const Value t116447[] = {t_57082, Value(function(w8453, "", 0, {t_57082}, 2))}; call(G.memo_573, undefined, t116447, uint32_t(2)); });
}
// dash 18063
Value w8516(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57537 = c[0]; 
Value TW_57538 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t120173 = P15_57537; ({ const Value t120174[] = {({ const Value t120175[] = {TX(8024)}; call(G.s_576, undefined, t120175, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t120173, NM(116), SITE(76884), t120174, uint32_t(2)); }); });
(void)({ const Value t120176 = P15_57537; ({ const Value t120177[] = {({ const Value t120178[] = {TX(8024)}; call(G.s_576, undefined, t120178, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t120176, NM(127), SITE(76885), t120177, uint32_t(4)); }); });
(void)({ const Value t120179 = P15_57537; ({ const Value t120180[] = {({ const Value t120181[] = {TX(8025)}; call(G.s_576, undefined, t120181, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t120179, NM(116), SITE(76886), t120180, uint32_t(2)); }); });
(void)({ const Value t120182 = P15_57537; ({ const Value t120183[] = {({ const Value t120184[] = {TX(8025)}; call(G.s_576, undefined, t120184, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t120182, NM(127), SITE(76887), t120183, uint32_t(4)); }); });
for (Walk t120185(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t120185.next();) { Value x_57545 = t120185.now();
(void)({ const Value t120186 = P15_57537; ({ const Value t120187[] = {glue({TX(89), x_57545, TX(8026), add(x_57545, Value(12.0)), TX(8027)}), Value(0.7), TX(70), Value(0.9)}; invoke(t120186, NM(117), SITE(76888), t120187, uint32_t(4)); }); });
}
Value K2_57540 = ({ const Value t120188[] = {TX(8028)}; call(G.s_576, undefined, t120188, uint32_t(1)); });
(void)({ const Value t120189 = P15_57537; ({ const Value t120190[] = {K2_57540, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t120189, NM(116), SITE(76889), t120190, uint32_t(2)); }); });
(void)({ const Value t120191 = P15_57537; ({ const Value t120192[] = {K2_57540, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t120191, NM(127), SITE(76890), t120192, uint32_t(4)); }); });
(void)({ const Value t120193 = P15_57537; ({ const Value t120194[] = {K2_57540, Value(0.4), TX(70), Value(0.8)}; invoke(t120193, NM(117), SITE(76891), t120194, uint32_t(4)); }); });
(void)({ const Value t120195 = P15_57537; ({ const Value t120196[] = {TX(8029), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t120195, NM(117), SITE(76892), t120196, uint32_t(4)); }); });
(void)({ const Value t120197 = P15_57537; ({ const Value t120198[] = {({ const Value t120199[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring_579, undefined, t120199, uint32_t(3)); }), TX(149), Value(0.85)}; invoke(t120197, NM(116), SITE(76893), t120198, uint32_t(3)); }); });
(void)({ const Value t120200 = P15_57537; ({ const Value t120201[] = {({ const Value t120202[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring_579, undefined, t120202, uint32_t(3)); }), TX(70)}; invoke(t120200, NM(116), SITE(76894), t120201, uint32_t(2)); }); });
(void)({ const Value t120203 = P15_57537; ({ const Value t120204[] = {({ const Value t120205[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring_579, undefined, t120205, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t120203, NM(116), SITE(76895), t120204, uint32_t(2)); }); });
(void)({ const Value t120206 = P15_57537; ({ const Value t120207[] = {({ const Value t120208[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring_579, undefined, t120208, uint32_t(3)); }), TX(92), Value(0.3)}; invoke(t120206, NM(116), SITE(76896), t120207, uint32_t(3)); }); });
for (Walk t120209(listed({Value((-27.6)), Value((-30.4))})); t120209.next();) { Value y_57546 = t120209.now();
{
(void)({ const Value t120210 = P15_57537; ({ const Value t120211[] = {({ const Value t120212[] = {Value(28.6), y_57546, Value(1.0)}; call(G.ring_579, undefined, t120212, uint32_t(3)); }), TX(152)}; invoke(t120210, NM(116), SITE(76897), t120211, uint32_t(2)); }); });
(void)({ const Value t120213 = P15_57537; ({ const Value t120214[] = {glue({TX(8030), y_57546, TX(8031), add(y_57546, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t120213, NM(117), SITE(76898), t120214, uint32_t(4)); }); });
}
}
(void)({ const Value t120215 = P15_57537; ({ const Value t120216[] = {({ const Value t120217[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box3_580, undefined, t120217, uint32_t(5)); }), TX(70)}; invoke(t120215, NM(116), SITE(76899), t120216, uint32_t(2)); }); });
{ double y_57547 = (-38.2);
for (; (y_57547 < (-34.0)); (void)(y_57547 = (y_57547 + 1.2))) {
(void)({ const Value t120219 = P15_57537; ({ const Value t120220[] = {glue({TX(8032), Value(y_57547), TX(8033), Value(y_57547)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t120219, NM(117), SITE(76900), t120220, uint32_t(4)); }); });
} }
Value Q6_57541 = ({ const Value t120221[] = {TX(8034)}; call(G.s_576, undefined, t120221, uint32_t(1)); });
(void)({ const Value t120222 = P15_57537; ({ const Value t120223[] = {Q6_57541, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t120222, NM(116), SITE(76901), t120223, uint32_t(2)); }); });
(void)({ const Value t120224 = P15_57537; ({ const Value t120225[] = {Q6_57541, Value(0.35), TX(70), Value(0.8)}; invoke(t120224, NM(117), SITE(76902), t120225, uint32_t(4)); }); });
for (Walk t120226(listed({Value((-20.8)), Value((-24.4))})); t120226.next();) { Value y_57548 = t120226.now();
{ double x_57549 = 41.0;
for (; (x_57549 < 57.0); (void)(x_57549 = (x_57549 + 3.0))) {
{
(void)({ const Value t120228 = P15_57537; ({ const Value t120229[] = {({ const Value t120230[] = {Value(x_57549), y_57548, Value(1.0)}; call(G.ring_579, undefined, t120230, uint32_t(3)); }), TX(70)}; invoke(t120228, NM(116), SITE(76903), t120229, uint32_t(2)); }); });
(void)({ const Value t120231 = P15_57537; ({ const Value t120232[] = {({ const Value t120233[] = {Value(x_57549), y_57548, Value(0.5)}; call(G.ring_579, undefined, t120233, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t120231, NM(116), SITE(76904), t120232, uint32_t(2)); }); });
}
} }
}
for (Walk t120234(listed({Value((-29.4)), Value((-34.2))})); t120234.next();) { Value y_57550 = t120234.now();
{ double x_57551 = 41.6;
for (; (x_57551 < 56.0); (void)(x_57551 = (x_57551 + 4.4))) {
{
(void)({ const Value t120236 = P15_57537; ({ const Value t120237[] = {({ const Value t120238[] = {Value(x_57551), y_57550, Value(3.6), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120238, uint32_t(5)); }), TX(70)}; invoke(t120236, NM(116), SITE(76905), t120237, uint32_t(2)); }); });
(void)({ const Value t120239 = P15_57537; ({ const Value t120240[] = {({ const Value t120241[] = {Value(x_57551), y_57550, Value(3.6), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120241, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t120239, NM(117), SITE(76906), t120240, uint32_t(4)); }); });
}
} }
}
{ double x_57552 = 41.0;
for (; (x_57552 < 57.0); (void)(x_57552 = (x_57552 + 3.0))) {
{
(void)({ const Value t120243 = P15_57537; ({ const Value t120244[] = {({ const Value t120245[] = {Value(x_57552), Value((-39.4)), Value(1.0)}; call(G.ring_579, undefined, t120245, uint32_t(3)); }), TX(70)}; invoke(t120243, NM(116), SITE(76907), t120244, uint32_t(2)); }); });
(void)({ const Value t120246 = P15_57537; ({ const Value t120247[] = {({ const Value t120248[] = {Value(x_57552), Value((-39.4)), Value(0.5)}; call(G.ring_579, undefined, t120248, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t120246, NM(116), SITE(76908), t120247, uint32_t(2)); }); });
}
} }
for (Walk t120249(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t120249.next();) { const Value t120250 = listOf(t120249.now()); Value x_57553 = element(t120250, 0.0); Value c2_57554 = element(t120250, 1.0);
{
(void)({ const Value t120251 = P15_57537; ({ const Value t120252[] = {({ const Value t120253[] = {x_57553, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t120253, uint32_t(5)); }), TX(70)}; invoke(t120251, NM(116), SITE(76909), t120252, uint32_t(2)); }); });
(void)({ const Value t120254 = P15_57537; ({ const Value t120255[] = {({ const Value t120256[] = {x_57553, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box3_580, undefined, t120256, uint32_t(5)); }), c2_57554}; invoke(t120254, NM(116), SITE(76910), t120255, uint32_t(2)); }); });
}
}
Value Z7_57542 = ({ const Value t120257[] = {TX(8035)}; call(G.s_576, undefined, t120257, uint32_t(1)); });
(void)({ const Value t120258 = P15_57537; ({ const Value t120259[] = {Z7_57542, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t120258, NM(116), SITE(76911), t120259, uint32_t(2)); }); });
(void)({ const Value t120260 = P15_57537; ({ const Value t120261[] = {Z7_57542, Value(0.35), TX(70), Value(0.8)}; invoke(t120260, NM(117), SITE(76912), t120261, uint32_t(4)); }); });
(void)({ const Value t120262 = P15_57537; ({ const Value t120263[] = {({ const Value t120264[] = {TX(8036)}; call(G.s_576, undefined, t120264, uint32_t(1)); }), TX(70)}; invoke(t120262, NM(116), SITE(76913), t120263, uint32_t(2)); }); });
{ double y_57555 = (-36.0);
for (; (y_57555 < (-31.6)); (void)(y_57555 = (y_57555 + 1.1))) {
(void)({ const Value t120266 = P15_57537; ({ const Value t120267[] = {glue({TX(8037), Value(y_57555), TX(8038), Value(y_57555)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t120266, NM(117), SITE(76914), t120267, uint32_t(4)); }); });
} }
(void)f8517(TX(8039), 3.2, P15_57537);
(void)({ const Value t120268 = P15_57537; ({ const Value t120269[] = {({ const Value t120270[] = {TX(8040)}; call(G.s_576, undefined, t120270, uint32_t(1)); }), TW_57538}; invoke(t120268, NM(116), SITE(76915), t120269, uint32_t(2)); }); });
(void)({ const Value t120271 = P15_57537; ({ const Value t120272[] = {({ const Value t120273[] = {TX(8040)}; call(G.s_576, undefined, t120273, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t120271, NM(127), SITE(76916), t120272, uint32_t(4)); }); });
(void)({ const Value t120274 = P15_57537; ({ const Value t120275[] = {({ const Value t120276[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring_579, undefined, t120276, uint32_t(3)); }), TX(70)}; invoke(t120274, NM(116), SITE(76917), t120275, uint32_t(2)); }); });
(void)({ const Value t120277 = P15_57537; ({ const Value t120278[] = {({ const Value t120279[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring_579, undefined, t120279, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t120277, NM(117), SITE(76918), t120278, uint32_t(4)); }); });
(void)({ const Value t120280 = P15_57537; ({ const Value t120281[] = {({ const Value t120282[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring_579, undefined, t120282, uint32_t(3)); }), TX(92), Value(0.25)}; invoke(t120280, NM(116), SITE(76919), t120281, uint32_t(3)); }); });
(void)({ const Value t120283 = P15_57537; ({ const Value t120284[] = {({ const Value t120285[] = {TX(7430)}; call(G.s_576, undefined, t120285, uint32_t(1)); }), TX(70)}; invoke(t120283, NM(116), SITE(76920), t120284, uint32_t(2)); }); });
(void)({ const Value t120286 = P15_57537; ({ const Value t120287[] = {({ const Value t120288[] = {TX(8041)}; call(G.s_576, undefined, t120288, uint32_t(1)); }), TX(70)}; invoke(t120286, NM(116), SITE(76921), t120287, uint32_t(2)); }); });
(void)({ const Value t120289 = P15_57537; ({ const Value t120290[] = {({ const Value t120291[] = {TX(8042)}; call(G.s_576, undefined, t120291, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t120289, NM(116), SITE(76922), t120290, uint32_t(2)); }); });
return undefined;
}
// paint 25452
Value w8714(const Call& c) { (void)c;     Value P15_58197 = c[0]; Value d_58198 = c[1]; Value w_58199 = c[2]; Value y02_58200 = c[3]; Value y12_58201 = c[4]; Value belt2_58202 = c[5]; 
(void)({ const Value t121983 = P15_58197; ({ const Value t121984[] = {d_58198}; invoke(t121983, NM(116), SITE(77719), t121984, uint32_t(1)); }); });
(void)({ const Value t121985 = P15_58197; ({ const Value t121986[] = {d_58198, y02_58200, y12_58201, listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.22), TX(1971), Value(0.25)}), listed({Value((({ double t121987 = (num(belt2_58202) - num(y02_58200)); (t121987 / (num(y12_58201) - num(y02_58200))); }) * 0.8)), TX(120), Value(0.0)}), listed({Value(({ double t121988 = (num(belt2_58202) - num(y02_58200)); (t121988 / (num(y12_58201) - num(y02_58200))); })), TX(113), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t121989 = (num(belt2_58202) - num(y02_58200)); (t121989 / (num(y12_58201) - num(y02_58200))); }) + 0.12))), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t121985, NM(127), SITE(77720), t121986, uint32_t(4)); }); });
(void)({ const Value t121990 = P15_58197; ({ const Value t121991[] = {d_58198, Value(((-num(w_58199)) / 2.0)), Value((num(w_58199) / 2.0)), listed({listed({Value(0.0), TX(1971), Value(0.62)}), listed({Value(0.1), TX(1971), Value(0.16)}), listed({Value(0.2), TX(1971), Value(0.0)}), listed({Value(0.8), TX(1971), Value(0.0)}), listed({Value(0.9), TX(1971), Value(0.16)}), listed({Value(1.0), TX(1971), Value(0.62)})})}; invoke(t121990, NM(131), SITE(77721), t121991, uint32_t(4)); }); });
return undefined;
}
// front 25822
Value w8733(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58314 = c[0]; 
(void)({ const Value t122745 = P15_58314; ({ const Value t122746[] = {({ const Value t122747[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t122747, uint32_t(4)); }), TX(70)}; invoke(t122745, NM(116), SITE(77977), t122746, uint32_t(2)); }); });
(void)({ const Value t122748 = P15_58314; ({ const Value t122749[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t122748, NM(150), SITE(77978), t122749, uint32_t(3)); }); });
(void)({ const Value t122750[] = {P15_58314, ({ const Value t122751[] = {G.E53f_760}; call(G.half_737, undefined, t122751, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint_744, undefined, t122750, uint32_t(6)); });
(void)({ const Value t122752[] = {P15_58314, ({ const Value t122753[] = {TX(8318)}; call(G.half_737, undefined, t122753, uint32_t(1)); }), ({ const Value t122754[] = {TX(8319)}; call(G.half_737, undefined, t122754, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane2_746, undefined, t122752, uint32_t(5)); });
(void)({ const Value t122755 = P15_58314; ({ const Value t122756[] = {({ const Value t122757[] = {TX(8320)}; call(G.run2_740, undefined, t122757, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t122755, NM(117), SITE(77979), t122756, uint32_t(4)); }); });
(void)({ const Value t122758 = P15_58314; ({ const Value t122759[] = {({ const Value t122760[] = {TX(8321)}; call(G.run2_740, undefined, t122760, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t122758, NM(117), SITE(77980), t122759, uint32_t(4)); }); });
(void)({ const Value t122761 = P15_58314; ({ const Value t122762[] = {({ const Value t122763[] = {TX(8322)}; call(G.half_737, undefined, t122763, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.46)}), listed({Value(0.55), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t122761, NM(127), SITE(77981), t122762, uint32_t(4)); }); });
(void)({ const Value t122764 = P15_58314; ({ const Value t122765[] = {({ const Value t122766[] = {TX(8323)}; call(G.run2_740, undefined, t122766, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t122764, NM(128), SITE(77982), t122765, uint32_t(4)); }); });
(void)({ const Value t122767 = P15_58314; ({ const Value t122768[] = {({ const Value t122769[] = {TX(8324)}; call(G.half_737, undefined, t122769, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.26)})})}; invoke(t122767, NM(127), SITE(77983), t122768, uint32_t(4)); }); });
(void)({ const Value t122770 = P15_58314; ({ const Value t122771[] = {({ const Value t122772[] = {TX(8325)}; call(G.run2_740, undefined, t122772, uint32_t(1)); }), Value(0.55), TX(281), Value(0.75)}; invoke(t122770, NM(128), SITE(77984), t122771, uint32_t(4)); }); });
(void)({ const Value t122773 = P15_58314; ({ const Value t122774[] = {({ const Value t122775[] = {TX(8326)}; call(G.run2_740, undefined, t122775, uint32_t(1)); }), Value(0.35), TX(113), Value(0.6)}; invoke(t122773, NM(128), SITE(77985), t122774, uint32_t(4)); }); });
for (Walk t122776(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t122776.next();) { const Value t122777 = listOf(t122776.now()); Value y_58319 = element(t122777, 0.0); Value w_58320 = element(t122777, 1.0);
{
(void)({ const Value t122778 = P15_58314; ({ const Value t122779[] = {glue({TX(89), Value((-num(w_58320))), TX(1), y_58319, TX(7341), w_58320}), Value(0.6), TX(70), Value(0.85)}; invoke(t122778, NM(117), SITE(77986), t122779, uint32_t(4)); }); });
(void)({ const Value t122780 = P15_58314; ({ const Value t122781[] = {glue({TX(89), Value((-num(w_58320))), TX(1), Value((num(y_58319) - 0.45)), TX(7341), w_58320}), Value(0.25), TX(113), Value(0.7)}; invoke(t122780, NM(117), SITE(77987), t122781, uint32_t(4)); }); });
}
}
for (Walk t122782(listed({Value(79.6), Value(80.8), Value(81.9)})); t122782.next();) { Value y_58321 = t122782.now();
(void)({ const Value t122783 = P15_58314; ({ const Value t122784[] = {glue({TX(8327), y_58321, TX(8328)}), Value(0.55), TX(70), Value(0.8)}; invoke(t122783, NM(128), SITE(77988), t122784, uint32_t(4)); }); });
}
Value F6_58315 = ({ const Value t122785[] = {TX(8329)}; call(G.half_737, undefined, t122785, uint32_t(1)); });
(void)({ const Value t122786 = P15_58314; ({ const Value t122787[] = {F6_58315, TX(70)}; invoke(t122786, NM(116), SITE(77989), t122787, uint32_t(2)); }); });
(void)({ const Value t122788 = P15_58314; ({ const Value t122789[] = {F6_58315, Value(0.4), TX(123), Value(0.8)}; invoke(t122788, NM(117), SITE(77990), t122789, uint32_t(4)); }); });
(void)({ const Value t122790 = P15_58314; ({ const Value t122791[] = {({ const Value t122792[] = {TX(8330)}; call(G.half_737, undefined, t122792, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t122790, NM(127), SITE(77991), t122791, uint32_t(4)); }); });
for (Walk t122793(listed({listed({Value(66.8), TX(117)}), listed({Value(52.4), TX(7020)})})); t122793.next();) { const Value t122794 = listOf(t122793.now()); Value x_58322 = element(t122794, 0.0); Value k_58323 = element(t122794, 1.0);
{
(void)({ const Value t122795 = P15_58314; ({ const Value t122796[] = {({ const Value t122797[] = {x_58322, Value(64.6), Value(7.0)}; call(G.ov4_741, undefined, t122797, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t122795, NM(129), SITE(77992), t122796, uint32_t(2)); }); });
(void)({ const Value t122798 = P15_58314; ({ const Value t122799[] = {({ const Value t122800[] = {x_58322, Value(64.6), Value(6.4)}; call(G.ov4_741, undefined, t122800, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t122798, NM(129), SITE(77993), t122799, uint32_t(2)); }); });
if (equal(k_58323, TX(117))) { (void)({ const Value t122801 = P15_58314; ({ const Value t122802[] = {TX(117), ({ const Value t122803[] = {x_58322, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t122803, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t122801, NM(133), SITE(77994), t122802, uint32_t(3)); }); });
 } else { (void)({ const Value t122804 = P15_58314; ({ const Value t122805[] = {({ const Value t122806[] = {x_58322, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t122806, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t122804, NM(129), SITE(77995), t122805, uint32_t(2)); }); });
 }
(void)({ const Value t122807 = P15_58314; ({ const Value t122808[] = {({ const Value t122809[] = {x_58322, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t122809, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.38)})})}; invoke(t122807, NM(135), SITE(77996), t122808, uint32_t(4)); }); });
if (equal(k_58323, TX(117))) {
{
(void)({ const Value t122810 = P15_58314; ({ const Value t122811[] = {({ const Value t122812[] = {x_58322, Value(64.6), Value(2.9)}; call(G.ov4_741, undefined, t122812, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t122810, NM(129), SITE(77997), t122811, uint32_t(3)); }); });
(void)({ const Value t122813 = P15_58314; ({ const Value t122814[] = {({ const Value t122815[] = {x_58322, Value(64.6), Value(2.9)}; call(G.ov4_741, undefined, t122815, uint32_t(3)); }), Value(0.4), TX(92), Value(0.4)}; invoke(t122813, NM(128), SITE(77998), t122814, uint32_t(4)); }); });
(void)({ const Value t122816 = P15_58314; ({ const Value t122817[] = {({ const Value t122818[] = {Value((num(x_58322) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov4_741, undefined, t122818, uint32_t(3)); }), TX(92), Value(0.6)}; invoke(t122816, NM(129), SITE(77999), t122817, uint32_t(3)); }); });
}
} else {
for (Walk t122819(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t122819.next();) { Value q2_58324 = t122819.now();
(void)({ const Value t122820 = P15_58314; ({ const Value t122821[] = {glue({TX(89), ({ const Value t122822[] = {add(x_58322, q2_58324)}; call(G.R_733, undefined, t122822, uint32_t(1)); }), TX(1), ({ const Value t122823[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_58324) * num(q2_58324))))))}; call(G.R_733, undefined, t122823, uint32_t(1)); }), TX(7684), ({ const Value t122824[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_58324) * num(q2_58324))))))}; call(G.R_733, undefined, t122824, uint32_t(1)); })}), Value(0.22), TX(119), Value(0.35)}; invoke(t122820, NM(128), SITE(78000), t122821, uint32_t(4)); }); });
}
}
(void)({ const Value t122825 = P15_58314; ({ const Value t122826[] = {({ const Value t122827[] = {x_58322, Value(64.6), Value(6.2)}; call(G.ov4_741, undefined, t122827, uint32_t(3)); }), Value(0.45), TX(152), Value(0.8)}; invoke(t122825, NM(128), SITE(78001), t122826, uint32_t(4)); }); });
}
}
Value G22_58316 = ({ const Value t122828[] = {TX(8331)}; call(G.half_737, undefined, t122828, uint32_t(1)); });
(void)({ const Value t122829 = P15_58314; ({ const Value t122830[] = {G22_58316, TX(116)}; invoke(t122829, NM(116), SITE(78002), t122830, uint32_t(2)); }); });
(void)({ const Value t122831 = P15_58314; ({ const Value t122832[] = {G22_58316, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(92), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t122831, NM(127), SITE(78003), t122832, uint32_t(4)); }); });
(void)({ const Value t122833 = P15_58314; ({ const Value t122834[] = {G22_58316, Value(0.4), TX(70), Value(0.8)}; invoke(t122833, NM(117), SITE(78004), t122834, uint32_t(4)); }); });
Value I2_58317 = ({ const Value t122835[] = {TX(8332)}; call(G.shut_739, undefined, t122835, uint32_t(1)); });
(void)({ const Value t122836 = P15_58314; ({ const Value t122837[] = {I2_58317, TX(70)}; invoke(t122836, NM(129), SITE(78005), t122837, uint32_t(2)); }); });
{ double x_58325 = 4.4;
for (; (x_58325 < 41.0); (void)(x_58325 = (x_58325 + 1.9))) {
(void)({ const Value t122839 = P15_58314; ({ const Value t122840[] = {glue({TX(89), ({ const Value t122841[] = {Value(x_58325)}; call(G.R_733, undefined, t122841, uint32_t(1)); }), TX(8333), Value(((x_58325 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t122839, NM(128), SITE(78006), t122840, uint32_t(4)); }); });
} }
(void)({ const Value t122842 = P15_58314; ({ const Value t122843[] = {I2_58317, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t122842, NM(128), SITE(78007), t122843, uint32_t(4)); }); });
(void)({ const Value t122844 = P15_58314; ({ const Value t122845[] = {({ const Value t122846[] = {TX(8334)}; call(G.half_737, undefined, t122846, uint32_t(1)); }), TX(152)}; invoke(t122844, NM(116), SITE(78008), t122845, uint32_t(2)); }); });
(void)({ const Value t122847 = P15_58314; ({ const Value t122848[] = {({ const Value t122849[] = {TX(8335)}; call(G.half_737, undefined, t122849, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t122847, NM(116), SITE(78009), t122848, uint32_t(2)); }); });
Value B14_58318 = ({ const Value t122850[] = {TX(8336)}; call(G.half_737, undefined, t122850, uint32_t(1)); });
(void)({ const Value t122851 = P15_58314; ({ const Value t122852[] = {B14_58318}; invoke(t122851, NM(116), SITE(78010), t122852, uint32_t(1)); }); });
(void)({ const Value t122853 = P15_58314; ({ const Value t122854[] = {B14_58318, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.56), TX(281), Value(0.32)}), listed({Value(0.62), TX(281), Value(0.12)}), listed({Value(0.85), TX(113), Value(0.06)}), listed({Value(0.87), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.62)})})}; invoke(t122853, NM(127), SITE(78011), t122854, uint32_t(4)); }); });
(void)({ const Value t122855 = P15_58314; ({ const Value t122856[] = {({ const Value t122857[] = {TX(8337)}; call(G.arch_738, undefined, t122857, uint32_t(1)); }), Value(0.5), TX(123), Value(0.9)}; invoke(t122855, NM(117), SITE(78012), t122856, uint32_t(4)); }); });
(void)({ const Value t122858 = P15_58314; ({ const Value t122859[] = {({ const Value t122860[] = {TX(8338)}; call(G.run2_740, undefined, t122860, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t122858, NM(128), SITE(78013), t122859, uint32_t(4)); }); });
(void)({ const Value t122861 = P15_58314; ({ const Value t122862[] = {({ const Value t122863[] = {TX(8339)}; call(G.run2_740, undefined, t122863, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t122861, NM(128), SITE(78014), t122862, uint32_t(4)); }); });
(void)({ const Value t122864 = P15_58314; ({ const Value t122865[] = {({ const Value t122866[] = {TX(8340)}; call(G.half_737, undefined, t122866, uint32_t(1)); }), TX(70)}; invoke(t122864, NM(116), SITE(78015), t122865, uint32_t(2)); }); });
(void)({ const Value t122867 = P15_58314; ({ const Value t122868[] = {({ const Value t122869[] = {TX(8341)}; call(G.shut_739, undefined, t122869, uint32_t(1)); }), TX(70)}; invoke(t122867, NM(129), SITE(78016), t122868, uint32_t(2)); }); });
{ double x_58326 = 45.0;
for (; (x_58326 < 63.0); (void)(x_58326 = (x_58326 + 1.6))) {
(void)({ const Value t122871 = P15_58314; ({ const Value t122872[] = {glue({TX(89), ({ const Value t122873[] = {Value(x_58326)}; call(G.R_733, undefined, t122873, uint32_t(1)); }), TX(8342)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t122871, NM(128), SITE(78017), t122872, uint32_t(4)); }); });
} }
for (Walk t122874(listed({Value(44.4), Value(46.0), Value(47.6)})); t122874.next();) { Value y_58327 = t122874.now();
(void)({ const Value t122875 = P15_58314; ({ const Value t122876[] = {glue({TX(8343), y_58327, TX(8344)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t122875, NM(128), SITE(78018), t122876, uint32_t(4)); }); });
}
(void)({ const Value t122877 = P15_58314; ({ const Value t122878[] = {({ const Value t122879[] = {TX(8340)}; call(G.half_737, undefined, t122879, uint32_t(1)); }), Value(0.35), TX(113), Value(0.4)}; invoke(t122877, NM(117), SITE(78019), t122878, uint32_t(4)); }); });
(void)({ const Value t122880 = P15_58314; ({ const Value t122881[] = {TX(143), ({ const Value t122882[] = {TX(8345)}; call(G.shut_739, undefined, t122882, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t122880, NM(133), SITE(78020), t122881, uint32_t(3)); }); });
for (Walk t122883(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t122883.next();) { Value x_58328 = t122883.now();
(void)({ const Value t122884 = P15_58314; ({ const Value t122885[] = {glue({TX(89), x_58328, TX(8346)}), Value(0.22), TX(70), Value(0.3)}; invoke(t122884, NM(128), SITE(78021), t122885, uint32_t(4)); }); });
}
(void)({ const Value t122886 = P15_58314; ({ const Value t122887[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t122886, NM(136), SITE(78022), t122887, uint32_t(4)); }); });
(void)({ const Value t122888 = P15_58314; ({ const Value t122889[] = {({ const Value t122890[] = {TX(8347)}; call(G.half_737, undefined, t122890, uint32_t(1)); }), TX(70)}; invoke(t122888, NM(116), SITE(78023), t122889, uint32_t(2)); }); });
for (Walk t122891(listed({Value(29.4), Value(32.6)})); t122891.next();) { Value y_58329 = t122891.now();
{
(void)({ const Value t122892 = P15_58314; ({ const Value t122893[] = {glue({TX(8348), y_58329, TX(8349)}), Value(1.1), TX(281)}; invoke(t122892, NM(117), SITE(78024), t122893, uint32_t(3)); }); });
(void)({ const Value t122894 = P15_58314; ({ const Value t122895[] = {glue({TX(8348), add(y_58329, Value(0.3)), TX(8349)}), Value(0.4), TX(113), Value(0.6)}; invoke(t122894, NM(117), SITE(78025), t122895, uint32_t(4)); }); });
}
}
for (Walk t122896(listed({Value(9.6), Value(28.8)})); t122896.next();) { Value x_58330 = t122896.now();
(void)({ const Value t122897 = P15_58314; ({ const Value t122898[] = {glue({TX(89), x_58330, TX(8350)}), Value(1.1), TX(281)}; invoke(t122897, NM(128), SITE(78026), t122898, uint32_t(3)); }); });
}
(void)({ const Value t122899 = P15_58314; ({ const Value t122900[] = {({ const Value t122901[] = {TX(8351)}; call(G.shut_739, undefined, t122901, uint32_t(1)); }), TX(70)}; invoke(t122899, NM(129), SITE(78027), t122900, uint32_t(2)); }); });
(void)({ const Value t122902 = P15_58314; ({ const Value t122903[] = {({ const Value t122904[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t122904, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t122902, NM(129), SITE(78028), t122903, uint32_t(2)); }); });
(void)({ const Value t122905 = P15_58314; ({ const Value t122906[] = {({ const Value t122907[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t122907, uint32_t(5)); }), Value(0.35), TX(152), Value(0.7)}; invoke(t122905, NM(128), SITE(78029), t122906, uint32_t(4)); }); });
(void)({ const Value t122908 = P15_58314; ({ const Value t122909[] = {TX(8352), Value(0.25), TX(119), Value(0.6)}; invoke(t122908, NM(128), SITE(78030), t122909, uint32_t(4)); }); });
(void)({ const Value t122910 = P15_58314; ({ const Value t122911[] = {({ const Value t122912[] = {TX(8353)}; call(G.run2_740, undefined, t122912, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122910, NM(128), SITE(78031), t122911, uint32_t(4)); }); });
(void)({ const Value t122913 = P15_58314; ({ const Value t122914[] = {({ const Value t122915[] = {TX(8354)}; call(G.run2_740, undefined, t122915, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t122913, NM(128), SITE(78032), t122914, uint32_t(4)); }); });
(void)({ const Value t122916 = P15_58314; ({ const Value t122917[] = {({ const Value t122918[] = {TX(8355)}; call(G.shut_739, undefined, t122918, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122916, NM(135), SITE(78033), t122917, uint32_t(4)); }); });
return undefined;
}
// front 26663
Value w8762(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58452 = c[0]; 
(void)({ const Value t124529 = P15_58452; ({ const Value t124530[] = {({ const Value t124531[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t124531, uint32_t(4)); }), TX(70)}; invoke(t124529, NM(116), SITE(78559), t124530, uint32_t(2)); }); });
(void)({ const Value t124532 = P15_58452; ({ const Value t124533[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t124532, NM(150), SITE(78560), t124533, uint32_t(3)); }); });
(void)({ const Value t124534 = P15_58452; ({ const Value t124535[] = {({ const Value t124536[] = {G.E60f_772}; call(G.half_737, undefined, t124536, uint32_t(1)); })}; invoke(t124534, NM(116), SITE(78561), t124535, uint32_t(1)); }); });
(void)({ const Value t124537 = P15_58452; ({ const Value t124538[] = {({ const Value t124539[] = {G.E60f_772}; call(G.half_737, undefined, t124539, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(1.0), TX(1971), Value(0.08)})})}; invoke(t124537, NM(127), SITE(78562), t124538, uint32_t(4)); }); });
(void)({ const Value t124540[] = {P15_58452, get(get(P15_58452, NM(171), SITE(78563)), NM(328), SITE(78564)), Value(function(w8763, "", 0, {P15_58452}, 2))}; call(G.dress2_747, undefined, t124540, uint32_t(3)); });
(void)({ const Value t124541 = P15_58452; ({ const Value t124542[] = {({ const Value t124543[] = {TX(8676)}; call(G.half_737, undefined, t124543, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124541, NM(127), SITE(78565), t124542, uint32_t(4)); }); });
(void)({ const Value t124544 = P15_58452; ({ const Value t124545[] = {({ const Value t124546[] = {TX(8677)}; call(G.shut_739, undefined, t124546, uint32_t(1)); }), TX(70)}; invoke(t124544, NM(129), SITE(78566), t124545, uint32_t(2)); }); });
(void)({ const Value t124547 = P15_58452; ({ const Value t124548[] = {TX(143), ({ const Value t124549[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t124549, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t124547, NM(133), SITE(78567), t124548, uint32_t(3)); }); });
(void)({ const Value t124550 = P15_58452; ({ const Value t124551[] = {({ const Value t124552[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t124552, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t124550, NM(135), SITE(78568), t124551, uint32_t(4)); }); });
for (Walk t124553(listed({Value(45.0), Value(46.8), Value(48.6)})); t124553.next();) { Value y_58456 = t124553.now();
(void)({ const Value t124554 = P15_58452; ({ const Value t124555[] = {glue({TX(8678), y_58456, TX(8679)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t124554, NM(128), SITE(78569), t124555, uint32_t(4)); }); });
}
(void)({ const Value t124556 = P15_58452; ({ const Value t124557[] = {({ const Value t124558[] = {TX(8680)}; call(G.half_737, undefined, t124558, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t124556, NM(116), SITE(78570), t124557, uint32_t(3)); }); });
for (Walk t124559(listed({Value(33.2), Value(36.0), Value(38.8)})); t124559.next();) { Value y_58457 = t124559.now();
(void)({ const Value t124560 = P15_58452; ({ const Value t124561[] = {glue({TX(89), Value(((-34.0) - ((num(y_58457) - 31.0) * 0.4))), TX(1), y_58457, TX(7341), Value((34.0 + ((num(y_58457) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t124560, NM(117), SITE(78571), t124561, uint32_t(4)); }); });
}
(void)({ const Value t124562 = P15_58452; ({ const Value t124563[] = {({ const Value t124564[] = {TX(8681)}; call(G.arch_738, undefined, t124564, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124562, NM(117), SITE(78572), t124563, uint32_t(4)); }); });
(void)({ const Value t124565 = P15_58452; ({ const Value t124566[] = {({ const Value t124567[] = {TX(8682)}; call(G.half_737, undefined, t124567, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.26)})})}; invoke(t124565, NM(127), SITE(78573), t124566, uint32_t(4)); }); });
(void)({ const Value t124568 = P15_58452; ({ const Value t124569[] = {({ const Value t124570[] = {TX(8683)}; call(G.arch_738, undefined, t124570, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124568, NM(117), SITE(78574), t124569, uint32_t(4)); }); });
(void)({ const Value t124571 = P15_58452; ({ const Value t124572[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t124571, NM(136), SITE(78575), t124572, uint32_t(4)); }); });
(void)({ const Value t124573 = P15_58452; ({ const Value t124574[] = {({ const Value t124575[] = {TX(8684)}; call(G.run2_740, undefined, t124575, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124573, NM(128), SITE(78576), t124574, uint32_t(4)); }); });
return undefined;
}
// sym 28227
Value w8843(const Call& c) { Globals& G = *now_; (void)c;     Value d_58772 = c[0]; 
Value s2_58773 = ({ const Value t126587[] = {d_58772}; call(G.cut_802, undefined, t126587, uint32_t(1)); });
Value e_58774 = d_58772;
{ double i_58775 = (num(lengthOf(s2_58773, SITE(79290))) - 1.0);
for (; (i_58775 > 0.0); (i_58775 = (i_58775 - 1.0))) {
{
Value pts3_58776 = ({ Arr* t126589 = array(2); spread(t126589, ({ const Value t126590 = element(element(s2_58773, (i_58775 - 1.0)), 1.0); ({ const Value t126591[] = {Value((-2.0))}; invoke(t126590, NM(74), SITE(79291), t126591, uint32_t(1)); }); })); spread(t126589, element(element(s2_58773, i_58775), 1.0)); Value{t126589}; }); Value r4_58777 = Value(array());
{ double k_58778 = (num(lengthOf(pts3_58776, SITE(79292))) - 4.0);
for (; (k_58778 >= 0.0); (void)(k_58778 = (k_58778 - 2.0))) {
(void)({ const Value t126593 = r4_58777; ({ const Value t126594[] = {Value((-num(element(pts3_58776, k_58778)))), element(pts3_58776, (k_58778 + 1.0))}; invoke(t126593, NM(2), SITE(79293), t126594, uint32_t(2)); }); });
} }
(void)(e_58774 = ({ Value t126597 = e_58774; add(t126597, glue({TX(67), element(element(s2_58773, i_58775), 0.0), ({ const Value t126595 = r4_58777; ({ const Value t126596[] = {TX(67)}; invoke(t126595, NM(17), SITE(79294), t126596, uint32_t(1)); }); })})); }));
}
} }
return add(e_58774, TX(91));
}
// dash 28900
Value w8876(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58966 = c[0]; 
(void)({ const Value t127630 = P15_58966; ({ const Value t127631[] = {TX(9223), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t127630, NM(116), SITE(79713), t127631, uint32_t(2)); }); });
(void)({ const Value t127632 = P15_58966; ({ const Value t127633[] = {TX(9224), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t127632, NM(127), SITE(79714), t127633, uint32_t(4)); }); });
(void)({ const Value t127634 = P15_58966; ({ const Value t127635[] = {TX(9225), TX(70)}; invoke(t127634, NM(116), SITE(79715), t127635, uint32_t(2)); }); });
(void)({ const Value t127636 = P15_58966; ({ const Value t127637[] = {TX(9226), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t127636, NM(117), SITE(79716), t127637, uint32_t(4)); }); });
(void)({ const Value t127638[] = {P15_58966, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(152)}; call(G.slats2_832, undefined, t127638, uint32_t(7)); });
(void)({ const Value t127639 = P15_58966; ({ const Value t127640[] = {({ const Value t127641[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box5_806, undefined, t127641, uint32_t(5)); }), TX(70)}; invoke(t127639, NM(116), SITE(79717), t127640, uint32_t(2)); }); });
(void)({ const Value t127642 = P15_58966; ({ const Value t127643[] = {({ const Value t127644[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_805, undefined, t127644, uint32_t(3)); }), TX(119)}; invoke(t127642, NM(116), SITE(79718), t127643, uint32_t(2)); }); });
(void)({ const Value t127645 = P15_58966; ({ const Value t127646[] = {({ const Value t127647[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_805, undefined, t127647, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t127645, NM(117), SITE(79719), t127646, uint32_t(4)); }); });
(void)({ const Value t127648 = P15_58966; ({ const Value t127649[] = {TX(9227), Value(0.7), TX(152), Value(0.9)}; invoke(t127648, NM(117), SITE(79720), t127649, uint32_t(4)); }); });
(void)({ const Value t127650 = P15_58966; ({ const Value t127651[] = {TX(9228), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t127650, NM(116), SITE(79721), t127651, uint32_t(2)); }); });
(void)({ const Value t127652[] = {P15_58966, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t127652, uint32_t(7)); });
(void)({ const Value t127653[] = {P15_58966, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t127653, uint32_t(7)); });
(void)({ const Value t127654 = P15_58966; ({ const Value t127655[] = {TX(9229), TX(59)}; invoke(t127654, NM(116), SITE(79722), t127655, uint32_t(2)); }); });
(void)({ const Value t127656 = P15_58966; ({ const Value t127657[] = {({ const Value t127658[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box5_806, undefined, t127658, uint32_t(5)); }), TX(70)}; invoke(t127656, NM(116), SITE(79723), t127657, uint32_t(2)); }); });
(void)({ const Value t127659 = P15_58966; ({ const Value t127660[] = {({ const Value t127661[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box5_806, undefined, t127661, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t127659, NM(127), SITE(79724), t127660, uint32_t(4)); }); });
for (Walk t127662(listed({Value(28.6), Value(51.4)})); t127662.next();) { Value x_58967 = t127662.now();
(void)({ const Value t127663 = P15_58966; ({ const Value t127664[] = {({ const Value t127665[] = {x_58967, Value((-40.0)), Value(1.3)}; call(G.ell_805, undefined, t127665, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t127663, NM(116), SITE(79725), t127664, uint32_t(3)); }); });
}
for (Walk t127666(listed({Value(30.6), Value(40.0), Value(49.4)})); t127666.next();) { Value x_58968 = t127666.now();
{
(void)({ const Value t127667 = P15_58966; ({ const Value t127668[] = {({ const Value t127669[] = {x_58968, Value((-47.4)), Value(2.8)}; call(G.ell_805, undefined, t127669, uint32_t(3)); }), TX(70)}; invoke(t127667, NM(116), SITE(79726), t127668, uint32_t(2)); }); });
(void)({ const Value t127670 = P15_58966; ({ const Value t127671[] = {({ const Value t127672[] = {x_58968, Value((-47.4)), Value(2.8)}; call(G.ell_805, undefined, t127672, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t127670, NM(117), SITE(79727), t127671, uint32_t(4)); }); });
}
}
(void)({ const Value t127673 = P15_58966; ({ const Value t127674[] = {TX(9230), TX(70)}; invoke(t127673, NM(116), SITE(79728), t127674, uint32_t(2)); }); });
(void)({ const Value t127675 = P15_58966; ({ const Value t127676[] = {TX(9231), Value(0.6), TX(152), Value(0.7)}; invoke(t127675, NM(117), SITE(79729), t127676, uint32_t(4)); }); });
(void)({ const Value t127677[] = {P15_58966, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t127677, uint32_t(7)); });
(void)({ const Value t127678 = P15_58966; ({ const Value t127679[] = {TX(9232), Value(0.35), TX(70), Value(0.7)}; invoke(t127678, NM(117), SITE(79730), t127679, uint32_t(4)); }); });
(void)({ const Value t127680[] = {P15_58966, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror_811, undefined, t127680, uint32_t(5)); });
return undefined;
}
// bonnet 29506
Value w8899(const Call& c) { (void)c;     Value P15_59088 = c[0]; 
Value N8_59089 = TX(9454);
(void)({ const Value t128677 = P15_59088; ({ const Value t128678[] = {N8_59089, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t128677, NM(127), SITE(80131), t128678, uint32_t(4)); }); });
(void)({ const Value t128679 = P15_59088; ({ const Value t128680[] = {TX(9455), Value(0.4), TX(123), Value(0.6)}; invoke(t128679, NM(117), SITE(80132), t128680, uint32_t(4)); }); });
(void)({ const Value t128681 = P15_59088; ({ const Value t128682[] = {TX(9456)}; invoke(t128681, NM(116), SITE(80133), t128682, uint32_t(1)); }); });
(void)({ const Value t128683 = P15_59088; ({ const Value t128684[] = {TX(9456), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t128683, NM(127), SITE(80134), t128684, uint32_t(4)); }); });
return undefined;
}
// dash 31970
Value w9019(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59785 = c[0]; 
(void)({ const Value t132859 = P15_59785; ({ const Value t132860[] = {TX(10284), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t132859, NM(116), SITE(81766), t132860, uint32_t(2)); }); });
(void)({ const Value t132861 = P15_59785; ({ const Value t132862[] = {TX(10285), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t132861, NM(127), SITE(81767), t132862, uint32_t(4)); }); });
(void)({ const Value t132863 = P15_59785; ({ const Value t132864[] = {TX(10286), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t132863, NM(127), SITE(81768), t132864, uint32_t(4)); }); });
Value H7_59786 = TX(10287);
(void)({ const Value t132865 = P15_59785; ({ const Value t132866[] = {H7_59786, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t132865, NM(116), SITE(81769), t132866, uint32_t(2)); }); });
(void)({ const Value t132867 = P15_59785; ({ const Value t132868[] = {TX(10288), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t132867, NM(127), SITE(81770), t132868, uint32_t(4)); }); });
(void)({ const Value t132869 = P15_59785; ({ const Value t132870[] = {TX(10289), Value(0.35), TX(70), Value(0.9)}; invoke(t132869, NM(117), SITE(81771), t132870, uint32_t(4)); }); });
(void)({ const Value t132871 = P15_59785; ({ const Value t132872[] = {TX(10290), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t132871, NM(116), SITE(81772), t132872, uint32_t(2)); }); });
for (Walk t132873(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t132873.next();) { const Value t132874 = listOf(t132873.now()); Value x_59789 = element(t132874, 0.0); Value w_59790 = element(t132874, 1.0);
{
(void)({ const Value t132875 = P15_59785; ({ const Value t132876[] = {({ const Value t132877[] = {x_59789, Value((-28.0)), add(w_59790, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_876, undefined, t132877, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t132875, NM(116), SITE(81773), t132876, uint32_t(2)); }); });
(void)({ const Value t132878 = P15_59785; ({ const Value t132879[] = {({ const Value t132880[] = {x_59789, Value((-28.0)), w_59790, Value(13.4), Value(2.6)}; call(G.oct_876, undefined, t132880, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t132878, NM(116), SITE(81774), t132879, uint32_t(2)); }); });
(void)({ const Value t132881 = P15_59785; ({ const Value t132882[] = {({ const Value t132883[] = {x_59789, Value((-28.0)), w_59790, Value(13.4), Value(2.6)}; call(G.oct_876, undefined, t132883, uint32_t(5)); }), Value(0.25), TX(70), Value(1.0)}; invoke(t132881, NM(117), SITE(81775), t132882, uint32_t(4)); }); });
}
}
(void)({ const Value t132884 = P15_59785; ({ const Value t132885[] = {({ const Value t132886[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t132886, uint32_t(5)); }), TX(70)}; invoke(t132884, NM(116), SITE(81776), t132885, uint32_t(2)); }); });
(void)({ const Value t132887 = P15_59785; ({ const Value t132888[] = {({ const Value t132889[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t132889, uint32_t(5)); }), TX(70)}; invoke(t132887, NM(116), SITE(81777), t132888, uint32_t(2)); }); });
for (Walk t132890(listed({Value((-26.0)), Value((-30.6))})); t132890.next();) { Value y_59791 = t132890.now();
{
(void)({ const Value t132891 = P15_59785; ({ const Value t132892[] = {({ const Value t132893[] = {Value((-27.0)), y_59791, Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t132893, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t132891, NM(117), SITE(81778), t132892, uint32_t(4)); }); });
(void)({ const Value t132894 = P15_59785; ({ const Value t132895[] = {({ const Value t132896[] = {Value((-27.0)), y_59791, Value(5.0), Value(2.4), Value(0.3)}; call(G.box5_806, undefined, t132896, uint32_t(5)); }), Value((num(y_59791) - 1.2)), add(y_59791, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t132894, NM(127), SITE(81779), t132895, uint32_t(4)); }); });
}
}
(void)({ const Value t132897 = P15_59785; ({ const Value t132898[] = {TX(10291), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t132897, NM(116), SITE(81780), t132898, uint32_t(2)); }); });
(void)({ const Value t132899 = P15_59785; ({ const Value t132900[] = {TX(10292), Value(0.25), TX(129), Value(0.6)}; invoke(t132899, NM(117), SITE(81781), t132900, uint32_t(4)); }); });
Value O2_59787 = TX(10293);
(void)({ const Value t132901 = P15_59785; ({ const Value t132902[] = {O2_59787, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t132901, NM(116), SITE(81782), t132902, uint32_t(2)); }); });
(void)({ const Value t132903 = P15_59785; ({ const Value t132904[] = {O2_59787, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t132903, NM(117), SITE(81783), t132904, uint32_t(4)); }); });
(void)({ const Value t132905[] = {P15_59785, G.ALFA_875}; call(G.dark_868, undefined, t132905, uint32_t(2)); });
(void)({ const Value t132906 = P15_59785; ({ const Value t132907[] = {({ const Value t132908[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_805, undefined, t132908, uint32_t(3)); }), TX(70)}; invoke(t132906, NM(116), SITE(81784), t132907, uint32_t(2)); }); });
{ double i_59792 = 0.0;
for (; (i_59792 < 7.0); (i_59792 = (i_59792 + 1.0))) {
{
double x_59793 = (27.2 + (i_59792 * 2.7)); bool g_59794 = (i_59792 < 3.0);
(void)({ const Value t132910 = P15_59785; ({ const Value t132911[] = {({ const Value t132912[] = {Value(x_59793), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box5_806, undefined, t132912, uint32_t(5)); }), (g_59794 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t132910, NM(116), SITE(81785), t132911, uint32_t(2)); }); });
if (g_59794) {
{
(void)({ const Value t132913 = P15_59785; ({ const Value t132914[] = {({ const Value t132915[] = {Value(x_59793), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box5_806, undefined, t132915, uint32_t(5)); }), (truthy(i_59792) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t132913, NM(116), SITE(81786), t132914, uint32_t(2)); }); });
(void)({ const Value t132916 = P15_59785; ({ const Value t132917[] = {({ const Value t132918[] = {Value(x_59793), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box5_806, undefined, t132918, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132916, NM(127), SITE(81787), t132917, uint32_t(4)); }); });
}
} else {
(void)({ const Value t132919 = P15_59785; ({ const Value t132920[] = {({ const Value t132921[] = {Value(x_59793), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box5_806, undefined, t132921, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t132919, NM(117), SITE(81788), t132920, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t132922 = P15_59785; ({ const Value t132923[] = {TX(10294), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t132922, NM(116), SITE(81789), t132923, uint32_t(2)); }); });
for (Walk t132924(listed({Value(29.0), Value(41.4)})); t132924.next();) { Value x_59795 = t132924.now();
(void)({ const Value t132925[] = {P15_59785, x_59795, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_832, undefined, t132925, uint32_t(6)); });
}
(void)({ const Value t132926 = P15_59785; ({ const Value t132927[] = {({ const Value t132928[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box5_806, undefined, t132928, uint32_t(5)); }), TX(70)}; invoke(t132926, NM(116), SITE(81790), t132927, uint32_t(2)); }); });
(void)({ const Value t132929 = P15_59785; ({ const Value t132930[] = {({ const Value t132931[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box5_806, undefined, t132931, uint32_t(5)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t132929, NM(117), SITE(81791), t132930, uint32_t(4)); }); });
(void)({ const Value t132932 = P15_59785; ({ const Value t132933[] = {TX(10295), TX(70), Value(0.18)}; invoke(t132932, NM(116), SITE(81792), t132933, uint32_t(3)); }); });
for (Walk t132934(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t132934.next();) { const Value t132935 = listOf(t132934.now()); Value x_59796 = element(t132935, 0.0); Value y_59797 = element(t132935, 1.0); Value r4_59798 = element(t132935, 2.0);
{
(void)({ const Value t132936 = P15_59785; ({ const Value t132937[] = {({ const Value t132938[] = {x_59796, y_59797, add(r4_59798, Value(0.7))}; call(G.ell_805, undefined, t132938, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t132936, NM(116), SITE(81793), t132937, uint32_t(2)); }); });
(void)({ const Value t132939 = P15_59785; ({ const Value t132940[] = {({ const Value t132941[] = {x_59796, y_59797, r4_59798}; call(G.ell_805, undefined, t132941, uint32_t(3)); }), TX(70)}; invoke(t132939, NM(116), SITE(81794), t132940, uint32_t(2)); }); });
{ double k_59799 = (-2.0);
for (; (k_59799 < 3.0); (k_59799 = (k_59799 + 1.0))) {
(void)({ const Value t132943 = P15_59785; ({ const Value t132944[] = {glue({TX(89), Value((num(x_59796) - std::sqrt(({ double t132946 = (num(r4_59798) * num(r4_59798)); (t132946 - (({ double t132945 = k_59799; (t132945 * k_59799); }) * 1.8)); })))), TX(1), add(y_59797, Value((k_59799 * 1.34))), TX(69), add(x_59796, Value(std::sqrt(({ double t132948 = (num(r4_59798) * num(r4_59798)); (t132948 - (({ double t132947 = k_59799; (t132947 * k_59799); }) * 1.8)); })))), TX(1), add(y_59797, Value((k_59799 * 1.34)))}), Value(0.4), TX(129), Value(0.7)}; invoke(t132943, NM(117), SITE(81795), t132944, uint32_t(4)); }); });
} }
(void)({ const Value t132949 = P15_59785; ({ const Value t132950[] = {({ const Value t132951[] = {x_59796, y_59797, Value(1.0)}; call(G.ell_805, undefined, t132951, uint32_t(3)); }), TX(129)}; invoke(t132949, NM(116), SITE(81796), t132950, uint32_t(2)); }); });
}
}
Value G22_59788 = TX(10296);
(void)({ const Value t132952 = P15_59785; ({ const Value t132953[] = {G22_59788, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t132952, NM(127), SITE(81797), t132953, uint32_t(4)); }); });
(void)({ const Value t132954 = P15_59785; ({ const Value t132955[] = {G22_59788, Value(0.4), TX(70), Value(0.8)}; invoke(t132954, NM(117), SITE(81798), t132955, uint32_t(4)); }); });
(void)({ const Value t132956 = P15_59785; ({ const Value t132957[] = {({ const Value t132958[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box5_806, undefined, t132958, uint32_t(5)); }), TX(70)}; invoke(t132956, NM(116), SITE(81799), t132957, uint32_t(2)); }); });
(void)({ const Value t132959[] = {P15_59785, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror_811, undefined, t132959, uint32_t(5)); });
return undefined;
}
// function 33615
Value w9073(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60193 = c.fn->held_()[0];   
Value c2_60196 = ({ const Value t135869[] = {TX(10850)}; call(G.shut_739, undefined, t135869, uint32_t(1)); });
(void)({ const Value t135870 = P15_60193; ({ const Value t135871[] = {c2_60196}; invoke(t135870, NM(129), SITE(82907), t135871, uint32_t(1)); }); });
(void)({ const Value t135872 = P15_60193; ({ const Value t135873[] = {c2_60196, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t135872, NM(135), SITE(82908), t135873, uint32_t(4)); }); });
return undefined;
}
// draw 35474
Value w9188(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60896 = c[0]; Value L5_60897 = c[1]; Value X_60898 = c[2]; 
const Value t139313 = listOf(({ const Value t139312[] = {P15_60896, L5_60897, X_60898, made(SHAPE(1477), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap_926, undefined, t139312, uint32_t(4)); })); Value x_60899 = element(t139313, 0.0); Value y_60900 = element(t139313, 1.0);
(void)({ const Value t139314[] = {P15_60896, ({ const Value t139315[] = {Value((num(x_60899) * 0.62)), Value(0.0), Value((num(x_60899) * 0.5)), Value((num(y_60900) - 3.0)), Value(3.0)}; call(G.between_937, undefined, t139315, uint32_t(5)); }), Value(0.0), y_60900, Value(0.08)}; call(G.raise_929, undefined, t139314, uint32_t(5)); });
(void)({ const Value t139316[] = {P15_60896, ({ const Value t139317[] = {Value((num(x_60899) * 0.62)), Value(0.0), Value((num(x_60899) * 0.5)), Value((num(y_60900) - 3.0)), Value(3.0)}; call(G.two3_935, undefined, t139317, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_928, undefined, t139316, uint32_t(4)); });
Value q2_60901 = ({ const Value t139318[] = {Value((num(L5_60897) - 28.0))}; call(X_60898, undefined, t139318, uint32_t(1)); });
(void)({ const Value t139319[] = {P15_60896, Value((num(q2_60901) * 0.84)), Value((num(q2_60901) * 0.76)), Value(0.0), add(L5_60897, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139319, uint32_t(8)); });
(void)({ const Value t139320[] = {P15_60896, Value((num(q2_60901) * 0.54)), Value((num(q2_60901) * 0.86)), Value((num(L5_60897) - 44.0)), Value((num(L5_60897) - 13.0))}; call(G.lid3_933, undefined, t139320, uint32_t(5)); });
return undefined;
}
// edge 35712
Value w9234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_61116 = c[0]; 
Value q2_61117 = get(self, NM(806), SITE(84089)); const Value t139702 = listOf(get(q2_61117, NM(191), SITE(84090))); Value uf_61118 = element(t139702, 0.0); Value vf_61119 = element(t139702, 1.0); const Value t139703 = listOf(get(q2_61117, NM(13), SITE(84091))); Value ut_61120 = element(t139703, 0.0); Value vt_61121 = element(t139703, 1.0); const Value t139705 = listOf(({ const Value t139704 = get(q2_61117, NM(62), SITE(84092)); truthy(t139704) ? t139704 : listed({Value(9.0), Value(12.0)}); })); Value wf_61122 = element(t139705, 0.0); Value wt_61123 = element(t139705, 1.0); double m3_61124 = ({ double t139706 = (num(add(vt_61121, Value(4.0))) - num(vf_61119)); (t139706 / (num(vt_61121) - num(vf_61119))); }); Value up6_61125 = listed({({ Value t139710 = ({ const Value t139707[] = {add(uf_61118, Value((num(wf_61122) / 2.0))), add(ut_61120, Value((num(wt_61123) / 2.0))), Value(m3_61124)}; call(G.mix5_947, undefined, t139707, uint32_t(3)); }); add(t139710, Value(({ double t139709 = ({ double t139708 = (90.0 - num(vt_61121)); (t139708 * (num(ut_61120) - num(uf_61118))); }); (t139709 / (num(vt_61121) - num(vf_61119))); }))); }), Value(94.0)});
return (equal(kind3_61116, TX(1562)) ? listed({up6_61125, listed({add(uf_61118, Value((num(wf_61122) / 2.0))), vf_61119}), listed({add(uf_61118, Value((num(wf_61122) / 2.0))), Value((-120.0))})}) : ({ Arr* t139711 = array(5); t139711->push(up6_61125); t139711->push(listed({add(uf_61118, Value((num(wf_61122) / 2.0))), vf_61119})); t139711->push(listed({add(uf_61118, Value((num(wf_61122) / 2.0))), ({ const Value t139712 = self; ({ const Value t139713[] = {add(uf_61118, Value((num(wf_61122) / 2.0)))}; invoke(t139712, NM(13), SITE(84093), t139713, uint32_t(1)); }); })})); spread(t139711, ({ const Value t139715 = ({ const Value t139714[] = {get(self, NM(993), SITE(84094))}; call(G.list2_948, undefined, t139714, uint32_t(1)); }); ({ const Value t139716[] = {Value(function(w9235, "", 1, {uf_61118}, 2))}; invoke(t139715, NM(70), SITE(84095), t139716, uint32_t(1)); }); })); t139711->push(listed({element(({ const Value t139718 = ({ const Value t139717[] = {get(self, NM(993), SITE(84096))}; call(G.list2_948, undefined, t139717, uint32_t(1)); }); ({ const Value t139719[] = {Value((-1.0))}; invoke(t139718, NM(81), SITE(84097), t139719, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t139711}; }));
}
// function 35714
Value w9235(const Call& c) { (void)c;   const Value uf_61118 = c.fn->held_()[0];  const Value t139720 = listOf(c[0]); Value u_61126 = element(t139720, 0.0); 
return Value(less(u_61126, uf_61118, 1));
}
// sh4 35756
Value w9248(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_61187 = c[0]; Value b_61188 = c[1]; 
return ({ const Value t139864[] = {({ Arr* t139865 = array(2); spread(t139865, ({ const Value t139866 = a2_61187; ({ const Value t139867[] = {Value(function(w9249, "", 2, {a2_61187, self}, 2))}; invoke(t139866, NM(16), SITE(84174), t139867, uint32_t(1)); }); })); spread(t139865, ({ const Value t139870 = ({ const Value t139869 = ({ Arr* t139868 = array(1); spread(t139868, b_61188); Value{t139868}; }); invoke(t139869, NM(59), SITE(84175), nullptr, uint32_t(0)); }); ({ const Value t139871[] = {Value(function(w9250, "", 2, {b_61188, self}, 2))}; invoke(t139870, NM(16), SITE(84176), t139871, uint32_t(1)); }); })); Value{t139865}; }), Value(true)}; call(G.curve2_949, undefined, t139864, uint32_t(2)); });
}
// crank 35865
Value w9264(const Call& c) { (void)c;     Value D11_61276 = c[0]; Value b_61277 = c[1]; Value h4_61278 = c[2]; Value x_61279 = c[3]; Value y_61280 = c[4]; Value t140037 = c[5]; if (t140037.undef()) t140037 = TX(152); Value col_61281 = t140037; 
(void)({ const Value t140038 = D11_61276; ({ const Value t140039[] = {({ const Value t140040 = D11_61276; ({ const Value t140041[] = {b_61277, h4_61278, Value(2.4)}; invoke(t140040, NM(15), SITE(84295), t140041, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t140038, NM(116), SITE(84296), t140039, uint32_t(4)); }); });
(void)({ const Value t140042 = D11_61276; ({ const Value t140043[] = {({ const Value t140044 = D11_61276; ({ const Value t140045[] = {b_61277, h4_61278, Value(2.4)}; invoke(t140044, NM(15), SITE(84297), t140045, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t140042, NM(48), SITE(84298), t140043, uint32_t(5)); }); });
(void)({ const Value t140046 = D11_61276; ({ const Value t140047[] = {listed({listed({b_61277, h4_61278}), listed({add(b_61277, x_61279), add(h4_61278, y_61280)})}), Value(1.7), col_61281, Value(1.0), Value(3.0)}; invoke(t140046, NM(117), SITE(84299), t140047, uint32_t(5)); }); });
(void)({ const Value t140048 = D11_61276; ({ const Value t140049[] = {listed({listed({Value((num(b_61277) - 0.3)), h4_61278}), listed({Value((num(add(b_61277, x_61279)) - 0.3)), add(h4_61278, y_61280)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t140048, NM(117), SITE(84300), t140049, uint32_t(5)); }); });
(void)({ const Value t140050 = D11_61276; ({ const Value t140051[] = {({ const Value t140052 = D11_61276; ({ const Value t140053[] = {add(b_61277, x_61279), add(h4_61278, y_61280), Value(2.0)}; invoke(t140052, NM(15), SITE(84301), t140053, uint32_t(3)); }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t140050, NM(116), SITE(84302), t140051, uint32_t(4)); }); });
(void)({ const Value t140054 = D11_61276; ({ const Value t140055[] = {({ const Value t140056 = D11_61276; ({ const Value t140057[] = {add(b_61277, x_61279), add(h4_61278, y_61280), Value(2.0)}; invoke(t140056, NM(15), SITE(84303), t140057, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t140054, NM(48), SITE(84304), t140055, uint32_t(5)); }); });
return undefined;
}
// door 36366
Value w9291(const Call& c) { (void)c;     Value D11_61360 = c[0]; 
Value I2_61361 = TX(11426);
(void)({ const Value t140630 = D11_61360; ({ const Value t140631[] = {I2_61361, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t140630, NM(116), SITE(84571), t140631, uint32_t(2)); }); });
(void)({ const Value t140632 = D11_61360; ({ const Value t140633[] = {I2_61361, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t140632, NM(127), SITE(84572), t140633, uint32_t(2)); }); });
(void)({ const Value t140634 = D11_61360; ({ const Value t140635[] = {I2_61361, Value(0.45), TX(70), Value(0.8)}; invoke(t140634, NM(48), SITE(84573), t140635, uint32_t(4)); }); });
(void)({ const Value t140636 = D11_61360; ({ const Value t140637[] = {TX(11427), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140636, NM(116), SITE(84574), t140637, uint32_t(2)); }); });
for (Walk t140638(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t140638.next();) { const Value t140639 = listOf(t140638.now()); Value b_61362 = element(t140639, 0.0); Value h4_61363 = element(t140639, 1.0);
{
(void)({ const Value t140640 = D11_61360; ({ const Value t140641[] = {({ const Value t140642 = D11_61360; ({ const Value t140643[] = {b_61362, h4_61363, add(b_61362, Value(2.6)), add(h4_61363, Value(3.0)), Value(0.5)}; invoke(t140642, NM(476), SITE(84575), t140643, uint32_t(5)); }); }), TX(70)}; invoke(t140640, NM(116), SITE(84576), t140641, uint32_t(2)); }); });
(void)({ const Value t140644 = D11_61360; ({ const Value t140645[] = {({ const Value t140646 = D11_61360; ({ const Value t140647[] = {b_61362, h4_61363, add(b_61362, Value(2.6)), add(h4_61363, Value(3.0)), Value(0.5)}; invoke(t140646, NM(476), SITE(84577), t140647, uint32_t(5)); }); }), Value(0.25), TX(129), Value(0.6)}; invoke(t140644, NM(48), SITE(84578), t140645, uint32_t(4)); }); });
}
}
(void)({ const Value t140648 = D11_61360; ({ const Value t140649[] = {({ const Value t140650 = D11_61360; ({ const Value t140651[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t140650, NM(476), SITE(84579), t140651, uint32_t(5)); }); }), TX(152)}; invoke(t140648, NM(116), SITE(84580), t140649, uint32_t(2)); }); });
(void)({ const Value t140652 = D11_61360; ({ const Value t140653[] = {({ const Value t140654 = D11_61360; ({ const Value t140655[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t140654, NM(476), SITE(84581), t140655, uint32_t(5)); }); }), TX(70)}; invoke(t140652, NM(116), SITE(84582), t140653, uint32_t(2)); }); });
(void)({ const Value t140656 = D11_61360; ({ const Value t140657[] = {({ const Value t140658 = D11_61360; ({ const Value t140659[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t140658, NM(476), SITE(84583), t140659, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.0)}; invoke(t140656, NM(116), SITE(84584), t140657, uint32_t(4)); }); });
(void)({ const Value t140660 = D11_61360; ({ const Value t140661[] = {TX(11428), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t140660, NM(117), SITE(84585), t140661, uint32_t(5)); }); });
(void)({ const Value t140662 = D11_61360; ({ const Value t140663[] = {TX(11429), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t140662, NM(116), SITE(84586), t140663, uint32_t(4)); }); });
return undefined;
}
// door 36564
Value w9305(const Call& c) { (void)c;     Value D11_61398 = c[0]; Value P15_61399 = c[1]; 
const Value t140891 = D11_61398; needObject(t140891); Value O2_61400 = get(t140891, NM(2886), SITE(84699));
Value B14_61401 = ({ const Value t140892 = D11_61398; ({ const Value t140893[] = {TX(11467)}; invoke(t140892, NM(124), SITE(84700), t140893, uint32_t(1)); }); });
(void)({ const Value t140894 = O2_61400; ({ const Value t140895[] = {B14_61401, TX(120)}; invoke(t140894, NM(116), SITE(84701), t140895, uint32_t(2)); }); });
(void)({ const Value t140896 = O2_61400; ({ const Value t140897[] = {B14_61401, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t140896, NM(127), SITE(84702), t140897, uint32_t(4)); }); });
(void)({ const Value t140898 = O2_61400; ({ const Value t140899[] = {B14_61401, Value(0.3), TX(70), Value(0.7)}; invoke(t140898, NM(117), SITE(84703), t140899, uint32_t(4)); }); });
(void)({ const Value t140900 = D11_61398; ({ const Value t140901[] = {made(SHAPE(1502), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1513), TX(120), Value(0.84), TX(120)})}; invoke(t140900, NM(397), SITE(84704), t140901, uint32_t(1)); }); });
(void)({ const Value t140902 = P15_61399; ({ const Value t140903[] = {({ const Value t140904 = D11_61398; ({ const Value t140905[] = {TX(11468), Value(false)}; invoke(t140904, NM(124), SITE(84705), t140905, uint32_t(2)); }); }), Value(0.4), TX(70), Value(0.5)}; invoke(t140902, NM(117), SITE(84706), t140903, uint32_t(4)); }); });
(void)({ const Value t140906 = P15_61399; ({ const Value t140907[] = {({ const Value t140908 = D11_61398; ({ const Value t140909[] = {TX(11469), Value(false)}; invoke(t140908, NM(124), SITE(84707), t140909, uint32_t(2)); }); }), Value(0.35), TX(70), Value(0.45)}; invoke(t140906, NM(117), SITE(84708), t140907, uint32_t(4)); }); });
for (Walk t140910(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t140910.next();) { const Value t140911 = listOf(t140910.now()); Value u_61403 = element(t140911, 0.0); Value v_61404 = element(t140911, 1.0);
(void)({ const Value t140912 = P15_61399; ({ const Value t140913[] = {({ const Value t140914 = D11_61398; ({ const Value t140915[] = {({ const Value t140918 = ({ const Value t140916 = D11_61398; ({ const Value t140917[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t140916, NM(15), SITE(84709), t140917, uint32_t(3)); }); }); ({ const Value t140919[] = {Value(function(w9306, "", 1, {u_61403, v_61404}, 2))}; invoke(t140918, NM(16), SITE(84710), t140919, uint32_t(1)); }); })}; invoke(t140914, NM(124), SITE(84711), t140915, uint32_t(1)); }); }), TX(152), Value(0.8)}; invoke(t140912, NM(116), SITE(84712), t140913, uint32_t(3)); }); });
}
Value C7_61402 = ({ const Value t140920 = D11_61398; ({ const Value t140921[] = {TX(11470)}; invoke(t140920, NM(124), SITE(84713), t140921, uint32_t(1)); }); });
(void)({ const Value t140922 = P15_61399; ({ const Value t140923[] = {C7_61402, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t140922, NM(116), SITE(84714), t140923, uint32_t(2)); }); });
(void)({ const Value t140924 = P15_61399; ({ const Value t140925[] = {C7_61402, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.5), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t140924, NM(127), SITE(84715), t140925, uint32_t(4)); }); });
(void)({ const Value t140926 = P15_61399; ({ const Value t140927[] = {C7_61402, Value(0.4), TX(70), Value(0.8)}; invoke(t140926, NM(117), SITE(84716), t140927, uint32_t(4)); }); });
(void)({ const Value t140928 = P15_61399; ({ const Value t140929[] = {({ const Value t140930 = D11_61398; ({ const Value t140931[] = {TX(11471), Value(false)}; invoke(t140930, NM(124), SITE(84717), t140931, uint32_t(2)); }); }), Value(0.3), TX(70), Value(0.7)}; invoke(t140928, NM(117), SITE(84718), t140929, uint32_t(4)); }); });
(void)({ const Value t140932 = P15_61399; ({ const Value t140933[] = {({ const Value t140934 = D11_61398; ({ const Value t140935[] = {TX(11472), Value(false)}; invoke(t140934, NM(124), SITE(84719), t140935, uint32_t(2)); }); }), Value(0.4), TX(70), Value(0.7)}; invoke(t140932, NM(117), SITE(84720), t140933, uint32_t(4)); }); });
return undefined;
}
// function 38558
Value w9454(const Call& c) { (void)c;     Value i_61895 = c[0]; 
return Value(equal(get(i_61895, NM(83), SITE(85574)), TX(61)));
}
// high4 38783
Value w9491(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62108 = c[0]; 
return ({ const Value t142782 = self; ({ const Value t142783[] = {X_62108}; invoke(t142782, NM(227), SITE(85854), t142783, uint32_t(1)); }); });
}
// snowOn 39610
Value w9547(const Call& c) { (void)c;     Value K2_62328 = c[0]; 
return (less(get(K2_62328, NM(613), SITE(86062)), Value(0.4), 1) ? ({ const Value t143065 = K2_62328; ({ const Value t143066[] = {({ const Value t143067 = K2_62328; ({ const Value t143068[] = {get(get(K2_62328, NM(207), SITE(86056)), NM(104), SITE(86057)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K2_62328, NM(207), SITE(86058)), NM(576), SITE(86059))))))}; invoke(t143067, NM(556), SITE(86060), t143068, uint32_t(3)); }); })}; invoke(t143065, NM(555), SITE(86061), t143066, uint32_t(1)); }); }) : null);
}
// mirrorPx 39990
Value w9552(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62345 = c[0]; Value x02_62346 = c[1]; Value x12_62347 = c[2]; Value y02_62348 = c[3]; Value H7_62349 = c[4]; Value t143076 = c[5]; if (t143076.undef()) t143076 = Value(1.0); Value m3_62350 = t143076; 
const Value t143077 = K2_62345; needObject(t143077); Value c2_62351 = get(t143077, NM(186), SITE(86070)); Value css12_62352 = get(t143077, NM(555), SITE(86071)); Value mixc18_62353 = get(t143077, NM(556), SITE(86072)); Value L5_62354 = get(t143077, NM(207), SITE(86073)); Value q2_62355 = ({ const Value t143078[] = {get(L5_62354, NM(104), SITE(86074)), G.BLACK3_1158, Value(0.3)}; call(mixc18_62353, undefined, t143078, uint32_t(3)); }); double n3_62356 = 9.0;
(void)({ const Value t143079 = c2_62351; invoke(t143079, NM(119), SITE(86075), nullptr, uint32_t(0)); });
(void)({ const Value t143080 = c2_62351; ({ const Value t143081[] = {x02_62346, y02_62348}; invoke(t143080, NM(326), SITE(86076), t143081, uint32_t(2)); }); });
(void)({ const Value t143082 = c2_62351; ({ const Value t143083[] = {x12_62347, y02_62348}; invoke(t143082, NM(276), SITE(86077), t143083, uint32_t(2)); }); });
if (less(H7_62349, Value(4.0), 0)) {
{
(void)({ const Value t143084 = c2_62351; ({ const Value t143085[] = {x12_62347, add(y02_62348, H7_62349)}; invoke(t143084, NM(276), SITE(86078), t143085, uint32_t(2)); }); });
(void)({ const Value t143086 = c2_62351; ({ const Value t143087[] = {x02_62346, add(y02_62348, H7_62349)}; invoke(t143086, NM(276), SITE(86079), t143087, uint32_t(2)); }); });
}
} else {
{
{ double e_62358 = 0.0;
for (; (e_62358 <= n3_62356); (e_62358 = (e_62358 + 1.0))) {
{
double v_62359 = (e_62358 / n3_62356); double d_62360 = (((truthy(double(i32(e_62358) & i32(1.0))) ? 0.8 : 2.6) * v_62359) * num(m3_62350));
(void)({ const Value t143089 = c2_62351; ({ const Value t143090[] = {Value((num(x12_62347) - d_62360)), add(y02_62348, Value((num(H7_62349) * v_62359)))}; invoke(t143089, NM(276), SITE(86080), t143090, uint32_t(2)); }); });
}
} }
{ double e_62361 = n3_62356;
for (; (e_62361 >= 0.0); (e_62361 = (e_62361 - 1.0))) {
{
double v_62362 = (e_62361 / n3_62356); double d_62363 = (((truthy(double(i32(e_62361) & i32(1.0))) ? 0.8 : 2.6) * v_62362) * num(m3_62350));
(void)({ const Value t143092 = c2_62351; ({ const Value t143093[] = {add(x02_62346, Value(d_62363)), add(y02_62348, Value((num(H7_62349) * v_62362)))}; invoke(t143092, NM(276), SITE(86081), t143093, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t143094 = c2_62351; invoke(t143094, NM(277), SITE(86082), nullptr, uint32_t(0)); });
Value G22_62357 = ({ const Value t143095 = c2_62351; ({ const Value t143096[] = {Value(0.0), y02_62348, Value(0.0), add(y02_62348, H7_62349)}; invoke(t143095, NM(301), SITE(86083), t143096, uint32_t(4)); }); });
(void)({ const Value t143097 = G22_62357; ({ const Value t143098[] = {Value(0.0), ({ const Value t143099[] = {q2_62355, Value(0.34)}; call(css12_62352, undefined, t143099, uint32_t(2)); })}; invoke(t143097, NM(45), SITE(86084), t143098, uint32_t(2)); }); });
(void)({ const Value t143100 = G22_62357; ({ const Value t143101[] = {Value(1.0), ({ const Value t143102[] = {q2_62355, Value((less(H7_62349, Value(4.0), 0) ? 0.2 : 0.04))}; call(css12_62352, undefined, t143102, uint32_t(2)); })}; invoke(t143100, NM(45), SITE(86085), t143101, uint32_t(2)); }); });
(void)({ const Value t143103 = G22_62357; set(c2_62351, NM(27), t143103, SITE(86086)); t143103; });
(void)({ const Value t143104 = c2_62351; invoke(t143104, NM(204), SITE(86087), nullptr, uint32_t(0)); });
return undefined;
}
// function 40136
Value w9567(const Call& c) { (void)c;     Value p_62439 = c[0]; Value q2_62440 = c[1]; 
return Value(({ Value t143252 = get(p_62439, NM(495), SITE(86222)); (num(t143252) - num(get(q2_62440, NM(495), SITE(86223)))); }));
}
// function 40872
Value w9629(const Call& c) { (void)c;     Value q2_62848 = c[0]; 
return element(q2_62848, 1.0);
}
// oldmarket 41920
Value w9717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63372 = c[0]; Value i_63373 = c[1]; Value T6_63374 = c[2]; 
Value P15_63375 = f477(K2_63372, T6_63374, undefined); Value doy_63376 = ({ const Value t145581[] = {K2_63372}; call(G.doyOf_1165, undefined, t145581, uint32_t(1)); });
double a2_63377 = (-31.0);
{ double e_63381 = 0.0;
for (; (e_63381 < 8.0); (e_63381 = (e_63381 + 1.0))) {
{
double w_63382 = (6.6 + (2.0 * num(({ const Value t145583[] = {get(i_63373, NM(492), SITE(87713)), Value(e_63381), Value(1.0)}; call(G.hash_268, undefined, t145583, uint32_t(3)); }))));
(void)({ double t145588 = a2_63377; double t145589 = (14.0 + (4.5 * num(({ const Value t145584[] = {get(i_63373, NM(492), SITE(87714)), Value(e_63381), Value(2.0)}; call(G.hash_268, undefined, t145584, uint32_t(3)); })))); Value t145590 = ({ Value t145586 = G.TINTS_1249; element(t145586, Jmod(num(({ double t145585 = (e_63381 * 4.0); add(Value(t145585), get(i_63373, NM(492), SITE(87715))); })), 9.0)); }); double t145591 = double(i32(num(({ Value t145587 = get(i_63373, NM(492), SITE(87716)); add(t145587, Value((e_63381 * 5.0))); }))) & i32(4095.0)); f570(P15_63375, t145588, w_63382, t145589, t145590, t145591, get(P15_63375, NM(302), SITE(87717))); });
(void)({ const Value t145592 = P15_63375; ({ const Value t145593[] = {Value((a2_63377 + 0.5)), Value(0.1), Value((w_63382 - 1.0)), Value(2.7), ({ const Value t145594 = K2_63372; ({ const Value t145595[] = {({ const Value t145596 = K2_63372; ({ const Value t145597[] = {({ const Value t145598 = get(K2_63372, NM(207), SITE(87718)); ({ const Value t145599[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t145598, NM(193), SITE(87719), t145599, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t145600 = get(K2_63372, NM(207), SITE(87720)); ({ const Value t145601[] = {Value((0.3 + (0.05 * e_63381))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t145600, NM(220), SITE(87721), t145601, uint32_t(4)); }); }))))}; invoke(t145596, NM(556), SITE(87722), t145597, uint32_t(3)); }); })}; invoke(t145594, NM(555), SITE(87723), t145595, uint32_t(1)); }); })}; invoke(t145592, NM(476), SITE(87724), t145593, uint32_t(5)); }); });
(void)({ const Value t145602 = P15_63375; ({ const Value t145603[] = {Value((a2_63377 + 0.2)), Value(2.7), Value((w_63382 - 0.4)), Value(1.15), ({ Value t145604 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t145604, Jmod(e_63381, 4.0)); })}; invoke(t145602, NM(476), SITE(87725), t145603, uint32_t(5)); }); });
(void)({ const Value t145605 = P15_63375; ({ const Value t145606[] = {({ Value t145608 = listed({TX(11625), TX(11626), TX(11627), TX(11628), TX(593), TX(11629), TX(11630), TX(11631)}); element(t145608, Jmod(num(({ double t145607 = e_63381; add(Value(t145607), get(i_63373, NM(492), SITE(87726))); })), 8.0)); }), Value((a2_63377 + (w_63382 / 2.0))), Value(2.88), Value(1.06)}; invoke(t145605, NM(39), SITE(87727), t145606, uint32_t(4)); }); });
(void)(a2_63377 = (a2_63377 + w_63382));
}
} }
double fz_63378 = (num(get(i_63373, NM(493), SITE(87728))) - 4.0); Value F6_63379 = f477(K2_63372, ({ Obj* t145609 = object(4); copyInto(t145609, T6_63374); t145609->put(NM(477), ({ const Value t145610 = K2_63372; ({ const Value t145611[] = {add(get(i_63373, NM(103), SITE(87729)), Value(2.0)), Value(fz_63378)}; invoke(t145610, NM(592), SITE(87730), t145611, uint32_t(2)); }); })); t145609->put(NM(8), add(({ const Value t145612 = K2_63372; ({ const Value t145613[] = {({ const Value t145614 = get(K2_63372, NM(500), SITE(87731)); ({ const Value t145615[] = {get(i_63373, NM(103), SITE(87732))}; invoke(t145614, NM(42), SITE(87733), t145615, uint32_t(1)); }); }), Value(fz_63378)}; invoke(t145612, NM(593), SITE(87734), t145613, uint32_t(2)); }); }), Value(1.0))); t145609->put(NM(302), Value(({ Value t145616 = get(K2_63372, NM(116), SITE(87735)); (num(t145616) / num(add(Value(fz_63378), get(K2_63372, NM(587), SITE(87736))))); }))); Value{t145609}; }), undefined);
(void)({ const Value t145617 = F6_63379; ({ const Value t145618[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t145617, NM(476), SITE(87737), t145618, uint32_t(5)); }); });
(void)({ const Value t145619 = F6_63379; ({ const Value t145620[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t145619, NM(570), SITE(87738), t145620, uint32_t(5)); }); });
(void)({ const Value t145621 = F6_63379; ({ const Value t145622[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t145621, NM(349), SITE(87739), t145622, uint32_t(4)); }); });
if (less(get(get(K2_63372, NM(501), SITE(87740)), NM(490), SITE(87741)), Value(2.0), 1)) {
for (Walk t145623(listed({Value((-1.0)), Value(1.0)})); t145623.next();) { Value d_63383 = t145623.now();
{
(void)({ const Value t145624 = get(F6_63379, NM(186), SITE(87742)); invoke(t145624, NM(119), SITE(87743), nullptr, uint32_t(0)); });
(void)({ const Value t145625 = get(F6_63379, NM(186), SITE(87744)); ({ const Value t145626[] = {({ const Value t145627 = F6_63379; ({ const Value t145628[] = {Value((num(d_63383) * 0.4))}; invoke(t145627, NM(477), SITE(87745), t145628, uint32_t(1)); }); }), ({ const Value t145629 = F6_63379; ({ const Value t145630[] = {Value(3.4)}; invoke(t145629, NM(560), SITE(87746), t145630, uint32_t(1)); }); })}; invoke(t145625, NM(326), SITE(87747), t145626, uint32_t(2)); }); });
(void)({ const Value t145631 = get(F6_63379, NM(186), SITE(87748)); ({ const Value t145632[] = {({ const Value t145633 = F6_63379; ({ const Value t145634[] = {Value((num(d_63383) * 1.6))}; invoke(t145633, NM(477), SITE(87749), t145634, uint32_t(1)); }); }), ({ const Value t145635 = F6_63379; ({ const Value t145636[] = {Value(3.8)}; invoke(t145635, NM(560), SITE(87750), t145636, uint32_t(1)); }); }), ({ const Value t145637 = F6_63379; ({ const Value t145638[] = {Value((num(d_63383) * 1.9))}; invoke(t145637, NM(477), SITE(87751), t145638, uint32_t(1)); }); }), ({ const Value t145639 = F6_63379; ({ const Value t145640[] = {Value(0.9)}; invoke(t145639, NM(560), SITE(87752), t145640, uint32_t(1)); }); })}; invoke(t145631, NM(327), SITE(87753), t145632, uint32_t(4)); }); });
(void)({ Value t145646 = get(F6_63379, NM(186), SITE(87758)); ({ const Value t145645 = ({ const Value t145641 = K2_63372; ({ const Value t145642[] = {({ const Value t145643 = K2_63372; ({ const Value t145644[] = {get(get(K2_63372, NM(207), SITE(87754)), NM(579), SITE(87755)), G.WHITE3_1156, Value(0.5)}; invoke(t145643, NM(556), SITE(87756), t145644, uint32_t(3)); }); }), Value(0.7)}; invoke(t145641, NM(555), SITE(87757), t145642, uint32_t(2)); }); }); set(t145646, NM(289), t145645, SITE(87759)); t145645; }); });
(void)({ const double t145647 = 1.1; set(get(F6_63379, NM(186), SITE(87760)), NM(290), Value(t145647), SITE(87761)); t145647; });
(void)({ const Value t145648 = get(F6_63379, NM(186), SITE(87762)); invoke(t145648, NM(291), SITE(87763), nullptr, uint32_t(0)); });
}
}
}
bool mad_63380 = (less(doy_63376, Value(38.0), 1) && less(doy_63376, Value(62.0), 0));
if (mad_63380) {
{ double e_63384 = 0.0;
for (; (e_63384 < 18.0); (e_63384 = (e_63384 + 1.0))) {
{
double u_63385 = ({ double t145650 = (num(get(K2_63372, NM(502), SITE(87764))) * 0.8); (t145650 + e_63384); });
(void)({ const Value t145651 = K2_63372; ({ const Value t145652[] = {Value(({ double t145653 = (num(get(i_63373, NM(103), SITE(87765))) - 24.0); (t145653 + (e_63384 * 2.8)); })), Value((fz_63378 - (0.6 * Jmod(e_63384, 2.0)))), made(SHAPE(1531), {({ Value t145654 = listed({TX(11632), TX(11633), TX(11634), TX(11635), TX(11636), TX(11637)}); element(t145654, Jmod(e_63384, 6.0)); }), ({ Value t145655 = listed({TX(11634), TX(11632), TX(11633)}); element(t145655, Jmod(e_63384, 3.0)); }), TX(11638), Value((((Jmod(e_63384, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_63384, 3.0) + 1.0))), ({ Value t145656 = listed({TX(11633), TX(11634), TX(11632)}); element(t145656, Jmod((e_63384 + 1.0), 3.0)); }), ((std::sin(u_63385) > 0.0) ? TX(1413) : TX(500)), Value((truthy(double(i32(e_63384) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t145651, NM(505), SITE(87766), t145652, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K2_63372, NM(501), SITE(87767)), NM(490), SITE(87768)), Value(9.0), 1) && less(get(get(K2_63372, NM(501), SITE(87769)), NM(489), SITE(87770)), Value(0.2), 0)) && less(get(get(K2_63372, NM(207), SITE(87771)), NM(630), SITE(87772)), Value((-14.0)), 1))) {
{ double e_63386 = 0.0;
for (; (e_63386 < 5.0); (e_63386 = (e_63386 + 1.0))) {
{
Value x_63387 = ({ Value t145658 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t145658, e_63386); }); Value U2_63388 = F6_63379;
(void)({ const Value t145659 = U2_63388; ({ const Value t145660[] = {listed({listed({listed({Value((num(x_63387) - 2.0)), Value(0.0)}), listed({Value((num(x_63387) - 2.0)), Value(2.5)})})}), get(P15_63375, NM(190), SITE(87773)), Value(1.1)}; invoke(t145659, NM(210), SITE(87774), t145660, uint32_t(3)); }); });
(void)({ const Value t145661 = U2_63388; ({ const Value t145662[] = {listed({listed({Value((num(x_63387) - 3.6)), Value(2.2)}), listed({Value((num(x_63387) - 2.0)), Value(3.0)}), listed({Value((num(x_63387) - 0.4)), Value(2.2)})}), ({ Value t145663 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t145663, Jmod(e_63386, 3.0)); })}; invoke(t145661, NM(562), SITE(87775), t145662, uint32_t(2)); }); });
(void)({ const Value t145664 = U2_63388; ({ const Value t145665[] = {Value((num(x_63387) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t145664, NM(476), SITE(87776), t145665, uint32_t(5)); }); });
(void)({ const Value t145666[] = {K2_63372, ({ Obj* t145667 = object(2); copyInto(t145667, i_63373); t145667->put(NM(103), add(add(get(i_63373, NM(103), SITE(87777)), Value(2.0)), x_63387)); Value{t145667}; }), Value((fz_63378 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1532), {TX(1320), TX(1497), Value(1.0), TX(1074)})}), listed({Value((-1.0)), made(SHAPE(1533), {TX(1320), TX(1497), Value((-1.0))}), Value(7.0)})})}; call(G.people_1255, undefined, t145666, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t145668[] = {K2_63372, i_63373, Value(fz_63378), listed({listed({Value((-12.0)), made(SHAPE(1530), {Value(1.0), Value((num(get(K2_63372, NM(502), SITE(87778))) * 5.0))})}), listed({Value(8.0), made(SHAPE(635), {TX(500)})}), listed({Value(14.0), made(SHAPE(635), {TX(498)})})})}; call(G.people_1255, undefined, t145668, uint32_t(4)); });
}
}
(void)({ const Value t145669 = P15_63375; ({ const Value t145670[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM4_1157, Value(0.28)}; invoke(t145669, NM(572), SITE(87779), t145670, uint32_t(5)); }); });
(void)({ const Value t145671 = P15_63375; ({ const Value t145672[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM4_1157, Value(0.28)}; invoke(t145671, NM(572), SITE(87780), t145672, uint32_t(5)); }); });
return undefined;
}
// florida 42128
Value w9740(const Call& c) { Globals& G = *now_; (void)c;     Value i_63422 = c[0]; 
return (equal(get(i_63422, NM(256), SITE(87856)), TX(555)) ? TX(2) : ({ const Value t145733 = ({ const Value t145732[] = {i_63422, listed({listed({TX(11670), G.BAIT_1297}), listed({TX(556), G.SEA_1298})})}; call(G.second3_1301, undefined, t145732, uint32_t(2)); }); truthy(t145733) ? t145733 : TX(2); }));
}
// roof 42399
Value w9801(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63636 = c[0]; Value i_63637 = c[1]; Value B14_63638 = c[2]; Value T6_63639 = c[3]; Value box11_63640 = c[4]; 
Value F6_63641 = ({ const Value t146307[] = {Value(22.0)}; call(box11_63640, undefined, t146307, uint32_t(1)); }); Value P15_63642 = get(T6_63639, NM(876), SITE(88203)); double y_63643 = 4.55; double w_63644 = 6.4;
(void)({ const Value t146308[] = {K2_63636, B14_63638, F6_63641, T6_63639, Value(w_63644), Value(y_63643), Value(y_63643), listed({Value(168.0), Value(172.0), Value(170.0)})}; call(G.under3_1333, undefined, t146308, uint32_t(8)); });
(void)({ const Value t146309 = B14_63638; ({ const Value t146310[] = {Value((-w_63644)), Value(y_63643), Value((2.0 * w_63644)), Value(0.42), ({ const Value t146311[] = {G.SHEET_1325}; call(P15_63642, undefined, t146311, uint32_t(1)); })}; invoke(t146309, NM(120), SITE(88204), t146310, uint32_t(5)); }); });
(void)({ const Value t146312 = B14_63638; ({ const Value t146313[] = {Value((-w_63644)), Value((y_63643 + 0.13)), Value((2.0 * w_63644)), Value(0.16), ({ const Value t146314[] = {G.BARN_1284}; call(P15_63642, undefined, t146314, uint32_t(1)); }), Value(false)}; invoke(t146312, NM(120), SITE(88205), t146313, uint32_t(6)); }); });
(void)({ const Value t146315[] = {K2_63636, B14_63638, T6_63639, Value((-6.0)), Value((y_63643 + 0.3)), Value(5.4), Value(0.84)}; call(G.shine_1331, undefined, t146315, uint32_t(7)); });
(void)({ const Value t146316 = B14_63638; ({ const Value t146317[] = {TX(552), Value((-3.3)), Value((y_63643 + 0.5)), Value(0.58), ({ const Value t146318 = K2_63636; ({ const Value t146319[] = {(less(get(get(K2_63636, NM(207), SITE(88206)), NM(65), SITE(88207)), Value(0.3), 1) ? G.BARN_1284 : ({ const Value t146320[] = {G.BARN_1284}; call(P15_63642, undefined, t146320, uint32_t(1)); }))}; invoke(t146318, NM(555), SITE(88208), t146319, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146316, NM(39), SITE(88209), t146317, uint32_t(7)); }); });
return undefined;
}
// loop 42647
Value w9837(const Call& c) { (void)c;     Value K2_63795 = c[0]; Value i_63796 = c[1]; Value reach9_63797 = c[2]; Value speed_63798 = c[3]; Value t146790 = c[4]; if (t146790.undef()) t146790 = Value(0.0); Value ph_63799 = t146790; 
double T6_63800 = ((num(reach9_63797) * 2.0) / num(speed_63798)); double u_63801 = Jmod(num(add(Value((num(get(K2_63795, NM(502), SITE(88485))) / T6_63800)), ph_63799)), 2.0); double go4_63802 = ((u_63801 < 1.0) ? u_63801 : (2.0 - u_63801));
return made(SHAPE(1517), {Value((((go4_63802 - 0.5) * 2.0) * num(reach9_63797))), Value(((u_63801 < 1.0) ? 1.0 : (-1.0))), Value(((go4_63802 * num(reach9_63797)) * 2.0))});
}
// wood5 43130
Value f9870(Value lo_64006, Value hi_64007, Value k_64008, Value green5_63977, Value i_63965, Value K2_63964, Value P15_63967, double h4_63968, double peak3_63970, double W9_63969) { 
return Value(function(w9871, "", 1, {green5_63977, lo_64006, hi_64007, i_63965, k_64008, K2_63964, P15_63967, Value(h4_63968), Value(peak3_63970), Value(W9_63969)}, 2));
}
// band 43989
Value w9929(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64405 = c[0]; Value q2_64406 = c[1]; Value T6_64407 = c[2]; 
const Value t148511 = K2_64405; needObject(t148511); Value c2_64408 = get(t148511, NM(186), SITE(89744)); const Value t148512 = T6_64407; needObject(t148512); Value m3_64409 = get(t148512, NM(302), SITE(89745));
{ double j_64410 = 0.0;
for (; (j_64410 < 9.0); (j_64410 = (j_64410 + 1.0))) {
{
Value X_64411 = ({ Value t148514 = get(q2_64406, NM(103), SITE(89746)); add(t148514, Value(((j_64410 - 4.0) * 1.35))); }); const Value t148517 = listOf(({ const Value t148515 = T6_64407; ({ const Value t148516[] = {X_64411}; invoke(t148515, NM(81), SITE(89747), t148516, uint32_t(1)); }); })); Value x_64412 = element(t148517, 0.0); Value y_64413 = element(t148517, 1.0);
(void)({ const Value t148518 = K2_64405; ({ const Value t148519[] = {X_64411, get(q2_64406, NM(493), SITE(89748)), made(SHAPE(1554), {TX(11714), TX(11715), Value(2.0), TX(11716), Value(1.0), TX(1074)})}; invoke(t148518, NM(505), SITE(89749), t148519, uint32_t(3)); }); });
(void)({ const Value t148523 = ({ const Value t148522 = ({ const Value t148520 = T6_64407; ({ const Value t148521[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t148520, NM(204), SITE(89750), t148521, uint32_t(1)); }); }); set(c2_64408, NM(27), t148522, SITE(89751)); t148522; }); set(c2_64408, NM(289), t148523, SITE(89752)); t148523; });
if ((Jmod(j_64410, 4.0) == 3.0)) {
{
(void)({ const Value t148526 = ({ const Value t148524 = T6_64407; ({ const Value t148525[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t148524, NM(204), SITE(89753), t148525, uint32_t(1)); }); }); set(c2_64408, NM(27), t148526, SITE(89754)); t148526; });
(void)({ const Value t148527 = c2_64408; invoke(t148527, NM(119), SITE(89755), nullptr, uint32_t(0)); });
(void)({ const Value t148528 = c2_64408; ({ const Value t148529[] = {add(x_64412, Value((0.4 * num(m3_64409)))), Value((num(y_64413) - (1.05 * num(m3_64409)))), Value((0.2 * num(m3_64409))), Value((0.42 * num(m3_64409))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148528, NM(324), SITE(89756), t148529, uint32_t(7)); }); });
(void)({ const Value t148530 = c2_64408; invoke(t148530, NM(204), SITE(89757), nullptr, uint32_t(0)); });
(void)({ const Value t148531 = get(T6_64407, NM(190), SITE(89758)); set(c2_64408, NM(289), t148531, SITE(89759)); t148531; });
(void)({ const double t148532 = 0.7; set(c2_64408, NM(290), Value(t148532), SITE(89760)); t148532; });
(void)({ const Value t148533 = c2_64408; invoke(t148533, NM(291), SITE(89761), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t148534 = Jmax(1.0, (0.07 * num(m3_64409))); set(c2_64408, NM(290), Value(t148534), SITE(89762)); t148534; });
(void)({ const Value t148535 = c2_64408; invoke(t148535, NM(119), SITE(89763), nullptr, uint32_t(0)); });
(void)({ const Value t148536 = c2_64408; ({ const Value t148537[] = {add(x_64412, Value((0.16 * num(m3_64409)))), Value((num(y_64413) - (1.5 * num(m3_64409))))}; invoke(t148536, NM(326), SITE(89764), t148537, uint32_t(2)); }); });
(void)({ const Value t148538 = c2_64408; ({ const Value t148539[] = {add(x_64412, Value((0.7 * num(m3_64409)))), Value((num(y_64413) - (1.46 * num(m3_64409))))}; invoke(t148538, NM(276), SITE(89765), t148539, uint32_t(2)); }); });
(void)({ const Value t148540 = c2_64408; invoke(t148540, NM(291), SITE(89766), nullptr, uint32_t(0)); });
(void)({ const Value t148541 = c2_64408; invoke(t148541, NM(119), SITE(89767), nullptr, uint32_t(0)); });
(void)({ const Value t148542 = c2_64408; ({ const Value t148543[] = {add(x_64412, Value((0.66 * num(m3_64409)))), Value((num(y_64413) - (1.47 * num(m3_64409))))}; invoke(t148542, NM(326), SITE(89768), t148543, uint32_t(2)); }); });
(void)({ const Value t148544 = c2_64408; ({ const Value t148545[] = {add(x_64412, Value((0.92 * num(m3_64409)))), Value((num(y_64413) - (1.64 * num(m3_64409))))}; invoke(t148544, NM(276), SITE(89769), t148545, uint32_t(2)); }); });
(void)({ const Value t148546 = c2_64408; ({ const Value t148547[] = {add(x_64412, Value((0.92 * num(m3_64409)))), Value((num(y_64413) - (1.3 * num(m3_64409))))}; invoke(t148546, NM(276), SITE(89770), t148547, uint32_t(2)); }); });
(void)({ const Value t148548 = c2_64408; invoke(t148548, NM(204), SITE(89771), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t148549 = K2_64405; ({ const Value t148550[] = {add(get(q2_64406, NM(103), SITE(89772)), Value(7.4)), get(q2_64406, NM(493), SITE(89773)), ({ Obj* t148551 = object(5); copyInto(t148551, ({ const Value t148552 = K2_64405; ({ const Value t148553[] = {get(q2_64406, NM(495), SITE(89774))}; invoke(t148552, NM(631), SITE(89775), t148553, uint32_t(1)); }); })); t148551->put(NM(361), TX(1413)); t148551->put(NM(370), Value((-1.0))); t148551->put(NM(297), Value(2.0)); t148551->put(NM(469), TX(11716)); Value{t148551}; })}; invoke(t148549, NM(505), SITE(89776), t148550, uint32_t(3)); }); });
return undefined;
}
// onionchurch 45076
Value w9983(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64886 = c[0]; Value i_64887 = c[1]; Value T6_64888 = c[2]; 
(void)({ Value t150007 = get(T6_64888, NM(477), SITE(90773)); Value t150008 = add(get(T6_64888, NM(8), SITE(90774)), Value(1.0)); double t150009 = (num(get(T6_64888, NM(302), SITE(90775))) * 1.16); f589(K2_64886, t150007, t150008, Value(t150009), made(SHAPE(1563), {get(i_64887, NM(492), SITE(90776)), Value(true), get(T6_64888, NM(559), SITE(90777)), get(T6_64888, NM(49), SITE(90778))})); });
Value P15_64889 = f477(K2_64886, T6_64888, made(SHAPE(1529), {Value(1.0)}));
(void)({ const Value t150010 = P15_64889; ({ const Value t150011[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_1161, Value(1.5)}; invoke(t150010, NM(282), SITE(90779), t150011, uint32_t(8)); }); });
(void)({ const Value t150012 = P15_64889; ({ const Value t150013[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_64887, NM(492), SITE(90780))}; invoke(t150012, NM(569), SITE(90781), t150013, uint32_t(9)); }); });
(void)({ const Value t150014 = P15_64889; ({ const Value t150015[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t150014, NM(476), SITE(90782), t150015, uint32_t(5)); }); });
(void)({ const Value t150016 = P15_64889; ({ const Value t150017[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(225), Value(Jmod(num(get(i_64887, NM(492), SITE(90783))), 5.0))}; invoke(t150016, NM(574), SITE(90784), t150017, uint32_t(5)); }); });
(void)({ const Value t150018 = P15_64889; ({ const Value t150019[] = {Value(46.0), Value(0.0), Value(13.0), TX(225), Value(2.0)}; invoke(t150018, NM(574), SITE(90785), t150019, uint32_t(5)); }); });
return undefined;
}
// tvskyline 45197
Value w9991(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64942 = c[0]; Value i_64943 = c[1]; Value T6_64944 = c[2]; 
Value g_64945 = ({ const Value t150228 = K2_64942; ({ const Value t150229[] = {Value(0.2), get(T6_64944, NM(302), SITE(90906))}; invoke(t150228, NM(34), SITE(90907), t150229, uint32_t(2)); }); }); Value P15_64946 = f477(K2_64942, T6_64944, made(SHAPE(963), {g_64945})); Value glass3_64947 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_64948 = 0.0;
for (; (e_64948 < 26.0); (e_64948 = (e_64948 + 1.0))) {
{
double a2_64949 = ({ double t150233 = ((e_64948 - 13.0) * 34.0); (t150233 + (14.0 * num(({ const Value t150231 = T6_64944; ({ const Value t150232[] = {Value(1.0), Value(e_64948)}; invoke(t150231, NM(61), SITE(90908), t150232, uint32_t(2)); }); })))); }); Value k_64950 = ({ const Value t150234 = T6_64944; ({ const Value t150235[] = {Value(2.0), Value(e_64948)}; invoke(t150234, NM(61), SITE(90909), t150235, uint32_t(2)); }); }); double h4_64951 = (less(k_64950, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t150236 = T6_64944; ({ const Value t150237[] = {Value(3.0), Value(e_64948)}; invoke(t150236, NM(61), SITE(90910), t150237, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t150238 = T6_64944; ({ const Value t150239[] = {Value(3.0), Value(e_64948)}; invoke(t150238, NM(61), SITE(90911), t150239, uint32_t(2)); }); }))))); double w_64952 = (less(k_64950, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t150240 = T6_64944; ({ const Value t150241[] = {Value(4.0), Value(e_64948)}; invoke(t150240, NM(61), SITE(90912), t150241, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t150242 = P15_64946; ({ const Value t150243[] = {Value(a2_64949), Value((-3.0)), Value(w_64952), Value(h4_64951), (less(k_64950, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t150242, NM(476), SITE(90913), t150243, uint32_t(5)); }); });
if (less(k_64950, Value(0.35), 3)) {
(void)({ const Value t150244 = P15_64946; ({ const Value t150245[] = {listed({listed({Value(a2_64949), Value((h4_64951 - 3.0))}), listed({Value((a2_64949 + 3.0)), Value((h4_64951 + 2.0))}), listed({Value(((a2_64949 + w_64952) - 3.0)), Value((h4_64951 + 2.0))}), listed({Value((a2_64949 + w_64952)), Value((h4_64951 - 3.0))})}), ({ const Value t150246 = P15_64946; ({ const Value t150247[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t150246, NM(565), SITE(90914), t150247, uint32_t(1)); }); })}; invoke(t150244, NM(562), SITE(90915), t150245, uint32_t(2)); }); });
}
(void)({ const Value t150248 = P15_64946; ({ const Value t150249[] = {Value((a2_64949 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_64952 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_64951 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t150250 = get(i_64943, NM(492), SITE(90916)); add(t150250, Value(e_64948)); }), made(SHAPE(1526), {Value(0.85)})}; invoke(t150248, NM(569), SITE(90917), t150249, uint32_t(10)); }); });
}
} }
(void)({ const Value t150251 = P15_64946; ({ const Value t150252[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t150251, NM(570), SITE(90918), t150252, uint32_t(6)); }); });
(void)({ const Value t150253 = P15_64946; ({ const Value t150254[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t150253, NM(349), SITE(90919), t150254, uint32_t(4)); }); });
(void)({ const Value t150255 = P15_64946; ({ const Value t150256[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t150255, NM(215), SITE(90920), t150256, uint32_t(2)); }); });
(void)({ const Value t150257 = P15_64946; ({ const Value t150258[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_64943, NM(492), SITE(90921)), made(SHAPE(513), {Value(1.0)})}; invoke(t150257, NM(569), SITE(90922), t150258, uint32_t(10)); }); });
(void)({ const Value t150259 = P15_64946; ({ const Value t150260[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t150259, NM(570), SITE(90923), t150260, uint32_t(6)); }); });
for (Walk t150261(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t150261.next();) { const Value t150262 = listOf(t150261.now()); Value b_64953 = element(t150262, 0.0); Value q2_64954 = element(t150262, 1.0);
(void)({ const Value t150263 = P15_64946; ({ const Value t150264[] = {Value((-56.4)), b_64953, Value(1.8), Value(14.0), q2_64954, Value(false)}; invoke(t150263, NM(476), SITE(90924), t150264, uint32_t(6)); }); });
}
(void)({ const Value t150265 = P15_64946; ({ const Value t150266[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150265, NM(133), SITE(90925), t150266, uint32_t(4)); }); });
(void)({ const Value t150267 = P15_64946; ({ const Value t150268[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150267, NM(133), SITE(90926), t150268, uint32_t(4)); }); });
(void)({ const Value t150269 = P15_64946; ({ const Value t150270[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t150269, NM(476), SITE(90927), t150270, uint32_t(5)); }); });
(void)({ const Value t150271 = P15_64946; ({ const Value t150272[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_64943, NM(492), SITE(90928)), Value(60.0)), made(SHAPE(510), {Value(1.0), Value(0.6)})}; invoke(t150271, NM(569), SITE(90929), t150272, uint32_t(10)); }); });
(void)({ const Value t150273 = P15_64946; ({ const Value t150274[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t150275 = K2_64942; ({ const Value t150276[] = {({ const Value t150277 = K2_64942; ({ const Value t150278[] = {({ const Value t150279 = get(K2_64942, NM(207), SITE(90930)); ({ const Value t150280[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t150279, NM(193), SITE(90931), t150280, uint32_t(1)); }); }), G.WARM4_1157, Value((0.4 * num(({ const Value t150281 = get(K2_64942, NM(207), SITE(90932)); ({ const Value t150282[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t150281, NM(220), SITE(90933), t150282, uint32_t(4)); }); }))))}; invoke(t150277, NM(556), SITE(90934), t150278, uint32_t(3)); }); })}; invoke(t150275, NM(555), SITE(90935), t150276, uint32_t(1)); }); })}; invoke(t150273, NM(562), SITE(90936), t150274, uint32_t(2)); }); });
(void)({ const Value t150283 = P15_64946; ({ const Value t150284[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P15_64946, NM(190), SITE(90937)), Value(0.8)}; invoke(t150283, NM(210), SITE(90938), t150284, uint32_t(3)); }); });
for (Walk t150285(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t150285.next();) { Value a2_64955 = t150285.now();
{
(void)({ const Value t150286 = P15_64946; ({ const Value t150287[] = {listed({listed({Value((num(a2_64955) - 1.0)), Value(0.0)}), listed({Value((num(a2_64955) - 1.0)), Value(74.0)})}), listed({listed({add(a2_64955, Value(1.0)), Value(0.0)}), listed({add(a2_64955, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t150286, NM(571), SITE(90939), t150287, uint32_t(5)); }); });
(void)({ const Value t150288 = P15_64946; ({ const Value t150289[] = {listed({listed({listed({Value((num(a2_64955) - 16.0)), Value(74.0)}), listed({add(a2_64955, Value(50.0)), Value(74.0)})}), listed({listed({a2_64955, Value(80.0)}), listed({add(a2_64955, Value(44.0)), Value(74.0)})}), listed({listed({a2_64955, Value(80.0)}), listed({Value((num(a2_64955) - 14.0)), Value(74.0)})}), listed({listed({a2_64955, Value(74.0)}), listed({a2_64955, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t150288, NM(210), SITE(90940), t150289, uint32_t(3)); }); });
(void)({ const Value t150290 = P15_64946; ({ const Value t150291[] = {a2_64955, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150290, NM(133), SITE(90941), t150291, uint32_t(4)); }); });
}
}
(void)({ const Value t150292 = P15_64946; ({ const Value t150293[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_64947}; invoke(t150292, NM(476), SITE(90942), t150293, uint32_t(5)); }); });
(void)({ const Value t150294 = P15_64946; ({ const Value t150295[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_64943, NM(492), SITE(90943)), Value(90.0)), made(SHAPE(1526), {Value(0.9)})}; invoke(t150294, NM(569), SITE(90944), t150295, uint32_t(10)); }); });
return undefined;
}
// mesa 45901
Value w10045(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65363 = c[0]; Value X_65364 = c[1]; Value z_65365 = c[2]; 
return ({ const Value t151610[] = {({ Value t151613 = ({ const Value t151611[] = {sd_65363, Value((1660.0 + double(i32((num(z_65365) / 700.0)) | i32(0.0)))), Value((num(X_65364) / ((num(z_65365) * 0.5) + 260.0)))}; call(G.noise_269, undefined, t151611, uint32_t(3)); }); add(t151613, Value((0.12 * num(({ const Value t151612[] = {sd_65363, Value(1661.0), Value((num(X_65364) / ((num(z_65365) * 0.06) + 40.0)))}; call(G.noise_269, undefined, t151612, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_267, undefined, t151610, uint32_t(3)); });
}
// function 46755
Value w10122(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65800 = c[0]; Value i_65801 = c[1]; Value T6_65802 = c[2]; 
Value key7_65803 = ({ Value t152481 = add(get(get(K2_65800, NM(500), SITE(92263)), NM(492), SITE(92264)), TX(115)); add(t152481, get(i_65801, NM(103), SITE(92265))); });
Value g_65804 = ({ const Value t152482 = G.capes_1433; ({ const Value t152483[] = {key7_65803}; invoke(t152482, NM(75), SITE(92266), t152483, uint32_t(1)); }); });
if (!truthy(g_65804)) {
{
(void)(g_65804 = made(SHAPE(997), {Value(1.0)}));
Value eye5_65806 = add(({ const Value t152484 = get(K2_65800, NM(500), SITE(92267)); ({ const Value t152485[] = {get(i_65801, NM(103), SITE(92268))}; invoke(t152484, NM(42), SITE(92269), t152485, uint32_t(1)); }); }), Value(4.6));
{ double e_65807 = 0.0;
for (; truthy(({ const bool t152487 = (e_65807 < 60.0); !t152487 ? Value(t152487) : get(g_65804, NM(1283), SITE(92270)); })); (e_65807 = (e_65807 + 1.0))) {
{
Value X_65808 = ({ Value t152489 = get(i_65801, NM(103), SITE(92271)); add(t152489, Value((({ double t152488 = (truthy(double(i32(e_65807) & i32(1.0))) ? 1.0 : (-1.0)); (t152488 * double(i32(e_65807) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_65809 = ({ Value t152490 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t152490, Jmod(double(i32(e_65807) >> (u32(1.0) & 31)), 4.0)); }); Value h4_65810 = ({ const Value t152491 = get(K2_65800, NM(104), SITE(92272)); ({ const Value t152492[] = {X_65808, z_65809}; invoke(t152491, NM(81), SITE(92273), t152492, uint32_t(2)); }); });
if (less(h4_65810, Value(22.0), 0)) {
continue;
}
bool ok2_65811 = true;
{ double p_65812 = 54.0;
for (; (({ double t152494 = p_65812; (t152494 < (num(z_65809) - 30.0)); }) && ok2_65811); (void)(p_65812 = (p_65812 * 1.1))) {
if (({ double t152498 = ({ double t152497 = (num(({ const Value t152495 = get(K2_65800, NM(104), SITE(92274)); ({ const Value t152496[] = {X_65808, Value(p_65812)}; invoke(t152495, NM(81), SITE(92275), t152496, uint32_t(2)); }); })) - num(eye5_65806)); (t152497 / p_65812); }); (t152498 > (((num(h4_65810) - num(eye5_65806)) / num(z_65809)) + 0.004)); })) {
(void)(ok2_65811 = false);
}
} }
if (ok2_65811) {
(void)(g_65804 = made(SHAPE(1577), {X_65808, z_65809}));
}
}
} }
if (less(get(G.capes_1433, NM(111), SITE(92276)), Value(200.0), 1)) {
(void)({ const Value t152499 = G.capes_1433; invoke(t152499, NM(530), SITE(92277), nullptr, uint32_t(0)); });
}
(void)({ const Value t152500 = G.capes_1433; ({ const Value t152501[] = {key7_65803, g_65804}; invoke(t152500, NM(76), SITE(92278), t152501, uint32_t(2)); }); });
}
}
if (truthy(get(g_65804, NM(1283), SITE(92279)))) {
return undefined;
}
double m3_65805 = ({ Value t152503 = get(K2_65800, NM(116), SITE(92280)); (num(t152503) / num(({ Value t152502 = get(g_65804, NM(493), SITE(92281)); add(t152502, get(K2_65800, NM(587), SITE(92282))); }))); });
(void)({ const Value t152504 = G.sights3_1378; ({ const Value t152505[] = {K2_65800, ({ Obj* t152506 = object(3); copyInto(t152506, i_65801); t152506->put(NM(103), get(g_65804, NM(477), SITE(92283))); t152506->put(NM(493), get(g_65804, NM(493), SITE(92284))); Value{t152506}; }), ({ Obj* t152507 = object(5); copyInto(t152507, T6_65802); t152507->put(NM(477), ({ const Value t152508 = K2_65800; ({ const Value t152509[] = {get(g_65804, NM(477), SITE(92285)), get(g_65804, NM(493), SITE(92286))}; invoke(t152508, NM(592), SITE(92287), t152509, uint32_t(2)); }); })); t152507->put(NM(8), add(({ const Value t152510 = K2_65800; ({ const Value t152511[] = {({ const Value t152512 = get(K2_65800, NM(104), SITE(92288)); ({ const Value t152513[] = {get(g_65804, NM(477), SITE(92289)), get(g_65804, NM(493), SITE(92290))}; invoke(t152512, NM(81), SITE(92291), t152513, uint32_t(2)); }); }), get(g_65804, NM(493), SITE(92292))}; invoke(t152510, NM(593), SITE(92293), t152511, uint32_t(2)); }); }), Value(1.0))); t152507->put(NM(302), Value(m3_65805)); t152507->put(NM(559), ({ const Value t152514[] = {K2_65800, get(g_65804, NM(493), SITE(92294))}; call(G.near22_1401, undefined, t152514, uint32_t(2)); })); Value{t152507}; })}; invoke(t152504, NM(2928), SITE(92295), t152505, uint32_t(3)); }); });
return undefined;
}
// species 47113
Value w10145(const Call& c) { (void)c;     Value r4_65844 = c[0]; 
return (less(r4_65844, Value(0.8), 0) ? listed({TX(225), Value(11.0), Value(20.0)}) : listed({TX(24), Value(1.0), Value(3.0)}));
}
// function 47254
Value w10153(const Call& c) { (void)c;   const Value K2_65855 = c.fn->held_()[0]; const Value q2_65856 = c.fn->held_()[1];  Value X2_65862 = c[0]; 
return ({ const Value t152552 = get(K2_65855, NM(104), SITE(92337)); ({ const Value t152553[] = {X2_65862, get(q2_65856, NM(493), SITE(92338))}; invoke(t152552, NM(81), SITE(92339), t152553, uint32_t(2)); }); });
}
// pinkpipes 47704
Value w10194(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66136 = c[0]; Value q2_66137 = c[1]; Value T6_66138 = c[2]; 
Value P15_66139 = f477(K2_66136, T6_66138, undefined); Value l_66140 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t153263 = P15_66139; ({ const Value t153264[] = {listed({l_66140}), get(T6_66138, NM(190), SITE(92759)), Value(Jmax(3.4, (0.5 * num(get(T6_66138, NM(302), SITE(92760))))))}; invoke(t153263, NM(210), SITE(92761), t153264, uint32_t(3)); }); });
(void)({ const Value t153265 = P15_66139; ({ const Value t153266[] = {listed({l_66140}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T6_66138, NM(302), SITE(92762))))))}; invoke(t153265, NM(210), SITE(92763), t153266, uint32_t(3)); }); });
for (Walk t153267(({ const Value t153269 = l_66140; ({ const Value t153270[] = {Value(1.0), Value((-1.0))}; invoke(t153269, NM(74), SITE(92764), t153270, uint32_t(2)); }); })); t153267.next();) { const Value t153268 = listOf(t153267.now()); Value a2_66141 = element(t153268, 0.0); Value b_66142 = element(t153268, 1.0);
(void)({ const Value t153271 = P15_66139; ({ const Value t153272[] = {a2_66141, b_66142, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t153271, NM(349), SITE(92765), t153272, uint32_t(4)); }); });
}
(void)({ const Value t153273 = P15_66139; ({ const Value t153274[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t153273, NM(476), SITE(92766), t153274, uint32_t(5)); }); });
(void)({ const Value t153275 = P15_66139; ({ const Value t153276[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t153275, NM(476), SITE(92767), t153276, uint32_t(5)); }); });
{ double e_66143 = 0.0;
for (; (e_66143 < 4.0); (e_66143 = (e_66143 + 1.0))) {
{
(void)({ const Value t153278 = P15_66139; ({ const Value t153279[] = {Value(((-4.0) + (e_66143 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_66143) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t153278, NM(476), SITE(92768), t153279, uint32_t(6)); }); });
(void)({ const Value t153280 = P15_66139; ({ const Value t153281[] = {listed({listed({listed({Value(((-3.9) + (e_66143 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_66143 * 1.5))), Value(0.7)})})}), get(P15_66139, NM(190), SITE(92769)), Value(0.9)}; invoke(t153280, NM(210), SITE(92770), t153281, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t153282[] = {K2_66136}; call(G.out_1443, undefined, t153282, uint32_t(1)); }))) {
(void)({ const Value t153283 = K2_66136; ({ const Value t153284[] = {Value((num(get(q2_66137, NM(103), SITE(92771))) - 0.6)), get(q2_66137, NM(493), SITE(92772)), made(SHAPE(1546), {TX(11767), TX(11767), Value(4.0), TX(11771), TX(1076), Value(1.0)})}; invoke(t153283, NM(505), SITE(92773), t153284, uint32_t(3)); }); });
}
return undefined;
}
// scots 48093
Value w10231(const Call& c) { (void)c;     Value set8_66365 = c[0]; Value h4_66366 = c[1]; 
return ({ const Value t153941[] = {Value(6.0), Value(function(w10232, "", 1, {h4_66366}, 2))}; call(set8_66365, undefined, t153941, uint32_t(2)); });
}
// function 48525
Value w10251(const Call& c) { (void)c;   const Value r4_66399 = c.fn->held_()[0]; const Value a2_66395 = c.fn->held_()[1]; const Value b_66396 = c.fn->held_()[2]; const Value c2_66397 = c.fn->held_()[3]; Box* n3_66398 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f10247(a2_66395, b_66396, c2_66397, n3_66398), Value(0.5), 0) ? (-1.0) : 1.0));
}
// function 52071
Value w10478(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_67260 = c.fn->held_()[0]; Box* far8_67261 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_67262 = c[0]; Value i_67263 = c[1]; 
if (({ double t155999 = std::fabs((num(get(q2_67262, NM(103), SITE(95093))) - num(s2_67260))); (t155999 > std::fabs((num(get(({ Value t155998 = get(self, NM(117), SITE(95094)); element(t155998, far8_67261->v); }), NM(103), SITE(95095))) - num(s2_67260)))); })) {
(void)(far8_67261->v = i_67263);
}
return undefined;
}
// fresh 52219
Value w10487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t156106 = null; set(self, NM(1851), t156106, SITE(95192)); t156106; });
(void)({ const double t156107 = 0.0; set(self, NM(2958), Value(t156107), SITE(95193)); t156107; });
(void)({ const double t156108 = 0.0; set(self, NM(1081), Value(t156108), SITE(95194)); t156108; });
return undefined;
}
// slide 52419
Value w10500(const Call& c) { Globals& G = *now_; (void)c;     Value o_67402 = c[0]; 
return Value(({ double t156361 = (truthy(get(o_67402, NM(834), SITE(95484))) ? 0.8 : 1.25); Jmin(t156361, ({ Value t156360 = get(o_67402, NM(296), SITE(95485)); (num(t156360) * (less(get(o_67402, NM(85), SITE(95489)), Value(5.6), 1) ? Jmax(0.045, (0.6 / num(get(o_67402, NM(85), SITE(95486))))) : (truthy(({ const Value t156358 = G.TRACTOR_1703; ({ const Value t156359[] = {get(o_67402, NM(152), SITE(95487))}; invoke(t156358, NM(84), SITE(95488), t156359, uint32_t(1)); }); })) ? 0.05 : 0.107))); })); }));
}
// brave 52431
Value w10503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 + (0.75 * Jmin(1.0, Jmax(0.0, ((num(get(get(self, NM(790), SITE(95497)), NM(296), SITE(95498))) - 26.0) / 20.0))))));
}
// function 52516
Value w10516(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_67480 = c[0]; 
return Value(({ Value t156499 = get(e_67480, NM(806), SITE(95595)); equal(t156499, get(self, NM(790), SITE(95596))); }));
}
// sees 53675
Value w10606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68073 = c[0]; Value dir_68074 = c[1]; Value far8_68075 = c[2]; 
Value m3_68076 = far8_68075;
{ double x_68077 = 0.0;
for (; ({ double t158138 = x_68077; (t158138 < Jmin(num(m3_68076), 260.0)); }); (void)(x_68077 = (x_68077 + 20.0))) {
{
Value p_68078 = ({ const Value t158139 = get(get(self, NM(790), SITE(97251)), NM(474), SITE(97252)); ({ const Value t158140[] = {add(s2_68073, Value((num(dir_68074) * x_68077)))}; invoke(t158139, NM(81), SITE(97253), t158140, uint32_t(1)); }); });
if (truthy(get(p_68078, NM(720), SITE(97254)))) {
return Value(x_68077);
}
if (less(get(p_68078, NM(747), SITE(97255)), Value((1.0 / 760.0)), 1)) {
(void)(m3_68076 = Value(({ Value t158142 = m3_68076; Jmin(num(t158142), ({ double t158141 = x_68077; (t158141 + (6.3 / std::sqrt(num(get(p_68078, NM(747), SITE(97256)))))); })); })));
} else {
if (truthy(get(p_68078, NM(687), SITE(97257)))) {
(void)(m3_68076 = Value(({ Value t158143 = m3_68076; Jmin(num(t158143), (x_68077 + 150.0)); })));
}
}
}
} }
return m3_68076;
}
// constructor 55545
Value w10726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_68829 = c[0]; Value n3_68830 = c[1]; Value R6_68831 = c[2]; Value dx_68832 = c[3]; 
(void)({ const Value t160830 = sd_68829; set(self, NM(1723), t160830, SITE(100492)); t160830; });
(void)({ const Value t160831 = n3_68830; set(self, NM(126), t160831, SITE(100493)); t160831; });
(void)({ const Value t160832 = R6_68831; set(self, NM(329), t160832, SITE(100494)); t160832; });
(void)({ const Value t160833 = dx_68832; set(self, NM(557), t160833, SITE(100495)); t160833; });
(void)({ const Value t160837 = ({ const Value t160835 = ({ const Value t160834[] = {Value(1024.0)}; construct(global(NM(1403), SITE(100496)), t160834, uint32_t(1)); }); ({ const Value t160836[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t160835, NM(204), SITE(100497), t160836, uint32_t(1)); }); }); set(self, NM(495), t160837, SITE(100498)); t160837; });
(void)({ const Value t160839 = ({ const Value t160838[] = {Value(1024.0)}; construct(global(NM(205), SITE(100499)), t160838, uint32_t(1)); }); set(self, NM(140), t160839, SITE(100500)); t160839; });
(void)({ const Value t160840 = construct(global(NM(679), SITE(100501)), nullptr, uint32_t(0)); set(self, NM(2692), t160840, SITE(100502)); t160840; });
return self;
}
// function 56260
Value w10808(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69025 = num(c.fn->held_()[0]); const Value someLane_69039 = c.fn->held_()[1]; const Value on14_69051 = c.fn->held_()[2]; const Value area6_69031 = c.fn->held_()[3]; const Value w_69023 = c.fn->held_()[4]; const Value free4_69033 = c.fn->held_()[5]; const Value N8_69026 = c.fn->held_()[6]; const bool fresh5_69046 = truthy(c.fn->held_()[7]); const Value D11_69048 = c.fn->held_()[8]; const Value out10_69022 = c.fn->held_()[9];  Value h4_69148 = c[0]; 
bool wide5_69149 = ({ Value t161439 = ({ const Value t161438[] = {Value(0.0)}; call(h4_69148, undefined, t161438, uint32_t(1)); }); less(t161439, Value((equal(get(self, NM(80), SITE(100867)), TX(560)) ? 0.5 : 0.32)), 0); }); double l_69150 = (wide5_69149 ? (4.0 + (16.0 * Jpow(num(({ const Value t161440[] = {Value(1.0)}; call(h4_69148, undefined, t161440, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t161441[] = {Value(1.0)}; call(h4_69148, undefined, t161441, uint32_t(1)); })), 1.5)))); double X_69151 = (S03_69025 + ({ Value t161443 = ({ const Value t161442[] = {Value(2.0)}; call(h4_69148, undefined, t161442, uint32_t(1)); }); (num(t161443) * G.CELL6_1813); })); double c2_69152 = f10798(Value(X_69151), ({ const Value t161444[] = {Value(3.0)}; call(h4_69148, undefined, t161444, uint32_t(1)); }), w_69023);
if (!truthy(f10805(Value((X_69151 - 3.0)), Value(((X_69151 + l_69150) + 3.0)), free4_69033, N8_69026))) {
return undefined;
}
double u_69153 = (wide5_69149 ? 1.72 : (0.45 + (0.5 * num(({ const Value t161445[] = {Value(4.0)}; call(h4_69148, undefined, t161445, uint32_t(1)); }))))); double o_69154 = (wide5_69149 ? c2_69152 : (c2_69152 + ({ double t161449 = ({ double t161447 = (less(({ const Value t161446[] = {Value(5.0)}; call(h4_69148, undefined, t161446, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161447 * G.TRACK_313); }); (t161449 * (0.7 + (0.5 * num(({ const Value t161448[] = {Value(6.0)}; call(h4_69148, undefined, t161448, uint32_t(1)); }))))); }))); Value f3_69155 = f10804(({ const Value t161450[] = {Value(7.0)}; call(h4_69148, undefined, t161450, uint32_t(1)); }), fresh5_69046, D11_69048); double k_69156 = ({ double t161452 = (num(({ const Value t161451[] = {Value(8.0)}; call(h4_69148, undefined, t161451, uint32_t(1)); })) - 0.5); (t161452 * ((equal(get(self, NM(80), SITE(100868)), TX(560)) || equal(get(self, NM(80), SITE(100869)), TX(49))) ? 0.06 : 0.3)); });
(void)({ Value t161456 = listed({listed({Value(X_69151), Value((o_69154 - u_69153))}), listed({Value((X_69151 + l_69150)), Value(((o_69154 - u_69153) + (k_69156 * 0.2)))}), listed({Value(((X_69151 + l_69150) + k_69156)), Value((o_69154 + u_69153))}), listed({Value((X_69151 + k_69156)), Value(((o_69154 + u_69153) - (k_69156 * 0.3)))})}); f10788(t161456, f3_69155, made(SHAPE(1684), {Value(((less(f3_69155, Value(0.8), 0) && less(({ const Value t161453[] = {Value(11.0)}; call(h4_69148, undefined, t161453, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t161454[] = {Value(9.0)}; call(h4_69148, undefined, t161454, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_69152 == 0.0) && less(f3_69155, Value(1.0), 0)) && (l_69150 > 2.0)) && less(({ const Value t161455[] = {Value(10.0)}; call(h4_69148, undefined, t161455, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out10_69022); });
return undefined;
}
// cheer 56670
Value w10921(const Call& c) { Globals& G = *now_; (void)c;     Value t_69541 = c[0]; 
return made(SHAPE(1715), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t162132[] = {Value((num(t_69541) * 12.0))}; call(G.sin3_1842, undefined, t162132, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t162133[] = {({ const Value t162134[] = {Value((num(t_69541) * 7.0))}; call(G.sin3_1842, undefined, t162134, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162133, uint32_t(1)); }))))});
}
// binoc 56700
Value w10945(const Call& c) { Globals& G = *now_; (void)c;     Value t_69562 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t162161[] = {Value((num(t_69562) * 0.8))}; call(G.sin3_1842, undefined, t162161, uint32_t(1)); })))))});
}
// front2 62708
Value w11234(const Call& c) { Globals& G = *now_; (void)c;     Value B14_70662 = c[0]; Value T6_70663 = c[1]; Value L5_70664 = c[2]; 
for (Walk t164815(L5_70664); t164815.next();) { const Value t164816 = listOf(t164815.now()); Value k_70665 = element(t164816, 0.0); Value x_70666 = element(t164816, 1.0);
{
if (equal(k_70665, TX(1810))) {
{
(void)({ const Value t164817 = B14_70662; ({ const Value t164818[] = {x_70666, Value(0.0), Value(1.3), Value(1.9), ({ const Value t164819 = T6_70663; ({ const Value t164820[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t164819, NM(876), SITE(102627), t164820, uint32_t(1)); }); })}; invoke(t164817, NM(120), SITE(102628), t164818, uint32_t(5)); }); });
(void)({ const Value t164821 = B14_70662; ({ const Value t164822[] = {add(x_70666, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t164823 = T6_70663; ({ const Value t164824[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t164823, NM(876), SITE(102629), t164824, uint32_t(1)); }); }), Value(false)}; invoke(t164821, NM(120), SITE(102630), t164822, uint32_t(6)); }); });
(void)({ const Value t164825 = B14_70662; ({ const Value t164826[] = {TX(11893), add(x_70666, Value(0.65)), Value(1.48), Value(0.3), TX(11907), Value(700.0), TX(11)}; invoke(t164825, NM(39), SITE(102631), t164826, uint32_t(7)); }); });
}
} else {
if (equal(k_70665, TX(5115))) {
{
(void)({ const Value t164827 = B14_70662; ({ const Value t164828[] = {x_70666, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t164827, NM(120), SITE(102632), t164828, uint32_t(5)); }); });
{ double e_70667 = 0.0;
for (; (e_70667 < 2.0); (e_70667 = (e_70667 + 1.0))) {
{ double q2_70668 = 0.0;
for (; (q2_70668 < 4.0); (q2_70668 = (q2_70668 + 1.0))) {
(void)({ const Value t164831 = B14_70662; ({ const Value t164832[] = {({ Value t164833 = add(x_70666, Value(0.08)); add(t164833, Value((q2_70668 * 0.35))); }), Value((0.06 + (e_70667 * 0.58))), Value(0.28), Value(0.46), ({ const Value t164834 = T6_70663; ({ const Value t164835[] = {(truthy(e_70667) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t164834, NM(876), SITE(102633), t164835, uint32_t(1)); }); }), Value(false)}; invoke(t164831, NM(120), SITE(102634), t164832, uint32_t(6)); }); });
} }
} }
(void)({ const Value t164836 = B14_70662; ({ const Value t164837[] = {listed({listed({listed({x_70666, Value(0.6)}), listed({add(x_70666, Value(1.5)), Value(0.6)})})})}; invoke(t164836, NM(210), SITE(102635), t164837, uint32_t(1)); }); });
}
} else {
if (equal(k_70665, TX(1090))) {
{
(void)({ const Value t164838 = B14_70662; ({ const Value t164839[] = {x_70666, Value(0.0), Value(0.8), Value(1.25), ({ const Value t164840 = T6_70663; ({ const Value t164841[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t164840, NM(876), SITE(102636), t164841, uint32_t(1)); }); })}; invoke(t164838, NM(120), SITE(102637), t164839, uint32_t(5)); }); });
{ double e_70669 = 0.0;
for (; (e_70669 < 3.0); (e_70669 = (e_70669 + 1.0))) {
(void)({ const Value t164843 = B14_70662; ({ const Value t164844[] = {add(x_70666, Value(0.08)), Value((0.18 + (e_70669 * 0.36))), Value(0.64), Value(0.28), ({ const Value t164845 = T6_70663; ({ const Value t164846[] = {(truthy(double(i32(e_70669) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t164845, NM(876), SITE(102638), t164846, uint32_t(1)); }); }), Value(false)}; invoke(t164843, NM(120), SITE(102639), t164844, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_70665, TX(11908))) {
{
(void)({ const Value t164847 = B14_70662; ({ const Value t164848[] = {x_70666, Value(0.0), Value(0.6), Value(0.38), ({ const Value t164849 = T6_70663; ({ const Value t164850[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t164849, NM(876), SITE(102640), t164850, uint32_t(1)); }); })}; invoke(t164847, NM(120), SITE(102641), t164848, uint32_t(5)); }); });
{ double q2_70670 = 0.0;
for (; (q2_70670 < 5.0); (q2_70670 = (q2_70670 + 1.0))) {
(void)({ const Value t164852 = B14_70662; ({ const Value t164853[] = {({ Value t164854 = add(x_70666, Value(0.05)); add(t164854, Value((q2_70670 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_70670) & i32(1.0))))), Value(0.1), ({ const Value t164855 = T6_70663; ({ const Value t164856[] = {(truthy(Jmod(q2_70670, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t164857 = T6_70663; ({ const Value t164858[] = {Value(80.0)}; invoke(t164857, NM(61), SITE(102642), t164858, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t164855, NM(876), SITE(102643), t164856, uint32_t(1)); }); })}; invoke(t164852, NM(349), SITE(102644), t164853, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_70665, TX(1734))) {
{
(void)({ const Value t164859 = B14_70662; ({ const Value t164860[] = {x_70666, Value(0.0), Value(0.42), Value(0.85), ({ const Value t164861 = T6_70663; ({ const Value t164862[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t164861, NM(876), SITE(102645), t164862, uint32_t(1)); }); })}; invoke(t164859, NM(120), SITE(102646), t164860, uint32_t(5)); }); });
(void)({ const Value t164863 = B14_70662; ({ const Value t164864[] = {Value((num(x_70666) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t164865 = T6_70663; ({ const Value t164866[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t164865, NM(876), SITE(102647), t164866, uint32_t(1)); }); })}; invoke(t164863, NM(120), SITE(102648), t164864, uint32_t(5)); }); });
}
} else {
if (equal(k_70665, TX(11909))) {
{
(void)({ const Value t164867 = B14_70662; ({ const Value t164868[] = {x_70666, Value(0.0), Value(0.95), Value(1.85), ({ const Value t164869 = T6_70663; ({ const Value t164870[] = {get(T6_70663, NM(1079), SITE(102649))}; invoke(t164869, NM(876), SITE(102650), t164870, uint32_t(1)); }); })}; invoke(t164867, NM(120), SITE(102651), t164868, uint32_t(5)); }); });
(void)({ const Value t164871 = B14_70662; ({ const Value t164872[] = {add(x_70666, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t164873 = T6_70663; ({ const Value t164874[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t164873, NM(876), SITE(102652), t164874, uint32_t(1)); }); }), Value(false)}; invoke(t164871, NM(120), SITE(102653), t164872, uint32_t(6)); }); });
{ double e_70671 = 0.0;
for (; (e_70671 < 3.0); (e_70671 = (e_70671 + 1.0))) {
{ double q2_70672 = 0.0;
for (; (q2_70672 < 3.0); (q2_70672 = (q2_70672 + 1.0))) {
(void)({ const Value t164877 = B14_70662; ({ const Value t164878[] = {({ Value t164879 = add(x_70666, Value(0.14)); add(t164879, Value((q2_70672 * 0.17))); }), Value((0.64 + (e_70671 * 0.33))), Value(0.11), Value(0.22), ({ const Value t164880 = T6_70663; ({ const Value t164881[] = {({ Value t164883 = G.GOODS2_2084; element(t164883, Jmod(({ double t164882 = (e_70671 * 3.0); (t164882 + q2_70672); }), 7.0)); })}; invoke(t164880, NM(876), SITE(102654), t164881, uint32_t(1)); }); }), Value(false)}; invoke(t164877, NM(120), SITE(102655), t164878, uint32_t(6)); }); });
} }
} }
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
// z 69880
double f11520(Value g_71620) { 
return (30.0 - num(get(g_71620, NM(442), SITE(106192))));
}
// function 70265
Value w11575(const Call& c) { (void)c;     Value S44_71778 = c[0]; 
return get(S44_71778, NM(62), SITE(106787));
}
// bubble 70925
Value w11699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72462 = c[0]; Value a2_72463 = c[1]; Value x_72464 = c[2]; Value y_72465 = c[3]; Value m3_72466 = c[4]; 
Value P15_72467 = ({ const Value t171071[] = {K2_72462, a2_72463, x_72464, y_72465, m3_72466}; call(G.pen2_2212, undefined, t171071, uint32_t(5)); });
{ double i_72468 = 0.0;
for (; (i_72468 < 9.0); (i_72468 = (i_72468 + 1.0))) {
{
Value u_72469 = ({ Value t171073 = get(K2_72462, NM(502), SITE(107573)); f417(t171073, 0.22, i_72468, Value(9.0), undefined); });
(void)({ const Value t171074 = get(K2_72462, NM(186), SITE(107574)); invoke(t171074, NM(119), SITE(107575), nullptr, uint32_t(0)); });
(void)({ const Value t171075 = get(K2_72462, NM(186), SITE(107576)); ({ const Value t171076[] = {({ const Value t171077 = P15_72467; ({ const Value t171078[] = {Value(({ double t171080 = (0.4 + (num(u_72469) * 1.8)); (t171080 + (0.2 * std::sin(({ double t171079 = (num(u_72469) * 7.0); (t171079 + i_72468); })))); }))}; invoke(t171077, NM(477), SITE(107577), t171078, uint32_t(1)); }); }), ({ const Value t171081 = P15_72467; ({ const Value t171082[] = {Value((1.1 + (num(u_72469) * 1.3)))}; invoke(t171081, NM(560), SITE(107578), t171082, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_72468, 3.0))) * num(m3_72466))), Value(0.0), Value(G.TAU20_2193)}; invoke(t171075, NM(275), SITE(107579), t171076, uint32_t(5)); }); });
(void)({ Value t171086 = get(K2_72462, NM(186), SITE(107581)); ({ const Value t171085 = ({ const Value t171083 = K2_72462; ({ const Value t171084[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_72469))))}; invoke(t171083, NM(555), SITE(107580), t171084, uint32_t(2)); }); }); set(t171086, NM(289), t171085, SITE(107582)); t171085; }); });
(void)({ const double t171087 = 1.0; set(get(K2_72462, NM(186), SITE(107583)), NM(290), Value(t171087), SITE(107584)); t171087; });
(void)({ const Value t171088 = get(K2_72462, NM(186), SITE(107585)); invoke(t171088, NM(291), SITE(107586), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// begin 72191
Value w11746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_72720 = c[0]; 
Value w_72721 = get(self, NM(4), SITE(108204)); Value e_72723 = made(SHAPE(1816), {get(self, NM(65), SITE(108205)), ({ const Value t171899 = get(self, NM(501), SITE(108206)); truthy(t171899) ? t171899 : made(SHAPE(1817), {Value(0.0)}); }), get(self, NM(614), SITE(108207))}); Value l_72724 = ({ const Value t171901 = ({ Value t171900 = get(get(w_72721, NM(104), SITE(108208)), NM(2985), SITE(108209)); element(t171900, get(p_72720, NM(650), SITE(108210))); }); ({ const Value t171902[] = {Value(function(w11748, "", 1, {e_72723}, 2))}; invoke(t171901, NM(70), SITE(108211), t171902, uint32_t(1)); }); }); Value sum5_72725 = ({ const Value t171903 = l_72724; ({ const Value t171904[] = {Value(function(w11749, "", 2, {}, 2)), Value(0.0)}; invoke(t171903, NM(132), SITE(108212), t171904, uint32_t(2)); }); });
if (!truthy(sum5_72725)) {
return null;
}
double r4_72726 = (num(f11747(0.0, MISSING, w_72721, p_72720)) * num(sum5_72725)); Value k_72727 = element(({ const Value t171905 = l_72724; ({ const Value t171906[] = {Value((-1.0))}; invoke(t171905, NM(81), SITE(108213), t171906, uint32_t(1)); }); }), 0.0);
for (Walk t171907(l_72724); t171907.next();) { Value q2_72738 = t171907.now();
if (((r4_72726 = ({ double t171908 = r4_72726; (t171908 - num(element(q2_72738, 1.0))); })) < 0.0)) {
{
(void)(k_72727 = element(q2_72738, 0.0));
break;
}
}
}
Value K2_72728 = ({ const Value t171910 = ({ Value t171909 = G.KIND9_2243; element(t171909, k_72727); }); truthy(t171910) ? t171910 : get(G.KIND9_2243, NM(3153), SITE(108214)); }); double n3_72729 = double(i32(num(({ Value t171913 = element(get(K2_72728, NM(126), SITE(108215)), 0.0); add(t171913, Value(({ Value t171912 = f11747(1.0, MISSING, w_72721, p_72720); (num(t171912) * (({ Value t171911 = element(get(K2_72728, NM(126), SITE(108216)), 1.0); (num(t171911) - num(element(get(K2_72728, NM(126), SITE(108217)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from4_72730 = (less(f11747(2.0, MISSING, w_72721, p_72720), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_72731 = ({ Obj* t171914 = object(9); copyInto(t171914, p_72720); t171914->put(NM(152), k_72727); t171914->put(NM(1195), K2_72728); t171914->put(NM(126), Value(n3_72729)); t171914->put(NM(123), Value(from4_72730)); t171914->put(NM(174), Value(0.0)); t171914->put(NM(2212), Value(0.0)); t171914->put(NM(2211), Value(false)); t171914->put(NM(117), Value(array())); Value{t171914}; }); double wide4_72732 = Jmin(20.0, (n3_72729 * num(get(K2_72728, NM(359), SITE(108218)))));
(void)({ const double t171915 = ((wide4_72732 / 2.0) + 2.0); set(g_72731, NM(295), Value(t171915), SITE(108219)); t171915; });
{ double j_72739 = 0.0;
for (; (j_72739 < n3_72729); (j_72739 = (j_72739 + 1.0))) {
{
Value small11_72740 = ({ const Value t171918 = ({ const Value t171917 = get(K2_72728, NM(1050), SITE(108220)); !truthy(t171917) ? t171917 : Value((n3_72729 > 2.0)); }); !truthy(t171918) ? t171918 : Value(((j_72739 == 1.0) || (j_72739 == 4.0))); }); double z0_72741 = ((from4_72730 > 0.0) ? (39.5 + (5.0 * num(f11747(3.0, j_72739, w_72721, p_72720)))) : (26.0 - (1.6 * num(f11747(3.0, j_72739, w_72721, p_72720))))); double post2_72742 = ((Jmod(j_72739, 5.0) == 4.0) ? z0_72741 : (28.6 + (6.6 * Jmod(num(({ double t171919 = (j_72739 * 0.618); add(Value(t171919), f11747(4.0, MISSING, w_72721, p_72720)); })), 1.0)))); double out10_72743 = (41.5 + (6.0 * num(f11747(5.0, j_72739, w_72721, p_72720)))); Value base11_72744 = (truthy(small11_72740) ? get(K2_72728, NM(1050), SITE(108221)) : k_72727);
(void)({ const Value t171920 = get(g_72731, NM(117), SITE(108222)); ({ const Value t171921[] = {made(SHAPE(1818), {Value(j_72739), base11_72744, ({ Value t171924 = ({ Value t171922 = get(p_72720, NM(103), SITE(108223)); add(t171922, Value(((((j_72739 + 0.5) / n3_72729) - 0.5) * wide4_72732))); }); add(t171924, Value((({ double t171923 = (num(f11747(6.0, j_72739, w_72721, p_72720)) - 0.5); (t171923 * num(get(K2_72728, NM(359), SITE(108224)))); }) * 0.6))); }), Value(z0_72741), Value(post2_72742), Value(out10_72743), Value((less(f11747(7.0, j_72739, w_72721, p_72720), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f11747(8.0, j_72739, w_72721, p_72720)))), Value((1.0 + (5.5 * num(f11747(9.0, j_72739, w_72721, p_72720))))), Value(({ double t171926 = ({ double t171925 = (3.0 + ((11.0 * j_72739) / n3_72729)); (t171925 + (2.0 * num(f11747(10.0, j_72739, w_72721, p_72720)))); }); (t171926 * num(get(K2_72728, NM(989), SITE(108225)))); })), f11747(11.0, j_72739, w_72721, p_72720), Value((0.92 + (0.14 * num(f11747(12.0, j_72739, w_72721, p_72720))))), f11747(13.0, MISSING, w_72721, p_72720), Value(0.0), TX(11844), Value(0.0)})}; invoke(t171920, NM(2), SITE(108226), t171921, uint32_t(1)); }); });
}
} }
if (truthy(get(K2_72728, NM(400), SITE(108227)))) {
(void)({ const Value t171928 = made(SHAPE(1819), {Value((({ Value t171927 = get(p_72720, NM(103), SITE(108228)); (num(t171927) - num(get(g_72731, NM(295), SITE(108229)))); }) - 0.5)), Value(((from4_72730 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_72720, NM(126), SITE(108230))}); set(g_72731, NM(1778), t171928, SITE(108231)); t171928; });
}
return g_72731;
}
// gearbox 72597
Value w11808(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_2426;
}
// pizza 72613
Value w11824(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_2443;
}
// cb 72985
Value w11864(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73041 = c[0]; Value seed2_73042 = c[1]; Value r4_73043 = c[2]; Value p_73044 = c[3]; 
Value build9_73045 = ({ const Value t172470 = ({ Value t172468; t172468 = ({ const Value t172469 = p_73044; if (t172469.none()) goto L172467; get(t172469, NM(717), SITE(108517)); }); L172467: t172468; }); truthy(t172470) ? t172470 : Value(0.0); }); Value l_73046 = Value(array()); double foot8_73047 = 0.115;
if (truthy(build9_73045)) {
return ({ const Value t172471[] = {build9_73045, W9_73041, r4_73043, p_73044, l_73046, Value(foot8_73047)}; call(G.cbs_2276, undefined, t172471, uint32_t(6)); });
}
Value age2_73048 = ({ const Value t172475 = ({ Value t172473; t172473 = ({ const Value t172474 = p_73044; if (t172474.none()) goto L172472; get(t172474, NM(1236), SITE(108518)); }); L172472: t172473; }); !t172475.none() ? t172475 : Value(1.0); }); double x_73049 = (num(W9_73041) * num(({ const Value t172476[] = {Value(0.56), Value(0.64)}; call(r4_73043, undefined, t172476, uint32_t(2)); }))); Value k_73050 = (less(age2_73048, Value(0.5), 0) ? ({ const Value t172477[] = {Value(0.7), Value(0.8)}; call(r4_73043, undefined, t172477, uint32_t(2)); }) : Value(0.87)); double wa_73051 = ({ double t172479 = (num(W9_73041) * 0.22); Jmin(t172479, num(({ const Value t172478[] = {Value(0.2), Value(0.28)}; call(r4_73043, undefined, t172478, uint32_t(2)); }))); });
(void)({ const Value t172480[] = {l_73046, r4_73043, Value((x_73049 - (wa_73051 * num(({ const Value t172481[] = {Value(1.5), Value(2.1)}; call(r4_73043, undefined, t172481, uint32_t(2)); }))))), Value((x_73049 + (wa_73051 * num(({ const Value t172482[] = {Value(1.7), Value(2.3)}; call(r4_73043, undefined, t172482, uint32_t(2)); }))))), Value(foot8_73047), ({ const Value t172483[] = {Value(0.05), Value(0.085)}; call(r4_73043, undefined, t172483, uint32_t(2)); }), Value(16.0)}; call(G.bank2_2274, undefined, t172480, uint32_t(7)); });
(void)({ double t172485 = (num(k_73050) - foot8_73047); double t172486 = (3.0 + double(i32((num(call(r4_73043, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t172487 = ({ const Value t172484[] = {Value((-0.1)), Value(0.0)}; call(r4_73043, undefined, t172484, uint32_t(2)); }); f1963(l_73046, r4_73043, x_73049, Value(foot8_73047), Value(t172485), Value(wa_73051), t172486, t172487, W9_73041, Value((less(age2_73048, Value(0.5), 0) ? 0.0 : 2.0))); });
{ double i_73052 = 0.0; double n3_73053 = (2.0 + double(i32((num(call(r4_73043, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_73052 < n3_73053); (i_73052 = (i_73052 + 1.0))) {
{
double u_73054 = (num(({ double t172490 = i_73052; add(Value(t172490), ({ const Value t172489[] = {Value(0.2), Value(0.8)}; call(r4_73043, undefined, t172489, uint32_t(2)); })); })) / n3_73053);
(void)({ double t172497 = ({ double t172494 = ({ double t172492 = (num(k_73050) - foot8_73047); (t172492 * num(({ const Value t172491[] = {Value(0.62), Value(0.16), Value(u_73054)}; call(G.mix3_265, undefined, t172491, uint32_t(3)); }))); }); (t172494 * num(({ const Value t172493[] = {Value(0.8), Value(1.15)}; call(r4_73043, undefined, t172493, uint32_t(2)); }))); }); double t172498 = (wa_73051 * num(({ const Value t172495[] = {Value(0.42), Value(0.22), Value(u_73054)}; call(G.mix3_265, undefined, t172495, uint32_t(3)); }))); f1962(l_73046, r4_73043, Value((x_73049 + (wa_73051 * (1.05 + (1.15 * u_73054))))), Value(foot8_73047), Value(t172497), Value(t172498), Value(1.9), ({ const Value t172496[] = {Value((-0.2)), Value(0.0)}; call(r4_73043, undefined, t172496, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({({ const Value t172499[] = {l_73046, p_73044, Value(x_73049), Value(foot8_73047)}; call(G.grown3_2275, undefined, t172499, uint32_t(4)); }), made(SHAPE(1821), {Value(3.0), Value(7.0), Value(foot8_73047), Value(1.0), Value(function(w11865, "calm", 2, {}, 2))}), made(SHAPE(1829), {Value(foot8_73047), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_73049), Value(wa_73051), k_73050})});
}
// arc 73062
Value w11868(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73085 = c[0]; Value seed2_73086 = c[1]; Value ph_73087 = c[2]; 
Value r4_73088 = ({ const Value t172549[] = {seed2_73086, Value(19.0)}; call(G.dice3_2270, undefined, t172549, uint32_t(2)); }); Value s2_73089 = ({ const Value t172550[] = {seed2_73086, Value(6.0)}; call(G.hash_268, undefined, t172550, uint32_t(2)); }); double mid6_73090 = (num(W9_73085) * num(({ const Value t172551[] = {Value(0.35), Value(0.65)}; call(r4_73088, undefined, t172551, uint32_t(2)); }))); Value bow4_73091 = ({ const Value t172552[] = {Value(0.24), Value(0.36)}; call(r4_73088, undefined, t172552, uint32_t(2)); }); Value tilt2_73092 = ({ const Value t172553[] = {Value((-0.1)), Value(0.1)}; call(r4_73088, undefined, t172553, uint32_t(2)); }); Value steps3_73093 = ({ const Value t172554[] = {Value(2.2), Value(3.4)}; call(r4_73088, undefined, t172554, uint32_t(2)); });
return Value(function(w11869, "", 2, {Value(mid6_73090), W9_73085, s2_73089, ph_73087, bow4_73091, tilt2_73092, steps3_73093}, 2));
}
// function 73064
Value w11869(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_73090 = num(c.fn->held_()[0]); const Value W9_73085 = c.fn->held_()[1]; const Value s2_73089 = c.fn->held_()[2]; const Value ph_73087 = c.fn->held_()[3]; const Value bow4_73091 = c.fn->held_()[4]; const Value tilt2_73092 = c.fn->held_()[5]; const Value steps3_73093 = c.fn->held_()[6];  Value x_73094 = c[0]; Value y_73095 = c[1]; 
double u_73096 = ({ double t172555 = (num(x_73094) - mid6_73090); (t172555 / (num(W9_73085) * 0.5)); }); Value m3_73097 = ({ const Value t172556[] = {add(Value((num(x_73094) * 0.22)), s2_73089), Value(({ double t172557 = (num(y_73095) * 0.3); (t172557 + (num(ph_73087) * 0.01)); }))}; call(G.fb_2264, undefined, t172556, uint32_t(2)); }); Value n3_73098 = ({ const Value t172558[] = {({ Value t172559 = add(Value((num(x_73094) * 0.9)), s2_73089); add(t172559, Value((0.2 * num(m3_73097)))); }), Value((num(y_73095) * 1.1))}; call(G.fb_2264, undefined, t172558, uint32_t(2)); }); Value f3_73099 = ({ const Value t172560[] = {Value(({ double t172561 = (num(x_73094) * 2.6); (t172561 + (0.3 * num(n3_73098))); })), add(Value((num(y_73095) * 2.2)), s2_73089)}; call(G.fb_2264, undefined, t172560, uint32_t(2)); }); Value e_73100 = ({ const Value t172562[] = {Value((num(x_73094) * 6.5)), add(Value((num(y_73095) * 4.0)), s2_73089)}; call(G.fb_2264, undefined, t172562, uint32_t(2)); }); double base11_73101 = ({ double t172564 = ({ double t172563 = (0.44 - (num(bow4_73091) * Jpow(std::fabs(u_73096), 1.7))); (t172563 + (num(tilt2_73092) * u_73096)); }); (t172564 + (0.05 * num(m3_73097))); }); double rag_73102 = ({ double t172569 = ({ double t172566 = ({ double t172565 = (0.044 * num(n3_73098)); (t172565 + (0.04 * num(f3_73099))); }); (t172566 + (0.008 * num(e_73100))); }); (t172569 * (1.0 + (1.1 * num(({ const Value t172567[] = {Value((0.5 + (1.6 * num(({ const Value t172568[] = {add(Value((num(x_73094) * 0.35)), s2_73089), Value(3.3)}; call(G.fb_2264, undefined, t172568, uint32_t(2)); })))))}; call(G.clamp4_264, undefined, t172567, uint32_t(1)); }))))); }); double d_73103 = ((num(y_73095) - base11_73101) - rag_73102); Value t_73104 = ({ const Value t172570[] = {Value(((num(y_73095) - base11_73101) / Jmax(0.1, (0.92 - base11_73101))))}; call(G.clamp4_264, undefined, t172570, uint32_t(1)); }); double w_73105 = ({ double t172572 = ({ double t172571 = (((num(steps3_73093) * M_PI) * 2.0) * Jpow(num(t_73104), 0.8)); (t172571 + (1.8 * num(m3_73097))); }); (t172572 + (0.8 * num(n3_73098))); }); double step5_73106 = (0.5 + (0.5 * std::sin(w_73105)));
(void)(G.A_2266 = Value((({ Value t172576 = ({ const Value t172573[] = {Value(d_73103), Value((-0.03)), Value(0.06)}; call(G.ease_267, undefined, t172573, uint32_t(3)); }); (num(t172576) * (1.0 - num(({ const Value t172574[] = {({ Value t172575 = add(y_73095, Value((0.1 * num(m3_73097)))); add(t172575, Value((0.05 * num(n3_73098)))); }), Value(0.62), Value(0.98)}; call(G.ease_267, undefined, t172574, uint32_t(3)); })))); }) * (0.8 + (0.2 * step5_73106)))));
(void)(G.A_2266 = Value(({ Value t172582 = G.A_2266; Jmax(num(t172582), ({ double t172581 = ({ double t172579 = (0.3 * num(({ const Value t172577[] = {Value(d_73103), Value((-0.16)), Value(0.02)}; call(G.ease_267, undefined, t172577, uint32_t(3)); }))); (t172579 * num(({ const Value t172578[] = {Value((0.4 + (1.6 * num(f3_73099))))}; call(G.clamp4_264, undefined, t172578, uint32_t(1)); }))); }); (t172581 * (1.0 - num(({ const Value t172580[] = {y_73095, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t172580, uint32_t(3)); })))); })); })));
(void)(G.H3_2267 = Value(({ double t172584 = ({ double t172583 = ((0.055 * step5_73106) * (1.0 - (0.5 * num(t_73104)))); (t172583 + (0.02 * num(n3_73098))); }); (t172584 + (0.012 * num(f3_73099))); })));
(void)(G.O_2268 = ({ const Value t172585[] = {Value(({ double t172589 = (({ double t172588 = (1.05 - (0.8 * num(({ const Value t172586[] = {t_73104, Value(0.06), Value(0.4)}; call(G.ease_267, undefined, t172586, uint32_t(3)); })))); (t172588 + (0.5 * num(({ const Value t172587[] = {t_73104, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t172587, uint32_t(3)); })))); }) + (0.2 * (0.5 - step5_73106))); (t172589 + (0.12 * num(n3_73098))); }))}; call(G.clamp4_264, undefined, t172585, uint32_t(1)); }));
return undefined;
}
// garment 75765
Value w12033(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74103 = c[0]; Value P15_74104 = c[1]; Value k_74105 = c[2]; Value t175102 = c[3]; if (t175102.undef()) t175102 = Value(0.0); Value f3_74106 = t175102; Value t175103 = c[4]; if (t175103.undef()) t175103 = Value(0.0); Value g_74107 = t175103; 
(void)({ const Value t175105 = ({ const Value t175104[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_74105)}; call(P15_74104, undefined, t175104, uint32_t(1)); }); set(c2_74103, NM(27), t175105, SITE(110538)); t175105; });
(void)({ const Value t175106 = c2_74103; invoke(t175106, NM(119), SITE(110539), nullptr, uint32_t(0)); });
if ((equal(k_74105, Value(0.0)) || equal(k_74105, Value(4.0)))) {
{
double W9_74108 = (truthy(k_74105) ? 0.35 : 0.8); double H7_74109 = (truthy(k_74105) ? 0.9 : 1.3);
(void)({ const Value t175107 = c2_74103; ({ const Value t175108[] = {Value((-W9_74108)), Value(0.0)}; invoke(t175107, NM(326), SITE(110540), t175108, uint32_t(2)); }); });
(void)({ const Value t175109 = c2_74103; ({ const Value t175110[] = {Value(0.0), Value((0.06 * num(g_74107))), Value(W9_74108), Value(0.0)}; invoke(t175109, NM(327), SITE(110541), t175110, uint32_t(4)); }); });
(void)({ const Value t175111 = c2_74103; ({ const Value t175112[] = {Value((W9_74108 + (0.25 * num(f3_74106)))), Value(((-H7_74109) * 0.5)), Value((W9_74108 + (0.3 * num(g_74107)))), Value((-H7_74109))}; invoke(t175111, NM(327), SITE(110542), t175112, uint32_t(4)); }); });
(void)({ const Value t175113 = c2_74103; ({ const Value t175114[] = {Value(0.0), Value(((-H7_74109) + (0.2 * num(f3_74106)))), Value(((-W9_74108) + (0.3 * num(g_74107)))), Value(((-H7_74109) + (0.1 * num(f3_74106))))}; invoke(t175113, NM(327), SITE(110543), t175114, uint32_t(4)); }); });
(void)({ const Value t175115 = c2_74103; ({ const Value t175116[] = {Value(((-W9_74108) + (0.25 * num(f3_74106)))), Value(((-H7_74109) * 0.5)), Value((-W9_74108)), Value(0.0)}; invoke(t175115, NM(327), SITE(110544), t175116, uint32_t(4)); }); });
}
} else {
if (equal(k_74105, Value(1.0))) {
{
(void)({ const Value t175117 = c2_74103; ({ const Value t175118[] = {Value((-0.24)), Value(0.0)}; invoke(t175117, NM(326), SITE(110545), t175118, uint32_t(2)); }); });
(void)({ const Value t175119 = c2_74103; ({ const Value t175120[] = {Value(0.24), Value(0.0)}; invoke(t175119, NM(276), SITE(110546), t175120, uint32_t(2)); }); });
(void)({ const Value t175121 = c2_74103; ({ const Value t175122[] = {Value((0.62 + (0.1 * num(g_74107)))), Value(((-0.3) + (0.25 * num(f3_74106))))}; invoke(t175121, NM(276), SITE(110547), t175122, uint32_t(2)); }); });
(void)({ const Value t175123 = c2_74103; ({ const Value t175124[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_74106))))}; invoke(t175123, NM(276), SITE(110548), t175124, uint32_t(2)); }); });
(void)({ const Value t175125 = c2_74103; ({ const Value t175126[] = {Value(0.26), Value((-0.24))}; invoke(t175125, NM(276), SITE(110549), t175126, uint32_t(2)); }); });
(void)({ const Value t175127 = c2_74103; ({ const Value t175128[] = {Value((0.3 + (0.1 * num(f3_74106)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_74106)))), Value((-0.78))}; invoke(t175127, NM(327), SITE(110550), t175128, uint32_t(4)); }); });
(void)({ const Value t175129 = c2_74103; ({ const Value t175130[] = {Value(((-0.24) + (0.2 * num(f3_74106)))), Value((-0.76))}; invoke(t175129, NM(276), SITE(110551), t175130, uint32_t(2)); }); });
(void)({ const Value t175131 = c2_74103; ({ const Value t175132[] = {Value(((-0.28) + (0.1 * num(f3_74106)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t175131, NM(327), SITE(110552), t175132, uint32_t(4)); }); });
(void)({ const Value t175133 = c2_74103; ({ const Value t175134[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_74106))))}; invoke(t175133, NM(276), SITE(110553), t175134, uint32_t(2)); }); });
(void)({ const Value t175135 = c2_74103; ({ const Value t175136[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_74106))))}; invoke(t175135, NM(276), SITE(110554), t175136, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t175137 = c2_74103; ({ const Value t175138[] = {Value((-0.22)), Value(0.0)}; invoke(t175137, NM(326), SITE(110555), t175138, uint32_t(2)); }); });
(void)({ const Value t175139 = c2_74103; ({ const Value t175140[] = {Value(0.22), Value(0.0)}; invoke(t175139, NM(276), SITE(110556), t175140, uint32_t(2)); }); });
(void)({ const Value t175141 = c2_74103; ({ const Value t175142[] = {Value((0.3 + (0.15 * num(f3_74106)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_74106)))), Value((-1.02))}; invoke(t175141, NM(327), SITE(110557), t175142, uint32_t(4)); }); });
(void)({ const Value t175143 = c2_74103; ({ const Value t175144[] = {Value((0.07 + (0.35 * num(f3_74106)))), Value((-1.02))}; invoke(t175143, NM(276), SITE(110558), t175144, uint32_t(2)); }); });
(void)({ const Value t175145 = c2_74103; ({ const Value t175146[] = {Value(0.0), Value((-0.34))}; invoke(t175145, NM(276), SITE(110559), t175146, uint32_t(2)); }); });
(void)({ const Value t175147 = c2_74103; ({ const Value t175148[] = {Value(((-0.09) + (0.35 * num(g_74107)))), Value((-1.0))}; invoke(t175147, NM(276), SITE(110560), t175148, uint32_t(2)); }); });
(void)({ const Value t175149 = c2_74103; ({ const Value t175150[] = {Value(((-0.26) + (0.35 * num(g_74107)))), Value((-0.98))}; invoke(t175149, NM(276), SITE(110561), t175150, uint32_t(2)); }); });
(void)({ const Value t175151 = c2_74103; ({ const Value t175152[] = {Value(((-0.26) + (0.1 * num(g_74107)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t175151, NM(327), SITE(110562), t175152, uint32_t(4)); }); });
}
}
}
(void)({ const Value t175153 = c2_74103; invoke(t175153, NM(277), SITE(110563), nullptr, uint32_t(0)); });
(void)({ const Value t175154 = c2_74103; invoke(t175154, NM(204), SITE(110564), nullptr, uint32_t(0)); });
(void)({ const Value t175155 = c2_74103; invoke(t175155, NM(291), SITE(110565), nullptr, uint32_t(0)); });
return undefined;
}
// t 77655
Value w12180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_75343 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_75426 = c[0]; Value a2_75427 = c[1]; Value b_75428 = c[2]; Value size2_75429 = c[3]; Value col_75430 = c[4]; Value t177959 = c[5]; if (t177959.undef()) t177959 = TX(11); Value al_75431 = t177959; Value t177960 = c[6]; if (t177960.undef()) t177960 = Value(700.0); Value w_75432 = t177960; 
Value x_75433 = get(self, NM(7), SITE(112858)); double z_75434 = ({ double t177961 = (num(get(self, NM(152), SITE(112859))) * num(size2_75429)); (t177961 * num(get(_Pen_75343->v, NM(493), SITE(112860)))); });
if ((z_75434 < 2.2)) {
{
if ((z_75434 > 1.1)) {
{
double l_75435 = ((num(lengthOf(text2_75426, SITE(112861))) * num(size2_75429)) * 0.4);
(void)({ const Value t177962 = self; ({ const Value t177963[] = {(equal(al_75431, TX(13)) ? a2_75427 : Value((equal(al_75431, TX(9)) ? (num(a2_75427) - l_75435) : (num(a2_75427) - (l_75435 / 2.0))))), add(b_75428, Value((num(size2_75429) * 0.18))), Value(l_75435), Value((num(size2_75429) * 0.3)), col_75430, Value(0.0)}; invoke(t177962, NM(61), SITE(112862), t177963, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t177964 = x_75433; invoke(t177964, NM(35), SITE(112863), nullptr, uint32_t(0)); });
(void)({ const Value t177965 = x_75433; ({ const Value t177966[] = {a2_75427, b_75428}; invoke(t177965, NM(187), SITE(112864), t177966, uint32_t(2)); }); });
(void)({ const Value t177967 = x_75433; ({ const Value t177968[] = {Value((num(size2_75429) / 20.0)), Value(((-num(size2_75429)) / 20.0))}; invoke(t177967, NM(188), SITE(112865), t177968, uint32_t(2)); }); });
(void)({ const Value t177969 = glue({w_75432, TX(12070)}); set(x_75433, NM(26), t177969, SITE(112866)); t177969; });
(void)({ const Value t177970 = al_75431; set(x_75433, NM(31), t177970, SITE(112867)); t177970; });
(void)({ const Value t177971 = col_75430; set(x_75433, NM(27), t177971, SITE(112868)); t177971; });
(void)({ const Value t177972 = x_75433; ({ const Value t177973[] = {text2_75426, Value(0.0), Value(0.0)}; invoke(t177972, NM(33), SITE(112869), t177973, uint32_t(3)); }); });
(void)({ const Value t177974 = x_75433; invoke(t177974, NM(40), SITE(112870), nullptr, uint32_t(0)); });
return undefined;
}
// function 78157
Value w12228(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75617 = c[0]; 
{ double n3_75618 = 0.0;
for (; (n3_75618 < 4.0); (n3_75618 = (n3_75618 + 1.0))) {
(void)({ const Value t178579 = p2_75617; ({ const Value t178580[] = {Value(0.0), Value(0.0), Value(function(w12229, "", 1, {}, 2)), Value((({ double t178581 = n3_75618; (t178581 * G.TAU29_2397); }) / 4.0))}; invoke(t178579, NM(664), SITE(113203), t178580, uint32_t(4)); }); });
} }
return undefined;
}
// step 80750
Value w12428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore2_76449 = c[0]; Value s2_76450 = c[1]; Value time_76451 = c[2]; 
double dt_76452 = (num(time_76451) - num(get(self, NM(174), SITE(114136))));
if ((((dt_76452 < 0.0) || (dt_76452 > 2.0)) || (std::fabs((num(s2_76450) - num(get(self, NM(103), SITE(114137))))) > 200.0))) {
(void)({ const Value t180196 = bore2_76449; set(self, NM(60), t180196, SITE(114138)); t180196; });
}
(void)({ const Value t180197 = time_76451; set(self, NM(174), t180197, SITE(114139)); t180197; });
(void)({ const Value t180198 = s2_76450; set(self, NM(103), t180198, SITE(114140)); t180198; });
(void)({ const Value t180199 = self; const Value t180201 = get(t180199, NM(60), SITE(114141)); const Value t180202 = add(t180201, Value(({ double t180203 = (num(bore2_76449) - num(get(self, NM(60), SITE(114142)))); (t180203 * (1.0 - std::exp(((-dt_76452) / (less(bore2_76449, get(self, NM(60), SITE(114143)), 0) ? 0.26 : 0.3))))); }))); set(t180199, NM(60), t180202, SITE(114144)); t180202; });
return Value((num(get(self, NM(60), SITE(114145))) - num(bore2_76449)));
}
// dodges 81895
Value w12522(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t181387 = G.fine__2686; !equal(t181387, ({ 0.0; undefined; })); })) {
return G.fine__2686;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return (G.fine__2686 = Value(true));
}
{ try {
Value e_77007 = ({ const Value t181389 = global(NM(5), SITE(114906)); ({ const Value t181390[] = {TX(19)}; invoke(t181389, NM(41), SITE(114907), t181390, uint32_t(1)); }); });
(void)({ const double t181392 = ({ const double t181391 = 512.0; set(e_77007, NM(42), Value(t181391), SITE(114908)); t181391; }); set(e_77007, NM(29), Value(t181392), SITE(114909)); t181392; });
Value x_77008 = ({ const Value t181393 = e_77007; ({ const Value t181394[] = {TX(20)}; invoke(t181393, NM(43), SITE(114910), t181394, uint32_t(1)); }); }); Value g_77009 = ({ const Value t181395 = x_77008; ({ const Value t181396[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t181395, NM(301), SITE(114911), t181396, uint32_t(4)); }); });
(void)({ const Value t181397 = g_77009; ({ const Value t181398[] = {Value(0.0), TX(313)}; invoke(t181397, NM(45), SITE(114912), t181398, uint32_t(2)); }); });
(void)({ const Value t181399 = g_77009; ({ const Value t181400[] = {Value(0.5), TX(313)}; invoke(t181399, NM(45), SITE(114913), t181400, uint32_t(2)); }); });
(void)({ const Value t181401 = g_77009; ({ const Value t181402[] = {Value(0.5), TX(15)}; invoke(t181401, NM(45), SITE(114914), t181402, uint32_t(2)); }); });
(void)({ const Value t181403 = g_77009; ({ const Value t181404[] = {Value(1.0), TX(15)}; invoke(t181403, NM(45), SITE(114915), t181404, uint32_t(2)); }); });
(void)({ const Value t181405 = TX(12332); set(x_77008, NM(27), t181405, SITE(114916)); t181405; });
(void)({ const Value t181406 = x_77008; ({ const Value t181407[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t181406, NM(46), SITE(114917), t181407, uint32_t(4)); }); });
(void)({ const Value t181408 = TX(2066); set(x_77008, NM(517), t181408, SITE(114918)); t181408; });
(void)({ const Value t181409 = g_77009; set(x_77008, NM(27), t181409, SITE(114919)); t181409; });
(void)({ const Value t181410 = x_77008; ({ const Value t181411[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t181410, NM(46), SITE(114920), t181411, uint32_t(4)); }); });
Value a2_77010 = element(get(({ const Value t181412 = x_77008; ({ const Value t181413[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t181412, NM(242), SITE(114921), t181413, uint32_t(4)); }); }), NM(235), SITE(114922)), 0.0); Value b_77011 = element(get(({ const Value t181414 = x_77008; ({ const Value t181415[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t181414, NM(242), SITE(114923), t181415, uint32_t(4)); }); }), NM(235), SITE(114924)), 0.0);
(void)(G.fine__2686 = Value(((std::fabs((num(a2_77010) - 120.0)) < 5.0) && (std::fabs((num(b_77011) - 60.0)) < 3.0))));
(void)({ const double t181417 = ({ const double t181416 = 0.0; set(e_77007, NM(42), Value(t181416), SITE(114925)); t181416; }); set(e_77007, NM(29), Value(t181417), SITE(114926)); t181417; });
}
 catch (Thrown& t181388) { (void)t181388; 
(void)(G.fine__2686 = Value(false));
} }
return G.fine__2686;
}
// river3 86775
Value w12525(const Call& c) { (void)c;     Value K2_77016 = c[0]; 
return ({ const Value t181424 = get(({ Value t181422 = get(K2_77016, NM(646), SITE(114927)); element(t181422, get(K2_77016, NM(647), SITE(114928))); }), NM(701), SITE(114929)); truthy(t181424) ? t181424 : get(({ Value t181423 = get(K2_77016, NM(646), SITE(114930)); element(t181423, get(K2_77016, NM(649), SITE(114931))); }), NM(701), SITE(114932)); });
}
// function 87073
Value w12550(const Call& c) { (void)c;     Value e_77234 = c[0]; 
return listed({listed({Value((64.0 + (num(e_77234) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_77234) * 5.0))), Value((-1.0))})});
}
// lift6 87376
double f12573(Value x_77450, Value a2_77442, double flat12_77445, Value w_77443, Value h4_77444, Value i_77435) { Globals& G = *now_; 
double d_77451 = ({ double t182612 = Jmax(0.0, (std::fabs((num(x_77450) - num(a2_77442))) - flat12_77445)); (t182612 / (num(w_77443) - flat12_77445)); }); double n3_77452 = Jmin(1.0, (d_77451 * 6.0));
return ({ double t182614 = ((num(h4_77444) * (0.98 - (0.98 * Jpow(d_77451, 1.15)))) - 8.0); (t182614 + ((n3_77452 * (1.0 - d_77451)) * ((9.0 * num(({ const Value t182613[] = {get(i_77435, NM(492), SITE(115602)), add(a2_77442, Value(200.0)), Value((num(x_77450) / 13.0))}; call(G.noise_269, undefined, t182613, uint32_t(3)); }))) - 4.0))); });
}
// thick 90852
Value f12922(Value l_79139, Value col_79140, double t_79141, Value c2_79129, Value P15_79125, Value w_79132) { 
(void)({ const Value t186793 = ({ const Value t186792 = TX(225); set(c2_79129, NM(303), t186792, SITE(118198)); t186792; }); set(c2_79129, NM(325), t186793, SITE(118199)); t186793; });
(void)({ const Value t186794 = P15_79125; ({ const Value t186795[] = {listed({l_79139}), get(P15_79125, NM(190), SITE(118200)), Value(((t_79141 * num(w_79132)) + 1.2))}; invoke(t186794, NM(210), SITE(118201), t186795, uint32_t(3)); }); });
(void)({ const Value t186796 = P15_79125; ({ const Value t186797[] = {listed({l_79139}), col_79140, Value((t_79141 * num(w_79132)))}; invoke(t186796, NM(210), SITE(118202), t186797, uint32_t(3)); }); });
return undefined;
}
// function 90920
Value w12934(const Call& c) { (void)c;   const Value K2_79179 = c.fn->held_()[0]; const Value X_79188 = c.fn->held_()[1]; const Value q2_79180 = c.fn->held_()[2]; const double dir_79187 = num(c.fn->held_()[3]); const bool on14_79186 = truthy(c.fn->held_()[4]); const double go4_79185 = num(c.fn->held_()[5]); const double span7_79183 = num(c.fn->held_()[6]);   
return ({ const Value t186911 = K2_79179; ({ const Value t186912[] = {TX(1223), X_79188, get(q2_79180, NM(493), SITE(118280)), made(SHAPE(539), {Value(dir_79187), (on14_79186 ? Value((((go4_79185 * span7_79183) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on14_79186 ? 0.0 : (-0.25))), TX(12567), TX(12568), Value((num(get(K2_79179, NM(502), SITE(118281))) * 2.0))})}; invoke(t186911, NM(1152), SITE(118282), t186912, uint32_t(4)); }); });
}
// hue2 91887
Value w13026(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79634 = c[0]; Value k_79635 = c[1]; Value t187911 = c[2]; if (t187911.undef()) t187911 = Value(26.0); Value slow5_79636 = t187911; 
double u_79637 = ({ double t187912 = (num(get(K2_79634, NM(502), SITE(118864))) / num(slow5_79636)); (t187912 + (num(k_79635) * 3.7)); }); double i_79638 = std::floor(u_79637); Value t_79639 = ({ const Value t187913[] = {Value((u_79637 - i_79638)), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t187913, uint32_t(3)); });
return ({ const Value t187914 = K2_79634; ({ const Value t187915[] = {({ Value t187916 = G.HUES2_2911; element(t187916, Jmod((Jmod(num(add(Value((i_79638 * 3.0)), k_79635)), 7.0) + 7.0), 7.0)); }), ({ Value t187917 = G.HUES2_2911; element(t187917, Jmod((Jmod(num(add(Value(((i_79638 + 1.0) * 3.0)), k_79635)), 7.0) + 7.0), 7.0)); }), t_79639}; invoke(t187914, NM(556), SITE(118865), t187915, uint32_t(3)); }); });
}
// greats 92016
Value w13032(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79683 = c[0]; Value t_79684 = c[1]; 
if (truthy(get(t_79684, NM(3286), SITE(118914)))) {
return get(t_79684, NM(3286), SITE(118915));
}
if (!equal(({ const Value t187995[] = {K2_79683, t_79684}; call(G.typeOf_2922, undefined, t187995, uint32_t(2)); }), TX(52))) {
return ({ const Value t187996 = Value(array()); set(t_79684, NM(3286), t187996, SITE(118916)); t187996; });
}
Value l_79685 = ({ const Value t187999 = ({ const Value t187997 = G.GREAT_2918; ({ const Value t187998[] = {Value(function(w13033, "", 2, {K2_79683, t_79684}, 2))}; invoke(t187997, NM(16), SITE(118917), t187998, uint32_t(1)); }); }); ({ const Value t188000[] = {Value(function(w13034, "", 2, {}, 2))}; invoke(t187999, NM(78), SITE(118918), t188000, uint32_t(1)); }); }); double room9_79686 = ({ double t188002 = (({ Value t188001 = get(t_79684, NM(101), SITE(118919)); (num(t188001) - num(get(t_79684, NM(103), SITE(118920)))); }) - 700.0); (t188002 / num(lengthOf(l_79685, SITE(118921)))); }); Value busy3_79687 = ({ const Value t188003 = get(K2_79683, NM(500), SITE(118922)); ({ const Value t188004[] = {get(t_79684, NM(103), SITE(118923)), get(t_79684, NM(101), SITE(118924)), TX(616)}; invoke(t188003, NM(100), SITE(118925), t188004, uint32_t(3)); }); });
return ({ const Value t188009 = ({ const Value t188007 = ({ const Value t188005 = l_79685; ({ const Value t188006[] = {Value(function(w13035, "", 2, {t_79684, Value(room9_79686), busy3_79687}, 2))}; invoke(t188005, NM(16), SITE(118926), t188006, uint32_t(1)); }); }); ({ const Value t188008[] = {Value(function(w13036, "", 3, {busy3_79687}, 2))}; invoke(t188007, NM(70), SITE(118927), t188008, uint32_t(1)); }); }); set(t_79684, NM(3286), t188009, SITE(118928)); t188009; });
}
// function 92099
Value w13040(const Call& c) { Globals& G = *now_; (void)c;   const Value p_79706 = c.fn->held_()[0]; const Value T6_79705 = c.fn->held_()[1]; const Value town2_79702 = c.fn->held_()[2];  Value K3_79707 = c[0]; Value P15_79708 = c[1]; 
if (truthy(({ const bool t188031 = (Jmod(num(({ Value t188028 = get(p_79706, NM(495), SITE(118950)); add(t188028, get(T6_79705, NM(127), SITE(118951))); })), 3.0) == 2.0); t188031 ? Value(t188031) : ({ const Value t188030 = town2_79702; !truthy(t188030) ? t188030 : ({ const Value t188029[] = {K3_79707, get(p_79706, NM(477), SITE(118952))}; call(G.atSign_2931, undefined, t188029, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t188032 = P15_79708; ({ const Value t188033[] = {Value(0.0), Value(0.0), Value(1.6), TX(24), get(p_79706, NM(495), SITE(118953))}; invoke(t188032, NM(574), SITE(118954), t188033, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t188034[] = {P15_79708, Value(0.0), Value((-0.1)), Value(({ double t188035 = (truthy(town2_79702) ? 10.0 : 8.0); (t188035 + (3.0 * num(get(p_79706, NM(140), SITE(118955))))); })), Value(double(i32(num(({ Value t188036 = get(p_79706, NM(495), SITE(118956)); add(t188036, get(T6_79705, NM(127), SITE(118957))); }))) & i32(15.0)))}; call(G.palm2_2703, undefined, t188034, uint32_t(5)); });
if (truthy(({ const Value t188038 = ({ const Value t188037 = town2_79702; !truthy(t188037) ? t188037 : Value(less(get(get(K3_79707, NM(207), SITE(118958)), NM(65), SITE(118959)), Value(0.02), 1)); }); !truthy(t188038) ? t188038 : Value(!truthy(get(get(K3_79707, NM(268), SITE(118960)), NM(1455), SITE(118961)))); }))) {
(void)({ const Value t188039[] = {K3_79707, P15_79708, Value(function(w13041, "", 2, {p_79706, T6_79705}, 2))}; call(G.alive_2608, undefined, t188039, uint32_t(3)); });
}
return undefined;
}
// people3 93380
Value w13112(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79896 = c[0]; Value i_79897 = c[1]; Value z_79898 = c[2]; Value l_79899 = c[3]; 
if (!truthy(({ const Value t188268[] = {K2_79896}; call(G.day6_2979, undefined, t188268, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t188269 = l_79899; ({ const Value t188270[] = {Value(function(w13113, "", 2, {K2_79896, i_79897, z_79898}, 2))}; invoke(t188269, NM(21), SITE(119109), t188270, uint32_t(1)); }); });
return undefined;
}
// trackcamp 93543
Value w13137(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80049 = c[0]; Value i_80050 = c[1]; Value T6_80051 = c[2]; 
Value P15_80052 = ({ const Value t188596[] = {K2_80049, T6_80051}; call(G.kit3_2978, undefined, t188596, uint32_t(2)); });
(void)({ const Value t188597 = P15_80052; ({ const Value t188598[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t188597, NM(571), SITE(119291), t188598, uint32_t(5)); }); });
(void)({ const Value t188599 = P15_80052; ({ const Value t188600[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t188599, NM(476), SITE(119292), t188600, uint32_t(5)); }); });
(void)({ const Value t188601 = P15_80052; ({ const Value t188602[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_80050, NM(492), SITE(119293)), made(SHAPE(513), {Value(1.0)})}; invoke(t188601, NM(569), SITE(119294), t188602, uint32_t(10)); }); });
(void)({ const Value t188603 = P15_80052; ({ const Value t188604[] = {TX(12837), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t188603, NM(39), SITE(119295), t188604, uint32_t(5)); }); });
{ double e_80053 = 0.0;
for (; (e_80053 < 3.0); (e_80053 = (e_80053 + 1.0))) {
{
Value a2_80054 = ({ Value t188606 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t188606, e_80053); });
(void)({ const Value t188607 = P15_80052; ({ const Value t188608[] = {a2_80054, Value(0.7), Value(11.0), Value(2.7), ({ Value t188609 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t188609, e_80053); })}; invoke(t188607, NM(476), SITE(119296), t188608, uint32_t(5)); }); });
for (Walk t188610(listed({Value(2.0), Value(3.4)})); t188610.next();) { Value b_80055 = t188610.now();
(void)({ const Value t188611 = P15_80052; ({ const Value t188612[] = {add(a2_80054, b_80055), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t188611, NM(349), SITE(119297), t188612, uint32_t(4)); }); });
}
(void)({ const Value t188613 = P15_80052; ({ const Value t188614[] = {listed({listed({a2_80054, Value(3.4)}), listed({Value((num(a2_80054) - 4.6)), Value(2.5)}), listed({Value((num(a2_80054) - 4.6)), Value(2.3)}), listed({a2_80054, Value(3.0)})}), ({ Value t188615 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t188615, e_80053); })}; invoke(t188613, NM(562), SITE(119298), t188614, uint32_t(2)); }); });
(void)({ const Value t188616 = P15_80052; ({ const Value t188617[] = {listed({listed({listed({Value((num(a2_80054) - 4.5)), Value(0.0)}), listed({Value((num(a2_80054) - 4.5)), Value(2.4)})}), listed({listed({add(a2_80054, Value(0.8)), Value(0.0)}), listed({add(a2_80054, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_80054, Value(0.5)), Value(0.02)}), listed({add(a2_80054, Value(1.1)), Value(0.02)})})}), get(P15_80052, NM(190), SITE(119299)), Value(1.2)}; invoke(t188616, NM(210), SITE(119300), t188617, uint32_t(3)); }); });
(void)({ const Value t188618 = P15_80052; ({ const Value t188619[] = {Value((num(a2_80054) - 1.6)), Value(2.6), Value(2.0)}; invoke(t188618, NM(133), SITE(119301), t188619, uint32_t(3)); }); });
}
} }
(void)({ const Value t188620[] = {K2_80049, i_80050, Value((num(get(i_80050, NM(493), SITE(119302))) - 1.0)), listed({listed({Value((-12.0)), TX(1735), element(G.PAINT_2988, 4.0)}), listed({Value(37.0), TX(757), TX(12838), Value((-1.0)), Value(7.0)})})}; call(G.cars2_2985, undefined, t188620, uint32_t(4)); });
(void)({ const Value t188621[] = {K2_80049, i_80050, Value((num(get(i_80050, NM(493), SITE(119303))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(56), {TX(1076), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(56), {TX(1076), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(298), {TX(1074), Value(1.0)})}), listed({Value(5.0), made(SHAPE(56), {TX(1320), Value((-1.0))})})})}; call(G.people3_2984, undefined, t188621, uint32_t(4)); });
if (truthy(({ const Value t188622[] = {K2_80049}; call(G.day6_2979, undefined, t188622, uint32_t(1)); }))) {
{
(void)({ Value t188628 = get(K2_80049, NM(186), SITE(119307)); ({ const Value t188627 = ({ const Value t188623 = K2_80049; ({ const Value t188624[] = {({ const Value t188625 = get(K2_80049, NM(207), SITE(119304)); ({ const Value t188626[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t188625, NM(193), SITE(119305), t188626, uint32_t(1)); }); })}; invoke(t188623, NM(555), SITE(119306), t188624, uint32_t(1)); }); }); set(t188628, NM(27), t188627, SITE(119308)); t188627; }); });
(void)({ const Value t188629 = P15_80052; ({ const Value t188630[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t188629, NM(562), SITE(119309), t188630, uint32_t(2)); }); });
}
}
return undefined;
}
// function 94020
Value w13179(const Call& c) { Globals& G = *now_; (void)c;   const Value i_80334 = c.fn->held_()[0];  Value __80342 = c[0]; Value e_80343 = c[1]; 
return listed({Value(((-32.0) + (num(e_80343) * 8.6))), ({ Value t189454 = listed({TX(139), TX(1735), TX(186), TX(138)}); element(t189454, double(i32(num(add(e_80343, get(i_80334, NM(492), SITE(119803))))) & i32(3.0))); }), ({ Value t189456 = G.PAINT_2988; element(t189456, Jmod(num(({ double t189455 = (num(e_80343) * 3.0); add(Value(t189455), get(i_80334, NM(492), SITE(119804))); })), 7.0)); }), Value((truthy(double(i32(num(e_80343)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// lowjets 95061
Value w13292(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81007 = c[0]; Value q2_81008 = c[1]; Value T6_81009 = c[2]; 
double w_81010 = 900.0; double t_81011 = Jmod(({ double t191270 = (num(get(K2_81007, NM(502), SITE(120950))) * 150.0); (t191270 + (num(({ const Value t191268 = T6_81009; ({ const Value t191269[] = {Value(1.0)}; invoke(t191268, NM(61), SITE(120951), t191269, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_81012 = (less(({ const Value t191271 = T6_81009; ({ const Value t191272[] = {Value(2.0)}; invoke(t191271, NM(61), SITE(120952), t191272, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_81013 = 0.0;
for (; (e_81013 < 2.0); (e_81013 = (e_81013 + 1.0))) {
{
Value X_81014 = ({ Value t191274 = get(q2_81008, NM(103), SITE(120953)); add(t191274, Value((d_81012 * ((t_81011 - w_81010) - (e_81013 * 46.0))))); }); double a2_81015 = std::fabs((num(X_81014) - num(get(q2_81008, NM(103), SITE(120954)))));
if ((a2_81015 > w_81010)) {
continue;
}
const Value t191283 = listOf(listed({({ const Value t191275 = K2_81007; ({ const Value t191276[] = {X_81014, get(q2_81008, NM(493), SITE(120955))}; invoke(t191275, NM(592), SITE(120956), t191276, uint32_t(2)); }); }), ({ const Value t191277 = K2_81007; ({ const Value t191278[] = {({ Value t191282 = ({ Value t191281 = add(({ const Value t191279 = get(K2_81007, NM(104), SITE(120957)); ({ const Value t191280[] = {X_81014, get(q2_81008, NM(493), SITE(120958))}; invoke(t191279, NM(81), SITE(120959), t191280, uint32_t(2)); }); }), Value(46.0)); add(t191281, Value((6.0 * std::sin((num(X_81014) / 160.0))))); }); add(t191282, Value((e_81013 * 7.0))); }), get(q2_81008, NM(493), SITE(120960))}; invoke(t191277, NM(593), SITE(120961), t191278, uint32_t(2)); }); })})); Value x_81016 = element(t191283, 0.0); Value y_81017 = element(t191283, 1.0); Value P15_81018 = ({ Value t191285 = ({ Obj* t191284 = object(3); copyInto(t191284, T6_81009); t191284->put(NM(7), x_81016); t191284->put(NM(8), y_81017); Value{t191284}; }); f477(K2_81007, t191285, made(SHAPE(272), {Value(d_81012)})); });
(void)({ const Value t191286 = get(K2_81007, NM(186), SITE(120962)); const Value t191288 = get(t191286, NM(30), SITE(120963)); const double t191289 = (num(t191288) * (1.0 - num(({ const Value t191290[] = {Value(a2_81015), Value((w_81010 * 0.8)), Value(w_81010)}; call(G.ease_267, undefined, t191290, uint32_t(3)); })))); set(t191286, NM(30), Value(t191289), SITE(120964)); t191289; });
(void)({ const Value t191291 = P15_81018; ({ const Value t191292[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t191291, NM(562), SITE(120965), t191292, uint32_t(2)); }); });
(void)({ const Value t191293 = P15_81018; ({ const Value t191294[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t191293, NM(562), SITE(120966), t191294, uint32_t(2)); }); });
(void)({ const Value t191295 = P15_81018; ({ const Value t191296[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t191295, NM(562), SITE(120967), t191296, uint32_t(3)); }); });
if (less(get(get(K2_81007, NM(207), SITE(120968)), NM(65), SITE(120969)), Value(0.2), 1)) {
{
(void)({ const Value t191297 = P15_81018; ({ const Value t191298[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t191297, NM(133), SITE(120970), t191298, uint32_t(5)); }); });
(void)({ const Value t191299 = P15_81018; ({ const Value t191300[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t191299, NM(133), SITE(120971), t191300, uint32_t(5)); }); });
}
}
(void)({ const Value t191301 = get(K2_81007, NM(186), SITE(120972)); const Value t191303 = get(t191301, NM(30), SITE(120973)); const double t191304 = (num(t191303) / Jmax(0.001, (1.0 - num(({ const Value t191305[] = {Value(a2_81015), Value((w_81010 * 0.8)), Value(w_81010)}; call(G.ease_267, undefined, t191305, uint32_t(3)); }))))); set(t191301, NM(30), Value(t191304), SITE(120974)); t191304; });
}
} }
return undefined;
}
// function 96599
Value w13456(const Call& c) { (void)c;     Value __81983 = c[0]; Value e_81984 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_81984) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_81984) * 1.8))), Value(1.05)})});
}
// devil 98487
Value w13673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82972 = c[0]; Value q2_82973 = c[1]; Value T6_82974 = c[2]; 
const Value t195783 = K2_82972; needObject(t195783); Value c2_82975 = get(t195783, NM(186), SITE(123572)); double u_82976 = Jmod(num(({ double t195786 = (num(get(K2_82972, NM(502), SITE(123573))) * 0.012); add(Value(t195786), ({ const Value t195784 = T6_82974; ({ const Value t195785[] = {Value(1.0)}; invoke(t195784, NM(61), SITE(123574), t195785, uint32_t(1)); }); })); })), 1.0); Value X_82977 = add(get(q2_82973, NM(103), SITE(123575)), Value(((u_82976 - 0.5) * 420.0))); double a2_82978 = (std::sin((u_82976 * M_PI)) * 0.5); Value x_82979 = ({ const Value t195787 = K2_82972; ({ const Value t195788[] = {X_82977, get(q2_82973, NM(493), SITE(123576))}; invoke(t195787, NM(592), SITE(123577), t195788, uint32_t(2)); }); }); Value y_82980 = ({ const Value t195789 = K2_82972; ({ const Value t195790[] = {({ const Value t195791 = get(K2_82972, NM(104), SITE(123578)); ({ const Value t195792[] = {X_82977, get(q2_82973, NM(493), SITE(123579))}; invoke(t195791, NM(81), SITE(123580), t195792, uint32_t(2)); }); }), get(q2_82973, NM(493), SITE(123581))}; invoke(t195789, NM(593), SITE(123582), t195790, uint32_t(2)); }); }); double H7_82981 = (60.0 + (50.0 * num(({ const Value t195793 = T6_82974; ({ const Value t195794[] = {Value(2.0)}; invoke(t195793, NM(61), SITE(123583), t195794, uint32_t(1)); }); }))));
{ double j_82982 = 0.0;
for (; (j_82982 < 22.0); (j_82982 = (j_82982 + 1.0))) {
{
double h4_82983 = (j_82982 / 22.0); double w_82984 = ((1.6 + ((h4_82983 * h4_82983) * 9.0)) * num(get(T6_82974, NM(302), SITE(123584)))); double s2_82985 = ((std::sin(({ double t195796 = (num(get(K2_82972, NM(502), SITE(123585))) * 5.0); (t195796 - (j_82982 * 0.9)); })) * w_82984) * 0.5);
(void)({ const Value t195805 = ({ const Value t195797 = K2_82972; ({ const Value t195798[] = {({ const Value t195799 = K2_82972; ({ const Value t195800[] = {({ const Value t195801 = K2_82972; ({ const Value t195802[] = {get(q2_82973, NM(493), SITE(123586))}; invoke(t195801, NM(372), SITE(123587), t195802, uint32_t(1)); }); }), ({ const Value t195803 = K2_82972; ({ const Value t195804[] = {get(get(K2_82972, NM(207), SITE(123588)), NM(579), SITE(123589)), G.WARM13_3086, Value(0.2)}; invoke(t195803, NM(556), SITE(123590), t195804, uint32_t(3)); }); }), Value(0.5)}; invoke(t195799, NM(556), SITE(123591), t195800, uint32_t(3)); }); }), Value(((a2_82978 * 0.28) * (1.0 - (h4_82983 * 0.8))))}; invoke(t195797, NM(555), SITE(123592), t195798, uint32_t(2)); }); }); set(c2_82975, NM(27), t195805, SITE(123593)); t195805; });
(void)({ const Value t195806 = c2_82975; invoke(t195806, NM(119), SITE(123594), nullptr, uint32_t(0)); });
(void)({ const Value t195807 = c2_82975; ({ const Value t195808[] = {({ Value t195809 = add(x_82979, Value(s2_82985)); add(t195809, Value(((((h4_82983 * h4_82983) * 14.0) * num(get(T6_82974, NM(302), SITE(123595)))) * 0.8))); }), Value((num(y_82980) - ((h4_82983 * H7_82981) * num(get(T6_82974, NM(302), SITE(123596)))))), Value(w_82984), Value(((H7_82981 * num(get(T6_82974, NM(302), SITE(123597)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t195807, NM(324), SITE(123598), t195808, uint32_t(7)); }); });
(void)({ const Value t195810 = c2_82975; invoke(t195810, NM(204), SITE(123599), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// gate 98831
Value w13717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83194 = c[0]; Value i_83195 = c[1]; Value T6_83196 = c[2]; 
if (!truthy(({ const Value t196412[] = {K2_83194, i_83195, Value((-14.0)), Value(14.0)}; call(G.wide2_3118, undefined, t196412, uint32_t(4)); }))) {
return undefined;
}
Value P15_83197 = ({ const Value t196413[] = {K2_83194, i_83195, T6_83196}; call(G.at9_3117, undefined, t196413, uint32_t(3)); }); Value w_83198 = ({ const Value t196414 = T6_83196; ({ const Value t196415[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t196414, NM(559), SITE(124024), t196415, uint32_t(1)); }); });
(void)({ const Value t196416[] = {K2_83194, P15_83197, get(T6_83196, NM(559), SITE(124025)), get(i_83195, NM(492), SITE(124026)), made(SHAPE(2057), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t196417[] = {K2_83194}; call(G.lampOn2_3115, undefined, t196417, uint32_t(1)); })})}; call(G.tinhouse_7655, undefined, t196416, uint32_t(5)); });
(void)({ const Value t196418 = P15_83197; ({ const Value t196419[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t196420 = T6_83196; ({ const Value t196421[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t196420, NM(559), SITE(124027), t196421, uint32_t(1)); }); })}; invoke(t196418, NM(476), SITE(124028), t196419, uint32_t(5)); }); });
(void)({ const Value t196422 = P15_83197; ({ const Value t196423[] = {TX(13080), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t196424 = K2_83194; ({ const Value t196425[] = {G.WHITE12_3085, Value(0.9)}; invoke(t196424, NM(555), SITE(124029), t196425, uint32_t(2)); }); })}; invoke(t196422, NM(39), SITE(124030), t196423, uint32_t(5)); }); });
for (Walk t196426(listed({Value(0.0), Value(7.0)})); t196426.next();) { Value a2_83199 = t196426.now();
{
(void)({ const Value t196427 = P15_83197; ({ const Value t196428[] = {Value((num(a2_83199) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_83198}; invoke(t196427, NM(476), SITE(124031), t196428, uint32_t(5)); }); });
(void)({ const Value t196429 = P15_83197; ({ const Value t196430[] = {Value((num(a2_83199) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t196431 = T6_83196; ({ const Value t196432[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t196431, NM(559), SITE(124032), t196432, uint32_t(1)); }); })}; invoke(t196429, NM(476), SITE(124033), t196430, uint32_t(5)); }); });
}
}
(void)({ const Value t196433 = P15_83197; ({ const Value t196434[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_83198, Value(Jmax(1.6, (0.14 * num(get(P15_83197, NM(302), SITE(124034))))))}; invoke(t196433, NM(210), SITE(124035), t196434, uint32_t(3)); }); });
(void)({ const Value t196435 = P15_83197; ({ const Value t196436[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t196437 = T6_83196; ({ const Value t196438[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t196437, NM(559), SITE(124036), t196438, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P15_83197, NM(302), SITE(124037))))))}; invoke(t196435, NM(210), SITE(124038), t196436, uint32_t(3)); }); });
(void)({ const Value t196439 = K2_83194; ({ const Value t196440[] = {Value((num(get(i_83195, NM(103), SITE(124039))) - 2.0)), Value((num(get(i_83195, NM(493), SITE(124040))) - 0.6)), ({ Obj* t196441 = object(6); copyInto(t196441, ({ const Value t196442 = K2_83194; ({ const Value t196443[] = {Value(Jmod(num(get(i_83195, NM(492), SITE(124041))), 61.0))}; invoke(t196442, NM(631), SITE(124042), t196443, uint32_t(1)); }); })); t196441->put(NM(460), TX(13081)); t196441->put(NM(258), TX(13082)); t196441->put(NM(297), Value(1.0)); t196441->put(NM(469), TX(13082)); t196441->put(NM(361), ((std::fabs(({ Value t196444 = get(i_83195, NM(103), SITE(124043)); (num(t196444) - num(get(K2_83194, NM(103), SITE(124044)))); })) < 60.0) ? TX(1413) : TX(500))); Value{t196441}; })}; invoke(t196439, NM(505), SITE(124045), t196440, uint32_t(3)); }); });
(void)({ const Value t196445 = K2_83194; ({ const Value t196446[] = {Value((num(get(i_83195, NM(103), SITE(124046))) - 7.0)), Value((num(get(i_83195, NM(493), SITE(124047))) - 0.6)), ({ Obj* t196447 = object(3); copyInto(t196447, ({ const Value t196448 = K2_83194; ({ const Value t196449[] = {Value(Jmod(num(get(i_83195, NM(492), SITE(124048))), 59.0))}; invoke(t196448, NM(631), SITE(124049), t196449, uint32_t(1)); }); })); t196447->put(NM(361), TX(1320)); t196447->put(NM(801), TX(1384)); Value{t196447}; })}; invoke(t196445, NM(505), SITE(124050), t196446, uint32_t(3)); }); });
return undefined;
}
// oranges 100297
Value w13855(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83831 = c[0]; 
const Value t198439 = S44_83831; needObject(t198439); Value P15_83832 = get(t198439, NM(876), SITE(125333)); Value mat5_83833 = get(t198439, NM(559), SITE(125334));
(void)({ const Value t198440 = P15_83832; ({ const Value t198441[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t198442[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_83833, undefined, t198442, uint32_t(1)); })}; invoke(t198440, NM(476), SITE(125335), t198441, uint32_t(5)); }); });
for (Walk t198443(listed({Value((-1.1)), Value(0.9)})); t198443.next();) { Value a2_83834 = t198443.now();
{
(void)({ const Value t198444 = P15_83832; ({ const Value t198445[] = {a2_83834, Value(0.36), Value(0.36), get(S44_83831, NM(190), SITE(125336)), Value(false)}; invoke(t198444, NM(349), SITE(125337), t198445, uint32_t(5)); }); });
(void)({ const Value t198446 = P15_83832; ({ const Value t198447[] = {a2_83834, Value(0.36), Value(0.28), ({ const Value t198448[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_83833, undefined, t198448, uint32_t(1)); }), Value(false)}; invoke(t198446, NM(349), SITE(125338), t198447, uint32_t(5)); }); });
}
}
(void)({ const Value t198449 = P15_83832; ({ const Value t198450[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S44_83831, NM(53), SITE(125339)), get(S44_83831, NM(407), SITE(125340))}; invoke(t198449, NM(210), SITE(125341), t198450, uint32_t(3)); }); });
(void)({ const Value t198451 = S44_83831; ({ const Value t198452[] = {Value(function(w13856, "", 0, {S44_83831}, 2))}; invoke(t198451, NM(233), SITE(125342), t198452, uint32_t(1)); }); });
(void)({ const Value t198453[] = {S44_83831, listed({Value((-0.6))})}; call(G.buyers_3153, undefined, t198453, uint32_t(2)); });
(void)({ const Value t198454[] = {S44_83831, Value(0.0), ({ const Value t198455 = S44_83831; ({ const Value t198456[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198455, NM(1128), SITE(125343), t198456, uint32_t(2)); }); }), made(SHAPE(303), {Value(2.5)})}; call(G.sunshade_7676, undefined, t198454, uint32_t(4)); });
(void)({ const Value t198457 = S44_83831; ({ const Value t198458[] = {Value(0.0), Value(2.0)}; invoke(t198457, NM(1664), SITE(125344), t198458, uint32_t(2)); }); });
return undefined;
}
// tusam 100892
Value w13942(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199221[] = {Value(6.0), ({ const Value t199222[] = {Value(function(w13943, "", 1, {}, 2))}; call(G.mid3_3204, undefined, t199222, uint32_t(1)); })}; call(G.set7_3181, undefined, t199221, uint32_t(2)); });
}
// lampRow 101648
Value w13971(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84342 = c[0]; Value P15_84343 = c[1]; Value l_84344 = c[2]; Value q2_84345 = c[3]; Value t199434 = c[4]; if (t199434.undef()) t199434 = Value(1.0); Value a2_84346 = t199434; Value t199435 = c[5]; if (t199435.undef()) t199435 = Value(0.9); Value r4_84347 = t199435; 
Value n3_84348 = get(get(K2_84342, NM(207), SITE(125850)), NM(65), SITE(125851));
if (less(n3_84348, Value(0.01), 0)) {
return undefined;
}
const Value t199436 = K2_84342; needObject(t199436); Value c2_84349 = get(t199436, NM(186), SITE(125852)); Value w_84350 = ({ const Value t199437[] = {Value((0.14 * num(get(P15_84343, NM(302), SITE(125853))))), Value(1.2), Value(2.6)}; call(G.clamp4_264, undefined, t199437, uint32_t(3)); });
for (Walk t199438(l_84344); t199438.next();) { const Value t199439 = listOf(t199438.now()); Value x_84351 = element(t199439, 0.0); Value y_84352 = element(t199439, 1.0);
{
if (truthy(r4_84347)) {
(void)({ const Value t199440[] = {K2_84342, ({ const Value t199441 = P15_84343; ({ const Value t199442[] = {x_84351}; invoke(t199441, NM(477), SITE(125854), t199442, uint32_t(1)); }); }), ({ const Value t199443 = P15_84343; ({ const Value t199444[] = {y_84352}; invoke(t199443, NM(560), SITE(125855), t199444, uint32_t(1)); }); }), Value(((num(r4_84347) * num(get(P15_84343, NM(302), SITE(125856)))) + 3.0)), q2_84345, Value(((0.32 * num(n3_84348)) * num(a2_84346)))}; call(G.glow3_3175, undefined, t199440, uint32_t(6)); });
}
(void)({ const Value t199449 = ({ const Value t199445 = K2_84342; ({ const Value t199446[] = {({ const Value t199447 = K2_84342; ({ const Value t199448[] = {q2_84345, G.WHITE14_3164, Value(0.3)}; invoke(t199447, NM(556), SITE(125857), t199448, uint32_t(3)); }); }), Value((num(n3_84348) * num(a2_84346)))}; invoke(t199445, NM(555), SITE(125858), t199446, uint32_t(2)); }); }); set(c2_84349, NM(27), t199449, SITE(125859)); t199449; });
(void)({ const Value t199450 = c2_84349; ({ const Value t199451[] = {Value(({ Value t199454 = ({ const Value t199452 = P15_84343; ({ const Value t199453[] = {x_84351}; invoke(t199452, NM(477), SITE(125860), t199453, uint32_t(1)); }); }); (num(t199454) - (num(w_84350) / 2.0)); })), Value(({ Value t199457 = ({ const Value t199455 = P15_84343; ({ const Value t199456[] = {y_84352}; invoke(t199455, NM(560), SITE(125861), t199456, uint32_t(1)); }); }); (num(t199457) - (num(w_84350) / 2.0)); })), w_84350, w_84350}; invoke(t199450, NM(46), SITE(125862), t199451, uint32_t(4)); }); });
}
}
return undefined;
}
// kmstone 102474
Value w14029(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84944 = c[0]; Value q2_84945 = c[1]; Value T6_84946 = c[2]; 
const Value t201375 = T6_84946; needObject(t201375); Value m3_84947 = get(t201375, NM(302), SITE(127088)); Value P15_84948 = ({ const Value t201376[] = {K2_84944, get(T6_84946, NM(7), SITE(127089)), get(T6_84946, NM(8), SITE(127090)), m3_84947, get(T6_84946, NM(190), SITE(127091))}; call(G.pen5_3174, undefined, t201376, uint32_t(5)); }); Value f3_84949 = get(T6_84946, NM(204), SITE(127092)); double km_84950 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_84945, NM(103), SITE(127093))) / 1000.0))), 98.0));
(void)({ const Value t201377 = T6_84946; ({ const Value t201378[] = {get(T6_84946, NM(7), SITE(127094)), get(T6_84946, NM(8), SITE(127095)), Value(0.4)}; invoke(t201377, NM(239), SITE(127096), t201378, uint32_t(3)); }); });
(void)({ const double t201379 = 1.0; set(get(K2_84944, NM(186), SITE(127097)), NM(290), Value(t201379), SITE(127098)); t201379; });
(void)({ const Value t201380 = P15_84948; ({ const Value t201381[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t201382[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_84949, undefined, t201382, uint32_t(1)); })}; invoke(t201380, NM(747), SITE(127099), t201381, uint32_t(2)); }); });
(void)({ const Value t201383 = P15_84948; ({ const Value t201384[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t201385[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_84949, undefined, t201385, uint32_t(1)); })}; invoke(t201383, NM(747), SITE(127100), t201384, uint32_t(2)); }); });
(void)({ const Value t201386 = P15_84948; ({ const Value t201387[] = {Value(toStr(Value(km_84950))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t201388 = K2_84944; ({ const Value t201389[] = {G.BLACK12_3166, Value(0.8)}; invoke(t201388, NM(555), SITE(127101), t201389, uint32_t(2)); }); })}; invoke(t201386, NM(39), SITE(127102), t201387, uint32_t(5)); }); });
if (less(({ const Value t201390 = T6_84946; ({ const Value t201391[] = {Value(1.0)}; invoke(t201390, NM(61), SITE(127103), t201391, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_84951 = 0.0;
for (; (e_84951 < 5.0); (e_84951 = (e_84951 + 1.0))) {
{
double a2_84952 = (0.34 + (e_84951 * 0.07)); double h4_84953 = (0.16 + (0.2 * num(({ const Value t201393[] = {get(q2_84945, NM(495), SITE(127104)), Value(e_84951)}; call(G.hash_268, undefined, t201393, uint32_t(2)); })))); double s2_84954 = ((e_84951 - 2.0) * 0.05);
(void)({ const Value t201394 = P15_84948; ({ const Value t201395[] = {listed({listed({Value((a2_84952 - 0.025)), Value(0.0)}), listed({Value((a2_84952 + s2_84954)), Value(h4_84953)}), listed({Value((a2_84952 + 0.025)), Value(0.0)})}), ({ const Value t201396[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_84949, undefined, t201396, uint32_t(1)); }), Value(false)}; invoke(t201394, NM(562), SITE(127105), t201395, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// netmenders 102818
Value w14057(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85227 = c[0]; Value q2_85228 = c[1]; Value T6_85229 = c[2]; 
Value P15_85230 = ({ const Value t202092[] = {K2_85227, get(T6_85229, NM(7), SITE(127640)), get(T6_85229, NM(8), SITE(127641)), get(T6_85229, NM(302), SITE(127642)), get(T6_85229, NM(190), SITE(127643))}; call(G.pen5_3174, undefined, t202092, uint32_t(5)); });
(void)({ const Value t202093 = P15_85230; ({ const Value t202094[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t202095 = T6_85229; ({ const Value t202096[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t202095, NM(204), SITE(127644), t202096, uint32_t(1)); }); })}; invoke(t202093, NM(747), SITE(127645), t202094, uint32_t(2)); }); });
if (less(get(T6_85229, NM(302), SITE(127646)), Value(3.0), 1)) {
{
Value l_85231 = Value(array());
{ double e_85235 = 1.0;
for (; (e_85235 < 14.0); (e_85235 = (e_85235 + 1.0))) {
{
double a2_85236 = ((-1.6) + (e_85235 * 0.243)); Value b_85237 = ({ const Value t202098[] = {Value((a2_85236 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_264, undefined, t202098, uint32_t(3)); }); Value d_85238 = ({ const Value t202099[] = {Value((a2_85236 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_264, undefined, t202099, uint32_t(3)); });
(void)({ const Value t202100 = l_85231; ({ const Value t202101[] = {listed({listed({Value(a2_85236), Value(0.1)}), listed({Value((num(add(Value(a2_85236), b_85237)) / 2.0)), Value(Jmin(f14058((num(add(Value(a2_85236), b_85237)) / 2.0)), 0.55))})}), listed({listed({Value(a2_85236), Value(0.1)}), listed({Value((num(add(Value(a2_85236), d_85238)) / 2.0)), Value(Jmin(f14058((num(add(Value(a2_85236), d_85238)) / 2.0)), 0.55))})})}; invoke(t202100, NM(2), SITE(127647), t202101, uint32_t(2)); }); });
}
} }
(void)({ const Value t202102 = P15_85230; ({ const Value t202103[] = {l_85231, ({ const Value t202104 = K2_85227; ({ const Value t202105[] = {G.BLACK12_3166, Value(0.22)}; invoke(t202104, NM(555), SITE(127648), t202105, uint32_t(2)); }); }), Value(0.6)}; invoke(t202102, NM(210), SITE(127649), t202103, uint32_t(3)); }); });
}
}
for (Walk t202106(listed({Value((-2.2)), Value(2.3)})); t202106.next();) { Value a2_85239 = t202106.now();
(void)({ const Value t202107[] = {K2_85227, add(get(q2_85228, NM(103), SITE(127650)), a2_85239), get(q2_85228, NM(493), SITE(127651)), ({ Value t202108 = get(q2_85228, NM(495), SITE(127652)); add(t202108, Value((less(a2_85239, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(56), {TX(1320), Value((less(a2_85239, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_3227, undefined, t202107, uint32_t(5)); });
}
return undefined;
}
// shade7 103282
Value w14080(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85351 = c[0]; Value a2_85352 = c[1]; 
return ({ const Value t202472 = K2_85351; ({ const Value t202473[] = {G.BLACK13_3252, a2_85352}; invoke(t202472, NM(555), SITE(127899), t202473, uint32_t(2)); }); });
}
// H7 104175
Value f14121(Value X_85624, Value K2_85617, Value i_85618) { 
return ({ const Value t203266 = get(K2_85617, NM(104), SITE(128345)); ({ const Value t203267[] = {X_85624, get(i_85618, NM(493), SITE(128346))}; invoke(t203266, NM(81), SITE(128347), t203267, uint32_t(2)); }); });
}
Value w14121(const Call& c) { (void)c; const Value K2_85617 = c.fn->held_()[0]; const Value i_85618 = c.fn->held_()[1]; return Value(f14121(c[0], K2_85617, i_85618)); }
// flip2 105051
Value w14195(const Call& c) { (void)c;     Value T6_86249 = c[0]; Value t205072 = c[1]; if (t205072.undef()) t205072 = Value(1.0); Value n3_86250 = t205072; 
return Value((less(({ const Value t205073 = T6_86249; ({ const Value t205074[] = {n3_86250}; invoke(t205073, NM(61), SITE(129468), t205074, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// function 106281
Value w14294(const Call& c) { (void)c;   const double n3_86909 = num(c.fn->held_()[0]); const Value K2_86903 = c.fn->held_()[1]; const Value q2_86904 = c.fn->held_()[2]; const double dir_86906 = num(c.fn->held_()[3]); const Value u_86907 = c.fn->held_()[4];   
{ double j_86910 = 0.0;
for (; (j_86910 < n3_86909); (j_86910 = (j_86910 + 1.0))) {
(void)({ const Value t206972 = K2_86903; ({ const Value t206973[] = {((j_86910 == (n3_86909 - 1.0)) ? TX(2030) : TX(1610)), ({ Value t206974 = get(q2_86904, NM(103), SITE(130531)); add(t206974, Value((dir_86906 * (num(u_86907) - (j_86910 * 2.7))))); }), ({ Value t206975 = get(q2_86904, NM(493), SITE(130532)); add(t206975, Value((Jmod(j_86910, 3.0) * 0.9))); }), made(SHAPE(2103), {Value(dir_86906), Value(({ double t206976 = (num(u_86907) * 1.6); (t206976 + j_86910); })), ({ Value t206977 = get(K2_86903, NM(502), SITE(130533)); add(t206977, Value(j_86910)); }), TX(12520), Value(double(i32(j_86910) & i32(3.0)))})}; invoke(t206972, NM(1152), SITE(130534), t206973, uint32_t(4)); }); });
} }
(void)({ Value t206979 = ({ Value t206978 = get(q2_86904, NM(103), SITE(130535)); add(t206978, Value((dir_86906 * num(add(u_86907, Value(3.0)))))); }); Value t206980 = get(q2_86904, NM(493), SITE(130536)); Value t206981 = get(q2_86904, NM(495), SITE(130537)); f3254(K2_86903, t206979, t206980, t206981, dir_86906, Value((num(u_86907) * 4.2))); });
(void)({ Value t206983 = ({ Value t206982 = get(q2_86904, NM(103), SITE(130538)); add(t206982, Value((dir_86906 * ((num(u_86907) - (n3_86909 * 2.7)) - 0.6)))); }); double t206984 = (num(get(q2_86904, NM(493), SITE(130539))) - 0.3); Value t206985 = add(get(q2_86904, NM(495), SITE(130540)), Value(1.0)); f3254(K2_86903, t206983, Value(t206984), t206985, dir_86906, Value(((num(u_86907) * 4.2) + 1.0))); });
return undefined;
}
// woolmules 106458
Value w14313(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87040 = c[0]; Value q2_87041 = c[1]; Value T6_87042 = c[2]; 
double dir_87043 = (less(({ const Value t207343 = T6_87042; ({ const Value t207344[] = {Value(1.0)}; invoke(t207343, NM(61), SITE(130804), t207344, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207346 = listOf(({ const Value t207345[] = {K2_87040, T6_87042, Value(0.9), Value(36.0)}; call(G.pace2_3318, undefined, t207345, uint32_t(4)); })); Value u_87044 = element(t207346, 0.0); Value a2_87045 = element(t207346, 1.0); Value f3_87046 = get(T6_87042, NM(204), SITE(130805));
(void)({ const Value t207347[] = {K2_87040, a2_87045, Value(function(w14314, "", 0, {K2_87040, q2_87041, Value(dir_87043), u_87044, T6_87042, f3_87046}, 2))}; call(G.faded_3319, undefined, t207347, uint32_t(3)); });
return undefined;
}
// snow 106624
Value w14346(const Call& c) { (void)c;     Value d_87193 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_87193) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// dry 107339
Value w14369(const Call& c) { Globals& G = *now_; (void)c;     Value d_87217 = c[0]; 
return Value(((0.24 * num(({ const Value t207552[] = {d_87217}; call(G.green3_3324, undefined, t207552, uint32_t(1)); }))) - 0.14));
}
// function 107976
Value w14412(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87312 = c.fn->held_()[0]; const Value P15_87313 = c.fn->held_()[1]; const Value mat5_87314 = c.fn->held_()[2];   
{ double k_87316 = 0.0;
for (; (k_87316 < 3.0); (k_87316 = (k_87316 + 1.0))) {
{ double e_87317 = 0.0;
for (; (e_87317 < 7.0); (e_87317 = (e_87317 + 1.0))) {
{
double x_87318 = ((-1.5) + (e_87317 * 0.5)); double y_87319 = (0.52 + (k_87316 * 0.6)); Value q2_87320 = ({ Value t207865 = G.PLASTIC_3137; element(t207865, Jmod(double(i32(num(({ double t207864 = ({ double t207863 = (e_87317 * 3.0); (t207863 + (k_87316 * 2.0)); }); add(Value(t207864), get(S44_87312, NM(495), SITE(131049))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t207866 = P15_87313; ({ const Value t207867[] = {listed({listed({Value((x_87318 - 0.19)), Value(y_87319)}), listed({Value((x_87318 - 0.2)), Value((y_87319 + 0.16))}), listed({Value((x_87318 - 0.1)), Value((y_87319 + 0.3))}), listed({Value((x_87318 + 0.08)), Value((y_87319 + 0.31))}), listed({Value((x_87318 + 0.19)), Value((y_87319 + 0.18))}), listed({Value((x_87318 + 0.2)), Value((y_87319 + 0.06))})}), ({ const Value t207868[] = {q2_87320}; call(mat5_87314, undefined, t207868, uint32_t(1)); })}; invoke(t207866, NM(562), SITE(131050), t207867, uint32_t(2)); }); });
(void)({ const Value t207869 = P15_87313; ({ const Value t207870[] = {Value((x_87318 + 0.02)), Value((y_87319 + 0.1)), Value(0.17), Value(0.09), ({ const Value t207871 = get(S44_87312, NM(1195), SITE(131051)); ({ const Value t207872[] = {G.BLACK11_3136, Value(0.5)}; invoke(t207871, NM(555), SITE(131052), t207872, uint32_t(2)); }); }), Value(false)}; invoke(t207869, NM(476), SITE(131053), t207870, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// kind2 108039
Value w14423(const Call& c) { (void)c;     Value K2_87351 = c[0]; Value X_87352 = c[1]; 
return get(({ Value t207970 = get(K2_87351, NM(646), SITE(131118)); element(t207970, get(({ const Value t207968 = get(K2_87351, NM(500), SITE(131119)); ({ const Value t207969[] = {X_87352}; invoke(t207968, NM(480), SITE(131120), t207969, uint32_t(1)); }); }), NM(199), SITE(131121))); }), NM(256), SITE(131122));
}
// species 108519
Value w14489(const Call& c) { (void)c;     Value r4_87590 = c[0]; 
return (less(r4_87590, Value(0.44), 0) ? listed({TX(34), Value(13.0), Value(25.0)}) : (less(r4_87590, Value(0.6), 0) ? listed({TX(35), Value(11.0), Value(18.0)}) : (less(r4_87590, Value(0.74), 0) ? listed({TX(2564), Value(8.0), Value(14.0)}) : (less(r4_87590, Value(0.86), 0) ? listed({TX(1490), Value(2.6), Value(5.0)}) : (less(r4_87590, Value(0.94), 0) ? listed({TX(12610), Value(8.0), Value(14.0)}) : listed({TX(13314), Value(1.2), Value(2.6)}))))));
}
// species 108892
Value w14499(const Call& c) { (void)c;     Value r4_87600 = c[0]; 
return (less(r4_87600, Value(0.4), 0) ? listed({TX(13315), Value(10.0), Value(20.0)}) : (less(r4_87600, Value(0.6), 0) ? listed({TX(13316), Value(2.4), Value(4.6)}) : (less(r4_87600, Value(0.8), 0) ? listed({TX(34), Value(6.0), Value(11.0)}) : listed({TX(1490), Value(2.4), Value(4.0)}))));
}
// function 109997
Value w14574(const Call& c) { (void)c;     Value a2_88014 = c[0]; Value b_88015 = c[1]; 
return Value(({ Value t209415 = element(b_88015, 3.0); (num(t209415) - num(element(a2_88014, 3.0))); }));
}
// blimp 110237
Value w14598(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88171 = c[0]; Value i_88172 = c[1]; Value T6_88173 = c[2]; 
const Value t210030 = K2_88171; needObject(t210030); Value c2_88174 = get(t210030, NM(186), SITE(132262)); Value css12_88175 = get(t210030, NM(555), SITE(132263)); Value L5_88176 = get(t210030, NM(207), SITE(132264)); Value time_88177 = get(t210030, NM(502), SITE(132265)); Value z_88178 = get(i_88172, NM(493), SITE(132266)); const Value t210034 = listOf(({ const Value t210031[] = {add(time_88177, Value((num(({ const Value t210032 = T6_88173; ({ const Value t210033[] = {Value(2.0)}; invoke(t210032, NM(61), SITE(132267), t210033, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_2972, undefined, t210031, uint32_t(4)); })); Value u_88179 = element(t210034, 0.0); Value off3_88180 = element(t210034, 1.0); Value h4_88181 = element(t210034, 2.0); double dir_88182 = (less(h4_88181, Value(0.0), 0) ? (-1.0) : 1.0); double m3_88183 = ({ Value t210036 = get(K2_88171, NM(116), SITE(132268)); (num(t210036) / num(({ Value t210035 = add(z_88178, off3_88180); add(t210035, get(K2_88171, NM(587), SITE(132269))); }))); }); Value x_88184 = ({ const Value t210037 = K2_88171; ({ const Value t210038[] = {add(get(i_88172, NM(103), SITE(132270)), u_88179), add(z_88178, off3_88180)}; invoke(t210037, NM(592), SITE(132271), t210038, uint32_t(2)); }); }); double calm2_88185 = (1.0 - num(({ const Value t210039[] = {get(get(K2_88171, NM(501), SITE(132272)), NM(600), SITE(132273)), Value(13.0), Value(15.0)}; call(G.ease_267, undefined, t210039, uint32_t(3)); }))); double y_88186 = ({ Value t210045 = add(get(get(K2_88171, NM(476), SITE(132274)), NM(8), SITE(132275)), Value(104.0)); Jmax(num(t210045), ({ Value t210044 = ({ const Value t210040 = K2_88171; ({ const Value t210041[] = {add(({ const Value t210042 = get(K2_88171, NM(500), SITE(132276)); ({ const Value t210043[] = {get(i_88172, NM(103), SITE(132277))}; invoke(t210042, NM(42), SITE(132278), t210043, uint32_t(1)); }); }), Value(10.0)), z_88178}; invoke(t210040, NM(593), SITE(132279), t210041, uint32_t(2)); }); }); (num(t210044) - ((0.062 * num(z_88178)) * m3_88183)); })); }); Value P15_88187 = ({ const Value t210046[] = {K2_88171, Value(0.0), Value(0.0), Value(Jmax((m3_88183 * 1.5), 1.0)), get(T6_88173, NM(49), SITE(132280)), Value(dir_88182)}; call(G.pen5_3174, undefined, t210046, uint32_t(6)); });
if (((less(x_88184, Value(({ Value t210047 = get(get(K2_88171, NM(476), SITE(132281)), NM(7), SITE(132282)); (num(t210047) - (40.0 * num(get(P15_88187, NM(302), SITE(132283))))); })), 0) || less(x_88184, ({ Value t210048 = get(K2_88171, NM(595), SITE(132284)); add(t210048, Value((40.0 * num(get(P15_88187, NM(302), SITE(132285)))))); }), 1)) || (calm2_88185 < 0.02))) {
return undefined;
}
(void)({ const Value t210049 = c2_88174; invoke(t210049, NM(35), SITE(132286), nullptr, uint32_t(0)); });
(void)({ const Value t210050 = c2_88174; ({ const Value t210051[] = {x_88184, Value((y_88186 + (2.0 * std::sin((num(time_88177) * 0.3)))))}; invoke(t210050, NM(187), SITE(132287), t210051, uint32_t(2)); }); });
(void)({ const Value t210052 = c2_88174; ({ const Value t210053[] = {Value(Jmax(0.3, std::fabs(num(h4_88181)))), Value(1.0)}; invoke(t210052, NM(188), SITE(132288), t210053, uint32_t(2)); }); });
(void)({ const double t210054 = calm2_88185; set(c2_88174, NM(30), Value(t210054), SITE(132289)); t210054; });
(void)({ const double t210055 = 0.9; set(c2_88174, NM(290), Value(t210055), SITE(132290)); t210055; });
for (Walk t210056(listed({Value((-1.0)), Value(1.0)})); t210056.next();) { Value d_88189 = t210056.now();
(void)({ const Value t210057 = P15_88187; ({ const Value t210058[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_88189)))}), listed({Value((-27.0)), Value((10.6 * num(d_88189)))}), listed({Value((-33.0)), Value((10.6 * num(d_88189)))}), listed({Value((-30.5)), Value((2.0 * num(d_88189)))}), listed({Value((-22.0)), Value((2.0 * num(d_88189)))})}), ({ const Value t210059 = T6_88173; ({ const Value t210060[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t210059, NM(559), SITE(132291), t210060, uint32_t(1)); }); })}; invoke(t210057, NM(562), SITE(132292), t210058, uint32_t(2)); }); });
}
(void)({ const Value t210061 = c2_88174; invoke(t210061, NM(119), SITE(132293), nullptr, uint32_t(0)); });
(void)({ const Value t210062 = c2_88174; ({ const Value t210063[] = {({ const Value t210064 = P15_88187; ({ const Value t210065[] = {Value(0.0)}; invoke(t210064, NM(477), SITE(132294), t210065, uint32_t(1)); }); }), ({ const Value t210066 = P15_88187; ({ const Value t210067[] = {Value(0.0)}; invoke(t210066, NM(560), SITE(132295), t210067, uint32_t(1)); }); }), Value((30.0 * num(get(P15_88187, NM(302), SITE(132296))))), Value((8.4 * num(get(P15_88187, NM(302), SITE(132297))))), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t210062, NM(324), SITE(132298), t210063, uint32_t(7)); }); });
Value g_88188 = ({ const Value t210068 = c2_88174; ({ const Value t210069[] = {Value(0.0), ({ const Value t210070 = P15_88187; ({ const Value t210071[] = {Value(8.0)}; invoke(t210070, NM(560), SITE(132299), t210071, uint32_t(1)); }); }), Value(0.0), ({ const Value t210072 = P15_88187; ({ const Value t210073[] = {Value((-8.0))}; invoke(t210072, NM(560), SITE(132300), t210073, uint32_t(1)); }); })}; invoke(t210068, NM(301), SITE(132301), t210069, uint32_t(4)); }); });
(void)({ const Value t210074 = g_88188; ({ const Value t210075[] = {Value(0.0), ({ const Value t210076 = T6_88173; ({ const Value t210077[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t210076, NM(559), SITE(132302), t210077, uint32_t(1)); }); })}; invoke(t210074, NM(45), SITE(132303), t210075, uint32_t(2)); }); });
(void)({ const Value t210078 = g_88188; ({ const Value t210079[] = {Value(1.0), ({ const Value t210080[] = {({ const Value t210081 = K2_88171; ({ const Value t210082[] = {({ const Value t210083 = L5_88176; ({ const Value t210084[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t210083, NM(193), SITE(132304), t210084, uint32_t(1)); }); }), get(L5_88176, NM(104), SITE(132305)), Value(0.25)}; invoke(t210081, NM(556), SITE(132306), t210082, uint32_t(3)); }); })}; call(css12_88175, undefined, t210080, uint32_t(1)); })}; invoke(t210078, NM(45), SITE(132307), t210079, uint32_t(2)); }); });
(void)({ const Value t210085 = g_88188; set(c2_88174, NM(27), t210085, SITE(132308)); t210085; });
(void)({ const Value t210086 = c2_88174; invoke(t210086, NM(204), SITE(132309), nullptr, uint32_t(0)); });
(void)({ const Value t210087 = get(P15_88187, NM(190), SITE(132310)); set(c2_88174, NM(289), t210087, SITE(132311)); t210087; });
(void)({ const Value t210088 = c2_88174; invoke(t210088, NM(291), SITE(132312), nullptr, uint32_t(0)); });
(void)({ const Value t210089 = P15_88187; ({ const Value t210090[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t210091 = T6_88173; ({ const Value t210092[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t210091, NM(559), SITE(132313), t210092, uint32_t(1)); }); })}; invoke(t210089, NM(476), SITE(132314), t210090, uint32_t(5)); }); });
(void)({ const Value t210093 = P15_88187; ({ const Value t210094[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t210095[] = {get(K2_88171, NM(49), SITE(132315)), Value(0.25)}; call(css12_88175, undefined, t210095, uint32_t(2)); }), Value(0.7)}; invoke(t210093, NM(210), SITE(132316), t210094, uint32_t(3)); }); });
if (less(get(L5_88176, NM(65), SITE(132317)), Value(0.1), 1)) {
(void)({ const Value t210096[] = {K2_88171, P15_88187, ({ Value t210098 = listed({TX(13362), TX(13363), TX(13364)}); element(t210098, Jmod(std::floor(num(({ double t210097 = (num(time_88177) / 6.0); add(Value(t210097), get(i_88172, NM(492), SITE(132318))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_3169, NM(1107), SITE(132319))}; call(G.neonText2_3177, undefined, t210096, uint32_t(7)); });
}
(void)({ const Value t210099[] = {K2_88171, P15_88187, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_3234, undefined, t210099, uint32_t(4)); });
(void)({ const Value t210100 = c2_88174; invoke(t210100, NM(40), SITE(132320), nullptr, uint32_t(0)); });
return undefined;
}
// truckstop 110491
Value w14614(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88342 = c[0]; Value i_88343 = c[1]; Value T6_88344 = c[2]; 
Value P15_88345 = ({ const Value t210675[] = {K2_88342, i_88343, T6_88344}; call(G.begin_3421, undefined, t210675, uint32_t(3)); }); Value q2_88346 = ({ const Value t210676 = T6_88344; ({ const Value t210677[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t210676, NM(559), SITE(132650), t210677, uint32_t(1)); }); }); const Value t210678 = K2_88342; needObject(t210678); Value L5_88347 = get(t210678, NM(207), SITE(132651));
(void)({ const Value t210679 = P15_88345; ({ const Value t210680[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_88346}; invoke(t210679, NM(476), SITE(132652), t210680, uint32_t(5)); }); });
(void)({ const Value t210681 = P15_88345; ({ const Value t210682[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t210683 = T6_88344; ({ const Value t210684[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t210683, NM(559), SITE(132653), t210684, uint32_t(1)); }); })}; invoke(t210681, NM(476), SITE(132654), t210682, uint32_t(5)); }); });
(void)({ const Value t210685 = P15_88345; ({ const Value t210686[] = {TX(13390), Value(2.0), Value(3.66), Value(0.8), ({ const Value t210687 = K2_88342; ({ const Value t210688[] = {G.WHITE17_3410, Value(0.95)}; invoke(t210687, NM(555), SITE(132655), t210688, uint32_t(2)); }); })}; invoke(t210685, NM(39), SITE(132656), t210686, uint32_t(5)); }); });
(void)({ const Value t210689 = P15_88345; ({ const Value t210690[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t210691 = K2_88342; ({ const Value t210692[] = {({ const Value t210693 = K2_88342; ({ const Value t210694[] = {({ const Value t210695 = L5_88347; ({ const Value t210696[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t210695, NM(193), SITE(132657), t210696, uint32_t(1)); }); }), G.WARM18_3411, Value((0.85 * num(get(L5_88347, NM(65), SITE(132658)))))}; invoke(t210693, NM(556), SITE(132659), t210694, uint32_t(3)); }); })}; invoke(t210691, NM(555), SITE(132660), t210692, uint32_t(1)); }); })}; invoke(t210689, NM(476), SITE(132661), t210690, uint32_t(5)); }); });
(void)({ const Value t210697 = P15_88345; ({ const Value t210698[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t210699 = T6_88344; ({ const Value t210700[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t210699, NM(559), SITE(132662), t210700, uint32_t(1)); }); }), Value(1.4)}; invoke(t210697, NM(210), SITE(132663), t210698, uint32_t(3)); }); });
(void)({ const Value t210701 = P15_88345; ({ const Value t210702[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t210703 = T6_88344; ({ const Value t210704[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t210703, NM(559), SITE(132664), t210704, uint32_t(1)); }); })}; invoke(t210701, NM(476), SITE(132665), t210702, uint32_t(5)); }); });
(void)({ const Value t210705[] = {K2_88342, P15_88345, TX(12525), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_3169, NM(1107), SITE(132666))}; call(G.neonText2_3177, undefined, t210705, uint32_t(7)); });
(void)({ const Value t210706[] = {K2_88342, P15_88345, TX(13391), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_3169, NM(613), SITE(132667))}; call(G.neonText2_3177, undefined, t210706, uint32_t(7)); });
(void)({ const Value t210707[] = {K2_88342, i_88343, Value((num(get(i_88343, NM(493), SITE(132668))) - 5.0)), listed({listed({Value((-32.0)), TX(12528), TX(13067), Value(1.0)}), listed({Value((-52.0)), TX(2243), TX(13392), Value(1.0)}), listed({Value(38.0), TX(12528), TX(11993), Value((-1.0))})})}; call(G.cars4_3424, undefined, t210707, uint32_t(4)); });
(void)({ const Value t210708[] = {K2_88342, P15_88345, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE17_3410}; call(G.lampRow_3234, undefined, t210708, uint32_t(4)); });
return undefined;
}
// function 110779
Value w14640(const Call& c) { (void)c;   const Value K2_88543 = c.fn->held_()[0]; const Value q2_88544 = c.fn->held_()[1];  Value __88547 = c[0]; Value e_88548 = c[1]; 
const Value t211230 = listOf(({ Value t211229 = get(K2_88543, NM(502), SITE(133003)); f418(t211229, Value(2.0), e_88548, get(q2_88544, NM(495), SITE(133004))); })); Value u_88549 = element(t211230, 0.0); Value r4_88550 = element(t211230, 1.0); Value a2_88551 = ({ const Value t211231[] = {Value(1.0)}; call(r4_88550, undefined, t211231, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_88551) * 0.24))), Value((2.2 - (0.5 * num(u_88549))))}), listed({Value((0.24 + (num(a2_88551) * 0.4))), Value((1.8 - (0.9 * num(u_88549))))})});
}
// gator 110963
Value w14661(const Call& c) { (void)c;     Value K2_88680 = c[0]; Value q2_88681 = c[1]; Value T6_88682 = c[2]; 
double n3_88683 = (1.0 + double(i32((num(({ const Value t211647 = T6_88682; ({ const Value t211648[] = {Value(1.0)}; invoke(t211647, NM(61), SITE(133288), t211648, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_88684 = 0.0;
for (; (j_88684 < n3_88683); (j_88684 = (j_88684 + 1.0))) {
(void)({ const Value t211650 = K2_88680; ({ const Value t211651[] = {TX(1450), ({ Value t211652 = get(q2_88681, NM(103), SITE(133289)); add(t211652, Value((j_88684 * 3.6))); }), ({ Value t211653 = get(q2_88681, NM(493), SITE(133290)); add(t211653, Value((0.5 * j_88684))); }), made(SHAPE(2124), {Value((less(({ const Value t211654 = T6_88682; ({ const Value t211655[] = {Value((3.0 + j_88684))}; invoke(t211654, NM(61), SITE(133291), t211655, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t211656 = listed({TX(13424), TX(13425), TX(13426)}); element(t211656, Jmod(j_88684, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t211657 = T6_88682; ({ const Value t211658[] = {Value((6.0 + j_88684))}; invoke(t211657, NM(61), SITE(133292), t211658, uint32_t(1)); }); })))))})}; invoke(t211650, NM(1152), SITE(133293), t211651, uint32_t(4)); }); });
} }
return undefined;
}
// function 113198
Value w14828(const Call& c) { (void)c;   const Value x_89784 = c.fn->held_()[0];  Value __89785 = c[0]; Value e_89786 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_89786)) & i32(1.0))) ? add(Value((-12.0)), x_89784) : Value((num(x_89784) - 4.0))), Value((11.0 + (num(e_89786) * 9.0)))}), listed({Value((truthy(double(i32(num(e_89786)) & i32(1.0))) ? (num(x_89784) - 4.0) : (num(x_89784) - 12.0))), Value((20.0 + (num(e_89786) * 9.0)))})});
}
// boardwalk 113333
Value w14845(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89876 = c[0]; Value i_89877 = c[1]; Value T6_89878 = c[2]; 
Value P15_89879 = ({ const Value t215317[] = {K2_89876, T6_89878}; call(G.P04_3484, undefined, t215317, uint32_t(2)); }); const Value t215318 = T6_89878; needObject(t215318); Value mat5_89880 = get(t215318, NM(559), SITE(135354)); Value r4_89881 = get(t215318, NM(61), SITE(135355)); Value w_89882 = ({ const Value t215319[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_89880, undefined, t215319, uint32_t(1)); });
(void)({ const double t215320 = 0.9; set(get(K2_89876, NM(186), SITE(135356)), NM(290), Value(t215320), SITE(135357)); t215320; });
for (Walk t215321(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t215321.next();) { const Value t215322 = listOf(t215321.now()); Value x_89883 = element(t215322, 0.0); Value h4_89884 = element(t215322, 1.0); Value d_89885 = element(t215322, 2.0);
(void)({ Value t215324 = add(get(i_89877, NM(492), SITE(135358)), d_89885); f3284(K2_89876, P15_89879, x_89883, h4_89884, t215324, ({ const Value t215323[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_89880, undefined, t215323, uint32_t(1)); }), TX(13482)); });
}
(void)({ const Value t215325 = P15_89879; ({ const Value t215326[] = {({ const Value t215327[] = {P15_89879, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__3524, undefined, t215327, uint32_t(6)); }), w_89882, Value(Jmax(1.3, (0.2 * num(get(P15_89879, NM(302), SITE(135359))))))}; invoke(t215325, NM(210), SITE(135360), t215326, uint32_t(3)); }); });
(void)({ const Value t215328 = P15_89879; ({ const Value t215329[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_89882}; invoke(t215328, NM(476), SITE(135361), t215329, uint32_t(5)); }); });
if (truthy(({ const Value t215330[] = {K2_89876}; call(G.day13_3489, undefined, t215330, uint32_t(1)); }))) {
{
double n3_89886 = 4.0;
{ double e_89887 = 0.0;
for (; (e_89887 < n3_89886); (e_89887 = (e_89887 + 1.0))) {
{
const Value t215335 = listOf(((e_89887 < 2.0) ? listed({Value(e_89887)}) : ({ const Value t215332[] = {({ Value t215334 = get(K2_89876, NM(502), SITE(135362)); add(t215334, Value((num(({ const Value t215333[] = {Value(e_89887)}; call(r4_89881, undefined, t215333, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_3453, undefined, t215332, uint32_t(3)); }))); Value u_89888 = element(t215335, 0.0); Value a2_89889 = ({ Value t215336 = add(Value((-10.0)), u_89888); add(t215336, Value(((e_89887 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t215337 = P15_89879; ({ const Value t215338[] = {listed({listed({listed({Value((num(a2_89889) - 0.1)), Value(1.05)}), listed({a2_89889, Value(1.8)})}), listed({listed({add(a2_89889, Value(0.12)), Value(1.05)}), listed({a2_89889, Value(1.8)})})}), ({ const Value t215339[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_89880, undefined, t215339, uint32_t(1)); }), Value(1.7)}; invoke(t215337, NM(210), SITE(135363), t215338, uint32_t(3)); }); });
(void)({ const Value t215340 = P15_89879; ({ const Value t215341[] = {Value((num(a2_89889) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t215342[] = {({ Value t215344 = G.SHADE_3417; element(t215344, Jmod(num(({ double t215343 = e_89887; add(Value(t215343), get(i_89877, NM(492), SITE(135364))); })), 6.0)); })}; call(mat5_89880, undefined, t215342, uint32_t(1)); }), Value(false)}; invoke(t215340, NM(476), SITE(135365), t215341, uint32_t(6)); }); });
(void)({ const Value t215345 = P15_89879; ({ const Value t215346[] = {a2_89889, Value(2.72), Value(0.15), ({ const Value t215347[] = {({ Value t215348 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t215348, double(i32(e_89887) & i32(1.0))); })}; call(mat5_89880, undefined, t215347, uint32_t(1)); }), Value(false)}; invoke(t215345, NM(349), SITE(135366), t215346, uint32_t(5)); }); });
(void)({ const Value t215349 = P15_89879; ({ const Value t215350[] = {listed({listed({Value((num(a2_89889) - 0.28)), Value(2.8)}), listed({Value((num(a2_89889) - 0.1)), Value(2.98)}), listed({add(a2_89889, Value(0.12)), Value(2.98)}), listed({add(a2_89889, Value(0.3)), Value(2.8)})}), ({ const Value t215351[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_89880, undefined, t215351, uint32_t(1)); }), Value(false)}; invoke(t215349, NM(562), SITE(135367), t215350, uint32_t(3)); }); });
if ((e_89887 < 2.0)) {
(void)({ const Value t215352 = P15_89879; ({ const Value t215353[] = {listed({listed({listed({add(a2_89889, Value(0.1)), Value(2.4)}), listed({add(a2_89889, Value(0.6)), Value((2.7 + (0.4 * e_89887)))})})}), ({ const Value t215354[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_89880, undefined, t215354, uint32_t(1)); }), Value(1.6)}; invoke(t215352, NM(210), SITE(135368), t215353, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t215355 = P15_89879; ({ const Value t215356[] = {({ Arr* t215357 = array(3); t215357->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t215357->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t215357, ({ const Value t215358[] = {P15_89879, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__3524, undefined, t215358, uint32_t(6)); })); Value{t215357}; }), w_89882, Value(1.2)}; invoke(t215355, NM(210), SITE(135369), t215356, uint32_t(3)); }); });
(void)({ const Value t215359 = P15_89879; ({ const Value t215360[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t215361[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_89880, undefined, t215361, uint32_t(1)); })}; invoke(t215359, NM(476), SITE(135370), t215360, uint32_t(5)); }); });
(void)({ const Value t215362 = P15_89879; ({ const Value t215363[] = {TX(13483), Value(23.2), Value(1.9), Value(0.34), ({ const Value t215364 = K2_89876; ({ const Value t215365[] = {G.WHITE18_3476, Value(0.9)}; invoke(t215364, NM(555), SITE(135371), t215365, uint32_t(2)); }); })}; invoke(t215362, NM(39), SITE(135372), t215363, uint32_t(5)); }); });
return undefined;
}
// function 114502
Value w14956(const Call& c) { (void)c;     Value e_90348 = c[0]; 
return Value(less(get(get(e_90348, NM(501), SITE(136003)), NM(489), SITE(136004)), Value(0.2), 0));
}
// disc 115462
Value w15038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90582 = c[0]; Value y_90583 = c[1]; Value r4_90584 = c[2]; Value v_90585 = c[3]; Value t216808 = c[4]; if (t216808.undef()) t216808 = Value(0.0); Value s2_90586 = t216808; 
const Value t216809 = self; needObject(t216809); Value c2_90587 = get(t216809, NM(186), SITE(136307));
(void)({ const Value t216810 = c2_90587; invoke(t216810, NM(119), SITE(136308), nullptr, uint32_t(0)); });
(void)({ const Value t216811 = c2_90587; ({ const Value t216812[] = {x_90582, y_90583, r4_90584, Value(0.0), Value(G.TAU47_3620)}; invoke(t216811, NM(275), SITE(136309), t216812, uint32_t(5)); }); });
(void)({ const Value t216817 = (!truthy(({ const Value t216815 = global(NM(122), SITE(136311)); ({ const Value t216816[] = {v_90585}; invoke(t216815, NM(785), SITE(136312), t216816, uint32_t(1)); }); })) ? v_90585 : ({ const Value t216813 = self; ({ const Value t216814[] = {v_90585}; invoke(t216813, NM(806), SITE(136310), t216814, uint32_t(1)); }); })); set(c2_90587, NM(27), t216817, SITE(136313)); t216817; });
(void)({ const Value t216818 = c2_90587; invoke(t216818, NM(204), SITE(136314), nullptr, uint32_t(0)); });
if (truthy(s2_90586)) {
{
(void)({ const Value t216819 = self; ({ const Value t216820[] = {s2_90586}; invoke(t216819, NM(190), SITE(136315), t216820, uint32_t(1)); }); });
(void)({ const Value t216821 = c2_90587; invoke(t216821, NM(291), SITE(136316), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 115699
Value f15063(double q3_90735, Value sd_90727, Box* i_90730) { Globals& G = *now_; 
return ({ const Value t217070[] = {sd_90727, Value((6.0 + q3_90735)), i_90730->v}; call(G.hash_268, undefined, t217070, uint32_t(3)); });
}
// ramp 116210
Value w15121(const Call& c) { (void)c;     Value B14_91077 = c[0]; 
(void)({ const Value t217811 = B14_91077; ({ const Value t217812[] = {({ const Value t217813 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t217814[] = {Value(function(w15122, "", 2, {}, 2))}; invoke(t217813, NM(16), SITE(136717), t217814, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t217811, NM(562), SITE(136718), t217812, uint32_t(2)); }); });
(void)({ const Value t217815 = B14_91077; ({ const Value t217816[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t217815, NM(49), SITE(136719), t217816, uint32_t(3)); }); });
(void)({ const Value t217817 = B14_91077; ({ const Value t217818[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t217817, NM(49), SITE(136720), t217818, uint32_t(3)); }); });
return undefined;
}
// orchard 116322
Value w15140(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91151 = c[0]; 
for (Walk t217984(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t217984.next();) { Value x_91152 = t217984.now();
(void)({ const Value t217985 = E2_91151; ({ const Value t217986[] = {x_91152, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_91151, NM(495), SITE(136809)))) & i32(1.0)) * 3.0)))}; invoke(t217985, NM(574), SITE(136810), t217986, uint32_t(5)); }); });
}
(void)({ const Value t217987 = get(E2_91151, NM(876), SITE(136811)); ({ const Value t217988[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t217989 = E2_91151; ({ const Value t217990[] = {G.POST2_3664}; invoke(t217989, NM(178), SITE(136812), t217990, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_91151, NM(302), SITE(136813))))))}; invoke(t217987, NM(210), SITE(136814), t217988, uint32_t(3)); }); });
if (less(get(E2_91151, NM(1132), SITE(136815)), Value(0.3), 1)) {
{
(void)({ const Value t217991 = E2_91151; ({ const Value t217992[] = {Value(1.0), Value(0.95), made(SHAPE(2146), {TX(286), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t217991, NM(425), SITE(136816), t217992, uint32_t(4)); }); });
(void)({ const Value t217993 = E2_91151; ({ const Value t217994[] = {Value(2.0), Value(2.2), made(SHAPE(2148), {TX(1375), TX(178), Value((-1.0)), Value(0.0)})}; invoke(t217993, NM(425), SITE(136817), t217994, uint32_t(3)); }); });
}
}
return undefined;
}
// glowAt 120305
Value w15364(const Call& c) { (void)c;     Value K2_92105 = c[0]; Value X_92106 = c[1]; Value Y_92107 = c[2]; Value r4_92108 = c[3]; Value q2_92109 = c[4]; Value a2_92110 = c[5]; 
const Value t220481 = K2_92105; needObject(t220481); Value c2_92111 = get(t220481, NM(186), SITE(138326)); Value g_92112 = ({ const Value t220482 = c2_92111; ({ const Value t220483[] = {X_92106, Y_92107, Value(0.0), X_92106, Y_92107, r4_92108}; invoke(t220482, NM(44), SITE(138327), t220483, uint32_t(6)); }); });
(void)({ const Value t220484 = g_92112; ({ const Value t220485[] = {Value(0.0), ({ const Value t220486 = K2_92105; ({ const Value t220487[] = {q2_92109, a2_92110}; invoke(t220486, NM(555), SITE(138328), t220487, uint32_t(2)); }); })}; invoke(t220484, NM(45), SITE(138329), t220485, uint32_t(2)); }); });
(void)({ const Value t220488 = g_92112; ({ const Value t220489[] = {Value(1.0), ({ const Value t220490 = K2_92105; ({ const Value t220491[] = {q2_92109, Value(0.0)}; invoke(t220490, NM(555), SITE(138330), t220491, uint32_t(2)); }); })}; invoke(t220488, NM(45), SITE(138331), t220489, uint32_t(2)); }); });
(void)({ const Value t220492 = g_92112; set(c2_92111, NM(27), t220492, SITE(138332)); t220492; });
(void)({ const Value t220493 = c2_92111; ({ const Value t220494[] = {Value((num(X_92106) - num(r4_92108))), Value((num(Y_92107) - num(r4_92108))), Value((2.0 * num(r4_92108))), Value((2.0 * num(r4_92108)))}; invoke(t220493, NM(46), SITE(138333), t220494, uint32_t(4)); }); });
return undefined;
}
// function 122061
Value w15526(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_92964 = c.fn->held_()[0];  Value i_92965 = c[0]; 
return ({ const Value t222278[] = {add(s2_92964, i_92965), Value(((((num(i_92965) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t222279[] = {s2_92964, i_92965}; call(G.hash_268, undefined, t222279, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_3187, undefined, t222278, uint32_t(7)); });
}
// function 123316
Value w15584(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93270 = c.fn->held_()[0]; const Value P15_93271 = c.fn->held_()[1]; const Value G22_93274 = c.fn->held_()[2]; const double w_93280 = num(c.fn->held_()[3]); const double n3_93277 = num(c.fn->held_()[4]); const Value X_93275 = c.fn->held_()[5];   
return ({ const Value t222780[] = {K2_93270, P15_93271, Value(0.0), Value((num(G22_93274) * w_93280)), Value((n3_93277 + 1.0)), X_93275, f15583(1.0, n3_93277)}; call(G.pencil_3982, undefined, t222780, uint32_t(7)); });
}
// bamboogrove 125229
Value w15670(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93807 = c[0]; Value i_93808 = c[1]; Value T6_93809 = c[2]; 
Value P15_93810 = ({ const Value t224002[] = {K2_93807, T6_93809}; call(G.at10_4012, undefined, t224002, uint32_t(2)); }); Value f3_93811 = ({ const Value t224003[] = {K2_93807}; call(G.near6_3171, undefined, t224003, uint32_t(1)); }); Value s2_93812 = get(i_93808, NM(492), SITE(140190)); Value dim15_93813 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_93815 = 0.0;
for (; (e_93815 <= 28.0); (e_93815 = (e_93815 + 1.0))) {
{
double u_93816 = (((e_93815 / 28.0) * 2.0) - 1.0);
(void)({ const Value t224005 = dim15_93813; ({ const Value t224006[] = {listed({Value(((u_93816 * 21.4) + ((std::fabs(u_93816) > 0.9) ? (0.5 * num(({ const Value t224007[] = {s2_93812, Value(3.0), Value(e_93815)}; call(G.noise_269, undefined, t224007, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_93816), 7.0))) + (1.1 * num(({ const Value t224008[] = {s2_93812, Value(5.0), Value((e_93815 * 0.8))}; call(G.noise_269, undefined, t224008, uint32_t(3)); })))))})}; invoke(t224005, NM(2), SITE(140191), t224006, uint32_t(1)); }); });
}
} }
(void)({ const Value t224009 = dim15_93813; ({ const Value t224010[] = {listed({Value(21.6), Value(0.0)})}; invoke(t224009, NM(2), SITE(140192), t224010, uint32_t(1)); }); });
(void)({ const Value t224011 = P15_93810; ({ const Value t224012[] = {dim15_93813, ({ const Value t224013 = K2_93807; ({ const Value t224014[] = {({ const Value t224015 = K2_93807; ({ const Value t224016[] = {({ const Value t224017 = get(K2_93807, NM(207), SITE(140193)); ({ const Value t224018[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t224017, NM(193), SITE(140194), t224018, uint32_t(1)); }); }), G.BLACK21_3887, Value(0.3)}; invoke(t224015, NM(556), SITE(140195), t224016, uint32_t(3)); }); })}; invoke(t224013, NM(555), SITE(140196), t224014, uint32_t(1)); }); }), Value(false)}; invoke(t224011, NM(562), SITE(140197), t224012, uint32_t(3)); }); });
{ double q2_93817 = 0.0;
for (; (q2_93817 < 3.0); (q2_93817 = (q2_93817 + 1.0))) {
{
Value l_93818 = Value(array()); Value n3_93819 = ({ Value t224020 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t224020, q2_93817); });
{ double e_93820 = 0.0;
for (; less(Value(e_93820), n3_93819, 0); (e_93820 = (e_93820 + 1.0))) {
{
double x_93821 = ((-21.0) + ((42.0 * ({ double t224023 = e_93820; (t224023 + (0.8 * num(({ const Value t224022[] = {s2_93812, Value(e_93820), Value(q2_93817)}; call(G.hash_268, undefined, t224022, uint32_t(3)); })))); })) / num(n3_93819))); double sw_93822 = ({ double t224028 = (({ double t224026 = (0.5 + (0.5 * q2_93817)); (t224026 * std::sin(({ double t224025 = ({ double t224024 = (num(get(K2_93807, NM(502), SITE(140198))) * 0.5); (t224024 + (e_93820 * 0.7)); }); (t224025 + q2_93817); }))); }) * 0.22); (t224028 * (1.0 + (num(({ const Value t224027 = get(get(K2_93807, NM(501), SITE(140199)), NM(578), SITE(140200)); truthy(t224027) ? t224027 : Value(0.0); })) * 0.1))); }); double h4_93823 = (15.0 + (4.0 * num(({ const Value t224029[] = {s2_93812, Value(e_93820), Value((q2_93817 + 5.0))}; call(G.hash_268, undefined, t224029, uint32_t(3)); }))));
(void)({ const Value t224030 = l_93818; ({ const Value t224031[] = {listed({listed({Value(x_93821), Value(0.0)}), listed({Value((x_93821 + (sw_93822 * 0.3))), Value((h4_93823 * 0.5))}), listed({Value(((x_93821 + sw_93822) + (0.6 * (num(({ const Value t224032[] = {s2_93812, Value(e_93820), Value(9.0)}; call(G.hash_268, undefined, t224032, uint32_t(3)); })) - 0.5)))), Value(h4_93823)})})}; invoke(t224030, NM(2), SITE(140201), t224031, uint32_t(1)); }); });
}
} }
(void)({ const Value t224033 = P15_93810; ({ const Value t224034[] = {l_93818, ({ const Value t224035 = K2_93807; ({ const Value t224036[] = {({ const Value t224037 = K2_93807; ({ const Value t224038[] = {({ const Value t224039 = get(K2_93807, NM(207), SITE(140202)); ({ const Value t224040[] = {({ Value t224041 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t224041, q2_93817); })}; invoke(t224039, NM(193), SITE(140203), t224040, uint32_t(1)); }); }), get(get(K2_93807, NM(207), SITE(140204)), NM(104), SITE(140205)), Value(0.14)}; invoke(t224037, NM(556), SITE(140206), t224038, uint32_t(3)); }); })}; invoke(t224035, NM(555), SITE(140207), t224036, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t224042 = (0.09 + (0.045 * q2_93817)); (t224042 * num(get(P15_93810, NM(302), SITE(140208)))); })))}; invoke(t224033, NM(210), SITE(140209), t224034, uint32_t(3)); }); });
}
} }
{ double e_93824 = 0.0;
for (; (e_93824 < 18.0); (e_93824 = (e_93824 + 1.0))) {
(void)({ const Value t224044 = P15_93810; ({ const Value t224045[] = {({ const Value t224046[] = {add(s2_93812, Value(e_93824)), Value(((-21.0) + ((42.0 * (e_93824 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t224047[] = {s2_93812, Value(e_93824), Value(3.0)}; call(G.hash_268, undefined, t224047, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_3187, undefined, t224046, uint32_t(7)); }), ({ const Value t224048[] = {({ Value t224049 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t224049, Jmod(e_93824, 3.0)); })}; call(f3_93811, undefined, t224048, uint32_t(1)); }), Value(false)}; invoke(t224044, NM(562), SITE(140210), t224045, uint32_t(3)); }); });
} }
if (!truthy(get(K2_93807, NM(780), SITE(140211)))) {
(void)({ const Value t224050 = P15_93810; ({ const Value t224051[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t224052[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_93811, undefined, t224052, uint32_t(1)); }), Value(false)}; invoke(t224050, NM(562), SITE(140212), t224051, uint32_t(3)); }); });
}
Value fe_93814 = Value(array());
{ double e_93825 = 0.0;
for (; (e_93825 < 42.0); (e_93825 = (e_93825 + 1.0))) {
if ((std::fabs(((-21.0) + e_93825)) > 3.0)) {
(void)({ const Value t224054 = fe_93814; ({ const Value t224055[] = {listed({listed({Value(((-21.0) + e_93825)), Value(0.0)}), listed({Value(((-20.8) + e_93825)), Value(1.5)})})}; invoke(t224054, NM(2), SITE(140213), t224055, uint32_t(1)); }); });
}
} }
(void)({ const Value t224056 = P15_93810; ({ const Value t224057[] = {fe_93814, ({ const Value t224058[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_93811, undefined, t224058, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P15_93810, NM(302), SITE(140214))))))}; invoke(t224056, NM(210), SITE(140215), t224057, uint32_t(3)); }); });
(void)({ const Value t224059 = P15_93810; ({ const Value t224060[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t224061[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_93811, undefined, t224061, uint32_t(1)); }), Value(1.2)}; invoke(t224059, NM(210), SITE(140216), t224060, uint32_t(3)); }); });
if (less(get(get(K2_93807, NM(207), SITE(140217)), NM(576), SITE(140218)), Value(0.3), 1)) {
{
(void)({ const Value t224062[] = {K2_93807, get(i_93808, NM(103), SITE(140219)), get(i_93808, NM(493), SITE(140220)), Value(1.0), s2_93812, Value(1.0)}; call(G.crowd3_4014, undefined, t224062, uint32_t(6)); });
(void)({ const Value t224063[] = {K2_93807, get(i_93808, NM(103), SITE(140221)), Value((num(get(i_93808, NM(493), SITE(140222))) - 0.8)), s2_93812, Value(40.0), Value(0.9), Value(object())}; call(G.goes_4016, undefined, t224063, uint32_t(7)); });
}
}
return undefined;
}
// band5 125834
Value w15724(const Call& c) { (void)c;     Value K2_94233 = c[0]; Value a2_94234 = c[1]; Value b_94235 = c[2]; Value z_94236 = c[3]; Value h0_94237 = c[4]; Value h1_94238 = c[5]; Value col_94239 = c[6]; 
const Value t225295 = K2_94233; needObject(t225295); Value c2_94240 = get(t225295, NM(186), SITE(140854)); Value PX_94241 = get(t225295, NM(592), SITE(140855)); Value PY_94242 = get(t225295, NM(593), SITE(140856)); Value world_94243 = get(t225295, NM(500), SITE(140857));
(void)({ const Value t225296 = c2_94240; invoke(t225296, NM(119), SITE(140858), nullptr, uint32_t(0)); });
{ Value X_94244 = a2_94234;
for (; less(X_94244, b_94235, 2); (void)(X_94244 = add(X_94244, Value(10.0)))) {
(void)({ const Value t225298 = c2_94240; ({ const Value t225299[] = {({ const Value t225300[] = {X_94244, z_94236}; call(PX_94241, undefined, t225300, uint32_t(2)); }), ({ const Value t225301[] = {add(({ const Value t225302 = world_94243; ({ const Value t225303[] = {X_94244}; invoke(t225302, NM(42), SITE(140859), t225303, uint32_t(1)); }); }), h1_94238), z_94236}; call(PY_94242, undefined, t225301, uint32_t(2)); })}; invoke(t225298, NM(276), SITE(140860), t225299, uint32_t(2)); }); });
} }
(void)({ const Value t225304 = c2_94240; ({ const Value t225305[] = {({ const Value t225306[] = {b_94235, z_94236}; call(PX_94241, undefined, t225306, uint32_t(2)); }), ({ const Value t225307[] = {add(({ const Value t225308 = world_94243; ({ const Value t225309[] = {b_94235}; invoke(t225308, NM(42), SITE(140861), t225309, uint32_t(1)); }); }), h1_94238), z_94236}; call(PY_94242, undefined, t225307, uint32_t(2)); })}; invoke(t225304, NM(276), SITE(140862), t225305, uint32_t(2)); }); });
{ Value X_94245 = b_94235;
for (; less(X_94245, a2_94234, 3); (void)(X_94245 = Value((num(X_94245) - 10.0)))) {
(void)({ const Value t225311 = c2_94240; ({ const Value t225312[] = {({ const Value t225313[] = {X_94245, z_94236}; call(PX_94241, undefined, t225313, uint32_t(2)); }), ({ const Value t225314[] = {add(({ const Value t225315 = world_94243; ({ const Value t225316[] = {X_94245}; invoke(t225315, NM(42), SITE(140863), t225316, uint32_t(1)); }); }), h0_94237), z_94236}; call(PY_94242, undefined, t225314, uint32_t(2)); })}; invoke(t225311, NM(276), SITE(140864), t225312, uint32_t(2)); }); });
} }
(void)({ const Value t225317 = c2_94240; ({ const Value t225318[] = {({ const Value t225319[] = {a2_94234, z_94236}; call(PX_94241, undefined, t225319, uint32_t(2)); }), ({ const Value t225320[] = {add(({ const Value t225321 = world_94243; ({ const Value t225322[] = {a2_94234}; invoke(t225321, NM(42), SITE(140865), t225322, uint32_t(1)); }); }), h0_94237), z_94236}; call(PY_94242, undefined, t225320, uint32_t(2)); })}; invoke(t225317, NM(276), SITE(140866), t225318, uint32_t(2)); }); });
(void)({ const Value t225323 = c2_94240; invoke(t225323, NM(277), SITE(140867), nullptr, uint32_t(0)); });
(void)({ const Value t225324 = col_94239; set(c2_94240, NM(27), t225324, SITE(140868)); t225324; });
(void)({ const Value t225325 = c2_94240; invoke(t225325, NM(204), SITE(140869), nullptr, uint32_t(0)); });
return undefined;
}
// rail 126098
Value w15749(const Call& c) { Globals& G = *now_; (void)c;     Value t_94351 = c[0]; 
return Value(Jmin(1.0, ({ double t225508 = ({ double t225506 = (0.06 + (0.7 * num(({ const Value t225504[] = {t_94351, Value(8.2), Value(1.2)}; call(G.bump2_4068, undefined, t225504, uint32_t(3)); })))); (t225506 + (0.4 * num(({ const Value t225505[] = {t_94351, Value(13.0), Value(3.0)}; call(G.bump2_4068, undefined, t225505, uint32_t(3)); })))); }); (t225508 + (0.9 * num(({ const Value t225507[] = {t_94351, Value(19.6), Value(2.0)}; call(G.bump2_4068, undefined, t225507, uint32_t(3)); })))); })));
}
// good 130333
Value w16078(const Call& c) { (void)c;     Value sc_95938 = c[0]; Value a2_95939 = c[1]; Value b_95940 = c[2]; Value X_95941 = c[3]; Value side8_95942 = c[4]; 
return Value((((std::fabs(({ Value t229202 = get(a2_95939, NM(140), SITE(143263)); (num(t229202) - num(get(b_95940, NM(140), SITE(143264)))); })) < 9.0) && less(({ const Value t229203 = get(sc_95938, NM(104), SITE(143265)); ({ const Value t229204[] = {X_95941, get(b_95940, NM(493), SITE(143266)), side8_95942}; invoke(t229203, NM(599), SITE(143267), t229204, uint32_t(3)); }); }), Value(1.0), 0)) && equal(({ const Value t229205 = sc_95938; ({ const Value t229206[] = {X_95941, get(b_95940, NM(493), SITE(143268)), get(b_95940, NM(140), SITE(143269))}; invoke(t229205, NM(1592), SITE(143270), t229206, uint32_t(3)); }); }), null)));
}
// dim10 132622
Value w16218(const Call& c) { (void)c;     Value c2_96824 = c[0]; Value f3_96825 = c[1]; 
return listed({Value((num(element(c2_96824, 0.0)) * num(f3_96825))), Value((num(element(c2_96824, 1.0)) * num(f3_96825))), Value((num(element(c2_96824, 2.0)) * num(f3_96825)))});
}
// sock 132895
Value w16255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97041 = c[0]; Value d_97042 = c[1]; 
(void)({ const Value t230806 = self; ({ const Value t230807[] = {X_97041, d_97042}; invoke(t230806, NM(81), SITE(144158), t230807, uint32_t(2)); }); });
(void)({ const Value t230808 = self; ({ const Value t230809[] = {X_97041, d_97042, Value(0.0), Value(6.0), Value(0.1), get(G.C2_4379, NM(613), SITE(144159))}; invoke(t230808, NM(725), SITE(144160), t230809, uint32_t(6)); }); });
{ double i_97043 = 0.0;
for (; (i_97043 < 5.0); (i_97043 = (i_97043 + 1.0))) {
{
Value a2_97044 = add(X_97041, Value((i_97043 * 0.62))); Value b_97045 = add(a2_97044, Value(0.62)); double r0_97046 = (0.42 - (i_97043 * 0.05)); double r12_97047 = (r0_97046 - 0.05); double y_97048 = (5.75 - (i_97043 * 0.1));
(void)({ const Value t230811 = self; ({ const Value t230812[] = {listed({listed({a2_97044, Value((y_97048 - r0_97046)), d_97042}), listed({b_97045, Value(((y_97048 - 0.1) - r12_97047)), d_97042}), listed({b_97045, Value(((y_97048 - 0.1) + r12_97047)), d_97042}), listed({a2_97044, Value((y_97048 + r0_97046)), d_97042})}), (truthy(double(i32(i_97043) & i32(1.0))) ? get(G.C2_4379, NM(613), SITE(144161)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t230811, NM(169), SITE(144162), t230812, uint32_t(2)); }); });
}
} }
return undefined;
}
// drum 132986
Value w16269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97131 = c[0]; Value d_97132 = c[1]; Value y02_97133 = c[2]; Value y12_97134 = c[3]; Value r4_97135 = c[4]; Value c2_97136 = c[5]; Value top3_97137 = c[6]; 
if (!truthy(get(self, NM(1849), SITE(144225)))) {
{
(void)({ const Value t230932 = self; ({ const Value t230933[] = {Value((num(X_97131) - num(r4_97135))), add(X_97131, r4_97135), y02_97133, y12_97134, Value((num(d_97132) - num(r4_97135))), ({ const Value t230934[] = {c2_97136, Value(0.92)}; call(G.dim10_4378, undefined, t230934, uint32_t(2)); })}; invoke(t230932, NM(621), SITE(144226), t230933, uint32_t(6)); }); });
(void)({ const Value t230935 = self; ({ const Value t230936[] = {add(X_97131, Value((num(r4_97135) * 0.5))), add(X_97131, r4_97135), y02_97133, y12_97134, Value(((num(d_97132) - num(r4_97135)) - 0.005)), ({ const Value t230937[] = {c2_97136, Value(0.76)}; call(G.dim10_4378, undefined, t230937, uint32_t(2)); })}; invoke(t230935, NM(621), SITE(144227), t230936, uint32_t(6)); }); });
return undefined;
}
}
double n3_97138 = 8.0;
{ double i_97142 = 0.0;
for (; (i_97142 < n3_97138); (i_97142 = (i_97142 + 1.0))) {
(void)({ const Value t230939 = self; ({ const Value t230940[] = {listed({f16270(Value(i_97142), y02_97133, X_97131, r4_97135, d_97132), f16270(Value((i_97142 + 1.0)), y02_97133, X_97131, r4_97135, d_97132), f16270(Value((i_97142 + 1.0)), y12_97134, X_97131, r4_97135, d_97132), f16270(Value(i_97142), y12_97134, X_97131, r4_97135, d_97132)}), ({ const Value t230941[] = {c2_97136, Value((0.84 + (0.14 * std::cos((((i_97142 * M_PI) / 4.0) + 3.9)))))}; call(G.dim10_4378, undefined, t230941, uint32_t(2)); })}; invoke(t230939, NM(169), SITE(144228), t230940, uint32_t(2)); }); });
} }
if (truthy(top3_97137)) {
for (Walk t230942(listed({Value(0.0), Value(2.0), Value(4.0)})); t230942.next();) { Value i_97143 = t230942.now();
(void)({ const Value t230943 = self; ({ const Value t230944[] = {listed({f16270(i_97143, y12_97134, X_97131, r4_97135, d_97132), f16270(add(i_97143, Value(1.0)), y12_97134, X_97131, r4_97135, d_97132), f16270(add(i_97143, Value(2.0)), y12_97134, X_97131, r4_97135, d_97132), (equal(i_97143, Value(4.0)) ? f16270(Value(7.0), y12_97134, X_97131, r4_97135, d_97132) : f16270(add(i_97143, Value(3.0)), y12_97134, X_97131, r4_97135, d_97132))}), ({ const Value t230945[] = {c2_97136, Value(1.06)}; call(G.dim10_4378, undefined, t230945, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t230943, NM(169), SITE(144229), t230944, uint32_t(4)); }); });
}
}
return undefined;
}
// function 133472
Value w16317(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_97467 = c.fn->held_()[0]; const Value K2_97463 = c.fn->held_()[1];  Value X_97517 = c[0]; Value i_97518 = c[1]; Value h4_97519 = c[2]; 
double n3_97520 = (less(({ const Value t231705[] = {Value(1.0)}; call(h4_97519, undefined, t231705, uint32_t(1)); }), Value(0.2), 0) ? 3.0 : 4.0); double k_97521 = (0.14 * (num(({ const Value t231706[] = {Value(2.0)}; call(h4_97519, undefined, t231706, uint32_t(1)); })) - 0.5));
{ double e_97522 = 0.0;
for (; (e_97522 < n3_97520); (e_97522 = (e_97522 + 1.0))) {
{
Value c2_97523 = ({ Value t231709 = listed({lime_97467, listed({Value(168.0), Value(62.0), Value(50.0)}), lime_97467, ({ const Value t231708[] = {get(G.C2_4379, NM(979), SITE(144553)), Value(1.3)}; call(G.dim10_4378, undefined, t231708, uint32_t(2)); })}); element(t231709, Jmod(num(add(i_97518, Value(e_97522))), 4.0)); });
(void)({ const Value t231710 = K2_97463; ({ const Value t231711[] = {({ Value t231712 = add(X_97517, Value(0.34)); add(t231712, Value((0.03 * double(i32(e_97522) & i32(1.0))))); }), Value((0.4 + k_97521)), Value((e_97522 * 0.22)), Value(((e_97522 * 0.22) + 0.2)), Value(0.33), ({ const Value t231713[] = {c2_97523, Value((0.84 + (0.22 * num(({ const Value t231714[] = {Value(3.0), Value(e_97522)}; call(h4_97519, undefined, t231714, uint32_t(2)); })))))}; call(G.dim10_4378, undefined, t231713, uint32_t(2)); }), Value((e_97522 == (n3_97520 - 1.0)))}; invoke(t231710, NM(973), SITE(144554), t231711, uint32_t(7)); }); });
if (truthy(({ const bool t231715 = (e_97522 == (n3_97520 - 1.0)); !t231715 ? Value(t231715) : get(K2_97463, NM(1849), SITE(144555)); }))) {
(void)({ const Value t231716 = K2_97463; ({ const Value t231717[] = {({ Value t231718 = add(X_97517, Value(0.34)); add(t231718, Value((0.03 * double(i32(e_97522) & i32(1.0))))); }), Value((0.4 + k_97521)), Value(((e_97522 * 0.22) + 0.2)), Value(((e_97522 * 0.22) + 0.206)), Value(0.17), ({ const Value t231719[] = {get(G.C2_4379, NM(979), SITE(144556)), Value(0.8)}; call(G.dim10_4378, undefined, t231719, uint32_t(2)); }), Value(1.0)}; invoke(t231716, NM(973), SITE(144557), t231717, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// up 133887
Value w16350(const Call& c) { (void)c;     Value X_97724 = c[0]; 
return (less(X_97724, Value(150.0), 0) ? TX(13857) : TX(2600));
}
// people9 134156
Value f16373(Value a2_97823, double w_97824, double d_97825, double y_97826, Value k2_97827, Value h4_97768, Value near15_97756, Value K2_97754) { if (missing(k2_97827)) k2_97827 = Value(0.8); 
{ Value q2_97828 = add(a2_97823, Value(0.5));
for (; ({ Value t232876 = q2_97828; less(t232876, Value((num(add(a2_97823, Value(w_97824))) - 0.4)), 0); }); (void)(q2_97828 = add(q2_97828, Value(0.72)))) {
if (({ Value t232878 = ({ const Value t232877[] = {Value(Jround((num(q2_97828) * 10.0)))}; call(h4_97768, undefined, t232877, uint32_t(1)); }); less(t232878, Value((num(k2_97827) * num(near15_97756))), 0); })) {
(void)({ const Value t232879 = K2_97754; ({ const Value t232880[] = {q2_97828, Value((d_97825 + 0.25)), Value(y_97826), Value((less(({ const Value t232881[] = {Value(Jround((num(q2_97828) * 10.0))), Value(1.0)}; call(h4_97768, undefined, t232881, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; invoke(t232879, NM(1778), SITE(145126), t232880, uint32_t(4)); }); });
}
} }
return undefined;
}
// over20 135414
Value w16417(const Call& c) { Globals& G = *now_; (void)c;     Value w_98027 = c[0]; Value i_98028 = c[1]; 
Value R6_98029 = (truthy(({ const Value t233306[] = {w_98027, i_98028}; call(G.inIndia_1312, undefined, t233306, uint32_t(2)); })) ? G.FLAT2_4452 : ({ const Value t233305 = ({ Value t233304 = G.ROOFS5_4451; element(t233304, get(get(w_98027, NM(104), SITE(145396)), NM(80), SITE(145397))); }); truthy(t233305) ? t233305 : G.FLAT2_4452; }));
return ({ Value t233307 = get(get(w_98027, NM(104), SITE(145398)), NM(80), SITE(145399)); bool t233308 = equal(element(R6_98029, 0.0), TX(364)); f4336(t233307, i_98028, t233308, equal(element(R6_98029, 0.0), TX(603))); });
}
// function 136181
Value w16542(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_98600 = c.fn->held_()[0]; const Value i_98605 = c.fn->held_()[1]; const Value lats_98591 = c.fn->held_()[2]; const Value l_98589 = c.fn->held_()[3]; const Value h4_98573 = c.fn->held_()[4]; const Value s2_98604 = c.fn->held_()[5]; const Value side8_98599 = c.fn->held_()[6]; const Value base11_98587 = c.fn->held_()[7];  Value v_98606 = c[0]; Value j_98607 = c[1]; 
Value p_98608 = element(R6_98600, i_98605); double up6_98609 = (truthy(j_98607) ? std::fabs(({ double t234486 = ({ Value t234483 = element(p_98608, ({ Value t234482 = add(j_98607, Value(1.0)); Jmin(num(t234482), (num(lengthOf(lats_98591, SITE(146151))) - 1.0)); })); (num(t234483) - num(element(p_98608, (num(j_98607) - 1.0)))); }); (t234486 / ({ Value t234485 = element(lats_98591, ({ Value t234484 = add(j_98607, Value(1.0)); Jmin(num(t234484), (num(lengthOf(lats_98591, SITE(146152))) - 1.0)); })); (num(t234485) - num(element(lats_98591, (num(j_98607) - 1.0)))); })); })) : 0.1); double i0_98610 = Jmax(0.0, (num(i_98605) - 1.0)); double i1_98611 = ({ double t234487 = (num(lengthOf(l_98589, SITE(146153))) - 1.0); Jmin(t234487, num(add(i_98605, Value(1.0)))); }); double al_98612 = ({ double t234490 = ({ Value t234488 = element(element(R6_98600, i1_98611), j_98607); (num(t234488) - num(element(element(R6_98600, i0_98610), j_98607))); }); (t234490 / Jmax(0.5, ({ Value t234489 = element(l_98589, i1_98611); (num(t234489) - num(element(l_98589, i0_98610))); }))); }); Value sh4_98613 = ({ const Value t234491[] = {Value((({ double t234496 = (((0.96 - (0.2 * up6_98609)) - ((0.16 * al_98612) * ((al_98612 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t234492[] = {get(h4_98573, NM(492), SITE(146154)), Value(72.0), Value((({ double t234493 = (num(s2_98604) / 70.0); (t234493 + ((num(side8_98599) * num(v_98606)) / 40.0)); }) + 90.0))}; call(G.noise_269, undefined, t234492, uint32_t(3)); })))); (t234496 + (0.1 * num(({ const Value t234494[] = {get(h4_98573, NM(492), SITE(146155)), Value(74.0), Value((({ double t234495 = (num(s2_98604) / 19.0); (t234495 + ((num(side8_98599) * num(v_98606)) / 13.0)); }) + 400.0))}; call(G.noise_269, undefined, t234494, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp4_264, undefined, t234491, uint32_t(3)); });
return ({ const Value t234497[] = {base11_98587, sh4_98613}; call(G.dim12_4476, undefined, t234497, uint32_t(2)); });
}
// across4 137048
Value f16737(Value key7_99640, double o_99641, double w_99642, double y_99643, double h4_99644, Value put7_99594, Value f3_99638, Value out10_99585) { 
return ({ const Value t235790[] = {key7_99640, f16730(f3_99638, Value((o_99641 - (w_99642 / 2.0))), Value(y_99643), out10_99585), f16730(f3_99638, Value((o_99641 + (w_99642 / 2.0))), Value(y_99643), out10_99585), f16730(f3_99638, Value((o_99641 + (w_99642 / 2.0))), Value((y_99643 + h4_99644)), out10_99585), f16730(f3_99638, Value((o_99641 - (w_99642 / 2.0))), Value((y_99643 + h4_99644)), out10_99585)}; call(put7_99594, undefined, t235790, uint32_t(5)); });
}
// function 138675
Value w16821(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_99864 = c.fn->held_()[0]; const Value Q6_99863 = c.fn->held_()[1]; const Value dt_99858 = c.fn->held_()[2];  Value i_99871 = c[0]; 
return ({ const Value t236165[] = {element(get(P15_99864, NM(549), SITE(147460)), i_99871), element(get(Q6_99863, NM(549), SITE(147461)), i_99871), Value(f16820(11.0, dt_99858))}; call(G.mix9_4541, undefined, t236165, uint32_t(3)); });
}
// rises 141066
Value w16933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100303 = c[0]; Value side8_100304 = c[1]; Value o_100305 = c[2]; 
Value v_100306 = ({ const Value t237275 = self; ({ const Value t237276[] = {i_100303, side8_100304, o_100305}; invoke(t237275, NM(2304), SITE(148261), t237276, uint32_t(3)); }); });
if (equal(element(v_100306, 4.0), null)) {
{
Value a2_100307 = ({ const Value t237277 = self; ({ const Value t237278[] = {Value((num(i_100303) - 1.0)), side8_100304, o_100305}; invoke(t237277, NM(2304), SITE(148262), t237278, uint32_t(3)); }); }); Value b_100308 = ({ const Value t237279 = self; ({ const Value t237280[] = {add(i_100303, Value(1.0)), side8_100304, o_100305}; invoke(t237279, NM(2304), SITE(148263), t237280, uint32_t(3)); }); });
(void)({ const double t237290 = ({ double t237289 = std::fabs(({ Value t237285 = ({ const Value t237281 = self; ({ const Value t237282[] = {add(i_100303, Value(1.0)), side8_100304, o_100305}; invoke(t237281, NM(88), SITE(148264), t237282, uint32_t(3)); }); }); (num(t237285) - num(({ const Value t237283 = self; ({ const Value t237284[] = {Value((num(i_100303) - 1.0)), side8_100304, o_100305}; invoke(t237283, NM(88), SITE(148265), t237284, uint32_t(3)); }); }))); })); (t237289 / Jmax(20.0, ({ double t237288 = ({ Value t237286 = element(b_100308, 1.0); (num(t237286) - num(element(a2_100307, 1.0))); }); Jhypot(t237288, ({ Value t237287 = element(b_100308, 2.0); (num(t237287) - num(element(a2_100307, 2.0))); })); }))); }); put(v_100306, Value(4.0), Value(t237290)); t237290; });
}
}
return element(v_100306, 4.0);
}
// frost 141476
Value w16984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_100694 = c[0]; Value t237993 = c[1]; if (t237993.undef()) t237993 = Value(1.0); Value k_100695 = t237993; 
return (less(get(self, NM(613), SITE(148807)), Value(0.01), 1) ? ({ const Value t237994[] = {c2_100694, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(613), SITE(148806))) * 0.88) * num(k_100695)))}; call(G.mixc12_4698, undefined, t237994, uint32_t(3)); }) : c2_100694);
}
// function 141582
Value w17006(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_100811 = c.fn->held_()[0]; const Value b_100812 = c.fn->held_()[1]; const Value u_100810 = c.fn->held_()[2]; const Value m__100795 = c.fn->held_()[3];  Value v_100814 = c[0]; Value i_100815 = c[1]; 
return ({ const Value t238593[] = {v_100814, ({ const Value t238594[] = {element(get(a2_100811, NM(124), SITE(149364)), i_100815), element(get(b_100812, NM(124), SITE(149365)), i_100815), u_100810}; call(G.mix3_265, undefined, t238594, uint32_t(3)); }), m__100795}; call(G.mix3_265, undefined, t238593, uint32_t(3)); });
}
// function 141649
Value w17020(const Call& c) { (void)c;   const double NG_100741 = num(c.fn->held_()[0]); const Value col_100783 = c.fn->held_()[1]; const Value K2_100854 = c.fn->held_()[2]; const Value fine2_100713 = c.fn->held_()[3]; const Value D11_100712 = c.fn->held_()[4]; const Value side8_100781 = c.fn->held_()[5];  Value p_100866 = c[0]; Value i_100867 = c[1]; 
if ((less(i_100867, Value(3.0), 0) || less(i_100867, Value((NG_100741 - 3.0)), 1))) {
(void)f17016(p_100866, element(col_100783, i_100867), K2_100854, fine2_100713, D11_100712, side8_100781);
}
return undefined;
}
// W9 141727
Value f17030(Value e_100934, Value ctx_100788, Value side8_100781) { 
return listed({({ const Value t238671 = ctx_100788; ({ const Value t238672[] = {e_100934}; invoke(t238671, NM(7), SITE(149455), t238672, uint32_t(1)); }); }), Value((num(side8_100781) * num(get(e_100934, NM(493), SITE(149456)))))});
}
// function 142272
Value w17143(const Call& c) { (void)c;   const Value X_101434 = c.fn->held_()[0]; const Value side8_101421 = c.fn->held_()[1]; const Value zt_101439 = c.fn->held_()[2];  Value q3_101463 = c[0]; 
return Value((std::fabs(({ double t239594 = ({ double t239593 = (num(X_101434) - num(get(q3_101463, NM(331), SITE(150240)))); Jhypot(t239593, ({ Value t239592 = (less(side8_101421, Value(0.0), 0) ? zt_101439 : Value((63.7 - num(zt_101439)))); (num(t239592) - num(get(q3_101463, NM(1745), SITE(150241)))); })); }); (t239594 - num(get(q3_101463, NM(329), SITE(150242)))); })) < 16.0));
}
// u 143000
double f17232(Value m3_102163, Value c2_102152) { 
return ({ double t241035 = (num(m3_102163) - num(get(c2_102152, NM(321), SITE(151837)))); (t241035 / ({ Value t241034 = get(c2_102152, NM(322), SITE(151838)); (num(t241034) - num(get(c2_102152, NM(321), SITE(151839)))); })); });
}
Value w17232(const Call& c) { (void)c; const Value c2_102152 = c.fn->held_()[0]; return Value(f17232(c[0], c2_102152)); }
// pt 143002
Value f17233(Value p_102173, Value y_102174, Value out10_102150, Value i_102149, Value off3_102156) { Globals& G = *now_; 
Value v_102175 = ({ const Value t241036[] = {p_102173, f17231(p_102173, i_102149, off3_102156)}; call(G.aside_4148, undefined, t241036, uint32_t(2)); });
return listed({({ Value t241037 = get(p_102173, NM(7), SITE(151840)); add(t241037, element(v_102175, 0.0)); }), add(Value(({ Value t241038 = get(p_102173, NM(542), SITE(151841)); (num(t241038) - num(get(out10_102150, NM(8), SITE(151842)))); })), y_102174), ({ Value t241039 = get(p_102173, NM(493), SITE(151843)); add(t241039, element(v_102175, 1.0)); })});
}
// gone 145395
Value w17408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102924 = c[0]; 
if (truthy(t_102924)) {
(void)({ const Value t242679 = get(self, NM(3555), SITE(153263)); ({ const Value t242680[] = {listed({TX(4126), get(t_102924, NM(80), SITE(153264))})}; invoke(t242679, NM(2), SITE(153265), t242680, uint32_t(1)); }); });
}
return undefined;
}
// function 146031
Value w17481(const Call& c) { Globals& G = *now_; (void)c;     Value q2_103139 = c[0]; 
return Value((!truthy(get(q2_103139, NM(174), SITE(154125))) || (!truthy(get(q2_103139, NM(780), SITE(154126))) && ({ Value t243487 = get(q2_103139, NM(1236), SITE(154127)); less(t243487, ({ const Value t243486[] = {q2_103139}; call(G.beat_4808, undefined, t243486, uint32_t(1)); }), 3); }))));
}
// function 146177
Value w17499(const Call& c) { (void)c;   const double len3_103266 = num(c.fn->held_()[0]);  Value v_103288 = c[0]; 
return Value((num(v_103288) / len3_103266));
}
// sheet 146331
Value w17520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1434), SITE(154436)))) {
return get(self, NM(1434), SITE(154437));
}
Value c2_103370 = ({ const Value t243867 = ({ const Value t243865 = ({ const Value t243863 = global(NM(5), SITE(154438)); ({ const Value t243864[] = {TX(19)}; invoke(t243863, NM(41), SITE(154439), t243864, uint32_t(1)); }); }); ({ const Value t243866[] = {TX(20)}; invoke(t243865, NM(43), SITE(154440), t243866, uint32_t(1)); }); }); set(self, NM(186), t243867, SITE(154441)); t243867; });
(void)({ const Value t243870 = ({ const Value t243868 = get(self, NM(522), SITE(154442)); ({ const Value t243869[] = {Value(1024.0), Value(1024.0)}; invoke(t243868, NM(1434), SITE(154443), t243869, uint32_t(2)); }); }); set(self, NM(1434), t243870, SITE(154444)); t243870; });
for (Walk t243871(listed({Value(0.0), Value(1.0)})); t243871.next();) { Value inner_103371 = t243871.now();
{
(void)({ const double t243872 = 512.0; set(get(c2_103370, NM(1618), SITE(154445)), NM(29), Value(t243872), SITE(154446)); t243872; });
(void)({ const double t243873 = 280.0; set(get(c2_103370, NM(1618), SITE(154447)), NM(42), Value(t243873), SITE(154448)); t243873; });
(void)({ const Value t243874 = c2_103370; ({ const Value t243875[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t243874, NM(118), SITE(154449), t243875, uint32_t(6)); }); });
(void)f3674(({ const Value t243876[] = {c2_103370, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_3634, t243876, uint32_t(3)); }), 10.3, 5.6, inner_103371);
(void)({ const Value t243877 = get(self, NM(522), SITE(154450)); ({ const Value t243878[] = {get(self, NM(1434), SITE(154451)), get(c2_103370, NM(1618), SITE(154452)), Value((num(inner_103371) * 512.0)), Value(744.0), Value(false)}; invoke(t243877, NM(204), SITE(154453), t243878, uint32_t(5)); }); });
}
}
(void)({ const Value t243879 = get(self, NM(522), SITE(154454)); ({ const Value t243880[] = {get(self, NM(1434), SITE(154455))}; invoke(t243879, NM(3387), SITE(154456), t243880, uint32_t(1)); }); });
return get(self, NM(1434), SITE(154457));
}
// function 148599
Value w17659(const Call& c) { Globals& G = *now_; (void)c;     Value o_104327 = c[0]; 
return ({ const Value t246363[] = {o_104327, Value(0.52)}; call(G.put5_4943, undefined, t246363, uint32_t(2)); });
}
// function 149573
Value w17767(const Call& c) { (void)c;     Value a2_104953 = c[0]; Value b_104954 = c[1]; 
return Value(({ Value t248333 = get(get(element(b_104954, 1.0), NM(171), SITE(158353)), NM(3611), SITE(158354)); (num(t248333) - num(get(get(element(a2_104953, 1.0), NM(171), SITE(158355)), NM(3611), SITE(158356)))); }));
}
// lamps 149820
Value w17798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// piece 153177
Value w18029(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106612 = c[0]; Value ox_106613 = c[1]; Value y_106614 = c[2]; Value k_106615 = c[3]; Value o_106616 = c[4]; Value a2_106617 = c[5]; Value b_106618 = c[6]; Value a22_106619 = c[7]; Value b2_106620 = c[8]; Value y02_106621 = c[9]; Value y12_106622 = c[10]; Value h0_106623 = c[11]; Value h1_106624 = c[12]; 
if (((num(b_106618) - num(a2_106617)) < 0.01)) {
return undefined;
}
double sx_106625 = ({ double t252812 = (num(b2_106620) - num(a22_106619)); (t252812 / (num(b_106618) - num(a2_106617))); }); double sh4_106626 = ({ double t252813 = (-(num(h1_106624) - num(h0_106623))); (t252813 / (num(b_106618) - num(a2_106617))); }); Value A3_106627 = add(ox_106613, Value((num(a2_106617) * num(k_106615))));
(void)({ const Value t252814 = x_106612; invoke(t252814, NM(35), SITE(162053), nullptr, uint32_t(0)); });
(void)({ const Value t252815 = x_106612; ({ const Value t252816[] = {Value(sx_106625), Value(sh4_106626), Value(0.0), Value(1.0), Value(({ Value t252817 = add(ox_106613, Value((num(a22_106619) * num(k_106615)))); (num(t252817) - (num(A3_106627) * sx_106625)); })), Value(({ double t252818 = ((-num(h0_106623)) * num(k_106615)); (t252818 - (num(A3_106627) * sh4_106626)); }))}; invoke(t252815, NM(1528), SITE(162054), t252816, uint32_t(6)); }); });
(void)({ const Value t252819 = x_106612; invoke(t252819, NM(119), SITE(162055), nullptr, uint32_t(0)); });
(void)({ const Value t252820 = x_106612; ({ const Value t252821[] = {Value((num(A3_106627) - 0.6)), Value((num(y_106614) - (num(y12_106622) * num(k_106615)))), Value((((num(b_106618) - num(a2_106617)) * num(k_106615)) + 1.2)), Value(({ double t252822 = ((num(y12_106622) - num(y02_106621)) * num(k_106615)); (t252822 + (truthy(y02_106621) ? 0.6 : 6.0)); }))}; invoke(t252820, NM(120), SITE(162056), t252821, uint32_t(4)); }); });
(void)({ const Value t252823 = x_106612; invoke(t252823, NM(121), SITE(162057), nullptr, uint32_t(0)); });
(void)f301(x_106612, get(self, NM(495), SITE(162058)), ox_106613, y_106614, k_106615, o_106616);
(void)({ const Value t252824 = x_106612; invoke(t252824, NM(40), SITE(162059), nullptr, uint32_t(0)); });
return undefined;
}
// rider 154370
Value w18109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107365 = c[0]; Value q2_107366 = c[1]; Value lit8_107367 = c[2]; 
Value a2_107368 = ({ Value t254670; t254670 = ({ const Value t254671 = get(self, NM(767), SITE(163680)); if (t254671.none()) goto L254669; get(t254671, NM(1778), SITE(163681)); }); L254669: t254670; });
if (((!truthy(a2_107368) || !equal(get(get(self, NM(186), SITE(163682)), NM(83), SITE(163683)), TX(772))) || !truthy(get(get(self, NM(767), SITE(163684)), NM(2195), SITE(163685))))) {
return undefined;
}
double m3_107369 = 88.0; double W9_107370 = 192.0; double H7_107371 = 224.0; Value h4_107372 = get(({ const Value t254672 = get(A3_107365, NM(1556), SITE(163686)); ({ const Value t254673[] = {({ Value t254674 = get(q2_107366, NM(81), SITE(163687)); add(t254674, get(a2_107368, NM(7), SITE(163688))); }), Value(object())}; invoke(t254672, NM(81), SITE(163689), t254673, uint32_t(2)); }); }), NM(60), SITE(163690)); double turn8_107373 = ({ Value t254675 = add(Value(((-M_PI) / 2.0)), h4_107372); (num(t254675) - num(get(A3_107365, NM(847), SITE(163691)))); });
(void)({ const Value t254676 = self; ({ const Value t254677[] = {A3_107365, TX(1119), Value(W9_107370), Value(H7_107371), Value(m3_107369), Value(function(w18110, "", 1, {a2_107368, Value(turn8_107373), Value(W9_107370), Value(H7_107371), Value(m3_107369)}, 2)), ({ const Value t254678 = self; ({ const Value t254679[] = {A3_107365, q2_107366, Value(({ Value t254681 = get(a2_107368, NM(7), SITE(163692)); Jmin(num(t254681), num(({ const Value t254680 = self; invoke(t254680, NM(1150), SITE(163693), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(124), SITE(163694)), NM(271), SITE(163695))) * 0.5)), Value(((-10.0) / m3_107369))}; invoke(t254678, NM(81), SITE(163696), t254679, uint32_t(5)); }); }), ({ const Value t254682 = lit8_107367; ({ const Value t254683[] = {Value(function(w18111, "", 1, {}, 2))}; invoke(t254682, NM(16), SITE(163697), t254683, uint32_t(1)); }); })}; invoke(t254676, NM(1820), SITE(163698), t254677, uint32_t(8)); }); });
return undefined;
}
// function 154779
Value w18154(const Call& c) { (void)c;   const Value h4_107526 = c.fn->held_()[0];  Value n3_107528 = c[0]; 
return ({ const Value t255216[] = {({ const Value t255217 = h4_107526; ({ const Value t255218[] = {n3_107528, add(n3_107528, Value(2.0))}; invoke(t255217, NM(74), SITE(164267), t255218, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(164266)), undefined, t255216, uint32_t(2)); });
}
// line 155348
Value w18193(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107796 = c[0]; Value e_107797 = c[1]; Value y_107798 = c[2]; Value m3_107799 = c[3]; 
Value cab3_107800 = ({ const Value t256246 = ({ const Value t256244 = get(get(global(NM(5), SITE(165329)), NM(6), SITE(165330)), NM(18), SITE(165331)); ({ const Value t256245[] = {TX(5117)}; invoke(t256244, NM(2082), SITE(165332), t256245, uint32_t(1)); }); }); !truthy(t256246) ? t256246 : get(self, NM(1595), SITE(165333)); }); Value x_107801 = (truthy(cab3_107800) ? Value(({ double t256249 = (num(e_107797) - 210.0); Jmin(t256249, num(({ const Value t256247 = get(self, NM(1595), SITE(165334)); ({ const Value t256248[] = {l_107796, Value((num(y_107798) - 17.0)), e_107797, y_107798, Value(1.0)}; invoke(t256247, NM(735), SITE(165335), t256248, uint32_t(5)); }); }))); })) : l_107796);
return made(SHAPE(2511), {x_107801, Value((num(e_107797) - num(x_107801))), y_107798, Value((num(e_107797) - num((truthy(m3_107799) ? (truthy(cab3_107800) ? Value(Jmin(num(x_107801), num(({ const Value t256250 = get(self, NM(1595), SITE(165336)); ({ const Value t256251[] = {m3_107799, Value((num(y_107798) - 17.0)), x_107801, y_107798, Value(1.0)}; invoke(t256250, NM(735), SITE(165337), t256251, uint32_t(5)); }); })))) : m3_107799) : x_107801))))});
}
// bulbs 155435
Value w18201(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107844 = c[0]; Value high4_107845 = c[1]; Value w_107846 = c[2]; Value h4_107847 = c[3]; 
Value v_107848 = ({ Value t256385; t256385 = ({ const Value t256386 = get(get(A3_107844, NM(522), SITE(165471)), NM(3577), SITE(165472)); if (t256386.none()) goto L256384; get(t256386, NM(603), SITE(165473)); }); L256384: t256385; }); Value m3_107849 = get(get(A3_107844, NM(4), SITE(165474)), NM(482), SITE(165475));
if ((!truthy(v_107848) || !truthy(m3_107849))) {
return null;
}
double a2_107850 = 1000000000.0; double b_107851 = (-1000000000.0);
for (Walk t256387(listed({Value(0.86), Value(2.74)})); t256387.next();) { Value u_107852 = t256387.now();
{
Value p_107853 = ({ const Value t256388 = get(A3_107844, NM(1556), SITE(165476)); ({ const Value t256389[] = {add(get(m3_107849, NM(103), SITE(165477)), Value(11.0)), Value((-1.85)), u_107852}; invoke(t256388, NM(1044), SITE(165478), t256389, uint32_t(3)); }); }); double x_107854 = ({ Value t256390 = element(p_107853, 0.0); (num(t256390) - num(element(get(A3_107844, NM(287), SITE(165479)), 0.0))); }); double y_107855 = ({ Value t256391 = element(p_107853, 1.0); (num(t256391) - num(element(get(A3_107844, NM(287), SITE(165480)), 1.0))); }); double z_107856 = ({ Value t256392 = element(p_107853, 2.0); (num(t256392) - num(element(get(A3_107844, NM(287), SITE(165481)), 2.0))); }); Value k_107857 = ({ double t256395 = ({ double t256394 = ({ double t256393 = (num(element(v_107848, 3.0)) * x_107854); (t256393 + (num(element(v_107848, 7.0)) * y_107855)); }); (t256394 + (num(element(v_107848, 11.0)) * z_107856)); }); add(Value(t256395), element(v_107848, 15.0)); });
if (less(k_107857, Value(1.0), 0)) {
return null;
}
Value q2_107858 = add(high4_107845, Value(({ double t256399 = ((1.0 - (num(({ double t256398 = ({ double t256397 = ({ double t256396 = (num(element(v_107848, 1.0)) * x_107854); (t256396 + (num(element(v_107848, 5.0)) * y_107855)); }); (t256397 + (num(element(v_107848, 9.0)) * z_107856)); }); add(Value(t256398), element(v_107848, 13.0)); })) / num(k_107857))) / 2.0); (t256399 * (num(h4_107847) - num(high4_107845))); })));
(void)(a2_107850 = Jmin(a2_107850, num(q2_107858)));
(void)(b_107851 = Jmax(b_107851, num(q2_107858)));
}
}
return listed({Value(a2_107850), Value(b_107851)});
}
// function 155637
Value w18212(const Call& c) { (void)c;     Value c2_107898 = c[0]; 
return Value(equal(get(get(c2_107898, NM(1266), SITE(165599)), NM(3861), SITE(165600)), Value(2.0)));
}
// who 156710
Value w18341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_108194 = c[0]; 
return ({ const Value t257383 = get(get(self, NM(542), SITE(166443)), NM(3902), SITE(166444)); ({ const Value t257384[] = {Value(function(w18342, "", 1, {no_108194}, 2))}; invoke(t257383, NM(208), SITE(166445), t257384, uint32_t(1)); }); });
}
// take 158380
Value w18491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108900 = c[0]; 
Value w_108901 = ({ const Value t259465 = self; ({ const Value t259466[] = {n3_108900}; invoke(t259465, NM(554), SITE(168552), t259466, uint32_t(1)); }); }); Value race2_108902 = ({ const Value t259467 = global(NM(2604), SITE(168553)); ({ const Value t259468[] = {w_108901}; invoke(t259467, NM(2605), SITE(168554), t259468, uint32_t(1)); }); });
if (!equal(race2_108902, get(self, NM(2494), SITE(168555)))) {
{
(void)({ const Value t259469 = race2_108902; set(self, NM(2494), t259469, SITE(168556)); t259469; });
(void)({ const Value t259470 = get(self, NM(695), SITE(168557)); invoke(t259470, NM(3873), SITE(168558), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t259471 = get(get(self, NM(60), SITE(168559)), NM(1128), SITE(168560)); ({ const Value t259472[] = {get(w_108901, NM(83), SITE(168561))}; invoke(t259471, NM(233), SITE(168562), t259472, uint32_t(1)); }); });
if (equal(get(w_108901, NM(83), SITE(168563)), TX(3355))) {
return undefined;
}
if (truthy(({ Value t259474; t259474 = ({ const Value t259475 = get(get(get(self, NM(60), SITE(168564)), NM(846), SITE(168565)), NM(617), SITE(168566)); if (t259475.none()) goto L259473; get(t259475, NM(610), SITE(168567)); }); L259473: t259474; }))) {
{
(void)({ const bool t259476 = true; set(self, NM(2162), Value(t259476), SITE(168568)); t259476; });
return undefined;
}
}
(void)({ const bool t259477 = false; set(self, NM(2162), Value(t259477), SITE(168569)); t259477; });
const Value t259478 = get(self, NM(60), SITE(168570)); needObject(t259478); Value S44_108903 = get(t259478, NM(846), SITE(168571)); Value venue2_108904 = get(t259478, NM(3844), SITE(168572)); Value d_108905 = ({ const Value t259479 = G.DIST2_24; ({ const Value t259480[] = {Value(function(w18492, "", 1, {n3_108900}, 2))}; invoke(t259479, NM(711), SITE(168573), t259480, uint32_t(1)); }); }); Value site_108906 = ({ const Value t259481 = n3_108900; ({ const Value t259482[] = {TX(5043)}; invoke(t259481, NM(3953), SITE(168574), t259482, uint32_t(1)); }); });
(void)({ const Value t259484 = self; Value t259483 = get(t259484, NM(1308), SITE(168575)); if (!truthy(t259483)) { t259483 = made(SHAPE(2554), {get(S44_108903, NM(57), SITE(168577)), get(S44_108903, NM(1450), SITE(168578)), get(S44_108903, NM(1894), SITE(168579))}); set(t259484, NM(1308), t259483, SITE(168576)); } t259483; });
Value moved2_108907 = ({ const Value t259490 = ({ const Value t259489 = ({ const Value t259487 = ({ const Value t259485 = global(NM(50), SITE(168580)); ({ const Value t259486[] = {G.SITES_4393}; invoke(t259485, NM(112), SITE(168581), t259486, uint32_t(1)); }); }); ({ const Value t259488[] = {site_108906}; invoke(t259487, NM(443), SITE(168582), t259488, uint32_t(1)); }); }); !truthy(t259489) ? t259489 : Value(!equal(site_108906, get(venue2_108904, NM(80), SITE(168583)))); }); truthy(t259490) ? t259490 : Value((less(d_108905, Value(0.0), 3) && (!equal(d_108905, get(S44_108903, NM(57), SITE(168584))) || !equal(d_108905, get(S44_108903, NM(1450), SITE(168585)))))); });
if (truthy(({ const Value t259493 = ({ const Value t259491 = global(NM(50), SITE(168586)); ({ const Value t259492[] = {G.SITES_4393}; invoke(t259491, NM(112), SITE(168587), t259492, uint32_t(1)); }); }); ({ const Value t259494[] = {site_108906}; invoke(t259493, NM(443), SITE(168588), t259494, uint32_t(1)); }); }))) {
(void)({ const Value t259495 = venue2_108904; ({ const Value t259496[] = {site_108906}; invoke(t259495, NM(1902), SITE(168589), t259496, uint32_t(1)); }); });
}
if (less(d_108905, Value(0.0), 3)) {
(void)({ const Value t259498 = ({ const Value t259497 = d_108905; set(S44_108903, NM(1450), t259497, SITE(168590)); t259497; }); set(S44_108903, NM(57), t259498, SITE(168591)); t259498; });
}
(void)({ const Value t259499 = self; ({ const Value t259500[] = {n3_108900}; invoke(t259499, NM(3966), SITE(168592), t259500, uint32_t(1)); }); });
(void)({ const double t259501 = (truthy(get(n3_108900, NM(1894), SITE(168593))) ? 1.0 : 0.0); set(S44_108903, NM(1894), Value(t259501), SITE(168594)); t259501; });
(void)({ Value t259503 = get(get(self, NM(60), SITE(168596)), NM(1266), SITE(168597)); ({ const Value t259502 = get(S44_108903, NM(1894), SITE(168595)); set(t259503, NM(1894), t259502, SITE(168598)); t259502; }); });
if (truthy(({ const Value t259504 = moved2_108907; !truthy(t259504) ? t259504 : Value(equal(get(S44_108903, NM(1221), SITE(168599)), TX(52))); }))) {
(void)({ const Value t259505 = get(self, NM(60), SITE(168600)); invoke(t259505, NM(3950), SITE(168601), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t259506 = get(self, NM(60), SITE(168602)); invoke(t259506, NM(1543), SITE(168603), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 159167
Value w18552(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_109092 = c[0]; 
return Value(((num(get(self, NM(174), SITE(169529))) - num(t_109092)) < 60.0));
}
// quiet 159244
Value w18572(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below5_109153 = c[0]; Value s2_109154 = c[1]; Value t260653 = c[2]; if (t260653.undef()) t260653 = Value(0.0); Value older_109155 = t260653; 
for (Walk t260654(({ Arr* t260655 = array(1); spread(t260655, get(self, NM(1474), SITE(169750))); Value{t260655}; })); t260654.next();) { Value v_109156 = t260654.now();
if (((less(get(v_109156, NM(4010), SITE(169751)), below5_109153, 2) && less(Value(({ Value t260656 = get(self, NM(174), SITE(169752)); (num(t260656) - num(get(v_109156, NM(123), SITE(169753)))); })), older_109155, 3)) && (!equal(get(v_109156, NM(2328), SITE(169754)), TX(14411)) || less(below5_109153, Value(2.0), 1)))) {
(void)({ const Value t260657 = self; ({ const Value t260658[] = {v_109156, s2_109154}; invoke(t260657, NM(1122), SITE(169755), t260658, uint32_t(2)); }); });
}
}
(void)({ const Value t260661 = ({ const Value t260659 = get(self, NM(142), SITE(169756)); ({ const Value t260660[] = {Value(function(w18573, "", 1, {below5_109153}, 2))}; invoke(t260659, NM(70), SITE(169757), t260660, uint32_t(1)); }); }); set(self, NM(142), t260661, SITE(169758)); t260661; });
return undefined;
}
// fade 159424
Value w18597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_109226 = c[0]; Value to2_109227 = c[1]; Value s2_109228 = c[2]; Value end2_109229 = c[3]; 
if (!truthy(({ Value t260921; t260921 = ({ const Value t260922 = b_109226; if (t260922.none()) goto L260920; get(t260922, NM(870), SITE(170022)); }); L260920: t260921; }))) {
{
if (truthy(b_109226)) {
(void)({ const bool t260923 = true; set(b_109226, NM(2360), Value(t260923), SITE(170023)); t260923; });
}
return undefined;
}
}
Value a2_109230 = get(get(self, NM(2205), SITE(170024)), NM(4026), SITE(170025));
(void)({ const Value t260924 = get(get(b_109226, NM(870), SITE(170026)), NM(870), SITE(170027)); ({ const Value t260925[] = {to2_109227, a2_109230, Value(Jmax(0.02, (num(s2_109228) / 3.0)))}; invoke(t260924, NM(4028), SITE(170028), t260925, uint32_t(3)); }); });
if (truthy(end2_109229)) {
{ try {
(void)({ const Value t260927 = get(b_109226, NM(1061), SITE(170029)); ({ const Value t260928[] = {add(a2_109230, Value((num(s2_109228) * 1.6)))}; invoke(t260927, NM(1150), SITE(170030), t260928, uint32_t(1)); }); });
}
 catch (Thrown& t260926) { (void)t260926; 
} }
}
return undefined;
}
// function 159682
Value w18733(const Call& c) { Globals& G = *now_; (void)c;     Value e_109401 = c[0]; 
return Value(({ double t261988 = ({ Value t261985 = ({ Value t261982 = ({ const Value t261979[] = {e_109401, TX(2537)}; call(G.at16_5326, undefined, t261979, uint32_t(2)); }); add(t261982, Value(({ Value t261981 = get(e_109401, NM(1743), SITE(170632)); (num(t261981) * num(({ const Value t261980[] = {e_109401, TX(2213)}; call(G.at16_5326, undefined, t261980, uint32_t(2)); }))); }))); }); (num(t261985) * num(({ Value t261984 = ({ Value t261983 = get(e_109401, NM(576), SITE(170633)); add(t261983, get(e_109401, NM(426), SITE(170634))); }); add(t261984, get(e_109401, NM(4064), SITE(170635))); }))); }); (t261988 * num(({ const Value t261986 = e_109401; ({ const Value t261987[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t261986, NM(678), SITE(170636), t261987, uint32_t(3)); }); }))); }));
}
// function 159688
Value w18738(const Call& c) { Globals& G = *now_; (void)c;     Value e_109406 = c[0]; 
return Value((({ Value t262031 = (equal(get(e_109406, NM(104), SITE(170654)), TX(47)) ? ({ const Value t262023 = e_109406; ({ const Value t262024[] = {TX(646), TX(492)}; invoke(t262023, NM(81), SITE(170651), t262024, uint32_t(2)); }); }) : (equal(get(e_109406, NM(104), SITE(170653)), TX(2599)) ? ({ const Value t262028 = ({ const Value t262025 = e_109406; ({ const Value t262026[] = {TX(646)}; invoke(t262025, NM(81), SITE(170652), t262026, uint32_t(1)); }); }); truthy(t262028) ? t262028 : ({ const Value t262027[] = {e_109406, TX(14460)}; call(G.at16_5326, undefined, t262027, uint32_t(2)); }); }) : ({ const Value t262029[] = {e_109406, TX(13105), TX(14466), TX(2230)}; call(G.at16_5326, undefined, t262029, uint32_t(4)); }))); (num(t262031) * num(({ const Value t262030[] = {e_109406, Value(1.8), Value(4.0)}; call(G.airy_5331, undefined, t262030, uint32_t(3)); }))); }) * 0.8));
}
// function 159869
Value w18858(const Call& c) { (void)c;     Value e_109534 = c[0]; 
return Value((({ double t262744 = ({ bool t262741 = less(get(e_109534, NM(140), SITE(170976)), Value(1700.0), 1); (double(t262741) * num(({ const Value t262739 = e_109534; ({ const Value t262740[] = {TX(14439), TX(1966)}; invoke(t262739, NM(81), SITE(170977), t262740, uint32_t(2)); }); }))); }); (t262744 * num(({ const Value t262742 = e_109534; ({ const Value t262743[] = {Value(0.0), Value(6.0)}; invoke(t262742, NM(651), SITE(170978), t262743, uint32_t(2)); }); }))); }) * 1.4));
}
// scene 160759
Value w19077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t264918 = c[0]; if (t264918.undef()) t264918 = Value(object()); const Value t264919 = t264918; needObject(t264919); Value land2_110012 = get(t264919, NM(104), SITE(172712)); Value t264920 = get(t264919, NM(450), SITE(172713)); if (t264920.undef()) t264920 = Value(0.0); Value near15_110013 = t264920; Value t264921 = get(t264919, NM(777), SITE(172714)); if (t264921.undef()) t264921 = TX(305); Value state4_110014 = t264921; Value t264922 = get(t264919, NM(4108), SITE(172715)); if (t264922.undef()) t264922 = Value(false); Value filling_110015 = t264922; Value t264923 = get(t264919, NM(778), SITE(172716)); if (t264923.undef()) t264923 = Value(0.0); Value litres2_110016 = t264923; Value t264924 = get(t264919, NM(1991), SITE(172717)); if (t264924.undef()) t264924 = Value(0.0); Value kmh_110017 = t264924; Value t264925 = get(t264919, NM(489), SITE(172718)); if (t264925.undef()) t264925 = null; Value rain2_110018 = t264925; Value t264926 = get(t264919, NM(65), SITE(172719)); if (t264926.undef()) t264926 = Value(0.0); Value dark5_110019 = t264926; Value t264927 = get(t264919, NM(490), SITE(172720)); if (t264927.undef()) t264927 = Value(15.0); Value temp_110020 = t264927; Value t264928 = get(t264919, NM(724), SITE(172721)); if (t264928.undef()) t264928 = Value(false); Value sea_110021 = t264928; Value t264929 = get(t264919, NM(1516), SITE(172722)); if (t264929.undef()) t264929 = null; Value guests2_110022 = t264929; Value t264930 = get(t264919, NM(720), SITE(172723)); if (t264930.undef()) t264930 = Value(false); Value tunnel_110023 = t264930; Value t264931 = get(t264919, NM(442), SITE(172724)); if (t264931.undef()) t264931 = Value(false); Value off3_110024 = t264931; Value t264932 = get(t264919, NM(500), SITE(172725)); if (t264932.undef()) t264932 = null; Value world_110025 = t264932; Value t264933 = get(t264919, NM(1911), SITE(172726)); if (t264933.undef()) t264933 = null; Value pos_110026 = t264933; Value t264934 = get(t264919, NM(488), SITE(172727)); if (t264934.undef()) t264934 = null; Value hour_110027 = t264934; Value t264935 = get(t264919, NM(576), SITE(172728)); if (t264935.undef()) t264935 = null; Value day17_110028 = t264935; Value t264936 = get(t264919, NM(756), SITE(172729)); if (t264936.undef()) t264936 = null; Value air_110029 = t264936; Value t264937 = get(t264919, NM(502), SITE(172730)); if (t264937.undef()) t264937 = null; Value time_110030 = t264937; Value t264938 = get(t264919, NM(1012), SITE(172731)); if (t264938.undef()) t264938 = Value(false); Value horn3_110031 = t264938; Value t264939 = get(t264919, NM(2633), SITE(172732)); if (t264939.undef()) t264939 = null; Value vehicles_110032 = t264939; Value t264940 = c[1]; if (t264940.undef()) t264940 = null; Value dt_110033 = t264940; 
if (truthy(off3_110024)) {
{
if (!truthy(get(self, NM(442), SITE(172733)))) {
{
(void)({ const Value t264941 = self; invoke(t264941, NM(2584), SITE(172734), nullptr, uint32_t(0)); });
(void)({ const double t264942 = 0.0; set(self, NM(450), Value(t264942), SITE(172735)); t264942; });
}
}
(void)({ const bool t264943 = true; set(self, NM(442), Value(t264943), SITE(172736)); t264943; });
return undefined;
}
}
(void)({ const bool t264944 = false; set(self, NM(442), Value(t264944), SITE(172737)); t264944; });
double wall6_110034 = (!equal(Value(kindOf(globalOr(NM(218)))), TX(0)) ? (num(({ const Value t264945 = global(NM(218), SITE(172738)); invoke(t264945, NM(219), SITE(172739), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_110033, null)) {
{
(void)(dt_110033 = Value((equal(get(self, NM(1286), SITE(172741)), null) ? 0.0 : (wall6_110034 - num(get(self, NM(1286), SITE(172740)))))));
(void)({ const double t264946 = wall6_110034; set(self, NM(1286), Value(t264946), SITE(172742)); t264946; });
}
}
if (less(dt_110033, Value(1.5), 1)) {
(void)({ const Value t264947 = self; invoke(t264947, NM(2584), SITE(172743), nullptr, uint32_t(0)); });
}
(void)(dt_110033 = ({ const Value t264948[] = {dt_110033, Value(0.0), Value(0.25)}; call(G.lim5_5358, undefined, t264948, uint32_t(3)); }));
(void)({ const Value t264949 = self; const Value t264951 = get(t264949, NM(174), SITE(172744)); const Value t264952 = add(t264951, dt_110033); set(t264949, NM(174), t264952, SITE(172745)); t264952; });
if (((!truthy(get(self, NM(104), SITE(172746))) || (!looseEqual(land2_110012, null) && ({ Value t264954 = ({ const Value t264953[] = {land2_110012}; call(G.landOf2_5365, undefined, t264953, uint32_t(1)); }); !equal(t264954, get(self, NM(104), SITE(172747))); }))) || (!truthy(get(self, NM(2098), SITE(172748))) && !truthy(get(self, NM(2178), SITE(172749)))))) {
(void)({ const Value t264955 = self; ({ const Value t264956[] = {({ const Value t264957 = land2_110012; !t264957.none() ? t264957 : get(self, NM(104), SITE(172750)); })}; invoke(t264955, NM(818), SITE(172751), t264956, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(2098), SITE(172752)))) {
return undefined;
}
(void)({ const double t264959 = std::fabs(num(({ const Value t264958 = kmh_110017; truthy(t264958) ? t264958 : Value(0.0); }))); set(self, NM(1991), Value(t264959), SITE(172753)); t264959; });
(void)({ const Value t264962 = ({ const Value t264960[] = {Value(({ const double t264961 = num(near15_110013); truthy(t264961) ? t264961 : 0.0; }))}; call(G.lim5_5358, undefined, t264960, uint32_t(1)); }); set(self, NM(450), t264962, SITE(172754)); t264962; });
if (!looseEqual(rain2_110018, null)) {
{
(void)({ const Value t264964 = ({ const Value t264963[] = {Value(num(rain2_110018))}; call(G.lim5_5358, undefined, t264963, uint32_t(1)); }); set(self, NM(489), t264964, SITE(172755)); t264964; });
(void)({ const Value t264965 = get(self, NM(174), SITE(172756)); set(self, NM(3228), t264965, SITE(172757)); t264965; });
}
} else {
if ((({ Value t264966 = get(self, NM(174), SITE(172758)); (num(t264966) - num(get(self, NM(3228), SITE(172759)))); }) > 2.0)) {
(void)({ const double t264967 = 0.0; set(self, NM(489), Value(t264967), SITE(172760)); t264967; });
}
}
(void)({ const bool t264972 = !!truthy(({ Value t264969; t264969 = ({ const Value t264971 = ({ const Value t264970 = world_110025; if (t264970.none()) goto L264968; get(t264970, NM(693), SITE(172761)); }); if (t264971.none()) goto L264968; get(t264971, NM(3190), SITE(172762)); }); L264968: t264969; })); set(self, NM(1892), Value(t264972), SITE(172763)); t264972; });
{ Value i_110039 = lengthOf(get(self, NM(1474), SITE(172764)), SITE(172765));
for (; truthy(({ const double t264974 = num(i_110039); i_110039 = Value((t264974 - 1.0)); t264974; })); ) {
if (({ Value t264976 = get(({ Value t264975 = get(self, NM(1474), SITE(172766)); element(t264975, i_110039); }), NM(428), SITE(172767)); less(t264976, get(self, NM(174), SITE(172768)), 2); })) {
(void)({ const Value t264977 = get(self, NM(1474), SITE(172769)); ({ const Value t264978[] = {i_110039, Value(1.0)}; invoke(t264977, NM(526), SITE(172770), t264978, uint32_t(2)); }); });
}
} }
Value room9_110035 = (equal(get(self, NM(104), SITE(172773)), TX(452)) ? ({ const Value t264986 = ({ Value t264980; t264980 = ({ const Value t264982 = ({ const Value t264981 = world_110025; if (t264981.none()) goto L264979; get(t264981, NM(104), SITE(172771)); }); if (t264982.none()) goto L264979; const Value t264983 = get(t264982, NM(2076), SITE(172772)); if (t264983.none()) goto L264979; ({ const Value t264984[] = {world_110025, ({ const Value t264985 = pos_110026; !t264985.none() ? t264985 : Value(0.0); })}; call(t264983, t264982, t264984, uint32_t(2)); }); }); L264979: t264980; }); truthy(t264986) ? t264986 : TX(2); }) : null);
(void)({ const bool t264987 = equal(room9_110035, TX(2)); set(self, NM(1126), Value(t264987), SITE(172774)); t264987; });
(void)({ const Value t264992 = (equal(room9_110035, TX(2)) ? Value(0.0) : (equal(room9_110035, TX(1101)) ? ({ const Value t264988[] = {({ const Value t264989 = get(world_110025, NM(104), SITE(172775)); ({ const Value t264990[] = {world_110025, ({ const Value t264991 = pos_110026; !t264991.none() ? t264991 : Value(0.0); })}; invoke(t264989, NM(2078), SITE(172776), t264990, uint32_t(2)); }); })}; call(G.lim5_5358, undefined, t264988, uint32_t(1)); }) : Value(1.0))); set(self, NM(162), t264992, SITE(172777)); t264992; });
if (equal(room9_110035, TX(1101))) {
for (Walk t264993(({ const Value t264994 = get(world_110025, NM(104), SITE(172778)); ({ const Value t264995[] = {world_110025, ({ const Value t264996 = pos_110026; !t264996.none() ? t264996 : Value(0.0); })}; invoke(t264994, NM(4109), SITE(172779), t264995, uint32_t(2)); }); })); t264993.next();) { Value l_110040 = t264993.now();
{
Value all6_110041 = ({ const Value t264997 = self; ({ const Value t264998[] = {get(l_110040, NM(152), SITE(172780))}; invoke(t264997, NM(1115), SITE(172781), t264998, uint32_t(1)); }); });
if (truthy(lengthOf(all6_110041, SITE(172782)))) {
(void)({ const Value t264999 = self; ({ const Value t265000[] = {element(all6_110041, double(i32(({ Value t265002 = ({ const Value t265001 = self; invoke(t265001, NM(1383), SITE(172783), nullptr, uint32_t(0)); }); (num(t265002) * num(lengthOf(all6_110041, SITE(172784)))); })) | i32(0.0))), ({ const Value t265003 = get(l_110040, NM(1069), SITE(172785)); truthy(t265003) ? t265003 : Value(0.0); }), get(l_110040, NM(1114), SITE(172786)), made(SHAPE(2616), {get(l_110040, NM(971), SITE(172787)), get(l_110040, NM(1715), SITE(172788)), Value(0.2), Value(2.0)})}; invoke(t264999, NM(4023), SITE(172789), t265000, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t265004 = room9_110035; !truthy(t265004) ? t265004 : Value(!equal(room9_110035, TX(1101))); }))) {
(void)(tunnel_110023 = Value(false));
}
(void)({ const Value t265005 = self; ({ const Value t265006[] = {state4_110014, filling_110015, Value(({ const double t265007 = num(litres2_110016); truthy(t265007) ? t265007 : 0.0; }))}; invoke(t265005, NM(804), SITE(172790), t265006, uint32_t(3)); }); });
(void)({ const Value t265008 = self; ({ const Value t265009[] = {guests2_110022, state4_110014}; invoke(t265008, NM(1516), SITE(172791), t265009, uint32_t(2)); }); });
(void)({ const Value t265010 = self; ({ const Value t265011[] = {state4_110014}; invoke(t265010, NM(2346), SITE(172792), t265011, uint32_t(1)); }); });
Value q2_110036 = ({ const Value t265015 = ({ Value t265013; t265013 = ({ const Value t265014 = get(self, NM(140), SITE(172793)); if (t265014.none()) goto L265012; get(t265014, NM(219), SITE(172794)); }); L265012: t265013; }); truthy(t265015) ? t265015 : Value(object()); }); bool run9_110037 = (less(get(q2_110036, NM(2532), SITE(172795)), Value(0.0), 1) || equal(get(q2_110036, NM(2532), SITE(172796)), Value(true))); double loud_110038 = (run9_110037 ? ({ Value t265022 = ({ const Value t265016[] = {Value(((({ Value t265019 = ({ const Value t265017 = get(q2_110036, NM(0), SITE(172797)); truthy(t265017) ? t265017 : Value(0.0); }); (num(t265019) / num(({ const Value t265018 = get(q2_110036, NM(2005), SITE(172798)); truthy(t265018) ? t265018 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_5358, undefined, t265016, uint32_t(1)); }); (num(t265022) * (0.35 + (0.65 * num(({ const Value t265020[] = {({ const Value t265021 = get(q2_110036, NM(2862), SITE(172799)); truthy(t265021) ? t265021 : Value(0.0); })}; call(G.lim5_5358, undefined, t265020, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t265028 = ({ double t265027 = ({ double t265024 = Jpow(num(({ const Value t265023[] = {Value((1.0 - (num(get(self, NM(1991), SITE(172800))) / 62.0)))}; call(G.lim5_5358, undefined, t265023, uint32_t(1)); })), 1.25); (t265024 * (truthy(tunnel_110023) ? 0.0 : 1.0)); }); (t265027 * (1.0 - ({ double t265026 = (0.55 * num(({ const Value t265025[] = {Value((num(get(self, NM(450), SITE(172801))) * 1.2))}; call(G.lim5_5358, undefined, t265025, uint32_t(1)); }))); (t265026 * (truthy(get(self, NM(219), SITE(172802))) ? 1.0 : 0.3)); }))); }); set(self, NM(1063), Value(t265028), SITE(172803)); t265028; });
(void)({ const Value t265029 = get(self, NM(4106), SITE(172804)); ({ const Value t265030[] = {made(SHAPE(2617), {get(self, NM(104), SITE(172805)), world_110025, ({ const Value t265031 = pos_110026; !t265031.none() ? t265031 : ({ 0.0; undefined; }); }), ({ const Value t265032 = hour_110027; !t265032.none() ? t265032 : Value((less(dark5_110019, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t265037 = ({ const Value t265036 = day17_110028; !t265036.none() ? t265036 : ({ Value t265034; t265034 = ({ const Value t265035 = world_110025; if (t265035.none()) goto L265033; get(t265035, NM(629), SITE(172806)); }); L265033: t265034; }); }); !t265037.none() ? t265037 : Value(150.0); }), ({ Value t265039; t265039 = ({ const Value t265040 = world_110025; if (t265040.none()) goto L265038; get(t265040, NM(678), SITE(172807)); }); L265038: t265039; }), dark5_110019, temp_110020, get(self, NM(489), SITE(172808)), ({ const Value t265042 = air_110029; truthy(t265042) ? t265042 : made(SHAPE(2618), {temp_110020, get(self, NM(489), SITE(172809)), tunnel_110023, (truthy(sea_110021) ? ({ Value t265041 = made(SHAPE(2619), {TX(600), TX(2215), TX(600), TX(600), TX(600)}); element(t265041, get(self, NM(104), SITE(172810))); }) : ({ 0.0; undefined; }))}); }), time_110030, get(self, NM(1991), SITE(172811)), Value(loud_110038), Value(run9_110037), horn3_110031, get(self, NM(450), SITE(172812)), Value(!!truthy(({ Value t265044; t265044 = ({ const Value t265045 = vehicles_110032; if (t265045.none()) goto L265043; ({ const Value t265046[] = {Value(function(w19078, "", 1, {}, 2))}; invoke(t265045, NM(73), SITE(172813), t265046, uint32_t(1)); }); }); L265043: t265044; })))}), dt_110033}; invoke(t265029, NM(681), SITE(172814), t265030, uint32_t(2)); }); });
{ Value i_110043 = lengthOf(get(self, NM(142), SITE(172815)), SITE(172816));
for (; truthy(({ const double t265048 = num(i_110043); i_110043 = Value((t265048 - 1.0)); t265048; })); ) {
if (({ Value t265050 = get(({ Value t265049 = get(self, NM(142), SITE(172817)); element(t265049, i_110043); }), NM(2967), SITE(172818)); less(t265050, get(self, NM(174), SITE(172819)), 2); })) {
(void)({ const Value t265051 = self; ({ const Value t265052[] = {element(({ const Value t265053 = get(self, NM(142), SITE(172820)); ({ const Value t265054[] = {i_110043, Value(1.0)}; invoke(t265053, NM(526), SITE(172821), t265054, uint32_t(2)); }); }), 0.0)}; invoke(t265051, NM(1139), SITE(172822), t265052, uint32_t(1)); }); });
}
} }
(void)({ const Value t265055 = self; ({ const Value t265056[] = {dt_110033}; invoke(t265055, NM(829), SITE(172823), t265056, uint32_t(1)); }); });
return undefined;
}
// function 162219
Value w19251(const Call& c) { (void)c;   Box* g_110689 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_110707 = c[0]; 
return Value(({ Value t267265 = get(c3_110707, NM(91), SITE(174854)); equal(t267265, g_110689->v); }));
}
// pts3 163065
Value f19354(Value l_111110) { Globals& G = *now_; 
return ({ const Value t268484 = ({ const Value t268482 = ({ const Value t268481[] = {l_111110}; call(G.evened_58, undefined, t268481, uint32_t(1)); }); ({ const Value t268483[] = {Value(function(w19355, "", 2, {}, 2))}; invoke(t268482, NM(16), SITE(175886), t268483, uint32_t(1)); }); }); ({ const Value t268485[] = {Value(function(w19356, "", 1, {}, 2))}; invoke(t268484, NM(70), SITE(175887), t268485, uint32_t(1)); }); });
}
// function 164290
Value w19482(const Call& c) { (void)c;     Value v_111858 = c[0]; 
return Value((num(v_111858) * 40.0));
}
// yard 165098
Value w19558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t271050 = get(self, NM(664), SITE(178118)); !truthy(t271050) ? t271050 : ({ const Value t271049[] = {get(self, NM(550), SITE(178119)), get(self, NM(442), SITE(178120))}; call(G.inYard_2004, undefined, t271049, uint32_t(2)); }); });
}
// smoke 165704
Value w19600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_112388 = c[0]; Value q2_112389 = c[1]; Value L5_112390 = c[2]; 
Value S44_112391 = ({ Value t271811; t271811 = ({ const Value t271812 = get(self, NM(767), SITE(178892)); if (t271812.none()) goto L271810; get(t271812, NM(846), SITE(178893)); }); L271810: t271811; });
if (!truthy(S44_112391)) {
return undefined;
}
Value C7_112392 = get(A3_112388, NM(3163), SITE(178894)); Value W9_112393 = get(get(self, NM(186), SITE(178895)), NM(4), SITE(178896)); Value H7_112394 = get(get(self, NM(186), SITE(178897)), NM(140), SITE(178898)); Value e_112395 = get(A3_112388, NM(287), SITE(178899)); Value mid6_112396 = ({ const Value t271813 = self; ({ const Value t271814[] = {A3_112388, q2_112389, ({ const Value t271815 = get(self, NM(58), SITE(178900)); truthy(t271815) ? t271815 : Value(0.0); }), get(get(self, NM(124), SITE(178901)), NM(271), SITE(178902)), Value((num(H7_112394) / 2.0))}; invoke(t271813, NM(81), SITE(178903), t271814, uint32_t(5)); }); }); double m0_112397 = ({ Value t271816 = element(mid6_112396, 0.0); (num(t271816) - num(element(e_112395, 0.0))); }); double m1_112398 = ({ Value t271817 = element(mid6_112396, 1.0); (num(t271817) - num(element(e_112395, 1.0))); }); double m22_112399 = ({ Value t271818 = element(mid6_112396, 2.0); (num(t271818) - num(element(e_112395, 2.0))); }); double far8_112400 = Jmax(0.5, ({ double t271819 = (m0_112397 * num(element(get(A3_112388, NM(1822), SITE(178904)), 0.0))); (t271819 + (m22_112399 * num(element(get(A3_112388, NM(1822), SITE(178905)), 2.0)))); })); Value D11_112401 = ({ const Value t271821 = self; Value t271820 = get(t271821, NM(982), SITE(178906)); if (!truthy(t271820)) { t271820 = Value(array()); set(t271821, NM(982), t271820, SITE(178907)); } t271820; });
double n3_112402 = 0.0;
(void)({ const double t271822 = 0.0; set(D11_112401, NM(82), Value(t271822), SITE(178908)); t271822; });
{ double i_112403 = 0.0;
for (; (({ double t271824 = i_112403; less(Value(t271824), lengthOf(S44_112391, SITE(178909)), 0); }) && ({ double t271825 = n3_112402; less(Value(t271825), lengthOf(G.ROOM11_5494, SITE(178910)), 0); })); (void)(i_112403 = (i_112403 + 9.0))) {
if (less(element(S44_112391, (i_112403 + 4.0)), Value(0.0), 1)) {
{
double k_112404 = (i_112403 / 9.0); Value ty_112405 = element(S44_112391, (i_112403 + 6.0)); Value M7_112406 = element(G.SM_4566, ty_112405); double f3_112407 = ({ Value t271826 = element(S44_112391, (i_112403 + 5.0)); (num(t271826) / num(element(S44_112391, (i_112403 + 4.0)))); }); bool tyre3_112408 = equal(ty_112405, Value(0.0)); double h4_112409 = std::fabs(std::sin(num(add(Value((k_112404 * 12.9)), element(S44_112391, (i_112403 + 8.0)))))); double o_112410 = (truthy(double(i32(k_112404) & i32(1.0))) ? 1.0 : (-1.0));
if (less(element(S44_112391, (i_112403 + 5.0)), Value(0.04), 0)) {
(void)({ Value t271828 = get(self, NM(776), SITE(178913)); ({ const Value t271827 = get(get(self, NM(124), SITE(178911)), NM(271), SITE(178912)); put(t271828, Value(k_112404), t271827); t271827; }); });
}
double r4_112411 = (num(({ Value t271831 = element(M7_112406, 2.0); add(t271831, Value(({ double t271830 = (({ Value t271829 = element(M7_112406, 3.0); (num(t271829) - num(element(M7_112406, 2.0))); }) * std::sqrt(f3_112407)); (t271830 * num(element(S44_112391, (i_112403 + 7.0)))); }))); })) * (tyre3_112408 ? 1.0 : 0.8));
Value p_112412 = ({ const Value t271832 = self; ({ const Value t271833[] = {A3_112388, q2_112389, element(S44_112391, i_112403), ({ Value t271835 = element(get(self, NM(776), SITE(178914)), k_112404); add(t271835, Value((tyre3_112408 ? (o_112410 * (((num(W9_112393) * 0.42) + ((h4_112409 - 0.5) * 0.3)) + ((f3_112407 * h4_112409) * 1.1))) : ({ double t271834 = (o_112410 * (((num(W9_112393) * 0.36) + (1.3 * f3_112407)) + ((h4_112409 * 0.7) * f3_112407))); (t271834 * (less(get(self, NM(3), SITE(178915)), Value(0.5), 1) ? 0.3 : 1.0)); })))); }), Value(Jmax((r4_112411 * 1.1), num(element(S44_112391, (i_112403 + 1.0)))))}; invoke(t271832, NM(81), SITE(178916), t271833, uint32_t(5)); }); }); double x_112413 = ({ Value t271836 = element(p_112412, 0.0); (num(t271836) - num(element(e_112395, 0.0))); }); double y_112414 = ({ Value t271837 = element(p_112412, 1.0); (num(t271837) - num(element(e_112395, 1.0))); }); double z_112415 = ({ Value t271838 = element(p_112412, 2.0); (num(t271838) - num(element(e_112395, 2.0))); }); double near15_112416 = ({ double t271839 = (x_112413 * num(element(get(A3_112388, NM(1822), SITE(178917)), 0.0))); (t271839 + (z_112415 * num(element(get(A3_112388, NM(1822), SITE(178918)), 2.0)))); });
if ((near15_112416 < 0.9)) {
continue;
}
double t_112417 = (far8_112400 / near15_112416);
(void)({ Value t271842 = G.ROOM11_5494; double t271843 = n3_112402; ({ const double t271841 = ({ double t271840 = (((x_112413 * t_112417) - m0_112397) * num(element(get(A3_112388, NM(1591), SITE(178919)), 0.0))); (t271840 + (((z_112415 * t_112417) - m22_112399) * num(element(get(A3_112388, NM(1591), SITE(178920)), 2.0)))); }); put(t271842, Value(t271843), Value(t271841)); t271841; }); });
(void)({ Value t271845 = G.ROOM11_5494; ({ const double t271844 = ((y_112414 * t_112417) - m1_112398); put(t271845, Value((n3_112402 + 1.0)), Value(t271844)); t271844; }); });
(void)({ Value t271847 = G.ROOM11_5494; ({ const double t271846 = ((r4_112411 * 1.25) * t_112417); put(t271847, Value((n3_112402 + 2.0)), Value(t271846)); t271846; }); });
(void)({ Value t271853 = G.ROOM11_5494; double t271854 = (n3_112402 + 3.0); ({ const double t271852 = Jmin(1.0, ({ double t271851 = (((num(element(M7_112406, 6.0)) * (tyre3_112408 ? 0.55 : 1.15)) * Jpow((1.0 - f3_112407), 1.1)) * Jmin(1.0, (f3_112407 * 9.0))); (t271851 * ((near15_112416 < 3.0) ? ({ Value t271850 = ({ const Value t271848[] = {Value(((near15_112416 - 0.9) / 0.9))}; call(G.clamp4_264, undefined, t271848, uint32_t(1)); }); (num(t271850) / num(({ const Value t271849[] = {Value(((near15_112416 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t271849, uint32_t(1)); }))); }) : 1.0)); })); put(t271853, Value(t271854), Value(t271852)); t271852; }); });
(void)(n3_112402 = (n3_112402 + 6.0));
(void)({ const Value t271855 = D11_112401; ({ const Value t271856[] = {p_112412, Value((r4_112411 * 1.25)), element(M7_112406, 0.0)}; invoke(t271855, NM(2), SITE(178921), t271856, uint32_t(3)); }); });
}
}
} }
(void)({ const double t271859 = ({ Value t271857 = G.ROOM11_5494; double t271858 = n3_112402; f5525(t271857, t271858, W9_112393, H7_112394, get(self, NM(3), SITE(178922))); }); set(self, NM(1063), Value(t271859), SITE(178923)); t271859; });
{ double j_112418 = 0.0; double k_112419 = 0.0;
for (; ({ double t271861 = j_112418; (t271861 < n3_112402); }); (void)(j_112418 = (j_112418 + 6.0)), (void)(k_112419 = (k_112419 + 3.0))) {
{
Value p_112420 = element(D11_112401, k_112419); Value c2_112421 = ({ const Value t271862[] = {({ const Value t271863 = element(D11_112401, (k_112419 + 2.0)); ({ const Value t271864[] = {Value(1.0)}; invoke(t271863, NM(74), SITE(178925), t271864, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(178924)), undefined, t271862, uint32_t(2)); });
(void)({ const Value t271865 = C7_112392; ({ const Value t271866[] = {element(p_112420, 0.0), element(p_112420, 1.0), element(p_112420, 2.0), element(D11_112401, (k_112419 + 1.0)), ({ const Value t271867 = L5_112390; ({ const Value t271868[] = {listed({Value(double(i32(num(c2_112421)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_112421)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_112421)) & i32(255.0)))})}; invoke(t271867, NM(193), SITE(178926), t271868, uint32_t(1)); }); }), Value(({ Value t271871 = ({ Value t271869 = G.ROOM11_5494; element(t271869, (j_112418 + 3.0)); }); (num(t271871) * num(({ Value t271870 = G.ROOM11_5494; element(t271870, (j_112418 + 5.0)); }))); }))}; invoke(t271865, NM(261), SITE(178927), t271866, uint32_t(6)); }); });
}
} }
return undefined;
}
// word 166231
Value w19644(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value U2_112602 = c[0]; 
Value S44_112603 = get(self, NM(653), SITE(179488));
if (truthy(get(get(self, NM(150), SITE(179489)), NM(639), SITE(179490)))) {
return listed({TX(14667), TX(5301)});
}
if (!truthy(S44_112603)) {
return null;
}
double v_112604 = (std::floor((({ double t272432 = (num(get(S44_112603, NM(296), SITE(179491))) * 3.6); (t272432 * num(get(U2_112602, NM(152), SITE(179492)))); }) / 5.0)) * 5.0); Value d_112605 = (less(get(U2_112602, NM(152), SITE(179495)), Value(1.0), 0) ? add(Value((Jmax(1.0, Jround(((num(get(S44_112603, NM(550), SITE(179493))) * 1.0936) / 10.0))) * 10.0)), TX(14635)) : add(Value((Jmax(1.0, Jround((num(get(S44_112603, NM(550), SITE(179494))) / 10.0))) * 10.0)), TX(1964))); bool right2_112606 = ({ bool t272433 = less(get(S44_112603, NM(271), SITE(179496)), Value(0.0), 1); !(t272433 == !!truthy(get(get(self, NM(3845), SITE(179497)), NM(2629), SITE(179498)))); });
return listed({glue({(right2_112606 ? TX(14668) : TX(14669)), TX(14670), d_112605, TX(2953), Value(v_112604), TX(67), get(U2_112602, NM(126), SITE(179499))}), ((({ Value t272434 = get(get(self, NM(1062), SITE(179500)), NM(296), SITE(179501)); less(t272434, Value((num(get(S44_112603, NM(296), SITE(179502))) * 1.25)), 1); }) && ({ Value t272435 = get(S44_112603, NM(550), SITE(179503)); less(t272435, Value((num(get(get(self, NM(1062), SITE(179504)), NM(296), SITE(179505))) * 3.0)), 0); })) ? TX(5301) : TX(3061))});
}
// clamp32 166366
Value w19649(const Call& c) { (void)c;     Value x_112658 = c[0]; Value t272813 = c[1]; if (t272813.undef()) t272813 = Value(0.0); Value a2_112659 = t272813; Value t272814 = c[2]; if (t272814.undef()) t272814 = Value(1.0); Value b_112660 = t272814; 
return (less(x_112658, a2_112659, 0) ? a2_112659 : (less(x_112658, b_112660, 1) ? b_112660 : x_112658));
}
// visit 166821
Value w19691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_112827 = c[0]; 
(void)({ const Value t273418 = self; invoke(t273418, NM(137), SITE(180432), nullptr, uint32_t(0)); });
(void)({ const Value t273420 = self; Value t273419 = get(t273420, NM(715), SITE(180433)); if (t273419.none()) { t273419 = made(SHAPE(2732), {get(self, NM(76), SITE(180435)), get(self, NM(400), SITE(180436)), get(self, NM(1308), SITE(180437)), get(self, NM(1911), SITE(180438)), get(self, NM(2591), SITE(180439)), get(self, NM(1115), SITE(180440)), made(SHAPE(2733), {get(self, NM(576), SITE(180441)), get(self, NM(488), SITE(180442)), get(get(self, NM(76), SITE(180443)), NM(693), SITE(180444)), get(get(self, NM(2462), SITE(180445)), NM(219), SITE(180446))})}); set(t273420, NM(715), t273419, SITE(180434)); } t273419; });
Value H7_112828 = get(self, NM(715), SITE(180447)); Value land2_112829 = ({ const Value t273421 = get(o_112827, NM(104), SITE(180448)); !t273421.none() ? t273421 : get(get(H7_112828, NM(76), SITE(180449)), NM(104), SITE(180450)); });
Box* n3_112830 = box(Value(0.0));
(void)({ const Value t273424 = ({ Obj* t273422 = object(3); copyInto(t273422, get(H7_112828, NM(76), SITE(180451))); t273422->put(NM(104), land2_112829); t273422->put(NM(693), ({ const Value t273423 = get(o_112827, NM(4), SITE(180452)); !t273423.none() ? t273423 : get(get(H7_112828, NM(76), SITE(180453)), NM(693), SITE(180454)); })); Value{t273422}; }); set(self, NM(76), t273424, SITE(180455)); t273424; });
(void)({ const Value t273427 = ({ Obj* t273425 = object(1); copyInto(t273425, (truthy(get(o_112827, NM(81), SITE(180461))) ? Value(object()) : (equal(land2_112829, get(get(H7_112828, NM(76), SITE(180459)), NM(104), SITE(180460))) ? get(H7_112828, NM(400), SITE(180456)) : ({ Value t273426 = get(H7_112828, NM(1308), SITE(180457)); element(t273426, get(element(G.LANDS2_4129, land2_112829), NM(80), SITE(180458))); })))); Value{t273425}; }); set(self, NM(400), t273427, SITE(180462)); t273427; });
if (truthy(get(o_112827, NM(81), SITE(180463)))) {
(void)({ Value t273429 = get(self, NM(400), SITE(180465)); ({ const Value t273428 = get(o_112827, NM(492), SITE(180464)); set(t273429, NM(492), t273428, SITE(180466)); t273428; }); });
} else {
(void)({ const Value t273431 = get(self, NM(400), SITE(180469)); Value t273430 = get(t273431, NM(492), SITE(180467)); if (t273430.none()) { t273430 = get(o_112827, NM(492), SITE(180470)); set(t273431, NM(492), t273430, SITE(180468)); } t273430; });
}
(void)({ const Value t273433 = (truthy(get(o_112827, NM(81), SITE(180476))) ? Value(5000.0) : (equal(land2_112829, get(get(H7_112828, NM(76), SITE(180474)), NM(104), SITE(180475))) ? get(H7_112828, NM(1911), SITE(180471)) : ({ const Value t273432 = get(get(self, NM(400), SITE(180472)), NM(103), SITE(180473)); !t273432.none() ? t273432 : Value(1200.0); }))); set(self, NM(1911), t273433, SITE(180477)); t273433; });
(void)({ const Value t273435 = (equal(land2_112829, get(get(H7_112828, NM(76), SITE(180481)), NM(104), SITE(180482))) ? get(H7_112828, NM(2591), SITE(180478)) : ({ const Value t273434 = get(get(self, NM(400), SITE(180479)), NM(2591), SITE(180480)); !t273434.none() ? t273434 : Value(0.0); })); set(self, NM(2591), t273435, SITE(180483)); t273435; });
(void)({ const Value t273436 = made(SHAPE(2734), {get(o_112827, NM(680), SITE(180484)), get(o_112827, NM(576), SITE(180485)), Value(function(w19692, "rnd", 0, {o_112827, Value(reinterpret_cast<uint64_t>(n3_112830), 0)}, 2))}); set(self, NM(1119), t273436, SITE(180486)); t273436; });
(void)({ const Value t273437 = null; set(self, NM(500), t273437, SITE(180487)); t273437; });
(void)({ const Value t273438 = self; invoke(t273438, NM(137), SITE(180488), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_112827, NM(140), SITE(180489)), null)) {
(void)({ const Value t273439 = get(o_112827, NM(140), SITE(180490)); set(self, NM(488), t273439, SITE(180491)); t273439; });
}
return undefined;
}
// step 167160
Value w19733(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112918 = c[0]; Value dt_112919 = c[1]; 
(void)({ const Value t273830 = self; invoke(t273830, NM(818), SITE(180933), nullptr, uint32_t(0)); });
if (truthy(({ const Value t273834 = ({ const bool t273831 = !truthy(get(self, NM(1849), SITE(180934))); !t273831 ? Value(t273831) : get(self, NM(1595), SITE(180935)); }); !truthy(t273834) ? t273834 : Value(!truthy(({ const Value t273832 = get(self, NM(1595), SITE(180936)); ({ const Value t273833[] = {dt_112919}; invoke(t273832, NM(723), SITE(180937), t273833, uint32_t(1)); }); }))); }))) {
(void)({ const Value t273835 = self; invoke(t273835, NM(2581), SITE(180938), nullptr, uint32_t(0)); });
}
(void)({ const Value t273836 = self; invoke(t273836, NM(137), SITE(180939), nullptr, uint32_t(0)); });
if (truthy(({ const Value t273838 = get(self, NM(659), SITE(180940)); !truthy(t273838) ? t273838 : Value(({ Value t273837 = get(self, NM(2236), SITE(180941)); !equal(t273837, get(self, NM(80), SITE(180942))); })); }))) {
{
(void)({ const Value t273839 = get(self, NM(80), SITE(180943)); set(self, NM(2236), t273839, SITE(180944)); t273839; });
Value n3_112937 = get(self, NM(659), SITE(180945));
(void)({ const Value t273840[] = {({ const Value t273846 = ({ const Value t273845 = element(n3_112937, ({ Value t273842; t273842 = ({ const Value t273844 = get(({ Value t273843 = G.LANDS2_4129; element(t273843, get(get(self, NM(76), SITE(180946)), NM(104), SITE(180947))); }), NM(827), SITE(180948)); if (t273844.none()) goto L273841; get(t273844, NM(828), SITE(180949)); }); L273841: t273842; })); truthy(t273845) ? t273845 : element(n3_112937, get(self, NM(80), SITE(180950))); }); truthy(t273846) ? t273846 : get(n3_112937, NM(799), SITE(180951)); })}; call(G.useHorns_1611, undefined, t273840, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2583), SITE(180952)), null)) {
(void)f2010();
}
Value q2_112920 = ({ const Value t273850 = ({ const Value t273847[] = {Value(({ Value t273849 = get(t_112918, NM(174), SITE(180953)); (num(t273849) - num(({ const Value t273848 = get(self, NM(2583), SITE(180954)); !t273848.none() ? t273848 : get(t_112918, NM(174), SITE(180955)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp35_5556, undefined, t273847, uint32_t(3)); }); truthy(t273850) ? t273850 : Value(0.0); });
(void)({ const Value t273853 = (truthy(({ const Value t273851 = global(NM(305), SITE(180958)); ({ const Value t273852[] = {get(t_112918, NM(174), SITE(180959))}; invoke(t273851, NM(1335), SITE(180960), t273852, uint32_t(1)); }); })) ? get(t_112918, NM(174), SITE(180956)) : get(self, NM(2583), SITE(180957))); set(self, NM(2583), t273853, SITE(180961)); t273853; });
(void)({ const Value t273854 = self; const Value t273856 = get(t273854, NM(502), SITE(180962)); const Value t273857 = add(t273856, ({ const Value t273860 = ({ const Value t273859 = self; Value t273858 = get(t273859, NM(1039), SITE(180963)); if (!truthy(t273858)) { t273858 = construct(G.Beat2_5485, nullptr, uint32_t(0)); set(t273859, NM(1039), t273858, SITE(180964)); } t273858; }); ({ const Value t273861[] = {dt_112919, q2_112920}; invoke(t273860, NM(681), SITE(180965), t273861, uint32_t(2)); }); })); set(t273854, NM(502), t273857, SITE(180966)); t273857; });
Value a2_112921 = get(self, NM(1911), SITE(180967)); Value v_112922 = ({ const Value t273863 = ({ const Value t273862 = get(t_112918, NM(1519), SITE(180968)); !t273862.none() ? t273862 : Value((num(get(t_112918, NM(1991), SITE(180969))) / 3.6)); }); truthy(t273863) ? t273863 : Value(0.0); }); Value i_112923 = ({ const Value t273864 = get(self, NM(3851), SITE(180970)); invoke(t273864, NM(1137), SITE(180971), nullptr, uint32_t(0)); });
(void)({ const Value t273865 = self; ({ const Value t273866[] = {v_112922, dt_112919}; invoke(t273865, NM(2230), SITE(180972), t273866, uint32_t(2)); }); });
(void)({ const Value t273867 = self; const Value t273869 = get(t273867, NM(1911), SITE(180973)); const Value t273870 = add(t273869, ({ const Value t273871 = self; ({ const Value t273872[] = {v_112922, q2_112920}; invoke(t273871, NM(214), SITE(180974), t273872, uint32_t(2)); }); })); set(t273867, NM(1911), t273870, SITE(180975)); t273870; });
(void)({ const Value t273873 = self; const Value t273875 = get(t273873, NM(2591), SITE(180976)); const Value t273876 = add(t273875, Value((std::fabs(num(v_112922)) * num(q2_112920)))); set(t273873, NM(2591), t273876, SITE(180977)); t273876; });
if (truthy(get(self, NM(2529), SITE(180978)))) {
(void)({ const Value t273880 = ({ const Value t273878 = self; Value t273877 = get(t273878, NM(4203), SITE(180979)); if (!truthy(t273877)) { t273877 = ({ const Value t273879[] = {self}; construct(G.Reins_5510, t273879, uint32_t(1)); }); set(t273878, NM(4203), t273877, SITE(180980)); } t273877; }); ({ const Value t273881[] = {t_112918, q2_112920, v_112922}; invoke(t273880, NM(681), SITE(180981), t273881, uint32_t(3)); }); });
} else {
if (truthy(({ Value t273883; t273883 = ({ const Value t273884 = get(self, NM(4203), SITE(180982)); if (t273884.none()) goto L273882; get(t273884, NM(790), SITE(180983)); }); L273882: t273883; }))) {
(void)({ const Value t273885 = get(self, NM(4203), SITE(180984)); invoke(t273885, NM(1122), SITE(180985), nullptr, uint32_t(0)); });
}
}
if (!equal(get(self, NM(610), SITE(180986)), i_112923)) {
{
(void)({ const Value t273886 = i_112923; set(self, NM(610), t273886, SITE(180987)); t273886; });
(void)({ const Value t273887 = ({ 0.0; undefined; }); set(self, NM(1511), t273887, SITE(180988)); t273887; });
(void)({ const Value t273888 = get(self, NM(2202), SITE(180989)); ({ const Value t273889[] = {i_112923, ({ Obj* t273890 = object(2); copyInto(t273890, ({ const Value t273891 = get(self, NM(3851), SITE(180990)); invoke(t273891, NM(2431), SITE(180991), nullptr, uint32_t(0)); })); t273890->put(NM(1556), null); Value{t273890}; })}; invoke(t273888, NM(2527), SITE(180992), t273889, uint32_t(2)); }); });
}
}
{
Value T6_112938 = ({ const Value t273893 = get(self, NM(500), SITE(180993)); !truthy(t273893) ? t273893 : get(({ const Value t273892[] = {get(self, NM(500), SITE(180994))}; call(G.liveOf_2669, undefined, t273892, uint32_t(1)); }), NM(827), SITE(180995)); }); Value d_112939 = ({ const Value t273897 = ({ Value t273895; t273895 = ({ const Value t273896 = get(self, NM(1098), SITE(180996)); if (t273896.none()) goto L273894; get(t273896, NM(442), SITE(180997)); }); L273894: t273895; }); truthy(t273897) ? t273897 : Value(0.0); }); Value e_112940 = ({ const Value t273898[] = {Value(((num(d_112939) - 0.5) / 6.5))}; call(G.clamp35_5556, undefined, t273898, uint32_t(1)); });
(void)({ Value t273906 = get(self, NM(2202), SITE(181002)); ({ const double t273905 = (truthy(T6_112938) ? (({ double t273904 = G.OURS_289; (t273904 + ({ Value t273903 = ({ const Value t273899[] = {({ const Value t273900 = get(self, NM(500), SITE(180998)); ({ const Value t273901[] = {get(self, NM(1911), SITE(180999))}; invoke(t273900, NM(497), SITE(181000), t273901, uint32_t(1)); }); }), get(T6_112938, NM(143), SITE(181001))}; call(G.oursAt_297, undefined, t273899, uint32_t(2)); }); (num(t273903) * (1.0 - ({ double t273902 = (num(e_112940) * num(e_112940)); (t273902 * (3.0 - (2.0 * num(e_112940)))); }))); })); }) - num(d_112939)) : G.OURS_289); set(t273906, NM(493), Value(t273905), SITE(181003)); t273905; }); });
Value S44_112941 = get(self, NM(2202), SITE(181004));
(void)({ const double t273908 = ({ double t273907 = G.OURS_289; (t273907 - num(get(S44_112941, NM(493), SITE(181005)))); }); set(S44_112941, NM(271), Value(t273908), SITE(181006)); t273908; });
(void)({ const double t273909 = (num(lengthOf(element(G.ART2_708, i_112923), SITE(181007))) / 2.0); set(S44_112941, NM(295), Value(t273909), SITE(181008)); t273909; });
(void)({ const Value t273914 = (truthy(({ const Value t273913 = get(self, NM(1849), SITE(181013)); !truthy(t273913) ? t273913 : ({ Value t273911; t273911 = ({ const Value t273912 = get(self, NM(1595), SITE(181014)); if (t273912.none()) goto L273910; get(t273912, NM(1502), SITE(181015)); }); L273910: t273911; }); })) ? get(get(get(get(self, NM(1595), SITE(181009)), NM(1502), SITE(181010)), NM(1186), SITE(181011)), NM(639), SITE(181012)) : Value(0.0)); set(S44_112941, NM(639), t273914, SITE(181016)); t273914; });
(void)({ const Value t273917 = ({ const Value t273915 = self; ({ const Value t273916[] = {get(S44_112941, NM(271), SITE(181017))}; invoke(t273915, NM(4208), SITE(181018), t273916, uint32_t(1)); }); }); set(S44_112941, NM(1504), t273917, SITE(181019)); t273917; });
{
Value R6_112942 = ({ Value t273919; t273919 = ({ const Value t273920 = T6_112938; if (t273920.none()) goto L273918; get(t273920, NM(92), SITE(181020)); }); L273918: t273919; });
(void)({ const double t273923 = (truthy(({ const Value t273922 = ({ const Value t273921 = R6_112942; !truthy(t273921) ? t273921 : Value(!truthy(d_112939)); }); !truthy(t273922) ? t273922 : Value(less(get(R6_112942, NM(143), SITE(181022)), Value(1.4), 1)); })) ? (0.5 * Jmin(1.0, num(get(R6_112942, NM(1530), SITE(181021))))) : 0.0); set(S44_112941, NM(3796), Value(t273923), SITE(181023)); t273923; });
}
}
(void)({ const Value t273924 = get(self, NM(2202), SITE(181024)); ({ const Value t273925[] = {t_112918, dt_112919, get(self, NM(1911), SITE(181025))}; invoke(t273924, NM(681), SITE(181026), t273925, uint32_t(3)); }); });
(void)({ const Value t273926 = self; ({ const Value t273927[] = {t_112918, dt_112919, i_112923}; invoke(t273926, NM(4209), SITE(181027), t273927, uint32_t(3)); }); });
(void)({ const Value t273928 = self; const Value t273930 = get(t273928, NM(150), SITE(181028)); const Value t273931 = add(t273930, Value(((num(({ const Value t273932 = get(t_112918, NM(2774), SITE(181029)); truthy(t273932) ? t273932 : get(t_112918, NM(1991), SITE(181030)); })) / 3.6) * num(q2_112920)))); set(t273928, NM(150), t273931, SITE(181031)); t273931; });
Value rate_112924 = ({ Value t273933 = get(self, NM(500), SITE(181032)); Value t273934 = get(get(self, NM(76), SITE(181033)), NM(746), SITE(181034)); f2023(t273933, t273934, get(self, NM(488), SITE(181035))); });
(void)({ const Value t273936 = ({ const Value t273935[] = {get(self, NM(488), SITE(181036)), rate_112924, dt_112919}; call(G.clock2_1479, undefined, t273935, uint32_t(3)); }); set(self, NM(488), t273936, SITE(181037)); t273936; });
(void)({ const Value t273937 = self; ({ const Value t273938[] = {dt_112919}; invoke(t273937, NM(4210), SITE(181038), t273938, uint32_t(1)); }); });
(void)({ const Value t273939 = get(self, NM(2462), SITE(181039)); ({ const Value t273940[] = {dt_112919, made(SHAPE(1229), {get(self, NM(1911), SITE(181040)), v_112922, get(self, NM(488), SITE(181041)), rate_112924, get(get(self, NM(2202), SITE(181042)), NM(271), SITE(181043))})}; invoke(t273939, NM(681), SITE(181044), t273940, uint32_t(2)); }); });
Value tank3_112925 = ({ const Value t273941 = get(self, NM(3851), SITE(181045)); invoke(t273941, NM(775), SITE(181046), nullptr, uint32_t(0)); }); double left_112926 = (num(tank3_112925) - num(get(t_112918, NM(2585), SITE(181047)))); double space2_112927 = Jmax(0.0, Jmin(left_112926, ({ Value t273944 = ({ const Value t273942 = (less(get(self, NM(2254), SITE(181049)), Value(0.0), 1) ? get(self, NM(1464), SITE(181048)) : Value(left_112926)); set(self, NM(1464), t273942, SITE(181050)); t273942; }); (num(t273944) - num(({ const Value t273943 = get(self, NM(2254), SITE(181051)); truthy(t273943) ? t273943 : Value(0.0); }))); })));
if ((left_112926 > 0.6)) {
(void)({ const bool t273945 = false; set(self, NM(4211), Value(t273945), SITE(181052)); t273945; });
} else {
if (((space2_112927 < 0.05) || !less(get(self, NM(1267), SITE(181053)), Value(0.0), 1))) {
(void)({ const bool t273946 = true; set(self, NM(4211), Value(t273946), SITE(181054)); t273946; });
}
}
Value low9_112928 = ({ const bool t273949 = !truthy(get(self, NM(2529), SITE(181055))); !t273949 ? Value(t273949) : ({ const Value t273947 = self; ({ const Value t273948[] = {t_112918, v_112922, i_112923}; invoke(t273947, NM(628), SITE(181056), t273948, uint32_t(3)); }); }); });
if (truthy(low9_112928)) {
(void)({ const bool t273950 = true; set(self, NM(2586), Value(t273950), SITE(181057)); t273950; });
}
if (truthy(get(self, NM(2529), SITE(181058)))) {
(void)({ const bool t273952 = ({ const bool t273951 = false; set(self, NM(2586), Value(t273951), SITE(181059)); t273951; }); set(self, NM(774), Value(t273952), SITE(181060)); t273952; });
}
Value D11_112929 = get(self, NM(1098), SITE(181061)); Value booked_112930 = get(D11_112929, NM(639), SITE(181062)); Value inside13_112931 = get(D11_112929, NM(664), SITE(181063)); Value missed_112932 = get(D11_112929, NM(3159), SITE(181064)); Value pressed2_112933 = ({ const Value t273954 = ({ const Value t273953 = get(self, NM(774), SITE(181065)); truthy(t273953) ? t273953 : get(self, NM(2586), SITE(181066)); }); !truthy(t273954) ? t273954 : Value(!truthy(get(D11_112929, NM(1305), SITE(181067)))); }); Value f3_112934 = ({ const Value t273972 = ({ const Value t273955 = D11_112929; ({ const Value t273956[] = {made(SHAPE(2742), {Value((0.95 * ({ double t273961 = (1.0 - (0.32 * num(({ const Value t273957[] = {({ const Value t273958 = get(self, NM(4212), SITE(181068)); truthy(t273958) ? t273958 : Value(0.0); })}; call(G.clamp35_5556, undefined, t273957, uint32_t(1)); })))); (t273961 - (0.5 * num(({ const Value t273959[] = {({ const Value t273960 = get(self, NM(4213), SITE(181069)); truthy(t273960) ? t273960 : Value(0.0); })}; call(G.clamp35_5556, undefined, t273959, uint32_t(1)); })))); }))), get(self, NM(1911), SITE(181070)), v_112922, q2_112920, ({ const Value t273962 = get(self, NM(774), SITE(181071)); truthy(t273962) ? t273962 : get(self, NM(2586), SITE(181072)); }), ({ const Value t273963 = get(t_112918, NM(1512), SITE(181073)); !t273963.none() ? t273963 : Value(1.0); }), Value((truthy(get(self, NM(4211), SITE(181074))) ? 0.0 : space2_112927)), tank3_112925, Value((truthy(({ Value t273965; t273965 = ({ const Value t273967 = get(({ const Value t273966 = get(self, NM(3851), SITE(181075)); invoke(t273966, NM(4193), SITE(181076), nullptr, uint32_t(0)); }), NM(2537), SITE(181077)); if (t273967.none()) goto L273964; get(t273967, NM(1098), SITE(181078)); }); L273964: t273965; })) ? 1.0 : 0.0)), Value(less(get(t_112918, NM(2616), SITE(181079)), Value(30.0), 0)), lengthOf(element(G.ART2_708, i_112923), SITE(181080)), ({ const Value t273969 = get(({ const Value t273968[] = {get(self, NM(500), SITE(181081))}; call(G.liveOf_2669, undefined, t273968, uint32_t(1)); }), NM(1516), SITE(181082)); invoke(t273969, NM(1186), SITE(181083), nullptr, uint32_t(0)); }), (truthy(get(get(D11_112929, NM(2454), SITE(181087)), NM(2178), SITE(181088))) ? ({ const Value t273971 = get(({ const Value t273970[] = {get(self, NM(500), SITE(181084))}; call(G.liveOf_2669, undefined, t273970, uint32_t(1)); }), NM(1516), SITE(181085)); invoke(t273971, NM(3123), SITE(181086), nullptr, uint32_t(0)); }) : Value(array()))})}; invoke(t273955, NM(681), SITE(181089), t273956, uint32_t(1)); }); }); set(self, NM(710), t273972, SITE(181090)); t273972; });
(void)({ a2_112921; undefined; });
(void)({ const Value t273973 = tank3_112925; set(self, NM(775), t273973, SITE(181091)); t273973; });
(void)({ const double t273975 = (less(get(f3_112934, NM(778), SITE(181093)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t273974 = get(self, NM(1267), SITE(181092)); truthy(t273974) ? t273974 : Value(0.0); })) - num(dt_112919)))); set(self, NM(1267), Value(t273975), SITE(181094)); t273975; });
(void)({ const bool t273976 = false; set(self, NM(2586), Value(t273976), SITE(181095)); t273976; });
{
Value lit8_112943 = ({ const Value t273979 = ({ const Value t273978 = ({ const Value t273977 = get(self, NM(4214), SITE(181096)); !truthy(t273977) ? t273977 : Value((std::fabs(num(v_112922)) > 0.3)); }); !truthy(t273978) ? t273978 : Value(!less(get(t_112918, NM(449), SITE(181097)), Value(0.0), 2)); }); !truthy(t273979) ? t273979 : Value((Jmod(num(get(self, NM(502), SITE(181098))), 0.76) < 0.38)); });
if (!equal(lit8_112943, Value(!!truthy(get(self, NM(4215), SITE(181099)))))) {
{
(void)({ const Value t273980 = lit8_112943; set(self, NM(4215), t273980, SITE(181100)); t273980; });
(void)({ const Value t273981 = get(self, NM(3851), SITE(181101)); ({ const Value t273982[] = {TX(3009), made(SHAPE(1209), {Value(122.0), Value((truthy(lit8_112943) ? 1.0 : 0.0))})}; invoke(t273981, NM(2528), SITE(181102), t273982, uint32_t(2)); }); });
}
}
}
{
Value g_112944 = ({ const Value t273983 = get(self, NM(3851), SITE(181103)); invoke(t273983, NM(4193), SITE(181104), nullptr, uint32_t(0)); }); Value lead_112945 = ({ const Value t273984[] = {D11_112929, get(({ const Value t273985[] = {get(self, NM(500), SITE(181105))}; call(G.liveOf_2669, undefined, t273985, uint32_t(1)); }), NM(827), SITE(181106)), v_112922}; call(G.keepRight_5464, undefined, t273984, uint32_t(3)); }); Value a__112946 = ({ const Value t273988 = ({ const Value t273987 = self; Value t273986 = get(t273987, NM(4216), SITE(181107)); if (!truthy(t273986)) { t273986 = construct(G.Aid_5480, nullptr, uint32_t(0)); set(t273987, NM(4216), t273986, SITE(181108)); } t273986; }); ({ const Value t273989[] = {(truthy(({ const bool t273992 = (!truthy(get(self, NM(143), SITE(181125))) && !truthy(get(self, NM(2529), SITE(181126)))); !t273992 ? Value(t273992) : ({ const Value t273991[] = {get(g_112944, NM(2537), SITE(181127))}; call(G.helps_5486, undefined, t273991, uint32_t(1)); }); })) ? made(SHAPE(2743), {v_112922, q2_112920, D11_112929, lead_112945, Value(less(get(g_112944, NM(702), SITE(181109)), Value(1.0), 1)), get(g_112944, NM(2026), SITE(181110)), get(g_112944, NM(392), SITE(181111)), get(get(g_112944, NM(2537), SITE(181112)), NM(476), SITE(181113)), Value(less(get(get(g_112944, NM(2537), SITE(181114)), NM(1839), SITE(181115)), Value(0.0), 1)), get(t_112918, NM(38), SITE(181116)), get(t_112918, NM(0), SITE(181117)), get(({ const Value t273990 = get(self, NM(3851), SITE(181118)); invoke(t273990, NM(2431), SITE(181119), nullptr, uint32_t(0)); }), NM(2024), SITE(181120)), get(t_112918, NM(2005), SITE(181121)), get(t_112918, NM(2596), SITE(181122)), get(t_112918, NM(2610), SITE(181123)), get(t_112918, NM(803), SITE(181124))}) : made(SHAPE(2744), {made(SHAPE(2745), {null})}))}; invoke(t273988, NM(681), SITE(181128), t273989, uint32_t(1)); }); });
Value a3_112947 = a__112946;
Value T6_112948 = get(({ const Value t273993[] = {get(self, NM(500), SITE(181129))}; call(G.liveOf_2669, undefined, t273993, uint32_t(1)); }), NM(827), SITE(181130));
(void)({ const bool t273994 = false; set(T6_112948, NM(3001), Value(t273994), SITE(181131)); t273994; });
if (truthy(get(self, NM(2529), SITE(181132)))) {
{
(void)(a3_112947 = get(get(self, NM(4203), SITE(181133)), NM(1574), SITE(181134)));
(void)({ Value t273996; t273996 = ({ const Value t273997 = get(self, NM(2642), SITE(181135)); if (t273997.none()) goto L273995; invoke(t273997, NM(530), SITE(181136), nullptr, uint32_t(0)); }); L273995: t273996; });
(void)({ const double t273998 = 0.0; set(self, NM(4217), Value(t273998), SITE(181137)); t273998; });
(void)({ const bool t273999 = false; set(T6_112948, NM(2203), Value(t273999), SITE(181138)); t273999; });
(void)({ const double t274000 = 0.0; set(T6_112948, NM(3036), Value(t274000), SITE(181139)); t274000; });
}
} else {
if (truthy(({ const Value t274005 = ({ const Value t274004 = ({ const Value t274003 = ({ const bool t274002 = !truthy(a3_112947); !t274002 ? Value(t274002) : ({ const Value t274001[] = {get(g_112944, NM(2537), SITE(181140))}; call(G.helps_5486, undefined, t274001, uint32_t(1)); }); }); !truthy(t274003) ? t274003 : Value(!truthy(get(self, NM(143), SITE(181141)))); }); !truthy(t274004) ? t274004 : Value(!truthy(get(D11_112929, NM(639), SITE(181142)))); }); !truthy(t274005) ? t274005 : Value(!truthy(get(D11_112929, NM(664), SITE(181143)))); }))) {
{
Value E2_112949 = (truthy(({ const bool t274010 = less(v_112922, Value(0.5), 1); t274010 ? Value(t274010) : ({ Value t274008; t274008 = ({ const Value t274009 = get(self, NM(4219), SITE(181146)); if (t274009.none()) goto L274007; get(t274009, NM(220), SITE(181147)); }); L274007: t274008; }); })) ? ({ const Value t274006 = get(T6_112948, NM(1512), SITE(181144)); invoke(t274006, NM(4218), SITE(181145), nullptr, uint32_t(0)); }) : null); Value e_112950 = ({ const Value t274013 = ({ const Value t274012 = self; Value t274011 = get(t274012, NM(4219), SITE(181148)); if (!truthy(t274011)) { t274011 = construct(G.Ease_5481, nullptr, uint32_t(0)); set(t274012, NM(4219), t274011, SITE(181149)); } t274011; }); ({ const Value t274014[] = {made(SHAPE(2746), {v_112922, q2_112920, (truthy(({ const bool t274018 = less(v_112922, Value(0.5), 1); t274018 ? Value(t274018) : get(get(self, NM(4219), SITE(181152)), NM(220), SITE(181153)); })) ? ({ const Value t274015[] = {E2_112949, ({ const Value t274016 = T6_112948; ({ const Value t274017[] = {get(self, NM(1911), SITE(181150))}; invoke(t274016, NM(4218), SITE(181151), t274017, uint32_t(1)); }); })}; call(G.ahead2_5482, undefined, t274015, uint32_t(2)); }) : null), (truthy(E2_112949) ? Value(0.0) : get(g_112944, NM(2026), SITE(181154))), (truthy(E2_112949) ? Value(0.0) : get(g_112944, NM(392), SITE(181155))), (truthy(E2_112949) ? Value(0.0) : get(t_112918, NM(2610), SITE(181156))), get(get(g_112944, NM(2537), SITE(181157)), NM(476), SITE(181158)), get(t_112918, NM(38), SITE(181159)), get(t_112918, NM(0), SITE(181160)), get(({ const Value t274019 = get(self, NM(3851), SITE(181161)); invoke(t274019, NM(2431), SITE(181162), nullptr, uint32_t(0)); }), NM(2024), SITE(181163)), get(t_112918, NM(2005), SITE(181164)), get(t_112918, NM(2596), SITE(181165))})}; invoke(t274013, NM(681), SITE(181166), t274014, uint32_t(1)); }); });
(void)({ const bool t274020 = !!truthy(e_112950); set(T6_112948, NM(3001), Value(t274020), SITE(181167)); t274020; });
(void)(a3_112947 = e_112950);
Value F6_112951 = ({ const Value t274022 = self; Value t274021 = get(t274022, NM(2642), SITE(181168)); if (!truthy(t274021)) { t274021 = construct(G.Follow_5484, nullptr, uint32_t(0)); set(t274022, NM(2642), t274021, SITE(181169)); } t274021; });
if (truthy(({ const bool t274023 = !truthy(a3_112947); !t274023 ? Value(t274023) : get(D11_112929, NM(664), SITE(181170)); }))) {
{
(void)(a3_112947 = (truthy(({ const Value t274024 = get(F6_112951, NM(220), SITE(181171)); !truthy(t274024) ? t274024 : Value(less(get(F6_112951, NM(1308), SITE(181172)), Value(0.0), 1)); })) ? made(SHAPE(2701), {Value(0.0), Value(0.0), Value(false), listed({TX(3142)})}) : null));
(void)({ const Value t274025 = F6_112951; invoke(t274025, NM(530), SITE(181173), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(a3_112947)) {
(void)(a3_112947 = ({ const Value t274026 = F6_112951; ({ const Value t274027[] = {made(SHAPE(2747), {v_112922, q2_112920, (truthy(({ const bool t274032 = less(v_112922, Value(0.5), 1); t274032 ? Value(t274032) : ({ const Value t274031 = get(F6_112951, NM(220), SITE(181178)); !truthy(t274031) ? t274031 : Value(less(get(F6_112951, NM(1308), SITE(181179)), Value(0.0), 1)); }); })) ? ({ const Value t274028[] = {(less(v_112922, Value(23.0), 0) ? ({ const Value t274029 = T6_112948; invoke(t274029, NM(1134), SITE(181174), nullptr, uint32_t(0)); }) : null), ((less(get(t_112918, NM(2610), SITE(181176)), Value(0.0), 1) || less(get(F6_112951, NM(1308), SITE(181177)), Value(0.0), 1)) ? ({ const Value t274030 = T6_112948; invoke(t274030, NM(1219), SITE(181175), nullptr, uint32_t(0)); }) : null)}; call(G.ahead2_5482, undefined, t274028, uint32_t(2)); }) : null), get(g_112944, NM(2026), SITE(181180)), get(g_112944, NM(392), SITE(181181)), get(t_112918, NM(2610), SITE(181182)), get(t_112918, NM(803), SITE(181183)), get(t_112918, NM(392), SITE(181184)), ({ Value t274034; t274034 = ({ const Value t274035 = get(self, NM(3851), SITE(181185)); const Value t274036 = get(t274035, NM(1764), SITE(181186)); if (t274036.none()) goto L274033; call(t274036, t274035, nullptr, uint32_t(0)); }); L274033: t274034; })})}; invoke(t274026, NM(681), SITE(181187), t274027, uint32_t(1)); }); }));
} else {
(void)({ const Value t274037 = F6_112951; invoke(t274037, NM(723), SITE(181188), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t274038 = get(F6_112951, NM(1513), SITE(181189)); set(self, NM(4217), t274038, SITE(181190)); t274038; });
(void)({ const Value t274039 = get(F6_112951, NM(220), SITE(181191)); set(T6_112948, NM(2203), t274039, SITE(181192)); t274039; });
(void)({ const Value t274042 = ({ const Value t274041 = ({ const Value t274040 = get(t_112918, NM(2610), SITE(181193)); truthy(t274040) ? t274040 : get(F6_112951, NM(1308), SITE(181194)); }); truthy(t274041) ? t274041 : Value(0.0); }); set(T6_112948, NM(3036), t274042, SITE(181195)); t274042; });
}
} else {
{
(void)({ Value t274044; t274044 = ({ const Value t274045 = get(self, NM(2642), SITE(181196)); if (t274045.none()) goto L274043; invoke(t274045, NM(530), SITE(181197), nullptr, uint32_t(0)); }); L274043: t274044; });
(void)({ const double t274046 = 0.0; set(self, NM(4217), Value(t274046), SITE(181198)); t274046; });
(void)({ const bool t274047 = false; set(T6_112948, NM(2203), Value(t274047), SITE(181199)); t274047; });
(void)({ const Value t274049 = ({ const Value t274048 = get(t_112918, NM(2610), SITE(181200)); truthy(t274048) ? t274048 : Value(0.0); }); set(T6_112948, NM(3036), t274049, SITE(181201)); t274049; });
}
}
}
(void)({ const Value t274050 = a3_112947; set(self, NM(4220), t274050, SITE(181202)); t274050; });
(void)({ Value t274052; t274052 = ({ const Value t274053 = get(self, NM(3851), SITE(181203)); const Value t274054 = get(t274053, NM(4220), SITE(181204)); if (t274054.none()) goto L274051; ({ const Value t274055[] = {a3_112947}; call(t274054, t274053, t274055, uint32_t(1)); }); }); L274051: t274052; });
}
(void)({ const Value t274056 = self; ({ const Value t274057[] = {t_112918, v_112922, made(SHAPE(2748), {booked_112930, missed_112932, inside13_112931, pressed2_112933, low9_112928})}; invoke(t274056, NM(474), SITE(181205), t274057, uint32_t(3)); }); });
if (less(get(f3_112934, NM(778), SITE(181206)), Value(0.0), 1)) {
{
if (!less(get(self, NM(2254), SITE(181207)), Value(0.0), 1)) {
(void)({ const Value t274058 = get(t_112918, NM(2585), SITE(181208)); set(self, NM(3005), t274058, SITE(181209)); t274058; });
}
(void)({ const Value t274059 = self; const Value t274061 = get(t274059, NM(2254), SITE(181210)); const Value t274062 = add(t274061, get(f3_112934, NM(778), SITE(181211))); set(t274059, NM(2254), t274062, SITE(181212)); t274062; });
(void)({ const Value t274065 = ({ Value t274064 = ({ const Value t274063 = get(self, NM(4222), SITE(181213)); truthy(t274063) ? t274063 : Value(0.0); }); add(t274064, get(f3_112934, NM(778), SITE(181214))); }); set(self, NM(4222), t274065, SITE(181215)); t274065; });
if (less(get(self, NM(4222), SITE(181216)), Value(0.15), 1)) {
{
(void)({ const Value t274066 = get(self, NM(3851), SITE(181217)); ({ const Value t274067[] = {TX(54), made(SHAPE(1226), {get(self, NM(4222), SITE(181218))})}; invoke(t274066, NM(2528), SITE(181219), t274067, uint32_t(2)); }); });
(void)({ const double t274068 = 0.0; set(self, NM(4222), Value(t274068), SITE(181220)); t274068; });
}
}
}
} else {
{
if (less(get(self, NM(4222), SITE(181221)), Value(0.0), 1)) {
{
(void)({ const Value t274069 = get(self, NM(3851), SITE(181222)); ({ const Value t274070[] = {TX(54), made(SHAPE(1226), {get(self, NM(4222), SITE(181223))})}; invoke(t274069, NM(2528), SITE(181224), t274070, uint32_t(2)); }); });
(void)({ const double t274071 = 0.0; set(self, NM(4222), Value(t274071), SITE(181225)); t274071; });
}
}
if (((std::fabs(num(v_112922)) > 1.0) || !truthy(({ const Value t274072 = regex(TX(14684), ""); ({ const Value t274073[] = {get(f3_112934, NM(777), SITE(181226))}; invoke(t274072, NM(72), SITE(181227), t274073, uint32_t(1)); }); })))) {
(void)({ const double t274074 = 0.0; set(self, NM(2254), Value(t274074), SITE(181228)); t274074; });
}
}
}
double see3_112935 = (less(v_112922, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_112934, NM(777), SITE(181229)), TX(55)) || equal(get(f3_112934, NM(777), SITE(181230)), TX(530))) || equal(get(f3_112934, NM(777), SITE(181231)), TX(1104))) || equal(get(f3_112934, NM(777), SITE(181232)), TX(1103))) ? 0.44 : 0.34));
(void)({ const Value t274075 = self; const Value t274077 = get(t274075, NM(81), SITE(181233)); const Value t274078 = add(t274077, Value(({ double t274079 = (see3_112935 - num(get(self, NM(81), SITE(181234)))); (t274079 * (1.0 - std::exp(((-num(dt_112919)) * 1.1)))); }))); set(t274075, NM(81), t274078, SITE(181235)); t274078; });
{
Value A3_112952 = element(G.ART2_708, i_112923); Value w_112953 = ({ const Value t274080 = get(get(self, NM(103), SITE(181236)), NM(4), SITE(181237)); truthy(t274080) ? t274080 : Value(440.0); });
(void)({ const Value t274081 = dt_112919; set(self, NM(4223), t274081, SITE(181238)); t274081; });
(void)({ const Value t274082 = get(self, NM(1452), SITE(181239)); ({ const Value t274083[] = {t_112918, dt_112919, made(SHAPE(2749), {get(self, NM(81), SITE(181240)), Value(Jmin(0.25, ((num(lengthOf(A3_112952, SITE(181241))) * 7.0) / num(w_112953)))), Value((Jmin(0.3, ((num(lengthOf(A3_112952, SITE(181242))) * 7.0) / num(w_112953))) + 0.04)), get(element(get(A3_112952, NM(236), SITE(181243)), 0.0), NM(61), SITE(181244)), get(self, NM(92), SITE(181245)), get(self, NM(590), SITE(181246)), ({ Value t274085; t274085 = ({ const Value t274086 = get(self, NM(2186), SITE(181247)); if (t274086.none()) goto L274084; get(t274086, NM(2437), SITE(181248)); }); L274084: t274085; })})}; invoke(t274082, NM(681), SITE(181249), t274083, uint32_t(3)); }); });
(void)({ Value t274098 = get(self, NM(2202), SITE(181256)); ({ const Value t274097 = ({ Value t274096 = ({ const Value t274090 = ({ Value t274088; t274088 = ({ const Value t274089 = get(self, NM(2186), SITE(181250)); if (t274089.none()) goto L274087; get(t274089, NM(245), SITE(181251)); }); L274087: t274088; }); truthy(t274090) ? t274090 : Value(0.0); }); add(t274096, ({ const Value t274095 = ({ Value t274092; t274092 = ({ const Value t274094 = get(get(({ const Value t274093[] = {get(self, NM(500), SITE(181252))}; call(G.liveOf_2669, undefined, t274093, uint32_t(1)); }), NM(827), SITE(181253)), NM(92), SITE(181254)); if (t274094.none()) goto L274091; get(t274094, NM(882), SITE(181255)); }); L274091: t274092; }); truthy(t274095) ? t274095 : Value(0.0); })); }); set(t274098, NM(3805), t274097, SITE(181257)); t274097; }); });
(void)({ Value t274103 = get(self, NM(2202), SITE(181260)); ({ const Value t274102 = ({ Value t274100; t274100 = ({ const Value t274101 = get(self, NM(2186), SITE(181258)); if (t274101.none()) goto L274099; get(t274101, NM(3180), SITE(181259)); }); L274099: t274100; }); set(t274103, NM(3180), t274102, SITE(181261)); t274102; }); });
}
Value live3_112936 = ({ const Value t274104[] = {get(self, NM(500), SITE(181262))}; call(G.liveOf_2669, undefined, t274104, uint32_t(1)); });
if (({ Value t274105 = get(get(live3_112936, NM(1083), SITE(181263)), NM(3151), SITE(181264)); !equal(t274105, get(self, NM(4224), SITE(181265))); })) {
{
(void)({ Value t274109 = get(live3_112936, NM(1083), SITE(181269)); ({ const Value t274108 = ({ const Value t274106 = get(get(self, NM(3851), SITE(181266)), NM(1637), SITE(181267)); ({ const Value t274107[] = {TX(14530), Value(object())}; invoke(t274106, NM(75), SITE(181268), t274107, uint32_t(2)); }); }); set(t274109, NM(2116), t274108, SITE(181270)); t274108; }); });
(void)({ Value t274113 = get(live3_112936, NM(1083), SITE(181273)); ({ const Value t274112 = ({ const Value t274111 = self; Value t274110 = get(t274111, NM(4224), SITE(181271)); if (!truthy(t274110)) { t274110 = Value(function(w19734, "", 1, {self}, 2)); set(t274111, NM(4224), t274110, SITE(181272)); } t274110; }); set(t274113, NM(3151), t274112, SITE(181274)); t274112; }); });
}
}
(void)({ const Value t274114 = get(live3_112936, NM(1083), SITE(181275)); set(self, NM(1083), t274114, SITE(181276)); t274114; });
{
Value k_112955 = get(get(get(live3_112936, NM(827), SITE(181277)), NM(1185), SITE(181278)), NM(1851), SITE(181279));
if (({ Value t274115 = k_112955; equal(t274115, get(self, NM(3944), SITE(181280))); })) {
(void)(k_112955 = null);
} else {
(void)({ const Value t274116 = k_112955; set(self, NM(3944), t274116, SITE(181281)); t274116; });
}
if (truthy(get(get(live3_112936, NM(1516), SITE(181282)), NM(1851), SITE(181283)))) {
{
(void)(k_112955 = get(get(live3_112936, NM(1516), SITE(181284)), NM(1851), SITE(181285)));
(void)({ const Value t274117 = null; set(get(live3_112936, NM(1516), SITE(181286)), NM(1851), t274117, SITE(181287)); t274117; });
}
}
if (truthy(k_112955)) {
{
(void)({ const Value t274118 = get(self, NM(3851), SITE(181288)); ({ const Value t274119[] = {TX(3009), made(SHAPE(1209), {Value(117.0), Value(({ Value t274120 = get(k_112955, NM(271), SITE(181289)); (num(t274120) * (3.0 + (8.0 * num(get(k_112955, NM(203), SITE(181290)))))); }))})}; invoke(t274118, NM(2528), SITE(181291), t274119, uint32_t(2)); }); });
(void)({ const Value t274121 = get(self, NM(1452), SITE(181292)); ({ const Value t274122[] = {Value((1.0 + (2.2 * num(get(k_112955, NM(203), SITE(181293))))))}; invoke(t274121, NM(1070), SITE(181294), t274122, uint32_t(1)); }); });
if (truthy(get(self, NM(2186), SITE(181295)))) {
(void)({ Value t274124 = get(self, NM(2186), SITE(181297)); ({ const Value t274123 = get(k_112955, NM(203), SITE(181296)); set(t274124, NM(1851), t274123, SITE(181298)); t274123; }); });
}
}
}
}
for (Walk t274125(listed({get(get(live3_112936, NM(827), SITE(181299)), NM(1449), SITE(181300)), get(get(live3_112936, NM(756), SITE(181301)), NM(1449), SITE(181302)), get(live3_112936, NM(1449), SITE(181303))})); t274125.next();) { Value l_112956 = t274125.now();
while (truthy(lengthOf(l_112956, SITE(181304)))) {
(void)({ const Value t274126 = get(self, NM(1449), SITE(181305)); ({ const Value t274127[] = {({ const Value t274128 = l_112956; invoke(t274128, NM(224), SITE(181306), nullptr, uint32_t(0)); })}; invoke(t274126, NM(2), SITE(181307), t274127, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1449), SITE(181308)), SITE(181309)), Value(40.0), 1)) {
(void)({ const Value t274129 = get(self, NM(1449), SITE(181310)); invoke(t274129, NM(224), SITE(181311), nullptr, uint32_t(0)); });
}
(void)({ const Value t274130 = get(get(live3_112936, NM(827), SITE(181312)), NM(450), SITE(181313)); set(self, NM(450), t274130, SITE(181314)); t274130; });
if ((Jmod(({ const Value t274131 = self; const double t274133 = num(get(t274131, NM(126), SITE(181315))); const double t274134 = (t274133 + 1.0); set(t274131, NM(126), Value(t274134), SITE(181316)); t274133; }), 3.0) == 0.0)) {
{
Value c2_112957 = ({ const Value t274137 = ({ const Value t274135 = get(self, NM(500), SITE(181317)); ({ const Value t274136[] = {get(self, NM(1911), SITE(181318)), get(self, NM(488), SITE(181319))}; invoke(t274135, NM(681), SITE(181320), t274136, uint32_t(2)); }); }); set(self, NM(501), t274137, SITE(181321)); t274137; });
(void)({ const Value t274138 = get(self, NM(3851), SITE(181322)); ({ const Value t274139[] = {TX(3062), made(SHAPE(2750), {element(c2_112957, 0.0), element(c2_112957, 1.0), element(c2_112957, 2.0), element(c2_112957, 3.0), element(c2_112957, 4.0)})}; invoke(t274138, NM(2528), SITE(181323), t274139, uint32_t(2)); }); });
{
Value e_112958 = ({ Value t274140 = get(self, NM(500), SITE(181324)); f5523(t274140, get(self, NM(1911), SITE(181325))); }); Value o_112959 = ({ const Value t274142 = self; Value t274141 = get(t274142, NM(541), SITE(181326)); if (!truthy(t274141)) { t274141 = Value(array()); set(t274142, NM(541), t274141, SITE(181327)); } t274141; });
if (truthy(({ const bool t274145 = (Jmod(num(get(self, NM(126), SITE(181328))), 60.0) == 1.0); t274145 ? Value(t274145) : ({ const Value t274143 = e_112958; ({ const Value t274144[] = {Value(function(w19735, "", 2, {o_112959}, 2))}; invoke(t274143, NM(73), SITE(181329), t274144, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t274146 = e_112958; set(self, NM(541), t274146, SITE(181330)); t274146; });
(void)({ const Value t274147 = get(self, NM(3851), SITE(181331)); ({ const Value t274148[] = {TX(5352), made(SHAPE(1245), {element(e_112958, 0.0), element(e_112958, 1.0), element(e_112958, 2.0), element(e_112958, 3.0)})}; invoke(t274147, NM(2528), SITE(181332), t274148, uint32_t(2)); }); });
}
}
if (truthy(element(e_112958, 4.0))) {
(void)({ const Value t274149 = get(self, NM(3851), SITE(181333)); ({ const Value t274150[] = {TX(3009), made(SHAPE(1209), {Value(126.0), Value(({ Value t274154 = element(e_112958, 4.0); (num(t274154) - ({ Value t274153 = ({ double t274152 = ({ Value t274151 = get(self, NM(1911), SITE(181334)); Jmod(num(t274151), num(element(e_112958, 4.0))); }); add(Value(t274152), element(e_112958, 4.0)); }); Jmod(num(t274153), num(element(e_112958, 4.0))); })); }))})}; invoke(t274149, NM(2528), SITE(181335), t274150, uint32_t(2)); }); });
}
}
if ((Jmod(num(get(self, NM(126), SITE(181336))), 600.0) == 1.0)) {
(void)({ const Value t274155 = self; invoke(t274155, NM(1331), SITE(181337), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(126), SITE(181338))), 6.0) == 1.0)) {
(void)({ const Value t274156 = get(self, NM(2462), SITE(181339)); ({ const Value t274157[] = {Value(function(w19736, "", 2, {self}, 2)), made(SHAPE(2751), {Value((truthy(({ const Value t274158 = regex(TX(14685), ""); ({ const Value t274159[] = {get(f3_112934, NM(777), SITE(181340))}; invoke(t274158, NM(72), SITE(181341), t274159, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t274160 = get(self, NM(3851), SITE(181342)); invoke(t274160, NM(4193), SITE(181343), nullptr, uint32_t(0)); }), NM(702), SITE(181344)), Value(0.0)))})}; invoke(t274156, NM(2343), SITE(181345), t274157, uint32_t(2)); }); });
}
(void)({ const Value t274161 = self; invoke(t274161, NM(35), SITE(181346), nullptr, uint32_t(0)); });
return undefined;
}
// wide_ 167971
Value f19812(Value q2_113381, Value x_113137) { 
return ({ double t275583 = (truthy(element(q2_113381, 4.0)) ? 16.0 : 0.0); add(Value(t275583), get(({ const Value t275581 = x_113137; ({ const Value t275582[] = {element(q2_113381, 1.0)}; invoke(t275581, NM(28), SITE(183085), t275582, uint32_t(1)); }); }), NM(29), SITE(183086))); });
}
// draw 168754
Value w19895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value turn8_113683 = c[0]; 
Value c2_113684 = get(self, NM(186), SITE(183789)); Value x_113685 = get(self, NM(1393), SITE(183790)); Value w_113686 = get(c2_113684, NM(3841), SITE(183791)); Value h4_113687 = get(c2_113684, NM(3882), SITE(183792)); double d_113688 = Jmin(2.5, num(({ const Value t276342 = global(NM(422), SITE(183793)); truthy(t276342) ? t276342 : Value(1.0); })));
if ((!truthy(w_113686) || !truthy(h4_113687))) {
return undefined;
}
double W9_113689 = Jround((num(w_113686) * d_113688)); double H7_113690 = Jround((num(h4_113687) * d_113688));
if ((!equal(get(c2_113684, NM(29), SITE(183794)), Value(W9_113689)) || !equal(get(c2_113684, NM(42), SITE(183795)), Value(H7_113690)))) {
{
(void)({ const double t276343 = W9_113689; set(c2_113684, NM(29), Value(t276343), SITE(183796)); t276343; });
(void)({ const double t276344 = H7_113690; set(c2_113684, NM(42), Value(t276344), SITE(183797)); t276344; });
(void)({ const Value t276345 = null; set(self, NM(127), t276345, SITE(183798)); t276345; });
}
}
bool flat12_113691 = less(w_113686, h4_113687, 1); double vx_113692 = (flat12_113691 ? (num(w_113686) * 0.33) : (num(w_113686) / 2.0)); double hy2_113693 = (flat12_113691 ? (num(h4_113687) * 0.47) : (num(h4_113687) * 0.585)); double foot8_113694 = (flat12_113691 ? (num(h4_113687) * 0.84) : (num(h4_113687) * 0.925)); double cw_113695 = (flat12_113691 ? Jmin(150.0, (num(h4_113687) * 0.33)) : ({ double t276346 = (num(w_113686) * 0.31); Jmin(t276346, (num(h4_113687) * 0.27)); })); double F6_113696 = 420.0; double Z7_113697 = 6.0; double high4_113698 = (((foot8_113694 - hy2_113693) * 1.9) / cw_113695); Value S44_113699 = get(self, NM(474), SITE(183799)); double bend4_113700 = ({ double t276347 = (0.0011 * std::sin((num(S44_113699) / 310.0))); (t276347 + (0.0007 * std::sin(((num(S44_113699) / 117.0) + 1.0)))); });
(void)({ const Value t276348 = x_113685; ({ const Value t276349[] = {Value(d_113688), Value(0.0), Value(0.0), Value(d_113688), Value(0.0), Value(0.0)}; invoke(t276348, NM(118), SITE(183800), t276349, uint32_t(6)); }); });
if (!truthy(get(self, NM(127), SITE(183801)))) {
(void)({ const Value t276352 = ({ const Value t276350 = self; ({ const Value t276351[] = {x_113685, w_113686, h4_113687, Value(hy2_113693), Value(vx_113692)}; invoke(t276350, NM(4265), SITE(183802), t276351, uint32_t(5)); }); }); set(self, NM(127), t276352, SITE(183803)); t276352; });
}
Value g_113701 = get(self, NM(127), SITE(183804)); double K2_113702 = ((cw_113695 / 1.9) * Z7_113697); double me_113703 = ((num(get(self, NM(7), SITE(183805))) - 1.0) * 3.6); double eye5_113704 = (me_113703 * 0.6);
(void)({ const Value t276353 = get(g_113701, NM(602), SITE(183806)); set(x_113685, NM(27), t276353, SITE(183807)); t276353; });
(void)({ const Value t276354 = x_113685; ({ const Value t276355[] = {Value(0.0), Value(0.0), w_113686, Value((hy2_113693 + 1.0))}; invoke(t276354, NM(46), SITE(183808), t276355, uint32_t(4)); }); });
(void)({ const Value t276356 = get(g_113701, NM(575), SITE(183809)); set(x_113685, NM(27), t276356, SITE(183810)); t276356; });
(void)({ const Value t276357 = x_113685; ({ const Value t276358[] = {Value(0.0), Value(0.0), w_113686, Value((hy2_113693 + 1.0))}; invoke(t276357, NM(46), SITE(183811), t276358, uint32_t(4)); }); });
(void)({ const Value t276359 = self; const Value t276361 = get(t276359, NM(152), SITE(183812)); const Value t276362 = add(t276361, Value((((bend4_113700 * 33.0) * num(get(self, NM(2637), SITE(183813)))) * 420.0))); set(t276359, NM(152), t276362, SITE(183814)); t276362; });
{ double r4_113717 = 0.0;
for (; (r4_113717 < 3.0); (r4_113717 = (r4_113717 + 1.0))) {
{
double a2_113718 = (num(({ Value t276364 = listed({Value(30.0), Value(21.0), Value(12.0)}); element(t276364, r4_113717); })) * (flat12_113691 ? 1.1 : 1.0)); double off3_113719 = ({ double t276369 = ({ double t276367 = ({ Value t276366 = get(self, NM(152), SITE(183815)); (num(t276366) * num(({ Value t276365 = listed({Value(0.4), Value(0.7), Value(1.0)}); element(t276365, r4_113717); }))); }); (t276367 + (r4_113717 * 400.0)); }); (t276369 + (eye5_113704 * num(({ Value t276368 = listed({Value(0.3), Value(0.7), Value(1.4)}); element(t276368, r4_113717); })))); });
(void)({ const Value t276371 = ({ Value t276370 = get(g_113701, NM(1461), SITE(183816)); element(t276370, r4_113717); }); set(x_113685, NM(27), t276371, SITE(183817)); t276371; });
(void)({ const Value t276372 = x_113685; invoke(t276372, NM(119), SITE(183818), nullptr, uint32_t(0)); });
(void)({ const Value t276373 = x_113685; ({ const Value t276374[] = {Value(0.0), Value((hy2_113693 + 1.0))}; invoke(t276373, NM(326), SITE(183819), t276374, uint32_t(2)); }); });
{ double i_113720 = 0.0;
for (; (i_113720 <= 44.0); (i_113720 = (i_113720 + 1.0))) {
{
double p_113721 = ((i_113720 * num(w_113686)) / 44.0); double u_113722 = ((p_113721 + off3_113719) / num(({ Value t276376 = listed({Value(120.0), Value(84.0), Value(58.0)}); element(t276376, r4_113717); })));
(void)({ const Value t276377 = x_113685; ({ const Value t276378[] = {Value(p_113721), Value((hy2_113693 - (a2_113718 * ({ double t276379 = ((0.55 + (0.3 * std::sin(u_113722))) + (0.22 * std::sin(((u_113722 * 2.3) + r4_113717)))); (t276379 + (0.12 * std::fabs(std::sin(((u_113722 * 4.1) + (2.0 * r4_113717)))))); }))))}; invoke(t276377, NM(276), SITE(183820), t276378, uint32_t(2)); }); });
}
} }
(void)({ const Value t276380 = x_113685; ({ const Value t276381[] = {w_113686, Value((hy2_113693 + 1.0))}; invoke(t276380, NM(276), SITE(183821), t276381, uint32_t(2)); }); });
(void)({ const Value t276382 = x_113685; invoke(t276382, NM(204), SITE(183822), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t276383 = get(g_113701, NM(104), SITE(183823)); set(x_113685, NM(27), t276383, SITE(183824)); t276383; });
(void)({ const Value t276384 = x_113685; ({ const Value t276385[] = {Value(0.0), Value(hy2_113693), w_113686, Value((num(h4_113687) - hy2_113693))}; invoke(t276384, NM(46), SITE(183825), t276385, uint32_t(4)); }); });
Value ZS_113707 = get(self, NM(4266), SITE(183826));

(void)f19899((-60.0), (-6.6), 9.0, 18.0, get(g_113701, NM(1407), SITE(183827)), MISSING, MISSING, x_113685, S44_113699, vx_113692, eye5_113704, bend4_113700, K2_113702, hy2_113693, high4_113698);
(void)f19899(6.6, 60.0, 9.0, 18.0, get(g_113701, NM(1407), SITE(183828)), MISSING, MISSING, x_113685, S44_113699, vx_113692, eye5_113704, bend4_113700, K2_113702, hy2_113693, high4_113698);
(void)f19898((-6.6), 6.6, get(g_113701, NM(899), SITE(183829)), x_113685, ZS_113707, vx_113692, eye5_113704, bend4_113700, K2_113702, hy2_113693, high4_113698);
(void)f19898((-6.0), 6.0, get(g_113701, NM(695), SITE(183830)), x_113685, ZS_113707, vx_113692, eye5_113704, bend4_113700, K2_113702, hy2_113693, high4_113698);
(void)f19899((-5.4), 5.4, 11.0, 37.0, TX(14851), MISSING, MISSING, x_113685, S44_113699, vx_113692, eye5_113704, bend4_113700, K2_113702, hy2_113693, high4_113698);
(void)f19898((-5.55), (-5.38), get(g_113701, NM(49), SITE(183831)), x_113685, ZS_113707, vx_113692, eye5_113704, bend4_113700, K2_113702, hy2_113693, high4_113698);
(void)f19898(5.38, 5.55, get(g_113701, NM(49), SITE(183832)), x_113685, ZS_113707, vx_113692, eye5_113704, bend4_113700, K2_113702, hy2_113693, high4_113698);
(void)f19899((-1.88), (-1.72), 4.0, 12.0, get(g_113701, NM(49), SITE(183833)), MISSING, MISSING, x_113685, S44_113699, vx_113692, eye5_113704, bend4_113700, K2_113702, hy2_113693, high4_113698);
(void)f19899(1.72, 1.88, 4.0, 12.0, get(g_113701, NM(49), SITE(183834)), MISSING, MISSING, x_113685, S44_113699, vx_113692, eye5_113704, bend4_113700, K2_113702, hy2_113693, high4_113698);
for (Walk t276386(listed({Value((-1.0)), Value(1.0)})); t276386.next();) { Value s2_113738 = t276386.now();
{

{ double i_113747 = std::floor((num(add(S44_113699, Value(230.0))) / 13.0));
for (; ({ double t276388 = (i_113747 * 13.0); less(Value(t276388), add(S44_113699, Value(3.0)), 1); }); (i_113747 = (i_113747 - 1.0))) {
{
double z_113748 = ((i_113747 * 13.0) - num(S44_113699)); double j_113749 = Jmod(({ double t276389 = (i_113747 * 37.0); (t276389 + (less(s2_113738, Value(0.0), 1) ? 11.0 : 0.0)); }), 17.0); double o_113750 = (num(s2_113738) * (10.5 + (j_113749 * 1.15))); double u_113751 = (K2_113702 / z_113748); Value a2_113752 = ({ const Value t276390[] = {Value(((230.0 - z_113748) / 70.0))}; call(G.clamp36_5568, undefined, t276390, uint32_t(1)); }); double tall2_113753 = (5.0 + (Jmod(j_113749, 5.0) * 1.1)); double q2_113754 = f19896(o_113750, Value(z_113748), vx_113692, eye5_113704, bend4_113700, K2_113702); double y2_113755 = f19897(Value(z_113748), hy2_113693, high4_113698, K2_113702);
if (((q2_113754 < ((-tall2_113753) * u_113751)) || less(Value(q2_113754), add(w_113686, Value((tall2_113753 * u_113751))), 1))) {
continue;
}
(void)({ const Value t276391 = a2_113752; set(x_113685, NM(30), t276391, SITE(183835)); t276391; });
(void)({ const Value t276392 = element(get(g_113701, NM(574), SITE(183836)), Jmod(j_113749, 3.0)); set(x_113685, NM(27), t276392, SITE(183837)); t276392; });
(void)({ const Value t276393 = x_113685; invoke(t276393, NM(119), SITE(183838), nullptr, uint32_t(0)); });
{ double k2_113756 = 0.0;
for (; (k2_113756 < 3.0); (k2_113756 = (k2_113756 + 1.0))) {
{
double b_113757 = (y2_113755 - ((tall2_113753 * u_113751) * (0.14 + (k2_113756 * 0.25)))); double e_113758 = ((tall2_113753 * u_113751) * (0.24 - (k2_113756 * 0.055)));
(void)({ const Value t276395 = x_113685; ({ const Value t276396[] = {Value((q2_113754 - e_113758)), Value(b_113757)}; invoke(t276395, NM(326), SITE(183839), t276396, uint32_t(2)); }); });
(void)({ const Value t276397 = x_113685; ({ const Value t276398[] = {Value(q2_113754), Value((b_113757 - ((tall2_113753 * u_113751) * 0.42)))}; invoke(t276397, NM(276), SITE(183840), t276398, uint32_t(2)); }); });
(void)({ const Value t276399 = x_113685; ({ const Value t276400[] = {Value((q2_113754 + e_113758)), Value(b_113757)}; invoke(t276399, NM(276), SITE(183841), t276400, uint32_t(2)); }); });
}
} }
(void)({ const Value t276401 = x_113685; invoke(t276401, NM(204), SITE(183842), nullptr, uint32_t(0)); });
(void)({ const Value t276402 = x_113685; ({ const Value t276403[] = {Value((q2_113754 - (0.12 * u_113751))), Value((y2_113755 - ((tall2_113753 * u_113751) * 0.16))), Value((0.24 * u_113751)), Value(((tall2_113753 * u_113751) * 0.17))}; invoke(t276402, NM(46), SITE(183843), t276403, uint32_t(4)); }); });
}
} }
(void)({ const double t276404 = 1.0; set(x_113685, NM(30), Value(t276404), SITE(183844)); t276404; });
(void)({ const Value t276405 = TX(14852); set(x_113685, NM(27), t276405, SITE(183845)); t276405; });
(void)({ const Value t276406 = x_113685; invoke(t276406, NM(119), SITE(183846), nullptr, uint32_t(0)); });
{ double i_113759 = std::ceil((num(add(S44_113699, Value(2.0))) / 4.0));
for (; (((i_113759 * 4.0) - num(S44_113699)) < 90.0); (i_113759 = (i_113759 + 1.0))) {
{
double z_113760 = ((i_113759 * 4.0) - num(S44_113699)); double u_113761 = (K2_113702 / z_113760);
(void)({ const Value t276408 = x_113685; ({ const Value t276409[] = {Value((f19896((num(s2_113738) * 7.18), Value(z_113760), vx_113692, eye5_113704, bend4_113700, K2_113702) - (0.05 * u_113761))), Value((f19897(Value(z_113760), hy2_113693, high4_113698, K2_113702) - (0.7 * u_113761))), Value((0.1 * u_113761)), Value((0.7 * u_113761))}; invoke(t276408, NM(120), SITE(183847), t276409, uint32_t(4)); }); });
}
} }
(void)({ const Value t276410 = x_113685; invoke(t276410, NM(204), SITE(183848), nullptr, uint32_t(0)); });
(void)f19900(0.45, 0.78, TX(14853), x_113685, ZS_113707, K2_113702, s2_113738, hy2_113693, high4_113698, vx_113692, eye5_113704, bend4_113700);
(void)f19900(0.7, 0.78, TX(1835), x_113685, ZS_113707, K2_113702, s2_113738, hy2_113693, high4_113698, vx_113692, eye5_113704, bend4_113700);
(void)({ const Value t276411 = TX(14854); set(x_113685, NM(27), t276411, SITE(183849)); t276411; });
(void)({ const Value t276412 = x_113685; invoke(t276412, NM(119), SITE(183850), nullptr, uint32_t(0)); });
{ double i_113762 = std::ceil((num(add(S44_113699, Value(4.0))) / 25.0));
for (; (((i_113762 * 25.0) - num(S44_113699)) < 170.0); (i_113762 = (i_113762 + 1.0))) {
{
double z_113763 = ((i_113762 * 25.0) - num(S44_113699)); double u_113764 = (K2_113702 / z_113763); double r4_113765 = Jmax(0.7, (0.07 * u_113764));
(void)({ const Value t276414 = x_113685; ({ const Value t276415[] = {Value((f19896((num(s2_113738) * 6.9), Value(z_113763), vx_113692, eye5_113704, bend4_113700, K2_113702) - r4_113765)), Value(((f19897(Value(z_113763), hy2_113693, high4_113698, K2_113702) - (0.95 * u_113764)) - r4_113765)), Value((2.0 * r4_113765)), Value((2.0 * r4_113765))}; invoke(t276414, NM(120), SITE(183851), t276415, uint32_t(4)); }); });
}
} }
(void)({ const Value t276416 = x_113685; invoke(t276416, NM(204), SITE(183852), nullptr, uint32_t(0)); });
}
}
double cx_113710 = f19896(me_113703, Value(Z7_113697), vx_113692, eye5_113704, bend4_113700, K2_113702); Value k_113711 = get(self, NM(1137), SITE(183853)); double y_113712 = f19897(Value(Z7_113697), hy2_113693, high4_113698, K2_113702); Value lean6_113713 = ({ const Value t276417[] = {Value((num(get(self, NM(847), SITE(183854))) * 0.02)), Value((-0.045)), Value(0.045)}; call(G.clamp36_5568, undefined, t276417, uint32_t(3)); });
(void)({ const Value t276418 = x_113685; invoke(t276418, NM(35), SITE(183855), nullptr, uint32_t(0)); });
(void)({ const Value t276419 = x_113685; ({ const Value t276420[] = {Value(cx_113710), Value(y_113712)}; invoke(t276419, NM(187), SITE(183856), t276420, uint32_t(2)); }); });
if (truthy(k_113711)) {
{
(void)({ const Value t276421 = x_113685; ({ const Value t276422[] = {Value(1.0), Value((num(lean6_113713) * 0.35)), Value(((-num(lean6_113713)) * 1.6)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t276421, NM(1528), SITE(183857), t276422, uint32_t(6)); }); });
double u_113766 = (cw_113695 / num(get(k_113711, NM(62), SITE(183858))));
(void)({ const Value t276423 = x_113685; ({ const Value t276424[] = {get(k_113711, NM(186), SITE(183859)), Value(((-num(get(k_113711, NM(58), SITE(183860)))) * u_113766)), Value(((-num(get(k_113711, NM(433), SITE(183861)))) * u_113766)), Value((num(get(k_113711, NM(4), SITE(183862))) * u_113766)), Value((num(get(k_113711, NM(140), SITE(183863))) * u_113766))}; invoke(t276423, NM(47), SITE(183864), t276424, uint32_t(5)); }); });
(void)({ const Value t276425 = TX(742); set(x_113685, NM(517), t276425, SITE(183865)); t276425; });
for (Walk t276426(listed({Value((-1.0)), Value(1.0)})); t276426.next();) { Value q2_113767 = t276426.now();
{
(void)({ const Value t276427 = get(g_113701, NM(133), SITE(183866)); set(x_113685, NM(27), t276427, SITE(183867)); t276427; });
(void)({ const Value t276428 = x_113685; invoke(t276428, NM(35), SITE(183868), nullptr, uint32_t(0)); });
(void)({ const Value t276429 = x_113685; ({ const Value t276430[] = {Value(((num(q2_113767) * cw_113695) * 0.345)), Value(((-cw_113695) * 0.41))}; invoke(t276429, NM(187), SITE(183869), t276430, uint32_t(2)); }); });
(void)({ const Value t276431 = x_113685; ({ const Value t276432[] = {Value(((-cw_113695) * 0.2)), Value(((-cw_113695) * 0.2)), Value((cw_113695 * 0.4)), Value((cw_113695 * 0.4))}; invoke(t276431, NM(46), SITE(183870), t276432, uint32_t(4)); }); });
(void)({ const Value t276433 = x_113685; invoke(t276433, NM(40), SITE(183871), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t276434 = x_113685; invoke(t276434, NM(40), SITE(183872), nullptr, uint32_t(0)); });
if (truthy(get(g_113701, NM(101), SITE(183873)))) {
{
(void)({ const Value t276435 = get(g_113701, NM(101), SITE(183874)); set(x_113685, NM(27), t276435, SITE(183875)); t276435; });
(void)({ const Value t276436 = x_113685; ({ const Value t276437[] = {Value(0.0), Value((num(h4_113687) * 0.9)), w_113686, Value(((num(h4_113687) * 0.1) + 1.0))}; invoke(t276436, NM(46), SITE(183876), t276437, uint32_t(4)); }); });
}
}
(void)({ const Value t276438 = self; ({ const Value t276439[] = {x_113685, Value((flat12_113691 ? vx_113692 : (num(w_113686) / 2.0))), Value((flat12_113691 ? (hy2_113693 * 0.56) : ((hy2_113693 - Jmin(86.0, (hy2_113693 * 0.235))) - 12.0))), Value((flat12_113691 ? Jmin(74.0, (hy2_113693 * 0.34)) : Jmin(86.0, (hy2_113693 * 0.235)))), turn8_113683, Value(flat12_113691)}; invoke(t276438, NM(2567), SITE(183877), t276439, uint32_t(6)); }); });
return undefined;
}
// function 169002
Value w19909(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_113819 = c.fn->held_()[0]; const Value c2_113822 = c.fn->held_()[1];  Value a2_113823 = c[0]; 
return ({ const Value t276614 = ({ const Value t276607 = G.LONG11_5588; ({ const Value t276608[] = {a2_113823}; invoke(t276607, NM(84), SITE(183982), t276608, uint32_t(1)); }); }); !truthy(t276614) ? t276614 : ({ const Value t276610 = ({ const Value t276609[] = {element(m3_113819, a2_113823)}; call(G.codes_5586, undefined, t276609, uint32_t(1)); }); ({ const Value t276611[] = {({ const Value t276612 = c2_113822; ({ const Value t276613[] = {Value(0.0), Value((-1.0))}; invoke(t276612, NM(74), SITE(183983), t276613, uint32_t(2)); }); })}; invoke(t276610, NM(443), SITE(183984), t276611, uint32_t(1)); }); }); });
}
// on14 169342
Value f19958(double a2_113946, double b_113947, Box* s2_113940, Box* w_113941) { 
(void)(s2_113940->v = Value(Jmax(num(s2_113940->v), a2_113946)));
(void)(w_113941->v = Value(Jmax(num(w_113941->v), b_113947)));
return undefined;
}
// constructor 169554
Value w19965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value course2_113978 = c[0]; Value world_113979 = c[1]; Value t277160 = c[2]; if (t277160.undef()) t277160 = Value(object()); Value o_113980 = t277160; 
(void)({ const Value t277161 = course2_113978; set(self, NM(1830), t277161, SITE(184466)); t277161; });
(void)({ const Value t277162 = world_113979; set(self, NM(500), t277162, SITE(184467)); t277162; });
(void)({ const Value t277163 = get(course2_113978, NM(103), SITE(184468)); set(self, NM(486), t277163, SITE(184469)); t277163; });
(void)({ const Value t277164 = get(course2_113978, NM(85), SITE(184470)); set(self, NM(85), t277164, SITE(184471)); t277164; });
(void)({ const double t277165 = G.STEP16_5605; set(self, NM(681), Value(t277165), SITE(184472)); t277165; });
(void)({ const Value t277167 = ({ const Value t277166 = get(o_113980, NM(2019), SITE(184473)); !t277166.none() ? t277166 : Value(1.0); }); set(self, NM(2019), t277167, SITE(184474)); t277167; });
double n3_113981 = ({ const double t277170 = std::ceil(({ Value t277169 = ({ Value t277168 = get(course2_113978, NM(85), SITE(184475)); add(t277168, Value(G.TAIL2_5606)); }); (num(t277169) / G.STEP16_5605); })); set(self, NM(126), Value(t277170), SITE(184476)); t277170; });
for (Walk t277171(listed({TX(14422), TX(14906), TX(1001), TX(2680), TX(14907), TX(9), TX(13), TX(14908), TX(14909)})); t277171.next();) { Value k_113982 = t277171.now();
(void)({ const Value t277173 = ({ const Value t277172[] = {Value((n3_113981 + 1.0))}; construct(global(NM(205), SITE(184477)), t277172, uint32_t(1)); }); put(self, k_113982, t277173); t277173; });
}
(void)({ const Value t277175 = ({ const Value t277174[] = {Value((n3_113981 + 1.0))}; construct(global(NM(77), SITE(184478)), t277174, uint32_t(1)); }); set(self, NM(685), t277175, SITE(184479)); t277175; });
(void)({ const Value t277177 = ({ const Value t277176[] = {Value((n3_113981 + 1.0))}; construct(global(NM(77), SITE(184480)), t277176, uint32_t(1)); }); set(self, NM(484), t277177, SITE(184481)); t277177; });
{ double k_113983 = 0.0;
for (; (k_113983 <= n3_113981); (k_113983 = (k_113983 + 1.0))) {
{
Value s2_113984 = ({ Value t277180 = get(self, NM(486), SITE(184482)); add(t277180, Value(({ double t277179 = k_113983; (t277179 * G.STEP16_5605); }))); }); Value p_113985 = ({ const Value t277181 = world_113979; ({ const Value t277182[] = {s2_113984, Value(12.0)}; invoke(t277181, NM(81), SITE(184483), t277182, uint32_t(2)); }); }); Value q2_113986 = ({ const Value t277183 = world_113979; ({ const Value t277184[] = {s2_113984}; invoke(t277183, NM(497), SITE(184484), t277184, uint32_t(1)); }); }); Value c2_113987 = (truthy(get(course2_113978, NM(81), SITE(184486))) ? ({ const Value t277185 = course2_113978; ({ const Value t277186[] = {s2_113984}; invoke(t277185, NM(81), SITE(184485), t277186, uint32_t(1)); }); }) : null); double K2_113988 = std::fabs(num(get(p_113985, NM(747), SITE(184487))));
(void)({ Value t277192 = get(self, NM(747), SITE(184490)); double t277193 = k_113983; ({ const Value t277191 = ({ const Value t277190 = ({ Value t277188; t277188 = ({ const Value t277189 = c2_113987; if (t277189.none()) goto L277187; get(t277189, NM(747), SITE(184488)); }); L277187: t277188; }); !t277190.none() ? t277190 : get(p_113985, NM(747), SITE(184489)); }); put(t277192, Value(t277193), t277191); t277191; }); });
(void)({ Value t277195 = get(self, NM(674), SITE(184492)); double t277196 = k_113983; ({ const Value t277194 = get(p_113985, NM(674), SITE(184491)); put(t277195, Value(t277196), t277194); t277194; }); });
(void)({ Value t277202 = get(self, NM(2059), SITE(184494)); double t277203 = k_113983; ({ const double t277201 = Jmin(999.0, num(({ const Value t277200 = ({ Value t277198; t277198 = ({ const Value t277199 = c2_113987; if (t277199.none()) goto L277197; get(t277199, NM(2059), SITE(184493)); }); L277197: t277198; }); truthy(t277200) ? t277200 : Value(((K2_113988 > 0.000001) ? std::sqrt((9.81 / K2_113988)) : 999.0)); }))); put(t277202, Value(t277203), Value(t277201)); t277201; }); });
(void)({ Value t277209 = get(self, NM(756), SITE(184498)); double t277210 = k_113983; ({ const Value t277208 = (truthy(({ Value t277206; t277206 = ({ const Value t277207 = get(world_113979, NM(104), SITE(184496)); if (t277207.none()) goto L277205; get(t277207, NM(1064), SITE(184497)); }); L277205: t277206; })) ? Value(1.0) : ({ const Value t277204[] = {Value((num(get(p_113985, NM(753), SITE(184495))) / 1.2)), Value(0.5), Value(1.3)}; call(G.clamp4_264, undefined, t277204, uint32_t(3)); })); put(t277209, Value(t277210), t277208); t277208; }); });
double own9_113989 = Jmax(1.0, num(({ const Value t277211[] = {q2_113986, Value(1.0)}; call(G.lanesOf_300, undefined, t277211, uint32_t(2)); }))); double other2_113990 = Jmax(0.0, num(({ const Value t277212[] = {q2_113986, Value((-1.0))}; call(G.lanesOf_300, undefined, t277212, uint32_t(2)); }))); bool fenced_113991 = less(get(q2_113986, NM(763), SITE(184499)), Value(0.02), 1); double all6_113992 = (truthy(({ const Value t277213 = get(course2_113978, NM(656), SITE(184500)); !truthy(t277213) ? t277213 : Value(!fenced_113991); })) ? (own9_113989 + other2_113990) : own9_113989);
(void)({ Value t277215 = get(self, NM(484), SITE(184501)); ({ const double t277214 = own9_113989; put(t277215, Value(k_113983), Value(t277214)); t277214; }); });
(void)({ Value t277217 = get(self, NM(1422), SITE(184503)); double t277218 = k_113983; ({ const Value t277216 = get(q2_113986, NM(1422), SITE(184502)); put(t277217, Value(t277218), t277216); t277216; }); });
(void)({ Value t277220 = get(self, NM(685), SITE(184504)); ({ const double t277219 = all6_113992; put(t277220, Value(k_113983), Value(t277219)); t277219; }); });
Value v_113993 = (truthy(get(p_113985, NM(720), SITE(184512))) ? get(G.VERGE_5607, NM(720), SITE(184505)) : (truthy(({ const Value t277222 = get(p_113985, NM(751), SITE(184510)); truthy(t277222) ? t277222 : get(p_113985, NM(565), SITE(184511)); })) ? get(G.VERGE_5607, NM(751), SITE(184506)) : (truthy(get(p_113985, NM(487), SITE(184509))) ? get(G.VERGE_5607, NM(487), SITE(184507)) : (truthy(({ const Value t277221[] = {world_113979, s2_113984}; call(G.deckOn_1809, undefined, t277221, uint32_t(2)); })) ? get(G.VERGE_5607, NM(1244), SITE(184508)) : Value(G.WIDE14_5608))))); double r4_113994 = (-num(({ const Value t277228 = ({ Value t277224; t277224 = ({ const Value t277226 = ({ const Value t277225 = c2_113987; if (t277225.none()) goto L277223; get(t277225, NM(673), SITE(184513)); }); if (t277226.none()) goto L277223; element(t277226, 0.0); }); L277223: t277224; }); !t277228.none() ? t277228 : ({ double t277227 = G.HALF_290; add(Value(t277227), get(q2_113986, NM(203), SITE(184514))); }); }))); Value l_113995 = ({ const Value t277240 = ({ Value t277230; t277230 = ({ const Value t277232 = ({ const Value t277231 = c2_113987; if (t277231.none()) goto L277229; get(t277231, NM(673), SITE(184515)); }); if (t277232.none()) goto L277229; element(t277232, 1.0); }); L277229: t277230; }); !t277240.none() ? t277240 : ((all6_113992 > own9_113989) ? ({ Value t277237 = ({ Value t277236 = ({ double t277235 = ({ double t277234 = G.LANE_288; (t277234 * num(({ double t277233 = (num(get(q2_113986, NM(126), SITE(184516))) - 1.0); add(Value(t277233), get(q2_113986, NM(302), SITE(184517))); }))); }); add(Value(t277235), get(q2_113986, NM(1422), SITE(184518))); }); add(t277236, Value(G.HALF_290)); }); add(t277237, get(q2_113986, NM(57), SITE(184519))); }) : Value(({ double t277239 = ({ double t277238 = G.LANE_288; (t277238 * (num(get(q2_113986, NM(126), SITE(184520))) - 1.0)); }); (t277239 + G.HALF_290); }))); });
(void)({ Value t277242 = get(self, NM(595), SITE(184521)); ({ const double t277241 = r4_113994; put(t277242, Value(k_113983), Value(t277241)); t277241; }); });
(void)({ Value t277244 = get(self, NM(12), SITE(184522)); ({ const Value t277243 = l_113995; put(t277244, Value(k_113983), t277243); t277243; }); });
(void)({ Value t277246 = get(self, NM(2048), SITE(184523)); double t277247 = k_113983; ({ const double t277245 = (r4_113994 - num(v_113993)); put(t277246, Value(t277247), Value(t277245)); t277245; }); });
(void)({ Value t277252 = get(self, NM(2049), SITE(184526)); double t277253 = k_113983; ({ const Value t277251 = (fenced_113991 ? Value(({ double t277250 = ({ double t277249 = ({ double t277248 = G.LANE_288; (t277248 * (num(get(q2_113986, NM(126), SITE(184524))) - 1.0)); }); (t277249 + G.HALF_290); }); (t277250 + Jmax(0.3, ((num(get(q2_113986, NM(1422), SITE(184525))) / 2.0) - 0.5))); })) : add(l_113995, v_113993)); put(t277252, Value(t277253), t277251); t277251; }); });
}
} }
return self;
}
// function 170115
Value w19998(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_114188 = c.fn->held_()[0]; Box* n3_114189 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t277992[] = {seed2_114188, Value(513.0), (n3_114189->v = Value((num(n3_114189->v) + 1.0)))}; call(G.hash_268, undefined, t277992, uint32_t(3)); });
}
// again 170184
Value w20013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_114231 = get(self, NM(219), SITE(185397));
if ((!equal(get(W9_114231, NM(1912), SITE(185398)), TX(2396)) && !equal(get(W9_114231, NM(1912), SITE(185399)), TX(644)))) {
return undefined;
}
if (truthy(get(self, NM(2597), SITE(185400)))) {
return ({ const Value t278023 = get(self, NM(2597), SITE(185401)); invoke(t278023, NM(4298), SITE(185402), nullptr, uint32_t(0)); });
}
(void)({ const Value t278024 = TX(2396); set(W9_114231, NM(1912), t278024, SITE(185403)); t278024; });
(void)({ const double t278025 = 0.0; set(W9_114231, NM(197), Value(t278025), SITE(185404)); t278025; });
(void)({ const bool t278026 = false; set(W9_114231, NM(2253), Value(t278026), SITE(185405)); t278026; });
(void)({ const double t278028 = ({ const double t278027 = 0.0; set(self, NM(2212), Value(t278027), SITE(185406)); t278027; }); set(self, NM(780), Value(t278028), SITE(185407)); t278028; });
return undefined;
}
// lines 171474
Value w20154(const Call& c) { Globals& G = *now_; (void)c;     Value x_114474 = c[0]; 
return ({ Arr* t278558 = array(7); t278558->push(listed({TX(2651), TX(14984), TX(606)})); t278558->push(listed({TX(2), glue({TX(15362), ({ const Value t278559[] = {G.FOOT4_5663}; call(G.cap2_5665, undefined, t278559, uint32_t(1)); }), TX(2883)})})); t278558->push(listed({TX(2), TX(15363)})); t278558->push(listed({TX(2651), TX(15286), TX(15104)})); t278558->push(listed({TX(2651), TX(15364), TX(15104)})); spread(t278558, (equal(get(get(x_114474, NM(550), SITE(186106)), NM(1588), SITE(186107)), TX(14994)) ? listed({listed({TX(2651), TX(15365), TX(6779)})}) : listed({listed({TX(2651), TX(15366), TX(6779)})}))); t278558->push(listed({TX(2651), TX(15367), TX(6779)})); Value{t278558}; });
}
// ask 171642
Value w20210(const Call& c) { (void)c;      
return listed({TX(15543), listed({listed({TX(3238), TX(15544), TX(15545)}), listed({TX(3237), TX(15546), TX(15547)}), listed({TX(2593), TX(15548), TX(15549)}), listed({TX(3058), TX(15550), TX(15551)})})});
}
// ask 171724
Value w20227(const Call& c) { (void)c;     Value x_114539 = c[0]; 
return listed({TX(15628), listed({listed({TX(14302), TX(15629), TX(15630)}), listed({TX(3556), TX(15631), TX(15632)})})});
}
// bikey 172619
Value w20366(const Call& c) { Globals& G = *now_; (void)c;     Value i_114715 = c[0]; 
return Value(equal(({ const Value t278772[] = {i_114715}; call(G.kindOf8_5733, undefined, t278772, uint32_t(1)); }), TX(772)));
}
// function 172770
Value w20395(const Call& c) { Globals& G = *now_; (void)c;     const Value t278858 = listOf(c[0]); Value k_114759 = element(t278858, 0.0); Value v_114760 = element(t278858, 1.0); 
return glue({({ const Value t278859[] = {k_114759}; call(G.cap3_5783, undefined, t278859, uint32_t(1)); }), TX(67), ({ const Value t278860[] = {v_114760}; call(G.plus_5788, undefined, t278860, uint32_t(1)); })});
}
// function 173440
Value w20524(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114994 = c[0]; 
return Value((less(get(get(c2_114994, NM(1844), SITE(186793)), NM(12), SITE(186794)), Value(40.0), 1) && equal(get(({ Value t279293 = G.CARS6_5720; element(t279293, get(c2_114994, NM(495), SITE(186795))); }), NM(83), SITE(186796)), TX(2743))));
}
// function 173997
Value w20661(const Call& c) { (void)c;     Value c2_115230 = c[0]; 
return Value(!truthy(get(c2_115230, NM(2322), SITE(187365))));
}
// buyback 174330
Value w20693(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115319 = c[0]; 
Value e_115320 = get(s2_115319, NM(2240), SITE(187740));
(void)({ const Value t280541[] = {({ const bool t280545 = equal(({ Value t280543; t280543 = ({ const Value t280544 = e_115320; if (t280544.none()) goto L280542; get(t280544, NM(1912), SITE(187741)); }); L280542: t280543; }), TX(3305)); !t280545 ? Value(t280545) : get(e_115320, NM(2362), SITE(187742)); }), TX(16206)}; call(G.need2_5896, undefined, t280541, uint32_t(2)); });
(void)({ const Value t280546[] = {s2_115319, get(e_115320, NM(2327), SITE(187743))}; call(G.cash_5899, undefined, t280546, uint32_t(2)); });
(void)f5767(s2_115319, Value((-num(get(e_115320, NM(2327), SITE(187744))))), TX(3298));
(void)({ const bool t280547 = false; set(e_115320, NM(2362), Value(t280547), SITE(187745)); t280547; });
(void)({ const Value t280549 = ({ const Value t280548[] = {s2_115319, get(e_115320, NM(2333), SITE(187746))}; call(G.nameOf2_5829, undefined, t280548, uint32_t(2)); }); set(e_115320, NM(2349), t280549, SITE(187747)); t280549; });
(void)({ const Value t280550 = get(e_115320, NM(1869), SITE(187748)); set(e_115320, NM(4332), t280550, SITE(187749)); t280550; });
(void)({ const Value t280552 = add(({ const Value t280551 = get(e_115320, NM(2319), SITE(187750)); truthy(t280551) ? t280551 : Value(0.0); }), Value(1.0)); set(e_115320, NM(2319), t280552, SITE(187751)); t280552; });
(void)({ const Value t280553 = get(e_115320, NM(2238), SITE(187752)); ({ const Value t280554[] = {TX(16207)}; invoke(t280553, NM(2), SITE(187753), t280554, uint32_t(1)); }); });
(void)({ const bool t280555 = true; set(e_115320, NM(2340), Value(t280555), SITE(187754)); t280555; });
(void)({ const Value t280556 = TX(3306); set(e_115320, NM(1912), t280556, SITE(187755)); t280556; });
(void)f5889(s2_115319);
return undefined;
}
// function 175659
Value w20855(const Call& c) { (void)c;     Value x_115655 = c[0]; 
return get(x_115655, NM(817), SITE(189068));
}
// market 175721
Value w20899(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115727 = c[0]; Value id_115728 = c[1]; 
Value l_115729 = ({ const Value t282058 = get(s2_115727, NM(1310), SITE(189249)); ({ const Value t282059[] = {Value(function(w20900, "", 1, {id_115728}, 2))}; invoke(t282058, NM(208), SITE(189250), t282059, uint32_t(1)); }); });
if (!truthy(l_115729)) {
return made(SHAPE(2894), {TX(3945), TX(3957), ({ Value t282061 = listed({TX(16613), TX(16614), TX(16615), TX(16616)}); element(t282061, ({ const Value t282060[] = {s2_115727}; call(G.tier_5879, undefined, t282060, uint32_t(1)); })); }), G.SCREENS_5969, ({ Arr* t282062 = array(3); spread(t282062, ({ const Value t282066 = ({ const Value t282064 = ({ Arr* t282063 = array(1); spread(t282063, get(s2_115727, NM(1310), SITE(189251))); Value{t282063}; }); ({ const Value t282065[] = {Value(function(w20901, "", 2, {}, 2))}; invoke(t282064, NM(78), SITE(189252), t282065, uint32_t(1)); }); }); ({ const Value t282067[] = {Value(function(w20902, "", 1, {s2_115727}, 2))}; invoke(t282066, NM(16), SITE(189253), t282067, uint32_t(1)); }); })); t282062->push(made(SHAPE(845), {TX(2), listed({made(SHAPE(2877), {TX(16606), listed({TX(16605)}), TX(16617)})})})); t282062->push(made(SHAPE(873), {Value(1.0), TX(16618), (truthy(({ const Value t282073 = lengthOf(get(s2_115727, NM(2275), SITE(189258)), SITE(189259)); !truthy(t282073) ? t282073 : Value(!truthy(get(s2_115727, NM(2088), SITE(189260)))); })) ? glue({TX(16530), ({ const Value t282068[] = {({ const Value t282069 = global(NM(14), SITE(189254)); ({ Arr* t282070 = array(1); spread(t282070, ({ const Value t282071 = get(s2_115727, NM(2275), SITE(189255)); ({ const Value t282072[] = {Value(function(w20903, "", 1, {}, 2))}; invoke(t282071, NM(16), SITE(189256), t282072, uint32_t(1)); }); })); const Value t282070r = invoke(t282069, NM(134), SITE(189257), t282070->a, uint32_t(t282070->n)); keep(t282070); t282070r; }); })}; call(G.money_5709, undefined, t282068, uint32_t(1)); })}) : TX(2)), (truthy(get(s2_115727, NM(2088), SITE(189263))) ? glue({TX(16619), ({ const Value t282074[] = {get(get(s2_115727, NM(2088), SITE(189261)), NM(495), SITE(189262))}; call(G.a_5738, undefined, t282074, uint32_t(1)); }), TX(16620)}) : TX(16621)), (truthy(({ const Value t282077 = get(s2_115727, NM(2088), SITE(189266)); truthy(t282077) ? t282077 : get(s2_115727, NM(2270), SITE(189267)); })) ? Value(array()) : ({ const Value t282075 = get(s2_115727, NM(2275), SITE(189264)); ({ const Value t282076[] = {Value(function(w20904, "", 2, {s2_115727}, 2))}; invoke(t282075, NM(206), SITE(189265), t282076, uint32_t(1)); }); }))})); Value{t282062}; })});
}
Value c2_115730 = get(l_115729, NM(1137), SITE(189268)); Value clues_115731 = ({ const Value t282078 = get(l_115729, NM(2116), SITE(189269)); ({ const Value t282079[] = {Value(function(w20905, "", 1, {c2_115730}, 2))}; invoke(t282078, NM(16), SITE(189270), t282079, uint32_t(1)); }); }); Value k_115732 = get(l_115729, NM(2316), SITE(189271));
return made(SHAPE(2895), {TX(3945), glue({({ const Value t282080[] = {get(c2_115730, NM(495), SITE(189272))}; call(G.carName_5726, undefined, t282080, uint32_t(1)); }), TX(2834), get(({ Value t282081 = G.CARS6_5720; element(t282081, get(c2_115730, NM(495), SITE(189273))); }), NM(678), SITE(189274))}), glue({get(l_115729, NM(123), SITE(189275)), TX(67), (truthy(get(l_115729, NM(1305), SITE(189277))) ? glue({TX(16622), ({ const Value t282082[] = {get(l_115729, NM(1305), SITE(189276))}; call(G.money_5709, undefined, t282082, uint32_t(1)); }), TX(2883)}) : TX(2))}), get(c2_115730, NM(495), SITE(189278)), ({ const Value t282083[] = {c2_115730}; call(G.coatOf2_5799, undefined, t282083, uint32_t(1)); }), get(l_115729, NM(80), SITE(189279)), (truthy(get(l_115729, NM(4329), SITE(189280))) ? TX(2) : TX(16623)), listed({listed({TX(16624), ({ const Value t282084[] = {get(l_115729, NM(774), SITE(189281))}; call(G.money_5709, undefined, t282084, uint32_t(1)); })}), listed({TX(16625), glue({({ const Value t282085[] = {get(({ Value t282086 = G.CARS6_5720; element(t282086, get(c2_115730, NM(495), SITE(189282))); }), NM(2247), SITE(189283))}; call(G.money_5709, undefined, t282085, uint32_t(1)); }), TX(3103), ({ const Value t282087[] = {get(({ Value t282088 = G.CARS6_5720; element(t282088, get(c2_115730, NM(495), SITE(189284))); }), NM(2246), SITE(189285))}; call(G.money_5709, undefined, t282087, uint32_t(1)); })})}), listed({TX(2846), glue({({ const Value t282089[] = {get(c2_115730, NM(495), SITE(189286)), get(get(c2_115730, NM(1844), SITE(189287)), NM(83), SITE(189288))}; call(G.tyreName_5740, undefined, t282089, uint32_t(2)); }), TX(2834), get(get(c2_115730, NM(1844), SITE(189289)), NM(12), SITE(189290)), TX(5113)})}), listed({TX(3964), ({ const Value t282090[] = {get(s2_115727, NM(2106), SITE(189291))}; call(G.money_5709, undefined, t282090, uint32_t(1)); })})}), f5900(s2_115727, c2_115730), listed({TX(3945)}), listed({made(SHAPE(848), {TX(16626), ({ const Value t282109 = ({ Arr* t282091 = array(3); spread(t282091, (truthy(({ const Value t282092 = get(l_115729, NM(4329), SITE(189295)); truthy(t282092) ? t282092 : get(l_115729, NM(2315), SITE(189296)); })) ? (truthy(lengthOf(clues_115731, SITE(189293))) ? clues_115731 : listed({(truthy(get(l_115729, NM(2315), SITE(189292))) ? TX(16514) : TX(16627))})) : (truthy(get(l_115729, NM(3884), SITE(189294))) ? Value(array()) : listed({TX(16628)})))); spread(t282091, (truthy(get(l_115729, NM(3884), SITE(189304))) ? listed({(truthy(lengthOf(get(l_115729, NM(3884), SITE(189302)), SITE(189303))) ? ({ const Value t282097 = ({ const Value t282095 = ({ const Value t282093 = get(l_115729, NM(3884), SITE(189297)); ({ const Value t282094[] = {Value(function(w20906, "", 1, {c2_115730}, 2))}; invoke(t282093, NM(16), SITE(189298), t282094, uint32_t(1)); }); }); ({ const Value t282096[] = {global(NM(332), SITE(189299))}; invoke(t282095, NM(70), SITE(189300), t282096, uint32_t(1)); }); }); ({ const Value t282098[] = {TX(67)}; invoke(t282097, NM(17), SITE(189301), t282098, uint32_t(1)); }); }) : TX(16629))}) : Value(array()))); spread(t282091, (truthy(k_115732) ? listed({glue({get(({ Value t282099 = G.HANDS_5754; element(t282099, get(k_115732, NM(425), SITE(189305))); }), NM(91), SITE(189306)), TX(16630), ({ const Value t282100[] = {get(k_115732, NM(2000), SITE(189307))}; call(G.cond_5965, undefined, t282100, uint32_t(1)); }), TX(16631), ({ const Value t282101[] = {get(k_115732, NM(2007), SITE(189308))}; call(G.cond_5965, undefined, t282101, uint32_t(1)); }), TX(16632), ({ const Value t282102[] = {get(k_115732, NM(2137), SITE(189309))}; call(G.cond_5965, undefined, t282102, uint32_t(1)); }), TX(3038), (truthy(({ const Value t282108 = lengthOf(get(k_115732, NM(4330), SITE(189315)), SITE(189316)); truthy(t282108) ? t282108 : get(l_115729, NM(1189), SITE(189317)); })) ? add(({ const Value t282106 = ({ const Value t282104 = ({ Arr* t282103 = array(2); spread(t282103, get(k_115732, NM(4330), SITE(189310))); spread(t282103, (truthy(get(l_115729, NM(1189), SITE(189312))) ? listed({get(l_115729, NM(1189), SITE(189311))}) : Value(array()))); Value{t282103}; }); ({ const Value t282105[] = {Value(function(w20907, "", 1, {c2_115730}, 2))}; invoke(t282104, NM(16), SITE(189313), t282105, uint32_t(1)); }); }); ({ const Value t282107[] = {TX(3038)}; invoke(t282106, NM(17), SITE(189314), t282107, uint32_t(1)); }); }), TX(2883)) : TX(16633))})}) : Value(array()))); Value{t282091}; }); ({ const Value t282110[] = {TX(67)}; invoke(t282109, NM(17), SITE(189318), t282110, uint32_t(1)); }); }), listed({({ const Value t282111[] = {TX(16634), listed({TX(16635), get(l_115729, NM(80), SITE(189319))}), made(SHAPE(858), {TX(16623), (truthy(get(l_115729, NM(4329), SITE(189320))) ? TX(16636) : TX(2))})}; call(G.ch_5966, undefined, t282111, uint32_t(3)); }), ({ const Value t282112[] = {TX(16637), listed({TX(16638), get(l_115729, NM(80), SITE(189321))}), made(SHAPE(854), {Value(1.0), TX(16639), (truthy(get(l_115729, NM(2315), SITE(189322))) ? TX(16006) : TX(2))})}; call(G.ch_5966, undefined, t282112, uint32_t(3)); }), ({ const Value t282113[] = {TX(16640), listed({TX(14043), get(l_115729, NM(80), SITE(189323)), TX(3158)}), made(SHAPE(853), {Value(50.0), TX(16641), (truthy(k_115732) ? TX(16007) : TX(2))})}; call(G.ch_5966, undefined, t282113, uint32_t(3)); }), ({ const Value t282114[] = {TX(16642), listed({TX(14043), get(l_115729, NM(80), SITE(189324)), TX(3160)}), made(SHAPE(853), {Value(140.0), TX(16522), (truthy(k_115732) ? TX(16007) : TX(2))})}; call(G.ch_5966, undefined, t282114, uint32_t(3)); })})}), made(SHAPE(848), {TX(16643), ({ const Value t282115[] = {s2_115727, c2_115730}; call(G.toRace_5826, undefined, t282115, uint32_t(2)); }), Value(array())}), made(SHAPE(845), {TX(16644), ({ Arr* t282116 = array(3); t282116->push(({ const Value t282117[] = {TX(16645), listed({TX(4888), get(l_115729, NM(80), SITE(189325))}), made(SHAPE(858), {TX(16646), (truthy(get(l_115729, NM(2317), SITE(189326))) ? TX(16008) : TX(2))})}; call(G.ch_5966, undefined, t282117, uint32_t(3)); })); t282116->push(({ const Value t282118[] = {TX(16647), listed({TX(4890), get(l_115729, NM(80), SITE(189327))}), made(SHAPE(2896), {get(l_115729, NM(774), SITE(189328)), Value(true), (less(lengthOf(get(s2_115727, NM(1508), SITE(189329)), SITE(189330)), Value(4.0), 3) ? TX(16648) : TX(2))})}; call(G.ch_5966, undefined, t282118, uint32_t(3)); })); spread(t282116, (less(get(l_115729, NM(774), SITE(189341)), Value(12000.0), 3) ? listed({({ const Value t282119[] = {TX(16649), listed({TX(4891), get(l_115729, NM(80), SITE(189331))}), made(SHAPE(853), {({ const Value t282120[] = {Value((num(get(l_115729, NM(774), SITE(189332))) * 0.35))}; call(G.round52_5710, undefined, t282120, uint32_t(1)); }), glue({TX(16650), ({ const Value t282121[] = {Value((({ Value t282123 = get(l_115729, NM(774), SITE(189333)); (num(t282123) - num(({ const Value t282122[] = {Value((num(get(l_115729, NM(774), SITE(189334))) * 0.35))}; call(G.round52_5710, undefined, t282122, uint32_t(1)); }))); }) * 0.006))}; call(G.money_5709, undefined, t282121, uint32_t(1)); }), TX(16651)}), (less(get(s2_115727, NM(91), SITE(189340)), Value(40.0), 0) ? TX(16652) : (truthy(get(s2_115727, NM(2175), SITE(189339))) ? TX(16653) : (({ Value t282125 = get(get(s2_115727, NM(2143), SITE(189337)), NM(4331), SITE(189338)); less(t282125, ({ const Value t282124[] = {s2_115727}; call(G.stamp2_5823, undefined, t282124, uint32_t(1)); }), 1); }) ? TX(16097) : (less(lengthOf(get(s2_115727, NM(1508), SITE(189335)), SITE(189336)), Value(4.0), 3) ? TX(16648) : TX(2)))))})}; call(G.ch_5966, undefined, t282119, uint32_t(3)); })}) : Value(array()))); Value{t282116}; })})})});
}
// f 175800
Value w20949(const Call& c) { (void)c;     Value v_115807 = c[0]; Value t282308 = c[1]; if (t282308.undef()) t282308 = Value(3.0); Value d_115808 = t282308; 
return (looseEqual(v_115807, null) ? TX(2920) : ({ const Value t282309 = v_115807; ({ const Value t282310[] = {d_115808}; invoke(t282309, NM(437), SITE(189527), t282310, uint32_t(1)); }); }));
}
// land 175903
Value w20969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_115862 = ({ Value t282471; t282471 = ({ const Value t282473 = get(({ const Value t282472 = get(self, NM(3851), SITE(189751)); invoke(t282472, NM(3845), SITE(189752), nullptr, uint32_t(0)); }), NM(76), SITE(189753)); if (t282473.none()) goto L282470; get(t282473, NM(104), SITE(189754)); }); L282470: t282471; }); Value l_115863 = ({ const Value t282476 = element(G.LANDS8_5981, v_115862); truthy(t282476) ? t282476 : ({ const Value t282474 = G.LANDS8_5981; ({ const Value t282475[] = {Value(function(w20970, "", 1, {v_115862}, 2))}; invoke(t282474, NM(208), SITE(189755), t282475, uint32_t(1)); }); }); });
return ({ const Value t282477[] = {({ const Value t282481 = ({ Value t282479; t282479 = ({ const Value t282480 = l_115863; if (t282480.none()) goto L282478; get(t282480, NM(80), SITE(189756)); }); L282478: t282479; }); !t282481.none() ? t282481 : v_115862; })}; call(G.landOf3_5856, undefined, t282477, uint32_t(1)); });
}
// set 176864
Value w21078(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_116098 = c[0]; Value coat3_116099 = c[1]; Value t283144 = c[2]; if (t283144.undef()) t283144 = Value(object()); Value info_116100 = t283144; 
(void)({ const Value t283145 = i_116098; set(self, NM(495), t283145, SITE(190618)); t283145; });
(void)({ const Value t283146 = coat3_116099; set(self, NM(1223), t283146, SITE(190619)); t283146; });
(void)({ const Value t283147 = get(self, NM(1245), SITE(190620)); ({ const Value t283148[] = {i_116098, ({ Obj* t283149 = object(2); copyInto(t283149, info_116100); t283149->put(NM(1556), null); Value{t283149}; })}; invoke(t283147, NM(2527), SITE(190621), t283148, uint32_t(2)); }); });
(void)({ const double t283150 = 0.0; set(get(self, NM(1245), SITE(190622)), NM(702), Value(t283150), SITE(190623)); t283150; });
(void)({ const Value t283151 = f6084(i_116098, get(self, NM(1245), SITE(190624))); set(self, NM(127), t283151, SITE(190625)); t283151; });
return self;
}
// function 177292
Value w21122(const Call& c) { (void)c;     Value c2_116269 = c[0]; 
if (truthy(({ Value t283617; t283617 = ({ const Value t283618 = get(get(c2_116269, NM(103), SITE(191070)), NM(1568), SITE(191071)); if (t283618.none()) goto L283616; ({ const Value t283619[] = {TX(1242)}; invoke(t283618, NM(443), SITE(191072), t283619, uint32_t(1)); }); }); L283616: t283617; }))) {
return undefined;
}
Value st6_116270 = get(c2_116269, NM(1613), SITE(191073)); Value a2_116271 = get(st6_116270, NM(756), SITE(191074)); Value t_116272 = get(st6_116270, NM(502), SITE(191075));
(void)({ const double t283620 = (0.1 + (0.06 * std::sin((num(get(c2_116269, NM(174), SITE(191076))) * 0.5)))); set(st6_116270, NM(756), Value(t283620), SITE(191077)); t283620; });
(void)({ const Value t283621 = get(c2_116269, NM(174), SITE(191078)); set(st6_116270, NM(502), t283621, SITE(191079)); t283621; });
(void)({ const double t283622 = (num(get(c2_116269, NM(174), SITE(191080))) * 3.0); set(st6_116270, NM(1795), Value(t283622), SITE(191081)); t283622; });
(void)({ const double t283624 = ({ double t283623 = (9.25 * num(get(c2_116269, NM(174), SITE(191082)))); (t283623 - (2.7 * std::cos((num(get(c2_116269, NM(174), SITE(191083))) * 0.5)))); }); set(st6_116270, NM(4158), Value(t283624), SITE(191084)); t283624; });
(void)({ const double t283626 = ({ double t283625 = (1.35 * num(get(c2_116269, NM(174), SITE(191085)))); (t283625 - (1.62 * std::cos((num(get(c2_116269, NM(174), SITE(191086))) * 0.5)))); }); set(st6_116270, NM(1135), Value(t283626), SITE(191087)); t283626; });
(void)({ const Value t283627 = st6_116270; ({ const Value t283628[] = {get(c2_116269, NM(7), SITE(191088))}; invoke(t283627, NM(4166), SITE(191089), t283628, uint32_t(1)); }); });
(void)({ const Value t283629 = a2_116271; set(st6_116270, NM(756), t283629, SITE(191090)); t283629; });
(void)({ const Value t283630 = t_116272; set(st6_116270, NM(502), t283630, SITE(191091)); t283630; });
return undefined;
}
// constructor 177378
Value w21138(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_116310 = c[0]; Value x_116311 = c[1]; Value t283682 = c[2]; if (t283682.undef()) t283682 = Value(object()); Value o_116312 = t283682; 
(void)({ const Value t283683 = who3_116310; set(self, NM(425), t283683, SITE(191120)); t283683; });
(void)({ const Value t283684 = x_116311; set(self, NM(7), t283684, SITE(191121)); t283684; });
(void)({ const Value t283686 = ({ const Value t283685 = get(o_116312, NM(81), SITE(191122)); truthy(t283685) ? t283685 : Value(0.0); }); set(self, NM(174), t283686, SITE(191123)); t283686; });
(void)({ const Value t283687 = o_116312; set(self, NM(171), t283687, SITE(191124)); t283687; });
(void)({ const Value t283689 = (truthy(({ const bool t283688 = less(get(self, NM(174), SITE(191125)), Value(0.0), 1); !t283688 ? Value(t283688) : get(o_116312, NM(1158), SITE(191126)); })) ? listed({listed({Value(0.0), x_116311, TX(500), made(SHAPE(1059), {Value(1.0)})})}) : Value(array())); set(self, NM(152), t283689, SITE(191127)); t283689; });
if ((less(get(self, NM(174), SITE(191128)), Value(0.0), 1) && !truthy(get(o_116312, NM(1158), SITE(191129))))) {
(void)({ const Value t283690 = get(self, NM(152), SITE(191130)); ({ const Value t283691[] = {listed({Value(0.0), x_116311, TX(500)})}; invoke(t283690, NM(2), SITE(191131), t283691, uint32_t(1)); }); });
}
return self;
}
// haul3 178440
Value w21289(const Call& c) { (void)c;     Value m3_116662 = c[0]; Value x_116663 = c[1]; Value t_116664 = c[2]; 
return ({ double t284530 = (1.42 + (0.24 * std::sin((num(t_116664) * 7.0)))); f6109(m3_116662, x_116663, Value(t284530), made(SHAPE(1099), {Value(1.0), Value((-0.26))})); });
}
// HALF 178648
Value w21350(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF8_6154);
}
// function 178740
Value w21398(const Call& c) { (void)c;   const Value d_116787 = c.fn->held_()[0];  Value q2_116794 = c[0]; 
return Value((num(q2_116794) * (0.2 + (0.8 * num(d_116787)))));
}
// function 179136
Value w21414(const Call& c) { (void)c;   const double fly3_116848 = num(c.fn->held_()[0]); const Value c2_116843 = c.fn->held_()[1];  Value p_116850 = c[0]; 
(void)({ const Value t285054 = p_116850; ({ const Value t285055[] = {TX(16970), TX(4445), Value(0.0)}; invoke(t285054, NM(550), SITE(192146), t285055, uint32_t(3)); }); });
(void)({ const Value t285056 = p_116850; ({ const Value t285057[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4541), Value(0.0)}; invoke(t285056, NM(124), SITE(192147), t285057, uint32_t(3)); }); });
if (truthy(fly3_116848)) {
(void)({ const Value t285058 = p_116850; ({ const Value t285059[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_116843, NM(174), SITE(192148))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16971), Value(0.0)}; invoke(t285058, NM(124), SITE(192149), t285059, uint32_t(3)); }); });
} else {
(void)({ const Value t285060 = p_116850; ({ const Value t285061[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4541), Value(0.006)}; invoke(t285060, NM(117), SITE(192150), t285061, uint32_t(3)); }); });
}
return undefined;
}
// function 179856
Value w21492(const Call& c) { (void)c;   const double u_117046 = num(c.fn->held_()[0]);  Value p_117049 = c[0]; 
return ({ const Value t285672 = p_117049; ({ const Value t285673[] = {Value(0.0), Value(0.0), Value(function(w21493, "", 1, {Value(u_117046)}, 2))}; invoke(t285672, NM(664), SITE(192558), t285673, uint32_t(3)); }); });
}
// function 179862
Value w21495(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117051 = c.fn->held_()[0];  Value p_117052 = c[0]; 
(void)({ const Value t285682[] = {p_117052, made(SHAPE(1033), {TX(17073)})}; call(G.radio_2446, undefined, t285682, uint32_t(2)); });
if (truthy(get(get(c2_117051, NM(103), SITE(192563)), NM(2542), SITE(192564)))) {
{ double n3_117053 = 0.0;
for (; (n3_117053 < 3.0); (n3_117053 = (n3_117053 + 1.0))) {
{
const Value t285685 = listOf(({ Value t285684 = get(c2_117051, NM(174), SITE(192565)); f418(t285684, Value(0.4), Value(n3_117053), Value(9.0)); })); Value f3_117054 = element(t285685, 0.0); Value r4_117055 = element(t285685, 1.0);
(void)({ const Value t285686 = p_117052; ({ const Value t285687[] = {(less(({ const Value t285688[] = {Value(1.0)}; call(r4_117055, undefined, t285688, uint32_t(1)); }), Value(0.5), 0) ? TX(17074) : TX(17075)), Value(({ double t285691 = (0.08 + (num(({ const Value t285689[] = {Value(2.0)}; call(r4_117055, undefined, t285689, uint32_t(1)); })) * 0.16)); (t285691 + (0.05 * std::sin(({ double t285690 = (num(get(c2_117051, NM(174), SITE(192566))) * 2.0); (t285690 + n3_117053); })))); })), Value((0.24 + (num(f3_117054) * 0.4))), Value(0.11), glue({TX(17076), Value((0.8 * std::sin((num(f3_117054) * M_PI)))), TX(22)})}; invoke(t285686, NM(174), SITE(192567), t285687, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 179897
Value w21504(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117071 = c[0]; 
Value q2_117072 = get(get(get(c2_117071, NM(876), SITE(192628)), NM(81), SITE(192629)), NM(3472), SITE(192630));
if (!truthy(q2_117072)) {
return undefined;
}
(void)({ const Value t285737 = get(c2_117071, NM(124), SITE(192631)); ({ const Value t285738[] = {({ const Value t285739 = c2_117071; ({ const Value t285740[] = {add(get(q2_117072, NM(7), SITE(192632)), Value(1.28))}; invoke(t285739, NM(477), SITE(192633), t285740, uint32_t(1)); }); }), Value(({ Value t285742 = get(get(c2_117071, NM(789), SITE(192634)), NM(481), SITE(192635)); (num(t285742) - ({ double t285741 = (G.HIGH10_6151 - 0.02); (t285741 * num(get(get(c2_117071, NM(789), SITE(192636)), NM(152), SITE(192637)))); })); })), Value(function(w21505, "", 1, {c2_117071}, 2))}; invoke(t285737, NM(81), SITE(192638), t285738, uint32_t(3)); }); });
return undefined;
}
// plan 180576
Value w21617(const Call& c) { (void)c;     Value i_117364 = c[0]; Value wide4_117365 = c[1]; Value G22_117366 = c[2]; 
return made(SHAPE(1872), {Value(array()), Value(object()), get(G22_117366, NM(186), SITE(193201)), Value((num(get(G22_117366, NM(186), SITE(193202))) - 2.2)), add(get(G22_117366, NM(186), SITE(193203)), Value(2.2)), Value((num(get(G22_117366, NM(186), SITE(193204))) - 2.6)), Value((num(get(G22_117366, NM(186), SITE(193205))) - 1.35))});
}
// backseat 180916
Value w21683(const Call& c) { (void)c;     Value p_117534 = c[0]; Value x_117535 = c[1]; Value y_117536 = c[2]; 
(void)({ const Value t287035 = p_117534; ({ const Value t287036[] = {Value((num(x_117535) - 0.9)), Value((num(y_117536) - 0.7)), Value(1.8), Value(1.4), TX(376), Value(0.0)}; invoke(t287035, NM(61), SITE(193427), t287036, uint32_t(6)); }); });
(void)({ const Value t287037 = p_117534; ({ const Value t287038[] = {x_117535, y_117536, Value(function(w21684, "", 1, {}, 2))}; invoke(t287037, NM(664), SITE(193428), t287038, uint32_t(3)); }); });
return undefined;
}
// function 180921
Value w21685(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117539 = c[0]; 
(void)({ const Value t287048 = p3_117539; ({ const Value t287049[] = {TX(17222), TX(17223), G.INK14_6194, Value(0.012)}; invoke(t287048, NM(550), SITE(193433), t287049, uint32_t(4)); }); });
{ double n3_117540 = 0.0;
for (; (n3_117540 < 9.0); (n3_117540 = (n3_117540 + 1.0))) {
(void)({ const Value t287051 = p3_117539; ({ const Value t287052[] = {listed({listed({Value(((-0.5) + (n3_117540 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_117540 * 0.112))), Value(0.14)})}), TX(17224), Value(0.012)}; invoke(t287051, NM(117), SITE(193434), t287052, uint32_t(3)); }); });
} }
return undefined;
}
// story2 182624
Value w21868(const Call& c) { Globals& G = *now_; (void)c;     Value id_118017 = c[0]; Value c2_118018 = c[1]; 
return ({ Obj* t288006 = object(2); t288006->put(NM(80), id_118017); copyInto(t288006, ({ const Value t288007 = element(G.STORIES3_6284, id_118017); const Value t288008 = element(t288007, Value(1.0)); ({ const Value t288009[] = {c2_118018}; call(t288008, t288007, t288009, uint32_t(1)); }); })); Value{t288006}; });
}
// drift 183196
Value w21931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118214 = c[0]; 
return Value(({ double t288652 = ({ Value t288650 = ({ Value t288649 = ({ double t288646 = ({ Value t288645 = get(v_118214, NM(123), SITE(194741)); (num(t288645) - num(get(v_118214, NM(442), SITE(194742)))); }); add(Value(t288646), get(get(v_118214, NM(806), SITE(194743)), NM(140), SITE(194744))); }); add(t288649, ({ const Value t288648 = ({ const Value t288647 = get(get(v_118214, NM(2205), SITE(194745)), NM(4403), SITE(194746)); truthy(t288647) ? t288647 : get(get(v_118214, NM(2205), SITE(194747)), NM(4404), SITE(194748)); }); truthy(t288648) ? t288648 : Value(0.0); })); }); (num(t288650) - num(get(get(v_118214, NM(2205), SITE(194749)), NM(4026), SITE(194750)))); }); (t288652 - num(({ const Value t288651 = v_118214; invoke(t288651, NM(2967), SITE(194751), nullptr, uint32_t(0)); }))); }));
}
// function 183431
Value w21959(const Call& c) { (void)c;     Value p2_118280 = c[0]; 
(void)({ const Value t288978 = p2_118280; ({ const Value t288979[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(17287), Value(1.0)}; invoke(t288978, NM(61), SITE(195115), t288979, uint32_t(6)); }); });
(void)({ const Value t288980 = p2_118280; ({ const Value t288981[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(17287), Value(1.0)}; invoke(t288980, NM(61), SITE(195116), t288981, uint32_t(6)); }); });
return undefined;
}
// function 184276
Value w22118(const Call& c) { (void)c;   const Value q2_118733 = c.fn->held_()[0]; const Value c2_118734 = c.fn->held_()[1]; const Value t_118735 = c.fn->held_()[2];  Value p_118737 = c[0]; 
return ({ Value t290485; t290485 = ({ const Value t290486 = q2_118733; const Value t290487 = get(t290486, NM(158), SITE(196596)); if (t290487.none()) goto L290484; ({ const Value t290488[] = {p_118737, get(c2_118734, NM(876), SITE(196597)), t_118735}; call(t290487, t290486, t290488, uint32_t(3)); }); }); L290484: t290485; });
}
// dataOf 184431
Value w22147(const Call& c) { Globals& G = *now_; (void)c;     Value s2_118797 = c[0]; Value l_118798 = c[1]; Value coat3_118799 = c[2]; 
return made(SHAPE(3042), {get(l_118798, NM(80), SITE(196658)), get(get(l_118798, NM(1137), SITE(196659)), NM(495), SITE(196660)), ({ const Value t290564[] = {get(l_118798, NM(1137), SITE(196661))}; call(coat3_118799, undefined, t290564, uint32_t(1)); }), ({ const Value t290565[] = {get(l_118798, NM(123), SITE(196662))}; call(G.sellerOf_5877, undefined, t290565, uint32_t(1)); }), ({ const Value t290566[] = {get(l_118798, NM(1137), SITE(196663))}; call(G.marks4_6341, undefined, t290566, uint32_t(1)); }), get(s2_118797, NM(2121), SITE(196664)), ({ double t290567 = ((num(get(s2_118797, NM(678), SITE(196665))) - 1.0) * 20.0); add(Value(t290567), get(s2_118797, NM(2121), SITE(196666))); })});
}
// play 184648
Value w22177(const Call& c) { (void)c;   const Value d_118880 = c.fn->held_()[0];  Value c2_118881 = c[0]; 
return f6741(c2_118881, d_118880);
}
// now 184763
Value w22188(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(219), SITE(196872));
}
// function 184768
Value w22193(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_118917 = c[0]; 
(void)({ const Value t290858 = e_118917; invoke(t290858, NM(3892), SITE(196880), nullptr, uint32_t(0)); });
if (truthy(({ const Value t290863 = ({ const Value t290859 = get(e_118917, NM(3870), SITE(196881)); ({ const Value t290860[] = {TX(14143)}; invoke(t290859, NM(2603), SITE(196882), t290860, uint32_t(1)); }); }); truthy(t290863) ? t290863 : ({ const Value t290861 = get(e_118917, NM(3870), SITE(196883)); ({ const Value t290862[] = {TX(14257)}; invoke(t290861, NM(2603), SITE(196884), t290862, uint32_t(1)); }); }); }))) {
(void)({ const Value t290864 = self; invoke(t290864, NM(1049), SITE(196885), nullptr, uint32_t(0)); });
}
return undefined;
}
// base 184961
Value w22230(const Call& c) { Globals& G = *now_; (void)c;     Value p_119028 = c[0]; Value b_119029 = c[1]; 
Value R6_119030 = ({ const Value t291127[] = {Value(23.0)}; call(G.rng7_6396, undefined, t291127, uint32_t(1)); });
(void)({ const Value t291128[] = {p_119028, b_119029}; call(G.sky_6407, undefined, t291128, uint32_t(2)); });
for (Walk t291129(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(17425), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(17426), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(17427), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(17428), Value(1.6)})})); t291129.next();) { const Value t291130 = listOf(t291129.now()); Value a2_119031 = element(t291130, 0.0); Value w_119032 = element(t291130, 1.0); Value h4_119033 = element(t291130, 2.0); Value c2_119034 = element(t291130, 3.0); Value r4_119035 = element(t291130, 4.0);
{
(void)({ const Value t291131 = p_119028; ({ const Value t291132[] = {a2_119031, Value(0.0), w_119032, h4_119033, c2_119034, Value(0.0)}; invoke(t291131, NM(61), SITE(197074), t291132, uint32_t(6)); }); });
(void)({ const Value t291133 = p_119028; ({ const Value t291134[] = {listed({listed({Value((num(a2_119031) - 0.25)), Value((num(h4_119033) - 0.05))}), listed({add(a2_119031, Value((num(w_119032) * 0.5))), add(h4_119033, r4_119035)}), listed({add(add(a2_119031, w_119032), Value(0.25)), Value((num(h4_119033) - 0.05))})}), TX(17429), Value(0.0)}; invoke(t291133, NM(124), SITE(197075), t291134, uint32_t(3)); }); });
(void)({ const Value t291135 = p_119028; ({ const Value t291136[] = {add(a2_119031, Value((num(w_119032) * 0.68))), add(h4_119033, Value((num(r4_119035) * 0.35))), Value(0.34), Value((num(r4_119035) * 0.75)), TX(17430), Value(0.0)}; invoke(t291135, NM(61), SITE(197076), t291136, uint32_t(6)); }); });
for (Walk t291137(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t291137.next();) { const Value t291138 = listOf(t291137.now()); Value u_119036 = element(t291138, 0.0); Value y_119037 = element(t291138, 1.0);
(void)({ const Value t291139 = p_119028; ({ const Value t291140[] = {add(a2_119031, Value((num(w_119032) * num(u_119036)))), Value((num(h4_119033) * 0.32)), Value(0.62), Value((num(y_119037) * 0.8)), TX(17431), Value(0.0)}; invoke(t291139, NM(61), SITE(197077), t291140, uint32_t(6)); }); });
}
}
}
(void)({ const Value t291141 = p_119028; ({ const Value t291142[] = {element(b_119029, 0.0), Value(0.0), Value(({ Value t291143 = element(b_119029, 1.0); (num(t291143) - num(element(b_119029, 0.0))); })), Value(1.0), TX(17432), Value(0.0)}; invoke(t291141, NM(61), SITE(197078), t291142, uint32_t(6)); }); });
{ Value a2_119038 = element(b_119029, 0.0);
for (; ({ Value t291145 = a2_119038; less(t291145, element(b_119029, 1.0), 0); }); (void)(a2_119038 = add(a2_119038, Value(0.2)))) {
{
(void)({ const Value t291146 = p_119028; ({ const Value t291147[] = {a2_119038, Value(({ double t291148 = (1.0 + (0.07 * std::sin((num(a2_119038) * 3.0)))); (t291148 + (0.06 * num(call(R6_119030, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t291149 = listed({TX(17432), TX(17433), TX(17434)}); element(t291149, double(i32((num(call(R6_119030, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t291146, NM(171), SITE(197079), t291147, uint32_t(5)); }); });
}
} }
{ double i_119039 = 0.0;
for (; ({ double t291152 = i_119039; (t291152 < (({ Value t291151 = element(b_119029, 1.0); (num(t291151) - num(element(b_119029, 0.0))); }) * 14.0)); }); (i_119039 = (i_119039 + 1.0))) {
(void)({ const Value t291153 = p_119028; ({ const Value t291154[] = {({ const Value t291155[] = {element(b_119029, 0.0), element(b_119029, 1.0), call(R6_119030, undefined, nullptr, uint32_t(0))}; call(G.mix31_6393, undefined, t291155, uint32_t(3)); }), Value((0.1 + (num(call(R6_119030, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R6_119030, undefined, nullptr, uint32_t(0)))))), (less(call(R6_119030, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17435) : TX(17436)), Value(0.0)}; invoke(t291153, NM(171), SITE(197080), t291154, uint32_t(5)); }); });
} }
(void)({ const Value t291156[] = {p_119028, b_119029, Value(0.12), TX(17437), TX(17438), R6_119030, Value(16.0)}; call(G.wet6_6408, undefined, t291156, uint32_t(7)); });
(void)({ const Value t291157[] = {p_119028, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools4_6409, undefined, t291157, uint32_t(2)); });
(void)({ const Value t291158[] = {p_119028, Value((-1.55)), Value(0.0), Value(6.2), R6_119030}; call(G.tree5_6410, undefined, t291158, uint32_t(5)); });
if (less(element(b_119029, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t291159[] = {p_119028, Value((-7.9)), Value(0.0), Value(5.0), R6_119030}; call(G.tree5_6410, undefined, t291159, uint32_t(5)); });
}
(void)({ const Value t291160 = p_119028; ({ const Value t291161[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1840), Value(0.09)}; invoke(t291160, NM(570), SITE(197081), t291161, uint32_t(3)); }); });
(void)({ const Value t291162 = p_119028; ({ const Value t291163[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1840), Value(0.06)}; invoke(t291162, NM(570), SITE(197082), t291163, uint32_t(3)); }); });
(void)({ const Value t291164 = p_119028; ({ const Value t291165[] = {TX(17439), TX(17440)}; invoke(t291164, NM(550), SITE(197083), t291165, uint32_t(2)); }); });
for (Walk t291166(listed({Value(0.55), Value(1.05)})); t291166.next();) { Value y_119040 = t291166.now();
(void)({ const Value t291167 = p_119028; ({ const Value t291168[] = {listed({listed({element(b_119029, 0.0), Value((num(y_119040) - 0.15))}), listed({element(b_119029, 1.0), Value((num(y_119040) - 0.15))})}), TX(17441), Value(0.05)}; invoke(t291167, NM(117), SITE(197084), t291168, uint32_t(3)); }); });
}
{ double a2_119041 = std::ceil(num(element(b_119029, 0.0)));
for (; ({ double t291170 = a2_119041; less(Value(t291170), element(b_119029, 1.0), 0); }); (void)(a2_119041 = (a2_119041 + 1.5))) {
(void)({ const Value t291171 = p_119028; ({ const Value t291172[] = {Value(a2_119041), Value((-0.1)), Value(0.1), Value(1.15), TX(17441), Value(1.0)}; invoke(t291171, NM(61), SITE(197085), t291172, uint32_t(6)); }); });
} }
return undefined;
}
// function 185144
Value w22244(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119129 = c[0]; 
(void)({ const Value t291415 = p2_119129; ({ const Value t291416[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU83_6390), TX(1900), Value(0.035)}; invoke(t291415, NM(275), SITE(197185), t291416, uint32_t(7)); }); });
return undefined;
}
// function 185250
Value w22258(const Call& c) { (void)c;   const Value t_119179 = c.fn->held_()[0]; const Value ex_119183 = c.fn->held_()[1]; const Value p_119176 = c.fn->held_()[2];  const Value t291545 = listOf(c[0]); Value b_119209 = element(t291545, 0.0); Value d_119210 = element(t291545, 1.0); Value i_119211 = c[1]; 
{ double n3_119212 = 0.0;
for (; (n3_119212 < 7.0); (n3_119212 = (n3_119212 + 1.0))) {
(void)({ Value t291549 = ({ Value t291547 = add(b_119209, Value(0.12)); add(t291547, Value(((n3_119212 * num(d_119210)) / 7.0))); }); double t291550 = ({ double t291548 = n3_119212; (t291548 + (num(i_119211) * 9.0)); }); f22256(t291549, t291550, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_119179, ex_119183, p_119176); });
} }
return undefined;
}
// lit 185337
Value w22275(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119273 = c[0]; 
return ({ const Value t291690[] = {get(c2_119273, NM(174), SITE(197344)), Value(G.SIGN3_6430), Value((G.SIGN3_6430 + 0.3))}; call(G.st3_6395, undefined, t291690, uint32_t(3)); });
}
// function 185555
Value w22303(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119388 = c.fn->held_()[0]; const Value p_119387 = c.fn->held_()[1];  Value s2_119391 = c[0]; Value n3_119392 = c[1]; 
Value o_119393 = ({ const Value t292077 = G.bank6_6441; ({ const Value t292078[] = {c2_119388, n3_119392}; invoke(t292077, NM(653), SITE(197591), t292078, uint32_t(2)); }); }); Value q2_119394 = ({ const Value t292079 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t292080[] = {Value(function(w22304, "", 2, {o_119393}, 2))}; invoke(t292079, NM(16), SITE(197592), t292080, uint32_t(1)); }); });
(void)({ const Value t292081 = p_119387; ({ const Value t292082[] = {s2_119391, Value(((-1.32) + (num(n3_119392) * 0.88))), Value(2.98), Value(0.72), glue({TX(470), q2_119394, TX(22)})}; invoke(t292081, NM(174), SITE(197593), t292082, uint32_t(5)); }); });
if (less(o_119393, Value(0.01), 1)) {
(void)({ const Value t292083 = p_119387; ({ const Value t292084[] = {Value(((-1.32) + (num(n3_119392) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_119393)))}; invoke(t292083, NM(524), SITE(197594), t292084, uint32_t(5)); }); });
}
return undefined;
}
// still 185684
Value w22324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t292206 = ({ Value t292203; t292203 = ({ const Value t292204 = get(self, NM(3851), SITE(197673)); const Value t292205 = get(t292204, NM(2573), SITE(197674)); if (t292205.none()) goto L292202; call(t292205, t292204, nullptr, uint32_t(0)); }); L292202: t292203; }); !t292206.none() ? t292206 : Value(2.0); })));
}
// wall 185978
Value w22356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t292599 = self; needObject(t292599); Value L5_119550 = get(t292599, NM(207), SITE(198105)); Value w_119551 = get(t292599, NM(4), SITE(198106)); Value pd_119552 = get(t292599, NM(4185), SITE(198107)); double s2_119553 = ({ double t292600 = (1700.0 / (num(w_119551) * num(pd_119552))); Jmin(t292600, num((truthy(get(self, NM(433), SITE(198109))) ? Value(1.0) : get(L5_119550, NM(2), SITE(198108))))); }); Value c2_119554 = ({ const Value t292601 = self; ({ const Value t292602[] = {Value(((num(w_119551) * num(pd_119552)) * s2_119553)), Value(((num(get(L5_119550, NM(790), SITE(198110))) * num(pd_119552)) * s2_119553))}; invoke(t292601, NM(1618), SITE(198111), t292602, uint32_t(2)); }); }); Value x_119555 = ({ const Value t292603 = c2_119554; ({ const Value t292604[] = {TX(20)}; invoke(t292603, NM(43), SITE(198112), t292604, uint32_t(1)); }); }); Value P15_119556 = get(L5_119550, NM(2939), SITE(198113)); Value R6_119557 = ({ const Value t292605[] = {Value(5.0)}; call(G.rng8_6455, undefined, t292605, uint32_t(1)); }); Value r4_119558 = get(L5_119550, NM(673), SITE(198114));
(void)({ const Value t292606 = x_119555; ({ const Value t292607[] = {Value((num(pd_119552) * s2_119553)), Value((num(pd_119552) * s2_119553))}; invoke(t292606, NM(188), SITE(198115), t292607, uint32_t(2)); }); });
(void)({ const Value t292608 = TX(17606); set(x_119555, NM(27), t292608, SITE(198116)); t292608; });
(void)({ const Value t292609 = x_119555; ({ const Value t292610[] = {Value(0.0), Value(0.0), w_119551, get(L5_119550, NM(790), SITE(198117))}; invoke(t292609, NM(46), SITE(198118), t292610, uint32_t(4)); }); });
{ double a2_119568 = 0.0;
for (; less(Value(a2_119568), w_119551, 0); (void)(a2_119568 = ({ double t292611 = a2_119568; (t292611 + (num(r4_119558) * 0.11)); }))) {
{
(void)({ const Value t292613 = TX(17607); set(x_119555, NM(27), t292613, SITE(198119)); t292613; });
(void)({ const Value t292614 = x_119555; ({ const Value t292615[] = {Value(a2_119568), Value(0.0), Value((num(r4_119558) * 0.05)), get(L5_119550, NM(790), SITE(198120))}; invoke(t292614, NM(46), SITE(198121), t292615, uint32_t(4)); }); });
}
} }
{ double i_119569 = 0.0;
for (; ({ double t292617 = i_119569; (t292617 < ((num(w_119551) * num(get(L5_119550, NM(790), SITE(198122)))) / 900.0)); }); (i_119569 = (i_119569 + 1.0))) {
{
(void)({ const Value t292618 = (less(call(R6_119557, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17608) : TX(17609)); set(x_119555, NM(27), t292618, SITE(198123)); t292618; });
(void)({ const Value t292619 = x_119555; ({ const Value t292620[] = {Value((num(call(R6_119557, undefined, nullptr, uint32_t(0))) * num(w_119551))), Value(({ Value t292621 = call(R6_119557, undefined, nullptr, uint32_t(0)); (num(t292621) * num(get(L5_119550, NM(790), SITE(198124)))); })), Value((2.0 + (5.0 * num(call(R6_119557, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t292619, NM(46), SITE(198125), t292620, uint32_t(4)); }); });
}
} }
double q2_119559 = (num(r4_119558) * 0.1); Value y02_119560 = ({ Value t292623 = ({ Value t292622 = get(P15_119556, NM(8), SITE(198126)); add(t292622, get(P15_119556, NM(140), SITE(198127))); }); add(t292623, Value((num(r4_119558) * 0.07))); });
(void)({ const Value t292624 = TX(17610); set(x_119555, NM(27), t292624, SITE(198128)); t292624; });
(void)({ const Value t292625 = x_119555; ({ const Value t292626[] = {Value(0.0), y02_119560, w_119551, Value((num(get(L5_119550, NM(790), SITE(198129))) - num(y02_119560)))}; invoke(t292625, NM(46), SITE(198130), t292626, uint32_t(4)); }); });
{ Value y2_119570 = y02_119560; double n3_119571 = 0.0;
for (; ({ Value t292628 = y2_119570; less(t292628, get(L5_119550, NM(790), SITE(198131)), 0); }); (void)(y2_119570 = add(y2_119570, Value(q2_119559))), (n3_119571 = (n3_119571 + 1.0))) {
{ double a2_119572 = (-Jmod((num(w_119551) / 2.0), q2_119559));
for (; less(Value(a2_119572), w_119551, 0); (void)(a2_119572 = (a2_119572 + q2_119559))) {
{
(void)({ const Value t292632 = glue({TX(218), (less(call(R6_119557, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17611) : TX(17612)), TX(1), ({ const Value t292630 = Value((0.12 * num(call(R6_119557, undefined, nullptr, uint32_t(0))))); ({ const Value t292631[] = {Value(3.0)}; invoke(t292630, NM(437), SITE(198132), t292631, uint32_t(1)); }); }), TX(22)}); set(x_119555, NM(27), t292632, SITE(198133)); t292632; });
(void)({ const Value t292633 = x_119555; ({ const Value t292634[] = {Value(a2_119572), y2_119570, Value(q2_119559), Value(q2_119559)}; invoke(t292633, NM(46), SITE(198134), t292634, uint32_t(4)); }); });
(void)({ const Value t292635 = TX(17613); set(x_119555, NM(289), t292635, SITE(198135)); t292635; });
(void)({ const double t292636 = 1.0; set(x_119555, NM(290), Value(t292636), SITE(198136)); t292636; });
(void)({ const Value t292637 = x_119555; ({ const Value t292638[] = {Value(a2_119572), y2_119570, Value(q2_119559), Value(q2_119559)}; invoke(t292637, NM(637), SITE(198137), t292638, uint32_t(4)); }); });
if (!truthy(n3_119571)) {
{
(void)({ const Value t292639 = TX(4448); set(x_119555, NM(27), t292639, SITE(198138)); t292639; });
(void)({ const Value t292640 = x_119555; ({ const Value t292641[] = {Value((a2_119572 + 1.0)), y2_119570, Value((q2_119559 - 2.0)), Value((num(r4_119558) * 0.022))}; invoke(t292640, NM(46), SITE(198139), t292641, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_119561 = (num(r4_119558) * 0.062); double g_119562 = (num(r4_119558) * 0.045);
(void)({ const Value t292642 = TX(17116); set(x_119555, NM(27), t292642, SITE(198140)); t292642; });
(void)({ const Value t292643 = x_119555; ({ const Value t292644[] = {Value((((num(get(P15_119556, NM(7), SITE(198141))) - f3_119561) - g_119562) + 3.0)), Value((((num(get(P15_119556, NM(8), SITE(198142))) - f3_119561) - g_119562) + 4.0)), add(get(P15_119556, NM(4), SITE(198143)), Value((2.0 * (f3_119561 + g_119562)))), add(get(P15_119556, NM(140), SITE(198144)), Value((2.0 * (f3_119561 + g_119562))))}; invoke(t292643, NM(46), SITE(198145), t292644, uint32_t(4)); }); });
(void)({ double t292645 = ((num(get(P15_119556, NM(7), SITE(198146))) - f3_119561) - g_119562); double t292646 = ((num(get(P15_119556, NM(8), SITE(198147))) - f3_119561) - g_119562); Value t292647 = add(get(P15_119556, NM(4), SITE(198148)), Value((2.0 * (f3_119561 + g_119562)))); f22357(Value(t292645), Value(t292646), t292647, add(add(add(get(P15_119556, NM(140), SITE(198149)), Value(f3_119561)), Value(g_119562)), Value(g_119562)), TX(17614), x_119555); });
(void)({ double t292648 = (num(get(P15_119556, NM(7), SITE(198150))) - g_119562); double t292649 = (num(get(P15_119556, NM(8), SITE(198151))) - g_119562); Value t292650 = add(get(P15_119556, NM(4), SITE(198152)), Value((2.0 * g_119562))); f22357(Value(t292648), Value(t292649), t292650, add(get(P15_119556, NM(140), SITE(198153)), Value((2.0 * g_119562))), TX(17615), x_119555); });
(void)({ const Value t292651 = TX(17616); set(x_119555, NM(27), t292651, SITE(198154)); t292651; });
(void)({ const Value t292652 = x_119555; ({ const Value t292653[] = {Value((num(get(P15_119556, NM(7), SITE(198155))) - g_119562)), Value((num(get(P15_119556, NM(8), SITE(198156))) - g_119562)), add(get(P15_119556, NM(4), SITE(198157)), Value((2.0 * g_119562))), Value((g_119562 * 0.35))}; invoke(t292652, NM(46), SITE(198158), t292653, uint32_t(4)); }); });
(void)({ Value t292656 = add(({ Value t292654 = get(P15_119556, NM(7), SITE(198159)); add(t292654, get(P15_119556, NM(4), SITE(198160))); }), Value((g_119562 * 0.22))); Value t292657 = ({ Value t292655 = get(P15_119556, NM(8), SITE(198161)); add(t292655, Value((num(get(P15_119556, NM(140), SITE(198162))) * 0.46))); }); f22357(t292656, t292657, Value((g_119562 * 0.5)), Value((num(r4_119558) * 0.05)), TX(17553), x_119555); });
(void)({ const Value t292658 = x_119555; invoke(t292658, NM(119), SITE(198163), nullptr, uint32_t(0)); });
(void)({ const Value t292659 = x_119555; ({ const Value t292660[] = {add(({ Value t292661 = get(P15_119556, NM(7), SITE(198164)); add(t292661, get(P15_119556, NM(4), SITE(198165))); }), Value((g_119562 * 0.3))), ({ Value t292663 = ({ Value t292662 = get(P15_119556, NM(8), SITE(198166)); add(t292662, Value((num(get(P15_119556, NM(140), SITE(198167))) * 0.46))); }); add(t292663, Value((num(r4_119558) * 0.01))); }), Value((g_119562 * 0.34)), Value((num(r4_119558) * 0.13)), Value(2.0)}; invoke(t292659, NM(1626), SITE(198168), t292660, uint32_t(5)); }); });
(void)({ const Value t292664 = TX(432); set(x_119555, NM(27), t292664, SITE(198169)); t292664; });
(void)({ const Value t292665 = x_119555; invoke(t292665, NM(204), SITE(198170), nullptr, uint32_t(0)); });
(void)({ const Value t292666 = x_119555; invoke(t292666, NM(291), SITE(198171), nullptr, uint32_t(0)); });
(void)({ double t292670 = ({ double t292667 = ((num(get(P15_119556, NM(7), SITE(198172))) - f3_119561) - g_119562); (t292667 - (num(r4_119558) * 0.05)); }); Value t292671 = add(({ Value t292668 = get(P15_119556, NM(8), SITE(198173)); add(t292668, get(P15_119556, NM(140), SITE(198174))); }), Value(g_119562)); Value t292672 = ({ Value t292669 = add(get(P15_119556, NM(4), SITE(198175)), Value((2.0 * (f3_119561 + g_119562)))); add(t292669, Value((num(r4_119558) * 0.1))); }); f22357(Value(t292670), t292671, t292672, Value((num(r4_119558) * 0.05)), TX(17617), x_119555); });
(void)({ const Value t292673 = TX(17618); set(x_119555, NM(27), t292673, SITE(198176)); t292673; });
(void)({ const Value t292674 = x_119555; ({ const Value t292675[] = {Value(({ double t292676 = ((num(get(P15_119556, NM(7), SITE(198177))) - f3_119561) - g_119562); (t292676 - (num(r4_119558) * 0.05)); })), ({ Value t292678 = add(({ Value t292677 = get(P15_119556, NM(8), SITE(198178)); add(t292677, get(P15_119556, NM(140), SITE(198179))); }), Value(g_119562)); add(t292678, Value((num(r4_119558) * 0.05))); }), ({ Value t292679 = add(get(P15_119556, NM(4), SITE(198180)), Value((2.0 * (f3_119561 + g_119562)))); add(t292679, Value((num(r4_119558) * 0.1))); }), Value((num(r4_119558) * 0.02))}; invoke(t292674, NM(46), SITE(198181), t292675, uint32_t(4)); }); });
Value m3_119564 = ({ const Value t292680 = self; ({ const Value t292681[] = {Value((num(w_119551) / 4.0)), Value((num(get(L5_119550, NM(790), SITE(198182))) / 4.0))}; invoke(t292680, NM(1618), SITE(198183), t292681, uint32_t(2)); }); }); Value y_119565 = ({ const Value t292682 = m3_119564; ({ const Value t292683[] = {TX(20)}; invoke(t292682, NM(43), SITE(198184), t292683, uint32_t(1)); }); });
(void)({ const Value t292684 = y_119565; ({ const Value t292685[] = {Value(0.25), Value(0.25)}; invoke(t292684, NM(188), SITE(198185), t292685, uint32_t(2)); }); });
(void)({ const Value t292686 = TX(17619); set(y_119565, NM(27), t292686, SITE(198186)); t292686; });
(void)({ const Value t292687 = y_119565; ({ const Value t292688[] = {Value(0.0), Value(0.0), w_119551, get(L5_119550, NM(790), SITE(198187))}; invoke(t292687, NM(46), SITE(198188), t292688, uint32_t(4)); }); });
(void)({ const Value t292689 = TX(742); set(y_119565, NM(517), t292689, SITE(198189)); t292689; });
Value lx2_119566 = get(get(L5_119550, NM(133), SITE(198190)), NM(7), SITE(198191)); double D11_119567 = Jmax(num(w_119551), num(get(L5_119550, NM(790), SITE(198192))));
(void)({ Value t292690 = add(get(L5_119550, NM(790), SITE(198193)), Value((D11_119567 * 0.04))); f2028(y_119565, lx2_119566, t292690, Value((D11_119567 * 0.62)), Value((D11_119567 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t292692 = ({ Value t292691 = get(get(L5_119550, NM(133), SITE(198194)), NM(8), SITE(198195)); add(t292691, get(get(L5_119550, NM(133), SITE(198196)), NM(61), SITE(198197))); }); f2028(y_119565, lx2_119566, t292692, Value((D11_119567 * 0.3)), Value((D11_119567 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t292695 = ({ Value t292693 = get(get(L5_119550, NM(438), SITE(198198)), NM(7), SITE(198199)); add(t292693, Value((num(get(get(L5_119550, NM(438), SITE(198200)), NM(4), SITE(198201))) / 2.0))); }); Value t292696 = ({ Value t292694 = get(get(L5_119550, NM(438), SITE(198202)), NM(8), SITE(198203)); add(t292694, Value((num(get(get(L5_119550, NM(438), SITE(198204)), NM(4), SITE(198205))) * 0.7))); }); double t292697 = (num(get(get(L5_119550, NM(438), SITE(198206)), NM(4), SITE(198207))) * 1.3); double t292698 = (num(get(get(L5_119550, NM(438), SITE(198208)), NM(4), SITE(198209))) * 1.5); f2028(y_119565, t292695, t292696, Value(t292697), Value(t292698), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t292699 = TX(2067); set(x_119555, NM(517), t292699, SITE(198210)); t292699; });
(void)({ const Value t292700 = x_119555; ({ const Value t292701[] = {m3_119564, Value(1.0), Value(1.0), Value((num(get(m3_119564, NM(29), SITE(198211))) - 2.0)), Value((num(get(m3_119564, NM(42), SITE(198212))) - 2.0)), Value(0.0), Value(0.0), w_119551, get(L5_119550, NM(790), SITE(198213))}; invoke(t292700, NM(47), SITE(198214), t292701, uint32_t(9)); }); });
(void)({ const Value t292702 = TX(524); set(x_119555, NM(517), t292702, SITE(198215)); t292702; });
(void)({ const Value t292703 = x_119555; ({ const Value t292704[] = {get(P15_119556, NM(7), SITE(198216)), get(P15_119556, NM(8), SITE(198217)), get(P15_119556, NM(4), SITE(198218)), get(P15_119556, NM(140), SITE(198219))}; invoke(t292703, NM(1927), SITE(198220), t292704, uint32_t(4)); }); });
return made(SHAPE(1033), {c2_119554});
}
// function 186266
Value w22372(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_119715 = c.fn->held_()[0];  Value p2_119719 = c[0]; 
(void)({ const Value t293082 = p2_119719; ({ const Value t293083[] = {Value(0.0), Value(0.0), Value(1.0), TX(17647)}; invoke(t293082, NM(171), SITE(198586), t293083, uint32_t(4)); }); });
(void)({ const Value t293084 = p2_119719; ({ const Value t293085[] = {Value(0.0), Value(0.0), Value(0.86), TX(4348), G.INK18_6447, Value(0.02)}; invoke(t293084, NM(171), SITE(198587), t293085, uint32_t(6)); }); });
{ double n3_119724 = 0.0;
for (; (n3_119724 < 12.0); (n3_119724 = (n3_119724 + 1.0))) {
{
double a2_119725 = (({ double t293087 = n3_119724; (t293087 * num(G.TAU84_6446)); }) / 12.0); double l_119726 = (truthy(Jmod(n3_119724, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t293088 = p2_119719; ({ const Value t293089[] = {listed({listed({Value((std::sin(a2_119725) * 0.8)), Value((std::cos(a2_119725) * 0.8))}), listed({Value((std::sin(a2_119725) * (0.8 - l_119726))), Value((std::cos(a2_119725) * (0.8 - l_119726)))})}), TX(17648), Value((truthy(Jmod(n3_119724, 3.0)) ? 0.04 : 0.07))}; invoke(t293088, NM(117), SITE(198588), t293089, uint32_t(3)); }); });
}
} }
double sec7_119720 = std::floor(num(T6_119715)); double f3_119721 = (num(T6_119715) - sec7_119720); double m3_119722 = (47.0 + (sec7_119720 / 60.0));
(void)f22373(((9.0 + (m3_119722 / 60.0)) / 12.0), 0.46, 0.1, TX(17649), MISSING, p2_119719);
(void)f22373((m3_119722 / 60.0), 0.7, 0.07, TX(17649), MISSING, p2_119719);
(void)f22373(((sec7_119720 + ((f3_119721 < 0.12) ? ((f3_119721 / 0.12) + (0.25 * std::sin(((f3_119721 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(4447), 0.16, p2_119719);
(void)({ const Value t293090 = p2_119719; ({ const Value t293091[] = {Value(0.0), Value(0.0), Value(0.055), TX(17649), Value(0.0)}; invoke(t293090, NM(171), SITE(198589), t293091, uint32_t(5)); }); });
return undefined;
}
// paper 186485
Value w22415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on14_119898 = equal(get(self, NM(220), SITE(198805)), TX(3344)); Value t_119899 = (on14_119898 ? get(self, NM(174), SITE(198806)) : Value(0.0)); Value u_119900 = (!looseEqual(get(self, NM(1427), SITE(198808)), null) ? ({ const Value t293458[] = {get(self, NM(1427), SITE(198807)), Value(0.05), Value(0.95)}; call(G.st4_6451, undefined, t293458, uint32_t(3)); }) : Value(0.0)); Value k_119901 = get(get(self, NM(207), SITE(198809)), NM(152), SITE(198810)); double w_119902 = 0.15; double h4_119903 = 0.196;
(void)({ const Value t293459 = self; ({ const Value t293460[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t293459, NM(4440), SITE(198811), t293460, uint32_t(6)); }); });
Value sheet10_119904 = Value(function(w22416, "sheet10", 4, {Value(w_119902), Value(h4_119903), self}, 2));
(void)({ const Value t293461[] = {Value(0.05), TX(17703), Value(0.0)}; call(sheet10_119904, undefined, t293461, uint32_t(3)); });
(void)({ const Value t293462[] = {Value((-0.035)), TX(17704), Value(0.002), Value(function(w22419, "", 1, {Value(w_119902), Value(h4_119903), u_119900, self}, 2))}; call(sheet10_119904, undefined, t293462, uint32_t(4)); });
double c2_119905 = std::cos((-0.035)); double s2_119906 = std::sin((-0.035)); Value q2_119907 = ({ const Value t293463 = get(self, NM(190), SITE(198812)); truthy(t293463) ? t293463 : listed({Value(0.0), Value(0.0)}); }); Value px3_119908 = add(element(q2_119907, 0.0), Value(0.004)); double py2_119909 = ((num(element(q2_119907, 1.0)) - (h4_119903 / 2.0)) + 0.03); double over25_119910 = (!looseEqual(get(self, NM(1427), SITE(198813)), null) ? 0.003 : 0.014); Value tip2_119911 = listed({Value((((num(px3_119908) * c2_119905) - (py2_119909 * s2_119906)) - 0.012)), Value(((num(px3_119908) * s2_119906) + (py2_119909 * c2_119905))), Value(over25_119910)}); Value end2_119912 = listed({add(element(tip2_119911, 0.0), Value(0.055)), add(element(tip2_119911, 1.0), Value(0.03)), Value((0.115 + over25_119910))}); Value up6_119913 = (on14_119898 ? ({ const Value t293464[] = {t_119899, Value(0.15), Value(0.55)}; call(G.st4_6451, undefined, t293464, uint32_t(3)); }) : Value(0.0)); Value A3_119914 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B14_119915 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_119917 = f22421(A3_119914, tip2_119911, up6_119913); Value b_119918 = f22421(B14_119915, end2_119912, up6_119913); Value P15_119919 = Value(function(w22423, "P15", 1, {self}, 2)); Value x_119920 = get(self, NM(7), SITE(198814)); const Value t293466 = listOf(({ const Value t293465[] = {a2_119917}; call(P15_119919, undefined, t293465, uint32_t(1)); })); Value x02_119921 = element(t293466, 0.0); Value y02_119922 = element(t293466, 1.0); const Value t293468 = listOf(({ const Value t293467[] = {b_119918}; call(P15_119919, undefined, t293467, uint32_t(1)); })); Value x12_119923 = element(t293468, 0.0); Value y12_119924 = element(t293468, 1.0); const Value t293470 = listOf(({ const Value t293469[] = {listed({element(a2_119917, 0.0), element(a2_119917, 1.0), Value(0.0)})}; call(P15_119919, undefined, t293469, uint32_t(1)); })); Value g0_119925 = element(t293470, 0.0); Value h0_119926 = element(t293470, 1.0); const Value t293474 = listOf(({ const Value t293471[] = {listed({({ Value t293472 = add(element(b_119918, 0.0), Value(0.012)); add(t293472, Value((0.02 * num(up6_119913)))); }), Value(({ Value t293473 = element(b_119918, 1.0); (num(t293473) - (0.02 * num(up6_119913))); })), Value(0.0)})}; call(P15_119919, undefined, t293471, uint32_t(1)); })); Value g1_119927 = element(t293474, 0.0); Value h1_119928 = element(t293474, 1.0);
(void)({ const Value t293475 = TX(225); set(x_119920, NM(325), t293475, SITE(198815)); t293475; });
(void)({ const Value t293476 = TX(17705); set(x_119920, NM(289), t293476, SITE(198816)); t293476; });
(void)({ const double t293477 = (0.009 * num(k_119901)); set(x_119920, NM(290), Value(t293477), SITE(198817)); t293477; });
(void)({ const Value t293478 = x_119920; invoke(t293478, NM(119), SITE(198818), nullptr, uint32_t(0)); });
(void)({ const Value t293479 = x_119920; ({ const Value t293480[] = {add(g0_119925, Value(1.0)), add(h0_119926, Value(1.0))}; invoke(t293479, NM(326), SITE(198819), t293480, uint32_t(2)); }); });
(void)({ const Value t293481 = x_119920; ({ const Value t293482[] = {add(g1_119927, Value(1.0)), add(h1_119928, Value(1.0))}; invoke(t293481, NM(276), SITE(198820), t293482, uint32_t(2)); }); });
(void)({ const Value t293483 = x_119920; invoke(t293483, NM(291), SITE(198821), nullptr, uint32_t(0)); });

(void)({ const Value t293484 = TX(241); set(x_119920, NM(325), t293484, SITE(198822)); t293484; });
(void)f22425(0.0, 0.12, 0.0065, G.INK18_6447, x_119920, k_119901, x02_119921, x12_119923, y02_119922, y12_119924);
(void)f22425(0.02, 0.12, 0.004, TX(4161), x_119920, k_119901, x02_119921, x12_119923, y02_119922, y12_119924);
(void)({ const Value t293485 = TX(225); set(x_119920, NM(325), t293485, SITE(198823)); t293485; });
(void)f22425(0.13, 0.97, 0.0135, G.INK18_6447, x_119920, k_119901, x02_119921, x12_119923, y02_119922, y12_119924);
(void)f22425(0.13, 0.97, 0.0105, TX(17706), x_119920, k_119901, x02_119921, x12_119923, y02_119922, y12_119924);
(void)f22425(0.16, 0.94, 0.003, TX(17707), x_119920, k_119901, x02_119921, x12_119923, y02_119922, y12_119924);
(void)({ const Value t293486 = TX(241); set(x_119920, NM(325), t293486, SITE(198824)); t293486; });
(void)f22425(0.5, 0.54, 0.0125, TX(4161), x_119920, k_119901, x02_119921, x12_119923, y02_119922, y12_119924);
(void)f22425(0.58, 0.92, 0.003, TX(4161), x_119920, k_119901, x02_119921, x12_119923, y02_119922, y12_119924);
return undefined;
}
// P15 186505
Value w22423(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_119944 = c[0]; 
return ({ const Value t293520 = self; ({ Arr* t293521 = array(2); t293521->push(Value(2.0)); spread(t293521, v_119944); const Value t293521r = invoke(t293520, NM(1044), SITE(198838), t293521->a, uint32_t(t293521->n)); keep(t293521); t293521r; }); });
}
// moth 187014
Value w22493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120152 = c[0]; 
double u_120153 = ({ Value t294144 = get(self, NM(174), SITE(199332)); (num(t294144) - num(get(get(self, NM(876), SITE(199333)), NM(2501), SITE(199334)))); });
if (((u_120153 < 0.0) || (u_120153 > 2.7))) {
return undefined;
}
double a2_120154 = ((((G.TIN6_6482 + 0.2) + (0.06 * std::sin((u_120153 * 3.1)))) - (0.13 * u_120153)) + (0.012 * std::sin((u_120153 * 11.0)))); double b_120155 = ((0.07 + (0.15 * u_120153)) + (0.022 * std::sin((u_120153 * 7.3)))); double f3_120156 = std::fabs(std::sin((u_120153 * 19.0)));
(void)({ const Value t294145 = p_120152; ({ const Value t294146[] = {Value(a2_120154), Value(b_120155), Value(function(w22494, "", 1, {Value(f3_120156)}, 2)), Value((0.3 * std::sin((u_120153 * 5.0))))}; invoke(t294145, NM(664), SITE(199335), t294146, uint32_t(4)); }); });
return undefined;
}
// function 188283
Value w22677(const Call& c) { (void)c;      
return Value(0.0);
}
// palm5 189055
Value w22771(const Call& c) { Globals& G = *now_; (void)c;     Value p_121091 = c[0]; Value k_121092 = c[1]; 
return ({ const Value t296510 = p_121091; ({ const Value t296511[] = {TX(18096), k_121092, G.INK4_2401, Value(0.002)}; invoke(t296510, NM(550), SITE(200473), t296511, uint32_t(4)); }); });
}
// function 189649
Value w22876(const Call& c) { (void)c;   const Value q3_121450 = c.fn->held_()[0];  Value p2_121452 = c[0]; 
(void)({ const Value t297424 = p2_121452; ({ const Value t297425[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(18241)}; invoke(t297424, NM(61), SITE(200893), t297425, uint32_t(5)); }); });
if (!equal(get(q3_121450, NM(1128), SITE(200894)), TX(4246))) {
(void)({ const Value t297426 = p2_121452; ({ const Value t297427[] = {Value(0.5), Value(1.05), Value(function(w22877, "", 1, {}, 2))}; invoke(t297426, NM(664), SITE(200895), t297427, uint32_t(3)); }); });
}
if (equal(get(q3_121450, NM(1128), SITE(200896)), TX(2328))) {
{
(void)({ const Value t297428 = p2_121452; ({ const Value t297429[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(18122)}; invoke(t297428, NM(61), SITE(200897), t297429, uint32_t(5)); }); });
(void)({ const Value t297430 = p2_121452; ({ const Value t297431[] = {TX(18248), Value(0.43), Value(1.49), Value(0.17), TX(4132)}; invoke(t297430, NM(174), SITE(200898), t297431, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t297434 = ({ const Value t297432 = q3_121450; ({ const Value t297433[] = {TX(2298), TX(2328)}; invoke(t297432, NM(4446), SITE(200899), t297433, uint32_t(2)); }); }); !truthy(t297434) ? t297434 : Value(!equal(get(q3_121450, NM(1128), SITE(200900)), TX(2328))); }))) {
(void)({ const Value t297435 = p2_121452; ({ const Value t297436[] = {Value(1.55), Value(1.05), Value(function(w22878, "", 1, {}, 2))}; invoke(t297435, NM(664), SITE(200901), t297436, uint32_t(3)); }); });
}
return undefined;
}
// function 189680
Value w22884(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121466 = c.fn->held_()[0];  Value p2_121467 = c[0]; 
return ({ const Value t297464[] = {p2_121467, q2_121466, Value(59.0)}; call(G.under11_6609, undefined, t297464, uint32_t(3)); });
}
// function 190746
Value w23076(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122009 = c[0]; 
(void)({ const Value t298968 = p2_122009; ({ const Value t298969[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(18510), G.INK22_6575, Value(0.0), Value(0.003)}; invoke(t298968, NM(61), SITE(201570), t298969, uint32_t(8)); }); });
(void)({ const Value t298970 = p2_122009; ({ const Value t298971[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(18514), Value(0.0)}; invoke(t298970, NM(549), SITE(201571), t298971, uint32_t(6)); }); });
return undefined;
}
// ninety4 190779
Value w23083(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122031 = c[0]; 
return ({ const Value t299015[] = {Value(0.86), Value(0.0), Value(function(w23084, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(58.0), Value(66.0), Value(92.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.4), Value(0.32), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(1.0)})}), listed({listed({Value(0.0), TX(12054), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(2.4), TX(1965), Value((-18.0)), Value(0.2), Value(0.9)})}), Value(function(w23085, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299015, uint32_t(4)); });
}
// base10 192039
Value w23318(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122802 = c[0]; Value W9_122803 = c[1]; Value o_122804 = c[2]; Value t301019 = c[3]; if (t301019.undef()) t301019 = Value(Jmax(1.0, (num(W9_122803) / 10.0))); Value z_122805 = t301019; 
return ({ Obj* t301020 = object(8); t301020->put(NM(4), W9_122803); t301020->put(NM(433), Value(0.5)); t301020->put(NM(1243), ({ const Value t301022 = ({ Value t301021 = G.AMB_6686; element(t301021, get(q2_122802, NM(488), SITE(203047))); }); truthy(t301022) ? t301022 : element(G.AMB_6686, 2.0); })); t301020->put(NM(197), (equal(get(q2_122802, NM(488), SITE(203048)), Value(6.0)) ? listed({listed({Value((num(W9_122803) * 0.5)), Value(0.9), Value((num(W9_122803) * 0.6)), Value(1.7), listed({Value(255.0), Value(232.0), Value(196.0)}), Value(0.75)})}) : Value(array()))); t301020->put(NM(101), Value(7.0)); copyInto(t301020, o_122804); t301020->put(NM(158), Value(function(w23319, "back", 3, {q2_122802, z_122805, o_122804}, 2))); t301020->put(NM(1015), Value(function(w23321, "live", 2, {q2_122802, z_122805, o_122804}, 2))); Value{t301020}; });
}
// function 192201
Value w23356(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122895 = c.fn->held_()[0]; const Value t_122900 = c.fn->held_()[1]; const Value p_122899 = c.fn->held_()[2];  Value v_122901 = c[0]; Value k_122902 = c[1]; 
Value a2_122903 = ({ const Value t301209[] = {Value(({ double t301210 = (num(W9_122895) * 0.45); (t301210 + (num(k_122902) * 3.0)); })), Value(({ double t301211 = (num(W9_122895) * 2.0); (t301211 + (num(k_122902) * 3.0)); })), ({ const Value t301212[] = {t_122900, Value(0.0), Value(3.4)}; call(G.st5_6477, undefined, t301212, uint32_t(3)); })}; call(G.mix39_6660, undefined, t301209, uint32_t(3)); });
if (less(a2_122903, add(W9_122895, Value(3.0)), 0)) {
(void)({ const Value t301213 = p_122899; ({ const Value t301214[] = {a2_122903, Value(0.3), Value(function(w23357, "", 1, {v_122901, a2_122903}, 2)), Value(0.0), Value(0.84)}; invoke(t301213, NM(664), SITE(203126), t301214, uint32_t(5)); }); });
}
return undefined;
}
// back 192344
Value w23375(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122956 = c.fn->held_()[0];  Value p_122959 = c[0]; 
(void)({ const Value t301368[] = {p_122959, Value((-0.1)), W9_122956, Value(0.36), Value(object())}; call(G.rail3_6670, undefined, t301368, uint32_t(5)); });
return undefined;
}
// began 192839
Value w23460(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(103), SITE(203836)), NM(2240), SITE(203837)))) {
(void)({ const bool t302039 = true; set(get(get(self, NM(103), SITE(203838)), NM(2240), SITE(203839)), NM(176), Value(t302039), SITE(203840)); t302039; });
}
(void)({ const Value t302040 = self; invoke(t302040, NM(35), SITE(203841), nullptr, uint32_t(0)); });
return undefined;
}
// function 192995
Value w23501(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123200 = c[0]; 
return ({ const Value t302395 = self; ({ const Value t302396[] = {c2_123200}; invoke(t302395, NM(1494), SITE(204272), t302396, uint32_t(1)); }); });
}
// function 193321
Value w23643(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123497 = c[0]; 
return ({ Value t303395 = G.cars5_6741; element(t303395, get(c2_123497, NM(495), SITE(205241))); });
}
// function 193408
Value w23646(const Call& c) { (void)c;     const Value t303400 = listOf(c[0]); Value l_123508 = element(t303400, 0.0); Value s2_123509 = element(t303400, 1.0); 
return listed({s2_123509, l_123508});
}
// racing 193610
Value w23670(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6763, NM(1221), SITE(205410)), TX(52)) && !truthy(({ Value t303525; t303525 = ({ const Value t303526 = get(G.S43_6763, NM(680), SITE(205411)); if (t303526.none()) goto L303524; get(t303526, NM(2179), SITE(205412)); }); L303524: t303525; }))));
}
// function 193780
Value w23686(const Call& c) { Globals& G = *now_; (void)c;   Box* at19_123555 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_123556 = c[0]; Value i_123557 = c[1]; 
if ((Jmod(num(i_123557), 2.0) == 0.0)) {
(void)({ const Value t303589 = G.rum_7150; ({ const Value t303590[] = {Value(Jmax(50.0, num(q2_123556))), Value(0.75), Value(0.6), at19_123555->v}; invoke(t303589, NM(1070), SITE(205469), t303590, uint32_t(4)); }); });
}
(void)(at19_123555->v = add(at19_123555->v, q2_123556));
return undefined;
}
// function 194572
Value w23752(const Call& c) { Globals& G = *now_; (void)c;     Value j_123658 = c[0]; 
(void)(G.hornBook_6888 = j_123658);
(void)({ Value t304214 = G.tour_7080; ({ const Value t304213 = get(j_123658, NM(659), SITE(206066)); set(t304214, NM(659), t304213, SITE(206067)); t304213; }); });
return undefined;
}
// togThree 195093
Value w23838(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S43_6763, NM(603), SITE(206503)), TX(3062)) && !equal(get(G.S43_6763, NM(603), SITE(206504)), TX(52)))) {
return undefined;
}
if (truthy(get(G.tour_7080, NM(2529), SITE(206505)))) {
return ({ const Value t304691[] = {TX(19283), TX(2), Value(2000.0)}; call(G.say4_8458, undefined, t304691, uint32_t(3)); });
}
if (truthy(({ const bool t304692 = equal(get(G.S43_6763, NM(603), SITE(206506)), TX(3062)); !t304692 ? Value(t304692) : call(G.stands4_6873, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6881, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t304693 = G.tour_7080; ({ const Value t304694[] = {Value(!truthy(get(G.tour_7080, NM(1849), SITE(206507))))}; invoke(t304693, NM(1090), SITE(206508), t304694, uint32_t(1)); }); });
(void)f6866();
return undefined;
}
// untag 195449
Value w23959(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305356[] = {G.tagT_7045}; call(global(NM(1327), SITE(207071)), undefined, t305356, uint32_t(1)); });
(void)({ const bool t305357 = true; set(G.TAG2_7044, NM(1158), Value(t305357), SITE(207072)); t305357; });
return undefined;
}
// drive 196183
Value w24072(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124030 = c[0]; Value o_124031 = c[1]; 
return ({ const Value t306022 = G.runs4_7088; ({ const Value t306023[] = {car3_124030, o_124031}; invoke(t306022, NM(2008), SITE(207637), t306023, uint32_t(2)); }); });
}
// function 196442
Value w24120(const Call& c) { (void)c;   const Value k_124090 = c.fn->held_()[0];  Value b_124091 = c[0]; 
return ({ const Value t306218 = get(b_124091, NM(18), SITE(207823)); ({ const Value t306219[] = {TX(2612), Value(equal(get(get(b_124091, NM(105), SITE(207824)), NM(1127), SITE(207825)), k_124090))}; invoke(t306218, NM(19), SITE(207826), t306219, uint32_t(2)); }); });
}
// wheelKey 196451
Value w24124(const Call& c) { Globals& G = *now_; (void)c;     Value k_124093 = c[0]; 
return ({ const Value t306227 = ({ const Value t306222 = ({ const Value t306221 = get(G.tour_7080, NM(2529), SITE(207832)); !truthy(t306221) ? t306221 : element(G.HANDS2_7116, k_124093); }); !truthy(t306222) ? t306222 : Value(equal(get(G.S43_6763, NM(603), SITE(207833)), TX(3062))); }); !truthy(t306227) ? t306227 : ({ const Value t306223 = G.tour_7080; ({ const Value t306224[] = {k_124093, (truthy(({ const Value t306225 = G.held5_7118; ({ const Value t306226[] = {k_124093}; invoke(t306225, NM(84), SITE(207834), t306226, uint32_t(1)); }); })) ? element(G.HANDS2_7116, k_124093) : Value(0.0))}; invoke(t306223, NM(761), SITE(207835), t306224, uint32_t(2)); }); }); });
}
// press 196757
Value w24207(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.justUp_6810, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value c2_124164 = call(G.here2_7135, undefined, nullptr, uint32_t(0));
if ((!truthy(c2_124164) || ((!truthy(({ const Value t306638[] = {c2_124164}; call(G.inSight_7128, undefined, t306638, uint32_t(1)); })) && !truthy(({ const Value t306639 = c2_124164; ({ const Value t306640[] = {TX(5203)}; invoke(t306639, NM(2603), SITE(208072), t306640, uint32_t(1)); }); }))) && !truthy(get(({ const Value t306641 = c2_124164; invoke(t306641, NM(11), SITE(208073), nullptr, uint32_t(0)); }), NM(42), SITE(208074)))))) {
return ({ const Value t306642[] = {({ const Value t306643 = c2_124164; truthy(t306643) ? t306643 : call(G.first3_7136, undefined, nullptr, uint32_t(0)); })}; call(G.point_7132, undefined, t306642, uint32_t(1)); });
}
if (truthy(({ const bool t306645 = equal(get(c2_124164, NM(199), SITE(208075)), TX(5204)); t306645 ? Value(t306645) : ({ const Value t306644[] = {c2_124164}; call(G.typing_7126, undefined, t306644, uint32_t(1)); }); }))) {
{
if (G.grip_7124) {
{
(void)f6893();
(void)({ const Value t306646 = G.store4_5146; ({ const Value t306647[] = {TX(5211), add(({ const Value t306648 = G.store4_5146; ({ const Value t306649[] = {TX(5211), Value(0.0)}; invoke(t306648, NM(75), SITE(208076), t306649, uint32_t(2)); }); }), Value(1.0))}; invoke(t306646, NM(76), SITE(208077), t306647, uint32_t(2)); }); });
}
} else {
{
(void)(G.grip_7124 = true);
(void)(G.gripWas_7125 = get(c2_124164, NM(114), SITE(208078)));
}
}
return undefined;
}
}
if (truthy(({ const Value t306650 = c2_124164; ({ const Value t306651[] = {TX(19744)}; invoke(t306650, NM(2568), SITE(208079), t306651, uint32_t(1)); }); }))) {
{
(void)({ const Value t306652 = c2_124164; invoke(t306652, NM(4462), SITE(208080), nullptr, uint32_t(0)); });
return ({ const Value t306653[] = {(truthy(call(G.inMenu_7120, undefined, nullptr, uint32_t(0))) ? call(G.first3_7136, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7132, undefined, t306653, uint32_t(1)); });
}
}
(void)({ const Value t306654[] = {Value(function(w24208, "", 0, {c2_124164}, 2))}; call(G.keep3_7141, undefined, t306654, uint32_t(1)); });
if (truthy(({ const bool t306656 = equal(G.focusOn_7123, c2_124164); !t306656 ? Value(t306656) : ({ const Value t306655[] = {c2_124164}; call(G.still__7138, undefined, t306655, uint32_t(1)); }); }))) {
(void)({ const Value t306657[] = {call(G.first3_7136, undefined, nullptr, uint32_t(0))}; call(G.point_7132, undefined, t306657, uint32_t(1)); });
}
if (truthy(({ const bool t306659 = !equal(G.focusOn_7123, c2_124164); !t306659 ? Value(t306659) : ({ const Value t306658[] = {G.focusOn_7123}; call(G.typing_7126, undefined, t306658, uint32_t(1)); }); }))) {
{
(void)(G.grip_7124 = true);
(void)(G.gripWas_7125 = get(G.focusOn_7123, NM(114), SITE(208081)));
}
}
return undefined;
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)f39, "leafwork.js:87 trace"},
{(const void*)f134, "traffic.js:442 ustail"},
{(const void*)f154, "carlines.js:75 lean"},
{(const void*)w215, "bones.js:90 function"},
{(const void*)f223, "carvents.js:51 wall6"},
{(const void*)w241, "carart.js:1344 function"},
{(const void*)w247, "carart.js:1356 function"},
{(const void*)w267, "carart.js:1396 closePath"},
{(const void*)f274, "carart.js:1403 f3"},
{(const void*)w279, "carart.js:1449 function"},
{(const void*)f366, "room.js:84 inset"},
{(const void*)f423, "trains.js:11 r4"}, {(const void*)w423, "trains.js:11 r4"},
{(const void*)f436, "shadows.js:28 h4"},
{(const void*)w476, "mould.js:44 function"},
{(const void*)w486, "germanykit.js:13 beam"},
{(const void*)w502, "germanykit.js:31 function"},
{(const void*)w675, "road.js:65 trend"},
{(const void*)f759, "road.js:37 beach4"},
{(const void*)w857, "roadcars.js:75 function"},
{(const void*)f894, "roadsolid.js:9 steer"},
{(const void*)f921, "townlight.js:13 lightAt2"},
{(const void*)w987, "figure.js:208 bag"},
{(const void*)w1136, "wildkin.js:100 function"},
{(const void*)f1166, "roadyard.js:53 set8"},
{(const void*)f1180, "stationroom.js:73 F6"},
{(const void*)w1299, "restplace.js:52 function"},
{(const void*)w1319, "restplace.js:84 function"},
{(const void*)w1354, "stationlocal.js:65 function"},
{(const void*)g1390, "stationlocal.js:92 function"}, {(const void*)w1390, "stationlocal.js:92 function"},
{(const void*)g1495, "stationlocal.js:152 function"}, {(const void*)w1495, "stationlocal.js:152 function"},
{(const void*)w1724, "stationrest.js:63 function"},
{(const void*)w1773, "stationmoonrest.js:32 function"},
{(const void*)f1820, "stationmoon.js:11 A3"},
{(const void*)g1839, "stationmoon.js:19 function"}, {(const void*)w1839, "stationmoon.js:19 function"},
{(const void*)w1842, "stationmoon.js:20 function"},
{(const void*)f1933, "africabeasts.js:99 tail4"},
{(const void*)f1973, "skylight.js:9 above"},
{(const void*)w2079, "roadcut.js:26 function"},
{(const void*)w2170, "roadpaint.js:72 function"},
{(const void*)w2178, "roadpaint.js:75 function"},
{(const void*)w2195, "roadpaint.js:86 function"},
{(const void*)f2263, "roadview.js:249 deg"}, {(const void*)w2263, "roadview.js:249 deg"},
{(const void*)f2288, "roadview.js:379 notch"},
{(const void*)f2301, "roadview.js:394 lean_"},
{(const void*)w2347, "roadview.js:476 function"},
{(const void*)w2517, "roadview.js:790 function"},
{(const void*)f2596, "roadview.js:218 sees3"},
{(const void*)f2736, "alpsland.js:50 X"}, {(const void*)w2736, "alpsland.js:50 X"},
{(const void*)f2794, "nevadaview.js:135 wash2"},
{(const void*)w2800, "nevadaview.js:136 function"},
{(const void*)f2846, "nevadaland.js:68 pinewood"},
{(const void*)f2957, "nevadacity.js:160 hid"}, {(const void*)w2957, "nevadacity.js:160 hid"},
{(const void*)f3167, "asiaplaces.js:56 kind3"},
{(const void*)f3168, "asiaplaces.js:57 open11"},
{(const void*)f3270, "floridaview.js:85 out10"},
{(const void*)f3290, "floridaview.js:304 at19"},
{(const void*)f3421, "mooncity.js:36 lift2"},
{(const void*)w3478, "mooncity.js:109 function"},
{(const void*)f3553, "mooncity.js:186 y"},
{(const void*)w3710, "dreamview.js:51 function"},
{(const void*)w3721, "dreamview.js:92 function"},
{(const void*)f3757, "japankit.js:143 h4"},
{(const void*)f3764, "japankit.js:156 till2"},
{(const void*)w3836, "japantokyo.js:135 function"},
{(const void*)f3899, "japantokyo.js:222 dome2"},
{(const void*)f3992, "japanplaces.js:11 X"},
{(const void*)f4015, "japancars.js:23 r4"},
{(const void*)f4016, "japancars.js:23 f3"},
{(const void*)w4079, "bridges.js:16 function"},
{(const void*)w4082, "bridges.js:30 function"},
{(const void*)w4111, "earth.js:47 function"},
{(const void*)f4178, "earth.js:100 fan2"},
{(const void*)w4220, "gorge.js:58 function"},
{(const void*)w4229, "gorge.js:73 function"},
{(const void*)f4349, "gallery.js:13 build4"},
{(const void*)w4357, "gallery.js:17 function"},
{(const void*)f4421, "borewall.js:68 pt"},
{(const void*)w4423, "fans.js:29 tone3"},
{(const void*)w4734, "houses.js:23 body"},
{(const void*)w4922, "lines.js:9 line10"},
{(const void*)w4992, "wetland.js:17 function"},
{(const void*)w5015, "skin.js:15 function"},
{(const void*)f5035, "skin.js:28 add11"},
{(const void*)f5095, "solid.js:45 uH"}, {(const void*)w5095, "solid.js:45 uH"},
{(const void*)w5159, "solid.js:81 function"},
{(const void*)f5177, "solid.js:87 on14"},
{(const void*)w5188, "solid.js:98 function"},
{(const void*)w5284, "rows.js:10 function"},
{(const void*)f5342, "fork.js:14 fork2"},
{(const void*)w5488, "board.js:61 function"},
{(const void*)f5592, "builder.js:14 things21"},
{(const void*)w5607, "builder.js:16 function"},
{(const void*)w5761, "career.js:77 function"},
{(const void*)w5766, "career.js:182 function"},
{(const void*)f5817, "career.js:398 listing"},
{(const void*)w5868, "career.js:695 function"},
{(const void*)w6018, "shopyard.js:7 function"},
{(const void*)w6058, "shoprudy.js:39 function"},
{(const void*)w6063, "shoprudy.js:39 function"},
{(const void*)w6239, "shopdrive.js:37 function"},
{(const void*)f6341, "shopshed.js:11 X"},
{(const void*)w6355, "shopshed.js:121 at"},
{(const void*)w6439, "shopshed.js:226 function"},
{(const void*)w6470, "shopshed.js:263 function"},
{(const void*)w6503, "shopshed.js:285 view"},
{(const void*)w6563, "shopacts.js:39 function"},
{(const void*)w6571, "shopacts.js:47 function"},
{(const void*)w6602, "shopacts.js:89 at"},
{(const void*)w6606, "shopacts.js:91 function"},
{(const void*)w6621, "shopacts.js:123 function"},
{(const void*)w6630, "shopacts.js:147 view"},
{(const void*)f6647, "shopacts.js:181 actFor"},
{(const void*)w6667, "shopdeal.js:9 function"},
{(const void*)w6671, "shopdeal.js:26 function"},
{(const void*)w6692, "shopdeal.js:91 function"},
{(const void*)w6764, "shopfilm.js:58 function"},
{(const void*)w6859, "main.js:361 function"},
{(const void*)w6916, "main.js:814 still"},
{(const void*)w6931, "shim.js:2 getElementById"},
{(const void*)w7008, "draw.js:134 function"},
{(const void*)w7009, "draw.js:138 draw"},
{(const void*)w7061, "draw.js:242 wear"},
{(const void*)w7124, "draw.js:337 draw"},
{(const void*)w7188, "dials2.js:72 live"},
{(const void*)w7333, "dials2.js:439 function"},
{(const void*)w7339, "dials2.js:464 max"},
{(const void*)w7401, "dials.js:111 zone"},
{(const void*)w7417, "dials.js:135 crystal"},
{(const void*)w7537, "dials.js:382 pos"},
{(const void*)w7545, "dials.js:392 back"},
{(const void*)w7662, "clocks.js:7 rgb"},
{(const void*)w7688, "clocks.js:47 saying"},
{(const void*)w7725, "clocks.js:213 function"},
{(const void*)w7896, "roadshape.js:71 soilOf"},
{(const void*)w7941, "shelter.js:18 function"},
{(const void*)w7945, "wipers.js:8 constructor"},
{(const void*)w8141, "traffic.js:161 spare"},
{(const void*)w8143, "traffic.js:172 lid"},
{(const void*)w8151, "traffic.js:185 lid"},
{(const void*)w8159, "traffic.js:197 nose"},
{(const void*)w8208, "traffic.js:284 back"},
{(const void*)w8223, "traffic.js:295 function"},
{(const void*)w8345, "traffic.js:518 nose"},
{(const void*)w8426, "traffic.js:658 first"},
{(const void*)w8440, "traffic.js:670 first"},
{(const void*)w8452, "eight.js:12 s"},
{(const void*)w8516, "eight.js:631 dash"},
{(const void*)w8714, "young.js:19 paint"},
{(const void*)w8733, "young.js:148 front"},
{(const void*)w8762, "young.js:463 front"},
{(const void*)w8843, "street.js:4 sym"},
{(const void*)w8876, "street.js:247 dash"},
{(const void*)w8899, "street.js:463 bonnet"},
{(const void*)w9019, "cars3.js:145 dash"},
{(const void*)w9073, "cars2.js:182 function"},
{(const void*)w9188, "hoods.js:91 draw"},
{(const void*)w9234, "room.js:36 edge"},
{(const void*)w9235, "room.js:36 function"},
{(const void*)w9248, "room.js:52 sh4"},
{(const void*)w9264, "young.js:3 crank"},
{(const void*)w9291, "eight.js:9 door"},
{(const void*)w9305, "eight.js:83 door"},
{(const void*)w9454, "townside.js:29 function"},
{(const void*)w9491, "townside.js:76 high4"},
{(const void*)w9547, "germanykit.js:5 snowOn"},
{(const void*)w9552, "germanykit.js:68 mirrorPx"},
{(const void*)w9567, "water.js:64 function"},
{(const void*)w9629, "germanyview.js:99 function"},
{(const void*)w9717, "germanydom.js:93 oldmarket"},
{(const void*)w9740, "pumproofs.js:24 florida"},
{(const void*)w9801, "germanystation.js:53 roof"},
{(const void*)w9837, "alpsview.js:8 loop"},
{(const void*)f9870, "alpsview.js:63 wood5"},
{(const void*)w9929, "alpsview.js:151 band"},
{(const void*)w9983, "germanysights.js:75 onionchurch"},
{(const void*)w9991, "germanysights.js:88 tvskyline"},
{(const void*)w10045, "germanyland.js:8 mesa"},
{(const void*)w10122, "germanyland.js:175 function"},
{(const void*)w10145, "germanyregions.js:48 species"},
{(const void*)w10153, "germanylittles.js:5 function"},
{(const void*)w10194, "germanylittles.js:80 pinkpipes"},
{(const void*)w10231, "europe.js:24 scots"},
{(const void*)w10251, "road.js:7 function"},
{(const void*)w10478, "roadknown.js:9 function"},
{(const void*)w10487, "roadsolid.js:36 fresh"},
{(const void*)w10500, "roadroom.js:11 slide"},
{(const void*)w10503, "roadroom.js:16 brave"},
{(const void*)w10516, "roadroom.js:40 function"},
{(const void*)w10606, "roadround.js:14 sees"},
{(const void*)w10726, "massif.js:9 constructor"},
{(const void*)w10808, "roadage.js:112 function"},
{(const void*)w10921, "figure.js:69 cheer"},
{(const void*)w10945, "figure.js:93 binoc"},
{(const void*)w11234, "roadstop.js:80 front2"},
{(const void*)f11520, "stationlife.js:106 z"},
{(const void*)w11575, "stationlife.js:174 function"},
{(const void*)w11699, "stationlife.js:267 bubble"},
{(const void*)w11746, "roadherd.js:21 begin"},
{(const void*)w11808, "shopthings.js:1 gearbox"},
{(const void*)w11824, "shopthings.js:1 pizza"},
{(const void*)w11864, "cloudpaint.js:110 cb"},
{(const void*)w11868, "cloudpaint.js:138 arc"},
{(const void*)w11869, "cloudpaint.js:139 function"},
{(const void*)w12033, "wild.js:60 garment"},
{(const void*)w12180, "shopthings.js:34 t"},
{(const void*)w12228, "shopthings.js:114 function"},
{(const void*)w12428, "light.js:160 step"},
{(const void*)w12522, "roadview.js:188 dodges"},
{(const void*)w12525, "alpssights.js:4 river3"},
{(const void*)w12550, "alpssights.js:42 function"},
{(const void*)f12573, "alpssights.js:80 lift6"},
{(const void*)f12922, "nevadaview.js:260 thick"},
{(const void*)w12934, "nevadaview.js:274 function"},
{(const void*)w13026, "nevadaland.js:100 hue2"},
{(const void*)w13032, "nevadaland.js:124 greats"},
{(const void*)w13040, "nevadaland.js:142 function"},
{(const void*)w13112, "nevadasights.js:7 people3"},
{(const void*)w13137, "nevadasights.js:33 trackcamp"},
{(const void*)w13179, "nevadasights.js:79 function"},
{(const void*)w13292, "nevadalittles.js:44 lowjets"},
{(const void*)w13456, "nevadacity.js:89 function"},
{(const void*)w13673, "africalittles.js:97 devil"},
{(const void*)w13717, "africaview.js:41 gate"},
{(const void*)w13855, "africamarket.js:41 oranges"},
{(const void*)w13942, "asiaview.js:65 tusam"},
{(const void*)w13971, "asiaview.js:235 lampRow"},
{(const void*)w14029, "asiaview.js:358 kmstone"},
{(const void*)w14057, "asiaview.js:404 netmenders"},
{(const void*)w14080, "asiaplaces.js:7 shade7"},
{(const void*)f14121, "asiaplaces.js:172 H7"}, {(const void*)w14121, "asiaplaces.js:172 H7"},
{(const void*)w14195, "africaplaces.js:7 flip2"},
{(const void*)w14294, "africaplaces.js:207 function"},
{(const void*)w14313, "africaplaces.js:233 woolmules"},
{(const void*)w14346, "africa.js:47 snow"},
{(const void*)w14369, "africa.js:128 dry"},
{(const void*)w14412, "asiabazaar.js:28 function"},
{(const void*)w14423, "asiabazaar.js:40 kind2"},
{(const void*)w14489, "asia.js:54 species"},
{(const void*)w14499, "asia.js:94 species"},
{(const void*)w14574, "floridaview.js:165 function"},
{(const void*)w14598, "floridaview.js:190 blimp"},
{(const void*)w14614, "floridaview.js:211 truckstop"},
{(const void*)w14640, "floridaview.js:241 function"},
{(const void*)w14661, "floridaview.js:263 gator"},
{(const void*)w14828, "floridaplaces.js:233 function"},
{(const void*)w14845, "floridaplaces.js:247 boardwalk"},
{(const void*)w14956, "florida.js:71 function"},
{(const void*)w15038, "moonstamp.js:18 disc"},
{(const void*)f15063, "moonstamp.js:64 r4"},
{(const void*)w15121, "moontown.js:61 ramp"},
{(const void*)w15140, "moontown.js:82 orchard"},
{(const void*)w15364, "moonrest.js:7 glowAt"},
{(const void*)w15526, "japankit.js:98 function"},
{(const void*)w15584, "japantokyo.js:153 function"},
{(const void*)w15670, "japanplaces.js:47 bamboogrove"},
{(const void*)w15724, "japanroad.js:12 band5"},
{(const void*)w15749, "japanlittles.js:40 rail"},
{(const void*)w16078, "sown.js:6 good"},
{(const void*)w16218, "sites.js:7 dim10"},
{(const void*)w16255, "sites.js:60 sock"},
{(const void*)w16269, "sites.js:76 drum"},
{(const void*)w16317, "sites.js:141 function"},
{(const void*)w16350, "sites.js:200 up"},
{(const void*)f16373, "sites.js:234 people9"},
{(const void*)w16417, "stop.js:59 over20"},
{(const void*)w16542, "moon.js:91 function"},
{(const void*)f16737, "moon.js:242 across4"},
{(const void*)w16821, "lineup.js:35 function"},
{(const void*)w16933, "scene.js:86 rises"},
{(const void*)w16984, "scene.js:181 frost"},
{(const void*)w17006, "scene.js:198 function"},
{(const void*)w17020, "scene.js:207 function"},
{(const void*)f17030, "scene.js:212 W9"},
{(const void*)w17143, "scene.js:313 function"},
{(const void*)f17232, "scene.js:453 u"}, {(const void*)w17232, "scene.js:453 u"},
{(const void*)f17233, "scene.js:453 pt"},
{(const void*)w17408, "maker.js:10 gone"},
{(const void*)w17481, "herd.js:28 function"},
{(const void*)w17499, "moonview.js:18 function"},
{(const void*)w17520, "moonview.js:66 sheet"},
{(const void*)w17659, "hall.js:10 function"},
{(const void*)w17767, "view.js:169 function"},
{(const void*)w17798, "cab.js:26 lamps"},
{(const void*)w18029, "scene.js:572 piece"},
{(const void*)w18109, "crash.js:122 rider"},
{(const void*)w18154, "ride.js:78 function"},
{(const void*)w18193, "strip.js:93 line"},
{(const void*)w18201, "strip.js:110 bulbs"},
{(const void*)w18212, "order.js:4 function"},
{(const void*)w18341, "link.js:17 who"},
{(const void*)w18491, "evening.js:98 take"},
{(const void*)w18552, "crowd.js:227 function"},
{(const void*)w18572, "crowd.js:250 quiet"},
{(const void*)w18597, "crowd.js:287 fade"},
{(const void*)w18733, "surroundlife.js:136 function"},
{(const void*)w18738, "surroundlife.js:142 function"},
{(const void*)w18858, "surround.js:57 function"},
{(const void*)w19077, "station.js:53 scene"},
{(const void*)w19251, "announcer.js:78 function"},
{(const void*)f19354, "stage.js:119 pts3"},
{(const void*)w19482, "venue.js:157 function"},
{(const void*)w19558, "roaddock.js:28 yard"},
{(const void*)w19600, "plume.js:17 smoke"},
{(const void*)w19644, "reins.js:39 word"},
{(const void*)w19649, "offroad.js:4 clamp32"},
{(const void*)w19691, "tour.js:40 visit"},
{(const void*)w19733, "tour.js:118 step"},
{(const void*)f19812, "tour.js:304 wide_"},
{(const void*)w19895, "hello.js:70 draw"},
{(const void*)w19909, "pad.js:16 function"},
{(const void*)f19958, "rumble.js:17 on14"},
{(const void*)w19965, "track.js:11 constructor"},
{(const void*)w19998, "heat.js:33 function"},
{(const void*)w20013, "heat.js:45 again"},
{(const void*)w20154, "story.js:229 lines"},
{(const void*)w20210, "story.js:318 ask"},
{(const void*)w20227, "story.js:346 ask"},
{(const void*)w20366, "career.js:83 bikey"},
{(const void*)w20395, "career.js:192 function"},
{(const void*)w20524, "career.js:487 function"},
{(const void*)w20661, "career.js:593 function"},
{(const void*)w20693, "career.js:633 buyback"},
{(const void*)w20855, "career.js:1019 function"},
{(const void*)w20899, "career.js:1050 market"},
{(const void*)w20949, "careerrun.js:7 f"},
{(const void*)w20969, "careerrun.js:48 land"},
{(const void*)w21078, "shopcar.js:6 set"},
{(const void*)w21122, "shopmarta.js:44 function"},
{(const void*)w21138, "shopway.js:21 constructor"},
{(const void*)w21289, "shopollie.js:149 haul3"},
{(const void*)w21350, "shophome.js:1 HALF"},
{(const void*)w21398, "shopdrive.js:27 function"},
{(const void*)w21414, "shopdrive.js:64 function"},
{(const void*)w21492, "shophome.js:94 function"},
{(const void*)w21495, "shophome.js:95 function"},
{(const void*)w21504, "shophome.js:100 function"},
{(const void*)w21617, "shopshed.js:80 plan"},
{(const void*)w21683, "shopshed.js:178 backseat"},
{(const void*)w21685, "shopshed.js:178 function"},
{(const void*)w21868, "shoplife.js:81 story2"},
{(const void*)w21931, "shopsound.js:54 drift"},
{(const void*)w21959, "shop.js:33 function"},
{(const void*)w22118, "shopdeal.js:54 function"},
{(const void*)w22147, "shopdeal.js:109 dataOf"},
{(const void*)w22177, "shopbig.js:67 play"},
{(const void*)w22188, "shopfilm.js:37 now"},
{(const void*)w22193, "shopfilm.js:37 function"},
{(const void*)w22230, "firstplaces.js:30 base"},
{(const void*)w22244, "firstplaces.js:68 function"},
{(const void*)w22258, "firstplaces.js:93 function"},
{(const void*)w22275, "firstplaces.js:118 lit"},
{(const void*)w22303, "firstplaces.js:162 function"},
{(const void*)w22324, "firstevening.js:42 still"},
{(const void*)w22356, "firstevening.js:99 wall"},
{(const void*)w22372, "firstevening.js:145 function"},
{(const void*)w22415, "firstevening.js:185 paper"},
{(const void*)w22423, "firstevening.js:189 P15"},
{(const void*)w22493, "tin.js:118 moth"},
{(const void*)w22677, "weekcard.js:147 function"},
{(const void*)w22771, "storynear.js:100 palm5"},
{(const void*)w22876, "storyart.js:100 function"},
{(const void*)w22884, "storyart.js:102 function"},
{(const void*)w23076, "storyart.js:197 function"},
{(const void*)w23083, "storyart.js:201 ninety4"},
{(const void*)w23318, "roadcards.js:59 base10"},
{(const void*)w23356, "roadcards.js:83 function"},
{(const void*)w23375, "roadcards.js:102 back"},
{(const void*)w23460, "careerview.js:126 began"},
{(const void*)w23501, "careerview.js:168 function"},
{(const void*)w23643, "main.js:21 function"},
{(const void*)w23646, "main.js:36 function"},
{(const void*)w23670, "main.js:92 racing"},
{(const void*)w23686, "main.js:127 function"},
{(const void*)w23752, "main.js:280 function"},
{(const void*)w23838, "main.js:347 togThree"},
{(const void*)w23959, "main.js:455 untag"},
{(const void*)w24072, "main.js:552 drive"},
{(const void*)w24120, "main.js:588 function"},
{(const void*)w24124, "main.js:592 wheelKey"},
{(const void*)w24207, "main.js:641 press"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
