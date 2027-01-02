#include "game.hpp"
// function 9308
Value w32(const Call& c) { (void)c;     Value p_8868 = c[0]; 
return listed({element(p_8868, 0.0), Value((num(element(p_8868, 1.0)) - 0.003))});
}
// function 10902
Value w82(const Call& c) { (void)c;     Value v_9298 = c[0]; 
return Value((num(v_9298) * 0.84));
}
// stack 13733
Value f125(Value P15_9470, double o_9471) { Globals& G = *now_; if (missing(o_9471)) o_9471 = 0.0; 
(void)({ const Value t1481 = P15_9470; ({ const Value t1482[] = {({ const Value t1483[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx3_445, undefined, t1483, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t1481, NM(116), SITE(697), t1482, uint32_t(2)); }); });
Value R6_9472 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t1484 = R6_9472; ({ const Value t1485[] = {Value(function(w126, "", 2, {Value(o_9471), P15_9470}, 2))}; invoke(t1484, NM(21), SITE(698), t1485, uint32_t(1)); }); });
return undefined;
}
// lug 14885
Value f138(Value P15_9564, double x_9565, double r4_9566, double w_9567, Value small11_9568) { Globals& G = *now_; 
(void)({ const Value t1809 = P15_9564; ({ const Value t1810[] = {Value(x_9565), Value(r4_9566), Value(w_9567)}; invoke(t1809, NM(150), SITE(824), t1810, uint32_t(3)); }); });
Value d_9569 = ({ const Value t1811[] = {Value((x_9565 - (w_9567 / 2.0))), Value(0.0), Value((x_9565 + (w_9567 / 2.0))), Value((2.0 * r4_9566)), Value((w_9567 * 0.22))}; call(G.bx3_445, undefined, t1811, uint32_t(5)); });
(void)({ const Value t1812 = P15_9564; ({ const Value t1813[] = {d_9569, TX(154)}; invoke(t1812, NM(129), SITE(825), t1813, uint32_t(2)); }); });
double n3_9570 = (truthy(small11_9568) ? 9.0 : 11.0);
{ double i_9571 = 0.0;
for (; (i_9571 < n3_9570); (i_9571 = (i_9571 + 1.0))) {
{
Value y_9572 = ({ const Value t1815[] = {Value(4.0), Value(((2.0 * r4_9566) - 8.0)), Value((i_9571 / (n3_9570 - 1.0)))}; call(G.I_443, undefined, t1815, uint32_t(3)); }); double k_9573 = (std::cos((((num(y_9572) / r4_9566) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t1816 = P15_9564; ({ const Value t1817[] = {glue({TX(89), Value(((x_9565 - (w_9567 / 2.0)) + 1.0)), TX(1), ({ const Value t1818[] = {Value((num(y_9572) - (k_9573 * 0.2)))}; call(G.N2_442, undefined, t1818, uint32_t(1)); }), TX(69), Value((x_9565 - 1.0)), TX(1), ({ const Value t1819[] = {add(y_9572, Value(k_9573))}; call(G.N2_442, undefined, t1819, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t1816, NM(128), SITE(826), t1817, uint32_t(4)); }); });
(void)({ const Value t1820 = P15_9564; ({ const Value t1821[] = {glue({TX(89), Value(((x_9565 + (w_9567 / 2.0)) - 1.0)), TX(1), ({ const Value t1822[] = {Value(((num(y_9572) - (k_9573 * 0.2)) + 3.0))}; call(G.N2_442, undefined, t1822, uint32_t(1)); }), TX(69), Value((x_9565 + 1.0)), TX(1), ({ const Value t1823[] = {add(add(y_9572, Value(k_9573)), Value(3.0))}; call(G.N2_442, undefined, t1823, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t1820, NM(128), SITE(827), t1821, uint32_t(4)); }); });
}
} }
(void)({ const Value t1824 = P15_9564; ({ const Value t1825[] = {d_9569, Value(0.0), Value((2.0 * r4_9566)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t1824, NM(135), SITE(828), t1825, uint32_t(4)); }); });
return undefined;
}
// patch 19244
Value f161(Value f3_9707, double W9_9708, double H7_9709, double s2_9710, double x02_9711, Value high4_9712, Value to2_9713) { 
Value P15_9714 = ({ const Value t2144 = ({ const Value t2142 = get(f3_9707, NM(210), SITE(986)); ({ const Value t2143[] = {Value(function(w162, "", 1, {}, 2))}; invoke(t2142, NM(70), SITE(987), t2143, uint32_t(1)); }); }); ({ const Value t2145[] = {Value(function(w163, "", 1, {Value(x02_9711), Value(s2_9710), high4_9712}, 2))}; invoke(t2144, NM(16), SITE(988), t2145, uint32_t(1)); }); });
if (!truthy(lengthOf(P15_9714, SITE(989)))) {
return undefined;
}
double r4_9715 = Jmax(0.0, Jround(((num(get(f3_9707, NM(211), SITE(990))) * s2_9710) / 2.0))); double m3_9716 = ((3.0 * r4_9715) + 2.0); Value xs_9717 = ({ const Value t2147 = ({ const Value t2146 = P15_9714; invoke(t2146, NM(212), SITE(991), nullptr, uint32_t(0)); }); ({ const Value t2148[] = {Value(function(w165, "", 1, {}, 2))}; invoke(t2147, NM(16), SITE(992), t2148, uint32_t(1)); }); }); Value ys_9718 = ({ const Value t2150 = ({ const Value t2149 = P15_9714; invoke(t2149, NM(212), SITE(993), nullptr, uint32_t(0)); }); ({ const Value t2151[] = {Value(function(w166, "", 1, {}, 2))}; invoke(t2150, NM(16), SITE(994), t2151, uint32_t(1)); }); }); double X0_9719 = (std::floor(num(({ const Value t2152 = global(NM(14), SITE(995)); ({ Arr* t2153 = array(1); spread(t2153, xs_9717); const Value t2153r = invoke(t2152, NM(134), SITE(996), t2153->a, uint32_t(t2153->n)); keep(t2153); t2153r; }); }))) - m3_9716); double Y0_9720 = (std::floor(num(({ const Value t2154 = global(NM(14), SITE(997)); ({ Arr* t2155 = array(1); spread(t2155, ys_9718); const Value t2155r = invoke(t2154, NM(134), SITE(998), t2155->a, uint32_t(t2155->n)); keep(t2155); t2155r; }); }))) - m3_9716); double w_9721 = ((std::ceil(num(({ const Value t2156 = global(NM(14), SITE(999)); ({ Arr* t2157 = array(1); spread(t2157, xs_9717); const Value t2157r = invoke(t2156, NM(130), SITE(1000), t2157->a, uint32_t(t2157->n)); keep(t2157); t2157r; }); }))) + m3_9716) - X0_9719); double h4_9722 = ((std::ceil(num(({ const Value t2158 = global(NM(14), SITE(1001)); ({ Arr* t2159 = array(1); spread(t2159, ys_9718); const Value t2159r = invoke(t2158, NM(130), SITE(1002), t2159->a, uint32_t(t2159->n)); keep(t2159); t2159r; }); }))) + m3_9716) - Y0_9720);
Value A3_9723 = ({ const Value t2160[] = {Value((w_9721 * h4_9722))}; construct(global(NM(205), SITE(1003)), t2160, uint32_t(1)); }); Value B14_9724 = ({ const Value t2161[] = {Value((w_9721 * h4_9722))}; construct(global(NM(205), SITE(1004)), t2161, uint32_t(1)); });
{ double y_9731 = 0.0;
for (; (y_9731 < h4_9722); (y_9731 = (y_9731 + 1.0))) {
{ double e_9732 = 0.0;
for (; (e_9732 < 4.0); (e_9732 = (e_9732 + 1.0))) {
{
double Y_9733 = ({ double t2164 = (Y0_9720 + y_9731); (t2164 + ((e_9732 + 0.5) / 4.0)); }); Value c2_9734 = Value(array());
for (Walk t2165(P15_9714); t2165.next();) { Value l_9735 = t2165.now();
{ double n3_9736 = 0.0;
for (; ({ double t2167 = n3_9736; less(Value(t2167), lengthOf(l_9735, SITE(1005)), 0); }); (n3_9736 = (n3_9736 + 1.0))) {
{
const Value t2168 = listOf(element(l_9735, n3_9736)); Value a2_9737 = element(t2168, 0.0); Value b_9738 = element(t2168, 1.0); const Value t2170 = listOf(element(l_9735, ({ double t2169 = (n3_9736 + 1.0); Jmod(t2169, num(lengthOf(l_9735, SITE(1006)))); }))); Value u_9739 = element(t2170, 0.0); Value v_9740 = element(t2170, 1.0);
if (({ bool t2171 = less(b_9738, Value(Y_9733), 1); !(t2171 == less(v_9740, Value(Y_9733), 1)); })) {
(void)({ const Value t2172 = c2_9734; ({ const Value t2173[] = {add(a2_9737, Value(({ double t2175 = ({ double t2174 = (num(u_9739) - num(a2_9737)); (t2174 * (Y_9733 - num(b_9738))); }); (t2175 / (num(v_9740) - num(b_9738))); })))}; invoke(t2172, NM(2), SITE(1007), t2173, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t2176 = c2_9734; ({ const Value t2177[] = {Value(function(w167, "", 2, {}, 2))}; invoke(t2176, NM(78), SITE(1008), t2177, uint32_t(1)); }); });
{ double n3_9743 = 0.0;
for (; ({ double t2179 = (n3_9743 + 1.0); less(Value(t2179), lengthOf(c2_9734, SITE(1009)), 0); }); (void)(n3_9743 = (n3_9743 + 2.0))) {
{
double a2_9744 = (num(element(c2_9734, n3_9743)) - X0_9719); double b_9745 = (num(element(c2_9734, (n3_9743 + 1.0))) - X0_9719);
{ double x_9746 = std::floor(a2_9744);
for (; ((x_9746 <= b_9745) && (x_9746 < w_9721)); (x_9746 = (x_9746 + 1.0))) {
if ((x_9746 >= 0.0)) {
(void)({ const Value t2181 = A3_9723; const Value t2182 = Value(({ double t2185 = (y_9731 * w_9721); (t2185 + x_9746); })); const Value t2183 = element(t2181, t2182); const Value t2184 = add(t2183, Value((0.25 * Jmax(0.0, ({ double t2186 = Jmin(b_9745, (x_9746 + 1.0)); (t2186 - Jmax(a2_9744, x_9746)); }))))); put(t2181, t2182, t2184); t2184; });
}
} }
}
} }
}
} }
} }
if (truthy(r4_9715)) {
{ double p_9747 = 0.0;
for (; (p_9747 < 3.0); (p_9747 = (p_9747 + 1.0))) {
{
double q2_9748 = (1.0 / ((2.0 * r4_9715) + 1.0));
{ double y_9750 = 0.0;
for (; (y_9750 < h4_9722); (y_9750 = (y_9750 + 1.0))) {
{
Value t2_9751 = Value(0.0);
{ double x_9752 = (-r4_9715);
for (; (x_9752 < w_9721); (x_9752 = (x_9752 + 1.0))) {
{
if (((x_9752 + r4_9715) < w_9721)) {
(void)(t2_9751 = ({ Value t2191 = t2_9751; add(t2191, element(A3_9723, (({ double t2190 = (y_9750 * w_9721); (t2190 + x_9752); }) + r4_9715))); }));
}
if ((((x_9752 - r4_9715) - 1.0) >= 0.0)) {
(void)(t2_9751 = Value(({ Value t2193 = t2_9751; (num(t2193) - num(element(A3_9723, ((({ double t2192 = (y_9750 * w_9721); (t2192 + x_9752); }) - r4_9715) - 1.0)))); })));
}
if ((x_9752 >= 0.0)) {
(void)({ double t2196 = ({ double t2194 = (y_9750 * w_9721); (t2194 + x_9752); }); ({ const double t2195 = (num(t2_9751) * q2_9748); put(B14_9724, Value(t2196), Value(t2195)); t2195; }); });
}
}
} }
}
} }
Value t_9749 = ({ const Value t2197[] = {Value(w_9721)}; construct(global(NM(213), SITE(1010)), t2197, uint32_t(1)); });
{ double y_9753 = (-r4_9715);
for (; (y_9753 < h4_9722); (y_9753 = (y_9753 + 1.0))) {
{
double a2_9754 = ((y_9753 + r4_9715) * w_9721); double b_9755 = (((y_9753 - r4_9715) - 1.0) * w_9721); double o_9756 = (y_9753 * w_9721);
if (((y_9753 + r4_9715) < h4_9722)) {
{ double x_9757 = 0.0;
for (; (x_9757 < w_9721); (x_9757 = (x_9757 + 1.0))) {
(void)({ const Value t2200 = t_9749; const Value t2201 = Value(x_9757); const Value t2202 = element(t2200, t2201); const Value t2203 = add(t2202, element(B14_9724, (a2_9754 + x_9757))); put(t2200, t2201, t2203); t2203; });
} }
}
if ((((y_9753 - r4_9715) - 1.0) >= 0.0)) {
{ double x_9758 = 0.0;
for (; (x_9758 < w_9721); (x_9758 = (x_9758 + 1.0))) {
(void)({ const Value t2205 = t_9749; const Value t2206 = Value(x_9758); const Value t2207 = element(t2205, t2206); const double t2208 = (num(t2207) - num(element(B14_9724, (b_9755 + x_9758)))); put(t2205, t2206, Value(t2208)); t2208; });
} }
}
if ((y_9753 >= 0.0)) {
{ double x_9759 = 0.0;
for (; (x_9759 < w_9721); (x_9759 = (x_9759 + 1.0))) {
(void)({ double t2211 = (o_9756 + x_9759); ({ const double t2210 = (num(element(t_9749, x_9759)) * q2_9748); put(A3_9723, Value(t2211), Value(t2210)); t2210; }); });
} }
}
}
} }
}
} }
}
{ double y_9760 = Jmax(0.0, (-Y0_9720));
for (; ((y_9760 < h4_9722) && ((y_9760 + Y0_9720) < H7_9709)); (y_9760 = (y_9760 + 1.0))) {
{ double x_9761 = Jmax(0.0, (-X0_9719));
for (; ((x_9761 < w_9721) && ((x_9761 + X0_9719) < W9_9708)); (x_9761 = (x_9761 + 1.0))) {
{
Value v_9762 = element(A3_9723, ({ double t2214 = (y_9760 * w_9721); (t2214 + x_9761); }));
if (less(v_9762, Value(0.002), 1)) {
{
double o_9763 = (({ double t2215 = ((y_9760 + Y0_9720) * W9_9708); (t2215 + x_9761); }) + X0_9719);
(void)({ const double t2217 = (1.0 - ({ double t2216 = (1.0 - num(element(to2_9713, o_9763))); (t2216 * (1.0 - (num(get(f3_9707, NM(152), SITE(1011))) * num(v_9762)))); })); put(to2_9713, Value(o_9763), Value(t2217)); t2217; });
}
}
}
} }
} }
return undefined;
}
// function 23952
Value w300(const Call& c) { (void)c;     Value w_10776 = c[0]; 
return f272(get(w_10776, NM(22), SITE(2095)));
}
// planted 38440
Value f454(Value K2_11815, Value o_11816) { Globals& G = *now_; 
if (truthy(({ const Value t6627 = get(K2_11815, NM(382), SITE(3959)); !truthy(t6627) ? t6627 : Value(({ Value t6626 = get(K2_11815, NM(382), SITE(3960)); !equal(t6626, get(o_11816, NM(522), SITE(3961))); })); }))) {
return undefined;
}
const Value t6628 = K2_11815; needObject(t6628); Value world_11817 = get(t6628, NM(515), SITE(3962)); Value land3_11818 = get(t6628, NM(104), SITE(3963)); Value PX_11819 = get(t6628, NM(523), SITE(3964)); Value PY_11820 = get(t6628, NM(524), SITE(3965)); Value f3_11821 = get(t6628, NM(116), SITE(3966)); Value dz_11822 = get(t6628, NM(517), SITE(3967)); double m3_11823 = (num(f3_11821) / num(add(get(o_11816, NM(522), SITE(3968)), dz_11822))); Value G23_11824 = ({ const Value t6629 = get(o_11816, NM(525), SITE(3969)); truthy(t6629) ? t6629 : Value(90.0); }); Value sd_11825 = ({ Value t6631 = get(world_11817, NM(516), SITE(3970)); add(t6631, ({ const Value t6630 = get(o_11816, NM(221), SITE(3971)); truthy(t6630) ? t6630 : Value(0.0); })); }); double x02_11826 = ({ Value t6636 = ({ Value t6634 = get(K2_11815, NM(103), SITE(3972)); add(t6634, Value((({ double t6633 = (num(get(get(K2_11815, NM(488), SITE(3973)), NM(7), SITE(3974))) - 40.0); (t6633 - num(({ const Value t6632[] = {get(K2_11815, NM(103), SITE(3975)), get(o_11816, NM(522), SITE(3976))}; call(PX_11819, undefined, t6632, uint32_t(2)); }))); }) / m3_11823))); }); (num(t6636) - num(({ const Value t6635 = get(o_11816, NM(62), SITE(3977)); truthy(t6635) ? t6635 : Value(0.0); }))); }); Value x12_11827 = ({ Value t6641 = ({ Value t6639 = get(K2_11815, NM(103), SITE(3978)); add(t6639, Value((({ Value t6638 = add(get(K2_11815, NM(526), SITE(3979)), Value(40.0)); (num(t6638) - num(({ const Value t6637[] = {get(K2_11815, NM(103), SITE(3980)), get(o_11816, NM(522), SITE(3981))}; call(PX_11819, undefined, t6637, uint32_t(2)); }))); }) / m3_11823))); }); add(t6641, ({ const Value t6640 = get(o_11816, NM(62), SITE(3982)); truthy(t6640) ? t6640 : Value(0.0); })); });
{ Box* g_11828 = box(Value(std::floor((x02_11826 / num(G23_11824)))));
for (bool t6642 = false;; t6642 = true) { if (t6642) { g_11828 = box(g_11828->v); (g_11828->v = Value((num(g_11828->v) + 1.0)));
 } if (!less(Value((num(g_11828->v) * num(G23_11824))), x12_11827, 2)) break;
{
double A3_11829 = (num(g_11828->v) * num(G23_11824)); double mid6_11830 = (A3_11829 + (num(G23_11824) / 2.0));
if (truthy(({ const bool t6653 = ((({ Value t6645 = ({ const Value t6643[] = {sd_11825, Value(1650.0), g_11828->v}; call(G.hash_268, undefined, t6643, uint32_t(3)); }); less(t6645, ({ const Value t6644 = get(o_11816, NM(87), SITE(3983)); !t6644.none() ? t6644 : Value(0.7); }), 1); }) && !truthy(({ Value t6647; t6647 = ({ const Value t6648 = o_11816; const Value t6649 = get(t6648, NM(527), SITE(3984)); if (t6649.none()) goto L6646; ({ const Value t6650[] = {g_11828->v}; call(t6649, t6648, t6650, uint32_t(1)); }); }); L6646: t6647; }))) || less(({ const Value t6651 = world_11817; ({ const Value t6652[] = {Value(mid6_11830), Value(function(w455, "", 1, {o_11816}, 2))}; invoke(t6651, NM(267), SITE(3985), t6652, uint32_t(2)); }); }), Value(0.8), 0)); t6653 ? Value(t6653) : get(K2_11815, NM(528), SITE(3986)); }))) {
continue;
}
if (truthy(({ const bool t6656 = !truthy(get(o_11816, NM(462), SITE(3987))); !t6656 ? Value(t6656) : ({ const Value t6654 = get(K2_11815, NM(450), SITE(3988)); ({ const Value t6655[] = {Value(function(w456, "", 1, {Value(A3_11829), G23_11824}, 2))}; invoke(t6654, NM(73), SITE(3989), t6655, uint32_t(1)); }); }); }))) {
continue;
}
double n3_11831 = std::floor(({ double t6658 = (num(G23_11824) - num(({ const Value t6657 = get(o_11816, NM(359), SITE(3990)); !t6657.none() ? t6657 : Value(8.0); }))); (t6658 / num(get(o_11816, NM(529), SITE(3991)))); })); Value l_11832 = Value(array()); Value y02_11833 = ({ const Value t6659 = land3_11818; ({ const Value t6660[] = {Value(A3_11829), get(o_11816, NM(522), SITE(3992))}; invoke(t6659, NM(81), SITE(3993), t6660, uint32_t(2)); }); }); Value y12_11834 = ({ const Value t6661 = land3_11818; ({ const Value t6662[] = {Value(mid6_11830), get(o_11816, NM(522), SITE(3994))}; invoke(t6661, NM(81), SITE(3995), t6662, uint32_t(2)); }); }); Value y2_11835 = ({ const Value t6663 = land3_11818; ({ const Value t6664[] = {add(Value(A3_11829), G23_11824), get(o_11816, NM(522), SITE(3996))}; invoke(t6663, NM(81), SITE(3997), t6664, uint32_t(2)); }); });
{ double e_11838 = 0.0;
for (; (e_11838 < n3_11831); (e_11838 = (e_11838 + 1.0))) {
{
double X_11839 = ({ double t6668 = (A3_11829 + (num(({ const Value t6666 = get(o_11816, NM(359), SITE(3998)); !t6666.none() ? t6666 : Value(8.0); })) / 2.0)); (t6668 + ({ double t6667 = (e_11838 + 0.5); (t6667 * num(get(o_11816, NM(529), SITE(3999)))); })); }); Value x_11840 = ({ const Value t6669[] = {Value(X_11839), get(o_11816, NM(522), SITE(4000))}; call(PX_11819, undefined, t6669, uint32_t(2)); });
if ((((less(x_11840, Value(({ double t6671 = (num(get(get(K2_11815, NM(488), SITE(4001)), NM(7), SITE(4002))) - 30.0); (t6671 - (num(({ const Value t6670 = get(o_11816, NM(62), SITE(4003)); truthy(t6670) ? t6670 : Value(12.0); })) * m3_11823)); })), 0) || less(x_11840, ({ Value t6673 = add(get(K2_11815, NM(526), SITE(4004)), Value(30.0)); add(t6673, Value((num(({ const Value t6672 = get(o_11816, NM(62), SITE(4005)); truthy(t6672) ? t6672 : Value(12.0); })) * m3_11823))); }), 1)) || (less(get(o_11816, NM(522), SITE(4006)), Value(100.0), 0) && !truthy(({ const Value t6674 = K2_11815; ({ const Value t6675[] = {Value(X_11839), Value(26.0)}; invoke(t6674, NM(530), SITE(4007), t6675, uint32_t(2)); }); })))) || less(({ const Value t6676 = land3_11818; ({ const Value t6677[] = {Value(X_11839), get(o_11816, NM(522), SITE(4008))}; invoke(t6676, NM(531), SITE(4009), t6677, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_11841 = ((X_11839 - A3_11829) / num(G23_11824)); Value H7_11842 = ((u_11841 < 0.5) ? ({ const Value t6678[] = {y02_11833, y12_11834, Value((u_11841 * 2.0))}; call(G.mix3_265, undefined, t6678, uint32_t(3)); }) : ({ const Value t6679[] = {y12_11834, y2_11835, Value(((u_11841 * 2.0) - 1.0))}; call(G.mix3_265, undefined, t6679, uint32_t(3)); }));
(void)({ const Value t6680 = l_11832; ({ const Value t6681[] = {made(SHAPE(59), {x_11840, add(({ const Value t6682[] = {H7_11842, get(o_11816, NM(522), SITE(4010))}; call(PY_11820, undefined, t6682, uint32_t(2)); }), Value(1.5)), Value(X_11839), Value(e_11838), ({ const Value t6683[] = {sd_11825, g_11828->v, Value(e_11838)}; call(G.hash_268, undefined, t6683, uint32_t(3)); })})}; invoke(t6680, NM(2), SITE(4011), t6681, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_11832, SITE(4012)))) {
(void)({ const Value t6684 = o_11816; ({ const Value t6685[] = {K2_11815, l_11832, made(SHAPE(60), {Value(m3_11823), get(o_11816, NM(522), SITE(4013)), g_11828->v, Value(function(w457, "r", 1, {sd_11825, Value(reinterpret_cast<uint64_t>(g_11828), 0)}, 2)), ({ const Value t6686 = K2_11815; ({ const Value t6687[] = {({ const Value t6688 = K2_11815; ({ const Value t6689[] = {get(K2_11815, NM(49), SITE(4014)), get(get(K2_11815, NM(207), SITE(4015)), NM(506), SITE(4016)), ({ const Value t6690 = K2_11815; ({ const Value t6691[] = {get(o_11816, NM(522), SITE(4017))}; invoke(t6690, NM(519), SITE(4018), t6691, uint32_t(1)); }); })}; invoke(t6688, NM(480), SITE(4019), t6689, uint32_t(3)); }); }), Value(0.5)}; invoke(t6686, NM(479), SITE(4020), t6687, uint32_t(2)); }); }), Value(function(w458, "fill", 1, {K2_11815, o_11816}, 2))})}; invoke(t6684, NM(451), SITE(4021), t6685, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 39767
Value w494(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_12180 = c.fn->held_()[0];  Value p_12214 = c[0]; Value e_12215 = c[1]; 
return ({ const Value t7394 = c2_12180; const Value t7395 = element(t7394, (truthy(e_12215) ? TX(257) : TX(258))); ({ const Value t7396[] = {({ const Value t7397[] = {element(p_12214, 0.0), element(p_12214, 3.0), Value(0.62)}; call(G.mix3_265, undefined, t7397, uint32_t(3)); }), ({ const Value t7398[] = {element(p_12214, 1.0), element(p_12214, 4.0), Value(0.62)}; call(G.mix3_265, undefined, t7398, uint32_t(3)); })}; call(t7395, t7394, t7396, uint32_t(2)); }); });
}
// townhouse 45472
Value f585(Value K2_12924, Value x_12925, Value y_12926, double m3_12927, Value o_12928) { Globals& G = *now_; 
Value T6_12929 = made(SHAPE(76), {x_12925, y_12926, Value(m3_12927), ({ const Value t9010 = get(o_12928, NM(484), SITE(5510)); truthy(t9010) ? t9010 : ({ const Value t9009[] = {K2_12924}; call(G.near_1101, undefined, t9009, uint32_t(1)); }); }), get(K2_12924, NM(190), SITE(5511)), Value(function(w586, "r", 1, {o_12928}, 2))}); Value r4_12930 = get(T6_12929, NM(61), SITE(5512)); Value P15_12931 = f419(K2_12924, T6_12929, undefined); const Value t9011 = K2_12924; needObject(t9011); Value c2_12932 = get(t9011, NM(186), SITE(5513)); Value css12_12933 = get(t9011, NM(479), SITE(5514)); Value mixc18_12934 = get(t9011, NM(480), SITE(5515)); Value L5_12935 = get(t9011, NM(207), SITE(5516)); Value k_12936 = get(o_12928, NM(256), SITE(5517)); Value w_12937 = get(o_12928, NM(4), SITE(5518)); Value fl_12938 = get(o_12928, NM(503), SITE(5519)); double g0_12939 = (truthy(get(o_12928, NM(606), SITE(5520))) ? 3.7 : (equal(k_12936, TX(572)) ? 3.9 : 3.2)); double f0_12940 = (equal(k_12936, TX(572)) ? 3.6 : (equal(k_12936, TX(573)) ? 3.3 : 2.95)); double H7_12941 = ({ double t9012 = (g0_12939 + ((num(fl_12938) - 1.0) * f0_12940)); (t9012 + (equal(k_12936, TX(572)) ? 1.0 : 0.5)); }); Value pal_12942 = ({ const Value t9013 = element(G.P__1352, k_12936); truthy(t9013) ? t9013 : get(G.P__1352, NM(625), SITE(5521)); }); Value wall6_12943 = element(pal_12942, (({ Value t9017 = get(o_12928, NM(626), SITE(5527)); !equal(t9017, ({ 0.0; undefined; })); }) ? ({ const Value t9014[] = {get(get(K2_12924, NM(515), SITE(5522)), NM(516), SITE(5523)), get(o_12928, NM(626), SITE(5524)), lengthOf(pal_12942, SITE(5525))}; call(G.shade3_1358, undefined, t9014, uint32_t(3)); }) : Value(double(i32(({ Value t9016 = ({ const Value t9015[] = {Value(1.0)}; call(r4_12930, undefined, t9015, uint32_t(1)); }); (num(t9016) * num(lengthOf(pal_12942, SITE(5526)))); })) | i32(0.0))))); bool brick2_12944 = (less(element(wall6_12943, 0.0), Value(180.0), 0) && less(element(wall6_12943, 2.0), Value(90.0), 0)); Value roof6_12945 = (truthy(({ const Value t9022 = element(G.ROOFS2_1353, k_12936); !truthy(t9022) ? t9022 : ({ const bool t9021 = less(({ const Value t9020[] = {Value(2.0)}; call(r4_12930, undefined, t9020, uint32_t(1)); }), Value(0.75), 0); t9021 ? Value(t9021) : get(o_12928, NM(627), SITE(5528)); }); })) ? element(G.ROOFS2_1353, k_12936) : ({ Value t9019 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t9019, double(i32((num(({ const Value t9018[] = {Value(2.0)}; call(r4_12930, undefined, t9018, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim2_12946 = (brick2_12944 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t9023 = wall6_12943; ({ const Value t9024[] = {Value(function(w587, "", 1, {}, 2))}; invoke(t9023, NM(16), SITE(5529), t9024, uint32_t(1)); }); })); Value form2_12947 = get(o_12928, NM(628), SITE(5530));
(void)({ const Value t9025 = P15_12931; ({ const Value t9026[] = {Value(0.0), Value((-0.3)), w_12937, Value((H7_12941 + 0.3)), wall6_12943}; invoke(t9025, NM(488), SITE(5531), t9026, uint32_t(5)); }); });
if (!truthy(get(o_12928, NM(606), SITE(5532)))) {
(void)({ const Value t9027 = P15_12931; ({ const Value t9028[] = {Value(0.0), Value((-0.3)), w_12937, Value((brick2_12944 ? 0.9 : 1.1)), ({ const Value t9029 = wall6_12943; ({ const Value t9030[] = {Value(function(w588, "", 1, {}, 2))}; invoke(t9029, NM(16), SITE(5533), t9030, uint32_t(1)); }); }), Value(false)}; invoke(t9027, NM(488), SITE(5534), t9028, uint32_t(6)); }); });
}
bool behind6_12948 = ((equal(form2_12947, TX(574)) || equal(form2_12947, TX(575))) || equal(form2_12947, TX(279)));
if (behind6_12948) {
(void)f589(form2_12947, r4_12930, P15_12931, w_12937, H7_12941, behind6_12948, o_12928);
}
if (equal(form2_12947, TX(574))) {
{
double R6_12963 = (num(w_12937) * (0.42 + (0.16 * num(({ const Value t9031[] = {Value(3.0)}; call(r4_12930, undefined, t9031, uint32_t(1)); })))));
(void)({ const Value t9032 = P15_12931; ({ const Value t9033[] = {listed({listed({Value(0.0), Value(H7_12941)}), listed({Value((num(w_12937) / 2.0)), Value((H7_12941 + R6_12963))}), listed({w_12937, Value(H7_12941)})}), wall6_12943}; invoke(t9032, NM(487), SITE(5535), t9033, uint32_t(2)); }); });
double q2_12964 = (R6_12963 / (num(w_12937) / 2.0));
(void)({ const Value t9034 = P15_12931; ({ const Value t9035[] = {listed({listed({Value((-0.4)), Value((H7_12941 - (0.4 * q2_12964)))}), listed({Value((num(w_12937) / 2.0)), Value((H7_12941 + R6_12963))}), listed({add(w_12937, Value(0.4)), Value((H7_12941 - (0.4 * q2_12964)))}), listed({add(w_12937, Value(0.4)), Value(((H7_12941 - (0.4 * q2_12964)) + 0.45))}), listed({Value((num(w_12937) / 2.0)), Value(((H7_12941 + R6_12963) + 0.6))}), listed({Value((-0.4)), Value(((H7_12941 - (0.4 * q2_12964)) + 0.45))})}), ({ const Value t9036 = P15_12931; ({ const Value t9037[] = {roof6_12945}; invoke(t9036, NM(491), SITE(5536), t9037, uint32_t(1)); }); })}; invoke(t9034, NM(487), SITE(5537), t9035, uint32_t(2)); }); });
(void)({ const Value t9038 = P15_12931; ({ const Value t9039[] = {Value(((num(w_12937) / 2.0) - 0.5)), Value((H7_12941 + (R6_12963 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_12928, NM(516), SITE(5538)), Value(9.0))}; invoke(t9038, NM(495), SITE(5539), t9039, uint32_t(9)); }); });
if (less(w_12937, Value(8.4), 1)) {
(void)({ const Value t9040 = P15_12931; ({ const Value t9041[] = {Value((num(w_12937) * 0.28)), Value((H7_12941 + 0.5)), Value(2.0), Value(1.0), Value((num(w_12937) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_12928, NM(516), SITE(5540)), Value(8.0))}; invoke(t9040, NM(495), SITE(5541), t9041, uint32_t(9)); }); });
}
}
} else {
if (equal(form2_12947, TX(575))) {
{
Value l_12965 = listed({listed({Value(0.0), Value(H7_12941)})}); double n3_12966 = (4.0 + double(i32((num(({ const Value t9042[] = {Value(3.0)}; call(r4_12930, undefined, t9042, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R6_12967 = (num(w_12937) * 0.62);
{ double e_12969 = 0.0;
for (; (e_12969 < n3_12966); (e_12969 = (e_12969 + 1.0))) {
{
double a2_12970 = (({ double t9044 = (num(w_12937) / 2.0); (t9044 * e_12969); }) / n3_12966); double b_12971 = (H7_12941 + ((R6_12967 * (e_12969 + 1.0)) / n3_12966));
(void)({ const Value t9045 = l_12965; ({ const Value t9046[] = {listed({Value(a2_12970), Value(b_12971)}), listed({Value((({ double t9047 = (num(w_12937) / 2.0); (t9047 * (e_12969 + 1.0)); }) / n3_12966)), Value(b_12971)})}; invoke(t9045, NM(2), SITE(5542), t9046, uint32_t(2)); }); });
}
} }
Value m22_12968 = ({ const Value t9050 = ({ const Value t9048 = l_12965; ({ const Value t9049[] = {Value(function(w590, "", 1, {w_12937}, 2))}; invoke(t9048, NM(16), SITE(5543), t9049, uint32_t(1)); }); }); invoke(t9050, NM(59), SITE(5544), nullptr, uint32_t(0)); });
(void)({ const Value t9051 = P15_12931; ({ const Value t9052[] = {({ Arr* t9053 = array(2); spread(t9053, l_12965); spread(t9053, m22_12968); Value{t9053}; }), wall6_12943}; invoke(t9051, NM(487), SITE(5545), t9052, uint32_t(2)); }); });
(void)({ const Value t9054 = P15_12931; ({ const Value t9055[] = {Value((num(w_12937) * 0.3)), Value((H7_12941 + 0.6)), Value(2.0), Value(1.0), Value((num(w_12937) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_12928, NM(516), SITE(5546)), Value(9.0)), made(SHAPE(67), {trim2_12946})}; invoke(t9054, NM(495), SITE(5547), t9055, uint32_t(10)); }); });
(void)({ const Value t9056 = P15_12931; ({ const Value t9057[] = {Value(((num(w_12937) / 2.0) - 0.45)), Value((H7_12941 + (R6_12967 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_12928, NM(516), SITE(5548)), Value(8.0)), made(SHAPE(67), {trim2_12946})}; invoke(t9056, NM(495), SITE(5549), t9057, uint32_t(10)); }); });
}
} else {
if (equal(form2_12947, TX(279))) {
{
double R6_12974 = (num(w_12937) * 0.56);
(void)({ const Value t9058 = P15_12931; ({ const Value t9059[] = {listed({listed({Value((-0.1)), Value(H7_12941)}), listed({Value(0.2), Value((H7_12941 + 0.9))}), listed({Value((num(w_12937) * 0.16)), Value((H7_12941 + 1.2))}), listed({Value((num(w_12937) * 0.2)), Value((H7_12941 + (R6_12974 * 0.5)))}), listed({Value((num(w_12937) * 0.3)), Value((H7_12941 + (R6_12974 * 0.62)))}), listed({Value((num(w_12937) * 0.36)), Value((H7_12941 + (R6_12974 * 0.9)))}), listed({Value((num(w_12937) / 2.0)), Value((H7_12941 + R6_12974))}), listed({Value((num(w_12937) * 0.64)), Value((H7_12941 + (R6_12974 * 0.9)))}), listed({Value((num(w_12937) * 0.7)), Value((H7_12941 + (R6_12974 * 0.62)))}), listed({Value((num(w_12937) * 0.8)), Value((H7_12941 + (R6_12974 * 0.5)))}), listed({Value((num(w_12937) * 0.84)), Value((H7_12941 + 1.2))}), listed({Value((num(w_12937) - 0.2)), Value((H7_12941 + 0.9))}), listed({add(w_12937, Value(0.1)), Value(H7_12941)})}), wall6_12943}; invoke(t9058, NM(487), SITE(5550), t9059, uint32_t(2)); }); });
(void)({ const Value t9060 = P15_12931; ({ const Value t9061[] = {listed({listed({listed({Value(0.2), Value((H7_12941 + 0.9))}), listed({Value((num(w_12937) - 0.2)), Value((H7_12941 + 0.9))})}), listed({listed({Value((num(w_12937) * 0.2)), Value((H7_12941 + (R6_12974 * 0.5)))}), listed({Value((num(w_12937) * 0.8)), Value((H7_12941 + (R6_12974 * 0.5)))})})}), trim2_12946, Value(Jmax(1.0, (0.16 * m3_12927)))}; invoke(t9060, NM(210), SITE(5551), t9061, uint32_t(3)); }); });
(void)({ const Value t9062 = P15_12931; ({ const Value t9063[] = {Value((num(w_12937) * 0.3)), Value((H7_12941 + 1.4)), Value(2.0), Value(1.0), Value((num(w_12937) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_12928, NM(516), SITE(5552)), Value(9.0))}; invoke(t9062, NM(495), SITE(5553), t9063, uint32_t(9)); }); });
(void)({ const Value t9064 = P15_12931; ({ const Value t9065[] = {Value((num(w_12937) / 2.0)), Value((H7_12941 + (R6_12974 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t9064, NM(349), SITE(5554), t9065, uint32_t(4)); }); });
}
} else {
if (equal(form2_12947, TX(576))) {
{
double R6_12975 = 3.6;
(void)({ const Value t9066 = P15_12931; ({ const Value t9067[] = {listed({listed({Value((-0.2)), Value(H7_12941)}), listed({Value(0.7), Value((H7_12941 + (R6_12975 * 0.72)))}), listed({Value(1.8), Value((H7_12941 + R6_12975))}), listed({Value((num(w_12937) - 1.8)), Value((H7_12941 + R6_12975))}), listed({Value((num(w_12937) - 0.7)), Value((H7_12941 + (R6_12975 * 0.72)))}), listed({add(w_12937, Value(0.2)), Value(H7_12941)})}), ({ const Value t9068 = P15_12931; ({ const Value t9069[] = {roof6_12945}; invoke(t9068, NM(491), SITE(5555), t9069, uint32_t(1)); }); })}; invoke(t9066, NM(487), SITE(5556), t9067, uint32_t(2)); }); });
{ double e_12976 = 0.0;
for (; ({ double t9071 = e_12976; (t9071 < Jmax(2.0, double(i32((num(w_12937) / 4.0)) | i32(0.0)))); }); (e_12976 = (e_12976 + 1.0))) {
{
double a2_12977 = (({ double t9072 = (num(w_12937) * (e_12976 + 0.5)); (t9072 / Jmax(2.0, double(i32((num(w_12937) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t9073 = P15_12931; ({ const Value t9074[] = {Value(a2_12977), Value((H7_12941 + 0.5)), Value(1.6), Value(1.7), trim2_12946}; invoke(t9073, NM(488), SITE(5557), t9074, uint32_t(5)); }); });
(void)({ const Value t9075 = P15_12931; ({ const Value t9076[] = {Value((a2_12977 + 0.3)), Value((H7_12941 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t9077 = add(get(o_12928, NM(516), SITE(5558)), Value(20.0)); add(t9077, Value(e_12976)); })}; invoke(t9075, NM(495), SITE(5559), t9076, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form2_12947, TX(577))) {
{
(void)({ const Value t9078 = P15_12931; ({ const Value t9079[] = {Value((-0.15)), Value(H7_12941), add(w_12937, Value(0.3)), Value(0.55), trim2_12946}; invoke(t9078, NM(488), SITE(5560), t9079, uint32_t(5)); }); });
}
} else {
{
Value R6_12978 = ({ const Value t9081 = get(o_12928, NM(627), SITE(5561)); truthy(t9081) ? t9081 : Value((2.6 + (2.0 * num(({ const Value t9080[] = {Value(3.0)}; call(r4_12930, undefined, t9080, uint32_t(1)); }))))); }); double hip_12979 = (equal(form2_12947, TX(578)) ? 2.2 : 0.3);
(void)({ const Value t9082 = P15_12931; ({ const Value t9083[] = {listed({listed({Value((-0.4)), Value((H7_12941 - 0.15))}), listed({Value(hip_12979), add(Value(H7_12941), R6_12978)}), listed({Value((num(w_12937) - hip_12979)), add(Value(H7_12941), R6_12978)}), listed({add(w_12937, Value(0.4)), Value((H7_12941 - 0.15))})}), ({ const Value t9084 = P15_12931; ({ const Value t9085[] = {roof6_12945}; invoke(t9084, NM(491), SITE(5562), t9085, uint32_t(1)); }); })}; invoke(t9082, NM(487), SITE(5563), t9083, uint32_t(2)); }); });
if ((less(({ const Value t9086[] = {Value(4.0)}; call(r4_12930, undefined, t9086, uint32_t(1)); }), Value(0.6), 0) && less(R6_12978, Value(2.7), 1))) {
{ double e_12980 = 0.0;
for (; ({ double t9088 = e_12980; (t9088 < Jmax(1.0, double(i32((num(w_12937) / 5.0)) | i32(0.0)))); }); (e_12980 = (e_12980 + 1.0))) {
{
double n3_12981 = Jmax(1.0, double(i32((num(w_12937) / 5.0)) | i32(0.0))); double a2_12982 = (((num(w_12937) * (e_12980 + 0.5)) / n3_12981) - 0.8);
(void)({ const Value t9089 = P15_12931; ({ const Value t9090[] = {listed({listed({Value(a2_12982), Value((H7_12941 + 0.7))}), listed({Value(a2_12982), Value((H7_12941 + 1.9))}), listed({Value((a2_12982 + 0.8)), Value((H7_12941 + 2.6))}), listed({Value((a2_12982 + 1.6)), Value((H7_12941 + 1.9))}), listed({Value((a2_12982 + 1.6)), Value((H7_12941 + 0.7))})}), wall6_12943}; invoke(t9089, NM(487), SITE(5564), t9090, uint32_t(2)); }); });
(void)({ const Value t9091 = P15_12931; ({ const Value t9092[] = {Value((a2_12982 + 0.35)), Value((H7_12941 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t9093 = add(get(o_12928, NM(516), SITE(5565)), Value(20.0)); add(t9093, Value(e_12980)); })}; invoke(t9091, NM(495), SITE(5566), t9092, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind6_12948) {
(void)f589(form2_12947, r4_12930, P15_12931, w_12937, H7_12941, behind6_12948, o_12928);
}
double nx_12950 = Jmax(2.0, Jround((num(w_12937) / (equal(k_12936, TX(572)) ? 2.5 : 2.7)))); double d_12951 = (num(w_12937) / nx_12950); double ww_12952 = (equal(k_12936, TX(572)) ? 1.15 : 1.05); double wh_12953 = (equal(k_12936, TX(572)) ? 2.0 : (equal(k_12936, TX(53)) ? 1.6 : 1.45)); double a0_12954 = ((d_12951 - ww_12952) / 2.0); double b0_12955 = (truthy(get(o_12928, NM(606), SITE(5567))) ? (g0_12939 + 0.55) : 1.15); Value rows6_12956 = (truthy(get(o_12928, NM(606), SITE(5568))) ? Value((num(fl_12938) - 1.0)) : fl_12938); bool near__12957 = (m3_12927 > 4.0); double door5_12958 = (truthy(get(o_12928, NM(606), SITE(5569))) ? (-1.0) : double(i32(nx_12950) >> (u32(1.0) & 31))); Value frame5_12959 = made(SHAPE(67), {(near__12957 ? trim2_12946 : Value(0.0))});
if (less(rows6_12956, Value(0.0), 1)) {
{
if ((door5_12958 < 0.0)) {
(void)({ const Value t9094 = P15_12931; ({ const Value t9095[] = {Value(a0_12954), Value(b0_12955), Value(nx_12950), rows6_12956, Value(d_12951), Value(f0_12940), Value(ww_12952), Value(wh_12953), get(o_12928, NM(516), SITE(5570)), frame5_12959}; invoke(t9094, NM(495), SITE(5571), t9095, uint32_t(10)); }); });
} else {
{
if (less(rows6_12956, Value(1.0), 1)) {
(void)({ const Value t9096 = P15_12931; ({ const Value t9097[] = {Value(a0_12954), Value((b0_12955 + f0_12940)), Value(nx_12950), Value((num(rows6_12956) - 1.0)), Value(d_12951), Value(f0_12940), Value(ww_12952), Value(wh_12953), get(o_12928, NM(516), SITE(5572)), frame5_12959}; invoke(t9096, NM(495), SITE(5573), t9097, uint32_t(10)); }); });
}
if (truthy(door5_12958)) {
(void)({ const Value t9098 = P15_12931; ({ const Value t9099[] = {Value(a0_12954), Value(b0_12955), Value(door5_12958), Value(1.0), Value(d_12951), Value(f0_12940), Value(ww_12952), Value(wh_12953), add(get(o_12928, NM(516), SITE(5574)), Value(3.0)), frame5_12959}; invoke(t9098, NM(495), SITE(5575), t9099, uint32_t(10)); }); });
}
if ((nx_12950 > (door5_12958 + 1.0))) {
(void)({ const Value t9100 = P15_12931; ({ const Value t9101[] = {Value((a0_12954 + (d_12951 * (door5_12958 + 1.0)))), Value(b0_12955), Value(((nx_12950 - door5_12958) - 1.0)), Value(1.0), Value(d_12951), Value(f0_12940), Value(ww_12952), Value(wh_12953), add(get(o_12928, NM(516), SITE(5576)), Value(5.0)), frame5_12959}; invoke(t9100, NM(495), SITE(5577), t9101, uint32_t(10)); }); });
}
}
}
if (near__12957) {
{
Value shut3_12983 = (({ Value t9107 = ({ const Value t9104[] = {Value(7.0)}; call(r4_12930, undefined, t9104, uint32_t(1)); }); less(t9107, ({ const Value t9106 = ({ const Value t9105 = get(o_12928, NM(629), SITE(5578)); !t9105.none() ? t9105 : element(made(SHAPE(77), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_12936); }); !t9106.none() ? t9106 : Value(0.0); }), 0); }) ? ({ Value t9103 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t9103, double(i32((num(({ const Value t9102[] = {Value(8.0)}; call(r4_12930, undefined, t9102, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_12984 = 0.0;
for (; less(Value(f3_12984), rows6_12956, 0); (f3_12984 = (f3_12984 + 1.0))) {
{ double e_12985 = 0.0;
for (; (e_12985 < nx_12950); (e_12985 = (e_12985 + 1.0))) {
{
if ((!truthy(f3_12984) && (e_12985 == door5_12958))) {
continue;
}
double a2_12986 = (a0_12954 + (e_12985 * d_12951)); double b_12987 = (b0_12955 + (f3_12984 * f0_12940));
if (truthy(shut3_12983)) {
{
(void)({ const Value t9110 = P15_12931; ({ const Value t9111[] = {Value((a2_12986 - 0.52)), Value(b_12987), Value(0.44), Value(wh_12953), shut3_12983, Value(false)}; invoke(t9110, NM(488), SITE(5579), t9111, uint32_t(6)); }); });
(void)({ const Value t9112 = P15_12931; ({ const Value t9113[] = {Value(((a2_12986 + ww_12952) + 0.08)), Value(b_12987), Value(0.44), Value(wh_12953), shut3_12983, Value(false)}; invoke(t9112, NM(488), SITE(5580), t9113, uint32_t(6)); }); });
}
}
if ((equal(k_12936, TX(572)) && less(({ const Value t9114[] = {Value(9.0)}; call(r4_12930, undefined, t9114, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t9115 = P15_12931; ({ const Value t9116[] = {Value((a2_12986 - 0.2)), Value(((b_12987 + wh_12953) + 0.08)), Value((ww_12952 + 0.4)), Value(0.2), trim2_12946, Value(false)}; invoke(t9115, NM(488), SITE(5581), t9116, uint32_t(6)); }); });
if ((f3_12984 == 0.0)) {
(void)({ const Value t9117 = P15_12931; ({ const Value t9118[] = {listed({listed({Value((a2_12986 - 0.25)), Value(((b_12987 + wh_12953) + 0.3))}), listed({Value((a2_12986 + (ww_12952 / 2.0))), Value(((b_12987 + wh_12953) + 0.75))}), listed({Value(((a2_12986 + ww_12952) + 0.25)), Value(((b_12987 + wh_12953) + 0.3))})}), trim2_12946, Value(false)}; invoke(t9117, NM(487), SITE(5582), t9118, uint32_t(3)); }); });
}
}
}
if ((((less(get(K2_12924, NM(559), SITE(5583)), Value(0.3), 0) && less(get(L5_12935, NM(502), SITE(5584)), Value(0.1), 1)) && less(get(K2_12924, NM(294), SITE(5585)), Value(0.4), 0)) && ({ Value t9121 = ({ const Value t9119[] = {get(o_12928, NM(516), SITE(5586)), Value(e_12985), Value(f3_12984)}; call(G.hash_268, undefined, t9119, uint32_t(3)); }); less(t9121, ({ const Value t9120 = element(made(SHAPE(78), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_12936); truthy(t9120) ? t9120 : Value(0.1); }), 0); }))) {
(void)({ const Value t9122 = P15_12931; ({ const Value t9123[] = {Value((a2_12986 - 0.12)), Value((b_12987 - 0.26)), Value((ww_12952 + 0.24)), Value(0.26), ({ Value t9125 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t9125, double(i32((num(({ const Value t9124[] = {get(o_12928, NM(516), SITE(5587)), Value(f3_12984)}; call(G.hash_268, undefined, t9124, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t9122, NM(488), SITE(5588), t9123, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__12957) {
{
if (((equal(k_12936, TX(572)) || (equal(k_12936, TX(53)) && less(({ const Value t9126[] = {Value(10.0)}; call(r4_12930, undefined, t9126, uint32_t(1)); }), Value(0.5), 0))) || equal(k_12936, TX(573)))) {
(void)({ const Value t9127 = P15_12931; ({ const Value t9128[] = {listed({listed({listed({Value(0.0), Value(g0_12939)}), listed({w_12937, Value(g0_12939)})}), listed({listed({Value(0.0), Value((H7_12941 - 0.25))}), listed({w_12937, Value((H7_12941 - 0.25))})})}), trim2_12946, Value(Jmax(1.2, (0.22 * m3_12927)))}; invoke(t9127, NM(210), SITE(5589), t9128, uint32_t(3)); }); });
}
if (((equal(k_12936, TX(572)) && less(({ const Value t9129[] = {Value(11.0)}; call(r4_12930, undefined, t9129, uint32_t(1)); }), Value(0.55), 0)) && less(fl_12938, Value(3.0), 1))) {
{ Box* f3_12988 = box(Value(1.0));
for (bool t9130 = false;; t9130 = true) { if (t9130) { f3_12988 = box(f3_12988->v); (f3_12988->v = Value((num(f3_12988->v) + 1.0)));
 } if (!less(f3_12988->v, fl_12938, 0)) break;
{
double a2_12989 = ((num(w_12937) * 0.5) - 1.7);
(void)({ const Value t9131 = P15_12931; ({ const Value t9132[] = {Value(a2_12989), Value(((g0_12939 + ((num(f3_12988->v) - 1.0) * f0_12940)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t9131, NM(488), SITE(5590), t9132, uint32_t(5)); }); });
(void)({ const Value t9133 = P15_12931; ({ const Value t9134[] = {({ const Value t9137 = ({ const Value t9135 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t9136[] = {Value(function(w591, "", 1, {Value(a2_12989), Value(g0_12939), Value(reinterpret_cast<uint64_t>(f3_12988), 0), Value(f0_12940)}, 2))}; invoke(t9135, NM(16), SITE(5591), t9136, uint32_t(1)); }); }); ({ const Value t9138[] = {listed({listed({listed({Value(a2_12989), Value(((g0_12939 + ((num(f3_12988->v) - 1.0) * f0_12940)) + 1.15))}), listed({Value((a2_12989 + 3.4)), Value(((g0_12939 + ((num(f3_12988->v) - 1.0) * f0_12940)) + 1.15))})})})}; invoke(t9137, NM(358), SITE(5592), t9138, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t9133, NM(210), SITE(5593), t9134, uint32_t(3)); }); });
}
} }
}
if ((equal(k_12936, TX(579)) && less(({ const Value t9139[] = {Value(11.0)}; call(r4_12930, undefined, t9139, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_12991 = (g0_12939 + 0.05);
(void)({ const Value t9140 = P15_12931; ({ const Value t9141[] = {Value((num(w_12937) * 0.12)), Value(b_12991), Value((num(w_12937) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t9140, NM(488), SITE(5594), t9141, uint32_t(5)); }); });
if ((less(get(K2_12924, NM(559), SITE(5595)), Value(0.3), 0) && less(get(L5_12935, NM(502), SITE(5596)), Value(0.1), 1))) {
(void)({ const Value t9142 = P15_12931; ({ const Value t9143[] = {Value((num(w_12937) * 0.12)), Value((b_12991 + 0.9)), Value((num(w_12937) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t9142, NM(488), SITE(5597), t9143, uint32_t(6)); }); });
}
}
}
if (equal(k_12936, TX(573))) {
{
double n22_12992 = Jmax(1.0, Jround((nx_12950 * 0.45))); double e0_12993 = double(i32((nx_12950 - n22_12992)) >> (u32(1.0) & 31)); double x02_12994 = ((e0_12993 * d_12951) + 0.12); double x12_12995 = (((e0_12993 + n22_12992) * d_12951) - 0.12); Value W9_12996 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value deep4_12997 = ({ const Value t9144 = wall6_12943; ({ const Value t9145[] = {Value(function(w592, "", 1, {}, 2))}; invoke(t9144, NM(16), SITE(5598), t9145, uint32_t(1)); }); }); double thin4_12998 = Jmax(0.8, (0.05 * m3_12927));
{ double f3_13000 = (truthy(get(o_12928, NM(606), SITE(5599))) ? 1.0 : 0.0);
for (; less(Value(f3_13000), fl_12938, 0); (f3_13000 = (f3_13000 + 1.0))) {
{
double b_13001 = (truthy(f3_13000) ? ((g0_12939 + ((f3_13000 - 1.0) * f0_12940)) + 0.15) : 0.3); double t_13002 = (f0_12940 - 0.45); Value l_13003 = listed({listed({Value(x02_12994), Value((b_13001 + t_13002))}), listed({Value(x02_12994), Value(((b_13001 + t_13002) - 0.3))})}); double N8_13004 = (n22_12992 * 4.0);
(void)({ const Value t9147 = P15_12931; ({ const Value t9148[] = {Value(x02_12994), Value(b_13001), Value((x12_12995 - x02_12994)), Value(t_13002), deep4_12997, Value(false)}; invoke(t9147, NM(488), SITE(5600), t9148, uint32_t(6)); }); });
{ double e_13005 = 0.0;
for (; (e_13005 < n22_12992); (e_13005 = (e_13005 + 1.0))) {
if (truthy(({ const double t9150 = f3_13000; truthy(t9150) ? Value(t9150) : Value(!((e0_12993 + e_13005) == door5_12958)); }))) {
(void)({ const Value t9151 = P15_12931; ({ const Value t9152[] = {Value((((e0_12993 + e_13005) * d_12951) + a0_12954)), Value((b_13001 + 0.15)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(ww_12952), Value((t_13002 - 0.75)), ({ Value t9154 = ({ Value t9153 = add(get(o_12928, NM(516), SITE(5601)), Value(40.0)); add(t9153, Value((f3_13000 * 5.0))); }); add(t9154, Value(e_13005)); }), made(SHAPE(67), {W9_12996})}; invoke(t9151, NM(495), SITE(5602), t9152, uint32_t(10)); }); });
}
} }
{ double e_13006 = 0.0;
for (; (e_13006 < n22_12992); (e_13006 = (e_13006 + 1.0))) {
if (truthy(({ const double t9156 = f3_13000; truthy(t9156) ? Value(t9156) : Value(!((e0_12993 + e_13006) == door5_12958)); }))) {
{
double q2_13007 = Jmax(x02_12994, ((e0_12993 + e_13006) * d_12951)); double v_13008 = Jmin(x12_12995, (((e0_12993 + e_13006) + 1.0) * d_12951));
(void)({ const Value t9157 = P15_12931; ({ const Value t9158[] = {Value(q2_13007), Value(b_13001), Value((v_13008 - q2_13007)), Value(0.9), W9_12996, Value(false)}; invoke(t9157, NM(488), SITE(5603), t9158, uint32_t(6)); }); });
(void)({ const Value t9159 = P15_12931; ({ const Value t9160[] = {({ const Value t9161 = global(NM(122), SITE(5604)); ({ const Value t9162[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w593, "", 2, {Value(q2_13007), Value(v_13008), Value(b_13001)}, 2))}; invoke(t9161, NM(123), SITE(5605), t9162, uint32_t(2)); }); }), listed({Value(196.0), Value(198.0), Value(196.0)}), Value(thin4_12998)}; invoke(t9159, NM(210), SITE(5606), t9160, uint32_t(3)); }); });
}
}
} }
{ double e_13011 = 0.0;
for (; (e_13011 <= n22_12992); (e_13011 = (e_13011 + 1.0))) {
(void)({ const Value t9164 = P15_12931; ({ const Value t9165[] = {Value((num(({ const Value t9166[] = {Value(((e0_12993 + e_13011) * d_12951)), Value((x02_12994 + 0.08)), Value((x12_12995 - 0.08))}; call(G.clamp4_264, undefined, t9166, uint32_t(3)); })) - 0.08)), Value(b_13001), Value(0.16), Value(t_13002), W9_12996, Value(false)}; invoke(t9164, NM(488), SITE(5607), t9165, uint32_t(6)); }); });
} }
{ double e_13012 = 0.0;
for (; (e_13012 < N8_13004); (e_13012 = (e_13012 + 1.0))) {
{ double i_13013 = 1.0;
for (; (i_13013 <= 4.0); (i_13013 = (i_13013 + 1.0))) {
(void)({ const Value t9169 = l_13003; ({ const Value t9170[] = {listed({Value((x02_12994 + (((x12_12995 - x02_12994) * ({ double t9171 = e_13012; (t9171 + (i_13013 / 4.0)); })) / N8_13004))), Value((((b_13001 + t_13002) - 0.3) - (0.16 * std::sin(((i_13013 / 4.0) * M_PI)))))})}; invoke(t9169, NM(2), SITE(5608), t9170, uint32_t(1)); }); });
} }
} }
(void)({ const Value t9172 = l_13003; ({ const Value t9173[] = {listed({Value(x12_12995), Value((b_13001 + t_13002))})}; invoke(t9172, NM(2), SITE(5609), t9173, uint32_t(1)); }); });
(void)({ const Value t9174 = P15_12931; ({ const Value t9175[] = {l_13003, W9_12996, Value(false)}; invoke(t9174, NM(487), SITE(5610), t9175, uint32_t(3)); }); });
}
} }
}
}
if ((equal(k_12936, TX(579)) && less(({ const Value t9176[] = {Value(12.0)}; call(r4_12930, undefined, t9176, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t9177 = P15_12931; ({ const Value t9178[] = {Value((num(w_12937) * 0.42)), Value((H7_12941 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t9177, NM(488), SITE(5611), t9178, uint32_t(5)); }); });
(void)({ const Value t9179 = P15_12931; ({ const Value t9180[] = {Value(((num(w_12937) * 0.42) + 0.95)), Value((H7_12941 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t9179, NM(349), SITE(5612), t9180, uint32_t(5)); }); });
(void)({ const Value t9181 = P15_12931; ({ const Value t9182[] = {listed({listed({Value(((num(w_12937) * 0.42) + 0.3)), Value((H7_12941 - 2.6))}), listed({Value(((num(w_12937) * 0.42) + 0.95)), Value((H7_12941 - 1.7))}), listed({Value(((num(w_12937) * 0.42) + 1.6)), Value((H7_12941 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t9181, NM(487), SITE(5613), t9182, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_12928, NM(606), SITE(5614)))) {
{
Value names6_13014 = ({ const Value t9185 = ({ const Value t9184 = ({ const Value t9183 = get(o_12928, NM(632), SITE(5615)); truthy(t9183) ? t9183 : element(G.trades_1357, k_12936); }); truthy(t9184) ? t9184 : element(G.SHOPS_1354, k_12936); }); truthy(t9185) ? t9185 : get(G.SHOPS_1354, NM(292), SITE(5616)); }); Value t0_13015 = element(names6_13014, (({ Value t9191 = get(o_12928, NM(626), SITE(5622)); !equal(t9191, ({ 0.0; undefined; })); }) ? ({ Value t9188 = ({ double t9187 = ({ Value t9186 = get(o_12928, NM(626), SITE(5617)); Jmod(num(t9186), num(lengthOf(names6_13014, SITE(5618)))); }); add(Value(t9187), lengthOf(names6_13014, SITE(5619))); }); Jmod(num(t9188), num(lengthOf(names6_13014, SITE(5620)))); }) : double(i32(({ Value t9190 = ({ const Value t9189[] = {Value(13.0)}; call(r4_12930, undefined, t9189, uint32_t(1)); }); (num(t9190) * num(lengthOf(names6_13014, SITE(5621)))); })) | i32(0.0)))); Value t_13016 = (truthy(({ const Value t9196 = regex(TX(580), ""); ({ const Value t9197[] = {t0_13015}; invoke(t9196, NM(72), SITE(5627), t9197, uint32_t(1)); }); })) ? ({ Value t9195 = G.INNS_1356; element(t9195, Jmod((Jmod(({ double t9194 = (std::floor(({ Value t9193 = ({ const Value t9192 = get(o_12928, NM(626), SITE(5623)); truthy(t9192) ? t9192 : Value(0.0); }); (num(t9193) / num(lengthOf(names6_13014, SITE(5624)))); })) * 3.0); (t9194 + double(i32(num(get(get(K2_12924, NM(515), SITE(5625)), NM(516), SITE(5626)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_13015); double open__13017 = ({ double t9207 = ({ Value t9204 = ({ const Value t9198 = L5_12935; ({ const Value t9199[] = {({ const Value t9200[] = {Value(14.0)}; call(r4_12930, undefined, t9200, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t9198, NM(220), SITE(5628), t9199, uint32_t(4)); }); }); (num(t9204) * (1.0 - (0.8 * num(({ const Value t9201[] = {get(K2_12924, NM(633), SITE(5629)), add(Value(22.0), ({ const Value t9202[] = {Value(15.0)}; call(r4_12930, undefined, t9202, uint32_t(1)); })), add(Value(22.1), ({ const Value t9203[] = {Value(15.0)}; call(r4_12930, undefined, t9203, uint32_t(1)); }))}; call(G.ease_267, undefined, t9201, uint32_t(3)); }))))); }); (t9207 * (({ Value t9206 = get(K2_12924, NM(633), SITE(5630)); less(t9206, add(Value(5.0), ({ const Value t9205[] = {Value(15.0)}; call(r4_12930, undefined, t9205, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_13018 = ({ Value t9209 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t9209, double(i32((num(({ const Value t9208[] = {Value(16.0)}; call(r4_12930, undefined, t9208, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t9210 = P15_12931; ({ const Value t9211[] = {Value(0.0), Value((-0.3)), w_12937, Value((g0_12939 + 0.1)), (brick2_12944 ? ({ const Value t9212 = wall6_12943; ({ const Value t9213[] = {Value(function(w594, "", 1, {}, 2))}; invoke(t9212, NM(16), SITE(5631), t9213, uint32_t(1)); }); }) : ({ const Value t9214 = wall6_12943; ({ const Value t9215[] = {Value(function(w595, "", 1, {}, 2))}; invoke(t9214, NM(16), SITE(5632), t9215, uint32_t(1)); }); }))}; invoke(t9210, NM(488), SITE(5633), t9211, uint32_t(5)); }); });
Value G23_13019 = ({ const Value t9216[] = {({ const Value t9217[] = {({ const Value t9218 = L5_12935; ({ const Value t9219[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t9218, NM(193), SITE(5634), t9219, uint32_t(1)); }); }), G.WARM3_1031, Value((0.62 * open__13017))}; call(mixc18_12934, undefined, t9217, uint32_t(3)); })}; call(css12_12933, undefined, t9216, uint32_t(1)); });
(void)({ const Value t9220 = P15_12931; ({ const Value t9221[] = {Value(0.6), Value(0.5), Value((num(w_12937) * 0.52)), Value(2.2), G23_13019}; invoke(t9220, NM(488), SITE(5635), t9221, uint32_t(5)); }); });
(void)({ const Value t9222 = P15_12931; ({ const Value t9223[] = {Value(((num(w_12937) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G23_13019}; invoke(t9222, NM(488), SITE(5636), t9223, uint32_t(5)); }); });
if (less(w_12937, Value(9.0), 1)) {
(void)({ const Value t9224 = P15_12931; ({ const Value t9225[] = {Value(((num(w_12937) * 0.52) + 2.6)), Value(0.5), Value(((num(w_12937) * 0.48) - 3.2)), Value(2.2), G23_13019}; invoke(t9224, NM(488), SITE(5637), t9225, uint32_t(5)); }); });
}
if (near__12957) {
{
(void)({ const Value t9226[] = {K2_12924, P15_12931, Value(0.6), Value(0.5), Value((num(w_12937) * 0.52)), Value(2.2), made(SHAPE(79), {t_13016, add(get(o_12928, NM(516), SITE(5638)), Value(1.0)), Value(open__13017)})}; call(G.goods_7402, undefined, t9226, uint32_t(7)); });
if (less(w_12937, Value(9.0), 1)) {
(void)({ const Value t9227[] = {K2_12924, P15_12931, Value(((num(w_12937) * 0.52) + 2.6)), Value(0.5), Value(((num(w_12937) * 0.48) - 3.2)), Value(2.2), made(SHAPE(79), {t_13016, add(get(o_12928, NM(516), SITE(5639)), Value(2.0)), Value(open__13017)})}; call(G.goods_7402, undefined, t9227, uint32_t(7)); });
}
(void)({ const Value t9228 = P15_12931; ({ const Value t9229[] = {listed({listed({listed({Value((0.6 + (num(w_12937) * 0.26))), Value(0.5)}), listed({Value((0.6 + (num(w_12937) * 0.26))), Value(2.7)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t9228, NM(210), SITE(5640), t9229, uint32_t(3)); }); });
}
}
if (less(({ const Value t9230[] = {Value(17.0)}; call(r4_12930, undefined, t9230, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t9231 = P15_12931; ({ const Value t9232[] = {Value(0.3), Value(3.36), Value((num(w_12937) - 0.6)), Value(0.7), q2_13018}; invoke(t9231, NM(488), SITE(5641), t9232, uint32_t(5)); }); });
{ double e_13022 = 0.0;
for (; (e_13022 < 8.0); (e_13022 = (e_13022 + 1.0))) {
(void)({ const Value t9234 = P15_12931; ({ const Value t9235[] = {listed({listed({Value((0.4 + (({ double t9236 = (num(w_12937) - 0.8); (t9236 * e_13022); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t9237 = (num(w_12937) - 0.8); (t9237 * (e_13022 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t9238 = (num(w_12937) - 0.2); (t9238 * (e_13022 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t9239 = (num(w_12937) - 0.2); (t9239 * e_13022); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_13022) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_13018), Value(false)}; invoke(t9234, NM(487), SITE(5642), t9235, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t9240 = P15_12931; ({ const Value t9241[] = {Value(0.3), Value(2.85), Value((num(w_12937) - 0.6)), Value(0.75), q2_13018}; invoke(t9240, NM(488), SITE(5643), t9241, uint32_t(5)); }); });
}
(void)({ const Value t9244 = ({ const Value t9242 = K2_12924; ({ const Value t9243[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_12927) * 1.9)))), Value(700.0)}; invoke(t9242, NM(514), SITE(5644), t9243, uint32_t(2)); }); }); set(c2_12932, NM(26), t9244, SITE(5645)); t9244; });
if (({ Value t9247 = get(({ const Value t9245 = c2_12932; ({ const Value t9246[] = {t_13016}; invoke(t9245, NM(28), SITE(5646), t9246, uint32_t(1)); }); }), NM(29), SITE(5647)); less(t9247, Value(((num(w_12937) * m3_12927) - 8.0)), 0); })) {
{
(void)({ const Value t9248 = TX(11); set(c2_12932, NM(31), t9248, SITE(5648)); t9248; });
(void)({ const Value t9250 = ({ const Value t9249[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L5_12935, NM(502), SITE(5649))), open__13017))))}; call(css12_12933, undefined, t9249, uint32_t(2)); }); set(c2_12932, NM(27), t9250, SITE(5650)); t9250; });
(void)({ const Value t9251 = c2_12932; ({ const Value t9252[] = {t_13016, ({ const Value t9253 = P15_12931; ({ const Value t9254[] = {Value((num(w_12937) / 2.0))}; invoke(t9253, NM(481), SITE(5651), t9254, uint32_t(1)); }); }), ({ const Value t9255 = P15_12931; ({ const Value t9256[] = {Value((less(({ const Value t9257[] = {Value(17.0)}; call(r4_12930, undefined, t9257, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t9255, NM(485), SITE(5652), t9256, uint32_t(1)); }); })}; invoke(t9251, NM(33), SITE(5653), t9252, uint32_t(3)); }); });
(void)({ const Value t9258 = TX(13); set(c2_12932, NM(31), t9258, SITE(5654)); t9258; });
}
}
}
} else {
{
double a2_13023 = ((d_12951 * double(i32(nx_12950) >> (u32(1.0) & 31))) + ((d_12951 - 1.2) / 2.0));
(void)({ const Value t9259 = P15_12931; ({ const Value t9260[] = {Value(a2_13023), Value(0.0), Value(1.2), Value(2.2), ({ Value t9262 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t9262, double(i32((num(({ const Value t9261[] = {Value(18.0)}; call(r4_12930, undefined, t9261, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t9259, NM(488), SITE(5655), t9260, uint32_t(5)); }); });
if (equal(k_12936, TX(572))) {
(void)({ const Value t9263 = P15_12931; ({ const Value t9264[] = {Value((a2_13023 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t9263, NM(488), SITE(5656), t9264, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 47966
Value w672(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_13223 = c.fn->held_()[0]; const Value R6_13222 = c.fn->held_()[1];  Value q2_13491 = c[0]; Value i_13492 = c[1]; 
if (truthy(({ const Value t10182 = i_13492; !truthy(t10182) ? t10182 : ({ const Value t10180 = r4_13223; ({ const Value t10181[] = {Value((num(get(R6_13222, NM(706), SITE(6215))) * 0.5))}; invoke(t10180, NM(642), SITE(6216), t10181, uint32_t(1)); }); }); }))) {
(void)({ const Value t10183 = global(NM(50), SITE(6217)); ({ const Value t10184[] = {q2_13491, G.GRAVEL_1418}; invoke(t10183, NM(55), SITE(6218), t10184, uint32_t(2)); }); });
}
return undefined;
}
// kind3 47597
Value f697(Value j_13585, Box* JOURNEYS_13156, Box* seed2_13152) { 
Value n3_13586 = lengthOf(JOURNEYS_13156->v, SITE(6322)); double b_13587 = std::floor((num(j_13585) / num(n3_13586))); Value l_13588 = f695(b_13587, JOURNEYS_13156, seed2_13152); Value last4_13589 = ({ Value t10289 = f695((b_13587 - 1.0), JOURNEYS_13156, seed2_13152); element(t10289, (num(n3_13586) - 1.0)); });
if ((less(n3_13586, Value(2.0), 1) && equal(element(l_13588, 0.0), last4_13589))) {
(void)({ const Value t10290 = listed({element(l_13588, 1.0), element(l_13588, 0.0)}); const Value t10291 = listOf(t10290); ({ const Value t10292 = element(t10291, 0.0); put(l_13588, Value(0.0), t10292); t10292; }); ({ const Value t10293 = element(t10291, 1.0); put(l_13588, Value(1.0), t10293); t10293; }); t10290; });
}
return element(l_13588, (num(j_13585) - (b_13587 * num(n3_13586))));
}
// journey 47603
Value f699(Value j_13592, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152) { 
return f694(journeys9_13162->v, j_13592, Value(function(w700, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), j_13592, Value(reinterpret_cast<uint64_t>(seed2_13152), 0)}, 2)), 6.0);
}
// list5 48214
Value f766(Value a2_13786, Value b_13787, Value kind4_13788, Box* land3_13154, Box* find2_13193, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { Globals& G = *now_; 
Value out10_13789 = Value(array());
(void)({ double t10571 = Jmax((num(a2_13786) - 3000.0), (-1000000000000.0)); Value t10572 = (truthy(get(land3_13154->v, NM(458), SITE(6559))) ? add(b_13787, element(G.PAVED_992, 0.0)) : b_13787); f765(t10571, t10572, Value(function(w767, "", 1, {b_13787, a2_13786, kind4_13788, out10_13789}, 2)), find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); });
return ({ const Value t10573 = out10_13789; ({ const Value t10574[] = {Value(function(w768, "", 2, {}, 2))}; invoke(t10573, NM(78), SITE(6560), t10574, uint32_t(1)); }); });
}
Value w766(const Call& c) { (void)c; Box* land3_13154 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f766(c[0], c[1], c[2], land3_13154, find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); }
// sky 48242
Value w778(const Call& c) { (void)c;   const Value year_13161 = c.fn->held_()[0]; Box* day0_13160 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_13159 = num(c.fn->held_()[2]);  Value t_13821 = c[0]; 
return f779(year_13161, day0_13160->v, t_13821, lat2_13159, MISSING, MISSING);
}
// shine2 50929
Value f892(Value c2_14730, Value x_14731, Value y_14732, double r4_14733, Value rgb12_14734) { 
Value g_14735 = ({ const Value t12030 = c2_14730; ({ const Value t12031[] = {x_14731, y_14732, Value(0.0), x_14731, y_14732, Value(r4_14733)}; invoke(t12030, NM(44), SITE(7635), t12031, uint32_t(6)); }); });
for (Walk t12032(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t12032.next();) { const Value t12033 = listOf(t12032.now()); Value q2_14736 = element(t12033, 0.0); Value a2_14737 = element(t12033, 1.0);
(void)({ const Value t12034 = g_14735; ({ const Value t12035[] = {q2_14736, glue({TX(218), rgb12_14734, TX(1), a2_14737, TX(22)})}; invoke(t12034, NM(45), SITE(7636), t12035, uint32_t(2)); }); });
}
(void)({ const Value t12036 = g_14735; set(c2_14730, NM(27), t12036, SITE(7637)); t12036; });
(void)({ const Value t12037 = c2_14730; ({ const Value t12038[] = {Value((num(x_14731) - r4_14733)), Value((num(y_14732) - r4_14733)), Value((2.0 * r4_14733)), Value((2.0 * r4_14733))}; invoke(t12037, NM(46), SITE(7638), t12038, uint32_t(4)); }); });
return undefined;
}
// function 50966
Value w895(const Call& c) { (void)c;     Value x_14768 = c[0]; 
return x_14768;
}
// ext 58299
Value w1019(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value area6_15588 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ double t14382 = (num(x_15593) - 0.07); f991(Value(t14382), Value((num(y_15594) - 0.4)), 0.14, 0.36, TX(828), undefined, area6_15588); });
(void)({ double t14383 = (num(x_15593) - 0.03); f991(Value(t14383), Value((num(y_15594) - 0.04)), 0.06, 0.06, TX(829), Value(false), area6_15588); });
(void)f992(listed({listed({x_15593, y_15594}), listed({add(x_15593, Value(0.1)), add(y_15594, Value(0.08))}), listed({add(x_15593, Value(0.22)), add(y_15594, Value(0.04))})}), 0.03, TX(829), line10_15586, c2_15582, w_15583);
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
// function 59525
Value w1124(const Call& c) { (void)c;   Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_15694 = c.fn->held_()[1]; const bool fine2_15689 = truthy(c.fn->held_()[2]);   
double Y_15984 = 0.98;
(void)({ const Value t15772 = c2_15674->v; invoke(t15772, NM(119), SITE(10072), nullptr, uint32_t(0)); });
(void)({ const Value t15773 = c2_15674->v; ({ const Value t15774[] = {Value((-0.28)), Value((Y_15984 + 0.02))}; invoke(t15773, NM(326), SITE(10073), t15774, uint32_t(2)); }); });
(void)({ const Value t15775 = c2_15674->v; ({ const Value t15776[] = {Value(0.12), Value((Y_15984 + 0.03))}; invoke(t15775, NM(276), SITE(10074), t15776, uint32_t(2)); }); });
(void)({ Value t15778 = c2_15674->v; ({ const Value t15777 = get(suit2_15694, NM(790), SITE(10075)); set(t15778, NM(289), t15777, SITE(10076)); t15777; }); });
(void)({ const double t15779 = 0.1; set(c2_15674->v, NM(290), Value(t15779), SITE(10077)); t15779; });
(void)({ const Value t15780 = c2_15674->v; invoke(t15780, NM(291), SITE(10078), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15781 = get(suit2_15694, NM(348), SITE(10079)); !truthy(t15781) ? t15781 : Value(fine2_15689); }))) {
{
(void)({ const Value t15782 = c2_15674->v; invoke(t15782, NM(119), SITE(10080), nullptr, uint32_t(0)); });
(void)({ const Value t15783 = c2_15674->v; ({ const Value t15784[] = {Value((-0.55)), Value(0.74)}; invoke(t15783, NM(326), SITE(10081), t15784, uint32_t(2)); }); });
(void)({ const Value t15785 = c2_15674->v; ({ const Value t15786[] = {Value(0.4), Value(0.72)}; invoke(t15785, NM(276), SITE(10082), t15786, uint32_t(2)); }); });
(void)({ Value t15788 = c2_15674->v; ({ const Value t15787 = get(suit2_15694, NM(348), SITE(10083)); set(t15788, NM(289), t15787, SITE(10084)); t15787; }); });
(void)({ const double t15789 = 0.035; set(c2_15674->v, NM(290), Value(t15789), SITE(10085)); t15789; });
(void)({ const Value t15790 = c2_15674->v; invoke(t15790, NM(291), SITE(10086), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 64321
Value w1363(const Call& c) { (void)c;   const Value l_17538 = c.fn->held_()[0];  Value a2_17541 = c[0]; Value i_17542 = c[1]; 
return Value(({ const double t20862 = (less(i_17542, Value((num(lengthOf(l_17538, SITE(13166))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_17541, NM(370), Value(t20862), SITE(13167)); t20862; }));
}
// function 64369
Value w1372(const Call& c) { (void)c;     Value a2_17566 = c[0]; 
return Value(({ const double t20958 = (-1.0); set(a2_17566, NM(370), Value(t20958), SITE(13233)); t20958; }));
}
// function 66279
static Sleeper g1650(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18153 = c[0]; 
Value D11_18154 = ({ const Value t25094[] = {S44_18153}; call(G.door_2159, undefined, t25094, uint32_t(1)); }); Value g_18155 = ({ const Value t25095 = S44_18153; ({ const Value t25096[] = {TX(1454), null, made(SHAPE(290), {Value((num(element(get(S44_18153, NM(545), SITE(16059)), 0.0)) - 3.0)), get(G.Z_2175, NM(784), SITE(16060)), Value(1.15), Value(3.0)})}; invoke(t25095, NM(1139), SITE(16061), t25096, uint32_t(3)); }); });
(void)({ const double t25097 = 1.0; set(g_18155, NM(370), Value(t25097), SITE(16062)); t25097; });
(void)({ const Value t25098 = S44_18153; ({ const Value t25099[] = {({ const Value t25100 = g_18155; ({ const Value t25101[] = {Value((num(D11_18154) - 2.2)), get(G.Z_2175, NM(784), SITE(16063)), made(SHAPE(271), {Value(0.8)})}; invoke(t25100, NM(1136), SITE(16064), t25101, uint32_t(3)); }); })}; invoke(t25098, NM(453), SITE(16065), t25099, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25102 = S44_18153; ({ const Value t25103[] = {Value(6.0)}; invoke(t25102, NM(859), SITE(16066), t25103, uint32_t(1)); }); })});
Value a2_18156 = ({ const Value t25104 = S44_18153; ({ const Value t25105[] = {TX(1135), TX(78)}; invoke(t25104, NM(1138), SITE(16067), t25105, uint32_t(2)); }); });
(void)({ const Value t25106 = TX(1078); set(a2_18156, NM(84), t25106, SITE(16068)); t25106; });
(void)(co_await Each{({ const Value t25107 = a2_18156; ({ const Value t25108[] = {D11_18154, get(G.Z_2175, NM(784), SITE(16069))}; invoke(t25107, NM(1136), SITE(16070), t25108, uint32_t(2)); }); })});
(void)({ const double t25109 = (-1.0); set(a2_18156, NM(370), Value(t25109), SITE(16071)); t25109; });
(void)(co_await Each{({ const Value t25110 = a2_18156; ({ const Value t25111[] = {TX(1125), Value(4.0), made(SHAPE(182), {TX(1078)})}; invoke(t25110, NM(1140), SITE(16072), t25111, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25112 = S44_18153; ({ const Value t25113[] = {Value(function(w1651, "", 0, {g_18155}, 2)), Value(40.0)}; invoke(t25112, NM(1151), SITE(16073), t25113, uint32_t(2)); }); })});
(void)({ const Value t25114 = S44_18153; ({ const Value t25115[] = {TX(1454), Value((-8.0)), g_18155}; invoke(t25114, NM(1122), SITE(16074), t25115, uint32_t(3)); }); });
(void)({ const Value t25116 = ({ 0.0; undefined; }); set(a2_18156, NM(84), t25116, SITE(16075)); t25116; });
(void)({ const Value t25117 = S44_18153; ({ const Value t25118[] = {TX(1444), Value((-8.0)), a2_18156}; invoke(t25117, NM(1122), SITE(16076), t25118, uint32_t(3)); }); });
(void)({ const Value t25119 = TX(1408); set(a2_18156, NM(361), t25119, SITE(16077)); t25119; });
(void)(co_await Each{({ const Value t25120 = S44_18153; ({ const Value t25121[] = {Value(0.8)}; invoke(t25120, NM(859), SITE(16078), t25121, uint32_t(1)); }); })});
if (truthy(get(get(S44_18153, NM(1093), SITE(16079)), NM(647), SITE(16080)))) {
(void)({ const Value t25122 = S44_18153; ({ const Value t25123[] = {({ const Value t25124 = Value(function(w1652, "", 0, {a2_18156, D11_18154}, 0)); call(t25124, undefined, nullptr, uint32_t(0)); })}; invoke(t25122, NM(453), SITE(16081), t25123, uint32_t(1)); }); });
} else {
(void)({ const bool t25125 = true; set(a2_18156, NM(1167), Value(t25125), SITE(16082)); t25125; });
}
(void)({ const Value t25126 = S44_18153; ({ const Value t25127[] = {TX(1593), Value((-12.0)), a2_18156}; invoke(t25126, NM(1122), SITE(16083), t25127, uint32_t(3)); }); });
Value l_18157 = listed({({ const Value t25128 = S44_18153; ({ const Value t25129[] = {TX(1135), TX(9)}; invoke(t25128, NM(1138), SITE(16084), t25129, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25130 = element(l_18157, 0.0); ({ const Value t25131[] = {add(D11_18154, Value(4.0)), get(G.Z_2175, NM(784), SITE(16085))}; invoke(t25130, NM(1136), SITE(16086), t25131, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25132 = element(l_18157, 0.0); ({ const Value t25133[] = {TX(1075), Value(4.0), made(SHAPE(299), {TX(636), Value((-1.0))})}; invoke(t25132, NM(1140), SITE(16087), t25133, uint32_t(3)); }); })});
Value w_18158 = ({ const Value t25134 = S44_18153; ({ const Value t25135[] = {({ Obj* t25136 = object(6); copyInto(t25136, ({ const Value t25137 = S44_18153; ({ const Value t25138[] = {TX(1123)}; invoke(t25137, NM(425), SITE(16088), t25138, uint32_t(1)); }); })); t25136->put(NM(588), TX(1610)); t25136->put(NM(258), TX(1611)); t25136->put(NM(297), Value(2.0)); t25136->put(NM(597), TX(1611)); t25136->put(NM(786), Value(1.0)); Value{t25136}; }), TX(13)}; invoke(t25134, NM(1138), SITE(16089), t25135, uint32_t(2)); }); });
(void)({ const Value t25139 = TX(82); set(w_18158, NM(84), t25139, SITE(16090)); t25139; });
(void)(co_await Each{({ const Value t25140 = w_18158; ({ const Value t25141[] = {Value((num(get(g_18155, NM(7), SITE(16091))) - 2.4)), get(G.Z_2175, NM(784), SITE(16092))}; invoke(t25140, NM(1136), SITE(16093), t25141, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25142 = w_18158; ({ const Value t25143[] = {TX(1239), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t25142, NM(1140), SITE(16094), t25143, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25144 = w_18158; ({ const Value t25145[] = {TX(1387), Value(4.0), made(SHAPE(273), {Value(1.0)})}; invoke(t25144, NM(1140), SITE(16095), t25145, uint32_t(3)); }); })});
(void)({ const Value t25146 = S44_18153; ({ const Value t25147[] = {TX(1602), Value((-12.0)), g_18155}; invoke(t25146, NM(1122), SITE(16096), t25147, uint32_t(3)); }); });
(void)({ const double t25148 = (-1.0); set(g_18155, NM(370), Value(t25148), SITE(16097)); t25148; });
(void)(co_await Each{({ const Value t25149 = S44_18153; ({ const Value t25150[] = {({ const Value t25151 = w_18158; ({ const Value t25152[] = {Value((num(element(get(S44_18153, NM(545), SITE(16098)), 0.0)) - 4.0)), get(G.Z_2175, NM(784), SITE(16099)), made(SHAPE(271), {Value(0.9)})}; invoke(t25151, NM(1136), SITE(16100), t25152, uint32_t(3)); }); }), ({ const Value t25153 = Value(function(w1653, "", 0, {S44_18153, g_18155}, 0)); call(t25153, undefined, nullptr, uint32_t(0)); })}; invoke(t25149, NM(292), SITE(16101), t25150, uint32_t(2)); }); })});
(void)({ const bool t25155 = ({ const bool t25154 = true; set(w_18158, NM(1144), Value(t25154), SITE(16102)); t25154; }); set(g_18155, NM(1144), Value(t25155), SITE(16103)); t25155; });
(void)({ const bool t25156 = false; set(a2_18156, NM(1167), Value(t25156), SITE(16104)); t25156; });
(void)({ const double t25157 = 0.0; set(a2_18156, NM(698), Value(t25157), SITE(16105)); t25157; });
(void)(co_await Each{({ const Value t25158 = a2_18156; ({ const Value t25159[] = {add(D11_18154, Value(0.6)), get(G.Z_2175, NM(784), SITE(16106))}; invoke(t25158, NM(1136), SITE(16107), t25159, uint32_t(2)); }); })});
(void)({ const Value t25160 = S44_18153; ({ const Value t25161[] = {TX(1423), Value((-14.0)), a2_18156}; invoke(t25160, NM(1122), SITE(16108), t25161, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25162 = S44_18153; ({ const Value t25163[] = {({ const Value t25164 = a2_18156; ({ const Value t25165[] = {TX(1432), Value(3.0)}; invoke(t25164, NM(1140), SITE(16109), t25165, uint32_t(2)); }); }), ({ const Value t25166 = element(l_18157, 0.0); ({ const Value t25167[] = {TX(1265), Value(2.0)}; invoke(t25166, NM(1140), SITE(16110), t25167, uint32_t(2)); }); })}; invoke(t25162, NM(292), SITE(16111), t25163, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25168 = S44_18153; ({ const Value t25169[] = {({ const Value t25170 = a2_18156; ({ const Value t25171[] = {Value(1.0)}; invoke(t25170, NM(143), SITE(16112), t25171, uint32_t(1)); }); }), ({ const Value t25172 = element(l_18157, 0.0); ({ const Value t25173[] = {Value(1.0)}; invoke(t25172, NM(143), SITE(16113), t25173, uint32_t(1)); }); })}; invoke(t25168, NM(292), SITE(16114), t25169, uint32_t(2)); }); })});
co_return undefined;
}
Value w1650(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1650(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// draw2 70835
Value f1934(Value K2_19066, Value a2_19067, Value x_19068, Value y_19069, double m3_19070) { Globals& G = *now_; 
Value roof6_19071 = (({ Value t30030 = get(a2_19067, NM(489), SITE(19294)); !equal(t30030, ({ 0.0; undefined; })); }) ? get(a2_19067, NM(489), SITE(19282)) : Value((equal(({ Value t30027; t30027 = ({ const Value t30029 = ({ const Value t30028 = get(K2_19066, NM(1093), SITE(19291)); if (t30028.none()) goto L30026; get(t30028, NM(1145), SITE(19292)); }); if (t30029.none()) goto L30026; get(t30029, NM(83), SITE(19293)); }); L30026: t30027; }), TX(54)) ? ({ double t30016 = ({ Value t30014 = ({ const Value t30011[] = {Value(((17.0 - num(({ const Value t30012[] = {get(a2_19067, NM(7), SITE(19283))}; call(G.abs8_2214, undefined, t30012, uint32_t(1)); }))) / 4.0))}; call(G.clamp8_2218, undefined, t30011, uint32_t(1)); }); (num(t30014) * num(({ const Value t30013[] = {Value(((25.0 - num(get(a2_19067, NM(522), SITE(19284)))) / 2.0))}; call(G.clamp8_2218, undefined, t30013, uint32_t(1)); }))); }); (t30016 * num(({ const Value t30015[] = {Value(((num(get(a2_19067, NM(522), SITE(19285))) - 12.4) / 2.0))}; call(G.clamp8_2218, undefined, t30015, uint32_t(1)); }))); }) : (equal(({ Value t30023; t30023 = ({ const Value t30025 = ({ const Value t30024 = get(K2_19066, NM(1093), SITE(19288)); if (t30024.none()) goto L30022; get(t30024, NM(1145), SITE(19289)); }); if (t30025.none()) goto L30022; get(t30025, NM(83), SITE(19290)); }); L30022: t30023; }), TX(55)) ? (0.15 + ({ double t30021 = (0.65 * num(({ const Value t30017[] = {Value(((num(get(a2_19067, NM(522), SITE(19286))) - 20.0) / 3.0))}; call(G.clamp8_2218, undefined, t30017, uint32_t(1)); }))); (t30021 * num(({ Arr* t30018 = array(1); spread(t30018, ({ const Value t30019 = G.LAMPS3_2132; ({ const Value t30020[] = {Value(function(w1935, "", 1, {a2_19067}, 2))}; invoke(t30019, NM(16), SITE(19287), t30020, uint32_t(1)); }); })); const Value t30018r = call(G.max9_2213, undefined, t30018->a, uint32_t(t30018->n)); keep(t30018); t30018r; }))); })) : 0.25)))); Value tint4_19072 = ({ const Value t30031[] = {K2_19066, roof6_19071}; call(G.toner_2232, undefined, t30031, uint32_t(2)); }); Value line10_19073 = (truthy(get(K2_19066, NM(1092), SITE(19297))) ? TX(1789) : ({ const Value t30032 = K2_19066; ({ const Value t30033[] = {get(K2_19066, NM(49), SITE(19295)), Value(0.7)}; invoke(t30032, NM(479), SITE(19296), t30033, uint32_t(2)); }); }));
if (truthy(get(a2_19067, NM(1200), SITE(19298)))) {
{
(void)({ const Value t30034 = get(K2_19066, NM(186), SITE(19299)); invoke(t30034, NM(35), SITE(19300), nullptr, uint32_t(0)); });
(void)({ const Value t30035 = get(K2_19066, NM(186), SITE(19301)); const Value t30037 = get(t30035, NM(30), SITE(19302)); const double t30038 = (num(t30037) * num(({ const Value t30039[] = {get(a2_19067, NM(1200), SITE(19303))}; call(G.clamp8_2218, undefined, t30039, uint32_t(1)); }))); set(t30035, NM(30), Value(t30038), SITE(19304)); t30038; });
}
}
if (truthy(get(a2_19067, NM(1152), SITE(19305)))) {
{
(void)({ const Value t30046 = ({ const Value t30045 = ({ Value t30044 = G.THINGS_2239; element(t30044, ({ const Value t30043 = ({ const Value t30042 = ({ const Value t30040[] = {K2_19066, a2_19067}; call(G.outside_2233, undefined, t30040, uint32_t(2)); }); !truthy(t30042) ? t30042 : ({ Value t30041 = G.PACKS2_2238; element(t30041, get(a2_19067, NM(1152), SITE(19306))); }); }); truthy(t30043) ? t30043 : get(a2_19067, NM(1152), SITE(19307)); })); }); truthy(t30045) ? t30045 : Value(function(w1936, "", 0, {}, 2)); }); ({ const Value t30047[] = {K2_19066, a2_19067, x_19068, y_19069, Value(m3_19070), tint4_19072, line10_19073}; call(t30046, undefined, t30047, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_19067, NM(1161), SITE(19308)))) {
{
Value B14_19075 = ({ Value t30048 = G.BEASTS_2038; element(t30048, get(a2_19067, NM(1161), SITE(19309))); }); Value lying5_19076 = get(a2_19067, NM(1009), SITE(19310)); Value cloth4_19077 = ({ const bool t30050 = !truthy(get(K2_19066, NM(1092), SITE(19311))); !t30050 ? Value(t30050) : ({ const Value t30049[] = {K2_19066, a2_19067}; call(G.clothes_2234, undefined, t30049, uint32_t(2)); }); });
if (truthy(B14_19075)) {
{
if ((!truthy(get(a2_19067, NM(145), SITE(19312))) && !truthy(get(a2_19067, NM(544), SITE(19313))))) {
(void)({ Value t30055 = x_19068; Value t30056 = y_19069; f1932(K2_19066, t30055, t30056, (({ Value t30054 = ({ const Value t30052 = get(B14_19075, NM(62), SITE(19314)); truthy(t30052) ? t30052 : ({ const Value t30051[] = {Value(0.2), Value((num(get(B14_19075, NM(227), SITE(19315))) * 0.7))}; call(G.max9_2213, undefined, t30051, uint32_t(2)); }); }); (num(t30054) * num(({ const Value t30053 = get(a2_19067, NM(152), SITE(19316)); truthy(t30053) ? t30053 : Value(1.0); }))); }) * m3_19070)); });
}
Value o_19078 = made(SHAPE(368), {get(a2_19067, NM(370), SITE(19317)), (({ Value t30063 = get(a2_19067, NM(784), SITE(19326)); equal(t30063, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B14_19075, NM(451), SITE(19325))) ? get(a2_19067, NM(784), SITE(19318)) : Value(({ double t30062 = ({ Value t30061 = get(a2_19067, NM(784), SITE(19319)); (num(t30061) / num(({ const Value t30060 = ({ const Value t30059 = ({ const Value t30057[] = {get(a2_19067, NM(1161), SITE(19320)), get(a2_19067, NM(563), SITE(19321)), get(a2_19067, NM(152), SITE(19322))}; call(G.STRIDE_1991, undefined, t30057, uint32_t(3)); }); truthy(t30059) ? t30059 : ({ Value t30058 = G.PACE_2193; element(t30058, get(a2_19067, NM(1161), SITE(19323))); }); }); truthy(t30060) ? t30060 : Value((num(get(B14_19075, NM(227), SITE(19324))) * 0.85)); }))); }); (t30062 * G.TAU20_2217); })))), get(a2_19067, NM(80), SITE(19327)), tint4_19072, get(a2_19067, NM(256), SITE(19328)), get(a2_19067, NM(627), SITE(19329)), get(a2_19067, NM(732), SITE(19330)), get(a2_19067, NM(380), SITE(19331)), get(a2_19067, NM(1001), SITE(19332)), get(a2_19067, NM(563), SITE(19333)), get(a2_19067, NM(390), SITE(19334)), get(a2_19067, NM(1054), SITE(19335)), get(a2_19067, NM(714), SITE(19336)), get(a2_19067, NM(1048), SITE(19337)), get(a2_19067, NM(258), SITE(19338)), get(a2_19067, NM(893), SITE(19339)), get(a2_19067, NM(1049), SITE(19340)), ({ const Value t30064 = get(a2_19067, NM(1006), SITE(19341)); truthy(t30064) ? t30064 : Value(0.0); }), ({ double t30067 = ({ Value t30066 = get(K2_19066, NM(507), SITE(19342)); (num(t30066) * num(({ const Value t30065 = get(a2_19067, NM(999), SITE(19343)); truthy(t30065) ? t30065 : Value(5.0); }))); }); add(Value(t30067), get(a2_19067, NM(80), SITE(19344))); }), get(a2_19067, NM(1187), SITE(19345)), get(a2_19067, NM(1007), SITE(19346)), lying5_19076, get(a2_19067, NM(152), SITE(19347)), get(K2_19066, NM(507), SITE(19348)), Value(0.8), line10_19073});
if (truthy(get(a2_19067, NM(1201), SITE(19349)))) {
{
(void)({ const Value t30068 = get(K2_19066, NM(186), SITE(19350)); invoke(t30068, NM(35), SITE(19351), nullptr, uint32_t(0)); });
(void)({ const Value t30069 = get(K2_19066, NM(186), SITE(19352)); ({ const Value t30070[] = {x_19068, y_19069}; invoke(t30069, NM(187), SITE(19353), t30070, uint32_t(2)); }); });
(void)({ const Value t30071 = get(K2_19066, NM(186), SITE(19354)); ({ const Value t30072[] = {get(a2_19067, NM(1201), SITE(19355))}; invoke(t30071, NM(279), SITE(19356), t30072, uint32_t(1)); }); });
(void)(x_19068 = (y_19069 = Value(0.0)));
}
}
if (truthy(({ const Value t30073 = get(B14_19075, NM(451), SITE(19357)); !truthy(t30073) ? t30073 : Value(!less(get(a2_19067, NM(390), SITE(19358)), Value(0.01), 1)); }))) {
(void)({ const Value t30074 = B14_19075; ({ const Value t30075[] = {get(K2_19066, NM(186), SITE(19359)), x_19068, y_19069, Value(m3_19070), ({ Obj* t30076 = object(2); copyInto(t30076, o_19078); t30076->put(NM(372), Value(function(w1937, "tone", 1, {tint4_19072}, 2))); Value{t30076}; })}; invoke(t30074, NM(451), SITE(19360), t30075, uint32_t(5)); }); });
} else {
(void)({ Value t30092 = get(K2_19066, NM(186), SITE(19361)); Value t30093 = get(a2_19067, NM(1161), SITE(19362)); Value t30094 = x_19068; Value t30095 = y_19069; f1173(t30092, t30093, t30094, t30095, Value(m3_19070), ({ Obj* t30077 = object(8); copyInto(t30077, o_19078); copyInto(t30077, (truthy(cloth4_19077) ? made(SHAPE(369), {made(SHAPE(370), {({ const Value t30078[] = {get(cloth4_19077, NM(408), SITE(19363))}; call(tint4_19072, undefined, t30078, uint32_t(1)); }), ({ const Value t30079[] = {get(cloth4_19077, NM(790), SITE(19364))}; call(tint4_19072, undefined, t30079, uint32_t(1)); }), ({ const Value t30081 = get(cloth4_19077, NM(348), SITE(19365)); !truthy(t30081) ? t30081 : ({ const Value t30080[] = {get(cloth4_19077, NM(348), SITE(19366))}; call(tint4_19072, undefined, t30080, uint32_t(1)); }); })})}) : Value(0.0))); t30077->put(NM(204), ({ const Value t30082[] = {(truthy(cloth4_19077) ? get(cloth4_19077, NM(178), SITE(19367)) : get(a2_19067, NM(178), SITE(19368)))}; call(tint4_19072, undefined, t30082, uint32_t(1)); })); t30077->put(NM(239), ({ const Value t30083[] = {({ const Value t30084[] = {(truthy(cloth4_19077) ? get(cloth4_19077, NM(178), SITE(19369)) : get(a2_19067, NM(178), SITE(19370)))}; call(G.dark2_2235, undefined, t30084, uint32_t(1)); })}; call(tint4_19072, undefined, t30083, uint32_t(1)); })); t30077->put(NM(1002), ({ const Value t30086 = get(a2_19067, NM(1002), SITE(19371)); !truthy(t30086) ? t30086 : ({ const Value t30085[] = {get(a2_19067, NM(1002), SITE(19372))}; call(tint4_19072, undefined, t30085, uint32_t(1)); }); })); t30077->put(NM(255), (truthy(get(a2_19067, NM(255), SITE(19375))) ? ({ const Value t30087[] = {get(a2_19067, NM(255), SITE(19373))}; call(tint4_19072, undefined, t30087, uint32_t(1)); }) : (truthy(cloth4_19077) ? ({ const Value t30088[] = {get(a2_19067, NM(178), SITE(19374))}; call(tint4_19072, undefined, t30088, uint32_t(1)); }) : ({ 0.0; undefined; })))); t30077->put(NM(1028), ({ const Value t30089[] = {TX(932)}; call(tint4_19072, undefined, t30089, uint32_t(1)); })); t30077->put(NM(1026), ({ const Value t30091 = get(a2_19067, NM(1026), SITE(19376)); !truthy(t30091) ? t30091 : ({ const Value t30090[] = {TX(1790)}; call(tint4_19072, undefined, t30090, uint32_t(1)); }); })); Value{t30077}; })); });
}
if (truthy(get(a2_19067, NM(1201), SITE(19377)))) {
(void)({ const Value t30096 = get(K2_19066, NM(186), SITE(19378)); invoke(t30096, NM(40), SITE(19379), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_19067, NM(145), SITE(19380)))) {
(void)({ Value t30098 = x_19068; Value t30099 = y_19069; f1932(K2_19066, t30098, t30099, ((0.35 * m3_19070) * num(({ const Value t30097 = get(a2_19067, NM(152), SITE(19381)); truthy(t30097) ? t30097 : Value(1.0); })))); });
}
Value out10_19081 = ({ const Value t30100[] = {K2_19066, a2_19067}; call(G.outside_2233, undefined, t30100, uint32_t(2)); });
(void)({ Value t30104 = get(K2_19066, NM(186), SITE(19382)); Value t30105 = x_19068; Value t30106 = y_19069; f959(t30104, t30105, t30106, Value(m3_19070), ({ Obj* t30101 = object(6); copyInto(t30101, a2_19067); copyInto(t30101, ({ const Value t30102[] = {K2_19066, a2_19067}; call(G.clothes_2234, undefined, t30102, uint32_t(2)); })); t30101->put(NM(168), tint4_19072); t30101->put(NM(49), line10_19073); t30101->put(NM(507), ({ Value t30103 = get(K2_19066, NM(507), SITE(19383)); add(t30103, get(a2_19067, NM(80), SITE(19384))); })); t30101->put(NM(174), get(a2_19067, NM(174), SITE(19385))); Value{t30101}; })); });
if (truthy(({ const Value t30107 = get(a2_19067, NM(220), SITE(19386)); !truthy(t30107) ? t30107 : Value(!truthy(out10_19081)); }))) {
{
const Value t30108 = listOf(get(a2_19067, NM(220), SITE(19387))); Value k_19082 = element(t30108, 0.0); Value dx_19083 = element(t30108, 1.0); Value dy_19084 = element(t30108, 2.0); Value col_19085 = element(t30108, 3.0); double h4_19086 = (num(({ const Value t30109 = get(a2_19067, NM(152), SITE(19388)); truthy(t30109) ? t30109 : Value(1.0); })) * m3_19070);
(void)({ Value t30115 = get(K2_19066, NM(186), SITE(19389)); Value t30116 = ({ Value t30110 = x_19068; add(t30110, Value(((num(get(a2_19067, NM(370), SITE(19390))) * num(dx_19083)) * h4_19086))); }); double t30117 = ({ Value t30111 = y_19069; (num(t30111) - (num(dy_19084) * h4_19086)); }); f1173(t30115, k_19082, t30116, Value(t30117), Value(m3_19070), made(SHAPE(371), {get(a2_19067, NM(370), SITE(19391)), ({ const Value t30112[] = {({ const Value t30113 = col_19085; truthy(t30113) ? t30113 : TX(517); })}; call(tint4_19072, undefined, t30112, uint32_t(1)); }), ({ const Value t30114[] = {TX(656)}; call(tint4_19072, undefined, t30114, uint32_t(1)); }), line10_19073, Value((num(get(K2_19066, NM(507), SITE(19392))) * 4.0)), get(K2_19066, NM(507), SITE(19393)), get(a2_19067, NM(80), SITE(19394))})); });
}
}
}
}
}
if (truthy(get(a2_19067, NM(1200), SITE(19395)))) {
(void)({ const Value t30118 = get(K2_19066, NM(186), SITE(19396)); invoke(t30118, NM(40), SITE(19397), nullptr, uint32_t(0)); });
}
return undefined;
}
// tint3 73728
Value w1988(const Call& c) { Globals& G = *now_; (void)c;     Value a2_19683 = c[0]; Value b_19684 = c[1]; Value u_19685 = c[2]; Value dst_19686 = c[3]; Value lut_19687 = c[4]; const Value t31398 = c[5]; needObject(t31398); Value lx2_19688 = get(t31398, NM(1249), SITE(20269)); Value ly2_19689 = get(t31398, NM(1250), SITE(20270)); Value lz_19690 = get(t31398, NM(1251), SITE(20271)); Value t31399 = get(t31398, NM(459), SITE(20272)); if (t31399.undef()) t31399 = Value(1.0); Value own9_19691 = t31399; Value t31400 = get(t31398, NM(68), SITE(20273)); if (t31400.undef()) t31400 = Value(0.0); Value rim4_19692 = t31400; Value t31401 = get(t31398, NM(1252), SITE(20274)); if (t31401.undef()) t31401 = Value(0.5); Value amb_19693 = t31401; Value t31402 = get(t31398, NM(886), SITE(20275)); if (t31402.undef()) t31402 = Value(0.5); Value gain2_19694 = t31402; Value t31403 = get(t31398, NM(162), SITE(20276)); if (t31403.undef()) t31403 = Value(1.0); Value thin4_19695 = t31403; Value from4_19696 = c[6]; Value to2_19697 = c[7]; 
double amp_19698 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin4_19695)))); double U2_19699 = (truthy(b_19684) ? double(i32((num(u_19685) * 256.0)) | i32(0.0)) : 0.0); double V5_19700 = (256.0 - U2_19699); double kx2_19701 = ((num(lx2_19688) * num(gain2_19694)) * 2.0); double ky2_19702 = ((num(ly2_19689) * num(gain2_19694)) * 2.0); double kz_19703 = ((num(lz_19690) * num(gain2_19694)) * 2.0); double k0_19704 = (num(amb_19693) * 256.0); Value ko_19705 = own9_19691; Value kr_19706 = rim4_19692;
{ double i_19707 = (num(from4_19696) * 4.0); double e_19708 = (num(to2_19697) * 4.0);
for (; (i_19707 < e_19708); (void)(i_19707 = (i_19707 + 4.0))) {
{
Value A3_19709 = element(a2_19683, i_19707); Value x_19710 = element(a2_19683, (i_19707 + 1.0)); Value y_19711 = element(a2_19683, (i_19707 + 2.0)); Value o_19712 = element(a2_19683, (i_19707 + 3.0));
if (truthy(U2_19699)) {
{
(void)(A3_19709 = Value(double(i32(({ double t31405 = (num(A3_19709) * V5_19700); (t31405 + (num(element(b_19684, i_19707)) * U2_19699)); })) >> (u32(8.0) & 31))));
(void)(x_19710 = Value(double(i32(({ double t31406 = (num(x_19710) * V5_19700); (t31406 + (num(element(b_19684, (i_19707 + 1.0))) * U2_19699)); })) >> (u32(8.0) & 31))));
(void)(y_19711 = Value(double(i32(({ double t31407 = (num(y_19711) * V5_19700); (t31407 + (num(element(b_19684, (i_19707 + 2.0))) * U2_19699)); })) >> (u32(8.0) & 31))));
(void)(o_19712 = Value(double(i32(({ double t31408 = (num(o_19712) * V5_19700); (t31408 + (num(element(b_19684, (i_19707 + 3.0))) * U2_19699)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_19709)) {
{
(void)({ const double t31409 = 0.0; put(dst_19686, Value((i_19707 + 3.0)), Value(t31409)); t31409; });
continue;
}
}
(void)({ double t31417 = (i_19707 + 3.0); ({ const Value t31416 = (less(A3_19709, Value(250.0), 1) ? A3_19709 : ({ Value t31415 = A3_19709; add(t31415, Value(({ double t31414 = (num(({ Value t31411 = G.GRAIN_271; element(t31411, double(i32(({ double t31410 = (double(i32(i_19707) >> (u32(2.0) & 31)) * 5.0); (t31410 + (double(i32(i_19707) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t31414 * num((less(({ Value t31413 = A3_19709; add(t31413, A3_19709); }), Value(amp_19698), 0) ? ({ Value t31412 = A3_19709; add(t31412, A3_19709); }) : Value(amp_19698)))); }))); })); put(dst_19686, Value(t31417), t31416); t31416; }); });
(void)(x_19710 = Value((num(x_19710) - 128.0)));
(void)(y_19711 = Value((num(y_19711) - 128.0)));
Value n3_19713 = ({ Value t31419 = G.NZ_2305; element(t31419, ({ double t31418 = (num((less(y_19711, Value(0.0), 0) ? Value((-num(y_19711))) : y_19711)) * 129.0); add(Value(t31418), (less(x_19710, Value(0.0), 0) ? Value((-num(x_19710))) : x_19710)); })); });
double v_19714 = double(i32(({ double t31423 = ({ double t31422 = ({ double t31421 = ({ double t31420 = (k0_19704 + (num(x_19710) * kx2_19701)); (t31420 + (num(y_19711) * ky2_19702)); }); (t31421 + (num(n3_19713) * kz_19703)); }); (t31422 - (num(o_19712) * num(ko_19705))); }); (t31423 + ((255.0 - num(A3_19709)) * num(kr_19706))); })) | i32(0.0));
(void)(v_19714 = ((v_19714 < 0.0) ? 0.0 : ((v_19714 > 255.0) ? 255.0 : v_19714)));
(void)(v_19714 = (v_19714 * 3.0));
(void)({ double t31425 = i_19707; ({ const Value t31424 = element(lut_19687, v_19714); put(dst_19686, Value(t31425), t31424); t31424; }); });
(void)({ double t31427 = (i_19707 + 1.0); ({ const Value t31426 = element(lut_19687, (v_19714 + 1.0)); put(dst_19686, Value(t31427), t31426); t31426; }); });
(void)({ double t31429 = (i_19707 + 2.0); ({ const Value t31428 = element(lut_19687, (v_19714 + 2.0)); put(dst_19686, Value(t31429), t31428); t31428; }); });
}
} }
return undefined;
}
// function 78754
Value w2057(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_20571 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t33097 = listOf(c[0]); Value a2_20572 = element(t33097, 0.0); Value b_20573 = element(t33097, 1.0); 
return listed({add(a2_20572, Value((std::cos((({ Value t33098 = n3_20571->v; (num(t33098) * num(G.TAU30_2493)); }) / 18.0)) * 0.205))), add(b_20573, Value((std::sin((({ Value t33099 = n3_20571->v; (num(t33099) * num(G.TAU30_2493)); }) / 18.0)) * 0.205)))});
}
// pt 79309
Value f2092(Value X_20755, Value v_20756, Value PX_20703, Value z_20709, Value m3_20710, Value PY_20704, Value world_20705) { 
return listed({({ const Value t33689[] = {X_20755, z_20709}; call(PX_20703, undefined, t33689, uint32_t(2)); }), Value(({ Value t33690 = f2083(X_20755, PY_20704, world_20705, z_20709); (num(t33690) - (num(v_20756) * num(m3_20710))); }))});
}
// run9 80400
Value f2215(Value f3_21478, Value z0_21479, Value z1_21480, double a2_21481, double b_21482, Value c2_21306, Value Q6_21318, Value PX_21307, Value X0_21320, Value dX_21322, Value PY_21308, Value P15_21323, Value M7_21319) { 
(void)({ const Value t34677 = c2_21306; invoke(t34677, NM(119), SITE(22328), nullptr, uint32_t(0)); });
Box* l_21483 = box(Value(array()));

{ double i_21490 = 0.0;
for (; less(Value(i_21490), M7_21319, 2); (i_21490 = (i_21490 + 1.0))) {
if (truthy(({ const Value t34679[] = {element(Q6_21318, i_21490)}; call(f3_21478, undefined, t34679, uint32_t(1)); }))) {
(void)({ const Value t34680 = l_21483->v; ({ const Value t34681[] = {Value(i_21490)}; invoke(t34680, NM(2), SITE(22329), t34681, uint32_t(1)); }); });
} else {
(void)f2216(l_21483, z0_21479, Q6_21318, c2_21306, PX_21307, X0_21320, dX_21322, PY_21308, P15_21323, a2_21481, z1_21480, b_21482);
}
} }
(void)f2216(l_21483, z0_21479, Q6_21318, c2_21306, PX_21307, X0_21320, dX_21322, PY_21308, P15_21323, a2_21481, z1_21480, b_21482);
return undefined;
}
// one11 80498
Value f2231(Value X0_21550, Value X1_21551, Value z0_21552, Value z1_21553, Value c2_21541, Value PX_21542, Value PY_21543, Value H7_21548) { 
(void)({ const Value t34778 = c2_21541; ({ const Value t34779[] = {({ const Value t34780[] = {X0_21550, z0_21552}; call(PX_21542, undefined, t34780, uint32_t(2)); }), ({ const Value t34781[] = {({ const Value t34782[] = {X0_21550}; call(H7_21548, undefined, t34782, uint32_t(1)); }), z0_21552}; call(PY_21543, undefined, t34781, uint32_t(2)); })}; invoke(t34778, NM(326), SITE(22412), t34779, uint32_t(2)); }); });
(void)({ const Value t34783 = c2_21541; ({ const Value t34784[] = {({ const Value t34785[] = {X1_21551, z0_21552}; call(PX_21542, undefined, t34785, uint32_t(2)); }), ({ const Value t34786[] = {({ const Value t34787[] = {X1_21551}; call(H7_21548, undefined, t34787, uint32_t(1)); }), z0_21552}; call(PY_21543, undefined, t34786, uint32_t(2)); })}; invoke(t34783, NM(276), SITE(22413), t34784, uint32_t(2)); }); });
(void)({ const Value t34788 = c2_21541; ({ const Value t34789[] = {({ const Value t34790[] = {X1_21551, z1_21553}; call(PX_21542, undefined, t34790, uint32_t(2)); }), ({ const Value t34791[] = {({ const Value t34792[] = {X1_21551}; call(H7_21548, undefined, t34792, uint32_t(1)); }), z1_21553}; call(PY_21543, undefined, t34791, uint32_t(2)); })}; invoke(t34788, NM(276), SITE(22414), t34789, uint32_t(2)); }); });
(void)({ const Value t34793 = c2_21541; ({ const Value t34794[] = {({ const Value t34795[] = {X0_21550, z1_21553}; call(PX_21542, undefined, t34795, uint32_t(2)); }), ({ const Value t34796[] = {({ const Value t34797[] = {X0_21550}; call(H7_21548, undefined, t34797, uint32_t(1)); }), z1_21553}; call(PY_21543, undefined, t34796, uint32_t(2)); })}; invoke(t34793, NM(276), SITE(22415), t34794, uint32_t(2)); }); });
(void)({ const Value t34798 = c2_21541; invoke(t34798, NM(277), SITE(22416), nullptr, uint32_t(0)); });
return undefined;
}
// tailGlow 81460
Value f2272(Value K2_22131, double x_22132, double y_22133, double m3_22134, Value a2_22135, Value wet7_22136) { if (missing(wet7_22136)) wet7_22136 = Value(0.0); 
const Value t35873 = K2_22131; needObject(t35873); Value c2_22137 = get(t35873, NM(186), SITE(22853)); Value css12_22138 = get(t35873, NM(479), SITE(22854)); Value RED22_22139 = get(t35873, NM(1453), SITE(22855)); Value glare2_22140 = get(t35873, NM(1452), SITE(22856)); double A3_22141 = (num(a2_22135) * (0.1 + (0.34 * num(glare2_22140)))); double R6_22142 = ((2.6 + (2.2 * num(wet7_22136))) * m3_22134);
(void)({ const Value t35874 = c2_22137; invoke(t35874, NM(35), SITE(22857), nullptr, uint32_t(0)); });
(void)({ const Value t35875 = c2_22137; ({ const Value t35876[] = {Value((x_22132 - (0.35 * R6_22142))), Value((y_22133 + (0.05 * m3_22134)))}; invoke(t35875, NM(187), SITE(22858), t35876, uint32_t(2)); }); });
(void)({ const Value t35877 = c2_22137; ({ const Value t35878[] = {Value(1.0), Value(0.2)}; invoke(t35877, NM(188), SITE(22859), t35878, uint32_t(2)); }); });
Value g_22143 = ({ const Value t35879 = c2_22137; ({ const Value t35880[] = {Value((0.3 * R6_22142)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R6_22142)}; invoke(t35879, NM(44), SITE(22860), t35880, uint32_t(6)); }); });
(void)({ const Value t35881 = g_22143; ({ const Value t35882[] = {Value(0.0), ({ const Value t35883[] = {RED22_22139, Value(A3_22141)}; call(css12_22138, undefined, t35883, uint32_t(2)); })}; invoke(t35881, NM(45), SITE(22861), t35882, uint32_t(2)); }); });
(void)({ const Value t35884 = g_22143; ({ const Value t35885[] = {Value(0.4), ({ const Value t35886[] = {RED22_22139, Value((A3_22141 * 0.38))}; call(css12_22138, undefined, t35886, uint32_t(2)); })}; invoke(t35884, NM(45), SITE(22862), t35885, uint32_t(2)); }); });
(void)({ const Value t35887 = g_22143; ({ const Value t35888[] = {Value(1.0), ({ const Value t35889[] = {RED22_22139, Value(0.0)}; call(css12_22138, undefined, t35889, uint32_t(2)); })}; invoke(t35887, NM(45), SITE(22863), t35888, uint32_t(2)); }); });
(void)({ const Value t35890 = g_22143; set(c2_22137, NM(27), t35890, SITE(22864)); t35890; });
(void)({ const Value t35891 = c2_22137; invoke(t35891, NM(119), SITE(22865), nullptr, uint32_t(0)); });
(void)({ const Value t35892 = c2_22137; ({ const Value t35893[] = {Value(0.0), Value(0.0), Value(R6_22142), Value(0.0), Value(7.0)}; invoke(t35892, NM(275), SITE(22866), t35893, uint32_t(5)); }); });
(void)({ const Value t35894 = c2_22137; invoke(t35894, NM(204), SITE(22867), nullptr, uint32_t(0)); });
(void)({ const Value t35895 = c2_22137; invoke(t35895, NM(40), SITE(22868), nullptr, uint32_t(0)); });
(void)({ Value t35896 = made(SHAPE(422), {c2_22137, css12_22138, Value((0.16 + (0.84 * num(get(K2_22131, NM(1214), SITE(22869))))))}); double t35897 = ((1.2 + (1.6 * num(get(K2_22131, NM(1214), SITE(22870))))) * m3_22134); f2269(t35896, Value(x_22132), (y_22133 - (0.7 * m3_22134)), t35897, RED22_22139, (num(a2_22135) * (0.35 + (0.6 * num(glare2_22140))))); });
return undefined;
}
// function 84225
Value w2401(const Call& c) { (void)c;      
return made(SHAPE(411), {({ const Value t39633 = ({ const Value t39632[] = {Value(512.0)}; construct(global(NM(1411), SITE(25195)), t39632, uint32_t(1)); }); ({ const Value t39634[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t39633, NM(204), SITE(25196), t39634, uint32_t(1)); }); }), Value(array())});
}
// function 84323
Value w2406(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39726 = c2_22179->v; invoke(t39726, NM(204), SITE(25258), nullptr, uint32_t(0)); });
}
// function 84469
Value w2422(const Call& c) { (void)c;     Value w2_23584 = c[0]; 
return get(w2_23584, NM(65), SITE(25324));
}
// dim15 85321
Value f2469(Value q2_23987, Value a2_23988, Box* tone3_22280, Value z_23978, Box* L5_22237, Box* ground9_22273, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; if (missing(a2_23988)) a2_23988 = Value(0.0); 
return ({ const Value t41181[] = {({ const Value t41182[] = {({ const Value t41183[] = {f2611(z_23978, ({ const Value t41184 = L5_22237->v; ({ const Value t41185[] = {({ const Value t41186[] = {q2_23987}; call(G.hex5_2577, undefined, t41186, uint32_t(1)); })}; invoke(t41184, NM(193), SITE(26117), t41185, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(26118)), Value((0.35 * num(get(L5_22237->v, NM(65), SITE(26119)))))}; call(G.mixc3_2579, undefined, t41183, uint32_t(3)); }), G.BLACK8_2658, a2_23988}; call(G.mixc3_2579, undefined, t41182, uint32_t(3)); })}; call(G.css2_2578, undefined, t41181, uint32_t(1)); });
}
Value w2469(const Call& c) { (void)c; Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23978 = c.fn->held_()[1]; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22182 = c.fn->held_()[5]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2469(c[0], c[1], tone3_22280, z_23978, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); }
// flush2 85692
Value f2490(Box* l_24107, Box* c2_22179, Box* PX_22215, Box* PY_22216, Value world_22181, Value low9_24106, Value up6_24105, double m3_24101, Value z_24099, Box* L5_22237, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
if (less(lengthOf(l_24107->v, SITE(26292)), Value(2.0), 1)) {
{
(void)({ const Value t41485 = c2_22179->v; invoke(t41485, NM(119), SITE(26293), nullptr, uint32_t(0)); });
for (Walk t41486(l_24107->v); t41486.next();) { const Value t41487 = listOf(t41486.now()); Value X_24117 = element(t41487, 0.0); Value h5_24118 = element(t41487, 1.0);
(void)({ const Value t41488 = c2_22179->v; ({ const Value t41489[] = {f2590(X_24117, f2484(X_24117, world_22181), carX_22210, s2_22202, f3_22200, dz_22192), Value(({ Value t41492 = add(({ const Value t41490 = world_22181; ({ const Value t41491[] = {X_24117}; invoke(t41490, NM(42), SITE(26294), t41491, uint32_t(1)); }); }), h5_24118); f2591(t41492, f2484(X_24117, world_22181), yh_22212, H0_22209, f3_22200, dz_22192); }))}; invoke(t41488, NM(276), SITE(26295), t41489, uint32_t(2)); }); });
}
{ double i_24119 = (num(lengthOf(l_24107->v, SITE(26296))) - 1.0);
for (; (i_24119 >= 0.0); (i_24119 = (i_24119 - 1.0))) {
(void)({ const Value t41494 = c2_22179->v; ({ const Value t41495[] = {({ Value t41498 = element(({ Value t41496 = l_24107->v; element(t41496, i_24119); }), 0.0); f2590(t41498, f2484(element(({ Value t41497 = l_24107->v; element(t41497, i_24119); }), 0.0), world_22181), carX_22210, s2_22202, f3_22200, dz_22192); }), Value(({ Value t41503 = ({ const Value t41499 = world_22181; ({ const Value t41500[] = {element(({ Value t41501 = l_24107->v; element(t41501, i_24119); }), 0.0)}; invoke(t41499, NM(42), SITE(26297), t41500, uint32_t(1)); }); }); f2591(t41503, f2484(element(({ Value t41502 = l_24107->v; element(t41502, i_24119); }), 0.0), world_22181), yh_22212, H0_22209, f3_22200, dz_22192); }))}; invoke(t41494, NM(276), SITE(26298), t41495, uint32_t(2)); }); });
} }
(void)({ const Value t41504 = c2_22179->v; invoke(t41504, NM(277), SITE(26299), nullptr, uint32_t(0)); });
(void)({ Value t41507 = c2_22179->v; ({ const Value t41506 = ({ const Value t41505[] = {low9_24106}; call(G.css2_2578, undefined, t41505, uint32_t(1)); }); set(t41507, NM(27), t41506, SITE(26300)); t41506; }); });
(void)({ const Value t41508 = c2_22179->v; invoke(t41508, NM(204), SITE(26301), nullptr, uint32_t(0)); });
(void)({ const Value t41509 = c2_22179->v; invoke(t41509, NM(119), SITE(26302), nullptr, uint32_t(0)); });
for (Walk t41510(l_24107->v); t41510.next();) { const Value t41511 = listOf(t41510.now()); Value X_24120 = element(t41511, 0.0); Value h5_24121 = element(t41511, 1.0);
(void)({ const Value t41512 = c2_22179->v; ({ const Value t41513[] = {f2590(X_24120, f2484(X_24120, world_22181), carX_22210, s2_22202, f3_22200, dz_22192), Value(({ Value t41516 = add(({ const Value t41514 = world_22181; ({ const Value t41515[] = {X_24120}; invoke(t41514, NM(42), SITE(26303), t41515, uint32_t(1)); }); }), h5_24121); f2591(t41516, f2484(X_24120, world_22181), yh_22212, H0_22209, f3_22200, dz_22192); }))}; invoke(t41512, NM(276), SITE(26304), t41513, uint32_t(2)); }); });
}
(void)({ Value t41519 = c2_22179->v; ({ const Value t41518 = ({ const Value t41517[] = {up6_24105}; call(G.css2_2578, undefined, t41517, uint32_t(1)); }); set(t41519, NM(289), t41518, SITE(26305)); t41518; }); });
(void)({ const double t41520 = Jmax(1.6, (0.16 * m3_24101)); set(c2_22179->v, NM(290), Value(t41520), SITE(26306)); t41520; });
(void)({ const Value t41521 = c2_22179->v; invoke(t41521, NM(291), SITE(26307), nullptr, uint32_t(0)); });
if (truthy(({ const Value t41522 = l_24107->v; ({ const Value t41523[] = {Value(function(w2491, "", 1, {}, 2))}; invoke(t41522, NM(73), SITE(26308), t41523, uint32_t(1)); }); }))) {
{
(void)({ const Value t41524 = c2_22179->v; invoke(t41524, NM(119), SITE(26309), nullptr, uint32_t(0)); });
for (Walk t41525(listed({Value(0.3), Value(0.55), Value(0.8)})); t41525.next();) { Value e_24123 = t41525.now();
{
bool pen7_24124 = false;
for (Walk t41526(l_24107->v); t41526.next();) { const Value t41527 = listOf(t41526.now()); Value X_24125 = element(t41527, 0.0); Value h5_24126 = element(t41527, 1.0);
{
if (less(h5_24126, Value(0.9), 0)) {
{
(void)(pen7_24124 = false);
continue;
}
}
Value x_24127 = f2590(X_24125, z_24099, carX_22210, s2_22202, f3_22200, dz_22192); double y_24128 = f2591(({ Value t41533 = ({ Value t41530 = ({ const Value t41528 = world_22181; ({ const Value t41529[] = {X_24125}; invoke(t41528, NM(42), SITE(26310), t41529, uint32_t(1)); }); }); add(t41530, Value((num(h5_24126) * num(e_24123)))); }); add(t41533, Value((0.05 * num(({ const Value t41531[] = {get(world_22181, NM(516), SITE(26311)), Value(834.0), Value(({ double t41532 = (num(X_24125) / 9.0); (t41532 + (num(e_24123) * 9.0)); }))}; call(G.noise_269, undefined, t41531, uint32_t(3)); }))))); }), z_24099, yh_22212, H0_22209, f3_22200, dz_22192);
if (pen7_24124) { (void)({ const Value t41534 = c2_22179->v; ({ const Value t41535[] = {x_24127, Value(y_24128)}; invoke(t41534, NM(276), SITE(26312), t41535, uint32_t(2)); }); });
 } else { (void)({ const Value t41536 = c2_22179->v; ({ const Value t41537[] = {x_24127, Value(y_24128)}; invoke(t41536, NM(326), SITE(26313), t41537, uint32_t(2)); }); });
 }
(void)(pen7_24124 = true);
}
}
}
}
(void)({ Value t41541 = c2_22179->v; ({ const Value t41540 = ({ const Value t41538[] = {({ const Value t41539[] = {low9_24106, get(L5_22237->v, NM(104), SITE(26314)), Value(0.35)}; call(G.mixc3_2579, undefined, t41539, uint32_t(3)); }), Value(0.5)}; call(G.css2_2578, undefined, t41538, uint32_t(2)); }); set(t41541, NM(289), t41540, SITE(26315)); t41540; }); });
(void)({ const double t41542 = 0.7; set(c2_22179->v, NM(290), Value(t41542), SITE(26316)); t41542; });
(void)({ const Value t41543 = c2_22179->v; invoke(t41543, NM(291), SITE(26317), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_24107->v = Value(array()));
return undefined;
}
// function 86053
Value w2526(const Call& c) { (void)c;   const Value X_24333 = c.fn->held_()[0];  Value i_24340 = c[0]; 
return Value((((equal(get(i_24340, NM(83), SITE(26583)), TX(592)) || equal(get(i_24340, NM(83), SITE(26584)), TX(62))) && less(X_24333, get(i_24340, NM(103), SITE(26585)), 1)) && less(X_24333, get(i_24340, NM(101), SITE(26586)), 0)));
}
// curb2 86552
Value f2567(Value rested_22398, Box* X0_22315, Box* X1_22316, Box* near14_22331, Box* f3_22200, Box* dz_22192, Box* smear_22281, Box* PX_22215, Box* PY_22216, Value world_22181, Box* L5_22237, Box* line10_22276, Box* c2_22179, Value box11_22180, Box* glare2_22254, Box* land3_22197, Box* white2_22231, Box* here3_22207, Box* bare6_22228, Box* autumn2_22227, Box* sunEl_22219, Box* doy_22226, Box* rests_22183, Box* airy2_22278, Box* tone3_22280, Box* SOFT11_22240, Box* herd_22408, Box* time_22194, Box* dust2_22409, Box* veh_22452, Box* turn8_22196, Box* blinkOn_22410, Box* folk4_22404, Box* looks_22403, Box* RG_22193, Box* v_22189, Box* s2_22202, Box* frost_22270, Box* LEAFS2_22265, Box* stroll2_22405, Box* carX_22210, Box* yh_22212, Box* H0_22209, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* right3_22214, Box* vel_22188, Box* k_22199, Box* bot_22213, Box* pale2_22275, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* across4_22363, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* ride6_22450, Box* lives_22400, Box* animal_22406, Box* headlamp_22454, Box* clearOf_22338, Box* kit__22287, Box* WX_22238, Box* note2_22285, Box* gone__22195, Box* snowy7_22269, Box* mo_22186, Box* need3_22245, Box* LIT6_22322, Box* facing_22224, Box* w_22184) { Globals& G = *now_; 
for (Walk t42785(({ double t42786 = (num(X0_22315->v) - 20.0); f2449(Value(t42786), add(X1_22316->v, Value(20.0)), Value(1.0), world_22181, land3_22197, L5_22237, white2_22231, here3_22207, bare6_22228, autumn2_22227, sunEl_22219, doy_22226); })); t42785.next();) { Value q2_24594 = t42785.now();
if (truthy(({ const bool t42788 = ({ Value t42787 = get(q2_24594, NM(442), SITE(27078)); equal(t42787, get(G.BAY2_1500, NM(1593), SITE(27079))); }); !t42788 ? Value(t42788) : f2696(get(q2_24594, NM(103), SITE(27080)), near14_22331); }))) {
(void)f2455(({ Obj* t42789 = object(2); copyInto(t42789, q2_24594); t42789->put(NM(522), Value(({ Value t42790 = f2635(get(q2_24594, NM(103), SITE(27081)), world_22181); (num(t42790) - num(get(G.BAY2_1500, NM(1593), SITE(27082)))); }))); Value{t42789}; }), rests_22183, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, land3_22197, line10_22276, airy2_22278, tone3_22280, L5_22237, c2_22179, SOFT11_22240, herd_22408, time_22194, here3_22207, dust2_22409, veh_22452, turn8_22196, white2_22231, blinkOn_22410, folk4_22404, looks_22403, RG_22193, v_22189, s2_22202, frost_22270, LEAFS2_22265, stroll2_22405, st6_22182, carX_22210, yh_22212, H0_22209, keep4_22291, big4_22284, sunX_22221, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, lives_22400, animal_22406, headlamp_22454, near14_22331, clearOf_22338, kit__22287, WX_22238, note2_22285, gone__22195, snowy7_22269, mo_22186, need3_22245, LIT6_22322, facing_22224, w_22184);
}
}
for (Walk t42791(near14_22331->v); t42791.next();) { Value t_24595 = t42791.now();
if ((equal(get(t_24595, NM(83), SITE(27083)), TX(486)) && !truthy(get(t_24595, NM(459), SITE(27084))))) {
{ Box* X_24596 = box(Value((std::ceil((({ Value t42794 = ({ const Value t42793[] = {t_24595, near14_22331->v, Value(20.0)}; call(G.begins_998, undefined, t42793, uint32_t(3)); }); Jmax(num(t42794), (num(X0_22315->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t42792 = false;; t42792 = true) { if (t42792) { X_24596 = box(X_24596->v); (void)(X_24596->v = add(X_24596->v, Value(70.0)));
 } if (!({ Value t42796 = X_24596->v; less(t42796, Value(({ double t42795 = (num(get(t_24595, NM(101), SITE(27085))) - 20.0); Jmin(t42795, num(add(X1_22316->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t42797 = near14_22331->v; ({ const Value t42798[] = {Value(function(w2568, "", 1, {Value(reinterpret_cast<uint64_t>(X_24596), 0)}, 2))}; invoke(t42797, NM(73), SITE(27086), t42798, uint32_t(1)); }); }))) {
continue;
}
double z_24597 = (num(f2635(X_24596->v, world_22181)) - 1.3); double m3_24598 = (num(f3_22200->v) / num(add(Value(z_24597), dz_22192->v))); double soft9_24599 = ((num(smear_22281->v) * m3_24598) * 0.35); double q2_24600 = (1.0 / (1.0 + (soft9_24599 / 14.0))); Value x_24601 = f2590(X_24596->v, Value(z_24597), carX_22210, s2_22202, f3_22200, dz_22192); double y_24602 = f2591(({ const Value t42799 = world_22181; ({ const Value t42800[] = {X_24596->v}; invoke(t42799, NM(42), SITE(27087), t42800, uint32_t(1)); }); }), Value(z_24597), yh_22212, H0_22209, f3_22200, dz_22192); double top3_24603 = (y_24602 - (8.0 * m3_24598)); Value on14_24604 = ({ const Value t42801[] = {L5_22237->v, ({ const Value t42802[] = {get(world_22181, NM(516), SITE(27088)), Value(1400.0), Value(Jround((num(X_24596->v) / 35.0)))}; call(G.hash_268, undefined, t42802, uint32_t(3)); })}; call(G.street_2617, undefined, t42801, uint32_t(2)); });
(void)({ Value t42806 = c2_22179->v; ({ const Value t42805 = ({ const Value t42803[] = {({ const Value t42804[] = {line10_22276->v, G.WHITE10_2655, Value(0.1)}; call(G.mixc3_2579, undefined, t42804, uint32_t(3)); }), Value((0.85 * q2_24600))}; call(G.css2_2578, undefined, t42803, uint32_t(2)); }); set(t42806, NM(289), t42805, SITE(27089)); t42805; }); });
(void)({ const double t42807 = (Jmax(1.5, (0.13 * m3_24598)) + (soft9_24599 * 0.3)); set(c2_22179->v, NM(290), Value(t42807), SITE(27090)); t42807; });
(void)({ const Value t42808 = c2_22179->v; invoke(t42808, NM(119), SITE(27091), nullptr, uint32_t(0)); });
(void)({ const Value t42809 = c2_22179->v; ({ const Value t42810[] = {x_24601, Value(y_24602)}; invoke(t42809, NM(326), SITE(27092), t42810, uint32_t(2)); }); });
(void)({ const Value t42811 = c2_22179->v; ({ const Value t42812[] = {x_24601, Value((top3_24603 + 1.0))}; invoke(t42811, NM(276), SITE(27093), t42812, uint32_t(2)); }); });
(void)({ const Value t42813 = c2_22179->v; invoke(t42813, NM(291), SITE(27094), nullptr, uint32_t(0)); });
if ((top3_24603 < (num(get(box11_22180, NM(8), SITE(27095))) - 4.0))) {
continue;
}
(void)({ Value t42819 = c2_22179->v; ({ const Value t42818 = ({ const Value t42814[] = {({ const Value t42815[] = {line10_22276->v, ({ const Value t42816[] = {G.WARM11_2654, G.WHITE10_2655, Value(0.35)}; call(G.mixc3_2579, undefined, t42816, uint32_t(3)); }), on14_24604}; call(G.mixc3_2579, undefined, t42815, uint32_t(3)); }), ({ const Value t42817[] = {Value(q2_24600), Value((0.45 + (0.55 * q2_24600))), on14_24604}; call(G.mix3_265, undefined, t42817, uint32_t(3)); })}; call(G.css2_2578, undefined, t42814, uint32_t(2)); }); set(t42819, NM(27), t42818, SITE(27096)); t42818; }); });
(void)({ const Value t42820 = c2_22179->v; ({ const Value t42821[] = {Value(((num(x_24601) - (0.7 * m3_24598)) - (soft9_24599 / 2.0))), Value(top3_24603), Value(((1.4 * m3_24598) + soft9_24599)), Value(2.8)}; invoke(t42820, NM(46), SITE(27097), t42821, uint32_t(4)); }); });
if (less(on14_24604, Value(0.01), 1)) {
(void)({ Value t42823 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); Value t42824 = G.WARM11_2654; f2269(t42823, x_24601, top3_24603, (7.0 * m3_24598), t42824, (({ double t42822 = (0.6 * num(on14_24604)); (t42822 * (0.12 + (0.88 * num(glare2_22254->v)))); }) * q2_24600)); });
}
}
} }
}
}
return undefined;
}
// onGround 82283
Value f2597(Value X_24823, Value z_24824, Box* land3_22197, Value world_22181) { Globals& G = *now_; 
return (less(z_24824, Value(53.0), 3) ? ({ const Value t43269 = land3_22197->v; ({ const Value t43270[] = {X_24823, z_24824}; invoke(t43269, NM(81), SITE(27331), t43270, uint32_t(2)); }); }) : (less(z_24824, Value(45.0), 2) ? ({ const Value t43271 = world_22181; ({ const Value t43272[] = {X_24823}; invoke(t43271, NM(42), SITE(27332), t43272, uint32_t(1)); }); }) : ({ const Value t43273[] = {({ const Value t43274 = world_22181; ({ const Value t43275[] = {X_24823}; invoke(t43274, NM(42), SITE(27333), t43275, uint32_t(1)); }); }), ({ const Value t43276 = land3_22197->v; ({ const Value t43277[] = {X_24823, Value(53.0)}; invoke(t43276, NM(81), SITE(27334), t43277, uint32_t(2)); }); }), Value(((num(z_24824) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t43273, uint32_t(3)); })));
}
Value w2597(const Call& c) { (void)c; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22181 = c.fn->held_()[1]; return Value(f2597(c[0], c[1], land3_22197, world_22181)); }
// open11 83030
Value f2668(Value k2_25082, Box* land3_22197, Box* n3_25054, Box* f3_22200, double i0_25057, Value R6_25060, Value lv_25079) { 
Value q2_25083 = ({ const Value t43641 = land3_22197->v; ({ const Value t43642[] = {n3_25054->v, f3_22200->v, add(Value(i0_25057), k2_25082)}; invoke(t43641, NM(1502), SITE(27575), t43642, uint32_t(3)); }); });
return ({ const Value t43644 = element(get(R6_25060, NM(699), SITE(27576)), q2_25083); !truthy(t43644) ? t43644 : Value(({ Value t43643 = element(get(R6_25060, NM(140), SITE(27577)), q2_25083); less(t43643, add(lv_25079, Value(0.1)), 0); })); });
}
Value w2668(const Call& c) { (void)c; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_25054 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_25057 = num(c.fn->held_()[3]); const Value R6_25060 = c.fn->held_()[4]; const Value lv_25079 = c.fn->held_()[5]; return Value(f2668(c[0], land3_22197, n3_25054, f3_22200, i0_25057, R6_25060, lv_25079)); }
// rigTrailer 90221
bool f2780(Value K2_25681, Value o_25682, Value z_25683, Value H7_25684) { Globals& G = *now_; 
Value q2_25685 = ({ Value t44640 = G.RIG_2875; element(t44640, get(o_25682, NM(152), SITE(28332))); });
if (!truthy(q2_25685)) {
return false;
}
(void)f2778(K2_25681, o_25682, z_25683, H7_25684, 1.0, Value(function(w2781, "", 3, {o_25682, q2_25685, K2_25681, z_25683}, 2)));
return true;
}
Value w2780(const Call& c) { (void)c;  return Value(f2780(c[0], c[1], c[2], c[3])); }
// r 92404
Value w2888(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26478 = c.fn->held_()[0];  Value n3_26482 = c[0]; 
return ({ const Value t46225[] = {get(q2_26478, NM(516), SITE(29286)), n3_26482}; call(G.hash_268, undefined, t46225, uint32_t(2)); });
}
// function 92581
Value w2911(const Call& c) { (void)c;   const double a2_26596 = num(c.fn->held_()[0]);  const Value t46583 = listOf(c[0]); Value x_26602 = element(t46583, 0.0); Value y_26603 = element(t46583, 1.0); 
return listed({Value((((2.0 * a2_26596) - num(x_26602)) + 0.0)), y_26603});
}
// haul2 95215
Value f2947(Value P15_26886, Value x_26887, double y_26888, double d_26889, bool full_26890) { 
Value q2_26891 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_26890) {
(void)({ const Value t47134 = P15_26886; ({ const Value t47135[] = {f2948(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_26887, d_26889, y_26888), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t47134, NM(487), SITE(29787), t47135, uint32_t(2)); }); });
}
(void)({ const Value t47136 = P15_26886; ({ const Value t47137[] = {f2948(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_26887, d_26889, y_26888), q2_26891}; invoke(t47136, NM(487), SITE(29788), t47137, uint32_t(2)); }); });
(void)({ const Value t47138 = P15_26886; ({ const Value t47139[] = {f2948(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_26887, d_26889, y_26888), q2_26891}; invoke(t47138, NM(487), SITE(29789), t47139, uint32_t(2)); }); });
(void)({ const Value t47140 = P15_26886; ({ const Value t47141[] = {f2948(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_26887, d_26889, y_26888), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t47140, NM(487), SITE(29790), t47141, uint32_t(2)); }); });
(void)({ const Value t47142 = P15_26886; ({ const Value t47143[] = {f2948(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_26887, d_26889, y_26888), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t47142, NM(487), SITE(29791), t47143, uint32_t(3)); }); });
for (Walk t47144(listed({Value((-3.6)), Value(3.8)})); t47144.next();) { Value a2_26896 = t47144.now();
{
(void)({ const Value t47145 = P15_26886; ({ const Value t47146[] = {add(x_26887, Value((num(a2_26896) * d_26889))), Value((y_26888 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t47145, NM(349), SITE(29792), t47146, uint32_t(4)); }); });
(void)({ const Value t47147 = P15_26886; ({ const Value t47148[] = {add(x_26887, Value((num(a2_26896) * d_26889))), Value((y_26888 + 1.75)), Value(0.8), q2_26891}; invoke(t47147, NM(349), SITE(29793), t47148, uint32_t(4)); }); });
}
}
(void)({ const Value t47149 = P15_26886; ({ const Value t47150[] = {add(x_26887, Value((6.4 * d_26889))), Value((y_26888 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t47149, NM(133), SITE(29794), t47150, uint32_t(4)); }); });
(void)({ const Value t47151 = P15_26886; ({ const Value t47152[] = {add(x_26887, Value((7.4 * d_26889))), Value((y_26888 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t47151, NM(498), SITE(29795), t47152, uint32_t(5)); }); });
return undefined;
}
// carpet 97290
Value f2965(Value K2_26993) { Globals& G = *now_; 
Value v_26994 = get(get(K2_26993, NM(207), SITE(29949)), NM(65), SITE(29950));
if (less(v_26994, Value(0.05), 0)) {
return undefined;
}
const Value t47435 = K2_26993; needObject(t47435); Value c2_26995 = get(t47435, NM(186), SITE(29951)); double z_26996 = 47.0; double m3_26997 = ({ Value t47436 = get(K2_26993, NM(116), SITE(29952)); (num(t47436) / num(add(Value(z_26996), get(K2_26993, NM(517), SITE(29953))))); }); Value xl_26998 = ({ const Value t47437 = K2_26993; ({ const Value t47438[] = {get(K2_26993, NM(103), SITE(29954)), Value(z_26996)}; invoke(t47437, NM(523), SITE(29955), t47438, uint32_t(2)); }); }); double G23_26999 = 19.0; double a2_27000 = (std::floor((({ Value t47439 = get(K2_26993, NM(103), SITE(29956)); (num(t47439) - ((num(xl_26998) - num(get(get(K2_26993, NM(488), SITE(29957)), NM(7), SITE(29958)))) / m3_26997)); }) / G23_26999)) - 1.0); double b_27001 = (std::ceil((num(({ Value t47440 = get(K2_26993, NM(103), SITE(29959)); add(t47440, Value(((num(get(K2_26993, NM(526), SITE(29960))) - num(xl_26998)) / m3_26997))); })) / G23_26999)) + 1.0); double wet7_27002 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t47441 = get(get(K2_26993, NM(504), SITE(29961)), NM(729), SITE(29962)); truthy(t47441) ? t47441 : Value(0.0); })))));
(void)({ const Value t47442 = c2_26995; invoke(t47442, NM(35), SITE(29963), nullptr, uint32_t(0)); });
(void)({ const Value t47443 = TX(751); set(c2_26995, NM(468), t47443, SITE(29964)); t47443; });
{ double i_27003 = a2_27000;
for (; (i_27003 <= b_27001); (i_27003 = (i_27003 + 1.0))) {
{
double X_27004 = (({ double t47446 = i_27003; (t47446 + (0.5 * num(({ const Value t47445[] = {get(get(K2_26993, NM(515), SITE(29965)), NM(516), SITE(29966)), Value(1935.0), Value(i_27003)}; call(G.hash_268, undefined, t47445, uint32_t(3)); })))); }) * G23_26999); Value on14_27005 = ({ const Value t47447 = get(K2_26993, NM(515), SITE(29967)); ({ const Value t47448[] = {Value(X_27004), call(G.LIGHTS_3063, undefined, nullptr, uint32_t(0))}; invoke(t47447, NM(267), SITE(29968), t47448, uint32_t(2)); }); });
if (less(on14_27005, Value(0.1), 0)) {
continue;
}
Value x_27006 = ({ const Value t47449 = K2_26993; ({ const Value t47450[] = {Value(X_27004), Value(z_26996)}; invoke(t47449, NM(523), SITE(29969), t47450, uint32_t(2)); }); }); Value y_27007 = add(({ const Value t47451 = K2_26993; ({ const Value t47452[] = {({ const Value t47453 = get(K2_26993, NM(515), SITE(29970)); ({ const Value t47454[] = {Value(X_27004)}; invoke(t47453, NM(42), SITE(29971), t47454, uint32_t(1)); }); }), Value(z_26996)}; invoke(t47451, NM(524), SITE(29972), t47452, uint32_t(2)); }); }), Value(2.0)); double R6_27008 = ((9.0 + (7.0 * num(({ const Value t47455[] = {get(get(K2_26993, NM(515), SITE(29973)), NM(516), SITE(29974)), Value(1936.0), Value(i_27003)}; call(G.hash_268, undefined, t47455, uint32_t(3)); })))) * m3_26997); Value q2_27009 = (truthy(double(i32(i_27003) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t47456[] = {K2_26993, Value(double(i32(i_27003) & i32(31.0))), Value(24.0)}; call(G.hue2_2936, undefined, t47456, uint32_t(3)); })); Value g_27010 = ({ const Value t47457 = c2_26995; ({ const Value t47458[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R6_27008)}; invoke(t47457, NM(44), SITE(29975), t47458, uint32_t(6)); }); });
(void)({ const Value t47459 = g_27010; ({ const Value t47460[] = {Value(0.0), ({ const Value t47461 = K2_26993; ({ const Value t47462[] = {q2_27009, Value((((0.3 * num(v_26994)) * num(on14_27005)) * wet7_27002))}; invoke(t47461, NM(479), SITE(29976), t47462, uint32_t(2)); }); })}; invoke(t47459, NM(45), SITE(29977), t47460, uint32_t(2)); }); });
(void)({ const Value t47463 = g_27010; ({ const Value t47464[] = {Value(1.0), ({ const Value t47465 = K2_26993; ({ const Value t47466[] = {q2_27009, Value(0.0)}; invoke(t47465, NM(479), SITE(29978), t47466, uint32_t(2)); }); })}; invoke(t47463, NM(45), SITE(29979), t47464, uint32_t(2)); }); });
(void)({ const Value t47467 = c2_26995; invoke(t47467, NM(35), SITE(29980), nullptr, uint32_t(0)); });
(void)({ const Value t47468 = c2_26995; ({ const Value t47469[] = {x_27006, y_27007}; invoke(t47468, NM(187), SITE(29981), t47469, uint32_t(2)); }); });
(void)({ const Value t47470 = c2_26995; ({ const Value t47471[] = {Value(1.0), Value(0.17)}; invoke(t47470, NM(188), SITE(29982), t47471, uint32_t(2)); }); });
(void)({ const Value t47472 = g_27010; set(c2_26995, NM(27), t47472, SITE(29983)); t47472; });
(void)({ const Value t47473 = c2_26995; ({ const Value t47474[] = {Value((-R6_27008)), Value((-R6_27008)), Value((2.0 * R6_27008)), Value((2.0 * R6_27008))}; invoke(t47473, NM(46), SITE(29984), t47474, uint32_t(4)); }); });
(void)({ const Value t47475 = c2_26995; invoke(t47475, NM(40), SITE(29985), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t47476 = c2_26995; invoke(t47476, NM(40), SITE(29986), nullptr, uint32_t(0)); });
return undefined;
}
// Y 99746
Value w3027(const Call& c) { (void)c;   const Value P15_27338 = c.fn->held_()[0]; const double H7_27368 = num(c.fn->held_()[1]);  Value b_27374 = c[0]; 
return ({ const Value t48298 = P15_27338; ({ const Value t48299[] = {add(add(b_27374, Value(H7_27368)), Value(0.4))}; invoke(t48298, NM(485), SITE(30483), t48299, uint32_t(1)); }); });
}
// function 101606
Value w3123(const Call& c) { (void)c;   const Value c2_28049 = c.fn->held_()[0]; const double A3_28146 = num(c.fn->held_()[1]);  Value p_28148 = c[0]; Value i_28149 = c[1]; 
return ({ const Value t49839 = c2_28049; const Value t49840 = element(t49839, (truthy(i_28149) ? TX(257) : TX(258))); ({ const Value t49841[] = {element(p_28148, 0.0), ({ Value t49842 = element(p_28148, 1.0); add(t49842, Value((num(element(p_28148, 3.0)) * A3_28146))); })}; call(t49840, t49839, t49841, uint32_t(2)); }); });
}
// stilt 101963
Value f3158(Value K2_28426, Value P15_28427, double a2_28428, double w_28429, double up6_28430, Value r4_28431, double u_28432, Value mat5_28433, Value o_28434) { Globals& G = *now_; if (missing(o_28434)) o_28434 = Value(object()); 
Value wood5_28435 = ({ const Value t50391[] = {({ Value t50393 = G.TEAK_3245; element(t50393, double(i32((num(({ const Value t50392[] = {Value(u_28432)}; call(r4_28431, undefined, t50392, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28433, undefined, t50391, uint32_t(1)); }); Value old3_28436 = ({ const Value t50394[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_28433, undefined, t50394, uint32_t(1)); }); Value roof6_28437 = ({ const Value t50395[] = {(less(({ const Value t50399[] = {Value((u_28432 + 1.0))}; call(r4_28431, undefined, t50399, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t50397 = G.TIN3_3244; element(t50397, double(i32((num(({ const Value t50396[] = {Value((u_28432 + 2.0))}; call(r4_28431, undefined, t50396, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t50398[] = {Value((u_28432 + 1.0))}; call(r4_28431, undefined, t50398, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_28433, undefined, t50395, uint32_t(1)); }); double h4_28438 = (2.3 + (0.4 * num(({ const Value t50400[] = {Value((u_28432 + 3.0))}; call(r4_28431, undefined, t50400, uint32_t(1)); })))); Value paint4_28439 = (less(({ const Value t50404[] = {Value((u_28432 + 4.0))}; call(r4_28431, undefined, t50404, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t50401[] = {({ Value t50403 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t50403, double(i32((num(({ const Value t50402[] = {Value((u_28432 + 5.0))}; call(r4_28431, undefined, t50402, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28433, undefined, t50401, uint32_t(1)); }) : wood5_28435); Value down5_28440 = ({ const Value t50405 = get(o_28434, NM(1009), SITE(31785)); truthy(t50405) ? t50405 : Value(0.0); }); Value l_28441 = Value(array()); double n3_28442 = Jmax(2.0, Jround((w_28429 / 2.2)));
{ double e_28443 = 0.0;
for (; (e_28443 <= n3_28442); (e_28443 = (e_28443 + 1.0))) {
(void)({ const Value t50407 = l_28441; ({ const Value t50408[] = {listed({listed({Value((a2_28428 + ((w_28429 * e_28443) / n3_28442))), Value((-num(down5_28440)))}), listed({Value(({ double t50410 = (a2_28428 + ((w_28429 * e_28443) / n3_28442)); (t50410 + (0.05 * (num(({ const Value t50409[] = {Value(((u_28432 + 6.0) + e_28443))}; call(r4_28431, undefined, t50409, uint32_t(1)); })) - 0.5))); })), Value(up6_28430)})})}; invoke(t50407, NM(2), SITE(31786), t50408, uint32_t(1)); }); });
} }
(void)({ const Value t50411 = P15_28427; ({ const Value t50412[] = {l_28441, old3_28436, Value(Jmax(1.0, (0.16 * num(get(P15_28427, NM(302), SITE(31787))))))}; invoke(t50411, NM(210), SITE(31788), t50412, uint32_t(3)); }); });
if (((up6_28430 > 1.6) && less(get(P15_28427, NM(302), SITE(31789)), Value(2.0), 1))) {
(void)({ const Value t50413 = P15_28427; ({ const Value t50414[] = {listed({listed({listed({Value(a2_28428), Value((up6_28430 * 0.3))}), listed({Value((a2_28428 + (w_28429 / n3_28442))), Value((up6_28430 * 0.95))})}), listed({listed({Value((a2_28428 + w_28429)), Value((up6_28430 * 0.3))}), listed({Value(((a2_28428 + w_28429) - (w_28429 / n3_28442))), Value((up6_28430 * 0.95))})})}), old3_28436, Value(0.8)}; invoke(t50413, NM(210), SITE(31790), t50414, uint32_t(3)); }); });
}
(void)({ const Value t50415 = P15_28427; ({ const Value t50416[] = {Value((a2_28428 - 0.5)), Value((up6_28430 - 0.16)), Value((w_28429 + 1.0)), Value(0.26), old3_28436}; invoke(t50415, NM(488), SITE(31791), t50416, uint32_t(5)); }); });
(void)({ const Value t50417 = P15_28427; ({ const Value t50418[] = {add(Value(a2_28428), ({ const Value t50419 = get(o_28434, NM(1692), SITE(31792)); !t50419.none() ? t50419 : Value(1.6); })), Value((up6_28430 + 0.1)), Value((w_28429 - num(({ const Value t50420 = get(o_28434, NM(1692), SITE(31793)); !t50420.none() ? t50420 : Value(1.6); })))), Value(h4_28438), paint4_28439}; invoke(t50417, NM(488), SITE(31794), t50418, uint32_t(5)); }); });
if (less(get(P15_28427, NM(302), SITE(31795)), Value(3.0), 1)) {
{
Value b_28444 = Value(array());
{ double y_28445 = (up6_28430 + 0.5);
for (; (y_28445 < (up6_28430 + h4_28438)); (void)(y_28445 = (y_28445 + 0.42))) {
(void)({ const Value t50422 = b_28444; ({ const Value t50423[] = {listed({listed({Value((a2_28428 + 1.6)), Value(y_28445)}), listed({Value((a2_28428 + w_28429)), Value(y_28445)})})}; invoke(t50422, NM(2), SITE(31796), t50423, uint32_t(1)); }); });
} }
(void)({ const Value t50424 = P15_28427; ({ const Value t50425[] = {b_28444, ({ const Value t50426 = K2_28426; ({ const Value t50427[] = {G.BLACK12_3190, Value(0.15)}; invoke(t50426, NM(479), SITE(31797), t50427, uint32_t(2)); }); }), Value(0.6)}; invoke(t50424, NM(210), SITE(31798), t50425, uint32_t(3)); }); });
}
}
(void)({ const Value t50428 = P15_28427; ({ const Value t50429[] = {Value((a2_28428 + (w_28429 * 0.44))), Value((up6_28430 + 0.1)), Value(0.8), Value(1.8), ({ const Value t50430[] = {K2_28426, ({ const Value t50431[] = {Value((u_28432 + 12.0))}; call(r4_28431, undefined, t50431, uint32_t(1)); }), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t50430, uint32_t(3)); })}; invoke(t50428, NM(488), SITE(31799), t50429, uint32_t(5)); }); });
(void)({ const Value t50432 = P15_28427; ({ const Value t50433[] = {Value((a2_28428 + (w_28429 * 0.7))), Value((up6_28430 + 0.9)), Value(0.9), Value(0.9), ({ const Value t50434[] = {K2_28426, ({ const Value t50435[] = {Value((u_28432 + 13.0))}; call(r4_28431, undefined, t50435, uint32_t(1)); }), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t50434, uint32_t(3)); })}; invoke(t50432, NM(488), SITE(31800), t50433, uint32_t(5)); }); });
(void)({ const Value t50436 = P15_28427; ({ const Value t50437[] = {listed({listed({listed({Value((a2_28428 - 0.4)), Value((up6_28430 + 0.95))}), listed({Value((a2_28428 + 1.6)), Value((up6_28430 + 0.95))})}), listed({listed({Value((a2_28428 - 0.3)), Value(up6_28430)}), listed({Value((a2_28428 - 0.3)), Value((up6_28430 + h4_28438))})}), listed({listed({Value((a2_28428 + 0.6)), Value(up6_28430)}), listed({Value((a2_28428 + 0.6)), Value((up6_28430 + 0.95))})})}), old3_28436, Value(Jmax(0.8, (0.09 * num(get(P15_28427, NM(302), SITE(31801))))))}; invoke(t50436, NM(210), SITE(31802), t50437, uint32_t(3)); }); });
if (less(({ const Value t50438[] = {Value((u_28432 + 7.0))}; call(r4_28431, undefined, t50438, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50439 = P15_28427; ({ const Value t50440[] = {listed({listed({Value((a2_28428 - 0.9)), Value(((up6_28430 + h4_28438) - 0.1))}), listed({Value((a2_28428 - 0.1)), Value(((up6_28430 + h4_28438) + 1.5))}), listed({Value(((a2_28428 + w_28429) + 0.1)), Value(((up6_28430 + h4_28438) + 1.5))}), listed({Value(((a2_28428 + w_28429) + 0.9)), Value(((up6_28430 + h4_28438) - 0.1))})}), roof6_28437}; invoke(t50439, NM(487), SITE(31803), t50440, uint32_t(2)); }); });
} else {
(void)({ const Value t50441 = P15_28427; ({ const Value t50442[] = {listed({listed({Value((a2_28428 - 0.8)), Value(((up6_28430 + h4_28438) - 0.2))}), listed({Value((a2_28428 + (w_28429 / 2.0))), Value(((up6_28430 + h4_28438) + 1.9))}), listed({Value(((a2_28428 + w_28429) + 0.8)), Value(((up6_28430 + h4_28438) - 0.2))})}), roof6_28437}; invoke(t50441, NM(487), SITE(31804), t50442, uint32_t(2)); }); });
}
if (less(get(P15_28427, NM(302), SITE(31805)), Value(3.0), 1)) {
{
Value b_28446 = Value(array());
{ double e_28447 = 1.0;
for (; (e_28447 < 8.0); (e_28447 = (e_28447 + 1.0))) {
(void)({ const Value t50444 = b_28446; ({ const Value t50445[] = {listed({listed({({ const Value t50446[] = {Value((a2_28428 - 0.8)), Value(((a2_28428 + w_28429) + 0.8)), Value((e_28447 / 8.0))}; call(G.mix3_265, undefined, t50446, uint32_t(3)); }), Value((up6_28430 + h4_28438))}), listed({({ const Value t50447[] = {Value((a2_28428 - 0.1)), Value(((a2_28428 + w_28429) + 0.1)), Value((e_28447 / 8.0))}; call(G.mix3_265, undefined, t50447, uint32_t(3)); }), Value(((up6_28430 + h4_28438) + 1.3))})})}; invoke(t50444, NM(2), SITE(31806), t50445, uint32_t(1)); }); });
} }
if (less(({ const Value t50448[] = {Value((u_28432 + 7.0))}; call(r4_28431, undefined, t50448, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50449 = P15_28427; ({ const Value t50450[] = {b_28446, ({ const Value t50451 = K2_28426; ({ const Value t50452[] = {G.BLACK12_3190, Value(0.14)}; invoke(t50451, NM(479), SITE(31807), t50452, uint32_t(2)); }); }), Value(0.6)}; invoke(t50449, NM(210), SITE(31808), t50450, uint32_t(3)); }); });
}
}
}
if (((up6_28430 > 1.0) && !truthy(down5_28440))) {
{
(void)({ const Value t50453 = P15_28427; ({ const Value t50454[] = {listed({listed({listed({Value((a2_28428 - 0.4)), Value(0.0)}), listed({Value((a2_28428 + 0.5)), Value(up6_28430)})}), listed({listed({Value((a2_28428 + 0.1)), Value(0.0)}), listed({Value((a2_28428 + 1.0)), Value(up6_28430)})}), listed({listed({Value((a2_28428 - 0.15)), Value((up6_28430 * 0.3))}), listed({Value((a2_28428 + 0.35)), Value((up6_28430 * 0.3))})}), listed({listed({Value((a2_28428 + 0.15)), Value((up6_28430 * 0.62))}), listed({Value((a2_28428 + 0.68)), Value((up6_28430 * 0.62))})})}), old3_28436, Value(1.0)}; invoke(t50453, NM(210), SITE(31809), t50454, uint32_t(3)); }); });
}
}
return undefined;
}
// mudhouse 105690
Value f3248(Value K2_29314, Value P15_29315, Value mat5_29316, Value r4_29317, Value w_29318, Value h4_29319, Value col_29320, bool big4_29321) { Globals& G = *now_; 
Value c1_29322 = ({ const Value t52310[] = {col_29320}; call(mat5_29316, undefined, t52310, uint32_t(1)); });
(void)({ const Value t52311 = P15_29315; ({ const Value t52312[] = {listed({listed({Value((((-num(w_29318)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_29318)) / 2.0)), h4_29319}), listed({Value((num(w_29318) / 2.0)), h4_29319}), listed({Value(((num(w_29318) / 2.0) + 0.2)), Value(0.0)})}), c1_29322}; invoke(t52311, NM(487), SITE(32819), t52312, uint32_t(2)); }); });
if (big4_29321) {
{
{ double e_29323 = 0.0;
for (; ({ double t52314 = e_29323; (t52314 < (num(w_29318) / 1.1)); }); (e_29323 = (e_29323 + 1.0))) {
(void)({ const Value t52315 = P15_29315; ({ const Value t52316[] = {Value((({ double t52317 = ((-num(w_29318)) / 2.0); (t52317 + (e_29323 * 1.1)); }) + 0.1)), h4_29319, Value(0.55), Value(0.45), c1_29322}; invoke(t52315, NM(488), SITE(32820), t52316, uint32_t(5)); }); });
} }
(void)({ const Value t52318 = P15_29315; ({ const Value t52319[] = {listed({listed({listed({Value(((-num(w_29318)) / 2.0)), Value((num(h4_29319) - 0.3))}), listed({Value((num(w_29318) / 2.0)), Value((num(h4_29319) - 0.3))})})}), ({ const Value t52320[] = {K2_29314, Value(0.2)}; call(G.shade8_3316, undefined, t52320, uint32_t(2)); }), Value(0.8)}; invoke(t52318, NM(210), SITE(32821), t52319, uint32_t(3)); }); });
}
}
(void)({ const Value t52321 = P15_29315; ({ const Value t52322[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t52323[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_29316, undefined, t52323, uint32_t(1)); })}; invoke(t52321, NM(722), SITE(32822), t52322, uint32_t(2)); }); });
for (Walk t52324(listed({Value((-1.0)), Value(1.0)})); t52324.next();) { Value d_29324 = t52324.now();
if (less(w_29318, Value(5.0), 1)) {
(void)({ const Value t52325 = P15_29315; ({ const Value t52326[] = {Value((((num(d_29324) * num(w_29318)) * 0.32) - 0.3)), Value((num(h4_29319) * 0.6)), Value(0.6), Value(0.7), ({ const Value t52327[] = {K2_29314, ({ const Value t52328[] = {add(Value(30.0), d_29324)}; call(r4_29317, undefined, t52328, uint32_t(1)); })}; call(G.pane7_3197, undefined, t52327, uint32_t(2)); })}; invoke(t52325, NM(488), SITE(32823), t52326, uint32_t(5)); }); });
}
}
return undefined;
}
// X 105882
Value w3270(const Call& c) { (void)c;   const Value P15_29487 = c.fn->held_()[0]; const Value w_29493 = c.fn->held_()[1];  Value a2_29497 = c[0]; 
return ({ const Value t52790 = P15_29487; ({ const Value t52791[] = {add(a2_29497, Value((num(w_29493) / 2.0)))}; invoke(t52790, NM(481), SITE(33026), t52791, uint32_t(1)); }); });
}
// robed 106598
Value f3276(Value K2_29515, Value X_29516, Value z_29517, Value i_29518, Value dir_29519, Value walk6_29520) { Globals& G = *now_; if (missing(dir_29519)) dir_29519 = Value(1.0); 
double s2_29521 = (equal(walk6_29520, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_29520)) * 0.07)); Value q2_29522 = ({ Value t52822 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t52822, Jmod(double(i32(num(i_29518)) & i32(255.0)), 6.0)); });
(void)({ const Value t52823 = K2_29515; ({ const Value t52824[] = {X_29516, z_29517, ({ Obj* t52825 = object(4); copyInto(t52825, ({ const Value t52826 = K2_29515; ({ const Value t52827[] = {i_29518}; invoke(t52826, NM(578), SITE(33054), t52827, uint32_t(1)); }); })); t52825->put(NM(370), dir_29519); t52825->put(NM(784), walk6_29520); t52825->put(NM(258), TX(2235)); Value{t52825}; })}; invoke(t52823, NM(579), SITE(33055), t52824, uint32_t(3)); }); });
Value P15_29523 = ({ const Value t52828[] = {K2_29515, X_29516, z_29517, dir_29519, listed({listed({Value(((-0.27) - s2_29521)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_29521)), Value(0.1)})}), q2_29522}; call(G.cloth_3339, undefined, t52828, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_29518)) & i32(255.0)), 3.0) == 1.0) && less(get(P15_29523, NM(302), SITE(33056)), Value(3.0), 1))) {
(void)({ const Value t52829 = P15_29523; ({ const Value t52830[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t52831 = K2_29515; ({ const Value t52832[] = {({ const Value t52833 = K2_29515; ({ const Value t52834[] = {({ const Value t52835 = get(K2_29515, NM(207), SITE(33057)); ({ const Value t52836[] = {(truthy(Jmod(double(i32(num(i_29518)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_29522)}; invoke(t52835, NM(193), SITE(33058), t52836, uint32_t(1)); }); }), get(get(K2_29515, NM(207), SITE(33059)), NM(104), SITE(33060)), Value((0.3 * num(get(get(K2_29515, NM(207), SITE(33061)), NM(65), SITE(33062)))))}; invoke(t52833, NM(480), SITE(33063), t52834, uint32_t(3)); }); })}; invoke(t52831, NM(479), SITE(33064), t52832, uint32_t(1)); }); })}; invoke(t52829, NM(487), SITE(33065), t52830, uint32_t(2)); }); });
}
return undefined;
}
// r4 109758
Value f3283(double n3_29592, Value sd_29577, Box* e_29580, Box* i_29585) { Globals& G = *now_; 
return ({ const Value t53014[] = {sd_29577, add(Value((1630.0 + (n3_29592 * 9.0))), e_29580->v), i_29585->v}; call(G.hash_268, undefined, t53014, uint32_t(3)); });
}
// seacow 112559
Value f3380(Value K2_30555, Value x_30556, Value y_30557, double m3_30558, Value dir_30559, double k_30560, Value T6_30561) { Globals& G = *now_; 
Value f3_30562 = ({ const Value t55027 = get(T6_30561, NM(484), SITE(34252)); truthy(t55027) ? t55027 : get(T6_30561, NM(204), SITE(34253)); }); Value P15_30563 = ({ const Value t55028[] = {K2_30555, x_30556, y_30557, Value((m3_30558 * k_30560)), TX(308), dir_30559}; call(G.pen5_3198, undefined, t55028, uint32_t(6)); }); const Value t55029 = K2_30555; needObject(t55029); Value c2_30564 = get(t55029, NM(186), SITE(34254)); double a2_30565 = (num(get(K2_30555, NM(507), SITE(34255))) * 0.8); Value g0_30566 = get(c2_30564, NM(30), SITE(34256));
(void)({ const double t55030 = (num(g0_30566) * 0.85); set(c2_30564, NM(30), Value(t55030), SITE(34257)); t55030; });
(void)({ const Value t55031 = P15_30563; ({ const Value t55032[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_30565)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t55033[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_30562, undefined, t55033, uint32_t(1)); }), Value(false)}; invoke(t55031, NM(722), SITE(34258), t55032, uint32_t(3)); }); });
(void)({ const Value t55034 = P15_30563; ({ const Value t55035[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t55036[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_30562, undefined, t55036, uint32_t(1)); }), Value(false)}; invoke(t55034, NM(722), SITE(34259), t55035, uint32_t(3)); }); });
(void)({ const Value t55037 = g0_30566; set(c2_30564, NM(30), t55037, SITE(34260)); t55037; });
if ((std::sin(((num(get(K2_30555, NM(507), SITE(34261))) * 0.4) + (k_30560 * 9.0))) > 0.5)) {
{
(void)({ const Value t55038 = P15_30563; ({ const Value t55039[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t55040[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_30562, undefined, t55040, uint32_t(1)); }), Value(false)}; invoke(t55038, NM(722), SITE(34262), t55039, uint32_t(3)); }); });
(void)({ const Value t55045 = ({ const Value t55041 = K2_30555; ({ const Value t55042[] = {({ const Value t55043 = K2_30555; ({ const Value t55044[] = {get(get(K2_30555, NM(207), SITE(34263)), NM(506), SITE(34264)), G.WHITE18_3500, Value(0.4)}; invoke(t55043, NM(480), SITE(34265), t55044, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K2_30555, NM(207), SITE(34266)), NM(502), SITE(34267)))) + 0.1))}; invoke(t55041, NM(479), SITE(34268), t55042, uint32_t(2)); }); }); set(c2_30564, NM(27), t55045, SITE(34269)); t55045; });
(void)({ const Value t55046 = c2_30564; invoke(t55046, NM(119), SITE(34270), nullptr, uint32_t(0)); });
(void)({ const Value t55047 = c2_30564; ({ const Value t55048[] = {({ const Value t55049 = P15_30563; ({ const Value t55050[] = {Value(1.6)}; invoke(t55049, NM(481), SITE(34271), t55050, uint32_t(1)); }); }), ({ const Value t55051 = P15_30563; ({ const Value t55052[] = {Value(0.02)}; invoke(t55051, NM(485), SITE(34272), t55052, uint32_t(1)); }); }), Value((0.9 * m3_30558)), Value((0.14 * m3_30558)), Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t55047, NM(324), SITE(34273), t55048, uint32_t(7)); }); });
(void)({ const Value t55053 = c2_30564; invoke(t55053, NM(204), SITE(34274), nullptr, uint32_t(0)); });
(void)({ const Value t55054 = P15_30563; ({ const Value t55055[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t55056[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_30562, undefined, t55056, uint32_t(1)); }), Value(false)}; invoke(t55054, NM(722), SITE(34275), t55055, uint32_t(3)); }); });
}
}
return undefined;
}
// t 117433
Value f3466(Value q2_31241, Value K2_31229) { 
return ({ const Value t56657 = K2_31229; ({ const Value t56658[] = {({ const Value t56659 = K2_31229; ({ const Value t56660[] = {({ const Value t56661 = get(K2_31229, NM(207), SITE(35394)); ({ const Value t56662[] = {q2_31241}; invoke(t56661, NM(193), SITE(35395), t56662, uint32_t(1)); }); }), get(get(K2_31229, NM(207), SITE(35396)), NM(104), SITE(35397)), Value(0.1)}; invoke(t56659, NM(480), SITE(35398), t56660, uint32_t(3)); }); })}; invoke(t56657, NM(479), SITE(35399), t56658, uint32_t(1)); }); });
}
// function 117673
Value w3489(const Call& c) { (void)c;   Box* e_31391 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_31389 = c.fn->held_()[1];  Value B14_31393 = c[0]; 
return f3516(B14_31393, (equal(e_31391->v, Value(0.0)) ? 1.0 : (equal(e_31391->v, Value(2.0)) ? (-1.0) : 0.0)), j_31389);
}
// drill 117896
Value f3535(Value K2_31530, Value Q6_31531, Value U2_31532, Value X_31533, Value i_31534) { Globals& G = *now_; 
if (truthy(get(K2_31530, NM(1728), SITE(35787)))) {
return ({ const Value t57358[] = {K2_31530, Q6_31531, TX(2330), G.drill_7862, X_31533, Value(55.0), i_31534, Value(24.0), Value(9.0)}; call(G.still6_3738, undefined, t57358, uint32_t(9)); });
}
double z_31535 = 55.0; const Value t57360 = listOf(({ const Value t57359[] = {K2_31530, Q6_31531, U2_31532, X_31533, Value(z_31535)}; call(G.spot3_3739, undefined, t57359, uint32_t(5)); })); Value P15_31536 = element(t57360, 0.0); Value m3_31537 = element(t57360, 1.0); Value t_31538 = element(t57360, 2.0); const Value t57361 = K2_31530; needObject(t57361); Value c2_31539 = get(t57361, NM(186), SITE(35788)); Value time_31540 = get(t57361, NM(507), SITE(35789));
(void)({ const Value t57362 = P15_31536; ({ const Value t57363[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t57364[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_31538, undefined, t57364, uint32_t(1)); })}; invoke(t57362, NM(722), SITE(35790), t57363, uint32_t(2)); }); });
(void)({ const Value t57365 = P15_31536; ({ const Value t57366[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t57365, NM(210), SITE(35791), t57366, uint32_t(1)); }); });
(void)({ const Value t57367 = P15_31536; ({ const Value t57368[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t57369[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_31538, undefined, t57369, uint32_t(1)); }), Value(true)}; invoke(t57367, NM(488), SITE(35792), t57368, uint32_t(6)); }); });
for (Walk t57370(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t57370.next();) { Value x_31544 = t57370.now();
(void)({ const Value t57371 = P15_31536; ({ const Value t57372[] = {x_31544, Value(0.42), Value(0.4), ({ const Value t57373[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_31538, undefined, t57373, uint32_t(1)); }), Value(true)}; invoke(t57371, NM(349), SITE(35793), t57372, uint32_t(5)); }); });
}
(void)({ const Value t57374 = P15_31536; ({ const Value t57375[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t57376[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31538, undefined, t57376, uint32_t(1)); }), Value(true)}; invoke(t57374, NM(488), SITE(35794), t57375, uint32_t(6)); }); });
(void)({ const Value t57377 = P15_31536; ({ const Value t57378[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t57379 = K2_31530; ({ const Value t57380[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t57379, NM(479), SITE(35795), t57380, uint32_t(2)); }); }), Value(true)}; invoke(t57377, NM(488), SITE(35796), t57378, uint32_t(6)); }); });
(void)({ const Value t57381 = P15_31536; ({ const Value t57382[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t57383[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31538, undefined, t57383, uint32_t(1)); }), Value(true)}; invoke(t57381, NM(488), SITE(35797), t57382, uint32_t(6)); }); });
double u_31541 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_31540) * 0.5)), i_31534))))); double tip2_31542 = (1.7 + (0.5 * u_31541)); double y_31543 = 2.3;
(void)({ const Value t57384 = P15_31536; ({ const Value t57385[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_31543)})})}), ({ const Value t57386[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31538, undefined, t57386, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_31537))))}; invoke(t57384, NM(210), SITE(35798), t57385, uint32_t(3)); }); });
(void)({ const Value t57387 = P15_31536; ({ const Value t57388[] = {Value((-1.6)), Value((y_31543 - 0.16)), Value(1.9), Value(0.34), ({ const Value t57389[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_31538, undefined, t57389, uint32_t(1)); }), Value(true)}; invoke(t57387, NM(488), SITE(35799), t57388, uint32_t(6)); }); });
(void)({ const Value t57390 = P15_31536; ({ const Value t57391[] = {listed({listed({listed({Value(0.2), Value(y_31543)}), listed({Value(tip2_31542), Value(y_31543)})})}), ({ const Value t57392[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_31538, undefined, t57392, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_31537))))}; invoke(t57390, NM(210), SITE(35800), t57391, uint32_t(3)); }); });
(void)({ const double t57393 = 1.0; set(c2_31539, NM(290), Value(t57393), SITE(35801)); t57393; });
{ double e_31545 = 0.0;
for (; (e_31545 < 5.0); (e_31545 = (e_31545 + 1.0))) {
{
double a2_31546 = Jmod(({ double t57395 = (e_31545 / 5.0); (t57395 + (num(time_31540) * 2.0)); }), 1.0);
(void)({ const Value t57396 = P15_31536; ({ const Value t57397[] = {listed({listed({listed({Value((0.3 + (a2_31546 * (tip2_31542 - 0.3)))), Value((y_31543 - 0.1))}), listed({Value((0.4 + (a2_31546 * (tip2_31542 - 0.3)))), Value((y_31543 + 0.1))})})}), ({ const Value t57398[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_31538, undefined, t57398, uint32_t(1)); }), Value(1.0)}; invoke(t57396, NM(210), SITE(35802), t57397, uint32_t(3)); }); });
}
} }
(void)({ const Value t57399[] = {K2_31530, P15_31536, Value((tip2_31542 + 0.3)), Value((y_31543 - 0.6)), Value(1.5), m3_31537, i_31534, Value(6.0)}; call(G.dusty_3740, undefined, t57399, uint32_t(8)); });
(void)f3534(K2_31530, P15_31536, tip2_31542, y_31543, m3_31537, i_31534, 9.0);
(void)({ double t57403 = (num(X_31533) - 5.4); f3463(K2_31530, Value(t57403), Value((z_31535 - 0.1)), ({ Obj* t57400 = object(4); copyInto(t57400, ({ const Value t57401 = get(G.LOOKS3_3736, NM(1750), SITE(35803)); ({ const Value t57402[] = {Value(((num(i_31534) * 13.0) + 5.0))}; invoke(t57401, NM(256), SITE(35804), t57402, uint32_t(1)); }); })); t57400->put(NM(361), TX(1389)); t57400->put(NM(370), Value(1.0)); t57400->put(NM(80), Value(double(i32(num(i_31534)) & i32(31.0)))); Value{t57400}; }), MISSING); });
return undefined;
}
Value w3535(const Call& c) { (void)c;  return Value(f3535(c[0], c[1], c[2], c[3], c[4])); }
// function 122623
Value w3773(const Call& c) { (void)c;   const Value c2_33286 = c.fn->held_()[0]; const Value x_33297 = c.fn->held_()[1]; const double u_33298 = num(c.fn->held_()[2]); const Value far8_33293 = c.fn->held_()[3]; const Value base11_33301 = c.fn->held_()[4];  Value r4_33334 = c[0]; Value i_33335 = c[1]; 
return ({ const Value t61425 = c2_33286; const Value t61426 = element(t61425, (truthy(i_33335) ? TX(257) : TX(258))); ({ const Value t61427[] = {add(x_33297, Value((num(r4_33334) * u_33298))), Value((f3769((f3770(r4_33334, far8_33293) - 380.0), base11_33301, u_33298) - 0.3))}; call(t61426, t61425, t61427, uint32_t(2)); }); });
}
// greenboard 123883
Value f3899(Value K2_34265, Value P15_34266, double a2_34267, double b_34268, double w_34269, double h4_34270, double X_34271, Value two11_34272) { Globals& G = *now_; if (missing(two11_34272)) two11_34272 = Value(false); 
Value f3_34273 = ({ const Value t63564[] = {K2_34265}; call(G.near6_3195, undefined, t63564, uint32_t(1)); }); Value q2_34274 = ({ const Value t63565[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_34273, undefined, t63565, uint32_t(1)); }); double k_34275 = std::fabs(Jround((X_34271 / 119.0))); Value ink2_34276 = ({ const Value t63566 = K2_34265; ({ const Value t63567[] = {({ const Value t63568 = K2_34265; ({ const Value t63569[] = {({ const Value t63570 = get(K2_34265, NM(207), SITE(39346)); ({ const Value t63571[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t63570, NM(193), SITE(39347), t63571, uint32_t(1)); }); }), G.WHITE25_3908, Value((0.5 * num(({ const Value t63572[] = {K2_34265}; call(G.eve3_3928, undefined, t63572, uint32_t(1)); }))))}; invoke(t63568, NM(480), SITE(39348), t63569, uint32_t(3)); }); }), Value(0.97)}; invoke(t63566, NM(479), SITE(39349), t63567, uint32_t(2)); }); });
(void)({ const Value t63573 = P15_34266; ({ const Value t63574[] = {Value(a2_34267), Value(b_34268), Value(w_34269), Value(h4_34270), q2_34274}; invoke(t63573, NM(488), SITE(39350), t63574, uint32_t(5)); }); });
(void)({ const Value t63575 = P15_34266; ({ const Value t63576[] = {listed({listed({listed({Value((a2_34267 + 0.12)), Value((b_34268 + 0.12))}), listed({Value(((a2_34267 + w_34269) - 0.12)), Value((b_34268 + 0.12))}), listed({Value(((a2_34267 + w_34269) - 0.12)), Value(((b_34268 + h4_34270) - 0.12))}), listed({Value((a2_34267 + 0.12)), Value(((b_34268 + h4_34270) - 0.12))}), listed({Value((a2_34267 + 0.12)), Value((b_34268 + 0.12))})})}), ink2_34276, Value(Jmax(0.8, (0.05 * num(get(P15_34266, NM(302), SITE(39351))))))}; invoke(t63575, NM(210), SITE(39352), t63576, uint32_t(3)); }); });
Value n3_34277 = element(G.EXITS_4015, Jmod(k_34275, 12.0));
(void)({ const Value t63577 = P15_34266; ({ const Value t63578[] = {n3_34277, Value((a2_34267 + (w_34269 * 0.56))), Value((b_34268 + (h4_34270 * (truthy(two11_34272) ? 0.56 : 0.42)))), Value(Jmin((h4_34270 * 0.4), ((w_34269 * 0.62) / num(lengthOf(n3_34277, SITE(39353)))))), ink2_34276}; invoke(t63577, NM(39), SITE(39354), t63578, uint32_t(5)); }); });
if (truthy(two11_34272)) {
(void)({ const Value t63579 = P15_34266; ({ const Value t63580[] = {element(G.EXITS_4015, Jmod((k_34275 + 5.0), 12.0)), Value((a2_34267 + (w_34269 * 0.56))), Value((b_34268 + (h4_34270 * 0.14))), Value(Jmin((h4_34270 * 0.3), ((w_34269 * 0.5) / 3.0))), ink2_34276}; invoke(t63579, NM(39), SITE(39355), t63580, uint32_t(5)); }); });
}
(void)({ const Value t63581 = P15_34266; ({ const Value t63582[] = {Value((a2_34267 + 0.3)), Value((b_34268 + (h4_34270 * 0.62))), Value((w_34269 * 0.16)), Value((h4_34270 * 0.24)), ({ const Value t63583 = K2_34265; ({ const Value t63584[] = {({ const Value t63585 = get(K2_34265, NM(207), SITE(39356)); ({ const Value t63586[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t63585, NM(193), SITE(39357), t63586, uint32_t(1)); }); })}; invoke(t63583, NM(479), SITE(39358), t63584, uint32_t(1)); }); })}; invoke(t63581, NM(488), SITE(39359), t63582, uint32_t(5)); }); });
(void)({ const Value t63587 = P15_34266; ({ const Value t63588[] = {Value(toStr(Value((Jmod(k_34275, 28.0) + 1.0)))), Value(((a2_34267 + 0.3) + (w_34269 * 0.08))), Value((b_34268 + (h4_34270 * 0.66))), Value((h4_34270 * 0.18)), ({ const Value t63589 = K2_34265; ({ const Value t63590[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t63589, NM(479), SITE(39360), t63590, uint32_t(1)); }); })}; invoke(t63587, NM(39), SITE(39361), t63588, uint32_t(5)); }); });
(void)({ const Value t63591 = P15_34266; ({ const Value t63592[] = {listed({listed({Value((a2_34267 + (w_34269 * 0.1))), Value((b_34268 + (h4_34270 * 0.14)))}), listed({Value((a2_34267 + (w_34269 * 0.1))), Value((b_34268 + (h4_34270 * 0.34)))}), listed({Value((a2_34267 + (w_34269 * 0.06))), Value((b_34268 + (h4_34270 * 0.34)))}), listed({Value((a2_34267 + (w_34269 * 0.12))), Value((b_34268 + (h4_34270 * 0.5)))}), listed({Value((a2_34267 + (w_34269 * 0.18))), Value((b_34268 + (h4_34270 * 0.34)))}), listed({Value((a2_34267 + (w_34269 * 0.14))), Value((b_34268 + (h4_34270 * 0.34)))}), listed({Value((a2_34267 + (w_34269 * 0.14))), Value((b_34268 + (h4_34270 * 0.14)))})}), ink2_34276, Value(false)}; invoke(t63591, NM(487), SITE(39362), t63592, uint32_t(3)); }); });
return undefined;
}
// function 124090
Value w3919(const Call& c) { (void)c;   const Value c2_34406 = c.fn->held_()[0];  Value v_34441 = c[0]; Value e_34442 = c[1]; 
return ({ const Value t64033 = c2_34406; const Value t64034 = element(t64033, (truthy(e_34442) ? TX(257) : TX(258))); ({ const Value t64035[] = {element(v_34441, 0.0), element(v_34441, 1.0)}; call(t64034, t64033, t64035, uint32_t(2)); }); });
}
// mantled 129472
double f4057(Value sc_35565, Value X_35566, Value z_35567, Value d_35568, Value slope2_35569) { Globals& G = *now_; 
Value id_35570 = get(get(get(sc_35565, NM(4), SITE(41067)), NM(104), SITE(41068)), NM(80), SITE(41069));
if ((((!equal(id_35570, TX(531)) && !equal(id_35570, TX(527))) || less(slope2_35569, Value(0.3), 0)) || less(d_35568, Value(4.0), 0))) {
return 0.0;
}
Value p_35571 = ({ const Value t66963 = get(sc_35565, NM(4), SITE(41070)); ({ const Value t66964[] = {X_35566, G.COVER_4194}; invoke(t66963, NM(267), SITE(41071), t66964, uint32_t(2)); }); }); Value sd_35572 = get(get(sc_35565, NM(4), SITE(41072)), NM(516), SITE(41073));
return ({ double t66971 = ({ Value t66967 = ({ const Value t66965[] = {d_35568, Value(4.0), Value(16.0)}; call(G.ease_267, undefined, t66965, uint32_t(3)); }); (num(t66967) * num(({ const Value t66966[] = {slope2_35569, Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t66966, uint32_t(3)); }))); }); (t66971 * num(({ const Value t66968[] = {({ Value t66970 = add(p_35571, Value((0.55 * num(({ const Value t66969[] = {sd_35572, Value(1664.0), Value((num(X_35566) / 74.0)), Value((num(z_35567) / 58.0))}; call(G.noise2_270, undefined, t66969, uint32_t(4)); }))))); add(t66970, Value((0.5 * (num(slope2_35569) - 0.5)))); }), Value(0.28), Value(0.5)}; call(G.ease_267, undefined, t66968, uint32_t(3)); }))); });
}
// base11 129651
Value f4090(Value a2_35837, double b_35838, Value c2_35839, double d2_35840, double k2_35841, Value wall7_35826, Value under13_35832, Value out10_35758, Value L5_35757, Box* y02_35796, Value sc_35756, Value q2_35783, Value v_35794, Value side8_35772, double X_35777) { Globals& G = *now_; 
Value C7_35842 = f4083(({ const Value t67329[] = {wall7_35826, under13_35832, Value(0.55)}; call(G.mixc6_4186, undefined, t67329, uint32_t(3)); }), k2_35841); Value p2_35843 = f4088(a2_35837, b_35838, y02_35796, sc_35756, out10_35758, q2_35783, v_35794, side8_35772, X_35777); Value q3_35844 = f4088(c2_35839, d2_35840, y02_35796, sc_35756, out10_35758, q2_35783, v_35794, side8_35772, X_35777);
double low9_35845 = 0.0;
{ double e_35846 = 1.0;
for (; (e_35846 < 8.0); (e_35846 = (e_35846 + 1.0))) {
{
double u2_35847 = (e_35846 / 8.0);
(void)(low9_35845 = ({ double t67337 = low9_35845; Jmin(t67337, ({ double t67336 = (({ Value t67334 = ({ Value t67333 = ({ const Value t67331[] = {a2_35837, c2_35839, Value(u2_35847)}; call(G.mix3_265, undefined, t67331, uint32_t(3)); }); f4086(t67333, ({ const Value t67332[] = {Value(b_35838), Value(d2_35840), Value(u2_35847)}; call(G.mix3_265, undefined, t67332, uint32_t(3)); }), sc_35756, out10_35758, q2_35783, v_35794, side8_35772, X_35777); }); (num(t67334) - num(get(out10_35758, NM(8), SITE(41299)))); }) - 0.15); (t67336 - num(({ const Value t67335[] = {element(p2_35843, 1.0), element(q3_35844, 1.0), Value(u2_35847)}; call(G.mix3_265, undefined, t67335, uint32_t(3)); }))); })); }));
}
} }
(void)({ const Value t67338 = p2_35843; const Value t67339 = Value(1.0); const Value t67340 = element(t67338, t67339); const Value t67341 = add(t67340, Value(low9_35845)); put(t67338, t67339, t67341); t67341; });
(void)({ const Value t67342 = q3_35844; const Value t67343 = Value(1.0); const Value t67344 = element(t67342, t67343); const Value t67345 = add(t67344, Value(low9_35845)); put(t67342, t67343, t67345); t67345; });
(void)({ const Value t67346 = L5_35757; ({ const Value t67347[] = {p2_35843, q3_35844, f4087(c2_35839, d2_35840, Value(0.25), q2_35783, v_35794, side8_35772, y02_35796, out10_35758), f4087(a2_35837, b_35838, Value(0.25), q2_35783, v_35794, side8_35772, y02_35796, out10_35758), C7_35842, Value(3.0)}; invoke(t67346, NM(767), SITE(41300), t67347, uint32_t(6)); }); });
return undefined;
}
// function 130155
Value w4167(const Call& c) { (void)c;   const Value wall6_36313 = c.fn->held_()[0];  Value e_36317 = c[0]; 
return Value(Jmax(Jmax(0.004, num(wall6_36313)), num(get(get(e_36317, NM(1204), SITE(41984)), NM(61), SITE(41985)))));
}
// function 130190
Value w4175(const Call& c) { (void)c;   Box* I2_36318 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* far8_36321 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_36278 = c.fn->held_()[2];  Value e_36347 = c[0]; 
return f4168(e_36347, (({ Value t68252 = get(get(e_36347, NM(1204), SITE(42025)), NM(116), SITE(42026)); equal(t68252, I2_36318->v); }) ? far8_36321->v : get(e_36347, NM(1204), SITE(42024))), sc_36278);
}
// function 130215
Value w4192(const Call& c) { (void)c;     Value e_36377 = c[0]; 
return get(get(e_36377, NM(1204), SITE(42071)), NM(61), SITE(42072));
}
// function 130580
Value w4252(const Call& c) { (void)c;   Box* s2_36899 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36916 = c[0]; 
return Value((({ Value t69114 = s2_36899->v; less(t69114, Value((num(get(q2_36916, NM(103), SITE(42648))) - 4.0)), 1); }) && ({ Value t69115 = s2_36899->v; less(t69115, add(get(q2_36916, NM(101), SITE(42649)), Value(4.0)), 0); })));
}
// wall6 132311
Value f4393(Value p_38038, Value e_38039) { 
return (less(e_38039, Value(0.0), 0) ? Value(((-num(get(p_38038, NM(768), SITE(43991)))) - 1.0)) : add(get(p_38038, NM(774), SITE(43992)), Value(1.0)));
}
// function 132319
Value w4399(const Call& c) { (void)c;     Value p_38049 = c[0]; Value q2_38050 = c[1]; 
return Value((num(p_38049) - num(q2_38050)));
}
// function 135385
Value w4530(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_39040 = c.fn->held_()[0]; const Value sd_39035 = c.fn->held_()[1]; const Value sc_39028 = c.fn->held_()[2]; const Value w_39034 = c.fn->held_()[3]; const Value at19_39033 = c.fn->held_()[4];  Value p_39044 = c[0]; 
Value X_39045 = ({ Value t72459 = get(p_39044, NM(103), SITE(44432)); add(t72459, Value((less(side8_39040, Value(0.0), 1) ? G.OTHER3_4436 : 0.0))); }); double own9_39046 = std::fabs(num(({ const Value t72460[] = {p_39044, Value((num(side8_39040) * G.OUT3_4435))}; call(G.bow2_4175, undefined, t72460, uint32_t(2)); }))); Value wide4_39047 = (truthy(get(p_39044, NM(1856), SITE(44438))) ? ({ const Value t72461[] = {Value(((1.6 * num(({ const Value t72462 = get(p_39044, NM(1856), SITE(44433)); ({ const Value t72463[] = {get(p_39044, NM(1857), SITE(44434)), Value((num(side8_39040) * own9_39046))}; invoke(t72462, NM(1858), SITE(44435), t72463, uint32_t(2)); }); }))) - 0.3)), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t72461, uint32_t(3)); }) : ({ const Value t72464[] = {Value((1.25 - ((1.25 * own9_39046) * num((less(side8_39040, Value(0.0), 0) ? get(p_39044, NM(1859), SITE(44436)) : get(p_39044, NM(1503), SITE(44437))))))), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t72464, uint32_t(3)); })); Value e_39048 = ({ const Value t72465[] = {Value(G.OUT3_4435), Value(f4529(X_39045, sd_39035)), wide4_39047}; call(G.mix3_265, undefined, t72465, uint32_t(3)); }); double n3_39049 = (0.5 + ((f4524(sd_39035, X_39045) - 0.5) * num(wide4_39047))); Value v__39050 = ({ const Value t72466[] = {p_39044, Value((num(side8_39040) * own9_39046))}; call(G.aside_4172, undefined, t72466, uint32_t(2)); }); Value x_39051 = ({ Value t72468 = ({ Value t72467 = get(p_39044, NM(7), SITE(44439)); add(t72467, element(v__39050, 0.0)); }); add(t72468, get(sc_39028, NM(1860), SITE(44440))); }); Value z_39052 = ({ Value t72470 = ({ Value t72469 = get(p_39044, NM(522), SITE(44441)); add(t72469, element(v__39050, 1.0)); }); add(t72470, get(sc_39028, NM(1861), SITE(44442))); }); Value q__39053 = f4527(sc_39028, x_39051, z_39052, get(p_39044, NM(103), SITE(44443)), own9_39046); double here3_39054 = ({ Value t72474 = ({ const Value t72471[] = {get(q__39053, NM(60), SITE(44444)), Value(0.4), Value(0.6)}; call(G.ease_267, undefined, t72471, uint32_t(3)); }); (num(t72474) * (1.0 - num(({ const Value t72472[] = {({ const Value t72473[] = {w_39034, get(p_39044, NM(103), SITE(44445)), side8_39040}; call(G.plateauAt_1487, undefined, t72473, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t72472, uint32_t(3)); })))); }); double away3_39055 = (3400.0 * (1.0 - here3_39054)); Value free4_39056 = get(q__39053, NM(61), SITE(44446)); Value H7_39057 = get(q__39053, NM(140), SITE(44447)); double k_39058 = ((0.3 * num(get(q__39053, NM(302), SITE(44448)))) / 1150.0); double cap5_39059 = ({ double t72479 = (num(wide4_39047) * num(wide4_39047)); (t72479 * ({ double t72478 = (60.0 * num(({ const Value t72475[] = {({ const Value t72476[] = {sd_39035, Value(2004.0), Value((num(X_39045) / 900.0))}; call(G.noise_269, undefined, t72476, uint32_t(3)); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t72475, uint32_t(3)); }))); (t72478 + (10.0 * num(({ const Value t72477[] = {sd_39035, Value(2005.0), Value((num(X_39045) / 170.0))}; call(G.noise_269, undefined, t72477, uint32_t(3)); })))); })); });
double up6_39060 = ({ double t72484 = (num(free4_39056) * num(({ const Value t72480[] = {Value(here3_39054), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t72480, uint32_t(3)); }))); (t72484 * num(((away3_39055 > 1.0) ? ({ const Value t72481[] = {get(({ Value t72482 = add(x_39051, Value(((num(get(p_39044, NM(186), SITE(44449))) * num(side8_39040)) * away3_39055))); Value t72483 = add(z_39052, Value(((num(get(p_39044, NM(126), SITE(44450))) * num(side8_39040)) * away3_39055))); f4527(sc_39028, t72482, t72483, get(p_39044, NM(103), SITE(44451)), own9_39046); }), NM(302), SITE(44452)), Value(500.0), Value(900.0)}; call(G.ease_267, undefined, t72481, uint32_t(3)); }) : Value(1.0)))); });
double q2_39061 = (({ double t72488 = ((({ double t72485 = f4529(add(X_39045, Value(25.0)), sd_39035); (t72485 - f4529(Value((num(X_39045) - 25.0)), sd_39035)); }) * 0.6) * num(wide4_39047)); (t72488 - ({ double t72487 = (190.0 * num(wide4_39047)); (t72487 * ({ double t72486 = f4524(sd_39035, add(X_39045, Value(25.0))); (t72486 - f4524(sd_39035, Value((num(X_39045) - 25.0)))); })); })); }) * num(side8_39040)); double lit8_39062 = ((0.86 + ((0.3 * q2_39061) / (std::fabs(q2_39061) + 24.0))) * (0.74 + (0.3 * Jmin(1.0, (1.6 * n3_39049))))); Value more8_39063 = add(({ const Value t72489[] = {Value(((num(e_39048) - 1150.0) / 6000.0)), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t72489, uint32_t(3)); }), Value((0.3 * (1.0 - here3_39054))));
return made(SHAPE(690), {Value(up6_39060), ({ const Value t72490 = G.BEDS_4442; ({ const Value t72491[] = {Value(function(w4531, "", 2, {Value(cap5_39059), wide4_39047, sd_39035, X_39045, e_39048, Value(n3_39049), sc_39028, at19_39033, p_39044, side8_39040, H7_39057, Value(k_39058), Value(up6_39060), Value(away3_39055), Value(lit8_39062), more8_39063}, 2))}; invoke(t72490, NM(16), SITE(44453), t72491, uint32_t(1)); }); })});
}
// dot4 135472
Value f4543(Value y2_39199, double h4_39200, Value L5_39168, double o_39171, Value w_39177, Value face7_39179, Value at19_39170, Value f3_39180, Value p_39169) { 
return ({ const Value t72631 = L5_39168; ({ const Value t72632[] = {({ double t72633 = (o_39171 - (num(w_39177) * 0.24)); f4541(t72633, Value((num(y2_39199) - h4_39200)), at19_39170, f3_39180, p_39169); }), ({ double t72634 = (o_39171 + (num(w_39177) * 0.24)); f4541(t72634, Value((num(y2_39199) - h4_39200)), at19_39170, f3_39180, p_39169); }), ({ double t72635 = (o_39171 + (num(w_39177) * 0.24)); f4541(t72635, add(y2_39199, Value(h4_39200)), at19_39170, f3_39180, p_39169); }), ({ double t72636 = (o_39171 - (num(w_39177) * 0.24)); f4541(t72636, add(y2_39199, Value(h4_39200)), at19_39170, f3_39180, p_39169); }), face7_39179, Value(3.0)}; invoke(t72631, NM(767), SITE(44541), t72632, uint32_t(6)); }); });
}
// function 135572
Value w4551(const Call& c) { Globals& G = *now_; (void)c;   const Value i_39239 = c.fn->held_()[0]; const bool fuel2_39248 = truthy(c.fn->held_()[1]); const Value sc_39237 = c.fn->held_()[2]; const Value out10_39241 = c.fn->held_()[3];  Value s2_39285 = c[0]; 
double d_39286 = (num(s2_39285) - num(get(i_39239, NM(103), SITE(44628)))); double z_39287 = (30.0 - num(({ const Value t72799[] = {Value(d_39286)}; call(G.tarmac_1753, undefined, t72799, uint32_t(1)); })));
return ((less(Value(z_39287), add(f4547(s2_39285, sc_39237, out10_39241), Value(0.3)), 0) || (fuel2_39248 && less(({ const Value t72800[] = {Value(d_39286)}; call(G.abs9_4457, undefined, t72800, uint32_t(1)); }), Value(64.0), 0))) ? null : Value((z_39287 - 0.35)));
}
// function 138015
Value w4647(const Call& c) { (void)c;   const Value q2_39884 = c.fn->held_()[0]; const double nl_39889 = num(c.fn->held_()[1]);  Value __39899 = c[0]; Value i_39900 = c[1]; 
return ({ Value t74246 = get(q2_39884, NM(368), SITE(45920)); add(t74246, Value(({ Value t74245 = get(q2_39884, NM(140), SITE(45921)); (num(t74245) * (truthy(({ const Value t74244 = get(q2_39884, NM(15), SITE(45922)); !truthy(t74244) ? t74244 : Value(less(get(q2_39884, NM(4), SITE(45923)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_39900)) / nl_39889)))) : (num(i_39900) / nl_39889))); }))); });
}
// function 138107
Value w4667(const Call& c) { (void)c;     Value a2_40006 = c[0]; Value b_40007 = c[1]; 
return Value(({ Value t74303 = element(a2_40006, 0.0); (num(t74303) - num(element(b_40007, 0.0))); }));
}
// r5 138150
Value f4679(double k_40068, Value s2_39765, Value sx_40057) { Globals& G = *now_; 
return ({ const Value t74375[] = {add(get(s2_39765, NM(126), SITE(46006)), Value(k_40068)), Value(({ double t74376 = Jround((num(get(s2_39765, NM(4), SITE(46007))) * 9.0)); (t74376 + (less(sx_40057, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(G.hash_268, undefined, t74375, uint32_t(2)); });
}
// bone2 138996
Value f4788(Value l_40723, double T6_40724, Value col_40725, Value tone3_40715, double w_40718, Value c2_40712) { Globals& G = *now_; 
for (Walk t75457(listed({listed({({ const Value t75459[] = {G.DARK10_4569}; call(tone3_40715, undefined, t75459, uint32_t(1)); }), Value((T6_40724 + (w_40718 * 1.6)))}), listed({col_40725, Value(T6_40724)})})); t75457.next();) { const Value t75458 = listOf(t75457.now()); Value a2_40726 = element(t75458, 0.0); Value b_40727 = element(t75458, 1.0);
{
(void)({ const Value t75460 = a2_40726; set(c2_40712, NM(289), t75460, SITE(46944)); t75460; });
(void)({ const Value t75461 = b_40727; set(c2_40712, NM(290), t75461, SITE(46945)); t75461; });
(void)({ const Value t75462 = c2_40712; invoke(t75462, NM(119), SITE(46946), nullptr, uint32_t(0)); });
(void)({ const Value t75463 = l_40723; ({ const Value t75464[] = {Value(function(w4789, "", 2, {c2_40712}, 2))}; invoke(t75463, NM(21), SITE(46947), t75464, uint32_t(1)); }); });
(void)({ const Value t75465 = c2_40712; invoke(t75465, NM(291), SITE(46948), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 139183
Value w4794(const Call& c) { Globals& G = *now_; (void)c;   const double j_40784 = num(c.fn->held_()[0]); const double m3_40785 = num(c.fn->held_()[1]);  Value e_40789 = c[0]; 
return Value(double(i32(num(({ Value t75536 = element(element(G.HEAT_4594, j_40784), e_40789); add(t75536, Value((({ Value t75535 = element(element(G.HEAT_4594, (j_40784 + 1.0)), e_40789); (num(t75535) - num(element(element(G.HEAT_4594, j_40784), e_40789))); }) * m3_40785))); }))) | i32(0.0)));
}
// function 140424
Value w4900(const Call& c) { (void)c;   Box* X_41452 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_41458 = c[0]; 
return Value(((((equal(get(i_41458, NM(83), SITE(47847)), TX(592)) || equal(get(i_41458, NM(83), SITE(47848)), TX(61))) || equal(get(i_41458, NM(83), SITE(47849)), TX(62))) && ({ Value t76928 = X_41452->v; less(t76928, Value((num(get(i_41458, NM(103), SITE(47850))) - 12.0)), 1); })) && ({ Value t76930 = X_41452->v; less(t76930, add(({ const Value t76929 = get(i_41458, NM(101), SITE(47851)); !t76929.none() ? t76929 : get(i_41458, NM(103), SITE(47852)); }), Value(12.0)), 0); })));
}
// X 140601
double f4924(Value v_41648, double x02_41639, double u_41640) { 
return (x02_41639 + ((num(v_41648) * u_41640) * 0.52));
}
// function 144830
Value w5139(const Call& c) { (void)c;   const double z_42902 = num(c.fn->held_()[0]); const double y_42903 = num(c.fn->held_()[1]);  Value a2_42904 = c[0]; 
return Value(({ double t79476 = ({ double t79475 = (z_42902 - num(get(a2_42904, NM(7), SITE(49348)))); Jhypot(t79475, (y_42903 - num(get(a2_42904, NM(61), SITE(49349))))); }); less(Value(t79476), add(get(a2_42904, NM(61), SITE(49350)), Value(5.0)), 0); }));
}
// function 144907
Value w5159(const Call& c) { (void)c;     Value q2_42984 = c[0]; 
return element(get(q2_42984, NM(124), SITE(49407)), 2.0);
}
// sheet 145295
Value w5250(const Call& c) { Globals& G = *now_; (void)c;   const Value F6_43535 = c.fn->held_()[0];  Value l_43536 = c[0]; Value k_43537 = c[1]; Value n3_43538 = c[2]; 
Value g_43539 = ({ const Value t79911[] = {n3_43538}; call(G.norm2_4766, undefined, t79911, uint32_t(1)); }); Value m3_43540 = ({ const Value t79912 = g_43539; ({ const Value t79913[] = {Value(function(w5251, "", 1, {}, 2))}; invoke(t79912, NM(16), SITE(49537), t79913, uint32_t(1)); }); }); Value l2_43541 = ({ const Value t79914 = l_43536; ({ const Value t79915[] = {Value(function(w5252, "", 1, {g_43539}, 2))}; invoke(t79914, NM(16), SITE(49538), t79915, uint32_t(1)); }); });
for (Walk t79916(f5247(l_43536)); t79916.next();) { const Value t79917 = listOf(t79916.now()); Value a2_43546 = element(t79917, 0.0); Value b_43547 = element(t79917, 1.0); Value e_43548 = element(t79917, 2.0);
(void)({ const Value t79918[] = {a2_43546, b_43547, e_43548, g_43539, g_43539, g_43539, k_43537}; call(F6_43535, undefined, t79918, uint32_t(7)); });
}
for (Walk t79919(f5247(l2_43541)); t79919.next();) { const Value t79920 = listOf(t79919.now()); Value a2_43549 = element(t79920, 0.0); Value b_43550 = element(t79920, 1.0); Value e_43551 = element(t79920, 2.0);
(void)({ const Value t79921[] = {a2_43549, b_43550, e_43551, m3_43540, m3_43540, m3_43540, k_43537}; call(F6_43535, undefined, t79921, uint32_t(7)); });
}
return undefined;
}
// build7 145630
Value f5279(Value gl_43661, Value q2_43662) { Globals& G = *now_; 
Value out10_43663 = Value(array());

if (({ Value t80062 = get(q2_43662, NM(1518), SITE(49599)); !equal(t80062, ({ 0.0; undefined; })); })) {
{
Value p_43678 = ({ const Value t80065 = get(q2_43662, NM(193), SITE(49600)); truthy(t80065) ? t80065 : ({ const Value t80063[] = {get(q2_43662, NM(1518), SITE(49601)), ({ const Value t80064 = get(q2_43662, NM(80), SITE(49602)); truthy(t80064) ? t80064 : Value(0.0); })}; call(G.other_387, undefined, t80063, uint32_t(2)); }); }); Value side8_43679 = f5053(made(SHAPE(777), {get(q2_43662, NM(1518), SITE(49603)), p_43678, get(q2_43662, NM(172), SITE(49604)), get(q2_43662, NM(654), SITE(49605))})); Value A3_43680 = ({ Value t80066 = G.ART2_708; element(t80066, get(q2_43662, NM(1518), SITE(49606))); });
(void)({ A3_43680; undefined; });
Value E2_43681 = ({ const Value t80069 = ({ Value t80068 = G.ENDS_940; element(t80068, ({ const Value t80067[] = {get(q2_43662, NM(1518), SITE(49607))}; call(G.bodyOf_127, undefined, t80067, uint32_t(1)); })); }); truthy(t80069) ? t80069 : f5080(185.0, 132.0, 88.0, undefined); });
(void)({ Value t80076 = ({ const Value t80070[] = {get(p_43678, NM(186), SITE(49608))}; call(G.hex9_4781, undefined, t80070, uint32_t(1)); }); Value t80077 = (truthy(({ const Value t80073[] = {p_43678, Value(!!truthy(get(E2_43681, NM(212), SITE(49610))))}; call(G.second2_942, undefined, t80073, uint32_t(2)); })) ? ({ const Value t80071[] = {({ const Value t80072[] = {p_43678, Value(!!truthy(get(E2_43681, NM(212), SITE(49609))))}; call(G.second2_942, undefined, t80072, uint32_t(2)); })}; call(G.hex9_4781, undefined, t80071, uint32_t(1)); }) : null); f5280(side8_43679, E2_43681, t80076, t80077, made(SHAPE(778), {get(q2_43662, NM(172), SITE(49611)), ({ const Value t80074[] = {({ const Value t80075 = get(q2_43662, NM(143), SITE(49612)); !t80075.none() ? t80075 : get(q2_43662, NM(1518), SITE(49613)); }), get(A3_43680, NM(394), SITE(49614))}; call(G.outOf_4780, undefined, t80074, uint32_t(2)); })}), 0.0, Value(0.0), gl_43661, q2_43662, out10_43663); });
return out10_43663;
}
}
Value K2_43665 = ({ Value t80078 = get(q2_43662, NM(83), SITE(49615)); f884(t80078, get(q2_43662, NM(148), SITE(49616))); }); Value names6_43666 = ({ Value t80079 = get(q2_43662, NM(83), SITE(49617)); Value t80080 = get(q2_43662, NM(148), SITE(49618)); f148(t80079, t80080, get(q2_43662, NM(104), SITE(49619))); }); Value more8_43667 = ({ Obj* t80081 = object(6); t80081->put(NM(829), get(q2_43662, NM(829), SITE(49620))); t80081->put(NM(417), get(q2_43662, NM(417), SITE(49621))); t80081->put(NM(1951), get(q2_43662, NM(1951), SITE(49622))); t80081->put(NM(172), get(q2_43662, NM(172), SITE(49623))); t80081->put(NM(1520), ({ const Value t80082[] = {get(q2_43662, NM(104), SITE(49624))}; call(G.HAND3_4785, undefined, t80082, uint32_t(1)); })); copyInto(t80081, (truthy(get(q2_43662, NM(785), SITE(49626))) ? made(SHAPE(779), {get(q2_43662, NM(785), SITE(49625))}) : Value(object()))); Value{t80081}; }); Value body3_43668 = ({ const Value t80083[] = {get(q2_43662, NM(373), SITE(49627))}; call(G.hex9_4781, undefined, t80083, uint32_t(1)); }); Value two11_43669 = (truthy(get(q2_43662, NM(1950), SITE(49629))) ? ({ const Value t80084[] = {get(q2_43662, NM(1950), SITE(49628))}; call(G.hex9_4781, undefined, t80084, uint32_t(1)); }) : null);
(void)({ const Value t80085 = get(K2_43665, NM(815), SITE(49630)); ({ const Value t80086[] = {Value(function(w5281, "", 2, {q2_43662, K2_43665, more8_43667, names6_43666, two11_43669, body3_43668, gl_43661, out10_43663}, 2))}; invoke(t80085, NM(21), SITE(49631), t80086, uint32_t(1)); }); });
return out10_43663;
}
// fork2 151229
Value f5347(Value x_44206, Value box11_44207, Value q2_44208) { Globals& G = *now_; 
Value B14_44209 = ({ Value t81180 = G.BIKES3_5018; element(t81180, get(q2_44208, NM(1146), SITE(50471))); });
if (!truthy(B14_44209)) {
return undefined;
}
const Value t81181 = q2_44208; needObject(t81181); Value f3_44210 = get(t81181, NM(116), SITE(50472)); Value hy2_44211 = get(t81181, NM(868), SITE(50473)); Value cx_44212 = ({ Value t81182 = get(box11_44207, NM(7), SITE(50474)); add(t81182, Value((num(get(box11_44207, NM(4), SITE(50475))) / 2.0))); }); double turn8_44213 = (num(({ const Value t81183[] = {({ const Value t81184 = get(q2_44208, NM(610), SITE(50476)); truthy(t81184) ? t81184 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp19_5017, undefined, t81183, uint32_t(3)); })) * 0.12); Value P15_44214 = Value(function(w5348, "P15", 3, {B14_44209, Value(turn8_44213), cx_44212, f3_44210, box11_44207, hy2_44211}, 2));


(void)({ const Value t81185 = x_44206; invoke(t81185, NM(35), SITE(50477), nullptr, uint32_t(0)); });
(void)({ const Value t81187 = ({ const Value t81186 = get(q2_44208, NM(375), SITE(50478)); !t81186.none() ? t81186 : Value(1.0); }); set(x_44206, NM(30), t81187, SITE(50479)); t81187; });
(void)({ const Value t81188 = x_44206; invoke(t81188, NM(119), SITE(50480), nullptr, uint32_t(0)); });
(void)({ const Value t81189 = x_44206; ({ const Value t81190[] = {get(box11_44207, NM(7), SITE(50481)), get(box11_44207, NM(8), SITE(50482)), get(box11_44207, NM(4), SITE(50483)), get(box11_44207, NM(140), SITE(50484))}; invoke(t81189, NM(120), SITE(50485), t81190, uint32_t(4)); }); });
(void)({ const Value t81191 = x_44206; invoke(t81191, NM(121), SITE(50486), nullptr, uint32_t(0)); });
(void)({ const Value t81192 = TX(225); set(x_44206, NM(303), t81192, SITE(50487)); t81192; });
double crown3_44219 = 90.0; double best2_44220 = 1000000000.0;
{ double a2_44249 = 40.0;
for (; (a2_44249 < 110.0); (void)(a2_44249 = (a2_44249 + 2.0))) {
{
const Value t81195 = listOf(({ Value t81194 = get(B14_44209, NM(61), SITE(50488)); f5353(t81194, a2_44249, B14_44209); })); Value h4_44250 = element(t81195, 0.0); Value z_44251 = element(t81195, 1.0); double y_44252 = ((num(get(B14_44209, NM(145), SITE(50489))) - num(h4_44250)) / num(z_44251));
if ((y_44252 < best2_44220)) {
{
(void)(best2_44220 = y_44252);
(void)(crown3_44219 = a2_44249);
}
}
}
} }
(void)({ Value t81196 = get(B14_44209, NM(61), SITE(50490)); Value t81197 = get(B14_44209, NM(4), SITE(50491)); double t81198 = crown3_44219; f5354(t81196, t81197, t81198, 178.0, f5349(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_44208), MISSING, MISSING, x_44206, P15_44214, B14_44209); });
(void)({ Value t81199 = get(B14_44209, NM(61), SITE(50492)); Value t81200 = get(B14_44209, NM(4), SITE(50493)); double t81201 = crown3_44219; Value t81202 = f5349(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_44208); f5354(t81199, t81200, t81201, 178.0, t81202, 1.0, (num(get(B14_44209, NM(4), SITE(50494))) * 0.62), x_44206, P15_44214, B14_44209); });
(void)({ Value t81203 = get(B14_44209, NM(61), SITE(50495)); Value t81204 = get(B14_44209, NM(4), SITE(50496)); double t81205 = crown3_44219; Value t81206 = f5349(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_44208); f5354(t81203, t81204, t81205, 178.0, t81206, (-1.0), (num(get(B14_44209, NM(4), SITE(50497))) * 0.62), x_44206, P15_44214, B14_44209); });
{
double gap3_44253 = (truthy(get(B14_44209, NM(1989), SITE(50498))) ? 0.062 : 0.04); Value sharp_44254 = ({ const Value t81207[] = {Value((1.25 - (std::fabs(num(get(q2_44208, NM(296), SITE(50499)))) / 7.0)))}; call(G.clamp19_5017, undefined, t81207, uint32_t(1)); }); double step5_44255 = (((gap3_44253 / num(get(B14_44209, NM(61), SITE(50500)))) * 180.0) / M_PI); double o_44256 = Jmod(((({ double t81208 = Jmod(num(get(q2_44208, NM(103), SITE(50501))), (gap3_44253 * 10000.0)); (t81208 / num(get(B14_44209, NM(61), SITE(50502)))); }) * 180.0) / M_PI), step5_44255);
if (less(sharp_44254, Value(0.02), 1)) {
{
(void)({ const Value t81210 = ({ Value t81209 = (truthy(get(B14_44209, NM(1989), SITE(50503))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f5349(t81209, (0.85 * num(sharp_44254)), q2_44208); }); set(x_44206, NM(289), t81210, SITE(50504)); t81210; });
{ double a2_44257 = ((crown3_44219 + step5_44255) - Jmod((Jmod(o_44256, step5_44255) + step5_44255), step5_44255));
for (; (a2_44257 < 176.0); (void)(a2_44257 = (a2_44257 + step5_44255))) {
{
double w_44258 = (num(get(B14_44209, NM(4), SITE(50505))) * 0.9); double c2_44259 = (num(get(B14_44209, NM(4), SITE(50506))) * 0.16); const Value t81213 = listOf(({ Value t81212 = get(B14_44209, NM(61), SITE(50507)); f5353(t81212, a2_44257, B14_44209); })); Value h4_44260 = element(t81213, 0.0); Value z_44261 = element(t81213, 1.0); const Value t81215 = listOf(({ Value t81214 = get(B14_44209, NM(61), SITE(50508)); f5353(t81214, (a2_44257 - (step5_44255 * 0.8)), B14_44209); })); Value h22_44262 = element(t81215, 0.0); Value z2_44263 = element(t81215, 1.0);
(void)({ const double t81216 = Jmax(1.0, (((truthy(get(B14_44209, NM(1989), SITE(50509))) ? 0.02 : 0.008) / num(z_44261)) * num(f3_44210))); set(x_44206, NM(290), Value(t81216), SITE(50510)); t81216; });
(void)({ const Value t81217 = x_44206; invoke(t81217, NM(119), SITE(50511), nullptr, uint32_t(0)); });
for (Walk t81218(listed({Value((-1.0)), Value(1.0)})); t81218.next();) { Value e_44264 = t81218.now();
{
(void)({ const Value t81219 = x_44206; ({ Arr* t81220 = array(1); spread(t81220, ({ const Value t81221[] = {Value((num(e_44264) * w_44258)), h4_44260, z_44261}; call(P15_44214, undefined, t81221, uint32_t(3)); })); const Value t81220r = invoke(t81219, NM(326), SITE(50512), t81220->a, uint32_t(t81220->n)); keep(t81220); t81220r; }); });
(void)({ const Value t81222 = x_44206; ({ Arr* t81223 = array(1); spread(t81223, ({ const Value t81224[] = {Value((num(e_44264) * c2_44259)), h22_44262, z2_44263}; call(P15_44214, undefined, t81224, uint32_t(3)); })); const Value t81223r = invoke(t81222, NM(276), SITE(50513), t81223->a, uint32_t(t81223->n)); keep(t81223); t81223r; }); });
}
}
(void)({ const Value t81225 = x_44206; invoke(t81225, NM(291), SITE(50514), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t81226 = get(B14_44209, NM(61), SITE(50515)); double t81227 = (num(get(B14_44209, NM(4), SITE(50516))) * 0.12); double t81228 = crown3_44219; f5354(t81226, Value(t81227), t81228, 178.0, f5349(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_44208), MISSING, MISSING, x_44206, P15_44214, B14_44209); });
}
if (truthy(get(q2_44208, NM(64), SITE(50517)))) {
{
Value w_44265 = (truthy(get(B14_44209, NM(681), SITE(50520))) ? element(get(B14_44209, NM(681), SITE(50518)), 2.0) : get(B14_44209, NM(4), SITE(50519))); const Value t81229 = listOf(f5353(get(B14_44209, NM(61), SITE(50521)), 176.0, B14_44209)); Value h4_44266 = element(t81229, 0.0); Value z_44267 = element(t81229, 1.0); Value l_44268 = ({ const Value t81230[] = {Value((-num(w_44265))), h4_44266, z_44267}; call(P15_44214, undefined, t81230, uint32_t(3)); }); Value r4_44269 = ({ const Value t81231[] = {w_44265, h4_44266, z_44267}; call(P15_44214, undefined, t81231, uint32_t(3)); }); Value y12_44270 = ({ Value t81232 = get(box11_44207, NM(8), SITE(50522)); add(t81232, get(box11_44207, NM(140), SITE(50523))); }); double y02_44271 = (({ Value t81233 = element(l_44268, 1.0); Jmin(num(t81233), num(element(r4_44269, 1.0))); }) - 14.0); double m3_44272 = (({ Value t81234 = element(r4_44269, 0.0); (num(t81234) - num(element(l_44268, 0.0))); }) * 0.22); Value g_44273 = ({ const Value t81235 = x_44206; ({ const Value t81236[] = {Value(0.0), Value(y02_44271), Value(0.0), Value((y02_44271 + 120.0))}; invoke(t81235, NM(301), SITE(50524), t81236, uint32_t(4)); }); });
(void)({ const Value t81237 = g_44273; ({ const Value t81238[] = {Value(0.0), f5349(listed({Value(26.0), Value(28.0), Value(30.0)}), MISSING, q2_44208)}; invoke(t81237, NM(45), SITE(50525), t81238, uint32_t(2)); }); });
(void)({ const Value t81239 = g_44273; ({ const Value t81240[] = {Value(1.0), f5349(listed({Value(12.0), Value(13.0), Value(14.0)}), MISSING, q2_44208)}; invoke(t81239, NM(45), SITE(50526), t81240, uint32_t(2)); }); });
(void)({ const Value t81241 = x_44206; invoke(t81241, NM(119), SITE(50527), nullptr, uint32_t(0)); });
(void)({ const Value t81242 = x_44206; ({ const Value t81243[] = {element(l_44268, 0.0), Value(y02_44271)}; invoke(t81242, NM(326), SITE(50528), t81243, uint32_t(2)); }); });
(void)({ const Value t81244 = x_44206; ({ const Value t81245[] = {element(r4_44269, 0.0), Value(y02_44271)}; invoke(t81244, NM(276), SITE(50529), t81245, uint32_t(2)); }); });
(void)({ const Value t81246 = x_44206; ({ const Value t81247[] = {add(element(r4_44269, 0.0), Value(m3_44272)), y12_44270}; invoke(t81246, NM(276), SITE(50530), t81247, uint32_t(2)); }); });
(void)({ const Value t81248 = x_44206; ({ const Value t81249[] = {Value((num(element(l_44268, 0.0)) - m3_44272)), y12_44270}; invoke(t81248, NM(276), SITE(50531), t81249, uint32_t(2)); }); });
(void)({ const Value t81250 = x_44206; invoke(t81250, NM(277), SITE(50532), nullptr, uint32_t(0)); });
(void)({ const Value t81251 = g_44273; set(x_44206, NM(27), t81251, SITE(50533)); t81251; });
(void)({ const Value t81252 = x_44206; invoke(t81252, NM(204), SITE(50534), nullptr, uint32_t(0)); });
}
}
Value body3_44221 = get(q2_44208, NM(6), SITE(50535));
if (truthy(get(B14_44209, NM(1989), SITE(50536)))) {
{
Value L5_44274 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_44277 = f5355((-1.0), L5_44274, P15_44214); Value ri_44278 = ({ const Value t81253 = f5355(1.0, L5_44274, P15_44214); invoke(t81253, NM(59), SITE(50537), nullptr, uint32_t(0)); }); Value n0_44279 = ({ const Value t81254[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P15_44214, undefined, t81254, uint32_t(3)); }); Value n12_44280 = ({ const Value t81255[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P15_44214, undefined, t81255, uint32_t(3)); });
(void)({ const Value t81256 = x_44206; invoke(t81256, NM(119), SITE(50538), nullptr, uint32_t(0)); });
(void)({ const Value t81257 = x_44206; ({ Arr* t81258 = array(1); spread(t81258, element(le_44277, 0.0)); const Value t81258r = invoke(t81257, NM(326), SITE(50539), t81258->a, uint32_t(t81258->n)); keep(t81258); t81258r; }); });
(void)f5357(le_44277, x_44206);
(void)({ const Value t81259 = x_44206; ({ Arr* t81260 = array(3); spread(t81260, n0_44279); spread(t81260, n12_44280); spread(t81260, element(ri_44278, 0.0)); const Value t81260r = invoke(t81259, NM(338), SITE(50540), t81260->a, uint32_t(t81260->n)); keep(t81260); t81260r; }); });
(void)f5357(ri_44278, x_44206);
(void)({ const Value t81261 = x_44206; invoke(t81261, NM(277), SITE(50541), nullptr, uint32_t(0)); });
Value y02_44281 = element(({ const Value t81262[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P15_44214, undefined, t81262, uint32_t(3)); }), 1.0); Value y12_44282 = element(({ const Value t81263[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P15_44214, undefined, t81263, uint32_t(3)); }), 1.0); Value g_44283 = ({ const Value t81264 = x_44206; ({ const Value t81265[] = {Value(0.0), y02_44281, Value(0.0), y12_44282}; invoke(t81264, NM(301), SITE(50542), t81265, uint32_t(4)); }); });
(void)({ const Value t81266 = g_44283; ({ const Value t81267[] = {Value(0.0), f5349(f5351(body3_44221, Value(1.06)), MISSING, q2_44208)}; invoke(t81266, NM(45), SITE(50543), t81267, uint32_t(2)); }); });
(void)({ const Value t81268 = g_44283; ({ const Value t81269[] = {Value(0.5), f5349(f5351(body3_44221, Value(0.92)), MISSING, q2_44208)}; invoke(t81268, NM(45), SITE(50544), t81269, uint32_t(2)); }); });
(void)({ const Value t81270 = g_44283; ({ const Value t81271[] = {Value(1.0), f5349(f5351(body3_44221, Value(0.7)), MISSING, q2_44208)}; invoke(t81270, NM(45), SITE(50545), t81271, uint32_t(2)); }); });
(void)({ const Value t81272 = g_44283; set(x_44206, NM(27), t81272, SITE(50546)); t81272; });
(void)({ const Value t81273 = x_44206; invoke(t81273, NM(204), SITE(50547), nullptr, uint32_t(0)); });
(void)({ const Value t81274 = f5349(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_44208); set(x_44206, NM(289), t81274, SITE(50548)); t81274; });
(void)({ const double t81275 = 1.2; set(x_44206, NM(290), Value(t81275), SITE(50549)); t81275; });
(void)({ const Value t81276 = x_44206; invoke(t81276, NM(291), SITE(50550), nullptr, uint32_t(0)); });
(void)({ const Value t81277 = f5349(f5351(body3_44221, Value(0.55)), 0.8, q2_44208); set(x_44206, NM(289), t81277, SITE(50551)); t81277; });
(void)({ const double t81278 = 1.0; set(x_44206, NM(290), Value(t81278), SITE(50552)); t81278; });
for (Walk t81279(listed({Value((-1.0)), Value(1.0)})); t81279.next();) { Value e_44290 = t81279.now();
{
(void)({ const Value t81280 = x_44206; invoke(t81280, NM(119), SITE(50553), nullptr, uint32_t(0)); });
for (Walk t81281(L5_44274); t81281.next();) { const Value t81282 = listOf(t81281.now()); Value z_44291 = element(t81282, 0.0); Value w_44292 = element(t81282, 1.0); Value h4_44293 = element(t81282, 2.0);
(void)({ const Value t81283 = x_44206; ({ Arr* t81284 = array(1); spread(t81284, ({ const Value t81285[] = {Value(((num(e_44290) * num(w_44292)) * 0.5)), h4_44293, z_44291}; call(P15_44214, undefined, t81285, uint32_t(3)); })); const Value t81284r = invoke(t81283, NM(276), SITE(50554), t81284->a, uint32_t(t81284->n)); keep(t81284); t81284r; }); });
}
(void)({ const Value t81286 = x_44206; invoke(t81286, NM(291), SITE(50555), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t81287 = listOf(get(B14_44209, NM(681), SITE(50556))); Value a1_44294 = element(t81287, 1.0); Value w_44295 = element(t81287, 2.0); Value up6_44296 = element(t81287, 3.0); Value r4_44297 = add(get(B14_44209, NM(61), SITE(50557)), up6_44296); Value base11_44298 = ({ const Value t81291 = get(B14_44209, NM(459), SITE(50558)); truthy(t81291) ? t81291 : (truthy(({ const Value t81290 = get(B14_44209, NM(498), SITE(50560)); !truthy(t81290) ? t81290 : Value(less(({ Value t81289 = ({ Value t81288 = element(body3_44221, 0.0); add(t81288, element(body3_44221, 1.0)); }); add(t81289, element(body3_44221, 2.0)); }), Value(60.0), 0)); })) ? get(B14_44209, NM(498), SITE(50559)) : body3_44221); });
double a0_44299 = 90.0; double m3_44300 = 1000000000.0;
{ double a2_44308 = 40.0;
for (; (a2_44308 < 120.0); (void)(a2_44308 = (a2_44308 + 1.0))) {
{
const Value t81293 = listOf(f5353(r4_44297, a2_44308, B14_44209)); Value h4_44309 = element(t81293, 0.0); Value z_44310 = element(t81293, 1.0); double y_44311 = ((num(get(B14_44209, NM(145), SITE(50561))) - num(h4_44309)) / num(z_44310));
if ((y_44311 < m3_44300)) {
{
(void)(m3_44300 = y_44311);
(void)(a0_44299 = a2_44308);
}
}
}
} }
Value L5_44301 = Value(array()); Value R6_44302 = Value(array());
{ double a2_44312 = a0_44299;
for (; less(Value(a2_44312), a1_44294, 2); (void)(a2_44312 = (a2_44312 + 3.0))) {
{
const Value t81295 = listOf(f5353(r4_44297, a2_44312, B14_44209)); Value h4_44313 = element(t81295, 0.0); Value z_44314 = element(t81295, 1.0);
(void)({ const Value t81296 = L5_44301; ({ const Value t81297[] = {({ const Value t81298[] = {Value((-num(w_44295))), Value((num(h4_44313) - 0.022)), z_44314}; call(P15_44214, undefined, t81298, uint32_t(3)); })}; invoke(t81296, NM(2), SITE(50562), t81297, uint32_t(1)); }); });
(void)({ const Value t81299 = R6_44302; ({ const Value t81300[] = {({ const Value t81301[] = {w_44295, Value((num(h4_44313) - 0.022)), z_44314}; call(P15_44214, undefined, t81301, uint32_t(3)); })}; invoke(t81299, NM(2), SITE(50563), t81300, uint32_t(1)); }); });
}
} }
double wide4_44303 = (num(element(element(R6_44302, double(i32(num(lengthOf(R6_44302, SITE(50564)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_44212)); Value g_44304 = ({ const Value t81302 = x_44206; ({ const Value t81303[] = {Value((num(cx_44212) - wide4_44303)), Value(0.0), add(cx_44212, Value(wide4_44303)), Value(0.0)}; invoke(t81302, NM(301), SITE(50565), t81303, uint32_t(4)); }); });
for (Walk t81304(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t81304.next();) { const Value t81305 = listOf(t81304.now()); Value t_44315 = element(t81305, 0.0); Value k_44316 = element(t81305, 1.0);
(void)({ const Value t81306 = g_44304; ({ const Value t81307[] = {t_44315, f5349(f5351(base11_44298, k_44316), MISSING, q2_44208)}; invoke(t81306, NM(45), SITE(50566), t81307, uint32_t(2)); }); });
}
Value tip2_44305 = ({ Arr* t81308 = array(2); t81308->push(Value(0.0)); spread(t81308, f5353(r4_44297, a0_44299, B14_44209)); const Value t81308r = call(P15_44214, undefined, t81308->a, uint32_t(t81308->n)); keep(t81308); t81308r; }); Value e_44306 = element(R6_44302, 0.0);
(void)({ const Value t81309 = x_44206; invoke(t81309, NM(119), SITE(50567), nullptr, uint32_t(0)); });
(void)({ const Value t81310 = x_44206; ({ Arr* t81311 = array(1); spread(t81311, element(L5_44301, (num(lengthOf(L5_44301, SITE(50568))) - 1.0))); const Value t81311r = invoke(t81310, NM(326), SITE(50569), t81311->a, uint32_t(t81311->n)); keep(t81311); t81311r; }); });
{ double n3_44317 = (num(lengthOf(L5_44301, SITE(50570))) - 1.0);
for (; (n3_44317 >= 0.0); (n3_44317 = (n3_44317 - 1.0))) {
(void)({ const Value t81313 = x_44206; ({ Arr* t81314 = array(1); spread(t81314, element(L5_44301, n3_44317)); const Value t81314r = invoke(t81313, NM(276), SITE(50571), t81314->a, uint32_t(t81314->n)); keep(t81314); t81314r; }); });
} }
(void)({ const Value t81315 = x_44206; ({ Arr* t81316 = array(5); t81316->push(({ Value t81318 = element(element(L5_44301, 0.0), 0.0); add(t81318, Value((({ Value t81317 = element(tip2_44305, 0.0); (num(t81317) - num(element(element(L5_44301, 0.0), 0.0))); }) * 0.1))); })); t81316->push(({ Value t81320 = element(tip2_44305, 1.0); add(t81320, Value((({ Value t81319 = element(e_44306, 1.0); (num(t81319) - num(element(tip2_44305, 1.0))); }) * 0.25))); })); t81316->push(Value(({ Value t81322 = element(tip2_44305, 0.0); (num(t81322) - (({ Value t81321 = element(e_44306, 0.0); (num(t81321) - num(element(tip2_44305, 0.0))); }) * 0.55)); }))); t81316->push(element(tip2_44305, 1.0)); spread(t81316, tip2_44305); const Value t81316r = invoke(t81315, NM(338), SITE(50572), t81316->a, uint32_t(t81316->n)); keep(t81316); t81316r; }); });
(void)({ const Value t81323 = x_44206; ({ Arr* t81324 = array(5); t81324->push(({ Value t81326 = element(tip2_44305, 0.0); add(t81326, Value((({ Value t81325 = element(e_44306, 0.0); (num(t81325) - num(element(tip2_44305, 0.0))); }) * 0.55))); })); t81324->push(element(tip2_44305, 1.0)); t81324->push(Value(({ Value t81328 = element(e_44306, 0.0); (num(t81328) - (({ Value t81327 = element(e_44306, 0.0); (num(t81327) - num(element(tip2_44305, 0.0))); }) * 0.1)); }))); t81324->push(({ Value t81330 = element(tip2_44305, 1.0); add(t81330, Value((({ Value t81329 = element(e_44306, 1.0); (num(t81329) - num(element(tip2_44305, 1.0))); }) * 0.25))); })); spread(t81324, e_44306); const Value t81324r = invoke(t81323, NM(338), SITE(50573), t81324->a, uint32_t(t81324->n)); keep(t81324); t81324r; }); });
for (Walk t81331(R6_44302); t81331.next();) { Value q3_44318 = t81331.now();
(void)({ const Value t81332 = x_44206; ({ Arr* t81333 = array(1); spread(t81333, q3_44318); const Value t81333r = invoke(t81332, NM(276), SITE(50574), t81333->a, uint32_t(t81333->n)); keep(t81333); t81333r; }); });
}
(void)({ const Value t81334 = x_44206; invoke(t81334, NM(277), SITE(50575), nullptr, uint32_t(0)); });
(void)({ const Value t81335 = g_44304; set(x_44206, NM(27), t81335, SITE(50576)); t81335; });
(void)({ const Value t81336 = x_44206; invoke(t81336, NM(204), SITE(50577), nullptr, uint32_t(0)); });
(void)({ const Value t81337 = f5349(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_44208); set(x_44206, NM(289), t81337, SITE(50578)); t81337; });
(void)({ const double t81338 = 1.2; set(x_44206, NM(290), Value(t81338), SITE(50579)); t81338; });
(void)({ const Value t81339 = x_44206; invoke(t81339, NM(291), SITE(50580), nullptr, uint32_t(0)); });
Value sh4_44307 = ({ const Value t81340 = x_44206; ({ const Value t81341[] = {Value(0.0), element(tip2_44305, 1.0), Value(0.0), ({ Value t81344 = element(tip2_44305, 1.0); add(t81344, Value((({ Value t81343 = ({ Value t81342 = get(box11_44207, NM(8), SITE(50581)); add(t81342, get(box11_44207, NM(140), SITE(50582))); }); (num(t81343) - num(element(tip2_44305, 1.0))); }) * 0.6))); })}; invoke(t81340, NM(301), SITE(50583), t81341, uint32_t(4)); }); });
(void)({ const Value t81345 = sh4_44307; ({ const Value t81346[] = {Value(0.0), TX(2771)}; invoke(t81345, NM(45), SITE(50584), t81346, uint32_t(2)); }); });
(void)({ const Value t81347 = sh4_44307; ({ const Value t81348[] = {Value(0.35), TX(2772)}; invoke(t81347, NM(45), SITE(50585), t81348, uint32_t(2)); }); });
(void)({ const Value t81349 = sh4_44307; ({ const Value t81350[] = {Value(1.0), TX(2773)}; invoke(t81349, NM(45), SITE(50586), t81350, uint32_t(2)); }); });
(void)({ const Value t81351 = sh4_44307; set(x_44206, NM(27), t81351, SITE(50587)); t81351; });
(void)({ const Value t81352 = x_44206; invoke(t81352, NM(204), SITE(50588), nullptr, uint32_t(0)); });
(void)({ const Value t81353 = f5349(f5351(base11_44298, Value(0.45)), 0.7, q2_44208); set(x_44206, NM(289), t81353, SITE(50589)); t81353; });
(void)({ const double t81354 = 1.0; set(x_44206, NM(290), Value(t81354), SITE(50590)); t81354; });
for (Walk t81355(listed({Value((-1.0)), Value(1.0)})); t81355.next();) { Value s2_44319 = t81355.now();
{
(void)({ const Value t81356 = x_44206; invoke(t81356, NM(119), SITE(50591), nullptr, uint32_t(0)); });
{ double a2_44320 = (a0_44299 + 3.0);
for (; less(Value(a2_44320), a1_44294, 2); (void)(a2_44320 = (a2_44320 + 3.0))) {
{
const Value t81358 = listOf(f5353(r4_44297, a2_44320, B14_44209)); Value h4_44321 = element(t81358, 0.0); Value z_44322 = element(t81358, 1.0);
(void)({ const Value t81359 = x_44206; ({ Arr* t81360 = array(1); spread(t81360, ({ const Value t81361[] = {Value(((num(s2_44319) * num(w_44295)) * 0.86)), Value((num(h4_44321) - 0.014)), z_44322}; call(P15_44214, undefined, t81361, uint32_t(3)); })); const Value t81360r = invoke(t81359, NM(276), SITE(50592), t81360->a, uint32_t(t81360->n)); keep(t81360); t81360r; }); });
}
} }
(void)({ const Value t81362 = x_44206; invoke(t81362, NM(291), SITE(50593), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t81363 = x_44206; invoke(t81363, NM(40), SITE(50594), nullptr, uint32_t(0)); });
return undefined;
}
// speed 156829
double f5434(double k_44816, Value pos_44805) { Globals& G = *now_; 
return (({ double t82470 = ({ Value t82469 = ({ const Value t82467[] = {pos_44805, Value(((k_44816 / 2.0) + 1.2))}; call(G.at15_5195, undefined, t82467, uint32_t(2)); }); (num(t82469) - num(({ const Value t82468[] = {pos_44805, Value(((k_44816 / 2.0) - 1.2))}; call(G.at15_5195, undefined, t82468, uint32_t(2)); }))); }); (t82470 / (Jmin(((k_44816 / 2.0) + 1.2), (num(lengthOf(pos_44805, SITE(51256))) - 1.0)) - Jmax(((k_44816 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// function 165393
Value w5500(const Call& c) { (void)c;   Box* z_45370 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* short2_45371 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x_45352 = c.fn->held_()[2];  Value q2_45374 = c[0]; 
return ({ Value t83483 = z_45370->v; f5498(q2_45374, t83483, short2_45371->v, x_45352); });
}
// function 171780
Value w5562(const Call& c) { (void)c;     Value f3_45779 = c[0]; 
return made(SHAPE(838), {f3_45779, Value(false)});
}
// over25 171985
Value f5564(Value s2_45785, Value k_45786) { 
(void)({ const Value t84203 = ({ const Value t84202 = get(s2_45785, NM(2158), SITE(52788)); Value t84201 = get(t84202, NM(2163), SITE(52786)); if (!truthy(t84201)) { t84201 = Value(array()); set(t84202, NM(2163), t84201, SITE(52787)); } t84201; }); ({ const Value t84204[] = {k_45786}; invoke(t84203, NM(2), SITE(52789), t84204, uint32_t(1)); }); });
(void)({ const Value t84205 = null; set(get(s2_45785, NM(2158), SITE(52790)), NM(2161), t84205, SITE(52791)); t84205; });
return undefined;
}
// n3 173120
double f5694(Value s2_46171, Value D11_46078) { 
return (truthy(get(s2_46171, NM(2212), SITE(53831))) ? (({ Value t85242 = ({ const Value t85240 = D11_46078; ({ const Value t85241[] = {s2_46171}; invoke(t85240, NM(1463), SITE(53828), t85241, uint32_t(1)); }); }); (num(t85242) - num(get(get(s2_46171, NM(2212), SITE(53829)), NM(81), SITE(53830)))); }) + 1.0) : 0.0);
}
Value w5694(const Call& c) { (void)c; const Value D11_46078 = c.fn->held_()[0]; return Value(f5694(c[0], D11_46078)); }
// on14 173991
Value f5782(Value k_46491, Value mine7_46482, Value car3_46479, Value out10_46486) { 
if (truthy(({ const Value t86055 = mine7_46482; !truthy(t86055) ? t86055 : Value(!truthy(element(get(car3_46479, NM(2074), SITE(54597)), k_46491))); }))) {
(void)({ const Value t86056 = out10_46486; ({ const Value t86057[] = {k_46491}; invoke(t86056, NM(2), SITE(54598), t86057, uint32_t(1)); }); });
}
return undefined;
}
// function 174178
Value w5808(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46564 = c.fn->held_()[0];  Value i2_46580 = c[0]; 
return Value(({ Value t86307 = get(element(G.CARS6_5767, i2_46580), NM(2178), SITE(54776)); less(t86307, Value(Jmin(3.0, num(add(({ const Value t86306[] = {s2_46564}; call(G.tier_5926, undefined, t86306, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// sponsorOffers 174472
Value f5849(Value s2_46713) { Globals& G = *now_; 
double k_46714 = (1.0 + (num(get(s2_46713, NM(91), SITE(55219))) / 28.0)); Value list5_46715 = ({ const Value t86797[] = {s2_46713, ({ const Value t86798 = G.SPONSORS_5826; ({ const Value t86799[] = {Value(function(w5850, "", 1, {s2_46713}, 2))}; invoke(t86798, NM(70), SITE(55220), t86799, uint32_t(1)); }); })}; call(G.shuffle_5764, undefined, t86797, uint32_t(2)); }); Value easy2_46716 = ({ const Value t86800[] = {s2_46713, listed({TX(771), TX(3499), TX(3500)})}; call(G.pick4_5761, undefined, t86800, uint32_t(2)); }); Value hard_46717 = ({ const Value t86801[] = {s2_46713, listed({TX(3501), TX(264), TX(3502), TX(3503)})}; call(G.pick4_5761, undefined, t86801, uint32_t(2)); });
if (less(lengthOf(list5_46715, SITE(55221)), Value(2.0), 0)) {
return Value(array());
}

return listed({f5852(element(list5_46715, 0.0), easy2_46716, 150.0, s2_46713, k_46714), ({ Value t86802 = element(list5_46715, 1.0); f5852(t86802, hard_46717, (equal(hard_46717, TX(264)) ? 420.0 : 330.0), s2_46713, k_46714); })});
}
Value w5849(const Call& c) { (void)c;  return Value(f5849(c[0])); }
// callAfter 175812
Value f5912(Value a2_46934, Value b_46935) { 

if (({ Value t87601 = f5913(b_46935); less(t87601, f5913(a2_46934), 1); })) {
return TX(3650);
}
if (truthy(({ const bool t87603 = (less(get(b_46935, NM(2121), SITE(56020)), Value(0.0), 0) && less(get(a2_46934, NM(2121), SITE(56021)), Value(0.0), 3)); t87603 ? Value(t87603) : ({ const Value t87602 = get(get(b_46935, NM(2158), SITE(56022)), NM(2162), SITE(56023)); !truthy(t87602) ? t87602 : Value(!truthy(get(get(a2_46934, NM(2158), SITE(56024)), NM(2162), SITE(56025)))); }); }))) {
return TX(3651);
}
if (truthy(({ const Value t87606 = ({ const Value t87605 = ({ const Value t87604 = get(a2_46934, NM(2255), SITE(56026)); !truthy(t87604) ? t87604 : Value(equal(get(get(a2_46934, NM(2255), SITE(56027)), NM(1913), SITE(56028)), TX(969))); }); !truthy(t87605) ? t87605 : f5914(b_46935); }); !truthy(t87606) ? t87606 : Value(less(get(get(b_46935, NM(2255), SITE(56029)), NM(2235), SITE(56030)), Value(1.0), 1)); }))) {
return TX(3652);
}

if ((({ Value t87607 = f5915(b_46935); less(t87607, f5915(a2_46934), 1); }) && !equal(({ Value t87609; t87609 = ({ const Value t87610 = get(b_46935, NM(2255), SITE(56031)); if (t87610.none()) goto L87608; get(t87610, NM(83), SITE(56032)); }); L87608: t87609; }), TX(3554)))) {
return TX(3653);
}
return null;
}
// wearRun 175968
Value f5919(Value s2_46966, Value e_46967, Value car3_46968, Value res_46969, Value start3_46970, Value notes_46971) { Globals& G = *now_; 
Value c2_46972 = ({ const Value t87832 = ({ Value t87831 = G.CARS6_5767; element(t87831, get(car3_46968, NM(532), SITE(56305))); }); truthy(t87832) ? t87832 : made(SHAPE(969), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_46973 = ({ double t87841 = ({ double t87840 = ({ double t87838 = Jpow(({ Value t87836 = ({ Value t87834 = get(({ Value t87833 = G.T5_5772; element(t87833, get(car3_46968, NM(532), SITE(56306))); }), NM(2022), SITE(56307)); element(t87834, get(e_46967, NM(1458), SITE(56308))); }); (num(t87836) / num(element(get(({ Value t87835 = G.T5_5772; element(t87835, get(car3_46968, NM(532), SITE(56309))); }), NM(2022), SITE(56310)), 2.0))); }), 0.7); (t87838 * num(({ Value t87837 = G.LEVELWEAR_5807; element(t87837, get(s2_46966, NM(677), SITE(56311))); }))); }); (t87840 * num(({ const Value t87839[] = {car3_46968}; call(G.spare3_5892, undefined, t87839, uint32_t(1)); }))); }); (t87841 * (truthy(get(e_46967, NM(2074), SITE(56312))) ? 0.8 : 1.0)); }); Value ty_46974 = ({ Value t87842 = G.TYRES2_5786; element(t87842, get(get(car3_46968, NM(1845), SITE(56313)), NM(83), SITE(56314))); }); Value out10_46976 = made(SHAPE(970), {Value(false), TX(2)}); double newEng_46977 = (less(get(car3_46968, NM(1628), SITE(56315)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_46978 = f5920(TX(1567), get(res_46969, NM(2001), SITE(56316)), start3_46970); double dB_46979 = f5920(TX(3006), get(res_46969, NM(2008), SITE(56317)), start3_46970); double dT_46980 = f5920(TX(3303), get(res_46969, NM(1845), SITE(56318)), start3_46970);
(void)({ const double t87852 = Jmax(0.0, ({ double t87851 = (num(get(car3_46968, NM(2001), SITE(56319))) - dE_46978); (t87851 - ({ double t87850 = (({ double t87848 = ({ double t87846 = ({ double t87844 = (num(get(c2_46972, NM(785), SITE(56320))) * k_46973); (t87844 * num(({ const Value t87843[] = {car3_46968, TX(3028)}; call(G.wearOf_5839, undefined, t87843, uint32_t(2)); }))); }); (t87846 * num(({ const Value t87845[] = {car3_46968}; call(G.mixWear_5852, undefined, t87845, uint32_t(1)); }))); }); (t87848 * num(({ const Value t87847 = get(car3_46968, NM(2153), SITE(56321)); truthy(t87847) ? t87847 : Value(1.0); }))); }) * newEng_46977); (t87850 * (truthy(({ const Value t87849 = get(e_46967, NM(1445), SITE(56322)); !truthy(t87849) ? t87849 : Value(!truthy(get(e_46967, NM(2355), SITE(56323)))); })) ? 1.5 : 1.0)); })); })); set(car3_46968, NM(2001), Value(t87852), SITE(56324)); t87852; });
(void)({ const double t87856 = Jmax(0.0, ({ double t87855 = (num(get(car3_46968, NM(2008), SITE(56325))) - dB_46979); (t87855 - ({ double t87854 = ((0.38 * k_46973) * num(get(ty_46974, NM(2379), SITE(56326)))); (t87854 * num(({ const Value t87853[] = {car3_46968, TX(178)}; call(G.wearOf_5839, undefined, t87853, uint32_t(2)); }))); })); })); set(car3_46968, NM(2008), Value(t87856), SITE(56327)); t87856; });
(void)({ const double t87858 = Jmax(0.0, ({ Value t87857 = get(car3_46968, NM(2152), SITE(56328)); (num(t87857) - ((0.85 * k_46973) * num(get(ty_46974, NM(2379), SITE(56329))))); })); set(car3_46968, NM(2152), Value(t87858), SITE(56330)); t87858; });
if (truthy(get(c2_46972, NM(2151), SITE(56331)))) {
(void)({ const double t87859 = Jmax(0.0, (num(get(car3_46968, NM(2154), SITE(56332))) - (0.35 * k_46973))); set(car3_46968, NM(2154), Value(t87859), SITE(56333)); t87859; });
}
if (truthy(get(res_46969, NM(2154), SITE(56334)))) {
(void)({ const double t87860 = 0.0; set(car3_46968, NM(2154), Value(t87860), SITE(56335)); t87860; });
}
(void)({ Value t87863 = get(car3_46968, NM(1845), SITE(56340)); ({ const double t87862 = (truthy(get(res_46969, NM(2260), SITE(56339))) ? 0.0 : Jmax(0.0, ({ Value t87861 = get(get(car3_46968, NM(1845), SITE(56336)), NM(12), SITE(56337)); (num(t87861) - Jmax((dT_46980 * 0.5), (100.0 / num(get(ty_46974, NM(1093), SITE(56338)))))); }))); set(t87863, NM(12), Value(t87862), SITE(56341)); t87862; }); });
if (less(get(res_46969, NM(2304), SITE(56342)), Value(0.0), 1)) {
{
(void)({ const double t87867 = Jmax(0.0, num(({ const Value t87864[] = {Value(({ Value t87866 = ({ const Value t87865 = get(car3_46968, NM(924), SITE(56343)); truthy(t87865) ? t87865 : Value(0.0); }); (num(t87866) - (num(get(res_46969, NM(2304), SITE(56344))) / 0.3)); }))}; call(G.r2_5753, undefined, t87864, uint32_t(1)); }))); set(car3_46968, NM(924), Value(t87867), SITE(56345)); t87867; });
(void)({ const bool t87868 = true; set(e_46967, NM(2380), Value(t87868), SITE(56346)); t87868; });
}
}
if (less(get(car3_46968, NM(1628), SITE(56347)), Value(800.0), 0)) {
(void)({ const bool t87869 = true; set(car3_46968, NM(2381), Value(t87869), SITE(56348)); t87869; });
}
if (((dE_46978 > 4.0) && !truthy(get(car3_46968, NM(2161), SITE(56349))))) {
{
(void)({ const Value t87870 = notes_46971; ({ const Value t87871[] = {TX(3662)}; invoke(t87870, NM(2), SITE(56350), t87871, uint32_t(1)); }); });
}
}
if (((dB_46979 > 4.0) && !truthy(get(car3_46968, NM(2161), SITE(56351))))) {
(void)({ const Value t87872 = notes_46971; ({ const Value t87873[] = {TX(3663)}; invoke(t87872, NM(2), SITE(56352), t87873, uint32_t(1)); }); });
}
if (truthy(({ const bool t87875 = (less(get(car3_46968, NM(2001), SITE(56353)), Value(0.0), 1) && less(get(car3_46968, NM(2001), SITE(56354)), Value(22.0), 0)); !t87875 ? Value(t87875) : ({ const Value t87874[] = {s2_46966, Value(((22.0 - num(get(car3_46968, NM(2001), SITE(56355)))) / 130.0))}; call(G.hit_5763, undefined, t87874, uint32_t(2)); }); }))) {
(void)({ const double t87876 = 0.0; set(car3_46968, NM(2001), Value(t87876), SITE(56356)); t87876; });
}
if (truthy(get(car3_46968, NM(2161), SITE(56357)))) {
{
Value t_46983 = ({ const Value t87877 = G.W8_6022; ({ const Value t87878[] = {s2_46966, car3_46968, TX(52)}; invoke(t87877, NM(2139), SITE(56358), t87878, uint32_t(3)); }); });
(void)({ const Value t87882 = glue({TX(3641), ({ const Value t87881 = get(({ Value t87879 = G.DOOMED_131; element(t87879, get(car3_46968, NM(2161), SITE(56359))); }), NM(1946), SITE(56360)); truthy(t87881) ? t87881 : get(({ Value t87880 = G.DOOMED_131; element(t87880, get(car3_46968, NM(2161), SITE(56361))); }), NM(225), SITE(56362)); }), TX(3664)}); set(out10_46976, NM(2373), t87882, SITE(56363)); t87882; });
(void)({ const bool t87883 = true; set(out10_46976, NM(1124), Value(t87883), SITE(56364)); t87883; });
(void)({ const Value t87884 = notes_46971; ({ const Value t87885[] = {t_46983}; invoke(t87884, NM(2), SITE(56365), t87885, uint32_t(1)); }); });
return out10_46976;
}
}
{
Value t_46984 = ({ const Value t87886 = G.W8_6022; ({ const Value t87887[] = {s2_46966, car3_46968}; invoke(t87886, NM(446), SITE(56366), t87887, uint32_t(2)); }); });
if (truthy(t_46984)) {
(void)({ const Value t87888 = notes_46971; ({ const Value t87889[] = {t_46984}; invoke(t87888, NM(2), SITE(56367), t87889, uint32_t(1)); }); });
}
}
for (Walk t87890(listed({listed({TX(1567), TX(1567), listed({TX(3665), TX(3666), TX(3667)})}), listed({TX(3006), TX(3006), listed({TX(3668), TX(3669)})}), listed({TX(3007), TX(3007), listed({TX(3670), TX(3671)})})})); t87890.next();) { const Value t87891 = listOf(t87890.now()); Value f3_46985 = element(t87891, 0.0); Value name_46986 = element(t87891, 1.0); Value what_46987 = element(t87891, 2.0);
if ((less(element(car3_46968, f3_46985), Value(0.0), 2) && !truthy(get(out10_46976, NM(2373), SITE(56368))))) {
{
(void)({ const Value t87892 = glue({TX(3641), name_46986, TX(3664)}); set(out10_46976, NM(2373), t87892, SITE(56369)); t87892; });
(void)({ const bool t87893 = true; set(out10_46976, NM(1124), Value(t87893), SITE(56370)); t87893; });
(void)({ const Value t87894 = notes_46971; ({ const Value t87895[] = {({ const Value t87896[] = {s2_46966, add(TX(3672), f3_46985), what_46987}; call(G.say3_5765, undefined, t87896, uint32_t(3)); })}; invoke(t87894, NM(2), SITE(56371), t87895, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_46968, NM(2001), SITE(56372)), Value(0.0), 1) && less(get(car3_46968, NM(2001), SITE(56373)), Value(15.0), 0)) && !truthy(get(car3_46968, NM(1529), SITE(56374))))) {
{
(void)({ const bool t87897 = true; set(car3_46968, NM(1529), Value(t87897), SITE(56375)); t87897; });
(void)({ const Value t87898 = notes_46971; ({ const Value t87899[] = {TX(3673)}; invoke(t87898, NM(2), SITE(56376), t87899, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t87901 = ({ const bool t87900 = less(get(car3_46968, NM(2154), SITE(56377)), Value(0.0), 2); !t87900 ? Value(t87900) : get(c2_46972, NM(2151), SITE(56378)); }); !truthy(t87901) ? t87901 : Value(!truthy(get(car3_46968, NM(2382), SITE(56379)))); }))) {
{
(void)({ const bool t87902 = true; set(car3_46968, NM(2382), Value(t87902), SITE(56380)); t87902; });
(void)({ const Value t87903 = notes_46971; ({ const Value t87904[] = {TX(3674)}; invoke(t87903, NM(2), SITE(56381), t87904, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t87905 = get(c2_46972, NM(2151), SITE(56382)); !truthy(t87905) ? t87905 : Value(less(get(car3_46968, NM(2154), SITE(56383)), Value(0.0), 1)); }))) {
(void)({ const bool t87906 = false; set(car3_46968, NM(2382), Value(t87906), SITE(56384)); t87906; });
}
if (less(get(car3_46968, NM(2001), SITE(56385)), Value(30.0), 1)) {
(void)({ const bool t87907 = false; set(car3_46968, NM(1529), Value(t87907), SITE(56386)); t87907; });
}
if (less(get(res_46969, NM(2210), SITE(56387)), Value(0.0), 1)) {
{
(void)({ const bool t87908 = true; set(out10_46976, NM(1124), Value(t87908), SITE(56388)); t87908; });
Value l_46988 = Value(array());
(void)f5922(s2_46966, e_46967, car3_46968, num(get(res_46969, NM(2210), SITE(56389))), l_46988, out10_46976);
if (truthy(get(out10_46976, NM(2372), SITE(56390)))) {
(void)({ const double t87909 = 0.0; set(notes_46971, NM(82), Value(t87909), SITE(56391)); t87909; });
}
(void)({ const Value t87910 = l_46988; ({ const Value t87911[] = {glue({TX(3675), Value(Jround(num(get(res_46969, NM(2210), SITE(56392))))), TX(3676)})}; invoke(t87910, NM(1190), SITE(56393), t87911, uint32_t(1)); }); });
(void)({ const Value t87914 = made(SHAPE(971), {Value(Jround(num(get(res_46969, NM(2210), SITE(56394))))), Value(!!truthy(get(out10_46976, NM(2373), SITE(56395)))), ({ const Value t87912 = l_46988; ({ const Value t87913[] = {TX(67)}; invoke(t87912, NM(17), SITE(56396), t87913, uint32_t(1)); }); })}); set(e_46967, NM(2210), t87914, SITE(56397)); t87914; });
(void)({ const Value t87915 = notes_46971; ({ Arr* t87916 = array(1); spread(t87916, l_46988); const Value t87916r = invoke(t87915, NM(1190), SITE(56398), t87916->a, uint32_t(t87916->n)); keep(t87916); t87916r; }); });
}
}
return out10_46976;
}
// drop4 175969
double f5920(Value f3_46981, Value v_46982, Value start3_46970) { 
return (looseEqual(v_46982, null) ? 0.0 : Jmax(0.0, (num(element(start3_46970, f3_46981)) - num(v_46982))));
}
// function 176548
Value w5973(const Call& c) { (void)c;   const Value s2_47162 = c.fn->held_()[0];  Value k_47183 = c[0]; 
return f5871(s2_47162, k_47183);
}
// function 178273
Value w6108(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47633 = c[0]; 
return ({ const Value t89941[] = {p3_47633, Value(0.14), TX(4224)}; call(G.spanner_2463, undefined, t89941, uint32_t(3)); });
}
// pipe3 178630
Value f6136(Value c2_47735) { Globals& G = *now_; 
const Value t90124 = c2_47735; needObject(t90124); Value G23_47736 = get(t90124, NM(678), SITE(58206)); Value up6_47737 = ({ const Value t90125[] = {G23_47736}; call(G.heightFor_6094, undefined, t90125, uint32_t(1)); }); double X_47738 = ({ Value t90127 = add(get(G23_47736, NM(394), SITE(58207)), Value(0.5)); Jmax(num(t90127), (({ Value t90126 = get(get(G23_47736, NM(158), SITE(58208)), NM(7), SITE(58209)); (num(t90126) - num(get(get(G23_47736, NM(158), SITE(58210)), NM(61), SITE(58211)))); }) - 0.02)); }); double y02_47739 = (num(add(up6_47737, get(G23_47736, NM(813), SITE(58212)))) - 0.08); double d_47740 = 1.0; double x_47741 = (X_47738 + 0.86); double fl_47742 = (num(get(G23_47736, NM(394), SITE(58213))) - 0.5); Value HITS_47743 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(1005), {TX(4241), listed({Value((X_47738 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t90128 = get(c2_47735, NM(1481), SITE(58214)); truthy(t90128) ? t90128 : get(c2_47735, NM(425), SITE(58215)); }), TX(4241)})}), ({ Arr* t90129 = array(3); spread(t90129, ({ const Value t90130[] = {HITS_47743, TX(4246)}; call(G.cue_6082, undefined, t90130, uint32_t(2)); })); t90129->push(listed({Value(1.08), TX(4247)})); spread(t90129, ({ const Value t90131[] = {({ const Value t90132[] = {Value(2.95), Value(4.8)}; call(G.backs2_6078, undefined, t90132, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t90131, uint32_t(2)); })); Value{t90129}; }), Value(function(w6137, "at", 1, {c2_47735, Value(x_47741), Value(d_47740), Value(y02_47739), Value(X_47738), HITS_47743, up6_47737, Value(fl_47742)}, 0))});
}
// function 179216
Value w6195(const Call& c) { (void)c;   const Value z_47929 = c.fn->held_()[0]; const Value t_47923 = c.fn->held_()[1]; const Value d_47924 = c.fn->held_()[2];  Value p3_47935 = c[0]; 
(void)({ const Value t90657 = p3_47935; ({ const Value t90658[] = {TX(4371), Value(0.0), f6190(listed({Value(84.0), Value(64.0), Value(48.0)}), d_47924), Value(0.03)}; invoke(t90657, NM(473), SITE(58464), t90658, uint32_t(4)); }); });
if (!equal(z_47929, TX(4372))) {
for (Walk t90659(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t90659.next();) { const Value t90660 = listOf(t90659.now()); Value a2_47936 = element(t90660, 0.0); Value b_47937 = element(t90660, 1.0); Value r4_47938 = element(t90660, 2.0);
(void)({ const Value t90661 = p3_47935; ({ const Value t90662[] = {add(a2_47936, Value((0.005 * std::sin(num(add(t_47923, Value((num(b_47937) * 9.0)))))))), b_47937, r4_47938, f6190((equal(z_47929, TX(4373)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_47929, TX(4370)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_47924), Value(0.0)}; invoke(t90661, NM(171), SITE(58465), t90662, uint32_t(5)); }); });
}
}
if ((equal(z_47929, TX(4370)) || equal(z_47929, TX(4374)))) {
{ double n3_47939 = 0.0;
for (; (n3_47939 < 6.0); (n3_47939 = (n3_47939 + 1.0))) {
(void)({ const Value t90664 = p3_47935; ({ const Value t90665[] = {Value(((-0.16) + (n3_47939 * 0.06))), Value((0.44 + (Jmod((n3_47939 * 5.0), 4.0) * 0.045))), Value(0.014), f6190(listed({Value(190.0), Value(52.0), Value(38.0)}), d_47924), Value(0.0)}; invoke(t90664, NM(171), SITE(58466), t90665, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 181824
Value w6364(const Call& c) { (void)c;     Value p2_48489 = c[0]; 
return f6347(p2_48489, undefined);
}
// at 182298
Value w6511(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48906 = c.fn->held_()[0]; const bool v_48905 = truthy(c.fn->held_()[1]); const Value d_48902 = c.fn->held_()[2]; const Value G23_48904 = c.fn->held_()[3];  Value t_48909 = c[0]; 
Value r4_48910 = ({ Value t93113 = listed({listed({Value(0.0), add(X_48906, Value(0.95)), TX(635)}), listed({Value(3.6), add(X_48906, Value(0.95)), TX(4244)}), listed({Value(8.0), add(X_48906, Value(0.95)), TX(509)})}); f6115(t_48909, TX(3052), t93113, made(SHAPE(273), {Value((-1.0))})); }); Value z_48911 = ({ Value t93114 = listed({listed({Value(0.0), add(X_48906, Value(1.6)), TX(509)}), listed({Value((v_48905 ? 8.0 : 5.0)), add(X_48906, Value(1.6)), TX(635)}), listed({Value(9.0), add(X_48906, Value(1.6)), TX(1568)})}); f6115(t_48909, TX(3071), t93114, made(SHAPE(273), {Value((-1.0))})); }); Value y_48912 = made(SHAPE(1079), {TX(3155), Value((num(X_48906) - 0.05)), Value(1.0), (less(t_48909, Value(9.0), 0) ? TX(1400) : TX(509)), t_48909});
if (equal(get(d_48902, NM(152), SITE(59876)), TX(4686))) {
(void)({ const double t93115 = 1.0; set(r4_48910, NM(286), Value(t93115), SITE(59877)); t93115; });
}
if (truthy(({ const Value t93116[] = {t_48909, Value(3.6), Value(8.0)}; call(G.on7_6243, undefined, t93116, uint32_t(3)); }))) {
{
(void)({ const Value t93117 = made(SHAPE(1092), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r4_48910, NM(892), t93117, SITE(59878)); t93117; });
}
}
return ({ Obj* t93118 = object(3); copyInto(t93118, ({ const Value t93119[] = {d_48902, G23_48904, t_48909}; call(G.dead_6270, undefined, t93119, uint32_t(3)); })); t93118->put(NM(2426), listed({z_48911, r4_48910, y_48912})); t93118->put(NM(149), listed({Value(function(w6512, "", 1, {t_48909, X_48906, Value(v_48905)}, 2))})); Value{t93118}; });
}
// at 182444
Value w6535(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48991 = c.fn->held_()[0]; const double D11_48996 = num(c.fn->held_()[1]); const double A3_48993 = num(c.fn->held_()[2]); const Value px3_48999 = c.fn->held_()[3]; const Value from4_48990 = c.fn->held_()[4]; const Value way4_48997 = c.fn->held_()[5]; const double B14_48994 = num(c.fn->held_()[6]); const double C7_48995 = num(c.fn->held_()[7]); const Value col_48992 = c.fn->held_()[8]; const Value drip2_49000 = c.fn->held_()[9]; const double dy_49001 = num(c.fn->held_()[10]);  Value t_49003 = c[0]; 
Value sheet10_49004 = Value(function(w6536, "sheet10", 1, {G23_48991, t_49003, Value(D11_48996), Value(A3_48993)}, 2));
if (less(t_49003, Value(A3_48993), 0)) {
{
Value n3_49018 = ({ const Value t93319[] = {Value((num(t_49003) / 0.82))}; call(G.clamp53_6285, undefined, t93319, uint32_t(1)); }); Value m4_49019 = ({ Value t93320 = listed({listed({Value(0.0), px3_48999, TX(4392)})}); f6115(t_49003, TX(3159), t93320, made(SHAPE(273), {Value((-1.0))})); });
(void)({ double t93323 = ({ double t93321 = (num(px3_48999) - 0.5); (t93321 + (0.1 * std::sin((num(t_49003) * 11.0)))); }); double t93324 = ({ double t93322 = (truthy(get(G23_48991, NM(589), SITE(60037))) ? 0.62 : (num(get(G23_48991, NM(227), SITE(60036))) * 0.8)); (t93322 + (0.05 * std::sin((num(t_49003) * 7.0)))); }); f6116(m4_49019, Value(t93323), Value(t93324), made(SHAPE(1101), {Value(1.0), Value(0.12)})); });
return made(SHAPE(1102), {made(SHAPE(1103), {made(SHAPE(1104), {from4_48990, Value(array()), made(SHAPE(1105), {add(Value(0.25), n3_49018), Value(1.0)})})}), made(SHAPE(1106), {null}), listed({sheet10_49004}), listed({m4_49019})});
}
}
if (less(t_49003, Value(D11_48996), 0)) {
{
Value q2_49020 = ({ Obj* t93325 = object(2); copyInto(t93325, ({ const Value t93326 = way4_48997; ({ const Value t93327[] = {t_49003}; invoke(t93326, NM(81), SITE(60038), t93327, uint32_t(1)); }); })); t93325->put(NM(174), t_49003); Value{t93325}; }); Value m4_49021 = f6531(TX(3159), q2_49020, t_49003, 0.0, made(SHAPE(1107), {Value(1.0), TX(4724)})); Value go4_49022 = ({ const Value t93330 = ({ const Value t93328[] = {t_49003, Value((A3_48993 + 0.06)), Value((B14_48994 - 0.02))}; call(G.on8_6288, undefined, t93328, uint32_t(3)); }); truthy(t93330) ? t93330 : ({ const Value t93329[] = {t_49003, Value((C7_48995 + 0.06)), Value((D11_48996 - 0.04))}; call(G.on8_6288, undefined, t93329, uint32_t(3)); }); });
return made(SHAPE(1108), {made(SHAPE(1103), {made(SHAPE(1104), {from4_48990, get(q2_49020, NM(1069), SITE(60039)), made(SHAPE(1105), {Value(2.0), Value(1.0)})})}), made(SHAPE(1109), {Value(true), null}), listed({sheet10_49004}), listed({m4_49021}), listed({({ const Value t93331[] = {m4_49021, Value((num(get(G23_48991, NM(394), SITE(60040))) - 2.4)), Value(0.3), TX(4770)}; call(G.hose_6295, undefined, t93331, uint32_t(4)); })}), (truthy(go4_49022) ? ({ const Value t93332[] = {q2_49020, col_48992, Value(false)}; call(G.mist4_6294, undefined, t93332, uint32_t(3)); }) : null)});
}
}
double u_49005 = (num(t_49003) - D11_48996); Value run9_49006 = ({ const Value t93333[] = {Value(u_49005), Value(0.1), Value(1.0)}; call(G.S38_6287, undefined, t93333, uint32_t(3)); }); Value m3_49007 = ({ Value t93334 = listed({listed({Value(0.0), add(drip2_49000, Value(0.72)), TX(4244), made(SHAPE(182), {TX(1231)})}), listed({Value(0.62), add(drip2_49000, Value(0.72)), TX(1446)})}); f6115(Value(u_49005), TX(3159), t93334, made(SHAPE(1110), {Value((-1.0)), Value(0.0)})); });
if ((u_49005 < 0.55)) {
(void)f6116(m3_49007, add(drip2_49000, Value(0.2)), Value((dy_49001 + 0.12)), undefined);
}
Value deep4_49008 = glue({TX(218), ({ const Value t93336 = ({ const Value t93335[] = {col_48992}; call(G.rgb11_6292, undefined, t93335, uint32_t(1)); }); ({ const Value t93337[] = {Value(function(w6538, "", 1, {}, 2))}; invoke(t93336, NM(16), SITE(60041), t93337, uint32_t(1)); }); }), TX(4771)}); Value lit8_49009 = glue({TX(218), ({ const Value t93339 = ({ const Value t93338[] = {col_48992}; call(G.rgb11_6292, undefined, t93338, uint32_t(1)); }); ({ const Value t93340[] = {Value(function(w6539, "", 1, {}, 2))}; invoke(t93339, NM(16), SITE(60042), t93340, uint32_t(1)); }); }), TX(4772)});
return made(SHAPE(1111), {made(SHAPE(1103), {made(SHAPE(1104), {from4_48990, null, made(SHAPE(1105), {Value(2.0), Value(1.0)})})}), listed({sheet10_49004}), listed({m3_49007}), listed({Value(function(w6540, "", 1, {Value(dy_49001), run9_49006, G23_48991, drip2_49000, deep4_49008, lit8_49009}, 2))})});
}
// at 185415
Value w6690(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49690 = c.fn->held_()[0]; const Value a2_49682 = c.fn->held_()[1]; const double say6_49683 = num(c.fn->held_()[2]); const Value d_49678 = c.fn->held_()[3]; const bool shut3_49684 = truthy(c.fn->held_()[4]); const Value in__49689 = c.fn->held_()[5]; const Value q2_49681 = c.fn->held_()[6]; const Value c2_49677 = c.fn->held_()[7]; const Value G23_49680 = c.fn->held_()[8]; const Value s2_49688 = c.fn->held_()[9]; const Value P15_49679 = c.fn->held_()[10];  Value t_49691 = c[0]; 
Value m3_49692 = ({ const Value t94549[] = {t_49691, TX(3155), listed({listed({Value(0.0), a2_49682, TX(1383)}), listed({Value(2.3), a2_49682, TX(509)}), listed({Value((say6_49683 + 0.8)), a2_49682, (equal(get(d_49678, NM(101), SITE(60794)), TX(4868)) ? TX(1265) : (equal(get(d_49678, NM(101), SITE(60793)), TX(3489)) ? TX(1446) : TX(1386)))}), listed({Value((say6_49683 + 2.8)), a2_49682, (shut3_49684 ? TX(1241) : TX(1213))})}), made(SHAPE(273), {Value(((less(t_49691, Value(1.0), 0) || (shut3_49684 && less(t_49691, in__49689, 1))) ? (-1.0) : 1.0))})}; call(y_49690, undefined, t94549, uint32_t(4)); }); Value o_49693 = ({ const Value t94550[] = {q2_49681, c2_49677, t_49691, Value(99.0)}; call(G.props_6395, undefined, t94550, uint32_t(4)); }); Value z_49694 = ({ const Value t94551[] = {G23_49680, get(d_49678, NM(302), SITE(60795)), t_49691}; call(G.see2_6400, undefined, t94551, uint32_t(3)); }); Value r4_49695 = ({ const Value t94552 = s2_49688; ({ const Value t94553[] = {t_49691}; invoke(t94552, NM(81), SITE(60796), t94553, uint32_t(1)); }); });
if (truthy(({ const Value t94554 = r4_49695; !truthy(t94554) ? t94554 : Value(less(t_49691, Value((num(in__49689) - 0.8)), 1)); }))) {
(void)({ const double t94555 = 1.0; set(r4_49695, NM(522), Value(t94555), SITE(60797)); t94555; });
}
if ((less(t_49691, Value(1.1), 0) && !shut3_49684)) {
(void)({ double t94557 = (num(get(G23_49680, NM(166), SITE(60798))) - 0.1); f6116(m3_49692, Value(t94557), ({ const Value t94556 = get(G23_49680, NM(2419), SITE(60799)); truthy(t94556) ? t94556 : Value(0.8); }), undefined); });
}
double w_49696 = (shut3_49684 ? (less(t_49691, add(in__49689, Value(0.3)), 0) ? 1.0 : ({ double t94560 = (1.0 - num(({ const Value t94558[] = {t_49691, add(in__49689, Value(0.3)), add(in__49689, Value(2.0))}; call(G.S41_6386, undefined, t94558, uint32_t(3)); }))); Jmax(t94560, (0.16 * num(({ const Value t94559[] = {t_49691, add(in__49689, Value(2.6)), add(in__49689, Value(3.0))}; call(G.S41_6386, undefined, t94559, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(1164), {Value(object()), ({ Arr* t94561 = array(3); spread(t94561, get(o_49693, NM(2426), SITE(60800))); spread(t94561, (truthy(r4_49695) ? listed({r4_49695}) : Value(array()))); t94561->push(m3_49692); Value{t94561}; }), made(SHAPE(1165), {Value(w_49696)}), ({ Arr* t94562 = array(2); spread(t94562, (shut3_49684 ? listed({Value(function(w6691, "", 1, {P15_49679, Value(w_49696)}, 2))}) : Value(array()))); spread(t94562, (shut3_49684 ? Value(array()) : get(o_49693, NM(158), SITE(60801)))); Value{t94562}; }), get(z_49694, NM(433), SITE(60802)), ({ Arr* t94563 = array(3); spread(t94563, get(z_49694, NM(159), SITE(60803))); spread(t94563, get(o_49693, NM(149), SITE(60804))); spread(t94563, ((shut3_49684 && less(t_49691, add(in__49689, Value(3.0)), 1)) ? listed({Value(function(w6693, "", 1, {P15_49679, t_49691, in__49689, d_49678}, 2))}) : Value(array()))); Value{t94563}; })});
}
// function 185503
Value w6708(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49760 = c.fn->held_()[0];  Value p_49768 = c[0]; 
return ({ const Value t94702[] = {p_49768, Value((num(get(y_49760, NM(7), SITE(60916))) - 0.36)), Value(1.72), TX(4879)}; call(G.over23_6404, undefined, t94702, uint32_t(4)); });
}
// fuelOff 197250
Value f6884() { Globals& G = *now_; 
if (truthy(G.holdOut_7132)) {
{
(void)({ const Value t96597[] = {G.holdOut_7132}; call(global(NM(1335), SITE(62698)), undefined, t96597, uint32_t(1)); });
(void)f6880(TX(1113));
}
}
(void)({ const bool t96598 = false; set(G.tour_7129, NM(751), Value(t96598), SITE(62699)); t96598; });
return undefined;
}
// door4 198863
Value f6929() { Globals& G = *now_; 
(void)({ const Value t97950 = G.rum_7199; invoke(t97950, NM(757), SITE(64237), nullptr, uint32_t(0)); });
(void)call(G.quiet3_6352, undefined, nullptr, uint32_t(0));
(void)({ Value t97952 = G.S43_6810; ({ const Value t97951 = get(G.S43_6810, NM(1230), SITE(64238)); set(t97952, NM(545), t97951, SITE(64239)); t97951; }); });
(void)({ const bool t97954 = true; set(({ const Value t97953[] = {TX(5194)}; call(G.__6783, undefined, t97953, uint32_t(1)); }), NM(1167), Value(t97954), SITE(64240)); t97954; });
(void)({ const bool t97956 = false; set(({ const Value t97955[] = {TX(5193)}; call(G.__6783, undefined, t97955, uint32_t(1)); }), NM(1167), Value(t97956), SITE(64241)); t97956; });
(void)({ const bool t97957 = false; set(G.S43_6810, NM(2558), Value(t97957), SITE(64242)); t97957; });
(void)({ const bool t97959 = false; set(({ const Value t97958[] = {TX(5363)}; call(G.__6783, undefined, t97958, uint32_t(1)); }), NM(1167), Value(t97959), SITE(64243)); t97959; });
(void)({ const Value t97960 = get(G.body2_6784, NM(18), SITE(64244)); ({ const Value t97961[] = {TX(3561)}; invoke(t97960, NM(307), SITE(64245), t97961, uint32_t(1)); }); });
(void)({ const Value t97962 = G.host4_6791; ({ const Value t97963[] = {Value(true)}; invoke(t97962, NM(1577), SITE(64246), t97963, uint32_t(1)); }); });
(void)f6873();
(void)f6872();
(void)({ const Value t97964[] = {({ const Value t97965[] = {TX(5364)}; call(G.__6783, undefined, t97965, uint32_t(1)); })}; call(G.point_7181, undefined, t97964, uint32_t(1)); });
return undefined;
}
// name 71
Value w6957(const Call& c) { (void)c; Value self = c.self;    Value kind3_50596 = c[0]; 
return element(element(get(self, NM(779), SITE(64301)), kind3_50596), 1.0);
}
// dynoGrid 114
Value w6964(const Call& c) { (void)c;     Value idle5_50617 = c[0]; Value redline_50618 = c[1]; Value t98047 = c[2]; if (t98047.undef()) t98047 = Value(1.0); Value limiter_50619 = t98047; Value t98048 = c[3]; if (t98048.undef()) t98048 = Value(22.0); Value n3_50620 = t98048; 
double a2_50621 = ({ double t98049 = (num(idle5_50617) * 1.3); Jmax(t98049, (num(redline_50618) * 0.2)); }); double b_50622 = (num(redline_50618) * Jmax(1.0, Jmin(num(limiter_50619), 1.2)));
return ({ const Value t98050 = global(NM(122), SITE(64319)); ({ const Value t98051[] = {made(SHAPE(6), {n3_50620}), Value(function(w6965, "", 2, {Value(a2_50621), Value(b_50622), n3_50620}, 2))}; invoke(t98050, NM(123), SITE(64320), t98051, uint32_t(2)); }); });
}
// stoop 677
Value w7020(const Call& c) { Globals& G = *now_; (void)c;     Value race2_50817 = c[0]; 
Value B14_50818 = get(get(global(NM(5), SITE(64888)), NM(6), SITE(64889)), NM(18), SITE(64890));
return (((!truthy(get(G.upright_67, NM(2579), SITE(64900))) || !truthy(({ const Value t98621 = B14_50818; ({ const Value t98622[] = {TX(1952)}; invoke(t98621, NM(2097), SITE(64901), t98622, uint32_t(1)); }); }))) || !truthy(({ const Value t98623 = B14_50818; ({ const Value t98624[] = {TX(5117)}; invoke(t98623, NM(2097), SITE(64902), t98624, uint32_t(1)); }); }))) ? Value(0.0) : (less(get(G.HUD_71, NM(474), SITE(64899)), Value(2.0), 1) ? Value((truthy(({ const Value t98615 = B14_50818; ({ const Value t98616[] = {TX(3016)}; invoke(t98615, NM(2097), SITE(64895), t98616, uint32_t(1)); }); })) ? ({ double t98612 = (less(global(NM(10), SITE(64891)), Value(680.0), 2) ? 44.0 : 60.0); (t98612 + Jmin(246.0, Jmax(184.0, (num(global(NM(10), SITE(64892))) * 0.246)))); }) : (truthy(({ const Value t98613 = B14_50818; ({ const Value t98614[] = {TX(5118)}; invoke(t98613, NM(2097), SITE(64894), t98614, uint32_t(1)); }); })) ? 226.0 : (less(global(NM(10), SITE(64893)), Value(680.0), 2) ? 140.0 : 0.0)))) : (truthy(race2_50817) ? Value(({ double t98619 = (truthy(get(G.HUD_71, NM(474), SITE(64896))) ? 220.0 : 82.0); (t98619 + (truthy(({ const Value t98617 = B14_50818; ({ const Value t98618[] = {TX(3016)}; invoke(t98617, NM(2097), SITE(64897), t98618, uint32_t(1)); }); })) ? 32.0 : 0.0)); })) : ({ Value t98620 = listed({Value(0.0), Value(156.0), Value(222.0)}); element(t98620, get(G.HUD_71, NM(474), SITE(64898))); }))));
}
// shows 721
Value w7028(const Call& c) { Globals& G = *now_; (void)c;     Value k_50828 = c[0]; 
return Value((!(((equal(k_50828, TX(5439)) && !truthy(get(G.EYE_113, NM(654), SITE(64954)))) && equal(get(G.HUD_71, NM(474), SITE(64955)), Value(1.0))) && !truthy(get(G.HUD_71, NM(147), SITE(64956)))) && ({ Value t98657 = ({ const Value t98655 = element(({ Value t98654 = G.SHOWN_80; element(t98654, (truthy(get(G.EYE_113, NM(654), SITE(64957))) ? TX(3356) : TX(3063))); }), k_50828); !t98655.none() ? t98655 : Value((-1.0)); }); less(t98657, (truthy(({ const Value t98656 = get(G.HUD_71, NM(147), SITE(64959)); !truthy(t98656) ? t98656 : Value(less(global(NM(10), SITE(64960)), Value(680.0), 1)); })) ? Value(0.0) : get(G.HUD_71, NM(474), SITE(64958))), 3); })));
}
// still 932
Value w7071(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50993 = c[0]; 
return Value((equal(c2_50993, get(G.C_30, NM(211), SITE(65197))) ? (1.0 - (num(get(G.EYE_113, NM(220), SITE(65196))) * 0.3)) : 1.0));
}
// constructor 1310
Value w7130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51287 = c[0]; 
(void)({ const Value t99628 = ({ const Value t99627[] = {el2_51287}; construct(G.Surface_53, t99627, uint32_t(1)); }); set(self, NM(103), t99628, SITE(65820)); t99628; });
(void)({ const double t99629 = 60.0; set(self, NM(13), Value(t99629), SITE(65821)); t99629; });
(void)({ const Value t99630 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(1005), t99630, SITE(65822)); t99630; });
return self;
}
// draw 1376
Value w7142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51325 = c[0]; 
Value x_51326 = ({ const Value t99742 = get(self, NM(103), SITE(65907)); invoke(t99742, NM(1293), SITE(65908), nullptr, uint32_t(0)); });
if ((!truthy(x_51326) || !truthy(get(self, NM(2719), SITE(65909))))) {
return undefined;
}
const Value t99743 = get(self, NM(103), SITE(65910)); needObject(t99743); Value w_51327 = get(t99743, NM(4), SITE(65911)); Value h4_51328 = get(t99743, NM(140), SITE(65912)); double foot8_51329 = 16.0; double H7_51330 = ((num(h4_51328) - foot8_51329) / 2.0); Value X_51331 = Value(function(w7143, "X", 1, {w_51327, self}, 2)); Value hi_51332 = ({ const Value t99744 = get(self, NM(2102), SITE(65913)); truthy(t99744) ? t99744 : get(self, NM(2719), SITE(65914)); }); Value best2_51333 = ({ const Value t99749 = ({ Value t99746; t99746 = ({ const Value t99747 = get(self, NM(563), SITE(65915)); if (t99747.none()) goto L99745; get(t99747, NM(2086), SITE(65916)); }); L99745: t99746; }); truthy(t99749) ? t99749 : ({ const Value t99748[] = {hi_51332}; call(G.peaks_57, undefined, t99748, uint32_t(1)); }); }); Value key7_51334 = ({ const Value t99753 = ({ const Value t99751 = ({ const Value t99750 = best2_51333; invoke(t99750, NM(212), SITE(65917), nullptr, uint32_t(0)); }); ({ const Value t99752[] = {get(global(NM(14), SITE(65918)), NM(15), SITE(65919))}; invoke(t99751, NM(16), SITE(65920), t99752, uint32_t(1)); }); }); invoke(t99753, NM(17), SITE(65921), nullptr, uint32_t(0)); });
if (!equal(key7_51334, get(self, NM(221), SITE(65922)))) {
{
(void)({ const Value t99754 = key7_51334; set(self, NM(221), t99754, SITE(65923)); t99754; });
(void)({ const bool t99755 = true; set(get(self, NM(103), SITE(65924)), NM(2580), Value(t99755), SITE(65925)); t99755; });
}
}
(void)({ const Value t99756 = get(self, NM(103), SITE(65926)); ({ const Value t99757[] = {Value(function(w7144, "", 1, {X_51331, h4_51328, Value(foot8_51329), w_51327, Value(H7_51330), hi_51332, best2_51333, self}, 2))}; invoke(t99756, NM(1964), SITE(65927), t99757, uint32_t(1)); }); });
Value S44_51335 = get(self, NM(563), SITE(65928));
if (truthy(S44_51335)) {
for (Walk t99758(listed({listed({get(S44_51335, NM(1294), SITE(65929)), TX(5477), Value(1.4)}), listed({get(S44_51335, NM(2052), SITE(65930)), get(G.C_30, NM(39), SITE(65931)), Value(1.8)})})); t99758.next();) { const Value t99759 = listOf(t99758.now()); Value l_51359 = element(t99759, 0.0); Value c2_51360 = element(t99759, 1.0); Value lw_51361 = element(t99759, 2.0);
{ Box* k_51362 = box(Value(0.0));
for (bool t99760 = false;; t99760 = true) { if (t99760) { k_51362 = box(k_51362->v); (k_51362->v = Value((num(k_51362->v) + 1.0)));
 } if (!less(k_51362->v, Value(2.0), 0)) break;
{
double y02_51363 = (H7_51330 * num(add(k_51362->v, Value(1.0))));
(void)({ const Value t99761 = c2_51360; set(x_51326, NM(289), t99761, SITE(65932)); t99761; });
(void)({ const Value t99762 = lw_51361; set(x_51326, NM(290), t99762, SITE(65933)); t99762; });
(void)({ const Value t99763 = TX(225); set(x_51326, NM(303), t99763, SITE(65934)); t99763; });
(void)({ const Value t99764 = x_51326; invoke(t99764, NM(119), SITE(65935), nullptr, uint32_t(0)); });
Box* on14_51364 = box(Value(false));
(void)({ const Value t99766 = ({ const Value t99765[] = {l_51359}; call(G.evened_58, undefined, t99765, uint32_t(1)); }); ({ const Value t99767[] = {Value(function(w7151, "", 2, {Value(reinterpret_cast<uint64_t>(k_51362), 0), X_51331, Value(y02_51363), Value(H7_51330), Value(reinterpret_cast<uint64_t>(on14_51364), 0), x_51326, self}, 2))}; invoke(t99766, NM(21), SITE(65936), t99767, uint32_t(1)); }); });
(void)({ const Value t99768 = x_51326; invoke(t99768, NM(291), SITE(65937), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t99769 = t_51325; !truthy(t99769) ? t99769 : Value(less(get(t_51325, NM(0), SITE(65938)), Value(200.0), 1)); }))) {
(void)({ const Value t99770 = listed({Value(Jmax(0.0, num(get(t_51325, NM(2003), SITE(65939))))), Value(Jmax(0.0, num(get(t_51325, NM(1), SITE(65940)))))}); ({ const Value t99771[] = {Value(function(w7152, "", 2, {Value(H7_51330), w_51327, X_51331, t_51325, x_51326, self}, 2))}; invoke(t99770, NM(21), SITE(65941), t99771, uint32_t(1)); }); });
}
return undefined;
}
// function 1636
Value w7181(const Call& c) { (void)c;   const Value p_51544 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1];  const Value t100112 = listOf(c[0]); Value n3_51551 = element(t100112, 0.0); Value s2_51552 = element(t100112, 1.0); Value f3_51553 = element(t100112, 2.0); Value c2_51554 = element(t100112, 3.0); Value i_51555 = c[1]; 
double y_51556 = ((-51.0) + (num(i_51555) * 27.0));
(void)({ const Value t100113 = p_51544; ({ const Value t100114[] = {n3_51551, Value(58.0), Value(y_51556), Value(9.0), TX(5570), made(SHAPE(1304), {TX(13), Value(47.0)})}; invoke(t100113, NM(39), SITE(66183), t100114, uint32_t(6)); }); });
(void)({ const Value t100115 = p_51544; ({ const Value t100116[] = {s2_51552, Value(140.0), Value(y_51556), Value(9.0), TX(5571), made(SHAPE(1305), {TX(9), Value(700.0), Value(33.0)})}; invoke(t100115, NM(39), SITE(66184), t100116, uint32_t(6)); }); });
(void)({ const Value t100117 = p_51544; ({ const Value t100118[] = {Value(58.0), Value((y_51556 + 9.0)), Value(82.0), Value(4.6), TX(5572)}; invoke(t100117, NM(120), SITE(66185), t100118, uint32_t(5)); }); });
(void)({ const Value t100119 = p_51544; ({ const Value t100120[] = {Value(58.0), Value((y_51556 + 9.0)), Value((82.0 * num(({ const Value t100121[] = {f3_51553}; call(clamp67_51404, undefined, t100121, uint32_t(1)); })))), Value(4.6), c2_51554}; invoke(t100119, NM(120), SITE(66186), t100120, uint32_t(5)); }); });
return undefined;
}
// live 1859
Value w7199(const Call& c) { (void)c;   const Value fuel2_51408 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value volt2_51410 = c.fn->held_()[3]; const Value SOFT11_51420 = c.fn->held_()[4];  Value p_51639 = c[0]; Value S44_51640 = c[1]; Value D11_51641 = c[2]; Value v_51642 = c[3]; 
Value t_51643 = get(v_51642, NM(174), SITE(66360));
double y_51644 = (12.0 - (76.0 * num(({ const Value t100433[] = {t_51643, D11_51641}; call(fuel2_51408, undefined, t100433, uint32_t(2)); }))));
(void)({ const Value t100434 = p_51639; ({ const Value t100435[] = {Value(81.0), Value((y_51644 - 1.4)), Value(12.0), Value(2.8), TX(5674)}; invoke(t100434, NM(120), SITE(66361), t100435, uint32_t(5)); }); });
(void)({ const Value t100436 = p_51639; ({ const Value t100437[] = {Value(114.0), Value((-34.0)), ({ const Value t100438[] = {Value(((-44.0) + (88.0 * num(({ const Value t100439[] = {({ const Value t100440[] = {t_51643}; call(volt2_51410, undefined, t100440, uint32_t(1)); })}; call(clamp67_51404, undefined, t100439, uint32_t(1)); })))))}; call(clk2_51402, undefined, t100438, uint32_t(1)); }), TX(1393), Value(25.0), Value(1.8), TX(5668), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100436, NM(1520), SITE(66362), t100437, uint32_t(9)); }); });
(void)({ const Value t100441 = p_51639; ({ const Value t100442[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5675), ({ const Value t100443 = get(v_51642, NM(220), SITE(66363)); !truthy(t100443) ? t100443 : Value(!truthy(get(t_51643, NM(2543), SITE(66364)))); }), TX(5664)}; invoke(t100441, NM(133), SITE(66365), t100442, uint32_t(6)); }); });
(void)f7160(p_51639, get(v_51642, NM(1119), SITE(66366)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5668), TX(5676), SOFT11_51420);
(void)({ const Value t100444 = p_51639; ({ const Value t100445[] = {get(v_51642, NM(2755), SITE(66367)), Value((-34.0)), Value(50.4), Value(7.0), TX(5671), made(SHAPE(1303), {Value(1.0), Value(40.0)})}; invoke(t100444, NM(39), SITE(66368), t100445, uint32_t(6)); }); });
(void)({ const Value t100446 = p_51639; ({ const Value t100447[] = {get(v_51642, NM(38), SITE(66369)), Value((-34.0)), Value(10.0), Value(14.0), ({ const Value t100448 = v_51642; ({ const Value t100449[] = {TX(5668), TX(5677)}; invoke(t100448, NM(190), SITE(66370), t100449, uint32_t(2)); }); }), ({ Obj* t100450 = object(2); copyInto(t100450, SOFT11_51420); t100450->put(NM(1961), Value(18.0)); Value{t100450}; })}; invoke(t100446, NM(2747), SITE(66371), t100447, uint32_t(6)); }); });
(void)({ const Value t100451 = p_51639; ({ const Value t100452[] = {Value((-34.0)), Value((-14.0)), ({ const Value t100453 = p_51639; ({ const Value t100454[] = {S44_51640, get(v_51642, NM(0), SITE(66372))}; invoke(t100453, NM(1510), SITE(66373), t100454, uint32_t(2)); }); }), TX(1393), Value(62.0), Value(2.8), TX(5678), Value(12.0)}; invoke(t100451, NM(1520), SITE(66374), t100452, uint32_t(8)); }); });
(void)({ const Value t100455 = p_51639; ({ const Value t100456[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5672)}; invoke(t100455, NM(349), SITE(66375), t100456, uint32_t(4)); }); });
return undefined;
}
// function 2425
Value w7238(const Call& c) { (void)c;   const Value p_51930 = c.fn->held_()[0];  const Value t101243 = listOf(c[0]); Value c2_51941 = element(t101243, 0.0); Value on14_51942 = element(t101243, 1.0); Value i_51943 = c[1]; 
return ({ const Value t101244 = p_51930; ({ const Value t101245[] = {Value((38.0 + (num(i_51943) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on14_51942) ? c2_51941 : TX(5707))}; invoke(t101244, NM(488), SITE(66837), t101245, uint32_t(6)); }); });
}
// back 3133
Value w7297(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51402 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1];  Value p_52379 = c[0]; Value S44_52380 = c[1]; Value D11_52381 = c[2]; 
Value Y_52382 = TX(6028); Value st6_52383 = made(SHAPE(1271), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t102326 = p_52379; ({ const Value t102327[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5539), TX(6029), Value(1.4)}; invoke(t102326, NM(488), SITE(67471), t102327, uint32_t(8)); }); });
(void)({ const Value t102328 = p_52379; ({ const Value t102329[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t102330 = p_52379; ({ const Value t102331[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(6030), TX(6031), TX(6032)}; invoke(t102330, NM(335), SITE(67472), t102331, uint32_t(7)); }); }), TX(5544), Value(1.6)}; invoke(t102328, NM(488), SITE(67473), t102329, uint32_t(8)); }); });
(void)({ const Value t102332 = p_52379; ({ const Value t102333[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t102334 = p_52379; ({ const Value t102335[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(6030), TX(6031), TX(6032)}; invoke(t102334, NM(335), SITE(67474), t102335, uint32_t(7)); }); }), TX(5544), Value(1.6)}; invoke(t102332, NM(488), SITE(67475), t102333, uint32_t(8)); }); });
for (Walk t102336(listed({Value((-1.0)), Value(1.0)})); t102336.next();) { Value k_52387 = t102336.now();
{
(void)({ const Value t102337 = p_52379; ({ const Value t102338[] = {Value((num(k_52387) * 74.0)), Value(8.0), Value(53.0), TX(5995)}; invoke(t102337, NM(349), SITE(67476), t102338, uint32_t(4)); }); });
(void)({ const Value t102339 = p_52379; ({ const Value t102340[] = {Value((num(k_52387) * 74.0)), Value(8.0), Value(51.4), TX(6033), TX(6034)}; invoke(t102339, NM(930), SITE(67477), t102340, uint32_t(5)); }); });
(void)({ const Value t102341 = p_52379; ({ const Value t102342[] = {Value((num(k_52387) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(6035)}; invoke(t102341, NM(48), SITE(67478), t102342, uint32_t(5)); }); });
(void)({ const Value t102343 = p_52379; ({ const Value t102344[] = {Value((num(k_52387) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_52382}; invoke(t102343, NM(48), SITE(67479), t102344, uint32_t(5)); }); });
(void)({ const Value t102345 = p_52379; ({ const Value t102346[] = {Value((num(k_52387) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_52382}; invoke(t102345, NM(48), SITE(67480), t102346, uint32_t(5)); }); });
}
}
for (Walk t102347(listed({Value((-1.0)), Value(1.0)})); t102347.next();) { Value k_52388 = t102347.now();
{
(void)({ const Value t102348 = p_52379; ({ const Value t102349[] = {Y_52382, Value(0.8), Value(((num(k_52388) * 74.0) - 27.0)), Value(8.0), Value(((num(k_52388) * 74.0) + 27.0)), Value(8.0)}; invoke(t102348, NM(49), SITE(67481), t102349, uint32_t(6)); }); });
(void)({ const Value t102350 = p_52379; ({ const Value t102351[] = {Y_52382, Value(0.8), Value((num(k_52388) * 74.0)), Value((-19.0)), Value((num(k_52388) * 74.0)), Value(35.0)}; invoke(t102350, NM(49), SITE(67482), t102351, uint32_t(6)); }); });
}
}

{ double i_52397 = 0.0;
for (; (i_52397 <= 36.0); (i_52397 = (i_52397 + 1.0))) {
(void)({ double t102354 = (90.0 + ((270.0 * i_52397) / 36.0)); bool t102355 = ({ double t102353 = (i_52397 * 250.0); less(Value(t102353), get(S44_52380, NM(24), SITE(67483)), 3); }); f7298(74.0, t102354, Value(t102355), (Jmod(i_52397, 12.0) == 0.0), clk2_51402, p_52379, Y_52382); });
} }
{ double i_52398 = 0.0;
for (; (i_52398 <= 9.0); (i_52398 = (i_52398 + 1.0))) {
{
Value g_52399 = ({ const Value t102357[] = {Value((90.0 + (i_52398 * 30.0)))}; call(clk2_51402, undefined, t102357, uint32_t(1)); });
(void)({ const Value t102358 = p_52379; ({ const Value t102359[] = {Value((i_52398 * 10.0)), Value((74.0 + (std::cos(num(g_52399)) * 35.4))), Value((8.0 + (std::sin(num(g_52399)) * 35.4))), Value((truthy(Jmod(i_52398, 3.0)) ? 7.0 : 8.6)), (({ double t102360 = (i_52398 * 1000.0); less(Value(t102360), get(S44_52380, NM(24), SITE(67484)), 3); }) ? TX(5795) : Y_52382), ({ Obj* t102361 = object(2); copyInto(t102361, st6_52383); t102361->put(NM(1961), Value(15.0)); Value{t102361}; })}; invoke(t102358, NM(2747), SITE(67485), t102359, uint32_t(6)); }); });
}
} }
(void)({ const Value t102362 = p_52379; ({ const Value t102363[] = {TX(6036), Value(74.0), Value((-5.0)), Value(5.0), Y_52382, made(SHAPE(1301), {Value(34.0)})}; invoke(t102362, NM(440), SITE(67486), t102363, uint32_t(6)); }); });
Value top3_52385 = f7164(Value(240.0), U2_51413); double n3_52386 = (num(top3_52385) / 5.0);
{ double i_52400 = 0.0;
for (; (i_52400 <= n3_52386); (i_52400 = (i_52400 + 1.0))) {
(void)({ double t102365 = ((-90.0) + ((270.0 * i_52400) / n3_52386)); f7298((-74.0), t102365, Value(0.0), ((Jmod(i_52400, (n3_52386 / 3.0)) < 0.01) || (Jmod((i_52400 * 5.0), 40.0) == 0.0)), clk2_51402, p_52379, Y_52382); });
} }
{ double i_52401 = 0.0;
for (; ({ double t102367 = i_52401; (t102367 <= (num(top3_52385) / 40.0)); }); (i_52401 = (i_52401 + 1.0))) {
{
Value g_52402 = ({ const Value t102368[] = {Value(((-90.0) + (((270.0 * i_52401) * 40.0) / num(top3_52385))))}; call(clk2_51402, undefined, t102368, uint32_t(1)); });
(void)({ const Value t102369 = p_52379; ({ const Value t102370[] = {Value((i_52401 * 40.0)), Value(((-74.0) + (std::cos(num(g_52402)) * 34.6))), Value((8.0 + (std::sin(num(g_52402)) * 34.6))), Value(8.0), Y_52382, ({ Obj* t102371 = object(2); copyInto(t102371, st6_52383); t102371->put(NM(1961), Value(18.0)); Value{t102371}; })}; invoke(t102369, NM(2747), SITE(67487), t102370, uint32_t(6)); }); });
}
} }
(void)({ const Value t102372 = p_52379; ({ const Value t102373[] = {get(U2_51413, NM(126), SITE(67488)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_52382, made(SHAPE(1301), {Value(26.0)})}; invoke(t102372, NM(440), SITE(67489), t102373, uint32_t(6)); }); });
(void)({ const Value t102374 = get(self, NM(1262), SITE(67490)); ({ const Value t102375[] = {Value(function(w7299, "", 2, {p_52379, clk2_51402, Y_52382}, 2))}; invoke(t102374, NM(21), SITE(67491), t102375, uint32_t(1)); }); });
return undefined;
}
// figs 4457
Value w7373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52818 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_52854 = c[0]; Value px3_52855 = c[1]; Value py2_52856 = c[2]; Box* h4_52857 = box(c[3]); Value color_52858 = c[4]; Value t103382 = c[5]; if (t103382.undef()) t103382 = Value(object()); Value st6_52859 = t103382; Value t103383 = c[6]; if (t103383.undef()) t103383 = Value(0.0); Value rot_52860 = t103383; 
if (truthy(({ const Value t103384 = self; ({ const Value t103385[] = {px3_52855, py2_52856}; invoke(t103384, NM(1144), SITE(68097), t103385, uint32_t(2)); }); }))) {
return Value(0.0);
}
if (truthy(get(self, NM(751), SITE(68098)))) {
(void)({ const Value t103386 = self; ({ const Value t103387[] = {s2_52854, px3_52855, py2_52856}; invoke(t103386, NM(2198), SITE(68099), t103387, uint32_t(3)); }); });
}
(void)(s2_52854 = Value(toStr(s2_52854)));
Value x_52861 = get(self, NM(7), SITE(68100)); const Value t103388 = st6_52859; needObject(t103388); Value t103389 = get(t103388, NM(4), SITE(68101)); if (t103389.undef()) t103389 = Value(0.6); Value w_52862 = t103389; Value t103390 = get(t103388, NM(174), SITE(68102)); if (t103390.undef()) t103390 = Value(0.14); Value t_52863 = t103390; Value t103391 = get(t103388, NM(61), SITE(68103)); if (t103391.undef()) t103391 = Value(1.0); Value r4_52864 = t103391; Value t103392 = get(t103388, NM(2725), SITE(68104)); if (t103392.undef()) t103392 = Value(0.0); Value sl_52865 = t103392; Value t103393 = get(t103388, NM(359), SITE(68105)); if (t103393.undef()) t103393 = Value(0.24); Value gap3_52866 = t103393; Value t103394 = get(t103388, NM(440), SITE(68106)); if (t103394.undef()) t103394 = TX(241); Value cap5_52867 = t103394; Value t103395 = get(t103388, NM(1961), SITE(68107)); if (t103395.undef()) t103395 = Value(0.0); Value fit5_52868 = t103395; Value t103396 = get(t103388, NM(1310), SITE(68108)); if (t103396.undef()) t103396 = Value(0.0); Value jit_52869 = t103396; Value t103397 = get(t103388, NM(265), SITE(68109)); if (t103397.undef()) t103397 = Value(0.0); Value al_52870 = t103397;
(void)(h4_52857->v = Value(({ Value t103398 = h4_52857->v; Jmax(num(t103398), (7.0 / num(get(self, NM(152), SITE(68110))))); })));
double G23_52872 = (num(gap3_52866) * num(h4_52857->v));
double total2_52873 = (-G23_52872);
for (Walk t103399(s2_52854); t103399.next();) { Value c2_52881 = t103399.now();
(void)(total2_52873 = ({ double t103400 = total2_52873; (t103400 + (f7374(c2_52881, t_52863, r4_52864, w_52862, h4_52857) + G23_52872)); }));
}
double outer2_52874 = ({ double t103401 = total2_52873; (t103401 + (num(t_52863) * num(h4_52857->v))); }); double sx_52875 = (truthy(fit5_52868) ? Jmin(1.0, (num(fit5_52868) / outer2_52874)) : 1.0);
(void)({ const Value t103402 = x_52861; invoke(t103402, NM(35), SITE(68111), nullptr, uint32_t(0)); });
(void)({ const Value t103403 = x_52861; ({ const Value t103404[] = {px3_52855, py2_52856}; invoke(t103403, NM(187), SITE(68112), t103404, uint32_t(2)); }); });
if (truthy(rot_52860)) {
(void)({ const Value t103405 = x_52861; ({ const Value t103406[] = {rot_52860}; invoke(t103405, NM(279), SITE(68113), t103406, uint32_t(1)); }); });
}
if (truthy(sl_52865)) {
(void)({ const Value t103407 = x_52861; ({ const Value t103408[] = {Value(1.0), Value(0.0), Value((-num(sl_52865))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103407, NM(1536), SITE(68114), t103408, uint32_t(6)); }); });
}
(void)({ const Value t103409 = x_52861; ({ const Value t103410[] = {Value(sx_52875), Value(1.0)}; invoke(t103409, NM(188), SITE(68115), t103410, uint32_t(2)); }); });
double p_52876 = (truthy(al_52870) ? (less(al_52870, Value(0.0), 1) ? ({ double t103411 = (-total2_52873); (t103411 - ((num(t_52863) * num(h4_52857->v)) / 2.0)); }) : ((num(t_52863) * num(h4_52857->v)) / 2.0)) : ((-total2_52873) / 2.0));
double p0_52877 = p_52876;
(void)({ const Value t103412 = color_52858; set(x_52861, NM(289), t103412, SITE(68116)); t103412; });
(void)({ const double t103413 = (num(t_52863) * num(h4_52857->v)); set(x_52861, NM(290), Value(t103413), SITE(68117)); t103413; });
(void)({ const Value t103414 = cap5_52867; set(x_52861, NM(325), t103414, SITE(68118)); t103414; });
(void)({ const Value t103415 = ((less(r4_52864, Value(0.5), 1) || equal(cap5_52867, TX(225))) ? TX(225) : TX(1792)); set(x_52861, NM(303), t103415, SITE(68119)); t103415; });
(void)({ const double t103416 = 3.0; set(x_52861, NM(2766), Value(t103416), SITE(68120)); t103416; });
(void)({ const Value t103417 = x_52861; invoke(t103417, NM(119), SITE(68121), nullptr, uint32_t(0)); });
double ih_52878 = ({ Value t103418 = h4_52857->v; (num(t103418) * (1.0 - num(t_52863))); }); double T6_52879 = ((-ih_52878) / 2.0);
for (Walk t103419(s2_52854); t103419.next();) { Value c2_52882 = t103419.now();
{
double cw_52883 = f7374(c2_52882, t_52863, r4_52864, w_52862, h4_52857); double L5_52884 = ({ double t103420 = p_52876; (t103420 + ((equal(c2_52882, TX(4905)) && less(r4_52864, Value(0.5), 1)) ? ((-cw_52883) * 0.12) : 0.0)); });
for (Walk t103421(({ const Value t103423 = element(G.GL_140, c2_52882); truthy(t103423) ? t103423 : Value(array()); })); t103421.next();) { const Value t103422 = listOf(t103421.now()); Value shut3_52885 = element(t103422, 0.0); Value q2_52886 = tail(t103422, 1);
{
double n3_52887 = (num(lengthOf(q2_52886, SITE(68122))) / 2.0);
(void)({ const Value t103424 = x_52861; ({ const Value t103425[] = {Value(f7375(0.0, L5_52884, q2_52886, cw_52883, jit_52869, px3_52855, h4_52857)), Value(f7376(0.0, T6_52879, q2_52886, ih_52878, jit_52869, py2_52856, h4_52857))}; invoke(t103424, NM(326), SITE(68123), t103425, uint32_t(2)); }); });
{ double i_52892 = 1.0;
for (; (i_52892 < (n3_52887 - 1.0)); (i_52892 = (i_52892 + 1.0))) {
{
if (truthy(element(G.SHARP_141, c2_52882))) {
{
(void)({ const Value t103427 = x_52861; ({ const Value t103428[] = {Value(f7375(i_52892, L5_52884, q2_52886, cw_52883, jit_52869, px3_52855, h4_52857)), Value(f7376(i_52892, T6_52879, q2_52886, ih_52878, jit_52869, py2_52856, h4_52857))}; invoke(t103427, NM(276), SITE(68124), t103428, uint32_t(2)); }); });
continue;
}
}
double a2_52893 = ({ double t103431 = ({ double t103429 = f7375(i_52892, L5_52884, q2_52886, cw_52883, jit_52869, px3_52855, h4_52857); (t103429 - f7375((i_52892 - 1.0), L5_52884, q2_52886, cw_52883, jit_52869, px3_52855, h4_52857)); }); Jhypot(t103431, ({ double t103430 = f7376(i_52892, T6_52879, q2_52886, ih_52878, jit_52869, py2_52856, h4_52857); (t103430 - f7376((i_52892 - 1.0), T6_52879, q2_52886, ih_52878, jit_52869, py2_52856, h4_52857)); })); }); double b_52894 = ({ double t103434 = ({ double t103432 = f7375((i_52892 + 1.0), L5_52884, q2_52886, cw_52883, jit_52869, px3_52855, h4_52857); (t103432 - f7375(i_52892, L5_52884, q2_52886, cw_52883, jit_52869, px3_52855, h4_52857)); }); Jhypot(t103434, ({ double t103433 = f7376((i_52892 + 1.0), T6_52879, q2_52886, ih_52878, jit_52869, py2_52856, h4_52857); (t103433 - f7376(i_52892, T6_52879, q2_52886, ih_52878, jit_52869, py2_52856, h4_52857)); })); }); bool sharp_52895 = (((equal(c2_52882, TX(5972)) && (i_52892 > 3.0)) || ((equal(c2_52882, TX(5972)) && (i_52892 == 3.0)) && less(r4_52864, Value(0.5), 0))) || (equal(c2_52882, TX(5894)) && (i_52892 < 3.0)));
(void)({ const Value t103435 = x_52861; ({ const Value t103436[] = {Value(f7375(i_52892, L5_52884, q2_52886, cw_52883, jit_52869, px3_52855, h4_52857)), Value(f7376(i_52892, T6_52879, q2_52886, ih_52878, jit_52869, py2_52856, h4_52857)), Value(f7375((i_52892 + 1.0), L5_52884, q2_52886, cw_52883, jit_52869, px3_52855, h4_52857)), Value(f7376((i_52892 + 1.0), T6_52879, q2_52886, ih_52878, jit_52869, py2_52856, h4_52857)), Value((sharp_52895 ? 0.0 : (num(r4_52864) * Jmin(Jmin(Jmin((cw_52883 * 0.5), (ih_52878 * 0.27)), (a2_52893 * 0.98)), (b_52894 * 0.98)))))}; invoke(t103435, NM(2767), SITE(68125), t103436, uint32_t(5)); }); });
}
} }
(void)({ const Value t103437 = x_52861; ({ const Value t103438[] = {Value(f7375((n3_52887 - 1.0), L5_52884, q2_52886, cw_52883, jit_52869, px3_52855, h4_52857)), Value(f7376((n3_52887 - 1.0), T6_52879, q2_52886, ih_52878, jit_52869, py2_52856, h4_52857))}; invoke(t103437, NM(276), SITE(68126), t103438, uint32_t(2)); }); });
if (truthy(shut3_52885)) {
(void)({ const Value t103439 = x_52861; invoke(t103439, NM(277), SITE(68127), nullptr, uint32_t(0)); });
}
}
}
(void)(p_52876 = (p_52876 + (cw_52883 + G23_52872)));
}
}
(void)({ const Value t103440 = x_52861; invoke(t103440, NM(291), SITE(68128), nullptr, uint32_t(0)); });
(void)({ Value t103442; t103442 = ({ const Value t103443 = _Pen_52818->v; const Value t103444 = get(t103443, NM(717), SITE(68129)); if (t103444.none()) goto L103441; ({ const Value t103445[] = {x_52861, s2_52854, Value((p0_52877 - ((num(t_52863) * num(h4_52857->v)) / 2.0))), Value(((-num(h4_52857->v)) / 2.0)), Value(outer2_52874), h4_52857->v}; call(t103444, t103443, t103445, uint32_t(6)); }); }); L103441: t103442; });
(void)({ const Value t103446 = x_52861; invoke(t103446, NM(40), SITE(68130), nullptr, uint32_t(0)); });
return Value((outer2_52874 * sx_52875));
}
// function 4508
Value w7378(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52896 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52897 = c.fn->held_()[1]; const Value py2_52898 = c.fn->held_()[2]; const Value h4_52899 = c.fn->held_()[3]; const Value on14_52900 = c.fn->held_()[4]; const Value o_52902 = c.fn->held_()[5];   
return ({ const Value t103504 = self; ({ const Value t103505[] = {s2_52896->v, px3_52897, py2_52898, h4_52899, on14_52900, null, ({ Obj* t103506 = object(2); copyInto(t103506, o_52902); t103506->put(NM(2768), Value(1.0)); Value{t103506}; })}; invoke(t103504, NM(2754), SITE(68169), t103505, uint32_t(7)); }); });
}
// function 6220
Value w7539(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53796 = c.fn->held_()[0]; const Value S44_53797 = c.fn->held_()[1];  Value i_53800 = c[0]; Value f3_53801 = c[1]; 
return ({ const Value t105977 = self; ({ const Value t105978[] = {p_53796, f3_53801, (({ double t105979 = (num(f3_53801) * num(get(S44_53797, NM(130), SITE(69762)))); less(Value(t105979), get(S44_53797, NM(24), SITE(69763)), 3); }) ? TX(6525) : TX(6526))}; invoke(t105977, NM(1734), SITE(69764), t105978, uint32_t(3)); }); });
}
// lit 8572
Value w7802(const Call& c) { (void)c;     Value t_55074 = c[0]; 
return Value((({ Value t109060 = get(t_55074, NM(449), SITE(72548)); equal(t109060, ({ 0.0; undefined; })); }) || less(get(t_55074, NM(449), SITE(72549)), Value(0.0), 1)));
}
// now 8578
Value w7804(const Call& c) { (void)c;      
return ({ const Value t109063 = global(NM(218), SITE(72554)); invoke(t109063, NM(219), SITE(72555), nullptr, uint32_t(0)); });
}
// function 9046
Value w7881(const Call& c) { (void)c;      
Value g_55287 = ({ const Value t109733[] = {Value(8192.0)}; construct(global(NM(205), SITE(73128)), t109733, uint32_t(1)); });
double q2_55288 = 1234567.0;
{ double i_55289 = 0.0;
for (; (i_55289 < 8192.0); (i_55289 = (i_55289 + 1.0))) {
{
(void)(q2_55288 = double(i32((Jimul(({ double t109735 = q2_55288; double(i32(t109735) ^ i32(double(u32(q2_55288) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t109738 = i_55289; ({ const double t109737 = (double(u32(({ double t109736 = q2_55288; double(i32(t109736) ^ i32(double(u32(q2_55288) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_55287, Value(t109738), Value(t109737)); t109737; }); });
}
} }
return g_55287;
}
// farOf 9539
Value w7898(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55362 = c[0]; 
return ({ Value t109826 = ({ Value t109825 = ({ Value t109824 = ({ const Value t109822[] = {q2_55362}; call(G.base_295, undefined, t109822, uint32_t(1)); }); add(t109824, Value(({ double t109823 = G.LANE_288; (t109823 * (num(get(q2_55362, NM(302), SITE(73159))) - 1.0)); }))); }); add(t109825, Value(G.HALF_290)); }); add(t109826, get(q2_55362, NM(57), SITE(73160))); });
}
// function 10767
Value w8021(const Call& c) { (void)c;     Value v_56075 = c[0]; 
return Value((num(v_56075) * 0.7));
}
// pp 11313
Value w8079(const Call& c) { (void)c;     Value p_56294 = restArgs(c, 0); 
Box* t_56295 = box(TX(2));
Value n3_56296 = lengthOf(p_56294, SITE(74201));
(void)({ const Value t111567 = p_56294; ({ const Value t111568[] = {Value(function(w8080, "", 2, {p_56294, n3_56296, Value(reinterpret_cast<uint64_t>(t_56295), 0)}, 2))}; invoke(t111567, NM(21), SITE(74202), t111568, uint32_t(1)); }); });
return add(t_56295->v, TX(4008));
}
// nose 12642
Value w8181(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56595 = c[0]; 
(void)({ const Value t112891 = P15_56595; ({ const Value t112892[] = {({ const Value t112893[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx3_445, undefined, t112893, uint32_t(5)); }), TX(70), Value(0.06)}; invoke(t112891, NM(116), SITE(74585), t112892, uint32_t(3)); }); });
(void)({ const Value t112894[] = {P15_56595, ({ const Value t112895[] = {G.BOXC_502}; call(G.shell_450, undefined, t112895, uint32_t(1)); }), Value(function(w8182, "", 0, {P15_56595}, 2))}; call(G.inside3_452, undefined, t112894, uint32_t(3)); });
Value c2_56596 = ({ const Value t112896[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_444, undefined, t112896, uint32_t(10)); });
(void)({ const Value t112897 = P15_56595; ({ const Value t112898[] = {c2_56596}; invoke(t112897, NM(116), SITE(74586), t112898, uint32_t(1)); }); });
(void)({ const Value t112899 = P15_56595; ({ const Value t112900[] = {c2_56596, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_453, Value(0.55)}), listed({Value(0.3), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t112899, NM(127), SITE(74587), t112900, uint32_t(4)); }); });
(void)({ const Value t112901 = P15_56595; ({ const Value t112902[] = {c2_56596, Value(0.6), TX(123), Value(0.6)}; invoke(t112901, NM(117), SITE(74588), t112902, uint32_t(4)); }); });
(void)({ const Value t112903[] = {P15_56595, ({ const Value t112904[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx3_445, undefined, t112904, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one_488, undefined, t112903, uint32_t(5)); });
(void)f115(P15_56595, listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}), undefined);
(void)({ const Value t112905 = P15_56595; ({ const Value t112906[] = {({ const Value t112907[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_447, undefined, t112907, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112905, NM(127), SITE(74589), t112906, uint32_t(4)); }); });
(void)({ const Value t112908 = P15_56595; ({ const Value t112909[] = {({ const Value t112910[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_447, undefined, t112910, uint32_t(5)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t112908, NM(117), SITE(74590), t112909, uint32_t(4)); }); });
Value d_56597 = ({ const Value t112911[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx3_445, undefined, t112911, uint32_t(5)); });
(void)({ const Value t112912[] = {P15_56595, d_56597, Value(98.0), Value(124.0)}; call(G.hole_470, undefined, t112912, uint32_t(4)); });
(void)({ const Value t112913[] = {P15_56595, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(129), Value(0.8), Value(1.8)}; call(G.slats_469, undefined, t112913, uint32_t(9)); });
(void)({ Value t112915 = ({ const Value t112914[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx3_445, undefined, t112914, uint32_t(5)); }); f97(P15_56595, t112915, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t112916 = P15_56595; ({ const Value t112917[] = {TX(143), ({ const Value t112918[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx3_445, undefined, t112918, uint32_t(5)); })}; invoke(t112916, NM(133), SITE(74591), t112917, uint32_t(2)); }); });
(void)({ const Value t112919[] = {P15_56595, Value(66.0), Value(92.0), TX(119), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump_7286, undefined, t112919, uint32_t(7)); });
(void)({ const Value t112920 = P15_56595; ({ const Value t112921[] = {TX(7024), Value(3.6), TX(119), Value(1.0)}; invoke(t112920, NM(117), SITE(74592), t112921, uint32_t(4)); }); });
for (Walk t112922(listed({Value(24.0)})); t112922.next();) { Value x_56598 = t112922.now();
(void)({ const Value t112923 = P15_56595; ({ const Value t112924[] = {glue({TX(89), x_56598, TX(7025), x_56598, TX(7026)}), Value(2.4), TX(119), Value(1.0)}; invoke(t112923, NM(128), SITE(74593), t112924, uint32_t(4)); }); });
}
(void)({ const Value t112925[] = {P15_56595, Value(78.0), TX(121)}; call(G.plate_7287, undefined, t112925, uint32_t(3)); });
(void)({ const Value t112926 = P15_56595; ({ const Value t112927[] = {({ const Value t112928[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t112928, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t112926, NM(129), SITE(74594), t112927, uint32_t(3)); }); });
return undefined;
}
// nose 12694
Value w8185(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56602 = c[0]; 
Value v_56603 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f115(P15_56602, v_56603, made(SHAPE(11), {Value(0.0), Value(2.4)}));
(void)({ const Value t112963[] = {P15_56602, ({ Arr* t112964 = array(1); spread(t112964, v_56603); const Value t112964r = call(G.pan_447, undefined, t112964->a, uint32_t(t112964->n)); keep(t112964); t112964r; }), Value(function(w8186, "", 0, {P15_56602}, 2))}; call(G.inside3_452, undefined, t112963, uint32_t(3)); });
(void)({ const Value t112965[] = {P15_56602, Value(136.0), Value(112.0)}; call(G.wipe_462, undefined, t112965, uint32_t(3)); });
(void)({ Value t112967 = ({ const Value t112966[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_444, undefined, t112966, uint32_t(4)); }); f97(P15_56602, t112967, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112968 = P15_56602; ({ const Value t112969[] = {({ const Value t112970[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov3_446, undefined, t112970, uint32_t(3)); }), Value(0.8), TX(152), Value(0.7)}; invoke(t112968, NM(128), SITE(74604), t112969, uint32_t(4)); }); });
(void)({ const Value t112971 = P15_56602; ({ const Value t112972[] = {TX(143), ({ const Value t112973[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_444, undefined, t112973, uint32_t(4)); })}; invoke(t112971, NM(133), SITE(74605), t112972, uint32_t(2)); }); });
(void)({ const Value t112974[] = {P15_56602, ({ const Value t112975[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t112975, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole_470, undefined, t112974, uint32_t(4)); });
(void)({ const Value t112976[] = {P15_56602, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_469, undefined, t112976, uint32_t(6)); });
(void)({ const Value t112977[] = {P15_56602, Value(42.0), Value(70.0), TX(120), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump_7286, undefined, t112977, uint32_t(7)); });
(void)({ const Value t112978[] = {P15_56602, Value(57.0), TX(121)}; call(G.plate_7287, undefined, t112978, uint32_t(3)); });
(void)({ const Value t112979 = P15_56602; ({ const Value t112980[] = {({ const Value t112981[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov3_446, undefined, t112981, uint32_t(4)); }), TX(70)}; invoke(t112979, NM(129), SITE(74606), t112980, uint32_t(2)); }); });
(void)f107(P15_56602, 88.0, 57.0, 4.6);
(void)({ const Value t112982 = P15_56602; ({ const Value t112983[] = {({ const Value t112984[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx3_445, undefined, t112984, uint32_t(5)); }), TX(149)}; invoke(t112982, NM(129), SITE(74607), t112983, uint32_t(2)); }); });
return undefined;
}
// lid 12821
Value w8194(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56614 = c[0]; 
(void)({ const Value t113057 = P15_56614; ({ const Value t113058[] = {({ const Value t113059[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx3_445, undefined, t113059, uint32_t(4)); }), TX(165)}; invoke(t113057, NM(116), SITE(74627), t113058, uint32_t(2)); }); });
(void)({ const Value t113060 = P15_56614; ({ const Value t113061[] = {({ const Value t113062[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx3_445, undefined, t113062, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t113060, NM(116), SITE(74628), t113061, uint32_t(3)); }); });
return undefined;
}
// trailer 13511
Value w8248(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56731 = c[0]; 
return f109(({ Obj* t113839 = object(8); t113839->put(NM(152), Value(0.2)); t113839->put(NM(142), G.BOX_467); t113839->put(NM(174), G.ART_525); t113839->put(NM(138), Value(260.0)); t113839->put(NM(175), Value(80.0)); t113839->put(NM(176), Value(26.0)); t113839->put(NM(166), Value(function(w8249, "nose", 1, {q2_56731}, 0))); copyInto(t113839, q2_56731); Value{t113839}; }));
}
// nose 15875
Value w8423(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57200 = c[0]; 
(void)({ const Value t116434[] = {P15_57200, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_569, undefined, t116434, uint32_t(5)); });
(void)({ Value t116435 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f115(P15_57200, t116435, made(SHAPE(11), {Value(0.0), Value(3.6)})); });
Value d_57201 = ({ const Value t116436[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan_447, undefined, t116436, uint32_t(5)); });
(void)({ const Value t116437 = P15_57200; ({ const Value t116438[] = {d_57201, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116437, NM(116), SITE(75733), t116438, uint32_t(2)); }); });
(void)({ const Value t116439[] = {P15_57200, TX(117), ({ const Value t116440[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx3_445, undefined, t116440, uint32_t(5)); })}; call(G.strip_564, undefined, t116439, uint32_t(3)); });
(void)({ const Value t116441[] = {P15_57200, TX(143), ({ const Value t116442[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx3_445, undefined, t116442, uint32_t(5)); })}; call(G.strip_564, undefined, t116441, uint32_t(3)); });
(void)({ const Value t116443[] = {P15_57200, Value(66.0), Value(96.0), TX(129), Value(125.0), Value(118.0)}; call(G.bump_7286, undefined, t116443, uint32_t(6)); });
(void)({ const Value t116444 = P15_57200; ({ const Value t116445[] = {({ const Value t116446[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx3_445, undefined, t116446, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t116444, NM(116), SITE(75734), t116445, uint32_t(3)); }); });
(void)({ const Value t116447 = P15_57200; ({ const Value t116448[] = {({ const Value t116449[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx3_445, undefined, t116449, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t116447, NM(116), SITE(75735), t116448, uint32_t(3)); }); });
return undefined;
}
// quadraticCurveTo 18522
Value w8542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57842 = c[0]; Value b_57843 = c[1]; Value x_57844 = c[2]; Value y_57845 = c[3]; 
const Value t121268 = listOf(get(self, NM(81), SITE(77405))); Value X_57846 = element(t121268, 0.0); Value Y_57847 = element(t121268, 1.0);
(void)({ const Value t121269 = self; ({ const Value t121270[] = {add(X_57846, Value((((num(a2_57842) - num(X_57846)) * 2.0) / 3.0))), add(Y_57847, Value((((num(b_57843) - num(Y_57847)) * 2.0) / 3.0))), add(x_57844, Value((((num(a2_57842) - num(x_57844)) * 2.0) / 3.0))), add(y_57845, Value((((num(b_57843) - num(y_57845)) * 2.0) / 3.0))), x_57844, y_57845}; invoke(t121269, NM(338), SITE(77406), t121270, uint32_t(6)); }); });
return undefined;
}
// dot 19678
Value w8558(const Call& c) { (void)c;     Value a2_57905 = c[0]; Value b_57906 = c[1]; 
return Value(({ double t121377 = ({ double t121375 = ({ Value t121373 = element(a2_57905, 0.0); (num(t121373) * num(element(b_57906, 0.0))); }); (t121375 + ({ Value t121374 = element(a2_57905, 1.0); (num(t121374) * num(element(b_57906, 1.0))); })); }); (t121377 + ({ Value t121376 = element(a2_57905, 2.0); (num(t121376) * num(element(b_57906, 2.0))); })); }));
}
// function 20014
Value w8612(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_58050 = c.fn->held_()[0];  Value v_58059 = c[0]; 
return ({ const Value t121658[] = {add(at19_58050, element(v_58059, 2.0)), element(v_58059, 1.0), element(v_58059, 4.0)}; call(G.st2_657, undefined, t121658, uint32_t(3)); });
}
// draw 29733
Value w8918(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59349 = c[0]; 
Value o_59350 = TX(9535);
for (Walk t129413(listed({TX(9536), TX(9537), TX(9538)})); t129413.next();) { Value s2_59351 = t129413.now();
{
(void)({ const Value t129414 = P15_59349; ({ const Value t129415[] = {s2_59351, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t129414, NM(116), SITE(80545), t129415, uint32_t(2)); }); });
(void)({ const Value t129416 = P15_59349; ({ const Value t129417[] = {s2_59351, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t129416, NM(117), SITE(80546), t129417, uint32_t(4)); }); });
}
}
(void)({ const Value t129418 = P15_59349; ({ const Value t129419[] = {o_59350, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t129418, NM(117), SITE(80547), t129419, uint32_t(4)); }); });
(void)({ const Value t129420 = P15_59349; ({ const Value t129421[] = {o_59350, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t129420, NM(117), SITE(80548), t129421, uint32_t(4)); }); });
(void)({ const Value t129422 = P15_59349; ({ const Value t129423[] = {({ const Value t129424[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_805, undefined, t129424, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t129422, NM(116), SITE(80549), t129423, uint32_t(2)); }); });
(void)({ const Value t129425 = P15_59349; ({ const Value t129426[] = {({ const Value t129427[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_805, undefined, t129427, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t129425, NM(117), SITE(80550), t129426, uint32_t(4)); }); });
(void)({ const Value t129428 = P15_59349; ({ const Value t129429[] = {({ const Value t129430[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_805, undefined, t129430, uint32_t(3)); }), TX(70)}; invoke(t129428, NM(116), SITE(80551), t129429, uint32_t(2)); }); });
(void)({ const Value t129431 = P15_59349; ({ const Value t129432[] = {({ const Value t129433[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_805, undefined, t129433, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t129431, NM(117), SITE(80552), t129432, uint32_t(4)); }); });
for (Walk t129434(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t129434.next();) { const Value t129435 = listOf(t129434.now()); Value x_59352 = element(t129435, 0.0); Value y_59353 = element(t129435, 1.0);
(void)({ const Value t129436 = P15_59349; ({ const Value t129437[] = {({ const Value t129438[] = {x_59352, y_59353, Value(0.6)}; call(G.ell_805, undefined, t129438, uint32_t(3)); }), TX(152)}; invoke(t129436, NM(116), SITE(80553), t129437, uint32_t(2)); }); });
}
return undefined;
}
// rear 31136
Value w8987(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59714 = c[0]; 
(void)({ const Value t131839 = P15_59714; ({ const Value t131840[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t131839, NM(150), SITE(81477), t131840, uint32_t(3)); }); });
(void)({ const Value t131841 = P15_59714; ({ const Value t131842[] = {TX(10000), TX(70)}; invoke(t131841, NM(116), SITE(81478), t131842, uint32_t(2)); }); });
(void)({ const Value t131843[] = {P15_59714, ({ const Value t131844[] = {G.S33_861}; call(G.hull2_835, undefined, t131844, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(1418), {Value(0.5)})}; call(G.shell2_839, undefined, t131843, uint32_t(5)); });
(void)({ const Value t131845[] = {P15_59714, TX(10001), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; call(G.side3_843, undefined, t131845, uint32_t(5)); });
Value g_59715 = TX(10002);
(void)({ const Value t131846 = P15_59714; ({ const Value t131847[] = {g_59715, TX(70)}; invoke(t131846, NM(129), SITE(81479), t131847, uint32_t(2)); }); });
(void)({ const Value t131848 = P15_59714; ({ const Value t131849[] = {g_59715, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t131848, NM(135), SITE(81480), t131849, uint32_t(4)); }); });
(void)({ const Value t131850 = P15_59714; ({ const Value t131851[] = {g_59715, Value(0.8), TX(70), Value(1.0)}; invoke(t131850, NM(128), SITE(81481), t131851, uint32_t(4)); }); });
(void)({ const Value t131852 = P15_59714; ({ const Value t131853[] = {TX(10003), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t131852, NM(129), SITE(81482), t131853, uint32_t(2)); }); });
{ double x_59723 = 17.0;
for (; (x_59723 < 36.0); (void)(x_59723 = (x_59723 + 1.7))) {
(void)({ const Value t131855 = P15_59714; ({ const Value t131856[] = {glue({TX(89), Value(x_59723), TX(10004), Value((x_59723 - 0.3)), TX(10005)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t131855, NM(128), SITE(81483), t131856, uint32_t(4)); }); });
} }
Value d_59716 = TX(10006);
(void)({ const Value t131857 = P15_59714; ({ const Value t131858[] = {d_59716, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131857, NM(116), SITE(81484), t131858, uint32_t(2)); }); });
(void)({ const Value t131859 = P15_59714; ({ const Value t131860[] = {d_59716, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t131859, NM(131), SITE(81485), t131860, uint32_t(4)); }); });
(void)({ const Value t131861 = P15_59714; ({ const Value t131862[] = {d_59716, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.4), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t131861, NM(127), SITE(81486), t131862, uint32_t(4)); }); });
(void)({ const Value t131863 = P15_59714; ({ const Value t131864[] = {d_59716, Value(0.45), TX(70), Value(0.9)}; invoke(t131863, NM(117), SITE(81487), t131864, uint32_t(4)); }); });
(void)({ const Value t131865 = P15_59714; ({ const Value t131866[] = {TX(10007), Value(0.8), TX(70), Value(1.0)}; invoke(t131865, NM(117), SITE(81488), t131866, uint32_t(4)); }); });
(void)({ const Value t131867 = P15_59714; ({ const Value t131868[] = {TX(10008), Value(0.8), TX(70), Value(1.0)}; invoke(t131867, NM(117), SITE(81489), t131868, uint32_t(4)); }); });
Value t_59717 = ({ const Value t131869[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull2_835, undefined, t131869, uint32_t(1)); });
(void)({ const Value t131870 = P15_59714; ({ const Value t131871[] = {t_59717, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t131870, NM(116), SITE(81490), t131871, uint32_t(2)); }); });
(void)({ const Value t131872 = P15_59714; ({ const Value t131873[] = {t_59717, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.9), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t131872, NM(127), SITE(81491), t131873, uint32_t(4)); }); });
(void)({ const Value t131874 = P15_59714; ({ const Value t131875[] = {t_59717, Value(0.5), TX(70), Value(0.9)}; invoke(t131874, NM(117), SITE(81492), t131875, uint32_t(4)); }); });
Value m3_59718 = TX(10009);
(void)({ const Value t131876 = P15_59714; ({ const Value t131877[] = {m3_59718, TX(70)}; invoke(t131876, NM(129), SITE(81493), t131877, uint32_t(2)); }); });

(void)({ const Value t131878 = P15_59714; ({ const Value t131879[] = {TX(10010), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t131878, NM(129), SITE(81494), t131879, uint32_t(3)); }); });
(void)({ const Value t131880 = P15_59714; ({ const Value t131881[] = {TX(10011), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t131880, NM(128), SITE(81495), t131881, uint32_t(4)); }); });
(void)f8988(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P15_59714);
(void)f8988(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P15_59714);
(void)({ const Value t131882 = P15_59714; ({ const Value t131883[] = {TX(10012), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t131882, NM(128), SITE(81496), t131883, uint32_t(4)); }); });
(void)({ const Value t131884 = P15_59714; ({ const Value t131885[] = {TX(10013), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t131884, NM(128), SITE(81497), t131885, uint32_t(4)); }); });
(void)({ const Value t131886 = P15_59714; ({ const Value t131887[] = {({ const Value t131888[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_838, undefined, t131888, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t131886, NM(129), SITE(81498), t131887, uint32_t(2)); }); });
(void)({ const Value t131889 = P15_59714; ({ const Value t131890[] = {({ const Value t131891[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_838, undefined, t131891, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t131889, NM(129), SITE(81499), t131890, uint32_t(2)); }); });
(void)({ const Value t131892 = P15_59714; ({ const Value t131893[] = {({ const Value t131894[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_838, undefined, t131894, uint32_t(3)); }), TX(70)}; invoke(t131892, NM(129), SITE(81500), t131893, uint32_t(2)); }); });
(void)({ const Value t131895 = P15_59714; ({ const Value t131896[] = {TX(10014), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t131895, NM(129), SITE(81501), t131896, uint32_t(3)); }); });
(void)({ const Value t131897 = P15_59714; ({ const Value t131898[] = {({ const Value t131899[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_838, undefined, t131899, uint32_t(3)); }), TX(70)}; invoke(t131897, NM(129), SITE(81502), t131898, uint32_t(2)); }); });
(void)({ const Value t131900 = P15_59714; ({ const Value t131901[] = {({ const Value t131902[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_852, undefined, t131902, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t131900, NM(129), SITE(81503), t131901, uint32_t(2)); }); });
for (Walk t131903(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t131903.next();) { const Value t131904 = listOf(t131903.now()); Value a2_59741 = element(t131904, 0.0); Value b_59742 = element(t131904, 1.0);
(void)({ const Value t131905 = P15_59714; ({ const Value t131906[] = {TX(60), ({ const Value t131907[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_59741, b_59742}; call(G.arc_852, undefined, t131907, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t131905, NM(133), SITE(81504), t131906, uint32_t(3)); }); });
}
(void)({ const Value t131908 = P15_59714; ({ const Value t131909[] = {TX(143), ({ const Value t131910[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_852, undefined, t131910, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t131908, NM(133), SITE(81505), t131909, uint32_t(3)); }); });
(void)({ const Value t131911 = P15_59714; ({ const Value t131912[] = {TX(144), ({ const Value t131913[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_838, undefined, t131913, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t131911, NM(133), SITE(81506), t131912, uint32_t(3)); }); });
(void)({ const Value t131914 = P15_59714; ({ const Value t131915[] = {({ const Value t131916[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_838, undefined, t131916, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t131914, NM(129), SITE(81507), t131915, uint32_t(3)); }); });
(void)({ const Value t131917 = P15_59714; ({ const Value t131918[] = {TX(10015), TX(92), Value(0.3)}; invoke(t131917, NM(129), SITE(81508), t131918, uint32_t(3)); }); });
(void)({ const Value t131919 = P15_59714; ({ const Value t131920[] = {({ const Value t131921[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_838, undefined, t131921, uint32_t(3)); }), TX(70)}; invoke(t131919, NM(116), SITE(81509), t131920, uint32_t(2)); }); });
(void)({ const Value t131922 = P15_59714; ({ const Value t131923[] = {({ const Value t131924[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_838, undefined, t131924, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t131922, NM(116), SITE(81510), t131923, uint32_t(2)); }); });
(void)({ const Value t131925 = P15_59714; ({ const Value t131926[] = {({ const Value t131927[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_838, undefined, t131927, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t131925, NM(127), SITE(81511), t131926, uint32_t(4)); }); });
(void)({ const Value t131928 = P15_59714; ({ const Value t131929[] = {({ const Value t131930[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_838, undefined, t131930, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t131928, NM(116), SITE(81512), t131929, uint32_t(2)); }); });
for (Walk t131931(listed({Value(6.4), Value(9.6), Value(12.8)})); t131931.next();) { Value r4_59743 = t131931.now();
(void)({ const Value t131932 = P15_59714; ({ const Value t131933[] = {({ const Value t131934[] = {Value(0.0), Value(79.4), r4_59743}; call(G.el_838, undefined, t131934, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t131932, NM(117), SITE(81513), t131933, uint32_t(4)); }); });
}
{ double i_59744 = 0.0;
for (; (i_59744 < 8.0); (i_59744 = (i_59744 + 1.0))) {
{
double a2_59745 = ((((i_59744 * 45.0) + 14.0) * M_PI) / 180.0); double x_59746 = std::cos(a2_59745); double y_59747 = std::sin(a2_59745); double n3_59748 = 0.42;
(void)({ const Value t131936 = P15_59714; ({ const Value t131937[] = {glue({TX(89), Value(((2.0 * x_59746) - (n3_59748 * y_59747))), TX(1), Value(((79.4 + (2.0 * y_59747)) + (n3_59748 * x_59746))), TX(69), Value(((15.6 * x_59746) - (0.2 * y_59747))), TX(1), Value(((79.4 + (15.6 * y_59747)) + (0.2 * x_59746))), TX(69), Value(((15.6 * x_59746) + (0.2 * y_59747))), TX(1), Value(((79.4 + (15.6 * y_59747)) - (0.2 * x_59746))), TX(69), Value(((2.0 * x_59746) + (n3_59748 * y_59747))), TX(1), Value(((79.4 + (2.0 * y_59747)) - (n3_59748 * x_59746))), TX(91)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t131936, NM(116), SITE(81514), t131937, uint32_t(2)); }); });
}
} }
(void)({ const Value t131938 = P15_59714; ({ const Value t131939[] = {({ const Value t131940[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_838, undefined, t131940, uint32_t(3)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t131938, NM(117), SITE(81515), t131939, uint32_t(4)); }); });
(void)({ const Value t131941 = P15_59714; ({ const Value t131942[] = {({ const Value t131943[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_838, undefined, t131943, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t131941, NM(116), SITE(81516), t131942, uint32_t(2)); }); });
(void)({ const Value t131944 = P15_59714; ({ const Value t131945[] = {({ const Value t131946[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_838, undefined, t131946, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t131944, NM(116), SITE(81517), t131945, uint32_t(3)); }); });
(void)({ const Value t131947 = P15_59714; ({ const Value t131948[] = {({ const Value t131949[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t131949, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131947, NM(116), SITE(81518), t131948, uint32_t(2)); }); });
Value c2_59720 = TX(10016);
(void)({ const Value t131950 = P15_59714; ({ const Value t131951[] = {c2_59720, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t131950, NM(116), SITE(81519), t131951, uint32_t(2)); }); });
(void)f8988(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P15_59714);
(void)({ const Value t131952 = P15_59714; ({ const Value t131953[] = {c2_59720, Value(0.6), TX(70), Value(0.9)}; invoke(t131952, NM(117), SITE(81520), t131953, uint32_t(4)); }); });
(void)({ const Value t131954 = P15_59714; ({ const Value t131955[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t131954, NM(136), SITE(81521), t131955, uint32_t(4)); }); });
Value u_59721 = TX(10017);
(void)({ const Value t131956 = P15_59714; ({ const Value t131957[] = {u_59721, TX(70)}; invoke(t131956, NM(129), SITE(81522), t131957, uint32_t(2)); }); });
(void)({ const Value t131958 = P15_59714; ({ const Value t131959[] = {TX(10018), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t131958, NM(128), SITE(81523), t131959, uint32_t(4)); }); });
(void)f8988(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P15_59714);
(void)({ const Value t131960 = P15_59714; ({ const Value t131961[] = {TX(10019), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t131960, NM(129), SITE(81524), t131961, uint32_t(2)); }); });
(void)({ const Value t131962 = P15_59714; ({ const Value t131963[] = {TX(10019), Value(0.3), TX(70), Value(0.8)}; invoke(t131962, NM(128), SITE(81525), t131963, uint32_t(4)); }); });
Value f3_59722 = TX(10020);
(void)({ const Value t131964 = P15_59714; ({ const Value t131965[] = {f3_59722, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131964, NM(116), SITE(81526), t131965, uint32_t(2)); }); });
(void)({ const Value t131966 = P15_59714; ({ const Value t131967[] = {f3_59722, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t131966, NM(127), SITE(81527), t131967, uint32_t(4)); }); });
(void)({ const Value t131968 = P15_59714; ({ const Value t131969[] = {({ const Value t131970[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_837, undefined, t131970, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t131968, NM(116), SITE(81528), t131969, uint32_t(3)); }); });
(void)({ const Value t131971 = P15_59714; ({ const Value t131972[] = {({ const Value t131973[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_838, undefined, t131973, uint32_t(3)); }), TX(70)}; invoke(t131971, NM(129), SITE(81529), t131972, uint32_t(2)); }); });
(void)({ const Value t131974 = P15_59714; ({ const Value t131975[] = {({ const Value t131976[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_838, undefined, t131976, uint32_t(3)); }), TX(59)}; invoke(t131974, NM(129), SITE(81530), t131975, uint32_t(2)); }); });
(void)({ const Value t131977 = P15_59714; ({ const Value t131978[] = {({ const Value t131979[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_838, undefined, t131979, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t131977, NM(135), SITE(81531), t131978, uint32_t(4)); }); });
for (Walk t131980(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t131980.next();) { Value y_59749 = t131980.now();
(void)({ const Value t131981 = P15_59714; ({ const Value t131982[] = {glue({TX(7204), y_59749, TX(69), Value((less(y_59749, Value(50.0), 0) ? (82.6 - ((num(y_59749) - 44.0) * 0.5)) : 78.4)), TX(1), y_59749}), Value(0.35), TX(70), Value(0.8)}; invoke(t131981, NM(128), SITE(81532), t131982, uint32_t(4)); }); });
}
(void)({ const Value t131983[] = {P15_59714, TX(10021), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.35), TX(113), Value(0.7)}), listed({Value(0.7), TX(113), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.35)})})}; call(G.side3_843, undefined, t131983, uint32_t(5)); });
return undefined;
}
// draw 31787
Value w9021(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59921 = c[0]; 
(void)({ const Value t132875 = P15_59921; ({ const Value t132876[] = {({ const Value t132877[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_805, undefined, t132877, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t132875, NM(117), SITE(81882), t132876, uint32_t(4)); }); });
(void)({ const Value t132878 = P15_59921; ({ const Value t132879[] = {({ const Value t132880[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_805, undefined, t132880, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t132878, NM(117), SITE(81883), t132879, uint32_t(4)); }); });
(void)({ const Value t132881 = P15_59921; ({ const Value t132882[] = {({ const Value t132883[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_805, undefined, t132883, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t132881, NM(117), SITE(81884), t132882, uint32_t(4)); }); });
{ double i_59922 = 0.0;
for (; (i_59922 < 40.0); (i_59922 = (i_59922 + 1.0))) {
{
double a2_59923 = (i_59922 * 0.157); double r4_59924 = 19.4;
(void)({ const Value t132885 = P15_59921; ({ const Value t132886[] = {glue({TX(89), ({ const Value t132887 = Value((r4_59924 * std::cos(a2_59923))); ({ const Value t132888[] = {Value(2.0)}; invoke(t132887, NM(437), SITE(81885), t132888, uint32_t(1)); }); }), TX(1), ({ const Value t132889 = Value((r4_59924 * std::sin(a2_59923))); ({ const Value t132890[] = {Value(2.0)}; invoke(t132889, NM(437), SITE(81886), t132890, uint32_t(1)); }); }), TX(69), ({ const Value t132891 = Value((r4_59924 * std::cos((a2_59923 + 0.1)))); ({ const Value t132892[] = {Value(2.0)}; invoke(t132891, NM(437), SITE(81887), t132892, uint32_t(1)); }); }), TX(1), ({ const Value t132893 = Value((r4_59924 * std::sin((a2_59923 + 0.1)))); ({ const Value t132894[] = {Value(2.0)}; invoke(t132893, NM(437), SITE(81888), t132894, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t132885, NM(117), SITE(81889), t132886, uint32_t(4)); }); });
}
} }
for (Walk t132895(listed({Value(90.0), Value(210.0), Value(330.0)})); t132895.next();) { Value a2_59925 = t132895.now();
{
double c2_59926 = std::cos(((num(a2_59925) * M_PI) / 180.0)); double s2_59927 = std::sin(((num(a2_59925) * M_PI) / 180.0)); Value S44_59929 = glue({TX(89), f9022(Value(3.0), 1.9, c2_59926, s2_59927), TX(69), f9022(Value(18.4), 1.4, c2_59926, s2_59927), TX(69), f9022(Value(18.4), (-1.4), c2_59926, s2_59927), TX(69), f9022(Value(3.0), (-1.9), c2_59926, s2_59927), TX(91)});
(void)({ const Value t132896 = P15_59921; ({ const Value t132897[] = {S44_59929, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t132896, NM(116), SITE(81890), t132897, uint32_t(2)); }); });
(void)({ const Value t132898 = P15_59921; ({ const Value t132899[] = {S44_59929, Value(0.35), TX(123), Value(0.6)}; invoke(t132898, NM(117), SITE(81891), t132899, uint32_t(4)); }); });
(void)({ const Value t132900 = P15_59921; ({ const Value t132901[] = {glue({TX(89), f9022(Value(5.0), 1.45, c2_59926, s2_59927), TX(69), f9022(Value(18.0), 1.05, c2_59926, s2_59927)}), Value(0.25), TX(92), Value(0.7)}; invoke(t132900, NM(117), SITE(81892), t132901, uint32_t(4)); }); });
for (Walk t132902(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t132902.next();) { const Value t132903 = listOf(t132902.now()); Value f3_59932 = element(t132903, 0.0); Value t_59933 = element(t132903, 1.0);
(void)({ const Value t132904 = P15_59921; ({ const Value t132905[] = {glue({TX(89), f9022(f3_59932, 0.72, c2_59926, s2_59927), TX(69), f9022(t_59933, 0.6, c2_59926, s2_59927), TX(69), f9022(t_59933, (-0.6), c2_59926, s2_59927), TX(69), f9022(f3_59932, (-0.72), c2_59926, s2_59927), TX(91)}), TX(70)}; invoke(t132904, NM(116), SITE(81893), t132905, uint32_t(2)); }); });
}
}
}
(void)({ const Value t132906 = P15_59921; ({ const Value t132907[] = {({ const Value t132908[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132908, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t132906, NM(116), SITE(81894), t132907, uint32_t(2)); }); });
(void)({ const Value t132909 = P15_59921; ({ const Value t132910[] = {({ const Value t132911[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132911, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t132909, NM(127), SITE(81895), t132910, uint32_t(4)); }); });
(void)({ const Value t132912 = P15_59921; ({ const Value t132913[] = {({ const Value t132914[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_805, undefined, t132914, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t132912, NM(117), SITE(81896), t132913, uint32_t(4)); }); });
(void)({ const Value t132915 = P15_59921; ({ const Value t132916[] = {({ const Value t132917[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_805, undefined, t132917, uint32_t(3)); }), TX(116)}; invoke(t132915, NM(116), SITE(81897), t132916, uint32_t(2)); }); });
(void)({ const Value t132918 = P15_59921; ({ const Value t132919[] = {({ const Value t132920[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_805, undefined, t132920, uint32_t(3)); }), TX(70)}; invoke(t132918, NM(116), SITE(81898), t132919, uint32_t(2)); }); });
(void)({ const Value t132921 = P15_59921; ({ const Value t132922[] = {({ const Value t132923[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_805, undefined, t132923, uint32_t(3)); }), Value(0.25), TX(70), Value(0.5)}; invoke(t132921, NM(117), SITE(81899), t132922, uint32_t(4)); }); });
return undefined;
}
// q2 32857
Value f9052(Value p_60215, Value s2_60212) { 
return ({ const Value t134871 = p_60215; ({ const Value t134872[] = {Value(function(w9053, "", 1, {s2_60212}, 2))}; invoke(t134871, NM(16), SITE(82674), t134872, uint32_t(1)); }); });
}
// function 32857
Value w9053(const Call& c) { (void)c;   const Value s2_60212 = c.fn->held_()[0];  const Value t134873 = listOf(c[0]); Value x_60216 = element(t134873, 0.0); Value y_60217 = element(t134873, 1.0); 
return glue({Value((num(s2_60212) * num(x_60216))), TX(1), y_60217});
}
// bonnet 33811
Value w9088(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60418 = c[0]; 
Value d_60419 = ({ const Value t136581[] = {TX(10927)}; call(G.shut_739, undefined, t136581, uint32_t(1)); });
(void)({ const Value t136582 = P15_60418; ({ const Value t136583[] = {d_60419}; invoke(t136582, NM(116), SITE(83282), t136583, uint32_t(1)); }); });
(void)({ const Value t136584 = P15_60418; ({ const Value t136585[] = {d_60419, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136584, NM(127), SITE(83283), t136585, uint32_t(4)); }); });
(void)({ const Value t136586 = P15_60418; ({ const Value t136587[] = {({ const Value t136588[] = {TX(10928)}; call(G.run2_740, undefined, t136588, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t136586, NM(117), SITE(83284), t136587, uint32_t(4)); }); });
(void)({ const Value t136589 = P15_60418; ({ const Value t136590[] = {({ const Value t136591[] = {TX(10929)}; call(G.run2_740, undefined, t136591, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t136589, NM(117), SITE(83285), t136590, uint32_t(4)); }); });
return undefined;
}
// CLOTH 34448
Value w9116(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60582 = c[0]; 
return ({ const Value t137836[] = {get(({ const Value t137837[] = {Value(44.0), (truthy(get(get(P15_60582, NM(171), SITE(83709)), NM(6), SITE(83710))) ? add(TX(1791), ({ const Value t137840 = ({ const Value t137838 = get(get(P15_60582, NM(171), SITE(83705)), NM(6), SITE(83706)); ({ const Value t137839[] = {Value(function(w9117, "", 1, {}, 2))}; invoke(t137838, NM(16), SITE(83707), t137839, uint32_t(1)); }); }); ({ const Value t137841[] = {TX(2)}; invoke(t137840, NM(17), SITE(83708), t137841, uint32_t(1)); }); })) : TX(2))}; call(G.dress_726, undefined, t137837, uint32_t(2)); }), NM(204), SITE(83711))}; call(G.rgb5_918, undefined, t137836, uint32_t(1)); });
}
// draw 35530
Value w9203(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61125 = c[0]; Value L5_61126 = c[1]; Value X_61127 = c[2]; 
double y_61128 = (num(L5_61126) - 9.0); Value q2_61129 = ({ const Value t139771[] = {Value((num(L5_61126) - 20.0))}; call(X_61127, undefined, t139771, uint32_t(1)); }); double a2_61130 = (num(q2_61129) * 0.44); double b_61131 = (num(({ const Value t139772[] = {Value(4.0)}; call(X_61127, undefined, t139772, uint32_t(1)); })) * 0.82); double c2_61132 = (num(({ const Value t139773[] = {Value((num(L5_61126) - 36.0))}; call(X_61127, undefined, t139773, uint32_t(1)); })) * 0.84);
(void)f9204(0.0, 0.7, TX(70), 0.85, P15_61125, b_61131, c2_61132, L5_61126, a2_61130, y_61128);
if (truthy(get(get(P15_61125, NM(171), SITE(84254)), NM(628), SITE(84255)))) {
(void)f9204(0.55, 0.3, TX(92), (truthy(({ const Value t139774[] = {P15_61125}; call(G.pale_927, undefined, t139774, uint32_t(1)); })) ? 0.5 : 0.26), P15_61125, b_61131, c2_61132, L5_61126, a2_61130, y_61128);
}
(void)({ const Value t139775[] = {P15_61125, ({ const Value t139776[] = {Value((b_61131 * 0.7)), Value(0.0), Value((a2_61130 * 1.02)), Value((y_61128 - 3.0)), Value(1.0)}; call(G.between_937, undefined, t139776, uint32_t(5)); }), Value(0.0), Value(y_61128), Value(0.06)}; call(G.raise_929, undefined, t139775, uint32_t(5)); });
(void)({ const Value t139777[] = {P15_61125, ({ const Value t139778[] = {Value((b_61131 * 0.7)), Value(0.0), Value((a2_61130 * 1.02)), Value((y_61128 - 3.0)), Value(1.0)}; call(G.two3_935, undefined, t139778, uint32_t(5)); }), Value(0.3)}; call(G.fold_928, undefined, t139777, uint32_t(3)); });
(void)({ const Value t139779[] = {P15_61125, Value(a2_61130), Value((num(q2_61129) * 0.84)), Value((num(L5_61126) - 34.0)), Value((num(L5_61126) - 10.0))}; call(G.lid3_933, undefined, t139779, uint32_t(5)); });
(void)({ const Value t139780[] = {P15_61125, Value((b_61131 * 0.34)), Value(13.0)}; call(G.jets_934, undefined, t139780, uint32_t(3)); });
return undefined;
}
// function 38975
Value w9458(const Call& c) { (void)c;     Value p_62145 = c[0]; Value q2_62146 = c[1]; 
return Value(({ bool t142845 = equal(get(q2_62146, NM(83), SITE(85944)), TX(2275)); (double(t142845) - double(equal(get(p_62145, NM(83), SITE(85945)), TX(2275)))); }));
}
// ground2 39630
Value w9503(const Call& c) { (void)c;     Value K2_62450 = c[0]; Value X_62451 = c[1]; 
Value h4_62452 = Value(array());
{ double e_62453 = 0.0;
for (; (e_62453 < 7.0); (e_62453 = (e_62453 + 1.0))) {
(void)({ const Value t143645 = h4_62452; ({ const Value t143646[] = {({ const Value t143647 = get(K2_62450, NM(104), SITE(86495)); ({ const Value t143648[] = {Value(({ double t143649 = (num(X_62451) - 27.0); (t143649 + (e_62453 * 9.0)); })), Value(53.0)}; invoke(t143647, NM(81), SITE(86496), t143648, uint32_t(2)); }); })}; invoke(t143645, NM(2), SITE(86497), t143646, uint32_t(1)); }); });
} }
return Value(function(w9504, "", 1, {X_62451, K2_62450, h4_62452}, 2));
}
// oldfront 40412
Value w9569(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62804 = c[0]; Value l_62805 = c[1]; Value T6_62806 = c[2]; 
Value p_62807 = element(l_62805, 0.0); Value P15_62808 = f419(K2_62804, made(SHAPE(76), {get(p_62807, NM(7), SITE(87005)), get(p_62807, NM(8), SITE(87006)), get(T6_62806, NM(302), SITE(87007)), ({ const Value t144511[] = {K2_62804, get(T6_62806, NM(522), SITE(87008))}; call(G.matAt_1150, undefined, t144511, uint32_t(2)); }), get(T6_62806, NM(190), SITE(87009)), get(T6_62806, NM(61), SITE(87010))}), undefined); double G23_62809 = 58.0;
double a2_62810 = 0.0; Box* e_62811 = box(Value(0.0));
if (less(({ const Value t144512 = T6_62806; ({ const Value t144513[] = {Value(3.0)}; invoke(t144512, NM(61), SITE(87011), t144513, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t144514 = P15_62808; ({ const Value t144515[] = {Value(8.0), Value(0.0), Value(15.0), TX(225), Value(2.0)}; invoke(t144514, NM(500), SITE(87012), t144515, uint32_t(5)); }); });
(void)({ const Value t144516 = P15_62808; ({ const Value t144517[] = {Value(20.0), Value(0.0), Value(17.0), TX(225), Value(5.0)}; invoke(t144516, NM(500), SITE(87013), t144517, uint32_t(5)); }); });
(void)({ const Value t144518 = P15_62808; ({ const Value t144519[] = {Value(34.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t144518, NM(500), SITE(87014), t144519, uint32_t(5)); }); });
(void)({ const Value t144520 = P15_62808; ({ const Value t144521[] = {Value(48.0), Value(0.0), Value(16.0), TX(225), Value(3.0)}; invoke(t144520, NM(500), SITE(87015), t144521, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_62810 < (G23_62809 - 6.0))) {
{
double w_62813 = ({ double t144522 = (G23_62809 - a2_62810); Jmin(t144522, (5.6 + (3.0 * num(f9570(1.0, T6_62806, e_62811))))); });
if (less(f9570(5.0, T6_62806, e_62811), Value(0.13), 0)) {
{
(void)({ double t144524 = a2_62810; double t144525 = Jmin((G23_62809 - a2_62810), 14.0); double t144526 = (15.0 + (4.0 * num(f9570(2.0, T6_62806, e_62811)))); double t144527 = double(i32(num(({ double t144523 = (num(get(T6_62806, NM(127), SITE(87016))) * 9.0); add(Value(t144523), e_62811->v); }))) & i32(1023.0)); f520(P15_62808, t144524, t144525, t144526, t144527, get(T6_62806, NM(302), SITE(87017)), undefined); });
(void)(a2_62810 = ({ double t144528 = a2_62810; (t144528 + Jmin((G23_62809 - a2_62810), 14.0)); }));
}
} else {
{
(void)({ double t144531 = a2_62810; double t144532 = (13.0 + (5.5 * num(f9570(2.0, T6_62806, e_62811)))); Value t144533 = ({ Value t144529 = G.TINTS_1158; element(t144529, double(i32((num(f9570(3.0, T6_62806, e_62811)) * 9.0)) | i32(0.0))); }); double t144534 = double(i32(num(({ double t144530 = (num(get(T6_62806, NM(127), SITE(87018))) * 13.0); add(Value(t144530), e_62811->v); }))) & i32(4095.0)); f518(P15_62808, t144531, w_62813, t144532, t144533, t144534, get(T6_62806, NM(302), SITE(87019))); });
(void)(a2_62810 = (a2_62810 + w_62813));
}
}
(e_62811->v = Value((num(e_62811->v) + 1.0)));
}
}
(void)({ const Value t144535 = P15_62808; ({ const Value t144536[] = {Value((-1.0)), Value((-6.0)), Value((G23_62809 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t144535, NM(488), SITE(87020), t144536, uint32_t(5)); }); });
(void)({ const Value t144537 = P15_62808; ({ const Value t144538[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM3_1031, Value(0.2)}; invoke(t144537, NM(498), SITE(87021), t144538, uint32_t(5)); }); });
{ double q2_62815 = 0.0;
for (; (q2_62815 < 6.0); (q2_62815 = (q2_62815 + 1.0))) {
(void)({ const Value t144540 = P15_62808; ({ const Value t144541[] = {Value((3.0 + (q2_62815 * 10.0))), Value(2.6), Value(1.6), G.WARM3_1031, Value(0.9), Value((0.2 + (0.1 * q2_62815)))}; invoke(t144540, NM(133), SITE(87022), t144541, uint32_t(6)); }); });
} }
return undefined;
}
// h 41126
Value w9650(const Call& c) { (void)c;     Value o_63175 = c[0]; 
return Value((4.1 + ((16.6 - num(o_63175)) * 0.087)));
}
// text 41265
Value w9698(const Call& c) { (void)c;   const Value B14_63231 = c.fn->held_()[0]; const Value y_63248 = c.fn->held_()[1];  Value t_63285 = c[0]; Value x_63286 = c[1]; Value u_63287 = c[2]; Value h4_63288 = c[3]; Value f3_63289 = c[4]; Value w_63290 = c[5]; Value l_63291 = c[6]; 
return ({ const Value t145633 = B14_63231; ({ const Value t145634[] = {t_63285, add(Value(3.0), x_63286), ({ Value t145635 = add(y_63248, Value(0.2)); add(t145635, Value((num(u_63287) * 1.5))); }), Value((num(h4_63288) * 1.5)), f3_63289, w_63290, l_63291}; invoke(t145633, NM(39), SITE(87732), t145634, uint32_t(7)); }); });
}
// mower 42782
Value w9842(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64055 = c[0]; Value q2_64056 = c[1]; Value T6_64057 = c[2]; 
Value a2_64058 = ({ const Value t147719[] = {K2_64055, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t147720 = T6_64057; ({ const Value t147721[] = {Value(1.0)}; invoke(t147720, NM(61), SITE(89137), t147721, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t147719, uint32_t(5)); }); Value X_64059 = ({ Value t147722 = get(q2_64056, NM(103), SITE(89138)); add(t147722, get(a2_64058, NM(7), SITE(89139))); }); const Value t147725 = listOf(({ const Value t147723 = T6_64057; ({ const Value t147724[] = {add(X_64059, Value((num(get(a2_64058, NM(370), SITE(89140))) * 1.6)))}; invoke(t147723, NM(81), SITE(89141), t147724, uint32_t(1)); }); })); Value x_64060 = element(t147725, 0.0); Value y_64061 = element(t147725, 1.0); const Value t147726 = K2_64055; needObject(t147726); Value c2_64062 = get(t147726, NM(186), SITE(89142)); const Value t147727 = T6_64057; needObject(t147727); Value m3_64063 = get(t147727, NM(302), SITE(89143));
if (less(({ const Value t147728 = T6_64057; ({ const Value t147729[] = {Value(2.0)}; invoke(t147728, NM(61), SITE(89144), t147729, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t147730 = K2_64055; ({ const Value t147731[] = {X_64059, get(q2_64056, NM(522), SITE(89145)), ({ Obj* t147732 = object(6); copyInto(t147732, ({ const Value t147733 = K2_64055; ({ const Value t147734[] = {get(q2_64056, NM(532), SITE(89146))}; invoke(t147733, NM(578), SITE(89147), t147734, uint32_t(1)); }); })); t147732->put(NM(361), TX(1080)); t147732->put(NM(84), TX(1393)); t147732->put(NM(297), Value(2.0)); t147732->put(NM(597), TX(11691)); t147732->put(NM(370), get(a2_64058, NM(370), SITE(89148))); Value{t147732}; })}; invoke(t147730, NM(579), SITE(89149), t147731, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t147735 = K2_64055; ({ const Value t147736[] = {X_64059, get(q2_64056, NM(522), SITE(89150)), ({ Obj* t147737 = object(4); copyInto(t147737, ({ const Value t147738 = K2_64055; ({ const Value t147739[] = {get(q2_64056, NM(532), SITE(89151))}; invoke(t147738, NM(578), SITE(89152), t147739, uint32_t(1)); }); })); t147737->put(NM(784), Value(((num(get(a2_64058, NM(762), SITE(89153))) / 0.72) * M_PI))); t147737->put(NM(370), get(a2_64058, NM(370), SITE(89154))); t147737->put(NM(297), Value(1.0)); Value{t147737}; })}; invoke(t147735, NM(579), SITE(89155), t147736, uint32_t(3)); }); });
(void)({ const Value t147742 = ({ const Value t147740 = T6_64057; ({ const Value t147741[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t147740, NM(204), SITE(89156), t147741, uint32_t(1)); }); }); set(c2_64062, NM(27), t147742, SITE(89157)); t147742; });
(void)({ const Value t147743 = get(T6_64057, NM(190), SITE(89158)); set(c2_64062, NM(289), t147743, SITE(89159)); t147743; });
(void)({ const double t147744 = 0.8; set(c2_64062, NM(290), Value(t147744), SITE(89160)); t147744; });
(void)({ const Value t147745 = c2_64062; invoke(t147745, NM(119), SITE(89161), nullptr, uint32_t(0)); });
(void)({ const Value t147746 = c2_64062; ({ const Value t147747[] = {Value((num(x_64060) - (0.4 * num(m3_64063)))), Value((num(y_64061) - (0.75 * num(m3_64063)))), Value((0.8 * num(m3_64063))), Value((0.45 * num(m3_64063)))}; invoke(t147746, NM(120), SITE(89162), t147747, uint32_t(4)); }); });
(void)({ const Value t147748 = c2_64062; invoke(t147748, NM(204), SITE(89163), nullptr, uint32_t(0)); });
(void)({ const Value t147749 = c2_64062; invoke(t147749, NM(291), SITE(89164), nullptr, uint32_t(0)); });
(void)({ const Value t147750 = c2_64062; invoke(t147750, NM(119), SITE(89165), nullptr, uint32_t(0)); });
(void)({ const Value t147751 = c2_64062; ({ const Value t147752[] = {x_64060, Value((num(y_64061) - (0.28 * num(m3_64063)))), Value((0.28 * num(m3_64063))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147751, NM(275), SITE(89166), t147752, uint32_t(5)); }); });
(void)({ const Value t147753 = TX(11692); set(c2_64062, NM(27), t147753, SITE(89167)); t147753; });
(void)({ const Value t147754 = c2_64062; invoke(t147754, NM(204), SITE(89168), nullptr, uint32_t(0)); });
(void)({ const Value t147755 = c2_64062; invoke(t147755, NM(291), SITE(89169), nullptr, uint32_t(0)); });
(void)({ const Value t147756 = c2_64062; invoke(t147756, NM(119), SITE(89170), nullptr, uint32_t(0)); });
(void)({ const Value t147757 = c2_64062; ({ const Value t147758[] = {Value((num(x_64060) - ((num(get(a2_64058, NM(370), SITE(89171))) * 0.4) * num(m3_64063)))), Value((num(y_64061) - (0.6 * num(m3_64063))))}; invoke(t147757, NM(326), SITE(89172), t147758, uint32_t(2)); }); });
(void)({ const Value t147759 = c2_64062; ({ const Value t147760[] = {Value((num(x_64060) - ((num(get(a2_64058, NM(370), SITE(89173))) * 1.25) * num(m3_64063)))), Value((num(y_64061) - (1.0 * num(m3_64063))))}; invoke(t147759, NM(276), SITE(89174), t147760, uint32_t(2)); }); });
(void)({ const Value t147761 = c2_64062; ({ const Value t147762[] = {add(x_64060, Value(((num(get(a2_64058, NM(370), SITE(89175))) * 0.4) * num(m3_64063)))), Value((num(y_64061) - (0.1 * num(m3_64063))))}; invoke(t147761, NM(326), SITE(89176), t147762, uint32_t(2)); }); });
(void)({ const Value t147763 = c2_64062; ({ const Value t147764[] = {add(x_64060, Value(((num(get(a2_64058, NM(370), SITE(89177))) * 1.1) * num(m3_64063)))), Value((num(y_64061) - (0.1 * num(m3_64063))))}; invoke(t147763, NM(276), SITE(89178), t147764, uint32_t(2)); }); });
(void)({ const Value t147765 = c2_64062; invoke(t147765, NM(291), SITE(89179), nullptr, uint32_t(0)); });
return undefined;
}
// boxship 43901
Value w9897(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64536 = c[0]; Value i_64537 = c[1]; Value T6_64538 = c[2]; 
Value A3_64539 = ({ const Value t149327[] = {K2_64536, i_64537, T6_64538, Value(4.2), Value(2400.0)}; call(G.afloat_1318, undefined, t149327, uint32_t(5)); });
if ((!truthy(A3_64539) || ({ double t149329 = std::fabs((({ Value t149328 = get(A3_64539, NM(481), SITE(90305)); (num(t149328) - num(get(get(K2_64536, NM(488), SITE(90306)), NM(7), SITE(90307)))); }) - 200.0)); (t149329 > (1100.0 + (240.0 * num(get(A3_64539, NM(302), SITE(90308)))))); }))) {
return undefined;
}
Value P15_64540 = ({ Value t149330 = get(A3_64539, NM(807), SITE(90309)); f419(K2_64536, t149330, made(SHAPE(273), {get(A3_64539, NM(370), SITE(90310))})); }); double len3_64541 = 366.0; Value col_64542 = ({ Value t149333 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t149333, double(i32((num(({ const Value t149331 = T6_64538; ({ const Value t149332[] = {Value(4.0)}; invoke(t149331, NM(61), SITE(90311), t149332, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_64543 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t149334[] = {P15_64540, Value(len3_64541), Value(17.0), col_64542, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull3_1316, undefined, t149334, uint32_t(5)); });
(void)({ const Value t149335[] = {K2_64536, P15_64540, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_1317, undefined, t149335, uint32_t(5)); });
{ double e_64544 = 0.0;
for (; (e_64544 < 21.0); (e_64544 = (e_64544 + 1.0))) {
{
double a2_64545 = ((-168.0) + (e_64544 * 15.4));
if (((e_64544 == 4.0) || (e_64544 == 14.0))) {
{
(void)({ const Value t149337 = P15_64540; ({ const Value t149338[] = {Value(a2_64545), Value(17.0), Value(13.0), Value(((e_64544 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t149337, NM(488), SITE(90312), t149338, uint32_t(5)); }); });
if ((e_64544 == 14.0)) {
{
(void)({ const Value t149339 = P15_64540; ({ const Value t149340[] = {Value((a2_64545 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t149339, NM(488), SITE(90313), t149340, uint32_t(5)); }); });
(void)({ const Value t149341 = P15_64540; ({ const Value t149342[] = {Value((a2_64545 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_64537, NM(516), SITE(90314))}; invoke(t149341, NM(495), SITE(90315), t149342, uint32_t(9)); }); });
(void)({ const Value t149343 = P15_64540; ({ const Value t149344[] = {Value((a2_64545 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_64537, NM(516), SITE(90316)), Value(1.0))}; invoke(t149343, NM(495), SITE(90317), t149344, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_64546 = (5.0 + double(i32((num(({ const Value t149345 = T6_64538; ({ const Value t149346[] = {Value(5.0), Value(e_64544)}; invoke(t149345, NM(61), SITE(90318), t149346, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_64547 = 0.0;
for (; (q2_64547 < hh_64546); (q2_64547 = (q2_64547 + 1.0))) {
(void)({ const Value t149348 = P15_64540; ({ const Value t149349[] = {Value(a2_64545), Value((17.4 + (q2_64547 * 2.6))), Value(14.0), Value(2.6), element(BOX6_64543, double(i32((num(({ const Value t149350 = T6_64538; ({ const Value t149351[] = {Value(6.0), Value(({ double t149352 = (e_64544 * 11.0); (t149352 + q2_64547); }))}; invoke(t149350, NM(61), SITE(90319), t149351, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_64539, NM(302), SITE(90320)), Value(1.6), 1))}; invoke(t149348, NM(488), SITE(90321), t149349, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t149353 = P15_64540; ({ const Value t149354[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE3_1030, Value(0.9)}; invoke(t149353, NM(133), SITE(90322), t149354, uint32_t(5)); }); });
(void)({ const Value t149355 = P15_64540; ({ const Value t149356[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE3_1030, Value(0.9)}; invoke(t149355, NM(133), SITE(90323), t149356, uint32_t(5)); }); });
(void)({ const Value t149357[] = {K2_64536, P15_64540, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror3_1042, undefined, t149357, uint32_t(5)); });
for (Walk t149358(listed({Value(212.0), Value((-205.0))})); t149358.next();) { Value d_64548 = t149358.now();
{
(void)({ const Value t149359 = P15_64540; ({ const Value t149360[] = {listed({listed({Value((num(d_64548) - 14.0)), Value(0.0)}), listed({Value((num(d_64548) - 14.0)), Value(3.0)}), listed({add(d_64548, Value(9.0)), Value(3.0)}), listed({add(d_64548, Value(14.0)), Value(4.4)}), listed({add(d_64548, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t149359, NM(487), SITE(90324), t149360, uint32_t(2)); }); });
(void)({ const Value t149361 = P15_64540; ({ const Value t149362[] = {Value((num(d_64548) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t149361, NM(488), SITE(90325), t149362, uint32_t(5)); }); });
(void)({ const Value t149363 = P15_64540; ({ const Value t149364[] = {add(d_64548, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t149363, NM(488), SITE(90326), t149364, uint32_t(5)); }); });
(void)({ const Value t149365 = P15_64540; ({ const Value t149366[] = {listed({listed({listed({Value((num(d_64548) - 2.0)), Value(3.0)}), listed({Value((num(d_64548) - 2.0)), Value(12.0)})})}), get(P15_64540, NM(190), SITE(90327)), Value(0.8)}; invoke(t149365, NM(210), SITE(90328), t149366, uint32_t(3)); }); });
}
}
(void)({ const Value t149367 = P15_64540; ({ const Value t149368[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P15_64540, NM(190), SITE(90329)), Value(0.7)}; invoke(t149367, NM(210), SITE(90330), t149368, uint32_t(3)); }); });
return undefined;
}
// shade3 45468
Value w10026(const Call& c) { (void)c;     Value sd_65502 = c[0]; Value e_65503 = c[1]; Value n3_65504 = c[2]; 
double v_65506 = f10027(e_65503, sd_65502, n3_65504);
return Value(((v_65506 == f10027(Value((num(e_65503) - 1.0)), sd_65502, n3_65504)) ? Jmod((v_65506 + 1.0), num(n3_65504)) : v_65506));
}
// fishvan 46421
Value w10092(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65719 = c[0]; Value q2_65720 = c[1]; Value T6_65721 = c[2]; 
Value P15_65722 = f419(K2_65719, T6_65721, undefined);
(void)({ const Value t152422 = T6_65721; ({ const Value t152423[] = {get(T6_65721, NM(7), SITE(92194)), get(T6_65721, NM(8), SITE(92195)), Value(3.0)}; invoke(t152422, NM(239), SITE(92196), t152423, uint32_t(3)); }); });
(void)({ const Value t152424 = P15_65722; ({ const Value t152425[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t152424, NM(487), SITE(92197), t152425, uint32_t(2)); }); });
for (Walk t152426(listed({Value((-2.0)), Value(1.9)})); t152426.next();) { Value a2_65723 = t152426.now();
(void)({ const Value t152427 = P15_65722; ({ const Value t152428[] = {a2_65723, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t152427, NM(349), SITE(92198), t152428, uint32_t(4)); }); });
}
(void)({ const Value t152429 = P15_65722; ({ const Value t152430[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t152431 = K2_65719; ({ const Value t152432[] = {({ const Value t152433 = K2_65719; ({ const Value t152434[] = {({ const Value t152435 = get(K2_65719, NM(207), SITE(92199)); ({ const Value t152436[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t152435, NM(193), SITE(92200), t152436, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t152437 = get(K2_65719, NM(207), SITE(92201)); ({ const Value t152438[] = {({ const Value t152439 = T6_65721; ({ const Value t152440[] = {Value(2.0)}; invoke(t152439, NM(61), SITE(92202), t152440, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152437, NM(220), SITE(92203), t152438, uint32_t(4)); }); }))))}; invoke(t152433, NM(480), SITE(92204), t152434, uint32_t(3)); }); })}; invoke(t152431, NM(479), SITE(92205), t152432, uint32_t(1)); }); })}; invoke(t152429, NM(488), SITE(92206), t152430, uint32_t(5)); }); });
(void)({ const Value t152441[] = {P15_65722, K2_65719, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_65720, NM(532), SITE(92207))}; call(G.inside4_1394, undefined, t152441, uint32_t(7)); });
(void)({ const Value t152442[] = {P15_65722, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes3_1390, undefined, t152442, uint32_t(9)); });
(void)({ const Value t152443 = P15_65722; ({ const Value t152444[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t152443, NM(488), SITE(92208), t152444, uint32_t(5)); }); });
(void)({ const Value t152445 = P15_65722; ({ const Value t152446[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t152445, NM(488), SITE(92209), t152446, uint32_t(5)); }); });
(void)({ const Value t152447 = P15_65722; ({ const Value t152448[] = {TX(11746), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t152447, NM(39), SITE(92210), t152448, uint32_t(5)); }); });
if ((less(get(get(K2_65719, NM(207), SITE(92211)), NM(577), SITE(92212)), Value((-8.0)), 1) && less(get(get(K2_65719, NM(504), SITE(92213)), NM(542), SITE(92214)), Value(0.4), 0))) {
{ double e_65724 = 0.0;
for (; (e_65724 < 4.0); (e_65724 = (e_65724 + 1.0))) {
(void)({ const Value t152450[] = {K2_65719, q2_65720, Value(((-2.0) + (e_65724 * 1.2))), made(SHAPE(277), {Value((truthy(double(i32(e_65724) & i32(1.0))) ? 1.0 : (-1.0))), ((e_65724 > 1.0) ? TX(1078) : ({ 0.0; undefined; }))}), Value(e_65724)}; call(G.one4_1388, undefined, t152450, uint32_t(5)); });
} }
}
return undefined;
}
// function 46917
Value w10135(const Call& c) { (void)c;     Value a2_66015 = c[0]; 
return listed({listed({a2_66015, Value(0.0)}), listed({a2_66015, Value(1.1)})});
}
// policeAt 48330
Value w10186(const Call& c) { Globals& G = *now_; (void)c;     Value w_66192 = c[0]; Value s2_66193 = c[1]; 
return (equal(get(get(w_66192, NM(104), SITE(92949)), NM(80), SITE(92950)), TX(56)) ? ({ Value t153659 = made(SHAPE(1597), {TX(738), TX(741)}); element(t153659, ({ const Value t153658[] = {w_66192, s2_66193}; call(G.kitAt_1434, undefined, t153658, uint32_t(2)); })); }) : ({ 0.0; undefined; }));
}
// swing 48988
Value w10256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66475 = c[0]; Value b_66476 = c[1]; Value side8_66477 = c[2]; 
double d_66478 = 99.0;
for (Walk t154194(({ const Value t154195 = get(self, NM(4), SITE(93332)); ({ const Value t154196[] = {Value((num(a2_66475) - 40.0)), add(b_66476, Value(40.0)), TX(592)}; invoke(t154195, NM(100), SITE(93333), t154196, uint32_t(3)); }); })); t154194.next();) { Value i_66479 = t154194.now();
(void)(d_66478 = ({ double t154198 = d_66478; Jmin(t154198, ({ double t154197 = (num(get(i_66479, NM(103), SITE(93334))) - num(b_66476)); Jmax(Jmax(0.0, t154197), (num(a2_66475) - num(get(i_66479, NM(101), SITE(93335))))); })); }));
}
return ((d_66478 > 26.0) ? null : ({ const Value t154199[] = {Value(0.24), ({ const Value t154200[] = {({ const Value t154201 = get(self, NM(4), SITE(93336)); ({ const Value t154202[] = {(truthy(d_66478) ? Value((num(add(a2_66475, b_66476)) / 2.0)) : a2_66475)}; invoke(t154201, NM(661), SITE(93337), t154202, uint32_t(1)); }); }), side8_66477}; call(G.railOff_1512, undefined, t154200, uint32_t(2)); }), ({ const Value t154203[] = {Value(d_66478), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t154203, uint32_t(3)); })}; call(G.mix3_265, undefined, t154199, uint32_t(3)); }));
}
// pt 49731
Value f10331(Value X_66882, Value zb_66835, Value edge8_66849, Value d_66874, Value c2_66842, Box* on14_66876, Value PX_66847, Value PY_66848, Value high4_66850, Value up6_66875) { 
double z_66883 = Jmax(num(zb_66835), ({ Value t155004 = ({ const Value t155002[] = {X_66882}; call(edge8_66849, undefined, t155002, uint32_t(1)); }); (num(t155004) - num((equal(Value(kindOf(d_66874)), TX(1963)) ? d_66874 : ({ const Value t155003[] = {X_66882}; call(d_66874, undefined, t155003, uint32_t(1)); })))); }));
(void)({ const Value t155005 = c2_66842; const Value t155006 = element(t155005, (truthy(on14_66876->v) ? TX(257) : TX(258))); ({ const Value t155007[] = {({ const Value t155008[] = {X_66882, Value(z_66883)}; call(PX_66847, undefined, t155008, uint32_t(2)); }), ({ const Value t155009[] = {add(({ const Value t155010[] = {X_66882}; call(high4_66850, undefined, t155010, uint32_t(1)); }), up6_66875), Value(z_66883)}; call(PY_66848, undefined, t155009, uint32_t(2)); })}; call(t155006, t155005, t155007, uint32_t(2)); }); });
(void)(on14_66876->v = Value(true));
return undefined;
}
// function 52250
Value w10530(const Call& c) { (void)c;   const Value S44_67641 = c.fn->held_()[0]; const Value M7_67642 = c.fn->held_()[1]; const Value T6_67640 = c.fn->held_()[2];  Value o_67650 = c[0]; 
return Value(((((!truthy(get(o_67650, NM(757), SITE(95278))) && !truthy(({ const Value t156643 = S44_67641; ({ const Value t156644[] = {o_67650}; invoke(t156643, NM(84), SITE(95279), t156644, uint32_t(1)); }); }))) && !truthy(({ const Value t156645 = M7_67642; ({ const Value t156646[] = {o_67650}; invoke(t156645, NM(84), SITE(95280), t156646, uint32_t(1)); }); }))) && !equal(get(o_67650, NM(152), SITE(95281)), TX(2166))) && (f10528(o_67650, T6_67640) < 450.0)));
}
// where 53154
Value w10621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68031 = c[0]; Value b_68032 = c[1]; Value n3_68033 = c[2]; Value t_68034 = c[3]; Value rear2_68035 = c[4]; 
Value T6_68036 = get(self, NM(807), SITE(96270)); double cab3_68037 = (-(num(({ const Value t157579 = get(T6_68036, NM(4), SITE(96271)); ({ const Value t157580[] = {get(o_68031, NM(103), SITE(96272)), get(o_68031, NM(81), SITE(96273)), get(o_68031, NM(370), SITE(96274))}; invoke(t157579, NM(522), SITE(96275), t157580, uint32_t(3)); }); })) - 30.0)); double to2_68038 = (({ Value t157583 = get(o_68031, NM(428), SITE(96281)); equal(t157583, ({ 0.0; undefined; })); }) ? cab3_68037 : (-(num(({ const Value t157581 = get(T6_68036, NM(4), SITE(96276)); ({ const Value t157582[] = {get(o_68031, NM(103), SITE(96277)), get(o_68031, NM(428), SITE(96278)), get(o_68031, NM(370), SITE(96279))}; invoke(t157581, NM(522), SITE(96280), t157582, uint32_t(3)); }); })) - 30.0))); double rate_68039 = ({ double t157589 = G.LANE3_1794; (t157589 * ((({ Value t157587 = get(o_68031, NM(2222), SITE(96286)); !equal(t157587, ({ 0.0; undefined; })); }) || ({ Value t157588 = get(o_68031, NM(3010), SITE(96287)); !equal(t157588, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t157584 = get(get(T6_68036, NM(1520), SITE(96282)), NM(863), SITE(96283)); ({ const Value t157585[] = {o_68031}; invoke(t157584, NM(1723), SITE(96284), t157585, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t157586 = get(o_68031, NM(803), SITE(96285)); truthy(t157586) ? t157586 : Value(0.0); })))))); }); double way4_68040 = (truthy(n3_68033) ? (num(get(b_68032, NM(140), SITE(96288))) * 1.5) : (num(get(b_68032, NM(140), SITE(96289))) * 0.8)); double off3_68041 = ({ double t157592 = (num(get(b_68032, NM(8), SITE(96290))) - cab3_68037); (t157592 - (truthy(rear2_68035) ? ({ double t157591 = ({ double t157590 = std::tan(num(get(b_68032, NM(60), SITE(96291)))); (t157590 * num(get(b_68032, NM(140), SITE(96292)))); }); (t157591 * num(get(o_68031, NM(370), SITE(96293)))); }) : 0.0)); });
return ({ Value t157594 = add(Value(cab3_68037), ({ const Value t157593[] = {Value((to2_68038 - cab3_68037)), Value(((-rate_68039) * num(t_68034))), Value((rate_68039 * num(t_68034)))}; call(G.clamp4_264, undefined, t157593, uint32_t(3)); })); add(t157594, Value((off3_68041 * std::exp((((-num(get(o_68031, NM(296), SITE(96294)))) * num(t_68034)) / Jmax(1.0, way4_68040)))))); });
}
// alone 53504
Value w10658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_68280 = c[0]; Value f3_68281 = c[1]; 
Value was_68282 = get(self, NM(382), SITE(96741));
(void)({ const Value t158087 = (less(get(q2_68280, NM(370), SITE(96742)), Value(0.0), 1) ? q2_68280 : was_68282); set(self, NM(382), t158087, SITE(96743)); t158087; });
Value r4_68283 = call(f3_68281, undefined, nullptr, uint32_t(0));
(void)({ const Value t158088 = was_68282; set(self, NM(382), t158088, SITE(96744)); t158088; });
return r4_68283;
}
// constructor 54688
Value w10744(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68856 = c[0]; 
(void)({ const Value t159806 = T6_68856; set(self, NM(807), t159806, SITE(98514)); t159806; });
(void)({ const Value t159807 = self; invoke(t159807, NM(1398), SITE(98515), nullptr, uint32_t(0)); });
(void)({ const Value t159808 = made(SHAPE(1672), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1973), t159808, SITE(98516)); t159808; });
return self;
}
// ask 54858
Value w10755(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68928 = c[0]; 
Value T6_68929 = get(self, NM(807), SITE(98799)); Value E2_68930 = add(({ Value t160103 = ({ Value t160102 = get(T6_68929, NM(103), SITE(98800)); add(t160102, Value((num(get(T6_68929, NM(85), SITE(98801))) / 2.0))); }); add(t160103, get(o_68928, NM(85), SITE(98802))); }), Value(8.0));
if (truthy(({ const Value t160108 = get(o_68928, NM(2428), SITE(98803)); !truthy(t160108) ? t160108 : Value(({ Value t160107 = get(T6_68929, NM(507), SITE(98804)); less(t160107, add(({ Value t160105; t160105 = ({ const Value t160106 = get(get(o_68928, NM(2428), SITE(98805)), NM(3068), SITE(98806)); if (t160106.none()) goto L160104; get(t160106, NM(1091), SITE(98807)); }); L160104: t160105; }), Value(6.0)), 0); })); }))) {
return undefined;
}
Value x_68931 = null;
for (Walk t160109(get(T6_68929, NM(117), SITE(98808))); t160109.next();) { Value q2_68932 = t160109.now();
if ((((((((less(get(q2_68932, NM(370), SITE(98809)), Value(0.0), 0) && !truthy(get(q2_68932, NM(757), SITE(98810)))) && !truthy(get(q2_68932, NM(838), SITE(98811)))) && ({ Value t160110 = get(q2_68932, NM(3010), SITE(98812)); equal(t160110, ({ 0.0; undefined; })); })) && ({ Value t160111 = get(o_68928, NM(3079), SITE(98813)); less(t160111, Value((less(get(q2_68932, NM(296), SITE(98814)), Value(15.0), 0) ? 7.0 : 12.0)), 1); })) && ({ double t160114 = (({ Value t160112 = get(q2_68932, NM(103), SITE(98815)); (num(t160112) - (num(get(q2_68932, NM(85), SITE(98816))) / 2.0)); }) - num(E2_68930)); (t160114 > ((({ Value t160113 = get(q2_68932, NM(296), SITE(98817)); (num(t160113) * num(get(q2_68932, NM(296), SITE(98818)))); }) / 3.2) + 1.0)); })) && ((num(get(q2_68932, NM(103), SITE(98819))) - num(E2_68930)) < 160.0)) && (!truthy(x_68931) || ({ Value t160115 = get(q2_68932, NM(103), SITE(98820)); less(t160115, get(x_68931, NM(103), SITE(98821)), 0); })))) {
(void)(x_68931 = q2_68932);
}
}
if (truthy(({ const bool t160116 = !truthy(x_68931); t160116 ? Value(t160116) : lengthOf(get(T6_68929, NM(3086), SITE(98822)), SITE(98823)); }))) {
return undefined;
}
(void)({ const Value t160117 = x_68931; set(o_68928, NM(2428), t160117, SITE(98824)); t160117; });
(void)({ Value t160120 = x_68931; ({ const Value t160119 = made(SHAPE(1673), {E2_68930, ({ Value t160118 = add(get(T6_68929, NM(507), SITE(98825)), Value(16.0)); add(t160118, Value((num(get(x_68931, NM(296), SITE(98826))) * 0.5))); }), o_68928}); set(t160120, NM(3068), t160119, SITE(98827)); t160119; }); });
(void)({ const double t160121 = 0.8; set(x_68931, NM(66), Value(t160121), SITE(98828)); t160121; });
return undefined;
}
// walls 55337
Value w10803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69120 = c[0]; Value v_69121 = c[1]; Value t160708 = c[2]; if (t160708.undef()) t160708 = ({ const Value t160709 = get(self, NM(4), SITE(99450)); ({ const Value t160710[] = {s2_69120}; invoke(t160709, NM(661), SITE(99451), t160710, uint32_t(1)); }); }); Value q2_69122 = t160708; 
Value W9_69123 = get(self, NM(762), SITE(99452)); double d_69124 = (less(v_69121, Value(0.0), 0) ? (-1.0) : 1.0); double l_69125 = (num(get(self, NM(85), SITE(99453))) / 2.0); double ahead3_69126 = ((l_69125 + 8.0) + (std::fabs(num(v_69121)) * 1.2));
bool near14_69127 = false;
{ double x_69131 = ((-l_69125) - 2.0);
for (; ((x_69131 <= ahead3_69126) && !near14_69127); (void)(x_69131 = (x_69131 + 10.0))) {
(void)(near14_69127 = !!truthy(get(({ const Value t160712 = W9_69123; ({ const Value t160713[] = {add(s2_69120, Value((d_69124 * x_69131)))}; invoke(t160712, NM(81), SITE(99454), t160713, uint32_t(1)); }); }), NM(695), SITE(99455))));
} }
if (!near14_69127) {
return null;
}
if (truthy(({ const Value t160714 = get(get(self, NM(1520), SITE(99456)), NM(3030), SITE(99457)); truthy(t160714) ? t160714 : get(get(self, NM(1520), SITE(99458)), NM(2655), SITE(99459)); }))) {
return null;
}
Value a2_69128 = ({ const Value t160715[] = {q2_69122}; call(G.nearOf_298, undefined, t160715, uint32_t(1)); }); Value b_69129 = ({ const Value t160716[] = {q2_69122}; call(G.farOf_299, undefined, t160716, uint32_t(1)); });
for (Walk t160717(listed({Value(12.0), Value(28.0), Value(std::fabs(num(v_69121))), Value((std::fabs(num(v_69121)) * 2.2))})); t160717.next();) { Value x_69132 = t160717.now();
{
Value p_69133 = ({ const Value t160718 = get(self, NM(4), SITE(99460)); ({ const Value t160719[] = {add(s2_69120, Value((d_69124 * num(x_69132))))}; invoke(t160718, NM(661), SITE(99461), t160719, uint32_t(1)); }); });
(void)(a2_69128 = Value(({ Value t160721 = a2_69128; Jmax(num(t160721), num(({ const Value t160720[] = {p_69133}; call(G.nearOf_298, undefined, t160720, uint32_t(1)); }))); })));
(void)(b_69129 = Value(({ Value t160723 = b_69129; Jmin(num(t160723), num(({ const Value t160722[] = {p_69133}; call(G.farOf_299, undefined, t160722, uint32_t(1)); }))); })));
}
}
Value h4_69130 = add(({ const Value t160724[] = {self}; call(G.halfOf_1802, undefined, t160724, uint32_t(1)); }), Value(0.08));
return listed({Value(Jmin(0.0, ((-((30.0 - num(a2_69128)) - num(h4_69130))) / 2.4))), Value(Jmax(0.0, num(({ const Value t160725 = get(self, NM(1520), SITE(99462)); ({ const Value t160726[] = {Value((((num(b_69129) - 30.0) - num(h4_69130)) / 3.7)), q2_69122}; invoke(t160725, NM(143), SITE(99463), t160726, uint32_t(2)); }); }))))});
}
// on14 57124
Value f10930(Value a2_69849, Value b_69850, Value free4_69750, Value N8_69743) { 
Value k_69851 = ({ const Value t162888[] = {a2_69849, b_69850}; call(free4_69750, undefined, t162888, uint32_t(2)); });
return (truthy(({ const Value t162891 = ({ const Value t162890 = ({ const Value t162889 = k_69851; !truthy(t162889) ? t162889 : Value(less(get(k_69851, NM(1723), SITE(101915)), Value(0.0), 1)); }); !truthy(t162890) ? t162890 : Value(!equal(get(k_69851, NM(83), SITE(101916)), TX(42))); }); !truthy(t162891) ? t162891 : Value(!truthy(f10918(a2_69849, b_69850, 9.0, N8_69743))); })) ? k_69851 : null);
}
Value w10930(const Call& c) { (void)c; const Value free4_69750 = c.fn->held_()[0]; const Value N8_69743 = c.fn->held_()[1]; return Value(f10930(c[0], c[1], free4_69750, N8_69743)); }
// function 57354
Value w10969(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_70106 = c.fn->held_()[0]; const Value k_70107 = c.fn->held_()[1];   
Value out10_70108 = Value(array()); double S03_70109 = (num(j_70106) * G.CELL8_1903);
Value from4_70110 = null;
{ double s2_70111 = S03_70109;
for (; ({ double t163340 = s2_70111; (t163340 <= ((S03_70109 + G.CELL8_1903) + 0.01)); }); (void)(s2_70111 = (s2_70111 + 0.5))) {
{
bool gone2_70112 = (({ double t163341 = s2_70111; (t163341 < (S03_70109 + G.CELL8_1903)); }) && ({ Value t163346 = ({ const Value t163342[] = {Value(s2_70111), k_70107}; call(G.worn2_1924, undefined, t163342, uint32_t(2)); }); less(t163346, Value((1.0 - num(({ const Value t163343[] = {get(({ const Value t163344 = self; ({ const Value t163345[] = {Value(s2_70111)}; invoke(t163344, NM(256), SITE(102016), t163345, uint32_t(1)); }); }), NM(193), SITE(102017))}; call(G.lost_1925, undefined, t163343, uint32_t(1)); })))), 1); }));
if ((gone2_70112 && equal(from4_70110, null))) {
(void)(from4_70110 = Value(s2_70111));
}
if ((!gone2_70112 && !equal(from4_70110, null))) {
{
(void)({ const Value t163347 = out10_70108; ({ const Value t163348[] = {listed({from4_70110, Value(s2_70111)})}; invoke(t163347, NM(2), SITE(102018), t163348, uint32_t(1)); }); });
(void)(from4_70110 = null);
}
}
}
} }
return out10_70108;
}
// sneeze 57463
Value w11007(const Call& c) { Globals& G = *now_; (void)c;     Value t_70202 = c[0]; 
Value a2_70203 = ({ const Value t163500[] = {t_70202, Value(0.1), Value(0.9)}; call(G.ease3_1942, undefined, t163500, uint32_t(3)); }); double j_70204 = ({ Value t163503 = ({ const Value t163501[] = {t_70202, Value(1.0), Value(1.12)}; call(G.ease3_1942, undefined, t163501, uint32_t(3)); }); (num(t163503) * (1.0 - num(({ const Value t163502[] = {t_70202, Value(1.3), Value(1.9)}; call(G.ease3_1942, undefined, t163502, uint32_t(3)); })))); });
return made(SHAPE(1706), {Value(((((-0.12) * num(a2_70203)) * (1.0 - j_70204)) + (0.5 * j_70204))), ({ const Value t163504[] = {G.D4_1945, listed({Value(0.13), Value(0.1)}), a2_70203}; call(G.mid2_1944, undefined, t163504, uint32_t(3)); }), G.E_1946, Value(((((-0.35) * num(a2_70203)) * (1.0 - j_70204)) + (0.5 * j_70204)))});
}
// row 63242
Value w11295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_71125 = get(self, NM(1077), SITE(103387));
if (((!truthy(m3_71125) || (less(get(m3_71125, NM(442), SITE(103388)), Value(4.0), 0) && ({ double t165921 = std::fabs(({ Value t165920 = get(m3_71125, NM(103), SITE(103389)); (num(t165920) - num(get(get(self, NM(532), SITE(103390)), NM(103), SITE(103391)))); })); less(Value(t165921), get(G.STOP_1423, NM(428), SITE(103392)), 0); }))) || less(get(m3_71125, NM(442), SITE(103393)), Value(0.8), 0))) {
return TX(2);
}
Value u_71126 = (({ Value t165925 = get(m3_71125, NM(442), SITE(103399)); less(t165925, get(G.STOP_1423, NM(442), SITE(103400)), 1); }) ? get(m3_71125, NM(442), SITE(103394)) : Value(({ Value t165924 = get(m3_71125, NM(442), SITE(103395)); (num(t165924) / Jmax(0.05, num(({ const Value t165922[] = {Value(({ Value t165923 = get(m3_71125, NM(103), SITE(103396)); (num(t165923) - num(get(get(self, NM(532), SITE(103397)), NM(103), SITE(103398)))); }))}; call(G.slip_1428, undefined, t165922, uint32_t(1)); })))); })));
return (equal(get(get(self, NM(532), SITE(103401)), NM(83), SITE(103402)), TX(55)) ? (less(u_71126, Value(11.55), 0) ? TX(1565) : TX(11838)) : (less(u_71126, Value(8.6), 0) ? TX(1391) : (less(u_71126, Value(11.8), 0) ? TX(1565) : (less(u_71126, Value(15.6), 0) ? TX(11838) : TX(392)))));
}
// function 63269
Value w11301(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value lane3_71144 = c.fn->held_()[0]; const Value row9_71149 = c.fn->held_()[1];  Value g_71158 = c[0]; 
return listed({(less(get(g_71158, NM(174), SITE(103491)), Value(0.0), 0) ? get(g_71158, NM(1132), SITE(103489)) : get(g_71158, NM(103), SITE(103490))), get(g_71158, NM(85), SITE(103492)), (truthy(({ const bool t166022 = less(get(g_71158, NM(174), SITE(103494)), Value(0.0), 0); !t166022 ? Value(t166022) : ({ const Value t166021 = ({ const Value t166018 = ({ const Value t166016 = ({ const Value t166014 = get(self, NM(1077), SITE(103495)); !truthy(t166014) ? t166014 : Value(equal(lane3_71144, row9_71149)); }); !truthy(t166016) ? t166016 : Value(({ Value t166015 = get(get(self, NM(1077), SITE(103496)), NM(103), SITE(103497)); less(t166015, get(g_71158, NM(103), SITE(103498)), 1); })); }); !truthy(t166018) ? t166018 : Value(({ Value t166017 = get(get(self, NM(1077), SITE(103499)), NM(103), SITE(103500)); less(t166017, get(g_71158, NM(1132), SITE(103501)), 0); })); }); truthy(t166021) ? t166021 : ({ const Value t166019 = get(self, NM(117), SITE(103502)); ({ const Value t166020[] = {Value(function(w11302, "", 1, {g_71158, lane3_71144}, 2))}; invoke(t166019, NM(73), SITE(103503), t166020, uint32_t(1)); }); }); }); })) ? ({ const Value t166013[] = {get(g_71158, NM(85), SITE(103493))}; call(G.into_1768, undefined, t166013, uint32_t(1)); }) : Value(0.0))});
}
// lookOf3 63591
Value w11336(const Call& c) { Globals& G = *now_; (void)c;     Value world_71306 = c[0]; Value i_71307 = c[1]; 
return ({ const Value t166573 = ({ const Value t166572 = ({ const Value t166570 = ({ Value t166564; t166564 = ({ const Value t166565 = get(world_71306, NM(104), SITE(104112)); const Value t166566 = get(t166565, NM(2598), SITE(104113)); if (t166566.none()) goto L166563; ({ const Value t166567[] = {world_71306, i_71307}; call(t166566, t166565, t166567, uint32_t(2)); }); }); L166563: t166564; }); truthy(t166570) ? t166570 : ({ Value t166569 = G.HERE_2139; element(t166569, ({ const Value t166568[] = {world_71306, get(i_71307, NM(103), SITE(104114))}; call(G.peopleAt_1189, undefined, t166568, uint32_t(2)); })); }); }); truthy(t166572) ? t166572 : ({ Value t166571 = G.LOOK5_2136; element(t166571, get(get(world_71306, NM(104), SITE(104115)), NM(80), SITE(104116))); }); }); truthy(t166573) ? t166573 : get(G.LOOK5_2136, NM(816), SITE(104117)); });
}
// table3 64102
Value w11368(const Call& c) { (void)c;     Value S44_71417 = c[0]; Value t167070 = c[1]; if (t167070.undef()) t167070 = Value(1.8); Value w_71418 = t167070; 
return ({ const Value t167071 = S44_71417; ({ const Value t167072[] = {(equal(get(get(S44_71417, NM(1145), SITE(104490)), NM(83), SITE(104491)), TX(55)) ? TX(1113) : ({ const Value t167073 = S44_71417; ({ const Value t167074[] = {TX(11914), TX(1113)}; invoke(t167073, NM(1137), SITE(104489), t167074, uint32_t(2)); }); })), get(S44_71417, NM(7), SITE(104492)), Value((num(get(S44_71417, NM(522), SITE(104493))) - 0.04)), made(SHAPE(1769), {({ const Value t167075 = S44_71417; ({ const Value t167076[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t167075, NM(1137), SITE(104494), t167076, uint32_t(3)); }); })})}; invoke(t167071, NM(411), SITE(104495), t167072, uint32_t(4)); }); });
}
// function 66624
Value w11389(const Call& c) { (void)c;   const Value Q6_71469 = c.fn->held_()[0];  Value a2_71477 = c[0]; Value i_71478 = c[1]; 
return ({ const Value t167328 = Value(function(w11390, "", 0, {a2_71477, Q6_71469, i_71478}, 0)); call(t167328, undefined, nullptr, uint32_t(0)); });
}
// function 68783
static Sleeper g11467(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71690 = c.fn->held_()[0]; const Value i_71703 = c.fn->held_()[1]; const Value n3_71694 = c.fn->held_()[2]; const bool walks2_71693 = truthy(c.fn->held_()[3]); const Value b_71702 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t168827 = S44_71690; ({ const Value t168828[] = {Value((num(i_71703) * 0.22))}; invoke(t168827, NM(859), SITE(105739), t168828, uint32_t(1)); }); })});
Value X_71704 = ({ Value t168832 = ({ Value t168829 = get(S44_71690, NM(7), SITE(105740)); add(t168829, Value(((num(i_71703) - ((num(n3_71694) - 1.0) / 2.0)) * 0.8))); }); add(t168832, ({ const Value t168830 = S44_71690; ({ const Value t168831[] = {Value((-0.15)), Value(0.15)}; invoke(t168830, NM(126), SITE(105741), t168831, uint32_t(2)); }); })); });
if (walks2_71693) {
(void)(co_await Each{({ const Value t168833 = b_71702; ({ const Value t168834[] = {X_71704, get(b_71702, NM(522), SITE(105742)), made(SHAPE(271), {Value(0.8)})}; invoke(t168833, NM(1136), SITE(105743), t168834, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t168835 = b_71702; ({ const Value t168836[] = {X_71704, Value(0.0), made(SHAPE(343), {Value(true)})}; invoke(t168835, NM(1155), SITE(105744), t168836, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w11467(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11467(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68969
static Sleeper g11488(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_71753 = c.fn->held_()[0]; const Value S44_71752 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t169198 = c2_71753; ({ const Value t169199[] = {add(element(get(S44_71752, NM(545), SITE(106007)), 1.0), Value(1.0)), get(G.Z_2175, NM(568), SITE(106008)), made(SHAPE(271), {Value(1.4)})}; invoke(t169198, NM(1136), SITE(106009), t169199, uint32_t(3)); }); })});
(void)({ const bool t169200 = true; set(c2_71753, NM(1144), Value(t169200), SITE(106010)); t169200; });
co_return undefined;
}
Value w11488(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11488(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69040
static Sleeper g11498(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71776 = c[0]; 
Value s2_71777 = ({ const Value t169340 = S44_71776; ({ const Value t169341[] = {TX(13), TX(9)}; invoke(t169340, NM(1137), SITE(106099), t169341, uint32_t(2)); }); }); Value a2_71778 = ({ const Value t169342 = S44_71776; ({ const Value t169343[] = {TX(1367), s2_71777}; invoke(t169342, NM(1138), SITE(106100), t169343, uint32_t(2)); }); });
(void)({ const Value t169344 = TX(11938); set(a2_71778, NM(84), t169344, SITE(106101)); t169344; });
(void)({ const Value t169346 = ({ const Value t169345 = TX(1379); set(a2_71778, NM(361), t169345, SITE(106102)); t169345; }); set(a2_71778, NM(698), t169346, SITE(106103)); t169346; });
(void)(co_await Each{({ const Value t169347 = a2_71778; ({ const Value t169348[] = {get(S44_71776, NM(7), SITE(106104)), get(S44_71776, NM(522), SITE(106105)), made(SHAPE(276), {Value(true), Value(0.8)})}; invoke(t169347, NM(1136), SITE(106106), t169348, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169349 = a2_71778; ({ const Value t169350[] = {TX(1379), Value(3.0)}; invoke(t169349, NM(1140), SITE(106107), t169350, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169351 = a2_71778; ({ const Value t169352[] = {TX(1379), Value(3.0), made(SHAPE(273), {Value((-num(get(a2_71778, NM(370), SITE(106108)))))})}; invoke(t169351, NM(1140), SITE(106109), t169352, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169353 = a2_71778; ({ const Value t169354[] = {Value((equal(s2_71777, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(276), {Value(true), Value(0.8)})}; invoke(t169353, NM(143), SITE(106110), t169354, uint32_t(2)); }); })});
co_return undefined;
}
Value w11498(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11498(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// me 70066
Value w11536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1093), SITE(106531)), NM(1077), SITE(106532));
}
// function 70643
Value w11632(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_72217 = c[0]; 
return Value(((!truthy(get(t_72217, NM(1633), SITE(107486))) && ({ Value t170851 = get(t_72217, NM(7), SITE(107487)); less(t170851, Value((num(element(get(self, NM(545), SITE(107488)), 0.0)) - 1.0)), 1); })) && ({ Value t170852 = get(t_72217, NM(7), SITE(107489)); less(t170852, add(element(get(self, NM(545), SITE(107490)), 1.0), Value(1.0)), 0); })));
}
// function 70796
Value w11661(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_72336 = c[0]; 
return ({ const Value t171096 = self; ({ const Value t171097[] = {a2_72336}; invoke(t171096, NM(764), SITE(107691), t171097, uint32_t(1)); }); });
}
// alone 70806
Value w11665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72342 = c[0]; Value a2_72343 = c[1]; 
Value P15_72344 = get(self, NM(1145), SITE(107706));
if (!truthy(P15_72344)) {
return undefined;
}
(void)({ Value t171123 = ({ Obj* t171110 = object(2); copyInto(t171110, K2_72342); t171110->put(NM(1093), self); Value{t171110}; }); Value t171124 = ({ const Value t171111 = K2_72342; ({ const Value t171112[] = {({ Value t171113 = get(P15_72344, NM(103), SITE(107707)); add(t171113, get(a2_72343, NM(7), SITE(107708))); }), get(a2_72343, NM(522), SITE(107709))}; invoke(t171111, NM(523), SITE(107710), t171112, uint32_t(2)); }); }); Value t171125 = ({ const Value t171114 = K2_72342; ({ const Value t171115[] = {({ Value t171120 = ({ const Value t171116 = get(K2_72342, NM(515), SITE(107711)); ({ const Value t171117[] = {({ Value t171118 = get(P15_72344, NM(103), SITE(107712)); add(t171118, get(a2_72343, NM(7), SITE(107713))); })}; invoke(t171116, NM(42), SITE(107714), t171117, uint32_t(1)); }); }); add(t171120, ({ const Value t171119 = get(a2_72343, NM(145), SITE(107715)); truthy(t171119) ? t171119 : Value(0.0); })); }), get(a2_72343, NM(522), SITE(107716))}; invoke(t171114, NM(524), SITE(107717), t171115, uint32_t(2)); }); }); f1934(t171123, a2_72343, t171124, t171125, ({ Value t171122 = get(K2_72342, NM(116), SITE(107718)); (num(t171122) / num(({ Value t171121 = get(a2_72343, NM(522), SITE(107719)); add(t171121, get(K2_72342, NM(517), SITE(107720))); }))); })); });
return undefined;
}
// pieces 71431
Value w11758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72967 = c[0]; 
return ({ const Value t172140 = get(self, NM(117), SITE(108362)); ({ const Value t172141[] = {Value(function(w11759, "", 1, {K2_72967}, 2))}; invoke(t172140, NM(16), SITE(108363), t172141, uint32_t(1)); }); });
}
// function 72108
Value w11775(const Call& c) { Globals& G = *now_; (void)c;     const Value t172617 = listOf(c[0]); Value w_73065 = element(t172617, 0.0); Value h4_73066 = element(t172617, 1.0); Value p_73067 = element(t172617, 2.0); Value col_73068 = element(t172617, 3.0); Value T6_73069 = element(t172617, 4.0); 
return listed({w_73065, h4_73066, ({ const Value t172618[] = {p_73067}; call(G.P9_2248, undefined, t172618, uint32_t(1)); }), col_73068, T6_73069});
}
// gearbox 72945
Value w11849(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_2450;
}
// vice 72973
Value w11877(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_2459;
}
// function 73639
Value w11941(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73824 = c.fn->held_()[0]; const double ca_73822 = num(c.fn->held_()[1]); const double sa_73823 = num(c.fn->held_()[2]); const Value s1_73825 = c.fn->held_()[3]; const Value ph_73819 = c.fn->held_()[4];  Value U2_73826 = c[0]; Value Z7_73827 = c[1]; Value lod_73828 = c[2]; 
double b_73829 = (0.5 * num(({ const Value t173745[] = {add(Value((num(U2_73826) * 0.05)), s0_73824), Value((num(Z7_73827) * 0.05))}; call(G.fb_2288, undefined, t173745, uint32_t(2)); }))); double x_73830 = ({ double t173746 = (num(U2_73826) * ca_73822); (t173746 + (num(Z7_73827) * sa_73823)); }); double y_73831 = (({ double t173747 = ((-num(U2_73826)) * sa_73823); (t173747 + (num(Z7_73827) * ca_73822)); }) + b_73829); Value m3_73832 = ({ const Value t173748[] = {add(Value((x_73830 * 0.05)), s0_73824), ({ Value t173749 = add(Value((y_73831 * 0.15)), s1_73825); add(t173749, Value((num(ph_73819) * 0.003))); })}; call(G.fb_2288, undefined, t173748, uint32_t(2)); }); Value n3_73833 = ({ const Value t173750[] = {add(Value((x_73830 * 0.07)), s1_73825), Value((y_73831 * 0.62))}; call(G.fb_2288, undefined, t173750, uint32_t(2)); }); Value f3_73834 = ({ const Value t173751[] = {Value((x_73830 * 0.16)), add(Value((y_73831 * 1.9)), s0_73824)}; call(G.fb_2288, undefined, t173751, uint32_t(2)); });
(void)(G.A_2290 = ({ const Value t173752[] = {Value(({ double t173754 = (0.46 + (0.75 * num(m3_73832))); (t173754 + (({ double t173753 = (0.42 * num(n3_73833)); (t173753 + (0.26 * num(f3_73834))); }) * num(lod_73828))); }))}; call(G.clamp4_264, undefined, t173752, uint32_t(1)); }));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value((0.25 * (1.0 - num(G.A_2290)))));
return undefined;
}
// lot 74355
Value w11972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73977 = c[0]; 
Value q2_73978 = ({ const Value t174054 = get(self, NM(1317), SITE(109307)); ({ const Value t174055[] = {id_73977}; invoke(t174054, NM(75), SITE(109308), t174055, uint32_t(1)); }); });
if ((!truthy(q2_73978) || ({ Value t174056 = get(q2_73978, NM(126), SITE(109309)); less(t174056, Value((num(get(self, NM(610), SITE(109310))) - 1.0)), 0); }))) {
(void)({ const Value t174057 = get(self, NM(1317), SITE(109311)); ({ const Value t174058[] = {id_73977, (q2_73978 = made(SHAPE(1843), {Value(0.0), Value((-1.0)), Value(1.0), Value(false), Value(0.0), Value(0.0), Value(false)}))}; invoke(t174057, NM(76), SITE(109312), t174058, uint32_t(2)); }); });
}
(void)({ Value t174060 = q2_73978; ({ const Value t174059 = get(self, NM(610), SITE(109313)); set(t174060, NM(126), t174059, SITE(109314)); t174059; }); });
return q2_73978;
}
// function 75682
Value w12031(const Call& c) { (void)c;     Value q2_74301 = c[0]; 
return Value((equal(get(q2_74301, NM(152), SITE(110670)), Value(0.0)) && !truthy(get(q2_74301, NM(452), SITE(110671)))));
}
// tiles 76228
Value w12080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74531 = c[0]; Value e_74532 = c[1]; Value c2_74533 = c[2]; Value P15_74534 = c[3]; Value t_74535 = c[4]; 
(void)({ const Value t176047 = ({ const Value t176046[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P15_74534, undefined, t176046, uint32_t(1)); }); set(c2_74533, NM(27), t176047, SITE(111172)); t176047; });
{ double i_74536 = 0.0;
for (; (i_74536 < 5.0); (i_74536 = (i_74536 + 1.0))) {
{
(void)({ const Value t176049 = c2_74533; invoke(t176049, NM(35), SITE(111173), nullptr, uint32_t(0)); });
(void)({ const Value t176050 = c2_74533; ({ const Value t176051[] = {Value(({ double t176053 = ((-i_74536) * 0.9); (t176053 + (0.5 * std::sin(({ double t176052 = (num(t_74535) * 2.0); (t176052 + (i_74536 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t176054 = (num(t_74535) * 1.7); (t176054 + (i_74536 * 1.3)); }))))}; invoke(t176050, NM(187), SITE(111174), t176051, uint32_t(2)); }); });
(void)({ const Value t176055 = c2_74533; ({ const Value t176056[] = {Value(({ double t176057 = (num(t_74535) * (4.0 + i_74536)); (t176057 + i_74536); }))}; invoke(t176055, NM(279), SITE(111175), t176056, uint32_t(1)); }); });
(void)({ const Value t176058 = c2_74533; invoke(t176058, NM(119), SITE(111176), nullptr, uint32_t(0)); });
(void)({ const Value t176059 = c2_74533; ({ const Value t176060[] = {Value((-0.2)), Value((-0.06))}; invoke(t176059, NM(326), SITE(111177), t176060, uint32_t(2)); }); });
(void)({ const Value t176061 = c2_74533; ({ const Value t176062[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t176061, NM(327), SITE(111178), t176062, uint32_t(4)); }); });
(void)({ const Value t176063 = c2_74533; ({ const Value t176064[] = {Value(0.2), Value(0.02)}; invoke(t176063, NM(276), SITE(111179), t176064, uint32_t(2)); }); });
(void)({ const Value t176065 = c2_74533; ({ const Value t176066[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t176065, NM(327), SITE(111180), t176066, uint32_t(4)); }); });
(void)({ const Value t176067 = c2_74533; invoke(t176067, NM(277), SITE(111181), nullptr, uint32_t(0)); });
(void)({ const Value t176068 = c2_74533; invoke(t176068, NM(204), SITE(111182), nullptr, uint32_t(0)); });
(void)({ const Value t176069 = c2_74533; invoke(t176069, NM(40), SITE(111183), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// side8 76812
Value f12129(double d_74794, double k_74795, Value hs_74780, double m3_74767, Value K2_74757, Value q2_74758, Value time_74764, Value z_74766, double slim4_74773, double H7_74769, double tip2_74772, Value G23_74768) { if (missing(k_74795)) k_74795 = 1.0; 
return ({ const Value t177036 = hs_74780; ({ const Value t177037[] = {Value(function(w12130, "", 1, {Value(d_74794), Value(k_74795), Value(m3_74767), K2_74757, q2_74758, time_74764, z_74766, Value(slim4_74773), Value(H7_74769), Value(tip2_74772), G23_74768}, 2))}; invoke(t177036, NM(16), SITE(111945), t177037, uint32_t(1)); }); });
}
// function 77245
Value w12167(const Call& c) { (void)c;   const Value R6_75020 = c.fn->held_()[0];  Value i_75075 = c[0]; 
return element(get(R6_75020, NM(1511), SITE(112448)), i_75075);
}
// glow 78024
Value w12223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75827 = c[0]; Value b_75828 = c[1]; Value r4_75829 = c[2]; Value c2_75830 = c[3]; Value al_75831 = c[4]; Value t178758 = c[5]; if (t178758.undef()) t178758 = r4_75829; Value q2_75832 = t178758; 
(void)f2046(get(self, NM(7), SITE(113408)), a2_75827, b_75828, r4_75829, q2_75832, c2_75830, al_75831);
return undefined;
}
// fade 78044
Value w12226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75846 = c[0]; Value f3_75847 = c[1]; 
if (less(a2_75846, Value(0.005), 0)) {
return undefined;
}
Value x_75848 = get(self, NM(7), SITE(113426)); Value was_75849 = get(x_75848, NM(30), SITE(113427));
(void)({ const double t178780 = (num(was_75849) * Jmin(1.0, num(a2_75846))); set(x_75848, NM(30), Value(t178780), SITE(113428)); t178780; });
(void)({ const Value t178781[] = {self}; call(f3_75847, undefined, t178781, uint32_t(1)); });
(void)({ const Value t178782 = was_75849; set(x_75848, NM(30), t178782, SITE(113429)); t178782; });
return undefined;
}
// function 78339
Value w12252(const Call& c) { Globals& G = *now_; (void)c;     Value p3_75941 = c[0]; 
{ double n3_75942 = 0.0;
for (; (n3_75942 < 4.0); (n3_75942 = (n3_75942 + 1.0))) {
(void)({ const Value t179089 = p3_75941; ({ const Value t179090[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t179091 = n3_75942; (t179091 * G.TAU29_2421); }) / 4.0)) * 0.11)), Value((std::sin((({ double t179092 = n3_75942; (t179092 * G.TAU29_2421); }) / 4.0)) * 0.11))})}), TX(1835), Value(0.02)}; invoke(t179089, NM(117), SITE(113593), t179090, uint32_t(3)); }); });
} }
return undefined;
}
// function 78506
Value w12270(const Call& c) { (void)c;     Value p3_76006 = c[0]; 
return ({ const Value t179361 = p3_76006; ({ const Value t179362[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(12165), Value(0.0)}; invoke(t179361, NM(472), SITE(113739), t179362, uint32_t(6)); }); });
}
// turn8 78866
Value f12321(Value f3_76140, Value p_76131, Value hx7_76136, Value hy2_76137, Value G23_76132, double a2_76138) { 
return ({ const Value t179716 = p_76131; ({ const Value t179717[] = {hx7_76136, Value((num(hy2_76137) - num(get(G23_76132, NM(61), SITE(113930))))), Value(function(w12322, "", 1, {hx7_76136, G23_76132, hy2_76137, f3_76140}, 2)), Value(a2_76138)}; invoke(t179716, NM(638), SITE(113931), t179717, uint32_t(4)); }); });
}
// hoprow 79243
Value w12383(const Call& c) { (void)c;     Value s2_76345 = c[0]; 
return made(SHAPE(3), {({ const Value t180097 = listed({Value((-0.44)), Value((-0.22)), Value(0.0), Value(0.22), Value(0.44)}); ({ const Value t180098[] = {Value(function(w12384, "", 2, {s2_76345}, 2))}; invoke(t180097, NM(206), SITE(114118), t180098, uint32_t(1)); }); })});
}
// stone 79933
Value w12419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76593 = c[0]; 
const Value t180627 = K2_76593; needObject(t180627); Value L5_76594 = get(t180627, NM(207), SITE(114483)); Value mixc18_76595 = get(t180627, NM(480), SITE(114484));
return ({ const Value t180628[] = {({ const Value t180629[] = {({ const Value t180630 = L5_76594; ({ const Value t180631[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; invoke(t180630, NM(193), SITE(114485), t180631, uint32_t(1)); }); }), get(L5_76594, NM(104), SITE(114486)), Value((0.15 * num(get(L5_76594, NM(65), SITE(114487)))))}; call(mixc18_76595, undefined, t180629, uint32_t(3)); }), get(L5_76594, NM(506), SITE(114488)), Value(0.3)}; call(mixc18_76595, undefined, t180628, uint32_t(3)); });
}
// turning 82082
Value w12542(const Call& c) { (void)c;     Value l_77310 = c[0]; 
return ({ const Value t181970 = l_77310; ({ const Value t181971[] = {Value(function(w12543, "", 3, {l_77310}, 2)), Value(0.0)}; invoke(t181970, NM(132), SITE(115340), t181971, uint32_t(2)); }); });
}
// function 82117
Value w12547(const Call& c) { (void)c;   const Value f3_77333 = c.fn->held_()[0];  Value __77334 = c[0]; Value i_77335 = c[1]; 
return ({ const Value t182022[] = {add(i_77335, Value(1.0))}; call(f3_77333, undefined, t182022, uint32_t(1)); });
}
// function 87445
Value w12591(const Call& c) { (void)c;     Value e_77623 = c[0]; 
return listed({listed({Value((64.0 + (num(e_77623) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_77623) * 5.0))), Value((-1.0))})});
}
// function 89158
Value w12783(const Call& c) { (void)c;     Value __78585 = c[0]; Value e_78586 = c[1]; 
return listed({add(Value((-4.0)), e_78586), Value((2.1 - (0.3 * std::sin(((num(e_78586) / 8.0) * M_PI)))))});
}
// lungolago 89178
Value w12785(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78597 = c[0]; Value q2_78598 = c[1]; Value T6_78599 = c[2]; 
Value P15_78600 = ({ const Value t185044[] = {K2_78597, T6_78599}; call(G.Pk_2821, undefined, t185044, uint32_t(2)); });
(void)({ const Value t185045 = P15_78600; ({ const Value t185046[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t185045, NM(488), SITE(117223), t185046, uint32_t(5)); }); });
for (Walk t185047(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t185047.next();) { const Value t185048 = listOf(t185047.now()); Value a2_78601 = element(t185048, 0.0); Value h4_78602 = element(t185048, 1.0);
(void)({ const Value t185049[] = {P15_78600, a2_78601, Value(0.4), h4_78602, Value(double(i32(num(add(get(q2_78598, NM(532), SITE(117224)), a2_78601))) & i32(15.0)))}; call(G.palm2_2727, undefined, t185049, uint32_t(5)); });
}
for (Walk t185050(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t185050.next();) { Value a2_78603 = t185050.now();
{
(void)({ const Value t185051 = P15_78600; ({ const Value t185052[] = {Value((num(a2_78603) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t185051, NM(488), SITE(117225), t185052, uint32_t(5)); }); });
(void)({ const Value t185053 = P15_78600; ({ const Value t185054[] = {a2_78603, Value(0.95), Value(1.35), TX(24), Value(double(i32(num(add(a2_78603, Value(9.0)))) | i32(0.0)))}; invoke(t185053, NM(500), SITE(117226), t185054, uint32_t(5)); }); });
if (less(get(K2_78597, NM(294), SITE(117227)), Value(0.5), 0)) {
{ double e_78604 = 0.0;
for (; (e_78604 < 7.0); (e_78604 = (e_78604 + 1.0))) {
{
Value v_78605 = ({ const Value t185056[] = {Value(e_78604), add(a2_78603, Value(9.0)), Value(1.0)}; call(G.hash_268, undefined, t185056, uint32_t(3)); });
(void)({ const Value t185057 = P15_78600; ({ const Value t185058[] = {Value(({ double t185061 = (num(a2_78603) - (0.5 * (1.1 - num(v_78605)))); (t185061 + ({ Value t185060 = ({ const Value t185059[] = {Value(e_78604), add(a2_78603, Value(9.0))}; call(G.hash_268, undefined, t185059, uint32_t(2)); }); (num(t185060) * (1.1 - num(v_78605))); })); })), Value((1.25 + (0.8 * num(v_78605)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t185057, NM(349), SITE(117228), t185058, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t185062[] = {K2_78597}; call(G.out4_2813, undefined, t185062, uint32_t(1)); }))) {
{
(void)({ const Value t185063[] = {K2_78597, q2_78598, Value((-8.4)), made(SHAPE(1908), {TX(1324), Value(1.0), TX(1078)})}; call(G.one6_2816, undefined, t185063, uint32_t(4)); });
(void)({ const Value t185064[] = {K2_78597, q2_78598, Value((-7.7)), made(SHAPE(124), {TX(1324), Value((-1.0))}), Value(1.0)}; call(G.one6_2816, undefined, t185064, uint32_t(5)); });
(void)({ const Value t185065 = K2_78597; ({ const Value t185066[] = {({ Obj* t185067 = object(2); copyInto(t185067, q2_78598); t185067->put(NM(103), add(get(q2_78598, NM(103), SITE(117229)), Value(3.0))); Value{t185067}; }), Value(10.0), Value(0.9), ({ const Value t185068 = K2_78597; ({ const Value t185069[] = {add(get(q2_78598, NM(532), SITE(117230)), Value(5.0))}; invoke(t185068, NM(578), SITE(117231), t185069, uint32_t(1)); }); }), (less(({ const Value t185070 = T6_78599; ({ const Value t185071[] = {Value(3.0)}; invoke(t185070, NM(61), SITE(117232), t185071, uint32_t(1)); }); }), Value(0.4), 0) ? TX(970) : Value(0.0)), (less(({ const Value t185074 = T6_78599; ({ const Value t185075[] = {Value(4.0)}; invoke(t185074, NM(61), SITE(117235), t185075, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t185072 = K2_78597; ({ const Value t185073[] = {add(get(q2_78598, NM(532), SITE(117233)), Value(6.0))}; invoke(t185072, NM(578), SITE(117234), t185073, uint32_t(1)); }); }) : Value(0.0))}; invoke(t185065, NM(1606), SITE(117236), t185066, uint32_t(6)); }); });
}
}
return undefined;
}
// r4 89310
Value f12796(double a2_78670, double b_78671, double t_78666, double up6_78665) { 
return listed({Value(((0.5 + (a2_78670 * std::cos(t_78666))) - (b_78671 * std::sin(t_78666)))), Value(((up6_78665 + ((a2_78670 * std::sin(t_78666)) * 0.8)) + ((b_78671 * std::cos(t_78666)) * 0.8)))});
}
// function 90201
Value w12894(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79112 = c[0]; 
return ({ const Value t186087[] = {({ const Value t186088[] = {s2_79112}; call(G.creosote_2869, undefined, t186088, uint32_t(1)); }), ({ const Value t186089[] = {s2_79112}; call(G.wands_2867, undefined, t186089, uint32_t(1)); })}; call(G.plain3_2865, undefined, t186087, uint32_t(2)); });
}
// mustangs 91276
Value w12969(const Call& c) { (void)c;     Value K2_79556 = c[0]; Value q2_79557 = c[1]; Value T6_79558 = c[2]; 
(void)({ const Value t187675 = K2_79556; ({ const Value t187676[] = {q2_79557, TX(1435), made(SHAPE(1516), {Value(double(i32((3.0 + (num(({ const Value t187677 = T6_79558; ({ const Value t187678[] = {Value(1.0)}; invoke(t187677, NM(61), SITE(118806), t187678, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(12513), TX(1026)}), listed({TX(12515), TX(12546)}), listed({TX(12514), TX(907)}), listed({TX(12547), TX(12548)}), listed({TX(12549), TX(1026)})})})}; invoke(t187675, NM(1579), SITE(118807), t187676, uint32_t(3)); }); });
return undefined;
}
// function 91358
Value w12986(const Call& c) { (void)c;   const Value K2_79626 = c.fn->held_()[0]; const Value q2_79627 = c.fn->held_()[1]; const double go4_79632 = num(c.fn->held_()[2]); const double dir_79633 = num(c.fn->held_()[3]);   
return ({ const Value t187841 = K2_79626; ({ const Value t187842[] = {TX(970), Value((num(add(get(q2_79627, NM(103), SITE(118929)), Value(go4_79632))) - 17.0)), get(q2_79627, NM(522), SITE(118930)), made(SHAPE(482), {Value(dir_79633), Value((go4_79632 / 0.3)), ({ Value t187843 = listed({TX(12574), TX(12575), TX(12576)}); element(t187843, Jmod(num(get(q2_79627, NM(532), SITE(118931))), 3.0)); }), Value((num(get(K2_79626, NM(507), SITE(118932))) * 5.0))})}; invoke(t187841, NM(1161), SITE(118933), t187842, uint32_t(4)); }); });
}
// mat5 91758
Value f13019(Value q2_79830, Value K2_79818, Value T6_79821) { 
return ({ const Value t188426 = K2_79818; ({ const Value t188427[] = {({ const Value t188428 = T6_79821; ({ const Value t188429[] = {q2_79830}; invoke(t188428, NM(892), SITE(119321), t188429, uint32_t(1)); }); })}; invoke(t188426, NM(479), SITE(119322), t188427, uint32_t(1)); }); });
}
// function 93799
Value w13162(const Call& c) { (void)c;     Value p_80348 = c[0]; 
return element(p_80348, 0.0);
}
// function 94012
Value w13187(const Call& c) { (void)c;   const double a2_80503 = num(c.fn->held_()[0]); const double b_80504 = num(c.fn->held_()[1]);  Value __80505 = c[0]; Value q2_80506 = c[1]; 
return listed({listed({Value(((a2_80503 + 1.0) + (num(q2_80506) * 1.4))), Value((b_80504 - 1.0))}), listed({Value(((a2_80503 + 1.0) + (num(q2_80506) * 1.4))), Value(((b_80504 + 5.4) + (num(q2_80506) * 0.34)))})});
}
// natbridge 94052
Value w13189(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80523 = c[0]; Value i_80524 = c[1]; Value T6_80525 = c[2]; 
Value m3_80526 = get(T6_80525, NM(302), SITE(119954)); Value P15_80527 = ({ const Value t189622[] = {K2_80523, T6_80525, made(SHAPE(1560), {({ const Value t189623 = K2_80523; ({ const Value t189624[] = {Value(0.8), m3_80526}; invoke(t189623, NM(34), SITE(119955), t189624, uint32_t(2)); }); }), Value((less(({ const Value t189625 = T6_80525; ({ const Value t189626[] = {Value(1.0)}; invoke(t189625, NM(61), SITE(119956), t189626, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189622, uint32_t(3)); }); Value c2_80528 = get(K2_80523, NM(186), SITE(119957)); Value out10_80529 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole5_80530 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_80531 = ({ const Value t189627[] = {K2_80523}; call(G.dusk2_2878, undefined, t189627, uint32_t(1)); });
(void)({ const Value t189628 = c2_80528; invoke(t189628, NM(119), SITE(119958), nullptr, uint32_t(0)); });
(void)({ const Value t189629 = out10_80529; ({ const Value t189630[] = {Value(function(w13190, "", 2, {c2_80528, P15_80527}, 2))}; invoke(t189629, NM(21), SITE(119959), t189630, uint32_t(1)); }); });
(void)({ const Value t189631 = hole5_80530; ({ const Value t189632[] = {Value(function(w13191, "", 1, {c2_80528, P15_80527}, 2))}; invoke(t189631, NM(21), SITE(119960), t189632, uint32_t(1)); }); });
(void)({ const Value t189633 = c2_80528; invoke(t189633, NM(277), SITE(119961), nullptr, uint32_t(0)); });
(void)({ const Value t189638 = ({ const Value t189634 = P15_80527; ({ const Value t189635[] = {({ const Value t189636 = K2_80523; ({ const Value t189637[] = {G.RED11_3004, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_80531)))}; invoke(t189636, NM(480), SITE(119962), t189637, uint32_t(3)); }); })}; invoke(t189634, NM(178), SITE(119963), t189635, uint32_t(1)); }); }); set(c2_80528, NM(27), t189638, SITE(119964)); t189638; });
(void)({ const Value t189639 = c2_80528; invoke(t189639, NM(204), SITE(119965), nullptr, uint32_t(0)); });
(void)({ const double t189640 = 0.9; set(c2_80528, NM(290), Value(t189640), SITE(119966)); t189640; });
(void)({ const Value t189641 = c2_80528; invoke(t189641, NM(291), SITE(119967), nullptr, uint32_t(0)); });
(void)({ const Value t189642 = c2_80528; invoke(t189642, NM(35), SITE(119968), nullptr, uint32_t(0)); });
(void)({ const Value t189643 = c2_80528; invoke(t189643, NM(121), SITE(119969), nullptr, uint32_t(0)); });
{ double e_80535 = 0.0;
for (; (e_80535 < 7.0); (e_80535 = (e_80535 + 1.0))) {
{
double b_80536 = ((-4.0) + (e_80535 * 7.4));
(void)({ const Value t189645 = P15_80527; ({ const Value t189646[] = {listed({listed({Value((-106.0)), Value(b_80536)}), listed({Value((-40.0)), Value((b_80536 + 1.5))}), listed({Value(30.0), Value((b_80536 + 0.6))}), listed({Value(108.0), Value((b_80536 + 2.0))}), listed({Value(108.0), Value((b_80536 + 4.2))}), listed({Value(20.0), Value((b_80536 + 3.0))}), listed({Value((-50.0)), Value((b_80536 + 3.6))}), listed({Value((-106.0)), Value((b_80536 + 2.0))})}), ({ const Value t189647 = K2_80523; ({ const Value t189648[] = {({ const Value t189649 = get(K2_80523, NM(207), SITE(119970)); ({ const Value t189650[] = {(truthy(double(i32(e_80535) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t189649, NM(193), SITE(119971), t189650, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K2_80523, NM(207), SITE(119972)), NM(502), SITE(119973)))))))}; invoke(t189647, NM(479), SITE(119974), t189648, uint32_t(2)); }); }), Value(false)}; invoke(t189645, NM(487), SITE(119975), t189646, uint32_t(3)); }); });
}
} }
(void)({ const Value t189651 = P15_80527; ({ const Value t189652[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t189651, NM(215), SITE(119976), t189652, uint32_t(2)); }); });
(void)({ const Value t189653 = c2_80528; invoke(t189653, NM(40), SITE(119977), nullptr, uint32_t(0)); });
(void)({ const Value t189654 = P15_80527; ({ const Value t189655[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t189656 = K2_80523; ({ const Value t189657[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t189656, NM(512), SITE(119978), t189657, uint32_t(2)); }); }), Value(false)}; invoke(t189654, NM(487), SITE(119979), t189655, uint32_t(3)); }); });
(void)({ const Value t189658 = P15_80527; ({ const Value t189659[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t189660 = K2_80523; ({ const Value t189661[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t189660, NM(512), SITE(119980), t189661, uint32_t(2)); }); }), Value(false)}; invoke(t189658, NM(487), SITE(119981), t189659, uint32_t(3)); }); });
{ double e_80537 = 0.0;
for (; (e_80537 < 5.0); (e_80537 = (e_80537 + 1.0))) {
(void)({ const Value t189663 = P15_80527; ({ const Value t189664[] = {Value(({ double t189666 = ((-34.0) + (e_80537 * 17.0)); (t189666 + (5.0 * num(({ const Value t189665[] = {get(i_80524, NM(516), SITE(119982)), Value(e_80537)}; call(G.hash_268, undefined, t189665, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t189667[] = {get(i_80524, NM(516), SITE(119983)), Value(e_80537), Value(1.0)}; call(G.hash_268, undefined, t189667, uint32_t(3)); }))))), TX(225), Value(e_80537)}; invoke(t189663, NM(500), SITE(119984), t189664, uint32_t(5)); }); });
} }
return undefined;
}
// function 94407
Value w13224(const Call& c) { Globals& G = *now_; (void)c;   const Value i_80734 = c.fn->held_()[0];  Value __80739 = c[0]; Value e_80740 = c[1]; 
return listed({Value(((-30.0) + (num(e_80740) * 12.0))), ({ Value t190282 = listed({TX(186), TX(139), TX(187)}); element(t190282, Jmod(num(e_80740), 3.0)); }), ({ Value t190283 = G.PAINT_3012; element(t190283, Jmod(num(add(e_80740, get(i_80734, NM(516), SITE(120364)))), 7.0)); }), Value((truthy(double(i32(num(e_80740)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// function 95109
Value w13287(const Call& c) { (void)c;   const Value K2_81149 = c.fn->held_()[0]; const Value i_81150 = c.fn->held_()[1];  Value X_81164 = c[0]; 
return ({ const Value t191501 = get(K2_81149, NM(104), SITE(121085)); ({ const Value t191502[] = {X_81164, Value((num(get(i_81150, NM(522), SITE(121086))) - 1.0))}; invoke(t191501, NM(81), SITE(121087), t191502, uint32_t(2)); }); });
}
// function 96048
Value w13401(const Call& c) { (void)c;   const Value P15_81770 = c.fn->held_()[0]; const double h4_81771 = num(c.fn->held_()[1]); const Value T6_81767 = c.fn->held_()[2]; const double up6_81772 = num(c.fn->held_()[3]);   
(void)({ const Value t192972 = P15_81770; ({ const Value t192973[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_81771))}), listed({Value((-0.2)), Value((0.15 + h4_81771))}), listed({Value((-0.19)), Value((0.27 + h4_81771))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T6_81767, NM(302), SITE(122039))))))}; invoke(t192972, NM(210), SITE(122040), t192973, uint32_t(3)); }); });
(void)({ const Value t192974 = P15_81770; ({ const Value t192975[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_81771))}), listed({Value((-0.15)), Value((0.09 + h4_81771))}), listed({Value((-0.06)), Value((0.15 + h4_81771))}), listed({Value(0.05), Value(((0.15 + h4_81771) + up6_81772))}), listed({Value(0.1), Value((0.1 + h4_81771))}), listed({Value(0.09), Value((0.01 + h4_81771))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t192974, NM(487), SITE(122041), t192975, uint32_t(2)); }); });
(void)({ const Value t192976 = P15_81770; ({ const Value t192977[] = {listed({listed({Value(0.03), Value(((0.12 + h4_81771) + up6_81772))}), listed({Value(0.05), Value(((0.2 + h4_81771) + up6_81772))}), listed({Value(0.11), Value(((0.2 + h4_81771) + up6_81772))}), listed({Value(0.18), Value(((0.13 + h4_81771) + up6_81772))}), listed({Value(0.1), Value(((0.09 + h4_81771) + up6_81772))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t192976, NM(487), SITE(122042), t192977, uint32_t(2)); }); });
(void)({ const Value t192978 = P15_81770; ({ const Value t192979[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_81771))}), listed({Value(0.04), Value(((0.13 + h4_81771) + up6_81772))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t192978, NM(210), SITE(122043), t192979, uint32_t(3)); }); });
return undefined;
}
// balestack 96356
Value w13438(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81973 = c[0]; Value q2_81974 = c[1]; Value T6_81975 = c[2]; 
Value P15_81976 = f419(K2_81973, T6_81975, undefined); double n3_81977 = 5.0;
(void)({ const Value t193459 = T6_81975; ({ const Value t193460[] = {get(T6_81975, NM(7), SITE(122336)), get(T6_81975, NM(8), SITE(122337)), Value(4.0)}; invoke(t193459, NM(239), SITE(122338), t193460, uint32_t(3)); }); });
{ double r4_81978 = 0.0;
for (; (r4_81978 < 3.0); (r4_81978 = (r4_81978 + 1.0))) {
{ double e_81979 = 0.0;
for (; ({ double t193463 = e_81979; (t193463 < (n3_81977 - r4_81978)); }); (e_81979 = (e_81979 + 1.0))) {
(void)({ const Value t193464 = P15_81976; ({ const Value t193465[] = {Value(({ double t193466 = ((-4.0) + (e_81979 * 1.62)); (t193466 + (r4_81978 * 0.8)); })), Value((r4_81978 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t193467 = r4_81978; (t193467 + e_81979); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t193464, NM(488), SITE(122339), t193465, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t193468[] = {K2_81973}; call(G.snowy6_3026, undefined, t193468, uint32_t(1)); }))) {
(void)({ const Value t193469 = P15_81976; ({ const Value t193470[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t193471 = get(K2_81973, NM(207), SITE(122340)); ({ const Value t193472[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t193471, NM(193), SITE(122341), t193472, uint32_t(1)); }); }), Value(false)}; invoke(t193469, NM(487), SITE(122342), t193470, uint32_t(3)); }); });
}
return undefined;
}
// rvbreak 96438
Value w13447(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82027 = c[0]; Value q2_82028 = c[1]; Value T6_82029 = c[2]; 
Value P15_82030 = f419(K2_82027, T6_82029, undefined);
(void)({ const Value t193645 = T6_82029; ({ const Value t193646[] = {get(T6_82029, NM(7), SITE(122462)), get(T6_82029, NM(8), SITE(122463)), Value(5.4)}; invoke(t193645, NM(239), SITE(122464), t193646, uint32_t(3)); }); });
(void)({ const Value t193647 = P15_82030; ({ const Value t193648[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t193647, NM(487), SITE(122465), t193648, uint32_t(2)); }); });
(void)({ const Value t193649 = P15_82030; ({ const Value t193650[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t193651 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t193651, Jmod(std::fabs(num(get(q2_82028, NM(532), SITE(122466)))), 3.0)); }), Value(false)}; invoke(t193649, NM(487), SITE(122467), t193650, uint32_t(3)); }); });
(void)({ const Value t193652 = P15_82030; ({ const Value t193653[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_82028, NM(532), SITE(122468)), made(SHAPE(514), {Value(1.0)})}; invoke(t193652, NM(495), SITE(122469), t193653, uint32_t(10)); }); });
(void)({ const Value t193654 = P15_82030; ({ const Value t193655[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t193654, NM(487), SITE(122470), t193655, uint32_t(2)); }); });
for (Walk t193656(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t193656.next();) { Value a2_82031 = t193656.now();
{
(void)({ const Value t193657 = P15_82030; ({ const Value t193658[] = {a2_82031, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t193657, NM(349), SITE(122471), t193658, uint32_t(4)); }); });
(void)({ const Value t193659 = P15_82030; ({ const Value t193660[] = {a2_82031, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t193659, NM(349), SITE(122472), t193660, uint32_t(4)); }); });
}
}
(void)({ const Value t193661 = P15_82030; ({ const Value t193662[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t193661, NM(487), SITE(122473), t193662, uint32_t(2)); }); });
if (less(get(get(K2_82027, NM(504), SITE(122474)), NM(542), SITE(122475)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t193663[] = {K2_82027, q2_82028, Value((-3.6)), made(SHAPE(124), {TX(1324), Value(1.0)})}; call(G.one7_3028, undefined, t193663, uint32_t(4)); });
(void)({ const Value t193664[] = {K2_82027, q2_82028, Value((-1.6)), made(SHAPE(1908), {TX(1324), Value((-1.0)), TX(1078)}), Value(1.0)}; call(G.one7_3028, undefined, t193664, uint32_t(5)); });
(void)({ const Value t193665 = K2_82027; ({ const Value t193666[] = {TX(970), add(get(q2_82028, NM(103), SITE(122476)), Value(0.6)), Value((num(get(q2_82028, NM(522), SITE(122477))) - 0.5)), made(SHAPE(2012), {Value((-1.0)), Value(0.6), TX(514), Value((num(get(K2_82027, NM(507), SITE(122478))) * 8.0))})}; invoke(t193665, NM(1161), SITE(122479), t193666, uint32_t(4)); }); });
return undefined;
}
// function 96554
Value w13468(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_82123 = c.fn->held_()[0]; const double H7_82124 = num(c.fn->held_()[1]); const double W9_82125 = num(c.fn->held_()[2]); const Value K2_82120 = c.fn->held_()[3]; const Value L5_82128 = c.fn->held_()[4]; const Value c2_82126 = c.fn->held_()[5];  Value d2_82135 = c[0]; Value share9_82136 = c[1]; 
(void)({ const Value t193869 = P15_82123; ({ const Value t193870[] = {listed({listed({Value(0.0), Value(H7_82124)}), listed({Value(((-num(d2_82135)) * W9_82125)), Value(0.0)}), listed({Value((((-num(d2_82135)) * W9_82125) * 0.2)), Value(0.0)})}), Value((0.12 * num(share9_82136)))}; invoke(t193869, NM(215), SITE(122609), t193870, uint32_t(2)); }); });
(void)({ const Value t193871 = P15_82123; ({ const Value t193872[] = {listed({listed({Value(0.0), Value(H7_82124)}), listed({Value((num(d2_82135) * W9_82125)), Value(0.0)}), listed({Value(((num(d2_82135) * W9_82125) * 0.72)), Value(0.0)})})}; invoke(t193871, NM(314), SITE(122610), t193872, uint32_t(1)); }); });
(void)({ const Value t193877 = ({ const Value t193873 = K2_82120; ({ const Value t193874[] = {({ const Value t193875 = K2_82120; ({ const Value t193876[] = {get(L5_82128, NM(506), SITE(122611)), G.WHITE3_1030, Value(0.5)}; invoke(t193875, NM(480), SITE(122612), t193876, uint32_t(3)); }); }), Value(((0.16 * num(get(L5_82128, NM(502), SITE(122613)))) * num(share9_82136)))}; invoke(t193873, NM(479), SITE(122614), t193874, uint32_t(2)); }); }); set(c2_82126, NM(27), t193877, SITE(122615)); t193877; });
(void)({ const Value t193878 = c2_82126; invoke(t193878, NM(204), SITE(122616), nullptr, uint32_t(0)); });
return undefined;
}
// function 96789
Value w13482(const Call& c) { (void)c;     Value a2_82251 = c[0]; 
return listed({listed({a2_82251, Value(4.0)}), listed({a2_82251, Value(70.0)})});
}
// h4 97875
Value f13549(double n4_82638, Value s2_82633) { Globals& G = *now_; 
return ({ const Value t195067[] = {s2_82633, Value(n4_82638)}; call(G.hash_268, undefined, t195067, uint32_t(2)); });
}
// vulturetree 98423
Value w13645(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83012 = c[0]; Value q2_83013 = c[1]; Value T6_83014 = c[2]; 
Value P15_83015 = ({ const Value t195538[] = {K2_83012, q2_83013, T6_83014}; call(G.straight3_3121, undefined, t195538, uint32_t(3)); }); Value wood5_83016 = ({ const Value t195539 = T6_83014; ({ const Value t195540[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t195539, NM(204), SITE(123473), t195540, uint32_t(1)); }); }); double h4_83017 = 5.4;
(void)({ const Value t195541 = P15_83015; ({ const Value t195542[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_83017)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood5_83016, Value(Jmax(1.8, (0.16 * num(get(P15_83015, NM(302), SITE(123474))))))}; invoke(t195541, NM(210), SITE(123475), t195542, uint32_t(3)); }); });
(void)({ const Value t195543 = listed({listed({Value((-0.6)), Value(h4_83017)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t195544[] = {Value(function(w13646, "", 2, {T6_83014, K2_83012, q2_83013, P15_83015}, 2))}; invoke(t195543, NM(21), SITE(123476), t195544, uint32_t(1)); }); });
if ((std::fabs(({ Value t195545 = get(q2_83013, NM(103), SITE(123477)); (num(t195545) - num(get(K2_83012, NM(103), SITE(123478)))); })) < 90.0)) {
{
double u_83021 = Jmod(num(({ double t195548 = (num(get(K2_83012, NM(507), SITE(123479))) * 0.06); add(Value(t195548), ({ const Value t195546 = T6_83014; ({ const Value t195547[] = {Value(2.0)}; invoke(t195546, NM(61), SITE(123480), t195547, uint32_t(1)); }); })); })), 1.0); double a2_83022 = (u_83021 * G.TAU39_3108);
(void)({ const Value t195549 = get(K2_83012, NM(186), SITE(123481)); invoke(t195549, NM(119), SITE(123482), nullptr, uint32_t(0)); });
(void)({ const Value t195550 = K2_83012; ({ const Value t195551[] = {get(K2_83012, NM(186), SITE(123483)), ({ const Value t195552 = P15_83015; ({ const Value t195553[] = {Value((9.0 * std::cos(a2_83022)))}; invoke(t195552, NM(481), SITE(123484), t195553, uint32_t(1)); }); }), ({ const Value t195554 = P15_83015; ({ const Value t195555[] = {Value((11.0 + (1.5 * std::sin(a2_83022))))}; invoke(t195554, NM(485), SITE(123485), t195555, uint32_t(1)); }); }), Value((1.1 * num(get(P15_83015, NM(302), SITE(123486))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_83022))), Value(2.0)}; invoke(t195550, NM(1612), SITE(123487), t195551, uint32_t(8)); }); });
(void)({ Value t195559 = get(K2_83012, NM(186), SITE(123489)); ({ const Value t195558 = ({ const Value t195556 = K2_83012; ({ const Value t195557[] = {G.BLACK10_3111, Value(0.85)}; invoke(t195556, NM(479), SITE(123488), t195557, uint32_t(2)); }); }); set(t195559, NM(289), t195558, SITE(123490)); t195558; }); });
(void)({ Value t195561 = get(K2_83012, NM(186), SITE(123492)); ({ const double t195560 = Jmax(1.6, (0.16 * num(get(P15_83015, NM(302), SITE(123491))))); set(t195561, NM(290), Value(t195560), SITE(123493)); t195560; }); });
(void)({ const Value t195562 = get(K2_83012, NM(186), SITE(123494)); invoke(t195562, NM(291), SITE(123495), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// crocs 98510
Value w13666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83096 = c[0]; Value q2_83097 = c[1]; Value T6_83098 = c[2]; 
Value lv_83099 = ({ const Value t195701 = ({ Value t195694; t195694 = ({ const Value t195696 = get(({ Value t195695 = get(K2_83096, NM(619), SITE(123572)); element(t195695, get(K2_83096, NM(620), SITE(123573))); }), NM(676), SITE(123574)); if (t195696.none()) goto L195693; get(t195696, NM(677), SITE(123575)); }); L195693: t195694; }); !t195701.none() ? t195701 : ({ Value t195698; t195698 = ({ const Value t195700 = get(({ Value t195699 = get(K2_83096, NM(619), SITE(123576)); element(t195699, get(K2_83096, NM(622), SITE(123577))); }), NM(676), SITE(123578)); if (t195700.none()) goto L195697; get(t195700, NM(677), SITE(123579)); }); L195697: t195698; }); });
if (equal(lv_83099, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_83100 = ({ const Value t195702[] = {T6_83098, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3122, undefined, t195702, uint32_t(4)); }); Value y_83101 = ({ const Value t195703 = K2_83096; ({ const Value t195704[] = {lv_83099, get(q2_83097, NM(522), SITE(123580))}; invoke(t195703, NM(524), SITE(123581), t195704, uint32_t(2)); }); }); double m3_83102 = ({ Value t195706 = get(K2_83096, NM(116), SITE(123582)); (num(t195706) / num(({ Value t195705 = get(q2_83097, NM(522), SITE(123583)); add(t195705, get(K2_83096, NM(517), SITE(123584))); }))); }); Value P15_83103 = ({ const Value t195707[] = {K2_83096, ({ const Value t195708 = K2_83096; ({ const Value t195709[] = {get(q2_83097, NM(103), SITE(123585)), get(q2_83097, NM(522), SITE(123586))}; invoke(t195708, NM(523), SITE(123587), t195709, uint32_t(2)); }); }), y_83101, Value(m3_83102), get(T6_83098, NM(190), SITE(123588))}; call(G.pen4_2849, undefined, t195707, uint32_t(5)); }); double L5_83104 = (5.0 + (5.5 * num(n3_83100)));
(void)({ const Value t195710 = P15_83103; ({ const Value t195711[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L5_83104 * 0.4)), Value(0.34)}), listed({Value((L5_83104 * 0.8)), Value(0.16)}), listed({Value(L5_83104), Value((-0.1))})}), ({ const Value t195712 = T6_83098; ({ const Value t195713[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t195712, NM(204), SITE(123589), t195713, uint32_t(1)); }); })}; invoke(t195710, NM(487), SITE(123590), t195711, uint32_t(2)); }); });
{ double j_83105 = 0.0;
for (; less(Value(j_83105), n3_83100, 0); (j_83105 = (j_83105 + 1.0))) {
(void)({ const Value t195715 = K2_83096; ({ const Value t195716[] = {TX(13044), ({ Value t195717 = add(get(q2_83097, NM(103), SITE(123591)), Value(0.4)); add(t195717, Value((j_83105 * 5.5))); }), get(q2_83097, NM(522), SITE(123592)), made(SHAPE(2043), {Value((less(({ const Value t195718 = T6_83098; ({ const Value t195719[] = {Value((8.0 + j_83105))}; invoke(t195718, NM(61), SITE(123593), t195719, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_83101) - (0.28 * m3_83102)))})}; invoke(t195715, NM(1161), SITE(123594), t195716, uint32_t(4)); }); });
} }
return undefined;
}
// shops 99149
Value w13751(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83551 = c[0]; Value i_83552 = c[1]; Value T6_83553 = c[2]; 
if (!truthy(({ const Value t197094[] = {K2_83551, i_83552, Value((-24.0)), Value(26.0)}; call(G.wide2_3142, undefined, t197094, uint32_t(4)); }))) {
return undefined;
}
double x_83554 = (-20.0);
{ Box* e_83555 = box(Value(0.0));
for (bool t197095 = false;; t197095 = true) { if (t197095) { e_83555 = box(e_83555->v); (e_83555->v = Value((num(e_83555->v) + 1.0)));
 } if (!less(e_83555->v, Value(4.0), 0)) break;
{
Value P15_83556 = ({ const Value t197096[] = {K2_83551, i_83552, T6_83553, Value(x_83554)}; call(G.at9_3141, undefined, t197096, uint32_t(4)); }); double w_83557 = ({ Value t197098 = Value(function(w13752, "", 1, {i_83552, Value(reinterpret_cast<uint64_t>(e_83555), 0)}, 2)); Value t197099 = get(T6_83553, NM(484), SITE(124476)); Value t197100 = ({ Value t197097 = get(i_83552, NM(516), SITE(124477)); add(t197097, e_83555->v); }); f3019(K2_83551, P15_83556, t197098, t197099, t197100, get(i_83552, NM(103), SITE(124478))); });
(void)(x_83554 = ({ double t197103 = x_83554; (t197103 + ((w_83557 + 1.4) + (2.0 * num(({ const Value t197101 = T6_83553; ({ const Value t197102[] = {add(e_83555->v, Value(5.0))}; invoke(t197101, NM(61), SITE(124479), t197102, uint32_t(1)); }); }))))); }));
}
} }
{ double j_83559 = 0.0;
for (; (j_83559 < 5.0); (j_83559 = (j_83559 + 1.0))) {
(void)({ const Value t197105 = K2_83551; ({ const Value t197106[] = {Value(({ double t197110 = ({ double t197107 = (num(get(i_83552, NM(103), SITE(124480))) - 17.0); (t197107 + (j_83559 * 8.0)); }); (t197110 + (num(({ const Value t197108 = T6_83553; ({ const Value t197109[] = {Value((30.0 + j_83559))}; invoke(t197108, NM(61), SITE(124481), t197109, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_83552, NM(522), SITE(124482))) - 1.4)), ({ Obj* t197111 = object(3); copyInto(t197111, ({ const Value t197112 = K2_83551; ({ const Value t197113[] = {Value(Jmod(num(({ Value t197114 = get(i_83552, NM(516), SITE(124483)); add(t197114, Value(j_83559)); })), 71.0))}; invoke(t197112, NM(578), SITE(124484), t197113, uint32_t(1)); }); })); t197111->put(NM(361), ({ Value t197115 = listed({TX(509), TX(1324), TX(636), TX(509), TX(1417)}); element(t197115, j_83559); })); t197111->put(NM(370), Value((truthy(double(i32(j_83559) & i32(1.0))) ? (-1.0) : 1.0))); Value{t197111}; })}; invoke(t197105, NM(579), SITE(124485), t197106, uint32_t(3)); }); });
} }
(void)({ const Value t197116 = K2_83551; ({ const Value t197117[] = {made(SHAPE(2057), {TX(1740), add(get(i_83552, NM(103), SITE(124486)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(11722), Value(0.0), Value(1.0), Value(true), TX(13063)}), Value((num(get(i_83552, NM(522), SITE(124487))) - 2.5)), get(get(K2_83551, NM(515), SITE(124488)), NM(42), SITE(124489))}; invoke(t197116, NM(1604), SITE(124490), t197117, uint32_t(3)); }); });
return undefined;
}
// function 99389
Value w13777(const Call& c) { (void)c;   const Value K2_83685 = c.fn->held_()[0]; const Value i_83686 = c.fn->held_()[1];   
{ double j_83700 = 0.0;
for (; (j_83700 < 15.0); (j_83700 = (j_83700 + 1.0))) {
{
double u_83701 = ({ double t197634 = (num(get(K2_83685, NM(507), SITE(124876))) * 0.05); (t197634 + (j_83700 * 1.3)); }); bool w_83702 = (Jmod(j_83700, 3.0) == 0.0); double X_83703 = (({ double t197635 = (num(get(i_83686, NM(103), SITE(124877))) - 19.0); (t197635 + (j_83700 * 2.6)); }) + (w_83702 ? (2.6 * std::sin(u_83701)) : 0.0));
(void)({ const Value t197636 = K2_83685; ({ const Value t197637[] = {Value(X_83703), Value(({ double t197638 = (num(get(i_83686, NM(522), SITE(124878))) - 1.2); (t197638 - (0.4 * Jmod(j_83700, 3.0))); })), ({ Obj* t197639 = object(6); copyInto(t197639, ({ const Value t197640 = K2_83685; ({ const Value t197641[] = {Value(Jmod(num(({ Value t197642 = get(i_83686, NM(516), SITE(124879)); add(t197642, Value(j_83700)); })), 97.0))}; invoke(t197640, NM(578), SITE(124880), t197641, uint32_t(1)); }); })); t197639->put(NM(370), Value(((std::cos(u_83701) > 0.0) ? 1.0 : (-1.0)))); t197639->put(NM(784), (w_83702 ? Value(((2.6 * std::sin(u_83701)) / 0.23)) : ({ 0.0; undefined; }))); t197639->put(NM(152), Value(((Jmod(j_83700, 6.0) == 5.0) ? 0.66 : 1.0))); t197639->put(NM(297), Value(((Jmod(j_83700, 4.0) == 1.0) ? 2.0 : 0.0))); t197639->put(NM(597), TX(2174)); Value{t197639}; })}; invoke(t197636, NM(579), SITE(124881), t197637, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 99621
Value w13795(const Call& c) { (void)c;   const Value K2_83836 = c.fn->held_()[0]; const Value i_83837 = c.fn->held_()[1];   
(void)({ const Value t198106 = K2_83836; ({ const Value t198107[] = {TX(13042), add(get(i_83837, NM(103), SITE(125191)), Value(4.0)), Value((num(get(i_83837, NM(522), SITE(125192))) - 2.0)), made(SHAPE(2037), {Value((-1.0)), get(K2_83836, NM(507), SITE(125193))})}; invoke(t198106, NM(1161), SITE(125194), t198107, uint32_t(4)); }); });
return undefined;
}
// rice 101004
Value w13937(const Call& c) { Globals& G = *now_; (void)c;     Value d_84377 = c[0]; Value t199652 = c[1]; if (t199652.undef()) t199652 = Value(0.0); Value shift_84378 = t199652; Value t199653 = c[2]; if (t199653.undef()) t199653 = Value(0.0); Value high4_84379 = t199653; 
Value a2_84380 = ({ Value t199654 = G.RICE2_3203; element(t199654, element(f3094(Value(((num(d_84377) - 9.0) - num(shift_84378))), high4_84379), 0.0)); }); Value b_84381 = ({ Value t199655 = G.RICE2_3203; element(t199655, element(f3094(Value((num(add(d_84377, Value(9.0))) - num(shift_84378))), high4_84379), 0.0)); }); Value m3_84382 = ({ const Value t199656 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t199657[] = {Value(function(w13938, "", 1, {a2_84380, b_84381}, 2))}; invoke(t199656, NM(16), SITE(126142), t199657, uint32_t(1)); }); });
return listed({({ const Value t199658[] = {element(m3_84382, 0.0), Value(98.0), Value(0.6)}; call(G.mix3_265, undefined, t199658, uint32_t(3)); }), ({ const Value t199659[] = {element(m3_84382, 1.0), Value(124.0), Value(0.6)}; call(G.mix3_265, undefined, t199659, uint32_t(3)); }), ({ const Value t199660[] = {element(m3_84382, 2.0), Value(62.0), Value(0.6)}; call(G.mix3_265, undefined, t199660, uint32_t(3)); })});
}
// function 101005
Value w13938(const Call& c) { (void)c;   const Value a2_84380 = c.fn->held_()[0]; const Value b_84381 = c.fn->held_()[1];  Value i_84383 = c[0]; 
return Value((num(({ Value t199661 = element(a2_84380, i_84383); add(t199661, element(b_84381, i_84383)); })) / 2.0));
}
// function 101961
Value w14006(const Call& c) { (void)c;   const Value G23_84691 = c.fn->held_()[0];  Value g_84696 = c[0]; 
return Value(!equal(g_84696, get(G23_84691, NM(52), SITE(126342))));
}
// washing 101989
Value w14007(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84697 = c[0]; Value P15_84698 = c[1]; Value a2_84699 = c[2]; Value b_84700 = c[3]; Value h4_84701 = c[4]; Value seed2_84702 = c[5]; Value fill_84703 = c[6]; 
double n3_84704 = Jmax(3.0, double(i32(((num(b_84700) - num(a2_84699)) / 0.8)) | i32(0.0)));
(void)({ const Value t200164 = P15_84698; ({ const Value t200165[] = {listed({listed({listed({a2_84699, Value(0.0)}), listed({a2_84699, h4_84701})}), listed({listed({b_84700, Value(0.0)}), listed({b_84700, h4_84701})}), listed({listed({a2_84699, h4_84701}), listed({Value((num(add(a2_84699, b_84700)) / 2.0)), Value((num(h4_84701) - 0.2))}), listed({b_84700, h4_84701})})})}; invoke(t200164, NM(210), SITE(126343), t200165, uint32_t(1)); }); });
if (less(get(get(K2_84697, NM(504), SITE(126344)), NM(542), SITE(126345)), Value(0.3), 1)) {
return undefined;
}
{ double e_84705 = 0.0;
for (; (e_84705 < n3_84704); (e_84705 = (e_84705 + 1.0))) {
{
Value x_84706 = ({ Value t200168 = add(a2_84699, Value(0.4)); add(t200168, Value((({ double t200167 = ((num(b_84700) - num(a2_84699)) - 0.8); (t200167 * e_84705); }) / n3_84704))); }); double s2_84707 = (0.06 * std::sin(({ double t200169 = (num(get(K2_84697, NM(507), SITE(126346))) * 1.7); (t200169 + e_84705); })));
(void)({ const Value t200170 = P15_84698; ({ const Value t200171[] = {listed({listed({x_84706, Value((num(h4_84701) - 0.12))}), listed({add(x_84706, Value(0.5)), Value((num(h4_84701) - 0.12))}), listed({add(add(x_84706, Value(0.5)), Value(s2_84707)), Value(({ double t200173 = (num(h4_84701) - 0.8); (t200173 - (0.3 * num(({ const Value t200172[] = {seed2_84702, Value(e_84705)}; call(G.hash_268, undefined, t200172, uint32_t(2)); })))); }))}), listed({add(x_84706, Value(s2_84707)), Value(({ double t200175 = (num(h4_84701) - 0.8); (t200175 - (0.3 * num(({ const Value t200174[] = {seed2_84702, Value(e_84705)}; call(G.hash_268, undefined, t200174, uint32_t(2)); })))); }))})}), ({ const Value t200176[] = {({ Value t200178 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t200178, double(i32((num(({ const Value t200177[] = {seed2_84702, Value(e_84705), Value(3.0)}; call(G.hash_268, undefined, t200177, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_84703, undefined, t200176, uint32_t(1)); })}; invoke(t200170, NM(487), SITE(126347), t200171, uint32_t(2)); }); });
}
} }
return undefined;
}
// market 102294
Value w14030(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84934 = c[0]; Value i_84935 = c[1]; Value T6_84936 = c[2]; 
const Value t200823 = T6_84936; needObject(t200823); Value r4_84937 = get(t200823, NM(61), SITE(126755)); Value y_84938 = ({ const Value t200824 = K2_84934; ({ const Value t200825[] = {({ const Value t200826[] = {K2_84934}; call(G.level_3257, undefined, t200826, uint32_t(1)); }), get(i_84935, NM(522), SITE(126756))}; invoke(t200824, NM(524), SITE(126757), t200825, uint32_t(2)); }); }); const Value t200827 = K2_84934; needObject(t200827); Value c2_84939 = get(t200827, NM(186), SITE(126758)); double n3_84940 = 9.0;
{ double j_84941 = 0.0;
for (; (j_84941 < n3_84940); (j_84941 = (j_84941 + 1.0))) {
{
double run9_84942 = ((j_84941 > 6.0) ? (Jmod((Jmod(({ double t200831 = ({ double t200829 = (num(get(K2_84934, NM(507), SITE(126759))) * 1.4); (t200829 * (truthy(double(i32(j_84941) & i32(1.0))) ? 1.0 : (-1.0))); }); (t200831 + (70.0 * num(({ const Value t200830[] = {Value(j_84941)}; call(r4_84937, undefined, t200830, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_84943 = ((j_84941 > 6.0) ? run9_84942 : ({ double t200833 = ((j_84941 - 3.0) * 8.4); (t200833 + (3.0 * num(({ const Value t200832[] = {Value(j_84941)}; call(r4_84937, undefined, t200832, uint32_t(1)); })))); })); double z_84944 = ({ Value t200835 = ({ Value t200834 = get(i_84935, NM(522), SITE(126760)); add(t200834, Value((truthy(double(i32(j_84941) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t200835) - ((j_84941 > 6.0) ? 14.0 : 0.0)); }); double m3_84945 = ({ Value t200836 = get(K2_84934, NM(116), SITE(126761)); (num(t200836) / num(add(Value(z_84944), get(K2_84934, NM(517), SITE(126762))))); }); Value P15_84946 = ({ const Value t200837[] = {K2_84934, ({ const Value t200838 = K2_84934; ({ const Value t200839[] = {add(get(i_84935, NM(103), SITE(126763)), Value(a2_84943)), Value(z_84944)}; invoke(t200838, NM(523), SITE(126764), t200839, uint32_t(2)); }); }), ({ Value t200844 = ({ const Value t200840 = K2_84934; ({ const Value t200841[] = {({ const Value t200842[] = {K2_84934}; call(G.level_3257, undefined, t200842, uint32_t(1)); }), Value(z_84944)}; invoke(t200840, NM(524), SITE(126765), t200841, uint32_t(2)); }); }); add(t200844, Value(((0.7 * std::sin(({ double t200843 = (num(get(K2_84934, NM(507), SITE(126766))) * 0.9); (t200843 + j_84941); }))) * 0.5))); }), Value(m3_84945), get(T6_84936, NM(49), SITE(126767)), Value((less(({ const Value t200845[] = {Value((20.0 + j_84941))}; call(r4_84937, undefined, t200845, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t200837, uint32_t(6)); }); bool big4_84947 = (less(({ const Value t200846[] = {Value((30.0 + j_84941))}; call(r4_84937, undefined, t200846, uint32_t(1)); }), Value(0.42), 0) && (j_84941 < 7.0));
(void)({ const double t200847 = 0.9; set(c2_84939, NM(290), Value(t200847), SITE(126768)); t200847; });
(void)({ const Value t200848[] = {K2_84934, ({ const Value t200849 = P15_84946; ({ const Value t200850[] = {Value(0.0)}; invoke(t200849, NM(481), SITE(126769), t200850, uint32_t(1)); }); }), ({ const Value t200851 = P15_84946; ({ const Value t200852[] = {Value(0.0)}; invoke(t200851, NM(485), SITE(126770), t200852, uint32_t(1)); }); }), Value(((big4_84947 ? 11.0 : 6.0) * m3_84945)), Value((0.5 * m3_84945))}; call(G.mirrorOf_3255, undefined, t200848, uint32_t(5)); });
if (big4_84947) {
{
(void)({ const Value t200853 = P15_84946; ({ const Value t200854[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t200855 = T6_84936; ({ const Value t200856[] = {({ Value t200858 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t200858, double(i32((num(({ const Value t200857[] = {Value((40.0 + j_84941))}; call(r4_84937, undefined, t200857, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t200855, NM(484), SITE(126771), t200856, uint32_t(1)); }); })}; invoke(t200853, NM(722), SITE(126772), t200854, uint32_t(2)); }); });
(void)({ const Value t200859 = P15_84946; ({ const Value t200860[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t200861 = T6_84936; ({ const Value t200862[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t200861, NM(484), SITE(126773), t200862, uint32_t(1)); }); })}; invoke(t200859, NM(488), SITE(126774), t200860, uint32_t(5)); }); });
(void)({ const Value t200863 = P15_84946; ({ const Value t200864[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t200865 = T6_84936; ({ const Value t200866[] = {({ Value t200868 = G.TIN3_3244; element(t200868, double(i32((num(({ const Value t200867[] = {Value((50.0 + j_84941))}; call(r4_84937, undefined, t200867, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t200865, NM(484), SITE(126775), t200866, uint32_t(1)); }); })}; invoke(t200863, NM(487), SITE(126776), t200864, uint32_t(2)); }); });
(void)({ const Value t200869 = P15_84946; ({ const Value t200870[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t200871[] = {K2_84934, Value(0.1), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t200871, uint32_t(3)); })}; invoke(t200869, NM(488), SITE(126777), t200870, uint32_t(5)); }); });
(void)({ const Value t200872 = P15_84946; ({ const Value t200873[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t200874 = T6_84936; ({ const Value t200875[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t200874, NM(484), SITE(126778), t200875, uint32_t(1)); }); }), Value(1.0)}; invoke(t200872, NM(210), SITE(126779), t200873, uint32_t(3)); }); });
{ double e_84948 = 0.0;
for (; (e_84948 < 3.0); (e_84948 = (e_84948 + 1.0))) {
(void)({ const Value t200877 = P15_84946; ({ const Value t200878[] = {Value((3.6 + ((e_84948 - 1.0) * 0.5))), Value((6.4 - (e_84948 * 0.7))), Value(0.42), ({ const Value t200879 = T6_84936; ({ const Value t200880[] = {({ Value t200882 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t200882, Jmod(({ double t200881 = j_84941; (t200881 + e_84948); }), 3.0)); })}; invoke(t200879, NM(484), SITE(126780), t200880, uint32_t(1)); }); })}; invoke(t200877, NM(349), SITE(126781), t200878, uint32_t(4)); }); });
} }
if (less(get(T6_84936, NM(302), SITE(126782)), Value(1.4), 1)) {
{
(void)({ const Value t200883 = P15_84946; ({ const Value t200884[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t200885 = K2_84934; ({ const Value t200886[] = {G.WHITE14_3188, Value(0.7)}; invoke(t200885, NM(479), SITE(126783), t200886, uint32_t(2)); }); })}; invoke(t200883, NM(722), SITE(126784), t200884, uint32_t(3)); }); });
(void)({ const Value t200889 = ({ const Value t200887 = T6_84936; ({ const Value t200888[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t200887, NM(484), SITE(126785), t200888, uint32_t(1)); }); }); set(c2_84939, NM(27), t200889, SITE(126786)); t200889; });
(void)({ const Value t200890 = P15_84946; ({ const Value t200891[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_84939, NM(27), SITE(126787))}; invoke(t200890, NM(349), SITE(126788), t200891, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t200892[] = {K2_84934, P15_84946, Value(0.0), Value(6.4), ({ const Value t200893 = T6_84936; ({ const Value t200894[] = {({ Value t200896 = G.TEAK_3245; element(t200896, double(i32((num(({ const Value t200895[] = {Value((40.0 + j_84941))}; call(r4_84937, undefined, t200895, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t200893, NM(484), SITE(126789), t200894, uint32_t(1)); }); })}; call(G.boat_3254, undefined, t200892, uint32_t(5)); });
}
if ((m3_84945 > 1.8)) {
{
{ double e_84951 = 0.0;
for (; (e_84951 < 6.0); (e_84951 = (e_84951 + 1.0))) {
(void)({ const Value t200898 = P15_84946; ({ const Value t200899[] = {Value(((big4_84947 ? 1.3 : (-1.6)) + (e_84951 * 0.42))), Value(((big4_84947 ? 1.35 : 0.62) + (double(i32(e_84951) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t200900 = T6_84936; ({ const Value t200901[] = {({ Value t200903 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t200903, Jmod(({ double t200902 = j_84941; (t200902 + double(i32(e_84951) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t200900, NM(484), SITE(126790), t200901, uint32_t(1)); }); }), Value(false)}; invoke(t200898, NM(349), SITE(126791), t200899, uint32_t(5)); }); });
} }
Value px3_84949 = ({ const Value t200904 = P15_84946; ({ const Value t200905[] = {Value((big4_84947 ? 2.2 : 1.7))}; invoke(t200904, NM(481), SITE(126792), t200905, uint32_t(1)); }); }); Value Q6_84950 = ({ const Value t200906[] = {K2_84934, px3_84949, ({ const Value t200907 = P15_84946; ({ const Value t200908[] = {Value((big4_84947 ? 1.2 : 0.5))}; invoke(t200907, NM(485), SITE(126793), t200908, uint32_t(1)); }); }), Value(m3_84945), get(T6_84936, NM(49), SITE(126794)), get(P15_84946, NM(370), SITE(126795))}; call(G.pen5_3198, undefined, t200906, uint32_t(6)); });
(void)({ const Value t200909 = Q6_84950; ({ const Value t200910[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t200911 = T6_84936; ({ const Value t200912[] = {({ Value t200913 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t200913, Jmod(j_84941, 3.0)); })}; invoke(t200911, NM(484), SITE(126796), t200912, uint32_t(1)); }); })}; invoke(t200909, NM(487), SITE(126797), t200910, uint32_t(2)); }); });
(void)({ const Value t200914 = Q6_84950; ({ const Value t200915[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t200916 = T6_84936; ({ const Value t200917[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t200916, NM(484), SITE(126798), t200917, uint32_t(1)); }); })}; invoke(t200914, NM(349), SITE(126799), t200915, uint32_t(4)); }); });
(void)({ const Value t200918[] = {K2_84934, px3_84949, ({ const Value t200919 = P15_84946; ({ const Value t200920[] = {Value((big4_84947 ? 1.2 : 0.5))}; invoke(t200919, NM(485), SITE(126800), t200920, uint32_t(1)); }); }), Value(m3_84945), Value(1.1), Value(0.3), Value(z_84944)}; call(G.cone4_3247, undefined, t200918, uint32_t(7)); });
if (!big4_84947) {
(void)({ const Value t200921 = P15_84946; ({ const Value t200922[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t200923 = (num(get(K2_84934, NM(507), SITE(126801))) * 2.0); (t200923 + j_84941); })))))})})}), get(T6_84936, NM(49), SITE(126802)), Value(1.0)}; invoke(t200921, NM(210), SITE(126803), t200922, uint32_t(3)); }); });
}
}
}
if (less(get(get(K2_84934, NM(207), SITE(126804)), NM(65), SITE(126805)), Value(0.01), 1)) {
(void)({ const Value t200924[] = {K2_84934, P15_84946, listed({listed({Value((big4_84947 ? 1.2 : (-2.4))), Value((big4_84947 ? 2.6 : 1.0))})}), (truthy(Jmod(j_84941, 3.0)) ? G.KEROSENE_3243 : get(G.NEON3_3193, NM(97), SITE(126806))), Value(1.0), Value(2.4)}; call(G.lampRow_3258, undefined, t200924, uint32_t(6)); });
}
}
} }
(void)({ y_84938; undefined; });
return undefined;
}
// villagemosque 104912
Value w14196(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86296 = c[0]; Value i_86297 = c[1]; Value T6_86298 = c[2]; 
const Value t204891 = T6_86298; needObject(t204891); Value r4_86299 = get(t204891, NM(61), SITE(129360)); Value P15_86300 = ({ const Value t204892[] = {K2_86296, T6_86298, Value((less(({ const Value t204893[] = {Value(1.0)}; call(r4_86299, undefined, t204893, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3278, undefined, t204892, uint32_t(4)); }); Value wall6_86301 = ({ const Value t204894 = T6_86298; ({ const Value t204895[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t204894, NM(484), SITE(129361), t204895, uint32_t(1)); }); }); Value green5_86302 = ({ const Value t204896 = T6_86298; ({ const Value t204897[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t204896, NM(484), SITE(129362), t204897, uint32_t(1)); }); }); Value gold2_86303 = ({ const Value t204898 = T6_86298; ({ const Value t204899[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t204898, NM(484), SITE(129363), t204899, uint32_t(1)); }); }); bool old3_86304 = less(({ const Value t204900[] = {Value(2.0)}; call(r4_86299, undefined, t204900, uint32_t(1)); }), Value(0.5), 0); const Value t204901 = K2_86296; needObject(t204901); Value L5_86305 = get(t204901, NM(207), SITE(129364));
(void)({ const Value t204902 = P15_86300; ({ const Value t204903[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t204904 = T6_86298; ({ const Value t204905[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t204904, NM(484), SITE(129365), t204905, uint32_t(1)); }); })}; invoke(t204902, NM(488), SITE(129366), t204903, uint32_t(5)); }); });
(void)({ const Value t204906 = P15_86300; ({ const Value t204907[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall6_86301}; invoke(t204906, NM(488), SITE(129367), t204907, uint32_t(5)); }); });
{ double e_86307 = 0.0;
for (; (e_86307 < 5.0); (e_86307 = (e_86307 + 1.0))) {
{
double a3_86308 = ((-7.0) + (e_86307 * 3.5));
(void)({ const Value t204909 = P15_86300; ({ const Value t204910[] = {listed({listed({Value((a3_86308 - 1.0)), Value(0.6)}), listed({Value((a3_86308 - 1.0)), Value(2.6)}), listed({Value((a3_86308 - 0.9)), Value(3.6), Value(a3_86308), Value(4.0)}), listed({Value((a3_86308 + 0.9)), Value(3.6), Value((a3_86308 + 1.0)), Value(2.6)}), listed({Value((a3_86308 + 1.0)), Value(0.6)})}), ((e_86307 == 2.0) ? ({ const Value t204911 = T6_86298; ({ const Value t204912[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t204911, NM(484), SITE(129368), t204912, uint32_t(1)); }); }) : ({ const Value t204913[] = {K2_86296, Value((0.1 + (0.1 * e_86307)))}; call(G.pane7_3197, undefined, t204913, uint32_t(2)); }))}; invoke(t204909, NM(722), SITE(129369), t204910, uint32_t(2)); }); });
}
} }
(void)({ const Value t204914 = P15_86300; ({ const Value t204915[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green5_86302}; invoke(t204914, NM(488), SITE(129370), t204915, uint32_t(5)); }); });
if (old3_86304) {
for (Walk t204916(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t204916.next();) { const Value t204917 = listOf(t204916.now()); Value w_86309 = element(t204917, 0.0); Value y_86310 = element(t204917, 1.0); Value h4_86311 = element(t204917, 2.0);
{
(void)({ const Value t204918 = P15_86300; ({ const Value t204919[] = {listed({listed({Value((-num(w_86309))), y_86310}), listed({Value(((-num(w_86309)) * 0.4)), add(y_86310, h4_86311)}), listed({Value((num(w_86309) * 0.4)), add(y_86310, h4_86311)}), listed({w_86309, y_86310})}), green5_86302}; invoke(t204918, NM(487), SITE(129371), t204919, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t204920 = P15_86300; ({ const Value t204921[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall6_86301}; invoke(t204920, NM(488), SITE(129372), t204921, uint32_t(5)); }); });
(void)({ const Value t204922 = P15_86300; ({ const Value t204923[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold2_86303}; invoke(t204922, NM(722), SITE(129373), t204923, uint32_t(2)); }); });
}
}
(void)({ const Value t204924 = P15_86300; ({ const Value t204925[] = {listed({listed({listed({Value(0.0), Value((old3_86304 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_86304 ? 14.0 : 13.4))})})}), gold2_86303, Value(1.3)}; invoke(t204924, NM(210), SITE(129374), t204925, uint32_t(3)); }); });
double a2_86306 = 13.0;
(void)({ const Value t204926 = P15_86300; ({ const Value t204927[] = {Value((a2_86306 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall6_86301}; invoke(t204926, NM(488), SITE(129375), t204927, uint32_t(5)); }); });
(void)({ const Value t204928 = P15_86300; ({ const Value t204929[] = {Value((a2_86306 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green5_86302}; invoke(t204928, NM(488), SITE(129376), t204929, uint32_t(5)); }); });
(void)({ const Value t204930 = P15_86300; ({ const Value t204931[] = {Value((a2_86306 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall6_86301}; invoke(t204930, NM(488), SITE(129377), t204931, uint32_t(5)); }); });
(void)({ const Value t204932 = P15_86300; ({ const Value t204933[] = {listed({listed({Value((a2_86306 - 1.1)), Value(15.6)}), listed({Value((a2_86306 - 1.2)), Value(17.2), Value(a2_86306), Value(18.4)}), listed({Value((a2_86306 + 1.2)), Value(17.2), Value((a2_86306 + 1.1)), Value(15.6)})}), (old3_86304 ? green5_86302 : gold2_86303)}; invoke(t204932, NM(722), SITE(129378), t204933, uint32_t(2)); }); });
(void)({ const Value t204934[] = {K2_86296, P15_86300, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t204935 = T6_86298; ({ const Value t204936[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t204935, NM(484), SITE(129379), t204936, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t204934, uint32_t(6)); });
if (less(get(L5_86305, NM(65), SITE(129380)), Value(0.01), 1)) {
{
(void)({ const Value t204937[] = {K2_86296, ({ const Value t204938 = P15_86300; ({ const Value t204939[] = {Value(0.0)}; invoke(t204938, NM(481), SITE(129381), t204939, uint32_t(1)); }); }), ({ const Value t204940 = P15_86300; ({ const Value t204941[] = {Value(5.0)}; invoke(t204940, NM(485), SITE(129382), t204941, uint32_t(1)); }); }), Value((14.0 * num(get(T6_86298, NM(302), SITE(129383))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L5_86305, NM(65), SITE(129384)))))}; call(G.glow3_3199, undefined, t204937, uint32_t(6)); });
(void)({ const Value t204942[] = {K2_86296, P15_86300, listed({listed({listed({Value((a2_86306 - 1.7)), Value(12.9)}), listed({Value((a2_86306 + 1.7)), Value(12.9)})})}), get(G.NEON3_3193, NM(97), SITE(129385)), Value(1.2)}; call(G.tube6_3200, undefined, t204942, uint32_t(5)); });
(void)({ const Value t204943[] = {K2_86296, P15_86300, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM16_3275, Value(1.0), Value(2.6)}; call(G.lampRow_3258, undefined, t204943, uint32_t(6)); });
}
}
return undefined;
}
// ringlight 105975
Value w14265(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86796 = c[0]; Value i_86797 = c[1]; Value T6_86798 = c[2]; 
Value P15_86799 = ({ const Value t206160[] = {K2_86796, T6_86798}; call(G.P02_3314, undefined, t206160, uint32_t(2)); }); Value red_86800 = ({ const Value t206161 = T6_86798; ({ const Value t206162[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t206161, NM(484), SITE(130130), t206162, uint32_t(1)); }); }); Value w_86801 = ({ const Value t206163 = T6_86798; ({ const Value t206164[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t206163, NM(484), SITE(130131), t206164, uint32_t(1)); }); }); const Value t206165 = K2_86796; needObject(t206165); Value L5_86802 = get(t206165, NM(207), SITE(130132)); Value c2_86803 = get(t206165, NM(186), SITE(130133));
{ double e_86806 = 0.0;
for (; (e_86806 < 5.0); (e_86806 = (e_86806 + 1.0))) {
{
double a2_86807 = (e_86806 * 4.0); double b_86808 = (a2_86807 + 4.0);
(void)({ const Value t206167 = P15_86799; ({ const Value t206168[] = {listed({listed({Value((-f14266(a2_86807))), Value(a2_86807)}), listed({Value((-f14266(b_86808))), Value(b_86808)}), listed({Value(f14266(b_86808)), Value(b_86808)}), listed({Value(f14266(a2_86807)), Value(a2_86807)})}), (truthy(double(i32(e_86806) & i32(1.0))) ? w_86801 : red_86800)}; invoke(t206167, NM(487), SITE(130134), t206168, uint32_t(2)); }); });
}
} }
(void)({ const Value t206169 = P15_86799; ({ const Value t206170[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t206171 = T6_86798; ({ const Value t206172[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t206171, NM(484), SITE(130135), t206172, uint32_t(1)); }); })}; invoke(t206169, NM(488), SITE(130136), t206170, uint32_t(5)); }); });
(void)({ const Value t206173 = P15_86799; ({ const Value t206174[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t206175 = K2_86796; ({ const Value t206176[] = {({ const Value t206177 = K2_86796; ({ const Value t206178[] = {({ const Value t206179 = L5_86802; ({ const Value t206180[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t206179, NM(193), SITE(130137), t206180, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L5_86802, NM(65), SITE(130138))}; invoke(t206177, NM(480), SITE(130139), t206178, uint32_t(3)); }); })}; invoke(t206175, NM(479), SITE(130140), t206176, uint32_t(1)); }); })}; invoke(t206173, NM(488), SITE(130141), t206174, uint32_t(5)); }); });
(void)({ const Value t206181 = P15_86799; ({ const Value t206182[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_86800}; invoke(t206181, NM(487), SITE(130142), t206182, uint32_t(2)); }); });
(void)({ const Value t206183 = P15_86799; ({ const Value t206184[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_86801}; invoke(t206183, NM(488), SITE(130143), t206184, uint32_t(5)); }); });
(void)({ const Value t206185 = P15_86799; ({ const Value t206186[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_86800}; invoke(t206185, NM(487), SITE(130144), t206186, uint32_t(2)); }); });
(void)({ const Value t206187 = P15_86799; ({ const Value t206188[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t206189[] = {K2_86796, Value(0.3)}; call(G.pane7_3197, undefined, t206189, uint32_t(2)); })}; invoke(t206187, NM(488), SITE(130145), t206188, uint32_t(5)); }); });
(void)({ const Value t206190 = P15_86799; ({ const Value t206191[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t206192[] = {K2_86796, Value(0.6)}; call(G.pane7_3197, undefined, t206192, uint32_t(2)); })}; invoke(t206190, NM(488), SITE(130146), t206191, uint32_t(5)); }); });
if (less(get(L5_86802, NM(65), SITE(130147)), Value(0.05), 1)) {
{
Value a2_86809 = ({ double t206193 = (num(get(K2_86796, NM(507), SITE(130148))) * 0.8); add(Value(t206193), get(i_86797, NM(516), SITE(130149))); }); double k_86810 = std::cos(num(a2_86809)); Value x_86811 = ({ const Value t206194 = P15_86799; ({ const Value t206195[] = {Value(0.0)}; invoke(t206194, NM(481), SITE(130150), t206195, uint32_t(1)); }); }); Value y_86812 = ({ const Value t206196 = P15_86799; ({ const Value t206197[] = {Value(21.4)}; invoke(t206196, NM(485), SITE(130151), t206197, uint32_t(1)); }); });
(void)({ const Value t206198[] = {K2_86796, x_86811, y_86812, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_86809))), 6.0))) * num(get(T6_86798, NM(302), SITE(130152))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L5_86802, NM(65), SITE(130153))}; call(G.glow3_3199, undefined, t206198, uint32_t(6)); });
Value g_86813 = ({ const Value t206199 = c2_86803; ({ const Value t206200[] = {x_86811, y_86812, add(x_86811, Value((k_86810 * 240.0))), y_86812}; invoke(t206199, NM(301), SITE(130154), t206200, uint32_t(4)); }); });
(void)({ const Value t206201 = g_86813; ({ const Value t206202[] = {Value(0.0), ({ const Value t206203 = K2_86796; ({ const Value t206204[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L5_86802, NM(65), SITE(130155)))))}; invoke(t206203, NM(479), SITE(130156), t206204, uint32_t(2)); }); })}; invoke(t206201, NM(45), SITE(130157), t206202, uint32_t(2)); }); });
(void)({ const Value t206205 = g_86813; ({ const Value t206206[] = {Value(1.0), ({ const Value t206207 = K2_86796; ({ const Value t206208[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t206207, NM(479), SITE(130158), t206208, uint32_t(2)); }); })}; invoke(t206205, NM(45), SITE(130159), t206206, uint32_t(2)); }); });
(void)({ const Value t206209 = g_86813; set(c2_86803, NM(27), t206209, SITE(130160)); t206209; });
(void)({ const Value t206210 = c2_86803; invoke(t206210, NM(119), SITE(130161), nullptr, uint32_t(0)); });
(void)({ const Value t206211 = c2_86803; ({ const Value t206212[] = {x_86811, Value((num(y_86812) - 1.0))}; invoke(t206211, NM(326), SITE(130162), t206212, uint32_t(2)); }); });
(void)({ const Value t206213 = c2_86803; ({ const Value t206214[] = {add(x_86811, Value((k_86810 * 240.0))), Value((num(y_86812) - 11.0))}; invoke(t206213, NM(276), SITE(130163), t206214, uint32_t(2)); }); });
(void)({ const Value t206215 = c2_86803; ({ const Value t206216[] = {add(x_86811, Value((k_86810 * 240.0))), add(y_86812, Value(9.0))}; invoke(t206215, NM(276), SITE(130164), t206216, uint32_t(2)); }); });
(void)({ const Value t206217 = c2_86803; ({ const Value t206218[] = {x_86811, add(y_86812, Value(1.0))}; invoke(t206217, NM(276), SITE(130165), t206218, uint32_t(2)); }); });
(void)({ const Value t206219 = c2_86803; invoke(t206219, NM(204), SITE(130166), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// surfers 106024
Value w14268(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86829 = c[0]; Value i_86830 = c[1]; Value T6_86831 = c[2]; 
Value m3_86832 = get(T6_86831, NM(302), SITE(130191)); Value y_86833 = ({ const Value t206255 = K2_86829; ({ const Value t206256[] = {Value(0.0), get(i_86830, NM(522), SITE(130192))}; invoke(t206255, NM(524), SITE(130193), t206256, uint32_t(2)); }); });
{ double j_86834 = 0.0;
for (; (j_86834 < 5.0); (j_86834 = (j_86834 + 1.0))) {
{
double u_86835 = Jmod(({ double t206258 = (num(get(K2_86829, NM(507), SITE(130194))) / 14.0); (t206258 + (j_86834 * 0.31)); }), 1.0); bool ride6_86836 = ((j_86834 < 2.0) && (u_86835 < 0.5)); Value X_86837 = ({ Value t206260 = ({ Value t206259 = get(i_86830, NM(103), SITE(130195)); add(t206259, Value(((j_86834 - 2.0) * 16.0))); }); add(t206260, Value((ride6_86836 ? ((((u_86835 * 2.0) - 0.5) * 34.0) * (truthy(j_86834) ? 1.0 : (-1.0))) : 0.0))); }); Value P15_86838 = ({ const Value t206261[] = {K2_86829, ({ const Value t206262 = K2_86829; ({ const Value t206263[] = {X_86837, get(i_86830, NM(522), SITE(130196))}; invoke(t206262, NM(523), SITE(130197), t206263, uint32_t(2)); }); }), add(y_86833, Value((ride6_86836 ? 0.0 : (0.6 * std::sin(num(({ Value t206264 = get(K2_86829, NM(507), SITE(130198)); add(t206264, Value(j_86834)); }))))))), m3_86832, get(T6_86831, NM(49), SITE(130199)), Value((truthy(j_86834) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t206261, uint32_t(6)); }); Value a2_86839 = get(get(K2_86829, NM(186), SITE(130200)), NM(30), SITE(130201));
if (ride6_86836) {
(void)({ Value t206269 = get(K2_86829, NM(186), SITE(130202)); ({ const double t206268 = ({ double t206267 = (num(a2_86839) * num(({ const Value t206265[] = {Value(u_86835), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t206265, uint32_t(3)); }))); (t206267 * num(({ const Value t206266[] = {Value(u_86835), Value(0.5), Value(0.45)}; call(G.ease_267, undefined, t206266, uint32_t(3)); }))); }); set(t206269, NM(30), Value(t206268), SITE(130203)); t206268; }); });
}
(void)({ const Value t206270 = P15_86838; ({ const Value t206271[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t206272 = T6_86831; ({ const Value t206273[] = {({ Value t206274 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t206274, Jmod(j_86834, 3.0)); })}; invoke(t206272, NM(484), SITE(130204), t206273, uint32_t(1)); }); })}; invoke(t206270, NM(722), SITE(130205), t206271, uint32_t(2)); }); });
Value q2_86840 = ({ const Value t206275 = T6_86831; ({ const Value t206276[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t206275, NM(484), SITE(130206), t206276, uint32_t(1)); }); });
if (ride6_86836) {
{
(void)({ const Value t206277 = P15_86838; ({ const Value t206278[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_86840, Value(Jmax(1.2, (0.2 * num(m3_86832))))}; invoke(t206277, NM(210), SITE(130207), t206278, uint32_t(3)); }); });
(void)({ const Value t206279 = P15_86838; ({ const Value t206280[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t206281 = T6_86831; ({ const Value t206282[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t206281, NM(484), SITE(130208), t206282, uint32_t(1)); }); }), Value(false)}; invoke(t206279, NM(349), SITE(130209), t206280, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t206283 = P15_86838; ({ const Value t206284[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_86840, Value(Jmax(1.4, (0.3 * num(m3_86832))))}; invoke(t206283, NM(210), SITE(130210), t206284, uint32_t(3)); }); });
(void)({ const Value t206285 = P15_86838; ({ const Value t206286[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t206287 = T6_86831; ({ const Value t206288[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t206287, NM(484), SITE(130211), t206288, uint32_t(1)); }); }), Value(false)}; invoke(t206285, NM(349), SITE(130212), t206286, uint32_t(5)); }); });
}
}
(void)({ const Value t206289 = a2_86839; set(get(K2_86829, NM(186), SITE(130213)), NM(30), t206289, SITE(130214)); t206289; });
}
} }
return undefined;
}
// function 106483
Value w14315(const Call& c) { (void)c;   Box* f3_87182 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __87183 = c[0]; Value e_87184 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_87184) * 1.186))), Value((num(f3_87182->v) * 5.0))}), listed({Value(((-17.2) + (num(e_87184) * 1.186))), Value(((num(f3_87182->v) * 5.0) + 1.0))})});
}
// f3 106605
Value f14328(Value q2_87255, Value K2_87250) { 
return ({ const Value t207688 = K2_87250; ({ const Value t207689[] = {({ const Value t207690 = K2_87250; ({ const Value t207691[] = {({ const Value t207692 = get(K2_87250, NM(207), SITE(131017)); ({ const Value t207693[] = {q2_87255}; invoke(t207692, NM(193), SITE(131018), t207693, uint32_t(1)); }); }), get(get(K2_87250, NM(207), SITE(131019)), NM(104), SITE(131020)), Value((0.3 * num(get(get(K2_87250, NM(207), SITE(131021)), NM(65), SITE(131022)))))}; invoke(t207690, NM(480), SITE(131023), t207691, uint32_t(3)); }); })}; invoke(t207688, NM(479), SITE(131024), t207689, uint32_t(1)); }); });
}
// function 106817
Value w14353(const Call& c) { Globals& G = *now_; (void)c;   const double n3_87415 = num(c.fn->held_()[0]); const Value q2_87413 = c.fn->held_()[1]; const double dir_87416 = num(c.fn->held_()[2]); const Value u_87418 = c.fn->held_()[3]; const Value K2_87412 = c.fn->held_()[4]; const Value T6_87414 = c.fn->held_()[5]; const bool run9_87417 = truthy(c.fn->held_()[6]); const Value f3_87420 = c.fn->held_()[7];   
{ double j_87421 = 0.0;
for (; (j_87421 < n3_87415); (j_87421 = (j_87421 + 1.0))) {
{
Value X_87422 = ({ Value t208109 = get(q2_87413, NM(103), SITE(131332)); add(t208109, Value((dir_87416 * (num(u_87418) - (j_87421 * 3.3))))); }); const Value t208111 = listOf(({ const Value t208110[] = {K2_87412, X_87422, get(q2_87413, NM(522), SITE(131333))}; call(G.foot4_3249, undefined, t208110, uint32_t(3)); })); Value x_87423 = element(t208111, 0.0); Value y_87424 = element(t208111, 1.0); Value m3_87425 = element(t208111, 2.0); Value P15_87426 = ({ const Value t208112[] = {K2_87412, x_87423, y_87424, m3_87425, get(T6_87414, NM(190), SITE(131334)), Value(dir_87416)}; call(G.pen5_3198, undefined, t208112, uint32_t(6)); }); double b_87427 = (run9_87417 ? (0.03 * std::sin(({ double t208113 = (num(u_87418) * 3.0); (t208113 + j_87421); }))) : 0.0); Value w_87428 = ({ Value t208115 = G.WOOL_3341; element(t208115, Jmod(double(i32(num(({ Value t208114 = get(q2_87413, NM(532), SITE(131335)); add(t208114, Value(j_87421)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t208116 = K2_87412; ({ const Value t208117[] = {TX(1435), X_87422, get(q2_87413, NM(522), SITE(131336)), made(SHAPE(2110), {Value(dir_87416), (run9_87417 ? Value(({ double t208118 = (num(u_87418) * 1.5); (t208118 + j_87421); })) : ({ 0.0; undefined; })), Value((run9_87417 ? 0.0 : (0.7 * double(i32(j_87421) & i32(1.0))))), ({ Value t208119 = get(K2_87412, NM(507), SITE(131337)); add(t208119, Value(j_87421)); }), ({ Value t208121 = listed({TX(13180), TX(11771), TX(13181), TX(12535)}); element(t208121, Jmod(double(i32(num(({ Value t208120 = get(q2_87413, NM(532), SITE(131338)); add(t208120, Value(j_87421)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t208116, NM(1161), SITE(131339), t208117, uint32_t(4)); }); });
(void)({ const Value t208122 = P15_87426; ({ const Value t208123[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_87427))}), listed({Value(0.26), Value((1.12 + b_87427))}), listed({Value(0.18), Value((0.74 + b_87427))})})}), ({ const Value t208124[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_87420, undefined, t208124, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_87425))))}; invoke(t208122, NM(210), SITE(131340), t208123, uint32_t(3)); }); });
(void)({ const Value t208125 = P15_87426; ({ const Value t208126[] = {Value(0.02), Value((2.12 + b_87427)), Value(0.13), ({ const Value t208127[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_87420, undefined, t208127, uint32_t(1)); })}; invoke(t208125, NM(349), SITE(131341), t208126, uint32_t(4)); }); });
(void)({ const Value t208128 = P15_87426; ({ const Value t208129[] = {listed({listed({Value((-0.4)), Value((1.04 + b_87427))}), listed({Value((-0.26)), Value((1.92 + b_87427))}), listed({Value(0.02), Value((2.02 + b_87427))}), listed({Value(0.24), Value((1.88 + b_87427))}), listed({Value(0.36), Value((1.1 + b_87427))})}), ({ const Value t208130[] = {w_87428}; call(f3_87420, undefined, t208130, uint32_t(1)); })}; invoke(t208128, NM(487), SITE(131342), t208129, uint32_t(2)); }); });
if (less(m3_87425, Value(4.0), 1)) {
(void)({ const Value t208131 = P15_87426; ({ const Value t208132[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_87427))}), listed({Value(0.34), Value((1.24 + b_87427))})}), listed({listed({Value((-0.36)), Value((1.36 + b_87427))}), listed({Value(0.32), Value((1.4 + b_87427))})})}), ({ const Value t208133[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_87420, undefined, t208133, uint32_t(1)); }), Value(1.0)}; invoke(t208131, NM(210), SITE(131343), t208132, uint32_t(3)); }); });
}
(void)({ const Value t208134[] = {K2_87412, P15_87426, Value(0.03), Value((2.18 + b_87427))}; call(G.strawhat_3340, undefined, t208134, uint32_t(4)); });
}
} }
return undefined;
}
// grill 108283
Value w14442(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87680 = c[0]; 
const Value t208532 = S44_87680; needObject(t208532); Value P15_87681 = get(t208532, NM(892), SITE(131516)); Value mat5_87682 = get(t208532, NM(484), SITE(131517)); Value K2_87683 = get(t208532, NM(1204), SITE(131518));
(void)({ const Value t208533[] = {S44_87680, Value(0.2), ({ const Value t208534 = S44_87680; ({ const Value t208535[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t208534, NM(1137), SITE(131519), t208535, uint32_t(2)); }); }), made(SHAPE(2070), {G.WHITE13_3159})}; call(G.sunshade_7732, undefined, t208533, uint32_t(4)); });
(void)({ const Value t208536[] = {S44_87680, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_3385, undefined, t208536, uint32_t(4)); });
(void)({ const Value t208537 = P15_87681; ({ const Value t208538[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t208539[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_87682, undefined, t208539, uint32_t(1)); })}; invoke(t208537, NM(488), SITE(131520), t208538, uint32_t(5)); }); });
(void)({ const Value t208540 = S44_87680; ({ const Value t208541[] = {Value(function(w14443, "", 0, {P15_87681, K2_87683, S44_87680, mat5_87682}, 2))}; invoke(t208540, NM(233), SITE(131521), t208541, uint32_t(1)); }); });
(void)f3071(S44_87680, 0.0, 1.4, 5.0, 0.26);
if (less(get(S44_87680, NM(66), SITE(131522)), Value(0.03), 1)) {
(void)({ const Value t208542[] = {K2_87683, ({ const Value t208543 = P15_87681; ({ const Value t208544[] = {Value(0.0)}; invoke(t208543, NM(481), SITE(131523), t208544, uint32_t(1)); }); }), ({ const Value t208545 = P15_87681; ({ const Value t208546[] = {Value(1.3)}; invoke(t208545, NM(485), SITE(131524), t208546, uint32_t(1)); }); }), Value((3.4 * num(get(S44_87680, NM(302), SITE(131525))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t208547 = (0.3 * num(get(S44_87680, NM(66), SITE(131526)))); (t208547 * num(get(S44_87680, NM(143), SITE(131527)))); }))}; call(G.glow3_3199, undefined, t208542, uint32_t(6)); });
}
(void)({ const Value t208548[] = {S44_87680, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_3383, undefined, t208548, uint32_t(2)); });
(void)({ const Value t208549 = S44_87680; ({ const Value t208550[] = {Value(0.2), Value(2.0)}; invoke(t208549, NM(1672), SITE(131528), t208550, uint32_t(2)); }); });
return undefined;
}
// mm 108731
Value w14520(const Call& c) { (void)c;      
return listed({listed({TX(13281), TX(13282), TX(13283), TX(13284), TX(13285), TX(13286), TX(13287), TX(13288)}), listed({TX(13289), TX(13290), TX(13291), TX(13292), TX(13293), TX(13294), TX(13295), TX(13296)})});
}
// function 110559
Value w14634(const Call& c) { (void)c;   const Value a2_88533 = c.fn->held_()[0]; const Value w_88534 = c.fn->held_()[1]; const Value h4_88535 = c.fn->held_()[2];  Value __88537 = c[0]; Value e_88538 = c[1]; 
return listed({listed({Value(({ double t210739 = (num(a2_88533) - (num(w_88534) * 0.5)); (t210739 + ((num(e_88538) * num(w_88534)) / 6.0)); })), Value((2.5 * num(h4_88535)))}), listed({Value(({ double t210740 = (num(a2_88533) - (num(w_88534) * 0.16)); (t210740 + (((num(e_88538) * num(w_88534)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_88535)))})});
}
// bigorange 110634
Value w14640(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88579 = c[0]; Value i_88580 = c[1]; Value T6_88581 = c[2]; 
Value P15_88582 = ({ const Value t210893[] = {K2_88579, i_88580, T6_88581}; call(G.begin_3445, undefined, t210893, uint32_t(3)); }); Value mat5_88583 = ({ const Value t210894[] = {K2_88579}; call(G.near6_3195, undefined, t210894, uint32_t(1)); }); const Value t210895 = K2_88579; needObject(t210895); Value c2_88584 = get(t210895, NM(186), SITE(132861)); Value L5_88585 = get(t210895, NM(207), SITE(132862)); Value q2_88586 = ({ const Value t210896[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_88583, undefined, t210896, uint32_t(1)); });
(void)({ const Value t210897 = P15_88582; ({ const Value t210898[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t210899[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88583, undefined, t210899, uint32_t(1)); })}; invoke(t210897, NM(488), SITE(132863), t210898, uint32_t(5)); }); });
(void)({ const Value t210900 = P15_88582; ({ const Value t210901[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t210902[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_88583, undefined, t210902, uint32_t(1)); })}; invoke(t210900, NM(487), SITE(132864), t210901, uint32_t(2)); }); });
(void)({ const Value t210903 = P15_88582; ({ const Value t210904[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t210905 = K2_88579; ({ const Value t210906[] = {({ const Value t210907 = K2_88579; ({ const Value t210908[] = {({ const Value t210909 = L5_88585; ({ const Value t210910[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t210909, NM(193), SITE(132865), t210910, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L5_88585, NM(65), SITE(132866)))))}; invoke(t210907, NM(480), SITE(132867), t210908, uint32_t(3)); }); })}; invoke(t210905, NM(479), SITE(132868), t210906, uint32_t(1)); }); })}; invoke(t210903, NM(488), SITE(132869), t210904, uint32_t(5)); }); });
{ double e_88587 = 0.0;
for (; (e_88587 < 9.0); (e_88587 = (e_88587 + 1.0))) {
{ double v_88588 = 0.0;
for (; (v_88588 < 2.0); (v_88588 = (v_88588 + 1.0))) {
(void)({ const Value t210913 = P15_88582; ({ const Value t210914[] = {Value(((-15.4) + (e_88587 * 1.3))), Value((1.15 + (v_88588 * 0.5))), Value(0.24), ({ const Value t210915[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_88583, undefined, t210915, uint32_t(1)); }), Value(false)}; invoke(t210913, NM(349), SITE(132870), t210914, uint32_t(5)); }); });
} }
} }
(void)({ const Value t210916 = P15_88582; ({ const Value t210917[] = {TX(13365), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t210918 = K2_88579; ({ const Value t210919[] = {G.WHITE17_3434, Value(0.96)}; invoke(t210918, NM(479), SITE(132871), t210919, uint32_t(2)); }); })}; invoke(t210916, NM(39), SITE(132872), t210917, uint32_t(5)); }); });
(void)({ const Value t210920 = c2_88584; invoke(t210920, NM(119), SITE(132873), nullptr, uint32_t(0)); });
(void)({ const Value t210921 = c2_88584; ({ const Value t210922[] = {({ const Value t210923 = P15_88582; ({ const Value t210924[] = {Value(5.0)}; invoke(t210923, NM(481), SITE(132874), t210924, uint32_t(1)); }); }), ({ const Value t210925 = P15_88582; ({ const Value t210926[] = {Value(5.6)}; invoke(t210925, NM(485), SITE(132875), t210926, uint32_t(1)); }); }), Value((6.2 * num(get(P15_88582, NM(302), SITE(132876))))), Value(0.0), Value(G.TAU44_3433)}; invoke(t210921, NM(275), SITE(132877), t210922, uint32_t(5)); }); });
(void)({ const Value t210927 = c2_88584; invoke(t210927, NM(35), SITE(132878), nullptr, uint32_t(0)); });
(void)({ const Value t210928 = c2_88584; invoke(t210928, NM(121), SITE(132879), nullptr, uint32_t(0)); });
(void)({ const Value t210929 = q2_88586; set(c2_88584, NM(27), t210929, SITE(132880)); t210929; });
(void)({ const Value t210930 = c2_88584; invoke(t210930, NM(204), SITE(132881), nullptr, uint32_t(0)); });
(void)({ const Value t210931 = P15_88582; ({ const Value t210932[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t210933 = K2_88579; ({ const Value t210934[] = {({ const Value t210935 = K2_88579; ({ const Value t210936[] = {({ const Value t210937 = L5_88585; ({ const Value t210938[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t210937, NM(193), SITE(132882), t210938, uint32_t(1)); }); }), get(L5_88585, NM(104), SITE(132883)), Value(0.05)}; invoke(t210935, NM(480), SITE(132884), t210936, uint32_t(3)); }); }), Value(0.55)}; invoke(t210933, NM(479), SITE(132885), t210934, uint32_t(2)); }); })}; invoke(t210931, NM(349), SITE(132886), t210932, uint32_t(4)); }); });
(void)({ const Value t210939 = P15_88582; ({ const Value t210940[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t210941[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_88583, undefined, t210941, uint32_t(1)); })}; invoke(t210939, NM(488), SITE(132887), t210940, uint32_t(5)); }); });
(void)({ const Value t210942 = c2_88584; invoke(t210942, NM(40), SITE(132888), nullptr, uint32_t(0)); });
(void)({ const Value t210943 = c2_88584; invoke(t210943, NM(119), SITE(132889), nullptr, uint32_t(0)); });
(void)({ const Value t210944 = c2_88584; ({ const Value t210945[] = {({ const Value t210946 = P15_88582; ({ const Value t210947[] = {Value(5.0)}; invoke(t210946, NM(481), SITE(132890), t210947, uint32_t(1)); }); }), ({ const Value t210948 = P15_88582; ({ const Value t210949[] = {Value(5.6)}; invoke(t210948, NM(485), SITE(132891), t210949, uint32_t(1)); }); }), Value((6.2 * num(get(P15_88582, NM(302), SITE(132892))))), Value(0.92), Value(((G.TAU44_3433 / 2.0) - 0.92)), Value(true)}; invoke(t210944, NM(275), SITE(132893), t210945, uint32_t(6)); }); });
(void)({ const Value t210950 = c2_88584; invoke(t210950, NM(291), SITE(132894), nullptr, uint32_t(0)); });
if (less(get(P15_88582, NM(302), SITE(132895)), Value(3.0), 1)) {
{ double e_88589 = 0.0;
for (; (e_88589 < 26.0); (e_88589 = (e_88589 + 1.0))) {
(void)({ const Value t210952 = P15_88582; ({ const Value t210953[] = {Value((5.0 + ({ double t210955 = (5.4 * std::sqrt(num(({ const Value t210954[] = {Value(e_88589), Value(1.0)}; call(G.hash_268, undefined, t210954, uint32_t(2)); })))); (t210955 * std::cos((e_88589 * 2.4))); }))), Value((6.0 + ({ double t210957 = (5.0 * std::sqrt(num(({ const Value t210956[] = {Value(e_88589), Value(1.0)}; call(G.hash_268, undefined, t210956, uint32_t(2)); })))); (t210957 * std::sin((e_88589 * 2.4))); }))), Value(0.09), ({ const Value t210958[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_88583, undefined, t210958, uint32_t(1)); }), Value(false)}; invoke(t210952, NM(349), SITE(132896), t210953, uint32_t(5)); }); });
} }
}
(void)({ const Value t210959 = P15_88582; ({ const Value t210960[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t210961[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_88583, undefined, t210961, uint32_t(1)); })}; invoke(t210959, NM(487), SITE(132897), t210960, uint32_t(2)); }); });
(void)({ const Value t210962 = P15_88582; ({ const Value t210963[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t210964 = K2_88579; ({ const Value t210965[] = {({ const Value t210966 = K2_88579; ({ const Value t210967[] = {({ const Value t210968 = L5_88585; ({ const Value t210969[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t210968, NM(193), SITE(132898), t210969, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L5_88585, NM(65), SITE(132899)))))}; invoke(t210966, NM(480), SITE(132900), t210967, uint32_t(3)); }); })}; invoke(t210964, NM(479), SITE(132901), t210965, uint32_t(1)); }); })}; invoke(t210962, NM(488), SITE(132902), t210963, uint32_t(5)); }); });
(void)({ const Value t210970 = P15_88582; ({ const Value t210971[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t210972[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88583, undefined, t210972, uint32_t(1)); })}; invoke(t210970, NM(488), SITE(132903), t210971, uint32_t(5)); }); });
(void)({ const Value t210973 = K2_88579; ({ const Value t210974[] = {add(get(i_88580, NM(103), SITE(132904)), Value(4.4)), add(get(i_88580, NM(522), SITE(132905)), Value(0.4)), ({ Obj* t210975 = object(2); copyInto(t210975, ({ const Value t210976 = K2_88579; ({ const Value t210977[] = {get(i_88580, NM(516), SITE(132906))}; invoke(t210976, NM(578), SITE(132907), t210977, uint32_t(1)); }); })); t210975->put(NM(370), Value((-1.0))); Value{t210975}; })}; invoke(t210973, NM(579), SITE(132908), t210974, uint32_t(3)); }); });
(void)({ const Value t210978 = K2_88579; ({ const Value t210979[] = {add(get(i_88580, NM(103), SITE(132909)), Value(0.6)), Value((num(get(i_88580, NM(522), SITE(132910))) - 1.8)), ({ Obj* t210980 = object(3); copyInto(t210980, ({ const Value t210981 = K2_88579; ({ const Value t210982[] = {add(get(i_88580, NM(516), SITE(132911)), Value(3.0))}; invoke(t210981, NM(578), SITE(132912), t210982, uint32_t(1)); }); })); t210980->put(NM(370), Value(1.0)); t210980->put(NM(84), TX(1078)); Value{t210980}; })}; invoke(t210978, NM(579), SITE(132913), t210979, uint32_t(3)); }); });
(void)({ const Value t210983 = P15_88582; ({ const Value t210984[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t210985[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88583, undefined, t210985, uint32_t(1)); })}; invoke(t210983, NM(488), SITE(132914), t210984, uint32_t(5)); }); });
(void)({ const Value t210986 = P15_88582; ({ const Value t210987[] = {TX(13366), Value(5.0), Value(5.25), Value(1.02), ({ const Value t210988 = K2_88579; ({ const Value t210989[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t210988, NM(479), SITE(132915), t210989, uint32_t(1)); }); })}; invoke(t210986, NM(39), SITE(132916), t210987, uint32_t(5)); }); });
(void)({ const Value t210990[] = {K2_88579, P15_88582, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_3193, NM(97), SITE(132917)), Value(1.3)}; call(G.tube6_3200, undefined, t210990, uint32_t(5)); });
(void)({ const Value t210991[] = {K2_88579, i_88580, Value((num(get(i_88580, NM(522), SITE(132918))) - 5.0)), listed({listed({Value((-13.0)), TX(187), ({ Value t210992 = G.COATS5_3450; element(t210992, Jmod(num(get(i_88580, NM(516), SITE(132919))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(186), ({ Value t210993 = G.COATS5_3450; element(t210993, Jmod(double(i32(num(get(i_88580, NM(516), SITE(132920)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_3448, undefined, t210991, uint32_t(4)); });
(void)({ const Value t210994[] = {K2_88579, P15_88582, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM18_3435}; call(G.lampRow_3258, undefined, t210994, uint32_t(4)); });
return undefined;
}
// truckstop 110863
Value w14655(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88731 = c[0]; Value i_88732 = c[1]; Value T6_88733 = c[2]; 
Value P15_88734 = ({ const Value t211467[] = {K2_88731, i_88732, T6_88733}; call(G.begin_3445, undefined, t211467, uint32_t(3)); }); Value q2_88735 = ({ const Value t211468 = T6_88733; ({ const Value t211469[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t211468, NM(484), SITE(133190), t211469, uint32_t(1)); }); }); const Value t211470 = K2_88731; needObject(t211470); Value L5_88736 = get(t211470, NM(207), SITE(133191));
(void)({ const Value t211471 = P15_88734; ({ const Value t211472[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_88735}; invoke(t211471, NM(488), SITE(133192), t211472, uint32_t(5)); }); });
(void)({ const Value t211473 = P15_88734; ({ const Value t211474[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t211475 = T6_88733; ({ const Value t211476[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t211475, NM(484), SITE(133193), t211476, uint32_t(1)); }); })}; invoke(t211473, NM(488), SITE(133194), t211474, uint32_t(5)); }); });
(void)({ const Value t211477 = P15_88734; ({ const Value t211478[] = {TX(13390), Value(2.0), Value(3.66), Value(0.8), ({ const Value t211479 = K2_88731; ({ const Value t211480[] = {G.WHITE17_3434, Value(0.95)}; invoke(t211479, NM(479), SITE(133195), t211480, uint32_t(2)); }); })}; invoke(t211477, NM(39), SITE(133196), t211478, uint32_t(5)); }); });
(void)({ const Value t211481 = P15_88734; ({ const Value t211482[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t211483 = K2_88731; ({ const Value t211484[] = {({ const Value t211485 = K2_88731; ({ const Value t211486[] = {({ const Value t211487 = L5_88736; ({ const Value t211488[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t211487, NM(193), SITE(133197), t211488, uint32_t(1)); }); }), G.WARM18_3435, Value((0.85 * num(get(L5_88736, NM(65), SITE(133198)))))}; invoke(t211485, NM(480), SITE(133199), t211486, uint32_t(3)); }); })}; invoke(t211483, NM(479), SITE(133200), t211484, uint32_t(1)); }); })}; invoke(t211481, NM(488), SITE(133201), t211482, uint32_t(5)); }); });
(void)({ const Value t211489 = P15_88734; ({ const Value t211490[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t211491 = T6_88733; ({ const Value t211492[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t211491, NM(484), SITE(133202), t211492, uint32_t(1)); }); }), Value(1.4)}; invoke(t211489, NM(210), SITE(133203), t211490, uint32_t(3)); }); });
(void)({ const Value t211493 = P15_88734; ({ const Value t211494[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t211495 = T6_88733; ({ const Value t211496[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t211495, NM(484), SITE(133204), t211496, uint32_t(1)); }); })}; invoke(t211493, NM(488), SITE(133205), t211494, uint32_t(5)); }); });
(void)({ const Value t211497[] = {K2_88731, P15_88734, TX(12525), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_3193, NM(1116), SITE(133206))}; call(G.neonText2_3201, undefined, t211497, uint32_t(7)); });
(void)({ const Value t211498[] = {K2_88731, P15_88734, TX(13391), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_3193, NM(559), SITE(133207))}; call(G.neonText2_3201, undefined, t211498, uint32_t(7)); });
(void)({ const Value t211499[] = {K2_88731, i_88732, Value((num(get(i_88732, NM(522), SITE(133208))) - 5.0)), listed({listed({Value((-32.0)), TX(12528), TX(13067), Value(1.0)}), listed({Value((-52.0)), TX(2245), TX(13392), Value(1.0)}), listed({Value(38.0), TX(12528), TX(11994), Value((-1.0))})})}; call(G.cars4_3448, undefined, t211499, uint32_t(4)); });
(void)({ const Value t211500[] = {K2_88731, P15_88734, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE17_3434}; call(G.lampRow_3258, undefined, t211500, uint32_t(4)); });
return undefined;
}
// gullflock 111086
Value w14674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88874 = c[0]; Value q2_88875 = c[1]; Value T6_88876 = c[2]; 
double n3_88877 = (9.0 + double(i32((num(({ const Value t211880 = T6_88876; ({ const Value t211881[] = {Value(1.0)}; invoke(t211880, NM(61), SITE(133437), t211881, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_88878 = ((((std::fabs(({ Value t211882 = get(K2_88874, NM(103), SITE(133438)); (num(t211882) - num(get(q2_88875, NM(103), SITE(133439)))); })) < 26.0) && less(get(K2_88874, NM(296), SITE(133440)), Value(14.0), 1)) && less(get(q2_88875, NM(522), SITE(133441)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_88878; undefined; });
{ double j_88879 = 0.0;
for (; (j_88879 < n3_88877); (j_88879 = (j_88879 + 1.0))) {
{
Value X_88880 = ({ Value t211889 = ({ Value t211886 = get(q2_88875, NM(103), SITE(133442)); add(t211886, Value(((num(({ const Value t211884 = T6_88876; ({ const Value t211885[] = {Value((3.0 + j_88879))}; invoke(t211884, NM(61), SITE(133443), t211885, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t211889, Value(((std::sin(({ double t211888 = (num(get(K2_88874, NM(507), SITE(133445))) * 0.5); (t211888 + (j_88879 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t211887 = (num(get(K2_88874, NM(507), SITE(133444))) * 3.0); (t211887 + j_88879); }))) : 0.0))); }); double z_88881 = ({ Value t211892 = get(q2_88875, NM(522), SITE(133446)); (num(t211892) - (4.0 * num(({ const Value t211890 = T6_88876; ({ const Value t211891[] = {Value((30.0 + j_88879))}; invoke(t211890, NM(61), SITE(133447), t211891, uint32_t(1)); }); })))); }); const Value t211894 = listOf(({ const Value t211893[] = {K2_88874, X_88880, Value(z_88881)}; call(G.foot4_3249, undefined, t211893, uint32_t(3)); })); Value x_88882 = element(t211894, 0.0); Value y_88883 = element(t211894, 1.0); Value m3_88884 = element(t211894, 2.0); Value P15_88885 = ({ const Value t211895[] = {K2_88874, x_88882, y_88883, m3_88884, get(T6_88876, NM(190), SITE(133448)), Value((less(({ const Value t211896 = T6_88876; ({ const Value t211897[] = {Value((50.0 + j_88879))}; invoke(t211896, NM(61), SITE(133449), t211897, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t211895, uint32_t(6)); });
(void)({ const Value t211898 = P15_88885; ({ const Value t211899[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t211900 = T6_88876; ({ const Value t211901[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t211900, NM(204), SITE(133450), t211901, uint32_t(1)); }); }), Value(less(m3_88884, Value(7.0), 1))}; invoke(t211898, NM(722), SITE(133451), t211899, uint32_t(3)); }); });
(void)({ const Value t211902 = P15_88885; ({ const Value t211903[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t211904 = T6_88876; ({ const Value t211905[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t211904, NM(204), SITE(133452), t211905, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_88884))))}; invoke(t211902, NM(210), SITE(133453), t211903, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 111941
Value w14753(const Call& c) { (void)c;   const Value K2_89329 = c.fn->held_()[0]; const Value i_89331 = c.fn->held_()[1];  Value u_89336 = c[0]; 
return ({ const Value t213214 = get(K2_89329, NM(104), SITE(134384)); ({ const Value t213215[] = {add(get(i_89331, NM(103), SITE(134385)), u_89336), get(i_89331, NM(522), SITE(134386))}; invoke(t213214, NM(81), SITE(134387), t213215, uint32_t(2)); }); });
}
// grandhotel 112908
Value w14807(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89699 = c[0]; Value i_89700 = c[1]; Value T6_89701 = c[2]; 
Value P15_89702 = ({ const Value t214177[] = {K2_89699, i_89700, T6_89701}; call(G.PT3_3509, undefined, t214177, uint32_t(3)); }); const Value t214178 = T6_89701; needObject(t214178); Value mat5_89703 = get(t214178, NM(484), SITE(134871)); Value wall6_89704 = ({ const Value t214179[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_89703, undefined, t214179, uint32_t(1)); }); Value tile2_89705 = ({ const Value t214180[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_89703, undefined, t214180, uint32_t(1)); }); Value terra_89706 = ({ const Value t214181[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_89703, undefined, t214181, uint32_t(1)); }); Value dk_89707 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t214182 = P15_89702; ({ const Value t214183[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall6_89704}; invoke(t214182, NM(488), SITE(134872), t214183, uint32_t(5)); }); });
(void)({ const Value t214184 = P15_89702; ({ const Value t214185[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile2_89705}; invoke(t214184, NM(487), SITE(134873), t214185, uint32_t(2)); }); });
(void)({ const Value t214186[] = {K2_89699, P15_89702, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_89707, Value(double(i32(num(get(i_89700, NM(516), SITE(134874)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_3517, undefined, t214186, uint32_t(12)); });
{ double e_89708 = 0.0;
for (; (e_89708 < 17.0); (e_89708 = (e_89708 + 1.0))) {
{
double x_89709 = ((-40.0) + (e_89708 * 5.0));
if ((std::fabs(x_89709) < 7.0)) {
continue;
}
(void)({ const Value t214188 = P15_89702; ({ const Value t214189[] = {listed({listed({Value((x_89709 - 1.6)), Value(0.2)}), listed({Value((x_89709 - 1.6)), Value(2.6)}), listed({Value((x_89709 - 1.5)), Value(4.2), Value(x_89709), Value(4.3)}), listed({Value((x_89709 + 1.5)), Value(4.2), Value((x_89709 + 1.6)), Value(2.6)}), listed({Value((x_89709 + 1.6)), Value(0.2)})}), ({ const Value t214190 = K2_89699; ({ const Value t214191[] = {({ const Value t214192 = K2_89699; ({ const Value t214193[] = {({ const Value t214194 = get(K2_89699, NM(207), SITE(134875)); ({ const Value t214195[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t214194, NM(193), SITE(134876), t214195, uint32_t(1)); }); }), G.WARM19_3501, Value((0.6 * num(get(get(K2_89699, NM(207), SITE(134877)), NM(65), SITE(134878)))))}; invoke(t214192, NM(480), SITE(134879), t214193, uint32_t(3)); }); })}; invoke(t214190, NM(479), SITE(134880), t214191, uint32_t(1)); }); })}; invoke(t214188, NM(722), SITE(134881), t214189, uint32_t(2)); }); });
}
} }
(void)({ const Value t214196 = P15_89702; ({ const Value t214197[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_89706, Value(false)}; invoke(t214196, NM(488), SITE(134882), t214197, uint32_t(6)); }); });
(void)({ const Value t214198 = P15_89702; ({ const Value t214199[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall6_89704}; invoke(t214198, NM(488), SITE(134883), t214199, uint32_t(5)); }); });
(void)({ const Value t214200 = P15_89702; ({ const Value t214201[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_89706}; invoke(t214200, NM(722), SITE(134884), t214201, uint32_t(2)); }); });
(void)({ const Value t214202 = P15_89702; ({ const Value t214203[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t214204 = K2_89699; ({ const Value t214205[] = {({ const Value t214206 = K2_89699; ({ const Value t214207[] = {({ const Value t214208 = get(K2_89699, NM(207), SITE(134885)); ({ const Value t214209[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t214208, NM(193), SITE(134886), t214209, uint32_t(1)); }); }), G.WARM19_3501, Value((0.75 * num(get(get(K2_89699, NM(207), SITE(134887)), NM(65), SITE(134888)))))}; invoke(t214206, NM(480), SITE(134889), t214207, uint32_t(3)); }); })}; invoke(t214204, NM(479), SITE(134890), t214205, uint32_t(1)); }); })}; invoke(t214202, NM(722), SITE(134891), t214203, uint32_t(2)); }); });
(void)({ const Value t214210 = P15_89702; ({ const Value t214211[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile2_89705}; invoke(t214210, NM(722), SITE(134892), t214211, uint32_t(2)); }); });
(void)({ const Value t214212 = P15_89702; ({ const Value t214213[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall6_89704}; invoke(t214212, NM(488), SITE(134893), t214213, uint32_t(5)); }); });
(void)({ const Value t214214 = P15_89702; ({ const Value t214215[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile2_89705}; invoke(t214214, NM(487), SITE(134894), t214215, uint32_t(2)); }); });
for (Walk t214216(listed({Value((-1.0)), Value(1.0)})); t214216.next();) { Value d_89710 = t214216.now();
{
double x_89711 = (num(d_89710) * 17.0);
(void)({ const Value t214217 = P15_89702; ({ const Value t214218[] = {Value((x_89711 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall6_89704}; invoke(t214217, NM(488), SITE(134895), t214218, uint32_t(5)); }); });
(void)({ const Value t214219 = P15_89702; ({ const Value t214220[] = {Value((x_89711 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t214221[] = {K2_89699, Value(0.1)}; call(G.dark3_3510, undefined, t214221, uint32_t(2)); }), Value(false)}; invoke(t214219, NM(488), SITE(134896), t214220, uint32_t(6)); }); });
{ double e_89712 = 0.0;
for (; (e_89712 < 5.0); (e_89712 = (e_89712 + 1.0))) {
(void)({ const Value t214223 = P15_89702; ({ const Value t214224[] = {Value((x_89711 - 0.8)), Value((6.0 + (e_89712 * 5.6))), Value(1.6), Value(2.6), ({ const Value t214225[] = {K2_89699, ({ const Value t214226[] = {get(i_89700, NM(516), SITE(134897)), Value(e_89712), d_89710}; call(G.hash_268, undefined, t214226, uint32_t(3)); })}; call(G.pane7_3197, undefined, t214225, uint32_t(2)); }), Value(false)}; invoke(t214223, NM(488), SITE(134898), t214224, uint32_t(6)); }); });
} }
(void)({ const Value t214227 = P15_89702; ({ const Value t214228[] = {Value((x_89711 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_89706}; invoke(t214227, NM(488), SITE(134899), t214228, uint32_t(5)); }); });
(void)({ const Value t214229 = P15_89702; ({ const Value t214230[] = {listed({listed({Value((x_89711 - 1.8)), Value(34.4)}), listed({Value((x_89711 - 1.8)), Value(36.0)}), listed({Value(x_89711), Value(38.0), Value((x_89711 + 1.8)), Value(36.0)}), listed({Value((x_89711 + 1.8)), Value(34.4)})}), ({ const Value t214231[] = {K2_89699, Value(0.3)}; call(G.pane7_3197, undefined, t214231, uint32_t(2)); })}; invoke(t214229, NM(722), SITE(134900), t214230, uint32_t(2)); }); });
(void)({ const Value t214232 = P15_89702; ({ const Value t214233[] = {listed({listed({Value((x_89711 - 3.8)), Value(38.0)}), listed({Value((x_89711 - 1.6)), Value(43.0)}), listed({Value(x_89711), Value(48.6)}), listed({Value((x_89711 + 1.6)), Value(43.0)}), listed({Value((x_89711 + 3.8)), Value(38.0)})}), tile2_89705}; invoke(t214232, NM(487), SITE(134901), t214233, uint32_t(2)); }); });
(void)({ const Value t214234 = P15_89702; ({ const Value t214235[] = {listed({listed({listed({Value(x_89711), Value(48.6)}), listed({Value(x_89711), Value(50.6)})})}), ({ const Value t214236[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_89703, undefined, t214236, uint32_t(1)); }), Value(1.1)}; invoke(t214234, NM(210), SITE(134902), t214235, uint32_t(3)); }); });
}
}
if (less(get(get(K2_89699, NM(207), SITE(134903)), NM(65), SITE(134904)), Value(0.01), 1)) {
for (Walk t214237(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t214237.next();) { Value x_89713 = t214237.now();
(void)({ const Value t214238[] = {K2_89699, ({ const Value t214239 = P15_89702; ({ const Value t214240[] = {x_89713}; invoke(t214239, NM(481), SITE(134905), t214240, uint32_t(1)); }); }), ({ const Value t214241 = P15_89702; ({ const Value t214242[] = {Value(34.0)}; invoke(t214241, NM(485), SITE(134906), t214242, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89702, NM(302), SITE(134907))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K2_89699, NM(207), SITE(134908)), NM(65), SITE(134909)))))}; call(G.glow3_3199, undefined, t214238, uint32_t(6)); });
}
}
for (Walk t214243(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t214243.next();) { Value x_89714 = t214243.now();
(void)({ double t214246 = double(i32(num(add(get(i_89700, NM(516), SITE(134910)), x_89714))) & i32(1023.0)); Value t214247 = ({ const Value t214244 = T6_89701; ({ const Value t214245[] = {G.LEAF2_3504}; invoke(t214244, NM(484), SITE(134911), t214245, uint32_t(1)); }); }); f3305(K2_89699, P15_89702, x_89714, Value(12.0), Value(t214246), t214247, (truthy(double(i32(num(x_89714)) & i32(4.0))) ? TX(2242) : TX(2249))); });
}
(void)({ const Value t214248[] = {K2_89699, P15_89702, ({ const Value t214249 = global(NM(122), SITE(134912)); ({ const Value t214250[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14808, "", 2, {}, 2))}; invoke(t214249, NM(123), SITE(134913), t214250, uint32_t(2)); }); }), G.WARM19_3501, Value(1.0), Value(2.0)}; call(G.lampRow_3258, undefined, t214248, uint32_t(6)); });
return undefined;
}
// function 113595
Value w14871(const Call& c) { (void)c;     Value __90187 = c[0]; Value e_90188 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_90188) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_90188) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_90188) * 0.5))), Value((-3.0))})});
}
// twin 116053
Value w15101(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91100 = c[0]; Value w_91101 = c[1]; Value h4_91102 = c[2]; Value sd_91103 = c[3]; 
Value st6_91105 = ({ Value t217824 = G.STONE3_3655; element(t217824, Jmod(num(add(sd_91103, Value(1.0))), 5.0)); }); double W9_91106 = (num(w_91101) * 0.36); double k_91107 = (0.78 + (0.18 * num(f15102(1.0, sd_91103))));
for (Walk t217825(listed({listed({Value(((-num(w_91101)) * 0.32)), h4_91102, st6_91105}), listed({Value((num(w_91101) * 0.32)), Value((num(h4_91102) * k_91107)), ({ const Value t217827[] = {st6_91105, element(G.METAL2_3656, 0.0), Value(0.4)}; call(G.mixc4_3647, undefined, t217827, uint32_t(3)); })})})); t217825.next();) { const Value t217826 = listOf(t217825.now()); Value x_91109 = element(t217826, 0.0); Value hh_91110 = element(t217826, 1.0); Value q2_91111 = element(t217826, 2.0);
{
(void)({ const Value t217828 = B14_91100; ({ const Value t217829[] = {Value((num(x_91109) - (W9_91106 / 2.0))), Value(0.0), Value(W9_91106), hh_91110, q2_91111}; invoke(t217828, NM(488), SITE(136953), t217829, uint32_t(5)); }); });
(void)({ const Value t217830 = B14_91100; ({ const Value t217831[] = {Value(((num(x_91109) - (W9_91106 / 2.0)) + 0.8)), Value((num(add(x_91109, Value((W9_91106 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_91110) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_91103, Value(double(i32(num(x_91109)) | i32(0.0))))}; invoke(t217830, NM(1738), SITE(136954), t217831, uint32_t(9)); }); });
(void)({ const Value t217832 = B14_91100; ({ const Value t217833[] = {Value((num(x_91109) - (W9_91106 / 2.0))), Value(0.0), Value(W9_91106), hh_91110, Value(0.26)}; invoke(t217832, NM(15), SITE(136955), t217833, uint32_t(5)); }); });
(void)({ const Value t217834 = B14_91100; ({ const Value t217835[] = {Value((num(x_91109) - (W9_91106 / 2.0))), hh_91110, Value(W9_91106), Value(2.0), add(sd_91103, Value(4.0))}; invoke(t217834, NM(97), SITE(136956), t217835, uint32_t(5)); }); });
}
}
{ double y_91112 = (22.0 + (12.0 * num(f15102(2.0, sd_91103))));
for (; ({ double t217838 = y_91112; (t217838 < ((num(h4_91102) * k_91107) - 8.0)); }); (void)(y_91112 = ({ double t217836 = y_91112; (t217836 + (30.0 + (14.0 * num(f15102(double(i32(y_91112) | i32(0.0)), sd_91103))))); }))) {
{
(void)({ const Value t217839 = B14_91100; ({ const Value t217840[] = {Value(((-num(w_91101)) * 0.16)), Value(y_91112), Value((num(w_91101) * 0.32)), Value(4.0), element(G.STONE3_3655, 2.0)}; invoke(t217839, NM(488), SITE(136957), t217840, uint32_t(5)); }); });
(void)({ const Value t217841 = B14_91100; ({ const Value t217842[] = {Value(((-num(w_91101)) * 0.16)), Value((y_91112 + 1.0)), Value((num(w_91101) * 0.32)), Value(1.7), ({ const Value t217843 = B14_91100; ({ const Value t217844[] = {G.WARM21_3648, Value(0.95), Value(0.35)}; invoke(t217843, NM(220), SITE(136958), t217844, uint32_t(3)); }); }), Value(0.0)}; invoke(t217841, NM(488), SITE(136959), t217842, uint32_t(6)); }); });
(void)({ const Value t217845 = B14_91100; ({ const Value t217846[] = {Value(((-num(w_91101)) * 0.15)), Value((y_91112 + 4.0)), Value((num(w_91101) * 0.3)), Value(1.4), sd_91103}; invoke(t217845, NM(97), SITE(136960), t217846, uint32_t(5)); }); });
}
} }
return undefined;
}
// r4 116054
Value f15102(double i_91108, Value sd_91103) { Globals& G = *now_; 
return ({ const Value t217847[] = {sd_91103, Value(5.0), Value(i_91108)}; call(G.hash_268, undefined, t217847, uint32_t(3)); });
}
// r4 116334
Value f15137(double i_91340, Value sd_91328, Value s2_91330) { Globals& G = *now_; 
return ({ const Value t218289[] = {add(sd_91328, Value((num(s2_91330) * 7.0))), Value(61.0), Value(i_91340)}; call(G.hash_268, undefined, t218289, uint32_t(3)); });
}
// hazard 119269
Value w15310(const Call& c) { (void)c;     Value B14_91922 = c[0]; Value x_91923 = c[1]; Value y_91924 = c[2]; Value w_91925 = c[3]; Value h4_91926 = c[4]; 
const Value t219547 = B14_91922; needObject(t219547); Value c2_91927 = get(t219547, NM(186), SITE(137926));
(void)({ const Value t219548 = c2_91927; invoke(t219548, NM(35), SITE(137927), nullptr, uint32_t(0)); });
(void)({ const Value t219549 = c2_91927; invoke(t219549, NM(119), SITE(137928), nullptr, uint32_t(0)); });
(void)({ const Value t219550 = c2_91927; ({ const Value t219551[] = {x_91923, y_91924, w_91925, h4_91926}; invoke(t219550, NM(120), SITE(137929), t219551, uint32_t(4)); }); });
(void)({ const Value t219552 = c2_91927; invoke(t219552, NM(121), SITE(137930), nullptr, uint32_t(0)); });
(void)({ const Value t219553 = B14_91922; ({ const Value t219554[] = {x_91923, y_91924, w_91925, h4_91926, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t219553, NM(488), SITE(137931), t219554, uint32_t(6)); }); });
{ double e_91928 = (num(x_91923) - num(h4_91926));
for (; ({ double t219557 = e_91928; less(Value(t219557), add(x_91923, w_91925), 0); }); (void)(e_91928 = ({ double t219555 = e_91928; (t219555 + (num(h4_91926) * 1.4)); }))) {
(void)({ const Value t219558 = B14_91922; ({ const Value t219559[] = {listed({listed({Value(e_91928), y_91924}), listed({Value(({ double t219560 = e_91928; (t219560 + (num(h4_91926) * 0.7)); })), y_91924}), listed({Value(({ double t219561 = e_91928; (t219561 + (num(h4_91926) * 1.7)); })), add(y_91924, h4_91926)}), listed({add(Value(e_91928), h4_91926), add(y_91924, h4_91926)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t219558, NM(487), SITE(137932), t219559, uint32_t(3)); }); });
} }
(void)({ const Value t219562 = c2_91927; invoke(t219562, NM(40), SITE(137933), nullptr, uint32_t(0)); });
return undefined;
}
// door 119360
Value w15316(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91968 = c[0]; 
(void)({ const Value t219667[] = {B14_91968, G.HULL2_3788, G.DADO_3789}; call(G.base5_3787, undefined, t219667, uint32_t(3)); });
(void)({ const Value t219668 = B14_91968; ({ const Value t219669[] = {({ const Value t219670 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t219671[] = {Value(function(w15317, "", 1, {}, 2))}; invoke(t219670, NM(16), SITE(137971), t219671, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t219668, NM(487), SITE(137972), t219669, uint32_t(3)); }); });
(void)({ const Value t219672 = B14_91968; ({ const Value t219673[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t219672, NM(488), SITE(137973), t219673, uint32_t(6)); }); });
(void)({ const Value t219674 = B14_91968; ({ const Value t219675[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t219674, NM(349), SITE(137974), t219675, uint32_t(5)); }); });
(void)({ const Value t219676 = B14_91968; ({ const Value t219677[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t219676, NM(349), SITE(137975), t219677, uint32_t(5)); }); });
(void)({ const Value t219678 = B14_91968; ({ const Value t219679[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t219678, NM(49), SITE(137976), t219679, uint32_t(3)); }); });
(void)({ const Value t219680 = B14_91968; ({ const Value t219681[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t219680, NM(49), SITE(137977), t219681, uint32_t(3)); }); });
for (Walk t219682(listed({Value(0.4), Value(1.2), Value(2.0)})); t219682.next();) { Value y_91970 = t219682.now();
(void)({ const Value t219683 = B14_91968; ({ const Value t219684[] = {Value((-1.36)), y_91970, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t219683, NM(488), SITE(137978), t219684, uint32_t(5)); }); });
}
(void)({ const Value t219685 = B14_91968; ({ const Value t219686[] = {TX(13630), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t219685, NM(39), SITE(137979), t219686, uint32_t(5)); }); });
(void)({ const Value t219687 = B14_91968; ({ const Value t219688[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t219687, NM(488), SITE(137980), t219688, uint32_t(6)); }); });
(void)({ const Value t219689 = B14_91968; ({ const Value t219690[] = {TX(2385), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t219689, NM(39), SITE(137981), t219690, uint32_t(5)); }); });
(void)({ const Value t219691 = B14_91968; ({ const Value t219692[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H4_3773)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t219691, NM(49), SITE(137982), t219692, uint32_t(3)); }); });
(void)({ const Value t219693 = B14_91968; ({ const Value t219694[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H4_3773)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t219693, NM(49), SITE(137983), t219694, uint32_t(3)); }); });
{ double y_91971 = 0.3;
for (; ({ double t219696 = y_91971; (t219696 < G.H4_3773); }); (void)(y_91971 = (y_91971 + 0.34))) {
(void)({ const Value t219697 = B14_91968; ({ const Value t219698[] = {listed({listed({Value(4.4), Value(y_91971)}), listed({Value(4.9), Value(y_91971)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t219697, NM(49), SITE(137984), t219698, uint32_t(3)); }); });
} }
(void)({ const Value t219699 = B14_91968; ({ const Value t219700[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t219699, NM(488), SITE(137985), t219700, uint32_t(6)); }); });
{ double e_91972 = 0.0;
for (; (e_91972 < 4.0); (e_91972 = (e_91972 + 1.0))) {
(void)({ const Value t219702 = B14_91968; ({ const Value t219703[] = {Value((-5.0)), Value((3.3 - (e_91972 * 0.42))), Value((2.2 - (0.4 * double(i32(e_91972) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t219702, NM(488), SITE(137986), t219703, uint32_t(6)); }); });
} }
(void)({ const Value t219704[] = {B14_91968, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe2_3790, undefined, t219704, uint32_t(4)); });
(void)({ const Value t219705[] = {B14_91968, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3786, undefined, t219705, uint32_t(2)); });
return undefined;
}
// r4 119951
Value f15353(double n4_92109, Value i_92097) { Globals& G = *now_; 
return ({ const Value t220021[] = {get(i_92097, NM(516), SITE(138151)), Value(n4_92109)}; call(G.hash_268, undefined, t220021, uint32_t(2)); });
}
// c4 121209
Value w15434(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92598 = c[0]; Value P15_92599 = c[1]; Value x_92600 = c[2]; Value y_92601 = c[3]; Value col_92602 = c[4]; Value a2_92603 = c[5]; 
(void)({ Value t221415 = get(K2_92598, NM(186), SITE(138981)); ({ const Value t221414 = ({ const Value t221412 = K2_92598; ({ const Value t221413[] = {col_92602, Value((num(a2_92603) * (0.4 + (0.6 * num(get(get(K2_92598, NM(207), SITE(138978)), NM(65), SITE(138979)))))))}; invoke(t221412, NM(479), SITE(138980), t221413, uint32_t(2)); }); }); set(t221415, NM(27), t221414, SITE(138982)); t221414; }); });
(void)({ const Value t221416 = get(K2_92598, NM(186), SITE(138983)); ({ const Value t221417[] = {Value((num(({ const Value t221418 = P15_92599; ({ const Value t221419[] = {x_92600}; invoke(t221418, NM(481), SITE(138984), t221419, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t221420 = P15_92599; ({ const Value t221421[] = {y_92601}; invoke(t221420, NM(485), SITE(138985), t221421, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t221416, NM(46), SITE(138986), t221417, uint32_t(4)); }); });
if ((less(a2_92603, Value(0.5), 1) && less(get(get(K2_92598, NM(207), SITE(138987)), NM(65), SITE(138988)), Value(0.05), 1))) {
(void)({ const Value t221422[] = {K2_92598, ({ const Value t221423 = P15_92599; ({ const Value t221424[] = {x_92600}; invoke(t221423, NM(481), SITE(138989), t221424, uint32_t(1)); }); }), ({ const Value t221425 = P15_92599; ({ const Value t221426[] = {y_92601}; invoke(t221425, NM(485), SITE(138990), t221426, uint32_t(1)); }); }), Value(9.0), col_92602, Value((0.5 * num(get(get(K2_92598, NM(207), SITE(138991)), NM(65), SITE(138992)))))}; call(G.glow3_3199, undefined, t221422, uint32_t(6)); });
}
return undefined;
}
// down2 122166
Value w15531(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93077 = c[0]; Value P15_93078 = c[1]; Value t_93079 = c[2]; Value a2_93080 = c[3]; Value top3_93081 = c[4]; Value h4_93082 = c[5]; Value col_93083 = c[6]; Value t222564 = c[7]; if (t222564.undef()) t222564 = Value(700.0); Value w_93084 = t222564; Value t222565 = c[8]; if (t222565.undef()) t222565 = Value(1.08); Value pitch_93085 = t222565; 
if (((num(h4_93082) * num(get(P15_93078, NM(302), SITE(139649)))) < 3.0)) {
return undefined;
}
const Value t222566 = K2_93077; needObject(t222566); Value c2_93086 = get(t222566, NM(186), SITE(139650));
(void)({ const Value t222568 = ({ const Value t222567[] = {Value((num(h4_93082) * num(get(P15_93078, NM(302), SITE(139651))))), w_93084}; call(G.JF_3918, undefined, t222567, uint32_t(2)); }); set(c2_93086, NM(26), t222568, SITE(139652)); t222568; });
(void)({ const Value t222569 = TX(11); set(c2_93086, NM(31), t222569, SITE(139653)); t222569; });
(void)({ const Value t222570 = col_93083; set(c2_93086, NM(27), t222570, SITE(139654)); t222570; });
double y_93087 = (num(top3_93081) - (num(h4_93082) * 0.86));
for (Walk t222571(t_93079); t222571.next();) { Value q2_93088 = t222571.now();
{
if (equal(q2_93088, TX(13659))) {
{
(void)({ const Value t222572 = c2_93086; ({ const Value t222573[] = {Value(({ Value t222577 = ({ const Value t222574 = P15_93078; ({ const Value t222575[] = {a2_93080}; invoke(t222574, NM(481), SITE(139655), t222575, uint32_t(1)); }); }); (num(t222577) - ({ double t222576 = (0.05 * num(h4_93082)); (t222576 * num(get(P15_93078, NM(302), SITE(139656)))); })); })), ({ const Value t222578 = P15_93078; ({ const Value t222579[] = {Value(({ double t222580 = y_93087; (t222580 + (num(h4_93082) * 0.78)); }))}; invoke(t222578, NM(485), SITE(139657), t222579, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t222581 = (0.1 * num(h4_93082)); (t222581 * num(get(P15_93078, NM(302), SITE(139658)))); }))), Value(({ double t222582 = (num(h4_93082) * 0.8); (t222582 * num(get(P15_93078, NM(302), SITE(139659)))); }))}; invoke(t222572, NM(46), SITE(139660), t222573, uint32_t(4)); }); });
}
} else {
{
double s2_93089 = (truthy(({ const Value t222583 = G.SMALL5_3926; ({ const Value t222584[] = {q2_93088}; invoke(t222583, NM(443), SITE(139661), t222584, uint32_t(1)); }); })) ? (0.1 * num(h4_93082)) : 0.0);
(void)({ const Value t222585 = c2_93086; ({ const Value t222586[] = {q2_93088, ({ const Value t222587 = P15_93078; ({ const Value t222588[] = {add(a2_93080, Value(s2_93089))}; invoke(t222587, NM(481), SITE(139662), t222588, uint32_t(1)); }); }), ({ const Value t222589 = P15_93078; ({ const Value t222590[] = {Value((y_93087 + s2_93089))}; invoke(t222589, NM(485), SITE(139663), t222590, uint32_t(1)); }); })}; invoke(t222585, NM(33), SITE(139664), t222586, uint32_t(3)); }); });
}
}
(void)(y_93087 = ({ double t222591 = y_93087; (t222591 - (num(h4_93082) * num(pitch_93085))); }));
}
}
(void)({ const Value t222592 = TX(13); set(c2_93086, NM(31), t222592, SITE(139665)); t222592; });
return undefined;
}
// whole 123033
Value w15599(const Call& c) { Globals& G = *now_; (void)c;     Value n3_93516 = c[0]; Value f3_93517 = c[1]; Value K2_93518 = c[2]; Value P15_93519 = c[3]; Value a2_93520 = c[4]; Value w_93521 = c[5]; Value s2_93522 = c[6]; Value X_93523 = c[7]; Value o_93524 = restArgs(c, 8); 
return ({ const Value t223376[] = {K2_93518, glue({n3_93516, s2_93522, TX(115), Value(Jround(num(add(X_93523, a2_93520))))}), ({ const Value t223377 = P15_93519; ({ const Value t223378[] = {Value(0.0)}; invoke(t223377, NM(481), SITE(140014), t223378, uint32_t(1)); }); }), ({ const Value t223379 = P15_93519; ({ const Value t223380[] = {Value(0.0)}; invoke(t223379, NM(485), SITE(140015), t223380, uint32_t(1)); }); }), get(P15_93519, NM(302), SITE(140016)), listed({Value((num(a2_93520) - 5.0)), Value(90.0), add(add(a2_93520, w_93521), Value(5.0)), Value(2.0)}), Value(function(w15600, "", 2, {f3_93517, a2_93520, w_93521, s2_93522, X_93523, o_93524}, 2)), Value(function(w15601, "", 1, {P15_93519}, 2))}; call(G.kept8_2634, undefined, t223376, uint32_t(8)); });
}
// function 125451
Value w15696(const Call& c) { (void)c;     Value __94082 = c[0]; Value e_94083 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_94083) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_94083) * 14.6))), Value(0.0)})});
}
// rgbOf 126393
Value f15771(Value q2_94665) { 
return ({ const Value t226161 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t226162[] = {Value(function(w15772, "", 1, {q2_94665}, 2))}; invoke(t226161, NM(16), SITE(141443), t226162, uint32_t(1)); }); });
}
// rail 126470
Value w15790(const Call& c) { Globals& G = *now_; (void)c;     Value t_94740 = c[0]; 
return Value(Jmin(1.0, ({ double t226300 = ({ double t226298 = (0.06 + (0.7 * num(({ const Value t226296[] = {t_94740, Value(8.2), Value(1.2)}; call(G.bump2_4092, undefined, t226296, uint32_t(3)); })))); (t226298 + (0.4 * num(({ const Value t226297[] = {t_94740, Value(13.0), Value(3.0)}; call(G.bump2_4092, undefined, t226297, uint32_t(3)); })))); }); (t226300 + (0.9 * num(({ const Value t226299[] = {t_94740, Value(19.6), Value(2.0)}; call(G.bump2_4092, undefined, t226299, uint32_t(3)); })))); })));
}
// yatai 127012
Value w15846(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95121 = c[0]; Value q2_95122 = c[1]; Value T6_95123 = c[2]; 
Value P15_95124 = ({ const Value t227512[] = {K2_95121, T6_95123}; call(G.at11_4075, undefined, t227512, uint32_t(2)); }); Value f3_95125 = ({ const Value t227513[] = {K2_95121}; call(G.near6_3195, undefined, t227513, uint32_t(1)); }); Value red_95126 = ({ Value t227515 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t227515, ({ const Value t227514[] = {get(q2_95122, NM(532), SITE(142203)), Value(3.0)}; call(G.mod2_3982, undefined, t227514, uint32_t(2)); })); }); const Value t227518 = listOf(({ Value t227517 = listed({listed({TX(2404), Value(1.0)}), listed({TX(13780), Value(0.0)}), listed({TX(2406), Value(1.0)}), listed({TX(13781), Value(0.0)})}); element(t227517, ({ const Value t227516[] = {get(q2_95122, NM(532), SITE(142204)), Value(4.0)}; call(G.mod2_3982, undefined, t227516, uint32_t(2)); })); })); Value name_95127 = element(t227518, 0.0); Value big4_95128 = element(t227518, 1.0);
(void)({ const Value t227519 = T6_95123; ({ const Value t227520[] = {get(T6_95123, NM(7), SITE(142205)), get(T6_95123, NM(8), SITE(142206)), Value(2.4)}; invoke(t227519, NM(239), SITE(142207), t227520, uint32_t(3)); }); });
(void)({ const Value t227521 = P15_95124; ({ const Value t227522[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t227523[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_95125, undefined, t227523, uint32_t(1)); }), Value(1.6)}; invoke(t227521, NM(210), SITE(142208), t227522, uint32_t(3)); }); });
(void)({ const Value t227524 = P15_95124; ({ const Value t227525[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t227526[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_95125, undefined, t227526, uint32_t(1)); })}; invoke(t227524, NM(488), SITE(142209), t227525, uint32_t(5)); }); });
(void)({ const Value t227527 = P15_95124; ({ const Value t227528[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t227529[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_95125, undefined, t227529, uint32_t(1)); })}; invoke(t227527, NM(487), SITE(142210), t227528, uint32_t(2)); }); });
(void)({ const Value t227530[] = {K2_95121, P15_95124, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_95126, name_95127}; call(G.noren_3942, undefined, t227530, uint32_t(8)); });
for (Walk t227531(listed({Value((-2.5)), Value(2.5)})); t227531.next();) { Value a2_95129 = t227531.now();
(void)({ const Value t227532[] = {K2_95121, P15_95124, a2_95129, Value(2.0), Value(0.5), Value(0.8), TX(2)}; call(G.chochin_3941, undefined, t227532, uint32_t(7)); });
}
if (less(({ const Value t227533[] = {K2_95121}; call(G.eve3_3928, undefined, t227533, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t227534[] = {K2_95121, ({ const Value t227535 = P15_95124; ({ const Value t227536[] = {Value(0.0)}; invoke(t227535, NM(481), SITE(142211), t227536, uint32_t(1)); }); }), ({ const Value t227537 = P15_95124; ({ const Value t227538[] = {Value(1.5)}; invoke(t227537, NM(485), SITE(142212), t227538, uint32_t(1)); }); }), Value((3.6 * num(get(P15_95124, NM(302), SITE(142213))))), G.WARM25_3909, Value((0.75 * num(({ const Value t227539[] = {K2_95121}; call(G.eve3_3928, undefined, t227539, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t227534, uint32_t(6)); });
}
(void)({ const Value t227540[] = {K2_95121, P15_95124, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_95122, NM(532), SITE(142214))}; call(G.steam_3977, undefined, t227540, uint32_t(8)); });
(void)({ const Value t227541 = K2_95121; ({ const Value t227542[] = {add(get(q2_95122, NM(103), SITE(142215)), Value(0.4)), add(get(q2_95122, NM(522), SITE(142216)), Value(0.5)), ({ Obj* t227543 = object(6); copyInto(t227543, ({ const Value t227544 = K2_95121; ({ const Value t227545[] = {get(q2_95122, NM(532), SITE(142217))}; invoke(t227544, NM(578), SITE(142218), t227545, uint32_t(1)); }); })); t227543->put(NM(588), TX(12471)); t227543->put(NM(297), Value(1.0)); t227543->put(NM(597), TX(2287)); t227543->put(NM(361), TX(1080)); t227543->put(NM(507), get(K2_95121, NM(507), SITE(142219))); Value{t227543}; })}; invoke(t227541, NM(579), SITE(142220), t227542, uint32_t(3)); }); });
{ double e_95130 = 0.0;
for (; (e_95130 < 3.0); (e_95130 = (e_95130 + 1.0))) {
(void)({ const Value t227547 = K2_95121; ({ const Value t227548[] = {Value(({ double t227549 = (num(get(q2_95122, NM(103), SITE(142221))) - 1.4); (t227549 + (e_95130 * 1.2)); })), Value((num(get(q2_95122, NM(522), SITE(142222))) - 0.35)), ({ Obj* t227550 = object(4); copyInto(t227550, ({ const Value t227551 = K2_95121; ({ const Value t227552[] = {({ Value t227553 = add(get(q2_95122, NM(532), SITE(142223)), Value(3.0)); add(t227553, Value(e_95130)); })}; invoke(t227551, NM(578), SITE(142224), t227552, uint32_t(1)); }); })); t227550->put(NM(361), (truthy(big4_95128) ? TX(1324) : TX(509))); t227550->put(NM(818), (truthy(big4_95128) ? TX(1501) : ({ 0.0; undefined; }))); t227550->put(NM(370), Value((truthy(double(i32(e_95130) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t227550}; })}; invoke(t227547, NM(579), SITE(142225), t227548, uint32_t(3)); }); });
} }
return undefined;
}
// couple 127128
Value w15858(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95198 = c[0]; Value q2_95199 = c[1]; Value T6_95200 = c[2]; 
Value P15_95201 = ({ const Value t227784[] = {K2_95198, T6_95200}; call(G.at11_4075, undefined, t227784, uint32_t(2)); });
(void)({ const Value t227785 = P15_95201; ({ const Value t227786[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t227788 = ({ const Value t227787[] = {K2_95198}; call(G.near6_3195, undefined, t227787, uint32_t(1)); }); ({ const Value t227789[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t227788, undefined, t227789, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_95201, NM(302), SITE(142395))))))}; invoke(t227785, NM(210), SITE(142396), t227786, uint32_t(3)); }); });
(void)({ const Value t227790 = K2_95198; ({ const Value t227791[] = {Value((num(get(q2_95199, NM(103), SITE(142397))) - 0.3)), get(q2_95199, NM(522), SITE(142398)), ({ Obj* t227792 = object(3); copyInto(t227792, ({ const Value t227793 = K2_95198; ({ const Value t227794[] = {get(q2_95199, NM(532), SITE(142399))}; invoke(t227793, NM(578), SITE(142400), t227794, uint32_t(1)); }); })); t227792->put(NM(361), TX(1324)); t227792->put(NM(370), Value(1.0)); Value{t227792}; })}; invoke(t227790, NM(579), SITE(142401), t227791, uint32_t(3)); }); });
(void)({ const Value t227795 = K2_95198; ({ const Value t227796[] = {add(get(q2_95199, NM(103), SITE(142402)), Value(0.35)), get(q2_95199, NM(522), SITE(142403)), ({ Obj* t227797 = object(3); copyInto(t227797, ({ const Value t227798 = K2_95198; ({ const Value t227799[] = {add(get(q2_95199, NM(532), SITE(142404)), Value(47.0))}; invoke(t227798, NM(578), SITE(142405), t227799, uint32_t(1)); }); })); t227797->put(NM(361), TX(1324)); t227797->put(NM(370), Value((-1.0))); Value{t227797}; })}; invoke(t227795, NM(579), SITE(142406), t227796, uint32_t(3)); }); });
return undefined;
}
// boars 127303
Value w15877(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95332 = c[0]; Value q2_95333 = c[1]; Value T6_95334 = c[2]; 
(void)({ const Value t228153[] = {K2_95332, get(q2_95333, NM(103), SITE(142582)), get(q2_95333, NM(522), SITE(142583)), get(q2_95333, NM(532), SITE(142584)), Value(30.0), Value(0.9), Value(object()), Value(function(w15878, "", 3, {K2_95332, q2_95333}, 2))}; call(G.goes_4040, undefined, t228153, uint32_t(8)); });
return undefined;
}
// pines 129925
Value w16089(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96219 = c[0]; Value X_96220 = c[1]; 
if (!equal(get(get(get(sc_96219, NM(4), SITE(143690)), NM(104), SITE(143691)), NM(80), SITE(143692)), TX(527))) {
return Value(0.0);
}
const Value t229853 = listOf(({ const Value t229851 = get(sc_96219, NM(4), SITE(143693)); ({ const Value t229852[] = {X_96220}; invoke(t229851, NM(658), SITE(143694), t229852, uint32_t(1)); }); })); Value a2_96221 = element(t229853, 0.0); Value b_96222 = element(t229853, 1.0); Value t_96223 = element(t229853, 2.0); Value R6_96224 = get(get(sc_96219, NM(104), SITE(143695)), NM(619), SITE(143696));
return ({ const Value t229854[] = {Value((truthy(get(element(R6_96224, a2_96221), NM(1679), SITE(143697))) ? 1.0 : 0.0)), Value((truthy(get(element(R6_96224, b_96222), NM(1679), SITE(143698))) ? 1.0 : 0.0)), t_96223}; call(G.mix3_265, undefined, t229854, uint32_t(3)); });
}
// kindAt2 130471
Value w16111(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96298 = c[0]; Value X_96299 = c[1]; Value z_96300 = c[2]; Value r4_96301 = c[3]; Value kinds4_96302 = c[4]; 
return element(kinds4_96302, std::floor(({ Value t229977 = lengthOf(kinds4_96302, SITE(143785)); (num(t229977) * num(({ const Value t229973[] = {Value(({ double t229976 = (0.5 + (0.75 * num(({ const Value t229974[] = {get(get(sc_96298, NM(4), SITE(143786)), NM(516), SITE(143787)), Value(1663.0), Value((num(X_96299) / 34.0)), Value((num(z_96300) / 29.0))}; call(G.noise2_270, undefined, t229974, uint32_t(4)); })))); (t229976 + ({ double t229975 = (equal(get(get(get(sc_96298, NM(4), SITE(143788)), NM(104), SITE(143789)), NM(80), SITE(143790)), TX(531)) ? 0.14 : 0.5); (t229975 * (num(r4_96301) - 0.5)); })); })), Value(0.0), Value(0.99)}; call(G.clamp4_264, undefined, t229973, uint32_t(3)); }))); })));
}
// e 131066
Value f16128(Value x_96351, Value u_96352, Value o_96353, double y_96354, Value a2_96345) { 
return ({ const Value t230011[] = {add(element(x_96351, 0.0), u_96352), add(element(x_96351, 1.0), o_96353), add(element(x_96351, 2.0), Value(y_96354))}; call(a2_96345, undefined, t230011, uint32_t(3)); });
}
// wheels2 131958
Value f16237(double h4_97059, Value L5_97053, double near14_97061, Value m3_97058, Value U2_97056, Value V5_97057) { Globals& G = *now_; 
for (Walk t231111(listed({Value(((-h4_97059) * 0.64)), Value((h4_97059 * 0.64))})); t231111.next();) { Value u_97102 = t231111.now();
(void)({ double t231112 = (num(u_97102) - 1.5); Value t231113 = add(u_97102, Value(1.5)); f16235(Value(t231112), t231113, 0.0, 1.0, 1.05, G.DARK9_4334, MISSING, MISSING, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057); });
}
(void)f16235(Value(((-h4_97059) * 0.9)), Value((h4_97059 * 0.9)), 0.55, 1.0, 1.2, f16233(G.DARK9_4334, 0.8), MISSING, MISSING, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
return undefined;
}
// dim9 132295
Value w16250(const Call& c) { (void)c;     Value c2_97190 = c[0]; Value k_97191 = c[1]; 
return listed({Value((num(element(c2_97190, 0.0)) * num(k_97191))), Value((num(element(c2_97190, 1.0)) * num(k_97191))), Value((num(element(c2_97190, 2.0)) * num(k_97191)))});
}
// function 133802
Value w16361(const Call& c) { (void)c;   const Value K2_97841 = c.fn->held_()[0]; const Value lime_97845 = c.fn->held_()[1]; const Value bam_97846 = c.fn->held_()[2];  Value X_97934 = c[0]; Value i_97935 = c[1]; Value h4_97936 = c[2]; 
Value E2_97937 = add(X_97934, Value(4.2));
(void)({ double t232560 = (1.05 + (0.3 * num(call(h4_97936, undefined, nullptr, uint32_t(0))))); f16348(X_97934, 0.25, t232560, (0.24 * (num(({ const Value t232559[] = {Value(1.0)}; call(h4_97936, undefined, t232559, uint32_t(1)); })) - 0.5)), K2_97841, bam_97846); });
(void)({ double t232562 = (0.16 + (0.22 * num(({ const Value t232561[] = {Value(2.0)}; call(h4_97936, undefined, t232561, uint32_t(1)); })))); f16349(X_97934, E2_97937, 0.25, 0.92, 0.92, t232562, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K2_97841); });
{ double e_97938 = 1.0;
for (; (e_97938 < 6.0); (e_97938 = (e_97938 + 1.0))) {
if (less(({ const Value t232564[] = {Value(3.0), Value(e_97938)}; call(h4_97936, undefined, t232564, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_97939 = (e_97938 / 6.0); double y_97940 = (0.93 - (((4.0 * u_97939) * (1.0 - u_97939)) * 0.25));
(void)({ const Value t232565 = K2_97841; ({ const Value t232566[] = {listed({listed({add(X_97934, Value((4.2 * u_97939))), Value(y_97940), Value(0.24)}), listed({add(add(X_97934, Value((4.2 * u_97939))), Value(0.1)), Value(y_97940), Value(0.24)}), listed({add(add(X_97934, Value((4.2 * u_97939))), Value(0.08)), Value((y_97940 - 0.26)), Value(0.24)}), listed({add(add(X_97934, Value((4.2 * u_97939))), Value(0.03)), Value((y_97940 - 0.3)), Value(0.24)})}), ({ Value t232567 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_97845, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t232567, Jmod(num(add(i_97935, Value(e_97938))), 4.0)); })}; invoke(t232565, NM(169), SITE(145100), t232566, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// rope2 133856
Value w16370(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97977 = c[0]; Value a2_97978 = c[1]; Value b_97979 = c[2]; Value d_97980 = c[3]; 
{ double X_97981 = (std::ceil((num(a2_97978) / 4.0)) * 4.0);
for (; less(Value(X_97981), b_97979, 0); (void)(X_97981 = (X_97981 + 4.0))) {
{
(void)({ const Value t232615 = K2_97977; ({ const Value t232616[] = {Value(X_97981), d_97980, Value(0.0), Value(1.05), Value(0.05), get(G.C2_4392, NM(53), SITE(145119))}; invoke(t232615, NM(700), SITE(145120), t232616, uint32_t(6)); }); });
(void)({ const Value t232617 = K2_97977; ({ const Value t232618[] = {Value(X_97981), Value(0.95), d_97980, Value((X_97981 + 2.0)), Value(0.84), d_97980, Value(0.03), get(G.C2_4392, NM(559), SITE(145121))}; invoke(t232617, NM(146), SITE(145122), t232618, uint32_t(8)); }); });
(void)({ const Value t232619 = K2_97977; ({ const Value t232620[] = {Value((X_97981 + 2.0)), Value(0.84), d_97980, Value((X_97981 + 4.0)), Value(0.95), d_97980, Value(0.03), get(G.C2_4392, NM(559), SITE(145123))}; invoke(t232619, NM(146), SITE(145124), t232620, uint32_t(8)); }); });
}
} }
return undefined;
}
// up 133927
Value w16376(const Call& c) { (void)c;     Value X_98028 = c[0]; 
return (less(X_98028, Value(170.0), 0) ? TX(13860) : TX(2600));
}
// build 134174
Value w16387(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98103 = c[0]; Value X_98104 = c[1]; Value near14_98105 = c[2]; Value s2_98106 = c[3]; 
Value n3_98107 = get(K2_98103, NM(126), SITE(145385));
(void)({ const Value t233096 = K2_98103; ({ const Value t233097[] = {add(X_98104, Value(12.0)), Value(1.0)}; invoke(t233096, NM(81), SITE(145386), t233097, uint32_t(2)); }); });
(void)({ const double t233098 = (0.3 + (0.7 * num(near14_98105))); set(K2_98103, NM(280), Value(t233098), SITE(145387)); t233098; });
(void)({ const Value t233099 = K2_98103; ({ const Value t233100[] = {X_98104, add(X_98104, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t233099, NM(1838), SITE(145388), t233100, uint32_t(4)); }); });
(void)({ const double t233101 = 1.0; set(K2_98103, NM(280), Value(t233101), SITE(145389)); t233101; });
if (((less(s2_98106, Value(0.0), 0) && (equal(n3_98107, Value(0.0)) || equal(n3_98107, Value(1.0)))) || (less(s2_98106, Value(0.0), 1) && equal(n3_98107, Value(1.0))))) {
{
(void)({ const Value t233102 = K2_98103; ({ const Value t233103[] = {add(X_98104, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t233102, NM(885), SITE(145390), t233103, uint32_t(5)); }); });
if (equal(n3_98107, Value(0.0))) {
(void)({ const Value t233104 = K2_98103; ({ const Value t233105[] = {add(X_98104, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t233104, NM(3420), SITE(145391), t233105, uint32_t(3)); }); });
}
}
} else {
{
Value x_98108 = X_98104;
if (equal(n3_98107, Value((less(s2_98106, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t233106 = K2_98103; ({ const Value t233107[] = {add(x_98108, Value(6.0)), Value(7.0)}; invoke(t233106, NM(81), SITE(145392), t233107, uint32_t(2)); }); });
for (Walk t233108(listed({Value(0.4), Value(5.0), Value(9.6)})); t233108.next();) { Value a2_98109 = t233108.now();
(void)({ const Value t233109 = K2_98103; ({ const Value t233110[] = {add(x_98108, a2_98109), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_4392, NM(52), SITE(145393))}; invoke(t233109, NM(700), SITE(145394), t233110, uint32_t(6)); }); });
}
(void)({ const Value t233111 = K2_98103; ({ const Value t233112[] = {Value((num(x_98108) - 0.8)), add(x_98108, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t233111, NM(675), SITE(145395), t233112, uint32_t(7)); }); });
(void)({ const Value t233113 = K2_98103; ({ const Value t233114[] = {Value((num(x_98108) - 0.8)), add(x_98108, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t233115[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim10_4391, undefined, t233115, uint32_t(2)); })}; invoke(t233113, NM(675), SITE(145396), t233114, uint32_t(7)); }); });
(void)({ const Value t233116 = K2_98103; ({ const Value t233117[] = {add(x_98108, Value(0.6)), add(x_98108, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t233116, NM(488), SITE(145397), t233117, uint32_t(7)); }); });
(void)({ const Value t233118 = K2_98103; ({ const Value t233119[] = {add(x_98108, Value(0.6)), add(x_98108, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t233118, NM(568), SITE(145398), t233119, uint32_t(6)); }); });
{ double i_98110 = 0.0;
for (; (i_98110 < 6.0); (i_98110 = (i_98110 + 1.0))) {
{
(void)({ const Value t233121 = K2_98103; ({ const Value t233122[] = {({ Value t233123 = add(x_98108, Value(1.2)); add(t233123, Value((i_98110 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_4392, NM(1848), SITE(145399))}; invoke(t233121, NM(700), SITE(145400), t233122, uint32_t(6)); }); });
(void)({ const Value t233124 = K2_98103; ({ const Value t233125[] = {({ Value t233126 = add(x_98108, Value(1.2)); add(t233126, Value((i_98110 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t233124, NM(1785), SITE(145401), t233125, uint32_t(4)); }); });
}
} }
{ double i_98111 = 0.0;
for (; (i_98111 < 12.0); (i_98111 = (i_98111 + 1.0))) {
(void)({ const Value t233128 = K2_98103; ({ const Value t233129[] = {({ Value t233130 = add(x_98108, Value(1.0)); add(t233130, Value((i_98111 * 0.7))); }), ({ Value t233131 = add(x_98108, Value(1.16)); add(t233131, Value((i_98111 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t233132 = K2_98103; ({ const Value t233133[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t233132, NM(1137), SITE(145402), t233133, uint32_t(1)); }); })}; invoke(t233128, NM(568), SITE(145403), t233129, uint32_t(6)); }); });
} }
(void)({ const Value t233134 = K2_98103; ({ const Value t233135[] = {add(x_98108, Value(0.6)), add(x_98108, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_4392, NM(53), SITE(145404))}; invoke(t233134, NM(568), SITE(145405), t233135, uint32_t(6)); }); });
(void)({ const Value t233136 = K2_98103; ({ const Value t233137[] = {add(x_98108, Value(0.2)), add(x_98108, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_4392, NM(133), SITE(145406)), Value(2.0)}; invoke(t233136, NM(568), SITE(145407), t233137, uint32_t(7)); }); });
(void)({ const Value t233138 = get(K2_98103, NM(197), SITE(145408)); ({ const Value t233139[] = {made(SHAPE(2253), {add(x_98108, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t233138, NM(2), SITE(145409), t233139, uint32_t(1)); }); });
(void)(x_98108 = add(x_98108, Value(13.0)));
}
}
if (equal(n3_98107, Value((less(s2_98106, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t233140 = K2_98103; ({ const Value t233141[] = {add(x_98108, Value(3.0)), Value(10.0)}; invoke(t233140, NM(81), SITE(145410), t233141, uint32_t(2)); }); });
for (Walk t233142(listed({Value(0.0), Value(2.6)})); t233142.next();) { Value a2_98112 = t233142.now();
for (Walk t233143(listed({Value(10.0), Value(12.4)})); t233143.next();) { Value d_98113 = t233143.now();
{
(void)({ const Value t233144 = K2_98103; ({ const Value t233145[] = {Value((num(add(add(x_98108, Value(1.6)), a2_98112)) - 0.08)), Value(0.0), d_98113, ({ Value t233146 = add(x_98108, Value(1.8)); add(t233146, Value((num(a2_98112) * 0.8))); }), Value(2.6), d_98113, Value(0.1), get(G.C2_4392, NM(559), SITE(145411))}; invoke(t233144, NM(146), SITE(145412), t233145, uint32_t(8)); }); });
(void)({ const Value t233147 = K2_98103; ({ const Value t233148[] = {add(add(x_98108, Value(1.7)), a2_98112), d_98113, Value(0.0), Value(2.6), Value(0.14), get(G.C2_4392, NM(559), SITE(145413))}; invoke(t233147, NM(700), SITE(145414), t233148, uint32_t(6)); }); });
}
}
}
(void)({ const Value t233149 = K2_98103; ({ const Value t233150[] = {add(x_98108, Value(1.2)), add(x_98108, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_4392, NM(559), SITE(145415))}; invoke(t233149, NM(488), SITE(145416), t233150, uint32_t(7)); }); });
(void)({ const Value t233151 = K2_98103; ({ const Value t233152[] = {add(x_98108, Value(1.7)), add(x_98108, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t233151, NM(488), SITE(145417), t233152, uint32_t(7)); }); });
(void)({ const Value t233153 = K2_98103; ({ const Value t233154[] = {add(x_98108, Value(2.1)), add(x_98108, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_4392, NM(228), SITE(145418))}; invoke(t233153, NM(568), SITE(145419), t233154, uint32_t(6)); }); });
(void)({ const Value t233155 = K2_98103; ({ const Value t233156[] = {add(x_98108, Value(1.2)), add(x_98108, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t233155, NM(675), SITE(145420), t233156, uint32_t(7)); }); });
(void)({ const Value t233157 = K2_98103; ({ const Value t233158[] = {add(x_98108, Value(4.9)), Value(2.6), Value(9.6), add(x_98108, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_4392, NM(559), SITE(145421))}; invoke(t233157, NM(146), SITE(145422), t233158, uint32_t(8)); }); });
(void)(x_98108 = add(x_98108, Value(9.0)));
}
}
while (({ Value t233159 = x_98108; less(t233159, add(X_98104, Value(24.0)), 0); })) {
{
Value q2_98114 = ({ const Value t233160 = K2_98103; invoke(t233160, NM(61), SITE(145423), nullptr, uint32_t(0)); });
if (({ Value t233162 = ({ const Value t233161 = K2_98103; invoke(t233161, NM(61), SITE(145424), nullptr, uint32_t(0)); }); less(t233162, Value((0.35 + (0.65 * num(near14_98105)))), 1); })) {
{
(void)(x_98108 = add(x_98108, Value(6.0)));
continue;
}
}
if (less(q2_98114, Value(0.3), 0)) {
{
(void)({ const Value t233163 = K2_98103; ({ const Value t233164[] = {add(x_98108, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t233165 = K2_98103; invoke(t233165, NM(61), SITE(145425), nullptr, uint32_t(0)); }))))), ({ const Value t233166 = K2_98103; ({ const Value t233167[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t233166, NM(1137), SITE(145426), t233167, uint32_t(1)); }); })}; invoke(t233163, NM(1842), SITE(145427), t233164, uint32_t(3)); }); });
(void)({ const Value t233168 = K2_98103; ({ const Value t233169[] = {add(x_98108, Value(0.7)), Value(6.0)}; invoke(t233168, NM(3417), SITE(145428), t233169, uint32_t(2)); }); });
(void)({ const Value t233170 = K2_98103; ({ const Value t233171[] = {add(x_98108, Value(2.0)), Value(6.0)}; invoke(t233170, NM(3417), SITE(145429), t233171, uint32_t(2)); }); });
(void)(x_98108 = add(x_98108, Value(3.6)));
}
} else {
if (less(q2_98114, Value(0.5), 0)) {
{
(void)({ const Value t233172 = K2_98103; ({ const Value t233173[] = {x_98108, Value(8.0), ({ const Value t233174 = K2_98103; ({ const Value t233175[] = {G.CARS3_4395}; invoke(t233174, NM(1137), SITE(145430), t233175, uint32_t(1)); }); }), Value(3.0)}; invoke(t233172, NM(1847), SITE(145431), t233173, uint32_t(4)); }); });
(void)(x_98108 = add(x_98108, Value(6.0)));
}
} else {
if (less(q2_98114, Value(0.68), 0)) {
{
(void)({ const Value t233176 = K2_98103; ({ const Value t233177[] = {x_98108, Value(5.4), ({ const Value t233178 = K2_98103; ({ const Value t233179[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t233178, NM(1137), SITE(145432), t233179, uint32_t(1)); }); })}; invoke(t233176, NM(1839), SITE(145433), t233177, uint32_t(3)); }); });
(void)(x_98108 = add(x_98108, Value(7.0)));
}
} else {
if (less(q2_98114, Value(0.84), 0)) {
{
(void)({ const Value t233180 = K2_98103; ({ const Value t233181[] = {x_98108, Value(9.0), ({ const Value t233182 = K2_98103; ({ const Value t233183[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t233182, NM(1137), SITE(145434), t233183, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t233180, NM(1843), SITE(145435), t233181, uint32_t(5)); }); });
(void)({ const Value t233184 = K2_98103; ({ const Value t233185[] = {x_98108, Value(9.0)}; invoke(t233184, NM(81), SITE(145436), t233185, uint32_t(2)); }); });
(void)({ const Value t233186 = K2_98103; ({ const Value t233187[] = {add(x_98108, Value(0.4)), add(x_98108, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t233186, NM(488), SITE(145437), t233187, uint32_t(7)); }); });
(void)(x_98108 = add(x_98108, Value(6.0)));
}
} else {
{
(void)({ const Value t233188 = K2_98103; ({ const Value t233189[] = {x_98108, Value(6.0), Value(3.4), ({ const Value t233190 = K2_98103; ({ const Value t233191[] = {G.TENTS_4393}; invoke(t233190, NM(1137), SITE(145438), t233191, uint32_t(1)); }); })}; invoke(t233188, NM(1844), SITE(145439), t233189, uint32_t(4)); }); });
(void)({ const Value t233192 = K2_98103; ({ const Value t233193[] = {add(x_98108, Value(0.8)), Value(7.0)}; invoke(t233192, NM(3417), SITE(145440), t233193, uint32_t(2)); }); });
(void)({ const Value t233194 = K2_98103; ({ const Value t233195[] = {add(x_98108, Value(1.9)), Value(7.0)}; invoke(t233194, NM(3417), SITE(145441), t233195, uint32_t(2)); }); });
(void)(x_98108 = add(x_98108, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_98115 = 0.0;
for (; (i_98115 < 2.0); (i_98115 = (i_98115 + 1.0))) {
if (less(({ const Value t233197 = K2_98103; invoke(t233197, NM(61), SITE(145442), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t233198 = K2_98103; ({ const Value t233199[] = {({ Value t233201 = add(X_98104, Value(4.0)); add(t233201, Value((22.0 * num(({ const Value t233200 = K2_98103; invoke(t233200, NM(61), SITE(145443), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t233202 = K2_98103; invoke(t233202, NM(61), SITE(145444), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t233203 = K2_98103; invoke(t233203, NM(61), SITE(145445), nullptr, uint32_t(0)); })))))}; invoke(t233198, NM(3421), SITE(145446), t233199, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_98107), 2.0) == 0.0)) {
(void)({ const Value t233204 = K2_98103; ({ const Value t233205[] = {Value((num(X_98104) - 2.5)), Value(1.4), Value(9.0)}; invoke(t233204, NM(720), SITE(145447), t233205, uint32_t(3)); }); });
}
return undefined;
}
// people9 134443
Value f16409(Value a2_98201, double w_98202, double d_98203, double y_98204, Value k2_98205, Value h4_98146, Value near14_98134, Value K2_98132) { if (missing(k2_98205)) k2_98205 = Value(0.8); 
{ Value q2_98206 = add(a2_98201, Value(0.5));
for (; ({ Value t233649 = q2_98206; less(t233649, Value((num(add(a2_98201, Value(w_98202))) - 0.4)), 0); }); (void)(q2_98206 = add(q2_98206, Value(0.72)))) {
if (({ Value t233651 = ({ const Value t233650[] = {Value(Jround((num(q2_98206) * 10.0)))}; call(h4_98146, undefined, t233650, uint32_t(1)); }); less(t233651, Value((num(k2_98205) * num(near14_98134))), 0); })) {
(void)({ const Value t233652 = K2_98132; ({ const Value t233653[] = {q2_98206, Value((d_98203 + 0.25)), Value(y_98204), Value((less(({ const Value t233654[] = {Value(Jround((num(q2_98206) * 10.0))), Value(1.0)}; call(h4_98146, undefined, t233654, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; invoke(t233652, NM(1785), SITE(145651), t233653, uint32_t(4)); }); });
}
} }
return undefined;
}
// puffs3 134839
Value w16423(const Call& c) { Globals& G = *now_; (void)c;     Value e_98291 = c[0]; Value time_98292 = c[1]; Value t233908 = c[2]; if (t233908.undef()) t233908 = Value(0.0); Value wind_98293 = t233908; 
Value l_98294 = Value(array());
{ double i_98295 = 0.0;
for (; (i_98295 < 7.0); (i_98295 = (i_98295 + 1.0))) {
{
double u_98296 = Jmod(({ double t233911 = ({ double t233910 = (num(time_98292) * (0.32 + (0.04 * num(get(e_98291, NM(145), SITE(145805)))))); (t233910 + (i_98295 / 7.0)); }); (t233911 + (num(get(e_98291, NM(481), SITE(145806))) * 0.13)); }), 1.0);
(void)({ const Value t233912 = l_98294; ({ const Value t233913[] = {listed({Value(({ double t233919 = ({ double t233917 = (((({ double t233916 = (0.1 * std::sin(num(({ double t233914 = (i_98295 * 2.4); add(Value(t233914), get(e_98291, NM(481), SITE(145807))); })))); (t233916 + (num(({ const Value t233915[] = {wind_98293, Value((-5.0)), Value(5.0)}; call(G.clamp4_264, undefined, t233915, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_98296) * u_98296); (t233917 * num(get(e_98291, NM(145), SITE(145808)))); }); (t233919 + (0.04 * std::sin(({ double t233918 = (num(time_98292) * 1.7); (t233918 + i_98295); })))); })), ({ Value t233920 = get(e_98291, NM(8), SITE(145809)); add(t233920, Value((u_98296 * num(get(e_98291, NM(145), SITE(145810)))))); }), Value((num(get(e_98291, NM(61), SITE(145811))) * (0.6 + (3.2 * u_98296)))), Value(((num(get(e_98291, NM(60), SITE(145812))) * Jpow((1.0 - u_98296), 1.4)) * Jmin(1.0, (u_98296 * 9.0))))})}; invoke(t233912, NM(2), SITE(145813), t233913, uint32_t(1)); }); });
}
} }
return l_98294;
}
// function 136199
Value w16506(const Call& c) { (void)c;   const Value a2_98663 = c.fn->held_()[0]; const Value b_98664 = c.fn->held_()[1];  Value d_98673 = c[0]; 
return Value((({ Value t234637 = ({ Value t234636 = get(d_98673, NM(331), SITE(146327)); add(t234636, get(d_98673, NM(329), SITE(146328))); }); less(t234637, Value((num(a2_98663) - 60.0)), 1); }) && ({ double t234639 = ({ Value t234638 = get(d_98673, NM(331), SITE(146329)); (num(t234638) - num(get(d_98673, NM(329), SITE(146330)))); }); less(Value(t234639), add(b_98664, Value(60.0)), 0); })));
}
// function 136202
Value w16507(const Call& c) { (void)c;   const Value a2_98663 = c.fn->held_()[0]; const Value b_98664 = c.fn->held_()[1];  Value h4_98674 = c[0]; 
return Value((({ Value t234640 = get(h4_98674, NM(129), SITE(146331)); less(t234640, Value((num(a2_98663) - 60.0)), 1); }) && ({ Value t234641 = get(h4_98674, NM(60), SITE(146332)); less(t234641, add(b_98664, Value(60.0)), 0); })));
}
// over 136214
Value w16514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98683 = c[0]; Value s2_98684 = c[1]; Value z_98685 = c[2]; 
double q2_98686 = 0.0;
for (Walk t234657(get(M7_98683, NM(102), SITE(146356))); t234657.next();) { Value h4_98687 = t234657.now();
{
double d_98688 = (({ double t234658 = (num(s2_98684) - num(get(h4_98687, NM(60), SITE(146357)))); Jmin(t234658, (num(get(h4_98687, NM(129), SITE(146358))) - num(s2_98684))); }) + 18.0);
if (((d_98688 <= 0.0) || less(z_98685, add(get(h4_98687, NM(64), SITE(146359)), Value(60.0)), 1))) {
continue;
}
double u_98689 = Jmin(1.0, (num(z_98685) / num(get(h4_98687, NM(64), SITE(146360))))); double arch4_98690 = (equal(get(h4_98687, NM(83), SITE(146361)), TX(2297)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_98689) * u_98689)))) : (1.0 - ((0.28 * u_98689) * u_98689)));
(void)(q2_98686 = ({ double t234660 = q2_98686; Jmax(t234660, ((5.0 + (({ double t234659 = (num(get(h4_98687, NM(227), SITE(146362))) * arch4_98690); (t234659 * (1.0 - std::exp(((-d_98688) / (equal(get(h4_98687, NM(83), SITE(146363)), TX(2297)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_98686);
}
// pt 136290
Value f16526(Value f3_98759, Value o_98760, Value u_98761, Value out10_98739) { Globals& G = *now_; 
Value b_98762 = ({ const Value t234789[] = {f3_98759, o_98760}; call(G.lay3_4171, undefined, t234789, uint32_t(2)); });
return listed({({ Value t234790 = get(f3_98759, NM(7), SITE(146492)); add(t234790, element(b_98762, 0.0)); }), add(Value(({ Value t234791 = get(f3_98759, NM(552), SITE(146493)); (num(t234791) - num(get(out10_98739, NM(8), SITE(146494)))); })), u_98761), ({ Value t234792 = get(f3_98759, NM(522), SITE(146495)); add(t234792, element(b_98762, 1.0)); })});
}
Value w16526(const Call& c) { (void)c; const Value out10_98739 = c.fn->held_()[0]; return Value(f16526(c[0], c[1], c[2], out10_98739)); }
// function 136581
Value w16599(const Call& c) { (void)c;     Value f3_99148 = c[0]; 
return add(get(f3_99148, NM(770), SITE(146754)), Value(0.5));
}
// half2 137841
Value w16794(const Call& c) { Globals& G = *now_; (void)c;     Value p_100121 = c[0]; Value a2_100122 = c[1]; Value b_100123 = c[2]; Value keep4_100124 = c[3]; 
Value out10_100125 = Value(array());
{ double i_100128 = 0.0; double j_100129 = (num(lengthOf(p_100121, SITE(147806))) - 1.0);
for (; ({ double t236709 = i_100128; less(Value(t236709), lengthOf(p_100121, SITE(147807)), 0); }); (void)(j_100129 = ({ const double t236707 = i_100128; i_100128 = (t236707 + 1.0); t236707; }))) {
{
double e_100130 = f16795(element(p_100121, j_100129), b_100123, a2_100122, keep4_100124); double f3_100131 = f16795(element(p_100121, i_100128), b_100123, a2_100122, keep4_100124);
if (!((e_100130 >= 0.0) == (f3_100131 >= 0.0))) {
{
double t_100132 = (e_100130 / (e_100130 - f3_100131));
(void)({ const Value t236710 = out10_100125; ({ const Value t236711[] = {listed({({ const Value t236712[] = {element(element(p_100121, j_100129), 0.0), element(element(p_100121, i_100128), 0.0), Value(t_100132)}; call(G.mix3_265, undefined, t236712, uint32_t(3)); }), ({ const Value t236713[] = {element(element(p_100121, j_100129), 1.0), element(element(p_100121, i_100128), 1.0), Value(t_100132)}; call(G.mix3_265, undefined, t236713, uint32_t(3)); })})}; invoke(t236710, NM(2), SITE(147808), t236711, uint32_t(1)); }); });
}
}
if ((f3_100131 >= 0.0)) {
(void)({ const Value t236714 = out10_100125; ({ const Value t236715[] = {element(p_100121, i_100128)}; invoke(t236714, NM(2), SITE(147809), t236715, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out10_100125, SITE(147810)), Value(2.0), 1) && less(({ const Value t236716[] = {({ const Value t236717[] = {out10_100125}; call(G.area5_4510, undefined, t236717, uint32_t(1)); })}; call(G.abs10_4509, undefined, t236716, uint32_t(1)); }), Value(0.001), 1)) ? out10_100125 : null);
}
// asia 140849
Value w16910(const Call& c) { (void)c;     Value R6_100488 = c[0]; 
return (truthy(get(R6_100488, NM(1703), SITE(148392))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// lowAt 141292
Value w16961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100622 = c[0]; Value o_100623 = c[1]; 
double x_100624 = (num(add(s2_100622, ({ const Value t237945 = self; ({ const Value t237946[] = {s2_100622, o_100623}; invoke(t237945, NM(2647), SITE(148722), t237946, uint32_t(2)); }); }))) / 100.0); double i_100625 = std::floor(x_100624);
return ({ const Value t237947[] = {({ const Value t237948 = self; ({ const Value t237949[] = {Value((i_100625 * 100.0))}; invoke(t237948, NM(3482), SITE(148723), t237949, uint32_t(1)); }); }), ({ const Value t237950 = self; ({ const Value t237951[] = {Value(((i_100625 * 100.0) + 100.0))}; invoke(t237950, NM(3482), SITE(148724), t237951, uint32_t(1)); }); }), Value((x_100624 - i_100625))}; call(G.mix3_265, undefined, t237947, uint32_t(3)); });
}
// f3 141441
Value f16978(Value X_100775, Value f0_100761, double out10_100765, Value H8_100766) { Globals& G = *now_; 
Value h4_100776 = ({ const Value t238210[] = {X_100775}; call(f0_100761, undefined, t238210, uint32_t(1)); });
return (((out10_100765 > 0.0) && less(h4_100776, H8_100766, 1)) ? ({ const Value t238211[] = {h4_100776, H8_100766, Value(out10_100765)}; call(G.mix3_265, undefined, t238211, uint32_t(3)); }) : h4_100776);
}
// function 142570
Value w17178(const Call& c) { (void)c;   const Value X_101829 = c.fn->held_()[0];  Value q3_101856 = c[0]; 
return Value((less(X_101829, add(get(q3_101856, NM(103), SITE(150802)), Value(60.0)), 1) && less(X_101829, Value((num(get(q3_101856, NM(101), SITE(150803))) - 60.0)), 0)));
}
// tall 142666
Value w17189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101958 = c[0]; Value z_101959 = c[1]; Value h4_101960 = c[2]; Value r4_101961 = c[3]; Value r22_101962 = c[4]; 
Value w_101963 = get(self, NM(4), SITE(150911)); const Value t240527 = listOf(({ const Value t240525 = w_101963; ({ const Value t240526[] = {X_101958}; invoke(t240525, NM(658), SITE(150912), t240526, uint32_t(1)); }); })); Value a2_101964 = element(t240527, 0.0); Value b_101965 = element(t240527, 1.0); Value t_101966 = element(t240527, 2.0); Value R6_101967 = ({ Value t240528 = get(get(self, NM(104), SITE(150913)), NM(619), SITE(150914)); element(t240528, (less(r22_101962, t_101966, 0) ? b_101965 : a2_101964)); });
Value u_101968 = ({ const Value t240529[] = {Value(({ double t240531 = (0.5 + (0.62 * num(({ const Value t240530[] = {get(w_101963, NM(516), SITE(150915)), Value(1760.0), Value((num(X_101958) / 52.0)), Value((num(z_101959) / 40.0))}; call(G.noise2_270, undefined, t240530, uint32_t(4)); })))); (t240531 + (0.55 * (num(r4_101961) - 0.5))); })), Value(0.0), Value(0.999)}; call(G.clamp4_264, undefined, t240529, uint32_t(3)); });
{ double e_101969 = 0.0;
for (; (e_101969 < 5.0); (e_101969 = (e_101969 + 1.0))) {
{
Value q2_101970 = ({ const Value t240533 = R6_101967; ({ const Value t240534[] = {u_101968, Value(0.0), h4_101960}; invoke(t240533, NM(1114), SITE(150916), t240534, uint32_t(3)); }); });
if (truthy(({ const Value t240537 = q2_101970; !truthy(t240537) ? t240537 : Value(!truthy(({ const Value t240535 = G.LOWS_4268; ({ const Value t240536[] = {element(q2_101970, 0.0)}; invoke(t240535, NM(84), SITE(150917), t240536, uint32_t(1)); }); }))); }))) {
return q2_101970;
}
(void)(u_101968 = Value(({ Value t240539 = ({ const Value t240538[] = {get(w_101963, NM(516), SITE(150918)), Value((1761.0 + e_101969)), Value(Jround((num(X_101958) * 8.0))), Value(double(i32(num(z_101959)) | i32(0.0)))}; call(G.hash_268, undefined, t240538, uint32_t(4)); }); (num(t240539) * ((e_101969 > 2.0) ? 0.5 : 1.0)); })));
}
} }
return null;
}
// function 142822
Value w17210(const Call& c) { (void)c;     Value p_102101 = c[0]; Value q2_102102 = c[1]; 
return Value(({ Value t240849 = element(p_102101, 0.0); (num(t240849) - num(element(q2_102102, 0.0))); }));
}
// function 145723
Value w17449(const Call& c) { (void)c;   const Value set8_103325 = c.fn->held_()[0];  Value l_103328 = c[0]; 
return Value(({ Value t243542 = get(l_103328, NM(80), SITE(153895)); equal(t243542, get(set8_103325, NM(104), SITE(153896))); }));
}
// function 146429
Value w17528(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_103546 = c.fn->held_()[0]; const Value g_103573 = c.fn->held_()[1];   
return f1964(K2_103546, ({ Value t244432 = get(g_103573, NM(103), SITE(154834)); (num(t244432) - G.SIGN2_2264); }), g_103573);
}
// run9 146552
Value w17544(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q6_103670 = c.fn->held_()[0]; const Value s2_103657 = c.fn->held_()[1]; const Value T6_103661 = c.fn->held_()[2]; const Value side8_103669 = c.fn->held_()[3]; const Value w_103654 = c.fn->held_()[4]; const Value E2_103662 = c.fn->held_()[5]; const Value hall5_103666 = c.fn->held_()[6];  Value S44_103674 = c[0]; Value z_103675 = c[1]; Value H7_103676 = c[2]; Value X_103677 = c[3]; Value d_103678 = c[4]; Value j_103679 = c[5]; Value off3_103680 = c[6]; Value a0_103681 = c[7]; Value b0_103682 = c[8]; 
{ double e_103683 = 0.0;
for (; ({ double t244592 = e_103683; less(Value(t244592), get(S44_103674, NM(126), SITE(154982)), 0); }); (e_103683 = (e_103683 + 1.0))) {
{
double C7_103684 = (num(X_103677) - ({ double t244593 = (num(d_103678) * e_103683); (t244593 * num(get(S44_103674, NM(380), SITE(154983)))); })); double x02_103685 = (C7_103684 - (num(get(S44_103674, NM(85), SITE(154984))) / 2.0)); double x12_103686 = (C7_103684 + (num(get(S44_103674, NM(85), SITE(154985))) / 2.0));
if ((less(Value(x02_103685), a0_103681, 0) || less(Value(x12_103686), b0_103682, 1))) {
continue;
}
Value f3_103687 = ({ const Value t244594 = Q6_103670; ({ const Value t244595[] = {Value((less(d_103678, Value(0.0), 1) ? x12_103686 : x02_103685))}; invoke(t244594, NM(103), SITE(154986), t244595, uint32_t(1)); }); }); Value r4_103688 = ({ const Value t244596 = Q6_103670; ({ const Value t244597[] = {Value((less(d_103678, Value(0.0), 1) ? x02_103685 : x12_103686))}; invoke(t244596, NM(103), SITE(154987), t244597, uint32_t(1)); }); });
if (((Jmax(num(f3_103687), num(r4_103688)) < (num(s2_103657) - 30.0)) || less(Value(Jmin(num(f3_103687), num(r4_103688))), add(s2_103657, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t244598 = self; ({ const Value t244599[] = {S44_103674, f17545(f3_103687, T6_103661, side8_103669, z_103675, w_103654, off3_103680, E2_103662, H7_103676), f17545(r4_103688, T6_103661, side8_103669, z_103675, w_103654, off3_103680, E2_103662, H7_103676), Value(e_103683), j_103679, Value((truthy(hall5_103666) ? 8.0 : 0.0))}; invoke(t244598, NM(2935), SITE(154988), t244599, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 146824
Value w17576(const Call& c) { (void)c;   const Value m3_103893 = c.fn->held_()[0];  Value k_103897 = c[0]; 
return ({ Value t245002 = ({ Value t245001 = ({ Value t245000 = element(m3_103893, k_103897); add(t245000, element(m3_103893, add(Value(4.0), k_103897))); }); add(t245001, element(m3_103893, add(Value(8.0), k_103897))); }); add(t245002, element(m3_103893, add(Value(12.0), k_103897))); });
}
// function 149012
Value w17703(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4964;
}
// function 149350
Value w17746(const Call& c) { (void)c;     Value a2_105038 = c[0]; Value b_105039 = c[1]; 
return Value(({ Value t248460 = get(b_105039, NM(103), SITE(158313)); (num(t248460) - num(get(a2_105038, NM(103), SITE(158314)))); }));
}
// laid 153288
Value w18068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106940 = c[0]; Value at19_106941 = c[1]; Value tone3_106942 = c[2]; Value w_106943 = c[3]; 
if (!truthy(get(self, NM(677), SITE(162419)))) {
return undefined;
}
Value M7_106944 = get(self, NM(1424), SITE(162420)); Value A3_106945 = get(self, NM(1510), SITE(162421));
(void)({ const Value t253426 = x_106940; invoke(t253426, NM(35), SITE(162422), nullptr, uint32_t(0)); });
(void)({ const Value t253427 = TX(241); set(x_106940, NM(325), t253427, SITE(162423)); t253427; });
(void)({ const Value t253428 = TX(225); set(x_106940, NM(303), t253428, SITE(162424)); t253428; });
{ double i_106946 = 0.0;
for (; ({ double t253430 = i_106946; (t253430 < G.NM3_4583); }); (i_106946 = (i_106946 + 1.0))) {
{
Value k_106947 = element(M7_106944, ((i_106946 * 4.0) + 3.0));
if (!truthy(k_106947)) {
continue;
}
Value s0_106948 = element(M7_106944, (i_106946 * 4.0)); Value s1_106949 = element(M7_106944, ((i_106946 * 4.0) + 1.0)); Value z0_106950 = element(A3_106945, (i_106946 * 2.0)); Value z1_106951 = element(A3_106945, ((i_106946 * 2.0) + 1.0)); Value a2_106952 = ({ const Value t253431[] = {s0_106948, z0_106950}; call(at19_106941, undefined, t253431, uint32_t(2)); }); Value b_106953 = ({ const Value t253432[] = {s1_106949, z1_106951}; call(at19_106941, undefined, t253432, uint32_t(2)); });
if ((less(element(b_106953, 0.0), Value((-4.0)), 0) || ({ Value t253433 = element(a2_106952, 0.0); less(t253433, add(w_106943, Value(4.0)), 1); }))) {
continue;
}
(void)({ const Value t253434 = element(M7_106944, ((i_106946 * 4.0) + 2.0)); set(x_106940, NM(30), t253434, SITE(162425)); t253434; });
(void)({ const Value t253437 = ({ const Value t253435[] = {({ Value t253436 = G.MARKR_5108; element(t253436, (num(k_106947) - 1.0)); })}; call(tone3_106942, undefined, t253435, uint32_t(1)); }); set(x_106940, NM(289), t253437, SITE(162426)); t253437; });
(void)({ const double t253438 = (equal(k_106947, Value(2.0)) ? 1.5 : 2.0); set(x_106940, NM(290), Value(t253438), SITE(162427)); t253438; });
(void)({ const Value t253439 = x_106940; invoke(t253439, NM(119), SITE(162428), nullptr, uint32_t(0)); });
(void)({ const Value t253440 = x_106940; ({ const Value t253441[] = {element(a2_106952, 0.0), add(element(a2_106952, 1.0), Value(1.0))}; invoke(t253440, NM(326), SITE(162429), t253441, uint32_t(2)); }); });
double n3_106954 = Jmin(60.0, std::ceil(((num(s1_106949) - num(s0_106948)) / 4.0)));
{ double j_106955 = 1.0;
for (; (j_106955 < n3_106954); (j_106955 = (j_106955 + 1.0))) {
{
Value q2_106956 = ({ const Value t253443[] = {add(s0_106948, Value((({ double t253444 = (num(s1_106949) - num(s0_106948)); (t253444 * j_106955); }) / n3_106954))), add(z0_106950, Value((({ double t253445 = (num(z1_106951) - num(z0_106950)); (t253445 * j_106955); }) / n3_106954)))}; call(at19_106941, undefined, t253443, uint32_t(2)); });
(void)({ const Value t253446 = x_106940; ({ const Value t253447[] = {element(q2_106956, 0.0), add(element(q2_106956, 1.0), Value(1.0))}; invoke(t253446, NM(276), SITE(162430), t253447, uint32_t(2)); }); });
}
} }
(void)({ const Value t253448 = x_106940; ({ const Value t253449[] = {Value(({ Value t253450 = element(b_106953, 0.0); Jmax(num(t253450), num(add(element(a2_106952, 0.0), Value(1.0)))); })), add(element(b_106953, 1.0), Value(1.0))}; invoke(t253448, NM(276), SITE(162431), t253449, uint32_t(2)); }); });
(void)({ const Value t253451 = x_106940; invoke(t253451, NM(291), SITE(162432), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t253452 = x_106940; invoke(t253452, NM(40), SITE(162433), nullptr, uint32_t(0)); });
return undefined;
}
// seam 153800
Value w18087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_107202 = ({ const Value t254091 = get(self, NM(1232), SITE(163088)); truthy(t254091) ? t254091 : G.FILL2_5035; }); double l_107203 = (equal(element(c2_107202, 0.0), TX(1791)) ? (({ double t254102 = ({ double t254098 = (num(({ const Value t254092[] = {({ const Value t254093 = c2_107202; ({ const Value t254094[] = {Value(1.0), Value(3.0)}; invoke(t254093, NM(74), SITE(163090), t254094, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(163089)), undefined, t254092, uint32_t(2)); })) * 0.3); (t254098 + (num(({ const Value t254095[] = {({ const Value t254096 = c2_107202; ({ const Value t254097[] = {Value(3.0), Value(5.0)}; invoke(t254096, NM(74), SITE(163092), t254097, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(163091)), undefined, t254095, uint32_t(2)); })) * 0.59)); }); (t254102 + (num(({ const Value t254099[] = {({ const Value t254100 = c2_107202; ({ const Value t254101[] = {Value(5.0), Value(7.0)}; invoke(t254100, NM(74), SITE(163094), t254101, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(163093)), undefined, t254099, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_107203 < 0.15) ? TX(14061) : TX(2784));
}
// sparks 154163
Value w18113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107359 = c[0]; Value v_107360 = c[1]; 
Value K2_107361 = get(self, NM(1204), SITE(163512)); Value k_107362 = get(v_107360, NM(152), SITE(163513)); Value y_107363 = get(v_107360, NM(8), SITE(163514));
double n3_107364 = 0.0; double mx_107365 = 0.0; double my_107366 = 0.0;
{ double i_107371 = 0.0;
for (; ({ double t254609 = i_107371; less(Value(t254609), lengthOf(K2_107361, SITE(163515)), 0); }); (void)(i_107371 = (i_107371 + 6.0))) {
if (less(element(K2_107361, (i_107371 + 4.0)), Value(0.0), 1)) {
{
double h4_107372 = ({ Value t254610 = element(K2_107361, (i_107371 + 4.0)); (num(t254610) / num(element(K2_107361, (i_107371 + 5.0)))); });
(void)(n3_107364 = (n3_107364 + h4_107372));
(void)(mx_107365 = ({ double t254611 = mx_107365; (t254611 + (num(element(K2_107361, i_107371)) * h4_107372)); }));
(void)(my_107366 = ({ double t254612 = my_107366; (t254612 + (num(element(K2_107361, (i_107371 + 1.0))) * h4_107372)); }));
}
}
} }
if (!truthy(n3_107364)) {
return undefined;
}
Value was_107367 = get(x_107359, NM(468), SITE(163516));
(void)({ const Value t254613 = TX(751); set(x_107359, NM(468), t254613, SITE(163517)); t254613; });
(void)({ const Value t254614 = TX(225); set(x_107359, NM(325), t254614, SITE(163518)); t254614; });
double R6_107368 = (Jmin(2.6, (0.5 + (n3_107364 * 0.06))) * num(k_107362)); Value X_107369 = ({ const Value t254615 = v_107360; ({ const Value t254616[] = {Value(({ double t254617 = mx_107365; (t254617 / n3_107364); }))}; invoke(t254615, NM(481), SITE(163519), t254616, uint32_t(1)); }); }); double Y_107370 = (num(y_107363) - (({ double t254618 = my_107366; (t254618 / n3_107364); }) * num(k_107362)));
if ((R6_107368 > 4.0)) {
{
Value g_107373 = ({ const Value t254619 = x_107359; ({ const Value t254620[] = {X_107369, Value(Y_107370), Value(0.0), X_107369, Value(Y_107370), Value(R6_107368)}; invoke(t254619, NM(44), SITE(163520), t254620, uint32_t(6)); }); }); double a2_107374 = Jmin(0.24, (n3_107364 * 0.012));
(void)({ const Value t254621 = g_107373; ({ const Value t254622[] = {Value(0.0), glue({TX(14074), ({ const Value t254623 = Value(a2_107374); ({ const Value t254624[] = {Value(3.0)}; invoke(t254623, NM(437), SITE(163521), t254624, uint32_t(1)); }); }), TX(22)})}; invoke(t254621, NM(45), SITE(163522), t254622, uint32_t(2)); }); });
(void)({ const Value t254625 = g_107373; ({ const Value t254626[] = {Value(0.4), glue({TX(14075), ({ const Value t254627 = Value((a2_107374 * 0.35)); ({ const Value t254628[] = {Value(3.0)}; invoke(t254627, NM(437), SITE(163523), t254628, uint32_t(1)); }); }), TX(22)})}; invoke(t254625, NM(45), SITE(163524), t254626, uint32_t(2)); }); });
(void)({ const Value t254629 = g_107373; ({ const Value t254630[] = {Value(1.0), TX(14076)}; invoke(t254629, NM(45), SITE(163525), t254630, uint32_t(2)); }); });
(void)({ const Value t254631 = g_107373; set(x_107359, NM(27), t254631, SITE(163526)); t254631; });
(void)({ const Value t254632 = x_107359; ({ const Value t254633[] = {Value((num(X_107369) - R6_107368)), Value((Y_107370 - R6_107368)), Value((2.0 * R6_107368)), Value((2.0 * R6_107368))}; invoke(t254632, NM(46), SITE(163527), t254633, uint32_t(4)); }); });
}
}
{ double c2_107375 = 0.0;
for (; (c2_107375 < 4.0); (c2_107375 = (c2_107375 + 1.0))) {
for (Walk t254635(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t254635.next();) { const Value t254636 = listOf(t254635.now()); Value part3_107376 = element(t254636, 0.0); Value al_107377 = element(t254636, 1.0); Value w_107378 = element(t254636, 2.0);
{
(void)({ const Value t254638 = ({ Value t254637 = G.SPARK_5099; element(t254637, c2_107375); }); set(x_107359, NM(289), t254638, SITE(163528)); t254638; });
(void)({ const Value t254639 = al_107377; set(x_107359, NM(30), t254639, SITE(163529)); t254639; });
(void)({ const double t254641 = ({ double t254640 = (Jmax(0.5, (0.011 * num(k_107362))) * num(w_107378)); (t254640 * (1.0 - (0.1 * c2_107375))); }); set(x_107359, NM(290), Value(t254641), SITE(163530)); t254641; });
(void)({ const Value t254642 = x_107359; invoke(t254642, NM(119), SITE(163531), nullptr, uint32_t(0)); });
{ double i_107379 = 0.0;
for (; ({ double t254644 = i_107379; less(Value(t254644), lengthOf(K2_107361, SITE(163532)), 0); }); (void)(i_107379 = (i_107379 + 6.0))) {
{
if ((!less(element(K2_107361, (i_107379 + 4.0)), Value(0.0), 1) || ({ double t254646 = Jmin(3.0, double(i32(((1.0 - ({ Value t254645 = element(K2_107361, (i_107379 + 4.0)); (num(t254645) / num(element(K2_107361, (i_107379 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t254646 == c2_107375); }))) {
continue;
}
Value X2_107380 = ({ const Value t254647 = v_107360; ({ const Value t254648[] = {element(K2_107361, i_107379)}; invoke(t254647, NM(481), SITE(163533), t254648, uint32_t(1)); }); }); double Y2_107381 = (num(y_107363) - (num(element(K2_107361, (i_107379 + 1.0))) * num(k_107362))); double q2_107382 = (((0.007 + ((0.01 * Jmod(((i_107379 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_107362)) * num(part3_107376));
(void)({ const Value t254649 = x_107359; ({ const Value t254650[] = {X2_107380, Value(Y2_107381)}; invoke(t254649, NM(326), SITE(163534), t254650, uint32_t(2)); }); });
(void)({ const Value t254651 = x_107359; ({ const Value t254652[] = {Value((num(X2_107380) - (({ Value t254653 = element(K2_107361, (i_107379 + 2.0)); (num(t254653) - num(get(self, NM(296), SITE(163535)))); }) * q2_107382))), Value(Jmin(num(y_107363), (Y2_107381 + (num(element(K2_107361, (i_107379 + 3.0))) * q2_107382))))}; invoke(t254651, NM(276), SITE(163536), t254652, uint32_t(2)); }); });
}
} }
(void)({ const Value t254654 = x_107359; invoke(t254654, NM(291), SITE(163537), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t254655 = 1.0; set(x_107359, NM(30), Value(t254655), SITE(163538)); t254655; });
(void)({ const Value t254656 = was_107367; set(x_107359, NM(468), t254656, SITE(163539)); t254656; });
return undefined;
}
// side8 155824
Value f18248(Value n3_108306) { 
return ({ Value t257405; t257405 = ({ const Value t257408 = ({ const Value t257406 = global(NM(5), SITE(166259)); ({ const Value t257407[] = {n3_108306}; invoke(t257406, NM(2586), SITE(166260), t257407, uint32_t(1)); }); }); if (t257408.none()) goto L257404; invoke(t257408, NM(11), SITE(166261), nullptr, uint32_t(0)); }); L257404: t257405; });
}
// constructor 156305
Value w18311(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_108451 = c[0]; Value app_108452 = c[1]; 
(void)({ const Value t257792 = el2_108451; set(self, NM(547), t257792, SITE(166588)); t257792; });
(void)({ const Value t257793 = app_108452; set(self, NM(3876), t257793, SITE(166589)); t257793; });
(void)({ const Value t257794 = TX(14146); set(el2_108451, NM(108), t257794, SITE(166590)); t257794; });
(void)({ const Value t257795 = get(el2_108451, NM(2618), SITE(166591)); set(self, NM(100), t257795, SITE(166592)); t257795; });
(void)({ const Value t257796 = get(el2_108451, NM(2582), SITE(166593)); set(self, NM(488), t257796, SITE(166594)); t257796; });
(void)({ Value t257798 = get(self, NM(100), SITE(166595)); ({ const Value t257797 = Value(function(w18312, "", 1, {app_108452, self}, 2)); set(t257798, NM(3893), t257797, SITE(166596)); t257797; }); });
(void)({ const Value t257799 = self; invoke(t257799, NM(3894), SITE(166597), nullptr, uint32_t(0)); });
return self;
}
// set8 156457
Value f18334(Value k_108522, Value name_108523, double lo_108524, Value hi_108525, double st6_108526, Value note2_108527, Value open11_108513) { 
return glue({TX(14232), name_108523, TX(14233), k_108522, TX(14234), k_108522, TX(14235), Value(lo_108524), TX(14236), hi_108525, TX(14237), Value(st6_108526), TX(14238), (equal(k_108522, TX(54)) ? TX(2) : (truthy(open11_108513) ? TX(2) : TX(2958))), TX(14239), note2_108527, TX(14240)});
}
// shaken 157670
Value w18427(const Call& c) { Globals& G = *now_; (void)c;     Value W9_108820 = c[0]; Value dy_108821 = c[1]; 
(void)({ const Value t258950 = W9_108820; const Value t258952 = get(t258950, NM(4), SITE(167762)); const double t258953 = (num(t258952) - (num(dy_108821) * std::cos(num(get(W9_108820, NM(645), SITE(167763)))))); set(t258950, NM(4), Value(t258953), SITE(167764)); t258953; });
(void)({ const Value t258956 = ({ const Value t258954[] = {Value(({ Value t258955 = get(W9_108820, NM(61), SITE(167765)); (num(t258955) - (0.05 * num(dy_108821))); })), Value((-1.2)), Value(1.2)}; call(G.clamp26_5251, undefined, t258954, uint32_t(3)); }); set(W9_108820, NM(61), t258956, SITE(167766)); t258956; });
return undefined;
}
// function 160324
Value w18780(const Call& c) { (void)c;     Value e_109921 = c[0]; 
return Value((({ Value t263049 = ({ const Value t263044 = e_109921; ({ const Value t263045[] = {TX(3654), TX(600), TX(486)}; invoke(t263044, NM(81), SITE(171489), t263045, uint32_t(3)); }); }); (num(t263049) * num(({ Value t263048 = ({ const Value t263046 = e_109921; ({ const Value t263047[] = {Value((-3.0)), Value(2.0)}; invoke(t263046, NM(624), SITE(171490), t263047, uint32_t(2)); }); }); add(t263048, Value((0.08 * num(get(e_109921, NM(549), SITE(171491)))))); }))); }) * 0.8));
}
// function 160344
Value w18798(const Call& c) { (void)c;     Value e_109939 = c[0]; 
return Value((({ double t263179 = ({ Value t263176 = ({ const Value t263172 = e_109939; ({ const Value t263173[] = {TX(2057), TX(486), TX(600)}; invoke(t263172, NM(81), SITE(171550), t263173, uint32_t(3)); }); }); (num(t263176) * num(({ const Value t263174 = e_109939; ({ const Value t263175[] = {Value((-1.0)), Value(3.0)}; invoke(t263174, NM(624), SITE(171551), t263175, uint32_t(2)); }); }))); }); (t263179 * num(add(Value(0.35), ({ const Value t263177 = e_109939; ({ const Value t263178[] = {Value(25.0), Value(195.0)}; invoke(t263177, NM(652), SITE(171552), t263178, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160411
Value w18863(const Call& c) { Globals& G = *now_; (void)c;     Value e_110004 = c[0]; 
return Value(({ double t263686 = ({ double t263683 = ({ Value t263681 = ({ const Value t263678[] = {e_110004, TX(2077), TX(12381)}; call(G.at16_5367, undefined, t263678, uint32_t(3)); }); (num(t263681) * num(({ const Value t263679 = e_110004; ({ const Value t263680[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t263679, NM(652), SITE(171776), t263680, uint32_t(3)); }); }))); }); (t263683 * num(({ const Value t263682[] = {get(e_110004, NM(608), SITE(171777)), Value(23.0), Value(27.0)}; call(G.up3_5365, undefined, t263682, uint32_t(3)); }))); }); (t263686 * num(({ const Value t263684 = e_110004; ({ const Value t263685[] = {Value(16.0), Value(28.0)}; invoke(t263684, NM(624), SITE(171778), t263685, uint32_t(2)); }); }))); }));
}
// function 160548
Value w18939(const Call& c) { (void)c;     Value e_110088 = c[0]; 
return Value(({ double t264073 = ({ double t264072 = ({ Value t264069 = ({ const Value t264067 = e_110088; ({ const Value t264068[] = {TX(14451), TX(608)}; invoke(t264067, NM(81), SITE(171971), t264068, uint32_t(2)); }); }); (num(t264069) * (equal(get(e_110088, NM(623), SITE(171972)), TX(14456)) ? 0.4 : 1.0)); }); (t264072 * num(({ const Value t264070 = e_110088; ({ const Value t264071[] = {Value((-2.0)), Value(3.0)}; invoke(t264070, NM(624), SITE(171973), t264071, uint32_t(2)); }); }))); }); (t264073 * (truthy(get(e_110088, NM(1886), SITE(171974))) ? 0.4 : 1.2)); }));
}
// function 160571
Value w18960(const Call& c) { (void)c;     Value e_110109 = c[0]; 
return Value((({ Value t264216 = ({ const Value t264212 = e_110109; ({ const Value t264213[] = {TX(618)}; invoke(t264212, NM(81), SITE(172047), t264213, uint32_t(1)); }); }); (num(t264216) * num(({ const Value t264214 = e_110109; ({ const Value t264215[] = {Value((-5.0)), Value(0.0)}; invoke(t264214, NM(624), SITE(172048), t264215, uint32_t(2)); }); }))); }) * 1.2));
}
// function 160596
Value w18984(const Call& c) { (void)c;     Value e_110133 = c[0]; 
return Value((({ Value t264350 = ({ Value t264347 = get(e_110133, NM(549), SITE(172127)); add(t264347, get(e_110133, NM(426), SITE(172128))); }); (num(t264350) * num(({ const Value t264348 = e_110133; ({ const Value t264349[] = {TX(3654), TX(34), TX(600)}; invoke(t264348, NM(81), SITE(172129), t264349, uint32_t(3)); }); }))); }) * 0.9));
}
// function 160754
Value w19061(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_110236 = c.fn->held_()[0];  Value i_110237 = c[0]; 
return Value(less(Value(({ double t264979 = ({ Value t264978 = get(i_110237, NM(103), SITE(172520)); (num(t264978) - num(get(self, NM(1912), SITE(172521)))); }); Jhypot(t264979, num(get(i_110237, NM(522), SITE(172522)))); })), r4_110236, 0));
}
// worth 160847
Value w19067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110263 = c[0]; 
Value V5_110264 = element(G.VOX_5393, v_110263); Value e_110265 = get(self, NM(472), SITE(172671)); Value m3_110266 = element(V5_110264, 7.0);
if ((!truthy(({ const Value t265130 = element(V5_110264, 0.0); ({ const Value t265131[] = {get(e_110265, NM(104), SITE(172672))}; invoke(t265130, NM(443), SITE(172673), t265131, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t265132 = self; ({ const Value t265133[] = {v_110263}; invoke(t265132, NM(3126), SITE(172674), t265133, uint32_t(1)); }); }), SITE(172675))))) {
return Value(0.0);
}
Value w_110267 = ({ const Value t265134 = V5_110264; const Value t265135 = element(t265134, Value(6.0)); ({ const Value t265136[] = {e_110265}; call(t265135, t265134, t265136, uint32_t(1)); }); });
if (!less(w_110267, Value(0.015), 1)) {
return Value(0.0);
}
Value wet7_110268 = ({ const Value t265137[] = {Value((num(get(e_110265, NM(542), SITE(172676))) * 2.2))}; call(G.lim4_5386, undefined, t265137, uint32_t(1)); });
(void)(w_110267 = Value(({ Value t265139 = w_110267; (num(t265139) * (1.0 - (num(wet7_110268) * (1.0 - num(({ const Value t265138 = get(m3_110266, NM(542), SITE(172677)); !t265138.none() ? t265138 : Value(1.0); })))))); })));
if (less(get(e_110265, NM(486), SITE(172678)), Value(0.2), 1)) {
(void)(w_110267 = Value((num(w_110267) * 0.35)));
}
if (truthy(({ const Value t265140 = get(e_110265, NM(4097), SITE(172679)); !truthy(t265140) ? t265140 : Value(equal(get(m3_110266, NM(3923), SITE(172680)), Value(1.0))); }))) {
(void)(w_110267 = Value((num(w_110267) * 0.35)));
}
(void)(w_110267 = Value(({ Value t265143 = w_110267; (num(t265143) * (1.0 - ({ Value t265142 = ({ const Value t265141[] = {Value(((num(get(e_110265, NM(505), SITE(172681))) - 7.0) / 6.0))}; call(G.lim4_5386, undefined, t265141, uint32_t(1)); }); (num(t265142) * (truthy(get(m3_110266, NM(3923), SITE(172682))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_110267)));
}
// any 161549
Value w19153(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_110619 = c[0]; 
Value L5_110620 = ({ const Value t266420 = ({ const Value t266419 = self; Value t266418 = get(t266419, NM(4138), SITE(173891)); if (!truthy(t266418)) { t266418 = construct(global(NM(653), SITE(173893)), nullptr, uint32_t(0)); set(t266419, NM(4138), t266418, SITE(173892)); } t266418; }); ({ const Value t266421[] = {name_110619}; invoke(t266420, NM(75), SITE(173894), t266421, uint32_t(1)); }); });
if (!truthy(L5_110620)) {
(void)({ const Value t266422 = get(self, NM(4138), SITE(173895)); ({ const Value t266423[] = {name_110619, (L5_110620 = ({ const Value t266426 = ({ const Value t266424 = global(NM(50), SITE(173896)); ({ const Value t266425[] = {get(self, NM(4001), SITE(173897))}; invoke(t266424, NM(112), SITE(173898), t266425, uint32_t(1)); }); }); ({ const Value t266427[] = {Value(function(w19154, "", 1, {name_110619}, 2))}; invoke(t266426, NM(70), SITE(173899), t266427, uint32_t(1)); }); }))}; invoke(t266422, NM(76), SITE(173900), t266423, uint32_t(2)); }); });
}
return L5_110620;
}
// clock8 162477
Value w19244(const Call& c) { (void)c;      
return Value((num(({ const Value t267775 = global(NM(745), SITE(175214)); invoke(t267775, NM(219), SITE(175215), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 162965
Value w19345(const Call& c) { (void)c;     Value c2_111302 = c[0]; 
return get(c2_111302, NM(2768), SITE(175927));
}
// function 162975
Value w19351(const Call& c) { (void)c;     Value c2_111314 = c[0]; 
return (equal(Value(kindOf(c2_111314)), TX(1963)) ? c2_111314 : get(c2_111314, NM(80), SITE(175933)));
}
// constructor 164292
Value w19454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_111879 = c[0]; 
(void)({ const Value t270396 = tour2_111879; set(self, NM(3870), t270396, SITE(177379)); t270396; });
(void)({ const double t270397 = 0.0; set(self, NM(507), Value(t270397), SITE(177380)); t270397; });
(void)({ const Value t270398 = null; set(self, NM(504), t270398, SITE(177381)); t270398; });
(void)({ const Value t270399 = construct(G.Lamp_2627, nullptr, uint32_t(0)); set(self, NM(133), t270399, SITE(177382)); t270399; });
(void)({ const double t270400 = 0.0; set(self, NM(126), Value(t270400), SITE(177383)); t270400; });
(void)({ const Value t270401 = null; set(self, NM(545), t270401, SITE(177384)); t270401; });
(void)({ const bool t270402 = true; set(self, NM(1268), Value(t270402), SITE(177385)); t270402; });
(void)({ const double t270403 = 1.0; set(self, NM(3141), Value(t270403), SITE(177386)); t270403; });
return self;
}
// function 168613
Value w19850(const Call& c) { Globals& G = *now_; (void)c;   const Value R_2_113844 = c.fn->held_()[0];  Value k_113850 = c[0]; 
return ({ const Value t276473[] = {k_113850, get(R_2_113844, NM(2020), SITE(183525)), get(get(R_2_113844, NM(273), SITE(183526)), NM(186), SITE(183527)), Value(0.86)}; call(G.carries2_5273, undefined, t276473, uint32_t(4)); });
}
// function 168979
Value w19898(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_113891 = c.fn->held_()[0]; const Value x_113866 = c.fn->held_()[1]; const double n3_114077 = num(c.fn->held_()[2]); const double x12_114073 = num(c.fn->held_()[3]); const double y2_114074 = num(c.fn->held_()[4]); Box* X_114079 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_113908 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_113909 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_113911 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L5_114075 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const double gap3_114078 = num(c.fn->held_()[10]);  const Value t277344 = listOf(c[0]); Value s2_114088 = element(t277344, 0.0); Value c2_114089 = element(t277344, 3.0); Value sign4_114090 = element(t277344, 4.0); Value k_114091 = c[1]; 
(void)({ const Value t277346 = ({ const Value t277345 = c2_114089; truthy(t277345) ? t277345 : soft9_113891; }); set(x_113866, NM(27), t277346, SITE(184558)); t277346; });
if (equal(k_114091, Value(n3_114077))) {
{
(void)({ const Value t277347 = TX(9); set(x_113866, NM(31), t277347, SITE(184559)); t277347; });
(void)({ const Value t277348[] = {x_113866, s2_114088, Value(x12_114073), Value(y2_114074), Value((equal(c2_114089, get(G.C_30, NM(32), SITE(184560))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t277348, uint32_t(5)); });
if (truthy(({ const Value t277349 = sign4_114090; !truthy(t277349) ? t277349 : s2_114088; }))) {
(void)({ const Value t277350[] = {Value(((x12_114073 - num(get(({ const Value t277351 = x_113866; ({ const Value t277352[] = {s2_114088}; invoke(t277351, NM(28), SITE(184561), t277352, uint32_t(1)); }); }), NM(29), SITE(184562)))) - 15.0)), Value(y2_114074)}; call(sign4_114090, undefined, t277350, uint32_t(2)); });
}
(void)({ const Value t277353 = TX(13); set(x_113866, NM(31), t277353, SITE(184563)); t277353; });
}
} else {
{
if (truthy(({ const Value t277354 = sign4_114090; !truthy(t277354) ? t277354 : s2_114088; }))) {
(void)({ const Value t277355[] = {X_114079->v, Value(y2_114074)}; call(sign4_114090, undefined, t277355, uint32_t(2)); });
}
if (truthy(({ const Value t277356 = pour_113908->v; !truthy(t277356) ? t277356 : Value(equal(s2_114088, fuel2_113909->v)); }))) {
{
(void)({ const Value t277357[] = {X_114079->v, Value(y2_114074)}; call(level2_113911->v, undefined, t277357, uint32_t(2)); });
(void)({ const Value t277358 = TX(12); set(x_113866, NM(27), t277358, SITE(184564)); t277358; });
}
}
(void)({ const Value t277359[] = {x_113866, s2_114088, ({ Value t277360 = X_114079->v; add(t277360, Value((truthy(sign4_114090) ? 15.0 : 0.0))); }), Value(y2_114074), Value((equal(c2_114089, get(G.C_30, NM(32), SITE(184565))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t277359, uint32_t(5)); });
}
}
(void)(X_114079->v = ({ Value t277361 = X_114079->v; add(t277361, add(f19891(element(L5_114075->v, k_114091), x_113866), Value(gap3_114078))); }));
return undefined;
}
// function 169544
Value w19950(const Call& c) { (void)c;      
return TX(14841);
}
// lay 169632
Value w19971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_114360 = get(self, NM(81), SITE(185055)); Value on14_114361 = Value(function(w19972, "on14", 1, {a2_114360, self}, 2));
(void)({ const Value t277915 = get(self, NM(4294), SITE(185056)); ({ const Value t277916[] = {Value(function(w19973, "", 2, {on14_114361, a2_114360}, 2))}; invoke(t277915, NM(21), SITE(185057), t277916, uint32_t(1)); }); });
return undefined;
}
// draw 169824
Value w19989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value turn8_114420 = c[0]; 
Value c2_114421 = get(self, NM(186), SITE(185332)); Value x_114422 = get(self, NM(1401), SITE(185333)); Value w_114423 = get(c2_114421, NM(3865), SITE(185334)); Value h4_114424 = get(c2_114421, NM(3907), SITE(185335)); double d_114425 = Jmin(2.5, num(({ const Value t278164 = global(NM(422), SITE(185336)); truthy(t278164) ? t278164 : Value(1.0); })));
if ((!truthy(w_114423) || !truthy(h4_114424))) {
return undefined;
}
double W9_114426 = Jround((num(w_114423) * d_114425)); double H7_114427 = Jround((num(h4_114424) * d_114425));
if ((!equal(get(c2_114421, NM(29), SITE(185337)), Value(W9_114426)) || !equal(get(c2_114421, NM(42), SITE(185338)), Value(H7_114427)))) {
{
(void)({ const double t278165 = W9_114426; set(c2_114421, NM(29), Value(t278165), SITE(185339)); t278165; });
(void)({ const double t278166 = H7_114427; set(c2_114421, NM(42), Value(t278166), SITE(185340)); t278166; });
(void)({ const Value t278167 = null; set(self, NM(127), t278167, SITE(185341)); t278167; });
}
}
bool flat12_114428 = less(w_114423, h4_114424, 1); double vx_114429 = (flat12_114428 ? (num(w_114423) * 0.33) : (num(w_114423) / 2.0)); double hy2_114430 = (flat12_114428 ? (num(h4_114424) * 0.47) : (num(h4_114424) * 0.585)); double foot8_114431 = (flat12_114428 ? (num(h4_114424) * 0.84) : (num(h4_114424) * 0.925)); double cw_114432 = (flat12_114428 ? Jmin(150.0, (num(h4_114424) * 0.33)) : ({ double t278168 = (num(w_114423) * 0.31); Jmin(t278168, (num(h4_114424) * 0.27)); })); double F6_114433 = 420.0; double Z7_114434 = 6.0; double high4_114435 = (((foot8_114431 - hy2_114430) * 1.9) / cw_114432); Value S44_114436 = get(self, NM(762), SITE(185342)); double bend4_114437 = ({ double t278169 = (0.0011 * std::sin((num(S44_114436) / 310.0))); (t278169 + (0.0007 * std::sin(((num(S44_114436) / 117.0) + 1.0)))); });
(void)({ const Value t278170 = x_114422; ({ const Value t278171[] = {Value(d_114425), Value(0.0), Value(0.0), Value(d_114425), Value(0.0), Value(0.0)}; invoke(t278170, NM(118), SITE(185343), t278171, uint32_t(6)); }); });
if (!truthy(get(self, NM(127), SITE(185344)))) {
(void)({ const Value t278174 = ({ const Value t278172 = self; ({ const Value t278173[] = {x_114422, w_114423, h4_114424, Value(hy2_114430), Value(vx_114429)}; invoke(t278172, NM(4299), SITE(185345), t278173, uint32_t(5)); }); }); set(self, NM(127), t278174, SITE(185346)); t278174; });
}
Value g_114438 = get(self, NM(127), SITE(185347)); double K2_114439 = ((cw_114432 / 1.9) * Z7_114434); double me_114440 = ((num(get(self, NM(7), SITE(185348))) - 1.0) * 3.6); double eye5_114441 = (me_114440 * 0.6);
(void)({ const Value t278175 = get(g_114438, NM(544), SITE(185349)); set(x_114422, NM(27), t278175, SITE(185350)); t278175; });
(void)({ const Value t278176 = x_114422; ({ const Value t278177[] = {Value(0.0), Value(0.0), w_114423, Value((hy2_114430 + 1.0))}; invoke(t278176, NM(46), SITE(185351), t278177, uint32_t(4)); }); });
(void)({ const Value t278178 = get(g_114438, NM(501), SITE(185352)); set(x_114422, NM(27), t278178, SITE(185353)); t278178; });
(void)({ const Value t278179 = x_114422; ({ const Value t278180[] = {Value(0.0), Value(0.0), w_114423, Value((hy2_114430 + 1.0))}; invoke(t278179, NM(46), SITE(185354), t278180, uint32_t(4)); }); });
(void)({ const Value t278181 = self; const Value t278183 = get(t278181, NM(152), SITE(185355)); const Value t278184 = add(t278183, Value((((bend4_114437 * 33.0) * num(get(self, NM(2649), SITE(185356)))) * 420.0))); set(t278181, NM(152), t278184, SITE(185357)); t278184; });
{ double r4_114454 = 0.0;
for (; (r4_114454 < 3.0); (r4_114454 = (r4_114454 + 1.0))) {
{
double a2_114455 = (num(({ Value t278186 = listed({Value(30.0), Value(21.0), Value(12.0)}); element(t278186, r4_114454); })) * (flat12_114428 ? 1.1 : 1.0)); double off3_114456 = ({ double t278191 = ({ double t278189 = ({ Value t278188 = get(self, NM(152), SITE(185358)); (num(t278188) * num(({ Value t278187 = listed({Value(0.4), Value(0.7), Value(1.0)}); element(t278187, r4_114454); }))); }); (t278189 + (r4_114454 * 400.0)); }); (t278191 + (eye5_114441 * num(({ Value t278190 = listed({Value(0.3), Value(0.7), Value(1.4)}); element(t278190, r4_114454); })))); });
(void)({ const Value t278193 = ({ Value t278192 = get(g_114438, NM(1469), SITE(185359)); element(t278192, r4_114454); }); set(x_114422, NM(27), t278193, SITE(185360)); t278193; });
(void)({ const Value t278194 = x_114422; invoke(t278194, NM(119), SITE(185361), nullptr, uint32_t(0)); });
(void)({ const Value t278195 = x_114422; ({ const Value t278196[] = {Value(0.0), Value((hy2_114430 + 1.0))}; invoke(t278195, NM(326), SITE(185362), t278196, uint32_t(2)); }); });
{ double i_114457 = 0.0;
for (; (i_114457 <= 44.0); (i_114457 = (i_114457 + 1.0))) {
{
double p_114458 = ((i_114457 * num(w_114423)) / 44.0); double u_114459 = ((p_114458 + off3_114456) / num(({ Value t278198 = listed({Value(120.0), Value(84.0), Value(58.0)}); element(t278198, r4_114454); })));
(void)({ const Value t278199 = x_114422; ({ const Value t278200[] = {Value(p_114458), Value((hy2_114430 - (a2_114455 * ({ double t278201 = ((0.55 + (0.3 * std::sin(u_114459))) + (0.22 * std::sin(((u_114459 * 2.3) + r4_114454)))); (t278201 + (0.12 * std::fabs(std::sin(((u_114459 * 4.1) + (2.0 * r4_114454)))))); }))))}; invoke(t278199, NM(276), SITE(185363), t278200, uint32_t(2)); }); });
}
} }
(void)({ const Value t278202 = x_114422; ({ const Value t278203[] = {w_114423, Value((hy2_114430 + 1.0))}; invoke(t278202, NM(276), SITE(185364), t278203, uint32_t(2)); }); });
(void)({ const Value t278204 = x_114422; invoke(t278204, NM(204), SITE(185365), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t278205 = get(g_114438, NM(104), SITE(185366)); set(x_114422, NM(27), t278205, SITE(185367)); t278205; });
(void)({ const Value t278206 = x_114422; ({ const Value t278207[] = {Value(0.0), Value(hy2_114430), w_114423, Value((num(h4_114424) - hy2_114430))}; invoke(t278206, NM(46), SITE(185368), t278207, uint32_t(4)); }); });
Value ZS_114444 = get(self, NM(4300), SITE(185369));

(void)f19993((-60.0), (-6.6), 9.0, 18.0, get(g_114438, NM(1415), SITE(185370)), MISSING, MISSING, x_114422, S44_114436, vx_114429, eye5_114441, bend4_114437, K2_114439, hy2_114430, high4_114435);
(void)f19993(6.6, 60.0, 9.0, 18.0, get(g_114438, NM(1415), SITE(185371)), MISSING, MISSING, x_114422, S44_114436, vx_114429, eye5_114441, bend4_114437, K2_114439, hy2_114430, high4_114435);
(void)f19992((-6.6), 6.6, get(g_114438, NM(915), SITE(185372)), x_114422, ZS_114444, vx_114429, eye5_114441, bend4_114437, K2_114439, hy2_114430, high4_114435);
(void)f19992((-6.0), 6.0, get(g_114438, NM(670), SITE(185373)), x_114422, ZS_114444, vx_114429, eye5_114441, bend4_114437, K2_114439, hy2_114430, high4_114435);
(void)f19993((-5.4), 5.4, 11.0, 37.0, TX(14871), MISSING, MISSING, x_114422, S44_114436, vx_114429, eye5_114441, bend4_114437, K2_114439, hy2_114430, high4_114435);
(void)f19992((-5.55), (-5.38), get(g_114438, NM(49), SITE(185374)), x_114422, ZS_114444, vx_114429, eye5_114441, bend4_114437, K2_114439, hy2_114430, high4_114435);
(void)f19992(5.38, 5.55, get(g_114438, NM(49), SITE(185375)), x_114422, ZS_114444, vx_114429, eye5_114441, bend4_114437, K2_114439, hy2_114430, high4_114435);
(void)f19993((-1.88), (-1.72), 4.0, 12.0, get(g_114438, NM(49), SITE(185376)), MISSING, MISSING, x_114422, S44_114436, vx_114429, eye5_114441, bend4_114437, K2_114439, hy2_114430, high4_114435);
(void)f19993(1.72, 1.88, 4.0, 12.0, get(g_114438, NM(49), SITE(185377)), MISSING, MISSING, x_114422, S44_114436, vx_114429, eye5_114441, bend4_114437, K2_114439, hy2_114430, high4_114435);
for (Walk t278208(listed({Value((-1.0)), Value(1.0)})); t278208.next();) { Value s2_114475 = t278208.now();
{

{ double i_114484 = std::floor((num(add(S44_114436, Value(230.0))) / 13.0));
for (; ({ double t278210 = (i_114484 * 13.0); less(Value(t278210), add(S44_114436, Value(3.0)), 1); }); (i_114484 = (i_114484 - 1.0))) {
{
double z_114485 = ((i_114484 * 13.0) - num(S44_114436)); double j_114486 = Jmod(({ double t278211 = (i_114484 * 37.0); (t278211 + (less(s2_114475, Value(0.0), 1) ? 11.0 : 0.0)); }), 17.0); double o_114487 = (num(s2_114475) * (10.5 + (j_114486 * 1.15))); double u_114488 = (K2_114439 / z_114485); Value a2_114489 = ({ const Value t278212[] = {Value(((230.0 - z_114485) / 70.0))}; call(G.clamp39_5612, undefined, t278212, uint32_t(1)); }); double tall2_114490 = (5.0 + (Jmod(j_114486, 5.0) * 1.1)); double q2_114491 = f19990(o_114487, Value(z_114485), vx_114429, eye5_114441, bend4_114437, K2_114439); double y2_114492 = f19991(Value(z_114485), hy2_114430, high4_114435, K2_114439);
if (((q2_114491 < ((-tall2_114490) * u_114488)) || less(Value(q2_114491), add(w_114423, Value((tall2_114490 * u_114488))), 1))) {
continue;
}
(void)({ const Value t278213 = a2_114489; set(x_114422, NM(30), t278213, SITE(185378)); t278213; });
(void)({ const Value t278214 = element(get(g_114438, NM(500), SITE(185379)), Jmod(j_114486, 3.0)); set(x_114422, NM(27), t278214, SITE(185380)); t278214; });
(void)({ const Value t278215 = x_114422; invoke(t278215, NM(119), SITE(185381), nullptr, uint32_t(0)); });
{ double k2_114493 = 0.0;
for (; (k2_114493 < 3.0); (k2_114493 = (k2_114493 + 1.0))) {
{
double b_114494 = (y2_114492 - ((tall2_114490 * u_114488) * (0.14 + (k2_114493 * 0.25)))); double e_114495 = ((tall2_114490 * u_114488) * (0.24 - (k2_114493 * 0.055)));
(void)({ const Value t278217 = x_114422; ({ const Value t278218[] = {Value((q2_114491 - e_114495)), Value(b_114494)}; invoke(t278217, NM(326), SITE(185382), t278218, uint32_t(2)); }); });
(void)({ const Value t278219 = x_114422; ({ const Value t278220[] = {Value(q2_114491), Value((b_114494 - ((tall2_114490 * u_114488) * 0.42)))}; invoke(t278219, NM(276), SITE(185383), t278220, uint32_t(2)); }); });
(void)({ const Value t278221 = x_114422; ({ const Value t278222[] = {Value((q2_114491 + e_114495)), Value(b_114494)}; invoke(t278221, NM(276), SITE(185384), t278222, uint32_t(2)); }); });
}
} }
(void)({ const Value t278223 = x_114422; invoke(t278223, NM(204), SITE(185385), nullptr, uint32_t(0)); });
(void)({ const Value t278224 = x_114422; ({ const Value t278225[] = {Value((q2_114491 - (0.12 * u_114488))), Value((y2_114492 - ((tall2_114490 * u_114488) * 0.16))), Value((0.24 * u_114488)), Value(((tall2_114490 * u_114488) * 0.17))}; invoke(t278224, NM(46), SITE(185386), t278225, uint32_t(4)); }); });
}
} }
(void)({ const double t278226 = 1.0; set(x_114422, NM(30), Value(t278226), SITE(185387)); t278226; });
(void)({ const Value t278227 = TX(14872); set(x_114422, NM(27), t278227, SITE(185388)); t278227; });
(void)({ const Value t278228 = x_114422; invoke(t278228, NM(119), SITE(185389), nullptr, uint32_t(0)); });
{ double i_114496 = std::ceil((num(add(S44_114436, Value(2.0))) / 4.0));
for (; (((i_114496 * 4.0) - num(S44_114436)) < 90.0); (i_114496 = (i_114496 + 1.0))) {
{
double z_114497 = ((i_114496 * 4.0) - num(S44_114436)); double u_114498 = (K2_114439 / z_114497);
(void)({ const Value t278230 = x_114422; ({ const Value t278231[] = {Value((f19990((num(s2_114475) * 7.18), Value(z_114497), vx_114429, eye5_114441, bend4_114437, K2_114439) - (0.05 * u_114498))), Value((f19991(Value(z_114497), hy2_114430, high4_114435, K2_114439) - (0.7 * u_114498))), Value((0.1 * u_114498)), Value((0.7 * u_114498))}; invoke(t278230, NM(120), SITE(185390), t278231, uint32_t(4)); }); });
}
} }
(void)({ const Value t278232 = x_114422; invoke(t278232, NM(204), SITE(185391), nullptr, uint32_t(0)); });
(void)f19994(0.45, 0.78, TX(14873), x_114422, ZS_114444, K2_114439, s2_114475, hy2_114430, high4_114435, vx_114429, eye5_114441, bend4_114437);
(void)f19994(0.7, 0.78, TX(1838), x_114422, ZS_114444, K2_114439, s2_114475, hy2_114430, high4_114435, vx_114429, eye5_114441, bend4_114437);
(void)({ const Value t278233 = TX(14874); set(x_114422, NM(27), t278233, SITE(185392)); t278233; });
(void)({ const Value t278234 = x_114422; invoke(t278234, NM(119), SITE(185393), nullptr, uint32_t(0)); });
{ double i_114499 = std::ceil((num(add(S44_114436, Value(4.0))) / 25.0));
for (; (((i_114499 * 25.0) - num(S44_114436)) < 170.0); (i_114499 = (i_114499 + 1.0))) {
{
double z_114500 = ((i_114499 * 25.0) - num(S44_114436)); double u_114501 = (K2_114439 / z_114500); double r4_114502 = Jmax(0.7, (0.07 * u_114501));
(void)({ const Value t278236 = x_114422; ({ const Value t278237[] = {Value((f19990((num(s2_114475) * 6.9), Value(z_114500), vx_114429, eye5_114441, bend4_114437, K2_114439) - r4_114502)), Value(((f19991(Value(z_114500), hy2_114430, high4_114435, K2_114439) - (0.95 * u_114501)) - r4_114502)), Value((2.0 * r4_114502)), Value((2.0 * r4_114502))}; invoke(t278236, NM(120), SITE(185394), t278237, uint32_t(4)); }); });
}
} }
(void)({ const Value t278238 = x_114422; invoke(t278238, NM(204), SITE(185395), nullptr, uint32_t(0)); });
}
}
double cx_114447 = f19990(me_114440, Value(Z7_114434), vx_114429, eye5_114441, bend4_114437, K2_114439); Value k_114448 = get(self, NM(1146), SITE(185396)); double y_114449 = f19991(Value(Z7_114434), hy2_114430, high4_114435, K2_114439); Value lean6_114450 = ({ const Value t278239[] = {Value((num(get(self, NM(857), SITE(185397))) * 0.02)), Value((-0.045)), Value(0.045)}; call(G.clamp39_5612, undefined, t278239, uint32_t(3)); });
(void)({ const Value t278240 = x_114422; invoke(t278240, NM(35), SITE(185398), nullptr, uint32_t(0)); });
(void)({ const Value t278241 = x_114422; ({ const Value t278242[] = {Value(cx_114447), Value(y_114449)}; invoke(t278241, NM(187), SITE(185399), t278242, uint32_t(2)); }); });
if (truthy(k_114448)) {
{
(void)({ const Value t278243 = x_114422; ({ const Value t278244[] = {Value(1.0), Value((num(lean6_114450) * 0.35)), Value(((-num(lean6_114450)) * 1.6)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t278243, NM(1536), SITE(185400), t278244, uint32_t(6)); }); });
double u_114503 = (cw_114432 / num(get(k_114448, NM(62), SITE(185401))));
(void)({ const Value t278245 = x_114422; ({ const Value t278246[] = {get(k_114448, NM(186), SITE(185402)), Value(((-num(get(k_114448, NM(58), SITE(185403)))) * u_114503)), Value(((-num(get(k_114448, NM(433), SITE(185404)))) * u_114503)), Value((num(get(k_114448, NM(4), SITE(185405))) * u_114503)), Value((num(get(k_114448, NM(140), SITE(185406))) * u_114503))}; invoke(t278245, NM(47), SITE(185407), t278246, uint32_t(5)); }); });
(void)({ const Value t278247 = TX(751); set(x_114422, NM(468), t278247, SITE(185408)); t278247; });
for (Walk t278248(listed({Value((-1.0)), Value(1.0)})); t278248.next();) { Value q2_114504 = t278248.now();
{
(void)({ const Value t278249 = get(g_114438, NM(133), SITE(185409)); set(x_114422, NM(27), t278249, SITE(185410)); t278249; });
(void)({ const Value t278250 = x_114422; invoke(t278250, NM(35), SITE(185411), nullptr, uint32_t(0)); });
(void)({ const Value t278251 = x_114422; ({ const Value t278252[] = {Value(((num(q2_114504) * cw_114432) * 0.345)), Value(((-cw_114432) * 0.41))}; invoke(t278251, NM(187), SITE(185412), t278252, uint32_t(2)); }); });
(void)({ const Value t278253 = x_114422; ({ const Value t278254[] = {Value(((-cw_114432) * 0.2)), Value(((-cw_114432) * 0.2)), Value((cw_114432 * 0.4)), Value((cw_114432 * 0.4))}; invoke(t278253, NM(46), SITE(185413), t278254, uint32_t(4)); }); });
(void)({ const Value t278255 = x_114422; invoke(t278255, NM(40), SITE(185414), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t278256 = x_114422; invoke(t278256, NM(40), SITE(185415), nullptr, uint32_t(0)); });
if (truthy(get(g_114438, NM(101), SITE(185416)))) {
{
(void)({ const Value t278257 = get(g_114438, NM(101), SITE(185417)); set(x_114422, NM(27), t278257, SITE(185418)); t278257; });
(void)({ const Value t278258 = x_114422; ({ const Value t278259[] = {Value(0.0), Value((num(h4_114424) * 0.9)), w_114423, Value(((num(h4_114424) * 0.1) + 1.0))}; invoke(t278258, NM(46), SITE(185419), t278259, uint32_t(4)); }); });
}
}
(void)({ const Value t278260 = self; ({ const Value t278261[] = {x_114422, Value((flat12_114428 ? vx_114429 : (num(w_114423) / 2.0))), Value((flat12_114428 ? (hy2_114430 * 0.56) : ((hy2_114430 - Jmin(86.0, (hy2_114430 * 0.235))) - 12.0))), Value((flat12_114428 ? Jmin(74.0, (hy2_114430 * 0.34)) : Jmin(86.0, (hy2_114430 * 0.235)))), turn8_114420, Value(flat12_114428)}; invoke(t278260, NM(2578), SITE(185420), t278261, uint32_t(6)); }); });
return undefined;
}
// function 170238
Value w20034(const Call& c) { (void)c;     Value b_114629 = c[0]; Value i_114630 = c[1]; 
return (truthy(({ const Value t278710 = get(b_114629, NM(3047), SITE(185772)); truthy(t278710) ? t278710 : Value(less(get(b_114629, NM(114), SITE(185773)), Value(0.3), 1)); })) ? i_114630 : Value((-1.0)));
}
// test 170401
Value w20050(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t278848 = Value(array()); set(self, NM(1985), t278848, SITE(185902)); t278848; });
(void)({ const Value t278849 = self; ({ const Value t278850[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t278849, NM(860), SITE(185903), t278850, uint32_t(3)); }); });
(void)({ const Value t278851 = self; ({ const Value t278852[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t278851, NM(860), SITE(185904), t278852, uint32_t(4)); }); });
(void)({ const Value t278853 = self; ({ const Value t278854[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t278853, NM(860), SITE(185905), t278854, uint32_t(4)); }); });
(void)({ const Value t278855 = self; ({ const Value t278856[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t278855, NM(860), SITE(185906), t278856, uint32_t(4)); }); });
{ double i_114673 = 0.0;
for (; (i_114673 < 9.0); (i_114673 = (i_114673 + 1.0))) {
(void)({ const Value t278858 = self; ({ const Value t278859[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_114673 * 75.0)))}; invoke(t278858, NM(860), SITE(185907), t278859, uint32_t(4)); }); });
} }
return undefined;
}
// function 170709
Value w20070(const Call& c) { Globals& G = *now_; (void)c;   const Value p0_114761 = c.fn->held_()[0];  Value p_114762 = c[0]; 
Value e_114763 = ({ const Value t279126[] = {p_114762}; call(p0_114761, undefined, t279126, uint32_t(1)); });
{ double k_114764 = 0.0;
for (; truthy(({ const bool t279131 = (k_114764 < 24.0); !t279131 ? Value(t279131) : ({ const Value t279130 = ({ const Value t279128 = G.NOT_5665; ({ const Value t279129[] = {Value(toStr(element(e_114763, 0.0)))}; invoke(t279128, NM(72), SITE(186107), t279129, uint32_t(1)); }); }); truthy(t279130) ? t279130 : Value(equal(Value(kindOf(element(e_114763, 0.0))), TX(1963))); }); })); (k_114764 = (k_114764 + 1.0))) {
(void)(e_114763 = ({ const Value t279132[] = {p_114762}; call(p0_114761, undefined, t279132, uint32_t(1)); }));
} }
return (truthy(({ const Value t279135 = ({ const Value t279133 = G.NOT_5665; ({ const Value t279134[] = {Value(toStr(element(e_114763, 0.0)))}; invoke(t279133, NM(72), SITE(186108), t279134, uint32_t(1)); }); }); truthy(t279135) ? t279135 : Value(equal(Value(kindOf(element(e_114763, 0.0))), TX(1963))); })) ? listed({TX(139), Value(1.0), Value(1.0)}) : e_114763);
}
// unlike2 171162
Value w20093(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114921 = c[0]; Value b_114922 = c[1]; 
Value p_114923 = ({ const Value t279663[] = {a2_114921}; call(G.rgb10_5695, undefined, t279663, uint32_t(1)); }); Value q2_114924 = ({ const Value t279664[] = {b_114922}; call(G.rgb10_5695, undefined, t279664, uint32_t(1)); }); double m3_114925 = (num(({ Value t279665 = element(p_114923, 0.0); add(t279665, element(q2_114924, 0.0)); })) / 512.0); Value d_114926 = listed({Value(({ Value t279666 = element(p_114923, 0.0); (num(t279666) - num(element(q2_114924, 0.0))); })), Value(({ Value t279667 = element(p_114923, 1.0); (num(t279667) - num(element(q2_114924, 1.0))); })), Value(({ Value t279668 = element(p_114923, 2.0); (num(t279668) - num(element(q2_114924, 2.0))); }))});
return Value(std::sqrt(({ double t279673 = ({ double t279671 = ({ double t279669 = ((2.0 + m3_114925) * num(element(d_114926, 0.0))); (t279669 * num(element(d_114926, 0.0))); }); (t279671 + ({ double t279670 = (4.0 * num(element(d_114926, 1.0))); (t279670 * num(element(d_114926, 1.0))); })); }); (t279673 + ({ double t279672 = ((3.0 - m3_114925) * num(element(d_114926, 2.0))); (t279672 * num(element(d_114926, 2.0))); })); })));
}
// partsOf2 171715
Value w20138(const Call& c) { Globals& G = *now_; (void)c;     Value k_115108 = c[0]; 
return ({ const Value t280321 = get(element(G.KITS_130, k_115108), NM(885), SITE(187543)); ({ const Value t280322[] = {Value(function(w20139, "", 2, {}, 2)), Value(0.0)}; invoke(t280321, NM(132), SITE(187544), t280322, uint32_t(2)); }); });
}
// none 172570
Value w20256(const Call& c) { (void)c;      
return TX(15401);
}
// only 172596
Value w20265(const Call& c) { Globals& G = *now_; (void)c;     Value x_115224 = c[0]; 
return ({ const Value t280386 = ({ const Value t280385[] = {x_115224}; call(G.know_5716, undefined, t280385, uint32_t(1)); }); !truthy(t280386) ? t280386 : Value(equal(get(get(x_115224, NM(473), SITE(187661)), NM(4339), SITE(187662)), TX(3493))); });
}
// tease 172710
Value w20305(const Call& c) { (void)c;      
return TX(15546);
}
// act 172874
Value w20342(const Call& c) { (void)c;     Value x_115300 = c[0]; Value k_115301 = c[1]; Value D11_115302 = c[2]; 
(void)({ Value t280453 = get(get(x_115300, NM(103), SITE(187757)), NM(2212), SITE(187758)); ({ const Value t280452 = (equal(k_115301, TX(2330)) ? TX(3239) : TX(3240)); set(t280453, NM(101), t280452, SITE(187759)); t280452; }); });
if (equal(k_115301, TX(2330))) {
{
(void)({ const double t280454 = 1.0; set(get(x_115300, NM(116), SITE(187760)), NM(133), Value(t280454), SITE(187761)); t280454; });
(void)({ const Value t280455 = D11_115302; ({ const Value t280456[] = {get(x_115300, NM(103), SITE(187762))}; invoke(t280455, NM(2744), SITE(187763), t280456, uint32_t(1)); }); });
}
}
return undefined;
}
// set 172967
Value w20365(const Call& c) { (void)c;     Value x_115330 = c[0]; 
return (truthy(({ const Value t280479 = listed({TX(3238), TX(2595)}); ({ const Value t280480[] = {get(get(get(x_115330, NM(103), SITE(187820)), NM(2212), SITE(187821)), NM(101), SITE(187822))}; invoke(t280479, NM(443), SITE(187823), t280480, uint32_t(1)); }); })) ? TX(15823) : TX(14033));
}
// log 172992
Value w20376(const Call& c) { (void)c;      
return TX(15872);
}
// only 172997
Value w20378(const Call& c) { (void)c;     Value x_115345 = c[0]; 
return get(get(x_115345, NM(116), SITE(187860)), NM(2233), SITE(187861));
}
// an 173586
Value w20447(const Call& c) { Globals& G = *now_; (void)c;     Value v_115412 = c[0]; 
return (looseEqual(v_115412, null) ? TX(3937) : ({ Value t280552 = (truthy(({ const Value t280548 = regex(TX(15933), ""); ({ const Value t280549[] = {({ const Value t280550[] = {v_115412}; call(G.sec5_5758, undefined, t280550, uint32_t(1)); })}; invoke(t280548, NM(72), SITE(187956), t280549, uint32_t(1)); }); })) ? TX(15931) : TX(15932)); add(t280552, ({ const Value t280551[] = {v_115412}; call(G.sec5_5758, undefined, t280551, uint32_t(1)); })); }));
}
// jobName 174162
Value w20581(const Call& c) { Globals& G = *now_; (void)c;     Value j_115674 = c[0]; 
return (equal(get(j_115674, NM(152), SITE(188254)), TX(2744)) ? glue({TX(15964), ({ const Value t281024[] = {get(j_115674, NM(532), SITE(188250))}; call(G.a_5785, undefined, t281024, uint32_t(1)); })}) : glue({TX(15965), get(j_115674, NM(603), SITE(188251)), TX(3449), ({ const Value t281025[] = {get(({ Value t281026 = G.RIVALS_5820; element(t281026, get(j_115674, NM(1914), SITE(188252))); }), NM(126), SITE(188253))}; call(G.short_5916, undefined, t281025, uint32_t(1)); })}));
}
// show 174455
Value w20608(const Call& c) { (void)c;     Value s2_115712 = c[0]; Value t281077 = c[1]; if (t281077.undef()) t281077 = Value(4.0); Value n3_115713 = t281077; 
return made(SHAPE(2831), {TX(771), n3_115713, glue({TX(15969), n3_115713, TX(15970)}), Value(true)});
}
// classFor 174468
Value w20613(const Call& c) { (void)c;     Value s2_115722 = c[0]; 
Value c2_115723 = ({ const Value t281099 = element(({ const Value t281097 = ({ const Value t281095 = ({ const Value t281093 = get(s2_115722, NM(1516), SITE(188322)); ({ const Value t281094[] = {Value(function(w20614, "", 1, {}, 2))}; invoke(t281093, NM(70), SITE(188323), t281094, uint32_t(1)); }); }); ({ const Value t281096[] = {Value(function(w20615, "", 1, {}, 2))}; invoke(t281095, NM(16), SITE(188324), t281096, uint32_t(1)); }); }); ({ const Value t281098[] = {Value(function(w20616, "", 2, {}, 2))}; invoke(t281097, NM(78), SITE(188325), t281098, uint32_t(1)); }); }), 0.0); !t281099.none() ? t281099 : Value(15.0); });
return (less(c2_115723, Value(11.6), 0) ? TX(3894) : (less(c2_115723, Value(13.6), 0) ? TX(3655) : TX(15975)));
}
// function 175174
Value w20771(const Call& c) { (void)c;   const Value c2_115997 = c.fn->held_()[0];  Value x_116000 = c[0]; 
return Value(!equal(x_116000, c2_115997));
}
// f3 176158
Value f20849(Value v_116175, Value s2_116171, Value e_116172) { Globals& G = *now_; 
return ({ const Value t282586[] = {Value(Jround(({ double t282591 = ({ Value t282590 = ({ const Value t282587[] = {s2_116171, ({ const Value t282588 = v_116175; truthy(t282588) ? t282588 : Value(0.0); })}; call(G.pays_6003, undefined, t282587, uint32_t(2)); }); (num(t282590) * num(({ const Value t282589 = get(e_116172, NM(87), SITE(189483)); truthy(t282589) ? t282589 : Value(1.0); }))); }); (t282591 * (truthy(get(e_116172, NM(2152), SITE(189484))) ? G.CLUTCHPAY_5809 : 1.0)); })))}; call(G.money_5756, undefined, t282586, uint32_t(1)); });
}
// week 176629
Value w20885(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116246 = c[0]; 
Value g_116247 = Value(array()); Value ev_116248 = f5873(s2_116246); Value show4_116249 = ({ const Value t282740 = ({ const Value t282738 = ev_116248; ({ const Value t282739[] = {Value(function(w20886, "", 1, {s2_116246}, 2))}; invoke(t282738, NM(16), SITE(189652), t282739, uint32_t(1)); }); }); ({ const Value t282741[] = {Value(function(w20887, "", 1, {}, 2))}; invoke(t282740, NM(70), SITE(189653), t282741, uint32_t(1)); }); }); Value refs_116250 = ({ const Value t282742[] = {s2_116246}; call(G.refsOf_6008, undefined, t282742, uint32_t(1)); }); Value fits3_116251 = Value(function(w20888, "fits3", 1, {refs_116250, s2_116246}, 2));
if (truthy(get(s2_116246, NM(244), SITE(189654)))) {
(void)({ const Value t282743 = g_116247; ({ const Value t282744[] = {made(SHAPE(850), {get(get(s2_116246, NM(244), SITE(189655)), NM(107), SITE(189656)), get(get(s2_116246, NM(244), SITE(189657)), NM(39), SITE(189658)), listed({({ const Value t282745[] = {element(get(get(s2_116246, NM(244), SITE(189659)), NM(60), SITE(189660)), 0.0), listed({TX(1324), Value(1.0)}), ({ Obj* t282746 = object(3); copyInto(t282746, (less(({ const Value t282749[] = {s2_116246}; call(G.sitPay_5934, undefined, t282749, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2850), {Value((-num(({ const Value t282747[] = {s2_116246}; call(G.sitPay_5934, undefined, t282747, uint32_t(1)); }))))}) : made(SHAPE(2843), {({ const Value t282748[] = {s2_116246}; call(G.sitPay_5934, undefined, t282748, uint32_t(1)); })}))); t282746->put(NM(717), element(get(get(s2_116246, NM(244), SITE(189661)), NM(60), SITE(189662)), 1.0)); t282746->put(NM(442), ((equal(get(get(s2_116246, NM(244), SITE(189691)), NM(152), SITE(189692)), TX(3045)) && ({ Value t282761 = get(s2_116246, NM(2121), SITE(189693)); less(t282761, Value((-num(({ const Value t282760[] = {s2_116246}; call(G.sitPay_5934, undefined, t282760, uint32_t(1)); })))), 0); })) ? TX(3527) : (truthy(({ const bool t282759 = equal(get(get(s2_116246, NM(244), SITE(189688)), NM(152), SITE(189689)), TX(16139)); !t282759 ? Value(t282759) : get(s2_116246, NM(2285), SITE(189690)); })) ? TX(3618) : (truthy(({ const Value t282758 = ({ const Value t282756 = listed({TX(4933), TX(1403), TX(13598), TX(16164), TX(769), TX(772)}); ({ const Value t282757[] = {get(get(s2_116246, NM(244), SITE(189684)), NM(152), SITE(189685))}; invoke(t282756, NM(443), SITE(189686), t282757, uint32_t(1)); }); }); !truthy(t282758) ? t282758 : Value(!truthy(get(s2_116246, NM(2188), SITE(189687)))); })) ? TX(3200) : ((((((equal(get(get(s2_116246, NM(244), SITE(189669)), NM(152), SITE(189670)), TX(3371)) && less(get(s2_116246, NM(2121), SITE(189671)), Value(5.0), 0)) || (equal(get(get(s2_116246, NM(244), SITE(189672)), NM(152), SITE(189673)), TX(178)) && less(get(s2_116246, NM(2121), SITE(189674)), Value(120.0), 0))) || (equal(get(get(s2_116246, NM(244), SITE(189675)), NM(152), SITE(189676)), TX(970)) && less(get(s2_116246, NM(2121), SITE(189677)), Value(60.0), 0))) || (equal(get(get(s2_116246, NM(244), SITE(189678)), NM(152), SITE(189679)), TX(1105)) && less(get(s2_116246, NM(2121), SITE(189680)), Value(90.0), 0))) || (equal(get(get(s2_116246, NM(244), SITE(189681)), NM(152), SITE(189682)), TX(3071)) && less(get(s2_116246, NM(2121), SITE(189683)), Value(400.0), 0))) ? TX(3527) : (truthy(({ const Value t282755 = ({ const Value t282751 = ({ Value t282750 = G.SITS4_5936; element(t282750, get(get(s2_116246, NM(244), SITE(189663)), NM(152), SITE(189664))); }); ({ const Value t282752[] = {s2_116246}; invoke(t282751, NM(1336), SITE(189665), t282752, uint32_t(1)); }); }); truthy(t282755) ? t282755 : ({ const Value t282753 = listed({TX(1075), TX(16139), TX(16140)}); ({ const Value t282754[] = {get(get(s2_116246, NM(244), SITE(189666)), NM(152), SITE(189667))}; invoke(t282753, NM(443), SITE(189668), t282754, uint32_t(1)); }); }); })) ? TX(2) : TX(16141))))))); Value{t282746}; })}; call(G.ch_6013, undefined, t282745, uint32_t(3)); }), ({ const Value t282762[] = {element(get(get(s2_116246, NM(244), SITE(189694)), NM(129), SITE(189695)), 0.0), listed({TX(1324), Value(0.0)}), made(SHAPE(852), {element(get(get(s2_116246, NM(244), SITE(189696)), NM(129), SITE(189697)), 1.0)})}; call(G.ch_6013, undefined, t282762, uint32_t(3)); })})})}; invoke(t282743, NM(2), SITE(189698), t282744, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_116246, NM(2159), SITE(189699)), SITE(189700)))) {
(void)({ const Value t282763 = g_116247; ({ const Value t282764[] = {made(SHAPE(850), {glue({TX(16305), ({ const Value t282765[] = {({ Value t282767; t282767 = ({ const Value t282768 = element(get(s2_116246, NM(1516), SITE(189701)), 0.0); if (t282768.none()) goto L282766; get(t282768, NM(532), SITE(189702)); }); L282766: t282767; })}; call(G.ride5_5782, undefined, t282765, uint32_t(1)); })}), TX(16306), ({ Arr* t282769 = array(2); spread(t282769, ({ const Value t282770 = get(s2_116246, NM(2159), SITE(189703)); ({ const Value t282771[] = {Value(function(w20890, "", 2, {s2_116246}, 2))}; invoke(t282770, NM(16), SITE(189704), t282771, uint32_t(1)); }); })); t282769->push(({ const Value t282772[] = {TX(16307), listed({TX(16308)})}; call(G.ch_6013, undefined, t282772, uint32_t(2)); })); Value{t282769}; })})}; invoke(t282763, NM(2), SITE(189705), t282764, uint32_t(1)); }); });
}
for (Walk t282773(listed({TX(3237), TX(3236)})); t282773.next();) { Value day17_116259 = t282773.now();
{
Value l_116260 = ({ const Value t282774 = show4_116249; ({ const Value t282775[] = {Value(function(w20891, "", 1, {day17_116259}, 2))}; invoke(t282774, NM(70), SITE(189706), t282775, uint32_t(1)); }); }); Value ok2_116261 = ({ const Value t282776 = l_116260; ({ const Value t282777[] = {fits3_116251}; invoke(t282776, NM(70), SITE(189707), t282777, uint32_t(1)); }); }); double rest5_116262 = ({ Value t282778 = lengthOf(l_116260, SITE(189708)); (num(t282778) - num(lengthOf(ok2_116261, SITE(189709)))); });
if (truthy(lengthOf(l_116260, SITE(189710)))) {
(void)({ const Value t282779 = g_116247; ({ const Value t282780[] = {made(SHAPE(850), {day17_116259, (truthy(lengthOf(ok2_116261, SITE(189712))) ? (truthy(({ const double t282781 = rest5_116262; !truthy(t282781) ? Value(t282781) : Value(equal(day17_116259, TX(3236))); })) ? glue({Value(rest5_116262), TX(16309)}) : TX(2)) : (truthy(lengthOf(refs_116250, SITE(189711))) ? TX(16310) : TX(16311))), ({ const Value t282782 = ok2_116261; ({ const Value t282783[] = {Value(function(w20892, "", 1, {s2_116246, refs_116250}, 2))}; invoke(t282782, NM(16), SITE(189713), t282783, uint32_t(1)); }); })})}; invoke(t282779, NM(2), SITE(189714), t282780, uint32_t(1)); }); });
} else {
(void)({ const Value t282784 = g_116247; ({ const Value t282785[] = {made(SHAPE(850), {day17_116259, TX(16312), Value(array())})}; invoke(t282784, NM(2), SITE(189715), t282785, uint32_t(1)); }); });
}
}
}
(void)({ const Value t282786 = g_116247; ({ const Value t282787[] = {made(SHAPE(850), {TX(3125), glue({get(s2_116246, NM(2188), SITE(189716)), TX(16206)}), ({ Arr* t282788 = array(5); t282788->push(({ const Value t282789[] = {TX(16313), listed({TX(5200)}), made(SHAPE(2851), {({ const Value t282790[] = {s2_116246}; call(G.shiftPay_5869, undefined, t282790, uint32_t(1)); }), add((truthy(get(s2_116246, NM(2285), SITE(189717))) ? TX(2) : TX(16314)), TX(16315)), Value(1.0), (less(get(s2_116246, NM(2283), SITE(189718)), Value(3.0), 3) ? TX(16316) : TX(2))})}; call(G.ch_6013, undefined, t282789, uint32_t(3)); })); spread(t282788, ({ const Value t282793 = ({ const Value t282791 = get(s2_116246, NM(1516), SITE(189719)); ({ const Value t282792[] = {Value(function(w20896, "", 1, {}, 2))}; invoke(t282791, NM(70), SITE(189720), t282792, uint32_t(1)); }); }); ({ const Value t282794[] = {Value(function(w20897, "", 1, {}, 2))}; invoke(t282793, NM(16), SITE(189721), t282794, uint32_t(1)); }); })); spread(t282788, ({ const Value t282797 = ({ const Value t282795 = get(s2_116246, NM(1516), SITE(189722)); ({ const Value t282796[] = {Value(function(w20898, "", 1, {s2_116246}, 2))}; invoke(t282795, NM(70), SITE(189723), t282796, uint32_t(1)); }); }); ({ const Value t282798[] = {Value(function(w20899, "", 1, {}, 2))}; invoke(t282797, NM(16), SITE(189724), t282798, uint32_t(1)); }); })); spread(t282788, ({ const Value t282801 = ({ const Value t282799 = get(s2_116246, NM(1516), SITE(189725)); ({ const Value t282800[] = {Value(function(w20900, "", 1, {s2_116246}, 2))}; invoke(t282799, NM(70), SITE(189726), t282800, uint32_t(1)); }); }); ({ const Value t282802[] = {Value(function(w20901, "", 1, {}, 2))}; invoke(t282801, NM(16), SITE(189727), t282802, uint32_t(1)); }); })); spread(t282788, (truthy(({ const Value t282817 = lengthOf(get(s2_116246, NM(670), SITE(189746)), SITE(189747)); truthy(t282817) ? t282817 : ({ const Value t282815 = get(s2_116246, NM(1516), SITE(189748)); ({ const Value t282816[] = {Value(function(w20902, "", 1, {}, 2))}; invoke(t282815, NM(73), SITE(189749), t282816, uint32_t(1)); }); }); })) ? listed({({ const Value t282803[] = {(truthy(lengthOf(get(s2_116246, NM(670), SITE(189729)), SITE(189730))) ? ({ const Value t282804[] = {element(get(s2_116246, NM(670), SITE(189728)), 0.0)}; call(G.jobName_5917, undefined, t282804, uint32_t(1)); }) : TX(16317)), listed({TX(3063)}), ({ Obj* t282805 = object(4); copyInto(t282805, (truthy(lengthOf(get(s2_116246, NM(670), SITE(189733)), SITE(189734))) ? made(SHAPE(2843), {get(element(get(s2_116246, NM(670), SITE(189731)), 0.0), NM(1085), SITE(189732))}) : Value(object()))); t282805->put(NM(717), (less(lengthOf(get(s2_116246, NM(670), SITE(189743)), SITE(189744)), Value(1.0), 1) ? glue({TX(16318), ({ const Value t282806[] = {({ const Value t282807[] = {element(get(s2_116246, NM(670), SITE(189735)), 1.0)}; call(G.jobName_5917, undefined, t282807, uint32_t(1)); })}; call(G.low6_5831, undefined, t282806, uint32_t(1)); }), TX(2835), ({ const Value t282808[] = {get(element(get(s2_116246, NM(670), SITE(189736)), 1.0), NM(1085), SITE(189737))}; call(G.money_5756, undefined, t282808, uint32_t(1)); }), TX(2884)}) : (truthy(lengthOf(get(s2_116246, NM(670), SITE(189741)), SITE(189742))) ? TX(16319) : glue({TX(16320), ({ const Value t282809[] = {({ Value t282811; t282811 = ({ const Value t282814 = ({ const Value t282812 = get(s2_116246, NM(1516), SITE(189738)); ({ const Value t282813[] = {Value(function(w20903, "", 1, {}, 2))}; invoke(t282812, NM(208), SITE(189739), t282813, uint32_t(1)); }); }); if (t282814.none()) goto L282810; get(t282814, NM(532), SITE(189740)); }); L282810: t282811; })}; call(G.ride5_5782, undefined, t282809, uint32_t(1)); }), TX(2884)})))); t282805->put(NM(2188), Value(1.0)); t282805->put(NM(442), (truthy(get(s2_116246, NM(2188), SITE(189745))) ? TX(2) : TX(3200))); Value{t282805}; })}; call(G.go_6014, undefined, t282803, uint32_t(3)); })}) : Value(array()))); Value{t282788}; })})}; invoke(t282786, NM(2), SITE(189750), t282787, uint32_t(1)); }); });
{
Value q2_116276 = ({ const Value t282818 = G.WAY6_6023; ({ const Value t282819[] = {s2_116246}; invoke(t282818, NM(778), SITE(189751), t282819, uint32_t(1)); }); });
if (truthy(q2_116276)) {
(void)({ const Value t282820 = g_116247; ({ const Value t282821[] = {made(SHAPE(850), {get(q2_116276, NM(107), SITE(189752)), get(q2_116276, NM(39), SITE(189753)), listed({({ const Value t282822[] = {get(q2_116276, NM(654), SITE(189754)), listed({TX(3298)}), made(SHAPE(852), {glue({get(q2_116276, NM(502), SITE(189755)), TX(16321)})})}; call(G.go_6014, undefined, t282822, uint32_t(3)); })})})}; invoke(t282820, NM(2), SITE(189756), t282821, uint32_t(1)); }); });
}
}
for (Walk t282823(get(s2_116246, NM(2160), SITE(189757))); t282823.next();) { Value p_116277 = t282823.now();
(void)({ const Value t282824 = g_116247; ({ const Value t282825[] = {made(SHAPE(850), {({ const Value t282826[] = {get(p_116277, NM(1633), SITE(189758))}; call(G.cap3_5830, undefined, t282826, uint32_t(1)); }), glue({get(p_116277, NM(39), SITE(189759)), TX(3039), get(p_116277, NM(219), SITE(189760)), TX(2938), get(p_116277, NM(1328), SITE(189761)), TX(16322), get(p_116277, NM(1091), SITE(189762)), TX(3039), ({ const Value t282827[] = {Value(({ Value t282828 = get(p_116277, NM(1085), SITE(189763)); (num(t282828) - num(get(p_116277, NM(145), SITE(189764)))); }))}; call(G.money_5756, undefined, t282827, uint32_t(1)); }), TX(2884)}), Value(array())})}; invoke(t282824, NM(2), SITE(189765), t282825, uint32_t(1)); }); });
}
(void)({ const Value t282829 = g_116247; ({ const Value t282830[] = {made(SHAPE(847), {TX(2), listed({({ const Value t282831[] = {(({ Value t282832 = get(s2_116246, NM(2136), SITE(189766)); less(t282832, Value(G.WEEKS_5750), 3); }) ? TX(3941) : TX(3942)), listed({TX(3167)}), ({ Obj* t282833 = object(3); t282833->put(NM(717), ({ const Value t282839 = ({ const Value t282837 = listed({(!truthy(get(s2_116246, NM(2285), SITE(189767))) ? TX(16323) : TX(2)), ({ const Value t282835 = ({ const Value t282834[] = {s2_116246}; call(G.weekText_5956, undefined, t282834, uint32_t(1)); }); ({ const Value t282836[] = {TX(2835)}; invoke(t282835, NM(17), SITE(189768), t282836, uint32_t(1)); }); })}); ({ const Value t282838[] = {global(NM(332), SITE(189769))}; invoke(t282837, NM(70), SITE(189770), t282838, uint32_t(1)); }); }); ({ const Value t282840[] = {TX(67)}; invoke(t282839, NM(17), SITE(189771), t282840, uint32_t(1)); }); })); t282833->put(NM(2191), Value(true)); copyInto(t282833, ({ const Value t282841[] = {({ const Value t282842[] = {({ const Value t282844 = ({ const Value t282843[] = {s2_116246}; call(G.weekSum_5955, undefined, t282843, uint32_t(1)); }); ({ const Value t282845[] = {Value(function(w20904, "", 1, {}, 2))}; invoke(t282844, NM(16), SITE(189772), t282845, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t282842, uint32_t(1)); })}; call(G.net4_5957, undefined, t282841, uint32_t(1)); })); Value{t282833}; })}; call(G.ch_6013, undefined, t282831, uint32_t(3)); })})})}; invoke(t282829, NM(2), SITE(189773), t282830, uint32_t(1)); }); });
return made(SHAPE(2852), {TX(3167), ({ const Value t282846[] = {get(s2_116246, NM(2254), SITE(189774))}; call(G.movesText_5836, undefined, t282846, uint32_t(1)); }), glue({TX(3912), get(s2_116246, NM(652), SITE(189775)), TX(16273), get(s2_116246, NM(2136), SITE(189776)), TX(2938), Value(G.WEEKS_5750)}), ({ const Value t282852 = ({ Value t282848; t282848 = ({ const Value t282851 = ({ const Value t282849 = get(s2_116246, NM(2293), SITE(189777)); ({ const Value t282850[] = {Value((-1.0))}; invoke(t282849, NM(81), SITE(189778), t282850, uint32_t(1)); }); }); if (t282851.none()) goto L282847; get(t282851, NM(174), SITE(189779)); }); L282847: t282848; }); truthy(t282852) ? t282852 : TX(2); }), g_116247, G.SCREENS_6016});
}
// function 176714
Value w20922(const Call& c) { Globals& G = *now_; (void)c;     Value x_116342 = c[0]; 
return get(({ Value t283311 = G.FAULTS_5789; element(t283311, get(x_116342, NM(116), SITE(190255))); }), NM(1126), SITE(190256));
}
// function 176752
Value w20963(const Call& c) { (void)c;   const Value now6_116411 = c.fn->held_()[0];  Value h4_116413 = c[0]; 
return Value(!equal(h4_116413, now6_116411));
}
// settle 176855
Value w21029(const Call& c) { Globals& G = *now_; (void)c;     Value s0_116516 = c[0]; Value res_116517 = c[1]; 
Value s2_116518 = ({ const Value t284091[] = {s0_116516}; call(global(NM(2203), SITE(191046)), undefined, t284091, uint32_t(1)); });
(void)({ const Value t284092 = G.WAY6_6023; ({ const Value t284093[] = {s2_116518, res_116517}; invoke(t284092, NM(2245), SITE(191047), t284093, uint32_t(2)); }); });
return s2_116518;
}
// function 177813
Value w21132(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116761 = c[0]; 
return ({ const Value t284795[] = {p3_116761, listed({listed({TX(16779), Value(0.15), Value(0.12)}), listed({TX(16780), Value(0.055), Value(0.062), TX(12178)})})}; call(G.plate4_2474, undefined, t284795, uint32_t(2)); });
}
// function 177853
Value w21142(const Call& c) { (void)c;     Value c2_116789 = c[0]; 
return ({ const Value t284859 = c2_116789; ({ const Value t284860[] = {TX(4103), Value(function(w21143, "", 1, {c2_116789}, 2))}; invoke(t284859, NM(2445), SITE(192026), t284860, uint32_t(2)); }); });
}
// sparks2 178194
Value w21194(const Call& c) { (void)c;     Value x_116948 = c[0]; Value X_116949 = c[1]; Value Y_116950 = c[2]; Value k_116951 = c[3]; Value t_116952 = c[4]; Value n3_116953 = c[5]; Value t285317 = c[6]; if (t285317.undef()) t285317 = Value(0.9); Value reach9_116954 = t285317; 
(void)({ const Value t285318 = TX(225); set(x_116948, NM(325), t285318, SITE(192463)); t285318; });
{ double i_116955 = 0.0;
for (; less(Value(i_116955), n3_116953, 0); (i_116955 = (i_116955 + 1.0))) {
{
const Value t285320 = listOf(f380(t_116952, Value(2.3), Value(i_116955), Value(5.0))); Value u_116956 = element(t285320, 0.0); Value r4_116957 = element(t285320, 1.0); double vx_116958 = (((num(({ const Value t285321[] = {Value(1.0)}; call(r4_116957, undefined, t285321, uint32_t(1)); })) - 0.5) * 2.4) * num(reach9_116954)); double vy_116959 = (num(({ const Value t285322[] = {Value(2.0)}; call(r4_116957, undefined, t285322, uint32_t(1)); })) * 1.6); double a2_116960 = (vx_116958 * num(u_116956)); double b_116961 = ({ double t285323 = (vy_116959 * num(u_116956)); (t285323 - ((2.6 * num(u_116956)) * num(u_116956))); }); double d_116962 = 0.03;
(void)({ const Value t285324 = glue({TX(348), Value(double(i32((200.0 - (90.0 * num(u_116956)))) | i32(0.0))), TX(1), Value(double(i32((110.0 - (80.0 * num(u_116956)))) | i32(0.0))), TX(1), Value((1.0 - num(u_116956))), TX(22)}); set(x_116948, NM(289), t285324, SITE(192464)); t285324; });
(void)({ const double t285325 = Jmax(1.0, (0.014 * num(k_116951))); set(x_116948, NM(290), Value(t285325), SITE(192465)); t285325; });
(void)({ const Value t285326 = x_116948; invoke(t285326, NM(119), SITE(192466), nullptr, uint32_t(0)); });
(void)({ const Value t285327 = x_116948; ({ const Value t285328[] = {add(X_116949, Value((a2_116960 * num(k_116951)))), Value((num(Y_116950) - (b_116961 * num(k_116951))))}; invoke(t285327, NM(326), SITE(192467), t285328, uint32_t(2)); }); });
(void)({ const Value t285329 = x_116948; ({ const Value t285330[] = {add(X_116949, Value(((a2_116960 + (vx_116958 * d_116962)) * num(k_116951)))), Value((num(Y_116950) - ((b_116961 + ((vy_116959 - (5.2 * num(u_116956))) * d_116962)) * num(k_116951))))}; invoke(t285329, NM(276), SITE(192468), t285330, uint32_t(2)); }); });
(void)({ const Value t285331 = x_116948; invoke(t285331, NM(291), SITE(192469), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 178361
Value w21214(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116993 = c.fn->held_()[0];  Value p2_116995 = c[0]; 
return ({ const Value t285421[] = {p2_116995, made(SHAPE(2933), {get(c2_116993, NM(174), SITE(192585)), get(get(c2_116993, NM(103), SITE(192586)), NM(2493), SITE(192587))})}; call(G.plant2_2482, undefined, t285421, uint32_t(2)); });
}
// lies2 178567
Value w21285(const Call& c) { (void)c;     Value t_117087 = c[0]; Value who3_117088 = c[1]; Value x_117089 = c[2]; Value d_117090 = c[3]; Value t285561 = c[4]; if (t285561.undef()) t285561 = Value(object()); Value o_117091 = t285561; 
return ({ Obj* t285562 = object(7); t285562->put(NM(425), who3_117088); t285562->put(NM(7), x_117089); t285562->put(NM(370), d_117090); t285562->put(NM(361), TX(16827)); t285562->put(NM(174), t_117087); t285562->put(NM(176), Value(1.0)); copyInto(t285562, o_117091); Value{t285562}; });
}
// function 178586
Value w21287(const Call& c) { (void)c;   const Value x_117092 = c.fn->held_()[0]; const Value pull2_117094 = c.fn->held_()[1];  Value p_117095 = c[0]; 
(void)({ const Value t285564 = p_117095; ({ const Value t285565[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t285564, NM(239), SITE(192730), t285565, uint32_t(3)); }); });
for (Walk t285566(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t285566.next();) { const Value t285567 = listOf(t285566.now()); Value a2_117096 = element(t285567, 0.0); Value r4_117097 = element(t285567, 1.0);
(void)({ const Value t285568 = p_117095; ({ const Value t285569[] = {({ Value t285570 = add(x_117092, a2_117096); add(t285570, Value((0.012 * num(pull2_117094)))); }), Value(0.0), Value(function(w21288, "", 1, {}, 2)), add(r4_117097, Value((0.05 * num(pull2_117094))))}; invoke(t285568, NM(638), SITE(192731), t285569, uint32_t(4)); }); });
}
return undefined;
}
// function 178839
Value w21306(const Call& c) { (void)c;     Value p2_117153 = c[0]; 
(void)({ const Value t285780 = p2_117153; ({ const Value t285781[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(16868)}; invoke(t285780, NM(61), SITE(192837), t285781, uint32_t(5)); }); });
(void)({ const Value t285782 = p2_117153; ({ const Value t285783[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(4145), Value(0.006)}; invoke(t285782, NM(117), SITE(192838), t285783, uint32_t(3)); }); });
(void)({ const Value t285784 = p2_117153; ({ const Value t285785[] = {TX(16869), Value(0.0), Value(0.015), Value(0.05), TX(4605)}; invoke(t285784, NM(174), SITE(192839), t285785, uint32_t(5)); }); });
(void)({ const Value t285786 = p2_117153; ({ const Value t285787[] = {TX(13364), Value(0.0), Value((-0.045)), Value(0.05), TX(4605)}; invoke(t285786, NM(174), SITE(192840), t285787, uint32_t(5)); }); });
return undefined;
}
// function 179367
Value w21364(const Call& c) { (void)c;     Value c2_117311 = c[0]; 
double u_117312 = (0.5 + (0.5 * std::sin((num(get(c2_117311, NM(174), SITE(193146))) * 0.23)))); Value q2_117313 = get(get(get(c2_117311, NM(892), SITE(193147)), NM(81), SITE(193148)), NM(2228), SITE(193149));
(void)({ const Value t286198 = get(c2_117311, NM(124), SITE(193150)); ({ const Value t286199[] = {({ const Value t286200 = c2_117311; ({ const Value t286201[] = {add(get(q2_117313, NM(7), SITE(193151)), Value(0.93))}; invoke(t286200, NM(481), SITE(193152), t286201, uint32_t(1)); }); }), Value(({ Value t286202 = get(get(c2_117311, NM(806), SITE(193153)), NM(456), SITE(193154)); (num(t286202) - (2.95 * num(get(get(c2_117311, NM(806), SITE(193155)), NM(152), SITE(193156))))); })), Value(function(w21365, "", 1, {Value(u_117312)}, 2))}; invoke(t286198, NM(81), SITE(193157), t286199, uint32_t(3)); }); });
return undefined;
}
// at 179588
Value w21393(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117417 = c.fn->held_()[0]; const Value t0_117419 = c.fn->held_()[1]; const Value x_117418 = c.fn->held_()[2];  Value t_117420 = c[0]; 
return made(SHAPE(2943), {({ const Value t286380 = w_117417; ({ const Value t286381[] = {t_117420}; invoke(t286380, NM(81), SITE(193291), t286381, uint32_t(1)); }); }), made(SHAPE(2944), {Value(less(t_117420, t0_117419, 0)), ({ const Value t286382[] = {t_117420, t0_117419, add(t0_117419, Value(2.4))}; call(G.on5_6106, undefined, t286382, uint32_t(3)); })}), (truthy(({ const Value t286383[] = {t_117420, t0_117419, add(t0_117419, Value(2.4))}; call(G.on5_6106, undefined, t286383, uint32_t(3)); })) ? listed({Value(function(w21394, "", 1, {x_117418, t_117420}, 2))}) : Value(array()))});
}
// function 179588
Value w21394(const Call& c) { (void)c;   const Value x_117418 = c.fn->held_()[0]; const Value t_117420 = c.fn->held_()[1];  Value p_117421 = c[0]; 
(void)({ const Value t286384 = p_117421; ({ const Value t286385[] = {add(x_117418, Value(0.3)), Value(1.36), Value(function(w21395, "", 1, {t_117420}, 2)), Value((-0.5)), Value(0.95)}; invoke(t286384, NM(638), SITE(193292), t286385, uint32_t(5)); }); });
(void)({ const Value t286386 = p_117421; ({ const Value t286387[] = {add(x_117418, Value(0.52)), Value(1.02), Value(function(w21396, "", 1, {}, 2))}; invoke(t286386, NM(638), SITE(193293), t286387, uint32_t(3)); }); });
(void)({ const Value t286388 = p_117421; ({ const Value t286389[] = {listed({listed({add(x_117418, Value(0.54)), Value(1.36)}), listed({add(x_117418, Value(0.54)), Value(1.12)})}), TX(16951), Value(0.012)}; invoke(t286388, NM(117), SITE(193294), t286389, uint32_t(3)); }); });
return undefined;
}
// function 180228
Value w21514(const Call& c) { (void)c;   const Value n3_117592 = c.fn->held_()[0]; const double pk_117596 = num(c.fn->held_()[1]);  Value p2_117598 = c[0]; 
(void)({ const Value t286894 = p2_117598; ({ const Value t286895[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16992), Value(0.014)}; invoke(t286894, NM(117), SITE(193713), t286895, uint32_t(3)); }); });
(void)({ const Value t286896 = p2_117598; ({ const Value t286897[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16992), Value(0.014)}; invoke(t286896, NM(117), SITE(193714), t286897, uint32_t(3)); }); });
(void)({ const Value t286898 = p2_117598; ({ const Value t286899[] = {TX(16993), (truthy(n3_117592) ? TX(16994) : TX(16995))}; invoke(t286898, NM(473), SITE(193715), t286899, uint32_t(2)); }); });
(void)({ const Value t286900 = p2_117598; ({ const Value t286901[] = {Value(0.13), Value((0.38 - (pk_117596 * 1.6))), Value(0.035), (truthy(n3_117592) ? TX(16994) : TX(16995))}; invoke(t286900, NM(171), SITE(193716), t286901, uint32_t(4)); }); });
(void)({ const Value t286902 = p2_117598; ({ const Value t286903[] = {Value(0.11), Value((0.41 - (pk_117596 * 1.6))), Value(0.05), Value(0.025), TX(16996), Value(0.0)}; invoke(t286902, NM(61), SITE(193717), t286903, uint32_t(6)); }); });
(void)({ const Value t286904 = p2_117598; ({ const Value t286905[] = {listed({listed({Value(0.16), Value((0.39 - (pk_117596 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_117596 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_117596 * 1.6)))})}), TX(4542), Value(0.0)}; invoke(t286904, NM(124), SITE(193718), t286905, uint32_t(3)); }); });
return undefined;
}
// function 180348
Value w21537(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117646 = c.fn->held_()[0]; const Value s2_117647 = c.fn->held_()[1];  Value p2_117649 = c[0]; 
(void)({ const Value t287016 = p2_117649; ({ const Value t287017[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t287018 = p2_117649; ({ const Value t287019[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(2716)}), listed({Value(0.3), TX(17002)}), listed({Value(1.0), TX(5809)})}; invoke(t287018, NM(127), SITE(193811), t287019, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t287016, NM(61), SITE(193812), t287017, uint32_t(7)); }); });
(void)({ const Value t287020 = p2_117649; ({ const Value t287021[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(17003), TX(17004), Value(0.01)}; invoke(t287020, NM(61), SITE(193813), t287021, uint32_t(7)); }); });
(void)({ const Value t287022 = p2_117649; ({ const Value t287023[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(17005), TX(4461), Value(0.008)}; invoke(t287022, NM(61), SITE(193814), t287023, uint32_t(7)); }); });
(void)({ const Value t287024 = p2_117649; ({ const Value t287025[] = {Value(0.49), Value(0.765), Value(0.033), TX(17005)}; invoke(t287024, NM(171), SITE(193815), t287025, uint32_t(4)); }); });
(void)({ const Value t287026 = p2_117649; ({ const Value t287027[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_117646) * (truthy(get(s2_117647, NM(1725), SITE(193816))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_117646) * (truthy(get(s2_117647, NM(1725), SITE(193817))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_6192, Value(0.008)}; invoke(t287026, NM(117), SITE(193818), t287027, uint32_t(3)); }); });
(void)({ const Value t287028 = p2_117649; ({ const Value t287029[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_117647, NM(1725), SITE(193819))) ? TX(12229) : TX(17006)), Value(0.0)}; invoke(t287028, NM(171), SITE(193820), t287029, uint32_t(5)); }); });
(void)({ const Value t287030 = p2_117649; ({ const Value t287031[] = {Value(0.3), Value(0.38), Value(0.22), TX(1867)}; invoke(t287030, NM(171), SITE(193821), t287031, uint32_t(4)); }); });
(void)({ const Value t287032 = p2_117649; ({ const Value t287033[] = {Value(0.3), Value(0.38), Value(0.175), TX(17007)}; invoke(t287032, NM(171), SITE(193822), t287033, uint32_t(4)); }); });
(void)({ const Value t287034 = get(p2_117649, NM(7), SITE(193823)); invoke(t287034, NM(35), SITE(193824), nullptr, uint32_t(0)); });
(void)({ const Value t287035 = get(p2_117649, NM(7), SITE(193825)); invoke(t287035, NM(119), SITE(193826), nullptr, uint32_t(0)); });
(void)({ const Value t287036 = get(p2_117649, NM(7), SITE(193827)); ({ const Value t287037[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU75_6188}; invoke(t287036, NM(275), SITE(193828), t287037, uint32_t(5)); }); });
(void)({ const Value t287038 = get(p2_117649, NM(7), SITE(193829)); invoke(t287038, NM(121), SITE(193830), nullptr, uint32_t(0)); });
if (truthy(get(s2_117647, NM(1725), SITE(193831)))) {
(void)({ const Value t287039 = p2_117649; ({ const Value t287040[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_117646) * 5.0))))), TX(17008), Value(0.0)}; invoke(t287039, NM(61), SITE(193832), t287040, uint32_t(6)); }); });
}
double a2_117650 = (truthy(get(s2_117647, NM(1725), SITE(193833))) ? (num(t_117646) * 5.4) : 0.6);
for (Walk t287041(listed({listed({Value(0.0), TX(4143)}), listed({Value(1.0), TX(4527)}), listed({Value(2.0), TX(4579)}), listed({Value(3.0), TX(4525)})})); t287041.next();) { const Value t287042 = listOf(t287041.now()); Value n3_117651 = element(t287042, 0.0); Value c2_117652 = element(t287042, 1.0);
(void)({ const Value t287043 = p2_117649; ({ const Value t287044[] = {Value((0.3 + (0.1 * std::cos((a2_117650 + (num(n3_117651) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_117650 + (num(n3_117651) * 1.6)))))), Value(0.07), Value(0.045), c2_117652, Value(0.0)}; invoke(t287043, NM(472), SITE(193834), t287044, uint32_t(6)); }); });
}
if (truthy(get(s2_117647, NM(2410), SITE(193835)))) {
(void)({ const Value t287045 = p2_117649; ({ const Value t287046[] = {Value((0.3 + (0.1 * std::cos((a2_117650 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_117650 + 3.0))))), Value(function(w21538, "", 1, {}, 2)), Value(a2_117650)}; invoke(t287045, NM(638), SITE(193836), t287046, uint32_t(4)); }); });
}
(void)({ const Value t287047 = get(p2_117649, NM(7), SITE(193837)); invoke(t287047, NM(40), SITE(193838), nullptr, uint32_t(0)); });
(void)({ const Value t287048 = p2_117649; ({ const Value t287049[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1913), Value(0.016)}; invoke(t287048, NM(275), SITE(193839), t287049, uint32_t(7)); }); });
(void)({ const Value t287050 = p2_117649; ({ const Value t287051[] = {TX(17009), Value(0.3), Value(0.06), Value(0.035), TX(4432)}; invoke(t287050, NM(174), SITE(193840), t287051, uint32_t(5)); }); });
return undefined;
}
// function 180962
Value w21597(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117801 = c[0]; 
double u_117802 = Jmod((num(get(c2_117801, NM(174), SITE(194132))) * 0.13), 1.0); Value a2_117803 = ({ const Value t287532[] = {Value((num(get(get(c2_117801, NM(892), SITE(194133)), NM(12), SITE(194134))) - 0.1)), add(get(get(c2_117801, NM(892), SITE(194135)), NM(12), SITE(194136)), Value(0.9)), Value(((u_117802 < 0.7) ? (u_117802 / 0.7) : 1.0))}; call(G.mix23_6190, undefined, t287532, uint32_t(3)); });
if ((!equal(get(get(c2_117801, NM(103), SITE(194137)), NM(1468), SITE(194138)), TX(4370)) && !equal(get(get(c2_117801, NM(103), SITE(194139)), NM(1468), SITE(194140)), TX(4373)))) {
return undefined;
}
(void)({ const Value t287533 = get(c2_117801, NM(124), SITE(194141)); ({ const Value t287534[] = {({ const Value t287535 = c2_117801; ({ const Value t287536[] = {a2_117803}; invoke(t287535, NM(481), SITE(194142), t287536, uint32_t(1)); }); }), Value(({ Value t287538 = get(get(c2_117801, NM(806), SITE(194143)), NM(8), SITE(194144)); (num(t287538) - ({ double t287537 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_117801, NM(174), SITE(194145))) * 2.0)))) * ((u_117802 < 0.7) ? 1.0 : 0.0))); (t287537 * num(get(get(c2_117801, NM(806), SITE(194146)), NM(152), SITE(194147)))); })); })), Value(function(w21598, "", 1, {c2_117801, Value(u_117802)}, 2))}; invoke(t287533, NM(81), SITE(194148), t287534, uint32_t(3)); }); });
return undefined;
}
// at 181102
Value w21613(const Call& c) { (void)c;   const Value a2_117842 = c.fn->held_()[0];  Value t_117844 = c[0]; 
Value q2_117845 = ({ const Value t287640 = a2_117842; ({ const Value t287641[] = {t_117844}; invoke(t287640, NM(81), SITE(194247), t287641, uint32_t(1)); }); });
return ({ Obj* t287642 = object(2); copyInto(t287642, q2_117845); t287642->put(NM(158), ({ Arr* t287643 = array(1); spread(t287643, ({ const Value t287644 = get(q2_117845, NM(158), SITE(194248)); truthy(t287644) ? t287644 : Value(array()); })); Value{t287643}; })); Value{t287642}; });
}
// things 181268
Value w21672(const Call& c) { (void)c;      
return Value(array());
}
// fell 181806
Value w21755(const Call& c) { Globals& G = *now_; (void)c;     Value d_118228 = c[0]; 
return made(SHAPE(2974), {glue({(equal(get(d_118228, NM(152), SITE(194912)), TX(4686)) ? TX(17225) : ({ const Value t288755 = get(({ Value t288754 = G.DOOMED_131; element(t288754, get(d_118228, NM(152), SITE(194909))); }), NM(594), SITE(194910)); ({ const Value t288756[] = {regex(TX(17226), ""), TX(394)}; invoke(t288755, NM(1662), SITE(194911), t288756, uint32_t(2)); }); })), TX(17227)}), (equal(get(d_118228, NM(2237), SITE(194916)), TX(3179)) ? listed({({ Obj* t288757 = object(6); copyInto(t288757, d_118228); t288757->put(NM(647), TX(2387)); t288757->put(NM(1145), TX(3336)); t288757->put(NM(633), ({ const Value t288758 = get(d_118228, NM(633), SITE(194913)); !t288758.none() ? t288758 : Value(14.0); })); t288757->put(NM(729), Value(0.0)); t288757->put(NM(1112), Value(function(w21756, "play", 1, {d_118228}, 2))); Value{t288757}; })}) : (equal(get(d_118228, NM(2237), SITE(194915)), TX(3063)) ? listed({({ Obj* t288759 = object(6); copyInto(t288759, d_118228); t288759->put(NM(647), TX(2387)); t288759->put(NM(1145), TX(17228)); t288759->put(NM(633), Value(15.0)); t288759->put(NM(729), Value(0.0)); t288759->put(NM(1112), Value(function(w21757, "play", 1, {d_118228}, 2))); Value{t288759}; })}) : listed({({ Obj* t288760 = object(5); copyInto(t288760, d_118228); t288760->put(NM(647), (equal(get(d_118228, NM(2237), SITE(194914)), TX(3011)) ? TX(3161) : TX(2387))); t288760->put(NM(1145), TX(3638)); t288760->put(NM(633), Value(15.0)); t288760->put(NM(1112), Value(function(w21758, "play", 1, {d_118228}, 2))); Value{t288760}; })})))});
}
// backseat 181997
Value w21780(const Call& c) { (void)c;     Value p_118274 = c[0]; Value x_118275 = c[1]; Value y_118276 = c[2]; 
(void)({ const Value t288856 = p_118274; ({ const Value t288857[] = {Value((num(x_118275) - 0.9)), Value((num(y_118276) - 0.7)), Value(1.8), Value(1.4), TX(376), Value(0.0)}; invoke(t288856, NM(61), SITE(194974), t288857, uint32_t(6)); }); });
(void)({ const Value t288858 = p_118274; ({ const Value t288859[] = {x_118275, y_118276, Value(function(w21781, "", 1, {}, 2))}; invoke(t288858, NM(638), SITE(194975), t288859, uint32_t(3)); }); });
return undefined;
}
// onlooker 182955
Value w21811(const Call& c) { (void)c;     Value t_118395 = c[0]; Value c2_118396 = c[1]; Value d_118397 = c[2]; Value t289010 = c[3]; if (t289010.undef()) t289010 = Value(({ Value t289011 = get(get(c2_118396, NM(678), SITE(195076)), NM(186), SITE(195077)); (num(t289011) - (num(d_118397) * 0.9)); })); Value x_118398 = t289010; 
return ({ Value t289012 = (equal(get(c2_118396, NM(425), SITE(195078)), TX(3161)) ? TX(1403) : TX(3637)); Value t289013 = (less(t_118395, Value(7.1), 0) ? listed({listed({Value(0.0), x_118398, TX(1400)})}) : listed({listed({Value(7.1), x_118398, TX(1400)}), listed({Value(8.9), x_118398, TX(509), Value(object())}), listed({Value(9.6), Value((num(x_118398) - (num(d_118397) * 0.6))), TX(272)}), listed({Value(11.3), Value((num(x_118398) - (num(d_118397) * 0.6))), TX(1432)})})); f6115(t_118395, t289012, t289013, made(SHAPE(1029), {d_118397, Value(1.0)})); });
}
// at 182959
Value w21821(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_118399 = c.fn->held_()[0];  Value t_118413 = c[0]; 
return ({ const Value t289038 = a2_118399; ({ const Value t289039[] = {Value(({ double t289040 = G.HALF9_6315; Jmax(t289040, num(add(t_118413, Value(G.HALF9_6315)))); }))}; invoke(t289038, NM(81), SITE(195095), t289039, uint32_t(1)); }); });
}
// function 183422
Value w21876(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118539 = c[0]; 
const Value t289299 = c2_118539; needObject(t289299); Value P15_118540 = get(t289299, NM(892), SITE(195307)); Value G23_118541 = get(t289299, NM(678), SITE(195308)); double d_118542 = (truthy(get(G23_118541, NM(148), SITE(195309))) ? (-1.0) : 1.0); double x_118543 = (truthy(get(G23_118541, NM(148), SITE(195314))) ? ({ double t289300 = (num(get(G23_118541, NM(2149), SITE(195310))) - 0.55); Jmax(t289300, num(get(P15_118540, NM(690), SITE(195311)))); }) : ({ double t289301 = (num(get(G23_118541, NM(166), SITE(195312))) - 0.15); Jmin(t289301, num(add(get(G23_118541, NM(2149), SITE(195313)), Value(0.62)))); })); Value w_118544 = ({ const Value t289302[] = {TX(3159), get(P15_118540, NM(690), SITE(195315))}; construct(G.Way2_6083, t289302, uint32_t(2)); });
(void)({ const Value t289305 = ({ const Value t289303 = w_118544; ({ const Value t289304[] = {Value(x_118543)}; invoke(t289303, NM(1136), SITE(195316), t289304, uint32_t(1)); }); }); ({ const Value t289306[] = {Value((-d_118542))}; invoke(t289305, NM(169), SITE(195317), t289306, uint32_t(1)); }); });
Value t0_118545 = get(w_118544, NM(174), SITE(195318));
(void)({ const Value t289315 = ({ const Value t289313 = ({ const Value t289311 = ({ const Value t289309 = ({ const Value t289307 = w_118544; ({ const Value t289308[] = {TX(1567), Value(2.6), made(SHAPE(1041), {made(SHAPE(1137), {Value(0.62)})})}; invoke(t289307, NM(1140), SITE(195319), t289308, uint32_t(3)); }); }); ({ const Value t289310[] = {TX(1386), Value(1.8), made(SHAPE(1041), {made(SHAPE(1137), {Value(0.1)})})}; invoke(t289309, NM(1140), SITE(195320), t289310, uint32_t(3)); }); }); ({ const Value t289312[] = {TX(1446), Value(1.8)}; invoke(t289311, NM(1140), SITE(195321), t289312, uint32_t(2)); }); }); ({ const Value t289314[] = {get(P15_118540, NM(690), SITE(195322))}; invoke(t289313, NM(1136), SITE(195323), t289314, uint32_t(1)); }); }); invoke(t289315, NM(101), SITE(195324), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118544, NM(174), SITE(195325)), listed({listed({add(t0_118545, Value(2.9)), TX(3159), TX(17265)})}), listed({listed({add(t0_118545, Value(2.7)), TX(4247), Value(0.0), Value(0.6)})}), Value(function(w21877, "at", 1, {w_118544, t0_118545}, 2))});
}
// function 183434
Value w21880(const Call& c) { (void)c;   const Value t0_118552 = c.fn->held_()[0];  Value q2_118553 = c[0]; 
return listed({Value((num(add(t0_118552, q2_118553)) - 0.02)), TX(1081), Value(0.0), Value(0.2)});
}
// at 183523
Value w21905(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_118630 = c.fn->held_()[0]; const Value h4_118628 = c.fn->held_()[1]; const Value k_118627 = c.fn->held_()[2]; const double a2_118626 = num(c.fn->held_()[3]);  Value t_118631 = c[0]; 
Value f3_118632 = ({ const Value t289542[] = {Value(((num(t_118631) - num(t0_118630)) / 0.34))}; call(G.clamp55_6323, undefined, t289542, uint32_t(1)); }); double b_118633 = (less(t_118631, add(t0_118630, Value(0.34)), 1) ? ({ double t289543 = (std::fabs(std::sin((((num(t_118631) - num(t0_118630)) - 0.34) * 11.0))) * 0.16); (t289543 * std::exp(((-((num(t_118631) - num(t0_118630)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2962), {({ const Value t289544 = h4_118628; ({ const Value t289545[] = {t_118631}; invoke(t289544, NM(81), SITE(195500), t289545, uint32_t(1)); }); }), listed({({ const Value t289546 = k_118627; ({ const Value t289547[] = {t_118631}; invoke(t289546, NM(81), SITE(195501), t289547, uint32_t(1)); }); })}), (truthy(({ const Value t289548[] = {t_118631, t0_118630, add(t0_118630, Value(2.0))}; call(G.on10_6328, undefined, t289548, uint32_t(3)); })) ? listed({Value(function(w21906, "", 1, {Value(a2_118626), f3_118632, Value(b_118633)}, 2))}) : Value(array()))});
}
// state 184734
Value w22093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_119112 = ({ const Value t291231 = ({ Value t291228; t291228 = ({ const Value t291229 = get(self, NM(2428), SITE(197105)); const Value t291230 = get(t291229, NM(219), SITE(197106)); if (t291230.none()) goto L291227; call(t291230, t291229, nullptr, uint32_t(0)); }); L291227: t291228; }); truthy(t291231) ? t291231 : construct(global(NM(745), SITE(197107)), nullptr, uint32_t(0)); }); Value q2_119113 = get(self, NM(779), SITE(197108)); Value v_119114 = get(self, NM(296), SITE(197109)); Value w_119115 = get(self, NM(337), SITE(197110)); Value r4_119116 = get(v_119114, NM(1563), SITE(197111)); Value t_119117 = get(self, NM(174), SITE(197112)); Value touch3_119118 = Value(function(w22094, "touch3", 1, {t_119117, self}, 2)); Value s2_119119 = ({ Obj* t291232 = object(8); t291232->put(NM(174), t_119117); t291232->put(NM(2458), d_119112); t291232->put(NM(633), ({ Value t291235 = ({ const Value t291233 = d_119112; invoke(t291233, NM(1389), SITE(197113), nullptr, uint32_t(0)); }); add(t291235, Value((num(({ const Value t291234 = d_119112; invoke(t291234, NM(1390), SITE(197114), nullptr, uint32_t(0)); })) / 60.0))); })); t291232->put(NM(729), ({ const Value t291236[] = {({ const Value t291237 = get(q2_119113, NM(1463), SITE(197115)); truthy(t291237) ? t291237 : Value(1.0); }), get(q2_119113, NM(2136), SITE(197116))}; call(G.wetOf_6336, undefined, t291236, uint32_t(2)); })); t291232->put(NM(1468), ({ const Value t291238[] = {get(q2_119113, NM(2136), SITE(197117))}; call(G.season4_6335, undefined, t291238, uint32_t(1)); })); t291232->put(NM(126), get(v_119114, NM(126), SITE(197118))); t291232->put(NM(2411), get(v_119114, NM(2411), SITE(197119))); copyInto(t291232, w_119115); Value{t291232}; });
if (truthy(({ Value t291239 = G.PLACE5_6283; element(t291239, get(self, NM(647), SITE(197120))); }))) {
(void)({ const Value t291240 = global(NM(50), SITE(197121)); ({ const Value t291241[] = {s2_119119, ({ Value t291243; t291243 = ({ const Value t291245 = ({ Value t291244 = G.PLACE5_6283; element(t291244, get(self, NM(647), SITE(197122))); }); const Value t291246 = get(t291245, NM(754), SITE(197123)); if (t291246.none()) goto L291242; ({ const Value t291247[] = {self, s2_119119, r4_119116, touch3_119118, Value(function(w22095, "", 1, {self}, 2))}; call(t291246, t291245, t291247, uint32_t(5)); }); }); L291242: t291243; })}; invoke(t291240, NM(55), SITE(197124), t291241, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(647), SITE(197125)), TX(3159))) {
(void)({ const Value t291248 = global(NM(50), SITE(197126)); ({ const Value t291249[] = {s2_119119, made(SHAPE(3032), {({ const Value t291250[] = {get(q2_119113, NM(532), SITE(197127))}; call(G.fires_2448, undefined, t291250, uint32_t(1)); }), Value(equal(r4_119116, TX(4100))), (equal(r4_119116, TX(17311)) ? TX(1112) : null), Value(equal(r4_119116, TX(2182))), (equal(r4_119116, TX(17312)) ? get(q2_119113, NM(2413), SITE(197128)) : null), (equal(r4_119116, TX(17314)) ? TX(17313) : get(w_119115, NM(488), SITE(197129))), (equal(r4_119116, TX(17315)) ? ({ Obj* t291251 = object(2); copyInto(t291251, get(q2_119113, NM(177), SITE(197130))); t291251->put(NM(174), Value(14.0)); Value{t291251}; }) : null), ({ Obj* t291252 = object(4); t291252->put(NM(60), get(q2_119113, NM(532), SITE(197131))); t291252->put(NM(3174), get(q2_119113, NM(1232), SITE(197132))); t291252->put(NM(129), Value((equal(get(q2_119113, NM(532), SITE(197133)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t291252, (truthy(({ const bool t291253 = equal(r4_119116, TX(17316)); !t291253 ? Value(t291253) : get(q2_119113, NM(1294), SITE(197135)); })) ? made(SHAPE(3033), {get(q2_119113, NM(1294), SITE(197134))}) : Value(0.0))); Value{t291252}; }), Value(equal(r4_119116, TX(17317))), Value(equal(r4_119116, TX(17317))), Value(equal(r4_119116, TX(17318))), Value((less(({ const Value t291254[] = {TX(4107)}; call(touch3_119118, undefined, t291254, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t291255[] = {TX(4107)}; call(touch3_119118, undefined, t291255, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t291256[] = {TX(4107)}; call(touch3_119118, undefined, t291256, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t291257[] = {TX(4103)}; call(touch3_119118, undefined, t291257, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t291261 = ({ Value t291259; t291259 = ({ const Value t291260 = get(get(self, NM(1447), SITE(197136)), NM(2553), SITE(197137)); if (t291260.none()) goto L291258; get(t291260, NM(126), SITE(197138)); }); L291258: t291259; }); truthy(t291261) ? t291261 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t291266 = ({ Value t291264; t291264 = ({ const Value t291265 = get(get(self, NM(1447), SITE(197139)), NM(4449), SITE(197140)); if (t291265.none()) goto L291263; get(t291265, NM(126), SITE(197141)); }); L291263: t291264; }); truthy(t291266) ? t291266 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t291262[] = {TX(17319)}; call(touch3_119118, undefined, t291262, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_119117) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t291270 = ({ Value t291268; t291268 = ({ const Value t291269 = get(get(self, NM(1447), SITE(197142)), NM(4450), SITE(197143)); if (t291269.none()) goto L291267; get(t291269, NM(126), SITE(197144)); }); L291267: t291268; }); truthy(t291270) ? t291270 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t291271[] = {TX(17308)}; call(touch3_119118, undefined, t291271, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t291275 = ({ Value t291273; t291273 = ({ const Value t291274 = get(get(self, NM(1447), SITE(197145)), NM(1672), SITE(197146)); if (t291274.none()) goto L291272; get(t291274, NM(126), SITE(197147)); }); L291272: t291273; }); truthy(t291275) ? t291275 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t291276[] = {TX(4090)}; call(touch3_119118, undefined, t291276, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2268), SITE(197148)), (({ Value t291282 = ({ Value t291279; t291279 = ({ const Value t291280 = get(get(self, NM(2855), SITE(197156)), NM(159), SITE(197157)); if (t291280.none()) goto L291278; get(t291280, NM(1463), SITE(197158)); }); L291278: t291279; }); equal(t291282, ({ const Value t291281 = get(q2_119113, NM(1463), SITE(197159)); truthy(t291281) ? t291281 : Value(0.0); })); }) ? get(({ const Value t291277[] = {get(get(get(self, NM(2855), SITE(197149)), NM(159), SITE(197150)), NM(532), SITE(197151)), get(get(get(self, NM(2855), SITE(197152)), NM(159), SITE(197153)), NM(1232), SITE(197154))}; call(G.paintOf_378, undefined, t291277, uint32_t(2)); }), NM(186), SITE(197155)) : null)})}; invoke(t291248, NM(55), SITE(197160), t291249, uint32_t(2)); }); });
} else {
(void)({ const Value t291283 = global(NM(50), SITE(197161)); ({ const Value t291284[] = {s2_119119, made(SHAPE(3034), {(equal(r4_119116, TX(17320)) ? get(q2_119113, NM(1294), SITE(197162)) : null), Value((equal(r4_119116, TX(17321)) ? 1.0 : 0.0)), (equal(r4_119116, TX(17322)) ? Value(1.0) : get(w_119115, NM(1983), SITE(197163))), Value(equal(r4_119116, TX(4093))), Value(equal(r4_119116, TX(1265))), Value(equal(r4_119116, TX(11731))), Value(equal(r4_119116, TX(17323))), Value(equal(r4_119116, TX(17324))), Value(equal(r4_119116, TX(17323))), Value(equal(r4_119116, TX(17324))), Value(!truthy(double(i32(num(({ const Value t291288 = ({ Value t291286; t291286 = ({ const Value t291287 = get(get(self, NM(1447), SITE(197164)), NM(2553), SITE(197165)); if (t291287.none()) goto L291285; get(t291287, NM(126), SITE(197166)); }); L291285: t291286; }); truthy(t291288) ? t291288 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t291289[] = {TX(1370)}; call(touch3_119118, undefined, t291289, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t291291; t291291 = ({ const Value t291292 = get(self, NM(3394), SITE(197167)); if (t291292.none()) goto L291290; ({ const Value t291293[] = {Value(function(w22096, "", 1, {}, 2))}; invoke(t291292, NM(73), SITE(197168), t291293, uint32_t(1)); }); }); L291290: t291291; })) ? 0.06 : 0.0))})}; invoke(t291283, NM(55), SITE(197169), t291284, uint32_t(2)); }); });
}
}
return s2_119119;
}
// function 185509
Value w22241(const Call& c) { (void)c;   const Value d_119533 = c.fn->held_()[0];  Value c2_119534 = c[0]; 
return f6696(c2_119534, d_119533);
}
// done 185890
Value w22297(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t292776 = self; invoke(t292776, NM(113), SITE(198512), nullptr, uint32_t(0)); });
}
// rng7 185958
Value w22307(const Call& c) { (void)c;     Box* s2_119684 = box(c[0]); 
return Value(function(w22308, "", 0, {Value(reinterpret_cast<uint64_t>(s2_119684), 0)}, 2));
}
// function 185972
Value w22311(const Call& c) { (void)c;   const Value o_119693 = c.fn->held_()[0];  Value x_119694 = c[0]; Value k_119695 = c[1]; 
return f1128(x_119694, TX(1486), Value(0.0), Value(0.0), k_119695, ({ Obj* t292852 = object(2); t292852->put(NM(4), Value(1.0)); copyInto(t292852, o_119693); Value{t292852}; }));
}
// sky 185984
Value w22317(const Call& c) { Globals& G = *now_; (void)c;     Value p_119722 = c[0]; Value b_119723 = c[1]; 
return ({ const Value t292872 = p_119722; ({ const Value t292873[] = {element(b_119723, 0.0), Value(G.DEEP6_6446), Value(({ Value t292874 = element(b_119723, 1.0); (num(t292874) - num(element(b_119723, 0.0))); })), Value(({ double t292875 = G.HIGH11_6445; (t292875 - G.DEEP6_6446); })), ({ const Value t292876 = p_119722; ({ const Value t292877[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH11_6445), listed({Value(0.0), TX(17428)}), listed({Value(0.5), TX(17429)}), listed({Value(1.0), TX(17430)})}; invoke(t292876, NM(127), SITE(198586), t292877, uint32_t(7)); }); }), Value(0.0)}; invoke(t292872, NM(61), SITE(198587), t292873, uint32_t(6)); }); });
}
// goal 187026
Value w22446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294371 = self; needObject(t294371); Value w_120255 = get(t294371, NM(4), SITE(199601)); Value L5_120256 = get(t294371, NM(207), SITE(199602)); Value low9_120257 = get(t294371, NM(433), SITE(199603)); Value on14_120258 = get(t294371, NM(220), SITE(199604)); Value t_120259 = get(self, NM(174), SITE(199605)); Value P15_120261 = get(L5_120256, NM(2962), SITE(199606)); Value rest5_120262 = made(SHAPE(3069), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on14_120258)) {
return rest5_120262;
}
if (truthy(low9_120257)) {
return ({ Obj* t294372 = object(2); copyInto(t294372, rest5_120262); t294372->put(NM(125), Value(1.0)); Value{t294372}; });
}
if ((equal(on14_120258, TX(3345)) && less(t_120259, Value((G.RING2_6507 - 1.1)), 1))) {
{
if (less(t_120259, Value((num(get(G.END_6504, NM(2190), SITE(199607))) - 1.1)), 1)) {
return rest5_120262;
}
Value c2_120268 = get(L5_120256, NM(438), SITE(199608)); double s2_120269 = ({ double t294373 = (num(w_120255) * 0.6); (t294373 / num(get(c2_120268, NM(4), SITE(199609)))); });
Value g_120270 = ({ Value t294376 = ({ Value t294374 = get(c2_120268, NM(7), SITE(199610)); add(t294374, Value((num(get(c2_120268, NM(4), SITE(199611))) / 2.0))); }); Value t294377 = ({ Value t294375 = get(c2_120268, NM(8), SITE(199612)); add(t294375, Value((num(get(c2_120268, NM(4), SITE(199613))) * 0.71))); }); double t294378 = (num(w_120255) / 2.0); f22447(Value(s2_120269), t294376, t294377, t294378, (num(get(L5_120256, NM(807), SITE(199614))) * 0.53)); });
return ({ Obj* t294379 = object(3); copyInto(t294379, g_120270); t294379->put(NM(7), Value(({ Value t294380 = get(g_120270, NM(7), SITE(199615)); Jmax(num(t294380), (num(w_120255) - (num(w_120255) * s2_120269))); }))); t294379->put(NM(125), Value(1.0)); Value{t294379}; });
}
}
return ({ Obj* t294381 = object(2); copyInto(t294381, ({ Value t294384 = get(L5_120256, NM(2), SITE(199616)); Value t294385 = ({ Value t294382 = get(P15_120261, NM(7), SITE(199617)); add(t294382, Value((num(get(P15_120261, NM(4), SITE(199618))) / 2.0))); }); Value t294386 = ({ Value t294383 = get(P15_120261, NM(8), SITE(199619)); add(t294383, get(P15_120261, NM(140), SITE(199620))); }); double t294387 = (num(w_120255) / 2.0); f22447(t294384, t294385, t294386, t294387, (num(get(L5_120256, NM(807), SITE(199621))) - 16.0)); })); t294381->put(NM(125), Value(1.0)); Value{t294381}; });
}
// count 187755
Value w22542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 187989
Value w22569(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_120819 = c.fn->held_()[0]; const double gap3_120820 = num(c.fn->held_()[1]); const Value p_120817 = c.fn->held_()[2]; const Value size2_120821 = c.fn->held_()[3];  const Value t295771 = listOf(c[0]); Value at19_120822 = element(t295771, 0.0); Value what_120823 = element(t295771, 1.0); Value v_120824 = element(t295771, 2.0); Value i_120825 = c[1]; 
double u_120826 = (num(get(self, NM(174), SITE(200750))) - num(at19_120822));
if ((u_120826 <= 0.0)) {
return undefined;
}
double a2_120827 = ({ double t295773 = ({ double t295772 = (G.WIDE16_6526 / 2.0); (t295772 + ((num(i_120825) - ((num(n3_120819) - 1.0) / 2.0)) * gap3_120820)); }); (t295773 - (less(n3_120819, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_120828 = ({ Value t295777 = ({ const Value t295774 = self; ({ const Value t295775[] = {Value(a2_120827)}; invoke(t295774, NM(49), SITE(200751), t295775, uint32_t(1)); }); }); add(t295777, Value((0.14 * (1.0 - num(({ const Value t295776[] = {Value(u_120826), Value(0.0), Value(0.24)}; call(G.st5_6524, undefined, t295776, uint32_t(3)); })))))); }); double sway2_120829 = (truthy(get(self, NM(757), SITE(200752))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_120826))) * std::cos((u_120826 * 8.5))) * (truthy(Jmod(num(i_120825), 2.0)) ? 1.0 : (-1.0)))); const Value t295778 = listOf(G.SLIP_6533); Value w_120830 = element(t295778, 0.0); Value h4_120831 = element(t295778, 1.0); double lean6_120832 = ((num(({ const Value t295779[] = {Value(8.0), i_120825}; call(G.hash_268, undefined, t295779, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t295780 = p_120817; ({ const Value t295781[] = {Value((a2_120827 + 0.004)), Value((num(y_120828) - 0.004)), Value(function(w22570, "", 1, {w_120830, h4_120831}, 2)), Value((sway2_120829 + lean6_120832))}; invoke(t295780, NM(638), SITE(200753), t295781, uint32_t(4)); }); });
(void)({ const Value t295782 = p_120817; ({ const Value t295783[] = {Value(a2_120827), y_120828, Value(function(w22571, "", 1, {w_120830, h4_120831, i_120825, what_120823, size2_120821, v_120824, self}, 2)), Value((sway2_120829 + lean6_120832))}; invoke(t295782, NM(638), SITE(200754), t295783, uint32_t(4)); }); });
return undefined;
}
// function 189383
Value w22778(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121582 = c[0]; 
(void)({ const Value t297640[] = {p2_121582, Value(0.3)}; call(G.boxstand_2440, undefined, t297640, uint32_t(2)); });
return undefined;
}
// function 189427
Value w22786(const Call& c) { (void)c;     Value p2_121595 = c[0]; 
return ({ const Value t297686 = p2_121595; ({ const Value t297687[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(18010), Value(0.06)}; invoke(t297686, NM(117), SITE(201678), t297687, uint32_t(3)); }); });
}
// function 189723
Value w22834(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121720 = c[0]; 
(void)({ const Value t298096 = p2_121720; ({ const Value t298097[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t298096, NM(239), SITE(201817), t298097, uint32_t(4)); }); });
(void)({ const Value t298098 = p2_121720; ({ const Value t298099[] = {Value(0.0), Value(0.0), Value(0.058), TX(4383), G.INK21_6567, Value(0.004)}; invoke(t298098, NM(171), SITE(201818), t298099, uint32_t(6)); }); });
(void)({ const Value t298100 = p2_121720; ({ const Value t298101[] = {Value(0.0), Value(0.0), Value(0.047), TX(18065), G.INK21_6567, Value(0.002)}; invoke(t298100, NM(171), SITE(201819), t298101, uint32_t(6)); }); });
(void)({ const Value t298102 = p2_121720; ({ const Value t298103[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(4383), Value(0.013)}; invoke(t298102, NM(275), SITE(201820), t298103, uint32_t(7)); }); });
(void)({ const Value t298104 = p2_121720; ({ const Value t298105[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(18066), Value(0.004)}; invoke(t298104, NM(275), SITE(201821), t298105, uint32_t(7)); }); });
return undefined;
}
// function 190369
Value w22909(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122036 = c[0]; 
return ({ const Value t298729[] = {p2_122036, made(SHAPE(1035), {TX(4383)})}; call(G.mug_2465, undefined, t298729, uint32_t(2)); });
}
// shed3 190375
Value w22911(const Call& c) { Globals& G = *now_; (void)c;     Value p_122038 = c[0]; Value w_122039 = c[1]; Value h4_122040 = c[2]; Value wet7_122041 = c[3]; 
(void)({ const Value t298732[] = {p_122038, Value((-0.1)), add(w_122039, Value(0.2)), add(h4_122040, Value(0.2)), TX(18174), Value(0.26)}; call(G.planks3_6598, undefined, t298732, uint32_t(6)); });
(void)({ const Value t298733 = p_122038; ({ const Value t298734[] = {Value((-0.1)), Value((-2.0)), add(w_122039, Value(0.2)), Value(2.0), ({ const Value t298735 = p_122038; ({ const Value t298736[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18175)}), listed({Value(1.0), TX(18176)})}; invoke(t298735, NM(127), SITE(202187), t298736, uint32_t(6)); }); }), Value(0.0)}; invoke(t298733, NM(61), SITE(202188), t298734, uint32_t(6)); }); });
{ double i_122042 = 0.0;
for (; (i_122042 < 6.0); (i_122042 = (i_122042 + 1.0))) {
(void)({ const Value t298738 = p_122038; ({ const Value t298739[] = {Value((num(({ const Value t298740[] = {Value(i_122042), Value(1.0)}; call(G.hash_268, undefined, t298740, uint32_t(2)); })) * num(w_122039))), Value(((-0.1) - (0.25 * num(({ const Value t298741[] = {Value(i_122042), Value(2.0)}; call(G.hash_268, undefined, t298741, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(18177), Value(0.0)}; invoke(t298738, NM(472), SITE(202189), t298739, uint32_t(6)); }); });
} }
(void)({ const Value t298742 = p_122038; ({ const Value t298743[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet7_122041) ? ({ const Value t298744 = p_122038; ({ const Value t298745[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(18178)}), listed({Value(1.0), TX(18179)})}; invoke(t298744, NM(127), SITE(202190), t298745, uint32_t(6)); }); }) : ({ const Value t298746 = p_122038; ({ const Value t298747[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(18180)}), listed({Value(0.4), TX(18181)}), listed({Value(1.0), TX(18182)})}; invoke(t298746, NM(127), SITE(202191), t298747, uint32_t(7)); }); })), TX(12118), Value(0.0), Value(0.07)}; invoke(t298742, NM(61), SITE(202192), t298743, uint32_t(8)); }); });
(void)({ const Value t298748 = p_122038; ({ const Value t298749[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet7_122041) ? TX(18183) : TX(18184)), Value(0.0)}; invoke(t298748, NM(61), SITE(202193), t298749, uint32_t(6)); }); });
(void)({ const Value t298750 = p_122038; ({ const Value t298751[] = {Value(2.15), Value(1.3), Value(function(w22912, "", 1, {}, 2))}; invoke(t298750, NM(638), SITE(202194), t298751, uint32_t(3)); }); });
(void)({ const Value t298752 = p_122038; ({ const Value t298753[] = {Value(2.0), Value(0.0), Value(function(w22913, "", 1, {}, 2))}; invoke(t298752, NM(638), SITE(202195), t298753, uint32_t(3)); }); });
(void)({ const Value t298754 = p_122038; ({ const Value t298755[] = {Value(4.05), Value(0.0), Value(function(w22914, "", 1, {}, 2))}; invoke(t298754, NM(638), SITE(202196), t298755, uint32_t(3)); }); });
(void)({ const Value t298756 = p_122038; ({ const Value t298757[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(18185)}; invoke(t298756, NM(61), SITE(202197), t298757, uint32_t(5)); }); });
(void)({ const Value t298758 = p_122038; ({ const Value t298759[] = {TX(4147), Value(4.78), Value(2.36), Value(0.16), TX(4133)}; invoke(t298758, NM(174), SITE(202198), t298759, uint32_t(5)); }); });
(void)({ const Value t298760 = p_122038; ({ const Value t298761[] = {TX(18186), Value(4.78), Value(2.14), Value(0.11), TX(17752)}; invoke(t298760, NM(174), SITE(202199), t298761, uint32_t(5)); }); });
(void)({ const Value t298762 = p_122038; ({ const Value t298763[] = {TX(18187), Value(4.78), Value(1.98), Value(0.11), TX(17752)}; invoke(t298762, NM(174), SITE(202200), t298763, uint32_t(5)); }); });
return undefined;
}
// live 191199
Value w23059(const Call& c) { Globals& G = *now_; (void)c;     Value p_122378 = c[0]; Value t_122379 = c[1]; Value q3_122380 = c[2]; 
Value a2_122381 = ({ const Value t299857 = q3_122380; ({ const Value t299858[] = {p_122378, t_122379, TX(15715), Value(2.95), made(SHAPE(3176), {TX(1379), TX(635), Value(1.0), (equal(get(q3_122380, NM(1137), SITE(202690)), TX(15748)) ? TX(1144) : Value(0.0)), TX(18260)})}; invoke(t299857, NM(2205), SITE(202691), t299858, uint32_t(5)); }); }); double roll6_122382 = 0.0;
if (!equal(a2_122381, null)) {
{
(void)({ const Value t299859 = p_122378; ({ const Value t299860[] = {listed({listed({add(a2_122381, Value(0.3)), Value(0.95)}), listed({add(a2_122381, Value(0.62)), Value(0.16)})}), TX(1843), Value(0.025)}; invoke(t299859, NM(496), SITE(202692), t299860, uint32_t(3)); }); });
(void)({ const Value t299861 = p_122378; ({ const Value t299862[] = {add(a2_122381, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(18381), Value(0.03)}; invoke(t299861, NM(171), SITE(202693), t299862, uint32_t(6)); }); });
{ double i_122383 = 0.0;
for (; (i_122383 < 4.0); (i_122383 = (i_122383 + 1.0))) {
(void)({ const Value t299864 = p_122378; ({ const Value t299865[] = {listed({listed({({ Value t299867 = add(a2_122381, Value(0.64)); add(t299867, Value((num(({ const Value t299866[] = {Value(((i_122383 * 0.785) + roll6_122382))}; call(G.cos11_6626, undefined, t299866, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t299868[] = {Value(((i_122383 * 0.785) + roll6_122382))}; call(G.sin12_6625, undefined, t299868, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t299870 = add(a2_122381, Value(0.64)); (num(t299870) - (num(({ const Value t299869[] = {Value(((i_122383 * 0.785) + roll6_122382))}; call(G.cos11_6626, undefined, t299869, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t299871[] = {Value(((i_122383 * 0.785) + roll6_122382))}; call(G.sin12_6625, undefined, t299871, uint32_t(1)); })) * 0.15)))})}), TX(4471), Value(0.01)}; invoke(t299864, NM(117), SITE(202694), t299865, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t299872 = q3_122380; ({ const Value t299873[] = {p_122378, t_122379, TX(2650), Value(1.95), made(SHAPE(636), {TX(637)})}; invoke(t299872, NM(2205), SITE(202695), t299873, uint32_t(5)); }); });
(void)({ const Value t299874 = q3_122380; ({ const Value t299875[] = {p_122378, t_122379, TX(3160), Value(1.25), made(SHAPE(3177), {TX(1125), TX(1078), Value(1.0), Value((-1.0))})}; invoke(t299874, NM(2205), SITE(202696), t299875, uint32_t(5)); }); });
(void)({ const Value t299876 = q3_122380; ({ const Value t299877[] = {p_122378, t_122379, TX(15136), Value(0.6), made(SHAPE(1196), {TX(1400), Value(1.0)})}; invoke(t299876, NM(2205), SITE(202697), t299877, uint32_t(5)); }); });
if (truthy(get(get(q3_122380, NM(4481), SITE(202698)), NM(2230), SITE(202699)))) {
(void)({ const Value t299878 = q3_122380; ({ const Value t299879[] = {p_122378, t_122379, TX(2652), Value(4.5), made(SHAPE(3178), {Value((-1.0)), Value(0.7), Value(0.0)}), Value(0.42)}; invoke(t299878, NM(2205), SITE(202700), t299879, uint32_t(6)); }); });
}
(void)({ const Value t299880 = q3_122380; ({ const Value t299881[] = {p_122378, t_122379, TX(3493), Value(5.0), ({ Obj* t299882 = object(3); t299882->put(NM(370), Value((-1.0))); t299882->put(NM(361), TX(637)); copyInto(t299882, (truthy(get(get(q3_122380, NM(4481), SITE(202701)), NM(2232), SITE(202702))) ? Value(0.0) : made(SHAPE(2078), {Value(2.0), TX(4982)}))); Value{t299882}; })}; invoke(t299880, NM(2205), SITE(202703), t299881, uint32_t(5)); }); });
return undefined;
}
// twohold 192120
Value w23233(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122932 = c[0]; 
return ({ const Value t301239[] = {Value(2.1), Value(0.0), Value(function(w23234, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(18373), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w23236, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301239, uint32_t(4)); });
}
// function 193126
Value w23419(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123542 = c.fn->held_()[0]; const Value t_123551 = c.fn->held_()[1]; const Value o_123544 = c.fn->held_()[2];  Value p2_123552 = c[0]; 
return ({ const Value t302864 = ({ Value t302863 = G.LAND3_6743; element(t302863, get(q2_123542, NM(104), SITE(204604))); }); ({ const Value t302865[] = {p2_123552, t_123551, o_123544}; invoke(t302864, NM(780), SITE(204605), t302865, uint32_t(3)); }); });
}
// function 193263
Value w23449(const Call& c) { Globals& G = *now_; (void)c;     Value p3_123633 = c[0]; 
return ({ const Value t303017[] = {p3_123633, made(SHAPE(1035), {TX(18836)})}; call(G.mug_2465, undefined, t303017, uint32_t(2)); });
}
// function 193908
Value w23553(const Call& c) { (void)c;   const Value c2_123839 = c.fn->held_()[0];  Value x_123844 = c[0]; 
return Value(({ Value t303844 = get(x_123844, NM(80), SITE(205364)); equal(t303844, get(c2_123839, NM(2148), SITE(205365))); }));
}
// held 193923
Value w23558(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123848 = c[0]; 
(void)({ const Value t303864 = ({ const Value t303862 = G.way2_6024; ({ const Value t303863[] = {get(self, NM(103), SITE(205389)), r4_123848}; invoke(t303862, NM(737), SITE(205390), t303863, uint32_t(2)); }); }); set(self, NM(103), t303864, SITE(205391)); t303864; });
(void)({ const Value t303865 = self; invoke(t303865, NM(35), SITE(205392), nullptr, uint32_t(0)); });
return undefined;
}
// done 193945
Value w23563(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123855 = c[0]; 
if (truthy(get(get(self, NM(103), SITE(205423)), NM(2255), SITE(205424)))) {
(void)eraseName(get(get(self, NM(103), SITE(205425)), NM(2255), SITE(205426)), NM(176));
}
Value was_123856 = get(self, NM(103), SITE(205427));
(void)({ const Value t303884 = f5917(get(self, NM(103), SITE(205428)), r4_123855); set(self, NM(103), t303884, SITE(205429)); t303884; });
(void)({ const Value t303885 = self; ({ const Value t303886[] = {was_123856}; invoke(t303885, NM(2356), SITE(205430), t303886, uint32_t(1)); }); });
if (truthy(({ const Value t303892 = ({ const Value t303887 = listed({TX(3306), TX(2896)}); ({ const Value t303888[] = {({ Value t303890; t303890 = ({ const Value t303891 = get(get(self, NM(103), SITE(205431)), NM(2255), SITE(205432)); if (t303891.none()) goto L303889; get(t303891, NM(1913), SITE(205433)); }); L303889: t303890; })}; invoke(t303887, NM(443), SITE(205434), t303888, uint32_t(1)); }); }); !truthy(t303892) ? t303892 : Value(!truthy(get(get(get(self, NM(103), SITE(205435)), NM(2255), SITE(205436)), NM(2375), SITE(205437)))); }))) {
(void)({ const Value t303894 = ({ const Value t303893[] = {get(self, NM(103), SITE(205438)), TX(3336)}; call(G.act2_8331, undefined, t303893, uint32_t(2)); }); set(self, NM(103), t303894, SITE(205439)); t303894; });
}
(void)({ const Value t303895 = self; ({ const Value t303896[] = {TX(3356), was_123856, get(self, NM(103), SITE(205440))}; invoke(t303895, NM(446), SITE(205441), t303896, uint32_t(3)); }); });
(void)({ const Value t303897 = self; invoke(t303897, NM(35), SITE(205442), nullptr, uint32_t(0)); });
return ({ Value t303899; t303899 = ({ const Value t303902 = ({ const Value t303901 = ({ const Value t303900 = get(get(self, NM(103), SITE(205443)), NM(2255), SITE(205444)); truthy(t303900) ? t303900 : get(get(self, NM(103), SITE(205445)), NM(2222), SITE(205446)); }); if (t303901.none()) goto L303898; get(t303901, NM(2210), SITE(205447)); }); if (t303902.none()) goto L303898; get(t303902, NM(39), SITE(205448)); }); L303898: t303899; });
}
// function 194792
Value w23777(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124283 = c.fn->held_()[0];  Value l_124284 = c[0]; 
return ({ const Value t305378 = G.store4_5170; ({ const Value t305379[] = {({ const Value t305380[] = {i_124283, l_124284}; call(G.bestKey_6816, undefined, t305380, uint32_t(2)); }), null}; invoke(t305378, NM(75), SITE(206986), t305379, uint32_t(2)); }); });
}
// overHeat 195105
Value w23792(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ Value t305646; t305646 = ({ const Value t305647 = get(G.tour_7129, NM(2540), SITE(207202)); if (t305647.none()) goto L305645; get(t305647, NM(555), SITE(207203)); }); L305645: t305646; })) ? get(G.tour_7129, NM(2540), SITE(207201)) : null);
}
// walk5 195864
Value w23889(const Call& c) { Globals& G = *now_; (void)c;     Value v_124432 = c[0]; 
(void)({ const Value t306248[] = {G.backT_6974}; call(global(NM(1335), SITE(207786)), undefined, t306248, uint32_t(1)); });
if (truthy(v_124432)) {
{
(void)(G.backAt_6973 = ({ const Value t306249 = global(NM(218), SITE(207787)); invoke(t306249, NM(219), SITE(207788), nullptr, uint32_t(0)); }));
(void)({ const Value t306250[] = {Value(true)}; call(G.walks_6976, undefined, t306250, uint32_t(1)); });
}
} else {
if (truthy(G.back5_6972)) {
(void)(G.backT_6974 = ({ const Value t306251[] = {Value(function(w23890, "", 0, {}, 2)), Value(Jmax(0.0, num(({ double t306254 = ({ double t306253 = G.STEP20_6975; (t306253 - num(({ const Value t306252 = global(NM(218), SITE(207790)); invoke(t306252, NM(219), SITE(207791), nullptr, uint32_t(0)); }))); }); add(Value(t306254), G.backAt_6973); }))))}; call(global(NM(223), SITE(207789)), undefined, t306251, uint32_t(2)); }));
}
}
return undefined;
}
// function 196453
Value w24007(const Call& c) { Globals& G = *now_; (void)c;     Value d_124587 = c[0]; 
return glue({TX(19426), get(d_124587, NM(80), SITE(208327)), TX(5155), (truthy(get(d_124587, NM(219), SITE(208328))) ? TX(2613) : TX(2)), TX(18645), ({ const Value t306841[] = {get(d_124587, NM(91), SITE(208329))}; call(G.esc3_7071, undefined, t306841, uint32_t(1)); }), TX(14835), (truthy(get(d_124587, NM(2085), SITE(208337))) ? ({ const Value t306842[] = {({ const Value t306847 = ({ Value t306844; t306844 = ({ const Value t306846 = ({ const Value t306845[] = {get(d_124587, NM(2085), SITE(208330))}; call(G.summary2_6764, undefined, t306845, uint32_t(1)); }); if (t306846.none()) goto L306843; get(t306846, NM(49), SITE(208331)); }); L306843: t306844; }); truthy(t306847) ? t306847 : TX(2); })}; call(G.esc3_7071, undefined, t306842, uint32_t(1)); }) : (truthy(get(d_124587, NM(219), SITE(208336))) ? TX(19427) : add(TX(19428), (truthy(get(d_124587, NM(81), SITE(208335))) ? ({ const Value t306849 = ({ const Value t306848[] = {get(d_124587, NM(81), SITE(208332))}; construct(global(NM(745), SITE(208333)), t306848, uint32_t(1)); }); ({ const Value t306850[] = {TX(1820), made(SHAPE(3291), {TX(19429), TX(14292)})}; invoke(t306849, NM(4531), SITE(208334), t306850, uint32_t(2)); }); }) : TX(5077))))), TX(18992)});
}
// R6 196476
Value f24018(Value k_124607) { Globals& G = *now_; 
return ({ const Value t306935 = G.RULES_4805; ({ const Value t306936[] = {Value(function(w24019, "", 1, {k_124607}, 2))}; invoke(t306935, NM(208), SITE(208423), t306936, uint32_t(1)); }); });
}
// function 196696
Value w24107(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_124710 = c.fn->held_()[0];   
if (truthy(({ const bool t307442 = !G.clicked_7119; !t307442 ? Value(t307442) : get(element(q2_124710, 0.0), NM(2017), SITE(208839)); }))) {
(void)({ const Value t307443 = element(q2_124710, 0.0); invoke(t307443, NM(4495), SITE(208840), nullptr, uint32_t(0)); });
}
return undefined;
}
// venue 197286
Value w24163(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_7130;
}
// covered 197292
Value w24176(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet9_7036));
}
// dragging 197343
Value w24196(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(get(G.S43_6810, NM(654), SITE(209294))) || equal(get(G.pick6_7139, NM(603), SITE(209295)), TX(5140))));
}
// writes 197714
Value w24237(const Call& c) { Globals& G = *now_; (void)c;     Value e_124853 = c[0]; Value d_124854 = c[1]; 
Value s2_124855 = get(e_124853, NM(114), SITE(209504)); bool big4_124856 = equal(get(e_124853, NM(80), SITE(209505)), TX(19761)); Value low9_124857 = ({ const bool t308209 = (!big4_124856 && less(lengthOf(s2_124855, SITE(209506)), Value(1.0), 1)); !t308209 ? Value(t308209) : ({ const Value t308205 = regex(TX(19810), "i"); ({ const Value t308206[] = {({ const Value t308207 = s2_124855; ({ const Value t308208[] = {Value((-2.0))}; invoke(t308207, NM(81), SITE(209507), t308208, uint32_t(1)); }); })}; invoke(t308205, NM(72), SITE(209508), t308206, uint32_t(1)); }); }); }); Value c2_124858 = ({ const Value t308212 = ({ const Value t308210 = s2_124855; ({ const Value t308211[] = {Value((-1.0))}; invoke(t308210, NM(74), SITE(209509), t308211, uint32_t(1)); }); }); invoke(t308212, NM(1697), SITE(209510), nullptr, uint32_t(0)); }); Value l_124859 = (big4_124856 ? ({ const Value t308213 = G.LETTERS2_7182; ({ const Value t308214[] = {Value(0.0), Value(26.0)}; invoke(t308213, NM(74), SITE(209511), t308214, uint32_t(2)); }); }) : G.LETTERS2_7182); Value n3_124860 = lengthOf(l_124859, SITE(209512));
if (equal(d_124854, TX(13))) {
(void)({ const Value t308217 = ({ const Value t308215 = s2_124855; ({ const Value t308216[] = {Value(0.0), Value((-1.0))}; invoke(t308215, NM(74), SITE(209513), t308216, uint32_t(2)); }); }); set(e_124853, NM(114), t308217, SITE(209514)); t308217; });
} else {
if (equal(d_124854, TX(9))) {
{
if (({ Value t308218 = lengthOf(s2_124855, SITE(209515)); less(t308218, (big4_124856 ? Value(4.0) : (less(get(e_124853, NM(4548), SITE(209517)), Value(0.0), 1) ? get(e_124853, NM(4548), SITE(209516)) : Value(18.0))), 0); })) {
(void)({ const Value t308222 = add(s2_124855, (truthy(({ const bool t308221 = (big4_124856 || !truthy(s2_124855)); t308221 ? Value(t308221) : ({ const Value t308219 = s2_124855; ({ const Value t308220[] = {TX(67)}; invoke(t308219, NM(202), SITE(209518), t308220, uint32_t(1)); }); }); })) ? TX(11838) : TX(72))); set(e_124853, NM(114), t308222, SITE(209519)); t308222; });
}
}
} else {
(void)({ const Value t308229 = (truthy(s2_124855) ? ({ Value t308228 = ({ const Value t308223 = s2_124855; ({ const Value t308224[] = {Value(0.0), Value((-1.0))}; invoke(t308223, NM(74), SITE(209520), t308224, uint32_t(2)); }); }); add(t308228, f24238(element(l_124859, Jmod(num(add(Value(({ double t308227 = Jmax(0.0, num(({ const Value t308225 = l_124859; ({ const Value t308226[] = {c2_124858}; invoke(t308225, NM(229), SITE(209521), t308226, uint32_t(1)); }); }))); (t308227 + (equal(d_124854, TX(286)) ? 1.0 : (-1.0))); })), n3_124860)), num(n3_124860))), low9_124857)); }) : TX(11838)); set(e_124853, NM(114), t308229, SITE(209522)); t308229; });
}
}
return undefined;
}
// function 197797
Value w24281(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_6950, undefined, nullptr, uint32_t(0));
}
// scroll 197864
Value w24306(const Call& c) { Globals& G = *now_; (void)c;     Value px3_124906 = c[0]; 
Value p_124907 = ({ const Value t308477[] = {({ const Value t308478 = call(G.here2_7184, undefined, nullptr, uint32_t(0)); truthy(t308478) ? t308478 : call(G.first3_7185, undefined, nullptr, uint32_t(0)); })}; call(G.rollOf_7176, undefined, t308477, uint32_t(1)); });
(void)({ Value t308480; t308480 = ({ const Value t308481 = p_124907; if (t308481.none()) goto L308479; ({ const Value t308482[] = {Value(0.0), px3_124906}; invoke(t308481, NM(4508), SITE(209647), t308482, uint32_t(2)); }); }); L308479: t308480; });
return undefined;
}
// lightly 198179
Value w24327(const Call& c) { Globals& G = *now_; (void)c;     Value t_124950 = c[0]; 
Value now5_124951 = ({ const Value t308627 = global(NM(218), SITE(209815)); invoke(t308627, NM(219), SITE(209816), nullptr, uint32_t(0)); }); Value on14_124952 = ({ const bool t308629 = (((((less(get(G.S43_6810, NM(392), SITE(209817)), Value(0.04), 1) && less(get(G.S43_6810, NM(392), SITE(209818)), Value(0.5), 2)) && less(get(G.S43_6810, NM(2027), SITE(209819)), Value(0.3), 0)) && (std::fabs(num(get(t_124950, NM(1992), SITE(209820)))) < 1.0)) && less(get(t_124950, NM(2543), SITE(209821)), Value(0.0), 1)) && !truthy(G.handOn_6909)); !t308629 ? Value(t308629) : get(({ const Value t308628[] = {get(t_124950, NM(2634), SITE(209822))}; call(G.beams2_4561, undefined, t308628, uint32_t(1)); }), NM(1621), SITE(209823)); });
if (!truthy(on14_124952)) {
{
(void)(G.lightAt3_7228 = Value(0.0));
return Value(false);
}
}
(void)({ Value t308630 = G.lightAt3_7228; if (!truthy(t308630)) { t308630 = now5_124951; G.lightAt3_7228 = t308630; } t308630; });
return Value(((num(now5_124951) - num(G.lightAt3_7228)) > 900.0));
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)w32, "leafwork.js:54 function"},
{(const void*)w82, "loads.js:62 function"},
{(const void*)f125, "traffic.js:376 stack"},
{(const void*)f138, "traffic.js:521 lug"},
{(const void*)f161, "carforms.js:383 patch"},
{(const void*)w300, "carart.js:1466 function"},
{(const void*)f454, "germanykit.js:63 planted"},
{(const void*)w494, "germanyview.js:108 function"},
{(const void*)f585, "germanyland.js:113 townhouse"},
{(const void*)w672, "road.js:151 function"},
{(const void*)f697, "road.js:24 kind3"},
{(const void*)f699, "road.js:26 journey"},
{(const void*)f766, "road.js:219 list5"}, {(const void*)w766, "road.js:219 list5"},
{(const void*)w778, "road.js:222 sky"},
{(const void*)f892, "roadcars.js:89 shine2"},
{(const void*)w895, "roadcars.js:98 function"},
{(const void*)w1019, "figure.js:209 ext"},
{(const void*)f1093, "fauna.js:154 neck"},
{(const void*)w1124, "fauna.js:218 function"},
{(const void*)w1363, "stationlocal.js:61 function"},
{(const void*)w1372, "stationlocal.js:65 function"},
{(const void*)g1650, "stationwild.js:57 function"}, {(const void*)w1650, "stationwild.js:57 function"},
{(const void*)f1934, "stationlife.js:235 draw2"},
{(const void*)w1988, "cloudpaint.js:221 tint3"},
{(const void*)w2057, "shopwrecks.js:25 function"},
{(const void*)f2092, "roadcut.js:21 pt"},
{(const void*)f2215, "roadpaint.js:87 run9"},
{(const void*)f2231, "roadpaint.js:102 one11"},
{(const void*)f2272, "lightview.js:32 tailGlow"},
{(const void*)w2401, "roadview.js:537 function"},
{(const void*)w2406, "roadview.js:554 function"},
{(const void*)w2422, "roadview.js:571 function"},
{(const void*)f2469, "roadview.js:656 dim15"}, {(const void*)w2469, "roadview.js:656 dim15"},
{(const void*)f2490, "roadview.js:726 flush2"},
{(const void*)w2526, "roadview.js:779 function"},
{(const void*)f2567, "roadview.js:871 curb2"},
{(const void*)f2597, "roadview.js:202 onGround"}, {(const void*)w2597, "roadview.js:202 onGround"},
{(const void*)f2668, "roadview.js:340 open11"}, {(const void*)w2668, "roadview.js:340 open11"},
{(const void*)f2780, "nevadaview.js:67 rigTrailer"}, {(const void*)w2780, "nevadaview.js:67 rigTrailer"},
{(const void*)w2888, "nevadaland.js:125 r"},
{(const void*)w2911, "nevadaland.js:161 function"},
{(const void*)f2947, "nevadasights.js:168 haul2"},
{(const void*)f2965, "nevadacity.js:150 carpet"},
{(const void*)w3027, "africaview.js:91 Y"},
{(const void*)w3123, "asiaview.js:154 function"},
{(const void*)f3158, "asiaview.js:222 stilt"},
{(const void*)f3248, "africaplaces.js:74 mudhouse"},
{(const void*)w3270, "africaplaces.js:113 X"},
{(const void*)f3276, "africaplaces.js:197 robed"},
{(const void*)f3283, "floridaview.js:66 r4"},
{(const void*)f3380, "floridaplaces.js:140 seacow"},
{(const void*)f3466, "mooncity.js:66 t"},
{(const void*)w3489, "mooncity.js:106 function"},
{(const void*)f3535, "mooncity.js:136 drill"}, {(const void*)w3535, "mooncity.js:136 drill"},
{(const void*)w3773, "japankit.js:130 function"},
{(const void*)f3899, "japantokyo.js:185 greenboard"},
{(const void*)w3919, "japantokyo.js:217 function"},
{(const void*)f4057, "coarse.js:36 mantled"},
{(const void*)f4090, "coarse.js:95 base11"},
{(const void*)w4167, "earth.js:77 function"},
{(const void*)w4175, "earth.js:83 function"},
{(const void*)w4192, "earth.js:90 function"},
{(const void*)w4252, "gorge.js:74 function"},
{(const void*)f4393, "borewall.js:7 wall6"},
{(const void*)w4399, "borewall.js:9 function"},
{(const void*)w4530, "canyon.js:24 function"},
{(const void*)f4543, "stakes.js:15 dot4"},
{(const void*)w4551, "stop.js:23 function"},
{(const void*)w4647, "form3.js:158 function"},
{(const void*)w4667, "form3.js:131 function"},
{(const void*)f4679, "form3.js:136 r5"},
{(const void*)f4788, "lineup.js:42 bone2"},
{(const void*)w4794, "loose.js:35 function"},
{(const void*)w4900, "gate.js:18 function"},
{(const void*)f4924, "lines.js:7 X"},
{(const void*)w5139, "solid.js:71 function"},
{(const void*)w5159, "solid.js:80 function"},
{(const void*)w5250, "solid.js:151 sheet"},
{(const void*)f5279, "fleet.js:7 build7"},
{(const void*)f5347, "fork.js:14 fork2"},
{(const void*)f5434, "rival.js:29 speed"},
{(const void*)w5500, "board.js:69 function"},
{(const void*)w5562, "builder.js:31 function"},
{(const void*)f5564, "builder.js:63 over25"},
{(const void*)f5694, "story.js:530 n3"}, {(const void*)w5694, "story.js:530 n3"},
{(const void*)f5782, "career.js:258 on14"},
{(const void*)w5808, "career.js:363 function"},
{(const void*)f5849, "career.js:467 sponsorOffers"}, {(const void*)w5849, "career.js:467 sponsorOffers"},
{(const void*)f5912, "career.js:761 callAfter"},
{(const void*)f5919, "career.js:787 wearRun"},
{(const void*)f5920, "career.js:788 drop4"},
{(const void*)w5973, "career.js:929 function"},
{(const void*)w6108, "shopmarta.js:21 function"},
{(const void*)f6136, "shopunder.js:35 pipe3"},
{(const void*)w6195, "shopollie.js:91 function"},
{(const void*)w6364, "shopshed.js:123 function"},
{(const void*)w6511, "shopshed.js:285 at"},
{(const void*)w6535, "shoppaint.js:31 at"},
{(const void*)w6690, "shopdeal.js:74 at"},
{(const void*)w6708, "shopdeal.js:100 function"},
{(const void*)f6884, "main.js:545 fuelOff"},
{(const void*)f6929, "main.js:822 door4"},
{(const void*)w6957, "units.js:20 name"},
{(const void*)w6964, "tune.js:18 dynoGrid"},
{(const void*)w7020, "draw.js:172 stoop"},
{(const void*)w7028, "draw.js:186 shows"},
{(const void*)w7071, "draw.js:248 still"},
{(const void*)w7130, "draw.js:337 constructor"},
{(const void*)w7142, "draw.js:356 draw"},
{(const void*)w7181, "dials2.js:38 function"},
{(const void*)w7199, "dials2.js:79 live"},
{(const void*)w7238, "dials2.js:194 function"},
{(const void*)w7297, "dials2.js:345 back"},
{(const void*)w7373, "dials.js:45 figs"},
{(const void*)w7378, "dials.js:58 function"},
{(const void*)w7539, "dials.js:379 function"},
{(const void*)w7802, "clocks.js:347 lit"},
{(const void*)w7804, "report.js:6 now"},
{(const void*)w7881, "noise.js:9 function"},
{(const void*)w7898, "roadshape.js:21 farOf"},
{(const void*)w8021, "loads.js:34 function"},
{(const void*)w8079, "traffic.js:9 pp"},
{(const void*)w8181, "traffic.js:232 nose"},
{(const void*)w8185, "traffic.js:237 nose"},
{(const void*)w8194, "traffic.js:258 lid"},
{(const void*)w8248, "traffic.js:345 trailer"},
{(const void*)w8423, "traffic.js:647 nose"},
{(const void*)w8542, "carlines.js:70 quadraticCurveTo"},
{(const void*)w8558, "bones.js:5 dot"},
{(const void*)w8612, "dusk.js:32 function"},
{(const void*)w8918, "street.js:542 draw"},
{(const void*)w8987, "icons.js:586 rear"},
{(const void*)w9021, "cars3.js:97 draw"},
{(const void*)f9052, "cars3.js:382 q2"},
{(const void*)w9053, "cars3.js:382 function"},
{(const void*)w9088, "cars2.js:245 bonnet"},
{(const void*)w9116, "groupc.js:13 CLOTH"},
{(const void*)w9203, "hoods.js:100 draw"},
{(const void*)w9458, "water.js:64 function"},
{(const void*)w9503, "germanyview.js:87 ground2"},
{(const void*)w9569, "germanydom.js:36 oldfront"},
{(const void*)w9650, "pumproofs.js:20 h"},
{(const void*)w9698, "pumproofs.js:70 text"},
{(const void*)w9842, "alpsview.js:139 mower"},
{(const void*)w9897, "germanysights.js:53 boxship"},
{(const void*)w10026, "germanyland.js:111 shade3"},
{(const void*)w10092, "germanylittles.js:30 fishvan"},
{(const void*)w10135, "germanylittles.js:103 function"},
{(const void*)w10186, "roadkit.js:31 policeAt"},
{(const void*)w10256, "roadside.js:104 swing"},
{(const void*)f10331, "townside.js:60 pt"},
{(const void*)w10530, "roadfast.js:82 function"},
{(const void*)w10621, "roadsolid.js:51 where"},
{(const void*)w10658, "roadroom.js:66 alone"},
{(const void*)w10744, "roadpast.js:11 constructor"},
{(const void*)w10755, "roadpast.js:56 ask"},
{(const void*)w10803, "traffic.js:68 walls"},
{(const void*)f10930, "roadage.js:105 on14"}, {(const void*)w10930, "roadage.js:105 on14"},
{(const void*)w10969, "roadage.js:166 function"},
{(const void*)w11007, "figure.js:29 sneeze"},
{(const void*)w11295, "roadstop.js:125 row"},
{(const void*)w11301, "roadstop.js:132 function"},
{(const void*)w11336, "restplace.js:16 lookOf3"},
{(const void*)w11368, "stationlocal.js:33 table3"},
{(const void*)w11389, "stationrest.js:30 function"},
{(const void*)g11467, "stationplays.js:112 function"}, {(const void*)w11467, "stationplays.js:112 function"},
{(const void*)g11488, "stationplays.js:123 function"}, {(const void*)w11488, "stationplays.js:123 function"},
{(const void*)g11498, "stationplays.js:129 function"}, {(const void*)w11498, "stationplays.js:129 function"},
{(const void*)w11536, "stationlife.js:72 me"},
{(const void*)w11632, "stationlife.js:185 function"},
{(const void*)w11661, "stationlife.js:219 function"},
{(const void*)w11665, "stationlife.js:222 alone"},
{(const void*)w11758, "roadsky.js:51 pieces"},
{(const void*)w11775, "africabeasts.js:78 function"},
{(const void*)w11849, "shopthings.js:1 gearbox"},
{(const void*)w11877, "shopthings.js:1 vice"},
{(const void*)w11941, "cloudpaint.js:197 function"},
{(const void*)w11972, "clouds.js:147 lot"},
{(const void*)w12031, "weather.js:196 function"},
{(const void*)w12080, "wild.js:70 tiles"},
{(const void*)f12129, "wild.js:146 side8"},
{(const void*)w12167, "weatherview.js:89 function"},
{(const void*)w12223, "shopthings.js:36 glow"},
{(const void*)w12226, "shopthings.js:39 fade"},
{(const void*)w12252, "shopthings.js:95 function"},
{(const void*)w12270, "shopthings.js:114 function"},
{(const void*)f12321, "shopwrecks.js:67 turn8"},
{(const void*)w12383, "cropforms.js:15 hoprow"},
{(const void*)w12419, "roaddust.js:80 stone"},
{(const void*)w12542, "roadview.js:153 turning"},
{(const void*)w12547, "roadview.js:158 function"},
{(const void*)w12591, "alpssights.js:42 function"},
{(const void*)w12783, "alpslittles.js:25 function"},
{(const void*)w12785, "alpslittles.js:29 lungolago"},
{(const void*)f12796, "alpslittles.js:47 r4"},
{(const void*)w12894, "nevadaview.js:46 function"},
{(const void*)w12969, "nevadaview.js:270 mustangs"},
{(const void*)w12986, "nevadaview.js:282 function"},
{(const void*)f13019, "nevadaview.js:350 mat5"},
{(const void*)w13162, "nevadasights.js:17 function"},
{(const void*)w13187, "nevadasights.js:42 function"},
{(const void*)w13189, "nevadasights.js:47 natbridge"},
{(const void*)w13224, "nevadasights.js:81 function"},
{(const void*)w13287, "nevadasights.js:155 function"},
{(const void*)w13401, "nevadalittles.js:129 function"},
{(const void*)w13438, "nevadalittles.js:173 balestack"},
{(const void*)w13447, "nevadalittles.js:186 rvbreak"},
{(const void*)w13468, "nevadacity.js:22 function"},
{(const void*)w13482, "nevadacity.js:58 function"},
{(const void*)f13549, "africaplants.js:16 h4"},
{(const void*)w13645, "africalittles.js:41 vulturetree"},
{(const void*)w13666, "africalittles.js:54 crocs"},
{(const void*)w13751, "africaview.js:34 shops"},
{(const void*)w13777, "africaview.js:58 function"},
{(const void*)w13795, "africaview.js:73 function"},
{(const void*)w13937, "asiaview.js:30 rice"},
{(const void*)w13938, "asiaview.js:30 function"},
{(const void*)w14006, "asiaview.js:220 function"},
{(const void*)w14007, "asiaview.js:229 washing"},
{(const void*)w14030, "asiaview.js:286 market"},
{(const void*)w14196, "asiaplaces.js:208 villagemosque"},
{(const void*)w14265, "africaplaces.js:128 ringlight"},
{(const void*)w14268, "africaplaces.js:132 surfers"},
{(const void*)w14315, "africaplaces.js:182 function"},
{(const void*)f14328, "africaplaces.js:198 f3"},
{(const void*)w14353, "africaplaces.js:231 function"},
{(const void*)w14442, "asiabazaar.js:21 grill"},
{(const void*)w14520, "asia.js:33 mm"},
{(const void*)w14634, "floridaview.js:184 function"},
{(const void*)w14640, "floridaview.js:192 bigorange"},
{(const void*)w14655, "floridaview.js:211 truckstop"},
{(const void*)w14674, "floridaview.js:234 gullflock"},
{(const void*)w14753, "floridaplaces.js:11 function"},
{(const void*)w14807, "floridaplaces.js:174 grandhotel"},
{(const void*)w14871, "floridaplaces.js:235 function"},
{(const void*)w15101, "moonstamp.js:62 twin"},
{(const void*)f15102, "moonstamp.js:62 r4"},
{(const void*)f15137, "moontown.js:30 r4"},
{(const void*)w15310, "moonlockview.js:18 hazard"},
{(const void*)w15316, "moonlockview.js:25 door"},
{(const void*)f15353, "moonsights.js:9 r4"},
{(const void*)w15434, "dreamview.js:99 c4"},
{(const void*)w15531, "japankit.js:39 down2"},
{(const void*)w15599, "japantokyo.js:18 whole"},
{(const void*)w15696, "japanplaces.js:36 function"},
{(const void*)f15771, "japanlittles.js:18 rgbOf"},
{(const void*)w15790, "japanlittles.js:40 rail"},
{(const void*)w15846, "japanlittles.js:101 yatai"},
{(const void*)w15858, "japanlittles.js:113 couple"},
{(const void*)w15877, "japanlittles.js:133 boars"},
{(const void*)w16089, "earth.js:20 pines"},
{(const void*)w16111, "gorge.js:36 kindAt2"},
{(const void*)f16128, "roofs.js:7 e"},
{(const void*)f16237, "rails.js:77 wheels2"},
{(const void*)w16250, "borewall.js:4 dim9"},
{(const void*)w16361, "sites.js:145 function"},
{(const void*)w16370, "sites.js:155 rope2"},
{(const void*)w16376, "sites.js:171 up"},
{(const void*)w16387, "sites.js:200 build"},
{(const void*)f16409, "sites.js:234 people9"},
{(const void*)w16423, "sites.js:308 puffs3"},
{(const void*)w16506, "moon.js:23 function"},
{(const void*)w16507, "moon.js:23 function"},
{(const void*)w16514, "moon.js:28 over"},
{(const void*)f16526, "moon.js:46 pt"}, {(const void*)w16526, "moon.js:46 pt"},
{(const void*)w16599, "moon.js:112 function"},
{(const void*)w16794, "form3.js:90 half2"},
{(const void*)w16910, "skyline.js:5 asia"},
{(const void*)w16961, "scene.js:68 lowAt"},
{(const void*)f16978, "scene.js:104 f3"},
{(const void*)w17178, "scene.js:312 function"},
{(const void*)w17189, "scene.js:340 tall"},
{(const void*)w17210, "scene.js:367 function"},
{(const void*)w17449, "maker.js:15 function"},
{(const void*)w17528, "herd.js:24 function"},
{(const void*)w17544, "moonview.js:11 run9"},
{(const void*)w17576, "moonview.js:85 function"},
{(const void*)w17703, "hall.js:9 function"},
{(const void*)w17746, "view.js:62 function"},
{(const void*)w18068, "scene.js:520 laid"},
{(const void*)w18087, "scene.js:600 seam"},
{(const void*)w18113, "scene.js:658 sparks"},
{(const void*)f18248, "strip.js:95 side8"},
{(const void*)w18311, "garage.js:18 constructor"},
{(const void*)f18334, "garage.js:50 set8"},
{(const void*)w18427, "manual.js:62 shaken"},
{(const void*)w18780, "surroundlife.js:116 function"},
{(const void*)w18798, "surroundlife.js:135 function"},
{(const void*)w18863, "surroundlife.js:200 function"},
{(const void*)w18939, "surround.js:73 function"},
{(const void*)w18960, "surround.js:95 function"},
{(const void*)w18984, "surround.js:120 function"},
{(const void*)w19061, "surround.js:190 function"},
{(const void*)w19067, "surround.js:213 worth"},
{(const void*)w19153, "station.js:85 any"},
{(const void*)w19244, "radio.js:28 clock8"},
{(const void*)w19345, "announcer.js:103 function"},
{(const void*)w19351, "announcer.js:104 function"},
{(const void*)w19454, "venue.js:14 constructor"},
{(const void*)w19850, "tour.js:225 function"},
{(const void*)w19898, "tour.js:300 function"},
{(const void*)w19950, "hello.js:30 function"},
{(const void*)w19971, "hello.js:44 lay"},
{(const void*)w19989, "hello.js:71 draw"},
{(const void*)w20034, "pad.js:63 function"},
{(const void*)w20050, "rumble.js:14 test"},
{(const void*)w20070, "others.js:14 function"},
{(const void*)w20093, "heat.js:26 unlike2"},
{(const void*)w20138, "builder.js:10 partsOf2"},
{(const void*)w20256, "story.js:237 none"},
{(const void*)w20265, "story.js:252 only"},
{(const void*)w20305, "story.js:312 tease"},
{(const void*)w20342, "story.js:370 act"},
{(const void*)w20365, "story.js:418 set"},
{(const void*)w20376, "story.js:432 log"},
{(const void*)w20378, "story.js:435 only"},
{(const void*)w20447, "career.js:17 an"},
{(const void*)w20581, "career.js:357 jobName"},
{(const void*)w20608, "career.js:461 show"},
{(const void*)w20613, "career.js:466 classFor"},
{(const void*)w20771, "career.js:604 function"},
{(const void*)f20849, "career.js:829 f3"},
{(const void*)w20885, "career.js:969 week"},
{(const void*)w20922, "career.js:1009 function"},
{(const void*)w20963, "career.js:1026 function"},
{(const void*)w21029, "career.js:1073 settle"},
{(const void*)w21132, "shoprudy.js:61 function"},
{(const void*)w21142, "shoprudy.js:66 function"},
{(const void*)w21194, "shopcar.js:55 sparks2"},
{(const void*)w21214, "shopmarta.js:40 function"},
{(const void*)w21285, "shopunder.js:14 lies2"},
{(const void*)w21287, "shopunder.js:23 function"},
{(const void*)w21306, "shopollie.js:37 function"},
{(const void*)w21364, "shopollie.js:112 function"},
{(const void*)w21393, "shopollie.js:177 at"},
{(const void*)w21394, "shopollie.js:177 function"},
{(const void*)w21514, "shopdrive.js:65 function"},
{(const void*)w21537, "shophome.js:25 function"},
{(const void*)w21597, "shophome.js:98 function"},
{(const void*)w21613, "shophome.js:123 at"},
{(const void*)w21672, "shopshed.js:5 things"},
{(const void*)w21755, "shopshed.js:114 fell"},
{(const void*)w21780, "shopshed.js:178 backseat"},
{(const void*)w21811, "shopacts.js:167 onlooker"},
{(const void*)w21821, "shopacts.js:169 at"},
{(const void*)w21876, "shoplife.js:30 function"},
{(const void*)w21880, "shoplife.js:31 function"},
{(const void*)w21905, "shoplife.js:38 at"},
{(const void*)w22093, "shop.js:71 state"},
{(const void*)w22241, "shopdeal.js:106 function"},
{(const void*)w22297, "shopfilm.js:44 done"},
{(const void*)w22307, "firstplaces.js:7 rng7"},
{(const void*)w22311, "firstplaces.js:12 function"},
{(const void*)w22317, "firstplaces.js:15 sky"},
{(const void*)w22446, "firstevening.js:88 goal"},
{(const void*)w22542, "tin.js:46 count"},
{(const void*)w22569, "tin.js:97 function"},
{(const void*)w22778, "weekcard.js:150 function"},
{(const void*)w22786, "weekcard.js:156 function"},
{(const void*)w22834, "weekcard.js:189 function"},
{(const void*)w22909, "storyart.js:57 function"},
{(const void*)w22911, "storyart.js:59 shed3"},
{(const void*)w23059, "storyart.js:140 live"},
{(const void*)w23233, "storyart.js:219 twohold"},
{(const void*)w23419, "roadcards.js:59 function"},
{(const void*)w23449, "roadcards.js:81 function"},
{(const void*)w23553, "careerview.js:122 function"},
{(const void*)w23558, "careerview.js:126 held"},
{(const void*)w23563, "careerview.js:130 done"},
{(const void*)w23777, "main.js:113 function"},
{(const void*)w23792, "main.js:178 overHeat"},
{(const void*)w23889, "main.js:303 walk5"},
{(const void*)w24007, "main.js:417 function"},
{(const void*)f24018, "main.js:425 R6"},
{(const void*)w24107, "main.js:484 function"},
{(const void*)w24163, "main.js:552 venue"},
{(const void*)w24176, "main.js:553 covered"},
{(const void*)w24196, "main.js:559 dragging"},
{(const void*)w24237, "main.js:620 writes"},
{(const void*)w24281, "main.js:634 function"},
{(const void*)w24306, "main.js:641 scroll"},
{(const void*)w24327, "main.js:691 lightly"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
