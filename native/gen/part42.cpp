#include "game.hpp"
// function 9135
Value w13(const Call& c) { (void)c;   const double lean6_8596 = num(c.fn->held_()[0]); const double R6_8591 = num(c.fn->held_()[1]); const double hy2_8597 = num(c.fn->held_()[2]);  Value e_8631 = c[0]; 
return listed({Value((lean6_8596 + ((std::cos((num(e_8631) * 1.047)) * R6_8591) * 0.24))), Value((hy2_8597 + ((std::sin((num(e_8631) * 1.047)) * R6_8591) * 0.22)))});
}
// patch 19248
Value f161(Value f3_9651, double W9_9652, double H7_9653, double s2_9654, double x02_9655, Value high4_9656, Value to2_9657) { 
Value P15_9658 = ({ const Value t2144 = ({ const Value t2142 = get(f3_9651, NM(210), SITE(986)); ({ const Value t2143[] = {Value(function(w162, "", 1, {}, 2))}; invoke(t2142, NM(70), SITE(987), t2143, uint32_t(1)); }); }); ({ const Value t2145[] = {Value(function(w163, "", 1, {Value(x02_9655), Value(s2_9654), high4_9656}, 2))}; invoke(t2144, NM(16), SITE(988), t2145, uint32_t(1)); }); });
if (!truthy(lengthOf(P15_9658, SITE(989)))) {
return undefined;
}
double r4_9659 = Jmax(0.0, Jround(((num(get(f3_9651, NM(211), SITE(990))) * s2_9654) / 2.0))); double m3_9660 = ((3.0 * r4_9659) + 2.0); Value xs_9661 = ({ const Value t2147 = ({ const Value t2146 = P15_9658; invoke(t2146, NM(212), SITE(991), nullptr, uint32_t(0)); }); ({ const Value t2148[] = {Value(function(w165, "", 1, {}, 2))}; invoke(t2147, NM(16), SITE(992), t2148, uint32_t(1)); }); }); Value ys_9662 = ({ const Value t2150 = ({ const Value t2149 = P15_9658; invoke(t2149, NM(212), SITE(993), nullptr, uint32_t(0)); }); ({ const Value t2151[] = {Value(function(w166, "", 1, {}, 2))}; invoke(t2150, NM(16), SITE(994), t2151, uint32_t(1)); }); }); double X0_9663 = (std::floor(num(({ const Value t2152 = global(NM(14), SITE(995)); ({ Arr* t2153 = array(1); spread(t2153, xs_9661); const Value t2153r = invoke(t2152, NM(134), SITE(996), t2153->a, uint32_t(t2153->n)); keep(t2153); t2153r; }); }))) - m3_9660); double Y0_9664 = (std::floor(num(({ const Value t2154 = global(NM(14), SITE(997)); ({ Arr* t2155 = array(1); spread(t2155, ys_9662); const Value t2155r = invoke(t2154, NM(134), SITE(998), t2155->a, uint32_t(t2155->n)); keep(t2155); t2155r; }); }))) - m3_9660); double w_9665 = ((std::ceil(num(({ const Value t2156 = global(NM(14), SITE(999)); ({ Arr* t2157 = array(1); spread(t2157, xs_9661); const Value t2157r = invoke(t2156, NM(130), SITE(1000), t2157->a, uint32_t(t2157->n)); keep(t2157); t2157r; }); }))) + m3_9660) - X0_9663); double h4_9666 = ((std::ceil(num(({ const Value t2158 = global(NM(14), SITE(1001)); ({ Arr* t2159 = array(1); spread(t2159, ys_9662); const Value t2159r = invoke(t2158, NM(130), SITE(1002), t2159->a, uint32_t(t2159->n)); keep(t2159); t2159r; }); }))) + m3_9660) - Y0_9664);
Value A3_9667 = ({ const Value t2160[] = {Value((w_9665 * h4_9666))}; construct(global(NM(205), SITE(1003)), t2160, uint32_t(1)); }); Value B14_9668 = ({ const Value t2161[] = {Value((w_9665 * h4_9666))}; construct(global(NM(205), SITE(1004)), t2161, uint32_t(1)); });
{ double y_9675 = 0.0;
for (; (y_9675 < h4_9666); (y_9675 = (y_9675 + 1.0))) {
{ double e_9676 = 0.0;
for (; (e_9676 < 4.0); (e_9676 = (e_9676 + 1.0))) {
{
double Y_9677 = ({ double t2164 = (Y0_9664 + y_9675); (t2164 + ((e_9676 + 0.5) / 4.0)); }); Value c2_9678 = Value(array());
for (Walk t2165(P15_9658); t2165.next();) { Value l_9679 = t2165.now();
{ double n3_9680 = 0.0;
for (; ({ double t2167 = n3_9680; less(Value(t2167), lengthOf(l_9679, SITE(1005)), 0); }); (n3_9680 = (n3_9680 + 1.0))) {
{
const Value t2168 = listOf(element(l_9679, n3_9680)); Value a2_9681 = element(t2168, 0.0); Value b_9682 = element(t2168, 1.0); const Value t2170 = listOf(element(l_9679, ({ double t2169 = (n3_9680 + 1.0); Jmod(t2169, num(lengthOf(l_9679, SITE(1006)))); }))); Value u_9683 = element(t2170, 0.0); Value v_9684 = element(t2170, 1.0);
if (({ bool t2171 = less(b_9682, Value(Y_9677), 1); !(t2171 == less(v_9684, Value(Y_9677), 1)); })) {
(void)({ const Value t2172 = c2_9678; ({ const Value t2173[] = {add(a2_9681, Value(({ double t2175 = ({ double t2174 = (num(u_9683) - num(a2_9681)); (t2174 * (Y_9677 - num(b_9682))); }); (t2175 / (num(v_9684) - num(b_9682))); })))}; invoke(t2172, NM(2), SITE(1007), t2173, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t2176 = c2_9678; ({ const Value t2177[] = {Value(function(w167, "", 2, {}, 2))}; invoke(t2176, NM(78), SITE(1008), t2177, uint32_t(1)); }); });
{ double n3_9687 = 0.0;
for (; ({ double t2179 = (n3_9687 + 1.0); less(Value(t2179), lengthOf(c2_9678, SITE(1009)), 0); }); (void)(n3_9687 = (n3_9687 + 2.0))) {
{
double a2_9688 = (num(element(c2_9678, n3_9687)) - X0_9663); double b_9689 = (num(element(c2_9678, (n3_9687 + 1.0))) - X0_9663);
{ double x_9690 = std::floor(a2_9688);
for (; ((x_9690 <= b_9689) && (x_9690 < w_9665)); (x_9690 = (x_9690 + 1.0))) {
if ((x_9690 >= 0.0)) {
(void)({ const Value t2181 = A3_9667; const Value t2182 = Value(({ double t2185 = (y_9675 * w_9665); (t2185 + x_9690); })); const Value t2183 = element(t2181, t2182); const Value t2184 = add(t2183, Value((0.25 * Jmax(0.0, ({ double t2186 = Jmin(b_9689, (x_9690 + 1.0)); (t2186 - Jmax(a2_9688, x_9690)); }))))); put(t2181, t2182, t2184); t2184; });
}
} }
}
} }
}
} }
} }
if (truthy(r4_9659)) {
{ double p_9691 = 0.0;
for (; (p_9691 < 3.0); (p_9691 = (p_9691 + 1.0))) {
{
double q2_9692 = (1.0 / ((2.0 * r4_9659) + 1.0));
{ double y_9694 = 0.0;
for (; (y_9694 < h4_9666); (y_9694 = (y_9694 + 1.0))) {
{
Value t2_9695 = Value(0.0);
{ double x_9696 = (-r4_9659);
for (; (x_9696 < w_9665); (x_9696 = (x_9696 + 1.0))) {
{
if (((x_9696 + r4_9659) < w_9665)) {
(void)(t2_9695 = ({ Value t2191 = t2_9695; add(t2191, element(A3_9667, (({ double t2190 = (y_9694 * w_9665); (t2190 + x_9696); }) + r4_9659))); }));
}
if ((((x_9696 - r4_9659) - 1.0) >= 0.0)) {
(void)(t2_9695 = Value(({ Value t2193 = t2_9695; (num(t2193) - num(element(A3_9667, ((({ double t2192 = (y_9694 * w_9665); (t2192 + x_9696); }) - r4_9659) - 1.0)))); })));
}
if ((x_9696 >= 0.0)) {
(void)({ double t2196 = ({ double t2194 = (y_9694 * w_9665); (t2194 + x_9696); }); ({ const double t2195 = (num(t2_9695) * q2_9692); put(B14_9668, Value(t2196), Value(t2195)); t2195; }); });
}
}
} }
}
} }
Value t_9693 = ({ const Value t2197[] = {Value(w_9665)}; construct(global(NM(213), SITE(1010)), t2197, uint32_t(1)); });
{ double y_9697 = (-r4_9659);
for (; (y_9697 < h4_9666); (y_9697 = (y_9697 + 1.0))) {
{
double a2_9698 = ((y_9697 + r4_9659) * w_9665); double b_9699 = (((y_9697 - r4_9659) - 1.0) * w_9665); double o_9700 = (y_9697 * w_9665);
if (((y_9697 + r4_9659) < h4_9666)) {
{ double x_9701 = 0.0;
for (; (x_9701 < w_9665); (x_9701 = (x_9701 + 1.0))) {
(void)({ const Value t2200 = t_9693; const Value t2201 = Value(x_9701); const Value t2202 = element(t2200, t2201); const Value t2203 = add(t2202, element(B14_9668, (a2_9698 + x_9701))); put(t2200, t2201, t2203); t2203; });
} }
}
if ((((y_9697 - r4_9659) - 1.0) >= 0.0)) {
{ double x_9702 = 0.0;
for (; (x_9702 < w_9665); (x_9702 = (x_9702 + 1.0))) {
(void)({ const Value t2205 = t_9693; const Value t2206 = Value(x_9702); const Value t2207 = element(t2205, t2206); const double t2208 = (num(t2207) - num(element(B14_9668, (b_9699 + x_9702)))); put(t2205, t2206, Value(t2208)); t2208; });
} }
}
if ((y_9697 >= 0.0)) {
{ double x_9703 = 0.0;
for (; (x_9703 < w_9665); (x_9703 = (x_9703 + 1.0))) {
(void)({ double t2211 = (o_9700 + x_9703); ({ const double t2210 = (num(element(t_9693, x_9703)) * q2_9692); put(A3_9667, Value(t2211), Value(t2210)); t2210; }); });
} }
}
}
} }
}
} }
}
{ double y_9704 = Jmax(0.0, (-Y0_9664));
for (; ((y_9704 < h4_9666) && ((y_9704 + Y0_9664) < H7_9653)); (y_9704 = (y_9704 + 1.0))) {
{ double x_9705 = Jmax(0.0, (-X0_9663));
for (; ((x_9705 < w_9665) && ((x_9705 + X0_9663) < W9_9652)); (x_9705 = (x_9705 + 1.0))) {
{
Value v_9706 = element(A3_9667, ({ double t2214 = (y_9704 * w_9665); (t2214 + x_9705); }));
if (less(v_9706, Value(0.002), 1)) {
{
double o_9707 = (({ double t2215 = ((y_9704 + Y0_9664) * W9_9652); (t2215 + x_9705); }) + X0_9663);
(void)({ const double t2217 = (1.0 - ({ double t2216 = (1.0 - num(element(to2_9657, o_9707))); (t2216 * (1.0 - (num(get(f3_9651, NM(152), SITE(1011))) * num(v_9706)))); })); put(to2_9657, Value(o_9707), Value(t2217)); t2217; });
}
}
}
} }
} }
return undefined;
}
// cast 19291
Value f168(Value list5_9708, double W9_9709, double H7_9710, double s2_9711, double x02_9712, Value high4_9713) { Globals& G = *now_; 
Value out10_9714 = listed({({ const Value t2221[] = {Value((W9_9709 * H7_9710))}; construct(global(NM(205), SITE(1014)), t2221, uint32_t(1)); }), ({ const Value t2222[] = {Value((W9_9709 * H7_9710))}; construct(global(NM(205), SITE(1015)), t2222, uint32_t(1)); }), null, null});
for (Walk t2223(list5_9708); t2223.next();) { Value f3_9715 = t2223.now();
{
if (equal(get(f3_9715, NM(83), SITE(1016)), TX(195))) {
{
(void)({ const Value t2224 = listed({get(f3_9715, NM(152), SITE(1017)), get(f3_9715, NM(214), SITE(1018))}); put(out10_9714, Value(3.0), t2224); t2224; });
continue;
}
}
if (!truthy(({ const Value t2225 = regex(TX(196), ""); ({ const Value t2226[] = {get(f3_9715, NM(83), SITE(1019))}; invoke(t2225, NM(72), SITE(1020), t2226, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_9715, NM(83), SITE(1021)), TX(197))) {
(void)({ const Value t2228 = out10_9714; const Value t2229 = Value(2.0); Value t2227 = element(t2228, t2229); if (!truthy(t2227)) { t2227 = ({ const Value t2230[] = {Value((W9_9709 * H7_9710))}; construct(global(NM(205), SITE(1022)), t2230, uint32_t(1)); }); put(t2228, t2229, t2227); } t2227; });
}
(void)f161(f3_9715, W9_9709, H7_9710, s2_9711, x02_9712, high4_9713, element(out10_9714, ({ Value t2231 = made(SHAPE(13), {Value(0.0), Value(1.0), Value(2.0)}); element(t2231, get(f3_9715, NM(83), SITE(1023))); })));
}
}
for (Walk t2232(list5_9708); t2232.next();) { Value f3_9716 = t2232.now();
if ((equal(get(f3_9716, NM(83), SITE(1024)), TX(198)) || equal(get(f3_9716, NM(83), SITE(1025)), TX(113)))) {
for (Walk t2233(get(f3_9716, NM(210), SITE(1026))); t2233.next();) { Value L5_9717 = t2233.now();
{
if (less(lengthOf(L5_9717, SITE(1027)), Value(2.0), 0)) {
continue;
}
Value at19_9718 = listed({Value(0.0)});
{ double n3_9731 = 1.0;
for (; ({ double t2235 = n3_9731; less(Value(t2235), lengthOf(L5_9717, SITE(1028)), 0); }); (n3_9731 = (n3_9731 + 1.0))) {
(void)({ const Value t2236 = at19_9718; ({ const Value t2237[] = {({ Value t2241 = element(at19_9718, (n3_9731 - 1.0)); add(t2241, Value(({ double t2240 = ({ Value t2238 = element(element(L5_9717, n3_9731), 0.0); (num(t2238) - num(element(element(L5_9717, (n3_9731 - 1.0)), 0.0))); }); Jhypot(t2240, ({ Value t2239 = element(element(L5_9717, n3_9731), 1.0); (num(t2239) - num(element(element(L5_9717, (n3_9731 - 1.0)), 1.0))); })); }))); })}; invoke(t2236, NM(2), SITE(1029), t2237, uint32_t(1)); }); });
} }
Value all6_9719 = ({ const Value t2242 = element(at19_9718, (num(lengthOf(at19_9718, SITE(1030))) - 1.0)); truthy(t2242) ? t2242 : Value(1.0); }); Value R6_9720 = ({ Value t2243 = get(f3_9716, NM(214), SITE(1031)); add(t2243, get(f3_9716, NM(211), SITE(1032))); }); Value lx2_9721 = ({ const Value t2244 = L5_9717; ({ const Value t2245[] = {Value(function(w169, "", 1, {}, 2))}; invoke(t2244, NM(16), SITE(1033), t2245, uint32_t(1)); }); }); Value ly2_9722 = ({ const Value t2246 = L5_9717; ({ const Value t2247[] = {Value(function(w170, "", 1, {}, 2))}; invoke(t2246, NM(16), SITE(1034), t2247, uint32_t(1)); }); }); double bx4_9723 = Jmax(0.0, (std::floor((((num(({ const Value t2248 = global(NM(14), SITE(1035)); ({ Arr* t2249 = array(1); spread(t2249, lx2_9721); const Value t2249r = invoke(t2248, NM(134), SITE(1036), t2249->a, uint32_t(t2249->n)); keep(t2249); t2249r; }); })) - num(R6_9720)) - x02_9712) * s2_9711)) - 1.0)); double by3_9724 = Jmax(0.0, (std::floor((((num(high4_9713) - num(({ const Value t2250 = global(NM(14), SITE(1037)); ({ Arr* t2251 = array(1); spread(t2251, ly2_9722); const Value t2251r = invoke(t2250, NM(130), SITE(1038), t2251->a, uint32_t(t2251->n)); keep(t2251); t2251r; }); }))) - num(R6_9720)) * s2_9711)) - 1.0)); double bw_9725 = (Jmin(W9_9709, (std::ceil(((num(add(({ const Value t2252 = global(NM(14), SITE(1039)); ({ Arr* t2253 = array(1); spread(t2253, lx2_9721); const Value t2253r = invoke(t2252, NM(130), SITE(1040), t2253->a, uint32_t(t2253->n)); keep(t2253); t2253r; }); }), R6_9720)) - x02_9712) * s2_9711)) + 2.0)) - bx4_9723); double bh_9726 = (Jmin(H7_9710, (std::ceil((num(add(Value((num(high4_9713) - num(({ const Value t2254 = global(NM(14), SITE(1041)); ({ Arr* t2255 = array(1); spread(t2255, ly2_9722); const Value t2255r = invoke(t2254, NM(134), SITE(1042), t2255->a, uint32_t(t2255->n)); keep(t2255); t2255r; }); })))), R6_9720)) * s2_9711)) + 2.0)) - by3_9724);
if (!((bw_9725 > 0.0) && (bh_9726 > 0.0))) {
continue;
}
Value DM_9727 = ({ const Value t2257 = ({ const Value t2256[] = {Value((bw_9725 * bh_9726))}; construct(global(NM(213), SITE(1043)), t2256, uint32_t(1)); }); ({ const Value t2258[] = {Value((-1.0))}; invoke(t2257, NM(204), SITE(1044), t2258, uint32_t(1)); }); }); Value DS_9728 = ({ const Value t2259[] = {Value((bw_9725 * bh_9726))}; construct(global(NM(217), SITE(1045)), t2259, uint32_t(1)); }); Value DU_9729 = ({ const Value t2260[] = {Value((bw_9725 * bh_9726))}; construct(global(NM(213), SITE(1046)), t2260, uint32_t(1)); });
{ double n3_9734 = 1.0;
for (; ({ double t2262 = n3_9734; less(Value(t2262), lengthOf(L5_9717, SITE(1047)), 0); }); (n3_9734 = (n3_9734 + 1.0))) {
{
const Value t2263 = listOf(element(L5_9717, (n3_9734 - 1.0))); Value a2_9735 = element(t2263, 0.0); Value b_9736 = element(t2263, 1.0); const Value t2264 = listOf(element(L5_9717, n3_9734)); Value c2_9737 = element(t2264, 0.0); Value d_9738 = element(t2264, 1.0); double ux_9739 = (num(c2_9737) - num(a2_9735)); double uy_9740 = (num(d_9738) - num(b_9736)); double l2_9741 = ((ux_9739 * ux_9739) + (uy_9740 * uy_9740));
if ((l2_9741 < 0.000001)) {
continue;
}
double X0_9742 = Jmax(0.0, std::floor((((Jmin(num(a2_9735), num(c2_9737)) - num(R6_9720)) - x02_9712) * s2_9711))); double X1_9743 = Jmin((W9_9709 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_9735), num(c2_9737))), R6_9720)) - x02_9712) * s2_9711))); double Y0_9744 = Jmax(0.0, std::floor((((num(high4_9713) - Jmax(num(b_9736), num(d_9738))) - num(R6_9720)) * s2_9711))); double Y1_9745 = Jmin((H7_9710 - 1.0), std::ceil((num(add(Value((num(high4_9713) - Jmin(num(b_9736), num(d_9738)))), R6_9720)) * s2_9711)));
{ double Y_9746 = Y0_9744;
for (; (Y_9746 <= Y1_9745); (Y_9746 = (Y_9746 + 1.0))) {
{ double X_9747 = X0_9742;
for (; (X_9747 <= X1_9743); (X_9747 = (X_9747 + 1.0))) {
{
double x_9748 = (x02_9712 + (X_9747 / s2_9711)); double y_9749 = (num(high4_9713) - (Y_9746 / s2_9711)); double t0_9750 = (({ double t2267 = ((x_9748 - num(a2_9735)) * ux_9739); (t2267 + ((y_9749 - num(b_9736)) * uy_9740)); }) / l2_9741); double t_9751 = ((t0_9750 < 0.0) ? 0.0 : ((t0_9750 > 1.0) ? 1.0 : t0_9750)); double dx_9752 = ((x_9748 - num(a2_9735)) - (ux_9739 * t_9751)); double dy_9753 = ((y_9749 - num(b_9736)) - (uy_9740 * t_9751)); double m3_9754 = ((dx_9752 * dx_9752) + (dy_9753 * dy_9753));
if ((m3_9754 > (num(R6_9720) * num(R6_9720)))) {
continue;
}
double o_9755 = (({ double t2268 = ((Y_9746 - by3_9724) * bw_9725); (t2268 + X_9747); }) - bx4_9723); Value q2_9756 = element(DM_9727, o_9755);
if ((less(q2_9756, Value(0.0), 3) && less(q2_9756, Value(m3_9754), 2))) {
continue;
}
bool past_9757 = (((t0_9750 < 0.0) && (n3_9734 == 1.0)) || ((t0_9750 > 1.0) && ({ double t2269 = n3_9734; (t2269 == (num(lengthOf(L5_9717, SITE(1048))) - 1.0)); })));
(void)({ const double t2270 = m3_9754; put(DM_9727, Value(o_9755), Value(t2270)); t2270; });
(void)({ const double t2271 = (past_9757 ? 0.0 : (((((dy_9753 * ux_9739) - (dx_9752 * uy_9740)) / std::sqrt(l2_9741)) < 0.0) ? 1.0 : (-1.0))); put(DS_9728, Value(o_9755), Value(t2271)); t2271; });
(void)({ const double t2272 = (num(add(element(at19_9718, (n3_9734 - 1.0)), Value((t_9751 * std::sqrt(l2_9741))))) / num(all6_9719)); put(DU_9729, Value(o_9755), Value(t2272)); t2272; });
}
} }
} }
}
} }
Value to2_9730 = element(out10_9714, (equal(get(f3_9716, NM(83), SITE(1049)), TX(198)) ? 0.0 : 1.0));
{ double k_9758 = 0.0;
for (; ({ double t2274 = k_9758; less(Value(t2274), lengthOf(DM_9727, SITE(1050)), 0); }); (k_9758 = (k_9758 + 1.0))) {
{
Value m3_9759 = element(DM_9727, k_9758); Value side8_9760 = element(DS_9728, k_9758); Value u_9761 = element(DU_9729, k_9758);
if ((less(m3_9759, Value(0.0), 0) || !truthy(side8_9760))) {
continue;
}
double o_9762 = (({ double t2275 = ((double(i32((k_9758 / bw_9725)) | i32(0.0)) + by3_9724) * W9_9709); (t2275 + Jmod(k_9758, bw_9725)); }) + bx4_9723); double e_9763 = (std::sqrt(num(m3_9759)) * num(side8_9760)); double on14_9764 = ({ double t2284 = ({ double t2281 = ({ Value t2279 = ({ const Value t2276[] = {Value(({ double t2277 = (e_9763 + (num(get(f3_9716, NM(211), SITE(1051))) / 2.0)); (t2277 / num(get(f3_9716, NM(211), SITE(1052)))); }))}; call(G.ease2_608, undefined, t2276, uint32_t(1)); }); (num(t2279) * (1.0 - num(({ const Value t2278[] = {Value((e_9763 / num(get(f3_9716, NM(214), SITE(1053)))))}; call(G.ease2_608, undefined, t2278, uint32_t(1)); })))); }); (t2281 * num((less(get(f3_9716, NM(60), SITE(1055)), Value(0.0), 1) ? ({ const Value t2280[] = {Value((num(u_9761) / num(get(f3_9716, NM(60), SITE(1054)))))}; call(G.ease2_608, undefined, t2280, uint32_t(1)); }) : Value(1.0)))); }); (t2284 * num((less(get(f3_9716, NM(129), SITE(1057)), Value(0.0), 1) ? ({ const Value t2282[] = {Value(({ double t2283 = (1.0 - num(u_9761)); (t2283 / num(get(f3_9716, NM(129), SITE(1056)))); }))}; call(G.ease2_608, undefined, t2282, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t2286 = (1.0 - ({ double t2285 = (1.0 - num(element(to2_9730, o_9762))); (t2285 * (1.0 - (num(get(f3_9716, NM(152), SITE(1058))) * on14_9764))); })); put(to2_9730, Value(o_9762), Value(t2286)); t2286; });
}
} }
}
}
}
}
return out10_9714;
}
// put7 19806
Value f197(Value p_10020, Value col_10021, Value o_10015, Value c2_10012) { 
(void)({ const Value t2780 = ({ const Value t2779 = get(o_10015, NM(212), SITE(1312)); truthy(t2779) ? t2779 : col_10021; }); set(c2_10012, NM(27), t2780, SITE(1313)); t2780; });
(void)({ const Value t2781 = c2_10012; ({ const Value t2782[] = {p_10020}; invoke(t2781, NM(204), SITE(1314), t2782, uint32_t(1)); }); });
return undefined;
}
// function 23624
Value w262(const Call& c) { (void)c;     Value x_10526 = c[0]; 
return (truthy(({ const Value t3684[] = {x_10526}; call(global(NM(344), SITE(1893)), undefined, t3684, uint32_t(1)); })) ? x_10526 : Value(num(x_10526)));
}
// function 23907
Value w289(const Call& c) { (void)c;     Value e_10690 = c[0]; 
return element(e_10690, 0.0);
}
// function 37314
Value w372(const Call& c) { (void)c;     const Value t5784 = listOf(c[0]); Value x_11226 = element(t5784, 0.0); Value y_11227 = element(t5784, 1.0); Value n3_11228 = c[1]; 
return ({ Value t5790 = add(({ Value t5787 = (truthy(n3_11228) ? TX(473) : TX(89)); add(t5787, ({ const Value t5785 = x_11226; ({ const Value t5786[] = {Value(2.0)}; invoke(t5785, NM(437), SITE(3484), t5786, uint32_t(1)); }); })); }), TX(1)); add(t5790, ({ const Value t5788 = y_11227; ({ const Value t5789[] = {Value(2.0)}; invoke(t5788, NM(437), SITE(3485), t5789, uint32_t(1)); }); })); });
}
// dressed 37983
Value f400(Value land2_11404, Value n3_11405, Value q2_11406) { Globals& G = *now_; if (missing(q2_11406)) q2_11406 = Value(object()); 
Value P15_11407 = ({ const Value t6081 = get(land2_11404, NM(200), SITE(3733)); truthy(t6081) ? t6081 : Value(object()); }); Value h4_11408 = Value(function(w401, "h4", 1, {n3_11405, land2_11404}, 2)); bool hot3_11410 = less(({ const Value t6082 = get(q2_11406, NM(490), SITE(3734)); !t6082.none() ? t6082 : Value(15.0); }), Value(21.0), 1); bool cold3_11411 = less(({ const Value t6083 = get(q2_11406, NM(490), SITE(3735)); !t6083.none() ? t6083 : Value(15.0); }), Value(8.0), 0); bool she_11412 = (Jmod(num(n3_11405), 2.0) == 1.0); bool kid3_11413 = (Jmod(num(n3_11405), 8.0) == 7.0); bool old3_11414 = (Jmod(num(n3_11405), 8.0) == 4.0);
Value o_11415 = made(SHAPE(62), {f402((kid3_11413 ? G.BRIGHT_1052 : ({ const Value t6084 = get(P15_11407, NM(459), SITE(3736)); truthy(t6084) ? t6084 : G.TOP_1048; })), 1.0, h4_11408, n3_11405, land2_11404), f402(({ const Value t6085 = get(P15_11407, NM(258), SITE(3737)); truthy(t6085) ? t6085 : G.LEGS_1049; }), 2.0, h4_11408, n3_11405, land2_11404), (old3_11414 ? TX(502) : f402(({ const Value t6086 = get(P15_11407, NM(283), SITE(3738)); truthy(t6086) ? t6086 : G.HAIR_1050; }), 3.0, h4_11408, n3_11405, land2_11404)), f402(({ const Value t6087 = get(P15_11407, NM(284), SITE(3739)); truthy(t6087) ? t6087 : G.SKIN_1051; }), 4.0, h4_11408, n3_11405, land2_11404), f402(listed({TX(503), TX(504), TX(505)}), 5.0, h4_11408, n3_11405, land2_11404), Value((kid3_11413 ? 0.66 : ((she_11412 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f401(Value(6.0), n3_11405, land2_11404))))))), Value(she_11412)});
if (she_11412) {
{
(void)({ const double t6088 = 1.0; put(o_11415, (less(f401(Value(7.0), n3_11405, land2_11404), Value(0.4), 0) ? TX(506) : (less(f401(Value(7.0), n3_11405, land2_11404), Value(0.7), 0) ? TX(507) : TX(508))), Value(t6088)); t6088; });
if ((({ Value t6089 = f401(Value(8.0), n3_11405, land2_11404); less(t6089, Value((equal(get(land2_11404, NM(80), SITE(3740)), TX(493)) ? 0.75 : 0.4)), 0); }) && !kid3_11413)) {
{
(void)({ const double t6090 = (0.6 + (0.35 * num(f401(Value(9.0), n3_11405, land2_11404)))); set(o_11415, NM(151), Value(t6090), SITE(3741)); t6090; });
(void)({ const Value t6091 = ((equal(get(land2_11404, NM(80), SITE(3743)), TX(493)) || hot3_11410) ? f402(G.BRIGHT_1052, 10.0, h4_11408, n3_11405, land2_11404) : get(o_11415, NM(258), SITE(3742))); set(o_11415, NM(258), t6091, SITE(3744)); t6091; });
}
}
}
} else {
if ((less(f401(Value(7.0), n3_11405, land2_11404), Value(0.2), 0) && !kid3_11413)) {
(void)({ const double t6092 = 1.0; set(o_11415, NM(506), Value(t6092), SITE(3745)); t6092; });
}
}
if ((hot3_11410 && !old3_11414)) {
{
(void)({ const double t6093 = 1.0; set(o_11415, NM(466), Value(t6093), SITE(3746)); t6093; });
if ((!truthy(get(o_11415, NM(151), SITE(3747))) && less(f401(Value(11.0), n3_11405, land2_11404), Value(0.45), 0))) {
(void)({ const double t6094 = 1.0; set(o_11415, NM(462), Value(t6094), SITE(3748)); t6094; });
}
}
}
if (cold3_11411) {
{
(void)({ const double t6095 = 0.25; set(o_11415, NM(507), Value(t6095), SITE(3749)); t6095; });
if (less(f401(Value(12.0), n3_11405, land2_11404), Value(0.6), 0)) {
{
(void)({ const double t6096 = 3.0; set(o_11415, NM(297), Value(t6096), SITE(3750)); t6096; });
(void)({ const Value t6097 = f402(G.BRIGHT_1052, 13.0, h4_11408, n3_11405, land2_11404); set(o_11415, NM(469), t6097, SITE(3751)); t6097; });
}
}
}
} else {
if (less(f401(Value(12.0), n3_11405, land2_11404), Value(0.22), 0)) {
{
(void)({ const double t6098 = ((equal(get(land2_11404, NM(80), SITE(3752)), TX(509)) && less(f401(Value(14.0), n3_11405, land2_11404), Value(0.5), 0)) ? 6.0 : (less(f401(Value(14.0), n3_11405, land2_11404), Value(0.6), 0) ? 1.0 : 2.0)); set(o_11415, NM(297), Value(t6098), SITE(3753)); t6098; });
(void)({ const Value t6099 = (equal(get(o_11415, NM(297), SITE(3754)), Value(6.0)) ? TX(510) : f402(G.BRIGHT_1052, 13.0, h4_11408, n3_11405, land2_11404)); set(o_11415, NM(469), t6099, SITE(3755)); t6099; });
}
}
}
if (truthy(get(q2_11406, NM(504), SITE(3756)))) {
(void)({ Value t6100 = get(q2_11406, NM(504), SITE(3757)); Value t6101 = made(SHAPE(63), {Value(she_11412), Value(kid3_11413), Value(old3_11414), Value(hot3_11410), Value(cold3_11411)}); f377(o_11415, t6100, h4_11408, t6101, G.BRIGHT_1052); });
}
if ((less(f401(Value(15.0), n3_11405, land2_11404), Value(0.3), 0) && !kid3_11413)) {
{
(void)({ const double t6102 = 1.0; set(o_11415, NM(508), Value(t6102), SITE(3758)); t6102; });
(void)({ const Value t6103 = f402(G.TOP_1048, 16.0, h4_11408, n3_11405, land2_11404); set(o_11415, NM(509), t6103, SITE(3759)); t6103; });
}
}
if (less(f401(Value(17.0), n3_11405, land2_11404), Value(0.22), 0)) {
{
(void)({ const Value t6104 = f402(G.TOP_1048, 18.0, h4_11408, n3_11405, land2_11404); set(o_11415, NM(510), t6104, SITE(3760)); t6104; });
(void)({ const Value t6105 = TX(511); set(o_11415, NM(84), t6105, SITE(3761)); t6105; });
}
}
if ((less(({ const Value t6106 = get(q2_11406, NM(489), SITE(3762)); truthy(t6106) ? t6106 : Value(0.0); }), Value(0.25), 1) && less(f401(Value(19.0), n3_11405, land2_11404), Value(0.62), 0))) {
{
(void)({ const double t6107 = 1.0; set(o_11415, NM(511), Value(t6107), SITE(3763)); t6107; });
(void)({ const Value t6108 = TX(512); set(o_11415, NM(84), t6108, SITE(3764)); t6108; });
(void)({ const Value t6109 = f402(listed({TX(513), TX(514), TX(515), TX(516), TX(517)}), 20.0, h4_11408, n3_11405, land2_11404); set(o_11415, NM(512), t6109, SITE(3765)); t6109; });
}
}
return o_11415;
}
// chop 40212
Value f517(Value here3_12201, Value t_12202) { Globals& G = *now_; 
double h4_12203 = Jmod((Jmod(num(t_12202), 24.0) + 24.0), 24.0); double day17_12204 = (0.16 + (0.84 * std::exp((-Jpow(((h4_12203 - 14.8) / 4.3), 2.0))))); Value v_12205 = ({ const Value t7323 = get(here3_12201, NM(600), SITE(4558)); !t7323.none() ? t7323 : Value(2.0); }); Value k_12206 = ({ const Value t7324[] = {Value(day17_12204), Value(1.0), ({ const Value t7325[] = {v_12205, Value(5.0), Value(11.0)}; call(G.ease_267, undefined, t7325, uint32_t(3)); })}; call(G.mix3_265, undefined, t7324, uint32_t(3)); });
return ({ const Value t7326[] = {({ const Value t7327[] = {Value(({ double t7329 = (num(v_12205) * num(k_12206)); (t7329 + (0.5 * num(({ const Value t7328 = get(here3_12201, NM(489), SITE(4559)); truthy(t7328) ? t7328 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_267, undefined, t7327, uint32_t(3)); })}; call(G.clamp4_264, undefined, t7326, uint32_t(1)); });
}
// function 42621
Value w581(const Call& c) { (void)c;     Value x_12776 = c[0]; 
double y_12777 = (less(x_12776, Value((-1.2)), 0) ? (num(add(x_12776, Value(4.5))) * 0.636) : (less(x_12776, Value(1.2), 1) ? ((4.5 - num(x_12776)) * 0.636) : 2.1));
return listed({listed({x_12776, Value(y_12777)}), listed({x_12776, Value((y_12777 + 0.95))})});
}
// q2 42683
Value f587(Value l_12838, Value f3_12839, Value s2_12840, Value c2_12805, Value x_12801, Value m3_12803, Value y_12802) { if (missing(s2_12840)) s2_12840 = Value(true); 
(void)({ const Value t8642 = c2_12805; invoke(t8642, NM(119), SITE(5389), nullptr, uint32_t(0)); });
(void)({ const Value t8643 = l_12838; ({ const Value t8644[] = {Value(function(w588, "", 2, {c2_12805, x_12801, m3_12803, y_12802}, 2))}; invoke(t8643, NM(21), SITE(5390), t8644, uint32_t(1)); }); });
(void)({ const Value t8645 = c2_12805; invoke(t8645, NM(277), SITE(5391), nullptr, uint32_t(0)); });
(void)({ const Value t8646 = f3_12839; set(c2_12805, NM(27), t8646, SITE(5392)); t8646; });
(void)({ const Value t8647 = c2_12805; invoke(t8647, NM(204), SITE(5393), nullptr, uint32_t(0)); });
if (truthy(s2_12840)) {
(void)({ const Value t8648 = c2_12805; invoke(t8648, NM(291), SITE(5394), nullptr, uint32_t(0)); });
}
return undefined;
}
// shopfront 46574
Value f643(Value K2_13304, Value P15_13305, double w_13306, double sign4_13307, Value r4_13308) { Globals& G = *now_; 
const Value t9713 = K2_13304; needObject(t9713); Value L5_13309 = get(t9713, NM(207), SITE(6031)); Value css12_13310 = get(t9713, NM(555), SITE(6032)); Value mixc18_13311 = get(t9713, NM(556), SITE(6033)); Value t_13312 = element(G.STREET_1418, Jmod((Jmod(sign4_13307, 15.0) + 15.0), 15.0)); double open__13313 = ({ Value t9719 = ({ const Value t9714 = L5_13309; ({ const Value t9715[] = {({ const Value t9716[] = {Value(14.0)}; call(r4_13308, undefined, t9716, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t9714, NM(220), SITE(6034), t9715, uint32_t(4)); }); }); (num(t9719) * ((({ Value t9718 = get(K2_13304, NM(488), SITE(6035)); less(t9718, add(Value(21.0), ({ const Value t9717[] = {Value(15.0)}; call(r4_13308, undefined, t9717, uint32_t(1)); })), 1); }) || less(get(K2_13304, NM(488), SITE(6036)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_13314 = ({ Value t9721 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t9721, double(i32((num(({ const Value t9720[] = {Value(16.0)}; call(r4_13308, undefined, t9720, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t9722 = P15_13305; ({ const Value t9723[] = {Value(0.3), Value(0.3), Value((w_13306 - 0.6)), Value(2.7), ({ const Value t9724[] = {({ const Value t9725[] = {({ const Value t9726 = L5_13309; ({ const Value t9727[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t9726, NM(193), SITE(6037), t9727, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__13313))}; call(mixc18_13311, undefined, t9725, uint32_t(3)); })}; call(css12_13310, undefined, t9724, uint32_t(1)); })}; invoke(t9722, NM(476), SITE(6038), t9723, uint32_t(5)); }); });
(void)({ const Value t9728[] = {K2_13304, P15_13305, Value(0.3), Value(0.3), Value(((w_13306 * 0.7) - 0.3)), Value(2.7), made(SHAPE(91), {t_13312, Value(((sign4_13307 * 13.0) + 5.0)), Value(open__13313)})}; call(G.goods_7367, undefined, t9728, uint32_t(7)); });
(void)({ const Value t9729[] = {K2_13304, P15_13305, Value(((w_13306 * 0.7) + 1.1)), Value(0.3), Value(((w_13306 * 0.3) - 1.4)), Value(2.7), made(SHAPE(91), {t_13312, Value(((sign4_13307 * 13.0) + 6.0)), Value(open__13313)})}; call(G.goods_7367, undefined, t9729, uint32_t(7)); });
(void)({ const Value t9730 = P15_13305; ({ const Value t9731[] = {listed({listed({listed({Value((w_13306 * 0.34)), Value(0.3)}), listed({Value((w_13306 * 0.34)), Value(3.0)})}), listed({listed({Value((w_13306 * 0.7)), Value(0.3)}), listed({Value((w_13306 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t9730, NM(210), SITE(6039), t9731, uint32_t(3)); }); });
(void)({ const Value t9732 = P15_13305; ({ const Value t9733[] = {Value(((w_13306 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t9732, NM(476), SITE(6040), t9733, uint32_t(5)); }); });
(void)({ const Value t9734 = P15_13305; ({ const Value t9735[] = {Value((-0.1)), Value(3.0), Value((w_13306 + 0.2)), Value(1.25), q2_13314}; invoke(t9734, NM(476), SITE(6041), t9735, uint32_t(5)); }); });
(void)({ const Value t9736 = P15_13305; ({ const Value t9737[] = {t_13312, Value((w_13306 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_13306 * 0.9) / num(lengthOf(t_13312, SITE(6042)))) * 1.9))), (less(get(L5_13309, NM(65), SITE(6043)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t9736, NM(39), SITE(6044), t9737, uint32_t(5)); }); });
(void)({ const Value t9738 = P15_13305; ({ const Value t9739[] = {Value((w_13306 / 2.0)), Value(1.6), Value((w_13306 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__13313))}; invoke(t9738, NM(572), SITE(6045), t9739, uint32_t(5)); }); });
return undefined;
}
// h4 46639
Value f648(double n3_13355, Value sd_13340, Box* g_13344) { Globals& G = *now_; 
return ({ const Value t9825[] = {sd_13340, Value((1740.0 + n3_13355)), g_13344->v}; call(G.hash_268, undefined, t9825, uint32_t(3)); });
}
// order3 48548
Value f742(double b_13859, Box* JOURNEYS_13436, Box* seed2_13432) { Globals& G = *now_; 
Value l_13860 = ({ const Value t10719 = JOURNEYS_13436->v; ({ const Value t10720[] = {Value(function(w743, "", 2, {}, 2))}; invoke(t10719, NM(16), SITE(6690), t10720, uint32_t(1)); }); });
{ double i_13863 = (num(lengthOf(l_13860, SITE(6691))) - 1.0);
for (; (i_13863 > 0.0); (i_13863 = (i_13863 - 1.0))) {
{
double k_13864 = std::floor(({ Value t10723 = ({ const Value t10722[] = {seed2_13432->v, Value(11.0), Value(b_13859), Value(i_13863)}; call(G.hash_268, undefined, t10722, uint32_t(4)); }); (num(t10723) * (i_13863 + 1.0)); }));
(void)({ const Value t10724 = listed({element(l_13860, k_13864), element(l_13860, i_13863)}); const Value t10725 = listOf(t10724); ({ const Value t10726 = element(t10725, 0.0); put(l_13860, Value(i_13863), t10726); t10726; }); ({ const Value t10727 = element(t10725, 1.0); put(l_13860, Value(k_13864), t10727); t10727; }); t10724; });
}
} }
return l_13860;
}
// function 56957
Value w952(const Call& c) { (void)c;     Value q2_15278 = c[0]; 
return element(q2_15278, 0.0);
}
// melon 57383
Value w980(const Call& c) { (void)c;   const Value area6_15332 = c.fn->held_()[0]; const Value x_15337 = c.fn->held_()[1]; const Value y_15338 = c.fn->held_()[2]; const Value tint4_15329 = c.fn->held_()[3];   
return ({ const Value t13950[] = {listed({listed({Value((num(x_15337) - 0.1)), add(y_15338, Value(0.06))}), listed({add(x_15337, Value(0.14)), add(y_15338, Value(0.06))}), listed({add(x_15337, Value(0.02)), Value((num(y_15338) - 0.06))})}), ({ const Value t13951[] = {TX(813)}; call(tint4_15329, undefined, t13951, uint32_t(1)); })}; call(area6_15332, undefined, t13950, uint32_t(2)); });
}
// bucket 57414
Value w990(const Call& c) { (void)c;   const Value area6_15332 = c.fn->held_()[0]; const Value x_15337 = c.fn->held_()[1]; const Value y_15338 = c.fn->held_()[2]; const Value tint4_15329 = c.fn->held_()[3]; const Value o_15335 = c.fn->held_()[4]; const Value line10_15330 = c.fn->held_()[5]; const Value c2_15326 = c.fn->held_()[6]; const Value w_15327 = c.fn->held_()[7];   
(void)({ const Value t13990[] = {listed({listed({Value((num(x_15337) - 0.13)), Value((num(y_15338) - 0.1))}), listed({add(x_15337, Value(0.15)), Value((num(y_15338) - 0.1))}), listed({add(x_15337, Value(0.11)), Value((num(y_15338) - 0.38))}), listed({Value((num(x_15337) - 0.09)), Value((num(y_15338) - 0.38))})}), ({ const Value t13991[] = {({ const Value t13992 = get(o_15335, NM(512), SITE(9117)); truthy(t13992) ? t13992 : TX(823); })}; call(tint4_15329, undefined, t13991, uint32_t(1)); })}; call(area6_15332, undefined, t13990, uint32_t(2)); });
(void)f964(listed({listed({Value((num(x_15337) - 0.13)), Value((num(y_15338) - 0.1))}), listed({x_15337, add(y_15338, Value(0.02))}), listed({add(x_15337, Value(0.15)), Value((num(y_15338) - 0.1))})}), 0.012, undefined, line10_15330, c2_15326, w_15327);
return undefined;
}
// book 57458
Value w1002(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value it_15339 = c.fn->held_()[2]; const Value area6_15332 = c.fn->held_()[3];   
return ({ double t14039 = (num(x_15337) - 0.02); f963(Value(t14039), Value((num(y_15338) - 0.04)), 0.14, 0.18, it_15339, undefined, area6_15332); });
}
// function 61386
Value w1172(const Call& c) { (void)c;     Value u_16493 = c[0]; 
return Value(!equal(get(u_16493, NM(152), SITE(11561)), TX(1088)));
}
// run9 63285
Value f1274(Value z_17083, double al_17084, double w_17085, Value c2_17043, double n3_17056, Value XS_17055, Value css12_17045, Value mark3_17062, Value PX_17048, Value PY_17049, Value world_17044) { 
(void)({ const Value t19630 = c2_17043; invoke(t19630, NM(119), SITE(12501), nullptr, uint32_t(0)); });
{ double q2_17086 = 0.0;
for (; (q2_17086 <= n3_17056); (q2_17086 = (q2_17086 + 1.0))) {
{
Value X_17087 = element(XS_17055, q2_17086);
(void)({ const Value t19632 = c2_17043; const Value t19633 = element(t19632, (truthy(q2_17086) ? TX(257) : TX(258))); ({ Arr* t19634 = array(1); spread(t19634, f1269(X_17087, ({ const Value t19635[] = {X_17087}; call(z_17083, undefined, t19635, uint32_t(1)); }), PX_17048, PY_17049, world_17044)); const Value t19634r = call(t19633, t19632, t19634->a, uint32_t(t19634->n)); keep(t19634); t19634r; }); });
}
} }
(void)({ const Value t19637 = ({ const Value t19636[] = {mark3_17062, Value(al_17084)}; call(css12_17045, undefined, t19636, uint32_t(2)); }); set(c2_17043, NM(289), t19637, SITE(12502)); t19637; });
(void)({ const double t19638 = w_17085; set(c2_17043, NM(290), Value(t19638), SITE(12503)); t19638; });
(void)({ const Value t19639 = c2_17043; invoke(t19639, NM(291), SITE(12504), nullptr, uint32_t(0)); });
return undefined;
}
// function 63988
Value w1349(const Call& c) { (void)c;   const Value S44_17389 = c.fn->held_()[0];  Value a2_17393 = c[0]; Value i_17394 = c[1]; 
return ({ const Value t20739 = a2_17393; ({ const Value t20740[] = {Value(({ double t20741 = (num(get(S44_17389, NM(7), SITE(13093))) - 3.0); (t20741 + (num(i_17394) * 3.0)); })), get(S44_17389, NM(493), SITE(13094))}; invoke(t20739, NM(1127), SITE(13095), t20740, uint32_t(2)); }); });
}
// h4 64368
Value f1417(Value S44_17522) { 
return ({ const Value t21514 = S44_17522; ({ const Value t21515[] = {listed({TX(1320)}), listed({TX(1463), TX(1074)}), listed({TX(1464)}), listed({TX(1465)}), listed({TX(1320), TX(1466)})}; invoke(t21514, NM(1128), SITE(13621), t21515, uint32_t(5)); }); });
}
// function 65964
static Sleeper g1635(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17995 = c.fn->held_()[0]; const Value g_17997 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25006 = S44_17995; ({ const Value t25007[] = {Value(1.0)}; invoke(t25006, NM(1069), SITE(16012), t25007, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25008 = g_17997; ({ const Value t25009[] = {Value((num(element(get(S44_17995, NM(603), SITE(16013)), 0.0)) - 4.0)), get(G.Z_2151, NM(496), SITE(16014)), made(SHAPE(270), {Value(0.8)})}; invoke(t25008, NM(1127), SITE(16015), t25009, uint32_t(3)); }); })});
co_return undefined;
}
Value w1635(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1635(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66106
static Sleeper g1650(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18035 = c[0]; 
Value v_18036 = (co_await Each{({ const Value t25260 = S44_18035; ({ const Value t25261[] = {made(SHAPE(333), {TX(1561), TX(1614)})}; invoke(t25260, NM(1137), SITE(16204), t25261, uint32_t(1)); }); })});
if (!truthy(v_18036)) {
co_return undefined;
}
Value l_18037 = Value(array());
{ Box* i_18038 = box(Value(0.0));
for (bool t25262 = false;; t25262 = true) { if (t25262) { i_18038 = box(i_18038->v); (i_18038->v = Value((num(i_18038->v) + 1.0)));
 } if (!less(i_18038->v, Value(7.0), 0)) break;
{
Value a2_18039 = ({ const Value t25263 = S44_18035; ({ const Value t25264[] = {({ const Value t25265 = S44_18035; ({ const Value t25266[] = {({ const Value t25267 = S44_18035; ({ const Value t25268[] = {TX(1399), TX(1168), TX(1165), TX(1119), TX(1342), TX(1118)}; invoke(t25267, NM(1128), SITE(16205), t25268, uint32_t(6)); }); })}; invoke(t25265, NM(425), SITE(16206), t25266, uint32_t(1)); }); }), Value(({ Value t25269 = add(get(v_18036, NM(7), SITE(16207)), Value(0.1)); (num(t25269) - (num(i_18038->v) * 0.08)); })), get(v_18036, NM(271), SITE(16208))}; invoke(t25263, NM(716), SITE(16209), t25264, uint32_t(3)); }); });
(void)({ const Value t25270 = l_18037; ({ const Value t25271[] = {a2_18039}; invoke(t25270, NM(2), SITE(16210), t25271, uint32_t(1)); }); });
(void)({ const Value t25272 = S44_18035; ({ const Value t25273[] = {({ const Value t25274 = Value(function(w1651, "", 0, {a2_18039, v_18036, Value(reinterpret_cast<uint64_t>(i_18038), 0), S44_18035}, 0)); call(t25274, undefined, nullptr, uint32_t(0)); })}; invoke(t25272, NM(453), SITE(16211), t25273, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25275 = S44_18035; ({ const Value t25276[] = {Value(0.8)}; invoke(t25275, NM(1069), SITE(16212), t25276, uint32_t(1)); }); })});
}
} }
(void)({ const Value t25277 = S44_18035; ({ const Value t25278[] = {TX(1412), Value((-14.0)), element(l_18037, 1.0)}; invoke(t25277, NM(1113), SITE(16213), t25278, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25279 = S44_18035; ({ const Value t25280[] = {Value(17.0)}; invoke(t25279, NM(1069), SITE(16214), t25280, uint32_t(1)); }); })});
for (Walk t25281(l_18037); t25281.next();) { Value a2_18040 = t25281.now();
(void)({ const Value t25282 = S44_18035; ({ const Value t25283[] = {({ const Value t25284 = Value(function(w1652, "", 0, {a2_18040, v_18036}, 0)); call(t25284, undefined, nullptr, uint32_t(0)); })}; invoke(t25282, NM(453), SITE(16215), t25283, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t25285 = S44_18035; ({ const Value t25286[] = {Value(function(w1653, "", 0, {l_18037}, 2)), Value(20.0)}; invoke(t25285, NM(1142), SITE(16216), t25286, uint32_t(2)); }); })});
(void)({ const Value t25287 = v_18036; invoke(t25287, NM(1139), SITE(16217), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t25288 = S44_18035; ({ const Value t25289[] = {Value(1.2)}; invoke(t25288, NM(1069), SITE(16218), t25289, uint32_t(1)); }); })});
(void)({ const Value t25290 = v_18036; invoke(t25290, NM(1140), SITE(16219), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1650(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1650(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66643
Value w1718(const Call& c) { (void)c;   const Value S44_18210 = c.fn->held_()[0];  Value a2_18216 = c[0]; Value i_18217 = c[1]; 
return ({ const Value t26366 = S44_18210; ({ const Value t26367[] = {TX(772), get(a2_18216, NM(7), SITE(16873)), Value((num(get(S44_18210, NM(493), SITE(16874))) - 0.04)), made(SHAPE(344), {(truthy(i_18217) ? TX(1277) : TX(1395)), ({ const Value t26368 = S44_18210; ({ const Value t26369[] = {Value(0.6)}; invoke(t26368, NM(124), SITE(16875), t26369, uint32_t(1)); }); })})}; invoke(t26366, NM(411), SITE(16876), t26367, uint32_t(4)); }); });
}
// function 66913
static Sleeper g1748(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18295 = c.fn->held_()[0]; const Value S44_18287 = c.fn->held_()[1]; const Value i_18296 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t26921 = a2_18295; ({ const Value t26922[] = {Value(({ Value t26923 = add(get(S44_18287, NM(7), SITE(17257)), Value(3.0)); (num(t26923) - (num(i_18296) * 0.8)); })), get(a2_18295, NM(493), SITE(17258)), made(SHAPE(270), {Value(0.8)})}; invoke(t26921, NM(1127), SITE(17259), t26922, uint32_t(3)); }); })});
(void)({ const double t26924 = 1.0; set(a2_18295, NM(990), Value(t26924), SITE(17260)); t26924; });
(void)(co_await Each{({ const Value t26925 = S44_18287; ({ const Value t26926[] = {({ const Value t26927 = S44_18287; ({ const Value t26928[] = {Value(12.0), Value(20.0)}; invoke(t26927, NM(126), SITE(17261), t26928, uint32_t(2)); }); })}; invoke(t26925, NM(1069), SITE(17262), t26926, uint32_t(1)); }); })});
(void)({ const double t26929 = 0.0; set(a2_18295, NM(990), Value(t26929), SITE(17263)); t26929; });
(void)(co_await Each{({ const Value t26930 = a2_18295; ({ const Value t26931[] = {Value(1.0), made(SHAPE(270), {Value(0.8)})}; invoke(t26930, NM(143), SITE(17264), t26931, uint32_t(2)); }); })});
co_return undefined;
}
Value w1748(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1748(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68774
static Sleeper g1822(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18586 = c[0]; 
const Value t28599 = listOf(({ const Value t28598[] = {S44_18586, TX(1119), Value(2.0)}; call(G.group5_2164, undefined, t28598, uint32_t(3)); })); Value a2_18587 = element(t28599, 0.0); Value b_18588 = element(t28599, 1.0);
(void)(co_await Each{({ const Value t28600 = S44_18586; ({ const Value t28601[] = {({ const Value t28602 = a2_18587; ({ const Value t28603[] = {add(get(S44_18586, NM(7), SITE(18326)), Value(0.5)), get(S44_18586, NM(493), SITE(18327)), G.slow3_2163}; invoke(t28602, NM(1127), SITE(18328), t28603, uint32_t(3)); }); }), ({ const Value t28604 = b_18588; ({ const Value t28605[] = {Value((num(get(S44_18586, NM(7), SITE(18329))) - 0.5)), get(S44_18586, NM(493), SITE(18330)), G.slow3_2163}; invoke(t28604, NM(1127), SITE(18331), t28605, uint32_t(3)); }); })}; invoke(t28600, NM(292), SITE(18332), t28601, uint32_t(2)); }); })});
(void)({ const double t28606 = 1.0; set(a2_18587, NM(370), Value(t28606), SITE(18333)); t28606; });
(void)({ const double t28607 = 1.0; set(b_18588, NM(370), Value(t28607), SITE(18334)); t28607; });
(void)(co_await Each{({ const Value t28608 = S44_18586; ({ const Value t28609[] = {({ const Value t28610 = b_18588; ({ const Value t28611[] = {TX(617), ({ const Value t28612 = S44_18586; ({ const Value t28613[] = {Value(6.0), Value(9.0)}; invoke(t28612, NM(126), SITE(18335), t28613, uint32_t(2)); }); }), made(SHAPE(181), {TX(1077)})}; invoke(t28610, NM(1131), SITE(18336), t28611, uint32_t(3)); }); }), ({ const Value t28614 = a2_18587; ({ const Value t28615[] = {TX(499), Value(6.0)}; invoke(t28614, NM(1131), SITE(18337), t28615, uint32_t(2)); }); })}; invoke(t28608, NM(292), SITE(18338), t28609, uint32_t(2)); }); })});
(void)({ const double t28616 = (-1.0); set(a2_18587, NM(370), Value(t28616), SITE(18339)); t28616; });
(void)({ const double t28617 = (-1.0); set(b_18588, NM(370), Value(t28617), SITE(18340)); t28617; });
(void)(co_await Each{({ const Value t28618 = S44_18586; ({ const Value t28619[] = {({ const Value t28620 = a2_18587; ({ const Value t28621[] = {TX(1138), ({ const Value t28622 = S44_18586; ({ const Value t28623[] = {Value(5.0), Value(8.0)}; invoke(t28622, NM(126), SITE(18341), t28623, uint32_t(2)); }); }), made(SHAPE(181), {TX(1227)})}; invoke(t28620, NM(1131), SITE(18342), t28621, uint32_t(3)); }); }), ({ const Value t28624 = b_18588; ({ const Value t28625[] = {TX(286), Value(5.0)}; invoke(t28624, NM(1131), SITE(18343), t28625, uint32_t(2)); }); })}; invoke(t28618, NM(292), SITE(18344), t28619, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28626 = S44_18586; ({ const Value t28627[] = {({ const Value t28628 = a2_18587; ({ const Value t28629[] = {TX(1261), Value(1.6)}; invoke(t28628, NM(1131), SITE(18345), t28629, uint32_t(2)); }); }), ({ const Value t28630 = b_18588; ({ const Value t28631[] = {TX(1261), Value(1.6)}; invoke(t28630, NM(1131), SITE(18346), t28631, uint32_t(2)); }); })}; invoke(t28626, NM(292), SITE(18347), t28627, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28632 = S44_18586; ({ const Value t28633[] = {({ const Value t28634 = a2_18587; ({ const Value t28635[] = {G.slow3_2163}; invoke(t28634, NM(715), SITE(18348), t28635, uint32_t(1)); }); }), ({ const Value t28636 = b_18588; ({ const Value t28637[] = {G.slow3_2163}; invoke(t28636, NM(715), SITE(18349), t28637, uint32_t(1)); }); })}; invoke(t28632, NM(292), SITE(18350), t28633, uint32_t(2)); }); })});
co_return undefined;
}
Value w1822(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1822(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// is 73730
Value f1978(Value k_19813, Value R6_19779) { 
return (truthy(get(R6_19779, NM(1282), SITE(20458))) ? ({ const Value t31889 = R6_19779; ({ const Value t31890[] = {k_19813}; invoke(t31889, NM(1282), SITE(20457), t31890, uint32_t(1)); }); }) : Value((truthy(element(R6_19779, k_19813)) ? 1.0 : 0.0)));
}
// lowFog 74657
Value f2003(Value K2_20138, Value was_20139, Value z_20140) { Globals& G = *now_; 
Value H7_20141 = ({ const Value t32378 = G.heavens2_2334; ({ const Value t32379[] = {get(K2_20138, NM(500), SITE(20937))}; invoke(t32378, NM(75), SITE(20938), t32379, uint32_t(1)); }); }); Value R6_20142 = ({ Value t32381; t32381 = ({ const Value t32382 = H7_20141; if (t32382.none()) goto L32380; get(t32382, NM(329), SITE(20939)); }); L32380: t32381; });
if (!truthy(R6_20142)) {
return undefined;
}
if (less(get(R6_20142, NM(599), SITE(20940)), Value(0.02), 1)) {
(void)f2005(K2_20138, H7_20141, get(R6_20142, NM(599), SITE(20941)), was_20139, z_20140);
}
Value a2_20143 = get(R6_20142, NM(1246), SITE(20942));
if (((less(a2_20143, Value(0.03), 0) || less(z_20140, Value(140.0), 0)) || less(was_20139, Value(8000.0), 1))) {
return undefined;
}
const Value t32383 = K2_20138; needObject(t32383); Value c2_20144 = get(t32383, NM(186), SITE(20943)); Value box11_20145 = get(t32383, NM(476), SITE(20944)); Value right2_20146 = get(t32383, NM(595), SITE(20945)); Value L5_20147 = get(t32383, NM(207), SITE(20946)); Value s2_20148 = get(t32383, NM(103), SITE(20947)); Value PX_20149 = get(t32383, NM(592), SITE(20948)); Value PY_20150 = get(t32383, NM(593), SITE(20949)); Value f3_20151 = get(t32383, NM(116), SITE(20950)); Value dz_20152 = get(t32383, NM(587), SITE(20951)); Value world_20153 = get(t32383, NM(500), SITE(20952)); Value land2_20154 = get(t32383, NM(104), SITE(20953)); Value time_20155 = get(t32383, NM(502), SITE(20954)); Value here3_20156 = get(t32383, NM(501), SITE(20955)); double zz_20157 = std::sqrt((num(was_20139) * num(z_20140))); double m3_20158 = (num(f3_20151) / num(add(Value(zz_20157), dz_20152))); double G22_20159 = (190.0 + (zz_20157 * 0.55)); Value b_20160 = ({ const Value t32384[] = {s2_20148, Value(zz_20157)}; call(PX_20149, undefined, t32384, uint32_t(2)); }); double lo_20161 = (std::floor((num(add(s2_20148, Value(((num(get(box11_20145, NM(7), SITE(20956))) - num(b_20160)) / m3_20158)))) / G22_20159)) - 1.0); double hi_20162 = (std::ceil((num(add(s2_20148, Value(((num(right2_20146) - num(b_20160)) / m3_20158)))) / G22_20159)) + 1.0);
{ Box* i_20163 = box(Value(lo_20161));
for (bool t32385 = false;; t32385 = true) { if (t32385) { i_20163 = box(i_20163->v); (i_20163->v = Value((num(i_20163->v) + 1.0)));
 } if (!less(i_20163->v, Value(hi_20162), 2)) break;
{
Value come_20165 = ({ const Value t32386[] = {Value((({ double t32387 = (num(a2_20143) * 1.15); (t32387 - num(f2004(0.0, H7_20141, i_20163, z_20140))); }) / 0.25))}; call(G.clamp4_264, undefined, t32386, uint32_t(1)); });
if (less(come_20165, Value(0.0), 2)) {
continue;
}
Value id_20166 = glue({z_20140, TX(115), i_20163->v});
Value q2_20167 = ({ const Value t32388 = get(H7_20141, NM(1319), SITE(20957)); ({ const Value t32389[] = {id_20166}; invoke(t32388, NM(75), SITE(20958), t32389, uint32_t(1)); }); });
if (({ Value t32390 = q2_20167; equal(t32390, ({ 0.0; undefined; })); })) {
{
double X_20175 = (num(({ Value t32391 = i_20163->v; add(t32391, f2004(1.0, H7_20141, i_20163, z_20140)); })) * G22_20159); double d_20176 = (50.0 + (zz_20157 * 0.16)); Value y2_20177 = ({ const Value t32392 = land2_20154; ({ const Value t32393[] = {Value(X_20175), Value(zz_20157)}; invoke(t32392, NM(81), SITE(20959), t32393, uint32_t(2)); }); }); double dip2_20178 = ((num(({ Value t32398 = ({ const Value t32394 = land2_20154; ({ const Value t32395[] = {Value((X_20175 - d_20176)), Value(zz_20157)}; invoke(t32394, NM(81), SITE(20960), t32395, uint32_t(2)); }); }); add(t32398, ({ const Value t32396 = land2_20154; ({ const Value t32397[] = {Value((X_20175 + d_20176)), Value(zz_20157)}; invoke(t32396, NM(81), SITE(20961), t32397, uint32_t(2)); }); })); })) / 2.0) - num(y2_20177));
(void)(q2_20167 = (less(y2_20177, Value(1.5), 0) ? listed({Value(X_20175), Value(Jmax(0.0, num(y2_20177))), Value(1.0)}) : ((dip2_20178 > (0.004 * zz_20157)) ? listed({Value(X_20175), y2_20177, ({ const Value t32399[] = {Value(dip2_20178), Value((0.004 * zz_20157)), Value((0.02 * zz_20157))}; call(G.ease_267, undefined, t32399, uint32_t(3)); })}) : (((std::fabs(dip2_20178) < (0.0025 * zz_20157)) && less(f2004(5.0, H7_20141, i_20163, z_20140), Value(0.4), 0)) ? listed({Value(X_20175), y2_20177, Value(0.8)}) : null))));
if (less(get(get(H7_20141, NM(1319), SITE(20962)), NM(111), SITE(20963)), Value(700.0), 1)) {
(void)({ const Value t32400 = get(H7_20141, NM(1319), SITE(20964)); invoke(t32400, NM(530), SITE(20965), nullptr, uint32_t(0)); });
}
(void)({ const Value t32401 = get(H7_20141, NM(1319), SITE(20966)); ({ const Value t32402[] = {id_20166, q2_20167}; invoke(t32401, NM(76), SITE(20967), t32402, uint32_t(2)); }); });
}
}
if (!truthy(q2_20167)) {
continue;
}
double W9_20168 = (((150.0 + (zz_20157 * 0.42)) * num(({ const Value t32403[] = {Value(0.7), Value(1.3), f2004(2.0, H7_20141, i_20163, z_20140)}; call(G.mix3_265, undefined, t32403, uint32_t(3)); }))) * m3_20158); double T6_20169 = (W9_20168 * num(({ const Value t32404[] = {Value(0.11), Value(0.17), f2004(3.0, H7_20141, i_20163, z_20140)}; call(G.mix3_265, undefined, t32404, uint32_t(3)); }))); Value x_20170 = ({ const Value t32405[] = {({ Value t32407 = element(q2_20167, 0.0); add(t32407, Value((std::sin(num(({ double t32406 = (num(time_20155) * 0.02); add(Value(t32406), i_20163->v); }))) * 12.0))); }), Value(zz_20157)}; call(PX_20149, undefined, t32405, uint32_t(2)); }); Value y_20171 = add(({ const Value t32408[] = {element(q2_20167, 1.0), Value(zz_20157)}; call(PY_20150, undefined, t32408, uint32_t(2)); }), Value((T6_20169 * 0.22)));
if ((({ Value t32409 = add(x_20170, Value((W9_20168 / 2.0))); less(t32409, get(box11_20145, NM(7), SITE(20968)), 0); }) || less(Value((num(x_20170) - (W9_20168 / 2.0))), right2_20146, 1))) {
continue;
}
double e_20172 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_20163->v) * 7.0)), z_20140))), 6.0)); Value k_20173 = ({ const Value t32410 = H7_20141; ({ const Value t32411[] = {Value((-e_20172)), TX(1798), Value(256.0), Value(48.0), Value(((e_20172 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(392), {L5_20147, K2_20138, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t32410, NM(75), SITE(20969), t32411, uint32_t(9)); }); });
if (!truthy(k_20173)) {
continue;
}
(void)({ const double t32418 = ({ double t32417 = ({ double t32414 = ({ double t32412 = (0.82 * num(come_20165)); (t32412 * num(element(q2_20167, 2.0))); }); (t32414 * num(({ const Value t32413[] = {Value((num(time_20155) - num(get(k_20173, NM(1316), SITE(20970))))), Value(0.0), Value(G.VEIL_2330)}; call(G.ease_267, undefined, t32413, uint32_t(3)); }))); }); (t32417 * (1.0 - num(({ const Value t32415[] = {({ const Value t32416 = get(here3_20156, NM(1246), SITE(20971)); truthy(t32416) ? t32416 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t32415, uint32_t(3)); })))); }); set(c2_20144, NM(30), Value(t32418), SITE(20972)); t32418; });
(void)({ const Value t32419 = c2_20144; ({ const Value t32420[] = {get(k_20173, NM(907), SITE(20973)), Value((num(x_20170) - (W9_20168 / 2.0))), Value((num(y_20171) - T6_20169)), Value(W9_20168), Value(T6_20169)}; invoke(t32419, NM(47), SITE(20974), t32420, uint32_t(5)); }); });
}
} }
(void)({ const double t32421 = 1.0; set(c2_20144, NM(30), Value(t32421), SITE(20975)); t32421; });
return undefined;
}
// deep4 74688
Value f2006(double i_20214, Value z_20183, Value H7_20180, Value land2_20196, double G22_20201, double zz_20199) { 
Value id_20215 = glue({TX(1811), z_20183, TX(115), Value(i_20214)});
Value q2_20216 = ({ const Value t32468 = get(H7_20180, NM(1319), SITE(21015)); ({ const Value t32469[] = {id_20215}; invoke(t32468, NM(75), SITE(21016), t32469, uint32_t(1)); }); });
if (({ Value t32470 = q2_20216; equal(t32470, ({ 0.0; undefined; })); })) {
{
(void)(q2_20216 = Value(1000000000.0));
{ double e_20217 = (-2.0);
for (; (e_20217 <= 2.0); (e_20217 = (e_20217 + 1.0))) {
(void)(q2_20216 = Value(({ Value t32474 = q2_20216; Jmin(num(t32474), num(({ const Value t32472 = land2_20196; ({ const Value t32473[] = {Value(((i_20214 + (e_20217 * 0.22)) * G22_20201)), Value(zz_20199)}; invoke(t32472, NM(81), SITE(21017), t32473, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t32475 = get(H7_20180, NM(1319), SITE(21018)); ({ const Value t32476[] = {id_20215, q2_20216}; invoke(t32475, NM(76), SITE(21019), t32476, uint32_t(2)); }); });
}
}
return q2_20216;
}
// function 79133
Value w2091(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20562 = c.fn->held_()[0]; const Value c2_20541 = c.fn->held_()[1]; const Value m3_20552 = c.fn->held_()[2]; const Value PX_20545 = c.fn->held_()[3]; const Value z_20551 = c.fn->held_()[4]; const Value PY_20546 = c.fn->held_()[5]; const Value world_20547 = c.fn->held_()[6];  Value X_20738 = c[0]; Value t_20739 = c[1]; Value i_20740 = c[2]; 
double v_20741 = ({ double t33613 = (num(t_20739) - 0.8); (t33613 * Jpow(num(({ const Value t33612[] = {sd_20562, Value(1062.0), i_20740}; call(G.hash_268, undefined, t33612, uint32_t(3)); })), 1.6)); }); double r4_20742 = (0.14 + (0.26 * num(({ const Value t33614[] = {sd_20562, Value(1063.0), i_20740}; call(G.hash_268, undefined, t33614, uint32_t(3)); })))); const Value t33615 = listOf(f2083(X_20738, Value(v_20741), PX_20545, z_20551, m3_20552, PY_20546, world_20547)); Value x_20743 = element(t33615, 0.0); Value y_20744 = element(t33615, 1.0);
{ double e_20745 = (-2.0);
for (; (e_20745 <= 2.0); (e_20745 = (e_20745 + 1.0))) {
{
(void)({ const Value t33617 = c2_20541; ({ const Value t33618[] = {add(x_20743, Value(((((e_20745 * 0.35) - 0.1) * r4_20742) * num(m3_20552)))), y_20744}; invoke(t33617, NM(326), SITE(21572), t33618, uint32_t(2)); }); });
(void)({ const Value t33619 = c2_20541; ({ const Value t33620[] = {add(x_20743, Value((((e_20745 * 0.62) * r4_20742) * num(m3_20552)))), Value((num(y_20744) - (((1.1 - ({ double t33621 = (0.16 * e_20745); (t33621 * e_20745); })) * r4_20742) * num(m3_20552))))}; invoke(t33619, NM(276), SITE(21573), t33620, uint32_t(2)); }); });
(void)({ const Value t33622 = c2_20541; ({ const Value t33623[] = {add(x_20743, Value(((((e_20745 * 0.35) + 0.1) * r4_20742) * num(m3_20552)))), y_20744}; invoke(t33622, NM(276), SITE(21574), t33623, uint32_t(2)); }); });
}
} }
return undefined;
}
// fill 79221
Value f2098(Value col_20840, double al_20841, Value fn_20842, Value c2_20772, Value l_20805, Value css12_20773, Value tone3_20790, Value z_20769) { Globals& G = *now_; 
if ((al_20841 < 0.015)) {
return undefined;
}
(void)({ const Value t33734 = c2_20772; invoke(t33734, NM(119), SITE(21655), nullptr, uint32_t(0)); });
for (Walk t33735(l_20805); t33735.next();) { Value q2_20843 = t33735.now();
(void)({ Arr* t33736 = array(1); spread(t33736, q2_20843); const Value t33736r = call(fn_20842, undefined, t33736->a, uint32_t(t33736->n)); keep(t33736); t33736r; });
}
(void)({ const Value t33740 = ({ const Value t33737[] = {({ const Value t33738[] = {z_20769, col_20840}; call(tone3_20790, undefined, t33738, uint32_t(2)); }), ({ const Value t33739[] = {Value(al_20841)}; call(G.clamp4_264, undefined, t33739, uint32_t(1)); })}; call(css12_20773, undefined, t33737, uint32_t(2)); }); set(c2_20772, NM(27), t33740, SITE(21656)); t33740; });
(void)({ const Value t33741 = c2_20772; invoke(t33741, NM(204), SITE(21657), nullptr, uint32_t(0)); });
return undefined;
}
// function 79280
Value w2106(const Call& c) { (void)c;   const Value c2_20772 = c.fn->held_()[0];  Value p_20889 = c[0]; Value x_20890 = c[1]; Value y_20891 = c[2]; Value k_20892 = c[3]; 
if (equal(get(p_20889, NM(152), SITE(21703)), TX(25))) {
(void)f2104(p_20889, x_20890, y_20891, k_20892, 1.0, c2_20772);
}
return undefined;
}
// function 80001
Value w2169(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21264 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t34453 = G.OURS_289; (t34453 + ({ double t34452 = G.LANE_288; (t34452 * (num(l_21264->v) - 0.5)); })); }));
}
// function 80030
Value w2186(const Call& c) { (void)c;   Box* mid6_21188 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_21160 = c.fn->held_()[1]; const Value e_21294 = c.fn->held_()[2];  Value i_21295 = c[0]; 
return Value(({ double t34497 = f2179(element(Q6_21160, i_21295)); (t34497 + (num(e_21294) * 0.17)); }));
}
// function 80645
Value w2229(const Call& c) { Globals& G = *now_; (void)c;   const Value one11_21558 = c.fn->held_()[0]; const Value own__21556 = c.fn->held_()[1]; const Value az_21495 = c.fn->held_()[2]; const Value angle_21489 = c.fn->held_()[3]; const double D11_21488 = num(c.fn->held_()[4]);  Value x_21715 = c[0]; Value ve_21716 = c[1]; 
(void)f2225(x_21715, one11_21558, 0.0, own__21556, az_21495, angle_21489, D11_21488);
return ({ Arr* t35333 = array(1); spread(t35333, f2226(0.0, ({ const Value t35334[] = {ve_21716, Value(0.3), Value(45.0)}; call(G.clamp4_264, undefined, t35334, uint32_t(3)); }), one11_21558)); const Value t35333r = call(G.rgb7_2566, undefined, t35333->a, uint32_t(t35333->n)); keep(t35333); t35333r; });
}
// top3 82218
Value f2266(double up6_22348, double sh4_22349, Box* c2_22021, Value P16_22332, double Y2_22327, double nn_22331, double q2_22329, Value world_22023, Box* i_22323) { 
(void)({ const Value t37282 = c2_22021->v; ({ const Value t37283[] = {add(element(P16_22332, 0.0), Value(sh4_22349)), Value(Y2_22327)}; invoke(t37282, NM(326), SITE(23904), t37283, uint32_t(2)); }); });
double y02_22350 = Y2_22327;
{ double j_22351 = 1.0;
for (; (j_22351 <= nn_22331); (j_22351 = (j_22351 + 1.0))) {
{
double u_22352 = ((j_22351 - 0.5) / nn_22331); double env_22353 = Jpow(std::sin((M_PI * u_22352)), 0.7); double hj_22354 = (((q2_22329 * env_22353) * (0.5 + (1.15 * num(f2265((30.0 + j_22351), world_22023, i_22323))))) * up6_22348); double y12_22355 = ((j_22351 == nn_22331) ? Y2_22327 : (Y2_22327 - ({ double t37285 = ((q2_22329 * up6_22348) * Jpow(std::sin(((M_PI * j_22351) / nn_22331)), 0.8)); (t37285 * (0.28 + (0.4 * num(f2265((50.0 + j_22351), world_22023, i_22323))))); }))); Value a3_22356 = add(element(P16_22332, (j_22351 - 1.0)), Value(sh4_22349)); Value b1_22357 = add(element(P16_22332, j_22351), Value(sh4_22349)); double yt_22358 = (Jmin(y02_22350, y12_22355) - (hj_22354 * 0.62));
(void)({ const Value t37286 = c2_22021->v; ({ const Value t37287[] = {Value((num(a3_22356) - ((num(b1_22357) - num(a3_22356)) * 0.06))), Value(yt_22358), add(b1_22357, Value(((num(b1_22357) - num(a3_22356)) * 0.06))), Value(yt_22358), b1_22357, Value(y12_22355)}; invoke(t37286, NM(338), SITE(23905), t37287, uint32_t(6)); }); });
(void)(y02_22350 = y12_22355);
}
} }
return undefined;
}
// glareLow 83128
Value f2312(double q2_22738, Box* inTunnel_22139, Box* L5_22079, Box* w_22026, Box* yh_22054, Box* here3_22049, Box* sunX_22063, Value box11_22022, Box* c2_22021, Box* bot_22055) { Globals& G = *now_; 
if (truthy(({ const Value t38070 = inTunnel_22139->v; truthy(t38070) ? t38070 : Value(less(get(L5_22079->v, NM(1439), SITE(24323)), Value(0.02), 0)); }))) {
return undefined;
}
double R6_22739 = (num(w_22026->v) * 0.74); double Y0_22740 = (num(yh_22054->v) - 6.0); double A4_22741 = ({ double t38074 = ({ double t38071 = ((0.3 * q2_22738) * num(get(L5_22079->v, NM(1439), SITE(24324)))); (t38071 * (1.0 - (0.5 * num(get(here3_22049->v, NM(533), SITE(24325)))))); }); (t38074 * (1.0 - num(({ const Value t38072[] = {Value(std::fabs(({ double t38073 = (num(sunX_22063->v) - num(get(box11_22022, NM(7), SITE(24326)))); (t38073 - (num(w_22026->v) / 2.0)); }))), Value((num(w_22026->v) * 0.5)), Value((num(w_22026->v) * 1.1))}; call(G.ease_267, undefined, t38072, uint32_t(3)); })))); });
if ((A4_22741 < 0.006)) {
return undefined;
}
Value g_22742 = ({ const Value t38075 = c2_22021->v; ({ const Value t38076[] = {sunX_22063->v, Value(Y0_22740), Value(0.0), sunX_22063->v, Value(Y0_22740), Value(R6_22739)}; invoke(t38075, NM(44), SITE(24327), t38076, uint32_t(6)); }); });
for (Walk t38077(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t38077.next();) { const Value t38078 = listOf(t38077.now()); Value u_22744 = element(t38078, 0.0); Value e_22745 = element(t38078, 1.0);
(void)({ const Value t38079 = g_22742; ({ const Value t38080[] = {u_22744, ({ const Value t38081[] = {get(L5_22079->v, NM(349), SITE(24328)), Value((A4_22741 * num(e_22745)))}; call(G.css2_2554, undefined, t38081, uint32_t(2)); })}; invoke(t38079, NM(45), SITE(24329), t38080, uint32_t(2)); }); });
}
(void)({ const Value t38082 = g_22742; set(c2_22021->v, NM(27), t38082, SITE(24330)); t38082; });
double y02_22743 = Jmax(num(get(box11_22022, NM(8), SITE(24331))), (Y0_22740 - R6_22739));
(void)({ const Value t38083 = c2_22021->v; ({ const Value t38084[] = {get(box11_22022, NM(7), SITE(24332)), Value(y02_22743), w_22026->v, Value((Jmin(num(bot_22055->v), (Y0_22740 + R6_22739)) - y02_22743))}; invoke(t38083, NM(46), SITE(24333), t38084, uint32_t(4)); }); });
return undefined;
}
// clod 83155
Value f2315(Box* RG_22035, Box* rt_22076, Box* ra_22074, Box* rb_22075, Value world_22023, Box* frost_22112, Box* L5_22079, Box* dry6_22113, Box* now4_22104, Box* bare6_22070, Box* carX_22052, Value rill_22103, Box* ground8_22115, Box* rock3_22116, Box* here3_22049, Box* autumn2_22069, Box* doy_22068, Box* snowy7_22111, Box* white2_22073) { Globals& G = *now_; 
Value R6_22762 = element(RG_22035->v, (less(rt_22076->v, Value(0.5), 0) ? ra_22074->v : rb_22075->v)); Value id_22763 = (less(rt_22076->v, Value(0.5), 0) ? ra_22074->v : rb_22075->v); Value so_22764 = ({ const Value t38112[] = {get(get(world_22023, NM(104), SITE(24352)), NM(80), SITE(24353)), id_22763}; call(G.soilOf2_2518, undefined, t38112, uint32_t(2)); }); Value leaf4_22765 = f2588(({ const Value t38113 = L5_22079->v; ({ const Value t38114[] = {f2589(({ const Value t38115 = f2584(get(R6_22762, NM(1529), SITE(24354)), doy_22068); truthy(t38115) ? t38115 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_22023, bare6_22070, doy_22068, here3_22049)}; invoke(t38113, NM(193), SITE(24355), t38114, uint32_t(1)); }); }), undefined, snowy7_22111, white2_22073); double warm16_22766 = (1.0 - num(bare6_22070->v));
return made(SHAPE(462), {carX_22052->v, rill_22103, ground8_22115->v, f2588(rock3_22116->v, Value(0.3), snowy7_22111, white2_22073), f2588(({ const Value t38116 = L5_22079->v; ({ const Value t38117[] = {({ const Value t38120 = so_22764; truthy(t38120) ? t38120 : (truthy(({ const Value t38119 = ({ const Value t38118 = get(R6_22762, NM(744), SITE(24357)); truthy(t38118) ? t38118 : get(R6_22762, NM(1530), SITE(24358)); }); truthy(t38119) ? t38119 : get(R6_22762, NM(1387), SITE(24359)); })) ? get(R6_22762, NM(619), SITE(24356)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t38116, NM(193), SITE(24360), t38117, uint32_t(1)); }); }), Value(0.4), snowy7_22111, white2_22073), ({ const Value t38121[] = {leaf4_22765, ground8_22115->v, Value(0.3)}; call(G.mixc3_2555, undefined, t38121, uint32_t(3)); }), (truthy(({ const Value t38122 = get(R6_22762, NM(744), SITE(24361)); truthy(t38122) ? t38122 : get(R6_22762, NM(1530), SITE(24362)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R6_22762, NM(744), SITE(24364))) ? 0.55 : (truthy(get(R6_22762, NM(1387), SITE(24363))) ? 0.3 : 0.62))), ({ const Value t38123[] = {Value((num(({ const Value t38124 = get(here3_22049->v, NM(600), SITE(24365)); truthy(t38124) ? t38124 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp4_264, undefined, t38123, uint32_t(3)); }), ((((warm16_22766 > 0.3) && less(autumn2_22069->v, Value(0.7), 0)) && !truthy(get(R6_22762, NM(1387), SITE(24367)))) ? (truthy(get(R6_22762, NM(744), SITE(24366))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// sag 84590
Value f2425(Value A4_23628, Value B15_23629, double d_23630, double u_23631, double m3_23499) { 
double q2_23632 = (1.0 - u_23631); double e_23633 = ((num(({ Value t40464 = element(A4_23628, 1.0); add(t40464, element(B15_23629, 1.0)); })) / 2.0) + (d_23630 * m3_23499));
return listed({({ Value t40466 = element(A4_23628, 0.0); add(t40466, Value((({ Value t40465 = element(B15_23629, 0.0); (num(t40465) - num(element(A4_23628, 0.0))); }) * u_23631))); }), Value(({ double t40467 = (((q2_23632 * q2_23632) * num(element(A4_23628, 1.0))) + (((2.0 * q2_23632) * u_23631) * e_23633)); (t40467 + ((u_23631 * u_23631) * num(element(B15_23629, 1.0)))); }))});
}
// z 85440
double f2485(Value X_24024, Value world_22023) { 
return (num(f2615(X_24024, world_22023)) - 0.02);
}
// headlamp 86039
Value f2541(Value x_24381, Value y_24382, Value m3_24383, Value dir_24384, Value a2_24385, Value reach9_24386, Value z_24387, Value X_24388, Value H7_24389, Value world_22023, Box* PY_22058, Box* yh_22054, Box* H0_22051, Box* f3_22042, Box* dz_22034, Box* c2_22021) { if (missing(H7_24389)) H7_24389 = get(world_22023, NM(42), SITE(26897)); 
double y12_24390 = f2572(({ const Value t42467[] = {add(X_24388, Value((num(dir_24384) * num(reach9_24386))))}; call(H7_24389, undefined, t42467, uint32_t(1)); }), z_24387, yh_22054, H0_22051, f3_22042, dz_22034);
(void)({ double t42470 = (num(y_24382) - (0.6 * num(m3_24383))); double t42471 = (num(reach9_24386) * num(m3_24383)); double t42472 = (1.15 * num(m3_24383)); double t42473 = ({ double t42469 = ({ double t42468 = (y12_24390 - (0.5 * num(m3_24383))); (t42468 - (num(y_24382) - (0.6 * num(m3_24383)))); }); std::atan2(t42469, (num(reach9_24386) * num(m3_24383))); }); f2542(x_24381, t42470, dir_24384, t42471, t42472, t42473, (num(a2_24385) * 1.25), undefined, c2_22021); });
return undefined;
}
Value w2541(const Call& c) { (void)c; const Value world_22023 = c.fn->held_()[0]; Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2541(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_22023, PY_22058, yh_22054, H0_22051, f3_22042, dz_22034, c2_22021)); }
// function 82706
Value w2656(const Call& c) { (void)c;   const Value R6_24896 = c.fn->held_()[0]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24890 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_24893 = num(c.fn->held_()[4]); const double u2_24931 = num(c.fn->held_()[5]); const double q2_24932 = num(c.fn->held_()[6]);  Value k2_24946 = c[0]; Value way4_24947 = c[1]; 
return (truthy(f2651(k2_24946, R6_24896, land2_22039, n3_24890, f3_22042, i0_24893)) ? Value(1.0) : f2654(k2_24946, way4_24947, u2_24931, q2_24932));
}
// x 86142
Value f2688(Value X_25120, Value z_25121, Box* PX_22057, Value box11_22022, Box* right2_22056, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034) { Globals& G = *now_; 
return ({ const Value t43563[] = {f2571(X_25120, z_25121, carX_22052, s2_22044, f3_22042, dz_22034), Value((num(get(box11_22022, NM(7), SITE(27497))) - 9.0)), add(right2_22056->v, Value(9.0))}; call(G.clamp4_264, undefined, t43563, uint32_t(3)); });
}
// function 86627
Value w2714(const Call& c) { (void)c;   const Value q2_25281 = c.fn->held_()[0]; const Value st6_25193 = c.fn->held_()[1]; const double past_25232 = num(c.fn->held_()[2]); const double own9_25231 = num(c.fn->held_()[3]); const double per_25220 = num(c.fn->held_()[4]);  Value o_25282 = c[0]; 
return Value((((equal(o_25282, q2_25281) || !truthy(get(get(o_25282, NM(174), SITE(27872)), NM(220), SITE(27873)))) || (({ Value t43956 = get(st6_25193, NM(103), SITE(27874)); (num(t43956) - num(get(o_25282, NM(103), SITE(27875)))); }) > past_25232)) || !(({ Value t43957 = get(o_25282, NM(103), SITE(27876)); less(t43957, get(q2_25281, NM(103), SITE(27877)), 0); }) ? f2710(o_25282, q2_25281, own9_25231, past_25232, per_25220) : f2710(q2_25281, o_25282, own9_25231, past_25232, per_25220))));
}
// function 86633
Value w2716(const Call& c) { (void)c;   const Value stops2_25238 = c.fn->held_()[0]; const double per_25220 = num(c.fn->held_()[1]);  Value q2_25285 = c[0]; Value i_25286 = c[1]; 
Value o_25287 = element(stops2_25238, add(i_25286, Value(1.0))); double d_25288 = (truthy(o_25287) ? (11.5 - (({ Value t43958 = get(o_25287, NM(103), SITE(27879)); (num(t43958) - num(get(q2_25285, NM(103), SITE(27880)))); }) / per_25220)) : 0.0);
if ((d_25288 > 0.0)) {
{
(void)({ const Value t43959 = q2_25285; const Value t43961 = get(t43959, NM(1625), SITE(27881)); const double t43962 = (num(t43961) - (d_25288 / 2.0)); set(t43959, NM(1625), Value(t43962), SITE(27882)); t43962; });
(void)({ const Value t43963 = o_25287; const Value t43965 = get(t43963, NM(1625), SITE(27883)); const Value t43966 = add(t43965, Value((d_25288 / 2.0))); set(t43963, NM(1625), t43966, SITE(27884)); t43966; });
}
}
return undefined;
}
// function 89852
Value w2760(const Call& c) { Globals& G = *now_; (void)c;   const Value o_25514 = c.fn->held_()[0]; const Value q2_25517 = c.fn->held_()[1]; const Value K2_25513 = c.fn->held_()[2]; const Value z_25515 = c.fn->held_()[3];  Value c2_25518 = c[0]; Value dim15_25519 = c[1]; Value x02_25520 = c[2]; 
(void)({ const Value t44438 = c2_25518; ({ const Value t44439[] = {Value((-num(x02_25520))), Value(0.0)}; invoke(t44438, NM(187), SITE(28201), t44439, uint32_t(2)); }); });
(void)({ const Value t44445 = ({ const Value t44440[] = {({ const Value t44441[] = {(equal(({ Value t44443; t44443 = ({ const Value t44444 = get(o_25514, NM(193), SITE(28203)); if (t44444.none()) goto L44442; element(t44444, 0.0); }); L44442: t44443; }), TX(1788)) ? get(o_25514, NM(193), SITE(28202)) : TX(2080))}; call(G.hexed_2816, undefined, t44441, uint32_t(1)); })}; call(dim15_25519, undefined, t44440, uint32_t(1)); }); set(c2_25518, NM(27), t44445, SITE(28204)); t44445; });
(void)({ const Value t44446 = c2_25518; ({ const Value t44447[] = {element(q2_25517, 0.0)}; invoke(t44446, NM(204), SITE(28205), t44447, uint32_t(1)); }); });
(void)({ const Value t44448 = c2_25518; ({ const Value t44449[] = {element(q2_25517, 0.0)}; invoke(t44448, NM(291), SITE(28206), t44449, uint32_t(1)); }); });
if ((({ Value t44450 = get(K2_25513, NM(116), SITE(28207)); (num(t44450) / num(add(z_25515, get(K2_25513, NM(587), SITE(28208))))); }) > 5.0)) {
{
(void)({ const Value t44451 = c2_25518; const Value t44453 = get(t44451, NM(290), SITE(28209)); const double t44454 = (num(t44453) * 0.7); set(t44451, NM(290), Value(t44454), SITE(28210)); t44454; });
(void)({ const Value t44455 = c2_25518; const Value t44457 = get(t44455, NM(30), SITE(28211)); const double t44458 = (num(t44457) * 0.5); set(t44455, NM(30), Value(t44458), SITE(28212)); t44458; });
(void)({ const Value t44459 = c2_25518; ({ const Value t44460[] = {element(q2_25517, 1.0)}; invoke(t44459, NM(291), SITE(28213), t44460, uint32_t(1)); }); });
(void)({ const Value t44461 = c2_25518; const Value t44463 = get(t44461, NM(30), SITE(28214)); const double t44464 = (num(t44463) / 0.5); set(t44461, NM(30), Value(t44464), SITE(28215)); t44464; });
}
}
return undefined;
}
// house2 91224
Value f2811(Value K2_25866, Value P15_25867, Value r4_25868, Value mat5_25869, double i_25870) { Globals& G = *now_; 
const Value t45109 = K2_25866; needObject(t45109); Value L5_25871 = get(t45109, NM(207), SITE(28634)); Value c2_25872 = get(t45109, NM(186), SITE(28635)); double W9_25873 = (9.5 + (4.6 * num(({ const Value t45110[] = {Value(1.0)}; call(r4_25868, undefined, t45110, uint32_t(1)); })))); Value k_25874 = ({ const Value t45111[] = {Value(2.0)}; call(r4_25868, undefined, t45111, uint32_t(1)); }); Value wood5_25875 = ({ const Value t45112[] = {({ Value t45114 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t45114, double(i32((num(({ const Value t45113[] = {Value(3.0)}; call(r4_25868, undefined, t45113, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_25869, undefined, t45112, uint32_t(1)); }); Value trim2_25876 = ({ const Value t45115[] = {({ Value t45117 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t45117, double(i32((num(({ const Value t45116[] = {Value(4.0)}; call(r4_25868, undefined, t45116, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25869, undefined, t45115, uint32_t(1)); }); Value dark5_25877 = ({ const Value t45118[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_25869, undefined, t45118, uint32_t(1)); }); bool all6_25878 = less(get(P15_25867, NM(302), SITE(28636)), Value(3.4), 1);


if (less(k_25874, Value(0.3), 0)) {
{
double H7_25901 = 3.3; double top3_25902 = (5.6 + (1.2 * num(({ const Value t45119[] = {Value(5.0)}; call(r4_25868, undefined, t45119, uint32_t(1)); })))); Value n3_25903 = ({ Value t45122 = get(G.NAMES6_2856, NM(1637), SITE(28637)); element(t45122, double(i32(({ Value t45121 = ({ const Value t45120[] = {Value(6.0)}; call(r4_25868, undefined, t45120, uint32_t(1)); }); (num(t45121) * num(lengthOf(get(G.NAMES6_2856, NM(1637), SITE(28638)), SITE(28639)))); })) | i32(0.0))); }); Value cut3_25904 = ({ const Value t45123[] = {Value(7.0)}; call(r4_25868, undefined, t45123, uint32_t(1)); });
(void)({ const Value t45124 = P15_25867; ({ const Value t45125[] = {Value(0.0), Value(0.0), Value(W9_25873), Value(H7_25901), wood5_25875}; invoke(t45124, NM(476), SITE(28640), t45125, uint32_t(5)); }); });
(void)({ const Value t45126 = P15_25867; ({ const Value t45127[] = {(less(cut3_25904, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H7_25901)}), listed({Value(0.0), Value(top3_25902)}), listed({Value(W9_25873), Value(top3_25902)}), listed({Value(W9_25873), Value(H7_25901)})}) : (less(cut3_25904, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H7_25901)}), listed({Value(0.0), Value((top3_25902 - 0.8))}), listed({Value((W9_25873 * 0.22)), Value((top3_25902 - 0.8))}), listed({Value((W9_25873 * 0.22)), Value(top3_25902)}), listed({Value((W9_25873 * 0.78)), Value(top3_25902)}), listed({Value((W9_25873 * 0.78)), Value((top3_25902 - 0.8))}), listed({Value(W9_25873), Value((top3_25902 - 0.8))}), listed({Value(W9_25873), Value(H7_25901)})}) : listed({listed({Value(0.0), Value(H7_25901)}), listed({Value(0.0), Value((top3_25902 - 0.5))}), listed({Value((W9_25873 * 0.3)), Value((top3_25902 - 0.5))}), listed({Value((W9_25873 * 0.5)), Value((top3_25902 + 0.4))}), listed({Value((W9_25873 * 0.7)), Value((top3_25902 - 0.5))}), listed({Value(W9_25873), Value((top3_25902 - 0.5))}), listed({Value(W9_25873), Value(H7_25901)})}))), wood5_25875}; invoke(t45126, NM(562), SITE(28641), t45127, uint32_t(2)); }); });
(void)f2812(0.0, W9_25873, 0.0, (top3_25902 - 0.8), all6_25878, P15_25867, K2_25866);
(void)f2815(0.8, (W9_25873 * 0.34), 8.0, P15_25867, K2_25866, L5_25871, r4_25868, all6_25878);
(void)f2815(((W9_25873 - 0.8) - (W9_25873 * 0.34)), (W9_25873 * 0.34), 9.0, P15_25867, K2_25866, L5_25871, r4_25868, all6_25878);
(void)({ const Value t45128 = P15_25867; ({ const Value t45129[] = {Value(((W9_25873 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark5_25877}; invoke(t45128, NM(476), SITE(28642), t45129, uint32_t(5)); }); });
(void)({ const Value t45130 = P15_25867; ({ const Value t45131[] = {Value((W9_25873 * 0.12)), Value((H7_25901 + 0.75)), Value((W9_25873 * 0.76)), Value(1.15), trim2_25876}; invoke(t45130, NM(476), SITE(28643), t45131, uint32_t(5)); }); });
(void)({ const Value t45132 = P15_25867; ({ const Value t45133[] = {n3_25903, Value((W9_25873 / 2.0)), Value((H7_25901 + 1.03)), Value(Jmin(0.86, (((W9_25873 * 0.76) / num(lengthOf(n3_25903, SITE(28644)))) * 1.6))), ({ const Value t45134 = K2_25866; ({ const Value t45135[] = {(truthy(({ const Value t45136[] = {trim2_25876}; call(G.cutColor_2878, undefined, t45136, uint32_t(1)); })) ? G.BLACK9_2820 : G.WHITE11_2818), Value(0.9)}; invoke(t45134, NM(555), SITE(28645), t45135, uint32_t(2)); }); })}; invoke(t45132, NM(39), SITE(28646), t45133, uint32_t(5)); }); });
(void)f2814(2.75, ({ const Value t45137[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_25869, undefined, t45137, uint32_t(1)); }), P15_25867, W9_25873, trim2_25876, mat5_25869, L5_25871, K2_25866, c2_25872);
if (less(({ const Value t45138[] = {Value(10.0)}; call(r4_25868, undefined, t45138, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t45139[] = {K2_25866, ({ Obj* t45140 = object(3); copyInto(t45140, P15_25867); t45140->put(NM(477), Value(function(w2816, "X", 1, {P15_25867}, 2))); t45140->put(NM(560), Value(function(w2817, "Y", 1, {P15_25867}, 2))); Value{t45140}; }), Value((W9_25873 * 0.28)), Value(double(i32(i_25870) & i32(63.0)))}; call(G.sleeper_2868, undefined, t45139, uint32_t(4)); });
}
}
} else {
if (less(k_25874, Value(0.46), 0)) {
{
double H7_25907 = 6.6; Value n3_25908 = ({ Value t45142 = get(G.NAMES6_2856, NM(833), SITE(28647)); element(t45142, double(i32((num(({ const Value t45141[] = {Value(6.0)}; call(r4_25868, undefined, t45141, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on14_25909 = ({ const Value t45143[] = {K2_25866, Value(i_25870)}; call(G.flick2_2829, undefined, t45143, uint32_t(2)); });
(void)({ const Value t45144 = P15_25867; ({ const Value t45145[] = {Value(0.0), Value(0.0), Value(W9_25873), Value(H7_25907), wood5_25875}; invoke(t45144, NM(476), SITE(28648), t45145, uint32_t(5)); }); });
(void)f2812(0.0, W9_25873, 3.6, H7_25907, all6_25878, P15_25867, K2_25866);
(void)({ const Value t45146 = P15_25867; ({ const Value t45147[] = {listed({listed({Value((-0.3)), Value(H7_25907)}), listed({Value((-0.3)), Value((H7_25907 + 0.5))}), listed({Value((W9_25873 * 0.3)), Value((H7_25907 + 0.5))}), listed({Value((W9_25873 * 0.5)), Value((H7_25907 + 1.6))}), listed({Value((W9_25873 * 0.7)), Value((H7_25907 + 0.5))}), listed({Value((W9_25873 + 0.3)), Value((H7_25907 + 0.5))}), listed({Value((W9_25873 + 0.3)), Value(H7_25907)})}), trim2_25876}; invoke(t45146, NM(562), SITE(28649), t45147, uint32_t(2)); }); });
{ double e_25911 = 0.0;
for (; (e_25911 < 3.0); (e_25911 = (e_25911 + 1.0))) {
(void)({ double t45149 = (W9_25873 * (0.14 + (0.29 * e_25911))); f2813(t45149, 3.95, 1.25, 1.9, (11.0 + e_25911), P15_25867, K2_25866, r4_25868, all6_25878); });
} }
(void)f2815(0.7, (W9_25873 * 0.28), 8.0, P15_25867, K2_25866, L5_25871, r4_25868, all6_25878);
(void)f2815(((W9_25873 - 0.7) - (W9_25873 * 0.28)), (W9_25873 * 0.28), 9.0, P15_25867, K2_25866, L5_25871, r4_25868, all6_25878);
(void)({ const Value t45150 = P15_25867; ({ const Value t45151[] = {Value(((W9_25873 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t45152 = K2_25866; ({ const Value t45153[] = {({ const Value t45154 = K2_25866; ({ const Value t45155[] = {({ const Value t45156 = L5_25871; ({ const Value t45157[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t45156, NM(193), SITE(28650), t45157, uint32_t(1)); }); }), G.WARM12_2819, Value((0.75 * num(get(L5_25871, NM(65), SITE(28651)))))}; invoke(t45154, NM(556), SITE(28652), t45155, uint32_t(3)); }); })}; invoke(t45152, NM(555), SITE(28653), t45153, uint32_t(1)); }); })}; invoke(t45150, NM(476), SITE(28654), t45151, uint32_t(5)); }); });
(void)({ const Value t45158 = P15_25867; ({ const Value t45159[] = {listed({listed({Value(((W9_25873 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W9_25873 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W9_25873 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W9_25873 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t45160[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_25869, undefined, t45160, uint32_t(1)); })}; invoke(t45158, NM(562), SITE(28655), t45159, uint32_t(2)); }); });
(void)({ const Value t45161 = P15_25867; ({ const Value t45162[] = {listed({listed({Value(((W9_25873 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W9_25873 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W9_25873 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W9_25873 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t45163[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_25869, undefined, t45163, uint32_t(1)); })}; invoke(t45161, NM(562), SITE(28656), t45162, uint32_t(2)); }); });
(void)f2814(3.0, ({ const Value t45164[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_25869, undefined, t45164, uint32_t(1)); }), P15_25867, W9_25873, trim2_25876, mat5_25869, L5_25871, K2_25866, c2_25872);
Value l_25910 = Value(array());
{ double e_25912 = 0.0;
for (; (e_25912 <= 14.0); (e_25912 = (e_25912 + 1.0))) {
(void)({ const Value t45166 = l_25910; ({ const Value t45167[] = {listed({listed({Value(((W9_25873 * e_25912) / 14.0)), Value(3.75)}), listed({Value(((W9_25873 * e_25912) / 14.0)), Value(4.6)})})}; invoke(t45166, NM(2), SITE(28657), t45167, uint32_t(1)); }); });
} }
(void)({ const Value t45168 = P15_25867; ({ const Value t45169[] = {({ Arr* t45170 = array(2); spread(t45170, l_25910); t45170->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W9_25873), Value(4.62)})})); Value{t45170}; }), trim2_25876, Value(0.9)}; invoke(t45168, NM(210), SITE(28658), t45169, uint32_t(3)); }); });
(void)({ const Value t45171 = P15_25867; ({ const Value t45172[] = {Value((W9_25873 * 0.2)), Value(5.98), Value((W9_25873 * 0.6)), Value(0.82), ({ const Value t45173[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_25869, undefined, t45173, uint32_t(1)); })}; invoke(t45171, NM(476), SITE(28659), t45172, uint32_t(5)); }); });
(void)({ const Value t45174[] = {K2_25866, P15_25867, n3_25908, Value((W9_25873 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W9_25873 * 0.6) / num(lengthOf(n3_25908, SITE(28660)))) * 1.6))), get(G.NEON2_2822, NM(24), SITE(28661)), on14_25909}; call(G.neonText_2828, undefined, t45174, uint32_t(8)); });
if (less(get(L5_25871, NM(65), SITE(28662)), Value(0.01), 1)) {
(void)({ const Value t45175[] = {K2_25866, ({ const Value t45176 = P15_25867; ({ const Value t45177[] = {Value((W9_25873 / 2.0))}; invoke(t45176, NM(477), SITE(28663), t45177, uint32_t(1)); }); }), ({ const Value t45178 = P15_25867; ({ const Value t45179[] = {Value(6.0)}; invoke(t45178, NM(560), SITE(28664), t45179, uint32_t(1)); }); }), Value((5.0 * num(get(P15_25867, NM(302), SITE(28665))))), get(G.NEON2_2822, NM(24), SITE(28666)), Value(((0.22 * num(get(L5_25871, NM(65), SITE(28667)))) * num(on14_25909)))}; call(G.glow2_2826, undefined, t45175, uint32_t(6)); });
}
}
} else {
if (less(k_25874, Value(0.62), 0)) {
{
double fl_25913 = (2.0 + (less(({ const Value t45180[] = {Value(5.0)}; call(r4_25868, undefined, t45180, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H7_25914 = (3.3 + ((fl_25913 - 1.0) * 2.9)); Value brick2_25915 = ({ const Value t45181[] = {({ Value t45183 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t45183, double(i32((num(({ const Value t45182[] = {Value(6.0)}; call(r4_25868, undefined, t45182, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25869, undefined, t45181, uint32_t(1)); });
(void)({ const Value t45184 = P15_25867; ({ const Value t45185[] = {Value(0.0), Value(0.0), Value(W9_25873), Value(H7_25914), brick2_25915}; invoke(t45184, NM(476), SITE(28668), t45185, uint32_t(5)); }); });
(void)({ const Value t45186 = P15_25867; ({ const Value t45187[] = {Value((-0.2)), Value((H7_25914 - 0.1)), Value((W9_25873 + 0.4)), Value(0.7), trim2_25876}; invoke(t45186, NM(476), SITE(28669), t45187, uint32_t(5)); }); });
{ double u_25916 = 1.0;
for (; (u_25916 < fl_25913); (u_25916 = (u_25916 + 1.0))) {
{ double e_25917 = 0.0;
for (; (e_25917 < 4.0); (e_25917 = (e_25917 + 1.0))) {
(void)({ double t45191 = (W9_25873 * (0.08 + (0.235 * e_25917))); double t45192 = (3.7 + ((u_25916 - 1.0) * 2.9)); f2813(t45191, t45192, 1.15, 1.7, ({ double t45190 = (12.0 + (u_25916 * 5.0)); (t45190 + e_25917); }), P15_25867, K2_25866, r4_25868, all6_25878); });
} }
} }
(void)f2815(0.6, (W9_25873 * 0.36), 8.0, P15_25867, K2_25866, L5_25871, r4_25868, all6_25878);
(void)f2815((W9_25873 * 0.56), (W9_25873 * 0.36), 9.0, P15_25867, K2_25866, L5_25871, r4_25868, all6_25878);
(void)({ const Value t45193 = P15_25867; ({ const Value t45194[] = {Value((W9_25873 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark5_25877}; invoke(t45193, NM(476), SITE(28670), t45194, uint32_t(5)); }); });
(void)({ const Value t45195 = P15_25867; ({ const Value t45196[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W9_25873 - 0.3)), Value(3.0)}), listed({Value((W9_25873 - 0.3)), Value(2.6)})}), ({ const Value t45197[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_25869, undefined, t45197, uint32_t(1)); })}; invoke(t45195, NM(562), SITE(28671), t45196, uint32_t(2)); }); });
if (less(({ const Value t45198[] = {Value(7.0)}; call(r4_25868, undefined, t45198, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_25918 = (W9_25873 + 0.25); Value on14_25919 = ({ const Value t45199[] = {K2_25866, Value(i_25870)}; call(G.flick2_2829, undefined, t45199, uint32_t(2)); }); Value w_25920 = listed({TX(2089), TX(2090), TX(394), TX(2091), TX(473)});
(void)({ const Value t45200 = P15_25867; ({ const Value t45201[] = {Value(a2_25918), Value((H7_25914 - 4.6)), Value(1.15), Value(4.9), ({ const Value t45202[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_25869, undefined, t45202, uint32_t(1)); })}; invoke(t45200, NM(476), SITE(28672), t45201, uint32_t(5)); }); });
(void)({ const Value t45203 = w_25920; ({ const Value t45204[] = {Value(function(w2818, "", 2, {K2_25866, P15_25867, Value(a2_25918), Value(H7_25914), Value(i_25870), on14_25919}, 2))}; invoke(t45203, NM(21), SITE(28673), t45204, uint32_t(1)); }); });
if (less(get(L5_25871, NM(65), SITE(28674)), Value(0.01), 1)) {
(void)({ const Value t45205[] = {K2_25866, ({ const Value t45206 = P15_25867; ({ const Value t45207[] = {Value((a2_25918 + 0.5))}; invoke(t45206, NM(477), SITE(28675), t45207, uint32_t(1)); }); }), ({ const Value t45208 = P15_25867; ({ const Value t45209[] = {Value((H7_25914 - 2.0))}; invoke(t45208, NM(560), SITE(28676), t45209, uint32_t(1)); }); }), Value((4.0 * num(get(P15_25867, NM(302), SITE(28677))))), ({ Value t45210 = G.NEON2_2822; element(t45210, element(G.COLS2_2857, 0.0)); }), Value(((0.2 * num(get(L5_25871, NM(65), SITE(28678)))) * num(on14_25919)))}; call(G.glow2_2826, undefined, t45205, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_25874, Value(0.74), 0)) {
{
double H7_25923 = (3.6 + (0.6 * num(({ const Value t45211[] = {Value(5.0)}; call(r4_25868, undefined, t45211, uint32_t(1)); })))); Value wall6_25924 = ({ const Value t45212[] = {({ Value t45214 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t45214, double(i32((num(({ const Value t45213[] = {Value(6.0)}; call(r4_25868, undefined, t45213, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25869, undefined, t45212, uint32_t(1)); });
(void)({ const Value t45215 = P15_25867; ({ const Value t45216[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H7_25923)}), listed({Value((W9_25873 * 0.3)), Value((H7_25923 + 0.5))}), listed({Value((W9_25873 * 0.7)), Value((H7_25923 + 0.5))}), listed({Value(W9_25873), Value(H7_25923)}), listed({Value((W9_25873 + 0.2)), Value(0.0)})}), wall6_25924}; invoke(t45215, NM(562), SITE(28679), t45216, uint32_t(2)); }); });
{ double e_25925 = 0.0;
for (; (e_25925 < 7.0); (e_25925 = (e_25925 + 1.0))) {
(void)({ const Value t45218 = P15_25867; ({ const Value t45219[] = {Value((W9_25873 * (0.08 + (0.14 * e_25925)))), Value((H7_25923 - 0.55)), Value(0.13), ({ const Value t45220[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_25869, undefined, t45220, uint32_t(1)); }), Value(true)}; invoke(t45218, NM(349), SITE(28680), t45219, uint32_t(5)); }); });
} }
(void)f2813(1.1, 0.95, 1.3, 1.3, 11.0, P15_25867, K2_25866, r4_25868, all6_25878);
(void)f2813((W9_25873 - 2.4), 0.95, 1.3, 1.3, 12.0, P15_25867, K2_25866, r4_25868, all6_25878);
(void)({ const Value t45221 = P15_25867; ({ const Value t45222[] = {Value(((W9_25873 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t45223[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_25869, undefined, t45223, uint32_t(1)); })}; invoke(t45221, NM(476), SITE(28681), t45222, uint32_t(5)); }); });
{ double e_25926 = 0.0;
for (; (e_25926 < 5.0); (e_25926 = (e_25926 + 1.0))) {
(void)({ const Value t45225 = P15_25867; ({ const Value t45226[] = {Value(((W9_25873 / 2.0) + 0.9)), Value((1.1 + (e_25926 * 0.16))), Value(0.22), Value(0.18), ({ const Value t45227[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_25869, undefined, t45227, uint32_t(1)); }), Value(false)}; invoke(t45225, NM(476), SITE(28682), t45226, uint32_t(6)); }); });
} }
(void)({ const Value t45228 = P15_25867; ({ const Value t45229[] = {({ Value t45231 = listed({TX(2092), TX(2093), TX(2094), TX(2095)}); element(t45231, double(i32((num(({ const Value t45230[] = {Value(7.0)}; call(r4_25868, undefined, t45230, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W9_25873 / 2.0)), Value((H7_25923 - 0.15)), Value(0.62), ({ const Value t45232 = K2_25866; ({ const Value t45233[] = {G.BLACK9_2820, Value(0.6)}; invoke(t45232, NM(555), SITE(28683), t45233, uint32_t(2)); }); })}; invoke(t45228, NM(39), SITE(28684), t45229, uint32_t(5)); }); });
(void)({ const Value t45234 = P15_25867; ({ const Value t45235[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t45236[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_25869, undefined, t45236, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P15_25867, NM(302), SITE(28685))))))}; invoke(t45234, NM(210), SITE(28686), t45235, uint32_t(3)); }); });
}
} else {
if (less(k_25874, Value(0.88), 0)) {
{
bool cafe_25927 = less(({ const Value t45237[] = {Value(5.0)}; call(r4_25868, undefined, t45237, uint32_t(1)); }), Value(0.6), 0); double H7_25928 = 3.5; Value wall6_25929 = ({ const Value t45238[] = {(cafe_25927 ? ({ Value t45240 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t45240, double(i32((num(({ const Value t45239[] = {Value(6.0)}; call(r4_25868, undefined, t45239, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_25869, undefined, t45238, uint32_t(1)); }); Value n3_25930 = (cafe_25927 ? ({ Value t45242 = get(G.NAMES6_2856, NM(1638), SITE(28687)); element(t45242, double(i32((num(({ const Value t45241[] = {Value(7.0)}; call(r4_25868, undefined, t45241, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(2096)); Value on14_25931 = ({ const Value t45243[] = {K2_25866, Value(i_25870)}; call(G.flick2_2829, undefined, t45243, uint32_t(2)); }); Value col_25932 = ({ Value t45246 = G.NEON2_2822; element(t45246, ({ Value t45245 = G.COLS2_2857; element(t45245, double(i32((num(({ const Value t45244[] = {Value(8.0)}; call(r4_25868, undefined, t45244, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t45247 = P15_25867; ({ const Value t45248[] = {Value(0.0), Value(0.0), Value(W9_25873), Value(H7_25928), wall6_25929}; invoke(t45247, NM(476), SITE(28688), t45248, uint32_t(5)); }); });
(void)({ const Value t45249 = P15_25867; ({ const Value t45250[] = {Value((-0.2)), Value(H7_25928), Value((W9_25873 + 0.4)), Value(0.35), ({ const Value t45251[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_25869, undefined, t45251, uint32_t(1)); })}; invoke(t45249, NM(476), SITE(28689), t45250, uint32_t(5)); }); });
if (cafe_25927) {
{
(void)f2815(0.6, (W9_25873 * 0.55), 8.0, P15_25867, K2_25866, L5_25871, r4_25868, all6_25878);
(void)({ const Value t45252 = P15_25867; ({ const Value t45253[] = {Value((W9_25873 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t45254[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_25869, undefined, t45254, uint32_t(1)); })}; invoke(t45252, NM(476), SITE(28690), t45253, uint32_t(5)); }); });
(void)({ const Value t45255 = P15_25867; ({ const Value t45256[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W9_25873 * 0.62)), Value(2.1)}), listed({Value((W9_25873 * 0.6)), Value(2.5)})}), ({ const Value t45257[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_25869, undefined, t45257, uint32_t(1)); })}; invoke(t45255, NM(562), SITE(28691), t45256, uint32_t(2)); }); });
}
} else {
{
{ double e_25933 = 0.0;
for (; (e_25933 < 2.0); (e_25933 = (e_25933 + 1.0))) {
{
(void)({ const Value t45259 = P15_25867; ({ const Value t45260[] = {Value((0.6 + (e_25933 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t45261 = K2_25866; ({ const Value t45262[] = {({ const Value t45263 = K2_25866; ({ const Value t45264[] = {({ const Value t45265 = L5_25871; ({ const Value t45266[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t45265, NM(193), SITE(28692), t45266, uint32_t(1)); }); }), G.WARM12_2819, Value((0.3 * num(get(L5_25871, NM(65), SITE(28693)))))}; invoke(t45263, NM(556), SITE(28694), t45264, uint32_t(3)); }); })}; invoke(t45261, NM(555), SITE(28695), t45262, uint32_t(1)); }); })}; invoke(t45259, NM(476), SITE(28696), t45260, uint32_t(5)); }); });
}
} }
(void)({ const Value t45267 = P15_25867; ({ const Value t45268[] = {Value((W9_25873 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t45269[] = {K2_25866, ({ const Value t45270[] = {Value(9.0)}; call(r4_25868, undefined, t45270, uint32_t(1)); })}; call(G.pane6_2824, undefined, t45269, uint32_t(2)); })}; invoke(t45267, NM(476), SITE(28697), t45268, uint32_t(5)); }); });
{ double e_25934 = 0.0;
for (; (e_25934 < 4.0); (e_25934 = (e_25934 + 1.0))) {
(void)({ const Value t45272 = P15_25867; ({ const Value t45273[] = {Value((W9_25873 + 0.2)), Value((e_25934 * 0.22)), Value(0.74), Value(0.22), ({ const Value t45274[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_25869, undefined, t45274, uint32_t(1)); })}; invoke(t45272, NM(476), SITE(28698), t45273, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t45275 = P15_25867; ({ const Value t45276[] = {listed({listed({listed({Value((W9_25873 * 0.22)), Value((H7_25928 + 0.3))}), listed({Value((W9_25873 * 0.22)), Value((H7_25928 + 1.0))})}), listed({listed({Value((W9_25873 * 0.78)), Value((H7_25928 + 0.3))}), listed({Value((W9_25873 * 0.78)), Value((H7_25928 + 1.0))})})})}; invoke(t45275, NM(210), SITE(28699), t45276, uint32_t(1)); }); });
(void)({ const Value t45277 = P15_25867; ({ const Value t45278[] = {Value((W9_25873 * 0.1)), Value((H7_25928 + 0.9)), Value((W9_25873 * 0.8)), Value(1.3), ({ const Value t45279[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_25869, undefined, t45279, uint32_t(1)); })}; invoke(t45277, NM(476), SITE(28700), t45278, uint32_t(5)); }); });
(void)({ const Value t45280[] = {K2_25866, P15_25867, n3_25930, Value((W9_25873 / 2.0)), Value((H7_25928 + 1.2)), Value(Jmin(1.0, (((W9_25873 * 0.8) / num(lengthOf(n3_25930, SITE(28701)))) * 1.5))), col_25932, on14_25931}; call(G.neonText_2828, undefined, t45280, uint32_t(8)); });
if (less(get(L5_25871, NM(65), SITE(28702)), Value(0.01), 1)) {
(void)({ const Value t45281[] = {K2_25866, ({ const Value t45282 = P15_25867; ({ const Value t45283[] = {Value((W9_25873 / 2.0))}; invoke(t45282, NM(477), SITE(28703), t45283, uint32_t(1)); }); }), ({ const Value t45284 = P15_25867; ({ const Value t45285[] = {Value((H7_25928 + 1.4))}; invoke(t45284, NM(560), SITE(28704), t45285, uint32_t(1)); }); }), Value((6.0 * num(get(P15_25867, NM(302), SITE(28705))))), col_25932, Value(((0.26 * num(get(L5_25871, NM(65), SITE(28706)))) * num(on14_25931)))}; call(G.glow2_2826, undefined, t45281, uint32_t(6)); });
}
}
} else {
if (less(k_25874, Value(0.94), 0)) {
{
Value white2_25935 = ({ const Value t45286[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_25869, undefined, t45286, uint32_t(1)); });
(void)({ const Value t45287 = P15_25867; ({ const Value t45288[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_25935}; invoke(t45287, NM(476), SITE(28707), t45288, uint32_t(5)); }); });
(void)({ const Value t45289 = P15_25867; ({ const Value t45290[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t45291[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_25869, undefined, t45291, uint32_t(1)); })}; invoke(t45289, NM(562), SITE(28708), t45290, uint32_t(2)); }); });
(void)({ const Value t45292 = P15_25867; ({ const Value t45293[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_25935}; invoke(t45292, NM(562), SITE(28709), t45293, uint32_t(2)); }); });
(void)f2812(1.0, 9.0, 0.0, 4.0, all6_25878, P15_25867, K2_25866);
(void)({ const Value t45294 = P15_25867; ({ const Value t45295[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_25935}; invoke(t45294, NM(476), SITE(28710), t45295, uint32_t(5)); }); });
(void)({ const Value t45296 = P15_25867; ({ const Value t45297[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t45298[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_25869, undefined, t45298, uint32_t(1)); })}; invoke(t45296, NM(562), SITE(28711), t45297, uint32_t(2)); }); });
(void)({ const Value t45299 = P15_25867; ({ const Value t45300[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t45299, NM(210), SITE(28712), t45300, uint32_t(1)); }); });
(void)({ const Value t45301 = P15_25867; ({ const Value t45302[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t45303[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_25869, undefined, t45303, uint32_t(1)); })}; invoke(t45301, NM(476), SITE(28713), t45302, uint32_t(5)); }); });
(void)f2813(1.8, 1.1, 0.9, 1.9, 11.0, P15_25867, K2_25866, r4_25868, all6_25878);
(void)f2813(7.3, 1.1, 0.9, 1.9, 12.0, P15_25867, K2_25866, r4_25868, all6_25878);
(void)({ const Value t45304 = P15_25867; ({ const Value t45305[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t45306[] = {K2_25866, Value(0.2)}; call(G.pane6_2824, undefined, t45306, uint32_t(2)); }), Value(true)}; invoke(t45304, NM(349), SITE(28714), t45305, uint32_t(5)); }); });
}
} else {
{
Value Q6_25936 = ({ const Value t45307[] = {K2_25866, ({ const Value t45308 = P15_25867; ({ const Value t45309[] = {Value(6.0)}; invoke(t45308, NM(477), SITE(28715), t45309, uint32_t(1)); }); }), ({ const Value t45310 = P15_25867; ({ const Value t45311[] = {Value(0.0)}; invoke(t45310, NM(560), SITE(28716), t45311, uint32_t(1)); }); }), get(P15_25867, NM(302), SITE(28717)), get(P15_25867, NM(190), SITE(28718))}; call(G.pen4_2825, undefined, t45307, uint32_t(5)); }); Value rust2_25937 = ({ const Value t45312[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_25869, undefined, t45312, uint32_t(1)); });
(void)({ const Value t45313 = Q6_25936; ({ const Value t45314[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_25937}; invoke(t45313, NM(562), SITE(28719), t45314, uint32_t(2)); }); });
(void)({ const Value t45315 = Q6_25936; ({ const Value t45316[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark5_25877}; invoke(t45315, NM(562), SITE(28720), t45316, uint32_t(2)); }); });
for (Walk t45317(listed({Value((-1.9)), Value(1.6)})); t45317.next();) { Value a2_25938 = t45317.now();
{
(void)({ const Value t45318 = Q6_25936; ({ const Value t45319[] = {a2_25938, Value(0.42), Value(0.42), ({ const Value t45320[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_25869, undefined, t45320, uint32_t(1)); }), Value(true)}; invoke(t45318, NM(349), SITE(28721), t45319, uint32_t(5)); }); });
(void)({ const Value t45321 = Q6_25936; ({ const Value t45322[] = {a2_25938, Value(0.42), Value(0.18), rust2_25937}; invoke(t45321, NM(349), SITE(28722), t45322, uint32_t(4)); }); });
}
}
(void)({ const Value t45323 = Q6_25936; ({ const Value t45324[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t45323, NM(349), SITE(28723), t45324, uint32_t(5)); }); });
(void)({ const Value t45325 = Q6_25936; ({ const Value t45326[] = {({ const Value t45327 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t45328[] = {Value(function(w2819, "", 1, {}, 2))}; invoke(t45327, NM(16), SITE(28724), t45328, uint32_t(1)); }); })}; invoke(t45325, NM(210), SITE(28725), t45326, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// whitering 91603
Value f2826(Value K2_25981) { Globals& G = *now_; 
const Value t45449 = K2_25981; needObject(t45449); Value c2_25982 = get(t45449, NM(186), SITE(28795)); Value css12_25983 = get(t45449, NM(555), SITE(28796)); Value PX_25984 = get(t45449, NM(592), SITE(28797)); Value PY_25985 = get(t45449, NM(593), SITE(28798)); Value W9_25986 = get(K2_25981, NM(500), SITE(28799)); Value top3_25987 = get(G.LEVEL5_2882, NM(1642), SITE(28800)); double st6_25988 = 6.0; Value up6_25989 = Value(array()); Value low9_25990 = Value(array()); Value mid6_25991 = Value(array());

{ Box* x_26001 = box(Value((num(get(get(K2_25981, NM(476), SITE(28801)), NM(7), SITE(28802))) - 20.0)));
for (bool t45450 = false;; t45450 = true) { if (t45450) { x_26001 = box(x_26001->v); (void)(x_26001->v = add(x_26001->v, Value(st6_25988)));
 } if (!({ Value t45451 = x_26001->v; less(t45451, add(get(K2_25981, NM(595), SITE(28803)), Value(20.0)), 2); })) break;
{
Value z_26002 = Value(300.0);

{ double e_26008 = 0.0;
for (; (e_26008 < 3.0); (e_26008 = (e_26008 + 1.0))) {
(void)(z_26002 = ({ const Value t45453[] = {W9_25986, f2830(z_26002, K2_25981, x_26001, PX_25984)}; call(G.far3_1205, undefined, t45453, uint32_t(2)); }));
} }
Value X_26004 = f2830(z_26002, K2_25981, x_26001, PX_25984); Value on14_26005 = ({ const Value t45454 = W9_25986; ({ const Value t45455[] = {X_26004, Value(function(w2831, "", 1, {}, 2))}; invoke(t45454, NM(267), SITE(28804), t45455, uint32_t(2)); }); }); double h4_26006 = ({ double t45468 = ({ double t45464 = ({ double t45462 = ({ double t45460 = (num(({ const Value t45456 = get(K2_25981, NM(104), SITE(28805)); ({ const Value t45457[] = {X_26004, add(z_26002, Value(90.0))}; invoke(t45456, NM(81), SITE(28806), t45457, uint32_t(2)); }); })) - num(top3_25987)); Jmin(Jmin(10.0, t45460), ((num(({ const Value t45458 = get(K2_25981, NM(104), SITE(28807)); ({ const Value t45459[] = {X_26004, add(z_26002, Value(200.0))}; invoke(t45458, NM(81), SITE(28808), t45459, uint32_t(2)); }); })) - num(top3_25987)) + 3.0)); }); (t45462 * num(({ const Value t45461[] = {on14_26005, Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t45461, uint32_t(3)); }))); }); (t45464 * num(({ const Value t45463[] = {z_26002, Value(90.0), Value(160.0)}; call(G.ease_267, undefined, t45463, uint32_t(3)); }))); }); (t45468 * ({ double t45467 = (0.8 + (0.25 * num(({ const Value t45465[] = {get(W9_25986, NM(492), SITE(28809)), Value(1782.0), Value((num(X_26004) / 60.0))}; call(G.noise_269, undefined, t45465, uint32_t(3)); })))); (t45467 + (0.14 * num(({ const Value t45466[] = {get(W9_25986, NM(492), SITE(28810)), Value(1783.0), Value((num(X_26004) / 17.0))}; call(G.noise_269, undefined, t45466, uint32_t(3)); })))); })); });
if ((h4_26006 < 0.4)) {
{
(void)f2827(up6_25989, c2_25982, low9_25990, css12_25983, K2_25981, mid6_25991);
continue;
}
}
(void)({ const Value t45469 = up6_25989; ({ const Value t45470[] = {listed({x_26001->v, ({ const Value t45471[] = {add(top3_25987, Value(h4_26006)), z_26002}; call(PY_25985, undefined, t45471, uint32_t(2)); })})}; invoke(t45469, NM(2), SITE(28811), t45470, uint32_t(1)); }); });
(void)({ const Value t45472 = mid6_25991; ({ const Value t45473[] = {listed({x_26001->v, ({ const Value t45474[] = {add(top3_25987, Value((h4_26006 * 0.5))), z_26002}; call(PY_25985, undefined, t45474, uint32_t(2)); })})}; invoke(t45472, NM(2), SITE(28812), t45473, uint32_t(1)); }); });
(void)({ const Value t45475 = low9_25990; ({ const Value t45476[] = {listed({x_26001->v, ({ const Value t45477[] = {Value((num(top3_25987) - 2.0)), z_26002}; call(PY_25985, undefined, t45477, uint32_t(2)); })})}; invoke(t45475, NM(2), SITE(28813), t45476, uint32_t(1)); }); });
}
} }
(void)f2827(up6_25989, c2_25982, low9_25990, css12_25983, K2_25981, mid6_25991);
return undefined;
}
// function 96960
Value w2949(const Call& c) { (void)c;   const double W9_26869 = num(c.fn->held_()[0]); const double H7_26871 = num(c.fn->held_()[1]); const Value r4_26867 = c.fn->held_()[2]; Box* g_26866 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_26844 = c.fn->held_()[4]; const Value sd_26847 = c.fn->held_()[5];  Value K3_26877 = c[0]; Value P15_26878 = c[1]; 
return ({ Value t47348 = ({ Value t47347 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t47347, double(i32((num(f2947(Value(4.0), sd_26847, zr_26844, g_26866)) * 5.0)) | i32(0.0))); }); f2859(K3_26877, P15_26878, Value(W9_26869), Value(H7_26871), t47348, double(i32(num(add(Value((num(g_26866->v) * 7.0)), zr_26844))) & i32(1023.0)), undefined); });
}
// function 98546
Value w2995(const Call& c) { (void)c;   const Value z_27157 = c.fn->held_()[0]; const Value K2_27155 = c.fn->held_()[1];  Value X1_27167 = c[0]; 
return (less(z_27157, Value(52.0), 1) ? ({ const Value t47948 = get(K2_27155, NM(104), SITE(30281)); ({ const Value t47949[] = {X1_27167, z_27157}; invoke(t47948, NM(81), SITE(30282), t47949, uint32_t(2)); }); }) : ({ const Value t47950 = get(K2_27155, NM(500), SITE(30283)); ({ const Value t47951[] = {X1_27167}; invoke(t47950, NM(42), SITE(30284), t47951, uint32_t(1)); }); }));
}
// function 100406
Value w3061(const Call& c) { (void)c;   const Value w_27646 = c.fn->held_()[0];  Value a2_27673 = c[0]; 
return listed({listed({Value((num(a2_27673) * num(w_27646))), Value(0.1)}), listed({Value((num(a2_27673) * num(w_27646))), Value(3.05)})});
}
// function 101014
Value w3088(const Call& c) { (void)c;   const Value c2_27799 = c.fn->held_()[0];  Value p_27821 = c[0]; Value i_27822 = c[1]; 
return ({ const Value t49328 = c2_27799; const Value t49329 = element(t49328, (truthy(i_27822) ? TX(257) : TX(258))); ({ const Value t49330[] = {element(p_27821, 0.0), element(p_27821, 1.0)}; call(t49329, t49328, t49330, uint32_t(2)); }); });
}
// fronts7 103015
Value f3146(Value K2_28347) { Globals& G = *now_; 
const Value t50456 = K2_28347; needObject(t50456); Value world_28348 = get(t50456, NM(500), SITE(31793)); Value right2_28349 = get(t50456, NM(595), SITE(31794)); Value box11_28350 = get(t50456, NM(476), SITE(31795)); Value PX_28351 = get(t50456, NM(592), SITE(31796)); Value PY_28352 = get(t50456, NM(593), SITE(31797)); Value f3_28353 = get(t50456, NM(116), SITE(31798)); Value dz_28354 = get(t50456, NM(587), SITE(31799)); Value s2_28355 = get(t50456, NM(103), SITE(31800)); Value around2_28356 = get(t50456, NM(450), SITE(31801)); Value clearOf_28357 = get(t50456, NM(598), SITE(31802)); Value c2_28358 = get(t50456, NM(186), SITE(31803)); double z_28359 = 60.0; double m3_28360 = (num(f3_28353) / num(add(Value(z_28359), dz_28354))); double G22_28361 = 5.2; double a2_28362 = std::floor(((num(s2_28355) - ((({ Value t50458 = ({ const Value t50457[] = {s2_28355, Value(z_28359)}; call(PX_28351, undefined, t50457, uint32_t(2)); }); (num(t50458) - num(get(box11_28350, NM(7), SITE(31804)))); }) + 40.0) / m3_28360)) / G22_28361)); double b_28363 = std::ceil((num(add(s2_28355, Value((((num(right2_28349) - num(({ const Value t50459[] = {s2_28355, Value(z_28359)}; call(PX_28351, undefined, t50459, uint32_t(2)); }))) + 40.0) / m3_28360)))) / G22_28361)); Value mat5_28364 = ({ const Value t50460[] = {K2_28347}; call(G.near6_3171, undefined, t50460, uint32_t(1)); }); Value ink2_28365 = ({ const Value t50461 = K2_28347; ({ const Value t50462[] = {get(K2_28347, NM(49), SITE(31805)), Value(0.7)}; invoke(t50461, NM(555), SITE(31806), t50462, uint32_t(2)); }); }); Value wide4_28366 = made(SHAPE(530), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t50463 = 0.9; set(c2_28358, NM(290), Value(t50463), SITE(31807)); t50463; });
(void)({ const Value t50464 = ink2_28365; set(c2_28358, NM(289), t50464, SITE(31808)); t50464; });
{ Box* i_28367 = box(Value(a2_28362));
for (bool t50465 = false;; t50465 = true) { if (t50465) { i_28367 = box(i_28367->v); (i_28367->v = Value((num(i_28367->v) + 1.0)));
 } if (!less(i_28367->v, Value(b_28363), 2)) break;
{
double X_28368 = (num(i_28367->v) * G22_28361); Value r4_28369 = Value(function(w3147, "r4", 1, {world_28348, Value(reinterpret_cast<uint64_t>(i_28367), 0)}, 2)); Value t_28370 = ({ const Value t50466[] = {K2_28347, Value(X_28368)}; call(G.homeAt_1029, undefined, t50466, uint32_t(2)); });
if (truthy(({ const bool t50470 = ((!truthy(t_28370) || less(f3147(Value(0.0), world_28348, i_28367), Value(0.9), 1)) || !truthy(({ const Value t50467[] = {Value((X_28368 + 2.6)), Value(24.0)}; call(clearOf_28357, undefined, t50467, uint32_t(2)); }))); t50470 ? Value(t50470) : ({ const Value t50468 = around2_28356; ({ const Value t50469[] = {Value(function(w3148, "", 1, {Value(X_28368), wide4_28366}, 2))}; invoke(t50468, NM(73), SITE(31809), t50469, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t50476 = ({ const Value t50471[] = {K2_28347, ({ const Value t50472[] = {Value(X_28368), Value(z_28359)}; call(PX_28351, undefined, t50472, uint32_t(2)); }), add(({ const Value t50473[] = {({ const Value t50474 = world_28348; ({ const Value t50475[] = {Value((X_28368 + 2.6))}; invoke(t50474, NM(42), SITE(31810), t50475, uint32_t(1)); }); }), Value(z_28359)}; call(PY_28352, undefined, t50473, uint32_t(2)); }), Value(2.0)), Value(m3_28360), ink2_28365}; call(G.pen5_3174, undefined, t50471, uint32_t(5)); }); f3149(K2_28347, t50476, r4_28369, mat5_28364, i_28367->v, G22_28361, Value(X_28368)); });
}
} }
(void)f3151(K2_28347);
return undefined;
}
Value w3146(const Call& c) { (void)c;  return Value(f3146(c[0])); }
// capehouse 105297
Value f3226(Value K2_29130, Value P15_29131, Value mat5_29132, Value r4_29133, double w_29134, double kind3_29135) { Globals& G = *now_; 
Value white2_29136 = ({ const Value t52072[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_29132, undefined, t52072, uint32_t(1)); }); Value th2_29137 = ({ const Value t52073[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_29132, undefined, t52073, uint32_t(1)); }); Value sh4_29138 = ({ const Value t52074[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_29132, undefined, t52074, uint32_t(1)); }); bool big4_29139 = less(get(P15_29131, NM(302), SITE(32675)), Value(3.0), 1);
(void)({ const Value t52075 = P15_29131; ({ const Value t52076[] = {Value(((-w_29134) / 2.0)), Value(0.0), Value(w_29134), Value(3.2), white2_29136}; invoke(t52075, NM(476), SITE(32676), t52076, uint32_t(5)); }); });
(void)({ const Value t52077 = P15_29131; ({ const Value t52078[] = {listed({listed({Value((((-w_29134) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_29134) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_29134 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_29134 / 2.0) + 0.4)), Value(3.0)})}), th2_29137}; invoke(t52077, NM(562), SITE(32677), t52078, uint32_t(2)); }); });
Value G22_29140 = ((kind3_29135 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_29135 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t52079(listed({Value((-1.0)), Value(1.0)})); t52079.next();) { Value d_29142 = t52079.now();
(void)({ const Value t52080 = P15_29131; ({ const Value t52081[] = {listed({listed({Value(((num(d_29142) * w_29134) / 2.0)), Value(0.0)}), listed({Value(((num(d_29142) * w_29134) / 2.0)), Value(3.2)}), listed({Value((num(d_29142) * ((w_29134 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_29142) * ((w_29134 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_29142) * ((w_29134 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_29142) * ((w_29134 / 2.0) - 1.2))), Value(3.0)})}), white2_29136}; invoke(t52080, NM(562), SITE(32678), t52081, uint32_t(2)); }); });
}
(void)({ const Value t52082 = P15_29131; ({ const Value t52083[] = {G22_29140, white2_29136}; invoke(t52082, NM(562), SITE(32679), t52083, uint32_t(2)); }); });
(void)({ const Value t52084 = P15_29131; ({ const Value t52085[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t52086[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_29132, undefined, t52086, uint32_t(1)); })}; invoke(t52084, NM(476), SITE(32680), t52085, uint32_t(5)); }); });
(void)({ const Value t52087 = P15_29131; ({ const Value t52088[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t52089[] = {K2_29130, ({ const Value t52090[] = {Value(40.0)}; call(r4_29133, undefined, t52090, uint32_t(1)); })}; call(G.pane7_3173, undefined, t52089, uint32_t(2)); })}; invoke(t52087, NM(476), SITE(32681), t52088, uint32_t(5)); }); });
double nw_29141 = std::floor((((w_29134 / 2.0) - 3.4) / 2.4));
for (Walk t52091(listed({Value((-1.0)), Value(1.0)})); t52091.next();) { Value d_29143 = t52091.now();
{ double e_29144 = 0.0;
for (; (e_29144 < nw_29141); (e_29144 = (e_29144 + 1.0))) {
{
double x_29145 = (num(d_29143) * (4.0 + (e_29144 * 2.4)));
(void)({ const Value t52093 = P15_29131; ({ const Value t52094[] = {Value((x_29145 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t52095[] = {K2_29130, ({ const Value t52096[] = {Value(({ double t52097 = (41.0 + e_29144); (t52097 + (less(d_29143, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_29133, undefined, t52096, uint32_t(1)); })}; call(G.pane7_3173, undefined, t52095, uint32_t(2)); })}; invoke(t52093, NM(476), SITE(32682), t52094, uint32_t(5)); }); });
if (big4_29139) {
{
(void)({ const Value t52098 = P15_29131; ({ const Value t52099[] = {Value((x_29145 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh4_29138}; invoke(t52098, NM(476), SITE(32683), t52099, uint32_t(5)); }); });
(void)({ const Value t52100 = P15_29131; ({ const Value t52101[] = {Value((x_29145 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh4_29138}; invoke(t52100, NM(476), SITE(32684), t52101, uint32_t(5)); }); });
(void)({ const Value t52102 = P15_29131; ({ const Value t52103[] = {listed({listed({listed({Value(x_29145), Value(1.0)}), listed({Value(x_29145), Value(2.5)})}), listed({listed({Value((x_29145 - 0.5)), Value(1.75)}), listed({Value((x_29145 + 0.5)), Value(1.75)})})}), white2_29136, Value(0.7)}; invoke(t52102, NM(210), SITE(32685), t52103, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t52104 = P15_29131; ({ const Value t52105[] = {Value((((-w_29134) / 2.0) - 0.8)), Value(0.0), Value((w_29134 + 1.6)), Value(0.3), ({ const Value t52106[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_29132, undefined, t52106, uint32_t(1)); })}; invoke(t52104, NM(476), SITE(32686), t52105, uint32_t(5)); }); });
return undefined;
}
// ring7 111683
Value f3319(double k_29970, Value c2_29952, Box* i_29966, Value PX_29957, Value q2_29967, Value PY_29958, Value H7_29968) { Globals& G = *now_; 
(void)({ const Value t53866 = c2_29952; invoke(t53866, NM(119), SITE(33688), nullptr, uint32_t(0)); });
{ double e_29971 = 0.0;
for (; (e_29971 <= 40.0); (e_29971 = (e_29971 + 1.0))) {
{
double g_29972 = ({ double t53868 = (e_29971 / 40.0); (t53868 * G.TAU45_3475); }); double w_29973 = ({ double t53869 = (1.0 + (0.1 * std::sin(num(add(Value((g_29972 * 3.0)), i_29966->v))))); (t53869 + (0.06 * std::sin(((g_29972 * 5.0) + (num(i_29966->v) * 2.0))))); }); Value z_29974 = ({ const Value t53870[] = {Value((63.2 + (((6.2 * k_29970) * w_29973) * std::sin(g_29972)))), Value(57.0), Value(71.0)}; call(G.clamp4_264, undefined, t53870, uint32_t(3)); });
(void)({ const Value t53871 = c2_29952; const Value t53872 = element(t53871, (truthy(e_29971) ? TX(257) : TX(258))); ({ const Value t53873[] = {({ const Value t53874[] = {({ Value t53875 = element(q2_29967, 0.0); add(t53875, Value((((num(element(q2_29967, 1.0)) * k_29970) * w_29973) * std::cos(g_29972)))); }), z_29974}; call(PX_29957, undefined, t53874, uint32_t(2)); }), ({ const Value t53876[] = {H7_29968, z_29974}; call(PY_29958, undefined, t53876, uint32_t(2)); })}; call(t53872, t53871, t53873, uint32_t(2)); }); });
}
} }
(void)({ const Value t53877 = c2_29952; invoke(t53877, NM(277), SITE(33689), nullptr, uint32_t(0)); });
return undefined;
}
// function 115109
Value w3379(const Call& c) { (void)c;   const Value q2_30531 = c.fn->held_()[0];  Value o_30584 = c[0]; 
return Value(((!truthy(get(o_30584, NM(780), SITE(34625))) && ({ Value t55573 = get(o_30584, NM(103), SITE(34626)); less(t55573, Value((num(get(q2_30531, NM(60), SITE(34627))) - 260.0)), 1); })) && ({ Value t55574 = get(o_30584, NM(103), SITE(34628)); less(t55574, add(get(q2_30531, NM(129), SITE(34629)), Value(260.0)), 0); })));
}
// tree 116644
Value w3407(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_30719 = c.fn->held_()[0]; const double X_30721 = num(c.fn->held_()[1]); const double z_30722 = num(c.fn->held_()[2]);  Value x_30752 = c[0]; Value dz_30753 = c[1]; Value w_30754 = c[2]; Value h4_30755 = c[3]; Value sd_30756 = c[4]; 
return ({ const Value t55745 = U2_30719; ({ const Value t55746[] = {TX(691), add(Value(X_30721), x_30752), add(Value(z_30722), dz_30753), w_30754, h4_30755, sd_30756, get(G.TOWER2_3641, NM(574), SITE(34758))}; invoke(t55745, NM(1143), SITE(34759), t55746, uint32_t(7)); }); });
}
// puffs2 117012
Value f3438(Value K2_31031, double X_31032, double z_31033, Value g_31034, double r4_31035, double seed2_31036) { Globals& G = *now_; 
if (truthy(get(K2_31031, NM(1720), SITE(35180)))) {
return undefined;
}
({ const Value t56369 = G.fumes_3696; const Value t56371 = get(t56369, NM(126), SITE(35181)); const double t56372 = (num(t56371) + 1.0); set(t56369, NM(126), Value(t56372), SITE(35182)); t56372; });
{ double i_31037 = 0.0;
for (; (i_31037 < 4.0); (i_31037 = (i_31037 + 1.0))) {
{
Value u_31038 = ({ Value t56375 = get(K2_31031, NM(502), SITE(35183)); double t56376 = i_31037; f417(t56375, 0.07, t56376, Value(4.0), ({ const Value t56374[] = {Value(seed2_31036), Value(3.0)}; call(G.hash_268, undefined, t56374, uint32_t(2)); })); }); double m3_31039 = ({ Value t56377 = get(K2_31031, NM(116), SITE(35184)); (num(t56377) / num(add(Value(z_31033), get(K2_31031, NM(587), SITE(35185))))); });
(void)({ const Value t56378[] = {K2_31031, ({ const Value t56379 = K2_31031; ({ const Value t56380[] = {Value((X_31032 + ({ double t56382 = (6.0 * num(u_31038)); (t56382 * std::sin(({ double t56381 = i_31037; (t56381 + (num(get(K2_31031, NM(502), SITE(35186))) * 0.1)); }))); }))), Value(z_31033)}; invoke(t56379, NM(592), SITE(35187), t56380, uint32_t(2)); }); }), ({ const Value t56383 = K2_31031; ({ const Value t56384[] = {add(g_31034, Value(((24.0 * num(u_31038)) * r4_31035))), Value(z_31033)}; invoke(t56383, NM(593), SITE(35188), t56384, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_31038))) * r4_31035) * m3_31039)), ({ const Value t56385 = K2_31031; ({ const Value t56386[] = {({ const Value t56387 = get(K2_31031, NM(207), SITE(35189)); ({ const Value t56388[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t56387, NM(193), SITE(35190), t56388, uint32_t(1)); }); }), get(get(K2_31031, NM(207), SITE(35191)), NM(104), SITE(35192)), Value(0.2)}; invoke(t56385, NM(556), SITE(35193), t56386, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_31038)))))}; call(G.glow3_3175, undefined, t56378, uint32_t(6)); });
}
} }
return undefined;
}
// function 117239
Value w3464(const Call& c) { Globals& G = *now_; (void)c;   const double h4_31181 = num(c.fn->held_()[0]); const double sd_31182 = num(c.fn->held_()[1]); const bool rock3_31149 = truthy(c.fn->held_()[2]); const Value i_31178 = c.fn->held_()[3]; const Value Q6_31141 = c.fn->held_()[4];  Value B14_31186 = c[0]; 
return f3450(B14_31186, 14.4, h4_31181, sd_31182, rock3_31149, add(i_31178, Value(std::floor((num(({ const Value t56819[] = {get(Q6_31141, NM(492), SITE(35474)), Value(7450.0)}; call(G.hash_268, undefined, t56819, uint32_t(2)); })) * 22.0)))));
}
// function 117366
Value w3480(const Call& c) { (void)c;   const Value K2_31140 = c.fn->held_()[0]; const Value Q6_31141 = c.fn->held_()[1]; const double S44_31156 = num(c.fn->held_()[2]); const Value st6_31142 = c.fn->held_()[3];   
return f3448(K2_31140, Q6_31141, 45.2, (-1.25), 7.0, (0.55 * S44_31156), 2.0, st6_31142);
}
// r4 117790
Value f3533(double n3_31524, Value Q6_31512, double z_31513, Box* i_31518) { Globals& G = *now_; 
return ({ const Value t57605[] = {get(Q6_31512, NM(492), SITE(35883)), Value((7600.0 + n3_31524)), Value(double(i32(z_31513) | i32(0.0))), i_31518->v}; call(G.hash_268, undefined, t57605, uint32_t(4)); });
}
// shell3 118221
Value f3571(Value K2_31823, Value Q6_31824, Value pass2_31825) { Globals& G = *now_; 
const Value t58431 = Q6_31824; needObject(t58431); Value d_31826 = get(t58431, NM(550), SITE(36408)); const Value t58432 = K2_31823; needObject(t58432); Value c2_31827 = get(t58432, NM(186), SITE(36409)); Value css12_31828 = get(t58432, NM(555), SITE(36410)); Value mixc18_31829 = get(t58432, NM(556), SITE(36411)); Value L5_31830 = get(t58432, NM(207), SITE(36412)); Value f3_31831 = get(t58432, NM(116), SITE(36413)); Value dz_31832 = get(t58432, NM(587), SITE(36414)); Value G22_31833 = ({ const Value t58433 = Q6_31824; ({ const Value t58434[] = {get(d_31826, NM(331), SITE(36415))}; invoke(t58433, NM(640), SITE(36416), t58434, uint32_t(1)); }); }); double Zc_31834 = (-num(dz_31832)); Value day17_31835 = get(L5_31830, NM(576), SITE(36417)); Value lines7_31836 = listed({construct(global(NM(679), SITE(36418)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(36419)), nullptr, uint32_t(0))}); Value P15_31837 = ({ const Value t58435[] = {({ const Value t58437 = ({ Obj* t58436 = object(1); copyInto(t58436, Value(object())); Value{t58436}; }); !truthy(t58437) ? t58437 : get(K2_31823, NM(500), SITE(36420)); }), add(TX(295), Value(Jround(num(get(d_31826, NM(103), SITE(36421)))))), Value(function(w3572, "", 0, {d_31826}, 2))}; call(G.remember_3687, undefined, t58435, uint32_t(3)); });
double out10_31838 = Jmax(0.0, ({ double t58440 = ({ double t58439 = ({ Value t58438 = get(K2_31823, NM(103), SITE(36422)); (num(t58438) - num(get(d_31826, NM(331), SITE(36423)))); }); Jhypot(t58439, (Zc_31834 - num(get(d_31826, NM(1745), SITE(36424))))); }); (t58440 - num(get(d_31826, NM(329), SITE(36425)))); })); double near15_31842 = (6.0 - num(dz_31832));
if ((equal(pass2_31825, TX(272)) && less(get(L5_31830, NM(65), SITE(36426)), Value(0.02), 1))) {
{
Value x_31861 = ({ const Value t58441 = K2_31823; ({ const Value t58442[] = {get(d_31826, NM(331), SITE(36427)), get(d_31826, NM(1745), SITE(36428))}; invoke(t58441, NM(592), SITE(36429), t58442, uint32_t(2)); }); }); Value y_31862 = ({ const Value t58443 = K2_31823; ({ const Value t58444[] = {G22_31833, get(d_31826, NM(1745), SITE(36430))}; invoke(t58443, NM(593), SITE(36431), t58444, uint32_t(2)); }); }); double R6_31863 = ({ double t58446 = (num(get(d_31826, NM(329), SITE(36432))) * num(f3_31831)); (t58446 / num(({ Value t58445 = add(get(d_31826, NM(1745), SITE(36433)), dz_31832); add(t58445, Value((num(get(d_31826, NM(329), SITE(36434))) * 0.4))); }))); });
(void)({ const Value t58447[] = {K2_31823, x_31861, y_31862, Value((R6_31863 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t58449 = (0.3 * num(get(L5_31830, NM(65), SITE(36435)))); (t58449 * num(({ const Value t58448[] = {Value(out10_31838), Value(0.0), Value(260.0)}; call(G.ease_267, undefined, t58448, uint32_t(3)); }))); }))}; call(G.glow3_3175, undefined, t58447, uint32_t(6)); });
}
}

{ double i_31865 = 0.0;
for (; ({ double t58451 = i_31865; (t58451 < G.NU_3721); }); (i_31865 = (i_31865 + 1.0))) {
{ double j_31866 = 0.0;
for (; ({ double t58453 = j_31866; (t58453 < G.NV2_3722); }); (j_31866 = (j_31866 + 1.0))) {
{
Value a2_31867 = ({ Value t58454 = element(P15_31837, i_31865); element(t58454, j_31866); }); Value b_31868 = ({ Value t58455 = element(P15_31837, (i_31865 + 1.0)); element(t58455, j_31866); }); Value e_31869 = ({ Value t58456 = element(P15_31837, (i_31865 + 1.0)); element(t58456, (j_31866 + 1.0)); }); Value g_31870 = ({ Value t58457 = element(P15_31837, i_31865); element(t58457, (j_31866 + 1.0)); }); Value mid6_31871 = listed({Value((num(({ Value t58458 = element(a2_31867, 0.0); add(t58458, element(e_31869, 0.0)); })) / 2.0)), Value((num(({ Value t58459 = element(a2_31867, 1.0); add(t58459, element(e_31869, 1.0)); })) / 2.0)), Value((num(({ Value t58460 = element(a2_31867, 2.0); add(t58460, element(e_31869, 2.0)); })) / 2.0)), Value((num(({ Value t58461 = element(a2_31867, 3.0); add(t58461, element(e_31869, 3.0)); })) / 2.0)), Value((num(({ Value t58462 = element(a2_31867, 4.0); add(t58462, element(e_31869, 4.0)); })) / 2.0)), Value((num(({ Value t58463 = element(a2_31867, 5.0); add(t58463, element(e_31869, 5.0)); })) / 2.0))});
if ((f3578(mid6_31871, pass2_31825, K2_31823, Zc_31834, G22_31833) && ({ double t58467 = ({ Value t58464 = element(a2_31867, 1.0); Value t58465 = element(b_31868, 1.0); Value t58466 = element(e_31869, 1.0); Jmin(Jmin(Jmin(num(t58464), num(t58465)), num(t58466)), num(element(g_31870, 1.0))); }); (t58467 > (12.0 - num(dz_31832))); }))) {
{
Value r4_31872 = ({ const Value t58468[] = {get(d_31826, NM(492), SITE(36436)), Value(i_31865), Value(j_31866)}; call(G.hash_268, undefined, t58468, uint32_t(3)); }); Value far8_31873 = ({ const Value t58469[] = {Value(({ Value t58470 = element(a2_31867, 1.0); Jmin(num(t58470), num(element(b_31868, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_267, undefined, t58469, uint32_t(3)); }); double al_31874 = (equal(pass2_31825, TX(272)) ? ({ double t58474 = ({ double t58473 = ({ double t58472 = (0.05 + (0.07 * num(r4_31872))); (t58472 * Jpow((1.0 - ({ double t58471 = j_31866; (t58471 / G.NV2_3722); })), 1.2)); }); (t58473 * (0.35 + (0.65 * num(day17_31835)))); }); (t58474 + ((0.03 * num(get(L5_31830, NM(65), SITE(36437)))) * num(r4_31872))); }) : ({ double t58476 = ({ double t58475 = (0.045 + (0.1 * Jpow(num(r4_31872), 2.0))); (t58475 * (0.5 + (0.5 * num(day17_31835)))); }); (t58476 + ((0.05 * num(get(L5_31830, NM(65), SITE(36438)))) * num(r4_31872))); }));
double x02_31875 = ({ Value t58477 = f3574(a2_31867, K2_31823); Value t58478 = f3574(b_31868, K2_31823); Value t58479 = f3574(e_31869, K2_31823); Jmin(Jmin(Jmin(num(t58477), num(t58478)), num(t58479)), num(f3574(g_31870, K2_31823))); }); double x12_31876 = ({ Value t58480 = f3574(a2_31867, K2_31823); Value t58481 = f3574(b_31868, K2_31823); Value t58482 = f3574(e_31869, K2_31823); Jmax(Jmax(Jmax(num(t58480), num(t58481)), num(t58482)), num(f3574(g_31870, K2_31823))); });
if ((less(Value(x12_31876), get(get(K2_31823, NM(476), SITE(36439)), NM(7), SITE(36440)), 1) && less(Value(x02_31875), get(K2_31823, NM(595), SITE(36441)), 0))) {
{
(void)({ const Value t58483 = c2_31827; invoke(t58483, NM(119), SITE(36442), nullptr, uint32_t(0)); });
(void)({ const Value t58484 = c2_31827; ({ const Value t58485[] = {f3574(a2_31867, K2_31823), f3575(a2_31867, K2_31823, G22_31833)}; invoke(t58484, NM(326), SITE(36443), t58485, uint32_t(2)); }); });
(void)({ const Value t58486 = c2_31827; ({ const Value t58487[] = {f3574(b_31868, K2_31823), f3575(b_31868, K2_31823, G22_31833)}; invoke(t58486, NM(276), SITE(36444), t58487, uint32_t(2)); }); });
(void)({ const Value t58488 = c2_31827; ({ const Value t58489[] = {f3574(e_31869, K2_31823), f3575(e_31869, K2_31823, G22_31833)}; invoke(t58488, NM(276), SITE(36445), t58489, uint32_t(2)); }); });
(void)({ const Value t58490 = c2_31827; ({ const Value t58491[] = {f3574(g_31870, K2_31823), f3575(g_31870, K2_31823, G22_31833)}; invoke(t58490, NM(276), SITE(36446), t58491, uint32_t(2)); }); });
(void)({ const Value t58492 = c2_31827; invoke(t58492, NM(277), SITE(36447), nullptr, uint32_t(0)); });
double sun_31877 = ((equal(pass2_31825, TX(132)) && less(get(L5_31830, NM(585), SITE(36452)), Value(0.1), 1)) ? ({ Value t58499 = ({ const Value t58493[] = {Value(((({ double t58498 = ({ double t58497 = ({ double t58495 = ({ Value t58494 = get(L5_31830, NM(271), SITE(36448)); (num(t58494) * num(element(mid6_31871, 3.0))); }); (t58495 * num(get(d_31826, NM(329), SITE(36449)))); }); (t58497 + ({ double t58496 = (0.3 * num(element(mid6_31871, 5.0))); (t58496 * num(get(d_31826, NM(227), SITE(36450)))); })); }); (t58498 + (0.35 * std::sin((i_31865 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp4_264, undefined, t58493, uint32_t(1)); }); (num(t58499) * num(get(L5_31830, NM(585), SITE(36451)))); }) : 0.0);
(void)({ const Value t58503 = ({ const Value t58500[] = {((sun_31877 > 0.02) ? ({ const Value t58501[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE20_3678, Value(sun_31877)}; call(mixc18_31829, undefined, t58501, uint32_t(3)); }) : (equal(pass2_31825, TX(272)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t58502[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L5_31830, NM(65), SITE(36453)))))}; call(mixc18_31829, undefined, t58502, uint32_t(3)); }))), Value(((al_31874 + (0.4 * sun_31877)) * num(far8_31873)))}; call(css12_31828, undefined, t58500, uint32_t(2)); }); set(c2_31827, NM(27), t58503, SITE(36454)); t58503; });
(void)({ const Value t58504 = c2_31827; invoke(t58504, NM(204), SITE(36455), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t58505(listed({listed({a2_31867, g_31870, Value(1.0)}), listed({a2_31867, b_31868, Value(0.0)})})); t58505.next();) { const Value t58506 = listOf(t58505.now()); Value p_31878 = element(t58506, 0.0); Value q2_31879 = element(t58506, 1.0); Value up__31880 = element(t58506, 2.0);
{
Value m3_31881 = ({ const Value t58507 = p_31878; ({ const Value t58508[] = {Value(function(w3579, "", 2, {q2_31879}, 2))}; invoke(t58507, NM(16), SITE(36456), t58508, uint32_t(1)); }); });
if (!f3578(m3_31881, pass2_31825, K2_31823, Zc_31834, G22_31833)) {
continue;
}
Value l_31882 = f3576(p_31878, q2_31879, near15_31842);
if (!truthy(l_31882)) {
continue;
}
Value z_31883 = add(Value(Jmax(near15_31842, (num(({ Value t58509 = element(element(l_31882, 0.0), 1.0); add(t58509, element(element(l_31882, 1.0), 1.0)); })) / 2.0))), dz_31832); Value x02_31884 = f3574(element(l_31882, 0.0), K2_31823); Value x12_31885 = f3574(element(l_31882, 1.0), K2_31823);
if (((Jmax(num(x02_31884), num(x12_31885)) < (num(get(get(K2_31823, NM(476), SITE(36457)), NM(7), SITE(36458))) - 20.0)) || less(Value(Jmin(num(x02_31884), num(x12_31885))), add(get(K2_31823, NM(595), SITE(36459)), Value(20.0)), 1))) {
continue;
}
Value w_31886 = ({ const Value t58510[] = {Value((((truthy(({ const Value t58511 = up__31880; !truthy(t58511) ? t58511 : Value(!truthy(Jmod(i_31865, 4.0))); })) ? 2.4 : ((j_31866 == 0.0) ? 3.0 : 1.1)) * num(f3_31831)) / num(z_31883))), Value(0.7), Value(9.0)}; call(G.clamp4_264, undefined, t58510, uint32_t(3)); }); double k_31887 = Jround((num(w_31886) * 2.0)); Value S44_31888 = element(lines7_31836, (truthy(({ const Value t58512 = up__31880; !truthy(t58512) ? t58512 : Value(!truthy(Jmod(i_31865, 4.0))); })) ? 1.0 : 0.0));
Value t_31889 = ({ const Value t58513 = S44_31888; ({ const Value t58514[] = {Value(k_31887)}; invoke(t58513, NM(75), SITE(36460), t58514, uint32_t(1)); }); });
if (!truthy(t_31889)) {
(void)({ const Value t58515 = S44_31888; ({ const Value t58516[] = {Value(k_31887), (t_31889 = Value(array()))}; invoke(t58515, NM(76), SITE(36461), t58516, uint32_t(2)); }); });
}
(void)({ const Value t58517 = t_31889; ({ const Value t58518[] = {x02_31884, f3575(element(l_31882, 0.0), K2_31823, G22_31833), x12_31885, f3575(element(l_31882, 1.0), K2_31823, G22_31833)}; invoke(t58517, NM(2), SITE(36462), t58518, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t58519(({ const Value t58521 = lines7_31836; invoke(t58521, NM(71), SITE(36463), nullptr, uint32_t(0)); })); t58519.next();) { const Value t58520 = listOf(t58519.now()); Value n3_31892 = element(t58520, 0.0); Value S44_31893 = element(t58520, 1.0);
for (Walk t58522(S44_31893); t58522.next();) { const Value t58523 = listOf(t58522.now()); Value k_31894 = element(t58523, 0.0); Value l_31895 = element(t58523, 1.0);
{
(void)({ const Value t58524 = c2_31827; invoke(t58524, NM(119), SITE(36464), nullptr, uint32_t(0)); });
{ double i_31897 = 0.0;
for (; ({ double t58526 = i_31897; less(Value(t58526), lengthOf(l_31895, SITE(36465)), 0); }); (void)(i_31897 = (i_31897 + 4.0))) {
{
(void)({ const Value t58527 = c2_31827; ({ const Value t58528[] = {element(l_31895, i_31897), element(l_31895, (i_31897 + 1.0))}; invoke(t58527, NM(326), SITE(36466), t58528, uint32_t(2)); }); });
(void)({ const Value t58529 = c2_31827; ({ const Value t58530[] = {element(l_31895, (i_31897 + 2.0)), element(l_31895, (i_31897 + 3.0))}; invoke(t58529, NM(276), SITE(36467), t58530, uint32_t(2)); }); });
}
} }
Value col_31896 = ({ const Value t58531[] = {({ const Value t58532 = L5_31830; ({ const Value t58533[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t58532, NM(193), SITE(36468), t58533, uint32_t(1)); }); }), get(L5_31830, NM(104), SITE(36469)), Value((equal(pass2_31825, TX(272)) ? 0.3 : 0.12))}; call(mixc18_31829, undefined, t58531, uint32_t(3)); });
(void)({ const Value t58534 = TX(225); set(c2_31827, NM(325), t58534, SITE(36470)); t58534; });
(void)({ const Value t58537 = ({ const Value t58535[] = {col_31896, Value(({ double t58536 = (equal(pass2_31825, TX(272)) ? 0.5 : 0.85); (t58536 * (truthy(n3_31892) ? 1.0 : 0.8)); }))}; call(css12_31828, undefined, t58535, uint32_t(2)); }); set(c2_31827, NM(289), t58537, SITE(36471)); t58537; });
(void)({ const double t58538 = (num(k_31894) / 2.0); set(c2_31827, NM(290), Value(t58538), SITE(36472)); t58538; });
(void)({ const Value t58539 = c2_31827; invoke(t58539, NM(291), SITE(36473), nullptr, uint32_t(0)); });
if (truthy(({ const Value t58541 = ({ const Value t58540 = n3_31892; !truthy(t58540) ? t58540 : Value(less(get(L5_31830, NM(65), SITE(36474)), Value(0.05), 1)); }); !truthy(t58541) ? t58541 : Value(!equal(pass2_31825, TX(1125))); }))) {
{
(void)({ const Value t58543 = ({ const Value t58542[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L5_31830, NM(65), SITE(36475)))))}; call(css12_31828, undefined, t58542, uint32_t(2)); }); set(c2_31827, NM(289), t58543, SITE(36476)); t58543; });
(void)({ const double t58544 = Jmax(0.7, (num(k_31894) / 6.0)); set(c2_31827, NM(290), Value(t58544), SITE(36477)); t58544; });
(void)({ const Value t58545 = c2_31827; invoke(t58545, NM(291), SITE(36478), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58546 = TX(241); set(c2_31827, NM(325), t58546, SITE(36479)); t58546; });
}
}
}
return undefined;
}
// flash2 118839
Value f3635(Value K2_32269) { Globals& G = *now_; 
const Value t59205 = K2_32269; needObject(t59205); Value w_32270 = get(t59205, NM(500), SITE(36944)); Value time_32271 = get(t59205, NM(502), SITE(36945)); Value s2_32272 = get(t59205, NM(103), SITE(36946)); Value c2_32273 = get(t59205, NM(186), SITE(36947)); Value L5_32274 = get(t59205, NM(207), SITE(36948)); Value f3_32275 = get(t59205, NM(116), SITE(36949)); Value dz_32276 = get(t59205, NM(587), SITE(36950)); Value e_32277 = f3615(get(w_32270, NM(492), SITE(36951)), TX(2353), time_32271);
if (!truthy(e_32277)) {
return undefined;
}
Value m3_32278 = ({ const Value t59206 = G.kept10_3743; ({ const Value t59207[] = {w_32270}; invoke(t59206, NM(75), SITE(36952), t59207, uint32_t(1)); }); });
if (!truthy(m3_32278)) {
(void)({ const Value t59208 = G.kept10_3743; ({ const Value t59209[] = {w_32270, (m3_32278 = Value(object()))}; invoke(t59208, NM(76), SITE(36953), t59209, uint32_t(2)); }); });
}
if (({ Value t59213 = ({ Value t59211; t59211 = ({ const Value t59212 = get(m3_32278, NM(399), SITE(36954)); if (t59212.none()) goto L59210; get(t59212, NM(126), SITE(36955)); }); L59210: t59211; }); !equal(t59213, get(e_32277, NM(126), SITE(36956))); })) {
(void)({ Value t59217 = m3_32278; ({ const Value t59216 = made(SHAPE(587), {get(e_32277, NM(126), SITE(36957)), add(s2_32272, Value(((num(({ const Value t59214 = e_32277; ({ const Value t59215[] = {Value(4.0)}; invoke(t59214, NM(61), SITE(36958), t59215, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t59217, NM(399), t59216, SITE(36959)); t59216; }); });
}
Value X_32279 = get(get(m3_32278, NM(399), SITE(36960)), NM(477), SITE(36961)); double z_32280 = 3300.0; Value x_32281 = ({ const Value t59218 = K2_32269; ({ const Value t59219[] = {X_32279, Value(z_32280)}; invoke(t59218, NM(592), SITE(36962), t59219, uint32_t(2)); }); }); Value y_32282 = ({ const Value t59220 = K2_32269; ({ const Value t59221[] = {({ const Value t59222 = get(K2_32269, NM(104), SITE(36963)); ({ const Value t59223[] = {X_32279, Value(z_32280)}; invoke(t59222, NM(81), SITE(36964), t59223, uint32_t(2)); }); }), Value(z_32280)}; invoke(t59220, NM(593), SITE(36965), t59221, uint32_t(2)); }); }); double k_32283 = (num(f3_32275) / num(add(Value(z_32280), dz_32276))); Value t_32284 = get(e_32277, NM(174), SITE(36966));
if ((std::fabs((num(X_32279) - num(s2_32272))) > 5000.0)) {
return undefined;
}
if (less(t_32284, Value(0.5), 0)) {
{
double a2_32288 = (less(t_32284, Value(0.06), 0) ? (num(t_32284) / 0.06) : std::exp(((-(num(t_32284) - 0.06)) * 8.0)));
(void)({ const Value t59224[] = {c2_32273, x_32281, Value((num(y_32282) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_32288)}; call(G.lamp6_3745, undefined, t59224, uint32_t(6)); });
(void)({ const Value t59225[] = {c2_32273, x_32281, Value((num(y_32282) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_32288)}; call(G.dot2_3746, undefined, t59225, uint32_t(6)); });
}
}
Value col_32285 = ({ const Value t59226[] = {({ const Value t59227 = L5_32274; ({ const Value t59228[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t59227, NM(193), SITE(36967), t59228, uint32_t(1)); }); }), get(L5_32274, NM(104), SITE(36968)), Value(0.1)}; call(G.mixc3_2555, undefined, t59226, uint32_t(3)); }); double V5_32286 = (34.0 + (16.0 * num(({ const Value t59229 = e_32277; ({ const Value t59230[] = {Value(5.0)}; invoke(t59229, NM(61), SITE(36969), t59230, uint32_t(1)); }); })))); double g_32287 = 1.62;
{ Box* i_32289 = box(Value(0.0));
for (bool t59231 = false;; t59231 = true) { if (t59231) { i_32289 = box(i_32289->v); (i_32289->v = Value((num(i_32289->v) + 1.0)));
 } if (!less(i_32289->v, Value(60.0), 0)) break;
{
double v_32291 = (V5_32286 * (0.35 + (0.65 * num(f3636(1.0, w_32270, e_32277, i_32289))))); double a2_32292 = (0.72 + (0.24 * (num(f3636(2.0, w_32270, e_32277, i_32289)) - 0.5))); double d_32293 = (truthy(double(i32(num(i_32289->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_32294 = ({ double t59232 = ((v_32291 * std::sin(a2_32292)) * num(t_32284)); (t59232 - (((g_32287 / 2.0) * num(t_32284)) * num(t_32284))); });
if ((h4_32294 < 0.0)) {
continue;
}
double o_32295 = ({ double t59233 = (((v_32291 * std::cos(a2_32292)) * num(t_32284)) * d_32293); (t59233 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3636(3.0, w_32270, e_32277, i_32289)), 2.0)))))); });
(void)({ const Value t59235 = ({ const Value t59234[] = {col_32285, Value((0.5 * (1.0 - ((0.5 * num(t_32284)) / 60.0))))}; call(G.css2_2554, undefined, t59234, uint32_t(2)); }); set(c2_32273, NM(27), t59235, SITE(36970)); t59235; });
double q2_32296 = (1.1 + (num(t_32284) * 0.03));
(void)({ const Value t59236 = c2_32273; ({ const Value t59237[] = {Value((num(add(x_32281, Value((o_32295 * k_32283)))) - (q2_32296 / 2.0))), Value(((num(y_32282) - (h4_32294 * k_32283)) - (q2_32296 / 2.0))), Value(q2_32296), Value(q2_32296)}; invoke(t59236, NM(46), SITE(36971), t59237, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 119555
Value w3676(const Call& c) { (void)c;     Value v_32618 = c[0]; 
return Value((num(v_32618) * 0.72));
}
// function 119568
Value w3679(const Call& c) { Globals& G = *now_; (void)c;   const Value w_32622 = c.fn->held_()[0]; const Value time_32627 = c.fn->held_()[1]; const Value q2_32623 = c.fn->held_()[2]; const Value S44_32624 = c.fn->held_()[3]; const Value i_32625 = c.fn->held_()[4]; const Value k_32626 = c.fn->held_()[5];  Value c2_32628 = c[0]; 
return ({ Value t60034 = ({ const Value t60032[] = {c2_32628, w_32622, Value((std::floor((num(time_32627) * 10.0)) / 10.0))}; call(G.FAKE_3777, undefined, t60032, uint32_t(3)); }); Value t60035 = element(get(S44_32624, NM(124), SITE(37386)), i_32625); f3640(t60034, q2_32623, S44_32624, i_32625, k_32626, Value(0.0), Value(0.0), Value(0.0), 20.0, t60035, (truthy(get(q2_32623, NM(271), SITE(37388))) ? ({ const Value t60033[] = {element(get(S44_32624, NM(124), SITE(37387)), i_32625)}; call(G.tone_3758, undefined, t60033, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// tar3 120650
Value f3707(Value K2_32870) { Globals& G = *now_; 
for (Walk t60590(({ const Value t60591[] = {get(K2_32870, NM(500), SITE(37726)), Value((num(get(K2_32870, NM(498), SITE(37727))) - 60.0)), add(get(K2_32870, NM(499), SITE(37728)), Value(60.0))}; call(G.domesNear_3617, undefined, t60591, uint32_t(3)); })); t60590.next();) { Value d_32880 = t60590.now();
(void)f3569(K2_32870, made(SHAPE(599), {add(get(d_32880, NM(103), SITE(37729)), Value(2.0)), Value((num(get(d_32880, NM(101), SITE(37730))) - 2.0)), TX(273)}));
}
if (truthy(get(K2_32870, NM(503), SITE(37731)))) {
return undefined;
}
const Value t60592 = K2_32870; needObject(t60592); Value c2_32871 = get(t60592, NM(186), SITE(37732)); Value L5_32872 = get(t60592, NM(207), SITE(37733)); Value PX_32873 = get(t60592, NM(592), SITE(37734)); Value PY_32874 = get(t60592, NM(593), SITE(37735)); Value css12_32875 = get(t60592, NM(555), SITE(37736)); Value mixc18_32876 = get(t60592, NM(556), SITE(37737)); Value world_32877 = get(t60592, NM(500), SITE(37738)); Value f3_32878 = get(t60592, NM(116), SITE(37739)); Value dz_32879 = get(t60592, NM(587), SITE(37740));
if (less(get(K2_32870, NM(645), SITE(37741)), Value(1.4), 0)) {
{
Value l_32881 = Value(array()); double q2_32882 = (1.0 - (num(get(K2_32870, NM(645), SITE(37742))) / 1.4));
{ Box* e_32883 = box(Value(0.0));
for (bool t60593 = false;; t60593 = true) { if (t60593) { e_32883 = box(e_32883->v); (e_32883->v = Value((num(e_32883->v) + 1.0)));
 } if (!less(e_32883->v, Value(3.0), 0)) break;
{
double z_32884 = ({ Value t60595 = ({ Value t60594 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t60594, e_32883->v); }); (num(t60595) - num((less(get(K2_32870, NM(587), SITE(37744)), Value(0.0), 1) ? get(K2_32870, NM(587), SITE(37743)) : Value(0.0)))); }); double m3_32885 = (num(f3_32878) / num(add(Value(z_32884), dz_32879)));
if (less(add(Value(z_32884), dz_32879), Value(12.0), 0)) {
continue;
}
double G22_32886 = 5.2; double a2_32887 = (std::floor((({ Value t60598 = get(K2_32870, NM(103), SITE(37745)); (num(t60598) - (({ Value t60597 = ({ const Value t60596[] = {get(K2_32870, NM(103), SITE(37746)), Value(z_32884)}; call(PX_32873, undefined, t60596, uint32_t(2)); }); (num(t60597) - num(get(get(K2_32870, NM(476), SITE(37747)), NM(7), SITE(37748)))); }) / m3_32885)); }) / G22_32886)) - 1.0); double b_32888 = (std::ceil((num(({ Value t60601 = get(K2_32870, NM(103), SITE(37749)); add(t60601, Value((({ Value t60600 = get(K2_32870, NM(595), SITE(37750)); (num(t60600) - num(({ const Value t60599[] = {get(K2_32870, NM(103), SITE(37751)), Value(z_32884)}; call(PX_32873, undefined, t60599, uint32_t(2)); }))); }) / m3_32885))); })) / G22_32886)) + 1.0);
{ Box* i_32889 = box(Value(a2_32887));
for (bool t60602 = false;; t60602 = true) { if (t60602) { i_32889 = box(i_32889->v); (i_32889->v = Value((num(i_32889->v) + 1.0)));
 } if (!less(i_32889->v, Value(b_32888), 2)) break;
{
double X_32891 = (num(({ Value t60603 = i_32889->v; add(t60603, f3708(1.0, world_32877, e_32883, i_32889)); })) * G22_32886);
if (truthy(({ const Value t60614 = ({ const Value t60611 = ({ const bool t60608 = (less(f3708(0.0, world_32877, e_32883, i_32889), Value(0.5), 1) || !truthy(({ const Value t60604 = K2_32870; ({ const Value t60605[] = {Value(X_32891), Value(26.0)}; invoke(t60604, NM(598), SITE(37752), t60605, uint32_t(2)); }); }))); t60608 ? Value(t60608) : ({ const Value t60606 = get(K2_32870, NM(450), SITE(37753)); ({ const Value t60607[] = {Value(function(w3709, "", 1, {Value(X_32891)}, 2))}; invoke(t60606, NM(73), SITE(37754), t60607, uint32_t(1)); }); }); }); truthy(t60611) ? t60611 : Value(less(({ const Value t60609 = get(K2_32870, NM(104), SITE(37755)); ({ const Value t60610[] = {Value(X_32891), Value(30.0)}; invoke(t60609, NM(599), SITE(37756), t60610, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t60614) ? t60614 : Value(less(({ const Value t60612 = world_32877; ({ const Value t60613[] = {Value(X_32891), Value(function(w3710, "", 1, {}, 2))}; invoke(t60612, NM(267), SITE(37757), t60613, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R6_32892 = (0.25 + (0.9 * Jpow(num(f3708(2.0, world_32877, e_32883, i_32889)), 2.0)));
(void)({ const Value t60615 = l_32881; ({ const Value t60616[] = {listed({({ const Value t60617[] = {Value(X_32891), Value(z_32884)}; call(PX_32873, undefined, t60617, uint32_t(2)); }), add(({ const Value t60618[] = {({ const Value t60619 = world_32877; ({ const Value t60620[] = {Value(X_32891)}; invoke(t60619, NM(42), SITE(37758), t60620, uint32_t(1)); }); }), Value(z_32884)}; call(PY_32874, undefined, t60618, uint32_t(2)); }), Value(2.0)), Value((R6_32892 * m3_32885)), Value(((R6_32892 * m3_32885) * 0.2))})}; invoke(t60615, NM(2), SITE(37759), t60616, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_32881, SITE(37760)))) {
{

(void)f3711(1.14, 0.0, 0.0, c2_32871, l_32881);
(void)({ const Value t60623 = ({ const Value t60621[] = {({ const Value t60622[] = {get(K2_32870, NM(640), SITE(37761)), G.WHITE24_3828, Value(0.14)}; call(mixc18_32876, undefined, t60622, uint32_t(3)); }), Value(q2_32882)}; call(css12_32875, undefined, t60621, uint32_t(2)); }); set(c2_32871, NM(27), t60623, SITE(37762)); t60623; });
(void)({ const Value t60624 = c2_32871; invoke(t60624, NM(204), SITE(37763), nullptr, uint32_t(0)); });
(void)f3711(1.0, 0.0, 0.0, c2_32871, l_32881);
(void)({ const Value t60627 = ({ const Value t60625[] = {({ const Value t60626[] = {get(K2_32870, NM(640), SITE(37764)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L5_32872, NM(576), SITE(37765))))))}; call(mixc18_32876, undefined, t60626, uint32_t(3)); }), Value(q2_32882)}; call(css12_32875, undefined, t60625, uint32_t(2)); }); set(c2_32871, NM(27), t60627, SITE(37766)); t60627; });
(void)({ const Value t60628 = c2_32871; invoke(t60628, NM(204), SITE(37767), nullptr, uint32_t(0)); });
(void)f3711(0.72, ((-num(get(L5_32872, NM(271), SITE(37768)))) * 0.2), 0.2, c2_32871, l_32881);
(void)({ const Value t60631 = ({ const Value t60629[] = {({ const Value t60630[] = {get(K2_32870, NM(640), SITE(37769)), G.BLACK20_3829, Value(0.14)}; call(mixc18_32876, undefined, t60630, uint32_t(3)); }), Value(q2_32882)}; call(css12_32875, undefined, t60629, uint32_t(2)); }); set(c2_32871, NM(27), t60631, SITE(37770)); t60631; });
(void)({ const Value t60632 = c2_32871; invoke(t60632, NM(204), SITE(37771), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3707(const Call& c) { (void)c;  return Value(f3707(c[0])); }
// plan3 122793
Value f3794(Value K2_33517, Value rows6_33518, Value key7_33519, Value before2_33520, Value twins_33521) { Globals& G = *now_; 
const Value t61860 = K2_33517; needObject(t61860); Value world_33522 = get(t61860, NM(500), SITE(38527)); Value sd_33523 = get(world_33522, NM(492), SITE(38528)); double L0_33524 = (num(get(get(K2_33517, NM(476), SITE(38529)), NM(7), SITE(38530))) - 80.0); double nb_33525 = std::ceil(({ double t61861 = (num(add(get(K2_33517, NM(595), SITE(38531)), Value(160.0))) - L0_33524); (t61861 / G.BIN2_3977); })); Value hide_33526 = ({ const Value t61865 = before2_33520; truthy(t61865) ? t61865 : ({ const Value t61863 = ({ const Value t61862[] = {Value(nb_33525)}; construct(global(NM(205), SITE(38532)), t61862, uint32_t(1)); }); ({ const Value t61864[] = {Value(100000.0)}; invoke(t61863, NM(204), SITE(38533), t61864, uint32_t(1)); }); }); }); Value out10_33527 = Value(object());
if ((!truthy(before2_33520) && equal(get(G.NOTE_3964, NM(500), SITE(38534)), world_33522))) {
for (Walk t61866(get(G.NOTE_3964, NM(117), SITE(38535))); t61866.next();) { const Value t61867 = listOf(t61866.now()); Value X_33538 = element(t61867, 0.0); Value w_33539 = element(t61867, 1.0); Value top3_33540 = element(t61867, 2.0); Value Z7_33541 = element(t61867, 3.0);
(void)({ Value t61876 = ({ const Value t61868 = K2_33517; ({ const Value t61869[] = {X_33538, Z7_33541}; invoke(t61868, NM(592), SITE(38536), t61869, uint32_t(2)); }); }); Value t61877 = ({ const Value t61870 = K2_33517; ({ const Value t61871[] = {add(X_33538, w_33539), Z7_33541}; invoke(t61870, NM(592), SITE(38537), t61871, uint32_t(2)); }); }); f3795(t61876, t61877, add(({ const Value t61872 = K2_33517; ({ const Value t61873[] = {add(({ const Value t61874 = world_33522; ({ const Value t61875[] = {X_33538}; invoke(t61874, NM(42), SITE(38538), t61875, uint32_t(1)); }); }), top3_33540), Z7_33541}; invoke(t61872, NM(593), SITE(38539), t61873, uint32_t(2)); }); }), Value(2.0)), L0_33524, nb_33525, hide_33526); });
}
}
for (Walk t61878(rows6_33518); t61878.next();) { Value z_33542 = t61878.now();
{
Value l_33543 = ({ const Value t61879 = Value(array()); put(out10_33527, z_33542, t61879); t61879; }); Value G22_33544 = element(G.GRID_3976, z_33542); double m3_33545 = ({ Value t61880 = get(K2_33517, NM(116), SITE(38540)); (num(t61880) / num(add(z_33542, get(K2_33517, NM(587), SITE(38541))))); });
{ Box* i_33546 = box(Value((std::floor((({ Value t61885 = get(K2_33517, NM(103), SITE(38542)); (num(t61885) - ((({ Value t61884 = ({ const Value t61882 = K2_33517; ({ const Value t61883[] = {get(K2_33517, NM(103), SITE(38543)), z_33542}; invoke(t61882, NM(592), SITE(38544), t61883, uint32_t(2)); }); }); (num(t61884) - num(get(get(K2_33517, NM(476), SITE(38545)), NM(7), SITE(38546)))); }) + 60.0) / m3_33545)); }) / num(G22_33544))) - 1.0)));
for (bool t61881 = false;; t61881 = true) { if (t61881) { i_33546 = box(i_33546->v); (i_33546->v = Value((num(i_33546->v) + 1.0)));
 } if (!({ Value t61890 = i_33546->v; less(t61890, Value(std::ceil((num(({ Value t61889 = get(K2_33517, NM(103), SITE(38547)); add(t61889, Value((({ Value t61888 = add(get(K2_33517, NM(595), SITE(38548)), Value(60.0)); (num(t61888) - num(({ const Value t61886 = K2_33517; ({ const Value t61887[] = {get(K2_33517, NM(103), SITE(38549)), z_33542}; invoke(t61886, NM(592), SITE(38550), t61887, uint32_t(2)); }); }))); }) / m3_33545))); })) / num(G22_33544)))), 2); })) break;
{
Value r4_33547 = Value(function(w3797, "r4", 1, {sd_33523, z_33542, Value(reinterpret_cast<uint64_t>(i_33546), 0)}, 2)); double X_33548 = (num(({ Value t61891 = i_33546->v; add(t61891, Value((0.16 * num(f3797(Value(20.0), sd_33523, z_33542, i_33546))))); })) * num(G22_33544)); Value on14_33549 = ({ const Value t61892 = world_33522; ({ const Value t61893[] = {Value(X_33548), Value(function(w3798, "", 1, {key7_33519}, 2))}; invoke(t61892, NM(267), SITE(38551), t61893, uint32_t(2)); }); });
if (((less(on14_33549, Value(0.1), 0) || less(f3797(Value(0.0), sd_33523, z_33542, i_33546), Value(0.93), 1)) || (less(({ const Value t61894 = world_33522; ({ const Value t61895[] = {Value(X_33548), Value(function(w3799, "", 1, {}, 2))}; invoke(t61894, NM(267), SITE(38552), t61895, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t61896 = get(K2_33517, NM(104), SITE(38553)); ({ const Value t61897[] = {Value((X_33548 + 8.0)), z_33542}; invoke(t61896, NM(81), SITE(38554), t61897, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_33542, Value(260.0)) && (equal(get(get(({ const Value t61898 = world_33522; ({ const Value t61899[] = {Value(X_33548)}; invoke(t61898, NM(480), SITE(38555), t61899, uint32_t(1)); }); }), NM(329), SITE(38556)), NM(256), SITE(38557)), TX(2392)) || equal(get(get(({ const Value t61900 = world_33522; ({ const Value t61901[] = {Value(X_33548)}; invoke(t61900, NM(480), SITE(38558), t61901, uint32_t(1)); }); }), NM(329), SITE(38559)), NM(256), SITE(38560)), TX(2108))))) {
continue;
}
double cl_33550 = (equal(key7_33519, TX(2391)) ? (0.34 + (0.8 * num(({ const Value t61902[] = {({ const Value t61903[] = {sd_33523, add(Value(4390.0), z_33542), Value((X_33548 / 520.0))}; call(G.noise_269, undefined, t61903, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_267, undefined, t61902, uint32_t(3)); })))) : 1.0); Value ch2_33551 = ({ const Value t61904 = world_33522; ({ const Value t61905[] = {Value(X_33548)}; invoke(t61904, NM(480), SITE(38561), t61905, uint32_t(1)); }); }); Value lk_33552 = get(get(ch2_33551, NM(329), SITE(38562)), NM(256), SITE(38563)); double mid6_33553 = (num(({ Value t61906 = get(ch2_33551, NM(486), SITE(38564)); add(t61906, get(ch2_33551, NM(101), SITE(38565))); })) / 2.0); double gap3_33554 = (truthy(get(get(ch2_33551, NM(329), SITE(38566)), NM(1759), SITE(38567))) ? (22.0 + (num(z_33542) * 0.13)) : 0.0);
if (truthy(({ const Value t61908 = ({ const double t61907 = gap3_33554; !truthy(t61907) ? Value(t61907) : Value((std::fabs(((X_33548 + (num(G22_33544) / 2.0)) - mid6_33553)) < gap3_33554)); }); !truthy(t61908) ? t61908 : Value(less(z_33542, Value(1000.0), 0)); }))) {
continue;
}
double big4_33555 = (((equal(lk_33552, TX(2393)) || equal(lk_33552, TX(2394))) || equal(lk_33552, TX(2103))) ? 0.5 : ((equal(lk_33552, TX(2108)) || equal(lk_33552, TX(2392))) ? 1.0 : 1.15)); double tall2_33556 = Jpow(num(f3797(Value(1.0), sd_33523, z_33542, i_33546)), 2.0); double h4_33557 = ({ double t61909 = Jmax(9.0, ((((less(z_33542, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3797(Value(2.0), sd_33523, z_33542, i_33546)))) + (100.0 * tall2_33556)) : (less(z_33542, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3797(Value(2.0), sd_33523, z_33542, i_33546)))) + (170.0 * tall2_33556)) : ((50.0 + (70.0 * num(f3797(Value(2.0), sd_33523, z_33542, i_33546)))) + (190.0 * tall2_33556)))) * big4_33555) * cl_33550) * Jmin(1.25, num(on14_33549)))); (t61909 * (equal(lk_33552, TX(2103)) ? 0.5 : 1.0)); }); double w_33558 = ({ double t61910 = (num(G22_33544) * 0.96); Jmin(t61910, ((h4_33557 > 90.0) ? (26.0 + (16.0 * num(f3797(Value(3.0), sd_33523, z_33542, i_33546)))) : (15.0 + (22.0 * num(f3797(Value(3.0), sd_33523, z_33542, i_33546)))))); }); Value x_33559 = ({ const Value t61911 = K2_33517; ({ const Value t61912[] = {Value(X_33548), z_33542}; invoke(t61911, NM(592), SITE(38568), t61912, uint32_t(2)); }); }); double W9_33560 = (w_33558 * m3_33545); double H7_33561 = (h4_33557 * m3_33545);
if ((less(x_33559, add(get(K2_33517, NM(595), SITE(38569)), Value(60.0)), 1) || ({ Value t61913 = add(x_33559, Value(W9_33560)); less(t61913, Value((num(get(get(K2_33517, NM(476), SITE(38570)), NM(7), SITE(38571))) - 60.0)), 0); }))) {
continue;
}
Value y_33562 = add(({ const Value t61914 = K2_33517; ({ const Value t61915[] = {({ const Value t61916 = get(K2_33517, NM(104), SITE(38572)); ({ const Value t61917[] = {({ const Value t61918[] = {Value((X_33548 + (w_33558 / 2.0))), Value(({ Value t61922 = get(K2_33517, NM(103), SITE(38573)); (num(t61922) - (({ Value t61921 = ({ const Value t61919 = K2_33517; ({ const Value t61920[] = {get(K2_33517, NM(103), SITE(38574)), z_33542}; invoke(t61919, NM(592), SITE(38575), t61920, uint32_t(2)); }); }); (num(t61921) - num(get(get(K2_33517, NM(476), SITE(38576)), NM(7), SITE(38577)))); }) / m3_33545)); })), ({ Value t61926 = get(K2_33517, NM(103), SITE(38578)); add(t61926, Value((({ Value t61925 = get(K2_33517, NM(595), SITE(38579)); (num(t61925) - num(({ const Value t61923 = K2_33517; ({ const Value t61924[] = {get(K2_33517, NM(103), SITE(38580)), z_33542}; invoke(t61923, NM(592), SITE(38581), t61924, uint32_t(2)); }); }))); }) / m3_33545))); })}; call(G.clamp4_264, undefined, t61918, uint32_t(3)); }), z_33542}; invoke(t61916, NM(81), SITE(38582), t61917, uint32_t(2)); }); }), z_33542}; invoke(t61914, NM(593), SITE(38583), t61915, uint32_t(2)); }); }), Value(3.0)); double t_33563 = (num(y_33562) - H7_33561); bool glass3_33564 = ((h4_33557 > 70.0) ? less(f3797(Value(4.0), sd_33523, z_33542, i_33546), Value(0.72), 0) : less(f3797(Value(4.0), sd_33523, z_33542, i_33546), Value(0.16), 0)); double u_33565 = double(i32((num(f3797(Value(5.0), sd_33523, z_33542, i_33546)) * 7.0)) | i32(0.0)); Value kind3_33566 = (glass3_33564 ? TX(2395) : (less(f3797(Value(6.0), sd_33523, z_33542, i_33546), Value(0.4), 0) ? TX(2396) : (less(f3797(Value(6.0), sd_33523, z_33542, i_33546), Value(0.7), 0) ? TX(2397) : TX(2398)))); double cw_33567 = ((glass3_33564 ? 3.0 : (equal(kind3_33566, TX(2398)) ? 6.4 : 3.2)) * m3_33545); double cr_33568 = ((glass3_33564 ? 4.0 : 3.2) * m3_33545);
double D11_33569 = (less(z_33542, Value(600.0), 0) ? Jmin(w_33558, 20.0) : 0.0); Value lx2_33570 = ({ const Value t61927 = K2_33517; ({ const Value t61928[] = {Value(X_33548), add(z_33542, Value(D11_33569))}; invoke(t61927, NM(592), SITE(38584), t61928, uint32_t(2)); }); }); Value rx_33571 = ({ const Value t61929 = K2_33517; ({ const Value t61930[] = {Value((X_33548 + w_33558)), add(z_33542, Value(D11_33569))}; invoke(t61929, NM(592), SITE(38585), t61930, uint32_t(2)); }); }); Value twin_33572 = (truthy(({ const Value t61934 = ({ const bool t61933 = equal(z_33542, Value(900.0)); !t61933 ? Value(t61933) : twins_33521; }); !truthy(t61934) ? t61934 : Value(!truthy(get(K2_33517, NM(660), SITE(38587)))); })) ? ({ const Value t61931 = twins_33521; ({ const Value t61932[] = {Value(function(w3800, "", 1, {Value(reinterpret_cast<uint64_t>(i_33546), 0), Value(W9_33560)}, 2))}; invoke(t61931, NM(208), SITE(38586), t61932, uint32_t(1)); }); }) : null); double low9_33573 = ({ Value t61936 = f3796((Jmin(num(x_33559), num(lx2_33570)) - 1.0), (Jmax(num(add(x_33559, Value(W9_33560))), num(rx_33571)) + 1.0), K2_33517, L0_33524, nb_33525, hide_33526); Jmin(num(t61936), num((truthy(twin_33572) ? ({ const Value t61935[] = {twin_33572, Value(m3_33545)}; call(G.roofOf_3978, undefined, t61935, uint32_t(2)); }) : Value(100000.0)))); });
if (truthy(({ const bool t61938 = (low9_33573 <= (t_33563 - (18.0 * m3_33545))); t61938 ? Value(t61938) : ({ const Value t61937 = twin_33572; !truthy(t61937) ? t61937 : Value((low9_33573 <= t_33563)); }); }))) {
continue;
}
Value form2_33574 = ((h4_33557 > 80.0) ? f3797(Value(7.0), sd_33523, z_33542, i_33546) : Value(1.0));
(void)({ const Value t61939 = l_33543; ({ const Value t61940[] = {made(SHAPE(609), {r4_33547, i_33546->v, Value(X_33548), lk_33552, Value(w_33558), Value(h4_33557), x_33559, Value(W9_33560), Value(H7_33561), y_33562, Value(t_33563), Value(glass3_33564), Value(u_33565), kind3_33566, Value(cw_33567), Value(cr_33568), form2_33574, Value(Jmin(num(y_33562), (low9_33573 + 1.0)))})}; invoke(t61939, NM(2), SITE(38588), t61940, uint32_t(1)); }); });
}
} }
for (Walk t61941(l_33543); t61941.next();) { Value q2_33579 = t61941.now();
(void)({ Value t61944 = get(q2_33579, NM(7), SITE(38589)); Value t61945 = ({ Value t61942 = get(q2_33579, NM(7), SITE(38590)); add(t61942, get(q2_33579, NM(997), SITE(38591))); }); f3795(t61944, t61945, ({ const Value t61943[] = {q2_33579, Value(m3_33545)}; call(G.roofOf_3978, undefined, t61943, uint32_t(2)); }), L0_33524, nb_33525, hide_33526); });
}
}
}
return made(SHAPE(610), {out10_33527, hide_33526});
}
// put7 122794
Value f3795(Value a2_33530, Value b_33531, Value t_33532, double L0_33524, double nb_33525, Value hide_33526) { Globals& G = *now_; 
{ double q2_33533 = Jmax(0.0, std::ceil(({ double t61947 = (num(a2_33530) - L0_33524); (t61947 / G.BIN2_3977); })));
for (; ({ double t61949 = q2_33533; (t61949 <= Jmin((nb_33525 - 1.0), (std::floor(({ double t61948 = (num(b_33531) - L0_33524); (t61948 / G.BIN2_3977); })) - 1.0))); }); (q2_33533 = (q2_33533 + 1.0))) {
if (less(t_33532, element(hide_33526, q2_33533), 0)) {
(void)({ const Value t61950 = t_33532; put(hide_33526, Value(q2_33533), t61950); t61950; });
}
} }
return undefined;
}
// ok2 123669
Value f3890(double X_34220, Value K2_34205) { Globals& G = *now_; 
Value q2_34221 = ({ const Value t63722[] = {K2_34205, Value(X_34220)}; call(G.lookAt2_3961, undefined, t63722, uint32_t(2)); });
return ({ const Value t63728 = ({ const Value t63725 = q2_34221; !truthy(t63725) ? t63725 : ({ const Value t63723 = listed({TX(2394), TX(2103), TX(2393)}); ({ const Value t63724[] = {get(q2_34221, NM(256), SITE(39390))}; invoke(t63723, NM(443), SITE(39391), t63724, uint32_t(1)); }); }); }); !truthy(t63728) ? t63728 : ({ const Value t63726 = K2_34205; ({ const Value t63727[] = {Value(X_34220), Value(14.0)}; invoke(t63726, NM(598), SITE(39392), t63727, uint32_t(2)); }); }); });
}
// function 124107
Value w3937(const Call& c) { (void)c;   const Value G22_34511 = c.fn->held_()[0];  Value __34514 = c[0]; Value e_34515 = c[1]; 
return listed({listed({Value(((num(e_34515) * num(G22_34511)) / 8.0)), Value(0.0)}), listed({Value(((num(e_34515) * num(G22_34511)) / 8.0)), Value(1.2)})});
}
// fieldAt 129173
Value f4054(Value sc_35520, Value X_35521, Value z_35522, Value side8_35523) { Globals& G = *now_; 
Value S44_35524 = f4053(sc_35520, X_35521, z_35522, ({ const Value t66891[] = {z_35522}; call(G.rowOf2_4165, undefined, t66891, uint32_t(1)); }), side8_35523);
if (truthy(S44_35524)) {
return S44_35524;
}
Value n3_35525 = ({ const Value t66892[] = {z_35522}; call(G.rowOf2_4165, undefined, t66892, uint32_t(1)); }); Value w_35526 = get(sc_35520, NM(4), SITE(41014)); Value RG_35527 = get(get(sc_35520, NM(104), SITE(41015)), NM(646), SITE(41016)); Value T6_35528 = ({ const Value t66893 = f4030(sc_35520, X_35521, z_35522, n3_35525, side8_35523); truthy(t66893) ? t66893 : f4049(sc_35520, X_35521, z_35522, side8_35523); });
if (truthy(T6_35528)) {
return T6_35528;
}
Value r4_35529 = f4027(sc_35520, X_35521, n3_35525, side8_35523);
if (truthy(r4_35529)) {
return made(SHAPE(656), {element(r4_35529, 0.0), element(r4_35529, 1.0), Value(1.0), element(r4_35529, 2.0), element(r4_35529, 3.0), ({ Value t66894 = add(Value(((Jround((num(element(r4_35529, 2.0)) * 4.0)) * 64.0) + 26.0)), n3_35525); add(t66894, Value((less(side8_35523, Value(0.0), 1) ? 13.0 : 0.0))); })});
}
if (less(element(G.Z4_4160, n3_35525), Value(1000.0), 3)) {
return null;
}
double W9_35530 = ((num(element(G.Z4_4160, n3_35525)) * 0.42) + 26.0); double off3_35531 = (W9_35530 * num(({ const Value t66895[] = {get(w_35526, NM(492), SITE(41017)), Value(949.0), n3_35525}; call(G.hash_268, undefined, t66895, uint32_t(3)); }))); double i_35532 = std::floor(((num(X_35521) - off3_35531) / W9_35530)); double k_35533 = (i_35532 + (less(side8_35523, Value(0.0), 1) ? G.OTHER2_4161 : 0.0)); double X0_35534 = ((i_35532 * W9_35530) + off3_35531); const Value t66898 = listOf(({ const Value t66896 = w_35526; ({ const Value t66897[] = {Value(X0_35534)}; invoke(t66896, NM(684), SITE(41018), t66897, uint32_t(1)); }); })); Value ka_35535 = element(t66898, 0.0); Value kb_35536 = element(t66898, 1.0); Value t_35537 = element(t66898, 2.0); Value R6_35538 = element(RG_35527, (less(({ const Value t66899[] = {get(w_35526, NM(492), SITE(41019)), Value(951.0), Value(k_35533), n3_35525}; call(G.hash_268, undefined, t66899, uint32_t(4)); }), t_35537, 0) ? kb_35536 : ka_35535)); Value l_35539 = get(R6_35538, NM(1066), SITE(41020));
if ((!truthy(({ Value t66901; t66901 = ({ const Value t66902 = l_35539; if (t66902.none()) goto L66900; lengthOf(t66902, SITE(41021)); }); L66900: t66901; })) || ({ Value t66904 = ({ const Value t66903[] = {get(w_35526, NM(492), SITE(41022)), add(Value(950.0), n3_35525), Value(k_35533)}; call(G.hash_268, undefined, t66903, uint32_t(3)); }); less(t66904, get(R6_35538, NM(1531), SITE(41023)), 1); }))) {
return null;
}
if (({ double t66906 = (num(X_35521) - X0_35534); (t66906 > (W9_35530 * (less(({ const Value t66905[] = {get(w_35526, NM(492), SITE(41024)), Value(955.0), Value(k_35533), n3_35525}; call(G.hash_268, undefined, t66905, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_35540 = ({ const Value t66907 = sc_35520; ({ const Value t66908[] = {element(l_35539, double(i32(({ Value t66910 = ({ const Value t66909[] = {get(w_35526, NM(492), SITE(41025)), Value(952.0), Value(k_35533), n3_35525}; call(G.hash_268, undefined, t66909, uint32_t(4)); }); (num(t66910) * num(lengthOf(l_35539, SITE(41026)))); })) | i32(0.0)))}; invoke(t66907, NM(219), SITE(41027), t66908, uint32_t(1)); }); });
return (truthy(({ const Value t66918 = global(NM(122), SITE(41035)); ({ const Value t66919[] = {q2_35540}; invoke(t66918, NM(785), SITE(41036), t66919, uint32_t(1)); }); })) ? made(SHAPE(657), {({ const Value t66911[] = {get(get(w_35526, NM(104), SITE(41028)), NM(80), SITE(41029)), ({ const Value t66912 = sc_35520; ({ const Value t66913[] = {q2_35540}; invoke(t66912, NM(628), SITE(41030), t66913, uint32_t(1)); }); }), ({ const Value t66914 = get(sc_35520, NM(614), SITE(41031)); !t66914.none() ? t66914 : Value(200.0); }), ({ const Value t66915[] = {get(w_35526, NM(492), SITE(41032)), Value(956.0), Value(k_35533), n3_35525}; call(G.hash_268, undefined, t66915, uint32_t(4)); }), ({ const Value t66916[] = {get(w_35526, NM(492), SITE(41033)), Value(957.0), Value(k_35533), n3_35525}; call(G.hash_268, undefined, t66916, uint32_t(4)); })}; call(G.mown_1518, undefined, t66911, uint32_t(5)); }), Value(X0_35534), Value((X0_35534 + (W9_35530 * (less(({ const Value t66917[] = {get(w_35526, NM(492), SITE(41034)), Value(955.0), Value(k_35533), n3_35525}; call(G.hash_268, undefined, t66917, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55)))), add(Value(((k_35533 + 50000.0) * 64.0)), n3_35525)}) : null);
}
// band7 129377
Value f4077(Value o0_35737, double y02_35738, Value o1_35739, double y12_35740, Value col_35741, Value R6_35714, Value p_35734, Value q2_35735, Value at__35706, Value L5_35704) { 
return ({ Value t67240 = f4075(p_35734, ({ const Value t67236[] = {p_35734}; call(o0_35737, undefined, t67236, uint32_t(1)); }), Value(y02_35738), at__35706); Value t67241 = f4075(q2_35735, ({ const Value t67237[] = {q2_35735}; call(o0_35737, undefined, t67237, uint32_t(1)); }), Value(y02_35738), at__35706); Value t67242 = f4075(q2_35735, ({ const Value t67238[] = {q2_35735}; call(o1_35739, undefined, t67238, uint32_t(1)); }), Value(y12_35740), at__35706); f4076(t67240, t67241, t67242, f4075(p_35734, ({ const Value t67239[] = {p_35734}; call(o1_35739, undefined, t67239, uint32_t(1)); }), Value(y12_35740), at__35706), col_35741, L5_35704); });
}
// box11 129415
Value f4084(double x02_35798, Value x12_35799, double y02_35800, double y12_35801, Value t_35802, Value col_35803, double k_35804, Value F6_35768, Value s2_35771, Value R6_35769, Value H7_35778, Value out10_35773, Value L5_35767) { Globals& G = *now_; if (missing(k_35804)) k_35804 = 1.0; 
Value a2_35805 = ({ const Value t67275[] = {Value((num(s2_35771) - (num(t_35802) / 2.0)))}; call(F6_35768, undefined, t67275, uint32_t(1)); }); Value c2_35806 = ({ const Value t67276[] = {add(s2_35771, Value((num(t_35802) / 2.0)))}; call(F6_35768, undefined, t67276, uint32_t(1)); }); Value a22_35807 = ({ const Value t67277[] = {Value((num(s2_35771) - ((num(t_35802) / 2.0) * k_35804)))}; call(F6_35768, undefined, t67277, uint32_t(1)); }); Value c22_35808 = ({ const Value t67278[] = {add(s2_35771, Value(((num(t_35802) / 2.0) * k_35804)))}; call(F6_35768, undefined, t67278, uint32_t(1)); }); double m3_35809 = (num(add(Value(x02_35798), x12_35799)) / 2.0); double u0_35810 = (m3_35809 + ((x02_35798 - m3_35809) * k_35804)); double u1_35811 = (m3_35809 + ((num(x12_35799) - m3_35809) * k_35804));
(void)({ Value t67280 = f4085(a22_35807, Value(u0_35810), y02_35800, R6_35769, H7_35778, out10_35773); Value t67281 = f4085(a22_35807, Value(u1_35811), y02_35800, R6_35769, H7_35778, out10_35773); Value t67282 = f4085(a2_35805, x12_35799, y12_35801, R6_35769, H7_35778, out10_35773); Value t67283 = f4085(a2_35805, Value(x02_35798), y12_35801, R6_35769, H7_35778, out10_35773); f4083(t67280, t67281, t67282, t67283, ({ const Value t67279[] = {col_35803, Value(0.86)}; call(G.dim4_4184, undefined, t67279, uint32_t(2)); }), L5_35767); });
(void)({ Value t67285 = f4085(c22_35808, Value(u1_35811), y02_35800, R6_35769, H7_35778, out10_35773); Value t67286 = f4085(c22_35808, Value(u0_35810), y02_35800, R6_35769, H7_35778, out10_35773); Value t67287 = f4085(c2_35806, Value(x02_35798), y12_35801, R6_35769, H7_35778, out10_35773); Value t67288 = f4085(c2_35806, x12_35799, y12_35801, R6_35769, H7_35778, out10_35773); f4083(t67285, t67286, t67287, t67288, ({ const Value t67284[] = {col_35803, Value(0.86)}; call(G.dim4_4184, undefined, t67284, uint32_t(2)); }), L5_35767); });
(void)({ Value t67290 = f4085(c22_35808, Value(u0_35810), y02_35800, R6_35769, H7_35778, out10_35773); Value t67291 = f4085(a22_35807, Value(u0_35810), y02_35800, R6_35769, H7_35778, out10_35773); Value t67292 = f4085(a2_35805, Value(x02_35798), y12_35801, R6_35769, H7_35778, out10_35773); Value t67293 = f4085(c2_35806, Value(x02_35798), y12_35801, R6_35769, H7_35778, out10_35773); f4083(t67290, t67291, t67292, t67293, ({ const Value t67289[] = {col_35803, Value(0.98)}; call(G.dim4_4184, undefined, t67289, uint32_t(2)); }), L5_35767); });
(void)({ Value t67295 = f4085(a22_35807, Value(u1_35811), y02_35800, R6_35769, H7_35778, out10_35773); Value t67296 = f4085(c22_35808, Value(u1_35811), y02_35800, R6_35769, H7_35778, out10_35773); Value t67297 = f4085(c2_35806, x12_35799, y12_35801, R6_35769, H7_35778, out10_35773); Value t67298 = f4085(a2_35805, x12_35799, y12_35801, R6_35769, H7_35778, out10_35773); f4083(t67295, t67296, t67297, t67298, ({ const Value t67294[] = {col_35803, Value(0.76)}; call(G.dim4_4184, undefined, t67294, uint32_t(2)); }), L5_35767); });
return undefined;
}
// step5 129614
double f4109(double q2_36018, Value N8_35964, Value LG_35956, Value X_35972, Value col_35957, Box* j_35979, Value h4_35983) { 
return ((((q2_36018 >= 0.0) && less(Value(q2_36018), N8_35964, 0)) && (std::fabs((num(get(element(LG_35956, q2_36018), NM(103), SITE(41624))) - num(X_35972))) < 1.0)) ? f4108(get(({ Value t67816 = element(col_35957, q2_36018); element(t67816, j_35979->v); }), NM(140), SITE(41623)), h4_35983, Value(0.0)) : 0.0);
}
// function 129764
Value w4139(const Call& c) { Globals& G = *now_; (void)c;   const Value damp_36122 = c.fn->held_()[0]; const Value sc_36110 = c.fn->held_()[1];  Value e_36139 = c[0]; 
return (truthy(({ const Value t68004 = damp_36122; truthy(t68004) ? t68004 : Value(less(get(get(e_36139, NM(1195), SITE(41828)), NM(334), SITE(41829)), Value(0.12), 1)); })) ? ({ const Value t68002[] = {sc_36110, get(e_36139, NM(1195), SITE(41826))}; call(G.E__4212, undefined, t68002, uint32_t(2)); }) : ({ const Value t68003[] = {sc_36110, get(e_36139, NM(1195), SITE(41827))}; call(G.G__4210, undefined, t68003, uint32_t(2)); }));
}
// function 130251
Value w4243(const Call& c) { (void)c;     Value i_36824 = c[0]; 
return (equal(get(i_36824, NM(83), SITE(42644)), TX(495)) ? Value((num(get(i_36824, NM(103), SITE(42638))) - 45.0)) : (equal(get(i_36824, NM(83), SITE(42643)), TX(61)) ? Value((num(get(i_36824, NM(103), SITE(42639))) - 130.0)) : (equal(get(i_36824, NM(83), SITE(42642)), TX(623)) ? Value((num(get(i_36824, NM(103), SITE(42640))) - 20.0)) : get(i_36824, NM(103), SITE(42641)))));
}
// sown 130334
Value f4261(Value sc_36922, Value L5_36923, Value out10_36924, double S03_36925, Value len3_36926, Value free4_36927) { Globals& G = *now_; 
Value w_36928 = get(sc_36922, NM(4), SITE(42726)); Value sd_36929 = get(w_36928, NM(492), SITE(42727)); Value doy_36930 = get(sc_36922, NM(614), SITE(42728)); Value keep4_36931 = f4222(sc_36922, Value(S03_36925), add(Value(S03_36925), len3_36926));
for (Walk t69212(listed({Value((-1.0)), Value(1.0)})); t69212.next();) { Value side8_36932 = t69212.now();
{ Value s2_36933 = Value(S03_36925);
for (; ({ Value t69214 = s2_36933; less(t69214, add(Value(S03_36925), len3_36926), 0); }); ) {
{
Value P15_36934 = f2057(w_36928, s2_36933, side8_36932);
if (!truthy(P15_36934)) {
{
(void)(s2_36933 = add(s2_36933, Value(4.0)));
continue;
}
}
double end2_36935 = ({ Value t69215 = add(Value(S03_36925), len3_36926); Jmin(num(t69215), num(get(P15_36934, NM(61), SITE(42729)))); }); const Value t69216 = P15_36934; needObject(t69216); Value kind3_36936 = get(t69216, NM(83), SITE(42730)); Value K2_36937 = get(t69216, NM(1195), SITE(42731)); Value F6_36938 = f2061(kind3_36936, doy_36930); Value c2_36939 = ({ const Value t69217 = sc_36922; ({ const Value t69218[] = {get(F6_36938, NM(186), SITE(42732)), Value(0.6)}; invoke(t69217, NM(584), SITE(42733), t69218, uint32_t(2)); }); });
if (equal(kind3_36936, TX(2561))) {
{
(void)({ Value t69220 = s2_36933; f4272(sc_36922, L5_36923, out10_36924, P15_36934, t69220, end2_36935, side8_36932, c2_36939, F6_36938, ({ const Value t69219[] = {P15_36934, doy_36930}; call(G.cutNow_2507, undefined, t69219, uint32_t(2)); }), free4_36927, keep4_36931); });
(void)(s2_36933 = add(get(P15_36934, NM(61), SITE(42734)), Value(0.1)));
continue;
}
}
Value T6_36940 = element(G.STEPS5_4251, kind3_36936);
if (!truthy(T6_36940)) {
{
(void)(s2_36933 = add(get(P15_36934, NM(61), SITE(42735)), Value(0.1)));
continue;
}
}
{ Box* i_36941 = box(Value(std::ceil(({ double t69223 = ({ Value t69222 = s2_36933; (num(t69222) - num(get(P15_36934, NM(117), SITE(42736)))); }); (t69223 / num(get(K2_36937, NM(1494), SITE(42737)))); }))));
for (bool t69221 = false;; t69221 = true) { if (t69221) { i_36941 = box(i_36941->v); (i_36941->v = Value((num(i_36941->v) + 1.0)));
 } if (!less(({ Value t69225 = get(P15_36934, NM(117), SITE(42738)); add(t69225, Value(({ Value t69224 = i_36941->v; (num(t69224) * num(get(K2_36937, NM(1494), SITE(42739)))); }))); }), Value(end2_36935), 0)) break;
{
Value X_36942 = ({ Value t69227 = get(P15_36934, NM(117), SITE(42740)); add(t69227, Value(({ Value t69226 = i_36941->v; (num(t69226) * num(get(K2_36937, NM(1494), SITE(42741)))); }))); }); double H7_36944 = ({ double t69229 = ({ Value t69228 = get(K2_36937, NM(227), SITE(42742)); (num(t69228) * num(get(F6_36938, NM(145), SITE(42743)))); }); (t69229 * (0.94 + (0.12 * num(f4262(0.0, sd_36929, P15_36934, i_36941))))); }); Value tone_2_36945 = ({ const Value t69230 = c2_36939; ({ const Value t69231[] = {Value(function(w4263, "", 1, {sd_36929, P15_36934, Value(reinterpret_cast<uint64_t>(i_36941), 0)}, 2))}; invoke(t69230, NM(16), SITE(42744), t69231, uint32_t(1)); }); });
if (!truthy(({ const Value t69232[] = {X_36942, Value(5.0)}; call(free4_36927, undefined, t69232, uint32_t(2)); }))) {
continue;
}
Box* a2_36946 = box(null);
{ double j_36949 = 0.0;
for (; ({ double t69234 = j_36949; less(Value(t69234), lengthOf(T6_36940, SITE(42745)), 0); }); (j_36949 = (j_36949 + 1.0))) {
{
Value d_36950 = (truthy(j_36949) ? element(T6_36940, j_36949) : Value(({ Value t69236 = element(T6_36940, 0.0); Jmax(num(t69236), num(({ Value t69235 = get(K2_36937, NM(123), SITE(42746)); add(t69235, Value((1.4 * num(f4262(2.0, sd_36929, P15_36934, i_36941))))); }))); }))); Value b_36951 = ({ const Value t69237[] = {sc_36922, out10_36924, X_36942, d_36950, side8_36932}; call(G.spot4_4252, undefined, t69237, uint32_t(5)); });
if (truthy(({ const Value t69238[] = {keep4_36931, X_36942, d_36950, side8_36932}; call(G.held3_4242, undefined, t69238, uint32_t(4)); }))) {
{
(void)(a2_36946->v = null);
continue;
}
}
if (!truthy(a2_36946->v)) {
{
(void)(a2_36946->v = b_36951);
(void)({ Value t69241 = a2_36946->v; ({ const Value t69240 = ({ const Value t69239 = d_36950; set(a2_36946->v, NM(1814), t69239, SITE(42747)); t69239; }); set(t69241, NM(550), t69240, SITE(42748)); t69240; }); });
(void)({ const double t69242 = 1.0; set(a2_36946->v, NM(177), Value(t69242), SITE(42749)); t69242; });
continue;
}
}
(void)({ const Value t69243 = d_36950; set(b_36951, NM(1814), t69243, SITE(42750)); t69243; });
if (!truthy(({ const Value t69244[] = {sc_36922, a2_36946->v, b_36951, X_36942, side8_36932}; call(G.good_4253, undefined, t69244, uint32_t(5)); }))) {
break;
}
bool core2_36952 = ((equal(kind3_36936, TX(1945)) && less(d_36950, Value(G.T_VINES_4249), 2)) && less(get(F6_36938, NM(280), SITE(42751)), Value(0.5), 3));
if (equal(kind3_36936, TX(1947))) {
{
}
} else {
if (less(get(F6_36938, NM(280), SITE(42752)), Value(0.05), 1)) {
{
double wild3_36953 = (equal(kind3_36936, TX(1945)) ? 0.34 : 0.16); double wa_36954 = (0.82 + (0.36 * num(f4262((30.0 + j_36949), sd_36929, P15_36934, i_36941)))); double wb_36955 = (0.82 + (0.36 * num(f4262((31.0 + j_36949), sd_36929, P15_36934, i_36941)))); double W9_36956 = (({ Value t69245 = get(K2_36937, NM(295), SITE(42753)); (num(t69245) * (0.4 + (0.6 * num(get(F6_36938, NM(280), SITE(42754)))))); }) * (core2_36952 ? 0.5 : 1.0)); double n3_36957 = (W9_36956 * 0.62); double ha_36958 = ((H7_36944 * ((1.0 - (wild3_36953 / 2.0)) + (wild3_36953 * num(f4262((5.0 + j_36949), sd_36929, P15_36934, i_36941))))) * (core2_36952 ? 0.8 : 1.0)); double hb_36959 = ((H7_36944 * ((1.0 - (wild3_36953 / 2.0)) + (wild3_36953 * num(f4262((6.0 + j_36949), sd_36929, P15_36934, i_36941))))) * (core2_36952 ? 0.8 : 1.0)); double g_36960 = 5.0; double u0_36961 = (num(get(a2_36946->v, NM(550), SITE(42755))) * g_36960); double u1_36962 = (num(d_36950) * g_36960); double k_36963 = (num(i_36941->v) * 3.7); double foot8_36964 = (equal(kind3_36936, TX(1945)) ? (core2_36952 ? 0.72 : 0.55) : 0.1); Value tone3_36965 = (core2_36952 ? ({ const Value t69246[] = {tone_2_36945, Value(0.62)}; call(G.mul_4250, undefined, t69246, uint32_t(2)); }) : tone_2_36945);
(void)({ const Value t69247 = L5_36923; ({ const Value t69248[] = {({ const Value t69249 = a2_36946->v; ({ const Value t69250[] = {Value(((-W9_36956) * wa_36954)), Value(foot8_36964)}; invoke(t69249, NM(81), SITE(42756), t69250, uint32_t(2)); }); }), ({ const Value t69251 = b_36951; ({ const Value t69252[] = {Value(((-W9_36956) * wb_36955)), Value(foot8_36964)}; invoke(t69251, NM(81), SITE(42757), t69252, uint32_t(2)); }); }), ({ const Value t69253 = b_36951; ({ const Value t69254[] = {Value(((-n3_36957) * wb_36955)), Value(hb_36959)}; invoke(t69253, NM(81), SITE(42758), t69254, uint32_t(2)); }); }), ({ const Value t69255 = a2_36946->v; ({ const Value t69256[] = {Value(((-n3_36957) * wa_36954)), Value(ha_36958)}; invoke(t69255, NM(81), SITE(42759), t69256, uint32_t(2)); }); }), ({ const Value t69257[] = {tone3_36965, Value(0.76)}; call(G.mul_4250, undefined, t69257, uint32_t(2)); }), Value(4.0), f4264(0.0, u0_36961, k_36963, g_36960), f4264(0.0, u1_36962, k_36963, g_36960), f4264(H7_36944, u1_36962, k_36963, g_36960), f4264(H7_36944, u0_36961, k_36963, g_36960)}; invoke(t69247, NM(1749), SITE(42760), t69248, uint32_t(10)); }); });
(void)({ const Value t69258 = L5_36923; ({ const Value t69259[] = {({ const Value t69260 = a2_36946->v; ({ const Value t69261[] = {Value(((-n3_36957) * wa_36954)), Value(ha_36958)}; invoke(t69260, NM(81), SITE(42761), t69261, uint32_t(2)); }); }), ({ const Value t69262 = b_36951; ({ const Value t69263[] = {Value(((-n3_36957) * wb_36955)), Value(hb_36959)}; invoke(t69262, NM(81), SITE(42762), t69263, uint32_t(2)); }); }), ({ const Value t69264 = b_36951; ({ const Value t69265[] = {Value((n3_36957 * wb_36955)), Value(hb_36959)}; invoke(t69264, NM(81), SITE(42763), t69265, uint32_t(2)); }); }), ({ const Value t69266 = a2_36946->v; ({ const Value t69267[] = {Value((n3_36957 * wa_36954)), Value(ha_36958)}; invoke(t69266, NM(81), SITE(42764), t69267, uint32_t(2)); }); }), ({ const Value t69268[] = {tone3_36965, Value(1.08)}; call(G.mul_4250, undefined, t69268, uint32_t(2)); }), Value(4.0), f4264(H7_36944, u0_36961, k_36963, g_36960), f4264(H7_36944, u1_36962, k_36963, g_36960), f4264((H7_36944 + (2.0 * n3_36957)), u1_36962, k_36963, g_36960), f4264((H7_36944 + (2.0 * n3_36957)), u0_36961, k_36963, g_36960)}; invoke(t69258, NM(1749), SITE(42765), t69259, uint32_t(10)); }); });
(void)({ const Value t69269 = L5_36923; ({ const Value t69270[] = {({ const Value t69271 = a2_36946->v; ({ const Value t69272[] = {Value((n3_36957 * wa_36954)), Value(ha_36958)}; invoke(t69271, NM(81), SITE(42766), t69272, uint32_t(2)); }); }), ({ const Value t69273 = b_36951; ({ const Value t69274[] = {Value((n3_36957 * wb_36955)), Value(hb_36959)}; invoke(t69273, NM(81), SITE(42767), t69274, uint32_t(2)); }); }), ({ const Value t69275 = b_36951; ({ const Value t69276[] = {Value((W9_36956 * wb_36955)), Value(foot8_36964)}; invoke(t69275, NM(81), SITE(42768), t69276, uint32_t(2)); }); }), ({ const Value t69277 = a2_36946->v; ({ const Value t69278[] = {Value((W9_36956 * wa_36954)), Value(foot8_36964)}; invoke(t69277, NM(81), SITE(42769), t69278, uint32_t(2)); }); }), ({ const Value t69279[] = {tone3_36965, Value(0.9)}; call(G.mul_4250, undefined, t69279, uint32_t(2)); }), Value(4.0), f4264(H7_36944, u0_36961, k_36963, g_36960), f4264(H7_36944, u1_36962, k_36963, g_36960), f4264(0.0, u1_36962, k_36963, g_36960), f4264(0.0, u0_36961, k_36963, g_36960)}; invoke(t69269, NM(1749), SITE(42770), t69270, uint32_t(10)); }); });
if (truthy(get(a2_36946->v, NM(177), SITE(42771)))) {
{
(void)({ const Value t69280 = L5_36923; ({ const Value t69281[] = {({ const Value t69282 = a2_36946->v; ({ const Value t69283[] = {Value(((-W9_36956) * wa_36954)), Value(foot8_36964)}; invoke(t69282, NM(81), SITE(42772), t69283, uint32_t(2)); }); }), ({ const Value t69284 = a2_36946->v; ({ const Value t69285[] = {Value(((-n3_36957) * wa_36954)), Value(ha_36958)}; invoke(t69284, NM(81), SITE(42773), t69285, uint32_t(2)); }); }), ({ const Value t69286 = a2_36946->v; ({ const Value t69287[] = {Value((n3_36957 * wa_36954)), Value(ha_36958)}; invoke(t69286, NM(81), SITE(42774), t69287, uint32_t(2)); }); }), ({ const Value t69288 = a2_36946->v; ({ const Value t69289[] = {Value((W9_36956 * wa_36954)), Value(foot8_36964)}; invoke(t69288, NM(81), SITE(42775), t69289, uint32_t(2)); }); }), ({ const Value t69290[] = {tone3_36965, Value(0.84)}; call(G.mul_4250, undefined, t69290, uint32_t(2)); }), Value(4.0), f4264(0.0, 0.0, k_36963, g_36960), f4264(H7_36944, 0.0, k_36963, g_36960), f4264(H7_36944, ((2.0 * W9_36956) * g_36960), k_36963, g_36960), f4264(0.0, ((2.0 * W9_36956) * g_36960), k_36963, g_36960)}; invoke(t69280, NM(1749), SITE(42776), t69281, uint32_t(10)); }); });
(void)({ const double t69291 = 0.0; set(a2_36946->v, NM(177), Value(t69291), SITE(42777)); t69291; });
}
}
}
}
}
if ((equal(kind3_36936, TX(1947)) || equal(kind3_36936, TX(1945)))) {
{
double tall2_36969 = (equal(kind3_36936, TX(1947)) ? 7.0 : 1.75); Value wood5_36970 = ({ const Value t69292 = sc_36922; ({ const Value t69293[] = {listed({Value(126.0), Value(104.0), Value(82.0)}), Value(0.2)}; invoke(t69292, NM(584), SITE(42778), t69293, uint32_t(2)); }); }); double t_36971 = (equal(kind3_36936, TX(1947)) ? 0.1 : 0.05);
for (Walk t69294((truthy(get(a2_36946->v, NM(1097), SITE(42779))) ? listed({b_36951}) : listed({a2_36946->v, b_36951}))); t69294.next();) { Value e_36972 = t69294.now();
{
if (less(get(e_36972, NM(1814), SITE(42780)), Value(34.0), 1)) {
continue;
}
(void)({ const Value t69295 = L5_36923; ({ const Value t69296[] = {({ const Value t69297 = e_36972; ({ const Value t69298[] = {Value((-t_36971)), Value(0.0)}; invoke(t69297, NM(81), SITE(42781), t69298, uint32_t(2)); }); }), ({ const Value t69299 = e_36972; ({ const Value t69300[] = {Value(t_36971), Value(0.0)}; invoke(t69299, NM(81), SITE(42782), t69300, uint32_t(2)); }); }), ({ const Value t69301 = e_36972; ({ const Value t69302[] = {Value(t_36971), Value(tall2_36969)}; invoke(t69301, NM(81), SITE(42783), t69302, uint32_t(2)); }); }), ({ const Value t69303 = e_36972; ({ const Value t69304[] = {Value((-t_36971)), Value(tall2_36969)}; invoke(t69303, NM(81), SITE(42784), t69304, uint32_t(2)); }); }), wood5_36970, Value(3.0)}; invoke(t69295, NM(1749), SITE(42785), t69296, uint32_t(6)); }); });
(void)({ const double t69305 = 1.0; set(e_36972, NM(1097), Value(t69305), SITE(42786)); t69305; });
}
}
for (Walk t69306((equal(kind3_36936, TX(1947)) ? listed({Value(6.9)}) : (less(get(F6_36938, NM(280), SITE(42787)), Value(0.5), 0) ? (less(d_36950, Value(17.0), 0) ? listed({Value(0.85), Value(1.45)}) : listed({Value(1.45)})) : Value(array())))); t69306.next();) { Value y_36973 = t69306.now();
(void)({ const Value t69307 = L5_36923; ({ const Value t69308[] = {({ const Value t69309 = a2_36946->v; ({ const Value t69310[] = {Value(0.0), y_36973}; invoke(t69309, NM(81), SITE(42788), t69310, uint32_t(2)); }); }), ({ const Value t69311 = b_36951; ({ const Value t69312[] = {Value(0.0), y_36973}; invoke(t69311, NM(81), SITE(42789), t69312, uint32_t(2)); }); }), ({ const Value t69313 = b_36951; ({ const Value t69314[] = {Value(0.0), add(y_36973, Value(0.05))}; invoke(t69313, NM(81), SITE(42790), t69314, uint32_t(2)); }); }), ({ const Value t69315 = a2_36946->v; ({ const Value t69316[] = {Value(0.0), add(y_36973, Value(0.05))}; invoke(t69315, NM(81), SITE(42791), t69316, uint32_t(2)); }); }), listed({Value(134.0), Value(128.0), Value(120.0)}), Value(3.0)}; invoke(t69307, NM(1749), SITE(42792), t69308, uint32_t(6)); }); });
}
if (((equal(kind3_36936, TX(1945)) && less(get(F6_36938, NM(280), SITE(42793)), Value(0.5), 0)) && less(d_36950, Value(17.0), 0))) {
{ Value x_36974 = add(get(a2_36946->v, NM(550), SITE(42794)), Value(0.7)); double e_36975 = 0.0;
for (; less(x_36974, d_36950, 0); (void)(x_36974 = add(x_36974, Value(1.5))), (e_36975 = (e_36975 + 1.0))) {
{
double u_36976 = ({ double t69319 = ({ Value t69318 = x_36974; (num(t69318) - num(get(a2_36946->v, NM(550), SITE(42795)))); }); (t69319 / (num(d_36950) - num(get(a2_36946->v, NM(550), SITE(42796))))); }); double n3_36978 = (0.12 * (num(f4262(({ double t69320 = (70.0 + e_36975); (t69320 + (9.0 * j_36949)); }), sd_36929, P15_36934, i_36941)) - 0.5));
(void)({ const Value t69321 = L5_36923; ({ const Value t69322[] = {f4265((-0.045), 0.0, a2_36946, b_36951, u_36976), f4265(0.045, 0.0, a2_36946, b_36951, u_36976), f4265((n3_36978 + 0.07), 0.85, a2_36946, b_36951, u_36976), f4265((n3_36978 - 0.07), 0.85, a2_36946, b_36951, u_36976), ({ const Value t69323 = sc_36922; ({ const Value t69324[] = {listed({Value(96.0), Value(76.0), Value(60.0)}), Value(0.1)}; invoke(t69323, NM(584), SITE(42797), t69324, uint32_t(2)); }); }), Value(3.0)}; invoke(t69321, NM(1749), SITE(42798), t69322, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t69325 = d_36950; set(b_36951, NM(550), t69325, SITE(42799)); t69325; });
(void)(a2_36946->v = b_36951);
}
} }
}
} }
(void)(s2_36933 = add(get(P15_36934, NM(61), SITE(42800)), Value(0.1)));
}
} }
}
return undefined;
}
// ends4 130460
Value f4278(Value e_37095, Value T6_37070, Value L5_37058, Value low9_37080, Value c2_37064) { 
{ double j_37096 = 1.0;
for (; ({ double t69498 = j_37096; less(Value(t69498), get(e_37095, NM(126), SITE(42890)), 0); }); (j_37096 = (j_37096 + 1.0))) {
(void)({ Value t69503 = ({ Value t69499 = get(e_37095, NM(117), SITE(42891)); element(t69499, (j_37096 - 1.0)); }); Value t69504 = ({ Value t69500 = get(e_37095, NM(140), SITE(42892)); element(t69500, (j_37096 - 1.0)); }); Value t69505 = ({ Value t69501 = get(e_37095, NM(117), SITE(42893)); element(t69501, j_37096); }); Value t69506 = ({ Value t69502 = get(e_37095, NM(140), SITE(42894)); element(t69502, j_37096); }); f4277(t69503, t69504, t69505, t69506, listed({element(T6_37070, (j_37096 - 1.0)), element(T6_37070, j_37096)}), 0.86, L5_37058, low9_37080, c2_37064); });
} }
return undefined;
}
// function 132149
Value w4407(const Call& c) { (void)c;     Value u_38088 = c[0]; 
return Value((1.0 - num(u_38088)));
}
// deep4 134673
double f4472(Value n3_38617, Value j_38613) { Globals& G = *now_; 
Value q3_38618 = ({ const Value t71924[] = {n3_38617, add(Value(653.0), j_38613)}; call(G.hash_268, undefined, t71924, uint32_t(2)); }); Value big4_38619 = ({ const Value t71925[] = {Value(std::floor((num(n3_38617) / 5.0))), add(Value(655.0), j_38613)}; call(G.hash_268, undefined, t71925, uint32_t(2)); });
return ({ double t71927 = (0.08 + (0.34 * num(q3_38618))); (t71927 + (less(big4_38619, Value(0.34), 0) ? (0.75 * num(({ const Value t71926[] = {n3_38617, add(Value(657.0), j_38613)}; call(G.hash_268, undefined, t71926, uint32_t(2)); }))) : 0.0)); });
}
// a2 135045
double f4520(double n3_38916, Value sd_38910) { Globals& G = *now_; 
return ({ double t72292 = (n3_38916 + (0.34 * num(({ const Value t72291[] = {sd_38910, Value(2006.0), Value(n3_38916)}; call(G.hash_268, undefined, t72291, uint32_t(3)); })))); (t72292 * G.WIDE9_4432); });
}
// function 135167
Value w4537(const Call& c) { (void)c;   const double o_39083 = num(c.fn->held_()[0]); const Value R6_39102 = c.fn->held_()[1]; const double n3_39103 = num(c.fn->held_()[2]); const Value y_39104 = c.fn->held_()[3]; const Value at19_39082 = c.fn->held_()[4]; const Value f3_39092 = c.fn->held_()[5]; const Value p_39081 = c.fn->held_()[6];  Value __39106 = c[0]; Value i_39107 = c[1]; 
return ({ double t72536 = (o_39083 + (num(R6_39102) * std::cos((((num(add(i_39107, Value(0.5))) / n3_39103) * 2.0) * M_PI)))); f4536(t72536, add(y_39104, Value((num(R6_39102) * std::sin((((num(add(i_39107, Value(0.5))) / n3_39103) * 2.0) * M_PI))))), at19_39082, f3_39092, p_39081); });
}
// H7 135404
Value f4556(double q2_39324, Value up6_39228, Value m3_39231, double o_39320) { 
return ({ const Value t72857[] = {add(m3_39231, Value(f4555(q2_39324))), Value(o_39320)}; call(up6_39228, undefined, t72857, uint32_t(2)); });
}
// function 137608
Value w4613(const Call& c) { (void)c;   const Value xs_39632 = c.fn->held_()[0];  Value x_39650 = c[0]; Value i_39651 = c[1]; 
return Value((truthy(i_39651) ? (num(x_39650) - num(element(xs_39632, (num(i_39651) - 1.0)))) : 0.0));
}
// function 137608
Value w4614(const Call& c) { (void)c;   const Value w_39628 = c.fn->held_()[0];  Value v_39652 = c[0]; 
return Value(less(v_39652, Value((num(w_39628) * 1.1)), 1));
}
// function 137667
Value w4630(const Call& c) { Globals& G = *now_; (void)c;   const Value r5_39698 = c.fn->held_()[0]; const Value ys_39715 = c.fn->held_()[1];  Value y_39729 = c[0]; Value i_39730 = c[1]; 
return listed({y_39729, ({ const Value t74060 = ({ const Value t74059[] = {get(r5_39698, NM(124), SITE(45791)), (equal(i_39730, Value(0.0)) ? add(get(r5_39698, NM(368), SITE(45792)), Value(0.02)) : (equal(i_39730, Value((num(lengthOf(ys_39715, SITE(45794))) - 1.0))) ? Value((num(get(r5_39698, NM(369), SITE(45793))) - 0.02)) : y_39729))}; call(G.span5_4498, undefined, t74059, uint32_t(2)); }); truthy(t74060) ? t74060 : listed({get(r5_39698, NM(321), SITE(45795)), get(r5_39698, NM(322), SITE(45796))}); })});
}
// hw 137684
double f4633(Value x_39754, Value s2_39677, Box* D11_39690) { Globals& G = *now_; 
Value u_39755 = ({ const Value t74101[] = {Value(({ double t74102 = (num(x_39754) - num(get(s2_39677, NM(321), SITE(45810)))); (t74102 / num(get(s2_39677, NM(4), SITE(45811)))); }))}; call(G.clamp4_264, undefined, t74101, uint32_t(1)); });
return ({ double t74103 = (num(D11_39690->v) / 2.0); (t74103 * Jmin(1.0, (Jpow((Jmin(num(u_39755), ((1.0 - num(u_39755)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// ring7 137708
Value w4638(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39677 = c.fn->held_()[0]; Box* B14_39689 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39690 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_39684 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_39685 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V5_39659 = c.fn->held_()[5]; Box* at19_39683 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_39781 = c[0]; Value y02_39782 = c[1]; Value y12_39783 = c[2]; Value c2_39784 = c[3]; 
double N8_39785 = 12.0; double x_39786 = (num(({ Value t74109 = get(s2_39677, NM(321), SITE(45814)); add(t74109, get(s2_39677, NM(322), SITE(45815))); })) / 2.0); Value z_39787 = add(B14_39689->v, Value((num(D11_39690->v) / 2.0)));
{ double e_39788 = 0.0;
for (; (e_39788 < N8_39785); (e_39788 = (e_39788 + 1.0))) {
{
double a2_39789 = ((e_39788 / N8_39785) * 6.2832); double b_39790 = (((e_39788 + 1.0) / N8_39785) * 6.2832); Value n3_39792 = f4651(Value(std::sin(((a2_39789 + b_39790) / 2.0))), 0.0, (-std::cos(((a2_39789 + b_39790) / 2.0))), ex_39684, eb_39685);
(void)({ Value t74111 = listed({f4639(a2_39789, y02_39782, x_39786, w_39781, z_39787), f4639(b_39790, y02_39782, x_39786, w_39781, z_39787), f4639(b_39790, y12_39783, x_39786, w_39781, z_39787), f4639(a2_39789, y12_39783, x_39786, w_39781, z_39787)}); f4654(t74111, G.PLAIN6_4526, c2_39784, n3_39792, undefined, undefined, V5_39659, at19_39683); });
}
} }
return undefined;
}
// e 138044
double f4710(Value z_40164, Value card5_40127, double k_40133, double q2_40139) { 
return Jround((((num(z_40164) - num(get(card5_40127, NM(321), SITE(46242)))) * k_40133) / q2_40139));
}
// function 138215
Value w4724(const Call& c) { (void)c;     Value s2_40254 = c[0]; Value i_40255 = c[1]; 
(void)({ const Value t74716 = i_40255; set(s2_40254, NM(1310), t74716, SITE(46299)); t74716; });
return undefined;
}
// one11 138464
Value f4771(Value a2_40561, Value d_40562, Value g_40558, Box* x02_40550, Value y02_40551, Box* x12_40552, Value y12_40553, Value L5_40539, Value c2_40534) { 
Value y_40563 = element(g_40558, 1.0);
for (Walk t75090(listed({listed({a2_40561, x02_40550->v, y02_40551}), listed({d_40562, x12_40552->v, y02_40551}), listed({d_40562, x12_40552->v, y12_40553}), listed({a2_40561, x02_40550->v, y02_40551}), listed({d_40562, x12_40552->v, y12_40553}), listed({a2_40561, x02_40550->v, y12_40553})})); t75090.next();) { const Value t75091 = listOf(t75090.now()); Value q2_40564 = element(t75091, 0.0); Value u_40565 = element(t75091, 1.0); Value v_40566 = element(t75091, 2.0);
(void)({ const Value t75092 = L5_40539; ({ const Value t75093[] = {element(q2_40564, 0.0), add(y_40563, v_40566), element(q2_40564, 1.0), Value(f4769(u_40565, c2_40534)), Value(f4770(v_40566, c2_40534))}; invoke(t75092, NM(2), SITE(46682), t75093, uint32_t(5)); }); });
}
return undefined;
}
// function 143843
Value w5012(const Call& c) { (void)c;     Value q2_42105 = c[0]; 
return Value(less(q2_42105, Value(0.0), 3));
}
// mean 143881
Value f5025(Value l_42181, Value p_42182, Value least_42183, Value D11_42138) { 
double a2_42184 = 0.0; double b_42185 = 0.0; double g_42186 = 0.0; double w_42187 = 0.0;
for (Walk t77960(l_42181); t77960.next();) { Value i_42188 = t77960.now();
{
double k_42189 = f5023(i_42188, p_42182, least_42183, D11_42138);
(void)(w_42187 = (w_42187 + k_42189));
(void)(a2_42184 = ({ double t77961 = a2_42184; (t77961 + (num(element(D11_42138, i_42188)) * k_42189)); }));
(void)(b_42185 = ({ double t77962 = b_42185; (t77962 + (num(element(D11_42138, add(i_42188, Value(1.0)))) * k_42189)); }));
(void)(g_42186 = ({ double t77963 = g_42186; (t77963 + (num(element(D11_42138, add(i_42188, Value(2.0)))) * k_42189)); }));
}
}
return (({ double t77967 = w_42187; (t77967 > (num(lengthOf(l_42181, SITE(48409))) * 0.4)); }) ? listed({Value(({ double t77964 = a2_42184; (t77964 / w_42187); })), Value(({ double t77965 = b_42185; (t77965 / w_42187); })), Value(({ double t77966 = g_42186; (t77966 / w_42187); }))}) : null);
}
// function 144034
Value w5047(const Call& c) { (void)c;     Value v_42343 = c[0]; 
return v_42343;
}
// face7 144516
Value w5135(const Call& c) { Globals& G = *now_; (void)c;   const Value open11_42738 = c.fn->held_()[0]; const Value E2_42459 = c.fn->held_()[1]; const Value tub_42723 = c.fn->held_()[2]; const Value len3_42474 = c.fn->held_()[3]; const Value w_42472 = c.fn->held_()[4]; const Value big4_42462 = c.fn->held_()[5]; const Value side8_42458 = c.fn->held_()[6]; Box* trim2_42461 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value bay4_42721 = c.fn->held_()[8]; const Value Hd_42495 = c.fn->held_()[9]; const double zH_42497 = num(c.fn->held_()[10]); const Value uH_42502 = c.fn->held_()[11]; const Value put7_42516 = c.fn->held_()[12]; const Value pz_42735 = c.fn->held_()[13]; const Value py2_42736 = c.fn->held_()[14]; const Value V5_42515 = c.fn->held_()[15]; const double tw_42478 = num(c.fn->held_()[16]); const double kE_42480 = num(c.fn->held_()[17]); const double S44_42468 = num(c.fn->held_()[18]); const double sideY_42477 = num(c.fn->held_()[19]); const double th2_42479 = num(c.fn->held_()[20]); const double TT_42470 = num(c.fn->held_()[21]); const double kS_42476 = num(c.fn->held_()[22]);  Value a2_42817 = c[0]; Value b_42818 = c[1]; Value c__42819 = c[2]; Value d_42820 = c[3]; Value na_42821 = c[4]; Value nb_42822 = c[5]; Value nc_42823 = c[6]; Value nd_42824 = c[7]; Value sx_42825 = c[8]; 
Value N8_42826 = ({ const Value t79383[] = {listed({({ Value t79386 = ({ Value t79385 = ({ Value t79384 = element(na_42821, 0.0); add(t79384, element(nb_42822, 0.0)); }); add(t79385, element(nc_42823, 0.0)); }); add(t79386, element(nd_42824, 0.0)); }), ({ Value t79389 = ({ Value t79388 = ({ Value t79387 = element(na_42821, 1.0); add(t79387, element(nb_42822, 1.0)); }); add(t79388, element(nc_42823, 1.0)); }); add(t79389, element(nd_42824, 1.0)); }), ({ Value t79392 = ({ Value t79391 = ({ Value t79390 = element(na_42821, 2.0); add(t79390, element(nb_42822, 2.0)); }); add(t79391, element(nc_42823, 2.0)); }); add(t79392, element(nd_42824, 2.0)); })})}; call(G.norm2_4753, undefined, t79383, uint32_t(1)); }); double s2_42827 = std::fabs(num(element(N8_42826, 0.0))); double back7_42828 = (-num(element(N8_42826, 2.0))); Value fore2_42829 = element(N8_42826, 2.0); double y_42830 = (num(({ Value t79395 = ({ Value t79394 = ({ Value t79393 = element(a2_42817, 1.0); add(t79393, element(b_42818, 1.0)); }); add(t79394, element(c__42819, 1.0)); }); add(t79395, element(d_42820, 1.0)); })) / 4.0); Value free4_42831 = ({ const Value t79398 = ({ const Value t79396 = lengthOf(open11_42738, SITE(49271)); !truthy(t79396) ? t79396 : Value((s2_42827 > 0.35)); }); !truthy(t79398) ? t79398 : f5133((num(({ Value t79397 = element(a2_42817, 2.0); add(t79397, element(c__42819, 2.0)); })) / 2.0), y_42830, open11_42738); });
double k_42832 = 0.0; Value f3_42833 = undefined; double mode_42834 = 0.0;
double zm_42835 = (num(({ Value t79399 = element(a2_42817, 2.0); add(t79399, element(c__42819, 2.0)); })) / 2.0); Value g_42836 = get(E2_42459, NM(1941), SITE(49272)); Value pit3_42837 = ({ const Value t79409 = ({ const Value t79406 = ({ const Value t79401 = ({ const Value t79400 = tub_42723; !truthy(t79400) ? t79400 : Value((s2_42827 < 0.9)); }); !truthy(t79401) ? t79401 : f5126(y_42830, zm_42835, tub_42723); }); !truthy(t79406) ? t79406 : Value(({ double t79405 = ({ double t79402 = std::fabs(num(element(a2_42817, 0.0))); Jmax(t79402, std::fabs(num(element(c__42819, 0.0)))); }); (t79405 < (({ double t79404 = ((num(({ const Value t79403[] = {get(E2_42459, NM(142), SITE(49273)), Value((zm_42835 / num(len3_42474)))}; call(G.line6_4752, undefined, t79403, uint32_t(2)); })) * num(w_42472)) / 2.0); (t79404 * num(get(tub_42723, NM(4), SITE(49274)))); }) + 2.0)); })); }); !truthy(t79409) ? t79409 : ({ const Value t79407 = listed({a2_42817, b_42818, c__42819, d_42820}); ({ const Value t79408[] = {Value(function(w5136, "", 1, {tub_42723}, 2))}; invoke(t79407, NM(73), SITE(49275), t79408, uint32_t(1)); }); }); }); double turn8_42838 = (truthy(({ const Value t79423 = ({ const Value t79422 = ({ const Value t79421 = ({ const Value t79420 = ({ const Value t79419 = g_42836; !truthy(t79419) ? t79419 : Value(less(Value(zm_42835), element(({ const Value t79417 = get(g_42836, NM(81), SITE(49279)); ({ const Value t79418[] = {Value((-1.0))}; invoke(t79417, NM(81), SITE(49280), t79418, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t79420) ? t79420 : Value(less(Value(y_42830), element(get(g_42836, NM(8), SITE(49281)), 0.0), 1)); }); !truthy(t79421) ? t79421 : Value(less(Value(y_42830), element(get(g_42836, NM(8), SITE(49282)), 1.0), 0)); }); !truthy(t79422) ? t79422 : Value(less(element(N8_42826, 1.0), Value(0.92), 0)); }); !truthy(t79423) ? t79423 : Value(less(fore2_42829, Value(0.5), 0)); })) ? ((({ double t79416 = std::fabs(({ Value t79414 = ({ const Value t79410[] = {get(g_42836, NM(81), SITE(49276)), Value(({ Value t79411 = element(a2_42817, 2.0); Jmax(num(t79411), num(element(c__42819, 2.0))); }))}; call(G.line6_4752, undefined, t79410, uint32_t(2)); }); (num(t79414) - num(({ const Value t79412[] = {get(g_42836, NM(81), SITE(49277)), Value(({ Value t79413 = element(a2_42817, 2.0); Jmin(num(t79413), num(element(c__42819, 2.0))); }))}; call(G.line6_4752, undefined, t79412, uint32_t(2)); }))); })); (t79416 > (std::fabs(({ Value t79415 = element(a2_42817, 2.0); (num(t79415) - num(element(c__42819, 2.0))); })) * 0.85)); }) || less(Value(zm_42835), element(element(get(g_42836, NM(81), SITE(49278)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(pit3_42837)) {
{
(void)(k_42832 = 4.0);
(void)(f3_42833 = Value(function(w5137, "f3", 0, {}, 2)));
}
} else {
if (truthy(turn8_42838)) {
{
(void)(f3_42833 = ((turn8_42838 == 1.0) ? Value(function(w5138, "", 1, {Value(tw_42478), Value(kE_42480), Value(S44_42468), Value(sideY_42477), Value(th2_42479), Value(TT_42470)}, 2)) : Value(function(w5139, "", 1, {Value(kS_42476), Value(S44_42468), Value(sideY_42477), Value(TT_42470)}, 2))));
(void)(mode_42834 = ((turn8_42838 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t79424 = free4_42831; !truthy(t79424) ? t79424 : Value((s2_42827 > Jmax(back7_42828, num(fore2_42829)))); }))) {
{
(void)(k_42832 = (({ Value t79425 = get(free4_42831, NM(7), SITE(49283)); less(t79425, Value((num(len3_42474) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_42833 = Value(function(w5140, "f3", 0, {}, 2)));
}
} else {
if ((((s2_42827 > Jmax(back7_42828, num(fore2_42829))) && (s2_42827 > (truthy(({ const Value t79426 = big4_42462; !truthy(t79426) ? t79426 : lengthOf(open11_42738, SITE(49284)); })) ? 0.62 : 0.35))) && !f5131((num(({ Value t79427 = element(a2_42817, 2.0); add(t79427, element(c__42819, 2.0)); })) / 2.0), y_42830, pz_42735, py2_42736))) {
(void)(f3_42833 = Value(function(w5141, "f3", 1, {Value(kS_42476), Value(S44_42468), Value(sideY_42477), Value(TT_42470)}, 2)));
} else {
if (less(Value(back7_42828), (less(Value(y_42830), add(({ const Value t79429 = get(E2_42459, NM(138), SITE(49286)); truthy(t79429) ? t79429 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t79428 = get(E2_42459, NM(245), SITE(49285)); truthy(t79428) ? t79428 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_42833 = Value(function(w5142, "f3", 1, {Value(tw_42478), Value(kE_42480), Value(S44_42468), Value(sideY_42477), Value(th2_42479), Value(TT_42470)}, 2)));
(void)(mode_42834 = 1.0);
}
} else {
if ((less(fore2_42829, Value((less(Value(y_42830), add(({ const Value t79430 = get(E2_42459, NM(138), SITE(49287)); truthy(t79430) ? t79430 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_42829, Value((num(element(N8_42826, 1.0)) * 0.9)), 1) || less(Value(y_42830), add(({ const Value t79431 = get(E2_42459, NM(138), SITE(49288)); truthy(t79431) ? t79431 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_42833 = Value(function(w5143, "f3", 1, {Value(tw_42478), Value(kE_42480), Value(S44_42468), Value(sideY_42477), Value(th2_42479), Value(TT_42470)}, 2)));
(void)(mode_42834 = 2.0);
}
} else {
{
(void)(k_42832 = (truthy(({ const Value t79438 = ({ const Value t79436 = get(side8_42458, NM(294), SITE(49291)); !truthy(t79436) ? t79436 : Value((y_42830 < (num(({ const Value t79435 = get(E2_42459, NM(138), SITE(49292)); truthy(t79435) ? t79435 : Value(90.0); })) * 0.62))); }); truthy(t79438) ? t79438 : Value(less(Value(y_42830), ({ const Value t79437 = get(E2_42459, NM(386), SITE(49293)); truthy(t79437) ? t79437 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t79434 = trim2_42461->v; !truthy(t79434) ? t79434 : Value(less(Value(y_42830), ({ const Value t79433 = ({ const Value t79432 = get(E2_42459, NM(760), SITE(49289)); truthy(t79432) ? t79432 : get(E2_42459, NM(138), SITE(49290)); }); truthy(t79433) ? t79433 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_42833 = Value(function(w5144, "f3", 0, {}, 2)));
if (truthy(({ const Value t79444 = ({ const Value t79441 = bay4_42721; !truthy(t79441) ? t79441 : Value(({ double t79440 = (num(({ Value t79439 = element(a2_42817, 2.0); add(t79439, element(c__42819, 2.0)); })) / 2.0); (t79440 > (num(element(bay4_42721, 0.0)) - 2.0)); })); }); !truthy(t79444) ? t79444 : Value(({ double t79443 = (num(({ Value t79442 = element(a2_42817, 2.0); add(t79442, element(c__42819, 2.0)); })) / 2.0); less(Value(t79443), element(bay4_42721, 1.0), 0); })); }))) {
(void)(k_42832 = 4.0);
}
if (truthy(({ const Value t79449 = ({ const Value t79445 = Hd_42495; !truthy(t79445) ? t79445 : Value((k_42832 < 3.0)); }); !truthy(t79449) ? t79449 : Value((({ Value t79446 = element(a2_42817, 2.0); Value t79447 = element(b_42818, 2.0); Value t79448 = element(c__42819, 2.0); Jmin(Jmin(Jmin(num(t79446), num(t79447)), num(t79448)), num(element(d_42820, 2.0))); }) > (zH_42497 - 4.0))); }))) {
{
(void)(k_42832 = (truthy(({ const Value t79452 = trim2_42461->v; !truthy(t79452) ? t79452 : Value(less(Value(y_42830), (truthy(({ const Value t79451 = get(get(E2_42459, NM(164), SITE(49297)), NM(760), SITE(49298)); !truthy(t79451) ? t79451 : Value(less(element(N8_42826, 1.0), Value(0.45), 1)); })) ? get(get(E2_42459, NM(164), SITE(49294)), NM(760), SITE(49295)) : ({ const Value t79450 = get(E2_42459, NM(760), SITE(49296)); truthy(t79450) ? t79450 : Value(999.0); })), 1)); })) ? 2.0 : 1.0));
(void)(f3_42833 = uH_42502);
}
}
}
}
}
}
}
}
}
(void)({ sx_42825; undefined; });
Value T6_42839 = listed({listed({a2_42817, na_42821}), listed({b_42818, nb_42822}), listed({c__42819, nc_42823}), listed({a2_42817, na_42821}), listed({c__42819, nc_42823}), listed({d_42820, nd_42824})});
for (Walk t79453((less(sx_42825, Value(0.0), 1) ? T6_42839 : ({ const Value t79455 = T6_42839; invoke(t79455, NM(59), SITE(49299), nullptr, uint32_t(0)); }))); t79453.next();) { const Value t79454 = listOf(t79453.now()); Value p_42846 = element(t79454, 0.0); Value q2_42847 = element(t79454, 1.0);
(void)({ Value t79457 = ({ const Value t79456[] = {p_42846}; call(f3_42833, undefined, t79456, uint32_t(1)); }); double t79458 = k_42832; f5112(p_42846, t79457, Value(t79458), Value(mode_42834), q2_42847, V5_42515, len3_42474); });
}
return undefined;
}
// function 144926
Value w5227(const Call& c) { (void)c;   const Value s2_43343 = c.fn->held_()[0]; const double N8_43328 = num(c.fn->held_()[1]);  const Value t79757 = listOf(c[0]); Value a2_43359 = element(t79757, 0.0); Value b_43360 = element(t79757, 1.0); 
return f5225(a2_43359, b_43360, s2_43343, N8_43328);
}
// function 148384
Value w5332(const Call& c) { (void)c;     Value c2_44017 = c[0]; 
return Value(double(i32(num(c2_44017)) >> (u32(3.0) & 31)));
}
// show2 148418
Value f5335(Value x_44034, Value glasses2_44035, Value R6_44036, Value B14_44037, double turn8_44038) { Globals& G = *now_; if (missing(turn8_44038)) turn8_44038 = 1.0; 
if ((!truthy(R6_44036) || !truthy(B14_44037))) {
return undefined;
}
double hand7_44039 = (num(get(R6_44036, NM(1512), SITE(50200))) * turn8_44038); Value road7_44040 = (truthy(get(B14_44037, NM(664), SITE(50204))) ? ({ const Value t80853 = ({ Value t80851; t80851 = ({ const Value t80852 = get(R6_44036, NM(1987), SITE(50201)); if (t80852.none()) goto L80850; get(t80852, NM(695), SITE(50202)); }); L80850: t80851; }); truthy(t80853) ? t80853 : listed({Value(74.0), Value(68.0), Value(58.0)}); }) : get(B14_44037, NM(695), SITE(50203))); Value white2_44041 = ({ const Value t80854 = get(R6_44036, NM(193), SITE(50205)); !truthy(t80854) ? t80854 : (truthy(get(B14_44037, NM(664), SITE(50207))) ? listed({Value(176.0), Value(168.0), Value(148.0)}) : get(R6_44036, NM(193), SITE(50206))); }); Value run9_44042 = ({ const Value t80855[] = {get(R6_44036, NM(296), SITE(50208)), Value(22.0), Value(60.0)}; call(G.ease_267, undefined, t80855, uint32_t(3)); });
for (Walk t80856(glasses2_44035); t80856.next();) { Value G22_44043 = t80856.now();
{
double F6_44044 = ({ Value t80857 = get(G22_44043, NM(4), SITE(50209)); (num(t80857) * (truthy(get(G22_44043, NM(1904), SITE(50210))) ? 1.05 : 1.25)); }); double h4_44045 = (truthy(get(G22_44043, NM(1904), SITE(50211))) ? 1.2 : 1.05); double off3_44046 = ({ double t80858 = (num(get(G22_44043, NM(271), SITE(50212))) * turn8_44038); (t80858 * (truthy(get(G22_44043, NM(1904), SITE(50213))) ? 0.42 : 0.98)); }); Value X_44047 = Value(function(w5336, "X", 2, {G22_44043, Value(F6_44044), Value(hand7_44039), R6_44036, Value(off3_44046)}, 2)); Value Y_44048 = Value(function(w5337, "Y", 1, {G22_44043, Value(F6_44044), R6_44036, Value(h4_44045)}, 2));
(void)({ const Value t80859 = x_44034; invoke(t80859, NM(35), SITE(50214), nullptr, uint32_t(0)); });
(void)({ const Value t80860 = x_44034; ({ const Value t80861[] = {({ const Value t80863 = G22_44043; Value t80862 = get(t80863, NM(314), SITE(50215)); if (!truthy(t80862)) { t80862 = ({ const Value t80864[] = {G22_44043}; call(G.glassOf_4934, undefined, t80864, uint32_t(1)); }); set(t80863, NM(314), t80862, SITE(50216)); } t80862; })}; invoke(t80860, NM(121), SITE(50217), t80861, uint32_t(1)); }); });
if (truthy(get(G22_44043, NM(360), SITE(50218)))) {
(void)({ const Value t80865 = x_44034; ({ const Value t80866[] = {({ const Value t80868 = G22_44043; Value t80867 = get(t80868, NM(1156), SITE(50219)); if (!truthy(t80867)) { t80867 = ({ const Value t80869[] = {add(TX(2768), get(G22_44043, NM(360), SITE(50221)))}; construct(global(NM(274), SITE(50222)), t80869, uint32_t(1)); }); set(t80868, NM(1156), t80867, SITE(50220)); } t80867; }), TX(194)}; invoke(t80865, NM(121), SITE(50223), t80866, uint32_t(2)); }); });
}
if (!truthy(get(B14_44037, NM(664), SITE(50224)))) {
{
(void)({ const Value t80871 = ({ const Value t80870[] = {get(B14_44037, NM(104), SITE(50225))}; call(G.css6_4935, undefined, t80870, uint32_t(1)); }); set(x_44034, NM(27), t80871, SITE(50226)); t80871; });
(void)({ const Value t80872 = x_44034; invoke(t80872, NM(119), SITE(50227), nullptr, uint32_t(0)); });
{ double i_44054 = 0.0;
for (; ({ double t80874 = i_44054; less(Value(t80874), lengthOf(G.AT3_4915, SITE(50228)), 0); }); (i_44054 = (i_44054 + 1.0))) {
(void)({ const Value t80875 = x_44034; const Value t80876 = element(t80875, (truthy(i_44054) ? TX(257) : TX(258))); ({ const Value t80877[] = {({ Value t80879 = add(element(get(R6_44036, NM(474), SITE(50229)), 0.0), Value(40.0)); f5336(t80879, ({ Value t80878 = G.AT3_4915; element(t80878, i_44054); }), G22_44043, F6_44044, hand7_44039, R6_44036, off3_44046); }), f5337(({ Value t80880 = G.AT3_4915; element(t80880, i_44054); }), G22_44043, F6_44044, R6_44036, h4_44045)}; call(t80876, t80875, t80877, uint32_t(2)); }); });
} }
{ Value i_44055 = lengthOf(G.AT3_4915, SITE(50230));
for (; truthy(({ const double t80882 = num(i_44055); i_44055 = Value((t80882 - 1.0)); t80882; })); ) {
(void)({ const Value t80883 = x_44034; ({ const Value t80884[] = {({ double t80886 = (num(element(get(R6_44036, NM(474), SITE(50231)), 1.0)) - 40.0); f5336(Value(t80886), ({ Value t80885 = G.AT3_4915; element(t80885, i_44055); }), G22_44043, F6_44044, hand7_44039, R6_44036, off3_44046); }), f5337(({ Value t80887 = G.AT3_4915; element(t80887, i_44055); }), G22_44043, F6_44044, R6_44036, h4_44045)}; invoke(t80883, NM(276), SITE(50232), t80884, uint32_t(2)); }); });
} }
(void)({ const Value t80888 = x_44034; invoke(t80888, NM(277), SITE(50233), nullptr, uint32_t(0)); });
(void)({ const Value t80889 = x_44034; invoke(t80889, NM(204), SITE(50234), nullptr, uint32_t(0)); });
(void)({ const Value t80890[] = {x_44034, R6_44036, X_44047, Y_44048, Value(F6_44044)}; call(G.sides2_4937, undefined, t80890, uint32_t(5)); });
}
}
if (truthy(({ const Value t80891 = get(B14_44037, NM(664), SITE(50235)); !truthy(t80891) ? t80891 : get(R6_44036, NM(1987), SITE(50236)); }))) {
(void)f5325(x_44034, R6_44036, X_44047, Y_44048, F6_44044, G22_44043);
}
(void)({ const Value t80895 = ({ const Value t80892[] = {({ const Value t80893 = road7_44040; ({ const Value t80894[] = {Value(function(w5338, "", 1, {}, 2))}; invoke(t80893, NM(16), SITE(50237), t80894, uint32_t(1)); }); })}; call(G.css6_4935, undefined, t80892, uint32_t(1)); }); set(x_44034, NM(27), t80895, SITE(50238)); t80895; });
(void)({ const Value t80896 = x_44034; invoke(t80896, NM(119), SITE(50239), nullptr, uint32_t(0)); });
{ double i_44057 = 0.0;
for (; ({ double t80898 = i_44057; less(Value(t80898), lengthOf(G.AT3_4915, SITE(50240)), 0); }); (i_44057 = (i_44057 + 1.0))) {
(void)({ const Value t80899 = x_44034; const Value t80900 = element(t80899, (truthy(i_44057) ? TX(257) : TX(258))); ({ const Value t80901[] = {({ Value t80903 = element(get(R6_44036, NM(474), SITE(50241)), 0.0); f5336(t80903, ({ Value t80902 = G.AT3_4915; element(t80902, i_44057); }), G22_44043, F6_44044, hand7_44039, R6_44036, off3_44046); }), f5337(({ Value t80904 = G.AT3_4915; element(t80904, i_44057); }), G22_44043, F6_44044, R6_44036, h4_44045)}; call(t80900, t80899, t80901, uint32_t(2)); }); });
} }
{ Value i_44058 = lengthOf(G.AT3_4915, SITE(50242));
for (; truthy(({ const double t80906 = num(i_44058); i_44058 = Value((t80906 - 1.0)); t80906; })); ) {
(void)({ const Value t80907 = x_44034; ({ const Value t80908[] = {({ Value t80910 = element(get(R6_44036, NM(474), SITE(50243)), 1.0); f5336(t80910, ({ Value t80909 = G.AT3_4915; element(t80909, i_44058); }), G22_44043, F6_44044, hand7_44039, R6_44036, off3_44046); }), f5337(({ Value t80911 = G.AT3_4915; element(t80911, i_44058); }), G22_44043, F6_44044, R6_44036, h4_44045)}; invoke(t80907, NM(276), SITE(50244), t80908, uint32_t(2)); }); });
} }
(void)({ const Value t80912 = x_44034; invoke(t80912, NM(277), SITE(50245), nullptr, uint32_t(0)); });
(void)({ const Value t80913 = x_44034; invoke(t80913, NM(204), SITE(50246), nullptr, uint32_t(0)); });
{ double k_44059 = 0.0;
for (; truthy(({ const bool t80915 = (k_44059 < 3.0); !t80915 ? Value(t80915) : lengthOf(get(R6_44036, NM(1215), SITE(50247)), SITE(50248)); })); (k_44059 = (k_44059 + 1.0))) {
{
bool any2_44060 = false;
(void)({ const Value t80916 = x_44034; invoke(t80916, NM(119), SITE(50249), nullptr, uint32_t(0)); });
for (Walk t80917(get(R6_44036, NM(1215), SITE(50250))); t80917.next();) { const Value t80918 = listOf(t80917.now()); Value a2_44061 = element(t80918, 0.0); Value l_44062 = element(t80918, 1.0); Value b_44063 = element(t80918, 2.0); Value r4_44064 = element(t80918, 3.0); Value h5_44065 = element(t80918, 4.0); Value d_44066 = element(t80918, 5.0);
{
if (({ double t80919 = (less(d_44066, Value(0.62), 1) ? 2.0 : (less(d_44066, Value(0.3), 1) ? 1.0 : 0.0)); !(t80919 == k_44059); })) {
continue;
}
double p_44067 = Jmax(2.2, num(a2_44061)); double q2_44068 = Jmax(2.2, num(b_44063));
if ((std::fabs((p_44067 - q2_44068)) < 0.05)) {
continue;
}
Value lp_44070 = f5339(p_44067, l_44062, r4_44064, a2_44061, b_44063); Value lq_44071 = f5339(q2_44068, l_44062, r4_44064, a2_44061, b_44063); double hp_44072 = Jmax(num(h5_44065), (p_44067 * 0.012)); double hq_44073 = Jmax(num(h5_44065), (q2_44068 * 0.012));
(void)({ const Value t80920 = x_44034; ({ const Value t80921[] = {f5336(Value((num(lp_44070) - hp_44072)), Value(p_44067), G22_44043, F6_44044, hand7_44039, R6_44036, off3_44046), f5337(Value(p_44067), G22_44043, F6_44044, R6_44036, h4_44045)}; invoke(t80920, NM(326), SITE(50251), t80921, uint32_t(2)); }); });
(void)({ const Value t80922 = x_44034; ({ const Value t80923[] = {f5336(add(lp_44070, Value(hp_44072)), Value(p_44067), G22_44043, F6_44044, hand7_44039, R6_44036, off3_44046), f5337(Value(p_44067), G22_44043, F6_44044, R6_44036, h4_44045)}; invoke(t80922, NM(276), SITE(50252), t80923, uint32_t(2)); }); });
(void)({ const Value t80924 = x_44034; ({ const Value t80925[] = {f5336(add(lq_44071, Value(hq_44073)), Value(q2_44068), G22_44043, F6_44044, hand7_44039, R6_44036, off3_44046), f5337(Value(q2_44068), G22_44043, F6_44044, R6_44036, h4_44045)}; invoke(t80924, NM(276), SITE(50253), t80925, uint32_t(2)); }); });
(void)({ const Value t80926 = x_44034; ({ const Value t80927[] = {f5336(Value((num(lq_44071) - hq_44073)), Value(q2_44068), G22_44043, F6_44044, hand7_44039, R6_44036, off3_44046), f5337(Value(q2_44068), G22_44043, F6_44044, R6_44036, h4_44045)}; invoke(t80926, NM(276), SITE(50254), t80927, uint32_t(2)); }); });
(void)({ const Value t80928 = x_44034; invoke(t80928, NM(277), SITE(50255), nullptr, uint32_t(0)); });
(void)(any2_44060 = true);
}
}
if (any2_44060) {
{
(void)({ const Value t80931 = ({ const Value t80929[] = {listed({Value(18.0), Value(18.0), Value(20.0)}), ({ Value t80930 = listed({Value(0.18), Value(0.36), Value(0.58)}); element(t80930, k_44059); })}; call(G.css6_4935, undefined, t80929, uint32_t(2)); }); set(x_44034, NM(27), t80931, SITE(50256)); t80931; });
(void)({ const Value t80932 = x_44034; invoke(t80932, NM(204), SITE(50257), nullptr, uint32_t(0)); });
}
}
}
} }
if (truthy(white2_44041)) {
{

const Value t80933 = listOf(get(R6_44036, NM(1161), SITE(50258))); Value on14_44076 = element(t80933, 0.0); Value gap3_44077 = element(t80933, 1.0); Value all6_44078 = add(on14_44076, gap3_44077); double ph_44079 = Jmod(num(add(Value(Jmod(num(get(R6_44036, NM(103), SITE(50259))), num(all6_44078))), all6_44078)), num(all6_44078));
(void)({ const Value t80935 = ({ const Value t80934[] = {white2_44041, Value(0.82)}; call(G.css6_4935, undefined, t80934, uint32_t(2)); }); set(x_44034, NM(27), t80935, SITE(50260)); t80935; });
(void)({ const Value t80936 = x_44034; invoke(t80936, NM(119), SITE(50261), nullptr, uint32_t(0)); });
{ double i_44090 = 0.0;
for (; ({ double t80938 = i_44090; less(Value(t80938), lengthOf(get(R6_44036, NM(1055), SITE(50262)), SITE(50263)), 0); }); (void)(i_44090 = (i_44090 + 3.0))) {
if (!truthy(({ Value t80939 = get(R6_44036, NM(1055), SITE(50264)); element(t80939, (i_44090 + 2.0)); }))) {
(void)({ Value t80942 = ({ Value t80940 = get(R6_44036, NM(1055), SITE(50265)); element(t80940, i_44090); }); f5340(t80942, ({ Value t80941 = get(R6_44036, NM(1055), SITE(50266)); element(t80941, (i_44090 + 1.0)); }), 2.2, Value(60.0), Y_44048, x_44034, X_44047, G22_44043, F6_44044, R6_44036, h4_44045, hand7_44039, off3_44046); });
}
} }
if (less(run9_44042, Value(0.98), 0)) {
{
{ double i_44091 = 0.0;
for (; ({ double t80944 = i_44091; less(Value(t80944), lengthOf(get(R6_44036, NM(1055), SITE(50267)), SITE(50268)), 0); }); (void)(i_44091 = (i_44091 + 3.0))) {
if (truthy(({ Value t80945 = get(R6_44036, NM(1055), SITE(50269)); element(t80945, (i_44091 + 2.0)); }))) {
{
{ Value d_44092 = Value((ph_44079 - num(on14_44076)));
for (; less(d_44092, Value(48.0), 0); (void)(d_44092 = add(d_44092, all6_44078))) {
if (less(add(d_44092, on14_44076), Value(2.3), 1)) {
(void)({ Value t80949 = ({ Value t80947 = get(R6_44036, NM(1055), SITE(50270)); element(t80947, i_44091); }); double t80950 = (num(({ Value t80948 = get(R6_44036, NM(1055), SITE(50271)); element(t80948, (i_44091 + 1.0)); })) * 1.1); double t80951 = Jmax(2.2, num(d_44092)); f5340(t80949, Value(t80950), t80951, add(d_44092, on14_44076), Y_44048, x_44034, X_44047, G22_44043, F6_44044, R6_44036, h4_44045, hand7_44039, off3_44046); });
}
} }
}
}
} }
}
}
(void)({ const Value t80952 = x_44034; invoke(t80952, NM(204), SITE(50272), nullptr, uint32_t(0)); });
if (less(run9_44042, Value(0.02), 1)) {
{
(void)({ const Value t80954 = ({ const Value t80953[] = {white2_44041, Value((0.4 * num(run9_44042)))}; call(G.css6_4935, undefined, t80953, uint32_t(2)); }); set(x_44034, NM(27), t80954, SITE(50273)); t80954; });
(void)({ const Value t80955 = x_44034; invoke(t80955, NM(119), SITE(50274), nullptr, uint32_t(0)); });
{ double i_44093 = 0.0;
for (; ({ double t80957 = i_44093; less(Value(t80957), lengthOf(get(R6_44036, NM(1055), SITE(50275)), SITE(50276)), 0); }); (void)(i_44093 = (i_44093 + 3.0))) {
if (truthy(({ Value t80958 = get(R6_44036, NM(1055), SITE(50277)); element(t80958, (i_44093 + 2.0)); }))) {
(void)({ Value t80961 = ({ Value t80959 = get(R6_44036, NM(1055), SITE(50278)); element(t80959, i_44093); }); f5340(t80961, ({ Value t80960 = get(R6_44036, NM(1055), SITE(50279)); element(t80960, (i_44093 + 1.0)); }), 2.2, Value(60.0), Y_44048, x_44034, X_44047, G22_44043, F6_44044, R6_44036, h4_44045, hand7_44039, off3_44046); });
}
} }
(void)({ const Value t80962 = x_44034; invoke(t80962, NM(204), SITE(50280), nullptr, uint32_t(0)); });
}
}
}
}
Box* at19_44049 = box(Value(0.0));

for (Walk t80963(get(R6_44036, NM(1508), SITE(50281))); t80963.next();) { Value o_44099 = t80963.now();
{
(void)f5341(get(o_44099, NM(550), SITE(50282)), at19_44049, R6_44036, F6_44044, X_44047, G22_44043, x_44034, Y_44048, hand7_44039, off3_44046, h4_44045);
Value cx_44100 = ({ Value t80964 = get(o_44099, NM(7), SITE(50283)); f5336(t80964, get(o_44099, NM(550), SITE(50284)), G22_44043, F6_44044, hand7_44039, R6_44036, off3_44046); }); Value y_44101 = f5337(get(o_44099, NM(550), SITE(50285)), G22_44043, F6_44044, R6_44036, h4_44045); double k_44102 = (F6_44044 / num(get(o_44099, NM(550), SITE(50286)))); double W9_44103 = (num(get(o_44099, NM(4), SITE(50287))) * k_44102); double H7_44104 = (num(get(o_44099, NM(140), SITE(50288))) * k_44102);
if ((({ Value t80966 = add(cx_44100, Value(W9_44103)); less(t80966, Value(({ Value t80965 = get(G22_44043, NM(7), SITE(50289)); (num(t80965) - (num(get(G22_44043, NM(4), SITE(50290))) * 1.4)); })), 0); }) || ({ double t80968 = (num(cx_44100) - W9_44103); less(Value(t80968), ({ Value t80967 = get(G22_44043, NM(7), SITE(50291)); add(t80967, Value((num(get(G22_44043, NM(4), SITE(50292))) * 1.4))); }), 1); }))) {
continue;
}
if (truthy(get(o_44099, NM(999), SITE(50293)))) {
{
(void)({ const Value t80970 = ({ const Value t80969[] = {get(R6_44036, NM(176), SITE(50294))}; call(G.css6_4935, undefined, t80969, uint32_t(1)); }); set(x_44034, NM(27), t80970, SITE(50295)); t80970; });
(void)({ const Value t80971 = x_44034; ({ const Value t80972[] = {Value((num(cx_44100) - (W9_44103 * 0.3))), y_44101, Value((W9_44103 * 0.6)), Value((H7_44104 * 0.45))}; invoke(t80971, NM(46), SITE(50296), t80972, uint32_t(4)); }); });
(void)({ const Value t80974 = ({ const Value t80973[] = {get(o_44099, NM(186), SITE(50297))}; call(G.css6_4935, undefined, t80973, uint32_t(1)); }); set(x_44034, NM(27), t80974, SITE(50298)); t80974; });
(void)({ const Value t80975 = x_44034; ({ const Value t80976[] = {Value((num(cx_44100) - W9_44103)), add(y_44101, Value((H7_44104 * 0.32))), Value((2.0 * W9_44103)), Value((H7_44104 * 0.5))}; invoke(t80975, NM(46), SITE(50299), t80976, uint32_t(4)); }); });
(void)({ const Value t80978 = ({ const Value t80977[] = {get(R6_44036, NM(176), SITE(50300))}; call(G.css6_4935, undefined, t80977, uint32_t(1)); }); set(x_44034, NM(27), t80978, SITE(50301)); t80978; });
(void)({ const Value t80979 = x_44034; invoke(t80979, NM(119), SITE(50302), nullptr, uint32_t(0)); });
(void)({ const Value t80980 = x_44034; ({ const Value t80981[] = {cx_44100, add(y_44101, Value((H7_44104 * 0.9))), Value((H7_44104 * 0.1)), Value(0.0), Value(7.0)}; invoke(t80980, NM(275), SITE(50303), t80981, uint32_t(5)); }); });
(void)({ const Value t80982 = x_44034; invoke(t80982, NM(204), SITE(50304), nullptr, uint32_t(0)); });
}
} else {
{
bool big4_44109 = less(get(o_44099, NM(140), SITE(50305)), Value(2.0), 1);
(void)({ const Value t80984 = ({ const Value t80983[] = {get(R6_44036, NM(176), SITE(50306))}; call(G.css6_4935, undefined, t80983, uint32_t(1)); }); set(x_44034, NM(27), t80984, SITE(50307)); t80984; });
(void)({ const Value t80985 = x_44034; ({ const Value t80986[] = {Value((num(cx_44100) - (W9_44103 * 0.92))), y_44101, Value((W9_44103 * 1.84)), Value((H7_44104 * 0.2))}; invoke(t80985, NM(46), SITE(50308), t80986, uint32_t(4)); }); });
(void)({ const Value t80988 = ({ const Value t80987[] = {get(o_44099, NM(186), SITE(50309))}; call(G.css6_4935, undefined, t80987, uint32_t(1)); }); set(x_44034, NM(27), t80988, SITE(50310)); t80988; });
double s2_44110 = (big4_44109 ? 0.98 : 0.76); double r5_44111 = (big4_44109 ? 0.5 : 0.56);
(void)({ const Value t80989 = x_44034; invoke(t80989, NM(119), SITE(50311), nullptr, uint32_t(0)); });
(void)({ const Value t80990 = x_44034; ({ const Value t80991[] = {Value((num(cx_44100) - W9_44103)), add(y_44101, Value((H7_44104 * 0.13)))}; invoke(t80990, NM(326), SITE(50312), t80991, uint32_t(2)); }); });
(void)({ const Value t80992 = x_44034; ({ const Value t80993[] = {Value((num(cx_44100) - W9_44103)), add(y_44101, Value((H7_44104 * r5_44111)))}; invoke(t80992, NM(276), SITE(50313), t80993, uint32_t(2)); }); });
(void)({ const Value t80994 = x_44034; ({ const Value t80995[] = {Value((num(cx_44100) - (W9_44103 * s2_44110))), add(y_44101, Value((H7_44104 * 0.96)))}; invoke(t80994, NM(276), SITE(50314), t80995, uint32_t(2)); }); });
(void)({ const Value t80996 = x_44034; ({ const Value t80997[] = {Value((num(cx_44100) - ((W9_44103 * s2_44110) * 0.9))), add(y_44101, Value(H7_44104))}; invoke(t80996, NM(276), SITE(50315), t80997, uint32_t(2)); }); });
(void)({ const Value t80998 = x_44034; ({ const Value t80999[] = {add(cx_44100, Value(((W9_44103 * s2_44110) * 0.9))), add(y_44101, Value(H7_44104))}; invoke(t80998, NM(276), SITE(50316), t80999, uint32_t(2)); }); });
(void)({ const Value t81000 = x_44034; ({ const Value t81001[] = {add(cx_44100, Value((W9_44103 * s2_44110))), add(y_44101, Value((H7_44104 * 0.96)))}; invoke(t81000, NM(276), SITE(50317), t81001, uint32_t(2)); }); });
(void)({ const Value t81002 = x_44034; ({ const Value t81003[] = {add(cx_44100, Value(W9_44103)), add(y_44101, Value((H7_44104 * r5_44111)))}; invoke(t81002, NM(276), SITE(50318), t81003, uint32_t(2)); }); });
(void)({ const Value t81004 = x_44034; ({ const Value t81005[] = {add(cx_44100, Value(W9_44103)), add(y_44101, Value((H7_44104 * 0.13)))}; invoke(t81004, NM(276), SITE(50319), t81005, uint32_t(2)); }); });
(void)({ const Value t81006 = x_44034; invoke(t81006, NM(277), SITE(50320), nullptr, uint32_t(0)); });
(void)({ const Value t81007 = x_44034; invoke(t81007, NM(204), SITE(50321), nullptr, uint32_t(0)); });
(void)({ const Value t81009 = ({ const Value t81008[] = {get(R6_44036, NM(228), SITE(50322))}; call(G.css6_4935, undefined, t81008, uint32_t(1)); }); set(x_44034, NM(27), t81009, SITE(50323)); t81009; });
double t_44112 = (big4_44109 ? 0.86 : 0.93); double e_44113 = (truthy(({ const bool t81010 = big4_44109; !t81010 ? Value(t81010) : get(o_44099, NM(428), SITE(50324)); })) ? 0.5 : r5_44111);
(void)({ const Value t81011 = x_44034; invoke(t81011, NM(119), SITE(50325), nullptr, uint32_t(0)); });
(void)({ const Value t81012 = x_44034; ({ const Value t81013[] = {Value((num(cx_44100) - (W9_44103 * 0.9))), add(y_44101, Value((H7_44104 * e_44113)))}; invoke(t81012, NM(326), SITE(50326), t81013, uint32_t(2)); }); });
(void)({ const Value t81014 = x_44034; ({ const Value t81015[] = {Value((num(cx_44100) - ((W9_44103 * s2_44110) * 0.88))), add(y_44101, Value((H7_44104 * t_44112)))}; invoke(t81014, NM(276), SITE(50327), t81015, uint32_t(2)); }); });
(void)({ const Value t81016 = x_44034; ({ const Value t81017[] = {add(cx_44100, Value(((W9_44103 * s2_44110) * 0.88))), add(y_44101, Value((H7_44104 * t_44112)))}; invoke(t81016, NM(276), SITE(50328), t81017, uint32_t(2)); }); });
(void)({ const Value t81018 = x_44034; ({ const Value t81019[] = {add(cx_44100, Value((W9_44103 * 0.9))), add(y_44101, Value((H7_44104 * e_44113)))}; invoke(t81018, NM(276), SITE(50329), t81019, uint32_t(2)); }); });
(void)({ const Value t81020 = x_44034; invoke(t81020, NM(277), SITE(50330), nullptr, uint32_t(0)); });
(void)({ const Value t81021 = x_44034; invoke(t81021, NM(204), SITE(50331), nullptr, uint32_t(0)); });
}
}
bool lit8_44105 = less(get(R6_44036, NM(65), SITE(50332)), Value(0.12), 1); double r4_44106 = Jmax(0.1, ((truthy(get(o_44099, NM(428), SITE(50333))) ? 0.12 : 0.1) * k_44102)); Value yl_44107 = add(y_44101, Value(((truthy(get(o_44099, NM(999), SITE(50335))) ? 0.62 : (less(get(o_44099, NM(140), SITE(50334)), Value(2.8), 1) ? 0.28 : 0.42)) * H7_44104))); Value spots_44108 = (truthy(get(o_44099, NM(999), SITE(50336))) ? listed({Value(0.0)}) : listed({Value((-0.74)), Value(0.74)}));
for (Walk t81022(spots_44108); t81022.next();) { Value u_44114 = t81022.now();
{
if ((truthy(get(o_44099, NM(428), SITE(50338))) ? lit8_44105 : (lit8_44105 || less(get(o_44099, NM(392), SITE(50337)), Value(0.1), 1)))) {
{
Value c2_44115 = (truthy(get(o_44099, NM(428), SITE(50339))) ? listed({Value(255.0), Value(244.0), Value(220.0)}) : listed({Value(255.0), Value(46.0), Value(30.0)}));
(void)({ const Value t81024 = ({ const Value t81023[] = {c2_44115, Value(0.22)}; call(G.css6_4935, undefined, t81023, uint32_t(2)); }); set(x_44034, NM(27), t81024, SITE(50340)); t81024; });
(void)({ const Value t81025 = x_44034; invoke(t81025, NM(119), SITE(50341), nullptr, uint32_t(0)); });
(void)({ const Value t81026 = x_44034; ({ const Value t81027[] = {add(cx_44100, Value((num(u_44114) * W9_44103))), yl_44107, Value((r4_44106 * (truthy(get(o_44099, NM(428), SITE(50342))) ? 3.2 : 2.2))), Value(0.0), Value(7.0)}; invoke(t81026, NM(275), SITE(50343), t81027, uint32_t(5)); }); });
(void)({ const Value t81028 = x_44034; invoke(t81028, NM(204), SITE(50344), nullptr, uint32_t(0)); });
(void)({ const Value t81030 = ({ const Value t81029[] = {c2_44115, Value(0.95)}; call(G.css6_4935, undefined, t81029, uint32_t(2)); }); set(x_44034, NM(27), t81030, SITE(50345)); t81030; });
}
} else {
(void)({ const Value t81033 = ({ const Value t81031[] = {(truthy(get(o_44099, NM(428), SITE(50347))) ? ({ const Value t81032 = get(R6_44036, NM(193), SITE(50346)); truthy(t81032) ? t81032 : listed({Value(200.0), Value(204.0), Value(206.0)}); }) : listed({Value(120.0), Value(30.0), Value(26.0)}))}; call(G.css6_4935, undefined, t81031, uint32_t(1)); }); set(x_44034, NM(27), t81033, SITE(50348)); t81033; });
}
(void)({ const Value t81034 = x_44034; invoke(t81034, NM(119), SITE(50349), nullptr, uint32_t(0)); });
(void)({ const Value t81035 = x_44034; ({ const Value t81036[] = {add(cx_44100, Value((num(u_44114) * W9_44103))), yl_44107, Value(r4_44106), Value(0.0), Value(7.0)}; invoke(t81035, NM(275), SITE(50350), t81036, uint32_t(5)); }); });
(void)({ const Value t81037 = x_44034; invoke(t81037, NM(204), SITE(50351), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_44099, NM(1986), SITE(50352)))) {
{
(void)({ const Value t81038 = TX(2769); set(x_44034, NM(27), t81038, SITE(50353)); t81038; });
(void)({ const Value t81039 = x_44034; invoke(t81039, NM(119), SITE(50354), nullptr, uint32_t(0)); });
(void)({ const Value t81040 = x_44034; ({ const Value t81041[] = {add(cx_44100, Value(({ double t81042 = ((((less(get(o_44099, NM(1986), SITE(50355)), Value(0.0), 1) ? 1.0 : (-1.0)) * hand7_44039) * W9_44103) * 0.92); (t81042 * (truthy(get(o_44099, NM(428), SITE(50356))) ? 1.0 : (-1.0))); }))), yl_44107, Value((r4_44106 * 1.1)), Value(0.0), Value(7.0)}; invoke(t81040, NM(275), SITE(50357), t81041, uint32_t(5)); }); });
(void)({ const Value t81043 = x_44034; invoke(t81043, NM(204), SITE(50358), nullptr, uint32_t(0)); });
}
}
}
}
(void)f5341(Value(0.0), at19_44049, R6_44036, F6_44044, X_44047, G22_44043, x_44034, Y_44048, hand7_44039, off3_44046, h4_44045);
if (truthy(get(R6_44036, NM(754), SITE(50359)))) {
(void)f5333(x_44034, R6_44036, B14_44037, G22_44043);
}
(void)({ const Value t81044 = x_44034; invoke(t81044, NM(40), SITE(50360), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// portrait2 155813
Value f5407(Value el2_44603, Value i_44604, Value o_44605) { Globals& G = *now_; if (missing(o_44605)) o_44605 = Value(object()); 
Value out10_44606 = element(G.OUT2_2492, i_44604);
if (truthy(({ const Value t82127 = out10_44606; !truthy(t82127) ? t82127 : Value(!truthy(call(G.ready4_2500, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t82128 = call(G.fetchOut_2496, undefined, nullptr, uint32_t(0)); ({ const Value t82129[] = {Value(function(w5408, "", 0, {el2_44603, o_44605, i_44604}, 2))}; invoke(t82128, NM(1332), SITE(51055), t82129, uint32_t(1)); }); });
}
Value r4_44607 = ({ const Value t82130 = el2_44603; invoke(t82130, NM(11), SITE(51056), nullptr, uint32_t(0)); }); double d_44608 = Jmin(3.0, num(({ const Value t82131 = global(NM(422), SITE(51057)); truthy(t82131) ? t82131 : Value(1.0); }))); Value w_44609 = get(r4_44607, NM(29), SITE(51058)); Value h4_44610 = get(r4_44607, NM(42), SITE(51059));
if ((!truthy(w_44609) || !truthy(h4_44610))) {
return undefined;
}
(void)({ const double t82132 = Jround((num(w_44609) * d_44608)); set(el2_44603, NM(29), Value(t82132), SITE(51060)); t82132; });
(void)({ const double t82133 = Jround((num(h4_44610) * d_44608)); set(el2_44603, NM(42), Value(t82133), SITE(51061)); t82133; });
Value x_44611 = ({ const Value t82134 = el2_44603; ({ const Value t82135[] = {TX(20)}; invoke(t82134, NM(43), SITE(51062), t82135, uint32_t(1)); }); }); Value a2_44612 = element(G.ART2_708, i_44604); Value q2_44613 = ({ Value t82141 = ({ const Value t82136 = get(a2_44612, NM(1992), SITE(51063)); !t82136.none() ? t82136 : get(a2_44612, NM(166), SITE(51064)); }); add(t82141, ({ const Value t82140 = ({ Value t82138; t82138 = ({ const Value t82139 = out10_44606; if (t82139.none()) goto L82137; element(t82139, 2.0); }); L82137: t82138; }); truthy(t82140) ? t82140 : Value(0.0); })); }); double l_44614 = ({ Value t82151 = ({ const Value t82142 = global(NM(14), SITE(51065)); ({ Arr* t82143 = array(2); t82143->push(({ const Value t82144 = get(a2_44612, NM(2015), SITE(51066)); !t82144.none() ? t82144 : get(a2_44612, NM(394), SITE(51067)); })); spread(t82143, ({ const Value t82145 = get(a2_44612, NM(313), SITE(51068)); ({ const Value t82146[] = {Value(function(w5410, "", 1, {}, 2))}; invoke(t82145, NM(16), SITE(51069), t82146, uint32_t(1)); }); })); const Value t82143r = invoke(t82142, NM(134), SITE(51070), t82143->a, uint32_t(t82143->n)); keep(t82143); t82143r; }); }); (num(t82151) - num(({ const Value t82150 = ({ Value t82148; t82148 = ({ const Value t82149 = out10_44606; if (t82149.none()) goto L82147; element(t82149, 1.0); }); L82147: t82148; }); truthy(t82150) ? t82150 : Value(0.0); }))); }); double tall2_44615 = ({ double t82158 = ({ Value t82153 = get(a2_44612, NM(42), SITE(51071)); (num(t82153) * (({ Value t82152 = get(a2_44612, NM(13), SITE(51072)); less(t82152, get(a2_44612, NM(42), SITE(51073)), 1); }) ? 1.1 : 1.03)); }); Jmax(t82158, (truthy(get(a2_44612, NM(411), SITE(51082))) ? ({ double t82157 = ({ double t82156 = ({ Value t82154 = get(get(a2_44612, NM(411), SITE(51074)), NM(8), SITE(51075)); (num(t82154) * std::cos(num(get(a2_44612, NM(244), SITE(51076))))); }); (t82156 + ({ Value t82155 = get(get(a2_44612, NM(411), SITE(51077)), NM(7), SITE(51078)); (num(t82155) * std::sin(num(get(a2_44612, NM(244), SITE(51079))))); })); }); (t82157 + (num(get(get(a2_44612, NM(411), SITE(51080)), NM(61), SITE(51081))) * 1.02)); }) : 0.0)); }); double k_44616 = ({ Value t82163 = ({ const Value t82159 = get(o_44605, NM(152), SITE(51083)); truthy(t82159) ? t82159 : Value(1000000000.0); }); double t82164 = ({ double t82160 = (truthy(get(o_44605, NM(233), SITE(51084))) ? (num(w_44609) * 0.95) : (num(w_44609) - 4.0)); (t82160 / (num(q2_44613) - l_44614)); }); Jmin(Jmin(num(t82163), t82164), (({ double t82162 = (num(h4_44610) - 1.5); (t82162 - num(({ const Value t82161 = get(o_44605, NM(175), SITE(51085)); truthy(t82161) ? t82161 : Value(1.5); }))); }) / tall2_44615)); });
(void)({ const Value t82165 = x_44611; ({ const Value t82166[] = {Value(d_44608), Value(d_44608)}; invoke(t82165, NM(188), SITE(51086), t82166, uint32_t(2)); }); });
double X_44617 = (((num(w_44609) - ((num(q2_44613) - l_44614) * k_44616)) / 2.0) - (l_44614 * k_44616)); double Y_44618 = (num(h4_44610) - num(({ const Value t82167 = get(o_44605, NM(175), SITE(51087)); truthy(t82167) ? t82167 : Value(1.5); }))); Value opt_44619 = made(SHAPE(795), {get(o_44605, NM(49), SITE(51088)), get(o_44605, NM(371), SITE(51089)), Value(false), ({ const Value t82169 = get(o_44605, NM(193), SITE(51090)); truthy(t82169) ? t82169 : ({ const Value t82168[] = {i_44604}; call(G.worn_383, undefined, t82168, uint32_t(1)); }); }), Value(!!truthy(get(o_44605, NM(233), SITE(51091)))), Value(less(({ const Value t82170 = get(o_44605, NM(152), SITE(51092)); truthy(t82170) ? t82170 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t82171 = get(o_44605, NM(152), SITE(51093)); truthy(t82171) ? t82171 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_44605, NM(233), SITE(51094)))) {
(void)f5405(x_44611, i_44604, X_44617, Y_44618, k_44616, w_44609, d_44608, opt_44619, get(o_44605, NM(175), SITE(51095)));
}
if (truthy(out10_44606)) {
(void)f2055(x_44611, i_44604, Value(X_44617), Value(Y_44618), Value(k_44616), made(SHAPE(793), {({ Value t82173; t82173 = ({ const Value t82176 = ({ const Value t82175 = get(o_44605, NM(193), SITE(51096)); truthy(t82175) ? t82175 : ({ const Value t82174[] = {i_44604}; call(G.worn_383, undefined, t82174, uint32_t(1)); }); }); if (t82176.none()) goto L82172; get(t82176, NM(186), SITE(51097)); }); L82172: t82173; })}));
}
(void)f301(x_44611, i_44604, Value(X_44617), Value(Y_44618), Value(k_44616), opt_44619);
return made(SHAPE(796), {x_44611, Value(k_44616), w_44609, h4_44610, a2_44612, q2_44613, Value(l_44614)});
}
// function 164987
Value w5511(const Call& c) { (void)c;   const double cs2_45303 = num(c.fn->held_()[0]); const double sn_45304 = num(c.fn->held_()[1]);  const Value t83380 = listOf(c[0]); Value p_45311 = element(t83380, 0.0); Value q2_45312 = element(t83380, 1.0); 
return listed({Value(({ double t83381 = (num(p_45311) * cs2_45303); (t83381 - (num(q2_45312) * sn_45304)); })), Value(({ double t83382 = (num(p_45311) * sn_45304); (t83382 + (num(q2_45312) * cs2_45303)); }))});
}
// ev 171018
Value f5653(Value n3_45865) { 
return glue({n3_45865, TX(3222), (less(n3_45865, Value(1.0), 1) ? TX(295) : TX(2))});
}
// function 172290
Value w5715(const Call& c) { (void)c;     Value a2_46086 = c[0]; Value b_46087 = c[1]; 
return add(a2_46086, b_46087);
}
// function 174620
Value w5887(const Call& c) { (void)c;   const Value q2_46664 = c.fn->held_()[0];  Value i_46691 = c[0]; 
return Value((!equal(get(q2_46664, NM(2328), SITE(55536)), TX(3641)) || !equal(i_46691, Value(19.0))));
}
// go4 174705
Value f5899(Value id_46732, Value e_46728, Value s2_46727) { Globals& G = *now_; 
Value f3_46733 = ({ const Value t87165[] = {e_46728, id_46732}; call(G.fieldOf_5934, undefined, t87165, uint32_t(2)); }); Value p_46734 = ({ const Value t87166[] = {s2_46727, id_46732}; call(G.person5_5828, undefined, t87166, uint32_t(2)); });
return ({ const Value t87167[] = {s2_46727, id_46732, get(e_46728, NM(1450), SITE(55647)), made(SHAPE(952), {({ const Value t87168 = get(e_46728, NM(2290), SITE(55648)); !truthy(t87168) ? t87168 : Value(!truthy(get(e_46728, NM(211), SITE(55649)))); }), Value((truthy(f3_46733) ? ({ double t87179 = ({ double t87173 = ({ Value t87171 = ({ Value t87170 = get(({ Value t87169 = G.T5_5725; element(t87169, get(f3_46733, NM(495), SITE(55650))); }), NM(2021), SITE(55651)); element(t87170, get(e_46728, NM(1450), SITE(55652))); }); (num(t87171) * num(get(f3_46733, NM(152), SITE(55653)))); }); (t87173 * num(({ const Value t87172[] = {s2_46727, e_46728, get(f3_46733, NM(495), SITE(55654)), get(e_46728, NM(1450), SITE(55655))}; call(G.flatK_5815, undefined, t87172, uint32_t(4)); }))); }); (t87179 / ({ double t87178 = ({ Value t87176 = ({ Value t87175 = get(({ Value t87174 = G.T5_5725; element(t87174, get(p_46734, NM(495), SITE(55656))); }), NM(2021), SITE(55657)); element(t87175, get(e_46728, NM(1450), SITE(55658))); }); (num(t87176) * num(get(p_46734, NM(442), SITE(55659)))); }); (t87178 * num(({ const Value t87177[] = {s2_46727, e_46728, get(p_46734, NM(495), SITE(55660)), get(e_46728, NM(1450), SITE(55661))}; call(G.flatK_5815, undefined, t87177, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_8254, undefined, t87167, uint32_t(4)); });
}
// function 174713
Value w5902(const Call& c) { Globals& G = *now_; (void)c;     Value m3_46742 = c[0]; Value x_46743 = c[1]; 
return Value((num(m3_46742) / ({ Value t87236 = ((equal(get(({ Value t87233 = G.FAULTS_5742; element(t87233, get(x_46743, NM(116), SITE(55722))); }), NM(1945), SITE(55723)), TX(3027)) || equal(get(({ Value t87234 = G.FAULTS_5742; element(t87234, get(x_46743, NM(116), SITE(55724))); }), NM(1945), SITE(55725)), TX(3028))) ? get(({ Value t87232 = G.FAULTS_5742; element(t87232, get(x_46743, NM(116), SITE(55720))); }), NM(746), SITE(55721)) : Value(1.0)); Jpow(num(t87236), (3.0 * num(({ const Value t87235 = get(x_46743, NM(127), SITE(55726)); !t87235.none() ? t87235 : Value(1.0); })))); })));
}
// function 175509
Value w5999(const Call& c) { Globals& G = *now_; (void)c;     Value i_47054 = c[0]; 
return element(get(element(G.T5_5725, i_47054), NM(2021), SITE(57225)), 2.0);
}
// function 176672
Value w6075(const Call& c) { (void)c;     Value p2_47336 = c[0]; 
(void)({ const Value t89349 = p2_47336; ({ const Value t89350[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(4179), Value(0.035)}; invoke(t89349, NM(117), SITE(57636), t89350, uint32_t(3)); }); });
for (Walk t89351(listed({Value((-0.12)), Value(0.12)})); t89351.next();) { Value q2_47337 = t89351.now();
for (Walk t89352(listed({Value((-0.022)), Value(0.022)})); t89352.next();) { Value e_47338 = t89352.now();
(void)({ const Value t89353 = p2_47336; ({ const Value t89354[] = {q2_47337, e_47338, Value(0.024), TX(4179), Value(0.0)}; invoke(t89353, NM(171), SITE(57637), t89354, uint32_t(5)); }); });
}
}
return undefined;
}
// dim15 178130
Value f6183(Value c2_47748, Value d_47742) { Globals& G = *now_; 
return ({ const Value t90261[] = {({ const Value t90262 = c2_47748; ({ const Value t90263[] = {Value(function(w6184, "", 1, {d_47742}, 2))}; invoke(t90262, NM(16), SITE(58182), t90263, uint32_t(1)); }); })}; call(G.css10_6097, undefined, t90261, uint32_t(1)); });
}
// view 178463
Value w6218(const Call& c) { (void)c;   const Value near15_47860 = c.fn->held_()[0]; const Value all6_47861 = c.fn->held_()[1];  Value t_47862 = c[0]; 
return (less(t_47862, Value(8.7), 0) ? near15_47860 : all6_47861);
}
// function 179590
Value w6283(const Call& c) { (void)c;     Value p2_48121 = c[0]; 
(void)({ const Value t91433 = p2_48121; ({ const Value t91434[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(4544)}; invoke(t91433, NM(61), SITE(58803), t91434, uint32_t(5)); }); });
(void)({ const Value t91435 = p2_48121; ({ const Value t91436[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(4545)}; invoke(t91435, NM(61), SITE(58804), t91436, uint32_t(5)); }); });
return undefined;
}
// function 179720
Value w6315(const Call& c) { (void)c;   const Value e_48166 = c.fn->held_()[0];  Value p3_48171 = c[0]; 
return f2035(p3_48171, e_48166, made(SHAPE(1038), {Value(0.0), Value(1.0)}));
}
// function 179984
Value w6334(const Call& c) { (void)c;     Value p2_48214 = c[0]; 
(void)({ const Value t91748 = p2_48214; ({ const Value t91749[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4635)}; invoke(t91748, NM(61), SITE(58982), t91749, uint32_t(5)); }); });
(void)({ const Value t91750 = p2_48214; ({ const Value t91751[] = {TX(4636), Value(0.08), Value(0.055), Value(0.034), TX(4377)}; invoke(t91750, NM(174), SITE(58983), t91751, uint32_t(5)); }); });
(void)({ const Value t91752 = p2_48214; ({ const Value t91753[] = {TX(4637), Value(0.08), Value(0.03), Value(0.014), TX(4550)}; invoke(t91752, NM(174), SITE(58984), t91753, uint32_t(5)); }); });
(void)({ const Value t91754 = p2_48214; ({ const Value t91755[] = {TX(4638), Value(0.08), Value(0.01), Value(0.014), TX(4550)}; invoke(t91754, NM(174), SITE(58985), t91755, uint32_t(5)); }); });
return undefined;
}
// view 180794
Value w6378(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48340 = c.fn->held_()[0];  Value t_48343 = c[0]; 
return (less(t_48343, Value(7.2), 0) ? listed({Value((num(X_48340) - 0.1)), Value(1.0), ({ const Value t92147[] = {Value(1.5), Value(1.75), ({ const Value t92148[] = {t_48343, Value(0.0), Value(6.0)}; call(G.S37_6195, undefined, t92148, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92147, uint32_t(3)); })}) : (less(t_48343, Value(12.2), 0) ? listed({({ const Value t92149[] = {add(X_48340, Value(0.16)), add(X_48340, Value(0.34)), ({ const Value t92150[] = {t_48343, Value(9.6), Value(10.8)}; call(G.S37_6195, undefined, t92150, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92149, uint32_t(3)); }), ({ const Value t92151[] = {Value(1.02), Value(0.66), ({ const Value t92152[] = {t_48343, Value(9.6), Value(10.8)}; call(G.S37_6195, undefined, t92152, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92151, uint32_t(3)); }), ({ const Value t92153[] = {Value(5.4), Value(5.8), ({ const Value t92154[] = {t_48343, Value(9.6), Value(10.8)}; call(G.S37_6195, undefined, t92154, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92153, uint32_t(3)); })}) : listed({X_48340, Value(1.0), Value(1.7)})));
}
// hot3 181021
double f6424(Value t_48500, double dies_48495) { Globals& G = *now_; 
return ({ double t92396 = (0.9 * num(({ const Value t92394[] = {t_48500, Value(2.6), Value(dies_48495)}; call(G.S37_6195, undefined, t92394, uint32_t(3)); }))); (t92396 * (1.0 - (0.75 * num(({ const Value t92395[] = {t_48500, Value(dies_48495), Value((dies_48495 + 5.0))}; call(G.S37_6195, undefined, t92395, uint32_t(3)); }))))); });
}
// caught 181160
Value f6480(Value c2_48656) { Globals& G = *now_; 
const Value t92661 = c2_48656; needObject(t92661); Value P15_48657 = get(t92661, NM(876), SITE(59537)); Value G22_48658 = get(t92661, NM(703), SITE(59538)); double hit3_48659 = 1.3; double len3_48662 = 13.6; Value d_48663 = ({ const Value t92662[] = {TX(4719), Value((num(get(G22_48658, NM(186), SITE(59539))) - 0.25)), made(SHAPE(1078), {Value(4.0), Value(1.0), made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t92662, uint32_t(3)); });
(void)({ const Value t92671 = ({ const Value t92669 = ({ const Value t92667 = ({ const Value t92665 = ({ const Value t92663 = d_48663; ({ const Value t92664[] = {Value((num(get(G22_48658, NM(394), SITE(59540))) - 0.45)), Value(0.9)}; invoke(t92663, NM(1127), SITE(59541), t92664, uint32_t(2)); }); }); ({ const Value t92666[] = {Value(1.0)}; invoke(t92665, NM(169), SITE(59542), t92666, uint32_t(1)); }); }); ({ const Value t92668[] = {TX(500), Value(0.8)}; invoke(t92667, NM(1131), SITE(59543), t92668, uint32_t(2)); }); }); ({ const Value t92670[] = {TX(1121), Value(40.0), made(SHAPE(181), {TX(1074)})}; invoke(t92669, NM(1131), SITE(59544), t92670, uint32_t(3)); }); }); invoke(t92671, NM(101), SITE(59545), nullptr, uint32_t(0)); });
return made(SHAPE(1041), {Value(len3_48662), listed({Value(9.6)}), Value(function(w6483, "view", 1, {P15_48657, G22_48658}, 2)), Value(array()), listed({listed({Value(0.0), TX(4721), Value(0.0), Value(0.6), Value((hit3_48659 + 1.26))}), listed({Value((hit3_48659 + 0.02)), TX(4709), Value(5.0), Value(0.1), Value((hit3_48659 + 0.88))}), listed({Value((hit3_48659 + 0.02)), TX(4722), Value(4.0), Value(0.15)}), listed({Value((hit3_48659 + 0.9)), TX(4246), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(1419), Value(3.0)})}), Value(function(w6484, "at", 1, {P15_48657, G22_48658, Value(hit3_48659), d_48663}, 0))});
}
Value w6480(const Call& c) { (void)c;  return Value(f6480(c[0])); }
// at 181563
Value w6560(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_48989 = c.fn->held_()[0]; const double fl_48994 = num(c.fn->held_()[1]); const Value hy2_48990 = c.fn->held_()[2]; const double R6_48991 = num(c.fn->held_()[3]); const Value c2_48984 = c.fn->held_()[4]; const Value mx_48992 = c.fn->held_()[5]; const Value pose4_48993 = c.fn->held_()[6]; const Value up6_48988 = c.fn->held_()[7]; const Value n3_48986 = c.fn->held_()[8]; const Value w_48987 = c.fn->held_()[9]; const Value G22_48985 = c.fn->held_()[10];  Value t_48995 = c[0]; 
double cal_48996 = ({ Value t93297 = ({ const Value t93295[] = {t_48995, Value(0.7), Value(1.25)}; call(G.S39_6253, undefined, t93295, uint32_t(3)); }); (num(t93297) * (1.0 - num(({ const Value t93296[] = {t_48995, Value(2.9), Value(3.3)}; call(G.S39_6253, undefined, t93296, uint32_t(3)); })))); }); Value old3_48997 = ({ const Value t93298[] = {t_48995, Value(1.4), Value(1.95)}; call(G.S39_6253, undefined, t93298, uint32_t(3)); }); Value put7_48998 = ({ const Value t93299[] = {t_48995, Value(2.1), Value(2.7)}; call(G.S39_6253, undefined, t93299, uint32_t(3)); }); Value ox_48999 = ({ const Value t93300[] = {hx7_48989, Value(fl_48994), old3_48997}; call(G.mix26_6249, undefined, t93300, uint32_t(3)); }); Value oy_49000 = ({ const Value t93301[] = {hy2_48990, Value((0.03 + R6_48991)), Value(Jpow(num(({ const Value t93302[] = {Value(((num(t_48995) - 1.4) / 0.53))}; call(G.clamp51_6250, undefined, t93302, uint32_t(1)); })), 2.0))}; call(G.mix26_6249, undefined, t93301, uint32_t(3)); }); Value m3_49001 = ({ Value t93303 = get(c2_48984, NM(425), SITE(59954)); Value t93304 = listed({listed({Value(0.0), mx_48992, pose4_48993, made(SHAPE(181), {TX(4241)})}), listed({Value(0.7), mx_48992, TX(4243)}), listed({Value(3.35), mx_48992, pose4_48993, made(SHAPE(181), {(equal(get(c2_48984, NM(425), SITE(59955)), TX(3160)) ? TX(3364) : TX(4241))})}), listed({Value(4.4), mx_48992, TX(4243)})}); f6108(t_48995, t93303, t93304, made(SHAPE(272), {Value((-1.0))})); });
if (truthy(({ const bool t93306 = less(t_48995, Value(0.7), 0); t93306 ? Value(t93306) : ({ const Value t93305[] = {t_48995, Value(3.35), Value(4.4)}; call(G.on9_6254, undefined, t93305, uint32_t(3)); }); }))) {
(void)({ Value t93309 = add(hx7_48989, Value(0.1)); f6109(m3_49001, t93309, ({ Value t93308 = add(hy2_48990, Value(0.1)); add(t93308, Value((0.04 * num(({ const Value t93307[] = {(equal(get(c2_48984, NM(425), SITE(59956)), TX(3160)) ? Value(Jmin(num(t_48995), 4.05)) : t_48995), Value((less(t_48995, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_6030, undefined, t93307, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_48995, Value(1.3), 0)) {
(void)({ double t93310 = (num(hx7_48989) - 0.02); f6109(m3_49001, Value(t93310), add(add(hy2_48990, Value(0.12)), Value((cal_48996 * 0.1))), undefined); });
} else {
if (less(t_48995, Value(2.05), 0)) {
(void)({ double t93312 = ({ Value t93311 = add(ox_48999, Value((R6_48991 * 0.8))); Jmax(num(t93311), (num(mx_48992) - 0.72)); }); f6109(m3_49001, Value(t93312), Value(Jmax(num(oy_49000), 0.4)), made(SHAPE(1011), {Value(1.0)})); });
} else {
if (less(t_48995, Value(2.75), 0)) {
(void)({ Value t93315 = ({ const Value t93313[] = {Value((num(mx_48992) - 0.3)), add(hx7_48989, Value((R6_48991 * 0.8))), put7_48998}; call(G.mix26_6249, undefined, t93313, uint32_t(3)); }); Value t93316 = ({ const Value t93314[] = {Value(0.55), hy2_48990, put7_48998}; call(G.mix26_6249, undefined, t93314, uint32_t(3)); }); f6109(m3_49001, t93315, t93316, made(SHAPE(1011), {Value(1.0)})); });
} else {
(void)({ Value t93317 = add(hx7_48989, Value(R6_48991)); f6109(m3_49001, t93317, add(hy2_48990, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(1118), {made(SHAPE(1119), {up6_48988, listed({n3_48986}), ({ Obj* t93318 = object(1); { const Name k_ = nameOf(n3_48986); t93318->put(k_, made(SHAPE(1120), {Value(cal_48996), Value(((less(t_48995, Value(1.4), 0) || less(t_48995, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_48995, Value(2.0), 1))})); } Value{t93318}; })}), up6_48988, up6_48988, listed({m3_49001}), Value(array()), listed({Value(function(w6561, "", 1, {t_48995, old3_48997, Value(fl_48994), Value(R6_48991), ox_48999, oy_49000, mx_48992, hx7_48989, put7_48998, hy2_48990, w_48987, G22_48985, n3_48986, c2_48984}, 2))})});
}
// function 181623
Value w6577(const Call& c) { Globals& G = *now_; (void)c;   const Value what_49039 = c.fn->held_()[0]; const Value ex_49041 = c.fn->held_()[1]; const Value t_49046 = c.fn->held_()[2]; const double out10_49047 = num(c.fn->held_()[3]); const bool big4_49044 = truthy(c.fn->held_()[4]); const Value hx7_49049 = c.fn->held_()[5]; const Value G22_49040 = c.fn->held_()[6]; const Value hy2_49050 = c.fn->held_()[7];  Value p_49051 = c[0]; 
if (equal(what_49039, TX(4239))) {
{
(void)({ const Value t93403 = p_49051; ({ const Value t93404[] = {Value((num(ex_49041) - 0.2)), Value(0.0), Value(function(w6578, "", 1, {t_49046}, 2))}; invoke(t93403, NM(664), SITE(59997), t93404, uint32_t(3)); }); });
if (truthy(({ const Value t93405[] = {t_49046, Value(1.0), Value(3.4)}; call(G.on9_6254, undefined, t93405, uint32_t(3)); }))) {
(void)({ const Value t93406 = p_49051; ({ const Value t93407[] = {listed({listed({add(ex_49041, Value(0.02)), Value(0.17)}), listed({add(ex_49041, Value(0.02)), Value(0.1)})}), TX(4244), Value(0.016)}; invoke(t93406, NM(117), SITE(59998), t93407, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out10_49047 <= 0.02)) {
return undefined;
}
if (big4_49044) {
{
(void)({ const Value t93408 = p_49051; ({ const Value t93409[] = {add(hx7_49049, Value((0.75 * num(({ const Value t93410[] = {t_49046, Value(2.0), Value(4.0)}; call(G.S39_6253, undefined, t93410, uint32_t(3)); }))))), Value(0.0), Value(function(w6579, "", 1, {G22_49040}, 2))}; invoke(t93408, NM(664), SITE(59999), t93409, uint32_t(3)); }); });
}
} else {
(void)({ const Value t93411 = p_49051; ({ const Value t93412[] = {hx7_49049, hy2_49050, Value(function(w6581, "", 1, {what_49039, t_49046}, 2))}; invoke(t93411, NM(664), SITE(60000), t93412, uint32_t(3)); }); });
}
return undefined;
}
// function 182643
Value w6657(const Call& c) { (void)c;   const Value R6_49346 = c.fn->held_()[0];  Value v_49355 = c[0]; Value i_49356 = c[1]; 
return Value((num(v_49355) - num(element(get(R6_49346, NM(144), SITE(60307)), i_49356))));
}
// at 184334
Value w6683(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49508 = c.fn->held_()[0]; const Value a2_49500 = c.fn->held_()[1]; const double say6_49501 = num(c.fn->held_()[2]); const Value d_49496 = c.fn->held_()[3]; const bool shut3_49502 = truthy(c.fn->held_()[4]); const Value in__49507 = c.fn->held_()[5]; const Value q2_49499 = c.fn->held_()[6]; const Value c2_49495 = c.fn->held_()[7]; const Value G22_49498 = c.fn->held_()[8]; const Value s2_49506 = c.fn->held_()[9]; const Value P15_49497 = c.fn->held_()[10];  Value t_49509 = c[0]; 
Value m3_49510 = ({ const Value t94199[] = {t_49509, TX(3154), listed({listed({Value(0.0), a2_49500, TX(1379)}), listed({Value(2.3), a2_49500, TX(500)}), listed({Value((say6_49501 + 0.8)), a2_49500, (equal(get(d_49496, NM(101), SITE(60529)), TX(4867)) ? TX(1261) : (equal(get(d_49496, NM(101), SITE(60528)), TX(3488)) ? TX(1442) : TX(1382)))}), listed({Value((say6_49501 + 2.8)), a2_49500, (shut3_49502 ? TX(1237) : TX(1209))})}), made(SHAPE(272), {Value(((less(t_49509, Value(1.0), 0) || (shut3_49502 && less(t_49509, in__49507, 1))) ? (-1.0) : 1.0))})}; call(y_49508, undefined, t94199, uint32_t(4)); }); Value o_49511 = ({ const Value t94200[] = {q2_49499, c2_49495, t_49509, Value(99.0)}; call(G.props_6348, undefined, t94200, uint32_t(4)); }); Value z_49512 = ({ const Value t94201[] = {G22_49498, get(d_49496, NM(302), SITE(60530)), t_49509}; call(G.see2_6353, undefined, t94201, uint32_t(3)); }); Value r4_49513 = ({ const Value t94202 = s2_49506; ({ const Value t94203[] = {t_49509}; invoke(t94202, NM(81), SITE(60531), t94203, uint32_t(1)); }); });
if (truthy(({ const Value t94204 = r4_49513; !truthy(t94204) ? t94204 : Value(less(t_49509, Value((num(in__49507) - 0.8)), 1)); }))) {
(void)({ const double t94205 = 1.0; set(r4_49513, NM(493), Value(t94205), SITE(60532)); t94205; });
}
if ((less(t_49509, Value(1.1), 0) && !shut3_49502)) {
(void)({ double t94207 = (num(get(G22_49498, NM(166), SITE(60533))) - 0.1); f6109(m3_49510, Value(t94207), ({ const Value t94206 = get(G22_49498, NM(2406), SITE(60534)); truthy(t94206) ? t94206 : Value(0.8); }), undefined); });
}
double w_49514 = (shut3_49502 ? (less(t_49509, add(in__49507, Value(0.3)), 0) ? 1.0 : ({ double t94210 = (1.0 - num(({ const Value t94208[] = {t_49509, add(in__49507, Value(0.3)), add(in__49507, Value(2.0))}; call(G.S41_6339, undefined, t94208, uint32_t(3)); }))); Jmax(t94210, (0.16 * num(({ const Value t94209[] = {t_49509, add(in__49507, Value(2.6)), add(in__49507, Value(3.0))}; call(G.S41_6339, undefined, t94209, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(1162), {Value(object()), ({ Arr* t94211 = array(3); spread(t94211, get(o_49511, NM(2413), SITE(60535))); spread(t94211, (truthy(r4_49513) ? listed({r4_49513}) : Value(array()))); t94211->push(m3_49510); Value{t94211}; }), made(SHAPE(1163), {Value(w_49514)}), ({ Arr* t94212 = array(2); spread(t94212, (shut3_49502 ? listed({Value(function(w6684, "", 1, {P15_49497, Value(w_49514)}, 2))}) : Value(array()))); spread(t94212, (shut3_49502 ? Value(array()) : get(o_49511, NM(158), SITE(60536)))); Value{t94212}; }), get(z_49512, NM(433), SITE(60537)), ({ Arr* t94213 = array(3); spread(t94213, get(z_49512, NM(159), SITE(60538))); spread(t94213, get(o_49511, NM(149), SITE(60539))); spread(t94213, ((shut3_49502 && less(t_49509, add(in__49507, Value(3.0)), 1)) ? listed({Value(function(w6686, "", 1, {P15_49497, t_49509, in__49507, d_49496}, 2))}) : Value(array()))); Value{t94213}; })});
}
// view 184499
Value w6722(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49634 = c.fn->held_()[0]; const Value a2_49636 = c.fn->held_()[1];  Value t_49643 = c[0]; 
return listed({Value((num(add(add(get(G22_49634, NM(394), SITE(60737)), a2_49636), Value(1.4))) / 2.0)), ({ const Value t94454[] = {Value(1.5), Value(1.2), ({ const Value t94455[] = {t_49643, Value(2.0), Value(5.0)}; call(G.S42_6365, undefined, t94455, uint32_t(3)); })}; call(G.mix30_6362, undefined, t94454, uint32_t(3)); }), Value(1.12)});
}
// party 184565
Value f6741(Value c2_49717, Value d_49718) { Globals& G = *now_; 
const Value t94531 = c2_49717; needObject(t94531); Value P15_49719 = get(t94531, NM(876), SITE(60777)); Value G22_49720 = get(t94531, NM(703), SITE(60778)); Value a2_49721 = ({ const Value t94532[] = {P15_49719, Value(2.2)}; call(G.spot6_6371, undefined, t94532, uint32_t(2)); }); double tall2_49722 = (((less(get(G22_49720, NM(2406), SITE(60779)), Value(1.3), 1) || less(get(G22_49720, NM(227), SITE(60780)), Value(1.6), 1)) || equal(get(G22_49720, NM(227), SITE(60781)), Value(true))) ? 0.0 : 1.0); double len3_49723 = 13.8; double A3_49724 = 5.3; double B14_49725 = 8.3; Value table11_49726 = add(a2_49721, Value(0.98)); Value view10_49727 = listed({Value((num(add(add(get(G22_49720, NM(394), SITE(60782)), a2_49721), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(1041), {Value(len3_49723), listed({Value(A3_49724), Value(B14_49725)}), Value(function(w6742, "view", 1, {Value(A3_49724), Value(B14_49725), P15_49719, view10_49727}, 2)), listed({listed({Value(0.6), TX(3158), TX(4902)}), listed({Value(2.2), TX(3160), TX(4909)}), listed({Value((B14_49725 + 0.8)), TX(3159), TX(4910)})}), listed({listed({Value(0.2), TX(4897), Value((-2.0))}), listed({Value((B14_49725 + 0.9)), TX(1657), Value(3.0), Value(0.7), Value((B14_49725 + 3.0))}), listed({Value(11.8), TX(1180), Value(0.0), Value(0.6)})}), Value(function(w6743, "at", 1, {Value(B14_49725), G22_49720, Value(tall2_49722), a2_49721, Value(A3_49724), table11_49726, P15_49719, d_49718}, 0))});
}
// function 196130
Value w6875(const Call& c) { (void)c;      
return f6873(TX(1111));
}
// ink 429
Value w6982(const Call& c) { Globals& G = *now_; (void)c;     Value x_50507 = c[0]; Value s2_50508 = c[1]; Value X_50509 = c[2]; Value y_50510 = c[3]; Value t98036 = c[4]; if (t98036.undef()) t98036 = Value(1.0); Value n3_50511 = t98036; 
(void)({ const Value t98037 = x_50507; ({ const Value t98038[] = {s2_50508, X_50509, y_50510}; invoke(t98037, NM(33), SITE(64439), t98038, uint32_t(3)); }); });
Value more8_50512 = ({ const Value t98039[] = {x_50507}; call(G.firm_54, undefined, t98039, uint32_t(1)); });
if (less(more8_50512, Value(0.0), 1)) {
{
Value a2_50513 = get(x_50507, NM(30), SITE(64440));
(void)({ const double t98040 = (num(a2_50513) * num(more8_50512)); set(x_50507, NM(30), Value(t98040), SITE(64441)); t98040; });
{ double i_50514 = 0.0;
for (; less(Value(i_50514), n3_50511, 0); (i_50514 = (i_50514 + 1.0))) {
(void)({ const Value t98042 = x_50507; ({ const Value t98043[] = {s2_50508, X_50509, y_50510}; invoke(t98042, NM(33), SITE(64442), t98043, uint32_t(3)); }); });
} }
(void)({ const Value t98044 = a2_50513; set(x_50507, NM(30), t98044, SITE(64443)); t98044; });
}
}
return undefined;
}
// function 736
Value w7028(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50660 = c[0]; 
Value o_50661 = ({ Arr* t98344 = array(1); spread(t98344, c2_50660); Value{t98344}; });
(void)({ const Value t98349 = ({ const Value t98348 = ({ const Value t98347 = ({ Value t98345 = G.NAMES_88; element(t98345, element(c2_50660, 0.0)); }); truthy(t98347) ? t98347 : ({ Value t98346 = G.SIDE_116; element(t98346, element(c2_50660, 0.0)); }); }); truthy(t98348) ? t98348 : element(c2_50660, 1.0); }); put(o_50661, Value(1.0), t98349); t98349; });
return o_50661;
}
// raced 752
Value w7034(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50669 = c[0]; Value t_50670 = c[1]; Value calm2_50671 = c[2]; Value all__50672 = c[3]; 
Value id_50673 = ({ Value t98374 = ({ Value t98371 = ({ Value t98368 = get(G.U_21, NM(1221), SITE(64745)); add(t98368, get(G.U_21, NM(126), SITE(64746))); }); add(t98371, ({ const Value t98369 = G.U_21; ({ const Value t98370[] = {TX(5299)}; invoke(t98369, NM(91), SITE(64747), t98370, uint32_t(1)); }); })); }); add(t98374, ({ const Value t98372 = G.U_21; ({ const Value t98373[] = {TX(2823)}; invoke(t98372, NM(91), SITE(64748), t98373, uint32_t(1)); }); })); });
if ((!equal(({ Value t98376; t98376 = ({ const Value t98377 = G.ran_93; if (t98377.none()) goto L98375; get(t98377, NM(1137), SITE(64749)); }); L98375: t98376; }), car3_50669) || !equal(get(G.ran_93, NM(80), SITE(64750)), id_50673))) {
{
Value all6_50677 = ({ const Value t98378[] = {car3_50669}; call(G.byKey_89, undefined, t98378, uint32_t(1)); });
(void)(G.ran_93 = made(SHAPE(1262), {car3_50669, id_50673, ({ const Value t98381 = ({ const Value t98379 = G.RUN_91; ({ const Value t98380[] = {Value(0.0), Value(4.0)}; invoke(t98379, NM(74), SITE(64751), t98380, uint32_t(2)); }); }); ({ const Value t98382[] = {Value(function(w7035, "", 1, {all6_50677}, 2))}; invoke(t98381, NM(16), SITE(64752), t98382, uint32_t(1)); }); })}));
}
}
Value dry6_50674 = ({ const Value t98383[] = {t_50670, car3_50669}; call(G.thirsty_92, undefined, t98383, uint32_t(2)); }); double n3_50675 = (equal(get(G.HUD_71, NM(551), SITE(64754)), Value(0.0)) ? 4.0 : (truthy(({ const bool t98384 = equal(get(G.HUD_71, NM(551), SITE(64753)), Value(1.0)); t98384 ? Value(t98384) : all__50672; })) ? 2.0 : 0.0)); Value shot2_50676 = ({ const Value t98387 = ({ const Value t98386 = ({ const Value t98385 = get(G.HUD_71, NM(2289), SITE(64755)); !truthy(t98385) ? t98385 : Value(less(get(G.HUD_71, NM(551), SITE(64756)), Value(0.0), 1)); }); !truthy(t98386) ? t98386 : Value(!truthy(get(G.HUD_71, NM(147), SITE(64757)))); }); !truthy(t98387) ? t98387 : Value(!truthy(all__50672)); });
return ({ Arr* t98388 = array(3); spread(t98388, ({ const Value t98391 = ({ const Value t98389 = get(G.ran_93, NM(207), SITE(64758)); ({ const Value t98390[] = {Value(0.0), Value(n3_50675)}; invoke(t98389, NM(74), SITE(64759), t98390, uint32_t(2)); }); }); ({ const Value t98392[] = {Value(function(w7036, "", 2, {shot2_50676, t_50670, calm2_50671}, 2))}; invoke(t98391, NM(16), SITE(64760), t98392, uint32_t(1)); }); })); spread(t98388, (truthy(({ const Value t98394 = shot2_50676; !truthy(t98394) ? t98394 : Value(!truthy(n3_50675)); })) ? listed({({ const Value t98393[] = {t_50670}; call(G.nitrous_84, undefined, t98393, uint32_t(1)); })}) : Value(array()))); spread(t98388, (truthy(({ const Value t98399 = ({ const bool t98398 = (n3_50675 == 4.0); t98398 ? Value(t98398) : dry6_50674; }); truthy(t98399) ? t98399 : get(G.HUD_71, NM(147), SITE(64765)); })) ? listed({listed({TX(5198), ({ const Value t98395[] = {get(t_50670, NM(2585), SITE(64761))}; call(G.litres_90, undefined, t98395, uint32_t(1)); }), ({ const Value t98396 = G.U_21; ({ const Value t98397[] = {TX(5326)}; invoke(t98396, NM(91), SITE(64762), t98397, uint32_t(1)); }); }), (truthy(dry6_50674) ? get(G.C_30, NM(32), SITE(64763)) : get(G.C_30, NM(39), SITE(64764))), TX(2901)})}) : Value(array()))); Value{t98388}; });
}
// max 1618
Value w7169(const Call& c) { (void)c;     Value r4_51351 = c[0]; 
return Value(((std::ceil(((num(r4_51351) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// back 1721
Value w7178(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_51233 = c.fn->held_()[0];  Value p_51399 = c[0]; Value S44_51400 = c[1]; 
(void)({ const Value t99865 = p_51399; ({ const Value t99866[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5594), TX(5595), Value(1.3)}; invoke(t99865, NM(581), SITE(65982), t99866, uint32_t(5)); }); });
(void)({ const Value t99867 = p_51399; ({ const Value t99868[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5596)}; invoke(t99867, NM(2742), SITE(65983), t99868, uint32_t(5)); }); });
(void)({ const Value t99869 = p_51399; ({ const Value t99870[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5551)}; invoke(t99869, NM(349), SITE(65984), t99870, uint32_t(4)); }); });
(void)({ const Value t99871 = p_51399; ({ const Value t99872[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t99873 = p_51399; ({ const Value t99874[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t99873, NM(312), SITE(65985), t99874, uint32_t(3)); }); })}; invoke(t99871, NM(48), SITE(65986), t99872, uint32_t(5)); }); });
(void)({ const Value t99875 = p_51399; ({ const Value t99876[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5597), TX(5598)}; invoke(t99875, NM(914), SITE(65987), t99876, uint32_t(5)); }); });
(void)({ const Value t99877 = p_51399; ({ const Value t99878[] = {S44_51400, Value(88.0), made(SHAPE(1295), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5599), TX(5599), TX(5600)}), TX(5601)})}; invoke(t99877, NM(2733), SITE(65988), t99878, uint32_t(3)); }); });
(void)({ const Value t99879 = p_51399; ({ const Value t99880[] = {S44_51400, Value(63.0), Value(14.5), TX(5599), made(SHAPE(1296), {ITAL_51233, TX(5531)})}; invoke(t99879, NM(2734), SITE(65989), t99880, uint32_t(5)); }); });
(void)({ const Value t99881 = p_51399; ({ const Value t99882[] = {add(TX(5602), get(S44_51400, NM(2735), SITE(65990))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5603)}; invoke(t99881, NM(440), SITE(65991), t99882, uint32_t(5)); }); });
(void)({ const Value t99883 = p_51399; ({ const Value t99884[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5604), TX(5605)}; invoke(t99883, NM(154), SITE(65992), t99884, uint32_t(7)); }); });
Value names6_51401 = listed({TX(5606), TX(5607), TX(5608), TX(5609), TX(5610)});
(void)({ const Value t99885 = get(self, NM(542), SITE(65993)); ({ const Value t99886[] = {Value(function(w7179, "", 2, {p_51399, names6_51401}, 2))}; invoke(t99885, NM(21), SITE(65994), t99886, uint32_t(1)); }); });
{ double i_51405 = 0.0;
for (; (i_51405 < 3.0); (i_51405 = (i_51405 + 1.0))) {
{
(void)({ const Value t99888 = p_51399; ({ const Value t99889[] = {Value((84.0 + (i_51405 * 17.0))), Value(84.0), Value(4.6), ({ const Value t99890 = p_51399; ({ const Value t99891[] = {Value((84.0 + (i_51405 * 17.0))), Value(84.0), Value(5.0)}; invoke(t99890, NM(1847), SITE(65995), t99891, uint32_t(3)); }); })}; invoke(t99888, NM(349), SITE(65996), t99889, uint32_t(4)); }); });
(void)({ const Value t99892 = p_51399; ({ const Value t99893[] = {TX(415), Value(2.4), Value((84.0 + (i_51405 * 17.0))), Value(84.0), Value((84.0 + (i_51405 * 17.0))), Value(77.0)}; invoke(t99892, NM(49), SITE(65997), t99893, uint32_t(6)); }); });
}
} }
return undefined;
}
// back 2110
Value w7204(const Call& c) { (void)c;   const Value LEAN4_51232 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2]; const Value TOP17_51238 = c.fn->held_()[3]; const Value bodyOf3_51228 = c.fn->held_()[4]; const Value figured_51246 = c.fn->held_()[5]; const Value LEAN0_51236 = c.fn->held_()[6];  Value p_51572 = c[0]; Value S44_51573 = c[1]; Value D11_51574 = c[2]; 
Value K2_51575 = TX(5754); Value B14_51576 = TX(5755);
(void)({ const Value t100441 = p_51572; ({ const Value t100442[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5701), TX(5698), Value(1.4)}; invoke(t100441, NM(581), SITE(66304), t100442, uint32_t(5)); }); });
(void)({ const Value t100443 = p_51572; ({ const Value t100444[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5756), TX(5544)}; invoke(t100443, NM(476), SITE(66305), t100444, uint32_t(7)); }); });

(void)f7205((-89.0), (-4.0), 58.0, 0.9, p_51572);
(void)f7205(28.0, (-2.0), 58.0, (-0.8), p_51572);
(void)({ const Value t100445 = p_51572; ({ const Value t100446[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t100447 = p_51572; ({ const Value t100448[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5757), TX(5758)}; invoke(t100447, NM(335), SITE(66306), t100448, uint32_t(6)); }); }), TX(5759), Value(0.8)}; invoke(t100445, NM(476), SITE(66307), t100446, uint32_t(8)); }); });
(void)({ const Value t100449 = p_51572; ({ const Value t100450[] = {S44_51573, get(S44_51573, NM(24), SITE(66308)), get(S44_51573, NM(130), SITE(66309)), Value(51.6), Value(5.0), TX(5760)}; invoke(t100449, NM(1112), SITE(66310), t100450, uint32_t(6)); }); });
(void)({ const Value t100451 = p_51572; ({ const Value t100452[] = {S44_51573, Value(54.0), made(SHAPE(1298), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K2_51575, K2_51575, K2_51575})})}; invoke(t100451, NM(2733), SITE(66311), t100452, uint32_t(3)); }); });
(void)({ const Value t100453 = p_51572; ({ const Value t100454[] = {S44_51573, Value(37.0), Value(12.5), B14_51576, made(SHAPE(1296), {LEAN4_51232, TX(5761)})}; invoke(t100453, NM(2734), SITE(66312), t100454, uint32_t(5)); }); });
(void)({ const Value t100455 = p_51572; ({ const Value t100456[] = {add(add(TX(5534), get(S44_51573, NM(2735), SITE(66313))), TX(2828)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(4289), made(SHAPE(1299), {Value(38.0)})}; invoke(t100455, NM(440), SITE(66314), t100456, uint32_t(6)); }); });
(void)({ Value t100457 = f7153(D11_51574, TOP17_51238, bodyOf3_51228); f7164(p_51572, 28.0, (-2.0), 58.0, t100457, made(SHAPE(1318), {K2_51575, Value((-126.0)), Value(126.0)}), figured_51246, LEAN0_51236, U2_51227); });
(void)({ const Value t100458 = p_51572; ({ const Value t100459[] = {get(U2_51227, NM(126), SITE(66315)), Value(28.0), Value((-22.0)), Value(8.0), TX(4289)}; invoke(t100458, NM(440), SITE(66316), t100459, uint32_t(5)); }); });
for (Walk t100460(listed({listed({Value((-28.0)), TX(5492)}), listed({Value(25.0), TX(5491)})})); t100460.next();) { const Value t100461 = listOf(t100460.now()); Value y_51582 = element(t100461, 0.0); Value n3_51583 = element(t100461, 1.0);
{
{ double i_51584 = 0.0;
for (; (i_51584 <= 4.0); (i_51584 = (i_51584 + 1.0))) {
{
Value a2_51585 = ({ const Value t100463[] = {Value(((-52.0) + (i_51584 * 26.0)))}; call(clk2_51216, undefined, t100463, uint32_t(1)); }); double c2_51586 = std::cos(num(a2_51585)); double s2_51587 = std::sin(num(a2_51585));
(void)({ const Value t100464 = p_51572; ({ const Value t100465[] = {((less(y_51582, Value(0.0), 0) ? (i_51584 == 4.0) : (i_51584 == 0.0)) ? TX(5761) : K2_51575), Value((truthy(Jmod(i_51584, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_51586 * 27.0))), add(add(y_51582, Value(11.0)), Value((s2_51587 * 27.0))), Value((120.0 + (c2_51586 * 21.0))), add(add(y_51582, Value(11.0)), Value((s2_51587 * 21.0)))}; invoke(t100464, NM(49), SITE(66317), t100465, uint32_t(6)); }); });
}
} }
(void)({ const Value t100466 = p_51572; ({ const Value t100467[] = {n3_51583, Value(120.0), add(y_51582, Value(19.5)), Value(7.0), TX(4289), made(SHAPE(1309), {Value(5.4), Value(34.0)})}; invoke(t100466, NM(440), SITE(66318), t100467, uint32_t(6)); }); });
}
}
{ double i_51588 = 0.0;
for (; (i_51588 < 7.0); (i_51588 = (i_51588 + 1.0))) {
(void)({ const Value t100469 = p_51572; ({ const Value t100470[] = {Value(((-146.0) + (i_51588 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1913), TX(5762), Value(0.8)}; invoke(t100469, NM(476), SITE(66319), t100470, uint32_t(8)); }); });
} }
(void)({ const Value t100471 = p_51572; ({ const Value t100472[] = {TX(5763), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t100471, NM(49), SITE(66320), t100472, uint32_t(12)); }); });
(void)({ const Value t100473 = p_51572; ({ const Value t100474[] = {TX(5764), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t100473, NM(49), SITE(66321), t100474, uint32_t(8)); }); });
return undefined;
}
// function 2991
Value w7275(const Call& c) { (void)c;   const Value p_52097 = c.fn->held_()[0]; const Value v_52100 = c.fn->held_()[1]; const Value on14_52104 = c.fn->held_()[2];  const Value t101787 = listOf(c[0]); Value x_52105 = element(t101787, 0.0); Value y_52106 = element(t101787, 1.0); Value c2_52107 = element(t101787, 2.0); Value i_52108 = c[1]; 
(void)({ const Value t101788 = p_52097; ({ const Value t101789[] = {x_52105, y_52106, Value(7.4), TX(4831)}; invoke(t101788, NM(349), SITE(67104), t101789, uint32_t(4)); }); });
(void)({ const Value t101790 = p_52097; ({ const Value t101791[] = {x_52105, y_52106, Value(6.0), c2_52107, ({ const Value t101792 = get(v_52100, NM(72), SITE(67105)); truthy(t101792) ? t101792 : element(on14_52104, i_52108); }), TX(5986)}; invoke(t101790, NM(133), SITE(67106), t101791, uint32_t(6)); }); });
return undefined;
}
// live 5155
Value w7453(const Call& c) { Globals& G = *now_; (void)c;     Value p_53161 = c[0]; Value S44_53162 = c[1]; Value D11_53163 = c[2]; Value v_53164 = c[3]; 
(void)({ const Value t104009 = p_53161; ({ const Value t104010[] = {get(v_53164, NM(38), SITE(68484)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t104011 = v_53164; ({ const Value t104012[] = {TX(6210), TX(6211)}; invoke(t104011, NM(190), SITE(68485), t104012, uint32_t(2)); }); }), ({ Obj* t104013 = object(2); copyInto(t104013, G.SQUARE_169); t104013->put(NM(1960), Value(27.0)); Value{t104013}; })}; invoke(t104009, NM(2732), SITE(68486), t104010, uint32_t(6)); }); });
(void)({ const Value t104014 = p_53161; ({ const Value t104015[] = {get(v_53164, NM(1110), SITE(68487)), Value(32.5), Value(19.5), Value(12.0), TX(6202), ({ Obj* t104016 = object(3); copyInto(t104016, G.SQUARE_169); t104016->put(NM(174), Value(0.15)); t104016->put(NM(1960), Value(37.0)); Value{t104016}; })}; invoke(t104014, NM(2732), SITE(68488), t104015, uint32_t(6)); }); });
(void)({ const Value t104017 = p_53161; ({ const Value t104018[] = {get(v_53164, NM(2740), SITE(68489)), Value(55.0), Value(37.0), Value(7.6), TX(6212), made(SHAPE(1344), {Value(700.0), Value(20.0)})}; invoke(t104017, NM(39), SITE(68490), t104018, uint32_t(6)); }); });
(void)({ const Value t104019 = p_53161; ({ const Value t104020[] = {Value(0.0), Value(1.0), ({ const Value t104021 = p_53161; ({ const Value t104022[] = {S44_53162, get(v_53164, NM(0), SITE(68491))}; invoke(t104021, NM(1502), SITE(68492), t104022, uint32_t(2)); }); }), TX(5537), Value(79.0), Value(6.0), TX(6204), Value(14.0)}; invoke(t104019, NM(1512), SITE(68493), t104020, uint32_t(8)); }); });
(void)({ const Value t104023 = p_53161; ({ const Value t104024[] = {Value(0.0), Value(1.0), Value(12.0), TX(6213)}; invoke(t104023, NM(349), SITE(68494), t104024, uint32_t(4)); }); });
(void)({ const Value t104025 = p_53161; ({ const Value t104026[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(6214)}; invoke(t104025, NM(48), SITE(68495), t104026, uint32_t(5)); }); });
return undefined;
}
// X 6631
Value w7586(const Call& c) { (void)c;     Value f3_53819 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_53819))));
}
// function 7190
Value w7639(const Call& c) { Globals& G = *now_; (void)c;   const Value last4_54060 = c.fn->held_()[0]; const Value x_54038 = c.fn->held_()[1]; const Value lit8_54074 = c.fn->held_()[2];  Value k_54102 = c[0]; Value i_54103 = c[1]; 
(void)({ const double t107071 = (0.62 * num(({ const Value t107070[] = {Value(((1.0 - num(last4_54060)) * 1.6))}; call(G.clamp2_136, undefined, t107070, uint32_t(1)); }))); set(x_54038, NM(30), Value(t107071), SITE(70697)); t107071; });
for (Walk t107072(({ const Value t107073 = element(lit8_54074, i_54103); truthy(t107073) ? t107073 : Value(array()); })); t107072.next();) { Value f3_54104 = t107072.now();
(void)call(f3_54104, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// on 7619
Value w7694(const Call& c) { Globals& G = *now_; (void)c;     Value p_54365 = c[0]; Value v_54366 = c[1]; Value t_54367 = c[2]; Value c2_54368 = c[3]; Value D11_54369 = c[4]; 
if (truthy(get(D11_54369, NM(484), SITE(71141)))) {
{
(void)({ const Value t107520 = p_54365; ({ const Value t107521[] = {get(v_54366, NM(1110), SITE(71142)), Value(20.0), Value((-2.6)), Value(4.0), TX(6217), G.LEAN_203}; invoke(t107520, NM(2665), SITE(71143), t107521, uint32_t(6)); }); });
(void)({ const Value t107522 = p_54365; ({ const Value t107523[] = {get(G.U_21, NM(126), SITE(71144)), Value(20.0), Value(1.6), Value(1.15), TX(6723)}; invoke(t107522, NM(2777), SITE(71145), t107523, uint32_t(5)); }); });
(void)({ const Value t107524[] = {p_54365, v_54366, Value((-26.0)), Value((-4.0)), Value(10.0), TX(6724), TX(6722), Value(3.1)}; call(G.TEMPS_216, undefined, t107524, uint32_t(8)); });
(void)({ const Value t107525 = D11_54369; ({ const Value t107526[] = {p_54365, TX(5441), Value(20.0), Value(5.4), Value(1.25), TX(6723)}; invoke(t107525, NM(233), SITE(71146), t107526, uint32_t(6)); }); });
return undefined;
}
}
double r4_54370 = 9.2; double y_54371 = (-0.4); double q2_54373 = ({ Value t107527 = get(v_54366, NM(0), SITE(71147)); (num(t107527) / num(get(v_54366, NM(130), SITE(71148)))); });
(void)({ const Value t107528[] = {p_54365, Value(0.0), Value(y_54371), Value(7.9), Value(9.1), f7695(0.0), f7695(({ Value t107529 = get(v_54366, NM(24), SITE(71149)); (num(t107529) / num(get(v_54366, NM(130), SITE(71150)))); })), TX(420)}; call(G.wedge_217, undefined, t107528, uint32_t(8)); });
(void)({ const Value t107530[] = {p_54365, Value(0.0), Value(y_54371), Value(7.9), Value(9.1), f7695(({ Value t107531 = get(v_54366, NM(24), SITE(71151)); (num(t107531) / num(get(v_54366, NM(130), SITE(71152)))); })), f7695(1.0), TX(6725)}; call(G.wedge_217, undefined, t107530, uint32_t(8)); });
if ((q2_54373 > 0.004)) {
(void)({ const Value t107532[] = {p_54365, Value(0.0), Value(y_54371), Value(7.9), Value(9.1), f7695(0.0), f7695(q2_54373), (({ Value t107533 = get(v_54366, NM(0), SITE(71153)); less(t107533, get(v_54366, NM(24), SITE(71154)), 1); }) ? TX(6226) : TX(6229))}; call(G.wedge_217, undefined, t107532, uint32_t(8)); });
}
{ double i_54375 = 0.0;
for (; ({ double t107535 = i_54375; (t107535 <= (num(get(v_54366, NM(130), SITE(71155))) / 1000.0)); }); (i_54375 = (i_54375 + 1.0))) {
{
Value g_54376 = f7695(({ double t107536 = (i_54375 * 1000.0); (t107536 / num(get(v_54366, NM(130), SITE(71156)))); })); double C7_54377 = std::cos(num(g_54376)); double s2_54378 = std::sin(num(g_54376));
(void)({ const Value t107537 = p_54365; ({ const Value t107538[] = {TX(387), Value(0.28), Value((C7_54377 * 7.8)), Value((y_54371 + (s2_54378 * 7.8))), Value((C7_54377 * 9.2)), Value((y_54371 + (s2_54378 * 9.2)))}; invoke(t107537, NM(49), SITE(71157), t107538, uint32_t(6)); }); });
(void)({ const Value t107539 = p_54365; ({ const Value t107540[] = {Value(i_54375), Value((C7_54377 * 6.7)), Value((y_54371 + (s2_54378 * 6.7))), Value(1.05), (({ double t107541 = (i_54375 * 1000.0); less(Value(t107541), get(v_54366, NM(24), SITE(71158)), 3); }) ? TX(5627) : TX(4068)), G.LEAN_203}; invoke(t107539, NM(2665), SITE(71159), t107540, uint32_t(6)); }); });
}
} }
(void)({ const Value t107542 = p_54365; ({ const Value t107543[] = {get(v_54366, NM(38), SITE(71160)), Value(0.0), Value((y_54371 - 0.2)), Value(5.4), TX(6184), made(SHAPE(1321), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t107542, NM(2665), SITE(71161), t107543, uint32_t(6)); }); });
(void)({ const Value t107544 = p_54365; ({ const Value t107545[] = {get(v_54366, NM(1110), SITE(71162)), Value(19.0), Value((-2.6)), Value(4.0), TX(6217), G.LEAN_203}; invoke(t107544, NM(2665), SITE(71163), t107545, uint32_t(6)); }); });
(void)({ const Value t107546 = p_54365; ({ const Value t107547[] = {get(G.U_21, NM(126), SITE(71164)), Value(19.0), Value(1.6), Value(1.15), TX(6723)}; invoke(t107546, NM(2777), SITE(71165), t107547, uint32_t(5)); }); });
(void)({ const Value t107548[] = {p_54365, v_54366, Value((-25.4)), Value((-4.0)), Value(11.0), TX(6724), TX(6722), Value(3.1)}; call(G.TEMPS_216, undefined, t107548, uint32_t(8)); });
(void)({ const Value t107549 = D11_54369; ({ const Value t107550[] = {p_54365, TX(5441), Value(19.0), Value(5.4), Value(1.25), TX(6723)}; invoke(t107549, NM(233), SITE(71166), t107550, uint32_t(6)); }); });
return undefined;
}
// on 7710
Value w7699(const Call& c) { Globals& G = *now_; (void)c;     Value p_54391 = c[0]; Value v_54392 = c[1]; Value t_54393 = c[2]; Value c2_54394 = c[3]; Value D11_54395 = c[4]; 
double n3_54396 = 40.0; double L5_54399 = (({ Value t107582 = get(v_54392, NM(0), SITE(71193)); (num(t107582) / num(get(v_54392, NM(130), SITE(71194)))); }) * n3_54396); double R6_54400 = (({ Value t107583 = get(v_54392, NM(24), SITE(71195)); (num(t107583) / num(get(v_54392, NM(130), SITE(71196)))); }) * n3_54396);
{ double i_54404 = 0.0;
for (; (i_54404 < n3_54396); (i_54404 = (i_54404 + 1.0))) {
{
Value h4_54405 = f7701((i_54404 + 0.5));
(void)({ const Value t107585 = p_54391; ({ const Value t107586[] = {Value(f7700(i_54404, n3_54396)), Value(((-3.6) - num(h4_54405))), Value(((26.4 / n3_54396) * 0.8)), h4_54405, ((i_54404 < L5_54399) ? ((i_54404 >= R6_54400) ? TX(5861) : TX(6731)) : ((i_54404 >= R6_54400) ? TX(6732) : TX(6733)))}; invoke(t107585, NM(120), SITE(71197), t107586, uint32_t(5)); }); });
}
} }
double s2_54401 = std::ceil((num(get(v_54392, NM(130), SITE(71198))) / 8000.0));
{ double i_54406 = 0.0;
for (; ({ double t107588 = i_54406; (t107588 <= (num(get(v_54392, NM(130), SITE(71199))) / 1000.0)); }); (void)(i_54406 = (i_54406 + s2_54401))) {
(void)({ const Value t107589 = p_54391; ({ const Value t107590[] = {Value(i_54406), Value(f7700((({ double t107591 = i_54406; (t107591 / (num(get(v_54392, NM(130), SITE(71200))) / 1000.0)); }) * n3_54396), n3_54396)), Value((-2.4)), Value(1.1), (({ double t107592 = (i_54406 * 1000.0); less(Value(t107592), get(v_54392, NM(24), SITE(71201)), 3); }) ? TX(6734) : TX(6735)), G.LEAN_203}; invoke(t107589, NM(2665), SITE(71202), t107590, uint32_t(6)); }); });
} }
(void)({ const Value t107593 = p_54391; ({ const Value t107594[] = {get(v_54392, NM(1110), SITE(71203)), Value((-2.6)), Value(2.4), Value(5.0), TX(309), G.LEAN_203}; invoke(t107593, NM(2665), SITE(71204), t107594, uint32_t(6)); }); });
(void)({ const Value t107595 = p_54391; ({ const Value t107596[] = {get(G.U_21, NM(126), SITE(71205)), Value((-2.6)), Value(6.2), Value(1.2), TX(6736)}; invoke(t107595, NM(2777), SITE(71206), t107596, uint32_t(5)); }); });
(void)({ const Value t107597 = p_54391; ({ const Value t107598[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_54392, NM(38), SITE(71207)), TX(18)) ? TX(6737) : TX(6738))}; invoke(t107597, NM(476), SITE(71208), t107598, uint32_t(6)); }); });
(void)({ const Value t107599 = p_54391; ({ const Value t107600[] = {get(v_54392, NM(38), SITE(71209)), Value(10.2), Value(2.7), Value(4.4), TX(309), made(SHAPE(1269), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t107599, NM(2665), SITE(71210), t107600, uint32_t(6)); }); });
(void)({ const Value t107601 = p_54391; ({ const Value t107602[] = {TX(5976), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_54392, NM(1592), SITE(71211)), Value(112.0), 1) ? TX(6717) : TX(6736))}; invoke(t107601, NM(1622), SITE(71212), t107602, uint32_t(5)); }); });
(void)({ const Value t107603 = p_54391; ({ const Value t107604[] = {Value(Jround(num(({ const Value t107605 = G.U_21; ({ const Value t107606[] = {TX(5299), get(v_54392, NM(1592), SITE(71213))}; invoke(t107605, NM(267), SITE(71214), t107606, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(6739)}; invoke(t107603, NM(2665), SITE(71215), t107604, uint32_t(5)); }); });
(void)({ const Value t107607 = p_54391; ({ const Value t107608[] = {TX(650), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_54392, NM(710), SITE(71216)), Value(0.12), 0) ? TX(6718) : TX(6736))}; invoke(t107607, NM(1622), SITE(71217), t107608, uint32_t(5)); }); });
(void)({ const Value t107609[] = {p_54391, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_54392, NM(710), SITE(71218)), TX(6739)}; call(G.bar_214, undefined, t107609, uint32_t(7)); });
return undefined;
}
// function 8790
Value w7830(const Call& c) { (void)c;     Value a2_54958 = c[0]; Value b_54959 = c[1]; 
return add(a2_54958, b_54959);
}
// known 9565
Value w7892(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55179 = c[0]; 
if (truthy(get(land2_55179, NM(2855), SITE(72912)))) {
return undefined;
}
(void)({ const bool t109487 = true; set(land2_55179, NM(2855), Value(t109487), SITE(72913)); t109487; });
for (Walk t109488(({ const Value t109490 = global(NM(50), SITE(72914)); ({ const Value t109491[] = {({ const Value t109493 = ({ Value t109492 = G.TOWNS_304; element(t109492, get(land2_55179, NM(80), SITE(72915))); }); truthy(t109493) ? t109493 : Value(object()); })}; invoke(t109490, NM(71), SITE(72916), t109491, uint32_t(1)); }); })); t109488.next();) { const Value t109489 = listOf(t109488.now()); Value id_55180 = element(t109489, 0.0); Value q2_55181 = element(t109489, 1.0);
{
Value R6_55182 = ({ Value t109495; t109495 = ({ const Value t109496 = get(land2_55179, NM(675), SITE(72917)); if (t109496.none()) goto L109494; element(t109496, id_55180); }); L109494: t109495; });
if (!truthy(R6_55182)) {
continue;
}
(void)({ const Value t109498 = R6_55182; Value t109497 = get(t109498, NM(98), SITE(72918)); if (t109497.none()) { t109497 = get(q2_55181, NM(98), SITE(72920)); set(t109498, NM(98), t109497, SITE(72919)); } t109497; });
if (truthy(({ const Value t109499 = get(q2_55181, NM(2856), SITE(72921)); !truthy(t109499) ? t109499 : Value(!truthy(get(R6_55182, NM(691), SITE(72922)))); }))) {
(void)({ const Value t109501 = R6_55182; Value t109500 = get(t109501, NM(2856), SITE(72923)); if (t109500.none()) { t109500 = get(q2_55181, NM(2856), SITE(72925)); set(t109501, NM(2856), t109500, SITE(72924)); } t109500; });
}
}
}
return undefined;
}
// wantOf 9575
Value w7893(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55183 = c[0]; Value R6_55184 = c[1]; Value road7_55185 = c[2]; 
Value a2_55186 = ({ const Value t109506 = ({ Value t109503; t109503 = ({ const Value t109505 = ({ Value t109504 = G.USE_301; element(t109504, get(land2_55183, NM(80), SITE(72926))); }); if (t109505.none()) goto L109502; element(t109505, road7_55185); }); L109502: t109503; }); truthy(t109506) ? t109506 : Value(object()); }); Value b_55187 = ({ const Value t109508 = get(R6_55184, NM(2856), SITE(72927)); truthy(t109508) ? t109508 : ((equal(get(R6_55184, NM(691), SITE(72929)), Value(3.0)) && equal(road7_55185, TX(621))) ? made(SHAPE(1410), {Value(1.0)}) : ((equal(get(R6_55184, NM(691), SITE(72928)), Value(2.0)) && !equal(road7_55185, TX(621))) ? ({ Obj* t109507 = object(1); { const Name k_ = nameOf((equal(road7_55185, TX(492)) ? TX(2301) : TX(6828))); t109507->put(k_, Value(1.0)); } Value{t109507}; }) : null)); });
return (truthy(b_55187) ? b_55187 : a2_55186);
}
// usual 9579
Value w7894(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55188 = c[0]; Value R6_55189 = c[1]; Value road7_55190 = c[2]; 
Value q2_55191 = ({ const Value t109509[] = {land2_55188, R6_55189, road7_55190}; call(G.wantOf_306, undefined, t109509, uint32_t(3)); });
for (Keys t109510(q2_55191); t109510.next();) { Value k_55192 = t109510.now();
if (truthy(({ const bool t109511 = less(element(q2_55191, k_55192), Value(1.0), 3); !t109511 ? Value(t109511) : element(G.SHAPES_292, k_55192); }))) {
return ((equal(road7_55190, TX(492)) && equal(k_55192, TX(6828))) ? TX(2301) : k_55192);
}
}
return ((equal(road7_55190, TX(492)) && equal(get(land2_55188, NM(80), SITE(72930)), TX(191))) ? TX(763) : ({ const Value t109512 = element(G.USUAL_302, road7_55190); truthy(t109512) ? t109512 : TX(763); }));
}
// first 10596
Value w7976(const Call& c) { Globals& G = *now_; (void)c;     Value i_55764 = c[0]; 
return ({ const Value t110640 = element(G.FIRST_379, i_55764); !t110640.none() ? t110640 : Value(0.0); });
}
// back 12791
Value w8183(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56423 = c[0]; 
(void)({ const Value t112679[] = {P15_56423, TX(7031)}; call(G.line_468, undefined, t112679, uint32_t(2)); });
(void)({ const Value t112680[] = {P15_56423, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(7032), Value(true), Value(2.0), TX(6947)}; call(G.lam_7231, undefined, t112680, uint32_t(6)); });
(void)({ const Value t112681 = P15_56423; ({ const Value t112682[] = {({ const Value t112683[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx3_445, undefined, t112683, uint32_t(5)); }), TX(116)}; invoke(t112681, NM(116), SITE(74366), t112682, uint32_t(2)); }); });
(void)({ const Value t112684 = P15_56423; ({ const Value t112685[] = {TX(287), ({ const Value t112686[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx3_445, undefined, t112686, uint32_t(5)); })}; invoke(t112684, NM(133), SITE(74367), t112685, uint32_t(2)); }); });
(void)({ const Value t112687 = P15_56423; ({ const Value t112688[] = {({ const Value t112689[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx3_445, undefined, t112689, uint32_t(5)); }), TX(6947)}; invoke(t112687, NM(129), SITE(74368), t112688, uint32_t(2)); }); });
return undefined;
}
// nose 14029
Value w8276(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56625 = c[0]; 
(void)f130(P15_56625, made(SHAPE(1423), {Value(121.0), Value(48.0), Value(296.0), TX(165), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(119)}), ({ const Value t113920[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t113920, uint32_t(5)); }), Value(1.0)}));
for (Walk t113921(listed({Value(84.0)})); t113921.next();) { Value x_56627 = t113921.now();
{
(void)({ const Value t113922 = P15_56625; ({ const Value t113923[] = {glue({TX(89), x_56627, TX(7099), Value((num(x_56627) - 6.0)), TX(7100)}), Value(3.0), TX(119), Value(1.0)}; invoke(t113922, NM(128), SITE(74725), t113923, uint32_t(4)); }); });
(void)({ const Value t113924 = P15_56625; ({ const Value t113925[] = {({ const Value t113926[] = {Value((num(x_56627) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov3_446, undefined, t113926, uint32_t(3)); }), TX(119)}; invoke(t113924, NM(129), SITE(74726), t113925, uint32_t(2)); }); });
(void)({ const Value t113927 = P15_56625; ({ const Value t113928[] = {TX(117), ({ const Value t113929[] = {Value((num(x_56627) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov3_446, undefined, t113929, uint32_t(3)); })}; invoke(t113927, NM(133), SITE(74727), t113928, uint32_t(2)); }); });
(void)({ const Value t113930 = P15_56625; ({ const Value t113931[] = {TX(143), ({ const Value t113932[] = {add(x_56627, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov3_446, undefined, t113932, uint32_t(3)); })}; invoke(t113930, NM(133), SITE(74728), t113931, uint32_t(2)); }); });
}
}
Value b_56626 = ({ const Value t113933[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_444, undefined, t113933, uint32_t(6)); });
(void)({ const Value t113934 = P15_56625; ({ const Value t113935[] = {b_56626, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t113934, NM(116), SITE(74729), t113935, uint32_t(2)); }); });
(void)({ const Value t113936 = P15_56625; ({ const Value t113937[] = {b_56626, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.35), TX(70), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.22)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t113936, NM(127), SITE(74730), t113937, uint32_t(4)); }); });
(void)({ const Value t113938 = P15_56625; ({ const Value t113939[] = {b_56626, Value(0.9), TX(70), Value(0.6)}; invoke(t113938, NM(117), SITE(74731), t113939, uint32_t(4)); }); });
(void)({ const Value t113940 = P15_56625; ({ const Value t113941[] = {({ const Value t113942[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx3_445, undefined, t113942, uint32_t(5)); }), TX(128)}; invoke(t113940, NM(116), SITE(74732), t113941, uint32_t(2)); }); });
{ double x_56628 = (-120.0);
for (; (x_56628 < 140.0); (void)(x_56628 = (x_56628 + 44.0))) {
(void)({ const Value t113944 = P15_56625; ({ const Value t113945[] = {glue({TX(89), Value(x_56628), TX(7101), Value((x_56628 - 2.0)), TX(1), ({ const Value t113946[] = {Value((100.0 + (x_56628 * 0.05)))}; call(G.N2_442, undefined, t113946, uint32_t(1)); })}), Value(1.0), TX(70), Value(0.3)}; invoke(t113944, NM(117), SITE(74733), t113945, uint32_t(4)); }); });
} }
for (Walk t113947(listed({Value((-144.0)), Value(144.0)})); t113947.next();) { Value x_56629 = t113947.now();
{
(void)({ const Value t113948 = P15_56625; ({ const Value t113949[] = {({ const Value t113950[] = {Value((num(x_56629) - 3.0)), Value(92.0), add(x_56629, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx3_445, undefined, t113950, uint32_t(5)); }), TX(92)}; invoke(t113948, NM(116), SITE(74734), t113949, uint32_t(2)); }); });
{ double y_56630 = 96.0;
for (; (y_56630 < 150.0); (void)(y_56630 = (y_56630 + 18.0))) {
(void)({ const Value t113952 = P15_56625; ({ const Value t113953[] = {({ const Value t113954[] = {Value((num(x_56629) - 3.0)), Value(y_56630), add(x_56629, Value(3.0)), Value((y_56630 + 9.0))}; call(G.bx3_445, undefined, t113954, uint32_t(4)); }), TX(59)}; invoke(t113952, NM(116), SITE(74735), t113953, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// back 15632
Value w8394(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56958 = c[0]; 
(void)({ const Value t115835[] = {P15_56958, ({ const Value t115836[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_447, undefined, t115836, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one_488, undefined, t115835, uint32_t(5)); });
(void)({ const Value t115837 = P15_56958; ({ const Value t115838[] = {({ const Value t115839[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan_447, undefined, t115839, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t115837, NM(116), SITE(75407), t115838, uint32_t(2)); }); });
for (Walk t115840(listed({Value(26.0)})); t115840.next();) { Value x_56959 = t115840.now();
{
(void)({ const Value t115841 = P15_56958; ({ const Value t115842[] = {({ const Value t115843[] = {x_56959, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov3_446, undefined, t115843, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t115841, NM(129), SITE(75408), t115842, uint32_t(2)); }); });
(void)({ const Value t115844 = P15_56958; ({ const Value t115845[] = {({ const Value t115846[] = {x_56959, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov3_446, undefined, t115846, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t115844, NM(129), SITE(75409), t115845, uint32_t(3)); }); });
}
}
(void)({ const Value t115847[] = {P15_56958, TX(60), ({ const Value t115848[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t115848, uint32_t(5)); })}; call(G.strip_564, undefined, t115847, uint32_t(3)); });
(void)({ const Value t115849[] = {P15_56958, TX(143), ({ const Value t115850[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx3_445, undefined, t115850, uint32_t(5)); })}; call(G.strip_564, undefined, t115849, uint32_t(3)); });
(void)({ const Value t115851 = P15_56958; ({ const Value t115852[] = {TX(287), ({ const Value t115853[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx3_445, undefined, t115853, uint32_t(5)); })}; invoke(t115851, NM(133), SITE(75410), t115852, uint32_t(2)); }); });
return undefined;
}
// nose 15840
Value w8411(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57010 = c[0]; 
(void)({ const Value t116051 = P15_57010; ({ const Value t116052[] = {({ const Value t116053[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx3_445, undefined, t116053, uint32_t(5)); }), TX(152)}; invoke(t116051, NM(116), SITE(75471), t116052, uint32_t(2)); }); });
(void)({ const Value t116054 = P15_57010; ({ const Value t116055[] = {({ const Value t116056[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx3_445, undefined, t116056, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t116054, NM(127), SITE(75472), t116055, uint32_t(4)); }); });
(void)({ Value t116058 = ({ const Value t116057[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx3_445, undefined, t116057, uint32_t(5)); }); f97(P15_57010, t116058, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t116059 = P15_57010; ({ const Value t116060[] = {TX(143), ({ const Value t116061[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx3_445, undefined, t116061, uint32_t(5)); })}; invoke(t116059, NM(133), SITE(75473), t116060, uint32_t(2)); }); });
(void)({ const Value t116062 = P15_57010; ({ const Value t116063[] = {({ const Value t116064[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx3_445, undefined, t116064, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t116062, NM(116), SITE(75474), t116063, uint32_t(3)); }); });
return undefined;
}
// nose 15922
Value w8419(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57021 = c[0]; 
(void)({ Value t116139 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_57021, t116139, made(SHAPE(11), {Value(1.0), Value(2.8)})); });
Value d_57022 = ({ const Value t116140[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan_447, undefined, t116140, uint32_t(5)); });
(void)({ const Value t116141 = P15_57021; ({ const Value t116142[] = {d_57022, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116141, NM(116), SITE(75493), t116142, uint32_t(2)); }); });
(void)({ const Value t116143[] = {P15_57021, TX(117), ({ const Value t116144[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx3_445, undefined, t116144, uint32_t(5)); })}; call(G.strip_564, undefined, t116143, uint32_t(3)); });
(void)({ const Value t116145[] = {P15_57021, TX(143), ({ const Value t116146[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx3_445, undefined, t116146, uint32_t(5)); })}; call(G.strip_564, undefined, t116145, uint32_t(3)); });
(void)({ const Value t116147[] = {P15_57021, ({ const Value t116148[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx3_445, undefined, t116148, uint32_t(4)); }), Value(function(w8420, "", 0, {P15_57021}, 2))}; call(G.inside3_452, undefined, t116147, uint32_t(3)); });
(void)({ const Value t116149 = P15_57021; ({ const Value t116150[] = {({ const Value t116151[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx3_445, undefined, t116151, uint32_t(5)); }), TX(165)}; invoke(t116149, NM(116), SITE(75494), t116150, uint32_t(2)); }); });
for (Walk t116152(listed({Value(58.0)})); t116152.next();) { Value x_57023 = t116152.now();
(void)({ const Value t116153 = P15_57021; ({ const Value t116154[] = {glue({TX(89), x_57023, TX(7144), add(x_57023, Value(18.0)), TX(7240)}), Value(5.0), TX(129), Value(1.0)}; invoke(t116153, NM(128), SITE(75495), t116154, uint32_t(4)); }); });
}
(void)f147(P15_57021);
return undefined;
}
// dash 16746
Value w8477(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57197 = c[0]; 
(void)({ const Value t117473 = P15_57197; ({ const Value t117474[] = {({ const Value t117475[] = {TX(7501)}; call(G.s_576, undefined, t117475, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t117473, NM(116), SITE(75938), t117474, uint32_t(2)); }); });
(void)({ const Value t117476 = P15_57197; ({ const Value t117477[] = {({ const Value t117478[] = {TX(7502)}; call(G.s_576, undefined, t117478, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t117476, NM(127), SITE(75939), t117477, uint32_t(4)); }); });
(void)({ const Value t117479 = P15_57197; ({ const Value t117480[] = {({ const Value t117481[] = {TX(7503)}; call(G.s_576, undefined, t117481, uint32_t(1)); }), TX(70)}; invoke(t117479, NM(116), SITE(75940), t117480, uint32_t(2)); }); });
(void)({ const Value t117482 = P15_57197; ({ const Value t117483[] = {({ const Value t117484[] = {TX(7503)}; call(G.s_576, undefined, t117484, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t117482, NM(117), SITE(75941), t117483, uint32_t(4)); }); });
(void)({ const Value t117485 = P15_57197; ({ const Value t117486[] = {TX(7504), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t117485, NM(117), SITE(75942), t117486, uint32_t(4)); }); });
{ double y_57199 = (-29.4);
for (; (y_57199 > (-37.6)); (void)(y_57199 = (y_57199 - 1.9))) {
(void)({ const Value t117488 = P15_57197; ({ const Value t117489[] = {glue({TX(7505), Value(y_57199), TX(7506), Value((y_57199 - 0.1)), TX(7507)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t117488, NM(117), SITE(75943), t117489, uint32_t(4)); }); });
} }
(void)({ const Value t117490 = P15_57197; ({ const Value t117491[] = {({ const Value t117492[] = {TX(7508)}; call(G.s_576, undefined, t117492, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t117490, NM(116), SITE(75944), t117491, uint32_t(2)); }); });
(void)({ const Value t117493 = P15_57197; ({ const Value t117494[] = {({ const Value t117495[] = {TX(7509)}; call(G.s_576, undefined, t117495, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t117493, NM(116), SITE(75945), t117494, uint32_t(2)); }); });
(void)({ const Value t117496 = P15_57197; ({ const Value t117497[] = {({ const Value t117498[] = {TX(7510)}; call(G.s_576, undefined, t117498, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t117496, NM(116), SITE(75946), t117497, uint32_t(3)); }); });
(void)({ const Value t117499 = P15_57197; ({ const Value t117500[] = {({ const Value t117501[] = {TX(7511)}; call(G.s_576, undefined, t117501, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t117499, NM(116), SITE(75947), t117500, uint32_t(2)); }); });
(void)({ const Value t117502 = P15_57197; ({ const Value t117503[] = {({ const Value t117504[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box3_580, undefined, t117504, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t117502, NM(116), SITE(75948), t117503, uint32_t(2)); }); });
(void)({ const Value t117505 = P15_57197; ({ const Value t117506[] = {({ const Value t117507[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box3_580, undefined, t117507, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t117505, NM(116), SITE(75949), t117506, uint32_t(2)); }); });
(void)({ const Value t117508 = P15_57197; ({ const Value t117509[] = {({ const Value t117510[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box3_580, undefined, t117510, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t117508, NM(116), SITE(75950), t117509, uint32_t(2)); }); });
(void)({ const Value t117511 = P15_57197; ({ const Value t117512[] = {({ const Value t117513[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring_579, undefined, t117513, uint32_t(3)); }), TX(70)}; invoke(t117511, NM(116), SITE(75951), t117512, uint32_t(2)); }); });
(void)({ const Value t117514 = P15_57197; ({ const Value t117515[] = {({ const Value t117516[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring_579, undefined, t117516, uint32_t(3)); }), TX(70)}; invoke(t117514, NM(116), SITE(75952), t117515, uint32_t(2)); }); });
for (Walk t117517(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t117517.next();) { Value x_57200 = t117517.now();
{
(void)({ const Value t117518 = P15_57197; ({ const Value t117519[] = {({ const Value t117520[] = {x_57200, Value((-40.4)), Value(1.3)}; call(G.ring_579, undefined, t117520, uint32_t(3)); }), TX(70)}; invoke(t117518, NM(116), SITE(75953), t117519, uint32_t(2)); }); });
(void)({ const Value t117521 = P15_57197; ({ const Value t117522[] = {({ const Value t117523[] = {x_57200, Value((-40.4)), Value(1.3)}; call(G.ring_579, undefined, t117523, uint32_t(3)); }), Value(0.25), TX(129), Value(0.7)}; invoke(t117521, NM(117), SITE(75954), t117522, uint32_t(4)); }); });
}
}
(void)({ const Value t117524 = P15_57197; ({ const Value t117525[] = {({ const Value t117526[] = {TX(7512)}; call(G.s_576, undefined, t117526, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t117524, NM(117), SITE(75955), t117525, uint32_t(4)); }); });
Value H7_57198 = ({ const Value t117527[] = {TX(7513)}; call(G.s_576, undefined, t117527, uint32_t(1)); });
(void)({ const Value t117528 = P15_57197; ({ const Value t117529[] = {H7_57198, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t117528, NM(116), SITE(75956), t117529, uint32_t(2)); }); });
(void)({ const Value t117530 = P15_57197; ({ const Value t117531[] = {H7_57198, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t117530, NM(127), SITE(75957), t117531, uint32_t(4)); }); });
(void)({ const Value t117532 = P15_57197; ({ const Value t117533[] = {({ const Value t117534[] = {TX(7514)}; call(G.s_576, undefined, t117534, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t117532, NM(116), SITE(75958), t117533, uint32_t(2)); }); });
(void)({ const Value t117535 = P15_57197; ({ const Value t117536[] = {({ const Value t117537[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring_579, undefined, t117537, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t117535, NM(116), SITE(75959), t117536, uint32_t(2)); }); });
(void)({ const Value t117538 = P15_57197; ({ const Value t117539[] = {({ const Value t117540[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring_579, undefined, t117540, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t117538, NM(117), SITE(75960), t117539, uint32_t(4)); }); });
(void)({ const Value t117541 = P15_57197; ({ const Value t117542[] = {({ const Value t117543[] = {TX(7515)}; call(G.s_576, undefined, t117543, uint32_t(1)); }), TX(70)}; invoke(t117541, NM(116), SITE(75961), t117542, uint32_t(2)); }); });
(void)({ const Value t117544 = P15_57197; ({ const Value t117545[] = {({ const Value t117546[] = {TX(7516)}; call(G.s_576, undefined, t117546, uint32_t(1)); }), TX(70)}; invoke(t117544, NM(116), SITE(75962), t117545, uint32_t(2)); }); });
(void)({ const Value t117547 = P15_57197; ({ const Value t117548[] = {({ const Value t117549[] = {TX(7517)}; call(G.s_576, undefined, t117549, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117547, NM(116), SITE(75963), t117548, uint32_t(2)); }); });
return undefined;
}
// draw 16777
Value w8478(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57201 = c[0]; 
(void)({ const Value t117550 = P15_57201; ({ const Value t117551[] = {({ const Value t117552[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring_579, undefined, t117552, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t117550, NM(117), SITE(75964), t117551, uint32_t(4)); }); });
(void)({ const Value t117553 = P15_57201; ({ const Value t117554[] = {({ const Value t117555[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring_579, undefined, t117555, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t117553, NM(117), SITE(75965), t117554, uint32_t(4)); }); });
(void)({ const Value t117556 = P15_57201; ({ const Value t117557[] = {({ const Value t117558[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring_579, undefined, t117558, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t117556, NM(117), SITE(75966), t117557, uint32_t(4)); }); });
(void)({ const Value t117559 = P15_57201; ({ const Value t117560[] = {({ const Value t117561[] = {TX(7518)}; call(G.s_576, undefined, t117561, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t117559, NM(129), SITE(75967), t117560, uint32_t(2)); }); });
(void)({ const Value t117562 = P15_57201; ({ const Value t117563[] = {({ const Value t117564[] = {TX(7519)}; call(G.s_576, undefined, t117564, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t117562, NM(129), SITE(75968), t117563, uint32_t(2)); }); });
Value H7_57202 = ({ const Value t117565[] = {TX(7520)}; call(G.m_577, undefined, t117565, uint32_t(1)); });
(void)({ const Value t117566 = P15_57201; ({ const Value t117567[] = {H7_57202, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t117566, NM(116), SITE(75969), t117567, uint32_t(2)); }); });
(void)({ const Value t117568 = P15_57201; ({ const Value t117569[] = {H7_57202, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t117568, NM(127), SITE(75970), t117569, uint32_t(4)); }); });
(void)({ const Value t117570 = P15_57201; ({ const Value t117571[] = {H7_57202, Value(0.35), TX(70), Value(0.8)}; invoke(t117570, NM(117), SITE(75971), t117571, uint32_t(4)); }); });
(void)({ const Value t117572 = P15_57201; ({ const Value t117573[] = {({ const Value t117574[] = {TX(7521)}; call(G.s_576, undefined, t117574, uint32_t(1)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t117572, NM(117), SITE(75972), t117573, uint32_t(4)); }); });
return undefined;
}
// bonnet 18054
Value w8515(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57535 = c[0]; 
Value d_57536 = ({ const Value t120156[] = {TX(8019)}; call(G.s_576, undefined, t120156, uint32_t(1)); });
(void)({ const Value t120157 = P15_57535; ({ const Value t120158[] = {d_57536}; invoke(t120157, NM(116), SITE(76878), t120158, uint32_t(1)); }); });
(void)({ const Value t120159 = P15_57535; ({ const Value t120160[] = {d_57536, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120159, NM(127), SITE(76879), t120160, uint32_t(4)); }); });
(void)({ const Value t120161 = P15_57535; ({ const Value t120162[] = {({ const Value t120163[] = {TX(8020)}; call(G.s_576, undefined, t120163, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120161, NM(117), SITE(76880), t120162, uint32_t(4)); }); });
(void)({ const Value t120164 = P15_57535; ({ const Value t120165[] = {({ const Value t120166[] = {TX(8021)}; call(G.s_576, undefined, t120166, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120164, NM(117), SITE(76881), t120165, uint32_t(4)); }); });
(void)({ const Value t120167 = P15_57535; ({ const Value t120168[] = {({ const Value t120169[] = {TX(8022)}; call(G.s_576, undefined, t120169, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t120167, NM(116), SITE(76882), t120168, uint32_t(3)); }); });
(void)({ const Value t120170 = P15_57535; ({ const Value t120171[] = {({ const Value t120172[] = {TX(8023)}; call(G.s_576, undefined, t120172, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t120170, NM(116), SITE(76883), t120171, uint32_t(3)); }); });
return undefined;
}
// lines 19775
Value w8572(const Call& c) { Globals& G = *now_; (void)c;     Value J4_57792 = c[0]; Value t121160 = c[1]; if (t121160.undef()) t121160 = Value(object()); Value o_57793 = t121160; 
double m3_57794 = (truthy(get(o_57793, NM(802), SITE(77278))) ? 3.0 : 5.0); Value L5_57795 = ({ const Value t121161 = f188(J4_57792, o_57793); ({ const Value t121162[] = {Value(function(w8573, "", 1, {Value(m3_57794), o_57793}, 2))}; invoke(t121161, NM(16), SITE(77279), t121162, uint32_t(1)); }); }); Value runs5_57796 = Value(array());
{ double i_57802 = 0.0;
for (; ({ double t121164 = i_57802; less(Value(t121164), lengthOf(L5_57795, SITE(77280)), 0); }); ) {
{
Value a2_57803 = element(L5_57795, i_57802);
double j_57804 = (i_57802 + 1.0);
while ((((((({ double t121165 = j_57804; less(Value(t121165), lengthOf(L5_57795, SITE(77281)), 0); }) && ({ Value t121166 = get(element(L5_57795, j_57804), NM(271), SITE(77282)); equal(t121166, get(a2_57803, NM(271), SITE(77283))); })) && ({ bool t121167 = !truthy(get(element(L5_57795, j_57804), NM(270), SITE(77284))); (t121167 == !truthy(get(a2_57803, NM(270), SITE(77285)))); })) && !equal(get(element(L5_57795, j_57804), NM(267), SITE(77286)), TX(201))) && !equal(get(a2_57803, NM(267), SITE(77287)), TX(201))) && !truthy(get(element(L5_57795, j_57804), NM(269), SITE(77288))))) {
(j_57804 = (j_57804 + 1.0));
}
Value run9_57805 = ({ const Value t121168 = L5_57795; ({ const Value t121169[] = {Value(i_57802), Value(j_57804)}; invoke(t121168, NM(74), SITE(77289), t121169, uint32_t(2)); }); }); Value on14_57806 = Value(array()); Value lit8_57807 = ({ const Value t121172 = ({ const Value t121170 = run9_57805; ({ const Value t121171[] = {Value(function(w8576, "", 1, {}, 2))}; invoke(t121170, NM(70), SITE(77290), t121171, uint32_t(1)); }); }); ({ const Value t121173[] = {Value(function(w8577, "", 1, {}, 2))}; invoke(t121172, NM(16), SITE(77291), t121173, uint32_t(1)); }); });
(void)(i_57802 = j_57804);
for (Walk t121174(run9_57805); t121174.next();) { Value q2_57810 = t121174.now();
{
Value e_57811 = element(on14_57806, (num(lengthOf(on14_57806, SITE(77292))) - 1.0));
if (truthy(({ const Value t121178 = ({ const Value t121176 = e_57811; !truthy(t121176) ? t121176 : Value(({ Value t121175 = get(e_57811, NM(267), SITE(77293)); equal(t121175, get(q2_57810, NM(267), SITE(77294))); })); }); !truthy(t121178) ? t121178 : Value(({ bool t121177 = !truthy(lengthOf(get(e_57811, NM(2880), SITE(77295)), SITE(77296))); (t121177 == !truthy(get(q2_57810, NM(295), SITE(77297)))); })); }))) {
{
(void)({ const Value t121179 = get(e_57811, NM(117), SITE(77298)); ({ const Value t121180[] = {get(q2_57810, NM(124), SITE(77299))}; invoke(t121179, NM(2), SITE(77300), t121180, uint32_t(1)); }); });
if (truthy(get(q2_57810, NM(295), SITE(77301)))) {
(void)({ const Value t121181 = get(e_57811, NM(2880), SITE(77302)); ({ const Value t121182[] = {get(q2_57810, NM(295), SITE(77303))}; invoke(t121181, NM(2), SITE(77304), t121182, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t121183 = on14_57806; ({ const Value t121184[] = {made(SHAPE(1441), {get(q2_57810, NM(267), SITE(77305)), listed({get(q2_57810, NM(124), SITE(77306))}), (truthy(get(q2_57810, NM(295), SITE(77308))) ? listed({get(q2_57810, NM(295), SITE(77307))}) : Value(array()))})}; invoke(t121183, NM(2), SITE(77309), t121184, uint32_t(1)); }); });
}
}
}
(void)({ const Value t121185 = runs5_57796; ({ const Value t121186[] = {made(SHAPE(1442), {run9_57805, construct(global(NM(679), SITE(77310)), nullptr, uint32_t(0)), ({ const Value t121187 = on14_57806; ({ const Value t121188[] = {Value(function(w8578, "", 1, {}, 2))}; invoke(t121187, NM(16), SITE(77311), t121188, uint32_t(1)); }); }), (truthy(lengthOf(lit8_57807, SITE(77312))) ? ({ const Value t121189[] = {lit8_57807}; call(G.over_645, undefined, t121189, uint32_t(1)); }) : null)})}; invoke(t121185, NM(2), SITE(77313), t121186, uint32_t(1)); }); });
}
} }
return made(SHAPE(1443), {runs5_57796, ({ const Value t121190[] = {({ const Value t121191 = L5_57795; ({ const Value t121192[] = {Value(function(w8579, "", 1, {}, 2))}; invoke(t121191, NM(16), SITE(77314), t121192, uint32_t(1)); }); })}; call(G.over_645, undefined, t121190, uint32_t(1)); })});
}
// function 19776
Value w8574(const Call& c) { (void)c;     Value v_57798 = c[0]; 
return listed({element(v_57798, 0.0), element(v_57798, 1.0), element(v_57798, 2.0), add(element(v_57798, 3.0), Value(0.3)), element(v_57798, 4.0)});
}
// face2 19999
Value w8592(const Call& c) { Globals& G = *now_; (void)c;     Value x_57836 = c[0]; Value y_57837 = c[1]; 
return listed({listed({({ const Value t121251[] = {Value((num(x_57836) - 2.6)), add(y_57837, Value(2.4)), Value(8.7)}; call(G.st2_657, undefined, t121251, uint32_t(3)); }), ({ const Value t121252[] = {add(x_57836, Value(0.7)), add(y_57837, Value(3.0)), Value(8.3)}; call(G.st2_657, undefined, t121252, uint32_t(3)); })}), listed({({ const Value t121253[] = {add(x_57836, Value(1.0)), Value((num(y_57837) - 1.4)), Value(7.6)}; call(G.st2_657, undefined, t121253, uint32_t(3)); }), ({ const Value t121254[] = {add(x_57836, Value(4.4)), Value((num(y_57837) - 7.4)), Value(4.1)}; call(G.st2_657, undefined, t121254, uint32_t(3)); })}), listed({({ const Value t121255[] = {Value((num(x_57836) - 3.0)), Value((num(y_57837) - 2.0)), Value(7.0)}; call(G.st2_657, undefined, t121255, uint32_t(3)); }), ({ const Value t121256[] = {Value((num(x_57836) - 2.6)), Value((num(y_57837) - 8.0)), Value(5.4)}; call(G.st2_657, undefined, t121256, uint32_t(3)); })}), listed({({ const Value t121257[] = {add(x_57836, Value(6.6)), add(y_57837, Value(0.6)), Value(2.4)}; call(G.st2_657, undefined, t121257, uint32_t(3)); }), ({ const Value t121258[] = {add(x_57836, Value(9.4)), Value((num(y_57837) - 2.0)), Value(1.5)}; call(G.st2_657, undefined, t121258, uint32_t(3)); })})});
}
// function 20001
Value w8595(const Call& c) { (void)c;     Value q2_57849 = c[0]; 
return Value(!equal(get(q2_57849, NM(271), SITE(77379)), Value(1.0)));
}
// rear 31340
Value w8986(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59583 = c[0]; 
(void)({ const Value t131859 = P15_59583; ({ const Value t131860[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t131859, NM(150), SITE(81365), t131860, uint32_t(3)); }); });
(void)({ const Value t131861 = P15_59583; ({ const Value t131862[] = {TX(10055), TX(70)}; invoke(t131861, NM(116), SITE(81366), t131862, uint32_t(2)); }); });
Value s2_59584 = TX(10056);
(void)({ const Value t131863 = P15_59583; ({ const Value t131864[] = {s2_59584, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t131863, NM(116), SITE(81367), t131864, uint32_t(2)); }); });
(void)({ const Value t131865 = P15_59583; ({ const Value t131866[] = {s2_59584, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t131865, NM(127), SITE(81368), t131866, uint32_t(4)); }); });
(void)({ const Value t131867 = P15_59583; ({ const Value t131868[] = {s2_59584, Value(0.4), TX(70), Value(0.8)}; invoke(t131867, NM(117), SITE(81369), t131868, uint32_t(4)); }); });
Value half6_59585 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_59586 = ({ Arr* t131869 = array(7); t131869->push(listed({Value(0.0), Value(27.4)})); t131869->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t131869->push(listed({Value(35.6), Value(30.8)})); t131869->push(listed({Value(42.0), Value(33.4)})); t131869->push(listed({Value(47.6), Value(31.2)})); t131869->push(listed({Value(50.0), Value(27.0)})); spread(t131869, half6_59585); Value{t131869}; });
(void)({ const Value t131870[] = {P15_59583, ({ const Value t131871[] = {o_59586}; call(G.hull2_835, undefined, t131871, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(1470), {Value(0.5), Value(0.4)})}; call(G.shell2_839, undefined, t131870, uint32_t(5)); });
(void)({ const Value t131872[] = {P15_59583, TX(10057), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.28)}), listed({Value(0.78), TX(281), Value(0.12)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; call(G.side3_843, undefined, t131872, uint32_t(5)); });
(void)({ const Value t131873 = P15_59583; ({ const Value t131874[] = {TX(10058), Value(0.5), TX(113), Value(0.25)}; invoke(t131873, NM(117), SITE(81370), t131874, uint32_t(4)); }); });
Value g_59587 = ({ const Value t131875[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull2_835, undefined, t131875, uint32_t(1)); });
(void)({ const Value t131876 = P15_59583; ({ const Value t131877[] = {g_59587, TX(70)}; invoke(t131876, NM(116), SITE(81371), t131877, uint32_t(2)); }); });
Value q2_59588 = ({ const Value t131878[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull2_835, undefined, t131878, uint32_t(1)); });
(void)({ const Value t131879 = P15_59583; ({ const Value t131880[] = {q2_59588, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t131879, NM(127), SITE(81372), t131880, uint32_t(4)); }); });
{ double y_59592 = 105.0;
for (; (y_59592 < 123.0); (void)(y_59592 = (y_59592 + 1.7))) {
(void)({ const Value t131882 = P15_59583; ({ const Value t131883[] = {glue({TX(7428), Value(y_59592), TX(10059), Value(y_59592)}), Value(0.15), TX(70), Value(0.4)}; invoke(t131882, NM(117), SITE(81373), t131883, uint32_t(4)); }); });
} }
(void)({ const Value t131884 = P15_59583; ({ const Value t131885[] = {TX(10060), TX(70)}; invoke(t131884, NM(116), SITE(81374), t131885, uint32_t(2)); }); });
(void)({ const Value t131886 = P15_59583; ({ const Value t131887[] = {TX(10061), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t131886, NM(117), SITE(81375), t131887, uint32_t(4)); }); });
(void)({ const Value t131888 = P15_59583; ({ const Value t131889[] = {({ const Value t131890[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131890, uint32_t(5)); }), TX(70)}; invoke(t131888, NM(116), SITE(81376), t131889, uint32_t(2)); }); });
(void)({ const Value t131891 = P15_59583; ({ const Value t131892[] = {TX(10062), Value(0.45), TX(123), Value(0.7)}; invoke(t131891, NM(128), SITE(81377), t131892, uint32_t(4)); }); });
(void)({ const Value t131893 = P15_59583; ({ const Value t131894[] = {({ const Value t131895[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull2_835, undefined, t131895, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.6), TX(113), Value(0.15)}), listed({Value(0.75), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t131893, NM(127), SITE(81378), t131894, uint32_t(4)); }); });
(void)({ const Value t131896 = P15_59583; ({ const Value t131897[] = {TX(10063), Value(0.4), TX(281), Value(0.5)}; invoke(t131896, NM(117), SITE(81379), t131897, uint32_t(4)); }); });
(void)({ const Value t131898 = P15_59583; ({ const Value t131899[] = {TX(10064), Value(0.9), TX(70), Value(0.85)}; invoke(t131898, NM(117), SITE(81380), t131899, uint32_t(4)); }); });
(void)({ const Value t131900 = P15_59583; ({ const Value t131901[] = {TX(10065), Value(0.6), TX(70), Value(0.8)}; invoke(t131900, NM(128), SITE(81381), t131901, uint32_t(4)); }); });
Value t_59589 = TX(10066);
(void)({ const Value t131902 = P15_59583; ({ const Value t131903[] = {t_59589, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t131902, NM(129), SITE(81382), t131903, uint32_t(2)); }); });
(void)({ const Value t131904 = P15_59583; ({ const Value t131905[] = {TX(60), TX(10067), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t131904, NM(133), SITE(81383), t131905, uint32_t(3)); }); });
(void)({ const Value t131906 = P15_59583; ({ const Value t131907[] = {TX(279), TX(10068), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t131906, NM(133), SITE(81384), t131907, uint32_t(3)); }); });
(void)({ const Value t131908 = P15_59583; ({ const Value t131909[] = {TX(279), TX(10069), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t131908, NM(133), SITE(81385), t131909, uint32_t(3)); }); });
if (!truthy(({ const Value t131910[] = {P15_59583, TX(279)}; call(G.on_841, undefined, t131910, uint32_t(2)); }))) {
{
(void)({ const Value t131911 = P15_59583; ({ const Value t131912[] = {TX(10067), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t131911, NM(135), SITE(81386), t131912, uint32_t(4)); }); });
}
}
{ double i_59593 = 0.0;
for (; (i_59593 < 6.0); (i_59593 = (i_59593 + 1.0))) {
(void)({ const Value t131914 = P15_59583; ({ const Value t131915[] = {glue({TX(89), Value((56.0 + (i_59593 * 1.6))), TX(1), Value((82.0 + (i_59593 * 1.7))), TX(124), Value((60.0 + i_59593)), TX(1), Value((83.0 + (i_59593 * 1.4))), TX(67), Value((64.0 + (i_59593 * 0.4))), TX(1), Value((83.4 + (i_59593 * 1.3))), TX(67), Value((70.0 - (i_59593 * 0.3))), TX(1), Value((82.6 + (i_59593 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t131914, NM(128), SITE(81387), t131915, uint32_t(4)); }); });
} }
(void)({ const Value t131916 = P15_59583; ({ const Value t131917[] = {t_59589, Value(0.4), TX(70), Value(0.7)}; invoke(t131916, NM(128), SITE(81388), t131917, uint32_t(4)); }); });
Value r4_59590 = TX(10070);
(void)({ const Value t131918 = P15_59583; ({ const Value t131919[] = {r4_59590, TX(281), Value(0.6)}; invoke(t131918, NM(129), SITE(81389), t131919, uint32_t(3)); }); });
(void)({ const Value t131920 = P15_59583; ({ const Value t131921[] = {TX(144), TX(10071), listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t131920, NM(133), SITE(81390), t131921, uint32_t(3)); }); });
(void)({ const Value t131922 = P15_59583; ({ const Value t131923[] = {TX(143), TX(10072), listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t131922, NM(133), SITE(81391), t131923, uint32_t(3)); }); });
for (Walk t131924(listed({Value(50.0), Value(53.0), Value(56.0)})); t131924.next();) { Value x_59594 = t131924.now();
(void)({ const Value t131925 = P15_59583; ({ const Value t131926[] = {glue({TX(89), x_59594, TX(10073), x_59594, TX(1), Value((58.4 - ((num(x_59594) - 47.0) * 0.08)))}), Value(0.22), listed({Value(96.0), Value(92.0), Value(84.0)}), Value(0.6)}; invoke(t131925, NM(128), SITE(81392), t131926, uint32_t(4)); }); });
}
Value f3_59591 = TX(10074);
(void)({ const Value t131927 = P15_59583; ({ const Value t131928[] = {f3_59591, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.2), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t131927, NM(127), SITE(81393), t131928, uint32_t(4)); }); });
(void)({ const Value t131929 = P15_59583; ({ const Value t131930[] = {f3_59591, Value(0.4), TX(123), Value(0.6)}; invoke(t131929, NM(117), SITE(81394), t131930, uint32_t(4)); }); });
(void)({ const Value t131931 = P15_59583; ({ const Value t131932[] = {({ const Value t131933[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t131933, uint32_t(5)); }), TX(70)}; invoke(t131931, NM(116), SITE(81395), t131932, uint32_t(2)); }); });
(void)({ const Value t131934 = P15_59583; ({ const Value t131935[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t131934, NM(136), SITE(81396), t131935, uint32_t(4)); }); });
(void)({ const Value t131936 = P15_59583; ({ const Value t131937[] = {TX(10075), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t131936, NM(129), SITE(81397), t131937, uint32_t(2)); }); });
(void)({ const Value t131938 = P15_59583; ({ const Value t131939[] = {TX(10076), Value(0.5), TX(123), Value(0.8)}; invoke(t131938, NM(128), SITE(81398), t131939, uint32_t(4)); }); });
(void)({ const Value t131940 = P15_59583; ({ const Value t131941[] = {({ const Value t131942[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_838, undefined, t131942, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t131940, NM(129), SITE(81399), t131941, uint32_t(2)); }); });
(void)({ const Value t131943 = P15_59583; ({ const Value t131944[] = {({ const Value t131945[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_838, undefined, t131945, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t131943, NM(129), SITE(81400), t131944, uint32_t(2)); }); });
(void)({ const Value t131946 = P15_59583; ({ const Value t131947[] = {({ const Value t131948[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_838, undefined, t131948, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.45)})})}; invoke(t131946, NM(135), SITE(81401), t131947, uint32_t(4)); }); });
(void)({ const Value t131949 = P15_59583; ({ const Value t131950[] = {({ const Value t131951[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_838, undefined, t131951, uint32_t(3)); }), TX(70)}; invoke(t131949, NM(129), SITE(81402), t131950, uint32_t(2)); }); });
(void)({ const Value t131952 = P15_59583; ({ const Value t131953[] = {({ const Value t131954[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_838, undefined, t131954, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t131952, NM(128), SITE(81403), t131953, uint32_t(4)); }); });
(void)({ const Value t131955 = P15_59583; ({ const Value t131956[] = {TX(10077), Value(0.35), TX(123), Value(0.4)}; invoke(t131955, NM(128), SITE(81404), t131956, uint32_t(4)); }); });
return undefined;
}
// draw 35588
Value w9204(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60988 = c[0]; Value L5_60989 = c[1]; Value X_60990 = c[2]; 
const Value t139509 = listOf(({ const Value t139508[] = {P15_60988, L5_60989, X_60990, made(SHAPE(1477), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap_926, undefined, t139508, uint32_t(4)); })); Value x_60991 = element(t139509, 0.0); Value y_60992 = element(t139509, 1.0);
if (truthy(get(get(P15_60988, NM(171), SITE(84007)), NM(655), SITE(84008)))) {
(void)({ const Value t139510[] = {P15_60988, Value(0.0), Value(0.0), Value(0.0), add(L5_60989, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_924, undefined, t139510, uint32_t(7)); });
} else {
(void)({ const Value t139511 = P15_60988; ({ const Value t139512[] = {glue({TX(11325), ({ const Value t139513[] = {add(y_60992, Value(4.0))}; call(G.N3_922, undefined, t139513, uint32_t(1)); })}), Value(2.4), TX(92), Value(0.22)}; invoke(t139511, NM(117), SITE(84009), t139512, uint32_t(4)); }); });
}
(void)({ const Value t139514[] = {P15_60988, ({ const Value t139515[] = {Value((num(x_60991) * 0.86)), Value(0.0), Value((num(x_60991) * 0.84)), Value((num(y_60992) - 14.0))}; call(G.two3_935, undefined, t139515, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t139514, uint32_t(4)); });
return undefined;
}
// function 35666
Value w9221(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t139625 = listOf(c[0]); Value u_61054 = element(t139625, 0.0); Value v_61055 = element(t139625, 1.0); Value c2_61056 = element(t139625, 2.0); 
return listed({Value((num(u_61054) * num(get(self, NM(103), SITE(84057))))), v_61055, c2_61056});
}
// strip 35690
Value w9230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_61087 = c[0]; Value h1_61088 = c[1]; Value t139677 = c[2]; if (t139677.undef()) t139677 = Value((-14.0)); Value from4_61089 = t139677; Value t139678 = c[3]; if (t139678.undef()) t139678 = Value(60.0); Value to2_61090 = t139678; 
Value a2_61091 = (truthy(({ const Value t139679 = global(NM(122), SITE(84080)); ({ const Value t139680[] = {h0_61087}; invoke(t139679, NM(785), SITE(84081), t139680, uint32_t(1)); }); })) ? h0_61087 : listed({h0_61087, h0_61087})); Value b_61092 = (truthy(({ const Value t139681 = global(NM(122), SITE(84082)); ({ const Value t139682[] = {h1_61088}; invoke(t139681, NM(785), SITE(84083), t139682, uint32_t(1)); }); })) ? h1_61088 : listed({h1_61088, h1_61088})); double n3_61093 = 6.0; Value q2_61094 = Value(array()); double m3_61095 = Jmin(num(to2_61090), num(add(get(self, NM(57), SITE(84084)), Value(4.0))));
{ double i_61096 = 0.0;
for (; (i_61096 <= n3_61093); (i_61096 = (i_61096 + 1.0))) {
{
double t_61097 = (i_61096 / n3_61093);
(void)({ const Value t139684 = q2_61094; ({ const Value t139685[] = {listed({({ const Value t139686[] = {from4_61089, Value(m3_61095), Value(t_61097)}; call(G.mix5_947, undefined, t139686, uint32_t(3)); }), ({ const Value t139687[] = {element(a2_61091, 0.0), element(a2_61091, 1.0), Value(t_61097)}; call(G.mix5_947, undefined, t139687, uint32_t(3)); }), Value(((i_61096 == 0.0) || (i_61096 == n3_61093)))})}; invoke(t139684, NM(2), SITE(84085), t139685, uint32_t(1)); }); });
}
} }
{ double i_61098 = n3_61093;
for (; (i_61098 >= 0.0); (i_61098 = (i_61098 - 1.0))) {
{
double t_61099 = (i_61098 / n3_61093);
(void)({ const Value t139689 = q2_61094; ({ const Value t139690[] = {listed({({ const Value t139691[] = {from4_61089, Value(m3_61095), Value(t_61099)}; call(G.mix5_947, undefined, t139691, uint32_t(3)); }), ({ const Value t139692[] = {element(b_61092, 0.0), element(b_61092, 1.0), Value(t_61099)}; call(G.mix5_947, undefined, t139692, uint32_t(3)); }), Value(((i_61098 == 0.0) || (i_61098 == n3_61093)))})}; invoke(t139689, NM(2), SITE(84086), t139690, uint32_t(1)); }); });
}
} }
return q2_61094;
}
// function 35804
Value w9257(const Call& c) { (void)c;   const Value u_61229 = c.fn->held_()[0]; const Value v_61230 = c.fn->held_()[1];  const Value t140020 = listOf(c[0]); Value x_61247 = element(t140020, 0.0); Value y_61248 = element(t140020, 1.0); 
return listed({add(u_61229, x_61247), add(v_61230, y_61248)});
}
// speaker2 36110
Value w9276(const Call& c) { (void)c;     Value D11_61311 = c[0]; Value b_61312 = c[1]; Value h4_61313 = c[2]; Value r4_61314 = c[3]; Value t140336 = c[4]; if (t140336.undef()) t140336 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61315 = t140336; 
(void)({ const Value t140337 = D11_61311; ({ const Value t140338[] = {({ const Value t140339 = D11_61311; ({ const Value t140340[] = {b_61312, h4_61313, r4_61314}; invoke(t140339, NM(15), SITE(84438), t140340, uint32_t(3)); }); }), col_61315}; invoke(t140337, NM(116), SITE(84439), t140338, uint32_t(2)); }); });
(void)({ const Value t140341 = D11_61311; ({ const Value t140342[] = {({ const Value t140343 = D11_61311; ({ const Value t140344[] = {b_61312, h4_61313, r4_61314}; invoke(t140343, NM(15), SITE(84440), t140344, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t140341, NM(48), SITE(84441), t140342, uint32_t(4)); }); });
(void)({ const Value t140345 = D11_61311; ({ const Value t140346[] = {({ const Value t140347 = D11_61311; ({ const Value t140348[] = {b_61312, h4_61313, Value((num(r4_61314) * 0.72))}; invoke(t140347, NM(15), SITE(84442), t140348, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140345, NM(48), SITE(84443), t140346, uint32_t(4)); }); });
return undefined;
}
// function 37494
Value w9354(const Call& c) { (void)c;   const double s2_61576 = num(c.fn->held_()[0]); const Value edge7_61579 = c.fn->held_()[1]; const Value n3_61577 = c.fn->held_()[2];  Value y_61591 = c[0]; 
return Value((s2_61576 * num(({ const Value t141915[] = {n3_61577, y_61591}; call(edge7_61579, undefined, t141915, uint32_t(2)); }))));
}
// river 40770
Value w9606(const Call& c) { (void)c;     Value K2_62715 = c[0]; 
return ({ const Value t144027 = get(({ Value t144025 = get(K2_62715, NM(646), SITE(86761)); element(t144025, get(K2_62715, NM(647), SITE(86762))); }), NM(701), SITE(86763)); truthy(t144027) ? t144027 : get(({ Value t144026 = get(K2_62715, NM(646), SITE(86764)); element(t144026, get(K2_62715, NM(649), SITE(86765))); }), NM(701), SITE(86766)); });
}
// VINES 40784
Value w9610(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62734 = c[0]; 
Value go4_62735 = ({ const Value t144047[] = {doy_62734, Value(268.0), Value(292.0)}; call(G.ease_267, undefined, t144047, uint32_t(3)); }); Value off3_62736 = ({ const Value t144048[] = {doy_62734, Value(312.0), Value(326.0)}; call(G.ease_267, undefined, t144048, uint32_t(3)); }); double up6_62737 = ({ Value t144050 = ({ const Value t144049[] = {doy_62734, Value(112.0), Value(150.0)}; call(G.ease_267, undefined, t144049, uint32_t(3)); }); (num(t144050) * (1.0 - num(off3_62736))); }); Value l_62738 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_62739 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w9611, "", 1, {l_62738, g_62739, go4_62735, Value(up6_62737)}, 2));
}
// spikes 41402
Value w9673(const Call& c) { (void)c;     Value P15_63071 = c[0]; Value l_63072 = c[1]; Value q2_63073 = c[2]; 
const Value t144835 = P15_63071; needObject(t144835); Value c2_63074 = get(t144835, NM(186), SITE(87230));
(void)({ const Value t144836 = c2_63074; invoke(t144836, NM(119), SITE(87231), nullptr, uint32_t(0)); });
for (Walk t144837(l_63072); t144837.next();) { const Value t144838 = listOf(t144837.now()); Value a2_63075 = element(t144838, 0.0); Value b_63076 = element(t144838, 1.0); Value w_63077 = element(t144838, 2.0); Value h4_63078 = element(t144838, 3.0);
{
(void)({ const Value t144839 = c2_63074; ({ const Value t144840[] = {({ const Value t144841 = P15_63071; ({ const Value t144842[] = {Value((num(a2_63075) - (num(w_63077) / 2.0)))}; invoke(t144841, NM(477), SITE(87232), t144842, uint32_t(1)); }); }), ({ const Value t144843 = P15_63071; ({ const Value t144844[] = {b_63076}; invoke(t144843, NM(560), SITE(87233), t144844, uint32_t(1)); }); })}; invoke(t144839, NM(326), SITE(87234), t144840, uint32_t(2)); }); });
(void)({ const Value t144845 = c2_63074; ({ const Value t144846[] = {({ const Value t144847 = P15_63071; ({ const Value t144848[] = {Value((num(a2_63075) - (num(w_63077) * 0.4)))}; invoke(t144847, NM(477), SITE(87235), t144848, uint32_t(1)); }); }), ({ const Value t144849 = P15_63071; ({ const Value t144850[] = {add(b_63076, Value((num(h4_63078) * 0.34)))}; invoke(t144849, NM(560), SITE(87236), t144850, uint32_t(1)); }); })}; invoke(t144845, NM(276), SITE(87237), t144846, uint32_t(2)); }); });
(void)({ const Value t144851 = c2_63074; ({ const Value t144852[] = {({ const Value t144853 = P15_63071; ({ const Value t144854[] = {Value((num(a2_63075) - (num(w_63077) * 0.62)))}; invoke(t144853, NM(477), SITE(87238), t144854, uint32_t(1)); }); }), ({ const Value t144855 = P15_63071; ({ const Value t144856[] = {add(b_63076, Value((num(h4_63078) * 0.36)))}; invoke(t144855, NM(560), SITE(87239), t144856, uint32_t(1)); }); })}; invoke(t144851, NM(276), SITE(87240), t144852, uint32_t(2)); }); });
(void)({ const Value t144857 = c2_63074; ({ const Value t144858[] = {({ const Value t144859 = P15_63071; ({ const Value t144860[] = {a2_63075}; invoke(t144859, NM(477), SITE(87241), t144860, uint32_t(1)); }); }), ({ const Value t144861 = P15_63071; ({ const Value t144862[] = {add(b_63076, h4_63078)}; invoke(t144861, NM(560), SITE(87242), t144862, uint32_t(1)); }); })}; invoke(t144857, NM(276), SITE(87243), t144858, uint32_t(2)); }); });
(void)({ const Value t144863 = c2_63074; ({ const Value t144864[] = {({ const Value t144865 = P15_63071; ({ const Value t144866[] = {add(a2_63075, Value((num(w_63077) * 0.62)))}; invoke(t144865, NM(477), SITE(87244), t144866, uint32_t(1)); }); }), ({ const Value t144867 = P15_63071; ({ const Value t144868[] = {add(b_63076, Value((num(h4_63078) * 0.36)))}; invoke(t144867, NM(560), SITE(87245), t144868, uint32_t(1)); }); })}; invoke(t144863, NM(276), SITE(87246), t144864, uint32_t(2)); }); });
(void)({ const Value t144869 = c2_63074; ({ const Value t144870[] = {({ const Value t144871 = P15_63071; ({ const Value t144872[] = {add(a2_63075, Value((num(w_63077) * 0.4)))}; invoke(t144871, NM(477), SITE(87247), t144872, uint32_t(1)); }); }), ({ const Value t144873 = P15_63071; ({ const Value t144874[] = {add(b_63076, Value((num(h4_63078) * 0.34)))}; invoke(t144873, NM(560), SITE(87248), t144874, uint32_t(1)); }); })}; invoke(t144869, NM(276), SITE(87249), t144870, uint32_t(2)); }); });
(void)({ const Value t144875 = c2_63074; ({ const Value t144876[] = {({ const Value t144877 = P15_63071; ({ const Value t144878[] = {add(a2_63075, Value((num(w_63077) / 2.0)))}; invoke(t144877, NM(477), SITE(87250), t144878, uint32_t(1)); }); }), ({ const Value t144879 = P15_63071; ({ const Value t144880[] = {b_63076}; invoke(t144879, NM(560), SITE(87251), t144880, uint32_t(1)); }); })}; invoke(t144875, NM(276), SITE(87252), t144876, uint32_t(2)); }); });
(void)({ const Value t144881 = c2_63074; invoke(t144881, NM(277), SITE(87253), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t144884 = ({ const Value t144882 = P15_63071; ({ const Value t144883[] = {q2_63073}; invoke(t144882, NM(178), SITE(87254), t144883, uint32_t(1)); }); }); set(c2_63074, NM(27), t144884, SITE(87255)); t144884; });
(void)({ const Value t144885 = c2_63074; invoke(t144885, NM(204), SITE(87256), nullptr, uint32_t(0)); });
if (less(get(P15_63071, NM(302), SITE(87257)), Value(1.2), 1)) {
{
(void)({ const Value t144886 = get(P15_63071, NM(633), SITE(87258)); set(c2_63074, NM(289), t144886, SITE(87259)); t144886; });
(void)({ const double t144887 = 0.7; set(c2_63074, NM(290), Value(t144887), SITE(87260)); t144887; });
(void)({ const Value t144888 = c2_63074; invoke(t144888, NM(291), SITE(87261), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 42476
Value w9813(const Call& c) { (void)c;     Value x_63707 = c[0]; 
return ({ const Value t146539 = listed({Value(1.15), Value(1.6), Value(2.0), Value(2.45), Value(2.95), Value(3.4), Value(3.8)}); ({ const Value t146540[] = {Value(function(w9814, "", 2, {x_63707}, 2))}; invoke(t146539, NM(206), SITE(88330), t146540, uint32_t(1)); }); });
}
// foot8 43047
double f9860(double X_63951, Value K2_63920, Value z_63928) { 
return (num(({ const Value t147189 = get(K2_63920, NM(104), SITE(88790)); ({ const Value t147190[] = {Value(X_63951), z_63928}; invoke(t147189, NM(81), SITE(88791), t147190, uint32_t(2)); }); })) - 1.0);
}
// waterfall 43234
Value w9887(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64087 = c[0]; Value i_64088 = c[1]; Value T6_64089 = c[2]; 
const Value t147480 = K2_64087; needObject(t147480); Value c2_64090 = get(t147480, NM(186), SITE(88970)); Value css12_64091 = get(t147480, NM(555), SITE(88971)); Value L5_64092 = get(t147480, NM(207), SITE(88972)); const Value t147481 = T6_64089; needObject(t147481); Value m3_64093 = get(t147481, NM(302), SITE(88973)); Value X_64094 = get(t147481, NM(477), SITE(88974)); Value y_64095 = get(t147481, NM(8), SITE(88975)); Value r4_64096 = get(t147481, NM(61), SITE(88976)); double h4_64097 = (44.0 + (40.0 * num(({ const Value t147482[] = {Value(1.0)}; call(r4_64096, undefined, t147482, uint32_t(1)); })))); double w_64098 = (85.0 + (55.0 * num(({ const Value t147483[] = {Value(2.0)}; call(r4_64096, undefined, t147483, uint32_t(1)); })))); Value foot8_64101 = Value(function(w9890, "foot8", 1, {i_64088, K2_64087, Value(w_64098)}, 2)); double n3_64102 = 16.0;
Value wood5_64104 = ({ const Value t147484 = T6_64089; ({ const Value t147485[] = {(less(get(K2_64087, NM(613), SITE(88977)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t147484, NM(559), SITE(88978), t147485, uint32_t(1)); }); });
(void)({ const Value t147486 = c2_64090; invoke(t147486, NM(119), SITE(88979), nullptr, uint32_t(0)); });
(void)f9891(Value(function(w9892, "", 1, {i_64088, K2_64087, Value(w_64098), Value(h4_64097)}, 2)), 1.0, n3_64102, c2_64090, X_64094, w_64098, m3_64093, y_64095);
(void)f9891(Value(function(w9893, "", 1, {K2_64087, i_64088, Value(w_64098)}, 2)), (-1.0), n3_64102, c2_64090, X_64094, w_64098, m3_64093, y_64095);
(void)({ const Value t147487 = c2_64090; invoke(t147487, NM(277), SITE(88980), nullptr, uint32_t(0)); });
(void)({ const Value t147488 = wood5_64104; set(c2_64090, NM(27), t147488, SITE(88981)); t147488; });
(void)({ const Value t147489 = c2_64090; invoke(t147489, NM(204), SITE(88982), nullptr, uint32_t(0)); });
(void)({ const Value t147490 = get(T6_64089, NM(49), SITE(88983)); set(c2_64090, NM(289), t147490, SITE(88984)); t147490; });
(void)({ const double t147491 = 0.7; set(c2_64090, NM(290), Value(t147491), SITE(88985)); t147491; });
(void)({ const Value t147492 = c2_64090; invoke(t147492, NM(35), SITE(88986), nullptr, uint32_t(0)); });
(void)({ const Value t147493 = c2_64090; const Value t147495 = get(t147493, NM(30), SITE(88987)); const double t147496 = (num(t147495) * 0.5); set(t147493, NM(30), Value(t147496), SITE(88988)); t147496; });
(void)({ const Value t147497 = c2_64090; invoke(t147497, NM(291), SITE(88989), nullptr, uint32_t(0)); });
(void)({ const Value t147498 = c2_64090; invoke(t147498, NM(40), SITE(88990), nullptr, uint32_t(0)); });
(void)({ const Value t147499 = c2_64090; invoke(t147499, NM(119), SITE(88991), nullptr, uint32_t(0)); });
(void)f9891(Value(function(w9894, "", 1, {foot8_64101, Value(h4_64097), i_64088, K2_64087, Value(w_64098)}, 2)), 1.0, n3_64102, c2_64090, X_64094, w_64098, m3_64093, y_64095);
(void)f9891(foot8_64101, (-1.0), n3_64102, c2_64090, X_64094, w_64098, m3_64093, y_64095);
(void)({ const Value t147500 = c2_64090; invoke(t147500, NM(277), SITE(88992), nullptr, uint32_t(0)); });
(void)({ const Value t147503 = ({ const Value t147501 = T6_64089; ({ const Value t147502[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t147501, NM(559), SITE(88993), t147502, uint32_t(1)); }); }); set(c2_64090, NM(27), t147503, SITE(88994)); t147503; });
(void)({ const Value t147504 = c2_64090; invoke(t147504, NM(204), SITE(88995), nullptr, uint32_t(0)); });
(void)({ const Value t147505 = c2_64090; invoke(t147505, NM(35), SITE(88996), nullptr, uint32_t(0)); });
(void)({ const Value t147506 = c2_64090; invoke(t147506, NM(121), SITE(88997), nullptr, uint32_t(0)); });
(void)({ const Value t147512 = ({ const Value t147507[] = {({ const Value t147508 = K2_64087; ({ const Value t147509[] = {({ const Value t147510 = L5_64092; ({ const Value t147511[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t147510, NM(193), SITE(88998), t147511, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t147508, NM(556), SITE(88999), t147509, uint32_t(3)); }); }), Value(0.55)}; call(css12_64091, undefined, t147507, uint32_t(2)); }); set(c2_64090, NM(289), t147512, SITE(89000)); t147512; });
(void)({ const double t147513 = Jmax(0.6, (0.5 * num(m3_64093))); set(c2_64090, NM(290), Value(t147513), SITE(89001)); t147513; });
(void)({ const Value t147514 = TX(225); set(c2_64090, NM(303), t147514, SITE(89002)); t147514; });
(void)({ const Value t147515 = c2_64090; invoke(t147515, NM(119), SITE(89003), nullptr, uint32_t(0)); });
{ double e_64122 = 0.0;
for (; (e_64122 < 26.0); (e_64122 = (e_64122 + 1.0))) {
{
double a2_64123 = ((num(({ const Value t147517[] = {Value(3.0), Value(e_64122)}; call(r4_64096, undefined, t147517, uint32_t(2)); })) - 0.5) * 2.0); double b_64124 = ({ double t147519 = f9888(Value(a2_64123), h4_64097, i_64088); (t147519 * (0.3 + (0.7 * num(({ const Value t147518[] = {Value(4.0), Value(e_64122)}; call(r4_64096, undefined, t147518, uint32_t(2)); }))))); }); double d_64125 = (6.0 + (12.0 * num(({ const Value t147520[] = {Value(5.0), Value(e_64122)}; call(r4_64096, undefined, t147520, uint32_t(2)); }))));
double x_64126 = (a2_64123 * w_64098);
(void)({ const Value t147521 = c2_64090; ({ const Value t147522[] = {add(X_64094, Value((x_64126 * num(m3_64093)))), Value((num(y_64095) - (b_64124 * num(m3_64093))))}; invoke(t147521, NM(326), SITE(89004), t147522, uint32_t(2)); }); });
{ double k_64127 = 1.0;
for (; (k_64127 < 4.0); (k_64127 = (k_64127 + 1.0))) {
{
(void)(x_64126 = ({ double t147525 = x_64126; (t147525 + (2.2 * (num(({ const Value t147524[] = {Value((20.0 + k_64127)), Value(e_64122)}; call(r4_64096, undefined, t147524, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t147526 = c2_64090; ({ const Value t147527[] = {add(X_64094, Value((x_64126 * num(m3_64093)))), Value((num(y_64095) - ((b_64124 - ((d_64125 * k_64127) / 3.0)) * num(m3_64093))))}; invoke(t147526, NM(276), SITE(89005), t147527, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t147528 = c2_64090; invoke(t147528, NM(291), SITE(89006), nullptr, uint32_t(0)); });
(void)({ const Value t147530 = ({ const Value t147529[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css12_64091, undefined, t147529, uint32_t(2)); }); set(c2_64090, NM(27), t147530, SITE(89007)); t147530; });
{ double e_64128 = 0.0;
for (; (e_64128 < 6.0); (e_64128 = (e_64128 + 1.0))) {
{
double a2_64129 = ({ double t147533 = ((-1.0) + (e_64128 / 3.0)); (t147533 + (0.1 * num(({ const Value t147532[] = {Value(30.0), Value(e_64128)}; call(r4_64096, undefined, t147532, uint32_t(2)); })))); }); double b_64130 = f9888(Value(a2_64129), h4_64097, i_64088);
(void)({ const Value t147534 = c2_64090; invoke(t147534, NM(119), SITE(89008), nullptr, uint32_t(0)); });
(void)({ const Value t147535 = c2_64090; ({ const Value t147536[] = {add(X_64094, Value(((a2_64129 * w_64098) * num(m3_64093)))), Value((num(y_64095) - (b_64130 * num(m3_64093))))}; invoke(t147535, NM(326), SITE(89009), t147536, uint32_t(2)); }); });
(void)({ const Value t147537 = c2_64090; ({ const Value t147538[] = {add(X_64094, Value((((a2_64129 * w_64098) + 9.0) * num(m3_64093)))), Value((num(y_64095) - ((b_64130 - 7.0) * num(m3_64093))))}; invoke(t147537, NM(276), SITE(89010), t147538, uint32_t(2)); }); });
(void)({ const Value t147539 = c2_64090; ({ const Value t147540[] = {add(X_64094, Value(((((a2_64129 * w_64098) + 6.0) + (8.0 * num(({ const Value t147541[] = {Value(31.0), Value(e_64128)}; call(r4_64096, undefined, t147541, uint32_t(2)); })))) * num(m3_64093)))), add(y_64095, Value((2.0 * num(m3_64093))))}; invoke(t147539, NM(276), SITE(89011), t147540, uint32_t(2)); }); });
(void)({ const Value t147542 = c2_64090; ({ const Value t147543[] = {add(X_64094, Value((((a2_64129 * w_64098) - 4.0) * num(m3_64093)))), add(y_64095, Value((2.0 * num(m3_64093))))}; invoke(t147542, NM(276), SITE(89012), t147543, uint32_t(2)); }); });
(void)({ const Value t147544 = c2_64090; invoke(t147544, NM(277), SITE(89013), nullptr, uint32_t(0)); });
(void)({ const Value t147545 = c2_64090; invoke(t147545, NM(204), SITE(89014), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t147546 = c2_64090; invoke(t147546, NM(40), SITE(89015), nullptr, uint32_t(0)); });
if (less(get(K2_64087, NM(613), SITE(89016)), Value(0.4), 1)) {
{
Value Q6_64131 = f477(K2_64087, T6_64089, undefined); Value l_64132 = Value(array());
{ double e_64133 = 1.0;
for (; (e_64133 < 20.0); (e_64133 = (e_64133 + 1.0))) {
{
double a2_64134 = ((e_64133 / 10.0) - 1.0);
if (({ double t147548 = f9888(Value(a2_64134), h4_64097, i_64088); (t147548 > (f9889(Value(a2_64134), K2_64087, i_64088, w_64098) + 9.0)); })) {
(void)({ const Value t147549 = l_64132; ({ const Value t147550[] = {listed({Value((a2_64134 * w_64098)), Value(({ double t147552 = f9888(Value(a2_64134), h4_64097, i_64088); (t147552 + ((11.0 + (7.0 * std::fabs(num(({ const Value t147551[] = {get(i_64088, NM(492), SITE(89017)), Value(9.0), Value((a2_64134 * 9.0))}; call(G.noise_269, undefined, t147551, uint32_t(3)); }))))) * (1.0 - (a2_64134 * a2_64134)))); }))})}; invoke(t147549, NM(2), SITE(89018), t147550, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t147553[] = {K2_64087, Q6_64131, l_64132, Value(function(w9895, "", 1, {r4_64096}, 2))}; call(G.cap_1353, undefined, t147553, uint32_t(4)); });
}
}
Value fir2_64105 = get(get(K2_64087, NM(580), SITE(89019)), NM(643), SITE(89020));
(void)({ const Value t147554 = c2_64090; invoke(t147554, NM(119), SITE(89021), nullptr, uint32_t(0)); });
{ double e_64136 = 0.0;
for (; (e_64136 < 15.0); (e_64136 = (e_64136 + 1.0))) {
{
double a2_64137 = ({ double t147557 = ((-1.02) + (e_64136 / 7.0)); (t147557 + (0.08 * num(({ const Value t147556[] = {Value(40.0), Value(e_64136)}; call(r4_64096, undefined, t147556, uint32_t(2)); })))); });
if ((std::fabs(((a2_64137 * w_64098) - 3.0)) > 11.0)) {
(void)({ const Value t147558 = K2_64087; ({ const Value t147559[] = {c2_64090, element(fir2_64105, Jmod(e_64136, 5.0)), add(X_64094, Value(((a2_64137 * w_64098) * num(m3_64093)))), Value((num(y_64095) - ((f9889(Value(a2_64137), K2_64087, i_64088, w_64098) - 0.5) * num(m3_64093)))), Value(((9.0 + (9.0 * num(({ const Value t147560[] = {Value(41.0), Value(e_64136)}; call(r4_64096, undefined, t147560, uint32_t(2)); })))) * num(m3_64093)))}; invoke(t147558, NM(581), SITE(89022), t147559, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t147561 = wood5_64104; set(c2_64090, NM(27), t147561, SITE(89023)); t147561; });
(void)({ const Value t147562 = c2_64090; invoke(t147562, NM(204), SITE(89024), nullptr, uint32_t(0)); });
(void)({ const Value t147563 = get(T6_64089, NM(49), SITE(89025)); set(c2_64090, NM(289), t147563, SITE(89026)); t147563; });
(void)({ const double t147564 = 0.6; set(c2_64090, NM(290), Value(t147564), SITE(89027)); t147564; });
(void)({ const Value t147565 = c2_64090; invoke(t147565, NM(35), SITE(89028), nullptr, uint32_t(0)); });
(void)({ const Value t147566 = c2_64090; const Value t147568 = get(t147566, NM(30), SITE(89029)); const double t147569 = (num(t147568) * 0.5); set(t147566, NM(30), Value(t147569), SITE(89030)); t147569; });
(void)({ const Value t147570 = c2_64090; invoke(t147570, NM(291), SITE(89031), nullptr, uint32_t(0)); });
(void)({ const Value t147571 = c2_64090; invoke(t147571, NM(40), SITE(89032), nullptr, uint32_t(0)); });
bool ice_64106 = less(get(K2_64087, NM(613), SITE(89033)), Value(0.6), 1); double W9_64107 = Jmax(1.6, (3.4 * num(m3_64093))); Value white2_64108 = ({ const Value t147572[] = {({ const Value t147573 = K2_64087; ({ const Value t147574[] = {get(L5_64092, NM(579), SITE(89034)), G.WHITE6_1339, Value((0.25 + (0.62 * num(get(L5_64092, NM(576), SITE(89035))))))}; invoke(t147573, NM(556), SITE(89036), t147574, uint32_t(3)); }); }), Value((ice_64106 ? 0.95 : 0.85))}; call(css12_64091, undefined, t147572, uint32_t(2)); }); double H7_64109 = f9888(Value(0.0), h4_64097, i_64088); double k__64110 = (W9_64107 / num(m3_64093));
(void)({ const Value t147575 = white2_64108; set(c2_64090, NM(27), t147575, SITE(89037)); t147575; });
(void)f9896((-1.0), (H7_64109 + 0.5), (H7_64109 * 0.5), (k__64110 * 0.4), (k__64110 * 0.9), c2_64090, X_64094, r4_64096, m3_64093, y_64095);
(void)({ const Value t147576 = c2_64090; invoke(t147576, NM(119), SITE(89038), nullptr, uint32_t(0)); });
(void)({ const Value t147577 = c2_64090; ({ const Value t147578[] = {add(X_64094, Value((((-1.0) - (k__64110 * 0.5)) * num(m3_64093)))), Value((num(y_64095) - ((H7_64109 * 0.51) * num(m3_64093))))}; invoke(t147577, NM(326), SITE(89039), t147578, uint32_t(2)); }); });
(void)({ const Value t147579 = c2_64090; ({ const Value t147580[] = {add(X_64094, Value((((-1.0) + (k__64110 * 0.5)) * num(m3_64093)))), Value((num(y_64095) - ((H7_64109 * 0.52) * num(m3_64093))))}; invoke(t147579, NM(276), SITE(89040), t147580, uint32_t(2)); }); });
(void)({ const Value t147581 = c2_64090; ({ const Value t147582[] = {add(X_64094, Value(((3.0 + (k__64110 * 0.4)) * num(m3_64093)))), Value((num(y_64095) - ((H7_64109 * 0.485) * num(m3_64093))))}; invoke(t147581, NM(276), SITE(89041), t147582, uint32_t(2)); }); });
(void)({ const Value t147583 = c2_64090; ({ const Value t147584[] = {add(X_64094, Value(((3.0 + (k__64110 * 0.4)) * num(m3_64093)))), Value((num(y_64095) - ((H7_64109 * 0.44) * num(m3_64093))))}; invoke(t147583, NM(276), SITE(89042), t147584, uint32_t(2)); }); });
(void)({ const Value t147585 = c2_64090; ({ const Value t147586[] = {add(X_64094, Value(((3.0 - (k__64110 * 0.4)) * num(m3_64093)))), Value((num(y_64095) - ((H7_64109 * 0.45) * num(m3_64093))))}; invoke(t147585, NM(276), SITE(89043), t147586, uint32_t(2)); }); });
(void)({ const Value t147587 = c2_64090; invoke(t147587, NM(277), SITE(89044), nullptr, uint32_t(0)); });
(void)({ const Value t147588 = c2_64090; invoke(t147588, NM(204), SITE(89045), nullptr, uint32_t(0)); });
(void)f9896(3.0, (H7_64109 * 0.49), 0.0, (k__64110 * 0.7), (k__64110 * 1.7), c2_64090, X_64094, r4_64096, m3_64093, y_64095);
if (!ice_64106) {
{
(void)({ const double t147589 = Jmax(0.6, (0.35 * num(m3_64093))); set(c2_64090, NM(290), Value(t147589), SITE(89046)); t147589; });
(void)({ const Value t147593 = ({ const Value t147590[] = {({ const Value t147591 = K2_64087; ({ const Value t147592[] = {get(L5_64092, NM(579), SITE(89047)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t147591, NM(556), SITE(89048), t147592, uint32_t(3)); }); }), Value(0.5)}; call(css12_64091, undefined, t147590, uint32_t(2)); }); set(c2_64090, NM(289), t147593, SITE(89049)); t147593; });
(void)({ const Value t147594 = c2_64090; invoke(t147594, NM(119), SITE(89050), nullptr, uint32_t(0)); });
{ double e_64148 = 0.0;
for (; (e_64148 < 9.0); (e_64148 = (e_64148 + 1.0))) {
{
Value q2_64149 = ({ Value t147596 = get(K2_64087, NM(502), SITE(89051)); f417(t147596, 0.5, e_64148, Value(9.0), undefined); }); bool lo_64150 = (Jmod(e_64148, 3.0) == 0.0); double b_64151 = (lo_64150 ? (H7_64109 * (1.0 - (0.46 * num(q2_64149)))) : ((H7_64109 * 0.47) * (1.0 - num(q2_64149)))); double a2_64152 = (lo_64150 ? (-1.0) : (3.0 + ({ double t147598 = ((num(({ const Value t147597[] = {Value(52.0), Value(e_64148)}; call(r4_64096, undefined, t147597, uint32_t(2)); })) - 0.5) * k__64110); (t147598 * num(add(Value(0.6), q2_64149))); })));
(void)({ const Value t147599 = c2_64090; ({ const Value t147600[] = {add(X_64094, Value((a2_64152 * num(m3_64093)))), Value((num(y_64095) - (b_64151 * num(m3_64093))))}; invoke(t147599, NM(326), SITE(89052), t147600, uint32_t(2)); }); });
(void)({ const Value t147601 = c2_64090; ({ const Value t147602[] = {add(X_64094, Value((a2_64152 * num(m3_64093)))), Value((num(y_64095) - (Jmax(0.0, (b_64151 - (H7_64109 * 0.06))) * num(m3_64093))))}; invoke(t147601, NM(276), SITE(89053), t147602, uint32_t(2)); }); });
}
} }
(void)({ const Value t147603 = c2_64090; invoke(t147603, NM(291), SITE(89054), nullptr, uint32_t(0)); });
Value mist5_64147 = ({ const Value t147604 = K2_64087; ({ const Value t147605[] = {get(L5_64092, NM(579), SITE(89055)), G.WHITE6_1339, Value(0.6)}; invoke(t147604, NM(556), SITE(89056), t147605, uint32_t(3)); }); });
{ double e_64153 = 0.0;
for (; (e_64153 < 7.0); (e_64153 = (e_64153 + 1.0))) {
{
Value q2_64154 = ({ Value t147607 = get(K2_64087, NM(502), SITE(89057)); f417(t147607, 0.16, e_64153, Value(7.0), undefined); }); Value x_64155 = add(X_64094, Value(((3.0 + ((e_64153 - 3.0) * 2.4)) * num(m3_64093)))); double yy_64156 = (num(y_64095) - ((1.0 + (num(q2_64154) * 11.0)) * num(m3_64093))); double R6_64157 = ((3.0 + (num(q2_64154) * 7.0)) * num(m3_64093));
(void)({ double t147608 = (0.3 * std::sin((M_PI * num(q2_64154)))); f425(c2_64090, x_64155, Value(yy_64156), (R6_64157 * 1.4), mist5_64147, Value(t147608), Value(e_64153)); });
}
} }
}
}
return undefined;
}
// fences 43400
Value w9899(const Call& c) { (void)c;     Value K2_64178 = c[0]; Value i_64179 = c[1]; Value T6_64180 = c[2]; 
const Value t147723 = K2_64178; needObject(t147723); Value c2_64181 = get(t147723, NM(186), SITE(89135)); const Value t147724 = T6_64180; needObject(t147724); Value m3_64182 = get(t147724, NM(302), SITE(89136)); Value X_64183 = get(t147724, NM(477), SITE(89137)); Value y_64184 = get(t147724, NM(8), SITE(89138)); double W9_64185 = 210.0;
(void)({ const Value t147725 = c2_64181; invoke(t147725, NM(119), SITE(89139), nullptr, uint32_t(0)); });
{ double e_64188 = 0.0;
for (; (e_64188 <= 30.0); (e_64188 = (e_64188 + 1.0))) {
{
double u_64189 = ((e_64188 / 15.0) - 1.0);
(void)({ const Value t147727 = c2_64181; ({ const Value t147728[] = {add(X_64183, Value(((u_64189 * W9_64185) * num(m3_64182)))), Value((num(y_64184) - ((f9900(u_64189, i_64179) - 2.0) * num(m3_64182))))}; invoke(t147727, NM(276), SITE(89140), t147728, uint32_t(2)); }); });
}
} }
(void)({ const Value t147729 = c2_64181; ({ const Value t147730[] = {add(X_64183, Value((W9_64185 * num(m3_64182)))), add(y_64184, Value((12.0 * num(m3_64182))))}; invoke(t147729, NM(276), SITE(89141), t147730, uint32_t(2)); }); });
(void)({ const Value t147731 = c2_64181; ({ const Value t147732[] = {Value((num(X_64183) - (W9_64185 * num(m3_64182)))), add(y_64184, Value((12.0 * num(m3_64182))))}; invoke(t147731, NM(276), SITE(89142), t147732, uint32_t(2)); }); });
(void)({ const Value t147733 = c2_64181; invoke(t147733, NM(277), SITE(89143), nullptr, uint32_t(0)); });
(void)({ const Value t147738 = ({ const Value t147734 = K2_64178; ({ const Value t147735[] = {({ const Value t147736 = K2_64178; ({ const Value t147737[] = {get(K2_64178, NM(640), SITE(89144)), get(get(K2_64178, NM(207), SITE(89145)), NM(579), SITE(89146)), get(T6_64180, NM(641), SITE(89147))}; invoke(t147736, NM(556), SITE(89148), t147737, uint32_t(3)); }); })}; invoke(t147734, NM(555), SITE(89149), t147735, uint32_t(1)); }); }); set(c2_64181, NM(27), t147738, SITE(89150)); t147738; });
(void)({ const Value t147739 = c2_64181; invoke(t147739, NM(204), SITE(89151), nullptr, uint32_t(0)); });
(void)({ const Value t147740 = get(T6_64180, NM(49), SITE(89152)); set(c2_64181, NM(289), t147740, SITE(89153)); t147740; });
(void)({ const double t147741 = 0.7; set(c2_64181, NM(290), Value(t147741), SITE(89154)); t147741; });
(void)({ const Value t147742 = c2_64181; invoke(t147742, NM(291), SITE(89155), nullptr, uint32_t(0)); });
(void)({ const Value t147743 = get(T6_64180, NM(49), SITE(89156)); set(c2_64181, NM(289), t147743, SITE(89157)); t147743; });
(void)({ const double t147744 = Jmax(0.7, (0.3 * num(m3_64182))); set(c2_64181, NM(290), Value(t147744), SITE(89158)); t147744; });
(void)({ const Value t147745 = c2_64181; invoke(t147745, NM(119), SITE(89159), nullptr, uint32_t(0)); });
{ double j_64190 = 0.0;
for (; (j_64190 < 7.0); (j_64190 = (j_64190 + 1.0))) {
{
double a2_64191 = ((num(({ const Value t147747 = T6_64180; ({ const Value t147748[] = {Value(1.0), Value(j_64190)}; invoke(t147747, NM(61), SITE(89160), t147748, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_64192 = add(X_64183, Value((a2_64191 * num(m3_64182)))); double Y0_64193 = (num(y_64184) - (({ double t147749 = (f9900(((a2_64191 + 12.0) / W9_64185), i_64179) - 8.0); Jmin(t147749, (10.0 + (j_64190 * 5.0))); }) * num(m3_64182)));
{ double e_64194 = 0.0;
for (; (e_64194 < 7.0); (e_64194 = (e_64194 + 1.0))) {
{
(void)({ const Value t147751 = c2_64181; ({ const Value t147752[] = {add(x_64192, Value(((e_64194 * 4.0) * num(m3_64182)))), Value(Y0_64193)}; invoke(t147751, NM(326), SITE(89161), t147752, uint32_t(2)); }); });
(void)({ const Value t147753 = c2_64181; ({ const Value t147754[] = {add(x_64192, Value((((e_64194 * 4.0) - 0.8) * num(m3_64182)))), Value((Y0_64193 - (3.6 * num(m3_64182))))}; invoke(t147753, NM(276), SITE(89162), t147754, uint32_t(2)); }); });
}
} }
for (Walk t147755(listed({Value(1.2), Value(2.4), Value(3.4)})); t147755.next();) { Value b_64195 = t147755.now();
{
(void)({ const Value t147756 = c2_64181; ({ const Value t147757[] = {Value((num(x_64192) - (0.8 * num(m3_64182)))), Value((Y0_64193 - (num(b_64195) * num(m3_64182))))}; invoke(t147756, NM(326), SITE(89163), t147757, uint32_t(2)); }); });
(void)({ const Value t147758 = c2_64181; ({ const Value t147759[] = {add(x_64192, Value((24.0 * num(m3_64182)))), Value((Y0_64193 - (num(b_64195) * num(m3_64182))))}; invoke(t147758, NM(276), SITE(89164), t147759, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t147766 = ({ const Value t147760 = K2_64178; ({ const Value t147761[] = {({ const Value t147762 = K2_64178; ({ const Value t147763[] = {({ const Value t147764 = get(K2_64178, NM(207), SITE(89165)); ({ const Value t147765[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t147764, NM(193), SITE(89166), t147765, uint32_t(1)); }); }), get(get(K2_64178, NM(207), SITE(89167)), NM(579), SITE(89168)), get(T6_64180, NM(641), SITE(89169))}; invoke(t147762, NM(556), SITE(89170), t147763, uint32_t(3)); }); })}; invoke(t147760, NM(555), SITE(89171), t147761, uint32_t(1)); }); }); set(c2_64181, NM(289), t147766, SITE(89172)); t147766; });
(void)({ const Value t147767 = c2_64181; invoke(t147767, NM(291), SITE(89173), nullptr, uint32_t(0)); });
return undefined;
}
// dot4 46008
Value f10059(double n3_65477, Value col_65478, double r4_65479, double al_65480, Value c2_65445, Value l_65443, Value T6_65444, Value m3_65449, Value css12_65446, Value mixc18_65447, Value K2_65442, Value L5_65448) { Globals& G = *now_; 
if ((al_65480 < 0.02)) {
return undefined;
}
(void)({ const Value t151791 = c2_65445; invoke(t151791, NM(119), SITE(91789), nullptr, uint32_t(0)); });
for (Walk t151792(l_65443); t151792.next();) { Value p_65481 = t151792.now();
{ double e_65482 = 0.0;
for (; (e_65482 < n3_65477); (e_65482 = (e_65482 + 1.0))) {
{
double u_65483 = ({ Value t151796 = ({ const Value t151794[] = {Value(({ double t151795 = (num(get(p_65481, NM(495), SITE(91790))) * 31.0); (t151795 + e_65482); })), get(T6_65444, NM(127), SITE(91791)), Value(2.0)}; call(G.hash_268, undefined, t151794, uint32_t(3)); }); (num(t151796) * G.TAU8_1155); }); double v_65484 = ((std::sqrt(num(({ const Value t151797[] = {Value(({ double t151798 = (num(get(p_65481, NM(495), SITE(91792))) * 31.0); (t151798 + e_65482); })), get(T6_65444, NM(127), SITE(91793)), Value(3.0)}; call(G.hash_268, undefined, t151797, uint32_t(3)); }))) * 0.85) * num(m3_65449));
Value x_65485 = add(get(p_65481, NM(7), SITE(91794)), Value((std::cos(u_65483) * v_65484))); double y_65486 = (({ Value t151799 = get(p_65481, NM(8), SITE(91795)); (num(t151799) - (1.95 * num(m3_65449))); }) + ((std::sin(u_65483) * v_65484) * 1.2));
if ((r4_65479 < 2.2)) {
(void)({ const Value t151800 = c2_65445; ({ const Value t151801[] = {Value((num(x_65485) - (r4_65479 / 2.0))), Value((y_65486 - (r4_65479 / 2.0))), Value(r4_65479), Value(r4_65479)}; invoke(t151800, NM(120), SITE(91796), t151801, uint32_t(4)); }); });
} else {
{
(void)({ const Value t151802 = c2_65445; ({ const Value t151803[] = {add(x_65485, Value((r4_65479 * 0.55))), Value(y_65486)}; invoke(t151802, NM(326), SITE(91797), t151803, uint32_t(2)); }); });
(void)({ const Value t151804 = c2_65445; ({ const Value t151805[] = {x_65485, Value(y_65486), Value((r4_65479 * 0.55)), Value(0.0), Value(G.TAU8_1155)}; invoke(t151804, NM(275), SITE(91798), t151805, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t151812 = ({ const Value t151806[] = {({ const Value t151807[] = {({ const Value t151808 = K2_65442; ({ const Value t151809[] = {get(T6_65444, NM(493), SITE(91799)), ({ const Value t151810 = L5_65448; ({ const Value t151811[] = {col_65478}; invoke(t151810, NM(193), SITE(91800), t151811, uint32_t(1)); }); })}; invoke(t151808, NM(372), SITE(91801), t151809, uint32_t(2)); }); }), get(L5_65448, NM(104), SITE(91802)), Value((0.35 * num(get(L5_65448, NM(65), SITE(91803)))))}; call(mixc18_65447, undefined, t151807, uint32_t(3)); }), Value(al_65480)}; call(css12_65446, undefined, t151806, uint32_t(2)); }); set(c2_65445, NM(27), t151812, SITE(91804)); t151812; });
(void)({ const Value t151813 = c2_65445; invoke(t151813, NM(204), SITE(91805), nullptr, uint32_t(0)); });
return undefined;
}
// function 46261
Value w10085(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_65646 = c.fn->held_()[0];  Value K2_65647 = c[0]; Value n3_65648 = c[1]; Value z_65649 = c[2]; Value i0_65650 = c[3]; Value N8_65651 = c[4]; Value x02_65652 = c[5]; Value dx_65653 = c[6]; Value SP_65654 = c[7]; Value Y_65655 = c[8]; 
(void)({ const Value t152192[] = {K2_65647, n3_65648, z_65649, i0_65650, N8_65651, x02_65652, dx_65653, SP_65654, Y_65655}; call(first4_65646, undefined, t152192, uint32_t(9)); });
Value sd_65656 = get(get(K2_65647, NM(500), SITE(92080)), NM(492), SITE(92081));
if (truthy(({ const Value t152194 = ({ const Value t152193[] = {K2_65647, TX(1946)}; call(G.has3_1403, undefined, t152193, uint32_t(2)); }); !truthy(t152194) ? t152194 : Value((((equal(z_65649, Value(53.0)) || equal(z_65649, Value(68.0))) || equal(z_65649, Value(95.0))) || equal(z_65649, Value(150.0)))); }))) {
for (Walk t152195((equal(z_65649, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_65649, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_65649, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t152195.next();) { const Value t152196 = listOf(t152195.now()); Value zz_65657 = element(t152196, 0.0); Value e_65658 = element(t152196, 1.0);
(void)f512(K2_65647, made(SHAPE(1572), {zz_65657, e_65658, Value(96.0), Value((less(zz_65657, Value(60.0), 0) ? 0.34 : 0.82)), zz_65657, Value(function(w10086, "has", 1, {}, 2)), ({ const Value t152197[] = {((equal(zz_65657, Value(84.0)) || equal(zz_65657, Value(61.0))) ? TX(11732) : TX(2574))}; call(G.fruit_1392, undefined, t152197, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t152199 = ({ const Value t152198[] = {K2_65647, TX(11734)}; call(G.has3_1403, undefined, t152198, uint32_t(2)); }); !truthy(t152199) ? t152199 : Value(((equal(z_65649, Value(68.0)) || equal(z_65649, Value(95.0))) || equal(z_65649, Value(150.0)))); }))) {
for (Walk t152200((equal(z_65649, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_65649, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t152200.next();) { Value zz_65660 = t152200.now();
(void)f512(K2_65647, made(SHAPE(1573), {zz_65660, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_65660, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w10087, "has", 1, {}, 2)), G.hops_1393}));
}
}
for (Walk t152201(listed({listed({TX(11735), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(11735), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(11735), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(610), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(610), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(601), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(601), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t152201.next();) { const Value t152202 = listOf(t152201.now()); Value k_65662 = element(t152202, 0.0); Value zr_65663 = element(t152202, 1.0); Value zz_65664 = element(t152202, 2.0); Value G22_65665 = element(t152202, 3.0); Value sh4_65666 = element(t152202, 4.0);
if (truthy(({ const bool t152206 = equal(z_65649, zr_65663); !t152206 ? Value(t152206) : ({ const Value t152205 = element(({ Value t152203 = get(K2_65647, NM(646), SITE(92082)); element(t152203, get(K2_65647, NM(647), SITE(92083))); }), k_65662); truthy(t152205) ? t152205 : element(({ Value t152204 = get(K2_65647, NM(646), SITE(92084)); element(t152204, get(K2_65647, NM(649), SITE(92085))); }), k_65662); }); }))) {
(void)f512(K2_65647, made(SHAPE(1527), {zz_65664, G22_65665, G22_65665, Value(0.0), sh4_65666, Value(function(w10088, "sure", 1, {K2_65647, zz_65664, G22_65665}, 2)), add(Value(60.0), zz_65664), Value(60.0), Value(true), Value(function(w10089, "has", 1, {k_65662}, 2)), ({ const Value t152207[] = {k_65662}; call(G.behind_1400, undefined, t152207, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t152209 = ({ const Value t152208[] = {K2_65647, TX(610)}; call(G.has3_1403, undefined, t152208, uint32_t(2)); }); !truthy(t152209) ? t152209 : Value(equal(z_65649, Value(53.0))); }))) {
(void)f512(K2_65647, made(SHAPE(1574), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w10090, "has", 1, {}, 2)), G.quay_1402}));
}
if (truthy(({ const Value t152211 = ({ const Value t152210[] = {K2_65647, TX(2301)}; call(G.has3_1403, undefined, t152210, uint32_t(2)); }); !truthy(t152211) ? t152211 : Value(equal(z_65649, Value(53.0))); }))) {
(void)f512(K2_65647, made(SHAPE(1574), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w10091, "has", 1, {}, 2)), G.avenue_1394}));
}
if (truthy(({ const Value t152214 = ({ const Value t152213 = ({ const Value t152212[] = {K2_65647, TX(2764)}; call(G.has3_1403, undefined, t152212, uint32_t(2)); }); !truthy(t152213) ? t152213 : Value(less(z_65649, Value(2000.0), 0)); }); !truthy(t152214) ? t152214 : Value(less(z_65649, Value(100.0), 1)); }))) {
{
Value on14_65671 = Value(function(w10092, "on14", 1, {sd_65656, K2_65647}, 2)); Value col_65672 = element(made(SHAPE(509), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_65649);
if (truthy(({ const Value t152215 = col_65672; !truthy(t152215) ? t152215 : Value(f511(K2_65647, z_65649, i0_65650, N8_65651, x02_65652, dx_65653, SP_65654, Y_65655, col_65672, on14_65671, 0.96)); }))) {
{
double m3_65675 = ({ Value t152216 = get(K2_65647, NM(116), SITE(92086)); (num(t152216) / num(add(z_65649, get(K2_65647, NM(587), SITE(92087))))); }); Value seams2_65676 = element(made(SHAPE(509), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_65649);
for (Walk t152217(seams2_65676); t152217.next();) { const Value t152218 = listOf(t152217.now()); Value b_65677 = element(t152218, 0.0); Value q2_65678 = element(t152218, 1.0); Value h4_65679 = element(t152218, 2.0);
{
const Value t152219 = K2_65647; needObject(t152219); Value c2_65680 = get(t152219, NM(186), SITE(92088)); Value l_65681 = Value(array());
{ double i_65683 = 0.0;
for (; less(Value(i_65683), N8_65651, 0); (i_65683 = (i_65683 + 1.0))) {
if (((!truthy(i_65683) || ({ double t152221 = i_65683; (t152221 == (num(N8_65651) - 1.0)); })) || !truthy(double(i32(num(add(i0_65650, Value(i_65683)))) & i32(1.0))))) {
(void)({ const Value t152222 = l_65681; ({ const Value t152223[] = {listed({add(x02_65652, Value((i_65683 * num(SP_65654)))), ({ Value t152226 = element(Y_65655, i_65683); add(t152226, Value((num(add(b_65677, Value((2.2 * num(({ const Value t152224[] = {sd_65656, add(Value(1690.0), b_65677), Value(({ double t152225 = (num(add(i0_65650, Value(i_65683))) * num(dx_65653)); (t152225 / (num(z_65649) * 0.2)); }))}; call(G.noise_269, undefined, t152224, uint32_t(3)); })))))) * m3_65675))); })})}; invoke(t152222, NM(2), SITE(92089), t152223, uint32_t(1)); }); });
}
} }
Value g_65682 = ({ const Value t152227 = c2_65680; ({ const Value t152228[] = {x02_65652, Value(0.0), add(x02_65652, Value(((num(N8_65651) - 1.0) * num(SP_65654)))), Value(0.0)}; invoke(t152227, NM(301), SITE(92090), t152228, uint32_t(4)); }); });
{ double e_65684 = 0.0;
for (; (e_65684 <= 8.0); (e_65684 = (e_65684 + 1.0))) {
(void)({ const Value t152230 = g_65682; ({ const Value t152231[] = {Value((e_65684 / 8.0)), ({ const Value t152232 = K2_65647; ({ const Value t152233[] = {({ const Value t152234 = K2_65647; ({ const Value t152235[] = {z_65649, ({ const Value t152236 = K2_65647; ({ const Value t152237[] = {({ const Value t152238 = get(K2_65647, NM(207), SITE(92091)); ({ const Value t152239[] = {q2_65678}; invoke(t152238, NM(193), SITE(92092), t152239, uint32_t(1)); }); }), Value(0.6)}; invoke(t152236, NM(584), SITE(92093), t152237, uint32_t(2)); }); })}; invoke(t152234, NM(372), SITE(92094), t152235, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t152240[] = {Value(f10092(Value((num(add(i0_65650, Value(({ double t152241 = (e_65684 / 8.0); (t152241 * (num(N8_65651) - 1.0)); })))) * num(dx_65653))), sd_65656, K2_65647))}; call(G.clamp4_264, undefined, t152240, uint32_t(1)); }))))}; invoke(t152232, NM(555), SITE(92095), t152233, uint32_t(2)); }); })}; invoke(t152230, NM(45), SITE(92096), t152231, uint32_t(2)); }); });
} }
(void)({ const Value t152242 = c2_65680; invoke(t152242, NM(119), SITE(92097), nullptr, uint32_t(0)); });
(void)({ const Value t152243 = l_65681; ({ const Value t152244[] = {Value(function(w10094, "", 2, {c2_65680}, 2))}; invoke(t152243, NM(21), SITE(92098), t152244, uint32_t(1)); }); });
for (Walk t152245(({ const Value t152248 = ({ const Value t152247 = l_65681; invoke(t152247, NM(74), SITE(92099), nullptr, uint32_t(0)); }); invoke(t152248, NM(59), SITE(92100), nullptr, uint32_t(0)); })); t152245.next();) { const Value t152246 = listOf(t152245.now()); Value x_65688 = element(t152246, 0.0); Value y_65689 = element(t152246, 1.0);
(void)({ const Value t152249 = c2_65680; ({ const Value t152250[] = {x_65688, add(y_65689, Value((num(h4_65679) * m3_65675)))}; invoke(t152249, NM(276), SITE(92101), t152250, uint32_t(2)); }); });
}
(void)({ const Value t152251 = c2_65680; invoke(t152251, NM(277), SITE(92102), nullptr, uint32_t(0)); });
(void)({ const Value t152252 = g_65682; set(c2_65680, NM(27), t152252, SITE(92103)); t152252; });
(void)({ const Value t152253 = c2_65680; invoke(t152253, NM(204), SITE(92104), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t152254(G.CLIFFS_1389); t152254.next();) { Value k_65690 = t152254.now();
if (truthy(({ const Value t152256 = ({ const Value t152255[] = {K2_65647, k_65690}; call(G.has3_1403, undefined, t152255, uint32_t(2)); }); !truthy(t152256) ? t152256 : element(get(element(G.CLIFFS_1389, k_65690), NM(64), SITE(92105)), z_65649); }))) {
{
Value C7_65691 = element(G.CLIFFS_1389, k_65690);
(void)f509(K2_65647, n3_65648, z_65649, i0_65650, N8_65651, x02_65652, dx_65653, SP_65654, Y_65655, made(SHAPE(1575), {Value(function(w10095, "share", 2, {C7_65691, sd_65656, K2_65647, k_65690}, 2)), element(get(C7_65691, NM(64), SITE(92106)), z_65649), get(C7_65691, NM(178), SITE(92107)), get(C7_65691, NM(588), SITE(92108)), element(get(C7_65691, NM(590), SITE(92109)), z_65649), get(C7_65691, NM(221), SITE(92110))}));
}
}
}
return undefined;
}
// summer 46792
Value w10133(const Call& c) { (void)c;     Value e_65832 = c[0]; 
return Value((less(get(e_65832, NM(614), SITE(92312)), Value(140.0), 1) && less(get(e_65832, NM(614), SITE(92313)), Value(262.0), 0)));
}
// canoes 47580
Value w10184(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66061 = c[0]; Value q2_66062 = c[1]; Value T6_66063 = c[2]; 
Value P15_66064 = f477(K2_66061, T6_66063, undefined);
{ double e_66065 = 0.0;
for (; (e_66065 < 4.0); (e_66065 = (e_66065 + 1.0))) {
{
double b_66066 = (0.5 + (e_66065 * 0.55));
(void)({ const Value t153063 = P15_66064; ({ const Value t153064[] = {listed({listed({Value((-3.6)), Value((b_66066 + 0.15))}), listed({Value((-3.0)), Value(b_66066)}), listed({Value(2.8), Value(b_66066)}), listed({Value(3.4), Value((b_66066 + 0.15))}), listed({Value(2.8), Value((b_66066 + 0.34))}), listed({Value((-3.0)), Value((b_66066 + 0.34))})}), ({ Value t153065 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t153065, e_66065); })}; invoke(t153063, NM(562), SITE(92644), t153064, uint32_t(2)); }); });
}
} }
(void)({ const Value t153066 = P15_66064; ({ const Value t153067[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P15_66064, NM(190), SITE(92645)), Value(1.3)}; invoke(t153066, NM(210), SITE(92646), t153067, uint32_t(3)); }); });
if (truthy(({ const Value t153070 = ({ const Value t153068[] = {K2_66061}; call(G.out_1443, undefined, t153068, uint32_t(1)); }); !truthy(t153070) ? t153070 : ({ const Value t153069[] = {K2_66061}; call(G.warm3_1444, undefined, t153069, uint32_t(1)); }); }))) {
{ double e_66067 = 0.0;
for (; (e_66067 < 3.0); (e_66067 = (e_66067 + 1.0))) {
(void)({ const Value t153072 = K2_66061; ({ const Value t153073[] = {({ Value t153074 = add(get(q2_66062, NM(103), SITE(92647)), Value(4.6)); add(t153074, Value((e_66067 * 1.3))); }), get(q2_66062, NM(493), SITE(92648)), ({ Obj* t153075 = object(5); copyInto(t153075, ({ const Value t153076 = K2_66061; ({ const Value t153077[] = {({ Value t153078 = get(q2_66062, NM(495), SITE(92649)); add(t153078, Value(e_66067)); })}; invoke(t153076, NM(631), SITE(92650), t153077, uint32_t(1)); }); })); t153075->put(NM(460), TX(11767)); t153075->put(NM(84), TX(1389)); t153075->put(NM(370), Value((truthy(double(i32(e_66067) & i32(1.0))) ? (-1.0) : 1.0))); t153075->put(NM(152), Value(((e_66067 == 2.0) ? 0.7 : 1.0))); Value{t153075}; })}; invoke(t153072, NM(505), SITE(92651), t153073, uint32_t(3)); }); });
} }
}
return undefined;
}
// classOf 50623
Value w10350(const Call& c) { Globals& G = *now_; (void)c;     Value o_66690 = c[0]; 
return ({ const Value t154429 = ({ Value t154428 = G.CLASS_1613; element(t154428, get(o_66690, NM(152), SITE(93401))); }); truthy(t154429) ? t154429 : (less(get(o_66690, NM(85), SITE(93403)), Value(9.0), 1) ? TX(766) : (less(get(o_66690, NM(85), SITE(93402)), Value(2.6), 0) ? TX(772) : TX(2743))); });
}
// end 51554
Value w10422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66992 = c[0]; Value st6_66993 = c[1]; 
Value T6_66994 = get(self, NM(790), SITE(94307)); Value q2_66995 = get(self, NM(2202), SITE(94308)); double d_66996 = (num(get(q2_66995, NM(103), SITE(94309))) - num(s2_66992));
if (((d_66996 < (-1000.0)) || (d_66996 > 14000.0))) {
{
(void)({ const Value t155288 = null; set(self, NM(2202), t155288, SITE(94310)); t155288; });
return undefined;
}
}
if (truthy(({ const Value t155290 = ({ const Value t155289 = get(q2_66995, NM(117), SITE(94311)); truthy(t155289) ? t155289 : Value((d_66996 > 950.0)); }); truthy(t155290) ? t155290 : Value((d_66996 < 420.0)); }))) {
{
if ((!truthy(get(q2_66995, NM(117), SITE(94312))) && (d_66996 < 420.0))) {
(void)({ const Value t155291 = null; set(self, NM(2202), t155291, SITE(94313)); t155291; });
}
return undefined;
}
}
(void)({ st6_66993; undefined; });
Value A3_66997 = ({ const Value t155292 = get(T6_66994, NM(4), SITE(94314)); ({ const Value t155293[] = {get(q2_66995, NM(103), SITE(94315))}; invoke(t155292, NM(497), SITE(94316), t155293, uint32_t(1)); }); }); double at19_66998 = (less(get(A3_66997, NM(203), SITE(94318)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_66997, NM(203), SITE(94317)))) * 0.2)));
(void)({ const Value t155294 = Value(array()); set(q2_66995, NM(117), t155294, SITE(94319)); t155294; });
Box* x_66999 = box(get(q2_66995, NM(103), SITE(94320)));
(void)({ const Value t155295 = get(q2_66995, NM(1508), SITE(94321)); ({ const Value t155296[] = {Value(function(w10423, "", 2, {q2_66995, Value(reinterpret_cast<uint64_t>(x_66999), 0), Value(at19_66998), T6_66994}, 2))}; invoke(t155295, NM(21), SITE(94322), t155296, uint32_t(1)); }); });
({ const Value t155297 = get(self, NM(1972), SITE(94323)); const Value t155299 = get(t155297, NM(2202), SITE(94324)); const double t155300 = (num(t155299) + 1.0); set(t155297, NM(2202), Value(t155300), SITE(94325)); t155300; });
return undefined;
}
// oncoming 51844
Value w10458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67159 = c[0]; Value v_67160 = c[1]; Value st6_67161 = c[2]; 
if (truthy(({ const Value t155719 = self; ({ const Value t155720[] = {s2_67159}; invoke(t155719, NM(1719), SITE(94790), t155720, uint32_t(1)); }); }))) {
return undefined;
}
Value T6_67162 = get(self, NM(790), SITE(94791)); Value l_67163 = get(T6_67162, NM(117), SITE(94792)); double dv3_67164 = (5.0 + (3.0 * num(({ const Value t155721 = self; invoke(t155721, NM(1383), SITE(94793), nullptr, uint32_t(0)); })))); Value P15_67165 = ({ const Value t155722 = get(T6_67162, NM(474), SITE(94794)); ({ const Value t155723[] = {add(s2_67159, Value(200.0))}; invoke(t155722, NM(81), SITE(94795), t155723, uint32_t(1)); }); }); double top3_67166 = (truthy(get(P15_67165, NM(733), SITE(94799))) ? ({ double t155724 = (num(get(P15_67165, NM(733), SITE(94796))) / 3.6); (t155724 * num(element(get(get(T6_67162, NM(790), SITE(94797)), NM(159), SITE(94798)), 0.0))); }) : 99.0); double u_67167 = Jmin((top3_67166 - dv3_67164), (num(({ const Value t155725 = T6_67162; ({ const Value t155726[] = {P15_67165}; invoke(t155725, NM(2159), SITE(94800), t155726, uint32_t(1)); }); })) * 0.8)); double tm_67168 = Jmax(3.4, ({ double t155727 = (G.FAR_1677 + 25.0); (t155727 / num(add(v_67160, Value(u_67167)))); })); Value x_67169 = add(add(s2_67159, Value((tm_67168 * num(add(v_67160, Value(u_67167)))))), Value(6.0));
if ((((u_67167 < 11.0) || !truthy(({ const Value t155728 = self; ({ const Value t155729[] = {s2_67159, add(add(x_67169, Value((dv3_67164 * tm_67168))), Value(60.0)), get(P15_67165, NM(733), SITE(94801))}; invoke(t155728, NM(1662), SITE(94802), t155729, uint32_t(3)); }); }))) || !truthy(({ const Value t155730 = self; ({ const Value t155731[] = {s2_67159, add(add(x_67169, Value((dv3_67164 * tm_67168))), Value(60.0))}; invoke(t155730, NM(2997), SITE(94803), t155731, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t155732(listed({Value(60.0), Value(200.0), Value(400.0)})); t155732.next();) { Value a3_67173 = t155732.now();
{
Value p_67174 = ({ const Value t155733 = get(T6_67162, NM(474), SITE(94804)); ({ const Value t155734[] = {add(s2_67159, a3_67173)}; invoke(t155733, NM(81), SITE(94805), t155734, uint32_t(1)); }); });
if (truthy(({ const Value t155738 = ({ const Value t155737 = ({ const Value t155736 = ({ const bool t155735 = less(get(p_67174, NM(747), SITE(94806)), Value((1.0 / 380.0)), 1); t155735 ? Value(t155735) : get(p_67174, NM(720), SITE(94807)); }); truthy(t155736) ? t155736 : get(p_67174, NM(487), SITE(94808)); }); truthy(t155737) ? t155737 : Value(less(get(p_67174, NM(126), SITE(94809)), Value(1.0), 1)); }); truthy(t155738) ? t155738 : Value(less(get(p_67174, NM(2017), SITE(94810)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t155745 = ({ const Value t155739 = l_67163; ({ const Value t155740[] = {Value(function(w10459, "", 1, {s2_67159, x_67169}, 2))}; invoke(t155739, NM(73), SITE(94811), t155740, uint32_t(1)); }); }); truthy(t155745) ? t155745 : ({ const Value t155743 = ({ const Value t155741 = get(T6_67162, NM(4), SITE(94812)); ({ const Value t155742[] = {s2_67159, add(x_67169, Value(60.0))}; invoke(t155741, NM(100), SITE(94813), t155742, uint32_t(2)); }); }); ({ const Value t155744[] = {Value(function(w10460, "", 1, {}, 2))}; invoke(t155743, NM(73), SITE(94814), t155744, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_67170 = Value(function(w10461, "calm2", 1, {Value(u_67167), Value(dv3_67164)}, 2)); Value a2_67171 = ({ const Value t155746 = T6_67162; ({ const Value t155747[] = {x_67169, Value((-1.0)), ({ const Value t155748 = get(T6_67162, NM(4), SITE(94815)); ({ const Value t155749[] = {x_67169, Value(0.0)}; invoke(t155748, NM(81), SITE(94816), t155749, uint32_t(2)); }); }), Value(0.0), get(st6_67161, NM(1510), SITE(94817)), null, calm2_67170}; invoke(t155746, NM(307), SITE(94818), t155747, uint32_t(7)); }); });
if (!truthy(a2_67171)) {
return undefined;
}
if (truthy(({ const Value t155750 = regex(TX(11828), ""); ({ const Value t155751[] = {get(a2_67171, NM(152), SITE(94819))}; invoke(t155750, NM(72), SITE(94820), t155751, uint32_t(1)); }); }))) {
{
(void)({ const Value t155752 = l_67163; ({ const Value t155753[] = {({ const Value t155754 = l_67163; ({ const Value t155755[] = {a2_67171}; invoke(t155754, NM(229), SITE(94821), t155755, uint32_t(1)); }); }), Value(1.0)}; invoke(t155752, NM(526), SITE(94822), t155753, uint32_t(2)); }); });
return undefined;
}
}
Value b_67172 = ({ const Value t155756 = T6_67162; ({ const Value t155757[] = {add(x_67169, Value((dv3_67164 * tm_67168))), Value((-1.0)), ({ const Value t155758 = get(T6_67162, NM(4), SITE(94823)); ({ const Value t155759[] = {x_67169, Value(0.0)}; invoke(t155758, NM(81), SITE(94824), t155759, uint32_t(2)); }); }), Value(0.0), get(st6_67161, NM(1510), SITE(94825)), null, calm2_67170}; invoke(t155756, NM(307), SITE(94826), t155757, uint32_t(7)); }); });
if (truthy(({ const bool t155760 = !truthy(b_67172); t155760 ? Value(t155760) : get(b_67172, NM(834), SITE(94827)); }))) {
{
for (Walk t155761(listed({a2_67171, b_67172})); t155761.next();) { Value o_67178 = t155761.now();
if (truthy(o_67178)) {
(void)({ const Value t155762 = l_67163; ({ const Value t155763[] = {({ const Value t155764 = l_67163; ({ const Value t155765[] = {o_67178}; invoke(t155764, NM(229), SITE(94828), t155765, uint32_t(1)); }); }), Value(1.0)}; invoke(t155762, NM(526), SITE(94829), t155763, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t155766 = u_67167; set(a2_67171, NM(296), Value(t155766), SITE(94830)); t155766; });
(void)({ const double t155767 = (u_67167 + dv3_67164); set(b_67172, NM(296), Value(t155767), SITE(94831)); t155767; });
(void)({ const double t155768 = 1.0; set(b_67172, NM(776), Value(t155768), SITE(94832)); t155768; });
(void)({ const double t155769 = (1.0 - num(get(get(b_67172, NM(806), SITE(94833)), NM(302), SITE(94834)))); set(b_67172, NM(81), Value(t155769), SITE(94835)); t155769; });
(void)({ const double t155770 = 1.0; set(b_67172, NM(2994), Value(t155770), SITE(94836)); t155770; });
(void)({ const Value t155771 = made(SHAPE(1631), {a2_67171, b_67172, Value(dv3_67164), null, add(get(T6_67162, NM(502), SITE(94837)), Value(tm_67168)), Value(u_67167), Value((top3_67166 - dv3_67164))}); set(self, NM(1245), t155771, SITE(94838)); t155771; });
({ const Value t155772 = get(self, NM(1972), SITE(94839)); const Value t155774 = get(t155772, NM(482), SITE(94840)); const double t155775 = (num(t155774) + 1.0); set(t155772, NM(482), Value(t155775), SITE(94841)); t155775; });
(void)({ const Value t155778 = ({ const Value t155776 = self; ({ const Value t155777[] = {st6_67161, Value(2.2)}; invoke(t155776, NM(597), SITE(94842), t155777, uint32_t(2)); }); }); set(self, NM(1554), t155778, SITE(94843)); t155778; });
return undefined;
}
// clear 53839
Value w10621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68152 = c[0]; Value at19_68153 = c[1]; Value g_68154 = c[2]; 
Value need3_68155 = ({ const Value t158393 = self; ({ const Value t158394[] = {o_68152}; invoke(t158393, NM(1320), SITE(97515), t158394, uint32_t(1)); }); });
if ((less(at19_68153, Value((num(need3_68155) - 0.03)), 3) || ({ Value t158397 = ({ double t158396 = (num(at19_68153) * G.LANE4_1723); add(Value(t158396), ({ const Value t158395[] = {o_68152}; call(G.halfOf_1700, undefined, t158395, uint32_t(1)); })); }); less(t158397, get(self, NM(595), SITE(97516)), 0); }))) {
return Value(true);
}
Value to2_68156 = (equal(get(o_68152, NM(2986), SITE(97519)), Value(2.0)) ? get(o_68152, NM(1136), SITE(97517)) : get(o_68152, NM(2987), SITE(97518)));
if (((equal(to2_68156, ({ 0.0; undefined; })) || less(at19_68153, Value((num(get(o_68152, NM(81), SITE(97520))) - 0.01)), 0)) || !less(to2_68156, Value((num(need3_68155) - 0.03)), 3))) {
return Value(false);
}
double miss_68157 = (num(need3_68155) - num(get(o_68152, NM(81), SITE(97521)))); double u_68158 = ({ Value t158398 = get(o_68152, NM(296), SITE(97522)); (num(t158398) - num(get(get(self, NM(790), SITE(97523)), NM(296), SITE(97524)))); });
return Value(((miss_68157 <= 0.0) || (less(g_68154, Value(0.0), 1) && (less(get(o_68152, NM(296), SITE(97527)), Value(4.0), 0) ? ({ double t158401 = (num(g_68154) - 0.3); less(Value(t158401), ({ const Value t158399 = self; ({ const Value t158400[] = {o_68152, Value(miss_68157)}; invoke(t158399, NM(617), SITE(97525), t158400, uint32_t(2)); }); }), 1); }) : ({ double t158404 = (num(g_68154) / Jmax(0.5, u_68158)); less(Value(t158404), ({ const Value t158402 = self; ({ const Value t158403[] = {o_68152, Value(miss_68157)}; invoke(t158402, NM(2743), SITE(97526), t158403, uint32_t(2)); }); }), 1); })))));
}
// gas 54040
Value w10633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68240 = c[0]; Value a2_68241 = c[1]; Value gap3_68242 = c[2]; Value A3_68243 = c[3]; Value was_68244 = c[4]; 
(void)(a2_68241 = ({ const Value t158715 = self; ({ const Value t158716[] = {o_68240, a2_68241, gap3_68242, A3_68243, was_68244}; invoke(t158715, NM(3067), SITE(97876), t158716, uint32_t(5)); }); }));
if (!truthy(({ const bool t158717 = less(get(o_68240, NM(2986), SITE(97877)), Value(1.0), 1); t158717 ? Value(t158717) : get(o_68240, NM(3066), SITE(97878)); }))) {
return a2_68241;
}
Value g_68245 = ({ const Value t158718 = self; ({ const Value t158719[] = {o_68240}; invoke(t158718, NM(166), SITE(97879), t158719, uint32_t(1)); }); });
if ((!less(get(o_68240, NM(2986), SITE(97880)), Value(1.0), 1) && less(get(o_68240, NM(296), SITE(97881)), Value(3.0), 0))) {
{
if (less(g_68245, Value(15.0), 1)) {
return ({ const Value t158720 = self; ({ const Value t158721[] = {o_68240, a2_68241, A3_68243, was_68244}; invoke(t158720, NM(894), SITE(97882), t158721, uint32_t(4)); }); });
}
if ((((less(get(o_68240, NM(296), SITE(97883)), Value(0.1), 0) && less(g_68245, Value((equal(was_68244, Value(2.0)) ? Jmin(3.0, num(add(Value(0.5), ({ const Value t158722 = self; ({ const Value t158723[] = {o_68240, get(o_68240, NM(81), SITE(97884))}; invoke(t158722, NM(617), SITE(97885), t158723, uint32_t(2)); }); })))) : 0.3)), 0)) && less(get(A3_68243, NM(158), SITE(97886)), Value(1.2), 1)) && ({ Value t158725 = ({ const Value t158724 = get(o_68240, NM(3064), SITE(97887)); truthy(t158724) ? t158724 : Value(0.0); }); less(t158725, Value((G.BACK_1728 - 0.1)), 0); }))) {
{
(void)({ const double t158726 = 2.0; set(o_68240, NM(3068), Value(t158726), SITE(97888)); t158726; });
return Value(0.0);
}
}
double b_68246 = ({ Value t158727 = a2_68241; Jmin(num(t158727), (less(g_68245, Value((-0.6)), 1) ? ((Jmin(2.0, (0.7 + Jmax(0.0, num(g_68245)))) - num(get(o_68240, NM(296), SITE(97889)))) * 1.5) : (less(get(o_68240, NM(296), SITE(97890)), Value(0.1), 1) ? (-5.0) : 0.0))); });
return (less(g_68245, Value(1.5), 1) ? ({ const Value t158728 = self; ({ const Value t158729[] = {o_68240, Value(b_68246), A3_68243, was_68244}; invoke(t158728, NM(894), SITE(97891), t158729, uint32_t(4)); }); }) : Value(b_68246));
}
}
return ((less(g_68245, Value(60.0), 0) && ({ double t158735 = ({ double t158734 = (({ Value t158733 = get(o_68240, NM(296), SITE(97894)); (num(t158733) * num(get(o_68240, NM(296), SITE(97895)))); }) / 5.0); (t158734 + (num(get(o_68240, NM(296), SITE(97896))) * 0.3)); }); (t158735 > (num(g_68245) - 0.5)); })) ? Value(({ Value t158732 = a2_68241; Jmin(num(t158732), (-num(({ const Value t158730[] = {Value(((({ Value t158731 = get(o_68240, NM(296), SITE(97892)); (num(t158731) * num(get(o_68240, NM(296), SITE(97893)))); }) / 2.0) / Jmax(0.3, num(g_68245)))), Value(1.0), Value(9.0)}; call(G.clamp4_264, undefined, t158730, uint32_t(3)); })))); })) : a2_68241);
}
// function 54130
Value w10643(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_68278 = c.fn->held_()[0];  Value e_68282 = c[0]; 
return ({ const Value t158788[] = {({ const Value t158789 = get(now4_68278, NM(614), SITE(97948)); !t158789.none() ? t158789 : Value(200.0); }), e_68282}; call(G.within2_1748, undefined, t158788, uint32_t(2)); });
}
// step 54586
Value w10694(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_68496 = c[0]; 
(void)({ const Value t159437 = ({ const Value t159436 = get(st6_68496, NM(702), SITE(98623)); !t159436.none() ? t159436 : Value(0.0); }); set(self, NM(702), t159437, SITE(98624)); t159437; });
bool first4_68497 = equal(get(self, NM(502), SITE(98625)), null);
(void)({ const bool t159438 = !!truthy(get(st6_68496, NM(442), SITE(98626))); set(self, NM(3082), Value(t159438), SITE(98627)); t159438; });
if (truthy(({ const bool t159440 = (({ Value t159439 = get(self, NM(429), SITE(98628)); (num(t159439) - num(get(st6_68496, NM(296), SITE(98629)))); }) > 6.0); !t159440 ? Value(t159440) : get(self, NM(1634), SITE(98630)); }))) {
(void)({ const Value t159441 = self; invoke(t159441, NM(3083), SITE(98631), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t159443 = get(st6_68496, NM(442), SITE(98632)); truthy(t159443) ? t159443 : Value((std::fabs(({ Value t159442 = get(st6_68496, NM(103), SITE(98633)); (num(t159442) - num(get(self, NM(103), SITE(98634)))); })) > 400.0)); }))) {
(void)({ const bool t159444 = false; set(self, NM(1891), Value(t159444), SITE(98635)); t159444; });
} else {
if (truthy(({ const Value t159446 = ({ const Value t159445 = get(get(self, NM(1512), SITE(98636)), NM(220), SITE(98637)); !truthy(t159445) ? t159445 : Value(!truthy(get(st6_68496, NM(1512), SITE(98638)))); }); !truthy(t159446) ? t159446 : Value(!equal(get(get(self, NM(1512), SITE(98639)), NM(152), SITE(98640)), null)); }))) {
(void)({ const bool t159447 = true; set(self, NM(1891), Value(t159447), SITE(98641)); t159447; });
} else {
if (truthy(({ const Value t159450 = ({ const Value t159448 = get(self, NM(1891), SITE(98642)); !truthy(t159448) ? t159448 : Value(equal(get(get(self, NM(1512), SITE(98643)), NM(152), SITE(98644)), null)); }); !truthy(t159450) ? t159450 : Value(({ Value t159449 = get(self, NM(143), SITE(98645)); less(t159449, Value((num(get(self, NM(1509), SITE(98646))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t159451 = false; set(self, NM(1891), Value(t159451), SITE(98647)); t159451; });
(void)({ const bool t159452 = ((!truthy(get(self, NM(1140), SITE(98648))) && less(get(get(self, NM(1512), SITE(98649)), NM(117), SITE(98650)), Value(0.0), 1)) && less(get(self, NM(1509), SITE(98651)), Value(1.0), 1)); set(self, NM(12), Value(t159452), SITE(98652)); t159452; });
(void)({ const double t159453 = 0.0; set(self, NM(1127), Value(t159453), SITE(98653)); t159453; });
(void)({ const double t159454 = 0.0; set(self, NM(1123), Value(t159454), SITE(98654)); t159454; });
}
}
}
}
(void)({ Value t159457 = get(self, NM(1512), SITE(98657)); ({ const Value t159456 = ({ const bool t159455 = !!truthy(get(st6_68496, NM(1512), SITE(98655))); t159455 ? Value(t159455) : get(self, NM(1891), SITE(98656)); }); set(t159457, NM(220), t159456, SITE(98658)); t159456; }); });
(void)({ const Value t159461 = ({ const Value t159460 = get(st6_68496, NM(1513), SITE(98659)); truthy(t159460) ? t159460 : (((((less(get(self, NM(1224), SITE(98661)), Value(0.0), 1) && less(get(self, NM(792), SITE(98662)), Value(0.6), 1)) && !truthy(get(get(self, NM(1512), SITE(98663)), NM(220), SITE(98664)))) && ({ Value t159458 = get(st6_68496, NM(296), SITE(98665)); less(t159458, Value((num(get(self, NM(1224), SITE(98666))) * 0.6)), 1); })) && (({ Value t159459 = get(st6_68496, NM(502), SITE(98667)); (num(t159459) - num(get(self, NM(3045), SITE(98668)))); }) < 6.0)) ? get(self, NM(1224), SITE(98660)) : Value(0.0)); }); set(self, NM(1224), t159461, SITE(98669)); t159461; });
if (truthy(get(st6_68496, NM(1513), SITE(98670)))) {
(void)({ const Value t159462 = get(st6_68496, NM(502), SITE(98671)); set(self, NM(3045), t159462, SITE(98672)); t159462; });
}
const Value t159463 = st6_68496; needObject(t159463); Value s2_68498 = get(t159463, NM(103), SITE(98673)); Value v_68499 = get(t159463, NM(296), SITE(98674)); Value time_68500 = get(t159463, NM(502), SITE(98675)); Value w_68501 = get(self, NM(4), SITE(98676)); double a2_68502 = std::fabs(num(v_68499)); Value R6_68503 = add(({ const Value t159465 = ({ const Value t159464 = get(st6_68496, NM(57), SITE(98677)); truthy(t159464) ? t159464 : Value(260.0); }); set(self, NM(57), t159465, SITE(98678)); t159465; }), Value((a2_68502 * 2.5))); double back6_68504 = (170.0 + a2_68502);
double dt_68505 = (equal(get(self, NM(502), SITE(98680)), null) ? 9.0 : (num(time_68500) - num(get(self, NM(502), SITE(98679)))));
(void)({ const Value t159466 = get(st6_68496, NM(65), SITE(98681)); set(self, NM(65), t159466, SITE(98682)); t159466; });
Value t__68506 = ({ const Value t159467 = get(st6_68496, NM(174), SITE(98683)); !t159467.none() ? t159467 : Value(12.0); });
(void)({ const Value t159473 = ({ Obj* t159468 = object(10); t159468->put(NM(613), Value(0.0)); t159468->put(NM(1515), Value(false)); copyInto(t159468, get(st6_68496, NM(219), SITE(98684))); t159468->put(NM(65), get(st6_68496, NM(65), SITE(98685))); t159468->put(NM(488), Value(Jmod((Jmod(num(t__68506), 24.0) + 24.0), 24.0))); t159468->put(NM(614), Value((Jmod((Jmod((num(({ Value t159469 = get(w_68501, NM(629), SITE(98686)); add(t159469, Value(std::floor((num(t__68506) / 24.0)))); })) - 1.0), 365.0) + 365.0), 365.0) + 1.0))); t159468->put(NM(853), Value(Jmod(num(add(({ Value t159472 = ({ const Value t159470[] = {({ const Value t159471 = get(w_68501, NM(678), SITE(98687)); !t159471.none() ? t159471 : Value(2026.0); }), get(w_68501, NM(629), SITE(98688))}; call(G.weekday_1751, undefined, t159470, uint32_t(2)); }); add(t159472, Value(Jmod(std::floor((num(t__68506) / 24.0)), 7.0))); }), Value(7.0))), 7.0))); t159468->put(NM(754), Value(0.0)); t159468->put(NM(561), Value(0.0)); t159468->put(NM(490), Value(18.0)); Value{t159468}; }); set(self, NM(219), t159473, SITE(98689)); t159473; });
(void)({ const Value t159474 = get(st6_68496, NM(1510), SITE(98690)); set(self, NM(1510), t159474, SITE(98691)); t159474; });
(void)({ const Value t159476 = ({ const Value t159475 = get(st6_68496, NM(85), SITE(98692)); truthy(t159475) ? t159475 : Value(4.6); }); set(self, NM(85), t159476, SITE(98693)); t159476; });
bool jump_68507 = (std::fabs(({ double t159477 = (num(s2_68498) - num(get(self, NM(103), SITE(98694)))); (t159477 - (num(v_68499) * dt_68505)); })) > (25.0 + (a2_68502 * 1.3)));
(void)({ const Value t159478 = time_68500; set(self, NM(502), t159478, SITE(98695)); t159478; });
Value here3_68508 = ({ const Value t159479 = w_68501; ({ const Value t159480[] = {s2_68498, ({ const Value t159481 = get(st6_68496, NM(174), SITE(98696)); truthy(t159481) ? t159481 : Value(0.0); })}; invoke(t159479, NM(81), SITE(98697), t159480, uint32_t(2)); }); });
{
Value y_68515 = ({ const Value t159482 = get(here3_68508, NM(1102), SITE(98698)); !t159482.none() ? t159482 : Value((truthy(get(here3_68508, NM(561), SITE(98699))) ? 1.0 : 0.0)); });
(void)({ Value t159485 = get(self, NM(219), SITE(98701)); ({ const double t159484 = ({ Value t159483 = get(here3_68508, NM(489), SITE(98700)); (num(t159483) * (1.0 - num(y_68515))); }); set(t159485, NM(754), Value(t159484), SITE(98702)); t159484; }); });
(void)({ Value t159487 = get(self, NM(219), SITE(98704)); ({ const double t159486 = (num(get(here3_68508, NM(489), SITE(98703))) * num(y_68515)); set(t159487, NM(561), Value(t159486), SITE(98705)); t159486; }); });
(void)({ Value t159489 = get(self, NM(219), SITE(98707)); ({ const Value t159488 = get(here3_68508, NM(490), SITE(98706)); set(t159489, NM(490), t159488, SITE(98708)); t159488; }); });
}
bool moto2_68509 = ({ const bool t159490 = equal(get(here3_68508, NM(695), SITE(98709)), TX(621)); set(self, NM(346), Value(t159490), SITE(98710)); t159490; });
(void)({ const Value t159493 = ({ const Value t159491 = w_68501; ({ const Value t159492[] = {s2_68498}; invoke(t159491, NM(497), SITE(98711), t159492, uint32_t(1)); }); }); set(self, NM(732), t159493, SITE(98712)); t159493; });
(void)({ const Value t159495 = ({ const Value t159494[] = {get(self, NM(732), SITE(98713)), Value(1.0)}; call(G.lanesOf_300, undefined, t159494, uint32_t(2)); }); set(self, NM(1509), t159495, SITE(98714)); t159495; });
(void)({ const Value t159496 = get(get(self, NM(1512), SITE(98715)), NM(846), SITE(98716)); ({ const Value t159497[] = {here3_68508, get(get(self, NM(219), SITE(98717)), NM(613), SITE(98718)), ({ Value t159499; t159499 = ({ const Value t159500 = w_68501; const Value t159501 = get(t159500, NM(93), SITE(98719)); if (t159501.none()) goto L159498; ({ const Value t159502[] = {s2_68498}; call(t159501, t159500, t159502, uint32_t(1)); }); }); L159498: t159499; })}; invoke(t159496, NM(2186), SITE(98720), t159497, uint32_t(3)); }); });
Value list5_68510 = ({ const Value t159503 = self; ({ const Value t159504[] = {here3_68508}; invoke(t159503, NM(3072), SITE(98721), t159504, uint32_t(1)); }); });
if ((!equal(list5_68510, get(get(self, NM(280), SITE(98722)), NM(117), SITE(98723))) || !(std::fabs(({ Value t159505 = get(st6_68496, NM(174), SITE(98724)); (num(t159505) - num(get(get(self, NM(280), SITE(98725)), NM(174), SITE(98726)))); })) < 0.02))) {
{
(void)({ const Value t159506 = list5_68510; set(get(self, NM(280), SITE(98727)), NM(117), t159506, SITE(98728)); t159506; });
(void)({ Value t159508 = get(self, NM(280), SITE(98730)); ({ const Value t159507 = get(st6_68496, NM(174), SITE(98729)); set(t159508, NM(174), t159507, SITE(98731)); t159507; }); });
(void)({ Value t159512 = get(self, NM(280), SITE(98736)); ({ const Value t159511 = ({ Value t159509 = get(get(w_68501, NM(104), SITE(98732)), NM(80), SITE(98733)); Value t159510 = get(self, NM(219), SITE(98734)); f901(list5_68510, t159509, t159510, get(here3_68508, NM(695), SITE(98735))); }); set(t159512, NM(806), t159511, SITE(98737)); t159511; }); });
}
}
Value base11_68511 = ({ const Value t159514 = ({ Value t159513 = get(get(self, NM(790), SITE(98738)), NM(669), SITE(98739)); element(t159513, get(here3_68508, NM(695), SITE(98740))); }); truthy(t159514) ? t159514 : Value(150.0); }); double busy3_68512 = ({ Value t159520 = ({ const Value t159515 = get(st6_68496, NM(87), SITE(98741)); !t159515.none() ? t159515 : Value(1.0); }); (num(t159520) * ({ double t159519 = ({ Value t159518 = ({ const Value t159517 = get(({ Value t159516 = get(get(w_68501, NM(104), SITE(98742)), NM(675), SITE(98743)); element(t159516, get(here3_68508, NM(650), SITE(98744))); }), NM(87), SITE(98745)); !t159517.none() ? t159517 : Value(1.0); }); (num(t159518) * num(get(get(self, NM(280), SITE(98746)), NM(806), SITE(98747)))); }); Jmax(t159519, (G.LEAST3_1750 / num(base11_68511))); })); }); double flow2_68513 = ((num(base11_68511) / 3600.0) * busy3_68512);
(void)({ const double t159521 = busy3_68512; set(self, NM(1132), Value(t159521), SITE(98748)); t159521; });
(void)({ const double t159523 = Jmax(0.0, num(({ const Value t159522 = get(st6_68496, NM(224), SITE(98749)); truthy(t159522) ? t159522 : Value(0.0); }))); set(self, NM(224), Value(t159523), SITE(98750)); t159523; });
Value lamps4_68514 = get(st6_68496, NM(197), SITE(98751));
(void)({ const bool t159524 = (((!!truthy(lamps4_68514) && !(less(get(lamps4_68514, NM(433), SITE(98752)), Value(0.05), 1) || less(get(lamps4_68514, NM(227), SITE(98753)), Value(0.05), 1))) && (less(get(st6_68496, NM(65), SITE(98754)), Value(0.35), 1) || !!truthy(get(here3_68508, NM(720), SITE(98755))))) && !truthy(get(st6_68496, NM(442), SITE(98756)))); set(self, NM(393), Value(t159524), SITE(98757)); t159524; });
(void)({ const bool t159525 = (equal(get(st6_68496, NM(449), SITE(98758)), Value(false)) && !truthy(get(st6_68496, NM(442), SITE(98759)))); set(self, NM(2360), Value(t159525), SITE(98760)); t159525; });
(void)({ const Value t159527 = (((a2_68502 < 3.0) && (dt_68505 < 2.0)) ? ({ Value t159526 = get(self, NM(2024), SITE(98761)); add(t159526, Value(Jmax(0.0, dt_68505))); }) : Value(0.0)); set(self, NM(2024), t159527, SITE(98762)); t159527; });
if (truthy(lamps4_68514)) {
{
if (((less(get(lamps4_68514, NM(227), SITE(98763)), Value(0.3), 1) && less(get(self, NM(227), SITE(98764)), Value(0.3), 2)) && !truthy(get(st6_68496, NM(442), SITE(98765))))) {
(void)({ const Value t159528 = get(self, NM(1446), SITE(98766)); invoke(t159528, NM(399), SITE(98767), nullptr, uint32_t(0)); });
}
(void)({ const Value t159530 = ({ const Value t159529 = get(lamps4_68514, NM(227), SITE(98768)); truthy(t159529) ? t159529 : Value(0.0); }); set(self, NM(227), t159530, SITE(98769)); t159530; });
}
}
if ((((dt_68505 < 0.0) || (dt_68505 > 2.0)) || jump_68507)) {
{
bool stood2_68516 = ((!first4_68497 && !jump_68507) && (dt_68505 > 0.0));
(void)({ const double t159531 = 0.0; set(get(self, NM(117), SITE(98770)), NM(82), Value(t159531), SITE(98771)); t159531; });
(void)({ const double t159532 = Jmod(((std::fabs(Jround(num(s2_68498))) * 7.0) + Jround(num(time_68500))), 100000.0); set(self, NM(126), Value(t159532), SITE(98772)); t159532; });
(void)(dt_68505 = 0.0);
(void)({ const Value t159534 = ({ const Value t159533 = v_68499; set(self, NM(296), t159533, SITE(98773)); t159533; }); set(self, NM(429), t159534, SITE(98774)); t159534; });
(void)({ const Value t159535 = get(self, NM(845), SITE(98775)); invoke(t159535, NM(1390), SITE(98776), nullptr, uint32_t(0)); });
(void)({ const Value t159536 = get(self, NM(1049), SITE(98777)); invoke(t159536, NM(1390), SITE(98778), nullptr, uint32_t(0)); });
(void)({ const Value t159537 = get(self, NM(1185), SITE(98779)); invoke(t159537, NM(1390), SITE(98780), nullptr, uint32_t(0)); });
(void)({ const Value t159538 = get(self, NM(817), SITE(98781)); invoke(t159538, NM(1390), SITE(98782), nullptr, uint32_t(0)); });
(void)({ const Value t159539 = get(self, NM(1512), SITE(98783)); invoke(t159539, NM(1390), SITE(98784), nullptr, uint32_t(0)); });
(void)({ const Value t159540 = get(self, NM(15), SITE(98785)); invoke(t159540, NM(1390), SITE(98786), nullptr, uint32_t(0)); });
(void)({ const Value t159541 = get(self, NM(3015), SITE(98787)); invoke(t159541, NM(1390), SITE(98788), nullptr, uint32_t(0)); });
(void)({ const double t159542 = 0.0; set(self, NM(1154), Value(t159542), SITE(98789)); t159542; });
(void)({ const bool t159543 = false; set(self, NM(1891), Value(t159543), SITE(98790)); t159543; });
(void)({ Value t159545 = get(self, NM(1512), SITE(98792)); ({ const bool t159544 = !!truthy(get(st6_68496, NM(1512), SITE(98791))); set(t159545, NM(220), Value(t159544), SITE(98793)); t159544; }); });
(void)({ const double t159548 = ({ const double t159547 = ({ const double t159546 = 0.0; set(self, NM(1583), Value(t159546), SITE(98794)); t159546; }); set(self, NM(792), Value(t159547), SITE(98795)); t159547; }); set(self, NM(143), Value(t159548), SITE(98796)); t159548; });
(void)({ const double t159549 = 99.0; set(self, NM(1314), Value(t159549), SITE(98797)); t159549; });
double q0_68517 = (num(v_68499) * 8.0); Value per_68518 = ({ const Value t159550 = self; ({ const Value t159551[] = {here3_68508}; invoke(t159550, NM(2159), SITE(98798), t159551, uint32_t(1)); }); });
(void)({ const double t159552 = (num(s2_68498) - q0_68517); set(self, NM(103), Value(t159552), SITE(98799)); t159552; });
if (!stood2_68516) {
(void)({ const double t159553 = ((a2_68502 < 0.5) ? 2.0 : 0.0); set(self, NM(1930), Value(t159553), SITE(98800)); t159553; });
}
(void)({ const bool t159554 = !!truthy(get(self, NM(1930), SITE(98801))); set(self, NM(271), Value(t159554), SITE(98802)); t159554; });
if (truthy(({ const Value t159555 = get(self, NM(271), SITE(98803)); !truthy(t159555) ? t159555 : Value(!truthy(get(st6_68496, NM(442), SITE(98804)))); }))) {
{
(void)({ const bool t159556 = equal(get(st6_68496, NM(83), SITE(98805)), Value(15.0)); set(self, NM(834), Value(t159556), SITE(98806)); t159556; });
Value I2_68521 = ({ const Value t159557 = self; ({ const Value t159558[] = {s2_68498, v_68499}; invoke(t159557, NM(1985), SITE(98807), t159558, uint32_t(2)); }); });
(void)({ const double t159563 = ({ const double t159562 = ({ Value t159561 = ({ const Value t159559 = self; ({ const Value t159560[] = {s2_68498, v_68499}; invoke(t159559, NM(640), SITE(98808), t159560, uint32_t(2)); }); }); Jmax(num(t159561), num((truthy(I2_68521) ? element(I2_68521, 0.0) : Value((-9.0))))); }); set(self, NM(792), Value(t159562), SITE(98809)); t159562; }); set(self, NM(143), Value(t159563), SITE(98810)); t159563; });
}
}
if (truthy(flow2_68513)) {
{
for (Walk t159564(listed({Value((-1.0)), Value(1.0)})); t159564.next();) { Value dir_68522 = t159564.now();
{ double q2_68523 = ({ double t159566 = (num(s2_68498) - 130.0); (t159566 - (less(dir_68522, Value(0.0), 0) ? 0.0 : q0_68517)); });
for (; ({ double t159568 = q2_68523; less(Value(t159568), ({ Value t159567 = add(add(s2_68498, get(self, NM(57), SITE(98811))), Value(40.0)); add(t159567, Value((less(dir_68522, Value(0.0), 0) ? (num(per_68518) * 8.0) : 0.0))); }), 0); }); (void)(q2_68523 = (q2_68523 + 14.0))) {
if (({ Value t159570 = ({ const Value t159569 = self; invoke(t159569, NM(1383), SITE(98812), nullptr, uint32_t(0)); }); less(t159570, Value(((flow2_68513 / num(per_68518)) * 14.0)), 0); })) {
(void)({ const Value t159571 = self; ({ const Value t159572[] = {Value(q2_68523), dir_68522, ({ const Value t159573 = w_68501; ({ const Value t159574[] = {Value(q2_68523), Value(0.0)}; invoke(t159573, NM(81), SITE(98813), t159574, uint32_t(2)); }); }), Value(0.0), get(st6_68496, NM(1510), SITE(98814))}; invoke(t159571, NM(307), SITE(98815), t159572, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_68524 = (num(lengthOf(get(self, NM(117), SITE(98816)), SITE(98817))) - 1.0);
for (; (i_68524 >= 0.0); (i_68524 = (i_68524 - 1.0))) {
if ((less(get(({ Value t159576 = get(self, NM(117), SITE(98818)); element(t159576, i_68524); }), NM(370), SITE(98819)), Value(0.0), 1) && (std::fabs(({ Value t159578 = get(({ Value t159577 = get(self, NM(117), SITE(98820)); element(t159577, i_68524); }), NM(103), SITE(98821)); (num(t159578) - num(get(self, NM(103), SITE(98822)))); })) < 16.0))) {
(void)({ const Value t159579 = get(self, NM(117), SITE(98823)); ({ const Value t159580[] = {Value(i_68524), Value(1.0)}; invoke(t159579, NM(526), SITE(98824), t159580, uint32_t(2)); }); });
}
} }
Value calm2_68519 = lengthOf(get(self, NM(1449), SITE(98825)), SITE(98826)); Value quiet4_68520 = get(get(self, NM(1446), SITE(98827)), NM(2335), SITE(98828));
(void)({ const double t159581 = 1000000000000.0; set(get(self, NM(1446), SITE(98829)), NM(2335), Value(t159581), SITE(98830)); t159581; });
{ double t_68525 = 8.0;
for (; (t_68525 > 0.000001); (void)(t_68525 = (t_68525 - 0.05))) {
(void)({ const Value t159583 = self; ({ const Value t159584[] = {Value(0.05), Value((num(s2_68498) - (num(v_68499) * Jmax(0.0, (t_68525 - 0.05))))), v_68499, here3_68508, Value(moto2_68509), Value(0.0), R6_68503, Value(back6_68504), st6_68496, Value(true)}; invoke(t159583, NM(1307), SITE(98831), t159584, uint32_t(10)); }); });
} }
(void)({ const Value t159585 = quiet4_68520; set(get(self, NM(1446), SITE(98832)), NM(2335), t159585, SITE(98833)); t159585; });
(void)({ Value t159587 = get(self, NM(1449), SITE(98836)); ({ const double t159586 = Jmin(num(calm2_68519), num(lengthOf(get(self, NM(1449), SITE(98834)), SITE(98835)))); set(t159587, NM(82), Value(t159586), SITE(98837)); t159586; }); });
}
}
if ((dt_68505 > 0.0)) {
(void)({ const Value t159595 = ({ Value t159594 = ({ const Value t159588 = get(self, NM(1154), SITE(98838)); truthy(t159588) ? t159588 : Value(0.0); }); add(t159594, Value(({ double t159593 = ({ Value t159592 = ({ const Value t159589[] = {Value(({ double t159590 = (num(v_68499) - num(get(self, NM(429), SITE(98839)))); (t159590 / dt_68505); })), Value((-12.0)), Value(12.0)}; call(G.clamp4_264, undefined, t159589, uint32_t(3)); }); (num(t159592) - num(({ const Value t159591 = get(self, NM(1154), SITE(98840)); truthy(t159591) ? t159591 : Value(0.0); }))); }); (t159593 * Jmin(1.0, (dt_68505 * 4.0))); }))); }); set(self, NM(1154), t159595, SITE(98841)); t159595; });
}
{ double left_68526 = Jmin(dt_68505, 1.0);
for (; (left_68526 > 0.0); (void)(left_68526 = (left_68526 - 0.05))) {
(void)({ const Value t159597 = self; ({ const Value t159598[] = {Value(Jmin(0.05, left_68526)), Value((num(s2_68498) - (num(v_68499) * Jmax(0.0, (left_68526 - 0.05))))), v_68499, here3_68508, Value(moto2_68509), Value(flow2_68513), R6_68503, Value(back6_68504), st6_68496}; invoke(t159597, NM(1307), SITE(98842), t159598, uint32_t(9)); }); });
} }
(void)({ const Value t159599 = get(self, NM(817), SITE(98843)); ({ const Value t159600[] = {Value(Jmin(dt_68505, 1.0)), s2_68498, v_68499, R6_68503, Value(back6_68504)}; invoke(t159599, NM(681), SITE(98844), t159600, uint32_t(5)); }); });
(void)({ const Value t159601 = s2_68498; set(self, NM(103), t159601, SITE(98845)); t159601; });
(void)({ const Value t159602 = v_68499; set(self, NM(296), t159602, SITE(98846)); t159602; });
(void)({ const Value t159603 = v_68499; set(self, NM(429), t159603, SITE(98847)); t159603; });
(void)({ const Value t159604 = get(self, NM(845), SITE(98848)); ({ const Value t159605[] = {st6_68496}; invoke(t159604, NM(2183), SITE(98849), t159605, uint32_t(1)); }); });
return self;
}
// function 54750
Value w10703(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_68551 = c[0]; 
return Value((((((less(get(o_68551, NM(370), SITE(98980)), Value(0.0), 1) && !truthy(get(o_68551, NM(780), SITE(98981)))) && less(get(o_68551, NM(81), SITE(98982)), Value(0.6), 0)) && ({ Value t159693 = get(o_68551, NM(103), SITE(98983)); less(t159693, get(self, NM(103), SITE(98984)), 1); })) && ({ Value t159694 = get(self, NM(296), SITE(98985)); less(t159694, add(get(o_68551, NM(296), SITE(98986)), Value(0.5)), 1); })) && (({ double t159697 = ({ Value t159695 = get(o_68551, NM(103), SITE(98987)); (num(t159695) - num(get(self, NM(103), SITE(98988)))); }); (t159697 / ({ Value t159696 = get(self, NM(296), SITE(98989)); (num(t159696) - num(get(o_68551, NM(296), SITE(98990)))); })); }) < 9.0)));
}
// function 56160
Value w10786(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_69016 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(4), SITE(100746)), NM(482), SITE(100747)))) {
return Value(array());
}
Value l_69017 = ({ const Value t161179 = self; ({ const Value t161180[] = {j_69016}; invoke(t161179, NM(222), SITE(100748), t161180, uint32_t(1)); }); });
for (Walk t161181(l_69017); t161181.next();) { Value m3_69018 = t161181.now();
for (Walk t161182(get(m3_69018, NM(124), SITE(100749))); t161182.next();) { Value p_69019 = t161182.now();
{
Value q2_69020 = ({ const Value t161183 = get(self, NM(4), SITE(100750)); ({ const Value t161184[] = {element(p_69019, 0.0)}; invoke(t161183, NM(497), SITE(100751), t161184, uint32_t(1)); }); });
(void)({ const Value t161190 = ({ const Value t161185[] = {element(p_69019, 1.0), Value((({ Value t161187 = ({ const Value t161186[] = {q2_69020}; call(G.nearOf_298, undefined, t161186, uint32_t(1)); }); (num(t161187) - G.OURS_289); }) - 0.05)), Value((({ Value t161189 = ({ const Value t161188[] = {q2_69020}; call(G.farOf_299, undefined, t161188, uint32_t(1)); }); (num(t161189) - G.OURS_289); }) + 0.05))}; call(G.clamp4_264, undefined, t161185, uint32_t(3)); }); put(p_69019, Value(1.0), t161190); t161190; });
}
}
}
return l_69017;
}
// free4 56190
Value w10790(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_69065 = c[0]; Value b_69066 = c[1]; 
Value p_69067 = ({ const Value t161341 = self; ({ const Value t161342[] = {a2_69065}; invoke(t161341, NM(256), SITE(100840), t161342, uint32_t(1)); }); }); Value q2_69068 = ({ const Value t161343 = self; ({ const Value t161344[] = {b_69066}; invoke(t161343, NM(256), SITE(100841), t161344, uint32_t(1)); }); });
return (({ Value t161345 = get(p_69067, NM(221), SITE(100842)); equal(t161345, get(q2_69068, NM(221), SITE(100843))); }) ? p_69067 : null);
}
// drive 56625
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value t_69510 = c[0]; 
return made(SHAPE(1704), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t162064[] = {Value((num(t_69510) * 5.0))}; call(G.sin3_1842, undefined, t162064, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t162065[] = {Value((num(t_69510) * 0.8))}; call(G.sin3_1842, undefined, t162065, uint32_t(1)); }))))});
}
// pray 56751
Value w10975(const Call& c) { Globals& G = *now_; (void)c;     Value t_69599 = c[0]; 
return made(SHAPE(1734), {Value(0.3), Value((0.9 * num(({ const Value t162227[] = {t_69599, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_1853, undefined, t162227, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// function 60029
Value w11028(const Call& c) { (void)c;     Value u_69818 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_69818)), 1.1)) + 0.009));
}
// function 61292
Value w11136(const Call& c) { (void)c;     Value a2_70232 = c[0]; Value b_70233 = c[1]; 
return Value(({ Value t163422 = element(b_70233, 1.0); (num(t163422) - num(element(a2_70232, 1.0))); }));
}
// walkers 62886
Value w11250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t165136 = ({ const Value t165135 = ({ Value t165132; t165132 = ({ const Value t165133 = self; const Value t165134 = get(t165133, NM(505), SITE(102843)); if (t165134.none()) goto L165131; call(t165134, t165133, nullptr, uint32_t(0)); }); L165131: t165132; }); truthy(t165135) ? t165135 : Value(array()); }); ({ const Value t165137[] = {Value(function(w11251, "", 1, {}, 2))}; invoke(t165136, NM(16), SITE(102844), t165137, uint32_t(1)); }); });
}
// function 63615
static Sleeper g11312(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_70970 = c.fn->held_()[0]; const Value i_70988 = c.fn->held_()[1]; const Value c2_70987 = c.fn->held_()[2]; const Value s2_70972 = c.fn->held_()[3]; const Value scared_70978 = c.fn->held_()[4]; const Value v_70976 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t165983 = S44_70970; ({ const Value t165984[] = {Value((num(i_70988) * 0.25))}; invoke(t165983, NM(1069), SITE(103724), t165984, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t165985 = c2_70987; ({ const Value t165986[] = {(less(s2_70972, Value(0.0), 1) ? add(element(get(S44_70970, NM(603), SITE(103725)), 1.0), Value(2.0)) : Value((num(element(get(S44_70970, NM(603), SITE(103726)), 0.0)) - 2.0))), get(c2_70987, NM(493), SITE(103727)), made(SHAPE(270), {(truthy(scared_70978) ? Value((num(v_70976) * 3.2)) : v_70976)})}; invoke(t165985, NM(1127), SITE(103728), t165986, uint32_t(3)); }); })});
(void)({ const bool t165987 = true; set(c2_70987, NM(1135), Value(t165987), SITE(103729)); t165987; });
co_return undefined;
}
Value w11312(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11312(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roofBird 63639
Value w11313(const Call& c) { (void)c;     Value kind3_70989 = c[0]; Value t165988 = c[1]; if (t165988.undef()) t165988 = Value(object()); Value o_70990 = t165988; 
return Value(function(w11314, "", 1, {kind3_70989, o_70990}, 0));
}
// function 66285
Value w11350(const Call& c) { (void)c;     Value a2_71092 = c[0]; 
(void)({ const Value t166556 = ({ const Value t166555 = TX(1619); set(a2_71092, NM(361), t166555, SITE(104134)); t166555; }); set(a2_71092, NM(723), t166556, SITE(104135)); t166556; });
return undefined;
}
// function 68022
static Sleeper g11390(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71207 = c.fn->held_()[0]; const Value c2_71208 = c.fn->held_()[1];  
while (!truthy(get(a2_71207, NM(1135), SITE(104613)))) {
{
(void)({ const Value t167197 = ({ Value t167196 = get(a2_71207, NM(7), SITE(104614)); add(t167196, Value((num(get(a2_71207, NM(370), SITE(104615))) * 0.72))); }); set(c2_71208, NM(7), t167197, SITE(104616)); t167197; });
(void)({ const Value t167198 = get(a2_71207, NM(370), SITE(104617)); set(c2_71208, NM(370), t167198, SITE(104618)); t167198; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t167199 = true; set(c2_71208, NM(1135), Value(t167199), SITE(104619)); t167199; });
co_return undefined;
}
Value w11390(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11390(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 68305
Value w11411(const Call& c) { (void)c;      
return Value(false);
}
// leave 69828
Value w11509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71596 = c[0]; Value x_71597 = c[1]; Value z_71598 = c[2]; Value t169261 = c[3]; if (t169261.undef()) t169261 = Value(60.0); Value secs2_71599 = t169261; Value t169262 = c[4]; if (t169262.undef()) t169262 = Value(object()); Value o_71600 = t169262; 
Value a2_71601 = ({ const Value t169263[] = {self, ({ Obj* t169264 = object(3); t169264->put(NM(1143), kind3_71596); t169264->put(NM(1142), add(get(get(self, NM(1083), SITE(106143)), NM(174), SITE(106144)), secs2_71599)); copyInto(t169264, o_71600); Value{t169264}; }), x_71597, z_71598}; construct(G.Actor_2203, t169263, uint32_t(4)); });
(void)({ const Value t169265 = get(get(self, NM(1083), SITE(106145)), NM(12), SITE(106146)); ({ const Value t169266[] = {a2_71601}; invoke(t169265, NM(2), SITE(106147), t169266, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(1083), SITE(106148)), NM(12), SITE(106149)), SITE(106150)), Value(14.0), 1)) {
(void)({ const Value t169267 = get(get(self, NM(1083), SITE(106151)), NM(12), SITE(106152)); invoke(t169267, NM(224), SITE(106153), nullptr, uint32_t(0)); });
}
if ((equal(kind3_71596, TX(42)) && !equal(({ Value t169269; t169269 = ({ const Value t169270 = get(get(self, NM(1083), SITE(106154)), NM(1136), SITE(106155)); if (t169270.none()) goto L169268; get(t169270, NM(104), SITE(106156)); }); L169268: t169269; }), TX(191)))) {
(void)({ const Value t169271 = self; ({ const Value t169272[] = {TX(11960), Value((-30.0)), a2_71601, ({ const Value t169273 = self; ({ const Value t169274[] = {Value(4.0), Value(9.0)}; invoke(t169273, NM(126), SITE(106157), t169274, uint32_t(2)); }); })}; invoke(t169271, NM(1113), SITE(106158), t169272, uint32_t(4)); }); });
}
return a2_71601;
}
// function 69950
Value w11536(const Call& c) { (void)c;     Value a2_71644 = c[0]; 
return Value(!truthy(get(a2_71644, NM(1135), SITE(106295))));
}
// function 70192
Value w11565(const Call& c) { (void)c;   const double h4_71742 = num(c.fn->held_()[0]);  Value q3_71749 = c[0]; 
return Value(less(element(q3_71749, 0.0), Value(h4_71742), 1));
}
// function 70275
Value w11587(const Call& c) { (void)c;   const Value late3_71790 = c.fn->held_()[0];  Value q2_71805 = c[0]; 
return Value(!truthy(({ const Value t170008 = late3_71790; ({ const Value t170009[] = {q2_71805}; invoke(t170008, NM(84), SITE(106883), t170009, uint32_t(1)); }); })));
}
// function 70470
Value w11627(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K2_71958 = c.fn->held_()[0]; const Value a2_71962 = c.fn->held_()[1]; const Value x_71965 = c.fn->held_()[2]; const Value y_71966 = c.fn->held_()[3]; const double m3_71964 = num(c.fn->held_()[4]);   
return f1916(({ Obj* t170384 = object(2); copyInto(t170384, K2_71958); t170384->put(NM(1083), self); Value{t170384}; }), a2_71962, x_71965, y_71966, m3_71964);
}
// cart 70849
Value w11692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72400 = c[0]; Value a2_72401 = c[1]; Value x_72402 = c[2]; Value y_72403 = c[3]; Value m3_72404 = c[4]; Value t_72405 = c[5]; Value line10_72406 = c[6]; 
Value P15_72407 = ({ const Value t170945[] = {K2_72400, a2_72401, x_72402, y_72403, m3_72404, line10_72406}; call(G.pen2_2212, undefined, t170945, uint32_t(6)); }); Value q2_72408 = ({ const Value t170946[] = {({ const Value t170947 = get(a2_72401, NM(512), SITE(107487)); truthy(t170947) ? t170947 : TX(1284); })}; call(t_72405, undefined, t170946, uint32_t(1)); });
(void)({ const Value t170948[] = {P15_72407, t_72405, Value((-0.6)), Value(0.24)}; call(G.wheel3_2213, undefined, t170948, uint32_t(4)); });
(void)({ const Value t170949[] = {P15_72407, t_72405, Value(0.6), Value(0.24)}; call(G.wheel3_2213, undefined, t170949, uint32_t(4)); });
(void)({ const Value t170950 = P15_72407; ({ const Value t170951[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t170952[] = {TX(861)}; call(t_72405, undefined, t170952, uint32_t(1)); })}; invoke(t170950, NM(476), SITE(107488), t170951, uint32_t(5)); }); });
(void)({ const Value t170953 = P15_72407; ({ const Value t170954[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_72408, Value(false)}; invoke(t170953, NM(476), SITE(107489), t170954, uint32_t(6)); }); });
(void)({ const Value t170955 = P15_72407; ({ const Value t170956[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t170957[] = {TX(520)}; call(t_72405, undefined, t170957, uint32_t(1)); })}; invoke(t170955, NM(49), SITE(107490), t170956, uint32_t(2)); }); });
(void)({ const Value t170958 = P15_72407; ({ const Value t170959[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t170960[] = {TX(520)}; call(t_72405, undefined, t170960, uint32_t(1)); })}; invoke(t170958, NM(49), SITE(107491), t170959, uint32_t(2)); }); });
(void)({ const Value t170961 = P15_72407; ({ const Value t170962[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_72408}; invoke(t170961, NM(581), SITE(107492), t170962, uint32_t(2)); }); });
{ double i_72409 = 0.0;
for (; (i_72409 < 4.0); (i_72409 = (i_72409 + 1.0))) {
(void)({ const Value t170964 = P15_72407; ({ const Value t170965[] = {Value(((-0.92) + (i_72409 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t170966[] = {TX(1447)}; call(t_72405, undefined, t170966, uint32_t(1)); }), Value(false)}; invoke(t170964, NM(476), SITE(107493), t170965, uint32_t(6)); }); });
} }
{ double i_72410 = 0.0;
for (; (i_72410 < 6.0); (i_72410 = (i_72410 + 1.0))) {
(void)({ const Value t170968 = P15_72407; ({ const Value t170969[] = {Value(((-0.65) + (i_72410 * 0.22))), Value(1.0), Value(0.07), ({ const Value t170970[] = {(truthy(get(a2_72401, NM(1121), SITE(107497))) ? ({ Value t170972 = get(a2_72401, NM(1121), SITE(107494)); element(t170972, ({ double t170971 = i_72410; Jmod(t170971, num(lengthOf(get(a2_72401, NM(1121), SITE(107495)), SITE(107496)))); })); }) : ({ Value t170973 = listed({TX(863), TX(865)}); element(t170973, double(i32(i_72410) & i32(1.0))); }))}; call(t_72405, undefined, t170970, uint32_t(1)); }), Value(false)}; invoke(t170968, NM(349), SITE(107498), t170969, uint32_t(5)); }); });
} }
if (truthy(get(a2_72401, NM(1120), SITE(107499)))) {
{
(void)({ const Value t170974 = get(K2_72400, NM(186), SITE(107500)); invoke(t170974, NM(35), SITE(107501), nullptr, uint32_t(0)); });
{ double i_72411 = 0.0;
for (; (i_72411 < 4.0); (i_72411 = (i_72411 + 1.0))) {
{
Value u_72412 = ({ Value t170976 = get(K2_72400, NM(502), SITE(107502)); f417(t170976, 0.35, i_72411, Value(4.0), undefined); });
(void)({ Value t170978 = get(K2_72400, NM(186), SITE(107503)); ({ const double t170977 = (0.28 * (1.0 - num(u_72412))); set(t170978, NM(30), Value(t170977), SITE(107504)); t170977; }); });
(void)({ const Value t170979 = P15_72407; ({ const Value t170980[] = {Value((0.1 + (0.15 * std::sin(({ double t170981 = (num(u_72412) * 6.0); (t170981 + i_72411); }))))), Value((1.1 + (num(u_72412) * 1.1))), Value((0.08 + (0.16 * num(u_72412)))), ({ const Value t170982[] = {TX(12004)}; call(t_72405, undefined, t170982, uint32_t(1)); }), Value(false)}; invoke(t170979, NM(349), SITE(107505), t170980, uint32_t(5)); }); });
}
} }
(void)({ const Value t170983 = get(K2_72400, NM(186), SITE(107506)); invoke(t170983, NM(40), SITE(107507), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_72401, NM(39), SITE(107508)))) {
{
(void)({ Value t170989 = get(P15_72407, NM(186), SITE(107511)); ({ const Value t170988 = ({ const Value t170984 = K2_72400; ({ const Value t170985[] = {({ const Value t170986[] = {Value(7.0), Value((num(({ const Value t170987[] = {get(a2_72401, NM(39), SITE(107509)), Value(1.5), Value(0.22)}; call(G.fitOf_1007, undefined, t170987, uint32_t(3)); })) * num(m3_72404)))}; call(G.max9_2189, undefined, t170986, uint32_t(2)); }), Value(700.0)}; invoke(t170984, NM(586), SITE(107510), t170985, uint32_t(2)); }); }); set(t170989, NM(26), t170988, SITE(107512)); t170988; }); });
(void)({ const Value t170990 = TX(11); set(get(P15_72407, NM(186), SITE(107513)), NM(31), t170990, SITE(107514)); t170990; });
(void)({ Value t170993 = get(P15_72407, NM(186), SITE(107515)); ({ const Value t170992 = ({ const Value t170991[] = {TX(1424)}; call(t_72405, undefined, t170991, uint32_t(1)); }); set(t170993, NM(27), t170992, SITE(107516)); t170992; }); });
(void)({ const Value t170994 = get(P15_72407, NM(186), SITE(107517)); ({ const Value t170995[] = {get(a2_72401, NM(39), SITE(107518)), ({ const Value t170996 = P15_72407; ({ const Value t170997[] = {Value(0.0)}; invoke(t170996, NM(477), SITE(107519), t170997, uint32_t(1)); }); }), ({ const Value t170998 = P15_72407; ({ const Value t170999[] = {Value(0.62)}; invoke(t170998, NM(560), SITE(107520), t170999, uint32_t(1)); }); })}; invoke(t170994, NM(33), SITE(107521), t170995, uint32_t(3)); }); });
(void)({ const Value t171000 = TX(13); set(get(P15_72407, NM(186), SITE(107522)), NM(31), t171000, SITE(107523)); t171000; });
}
}
return undefined;
}
// function 71084
Value w11718(const Call& c) { (void)c;   const Value K2_72580 = c.fn->held_()[0];  Value g_72581 = c[0]; 
return made(SHAPE(1812), {get(g_72581, NM(493), SITE(107829)), g_72581, Value(function(w11719, "draw", 0, {K2_72580, g_72581}, 2))});
}
// pieces 72344
Value w11761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72829 = c[0]; 
Value out10_72830 = Value(array());
for (Walk t172131(({ const Value t172132 = get(self, NM(1015), SITE(108456)); invoke(t172132, NM(1411), SITE(108457), nullptr, uint32_t(0)); })); t172131.next();) { Value g_72831 = t172131.now();
{
double X_72832 = ({ Value t172133 = get(g_72831, NM(103), SITE(108458)); (num(t172133) - G.SIGN2_2240); });
if ((std::fabs((X_72832 - num(get(K2_72829, NM(103), SITE(108459))))) < 80.0)) {
(void)({ const Value t172134 = out10_72830; ({ const Value t172135[] = {listed({Value(36.9), Value(function(w11762, "", 0, {K2_72829, Value(X_72832), g_72831}, 2))})}; invoke(t172134, NM(2), SITE(108460), t172135, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t172136 = get(g_72831, NM(103), SITE(108461)); (num(t172136) - num(get(K2_72829, NM(103), SITE(108462)))); })) > 90.0)) {
continue;
}
const Value t172137 = g_72831; needObject(t172137); Value T6_72833 = get(t172137, NM(1195), SITE(108463));
for (Walk t172138(get(g_72831, NM(117), SITE(108464))); t172138.next();) { Value q2_72835 = t172138.now();
{
Value p_72836 = f1945(g_72831, q2_72835, K2_72829);
if (truthy(p_72836)) {
(void)({ const Value t172139 = out10_72830; ({ const Value t172140[] = {listed({get(q2_72835, NM(493), SITE(108465)), Value(function(w11763, "", 0, {K2_72829, p_72836, q2_72835}, 2))})}; invoke(t172139, NM(2), SITE(108466), t172140, uint32_t(1)); }); });
}
}
}
double up6_72834 = (truthy(get(g_72831, NM(1778), SITE(108470))) ? (1.0 - num(({ const Value t172141 = get(K2_72829, NM(207), SITE(108467)); ({ const Value t172142[] = {({ const Value t172143[] = {Value(double(i32(num(get(g_72831, NM(103), SITE(108468)))) | i32(0.0))), Value(771.0)}; call(G.hash_268, undefined, t172143, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t172141, NM(220), SITE(108469), t172142, uint32_t(4)); }); }))) : 0.0);
if ((up6_72834 > 0.01)) {
{
Value m3_72837 = get(g_72831, NM(1778), SITE(108471));
(void)({ const Value t172144 = out10_72830; ({ const Value t172145[] = {listed({get(m3_72837, NM(493), SITE(108472)), Value(function(w11764, "", 0, {K2_72829, Value(up6_72834), m3_72837}, 2))})}; invoke(t172144, NM(2), SITE(108473), t172145, uint32_t(1)); }); });
}
}
}
}
return out10_72830;
}
// st 73264
Value w11895(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73395 = c[0]; Value ph_73396 = c[1]; 
Value s0_73397 = ({ const Value t172910[] = {s2_73395, Value(7.0)}; call(G.hash_268, undefined, t172910, uint32_t(2)); }); Value s1_73398 = ({ const Value t172911[] = {s2_73395, Value(8.0)}; call(G.hash_268, undefined, t172911, uint32_t(2)); });
return Value(function(w11896, "", 3, {s0_73397, s1_73398, ph_73396}, 2));
}
// DOM7 73485
Value w11910(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(108570)), NM(41), SITE(108571)))), TX(543))));
}
// four 73821
Value w11919(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_73526 = c[0]; Value n3_73527 = c[1]; 
Value l_73528 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)});
{ double i_73529 = 3.0;
for (; (i_73529 > 0.0); (i_73529 = (i_73529 - 1.0))) {
{
double k_73530 = std::floor(({ Value t173071 = ({ const Value t173070[] = {seed2_73526, Value(3270.0), n3_73527, Value(i_73529)}; call(G.hash_268, undefined, t173070, uint32_t(4)); }); (num(t173071) * (i_73529 + 1.0)); })); Value q2_73531 = element(l_73528, i_73529);
(void)({ double t173073 = i_73529; ({ const Value t173072 = element(l_73528, k_73530); put(l_73528, Value(t173073), t173072); t173072; }); });
(void)({ const Value t173074 = q2_73531; put(l_73528, Value(k_73530), t173074); t173074; });
}
} }
return l_73528;
}
// r4 76223
Value w12064(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_74242 = c.fn->held_()[0];  Value n4_74247 = c[0]; 
return ({ const Value t175813[] = {get(get(self, NM(4), SITE(111012)), NM(492), SITE(111013)), add(Value(1330.0), n4_74247), id_74242}; call(G.hash_268, undefined, t175813, uint32_t(3)); });
}
// function 76513
Value w12093(const Call& c) { (void)c;   const Value c2_74372 = c.fn->held_()[0];  Value p_74444 = c[0]; Value i_74445 = c[1]; 
return ({ const Value t176321 = c2_74372; const Value t176322 = element(t176321, (truthy(i_74445) ? TX(257) : TX(258))); ({ const Value t176323[] = {element(p_74444, 0.0), element(p_74444, 1.0)}; call(t176322, t176321, t176323, uint32_t(2)); }); });
}
// field 77536
Value w12162(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// function 77593
Value w12170(const Call& c) { (void)c;   const Value x_75376 = c.fn->held_()[0];  Value p_75377 = c[0]; Value i_75378 = c[1]; 
return (truthy(i_75378) ? ({ const Value t177899 = x_75376; ({ const Value t177900[] = {element(p_75377, 0.0), element(p_75377, 1.0)}; invoke(t177899, NM(276), SITE(112817), t177900, uint32_t(2)); }); }) : ({ const Value t177901 = x_75376; ({ const Value t177902[] = {element(p_75377, 0.0), element(p_75377, 1.0)}; invoke(t177901, NM(326), SITE(112818), t177902, uint32_t(2)); }); }));
}
// o 77612
Value w12174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75389 = c[0]; Value b_75390 = c[1]; Value r4_75391 = c[2]; Value f3_75392 = c[3]; Value t177920 = c[4]; if (t177920.undef()) t177920 = Value(1.0); Value s2_75393 = t177920; Value lw_75394 = c[5]; 
Value x_75395 = get(self, NM(7), SITE(112831));
(void)({ const Value t177921 = x_75395; invoke(t177921, NM(119), SITE(112832), nullptr, uint32_t(0)); });
(void)({ const Value t177922 = x_75395; ({ const Value t177923[] = {a2_75389, b_75390, r4_75391, Value(0.0), Value(G.TAU29_2397)}; invoke(t177922, NM(275), SITE(112833), t177923, uint32_t(5)); }); });
if (truthy(f3_75392)) {
{
(void)({ const Value t177924 = f3_75392; set(x_75395, NM(27), t177924, SITE(112834)); t177924; });
(void)({ const Value t177925 = x_75395; invoke(t177925, NM(204), SITE(112835), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177926 = self; ({ const Value t177927[] = {s2_75393, lw_75394}; invoke(t177926, NM(190), SITE(112836), t177927, uint32_t(2)); }); });
return undefined;
}
// glow 77676
Value w12182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75440 = c[0]; Value b_75441 = c[1]; Value r4_75442 = c[2]; Value c2_75443 = c[3]; Value al_75444 = c[4]; Value t177979 = c[5]; if (t177979.undef()) t177979 = r4_75442; Value q2_75445 = t177979; 
(void)f2028(get(self, NM(7), SITE(112873)), a2_75440, b_75441, r4_75442, q2_75445, c2_75443, al_75444);
return undefined;
}
// tins 78199
Value w12236(const Call& c) { (void)c;     Value p_75641 = c[0]; Value l_75642 = c[1]; 
return ({ const Value t178649 = l_75642; ({ const Value t178650[] = {Value(function(w12237, "", 1, {p_75641}, 2))}; invoke(t178649, NM(21), SITE(113240), t178650, uint32_t(1)); }); });
}
// pen3 78561
Value w12294(const Call& c) { Globals& G = *now_; (void)c;     Value x_75790 = c[0]; Value k_75791 = c[1]; 
return ({ const Value t179011[] = {x_75790, k_75791}; construct(G.Pen2_2405, t179011, uint32_t(2)); });
}
// poly 81846
Value w12518(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76984 = c[0]; Value l_76985 = c[1]; Value X_76986 = c[2]; Value Y_76987 = c[3]; Value m3_76988 = c[4]; Value t181339 = c[5]; if (t181339.undef()) t181339 = Value(1.0); Value wide4_76989 = t181339; 
if (truthy(({ const bool t181342 = (equal(get(c2_76984, NM(522), SITE(114887)), Value(true)) && less(m3_76988, Value(2.0), 1)); !t181342 ? Value(t181342) : ({ const Value t181341 = ({ const Value t181340 = G.BEND_2670; truthy(t181340) ? t181340 : Value(!truthy(get(l_76985, NM(211), SITE(114888)))); }); truthy(t181341) ? t181341 : Value(less(m3_76988, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_76985, NM(51), SITE(114889)))) {
for (Walk t181343(get(l_76985, NM(51), SITE(114890))); t181343.next();) { Value q2_76990 = t181343.now();
(void)({ const Value t181344 = c2_76984; ({ const Value t181345[] = {q2_76990, X_76986, Y_76987, m3_76988, wide4_76989, G.BEND_2670}; invoke(t181344, NM(1455), SITE(114891), t181345, uint32_t(6)); }); });
}
} else {
(void)({ const Value t181346 = c2_76984; ({ const Value t181347[] = {l_76985, X_76986, Y_76987, m3_76988, wide4_76989, G.BEND_2670}; invoke(t181346, NM(1455), SITE(114892), t181347, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_2670)) {
{
Value l1_76991 = ({ const Value t181348 = get(l_76985, NM(51), SITE(114893)); truthy(t181348) ? t181348 : listed({l_76985}); });
for (Walk t181349(l1_76991); t181349.next();) { Value l2_76992 = t181349.now();
{
(void)({ const Value t181350 = c2_76984; ({ const Value t181351[] = {add(X_76986, Value((({ double t181354 = (num(element(element(l2_76992, 0.0), 0.0)) * num(wide4_76989)); (t181354 + ({ double t181353 = ({ Value t181352 = G.BEND_2670; (num(t181352) * num(element(element(l2_76992, 0.0), 1.0))); }); (t181353 * num(element(element(l2_76992, 0.0), 1.0))); })); }) * num(m3_76988)))), Value((num(Y_76987) - (num(element(element(l2_76992, 0.0), 1.0)) * num(m3_76988))))}; invoke(t181350, NM(326), SITE(114894), t181351, uint32_t(2)); }); });
{ double i_76993 = 1.0;
for (; ({ double t181356 = i_76993; less(Value(t181356), lengthOf(l2_76992, SITE(114895)), 0); }); (i_76993 = (i_76993 + 1.0))) {
{
Value y_76994 = element(element(l2_76992, i_76993), 1.0);
(void)({ const Value t181357 = c2_76984; ({ const Value t181358[] = {add(X_76986, Value((({ double t181359 = (num(element(element(l2_76992, i_76993), 0.0)) * num(wide4_76989)); (t181359 + ((num(G.BEND_2670) * num(y_76994)) * num(y_76994))); }) * num(m3_76988)))), Value((num(Y_76987) - (num(y_76994) * num(m3_76988))))}; invoke(t181357, NM(276), SITE(114896), t181358, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_76985, NM(51), SITE(114897)))) {
{
for (Walk t181360(get(l_76985, NM(51), SITE(114898))); t181360.next();) { Value q2_76995 = t181360.now();
(void)({ const Value t181361[] = {c2_76984, q2_76995, X_76986, Y_76987, m3_76988, wide4_76989}; call(G.poly_2672, undefined, t181361, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t181362 = get(l_76985, NM(211), SITE(114899)); !truthy(t181362) ? t181362 : Value(less(m3_76988, Value(26.0), 1)); }))) {
{
(void)({ const Value t181363 = c2_76984; ({ const Value t181364[] = {add(X_76986, Value(((num(element(element(l_76985, 0.0), 0.0)) * num(m3_76988)) * num(wide4_76989)))), Value((num(Y_76987) - (num(element(element(l_76985, 0.0), 1.0)) * num(m3_76988))))}; invoke(t181363, NM(326), SITE(114900), t181364, uint32_t(2)); }); });
{ double i_76996 = 1.0;
for (; ({ double t181366 = i_76996; (t181366 < (num(lengthOf(l_76985, SITE(114901))) - 1.0)); }); (i_76996 = (i_76996 + 1.0))) {
{
Value a2_76997 = element(l_76985, i_76996); Value b_76998 = element(l_76985, (i_76996 + 1.0));
(void)({ const Value t181367 = c2_76984; ({ const Value t181368[] = {add(X_76986, Value(((num(element(a2_76997, 0.0)) * num(m3_76988)) * num(wide4_76989)))), Value((num(Y_76987) - (num(element(a2_76997, 1.0)) * num(m3_76988)))), add(X_76986, Value((((num(({ Value t181369 = element(a2_76997, 0.0); add(t181369, element(b_76998, 0.0)); })) / 2.0) * num(m3_76988)) * num(wide4_76989)))), Value((num(Y_76987) - ((num(({ Value t181370 = element(a2_76997, 1.0); add(t181370, element(b_76998, 1.0)); })) / 2.0) * num(m3_76988))))}; invoke(t181367, NM(327), SITE(114902), t181368, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t181371 = c2_76984; ({ const Value t181372[] = {add(X_76986, Value(((num(element(element(l_76985, 0.0), 0.0)) * num(m3_76988)) * num(wide4_76989)))), Value((num(Y_76987) - (num(element(element(l_76985, 0.0), 1.0)) * num(m3_76988))))}; invoke(t181371, NM(326), SITE(114903), t181372, uint32_t(2)); }); });
{ double i_76999 = 1.0;
for (; ({ double t181374 = i_76999; less(Value(t181374), lengthOf(l_76985, SITE(114904)), 0); }); (i_76999 = (i_76999 + 1.0))) {
(void)({ const Value t181375 = c2_76984; ({ const Value t181376[] = {add(X_76986, Value(((num(element(element(l_76985, i_76999), 0.0)) * num(m3_76988)) * num(wide4_76989)))), Value((num(Y_76987) - (num(element(element(l_76985, i_76999), 1.0)) * num(m3_76988))))}; invoke(t181375, NM(276), SITE(114905), t181376, uint32_t(2)); }); });
} }
return undefined;
}
// function 88400
Value w12696(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_78062 = c.fn->held_()[0];  Value K2_78063 = c[0]; Value i_78064 = c[1]; Value T6_78065 = c[2]; 
if (!truthy(({ const Value t184040[] = {K2_78063, i_78064}; call(G.wet3_2769, undefined, t184040, uint32_t(2)); }))) {
return ({ const Value t184041[] = {K2_78063, i_78064, T6_78065}; call(f3_78062, undefined, t184041, uint32_t(3)); });
}
Value z_78066 = add(({ const Value t184042[] = {get(K2_78063, NM(500), SITE(116528)), get(i_78064, NM(103), SITE(116529))}; call(G.far3_1205, undefined, t184042, uint32_t(2)); }), Value(24.0));
if (less(z_78066, Value(200.0), 0)) {
return undefined;
}
double m3_78067 = ({ Value t184043 = get(K2_78063, NM(116), SITE(116530)); (num(t184043) / num(add(z_78066, get(K2_78063, NM(587), SITE(116531))))); });
(void)({ const Value t184044[] = {K2_78063, ({ Obj* t184045 = object(2); copyInto(t184045, i_78064); t184045->put(NM(493), z_78066); Value{t184045}; }), ({ Obj* t184046 = object(5); copyInto(t184046, T6_78065); t184046->put(NM(477), ({ const Value t184047 = K2_78063; ({ const Value t184048[] = {get(i_78064, NM(103), SITE(116532)), z_78066}; invoke(t184047, NM(592), SITE(116533), t184048, uint32_t(2)); }); })); t184046->put(NM(8), add(({ const Value t184049 = K2_78063; ({ const Value t184050[] = {({ const Value t184051 = get(K2_78063, NM(104), SITE(116534)); ({ const Value t184052[] = {get(i_78064, NM(103), SITE(116535)), z_78066}; invoke(t184051, NM(81), SITE(116536), t184052, uint32_t(2)); }); }), z_78066}; invoke(t184049, NM(593), SITE(116537), t184050, uint32_t(2)); }); }), Value(1.0))); t184046->put(NM(302), Value(m3_78067)); t184046->put(NM(559), ({ const Value t184053[] = {K2_78063, z_78066}; call(G.near23_2756, undefined, t184053, uint32_t(2)); })); Value{t184046}; })}; call(f3_78062, undefined, t184044, uint32_t(3)); });
return undefined;
}
// flick2 89684
Value w12830(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78586 = c[0]; Value id_78587 = c[1]; 
if (less(({ const Value t185136[] = {id_78587, Value(3.0)}; call(G.hash_268, undefined, t185136, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_78588 = ({ double t185137 = (num(get(K2_78586, NM(502), SITE(117222))) * 1.1); (t185137 + (num(id_78587) * 7.0)); }); double n3_78589 = std::floor((t_78588 * 9.0));
return Value(((less(({ const Value t185138[] = {id_78587, Value(5.0), Value((t_78588 * 0.4))}; call(G.noise_269, undefined, t185138, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t185139[] = {id_78587, Value(6.0), Value(n3_78589)}; call(G.hash_268, undefined, t185139, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// trunk2 89699
Value w12836(const Call& c) { (void)c;     Value x_78606 = c[0]; Value y02_78607 = c[1]; Value y12_78608 = c[2]; Value w_78609 = c[3]; 
Value l_78610 = listed({listed({Value((num(x_78606) - num(w_78609))), y02_78607})});
{ double i_78611 = 0.0;
for (; (i_78611 <= 5.0); (i_78611 = (i_78611 + 1.0))) {
{
double a2_78612 = (M_PI * (1.0 - (i_78611 / 5.0)));
(void)({ const Value t185150 = l_78610; ({ const Value t185151[] = {listed({add(x_78606, Value((std::cos(a2_78612) * num(w_78609)))), Value(({ double t185152 = (num(y12_78608) - num(w_78609)); (t185152 + (std::sin(a2_78612) * num(w_78609))); }))})}; invoke(t185150, NM(2), SITE(117228), t185151, uint32_t(1)); }); });
}
} }
(void)({ const Value t185153 = l_78610; ({ const Value t185154[] = {listed({add(x_78606, w_78609), y02_78607})}; invoke(t185153, NM(2), SITE(117229), t185154, uint32_t(1)); }); });
return l_78610;
}
// function 90623
Value w12893(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78945 = c.fn->held_()[0]; const Value i_78946 = c.fn->held_()[1];   
return ({ const Value t186185[] = {K2_78945, i_78946, Value((-7.8)), Value((num(get(i_78946, NM(493), SITE(117762))) - 1.0)), Value((31.0 + Jmod(num(get(i_78946, NM(492), SITE(117763))), 60.0))), made(SHAPE(1581), {TX(1320), TX(2171)})}; call(G.people2_2861, undefined, t186185, uint32_t(6)); });
}
// function 90779
Value w12910(const Call& c) { (void)c;     Value a2_79066 = c[0]; 
return listed({listed({a2_79066, Value(0.0)}), listed({a2_79066, Value(6.0)})});
}
// function 90797
Value w12913(const Call& c) { (void)c;   const Value T6_79072 = c.fn->held_()[0];  Value q2_79090 = c[0]; 
return ({ const Value t186700 = T6_79072; ({ const Value t186701[] = {q2_79090}; invoke(t186700, NM(559), SITE(118120), t186701, uint32_t(1)); }); });
}
// cowboy 90954
Value w12940(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79219 = c[0]; Value q2_79220 = c[1]; Value T6_79221 = c[2]; 
double u_79222 = Jmod(num(({ double t186982 = (num(get(K2_79219, NM(502), SITE(118340))) / 45.0); add(Value(t186982), ({ const Value t186980 = T6_79221; ({ const Value t186981[] = {Value(1.0)}; invoke(t186980, NM(61), SITE(118341), t186981, uint32_t(1)); }); })); })), 2.0); double a2_79223 = ((u_79222 < 1.0) ? u_79222 : (2.0 - u_79222)); double dir_79224 = ((u_79222 < 1.0) ? 1.0 : (-1.0)); double go4_79225 = (num(({ const Value t186983[] = {Value(a2_79223), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t186983, uint32_t(3)); })) * 44.0); bool on14_79226 = ((a2_79223 > 0.05) && (a2_79223 < 0.8));
(void)({ const Value t186984[] = {K2_79219, Value((num(add(get(q2_79220, NM(103), SITE(118342)), Value(go4_79225))) - 22.0)), get(q2_79220, NM(493), SITE(118343)), Value(dir_79224), Value((Jmod(num(get(q2_79220, NM(495), SITE(118344))), 89.0) + 1.0)), (on14_79226 ? Value(((go4_79225 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_2867, undefined, t186984, uint32_t(6)); });
if (less(({ const Value t186985 = T6_79221; ({ const Value t186986[] = {Value(3.0)}; invoke(t186985, NM(61), SITE(118345), t186986, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t186987[] = {K2_79219, Value((num(add(get(q2_79220, NM(103), SITE(118346)), Value(go4_79225))) - 26.0)), add(get(q2_79220, NM(493), SITE(118347)), Value(3.0)), Value(dir_79224), Value((Jmod(num(get(q2_79220, NM(495), SITE(118348))), 83.0) + 4.0)), (on14_79226 ? Value((((go4_79225 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_2867, undefined, t186987, uint32_t(6)); });
}
if (less(({ const Value t186988 = T6_79221; ({ const Value t186989[] = {Value(4.0)}; invoke(t186988, NM(61), SITE(118349), t186989, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t186990 = K2_79219; ({ const Value t186991[] = {TX(966), Value(({ double t186992 = (num(add(get(q2_79220, NM(103), SITE(118350)), Value(go4_79225))) - 18.0); (t186992 + (3.0 * std::sin((num(get(K2_79219, NM(502), SITE(118351))) * 0.4)))); })), get(q2_79220, NM(493), SITE(118352)), made(SHAPE(481), {Value(dir_79224), (on14_79226 ? Value((go4_79225 / 0.3)) : ({ 0.0; undefined; })), TX(11638), Value((num(get(K2_79219, NM(502), SITE(118353))) * 6.0))})}; invoke(t186990, NM(1152), SITE(118354), t186991, uint32_t(4)); }); });
}
return undefined;
}
// fire 94960
Value w13281(const Call& c) { (void)c;     Value K2_80952 = c[0]; Value P15_80953 = c[1]; Value a2_80954 = c[2]; Value b_80955 = c[3]; Value t191113 = c[4]; if (t191113.undef()) t191113 = Value(1.0); Value k_80956 = t191113; 
(void)({ const Value t191114 = P15_80953; ({ const Value t191115[] = {listed({listed({listed({Value((num(a2_80954) - (0.5 * num(k_80956)))), b_80955}), listed({add(a2_80954, Value((0.5 * num(k_80956)))), add(b_80955, Value((0.2 * num(k_80956))))})}), listed({listed({add(a2_80954, Value((0.5 * num(k_80956)))), b_80955}), listed({Value((num(a2_80954) - (0.5 * num(k_80956)))), add(b_80955, Value((0.2 * num(k_80956))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t191114, NM(210), SITE(120834), t191115, uint32_t(3)); }); });
if (less(get(get(K2_80952, NM(501), SITE(120835)), NM(489), SITE(120836)), Value(0.4), 1)) {
return undefined;
}
double f3_80957 = (num(get(K2_80952, NM(502), SITE(120837))) * 7.0);
(void)({ const Value t191116 = P15_80953; ({ const Value t191117[] = {a2_80954, add(b_80955, Value(0.5)), Value((4.5 * num(k_80956))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K2_80952, NM(207), SITE(120838)), NM(65), SITE(120839)))))) * (1.0 + (0.1 * std::sin(f3_80957)))))}; invoke(t191116, NM(572), SITE(120840), t191117, uint32_t(5)); }); });
(void)({ const Value t191118 = P15_80953; ({ const Value t191119[] = {listed({listed({Value((num(a2_80954) - (0.36 * num(k_80956)))), add(b_80955, Value(0.1))}), listed({Value((num(a2_80954) - (0.18 * num(k_80956)))), add(b_80955, Value(((0.7 + (0.1 * std::sin(f3_80957))) * num(k_80956))))}), listed({a2_80954, add(b_80955, Value(((0.45 + (0.1 * std::sin((f3_80957 * 1.3)))) * num(k_80956))))}), listed({add(a2_80954, Value((0.12 * num(k_80956)))), add(b_80955, Value(((0.95 + (0.14 * std::sin((f3_80957 * 0.8)))) * num(k_80956))))}), listed({add(a2_80954, Value((0.36 * num(k_80956)))), add(b_80955, Value(0.1))})}), ({ const Value t191120 = K2_80952; ({ const Value t191121[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t191120, NM(555), SITE(120841), t191121, uint32_t(2)); }); }), Value(false)}; invoke(t191118, NM(562), SITE(120842), t191119, uint32_t(3)); }); });
(void)({ const Value t191122 = P15_80953; ({ const Value t191123[] = {a2_80954, add(b_80955, Value((1.1 * num(k_80956)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t191122, NM(573), SITE(120843), t191123, uint32_t(7)); }); });
return undefined;
}
// cottontail 95118
Value w13297(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81046 = c[0]; Value q2_81047 = c[1]; 
(void)({ const Value t191377[] = {K2_81046, q2_81047, TX(1167), Value(2.0), Value(2.4), made(SHAPE(1965), {listed({TX(12884), TX(12885)}), Value(0.8), Value(1.0)})}; call(G.flock_3014, undefined, t191377, uint32_t(6)); });
return undefined;
}
// gasruin 96053
Value w13405(const Call& c) { (void)c;     Value K2_81632 = c[0]; Value q2_81633 = c[1]; Value T6_81634 = c[2]; 
Value P15_81635 = f477(K2_81632, T6_81634, made(SHAPE(272), {Value((less(({ const Value t192824 = T6_81634; ({ const Value t192825[] = {Value(1.0)}; invoke(t192824, NM(61), SITE(121905), t192825, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_81636 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t192826 = P15_81635; ({ const Value t192827[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_81636}; invoke(t192826, NM(562), SITE(121906), t192827, uint32_t(2)); }); });
(void)({ const Value t192828 = P15_81635; ({ const Value t192829[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t192830 = K2_81632; ({ const Value t192831[] = {({ const Value t192832 = get(K2_81632, NM(207), SITE(121907)); ({ const Value t192833[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t192832, NM(193), SITE(121908), t192833, uint32_t(1)); }); })}; invoke(t192830, NM(555), SITE(121909), t192831, uint32_t(1)); }); })}; invoke(t192828, NM(562), SITE(121910), t192829, uint32_t(2)); }); });
(void)({ const Value t192834 = P15_81635; ({ const Value t192835[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t192836 = K2_81632; ({ const Value t192837[] = {({ const Value t192838 = get(K2_81632, NM(207), SITE(121911)); ({ const Value t192839[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t192838, NM(193), SITE(121912), t192839, uint32_t(1)); }); })}; invoke(t192836, NM(555), SITE(121913), t192837, uint32_t(1)); }); })}; invoke(t192834, NM(562), SITE(121914), t192835, uint32_t(2)); }); });
(void)({ const Value t192840 = P15_81635; ({ const Value t192841[] = {TX(548), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(11), Value(0.6)}; invoke(t192840, NM(39), SITE(121915), t192841, uint32_t(7)); }); });
(void)({ const Value t192842 = P15_81635; ({ const Value t192843[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t192842, NM(476), SITE(121916), t192843, uint32_t(5)); }); });
(void)({ const Value t192844 = P15_81635; ({ const Value t192845[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t192844, NM(562), SITE(121917), t192845, uint32_t(2)); }); });
(void)({ const Value t192846 = P15_81635; ({ const Value t192847[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P15_81635, NM(190), SITE(121918)), Value(1.6)}; invoke(t192846, NM(210), SITE(121919), t192847, uint32_t(3)); }); });
(void)({ const Value t192848 = P15_81635; ({ const Value t192849[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t192848, NM(349), SITE(121920), t192849, uint32_t(4)); }); });
{ double e_81637 = 0.0;
for (; (e_81637 < 5.0); (e_81637 = (e_81637 + 1.0))) {
(void)({ const Value t192851 = P15_81635; ({ const Value t192852[] = {listed({listed({Value((1.0 + (e_81637 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_81637 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_81637 * 0.5))), Value(0.0)})}), w_81636, Value(false)}; invoke(t192851, NM(562), SITE(121921), t192852, uint32_t(3)); }); });
} }
return undefined;
}
// function 96520
Value w13447(const Call& c) { (void)c;   const Value K2_81870 = c.fn->held_()[0]; const Value i_81871 = c.fn->held_()[1];  const Value t193647 = listOf(c[0]); Value a2_81930 = element(t193647, 0.0); Value o_81931 = element(t193647, 1.0); Value e_81932 = c[1]; 
return ({ const Value t193648 = K2_81870; ({ const Value t193649[] = {add(get(i_81871, NM(103), SITE(122392)), a2_81930), Value(({ double t193650 = (num(get(i_81871, NM(493), SITE(122393))) - 1.5); (t193650 + (Jmod(num(e_81932), 3.0) * 0.7)); })), ({ Obj* t193651 = object(2); copyInto(t193651, ({ const Value t193652 = K2_81870; ({ const Value t193653[] = {({ Value t193654 = get(i_81871, NM(492), SITE(122394)); add(t193654, Value((num(e_81932) * 5.0))); })}; invoke(t193652, NM(631), SITE(122395), t193653, uint32_t(1)); }); })); copyInto(t193651, o_81931); Value{t193651}; })}; invoke(t193648, NM(505), SITE(122396), t193649, uint32_t(3)); }); });
}
// mopane 97582
Value w13521(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82344 = c[0]; 
Value L5_82346 = Value(array()); Value W9_82347 = Value(array());
{ double i_82349 = 0.0;
for (; (i_82349 < 5.0); (i_82349 = (i_82349 + 1.0))) {
{
double a2_82350 = ((-0.7) + ((1.4 * i_82349) / 4.0)); double x_82351 = (std::sin(a2_82350) * 0.6); double y_82352 = (0.5 + ((0.34 * std::cos(a2_82350)) * num(f13522((3.0 + i_82349), s2_82344))));
(void)({ const Value t194368 = W9_82347; ({ const Value t194369[] = {({ const Value t194370[] = {Value(0.0), Value(0.0), Value((x_82351 * 0.8)), Value(y_82352), Value(0.016), Value(0.008)}; call(G.stick2_3055, undefined, t194370, uint32_t(6)); })}; invoke(t194368, NM(2), SITE(122768), t194369, uint32_t(1)); }); });
(void)({ const Value t194371 = L5_82346; ({ const Value t194372[] = {({ const Value t194373[] = {Value(({ double t194374 = (num(s2_82344) * 5.0); (t194374 + i_82349); })), Value(x_82351), Value((y_82352 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f13522((9.0 + i_82349), s2_82344))))), Value(12.0), Value(0.2)}; call(G.lobe_3056, undefined, t194373, uint32_t(7)); })}; invoke(t194371, NM(2), SITE(122769), t194372, uint32_t(1)); }); });
}
} }
return ({ const Value t194375[] = {({ const Value t194376[] = {L5_82346, W9_82347}; call(G.many2_3054, undefined, t194376, uint32_t(2)); }), G.ball2_3060}; call(G.far4_3058, undefined, t194375, uint32_t(2)); });
}
// P25 97843
Value w13566(const Call& c) { (void)c;     Value t_82460 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_82460 : ({ const Value t194527[] = {t_82460}; construct(global(NM(274), SITE(122818)), t194527, uint32_t(1)); }));
}
// piles 97991
Value w13584(const Call& c) { Globals& G = *now_; (void)c;     Value T6_82552 = c[0]; Value P15_82553 = c[1]; Value x_82554 = c[2]; Value y_82555 = c[3]; Value w_82556 = c[4]; Value n3_82557 = c[5]; Value t194656 = c[6]; if (t194656.undef()) t194656 = Value(0.075); Value k_82558 = t194656; 
double s2_82559 = (num(w_82556) / num(n3_82557));
{ double e_82560 = 0.0;
for (; less(Value(e_82560), n3_82557, 0); (e_82560 = (e_82560 + 1.0))) {
{
Value col_82561 = ({ const Value t194658 = T6_82552; ({ const Value t194659[] = {({ Value t194662 = G.FRUIT2_3109; element(t194662, double(i32((num(({ const Value t194660 = T6_82552; ({ const Value t194661[] = {Value((70.0 + e_82560))}; invoke(t194660, NM(61), SITE(122882), t194661, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t194658, NM(204), SITE(122883), t194659, uint32_t(1)); }); }); Value a2_82562 = add(x_82554, Value((s2_82559 * (e_82560 + 0.5))));
for (Walk t194663(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t194663.next();) { const Value t194664 = listOf(t194663.now()); Value u_82563 = element(t194664, 0.0); Value v_82564 = element(t194664, 1.0);
(void)({ const Value t194665 = P15_82553; ({ const Value t194666[] = {add(a2_82562, Value(((num(u_82563) * num(k_82558)) * 1.7))), ({ Value t194667 = add(y_82555, k_82558); add(t194667, Value(((num(v_82564) * num(k_82558)) * 1.6))); }), k_82558, col_82561, Value(less(get(P15_82553, NM(302), SITE(122884)), Value(9.0), 1))}; invoke(t194665, NM(349), SITE(122885), t194666, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// maizewomen 98224
Value w13638(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82785 = c[0]; Value q2_82786 = c[1]; Value T6_82787 = c[2]; 
{ double j_82788 = 0.0;
for (; (j_82788 < 3.0); (j_82788 = (j_82788 + 1.0))) {
{
double X_82789 = ({ double t195128 = (num(get(q2_82786, NM(103), SITE(123165))) - 3.0); (t195128 + (j_82788 * 3.0)); });
(void)({ Value t195130 = get(q2_82786, NM(493), SITE(123166)); Value t195131 = ({ Value t195129 = get(q2_82786, NM(495), SITE(123167)); add(t195129, Value(j_82788)); }); f2984(K2_82785, Value(X_82789), t195130, t195131, made(SHAPE(56), {TX(1076), Value((truthy(double(i32(j_82788) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P15_82790 = ({ const Value t195132[] = {K2_82785, Value(X_82789), get(q2_82786, NM(493), SITE(123168)), get(T6_82787, NM(190), SITE(123169)), Value((truthy(double(i32(j_82788) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_3091, undefined, t195132, uint32_t(5)); }); double a2_82791 = (std::sin(({ double t195133 = (num(get(K2_82785, NM(502), SITE(123170))) * 2.2); (t195133 + (j_82788 * 2.0)); })) * 0.5);
(void)({ const Value t195134 = P15_82790; ({ const Value t195135[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_82791 * 0.6)))})})}), ({ const Value t195136 = T6_82787; ({ const Value t195137[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t195136, NM(204), SITE(123171), t195137, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P15_82790, NM(302), SITE(123172))))))}; invoke(t195134, NM(210), SITE(123173), t195135, uint32_t(3)); }); });
(void)({ const Value t195138 = P15_82790; ({ const Value t195139[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_82791 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_82791 * 0.6)))})})}), ({ const Value t195140 = T6_82787; ({ const Value t195141[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t195140, NM(204), SITE(123174), t195141, uint32_t(1)); }); }), Value(2.0)}; invoke(t195138, NM(210), SITE(123175), t195139, uint32_t(3)); }); });
}
} }
(void)({ Value t195142 = add(get(q2_82786, NM(103), SITE(123176)), Value(8.0)); Value t195143 = get(q2_82786, NM(493), SITE(123177)); f2980(K2_82785, TX(13053), t195142, t195143, Value(2.0), Value(1.0), Value(function(w13639, "", 1, {T6_82787}, 2)), undefined, undefined); });
(void)({ double t195144 = (num(get(q2_82786, NM(103), SITE(123178))) - 8.0); Value t195145 = get(q2_82786, NM(493), SITE(123179)); f2980(K2_82785, TX(13053), Value(t195144), t195145, Value(1.9), Value(2.0), Value(function(w13640, "", 1, {T6_82787}, 2)), undefined, undefined); });
return undefined;
}
// each 98259
Value w13645(const Call& c) { Globals& G = *now_; (void)c;     Value j_82814 = c[0]; Value r4_82815 = c[1]; 
return made(SHAPE(2046), {Value((less(({ const Value t195229[] = {Value(12.0)}; call(r4_82815, undefined, t195229, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t195228[] = {Value(13.0)}; call(r4_82815, undefined, t195228, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t195232 = G.COATS4_3113; element(t195232, double(i32(({ Value t195231 = ({ const Value t195230[] = {Value(14.0)}; call(r4_82815, undefined, t195230, uint32_t(1)); }); (num(t195231) * num(lengthOf(G.COATS4_3113, SITE(123237)))); })) | i32(0.0))); })});
}
// arm3 98660
Value f13693(double x_83090, double y_83091, Value a2_83092, double L5_83093, double t_83094, double d_83095, Value P15_83083, Value bark2_83086, Value T6_83082, Value ends4_83088) { 
double X_83096 = (x_83090 + (std::sin(num(a2_83092)) * L5_83093)); double Y_83097 = (y_83091 + (std::cos(num(a2_83092)) * L5_83093));
(void)({ const Value t196067 = P15_83083; ({ const Value t196068[] = {listed({listed({Value((x_83090 - t_83094)), Value((y_83091 - 0.2))}), listed({Value((x_83090 + t_83094)), Value((y_83091 - 0.2))}), listed({Value((X_83096 + (t_83094 * 0.45))), Value(Y_83097)}), listed({Value((X_83096 - (t_83094 * 0.45))), Value(Y_83097)})}), bark2_83086, Value(false)}; invoke(t196067, NM(562), SITE(123770), t196068, uint32_t(3)); }); });
(void)({ const Value t196069 = P15_83083; ({ const Value t196070[] = {listed({listed({listed({Value((x_83090 - t_83094)), Value(y_83091)}), listed({Value((X_83096 - (t_83094 * 0.45))), Value(Y_83097)})}), listed({listed({Value((x_83090 + t_83094)), Value(y_83091)}), listed({Value((X_83096 + (t_83094 * 0.45))), Value(Y_83097)})})}), get(T6_83082, NM(49), SITE(123771)), Value(0.7)}; invoke(t196069, NM(210), SITE(123772), t196070, uint32_t(3)); }); });
(void)({ const Value t196071 = ends4_83088; ({ const Value t196072[] = {listed({Value(X_83096), Value(Y_83097)})}; invoke(t196071, NM(2), SITE(123773), t196072, uint32_t(1)); }); });
if (truthy(d_83095)) {
for (Walk t196073(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t196073.next();) { Value e_83098 = t196073.now();
(void)f13693(X_83096, (Y_83097 - 0.05), Value(({ double t196076 = (num(a2_83092) * 0.7); (t196076 + (num(e_83098) * (0.55 + (0.2 * num(({ const Value t196074 = T6_83082; ({ const Value t196075[] = {lengthOf(ends4_83088, SITE(123774))}; invoke(t196074, NM(61), SITE(123775), t196075, uint32_t(1)); }); })))))); })), (L5_83093 * 0.56), (t_83094 * 0.46), (d_83095 - 1.0), P15_83083, bark2_83086, T6_83082, ends4_83088);
}
}
return undefined;
}
// q2 99221
Value f13751(double n3_83438, Value i_83427, Box* e_83430) { Globals& G = *now_; 
return ({ const Value t197259[] = {get(i_83427, NM(492), SITE(124619)), Value((870.0 + n3_83438)), e_83430->v}; call(G.hash_268, undefined, t197259, uint32_t(3)); });
}
// quivers 99253
Value w13755(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83454 = c[0]; Value i_83455 = c[1]; Value T6_83456 = c[2]; 
if (!truthy(({ const Value t197316[] = {K2_83454, i_83455, Value((-40.0)), Value(40.0)}; call(G.wide2_3118, undefined, t197316, uint32_t(4)); }))) {
return undefined;
}
Value P15_83457 = ({ const Value t197317[] = {K2_83454, i_83455, T6_83456}; call(G.at9_3117, undefined, t197317, uint32_t(3)); }); Value l_83458 = Value(array());
{ double e_83459 = 0.0;
for (; (e_83459 < 11.0); (e_83459 = (e_83459 + 1.0))) {
{
bool big4_83460 = less(({ const Value t197319 = T6_83456; ({ const Value t197320[] = {Value((e_83459 + 50.0))}; invoke(t197319, NM(61), SITE(124655), t197320, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t197321 = l_83458; ({ const Value t197322[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t197325 = (e_83459 * 0.618); add(Value(t197325), ({ const Value t197323 = T6_83456; ({ const Value t197324[] = {Value(70.0)}; invoke(t197323, NM(61), SITE(124656), t197324, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big4_83460 ? (3.0 + (2.4 * num(({ const Value t197326 = T6_83456; ({ const Value t197327[] = {Value(e_83459)}; invoke(t197326, NM(61), SITE(124657), t197327, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t197328 = T6_83456; ({ const Value t197329[] = {Value(e_83459)}; invoke(t197328, NM(61), SITE(124658), t197329, uint32_t(1)); }); }))))))})}; invoke(t197321, NM(2), SITE(124659), t197322, uint32_t(1)); }); });
}
} }
(void)({ const Value t197330[] = {K2_83454, P15_83457, get(T6_83456, NM(559), SITE(124660)), l_83458, get(i_83455, NM(492), SITE(124661)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_3122, undefined, t197330, uint32_t(6)); });
{ double e_83461 = 0.0;
for (; (e_83461 < 8.0); (e_83461 = (e_83461 + 1.0))) {
(void)({ double t197339 = ({ double t197335 = ({ double t197332 = (num(get(i_83455, NM(103), SITE(124662))) - 30.0); (t197332 + (e_83461 * 8.4)); }); (t197335 + (3.0 * num(({ const Value t197333 = T6_83456; ({ const Value t197334[] = {Value((e_83461 + 20.0))}; invoke(t197333, NM(61), SITE(124663), t197334, uint32_t(1)); }); })))); }); double t197340 = (num(get(i_83455, NM(493), SITE(124664))) - 1.0); double t197341 = (4.5 + (3.0 * num(({ const Value t197336 = T6_83456; ({ const Value t197337[] = {Value((e_83461 + 30.0))}; invoke(t197336, NM(61), SITE(124665), t197337, uint32_t(1)); }); })))); Value t197342 = ({ Value t197338 = get(i_83455, NM(492), SITE(124666)); add(t197338, Value(e_83461)); }); f2980(K2_83454, TX(13098), Value(t197339), Value(t197340), Value(t197341), t197342, get(T6_83456, NM(559), SITE(124667)), undefined, undefined); });
} }
return undefined;
}
// hens 100122
Value w13830(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83751 = c[0]; 
const Value t198144 = S44_83751; needObject(t198144); Value P15_83752 = get(t198144, NM(876), SITE(125157)); Value mat5_83753 = get(t198144, NM(559), SITE(125158)); Value K2_83754 = get(t198144, NM(1195), SITE(125159)); Value cane2_83755 = ({ const Value t198145[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_83753, undefined, t198145, uint32_t(1)); });
(void)({ const Value t198146[] = {S44_83751, Value(0.2), ({ const Value t198147 = S44_83751; ({ const Value t198148[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198147, NM(1128), SITE(125160), t198148, uint32_t(2)); }); })}; call(G.sunshade_7676, undefined, t198146, uint32_t(3)); });
(void)({ const Value t198149 = S44_83751; ({ const Value t198150[] = {Value(function(w13831, "", 0, {P15_83752, K2_83754, S44_83751, cane2_83755, mat5_83753}, 2))}; invoke(t198149, NM(233), SITE(125161), t198150, uint32_t(1)); }); });
(void)({ const Value t198151[] = {S44_83751, Value(0.6)}; call(G.seller_3152, undefined, t198151, uint32_t(2)); });
(void)({ const Value t198152[] = {S44_83751, listed({Value((-2.4))})}; call(G.buyers_3153, undefined, t198152, uint32_t(2)); });
return undefined;
}
// fallen 102730
Value w14051(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85165 = c[0]; Value q2_85166 = c[1]; Value T6_85167 = c[2]; 
Value P15_85168 = ({ const Value t201922[] = {K2_85165, get(T6_85167, NM(7), SITE(127499)), get(T6_85167, NM(8), SITE(127500)), get(T6_85167, NM(302), SITE(127501)), get(T6_85167, NM(190), SITE(127502))}; call(G.pen5_3174, undefined, t201922, uint32_t(5)); }); Value f3_85169 = get(T6_85167, NM(204), SITE(127503));
(void)({ const Value t201923 = T6_85167; ({ const Value t201924[] = {get(T6_85167, NM(7), SITE(127504)), get(T6_85167, NM(8), SITE(127505)), Value(3.0)}; invoke(t201923, NM(239), SITE(127506), t201924, uint32_t(3)); }); });
(void)({ const double t201925 = 0.9; set(get(K2_85165, NM(186), SITE(127507)), NM(290), Value(t201925), SITE(127508)); t201925; });
(void)({ const Value t201926 = P15_85168; ({ const Value t201927[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t201928[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85169, undefined, t201928, uint32_t(1)); })}; invoke(t201926, NM(747), SITE(127509), t201927, uint32_t(2)); }); });
(void)({ const Value t201929 = P15_85168; ({ const Value t201930[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t201931[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_85169, undefined, t201931, uint32_t(1)); }), Value(true)}; invoke(t201929, NM(349), SITE(127510), t201930, uint32_t(5)); }); });
(void)({ const Value t201932 = P15_85168; ({ const Value t201933[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t201932, NM(349), SITE(127511), t201933, uint32_t(5)); }); });
(void)({ const Value t201934 = P15_85168; ({ const Value t201935[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t201936[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85169, undefined, t201936, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T6_85167, NM(302), SITE(127512))))))}; invoke(t201934, NM(210), SITE(127513), t201935, uint32_t(3)); }); });
(void)({ const Value t201937 = P15_85168; ({ const Value t201938[] = {({ const Value t201939[] = {get(q2_85166, NM(495), SITE(127514)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_3187, undefined, t201939, uint32_t(7)); }), ({ const Value t201940[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_85169, undefined, t201940, uint32_t(1)); })}; invoke(t201937, NM(562), SITE(127515), t201938, uint32_t(2)); }); });
(void)({ const Value t201941 = P15_85168; ({ const Value t201942[] = {({ const Value t201943[] = {add(get(q2_85166, NM(495), SITE(127516)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_3187, undefined, t201943, uint32_t(7)); }), ({ const Value t201944[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_85169, undefined, t201944, uint32_t(1)); })}; invoke(t201941, NM(562), SITE(127517), t201942, uint32_t(2)); }); });
for (Walk t201945(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t201945.next();) { Value a2_85170 = t201945.now();
{
(void)({ const Value t201946 = P15_85168; ({ const Value t201947[] = {listed({listed({listed({a2_85170, Value(0.4)}), listed({add(a2_85170, Value(0.1)), Value(0.7)})})}), ({ const Value t201948[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85169, undefined, t201948, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T6_85167, NM(302), SITE(127518))))))}; invoke(t201946, NM(210), SITE(127519), t201947, uint32_t(3)); }); });
(void)({ const Value t201949 = P15_85168; ({ const Value t201950[] = {listed({listed({listed({add(a2_85170, Value(0.07)), Value(0.68)}), listed({add(a2_85170, Value(0.11)), Value(0.72)})})}), ({ const Value t201951[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_85169, undefined, t201951, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T6_85167, NM(302), SITE(127520))))))}; invoke(t201949, NM(210), SITE(127521), t201950, uint32_t(3)); }); });
}
}
return undefined;
}
// S13 103200
Value w14078(const Call& c) { (void)c;     Value w_85342 = c[0]; Value d_85343 = c[1]; Value h4_85344 = c[2]; Value at19_85345 = c[3]; Value m3_85346 = restArgs(c, 4); 
return made(SHAPE(2092), {listed({w_85342, d_85343, h4_85344}), at19_85345, m3_85346});
}
// splitgate 104184
Value w14122(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85627 = c[0]; Value i_85628 = c[1]; Value T6_85629 = c[2]; 
Value P15_85630 = ({ const Value t203268[] = {K2_85627, T6_85629, Value(1.0), Value(1.0)}; call(G.P0_3254, undefined, t203268, uint32_t(4)); }); const Value t203269 = T6_85629; needObject(t203269); Value r4_85631 = get(t203269, NM(61), SITE(128348)); Value st6_85632 = ({ const Value t203270 = T6_85629; ({ const Value t203271[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t203270, NM(559), SITE(128349), t203271, uint32_t(1)); }); }); Value rim4_85633 = ({ const Value t203272 = T6_85629; ({ const Value t203273[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t203272, NM(559), SITE(128350), t203273, uint32_t(1)); }); }); Value black2_85634 = ({ const Value t203274 = T6_85629; ({ const Value t203275[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t203274, NM(559), SITE(128351), t203275, uint32_t(1)); }); }); double n3_85635 = (3.0 + (2.0 * double(i32((num(({ const Value t203276[] = {Value(1.0)}; call(r4_85631, undefined, t203276, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t203277 = P15_85630; ({ const Value t203278[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st6_85632}; invoke(t203277, NM(476), SITE(128352), t203278, uint32_t(5)); }); });
(void)({ const Value t203279 = P15_85630; ({ const Value t203280[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_85633}; invoke(t203279, NM(476), SITE(128353), t203280, uint32_t(5)); }); });
{ double e_85636 = 0.0;
for (; (e_85636 < 8.0); (e_85636 = (e_85636 + 1.0))) {
(void)({ const Value t203282 = P15_85630; ({ const Value t203283[] = {Value(((-23.0) + (e_85636 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st6_85632}; invoke(t203282, NM(476), SITE(128354), t203283, uint32_t(5)); }); });
} }
for (Walk t203284(listed({listed({Value((-13.0)), Value(n3_85635), Value(0.9)}), listed({Value(13.4), Value((n3_85635 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t203284.next();) { const Value t203285 = listOf(t203284.now()); Value a2_85637 = element(t203285, 0.0); Value k_85638 = element(t203285, 1.0); Value h4_85639 = element(t203285, 2.0);
{
(void)({ const Value t203286 = P15_85630; ({ const Value t203287[] = {Value((num(a2_85637) - (1.8 * num(h4_85639)))), Value(2.3), Value((3.6 * num(h4_85639))), Value((2.4 * num(h4_85639))), ({ const Value t203288 = T6_85629; ({ const Value t203289[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t203288, NM(559), SITE(128355), t203289, uint32_t(1)); }); })}; invoke(t203286, NM(476), SITE(128356), t203287, uint32_t(5)); }); });
double y_85640 = (2.3 + (2.4 * num(h4_85639))); double w_85641 = (3.6 * num(h4_85639));
{ double e_85642 = 0.0;
for (; less(Value(e_85642), k_85638, 0); (e_85642 = (e_85642 + 1.0))) {
{
(void)({ const Value t203291 = P15_85630; ({ const Value t203292[] = {listed({listed({Value((num(a2_85637) - w_85641)), Value(y_85640)}), listed({Value((num(a2_85637) - (w_85641 * 0.7))), Value((y_85640 + 0.5)), Value((num(a2_85637) - (w_85641 * 0.4))), Value(({ double t203293 = y_85640; (t203293 + (1.15 * num(h4_85639))); }))}), listed({add(a2_85637, Value((w_85641 * 0.4))), Value(({ double t203294 = y_85640; (t203294 + (1.15 * num(h4_85639))); }))}), listed({add(a2_85637, Value((w_85641 * 0.7))), Value((y_85640 + 0.5)), add(a2_85637, Value(w_85641)), Value(y_85640)})}), black2_85634}; invoke(t203291, NM(747), SITE(128357), t203292, uint32_t(2)); }); });
(void)(y_85640 = ({ double t203295 = y_85640; (t203295 + (1.7 * num(h4_85639))); }));
(void)(w_85641 = (w_85641 * 0.84));
(void)({ const Value t203296 = P15_85630; ({ const Value t203297[] = {Value((num(a2_85637) - (w_85641 * 0.3))), Value(({ double t203298 = y_85640; (t203298 - (0.6 * num(h4_85639))); })), Value((w_85641 * 0.6)), Value((0.65 * num(h4_85639))), ({ const Value t203299 = T6_85629; ({ const Value t203300[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t203299, NM(559), SITE(128358), t203300, uint32_t(1)); }); }), Value(false)}; invoke(t203296, NM(476), SITE(128359), t203297, uint32_t(6)); }); });
}
} }
(void)({ const Value t203301 = P15_85630; ({ const Value t203302[] = {listed({listed({listed({a2_85637, Value((y_85640 - 0.4))}), listed({a2_85637, Value((y_85640 + 0.8))})})}), ({ const Value t203303 = T6_85629; ({ const Value t203304[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t203303, NM(559), SITE(128360), t203304, uint32_t(1)); }); }), Value(1.4)}; invoke(t203301, NM(210), SITE(128361), t203302, uint32_t(3)); }); });
}
}
for (Walk t203305(listed({Value((-1.0)), Value(1.0)})); t203305.next();) { Value d_85643 = t203305.now();
{
Value g_85644 = ({ const Value t203306 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t203307[] = {Value(function(w14123, "", 1, {d_85643}, 2))}; invoke(t203306, NM(16), SITE(128362), t203307, uint32_t(1)); }); });
(void)({ const Value t203308 = P15_85630; ({ const Value t203309[] = {g_85644, st6_85632}; invoke(t203308, NM(562), SITE(128363), t203309, uint32_t(2)); }); });
(void)({ const Value t203310 = P15_85630; ({ const Value t203311[] = {listed({listed({listed({Value((num(d_85643) * 1.1)), Value(7.9)}), listed({Value((num(d_85643) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_85643) * 1.1)), Value(6.4)}), listed({Value((num(d_85643) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_85643) * 1.1)), Value(4.7)}), listed({Value((num(d_85643) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_85643) * 1.1)), Value(2.8)}), listed({Value((num(d_85643) * 4.7)), Value(2.8)})})}), rim4_85633, Value(Jmax(1.0, (0.16 * num(get(T6_85629, NM(302), SITE(128364))))))}; invoke(t203310, NM(210), SITE(128365), t203311, uint32_t(3)); }); });
(void)({ const Value t203312 = P15_85630; ({ const Value t203313[] = {listed({listed({listed({Value((num(d_85643) * 7.6)), Value(0.0)}), listed({Value((num(d_85643) * 7.6)), Value(5.0)})})}), ({ const Value t203314 = T6_85629; ({ const Value t203315[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t203314, NM(559), SITE(128366), t203315, uint32_t(1)); }); }), Value(1.1)}; invoke(t203312, NM(210), SITE(128367), t203313, uint32_t(3)); }); });
(void)({ const Value t203316 = P15_85630; ({ const Value t203317[] = {listed({listed({Value(((num(d_85643) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_85643) * 7.6)), Value(5.7)}), listed({Value(((num(d_85643) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t203318 = T6_85629; ({ const Value t203319[] = {(less(d_85643, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t203318, NM(559), SITE(128368), t203319, uint32_t(1)); }); })}; invoke(t203316, NM(562), SITE(128369), t203317, uint32_t(2)); }); });
}
}
(void)({ const Value t203320 = P15_85630; ({ const Value t203321[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t203322 = T6_85629; ({ const Value t203323[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t203322, NM(559), SITE(128370), t203323, uint32_t(1)); }); })}; invoke(t203320, NM(562), SITE(128371), t203321, uint32_t(2)); }); });
if (less(get(T6_85629, NM(302), SITE(128372)), Value(3.0), 1)) {
{
(void)({ const Value t203324 = K2_85627; ({ const Value t203325[] = {Value((num(get(i_85628, NM(103), SITE(128373))) - 1.0)), Value((num(get(i_85628, NM(493), SITE(128374))) - 1.5)), ({ Obj* t203326 = object(4); copyInto(t203326, ({ const Value t203327 = K2_85627; ({ const Value t203328[] = {get(i_85628, NM(492), SITE(128375))}; invoke(t203327, NM(631), SITE(128376), t203328, uint32_t(1)); }); })); t203326->put(NM(460), TX(13176)); t203326->put(NM(258), TX(13177)); t203326->put(NM(370), Value(1.0)); Value{t203326}; })}; invoke(t203324, NM(505), SITE(128377), t203325, uint32_t(3)); }); });
(void)({ const Value t203329 = K2_85627; ({ const Value t203330[] = {add(get(i_85628, NM(103), SITE(128378)), Value(7.0)), Value((num(get(i_85628, NM(493), SITE(128379))) - 1.5)), ({ Obj* t203331 = object(3); copyInto(t203331, ({ const Value t203332 = K2_85627; ({ const Value t203333[] = {add(get(i_85628, NM(492), SITE(128380)), Value(1.0))}; invoke(t203332, NM(631), SITE(128381), t203333, uint32_t(1)); }); })); t203331->put(NM(370), Value((-1.0))); t203331->put(NM(84), TX(1075)); Value{t203331}; })}; invoke(t203329, NM(505), SITE(128382), t203330, uint32_t(3)); }); });
}
}
if (less(get(get(K2_85627, NM(207), SITE(128383)), NM(65), SITE(128384)), Value(0.01), 1)) {
(void)({ const Value t203334[] = {K2_85627, P15_85630, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM16_3251, Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t203334, uint32_t(6)); });
}
return undefined;
}
// ridge4 105060
Value w14203(const Call& c) { Globals& G = *now_; (void)c;     Value sd_86264 = c[0]; Value k_86265 = c[1]; Value x_86266 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t205095[] = {sd_86264, k_86265, x_86266}; call(G.noise_269, undefined, t205095, uint32_t(3)); })))));
}
// ringlight 105603
Value w14224(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86407 = c[0]; Value i_86408 = c[1]; Value T6_86409 = c[2]; 
Value P15_86410 = ({ const Value t205368[] = {K2_86407, T6_86409}; call(G.P02_3290, undefined, t205368, uint32_t(2)); }); Value red_86411 = ({ const Value t205369 = T6_86409; ({ const Value t205370[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t205369, NM(559), SITE(129590), t205370, uint32_t(1)); }); }); Value w_86412 = ({ const Value t205371 = T6_86409; ({ const Value t205372[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t205371, NM(559), SITE(129591), t205372, uint32_t(1)); }); }); const Value t205373 = K2_86407; needObject(t205373); Value L5_86413 = get(t205373, NM(207), SITE(129592)); Value c2_86414 = get(t205373, NM(186), SITE(129593));
{ double e_86417 = 0.0;
for (; (e_86417 < 5.0); (e_86417 = (e_86417 + 1.0))) {
{
double a2_86418 = (e_86417 * 4.0); double b_86419 = (a2_86418 + 4.0);
(void)({ const Value t205375 = P15_86410; ({ const Value t205376[] = {listed({listed({Value((-f14225(a2_86418))), Value(a2_86418)}), listed({Value((-f14225(b_86419))), Value(b_86419)}), listed({Value(f14225(b_86419)), Value(b_86419)}), listed({Value(f14225(a2_86418)), Value(a2_86418)})}), (truthy(double(i32(e_86417) & i32(1.0))) ? w_86412 : red_86411)}; invoke(t205375, NM(562), SITE(129594), t205376, uint32_t(2)); }); });
}
} }
(void)({ const Value t205377 = P15_86410; ({ const Value t205378[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t205379 = T6_86409; ({ const Value t205380[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t205379, NM(559), SITE(129595), t205380, uint32_t(1)); }); })}; invoke(t205377, NM(476), SITE(129596), t205378, uint32_t(5)); }); });
(void)({ const Value t205381 = P15_86410; ({ const Value t205382[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t205383 = K2_86407; ({ const Value t205384[] = {({ const Value t205385 = K2_86407; ({ const Value t205386[] = {({ const Value t205387 = L5_86413; ({ const Value t205388[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t205387, NM(193), SITE(129597), t205388, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L5_86413, NM(65), SITE(129598))}; invoke(t205385, NM(556), SITE(129599), t205386, uint32_t(3)); }); })}; invoke(t205383, NM(555), SITE(129600), t205384, uint32_t(1)); }); })}; invoke(t205381, NM(476), SITE(129601), t205382, uint32_t(5)); }); });
(void)({ const Value t205389 = P15_86410; ({ const Value t205390[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_86411}; invoke(t205389, NM(562), SITE(129602), t205390, uint32_t(2)); }); });
(void)({ const Value t205391 = P15_86410; ({ const Value t205392[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_86412}; invoke(t205391, NM(476), SITE(129603), t205392, uint32_t(5)); }); });
(void)({ const Value t205393 = P15_86410; ({ const Value t205394[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_86411}; invoke(t205393, NM(562), SITE(129604), t205394, uint32_t(2)); }); });
(void)({ const Value t205395 = P15_86410; ({ const Value t205396[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t205397[] = {K2_86407, Value(0.3)}; call(G.pane7_3173, undefined, t205397, uint32_t(2)); })}; invoke(t205395, NM(476), SITE(129605), t205396, uint32_t(5)); }); });
(void)({ const Value t205398 = P15_86410; ({ const Value t205399[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t205400[] = {K2_86407, Value(0.6)}; call(G.pane7_3173, undefined, t205400, uint32_t(2)); })}; invoke(t205398, NM(476), SITE(129606), t205399, uint32_t(5)); }); });
if (less(get(L5_86413, NM(65), SITE(129607)), Value(0.05), 1)) {
{
Value a2_86420 = ({ double t205401 = (num(get(K2_86407, NM(502), SITE(129608))) * 0.8); add(Value(t205401), get(i_86408, NM(492), SITE(129609))); }); double k_86421 = std::cos(num(a2_86420)); Value x_86422 = ({ const Value t205402 = P15_86410; ({ const Value t205403[] = {Value(0.0)}; invoke(t205402, NM(477), SITE(129610), t205403, uint32_t(1)); }); }); Value y_86423 = ({ const Value t205404 = P15_86410; ({ const Value t205405[] = {Value(21.4)}; invoke(t205404, NM(560), SITE(129611), t205405, uint32_t(1)); }); });
(void)({ const Value t205406[] = {K2_86407, x_86422, y_86423, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_86420))), 6.0))) * num(get(T6_86409, NM(302), SITE(129612))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L5_86413, NM(65), SITE(129613))}; call(G.glow3_3175, undefined, t205406, uint32_t(6)); });
Value g_86424 = ({ const Value t205407 = c2_86414; ({ const Value t205408[] = {x_86422, y_86423, add(x_86422, Value((k_86421 * 240.0))), y_86423}; invoke(t205407, NM(301), SITE(129614), t205408, uint32_t(4)); }); });
(void)({ const Value t205409 = g_86424; ({ const Value t205410[] = {Value(0.0), ({ const Value t205411 = K2_86407; ({ const Value t205412[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L5_86413, NM(65), SITE(129615)))))}; invoke(t205411, NM(555), SITE(129616), t205412, uint32_t(2)); }); })}; invoke(t205409, NM(45), SITE(129617), t205410, uint32_t(2)); }); });
(void)({ const Value t205413 = g_86424; ({ const Value t205414[] = {Value(1.0), ({ const Value t205415 = K2_86407; ({ const Value t205416[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t205415, NM(555), SITE(129618), t205416, uint32_t(2)); }); })}; invoke(t205413, NM(45), SITE(129619), t205414, uint32_t(2)); }); });
(void)({ const Value t205417 = g_86424; set(c2_86414, NM(27), t205417, SITE(129620)); t205417; });
(void)({ const Value t205418 = c2_86414; invoke(t205418, NM(119), SITE(129621), nullptr, uint32_t(0)); });
(void)({ const Value t205419 = c2_86414; ({ const Value t205420[] = {x_86422, Value((num(y_86423) - 1.0))}; invoke(t205419, NM(326), SITE(129622), t205420, uint32_t(2)); }); });
(void)({ const Value t205421 = c2_86414; ({ const Value t205422[] = {add(x_86422, Value((k_86421 * 240.0))), Value((num(y_86423) - 11.0))}; invoke(t205421, NM(276), SITE(129623), t205422, uint32_t(2)); }); });
(void)({ const Value t205423 = c2_86414; ({ const Value t205424[] = {add(x_86422, Value((k_86421 * 240.0))), add(y_86423, Value(9.0))}; invoke(t205423, NM(276), SITE(129624), t205424, uint32_t(2)); }); });
(void)({ const Value t205425 = c2_86414; ({ const Value t205426[] = {x_86422, add(y_86423, Value(1.0))}; invoke(t205425, NM(276), SITE(129625), t205426, uint32_t(2)); }); });
(void)({ const Value t205427 = c2_86414; invoke(t205427, NM(204), SITE(129626), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// goattree 106326
Value w14300(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86941 = c[0]; Value q2_86942 = c[1]; Value T6_86943 = c[2]; 
Value f3_86944 = get(T6_86943, NM(204), SITE(130591)); double h4_86945 = 5.4; Value P15_86946 = ({ const Value t207071[] = {K2_86941, get(T6_86943, NM(7), SITE(130592)), get(T6_86943, NM(8), SITE(130593)), get(T6_86943, NM(302), SITE(130594)), get(T6_86943, NM(190), SITE(130595))}; call(G.pen5_3174, undefined, t207071, uint32_t(5)); });
(void)({ const Value t207072 = T6_86943; ({ const Value t207073[] = {get(T6_86943, NM(7), SITE(130596)), get(T6_86943, NM(8), SITE(130597)), Value(3.0)}; invoke(t207072, NM(239), SITE(130598), t207073, uint32_t(3)); }); });
(void)({ Value t207074 = get(q2_86942, NM(103), SITE(130599)); Value t207075 = get(q2_86942, NM(493), SITE(130600)); Value t207076 = get(q2_86942, NM(495), SITE(130601)); Value t207077 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2980(K2_86941, TX(13076), t207074, t207075, Value((h4_86945 * 1.15)), t207076, f3_86944, t207077, get(T6_86943, NM(8), SITE(130602))); });
(void)({ const Value t207078 = P15_86946; ({ const Value t207079[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t207080[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_86944, undefined, t207080, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T6_86943, NM(302), SITE(130603))))))}; invoke(t207078, NM(210), SITE(130604), t207079, uint32_t(3)); }); });

const Value t207081 = K2_86941; needObject(t207081); Value c2_86948 = get(t207081, NM(186), SITE(130605));
(void)({ const Value t207082 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t207083[] = {Value(function(w14302, "", 2, {c2_86948, T6_86943, K2_86941, q2_86942}, 2))}; invoke(t207082, NM(21), SITE(130606), t207083, uint32_t(1)); }); });
(void)f14301(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K2_86941, q2_86942);
(void)({ const Value t207084 = K2_86941; ({ const Value t207085[] = {add(get(q2_86942, NM(103), SITE(130607)), Value(4.0)), get(q2_86942, NM(493), SITE(130608)), ({ Obj* t207086 = object(4); copyInto(t207086, ({ const Value t207087 = K2_86941; ({ const Value t207088[] = {get(q2_86942, NM(495), SITE(130609))}; invoke(t207087, NM(631), SITE(130610), t207088, uint32_t(1)); }); })); t207086->put(NM(361), TX(1320)); t207086->put(NM(801), TX(2171)); t207086->put(NM(370), Value((-1.0))); Value{t207086}; })}; invoke(t207084, NM(505), SITE(130611), t207085, uint32_t(3)); }); });
return undefined;
}
// function 107821
Value w14390(const Call& c) { (void)c;   const Value S44_87249 = c.fn->held_()[0];  Value x_87251 = c[0]; Value e_87252 = c[1]; 
if (less(({ const Value t207599 = S44_87249; ({ const Value t207600[] = {add(Value(80.0), e_87252)}; invoke(t207599, NM(61), SITE(130901), t207600, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t207601 = S44_87249; ({ const Value t207602[] = {x_87251, made(SHAPE(2111), {Value((1.0 + (0.3 * num(e_87252)))), Value((less(({ const Value t207603 = S44_87249; ({ const Value t207604[] = {add(Value(84.0), e_87252)}; invoke(t207603, NM(61), SITE(130902), t207604, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t207605 = S44_87249; ({ const Value t207606[] = {add(Value(88.0), e_87252)}; invoke(t207605, NM(61), SITE(130903), t207606, uint32_t(1)); }); }), Value(0.8), 1) ? TX(498) : TX(500)), (less(({ const Value t207607 = S44_87249; ({ const Value t207608[] = {add(Value(92.0), e_87252)}; invoke(t207607, NM(61), SITE(130904), t207608, uint32_t(1)); }); }), Value(0.3), 0) ? TX(780) : ({ 0.0; undefined; }))}), add(Value(9.0), e_87252)}; invoke(t207601, NM(505), SITE(130905), t207602, uint32_t(3)); }); });
}
return undefined;
}
// function 108118
Value w14430(const Call& c) { (void)c;   const double w_87375 = num(c.fn->held_()[0]);  Value __87383 = c[0]; Value f3_87384 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_87384) * 3.1) + 9.3))}), listed({Value(w_87375), Value(((num(f3_87384) * 3.1) + 9.3))})});
}
// function 108128
Value w14431(const Call& c) { (void)c;     Value e_87385 = c[0]; 
return Value(!equal(e_87385, TX(1123)));
}
// function 110986
Value w14666(const Call& c) { (void)c;   const Value T6_88708 = c.fn->held_()[0];  Value q22_88716 = c[0]; 
return ({ const Value t211730 = T6_88708; ({ const Value t211731[] = {q22_88716}; invoke(t211730, NM(204), SITE(133351), t211731, uint32_t(1)); }); });
}
// pickers 111072
Value w14679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88792 = c[0]; Value q2_88793 = c[1]; Value T6_88794 = c[2]; 
Value P15_88795 = ({ const Value t211936[] = {K2_88792, T6_88794}; call(G.small6_3422, undefined, t211936, uint32_t(2)); }); Value f3_88796 = get(T6_88794, NM(204), SITE(133493));
(void)({ const Value t211937 = P15_88795; ({ const Value t211938[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t211939[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_88796, undefined, t211939, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P15_88795, NM(302), SITE(133494))))))}; invoke(t211937, NM(210), SITE(133495), t211938, uint32_t(3)); }); });
(void)({ const Value t211940 = P15_88795; ({ const Value t211941[] = {({ const Value t211942[] = {get(q2_88793, NM(495), SITE(133496)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_3187, undefined, t211942, uint32_t(7)); }), ({ const Value t211943[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_88796, undefined, t211943, uint32_t(1)); })}; invoke(t211940, NM(562), SITE(133497), t211941, uint32_t(2)); }); });
{ double e_88797 = 0.0;
for (; (e_88797 < 11.0); (e_88797 = (e_88797 + 1.0))) {
(void)({ const Value t211945 = P15_88795; ({ const Value t211946[] = {Value((1.4 + ({ double t211947 = (1.5 * std::cos((e_88797 * 2.4))); (t211947 * std::sqrt(((e_88797 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t211948 = (1.35 * std::sin((e_88797 * 2.4))); (t211948 * std::sqrt(((e_88797 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t211949[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_88796, undefined, t211949, uint32_t(1)); }), Value(false)}; invoke(t211945, NM(349), SITE(133498), t211946, uint32_t(5)); }); });
} }
(void)({ const Value t211950 = P15_88795; ({ const Value t211951[] = {({ Arr* t211952 = array(3); t211952->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t211952->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t211952, ({ const Value t211953 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t211954[] = {Value(function(w14680, "", 1, {}, 2))}; invoke(t211953, NM(16), SITE(133499), t211954, uint32_t(1)); }); })); Value{t211952}; }), ({ const Value t211955[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_88796, undefined, t211955, uint32_t(1)); }), Value(1.3)}; invoke(t211950, NM(210), SITE(133500), t211951, uint32_t(3)); }); });
(void)({ const Value t211956 = K2_88792; ({ const Value t211957[] = {Value((num(get(q2_88793, NM(103), SITE(133501))) - 2.0)), get(q2_88793, NM(493), SITE(133502)), ({ Obj* t211958 = object(7); copyInto(t211958, ({ const Value t211959 = K2_88792; ({ const Value t211960[] = {get(q2_88793, NM(495), SITE(133503))}; invoke(t211959, NM(631), SITE(133504), t211960, uint32_t(1)); }); })); t211958->put(NM(297), Value(2.0)); t211958->put(NM(469), TX(13093)); t211958->put(NM(361), TX(1076)); t211958->put(NM(502), get(K2_88792, NM(502), SITE(133505))); t211958->put(NM(84), TX(511)); t211958->put(NM(510), TX(13093)); Value{t211958}; })}; invoke(t211956, NM(505), SITE(133506), t211957, uint32_t(3)); }); });
(void)({ const Value t211961 = K2_88792; ({ const Value t211962[] = {add(get(q2_88793, NM(103), SITE(133507)), Value(3.4)), get(q2_88793, NM(493), SITE(133508)), ({ Obj* t211963 = object(3); copyInto(t211963, ({ const Value t211964 = K2_88792; ({ const Value t211965[] = {add(get(q2_88793, NM(495), SITE(133509)), Value(2.0))}; invoke(t211964, NM(631), SITE(133510), t211965, uint32_t(1)); }); })); t211963->put(NM(297), Value(2.0)); t211963->put(NM(469), TX(13093)); Value{t211963}; })}; invoke(t211961, NM(505), SITE(133511), t211962, uint32_t(3)); }); });
{ double j_88799 = 0.0;
for (; (j_88799 < 3.0); (j_88799 = (j_88799 + 1.0))) {
{
(void)({ const Value t211967 = P15_88795; ({ const Value t211968[] = {Value((4.4 + (j_88799 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t211969[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_88796, undefined, t211969, uint32_t(1)); })}; invoke(t211967, NM(476), SITE(133512), t211968, uint32_t(5)); }); });
{ double e_88800 = 0.0;
for (; (e_88800 < 5.0); (e_88800 = (e_88800 + 1.0))) {
(void)({ const Value t211971 = P15_88795; ({ const Value t211972[] = {Value(({ double t211973 = (4.55 + (j_88799 * 1.3)); (t211973 + (e_88800 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t211974[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_88796, undefined, t211974, uint32_t(1)); }), Value(false)}; invoke(t211971, NM(349), SITE(133513), t211972, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// roosters 111138
Value w14685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88844 = c[0]; Value q2_88845 = c[1]; Value T6_88846 = c[2]; 
Value f3_88847 = get(T6_88846, NM(204), SITE(133622));
{ double j_88848 = 0.0;
for (; (j_88848 < 5.0); (j_88848 = (j_88848 + 1.0))) {
{
Value X_88849 = ({ Value t212119 = ({ Value t212117 = get(q2_88845, NM(103), SITE(133623)); add(t212117, Value(((num(({ const Value t212115 = T6_88846; ({ const Value t212116[] = {Value(j_88848)}; invoke(t212115, NM(61), SITE(133624), t212116, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t212119, Value((0.4 * std::sin(({ double t212118 = (num(get(K2_88844, NM(502), SITE(133625))) * 0.7); (t212118 + (j_88848 * 2.0)); }))))); }); const Value t212121 = listOf(({ const Value t212120[] = {K2_88844, X_88849, get(q2_88845, NM(493), SITE(133626))}; call(G.foot4_3225, undefined, t212120, uint32_t(3)); })); Value x_88850 = element(t212121, 0.0); Value y_88851 = element(t212121, 1.0); Value m3_88852 = element(t212121, 2.0); Value P15_88853 = ({ const Value t212122[] = {K2_88844, x_88850, y_88851, m3_88852, get(T6_88846, NM(190), SITE(133627)), Value((less(({ const Value t212123 = T6_88846; ({ const Value t212124[] = {Value((10.0 + j_88848))}; invoke(t212123, NM(61), SITE(133628), t212124, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t212122, uint32_t(6)); }); double k_88854 = (truthy(j_88848) ? 0.8 : 1.15); double peck_88855 = (truthy(({ const double t212126 = j_88848; !truthy(t212126) ? Value(t212126) : Value((std::sin(({ double t212125 = (num(get(K2_88844, NM(502), SITE(133629))) * 2.2); (t212125 + j_88848); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t212127 = P15_88853; ({ const Value t212128[] = {listed({f14686(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_88854), f14686(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_88854)}), ({ const Value t212129[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_88847, undefined, t212129, uint32_t(1)); }), Value(1.0)}; invoke(t212127, NM(210), SITE(133630), t212128, uint32_t(3)); }); });
(void)({ const Value t212130 = P15_88853; ({ const Value t212131[] = {f14686(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_88855))}), listed({Value(0.26), Value((0.54 - peck_88855))}), listed({Value(0.36), Value((0.48 - peck_88855))}), listed({Value(0.28), Value((0.6 - peck_88855))}), listed({Value(0.14), Value((0.62 - peck_88855)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_88854), ({ const Value t212132[] = {(truthy(j_88848) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_88847, undefined, t212132, uint32_t(1)); }), Value(less(m3_88852, Value(5.0), 1))}; invoke(t212130, NM(747), SITE(133631), t212131, uint32_t(3)); }); });
if (!truthy(j_88848)) {
(void)({ const Value t212133 = P15_88853; ({ const Value t212134[] = {f14686(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_88854), ({ const Value t212135[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_88847, undefined, t212135, uint32_t(1)); })}; invoke(t212133, NM(747), SITE(133632), t212134, uint32_t(2)); }); });
}
(void)({ const Value t212136 = P15_88853; ({ const Value t212137[] = {listed({f14686(listed({listed({Value(0.2), Value((0.62 - peck_88855))}), listed({Value(0.28), Value((0.66 - peck_88855))})}), k_88854)}), ({ const Value t212138[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_88847, undefined, t212138, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_88852))))}; invoke(t212136, NM(210), SITE(133633), t212137, uint32_t(3)); }); });
}
} }
return undefined;
}
// newstower 112305
Value w14745(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89165 = c[0]; Value i_89166 = c[1]; Value T6_89167 = c[2]; 
Value P15_89168 = ({ const Value t212857[] = {K2_89165, i_89166, T6_89167}; call(G.PT3_3485, undefined, t212857, uint32_t(3)); }); Value mat5_89169 = ({ const Value t212858[] = {K2_89165}; call(G.near6_3171, undefined, t212858, uint32_t(1)); }); Value wall6_89170 = ({ const Value t212859[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_89169, undefined, t212859, uint32_t(1)); }); Value rim4_89171 = ({ const Value t212860[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_89169, undefined, t212860, uint32_t(1)); }); Value dk_89172 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t212861[] = {K2_89165, P15_89168, i_89166, Value((-40.0)), Value(40.0), mat5_89169}; call(G.quay2_3490, undefined, t212861, uint32_t(6)); });
(void)({ const Value t212862 = P15_89168; ({ const Value t212863[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall6_89170}; invoke(t212862, NM(476), SITE(134041), t212863, uint32_t(5)); }); });
(void)({ const Value t212864 = P15_89168; ({ const Value t212865[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_89171}; invoke(t212864, NM(476), SITE(134042), t212865, uint32_t(5)); }); });
(void)({ const Value t212866[] = {K2_89165, P15_89168, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_89172, Value(double(i32(num(get(i_89166, NM(492), SITE(134043)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_3493, undefined, t212866, uint32_t(12)); });
{ double e_89173 = 0.0;
for (; (e_89173 < 7.0); (e_89173 = (e_89173 + 1.0))) {
{
double x_89174 = ((-21.0) + (e_89173 * 7.0));
(void)({ const Value t212868 = P15_89168; ({ const Value t212869[] = {listed({listed({Value((x_89174 - 1.5)), Value(0.1)}), listed({Value((x_89174 - 1.5)), Value(3.0)}), listed({Value((x_89174 - 1.4)), Value(4.4), Value(x_89174), Value(4.5)}), listed({Value((x_89174 + 1.4)), Value(4.4), Value((x_89174 + 1.5)), Value(3.0)}), listed({Value((x_89174 + 1.5)), Value(0.1)})}), ({ const Value t212870 = K2_89165; ({ const Value t212871[] = {({ const Value t212872 = K2_89165; ({ const Value t212873[] = {({ const Value t212874 = get(K2_89165, NM(207), SITE(134044)); ({ const Value t212875[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t212874, NM(193), SITE(134045), t212875, uint32_t(1)); }); }), G.WARM19_3477, Value((0.7 * num(get(get(K2_89165, NM(207), SITE(134046)), NM(65), SITE(134047)))))}; invoke(t212872, NM(556), SITE(134048), t212873, uint32_t(3)); }); })}; invoke(t212870, NM(555), SITE(134049), t212871, uint32_t(1)); }); })}; invoke(t212868, NM(747), SITE(134050), t212869, uint32_t(2)); }); });
}
} }
(void)({ const Value t212876 = P15_89168; ({ const Value t212877[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall6_89170}; invoke(t212876, NM(476), SITE(134051), t212877, uint32_t(5)); }); });
(void)({ const Value t212878[] = {K2_89165, P15_89168, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_89172, Value(double(i32(num(add(get(i_89166, NM(492), SITE(134052)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_3493, undefined, t212878, uint32_t(12)); });
(void)({ const Value t212879 = P15_89168; ({ const Value t212880[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_89171}; invoke(t212879, NM(476), SITE(134053), t212880, uint32_t(5)); }); });
(void)({ const Value t212881 = P15_89168; ({ const Value t212882[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall6_89170}; invoke(t212881, NM(476), SITE(134054), t212882, uint32_t(5)); }); });
for (Walk t212883(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t212883.next();) { Value x_89175 = t212883.now();
(void)({ const Value t212884 = P15_89168; ({ const Value t212885[] = {listed({listed({Value((num(x_89175) - 1.2)), Value(53.0)}), listed({Value((num(x_89175) - 1.2)), Value(57.6)}), listed({Value((num(x_89175) - 1.0)), Value(59.4), x_89175, Value(59.5)}), listed({add(x_89175, Value(1.0)), Value(59.4), add(x_89175, Value(1.2)), Value(57.6)}), listed({add(x_89175, Value(1.2)), Value(53.0)})}), ({ const Value t212886[] = {K2_89165, Value((0.2 + (num(x_89175) * 0.05)))}; call(G.pane7_3173, undefined, t212886, uint32_t(2)); })}; invoke(t212884, NM(747), SITE(134055), t212885, uint32_t(2)); }); });
}
(void)({ const Value t212887 = P15_89168; ({ const Value t212888[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_89171}; invoke(t212887, NM(476), SITE(134056), t212888, uint32_t(5)); }); });
(void)({ const Value t212889 = P15_89168; ({ const Value t212890[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall6_89170}; invoke(t212889, NM(476), SITE(134057), t212890, uint32_t(5)); }); });
(void)({ const Value t212891 = P15_89168; ({ const Value t212892[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall6_89170}; invoke(t212891, NM(476), SITE(134058), t212892, uint32_t(5)); }); });
(void)({ const Value t212893 = P15_89168; ({ const Value t212894[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t212895[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_89169, undefined, t212895, uint32_t(1)); })}; invoke(t212893, NM(747), SITE(134059), t212894, uint32_t(2)); }); });
(void)({ const Value t212896 = P15_89168; ({ const Value t212897[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t212898[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_89169, undefined, t212898, uint32_t(1)); }), Value(1.2)}; invoke(t212896, NM(210), SITE(134060), t212897, uint32_t(3)); }); });
for (Walk t212899(listed({Value((-10.6)), Value(10.6)})); t212899.next();) { Value x_89176 = t212899.now();
(void)({ const Value t212900 = P15_89168; ({ const Value t212901[] = {listed({listed({Value((num(x_89176) - 0.8)), Value(51.8)}), listed({Value((num(x_89176) - 0.5)), Value(55.0)}), listed({x_89176, Value(56.6)}), listed({add(x_89176, Value(0.5)), Value(55.0)}), listed({add(x_89176, Value(0.8)), Value(51.8)})}), rim4_89171}; invoke(t212900, NM(562), SITE(134061), t212901, uint32_t(2)); }); });
}
(void)({ const Value t212902 = P15_89168; ({ const Value t212903[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t212904[] = {K2_89165, Value(0.08)}; call(G.dark3_3486, undefined, t212904, uint32_t(2)); }), Value(false)}; invoke(t212902, NM(562), SITE(134062), t212903, uint32_t(3)); }); });
if (less(get(get(K2_89165, NM(207), SITE(134063)), NM(65), SITE(134064)), Value(0.01), 1)) {
{
(void)({ const Value t212905[] = {K2_89165, ({ const Value t212906 = P15_89168; ({ const Value t212907[] = {Value(0.0)}; invoke(t212906, NM(477), SITE(134065), t212907, uint32_t(1)); }); }), ({ const Value t212908 = P15_89168; ({ const Value t212909[] = {Value(56.0)}; invoke(t212908, NM(560), SITE(134066), t212909, uint32_t(1)); }); }), Value((16.0 * num(get(P15_89168, NM(302), SITE(134067))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K2_89165, NM(207), SITE(134068)), NM(65), SITE(134069)))))}; call(G.glow3_3175, undefined, t212905, uint32_t(6)); });
(void)({ const Value t212910[] = {K2_89165, ({ const Value t212911 = P15_89168; ({ const Value t212912[] = {Value(0.0)}; invoke(t212911, NM(477), SITE(134070), t212912, uint32_t(1)); }); }), ({ const Value t212913 = P15_89168; ({ const Value t212914[] = {Value(30.0)}; invoke(t212913, NM(560), SITE(134071), t212914, uint32_t(1)); }); }), Value((24.0 * num(get(P15_89168, NM(302), SITE(134072))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K2_89165, NM(207), SITE(134073)), NM(65), SITE(134074)))))}; call(G.glow3_3175, undefined, t212910, uint32_t(6)); });
}
}
for (Walk t212915(listed({Value((-34.0)), Value(34.0)})); t212915.next();) { Value x_89177 = t212915.now();
(void)({ double t212917 = double(i32(num(add(get(i_89166, NM(492), SITE(134075)), x_89177))) & i32(1023.0)); f3284(K2_89165, P15_89168, x_89177, Value(15.0), Value(t212917), ({ const Value t212916[] = {G.LEAF2_3480}; call(mat5_89169, undefined, t212916, uint32_t(1)); }), TX(2240)); });
}
return undefined;
}
// function 113631
Value w14880(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90106 = c.fn->held_()[0]; const Value q2_90107 = c.fn->held_()[1]; const double dir_90109 = num(c.fn->held_()[2]); const Value u_90110 = c.fn->held_()[3]; const Value T6_90108 = c.fn->held_()[4]; const Value f3_90112 = c.fn->held_()[5];   
const Value t215962 = listOf(({ const Value t215960[] = {K2_90106, ({ Value t215961 = get(q2_90107, NM(103), SITE(135715)); add(t215961, Value((dir_90109 * num(u_90110)))); }), get(q2_90107, NM(493), SITE(135716))}; call(G.foot4_3225, undefined, t215960, uint32_t(3)); })); Value x_90113 = element(t215962, 0.0); Value y_90114 = element(t215962, 1.0); Value m3_90115 = element(t215962, 2.0); Value P15_90116 = ({ const Value t215963[] = {K2_90106, x_90113, y_90114, m3_90115, get(T6_90108, NM(190), SITE(135717)), Value(dir_90109)}; call(G.pen5_3174, undefined, t215963, uint32_t(6)); }); Value c0_90117 = ({ const Value t215964[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_90112, undefined, t215964, uint32_t(1)); }); double w_90118 = (num(u_90110) * 3.4);
(void)({ const double t215965 = 0.9; set(get(K2_90106, NM(186), SITE(135718)), NM(290), Value(t215965), SITE(135719)); t215965; });
for (Walk t215966(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t215966.next();) { const Value t215967 = listOf(t215966.now()); Value a__90119 = element(t215967, 0.0); Value ph_90120 = element(t215967, 1.0); Value far8_90121 = element(t215967, 2.0);
{
double s2_90122 = (0.16 * std::sin(num(add(Value(w_90118), ph_90120))));
(void)({ const Value t215968 = P15_90116; ({ const Value t215969[] = {listed({listed({listed({a__90119, Value(0.5)}), listed({add(a__90119, Value(s2_90122)), Value(0.06)}), listed({add(add(a__90119, Value(s2_90122)), Value(0.1)), Value(0.04)})})}), (truthy(far8_90121) ? ({ const Value t215970[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_90112, undefined, t215970, uint32_t(1)); }) : c0_90117), Value(Jmax(2.0, (0.22 * num(m3_90115))))}; invoke(t215968, NM(210), SITE(135720), t215969, uint32_t(3)); }); });
}
}
(void)({ const Value t215971 = P15_90116; ({ const Value t215972[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_90117}; invoke(t215971, NM(747), SITE(135721), t215972, uint32_t(2)); }); });
(void)({ const Value t215973 = P15_90116; ({ const Value t215974[] = {Value(0.82), Value(0.8), Value(0.2), c0_90117}; invoke(t215973, NM(349), SITE(135722), t215974, uint32_t(4)); }); });
(void)({ const Value t215975 = P15_90116; ({ const Value t215976[] = {Value(0.74), Value(0.98), Value(0.07), c0_90117, Value(false)}; invoke(t215975, NM(349), SITE(135723), t215976, uint32_t(5)); }); });
(void)({ const Value t215977 = P15_90116; ({ const Value t215978[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t215979[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_90112, undefined, t215979, uint32_t(1)); })}; invoke(t215977, NM(562), SITE(135724), t215978, uint32_t(2)); }); });
return undefined;
}
// night6 114055
Value w14922(const Call& c) { (void)c;     Value e_90279 = c[0]; 
return Value(less(get(e_90279, NM(65), SITE(135969)), Value(0.7), 1));
}
// species 114545
Value w14957(const Call& c) { (void)c;     Value r4_90349 = c[0]; 
return (less(r4_90349, Value(0.74), 0) ? listed({TX(13482), Value(13.0), Value(26.0)}) : (less(r4_90349, Value(0.88), 0) ? listed({TX(2247), Value(5.0), Value(10.0)}) : listed({TX(13512), Value(1.2), Value(2.2)})));
}
// fresh 114948
Value w14985(const Call& c) { (void)c;     Value X_90394 = c[0]; Value t_90395 = c[1]; 
return made(SHAPE(2136), {X_90394, t_90395, Value(0.0), Value(array())});
}
// chess 116171
Value w15115(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91062 = c[0]; 
(void)({ const Value t217752 = B14_91062; ({ const Value t217753[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_3631, 2.0)}; invoke(t217752, NM(476), SITE(136692), t217753, uint32_t(5)); }); });
(void)({ const Value t217754 = B14_91062; ({ const Value t217755[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_3631, 1.0)}; invoke(t217754, NM(476), SITE(136693), t217755, uint32_t(5)); }); });
{ double i_91063 = 0.0;
for (; (i_91063 < 6.0); (i_91063 = (i_91063 + 1.0))) {
(void)({ const Value t217757 = B14_91062; ({ const Value t217758[] = {Value(((-0.38) + (i_91063 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_91063, 3.0)))), ((i_91063 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t217757, NM(476), SITE(136694), t217758, uint32_t(6)); }); });
} }
for (Walk t217759(listed({Value((-1.0)), Value(1.0)})); t217759.next();) { Value s2_91064 = t217759.now();
(void)({ const Value t217760 = B14_91062; ({ const Value t217761[] = {Value(((num(s2_91064) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_3631, 1.0)}; invoke(t217760, NM(476), SITE(136695), t217761, uint32_t(5)); }); });
}
return undefined;
}
// function 119542
Value w15303(const Call& c) { (void)c;   const Value l_91685 = c.fn->held_()[0]; Box* i_91686 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_91687 = c[0]; Value j_91688 = c[1]; 
return ({ const Value t219130 = l_91685; ({ const Value t219131[] = {({ Obj* t219132 = object(3); copyInto(t219132, w_91687); t219132->put(NM(221), glue({TX(13641), i_91686->v, TX(254), j_91688})); t219132->put(NM(193), Value(function(w15304, "paint", 1, {w_91687}, 2))); Value{t219132}; })}; invoke(t219130, NM(2), SITE(137544), t219131, uint32_t(1)); }); });
}
// H7 120239
double f15355(Value u_92069) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_92069) * M_PI) / 2.0)), 0.8)));
}
Value w15355(const Call& c) { (void)c;  return Value(f15355(c[0])); }
// pts2 121131
Value w15419(const Call& c) { (void)c;     Value sd_92416 = c[0]; Value n3_92417 = c[1]; Value k_92418 = c[2]; 
return ({ const Value t221229 = global(NM(122), SITE(138776)); ({ const Value t221230[] = {made(SHAPE(6), {n3_92417}), Value(function(w15420, "", 2, {n3_92417, sd_92416, k_92418}, 2))}; invoke(t221229, NM(123), SITE(138777), t221230, uint32_t(2)); }); });
}
// cicada 121770
Value w15484(const Call& c) { (void)c;     Value d_92676 = c[0]; 
return Value((less(d_92676, Value(194.0), 1) && less(d_92676, Value(250.0), 0)));
}
// roofOf 122792
Value w15575(const Call& c) { (void)c;     Value q2_93250 = c[0]; Value m3_93251 = c[1]; 
return add(({ Value t222752 = get(q2_93250, NM(174), SITE(139570)); add(t222752, Value((less(get(q2_93250, NM(655), SITE(139575)), Value(0.2), 0) ? (10.0 * num(m3_93251)) : (less(get(q2_93250, NM(655), SITE(139574)), Value(0.42), 0) ? (0.3 * num(get(q2_93250, NM(542), SITE(139571)))) : (less(get(q2_93250, NM(655), SITE(139573)), Value(0.56), 0) ? (0.3 * num(get(q2_93250, NM(997), SITE(139572)))) : 0.0))))); }), Value(1.0));
}
// function 123322
Value w15587(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93281 = c.fn->held_()[0]; const Value P15_93282 = c.fn->held_()[1]; const Value G22_93285 = c.fn->held_()[2]; const double n3_93287 = num(c.fn->held_()[3]); const Value X_93286 = c.fn->held_()[4]; const Value r4_93283 = c.fn->held_()[5];   
return ({ const Value t222786[] = {K2_93281, P15_93282, Value(0.0), Value((num(G22_93285) * 0.48)), Value((n3_93287 + 1.0)), X_93286, made(SHAPE(2207), {Value((7.0 + double(i32((num(({ const Value t222787[] = {Value(3.0)}; call(r4_93283, undefined, t222787, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3982, undefined, t222786, uint32_t(7)); });
}
// function 123896
Value w15613(const Call& c) { (void)c;   const double a2_93389 = num(c.fn->held_()[0]); const double W9_93387 = num(c.fn->held_()[1]); const Value b_93379 = c.fn->held_()[2]; const Value h4_93380 = c.fn->held_()[3];  Value __93391 = c[0]; Value i_93392 = c[1]; 
return listed({listed({Value(((a2_93389 + 0.2) + ((num(i_93392) * (W9_93387 - 0.4)) / 4.0))), add(b_93379, Value((num(h4_93380) * 0.36)))}), listed({Value(((a2_93389 + 0.2) + ((num(i_93392) * (W9_93387 - 0.4)) / 4.0))), add(b_93379, Value((num(h4_93380) * 0.7)))})});
}
// at19 124158
Value f15621(double e_93430, Value z_93431, Value i_93421, Value x02_93422, Value x12_93423, double n3_93428, Value K2_93420) { Globals& G = *now_; 
Value X_93432 = ({ Value t223015 = get(i_93421, NM(103), SITE(139679)); add(t223015, ({ const Value t223014[] = {x02_93422, x12_93423, Value((e_93430 / n3_93428))}; call(G.mix3_265, undefined, t223014, uint32_t(3)); })); });
return listed({({ const Value t223016 = K2_93420; ({ const Value t223017[] = {X_93432, z_93431}; invoke(t223016, NM(592), SITE(139680), t223017, uint32_t(2)); }); }), add(({ const Value t223018 = K2_93420; ({ const Value t223019[] = {(less(z_93431, Value(52.0), 0) ? ({ const Value t223020 = get(K2_93420, NM(500), SITE(139681)); ({ const Value t223021[] = {X_93432}; invoke(t223020, NM(42), SITE(139682), t223021, uint32_t(1)); }); }) : ({ const Value t223022 = get(K2_93420, NM(104), SITE(139683)); ({ const Value t223023[] = {X_93432, z_93431}; invoke(t223022, NM(81), SITE(139684), t223023, uint32_t(2)); }); })), z_93431}; invoke(t223018, NM(593), SITE(139685), t223019, uint32_t(2)); }); }), Value(1.0))});
}
// function 126703
Value w15812(const Call& c) { (void)c;   const Value K2_94774 = c.fn->held_()[0]; const Value q2_94775 = c.fn->held_()[1];  Value X_94777 = c[0]; Value d_94778 = c[1]; Value u_94779 = c[2]; 
return ({ const Value t226867 = K2_94774; ({ const Value t226868[] = {X_94777, get(q2_94775, NM(493), SITE(141764)), ({ Obj* t226869 = object(6); copyInto(t226869, ({ const Value t226870 = K2_94774; ({ const Value t226871[] = {get(q2_94775, NM(495), SITE(141765))}; invoke(t226870, NM(631), SITE(141766), t226871, uint32_t(1)); }); })); t226869->put(NM(617), Value(1.0)); t226869->put(NM(258), TX(12471)); t226869->put(NM(460), ({ Value t226872 = listed({TX(13787), TX(13788), TX(13789)}); element(t226872, double(i32(Jmod(num(get(q2_94775, NM(495), SITE(141767))), 3.0)) | i32(0.0))); })); t226869->put(NM(370), d_94778); t226869->put(NM(496), Value(((num(u_94779) / 1.1) * M_PI))); Value{t226869}; })}; invoke(t226867, NM(505), SITE(141768), t226868, uint32_t(3)); }); });
}
// r4 126778
Value f15820(double n4_94840, Value q2_94820, Box* j_94825, double k_94827) { Globals& G = *now_; 
return ({ const Value t227081[] = {({ double t227082 = (num(get(q2_94820, NM(495), SITE(141911))) * 13.0); add(Value(t227082), j_94825->v); }), Value(k_94827), Value(n4_94840)}; call(G.hash_268, undefined, t227081, uint32_t(3)); });
}
// fair4 127513
Value w15888(const Call& c) { Globals& G = *now_; (void)c;     Value e_95197 = c[0]; 
return ({ const Value t227963 = ({ const Value t227962[] = {e_95197}; call(G.day16_4094, undefined, t227962, uint32_t(1)); }); !truthy(t227963) ? t227963 : Value(less(get(get(e_95197, NM(501), SITE(142374)), NM(489), SITE(142375)), Value(0.15), 0)); });
}
// bay2 127535
Value w15901(const Call& c) { Globals& G = *now_; (void)c;     Value X_95239 = c[0]; Value z_95240 = c[1]; Value base11_95241 = c[2]; Value k_95242 = c[3]; Value sd_95243 = c[4]; 
return Value((less(z_95240, Value(72.0), 0) ? (num(base11_95241) - 1.2) : (less(z_95240, Value(800.0), 0) ? (-8.0) : (less(z_95240, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t227989[] = {sd_95243, add(k_95242, Value(100.0)), X_95239, Value((num(z_95240) * 0.3))}; call(G.ribs2_4103, undefined, t227989, uint32_t(4)); }))))))));
}
// species 127798
Value w15920(const Call& c) { (void)c;     Value r4_95322 = c[0]; 
return (less(r4_95322, Value(0.74), 0) ? listed({TX(2387), Value(15.0), Value(29.0)}) : (less(r4_95322, Value(0.86), 0) ? listed({TX(2388), Value(8.0), Value(14.0)}) : (less(r4_95322, Value(0.94), 0) ? listed({TX(2477), Value(5.0), Value(9.0)}) : listed({TX(2576), Value(9.0), Value(14.0)}))));
}
// function 130241
Value w16074(const Call& c) { (void)c;   const Value X_95920 = c.fn->held_()[0]; const Value d_95921 = c.fn->held_()[1]; const Value k_95922 = c.fn->held_()[2];  Value s2_95923 = c[0]; 
double e_95924 = (num(s2_95923) - num(X_95920));
return Value((((e_95924 > (-2.0)) && (e_95924 < 70.0)) && less(d_95921, Value((7.0 + (((std::fabs(num(k_95922)) * e_95924) * (70.0 - e_95924)) * 0.5))), 0)));
}
// h4 132362
Value f16217(Value v_96823) { Globals& G = *now_; 
return ({ const Value t230393 = element(G.HUE3_4368, v_96823); truthy(t230393) ? t230393 : get(G.HUE3_4368, NM(1834), SITE(143934)); });
}
// car 132759
Value w16243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96949 = c[0]; Value d_96950 = c[1]; Value c2_96951 = c[2]; Value t230546 = c[3]; if (t230546.undef()) t230546 = Value(0.0); Value kind3_96952 = t230546; 
(void)({ const Value t230547 = self; ({ const Value t230548[] = {X_96949, d_96950}; invoke(t230547, NM(81), SITE(144022), t230548, uint32_t(2)); }); });
Value D11_96953 = add(d_96950, Value(1.75)); double L5_96954 = 4.3; double y_96955 = 0.88; double h4_96956 = 1.42; double a2_96957 = (truthy(kind3_96952) ? 0.15 : 0.75); double b_96958 = (truthy(kind3_96952) ? 2.9 : 3.15);
(void)({ const Value t230549 = self; ({ const Value t230550[] = {X_96949, add(X_96949, Value(L5_96954)), d_96950, D11_96953, Value(0.3), Value(y_96955), c2_96951}; invoke(t230549, NM(476), SITE(144023), t230550, uint32_t(7)); }); });
(void)({ const Value t230551 = self; ({ const Value t230552[] = {listed({listed({add(X_96949, Value(a2_96957)), Value(y_96955), add(d_96950, Value(0.08))}), listed({add(X_96949, Value(b_96958)), Value(y_96955), add(d_96950, Value(0.08))}), listed({Value((num(add(X_96949, Value(b_96958))) - 0.75)), Value(h4_96956), add(d_96950, Value(0.2))}), listed({add(add(X_96949, Value(a2_96957)), Value(0.45)), Value(h4_96956), add(d_96950, Value(0.2))})}), get(G.C2_4379, NM(228), SITE(144024))}; invoke(t230551, NM(169), SITE(144025), t230552, uint32_t(2)); }); });
(void)({ const Value t230553 = self; ({ const Value t230554[] = {add(add(X_96949, Value(a2_96957)), Value(0.45)), Value((num(add(X_96949, Value(b_96958))) - 0.75)), add(d_96950, Value(0.2)), Value((num(D11_96953) - 0.2)), Value(h4_96956), Value(h4_96956), c2_96951}; invoke(t230553, NM(700), SITE(144026), t230554, uint32_t(7)); }); });
(void)({ const Value t230555 = self; ({ const Value t230556[] = {listed({listed({add(X_96949, Value(b_96958)), Value(y_96955), add(d_96950, Value(0.08))}), listed({add(X_96949, Value(b_96958)), Value(y_96955), Value((num(D11_96953) - 0.08))}), listed({Value((num(add(X_96949, Value(b_96958))) - 0.75)), Value(h4_96956), Value((num(D11_96953) - 0.2))}), listed({Value((num(add(X_96949, Value(b_96958))) - 0.75)), Value(h4_96956), add(d_96950, Value(0.2))})}), get(G.C2_4379, NM(228), SITE(144027))}; invoke(t230555, NM(169), SITE(144028), t230556, uint32_t(2)); }); });
(void)({ const Value t230557 = self; ({ const Value t230558[] = {listed({listed({add(X_96949, Value(a2_96957)), Value(y_96955), add(d_96950, Value(0.08))}), listed({add(X_96949, Value(a2_96957)), Value(y_96955), Value((num(D11_96953) - 0.08))}), listed({add(add(X_96949, Value(a2_96957)), Value(0.45)), Value(h4_96956), Value((num(D11_96953) - 0.2))}), listed({add(add(X_96949, Value(a2_96957)), Value(0.45)), Value(h4_96956), add(d_96950, Value(0.2))})}), get(G.C2_4379, NM(228), SITE(144029))}; invoke(t230557, NM(169), SITE(144030), t230558, uint32_t(2)); }); });
(void)({ const Value t230559 = self; ({ const Value t230560[] = {listed({add(X_96949, Value(0.85)), Value((num(add(X_96949, Value(L5_96954))) - 0.85))}), Value((num(d_96950) - 0.03)), Value(0.32)}; invoke(t230559, NM(1555), SITE(144031), t230560, uint32_t(3)); }); });
return undefined;
}
// bars 133418
Value w16305(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97445 = c[0]; Value a2_97446 = c[1]; Value b_97447 = c[2]; Value t231619 = c[3]; if (t231619.undef()) t231619 = Value(0.1); Value d_97448 = t231619; 
{ double X_97449 = (std::ceil((num(a2_97446) / 2.5)) * 2.5);
for (; less(Value(X_97449), b_97447, 0); (void)(X_97449 = (X_97449 + 2.5))) {
{
(void)({ const Value t231621 = K2_97445; ({ const Value t231622[] = {Value((X_97449 + 0.04)), Value((X_97449 + 2.46)), Value(1.06), Value(1.11), d_97448, get(G.C2_4379, NM(1847), SITE(144515))}; invoke(t231621, NM(621), SITE(144516), t231622, uint32_t(6)); }); });
(void)({ const Value t231623 = K2_97445; ({ const Value t231624[] = {Value((X_97449 + 0.04)), Value((X_97449 + 2.46)), Value(0.2), Value(0.24), d_97448, get(G.C2_4379, NM(1847), SITE(144517))}; invoke(t231623, NM(621), SITE(144518), t231624, uint32_t(6)); }); });
{ double i_97450 = 0.0;
for (; (i_97450 <= 8.0); (i_97450 = (i_97450 + 1.0))) {
(void)({ const Value t231626 = K2_97445; ({ const Value t231627[] = {Value(({ double t231628 = (X_97449 + 0.04); (t231628 + (i_97450 * 0.3)); })), Value(({ double t231629 = (X_97449 + 0.07); (t231629 + (i_97450 * 0.3)); })), Value(0.2), Value(1.1), d_97448, ({ const Value t231630[] = {get(G.C2_4379, NM(1847), SITE(144519)), Value(0.92)}; call(G.dim10_4378, undefined, t231630, uint32_t(2)); })}; invoke(t231626, NM(621), SITE(144520), t231627, uint32_t(6)); }); });
} }
(void)({ const Value t231631 = K2_97445; ({ const Value t231632[] = {Value((X_97449 + 0.3)), Value((X_97449 + 0.34)), Value(0.0), Value(0.2), d_97448, get(G.C2_4379, NM(1847), SITE(144521))}; invoke(t231631, NM(621), SITE(144522), t231632, uint32_t(6)); }); });
(void)({ const Value t231633 = K2_97445; ({ const Value t231634[] = {Value((X_97449 + 2.16)), Value((X_97449 + 2.2)), Value(0.0), Value(0.2), d_97448, get(G.C2_4379, NM(1847), SITE(144523))}; invoke(t231633, NM(621), SITE(144524), t231634, uint32_t(6)); }); });
(void)({ const Value t231635 = K2_97445; ({ const Value t231636[] = {Value((X_97449 + 0.08)), Value((X_97449 + 2.42)), Value(0.3), Value(1.0), Value((num(d_97448) - 0.02)), ({ const Value t231637[] = {({ Value t231639 = G.TENTS_4380; element(t231639, double(i32((num(({ const Value t231638[] = {Value(83.0), Value(std::floor((X_97449 / 7.5))), add(get(K2_97445, NM(103), SITE(144525)), Value(2.0))}; call(G.hash_268, undefined, t231638, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim10_4378, undefined, t231637, uint32_t(2)); })}; invoke(t231635, NM(621), SITE(144526), t231636, uint32_t(6)); }); });
}
} }
return undefined;
}
// kit 135825
Value w16460(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98246 = c[0]; 
Box* k_98247 = box(null);
{ try {
(void)({ const Value t233770 = get(self, NM(268), SITE(145724)); ({ const Value t233771[] = {s2_98246, Value(function(w16461, "", 1, {Value(reinterpret_cast<uint64_t>(k_98247), 0)}, 2))}; invoke(t233770, NM(1936), SITE(145725), t233771, uint32_t(2)); }); });
}
 catch (Thrown& t233769) { (void)t233769; 
} }
return k_98247->v;
}
// near 135890
Value w16469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98274 = c[0]; Value b_98275 = c[1]; 
Value w_98276 = get(self, NM(4), SITE(145767)); Value T6_98277 = construct(global(NM(306), SITE(145768)), nullptr, uint32_t(0));
for (Walk t233819(listed({a2_98274, b_98275})); t233819.next();) { Value s2_98281 = t233819.now();
{
Value t2_98282 = get(({ const Value t233820 = w_98276; ({ const Value t233821[] = {s2_98281}; invoke(t233820, NM(480), SITE(145769), t233821, uint32_t(1)); }); }), NM(176), SITE(145770));
if (truthy(({ const Value t233825 = ({ const Value t233823 = t2_98282; !truthy(t233823) ? t233823 : Value(({ Value t233822 = get(t2_98282, NM(101), SITE(145771)); less(t233822, Value((num(a2_98274) - 60.0)), 1); })); }); !truthy(t233825) ? t233825 : Value(({ Value t233824 = get(t2_98282, NM(103), SITE(145772)); less(t233824, add(b_98275, Value(60.0)), 0); })); }))) {
(void)({ const Value t233826 = T6_98277; ({ const Value t233827[] = {t2_98282}; invoke(t233826, NM(307), SITE(145773), t233827, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T6_98277, NM(111), SITE(145774)))) {
{
for (Walk t233828(({ const Value t233829 = w_98276; ({ const Value t233830[] = {Value((num(a2_98274) - 60.0)), add(b_98275, Value(60.0)), TX(61)}; invoke(t233829, NM(100), SITE(145775), t233830, uint32_t(3)); }); })); t233828.next();) { Value t2_98283 = t233828.now();
if ((({ Value t233831 = get(t2_98283, NM(101), SITE(145776)); less(t233831, Value((num(a2_98274) - 60.0)), 1); }) && ({ Value t233832 = get(t2_98283, NM(103), SITE(145777)); less(t233832, add(b_98275, Value(60.0)), 0); }))) {
(void)({ const Value t233833 = T6_98277; ({ const Value t233834[] = {({ const Value t233835 = self; ({ const Value t233836[] = {t2_98283}; invoke(t233835, NM(424), SITE(145778), t233836, uint32_t(1)); }); })}; invoke(t233833, NM(307), SITE(145779), t233834, uint32_t(1)); }); });
}
}
}
}
Value domes2_98278 = ({ const Value t233838 = ({ const Value t233837[] = {w_98276, Value((num(a2_98274) - 60.0)), add(b_98275, Value(60.0))}; call(G.domesNear_3617, undefined, t233837, uint32_t(3)); }); ({ const Value t233839[] = {Value(function(w16470, "", 1, {a2_98274, b_98275}, 2))}; invoke(t233838, NM(70), SITE(145780), t233839, uint32_t(1)); }); }); Value locks2_98279 = ({ const Value t233840[] = {w_98276, Value((num(a2_98274) - 20.0)), add(b_98275, Value(20.0))}; call(G.locksNear_3590, undefined, t233840, uint32_t(3)); });
if (((!truthy(get(T6_98277, NM(111), SITE(145781))) && !truthy(lengthOf(domes2_98278, SITE(145782)))) && !truthy(lengthOf(locks2_98279, SITE(145783))))) {
return null;
}
Value t_98280 = ({ const Value t233842 = element(({ Arr* t233841 = array(1); spread(t233841, T6_98277); Value{t233841}; }), 0.0); truthy(t233842) ? t233842 : null; });
return made(SHAPE(2279), {t_98280, (truthy(t_98280) ? ({ const Value t233843 = get(t_98280, NM(102), SITE(145784)); ({ const Value t233844[] = {Value(function(w16471, "", 1, {a2_98274, b_98275}, 2))}; invoke(t233843, NM(70), SITE(145785), t233844, uint32_t(1)); }); }) : Value(array())), domes2_98278, locks2_98279});
}
// line10 136006
Value f16495(Value a2_98402, Value b_98403, Value every2_98404, Value more8_98405) { if (missing(more8_98405)) more8_98405 = Value(array()); 
Value l_98406 = listed({a2_98402});
{ Value s2_98407 = Value((std::floor(((num(a2_98402) / num(every2_98404)) + 1.001)) * num(every2_98404)));
for (; ({ Value t234018 = s2_98407; less(t234018, Value((num(b_98403) - 0.01)), 0); }); (void)(s2_98407 = add(s2_98407, every2_98404))) {
(void)({ const Value t234019 = l_98406; ({ const Value t234020[] = {s2_98407}; invoke(t234019, NM(2), SITE(145959), t234020, uint32_t(1)); }); });
} }
(void)({ const Value t234021 = l_98406; ({ const Value t234022[] = {b_98403}; invoke(t234021, NM(2), SITE(145960), t234022, uint32_t(1)); }); });
for (Walk t234023(more8_98405); t234023.next();) { Value m3_98408 = t234023.now();
if ((less(m3_98408, add(a2_98402, Value(0.3)), 1) && less(m3_98408, Value((num(b_98403) - 0.3)), 0))) {
(void)({ const Value t234024 = l_98406; ({ const Value t234025[] = {m3_98408}; invoke(t234024, NM(2), SITE(145961), t234025, uint32_t(1)); }); });
}
}
return ({ const Value t234028 = ({ const Value t234026 = l_98406; ({ const Value t234027[] = {Value(function(w16496, "", 2, {}, 2))}; invoke(t234026, NM(78), SITE(145962), t234027, uint32_t(1)); }); }); ({ const Value t234029[] = {Value(function(w16497, "", 3, {}, 2))}; invoke(t234028, NM(70), SITE(145963), t234029, uint32_t(1)); }); });
}
Value w16495(const Call& c) { (void)c;  return Value(f16495(c[0], c[1], c[2], c[3])); }
// function 136103
Value w16521(const Call& c) { (void)c;     Value f3_98510 = c[0]; 
return get(f3_98510, NM(1788), SITE(146051));
}
// stopNear 136179
Value f16537(Value s2_98597, Value stops2_98592) { 
return ({ const Value t234471 = stops2_98592; ({ const Value t234472[] = {Value(function(w16538, "", 1, {s2_98597}, 2))}; invoke(t234471, NM(73), SITE(146145), t234472, uint32_t(1)); }); });
}
Value w16537(const Call& c) { (void)c; const Value stops2_98592 = c.fn->held_()[0]; return Value(f16537(c[0], stops2_98592)); }
// P15 136636
Value f16672(double e_99298, double r4_99299, Value pt_99294, Value f3_99295, Value o_99296, Value wd_99288) { 
Value p_99300 = ({ const Value t235238[] = {f3_99295, add(o_99296, Value(((std::sin(e_99298) * r4_99299) * 34.0))), Value((-0.18))}; call(pt_99294, undefined, t235238, uint32_t(3)); }); double d_99301 = (((std::cos(e_99298) * r4_99299) * num(wd_99288)) * 0.8);
return listed({({ Value t235239 = element(p_99300, 0.0); add(t235239, Value((num(get(f3_99295, NM(126), SITE(146609))) * d_99301))); }), element(p_99300, 1.0), Value(({ Value t235240 = element(p_99300, 2.0); (num(t235240) - (num(get(f3_99295, NM(186), SITE(146610))) * d_99301)); }))});
}
// mesh 137029
Value w16728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99584 = c[0]; Value out10_99585 = c[1]; Value i_99586 = c[2]; 
Value V5_99587 = Value(array()); Value q2_99588 = get(self, NM(806), SITE(147111)); double a2_99589 = ({ Value t235722 = get(i_99586, NM(152), SITE(147112)); (num(t235722) * G.CHUNK_4473); }); double b_99590 = (a2_99589 + G.CHUNK_4473); Value D11_99591 = get(self, NM(1074), SITE(147113)); Value put7_99594 = Value(function(w16731, "put7", 5, {D11_99591, V5_99587, self}, 2)); double H7_99595 = 6.2;
for (Walk t235723(({ const Value t235725 = ({ Arr* t235724 = array(1); spread(t235724, get(self, NM(3444), SITE(147114))); Value{t235724}; }); invoke(t235725, NM(59), SITE(147115), nullptr, uint32_t(0)); })); t235723.next();) { Value e_99620 = t235723.now();
if (f16733(get(e_99620, NM(477), SITE(147116)), a2_99589, b_99590)) {
{
Value f3_99621 = f16729(Value(({ Value t235726 = get(e_99620, NM(477), SITE(147117)); (num(t235726) - (num(get(e_99620, NM(997), SITE(147118))) / 2.0)); })), sc_99584, out10_99585); Value g_99622 = f16729(({ Value t235727 = get(e_99620, NM(477), SITE(147119)); add(t235727, Value((num(get(e_99620, NM(997), SITE(147120))) / 2.0))); }), sc_99584, out10_99585);
for (Walk t235728(listed({listed({Value(function(w16734, "", 0, {}, 2)), f3_99621, g_99622, Value((-1.0)), Value(1.0)}), listed({Value(function(w16735, "", 1, {}, 2)), g_99622, f3_99621, Value((-1.0)), Value(1.0)})})); t235728.next();) { const Value t235729 = listOf(t235728.now()); Value o_99624 = element(t235729, 0.0); Value x_99625 = element(t235729, 1.0); Value y_99626 = element(t235729, 2.0); Value m0_99627 = element(t235729, 3.0); Value m1_99628 = element(t235729, 4.0);
(void)({ const Value t235730[] = {get(e_99620, NM(221), SITE(147121)), f16730(x_99625, ({ const Value t235731[] = {x_99625}; call(o_99624, undefined, t235731, uint32_t(1)); }), Value(0.0), out10_99585), f16730(y_99626, ({ const Value t235732[] = {y_99626}; call(o_99624, undefined, t235732, uint32_t(1)); }), Value(0.0), out10_99585), f16730(y_99626, ({ const Value t235733[] = {y_99626}; call(o_99624, undefined, t235733, uint32_t(1)); }), Value(H7_99595), out10_99585), f16730(x_99625, ({ const Value t235734[] = {x_99625}; call(o_99624, undefined, t235734, uint32_t(1)); }), Value(H7_99595), out10_99585), Value(0.92), m0_99627, m1_99628}; call(put7_99594, undefined, t235730, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_99588, NM(83), SITE(147122)), TX(273))) {
{ double x_99629 = (std::floor((num(get(q2_99588, NM(129), SITE(147123))) / 12.0)) - 1.0);
for (; ({ double t235736 = (x_99629 * 12.0); less(Value(t235736), get(q2_99588, NM(60), SITE(147124)), 3); }); (x_99629 = (x_99629 - 1.0))) {
{
double s2_99630 = (x_99629 * 12.0);
if (!f16733(Value(s2_99630), a2_99589, b_99590)) {
continue;
}
Value f3_99631 = f16729(Value(s2_99630), sc_99584, out10_99585); Value g_99632 = f16729(Value((s2_99630 + 12.0)), sc_99584, out10_99585); Value key7_99633 = add(TX(13890), Value(Jmod((Jmod(x_99629, 6.0) + 6.0), 6.0))); Value d_99634 = ({ const Value t235737 = D11_99591; ({ const Value t235738[] = {key7_99633}; invoke(t235737, NM(75), SITE(147125), t235738, uint32_t(1)); }); });
if (({ Value t235742 = ({ Value t235740; t235740 = ({ const Value t235741 = d_99634; if (t235741.none()) goto L235739; get(t235741, NM(7), SITE(147126)); }); L235739: t235740; }); equal(t235742, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t235743(listed({Value((-8.62)), add(get(f3_99631, NM(1788), SITE(147127)), Value(1.62))})); t235743.next();) { Value o_99635 = t235743.now();
(void)({ const Value t235744[] = {key7_99633, f16730(f3_99631, o_99635, add(Value(H7_99595), element(get(d_99634, NM(476), SITE(147128)), 1.0)), out10_99585), f16730(g_99632, o_99635, add(Value(H7_99595), element(get(d_99634, NM(476), SITE(147129)), 1.0)), out10_99585), f16730(g_99632, o_99635, add(Value(H7_99595), element(get(d_99634, NM(476), SITE(147130)), 3.0)), out10_99585), f16730(f3_99631, o_99635, add(Value(H7_99595), element(get(d_99634, NM(476), SITE(147131)), 3.0)), out10_99585)}; call(put7_99594, undefined, t235744, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t235745 = get(q2_99588, NM(1710), SITE(147132)); ({ const Value t235746[] = {Value(function(w16736, "", 2, {put7_99594, q2_99588, sc_99584, out10_99585, Value(a2_99589), Value(b_99590)}, 2))}; invoke(t235745, NM(21), SITE(147133), t235746, uint32_t(1)); }); });
if (equal(get(q2_99588, NM(83), SITE(147134)), TX(1966))) {
{
Value s2_99646 = (less(get(q2_99588, NM(271), SITE(147137)), Value(0.0), 1) ? Value((num(get(q2_99588, NM(60), SITE(147135))) - 9.3)) : add(get(q2_99588, NM(129), SITE(147136)), Value(9.3)));
if ((f16733(s2_99646, a2_99589, b_99590) && less(get(q2_99588, NM(271), SITE(147138)), Value(0.0), 1))) {
{
Value f3_99647 = f16729(s2_99646, sc_99584, out10_99585); double y_99648 = 7.35;
(void)({ const Value t235747[] = {TX(13891), f16730(f3_99647, Value((-6.5)), Value(y_99648), out10_99585), f16730(f3_99647, Value(1.6), Value(y_99648), out10_99585), f16730(f3_99647, Value(1.6), Value((y_99648 + 1.33)), out10_99585), f16730(f3_99647, Value((-6.5)), Value((y_99648 + 1.33)), out10_99585)}; call(put7_99594, undefined, t235747, uint32_t(5)); });
}
}
}
}
for (Walk t235748(get(self, NM(2413), SITE(147139))); t235748.next();) { Value w_99649 = t235748.now();
if (f16733(get(w_99649, NM(477), SITE(147140)), a2_99589, b_99590)) {
{
Value f3_99650 = f16729(get(w_99649, NM(477), SITE(147141)), sc_99584, out10_99585); Value d_99651 = ({ const Value t235749 = D11_99591; ({ const Value t235750[] = {get(w_99649, NM(221), SITE(147142))}; invoke(t235749, NM(75), SITE(147143), t235750, uint32_t(1)); }); });
if (({ Value t235754 = ({ Value t235752; t235752 = ({ const Value t235753 = d_99651; if (t235753.none()) goto L235751; get(t235753, NM(7), SITE(147144)); }); L235751: t235752; }); equal(t235754, ({ 0.0; undefined; })); })) {
continue;
}
const Value t235755 = listOf(f16730(f3_99650, Value((30.0 - num(get(w_99649, NM(493), SITE(147145))))), Value(0.0), out10_99585)); Value x_99652 = element(t235755, 0.0); Value z_99653 = element(t235755, 2.0); double y_99654 = ({ Value t235756 = get(f3_99650, NM(542), SITE(147146)); (num(t235756) - num(get(out10_99585, NM(8), SITE(147147)))); }); Value u_99655 = Value(function(w16738, "u", 1, {d_99651, self}, 2)); Value v_99656 = Value(function(w16739, "v", 1, {d_99651, self}, 2)); const Value t235757 = listOf(get(d_99651, NM(476), SITE(147148))); Value m0_99657 = element(t235757, 0.0); Value h0_99658 = element(t235757, 1.0); Value m1_99659 = element(t235757, 2.0); Value h1_99660 = element(t235757, 3.0);
for (Walk t235758(listed({listed({m0_99657, h0_99658}), listed({m1_99659, h0_99658}), listed({m1_99659, h1_99660}), listed({m0_99657, h0_99658}), listed({m1_99659, h1_99660}), listed({m0_99657, h1_99660})})); t235758.next();) { const Value t235759 = listOf(t235758.now()); Value m3_99663 = element(t235759, 0.0); Value h4_99664 = element(t235759, 1.0);
(void)({ const Value t235760 = V5_99587; ({ const Value t235761[] = {x_99652, add(Value(y_99654), h4_99664), z_99653, ({ const Value t235762[] = {m3_99663}; call(u_99655, undefined, t235762, uint32_t(1)); }), ({ const Value t235763[] = {h4_99664}; call(v_99656, undefined, t235763, uint32_t(1)); }), ({ const Value t235764 = m3_99663; truthy(t235764) ? t235764 : Value(0.001); }), Value(1.0)}; invoke(t235760, NM(2), SITE(147149), t235761, uint32_t(7)); }); });
}
}
}
}
return V5_99587;
}
// chute 138505
Value w16799(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_8120;
}
// between4 138800
Value w16827(const Call& c) { Globals& G = *now_; (void)c;     Value a2_99879 = c[0]; Value b_99880 = c[1]; 
return add(a2_99879, Value(({ double t236172 = (num(b_99880) - num(a2_99879)); (t236172 * num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)))); })));
}
// clear 138918
Value w16835(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236216 = get(self, NM(846), SITE(147510)); ({ const Value t236217[] = {Value(0.0)}; invoke(t236216, NM(204), SITE(147511), t236217, uint32_t(1)); }); });
(void)({ const Value t236218 = get(self, NM(1195), SITE(147512)); ({ const Value t236219[] = {Value(0.0)}; invoke(t236218, NM(204), SITE(147513), t236219, uint32_t(1)); }); });
(void)({ const Value t236220 = get(self, NM(365), SITE(147514)); ({ const Value t236221[] = {Value(0.0)}; invoke(t236220, NM(204), SITE(147515), t236221, uint32_t(1)); }); });
(void)({ const double t236224 = ({ const double t236223 = ({ const double t236222 = 0.0; set(self, NM(3445), Value(t236222), SITE(147516)); t236222; }); set(self, NM(3446), Value(t236223), SITE(147517)); t236223; }); set(self, NM(2776), Value(t236224), SITE(147518)); t236224; });
(void)({ const Value t236225 = get(self, NM(791), SITE(147519)); ({ const Value t236226[] = {Value(0.0)}; invoke(t236225, NM(204), SITE(147520), t236226, uint32_t(1)); }); });
return undefined;
}
// onGrid 140740
Value w16888(const Call& c) { (void)c;     Value d_100127 = c[0]; 
return Value((std::fabs(({ double t236807 = (num(d_100127) / 10.0); (t236807 - Jround((num(d_100127) / 10.0))); })) < 0.000001));
}
// function 140850
Value w16905(const Call& c) { (void)c;   const Value stamps_100175 = c.fn->held_()[0];  Value K2_100177 = c[0]; 
(void)({ const Value t236978 = get(K2_100177, NM(104), SITE(148025)); set(stamps_100175, NM(104), t236978, SITE(148026)); t236978; });
(void)({ const Value t236979 = get(K2_100177, NM(580), SITE(148027)); set(stamps_100175, NM(3385), t236979, SITE(148028)); t236979; });
return Value(1.0);
}
// function 141630
Value w17010(const Call& c) { Globals& G = *now_; (void)c;   const Value X2_100846 = c.fn->held_()[0];  Value q2_100848 = c[0]; 
return Value(({ double t238640 = std::fabs((num(X2_100846) - num(get(q2_100848, NM(103), SITE(149416))))); less(Value(t238640), add(get(G.STOP_1480, NM(123), SITE(149417)), Value(40.0)), 0); }));
}
// function 142151
Value w17115(const Call& c) { (void)c;     Value g_101297 = c[0]; 
return Value(!equal(get(g_101297, NM(83), SITE(150035)), Value(2.0)));
}
// function 142597
Value w17186(const Call& c) { (void)c;   const Value i_101712 = c.fn->held_()[0];  Value K2_101762 = c[0]; 
return f4566(K2_101762, i_101712, get(i_101712, NM(1937), SITE(151251)));
}
// function 142664
Value w17195(const Call& c) { (void)c;   const Value feet4_101785 = c.fn->held_()[0];  Value m4_101803 = c[0]; 
return element(feet4_101785, m4_101803);
}
// function 142776
Value w17199(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value i_101712 = c.fn->held_()[0]; const Value out10_101713 = c.fn->held_()[1]; const bool flip4_101832 = truthy(c.fn->held_()[2]); const Value c3_101831 = c.fn->held_()[3]; const Value r0_101833 = c.fn->held_()[4]; const Value l0_101834 = c.fn->held_()[5];  Value x_101835 = c[0]; Value y_101836 = c[1]; 
if (truthy(get(i_101712, NM(282), SITE(151300)))) {
{
Value r4_101837 = ({ const Value t240517 = self; ({ const Value t240518[] = {Value(({ Value t240520 = get(i_101712, NM(477), SITE(151301)); (num(t240520) - ({ Value t240519 = get(i_101712, NM(271), SITE(151302)); (num(t240519) * num(x_101835)); })); })), out10_101713}; invoke(t240517, NM(178), SITE(151303), t240518, uint32_t(2)); }); }); Value l_101838 = ({ const Value t240521[] = {r4_101837, Value(({ Value t240523 = get(i_101712, NM(271), SITE(151304)); (num(t240523) * ({ double t240522 = std::fabs(num(get(i_101712, NM(677), SITE(151305)))); Jmax(t240522, num(add((less(get(i_101712, NM(271), SITE(151308)), Value(0.0), 0) ? get(r4_101837, NM(1784), SITE(151306)) : get(r4_101837, NM(1785), SITE(151307))), Value(12.0)))); })); }))}; call(G.lay3_4147, undefined, t240521, uint32_t(2)); });
return listed({({ Value t240524 = get(r4_101837, NM(7), SITE(151309)); add(t240524, element(l_101838, 0.0)); }), add(Value(({ Value t240525 = get(i_101712, NM(191), SITE(151310)); (num(t240525) - num(get(out10_101713, NM(8), SITE(151311)))); })), y_101836), ({ Value t240526 = get(r4_101837, NM(493), SITE(151312)); add(t240526, element(l_101838, 1.0)); })});
}
}
if (flip4_101832) {
(void)(x_101835 = Value(({ Value t240528 = ({ Value t240527 = get(c3_101831, NM(321), SITE(151313)); add(t240527, get(c3_101831, NM(322), SITE(151314))); }); (num(t240528) - num(x_101835)); })));
}
return listed({({ Value t240530 = get(r0_101833, NM(7), SITE(151315)); add(t240530, Value(({ Value t240529 = get(r0_101833, NM(186), SITE(151316)); (num(t240529) * num(add(l0_101834, x_101835))); }))); }), add(Value(({ Value t240531 = get(i_101712, NM(191), SITE(151317)); (num(t240531) - num(get(out10_101713, NM(8), SITE(151318)))); })), y_101836), ({ Value t240533 = get(r0_101833, NM(493), SITE(151319)); add(t240533, Value(({ Value t240532 = get(r0_101833, NM(126), SITE(151320)); (num(t240532) * num(add(l0_101834, x_101835))); }))); })});
}
// css 143643
Value w17290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102469 = c[0]; Value t241953 = c[1]; if (t241953.undef()) t241953 = Value(1.0); Value a2_102470 = t241953; 
Value w_102471 = (equal(Value(kindOf(q2_102469)), TX(523)) ? element(get(self, NM(152), SITE(152822)), q2_102469) : q2_102469);
if (!truthy(w_102471)) {
throw Thrown{({ const Value t241954[] = {add(TX(13926), q2_102469)}; call(global(NM(1611), SITE(152823)), undefined, t241954, uint32_t(1)); })};
}
Value v_102472 = (truthy(({ const Value t241959 = ({ const Value t241958 = ({ const Value t241957 = get(get(self, NM(171), SITE(152828)), NM(394), SITE(152829)); !truthy(t241957) ? t241957 : Value(!truthy(get(self, NM(524), SITE(152830)))); }); !truthy(t241958) ? t241958 : Value(!equal(w_102471, get(get(self, NM(152), SITE(152831)), NM(6), SITE(152832)))); }); !truthy(t241959) ? t241959 : Value(!((equal(Value(kindOf(q2_102469)), TX(523)) && !equal(q2_102469, TX(59))) && !equal(q2_102469, TX(6947)))); })) ? ({ const Value t241955[] = {w_102471, ({ const Value t241956 = get(get(self, NM(171), SITE(152824)), NM(6), SITE(152825)); truthy(t241956) ? t241956 : get(get(self, NM(152), SITE(152826)), NM(6), SITE(152827)); })}; call(G.ruby_390, undefined, t241955, uint32_t(2)); }) : w_102471);
return glue({TX(218), ({ const Value t241960 = v_102472; ({ const Value t241961[] = {Value(function(w17291, "", 1, {}, 2))}; invoke(t241960, NM(16), SITE(152833), t241961, uint32_t(1)); }); }), TX(1), a2_102470, TX(22)});
}
// footOf 145925
Value w17460(const Call& c) { (void)c;     Value most2_103074 = c[0]; Value now4_103075 = c[1]; Value t243283 = c[2]; if (t243283.undef()) t243283 = Value(1.0); Value more8_103076 = t243283; 
return (less(more8_103076, Value(1.6), 1) ? now4_103075 : Value(Jmax(num(most2_103074), num(now4_103075))));
}
// constructor 146733
Value w17548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t244536 = construct(global(NM(679), SITE(154911)), nullptr, uint32_t(0)); set(self, NM(117), t244536, SITE(154912)); t244536; });
(void)({ const Value t244537 = null; set(self, NM(81), t244537, SITE(154913)); t244537; });
(void)({ const double t244538 = 0.0; set(self, NM(502), Value(t244538), SITE(154914)); t244538; });
return self;
}
// use 147220
Value w17568(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_103798 = c.fn->held_()[0]; const Value box11_103793 = c.fn->held_()[1]; const Value S44_103799 = c.fn->held_()[2];  Value kind3_103808 = c[0]; Value more8_103809 = c[1]; 
return ({ const Value t245055 = gl_103798; ({ const Value t245056[] = {kind3_103808, ({ Obj* t245057 = object(5); t245057->put(NM(476), box11_103793); t245057->put(NM(377), S44_103799); t245057->put(NM(103), Value(0.0)); t245057->put(NM(433), get(self, NM(433), SITE(155423))); copyInto(t245057, more8_103809); Value{t245057}; })}; invoke(t245055, NM(839), SITE(155424), t245056, uint32_t(2)); }); });
}
// function 148949
Value w17698(const Call& c) { (void)c;     Value a2_104578 = c[0]; Value b_104579 = c[1]; 
return Value(({ Value t247462 = get(b_104579, NM(103), SITE(157555)); (num(t247462) - num(get(a2_104578, NM(103), SITE(157556)))); }));
}
// tone 149882
Value w17808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_105172 = c[0]; 
double a2_105173 = (0.8 + (0.045 * num(({ const Value t248683 = get(self, NM(613), SITE(158585)); truthy(t248683) ? t248683 : Value(0.0); }))));
return Value(function(w17809, "", 1, {L5_105172, Value(a2_105173)}, 2));
}
// P15 150731
Value f17868(Value A3_105699, double r4_105700, Value a2_105701, Value o_105702, Value p_105658) { 
(void)({ const Value t250020 = p_105658; ({ const Value t250021[] = {Value(({ Value t250022 = add(get(A3_105699, NM(125), SITE(159825)), Value((std::cos(num(a2_105701)) * r4_105700))); (num(t250022) - (std::sin(num(a2_105701)) * num(o_105702))); })), ({ Value t250023 = add(get(A3_105699, NM(4), SITE(159826)), Value((std::sin(num(a2_105701)) * r4_105700))); add(t250023, Value((std::cos(num(a2_105701)) * num(o_105702)))); })}; invoke(t250020, NM(428), SITE(159827), t250021, uint32_t(2)); }); });
return listed({get(p_105658, NM(477), SITE(159828)), get(p_105658, NM(560), SITE(159829))});
}
// constructor 151486
Value w17934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_105964 = c[0]; Value x_105965 = c[1]; Value layer_105966 = c[2]; 
(void)({ const Value t250486 = ({ const Value t250485 = element(G.LOOKS5_5054, what_105964); set(self, NM(481), t250485, SITE(160013)); t250485; }); set(self, NM(256), t250486, SITE(160014)); t250486; });
(void)({ const Value t250487 = what_105964; set(self, NM(478), t250487, SITE(160015)); t250487; });
(void)({ const Value t250489 = ({ const Value t250488[] = {Value((G.N6_5047 + 1.0))}; construct(global(NM(205), SITE(160016)), t250488, uint32_t(1)); }); set(self, NM(103), t250489, SITE(160017)); t250489; });
(void)({ const Value t250491 = ({ const Value t250490[] = {Value((G.N6_5047 + 1.0))}; construct(global(NM(205), SITE(160018)), t250490, uint32_t(1)); }); set(self, NM(171), t250491, SITE(160019)); t250491; });
(void)({ const Value t250493 = ({ const Value t250492[] = {Value((G.N6_5047 + 1.0))}; construct(global(NM(205), SITE(160020)), t250492, uint32_t(1)); }); set(self, NM(126), t250493, SITE(160021)); t250493; });
(void)({ const Value t250494 = x_105965; set(self, NM(7), t250494, SITE(160022)); t250494; });
(void)({ const double t250495 = 0.0; set(self, NM(8), Value(t250495), SITE(160023)); t250495; });
(void)({ const double t250496 = 0.0; set(self, NM(169), Value(t250496), SITE(160024)); t250496; });
(void)({ const Value t250497 = layer_105966; set(self, NM(1963), t250497, SITE(160025)); t250497; });
(void)({ const Value t250498 = TX(2); set(self, NM(84), t250498, SITE(160026)); t250498; });
(void)({ const bool t250499 = true; set(self, NM(310), Value(t250499), SITE(160027)); t250499; });
(void)({ const Value t250500 = Value(array()); set(self, NM(806), t250500, SITE(160028)); t250500; });
(void)({ const double t250501 = (-1.0); set(self, NM(152), Value(t250501), SITE(160029)); t250501; });
(void)({ const double t250503 = ({ const double t250502 = 0.0; set(self, NM(1236), Value(t250502), SITE(160030)); t250502; }); set(self, NM(174), Value(t250503), SITE(160031)); t250503; });
(void)({ const bool t250504 = false; set(self, NM(1072), Value(t250504), SITE(160032)); t250504; });
(void)({ const double t250506 = ({ const double t250505 = 0.0; set(self, NM(1188), Value(t250505), SITE(160033)); t250505; }); set(self, NM(3733), Value(t250506), SITE(160034)); t250506; });
(void)({ const double t250508 = ({ const double t250507 = 0.0; set(self, NM(852), Value(t250507), SITE(160035)); t250507; }); set(self, NM(1989), Value(t250508), SITE(160036)); t250508; });
(void)({ const Value t250509 = G.DO_5052; ({ const Value t250510[] = {get(self, NM(103), SITE(160037)), Value(0.0)}; invoke(t250509, NM(875), SITE(160038), t250510, uint32_t(2)); }); });
return self;
}
// crashStep 152226
Value w17975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106143 = c[0]; Value t_106144 = c[1]; 
Value c2_106145 = get(self, NM(2195), SITE(160605)); Value g_106146 = get(self, NM(3449), SITE(160606)); Value old3_106147 = get(c2_106145, NM(174), SITE(160607)); Value h4_106148 = get(c2_106145, NM(203), SITE(160608)); Value ps_106149 = get(self, NM(2039), SITE(160609)); Value k_106150 = get(self, NM(83), SITE(160610)); bool bike3_106151 = equal(k_106150, TX(772));
(void)({ const Value t251070 = c2_106145; const Value t251072 = get(t251070, NM(174), SITE(160611)); const Value t251073 = add(t251072, dt_106143); set(t251070, NM(174), t251073, SITE(160612)); t251073; });
Value u_106152 = get(c2_106145, NM(174), SITE(160613));
(void)({ const Value t251075 = get(({ const Value t251074[] = {c2_106145, u_106152}; call(G.travel_4579, undefined, t251074, uint32_t(2)); }), NM(557), SITE(160614)); set(self, NM(557), t251075, SITE(160615)); t251075; });
if ((!truthy(get(c2_106145, NM(3242), SITE(160616))) && less(u_106152, Value((num(get(c2_106145, NM(790), SITE(160617))) * 0.3)), 1))) {
{
(void)({ const bool t251076 = true; set(c2_106145, NM(3242), Value(t251076), SITE(160618)); t251076; });
(void)({ const Value t251077 = self; ({ const Value t251078[] = {c2_106145}; invoke(t251077, NM(1146), SITE(160619), t251078, uint32_t(1)); }); });
}
}
if (!bike3_106151) {
{
if (less(u_106152, get(c2_106145, NM(104), SITE(160620)), 0)) {
(void)({ const Value t251080 = ({ const Value t251079[] = {c2_106145, u_106152, k_106150, get(self, NM(435), SITE(160621))}; call(G.tail2_4580, undefined, t251079, uint32_t(4)); }); set(ps_106149, NM(882), t251080, SITE(160622)); t251080; });
} else {
if (!truthy(get(c2_106145, NM(993), SITE(160623)))) {
{
(void)({ const bool t251081 = true; set(c2_106145, NM(993), Value(t251081), SITE(160624)); t251081; });
(void)({ const double t251082 = 0.0; set(ps_106149, NM(882), Value(t251082), SITE(160625)); t251082; });
(void)({ const double t251083 = ((-0.9) * Jmin(1.0, num(h4_106148))); set(ps_106149, NM(3762), Value(t251083), SITE(160626)); t251083; });
(void)({ const Value t251084 = ps_106149; const Value t251086 = get(t251084, NM(3763), SITE(160627)); const Value t251087 = add(t251086, Value((0.5 * num(h4_106148)))); set(t251084, NM(3763), t251087, SITE(160628)); t251087; });
{ double n3_106153 = 0.0;
for (; ({ double t251089 = n3_106153; (t251089 < ((6.0 * num(h4_106148)) + 1.0)); }); (n3_106153 = (n3_106153 + 1.0))) {
(void)({ const Value t251090 = self; ({ const Value t251091[] = {Value(5.0), ({ Value t251092 = get(self, NM(321), SITE(160629)); add(t251092, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t251093 = get(self, NM(578), SITE(160630)); add(t251093, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t251090, NM(1018), SITE(160631), t251091, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t251094 = get(c2_106145, NM(3772), SITE(160632)); equal(t251094, ({ 0.0; undefined; })); })) {
(void)({ const Value t251097 = ({ const Value t251095 = self; ({ const Value t251096[] = {get(c2_106145, NM(1991), SITE(160633)), h4_106148}; invoke(t251095, NM(3773), SITE(160634), t251096, uint32_t(2)); }); }); set(c2_106145, NM(3772), t251097, SITE(160635)); t251097; });
}
if (((less(get(c2_106145, NM(3772), SITE(160636)), Value(0.0), 1) && less(old3_106147, get(c2_106145, NM(3772), SITE(160637)), 0)) && less(u_106152, get(c2_106145, NM(3772), SITE(160638)), 3))) {
{
(void)({ const double t251098 = ((-0.42) * Jmin(1.0, num(h4_106148))); set(ps_106149, NM(3762), Value(t251098), SITE(160639)); t251098; });
(void)({ const Value t251099 = ps_106149; const Value t251101 = get(t251099, NM(3763), SITE(160640)); const double t251102 = (num(t251101) - (0.3 * Jmin(1.0, num(h4_106148)))); set(t251099, NM(3763), Value(t251102), SITE(160641)); t251102; });
{ double n3_106154 = 0.0;
for (; ({ double t251104 = n3_106154; (t251104 < ((4.0 * num(h4_106148)) + 1.0)); }); (n3_106154 = (n3_106154 + 1.0))) {
(void)({ const Value t251105 = self; ({ const Value t251106[] = {Value(5.0), ({ Value t251108 = ({ Value t251107 = get(self, NM(321), SITE(160642)); add(t251107, get(g_106146, NM(149), SITE(160643))); }); add(t251108, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t251109 = get(self, NM(578), SITE(160644)); add(t251109, call(G.bi_4564, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t251105, NM(1018), SITE(160645), t251106, uint32_t(6)); }); });
} }
}
}
if (bike3_106151) {
{
(void)({ const double t251113 = (less(u_106152, Value(0.85), 0) ? (({ double t251112 = std::sin((num(({ const Value t251110[] = {Value((num(u_106152) / 0.85))}; call(G.clamp19_5015, undefined, t251110, uint32_t(1)); })) * M_PI)); (t251112 * num(({ const Value t251111[] = {Value((num(h4_106148) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp19_5015, undefined, t251111, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_106149, NM(882), Value(t251113), SITE(160646)); t251113; });
if (truthy(get(c2_106145, NM(2163), SITE(160647)))) {
{
(void)({ const Value t251115 = ({ const Value t251114[] = {Value(((num(u_106152) - 0.75) / 0.45))}; call(G.ease10_5017, undefined, t251114, uint32_t(1)); }); set(c2_106145, NM(2910), t251115, SITE(160648)); t251115; });
if ((less(old3_106147, Value(1.2), 0) && less(u_106152, Value(1.2), 3))) {
{ double n3_106155 = 0.0;
for (; (n3_106155 < 5.0); (n3_106155 = (n3_106155 + 1.0))) {
(void)({ const Value t251117 = self; ({ const Value t251118[] = {Value(5.0), ({ Value t251119 = get(self, NM(321), SITE(160649)); add(t251119, Value((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_4564, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t251117, NM(1018), SITE(160650), t251118, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t251122 = ({ const Value t251121 = ({ const Value t251120 = get(self, NM(3755), SITE(160651)); !truthy(t251120) ? t251120 : Value(less(h4_106148, Value(0.35), 1)); }); !truthy(t251121) ? t251121 : Value(less(u_106152, add(Value(0.12), get(c2_106145, NM(790), SITE(160652))), 1)); }); !truthy(t251122) ? t251122 : Value(equal(k_106150, TX(2743))); }))) {
{
(void)({ const bool t251123 = false; set(self, NM(3755), Value(t251123), SITE(160653)); t251123; });
(void)({ const Value t251129 = ({ const Value t251124 = self; ({ const Value t251125[] = {get(G.BIT_4571, NM(440), SITE(160654)), Value((num(({ Value t251126 = get(self, NM(321), SITE(160655)); add(t251126, get(g_106146, NM(149), SITE(160656))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t251127[] = {Value(1.9), Value(3.0)}; call(G.between4_4565, undefined, t251127, uint32_t(2)); }))) - num(h4_106148))), ({ const Value t251128[] = {Value(0.8), Value(2.0)}; call(G.between4_4565, undefined, t251128, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t251124, NM(3450), SITE(160657), t251125, uint32_t(8)); }); }); set(c2_106145, NM(440), t251129, SITE(160658)); t251129; });
}
}
if (((less(h4_106148, Value(0.25), 1) && less(u_106152, Value(0.7), 1)) && !truthy(({ const Value t251130 = G.AIR_4; ({ const Value t251131[] = {get(self, NM(495), SITE(160659))}; invoke(t251130, NM(84), SITE(160660), t251131, uint32_t(1)); }); })))) {
{
double s2_106156 = ((0.9 * Jmin(1.0, num(h4_106148))) * std::exp(((-(num(u_106152) - 0.7)) * 0.22)));
if ((s2_106156 > 0.06)) {
{ Value n3_106157 = ({ const Value t251133 = self; ({ const Value t251134[] = {Value(0.0), Value((26.0 * s2_106156)), dt_106143}; invoke(t251133, NM(669), SITE(160661), t251134, uint32_t(3)); }); });
for (; truthy(({ const double t251135 = num(n3_106157); n3_106157 = Value((t251135 - 1.0)); t251135; })); ) {
(void)({ const Value t251136 = self; ({ const Value t251137[] = {Value(1.0), ({ Value t251143 = ({ Value t251142 = get(self, NM(321), SITE(160662)); add(t251142, Value((truthy(({ const Value t251140 = G.REAR_5025; ({ const Value t251141[] = {get(self, NM(495), SITE(160668))}; invoke(t251140, NM(84), SITE(160669), t251141, uint32_t(1)); }); })) ? (({ Value t251138 = get(g_106146, NM(166), SITE(160663)); (num(t251138) - num(get(c2_106145, NM(116), SITE(160664)))); }) - 0.4) : ({ Value t251139 = add(get(get(self, NM(186), SITE(160665)), NM(2134), SITE(160666)), Value(0.4)); (num(t251139) - (num(get(c2_106145, NM(116), SITE(160667))) * 0.6)); })))); }); add(t251143, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_106146, NM(227), SITE(160670))) * 0.55)), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t251144[] = {Value(1.2), Value(2.4)}; call(G.between4_4565, undefined, t251144, uint32_t(2)); }), Value((0.5 + s2_106156))}; invoke(t251136, NM(1018), SITE(160671), t251137, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2236), SITE(160672))) && less(get(t_106144, NM(1912), SITE(160673)), Value(4.0), 3)) && less(u_106152, Value((truthy(({ const bool t251147 = less(get(t_106144, NM(1318), SITE(160676)), Value(0.0), 1); t251147 ? Value(t251147) : ({ const Value t251145 = self; ({ const Value t251146[] = {t_106144}; invoke(t251145, NM(3774), SITE(160677), t251146, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_106145, NM(2163), SITE(160675)), Value(0.0)) ? 1.0 : (equal(get(c2_106145, NM(2163), SITE(160674)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t251148 = true; set(self, NM(2236), Value(t251148), SITE(160678)); t251148; });
(void)({ const Value t251149 = self; ({ const Value t251150[] = {TX(13564), t_106144}; invoke(t251149, NM(3224), SITE(160679), t251150, uint32_t(2)); }); });
}
}
return undefined;
}
// X 154848
Value w18160(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_107554 = c[0]; 
return Value(({ double t255237 = (num(m3_107554) - num(get(self, NM(287), SITE(164284)))); (t255237 * num(get(get(self, NM(603), SITE(164285)), NM(152), SITE(164286)))); }));
}
// setCar 154851
Value w18161(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107555 = c[0]; Value car3_107556 = c[1]; Value track3_107557 = c[2]; 
if (truthy(get(self, NM(3844), SITE(164287)))) {
(void)({ const double t255238 = 0.0; set(get(self, NM(3844), SITE(164288)), NM(126), Value(t255238), SITE(164289)); t255238; });
}
(void)({ const Value t255239 = i_107555; set(self, NM(495), t255239, SITE(164290)); t255239; });
(void)({ const Value t255240 = car3_107556; set(self, NM(1137), t255240, SITE(164291)); t255240; });
(void)({ const Value t255241 = track3_107557; set(self, NM(1556), t255241, SITE(164292)); t255241; });
(void)({ const Value t255243 = ({ const Value t255242[] = {i_107555}; call(G.shape11_5114, undefined, t255242, uint32_t(1)); }); set(self, NM(83), t255243, SITE(164293)); t255243; });
(void)({ const double t255244 = 0.0; set(self, NM(2437), Value(t255244), SITE(164294)); t255244; });
(void)({ const Value t255245 = get(self, NM(2202), SITE(164295)); ({ const Value t255246[] = {i_107555, ({ Obj* t255247 = object(2); copyInto(t255247, car3_107556); t255247->put(NM(1556), track3_107557); Value{t255247}; })}; invoke(t255245, NM(2527), SITE(164296), t255246, uint32_t(2)); }); });
return undefined;
}
// function 154903
Value w18170(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_107569 = c[0]; 
(void)({ const Value t255302 = global(NM(2498), SITE(164370)); ({ const Value t255303[] = {TX(14085), get(e_107569, NM(2817), SITE(164371))}; invoke(t255302, NM(32), SITE(164372), t255303, uint32_t(2)); }); });
(void)({ const Value t255304 = null; set(self, NM(2954), t255304, SITE(164373)); t255304; });
(void)({ const Value t255305 = TX(14088); set(get(self, NM(3845), SITE(164374)), NM(2592), t255305, SITE(164375)); t255305; });
return undefined;
}
// move3 155898
Value f18264(double px3_107991, double ms_107992, Value at19_107977) { if (missing(ms_107992)) ms_107992 = 0.0; 
Value t_107993 = call(at19_107977, undefined, nullptr, uint32_t(0));
if (!truthy(t_107993)) {
return undefined;
}
for (Walk t256776(get(t_107993, NM(3874), SITE(165851))); t256776.next();) { Value c2_107994 = t256776.now();
{
(void)({ Value t256778 = get(c2_107994, NM(22), SITE(165852)); ({ const Value t256777 = (truthy(ms_107992) ? glue({TX(14148), Value(ms_107992), TX(14149)}) : TX(305)); set(t256778, NM(3875), t256777, SITE(165853)); t256777; }); });
(void)({ Value t256780 = get(c2_107994, NM(22), SITE(165854)); ({ const Value t256779 = (truthy(px3_107991) ? glue({TX(14150), Value(px3_107991), TX(14151)}) : TX(305)); set(t256780, NM(1528), t256779, SITE(165855)); t256779; }); });
}
}
return undefined;
}
// backs 157706
Value w18418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108599 = c[0]; 
{ double i_108600 = 0.0;
for (; ({ double t258664 = i_108600; less(Value(t258664), get(H7_108599, NM(126), SITE(167628)), 0); }); (i_108600 = (i_108600 + 1.0))) {
{
Value b_108601 = ({ Value t258665 = get(H7_108599, NM(292), SITE(167629)); element(t258665, i_108600); }); double g_108602 = ({ double t258668 = ({ Value t258666 = get(self, NM(103), SITE(167630)); (num(t258666) - num(get(b_108601, NM(103), SITE(167631)))); }); (t258668 - (num(({ Value t258667 = get(b_108601, NM(85), SITE(167632)); add(t258667, get(self, NM(85), SITE(167633))); })) / 2.0)); });
if ((((!equal(b_108601, self) && (g_108602 > (-1.0))) && (g_108602 < (1.2 + (1.5 * num(get(b_108601, NM(296), SITE(167634))))))) && ({ double t258671 = std::fabs(({ Value t258669 = get(b_108601, NM(8), SITE(167635)); (num(t258669) - num(get(self, NM(8), SITE(167636)))); })); (t258671 < ((num(({ Value t258670 = get(b_108601, NM(4), SITE(167637)); add(t258670, get(self, NM(4), SITE(167638))); })) / 2.0) + 0.2)); }))) {
return Value(false);
}
}
} }
return Value(true);
}
// function 159376
Value w18592(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_109207 = c.fn->held_()[0];  Value ok2_109208 = c[0]; Value no_109209 = c[1]; 
Value p_109210 = ({ const Value t260851 = get(self, NM(2205), SITE(169947)); ({ const Value t260852[] = {({ const Value t260853 = b_109207; ({ const Value t260854[] = {Value(0.0)}; invoke(t260853, NM(74), SITE(169948), t260854, uint32_t(1)); }); }), ok2_109208, no_109209}; invoke(t260851, NM(4047), SITE(169949), t260852, uint32_t(3)); }); });
(void)({ Value t260856; t260856 = ({ const Value t260857 = p_109210; if (t260857.none()) goto L260855; const Value t260858 = get(t260857, NM(1332), SITE(169950)); if (t260858.none()) goto L260855; ({ const Value t260859[] = {ok2_109208, no_109209}; call(t260858, t260857, t260859, uint32_t(2)); }); }); L260855: t260856; });
return undefined;
}
// function 159628
Value w18683(const Call& c) { Globals& G = *now_; (void)c;     Value e_109351 = c[0]; 
return Value((({ Value t261668 = ({ const Value t261665[] = {e_109351, TX(14451), TX(2100), TX(14452), TX(13105)}; call(G.at16_5326, undefined, t261665, uint32_t(5)); }); (num(t261668) * num(({ const Value t261666 = e_109351; ({ const Value t261667[] = {Value(0.0), Value(5.0)}; invoke(t261666, NM(651), SITE(170478), t261667, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159647
Value w18701(const Call& c) { Globals& G = *now_; (void)c;     Value e_109369 = c[0]; 
return Value((({ double t261772 = ({ Value t261769 = ({ const Value t261766[] = {e_109369, TX(14455), TX(14453), TX(622), TX(14456)}; call(G.at16_5326, undefined, t261766, uint32_t(5)); }); (num(t261769) * num(({ Value t261768 = ({ Value t261767 = get(e_109369, NM(607), SITE(170529)); add(t261767, Value((0.7 * num(get(e_109369, NM(426), SITE(170530)))))); }); add(t261768, Value((truthy(get(e_109369, NM(1441), SITE(170532))) ? (0.4 * num(get(e_109369, NM(576), SITE(170531)))) : 0.0))); }))); }); (t261772 * num(({ const Value t261770 = e_109369; ({ const Value t261771[] = {Value(95.0), Value(300.0)}; invoke(t261770, NM(678), SITE(170533), t261771, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159912
Value w18898(const Call& c) { (void)c;     Value e_109574 = c[0]; 
return Value((({ Value t263036 = ({ const Value t263034 = e_109574; ({ const Value t263035[] = {TX(24), TX(492), TX(179), TX(2100)}; invoke(t263034, NM(81), SITE(171135), t263035, uint32_t(4)); }); }); (num(t263036) * num(get(e_109574, NM(607), SITE(171136)))); }) * 1.0));
}
// load 161841
static Sleeper g19182(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(2178), SITE(174322)))) {
co_return undefined;
}
(void)({ const bool t266597 = true; set(self, NM(2178), Value(t266597), SITE(174323)); t266597; });
{ bool t266600 = false; Value t266599; try {
const Value t266604 = (co_await Wait{({ const Value t266603 = (co_await Wait{({ const Value t266601[] = {({ const Value t266602[] = {TX(14523), TX(13947)}; construct(global(NM(3561), SITE(174325)), t266602, uint32_t(2)); })}; call(global(NM(1321), SITE(174324)), undefined, t266601, uint32_t(1)); })}); invoke(t266603, NM(1329), SITE(174326), nullptr, uint32_t(0)); })}); needObject(t266604); Value m3_110483 = get(t266604, NM(2541), SITE(174327)); Value t266605 = get(t266604, NM(2542), SITE(174328)); if (t266605.undef()) t266605 = Value(object()); Value r4_110484 = t266605; Value songs_110485 = ({ const Value t266608 = ({ const Value t266606 = global(NM(50), SITE(174329)); ({ const Value t266607[] = {G.SONGS_5373}; invoke(t266606, NM(71), SITE(174330), t266607, uint32_t(1)); }); }); ({ const Value t266609[] = {Value(function(w19183, "", 1, {m3_110483}, 2))}; invoke(t266608, NM(206), SITE(174331), t266609, uint32_t(1)); }); });
Box* at19_110486 = box(Value(0.0));
(void)({ const Value t266616 = ({ const Value t266614 = f5454(songs_110485, ({ const Value t266612 = ({ const Value t266610 = global(NM(50), SITE(174332)); ({ const Value t266611[] = {G.LINES6_5374}; invoke(t266610, NM(112), SITE(174333), t266611, uint32_t(1)); }); }); ({ const Value t266613[] = {Value(function(w19186, "", 1, {r4_110484}, 2))}; invoke(t266612, NM(70), SITE(174334), t266613, uint32_t(1)); }); }), undefined); ({ const Value t266615[] = {Value(function(w19187, "", 1, {Value(reinterpret_cast<uint64_t>(at19_110486), 0), r4_110484, m3_110483}, 2))}; invoke(t266614, NM(16), SITE(174335), t266615, uint32_t(1)); }); }); set(self, NM(100), t266616, SITE(174336)); t266616; });
(void)({ const Value t266617 = at19_110486->v; set(self, NM(292), t266617, SITE(174337)); t266617; });
}
 catch (Thrown& t266598) { t266600 = true; t266599 = t266598.v; } if (t266600) { 
(void)({ const bool t266618 = false; set(self, NM(2178), Value(t266618), SITE(174338)); t266618; });
(void)({ const Value t266620 = add(({ const Value t266619 = self; invoke(t266619, NM(2212), SITE(174339), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1683), t266620, SITE(174340)); t266620; });
} }
co_return undefined;
}
Value w19182(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19182(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 161845
Value w19183(const Call& c) { (void)c;   const Value m3_110483 = c.fn->held_()[0];  const Value t266621 = listOf(c[0]); Value style_110487 = element(t266621, 0.0); Value l_110488 = element(t266621, 1.0); 
return ({ const Value t266626 = ({ const Value t266624 = ({ const Value t266622 = global(NM(50), SITE(174341)); ({ const Value t266623[] = {l_110488}; invoke(t266622, NM(112), SITE(174342), t266623, uint32_t(1)); }); }); ({ const Value t266625[] = {Value(function(w19184, "", 1, {m3_110483}, 2))}; invoke(t266624, NM(70), SITE(174343), t266625, uint32_t(1)); }); }); ({ const Value t266627[] = {Value(function(w19185, "", 1, {style_110487, m3_110483}, 2))}; invoke(t266626, NM(16), SITE(174344), t266627, uint32_t(1)); }); });
}
// function 162324
Value w19289(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_110779 = c.fn->held_()[0];   
return ({ const Value t267482 = ({ Value t267474; t267474 = ({ const Value t267475 = self; const Value t267476 = get(t267475, NM(1571), SITE(175021)); if (t267476.none()) goto L267473; call(t267476, t267475, nullptr, uint32_t(0)); }); L267473: t267474; }); truthy(t267482) ? t267482 : ({ Value t267478; t267478 = ({ const Value t267479 = self; const Value t267480 = get(t267479, NM(4157), SITE(175022)); if (t267480.none()) goto L267477; ({ Arr* t267481 = array(1); spread(t267481, w_110779); const Value t267481r = call(t267480, t267479, t267481->a, uint32_t(t267481->n)); keep(t267481); t267481r; }); }); L267477: t267478; }); });
}
// plan 162722
Value w19341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_110955 = c[0]; Value h4_110956 = c[1]; 
Value A3_110957 = ({ Value t267974 = G.ART2_708; element(t267974, get(self, NM(495), SITE(175565))); }); Value v_110958 = get(self, NM(296), SITE(175566)); Value len3_110959 = lengthOf(A3_110957, SITE(175567)); double k_110960 = ({ double t267977 = (num(w_110955) / num(({ Value t267975 = add(len3_110959, Value(G.LEFT2_5405)); add(t267975, Value(G.RIGHT2_5406)); }))); double t267978 = ({ double t267976 = (num(h4_110956) * 0.43); (t267976 / num(get(A3_110957, NM(42), SITE(175568)))); }); Jmin(Jmin(t267977, t267978), (num(h4_110956) * 0.3)); }); double g_110961 = Jround((num(h4_110956) - num(({ const Value t267979[] = {Value((0.96 * k_110960)), Value((num(h4_110956) * 0.15)), Value((num(h4_110956) * 0.27))}; call(G.clamp26_5401, undefined, t267979, uint32_t(3)); })))); double rest5_110962 = (num(w_110955) - (k_110960 * num(({ Value t267980 = add(len3_110959, Value(G.LEFT2_5405)); add(t267980, Value(G.RIGHT2_5406)); }))));
(void)({ const double t267981 = k_110960; set(v_110958, NM(152), Value(t267981), SITE(175569)); t267981; });
(void)({ const double t267982 = g_110961; set(v_110958, NM(8), Value(t267982), SITE(175570)); t267982; });
(void)({ const Value t267983 = w_110955; set(v_110958, NM(4), t267983, SITE(175571)); t267983; });
(void)({ const Value t267984 = h4_110956; set(v_110958, NM(140), t267984, SITE(175572)); t267984; });
(void)({ const double t267986 = ({ double t267985 = ((G.LEFT2_5405 * k_110960) + (rest5_110962 * 0.47)); (t267985 - (num(get(A3_110957, NM(394), SITE(175573))) * k_110960)); }); set(self, NM(331), Value(t267986), SITE(175574)); t267986; });
(void)({ const double t267987 = (rest5_110962 / k_110960); set(self, NM(2242), Value(t267987), SITE(175575)); t267987; });
(void)({ const double t267988 = (g_110961 - (0.3 * k_110960)); set(self, NM(158), Value(t267988), SITE(175576)); t267988; });
(void)({ const double t267989 = (g_110961 - (0.2 * k_110960)); set(self, NM(481), Value(t267989), SITE(175577)); t267989; });
Value sw_110963 = ({ const Value t267990[] = {Value((num(w_110955) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp26_5401, undefined, t267990, uint32_t(3)); });
double y02_110964 = Jmax(15.0, (num(h4_110956) * 0.1)); Value sh4_110965 = ({ const Value t267991[] = {Value((((g_110961 - (num(get(A3_110957, NM(42), SITE(175578))) * k_110960)) - 7.0) - y02_110964)), Value(38.0), Value((num(sw_110963) * 0.46))}; call(G.clamp26_5401, undefined, t267991, uint32_t(3)); });
Value E2_110966 = ({ Value t267993; t267993 = ({ const Value t267994 = get(A3_110957, NM(313), SITE(175579)); if (t267994.none()) goto L267992; element(t267994, 0.0); }); L267992: t267993; }); double hose2_110967 = (truthy(({ const Value t268003 = ({ const Value t268001 = ({ const Value t268000 = ({ const Value t267999 = E2_110966; !truthy(t267999) ? t267999 : Value(!truthy(({ const Value t267998[] = {get(self, NM(495), SITE(175584))}; call(G.stubs_2499, undefined, t267998, uint32_t(1)); }))); }); !truthy(t268000) ? t268000 : Value(!equal(get(get(self, NM(2202), SITE(175585)), NM(83), SITE(175586)), TX(558))); }); !truthy(t268001) ? t268001 : Value(less(get(E2_110966, NM(8), SITE(175587)), Value(1.6), 2)); }); !truthy(t268003) ? t268003 : Value(({ Value t268002 = get(E2_110966, NM(7), SITE(175588)); less(t268002, add(get(A3_110957, NM(394), SITE(175589)), Value(0.5)), 2); })); })) ? (num(({ const Value t267995 = get(self, NM(296), SITE(175580)); ({ const Value t267996[] = {Value(({ Value t267997 = get(E2_110966, NM(7), SITE(175581)); Jmin(num(t267997), num(get(A3_110957, NM(394), SITE(175582)))); }))}; invoke(t267995, NM(477), SITE(175583), t267996, uint32_t(1)); }); })) - (0.7 * k_110960)) : 0.0);
if (truthy(hose2_110967)) {
(void)(sw_110963 = ({ const Value t268004[] = {Value((num(add(({ const Value t268005 = get(self, NM(296), SITE(175590)); ({ const Value t268006[] = {get(A3_110957, NM(166), SITE(175591))}; invoke(t268005, NM(477), SITE(175592), t268006, uint32_t(1)); }); }), Value((1.95 * k_110960)))) - hose2_110967)), Value(Jmin(130.0, num(sw_110963))), sw_110963}; call(G.clamp26_5401, undefined, t268004, uint32_t(3)); }));
}
(void)({ const Value t268012 = listed({({ const Value t268007[] = {Value(Jmax(({ Value t268011 = ({ const Value t268008 = get(self, NM(296), SITE(175593)); ({ const Value t268009[] = {Value((num(({ Value t268010 = get(A3_110957, NM(394), SITE(175594)); add(t268010, get(A3_110957, NM(166), SITE(175595))); })) / 2.0))}; invoke(t268008, NM(477), SITE(175596), t268009, uint32_t(1)); }); }); (num(t268011) - (num(sw_110963) / 2.0)); }), hose2_110967)), Value(8.0), Value(((num(w_110955) - num(sw_110963)) - 8.0))}; call(G.clamp26_5401, undefined, t268007, uint32_t(3)); }), Value(y02_110964), sw_110963, sh4_110965}); set(self, NM(621), t268012, SITE(175597)); t268012; });
if (truthy(({ const Value t268014 = get(self, NM(103), SITE(175598)); !truthy(t268014) ? t268014 : ({ const Value t268013[] = {get(self, NM(495), SITE(175599))}; call(G.stubs_2499, undefined, t268013, uint32_t(1)); }); }))) {
{
double a2_110968 = (num(({ const Value t268015 = get(self, NM(296), SITE(175600)); ({ const Value t268016[] = {get(element(({ const Value t268017[] = {get(self, NM(495), SITE(175601))}; call(G.pipesOf2_2498, undefined, t268017, uint32_t(1)); }), 0.0), NM(7), SITE(175602))}; invoke(t268015, NM(477), SITE(175603), t268016, uint32_t(1)); }); })) - 8.0);
if (((a2_110968 - num(sw_110963)) < 8.0)) {
(void)(sw_110963 = Value(Jmax(100.0, (a2_110968 - 8.0))));
}
(void)({ const Value t268019 = listed({Value(Jmax(8.0, ({ Value t268018 = element(get(self, NM(621), SITE(175604)), 0.0); Jmin(num(t268018), (a2_110968 - num(sw_110963))); }))), Value(y02_110964), sw_110963, sh4_110965}); set(self, NM(621), t268019, SITE(175605)); t268019; });
}
}
return undefined;
}
// lampPost 164416
Value w19499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111950 = c[0]; Value y_111951 = c[1]; Value m3_111952 = c[2]; Value ink2_111953 = c[3]; Value S44_111954 = c[4]; 
const Value t270606 = get(self, NM(1195), SITE(177678)); needObject(t270606); Value c2_111955 = get(t270606, NM(186), SITE(177679));
if (truthy(get(S44_111954, NM(1512), SITE(177680)))) {
{
for (Walk t270607(listed({Value((-0.18)), Value(0.14)})); t270607.next();) { Value e_111962 = t270607.now();
(void)({ Value t270608 = add(e_111962, Value(0.05)); f19500(e_111962, t270608, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink2_111953, c2_111955, x_111950, m3_111952, y_111951); });
}
(void)f19500(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink2_111953, c2_111955, x_111950, m3_111952, y_111951);
(void)f19500(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink2_111953, c2_111955, x_111950, m3_111952, y_111951);
{ double i_111963 = 0.0;
for (; (i_111963 < 3.0); (i_111963 = (i_111963 + 1.0))) {
(void)({ double t270610 = ((-0.3) + (i_111963 * 0.3)); double t270611 = ((-0.02) + (i_111963 * 0.3)); f19500(Value(t270610), Value(t270611), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink2_111953, c2_111955, x_111950, m3_111952, y_111951); });
} }
}
} else {
{
(void)f19500(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink2_111953, c2_111955, x_111950, m3_111952, y_111951);
(void)f19500(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink2_111953, c2_111955, x_111950, m3_111952, y_111951);
(void)f19500(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink2_111953, c2_111955, x_111950, m3_111952, y_111951);
}
}
if (truthy(get(S44_111954, NM(1512), SITE(177681)))) {
{
Value bk_111964 = Value(function(w19501, "bk", 2, {x_111950, m3_111952, y_111951}, 2));
(void)({ const Value t270613 = ({ const Value t270612[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink2_111953, undefined, t270612, uint32_t(1)); }); set(c2_111955, NM(289), t270613, SITE(177682)); t270613; });
(void)({ const double t270614 = Jmax(1.0, (0.05 * num(m3_111952))); set(c2_111955, NM(290), Value(t270614), SITE(177683)); t270614; });
for (Walk t270615(listed({Value(0.0), Value(1.05)})); t270615.next();) { Value q2_111967 = t270615.now();
{
(void)({ const Value t270616 = c2_111955; invoke(t270616, NM(119), SITE(177684), nullptr, uint32_t(0)); });
(void)({ const Value t270617 = c2_111955; ({ Arr* t270618 = array(4); spread(t270618, ({ const Value t270619[] = {q2_111967, Value(0.33)}; call(bk_111964, undefined, t270619, uint32_t(2)); })); t270618->push(Value((0.33 * num(m3_111952)))); t270618->push(Value(0.0)); t270618->push(Value(G.TAU67_5415)); const Value t270618r = invoke(t270617, NM(275), SITE(177685), t270618->a, uint32_t(t270618->n)); keep(t270618); t270618r; }); });
(void)({ const Value t270620 = c2_111955; invoke(t270620, NM(291), SITE(177686), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t270622 = ({ const Value t270621[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink2_111953, undefined, t270621, uint32_t(1)); }); set(c2_111955, NM(289), t270622, SITE(177687)); t270622; });
(void)({ const Value t270623 = c2_111955; invoke(t270623, NM(119), SITE(177688), nullptr, uint32_t(0)); });
for (Walk t270624(({ const Value t270626 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t270626, NM(71), SITE(177689), nullptr, uint32_t(0)); })); t270624.next();) { const Value t270625 = listOf(t270624.now()); Value i_111968 = element(t270625, 0.0); Value q2_111969 = element(t270625, 1.0);
if (truthy(i_111968)) { (void)({ const Value t270627 = c2_111955; ({ Arr* t270628 = array(1); spread(t270628, ({ Arr* t270629 = array(1); spread(t270629, q2_111969); const Value t270629r = call(bk_111964, undefined, t270629->a, uint32_t(t270629->n)); keep(t270629); t270629r; })); const Value t270628r = invoke(t270627, NM(276), SITE(177690), t270628->a, uint32_t(t270628->n)); keep(t270628); t270628r; }); });
 } else { (void)({ const Value t270630 = c2_111955; ({ Arr* t270631 = array(1); spread(t270631, ({ Arr* t270632 = array(1); spread(t270632, q2_111969); const Value t270632r = call(bk_111964, undefined, t270632->a, uint32_t(t270632->n)); keep(t270632); t270632r; })); const Value t270631r = invoke(t270630, NM(326), SITE(177691), t270631->a, uint32_t(t270631->n)); keep(t270631); t270631r; }); });
 }
}
(void)({ const Value t270633 = c2_111955; invoke(t270633, NM(291), SITE(177692), nullptr, uint32_t(0)); });
(void)f19500(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink2_111953, c2_111955, x_111950, m3_111952, y_111951);
}
} else {
{ double i_111970 = 0.0;
for (; (i_111970 < 7.0); (i_111970 = (i_111970 + 1.0))) {
(void)({ double t270635 = (2.62 - (i_111970 * 0.28)); double t270636 = (2.74 - (i_111970 * 0.28)); f19500(Value((-0.16)), Value((-0.08)), t270635, t270636, ((i_111970 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_111970 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink2_111953, c2_111955, x_111950, m3_111952, y_111951); });
} }
}
return undefined;
}
// clutch 165334
Value w19579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112266 = c[0]; Value act5_112267 = c[1]; Value box11_112268 = c[2]; Value shifting_112269 = c[3]; 
if (!equal(box11_112268, Value(2.0))) {
return Value(0.0);
}
Value n3_112270 = ({ const Value t271327 = act5_112267; ({ const Value t271328[] = {Value(function(w19580, "", 1, {}, 2))}; invoke(t271327, NM(711), SITE(178419), t271328, uint32_t(1)); }); });
if (less(n3_112270, Value(0.0), 3)) {
{
const Value t271331 = listOf(({ const Value t271329 = act5_112267; ({ const Value t271330[] = {n3_112270, Value(1.0)}; invoke(t271329, NM(526), SITE(178420), t271330, uint32_t(2)); }); })); Value k_112273 = element(t271331, 0.0);
(void)({ const Value t271333 = self; Value t271332 = get(t271333, NM(407), SITE(178421)); if (!truthy(t271332)) { t271332 = made(SHAPE(2699), {k_112273, Value(0.0)}); set(t271333, NM(407), t271332, SITE(178422)); } t271332; });
}
}
Value l_112271 = get(self, NM(407), SITE(178423));
if (!truthy(l_112271)) {
return Value(0.0);
}
(void)({ const Value t271334 = l_112271; const Value t271336 = get(t271334, NM(174), SITE(178424)); const Value t271337 = add(t271336, dt_112266); set(t271334, NM(174), t271337, SITE(178425)); t271337; });
if (truthy(({ const Value t271338 = get(l_112271, NM(152), SITE(178426)); !truthy(t271338) ? t271338 : Value(less(get(l_112271, NM(174), SITE(178427)), Value(0.15), 1)); }))) {
{
(void)({ const Value t271339 = act5_112267; ({ const Value t271340[] = {get(l_112271, NM(152), SITE(178428))}; invoke(t271339, NM(2), SITE(178429), t271340, uint32_t(1)); }); });
(void)({ const Value t271341 = TX(2); set(l_112271, NM(152), t271341, SITE(178430)); t271341; });
}
}
if (truthy(({ const Value t271343 = ({ const Value t271342 = shifting_112269; !truthy(t271342) ? t271342 : Value(less(get(l_112271, NM(174), SITE(178431)), Value(0.3), 1)); }); !truthy(t271343) ? t271343 : Value(less(get(l_112271, NM(174), SITE(178432)), Value(0.4), 0)); }))) {
(void)({ const double t271344 = 0.3; set(l_112271, NM(174), Value(t271344), SITE(178433)); t271344; });
}
if (less(get(l_112271, NM(174), SITE(178434)), Value(0.85), 1)) {
(void)({ const Value t271345 = null; set(self, NM(407), t271345, SITE(178435)); t271345; });
}
return (less(get(l_112271, NM(174), SITE(178438)), Value(0.4), 0) ? ({ const Value t271346[] = {Value((num(get(l_112271, NM(174), SITE(178436))) / 0.08))}; call(G.clamp29_5479, undefined, t271346, uint32_t(1)); }) : ({ const Value t271347[] = {Value((1.0 - ((num(get(l_112271, NM(174), SITE(178437))) - 0.4) / 0.45)))}; call(G.clamp29_5479, undefined, t271347, uint32_t(1)); }));
}
// constructor 165922
Value w19616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272125 = self; invoke(t272125, NM(1390), SITE(179189), nullptr, uint32_t(0)); });
return self;
}
// save 166804
Value w19689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_112824 = c[0]; 
if (truthy(get(self, NM(715), SITE(180384)))) {
return undefined;
}
Value t_112825 = ({ const Value t273396 = global(NM(218), SITE(180385)); invoke(t273396, NM(219), SITE(180386), nullptr, uint32_t(0)); });
if ((!truthy(now4_112824) && ((num(t_112825) - num(({ const Value t273397 = get(self, NM(3893), SITE(180387)); truthy(t273397) ? t273397 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t273398 = t_112825; set(self, NM(3893), t273398, SITE(180388)); t273398; });
(void)({ const Value t273402 = made(SHAPE(2729), {(truthy(get(self, NM(500), SITE(180392))) ? get(self, NM(492), SITE(180389)) : get(get(self, NM(400), SITE(180390)), NM(492), SITE(180391))), Value(Jround(num(get(self, NM(1911), SITE(180393))))), Value(Jround(num(get(self, NM(2591), SITE(180394))))), (truthy(({ const Value t273401 = get(self, NM(500), SITE(180400)); truthy(t273401) ? t273401 : Value(looseEqual(get(get(self, NM(400), SITE(180401)), NM(103), SITE(180402)), null)); })) ? ({ const Value t273400 = get(({ Value t273399 = G.LANDS2_4129; element(t273399, get(get(self, NM(76), SITE(180395)), NM(104), SITE(180396))); }), NM(16), SITE(180397)); truthy(t273400) ? t273400 : Value(1.0); }) : get(get(self, NM(400), SITE(180398)), NM(16), SITE(180399)))}); set(self, NM(400), t273402, SITE(180403)); t273402; });
(void)({ const Value t273404 = ({ Obj* t273403 = object(2); copyInto(t273403, (truthy(get(get(self, NM(1308), SITE(180406)), NM(492), SITE(180407))) ? made(SHAPE(2730), {get(self, NM(1308), SITE(180404))}) : get(self, NM(1308), SITE(180405)))); { const Name k_ = nameOf(get(self, NM(80), SITE(180408))); t273403->put(k_, get(self, NM(400), SITE(180409))); } Value{t273403}; }); set(self, NM(1308), t273404, SITE(180410)); t273404; });
(void)({ const Value t273405 = get(get(self, NM(3851), SITE(180411)), NM(1637), SITE(180412)); ({ const Value t273406[] = {TX(14672), get(self, NM(1308), SITE(180413))}; invoke(t273405, NM(76), SITE(180414), t273406, uint32_t(2)); }); });
if (truthy(({ const Value t273407 = get(self, NM(2462), SITE(180415)); !truthy(t273407) ? t273407 : Value(!looseEqual(get(self, NM(488), SITE(180416)), null)); }))) {
(void)({ const Value t273408 = get(get(self, NM(3851), SITE(180417)), NM(1637), SITE(180418)); ({ const Value t273409[] = {TX(14677), made(SHAPE(2731), {({ const Value t273410 = global(NM(768), SITE(180419)); invoke(t273410, NM(219), SITE(180420), nullptr, uint32_t(0)); }), get(self, NM(576), SITE(180421)), Value((Jround((Jmod(num(get(self, NM(488), SITE(180422))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(76), SITE(180423)), NM(693), SITE(180424)), get(get(self, NM(2462), SITE(180425)), NM(219), SITE(180426))})}; invoke(t273408, NM(76), SITE(180427), t273409, uint32_t(2)); }); });
}
return undefined;
}
// three 166946
Value w19702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(({ const Value t273563 = get(self, NM(2529), SITE(180654)); truthy(t273563) ? t273563 : get(get(self, NM(76), SITE(180655)), NM(1849), SITE(180656)); })) && !truthy(get(self, NM(2592), SITE(180657)))) && !truthy(get(self, NM(1764), SITE(180658)))));
}
// function 167316
Value w19736(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_112962 = c[0]; Value v2_112963 = c[1]; 
return ({ const Value t274165 = get(self, NM(3851), SITE(181350)); ({ const Value t274166[] = {TX(3009), made(SHAPE(1209), {k_112962, v2_112963})}; invoke(t274165, NM(2528), SITE(181351), t274166, uint32_t(2)); }); });
}
// up6 168511
Value w19867(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_113583 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_113607 = c[0]; 
if ((!truthy(f3_113583->v) || ({ Value t276061 = get(e_113607, NM(2564), SITE(183472)); !equal(t276061, get(f3_113583->v, NM(80), SITE(183473))); }))) {
return undefined;
}
Value q2_113608 = f3_113583->v; Value a2_113609 = get(self, NM(1567), SITE(183474));
(void)(f3_113583->v = null);
(void)({ const Value t276062 = ({ 0.0; undefined; }); set(self, NM(1567), t276062, SITE(183475)); t276062; });
if (!truthy(get(q2_113608, NM(220), SITE(183476)))) {
return undefined;
}
double d_113610 = (num(a2_113609) - num(get(q2_113608, NM(81), SITE(183477)))); double fast_113611 = ((((std::fabs(num(get(q2_113608, NM(296), SITE(183478)))) > 0.35) && (({ Value t276064 = ({ const Value t276063 = global(NM(218), SITE(183479)); invoke(t276063, NM(219), SITE(183480), nullptr, uint32_t(0)); }); (num(t276064) - num(get(q2_113608, NM(174), SITE(183481)))); }) < 120.0)) && !(Jsign(num(get(q2_113608, NM(296), SITE(183482)))) == Jsign(d_113610))) ? Jsign(d_113610) : 0.0);
(void)({ const Value t276065 = a2_113609; set(self, NM(81), t276065, SITE(183483)); t276065; });
(void)({ const Value t276066 = self; ({ const Value t276067[] = {Value(({ double t276069 = Jround(num(get(q2_113608, NM(81), SITE(183484)))); (t276069 + ({ const double t276068 = fast_113611; truthy(t276068) ? t276068 : ((std::fabs(d_113610) > 0.4) ? Jsign(d_113610) : 0.0); })); }))}; invoke(t276066, NM(1127), SITE(183485), t276067, uint32_t(1)); }); });
(void)({ const Value t276070[] = {Value(function(w19868, "", 0, {self}, 2)), Value(60.0)}; call(global(NM(223), SITE(183486)), undefined, t276070, uint32_t(2)); });
return undefined;
}
// run9 168956
Value f19904(Value y02_113804, Value y12_113805, Value l_113806, Value x_113795) { 
Value g_113807 = ({ const Value t276575 = x_113795; ({ const Value t276576[] = {Value(0.0), y02_113804, Value(0.0), y12_113805}; invoke(t276575, NM(301), SITE(183967), t276576, uint32_t(4)); }); });
for (Walk t276577(l_113806); t276577.next();) { const Value t276578 = listOf(t276577.now()); Value a2_113808 = element(t276578, 0.0); Value c2_113809 = element(t276578, 1.0);
(void)({ const Value t276579 = g_113807; ({ const Value t276580[] = {a2_113808, c2_113809}; invoke(t276579, NM(45), SITE(183968), t276580, uint32_t(2)); }); });
}
return g_113807;
}
// name 169053
Value w19921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_113837 = c[0]; 
if (!truthy(code_113837)) {
return TX(2);
}
if (truthy(({ const Value t276657 = code_113837; ({ const Value t276658[] = {TX(1)}; invoke(t276657, NM(443), SITE(184019), t276658, uint32_t(1)); }); }))) {
return ({ const Value t276662 = ({ const Value t276660 = ({ const Value t276659[] = {code_113837}; call(G.codes_5586, undefined, t276659, uint32_t(1)); }); ({ const Value t276661[] = {Value(function(w19922, "", 1, {self}, 2))}; invoke(t276660, NM(16), SITE(184020), t276661, uint32_t(1)); }); }); ({ const Value t276663[] = {TX(14897)}; invoke(t276662, NM(17), SITE(184021), t276663, uint32_t(1)); }); });
}
if (equal(element(code_113837, 0.0), TX(74))) {
{
Value n4_113841 = ({ const Value t276664[] = {({ const Value t276665 = code_113837; ({ const Value t276666[] = {Value(1.0)}; invoke(t276665, NM(74), SITE(184023), t276666, uint32_t(1)); }); })}; call(global(NM(414), SITE(184022)), undefined, t276664, uint32_t(1)); }); Value w_113842 = ({ const Value t276668 = element(({ const Value t276667 = self; invoke(t276667, NM(4275), SITE(184024), nullptr, uint32_t(0)); }), n4_113841); truthy(t276668) ? t276668 : glue({TX(14898), add(n4_113841, Value(1.0))}); });
return (truthy(({ const Value t276669 = code_113837; ({ const Value t276670[] = {TX(975)}; invoke(t276669, NM(202), SITE(184025), t276670, uint32_t(1)); }); })) ? add(TX(14899), w_113842) : w_113842);
}
}
double n3_113838 = num(element(code_113837, 1.0)); Value d_113839 = element(code_113837, 2.0);
return (truthy(element(listed({TX(14902), TX(14902), TX(14903), TX(14903)}), n3_113838)) ? glue({((n3_113838 < 2.0) ? TX(14669) : TX(14668)), TX(14900), (truthy(Jmod(n3_113838, 2.0)) ? (equal(d_113839, TX(114)) ? TX(286) : TX(3002)) : (equal(d_113839, TX(114)) ? TX(13) : TX(9)))}) : glue({TX(14901), Value((n3_113838 + 1.0)), d_113839}));
}
// function 169101
Value w19929(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value used_113863 = c.fn->held_()[0]; const Value now4_113864 = c.fn->held_()[1];  Value b_113865 = c[0]; Value n3_113866 = c[1]; 
(void)({ const bool t276737 = false; put(get(self, NM(4267), SITE(184079)), n3_113866, Value(t276737)); t276737; });
if (truthy(({ const Value t276739 = get(b_113865, NM(3025), SITE(184080)); truthy(t276739) ? t276739 : Value(({ Value t276738 = get(b_113865, NM(114), SITE(184081)); less(t276738, Value(G.ON2_5597), 1); })); }))) {
{
Value t_113867 = element(get(self, NM(993), SITE(184082)), n3_113866);
(void)({ Value t276743 = get(self, NM(993), SITE(184083)); ({ const Value t276742 = (truthy(({ const Value t276741 = used_113863; truthy(t276741) ? t276741 : Value(equal(t_113867, Value((-1.0)))); })) ? Value((-1.0)) : ({ const Value t276740 = t_113867; !t276740.none() ? t276740 : now4_113864; })); put(t276743, n3_113866, t276742); t276742; }); });
(void)({ Value t276746 = get(self, NM(282), SITE(184086)); ({ const bool t276745 = (less(element(get(self, NM(993), SITE(184084)), n3_113866), Value(0.0), 3) && ({ double t276744 = (num(now4_113864) - num(element(get(self, NM(993), SITE(184085)), n3_113866))); (t276744 >= (G.HELD2_5587 * 1000.0)); })); put(t276746, n3_113866, Value(t276745)); t276745; }); });
}
} else {
if (({ Value t276747 = element(get(self, NM(993), SITE(184087)), n3_113866); !equal(t276747, ({ 0.0; undefined; })); })) {
{
(void)({ Value t276749 = get(self, NM(4267), SITE(184090)); ({ const bool t276748 = ((!truthy(used_113863) && less(element(get(self, NM(993), SITE(184088)), n3_113866), Value(0.0), 3)) && !truthy(element(get(self, NM(282), SITE(184089)), n3_113866))); put(t276749, n3_113866, Value(t276748)); t276748; }); });
(void)({ const bool t276750 = false; put(get(self, NM(282), SITE(184091)), n3_113866, Value(t276750)); t276750; });
(void)eraseAt(get(self, NM(993), SITE(184092)), n3_113866);
}
}
}
return undefined;
}
// ask 171367
Value w20120(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(272), TX(15195), TX(15196)}), listed({TX(1109), TX(15197), TX(15198)})})});
}
// only 171515
Value w20168(const Call& c) { Globals& G = *now_; (void)c;     Value x_114484 = c[0]; 
return ({ const Value t278565 = ({ const Value t278564[] = {x_114484}; call(G.know_5669, undefined, t278564, uint32_t(1)); }); !truthy(t278565) ? t278565 : Value(equal(get(get(x_114484, NM(550), SITE(186114)), NM(4305), SITE(186115)), TX(3492))); });
}
// lines 171564
Value w20186(const Call& c) { (void)c;      
return listed({listed({TX(2651), TX(15431), TX(606)}), listed({TX(2), TX(15432)}), listed({TX(2651), TX(15433), TX(606)})});
}
// lines 171812
Value w20250(const Call& c) { Globals& G = *now_; (void)c;     Value x_114566 = c[0]; 
return ({ Arr* t278637 = array(7); t278637->push(listed({TX(15695), TX(15696), TX(15016)})); spread(t278637, (truthy(get(get(x_114566, NM(116), SITE(186220)), NM(100), SITE(186221))) ? listed({listed({TX(15695), TX(15697), TX(15016)})}) : listed({listed({TX(2), TX(15698)}), listed({TX(15695), TX(15699), TX(15700)})}))); t278637->push(listed({TX(248), TX(15701)})); t278637->push(listed({TX(2), TX(15702)})); t278637->push(listed({TX(248), TX(14043)})); t278637->push(listed({TX(2), TX(15703)})); spread(t278637, (truthy(({ const Value t278639[] = {x_114566}; call(G.moved_5668, undefined, t278639, uint32_t(1)); })) ? ({ Arr* t278638 = array(6); t278638->push(listed({TX(15695), TX(15704), TX(15705)})); t278638->push(listed({TX(2), TX(15706)})); spread(t278638, (equal(get(get(get(x_114566, NM(103), SITE(186222)), NM(2197), SITE(186223)), NM(101), SITE(186224)), TX(3238)) ? listed({listed({TX(15695), TX(15707), TX(15708)}), listed({TX(2649), TX(15709), TX(15708)}), listed({TX(2), TX(15710)})}) : listed({listed({TX(15695), TX(15711), TX(15226)})}))); t278638->push(listed({TX(3492), TX(15712), TX(15713)})); t278638->push(listed({TX(2649), TX(15714), TX(15713)})); t278638->push(listed({TX(2), TX(15715)})); Value{t278638}; }) : listed({listed({TX(15695), TX(15716), TX(15717)}), listed({TX(2), TX(15718)}), listed({TX(15695), TX(15719), TX(15076)}), listed({TX(2), TX(15720), TX(15721)}), listed({TX(3492), TX(15722), TX(3248)}), listed({TX(2), TX(15723), TX(15724)}), listed({TX(3492), TX(15725), TX(3248)}), listed({TX(2649), TX(15726), TX(138)})}))); Value{t278637}; });
}
// function 172015
Value w20320(const Call& c) { (void)c;     Value x_114634 = c[0]; 
return Value(less(get(x_114634, NM(2211), SITE(186371)), Value(3.0), 1));
}
// given 172610
Value w20359(const Call& c) { (void)c;      
return TX(2);
}
// function 172905
Value w20440(const Call& c) { Globals& G = *now_; (void)c;     Value k_114859 = c[0]; 
return glue({({ const Value t279028 = get(element(G.GEAR_5825, k_114859), NM(91), SITE(186602)); invoke(t279028, NM(2193), SITE(186603), nullptr, uint32_t(0)); }), TX(67), ({ const Value t279029[] = {get(element(G.GEAR_5825, k_114859), NM(743), SITE(186604))}; call(G.money_5709, undefined, t279029, uint32_t(1)); })});
}
// function 172944
Value w20443(const Call& c) { (void)c;   const Value id_114862 = c.fn->held_()[0];  Value l_114863 = c[0]; 
return Value(equal(get(l_114863, NM(126), SITE(186612)), id_114862));
}
// asked5 173063
Value w20481(const Call& c) { (void)c;     Value s2_114930 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t279190 = get(s2_114930, NM(2311), SITE(186696)); truthy(t279190) ? t279190 : Value(0.0); }))))));
}
// text 173443
Value w20535(const Call& c) { (void)c;      
return TX(15964);
}
// title 173449
Value w20546(const Call& c) { (void)c;      
return TX(15974);
}
// function 173459
Value w20588(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115030 = c.fn->held_()[0];  Value c2_115031 = c[0]; 
return ({ const Value t279366 = ({ const Value t279363[] = {s2_115030, c2_115031}; call(G.fit2_5888, undefined, t279363, uint32_t(2)); }); !truthy(t279366) ? t279366 : ({ const Value t279364 = get(c2_115031, NM(2132), SITE(186858)); ({ const Value t279365[] = {Value(function(w20589, "", 1, {}, 2))}; invoke(t279364, NM(73), SITE(186859), t279365, uint32_t(1)); }); }); });
}
// evening 173576
Value w20605(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115049 = c[0]; Value t279385 = c[1]; if (t279385.undef()) t279385 = Value(1.0); Value n3_115050 = t279385; 
(void)({ const Value t279386[] = {Value(less(get(s2_115049, NM(2173), SITE(186878)), n3_115050, 3)), TX(3199)}; call(G.need2_5896, undefined, t279386, uint32_t(2)); });
(void)({ const Value t279387 = s2_115049; const Value t279389 = get(t279387, NM(2173), SITE(186879)); const double t279390 = (num(t279389) - num(n3_115050)); set(t279387, NM(2173), Value(t279390), SITE(186880)); t279390; });
(void)({ const Value t279391 = G.TALE_5978; ({ const Value t279392[] = {s2_115049}; invoke(t279391, NM(2183), SITE(186881), t279392, uint32_t(1)); }); });
return undefined;
}
// function 173666
Value w20628(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115101 = c[0]; 
return Value(less(get(element(G.FAULTS_5742, f3_115101), NM(781), SITE(187009)), Value(0.1), 1));
}
// function 174093
Value w20674(const Call& c) { (void)c;   const Value c2_115257 = c.fn->held_()[0];  Value x_115260 = c[0]; 
return Value(!equal(x_115260, c2_115257));
}
// home 174356
Value w20697(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115326 = c[0]; 
Value e_115327 = get(s2_115326, NM(2240), SITE(187760));
(void)({ const Value t280565[] = {e_115327, TX(16208)}; call(G.need2_5896, undefined, t280565, uint32_t(2)); });
if (equal(get(e_115327, NM(83), SITE(187761)), TX(3297))) {
return ({ const Value t280566 = G.WAY6_5976; ({ const Value t280567[] = {s2_115326}; invoke(t280566, NM(715), SITE(187762), t280567, uint32_t(1)); }); });
}
if ((equal(get(e_115327, NM(1912), SITE(187763)), TX(3637)) || equal(get(e_115327, NM(1912), SITE(187764)), TX(965)))) {
{
(void)({ const Value t280568 = get(e_115327, NM(2238), SITE(187765)); ({ const Value t280569[] = {TX(16209)}; invoke(t280568, NM(2), SITE(187766), t280569, uint32_t(1)); }); });
if (!equal(get(e_115327, NM(83), SITE(187767)), TX(3553))) {
(void)({ const bool t280570 = true; set(e_115327, NM(2375), Value(t280570), SITE(187768)); t280570; });
}
}
}
(void)f5922(s2_115326);
return undefined;
}
// go 175523
Value w20780(const Call& c) { (void)c;     Value label2_115490 = c[0]; Value to2_115491 = c[1]; Value t280881 = c[2]; if (t280881.undef()) t280881 = Value(object()); Value x_115492 = t280881; 
return ({ Obj* t280882 = object(4); t280882->put(NM(2169), label2_115490); t280882->put(NM(428), to2_115491); t280882->put(NM(742), TX(2)); copyInto(t280882, x_115492); Value{t280882}; });
}
// function 175566
Value w20807(const Call& c) { (void)c;     Value x_115538 = c[0]; 
return element(x_115538, 1.0);
}
// function 175671
Value w20868(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115637 = c.fn->held_()[0]; const Value c2_115640 = c.fn->held_()[1]; const Value off3_115672 = c.fn->held_()[2];  Value h4_115676 = c[0]; 
Value have3_115677 = ({ const Value t281926 = ({ const Value t281925 = get(s2_115637, NM(3408), SITE(189121)); truthy(t281925) ? t281925 : Value(array()); }); ({ const Value t281927[] = {get(h4_115676, NM(126), SITE(189122))}; invoke(t281926, NM(443), SITE(189123), t281927, uint32_t(1)); }); });
return ({ const Value t281928[] = {get(h4_115676, NM(91), SITE(189124)), listed({TX(774), get(c2_115640, NM(80), SITE(189125)), get(h4_115676, NM(126), SITE(189126))}), made(SHAPE(2884), {get(h4_115676, NM(126), SITE(189127)), (truthy(have3_115677) ? Value(0.0) : get(h4_115676, NM(743), SITE(189128))), ({ const Value t281930 = glue({({ const Value t281929 = get(h4_115676, NM(742), SITE(189129)); truthy(t281929) ? t281929 : TX(2); }), (truthy(have3_115677) ? TX(16584) : TX(2))}); invoke(t281930, NM(328), SITE(189130), nullptr, uint32_t(0)); }), off3_115672})}; call(G.ch_5966, undefined, t281928, uint32_t(3)); });
}
// function 175683
Value w20878(const Call& c) { (void)c;   const Value c2_115640 = c.fn->held_()[0];  Value x_115688 = c[0]; 
return Value(!truthy(element(get(c2_115640, NM(2059), SITE(189160)), x_115688)));
}
// function 175723
Value w20901(const Call& c) { (void)c;     Value x_115734 = c[0]; Value y_115735 = c[1]; 
return Value(({ Value t282127 = get(x_115734, NM(774), SITE(189343)); (num(t282127) - num(get(y_115735, NM(774), SITE(189344)))); }));
}
// rival 176118
Value w20999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t282789 = get(self, NM(3851), SITE(190153)); needObject(t282789); Value S44_115943 = get(t282789, NM(846), SITE(190154)); Value cars6_115944 = get(t282789, NM(1508), SITE(190155)); Value track3_115945 = get(t282789, NM(1556), SITE(190156)); Value describe2_115946 = get(t282789, NM(3876), SITE(190157)); Value run9_115947 = get(get(S44_115943, NM(680), SITE(190158)), NM(617), SITE(190159)); Value t_115948 = ({ Value t282791; t282791 = ({ const Value t282792 = run9_115947; if (t282792.none()) goto L282790; get(t282792, NM(2196), SITE(190160)); }); L282790: t282791; });
if (!truthy(t_115948)) {
return null;
}
Value c2_115949 = element(cars6_115944, get(t_115948, NM(495), SITE(190161))); Value tr_115950 = ({ const Value t282793[] = {get(t_115948, NM(495), SITE(190162))}; call(track3_115945, undefined, t282793, uint32_t(1)); }); Value car3_115951 = ({ Obj* t282794 = object(1); copyInto(t282794, ({ const Value t282795[] = {get(t_115948, NM(495), SITE(190163)), TX(52)}; call(describe2_115946, undefined, t282795, uint32_t(2)); })); Value{t282794}; }); Value g_115952 = f5421(get(c2_115949, NM(1189), SITE(190164)), MISSING); Value end2_115953 = ({ Value t282796 = get(tr_115950, NM(1852), SITE(190165)); add(t282796, get(tr_115950, NM(2023), SITE(190166))); }); Value go4_115954 = ({ const Value t282797 = g_115952; ({ const Value t282798[] = {Value(function(w21000, "", 1, {}, 2))}; invoke(t282797, NM(711), SITE(190167), t282798, uint32_t(1)); }); }); double t0_115955 = (less(go4_115954, Value(0.0), 1) ? ((num(go4_115954) - ({ double t282800 = (num(element(g_115952, go4_115954)) - 0.305); (t282800 / Jmax(0.000001, ({ Value t282799 = element(g_115952, go4_115954); (num(t282799) - num(element(g_115952, (num(go4_115954) - 1.0)))); }))); })) / 10.0) : 0.0); double base11_115956 = (num(({ const Value t282801[] = {g_115952, get(tr_115950, NM(1852), SITE(190168))}; call(G.crossing_5173, undefined, t282801, uint32_t(2)); })) - t0_115955); Value et_115957 = ({ const Value t282803 = ({ const Value t282802 = get(t_115948, NM(2090), SITE(190169)); !t282802.none() ? t282802 : get(t_115948, NM(2291), SITE(190170)); }); !t282803.none() ? t282803 : Value(base11_115956); }); double k_115958 = (base11_115956 / num(et_115957)); Value pos_115959 = Value(array());
{ double n3_115966 = 0.0;
for (; (n3_115966 < 1800.0); (n3_115966 = (n3_115966 + 1.0))) {
{
Value p_115967 = ({ const Value t282805[] = {g_115952, Value((Jmax(0.0, (t0_115955 + (({ double t282806 = (n3_115966 / 10.0); (t282806 - num(get(t_115948, NM(1591), SITE(190171)))); }) * k_115958))) * 10.0))}; call(G.along2_5171, undefined, t282805, uint32_t(2)); });
(void)({ const Value t282807 = pos_115959; ({ const Value t282808[] = {p_115967}; invoke(t282807, NM(2), SITE(190172), t282808, uint32_t(1)); }); });
if (less(p_115967, (looseEqual(get(t_115948, NM(2090), SITE(190175)), null) ? Value((num(get(tr_115950, NM(1852), SITE(190173))) * 0.4)) : get(tr_115950, NM(1852), SITE(190174))), 3)) {
break;
}
}
} }
Value all6_115960 = (looseEqual(get(t_115948, NM(2090), SITE(190178)), null) ? f5426(pos_115959, Value((num(get(tr_115950, NM(1852), SITE(190176))) * 0.4)), end2_115953) : f5426(pos_115959, get(tr_115950, NM(1852), SITE(190177)), end2_115953)); Value own9_115961 = ({ Obj* t282809 = object(3); copyInto(t282809, car3_115951); t282809->put(NM(2025), get(get(c2_115949, NM(1266), SITE(190179)), NM(2025), SITE(190180))); t282809->put(NM(2053), get(c2_115949, NM(2053), SITE(190181))); Value{t282809}; }); Value v_115962 = ({ Value t282810 = get(own9_115961, NM(2053), SITE(190182)); Value t282811 = get(c2_115949, NM(2552), SITE(190183)); f5428(own9_115961, t282810, t282811, all6_115960, get(tr_115950, NM(1852), SITE(190184))); }); Value d_115963 = ({ const Value t282812 = self; ({ const Value t282813[] = {run9_115947}; invoke(t282812, NM(1069), SITE(190185), t282813, uint32_t(1)); }); }); Value x_115964 = (looseEqual(get(t_115948, NM(2090), SITE(190187)), null) ? null : add(({ const Value t282814[] = {all6_115960, get(tr_115950, NM(1852), SITE(190186))}; call(G.crossing_5173, undefined, t282814, uint32_t(2)); }), d_115963));
return made(SHAPE(2913), {get(t_115948, NM(91), SITE(190188)), all6_115960, get(t_115948, NM(495), SITE(190189)), d_115963, x_115964, (looseEqual(get(t_115948, NM(2090), SITE(190191)), null) ? Value((num(get(tr_115950, NM(1852), SITE(190190))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2914), {get(t_115948, NM(495), SITE(190192)), ({ Value t282817 = get(own9_115961, NM(2024), SITE(190193)); add(t282817, Value(({ Value t282816 = get(c2_115949, NM(2552), SITE(190194)); (num(t282816) * ({ Value t282815 = get(own9_115961, NM(2005), SITE(190195)); (num(t282815) - num(get(own9_115961, NM(2024), SITE(190196)))); })); }))); }), all6_115960, get(v_115962, NM(0), SITE(190197)), get(v_115962, NM(2026), SITE(190198)), d_115963})});
}
// function 176780
Value w21052(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116056 = c[0]; 
return ({ const Value t283062[] = {p2_116056, made(SHAPE(1033), {TX(16766)})}; call(G.mug_2441, undefined, t283062, uint32_t(2)); });
}
// drawing 177323
Value w21126(const Call& c) { (void)c;     Value p_116280 = c[0]; Value t283641 = c[1]; if (t283641.undef()) t283641 = Value(0.0); Value askew_116281 = t283641; 
return ({ const Value t283642 = p_116280; ({ const Value t283643[] = {Value(0.21), Value(0.3), Value(function(w21127, "", 1, {}, 2)), askew_116281}; invoke(t283642, NM(664), SITE(191105), t283643, uint32_t(4)); }); });
}
// function 178213
Value w21245(const Call& c) { (void)c;   const Value o_116528 = c.fn->held_()[0]; const double a2_116529 = num(c.fn->held_()[1]);  Value p_116530 = c[0]; 
return ({ const Value t284276 = p_116530; ({ const Value t284277[] = {Value(0.0), Value(0.0), Value(function(w21246, "", 1, {o_116528}, 2)), Value(a2_116529)}; invoke(t284276, NM(664), SITE(191492), t284277, uint32_t(4)); }); });
}
// function 179124
Value w21411(const Call& c) { (void)c;     Value c2_116836 = c[0]; 
if (truthy(({ const bool t285037 = !equal(get(get(c2_116836, NM(103), SITE(192109)), NM(754), SITE(192110)), Value(1.0)); t285037 ? Value(t285037) : ({ const Value t285035 = listed({TX(179), TX(2161), TX(3637)}); ({ const Value t285036[] = {get(get(c2_116836, NM(876), SITE(192111)), NM(1136), SITE(192112))}; invoke(t285035, NM(443), SITE(192113), t285036, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_116837 = ({ const Value t285038 = c2_116836; ({ const Value t285039[] = {Value((num(element(get(get(c2_116836, NM(876), SITE(192114)), NM(713), SITE(192115)), 1.0)) - 0.1))}; invoke(t285038, NM(477), SITE(192116), t285039, uint32_t(1)); }); }); double y_116838 = ({ Value t285040 = get(get(c2_116836, NM(789), SITE(192117)), NM(481), SITE(192118)); (num(t285040) - (0.03 * num(get(get(c2_116836, NM(789), SITE(192119)), NM(152), SITE(192120))))); }); Value k_116839 = get(get(c2_116836, NM(789), SITE(192121)), NM(152), SITE(192122));
{ double n3_116840 = 0.0;
for (; (n3_116840 < 5.0); (n3_116840 = (n3_116840 + 1.0))) {
{
Value u_116841 = ({ Value t285042 = get(c2_116836, NM(174), SITE(192123)); f417(t285042, 2.2, n3_116840, Value(5.0), undefined); });
(void)({ const Value t285043 = get(c2_116836, NM(124), SITE(192124)); ({ const Value t285044[] = {add(x_116837, Value(((num(u_116841) * 0.3) * num(k_116839)))), Value((y_116838 + ((num(u_116841) * 0.05) * num(k_116839)))), Value(function(w21412, "", 1, {}, 2))}; invoke(t285043, NM(81), SITE(192125), t285044, uint32_t(3)); }); });
}
} }
return undefined;
}
// has9 179224
Value w21437(const Call& c) { Globals& G = *now_; (void)c;     Value H7_116902 = c[0]; Value k_116903 = c[1]; 
return Value(({ Value t285188 = ({ const Value t285185 = ({ Value t285183; t285183 = ({ const Value t285184 = H7_116902; if (t285184.none()) goto L285182; get(t285184, NM(260), SITE(192258)); }); L285182: t285183; }); !t285185.none() ? t285185 : Value(25.0); }); less(t285188, element(({ const Value t285186 = G.OWNED_6158; ({ const Value t285187[] = {Value(function(w21438, "", 1, {k_116903}, 2))}; invoke(t285186, NM(208), SITE(192259), t285187, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 179327
Value w21446(const Call& c) { (void)c;   const Value p_116921 = c.fn->held_()[0];  const Value t285306 = listOf(c[0]); Value c2_116929 = element(t285306, 0.0); Value a2_116930 = element(t285306, 1.0); Value b_116931 = element(t285306, 2.0); Value q2_116932 = element(t285306, 3.0); 
return ({ const Value t285307 = p_116921; ({ const Value t285308[] = {q2_116932, a2_116930, b_116931, Value(0.075), c2_116929}; invoke(t285307, NM(174), SITE(192328), t285308, uint32_t(5)); }); });
}
// at 180141
Value w21550(const Call& c) { (void)c;   const Value h4_117194 = c.fn->held_()[0]; const Value g_117193 = c.fn->held_()[1];  Value t_117196 = c[0]; 
return made(SHAPE(2943), {({ const Value t286121 = h4_117194; ({ const Value t286122[] = {t_117196}; invoke(t286121, NM(81), SITE(192899), t286122, uint32_t(1)); }); }), listed({({ const Value t286123 = g_117193; ({ const Value t286124[] = {t_117196}; invoke(t286123, NM(81), SITE(192900), t286124, uint32_t(1)); }); })})});
}
// function 180167
Value w21561(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180695
Value w21636(const Call& c) { (void)c;     Value q2_117448 = c[0]; 
return ({ const Value t286866 = ({ const Value t286864 = ({ Arr* t286861 = array(1); spread(t286861, ({ const Value t286862 = Value(toStr(q2_117448)); ({ const Value t286863[] = {regex(TX(4860), "g")}; invoke(t286862, NM(2489), SITE(193325), t286863, uint32_t(1)); }); })); Value{t286861}; }); ({ const Value t286865[] = {Value(function(w21637, "", 1, {}, 2))}; invoke(t286864, NM(16), SITE(193326), t286865, uint32_t(1)); }); }); ({ const Value t286867[] = {Value(function(w21638, "", 1, {}, 2))}; invoke(t286866, NM(70), SITE(193327), t286867, uint32_t(1)); }); });
}
// function 180918
Value w21684(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117537 = c[0]; 
(void)({ const Value t287039 = p2_117537; ({ const Value t287040[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(17220), G.INK14_6194, Value(0.08)}; invoke(t287039, NM(61), SITE(193429), t287040, uint32_t(7)); }); });
{ double a2_117538 = (-0.76);
for (; (a2_117538 < 0.8); (void)(a2_117538 = (a2_117538 + 0.09))) {
(void)({ const Value t287042 = p2_117537; ({ const Value t287043[] = {listed({listed({Value(a2_117538), Value((-0.38))}), listed({Value(a2_117538), Value(0.32)})}), TX(17221), Value(0.02)}; invoke(t287042, NM(117), SITE(193430), t287043, uint32_t(3)); }); });
} }
(void)({ const Value t287044 = p2_117537; ({ const Value t287045[] = {Value((-0.02)), Value((-0.02)), Value(function(w21685, "", 1, {}, 2)), Value(0.06)}; invoke(t287044, NM(664), SITE(193431), t287045, uint32_t(4)); }); });
(void)({ const Value t287046 = p2_117537; ({ const Value t287047[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4748), G.INK14_6194, Value(0.02)}; invoke(t287046, NM(61), SITE(193432), t287047, uint32_t(7)); }); });
return undefined;
}
// function 182317
Value w21770(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117773 = c[0]; 
const Value t287430 = c2_117773; needObject(t287430); Value P15_117774 = get(t287430, NM(876), SITE(193708)); Value G22_117775 = get(t287430, NM(703), SITE(193709)); Value r4_117776 = get(get(G22_117775, NM(149), SITE(193710)), NM(61), SITE(193711)); Value a2_117777 = add(get(P15_117774, NM(715), SITE(193712)), Value(0.5)); double v_117778 = 1.5; Value w_117779 = ({ const Value t287431[] = {TX(3158), get(P15_117774, NM(715), SITE(193713))}; construct(G.Way2_6036, t287431, uint32_t(2)); }); double stop2_117780 = ((num(get(P15_117774, NM(595), SITE(193714))) - num(r4_117776)) - 0.05);

double hit3_117782 = 0.0;
while (((hit3_117782 < 6.0) && less(f21771(Value(hit3_117782), a2_117777, v_117778), Value(stop2_117780), 0))) {
(void)(hit3_117782 = (hit3_117782 + 0.01));
}
(void)({ const Value t287442 = ({ const Value t287440 = ({ const Value t287438 = ({ const Value t287436 = ({ const Value t287434 = ({ const Value t287432 = w_117779; ({ const Value t287433[] = {Value(1.0)}; invoke(t287432, NM(169), SITE(193715), t287433, uint32_t(1)); }); }); ({ const Value t287435[] = {TX(1382), Value(0.9)}; invoke(t287434, NM(1131), SITE(193716), t287435, uint32_t(2)); }); }); ({ const Value t287437[] = {Value(Jmin((stop2_117780 - 0.5), (num(get(P15_117774, NM(595), SITE(193717))) - 0.9))), Value(1.9), made(SHAPE(281), {Value(1.0)})}; invoke(t287436, NM(1127), SITE(193718), t287437, uint32_t(3)); }); }); ({ const Value t287439[] = {TX(117), Value(1.0)}; invoke(t287438, NM(1131), SITE(193719), t287439, uint32_t(2)); }); }); ({ const Value t287441[] = {get(P15_117774, NM(715), SITE(193720)), Value(1.0)}; invoke(t287440, NM(1127), SITE(193721), t287441, uint32_t(2)); }); }); invoke(t287442, NM(101), SITE(193722), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117779, NM(174), SITE(193723)), listed({listed({Value(0.5), TX(3158), TX(17243)})}), listed({listed({Value(0.0), TX(4682), Value(0.0), Value(0.4), Value(hit3_117782)}), listed({Value(hit3_117782), TX(4722), Value(0.0), Value(1.0)})}), Value(function(w21772, "at", 1, {Value(stop2_117780), P15_117774, w_117779, r4_117776, G22_117775, a2_117777, c2_117773, Value(v_117778)}, 0))});
}
// drop 183199
Value w21932(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118215 = c[0]; Value t288653 = c[1]; if (t288653.undef()) t288653 = Value(0.06); Value s2_118216 = t288653; 
(void)({ const Value t288654 = get(self, NM(1474), SITE(194752)); ({ const Value t288655[] = {v_118215}; invoke(t288654, NM(115), SITE(194753), t288655, uint32_t(1)); }); });
if (truthy(({ const bool t288656 = !truthy(get(v_118215, NM(1061), SITE(194754))); t288656 ? Value(t288656) : get(v_118215, NM(1135), SITE(194755)); }))) {
return undefined;
}
Value a2_118217 = get(get(v_118215, NM(2205), SITE(194756)), NM(4026), SITE(194757));
{ try {
if (({ Value t288658 = get(v_118215, NM(123), SITE(194758)); less(t288658, add(a2_118217, Value(0.005)), 1); })) {
{
(void)({ const Value t288659 = null; set(get(v_118215, NM(1061), SITE(194759)), NM(4056), t288659, SITE(194760)); t288659; });
(void)({ const Value t288660 = get(v_118215, NM(1061), SITE(194761)); invoke(t288660, NM(1150), SITE(194762), nullptr, uint32_t(0)); });
(void)({ const Value t288661 = get(v_118215, NM(127), SITE(194763)); invoke(t288661, NM(3883), SITE(194764), nullptr, uint32_t(0)); });
(void)({ const bool t288662 = true; set(v_118215, NM(1135), Value(t288662), SITE(194765)); t288662; });
return undefined;
}
}
(void)({ const Value t288663 = get(get(v_118215, NM(127), SITE(194766)), NM(870), SITE(194767)); ({ const Value t288664[] = {a2_118217}; invoke(t288663, NM(4027), SITE(194768), t288664, uint32_t(1)); }); });
(void)({ const Value t288665 = get(get(v_118215, NM(127), SITE(194769)), NM(870), SITE(194770)); ({ const Value t288666[] = {get(v_118215, NM(739), SITE(194771)), a2_118217}; invoke(t288665, NM(4051), SITE(194772), t288666, uint32_t(2)); }); });
(void)({ const Value t288667 = get(get(v_118215, NM(127), SITE(194773)), NM(870), SITE(194774)); ({ const Value t288668[] = {Value(0.0), add(a2_118217, s2_118216)}; invoke(t288667, NM(4052), SITE(194775), t288668, uint32_t(2)); }); });
(void)({ const Value t288669 = get(v_118215, NM(1061), SITE(194776)); ({ const Value t288670[] = {add(add(a2_118217, s2_118216), Value(0.02))}; invoke(t288669, NM(1150), SITE(194777), t288670, uint32_t(1)); }); });
}
 catch (Thrown& t288657) { (void)t288657; 
} }
return undefined;
}
// tick 183219
Value w21933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t288671 = c[0]; if (t288671.undef()) t288671 = Value(array()); Value alive2_118218 = t288671; 
Value c2_118219 = get(self, NM(2205), SITE(194778));
if (!truthy(c2_118219)) {
{
(void)({ const Value t288672 = get(self, NM(1474), SITE(194779)); invoke(t288672, NM(530), SITE(194780), nullptr, uint32_t(0)); });
(void)({ const Value t288673 = Value(object()); set(self, NM(1567), t288673, SITE(194781)); t288673; });
return undefined;
}
}
if (equal(({ Value t288675; t288675 = ({ const Value t288676 = get(self, NM(2206), SITE(194782)); if (t288676.none()) goto L288674; get(t288676, NM(4035), SITE(194783)); }); L288674: t288675; }), c2_118219)) {
(void)({ const Value t288677 = get(get(self, NM(2206), SITE(194784)), NM(870), SITE(194785)); ({ const Value t288678[] = {Value(({ Value t288679 = get(self, NM(870), SITE(194786)); (num(t288679) * num(get(self, NM(4115), SITE(194787)))); })), get(c2_118219, NM(4026), SITE(194788)), Value((less(get(self, NM(4115), SITE(194789)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t288677, NM(4028), SITE(194790), t288678, uint32_t(3)); }); });
}
(void)({ const Value t288680 = get(c2_118219, NM(4026), SITE(194791)); set(self, NM(1039), t288680, SITE(194792)); t288680; });
if (truthy(({ const Value t288681 = get(get(self, NM(1474), SITE(194793)), NM(111), SITE(194794)); !truthy(t288681) ? t288681 : Value(!truthy(get(self, NM(2312), SITE(194795)))); }))) {
(void)({ const Value t288683 = ({ const Value t288682[] = {Value(function(w21934, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2548), SITE(194796)), undefined, t288682, uint32_t(2)); }); set(self, NM(2312), t288683, SITE(194797)); t288683; });
}
for (Walk t288684(({ Arr* t288685 = array(1); spread(t288685, get(self, NM(1474), SITE(194798))); Value{t288685}; })); t288684.next();) { Value v_118220 = t288684.now();
{
if (truthy(get(v_118220, NM(1135), SITE(194799)))) {
{
(void)({ const Value t288686 = get(self, NM(1474), SITE(194800)); ({ const Value t288687[] = {v_118220}; invoke(t288686, NM(115), SITE(194801), t288687, uint32_t(1)); }); });
continue;
}
}
Value own9_118221 = get(get(v_118220, NM(171), SITE(194802)), NM(1163), SITE(194803)); Value a2_118222 = get(c2_118219, NM(4026), SITE(194804));
if (truthy(({ const Value t288690 = own9_118221; !truthy(t288690) ? t288690 : Value(!truthy(({ const Value t288688 = alive2_118218; ({ const Value t288689[] = {own9_118221}; invoke(t288688, NM(443), SITE(194805), t288689, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t288692 = ({ const Value t288691 = get(own9_118221, NM(4405), SITE(194806)); truthy(t288691) ? t288691 : get(v_118220, NM(101), SITE(194807)); }); truthy(t288692) ? t288692 : Value(less(get(v_118220, NM(123), SITE(194808)), a2_118222, 1)); }))) {
(void)({ const Value t288693 = self; ({ const Value t288694[] = {v_118220, Value((truthy(get(own9_118221, NM(4405), SITE(194809))) ? 0.05 : 0.12))}; invoke(t288693, NM(1122), SITE(194810), t288694, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t288695 = get(v_118220, NM(123), SITE(194811)); less(t288695, add(a2_118222, Value(0.02)), 1); }) && ({ double t288698 = std::fabs(num(({ const Value t288696 = self; ({ const Value t288697[] = {v_118220}; invoke(t288696, NM(1300), SITE(194812), t288697, uint32_t(1)); }); }))); (t288698 > G.LATE6_6309); }))) {
{
(void)({ const Value t288699 = null; set(get(v_118220, NM(1061), SITE(194813)), NM(4056), t288699, SITE(194814)); t288699; });
{ try {
(void)({ const Value t288701 = get(v_118220, NM(1061), SITE(194815)); invoke(t288701, NM(1150), SITE(194816), nullptr, uint32_t(0)); });
(void)({ const Value t288702 = get(v_118220, NM(127), SITE(194817)); invoke(t288702, NM(3883), SITE(194818), nullptr, uint32_t(0)); });
}
 catch (Thrown& t288700) { (void)t288700; 
} }
(void)({ const Value t288703 = self; ({ const Value t288704[] = {c2_118219, v_118220}; invoke(t288703, NM(1285), SITE(194819), t288704, uint32_t(2)); }); });
}
}
if (truthy(get(v_118220, NM(101), SITE(194820)))) {
{
double e_118223 = ({ double t288709 = ({ Value t288708 = ({ const Value t288705 = v_118220; invoke(t288705, NM(101), SITE(194821), nullptr, uint32_t(0)); }); (num(t288708) - num(({ const Value t288707 = ({ const Value t288706 = get(c2_118219, NM(4403), SITE(194822)); truthy(t288706) ? t288706 : get(c2_118219, NM(4404), SITE(194823)); }); truthy(t288707) ? t288707 : Value(0.0); }))); }); (t288709 - (num(get(v_118220, NM(211), SITE(194824))) / 2.0)); });
if ((e_118223 < 0.05)) {
{
Value s2_118224 = add(a2_118222, Value(Jmax(0.0, e_118223)));
(void)({ const Value t288710 = get(get(v_118220, NM(127), SITE(194825)), NM(870), SITE(194826)); ({ const Value t288711[] = {a2_118222}; invoke(t288710, NM(4027), SITE(194827), t288711, uint32_t(1)); }); });
(void)({ const Value t288712 = get(get(v_118220, NM(127), SITE(194828)), NM(870), SITE(194829)); ({ const Value t288713[] = {get(v_118220, NM(739), SITE(194830)), a2_118222}; invoke(t288712, NM(4051), SITE(194831), t288713, uint32_t(2)); }); });
(void)({ const Value t288714 = get(get(v_118220, NM(127), SITE(194832)), NM(870), SITE(194833)); ({ const Value t288715[] = {get(v_118220, NM(739), SITE(194834)), s2_118224}; invoke(t288714, NM(4051), SITE(194835), t288715, uint32_t(2)); }); });
(void)({ const Value t288716 = get(get(v_118220, NM(127), SITE(194836)), NM(870), SITE(194837)); ({ const Value t288717[] = {Value(0.0), add(s2_118224, get(v_118220, NM(211), SITE(194838)))}; invoke(t288716, NM(4052), SITE(194839), t288717, uint32_t(2)); }); });
{ try {
(void)({ const Value t288719 = get(v_118220, NM(1061), SITE(194840)); ({ const Value t288720[] = {add(add(s2_118224, get(v_118220, NM(211), SITE(194841))), Value(0.02))}; invoke(t288719, NM(1150), SITE(194842), t288720, uint32_t(1)); }); });
}
 catch (Thrown& t288718) { (void)t288718; 
} }
(void)({ const Value t288721 = get(self, NM(1474), SITE(194843)); ({ const Value t288722[] = {v_118220}; invoke(t288721, NM(115), SITE(194844), t288722, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// tap 183571
Value w21983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_118332 = box(c[0]); Value Y_118333 = c[1]; 
if (truthy(({ Value t289272; t289272 = ({ const Value t289273 = get(self, NM(296), SITE(195410)); if (t289273.none()) goto L289271; get(t289273, NM(2398), SITE(195411)); }); L289271: t289272; }))) {
(void)(X_118332->v = Value(({ Value t289274 = get(get(self, NM(789), SITE(195412)), NM(4), SITE(195413)); (num(t289274) - num(X_118332->v)); })));
}
if (truthy(({ const Value t289275 = self; invoke(t289275, NM(1757), SITE(195414), nullptr, uint32_t(0)); }))) {
return TX(17289);
}
if (truthy(({ Value t289277; t289277 = ({ const Value t289278 = get(self, NM(2343), SITE(195415)); if (t289278.none()) goto L289276; get(t289278, NM(2190), SITE(195416)); }); L289276: t289277; }))) {
{
(void)({ const Value t289279 = null; set(self, NM(2343), t289279, SITE(195417)); t289279; });
return TX(17289);
}
}
if (truthy(get(self, NM(428), SITE(195418)))) {
{
(void)({ const Value t289280 = self; invoke(t289280, NM(158), SITE(195419), nullptr, uint32_t(0)); });
return TX(272);
}
}
double m3_118334 = Jmax(16.0, (0.3 * num(get(get(self, NM(789), SITE(195420)), NM(152), SITE(195421))))); Value near15_118335 = element(({ const Value t289286 = ({ const Value t289284 = ({ const Value t289282 = ({ const Value t289281 = self; invoke(t289281, NM(1477), SITE(195422), nullptr, uint32_t(0)); }); ({ const Value t289283[] = {Value(function(w21984, "", 1, {Value(reinterpret_cast<uint64_t>(X_118332), 0), Y_118333}, 2))}; invoke(t289282, NM(16), SITE(195423), t289283, uint32_t(1)); }); }); ({ const Value t289285[] = {Value(function(w21985, "", 1, {Value(m3_118334)}, 2))}; invoke(t289284, NM(70), SITE(195424), t289285, uint32_t(1)); }); }); ({ const Value t289287[] = {Value(function(w21986, "", 2, {}, 2))}; invoke(t289286, NM(78), SITE(195425), t289287, uint32_t(1)); }); }), 0.0);
if (!truthy(near15_118335)) {
return null;
}
return ({ const Value t289288 = self; ({ const Value t289289[] = {element(near15_118335, 1.0)}; invoke(t289288, NM(1090), SITE(195426), t289289, uint32_t(1)); }); });
}
// function 183869
Value w22029(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_118515 = c[0]; 
return ({ const Value t289898 = p_118515; ({ const Value t289899[] = {get(get(self, NM(2343), SITE(196036)), NM(2169), SITE(196037)), Value(0.0), Value(0.0), Value(0.085), TX(17311)}; invoke(t289898, NM(174), SITE(196038), t289899, uint32_t(5)); }); });
}
// page2 184543
Value w22157(const Call& c) { (void)c;     Value p_118828 = c[0]; Value x_118829 = c[1]; Value y_118830 = c[2]; Value d_118831 = c[3]; Value u_118832 = c[4]; 
(void)({ const Value t290611 = p_118828; ({ const Value t290612[] = {Value((num(x_118829) - 3.0)), Value((num(y_118830) - 1.3)), Value(6.0), Value(4.0), TX(17377), Value(0.0)}; invoke(t290611, NM(61), SITE(196691), t290612, uint32_t(6)); }); });
(void)({ const Value t290613 = p_118828; ({ const Value t290614[] = {x_118829, y_118830, Value(function(w22158, "", 1, {d_118831, u_118832}, 2)), Value((-0.03))}; invoke(t290613, NM(664), SITE(196692), t290614, uint32_t(4)); }); });
return undefined;
}
// function 184783
Value w22195(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_118921 = c[0]; 
return ({ const Value t290911 = G.Film_6384; ({ const Value t290912[] = {q2_118921, ({ const Value t290913 = self; ({ const Value t290914[] = {q2_118921}; invoke(t290913, NM(1137), SITE(196922), t290914, uint32_t(1)); }); })}; invoke(t290911, NM(3190), SITE(196923), t290912, uint32_t(2)); }); });
}
// canvas 185958
Value w22351(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_119531 = c[0]; Value h4_119532 = c[1]; 
Value c2_119533 = ({ const Value t292567 = global(NM(5), SITE(198075)); ({ const Value t292568[] = {TX(19)}; invoke(t292567, NM(41), SITE(198076), t292568, uint32_t(1)); }); });
(void)({ const double t292569 = Jmax(1.0, Jround(num(w_119531))); set(c2_119533, NM(29), Value(t292569), SITE(198077)); t292569; });
(void)({ const double t292570 = Jmax(1.0, Jround(num(h4_119532))); set(c2_119533, NM(42), Value(t292570), SITE(198078)); t292570; });
return c2_119533;
}
// function 186163
Value w22363(const Call& c) { (void)c;   const Value q2_119627 = c.fn->held_()[0]; const Value c2_119630 = c.fn->held_()[1];  Value p2_119644 = c[0]; 
return ({ const Value t292970 = q2_119627; ({ const Value t292971[] = {p2_119644, c2_119630}; invoke(t292970, NM(1015), SITE(198485), t292971, uint32_t(2)); }); });
}
// glass 186207
Value w22365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_119666 = c[0]; 
const Value t292974 = self; needObject(t292974); Value x_119667 = get(t292974, NM(7), SITE(198487)); Value T6_119668 = get(t292974, NM(790), SITE(198488)); double s2_119669 = ({ Value t292975 = get(get(self, NM(1456), SITE(198489)), NM(103), SITE(198490)); (num(t292975) * (truthy(get(self, NM(34), SITE(198491))) ? 1.5 : 1.0)); }); Value R6_119670 = ({ const Value t292977 = self; Value t292976 = get(t292977, NM(1982), SITE(198492)); if (!truthy(t292976)) { t292976 = ({ const Value t292978 = global(NM(122), SITE(198494)); ({ const Value t292979[] = {made(SHAPE(6), {Value(150.0)}), Value(function(w22366, "", 2, {}, 2))}; invoke(t292978, NM(123), SITE(198495), t292979, uint32_t(2)); }); }); set(t292977, NM(1982), t292976, SITE(198493)); } t292976; }); double n3_119671 = Jmin(150.0, Jround((({ Value t292980 = get(get(get(self, NM(207), SITE(198496)), NM(2939), SITE(198497)), NM(4), SITE(198498)); (num(t292980) * num(get(get(get(self, NM(207), SITE(198499)), NM(2939), SITE(198500)), NM(140), SITE(198501)))); }) / 850.0))); double rest5_119672 = (1.0 - num(get(get(self, NM(1456), SITE(198502)), NM(125), SITE(198503))));
if ((rest5_119672 > 0.02)) {
{
Value X_119675 = ({ Value t292981 = get(V5_119666, NM(7), SITE(198504)); add(t292981, Value((num(get(V5_119666, NM(4), SITE(198505))) * 0.62))); }); Value Y_119676 = ({ Value t292982 = get(V5_119666, NM(8), SITE(198506)); add(t292982, Value((num(get(V5_119666, NM(140), SITE(198507))) * 0.2))); });
(void)({ double t292983 = (num(get(V5_119666, NM(4), SITE(198508))) * 0.2); double t292984 = (num(get(V5_119666, NM(4), SITE(198509))) * 0.15); f2028(x_119667, X_119675, Y_119676, Value(t292983), Value(t292984), G.WARM28_6454, Value((0.17 * rest5_119672))); });
(void)({ Value t292985 = add(Y_119676, Value(5.0)); f2028(x_119667, X_119675, t292985, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_119672))); });
}
}
(void)({ const Value t292986 = TX(17634); set(x_119667, NM(27), t292986, SITE(198510)); t292986; });
(void)({ const Value t292987 = x_119667; invoke(t292987, NM(119), SITE(198511), nullptr, uint32_t(0)); });
{ double i_119677 = 0.0;
for (; (i_119677 < n3_119671); (i_119677 = (i_119677 + 1.0))) {
{
const Value t292989 = listOf(element(R6_119670, i_119677)); Value a2_119678 = element(t292989, 0.0); Value b_119679 = element(t292989, 1.0); Value r4_119680 = element(t292989, 2.0); Value X_119681 = ({ Value t292990 = get(V5_119666, NM(7), SITE(198512)); add(t292990, Value((num(a2_119678) * num(get(V5_119666, NM(4), SITE(198513)))))); }); Value Y_119682 = ({ Value t292991 = get(V5_119666, NM(8), SITE(198514)); add(t292991, Value((num(b_119679) * num(get(V5_119666, NM(140), SITE(198515)))))); });
(void)({ const Value t292992 = x_119667; ({ const Value t292993[] = {add(X_119681, Value((num(r4_119680) * s2_119669))), Y_119682}; invoke(t292992, NM(326), SITE(198516), t292993, uint32_t(2)); }); });
(void)({ const Value t292994 = x_119667; ({ const Value t292995[] = {X_119681, Y_119682, Value((num(r4_119680) * s2_119669)), Value(((num(r4_119680) * s2_119669) * 1.2)), Value(0.0), Value(0.0), G.TAU84_6446}; invoke(t292994, NM(324), SITE(198517), t292995, uint32_t(7)); }); });
}
} }
(void)({ const Value t292996 = x_119667; invoke(t292996, NM(204), SITE(198518), nullptr, uint32_t(0)); });
(void)({ const Value t292997 = TX(17635); set(x_119667, NM(27), t292997, SITE(198519)); t292997; });
(void)({ const Value t292998 = x_119667; invoke(t292998, NM(119), SITE(198520), nullptr, uint32_t(0)); });
{ double i_119683 = 0.0;
for (; (i_119683 < n3_119671); (i_119683 = (i_119683 + 1.0))) {
{
const Value t293000 = listOf(element(R6_119670, i_119683)); Value a2_119684 = element(t293000, 0.0); Value b_119685 = element(t293000, 1.0); Value r4_119686 = element(t293000, 2.0); Value X_119687 = ({ Value t293001 = get(V5_119666, NM(7), SITE(198521)); add(t293001, Value((num(a2_119684) * num(get(V5_119666, NM(4), SITE(198522)))))); }); Value Y_119688 = ({ Value t293003 = ({ Value t293002 = get(V5_119666, NM(8), SITE(198523)); add(t293002, Value((num(b_119685) * num(get(V5_119666, NM(140), SITE(198524)))))); }); add(t293003, Value(((num(r4_119686) * s2_119669) * 0.5))); });
(void)({ const Value t293004 = x_119667; ({ const Value t293005[] = {add(X_119687, Value(((num(r4_119686) * s2_119669) * 0.62))), Y_119688}; invoke(t293004, NM(326), SITE(198525), t293005, uint32_t(2)); }); });
(void)({ const Value t293006 = x_119667; ({ const Value t293007[] = {X_119687, Y_119688, Value(((num(r4_119686) * s2_119669) * 0.62)), Value(((num(r4_119686) * s2_119669) * 0.45)), Value(0.0), Value(0.0), G.TAU84_6446}; invoke(t293006, NM(324), SITE(198526), t293007, uint32_t(7)); }); });
}
} }
(void)({ const Value t293008 = x_119667; invoke(t293008, NM(204), SITE(198527), nullptr, uint32_t(0)); });
{ Box* j_119689 = box(Value(0.0));
for (bool t293009 = false;; t293009 = true) { if (t293009) { j_119689 = box(j_119689->v); (j_119689->v = Value((num(j_119689->v) + 1.0)));
 } if (!({ Value t293010 = j_119689->v; less(t293010, Value((truthy(get(self, NM(433), SITE(198528))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t293011 = listOf(f418(T6_119668, Value(0.075), j_119689->v, Value(5.0))); Value u_119690 = element(t293011, 0.0); Value r4_119691 = element(t293011, 1.0); double y_119692 = ((num(u_119690) * 1.15) - 0.06); double go4_119693 = ({ double t293013 = (y_119692 + (0.022 * std::sin(num(({ double t293012 = (num(u_119690) * 41.0); add(Value(t293012), j_119689->v); }))))); (t293013 + (0.012 * std::sin((num(u_119690) * 97.0)))); }); double q2_119695 = ((1.7 + (1.1 * num(({ const Value t293014[] = {Value(2.0)}; call(r4_119691, undefined, t293014, uint32_t(1)); })))) * s2_119669);
{ double e_119697 = 0.0;
for (; (e_119697 < 7.0); (e_119697 = (e_119697 + 1.0))) {
{
double v0_119698 = (go4_119693 - (e_119697 * 0.032)); double v1_119699 = (v0_119698 - 0.032);
(void)({ const Value t293016 = glue({TX(17632), Value((0.24 * (1.0 - (e_119697 / 7.0)))), TX(22)}); set(x_119667, NM(289), t293016, SITE(198529)); t293016; });
(void)({ const double t293017 = ((q2_119695 * 0.7) * (1.0 - (e_119697 * 0.08))); set(x_119667, NM(290), Value(t293017), SITE(198530)); t293017; });
(void)({ const Value t293018 = x_119667; invoke(t293018, NM(119), SITE(198531), nullptr, uint32_t(0)); });
(void)({ const Value t293019 = x_119667; ({ const Value t293020[] = {f22367(v0_119698, V5_119666, r4_119691, j_119689, s2_119669), ({ Value t293021 = get(V5_119666, NM(8), SITE(198532)); add(t293021, Value((v0_119698 * num(get(V5_119666, NM(140), SITE(198533)))))); })}; invoke(t293019, NM(326), SITE(198534), t293020, uint32_t(2)); }); });
(void)({ const Value t293022 = x_119667; ({ const Value t293023[] = {f22367(v1_119699, V5_119666, r4_119691, j_119689, s2_119669), ({ Value t293024 = get(V5_119666, NM(8), SITE(198535)); add(t293024, Value((v1_119699 * num(get(V5_119666, NM(140), SITE(198536)))))); })}; invoke(t293022, NM(276), SITE(198537), t293023, uint32_t(2)); }); });
(void)({ const Value t293025 = x_119667; invoke(t293025, NM(291), SITE(198538), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t293026 = TX(17636); set(x_119667, NM(27), t293026, SITE(198539)); t293026; });
(void)({ const Value t293027 = x_119667; invoke(t293027, NM(119), SITE(198540), nullptr, uint32_t(0)); });
(void)({ const Value t293028 = x_119667; ({ const Value t293029[] = {f22367(go4_119693, V5_119666, r4_119691, j_119689, s2_119669), ({ Value t293030 = get(V5_119666, NM(8), SITE(198541)); add(t293030, Value((go4_119693 * num(get(V5_119666, NM(140), SITE(198542)))))); }), Value(q2_119695), Value((q2_119695 * 1.5)), Value(0.0), Value(0.0), G.TAU84_6446}; invoke(t293028, NM(324), SITE(198543), t293029, uint32_t(7)); }); });
(void)({ const Value t293031 = x_119667; invoke(t293031, NM(204), SITE(198544), nullptr, uint32_t(0)); });
(void)({ const Value t293032 = TX(17637); set(x_119667, NM(27), t293032, SITE(198545)); t293032; });
(void)({ const Value t293033 = x_119667; invoke(t293033, NM(119), SITE(198546), nullptr, uint32_t(0)); });
(void)({ const Value t293034 = x_119667; ({ const Value t293035[] = {f22367(go4_119693, V5_119666, r4_119691, j_119689, s2_119669), add(({ Value t293036 = get(V5_119666, NM(8), SITE(198547)); add(t293036, Value((go4_119693 * num(get(V5_119666, NM(140), SITE(198548)))))); }), Value((q2_119695 * 0.7))), Value((q2_119695 * 0.6)), Value((q2_119695 * 0.5)), Value(0.0), Value(0.0), G.TAU84_6446}; invoke(t293034, NM(324), SITE(198549), t293035, uint32_t(7)); }); });
(void)({ const Value t293037 = x_119667; invoke(t293037, NM(204), SITE(198550), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 187018
Value w22494(const Call& c) { (void)c;   const double f3_120156 = num(c.fn->held_()[0]);  Value p2_120157 = c[0]; 
for (Walk t294147(listed({Value((-1.0)), Value(1.0)})); t294147.next();) { Value d_120158 = t294147.now();
(void)({ const Value t294148 = p2_120157; ({ const Value t294149[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_120158) * (0.006 + (0.017 * f3_120156)))), Value(0.017)}), listed({Value((num(d_120158) * (0.008 + (0.012 * f3_120156)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(17788), TX(17789), Value(0.0012)}; invoke(t294148, NM(124), SITE(199336), t294149, uint32_t(4)); }); });
}
(void)({ const Value t294150 = p2_120157; ({ const Value t294151[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(17790), Value(0.0)}; invoke(t294150, NM(549), SITE(199337), t294151, uint32_t(6)); }); });
return undefined;
}
// throw 187751
Value w22584(const Call& c) { (void)c;     Value q2_120601 = c[0]; 
return made(SHAPE(3083), {Value(9.4), Value(8.0), listed({TX(3637), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4708), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(1139), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(12012), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4897), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w22585, "live", 2, {q2_120601}, 2))});
}
// function 188623
Value w22734(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120977 = c[0]; 
(void)({ const Value t296264 = p3_120977; ({ const Value t296265[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(4161), Value(0.01)}; invoke(t296264, NM(171), SITE(200265), t296265, uint32_t(6)); }); });
(void)({ const Value t296266 = p3_120977; ({ const Value t296267[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1864), G.INK21_6520, Value(0.0), Value(0.005)}; invoke(t296266, NM(61), SITE(200266), t296267, uint32_t(8)); }); });
(void)({ const Value t296268 = p3_120977; ({ const Value t296269[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4785), G.INK21_6520, Value(0.015), Value(0.005)}; invoke(t296268, NM(61), SITE(200267), t296269, uint32_t(8)); }); });
(void)({ const Value t296270 = p3_120977; ({ const Value t296271[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(4382), G.INK21_6520, Value(0.008), Value(0.005)}; invoke(t296270, NM(61), SITE(200268), t296271, uint32_t(8)); }); });
return undefined;
}
// function 189317
Value w22821(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121311 = c.fn->held_()[0];  Value p2_121313 = c[0]; 
return ({ const Value t296972[] = {p2_121313, t_121311, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_6535, undefined, t296972, uint32_t(6)); });
}
// function 189802
Value w22905(const Call& c) { (void)c;     Value p2_121506 = c[0]; 
(void)({ const Value t297633 = p2_121506; ({ const Value t297634[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(18153)}; invoke(t297633, NM(549), SITE(200978), t297634, uint32_t(5)); }); });
(void)({ const Value t297635 = p2_121506; ({ const Value t297636[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(18153), Value(0.022)}; invoke(t297635, NM(570), SITE(200979), t297636, uint32_t(3)); }); });
(void)({ const Value t297637 = p2_121506; ({ const Value t297638[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(18153), Value(0.018)}; invoke(t297637, NM(275), SITE(200980), t297638, uint32_t(7)); }); });
return undefined;
}
// back 190055
Value w22950(const Call& c) { Globals& G = *now_; (void)c;     Value p_121612 = c[0]; Value w_121613 = c[1]; Value h4_121614 = c[2]; 
(void)({ const Value t297958[] = {p_121612, w_121613, h4_121614, made(SHAPE(3154), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_6612, undefined, t297958, uint32_t(4)); });
(void)({ const Value t297959[] = {p_121612, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_6590, undefined, t297959, uint32_t(4)); });
(void)({ const Value t297960[] = {p_121612, Value(7.3), Value(0.1)}; call(G.eye4_6589, undefined, t297960, uint32_t(3)); });
{ double i_121615 = 0.0;
for (; (i_121615 < 15.0); (i_121615 = (i_121615 + 1.0))) {
{
double a2_121616 = (0.3 + (i_121615 * 0.56)); Value k_121617 = ({ Value t297962 = listed({TX(3636), TX(4734), TX(4729), TX(4728), TX(1168), TX(4644)}); element(t297962, Jmod((i_121615 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS6_6282, k_121617))) {
(void)({ const Value t297963[] = {p_121612, Value(a2_121616), k_121617, made(SHAPE(3162), {Value(0.0), Value(((a2_121616 < 4.0) ? 1.0 : (-1.0))), ({ Value t297964 = listed({TX(500), TX(1396), TX(499)}); element(t297964, Jmod(i_121615, 3.0)); }), Value(i_121615), Value(0.8)}), Value(0.34)}; call(G.man2_6530, undefined, t297963, uint32_t(5)); });
}
}
} }
(void)({ const Value t297965 = p_121612; ({ const Value t297966[] = {Value((-0.1)), Value(0.3), add(w_121613, Value(0.2)), Value(0.08), TX(18354), Value(0.0)}; invoke(t297965, NM(61), SITE(201109), t297966, uint32_t(6)); }); });
return undefined;
}
// finger 190563
Value w23036(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121876 = c[0]; 
return ({ const Value t298630[] = {Value(0.78), Value(0.0), Value(function(w23037, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(4246), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4721), Value((-16.0)), Value(0.5)})}), Value(function(w23038, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298630, uint32_t(4)); });
}
// function 191681
Value w23246(const Call& c) { Globals& G = *now_; (void)c;   const Value e_122484 = c.fn->held_()[0]; Box* n3_122490 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t300337[] = {get(e_122484, NM(492), SITE(202595)), Value(771.0), (n3_122490->v = Value((num(n3_122490->v) + 1.0)))}; call(G.hash_268, undefined, t300337, uint32_t(3)); });
}
// start 191687
Value w23248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_122497 = c[0]; 
Value e_122498 = get(s2_122497, NM(2240), SITE(202600)); Value f3_122499 = ({ const Value t300342 = self; ({ const Value t300343[] = {s2_122497}; invoke(t300342, NM(1558), SITE(202601), t300343, uint32_t(1)); }); });
return made(SHAPE(3219), {get(s2_122497, NM(702), SITE(202602)), get(get(f3_122499, NM(1062), SITE(202603)), NM(2499), SITE(202604)), get(e_122498, NM(80), SITE(202605)), glue({get(e_122498, NM(91), SITE(202606)), TX(2834), ({ const Value t300344[] = {s2_122497}; call(G.dayOf3_5954, undefined, t300344, uint32_t(1)); })}), made(SHAPE(3220), {get(f3_122499, NM(2589), SITE(202607)), get(f3_122499, NM(984), SITE(202608)), get(e_122498, NM(492), SITE(202609)), get(get(f3_122499, NM(1062), SITE(202610)), NM(2010), SITE(202611)), get(get(f3_122499, NM(1062), SITE(202612)), NM(449), SITE(202613)), get(get(f3_122499, NM(1062), SITE(202614)), NM(484), SITE(202615)), get(get(get(f3_122499, NM(1062), SITE(202616)), NM(2499), SITE(202617)), NM(183), SITE(202618))})});
}
// function 191693
Value w23250(const Call& c) { (void)c;   const double n3_122509 = num(c.fn->held_()[0]); const double lo_122507 = num(c.fn->held_()[1]); const double hi_122508 = num(c.fn->held_()[2]);  Value y_122517 = c[0]; Value i_122518 = c[1]; 
return listed({Value((2.0 + ((num(i_122518) / n3_122509) * 206.0))), Value((101.0 - (((num(y_122517) - lo_122507) / Jmax(40.0, (hi_122508 - lo_122507))) * 17.0)))});
}
// function 191701
Value w23258(const Call& c) { Globals& G = *now_; (void)c;   const Value duel_122530 = c.fn->held_()[0];  Value v_122531 = c[0]; Value k_122532 = c[1]; 
return glue({TX(14813), (truthy(duel_122530) ? element(listed({TX(18665), TX(18666)}), k_122532) : ({ const Value t300424[] = {({ Value t300425 = G.NTH2_5685; element(t300425, add(k_122532, Value(1.0))); })}; call(G.cap4_6650, undefined, t300424, uint32_t(1)); })), TX(14161), ({ const Value t300426[] = {v_122531}; call(G.___6649, undefined, t300426, uint32_t(1)); }), TX(18667)});
}
// cone5 191997
Value w23306(const Call& c) { (void)c;     Value p_122756 = c[0]; Value a2_122757 = c[1]; Value t300937 = c[2]; if (t300937.undef()) t300937 = Value(0.0); Value y_122758 = t300937; Value t300938 = c[3]; if (t300938.undef()) t300938 = Value(1.0); Value s2_122759 = t300938; 
return ({ const Value t300939 = p_122756; ({ const Value t300940[] = {a2_122757, y_122758, Value(function(w23307, "", 1, {}, 2)), Value(0.0), s2_122759}; invoke(t300939, NM(664), SITE(203017), t300940, uint32_t(5)); }); });
}
// function 192954
Value w23472(const Call& c) { (void)c;   const Value s2_123132 = c.fn->held_()[0];  Value __123133 = c[0]; Value k_123134 = c[1]; 
return glue({TX(18920), (less(k_123134, get(s2_123132, NM(2173), SITE(204069)), 0) ? TX(2612) : TX(2)), TX(14141)});
}
// facts 193018
Value w23508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_123221 = c[0]; 
return glue({TX(18962), ({ const Value t302438 = ({ const Value t302436 = l_123221; ({ const Value t302437[] = {Value(function(w23509, "", 1, {}, 2))}; invoke(t302436, NM(16), SITE(204311), t302437, uint32_t(1)); }); }); ({ const Value t302439[] = {TX(2)}; invoke(t302438, NM(17), SITE(204312), t302439, uint32_t(1)); }); }), TX(2848)});
}
// function 193033
Value w23518(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123246 = c[0]; 
return glue({TX(18986), Value((num(({ const Value t302600 = get(self, NM(100), SITE(204485)); ({ const Value t302601[] = {c2_123246}; invoke(t302600, NM(2), SITE(204486), t302601, uint32_t(1)); }); })) - 1.0)), TX(14229), (truthy(get(c2_123246, NM(442), SITE(204487))) ? TX(2957) : TX(2)), TX(5143), ({ const Value t302602[] = {get(c2_123246, NM(2169), SITE(204488))}; call(G.h3_6722, undefined, t302602, uint32_t(1)); }), (truthy(({ const Value t302604[] = {c2_123246}; call(G.sum4_6725, undefined, t302604, uint32_t(1)); })) ? glue({TX(18961), ({ const Value t302603[] = {c2_123246}; call(G.sum4_6725, undefined, t302603, uint32_t(1)); }), TX(66)}) : TX(2)), TX(2963), ({ const Value t302605[] = {({ const Value t302606 = get(c2_123246, NM(442), SITE(204489)); truthy(t302606) ? t302606 : get(c2_123246, NM(742), SITE(204490)); })}; call(G.h3_6722, undefined, t302605, uint32_t(1)); }), TX(14222)});
}
// steps 193124
Value w23562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_123332 = c[0]; 
Value c2_123333 = ({ const Value t302857 = ({ Value t302854; t302854 = ({ const Value t302855 = get(self, NM(3851), SITE(204719)); const Value t302856 = get(t302855, NM(4434), SITE(204720)); if (t302856.none()) goto L302853; call(t302856, t302855, nullptr, uint32_t(0)); }); L302853: t302854; }); truthy(t302857) ? t302857 : Value(object()); }); Value it_123334 = ({ const Value t302858[] = {get(get(r4_123332, NM(1137), SITE(204721)), NM(495), SITE(204722))}; call(G.ride5_5735, undefined, t302858, uint32_t(1)); }); bool foot8_123335 = equal(get(c2_123333, NM(476), SITE(204723)), Value(2.0)); Value keys4_123336 = get(c2_123333, NM(112), SITE(204724)); Value k_123337 = (truthy(keys4_123336) ? Value(function(w23563, "", 1, {keys4_123336}, 2)) : Value(function(w23564, "", 0, {}, 2))); bool pro2_123338 = equal(get(r4_123332, NM(574), SITE(204725)), TX(3654)); bool shift_123339 = less(get(c2_123333, NM(476), SITE(204726)), Value(0.0), 1); Value live3_123340 = ({ Value t302860; t302860 = get(({ const Value t302862 = ({ Value t302861 = G.LEVELS3_4795; element(t302861, get(r4_123332, NM(702), SITE(204727))); }); if (t302862.none()) goto L302859; get(t302862, NM(76), SITE(204728)); }), NM(1015), SITE(204729)); L302859: t302860; }); Value l_123341 = ({ Arr* t302863 = array(6); spread(t302863, (truthy(live3_123340) ? listed({listed({TX(4878), glue({TX(19028), (equal(get(c2_123333, NM(476), SITE(204730)), Value(2.0)) ? glue({TX(19029), ({ const Value t302864[] = {TX(286)}; call(k_123337, undefined, t302864, uint32_t(1)); }), TX(19030)}) : TX(2))})})}) : Value(array()))); t302863->push(listed({TX(14423), glue({TX(19031), ({ const Value t302865[] = {TX(14423)}; call(k_123337, undefined, t302865, uint32_t(1)); }), TX(19032)})})); spread(t302863, (truthy(get(c2_123333, NM(49), SITE(204732))) ? listed({listed({TX(2004), glue({TX(19033), (foot8_123335 ? glue({TX(19034), ({ const Value t302866[] = {TX(286)}; call(k_123337, undefined, t302866, uint32_t(1)); }), TX(19035)}) : glue({TX(19036), ({ const Value t302867[] = {TX(5115)}; call(k_123337, undefined, t302867, uint32_t(1)); }), TX(19037)})), (equal(get(c2_123333, NM(1574), SITE(204731)), Value(2.0)) ? glue({TX(19038), it_123334, TX(19039)}) : glue({TX(19040), (equal(it_123334, TX(772)) ? TX(13900) : TX(11814)), TX(2883)}))})})}) : Value(array()))); t302863->push(listed({TX(60), glue({TX(19041), ({ const Value t302868[] = {TX(5217)}; call(k_123337, undefined, t302868, uint32_t(1)); }), TX(19042), ({ const Value t302869[] = {TX(5115)}; call(k_123337, undefined, t302869, uint32_t(1)); }), TX(19043), it_123334, TX(67), (truthy(get(c2_123333, NM(49), SITE(204733))) ? TX(19044) : TX(19045)), TX(19046), (foot8_123335 ? (truthy(get(c2_123333, NM(49), SITE(204734))) ? TX(19047) : glue({TX(19048), ({ const Value t302870[] = {TX(286)}; call(k_123337, undefined, t302870, uint32_t(1)); }), TX(19049)})) : TX(2))})})); t302863->push(listed({TX(2896), glue({TX(19050), (pro2_123338 ? TX(19051) : TX(19052)), TX(19053), (foot8_123335 ? glue({TX(19054)}) : TX(2))})})); t302863->push(listed({TX(2645), glue({(shift_123339 ? glue({TX(19055), ({ const Value t302871[] = {TX(286)}; call(k_123337, undefined, t302871, uint32_t(1)); }), TX(19056), (foot8_123335 ? TX(19057) : TX(2)), TX(3038)}) : TX(2)), TX(19058), (!truthy(({ const Value t302872[] = {get(r4_123332, NM(702), SITE(204735))}; call(G.stopsFor_4798, undefined, t302872, uint32_t(1)); })) ? TX(2) : glue({TX(19059), it_123334, TX(19060)})), TX(2883)})})); Value{t302863}; });
return glue({TX(19061), ({ const Value t302875 = ({ const Value t302873 = l_123341; ({ const Value t302874[] = {Value(function(w23565, "", 1, {keys4_123336, c2_123333, Value(shift_123339), self}, 2))}; invoke(t302873, NM(16), SITE(204736), t302874, uint32_t(1)); }); }); ({ const Value t302876[] = {TX(2)}; invoke(t302875, NM(17), SITE(204737), t302876, uint32_t(1)); }); }), TX(2848)});
}
// function 194249
Value w23715(const Call& c) { (void)c;   const Value el2_123602 = c.fn->held_()[0]; Box* id_123607 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* gone2_123609 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r4_123608 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value down5_123603 = c.fn->held_()[4];  Value e_123612 = c[0]; 
(void)({ const Value t303985 = e_123612; invoke(t303985, NM(2563), SITE(205799), nullptr, uint32_t(0)); });
if (truthy(get(el2_123602, NM(2601), SITE(205800)))) {
return undefined;
}
(void)(id_123607->v = get(e_123612, NM(2564), SITE(205801)));
(void)(gone2_123609->v = Value(false));
(void)(r4_123608->v = ({ const Value t303986 = el2_123602; invoke(t303986, NM(11), SITE(205802), nullptr, uint32_t(0)); }));
(void)({ const Value t303987 = get(el2_123602, NM(18), SITE(205803)); ({ const Value t303988[] = {TX(3232)}; invoke(t303987, NM(307), SITE(205804), t303988, uint32_t(1)); }); });
{ try {
(void)({ const Value t303990 = el2_123602; ({ const Value t303991[] = {id_123607->v}; invoke(t303990, NM(2565), SITE(205805), t303991, uint32_t(1)); }); });
}
 catch (Thrown& t303989) { (void)t303989; 
} }
(void)call(down5_123603, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 194760
Value w23788(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304420 = G.host4_6744; ({ const Value t304421[] = {TX(3009), made(SHAPE(1209), {Value(6.0), Value(0.0)})}; invoke(t304420, NM(2528), SITE(206236), t304421, uint32_t(2)); }); });
}
// function 195425
Value w23946(const Call& c) { (void)c;     Value q2_123902 = c[0]; 
return Value(equal(element(q2_123902, 0.0), TX(5130)));
}
// only 195507
Value w23971(const Call& c) { (void)c;     Value o_123944 = c[0]; Value l_123945 = c[1]; 
return ({ const Value t305430 = global(NM(50), SITE(207127)); ({ const Value t305431[] = {({ const Value t305432 = l_123945; ({ const Value t305433[] = {Value(function(w23972, "", 1, {o_123944}, 2))}; invoke(t305432, NM(16), SITE(207128), t305433, uint32_t(1)); }); })}; invoke(t305430, NM(1380), SITE(207129), t305431, uint32_t(1)); }); });
}
// function 195777
Value w24020(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_7064 = Value(0.0));
if (equal(G.sheet9_6988, TX(4719))) {
(void)f6862(G.sheet9_6988, Value(true));
}
return undefined;
}
// function 195912
Value w24024(const Call& c) { (void)c;     Value e_123999 = c[0]; 
if (equal(get(get(e_123999, NM(3870), SITE(207513)), NM(80), SITE(207514)), TX(19725))) {
(void)({ const Value t305927 = TX(2); set(get(e_123999, NM(3870), SITE(207515)), NM(4506), t305927, SITE(207516)); t305927; });
}
return undefined;
}
// blip 196183
Value w24074(const Call& c) { Globals& G = *now_; (void)c;     Value on14_124034 = c[0]; 
return ({ const Value t306026 = G.runs4_7088; ({ const Value t306027[] = {on14_124034}; invoke(t306026, NM(4463), SITE(207639), t306027, uint32_t(1)); }); });
}
// inMenu 196526
Value w24129(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306283 = ({ const Value t306282 = ({ const bool t306281 = (!!truthy(G.hello_6984) || !truthy(get(G.S43_6763, NM(2547), SITE(207870)))); t306281 ? Value(t306281) : call(G.away2_7077, undefined, nullptr, uint32_t(0)); }); truthy(t306282) ? t306282 : Value(!!truthy(G.sheet9_6988)); }); truthy(t306283) ? t306283 : call(G.open9_7119, undefined, nullptr, uint32_t(0)); });
}
// function 196679
Value w24170(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t306527 = equal(get(G.S43_6763, NM(1221), SITE(208024)), TX(3062)); !t306527 ? Value(t306527) : call(G.togDemo_6972, undefined, nullptr, uint32_t(0)); });
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)w13, "leafwork.js:22 function"},
{(const void*)f161, "carforms.js:383 patch"},
{(const void*)f168, "carforms.js:389 cast"},
{(const void*)f197, "bones.js:53 put7"},
{(const void*)w262, "carart.js:1395 function"},
{(const void*)w289, "carart.js:1458 function"},
{(const void*)w372, "sides.js:10 function"},
{(const void*)f400, "townfolk.js:56 dressed"},
{(const void*)f517, "water.js:89 chop"},
{(const void*)w581, "germanystation.js:124 function"},
{(const void*)f587, "alpsview.js:14 q2"},
{(const void*)f643, "germanyland.js:136 shopfront"},
{(const void*)f648, "germanyland.js:149 h4"},
{(const void*)f742, "road.js:23 order3"},
{(const void*)w952, "figure.js:168 function"},
{(const void*)w980, "figure.js:207 melon"},
{(const void*)w990, "figure.js:208 bucket"},
{(const void*)w1002, "figure.js:211 book"},
{(const void*)w1172, "stationroom.js:15 function"},
{(const void*)f1274, "restplace.js:26 run9"},
{(const void*)w1349, "stationlocal.js:62 function"},
{(const void*)f1417, "stationlocal.js:110 h4"},
{(const void*)g1635, "stationwild.js:57 function"}, {(const void*)w1635, "stationwild.js:57 function"},
{(const void*)g1650, "stationwild.js:62 function"}, {(const void*)w1650, "stationwild.js:62 function"},
{(const void*)w1718, "stationrest.js:63 function"},
{(const void*)g1748, "stationrest.js:74 function"}, {(const void*)w1748, "stationrest.js:74 function"},
{(const void*)g1822, "stationmoon.js:13 function"}, {(const void*)w1822, "stationmoon.js:13 function"},
{(const void*)f1978, "clouds.js:54 is"},
{(const void*)f2003, "clouds.js:305 lowFog"},
{(const void*)f2006, "clouds.js:318 deep4"},
{(const void*)w2091, "roadcut.js:46 function"},
{(const void*)f2098, "groundwork.js:14 fill"},
{(const void*)w2106, "groundwork.js:22 function"},
{(const void*)w2169, "roadpaint.js:72 function"},
{(const void*)w2186, "roadpaint.js:79 function"},
{(const void*)w2229, "light.js:111 function"},
{(const void*)f2266, "roadview.js:254 top3"},
{(const void*)f2312, "roadview.js:408 glareLow"},
{(const void*)f2315, "roadview.js:412 clod"},
{(const void*)f2425, "roadview.js:608 sag"},
{(const void*)f2485, "roadview.js:745 z"},
{(const void*)f2541, "roadview.js:832 headlamp"}, {(const void*)w2541, "roadview.js:832 headlamp"},
{(const void*)w2656, "roadview.js:344 function"},
{(const void*)f2688, "roadview.js:864 x"},
{(const void*)w2714, "roadview.js:951 function"},
{(const void*)w2716, "roadview.js:953 function"},
{(const void*)w2760, "nevadaview.js:67 function"},
{(const void*)f2811, "nevadaview.js:322 house2"},
{(const void*)f2826, "nevadaland.js:44 whitering"},
{(const void*)w2949, "nevadacity.js:154 function"},
{(const void*)w2995, "africalittles.js:106 function"},
{(const void*)w3061, "africamarket.js:65 function"},
{(const void*)w3088, "asiaview.js:116 function"},
{(const void*)f3146, "asiaview.js:435 fronts7"}, {(const void*)w3146, "asiaview.js:435 fronts7"},
{(const void*)f3226, "africaplaces.js:69 capehouse"},
{(const void*)f3319, "floridaplaces.js:50 ring7"},
{(const void*)w3379, "moonlock.js:46 function"},
{(const void*)w3407, "moontown.js:143 tree"},
{(const void*)f3438, "mooncity.js:58 puffs2"},
{(const void*)w3464, "mooncity.js:97 function"},
{(const void*)w3480, "mooncity.js:110 function"},
{(const void*)f3533, "mooncity.js:172 r4"},
{(const void*)f3571, "mooncity.js:211 shell3"},
{(const void*)f3635, "moonsky.js:85 flash2"},
{(const void*)w3676, "moonlockview.js:127 function"},
{(const void*)w3679, "moonlockview.js:131 function"},
{(const void*)f3707, "dreamview.js:47 tar3"}, {(const void*)w3707, "dreamview.js:47 tar3"},
{(const void*)f3794, "japantokyo.js:46 plan3"},
{(const void*)f3795, "japantokyo.js:47 put7"},
{(const void*)f3890, "japantokyo.js:206 ok2"},
{(const void*)w3937, "japantowns.js:40 function"},
{(const void*)f4054, "coarse.js:67 fieldAt"},
{(const void*)f4077, "bridges.js:15 band7"},
{(const void*)f4084, "bridges.js:31 box11"},
{(const void*)f4109, "earth.js:41 step5"},
{(const void*)w4139, "earth.js:75 function"},
{(const void*)w4243, "stand.js:10 function"},
{(const void*)f4261, "sown.js:7 sown"},
{(const void*)f4278, "sown.js:40 ends4"},
{(const void*)w4407, "borewall.js:37 function"},
{(const void*)f4472, "sites.js:329 deep4"},
{(const void*)f4520, "canyon.js:12 a2"},
{(const void*)w4537, "stakes.js:13 function"},
{(const void*)f4556, "stop.js:55 H7"},
{(const void*)w4613, "form3.js:102 function"},
{(const void*)w4614, "form3.js:102 function"},
{(const void*)w4630, "form3.js:146 function"},
{(const void*)f4633, "form3.js:152 hw"},
{(const void*)w4638, "form3.js:156 ring7"},
{(const void*)f4710, "form3.js:199 e"},
{(const void*)w4724, "houses.js:13 function"},
{(const void*)f4771, "houses.js:58 one11"},
{(const void*)w5012, "skin.js:15 function"},
{(const void*)f5025, "skin.js:22 mean"},
{(const void*)w5047, "skin.js:39 function"},
{(const void*)w5135, "solid.js:72 face7"},
{(const void*)w5227, "solid.js:141 function"},
{(const void*)w5332, "rear.js:62 function"},
{(const void*)f5335, "rear.js:68 show2"},
{(const void*)f5407, "garage.js:12 portrait2"},
{(const void*)w5511, "board.js:131 function"},
{(const void*)f5653, "builder.js:98 ev"},
{(const void*)w5715, "careerroad.js:21 function"},
{(const void*)w5887, "career.js:723 function"},
{(const void*)f5899, "career.js:746 go4"},
{(const void*)w5902, "career.js:752 function"},
{(const void*)w5999, "career.js:948 function"},
{(const void*)w6075, "shoprudy.js:48 function"},
{(const void*)f6183, "shopollie.js:89 dim15"},
{(const void*)w6218, "shopollie.js:161 view"},
{(const void*)w6283, "shophome.js:54 function"},
{(const void*)w6315, "shophome.js:67 function"},
{(const void*)w6334, "shophome.js:114 function"},
{(const void*)w6378, "shopshed.js:143 view"},
{(const void*)f6424, "shopshed.js:215 hot3"},
{(const void*)f6480, "shopshed.js:267 caught"}, {(const void*)w6480, "shopshed.js:267 caught"},
{(const void*)w6560, "shopacts.js:36 at"},
{(const void*)w6577, "shopacts.js:56 function"},
{(const void*)w6657, "shopvoice.js:19 function"},
{(const void*)w6683, "shopdeal.js:74 at"},
{(const void*)w6722, "shopbig.js:24 view"},
{(const void*)f6741, "shopbig.js:50 party"},
{(const void*)w6875, "main.js:542 function"},
{(const void*)w6982, "draw.js:75 ink"},
{(const void*)w7028, "draw.js:193 function"},
{(const void*)w7034, "draw.js:200 raced"},
{(const void*)w7169, "dials2.js:32 max"},
{(const void*)w7178, "dials2.js:53 back"},
{(const void*)w7204, "dials2.js:127 back"},
{(const void*)w7275, "dials2.js:316 function"},
{(const void*)w7453, "dials.js:186 live"},
{(const void*)w7586, "dials.js:433 X"},
{(const void*)w7639, "dials.js:551 function"},
{(const void*)w7694, "clocks.js:63 on"},
{(const void*)w7699, "clocks.js:94 on"},
{(const void*)w7830, "report.js:41 function"},
{(const void*)w7892, "roadshape.js:37 known"},
{(const void*)w7893, "roadshape.js:39 wantOf"},
{(const void*)w7894, "roadshape.js:41 usual"},
{(const void*)w7976, "paint.js:99 first"},
{(const void*)w8183, "traffic.js:253 back"},
{(const void*)w8276, "traffic.js:416 nose"},
{(const void*)w8394, "traffic.js:616 back"},
{(const void*)w8411, "traffic.js:642 nose"},
{(const void*)w8419, "traffic.js:651 nose"},
{(const void*)w8477, "eight.js:202 dash"},
{(const void*)w8478, "eight.js:215 draw"},
{(const void*)w8515, "eight.js:630 bonnet"},
{(const void*)w8572, "bones.js:39 lines"},
{(const void*)w8574, "bones.js:40 function"},
{(const void*)w8592, "dusk.js:21 face2"},
{(const void*)w8595, "dusk.js:23 function"},
{(const void*)w8986, "icons.js:663 rear"},
{(const void*)w9204, "hoods.js:110 draw"},
{(const void*)w9221, "room.js:25 function"},
{(const void*)w9230, "room.js:32 strip"},
{(const void*)w9257, "room.js:65 function"},
{(const void*)w9276, "street.js:4 speaker2"},
{(const void*)w9354, "blades.js:31 function"},
{(const void*)w9606, "germanyview.js:81 river"},
{(const void*)w9610, "germanyview.js:86 VINES"},
{(const void*)w9673, "germanydom.js:11 spikes"},
{(const void*)w9813, "germanystation.js:71 function"},
{(const void*)f9860, "alpsview.js:54 foot8"},
{(const void*)w9887, "alpsview.js:84 waterfall"},
{(const void*)w9899, "alpsview.js:102 fences"},
{(const void*)f10059, "germanyland.js:30 dot4"},
{(const void*)w10085, "germanyland.js:63 function"},
{(const void*)w10133, "germanyregions.js:7 summer"},
{(const void*)w10184, "germanylittles.js:63 canoes"},
{(const void*)w10350, "roadhorn.js:10 classOf"},
{(const void*)w10422, "roadfast.js:69 end"},
{(const void*)w10458, "roadclose.js:54 oncoming"},
{(const void*)w10621, "roadpast.js:23 clear"},
{(const void*)w10633, "roadpast.js:71 gas"},
{(const void*)w10643, "roadcount.js:31 function"},
{(const void*)w10694, "traffic.js:112 step"},
{(const void*)w10703, "traffic.js:140 function"},
{(const void*)w10786, "roadage.js:85 function"},
{(const void*)w10790, "roadage.js:90 free4"},
{(const void*)w10897, "figure.js:45 drive"},
{(const void*)w10975, "figure.js:123 pray"},
{(const void*)w11028, "wildkin.js:92 function"},
{(const void*)w11136, "roadyard.js:86 function"},
{(const void*)w11250, "roadstop.js:121 walkers"},
{(const void*)g11312, "stationlocal.js:11 function"}, {(const void*)w11312, "stationlocal.js:11 function"},
{(const void*)w11313, "stationlocal.js:16 roofBird"},
{(const void*)w11350, "stationrest.js:30 function"},
{(const void*)g11390, "stationplays.js:90 function"}, {(const void*)w11390, "stationplays.js:90 function"},
{(const void*)w11411, "stationplays.js:104 stop"},
{(const void*)w11509, "stationlife.js:95 leave"},
{(const void*)w11536, "stationlife.js:112 function"},
{(const void*)w11565, "stationlife.js:156 function"},
{(const void*)w11587, "stationlife.js:178 function"},
{(const void*)w11627, "stationlife.js:224 function"},
{(const void*)w11692, "stationlife.js:266 cart"},
{(const void*)w11718, "roadsky.js:51 function"},
{(const void*)w11761, "roadherd.js:61 pieces"},
{(const void*)w11895, "cloudpaint.js:192 st"},
{(const void*)w11910, "skylight.js:14 DOM7"},
{(const void*)w11919, "clouds.js:101 four"},
{(const void*)w12064, "wild.js:103 r4"},
{(const void*)w12093, "wild.js:152 function"},
{(const void*)w12162, "shopthings.js:18 field"},
{(const void*)w12170, "shopthings.js:26 function"},
{(const void*)w12174, "shopthings.js:29 o"},
{(const void*)w12182, "shopthings.js:36 glow"},
{(const void*)w12236, "shopthings.js:119 tins"},
{(const void*)w12294, "shopwrecks.js:79 pen3"},
{(const void*)w12518, "roadview.js:178 poly"},
{(const void*)w12696, "alpsland.js:94 function"},
{(const void*)w12830, "nevadaview.js:22 flick2"},
{(const void*)w12836, "nevadaview.js:30 trunk2"},
{(const void*)w12893, "nevadaview.js:218 function"},
{(const void*)w12910, "nevadaview.js:241 function"},
{(const void*)w12913, "nevadaview.js:245 function"},
{(const void*)w12940, "nevadaview.js:279 cowboy"},
{(const void*)w13281, "nevadalittles.js:25 fire"},
{(const void*)w13297, "nevadalittles.js:52 cottontail"},
{(const void*)w13405, "nevadalittles.js:184 gasruin"},
{(const void*)w13447, "nevadacity.js:72 function"},
{(const void*)w13521, "africaplants.js:26 mopane"},
{(const void*)w13566, "africahouses.js:39 P25"},
{(const void*)w13584, "africalittles.js:26 piles"},
{(const void*)w13638, "africalittles.js:65 maizewomen"},
{(const void*)w13645, "africalittles.js:68 each"},
{(const void*)f13693, "africaview.js:20 arm3"},
{(const void*)f13751, "africaview.js:71 q2"},
{(const void*)w13755, "africaview.js:74 quivers"},
{(const void*)w13830, "africamarket.js:23 hens"},
{(const void*)w14051, "asiaview.js:393 fallen"},
{(const void*)w14078, "asiaview.js:468 S13"},
{(const void*)w14122, "asiaplaces.js:174 splitgate"},
{(const void*)w14203, "africaplaces.js:17 ridge4"},
{(const void*)w14224, "africaplaces.js:128 ringlight"},
{(const void*)w14300, "africaplaces.js:215 goattree"},
{(const void*)w14390, "asiabazaar.js:9 function"},
{(const void*)w14430, "asiabazaar.js:52 function"},
{(const void*)w14431, "asiabazaar.js:53 function"},
{(const void*)w14666, "floridaview.js:267 function"},
{(const void*)w14679, "floridaview.js:282 pickers"},
{(const void*)w14685, "floridaview.js:292 roosters"},
{(const void*)w14745, "floridaplaces.js:154 newstower"},
{(const void*)w14880, "floridaplaces.js:290 function"},
{(const void*)w14922, "florida.js:5 night6"},
{(const void*)w14957, "florida.js:75 species"},
{(const void*)w14985, "grains.js:4 fresh"},
{(const void*)w15115, "moontown.js:55 chess"},
{(const void*)w15303, "moonlockview.js:123 function"},
{(const void*)f15355, "moonstation.js:66 H7"}, {(const void*)w15355, "moonstation.js:66 H7"},
{(const void*)w15419, "dreamview.js:130 pts2"},
{(const void*)w15484, "japankit.js:17 cicada"},
{(const void*)w15575, "japantokyo.js:45 roofOf"},
{(const void*)w15587, "japantokyo.js:154 function"},
{(const void*)w15613, "japantowns.js:12 function"},
{(const void*)f15621, "japansights.js:7 at19"},
{(const void*)w15812, "japanlittles.js:107 function"},
{(const void*)f15820, "japanlittles.js:116 r4"},
{(const void*)w15888, "japan.js:4 fair4"},
{(const void*)w15901, "japan.js:15 bay2"},
{(const void*)w15920, "japan.js:65 species"},
{(const void*)w16074, "stand.js:7 function"},
{(const void*)f16217, "fans.js:25 h4"},
{(const void*)w16243, "sites.js:42 car"},
{(const void*)w16305, "sites.js:133 bars"},
{(const void*)w16460, "close.js:45 kit"},
{(const void*)w16469, "moon.js:23 near"},
{(const void*)f16495, "moon.js:51 line10"}, {(const void*)w16495, "moon.js:51 line10"},
{(const void*)w16521, "moon.js:74 function"},
{(const void*)f16537, "moon.js:89 stopNear"}, {(const void*)w16537, "moon.js:89 stopNear"},
{(const void*)f16672, "moon.js:166 P15"},
{(const void*)w16728, "moon.js:237 mesh"},
{(const void*)w16799, "meet.js:1 chute"},
{(const void*)w16827, "loose.js:5 between4"},
{(const void*)w16835, "loose.js:41 clear"},
{(const void*)w16888, "scene.js:11 onGrid"},
{(const void*)w16905, "scene.js:45 function"},
{(const void*)w17010, "scene.js:204 function"},
{(const void*)w17115, "scene.js:294 function"},
{(const void*)w17186, "scene.js:379 function"},
{(const void*)w17195, "scene.js:385 function"},
{(const void*)w17199, "scene.js:391 function"},
{(const void*)w17290, "pen.js:23 css"},
{(const void*)w17460, "rules.js:47 footOf"},
{(const void*)w17548, "yard.js:6 constructor"},
{(const void*)w17568, "sunmap.js:22 use"},
{(const void*)w17698, "view.js:59 function"},
{(const void*)w17808, "cab.js:47 tone"},
{(const void*)f17868, "glass.js:98 P15"},
{(const void*)w17934, "scene.js:158 constructor"},
{(const void*)w17975, "scene.js:332 crashStep"},
{(const void*)w18160, "strip.js:13 X"},
{(const void*)w18161, "strip.js:14 setCar"},
{(const void*)w18170, "strip.js:23 function"},
{(const void*)f18264, "garage.js:34 move3"},
{(const void*)w18418, "rivals.js:122 backs"},
{(const void*)w18592, "crowd.js:278 function"},
{(const void*)w18683, "surroundlife.js:84 function"},
{(const void*)w18701, "surroundlife.js:102 function"},
{(const void*)w18898, "surround.js:99 function"},
{(const void*)g19182, "radio.js:32 load"}, {(const void*)w19182, "radio.js:32 load"},
{(const void*)w19183, "radio.js:34 function"},
{(const void*)w19289, "announcer.js:107 function"},
{(const void*)w19341, "stage.js:76 plan"},
{(const void*)w19499, "venue.js:173 lampPost"},
{(const void*)w19579, "roadaid.js:13 clutch"},
{(const void*)w19616, "bend.js:8 constructor"},
{(const void*)w19689, "tour.js:36 save"},
{(const void*)w19702, "tour.js:63 three"},
{(const void*)w19736, "tour.js:132 function"},
{(const void*)w19867, "hello.js:34 up6"},
{(const void*)f19904, "hello.js:102 run9"},
{(const void*)w19921, "pad.js:36 name"},
{(const void*)w19929, "pad.js:49 function"},
{(const void*)w20120, "story.js:160 ask"},
{(const void*)w20168, "story.js:252 only"},
{(const void*)w20186, "story.js:276 lines"},
{(const void*)w20250, "story.js:377 lines"},
{(const void*)w20320, "story.js:510 function"},
{(const void*)w20359, "career.js:81 given"},
{(const void*)w20440, "career.js:256 function"},
{(const void*)w20443, "career.js:276 function"},
{(const void*)w20481, "career.js:350 asked5"},
{(const void*)w20535, "career.js:490 text"},
{(const void*)w20546, "career.js:493 title"},
{(const void*)w20588, "career.js:503 function"},
{(const void*)w20605, "career.js:547 evening"},
{(const void*)w20628, "career.js:559 function"},
{(const void*)w20674, "career.js:604 function"},
{(const void*)w20697, "career.js:638 home"},
{(const void*)w20780, "career.js:956 go"},
{(const void*)w20807, "career.js:977 function"},
{(const void*)w20868, "career.js:1026 function"},
{(const void*)w20878, "career.js:1031 function"},
{(const void*)w20901, "career.js:1051 function"},
{(const void*)w20999, "careerrun.js:102 rival"},
{(const void*)w21052, "shoprudy.js:68 function"},
{(const void*)w21126, "shopmarta.js:50 drawing"},
{(const void*)w21245, "shopollie.js:103 function"},
{(const void*)w21411, "shopdrive.js:63 function"},
{(const void*)w21437, "shophome.js:12 has9"},
{(const void*)w21446, "shophome.js:28 function"},
{(const void*)w21550, "shophome.js:139 at"},
{(const void*)w21561, "shophome.js:146 function"},
{(const void*)w21636, "shopshed.js:101 function"},
{(const void*)w21684, "shopshed.js:178 function"},
{(const void*)w21770, "shoplife.js:28 function"},
{(const void*)w21932, "shopsound.js:55 drop"},
{(const void*)w21933, "shopsound.js:57 tick"},
{(const void*)w21983, "shop.js:58 tap"},
{(const void*)w22029, "shop.js:106 function"},
{(const void*)w22157, "shopbig.js:47 page2"},
{(const void*)w22195, "shopfilm.js:41 function"},
{(const void*)w22351, "firstevening.js:93 canvas"},
{(const void*)w22363, "firstevening.js:128 function"},
{(const void*)w22365, "firstevening.js:137 glass"},
{(const void*)w22494, "tin.js:118 function"},
{(const void*)w22584, "weekcard.js:87 throw"},
{(const void*)w22734, "weekcard.js:186 function"},
{(const void*)w22821, "storyart.js:63 function"},
{(const void*)w22905, "storyart.js:116 function"},
{(const void*)w22950, "storyart.js:135 back"},
{(const void*)w23036, "storyart.js:186 finger"},
{(const void*)w23246, "roadpages.js:27 function"},
{(const void*)w23248, "roadpages.js:28 start"},
{(const void*)w23250, "roadpages.js:31 function"},
{(const void*)w23258, "roadpages.js:36 function"},
{(const void*)w23306, "roadcards.js:52 cone5"},
{(const void*)w23472, "careerview.js:143 function"},
{(const void*)w23508, "careerview.js:176 facts"},
{(const void*)w23518, "careerview.js:187 function"},
{(const void*)w23562, "careerview.js:229 steps"},
{(const void*)w23715, "main.js:234 function"},
{(const void*)w23788, "main.js:302 function"},
{(const void*)w23946, "main.js:443 function"},
{(const void*)w23971, "main.js:465 only"},
{(const void*)w24020, "main.js:501 function"},
{(const void*)w24024, "main.js:514 function"},
{(const void*)w24074, "main.js:552 blip"},
{(const void*)w24129, "main.js:602 inMenu"},
{(const void*)w24170, "main.js:633 function"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
