#include "game.hpp"
// edge7 9449
bool f41(Value i_8925, Value j_8926, Value d_8927, double a2_8913, double b_8914, Value M7_8910, double W9_8911) { 
return (equal(d_8927, Value(0.0)) ? (f40(i_8925, j_8926, a2_8913, b_8914, M7_8910, W9_8911) && !f40(i_8925, Value((num(j_8926) - 1.0)), a2_8913, b_8914, M7_8910, W9_8911)) : (equal(d_8927, Value(1.0)) ? (f40(Value((num(i_8925) - 1.0)), j_8926, a2_8913, b_8914, M7_8910, W9_8911) && !f40(i_8925, j_8926, a2_8913, b_8914, M7_8910, W9_8911)) : (equal(d_8927, Value(2.0)) ? (({ double t559 = (num(i_8925) - 1.0); f40(Value(t559), Value((num(j_8926) - 1.0)), a2_8913, b_8914, M7_8910, W9_8911); }) && !f40(Value((num(i_8925) - 1.0)), j_8926, a2_8913, b_8914, M7_8910, W9_8911)) : (f40(i_8925, Value((num(j_8926) - 1.0)), a2_8913, b_8914, M7_8910, W9_8911) && !({ double t560 = (num(i_8925) - 1.0); f40(Value(t560), Value((num(j_8926) - 1.0)), a2_8913, b_8914, M7_8910, W9_8911); })))));
}
// keyword 10225
Value f61(Value el2_9061, Value word5_9062, Value q2_9063) { Globals& G = *now_; if (missing(q2_9063)) q2_9063 = TX(2); 
if (equal(get(get(el2_9061, NM(105), SITE(359)), NM(103), SITE(360)), word5_9062)) {
return undefined;
}
(void)({ const Value t725 = word5_9062; set(get(el2_9061, NM(105), SITE(361)), NM(103), t725, SITE(362)); t725; });
Value s2_9064 = element(G.KEYSIGN_354, word5_9062);
(void)({ const Value t726 = get(el2_9061, NM(18), SITE(363)); ({ const Value t727[] = {TX(63), Value(!!truthy(s2_9064))}; invoke(t726, NM(19), SITE(364), t727, uint32_t(2)); }); });
(void)({ const Value t728 = el2_9061; ({ const Value t729[] = {TX(64), word5_9062}; invoke(t728, NM(106), SITE(365), t729, uint32_t(2)); }); });
(void)({ const Value t730 = word5_9062; set(el2_9061, NM(107), t730, SITE(366)); t730; });
if (truthy(s2_9064)) {
(void)({ const Value t732 = glue({q2_9063, TX(65), ({ const Value t731 = element(G.SHORT3_355, word5_9062); truthy(t731) ? t731 : word5_9062; }), TX(66), s2_9064}); set(el2_9061, NM(108), t732, SITE(367)); t732; });
} else {
(void)({ const Value t733 = word5_9062; set(el2_9061, NM(109), t733, SITE(368)); t733; });
}
return undefined;
}
// wallfront 13518
Value f119(Value P15_9391, Value s2_9392, Value unit5_9393) { Globals& G = *now_; 
Value w_9394 = element(element(s2_9392, 1.0), 0.0); Value h4_9395 = element(element(s2_9392, (num(lengthOf(s2_9392, SITE(676))) - 1.0)), 1.0);
(void)({ const Value t1443 = P15_9391; ({ const Value t1444[] = {({ const Value t1445[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t1445, uint32_t(4)); }), TX(119)}; invoke(t1443, NM(129), SITE(677), t1444, uint32_t(2)); }); });
for (Walk t1446(listed({Value(40.0), Value(80.0)})); t1446.next();) { Value x_9396 = t1446.now();
(void)({ const Value t1447 = P15_9391; ({ const Value t1448[] = {glue({TX(89), x_9396, TX(131), x_9396, TX(1), Value((num(h4_9395) - 12.0))}), Value(0.8), TX(123), Value(0.4)}; invoke(t1447, NM(128), SITE(678), t1448, uint32_t(4)); }); });
}
(void)({ const Value t1449[] = {P15_9391, Value((num(w_9394) - 12.0)), Value((num(h4_9395) - 9.0)), TX(118)}; call(G.tops_524, undefined, t1449, uint32_t(4)); });
if (truthy(unit5_9393)) {
{
Value d_9397 = ({ const Value t1450[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t1450, uint32_t(7)); });
(void)({ const Value t1451 = P15_9391; ({ const Value t1452[] = {d_9397, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t1451, NM(116), SITE(679), t1452, uint32_t(2)); }); });
(void)({ const Value t1453 = P15_9391; ({ const Value t1454[] = {d_9397, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1453, NM(127), SITE(680), t1454, uint32_t(4)); }); });
(void)({ const Value t1455 = P15_9391; ({ const Value t1456[] = {d_9397, Value(0.7), TX(70), Value(0.7)}; invoke(t1455, NM(117), SITE(681), t1456, uint32_t(4)); }); });
(void)({ const Value t1457[] = {P15_9391, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents_508, undefined, t1457, uint32_t(6)); });
(void)({ const Value t1458[] = {P15_9391, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents_508, undefined, t1458, uint32_t(6)); });
}
}
return undefined;
}
// cast 19291
Value f168(Value list5_9706, double W9_9707, double H7_9708, double s2_9709, double x02_9710, Value high4_9711) { Globals& G = *now_; 
Value out10_9712 = listed({({ const Value t2221[] = {Value((W9_9707 * H7_9708))}; construct(global(NM(205), SITE(1014)), t2221, uint32_t(1)); }), ({ const Value t2222[] = {Value((W9_9707 * H7_9708))}; construct(global(NM(205), SITE(1015)), t2222, uint32_t(1)); }), null, null});
for (Walk t2223(list5_9706); t2223.next();) { Value f3_9713 = t2223.now();
{
if (equal(get(f3_9713, NM(83), SITE(1016)), TX(195))) {
{
(void)({ const Value t2224 = listed({get(f3_9713, NM(152), SITE(1017)), get(f3_9713, NM(214), SITE(1018))}); put(out10_9712, Value(3.0), t2224); t2224; });
continue;
}
}
if (!truthy(({ const Value t2225 = regex(TX(196), ""); ({ const Value t2226[] = {get(f3_9713, NM(83), SITE(1019))}; invoke(t2225, NM(72), SITE(1020), t2226, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_9713, NM(83), SITE(1021)), TX(197))) {
(void)({ const Value t2228 = out10_9712; const Value t2229 = Value(2.0); Value t2227 = element(t2228, t2229); if (!truthy(t2227)) { t2227 = ({ const Value t2230[] = {Value((W9_9707 * H7_9708))}; construct(global(NM(205), SITE(1022)), t2230, uint32_t(1)); }); put(t2228, t2229, t2227); } t2227; });
}
(void)f161(f3_9713, W9_9707, H7_9708, s2_9709, x02_9710, high4_9711, element(out10_9712, ({ Value t2231 = made(SHAPE(13), {Value(0.0), Value(1.0), Value(2.0)}); element(t2231, get(f3_9713, NM(83), SITE(1023))); })));
}
}
for (Walk t2232(list5_9706); t2232.next();) { Value f3_9714 = t2232.now();
if ((equal(get(f3_9714, NM(83), SITE(1024)), TX(198)) || equal(get(f3_9714, NM(83), SITE(1025)), TX(113)))) {
for (Walk t2233(get(f3_9714, NM(210), SITE(1026))); t2233.next();) { Value L5_9715 = t2233.now();
{
if (less(lengthOf(L5_9715, SITE(1027)), Value(2.0), 0)) {
continue;
}
Value at19_9716 = listed({Value(0.0)});
{ double n3_9729 = 1.0;
for (; ({ double t2235 = n3_9729; less(Value(t2235), lengthOf(L5_9715, SITE(1028)), 0); }); (n3_9729 = (n3_9729 + 1.0))) {
(void)({ const Value t2236 = at19_9716; ({ const Value t2237[] = {({ Value t2241 = element(at19_9716, (n3_9729 - 1.0)); add(t2241, Value(({ double t2240 = ({ Value t2238 = element(element(L5_9715, n3_9729), 0.0); (num(t2238) - num(element(element(L5_9715, (n3_9729 - 1.0)), 0.0))); }); Jhypot(t2240, ({ Value t2239 = element(element(L5_9715, n3_9729), 1.0); (num(t2239) - num(element(element(L5_9715, (n3_9729 - 1.0)), 1.0))); })); }))); })}; invoke(t2236, NM(2), SITE(1029), t2237, uint32_t(1)); }); });
} }
Value all6_9717 = ({ const Value t2242 = element(at19_9716, (num(lengthOf(at19_9716, SITE(1030))) - 1.0)); truthy(t2242) ? t2242 : Value(1.0); }); Value R6_9718 = ({ Value t2243 = get(f3_9714, NM(214), SITE(1031)); add(t2243, get(f3_9714, NM(211), SITE(1032))); }); Value lx2_9719 = ({ const Value t2244 = L5_9715; ({ const Value t2245[] = {Value(function(w169, "", 1, {}, 2))}; invoke(t2244, NM(16), SITE(1033), t2245, uint32_t(1)); }); }); Value ly2_9720 = ({ const Value t2246 = L5_9715; ({ const Value t2247[] = {Value(function(w170, "", 1, {}, 2))}; invoke(t2246, NM(16), SITE(1034), t2247, uint32_t(1)); }); }); double bx4_9721 = Jmax(0.0, (std::floor((((num(({ const Value t2248 = global(NM(14), SITE(1035)); ({ Arr* t2249 = array(1); spread(t2249, lx2_9719); const Value t2249r = invoke(t2248, NM(134), SITE(1036), t2249->a, uint32_t(t2249->n)); keep(t2249); t2249r; }); })) - num(R6_9718)) - x02_9710) * s2_9709)) - 1.0)); double by3_9722 = Jmax(0.0, (std::floor((((num(high4_9711) - num(({ const Value t2250 = global(NM(14), SITE(1037)); ({ Arr* t2251 = array(1); spread(t2251, ly2_9720); const Value t2251r = invoke(t2250, NM(130), SITE(1038), t2251->a, uint32_t(t2251->n)); keep(t2251); t2251r; }); }))) - num(R6_9718)) * s2_9709)) - 1.0)); double bw_9723 = (Jmin(W9_9707, (std::ceil(((num(add(({ const Value t2252 = global(NM(14), SITE(1039)); ({ Arr* t2253 = array(1); spread(t2253, lx2_9719); const Value t2253r = invoke(t2252, NM(130), SITE(1040), t2253->a, uint32_t(t2253->n)); keep(t2253); t2253r; }); }), R6_9718)) - x02_9710) * s2_9709)) + 2.0)) - bx4_9721); double bh_9724 = (Jmin(H7_9708, (std::ceil((num(add(Value((num(high4_9711) - num(({ const Value t2254 = global(NM(14), SITE(1041)); ({ Arr* t2255 = array(1); spread(t2255, ly2_9720); const Value t2255r = invoke(t2254, NM(134), SITE(1042), t2255->a, uint32_t(t2255->n)); keep(t2255); t2255r; }); })))), R6_9718)) * s2_9709)) + 2.0)) - by3_9722);
if (!((bw_9723 > 0.0) && (bh_9724 > 0.0))) {
continue;
}
Value DM_9725 = ({ const Value t2257 = ({ const Value t2256[] = {Value((bw_9723 * bh_9724))}; construct(global(NM(213), SITE(1043)), t2256, uint32_t(1)); }); ({ const Value t2258[] = {Value((-1.0))}; invoke(t2257, NM(204), SITE(1044), t2258, uint32_t(1)); }); }); Value DS_9726 = ({ const Value t2259[] = {Value((bw_9723 * bh_9724))}; construct(global(NM(217), SITE(1045)), t2259, uint32_t(1)); }); Value DU_9727 = ({ const Value t2260[] = {Value((bw_9723 * bh_9724))}; construct(global(NM(213), SITE(1046)), t2260, uint32_t(1)); });
{ double n3_9732 = 1.0;
for (; ({ double t2262 = n3_9732; less(Value(t2262), lengthOf(L5_9715, SITE(1047)), 0); }); (n3_9732 = (n3_9732 + 1.0))) {
{
const Value t2263 = listOf(element(L5_9715, (n3_9732 - 1.0))); Value a2_9733 = element(t2263, 0.0); Value b_9734 = element(t2263, 1.0); const Value t2264 = listOf(element(L5_9715, n3_9732)); Value c2_9735 = element(t2264, 0.0); Value d_9736 = element(t2264, 1.0); double ux_9737 = (num(c2_9735) - num(a2_9733)); double uy_9738 = (num(d_9736) - num(b_9734)); double l2_9739 = ((ux_9737 * ux_9737) + (uy_9738 * uy_9738));
if ((l2_9739 < 0.000001)) {
continue;
}
double X0_9740 = Jmax(0.0, std::floor((((Jmin(num(a2_9733), num(c2_9735)) - num(R6_9718)) - x02_9710) * s2_9709))); double X1_9741 = Jmin((W9_9707 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_9733), num(c2_9735))), R6_9718)) - x02_9710) * s2_9709))); double Y0_9742 = Jmax(0.0, std::floor((((num(high4_9711) - Jmax(num(b_9734), num(d_9736))) - num(R6_9718)) * s2_9709))); double Y1_9743 = Jmin((H7_9708 - 1.0), std::ceil((num(add(Value((num(high4_9711) - Jmin(num(b_9734), num(d_9736)))), R6_9718)) * s2_9709)));
{ double Y_9744 = Y0_9742;
for (; (Y_9744 <= Y1_9743); (Y_9744 = (Y_9744 + 1.0))) {
{ double X_9745 = X0_9740;
for (; (X_9745 <= X1_9741); (X_9745 = (X_9745 + 1.0))) {
{
double x_9746 = (x02_9710 + (X_9745 / s2_9709)); double y_9747 = (num(high4_9711) - (Y_9744 / s2_9709)); double t0_9748 = (({ double t2267 = ((x_9746 - num(a2_9733)) * ux_9737); (t2267 + ((y_9747 - num(b_9734)) * uy_9738)); }) / l2_9739); double t_9749 = ((t0_9748 < 0.0) ? 0.0 : ((t0_9748 > 1.0) ? 1.0 : t0_9748)); double dx_9750 = ((x_9746 - num(a2_9733)) - (ux_9737 * t_9749)); double dy_9751 = ((y_9747 - num(b_9734)) - (uy_9738 * t_9749)); double m3_9752 = ((dx_9750 * dx_9750) + (dy_9751 * dy_9751));
if ((m3_9752 > (num(R6_9718) * num(R6_9718)))) {
continue;
}
double o_9753 = (({ double t2268 = ((Y_9744 - by3_9722) * bw_9723); (t2268 + X_9745); }) - bx4_9721); Value q2_9754 = element(DM_9725, o_9753);
if ((less(q2_9754, Value(0.0), 3) && less(q2_9754, Value(m3_9752), 2))) {
continue;
}
bool past_9755 = (((t0_9748 < 0.0) && (n3_9732 == 1.0)) || ((t0_9748 > 1.0) && ({ double t2269 = n3_9732; (t2269 == (num(lengthOf(L5_9715, SITE(1048))) - 1.0)); })));
(void)({ const double t2270 = m3_9752; put(DM_9725, Value(o_9753), Value(t2270)); t2270; });
(void)({ const double t2271 = (past_9755 ? 0.0 : (((((dy_9751 * ux_9737) - (dx_9750 * uy_9738)) / std::sqrt(l2_9739)) < 0.0) ? 1.0 : (-1.0))); put(DS_9726, Value(o_9753), Value(t2271)); t2271; });
(void)({ const double t2272 = (num(add(element(at19_9716, (n3_9732 - 1.0)), Value((t_9749 * std::sqrt(l2_9739))))) / num(all6_9717)); put(DU_9727, Value(o_9753), Value(t2272)); t2272; });
}
} }
} }
}
} }
Value to2_9728 = element(out10_9712, (equal(get(f3_9714, NM(83), SITE(1049)), TX(198)) ? 0.0 : 1.0));
{ double k_9756 = 0.0;
for (; ({ double t2274 = k_9756; less(Value(t2274), lengthOf(DM_9725, SITE(1050)), 0); }); (k_9756 = (k_9756 + 1.0))) {
{
Value m3_9757 = element(DM_9725, k_9756); Value side8_9758 = element(DS_9726, k_9756); Value u_9759 = element(DU_9727, k_9756);
if ((less(m3_9757, Value(0.0), 0) || !truthy(side8_9758))) {
continue;
}
double o_9760 = (({ double t2275 = ((double(i32((k_9756 / bw_9723)) | i32(0.0)) + by3_9722) * W9_9707); (t2275 + Jmod(k_9756, bw_9723)); }) + bx4_9721); double e_9761 = (std::sqrt(num(m3_9757)) * num(side8_9758)); double on14_9762 = ({ double t2284 = ({ double t2281 = ({ Value t2279 = ({ const Value t2276[] = {Value(({ double t2277 = (e_9761 + (num(get(f3_9714, NM(211), SITE(1051))) / 2.0)); (t2277 / num(get(f3_9714, NM(211), SITE(1052)))); }))}; call(G.ease2_608, undefined, t2276, uint32_t(1)); }); (num(t2279) * (1.0 - num(({ const Value t2278[] = {Value((e_9761 / num(get(f3_9714, NM(214), SITE(1053)))))}; call(G.ease2_608, undefined, t2278, uint32_t(1)); })))); }); (t2281 * num((less(get(f3_9714, NM(60), SITE(1055)), Value(0.0), 1) ? ({ const Value t2280[] = {Value((num(u_9759) / num(get(f3_9714, NM(60), SITE(1054)))))}; call(G.ease2_608, undefined, t2280, uint32_t(1)); }) : Value(1.0)))); }); (t2284 * num((less(get(f3_9714, NM(129), SITE(1057)), Value(0.0), 1) ? ({ const Value t2282[] = {Value(({ double t2283 = (1.0 - num(u_9759)); (t2283 / num(get(f3_9714, NM(129), SITE(1056)))); }))}; call(G.ease2_608, undefined, t2282, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t2286 = (1.0 - ({ double t2285 = (1.0 - num(element(to2_9728, o_9760))); (t2285 * (1.0 - (num(get(f3_9714, NM(152), SITE(1058))) * on14_9762))); })); put(to2_9728, Value(o_9760), Value(t2286)); t2286; });
}
} }
}
}
}
}
return out10_9712;
}
// Y 19434
double f177(double r4_9829, Value high4_9783, double cm_9786) { 
return (num(high4_9783) - (r4_9829 * cm_9786));
}
// function 23814
Value w276(const Call& c) { (void)c;     Value t_10626 = c[0]; 
return ({ const Value t3837 = t_10626; invoke(t3837, NM(328), SITE(1964), nullptr, uint32_t(0)); });
}
// icon 39138
Value f427(Value c2_11581, Value name_11582, Value x_11583, double y_11584, Value col_11585, Value back6_11586) { Globals& G = *now_; 
(void)({ const Value t6330 = c2_11581; invoke(t6330, NM(35), SITE(3945), nullptr, uint32_t(0)); });
(void)({ const Value t6331 = c2_11581; ({ const Value t6332[] = {x_11583, Value(y_11584)}; invoke(t6331, NM(187), SITE(3946), t6332, uint32_t(2)); }); });
if (equal(name_11582, TX(527))) {
{
(void)({ const Value t6333 = col_11585; set(c2_11581, NM(27), t6333, SITE(3947)); t6333; });
(void)({ const Value t6334 = TX(11); set(c2_11581, NM(31), t6334, SITE(3948)); t6334; });
(void)({ const Value t6335 = c2_11581; ({ const Value t6336[] = {TX(528), Value(0.0), Value((-1.0))}; invoke(t6335, NM(33), SITE(3949), t6336, uint32_t(3)); }); });
(void)({ const Value t6337 = c2_11581; invoke(t6337, NM(40), SITE(3950), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_11587 = element(G.ICON_1122, name_11582);
(void)({ const Value t6339 = ({ const Value t6338 = col_11585; set(c2_11581, NM(289), t6338, SITE(3951)); t6338; }); set(c2_11581, NM(27), t6339, SITE(3952)); t6339; });
(void)({ const double t6340 = 1.2; set(c2_11581, NM(290), Value(t6340), SITE(3953)); t6340; });
(void)({ const Value t6342 = ({ const Value t6341 = TX(225); set(c2_11581, NM(325), t6341, SITE(3954)); t6341; }); set(c2_11581, NM(303), t6342, SITE(3955)); t6342; });
if (truthy(get(I2_11587, NM(116), SITE(3956)))) {
{
(void)({ const Value t6344 = ({ const Value t6343[] = {get(I2_11587, NM(116), SITE(3957))}; call(G.say_1120, undefined, t6343, uint32_t(1)); }); ({ const Value t6345[] = {c2_11581}; call(t6344, undefined, t6345, uint32_t(1)); }); });
(void)({ const Value t6346 = c2_11581; invoke(t6346, NM(204), SITE(3958), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_11587, NM(171), SITE(3959)))) {
for (Walk t6347(get(I2_11587, NM(171), SITE(3960))); t6347.next();) { const Value t6348 = listOf(t6347.now()); Value a2_11588 = element(t6348, 0.0); Value b_11589 = element(t6348, 1.0); Value r4_11590 = element(t6348, 2.0);
{
(void)({ const Value t6349 = c2_11581; invoke(t6349, NM(119), SITE(3961), nullptr, uint32_t(0)); });
(void)({ const Value t6350 = c2_11581; ({ const Value t6351[] = {a2_11588, b_11589, r4_11590, Value(0.0), Value(7.0)}; invoke(t6350, NM(275), SITE(3962), t6351, uint32_t(5)); }); });
(void)({ const Value t6352 = c2_11581; invoke(t6352, NM(204), SITE(3963), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_11587, NM(61), SITE(3964)))) {
for (Walk t6353(get(I2_11587, NM(61), SITE(3965))); t6353.next();) { const Value t6354 = listOf(t6353.now()); Value a2_11591 = element(t6354, 0.0); Value b_11592 = element(t6354, 1.0); Value r4_11593 = element(t6354, 2.0);
{
(void)({ const Value t6355 = c2_11581; invoke(t6355, NM(119), SITE(3966), nullptr, uint32_t(0)); });
(void)({ const Value t6356 = c2_11581; ({ const Value t6357[] = {a2_11591, b_11592, r4_11593, Value(0.0), Value(7.0)}; invoke(t6356, NM(275), SITE(3967), t6357, uint32_t(5)); }); });
(void)({ const Value t6358 = c2_11581; invoke(t6358, NM(291), SITE(3968), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_11587, NM(140), SITE(3969)))) {
{
(void)({ const Value t6359 = back6_11586; set(c2_11581, NM(27), t6359, SITE(3970)); t6359; });
(void)({ const Value t6361 = ({ const Value t6360[] = {get(I2_11587, NM(140), SITE(3971))}; call(G.say_1120, undefined, t6360, uint32_t(1)); }); ({ const Value t6362[] = {c2_11581}; call(t6361, undefined, t6362, uint32_t(1)); }); });
(void)({ const Value t6363 = c2_11581; invoke(t6363, NM(204), SITE(3972), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_11587, NM(117), SITE(3973)))) {
{
(void)({ const Value t6365 = ({ const Value t6364[] = {get(I2_11587, NM(117), SITE(3974))}; call(G.say_1120, undefined, t6364, uint32_t(1)); }); ({ const Value t6366[] = {c2_11581}; call(t6365, undefined, t6366, uint32_t(1)); }); });
(void)({ const Value t6367 = c2_11581; invoke(t6367, NM(291), SITE(3975), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6368 = c2_11581; invoke(t6368, NM(40), SITE(3976), nullptr, uint32_t(0)); });
return undefined;
}
// lamps 39775
Value w501(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11885 = c.fn->held_()[0]; const Value X_11893 = c.fn->held_()[1]; const Value Y_11894 = c.fn->held_()[2]; const Value c2_11882 = c.fn->held_()[3]; const Value css12_11883 = c.fn->held_()[4]; const Value x_11889 = c.fn->held_()[5]; Box* ox_11899 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_11887 = num(c.fn->held_()[7]); const Value dir_11888 = c.fn->held_()[8]; const double y_11890 = num(c.fn->held_()[9]);  Value n3_12029 = c[0]; Value at19_12030 = c[1]; Value t6917 = c[2]; if (t6917.undef()) t6917 = Value(1.5); Value r4_12031 = t6917; Value t6918 = c[3]; if (t6918.undef()) t6918 = G.WARM4_1157; Value q2_12032 = t6918; Value t6919 = c[4]; if (t6919.undef()) t6919 = Value(0.4); Value p_12033 = t6919; 
Value v_12034 = ({ const Value t6920 = L5_11885; ({ const Value t6921[] = {p_12033, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6920, NM(220), SITE(4306), t6921, uint32_t(4)); }); }); Value l_12035 = Value(array());
{ double k_12036 = 0.0;
for (; less(Value(k_12036), n3_12029, 0); (k_12036 = (k_12036 + 1.0))) {
{
const Value t6924 = listOf(({ const Value t6923[] = {Value(k_12036)}; call(at19_12030, undefined, t6923, uint32_t(1)); })); Value a2_12037 = element(t6924, 0.0); Value b_12038 = element(t6924, 1.0); Value al_12039 = element(t6924, 2.0); double e_12040 = Jround((num(({ const Value t6925[] = {Value((num(v_12034) * num(al_12039)))}; call(G.clamp4_264, undefined, t6925, uint32_t(1)); })) * 20.0));
if (truthy(e_12040)) {
(void)({ const Value t6929 = ({ const Value t6927 = l_12035; const Value t6928 = Value(e_12040); Value t6926 = element(t6927, t6928); if (!truthy(t6926)) { t6926 = Value(array()); put(t6927, t6928, t6926); } t6926; }); ({ const Value t6930[] = {Value(({ Value t6931 = f478(a2_12037, x_11889, ox_11899, m3_11887, dir_11888); (num(t6931) - (num(r4_12031) / 2.0)); })), Value(({ double t6932 = f479(b_12038, y_11890, m3_11887); (t6932 - (num(r4_12031) / 2.0)); }))}; invoke(t6929, NM(2), SITE(4307), t6930, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t6933 = l_12035; ({ const Value t6934[] = {Value(function(w502, "", 2, {c2_11882, r4_12031, css12_11883, q2_12032}, 2))}; invoke(t6933, NM(21), SITE(4308), t6934, uint32_t(1)); }); });
return undefined;
}
// high4 48710
Value f684(Value x2_13623, Value humps_13528, double m3_13519, Value X_13517, Value E2_13525, Value H7_13523, Value G22_13524) { Globals& G = *now_; 
Value q2_13624 = f683(x2_13623, m3_13519, X_13517, E2_13525, H7_13523, G22_13524);
for (Walk t10486(humps_13528); t10486.next();) { const Value t10487 = listOf(t10486.now()); Value c0_13625 = element(t10487, 0.0); Value half6_13626 = element(t10487, 1.0); Value H8_13627 = element(t10487, 2.0);
{
double u_13628 = ((num(x2_13623) - num(c0_13625)) / num(half6_13626));
if ((std::fabs(u_13628) < 1.0)) {
{
double w_13629 = (G.PI2_1465 / num(half6_13626));
(void)({ const Value t10488 = q2_13624; const Value t10489 = Value(0.0); const Value t10490 = element(t10488, t10489); const Value t10491 = add(t10490, Value(((num(H8_13627) * (1.0 + std::cos((G.PI2_1465 * u_13628)))) / 2.0))); put(t10488, t10489, t10491); t10491; });
(void)({ const Value t10492 = q2_13624; const Value t10493 = Value(1.0); const Value t10494 = element(t10492, t10493); const double t10495 = (num(t10494) - (({ double t10496 = (num(H8_13627) * w_13629); (t10496 * std::sin((G.PI2_1465 * u_13628))); }) / 2.0)); put(t10492, t10493, Value(t10495)); t10495; });
(void)({ const Value t10497 = q2_13624; const Value t10498 = Value(2.0); const Value t10499 = element(t10497, t10498); const double t10500 = (num(t10499) - (({ double t10501 = ((num(H8_13627) * w_13629) * w_13629); (t10501 * std::cos((G.PI2_1465 * u_13628))); }) / 2.0)); put(t10497, t10498, Value(t10500)); t10500; });
}
}
}
}
return q2_13624;
}
Value w684(const Call& c) { (void)c; const Value humps_13528 = c.fn->held_()[0]; const double m3_13519 = num(c.fn->held_()[1]); const Value X_13517 = c.fn->held_()[2]; const Value E2_13525 = c.fn->held_()[3]; const Value H7_13523 = c.fn->held_()[4]; const Value G22_13524 = c.fn->held_()[5]; return Value(f684(c[0], humps_13528, m3_13519, X_13517, E2_13525, H7_13523, G22_13524)); }
// function 49103
Value w802(const Call& c) { (void)c;     Value R6_14029 = c[0]; 
return ({ const Value t10983 = get(R6_14029, NM(764), SITE(6908)); truthy(t10983) ? t10983 : Value(0.0); });
}
// inside13 49116
Value f810(Value c2_14053, Value kind4_14054, Value s2_14055) { 
for (Walk t11007(get(c2_14053, NM(663), SITE(6917))); t11007.next();) { Value i_14056 = t11007.now();
if (((equal(get(i_14056, NM(83), SITE(6918)), kind4_14054) && less(s2_14055, get(i_14056, NM(103), SITE(6919)), 3)) && less(s2_14055, get(i_14056, NM(101), SITE(6920)), 0))) {
return i_14056;
}
}
return null;
}
// at19 55822
double f919(double u_15056, Value e_15031, Value f3_15032, Value Z7_15030) { 
return ({ double t13100 = (num(e_15031) * num(f3_15032)); (t13100 * ({ double t13099 = (1.0 / num(add(Z7_15030, Value(u_15056)))); (t13099 - (1.0 / num(Z7_15030))); })); });
}
// at19 56992
Value f953(double q2_15280, double d_15281, Value hx7_15174, Value ls_15176, Value lc_15177, Value h4_15173) { 
return listed({({ Value t13548 = add(hx7_15174, Value((num(ls_15176) * q2_15280))); add(t13548, Value((num(lc_15177) * d_15281))); }), Value(({ Value t13549 = add(h4_15173, Value((num(lc_15177) * q2_15280))); (num(t13549) - (num(ls_15176) * d_15281)); }))});
}
// cone 57360
Value w976(const Call& c) { (void)c;   const Value area6_15330 = c.fn->held_()[0]; const Value x_15335 = c.fn->held_()[1]; const Value y_15336 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3]; const Value disc2_15331 = c.fn->held_()[4]; const Value o_15333 = c.fn->held_()[5];   
(void)({ const Value t13925[] = {listed({listed({Value((num(x_15335) - 0.03)), add(y_15336, Value(0.06))}), listed({add(x_15335, Value(0.045)), add(y_15336, Value(0.06))}), listed({add(x_15335, Value(0.008)), Value((num(y_15336) - 0.08))})}), ({ const Value t13926[] = {TX(808)}; call(tint4_15327, undefined, t13926, uint32_t(1)); })}; call(area6_15330, undefined, t13925, uint32_t(2)); });
(void)({ const Value t13927[] = {add(x_15335, Value(0.008)), add(y_15336, Value(0.1)), Value(0.055), ({ const Value t13928[] = {({ const Value t13929 = get(o_15333, NM(512), SITE(9099)); truthy(t13929) ? t13929 : TX(809); })}; call(tint4_15327, undefined, t13928, uint32_t(1)); })}; call(disc2_15331, undefined, t13927, uint32_t(4)); });
return undefined;
}
// accordion 57566
Value w1032(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_15332 = c.fn->held_()[0]; const Value L5_15323 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value area6_15330 = c.fn->held_()[3];   
Value a2_15389 = listed({add(element(S44_15332, 0.0), Value(0.06)), Value((num(element(S44_15332, 1.0)) - 0.44))}); Value W9_15390 = ({ const Value t14160[] = {Value(0.18), Value(({ Value t14161 = element(L5_15323, 0.0); (num(t14161) - num(element(a2_15389, 0.0))); }))}; call(G.max3_1845, undefined, t14160, uint32_t(2)); });
{ double i_15391 = 0.0;
for (; (i_15391 < 5.0); (i_15391 = (i_15391 + 1.0))) {
(void)({ Value t14166 = ({ Value t14164 = add(element(a2_15389, 0.0), Value(0.06)); add(t14164, Value((({ double t14163 = i_15391; (t14163 * (num(W9_15390) - 0.06)); }) / 5.0))); }); Value t14167 = add(element(a2_15389, 1.0), Value(0.02)); double t14168 = ((num(W9_15390) - 0.06) / 5.0); f963(t14166, t14167, t14168, 0.3, ({ const Value t14165[] = {(truthy(double(i32(i_15391) & i32(1.0))) ? TX(869) : TX(870))}; call(tint4_15327, undefined, t14165, uint32_t(1)); }), Value(false), area6_15330); });
} }
(void)({ Value t14170 = element(a2_15389, 0.0); Value t14171 = element(a2_15389, 1.0); f963(t14170, t14171, 0.08, 0.34, ({ const Value t14169[] = {TX(514)}; call(tint4_15327, undefined, t14169, uint32_t(1)); }), undefined, area6_15330); });
(void)({ Value t14173 = add(element(a2_15389, 0.0), W9_15390); Value t14174 = element(a2_15389, 1.0); f963(t14173, t14174, 0.08, 0.34, ({ const Value t14172[] = {TX(514)}; call(tint4_15327, undefined, t14172, uint32_t(1)); }), undefined, area6_15330); });
return undefined;
}
// hare 60200
Value f1138(Value c2_16158, Value x_16159, Value y_16160, Value m0_16161, Value o_16162) { Globals& G = *now_; 
Value K2_16163 = f1113(c2_16158, x_16159, y_16160, m0_16161, o_16162); const Value t17341 = K2_16163; needObject(t17341); Value id_16164 = get(t17341, NM(80), SITE(10946)); Value T6_16165 = get(t17341, NM(790), SITE(10947)); Value base11_16166 = get(t17341, NM(481), SITE(10948)); Value near15_16167 = get(t17341, NM(450), SITE(10949)); Value fine2_16168 = get(t17341, NM(285), SITE(10950)); Value close3_16169 = get(t17341, NM(1049), SITE(10951)); Value al_16170 = get(t17341, NM(265), SITE(10952)); Value eat_16171 = get(t17341, NM(990), SITE(10953)); Value far8_16172 = get(t17341, NM(57), SITE(10954)); bool go4_16173 = ({ Value t17342 = get(o_16162, NM(496), SITE(10955)); !equal(t17342, ({ 0.0; undefined; })); }); double f3_16174 = (go4_16173 ? Jmod((Jmod(({ Value t17343 = get(o_16162, NM(496), SITE(10956)); (num(t17343) / G.TAU18_1915); }), 1.0) + 1.0), 1.0) : 0.0); double big4_16175 = (truthy(get(o_16162, NM(617), SITE(10957))) ? 1.0 : 0.62); Value tall2_16176 = (truthy(({ const Value t17345 = get(K2_16163, NM(989), SITE(10959)); truthy(t17345) ? t17345 : eat_16171; })) ? Value(0.0) : (truthy(get(o_16162, NM(256), SITE(10958))) ? Value(0.0) : ({ const Value t17344[] = {T6_16165, id_16164, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_1903, undefined, t17344, uint32_t(8)); }))); Value belly_16177 = ({ const Value t17346[] = {base11_16166, TX(1056), Value(0.7)}; call(G.blend3_1878, undefined, t17346, uint32_t(3)); }); Value tip2_16178 = ({ const Value t17347[] = {base11_16166, TX(1057), Value(0.86)}; call(G.blend3_1878, undefined, t17347, uint32_t(3)); });
Value s2_16179 = (go4_16173 ? ({ const Value t17348[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t17349[] = {Value((f3_16174 * G.TAU18_1915))}; call(G.cos4_1917, undefined, t17349, uint32_t(1)); }))))), Value((0.4 + (0.6 * big4_16175)))}; call(G.mix3_265, undefined, t17348, uint32_t(3)); }) : Value(0.0)); double E2_16180 = (go4_16173 ? (0.5 - (0.5 * num(({ const Value t17350[] = {Value((f3_16174 * G.TAU18_1915))}; call(G.cos4_1917, undefined, t17350, uint32_t(1)); })))) : 0.0); double air_16181 = (go4_16173 ? (big4_16175 * (0.05 + (0.034 * num(({ const Value t17351[] = {Value(((f3_16174 * G.TAU18_1915) * 2.0))}; call(G.cos4_1917, undefined, t17351, uint32_t(1)); }))))) : 0.0); Value B14_16182 = ({ const Value t17355 = (go4_16173 ? ({ const Value t17352[] = {get(G.H__1942, NM(261), SITE(10960)), get(G.H__1942, NM(282), SITE(10961)), Value((E2_16180 * (0.45 + (0.55 * big4_16175))))}; call(G.between2_1926, undefined, t17352, uint32_t(3)); }) : (truthy(eat_16171) ? ({ const Value t17353[] = {get(G.H__1942, NM(244), SITE(10962)), get(G.H__1942, NM(433), SITE(10963)), eat_16171}; call(G.between2_1926, undefined, t17353, uint32_t(3)); }) : ({ const Value t17354[] = {get(G.H__1942, NM(244), SITE(10964)), get(G.H__1942, NM(145), SITE(10965)), tall2_16176}; call(G.between2_1926, undefined, t17354, uint32_t(3)); }))); ({ const Value t17356[] = {Value(function(w1139, "", 1, {Value(air_16181)}, 2))}; invoke(t17355, NM(16), SITE(10966), t17356, uint32_t(1)); }); }); Value st6_16183 = element(B14_16182, 3.0); Value fr_16184 = element(B14_16182, 7.0);


(void)f1141(1.0, c2_16158, go4_16173, B14_16182, fr_16184, tall2_16176, eat_16171, f3_16174, big4_16175);
(void)({ const Value t17357 = K2_16163; invoke(t17357, NM(48), SITE(10967), nullptr, uint32_t(0)); });
(void)({ const Value t17358 = K2_16163; ({ const Value t17359[] = {far8_16172}; invoke(t17358, NM(204), SITE(10968), t17359, uint32_t(1)); }); });
Value t_16187 = listed({Value((num(({ const Value t17360[] = {element(element(B14_16182, 1.0), 0.0), element(element(B14_16182, 2.0), 0.0), Value(0.3)}; call(G.mix3_265, undefined, t17360, uint32_t(3)); })) - 0.012)), ({ const Value t17361[] = {element(element(B14_16182, 1.0), 1.0), element(element(B14_16182, 2.0), 1.0), Value(0.3)}; call(G.mix3_265, undefined, t17361, uint32_t(3)); })});
(void)({ const Value t17362 = c2_16158; invoke(t17362, NM(119), SITE(10969), nullptr, uint32_t(0)); });
(void)({ const Value t17363 = c2_16158; ({ const Value t17364[] = {element(t_16187, 0.0), element(t_16187, 1.0), Value(0.04), Value(0.024), Value((go4_16173 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU18_1915)}; invoke(t17363, NM(324), SITE(10970), t17364, uint32_t(7)); }); });
(void)({ const Value t17365 = K2_16163; invoke(t17365, NM(48), SITE(10971), nullptr, uint32_t(0)); });
(void)({ const Value t17366 = K2_16163; ({ const Value t17367[] = {belly_16177}; invoke(t17366, NM(204), SITE(10972), t17367, uint32_t(1)); }); });
(void)({ const Value t17368 = c2_16158; invoke(t17368, NM(119), SITE(10973), nullptr, uint32_t(0)); });
(void)({ const Value t17369 = c2_16158; ({ const Value t17370[] = {Value((num(element(t_16187, 0.0)) - 0.002)), add(element(t_16187, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_16173 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU18_1915)}; invoke(t17369, NM(324), SITE(10974), t17370, uint32_t(7)); }); });
(void)({ const Value t17371 = K2_16163; ({ const Value t17372[] = {tip2_16178}; invoke(t17371, NM(204), SITE(10975), t17372, uint32_t(1)); }); });
Value N8_16188 = (go4_16173 ? listed({Value((num(element(fr_16184, 0.0)) - 0.012)), add(element(fr_16184, 1.0), Value(0.015))}) : listed({({ const Value t17373[] = {({ const Value t17374[] = {Value(0.128), Value(0.178), eat_16171}; call(G.mix3_265, undefined, t17374, uint32_t(3)); }), Value(0.042), tall2_16176}; call(G.mix3_265, undefined, t17373, uint32_t(3)); }), ({ const Value t17375[] = {({ const Value t17376[] = {Value(0.275), Value(0.165), eat_16171}; call(G.mix3_265, undefined, t17376, uint32_t(3)); }), Value(0.405), tall2_16176}; call(G.mix3_265, undefined, t17375, uint32_t(3)); })})); Value turn8_16189 = (go4_16173 ? Value(((-0.12) + (0.1 * E2_16180))) : ({ Value t17378 = ({ const Value t17377[] = {Value((-0.12)), Value((-0.72)), eat_16171}; call(G.mix3_265, undefined, t17377, uint32_t(3)); }); add(t17378, Value((0.06 * num(tall2_16176)))); }));
if ((go4_16173 || less(tall2_16176, Value(0.3), 0))) {
{
(void)f1141((go4_16173 ? 0.0 : 2.0), c2_16158, go4_16173, B14_16182, fr_16184, tall2_16176, eat_16171, f3_16174, big4_16175);
(void)({ const Value t17379 = K2_16163; invoke(t17379, NM(48), SITE(10976), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17380 = c2_16158; invoke(t17380, NM(119), SITE(10977), nullptr, uint32_t(0)); });
(void)({ const Value t17381[] = {c2_16158, B14_16182}; call(G.trace3_1925, undefined, t17381, uint32_t(2)); });
(void)({ const Value t17382 = K2_16163; invoke(t17382, NM(48), SITE(10978), nullptr, uint32_t(0)); });
(void)({ const Value t17383 = K2_16163; ({ const Value t17384[] = {base11_16166}; invoke(t17383, NM(204), SITE(10979), t17384, uint32_t(1)); }); });
(void)({ const Value t17385 = K2_16163; ({ const Value t17386[] = {Value(((0.3 + air_16181) + (num(tall2_16176) * 0.1))), Value(0.2), Value(0.13)}; invoke(t17385, NM(1052), SITE(10980), t17386, uint32_t(3)); }); });
if (truthy(fine2_16168)) {
{
(void)({ const Value t17387 = c2_16158; invoke(t17387, NM(119), SITE(10981), nullptr, uint32_t(0)); });
(void)({ const Value t17388[] = {c2_16158, listed({element(B14_16182, 9.0), listed({Value((num(({ const Value t17389[] = {element(element(B14_16182, 9.0), 0.0), element(element(B14_16182, 8.0), 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17389, uint32_t(3)); })) - 0.012)), add(({ const Value t17390[] = {element(element(B14_16182, 9.0), 1.0), element(element(B14_16182, 8.0), 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17390, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t17391[] = {element(element(B14_16182, 9.0), 0.0), element(element(B14_16182, 10.0), 0.0), Value(0.4)}; call(G.mix3_265, undefined, t17391, uint32_t(3)); }), add(({ const Value t17392[] = {element(element(B14_16182, 9.0), 1.0), element(element(B14_16182, 10.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17392, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t17393[] = {element(element(B14_16182, 10.0), 0.0), element(element(B14_16182, 11.0), 0.0), Value(0.4)}; call(G.mix3_265, undefined, t17393, uint32_t(3)); }), add(({ const Value t17394[] = {element(element(B14_16182, 10.0), 1.0), element(element(B14_16182, 11.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17394, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B14_16182, 11.0), 0.0)) - 0.05)), add(element(element(B14_16182, 11.0), 1.0), Value(0.012))}), element(B14_16182, 11.0), element(B14_16182, 10.0)})}; call(G.trace3_1925, undefined, t17388, uint32_t(2)); });
(void)({ const Value t17395 = K2_16163; ({ const Value t17396[] = {({ const Value t17397[] = {base11_16166, TX(1056), Value(0.55)}; call(G.blend3_1878, undefined, t17397, uint32_t(3)); })}; invoke(t17395, NM(204), SITE(10982), t17396, uint32_t(1)); }); });
}
}
if (!go4_16173) {
{
(void)({ const Value t17398 = c2_16158; invoke(t17398, NM(119), SITE(10983), nullptr, uint32_t(0)); });
(void)({ const Value t17399[] = {c2_16158, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace3_1925, undefined, t17399, uint32_t(2)); });
(void)({ const Value t17400 = K2_16163; ({ const Value t17401[] = {base11_16166}; invoke(t17400, NM(204), SITE(10984), t17401, uint32_t(1)); }); });
(void)({ const Value t17402 = K2_16163; ({ const Value t17403[] = {Value(0.24), Value(0.22)}; invoke(t17402, NM(1052), SITE(10985), t17403, uint32_t(2)); }); });
if (truthy(near15_16167)) {
{
(void)({ const Value t17404 = c2_16158; invoke(t17404, NM(119), SITE(10986), nullptr, uint32_t(0)); });
(void)({ const Value t17405 = c2_16158; ({ const Value t17406[] = {Value((-0.2)), Value(0.195)}; invoke(t17405, NM(326), SITE(10987), t17406, uint32_t(2)); }); });
(void)({ const Value t17407 = c2_16158; ({ const Value t17408[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t17407, NM(338), SITE(10988), t17408, uint32_t(6)); }); });
(void)({ const Value t17409 = c2_16158; ({ const Value t17410[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t17409, NM(327), SITE(10989), t17410, uint32_t(4)); }); });
(void)({ const Value t17411 = K2_16163; ({ const Value t17412[] = {TX(1058), Value(0.006)}; invoke(t17411, NM(451), SITE(10990), t17412, uint32_t(2)); }); });
}
}
}
}
if (!go4_16173) {
{
(void)f1141(2.0, c2_16158, go4_16173, B14_16182, fr_16184, tall2_16176, eat_16171, f3_16174, big4_16175);
if (less(tall2_16176, Value(0.3), 3)) {
(void)({ const Value t17413 = K2_16163; invoke(t17413, NM(48), SITE(10991), nullptr, uint32_t(0)); });
}
(void)({ const Value t17414 = K2_16163; ({ const Value t17415[] = {base11_16166}; invoke(t17414, NM(204), SITE(10992), t17415, uint32_t(1)); }); });
(void)({ const Value t17416 = K2_16163; ({ const Value t17417[] = {Value((0.24 + (num(tall2_16176) * 0.16))), Value(0.16)}; invoke(t17416, NM(1052), SITE(10993), t17417, uint32_t(2)); }); });
(void)f1141(0.0, c2_16158, go4_16173, B14_16182, fr_16184, tall2_16176, eat_16171, f3_16174, big4_16175);
(void)({ const Value t17418 = K2_16163; invoke(t17418, NM(48), SITE(10994), nullptr, uint32_t(0)); });
(void)({ const Value t17419 = K2_16163; ({ const Value t17420[] = {({ const Value t17421[] = {base11_16166, TX(1056), Value(0.12)}; call(G.blend3_1878, undefined, t17421, uint32_t(3)); })}; invoke(t17419, NM(204), SITE(10995), t17420, uint32_t(1)); }); });
if (truthy(({ const Value t17422 = near15_16167; !truthy(t17422) ? t17422 : Value(less(tall2_16176, Value(0.3), 0)); }))) {
{
(void)({ const Value t17423 = c2_16158; invoke(t17423, NM(119), SITE(10996), nullptr, uint32_t(0)); });
(void)({ const Value t17424 = c2_16158; ({ const Value t17425[] = {Value(0.085), Value(0.1)}; invoke(t17424, NM(326), SITE(10997), t17425, uint32_t(2)); }); });
(void)({ const Value t17426 = c2_16158; ({ const Value t17427[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t17426, NM(327), SITE(10998), t17427, uint32_t(4)); }); });
(void)({ const Value t17428 = K2_16163; ({ const Value t17429[] = {TX(1059), Value(0.006)}; invoke(t17428, NM(451), SITE(10999), t17429, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f1141(0.0, c2_16158, go4_16173, B14_16182, fr_16184, tall2_16176, eat_16171, f3_16174, big4_16175);
(void)({ const Value t17430 = K2_16163; ({ const Value t17431[] = {base11_16166}; invoke(t17430, NM(204), SITE(11000), t17431, uint32_t(1)); }); });
(void)({ const Value t17432 = K2_16163; ({ const Value t17433[] = {Value((0.24 + air_16181)), Value(0.16)}; invoke(t17432, NM(1052), SITE(11001), t17433, uint32_t(2)); }); });
}
}
(void)({ const Value t17434 = c2_16158; invoke(t17434, NM(119), SITE(11002), nullptr, uint32_t(0)); });
(void)({ Value t17439 = listed({listed({({ const Value t17435[] = {element(element(B14_16182, 5.0), 0.0), element(element(B14_16182, 7.0), 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17435, uint32_t(3)); }), ({ const Value t17436[] = {element(element(B14_16182, 5.0), 1.0), element(element(B14_16182, 8.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17436, uint32_t(3)); })}), listed({Value((num(({ const Value t17437[] = {element(fr_16184, 0.0), element(N8_16188, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17437, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t17438[] = {element(fr_16184, 1.0), element(N8_16188, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17438, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_16188, 0.0), Value(0.004)), add(element(N8_16188, 1.0), Value(0.018))})}); f1060(c2_16158, t17439, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t17440 = K2_16163; ({ const Value t17441[] = {base11_16166}; invoke(t17440, NM(204), SITE(11003), t17441, uint32_t(1)); }); });
(void)({ const Value t17442 = c2_16158; invoke(t17442, NM(35), SITE(11004), nullptr, uint32_t(0)); });
(void)({ const Value t17443 = c2_16158; ({ const Value t17444[] = {element(N8_16188, 0.0), element(N8_16188, 1.0)}; invoke(t17443, NM(187), SITE(11005), t17444, uint32_t(2)); }); });
(void)({ const Value t17445 = c2_16158; ({ const Value t17446[] = {turn8_16189}; invoke(t17445, NM(279), SITE(11006), t17446, uint32_t(1)); }); });
double hs_16190 = (truthy(get(K2_16163, NM(1050), SITE(11007))) ? 1.2 : 1.0);
(void)({ const Value t17447 = c2_16158; ({ const Value t17448[] = {Value(hs_16190), Value(hs_16190)}; invoke(t17447, NM(188), SITE(11008), t17448, uint32_t(2)); }); });
double fl_16191 = (truthy(near15_16167) ? (({ Value t17451 = ({ const Value t17449[] = {T6_16165, id_16164, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1903, undefined, t17449, uint32_t(8)); }); (num(t17451) * num(({ const Value t17450[] = {Value((num(T6_16165) * 30.0))}; call(G.sin5_1916, undefined, t17450, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_16193 = (go4_16173 ? (2.62 - (0.25 * E2_16180)) : ({ double t17454 = ({ Value t17453 = ({ const Value t17452[] = {Value(1.92), Value(2.15), eat_16171}; call(G.mix3_265, undefined, t17452, uint32_t(3)); }); (num(t17453) - (0.14 * num(tall2_16176))); }); (t17454 - (num(turn8_16189) * 0.8)); }));
(void)f1142(((A3_16193 - 0.26) - fl_16191), 0.016, K2_16163, o_16162, c2_16158, base11_16166, fine2_16168, tip2_16178, near15_16167);
if (truthy(fine2_16168)) {
{
(void)({ const double t17455 = (num(al_16170) * num(get(K2_16163, NM(452), SITE(11009)))); set(c2_16158, NM(30), Value(t17455), SITE(11010)); t17455; });
(void)({ const Value t17456 = get(K2_16163, NM(49), SITE(11011)); set(c2_16158, NM(289), t17456, SITE(11012)); t17456; });
(void)({ const double t17457 = (num(get(K2_16163, NM(1048), SITE(11013))) * 2.0); set(c2_16158, NM(290), Value(t17457), SITE(11014)); t17457; });
(void)({ const Value t17458 = c2_16158; ({ const Value t17459[] = {G.HH_1943}; invoke(t17458, NM(291), SITE(11015), t17459, uint32_t(1)); }); });
(void)({ const Value t17460 = al_16170; set(c2_16158, NM(30), t17460, SITE(11016)); t17460; });
}
}
(void)({ const Value t17461 = base11_16166; set(c2_16158, NM(27), t17461, SITE(11017)); t17461; });
(void)({ const Value t17462 = c2_16158; ({ const Value t17463[] = {G.HH_1943}; invoke(t17462, NM(204), SITE(11018), t17463, uint32_t(1)); }); });
if (truthy(fine2_16168)) {
{
(void)({ const Value t17464 = c2_16158; invoke(t17464, NM(119), SITE(11019), nullptr, uint32_t(0)); });
(void)({ const Value t17465[] = {c2_16158, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace3_1925, undefined, t17465, uint32_t(2)); });
(void)({ const Value t17466 = K2_16163; ({ const Value t17467[] = {belly_16177}; invoke(t17466, NM(204), SITE(11020), t17467, uint32_t(1)); }); });
(void)({ const Value t17468 = c2_16158; invoke(t17468, NM(119), SITE(11021), nullptr, uint32_t(0)); });
(void)({ const Value t17469 = c2_16158; ({ const Value t17470[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU18_1915)}; invoke(t17469, NM(324), SITE(11022), t17470, uint32_t(7)); }); });
(void)({ const Value t17471 = K2_16163; ({ const Value t17472[] = {({ const Value t17473[] = {base11_16166, TX(1056), Value(0.42)}; call(G.blend3_1878, undefined, t17473, uint32_t(3)); })}; invoke(t17471, NM(204), SITE(11023), t17472, uint32_t(1)); }); });
}
}
(void)f1142((A3_16193 + fl_16191), 0.0, K2_16163, o_16162, c2_16158, base11_16166, fine2_16168, tip2_16178, near15_16167);
(void)({ const Value t17474 = K2_16163; ({ const Value t17475[] = {Value(0.052), Value(0.036), Value(0.0132), TX(1060)}; invoke(t17474, NM(287), SITE(11024), t17475, uint32_t(4)); }); });
if (truthy(near15_16167)) {
{
(void)({ const Value t17476 = c2_16158; invoke(t17476, NM(119), SITE(11025), nullptr, uint32_t(0)); });
(void)({ const Value t17477 = c2_16158; ({ const Value t17478[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU18_1915)}; invoke(t17477, NM(324), SITE(11026), t17478, uint32_t(7)); }); });
(void)({ const Value t17479 = K2_16163; ({ const Value t17480[] = {TX(1061)}; invoke(t17479, NM(204), SITE(11027), t17480, uint32_t(1)); }); });
(void)({ const Value t17481 = c2_16158; invoke(t17481, NM(119), SITE(11028), nullptr, uint32_t(0)); });
(void)({ const Value t17482 = c2_16158; ({ const Value t17483[] = {Value(0.119), Value(0.004)}; invoke(t17482, NM(326), SITE(11029), t17483, uint32_t(2)); }); });
(void)({ const Value t17484 = c2_16158; ({ const Value t17485[] = {Value(0.112), Value(((-0.008) - (truthy(eat_16171) ? (0.004 * num(({ const Value t17486[] = {Value((num(T6_16165) * 22.0))}; call(G.sin5_1916, undefined, t17486, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t17484, NM(327), SITE(11030), t17485, uint32_t(4)); }); });
(void)({ const Value t17487 = K2_16163; ({ const Value t17488[] = {TX(1062), Value(0.004)}; invoke(t17487, NM(451), SITE(11031), t17488, uint32_t(2)); }); });
if (truthy(close3_16169)) {
{
(void)({ const Value t17489 = c2_16158; invoke(t17489, NM(119), SITE(11032), nullptr, uint32_t(0)); });
for (Walk t17490(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t17490.next();) { Value e_16236 = t17490.now();
{
(void)({ const Value t17491 = c2_16158; ({ const Value t17492[] = {Value(0.1), Value((0.0 + (num(e_16236) * 0.3)))}; invoke(t17491, NM(326), SITE(11033), t17492, uint32_t(2)); }); });
(void)({ const Value t17493 = c2_16158; ({ const Value t17494[] = {Value(0.12), add(Value((-0.012)), e_16236), Value(0.15), Value(((-0.016) + (num(e_16236) * 1.8)))}; invoke(t17493, NM(327), SITE(11034), t17494, uint32_t(4)); }); });
}
}
(void)({ const Value t17495 = K2_16163; ({ const Value t17496[] = {TX(1063), Value(0.0025)}; invoke(t17495, NM(451), SITE(11035), t17496, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t17497 = c2_16158; invoke(t17497, NM(40), SITE(11036), nullptr, uint32_t(0)); });
(void)({ const Value t17498 = c2_16158; invoke(t17498, NM(40), SITE(11037), nullptr, uint32_t(0)); });
return undefined;
}
Value w1138(const Call& c) { (void)c;  return Value(f1138(c[0], c[1], c[2], c[3], c[4])); }
// face7 62314
Value f1208(Value q3_16709, Value f3_16710, Value c2_16685) { 
(void)({ const Value t18899 = c2_16685; invoke(t18899, NM(119), SITE(11991), nullptr, uint32_t(0)); });
(void)({ const Value t18900 = q3_16709; ({ const Value t18901[] = {Value(function(w1209, "", 2, {c2_16685}, 2))}; invoke(t18900, NM(21), SITE(11992), t18901, uint32_t(1)); }); });
(void)({ const Value t18902 = c2_16685; invoke(t18902, NM(277), SITE(11993), nullptr, uint32_t(0)); });
(void)({ const Value t18903 = f3_16710; set(c2_16685, NM(27), t18903, SITE(11994)); t18903; });
(void)({ const Value t18904 = c2_16685; invoke(t18904, NM(204), SITE(11995), nullptr, uint32_t(0)); });
return undefined;
}
// trace5 63254
Value f1270(Value z_17071, Value back6_17072, double n3_17054, Value XS_17053, Value c2_17041, Value PX_17046, Value PY_17047, Value world_17042) { 
{ double q2_17073 = 0.0;
for (; (q2_17073 <= n3_17054); (q2_17073 = (q2_17073 + 1.0))) {
{
Value X_17074 = element(XS_17053, (truthy(back6_17072) ? (n3_17054 - q2_17073) : q2_17073));
(void)({ const Value t19612 = c2_17041; ({ Arr* t19613 = array(1); spread(t19613, f1269(X_17074, ({ const Value t19614[] = {X_17074}; call(z_17071, undefined, t19614, uint32_t(1)); }), PX_17046, PY_17047, world_17042)); const Value t19613r = invoke(t19612, NM(276), SITE(12491), t19613->a, uint32_t(t19613->n)); keep(t19613); t19613r; }); });
}
} }
return undefined;
}
// function 64009
Value w1350(const Call& c) { (void)c;     Value a2_17399 = c[0]; 
return ({ const Value t20742 = a2_17399; ({ const Value t20743[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t20742, NM(143), SITE(13096), t20743, uint32_t(2)); }); });
}
// function 64218
Value w1397(const Call& c) { (void)c;     Value b_17483 = c[0]; 
return ({ const Value t21208 = b_17483; ({ const Value t21209[] = {Value(1.0)}; invoke(t21208, NM(143), SITE(13403), t21209, uint32_t(1)); }); });
}
// function 64317
Value w1411(const Call& c) { (void)c;     Value S44_17508 = c[0]; 
return ({ Obj* t21413 = object(5); copyInto(t21413, ({ const Value t21414 = S44_17508; ({ const Value t21415[] = {TX(1165)}; invoke(t21414, NM(425), SITE(13544), t21415, uint32_t(1)); }); })); t21413->put(NM(462), Value(1.0)); t21413->put(NM(466), Value(1.0)); t21413->put(NM(282), Value((truthy(({ const Value t21416 = S44_17508; ({ const Value t21417[] = {Value(0.5)}; invoke(t21416, NM(124), SITE(13545), t21417, uint32_t(1)); }); })) ? 1.0 : 0.0))); t21413->put(NM(283), TX(1456)); Value{t21413}; });
}
// function 64601
static Sleeper g1462(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17612 = c[0]; 
const Value t22002 = listOf(({ const Value t22001[] = {S44_17612, listed({TX(1165), TX(1119), TX(1126)}), Value(2.0)}; call(G.group2_2133, undefined, t22001, uint32_t(3)); })); Value a2_17613 = element(t22002, 0.0); Value b_17614 = element(t22002, 1.0);
(void)(co_await Each{({ const Value t22003 = S44_17612; ({ const Value t22004[] = {({ const Value t22005 = a2_17613; ({ const Value t22006[] = {add(get(S44_17612, NM(7), SITE(13980)), Value(1.5)), get(S44_17612, NM(493), SITE(13981))}; invoke(t22005, NM(1127), SITE(13982), t22006, uint32_t(2)); }); }), ({ const Value t22007 = b_17614; ({ const Value t22008[] = {Value((num(get(S44_17612, NM(7), SITE(13983))) - 1.5)), get(S44_17612, NM(493), SITE(13984))}; invoke(t22007, NM(1127), SITE(13985), t22008, uint32_t(2)); }); })}; invoke(t22003, NM(292), SITE(13986), t22004, uint32_t(2)); }); })});
(void)({ const double t22009 = (-1.0); set(a2_17613, NM(370), Value(t22009), SITE(13987)); t22009; });
(void)({ const double t22010 = 1.0; set(b_17614, NM(370), Value(t22010), SITE(13988)); t22010; });
Value o_17615 = ({ const Value t22011 = S44_17612; ({ const Value t22012[] = {TX(1400), get(S44_17612, NM(7), SITE(13989)), get(S44_17612, NM(493), SITE(13990)), made(SHAPE(279), {TX(1493)})}; invoke(t22011, NM(411), SITE(13991), t22012, uint32_t(4)); }); });
{ double i_17616 = 0.0;
for (; (i_17616 < 10.0); (i_17616 = (i_17616 + 1.0))) {
{
const Value t22014 = listOf((truthy(double(i32(i_17616) & i32(1.0))) ? listed({a2_17613, b_17614}) : listed({b_17614, a2_17613}))); Value p_17617 = element(t22014, 0.0); Value q2_17618 = element(t22014, 1.0);
(void)({ const Value t22015 = S44_17612; ({ const Value t22016[] = {TX(1400), Value((-24.0)), p_17617}; invoke(t22015, NM(1113), SITE(13992), t22016, uint32_t(3)); }); });
(void)({ const Value t22017 = S44_17612; ({ const Value t22018[] = {({ const Value t22019 = p_17617; ({ const Value t22020[] = {({ const Value t22021 = S44_17612; ({ const Value t22022[] = {TX(1212), TX(1404), TX(1494)}; invoke(t22021, NM(1128), SITE(13993), t22022, uint32_t(3)); }); }), Value(0.8)}; invoke(t22019, NM(1131), SITE(13994), t22020, uint32_t(2)); }); })}; invoke(t22017, NM(453), SITE(13995), t22018, uint32_t(1)); }); });
double t_17619 = 0.0;
while ((t_17619 < 1.0)) {
{
(void)(t_17619 = ({ double t22023 = t_17619; (t22023 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t22027 = ({ Value t22026 = get(p_17617, NM(7), SITE(13996)); add(t22026, Value(({ double t22025 = ({ Value t22024 = get(q2_17618, NM(7), SITE(13997)); (num(t22024) - num(get(p_17617, NM(7), SITE(13998)))); }); (t22025 * t_17619); }))); }); set(o_17615, NM(7), t22027, SITE(13999)); t22027; });
(void)({ const double t22029 = (0.7 + ({ double t22028 = (7.0 * t_17619); (t22028 * (1.0 - t_17619)); })); set(o_17615, NM(145), Value(t22029), SITE(14000)); t22029; });
}
}
}
} }
(void)({ const double t22030 = 0.0; set(o_17615, NM(145), Value(t22030), SITE(14001)); t22030; });
(void)(co_await Each{({ const Value t22031 = S44_17612; ({ const Value t22032[] = {({ const Value t22033 = a2_17613; ({ const Value t22034[] = {TX(1179), Value(2.0)}; invoke(t22033, NM(1131), SITE(14002), t22034, uint32_t(2)); }); }), ({ const Value t22035 = b_17614; ({ const Value t22036[] = {TX(1382), Value(2.0)}; invoke(t22035, NM(1131), SITE(14003), t22036, uint32_t(2)); }); })}; invoke(t22031, NM(292), SITE(14004), t22032, uint32_t(2)); }); })});
(void)({ const bool t22037 = true; set(o_17615, NM(1135), Value(t22037), SITE(14005)); t22037; });
(void)(co_await Each{({ const Value t22038 = S44_17612; ({ const Value t22039[] = {({ const Value t22040 = a2_17613; ({ const Value t22041[] = {Value(1.0)}; invoke(t22040, NM(143), SITE(14006), t22041, uint32_t(1)); }); }), ({ const Value t22042 = b_17614; ({ const Value t22043[] = {Value((-1.0))}; invoke(t22042, NM(143), SITE(14007), t22043, uint32_t(1)); }); })}; invoke(t22038, NM(292), SITE(14008), t22039, uint32_t(2)); }); })});
co_return undefined;
}
Value w1462(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1462(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64723
static Sleeper g1482(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17658 = c[0]; 
Value s2_17659 = ({ const Value t22280 = S44_17658; ({ const Value t22281[] = {Value((-1.0)), Value(1.0)}; invoke(t22280, NM(1128), SITE(14173), t22281, uint32_t(2)); }); }); Value o_17660 = ({ const Value t22282 = S44_17658; ({ const Value t22283[] = {TX(1331), null, made(SHAPE(287), {(less(s2_17659, Value(0.0), 1) ? Value((num(element(get(S44_17658, NM(603), SITE(14174)), 0.0)) - 2.0)) : add(element(get(S44_17658, NM(603), SITE(14175)), 1.0), Value(2.0))), get(S44_17658, NM(493), SITE(14176))})}; invoke(t22282, NM(1130), SITE(14177), t22283, uint32_t(3)); }); });
(void)({ const Value t22284 = s2_17659; set(o_17660, NM(370), t22284, SITE(14178)); t22284; });
Value a2_17661 = ({ const Value t22285 = S44_17658; ({ const Value t22286[] = {TX(1131), (less(s2_17659, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t22285, NM(1129), SITE(14179), t22286, uint32_t(2)); }); });
(void)({ const Value t22287 = TX(88); set(a2_17661, NM(84), t22287, SITE(14180)); t22287; });
(void)(co_await Each{({ const Value t22288 = S44_17658; ({ const Value t22289[] = {({ const Value t22290 = o_17660; ({ const Value t22291[] = {Value((num(get(S44_17658, NM(7), SITE(14181))) - num(s2_17659))), get(S44_17658, NM(493), SITE(14182)), made(SHAPE(270), {Value(1.4)})}; invoke(t22290, NM(1127), SITE(14183), t22291, uint32_t(3)); }); }), ({ const Value t22292 = a2_17661; ({ const Value t22293[] = {({ Value t22294 = get(S44_17658, NM(7), SITE(14184)); add(t22294, Value((num(s2_17659) * 0.4))); }), get(S44_17658, NM(493), SITE(14185))}; invoke(t22292, NM(1127), SITE(14186), t22293, uint32_t(2)); }); })}; invoke(t22288, NM(292), SITE(14187), t22289, uint32_t(2)); }); })});
(void)({ const double t22295 = (-num(s2_17659)); set(a2_17661, NM(370), Value(t22295), SITE(14188)); t22295; });
(void)({ const double t22296 = 0.2; set(o_17660, NM(990), Value(t22296), SITE(14189)); t22296; });
(void)(co_await Each{({ const Value t22297 = a2_17661; ({ const Value t22298[] = {TX(498), Value(2.4)}; invoke(t22297, NM(1131), SITE(14190), t22298, uint32_t(2)); }); })});
(void)({ const Value t22299 = ({ 0.0; undefined; }); set(a2_17661, NM(84), t22299, SITE(14191)); t22299; });
(void)({ const Value t22300 = S44_17658; ({ const Value t22301[] = {TX(1440), Value((-14.0)), a2_17661}; invoke(t22300, NM(1113), SITE(14192), t22301, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22302 = a2_17661; ({ const Value t22303[] = {TX(1382), Value(1.6)}; invoke(t22302, NM(1131), SITE(14193), t22303, uint32_t(2)); }); })});
(void)({ const Value t22304 = S44_17658; ({ const Value t22305[] = {({ const Value t22306 = Value(function(w1483, "", 0, {o_17660, s2_17659, S44_17658}, 0)); call(t22306, undefined, nullptr, uint32_t(0)); })}; invoke(t22304, NM(453), SITE(14194), t22305, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22307 = a2_17661; ({ const Value t22308[] = {Value((-num(s2_17659))), made(SHAPE(281), {Value(true)})}; invoke(t22307, NM(143), SITE(14195), t22308, uint32_t(2)); }); })});
co_return undefined;
}
Value w1482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64860
Value w1503(const Call& c) { (void)c;   const Value S44_17702 = c.fn->held_()[0];  Value a2_17704 = c[0]; Value i_17705 = c[1]; 
return ({ const Value t22616 = a2_17704; ({ const Value t22617[] = {({ Value t22618 = get(S44_17702, NM(7), SITE(14387)); add(t22618, Value((1.4 * (num(i_17705) - 1.0)))); }), ({ Value t22619 = get(S44_17702, NM(493), SITE(14388)); add(t22619, Value((0.06 * Jmod(num(i_17705), 2.0)))); })}; invoke(t22616, NM(1127), SITE(14389), t22617, uint32_t(2)); }); });
}
// function 65048
Value w1534(const Call& c) { (void)c;     Value a2_17770 = c[0]; 
return ({ const Value t23049 = a2_17770; ({ const Value t23050[] = {TX(1427), Value(6.0)}; invoke(t23049, NM(1131), SITE(14639), t23050, uint32_t(2)); }); });
}
// function 65404
Value w1575(const Call& c) { (void)c;   const Value S44_17868 = c.fn->held_()[0];  Value r4_17874 = c[0]; Value i_17875 = c[1]; 
return ({ const Value t23861 = r4_17874; ({ const Value t23862[] = {Value(({ double t23863 = (num(get(S44_17868, NM(7), SITE(15205))) - 0.3); (t23863 - (num(i_17875) * 0.5)); })), Value((num(get(S44_17868, NM(493), SITE(15206))) - 0.06)), made(SHAPE(270), {Value(1.0)})}; invoke(t23861, NM(1127), SITE(15207), t23862, uint32_t(3)); }); });
}
// function 67143
Value w1766(const Call& c) { (void)c;   const Value l_18382 = c.fn->held_()[0]; const Value S44_18381 = c.fn->held_()[1];  Value a2_18383 = c[0]; Value i_18384 = c[1]; 
return ({ const Value t27387 = Value(function(w1767, "", 0, {a2_18383, i_18384, l_18382, S44_18381}, 0)); call(t27387, undefined, nullptr, uint32_t(0)); });
}
// small11 73844
double f1981(double a2_19840, double b_19841, Value seed2_19824, Value r4_19825, double i_19826, Box* n3_19831) { 
return (a2_19840 / (1.0 - (f1980(0.0, Value(1.0), seed2_19824, r4_19825, i_19826, n3_19831) * (1.0 - (a2_19840 / b_19841)))));
}
// pt 78959
Value f2074(Value X_20595, Value v_20596, Value PX_20543, Value z_20549, Value m3_20550, Value PY_20544, Value world_20545) { 
return listed({({ const Value t33515[] = {X_20595, z_20549}; call(PX_20543, undefined, t33515, uint32_t(2)); }), Value(({ Value t33516 = f2065(X_20595, PY_20544, world_20545, z_20549); (num(t33516) - (num(v_20596) * num(m3_20550))); }))});
}
// low9 79199
Value f2097(double q3_20830, Value z2_20768, Value world_20776, Value land2_20777) { 
return (less(z2_20768, Value(53.0), 0) ? ({ const Value t33730 = world_20776; ({ const Value t33731[] = {Value(q3_20830)}; invoke(t33730, NM(42), SITE(21653), t33731, uint32_t(1)); }); }) : ({ const Value t33732 = land2_20777; ({ const Value t33733[] = {Value(q3_20830), z2_20768}; invoke(t33732, NM(81), SITE(21654), t33733, uint32_t(2)); }); }));
}
// function 80008
Value w2178(const Call& c) { (void)c;   const Value c2_21146 = c.fn->held_()[0]; const Value PX_21147 = c.fn->held_()[1]; const Value X0_21160 = c.fn->held_()[2]; const Value dX_21162 = c.fn->held_()[3]; Box* mid6_21186 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value Q6_21158 = c.fn->held_()[5]; const Value a2_21271 = c.fn->held_()[6]; const Value PY_21148 = c.fn->held_()[7]; const Value H7_21164 = c.fn->held_()[8];  Value i_21276 = c[0]; Value n3_21277 = c[1]; 
return ({ const Value t34485 = c2_21146; const Value t34486 = element(t34485, (truthy(n3_21277) ? TX(257) : TX(258))); ({ const Value t34487[] = {({ const Value t34488[] = {add(X0_21160, Value((num(i_21276) * num(dX_21162)))), Value(({ double t34489 = f2179(element(Q6_21158, i_21276)); (t34489 + (num(a2_21271) * f2176(i_21276, Q6_21158))); }))}; call(PX_21147, undefined, t34488, uint32_t(2)); }), ({ const Value t34490[] = {({ const Value t34491[] = {add(X0_21160, Value((num(i_21276) * num(dX_21162))))}; call(H7_21164, undefined, t34491, uint32_t(1)); }), Value(({ double t34492 = f2179(element(Q6_21158, i_21276)); (t34492 + (num(a2_21271) * f2176(i_21276, Q6_21158))); }))}; call(PY_21148, undefined, t34490, uint32_t(2)); })}; call(t34486, t34485, t34487, uint32_t(2)); }); });
}
// rivers 83493
Value f2344(Value n3_22996, Value Y2_22997, Value x02_22998, double N8_22999, double SP__23000, Box* SP_22122, Value world_22021, Box* land2_22037, Box* PX_22055, Box* PY_22056, Value box11_22020, Box* right2_22054, Box* water5_22136, Value seaAt_22133, Box* f3_22040, Box* dz_22032, Box* WX_22078, Box* s2_22042, Box* carX_22050, Value FRONT4_22169, Box* c2_22019, Box* tone3_22120, Box* frost_22110, Box* L5_22077, Box* yh_22052, Box* H0_22049, Box* snowy7_22109, Box* white2_22071, Box* ground8_22113, Box* RG_22033, Box* airy2_22118, Value st6_22022, Box* here3_22047) { Globals& G = *now_; if (missing(SP__23000)) SP__23000 = num(SP_22122->v); 
if (truthy(get(get(world_22021, NM(104), SITE(24604)), NM(1064), SITE(24605)))) {
return undefined;
}
for (Walk t38657(({ const Value t38658 = get(land2_22037->v, NM(1495), SITE(24606)); truthy(t38658) ? t38658 : Value(array()); })); t38657.next();) { Value b_23001 = t38657.now();
{
Value under_2_23002 = Value(function(w2345, "under_2", 1, {x02_22998, Value(SP__23000), Value(N8_22999), Y2_22997}, 0));
if (less(get(b_23001, NM(718), SITE(24607)), Value(15.0), 0)) {
continue;
}
double mid6_23003 = (num(({ Value t38659 = get(b_23001, NM(103), SITE(24608)); add(t38659, get(b_23001, NM(101), SITE(24609))); })) / 2.0); Value E2_23005 = ({ const Value t38660 = listed({Value((num(n3_22996) - 1.0)), n3_22996, add(n3_22996, Value(1.0)), add(n3_22996, Value(2.0))}); ({ const Value t38661[] = {Value(function(w2347, "", 1, {FRONT4_22169, Value(mid6_23003), Value(reinterpret_cast<uint64_t>(land2_22037), 0), b_23001, Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), world_22021, Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0)}, 2))}; invoke(t38660, NM(16), SITE(24610), t38661, uint32_t(1)); }); }); const Value t38662 = listOf(E2_23005); Value far8_23006 = element(t38662, 0.0); Value a2_23007 = element(t38662, 1.0); Value e_23008 = element(t38662, 2.0);
if (((((!truthy(a2_23007) || !truthy(e_23008)) || ({ Value t38663 = element(e_23008, 1.0); less(t38663, add(element(a2_23007, 1.0), Value(2.0)), 0); })) || ({ double t38665 = ({ Value t38664 = element(a2_23007, 0.0); Jmax(num(t38664), num(element(e_23008, 0.0))); }); (t38665 < (num(get(box11_22020, NM(7), SITE(24611))) - 300.0)); })) || ({ double t38667 = ({ Value t38666 = element(a2_23007, 0.0); Jmin(num(t38666), num(element(e_23008, 0.0))); }); less(Value(t38667), add(right2_22054->v, Value(300.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t38668 = water5_22136->v; !truthy(t38668) ? t38668 : Value(f2610(Value(mid6_23003), land2_22037, world_22021, RG_22033)); }))) {
continue;
}
double turn9_23009 = ((less(({ const Value t38669[] = {Value(double(i32(num(get(b_23001, NM(103), SITE(24612)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t38669, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0); bool tip2_23011 = (!truthy(far8_23006) || equal(n3_22996, Value(4.0)));
double gone_2_23012 = 0.0; double deep__23013 = 0.0;
if (truthy(({ const bool t38670 = !tip2_23011; !t38670 ? Value(t38670) : far8_23006; }))) {
{ double q2_23042 = 7.0; Value was_23043 = Value(0.0);
for (; (q2_23042 >= 1.0); (q2_23042 = (q2_23042 - 1.0))) {
{
Value p__23044 = ({ double t38672 = (num(n3_22996) - 1.0); f2348(Value(t38672), Value((q2_23042 / 8.0)), E2_23005, n3_22996, land2_22037, b_23001, turn9_23009, f3_22040, dz_22032, WX_22078, FRONT4_22169); }); Value v2_23045 = ({ const Value t38673[] = {p__23044}; call(under_2_23002, undefined, t38673, uint32_t(1)); });
if (less(v2_23045, Value(0.0), 2)) {
{
(void)(gone_2_23012 = ((q2_23042 < 7.0) ? (1.0 - (({ double t38675 = q2_23042; (t38675 + (truthy(was_23043) ? ({ double t38674 = (-num(v2_23045)); (t38674 / (num(was_23043) - num(v2_23045))); }) : 0.0)); }) / 8.0)) : 0.0));
break;
}
}
(void)(was_23043 = v2_23045);
(void)(gone_2_23012 = (1.0 - (q2_23042 / 8.0)));
if (truthy(p__23044)) {
(void)(deep__23013 = ({ double t38677 = deep__23013; Jmax(t38677, ({ double t38676 = (4.0 * num(v2_23045)); (t38676 / num(element(p__23044, 2.0))); })); }));
}
}
} }
}
double share9_23014 = 0.0;
if (less(n3_22996, Value((num(lengthOf(G.Z3_2624, SITE(24613))) - 1.0)), 3)) {
{ double q2_23046 = 1.0; double k2_23047 = (num(lengthOf(G.Z3_2624, SITE(24614))) - 1.0);
for (; (q2_23046 < 8.0); (q2_23046 = (q2_23046 + 1.0))) {
{
Value p__23048 = f2348(Value(k2_23047), Value((q2_23046 / 8.0)), E2_23005, n3_22996, land2_22037, b_23001, turn9_23009, f3_22040, dz_22032, WX_22078, FRONT4_22169);
if (!truthy(p__23048)) {
{
(void)(share9_23014 = (share9_23014 + (1.0 / 7.0)));
continue;
}
}
Value X_23049 = add(s2_22042->v, Value((({ double t38679 = (num(element(p__23048, 0.0)) - num(carX_22050->v)); (t38679 * num(add(FRONT4_22169, dz_22032->v))); }) / num(f3_22040->v))));
(void)(share9_23014 = ({ double t38688 = share9_23014; (t38688 + (num(({ const Value t38680[] = {Value((({ double t38687 = (({ Value t38686 = element(p__23048, 1.0); (num(t38686) - f2572(Value(({ Value t38685 = ({ const Value t38681 = world_22021; ({ const Value t38682[] = {X_23049}; invoke(t38681, NM(42), SITE(24615), t38682, uint32_t(1)); }); }); (num(t38685) - num(({ const Value t38683 = land2_22037->v; ({ const Value t38684[] = {X_23049, Value(30.0)}; invoke(t38683, NM(599), SITE(24616), t38684, uint32_t(2)); }); }))); })), FRONT4_22169, yh_22052, H0_22049, f3_22040, dz_22032)); }) * 4.0); (t38687 / num(element(p__23048, 2.0))); }) / 1.5))}; call(G.clamp4_264, undefined, t38680, uint32_t(1)); })) / 7.0)); }));
}
} }
}
double hide__23015 = (less(n3_22996, Value(8.0), 1) ? 0.0 : ({ Value t38691 = ({ const Value t38689[] = {Value(gone_2_23012), Value(0.2), Value(0.4)}; call(G.ease_267, undefined, t38689, uint32_t(3)); }); Jmax(num(t38691), num(({ const Value t38690[] = {Value(deep__23013), Value(1.6), Value(3.6)}; call(G.ease_267, undefined, t38690, uint32_t(3)); }))); })); double over25_23016 = ((tip2_23011 || !truthy(far8_23006)) ? 0.0 : (less(n3_22996, Value(7.0), 0) ? 0.12 : ({ double t38695 = ((1.0 - hide__23015) * num(({ const Value t38692[] = {Value((gone_2_23012 + 0.3)), Value(0.5), Value(0.7)}; call(G.clamp4_264, undefined, t38692, uint32_t(3)); }))); Jmin(t38695, (((({ Value t38693 = get(G.ROCK_2626, NM(103), SITE(24618)); equal(t38693, get(b_23001, NM(103), SITE(24619))); }) && ({ Value t38694 = get(G.ROCK_2626, NM(806), SITE(24620)); equal(t38694, Value((num(n3_22996) - 1.0))); })) && less(get(G.ROCK_2626, NM(125), SITE(24621)), Value(0.0), 1)) ? (0.45 * (1.0 - num(get(G.ROCK_2626, NM(125), SITE(24617))))) : 1.0)); }))); double show__23017 = (1.0 - num(({ const Value t38696[] = {Value(share9_23014), Value(0.25), Value(0.5)}; call(G.ease_267, undefined, t38696, uint32_t(3)); }))); Value at__23018 = Value(function(w2350, "at_", 1, {n3_22996, E2_23005, Value(reinterpret_cast<uint64_t>(land2_22037), 0), b_23001, Value(turn9_23009), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(WX_22078), 0), FRONT4_22169}, 2));
if ((show__23017 < 0.02)) {
continue;
}
Box* from__23019 = box(Value((-over25_23016)));
if (truthy(({ const Value t38699 = ({ const Value t38698 = ({ const Value t38697 = far8_23006; !truthy(t38697) ? t38697 : Value(less(n3_22996, Value(4.0), 1)); }); !truthy(t38698) ? t38698 : Value(less(n3_22996, Value(9.0), 0)); }); !truthy(t38699) ? t38699 : Value(equal(get(G.ROCK_2626, NM(126), SITE(24622)), n3_22996)); }))) {
{

{ double q2_23055 = 11.0;
for (; ((q2_23055 / 16.0) > (-over25_23016)); (q2_23055 = (q2_23055 - 1.0))) {
if (truthy(f2351((q2_23055 / 16.0), at__23018, n3_22996, E2_23005, land2_22037, b_23001, turn9_23009, f3_22040, dz_22032, WX_22078, FRONT4_22169))) {
{
double lo_23056 = (q2_23055 / 16.0); double hi_23057 = (lo_23056 + (1.0 / 16.0));
{ double k2_23058 = 0.0;
for (; (k2_23058 < 6.0); (k2_23058 = (k2_23058 + 1.0))) {
{
double m3_23059 = (({ double t38702 = lo_23056; (t38702 + hi_23057); }) / 2.0);
if (truthy(f2351(m3_23059, at__23018, n3_22996, E2_23005, land2_22037, b_23001, turn9_23009, f3_22040, dz_22032, WX_22078, FRONT4_22169))) {
(void)(lo_23056 = m3_23059);
} else {
(void)(hi_23057 = m3_23059);
}
}
} }
(void)(from__23019->v = Value(hi_23057));
break;
}
}
} }
}
}
(void)({ Value t38704 = G.ROCK_2626; ({ const Value t38703 = get(b_23001, NM(103), SITE(24623)); set(t38704, NM(103), t38703, SITE(24624)); t38703; }); });
(void)({ const Value t38705 = n3_22996; set(G.ROCK_2626, NM(806), t38705, SITE(24625)); t38705; });
(void)({ Value t38707 = G.ROCK_2626; ({ const Value t38706 = from__23019->v; set(t38707, NM(125), t38706, SITE(24626)); t38706; }); });
double hide_23020 = Jmax(hide__23015, num(({ const Value t38708[] = {add(from__23019->v, Value(over25_23016)), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t38708, uint32_t(3)); })));
Value T7_23021 = listed({from__23019->v});
{ double q2_23060 = (-7.0);
for (; (q2_23060 <= 8.0); (q2_23060 = (q2_23060 + 1.0))) {
if (({ double t38710 = (q2_23060 / 8.0); less(Value(t38710), add(element(T7_23021, 0.0), Value(0.02)), 1); })) {
(void)({ const Value t38711 = T7_23021; ({ const Value t38712[] = {Value((q2_23060 / 8.0))}; invoke(t38711, NM(2), SITE(24627), t38712, uint32_t(1)); }); });
}
} }
Value l_23022 = ({ Arr* t38713 = array(3); t38713->push(f2350(Value((num(element(T7_23021, 0.0)) - 0.06)), n3_22996, E2_23005, land2_22037, b_23001, turn9_23009, f3_22040, dz_22032, WX_22078, FRONT4_22169)); spread(t38713, ({ const Value t38714 = T7_23021; ({ const Value t38715[] = {at__23018}; invoke(t38714, NM(16), SITE(24628), t38715, uint32_t(1)); }); })); t38713->push(f2350(Value(1.06), n3_22996, E2_23005, land2_22037, b_23001, turn9_23009, f3_22040, dz_22032, WX_22078, FRONT4_22169)); Value{t38713}; });
(void)({ const Value t38717 = l_23022; const Value t38718 = Value(0.0); Value t38716 = element(t38717, t38718); if (!truthy(t38716)) { t38716 = ({ const Value t38719 = element(l_23022, 1.0); ({ const Value t38720[] = {Value(function(w2353, "", 2, {l_23022}, 2))}; invoke(t38719, NM(16), SITE(24629), t38720, uint32_t(1)); }); }); put(t38717, t38718, t38716); } t38716; });
(void)({ const Value t38722 = l_23022; const Value t38723 = Value((num(lengthOf(l_23022, SITE(24630))) - 1.0)); Value t38721 = element(t38722, t38723); if (!truthy(t38721)) { t38721 = ({ const Value t38724 = element(l_23022, (num(lengthOf(l_23022, SITE(24631))) - 2.0)); ({ const Value t38725[] = {Value(function(w2354, "", 2, {l_23022}, 2))}; invoke(t38724, NM(16), SITE(24632), t38725, uint32_t(1)); }); }); put(t38722, t38723, t38721); } t38721; });

Value was__23024 = get(c2_22019->v, NM(30), SITE(24633));
(void)({ Value t38727 = c2_22019->v; ({ const double t38726 = (num(was__23024) * show__23017); set(t38727, NM(30), Value(t38726), SITE(24634)); t38726; }); });
if (equal(get(get(world_22021, NM(104), SITE(24635)), NM(80), SITE(24636)), TX(56))) {
{
(void)f2355(2.4, 0.3, l_23022, T7_23021, tip2_23011, hide_23020, from__23019, b_23001, n3_22996, c2_22019);
(void)({ Value t38733 = c2_22019->v; ({ const Value t38732 = ({ const Value t38728[] = {({ Value t38731 = f2343(n3_22996, FRONT4_22169); f2592(t38731, f2588(({ const Value t38729 = L5_22077->v; ({ const Value t38730[] = {listed({Value(158.0), Value(155.0), Value(143.0)})}; invoke(t38729, NM(193), SITE(24637), t38730, uint32_t(1)); }); }), Value(0.5), snowy7_22109, white2_22071), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047); })}; call(G.css2_2554, undefined, t38728, uint32_t(1)); }); set(t38733, NM(27), t38732, SITE(24638)); t38732; }); });
(void)({ const Value t38734[] = {Value(function(w2357, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2))}; call(G.plain2_1087, undefined, t38734, uint32_t(1)); });
}
}
(void)f2355(1.0, 0.0, l_23022, T7_23021, tip2_23011, hide_23020, from__23019, b_23001, n3_22996, c2_22019);
(void)({ Value t38749 = c2_22019->v; ({ const Value t38748 = ({ const Value t38735[] = {({ const Value t38736[] = {f2592(f2343(n3_22996, FRONT4_22169), undefined, ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047), (truthy(({ const Value t38742 = WX_22078->v; !truthy(t38742) ? t38742 : Value(less(get(WX_22078->v, NM(1535), SITE(24645)), Value(1.02), 1)); })) ? ({ const Value t38737[] = {({ const Value t38738[] = {get(L5_22077->v, NM(579), SITE(24639)), get(L5_22077->v, NM(49), SITE(24640)), Value(0.2)}; call(G.mixc3_2555, undefined, t38738, uint32_t(3)); }), ({ const Value t38739 = L5_22077->v; ({ const Value t38740[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t38739, NM(193), SITE(24641), t38740, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_22078->v, NM(1535), SITE(24642))) - 1.0)))}; call(G.mixc3_2555, undefined, t38737, uint32_t(3)); }) : ({ const Value t38741[] = {get(L5_22077->v, NM(579), SITE(24643)), get(L5_22077->v, NM(49), SITE(24644)), Value(0.2)}; call(G.mixc3_2555, undefined, t38741, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t38743[] = {Value((num(({ const Value t38747 = ({ Value t38745; t38745 = ({ const Value t38746 = WX_22078->v; if (t38746.none()) goto L38744; get(t38746, NM(1535), SITE(24646)); }); L38744: t38745; }); truthy(t38747) ? t38747 : Value(1.0); })) - 1.0))}; call(G.clamp4_264, undefined, t38743, uint32_t(1)); })))))}; call(G.mixc3_2555, undefined, t38736, uint32_t(3)); })}; call(G.css2_2554, undefined, t38735, uint32_t(1)); }); set(t38749, NM(27), t38748, SITE(24647)); t38748; }); });
(void)({ const Value t38750[] = {Value(function(w2358, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2))}; call(G.plain2_1087, undefined, t38750, uint32_t(1)); });
(void)({ const Value t38751 = was__23024; set(c2_22019->v, NM(30), t38751, SITE(24648)); t38751; });
}
}
return undefined;
}
// footOf2 83661
Value f2363(double n3_23118, double dx_23119, double X_23120, double a2_23121, double b_23122, Box* land2_22037, Box* f3_22040, Value rill_22101) { 
Value R6_23123 = element(get(land2_22037->v, NM(855), SITE(24747)), n3_23118);
double low9_23124 = 1000000000.0;
{ double i_23125 = std::floor(((X_23120 + a2_23121) / dx_23119)); double e_23126 = std::ceil(((X_23120 + b_23122) / dx_23119)); double q2_23127 = Jmax(1.0, std::floor(((e_23126 - i_23125) / 8.0)));
for (; ; (void)(i_23125 = Jmin(e_23126, (i_23125 + q2_23127)))) {
{
Value k2_23128 = ({ const Value t38933 = land2_22037->v; ({ const Value t38934[] = {Value(n3_23118), f3_22040->v, Value(i_23125)}; invoke(t38933, NM(1494), SITE(24748), t38934, uint32_t(3)); }); });
(void)(low9_23124 = ({ double t38937 = low9_23124; Jmin(t38937, num((truthy(element(get(R6_23123, NM(724), SITE(24751)), k2_23128)) ? Value(({ Value t38936 = element(get(R6_23123, NM(140), SITE(24749)), k2_23128); Jmax(num(t38936), num(add(({ const Value t38935 = rill_22101; truthy(t38935) ? t38935 : Value(0.0); }), Value(0.3)))); })) : element(get(R6_23123, NM(140), SITE(24750)), k2_23128)))); }));
if ((i_23125 >= e_23126)) {
return Value(low9_23124);
}
}
} }
return undefined;
}
// function 85345
Value w2473(const Call& c) { (void)c;     Value q2_23959 = c[0]; 
return Value(less(element(q2_23959, 1.0), Value(1.0), 1));
}
// wallY 85599
Value f2504(Value X_24121, Value world_22021) { 
return ({ const Value t41795 = world_22021; ({ const Value t41796[] = {X_24121}; invoke(t41795, NM(42), SITE(26435), t41796, uint32_t(1)); }); });
}
// frost 81937
Value f2588(Value q2_24671, Value a2_24672, Box* snowy7_22109, Box* white2_22071) { Globals& G = *now_; if (missing(a2_24672)) a2_24672 = Value(1.0); 
return (truthy(snowy7_22109->v) ? ({ const Value t43099[] = {q2_24671, snowy7_22109->v, Value(((num(white2_22071->v) * 0.86) * num(a2_24672)))}; call(G.mixc3_2555, undefined, t43099, uint32_t(3)); }) : q2_24671);
}
Value w2588(const Call& c) { (void)c; Box* snowy7_22109 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2588(c[0], c[1], snowy7_22109, white2_22071)); }
// tone3 81939
Value f2592(Value z_24676, Value q2_24677, Box* ground8_22113, Box* L5_22077, Box* airy2_22118, Value st6_22022, Box* here3_22047) { Globals& G = *now_; if (missing(q2_24677)) q2_24677 = ground8_22113->v; 
return ({ const Value t43107[] = {q2_24677, get(L5_22077->v, NM(57), SITE(27227)), Value(f2591(z_24676, airy2_22118, L5_22077, st6_22022, here3_22047))}; call(G.mixc3_2555, undefined, t43107, uint32_t(3)); });
}
Value w2592(const Call& c) { (void)c; Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st6_22022 = c.fn->held_()[3]; Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2592(c[0], c[1], ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047)); }
// function 82540
Value w2631(const Call& c) { (void)c;     Value b_24842 = c[0]; 
return Value(less(get(b_24842, NM(450), SITE(27398)), Value(400.0), 1));
}
// function 86508
Value w2693(const Call& c) { (void)c;   const Value x_25132 = c.fn->held_()[0]; const Value dir_25125 = c.fn->held_()[1]; const Value a2_25163 = c.fn->held_()[2]; const double lean6_25144 = num(c.fn->held_()[3]);  Value b_25164 = c[0]; 
return ({ Value t43666 = add(x_25132, Value((num(dir_25125) * num(a2_25163)))); add(t43666, Value((lean6_25144 * num(b_25164)))); });
}
// function 89566
Value w2755(const Call& c) { (void)c;   const Value x_25493 = c.fn->held_()[0];  const Value t44404 = listOf(c[0]); Value a2_25495 = element(t44404, 0.0); Value r4_25496 = element(t44404, 1.0); 
return listed({Value((num(a2_25495) - num(x_25493))), r4_25496});
}
// relief 89987
Value f2774(Value K2_25611, Value n3_25612, Value z_25613, Value i0_25614, Value N8_25615, Value x02_25616, Value SP_25617, Value Y_25618) { Globals& G = *now_; 
const Value t44645 = K2_25611; needObject(t44645); Value c2_25619 = get(t44645, NM(186), SITE(28331)); Value css12_25620 = get(t44645, NM(555), SITE(28332)); Value mixc18_25621 = get(t44645, NM(556), SITE(28333)); Value L5_25622 = get(t44645, NM(207), SITE(28334)); Value sd_25623 = get(get(K2_25611, NM(500), SITE(28335)), NM(492), SITE(28336)); Value g_25624 = ({ const Value t44646[] = {K2_25611}; call(G.dusk2_2854, undefined, t44646, uint32_t(1)); }); Value air_25625 = ({ const Value t44647 = K2_25611; ({ const Value t44648[] = {z_25613}; invoke(t44647, NM(589), SITE(28337), t44648, uint32_t(1)); }); }); double hard_25626 = ({ double t44652 = ({ double t44650 = ({ double t44649 = (0.3 + (0.7 * num(get(L5_25622, NM(575), SITE(28338))))); (t44649 * (0.35 + (0.65 * num(get(L5_25622, NM(576), SITE(28339)))))); }); double t44651 = (0.75 * num(g_25624)); Jmax(Jmax(t44650, t44651), (0.5 * num(get(L5_25622, NM(576), SITE(28340))))); }); (t44652 * (1.0 - (0.55 * num(air_25625)))); }); Value Rw_25627 = element(get(get(K2_25611, NM(104), SITE(28341)), NM(855), SITE(28342)), n3_25612); Value feet4_25628 = construct(global(NM(679), SITE(28343)), nullptr, uint32_t(0)); Value dark5_25631 = ({ const Value t44653[] = {({ const Value t44654[] = {get(L5_25622, NM(104), SITE(28344)), get(L5_25622, NM(13), SITE(28345)), Value(0.4)}; call(mixc18_25621, undefined, t44654, uint32_t(3)); }), get(L5_25622, NM(579), SITE(28346)), Value((num(air_25625) * 0.6))}; call(mixc18_25621, undefined, t44653, uint32_t(3)); }); Value S44_25632 = Value(array()); Value G22_25633 = Value(array());
if ((hard_25626 < 0.05)) {
return undefined;
}
if (less(g_25624, Value(0.02), 1)) {
{
(void)({ const Value t44655 = c2_25619; invoke(t44655, NM(119), SITE(28347), nullptr, uint32_t(0)); });
{ double i_25640 = (num(N8_25615) - 1.0);
for (; (i_25640 >= 0.0); (i_25640 = (i_25640 - 1.0))) {
(void)({ const Value t44657 = c2_25619; ({ const Value t44658[] = {add(x02_25616, Value((i_25640 * num(SP_25617)))), Value(({ Value t44659 = element(Y_25618, i_25640); Jmax(num(t44659), num(f2776(Value(i_25640), i0_25614, feet4_25628, Rw_25627, K2_25611, n3_25612, z_25613))); }))}; invoke(t44657, NM(276), SITE(28348), t44658, uint32_t(2)); }); });
} }
{ double i_25641 = 0.0;
for (; less(Value(i_25641), N8_25615, 0); (i_25641 = (i_25641 + 1.0))) {
(void)({ const Value t44661 = c2_25619; ({ const Value t44662[] = {add(x02_25616, Value((i_25641 * num(SP_25617)))), element(Y_25618, i_25641)}; invoke(t44661, NM(276), SITE(28349), t44662, uint32_t(2)); }); });
} }
(void)({ const Value t44663 = c2_25619; invoke(t44663, NM(277), SITE(28350), nullptr, uint32_t(0)); });
(void)({ const Value t44666 = ({ const Value t44664[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t44665 = (0.42 * num(g_25624)); (t44665 * (1.0 - (0.4 * num(air_25625)))); }))}; call(css12_25620, undefined, t44664, uint32_t(2)); }); set(c2_25619, NM(27), t44666, SITE(28351)); t44666; });
(void)({ const Value t44667 = c2_25619; invoke(t44667, NM(204), SITE(28352), nullptr, uint32_t(0)); });
}
}
{ double i_25642 = 2.0;
for (; ({ double t44669 = i_25642; (t44669 < (num(N8_25615) - 2.0)); }); (i_25642 = (i_25642 + 1.0))) {
{
if ((({ Value t44670 = f2776(Value(i_25642), i0_25614, feet4_25628, Rw_25627, K2_25611, n3_25612, z_25613); (num(t44670) - num(element(Y_25618, i_25642))); }) < 7.0)) {
continue;
}
if ((((({ Value t44671 = element(Y_25618, i_25642); less(t44671, element(Y_25618, (i_25642 - 1.0)), 0); }) && ({ Value t44672 = element(Y_25618, i_25642); less(t44672, element(Y_25618, (i_25642 + 1.0)), 2); })) && ({ Value t44673 = element(Y_25618, i_25642); less(t44673, Value((num(element(Y_25618, (i_25642 - 2.0))) - 0.5)), 0); })) && ({ Value t44674 = element(Y_25618, i_25642); less(t44674, Value((num(element(Y_25618, (i_25642 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t44675 = S44_25632; ({ const Value t44676[] = {Value(i_25642)}; invoke(t44675, NM(2), SITE(28353), t44676, uint32_t(1)); }); });
} else {
if (({ Value t44679 = ({ const Value t44677[] = {sd_25623, add(Value(1740.0), n3_25612), add(i0_25614, Value(i_25642))}; call(G.hash_268, undefined, t44677, uint32_t(3)); }); less(t44679, Value((0.25 + (0.5 * num(({ const Value t44678[] = {sd_25623, add(Value(1754.0), n3_25612), Value((num(add(i0_25614, Value(i_25642))) / 11.0))}; call(G.noise_269, undefined, t44678, uint32_t(3)); }))))), 0); })) {
(void)({ const Value t44680 = G22_25633; ({ const Value t44681[] = {Value(i_25642)}; invoke(t44680, NM(2), SITE(28354), t44681, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t44682[] = {Value((-num(({ const Value t44683[] = {K2_25611}; call(G.sunSide_1153, undefined, t44683, uint32_t(1)); })))), Value(function(w2777, "", 2, {c2_25619, S44_25632, x02_25616, SP_25617, Y_25618, i0_25614, sd_25623, n3_25612, N8_25615, css12_25620, dark5_25631, Value(hard_25626), G22_25633, feet4_25628, Rw_25627, K2_25611, z_25613}, 2))}; call(G.halves_1154, undefined, t44682, uint32_t(2)); });
(void)({ const Value t44684 = c2_25619; invoke(t44684, NM(119), SITE(28355), nullptr, uint32_t(0)); });
for (Walk t44685(G22_25633); t44685.next();) { Value i_25664 = t44685.now();
{
Value j_25665 = add(i0_25614, i_25664); Value h4_25666 = ({ const Value t44686[] = {sd_25623, add(Value(1753.0), n3_25612), j_25665}; call(G.hash_268, undefined, t44686, uint32_t(3)); }); Value foot8_25667 = f2776(i_25664, i0_25614, feet4_25628, Rw_25627, K2_25611, n3_25612, z_25613);
if (less(h4_25666, Value(0.5), 1)) {
continue;
}
double x_25668 = (num(add(x02_25616, Value((num(i_25664) * num(SP_25617))))) - 3.0); Value y_25669 = ({ Value t44688 = element(Y_25618, i_25664); add(t44688, Value(({ double t44687 = (num(foot8_25667) - num(element(Y_25618, i_25664))); (t44687 * (0.24 + (0.4 * num(h4_25666)))); }))); }); double l_25670 = (5.0 + (12.0 * num(h4_25666)));
(void)({ const Value t44689 = c2_25619; ({ const Value t44690[] = {Value(x_25668), y_25669}; invoke(t44689, NM(326), SITE(28356), t44690, uint32_t(2)); }); });
(void)({ const Value t44691 = c2_25619; ({ const Value t44692[] = {Value((x_25668 + l_25670)), add(y_25669, Value((l_25670 * 0.3)))}; invoke(t44691, NM(276), SITE(28357), t44692, uint32_t(2)); }); });
(void)({ const Value t44693 = c2_25619; ({ const Value t44694[] = {Value((x_25668 + (l_25670 * 0.7))), add(y_25669, Value((l_25670 * 0.5)))}; invoke(t44693, NM(276), SITE(28358), t44694, uint32_t(2)); }); });
(void)({ const Value t44695 = c2_25619; invoke(t44695, NM(277), SITE(28359), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44700 = ({ const Value t44696[] = {({ const Value t44697[] = {get(L5_25622, NM(579), SITE(28360)), ({ const Value t44698 = L5_25622; ({ const Value t44699[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t44698, NM(193), SITE(28361), t44699, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_25625))))}; call(mixc18_25621, undefined, t44697, uint32_t(3)); }), Value((0.24 * hard_25626))}; call(css12_25620, undefined, t44696, uint32_t(2)); }); set(c2_25619, NM(27), t44700, SITE(28362)); t44700; });
(void)({ const Value t44701 = c2_25619; invoke(t44701, NM(204), SITE(28363), nullptr, uint32_t(0)); });
return undefined;
}
// r4 91215
Value f2808(Value n3_25861, Value world_25837, Box* i_25855) { Globals& G = *now_; 
return ({ const Value t45101[] = {get(world_25837, NM(492), SITE(28623)), add(Value(1900.0), n3_25861), i_25855->v}; call(G.hash_268, undefined, t45101, uint32_t(3)); });
}
// r4 92241
Value f2895(double n4_26454, double s2_26444) { Globals& G = *now_; 
return ({ const Value t46412[] = {Value(s2_26444), Value(n4_26454)}; call(G.hash_268, undefined, t46412, uint32_t(2)); });
}
// top3 92905
Value f2909(Value i_26544, Value h4_26545, Value K2_26498, Value D11_26519, double sh4_26520, Value z_26500, double m3_26515, Value sd_26514, Value i0_26501, Value dx_26504) { Globals& G = *now_; 
return ({ Value t46761 = ({ const Value t46756 = K2_26498; ({ const Value t46757[] = {add(add(h4_26545, D11_26519), Value(sh4_26520)), z_26500}; invoke(t46756, NM(593), SITE(29543), t46757, uint32_t(2)); }); }); add(t46761, Value(({ double t46760 = (m3_26515 * ((num(z_26500) * 0.0014) + 3.0)); (t46760 * num(({ const Value t46758[] = {sd_26514, Value((1700.0 + Jmod(double(i32(num(h4_26545)) | i32(0.0)), 61.0))), Value(({ double t46759 = (num(add(i0_26501, i_26544)) * num(dx_26504)); (t46759 / ((num(z_26500) * 0.016) + 14.0)); }))}; call(G.noise_269, undefined, t46758, uint32_t(3)); }))); }))); });
}
// hung2 99952
Value f3049(Value S44_27577, double x_27578, double y_27579, double w_27580, double n3_27581, Value cols3_27582, double h4_27583) { Globals& G = *now_; if (missing(h4_27583)) h4_27583 = 0.8; 
const Value t48795 = S44_27577; needObject(t48795); Value P15_27584 = get(t48795, NM(876), SITE(30807)); Value mat5_27585 = get(t48795, NM(559), SITE(30808)); Value K2_27586 = get(t48795, NM(1195), SITE(30809)); Value i_27587 = get(t48795, NM(495), SITE(30810));
{ double e_27588 = 0.0;
for (; (e_27588 < n3_27581); (e_27588 = (e_27588 + 1.0))) {
{
double a2_27589 = ((x_27578 - (w_27580 / 2.0)) + ((w_27580 * (e_27588 + 0.5)) / n3_27581)); double b_27590 = ((w_27580 / n3_27581) * 0.84); double s2_27591 = ({ double t48800 = (0.03 * std::sin(num(add(Value(({ double t48797 = (num(get(K2_27586, NM(502), SITE(30811))) * 1.4); (t48797 + e_27588); })), i_27587)))); (t48800 * num(({ const Value t48798[] = {Value((num(({ const Value t48799 = get(get(K2_27586, NM(501), SITE(30812)), NM(578), SITE(30813)); truthy(t48799) ? t48799 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp4_264, undefined, t48798, uint32_t(3)); }))); }); double hh_27592 = (h4_27583 * (0.8 + (0.35 * num(({ const Value t48801[] = {i_27587, Value(e_27588), Value(7.0)}; call(G.hash_268, undefined, t48801, uint32_t(3)); })))));
(void)({ const Value t48802 = P15_27584; ({ const Value t48803[] = {listed({listed({Value((a2_27589 - (b_27590 / 2.0))), Value(y_27579)}), listed({Value(((a2_27589 - (b_27590 / 2.0)) + s2_27591)), Value((y_27579 - hh_27592))}), listed({Value(((a2_27589 + (b_27590 / 2.0)) + s2_27591)), Value((y_27579 - hh_27592))}), listed({Value((a2_27589 + (b_27590 / 2.0))), Value(y_27579)})}), ({ const Value t48804[] = {element(cols3_27582, ({ double t48805 = double(i32(num(add(Value((e_27588 * 3.0)), i_27587))) & i32(1023.0)); Jmod(t48805, num(lengthOf(cols3_27582, SITE(30814)))); }))}; call(mat5_27585, undefined, t48804, uint32_t(1)); })}; invoke(t48802, NM(562), SITE(30815), t48803, uint32_t(2)); }); });
}
} }
return undefined;
}
// dress3 102897
Value f3138(Value K2_28278, Value o_28279, Value z_28280, Value H7_28281) { Globals& G = *now_; 
if (!truthy(({ const Value t50252 = G.DRESSED_3243; ({ const Value t50253[] = {get(o_28279, NM(152), SITE(31678))}; invoke(t50252, NM(84), SITE(31679), t50253, uint32_t(1)); }); }))) {
return undefined;
}
Value x_28282 = ({ const Value t50254 = K2_28278; ({ const Value t50255[] = {get(o_28279, NM(103), SITE(31680)), z_28280}; invoke(t50254, NM(592), SITE(31681), t50255, uint32_t(2)); }); }); double m3_28283 = ({ Value t50256 = get(K2_28278, NM(116), SITE(31682)); (num(t50256) / num(add(z_28280, get(K2_28278, NM(587), SITE(31683))))); }); Value y_28284 = ({ const Value t50257 = K2_28278; ({ const Value t50258[] = {({ const Value t50259[] = {get(o_28279, NM(103), SITE(31684))}; call(H7_28281, undefined, t50259, uint32_t(1)); }), z_28280}; invoke(t50257, NM(593), SITE(31685), t50258, uint32_t(2)); }); }); const Value t50260 = K2_28278; needObject(t50260); Value c2_28285 = get(t50260, NM(186), SITE(31686)); Value L5_28286 = get(t50260, NM(207), SITE(31687)); Value time_28287 = get(t50260, NM(502), SITE(31688));
if (((less(x_28282, Value((num(get(get(K2_28278, NM(476), SITE(31689)), NM(7), SITE(31690))) - (9.0 * m3_28283))), 0) || less(x_28282, add(get(K2_28278, NM(595), SITE(31691)), Value((9.0 * m3_28283))), 1)) || (m3_28283 < 4.0))) {
return undefined;
}
double id_28288 = std::fabs(num(({ const Value t50261 = get(o_28279, NM(80), SITE(31692)); !t50261.none() ? t50261 : Value(Jround(num(get(o_28279, NM(103), SITE(31693))))); })));
(void)({ const Value t50262 = c2_28285; invoke(t50262, NM(35), SITE(31694), nullptr, uint32_t(0)); });
(void)({ const Value t50263 = c2_28285; ({ const Value t50264[] = {x_28282, y_28284}; invoke(t50263, NM(187), SITE(31695), t50264, uint32_t(2)); }); });
(void)({ const Value t50265 = c2_28285; ({ const Value t50266[] = {Value((-std::atan((({ Value t50269 = ({ const Value t50267[] = {add(get(o_28279, NM(103), SITE(31696)), Value(1.0))}; call(H7_28281, undefined, t50267, uint32_t(1)); }); (num(t50269) - num(({ const Value t50268[] = {Value((num(get(o_28279, NM(103), SITE(31697))) - 1.0))}; call(H7_28281, undefined, t50268, uint32_t(1)); }))); }) / 2.0))))}; invoke(t50265, NM(279), SITE(31698), t50266, uint32_t(1)); }); });
Value ink2_28290 = ({ const Value t50270 = K2_28278; ({ const Value t50271[] = {get(K2_28278, NM(49), SITE(31699)), Value(0.85)}; invoke(t50270, NM(555), SITE(31700), t50271, uint32_t(2)); }); }); Value P15_28291 = ({ const Value t50272[] = {K2_28278, Value(0.0), Value(0.0), Value(m3_28283), ink2_28290, get(o_28279, NM(370), SITE(31701))}; call(G.pen5_3174, undefined, t50272, uint32_t(6)); }); Value on14_28293 = (truthy(get(o_28279, NM(442), SITE(31703))) ? Value(0.0) : get(L5_28286, NM(65), SITE(31702))); Value n12_28294 = ({ Value t50274 = G.NEON3_3169; element(t50274, ({ Value t50273 = G.COLS3_3170; element(t50273, double(i32((num(f3139(1.0, id_28288)) * 7.0)) | i32(0.0))); })); }); Value n22_28295 = ({ Value t50276 = G.NEON3_3169; element(t50276, ({ Value t50275 = G.COLS3_3170; element(t50275, double(i32((num(f3139(2.0, id_28288)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t50277 = 0.9; set(c2_28285, NM(290), Value(t50277), SITE(31704)); t50277; });

if ((equal(get(o_28279, NM(152), SITE(31705)), TX(2190)) || equal(get(o_28279, NM(152), SITE(31706)), TX(2191)))) {
{
Value A3_28303 = (equal(get(o_28279, NM(152), SITE(31707)), TX(2191)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f3139(3.0, id_28288), Value(0.8), 0) && less(on14_28293, Value(0.15), 1))) {
{
(void)({ double t50279 = (({ Value t50278 = element(A3_28303, 1.0); (num(t50278) - num(element(A3_28303, 0.0))); }) * 0.7); f3141(t50279, n22_28295, (0.7 * num(on14_28293)), c2_28285, K2_28278, m3_28283); });
(void)({ const Value t50280[] = {K2_28278, P15_28291, listed({listed({listed({element(A3_28303, 0.0), element(A3_28303, 2.0)}), listed({element(A3_28303, 1.0), element(A3_28303, 2.0)})})}), n12_28294, Value(1.2), on14_28293}; call(G.tube6_3176, undefined, t50280, uint32_t(6)); });
(void)({ const Value t50281[] = {K2_28278, P15_28291, listed({listed({listed({element(A3_28303, 0.0), element(A3_28303, 3.0)}), listed({element(A3_28303, 1.0), element(A3_28303, 3.0)})})}), n22_28295, Value(1.2), on14_28293}; call(G.tube6_3176, undefined, t50281, uint32_t(6)); });
}
}
if (less(on14_28293, Value(0.15), 1)) {
{ double e_28304 = 0.0;
for (; (e_28304 < 7.0); (e_28304 = (e_28304 + 1.0))) {
{
(void)({ const Value t50288 = ({ const Value t50283 = K2_28278; ({ const Value t50284[] = {({ Value t50287 = G.NEON3_3169; element(t50287, ({ Value t50286 = G.COLS3_3170; element(t50286, Jmod(({ double t50285 = e_28304; (t50285 + std::floor((num(time_28287) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on14_28293)))}; invoke(t50283, NM(555), SITE(31708), t50284, uint32_t(2)); }); }); set(c2_28285, NM(27), t50288, SITE(31709)); t50288; });
(void)({ const Value t50289 = c2_28285; ({ const Value t50290[] = {Value((num(({ const Value t50291 = P15_28291; ({ const Value t50292[] = {({ const Value t50293[] = {element(A3_28303, 0.0), element(A3_28303, 1.0), Value((e_28304 / 6.0))}; call(G.mix3_265, undefined, t50293, uint32_t(3)); })}; invoke(t50291, NM(477), SITE(31710), t50292, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t50294 = P15_28291; ({ const Value t50295[] = {add(element(A3_28303, 2.0), Value(0.1))}; invoke(t50294, NM(560), SITE(31711), t50295, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t50289, NM(46), SITE(31712), t50290, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_28279, NM(152), SITE(31713)), TX(2190))) {
{
(void)({ const Value t50296 = P15_28291; ({ const Value t50297[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t50298 = K2_28278; ({ const Value t50299[] = {({ const Value t50300 = K2_28278; ({ const Value t50301[] = {({ const Value t50302 = L5_28286; ({ const Value t50303[] = {n12_28294}; invoke(t50302, NM(193), SITE(31714), t50303, uint32_t(1)); }); }), G.BLACK12_3166, Value(0.25)}; invoke(t50300, NM(556), SITE(31715), t50301, uint32_t(3)); }); }), Value(0.9)}; invoke(t50298, NM(555), SITE(31716), t50299, uint32_t(2)); }); })}; invoke(t50296, NM(747), SITE(31717), t50297, uint32_t(3)); }); });
if (less(f3139(4.0, id_28288), Value(0.45), 0)) {
{
for (Walk t50304(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t50304.next();) { const Value t50305 = listOf(t50304.now()); Value a2_28305 = element(t50305, 0.0); Value w_28306 = element(t50305, 1.0); Value h4_28307 = element(t50305, 2.0); Value q2_28308 = element(t50305, 3.0);
(void)({ const Value t50306 = P15_28291; ({ const Value t50307[] = {a2_28305, Value(2.34), w_28306, h4_28307, f3140(q2_28308, MISSING, K2_28278)}; invoke(t50306, NM(476), SITE(31718), t50307, uint32_t(5)); }); });
}
(void)({ const Value t50308 = P15_28291; ({ const Value t50309[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t50308, NM(210), SITE(31719), t50309, uint32_t(1)); }); });
}
} else {
if ((less(f3139(5.0, id_28288), Value(0.16), 0) && !truthy(get(o_28279, NM(442), SITE(31720))))) {
for (Walk t50310(listed({Value((-1.6)), Value((-0.7))})); t50310.next();) { Value a2_28309 = t50310.now();
{
(void)({ const Value t50311 = P15_28291; ({ const Value t50312[] = {listed({listed({Value((num(a2_28309) - 0.2)), Value(2.34)}), listed({Value((num(a2_28309) - 0.16)), Value(2.8)}), listed({add(a2_28309, Value(0.16)), Value(2.8)}), listed({add(a2_28309, Value(0.2)), Value(2.34)})}), f3140((less(a2_28309, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K2_28278)}; invoke(t50311, NM(562), SITE(31721), t50312, uint32_t(2)); }); });
(void)({ const Value t50313 = P15_28291; ({ const Value t50314[] = {a2_28309, Value(2.95), Value(0.12), f3140(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28278)}; invoke(t50313, NM(349), SITE(31722), t50314, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_28279, NM(152), SITE(31723)), TX(2192))) {
{
(void)({ const Value t50315 = P15_28291; ({ const Value t50316[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f3140(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K2_28278), Value(Jmax(1.2, (0.1 * m3_28283)))}; invoke(t50315, NM(210), SITE(31724), t50316, uint32_t(3)); }); });
(void)({ const Value t50317 = P15_28291; ({ const Value t50318[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f3140(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K2_28278)}; invoke(t50317, NM(476), SITE(31725), t50318, uint32_t(5)); }); });
if ((less(f3139(1.0, id_28288), Value(0.4), 0) && !truthy(get(o_28279, NM(172), SITE(31726))))) {
{
(void)({ const Value t50319 = P15_28291; ({ const Value t50320[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f3140(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K2_28278), Value(Jmax(2.0, (0.2 * m3_28283)))}; invoke(t50319, NM(210), SITE(31727), t50320, uint32_t(3)); }); });
(void)({ const Value t50321 = P15_28291; ({ const Value t50322[] = {Value((-2.82)), Value(2.02), Value(0.12), f3140(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28278)}; invoke(t50321, NM(349), SITE(31728), t50322, uint32_t(4)); }); });
(void)({ const Value t50323 = P15_28291; ({ const Value t50324[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f3140(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28278), Value(Jmax(1.2, (0.09 * m3_28283)))}; invoke(t50323, NM(210), SITE(31729), t50324, uint32_t(3)); }); });
}
}
if (less(f3139(2.0, id_28288), Value(0.45), 0)) {
{ double e_28310 = 0.0;
for (; (e_28310 < 3.0); (e_28310 = (e_28310 + 1.0))) {
(void)({ const Value t50326 = P15_28291; ({ const Value t50327[] = {Value(((-2.3) + (e_28310 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t50328[] = {Value(id_28288), Value(e_28310)}; call(G.hash_268, undefined, t50328, uint32_t(2)); }))))), f3140(({ Value t50329 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t50329, e_28310); }), MISSING, K2_28278)}; invoke(t50326, NM(476), SITE(31730), t50327, uint32_t(5)); }); });
} }
}
if (less(on14_28293, Value(0.15), 1)) {
{
(void)({ const Value t50330[] = {K2_28278, P15_28291, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n12_28294, Value(1.2), on14_28293}; call(G.tube6_3176, undefined, t50330, uint32_t(6)); });
(void)({ const Value t50333 = ({ const Value t50331 = K2_28278; ({ const Value t50332[] = {G.WARM15_3165, Value((0.2 * num(on14_28293)))}; invoke(t50331, NM(555), SITE(31731), t50332, uint32_t(2)); }); }); set(c2_28285, NM(27), t50333, SITE(31732)); t50333; });
(void)({ const Value t50334 = c2_28285; ({ const Value t50335[] = {Value(({ Value t50340 = ({ const Value t50336 = P15_28291; ({ const Value t50337[] = {Value((-2.5))}; invoke(t50336, NM(477), SITE(31733), t50337, uint32_t(1)); }); }); Jmin(num(t50340), num(({ const Value t50338 = P15_28291; ({ const Value t50339[] = {Value((-0.6))}; invoke(t50338, NM(477), SITE(31734), t50339, uint32_t(1)); }); }))); })), ({ const Value t50341 = P15_28291; ({ const Value t50342[] = {Value(2.05)}; invoke(t50341, NM(560), SITE(31735), t50342, uint32_t(1)); }); }), Value((1.9 * m3_28283)), Value(m3_28283)}; invoke(t50334, NM(46), SITE(31736), t50335, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_28279, NM(152), SITE(31737)), TX(175))) {
{
Value A3_28311 = (equal(get(o_28279, NM(148), SITE(31739)), TX(307)) ? null : (equal(get(o_28279, NM(148), SITE(31738)), TX(2193)) ? listed({Value((-1.84)), Value(0.54), Value(1.86)}) : listed({Value((-1.52)), Value(0.86), Value(1.74)})));
if (truthy(A3_28311)) {
{ double e_28312 = 0.0;
for (; (e_28312 < 9.0); (e_28312 = (e_28312 + 1.0))) {
(void)({ const Value t50344 = P15_28291; ({ const Value t50345[] = {({ Value t50348 = element(A3_28311, 0.0); add(t50348, Value((({ double t50347 = (e_28312 + 0.5); (t50347 * ({ Value t50346 = element(A3_28311, 1.0); (num(t50346) - num(element(A3_28311, 0.0))); })); }) / 9.0))); }), element(A3_28311, 2.0), Value(((0.5 * ({ Value t50349 = element(A3_28311, 1.0); (num(t50349) - num(element(A3_28311, 0.0))); })) / 9.0)), f3140(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K2_28278), Value(false)}; invoke(t50344, NM(349), SITE(31740), t50345, uint32_t(5)); }); });
} }
}
if (truthy(({ const bool t50350 = less(on14_28293, Value(0.15), 1); !t50350 ? Value(t50350) : A3_28311; }))) {
{
(void)({ const Value t50351[] = {K2_28278, P15_28291, listed({listed({listed({element(A3_28311, 0.0), add(element(A3_28311, 2.0), Value(0.16))}), listed({element(A3_28311, 1.0), add(element(A3_28311, 2.0), Value(0.16))})})}), n12_28294, Value(1.2), on14_28293}; call(G.tube6_3176, undefined, t50351, uint32_t(6)); });
(void)f3141(2.2, n22_28295, (0.6 * num(on14_28293)), c2_28285, K2_28278, m3_28283);
}
}
}
} else {
if (equal(get(o_28279, NM(152), SITE(31741)), TX(2194))) {
{
Value q1_28313 = ({ Value t50352 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t50352, double(i32((num(f3139(1.0, id_28288)) * 4.0)) | i32(0.0))); });
(void)({ const Value t50353 = P15_28291; ({ const Value t50354[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f3140(q1_28313, 0.15, K2_28278), Value(Jmax(1.2, (0.13 * m3_28283)))}; invoke(t50353, NM(210), SITE(31742), t50354, uint32_t(3)); }); });
{ double e_28314 = 0.0;
for (; (e_28314 < 5.0); (e_28314 = (e_28314 + 1.0))) {
{
double a2_28315 = ((-3.6) + (e_28314 * 1.2));
(void)({ const Value t50356 = P15_28291; ({ const Value t50357[] = {listed({listed({Value((a2_28315 - 0.34)), Value(1.78)}), listed({Value(a2_28315), Value(2.16)}), listed({Value((a2_28315 + 0.34)), Value(1.78)}), listed({Value(a2_28315), Value(1.4)})}), f3140(({ Value t50358 = G.FRUIT3_3236; element(t50358, Jmod((id_28288 + e_28314), 5.0)); }), 0.15, K2_28278), Value(false)}; invoke(t50356, NM(562), SITE(31743), t50357, uint32_t(3)); }); });
if ((m3_28283 > 8.0)) {
(void)({ const Value t50359 = P15_28291; ({ const Value t50360[] = {Value(a2_28315), Value(1.78), Value(0.1), f3140(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K2_28278), Value(false)}; invoke(t50359, NM(349), SITE(31744), t50360, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t50361 = P15_28291; ({ const Value t50362[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f3140(q1_28313, 0.15, K2_28278)}; invoke(t50361, NM(476), SITE(31745), t50362, uint32_t(5)); }); });
if (less(on14_28293, Value(0.15), 1)) {
{ double e_28316 = 0.0;
for (; (e_28316 < 5.0); (e_28316 = (e_28316 + 1.0))) {
{
(void)({ const Value t50367 = ({ const Value t50364 = K2_28278; ({ const Value t50365[] = {({ Value t50366 = listed({get(G.NEON3_3169, NM(1107), SITE(31746)), get(G.NEON3_3169, NM(24), SITE(31747)), get(G.NEON3_3169, NM(97), SITE(31748))}); element(t50366, Jmod(e_28316, 3.0)); }), on14_28293}; invoke(t50364, NM(555), SITE(31749), t50365, uint32_t(2)); }); }); set(c2_28285, NM(27), t50367, SITE(31750)); t50367; });
(void)({ const Value t50368 = c2_28285; ({ const Value t50369[] = {Value((num(({ const Value t50370 = P15_28291; ({ const Value t50371[] = {Value((2.4 + (e_28316 * 0.26)))}; invoke(t50370, NM(477), SITE(31751), t50371, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t50372 = P15_28291; ({ const Value t50373[] = {Value(3.02)}; invoke(t50372, NM(560), SITE(31752), t50373, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t50368, NM(46), SITE(31753), t50369, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_28279, NM(172), SITE(31754))) && !truthy(get(o_28279, NM(442), SITE(31755))))) {
{
Value k_28317 = f3139(6.0, id_28288); Value l_28318 = (truthy(get(o_28279, NM(1685), SITE(31756))) ? null : ({ const Value t50374[] = {Value(id_28288)}; call(G.loadOf_391, undefined, t50374, uint32_t(1)); }));
if (equal(l_28318, TX(93))) {
{
(void)({ const Value t50375 = P15_28291; ({ const Value t50376[] = {Value((-0.44)), Value(1.46), Value(0.13), f3140(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K2_28278), Value(true)}; invoke(t50375, NM(349), SITE(31757), t50376, uint32_t(5)); }); });
(void)({ const Value t50377 = P15_28291; ({ const Value t50378[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f3140((less(f3139(7.0, id_28288), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K2_28278)}; invoke(t50377, NM(562), SITE(31758), t50378, uint32_t(2)); }); });
(void)({ const Value t50379 = P15_28291; ({ const Value t50380[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f3140(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K2_28278)}; invoke(t50379, NM(562), SITE(31759), t50380, uint32_t(2)); }); });
(void)({ const Value t50381 = P15_28291; ({ const Value t50382[] = {Value(0.34), Value(1.24), Value(0.11), f3140(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K2_28278), Value(true)}; invoke(t50381, NM(349), SITE(31760), t50382, uint32_t(5)); }); });
(void)({ const Value t50383 = P15_28291; ({ const Value t50384[] = {Value((-0.2)), Value(1.3), Value(0.1), f3140(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K2_28278), Value(true)}; invoke(t50383, NM(349), SITE(31761), t50384, uint32_t(5)); }); });
}
} else {
if (equal(l_28318, TX(71))) {
for (Walk t50385(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t50385.next();) { const Value t50386 = listOf(t50385.now()); Value a2_28319 = element(t50386, 0.0); Value b_28320 = element(t50386, 1.0); Value w_28321 = element(t50386, 2.0); Value h4_28322 = element(t50386, 3.0); Value q2_28323 = element(t50386, 4.0);
{
(void)({ const Value t50387 = P15_28291; ({ const Value t50388[] = {a2_28319, b_28320, w_28321, h4_28322, f3140(q2_28323, MISSING, K2_28278)}; invoke(t50387, NM(476), SITE(31762), t50388, uint32_t(5)); }); });
(void)({ const Value t50389 = P15_28291; ({ const Value t50390[] = {listed({listed({listed({add(a2_28319, Value((num(w_28321) / 2.0))), b_28320}), listed({add(a2_28319, Value((num(w_28321) / 2.0))), add(b_28320, h4_28322)})})}), ({ const Value t50391 = K2_28278; ({ const Value t50392[] = {G.BLACK12_3166, Value(0.4)}; invoke(t50391, NM(555), SITE(31763), t50392, uint32_t(2)); }); }), Value(0.7)}; invoke(t50389, NM(210), SITE(31764), t50390, uint32_t(3)); }); });
}
}
} else {
if (equal(l_28318, TX(77))) {
{
(void)({ const Value t50393 = P15_28291; ({ const Value t50394[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f3140(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K2_28278)}; invoke(t50393, NM(476), SITE(31765), t50394, uint32_t(5)); }); });
(void)({ const Value t50395 = P15_28291; ({ const Value t50396[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t50397 = K2_28278; ({ const Value t50398[] = {G.BLACK12_3166, Value(0.5)}; invoke(t50397, NM(555), SITE(31766), t50398, uint32_t(2)); }); }), Value(0.8)}; invoke(t50395, NM(210), SITE(31767), t50396, uint32_t(3)); }); });
}
} else {
if (equal(l_28318, TX(81))) {
{
(void)({ const Value t50399 = P15_28291; ({ const Value t50400[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f3140(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K2_28278)}; invoke(t50399, NM(476), SITE(31768), t50400, uint32_t(5)); }); });
(void)({ const Value t50401 = P15_28291; ({ const Value t50402[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f3140(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K2_28278)}; invoke(t50401, NM(747), SITE(31769), t50402, uint32_t(2)); }); });
(void)({ const Value t50403 = P15_28291; ({ const Value t50404[] = {({ const Value t50405 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t50406[] = {Value(function(w3142, "", 1, {}, 2))}; invoke(t50405, NM(16), SITE(31770), t50406, uint32_t(1)); }); }), f3140(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K2_28278), Value(1.0)}; invoke(t50403, NM(210), SITE(31771), t50404, uint32_t(3)); }); });
}
} else {
if (equal(l_28318, TX(87))) {
{
Value l2_28326 = Value(array());
{ double e_28328 = 0.0;
for (; (e_28328 < 15.0); (e_28328 = (e_28328 + 1.0))) {
{
const Value t50408 = listOf(f3143(e_28328, id_28288, time_28287)); Value a2_28329 = element(t50408, 0.0); Value b_28330 = element(t50408, 1.0);
(void)({ const Value t50409 = l2_28326; ({ const Value t50410[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_28329, Value((num(b_28330) - 0.16))})})}; invoke(t50409, NM(2), SITE(31772), t50410, uint32_t(1)); }); });
}
} }
(void)({ const Value t50411 = P15_28291; ({ const Value t50412[] = {l2_28326, ink2_28290, Value(0.5)}; invoke(t50411, NM(210), SITE(31773), t50412, uint32_t(3)); }); });
{ double e_28331 = 0.0;
for (; (e_28331 < 15.0); (e_28331 = (e_28331 + 1.0))) {
{
const Value t50414 = listOf(f3143(e_28331, id_28288, time_28287)); Value a2_28332 = element(t50414, 0.0); Value b_28333 = element(t50414, 1.0);
(void)({ const Value t50415 = P15_28291; ({ const Value t50416[] = {a2_28332, b_28333, Value(0.19), ({ const Value t50417 = K2_28278; ({ const Value t50418[] = {({ const Value t50419 = K2_28278; ({ const Value t50420[] = {({ const Value t50421 = L5_28286; ({ const Value t50422[] = {({ Value t50424 = G.NEON3_3169; element(t50424, ({ Value t50423 = G.COLS3_3170; element(t50423, Jmod(e_28331, 7.0)); })); })}; invoke(t50421, NM(193), SITE(31774), t50422, uint32_t(1)); }); }), G.BLACK12_3166, Value(0.1)}; invoke(t50419, NM(556), SITE(31775), t50420, uint32_t(3)); }); }), Value(0.95)}; invoke(t50417, NM(555), SITE(31776), t50418, uint32_t(2)); }); }), Value(true)}; invoke(t50415, NM(349), SITE(31777), t50416, uint32_t(5)); }); });
}
} }
}
} else {
if (equal(l_28318, TX(84))) {
{

(void)({ const Value t50425 = P15_28291; ({ const Value t50426[] = {f3144(1.0, 13.0, id_28288), f3140(listed({Value(112.0), Value(142.0), Value(76.0)}), 0.15, K2_28278), Value(true)}; invoke(t50425, NM(562), SITE(31778), t50426, uint32_t(3)); }); });
{ double e_28341 = 0.0;
for (; (e_28341 < 11.0); (e_28341 = (e_28341 + 1.0))) {
{
double a2_28342 = ((-1.2) + (0.088 * e_28341)); double b_28343 = ({ double t50429 = (truthy(double(i32(e_28341) & i32(1.0))) ? 1.24 : 0.98); (t50429 + (0.1 * num(({ const Value t50428[] = {Value(id_28288), Value(e_28341), Value(6.0)}; call(G.hash_268, undefined, t50428, uint32_t(3)); })))); }); double t_28344 = (0.3 * (a2_28342 + 0.76));
(void)({ const Value t50430 = P15_28291; ({ const Value t50431[] = {listed({listed({Value((a2_28342 - 0.06)), Value(b_28343)}), listed({Value(((a2_28342 - 0.05) + t_28344)), Value((b_28343 + 0.24))}), listed({Value(((a2_28342 + 0.08) + t_28344)), Value((b_28343 + 0.25))}), listed({Value((a2_28342 + 0.06)), Value(b_28343)})}), f3140((truthy(Jmod(e_28341, 3.0)) ? listed({Value(134.0), Value(162.0), Value(92.0)}) : listed({Value(98.0), Value(126.0), Value(66.0)})), 0.15, K2_28278), Value(false)}; invoke(t50430, NM(562), SITE(31779), t50431, uint32_t(3)); }); });
if (!(Jmod(e_28341, 3.0) == 1.0)) {
(void)({ const Value t50432 = P15_28291; ({ const Value t50433[] = {Value(((a2_28342 + 0.02) + t_28344)), Value((b_28343 + 0.26)), Value(0.055), f3140(listed({Value(214.0), Value(112.0), Value(122.0)}), 0.1, K2_28278), Value(false)}; invoke(t50432, NM(349), SITE(31780), t50433, uint32_t(5)); }); });
}
}
} }
}
} else {
if (truthy(get(o_28279, NM(297), SITE(31781)))) {
(void)({ const Value t50434[] = {K2_28278, ({ const Value t50435 = P15_28291; ({ const Value t50436[] = {Value((-0.1))}; invoke(t50435, NM(477), SITE(31782), t50436, uint32_t(1)); }); }), Value(0.0), Value(m3_28283), Value(1.59), Value(0.25), Value(30.0)}; call(G.hat2_3224, undefined, t50434, uint32_t(7)); });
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
}
}
}
(void)({ const Value t50437 = c2_28285; invoke(t50437, NM(40), SITE(31783), nullptr, uint32_t(0)); });
return undefined;
}
Value w3138(const Call& c) { (void)c;  return Value(f3138(c[0], c[1], c[2], c[3])); }
// function 103796
Value w3193(const Call& c) { Globals& G = *now_; (void)c;   const double i_28769 = num(c.fn->held_()[0]);  Value K3_28830 = c[0]; Value P16_28831 = c[1]; 
const Value t51580 = K3_28830; needObject(t51580); Value c3_28832 = get(t51580, NM(186), SITE(32363)); Value L6_28833 = get(t51580, NM(207), SITE(32364)); Value time_28834 = get(t51580, NM(502), SITE(32365)); double T6_28835 = ((num(time_28834) / 6.0) + i_28769); double k_28836 = Jmod((Jmod(std::floor(T6_28835), 3.0) + 3.0), 3.0); double v_28837 = (T6_28835 - std::floor(T6_28835)); Value q2_28838 = ({ Value t51581 = G.NEON3_3169; element(t51581, element(G.COLS3_3170, Jmod(double(i32(i_28769) & i32(255.0)), 7.0))); }); Value q22_28839 = ({ Value t51582 = G.NEON3_3169; element(t51582, element(G.COLS3_3170, Jmod(double(i32((i_28769 + 2.0)) & i32(255.0)), 7.0))); }); double on14_28840 = (0.4 + (0.6 * num(get(L6_28833, NM(65), SITE(32366)))));
(void)({ const Value t51583 = c3_28832; invoke(t51583, NM(35), SITE(32367), nullptr, uint32_t(0)); });
(void)({ const Value t51584 = c3_28832; invoke(t51584, NM(119), SITE(32368), nullptr, uint32_t(0)); });
(void)({ const Value t51585 = c3_28832; ({ const Value t51586[] = {({ const Value t51587 = P16_28831; ({ const Value t51588[] = {Value(0.9)}; invoke(t51587, NM(477), SITE(32369), t51588, uint32_t(1)); }); }), ({ const Value t51589 = P16_28831; ({ const Value t51590[] = {Value(18.7)}; invoke(t51589, NM(560), SITE(32370), t51590, uint32_t(1)); }); }), Value((9.8 * num(get(P16_28831, NM(302), SITE(32371))))), Value((12.4 * num(get(P16_28831, NM(302), SITE(32372)))))}; invoke(t51585, NM(120), SITE(32373), t51586, uint32_t(4)); }); });
(void)({ const Value t51591 = c3_28832; invoke(t51591, NM(121), SITE(32374), nullptr, uint32_t(0)); });
(void)({ const Value t51592 = P16_28831; ({ const Value t51593[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t51594 = K3_28830; ({ const Value t51595[] = {({ const Value t51596 = K3_28830; ({ const Value t51597[] = {G.BLACK13_3252, q2_28838, Value((0.3 * on14_28840))}; invoke(t51596, NM(556), SITE(32375), t51597, uint32_t(3)); }); })}; invoke(t51594, NM(555), SITE(32376), t51595, uint32_t(1)); }); }), Value(false)}; invoke(t51592, NM(476), SITE(32377), t51593, uint32_t(6)); }); });
if ((k_28836 == 0.0)) {
{ double e_28841 = 0.0;
for (; (e_28841 < 7.0); (e_28841 = (e_28841 + 1.0))) {
(void)({ const Value t51599 = P16_28831; ({ const Value t51600[] = {Value((1.6 + (e_28841 * 1.4))), Value((6.3 + Jmod(((v_28837 * 14.0) + (e_28841 * 5.3)), 14.0))), Value(0.8), ({ const Value t51601 = K3_28830; ({ const Value t51602[] = {(truthy(double(i32(e_28841) & i32(1.0))) ? q2_28838 : q22_28839), Value((0.8 * on14_28840))}; invoke(t51601, NM(555), SITE(32378), t51602, uint32_t(2)); }); }), Value(false)}; invoke(t51599, NM(349), SITE(32379), t51600, uint32_t(5)); }); });
} }
} else {
if ((k_28836 == 1.0)) {
{ double e_28842 = 0.0;
for (; (e_28842 < 5.0); (e_28842 = (e_28842 + 1.0))) {
(void)({ const Value t51604 = P16_28831; ({ const Value t51605[] = {listed({listed({Value((((-6.0) + (v_28837 * 8.0)) + (e_28842 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_28837 * 8.0)) + (e_28842 * 4.0))), Value(18.7)}), listed({Value(((v_28837 * 8.0) + (e_28842 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_28837 * 8.0)) + (e_28842 * 4.0))), Value(6.3)})}), ({ const Value t51606 = K3_28830; ({ const Value t51607[] = {q22_28839, Value((0.5 * on14_28840))}; invoke(t51606, NM(555), SITE(32380), t51607, uint32_t(2)); }); }), Value(false)}; invoke(t51604, NM(562), SITE(32381), t51605, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t51608 = P16_28831; ({ const Value t51609[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_28837))), null, Value(true)}; invoke(t51608, NM(349), SITE(32382), t51609, uint32_t(5)); }); });
(void)({ const Value t51610 = P16_28831; ({ const Value t51611[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_28837) - 1.0))))), ({ const Value t51612 = K3_28830; ({ const Value t51613[] = {q2_28838, Value((0.8 * on14_28840))}; invoke(t51612, NM(555), SITE(32383), t51613, uint32_t(2)); }); }), Value(false)}; invoke(t51610, NM(349), SITE(32384), t51611, uint32_t(5)); }); });
(void)({ const Value t51614 = P16_28831; ({ const Value t51615[] = {TX(2205), Value(5.8), Value(11.4), Value(2.4), ({ const Value t51616 = K3_28830; ({ const Value t51617[] = {G.WHITE15_3250, Value(on14_28840)}; invoke(t51616, NM(555), SITE(32385), t51617, uint32_t(2)); }); })}; invoke(t51614, NM(39), SITE(32386), t51615, uint32_t(5)); }); });
}
}
}
(void)({ const Value t51618 = c3_28832; invoke(t51618, NM(40), SITE(32387), nullptr, uint32_t(0)); });
(void)({ const Value t51619[] = {K3_28830, ({ const Value t51620 = P16_28831; ({ const Value t51621[] = {Value(5.8)}; invoke(t51620, NM(477), SITE(32388), t51621, uint32_t(1)); }); }), ({ const Value t51622 = P16_28831; ({ const Value t51623[] = {Value(12.4)}; invoke(t51622, NM(560), SITE(32389), t51623, uint32_t(1)); }); }), Value((11.0 * num(get(P16_28831, NM(302), SITE(32390))))), q2_28838, Value((0.3 * num(get(L6_28833, NM(65), SITE(32391)))))}; call(G.glow3_3175, undefined, t51619, uint32_t(6)); });
return undefined;
}
// function 103877
Value w3199(const Call& c) { (void)c;   const Value c2_28855 = c.fn->held_()[0]; const Value PX_28859 = c.fn->held_()[1]; const double z_28864 = num(c.fn->held_()[2]); const double m3_28865 = num(c.fn->held_()[3]); const Value PY_28860 = c.fn->held_()[4]; const Value world_28858 = c.fn->held_()[5];  Value X_28901 = c[0]; Value i_28902 = c[1]; 
return ({ const Value t51753 = c2_28855; const Value t51754 = element(t51753, (truthy(i_28902) ? TX(257) : TX(258))); ({ const Value t51755[] = {({ const Value t51756[] = {X_28901, Value(z_28864)}; call(PX_28859, undefined, t51756, uint32_t(2)); }), Value((f3198(X_28901, PY_28860, world_28858, z_28864, m3_28865) - (1.1 * m3_28865)))}; call(t51754, t51753, t51755, uint32_t(2)); }); });
}
// either3 105286
Value f3225(Value k_29127, Value A3_29124, Value B14_29125) { 
return ({ const Value t52071 = element(A3_29124, k_29127); truthy(t52071) ? t52071 : element(B14_29125, k_29127); });
}
// lobby 113891
Value f3364(Value K2_30452, Value i_30453, Value X_30454, Value m3_30455) { Globals& G = *now_; 
Value mat5_30457 = ({ const Value t55046[] = {K2_30452}; call(G.near6_3171, undefined, t55046, uint32_t(1)); }); Value P15_30458 = ({ const Value t55047[] = {K2_30452, ({ const Value t55048 = K2_30452; ({ const Value t55049[] = {X_30454, Value(60.0)}; invoke(t55048, NM(592), SITE(34242), t55049, uint32_t(2)); }); }), add(({ const Value t55050 = K2_30452; ({ const Value t55051[] = {({ const Value t55052 = get(K2_30452, NM(500), SITE(34243)); ({ const Value t55053[] = {add(X_30454, Value(24.0))}; invoke(t55052, NM(42), SITE(34244), t55053, uint32_t(1)); }); }), Value(60.0)}; invoke(t55050, NM(593), SITE(34245), t55051, uint32_t(2)); }); }), Value(1.0)), m3_30455, ({ const Value t55054 = K2_30452; ({ const Value t55055[] = {get(K2_30452, NM(49), SITE(34246)), Value(0.7)}; invoke(t55054, NM(555), SITE(34247), t55055, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t55047, uint32_t(5)); }); const Value t55056 = K2_30452; needObject(t55056); Value L5_30459 = get(t55056, NM(207), SITE(34248));
(void)({ const double t55057 = 0.9; set(get(K2_30452, NM(186), SITE(34249)), NM(290), Value(t55057), SITE(34250)); t55057; });
double w_30460 = 34.0; Value lit8_30461 = ({ const Value t55058 = L5_30459; ({ const Value t55059[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t55058, NM(220), SITE(34251), t55059, uint32_t(4)); }); });
(void)({ const Value t55060 = P15_30458; ({ const Value t55061[] = {Value(4.0), Value(0.0), Value(w_30460), Value(6.4), ({ const Value t55062[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_30457, undefined, t55062, uint32_t(1)); })}; invoke(t55060, NM(476), SITE(34252), t55061, uint32_t(5)); }); });
(void)({ const Value t55063 = P15_30458; ({ const Value t55064[] = {Value(5.4), Value(0.3), Value((w_30460 - 2.8)), Value(4.8), ({ const Value t55065 = K2_30452; ({ const Value t55066[] = {({ const Value t55067 = K2_30452; ({ const Value t55068[] = {({ const Value t55069 = L5_30459; ({ const Value t55070[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t55069, NM(193), SITE(34253), t55070, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit8_30461)))}; invoke(t55067, NM(556), SITE(34254), t55068, uint32_t(3)); }); })}; invoke(t55065, NM(555), SITE(34255), t55066, uint32_t(1)); }); })}; invoke(t55063, NM(476), SITE(34256), t55064, uint32_t(5)); }); });
(void)f615(K2_30452, P15_30458, Value(5.4), 0.3, (w_30460 - 2.8), 4.8, i_30453, lit8_30461);
(void)({ const Value t55071 = P15_30458; ({ const Value t55072[] = {({ const Value t55073 = global(NM(122), SITE(34257)); ({ const Value t55074[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3366, "", 2, {}, 2))}; invoke(t55073, NM(123), SITE(34258), t55074, uint32_t(2)); }); }), ({ const Value t55075[] = {G.CREAM6_3537}; call(mat5_30457, undefined, t55075, uint32_t(1)); }), Value(1.1)}; invoke(t55071, NM(210), SITE(34259), t55072, uint32_t(3)); }); });
(void)({ const Value t55076 = P15_30458; ({ const Value t55077[] = {Value(2.6), Value(6.2), Value((w_30460 + 2.8)), Value(0.8), ({ const Value t55078[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_30457, undefined, t55078, uint32_t(1)); })}; invoke(t55076, NM(476), SITE(34260), t55077, uint32_t(5)); }); });
(void)({ const Value t55079 = P15_30458; ({ const Value t55080[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t55081[] = {({ Value t55082 = G.SHADE_3417; element(t55082, double(i32((num(f3365(1.0, K2_30452, i_30453)) * 6.0)) | i32(0.0))); })}; call(mat5_30457, undefined, t55081, uint32_t(1)); })}; invoke(t55079, NM(562), SITE(34261), t55080, uint32_t(2)); }); });
(void)({ const Value t55083 = P15_30458; ({ const Value t55084[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t55085[] = {G.CREAM6_3537}; call(mat5_30457, undefined, t55085, uint32_t(1)); }), Value(2.0)}; invoke(t55083, NM(210), SITE(34262), t55084, uint32_t(3)); }); });
Value t_30462 = ({ Value t55086 = G.RESORTS_3550; element(t55086, Jmod((double(i32(num(i_30453)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_30466 = ({ Value t55088 = G.NEON3_3169; element(t55088, ({ Value t55087 = listed({TX(2253), TX(2255), TX(2180), TX(2254)}); element(t55087, double(i32((num(f3365(2.0, K2_30452, i_30453)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t55089[] = {K2_30452, P15_30458, t_30462, Value(21.0), Value(7.4), Value(1.5), ({ const Value t55090 = K2_30452; ({ const Value t55091[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_30466, ({ const Value t55092[] = {get(L5_30459, NM(65), SITE(34263)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t55092, uint32_t(3)); })}; invoke(t55090, NM(556), SITE(34264), t55091, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_3177, undefined, t55089, uint32_t(8)); });
}
for (Walk t55093(listed({Value(2.0), Value(40.0), Value(43.4)})); t55093.next();) { Value a2_30467 = t55093.now();
(void)({ double t55096 = (9.0 + (4.0 * num(({ const Value t55094[] = {i_30453, Value(double(i32(num(a2_30467)) | i32(0.0)))}; call(G.hash_268, undefined, t55094, uint32_t(2)); })))); double t55097 = double(i32(num(add(Value((num(i_30453) * 3.0)), a2_30467))) & i32(1023.0)); f3284(K2_30452, P15_30458, a2_30467, Value(t55096), Value(t55097), ({ const Value t55095[] = {G.LEAF3_3536}; call(mat5_30457, undefined, t55095, uint32_t(1)); }), TX(2240)); });
}
{ double e_30468 = 0.0;
for (; (e_30468 < 5.0); (e_30468 = (e_30468 + 1.0))) {
(void)({ const Value t55099 = P15_30458; ({ const Value t55100[] = {Value((39.6 + (e_30468 * 1.5))), Value(0.5), Value(0.85), ({ const Value t55101[] = {(truthy(double(i32(e_30468) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_30457, undefined, t55101, uint32_t(1)); }), Value(false)}; invoke(t55099, NM(349), SITE(34265), t55100, uint32_t(5)); }); });
} }
for (Walk t55102(listed({listed({Value(7.0), ({ Value t55104 = listed({TX(265), TX(139), TX(265), TX(186)}); element(t55104, double(i32((num(f3365(3.0, K2_30452, i_30453)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t55105 = listed({TX(186), TX(265), TX(139)}); element(t55105, double(i32((num(f3365(4.0, K2_30452, i_30453)) * 3.0)) | i32(0.0))); })})})); t55102.next();) { const Value t55103 = listOf(t55102.now()); Value a2_30469 = element(t55103, 0.0); Value k_30470 = element(t55103, 1.0);
(void)({ const Value t55106 = K2_30452; ({ const Value t55107[] = {made(SHAPE(520), {k_30470, add(X_30454, a2_30469), Value(1.0), Value(0.0), Value(4.6), ({ Value t55109 = G.COATS5_3426; element(t55109, ({ double t55108 = double(i32(num(add(Value((num(f3365(5.0, K2_30452, i_30453)) * 8.0)), a2_30469))) | i32(0.0)); Jmod(t55108, num(lengthOf(G.COATS5_3426, SITE(34266)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K2_30452, NM(500), SITE(34267)), NM(42), SITE(34268))}; invoke(t55106, NM(1596), SITE(34269), t55107, uint32_t(3)); }); });
}
if (less(get(L5_30459, NM(630), SITE(34270)), Value((-20.0)), 1)) {
{ double e_30471 = 0.0;
for (; (e_30471 < 4.0); (e_30471 = (e_30471 + 1.0))) {
(void)({ const Value t55111 = K2_30452; ({ const Value t55112[] = {({ Value t55113 = add(X_30454, Value(15.0)); add(t55113, Value((e_30471 * 4.0))); }), Value(59.0), ({ Obj* t55114 = object(4); copyInto(t55114, ({ const Value t55115 = K2_30452; ({ const Value t55116[] = {Value(double(i32(({ double t55117 = (num(i_30453) * 5.0); (t55117 + e_30471); })) & i32(4095.0)))}; invoke(t55115, NM(631), SITE(34271), t55116, uint32_t(1)); }); })); t55114->put(NM(460), (truthy(e_30471) ? ({ 0.0; undefined; }) : TX(2285))); t55114->put(NM(370), Value((truthy(double(i32(e_30471) & i32(1.0))) ? 1.0 : (-1.0)))); t55114->put(NM(84), ((e_30471 == 2.0) ? TX(2286) : ({ 0.0; undefined; }))); Value{t55114}; })}; invoke(t55111, NM(505), SITE(34272), t55112, uint32_t(3)); }); });
} }
}
if (less(get(L5_30459, NM(65), SITE(34273)), Value(0.01), 1)) {
(void)({ const Value t55118[] = {K2_30452, ({ const Value t55119 = P15_30458; ({ const Value t55120[] = {Value(21.0)}; invoke(t55119, NM(477), SITE(34274), t55120, uint32_t(1)); }); }), ({ const Value t55121 = P15_30458; ({ const Value t55122[] = {Value(3.0)}; invoke(t55121, NM(560), SITE(34275), t55122, uint32_t(1)); }); }), Value((16.0 * num(get(P15_30458, NM(302), SITE(34276))))), G.WARM20_3535, Value((0.2 * num(lit8_30461)))}; call(G.glow3_3175, undefined, t55118, uint32_t(6)); });
}
return undefined;
}
// line10 116944
Value f3436(double h4_30990, double w_30991, Value col_30992, Value c2_30975, Value K2_30970, double a2_30981, double z_30972, double G22_30984, double b_30982, Value Q6_30971, double H7_30973) { 
(void)({ const Value t56292 = c2_30975; invoke(t56292, NM(119), SITE(35132), nullptr, uint32_t(0)); });
(void)({ const Value t56293 = c2_30975; ({ const Value t56294[] = {({ const Value t56295 = K2_30970; ({ const Value t56296[] = {Value(a2_30981), Value(z_30972)}; invoke(t56295, NM(592), SITE(35133), t56296, uint32_t(2)); }); }), f3435(a2_30981, h4_30990, K2_30970, Q6_30971, H7_30973, z_30972)}; invoke(t56293, NM(326), SITE(35134), t56294, uint32_t(2)); }); });
{ double X_30993 = (std::ceil((a2_30981 / G22_30984)) * G22_30984);
for (; (X_30993 < b_30982); (void)(X_30993 = (X_30993 + G22_30984))) {
(void)({ const Value t56298 = c2_30975; ({ const Value t56299[] = {({ const Value t56300 = K2_30970; ({ const Value t56301[] = {Value(X_30993), Value(z_30972)}; invoke(t56300, NM(592), SITE(35135), t56301, uint32_t(2)); }); }), f3435(X_30993, h4_30990, K2_30970, Q6_30971, H7_30973, z_30972)}; invoke(t56298, NM(276), SITE(35136), t56299, uint32_t(2)); }); });
} }
(void)({ const Value t56302 = c2_30975; ({ const Value t56303[] = {({ const Value t56304 = K2_30970; ({ const Value t56305[] = {Value(b_30982), Value(z_30972)}; invoke(t56304, NM(592), SITE(35137), t56305, uint32_t(2)); }); }), f3435(b_30982, h4_30990, K2_30970, Q6_30971, H7_30973, z_30972)}; invoke(t56302, NM(276), SITE(35138), t56303, uint32_t(2)); }); });
(void)({ const Value t56306 = col_30992; set(c2_30975, NM(289), t56306, SITE(35139)); t56306; });
(void)({ const double t56307 = w_30991; set(c2_30975, NM(290), Value(t56307), SITE(35140)); t56307; });
(void)({ const Value t56308 = c2_30975; invoke(t56308, NM(291), SITE(35141), nullptr, uint32_t(0)); });
return undefined;
}
// function 117237
Value w3464(const Call& c) { Globals& G = *now_; (void)c;   const double h4_31179 = num(c.fn->held_()[0]); const double sd_31180 = num(c.fn->held_()[1]); const bool rock3_31147 = truthy(c.fn->held_()[2]); const Value i_31176 = c.fn->held_()[3]; const Value Q6_31139 = c.fn->held_()[4];  Value B14_31184 = c[0]; 
return f3450(B14_31184, 14.4, h4_31179, sd_31180, rock3_31147, add(i_31176, Value(std::floor((num(({ const Value t56819[] = {get(Q6_31139, NM(492), SITE(35474)), Value(7450.0)}; call(G.hash_268, undefined, t56819, uint32_t(2)); })) * 22.0)))));
}
// crane 117976
Value f3549(Value K2_31660, Value Q6_31661, double z_31662, double H7_31663) { Globals& G = *now_; 
if (truthy(get(K2_31660, NM(1720), SITE(36121)))) {
{
(void)({ const Value t58004 = K2_31660; ({ const Value t58005[] = {TX(2343), made(SHAPE(564), {Value(z_31662), Value(H7_31663)})}; invoke(t58004, NM(1720), SITE(36122), t58005, uint32_t(2)); }); });
return undefined;
}
}
const Value t58006 = K2_31660; needObject(t58006); Value c2_31664 = get(t58006, NM(186), SITE(36123)); Value f3_31665 = get(t58006, NM(116), SITE(36124)); Value dz_31666 = get(t58006, NM(587), SITE(36125)); Value time_31667 = get(t58006, NM(502), SITE(36126)); double m3_31668 = (num(f3_31665) / num(add(Value(z_31662), dz_31666))); const Value t58008 = listOf(({ const Value t58007[] = {K2_31660, Value(z_31662), Value(40.0)}; call(G.span3_3681, undefined, t58007, uint32_t(3)); })); Value x02_31669 = element(t58008, 0.0); Value x12_31670 = element(t58008, 1.0); double a2_31671 = Jmax(num(x02_31669), num(add(({ const Value t58009 = Q6_31661; ({ const Value t58010[] = {Value(z_31662)}; invoke(t58009, NM(60), SITE(36127), t58010, uint32_t(1)); }); }), Value(4.0)))); double b_31672 = Jmin(num(x12_31670), (num(({ const Value t58011 = Q6_31661; ({ const Value t58012[] = {Value(z_31662)}; invoke(t58011, NM(129), SITE(36128), t58012, uint32_t(1)); }); })) - 4.0));
if ((b_31672 <= a2_31671)) {
return undefined;
}

(void)({ const Value t58013 = f3551(listed({Value(146.0), Value(148.0), Value(148.0)}), K2_31660); set(c2_31664, NM(289), t58013, SITE(36129)); t58013; });
(void)({ const double t58014 = Jmax(1.4, (1.5 * m3_31668)); set(c2_31664, NM(290), Value(t58014), SITE(36130)); t58014; });
(void)({ const Value t58015 = c2_31664; invoke(t58015, NM(119), SITE(36131), nullptr, uint32_t(0)); });
(void)({ const Value t58016 = c2_31664; ({ const Value t58017[] = {({ const Value t58018 = K2_31660; ({ const Value t58019[] = {Value(a2_31671), Value(z_31662)}; invoke(t58018, NM(592), SITE(36132), t58019, uint32_t(2)); }); }), f3550(a2_31671, H7_31663, K2_31660, Q6_31661, z_31662)}; invoke(t58016, NM(326), SITE(36133), t58017, uint32_t(2)); }); });
(void)({ const Value t58020 = c2_31664; ({ const Value t58021[] = {({ const Value t58022 = K2_31660; ({ const Value t58023[] = {Value(b_31672), Value(z_31662)}; invoke(t58022, NM(592), SITE(36134), t58023, uint32_t(2)); }); }), f3550(b_31672, H7_31663, K2_31660, Q6_31661, z_31662)}; invoke(t58020, NM(276), SITE(36135), t58021, uint32_t(2)); }); });
{ double X_31679 = (std::ceil((a2_31671 / 64.0)) * 64.0);
for (; (X_31679 < b_31672); (void)(X_31679 = (X_31679 + 64.0))) {
{
(void)({ const Value t58025 = c2_31664; ({ const Value t58026[] = {({ const Value t58027 = K2_31660; ({ const Value t58028[] = {Value(X_31679), Value(z_31662)}; invoke(t58027, NM(592), SITE(36136), t58028, uint32_t(2)); }); }), f3550(X_31679, H7_31663, K2_31660, Q6_31661, z_31662)}; invoke(t58025, NM(326), SITE(36137), t58026, uint32_t(2)); }); });
(void)({ const Value t58029 = c2_31664; ({ const Value t58030[] = {({ const Value t58031 = K2_31660; ({ const Value t58032[] = {Value(X_31679), Value(z_31662)}; invoke(t58031, NM(592), SITE(36138), t58032, uint32_t(2)); }); }), f3550(X_31679, 0.0, K2_31660, Q6_31661, z_31662)}; invoke(t58029, NM(276), SITE(36139), t58030, uint32_t(2)); }); });
}
} }
(void)({ const Value t58033 = c2_31664; invoke(t58033, NM(291), SITE(36140), nullptr, uint32_t(0)); });
double G22_31675 = 230.0;
{ double i_31680 = std::floor((num(x02_31669) / G22_31675));
for (; ({ double t58035 = i_31680; (t58035 <= std::ceil((num(x12_31670) / G22_31675))); }); (i_31680 = (i_31680 + 1.0))) {
{
Value r4_31681 = ({ const Value t58036[] = {get(Q6_31661, NM(492), SITE(36141)), Value(7670.0), Value(double(i32(z_31662) | i32(0.0))), Value(i_31680)}; call(G.hash_268, undefined, t58036, uint32_t(4)); }); double u_31682 = std::sin(({ double t58037 = (num(time_31667) * 0.07); (t58037 + (num(r4_31681) * 20.0)); })); double X_31683 = (((i_31680 + 0.5) * G22_31675) + (74.0 * u_31682)); double drop4_31684 = (H7_31663 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t58038 = (num(time_31667) * 0.11); (t58038 + (num(r4_31681) * 9.0)); })))))));
if ((less(Value(X_31683), add(({ const Value t58039 = Q6_31661; ({ const Value t58040[] = {Value(z_31662)}; invoke(t58039, NM(60), SITE(36142), t58040, uint32_t(1)); }); }), Value(12.0)), 0) || (X_31683 > (num(({ const Value t58041 = Q6_31661; ({ const Value t58042[] = {Value(z_31662)}; invoke(t58041, NM(129), SITE(36143), t58042, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P15_31685 = ({ const Value t58043[] = {K2_31660, ({ const Value t58044 = K2_31660; ({ const Value t58045[] = {Value(X_31683), Value(z_31662)}; invoke(t58044, NM(592), SITE(36144), t58045, uint32_t(2)); }); }), f3550(X_31683, H7_31663, K2_31660, Q6_31661, z_31662), Value(m3_31668), ({ const Value t58046 = K2_31660; ({ const Value t58047[] = {get(K2_31660, NM(49), SITE(36145)), Value(0.7)}; invoke(t58046, NM(555), SITE(36146), t58047, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t58043, uint32_t(5)); });
(void)({ const double t58048 = 0.8; set(c2_31664, NM(290), Value(t58048), SITE(36147)); t58048; });
(void)({ const Value t58049 = P15_31685; ({ const Value t58050[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3551(listed({Value(222.0), Value(160.0), Value(62.0)}), K2_31660)}; invoke(t58049, NM(476), SITE(36148), t58050, uint32_t(5)); }); });
(void)({ const Value t58051 = P15_31685; ({ const Value t58052[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop4_31684))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop4_31684))})})}), null, Value(1.0)}; invoke(t58051, NM(210), SITE(36149), t58052, uint32_t(3)); }); });
(void)({ const Value t58053 = P15_31685; ({ const Value t58054[] = {Value((-3.4)), Value(((-drop4_31684) - 2.8)), Value(6.8), Value(2.8), f3551(({ Value t58055 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t58055, Jmod(std::fabs(i_31680), 3.0)); }), K2_31660)}; invoke(t58053, NM(476), SITE(36150), t58054, uint32_t(5)); }); });
bool on__31686 = (Jmod(num(add(Value((num(time_31667) * 0.8)), r4_31681)), 1.0) < 0.3);
(void)({ const Value t58058 = ({ const Value t58056 = K2_31660; ({ const Value t58057[] = {G.AMBER_3628, Value((on__31686 ? 1.0 : 0.3))}; invoke(t58056, NM(555), SITE(36151), t58057, uint32_t(2)); }); }); set(c2_31664, NM(27), t58058, SITE(36152)); t58058; });
(void)({ const Value t58059 = c2_31664; ({ const Value t58060[] = {Value((num(({ const Value t58061 = P15_31685; ({ const Value t58062[] = {Value(0.0)}; invoke(t58061, NM(477), SITE(36153), t58062, uint32_t(1)); }); })) - 1.2)), ({ const Value t58063 = P15_31685; ({ const Value t58064[] = {Value(1.8)}; invoke(t58063, NM(560), SITE(36154), t58064, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t58059, NM(46), SITE(36155), t58060, uint32_t(4)); }); });
if (on__31686) {
(void)({ const Value t58065[] = {K2_31660, ({ const Value t58066 = P15_31685; ({ const Value t58067[] = {Value(0.0)}; invoke(t58066, NM(477), SITE(36156), t58067, uint32_t(1)); }); }), ({ const Value t58068 = P15_31685; ({ const Value t58069[] = {Value(1.8)}; invoke(t58068, NM(560), SITE(36157), t58069, uint32_t(1)); }); }), Value(9.0), G.AMBER_3628, Value(0.6)}; call(G.glow3_3175, undefined, t58065, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 118220
Value w3572(const Call& c) { Globals& G = *now_; (void)c;   const Value d_31824 = c.fn->held_()[0];   
Value l_31843 = Value(array());
{ double i_31844 = 0.0;
for (; ({ double t58548 = i_31844; (t58548 <= G.NU_3721); }); (i_31844 = (i_31844 + 1.0))) {
{
double u_31845 = ({ double t58550 = ({ double t58549 = i_31844; (t58549 / G.NU_3721); }); (t58550 * G.TAU49_3677); }); Value row9_31846 = Value(array());
{ double j_31847 = 0.0;
for (; ({ double t58552 = j_31847; (t58552 <= G.NV2_3722); }); (j_31847 = (j_31847 + 1.0))) {
{
double e_31848 = ((Jpow(({ double t58553 = j_31847; (t58553 / G.NV2_3722); }), 0.86) * M_PI) / 2.0); double r4_31849 = std::cos(e_31848);
(void)({ const Value t58554 = row9_31846; ({ const Value t58555[] = {listed({({ Value t58556 = get(d_31824, NM(331), SITE(36480)); add(t58556, Value(((num(get(d_31824, NM(329), SITE(36481))) * r4_31849) * std::cos(u_31845)))); }), ({ Value t58557 = get(d_31824, NM(1745), SITE(36482)); add(t58557, Value(((num(get(d_31824, NM(329), SITE(36483))) * r4_31849) * std::sin(u_31845)))); }), Value((num(get(d_31824, NM(227), SITE(36484))) * std::sin(e_31848))), Value(((r4_31849 * std::cos(u_31845)) / num(get(d_31824, NM(329), SITE(36485))))), Value(((r4_31849 * std::sin(u_31845)) / num(get(d_31824, NM(329), SITE(36486))))), Value((std::sin(e_31848) / num(get(d_31824, NM(227), SITE(36487)))))})}; invoke(t58554, NM(2), SITE(36488), t58555, uint32_t(1)); }); });
}
} }
(void)({ const Value t58558 = l_31843; ({ const Value t58559[] = {row9_31846}; invoke(t58558, NM(2), SITE(36489), t58559, uint32_t(1)); }); });
}
} }
return l_31843;
}
// night7 118504
Value w3621(const Call& c) { Globals& G = *now_; (void)c;     Value c2_32067 = c[0]; Value r4_32068 = c[1]; const Value t58844 = listOf(c[2]); Value a2_32069 = element(t58844, 0.0); Value k_32070 = element(t58844, 1.0); Value t58845 = c[3]; if (t58845.undef()) t58845 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark5_32071 = t58845; Value t58846 = c[4]; if (t58846.undef()) t58846 = Value(0.95); Value deep4_32072 = t58846; 
(void)({ const Value t58847 = c2_32067; invoke(t58847, NM(35), SITE(36726), nullptr, uint32_t(0)); });
(void)({ const Value t58848 = c2_32067; ({ const Value t58849[] = {a2_32069}; invoke(t58848, NM(279), SITE(36727), t58849, uint32_t(1)); }); });
{ double i_32073 = 0.0;
for (; (i_32073 < 6.0); (i_32073 = (i_32073 + 1.0))) {
{
Value e_32074 = ({ const Value t58851[] = {Value(({ double t58852 = (1.0 - (2.0 * num(k_32070))); (t58852 + ((i_32073 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t58851, uint32_t(3)); });
(void)({ const Value t58853 = c2_32067; invoke(t58853, NM(119), SITE(36728), nullptr, uint32_t(0)); });
(void)({ const Value t58854 = c2_32067; ({ const Value t58855[] = {Value(0.0), Value(0.0), add(r4_32068, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t58854, NM(275), SITE(36729), t58855, uint32_t(5)); }); });
(void)({ const Value t58856 = c2_32067; ({ const Value t58857[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_32074)) * num(add(r4_32068, Value(0.7))))), add(r4_32068, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_32074, Value(0.0), 0))}; invoke(t58856, NM(324), SITE(36730), t58857, uint32_t(8)); }); });
(void)({ const Value t58859 = ({ const Value t58858[] = {dark5_32071, Value((1.0 - Jpow((1.0 - num(deep4_32072)), (1.0 / 5.0))))}; call(G.css2_2554, undefined, t58858, uint32_t(2)); }); set(c2_32067, NM(27), t58859, SITE(36731)); t58859; });
(void)({ const Value t58860 = c2_32067; invoke(t58860, NM(204), SITE(36732), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t58861 = c2_32067; invoke(t58861, NM(40), SITE(36733), nullptr, uint32_t(0)); });
return undefined;
}
// r4 121352
Value f3734(Value n3_33064, Value world_33040, Box* i_33059) { Globals& G = *now_; 
return ({ const Value t60956[] = {get(world_33040, NM(492), SITE(37989)), add(Value(3700.0), n3_33064), i_33059->v}; call(G.hash_268, undefined, t60956, uint32_t(3)); });
}
Value w3734(const Call& c) { (void)c; const Value world_33040 = c.fn->held_()[0]; Box* i_33059 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3734(c[0], world_33040, i_33059)); }
// r4 123383
Value f3859(double n3_33999, Value s2_33987) { Globals& G = *now_; 
return ({ const Value t63150[] = {s2_33987, Value(n3_33999), Value(41.0)}; call(G.hash_268, undefined, t63150, uint32_t(3)); });
}
// has10 123801
Value w3906(const Call& c) { (void)c;   const Value l_34333 = c.fn->held_()[0];  Value q2_34336 = restArgs(c, 0); 
return ({ const Value t63949 = l_34333; ({ const Value t63950[] = {Value(function(w3907, "", 1, {q2_34336}, 2))}; invoke(t63949, NM(73), SITE(39548), t63950, uint32_t(1)); }); });
}
// function 129075
Value w4032(const Call& c) { (void)c;     Value q2_35380 = c[0]; 
return ({ const Value t66737 = get(q2_35380, NM(1680), SITE(40925)); truthy(t66737) ? t66737 : Value(0.0); });
}
// V5 129608
Value f4110(Value x_36028, Value y_36029, Value sc_35953, Value side8_35956) { 
return ({ const Value t67817 = get(sc_35953, NM(104), SITE(41625)); ({ const Value t67818[] = {x_36028, y_36029, side8_35956}; invoke(t67817, NM(599), SITE(41626), t67818, uint32_t(3)); }); });
}
// function 129675
Value w4119(const Call& c) { (void)c;     Value l_36057 = c[0]; 
return ({ const Value t67832 = l_36057; ({ const Value t67833[] = {Value(function(w4120, "", 1, {}, 2))}; invoke(t67832, NM(16), SITE(41637), t67833, uint32_t(1)); }); });
}
// function 130503
Value w4296(const Call& c) { (void)c;   const Value sd_37134 = c.fn->held_()[0]; const Value P15_37139 = c.fn->held_()[1]; Box* i_37154 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37155 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37171 = c[0]; 
return f4290(add(Value(40.0), e_37171), sd_37134, P15_37139, i_37154, j_37155);
}
// function 131097
Value w4334(const Call& c) { (void)c;   const Value T6_37485 = c.fn->held_()[0]; const Value sc_37486 = c.fn->held_()[1]; const Value L5_37487 = c.fn->held_()[2]; const Value i_37488 = c.fn->held_()[3]; const Value S44_37492 = c.fn->held_()[4];   
return f4320(T6_37485, sc_37486, L5_37487, i_37488, S44_37492);
}
// F6 131385
Value f4350(Value s2_37666, Value C7_37657, Value sc_37645, Value out10_37647) { 
Value p_37667 = ({ const Value t70452 = C7_37657; ({ const Value t70453[] = {s2_37666}; invoke(t70452, NM(75), SITE(43526), t70453, uint32_t(1)); }); });
if (!truthy(p_37667)) {
(void)({ const Value t70454 = C7_37657; ({ const Value t70455[] = {s2_37666, (p_37667 = ({ const Value t70456 = sc_37645; ({ const Value t70457[] = {s2_37666, out10_37647}; invoke(t70456, NM(178), SITE(43527), t70457, uint32_t(2)); }); }))}; invoke(t70454, NM(76), SITE(43528), t70455, uint32_t(2)); }); });
}
return p_37667;
}
// dk 132369
Value f4425(Value v_38304, double f3_38305) { 
return ({ const Value t71466 = v_38304; ({ const Value t71467[] = {Value(function(w4426, "", 1, {Value(f3_38305)}, 2))}; invoke(t71466, NM(16), SITE(44010), t71467, uint32_t(1)); }); });
}
// function 134599
Value w4464(const Call& c) { (void)c;   const Value X_38533 = c.fn->held_()[0]; const double n3_38541 = num(c.fn->held_()[1]); const double e_38543 = num(c.fn->held_()[2]); const Value h4_38538 = c.fn->held_()[3]; const Value o_38535 = c.fn->held_()[4]; const double w_38536 = num(c.fn->held_()[5]); const bool whole3_38540 = truthy(c.fn->held_()[6]);  Value u_38553 = c[0]; Value k_38554 = c[1]; 
return listed({({ Value t71854 = add(X_38533, u_38553); add(t71854, Value((equal(k_38554, Value(n3_38541)) ? (-e_38543) : (truthy(k_38554) ? (0.2 * (num(({ const Value t71853[] = {Value(94.0), k_38554}; call(h4_38538, undefined, t71853, uint32_t(2)); })) - 0.5)) : (e_38543 * 0.5))))); }), ({ Value t71855 = add(o_38535, Value(w_38536)); add(t71855, Value(f4462(k_38554, 1.0, whole3_38540, h4_38538, w_38536))); })});
}
// cut3 134890
Value f4509(Value s2_38816, Value p_38804) { Globals& G = *now_; 
Value lo_38817 = Value(1000000000.0); Value hi_38818 = Value((-1000000000.0));
{ double i_38819 = 0.0;
for (; ({ double t72225 = i_38819; less(Value(t72225), lengthOf(p_38804, SITE(44289)), 0); }); (i_38819 = (i_38819 + 1.0))) {
{
Value q2_38820 = element(p_38804, i_38819); Value r4_38821 = element(p_38804, ({ double t72226 = (i_38819 + 1.0); Jmod(t72226, num(lengthOf(p_38804, SITE(44290)))); })); double d_38822 = ({ Value t72227 = element(r4_38821, 0.0); (num(t72227) - num(element(q2_38820, 0.0))); });
if ((std::fabs(d_38822) < 0.000001)) {
{
if ((std::fabs((num(element(q2_38820, 0.0)) - num(s2_38816))) < 0.002)) {
{
(void)(lo_38817 = ({ const Value t72228[] = {lo_38817, element(q2_38820, 1.0), element(r4_38821, 1.0)}; call(G.min10_4405, undefined, t72228, uint32_t(3)); }));
(void)(hi_38818 = ({ const Value t72229[] = {hi_38818, element(q2_38820, 1.0), element(r4_38821, 1.0)}; call(G.max10_4406, undefined, t72229, uint32_t(3)); }));
}
}
continue;
}
}
double u_38823 = ((num(s2_38816) - num(element(q2_38820, 0.0))) / d_38822);
if (((u_38823 < (-0.000001)) || (u_38823 > (1.0 + 0.000001)))) {
continue;
}
Value o_38824 = ({ Value t72231 = element(q2_38820, 1.0); add(t72231, Value((({ Value t72230 = element(r4_38821, 1.0); (num(t72230) - num(element(q2_38820, 1.0))); }) * u_38823))); });
(void)(lo_38817 = ({ const Value t72232[] = {lo_38817, o_38824}; call(G.min10_4405, undefined, t72232, uint32_t(2)); }));
(void)(hi_38818 = ({ const Value t72233[] = {hi_38818, o_38824}; call(G.max10_4406, undefined, t72233, uint32_t(2)); }));
}
} }
return (({ Value t72234 = hi_38818; less(t72234, lo_38817, 3); }) ? listed({lo_38817, hi_38818}) : null);
}
// function 137106
Value w4568(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_39451 = c.fn->held_()[0];  Value q2_39459 = c[0]; 
if (truthy(({ const Value t73334 = get(H7_39451, NM(295), SITE(44970)); !truthy(t73334) ? t73334 : Value((({ Value t73332 = get(q2_39459, NM(321), SITE(44971)); less(t73332, add(get(H7_39451, NM(295), SITE(44972)), Value(1.0)), 1); }) || ({ Value t73333 = get(q2_39459, NM(322), SITE(44973)); less(t73333, Value(((-num(get(H7_39451, NM(295), SITE(44974)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t73336 = ({ Value t73335 = get(q2_39459, NM(322), SITE(44975)); (num(t73335) - num(get(q2_39459, NM(321), SITE(44976)))); }); set(q2_39459, NM(4), Value(t73336), SITE(44977)); t73336; });
(void)({ const double t73338 = ({ Value t73337 = get(q2_39459, NM(369), SITE(44978)); (num(t73337) - num(get(q2_39459, NM(368), SITE(44979)))); }); set(q2_39459, NM(140), Value(t73338), SITE(44980)); t73338; });
(void)({ const Value t73341 = ({ const Value t73339[] = {({ const Value t73340[] = {get(q2_39459, NM(124), SITE(44981))}; call(G.area5_4497, undefined, t73340, uint32_t(1)); })}; call(G.abs10_4496, undefined, t73339, uint32_t(1)); }); set(q2_39459, NM(846), t73341, SITE(44982)); t73341; });
(void)({ const double t73344 = ({ Value t73343 = get(q2_39459, NM(846), SITE(44983)); (num(t73343) / Jmax(0.01, ({ Value t73342 = get(q2_39459, NM(4), SITE(44984)); (num(t73342) * num(get(q2_39459, NM(140), SITE(44985)))); }))); }); set(q2_39459, NM(204), Value(t73344), SITE(44986)); t73344; });
return Value((less(get(q2_39459, NM(4), SITE(44987)), Value(0.3), 1) && less(get(q2_39459, NM(140), SITE(44988)), Value(0.3), 1)));
}
// function 137842
Value w4676(const Call& c) { Globals& G = *now_; (void)c;   const Value x_39966 = c.fn->held_()[0]; const double b_39979 = num(c.fn->held_()[1]); const double h4_39980 = num(c.fn->held_()[2]);  Value q2_39981 = c[0]; 
return Value(((((less(({ const Value t74287[] = {Value((num(get(q2_39981, NM(7), SITE(45930))) - num(x_39966)))}; call(G.abs10_4496, undefined, t74287, uint32_t(1)); }), Value(1.5), 0) && less(Value(b_39979), get(q2_39981, NM(129), SITE(45931)), 1)) && less(Value(b_39979), ({ Value t74288 = get(q2_39981, NM(129), SITE(45932)); add(t74288, get(q2_39981, NM(4), SITE(45933))); }), 0)) && less(Value(h4_39980), get(q2_39981, NM(8), SITE(45934)), 1)) && less(Value(h4_39980), ({ Value t74289 = get(q2_39981, NM(8), SITE(45935)); add(t74289, get(q2_39981, NM(140), SITE(45936))); }), 0)));
}
// function 138135
Value w4720(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40234 = c.fn->held_()[0]; const Value a2_40232 = c.fn->held_()[1]; const Value b_40233 = c.fn->held_()[2];  Value l_40240 = c[0]; 
return Value(((({ Value t74670 = element(l_40240, 1.0); less(t74670, Value((num(y_40234) - 0.12)), 0); }) && ({ Value t74671 = element(l_40240, 3.0); less(t74671, add(y_40234, Value(0.12)), 1); })) && ({ Value t74673 = ({ const Value t74672[] = {element(l_40240, 0.0), element(l_40240, 2.0), a2_40232, b_40233}; call(G.cross4_4505, undefined, t74672, uint32_t(4)); }); less(t74673, Value((0.8 * (num(b_40233) - num(a2_40232)))), 1); })));
}
// crew 138681
Value f4781(Value c2_40622, double m3_40623, Value H7_40624, Value tone3_40625) { Globals& G = *now_; if (missing(tone3_40625)) tone3_40625 = Value(function(w4782, "tone3", 1, {}, 2)); 
Value P15_40627 = get(H7_40624, NM(876), SITE(46798));
if (!truthy(P15_40627)) {
return undefined;
}
double w_40628 = (1.5 / m3_40623); double st6_40629 = (truthy(get(H7_40624, NM(496), SITE(46800))) ? std::sin(num(get(H7_40624, NM(496), SITE(46799)))) : 0.0); double up6_40630 = (0.02 * std::fabs(st6_40629));
(void)({ const Value t75258 = c2_40622; invoke(t75258, NM(35), SITE(46801), nullptr, uint32_t(0)); });
(void)({ const Value t75259 = c2_40622; ({ const Value t75260[] = {Value(m3_40623), Value((-m3_40623))}; invoke(t75259, NM(188), SITE(46802), t75260, uint32_t(2)); }); });
(void)({ const Value t75262 = ({ const Value t75261 = TX(225); set(c2_40622, NM(303), t75261, SITE(46803)); t75261; }); set(c2_40622, NM(325), t75262, SITE(46804)); t75262; });

for (Walk t75263(listed({Value((-1.0)), Value(1.0)})); t75263.next();) { Value s2_40640 = t75263.now();
{
double l_40641 = (Jmax(0.0, (num(s2_40640) * st6_40629)) * 0.1);
(void)({ Value t75265 = listed({listed({Value((num(s2_40640) * 0.085)), Value((0.9 + up6_40630))}), listed({Value((num(s2_40640) * 0.11)), Value((0.48 + l_40641))}), listed({Value((num(s2_40640) * 0.125)), Value((0.07 + l_40641))})}); f4783(t75265, 0.135, ({ const Value t75264[] = {G.LEGS7_4554}; call(tone3_40625, undefined, t75264, uint32_t(1)); }), tone3_40625, w_40628, c2_40622); });
(void)({ Value t75267 = listed({listed({Value((num(s2_40640) * 0.125)), Value((0.045 + l_40641))}), listed({Value((num(s2_40640) * 0.16)), Value((0.035 + l_40641))})}); f4783(t75267, 0.085, ({ const Value t75266[] = {TX(2641)}; call(tone3_40625, undefined, t75266, uint32_t(1)); }), tone3_40625, w_40628, c2_40622); });
}
}
double y_40632 = (1.42 + up6_40630);
(void)({ const Value t75268 = c2_40622; invoke(t75268, NM(119), SITE(46805), nullptr, uint32_t(0)); });
(void)({ const Value t75269 = c2_40622; ({ const Value t75270[] = {Value((-0.21)), Value(y_40632)}; invoke(t75269, NM(326), SITE(46806), t75270, uint32_t(2)); }); });
(void)({ const Value t75271 = c2_40622; ({ const Value t75272[] = {Value(0.0), Value((y_40632 + 0.07)), Value(0.21), Value(y_40632)}; invoke(t75271, NM(327), SITE(46807), t75272, uint32_t(4)); }); });
(void)({ const Value t75273 = c2_40622; ({ const Value t75274[] = {Value(0.165), Value((0.88 + up6_40630))}; invoke(t75273, NM(276), SITE(46808), t75274, uint32_t(2)); }); });
(void)({ const Value t75275 = c2_40622; ({ const Value t75276[] = {Value((-0.165)), Value((0.88 + up6_40630))}; invoke(t75275, NM(276), SITE(46809), t75276, uint32_t(2)); }); });
(void)({ const Value t75277 = c2_40622; invoke(t75277, NM(277), SITE(46810), nullptr, uint32_t(0)); });
(void)({ const Value t75279 = ({ const Value t75278[] = {G.SHIRT2_4552}; call(tone3_40625, undefined, t75278, uint32_t(1)); }); set(c2_40622, NM(27), t75279, SITE(46811)); t75279; });
(void)({ const Value t75281 = ({ const Value t75280[] = {G.DARK10_4556}; call(tone3_40625, undefined, t75280, uint32_t(1)); }); set(c2_40622, NM(289), t75281, SITE(46812)); t75281; });
(void)({ const double t75282 = w_40628; set(c2_40622, NM(290), Value(t75282), SITE(46813)); t75282; });
(void)({ const Value t75283 = c2_40622; invoke(t75283, NM(291), SITE(46814), nullptr, uint32_t(0)); });
(void)({ const Value t75284 = c2_40622; invoke(t75284, NM(204), SITE(46815), nullptr, uint32_t(0)); });
(void)({ const Value t75286 = ({ const Value t75285[] = {G.BAND2_4553}; call(tone3_40625, undefined, t75285, uint32_t(1)); }); set(c2_40622, NM(27), t75286, SITE(46816)); t75286; });
(void)({ const Value t75287 = c2_40622; ({ const Value t75288[] = {Value((-0.172)), Value((1.02 + up6_40630)), Value(0.344), Value(0.05)}; invoke(t75287, NM(46), SITE(46817), t75288, uint32_t(4)); }); });
for (Walk t75289(listed({Value((-1.0)), Value(1.0)})); t75289.next();) { Value s2_40642 = t75289.now();
(void)({ const Value t75290 = c2_40622; ({ const Value t75291[] = {Value(((num(s2_40642) * 0.115) - 0.022)), Value((1.07 + up6_40630)), Value(0.044), Value(0.36)}; invoke(t75290, NM(46), SITE(46818), t75291, uint32_t(4)); }); });
}
(void)({ const Value t75293 = ({ const Value t75292[] = {G.SKIN8_4555}; call(tone3_40625, undefined, t75292, uint32_t(1)); }); set(c2_40622, NM(27), t75293, SITE(46819)); t75293; });
(void)({ const Value t75294 = c2_40622; ({ const Value t75295[] = {Value((-0.045)), Value(y_40632), Value(0.09), Value(0.12)}; invoke(t75294, NM(46), SITE(46820), t75295, uint32_t(4)); }); });
(void)({ const Value t75296 = c2_40622; invoke(t75296, NM(119), SITE(46821), nullptr, uint32_t(0)); });
(void)({ const Value t75297 = c2_40622; ({ const Value t75298[] = {Value(0.0), Value((1.62 + up6_40630)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU57_4543)}; invoke(t75297, NM(324), SITE(46822), t75298, uint32_t(7)); }); });
(void)({ const Value t75299 = c2_40622; invoke(t75299, NM(291), SITE(46823), nullptr, uint32_t(0)); });
(void)({ const Value t75300 = c2_40622; invoke(t75300, NM(204), SITE(46824), nullptr, uint32_t(0)); });
(void)({ const Value t75301 = c2_40622; invoke(t75301, NM(119), SITE(46825), nullptr, uint32_t(0)); });
(void)({ const Value t75302 = c2_40622; ({ const Value t75303[] = {Value(0.0), Value((1.655 + up6_40630)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t75302, NM(324), SITE(46826), t75303, uint32_t(7)); }); });
(void)({ const Value t75304 = c2_40622; invoke(t75304, NM(277), SITE(46827), nullptr, uint32_t(0)); });
(void)({ const Value t75306 = ({ const Value t75305[] = {G.CAP2_4557}; call(tone3_40625, undefined, t75305, uint32_t(1)); }); set(c2_40622, NM(27), t75306, SITE(46828)); t75306; });
(void)({ const Value t75307 = c2_40622; invoke(t75307, NM(204), SITE(46829), nullptr, uint32_t(0)); });
(void)({ const Value t75308 = c2_40622; ({ const Value t75309[] = {Value((-0.1)), Value((1.635 + up6_40630)), Value(0.2), Value(0.025)}; invoke(t75308, NM(46), SITE(46830), t75309, uint32_t(4)); }); });
(void)({ const Value t75311 = ({ const Value t75310[] = {TX(2642)}; call(tone3_40625, undefined, t75310, uint32_t(1)); }); set(c2_40622, NM(289), t75311, SITE(46831)); t75311; });
(void)({ const double t75312 = 0.012; set(c2_40622, NM(290), Value(t75312), SITE(46832)); t75312; });
(void)({ const Value t75313 = c2_40622; invoke(t75313, NM(119), SITE(46833), nullptr, uint32_t(0)); });
(void)({ const Value t75314 = c2_40622; ({ const Value t75315[] = {Value((-0.028)), Value((1.565 + up6_40630))}; invoke(t75314, NM(326), SITE(46834), t75315, uint32_t(2)); }); });
(void)({ const Value t75316 = c2_40622; ({ const Value t75317[] = {Value(0.028), Value((1.565 + up6_40630))}; invoke(t75316, NM(276), SITE(46835), t75317, uint32_t(2)); }); });
(void)({ const Value t75318 = c2_40622; invoke(t75318, NM(291), SITE(46836), nullptr, uint32_t(0)); });
for (Walk t75319(listed({Value((-1.0)), Value(1.0)})); t75319.next();) { Value s2_40643 = t75319.now();
{
Value S44_40644 = listed({Value((num(s2_40643) * 0.2)), Value((y_40632 - 0.045))}); Value e_40645 = listed({({ Value t75320 = element(S44_40644, 0.0); add(t75320, Value((num(s2_40643) * num(element(get(P15_40627, NM(549), SITE(46837)), 0.0))))); }), ({ Value t75321 = element(S44_40644, 1.0); add(t75321, element(get(P15_40627, NM(549), SITE(46838)), 1.0)); })}); Value h4_40646 = listed({({ Value t75322 = element(S44_40644, 0.0); add(t75322, Value((num(s2_40643) * num(element(get(P15_40627, NM(140), SITE(46839)), 0.0))))); }), ({ Value t75323 = element(S44_40644, 1.0); add(t75323, element(get(P15_40627, NM(140), SITE(46840)), 1.0)); })});
(void)({ Value t75325 = listed({S44_40644, e_40645, h4_40646}); f4783(t75325, 0.092, ({ const Value t75324[] = {G.SHIRT2_4552}; call(tone3_40625, undefined, t75324, uint32_t(1)); }), tone3_40625, w_40628, c2_40622); });
Value f3_40647 = get(H7_40624, NM(116), SITE(46841));
(void)({ const Value t75327 = ({ const Value t75326[] = {(equal(f3_40647, Value(1.0)) ? TX(2643) : TX(2644))}; call(tone3_40625, undefined, t75326, uint32_t(1)); }); set(c2_40622, NM(27), t75327, SITE(46842)); t75327; });
(void)({ const Value t75329 = ({ const Value t75328[] = {G.DARK10_4556}; call(tone3_40625, undefined, t75328, uint32_t(1)); }); set(c2_40622, NM(289), t75329, SITE(46843)); t75329; });
(void)({ const double t75330 = w_40628; set(c2_40622, NM(290), Value(t75330), SITE(46844)); t75330; });
(void)({ const Value t75331 = c2_40622; invoke(t75331, NM(119), SITE(46845), nullptr, uint32_t(0)); });
if (equal(f3_40647, Value(1.0))) {
(void)({ const Value t75332 = c2_40622; ({ const Value t75333[] = {element(h4_40646, 0.0), add(element(h4_40646, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU57_4543)}; invoke(t75332, NM(324), SITE(46846), t75333, uint32_t(7)); }); });
} else {
if (equal(f3_40647, Value(2.0))) {
(void)({ const Value t75334 = c2_40622; ({ const Value t75335[] = {element(h4_40646, 0.0), add(element(h4_40646, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU57_4543)}; invoke(t75334, NM(324), SITE(46847), t75335, uint32_t(7)); }); });
} else {
if (equal(f3_40647, Value(3.0))) {
(void)({ const Value t75336 = c2_40622; ({ const Value t75337[] = {element(h4_40646, 0.0), add(element(h4_40646, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU57_4543)}; invoke(t75336, NM(324), SITE(46848), t75337, uint32_t(7)); }); });
} else {
(void)({ const Value t75338 = c2_40622; ({ const Value t75339[] = {element(h4_40646, 0.0), add(element(h4_40646, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P15_40627, NM(550), SITE(46849)))))), Value(0.0), Value(0.0), Value(G.TAU57_4543)}; invoke(t75338, NM(324), SITE(46850), t75339, uint32_t(7)); }); });
}
}
}
(void)({ const Value t75340 = c2_40622; invoke(t75340, NM(291), SITE(46851), nullptr, uint32_t(0)); });
(void)({ const Value t75341 = c2_40622; invoke(t75341, NM(204), SITE(46852), nullptr, uint32_t(0)); });
if (equal(f3_40647, Value(1.0))) {
{
(void)({ const double t75342 = (w_40628 * 0.7); set(c2_40622, NM(290), Value(t75342), SITE(46853)); t75342; });
(void)({ const Value t75343 = c2_40622; invoke(t75343, NM(119), SITE(46854), nullptr, uint32_t(0)); });
for (Walk t75344(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t75344.next();) { Value i_40648 = t75344.now();
{
(void)({ const Value t75345 = c2_40622; ({ const Value t75346[] = {({ Value t75347 = element(h4_40646, 0.0); add(t75347, Value((num(i_40648) * 0.028))); }), add(element(h4_40646, 1.0), Value(0.05))}; invoke(t75345, NM(326), SITE(46855), t75346, uint32_t(2)); }); });
(void)({ const Value t75348 = c2_40622; ({ const Value t75349[] = {({ Value t75350 = element(h4_40646, 0.0); add(t75350, Value((num(i_40648) * 0.028))); }), add(element(h4_40646, 1.0), Value(0.085))}; invoke(t75348, NM(276), SITE(46856), t75349, uint32_t(2)); }); });
}
}
(void)({ const Value t75351 = c2_40622; invoke(t75351, NM(291), SITE(46857), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_40647, Value(3.0)) || equal(f3_40647, Value(0.0)))) {
{
(void)({ const double t75352 = (w_40628 * 0.7); set(c2_40622, NM(290), Value(t75352), SITE(46858)); t75352; });
(void)({ const Value t75353 = c2_40622; invoke(t75353, NM(119), SITE(46859), nullptr, uint32_t(0)); });
for (Walk t75354(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t75354.next();) { Value i_40649 = t75354.now();
{
(void)({ const Value t75355 = c2_40622; ({ const Value t75356[] = {({ Value t75357 = element(h4_40646, 0.0); add(t75357, Value((num(i_40649) * 0.022))); }), add(element(h4_40646, 1.0), Value(0.075))}; invoke(t75355, NM(326), SITE(46860), t75356, uint32_t(2)); }); });
(void)({ const Value t75358 = c2_40622; ({ const Value t75359[] = {({ Value t75360 = element(h4_40646, 0.0); add(t75360, Value((num(i_40649) * 0.024))); }), add(element(h4_40646, 1.0), Value(0.125))}; invoke(t75358, NM(276), SITE(46861), t75359, uint32_t(2)); }); });
}
}
(void)({ const Value t75361 = c2_40622; invoke(t75361, NM(291), SITE(46862), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t75362 = c2_40622; invoke(t75362, NM(40), SITE(46863), nullptr, uint32_t(0)); });
return undefined;
}
// X 144200
double f5083(Value v_42523, double x_42515, double tw_42460, double kE_42462) { 
return ((x_42515 + (tw_42460 / 2.0)) + (num(v_42523) * kE_42462));
}
// face7 144494
Value w5131(const Call& c) { Globals& G = *now_; (void)c;   const Value open11_42720 = c.fn->held_()[0]; const Value E2_42441 = c.fn->held_()[1]; const Value tub_42705 = c.fn->held_()[2]; const Value len3_42456 = c.fn->held_()[3]; const Value w_42454 = c.fn->held_()[4]; const Value big4_42444 = c.fn->held_()[5]; const Value side8_42440 = c.fn->held_()[6]; Box* trim_42443 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value bay4_42703 = c.fn->held_()[8]; const Value Hd_42477 = c.fn->held_()[9]; const double zH_42479 = num(c.fn->held_()[10]); const Value uH_42484 = c.fn->held_()[11]; const Value put7_42498 = c.fn->held_()[12]; const Value pz_42717 = c.fn->held_()[13]; const Value py2_42718 = c.fn->held_()[14]; const Value V5_42497 = c.fn->held_()[15]; const double tw_42460 = num(c.fn->held_()[16]); const double kE_42462 = num(c.fn->held_()[17]); const double S44_42450 = num(c.fn->held_()[18]); const double sideY_42459 = num(c.fn->held_()[19]); const double th2_42461 = num(c.fn->held_()[20]); const double TT_42452 = num(c.fn->held_()[21]); const double kS_42458 = num(c.fn->held_()[22]);  Value a2_42799 = c[0]; Value b_42800 = c[1]; Value c__42801 = c[2]; Value d_42802 = c[3]; Value na_42803 = c[4]; Value nb_42804 = c[5]; Value nc_42805 = c[6]; Value nd_42806 = c[7]; Value sx_42807 = c[8]; 
Value N8_42808 = ({ const Value t79364[] = {listed({({ Value t79367 = ({ Value t79366 = ({ Value t79365 = element(na_42803, 0.0); add(t79365, element(nb_42804, 0.0)); }); add(t79366, element(nc_42805, 0.0)); }); add(t79367, element(nd_42806, 0.0)); }), ({ Value t79370 = ({ Value t79369 = ({ Value t79368 = element(na_42803, 1.0); add(t79368, element(nb_42804, 1.0)); }); add(t79369, element(nc_42805, 1.0)); }); add(t79370, element(nd_42806, 1.0)); }), ({ Value t79373 = ({ Value t79372 = ({ Value t79371 = element(na_42803, 2.0); add(t79371, element(nb_42804, 2.0)); }); add(t79372, element(nc_42805, 2.0)); }); add(t79373, element(nd_42806, 2.0)); })})}; call(G.norm2_4753, undefined, t79364, uint32_t(1)); }); double s2_42809 = std::fabs(num(element(N8_42808, 0.0))); double back7_42810 = (-num(element(N8_42808, 2.0))); Value fore2_42811 = element(N8_42808, 2.0); double y_42812 = (num(({ Value t79376 = ({ Value t79375 = ({ Value t79374 = element(a2_42799, 1.0); add(t79374, element(b_42800, 1.0)); }); add(t79375, element(c__42801, 1.0)); }); add(t79376, element(d_42802, 1.0)); })) / 4.0); Value free4_42813 = ({ const Value t79379 = ({ const Value t79377 = lengthOf(open11_42720, SITE(49268)); !truthy(t79377) ? t79377 : Value((s2_42809 > 0.35)); }); !truthy(t79379) ? t79379 : f5129((num(({ Value t79378 = element(a2_42799, 2.0); add(t79378, element(c__42801, 2.0)); })) / 2.0), y_42812, open11_42720); });
double k_42814 = 0.0; Value f3_42815 = undefined; double mode_42816 = 0.0;
double zm_42817 = (num(({ Value t79380 = element(a2_42799, 2.0); add(t79380, element(c__42801, 2.0)); })) / 2.0); Value g_42818 = get(E2_42441, NM(1941), SITE(49269)); Value pit3_42819 = ({ const Value t79390 = ({ const Value t79387 = ({ const Value t79382 = ({ const Value t79381 = tub_42705; !truthy(t79381) ? t79381 : Value((s2_42809 < 0.9)); }); !truthy(t79382) ? t79382 : f5122(y_42812, zm_42817, tub_42705); }); !truthy(t79387) ? t79387 : Value(({ double t79386 = ({ double t79383 = std::fabs(num(element(a2_42799, 0.0))); Jmax(t79383, std::fabs(num(element(c__42801, 0.0)))); }); (t79386 < (({ double t79385 = ((num(({ const Value t79384[] = {get(E2_42441, NM(142), SITE(49270)), Value((zm_42817 / num(len3_42456)))}; call(G.line6_4752, undefined, t79384, uint32_t(2)); })) * num(w_42454)) / 2.0); (t79385 * num(get(tub_42705, NM(4), SITE(49271)))); }) + 2.0)); })); }); !truthy(t79390) ? t79390 : ({ const Value t79388 = listed({a2_42799, b_42800, c__42801, d_42802}); ({ const Value t79389[] = {Value(function(w5132, "", 1, {tub_42705}, 2))}; invoke(t79388, NM(73), SITE(49272), t79389, uint32_t(1)); }); }); }); double turn8_42820 = (truthy(({ const Value t79404 = ({ const Value t79403 = ({ const Value t79402 = ({ const Value t79401 = ({ const Value t79400 = g_42818; !truthy(t79400) ? t79400 : Value(less(Value(zm_42817), element(({ const Value t79398 = get(g_42818, NM(81), SITE(49276)); ({ const Value t79399[] = {Value((-1.0))}; invoke(t79398, NM(81), SITE(49277), t79399, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t79401) ? t79401 : Value(less(Value(y_42812), element(get(g_42818, NM(8), SITE(49278)), 0.0), 1)); }); !truthy(t79402) ? t79402 : Value(less(Value(y_42812), element(get(g_42818, NM(8), SITE(49279)), 1.0), 0)); }); !truthy(t79403) ? t79403 : Value(less(element(N8_42808, 1.0), Value(0.92), 0)); }); !truthy(t79404) ? t79404 : Value(less(fore2_42811, Value(0.5), 0)); })) ? ((({ double t79397 = std::fabs(({ Value t79395 = ({ const Value t79391[] = {get(g_42818, NM(81), SITE(49273)), Value(({ Value t79392 = element(a2_42799, 2.0); Jmax(num(t79392), num(element(c__42801, 2.0))); }))}; call(G.line6_4752, undefined, t79391, uint32_t(2)); }); (num(t79395) - num(({ const Value t79393[] = {get(g_42818, NM(81), SITE(49274)), Value(({ Value t79394 = element(a2_42799, 2.0); Jmin(num(t79394), num(element(c__42801, 2.0))); }))}; call(G.line6_4752, undefined, t79393, uint32_t(2)); }))); })); (t79397 > (std::fabs(({ Value t79396 = element(a2_42799, 2.0); (num(t79396) - num(element(c__42801, 2.0))); })) * 0.85)); }) || less(Value(zm_42817), element(element(get(g_42818, NM(81), SITE(49275)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(pit3_42819)) {
{
(void)(k_42814 = 4.0);
(void)(f3_42815 = Value(function(w5133, "f3", 0, {}, 2)));
}
} else {
if (truthy(turn8_42820)) {
{
(void)(f3_42815 = ((turn8_42820 == 1.0) ? Value(function(w5134, "", 1, {Value(tw_42460), Value(kE_42462), Value(S44_42450), Value(sideY_42459), Value(th2_42461), Value(TT_42452)}, 2)) : Value(function(w5135, "", 1, {Value(kS_42458), Value(S44_42450), Value(sideY_42459), Value(TT_42452)}, 2))));
(void)(mode_42816 = ((turn8_42820 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t79405 = free4_42813; !truthy(t79405) ? t79405 : Value((s2_42809 > Jmax(back7_42810, num(fore2_42811)))); }))) {
{
(void)(k_42814 = (({ Value t79406 = get(free4_42813, NM(7), SITE(49280)); less(t79406, Value((num(len3_42456) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_42815 = Value(function(w5136, "f3", 0, {}, 2)));
}
} else {
if ((((s2_42809 > Jmax(back7_42810, num(fore2_42811))) && (s2_42809 > (truthy(({ const Value t79407 = big4_42444; !truthy(t79407) ? t79407 : lengthOf(open11_42720, SITE(49281)); })) ? 0.62 : 0.35))) && !f5127((num(({ Value t79408 = element(a2_42799, 2.0); add(t79408, element(c__42801, 2.0)); })) / 2.0), y_42812, pz_42717, py2_42718))) {
(void)(f3_42815 = Value(function(w5137, "f3", 1, {Value(kS_42458), Value(S44_42450), Value(sideY_42459), Value(TT_42452)}, 2)));
} else {
if (less(Value(back7_42810), (less(Value(y_42812), add(({ const Value t79410 = get(E2_42441, NM(138), SITE(49283)); truthy(t79410) ? t79410 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t79409 = get(E2_42441, NM(245), SITE(49282)); truthy(t79409) ? t79409 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_42815 = Value(function(w5138, "f3", 1, {Value(tw_42460), Value(kE_42462), Value(S44_42450), Value(sideY_42459), Value(th2_42461), Value(TT_42452)}, 2)));
(void)(mode_42816 = 1.0);
}
} else {
if ((less(fore2_42811, Value((less(Value(y_42812), add(({ const Value t79411 = get(E2_42441, NM(138), SITE(49284)); truthy(t79411) ? t79411 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_42811, Value((num(element(N8_42808, 1.0)) * 0.9)), 1) || less(Value(y_42812), add(({ const Value t79412 = get(E2_42441, NM(138), SITE(49285)); truthy(t79412) ? t79412 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_42815 = Value(function(w5139, "f3", 1, {Value(tw_42460), Value(kE_42462), Value(S44_42450), Value(sideY_42459), Value(th2_42461), Value(TT_42452)}, 2)));
(void)(mode_42816 = 2.0);
}
} else {
{
(void)(k_42814 = (truthy(({ const Value t79419 = ({ const Value t79417 = get(side8_42440, NM(294), SITE(49288)); !truthy(t79417) ? t79417 : Value((y_42812 < (num(({ const Value t79416 = get(E2_42441, NM(138), SITE(49289)); truthy(t79416) ? t79416 : Value(90.0); })) * 0.62))); }); truthy(t79419) ? t79419 : Value(less(Value(y_42812), ({ const Value t79418 = get(E2_42441, NM(386), SITE(49290)); truthy(t79418) ? t79418 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t79415 = trim_42443->v; !truthy(t79415) ? t79415 : Value(less(Value(y_42812), ({ const Value t79414 = ({ const Value t79413 = get(E2_42441, NM(760), SITE(49286)); truthy(t79413) ? t79413 : get(E2_42441, NM(138), SITE(49287)); }); truthy(t79414) ? t79414 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_42815 = Value(function(w5140, "f3", 0, {}, 2)));
if (truthy(({ const Value t79425 = ({ const Value t79422 = bay4_42703; !truthy(t79422) ? t79422 : Value(({ double t79421 = (num(({ Value t79420 = element(a2_42799, 2.0); add(t79420, element(c__42801, 2.0)); })) / 2.0); (t79421 > (num(element(bay4_42703, 0.0)) - 2.0)); })); }); !truthy(t79425) ? t79425 : Value(({ double t79424 = (num(({ Value t79423 = element(a2_42799, 2.0); add(t79423, element(c__42801, 2.0)); })) / 2.0); less(Value(t79424), element(bay4_42703, 1.0), 0); })); }))) {
(void)(k_42814 = 4.0);
}
if (truthy(({ const Value t79430 = ({ const Value t79426 = Hd_42477; !truthy(t79426) ? t79426 : Value((k_42814 < 3.0)); }); !truthy(t79430) ? t79430 : Value((({ Value t79427 = element(a2_42799, 2.0); Value t79428 = element(b_42800, 2.0); Value t79429 = element(c__42801, 2.0); Jmin(Jmin(Jmin(num(t79427), num(t79428)), num(t79429)), num(element(d_42802, 2.0))); }) > (zH_42479 - 4.0))); }))) {
{
(void)(k_42814 = (truthy(({ const Value t79433 = trim_42443->v; !truthy(t79433) ? t79433 : Value(less(Value(y_42812), (truthy(({ const Value t79432 = get(get(E2_42441, NM(164), SITE(49294)), NM(760), SITE(49295)); !truthy(t79432) ? t79432 : Value(less(element(N8_42808, 1.0), Value(0.45), 1)); })) ? get(get(E2_42441, NM(164), SITE(49291)), NM(760), SITE(49292)) : ({ const Value t79431 = get(E2_42441, NM(760), SITE(49293)); truthy(t79431) ? t79431 : Value(999.0); })), 1)); })) ? 2.0 : 1.0));
(void)(f3_42815 = uH_42484);
}
}
}
}
}
}
}
}
}
(void)({ sx_42807; undefined; });
Value T6_42821 = listed({listed({a2_42799, na_42803}), listed({b_42800, nb_42804}), listed({c__42801, nc_42805}), listed({a2_42799, na_42803}), listed({c__42801, nc_42805}), listed({d_42802, nd_42806})});
for (Walk t79434((less(sx_42807, Value(0.0), 1) ? T6_42821 : ({ const Value t79436 = T6_42821; invoke(t79436, NM(59), SITE(49296), nullptr, uint32_t(0)); }))); t79434.next();) { const Value t79435 = listOf(t79434.now()); Value p_42828 = element(t79435, 0.0); Value q2_42829 = element(t79435, 1.0);
(void)({ Value t79438 = ({ const Value t79437[] = {p_42828}; call(f3_42815, undefined, t79437, uint32_t(1)); }); double t79439 = k_42814; f5108(p_42828, t79438, Value(t79439), Value(mode_42816), q2_42829, V5_42497, len3_42456); });
}
return undefined;
}
// us_ 144531
Value f5142(Value i_42838, Value ring7_42712) { 
return element(element(element(ring7_42712, i_42838), 0.0), 2.0);
}
// function 148327
Value w5325(const Call& c) { (void)c;   const Value T6_43963 = c.fn->held_()[0];  Value n3_43984 = c[0]; Value i_43985 = c[1]; 
return add(n3_43984, Value(((num(element(get(T6_43963, NM(133), SITE(50148)), i_43985)) - num(n3_43984)) * 0.38)));
}
// tone3 154338
Value f5364(double v_44405, Value light5_44391, Value c2_44399) { 
return ({ const Value t81723 = light5_44391; ({ const Value t81724[] = {({ const Value t81725 = c2_44399; ({ const Value t81726[] = {Value(function(w5365, "", 1, {Value(v_44405)}, 2))}; invoke(t81725, NM(16), SITE(50792), t81726, uint32_t(1)); }); })}; invoke(t81723, NM(193), SITE(50793), t81724, uint32_t(1)); }); });
}
// along3 156455
bool f5432(Value a2_44760, Value b_44761, double ds_44762, double dy_44763, double ox_44764, double oy_44765, double hs_44766, Value hw_44767) { 
double ds0_44768 = std::fabs(({ Value t82415 = get(b_44761, NM(2039), SITE(51220)); (num(t82415) - num(get(a2_44760, NM(2039), SITE(51221)))); })); double dy0_44769 = std::fabs(({ Value t82416 = get(b_44761, NM(865), SITE(51222)); (num(t82416) - num(get(a2_44760, NM(865), SITE(51223)))); })); bool apartS_44770 = (ds0_44768 >= (hs_44766 - 0.02)); bool apartY_44771 = (dy0_44769 >= (num(hw_44767) - 0.02));
return ((apartS_44770 == apartY_44771) ? (ox_44764 < (oy_44765 * 2.0)) : apartS_44770);
}
// coats2 170031
Value f5530(Value cars6_45421, Value mine7_45422, Value r4_45423, Value more8_45424) { if (missing(more8_45424)) more8_45424 = null; 
Value has10_45425 = listed({get(mine7_45422, NM(186), SITE(52270))});
if (truthy(more8_45424)) {
for (Walk t83647(more8_45424); t83647.next();) { Value q2_45426 = t83647.now();
(void)({ const Value t83648 = has10_45425; ({ const Value t83649[] = {get(q2_45426, NM(186), SITE(52271))}; invoke(t83648, NM(2), SITE(52272), t83649, uint32_t(1)); }); });
}
}
return ({ const Value t83650 = cars6_45421; ({ const Value t83651[] = {Value(function(w5531, "", 1, {has10_45425, r4_45423}, 2))}; invoke(t83650, NM(16), SITE(52273), t83651, uint32_t(1)); }); });
}
// sellengine 170810
Value w5633(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45498 = c.fn->held_()[0]; const Value need3_45469 = c.fn->held_()[1]; Box* pay3_45466 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_45465 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_45492 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_45493 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_45816 = c[0]; Value eid_45817 = c[1]; 
(void)({ const Value t84546[] = {s2_45816}; call(free4_45498, undefined, t84546, uint32_t(1)); });
Value e_45818 = ({ const Value t84547 = f5587(s2_45816); ({ const Value t84548[] = {Value(function(w5634, "", 1, {eid_45817}, 2))}; invoke(t84547, NM(208), SITE(53232), t84548, uint32_t(1)); }); });
(void)({ const Value t84549[] = {e_45818, TX(3198)}; call(need3_45469, undefined, t84549, uint32_t(2)); });
Value v_45819 = f5606(e_45818, round53_45493);
(void)({ const Value t84550[] = {s2_45816, v_45819, TX(3193)}; call(pay3_45466->v, undefined, t84550, uint32_t(3)); });
(void)({ Value t84554 = get(s2_45816, NM(364), SITE(53234)); ({ const Value t84553 = ({ const Value t84551 = f5587(s2_45816); ({ const Value t84552[] = {Value(function(w5635, "", 1, {e_45818}, 2))}; invoke(t84551, NM(70), SITE(53233), t84552, uint32_t(1)); }); }); set(t84554, NM(2184), t84553, SITE(53235)); t84553; }); });
(void)({ const Value t84555[] = {s2_45816, glue({TX(3212), get(({ Value t84556 = G.KITS_130; element(t84556, get(e_45818, NM(152), SITE(53236))); }), NM(466), SITE(53237)), TX(3213), ({ const Value t84557[] = {v_45819}; call(money2_45492->v, undefined, t84557, uint32_t(1)); }), TX(3214)})}; call(note2_45465->v, undefined, t84555, uint32_t(2)); });
return undefined;
}
// function 172433
Value w5749(const Call& c) { (void)c;   const Value D11_46020 = c.fn->held_()[0]; const Value s2_46194 = c.fn->held_()[1];  Value v_46198 = c[0]; 
return ({ const Value t85381 = D11_46020; ({ const Value t85382[] = {s2_46194, v_46198}; invoke(t85381, NM(2258), SITE(54062), t85382, uint32_t(2)); }); });
}
// done 172435
Value w5750(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46036 = c.fn->held_()[0]; const Value D11_46020 = c.fn->held_()[1]; const Value cap5_46040 = c.fn->held_()[2];  Value s2_46199 = c[0]; 
Value e_46200 = get(s2_46199, NM(2240), SITE(54063)); Value c2_46201 = ({ const Value t85383[] = {s2_46199, get(e_46200, NM(2237), SITE(54064))}; call(own9_46036, undefined, t85383, uint32_t(2)); }); Value C7_46202 = ({ Value t85384 = G.CIRCLES_5684; element(t85384, get(e_46200, NM(104), SITE(54065))); }); Value r4_46203 = get(e_46200, NM(1312), SITE(54066));
return made(SHAPE(900), {TX(3337), ({ const Value t85385[] = {get(e_46200, NM(80), SITE(54067))}; call(G.courseIn_5699, undefined, t85385, uint32_t(1)); }), C7_46202, get(e_46200, NM(104), SITE(54068)), get(e_46200, NM(495), SITE(54069)), (truthy(c2_46201) ? ({ const Value t85386 = D11_46020; ({ const Value t85387[] = {c2_46201}; invoke(t85386, NM(2172), SITE(54070), t85387, uint32_t(1)); }); }) : Value(0.0)), r4_46203, get(e_46200, NM(2239), SITE(54071)), Value(!!truthy(get(e_46200, NM(2137), SITE(54072)))), (truthy(get(r4_46203, NM(2256), SITE(54077))) ? TX(3338) : (truthy(get(r4_46203, NM(143), SITE(54076))) ? TX(3339) : (equal(get(r4_46203, NM(1136), SITE(54075)), Value(1.0)) ? TX(2881) : glue({({ const Value t85388[] = {({ const Value t85390 = ({ Value t85389 = G.NTH2_5683; element(t85389, get(r4_46203, NM(1136), SITE(54073))); }); truthy(t85390) ? t85390 : TX(3307); })}; call(cap5_46040, undefined, t85388, uint32_t(1)); }), TX(2937), get(r4_46203, NM(267), SITE(54074))})))), get(e_46200, NM(91), SITE(54078)), (truthy(get(r4_46203, NM(2256), SITE(54086))) ? get(C7_46202, NM(143), SITE(54079)) : (truthy(get(r4_46203, NM(143), SITE(54085))) ? TX(3340) : (equal(get(r4_46203, NM(1136), SITE(54084)), Value(1.0)) ? get(C7_46202, NM(154), SITE(54080)) : (truthy(get(r4_46203, NM(2254), SITE(54083))) ? get(C7_46202, NM(2150), SITE(54081)) : get(C7_46202, NM(1286), SITE(54082)))))), get(e_46200, NM(1913), SITE(54087)), ({ const Value t85391 = get(e_46200, NM(2250), SITE(54088)); truthy(t85391) ? t85391 : TX(2); }), ({ const Value t85392 = get(e_46200, NM(1441), SITE(54089)); truthy(t85392) ? t85392 : null; }), listed({made(SHAPE(845), {TX(2), listed({({ const Value t85393 = D11_46020; ({ const Value t85394[] = {TX(3341), listed({TX(3335)}), made(SHAPE(901), {Value(true)})}; invoke(t85393, NM(1252), SITE(54090), t85394, uint32_t(3)); }); })})})})});
}
// function 172555
Value w5758(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46224 = c[0]; 
return ({ const Value t85462[] = {get(c2_46224, NM(495), SITE(54162))}; call(G.kitOf_132, undefined, t85462, uint32_t(1)); });
}
// function 173226
Value w5819(const Call& c) { (void)c;     Value l_46461 = c[0]; 
return get(l_46461, NM(123), SITE(54792));
}
// function 175448
Value w5990(const Call& c) { Globals& G = *now_; (void)c;     Value k_47025 = c[0]; 
return ({ const Value t88622[] = {get(element(G.GEAR_5823, k_47025), NM(91), SITE(57175))}; call(G.low6_5782, undefined, t88622, uint32_t(1)); });
}
// function 176584
Value w6057(const Call& c) { (void)c;     Value p2_47283 = c[0]; 
(void)({ const Value t89248 = p2_47283; ({ const Value t89249[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t89248, NM(239), SITE(57591), t89249, uint32_t(3)); }); });
(void)({ const Value t89250 = p2_47283; ({ const Value t89251[] = {Value(0.32), Value(0.0), Value(function(w6058, "", 1, {}, 2))}; invoke(t89250, NM(664), SITE(57592), t89251, uint32_t(3)); }); });
return undefined;
}
// man 177283
Value f6104(Value t_47452, Value who3_47453, Value keys4_47454, Value base11_47455) { Globals& G = *now_; if (missing(base11_47455)) base11_47455 = Value(object()); 
double n3_47456 = 0.0;
while ((({ double t89631 = (n3_47456 + 1.0); less(Value(t89631), lengthOf(keys4_47454, SITE(57859)), 0); }) && less(element(element(keys4_47454, (n3_47456 + 1.0)), 0.0), t_47452, 2))) {
(n3_47456 = (n3_47456 + 1.0));
}
const Value t89632 = listOf(element(keys4_47454, n3_47456)); Value t0_47457 = element(t89632, 0.0); Value x02_47458 = element(t89632, 1.0); Value pose4_47459 = element(t89632, 2.0); Value t89633 = element(t89632, 3.0); if (t89633.undef()) t89633 = Value(object()); Value o_47460 = t89633; Value nx_47461 = element(keys4_47454, (n3_47456 + 1.0)); Value m3_47462 = ({ Obj* t89634 = object(7); t89634->put(NM(425), who3_47453); t89634->put(NM(7), x02_47458); t89634->put(NM(361), pose4_47459); t89634->put(NM(174), Value((num(t_47452) - num(t0_47457)))); t89634->put(NM(370), Value(1.0)); copyInto(t89634, base11_47455); copyInto(t89634, o_47460); Value{t89634}; });
if (truthy(({ const Value t89635 = nx_47461; !truthy(t89635) ? t89635 : Value((std::fabs((num(element(nx_47461, 1.0)) - num(x02_47458))) > 0.02)); }))) {
{
Value u_47463 = (truthy(get(o_47460, NM(1175), SITE(57860))) ? ({ const Value t89636[] = {t_47452, t0_47457, element(nx_47461, 0.0)}; call(G.S23_6026, undefined, t89636, uint32_t(3)); }) : ({ const Value t89637[] = {Value(({ double t89638 = (num(t_47452) - num(t0_47457)); (t89638 / (num(element(nx_47461, 0.0)) - num(t0_47457))); }))}; call(G.clamp44_6024, undefined, t89637, uint32_t(1)); }));
(void)({ const Value t89640 = ({ const Value t89639[] = {x02_47458, element(nx_47461, 1.0), u_47463}; call(G.mix19_6023, undefined, t89639, uint32_t(3)); }); set(m3_47462, NM(7), t89640, SITE(57861)); t89640; });
if (!truthy(get(o_47460, NM(1175), SITE(57862)))) {
{
(void)({ const double t89642 = ({ double t89641 = ((num(get(m3_47462, NM(7), SITE(57863))) - num(x02_47458)) / 0.42); (t89641 * Jsign((num(element(nx_47461, 1.0)) - num(x02_47458)))); }); set(m3_47462, NM(496), Value(t89642), SITE(57864)); t89642; });
(void)({ const double t89643 = Jsign((num(element(nx_47461, 1.0)) - num(x02_47458))); set(m3_47462, NM(370), Value(t89643), SITE(57865)); t89643; });
if (truthy(get(o_47460, NM(158), SITE(57866)))) {
{
(void)({ const double t89644 = (-num(get(m3_47462, NM(370), SITE(57867)))); set(m3_47462, NM(370), Value(t89644), SITE(57868)); t89644; });
(void)({ const double t89645 = (-num(get(m3_47462, NM(496), SITE(57869)))); set(m3_47462, NM(496), Value(t89645), SITE(57870)); t89645; });
}
}
}
}
}
}
return m3_47462;
}
Value w6104(const Call& c) { (void)c;  return Value(f6104(c[0], c[1], c[2], c[3])); }
// lying3 177424
Value f6106(Value id_47475, Value c2_47476, Value ACTS3_47477) { 
const Value t89661 = c2_47476; needObject(t89661); Value G22_47478 = get(t89661, NM(703), SITE(57885));
if (truthy(get(G22_47478, NM(461), SITE(57886)))) {
return null;
}
Value who3_47479 = get(c2_47476, NM(425), SITE(57887));
if ((equal(id_47475, TX(3005)) || equal(id_47475, TX(3006)))) {
return (equal(get(G22_47478, NM(83), SITE(57888)), TX(766)) ? f6113(c2_47476, id_47475) : f6107(c2_47476, id_47475));
}
if (truthy(({ const bool t89662 = equal(id_47475, TX(4239)); !t89662 ? Value(t89662) : ACTS3_47477; }))) {
return f6119(c2_47476, ACTS3_47477);
}
if (equal(id_47475, TX(4240))) {
return f6125(c2_47476);
}
if (truthy(({ const Value t89665 = ({ const Value t89664 = ({ const bool t89663 = !equal(get(G22_47478, NM(83), SITE(57889)), TX(766)); !t89663 ? Value(t89663) : get(G22_47478, NM(1933), SITE(57890)); }); !truthy(t89664) ? t89664 : Value((equal(id_47475, TX(1563)) || equal(id_47475, TX(3019)))); }); !truthy(t89665) ? t89665 : ACTS3_47477; }))) {
return f6132(c2_47476, id_47475, ACTS3_47477);
}
return null;
}
// function 177936
Value w6168(const Call& c) { (void)c;   const Value r4_47699 = c.fn->held_()[0];  Value p3_47703 = c[0]; 
return ({ const Value t90174 = p3_47703; ({ const Value t90175[] = {Value((-0.005)), Value((num(r4_47699) - 0.003)), Value(0.01), Value(0.011), TX(4353), Value(0.0)}; invoke(t90174, NM(61), SITE(58151), t90175, uint32_t(6)); }); });
}
// view 178411
Value w6214(const Call& c) { (void)c;   const Value near15_47842 = c.fn->held_()[0]; const Value all6_47843 = c.fn->held_()[1];  Value t_47844 = c[0]; 
return (less(t_47844, Value(8.7), 0) ? near15_47842 : all6_47843);
}
// function 178972
Value w6261(const Call& c) { (void)c;   const double L5_47902 = num(c.fn->held_()[0]); const Value R6_47896 = c.fn->held_()[1]; const Value dim15_47899 = c.fn->held_()[2]; const bool sn_47903 = truthy(c.fn->held_()[3]);  Value p2_48015 = c[0]; 
{ double a2_48016 = 0.0;
for (; (a2_48016 < L5_47902); (void)(a2_48016 = (a2_48016 + 0.05))) {
if (less(call(R6_47896, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t91127 = p2_48015; ({ const Value t91128[] = {listed({listed({Value(a2_48016), Value((-0.01))}), listed({Value(({ double t91129 = a2_48016; (t91129 + (0.02 * (num(call(R6_47896, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R6_47896, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t91130[] = {(sn_47903 ? TX(4413) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim15_47899, undefined, t91130, uint32_t(1)); }), Value(0.008)}; invoke(t91127, NM(117), SITE(58624), t91128, uint32_t(3)); }); });
}
} }
return undefined;
}
// plan8 179173
Value f6262(Value i_48020, Value wide4_48021, Value G22_48022, Value q2_48023) { Globals& G = *now_; if (missing(wide4_48021)) wide4_48021 = Value(0.0); if (missing(q2_48023)) q2_48023 = Value(object()); 
if (truthy(({ const Value t91132 = G22_48022; !truthy(t91132) ? t91132 : Value(!truthy(({ const Value t91131[] = {G22_48022}; call(G.fits2_6153, undefined, t91131, uint32_t(1)); }))); }))) {
return f6218(i_48020, wide4_48021, G22_48022, made(SHAPE(1034), {TX(3335)}));
}
Value H7_48024 = ({ const Value t91133 = get(q2_48023, NM(715), SITE(58625)); truthy(t91133) ? t91133 : G.NONE11_6155; }); Value A3_48025 = element(G.ART2_708, i_48020); double c2_48026 = (num(({ Value t91134 = get(A3_48025, NM(394), SITE(58626)); add(t91134, get(A3_48025, NM(166), SITE(58627))); })) / 2.0); double h4_48027 = ({ double t91135 = G.HALF8_6152; Jmax(t91135, (num(lengthOf(A3_48025, SITE(58628))) / 2.0)); }); double l_48028 = ((c2_48026 - h4_48027) - 0.22); double r4_48029 = ((c2_48026 + h4_48027) + 0.2); Value W9_48030 = Value(array()); Value bench2_48032 = ({ const Value t91136[] = {H7_48024, TX(2018)}; call(G.has9_6157, undefined, t91136, uint32_t(2)); });
(void)f6263(TX(2018), (l_48028 - 1.62), 0.0, TX(2604), made(SHAPE(286), {(truthy(bench2_48032) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_6144, NM(2440), SITE(58629)))}), W9_48030);
double top3_48033 = (truthy(bench2_48032) ? 0.88 : 0.8);
if (truthy(bench2_48032)) {
(void)f6263(TX(4090), (l_48028 - 0.5), 0.88, TX(2018), undefined, W9_48030);
}
(void)f6263(TX(4091), (l_48028 - 1.56), top3_48033, TX(2018), undefined, W9_48030);
(void)f6263(TX(4488), (l_48028 - 1.14), top3_48033, TX(2018), made(SHAPE(286), {listed({Value(0.3), Value(0.06)})}), W9_48030);
(void)f6263(TX(1534), (l_48028 - 0.74), top3_48033, TX(2018), made(SHAPE(286), {listed({Value(0.16), Value(0.09)})}), W9_48030);
(void)f6263(TX(4489), (l_48028 - 1.6), 1.24, TX(1531), made(SHAPE(286), {listed({Value(1.25), Value(0.78)})}), W9_48030);
(void)f6263(TX(4095), (c2_48026 - 2.0), 1.4, TX(1531), made(SHAPE(286), {listed({Value(0.92), Value(0.72)})}), W9_48030);
(void)f6263(TX(4096), (c2_48026 - 0.94), 1.42, TX(1531), made(SHAPE(286), {listed({Value(0.4), Value(0.59)})}), W9_48030);
(void)f6263(TX(596), (c2_48026 - 0.34), 1.9, TX(1531), made(SHAPE(286), {listed({Value(1.7), Value(0.03)})}), W9_48030);
(void)({ const Value t91139 = ({ const Value t91137 = get(H7_48024, NM(1477), SITE(58630)); ({ const Value t91138[] = {Value((-2.0))}; invoke(t91137, NM(74), SITE(58631), t91138, uint32_t(1)); }); }); ({ const Value t91140[] = {Value(function(w6264, "", 2, {Value(c2_48026), W9_48030}, 2))}; invoke(t91139, NM(21), SITE(58632), t91140, uint32_t(1)); }); });
{ double n3_48043 = 0.0;
for (; ({ double t91142 = n3_48043; (t91142 < Jmin(5.0, num(get(H7_48024, NM(2279), SITE(58633))))); }); (n3_48043 = (n3_48043 + 1.0))) {
(void)({ Value t91143 = add(TX(1074), Value(n3_48043)); double t91144 = ((c2_48026 + 1.12) - (n3_48043 * 0.15)); f6263(t91143, t91144, 1.93, TX(596), made(SHAPE(286), {listed({Value(0.13), Value(0.24)})}), W9_48030); });
} }
(void)f6263(TX(4104), (c2_48026 - 0.34), 1.36, TX(1531), made(SHAPE(286), {listed({Value(1.7), Value(0.03)})}), W9_48030);
(void)f6263(TX(557), (c2_48026 - 0.3), 1.39, TX(4104), made(SHAPE(286), {listed({Value(0.62), Value(0.2)})}), W9_48030);
if (truthy(get(get(H7_48024, NM(38), SITE(58634)), NM(310), SITE(58635)))) {
(void)f6263(TX(2774), (c2_48026 + 0.42), 1.39, TX(4104), made(SHAPE(286), {listed({Value(0.3), Value(0.26)})}), W9_48030);
}
(void)f6263(TX(4254), (c2_48026 + 0.8), 1.39, TX(4104), made(SHAPE(286), {listed({Value(0.46), Value(0.15)})}), W9_48030);
(void)f6263(TX(4490), (c2_48026 + 1.52), 1.72, TX(1531), made(SHAPE(286), {listed({Value(0.42), Value(0.24)})}), W9_48030);
if (truthy(get(H7_48024, NM(1215), SITE(58636)))) {
(void)f6263(TX(3024), (c2_48026 + 1.56), 1.2, TX(1531), made(SHAPE(286), {listed({Value(0.3), Value(0.4)})}), W9_48030);
}
(void)f6263(TX(4491), (r4_48029 + 0.04), 0.0, TX(2604), undefined, W9_48030);
(void)f6263(TX(4492), (r4_48029 + 0.1), 0.85, TX(4491), made(SHAPE(286), {listed({Value(0.2), Value(0.26)})}), W9_48030);
(void)f6263(TX(4493), (r4_48029 + 0.14), 1.42, TX(1531), undefined, W9_48030);
(void)f6263(TX(77), (r4_48029 + 0.76), 0.0, TX(2604), undefined, W9_48030);
(void)f6263(TX(4494), (r4_48029 + 0.92), 2.24, TX(1531), made(SHAPE(286), {listed({Value(0.14), Value(0.06)})}), W9_48030);
if (truthy(get(get(H7_48024, NM(38), SITE(58637)), NM(2441), SITE(58638)))) {
(void)f6263(TX(3359), (r4_48029 + 0.8), 1.44, TX(1531), made(SHAPE(286), {listed({Value(0.42), Value(0.32)})}), W9_48030);
}
if (truthy(lengthOf(get(H7_48024, NM(2184), SITE(58639)), SITE(58640)))) {
(void)f6263(TX(53), (r4_48029 + 1.38), 0.0, TX(2604), made(SHAPE(992), {TX(4495)}), W9_48030);
} else {
if (truthy(({ const Value t91145[] = {H7_48024, TX(4209)}; call(G.has9_6157, undefined, t91145, uint32_t(2)); }))) {
(void)f6263(TX(4209), (r4_48029 + 1.42), 0.0, TX(2604), undefined, W9_48030);
} else {
(void)f6263(TX(71), (r4_48029 + 1.42), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.5), Value(0.9)})}), W9_48030);
}
}
(void)f6263(TX(1368), (r4_48029 + 1.46), 1.06, TX(1531), made(SHAPE(286), {listed({Value(0.56), Value(1.1)})}), W9_48030);
if (less(wide4_48021, Value(0.9), 1)) {
(void)f6263(TX(1578), (l_48028 - 2.12), 0.0, TX(2604), undefined, W9_48030);
}
if (truthy(({ const Value t91148 = ({ const bool t91147 = less(wide4_48021, Value(0.75), 1); !t91147 ? Value(t91147) : ({ const Value t91146[] = {H7_48024, TX(4209)}; call(G.has9_6157, undefined, t91146, uint32_t(2)); }); }); !truthy(t91148) ? t91148 : lengthOf(get(H7_48024, NM(2184), SITE(58641)), SITE(58642)); }))) {
(void)f6263(TX(4209), (r4_48029 + 2.3), 0.0, TX(2604), undefined, W9_48030);
}
if (truthy(({ const Value t91149[] = {H7_48024, TX(4496)}; call(G.has9_6157, undefined, t91149, uint32_t(2)); }))) {
(void)f6263(TX(4089), (l_48028 - 1.42), 0.155, TX(2018), undefined, W9_48030);
}
return made(SHAPE(1035), {W9_48030, ({ const Value t91150 = global(NM(50), SITE(58643)); ({ const Value t91151[] = {({ const Value t91152 = W9_48030; ({ const Value t91153[] = {Value(function(w6265, "", 1, {}, 2))}; invoke(t91152, NM(16), SITE(58644), t91153, uint32_t(1)); }); })}; invoke(t91150, NM(1380), SITE(58645), t91151, uint32_t(1)); }); }), Value(l_48028), Value(r4_48029), Value(c2_48026), Value((l_48028 - 0.62)), Value((l_48028 - 0.06)), H7_48024, Value(top3_48033), Value((c2_48026 + 0.15)), Value((r4_48029 + 0.34)), Value(1.0)});
}
Value w6262(const Call& c) { (void)c;  return Value(f6262(c[0], c[1], c[2], c[3])); }
// function 179643
Value w6307(const Call& c) { (void)c;     Value p3_48144 = c[0]; 
(void)({ const Value t91572 = p3_48144; ({ const Value t91573[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(4354), Value(1.0), Value(0.008)}; invoke(t91572, NM(61), SITE(58876), t91573, uint32_t(7)); }); });
(void)({ const Value t91574 = p3_48144; ({ const Value t91575[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1829), Value(1.0), Value(0.008)}; invoke(t91574, NM(61), SITE(58877), t91575, uint32_t(7)); }); });
(void)({ const Value t91576 = p3_48144; ({ const Value t91577[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4587), Value(0.0)}; invoke(t91576, NM(61), SITE(58878), t91577, uint32_t(6)); }); });
return undefined;
}
// function 180170
Value w6341(const Call& c) { (void)c;     Value p3_48235 = c[0]; 
return ({ const Value t91829 = p3_48235; ({ const Value t91830[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4657), Value(0.005)}; invoke(t91829, NM(117), SITE(59025), t91830, uint32_t(3)); }); });
}
// at 181077
Value w6465(const Call& c) { Globals& G = *now_; (void)c;   const double half__48611 = num(c.fn->held_()[0]); const Value P15_48607 = c.fn->held_()[1]; const Value X_48609 = c.fn->held_()[2]; const double hit3_48610 = num(c.fn->held_()[3]);  Value t_48616 = c[0]; 
double dx_48617 = f6463(t_48616, hit3_48610); bool second4_48618 = less(t_48616, Value(half__48611), 1); double s2_48619 = (num(t_48616) - half__48611); Value up6_48620 = (second4_48618 ? ({ const Value t92596[] = {Value(s2_48619), Value(2.2), Value(4.2)}; call(G.S37_6193, undefined, t92596, uint32_t(3)); }) : Value(0.0)); bool off3_48621 = (s2_48619 > 3.8); Value lx2_48622 = (second4_48618 ? ({ Value t92600 = ({ const Value t92597[] = {add(get(P15_48607, NM(595), SITE(59506)), Value(2.4)), add(X_48609, Value(1.72)), ({ const Value t92598[] = {Value(s2_48619), Value(0.0), Value(2.0)}; call(G.S37_6193, undefined, t92598, uint32_t(3)); })}; call(G.mix24_6188, undefined, t92597, uint32_t(3)); }); add(t92600, Value((num(({ const Value t92599[] = {Value(s2_48619), Value(4.8), Value(7.0)}; call(G.S37_6193, undefined, t92599, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_48623 = Value(array());
if (!second4_48618) {
{
if (less(t_48616, Value(3.8), 1)) {
(void)({ const Value t92601 = M7_48623; ({ const Value t92602[] = {({ Obj* t92603 = object(3); copyInto(t92603, ({ Value t92604 = listed({listed({Value(0.0), Value((num(X_48609) - 3.0)), TX(500)}), listed({Value(5.6), Value((num(X_48609) - 3.0)), TX(1413)}), listed({Value(6.6), Value((num(X_48609) - 3.0)), TX(4243)})}); f6104(t_48616, TX(4728), t92604, Value(object())); })); t92603->put(NM(8), Value(0.0)); t92603->put(NM(370), Value((less(t_48616, Value(5.6), 0) ? 1.0 : 1.0))); Value{t92603}; })}; invoke(t92601, NM(2), SITE(59507), t92602, uint32_t(1)); }); });
}
(void)({ const Value t92605 = M7_48623; ({ const Value t92606[] = {({ Value t92607 = listed({listed({Value(0.0), add(X_48609, Value(1.5)), TX(500)}), listed({Value(2.2), add(X_48609, Value(1.5)), TX(1382)}), listed({Value(4.2), add(X_48609, Value(1.5)), TX(500)}), listed({Value(5.4), add(X_48609, Value(1.3)), TX(1209)})}); f6104(t_48616, TX(4729), t92607, made(SHAPE(272), {Value((-1.0))})); })}; invoke(t92605, NM(2), SITE(59508), t92606, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t92608 = M7_48623; ({ const Value t92609[] = {made(SHAPE(1077), {TX(4729), Value((num(get(P15_48607, NM(186), SITE(59509))) - 1.9)), Value(1.0), TX(1234), t_48616}), made(SHAPE(1077), {TX(4728), Value((num(get(P15_48607, NM(186), SITE(59510))) - 1.2)), Value((-1.0)), TX(1235), t_48616}), made(SHAPE(1077), {TX(3636), Value((num(get(P15_48607, NM(186), SITE(59511))) - 2.8)), Value(1.0), TX(1235), add(t_48616, Value(1.0))}), made(SHAPE(1081), {TX(3051), add(lx2_48622, Value(1.25)), Value((-1.0)), TX(2385), t_48616, Value(0.72), Value(1.0), TX(4730)})}; invoke(t92608, NM(2), SITE(59512), t92609, uint32_t(4)); }); });
}
}
return made(SHAPE(1082), {Value(1.0), made(SHAPE(1083), {Value(dx_48617)}), M7_48623, listed({Value(function(w6466, "", 1, {X_48609, Value(dx_48617), t_48616, Value(off3_48621)}, 2))}), made(SHAPE(8), {up6_48620}), listed({Value(function(w6468, "", 1, {P15_48607, t_48616}, 2))}), listed({Value(function(w6469, "", 1, {Value(second4_48618), lx2_48622, t_48616, up6_48620, Value(off3_48621), P15_48607}, 2))}), Value(function(w6475, "fx", 2, {t_48616, Value(hit3_48610), X_48609}, 2))});
}
// function 181085
Value w6466(const Call& c) { (void)c;   const Value X_48609 = c.fn->held_()[0]; const double dx_48617 = num(c.fn->held_()[1]); const Value t_48616 = c.fn->held_()[2]; const bool off3_48621 = truthy(c.fn->held_()[3]);  Value p_48624 = c[0]; 
return ({ const Value t92610 = p_48624; ({ const Value t92611[] = {add(X_48609, Value(dx_48617)), Value((-0.04)), Value(function(w6467, "", 1, {t_48616, Value(off3_48621)}, 2))}; invoke(t92610, NM(664), SITE(59513), t92611, uint32_t(3)); }); });
}
// passes 181257
Value f6518(Value G22_48756, double a2_48757, double b_48758, double c2_48759, double d_48760) { 
Value x02_48761 = get(G22_48756, NM(394), SITE(59713)); Value x12_48762 = get(G22_48756, NM(166), SITE(59714)); double go4_48763 = Jmin((num(get(G22_48756, NM(85), SITE(59715))) * 0.74), (2.35 * (b_48758 - a2_48757))); double top3_48764 = Jmin(({ Value t92928 = get(G22_48756, NM(227), SITE(59716)); (num(t92928) - (truthy(get(G22_48756, NM(461), SITE(59717))) ? 0.3 : 0.2)); }), 1.72); double low9_48765 = Jmax(num(add(get(G22_48756, NM(796), SITE(59718)), Value(0.16))), 0.5); double m3_48766 = ((top3_48764 + low9_48765) / 2.0); Value tall2_48767 = (less(get(G22_48756, NM(227), SITE(59720)), Value(2.1), 1) ? Value(2.0) : add(get(G22_48756, NM(227), SITE(59719)), Value(0.3))); Value from4_48768 = add(x02_48761, Value((equal(get(G22_48756, NM(83), SITE(59723)), TX(766)) ? (num(get(G22_48756, NM(85), SITE(59721))) * 0.29) : ((num(get(G22_48756, NM(85), SITE(59722))) - go4_48763) * 0.1)))); double back6_48769 = (num(x12_48762) - (go4_48763 * 0.98));
return made(SHAPE(1095), {Value(top3_48764), Value(low9_48765), Value(function(w6519, "at", 1, {Value(b_48758), Value(a2_48757), from4_48768, Value(go4_48763), Value(top3_48764), G22_48756, x02_48761, x12_48762, tall2_48767, Value(m3_48766), Value(c2_48759), Value(d_48760), Value(back6_48769), Value(low9_48765)}, 0))});
}
// function 184468
Value w6728(const Call& c) { (void)c;   Box* n3_49668 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_49671 = c[0]; 
return ({ const Value t94484 = p2_49671; ({ const Value t94485[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t94486 = listed({TX(4382), TX(4418), TX(4905), TX(1941), TX(4448)}); element(t94486, Jmod(num(n3_49668->v), 5.0)); }), Value(0.0)}; invoke(t94484, NM(61), SITE(60755), t94485, uint32_t(6)); }); });
}
// book 184478
Value f6732(Value c2_49682, Value d_49683) { Globals& G = *now_; 
const Value t94494 = c2_49682; needObject(t94494); Value P15_49684 = get(t94494, NM(876), SITE(60762)); Value G22_49685 = get(t94494, NM(703), SITE(60763)); Value a2_49686 = ({ const Value t94495[] = {P15_49684, Value(1.6)}; call(G.spot6_6369, undefined, t94495, uint32_t(2)); }); double len3_49687 = 10.6; double A3_49688 = 3.5; double B14_49689 = 7.2; Value view10_49690 = listed({Value((num(add(add(get(G22_49685, NM(394), SITE(60764)), a2_49686), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(1041), {Value(len3_49687), listed({Value(A3_49688), Value(B14_49689)}), Value(function(w6733, "view", 1, {Value(A3_49688), Value(B14_49689), P15_49684, view10_49690}, 2)), listed({listed({Value(0.5), TX(4729), TX(4906)})}), listed({listed({Value((B14_49689 + 0.5)), TX(1438), Value(0.0), Value(0.7)})}), Value(function(w6734, "at", 1, {a2_49686, Value(B14_49689), Value(A3_49688), d_49683, P15_49684}, 0))});
}
Value w6732(const Call& c) { (void)c;  return Value(f6732(c[0], c[1])); }
// function 191568
Value w6801(const Call& c) { (void)c;   const Value o_49975 = c.fn->held_()[0];  Value q3_49976 = c[0]; 
return Value(({ Value t95170 = get(get(q3_49976, NM(425), SITE(61276)), NM(91), SITE(61277)); equal(t95170, get(get(o_49975, NM(425), SITE(61278)), NM(91), SITE(61279))); }));
}
// sitIn 196101
Value f6872() { Globals& G = *now_; 
if (!G.shut2_6776) {
return undefined;
}
(void)({ const Value t96233 = G.tour_7079; invoke(t96233, NM(485), SITE(62437), nullptr, uint32_t(0)); });
(void)(G.shut2_6776 = truthy((G.inD_7083 = Value(false))));
(void)({ const Value t96234 = get(G.body2_6735, NM(18), SITE(62438)); ({ const Value t96235[] = {TX(501)}; invoke(t96234, NM(2582), SITE(62439), t96235, uint32_t(1)); }); });
return undefined;
}
// ADDED 20
Value w6930(const Call& c) { Globals& G = *now_; (void)c;      
return G.ADDED_235;
}
// function 562
Value w6998(const Call& c) { (void)c;     const Value t98178 = listOf(c[0]); Value n3_50561 = element(t98178, 0.0); Value l_50562 = element(t98178, 1.0); 
return ({ Arr* t98179 = array(2); t98179->push(made(SHAPE(1115), {n3_50561})); spread(t98179, ({ const Value t98180 = l_50562; ({ const Value t98181[] = {Value(function(w6999, "", 1, {}, 2))}; invoke(t98180, NM(16), SITE(64568), t98181, uint32_t(1)); }); })); Value{t98179}; });
}
// nitrous 724
Value w7020(const Call& c) { Globals& G = *now_; (void)c;     Value t_50632 = c[0]; 
return listed({TX(2915), Value(toStr(Value(std::ceil((num(({ const Value t98306[] = {Value((num(({ const Value t98307 = get(t_50632, NM(908), SITE(64718)); !t98307.none() ? t98307 : Value(0.0); })) / 100.0))}; call(G.clamp_34, undefined, t98306, uint32_t(1)); })) * 100.0))))), TX(5113), (less(get(t_50632, NM(908), SITE(64721)), Value(15.0), 1) ? get(G.C_30, NM(39), SITE(64719)) : get(G.C_30, NM(32), SITE(64720))), TX(2918)});
}
// live 2265
Value w7211(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51205 = c.fn->held_()[0]; const Value water5_51204 = c.fn->held_()[1]; const Value oilP2_51202 = c.fn->held_()[2]; const Value clk2_51199 = c.fn->held_()[3]; const Value clamp64_51201 = c.fn->held_()[4]; const Value SOFT11_51217 = c.fn->held_()[5]; const Value TOP17_51221 = c.fn->held_()[6]; const Value bodyOf3_51211 = c.fn->held_()[7]; const Value U2_51210 = c.fn->held_()[8];  Value p_51635 = c[0]; Value S44_51636 = c[1]; Value D11_51637 = c[2]; Value v_51638 = c[3]; 
Value t_51639 = get(v_51638, NM(174), SITE(66439)); Value N8_51640 = TX(5801); Value hub2_51641 = TX(5802);
(void)({ const Value t100644 = listed({({ const Value t100641[] = {t_51639, D11_51637}; call(fuel2_51205, undefined, t100641, uint32_t(2)); }), ({ const Value t100642[] = {t_51639}; call(water5_51204, undefined, t100642, uint32_t(1)); }), ({ const Value t100643[] = {t_51639}; call(oilP2_51202, undefined, t100643, uint32_t(1)); })}); ({ const Value t100645[] = {Value(function(w7212, "", 2, {p_51635, clk2_51199, clamp64_51201, N8_51640, hub2_51641, self}, 2))}; invoke(t100644, NM(21), SITE(66440), t100645, uint32_t(1)); }); });
(void)f7148(p_51635, get(v_51638, NM(1110), SITE(66441)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT11_51217);
(void)({ Value t100648 = get(v_51638, NM(38), SITE(66442)); f7148(p_51635, t100648, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t100646 = v_51638; ({ const Value t100647[] = {TX(5515), TX(5536)}; invoke(t100646, NM(190), SITE(66443), t100647, uint32_t(2)); }); }), undefined, SOFT11_51217); });
for (Walk t100649(listed({listed({Value((-96.0)), ({ const Value t100651[] = {Value(((-132.0) + (264.0 * num(f7153(v_51638, f7149(D11_51637, TOP17_51221, bodyOf3_51211), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t100651, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t100652 = p_51635; ({ const Value t100653[] = {S44_51636, get(v_51638, NM(0), SITE(66444))}; invoke(t100652, NM(1502), SITE(66445), t100653, uint32_t(2)); }); })})})); t100649.next();) { const Value t100650 = listOf(t100649.now()); Value X_51646 = element(t100650, 0.0); Value w_51647 = element(t100650, 1.0);
{
(void)({ const Value t100654 = p_51635; ({ const Value t100655[] = {X_51646, Value((-6.0)), w_51647, TX(5537), Value(52.0), Value(3.8), N8_51640, Value(8.0)}; invoke(t100654, NM(1512), SITE(66446), t100655, uint32_t(8)); }); });
(void)({ const Value t100656 = p_51635; ({ const Value t100657[] = {X_51646, Value((-6.0)), Value(7.4), hub2_51641}; invoke(t100656, NM(349), SITE(66447), t100657, uint32_t(4)); }); });
(void)({ const Value t100658 = p_51635; ({ const Value t100659[] = {X_51646, Value((-6.0)), Value(7.4), Value(1.0), TX(5803)}; invoke(t100658, NM(48), SITE(66448), t100659, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3018
Value w7274(const Call& c) { (void)c;     Value q2_52098 = c[0]; 
return listed({element(q2_52098, 0.0), element(q2_52098, 1.0), add(element(q2_52098, 5.0), Value(2.0))});
}
// max 3314
Value w7301(const Call& c) { (void)c;     Value r4_52296 = c[0]; 
return Value((std::ceil(((num(r4_52296) * 1.1) / 1000.0)) * 1000.0));
}
// doomOf 4317
Value w7343(const Call& c) { Globals& G = *now_; (void)c;     Value place9_52554 = c[0]; 
return ({ const Value t102898 = ({ const Value t102896 = ({ const Value t102894 = global(NM(50), SITE(67753)); ({ const Value t102895[] = {G.DOOMED_131}; invoke(t102894, NM(112), SITE(67754), t102895, uint32_t(1)); }); }); ({ const Value t102897[] = {Value(function(w7344, "", 1, {place9_52554}, 2))}; invoke(t102896, NM(208), SITE(67755), t102897, uint32_t(1)); }); }); truthy(t102898) ? t102898 : TX(2); });
}
// function 4549
Value w7368(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52728 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52729 = c.fn->held_()[1]; const Value py2_52730 = c.fn->held_()[2]; const Value h4_52731 = c.fn->held_()[3]; const Value on14_52732 = c.fn->held_()[4]; const Value o_52734 = c.fn->held_()[5];   
return ({ const Value t103188 = self; ({ const Value t103189[] = {s2_52728->v, px3_52729, py2_52730, h4_52731, on14_52732, null, o_52734}; invoke(t103188, NM(343), SITE(67949), t103189, uint32_t(7)); }); });
}
// live 5329
Value w7465(const Call& c) { Globals& G = *now_; (void)c;     Value p_53223 = c[0]; Value S44_53224 = c[1]; Value D11_53225 = c[2]; Value v_53226 = c[3]; 
Value x_53227 = get(p_53223, NM(7), SITE(68664));
(void)({ const Value t104260 = x_53227; invoke(t104260, NM(35), SITE(68665), nullptr, uint32_t(0)); });
(void)({ const Value t104261 = x_53227; invoke(t104261, NM(119), SITE(68666), nullptr, uint32_t(0)); });
(void)({ const Value t104262 = x_53227; ({ const Value t104263[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t104262, NM(120), SITE(68667), t104263, uint32_t(4)); }); });
(void)({ const Value t104264 = x_53227; ({ const Value t104265[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU2_135), Value(true)}; invoke(t104264, NM(275), SITE(68668), t104265, uint32_t(6)); }); });
(void)({ const Value t104266 = x_53227; invoke(t104266, NM(121), SITE(68669), nullptr, uint32_t(0)); });
for (Walk t104267(listed({listed({Value((-1.0)), ({ const Value t104269[] = {get(v_53226, NM(174), SITE(68670))}; call(G.oilT_155, undefined, t104269, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t104270 = get(v_53226, NM(1991), SITE(68671)); (num(t104270) / num(get(get(D11_53225, NM(1137), SITE(68672)), NM(2525), SITE(68673)))); })))})})); t104267.next();) { const Value t104268 = listOf(t104267.now()); Value m3_53228 = element(t104268, 0.0); Value f3_53229 = element(t104268, 1.0);
(void)({ const Value t104271 = p_53223; ({ const Value t104272[] = {Value((num(m3_53228) * 89.0)), Value(5.0), ({ const Value t104273[] = {Value((less(m3_53228, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t104274[] = {f3_53229}; call(G.clamp2_136, undefined, t104274, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t104275[] = {f3_53229}; call(G.clamp2_136, undefined, t104275, uint32_t(1)); })))))))}; call(G.clk_137, undefined, t104273, uint32_t(1)); }), TX(5566), Value(50.0), Value(3.6), TX(6269), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104271, NM(1512), SITE(68674), t104272, uint32_t(9)); }); });
}
(void)({ const Value t104276 = x_53227; invoke(t104276, NM(40), SITE(68675), nullptr, uint32_t(0)); });
(void)({ const Value t104277 = p_53223; ({ const Value t104278[] = {get(v_53226, NM(38), SITE(68676)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t104279 = v_53226; ({ const Value t104280[] = {TX(6270), TX(6271)}; invoke(t104279, NM(190), SITE(68677), t104280, uint32_t(2)); }); }), TX(6272), made(SHAPE(1299), {Value(18.0)})}; invoke(t104277, NM(2739), SITE(68678), t104278, uint32_t(7)); }); });
(void)({ const Value t104281 = p_53223; ({ const Value t104282[] = {get(v_53226, NM(1110), SITE(68679)), Value(12.0), Value(60.0), Value(14.0), TX(6270), TX(6272), made(SHAPE(1300), {Value(3.0), Value(32.0)})}; invoke(t104281, NM(2739), SITE(68680), t104282, uint32_t(7)); }); });
(void)({ const Value t104283 = p_53223; ({ const Value t104284[] = {get(v_53226, NM(2740), SITE(68681)), Value(12.0), Value(72.4), Value(6.4), TX(6273), made(SHAPE(1301), {Value(1.0), Value(32.0)})}; invoke(t104283, NM(39), SITE(68682), t104284, uint32_t(6)); }); });
(void)({ const Value t104285 = p_53223; ({ const Value t104286[] = {Value(0.0), Value(0.0), ({ const Value t104287 = p_53223; ({ const Value t104288[] = {S44_53224, get(v_53226, NM(0), SITE(68683))}; invoke(t104287, NM(1502), SITE(68684), t104288, uint32_t(2)); }); }), TX(5566), Value(85.0), Value(5.0), TX(6269), Value(0.0)}; invoke(t104285, NM(1512), SITE(68685), t104286, uint32_t(8)); }); });
(void)({ const Value t104289 = p_53223; ({ const Value t104290[] = {Value(0.0), Value(0.0), Value(17.0), TX(5543)}; invoke(t104289, NM(349), SITE(68686), t104290, uint32_t(4)); }); });
(void)({ const Value t104291 = p_53223; ({ const Value t104292[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(5686)}; invoke(t104291, NM(48), SITE(68687), t104292, uint32_t(5)); }); });
return undefined;
}
// back 5383
Value w7468(const Call& c) { Globals& G = *now_; (void)c;     Value p_53243 = c[0]; Value S44_53244 = c[1]; Value D11_53245 = c[2]; 
Value x_53246 = get(p_53243, NM(7), SITE(68719));
(void)({ const Value t104344 = p_53243; ({ const Value t104345[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1913), TX(5848), Value(1.4)}; invoke(t104344, NM(476), SITE(68720), t104345, uint32_t(8)); }); });
(void)({ const Value t104346 = p_53243; ({ const Value t104347[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(677)}; invoke(t104346, NM(2742), SITE(68721), t104347, uint32_t(5)); }); });
for (Walk t104348(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t104348.next();) { const Value t104349 = listOf(t104348.now()); Value a2_53247 = element(t104349, 0.0); Value b_53248 = element(t104349, 1.0);
(void)({ const Value t104350 = p_53243; ({ const Value t104351[] = {a2_53247, b_53248, Value(4.6), Value((num(a2_53247) * num(b_53248)))}; invoke(t104350, NM(2744), SITE(68722), t104351, uint32_t(4)); }); });
}
for (Walk t104352(listed({listed({Value((-101.0)), Value((-48.0)), TX(6287), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(5487), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t104354[] = {D11_53245}; call(G.two_160, undefined, t104354, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(5495), Value(0.0)})})); t104352.next();) { const Value t104353 = listOf(t104352.now()); Value px3_53249 = element(t104353, 0.0); Value py2_53250 = element(t104353, 1.0); Value name_53251 = element(t104353, 2.0); Value yel_53252 = element(t104353, 3.0);
{
(void)({ const Value t104355 = p_53243; ({ const Value t104356[] = {px3_53249, py2_53250, Value(26.0), TX(5726)}; invoke(t104355, NM(349), SITE(68723), t104356, uint32_t(4)); }); });
(void)({ const Value t104357 = p_53243; ({ const Value t104358[] = {px3_53249, py2_53250, Value(25.4), Value(1.4), TX(6288)}; invoke(t104357, NM(48), SITE(68724), t104358, uint32_t(5)); }); });
(void)({ const Value t104359 = p_53243; ({ const Value t104360[] = {px3_53249, py2_53250, Value(23.4), TX(6289)}; invoke(t104359, NM(349), SITE(68725), t104360, uint32_t(4)); }); });
if (truthy(yel_53252)) {
{
(void)({ const Value t104361 = TX(6290); set(x_53246, NM(27), t104361, SITE(68726)); t104361; });
(void)({ const Value t104362 = x_53246; invoke(t104362, NM(119), SITE(68727), nullptr, uint32_t(0)); });
(void)({ const Value t104363 = x_53246; ({ const Value t104364[] = {px3_53249, py2_53250, Value(23.4), ({ const Value t104365[] = {Value(118.0)}; call(G.clk_137, undefined, t104365, uint32_t(1)); }), ({ const Value t104366[] = {Value(242.0)}; call(G.clk_137, undefined, t104366, uint32_t(1)); })}; invoke(t104363, NM(275), SITE(68728), t104364, uint32_t(5)); }); });
(void)({ const Value t104367 = x_53246; invoke(t104367, NM(204), SITE(68729), nullptr, uint32_t(0)); });
}
}
{ double i_53253 = 0.0;
for (; (i_53253 <= 6.0); (i_53253 = (i_53253 + 1.0))) {
{
Value a2_53254 = ({ const Value t104369[] = {Value(((-116.0) + (i_53253 * 38.7)))}; call(G.clk_137, undefined, t104369, uint32_t(1)); }); double c2_53255 = std::cos(num(a2_53254)); double s2_53256 = std::sin(num(a2_53254));
(void)({ const Value t104370 = p_53243; ({ const Value t104371[] = {TX(5546), Value((truthy(Jmod(i_53253, 2.0)) ? 1.2 : 2.2)), add(px3_53249, Value((c2_53255 * 22.0))), add(py2_53250, Value((s2_53256 * 22.0))), add(px3_53249, Value((c2_53255 * 16.5))), add(py2_53250, Value((s2_53256 * 16.5)))}; invoke(t104370, NM(49), SITE(68730), t104371, uint32_t(6)); }); });
}
} }
(void)({ const Value t104372 = p_53243; ({ const Value t104373[] = {name_53251, px3_53249, add(py2_53250, Value(15.5)), Value(7.0), (truthy(yel_53252) ? TX(990) : TX(6291)), made(SHAPE(1350), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t104372, NM(440), SITE(68731), t104373, uint32_t(6)); }); });
}
}
(void)({ const Value t104374 = p_53243; ({ const Value t104375[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4852)}; invoke(t104374, NM(349), SITE(68732), t104375, uint32_t(4)); }); });
(void)({ const Value t104376 = p_53243; ({ const Value t104377[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(6292)}; invoke(t104376, NM(48), SITE(68733), t104377, uint32_t(5)); }); });
(void)({ const Value t104378 = p_53243; ({ const Value t104379[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(6293), TX(6294)}; invoke(t104378, NM(914), SITE(68734), t104379, uint32_t(5)); }); });
(void)({ const Value t104380 = p_53243; ({ const Value t104381[] = {S44_53244, Value(78.0), made(SHAPE(1295), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(5681), TX(5681), TX(6295)}), TX(6296)})}; invoke(t104380, NM(2733), SITE(68735), t104381, uint32_t(3)); }); });
(void)({ const Value t104382 = p_53243; ({ const Value t104383[] = {S44_53244, get(S44_53244, NM(24), SITE(68736)), get(S44_53244, NM(130), SITE(68737)), Value(79.4), Value(3.4), TX(6296)}; invoke(t104382, NM(1112), SITE(68738), t104383, uint32_t(6)); }); });
(void)({ const Value t104384 = p_53243; ({ const Value t104385[] = {S44_53244, Value(56.0), Value(14.5), TX(5681), made(SHAPE(1296), {G.WERKS_165, TX(6296)})}; invoke(t104384, NM(2734), SITE(68739), t104385, uint32_t(5)); }); });
(void)({ const Value t104386 = p_53243; ({ const Value t104387[] = {add(add(TX(5534), get(S44_53244, NM(2735), SITE(68740))), TX(6297)), Value(0.0), Value(21.0), Value(7.6), TX(5902), made(SHAPE(1343), {TX(5979), Value(700.0), Value(60.0)})}; invoke(t104386, NM(39), SITE(68741), t104387, uint32_t(6)); }); });
(void)({ const Value t104388 = p_53243; ({ const Value t104389[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(6298), TX(6299), Value(1.4)}; invoke(t104388, NM(154), SITE(68742), t104389, uint32_t(8)); }); });
return undefined;
}
// back 5764
Value w7491(const Call& c) { Globals& G = *now_; (void)c;     Value p_53384 = c[0]; Value S44_53385 = c[1]; 
double q2_53386 = 97.0; double c2_53387 = 44.0; Value O2_53388 = listed({Value((-c2_53387)), Value((-q2_53386)), Value(c2_53387), Value((-q2_53386)), Value(q2_53386), Value((-c2_53387)), Value(q2_53386), Value(c2_53387), Value(c2_53387), Value(q2_53386), Value((-c2_53387)), Value(q2_53386), Value((-q2_53386)), Value(c2_53387), Value((-q2_53386)), Value((-c2_53387))});
(void)({ const Value t104964 = p_53384; ({ const Value t104965[] = {O2_53388, Value(7.0), TX(5824), TX(6029), Value(1.4)}; invoke(t104964, NM(581), SITE(69099), t104965, uint32_t(5)); }); });
(void)({ const Value t104966 = p_53384; ({ const Value t104967[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(6399)}; invoke(t104966, NM(2742), SITE(69100), t104967, uint32_t(5)); }); });
for (Walk t104968(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t104968.next();) { const Value t104969 = listOf(t104968.now()); Value a2_53389 = element(t104969, 0.0); Value b_53390 = element(t104969, 1.0);
{
(void)({ const Value t104970 = p_53384; ({ const Value t104971[] = {Value((num(a2_53389) * 68.0)), Value((num(b_53390) * 68.0)), Value(8.6), TX(6336)}; invoke(t104970, NM(349), SITE(69101), t104971, uint32_t(4)); }); });
(void)({ const Value t104972 = p_53384; ({ const Value t104973[] = {Value((num(a2_53389) * 68.0)), Value((num(b_53390) * 68.0)), Value(6.4), Value(((num(a2_53389) * num(b_53390)) * 0.8))}; invoke(t104972, NM(2744), SITE(69102), t104973, uint32_t(4)); }); });
}
}
(void)({ const Value t104974 = p_53384; ({ const Value t104975[] = {Value(0.0), Value(0.0), Value(87.0), TX(5516)}; invoke(t104974, NM(349), SITE(69103), t104975, uint32_t(4)); }); });
(void)({ const Value t104976 = p_53384; ({ const Value t104977[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5771)}; invoke(t104976, NM(48), SITE(69104), t104977, uint32_t(5)); }); });
(void)({ const Value t104978 = p_53384; ({ const Value t104979[] = {Value(0.0), Value(0.0), Value(83.0), TX(6400), TX(6401)}; invoke(t104978, NM(914), SITE(69105), t104979, uint32_t(5)); }); });
(void)({ const Value t104980 = p_53384; ({ const Value t104981[] = {S44_53385, Value(77.0), made(SHAPE(1355), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(6402), Value(0.0), TX(6403)})})}; invoke(t104980, NM(2733), SITE(69106), t104981, uint32_t(3)); }); });
(void)({ const Value t104982 = p_53384; ({ const Value t104983[] = {S44_53385, Value(50.0), Value(18.0), TX(6402), made(SHAPE(1311), {G.AIR2_171})}; invoke(t104982, NM(2734), SITE(69107), t104983, uint32_t(5)); }); });
(void)({ const Value t104984 = p_53384; ({ const Value t104985[] = {TX(6404), Value((-4.0)), Value(27.0), Value(10.5), TX(6402), made(SHAPE(1343), {TX(5979), Value(700.0), Value(44.0)})}; invoke(t104984, NM(39), SITE(69108), t104985, uint32_t(6)); }); });
(void)({ const Value t104986 = p_53384; ({ const Value t104987[] = {(equal(get(S44_53385, NM(2735), SITE(69109)), Value(100.0)) ? TX(6405) : TX(6406)), Value((-5.0)), Value(38.5), Value(6.4), TX(6403), made(SHAPE(1362), {TX(5979), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t104986, NM(440), SITE(69110), t104987, uint32_t(6)); }); });
(void)({ const Value t104988 = p_53384; ({ const Value t104989[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4856), TX(6407)}; invoke(t104988, NM(476), SITE(69111), t104989, uint32_t(7)); }); });
return undefined;
}
// front 5835
Value w7498(const Call& c) { (void)c;     Value p_53415 = c[0]; Value S44_53416 = c[1]; 
Value a2_53417 = ({ const Value t105058 = p_53415; ({ const Value t105059[] = {S44_53416, get(S44_53416, NM(24), SITE(69156))}; invoke(t105058, NM(1502), SITE(69157), t105059, uint32_t(2)); }); }); double c2_53418 = std::cos(num(a2_53417)); double s2_53419 = std::sin(num(a2_53417));
(void)({ const Value t105060 = p_53415; ({ const Value t105061[] = {TX(6410), Value(3.4), Value((c2_53418 * 75.0)), Value(((-11.0) + (s2_53419 * 75.0))), Value((c2_53418 * 86.0)), Value(((-11.0) + (s2_53419 * 86.0)))}; invoke(t105060, NM(49), SITE(69158), t105061, uint32_t(6)); }); });
return undefined;
}
// tx 7531
Value w7678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54296 = c[0]; Value x_54297 = c[1]; Value y_54298 = c[2]; Value h4_54299 = c[3]; Value c2_54300 = c[4]; Value t107432 = c[5]; if (t107432.undef()) t107432 = TX(11); Value al_54301 = t107432; Value t107433 = c[6]; if (t107433.undef()) t107433 = Value(600.0); Value w_54302 = t107433; Value t107434 = c[7]; if (t107434.undef()) t107434 = Value(1.0); Value sx_54303 = t107434; 
if (({ double t107435 = (num(h4_54299) * num(get(self, NM(2775), SITE(71082)))); (t107435 < (G.LEAST2_197 * 0.98)); })) {
return Value(0.0);
}
Value q2_54304 = get(self, NM(7), SITE(71083)); double f3_54305 = (1.0 / 32.0);
(void)({ const Value t107436 = q2_54304; invoke(t107436, NM(35), SITE(71084), nullptr, uint32_t(0)); });
(void)({ const Value t107437 = q2_54304; ({ const Value t107438[] = {x_54297, y_54298}; invoke(t107437, NM(187), SITE(71085), t107438, uint32_t(2)); }); });
(void)({ const Value t107439 = q2_54304; ({ const Value t107440[] = {Value((((num(h4_54299) / 0.7) * f3_54305) * num(sx_54303))), Value(((num(h4_54299) / 0.7) * f3_54305))}; invoke(t107439, NM(188), SITE(71086), t107440, uint32_t(2)); }); });
(void)({ const Value t107441 = glue({w_54302, TX(6716)}); set(q2_54304, NM(26), t107441, SITE(71087)); t107441; });
(void)({ const Value t107442 = al_54301; set(q2_54304, NM(31), t107442, SITE(71088)); t107442; });
(void)({ const Value t107443 = TX(2629); set(q2_54304, NM(1896), t107443, SITE(71089)); t107443; });
(void)({ const Value t107444 = c2_54300; set(q2_54304, NM(27), t107444, SITE(71090)); t107444; });
(void)({ const Value t107445 = q2_54304; ({ const Value t107446[] = {s2_54296, Value(0.0), Value((0.35 * 32.0))}; invoke(t107445, NM(33), SITE(71091), t107446, uint32_t(3)); }); });
(void)({ const Value t107447 = q2_54304; invoke(t107447, NM(40), SITE(71092), nullptr, uint32_t(0)); });
return Value(1.0);
}
// function 7580
Value w7686(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54341 = c[0]; 
return ({ Value t107495 = G.SAYS_222; element(t107495, get(c2_54341, NM(152), SITE(71133))); });
}
// function 8825
Value w7834(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows6_54958 = c.fn->held_()[0];  Value e_54962 = c[0]; 
if (((!equal(e_54962, Value(403.0)) && !equal(e_54962, Value(404.0))) && !equal(e_54962, Value(405.0)))) {
(void)({ const Value t109090 = get(self, NM(855), SITE(72677)); ({ Arr* t109091 = array(1); spread(t109091, ({ const Value t109092 = rows6_54958; ({ const Value t109093[] = {Value((-G.MOST_241))}; invoke(t109092, NM(74), SITE(72678), t109093, uint32_t(1)); }); })); const Value t109091r = invoke(t109090, NM(1181), SITE(72679), t109091->a, uint32_t(t109091->n)); keep(t109091); t109091r; }); });
}
({ const Value t109094 = self; const Value t109096 = get(t109094, NM(2794), SITE(72680)); const double t109097 = (num(t109096) + 1.0); set(t109094, NM(2794), Value(t109097), SITE(72681)); t109097; });
(void)({ const Value t109099 = ({ Value t109098 = call(G.now_242, undefined, nullptr, uint32_t(0)); add(t109098, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2794), SITE(72682)))))))); }); set(self, NM(1069), t109099, SITE(72683)); t109099; });
return undefined;
}
// off 8929
Value w7848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t109176 = 0.0; set(self, NM(174), Value(t109176), SITE(72760)); t109176; });
(void)({ const double t109177 = 0.0; set(self, NM(152), Value(t109177), SITE(72761)); t109177; });
(void)({ const double t109178 = 0.0; set(self, NM(1634), Value(t109178), SITE(72762)); t109178; });
(void)({ const bool t109179 = false; set(self, NM(233), Value(t109179), SITE(72763)); t109179; });
(void)({ const double t109180 = 0.0; set(self, NM(780), Value(t109180), SITE(72764)); t109180; });
(void)({ const Value t109181 = TX(2); set(self, NM(39), t109181, SITE(72765)); t109181; });
return undefined;
}
// patch6 9001
Value f7861(Value cx_55048, Value cy_55049, double rx_55050, double ry_55051, Value c2_55052, double s2_55053, Value x_55025, double a2_55033) { Globals& G = *now_; 
(void)({ const Value t109333 = x_55025; invoke(t109333, NM(35), SITE(72872), nullptr, uint32_t(0)); });
(void)({ const Value t109334 = x_55025; ({ const Value t109335[] = {cx_55048, cy_55049}; invoke(t109334, NM(187), SITE(72873), t109335, uint32_t(2)); }); });
(void)({ const Value t109336 = x_55025; ({ const Value t109337[] = {Value(1.0), Value((ry_55051 / rx_55050))}; invoke(t109336, NM(188), SITE(72874), t109337, uint32_t(2)); }); });
Value w_55054 = ({ const Value t109338 = x_55025; ({ const Value t109339[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_55050)}; invoke(t109338, NM(44), SITE(72875), t109339, uint32_t(6)); }); });
(void)({ const Value t109340 = w_55054; ({ const Value t109341[] = {Value(0.0), ({ const Value t109342[] = {c2_55052, Value((s2_55053 * a2_55033))}; call(G.rgb2_261, undefined, t109342, uint32_t(2)); })}; invoke(t109340, NM(45), SITE(72876), t109341, uint32_t(2)); }); });
(void)({ const Value t109343 = w_55054; ({ const Value t109344[] = {Value(0.45), ({ const Value t109345[] = {c2_55052, Value(((s2_55053 * a2_55033) * 0.62))}; call(G.rgb2_261, undefined, t109345, uint32_t(2)); })}; invoke(t109343, NM(45), SITE(72877), t109344, uint32_t(2)); }); });
(void)({ const Value t109346 = w_55054; ({ const Value t109347[] = {Value(1.0), ({ const Value t109348[] = {c2_55052, Value(0.0)}; call(G.rgb2_261, undefined, t109348, uint32_t(2)); })}; invoke(t109346, NM(45), SITE(72878), t109347, uint32_t(2)); }); });
(void)({ const Value t109349 = w_55054; set(x_55025, NM(27), t109349, SITE(72879)); t109349; });
(void)({ const Value t109350 = x_55025; ({ const Value t109351[] = {Value((-rx_55050)), Value((-rx_55050)), Value((rx_55050 * 2.0)), Value((rx_55050 * 2.0))}; invoke(t109350, NM(46), SITE(72880), t109351, uint32_t(4)); }); });
(void)({ const Value t109352 = x_55025; invoke(t109352, NM(40), SITE(72881), nullptr, uint32_t(0)); });
return undefined;
}
// function 9391
Value w7878(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55129 = c[0]; Value i_55130 = c[1]; 
Value way4_55131 = (less(({ const Value t109442[] = {q2_55129}; call(G.turnOf_282, undefined, t109442, uint32_t(1)); }), Value(0.0), 1) ? ({ const Value t109441 = ({ const Value t109440 = q2_55129; invoke(t109440, NM(74), SITE(72896), nullptr, uint32_t(0)); }); invoke(t109441, NM(59), SITE(72897), nullptr, uint32_t(0)); }) : q2_55129);
return (truthy(i_55130) ? ({ Arr* t109443 = array(2); t109443->push(G.GAP_281); spread(t109443, way4_55131); Value{t109443}; }) : way4_55131);
}
// straw 10655
Value w7985(const Call& c) { Globals& G = *now_; (void)c;     Value o_55780 = c[0]; 
return ({ const Value t110667 = ({ const Value t110665 = ({ const Value t110663[] = {o_55780}; call(G.isLoaded_393, undefined, t110663, uint32_t(1)); }); !truthy(t110665) ? t110665 : Value(!truthy(({ const Value t110664[] = {Value(std::fabs(num(get(o_55780, NM(80), SITE(73788)))))}; call(G.loadOf_391, undefined, t110664, uint32_t(1)); }))); }); !truthy(t110667) ? t110667 : Value(less(({ const Value t110666[] = {Value(std::fabs(num(get(o_55780, NM(80), SITE(73789))))), Value(6.0), Value(91.0)}; call(G.hash_268, undefined, t110666, uint32_t(3)); }), Value(0.8), 0)); });
}
// side 10730
Value w8001(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55845 = c[0]; Value w_55846 = c[1]; Value h4_55847 = c[2]; 
(void)({ const Value t110767 = P15_55845; ({ const Value t110768[] = {({ const Value t110769[] = {Value((-4.0)), Value((-4.0)), add(w_55846, Value(4.0)), add(h4_55847, Value(4.0))}; call(G.bx_400, undefined, t110769, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t110767, NM(116), SITE(73820), t110768, uint32_t(2)); }); });
Value d_55848 = glue({TX(6910)});
(void)({ const Value t110770 = P15_55845; ({ const Value t110771[] = {d_55848, G.HOG_408}; invoke(t110770, NM(116), SITE(73821), t110771, uint32_t(2)); }); });
(void)({ const Value t110772 = P15_55845; ({ const Value t110773[] = {d_55848, Value(8.0), Value(46.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t110772, NM(127), SITE(73822), t110773, uint32_t(4)); }); });
(void)({ const Value t110774 = P15_55845; ({ const Value t110775[] = {TX(6911), listed({Value(190.0), Value(124.0), Value(116.0)})}; invoke(t110774, NM(116), SITE(73823), t110775, uint32_t(2)); }); });
(void)({ const Value t110776 = P15_55845; ({ const Value t110777[] = {({ const Value t110778[] = {Value(67.0), Value(28.0), Value(1.4)}; call(G.ov_401, undefined, t110778, uint32_t(3)); }), TX(70)}; invoke(t110776, NM(116), SITE(73824), t110777, uint32_t(2)); }); });
(void)({ const Value t110779[] = {P15_55845, w_55846, h4_55847, Value(9.0)}; call(G.bars_407, undefined, t110779, uint32_t(4)); });
return undefined;
}
// function 10765
Value w8006(const Call& c) { Globals& G = *now_; (void)c;     Value __55863 = c[0]; Value e_55864 = c[1]; 
return listed({Value((105.0 * (num(({ const Value t110810[] = {Value(5.0), e_55864}; call(G.hash_268, undefined, t110810, uint32_t(2)); })) - 0.5))), Value(((235.0 + (100.0 * num(({ const Value t110811[] = {Value(5.0), e_55864, Value(2.0)}; call(G.hash_268, undefined, t110811, uint32_t(3)); })))) - 30.0)), Value((52.0 * (num(({ const Value t110812[] = {Value(5.0), e_55864, Value(7.0)}; call(G.hash_268, undefined, t110812, uint32_t(3)); })) - 0.5)))});
}
// pipe 11429
Value w8085(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56167 = c[0]; Value x_56168 = c[1]; Value y_56169 = c[2]; Value t111350 = c[3]; if (t111350.undef()) t111350 = Value(2.6); Value r4_56170 = t111350; 
(void)({ const Value t111351 = P15_56167; ({ const Value t111352[] = {({ const Value t111353[] = {x_56168, y_56169, r4_56170}; call(G.ov3_446, undefined, t111353, uint32_t(3)); }), TX(152)}; invoke(t111351, NM(116), SITE(73992), t111352, uint32_t(2)); }); });
(void)({ const Value t111354 = P15_56167; ({ const Value t111355[] = {({ const Value t111356[] = {x_56168, y_56169, Value((num(r4_56170) * 0.74))}; call(G.ov3_446, undefined, t111356, uint32_t(3)); }), TX(70)}; invoke(t111354, NM(116), SITE(73993), t111355, uint32_t(2)); }); });
(void)({ const Value t111357 = P15_56167; ({ const Value t111358[] = {({ const Value t111359[] = {x_56168, y_56169, r4_56170}; call(G.ov3_446, undefined, t111359, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t111357, NM(117), SITE(73994), t111358, uint32_t(4)); }); });
return undefined;
}
// back 12832
Value w8184(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56413 = c[0]; 
(void)({ const Value t112715 = P15_56413; ({ const Value t112716[] = {({ const Value t112717[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx3_445, undefined, t112717, uint32_t(5)); }), Value(0.6), TX(123), Value(0.5)}; invoke(t112715, NM(117), SITE(74384), t112716, uint32_t(4)); }); });
(void)({ const Value t112718[] = {P15_56413, ({ const Value t112719[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx3_445, undefined, t112719, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one_488, undefined, t112718, uint32_t(5)); });
(void)({ const Value t112720 = P15_56413; ({ const Value t112721[] = {({ const Value t112722[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx3_445, undefined, t112722, uint32_t(5)); }), TX(92), Value(0.14)}; invoke(t112720, NM(116), SITE(74385), t112721, uint32_t(3)); }); });
for (Walk t112723(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t112723.next();) { const Value t112724 = listOf(t112723.now()); Value x_56414 = element(t112724, 0.0); Value c2_56415 = element(t112724, 1.0);
{
(void)({ const Value t112725 = P15_56413; ({ const Value t112726[] = {({ const Value t112727[] = {listed({x_56414, Value(112.0), Value(0.0)}), listed({add(x_56414, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_56414) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_444, undefined, t112727, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t112725, NM(116), SITE(74386), t112726, uint32_t(2)); }); });
(void)({ const Value t112728 = P15_56413; ({ const Value t112729[] = {({ const Value t112730[] = {x_56414, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov3_446, undefined, t112730, uint32_t(4)); }), c2_56415}; invoke(t112728, NM(116), SITE(74387), t112729, uint32_t(2)); }); });
}
}
(void)({ const Value t112731[] = {P15_56413, Value(40.0), Value(58.0), TX(116), Value(98.0), Value(88.0)}; call(G.bump_7233, undefined, t112731, uint32_t(6)); });
(void)({ const Value t112732[] = {P15_56413, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(7036), Value(true), Value(1.4), TX(119)}; call(G.lam_7230, undefined, t112732, uint32_t(6)); });
(void)({ const Value t112733 = P15_56413; ({ const Value t112734[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t112733, NM(136), SITE(74388), t112734, uint32_t(4)); }); });
(void)({ const Value t112735 = P15_56413; ({ const Value t112736[] = {({ const Value t112737[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx3_445, undefined, t112737, uint32_t(5)); }), TX(59)}; invoke(t112735, NM(129), SITE(74389), t112736, uint32_t(2)); }); });
(void)({ const Value t112738 = P15_56413; ({ const Value t112739[] = {({ const Value t112740[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx3_445, undefined, t112740, uint32_t(5)); }), TX(119)}; invoke(t112738, NM(116), SITE(74390), t112739, uint32_t(2)); }); });
(void)({ const Value t112741[] = {P15_56413, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe_460, undefined, t112741, uint32_t(4)); });
return undefined;
}
// back 14413
Value w8299(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56694 = c[0]; 
(void)f117(P15_56694, 123.0, 118.0, 402.0, made(SHAPE(1432), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t114281 = P15_56694; ({ const Value t114282[] = {({ const Value t114283[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx3_445, undefined, t114283, uint32_t(4)); }), TX(128)}; invoke(t114281, NM(129), SITE(74851), t114282, uint32_t(2)); }); });
(void)f134(P15_56694, Value(112.0), MISSING);
(void)({ const Value t114284[] = {P15_56694, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_534, undefined, t114284, uint32_t(4)); });
for (Walk t114285(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t114285.next();) { Value x_56695 = t114285.now();
(void)({ const Value t114286 = P15_56694; ({ const Value t114287[] = {({ const Value t114288[] = {Value((num(x_56695) - 4.0)), Value(406.0), add(x_56695, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx3_445, undefined, t114288, uint32_t(5)); }), TX(59)}; invoke(t114286, NM(116), SITE(74852), t114287, uint32_t(2)); }); });
}
(void)({ const Value t114289[] = {P15_56694, Value(122.0), Value(406.0)}; call(G.tops_524, undefined, t114289, uint32_t(3)); });
return undefined;
}
// back 14849
Value w8340(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56780 = c[0]; 
(void)({ const Value t114836 = P15_56780; ({ const Value t114837[] = {({ const Value t114838[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx3_445, undefined, t114838, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t114836, NM(116), SITE(75023), t114837, uint32_t(2)); }); });
(void)({ const Value t114839 = P15_56780; ({ const Value t114840[] = {TX(7157), Value(0.7), TX(123), Value(0.6)}; invoke(t114839, NM(117), SITE(75024), t114840, uint32_t(4)); }); });
Value e_56781 = ({ const Value t114841[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_444, undefined, t114841, uint32_t(6)); });
(void)({ const Value t114842 = P15_56780; ({ const Value t114843[] = {({ const Value t114844[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx3_445, undefined, t114844, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t114842, NM(116), SITE(75025), t114843, uint32_t(2)); }); });
(void)({ const Value t114845 = P15_56780; ({ const Value t114846[] = {e_56781, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t114845, NM(116), SITE(75026), t114846, uint32_t(2)); }); });
(void)({ const Value t114847 = P15_56780; ({ const Value t114848[] = {e_56781, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t114847, NM(127), SITE(75027), t114848, uint32_t(4)); }); });
(void)({ const Value t114849 = P15_56780; ({ const Value t114850[] = {e_56781, Value(0.6), TX(70), Value(0.8)}; invoke(t114849, NM(117), SITE(75028), t114850, uint32_t(4)); }); });
(void)({ const Value t114851 = P15_56780; ({ const Value t114852[] = {({ const Value t114853[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx3_445, undefined, t114853, uint32_t(4)); }), TX(152), Value(0.6)}; invoke(t114851, NM(116), SITE(75029), t114852, uint32_t(3)); }); });
(void)({ const Value t114854 = P15_56780; ({ const Value t114855[] = {({ const Value t114856[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_444, undefined, t114856, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t114854, NM(116), SITE(75030), t114855, uint32_t(2)); }); });
{ double i_56782 = 0.0;
for (; (i_56782 < 3.0); (i_56782 = (i_56782 + 1.0))) {
{
double a2_56783 = ((i_56782 * 2.094) + 0.5);
(void)({ const Value t114858 = P15_56780; ({ const Value t114859[] = {({ const Value t114860[] = {Value((9.0 * std::cos(a2_56783))), Value((72.0 + (9.0 * std::sin(a2_56783)))), Value(8.0), Value(5.6)}; call(G.ov3_446, undefined, t114860, uint32_t(4)); }), TX(128)}; invoke(t114858, NM(116), SITE(75031), t114859, uint32_t(2)); }); });
}
} }
(void)({ const Value t114861 = P15_56780; ({ const Value t114862[] = {({ const Value t114863[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov3_446, undefined, t114863, uint32_t(3)); }), TX(119)}; invoke(t114861, NM(116), SITE(75032), t114862, uint32_t(2)); }); });
(void)({ const Value t114864 = P15_56780; ({ const Value t114865[] = {({ const Value t114866[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t114866, uint32_t(5)); }), TX(119)}; invoke(t114864, NM(116), SITE(75033), t114865, uint32_t(2)); }); });
(void)({ const Value t114867[] = {P15_56780, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(7137), Value(false), Value(1.4)}; call(G.lam_7230, undefined, t114867, uint32_t(5)); });
(void)({ const Value t114868 = P15_56780; ({ const Value t114869[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t114868, NM(136), SITE(75034), t114869, uint32_t(4)); }); });
for (Walk t114870(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t114870.next();) { Value x_56784 = t114870.now();
(void)({ const Value t114871 = P15_56780; ({ const Value t114872[] = {({ const Value t114873[] = {Value((num(x_56784) - 4.0)), Value(38.0), add(x_56784, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx3_445, undefined, t114873, uint32_t(5)); }), TX(59)}; invoke(t114871, NM(116), SITE(75035), t114872, uint32_t(2)); }); });
}
return undefined;
}
// head 14983
Value w8351(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56830 = c[0]; Value y_56831 = c[1]; Value front7_56832 = c[2]; Value skin4_56833 = c[3]; Value top3_56834 = c[4]; Value brim_56835 = c[5]; 
if (truthy(({ const Value t114988 = P15_56830; invoke(t114988, NM(200), SITE(75082), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t114989 = P15_56830; ({ const Value t114990[] = {({ const Value t114991[] = {Value((-5.0)), Value((num(y_56831) - 17.0)), Value(5.0), Value((num(y_56831) - 7.0)), Value(2.0)}; call(G.bx3_445, undefined, t114991, uint32_t(5)); }), skin4_56833}; invoke(t114989, NM(116), SITE(75083), t114990, uint32_t(2)); }); });
(void)({ const Value t114992 = P15_56830; ({ const Value t114993[] = {({ const Value t114994[] = {Value(0.0), y_56831, Value(8.2), Value(10.6)}; call(G.ov3_446, undefined, t114994, uint32_t(4)); }), (truthy(front7_56832) ? skin4_56833 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t114992, NM(116), SITE(75084), t114993, uint32_t(2)); }); });
if (truthy(front7_56832)) {
(void)({ const Value t114995 = P15_56830; ({ const Value t114996[] = {({ const Value t114997[] = {Value(0.0), y_56831, Value(8.2), Value(10.6)}; call(G.ov3_446, undefined, t114997, uint32_t(4)); }), Value((num(y_56831) - 11.0)), add(y_56831, Value(11.0)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.5), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t114995, NM(127), SITE(75085), t114996, uint32_t(4)); }); });
}
Value d_56836 = glue({TX(7159), Value((num(y_56831) - (truthy(front7_56832) ? (-2.0) : 3.0))), TX(7160), add(y_56831, Value(15.0)), TX(7161), add(y_56831, Value(15.0)), TX(7162), Value((num(y_56831) - (truthy(front7_56832) ? (-2.0) : 3.0))), TX(125), add(y_56831, Value((truthy(front7_56832) ? 4.0 : (-4.4)))), TX(7163), Value((num(y_56831) - (truthy(front7_56832) ? (-2.0) : 3.0))), TX(91)});
(void)({ const Value t114998 = P15_56830; ({ const Value t114999[] = {d_56836, top3_56834}; invoke(t114998, NM(116), SITE(75086), t114999, uint32_t(2)); }); });
(void)({ const Value t115000 = P15_56830; ({ const Value t115001[] = {d_56836, Value((num(y_56831) - 4.0)), add(y_56831, Value(14.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t115000, NM(127), SITE(75087), t115001, uint32_t(4)); }); });
(void)({ const Value t115002 = P15_56830; ({ const Value t115003[] = {d_56836, Value(0.4), TX(70), Value(0.6)}; invoke(t115002, NM(117), SITE(75088), t115003, uint32_t(4)); }); });
if (truthy(brim_56835)) {
(void)({ const Value t115004 = P15_56830; ({ const Value t115005[] = {({ const Value t115006[] = {Value(0.0), add(y_56831, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov3_446, undefined, t115006, uint32_t(4)); }), top3_56834}; invoke(t115004, NM(116), SITE(75089), t115005, uint32_t(2)); }); });
}
return undefined;
}
// crowd 15291
Value w8363(const Call& c) { (void)c;     Value P15_56879 = c[0]; Value l_56880 = c[1]; Value t115446 = c[2]; if (t115446.undef()) t115446 = Value(0.9); Value s2_56881 = t115446; 
return ({ const Value t115447 = l_56880; ({ const Value t115448[] = {Value(function(w8364, "", 1, {P15_56879, s2_56881}, 2))}; invoke(t115447, NM(21), SITE(75289), t115448, uint32_t(1)); }); });
}
// back 15526
Value w8378(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56926 = c[0]; 
(void)({ const Value t115727 = P15_56926; ({ const Value t115728[] = {({ const Value t115729[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx3_445, undefined, t115729, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115727, NM(116), SITE(75385), t115728, uint32_t(3)); }); });
(void)f96(P15_56926, TX(60), Value(56.0), 76.0, 10.0, TX(152), undefined);
(void)f96(P15_56926, TX(143), Value(56.0), 56.0, 4.6, TX(119), undefined);
(void)({ const Value t115730 = P15_56926; ({ const Value t115731[] = {({ const Value t115732[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan_447, undefined, t115732, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t115730, NM(117), SITE(75386), t115731, uint32_t(4)); }); });
(void)({ const Value t115733[] = {P15_56926, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents_508, undefined, t115733, uint32_t(6)); });
(void)({ const Value t115734[] = {P15_56926, Value(29.0), Value(42.0), TX(129), Value(73.0), Value(66.0)}; call(G.bump_7233, undefined, t115734, uint32_t(6)); });
(void)({ const Value t115735 = P15_56926; ({ const Value t115736[] = {TX(287), ({ const Value t115737[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx3_445, undefined, t115737, uint32_t(5)); })}; invoke(t115735, NM(133), SITE(75387), t115736, uint32_t(2)); }); });
return undefined;
}
// function 15928
Value w8416(const Call& c) { (void)c;   const Value P15_57004 = c.fn->held_()[0];   
return f132(P15_57004, 48.0, 60.0, 82.0);
}
// bonnet 17603
Value w8498(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57392 = c[0]; 
(void)({ const Value t119275 = P15_57392; ({ const Value t119276[] = {({ const Value t119277[] = {TX(7873)}; call(G.s_576, undefined, t119277, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t119275, NM(116), SITE(76570), t119276, uint32_t(2)); }); });
(void)({ const Value t119278 = P15_57392; ({ const Value t119279[] = {({ const Value t119280[] = {TX(7873)}; call(G.s_576, undefined, t119280, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t119278, NM(127), SITE(76571), t119279, uint32_t(4)); }); });
{ double x_57395 = 6.0;
for (; (x_57395 < 31.0); (void)(x_57395 = (x_57395 + 3.2))) {
(void)({ const Value t119282 = P15_57392; ({ const Value t119283[] = {glue({TX(89), Value(x_57395), TX(7874)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t119282, NM(117), SITE(76572), t119283, uint32_t(4)); }); });
} }
Value Z7_57393 = ({ const Value t119284[] = {TX(7875)}; call(G.s_576, undefined, t119284, uint32_t(1)); });
(void)({ const Value t119285 = P15_57392; ({ const Value t119286[] = {Z7_57393}; invoke(t119285, NM(116), SITE(76573), t119286, uint32_t(1)); }); });
(void)({ const Value t119287 = P15_57392; ({ const Value t119288[] = {Z7_57393, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.5), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119287, NM(127), SITE(76574), t119288, uint32_t(4)); }); });
(void)({ const Value t119289 = P15_57392; ({ const Value t119290[] = {Z7_57393, Value(0.35), TX(123), Value(0.7)}; invoke(t119289, NM(117), SITE(76575), t119290, uint32_t(4)); }); });
(void)({ const Value t119291 = P15_57392; ({ const Value t119292[] = {TX(7876), Value(0.8), TX(152), Value(0.9)}; invoke(t119291, NM(117), SITE(76576), t119292, uint32_t(4)); }); });
Value d_57394 = ({ const Value t119293[] = {TX(7877)}; call(G.s_576, undefined, t119293, uint32_t(1)); });
(void)({ const Value t119294 = P15_57392; ({ const Value t119295[] = {d_57394}; invoke(t119294, NM(116), SITE(76577), t119295, uint32_t(1)); }); });
(void)({ const Value t119296 = P15_57392; ({ const Value t119297[] = {d_57394, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119296, NM(127), SITE(76578), t119297, uint32_t(4)); }); });
(void)({ const Value t119298 = P15_57392; ({ const Value t119299[] = {({ const Value t119300[] = {TX(7878)}; call(G.s_576, undefined, t119300, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t119298, NM(117), SITE(76579), t119299, uint32_t(4)); }); });
return undefined;
}
// arc 18530
Value w8531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57645 = c[0]; Value y_57646 = c[1]; Value r4_57647 = c[2]; Value s2_57648 = c[3]; Value e_57649 = c[4]; Value back6_57650 = c[5]; 
double d_57651 = (num(e_57649) - num(s2_57648));
if (truthy(back6_57650)) {
{
while ((d_57651 > 0.0)) {
(void)(d_57651 = (d_57651 - (2.0 * M_PI)));
}
}
} else {
while ((d_57651 < 0.0)) {
(void)(d_57651 = (d_57651 + (2.0 * M_PI)));
}
}
double n3_57652 = Jmax(6.0, std::ceil(((std::fabs(d_57651) * num(r4_57647)) / 2.0)));
{ double k_57653 = 0.0;
for (; (k_57653 <= n3_57652); (k_57653 = (k_57653 + 1.0))) {
{
Value p_57654 = listed({add(x_57645, Value((num(r4_57647) * std::cos(num(add(s2_57648, Value((({ double t120921 = d_57651; (t120921 * k_57653); }) / n3_57652)))))))), add(y_57646, Value((num(r4_57647) * std::sin(num(add(s2_57648, Value((({ double t120922 = d_57651; (t120922 * k_57653); }) / n3_57652))))))))});
if (!truthy(get(self, NM(806), SITE(77161)))) {
(void)({ const Value t120923 = self; ({ Arr* t120924 = array(1); spread(t120924, p_57654); const Value t120924r = invoke(t120923, NM(326), SITE(77162), t120924->a, uint32_t(t120924->n)); keep(t120924); t120924r; }); });
} else {
(void)({ const Value t120925 = get(self, NM(806), SITE(77163)); ({ const Value t120926[] = {p_57654}; invoke(t120925, NM(2), SITE(77164), t120926, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// nums 20218
Value w8620(const Call& c) { (void)c;     Value t_57906 = c[0]; 
return ({ const Value t121436 = ({ const Value t121435 = ({ const Value t121433 = t_57906; ({ const Value t121434[] = {regex(TX(256), "g")}; invoke(t121433, NM(309), SITE(77454), t121434, uint32_t(1)); }); }); truthy(t121435) ? t121435 : Value(array()); }); ({ const Value t121437[] = {Value(function(w8621, "", 1, {}, 2))}; invoke(t121436, NM(16), SITE(77455), t121437, uint32_t(1)); }); });
}
// function 23999
Value w8656(const Call& c) { (void)c;     Value a2_58030 = c[0]; 
return element(a2_58030, 0.0);
}
// dash 27075
Value w8772(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58498 = c[0]; 
(void)({ const Value t125396 = P15_58498; ({ const Value t125397[] = {({ const Value t125398[] = {TX(8819)}; call(G.shut_739, undefined, t125398, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125396, NM(116), SITE(78859), t125397, uint32_t(2)); }); });
(void)({ const Value t125399 = P15_58498; ({ const Value t125400[] = {TX(8820), Value(0.4), TX(129), Value(0.5)}; invoke(t125399, NM(117), SITE(78860), t125400, uint32_t(4)); }); });
(void)({ const Value t125401 = P15_58498; ({ const Value t125402[] = {({ const Value t125403[] = {TX(8821)}; call(G.shut_739, undefined, t125403, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t125401, NM(127), SITE(78861), t125402, uint32_t(4)); }); });

(void)f8773(({ const Value t125404[] = {TX(8822)}; call(G.shut_739, undefined, t125404, uint32_t(1)); }), (-46.0), (-16.0), P15_58498);
(void)f8773(({ const Value t125405[] = {TX(8823)}; call(G.shut_739, undefined, t125405, uint32_t(1)); }), (-60.0), (-23.0), P15_58498);
for (Walk t125406(listed({listed({TX(8824), Value(0.0)}), listed({TX(8825), Value(0.0)}), listed({TX(8826), Value(0.0)}), listed({TX(8827), Value(0.0)}), listed({TX(8828), Value(0.0)})})); t125406.next();) { const Value t125407 = listOf(t125406.now()); Value d_58504 = element(t125407, 0.0); Value y_58505 = element(t125407, 1.0);
(void)({ const Value t125408 = P15_58498; ({ const Value t125409[] = {d_58504, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t125408, NM(117), SITE(78862), t125409, uint32_t(4)); }); });
}

(void)f8774(Value((-8.4)), (-27.2), 11.2, Value(90.0), P15_58498);
(void)f8774(Value(12.6), (-27.2), 10.2, Value(200.0), P15_58498);
(void)f8774(Value((-25.8)), (-22.8), 4.4, Value(130.0), P15_58498);
(void)f8774(Value((-25.8)), (-32.6), 4.4, Value(60.0), P15_58498);
(void)f8774(Value(27.0), (-22.8), 3.8, Value(110.0), P15_58498);
(void)f8774(Value(27.0), (-31.6), 3.8, Value(70.0), P15_58498);
for (Walk t125410(listed({Value(42.4), Value(52.0), Value(61.6)})); t125410.next();) { Value x_58510 = t125410.now();
(void)f8774(x_58510, (-31.0), 4.4, undefined, P15_58498);
}
{ double x_58511 = 40.0;
for (; (x_58511 < 68.0); (void)(x_58511 = (x_58511 + 4.0))) {
{
(void)({ const Value t125412 = P15_58498; ({ const Value t125413[] = {glue({TX(89), Value(x_58511), TX(8829)}), Value(1.2), TX(116), Value(1.0)}; invoke(t125412, NM(117), SITE(78863), t125413, uint32_t(4)); }); });
(void)({ const Value t125414 = P15_58498; ({ const Value t125415[] = {({ const Value t125416[] = {Value(x_58511), Value((-46.4)), Value(1.0)}; call(G.ov4_741, undefined, t125416, uint32_t(3)); }), TX(116)}; invoke(t125414, NM(116), SITE(78864), t125415, uint32_t(2)); }); });
}
} }
(void)({ const Value t125417 = P15_58498; ({ const Value t125418[] = {({ const Value t125419[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov4_741, undefined, t125419, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t125417, NM(116), SITE(78865), t125418, uint32_t(2)); }); });
(void)({ const Value t125420 = P15_58498; ({ const Value t125421[] = {({ const Value t125422[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov4_741, undefined, t125422, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t125420, NM(116), SITE(78866), t125421, uint32_t(2)); }); });
(void)({ const Value t125423[] = {P15_58498, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent2_750, undefined, t125423, uint32_t(7)); });
(void)({ const Value t125424[] = {P15_58498, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent2_750, undefined, t125424, uint32_t(7)); });
return undefined;
}
// draw 27108
Value w8775(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58512 = c[0]; 
Value c2_58513 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t125440 = P15_58512; ({ const Value t125441[] = {({ const Value t125442[] = {TX(8830)}; call(G.run2_740, undefined, t125442, uint32_t(1)); }), Value(3.2), c2_58513, Value(1.0)}; invoke(t125440, NM(128), SITE(78873), t125441, uint32_t(4)); }); });
(void)({ const Value t125443 = P15_58512; ({ const Value t125444[] = {({ const Value t125445[] = {TX(8831)}; call(G.run2_740, undefined, t125445, uint32_t(1)); }), Value(3.2), c2_58513, Value(1.0)}; invoke(t125443, NM(128), SITE(78874), t125444, uint32_t(4)); }); });
(void)({ const Value t125446 = P15_58512; ({ const Value t125447[] = {({ const Value t125448[] = {TX(8832)}; call(G.run2_740, undefined, t125448, uint32_t(1)); }), Value(0.4), TX(92), Value(0.2)}; invoke(t125446, NM(128), SITE(78875), t125447, uint32_t(4)); }); });
(void)({ const Value t125449[] = {P15_58512, Value(23.4), Value(2.6), c2_58513}; call(G.rim_748, undefined, t125449, uint32_t(4)); });
Value p_58514 = ({ const Value t125450[] = {TX(8833)}; call(G.half_737, undefined, t125450, uint32_t(1)); });
(void)({ const Value t125451 = P15_58512; ({ const Value t125452[] = {p_58514, c2_58513}; invoke(t125451, NM(116), SITE(78876), t125452, uint32_t(2)); }); });
(void)({ const Value t125453 = P15_58512; ({ const Value t125454[] = {p_58514, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125453, NM(127), SITE(78877), t125454, uint32_t(4)); }); });
(void)({ const Value t125455 = P15_58512; ({ const Value t125456[] = {p_58514, Value(0.4), TX(70), Value(0.7)}; invoke(t125455, NM(117), SITE(78878), t125456, uint32_t(4)); }); });
(void)({ const Value t125457 = P15_58512; ({ const Value t125458[] = {({ const Value t125459[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov4_741, undefined, t125459, uint32_t(4)); }), Value(0.4), TX(129), Value(0.6)}; invoke(t125457, NM(117), SITE(78879), t125458, uint32_t(4)); }); });
return undefined;
}
// pane4 29784
Value w8917(const Call& c) { (void)c;     Value P15_59197 = c[0]; Value frame5_59198 = c[1]; Value glass3_59199 = c[2]; Value y02_59200 = c[3]; Value y12_59201 = c[4]; 
(void)({ const Value t129145 = P15_59197; ({ const Value t129146[] = {frame5_59198, TX(70)}; invoke(t129145, NM(116), SITE(80328), t129146, uint32_t(2)); }); });
(void)({ const Value t129147 = P15_59197; ({ const Value t129148[] = {glass3_59199, y02_59200, y12_59201, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t129147, NM(127), SITE(80329), t129148, uint32_t(4)); }); });
return undefined;
}
// function 31168
Value w8977(const Call& c) { (void)c;   Box* x_59533 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_59534 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t131642 = listOf(c[0]); Value a3_59536 = element(t131642, 0.0); Value b_59537 = element(t131642, 1.0); 
return glue({({ const Value t131643 = add(x_59533->v, a3_59536); ({ const Value t131644[] = {Value(1.0)}; invoke(t131643, NM(437), SITE(81290), t131644, uint32_t(1)); }); }), TX(1), ({ const Value t131645 = add(y_59534->v, b_59537); ({ const Value t131646[] = {Value(1.0)}; invoke(t131645, NM(437), SITE(81291), t131646, uint32_t(1)); }); })});
}
// p 32241
Value f9023(Value r4_59847, double t_59848, double c2_59843, double s2_59844) { 
return glue({({ const Value t133394 = Value(((num(r4_59847) * c2_59843) - (t_59848 * s2_59844))); ({ const Value t133395[] = {Value(2.0)}; invoke(t133394, NM(437), SITE(81979), t133395, uint32_t(1)); }); }), TX(1), ({ const Value t133396 = Value(((num(r4_59847) * s2_59844) + (t_59848 * c2_59843))); ({ const Value t133397[] = {Value(2.0)}; invoke(t133396, NM(437), SITE(81980), t133397, uint32_t(1)); }); })});
}
// draw 33359
Value w9056(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60146 = c[0]; 
Value c2_60147 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t135301[] = {P15_60146, Value(3.0), Value(24.0)}; call(G.stalks_751, undefined, t135301, uint32_t(3)); });
for (Walk t135302(listed({Value((-1.0)), Value(1.0)})); t135302.next();) { Value k_60149 = t135302.now();
{
(void)({ const Value t135303[] = {P15_60146, listed({listed({Value((num(k_60149) * 3.0)), Value(0.0)}), listed({Value((num(k_60149) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_60147}; call(G.spoke2_749, undefined, t135303, uint32_t(5)); });
(void)({ const Value t135304 = P15_60146; ({ const Value t135305[] = {glue({TX(89), Value((num(k_60149) * 7.0)), TX(10741), Value((num(k_60149) * 15.0)), TX(10742)}), Value(0.5), TX(92), Value(0.35)}; invoke(t135304, NM(117), SITE(82718), t135305, uint32_t(4)); }); });
}
}
(void)({ const Value t135306[] = {P15_60146, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_60147}; call(G.spoke2_749, undefined, t135306, uint32_t(5)); });
(void)({ const Value t135307[] = {P15_60146, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim_748, undefined, t135307, uint32_t(4)); });
Value h4_60148 = ({ const Value t135308[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov4_741, undefined, t135308, uint32_t(3)); });
(void)({ const Value t135309 = P15_60146; ({ const Value t135310[] = {h4_60148, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t135309, NM(127), SITE(82719), t135310, uint32_t(4)); }); });
(void)({ const Value t135311 = P15_60146; ({ const Value t135312[] = {({ const Value t135313[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov4_741, undefined, t135313, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t135311, NM(127), SITE(82720), t135312, uint32_t(4)); }); });
(void)({ const Value t135314 = P15_60146; ({ const Value t135315[] = {h4_60148, Value(0.35), TX(70), Value(0.7)}; invoke(t135314, NM(117), SITE(82721), t135315, uint32_t(4)); }); });
(void)({ const Value t135316 = P15_60146; ({ const Value t135317[] = {({ const Value t135318[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov4_741, undefined, t135318, uint32_t(3)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t135316, NM(117), SITE(82722), t135317, uint32_t(4)); }); });
return undefined;
}
// draw 35525
Value w9190(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60917 = c[0]; Value L5_60918 = c[1]; Value X_60919 = c[2]; 
Value q2_60920 = ({ const Value t139398[] = {Value((num(L5_60918) * 0.5))}; call(X_60919, undefined, t139398, uint32_t(1)); });
(void)({ const Value t139399 = P15_60917; ({ const Value t139400[] = {({ const Value t139401[] = {Value(((-num(q2_60920)) * 0.05)), Value((num(L5_60918) * 0.36)), Value((num(q2_60920) * 0.05)), Value((num(L5_60918) * 0.56)), Value(3.0)}; call(G.box6_932, undefined, t139401, uint32_t(5)); }), Value((num(L5_60918) * 0.34)), Value((num(L5_60918) * 0.56)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t139399, NM(127), SITE(84004), t139400, uint32_t(4)); }); });
(void)({ const Value t139402 = P15_60917; ({ const Value t139403[] = {glue({TX(89), ({ const Value t139404[] = {Value(((-num(q2_60920)) * 0.5))}; call(G.N3_922, undefined, t139404, uint32_t(1)); }), TX(1), ({ const Value t139405[] = {Value((num(L5_60918) * 0.3))}; call(G.N3_922, undefined, t139405, uint32_t(1)); }), TX(69), ({ const Value t139406[] = {Value((num(q2_60920) * 0.5))}; call(G.N3_922, undefined, t139406, uint32_t(1)); }), TX(1), ({ const Value t139407[] = {Value((num(L5_60918) * 0.3))}; call(G.N3_922, undefined, t139407, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t139402, NM(117), SITE(84005), t139403, uint32_t(4)); }); });
for (Walk t139408(listed({Value((-1.0)), Value(1.0)})); t139408.next();) { Value s2_60921 = t139408.now();
{
(void)({ const Value t139409 = P15_60917; ({ const Value t139410[] = {({ const Value t139411[] = {Value((less(s2_60921, Value(0.0), 1) ? (num(q2_60920) * 0.6) : ((-num(q2_60920)) * 0.98))), Value(0.0), Value((less(s2_60921, Value(0.0), 1) ? (num(q2_60920) * 0.98) : ((-num(q2_60920)) * 0.6))), Value((num(L5_60918) * 0.84)), Value(9.0)}; call(G.box6_932, undefined, t139411, uint32_t(5)); }), Value(0.0), Value((num(L5_60918) * 0.84)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.5), TX(92), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.04)})})}; invoke(t139409, NM(127), SITE(84006), t139410, uint32_t(4)); }); });
(void)({ const Value t139412 = P15_60917; ({ const Value t139413[] = {glue({TX(89), ({ const Value t139414[] = {Value(((num(s2_60921) * num(q2_60920)) * 0.56))}; call(G.N3_922, undefined, t139414, uint32_t(1)); }), TX(1), ({ const Value t139415[] = {Value((num(L5_60918) * 0.06))}; call(G.N3_922, undefined, t139415, uint32_t(1)); }), TX(90), ({ const Value t139416[] = {Value(((num(s2_60921) * num(q2_60920)) * 0.52))}; call(G.N3_922, undefined, t139416, uint32_t(1)); }), TX(1), ({ const Value t139417[] = {Value((num(L5_60918) * 0.5))}; call(G.N3_922, undefined, t139417, uint32_t(1)); }), TX(67), ({ const Value t139418[] = {Value(((num(s2_60921) * num(q2_60920)) * 0.44))}; call(G.N3_922, undefined, t139418, uint32_t(1)); }), TX(1), ({ const Value t139419[] = {Value((num(L5_60918) * 0.86))}; call(G.N3_922, undefined, t139419, uint32_t(1)); })}), Value(3.4), TX(70), Value(0.12)}; invoke(t139412, NM(117), SITE(84007), t139413, uint32_t(4)); }); });
}
}
return undefined;
}
// ring 35681
Value w9224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61060 = c[0]; Value t139650 = c[1]; if (t139650.undef()) t139650 = Value(0.4); Value w_61061 = t139650; Value t139651 = c[2]; if (t139651.undef()) t139651 = TX(70); Value col_61062 = t139651; Value t139652 = c[3]; if (t139652.undef()) t139652 = Value(0.8); Value a2_61063 = t139652; Value t139653 = c[4]; if (t139653.undef()) t139653 = Value(0.0); Value o_61064 = t139653; 
(void)({ const Value t139654 = get(self, NM(876), SITE(84078)); ({ const Value t139655[] = {({ const Value t139656 = self; ({ const Value t139657[] = {t_61060, Value(true), o_61064}; invoke(t139656, NM(550), SITE(84079), t139657, uint32_t(3)); }); }), w_61061, col_61062, a2_61063}; invoke(t139654, NM(117), SITE(84080), t139655, uint32_t(4)); }); });
return undefined;
}
// function 35714
Value w9231(const Call& c) { (void)c;   const Value uf_61101 = c.fn->held_()[0];  const Value t139709 = listOf(c[0]); Value u_61109 = element(t139709, 0.0); 
return Value(less(u_61109, uf_61101, 1));
}
// function 35756
Value w9248(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_61177 = c[0]; 
return listed({Value(({ Value t139866 = element(p_61177, 0.0); (num(t139866) * num(get(self, NM(103), SITE(84187)))); })), element(p_61177, 1.0)});
}
// after 36540
Value w9296(const Call& c) { (void)c;     Value D11_61364 = c[0]; Value P15_61365 = c[1]; Value far8_61366 = c[2]; 
if (truthy(get(D11_61364, NM(294), SITE(84680)))) {
return undefined;
}
double m3_61367 = (truthy(far8_61366) ? 28.0 : 0.0); Value F6_61368 = ({ const Value t140833 = D11_61364; ({ const Value t140834[] = {({ const Value t140835 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t140836[] = {Value(function(w9297, "", 1, {Value(m3_61367)}, 2))}; invoke(t140835, NM(16), SITE(84681), t140836, uint32_t(1)); }); })}; invoke(t140833, NM(124), SITE(84682), t140834, uint32_t(1)); }); });
(void)({ const Value t140837 = P15_61365; ({ const Value t140838[] = {F6_61368, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140837, NM(116), SITE(84683), t140838, uint32_t(2)); }); });
(void)({ const Value t140839 = P15_61365; ({ const Value t140840[] = {F6_61368, Value((num(get(D11_61364, NM(103), SITE(84684))) * (42.0 + m3_61367))), Value((num(get(D11_61364, NM(103), SITE(84685))) * (62.0 + m3_61367))), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t140839, NM(131), SITE(84686), t140840, uint32_t(4)); }); });
(void)({ const Value t140841 = P15_61365; ({ const Value t140842[] = {({ const Value t140843 = D11_61364; ({ const Value t140844[] = {listed({listed({Value((50.0 + m3_61367)), Value(46.0)}), listed({Value((45.0 + m3_61367)), Value(24.0)}), listed({Value((42.0 + m3_61367)), Value(6.0)}), listed({Value((42.0 + m3_61367)), Value((-8.0))}), listed({Value((46.0 + m3_61367)), Value((-16.0))})}), Value(false)}; invoke(t140843, NM(124), SITE(84687), t140844, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t140841, NM(117), SITE(84688), t140842, uint32_t(4)); }); });
for (Walk t140845(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t140845.next();) { const Value t140846 = listOf(t140845.now()); Value x_61373 = element(t140846, 0.0); Value y_61374 = element(t140846, 1.0);
(void)({ const Value t140847 = P15_61365; ({ const Value t140848[] = {({ const Value t140849 = D11_61364; ({ const Value t140850[] = {({ const Value t140853 = ({ const Value t140851 = D11_61364; ({ const Value t140852[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t140851, NM(15), SITE(84689), t140852, uint32_t(3)); }); }); ({ const Value t140854[] = {Value(function(w9298, "", 1, {x_61373, Value(m3_61367), y_61374}, 2))}; invoke(t140853, NM(16), SITE(84690), t140854, uint32_t(1)); }); })}; invoke(t140849, NM(124), SITE(84691), t140850, uint32_t(1)); }); }), TX(152)}; invoke(t140847, NM(116), SITE(84692), t140848, uint32_t(2)); }); });
}
if (truthy(far8_61366)) {
return undefined;
}

(void)f9299(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P15_61365, D11_61364);
(void)f9299(listed({({ const Value t140855 = D11_61364; ({ const Value t140856[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t140855, NM(81), SITE(84693), t140856, uint32_t(3)); }); }), ({ const Value t140857 = D11_61364; ({ const Value t140858[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t140857, NM(81), SITE(84694), t140858, uint32_t(3)); }); })}), 3.4, P15_61365, D11_61364);
(void)f9299(listed({({ const Value t140859 = D11_61364; ({ const Value t140860[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t140859, NM(81), SITE(84695), t140860, uint32_t(3)); }); }), ({ const Value t140861 = D11_61364; ({ const Value t140862[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t140861, NM(81), SITE(84696), t140862, uint32_t(3)); }); })}), 3.2, P15_61365, D11_61364);
return undefined;
}
// function 38508
Value w9439(const Call& c) { (void)c;   const Value kind3_61817 = c.fn->held_()[0]; const Value round14_61818 = c.fn->held_()[1];  Value __61819 = c[0]; Value n3_61820 = c[1]; 
bool crown3_61821 = equal(kind3_61817, TX(11595)); bool stone3_61822 = equal(kind3_61817, TX(25)); double N8_61823 = (stone3_61822 ? 6.0 : 13.0); double ry_61826 = (crown3_61821 ? 0.4 : (stone3_61822 ? 0.56 : 0.56)); double cy_61827 = (ry_61826 - 1.0); Value F6_61828 = made(SHAPE(1509), {construct(global(NM(274), SITE(85477)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(85478)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(85479)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(85480)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(85481)), nullptr, uint32_t(0)), n3_61820});

(void)f9442(get(F6_61828, NM(6), SITE(85482)), 0.0, cy_61827, 1.0, ry_61826, ((crown3_61821 || stone3_61822) ? 1.0 : 0.86), N8_61823, round14_61818, crown3_61821, stone3_61822, n3_61820, kind3_61817);
(void)f9442(get(F6_61828, NM(440), SITE(85483)), 0.0, (cy_61827 - (ry_61826 * 0.26)), 0.78, (ry_61826 * 0.66), 1.0, N8_61823, round14_61818, crown3_61821, stone3_61822, n3_61820, kind3_61817);
if (crown3_61821) {
{
(void)({ const Value t142266 = get(F6_61828, NM(1108), SITE(85484)); ({ const Value t142267[] = {Value((-0.045)), Value(cy_61827), Value(0.09), Value((-cy_61827))}; invoke(t142266, NM(120), SITE(85485), t142267, uint32_t(4)); }); });
}
}
{ double e_61840 = 0.0;
for (; (e_61840 < 7.0); (e_61840 = (e_61840 + 1.0))) {
{
double u_61841 = ((num(f9440((20.0 + e_61840), n3_61820, kind3_61817)) - 0.5) * 1.3); double v_61842 = (cy_61827 + (((num(f9440((30.0 + e_61840), n3_61820, kind3_61817)) - 0.7) * 1.1) * ry_61826)); double w_61843 = (0.1 + (0.1 * num(f9440((40.0 + e_61840), n3_61820, kind3_61817))));
(void)({ const Value t142269 = get(F6_61828, NM(2906), SITE(85486)); ({ const Value t142270[] = {Value((u_61841 - w_61843)), Value(v_61842)}; invoke(t142269, NM(326), SITE(85487), t142270, uint32_t(2)); }); });
(void)({ const Value t142271 = get(F6_61828, NM(2906), SITE(85488)); ({ const Value t142272[] = {Value(u_61841), Value((v_61842 - (w_61843 * 0.8))), Value((u_61841 + w_61843)), Value((v_61842 + (w_61843 * 0.15)))}; invoke(t142271, NM(327), SITE(85489), t142272, uint32_t(4)); }); });
}
} }
{ double e_61844 = 0.0;
for (; (e_61844 < 11.0); (e_61844 = (e_61844 + 1.0))) {
{
double u_61845 = ((num(f9440((50.0 + e_61844), n3_61820, kind3_61817)) - 0.5) * 1.6); double v_61846 = (cy_61827 + (((num(f9440((62.0 + e_61844), n3_61820, kind3_61817)) - 0.72) * 1.3) * ry_61826)); double w_61847 = (0.07 * (0.7 + (0.6 * num(f9440((74.0 + e_61844), n3_61820, kind3_61817)))));
(void)({ const Value t142274 = get(F6_61828, NM(943), SITE(85490)); ({ const Value t142275[] = {Value((u_61845 + w_61847)), Value(v_61846)}; invoke(t142274, NM(326), SITE(85491), t142275, uint32_t(2)); }); });
(void)({ const Value t142276 = get(F6_61828, NM(943), SITE(85492)); ({ const Value t142277[] = {Value(u_61845), Value(v_61846), Value(w_61847), Value((w_61847 * 0.55)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t142276, NM(324), SITE(85493), t142277, uint32_t(7)); }); });
}
} }
return F6_61828;
}
// sun 40459
Value w9579(const Call& c) { (void)c;   const Value K2_62484 = c.fn->held_()[0];  Value q2_62486 = c[0]; 
return ({ const Value t143366 = K2_62484; ({ const Value t143367[] = {({ const Value t143368 = K2_62484; ({ const Value t143369[] = {({ const Value t143370 = get(K2_62484, NM(207), SITE(86349)); ({ const Value t143371[] = {q2_62486}; invoke(t143370, NM(651), SITE(86350), t143371, uint32_t(1)); }); }), get(get(K2_62484, NM(207), SITE(86351)), NM(104), SITE(86352)), Value(0.14)}; invoke(t143368, NM(556), SITE(86353), t143369, uint32_t(3)); }); })}; invoke(t143366, NM(555), SITE(86354), t143367, uint32_t(1)); }); });
}
// blackfarm 40666
Value w9596(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62629 = c[0]; Value i_62630 = c[1]; Value T6_62631 = c[2]; 
const Value t143751 = T6_62631; needObject(t143751); Value r4_62632 = get(t143751, NM(61), SITE(86594)); double m3_62633 = (num(get(T6_62631, NM(302), SITE(86595))) * 1.05); double dir_62634 = (less(({ const Value t143752[] = {Value(1.0)}; call(r4_62632, undefined, t143752, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_62635 = ({ const Value t143753[] = {K2_62629, get(T6_62631, NM(477), SITE(86596)), add(get(T6_62631, NM(8), SITE(86597)), Value(1.0)), Value(m3_62633), get(T6_62631, NM(49), SITE(86598)), Value(dir_62634)}; call(G.pen_1193, undefined, t143753, uint32_t(6)); }); Value wood5_62636 = ({ const Value t143754 = T6_62631; ({ const Value t143755[] = {({ Value t143757 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t143757, double(i32((num(({ const Value t143756[] = {Value(2.0)}; call(r4_62632, undefined, t143756, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143754, NM(559), SITE(86599), t143755, uint32_t(1)); }); }); Value roof6_62637 = (less(get(K2_62629, NM(613), SITE(86602)), Value(0.4), 1) ? ({ const Value t143758 = T6_62631; ({ const Value t143759[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143758, NM(559), SITE(86600), t143759, uint32_t(1)); }); }) : ({ const Value t143760 = T6_62631; ({ const Value t143761[] = {({ Value t143763 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t143763, double(i32((num(({ const Value t143762[] = {Value(3.0)}; call(r4_62632, undefined, t143762, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143760, NM(559), SITE(86601), t143761, uint32_t(1)); }); })); double w_62638 = 24.0; Value white2_62639 = ({ const Value t143764 = T6_62631; ({ const Value t143765[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t143764, NM(559), SITE(86603), t143765, uint32_t(1)); }); });
(void)({ const double t143766 = ((m3_62633 > 2.5) ? 1.0 : 0.8); set(get(K2_62629, NM(186), SITE(86604)), NM(290), Value(t143766), SITE(86605)); t143766; });
(void)({ const Value t143767 = P15_62635; ({ const Value t143768[] = {Value(0.0), Value((-0.5)), Value(w_62638), Value(2.8), white2_62639}; invoke(t143767, NM(476), SITE(86606), t143768, uint32_t(5)); }); });
(void)({ const Value t143769 = P15_62635; ({ const Value t143770[] = {Value(0.0), Value(2.3), Value(w_62638), Value(5.4), wood5_62636}; invoke(t143769, NM(476), SITE(86607), t143770, uint32_t(5)); }); });
if ((m3_62633 > 1.4)) {
{
{ double f3_62640 = 0.0;
for (; (f3_62640 < 2.0); (f3_62640 = (f3_62640 + 1.0))) {
{ double e_62641 = 0.0;
for (; (e_62641 < 4.0); (e_62641 = (e_62641 + 1.0))) {
{ double q2_62642 = 0.0;
for (; (q2_62642 < 2.0); (q2_62642 = (q2_62642 + 1.0))) {
(void)({ const Value t143774 = P15_62635; ({ const Value t143775[] = {Value(({ double t143776 = (1.5 + (e_62641 * 3.1)); (t143776 + (q2_62642 * 1.05)); })), Value((3.0 + (f3_62640 * 2.6))), Value(0.85), Value(1.0), ({ const Value t143777[] = {K2_62629, ({ const Value t143778[] = {get(i_62630, NM(492), SITE(86608)), Value(f3_62640), Value(e_62641)}; call(G.hash_268, undefined, t143778, uint32_t(3)); })}; call(G.pane5_1194, undefined, t143777, uint32_t(2)); }), Value((m3_62633 > 3.0))}; invoke(t143774, NM(476), SITE(86609), t143775, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t143779 = P15_62635; ({ const Value t143780[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t143781 = T6_62631; ({ const Value t143782[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t143781, NM(559), SITE(86610), t143782, uint32_t(1)); }); })}; invoke(t143779, NM(476), SITE(86611), t143780, uint32_t(5)); }); });
if ((less(get(K2_62629, NM(613), SITE(86612)), Value(0.3), 0) && less(get(get(K2_62629, NM(207), SITE(86613)), NM(576), SITE(86614)), Value(0.1), 1))) {
(void)({ const Value t143783 = P15_62635; ({ const Value t143784[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t143785 = T6_62631; ({ const Value t143786[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t143785, NM(559), SITE(86615), t143786, uint32_t(1)); }); }), Value(false)}; invoke(t143783, NM(476), SITE(86616), t143784, uint32_t(6)); }); });
}
{ double e_62643 = 0.0;
for (; (e_62643 < 4.0); (e_62643 = (e_62643 + 1.0))) {
(void)({ const Value t143788 = P15_62635; ({ const Value t143789[] = {Value((1.8 + (e_62643 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t143790[] = {K2_62629, ({ const Value t143791[] = {get(i_62630, NM(492), SITE(86617)), Value(7.0), Value(e_62643)}; call(G.hash_268, undefined, t143791, uint32_t(3)); })}; call(G.pane5_1194, undefined, t143790, uint32_t(2)); }), Value(false)}; invoke(t143788, NM(476), SITE(86618), t143789, uint32_t(6)); }); });
} }
(void)({ const Value t143792 = P15_62635; ({ const Value t143793[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t143794 = T6_62631; ({ const Value t143795[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t143794, NM(559), SITE(86619), t143795, uint32_t(1)); }); })}; invoke(t143792, NM(476), SITE(86620), t143793, uint32_t(5)); }); });
}
}
(void)({ const Value t143796 = P15_62635; ({ const Value t143797[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_62638 - 4.0)), Value(13.6)}), listed({Value((w_62638 + 1.2)), Value(8.6)}), listed({Value((w_62638 + 3.0)), Value(3.4)}), listed({Value((w_62638 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof6_62637}; invoke(t143796, NM(562), SITE(86621), t143797, uint32_t(2)); }); });
if ((m3_62633 > 1.6)) {
(void)({ const Value t143798 = P15_62635; ({ const Value t143799[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_62638 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_62638 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_62638 - 1.8)), Value(11.6)})})}), ({ const Value t143800 = K2_62629; ({ const Value t143801[] = {({ const Value t143802 = K2_62629; ({ const Value t143803[] = {get(get(K2_62629, NM(207), SITE(86622)), NM(104), SITE(86623)), G.BLACK5_1191, Value(0.4)}; invoke(t143802, NM(556), SITE(86624), t143803, uint32_t(3)); }); }), Value(0.28)}; invoke(t143800, NM(555), SITE(86625), t143801, uint32_t(2)); }); }), Value(0.6)}; invoke(t143798, NM(210), SITE(86626), t143799, uint32_t(3)); }); });
}
(void)({ const Value t143804 = P15_62635; ({ const Value t143805[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t143806 = T6_62631; ({ const Value t143807[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t143806, NM(559), SITE(86627), t143807, uint32_t(1)); }); })}; invoke(t143804, NM(476), SITE(86628), t143805, uint32_t(5)); }); });
if (less(({ const Value t143808[] = {Value(5.0)}; call(r4_62632, undefined, t143808, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t143809 = P15_62635; ({ const Value t143810[] = {Value((w_62638 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood5_62636}; invoke(t143809, NM(476), SITE(86629), t143810, uint32_t(5)); }); });
(void)({ const Value t143811 = P15_62635; ({ const Value t143812[] = {listed({listed({Value((w_62638 + 5.0)), Value(2.8)}), listed({Value((w_62638 + 8.5)), Value(5.4)}), listed({Value((w_62638 + 12.0)), Value(2.8)})}), roof6_62637}; invoke(t143811, NM(562), SITE(86630), t143812, uint32_t(2)); }); });
}
}
if (less(({ const Value t143813[] = {Value(6.0)}; call(r4_62632, undefined, t143813, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_62644 = 0.0;
for (; (e_62644 < 3.0); (e_62644 = (e_62644 + 1.0))) {
(void)({ const Value t143815 = get(K2_62629, NM(186), SITE(86631)); ({ const Value t143816[] = {({ const Value t143817 = P15_62635; ({ const Value t143818[] = {Value(((-7.0) + (e_62644 * 1.5)))}; invoke(t143817, NM(477), SITE(86632), t143818, uint32_t(1)); }); }), ({ const Value t143819 = P15_62635; ({ const Value t143820[] = {Value(1.1)}; invoke(t143819, NM(560), SITE(86633), t143820, uint32_t(1)); }); }), Value((m3_62633 * 1.3)), Value((m3_62633 * 1.1))}; invoke(t143815, NM(46), SITE(86634), t143816, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 41130
Value w9644(const Call& c) { (void)c;     Value v_62932 = c[0]; 
return Value((num(v_62932) * 0.8));
}
// stone 41497
Value w9675(const Call& c) { Globals& G = *now_; (void)c;     Value k_63084 = c[0]; 
Value q2_63085 = ({ const Value t144912 = G.STONE_1239; ({ const Value t144913[] = {Value(function(w9676, "", 1, {k_63084}, 2))}; invoke(t144912, NM(16), SITE(87297), t144913, uint32_t(1)); }); });
(void)({ const double t144914 = 1.0; set(q2_63085, NM(1104), Value(t144914), SITE(87298)); t144914; });
return q2_63085;
}
// alps 42126
Value w9734(const Call& c) { Globals& G = *now_; (void)c;     Value i_63403 = c[0]; 
return (equal(get(i_63403, NM(256), SITE(87859)), TX(555)) ? TX(2) : ({ const Value t145718 = ({ const Value t145717[] = {i_63403, listed({listed({TX(11669), G.PASS_1293}), listed({TX(2298), G.SUNNY_1294})})}; call(G.second3_1301, undefined, t145717, uint32_t(2)); }); truthy(t145718) ? t145718 : TX(2); }));
}
// larkOf 42154
Value w9747(const Call& c) { Globals& G = *now_; (void)c;     Value i_63424 = c[0]; 
return (equal(({ const Value t145776[] = {TX(560), i_63424}; call(G.kindOf2_1303, undefined, t145776, uint32_t(2)); }), TX(561)) ? TX(11672) : (truthy(Jmod(num(({ const Value t145775 = get(i_63424, NM(492), SITE(87891)); truthy(t145775) ? t145775 : Value(0.0); })), 2.0)) ? TX(11673) : TX(11674)));
}
// shine 42290
Value w9781(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63541 = c[0]; Value B14_63542 = c[1]; Value T6_63543 = c[2]; Value x_63544 = c[3]; Value y_63545 = c[4]; Value w_63546 = c[5]; Value h4_63547 = c[6]; 
return ({ const Value t146036 = B14_63542; ({ const Value t146037[] = {x_63544, y_63545, w_63546, h4_63547, ({ const Value t146038 = K2_63541; ({ const Value t146039[] = {({ const Value t146040 = K2_63541; ({ const Value t146041[] = {({ const Value t146042 = T6_63543; ({ const Value t146043[] = {G.CREAM3_1283}; invoke(t146042, NM(876), SITE(88073), t146043, uint32_t(1)); }); }), listed({Value(255.0), Value(234.0), Value(190.0)}), Value((0.9 * num(get(get(K2_63541, NM(207), SITE(88074)), NM(65), SITE(88075)))))}; invoke(t146040, NM(556), SITE(88076), t146041, uint32_t(3)); }); })}; invoke(t146038, NM(555), SITE(88077), t146039, uint32_t(1)); }); })}; invoke(t146036, NM(120), SITE(88078), t146037, uint32_t(5)); }); });
}
// below2 42291
Value w9782(const Call& c) { (void)c;     Value K2_63548 = c[0]; Value P15_63549 = c[1]; Value q2_63550 = c[2]; 
return ({ const Value t146044 = K2_63548; ({ const Value t146045[] = {({ const Value t146046 = K2_63548; ({ const Value t146047[] = {({ const Value t146048[] = {({ const Value t146049 = q2_63550; ({ const Value t146050[] = {Value(function(w9783, "", 1, {}, 2))}; invoke(t146049, NM(16), SITE(88079), t146050, uint32_t(1)); }); })}; call(P15_63549, undefined, t146048, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.42 * num(get(get(K2_63548, NM(207), SITE(88080)), NM(65), SITE(88081)))))}; invoke(t146046, NM(556), SITE(88082), t146047, uint32_t(3)); }); })}; invoke(t146044, NM(555), SITE(88083), t146045, uint32_t(1)); }); });
}
// function 42344
Value w9788(const Call& c) { (void)c;     const Value t146192 = listOf(c[0]); Value x_63589 = element(t146192, 0.0); Value o_63590 = element(t146192, 1.0); 
return listed({Value((-num(x_63589))), o_63590});
}
// Y 42887
double f9837(Value b_63814, Value y_63803, Value m3_63804) { 
return (num(y_63803) - (num(b_63814) * num(m3_63804)));
}
// race 44301
Value w9943(const Call& c) { (void)c;     Value K2_64538 = c[0]; Value q2_64539 = c[1]; Value T6_64540 = c[2]; 
{ double j_64541 = 0.0;
for (; (j_64541 < 9.0); (j_64541 = (j_64541 + 1.0))) {
(void)({ const Value t149072 = K2_64538; ({ const Value t149073[] = {({ Value t149074 = get(q2_64539, NM(103), SITE(90200)); add(t149074, Value(((j_64541 - 4.0) * 1.5))); }), get(q2_64539, NM(493), SITE(90201)), ({ Obj* t149075 = object(4); copyInto(t149075, ({ const Value t149076 = K2_64538; ({ const Value t149077[] = {({ Value t149078 = get(q2_64539, NM(495), SITE(90202)); add(t149078, Value(j_64541)); })}; invoke(t149076, NM(631), SITE(90203), t149077, uint32_t(1)); }); })); t149075->put(NM(361), ((Jmod(({ double t149084 = ({ Value t149081 = get(K2_64538, NM(502), SITE(90204)); (num(t149081) * (1.0 + (0.6 * num(({ const Value t149079 = T6_64540; ({ const Value t149080[] = {Value((40.0 + j_64541))}; invoke(t149079, NM(61), SITE(90205), t149080, uint32_t(1)); }); }))))); }); (t149084 + (9.0 * num(({ const Value t149082 = T6_64540; ({ const Value t149083[] = {Value((50.0 + j_64541))}; invoke(t149082, NM(61), SITE(90206), t149083, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(1413) : TX(500))); t149075->put(NM(370), Value((truthy(double(i32(j_64541) & i32(1.0))) ? 1.0 : (-1.0)))); t149075->put(NM(152), Value(((Jmod(j_64541, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t149075}; })}; invoke(t149072, NM(505), SITE(90207), t149073, uint32_t(3)); }); });
} }
(void)({ Value t149086 = ({ Value t149085 = get(T6_64540, NM(7), SITE(90208)); add(t149085, Value((7.0 * num(get(T6_64540, NM(302), SITE(90209)))))); }); Value t149087 = get(T6_64540, NM(8), SITE(90210)); f582(K2_64538, t149086, t149087, get(T6_64540, NM(302), SITE(90211)), 3.0, Value(1.0)); });
(void)({ double t149089 = ({ Value t149088 = get(T6_64540, NM(7), SITE(90212)); (num(t149088) - (8.0 * num(get(T6_64540, NM(302), SITE(90213))))); }); Value t149090 = get(T6_64540, NM(8), SITE(90214)); f582(K2_64538, Value(t149089), t149090, get(T6_64540, NM(302), SITE(90215)), 3.0, Value(2.0)); });
return undefined;
}
// kites 44306
Value w9944(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64542 = c[0]; Value q2_64543 = c[1]; Value T6_64544 = c[2]; 
const Value t149091 = K2_64542; needObject(t149091); Value c2_64545 = get(t149091, NM(186), SITE(90216));
{ double j_64546 = 0.0;
for (; (j_64546 < 4.0); (j_64546 = (j_64546 + 1.0))) {
{
Value a2_64547 = ({ const Value t149093[] = {K2_64542, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t149094 = T6_64544; ({ const Value t149095[] = {Value(j_64546)}; invoke(t149094, NM(61), SITE(90217), t149095, uint32_t(1)); }); }))))), Value((num(({ const Value t149096 = T6_64544; ({ const Value t149097[] = {Value((j_64546 + 4.0))}; invoke(t149096, NM(61), SITE(90218), t149097, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t149093, uint32_t(5)); }); Value X_64548 = ({ Value t149098 = get(q2_64543, NM(103), SITE(90219)); add(t149098, get(a2_64547, NM(7), SITE(90220))); }); const Value t149101 = listOf(({ const Value t149099 = T6_64544; ({ const Value t149100[] = {X_64548}; invoke(t149099, NM(81), SITE(90221), t149100, uint32_t(1)); }); })); Value x_64549 = element(t149101, 0.0); Value y_64550 = element(t149101, 1.0); Value m3_64551 = get(T6_64544, NM(302), SITE(90222));
if ((less(x_64549, Value((-40.0)), 0) || less(x_64549, add(get(K2_64542, NM(595), SITE(90223)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t149102 = K2_64542; ({ const Value t149103[] = {X_64548, get(q2_64543, NM(493), SITE(90224)), ({ Obj* t149104 = object(3); copyInto(t149104, ({ const Value t149105 = K2_64542; ({ const Value t149106[] = {({ Value t149107 = get(q2_64543, NM(495), SITE(90225)); add(t149107, Value(j_64546)); })}; invoke(t149105, NM(631), SITE(90226), t149106, uint32_t(1)); }); })); t149104->put(NM(370), get(a2_64547, NM(370), SITE(90227))); t149104->put(NM(361), TX(530)); Value{t149104}; })}; invoke(t149102, NM(505), SITE(90228), t149103, uint32_t(3)); }); });
Value kx2_64552 = add(x_64549, Value(((num(get(a2_64547, NM(370), SITE(90229))) * 9.0) * num(m3_64551)))); double ky2_64553 = (num(y_64550) - ((15.0 + (2.0 * std::sin(({ double t149108 = (num(get(K2_64542, NM(502), SITE(90230))) * 0.8); (t149108 + j_64546); })))) * num(m3_64551))); double R6_64554 = Jmax(3.0, (3.6 * num(m3_64551)));
(void)({ const Value t149112 = ({ const Value t149109 = T6_64544; ({ const Value t149110[] = {({ Value t149111 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t149111, j_64546); })}; invoke(t149109, NM(204), SITE(90231), t149110, uint32_t(1)); }); }); set(c2_64545, NM(27), t149112, SITE(90232)); t149112; });
(void)({ const Value t149113 = c2_64545; invoke(t149113, NM(119), SITE(90233), nullptr, uint32_t(0)); });
(void)({ const Value t149114 = c2_64545; ({ const Value t149115[] = {Value((num(kx2_64552) - R6_64554)), Value((ky2_64553 + (R6_64554 * 0.5)))}; invoke(t149114, NM(326), SITE(90234), t149115, uint32_t(2)); }); });
(void)({ const Value t149116 = c2_64545; ({ const Value t149117[] = {kx2_64552, Value((ky2_64553 - R6_64554)), add(kx2_64552, Value(R6_64554)), Value((ky2_64553 + (R6_64554 * 0.5)))}; invoke(t149116, NM(327), SITE(90235), t149117, uint32_t(4)); }); });
(void)({ const Value t149118 = c2_64545; ({ const Value t149119[] = {kx2_64552, Value((ky2_64553 - (R6_64554 * 0.3))), Value((num(kx2_64552) - R6_64554)), Value((ky2_64553 + (R6_64554 * 0.5)))}; invoke(t149118, NM(327), SITE(90236), t149119, uint32_t(4)); }); });
(void)({ const Value t149120 = c2_64545; invoke(t149120, NM(204), SITE(90237), nullptr, uint32_t(0)); });
(void)({ const Value t149121 = get(T6_64544, NM(190), SITE(90238)); set(c2_64545, NM(289), t149121, SITE(90239)); t149121; });
(void)({ const double t149122 = 0.5; set(c2_64545, NM(290), Value(t149122), SITE(90240)); t149122; });
(void)({ const Value t149123 = c2_64545; invoke(t149123, NM(119), SITE(90241), nullptr, uint32_t(0)); });
(void)({ const Value t149124 = c2_64545; ({ const Value t149125[] = {Value((num(kx2_64552) - R6_64554)), Value((ky2_64553 + (R6_64554 * 0.5)))}; invoke(t149124, NM(326), SITE(90242), t149125, uint32_t(2)); }); });
(void)({ const Value t149126 = c2_64545; ({ const Value t149127[] = {x_64549, Value((num(y_64550) - num(m3_64551)))}; invoke(t149126, NM(276), SITE(90243), t149127, uint32_t(2)); }); });
(void)({ const Value t149128 = c2_64545; ({ const Value t149129[] = {add(kx2_64552, Value(R6_64554)), Value((ky2_64553 + (R6_64554 * 0.5)))}; invoke(t149128, NM(276), SITE(90244), t149129, uint32_t(2)); }); });
(void)({ const Value t149130 = c2_64545; invoke(t149130, NM(35), SITE(90245), nullptr, uint32_t(0)); });
(void)({ const double t149131 = 0.5; set(c2_64545, NM(30), Value(t149131), SITE(90246)); t149131; });
(void)({ const Value t149132 = c2_64545; invoke(t149132, NM(291), SITE(90247), nullptr, uint32_t(0)); });
(void)({ const Value t149133 = c2_64545; invoke(t149133, NM(40), SITE(90248), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// sailboats 45431
Value w10003(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65074 = c[0]; Value i_65075 = c[1]; Value T6_65076 = c[2]; 
Value R6_65077 = ({ const Value t150662[] = {K2_65074}; call(G.river2_1370, undefined, t150662, uint32_t(1)); });
if ((!truthy(R6_65077) || less(get(get(K2_65074, NM(207), SITE(91169)), NM(65), SITE(91170)), Value(0.97), 1))) {
return undefined;
}
double n3_65078 = (3.0 + double(i32((num(({ const Value t150663 = T6_65076; ({ const Value t150664[] = {Value(1.0)}; invoke(t150663, NM(61), SITE(91171), t150664, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_65079 = (1.0 - num(({ const Value t150665[] = {get(get(K2_65074, NM(207), SITE(91172)), NM(65), SITE(91173)), Value(0.45), Value(0.95)}; call(G.ease_267, undefined, t150665, uint32_t(3)); })));
{ double e_65080 = 0.0;
for (; (e_65080 < n3_65078); (e_65080 = (e_65080 + 1.0))) {
{
Value z_65081 = ({ Value t150670 = get(i_65075, NM(493), SITE(91174)); add(t150670, Value(({ double t150669 = (22.0 * (num(({ const Value t150667 = T6_65076; ({ const Value t150668[] = {Value(2.0), Value(e_65080)}; invoke(t150667, NM(61), SITE(91175), t150668, uint32_t(2)); }); })) - 0.3)); (t150669 * Jmod(e_65080, 3.0)); }))); }); Value g_65082 = ({ const Value t150671[] = {K2_65074, Value((60.0 + (40.0 * num(({ const Value t150672 = T6_65076; ({ const Value t150673[] = {Value(3.0), Value(e_65080)}; invoke(t150672, NM(61), SITE(91176), t150673, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t150674 = T6_65076; ({ const Value t150675[] = {Value(4.0), Value(e_65080)}; invoke(t150674, NM(61), SITE(91177), t150675, uint32_t(2)); }); })), Value((num(({ const Value t150676 = T6_65076; ({ const Value t150677[] = {Value(5.0), Value(e_65080)}; invoke(t150676, NM(61), SITE(91178), t150677, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t150671, uint32_t(4)); }); Value X_65083 = ({ Value t150679 = ({ Value t150678 = get(i_65075, NM(103), SITE(91179)); add(t150678, Value(((e_65080 - (n3_65078 / 2.0)) * 26.0))); }); add(t150679, get(g_65082, NM(7), SITE(91180))); });
if (({ Value t150682 = ({ const Value t150680 = get(K2_65074, NM(104), SITE(91181)); ({ const Value t150681[] = {X_65083, z_65081}; invoke(t150680, NM(81), SITE(91182), t150681, uint32_t(2)); }); }); less(t150682, Value((num(get(R6_65077, NM(702), SITE(91183))) - 0.4)), 1); })) {
continue;
}
double m3_65084 = ({ Value t150683 = get(K2_65074, NM(116), SITE(91184)); (num(t150683) / num(add(z_65081, get(K2_65074, NM(587), SITE(91185))))); }); Value P15_65085 = ({ Value t150689 = ({ Obj* t150684 = object(4); copyInto(t150684, T6_65076); t150684->put(NM(477), ({ const Value t150685 = K2_65074; ({ const Value t150686[] = {X_65083, z_65081}; invoke(t150685, NM(592), SITE(91186), t150686, uint32_t(2)); }); })); t150684->put(NM(8), ({ const Value t150687 = K2_65074; ({ const Value t150688[] = {get(R6_65077, NM(702), SITE(91187)), z_65081}; invoke(t150687, NM(593), SITE(91188), t150688, uint32_t(2)); }); })); t150684->put(NM(302), Value(m3_65084)); Value{t150684}; }); f477(K2_65074, t150689, made(SHAPE(272), {get(g_65082, NM(370), SITE(91189))})); }); double h4_65086 = (8.0 + (3.0 * num(({ const Value t150690 = T6_65076; ({ const Value t150691[] = {Value(6.0), Value(e_65080)}; invoke(t150690, NM(61), SITE(91190), t150691, uint32_t(2)); }); })))); Value q2_65087 = (less(({ const Value t150693 = T6_65076; ({ const Value t150694[] = {Value(7.0), Value(e_65080)}; invoke(t150693, NM(61), SITE(91191), t150694, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t150692 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t150692, double(i32(e_65080) & i32(1.0))); })); double lean6_65088 = ((0.06 * Jmin(12.0, num(({ const Value t150695 = get(get(K2_65074, NM(501), SITE(91192)), NM(600), SITE(91193)); truthy(t150695) ? t150695 : Value(3.0); })))) * 0.5);
(void)({ const Value t150696 = get(K2_65074, NM(186), SITE(91194)); invoke(t150696, NM(35), SITE(91195), nullptr, uint32_t(0)); });
(void)({ const Value t150697 = get(K2_65074, NM(186), SITE(91196)); const Value t150699 = get(t150697, NM(30), SITE(91197)); const double t150700 = (num(t150699) * (0.25 + (0.75 * calm2_65079))); set(t150697, NM(30), Value(t150700), SITE(91198)); t150700; });
(void)({ const Value t150701 = P15_65085; ({ const Value t150702[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t150701, NM(562), SITE(91199), t150702, uint32_t(2)); }); });
(void)({ const Value t150703 = P15_65085; ({ const Value t150704[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean6_65088 * 3.0))), Value(h4_65086)})})}), get(P15_65085, NM(190), SITE(91200)), Value(Jmax(0.8, (0.12 * m3_65084)))}; invoke(t150703, NM(210), SITE(91201), t150704, uint32_t(3)); }); });
(void)({ const Value t150705 = P15_65085; ({ const Value t150706[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean6_65088 * 3.0))), Value((h4_65086 - 0.2))}), listed({Value((-1.6)), Value((h4_65086 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_65087}; invoke(t150705, NM(562), SITE(91202), t150706, uint32_t(2)); }); });
(void)({ const Value t150707 = P15_65085; ({ const Value t150708[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean6_65088 * 2.6))), Value((h4_65086 * 0.82))}), listed({Value(2.2), Value((h4_65086 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_65087}; invoke(t150707, NM(562), SITE(91203), t150708, uint32_t(2)); }); });
(void)({ const Value t150709 = get(K2_65074, NM(186), SITE(91204)); invoke(t150709, NM(40), SITE(91205), nullptr, uint32_t(0)); });
(void)({ const Value t150710[] = {K2_65074, P15_65085, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror3_1168, undefined, t150710, uint32_t(5)); });
}
} }
return undefined;
}
// stripes3 47255
Value w10150(const Call& c) { (void)c;     Value P15_65846 = c[0]; Value a2_65847 = c[1]; Value b_65848 = c[2]; Value w_65849 = c[3]; Value d_65850 = c[4]; Value h4_65851 = c[5]; Value n3_65852 = c[6]; Value q1_65853 = c[7]; Value q2_65854 = c[8]; 
{ double e_65855 = 0.0;
for (; less(Value(e_65855), n3_65852, 0); (e_65855 = (e_65855 + 1.0))) {
(void)({ const Value t152544 = P15_65846; ({ const Value t152545[] = {listed({listed({add(a2_65847, Value(((num(w_65849) * e_65855) / num(n3_65852)))), add(b_65848, h4_65851)}), listed({add(a2_65847, Value(((num(w_65849) * (e_65855 + 1.0)) / num(n3_65852)))), add(b_65848, h4_65851)}), listed({Value(({ double t152547 = (num(a2_65847) - num(d_65850)); (t152547 + (({ Value t152546 = add(w_65849, Value((2.0 * num(d_65850)))); (num(t152546) * (e_65855 + 1.0)); }) / num(n3_65852))); })), b_65848}), listed({Value(({ double t152549 = (num(a2_65847) - num(d_65850)); (t152549 + (({ Value t152548 = add(w_65849, Value((2.0 * num(d_65850)))); (num(t152548) * e_65855); }) / num(n3_65852))); })), b_65848})}), (truthy(double(i32(e_65855) & i32(1.0))) ? q1_65853 : q2_65854), Value(false)}; invoke(t152544, NM(562), SITE(92345), t152545, uint32_t(3)); }); });
} }
return undefined;
}
// tram 47652
Value w10187(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66089 = c[0]; Value q2_66090 = c[1]; Value T6_66091 = c[2]; 
Value g_66092 = ({ const Value t153157[] = {K2_66089, Value(190.0), Value(8.5), Value((num(({ const Value t153158 = T6_66091; ({ const Value t153159[] = {Value(1.0)}; invoke(t153158, NM(61), SITE(92698), t153159, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153157, uint32_t(4)); }); Value X_66093 = ({ Value t153160 = get(q2_66090, NM(103), SITE(92699)); add(t153160, get(g_66092, NM(7), SITE(92700))); }); Value q1_66094 = ({ Value t153161 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t153161, Jmod(std::fabs(num(get(q2_66090, NM(495), SITE(92701)))), 3.0)); }); const Value t153162 = K2_66089; needObject(t153162); Value c2_66095 = get(t153162, NM(186), SITE(92702)); double n3_66096 = 3.0; Value hold4_66097 = get(g_66092, NM(370), SITE(92703));
{ double e_66102 = 0.0;
for (; (e_66102 < n3_66096); (e_66102 = (e_66102 + 1.0))) {
{
double Xm_66103 = (num(X_66093) - ((e_66102 - 1.0) * 9.6)); const Value t153166 = listOf(({ const Value t153164 = T6_66091; ({ const Value t153165[] = {Value(Xm_66103)}; invoke(t153164, NM(81), SITE(92704), t153165, uint32_t(1)); }); })); Value x_66104 = element(t153166, 0.0); Value y_66105 = element(t153166, 1.0);
if ((less(x_66104, Value((num(get(get(K2_66089, NM(476), SITE(92705)), NM(7), SITE(92706))) - 60.0)), 0) || less(x_66104, add(get(K2_66089, NM(595), SITE(92707)), Value(60.0)), 1))) {
continue;
}
Value P15_66106 = ({ Value t153168 = ({ Obj* t153167 = object(3); copyInto(t153167, T6_66091); t153167->put(NM(7), x_66104); t153167->put(NM(8), y_66105); Value{t153167}; }); f477(K2_66089, t153168, made(SHAPE(272), {hold4_66097})); }); bool front7_66107 = (e_66102 == 0.0);
(void)({ const Value t153169 = P15_66106; ({ const Value t153170[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front7_66107 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front7_66107 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front7_66107 ? 4.7 : 4.6)), Value(0.35)})}), q1_66094}; invoke(t153169, NM(562), SITE(92708), t153170, uint32_t(2)); }); });
(void)({ const Value t153171 = P15_66106; ({ const Value t153172[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t153171, NM(476), SITE(92709), t153172, uint32_t(6)); }); });
(void)({ const Value t153173 = P15_66106; ({ const Value t153174[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(513), {Value(1.0)})}; invoke(t153173, NM(569), SITE(92710), t153174, uint32_t(10)); }); });
if (front7_66107) {
{
(void)({ const Value t153175 = P15_66106; ({ const Value t153176[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t153175, NM(562), SITE(92711), t153176, uint32_t(2)); }); });
(void)({ const Value t153177 = P15_66106; ({ const Value t153178[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t153177, NM(133), SITE(92712), t153178, uint32_t(6)); }); });
}
}
if ((e_66102 == 1.0)) {
(void)({ const Value t153179 = P15_66106; ({ const Value t153180[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P15_66106, NM(190), SITE(92713)), Value(1.0)}; invoke(t153179, NM(210), SITE(92714), t153180, uint32_t(3)); }); });
}
}
} }
(void)({ c2_66095; undefined; });
const Value t153183 = listOf(({ const Value t153181 = T6_66091; ({ const Value t153182[] = {Value((num(get(q2_66090, NM(103), SITE(92715))) - 40.0))}; invoke(t153181, NM(81), SITE(92716), t153182, uint32_t(1)); }); })); Value a2_66098 = element(t153183, 0.0); Value y02_66099 = element(t153183, 1.0); const Value t153186 = listOf(({ const Value t153184 = T6_66091; ({ const Value t153185[] = {add(get(q2_66090, NM(103), SITE(92717)), Value(40.0))}; invoke(t153184, NM(81), SITE(92718), t153185, uint32_t(1)); }); })); Value b_66100 = element(t153186, 0.0); Value y12_66101 = element(t153186, 1.0);
(void)({ const Value t153187 = c2_66095; invoke(t153187, NM(119), SITE(92719), nullptr, uint32_t(0)); });
(void)({ const Value t153188 = c2_66095; ({ const Value t153189[] = {a2_66098, add(y02_66099, Value(0.5))}; invoke(t153188, NM(326), SITE(92720), t153189, uint32_t(2)); }); });
(void)({ const Value t153190 = c2_66095; ({ const Value t153191[] = {b_66100, add(y12_66101, Value(0.5))}; invoke(t153190, NM(276), SITE(92721), t153191, uint32_t(2)); }); });
(void)({ const Value t153194 = ({ const Value t153192 = T6_66091; ({ const Value t153193[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t153192, NM(204), SITE(92722), t153193, uint32_t(1)); }); }); set(c2_66095, NM(289), t153194, SITE(92723)); t153194; });
(void)({ const double t153195 = 1.0; set(c2_66095, NM(290), Value(t153195), SITE(92724)); t153195; });
(void)({ const Value t153196 = c2_66095; invoke(t153196, NM(291), SITE(92725), nullptr, uint32_t(0)); });
return undefined;
}
// turn 52266
Value w10486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67296 = c[0]; 
Value T6_67297 = get(self, NM(790), SITE(95241));
for (Walk t156128(get(T6_67297, NM(117), SITE(95242))); t156128.next();) { Value o_67298 = t156128.now();
if ((!truthy(get(o_67298, NM(780), SITE(95243))) && (std::fabs(({ Value t156129 = get(o_67298, NM(103), SITE(95244)); (num(t156129) - num(get(T6_67297, NM(103), SITE(95245)))); })) < 190.0))) {
{
(void)f895(T6_67297, o_67298, dt_67296);
(void)({ Value t156131 = get(o_67298, NM(665), SITE(95247)); ({ const Value t156130 = get(T6_67297, NM(502), SITE(95246)); set(t156131, NM(81), t156130, SITE(95248)); t156130; }); });
}
}
}
(void)({ Value t156135 = ({ const Value t156133 = T6_67297; Value t156132 = get(t156133, NM(665), SITE(95249)); if (!truthy(t156132)) { t156132 = Value(object()); set(t156133, NM(665), t156132, SITE(95250)); } t156132; }); Value t156136 = get(T6_67297, NM(103), SITE(95251)); Value t156137 = get(({ const Value t156134[] = {T6_67297}; call(G.mine2_1689, undefined, t156134, uint32_t(1)); }), NM(8), SITE(95252)); f894(t156135, t156136, t156137, Value(1.0), (0.28 * num(get(T6_67297, NM(85), SITE(95253)))), dt_67296, MISSING, undefined, undefined, undefined, undefined); });
return undefined;
}
// halfOf 52412
Value w10494(const Call& c) { (void)c;     Value o_67382 = c[0]; 
return Value((equal(get(o_67382, NM(152), SITE(95486)), TX(2164)) ? 0.3 : (truthy(({ const Value t156344 = ({ const Value t156342 = regex(TX(11831), ""); ({ const Value t156343[] = {get(o_67382, NM(152), SITE(95483))}; invoke(t156342, NM(72), SITE(95484), t156343, uint32_t(1)); }); }); truthy(t156344) ? t156344 : Value(less(get(o_67382, NM(85), SITE(95485)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_67382, NM(834), SITE(95482))) ? 1.27 : 0.95))));
}
// strip 53049
Value w10561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_67744 = c[0]; Value t1_67745 = c[1]; Value o_67746 = c[2]; 
Value a2_67747 = get(self, NM(1556), SITE(96224)); Value i_67748 = ({ const Value t157129[] = {Value(Jround((num(t0_67744) / G.STEP2_1709))), Value(0.0), Value(G.SEE_1710)}; call(G.clamp4_264, undefined, t157129, uint32_t(3)); }); Value j_67749 = ({ const Value t157130[] = {Value(std::ceil((num(t1_67745) / G.STEP2_1709))), i_67748, Value(G.SEE_1710)}; call(G.clamp4_264, undefined, t157130, uint32_t(3)); });
double lo_67750 = 99.0; double hi_67751 = (-99.0);
{ Value k_67757 = i_67748;
for (; less(k_67757, j_67749, 2); (k_67757 = Value((num(k_67757) + 1.0)))) {
{
(void)(lo_67750 = ({ double t157132 = lo_67750; Jmin(t157132, num(element(a2_67747, k_67757))); }));
(void)(hi_67751 = ({ double t157133 = hi_67751; Jmax(t157133, num(element(a2_67747, k_67757))); }));
}
} }
if (truthy(({ const Value t157140 = ({ const Value t157134 = o_67746; !truthy(t157134) ? t157134 : Value(less(get(o_67746, NM(370), SITE(96225)), Value(0.0), 1)); }); !truthy(t157140) ? t157140 : Value((less(t0_67744, Value(1.2), 0) || (std::fabs(({ Value t157139 = ({ const Value t157135 = self; ({ const Value t157136[] = {get(self, NM(776), SITE(96226))}; invoke(t157135, NM(8), SITE(96227), t157136, uint32_t(1)); }); }); (num(t157139) - num(({ const Value t157137 = self; ({ const Value t157138[] = {get(self, NM(2993), SITE(96228))}; invoke(t157137, NM(8), SITE(96229), t157138, uint32_t(1)); }); }))); })) > 0.2))); }))) {
{
Value g_67758 = ({ const Value t157141 = self; ({ const Value t157142[] = {get(self, NM(776), SITE(96230))}; invoke(t157141, NM(8), SITE(96231), t157142, uint32_t(1)); }); });
(void)(lo_67750 = ({ double t157143 = lo_67750; Jmin(Jmin(t157143, num(g_67758)), Jmax(num(element(a2_67747, 0.0)), num(g_67758))); }));
(void)(hi_67751 = ({ double t157144 = hi_67751; Jmax(Jmax(t157144, num(g_67758)), Jmin(num(element(a2_67747, 0.0)), num(g_67758))); }));
}
}
Value h4_67752 = ({ const Value t157145[] = {get(self, NM(790), SITE(96232))}; call(G.halfOf_1700, undefined, t157145, uint32_t(1)); }); Value q2_67753 = get(get(self, NM(790), SITE(96233)), NM(732), SITE(96234)); Value z_67754 = ({ const Value t157146 = get(get(self, NM(790), SITE(96235)), NM(4), SITE(96236)); ({ const Value t157147[] = {(truthy(o_67746) ? get(o_67746, NM(103), SITE(96237)) : get(get(self, NM(790), SITE(96238)), NM(103), SITE(96239)))}; invoke(t157146, NM(497), SITE(96240), t157147, uint32_t(1)); }); }); double e_67755 = (truthy(({ const Value t157154 = ({ const Value t157152 = o_67746; !truthy(t157152) ? t157152 : Value(!equal(get(self, NM(152), SITE(96245)), null)); }); !truthy(t157154) ? t157154 : Value(({ double t157153 = lo_67750; (t157153 > (num(get(q2_67753, NM(126), SITE(96246))) - 0.5)); })); })) ? ({ Value t157151 = ({ double t157150 = ({ double t157149 = G.LANE_288; (t157149 * ({ Value t157148 = get(z_67754, NM(126), SITE(96241)); (num(t157148) - num(get(q2_67753, NM(126), SITE(96242)))); })); }); add(Value(t157150), get(z_67754, NM(1422), SITE(96243))); }); (num(t157151) - num(get(q2_67753, NM(1422), SITE(96244)))); }) : 0.0);
double off3_67756 = (({ Value t157155 = get(get(self, NM(790), SITE(96247)), NM(473), SITE(96248)); less(t157155, Value(Jmax((num(t1_67745) * num(get(get(self, NM(790), SITE(96249)), NM(296), SITE(96250)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1653), {Value((((({ double t157157 = G.OURS_289; (t157157 + ({ double t157156 = G.LANE_288; (t157156 * lo_67750); })); }) - num(h4_67752)) + e_67755) - off3_67756)), add(add(Value(({ double t157159 = G.OURS_289; (t157159 + ({ double t157158 = G.LANE_288; (t157158 * hi_67751); })); })), h4_67752), Value(e_67755)), t1_67745});
}
// pick0 54263
Value w10651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68285 = c[0]; 
return ({ const Value t158898 = self; ({ const Value t158899[] = {({ const Value t158900 = self; ({ const Value t158901[] = {p_68285}; invoke(t158900, NM(3071), SITE(98068), t158901, uint32_t(1)); }); }), get(p_68285, NM(695), SITE(98069))}; invoke(t158898, NM(425), SITE(98070), t158899, uint32_t(2)); }); });
}
// function 54556
Value w10686(const Call& c) { (void)c;   const Value near15_68449 = c.fn->held_()[0]; const Value to2_68447 = c.fn->held_()[1]; const Value o_68438 = c.fn->held_()[2];  Value x_68457 = c[0]; 
return ({ const Value t159379 = ({ const bool t159375 = less(get(x_68457, NM(370), SITE(98574)), Value(0.0), 1); !t159375 ? Value(t159375) : ({ const Value t159374[] = {x_68457, to2_68447, Value(0.62)}; call(near15_68449, undefined, t159374, uint32_t(3)); }); }); !truthy(t159379) ? t159379 : Value(({ double t159378 = f10684(x_68457, o_68438); (t159378 < (({ Value t159377 = get(x_68457, NM(103), SITE(98577)); less(t159377, get(o_68438, NM(103), SITE(98578)), 1); }) ? 8.0 : (1.0 + (2.5 * Jmax(0.0, ({ Value t159376 = get(x_68457, NM(296), SITE(98575)); (num(t159376) - num(get(o_68438, NM(296), SITE(98576)))); })))))); })); });
}
// beside_ 54819
Value w10704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68553 = c[0]; Value v_68554 = c[1]; Value g_68555 = c[2]; 
for (Walk t159726(get(self, NM(117), SITE(99075))); t159726.next();) { Value o_68556 = t159726.now();
{
if (truthy(({ const Value t159728 = ({ const bool t159727 = less(get(o_68556, NM(370), SITE(99076)), Value(0.0), 0); t159727 ? Value(t159727) : get(o_68556, NM(780), SITE(99077)); }); truthy(t159728) ? t159728 : Value((less(get(o_68556, NM(81), SITE(99078)), Value(0.3), 1) && !less(get(o_68556, NM(2987), SITE(99079)), Value(0.0), 0))); }))) {
continue;
}
double d_68557 = (num(get(o_68556, NM(103), SITE(99080))) - num(s2_68553)); double half6_68558 = (num(({ Value t159729 = get(o_68556, NM(85), SITE(99081)); add(t159729, get(self, NM(85), SITE(99082))); })) / 2.0); double rel_68559 = (num(v_68554) - num(get(o_68556, NM(296), SITE(99083))));
if ((((d_68557 < (-half6_68558)) || ((rel_68559 < 0.5) && (d_68557 > (half6_68558 + 2.0)))) || (((d_68557 - half6_68558) / Jmax(0.5, rel_68559)) > 2.6))) {
continue;
}
Value w_68560 = ({ const Value t159730[] = {o_68556}; call(G.halfOf_1700, undefined, t159730, uint32_t(1)); }); double at19_68561 = ({ Value t159733 = get(o_68556, NM(81), SITE(99084)); Jmax(num(t159733), ({ Value t159732 = ({ const Value t159731 = get(o_68556, NM(2987), SITE(99085)); !t159731.none() ? t159731 : get(o_68556, NM(81), SITE(99086)); }); Jmin(num(t159732), num(get(o_68556, NM(81), SITE(99087)))); })); }); double left_68562 = (((-at19_68561) * 3.7) - num(w_68560));
if (((d_68557 < half6_68558) && less(Value(left_68562), ({ double t159735 = ((-num(get(self, NM(143), SITE(99088)))) * 2.4); add(Value(t159735), ({ const Value t159734[] = {self}; call(G.halfOf_1700, undefined, t159734, uint32_t(1)); })); }), 1))) {
{
(void)(g_68555 = Value(({ Value t159737 = g_68555; Jmax(num(t159737), ((num(add(({ const Value t159736[] = {self}; call(G.halfOf_1700, undefined, t159736, uint32_t(1)); }), Value(0.15))) - left_68562) / 2.4)); })));
continue;
}
}
if ((((left_68562 < ((-num(get(self, NM(143), SITE(99089)))) * 2.4)) && less(get(o_68556, NM(81), SITE(99090)), Value((-0.1)), 1)) && !less(get(o_68556, NM(2987), SITE(99091)), Value(0.0), 0))) {
continue;
}
(void)(g_68555 = Value(({ Value t159739 = g_68555; Jmax(num(t159739), Jmin(0.42, ((num(add(({ const Value t159738[] = {self}; call(G.halfOf_1700, undefined, t159738, uint32_t(1)); }), Value(0.25))) - left_68562) / 2.4))); })));
}
}
return g_68555;
}
// function 55983
Value w10736(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_68867 = c.fn->held_()[0]; const Value X_68865 = c.fn->held_()[1];  Value i_68868 = c[0]; 
Value r4_68869 = ({ Value t160925 = G.OPEN4_1808; element(t160925, get(i_68868, NM(83), SITE(100580))); });
return Value((((!equal(r4_68869, ({ 0.0; undefined; })) && !((less(side8_68867, Value(0.0), 0) && !truthy(get(i_68868, NM(159), SITE(100581)))) && (equal(get(i_68868, NM(83), SITE(100582)), TX(55)) || equal(get(i_68868, NM(83), SITE(100583)), TX(54))))) && less(X_68865, Value((num(get(i_68868, NM(103), SITE(100584))) - num(r4_68869))), 1)) && less(X_68865, add(({ const Value t160926 = get(i_68868, NM(101), SITE(100585)); !t160926.none() ? t160926 : get(i_68868, NM(103), SITE(100586)); }), r4_68869), 0)));
}
// clearWall 55989
Value w10739(const Call& c) { Globals& G = *now_; (void)c;     Value w_68874 = c[0]; Value from4_68875 = c[1]; 
return Value(less(({ const Value t160933[] = {get(w_68874, NM(492), SITE(100592)), Value(4812.0), Value(std::floor((num(from4_68875) / 400.0)))}; call(G.hash_268, undefined, t160933, uint32_t(3)); }), Value(0.4), 0));
}
// function 56455
Value w10834(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_69342 = c.fn->held_()[0]; const Value on14_69349 = c.fn->held_()[1]; const Value area6_69345 = c.fn->held_()[2];  Value h4_69356 = c[0]; 
double X_69357 = (8.0 * num(({ const Value t161816[] = {Value((num(add(S03_69342, Value(({ Value t161818 = ({ const Value t161817[] = {Value(0.0)}; call(h4_69356, undefined, t161817, uint32_t(1)); }); (num(t161818) * G.CELL6_1813); })))) / 8.0))}; call(G.floor_1820, undefined, t161816, uint32_t(1)); }))); Value o_69358 = (less(({ const Value t161821[] = {Value(1.0)}; call(h4_69356, undefined, t161821, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t161819 = self; ({ const Value t161820[] = {Value(X_69357), Value((-1.0)), Value(0.0)}; invoke(t161819, NM(776), SITE(100955), t161820, uint32_t(3)); }); }));
if ((equal(o_69358, null) || !truthy(({ const Value t161822[] = {Value(X_69357), Value((X_69357 + 8.0))}; call(on14_69349, undefined, t161822, uint32_t(2)); })))) {
return undefined;
}
double f3_69359 = (less(({ const Value t161825[] = {Value(2.0)}; call(h4_69356, undefined, t161825, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t161823[] = {Value(3.0)}; call(h4_69356, undefined, t161823, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t161824[] = {Value(3.0)}; call(h4_69356, undefined, t161824, uint32_t(1)); }))))); double n3_69360 = (less(({ const Value t161826[] = {Value(4.0)}; call(h4_69356, undefined, t161826, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t161827[] = {listed({listed({Value(X_69357), Value((num(o_69358) - 1.8))}), listed({Value((X_69357 + (8.0 * n3_69360))), Value((num(o_69358) - 1.8))}), listed({Value((X_69357 + (8.0 * n3_69360))), add(o_69358, Value(1.8))}), listed({Value(X_69357), add(o_69358, Value(1.8))})}), Value(f3_69359), made(SHAPE(1683), {Value(0.35)})}; call(area6_69345, undefined, t161827, uint32_t(3)); });
return undefined;
}
// brow 56636
Value w10903(const Call& c) { Globals& G = *now_; (void)c;     Value t_69502 = c[0]; 
Value u_69503 = ({ const Value t162059[] = {t_69502, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_1853, undefined, t162059, uint32_t(4)); });
return made(SHAPE(1709), {({ const Value t162060[] = {G.D4_1855, listed({Value(0.12), Value(0.24)}), u_69503}; call(G.mid2_1854, undefined, t162060, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// shove 56684
Value w10927(const Call& c) { (void)c;     Value t_69534 = c[0]; 
return made(SHAPE(1719), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// fill 56692
Value w10935(const Call& c) { Globals& G = *now_; (void)c;     Value t_69538 = c[0]; 
return made(SHAPE(1721), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t162134[] = {Value((num(t_69538) * 0.5))}; call(G.sin3_1842, undefined, t162134, uint32_t(1)); }))))});
}
// sunbathe 56771
Value w10986(const Call& c) { (void)c;     Value t_69597 = c[0]; 
return made(SHAPE(1734), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// steps 63572
Value w11299(const Call& c) { (void)c;     Value who3_70935 = c[0]; Value list5_70936 = c[1]; Value t165830 = c[2]; if (t165830.undef()) t165830 = Value(object()); Value o_70937 = t165830; 
return Value(function(w11300, "", 1, {who3_70935, o_70937, list5_70936}, 0));
}
// function 63598
Value w11304(const Call& c) { (void)c;   const Value S44_70951 = c.fn->held_()[0]; const Value s2_70953 = c.fn->held_()[1]; const double gap3_70958 = num(c.fn->held_()[2]); const Value v_70957 = c.fn->held_()[3];  Value c2_70964 = c[0]; Value i_70965 = c[1]; 
return ({ const Value t165943 = c2_70964; ({ const Value t165944[] = {Value(({ Value t165945 = get(S44_70951, NM(7), SITE(103710)); (num(t165945) - ((num(s2_70953) * num(i_70965)) * gap3_70958)); })), get(c2_70964, NM(493), SITE(103711)), made(SHAPE(270), {v_70957})}; invoke(t165943, NM(1127), SITE(103712), t165944, uint32_t(3)); }); });
}
// function 68403
static Sleeper g11418(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71277 = c[0]; 
Value s2_71278 = ({ const Value t167940 = S44_71277; ({ const Value t167941[] = {TX(13), TX(9)}; invoke(t167940, NM(1128), SITE(105145), t167941, uint32_t(2)); }); }); Value a2_71279 = ({ const Value t167942 = S44_71277; ({ const Value t167943[] = {TX(1131), s2_71278}; invoke(t167942, NM(1129), SITE(105146), t167943, uint32_t(2)); }); });
(void)({ const Value t167946 = ({ const Value t167944 = S44_71277; ({ const Value t167945[] = {TX(11927), TX(11928), TX(513)}; invoke(t167944, NM(1128), SITE(105147), t167945, uint32_t(3)); }); }); set(a2_71279, NM(510), t167946, SITE(105148)); t167946; });
(void)({ const double t167947 = 2.0; set(a2_71279, NM(297), Value(t167947), SITE(105149)); t167947; });
(void)({ const Value t167948 = TX(1380); set(a2_71279, NM(469), t167948, SITE(105150)); t167948; });
(void)({ const Value t167949 = TX(1389); set(a2_71279, NM(84), t167949, SITE(105151)); t167949; });
(void)(co_await Each{({ const Value t167950 = a2_71279; ({ const Value t167951[] = {get(S44_71277, NM(7), SITE(105152)), get(S44_71277, NM(493), SITE(105153))}; invoke(t167950, NM(1127), SITE(105154), t167951, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167952 = a2_71279; ({ const Value t167953[] = {TX(1121), Value(5.0), made(SHAPE(181), {TX(1259)})}; invoke(t167952, NM(1131), SITE(105155), t167953, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167954 = a2_71279; ({ const Value t167955[] = {TX(1381), Value(5.0), made(SHAPE(181), {TX(1663)})}; invoke(t167954, NM(1131), SITE(105156), t167955, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167956 = a2_71279; ({ const Value t167957[] = {TX(925), Value(1.6)}; invoke(t167956, NM(1131), SITE(105157), t167957, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167958 = a2_71279; ({ const Value t167959[] = {Value((equal(s2_71278, TX(13)) ? 1.0 : (-1.0)))}; invoke(t167958, NM(143), SITE(105158), t167959, uint32_t(1)); }); })});
co_return undefined;
}
Value w11418(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11418(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68476
static Sleeper g11431(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71312 = c[0]; 
Value a2_71313 = ({ const Value t168105 = S44_71312; ({ const Value t168106[] = {TX(1131)}; invoke(t168105, NM(1129), SITE(105260), t168106, uint32_t(1)); }); });
(void)({ const Value t168107 = TX(512); set(a2_71313, NM(84), t168107, SITE(105261)); t168107; });
(void)({ const Value t168110 = ({ const Value t168108 = S44_71312; ({ const Value t168109[] = {TX(513), TX(11932), TX(846), TX(11933)}; invoke(t168108, NM(1128), SITE(105262), t168109, uint32_t(4)); }); }); set(a2_71313, NM(512), t168110, SITE(105263)); t168110; });
(void)({ const Value t168111 = TX(1375); set(a2_71313, NM(723), t168111, SITE(105264)); t168111; });
(void)(co_await Each{({ const Value t168112 = a2_71313; ({ const Value t168113[] = {get(S44_71312, NM(7), SITE(105265)), get(S44_71312, NM(493), SITE(105266))}; invoke(t168112, NM(1127), SITE(105267), t168113, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168114 = a2_71313; ({ const Value t168115[] = {({ const Value t168116 = S44_71312; ({ const Value t168117[] = {TX(499), TX(1375)}; invoke(t168116, NM(1128), SITE(105268), t168117, uint32_t(2)); }); }), ({ const Value t168118 = S44_71312; ({ const Value t168119[] = {Value(6.0), Value(14.0)}; invoke(t168118, NM(126), SITE(105269), t168119, uint32_t(2)); }); })}; invoke(t168114, NM(1131), SITE(105270), t168115, uint32_t(2)); }); })});
if (truthy(({ const bool t168122 = less(get(get(S44_71312, NM(219), SITE(105271)), NM(578), SITE(105272)), Value(9.0), 1); !t168122 ? Value(t168122) : ({ const Value t168120 = S44_71312; ({ const Value t168121[] = {Value(0.5)}; invoke(t168120, NM(124), SITE(105273), t168121, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t168123 = a2_71313; ({ const Value t168124[] = {TX(1383), Value(3.0)}; invoke(t168123, NM(1131), SITE(105274), t168124, uint32_t(2)); }); })});
(void)({ const Value t168125 = ({ 0.0; undefined; }); set(a2_71313, NM(84), t168125, SITE(105275)); t168125; });
(void)({ const Value t168126 = S44_71312; ({ const Value t168127[] = {TX(1440), Value((-20.0)), a2_71313}; invoke(t168126, NM(1113), SITE(105276), t168127, uint32_t(3)); }); });
(void)({ const double t168128 = 0.0; set(a2_71313, NM(723), Value(t168128), SITE(105277)); t168128; });
(void)(co_await Each{({ const Value t168129 = a2_71313; ({ const Value t168130[] = {TX(1382), Value(1.5)}; invoke(t168129, NM(1131), SITE(105278), t168130, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168131 = a2_71313; ({ const Value t168132[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t168131, NM(143), SITE(105279), t168132, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t168133 = a2_71313; invoke(t168133, NM(143), SITE(105280), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 69930
Value w11530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_71620 = c[0]; 
(void)({ const Value t169367 = self; const Value t169369 = get(t169367, NM(174), SITE(106247)); const Value t169370 = add(t169369, dt_71620); set(t169367, NM(174), t169370, SITE(106248)); t169370; });
for (Walk t169371(({ Arr* t169372 = array(1); spread(t169372, get(self, NM(1615), SITE(106249))); Value{t169372}; })); t169371.next();) { Value q2_71621 = t169371.now();
if (truthy(({ const bool t169375 = !truthy(get(q2_71621, NM(1072), SITE(106250))); !t169375 ? Value(t169375) : get(({ const Value t169373 = get(q2_71621, NM(1148), SITE(106251)); ({ const Value t169374[] = {dt_71620}; invoke(t169373, NM(113), SITE(106252), t169374, uint32_t(1)); }); }), NM(1072), SITE(106253)); }))) {
(void)({ const bool t169376 = true; set(q2_71621, NM(1072), Value(t169376), SITE(106254)); t169376; });
}
}
(void)({ const Value t169379 = ({ const Value t169377 = get(self, NM(1615), SITE(106255)); ({ const Value t169378[] = {Value(function(w11531, "", 1, {}, 2))}; invoke(t169377, NM(70), SITE(106256), t169378, uint32_t(1)); }); }); set(self, NM(1615), t169379, SITE(106257)); t169379; });
for (Walk t169380(get(self, NM(117), SITE(106258))); t169380.next();) { Value a2_71623 = t169380.now();
{
if (less(get(a2_71623, NM(145), SITE(106259)), Value(0.0), 0)) {
(void)({ const double t169381 = 0.0; set(a2_71623, NM(145), Value(t169381), SITE(106260)); t169381; });
}
(void)({ const Value t169382 = a2_71623; const Value t169384 = get(t169382, NM(174), SITE(106261)); const Value t169385 = add(t169384, dt_71620); set(t169382, NM(174), t169385, SITE(106262)); t169385; });
if (truthy(({ const Value t169388 = ({ const Value t169386 = get(a2_71623, NM(1152), SITE(106263)); !truthy(t169386) ? t169386 : Value(!truthy(get(a2_71623, NM(3133), SITE(106264)))); }); !truthy(t169388) ? t169388 : ({ Value t169387 = G.FOWL_1913; element(t169387, get(a2_71623, NM(1152), SITE(106265))); }); }))) {
{
double v_71624 = (less(dt_71620, Value(0.0), 1) ? (num(({ const Value t169389[] = {Value(({ Value t169393 = ({ const Value t169390 = get(a2_71623, NM(145), SITE(106266)); truthy(t169390) ? t169390 : Value(0.0); }); (num(t169393) - num(({ const Value t169392 = ({ const Value t169391 = get(a2_71623, NM(3144), SITE(106267)); !t169391.none() ? t169391 : get(a2_71623, NM(145), SITE(106268)); }); !t169392.none() ? t169392 : Value(0.0); }))); }))}; call(G.abs8_2190, undefined, t169389, uint32_t(1)); })) / num(dt_71620)) : 0.0);
(void)({ const Value t169397 = ({ const Value t169394[] = {({ Value t169396 = ({ const Value t169395 = get(a2_71623, NM(390), SITE(106269)); truthy(t169395) ? t169395 : Value(0.0); }); add(t169396, Value(((v_71624 > 0.4) ? (num(dt_71620) / 0.15) : ((-num(dt_71620)) / 0.4)))); })}; call(G.clamp7_2194, undefined, t169394, uint32_t(1)); }); set(a2_71623, NM(390), t169397, SITE(106270)); t169397; });
if (truthy(get(a2_71623, NM(390), SITE(106271)))) {
{
(void)({ const Value t169402 = ({ Value t169401 = ({ const Value t169398 = get(a2_71623, NM(1039), SITE(106272)); truthy(t169398) ? t169398 : Value(0.0); }); add(t169401, Value(({ double t169400 = (num(dt_71620) * G.TAU20_2193); (t169400 * num(get(({ Value t169399 = G.FOWL_1913; element(t169399, get(a2_71623, NM(1152), SITE(106273))); }), NM(2690), SITE(106274)))); }))); }); set(a2_71623, NM(1039), t169402, SITE(106275)); t169402; });
(void)({ const double t169403 = ((v_71624 > 0.4) ? 1.0 : 0.0); set(a2_71623, NM(258), Value(t169403), SITE(106276)); t169403; });
}
}
}
}
(void)({ const Value t169405 = ({ const Value t169404 = get(a2_71623, NM(145), SITE(106277)); truthy(t169404) ? t169404 : Value(0.0); }); set(a2_71623, NM(3144), t169405, SITE(106278)); t169405; });
if (truthy(({ const Value t169406 = get(a2_71623, NM(1163), SITE(106279)); !truthy(t169406) ? t169406 : Value(!truthy(get(a2_71623, NM(735), SITE(106280)))); }))) {
(void)({ const Value t169407 = self; ({ const Value t169408[] = {a2_71623, dt_71620}; invoke(t169407, NM(2691), SITE(106281), t169408, uint32_t(2)); }); });
}
}
}
(void)({ const Value t169411 = ({ const Value t169409 = get(self, NM(117), SITE(106282)); ({ const Value t169410[] = {Value(function(w11532, "", 1, {}, 2))}; invoke(t169409, NM(70), SITE(106283), t169410, uint32_t(1)); }); }); set(self, NM(117), t169411, SITE(106284)); t169411; });
if (((less(get(self, NM(174), SITE(106285)), Value(420.0), 1) && !truthy(get(get(self, NM(1103), SITE(106286)), NM(673), SITE(106287)))) && !truthy(get(get(self, NM(1103), SITE(106288)), NM(484), SITE(106289))))) {
(void)({ const Value t169412 = Value(array()); set(self, NM(1615), t169412, SITE(106290)); t169412; });
}
return Value(less(lengthOf(get(self, NM(1615), SITE(106291)), SITE(106292)), Value(0.0), 1));
}
// table 70144
Value w11548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71703 = c[0]; Value t169732 = c[1]; if (t169732.undef()) t169732 = Value(0.0); Value x_71704 = t169732; 
Value F6_71705 = ({ const Value t169734 = ({ const Value t169733 = get(self, NM(1663), SITE(106627)); truthy(t169733) ? t169733 : Value(array()); }); ({ const Value t169735[] = {Value(function(w11549, "", 1, {}, 2))}; invoke(t169734, NM(70), SITE(106628), t169735, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_71705, SITE(106629))) || ((!truthy(get(get(S44_71703, NM(1103), SITE(106630)), NM(484), SITE(106631))) && less(lengthOf(F6_71705, SITE(106632)), Value(2.0), 0)) && !truthy(get(self, NM(1891), SITE(106633)))))) {
return null;
}
Value t_71706 = element(({ const Value t169736 = F6_71705; ({ const Value t169737[] = {Value(function(w11550, "", 2, {x_71704}, 2))}; invoke(t169736, NM(78), SITE(106634), t169737, uint32_t(1)); }); }), 0.0);
(void)({ const Value t169738 = S44_71703; set(t_71706, NM(1625), t169738, SITE(106635)); t169738; });
return t_71706;
}
// function 70263
Value w11571(const Call& c) { (void)c;     Value S44_71759 = c[0]; 
return get(S44_71759, NM(62), SITE(106786));
}
// on14 70359
Value f11599(Value a2_71862, Value b_71863, Value l_71860, Value P15_71854) { 
return ({ const Value t170140 = l_71860; ({ const Value t170141[] = {Value(function(w11600, "", 1, {a2_71862, P15_71854, b_71863}, 2))}; invoke(t170140, NM(73), SITE(107048), t170141, uint32_t(1)); }); });
}
// packet 70606
Value w11644(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72018 = c[0]; Value a2_72019 = c[1]; Value x_72020 = c[2]; Value y_72021 = c[3]; Value m3_72022 = c[4]; Value t_72023 = c[5]; Value line10_72024 = c[6]; 
Value P15_72025 = ({ const Value t170475[] = {K2_72018, a2_72019, x_72020, y_72021, m3_72022, line10_72024}; call(G.pen2_2212, undefined, t170475, uint32_t(6)); });
(void)({ const Value t170476 = P15_72025; ({ const Value t170477[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t170478[] = {({ const Value t170479 = get(a2_72019, NM(512), SITE(107299)); truthy(t170479) ? t170479 : TX(1722); })}; call(t_72023, undefined, t170478, uint32_t(1)); })}; invoke(t170476, NM(476), SITE(107300), t170477, uint32_t(5)); }); });
(void)({ const Value t170480 = P15_72025; ({ const Value t170481[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t170482[] = {TX(798)}; call(t_72023, undefined, t170482, uint32_t(1)); }), Value(false)}; invoke(t170480, NM(476), SITE(107301), t170481, uint32_t(6)); }); });
(void)({ const Value t170483 = P15_72025; ({ const Value t170484[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t170485[] = {TX(798)}; call(t_72023, undefined, t170485, uint32_t(1)); }), Value(0.014)}; invoke(t170483, NM(49), SITE(107302), t170484, uint32_t(3)); }); });
return undefined;
}
// draw 71082
Value w11715(const Call& c) { (void)c;   const Value K2_72561 = c.fn->held_()[0]; const Value g_72562 = c.fn->held_()[1];   
return f1922(K2_72561, g_72562);
}
// h4 72190
Value f11743(double e2_72714, double j_72715, Value w_72702, Value p_72701) { Globals& G = *now_; if (missing(j_72715)) j_72715 = 0.0; 
return ({ const Value t171909[] = {get(w_72702, NM(492), SITE(108231)), Value((1950.0 + e2_72714)), get(p_72701, NM(126), SITE(108232)), Value(j_72715)}; call(G.hash_268, undefined, t171909, uint32_t(4)); });
}
// pen 72555
Value w11769(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_2485;
}
// DOM7 73483
Value w11906(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(108569)), NM(41), SITE(108570)))), TX(543))));
}
// make6 74058
Value w11931(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double step5_73597 = num(c.fn->held_()[0]); const Value kind3_73589 = c.fn->held_()[1]; const Value cw_73590 = c.fn->held_()[2]; const Value ch2_73591 = c.fn->held_()[3]; const Value seed2_73592 = c.fn->held_()[4]; const Value p_73593 = c.fn->held_()[5];  Value key8_73601 = c[0]; Value ph_73602 = c[1]; Value t173370 = c[2]; if (t173370.undef()) t173370 = Value(step5_73597); Value form2_73603 = t173370; 
Value q3_73604 = made(SHAPE(1842), {key8_73601, kind3_73589, cw_73590, ch2_73591, seed2_73592, p_73593, form2_73603, form2_73603, Value(0.0), null, null, ph_73602, null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t173371 = G.LOOK6_2320; element(t173371, element(G.KIN3_2321, kind3_73589)); })});
(void)({ const Value t173372 = get(self, NM(663), SITE(108895)); ({ const Value t173373[] = {key8_73601, q3_73604}; invoke(t173372, NM(76), SITE(108896), t173373, uint32_t(2)); }); });
return q3_73604;
}
// ink 74316
Value w11945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73656 = c[0]; 
const Value t173635 = get(q2_73656, NM(189), SITE(109243)); needObject(t173635); Value L5_73657 = get(t173635, NM(207), SITE(109244)); Value X_73658 = get(t173635, NM(477), SITE(109245)); Value t_73659 = get(t173635, NM(174), SITE(109246)); Value lay5_73660 = get(t173635, NM(1301), SITE(109247)); Value K2_73661 = get(t173635, NM(1195), SITE(109248)); Value grim_73662 = get(t173635, NM(1313), SITE(109249)); Value haze2_73663 = get(t173635, NM(641), SITE(109250)); Value k_73664 = get(q2_73656, NM(1057), SITE(109251)); Value el2_73665 = get(L5_73657, NM(605), SITE(109252)); const Value t173638 = listOf(({ const Value t173636 = L5_73657; ({ const Value t173637[] = {X_73658, Value((std::atan(num(t_73659)) / G.RAD5_2303)), lay5_73660}; invoke(t173636, NM(533), SITE(109253), t173637, uint32_t(3)); }); })); Value under13_73666 = element(t173638, 0.0); Value rim4_73667 = element(t173638, 1.0); Value sky3_73668 = ({ const Value t173639 = L5_73657; ({ const Value t173640[] = {X_73658, Value((std::atan(num(t_73659)) / G.RAD5_2303))}; invoke(t173639, NM(602), SITE(109254), t173640, uint32_t(2)); }); }); const Value t173641 = K2_73661; needObject(t173641); Value mixc18_73669 = get(t173641, NM(556), SITE(109255)); double cover3_73670 = ({ Value t173647 = ({ const Value t173642 = get(get(K2_73661, NM(501), SITE(109256)), NM(533), SITE(109257)); truthy(t173642) ? t173642 : Value(0.0); }); (num(t173647) * (1.0 - (0.5 * num(({ const Value t173643[] = {({ Value t173645; t173645 = ({ const Value t173646 = get(self, NM(329), SITE(109258)); if (t173646.none()) goto L173644; get(t173646, NM(60), SITE(109259)); }); L173644: t173645; })}; call(G.openOf_2299, undefined, t173643, uint32_t(1)); }))))); }); Value deck4_73671 = ({ const Value t173648[] = {Value(cover3_73670), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t173648, uint32_t(3)); });
(void)({ Value t173650 = get(self, NM(3157), SITE(109261)); ({ const Value t173649 = get(L5_73657, NM(126), SITE(109260)); set(t173650, NM(126), t173649, SITE(109262)); t173649; }); });
double sun_73672 = ({ double t173654 = ({ double t173653 = ({ Value t173652 = ({ const Value t173651[] = {el2_73665, Value(1.0), Value(15.0)}; call(G.ease_267, undefined, t173651, uint32_t(3)); }); (num(t173652) * (1.0 - num(get(L5_73657, NM(1246), SITE(109263))))); }); (t173653 * (1.0 - (0.62 * num(deck4_73671)))); }); (t173654 * (1.0 - (0.6 * num(grim_73662)))); }); double low9_73673 = ({ Value t173657 = ({ const Value t173655[] = {el2_73665, Value((-9.0)), Value((-2.0))}; call(G.ease_267, undefined, t173655, uint32_t(3)); }); (num(t173657) * (1.0 - num(({ const Value t173656[] = {el2_73665, Value(5.0), Value(16.0)}; call(G.ease_267, undefined, t173656, uint32_t(3)); })))); });
Value lit8_73674 = ({ const Value t173658[] = {rim4_73667, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_73664, NM(613), SITE(109264))) * sun_73672))}; call(mixc18_73669, undefined, t173658, uint32_t(3)); }); Value shade10_73675 = ({ const Value t173659[] = {({ const Value t173660[] = {under13_73666, sky3_73668, Value(0.35)}; call(mixc18_73669, undefined, t173660, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t173661 = ((0.34 * num(get(L5_73657, NM(576), SITE(109265)))) * (1.0 - low9_73673)); (t173661 * (equal(k_73664, get(G.LOOK6_2320, NM(3171), SITE(109266))) ? 0.3 : 1.0)); }))}; call(mixc18_73669, undefined, t173659, uint32_t(3)); }); Value mid6_73676 = ({ const Value t173662[] = {under13_73666, lit8_73674, Value(0.52)}; call(mixc18_73669, undefined, t173662, uint32_t(3)); });
if ((less(get(L5_73657, NM(607), SITE(109267)), Value(0.0), 1) && !equal(k_73664, get(G.LOOK6_2320, NM(3171), SITE(109268))))) {
(void)(shade10_73675 = ({ const Value t173663[] = {shade10_73675, get(L5_73657, NM(104), SITE(109269)), Value((0.42 * num(get(L5_73657, NM(607), SITE(109270)))))}; call(mixc18_73669, undefined, t173663, uint32_t(3)); }));
}
if (less(grim_73662, Value(0.0), 1)) {
{
(void)(shade10_73675 = ({ const Value t173664[] = {shade10_73675, ({ const Value t173665[] = {get(L5_73657, NM(104), SITE(109271)), get(L5_73657, NM(13), SITE(109272)), Value(0.5)}; call(mixc18_73669, undefined, t173665, uint32_t(3)); }), Value((0.62 * num(grim_73662)))}; call(mixc18_73669, undefined, t173664, uint32_t(3)); }));
(void)(mid6_73676 = ({ const Value t173666[] = {mid6_73676, shade10_73675, Value((0.55 * num(grim_73662)))}; call(mixc18_73669, undefined, t173666, uint32_t(3)); }));
(void)(lit8_73674 = ({ const Value t173667[] = {lit8_73674, mid6_73676, Value((0.3 * num(grim_73662)))}; call(mixc18_73669, undefined, t173667, uint32_t(3)); }));
}
}
if (equal(get(q2_73656, NM(83), SITE(109273)), TX(1806))) {
{
(void)(shade10_73675 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid6_73676 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit8_73674 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_73656, NM(83), SITE(109274)), TX(1798))) {
{
Value base11_73689 = ({ const Value t173668[] = {({ const Value t173669[] = {get(L5_73657, NM(579), SITE(109275)), get(L5_73657, NM(57), SITE(109276)), Value((0.4 * (1.0 - num(({ const Value t173670[] = {el2_73665, Value((-2.0)), Value(5.0)}; call(G.ease_267, undefined, t173670, uint32_t(3)); })))))}; call(mixc18_73669, undefined, t173669, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L5_73657, NM(576), SITE(109277))))))}; call(mixc18_73669, undefined, t173668, uint32_t(3)); });
(void)(shade10_73675 = ({ const Value t173671[] = {base11_73689, get(L5_73657, NM(57), SITE(109278)), Value(0.35)}; call(mixc18_73669, undefined, t173671, uint32_t(3)); }));
(void)(mid6_73676 = base11_73689);
(void)(lit8_73674 = ({ const Value t173672[] = {base11_73689, rim4_73667, Value(0.3)}; call(mixc18_73669, undefined, t173672, uint32_t(3)); }));
}
}
if ((equal(k_73664, get(G.LOOK6_2320, NM(1803), SITE(109279))) && equal(lay5_73660, Value(0.0)))) {
{
double gone2_73690 = ({ Value t173675 = ({ const Value t173673[] = {Value((-num(el2_73665))), Value(0.3), Value(2.2)}; call(G.ease_267, undefined, t173673, uint32_t(3)); }); (num(t173675) * (1.0 - num(({ const Value t173674[] = {Value((-num(el2_73665))), Value(6.0), Value(10.0)}; call(G.ease_267, undefined, t173674, uint32_t(3)); })))); }); Value blue2_73691 = ({ const Value t173676[] = {({ const Value t173677[] = {sky3_73668, get(L5_73657, NM(13), SITE(109280)), Value(0.55)}; call(mixc18_73669, undefined, t173677, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc18_73669, undefined, t173676, uint32_t(3)); });
if ((gone2_73690 > 0.0)) {
{
(void)(shade10_73675 = ({ const Value t173678[] = {shade10_73675, blue2_73691, Value((0.82 * gone2_73690))}; call(mixc18_73669, undefined, t173678, uint32_t(3)); }));
(void)(mid6_73676 = ({ const Value t173679[] = {mid6_73676, blue2_73691, Value((0.7 * gone2_73690))}; call(mixc18_73669, undefined, t173679, uint32_t(3)); }));
(void)(lit8_73674 = ({ const Value t173680[] = {lit8_73674, blue2_73691, Value((0.34 * gone2_73690))}; call(mixc18_73669, undefined, t173680, uint32_t(3)); }));
}
}
}
}
if (equal(k_73664, get(G.LOOK6_2320, NM(3172), SITE(109281)))) {
{
double dusk5_73692 = (low9_73673 * (1.0 - num(get(L5_73657, NM(607), SITE(109282)))));
(void)(shade10_73675 = ({ const Value t173681[] = {({ const Value t173682[] = {sky3_73668, get(L5_73657, NM(13), SITE(109283)), Value(0.5)}; call(mixc18_73669, undefined, t173682, uint32_t(3)); }), ({ const Value t173683[] = {listed({Value(84.0), Value(94.0), Value(108.0)}), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(Jmax(num(grim_73662), num(({ const Value t173684[] = {({ const Value t173685 = get(get(K2_73661, NM(501), SITE(109284)), NM(489), SITE(109285)); truthy(t173685) ? t173685 : Value(0.0); }), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t173684, uint32_t(3)); }))))}; call(mixc18_73669, undefined, t173683, uint32_t(3)); }), Value(({ double t173687 = ((0.84 * num(get(L5_73657, NM(576), SITE(109286)))) * (1.0 - (0.35 * dusk5_73692))); (t173687 * (1.0 - (0.55 * num(({ const Value t173686 = get(L5_73657, NM(561), SITE(109287)); truthy(t173686) ? t173686 : Value(0.0); }))))); }))}; call(mixc18_73669, undefined, t173681, uint32_t(3)); }));
if ((dusk5_73692 > 0.0)) {
(void)(shade10_73675 = ({ const Value t173688[] = {shade10_73675, ({ const Value t173689[] = {get(L5_73657, NM(13), SITE(109288)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc18_73669, undefined, t173689, uint32_t(3)); }), Value((0.7 * dusk5_73692))}; call(mixc18_73669, undefined, t173688, uint32_t(3)); }));
}
if (less(get(L5_73657, NM(607), SITE(109289)), Value(0.0), 1)) {
(void)(shade10_73675 = ({ const Value t173690[] = {shade10_73675, get(L5_73657, NM(104), SITE(109290)), Value((0.5 * num(get(L5_73657, NM(607), SITE(109291)))))}; call(mixc18_73669, undefined, t173690, uint32_t(3)); }));
}
(void)(lit8_73674 = ({ const Value t173691[] = {rim4_73667, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L5_73657, NM(576), SITE(109292)))) * (1.0 - dusk5_73692)))}; call(mixc18_73669, undefined, t173691, uint32_t(3)); }));
(void)(mid6_73676 = ({ const Value t173692[] = {shade10_73675, lit8_73674, Value(0.36)}; call(mixc18_73669, undefined, t173692, uint32_t(3)); }));
if (less(grim_73662, Value(0.0), 1)) {
{
(void)(mid6_73676 = ({ const Value t173693[] = {mid6_73676, shade10_73675, Value((0.4 * num(grim_73662)))}; call(mixc18_73669, undefined, t173693, uint32_t(3)); }));
(void)(lit8_73674 = ({ const Value t173694[] = {lit8_73674, mid6_73676, Value((0.55 * num(grim_73662)))}; call(mixc18_73669, undefined, t173694, uint32_t(3)); }));
}
}
}
}
if (equal(k_73664, get(G.LOOK6_2320, NM(1267), SITE(109293)))) {
{
Value dark5_73693 = ({ const Value t173695[] = {({ const Value t173696[] = {sky3_73668, get(L5_73657, NM(13), SITE(109294)), Value(0.5)}; call(mixc18_73669, undefined, t173696, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L5_73657, NM(576), SITE(109295)))) * (1.0 - (0.5 * low9_73673))))}; call(mixc18_73669, undefined, t173695, uint32_t(3)); });
(void)(shade10_73675 = (less(get(L5_73657, NM(607), SITE(109298)), Value(0.0), 1) ? ({ const Value t173697[] = {dark5_73693, get(L5_73657, NM(104), SITE(109296)), Value((0.5 * num(get(L5_73657, NM(607), SITE(109297)))))}; call(mixc18_73669, undefined, t173697, uint32_t(3)); }) : dark5_73693));
(void)(mid6_73676 = ({ const Value t173698[] = {shade10_73675, sky3_73668, Value(0.42)}; call(mixc18_73669, undefined, t173698, uint32_t(3)); }));
(void)(lit8_73674 = ({ const Value t173699[] = {sky3_73668, rim4_73667, Value((0.25 * num(get(L5_73657, NM(576), SITE(109299)))))}; call(mixc18_73669, undefined, t173699, uint32_t(3)); }));
}
}
if ((less(haze2_73663, Value(0.0), 1) && !equal(get(q2_73656, NM(83), SITE(109300)), TX(1806)))) {
{
(void)(shade10_73675 = ({ const Value t173700[] = {shade10_73675, sky3_73668, haze2_73663}; call(mixc18_73669, undefined, t173700, uint32_t(3)); }));
(void)(mid6_73676 = ({ const Value t173701[] = {mid6_73676, sky3_73668, haze2_73663}; call(mixc18_73669, undefined, t173701, uint32_t(3)); }));
(void)(lit8_73674 = ({ const Value t173702[] = {lit8_73674, sky3_73668, Value((num(haze2_73663) * 0.8))}; call(mixc18_73669, undefined, t173702, uint32_t(3)); }));
}
}
Value T6_73677 = get(self, NM(3160), SITE(109301)); double crisp_73678 = (sun_73672 * (equal(k_73664, get(G.LOOK6_2320, NM(1803), SITE(109304))) ? 0.55 : (equal(k_73664, get(G.LOOK6_2320, NM(136), SITE(109303))) ? 0.7 : (equal(k_73664, get(G.LOOK6_2320, NM(1264), SITE(109302))) ? 0.45 : 0.0))));
{ double i_73694 = 0.0;
for (; (i_73694 < 256.0); (i_73694 = (i_73694 + 1.0))) {
{
double u_73695 = (i_73694 / 255.0);
(void)(u_73695 = ({ double t173706 = u_73695; (t173706 + ((({ Value t173705 = ({ const Value t173704[] = {Value(u_73695), Value(0.16), Value(0.72)}; call(G.ease_267, undefined, t173704, uint32_t(3)); }); (num(t173705) - u_73695); }) * 0.85) * crisp_73678)); }));
double a2_73696 = ((u_73695 < 0.5) ? (u_73695 * 2.0) : ((u_73695 * 2.0) - 1.0)); Value p_73697 = ((u_73695 < 0.5) ? shade10_73675 : mid6_73676); Value r4_73698 = ((u_73695 < 0.5) ? mid6_73676 : lit8_73674);
{ double e2_73699 = 0.0;
for (; (e2_73699 < 3.0); (e2_73699 = (e2_73699 + 1.0))) {
(void)({ double t173712 = ({ double t173710 = (i_73694 * 3.0); (t173710 + e2_73699); }); ({ const Value t173711 = ({ Value t173709 = element(p_73697, e2_73699); add(t173709, Value((({ Value t173708 = element(r4_73698, e2_73699); (num(t173708) - num(element(p_73697, e2_73699))); }) * a2_73696))); }); put(T6_73677, Value(t173712), t173711); t173711; }); });
} }
}
} }
Value o_73679 = ((less(get(L5_73657, NM(607), SITE(109309)), Value(0.6), 1) && less(get(L5_73657, NM(606), SITE(109310)), Value(0.05), 1)) ? get(get(K2_73661, NM(602), SITE(109305)), NM(606), SITE(109306)) : get(get(K2_73661, NM(602), SITE(109307)), NM(575), SITE(109308))); double e_73680 = Jmax((-0.12), num(get(o_73679, NM(605), SITE(109311)))); double d_73681 = ({ double t173714 = ({ Value t173713 = get(o_73679, NM(608), SITE(109312)); (num(t173713) - num(get(K2_73661, NM(603), SITE(109313)))); }); (t173714 - num((truthy(get(get(K2_73661, NM(268), SITE(109314)), NM(15), SITE(109315))) ? X_73658 : Value(std::atan(num(X_73658)))))); }); double up6_73682 = std::sin(e_73680); Value fire4_73683 = (truthy(get(L5_73657, NM(1318), SITE(109317))) ? element(get(L5_73657, NM(1318), SITE(109316)), lay5_73660) : Value(0.0));
double lx2_73684 = ((std::sin(d_73681) * std::cos(e_73680)) * 1.1); double ly2_73685 = ({ double t173717 = ((up6_73682 * 1.15) + (0.24 * (1.0 - num(fire4_73683)))); (t173717 - ({ double t173716 = (0.1 * num(fire4_73683)); (t173716 * (1.0 - num(({ const Value t173715[] = {el2_73665, Value((-1.0)), Value(3.0)}; call(G.ease_267, undefined, t173715, uint32_t(3)); })))); })); }); double lz_73686 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_73681))));
double l_73687 = ({ const double t173718 = Jhypot({lx2_73684, ly2_73685, lz_73686}); truthy(t173718) ? t173718 : 1.0; }); double flat12_73688 = (1.0 - (0.5 * num(deck4_73671)));
(void)({ const Value t173727 = made(SHAPE(1847), {({ const Value t173719 = get(get(q2_73656, NM(189), SITE(109318)), NM(265), SITE(109319)); !t173719.none() ? t173719 : Value(0.4); }), Value((lx2_73684 / l_73687)), Value((ly2_73685 / l_73687)), Value((lz_73686 / l_73687)), Value(({ Value t173721 = get(k_73664, NM(484), SITE(109320)); (num(t173721) * num(({ const Value t173720[] = {Value(1.0), Value(0.55), fire4_73683}; call(G.mix3_265, undefined, t173720, uint32_t(3)); }))); })), Value(({ Value t173722 = get(k_73664, NM(1243), SITE(109321)); (num(t173722) - (0.1 * num(grim_73662))); })), Value(({ double t173725 = (num(get(k_73664, NM(870), SITE(109322))) * flat12_73688); (t173725 * num(({ const Value t173723[] = {Value(0.45), Value(1.0), Value(({ Value t173724 = get(L5_73657, NM(576), SITE(109323)); Jmax(num(t173724), num(get(L5_73657, NM(606), SITE(109324)))); }))}; call(G.mix3_265, undefined, t173723, uint32_t(3)); }))); })), Value(({ double t173726 = (num(get(k_73664, NM(68), SITE(109325))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_73681))))); (t173726 * (1.0 - num(deck4_73671))); }))}); set(self, NM(1869), t173727, SITE(109326)); t173727; });
return undefined;
}
// mmh 74780
Value w11947(const Call& c) { Globals& G = *now_; (void)c;     Value r4_73702 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t173733[] = {r4_73702}; call(G.clamp4_264, undefined, t173733, uint32_t(1)); })), 2.6)));
}
// when 75580
Value w12009(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73989 = c[0]; 
return ({ const Value t174801[] = {get(q2_73989, NM(268), SITE(110283)), Value(0.6), Value(0.95)}; call(G.ease_267, undefined, t174801, uint32_t(3)); });
}
// parasol 75866
Value w12034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74120 = c[0]; Value e_74121 = c[1]; Value c2_74122 = c[2]; Value P15_74123 = c[3]; Value t_74124 = c[4]; 
(void)({ const Value t175230 = c2_74122; ({ const Value t175231[] = {Value(((num(t_74124) * num(get(e_74121, NM(412), SITE(110624)))) * 0.6))}; invoke(t175230, NM(279), SITE(110625), t175231, uint32_t(1)); }); });
(void)({ const Value t175232 = c2_74122; const Value t175234 = get(t175232, NM(290), SITE(110626)); const double t175235 = (num(t175234) * 1.5); set(t175232, NM(290), Value(t175235), SITE(110627)); t175235; });
(void)({ const Value t175236 = c2_74122; invoke(t175236, NM(119), SITE(110628), nullptr, uint32_t(0)); });
(void)({ const Value t175237 = c2_74122; ({ const Value t175238[] = {Value(0.0), Value(0.4)}; invoke(t175237, NM(326), SITE(110629), t175238, uint32_t(2)); }); });
(void)({ const Value t175239 = c2_74122; ({ const Value t175240[] = {Value(0.0), Value((-1.7))}; invoke(t175239, NM(276), SITE(110630), t175240, uint32_t(2)); }); });
(void)({ const Value t175241 = c2_74122; invoke(t175241, NM(291), SITE(110631), nullptr, uint32_t(0)); });
(void)({ const Value t175242[] = {c2_74122, Value(1.25), Value(0.55)}; call(G.awning_2384, undefined, t175242, uint32_t(3)); });
(void)({ const Value t175244 = ({ const Value t175243[] = {(less(get(e_74121, NM(1197), SITE(110632)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_74123, undefined, t175243, uint32_t(1)); }); set(c2_74122, NM(27), t175244, SITE(110633)); t175244; });
(void)({ const Value t175245 = c2_74122; invoke(t175245, NM(204), SITE(110634), nullptr, uint32_t(0)); });
(void)({ const Value t175246 = c2_74122; invoke(t175246, NM(291), SITE(110635), nullptr, uint32_t(0)); });
return undefined;
}
// h 75962
Value w12040(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_74149 = c.fn->held_()[0]; const Value i_74146 = c.fn->held_()[1];  Value n3_74155 = c[0]; 
return ({ const Value t175385[] = {S44_74149, add(Value(1310.0), n3_74155), i_74146}; call(G.hash_268, undefined, t175385, uint32_t(3)); });
}
// glass 76752
Value w12108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74551 = c[0]; 
Value key7_74552 = (truthy(get(o_74551, NM(1510), SITE(111669))) ? add(TX(72), get(o_74551, NM(152), SITE(111666))) : ({ Value t176509 = get(o_74551, NM(152), SITE(111667)); add(t176509, ({ const Value t176508 = get(o_74551, NM(148), SITE(111668)); truthy(t176508) ? t176508 : TX(2); })); }));
Value g_74553 = ({ const Value t176510 = G.GLASS6_2394; ({ const Value t176511[] = {key7_74552}; invoke(t176510, NM(75), SITE(111670), t176511, uint32_t(1)); }); });
if (({ Value t176512 = g_74553; !equal(t176512, ({ 0.0; undefined; })); })) {
return g_74553;
}
(void)(g_74553 = null);
if (truthy(get(o_74551, NM(1510), SITE(111671)))) {
{
Value a2_74554 = ({ Value t176513 = G.ART2_708; element(t176513, get(o_74551, NM(152), SITE(111672))); });
if (truthy(a2_74554)) {
{
double mid6_74555 = (num(({ Value t176514 = get(a2_74554, NM(166), SITE(111673)); add(t176514, get(a2_74554, NM(394), SITE(111674))); })) / 2.0); Value P15_74556 = Value(array());
for (Walk t176515(({ const Value t176516 = Value(array()); ({ const Value t176517[] = {({ const Value t176518 = get(a2_74554, NM(228), SITE(111675)); truthy(t176518) ? t176518 : Value(array()); })}; invoke(t176516, NM(358), SITE(111676), t176517, uint32_t(1)); }); })); t176515.next();) { Value t_74557 = t176515.now();
(void)({ const Value t176519 = P15_74556; ({ const Value t176520[] = {({ const Value t176523 = ({ const Value t176521 = t_74557; ({ const Value t176522[] = {regex(TX(256), "g")}; invoke(t176521, NM(309), SITE(111677), t176522, uint32_t(1)); }); }); ({ const Value t176524[] = {Value(function(w12109, "", 1, {}, 2))}; invoke(t176523, NM(16), SITE(111678), t176524, uint32_t(1)); }); })}; invoke(t176519, NM(2), SITE(111679), t176520, uint32_t(1)); }); });
}
(void)(g_74553 = made(SHAPE(1865), {f2029(P15_74556, Value(mid6_74555)), listed({Value((num(get(get(a2_74554, NM(825), SITE(111680)), NM(7), SITE(111681))) - mid6_74555)), Value((num(get(get(a2_74554, NM(825), SITE(111682)), NM(8), SITE(111683))) - 0.12))}), listed({Value(((num(get(a2_74554, NM(166), SITE(111684))) - mid6_74555) - 0.12))})}));
}
}
}
} else {
{
Value q2_74560 = ({ Value t176525 = get(o_74551, NM(152), SITE(111685)); f852(t176525, get(o_74551, NM(148), SITE(111686))); }); Value F6_74561 = ({ Value t176527; t176527 = ({ const Value t176528 = q2_74560; if (t176528.none()) goto L176526; get(t176528, NM(149), SITE(111687)); }); L176526: t176527; }); Value last4_74562 = ({ Value t176530; t176530 = ({ Value t176532 = ({ const Value t176531 = q2_74560; if (t176531.none()) goto L176529; get(t176531, NM(798), SITE(111688)); }); element(t176532, (num(lengthOf(get(q2_74560, NM(798), SITE(111689)), SITE(111690))) - 1.0)); }); L176529: t176530; });
if (truthy(F6_74561)) {
{
Value P15_74563 = Value(array());
Value x_74564 = Value(0.0); Value y_74565 = Value(0.0);
for (Walk t176533(({ const Value t176536 = ({ const Value t176535 = get(F6_74561, NM(2939), SITE(111691)); truthy(t176535) ? t176535 : TX(2); }); ({ const Value t176537[] = {regex(TX(11866), "g")}; invoke(t176536, NM(2489), SITE(111692), t176537, uint32_t(1)); }); })); t176533.next();) { const Value t176534 = listOf(t176533.now()); Value k_74567 = element(t176534, 1.0); Value n3_74568 = element(t176534, 2.0);
{
Value v_74569 = ({ const Value t176541 = ({ const Value t176540 = ({ const Value t176538 = n3_74568; ({ const Value t176539[] = {regex(TX(12069), "g")}; invoke(t176538, NM(309), SITE(111693), t176539, uint32_t(1)); }); }); truthy(t176540) ? t176540 : Value(array()); }); ({ const Value t176542[] = {global(NM(305), SITE(111694))}; invoke(t176541, NM(16), SITE(111695), t176542, uint32_t(1)); }); });
if (equal(k_74567, TX(89))) {
(void)({ const Value t176543 = P15_74563; ({ const Value t176544[] = {Value(array())}; invoke(t176543, NM(2), SITE(111696), t176544, uint32_t(1)); }); });
}
if (equal(k_74567, TX(2089))) {
(void)(x_74564 = element(v_74569, 0.0));
} else {
if (equal(k_74567, TX(1826))) {
(void)(y_74565 = element(v_74569, 0.0));
} else {
{
(void)(x_74564 = element(v_74569, (num(lengthOf(v_74569, SITE(111697))) - 2.0)));
(void)(y_74565 = element(v_74569, (num(lengthOf(v_74569, SITE(111698))) - 1.0)));
}
}
}
(void)({ Value t176546; t176546 = ({ const Value t176547 = element(P15_74563, (num(lengthOf(P15_74563, SITE(111699))) - 1.0)); if (t176547.none()) goto L176545; ({ const Value t176548[] = {listed({x_74564, y_74565})}; invoke(t176547, NM(2), SITE(111700), t176548, uint32_t(1)); }); }); L176545: t176546; });
}
}
Value off3_74566 = (!equal(last4_74562, F6_74561) ? element(get(F6_74561, NM(418), SITE(111701)), 0.0) : Value(0.0));
(void)(g_74553 = made(SHAPE(1865), {f2029(P15_74563, get(q2_74560, NM(58), SITE(111702))), ({ const Value t176550 = get(last4_74562, NM(394), SITE(111703)); !truthy(t176550) ? t176550 : listed({Value(({ Value t176549 = add(element(get(last4_74562, NM(394), SITE(111704)), 0.0), off3_74566); (num(t176549) - num(get(q2_74560, NM(58), SITE(111705)))); })), Value((num(element(get(last4_74562, NM(394), SITE(111706)), 1.0)) - 0.12))}); }), listed({Value((({ Value t176551 = get(F6_74561, NM(166), SITE(111707)); (num(t176551) - num(get(q2_74560, NM(58), SITE(111708)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t176552 = G.GLASS6_2394; ({ const Value t176553[] = {key7_74552, g_74553}; invoke(t176552, NM(76), SITE(111709), t176553, uint32_t(2)); }); });
return g_74553;
}
// function 78517
Value w12278(const Call& c) { (void)c;   const Value G22_75726 = c.fn->held_()[0]; const Value p_75725 = c.fn->held_()[1]; const Value hx7_75730 = c.fn->held_()[2]; const Value hy2_75731 = c.fn->held_()[3]; const double a2_75732 = num(c.fn->held_()[4]);  Value p2_75736 = c[0]; 
return ({ const Value t178921 = p2_75736; ({ const Value t178922[] = {Value(0.0), Value(0.0), Value(function(w12279, "", 1, {G22_75726, p_75725, hx7_75730, hy2_75731, Value(a2_75732)}, 2))}; invoke(t178921, NM(664), SITE(113398), t178922, uint32_t(3)); }); });
}
// function 78585
Value w12298(const Call& c) { Globals& G = *now_; (void)c;   const bool late3_75790 = truthy(c.fn->held_()[0]);  Value p3_75801 = c[0]; 
(void)({ const Value t179054 = p3_75801; ({ const Value t179055[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1840), Value(0.03)}; invoke(t179054, NM(117), SITE(113486), t179055, uint32_t(3)); }); });
(void)({ const Value t179056 = p3_75801; ({ const Value t179057[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1840), Value(0.03)}; invoke(t179056, NM(117), SITE(113487), t179057, uint32_t(3)); }); });
(void)({ const Value t179058 = p3_75801; ({ const Value t179059[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f12295(TX(12297), TX(12298), late3_75790), G.INK5_2470, Value(0.01)}; invoke(t179058, NM(61), SITE(113488), t179059, uint32_t(7)); }); });
(void)({ const Value t179060 = p3_75801; ({ const Value t179061[] = {TX(12299), Value(0.0), Value(0.89), Value(0.25), TX(12300)}; invoke(t179060, NM(174), SITE(113489), t179061, uint32_t(5)); }); });
return undefined;
}
// clamp10 79328
Value w12348(const Call& c) { (void)c;     Value x_75968 = c[0]; Value t179329 = c[1]; if (t179329.undef()) t179329 = Value(0.0); Value a2_75969 = t179329; Value t179330 = c[2]; if (t179330.undef()) t179330 = Value(1.0); Value b_75970 = t179330; 
return (less(x_75968, a2_75969, 0) ? a2_75969 : (less(x_75968, b_75970, 1) ? b_75970 : x_75968));
}
// rgb7 80313
Value w12400(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76334 = c[0]; Value a2_76335 = c[1]; Value b_76336 = c[2]; 
double l_76337 = Jpow(num(({ Value t180010 = add(L5_76334, Value((0.3963377774 * num(a2_76335)))); add(t180010, Value((0.2158037573 * num(b_76336)))); })), 3.0); double m3_76338 = Jpow(({ double t180011 = (num(L5_76334) - (0.1055613458 * num(a2_76335))); (t180011 - (0.0638541728 * num(b_76336))); }), 3.0); double s2_76339 = Jpow(({ double t180012 = (num(L5_76334) - (0.0894841775 * num(a2_76335))); (t180012 - (1.291485548 * num(b_76336))); }), 3.0);
return listed({({ const Value t180013[] = {Value((((4.0767416621 * l_76337) - (3.3077115913 * m3_76338)) + (0.2309699292 * s2_76339)))}; call(G.s8_2564, undefined, t180013, uint32_t(1)); }), ({ const Value t180014[] = {Value(((((-1.2684380046) * l_76337) + (2.6097574011 * m3_76338)) - (0.3413193965 * s2_76339)))}; call(G.s8_2564, undefined, t180014, uint32_t(1)); }), ({ const Value t180015[] = {Value(((((-0.0041960863) * l_76337) - (0.7034186147 * m3_76338)) + (1.707614701 * s2_76339)))}; call(G.s8_2564, undefined, t180015, uint32_t(1)); })});
}
// at19 81619
Value f12481(double i_76809, double d_76810, double n3_76806, double w_76807, Value s2_76803) { Globals& G = *now_; 
double u_76811 = (i_76809 / n3_76806); double y_76812 = (0.055 + (0.93 * Jpow(u_76811, 0.93)));
return listed({Value(((w_76807 * Jpow((1.0 - u_76811), 0.86)) * (0.78 + (0.44 * num(({ const Value t181064[] = {s2_76803, Value(i_76809), Value(d_76810)}; call(G.hash_268, undefined, t181064, uint32_t(3)); })))))), Value(y_76812)});
}
// function 87071
Value w12546(const Call& c) { (void)c;     Value e_77215 = c[0]; 
return listed({listed({Value((64.0 + (num(e_77215) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_77215) * 5.0))), Value((-1.0))})});
}
// snow 88005
Value w12640(const Call& c) { (void)c;     Value e_77799 = c[0]; 
return Value((less(get(e_77799, NM(613), SITE(116276)), Value(0.5), 1) && less(get(e_77799, NM(65), SITE(116277)), Value(0.6), 0)));
}
// function 88138
Value w12670(const Call& c) { (void)c;     Value R6_77937 = c[0]; 
return Value((truthy(get(R6_77937, NM(3171), SITE(116426))) ? 1.0 : 0.0));
}
// high4 88184
double f12676(double i_77974, double e_77975, Value d_77963, Value sd_77914, Value i0_77908, double m3_77917) { Globals& G = *now_; 
return (({ double t183897 = Jmin(1.0, (num(element(d_77963, i_77974)) * 5.0)); (t183897 * (5.0 + (8.0 * num(({ const Value t183896[] = {sd_77914, Value(1706.0), add(i0_77908, Value(i_77974)), Value(e_77975)}; call(G.hash_268, undefined, t183896, uint32_t(4)); }))))); }) * m3_77917);
}
// species 88531
Value w12709(const Call& c) { (void)c;     Value r4_78082 = c[0]; 
return (less(r4_78082, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : (less(r4_78082, Value(0.8), 0) ? listed({TX(1979), Value(12.0), Value(22.0)}) : listed({TX(24), Value(1.2), Value(3.0)})));
}
// roped 88990
Value w12758(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78289 = c[0]; Value q2_78290 = c[1]; Value T6_78291 = c[2]; 
if (!truthy(({ const Value t184482[] = {K2_78289}; call(G.out4_2789, undefined, t184482, uint32_t(1)); }))) {
return undefined;
}
Value g_78292 = ({ const Value t184483[] = {K2_78289, Value(60.0), Value(0.8), Value((num(({ const Value t184484 = T6_78291; ({ const Value t184485[] = {Value(1.0)}; invoke(t184484, NM(61), SITE(116823), t184485, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184483, uint32_t(4)); }); Value P15_78293 = f477(K2_78289, T6_78291, undefined); Value l_78294 = Value(array());
{ double e_78296 = 0.0;
for (; (e_78296 < 5.0); (e_78296 = (e_78296 + 1.0))) {
{
double X_78297 = ({ Value t184489 = ({ Value t184487 = get(q2_78290, NM(103), SITE(116824)); add(t184487, get(g_78292, NM(7), SITE(116825))); }); (num(t184489) - (({ Value t184488 = get(g_78292, NM(370), SITE(116826)); (num(t184488) * e_78296); }) * 2.6)); }); const Value t184492 = listOf(({ const Value t184490 = T6_78291; ({ const Value t184491[] = {Value(X_78297)}; invoke(t184490, NM(81), SITE(116827), t184491, uint32_t(1)); }); })); Value x_78298 = element(t184492, 0.0); Value y_78299 = element(t184492, 1.0);
(void)({ const Value t184493 = K2_78289; ({ const Value t184494[] = {Value(X_78297), get(q2_78290, NM(493), SITE(116828)), ({ Obj* t184495 = object(6); copyInto(t184495, ({ const Value t184496 = K2_78289; ({ const Value t184497[] = {({ Value t184498 = get(q2_78290, NM(495), SITE(116829)); add(t184498, Value(e_78296)); })}; invoke(t184496, NM(631), SITE(116830), t184497, uint32_t(1)); }); })); t184495->put(NM(496), Value(({ double t184499 = (num(get(g_78292, NM(474), SITE(116831))) * 4.4); (t184499 + e_78296); }))); t184495->put(NM(370), get(g_78292, NM(370), SITE(116832))); t184495->put(NM(84), TX(511)); t184495->put(NM(297), Value(1.0)); t184495->put(NM(469), ({ Value t184500 = listed({TX(12480), TX(12481), TX(12482)}); element(t184500, Jmod(e_78296, 3.0)); })); Value{t184495}; })}; invoke(t184493, NM(505), SITE(116833), t184494, uint32_t(3)); }); });
(void)({ const Value t184501 = l_78294; ({ const Value t184502[] = {listed({x_78298, Value((num(y_78299) - (0.95 * num(get(T6_78291, NM(302), SITE(116834))))))})}; invoke(t184501, NM(2), SITE(116835), t184502, uint32_t(1)); }); });
}
} }
const Value t184503 = K2_78289; needObject(t184503); Value c2_78295 = get(t184503, NM(186), SITE(116836));
(void)({ const Value t184504 = c2_78295; invoke(t184504, NM(119), SITE(116837), nullptr, uint32_t(0)); });
(void)({ const Value t184505 = l_78294; ({ const Value t184506[] = {Value(function(w12759, "", 2, {l_78294, c2_78295, T6_78291}, 2))}; invoke(t184505, NM(21), SITE(116838), t184506, uint32_t(1)); }); });
(void)({ const Value t184509 = ({ const Value t184507 = T6_78291; ({ const Value t184508[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t184507, NM(204), SITE(116839), t184508, uint32_t(1)); }); }); set(c2_78295, NM(289), t184509, SITE(116840)); t184509; });
(void)({ const double t184510 = 1.0; set(c2_78295, NM(290), Value(t184510), SITE(116841)); t184510; });
(void)({ const Value t184511 = c2_78295; invoke(t184511, NM(291), SITE(116842), nullptr, uint32_t(0)); });
(void)({ P15_78293; undefined; });
return undefined;
}
// function 89436
Value w12794(const Call& c) { (void)c;   const Value h4_78431 = c.fn->held_()[0];  Value s2_78433 = c[0]; 
Value l_78434 = Value(array()); double n3_78435 = 9.0;
{ double e_78436 = 0.0;
for (; (e_78436 <= n3_78435); (e_78436 = (e_78436 + 1.0))) {
(void)({ const Value t184767 = l_78434; ({ const Value t184768[] = {listed({Value((-(0.03 + ({ double t184770 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_78436) / n3_78435))))); (t184770 * (0.85 + (0.3 * num(({ const Value t184769[] = {s2_78433, Value(e_78436)}; call(h4_78431, undefined, t184769, uint32_t(2)); }))))); })))), Value(((e_78436 / n3_78435) * 0.96))})}; invoke(t184767, NM(2), SITE(117002), t184768, uint32_t(1)); }); });
} }
(void)({ const Value t184771 = l_78434; ({ const Value t184772[] = {listed({Value(0.0), Value(1.0)})}; invoke(t184771, NM(2), SITE(117003), t184772, uint32_t(1)); }); });
{ double e_78437 = n3_78435;
for (; (e_78437 >= 0.0); (e_78437 = (e_78437 - 1.0))) {
(void)({ const Value t184774 = l_78434; ({ const Value t184775[] = {listed({Value((0.03 + ({ double t184777 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_78437) / n3_78435))))); (t184777 * (0.85 + (0.3 * num(({ const Value t184776[] = {s2_78433, Value(e_78437), Value(1.0)}; call(h4_78431, undefined, t184776, uint32_t(3)); }))))); }))), Value(((e_78437 / n3_78435) * 0.96))})}; invoke(t184774, NM(2), SITE(117004), t184775, uint32_t(1)); }); });
} }
(void)({ const Value t184780 = ({ const Value t184778 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t184779[] = {Value(function(w12795, "", 1, {h4_78431, s2_78433}, 2))}; invoke(t184778, NM(16), SITE(117005), t184779, uint32_t(1)); }); }); set(l_78434, NM(561), t184780, SITE(117006)); t184780; });
return l_78434;
}
// function 89555
Value w12806(const Call& c) { (void)c;   const Value k_78483 = c.fn->held_()[0]; const Value dx_78481 = c.fn->held_()[1]; const Value n3_78485 = c.fn->held_()[2];  Value v_78486 = c[0]; Value i_78487 = c[1]; 
if (((equal(k_78483, TX(2089)) || (equal(k_78483, TX(11862)) && (Jmod(num(i_78487), 7.0) == 5.0))) || (((equal(k_78483, TX(89)) || equal(k_78483, TX(473))) || equal(k_78483, TX(393))) && !truthy(double(i32(num(i_78487)) & i32(1.0)))))) {
(void)({ const double t184959 = num(({ const Value t184957 = add(v_78486, dx_78481); ({ const Value t184958[] = {Value(3.0)}; invoke(t184957, NM(437), SITE(117117), t184958, uint32_t(1)); }); })); put(n3_78485, i_78487, Value(t184959)); t184959; });
}
return undefined;
}
// yucca 89749
Value w12838(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78635 = c[0]; 
Value m3_78636 = Value(array());
{ double i_78637 = 0.0;
for (; (i_78637 < 13.0); (i_78637 = (i_78637 + 1.0))) {
{
double a2_78638 = ((-1.35) + ((2.7 * i_78637) / 12.0)); double L5_78639 = (0.5 + (0.16 * num(({ const Value t185182[] = {s2_78635, Value(i_78637)}; call(G.hash_268, undefined, t185182, uint32_t(2)); }))));
(void)({ const Value t185183 = m3_78636; ({ const Value t185184[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_78638) * L5_78639)), Value((0.06 + (std::cos(a2_78638) * L5_78639)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t185183, NM(2), SITE(117237), t185184, uint32_t(1)); }); });
}
} }
if (less(({ const Value t185185[] = {s2_78635, Value(40.0)}; call(G.hash_268, undefined, t185185, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t185186 = m3_78636; ({ const Value t185187[] = {({ const Value t185188[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_2833, undefined, t185188, uint32_t(6)); })}; invoke(t185186, NM(2), SITE(117238), t185187, uint32_t(1)); }); });
(void)({ const Value t185189 = m3_78636; ({ const Value t185190[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t185189, NM(2), SITE(117239), t185190, uint32_t(1)); }); });
}
}
return ({ const Value t185191[] = {m3_78636}; call(G.many_2831, undefined, t185191, uint32_t(1)); });
}
// ranch 90532
Value w12884(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78908 = c[0]; Value i_78909 = c[1]; Value T6_78910 = c[2]; 
const Value t185947 = T6_78910; needObject(t185947); Value r4_78911 = get(t185947, NM(61), SITE(117647)); Value P15_78912 = ({ const Value t185948[] = {K2_78908, get(T6_78910, NM(477), SITE(117648)), add(get(T6_78910, NM(8), SITE(117649)), Value(1.0)), get(T6_78910, NM(302), SITE(117650)), get(T6_78910, NM(49), SITE(117651))}; call(G.pen4_2825, undefined, t185948, uint32_t(5)); }); Value wood5_78913 = ({ const Value t185949 = T6_78910; ({ const Value t185950[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t185949, NM(559), SITE(117652), t185950, uint32_t(1)); }); }); Value roof6_78914 = ({ const Value t185951 = T6_78910; ({ const Value t185952[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t185951, NM(559), SITE(117653), t185952, uint32_t(1)); }); }); const Value t185953 = K2_78908; needObject(t185953); Value c2_78915 = get(t185953, NM(186), SITE(117654)); Value wind_78916 = ({ const Value t185954[] = {get(get(K2_78908, NM(501), SITE(117655)), NM(600), SITE(117656)), Value(1.0), Value(8.0)}; call(G.clamp4_264, undefined, t185954, uint32_t(3)); });
(void)({ const double t185955 = 0.9; set(c2_78915, NM(290), Value(t185955), SITE(117657)); t185955; });
(void)({ const Value t185956 = P15_78912; ({ const Value t185957[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t185958 = T6_78910; ({ const Value t185959[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t185958, NM(559), SITE(117658), t185959, uint32_t(1)); }); })}; invoke(t185956, NM(476), SITE(117659), t185957, uint32_t(5)); }); });
(void)({ const Value t185960 = P15_78912; ({ const Value t185961[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof6_78914}; invoke(t185960, NM(562), SITE(117660), t185961, uint32_t(2)); }); });
(void)({ const Value t185962 = P15_78912; ({ const Value t185963[] = {({ const Value t185964 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t185965[] = {Value(function(w12885, "", 1, {}, 2))}; invoke(t185964, NM(16), SITE(117661), t185965, uint32_t(1)); }); }), wood5_78913, Value(Jmax(1.0, (0.16 * num(get(T6_78910, NM(302), SITE(117662))))))}; invoke(t185962, NM(210), SITE(117663), t185963, uint32_t(3)); }); });
for (Walk t185966(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t185966.next();) { const Value t185967 = listOf(t185966.now()); Value a2_78919 = element(t185967, 0.0); Value b_78920 = element(t185967, 1.0);
(void)({ const Value t185968 = P15_78912; ({ const Value t185969[] = {a2_78919, Value(0.9), b_78920, Value(1.1), ({ const Value t185970[] = {K2_78908, ({ const Value t185971[] = {Value(double(i32(num(add(a2_78919, Value(40.0)))) | i32(0.0)))}; call(r4_78911, undefined, t185971, uint32_t(1)); })}; call(G.pane6_2824, undefined, t185970, uint32_t(2)); })}; invoke(t185968, NM(476), SITE(117664), t185969, uint32_t(5)); }); });
}
(void)({ const Value t185972 = P15_78912; ({ const Value t185973[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t185974 = T6_78910; ({ const Value t185975[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t185974, NM(559), SITE(117665), t185975, uint32_t(1)); }); })}; invoke(t185972, NM(476), SITE(117666), t185973, uint32_t(5)); }); });
(void)({ const Value t185976 = P15_78912; ({ const Value t185977[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t185978 = T6_78910; ({ const Value t185979[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t185978, NM(559), SITE(117667), t185979, uint32_t(1)); }); })}; invoke(t185976, NM(476), SITE(117668), t185977, uint32_t(5)); }); });
(void)({ const Value t185980 = P15_78912; ({ const Value t185981[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t185982 = T6_78910; ({ const Value t185983[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t185982, NM(559), SITE(117669), t185983, uint32_t(1)); }); })}; invoke(t185980, NM(476), SITE(117670), t185981, uint32_t(5)); }); });
(void)({ const Value t185984 = P15_78912; ({ const Value t185985[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t185986 = T6_78910; ({ const Value t185987[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t185986, NM(559), SITE(117671), t185987, uint32_t(1)); }); })}; invoke(t185984, NM(562), SITE(117672), t185985, uint32_t(2)); }); });
(void)({ const Value t185988 = P15_78912; ({ const Value t185989[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t185990 = T6_78910; ({ const Value t185991[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t185990, NM(559), SITE(117673), t185991, uint32_t(1)); }); })}; invoke(t185988, NM(476), SITE(117674), t185989, uint32_t(5)); }); });
(void)({ const Value t185992 = P15_78912; ({ const Value t185993[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t185994 = T6_78910; ({ const Value t185995[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t185994, NM(559), SITE(117675), t185995, uint32_t(1)); }); }), Value(0.9)}; invoke(t185992, NM(210), SITE(117676), t185993, uint32_t(3)); }); });
Value f3_78917 = Value(array());
for (Walk t185996(listed({Value(0.6), Value(1.2)})); t185996.next();) { Value b_78921 = t185996.now();
(void)({ const Value t185997 = f3_78917; ({ const Value t185998[] = {listed({listed({Value(20.0), b_78921}), listed({Value(44.0), b_78921})})}; invoke(t185997, NM(2), SITE(117677), t185998, uint32_t(1)); }); });
}
{ double a2_78922 = 20.0;
for (; (a2_78922 <= 44.0); (void)(a2_78922 = (a2_78922 + 3.0))) {
(void)({ const Value t186000 = f3_78917; ({ const Value t186001[] = {listed({listed({Value(a2_78922), Value(0.0)}), listed({Value(a2_78922), Value(1.5)})})}; invoke(t186000, NM(2), SITE(117678), t186001, uint32_t(1)); }); });
} }
(void)({ const Value t186002 = P15_78912; ({ const Value t186003[] = {f3_78917, wood5_78913, Value(1.0)}; invoke(t186002, NM(210), SITE(117679), t186003, uint32_t(3)); }); });
(void)({ const Value t186004 = P15_78912; ({ const Value t186005[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t186004, NM(210), SITE(117680), t186005, uint32_t(1)); }); });
{ double e_78923 = 0.0;
for (; (e_78923 < 10.0); (e_78923 = (e_78923 + 1.0))) {
{
Value t_78924 = ({ Value t186010 = ({ const Value t186007 = K2_78908; ({ const Value t186008[] = {TX(12511), Value((num(wind_78916) * 0.34))}; invoke(t186007, NM(639), SITE(117681), t186008, uint32_t(2)); }); }); add(t186010, Value((({ double t186009 = e_78923; (t186009 * G.TAU36_2817); }) / 10.0))); });
(void)({ const Value t186011 = P15_78912; ({ const Value t186012[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_78924)) * 1.6))), Value((10.4 + (std::sin(num(t_78924)) * 1.7)))})})}), get(T6_78910, NM(49), SITE(117682)), Value(0.8)}; invoke(t186011, NM(210), SITE(117683), t186012, uint32_t(3)); }); });
}
} }
(void)({ const Value t186013 = P15_78912; ({ const Value t186014[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t186015 = T6_78910; ({ const Value t186016[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t186015, NM(559), SITE(117684), t186016, uint32_t(1)); }); })}; invoke(t186013, NM(562), SITE(117685), t186014, uint32_t(2)); }); });
(void)({ const Value t186017 = P15_78912; ({ const Value t186018[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t186019 = T6_78910; ({ const Value t186020[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t186019, NM(559), SITE(117686), t186020, uint32_t(1)); }); })}; invoke(t186017, NM(476), SITE(117687), t186018, uint32_t(5)); }); });
(void)({ const Value t186021 = P15_78912; ({ const Value t186022[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood5_78913, Value(Jmax(1.3, (0.3 * num(get(T6_78910, NM(302), SITE(117688))))))}; invoke(t186021, NM(210), SITE(117689), t186022, uint32_t(3)); }); });
if (less(get(T6_78910, NM(302), SITE(117690)), Value(2.0), 1)) {
{
(void)({ const Value t186023 = P15_78912; ({ const Value t186024[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t186025 = T6_78910; ({ const Value t186026[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t186025, NM(559), SITE(117691), t186026, uint32_t(1)); }); }), Value(false)}; invoke(t186023, NM(562), SITE(117692), t186024, uint32_t(3)); }); });
(void)({ const Value t186027 = P15_78912; ({ const Value t186028[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t186029 = T6_78910; ({ const Value t186030[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t186029, NM(559), SITE(117693), t186030, uint32_t(1)); }); }), Value(1.2)}; invoke(t186027, NM(210), SITE(117694), t186028, uint32_t(3)); }); });
}
}
{ Box* e_78925 = box(Value(0.0));
for (bool t186031 = false;; t186031 = true) { if (t186031) { e_78925 = box(e_78925->v); (e_78925->v = Value((num(e_78925->v) + 1.0)));
 } if (!less(e_78925->v, Value(3.0), 0)) break;
if (less(({ const Value t186032[] = {add(Value(60.0), e_78925->v)}; call(r4_78911, undefined, t186032, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t186033[] = {K2_78908, Value((1.0 - num(({ const Value t186034[] = {K2_78908, ({ const Value t186035[] = {add(Value(64.0), e_78925->v)}; call(r4_78911, undefined, t186035, uint32_t(1)); })}; call(G.night__2859, undefined, t186034, uint32_t(2)); })))), Value(function(w12886, "", 0, {K2_78908, i_78909, Value(reinterpret_cast<uint64_t>(e_78925), 0), r4_78911}, 2))}; call(G.shown_2860, undefined, t186033, uint32_t(3)); });
}
} }
(void)({ const Value t186036[] = {K2_78908, i_78909, Value((num(get(i_78909, NM(493), SITE(117695))) - 3.0)), listed({listed({Value(3.0), TX(1735), TX(12512), Value(1.0)})})}; call(G.cars_2858, undefined, t186036, uint32_t(4)); });
return undefined;
}
// function 90698
Value w12894(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78978 = c.fn->held_()[0]; const Value i_78979 = c.fn->held_()[1];   
return ({ const Value t186345[] = {K2_78978, i_78979, Value(3.0), Value((num(get(i_78979, NM(493), SITE(117872))) - 3.0)), Value(Jmod(num(get(i_78979, NM(492), SITE(117873))), 71.0)), made(SHAPE(1585), {TX(500), TX(1075), Value((-1.0))})}; call(G.people2_2861, undefined, t186345, uint32_t(6)); });
}
// function 91392
Value w12975(const Call& c) { (void)c;     Value a2_79423 = c[0]; 
return listed({listed({a2_79423, Value(0.0)}), listed({a2_79423, Value(2.7)})});
}
// highland 91479
Value w12993(const Call& c) { Globals& G = *now_; (void)c;     Value X_79511 = c[0]; Value z_79512 = c[1]; Value base11_79513 = c[2]; Value k_79514 = c[3]; Value sd_79515 = c[4]; 
double off3_79516 = Jmax(0.0, (num(z_79512) - 36.0)); Value R6_79517 = ({ const Value t187761[] = {sd_79515, add(Value(1430.0), k_79514), Value((num(X_79511) / ((num(z_79512) * 0.9) + 320.0)))}; call(G.noise_269, undefined, t187761, uint32_t(3)); }); Value q2_79518 = ({ const Value t187762[] = {sd_79515, add(Value(1440.0), k_79514), Value((num(X_79511) / ((num(z_79512) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t187762, uint32_t(3)); });
if (less(z_79512, Value(1200.0), 0)) {
return Value(({ Value t187765 = ({ Value t187763 = add(base11_79513, Value((off3_79516 * (0.03 + (0.06 * num(R6_79517)))))); add(t187763, Value(((1.0 + (off3_79516 * 0.01)) * num(q2_79518)))); }); (num(t187765) - (2.0 * num(({ const Value t187764[] = {Value(off3_79516), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t187764, uint32_t(3)); })))); }));
}
return ({ Value t187766 = add(base11_79513, Value((less(z_79512, Value(2500.0), 0) ? (120.0 + (90.0 * num(R6_79517))) : (less(z_79512, Value(5000.0), 0) ? (270.0 + (170.0 * num(R6_79517))) : (420.0 + (330.0 * num(R6_79517))))))); add(t187766, Value((16.0 * num(q2_79518)))); });
}
// group6 91506
Value w13003(const Call& c) { (void)c;     Value l_79558 = c[0]; 
return ({ const Value t187787 = global(NM(50), SITE(118842)); ({ const Value t187788[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {l_79558})}; invoke(t187787, NM(55), SITE(118843), t187788, uint32_t(2)); }); });
}
// jeffrey 91517
Value w13005(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79567 = c[0]; 
double lean6_79568 = ((num(({ const Value t187801[] = {s2_79567, Value(1.0)}; call(G.hash_268, undefined, t187801, uint32_t(2)); })) - 0.5) * 0.03); Value m3_79569 = listed({({ const Value t187802[] = {Value(0.0), Value(0.0), Value(lean6_79568), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_2896, undefined, t187802, uint32_t(6)); })});
{ double e_79571 = 0.0;
for (; (e_79571 < 9.0); (e_79571 = (e_79571 + 1.0))) {
{
double u_79572 = (e_79571 / 8.0); double w_79573 = ((0.155 - (0.115 * u_79572)) * (0.75 + (0.5 * num(({ const Value t187804[] = {s2_79567, Value(e_79571), Value(3.0)}; call(G.hash_268, undefined, t187804, uint32_t(3)); }))))); double d_79574 = (truthy(double(i32(e_79571) & i32(1.0))) ? 1.0 : (-1.0)); double y_79575 = (0.36 + (0.6 * u_79572));
(void)({ const Value t187805 = m3_79569; ({ const Value t187806[] = {({ const Value t187807 = listed({listed({Value(((d_79574 * w_79573) * 0.06)), Value((y_79575 + 0.045))}), listed({Value(((d_79574 * w_79573) * 0.6)), Value((y_79575 + 0.05))}), listed({Value(((d_79574 * w_79573) * 1.02)), Value((y_79575 + 0.012))}), listed({Value(((d_79574 * w_79573) * 0.84)), Value((y_79575 - 0.028))}), listed({Value(((d_79574 * w_79573) * 0.3)), Value((y_79575 - 0.034))}), listed({Value((((-d_79574) * w_79573) * 0.5)), Value((y_79575 - 0.02))}), listed({Value((((-d_79574) * w_79573) * 0.62)), Value((y_79575 + 0.014))}), listed({Value((((-d_79574) * w_79573) * 0.3)), Value((y_79575 + 0.04))})}); ({ const Value t187808[] = {Value(function(w13006, "", 1, {Value(lean6_79568), Value(y_79575)}, 2))}; invoke(t187807, NM(16), SITE(118846), t187808, uint32_t(1)); }); })}; invoke(t187805, NM(2), SITE(118847), t187806, uint32_t(1)); }); });
}
} }
(void)({ const Value t187809 = m3_79569; ({ const Value t187810[] = {listed({listed({Value(((-0.03) + lean6_79568)), Value(0.93)}), listed({Value(lean6_79568), Value(1.0)}), listed({Value((0.03 + lean6_79568)), Value(0.93)})})}; invoke(t187809, NM(2), SITE(118848), t187810, uint32_t(1)); }); });
Value g_79570 = ({ const Value t187811[] = {m3_79569}; call(G.group6_2897, undefined, t187811, uint32_t(1)); });
(void)({ const Value t187814 = listed({({ const Value t187812[] = {Value(0.0), Value(0.0), Value((lean6_79568 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_2896, undefined, t187812, uint32_t(6)); }), ({ const Value t187813[] = {Value((lean6_79568 * 0.5)), Value(0.51), Value(lean6_79568), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_2896, undefined, t187813, uint32_t(6)); })}); set(g_79570, NM(53), t187814, SITE(118849)); t187814; });
return g_79570;
}
// cars2 93385
Value w13110(const Call& c) { (void)c;     Value K2_79884 = c[0]; Value i_79885 = c[1]; Value z_79886 = c[2]; Value l_79887 = c[3]; 
for (Walk t188260(l_79887); t188260.next();) { const Value t188261 = listOf(t188260.now()); Value d_79888 = element(t188261, 0.0); Value k_79889 = element(t188261, 1.0); Value paint4_79890 = element(t188261, 2.0); Value t188262 = element(t188261, 3.0); if (t188262.undef()) t188262 = Value(1.0); Value dir_79891 = t188262; Value t188263 = element(t188261, 4.0); if (t188263.undef()) t188263 = Value(4.7); Value len3_79892 = t188263;
(void)({ const Value t188264 = K2_79884; ({ const Value t188265[] = {made(SHAPE(520), {k_79889, add(get(i_79885, NM(103), SITE(119117)), d_79888), dir_79891, Value(0.0), len3_79892, paint4_79890, Value(0.0), Value(1.0), Value(true)}), z_79886, Value(function(w13111, "", 1, {K2_79884, z_79886}, 2))}; invoke(t188264, NM(1596), SITE(119118), t188265, uint32_t(3)); }); });
}
return undefined;
}
// natbridge 93678
Value w13144(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80115 = c[0]; Value i_80116 = c[1]; Value T6_80117 = c[2]; 
Value m3_80118 = get(T6_80117, NM(302), SITE(119413)); Value P15_80119 = ({ const Value t188810[] = {K2_80115, T6_80117, made(SHAPE(1565), {({ const Value t188811 = K2_80115; ({ const Value t188812[] = {Value(0.8), m3_80118}; invoke(t188811, NM(34), SITE(119414), t188812, uint32_t(2)); }); }), Value((less(({ const Value t188813 = T6_80117; ({ const Value t188814[] = {Value(1.0)}; invoke(t188813, NM(61), SITE(119415), t188814, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188810, uint32_t(3)); }); Value c2_80120 = get(K2_80115, NM(186), SITE(119416)); Value out10_80121 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole5_80122 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_80123 = ({ const Value t188815[] = {K2_80115}; call(G.dusk2_2854, undefined, t188815, uint32_t(1)); });
(void)({ const Value t188816 = c2_80120; invoke(t188816, NM(119), SITE(119417), nullptr, uint32_t(0)); });
(void)({ const Value t188817 = out10_80121; ({ const Value t188818[] = {Value(function(w13145, "", 2, {c2_80120, P15_80119}, 2))}; invoke(t188817, NM(21), SITE(119418), t188818, uint32_t(1)); }); });
(void)({ const Value t188819 = hole5_80122; ({ const Value t188820[] = {Value(function(w13146, "", 1, {c2_80120, P15_80119}, 2))}; invoke(t188819, NM(21), SITE(119419), t188820, uint32_t(1)); }); });
(void)({ const Value t188821 = c2_80120; invoke(t188821, NM(277), SITE(119420), nullptr, uint32_t(0)); });
(void)({ const Value t188826 = ({ const Value t188822 = P15_80119; ({ const Value t188823[] = {({ const Value t188824 = K2_80115; ({ const Value t188825[] = {G.RED11_2980, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_80123)))}; invoke(t188824, NM(556), SITE(119421), t188825, uint32_t(3)); }); })}; invoke(t188822, NM(178), SITE(119422), t188823, uint32_t(1)); }); }); set(c2_80120, NM(27), t188826, SITE(119423)); t188826; });
(void)({ const Value t188827 = c2_80120; invoke(t188827, NM(204), SITE(119424), nullptr, uint32_t(0)); });
(void)({ const double t188828 = 0.9; set(c2_80120, NM(290), Value(t188828), SITE(119425)); t188828; });
(void)({ const Value t188829 = c2_80120; invoke(t188829, NM(291), SITE(119426), nullptr, uint32_t(0)); });
(void)({ const Value t188830 = c2_80120; invoke(t188830, NM(35), SITE(119427), nullptr, uint32_t(0)); });
(void)({ const Value t188831 = c2_80120; invoke(t188831, NM(121), SITE(119428), nullptr, uint32_t(0)); });
{ double e_80127 = 0.0;
for (; (e_80127 < 7.0); (e_80127 = (e_80127 + 1.0))) {
{
double b_80128 = ((-4.0) + (e_80127 * 7.4));
(void)({ const Value t188833 = P15_80119; ({ const Value t188834[] = {listed({listed({Value((-106.0)), Value(b_80128)}), listed({Value((-40.0)), Value((b_80128 + 1.5))}), listed({Value(30.0), Value((b_80128 + 0.6))}), listed({Value(108.0), Value((b_80128 + 2.0))}), listed({Value(108.0), Value((b_80128 + 4.2))}), listed({Value(20.0), Value((b_80128 + 3.0))}), listed({Value((-50.0)), Value((b_80128 + 3.6))}), listed({Value((-106.0)), Value((b_80128 + 2.0))})}), ({ const Value t188835 = K2_80115; ({ const Value t188836[] = {({ const Value t188837 = get(K2_80115, NM(207), SITE(119429)); ({ const Value t188838[] = {(truthy(double(i32(e_80127) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t188837, NM(193), SITE(119430), t188838, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K2_80115, NM(207), SITE(119431)), NM(576), SITE(119432)))))))}; invoke(t188835, NM(555), SITE(119433), t188836, uint32_t(2)); }); }), Value(false)}; invoke(t188833, NM(562), SITE(119434), t188834, uint32_t(3)); }); });
}
} }
(void)({ const Value t188839 = P15_80119; ({ const Value t188840[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t188839, NM(215), SITE(119435), t188840, uint32_t(2)); }); });
(void)({ const Value t188841 = c2_80120; invoke(t188841, NM(40), SITE(119436), nullptr, uint32_t(0)); });
(void)({ const Value t188842 = P15_80119; ({ const Value t188843[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t188844 = K2_80115; ({ const Value t188845[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t188844, NM(584), SITE(119437), t188845, uint32_t(2)); }); }), Value(false)}; invoke(t188842, NM(562), SITE(119438), t188843, uint32_t(3)); }); });
(void)({ const Value t188846 = P15_80119; ({ const Value t188847[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t188848 = K2_80115; ({ const Value t188849[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t188848, NM(584), SITE(119439), t188849, uint32_t(2)); }); }), Value(false)}; invoke(t188846, NM(562), SITE(119440), t188847, uint32_t(3)); }); });
{ double e_80129 = 0.0;
for (; (e_80129 < 5.0); (e_80129 = (e_80129 + 1.0))) {
(void)({ const Value t188851 = P15_80119; ({ const Value t188852[] = {Value(({ double t188854 = ((-34.0) + (e_80129 * 17.0)); (t188854 + (5.0 * num(({ const Value t188853[] = {get(i_80116, NM(492), SITE(119441)), Value(e_80129)}; call(G.hash_268, undefined, t188853, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t188855[] = {get(i_80116, NM(492), SITE(119442)), Value(e_80129), Value(1.0)}; call(G.hash_268, undefined, t188855, uint32_t(3)); }))))), TX(225), Value(e_80129)}; invoke(t188851, NM(574), SITE(119443), t188852, uint32_t(5)); }); });
} }
return undefined;
}
// fountains 93832
Value w13159(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80210 = c[0]; Value i_80211 = c[1]; Value T6_80212 = c[2]; 
Value P15_80213 = ({ const Value t189098[] = {K2_80210, T6_80212}; call(G.kit3_2978, undefined, t189098, uint32_t(2)); }); Value c2_80214 = get(K2_80210, NM(186), SITE(119585)); Value d_80215 = get(get(K2_80210, NM(207), SITE(119586)), NM(65), SITE(119587)); Value t_80216 = get(K2_80210, NM(502), SITE(119588)); double on14_80217 = (0.35 + (0.65 * num(({ const Value t189099[] = {Value(std::sin(num(({ double t189100 = (num(t_80216) * 0.05); add(Value(t189100), get(i_80211, NM(492), SITE(119589))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_267, undefined, t189099, uint32_t(3)); }))));
(void)({ const Value t189101 = P15_80213; ({ const Value t189102[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t189101, NM(476), SITE(119590), t189102, uint32_t(5)); }); });
(void)({ const Value t189103 = P15_80213; ({ const Value t189104[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t189105 = K2_80210; ({ const Value t189106[] = {({ const Value t189107 = K2_80210; ({ const Value t189108[] = {get(get(K2_80210, NM(207), SITE(119591)), NM(579), SITE(119592)), get(get(K2_80210, NM(207), SITE(119593)), NM(104), SITE(119594)), Value(0.5)}; invoke(t189107, NM(556), SITE(119595), t189108, uint32_t(3)); }); })}; invoke(t189105, NM(555), SITE(119596), t189106, uint32_t(1)); }); }), Value(false)}; invoke(t189103, NM(562), SITE(119597), t189104, uint32_t(3)); }); });
Value water5_80218 = ({ const Value t189109 = K2_80210; ({ const Value t189110[] = {get(get(K2_80210, NM(207), SITE(119598)), NM(104), SITE(119599)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K2_80210, NM(207), SITE(119600)), NM(576), SITE(119601))))))}; invoke(t189109, NM(556), SITE(119602), t189110, uint32_t(3)); }); }); Value l_80219 = Value(array()); Value g_80220 = Value(array());
{ double e_80225 = 0.0;
for (; (e_80225 < 26.0); (e_80225 = (e_80225 + 1.0))) {
{
double a2_80226 = ((-38.0) + (e_80225 * 3.04)); double h4_80227 = f13160(e_80225, on14_80217, t_80216); double lean6_80228 = (2.4 * std::sin(({ double t189112 = (num(t_80216) * 0.5); (t189112 + (e_80225 * 0.3)); })));
(void)({ const Value t189113 = l_80219; ({ const Value t189114[] = {listed({listed({Value(a2_80226), Value(0.9)}), listed({Value((a2_80226 + (lean6_80228 * 0.4))), Value((h4_80227 * 0.7))}), listed({Value((a2_80226 + lean6_80228)), Value(h4_80227)})})}; invoke(t189113, NM(2), SITE(119603), t189114, uint32_t(1)); }); });
(void)({ const Value t189115 = g_80220; ({ const Value t189116[] = {listed({Value((a2_80226 + lean6_80228)), Value(h4_80227), Value(e_80225)})}; invoke(t189115, NM(2), SITE(119604), t189116, uint32_t(1)); }); });
}
} }

{ Box* e_80231 = box(Value(0.0));
for (bool t189117 = false;; t189117 = true) { if (t189117) { e_80231 = box(e_80231->v); (e_80231->v = Value((num(e_80231->v) + 1.0)));
 } if (!less(e_80231->v, Value(6.0), 0)) break;
{
Value q2_80232 = (less(d_80215, Value(0.02), 1) ? ({ const Value t189118 = l_80219; ({ const Value t189119[] = {Value(function(w13163, "", 1, {Value(reinterpret_cast<uint64_t>(e_80231), 0)}, 2))}; invoke(t189118, NM(70), SITE(119605), t189119, uint32_t(1)); }); }) : (truthy(e_80231->v) ? Value(array()) : l_80219));
if (!truthy(lengthOf(q2_80232, SITE(119606)))) {
continue;
}
Value col_80233 = (less(d_80215, Value(0.02), 1) ? f13161(e_80231->v, K2_80210, water5_80218, d_80215) : water5_80218);
(void)({ const Value t189120 = P15_80213; ({ const Value t189121[] = {q2_80232, ({ const Value t189122 = K2_80210; ({ const Value t189123[] = {col_80233, Value((0.22 + (0.1 * num(d_80215))))}; invoke(t189122, NM(555), SITE(119607), t189123, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P15_80213, NM(302), SITE(119608))))))}; invoke(t189120, NM(210), SITE(119609), t189121, uint32_t(3)); }); });
(void)({ const Value t189124 = P15_80213; ({ const Value t189125[] = {q2_80232, ({ const Value t189126 = K2_80210; ({ const Value t189127[] = {col_80233, Value((0.5 + (0.2 * num(d_80215))))}; invoke(t189126, NM(555), SITE(119610), t189127, uint32_t(2)); }); }), Value(1.4)}; invoke(t189124, NM(210), SITE(119611), t189125, uint32_t(3)); }); });
}
} }
for (Walk t189128(g_80220); t189128.next();) { const Value t189129 = listOf(t189128.now()); Value a2_80235 = element(t189129, 0.0); Value h4_80236 = element(t189129, 1.0); Value e_80237 = element(t189129, 2.0);
(void)({ Value t189135 = ({ const Value t189130 = P15_80213; ({ const Value t189131[] = {a2_80235}; invoke(t189130, NM(477), SITE(119612), t189131, uint32_t(1)); }); }); Value t189136 = ({ const Value t189132 = P15_80213; ({ const Value t189133[] = {h4_80236}; invoke(t189132, NM(560), SITE(119613), t189133, uint32_t(1)); }); }); double t189137 = ({ double t189134 = (0.7 + (num(h4_80236) * 0.07)); (t189134 * num(get(P15_80213, NM(302), SITE(119614)))); }); f425(c2_80214, t189135, t189136, t189137, (less(d_80215, Value(0.02), 1) ? f13161(f13162(a2_80235), K2_80210, water5_80218, d_80215) : water5_80218), Value(0.3), e_80237); });
}
if (less(d_80215, Value(0.02), 1)) {
{ double e_80238 = 0.0;
for (; (e_80238 < 6.0); (e_80238 = (e_80238 + 1.0))) {
(void)({ const Value t189139 = P15_80213; ({ const Value t189140[] = {Value(((-32.0) + (e_80238 * 13.0))), Value(4.0), Value(11.0), ({ const Value t189141[] = {K2_80210, Value((e_80238 + 1.0)), Value(15.0)}; call(G.hue2_2912, undefined, t189141, uint32_t(3)); }), Value(0.3)}; invoke(t189139, NM(572), SITE(119615), t189140, uint32_t(5)); }); });
} }
}
(void)({ const Value t189142[] = {K2_80210, i_80211, Value((num(get(i_80211, NM(493), SITE(119616))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value((-12.0)), made(SHAPE(272), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(272), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(56), {TX(1413), Value(1.0)})}), listed({Value(16.0), made(SHAPE(272), {Value((-1.0))})})})}; call(G.people3_2984, undefined, t189142, uint32_t(4)); });
return undefined;
}
// logcabins 94182
Value w13189(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80406 = c[0]; Value i_80407 = c[1]; Value T6_80408 = c[2]; 
Value P15_80409 = ({ const Value t189696[] = {K2_80406, T6_80408, made(SHAPE(272), {Value((less(({ const Value t189697 = T6_80408; ({ const Value t189698[] = {Value(1.0)}; invoke(t189697, NM(61), SITE(119972), t189698, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t189696, uint32_t(3)); }); Value log_80410 = ({ Value t189699 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t189699, double(i32(num(get(i_80407, NM(492), SITE(119973)))) & i32(1.0))); });
for (Walk t189700(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t189700.next();) { const Value t189701 = listOf(t189700.now()); Value a2_80411 = element(t189701, 0.0); Value b_80412 = element(t189701, 1.0); Value w_80413 = element(t189701, 2.0);
{
(void)({ const Value t189702 = P15_80409; ({ const Value t189703[] = {a2_80411, b_80412, w_80413, Value(3.0), Value((num(w_80413) * 0.42)), log_80410, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t189702, NM(568), SITE(119974), t189703, uint32_t(8)); }); });
if (less(get(P15_80409, NM(302), SITE(119975)), Value(1.8), 1)) {
(void)({ const Value t189704 = P15_80409; ({ const Value t189705[] = {({ const Value t189706 = global(NM(122), SITE(119976)); ({ const Value t189707[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13190, "", 2, {a2_80411, b_80412, w_80413}, 2))}; invoke(t189706, NM(123), SITE(119977), t189707, uint32_t(2)); }); }), ({ const Value t189708 = log_80410; ({ const Value t189709[] = {Value(function(w13191, "", 1, {}, 2))}; invoke(t189708, NM(16), SITE(119978), t189709, uint32_t(1)); }); }), Value(0.8)}; invoke(t189704, NM(210), SITE(119979), t189705, uint32_t(3)); }); });
}
(void)({ const Value t189710 = P15_80409; ({ const Value t189711[] = {add(a2_80411, Value(1.2)), add(b_80412, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_80413) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_80407, NM(492), SITE(119980)), a2_80411), made(SHAPE(81), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t189710, NM(569), SITE(119981), t189711, uint32_t(10)); }); });
(void)({ const Value t189712 = P15_80409; ({ const Value t189713[] = {Value((num(add(a2_80411, Value((num(w_80413) / 2.0)))) - 0.6)), b_80412, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t189712, NM(476), SITE(119982), t189713, uint32_t(5)); }); });
(void)({ const Value t189714 = P15_80409; ({ const Value t189715[] = {add(a2_80411, Value((num(w_80413) * 0.74))), ({ Value t189716 = add(b_80412, Value(3.0)); add(t189716, Value((num(w_80413) * 0.14))); }), Value(1.1), Value((num(w_80413) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t189714, NM(476), SITE(119983), t189715, uint32_t(5)); }); });
if (less(get(get(K2_80406, NM(501), SITE(119984)), NM(490), SITE(119985)), Value(10.0), 0)) {
(void)({ const Value t189717 = P15_80409; ({ const Value t189718[] = {add(add(a2_80411, Value((num(w_80413) * 0.74))), Value(0.5)), ({ Value t189719 = add(b_80412, Value(3.4)); add(t189719, Value((num(w_80413) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t189717, NM(573), SITE(119986), t189718, uint32_t(7)); }); });
}
}
}
(void)({ const Value t189720 = P15_80409; ({ const Value t189721[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t189720, NM(476), SITE(119987), t189721, uint32_t(5)); }); });
for (Walk t189722(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t189722.next();) { const Value t189723 = listOf(t189722.now()); Value a2_80417 = element(t189723, 0.0); Value h4_80418 = element(t189723, 1.0);
(void)({ const Value t189724 = P15_80409; ({ const Value t189725[] = {a2_80417, Value(0.0), h4_80418, TX(537), Value(double(i32(num(a2_80417)) & i32(7.0)))}; invoke(t189724, NM(574), SITE(119988), t189725, uint32_t(5)); }); });
}
(void)({ const Value t189726[] = {K2_80406, i_80407, Value((num(get(i_80407, NM(493), SITE(119989))) - 1.0)), listed({listed({Value((-9.0)), TX(1735), ({ Value t189727 = G.PAINT_2988; element(t189727, Jmod(num(get(i_80407, NM(492), SITE(119990))), 7.0)); })})})}; call(G.cars2_2985, undefined, t189726, uint32_t(4)); });
(void)({ const Value t189728[] = {K2_80406, i_80407, Value((num(get(i_80407, NM(493), SITE(119991))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(56), {TX(1076), Value(1.0)})})})}; call(G.people3_2984, undefined, t189728, uint32_t(4)); });
return undefined;
}
// function 94330
Value w13202(const Call& c) { (void)c;   const Value b_80490 = c.fn->held_()[0];  Value __80491 = c[0]; Value e_80492 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_80492) * 3.0))), Value((equal(b_80490, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_80492) * 3.0))), add(b_80490, Value(0.9))})});
}
// stargazers 95046
Value w13287(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80982 = c[0]; Value q2_80983 = c[1]; Value T6_80984 = c[2]; 
Value P15_80985 = f477(K2_80982, T6_80984, undefined);
if ((less(get(get(K2_80982, NM(501), SITE(120940)), NM(489), SITE(120941)), Value(0.1), 1) || less(get(get(K2_80982, NM(207), SITE(120942)), NM(630), SITE(120943)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t191236(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t191236.next();) { const Value t191237 = listOf(t191236.now()); Value a2_80986 = element(t191237, 0.0); Value d_80987 = element(t191237, 1.0);
{
(void)({ const Value t191238 = P15_80985; ({ const Value t191239[] = {listed({listed({listed({Value((num(a2_80986) - 0.5)), Value(0.0)}), listed({a2_80986, Value(1.1)}), listed({add(a2_80986, Value(0.5)), Value(0.0)})}), listed({listed({a2_80986, Value(1.1)}), listed({a2_80986, Value(0.1)})})}), get(P15_80985, NM(190), SITE(120944)), Value(1.0)}; invoke(t191238, NM(210), SITE(120945), t191239, uint32_t(3)); }); });
(void)({ const Value t191240 = P15_80985; ({ const Value t191241[] = {Value((num(a2_80986) - (0.5 * num(d_80987)))), Value(0.95), add(a2_80986, Value((0.7 * num(d_80987)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t191240, NM(563), SITE(120946), t191241, uint32_t(6)); }); });
(void)({ const Value t191242[] = {K2_80982, q2_80983, Value((num(a2_80986) - (1.1 * num(d_80987)))), made(SHAPE(1962), {d_80987, TX(1076), Value(3.0)}), Value((less(a2_80986, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one7_3004, undefined, t191242, uint32_t(5)); });
}
}
(void)({ const Value t191243 = P15_80985; ({ const Value t191244[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t191243, NM(133), SITE(120947), t191244, uint32_t(5)); }); });
(void)({ const Value t191245[] = {K2_80982, q2_80983, Value(0.4), made(SHAPE(1947), {TX(1320), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one7_3004, undefined, t191245, uint32_t(5)); });
(void)({ const Value t191246[] = {K2_80982, q2_80983, Value(7.6), TX(187), Value(4.8), ({ Value t191247 = G.PAINT2_3008; element(t191247, Jmod(std::fabs(num(get(q2_80983, NM(495), SITE(120948)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3009, undefined, t191246, uint32_t(7)); });
return undefined;
}
// yoga 95119
Value w13294(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81029 = c[0]; Value q2_81030 = c[1]; Value T6_81031 = c[2]; 
if ((less(get(get(K2_81029, NM(501), SITE(121018)), NM(489), SITE(121019)), Value(0.1), 1) || !truthy(({ const Value t191358[] = {K2_81029}; call(G.day7_3003, undefined, t191358, uint32_t(1)); })))) {
return undefined;
}
Value P15_81032 = f477(K2_81029, T6_81031, undefined);
{ double e_81033 = 0.0;
for (; (e_81033 < 3.0); (e_81033 = (e_81033 + 1.0))) {
{
(void)({ const Value t191360 = P15_81032; ({ const Value t191361[] = {Value(((-3.6) + (e_81033 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t191362 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t191362, e_81033); }), Value(false)}; invoke(t191360, NM(476), SITE(121020), t191361, uint32_t(6)); }); });
(void)({ const Value t191363[] = {K2_81029, q2_81030, Value(((-2.7) + (e_81033 * 2.6))), made(SHAPE(56), {({ Value t191365 = listed({TX(1489), TX(691), TX(12886)}); element(t191365, Jmod(({ double t191364 = e_81033; (t191364 + std::fabs(num(get(q2_81030, NM(495), SITE(121021))))); }), 3.0)); }), Value(1.0)}), Value(e_81033)}; call(G.doer_3006, undefined, t191363, uint32_t(5)); });
}
} }
return undefined;
}
// chipmunk 95670
Value w13355(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81357 = c[0]; Value q2_81358 = c[1]; Value T6_81359 = c[2]; 
double u_81360 = Jmod((num(get(K2_81357, NM(502), SITE(121491))) * 0.3), 1.0); double a2_81361 = ((-2.0) + (4.0 * num(({ const Value t192154[] = {Value(u_81360), Value(0.3), Value(0.55)}; call(G.ease_267, undefined, t192154, uint32_t(3)); }))));
Value P15_81362 = f477(K2_81357, T6_81359, undefined); double h4_81363 = (((u_81360 > 0.3) && (u_81360 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K2_81357, NM(502), SITE(121492))) * 20.0)))) : 0.0); double up6_81364 = ((u_81360 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t192155 = T6_81359; ({ const Value t192156[] = {({ Value t192157 = get(T6_81359, NM(7), SITE(121493)); add(t192157, Value((a2_81361 * num(get(T6_81359, NM(302), SITE(121494)))))); }), get(T6_81359, NM(8), SITE(121495)), Value(0.16)}; invoke(t192155, NM(239), SITE(121496), t192156, uint32_t(3)); }); });
(void)({ const Value t192158 = P15_81362; ({ const Value t192159[] = {Value(a2_81361), Value(function(w13356, "", 0, {P15_81362, Value(h4_81363), T6_81359, Value(up6_81364)}, 2))}; invoke(t192158, NM(224), SITE(121497), t192159, uint32_t(2)); }); });
return undefined;
}
// blowntire 96095
Value w13405(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81633 = c[0]; Value q2_81634 = c[1]; Value T6_81635 = c[2]; 
Value P15_81636 = f477(K2_81633, T6_81635, undefined);
(void)({ const Value t192870[] = {K2_81633, q2_81634, Value(0.0), TX(139), Value(4.6), ({ Value t192871 = G.PAINT2_3008; element(t192871, Jmod(std::fabs(num(get(q2_81634, NM(495), SITE(121946)))), 7.0)); })}; call(G.lying2_3009, undefined, t192870, uint32_t(6)); });
(void)({ const Value t192872 = P15_81636; ({ const Value t192873[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192872, NM(349), SITE(121947), t192873, uint32_t(4)); }); });
(void)({ const Value t192874 = P15_81636; ({ const Value t192875[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t192874, NM(210), SITE(121948), t192875, uint32_t(3)); }); });
(void)({ const Value t192876[] = {K2_81633, q2_81634, Value((-2.6)), made(SHAPE(56), {TX(1076), Value(1.0)})}; call(G.one7_3004, undefined, t192876, uint32_t(4)); });
(void)({ const Value t192877[] = {K2_81633, q2_81634, Value(5.2), made(SHAPE(56), {TX(498), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t192877, uint32_t(5)); });
return undefined;
}
// function 98258
Value w13642(const Call& c) { (void)c;   const Value K2_82792 = c.fn->held_()[0]; const Value q2_82793 = c.fn->held_()[1];   
(void)({ const Value t195213 = K2_82792; ({ const Value t195214[] = {add(get(q2_82793, NM(103), SITE(123237)), Value(13.0)), Value((num(get(q2_82793, NM(493), SITE(123238))) - 1.0)), ({ Obj* t195215 = object(5); copyInto(t195215, ({ const Value t195216 = K2_82792; ({ const Value t195217[] = {get(q2_82793, NM(495), SITE(123239))}; invoke(t195216, NM(631), SITE(123240), t195217, uint32_t(1)); }); })); t195215->put(NM(84), TX(1389)); t195215->put(NM(297), Value(2.0)); t195215->put(NM(469), TX(2172)); t195215->put(NM(370), Value((-1.0))); Value{t195215}; })}; invoke(t195213, NM(505), SITE(123241), t195214, uint32_t(3)); }); });
return undefined;
}
// tyreman 98269
Value w13644(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82802 = c[0]; Value q2_82803 = c[1]; Value T6_82804 = c[2]; 
Value P15_82805 = ({ const Value t195226[] = {K2_82802, q2_82803, T6_82804}; call(G.straight3_3097, undefined, t195226, uint32_t(3)); }); Value tyre3_82806 = ({ const Value t195227 = T6_82804; ({ const Value t195228[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t195227, NM(204), SITE(123247), t195228, uint32_t(1)); }); });
(void)({ const Value t195229[] = {K2_82802, P15_82805, Value(0.0), Value(3.0), Value(2.2), ({ const Value t195230 = T6_82804; ({ const Value t195231[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t195230, NM(204), SITE(123248), t195231, uint32_t(1)); }); })}; call(G.shade6_3107, undefined, t195229, uint32_t(6)); });
{ double e_82807 = 0.0;
for (; (e_82807 < 4.0); (e_82807 = (e_82807 + 1.0))) {
{
(void)({ const Value t195233 = P15_82805; ({ const Value t195234[] = {Value(((-2.6) + (e_82807 * 0.1))), Value(({ double t195235 = (0.34 + (e_82807 * 0.0)); (t195235 + (truthy(e_82807) ? (0.3 * e_82807) : 0.0)); })), Value(0.34), tyre3_82806, Value(true)}; invoke(t195233, NM(349), SITE(123249), t195234, uint32_t(5)); }); });
}
} }
(void)({ const Value t195236 = P15_82805; ({ const Value t195237[] = {Value(2.4), Value(0.62), Value(0.62), tyre3_82806, Value(true)}; invoke(t195236, NM(349), SITE(123250), t195237, uint32_t(5)); }); });
(void)({ const Value t195238 = P15_82805; ({ const Value t195239[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t195240 = T6_82804; ({ const Value t195241[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t195240, NM(204), SITE(123251), t195241, uint32_t(1)); }); })}; invoke(t195238, NM(349), SITE(123252), t195239, uint32_t(4)); }); });
(void)({ const Value t195242 = P15_82805; ({ const Value t195243[] = {Value(2.4), Value(0.62), Value(0.2), tyre3_82806}; invoke(t195242, NM(349), SITE(123253), t195243, uint32_t(4)); }); });
{ double e_82808 = 0.0;
for (; (e_82808 < 3.0); (e_82808 = (e_82808 + 1.0))) {
(void)({ const Value t195245 = P15_82805; ({ const Value t195246[] = {Value((-1.1)), Value((e_82808 * 0.24)), Value(0.8), Value(0.22), tyre3_82806}; invoke(t195245, NM(476), SITE(123254), t195246, uint32_t(5)); }); });
} }
(void)({ const Value t195247 = P15_82805; ({ const Value t195248[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t195249 = T6_82804; ({ const Value t195250[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t195249, NM(204), SITE(123255), t195250, uint32_t(1)); }); })}; invoke(t195247, NM(476), SITE(123256), t195248, uint32_t(5)); }); });
(void)({ const Value t195251 = P15_82805; ({ const Value t195252[] = {TX(13059), Value(0.2), Value(1.06), Value(0.34), ({ const Value t195253 = K2_82802; ({ const Value t195254[] = {G.BLACK10_3087, Value(0.9)}; invoke(t195253, NM(555), SITE(123257), t195254, uint32_t(2)); }); })}; invoke(t195251, NM(39), SITE(123258), t195252, uint32_t(5)); }); });
(void)({ const Value t195255 = K2_82802; ({ const Value t195256[] = {add(get(q2_82803, NM(103), SITE(123259)), Value(1.45)), Value((num(get(q2_82803, NM(493), SITE(123260))) - 0.3)), ({ Obj* t195257 = object(3); copyInto(t195257, ({ const Value t195258 = K2_82802; ({ const Value t195259[] = {get(q2_82803, NM(495), SITE(123261))}; invoke(t195258, NM(631), SITE(123262), t195259, uint32_t(1)); }); })); t195257->put(NM(361), TX(1076)); t195257->put(NM(460), TX(11752)); Value{t195257}; })}; invoke(t195255, NM(505), SITE(123263), t195256, uint32_t(3)); }); });
if (less(({ const Value t195260 = T6_82804; ({ const Value t195261[] = {Value(4.0)}; invoke(t195260, NM(61), SITE(123264), t195261, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195262[] = {K2_82802, q2_82803, made(SHAPE(2043), {({ Value t195265 = listed({TX(1737), TX(139), TX(1504)}); element(t195265, double(i32((num(({ const Value t195263 = T6_82804; ({ const Value t195264[] = {Value(5.0)}; invoke(t195263, NM(61), SITE(123265), t195264, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_82803, NM(103), SITE(123266)), Value(6.6)), Value(5.0), TX(11727)})}; call(G.van_3111, undefined, t195262, uint32_t(3)); });
}
return undefined;
}
// handcart 98366
Value w13655(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82870 = c[0]; Value q2_82871 = c[1]; Value T6_82872 = c[2]; 
const Value t195484 = listOf(({ const Value t195483[] = {K2_82870, q2_82871, T6_82872, Value(26.0), Value(1.0)}; call(G.walkOf_3105, undefined, t195483, uint32_t(5)); })); Value X_82873 = element(t195484, 0.0); Value dir_82874 = element(t195484, 1.0); Value walk6_82875 = element(t195484, 2.0); Value P15_82876 = ({ const Value t195485[] = {K2_82870, add(X_82873, Value((num(dir_82874) * 1.3))), get(q2_82871, NM(493), SITE(123411)), get(T6_82872, NM(190), SITE(123412)), dir_82874}; call(G.spot_3091, undefined, t195485, uint32_t(5)); }); Value wood5_82877 = ({ const Value t195486 = T6_82872; ({ const Value t195487[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t195486, NM(204), SITE(123413), t195487, uint32_t(1)); }); });
(void)({ const Value t195488 = K2_82870; ({ const Value t195489[] = {X_82873, get(q2_82871, NM(493), SITE(123414)), ({ Obj* t195490 = object(4); copyInto(t195490, ({ const Value t195491 = K2_82870; ({ const Value t195492[] = {get(q2_82871, NM(495), SITE(123415))}; invoke(t195491, NM(631), SITE(123416), t195492, uint32_t(1)); }); })); t195490->put(NM(361), TX(501)); t195490->put(NM(496), walk6_82875); t195490->put(NM(370), dir_82874); Value{t195490}; })}; invoke(t195488, NM(505), SITE(123417), t195489, uint32_t(3)); }); });
(void)({ const Value t195493 = P15_82876; ({ const Value t195494[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood5_82877, Value(Jmax(1.6, (0.08 * num(get(P15_82876, NM(302), SITE(123418))))))}; invoke(t195493, NM(210), SITE(123419), t195494, uint32_t(3)); }); });
(void)({ const Value t195495 = P15_82876; ({ const Value t195496[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood5_82877}; invoke(t195495, NM(562), SITE(123420), t195496, uint32_t(2)); }); });
(void)({ const Value t195497[] = {T6_82872, P15_82876, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_3110, undefined, t195497, uint32_t(7)); });
(void)({ const Value t195498 = P15_82876; ({ const Value t195499[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t195500 = T6_82872; ({ const Value t195501[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t195500, NM(204), SITE(123421), t195501, uint32_t(1)); }); }), Value(true)}; invoke(t195498, NM(349), SITE(123422), t195499, uint32_t(5)); }); });
(void)({ const Value t195502 = P15_82876; ({ const Value t195503[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t195504 = T6_82872; ({ const Value t195505[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t195504, NM(204), SITE(123423), t195505, uint32_t(1)); }); })}; invoke(t195502, NM(349), SITE(123424), t195503, uint32_t(4)); }); });
return undefined;
}
// bend4 98458
Value f13667(Value l_82933) { 
Value o_82934 = listed({element(l_82933, 0.0)});
const Value t195743 = listOf(element(l_82933, 0.0)); Value x_82935 = element(t195743, 0.0); Value y_82936 = element(t195743, 1.0);
for (Walk t195744(({ const Value t195746 = l_82933; ({ const Value t195747[] = {Value(1.0)}; invoke(t195746, NM(74), SITE(123564), t195747, uint32_t(1)); }); })); t195744.next();) { const Value t195745 = listOf(t195744.now()); Value a2_82937 = element(t195745, 0.0); Value b_82938 = element(t195745, 1.0); Value e_82939 = element(t195745, 2.0); Value g_82940 = element(t195745, 3.0);
{
{ double i_82941 = 1.0;
for (; (i_82941 < 7.0); (i_82941 = (i_82941 + 1.0))) {
{
double u_82942 = (i_82941 / 6.0); double w_82943 = (1.0 - u_82942);
(void)({ const Value t195749 = o_82934; ({ const Value t195750[] = {listed({Value(({ double t195752 = ({ double t195751 = ((w_82943 * w_82943) * num(x_82935)); (t195751 + (((2.0 * w_82943) * u_82942) * num(a2_82937))); }); (t195752 + ((u_82942 * u_82942) * num(e_82939))); })), Value(({ double t195754 = ({ double t195753 = ((w_82943 * w_82943) * num(y_82936)); (t195753 + (((2.0 * w_82943) * u_82942) * num(b_82938))); }); (t195754 + ((u_82942 * u_82942) * num(g_82940))); }))})}; invoke(t195749, NM(2), SITE(123565), t195750, uint32_t(1)); }); });
}
} }
(void)({ const Value t195755 = listed({e_82939, g_82940}); const Value t195756 = listOf(t195755); x_82935 = element(t195756, 0.0); y_82936 = element(t195756, 1.0); t195755; });
}
}
return o_82934;
}
// lodge 98757
Value w13703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83131 = c[0]; Value i_83132 = c[1]; Value T6_83133 = c[2]; 
if (!truthy(({ const Value t196216[] = {K2_83131, i_83132, Value((-44.0)), Value(44.0)}; call(G.wide2_3118, undefined, t196216, uint32_t(4)); }))) {
return undefined;
}
Value P15_83134 = ({ const Value t196217[] = {K2_83131, i_83132, T6_83133}; call(G.at9_3117, undefined, t196217, uint32_t(3)); }); Value th2_83135 = ({ const Value t196218 = T6_83133; ({ const Value t196219[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t196218, NM(559), SITE(123889), t196219, uint32_t(1)); }); }); Value wood5_83136 = ({ const Value t196220 = T6_83133; ({ const Value t196221[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t196220, NM(559), SITE(123890), t196221, uint32_t(1)); }); }); Value n3_83137 = ({ const Value t196222[] = {K2_83131, get(i_83132, NM(492), SITE(123891))}; call(G.lamp4_3081, undefined, t196222, uint32_t(2)); });
for (Walk t196223(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t196223.next();) { Value x_83138 = t196223.now();
{
(void)({ const Value t196224 = P15_83134; ({ const Value t196225[] = {Value((num(x_83138) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood5_83136}; invoke(t196224, NM(476), SITE(123892), t196225, uint32_t(5)); }); });
(void)({ const Value t196226 = P15_83134; ({ const Value t196227[] = {listed({listed({Value((num(x_83138) - 2.5)), Value(0.5)}), listed({Value((num(x_83138) - 2.6)), Value(2.4)}), listed({x_83138, Value(3.7)}), listed({add(x_83138, Value(2.6)), Value(2.4)}), listed({add(x_83138, Value(2.5)), Value(0.5)})}), ({ const Value t196228 = K2_83131; ({ const Value t196229[] = {({ const Value t196230 = K2_83131; ({ const Value t196231[] = {({ const Value t196232 = K2_83131; ({ const Value t196233[] = {({ const Value t196234 = get(K2_83131, NM(207), SITE(123893)); ({ const Value t196235[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t196234, NM(193), SITE(123894), t196235, uint32_t(1)); }); }), get(get(K2_83131, NM(207), SITE(123895)), NM(104), SITE(123896)), Value((0.16 * (1.0 - num(n3_83137))))}; invoke(t196232, NM(556), SITE(123897), t196233, uint32_t(3)); }); }), G.WARM13_3086, Value((0.55 * num(n3_83137)))}; invoke(t196230, NM(556), SITE(123898), t196231, uint32_t(3)); }); })}; invoke(t196228, NM(555), SITE(123899), t196229, uint32_t(1)); }); })}; invoke(t196226, NM(562), SITE(123900), t196227, uint32_t(2)); }); });
(void)({ const Value t196236 = P15_83134; ({ const Value t196237[] = {listed({listed({Value((num(x_83138) - 0.6)), Value(0.5)}), listed({x_83138, Value(2.6)}), listed({add(x_83138, Value(0.6)), Value(0.5)})}), ({ const Value t196238 = T6_83133; ({ const Value t196239[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t196238, NM(559), SITE(123901), t196239, uint32_t(1)); }); })}; invoke(t196236, NM(562), SITE(123902), t196237, uint32_t(2)); }); });
}
}
(void)({ const Value t196240 = P15_83134; ({ const Value t196241[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood5_83136}; invoke(t196240, NM(476), SITE(123903), t196241, uint32_t(5)); }); });
(void)({ const Value t196242 = P15_83134; ({ const Value t196243[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t196244 = K2_83131; ({ const Value t196245[] = {({ const Value t196246 = K2_83131; ({ const Value t196247[] = {({ const Value t196248 = K2_83131; ({ const Value t196249[] = {({ const Value t196250 = get(K2_83131, NM(207), SITE(123904)); ({ const Value t196251[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t196250, NM(193), SITE(123905), t196251, uint32_t(1)); }); }), get(get(K2_83131, NM(207), SITE(123906)), NM(104), SITE(123907)), Value((0.16 * (1.0 - num(n3_83137))))}; invoke(t196248, NM(556), SITE(123908), t196249, uint32_t(3)); }); }), G.WARM13_3086, Value((0.75 * num(n3_83137)))}; invoke(t196246, NM(556), SITE(123909), t196247, uint32_t(3)); }); })}; invoke(t196244, NM(555), SITE(123910), t196245, uint32_t(1)); }); })}; invoke(t196242, NM(476), SITE(123911), t196243, uint32_t(5)); }); });
(void)({ const Value t196252 = P15_83134; ({ const Value t196253[] = {({ const Value t196254 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t196255[] = {Value(function(w13704, "", 1, {}, 2))}; invoke(t196254, NM(16), SITE(123912), t196255, uint32_t(1)); }); }), wood5_83136, Value(Jmax(1.3, (0.24 * num(get(P15_83134, NM(302), SITE(123913))))))}; invoke(t196252, NM(210), SITE(123914), t196253, uint32_t(3)); }); });
(void)({ const Value t196256 = P15_83134; ({ const Value t196257[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th2_83135}; invoke(t196256, NM(562), SITE(123915), t196257, uint32_t(2)); }); });
(void)({ const Value t196258 = P15_83134; ({ const Value t196259[] = {({ const Value t196260 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t196261[] = {Value(function(w13705, "", 1, {}, 2))}; invoke(t196260, NM(16), SITE(123916), t196261, uint32_t(1)); }); }), ({ const Value t196262[] = {K2_83131}; call(G.SKIRT_3114, undefined, t196262, uint32_t(1)); }), Value(0.8)}; invoke(t196258, NM(210), SITE(123917), t196259, uint32_t(3)); }); });
{ double j_83141 = 0.0;
for (; (j_83141 < 4.0); (j_83141 = (j_83141 + 1.0))) {
(void)({ const Value t196264 = K2_83131; ({ const Value t196265[] = {Value(({ double t196266 = (num(get(i_83132, NM(103), SITE(123918))) - 9.0); (t196266 + (j_83141 * 5.0)); })), Value((num(get(i_83132, NM(493), SITE(123919))) - 1.0)), ({ Obj* t196267 = object(5); copyInto(t196267, ({ const Value t196268 = K2_83131; ({ const Value t196269[] = {Value(Jmod(num(({ Value t196270 = get(i_83132, NM(492), SITE(123920)); add(t196270, Value(j_83141)); })), 71.0))}; invoke(t196268, NM(631), SITE(123921), t196269, uint32_t(1)); }); })); t196267->put(NM(361), TX(1320)); t196267->put(NM(801), TX(1384)); t196267->put(NM(297), Value((truthy(double(i32(j_83141) & i32(1.0))) ? 2.0 : 0.0))); t196267->put(NM(469), TX(2172)); Value{t196267}; })}; invoke(t196264, NM(505), SITE(123922), t196265, uint32_t(3)); }); });
} }
(void)({ const Value t196271 = K2_83131; ({ const Value t196272[] = {made(SHAPE(520), {TX(679), add(get(i_83132, NM(103), SITE(123923)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(2170), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_83132, NM(493), SITE(123924))) - 2.0)), get(get(K2_83131, NM(500), SITE(123925)), NM(42), SITE(123926))}; invoke(t196271, NM(1596), SITE(123927), t196272, uint32_t(3)); }); });
if (less(n3_83137, Value(0.01), 1)) {
for (Walk t196273(listed({Value((-15.0)), Value(15.0)})); t196273.next();) { Value x_83142 = t196273.now();
(void)({ const Value t196274[] = {K2_83131, ({ const Value t196275 = P15_83134; ({ const Value t196276[] = {x_83142}; invoke(t196275, NM(477), SITE(123928), t196276, uint32_t(1)); }); }), ({ const Value t196277 = P15_83134; ({ const Value t196278[] = {Value(2.2)}; invoke(t196277, NM(560), SITE(123929), t196278, uint32_t(1)); }); }), Value((3.0 * num(get(P15_83134, NM(302), SITE(123930))))), G.WARM13_3086, Value((0.5 * num(n3_83137)))}; call(G.glow2_2826, undefined, t196274, uint32_t(6)); });
}
}
(void)({ double t196279 = (num(get(i_83132, NM(103), SITE(123931))) - 18.5); Value t196280 = get(i_83132, NM(493), SITE(123932)); Value t196281 = get(i_83132, NM(492), SITE(123933)); f2980(K2_83131, TX(512), Value(t196279), t196280, Value(9.0), t196281, get(T6_83133, NM(559), SITE(123934)), undefined, undefined); });
return undefined;
}
// function 99845
Value w13785(const Call& c) { (void)c;   const Value K2_83594 = c.fn->held_()[0]; const Value c2_83600 = c.fn->held_()[1]; const Value i_83595 = c.fn->held_()[2];  Value n3_83616 = c[0]; Value X_83617 = c[1]; Value z_83618 = c[2]; Value o_83619 = c[3]; 
return f13782(X_83617, z_83618, Value(function(w13786, "", 0, {K2_83594, n3_83616, X_83617, z_83618, o_83619}, 2)), c2_83600, K2_83594, i_83595);
}
// streetAll 99867
Value w13799(const Call& c) { Globals& G = *now_; (void)c;     Value land2_83650 = c[0]; Value t197882 = c[1]; if (t197882.undef()) t197882 = TX(2); Value own9_83651 = t197882; 
(void)(own9_83651 = ({ const Value t197883 = own9_83651; ({ const Value t197884[] = {TX(67)}; invoke(t197883, NM(20), SITE(125033), t197884, uint32_t(1)); }); }));
for (Walk t197885(({ const Value t197887 = global(NM(50), SITE(125034)); ({ const Value t197888[] = {get(land2_83650, NM(1477), SITE(125035))}; invoke(t197887, NM(71), SITE(125036), t197888, uint32_t(1)); }); })); t197885.next();) { const Value t197886 = listOf(t197885.now()); Value k_83652 = element(t197886, 0.0); Value f3_83653 = element(t197886, 1.0);
{
Value b_83654 = ({ Value t197890; t197890 = ({ const Value t197891 = get(land2_83650, NM(1183), SITE(125037)); if (t197891.none()) goto L197889; element(t197891, k_83652); }); L197889: t197890; }); Value w_83655 = ({ const Value t197896 = ({ Value t197893; t197893 = ({ const Value t197895 = ({ const Value t197894 = b_83654; if (t197894.none()) goto L197892; get(t197894, NM(111), SITE(125038)); }); if (t197895.none()) goto L197892; element(t197895, 0.0); }); L197892: t197893; }); truthy(t197896) ? t197896 : Value(0.0); }); Value heap5_83656 = ({ const Value t197902 = ({ const Value t197899 = ({ const Value t197898 = ({ const Value t197897 = b_83654; !truthy(t197897) ? t197897 : Value(less(w_83655, Value(7.0), 1)); }); !truthy(t197898) ? t197898 : Value(less(w_83655, Value(130.0), 0)); }); !truthy(t197899) ? t197899 : Value(!equal(get(b_83654, NM(81), SITE(125039)), Value((-1.0)))); }); !truthy(t197902) ? t197902 : Value(!truthy(({ const Value t197900 = own9_83651; ({ const Value t197901[] = {k_83652}; invoke(t197900, NM(443), SITE(125040), t197901, uint32_t(1)); }); }))); });
(void)({ Value t197913 = get(land2_83650, NM(1477), SITE(125043)); ({ const Value t197912 = ({ const Value t197903[] = {f3_83653, ({ const Value t197908 = ({ Value t197905; t197905 = ({ const Value t197906 = b_83654; if (t197906.none()) goto L197904; get(t197906, NM(191), SITE(125041)); }); L197904: t197905; }); truthy(t197908) ? t197908 : Value(((num(({ const Value t197907 = w_83655; truthy(t197907) ? t197907 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t197910; t197910 = ({ const Value t197911 = b_83654; if (t197911.none()) goto L197909; get(t197911, NM(702), SITE(125042)); }); L197909: t197910; }))), Value(function(w13800, "", 0, {heap5_83656, land2_83650, k_83652}, 2))}; call(G.onStreet_3140, undefined, t197903, uint32_t(4)); }); put(t197913, k_83652, t197912); t197912; }); });
}
}
return undefined;
}
// dayOf 100516
Value w13876(const Call& c) { (void)c;     Value K2_83888 = c[0]; 
return Value(Jmod(num(({ Value t198679 = get(get(K2_83888, NM(500), SITE(125493)), NM(629), SITE(125494)); add(t198679, Value((num(get(get(K2_83888, NM(268), SITE(125495)), NM(174), SITE(125496))) / 24.0))); })), 365.0));
}
// function 100890
Value w13944(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84215 = c[0]; 
return ({ const Value t199210[] = {add(s2_84215, Value(17.0))}; call(G.thicket_3201, undefined, t199210, uint32_t(1)); });
}
// level 101645
Value w13966(const Call& c) { (void)c;     Value K2_84322 = c[0]; 
return ({ const Value t199413 = ({ Value t199405; t199405 = ({ const Value t199412 = get((less(({ Value t199409; t199409 = ({ const Value t199411 = get(({ Value t199410 = get(K2_84322, NM(646), SITE(125843)); element(t199410, get(K2_84322, NM(647), SITE(125844))); }), NM(701), SITE(125845)); if (t199411.none()) goto L199408; get(t199411, NM(702), SITE(125846)); }); L199408: t199409; }), Value(1.0), 1) ? ({ Value t199406 = get(K2_84322, NM(646), SITE(125839)); element(t199406, get(K2_84322, NM(647), SITE(125840))); }) : ({ Value t199407 = get(K2_84322, NM(646), SITE(125841)); element(t199407, get(K2_84322, NM(649), SITE(125842))); })), NM(701), SITE(125847)); if (t199412.none()) goto L199404; get(t199412, NM(702), SITE(125848)); }); L199404: t199405; }); truthy(t199413) ? t199413 : Value(3.0); });
}
// factory 102279
Value w14010(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84796 = c[0]; Value i_84797 = c[1]; Value T6_84798 = c[2]; 
const Value t200921 = T6_84798; needObject(t200921); Value r4_84799 = get(t200921, NM(61), SITE(126803)); Value P15_84800 = ({ const Value t200922[] = {K2_84796, get(T6_84798, NM(477), SITE(126804)), add(get(T6_84798, NM(8), SITE(126805)), Value(1.0)), get(T6_84798, NM(302), SITE(126806)), get(T6_84798, NM(49), SITE(126807))}; call(G.pen5_3174, undefined, t200922, uint32_t(5)); }); Value q2_84801 = ({ const Value t200923 = T6_84798; ({ const Value t200924[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t200923, NM(559), SITE(126808), t200924, uint32_t(1)); }); }); const Value t200925 = K2_84796; needObject(t200925); Value c2_84802 = get(t200925, NM(186), SITE(126809)); Value L5_84803 = get(t200925, NM(207), SITE(126810));
(void)({ const double t200926 = 0.9; set(c2_84802, NM(290), Value(t200926), SITE(126811)); t200926; });
(void)({ const Value t200927 = P15_84800; ({ const Value t200928[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_84801}; invoke(t200927, NM(476), SITE(126812), t200928, uint32_t(5)); }); });
Value l_84804 = Value(array());
{ double e_84805 = 0.0;
for (; (e_84805 < 12.0); (e_84805 = (e_84805 + 1.0))) {
(void)({ const Value t200930 = l_84804; ({ const Value t200931[] = {listed({Value(((-48.0) + (e_84805 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_84805 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_84805 * 8.0))), Value(8.0)})}; invoke(t200930, NM(2), SITE(126813), t200931, uint32_t(3)); }); });
} }
(void)({ const Value t200932 = P15_84800; ({ const Value t200933[] = {({ Arr* t200934 = array(2); spread(t200934, l_84804); t200934->push(listed({Value(48.0), Value(8.0)})); Value{t200934}; }), ({ const Value t200935 = T6_84798; ({ const Value t200936[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t200935, NM(559), SITE(126814), t200936, uint32_t(1)); }); })}; invoke(t200932, NM(562), SITE(126815), t200933, uint32_t(2)); }); });
{ double e_84806 = 0.0;
for (; (e_84806 < 14.0); (e_84806 = (e_84806 + 1.0))) {
(void)({ const Value t200938 = P15_84800; ({ const Value t200939[] = {Value(((-45.0) + (e_84806 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t200940[] = {K2_84796, ({ const Value t200941[] = {Value(e_84806)}; call(r4_84799, undefined, t200941, uint32_t(1)); })}; call(G.pane7_3173, undefined, t200940, uint32_t(2)); }), Value(false)}; invoke(t200938, NM(476), SITE(126816), t200939, uint32_t(6)); }); });
} }
(void)({ const Value t200942 = P15_84800; ({ const Value t200943[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t200944 = T6_84798; ({ const Value t200945[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t200944, NM(559), SITE(126817), t200945, uint32_t(1)); }); })}; invoke(t200942, NM(476), SITE(126818), t200943, uint32_t(5)); }); });
(void)({ const Value t200946 = P15_84800; ({ const Value t200947[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t200948 = T6_84798; ({ const Value t200949[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t200948, NM(559), SITE(126819), t200949, uint32_t(1)); }); })}; invoke(t200946, NM(476), SITE(126820), t200947, uint32_t(5)); }); });
if (equal(({ const Value t200950[] = {get(K2_84796, NM(500), SITE(126821)), get(i_84797, NM(103), SITE(126822))}; call(G.peopleAt_991, undefined, t200950, uint32_t(2)); }), TX(1273))) {
(void)({ const Value t200951 = P15_84800; ({ const Value t200952[] = {TX(13126), Value(7.0), Value(9.3), Value(2.6), ({ const Value t200953 = K2_84796; ({ const Value t200954[] = {G.WHITE14_3164, Value((0.5 + (0.5 * num(get(L5_84803, NM(65), SITE(126823))))))}; invoke(t200953, NM(555), SITE(126824), t200954, uint32_t(2)); }); })}; invoke(t200951, NM(39), SITE(126825), t200952, uint32_t(5)); }); });
}
if (less(get(L5_84803, NM(65), SITE(126826)), Value(0.01), 1)) {
(void)({ const Value t200955[] = {K2_84796, P15_84800, ({ const Value t200956 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t200957[] = {Value(function(w14011, "", 1, {}, 2))}; invoke(t200956, NM(16), SITE(126827), t200957, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_3234, undefined, t200955, uint32_t(6)); });
}
return undefined;
}
// ash 103316
Value w14088(const Call& c) { Globals& G = *now_; (void)c;     Value X_85359 = c[0]; Value z_85360 = c[1]; Value base11_85361 = c[2]; Value k_85362 = c[3]; Value sd_85363 = c[4]; 
double n3_85364 = ({ double t202499 = (num(({ const Value t202497[] = {sd_85363, k_85362, Value((num(X_85359) / ((num(z_85360) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t202497, uint32_t(3)); })) * 0.6); (t202499 + (num(({ const Value t202498[] = {sd_85363, add(k_85362, Value(40.0)), Value((num(X_85359) / ((num(z_85360) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t202498, uint32_t(3)); })) * 0.3)); }); double off3_85365 = Jmax(0.0, (num(z_85360) - 60.0)); Value farm2_85366 = ({ const Value t202500[] = {({ const Value t202501[] = {sd_85363, Value(611.0), Value((num(X_85359) / 4200.0))}; call(G.noise_269, undefined, t202501, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t202500, uint32_t(3)); }); double r4_85367 = (1.05 - Jhypot(num(({ const Value t202502[] = {sd_85363, add(k_85362, Value(100.0)), Value((num(X_85359) / ((num(z_85360) * 0.3) + 500.0)))}; call(G.noise_269, undefined, t202502, uint32_t(3)); })), 0.2));
double h4_85368 = ({ double t202504 = (num(base11_85361) - (less(z_85360, Value(60.0), 0) ? 0.5 : 1.0)); (t202504 + (less(z_85360, Value(60.0), 0) ? 0.0 : ({ double t202503 = (((num(farm2_85366) * Jmin(off3_85365, 1500.0)) * 0.15) * ((0.5 + (r4_85367 * r4_85367)) + (0.5 * n3_85364))); (t202503 + ((((1.0 - num(farm2_85366)) * Jmin(off3_85365, 600.0)) * 0.006) * (1.0 + (3.0 * n3_85364)))); }))); });
if (less(z_85360, Value(2500.0), 1)) {
{
(void)(h4_85368 = ({ double t202505 = h4_85368; (t202505 + ((((less(z_85360, Value(12000.0), 1) ? 420.0 : 120.0) * r4_85367) * r4_85367) * (0.5 + (0.5 * n3_85364)))); }));
for (Walk t202506(({ const Value t202508[] = {sd_85363, X_85359}; call(G.cones_3262, undefined, t202508, uint32_t(2)); })); t202506.next();) { const Value t202507 = listOf(t202506.now()); Value cx_85369 = element(t202507, 0.0); Value H7_85370 = element(t202507, 1.0);
(void)(h4_85368 = ({ double t202511 = h4_85368; Jmax(t202511, num(add(base11_85361, ({ const Value t202509[] = {Value(({ double t202510 = (num(X_85359) - num(cx_85369)); Jhypot(t202510, (num(z_85360) - G.PEAK2_3261)); })), H7_85370, Value(n3_85364)}; call(G.coneAt_3263, undefined, t202509, uint32_t(3)); })))); }));
}
}
}
return Value(h4_85368);
}
// splitgate 104182
Value w14118(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85608 = c[0]; Value i_85609 = c[1]; Value T6_85610 = c[2]; 
Value P15_85611 = ({ const Value t203248[] = {K2_85608, T6_85610, Value(1.0), Value(1.0)}; call(G.P0_3254, undefined, t203248, uint32_t(4)); }); const Value t203249 = T6_85610; needObject(t203249); Value r4_85612 = get(t203249, NM(61), SITE(128347)); Value st6_85613 = ({ const Value t203250 = T6_85610; ({ const Value t203251[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t203250, NM(559), SITE(128348), t203251, uint32_t(1)); }); }); Value rim4_85614 = ({ const Value t203252 = T6_85610; ({ const Value t203253[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t203252, NM(559), SITE(128349), t203253, uint32_t(1)); }); }); Value black2_85615 = ({ const Value t203254 = T6_85610; ({ const Value t203255[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t203254, NM(559), SITE(128350), t203255, uint32_t(1)); }); }); double n3_85616 = (3.0 + (2.0 * double(i32((num(({ const Value t203256[] = {Value(1.0)}; call(r4_85612, undefined, t203256, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t203257 = P15_85611; ({ const Value t203258[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st6_85613}; invoke(t203257, NM(476), SITE(128351), t203258, uint32_t(5)); }); });
(void)({ const Value t203259 = P15_85611; ({ const Value t203260[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_85614}; invoke(t203259, NM(476), SITE(128352), t203260, uint32_t(5)); }); });
{ double e_85617 = 0.0;
for (; (e_85617 < 8.0); (e_85617 = (e_85617 + 1.0))) {
(void)({ const Value t203262 = P15_85611; ({ const Value t203263[] = {Value(((-23.0) + (e_85617 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st6_85613}; invoke(t203262, NM(476), SITE(128353), t203263, uint32_t(5)); }); });
} }
for (Walk t203264(listed({listed({Value((-13.0)), Value(n3_85616), Value(0.9)}), listed({Value(13.4), Value((n3_85616 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t203264.next();) { const Value t203265 = listOf(t203264.now()); Value a2_85618 = element(t203265, 0.0); Value k_85619 = element(t203265, 1.0); Value h4_85620 = element(t203265, 2.0);
{
(void)({ const Value t203266 = P15_85611; ({ const Value t203267[] = {Value((num(a2_85618) - (1.8 * num(h4_85620)))), Value(2.3), Value((3.6 * num(h4_85620))), Value((2.4 * num(h4_85620))), ({ const Value t203268 = T6_85610; ({ const Value t203269[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t203268, NM(559), SITE(128354), t203269, uint32_t(1)); }); })}; invoke(t203266, NM(476), SITE(128355), t203267, uint32_t(5)); }); });
double y_85621 = (2.3 + (2.4 * num(h4_85620))); double w_85622 = (3.6 * num(h4_85620));
{ double e_85623 = 0.0;
for (; less(Value(e_85623), k_85619, 0); (e_85623 = (e_85623 + 1.0))) {
{
(void)({ const Value t203271 = P15_85611; ({ const Value t203272[] = {listed({listed({Value((num(a2_85618) - w_85622)), Value(y_85621)}), listed({Value((num(a2_85618) - (w_85622 * 0.7))), Value((y_85621 + 0.5)), Value((num(a2_85618) - (w_85622 * 0.4))), Value(({ double t203273 = y_85621; (t203273 + (1.15 * num(h4_85620))); }))}), listed({add(a2_85618, Value((w_85622 * 0.4))), Value(({ double t203274 = y_85621; (t203274 + (1.15 * num(h4_85620))); }))}), listed({add(a2_85618, Value((w_85622 * 0.7))), Value((y_85621 + 0.5)), add(a2_85618, Value(w_85622)), Value(y_85621)})}), black2_85615}; invoke(t203271, NM(747), SITE(128356), t203272, uint32_t(2)); }); });
(void)(y_85621 = ({ double t203275 = y_85621; (t203275 + (1.7 * num(h4_85620))); }));
(void)(w_85622 = (w_85622 * 0.84));
(void)({ const Value t203276 = P15_85611; ({ const Value t203277[] = {Value((num(a2_85618) - (w_85622 * 0.3))), Value(({ double t203278 = y_85621; (t203278 - (0.6 * num(h4_85620))); })), Value((w_85622 * 0.6)), Value((0.65 * num(h4_85620))), ({ const Value t203279 = T6_85610; ({ const Value t203280[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t203279, NM(559), SITE(128357), t203280, uint32_t(1)); }); }), Value(false)}; invoke(t203276, NM(476), SITE(128358), t203277, uint32_t(6)); }); });
}
} }
(void)({ const Value t203281 = P15_85611; ({ const Value t203282[] = {listed({listed({listed({a2_85618, Value((y_85621 - 0.4))}), listed({a2_85618, Value((y_85621 + 0.8))})})}), ({ const Value t203283 = T6_85610; ({ const Value t203284[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t203283, NM(559), SITE(128359), t203284, uint32_t(1)); }); }), Value(1.4)}; invoke(t203281, NM(210), SITE(128360), t203282, uint32_t(3)); }); });
}
}
for (Walk t203285(listed({Value((-1.0)), Value(1.0)})); t203285.next();) { Value d_85624 = t203285.now();
{
Value g_85625 = ({ const Value t203286 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t203287[] = {Value(function(w14119, "", 1, {d_85624}, 2))}; invoke(t203286, NM(16), SITE(128361), t203287, uint32_t(1)); }); });
(void)({ const Value t203288 = P15_85611; ({ const Value t203289[] = {g_85625, st6_85613}; invoke(t203288, NM(562), SITE(128362), t203289, uint32_t(2)); }); });
(void)({ const Value t203290 = P15_85611; ({ const Value t203291[] = {listed({listed({listed({Value((num(d_85624) * 1.1)), Value(7.9)}), listed({Value((num(d_85624) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_85624) * 1.1)), Value(6.4)}), listed({Value((num(d_85624) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_85624) * 1.1)), Value(4.7)}), listed({Value((num(d_85624) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_85624) * 1.1)), Value(2.8)}), listed({Value((num(d_85624) * 4.7)), Value(2.8)})})}), rim4_85614, Value(Jmax(1.0, (0.16 * num(get(T6_85610, NM(302), SITE(128363))))))}; invoke(t203290, NM(210), SITE(128364), t203291, uint32_t(3)); }); });
(void)({ const Value t203292 = P15_85611; ({ const Value t203293[] = {listed({listed({listed({Value((num(d_85624) * 7.6)), Value(0.0)}), listed({Value((num(d_85624) * 7.6)), Value(5.0)})})}), ({ const Value t203294 = T6_85610; ({ const Value t203295[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t203294, NM(559), SITE(128365), t203295, uint32_t(1)); }); }), Value(1.1)}; invoke(t203292, NM(210), SITE(128366), t203293, uint32_t(3)); }); });
(void)({ const Value t203296 = P15_85611; ({ const Value t203297[] = {listed({listed({Value(((num(d_85624) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_85624) * 7.6)), Value(5.7)}), listed({Value(((num(d_85624) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t203298 = T6_85610; ({ const Value t203299[] = {(less(d_85624, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t203298, NM(559), SITE(128367), t203299, uint32_t(1)); }); })}; invoke(t203296, NM(562), SITE(128368), t203297, uint32_t(2)); }); });
}
}
(void)({ const Value t203300 = P15_85611; ({ const Value t203301[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t203302 = T6_85610; ({ const Value t203303[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t203302, NM(559), SITE(128369), t203303, uint32_t(1)); }); })}; invoke(t203300, NM(562), SITE(128370), t203301, uint32_t(2)); }); });
if (less(get(T6_85610, NM(302), SITE(128371)), Value(3.0), 1)) {
{
(void)({ const Value t203304 = K2_85608; ({ const Value t203305[] = {Value((num(get(i_85609, NM(103), SITE(128372))) - 1.0)), Value((num(get(i_85609, NM(493), SITE(128373))) - 1.5)), ({ Obj* t203306 = object(4); copyInto(t203306, ({ const Value t203307 = K2_85608; ({ const Value t203308[] = {get(i_85609, NM(492), SITE(128374))}; invoke(t203307, NM(631), SITE(128375), t203308, uint32_t(1)); }); })); t203306->put(NM(460), TX(13176)); t203306->put(NM(258), TX(13177)); t203306->put(NM(370), Value(1.0)); Value{t203306}; })}; invoke(t203304, NM(505), SITE(128376), t203305, uint32_t(3)); }); });
(void)({ const Value t203309 = K2_85608; ({ const Value t203310[] = {add(get(i_85609, NM(103), SITE(128377)), Value(7.0)), Value((num(get(i_85609, NM(493), SITE(128378))) - 1.5)), ({ Obj* t203311 = object(3); copyInto(t203311, ({ const Value t203312 = K2_85608; ({ const Value t203313[] = {add(get(i_85609, NM(492), SITE(128379)), Value(1.0))}; invoke(t203312, NM(631), SITE(128380), t203313, uint32_t(1)); }); })); t203311->put(NM(370), Value((-1.0))); t203311->put(NM(84), TX(1075)); Value{t203311}; })}; invoke(t203309, NM(505), SITE(128381), t203310, uint32_t(3)); }); });
}
}
if (less(get(get(K2_85608, NM(207), SITE(128382)), NM(65), SITE(128383)), Value(0.01), 1)) {
(void)({ const Value t203314[] = {K2_85608, P15_85611, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM16_3251, Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t203314, uint32_t(6)); });
}
return undefined;
}
// wins 105339
Value w14210(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86322 = c[0]; Value P15_86323 = c[1]; Value a2_86324 = c[2]; Value w_86325 = c[3]; Value y_86326 = c[4]; Value n3_86327 = c[5]; Value h4_86328 = c[6]; Value r4_86329 = c[7]; Value k0_86330 = c[8]; Value sh4_86331 = c[9]; Value arch4_86332 = c[10]; 
{ double e_86333 = 0.0;
for (; less(Value(e_86333), n3_86327, 0); (e_86333 = (e_86333 + 1.0))) {
{
Value x_86334 = add(a2_86324, Value(((num(w_86325) * (e_86333 + 0.5)) / num(n3_86327)))); Value q2_86335 = ({ const Value t205168[] = {add(k0_86330, Value(e_86333))}; call(r4_86329, undefined, t205168, uint32_t(1)); });
if (truthy(arch4_86332)) {
(void)({ const Value t205169 = P15_86323; ({ const Value t205170[] = {listed({listed({Value((num(x_86334) - 0.42)), y_86326}), listed({Value((num(x_86334) - 0.42)), add(y_86326, Value((num(h4_86328) * 0.6)))}), listed({Value((num(x_86334) - 0.5)), add(y_86326, Value((num(h4_86328) * 0.95))), x_86334, add(y_86326, h4_86328)}), listed({add(x_86334, Value(0.5)), add(y_86326, Value((num(h4_86328) * 0.95))), add(x_86334, Value(0.42)), add(y_86326, Value((num(h4_86328) * 0.6)))}), listed({add(x_86334, Value(0.42)), y_86326})}), (less(q2_86335, Value(0.7), 0) ? ({ const Value t205171[] = {K2_86322, q2_86335}; call(G.pane7_3173, undefined, t205171, uint32_t(2)); }) : sh4_86331)}; invoke(t205169, NM(747), SITE(129486), t205170, uint32_t(2)); }); });
} else {
(void)({ const Value t205172 = P15_86323; ({ const Value t205173[] = {Value((num(x_86334) - 0.42)), y_86326, Value(0.84), h4_86328, (less(q2_86335, Value(0.7), 0) ? ({ const Value t205174[] = {K2_86322, q2_86335}; call(G.pane7_3173, undefined, t205174, uint32_t(2)); }) : sh4_86331)}; invoke(t205172, NM(476), SITE(129487), t205173, uint32_t(5)); }); });
}
if (truthy(({ const Value t205176 = ({ const bool t205175 = less(get(P15_86323, NM(302), SITE(129488)), Value(4.0), 1); !t205175 ? Value(t205175) : sh4_86331; }); !truthy(t205176) ? t205176 : Value(!truthy(arch4_86332)); }))) {
{
(void)({ const Value t205177 = P15_86323; ({ const Value t205178[] = {Value((num(x_86334) - 0.84)), y_86326, Value(0.4), h4_86328, sh4_86331}; invoke(t205177, NM(476), SITE(129489), t205178, uint32_t(5)); }); });
(void)({ const Value t205179 = P15_86323; ({ const Value t205180[] = {add(x_86334, Value(0.44)), y_86326, Value(0.4), h4_86328, sh4_86331}; invoke(t205179, NM(476), SITE(129490), t205180, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// rosehouses 105797
Value w14241(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86532 = c[0]; Value i_86533 = c[1]; Value T6_86534 = c[2]; 
Value P15_86535 = ({ const Value t205810[] = {K2_86532, T6_86534}; call(G.P02_3290, undefined, t205810, uint32_t(2)); }); const Value t205811 = K2_86532; needObject(t205811); Value L5_86536 = get(t205811, NM(207), SITE(129861));
{ double y_86537 = 1.0;
for (; (y_86537 >= 0.0); (y_86537 = (y_86537 - 1.0))) {
{ double e_86538 = 0.0;
for (; (e_86538 < 11.0); (e_86538 = (e_86538 + 1.0))) {
{
double a2_86539 = ({ double t205814 = ((-46.0) + (e_86538 * 8.4)); (t205814 + (y_86537 * 3.0)); }); double b_86540 = (y_86537 * 2.6);
(void)({ const Value t205815 = P15_86535; ({ const Value t205816[] = {listed({listed({Value(a2_86539), Value(b_86540)}), listed({Value(a2_86539), Value((b_86540 + 2.6))}), listed({Value((a2_86539 + 1.0)), Value((b_86540 + 4.6)), Value((a2_86539 + 4.2)), Value((b_86540 + 4.7))}), listed({Value((a2_86539 + 7.4)), Value((b_86540 + 4.6)), Value((a2_86539 + 8.4)), Value((b_86540 + 2.6))}), listed({Value((a2_86539 + 8.4)), Value(b_86540)})}), ({ const Value t205817 = K2_86532; ({ const Value t205818[] = {({ const Value t205819 = K2_86532; ({ const Value t205820[] = {({ const Value t205821 = K2_86532; ({ const Value t205822[] = {({ const Value t205823 = L5_86536; ({ const Value t205824[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t205823, NM(193), SITE(129862), t205824, uint32_t(1)); }); }), get(L5_86536, NM(579), SITE(129863)), Value(0.2)}; invoke(t205821, NM(556), SITE(129864), t205822, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t205828 = (0.5 * num(get(L5_86536, NM(65), SITE(129865)))); (t205828 * num(({ const Value t205825 = L5_86536; ({ const Value t205826[] = {({ const Value t205827[] = {Value(e_86538), Value(y_86537), get(i_86533, NM(492), SITE(129866))}; call(G.hash_268, undefined, t205827, uint32_t(3)); }), Value(0.4)}; invoke(t205825, NM(154), SITE(129867), t205826, uint32_t(2)); }); }))); }))}; invoke(t205819, NM(556), SITE(129868), t205820, uint32_t(3)); }); })}; invoke(t205817, NM(555), SITE(129869), t205818, uint32_t(1)); }); })}; invoke(t205815, NM(747), SITE(129870), t205816, uint32_t(2)); }); });
}
} }
} }
{ double e_86541 = 0.0;
for (; (e_86541 < 11.0); (e_86541 = (e_86541 + 1.0))) {
{
double a2_86542 = ((-46.0) + (e_86541 * 8.4));
(void)({ const Value t205830 = P15_86535; ({ const Value t205831[] = {Value((a2_86542 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t205832 = T6_86534; ({ const Value t205833[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t205832, NM(559), SITE(129871), t205833, uint32_t(1)); }); }), Value(false)}; invoke(t205830, NM(476), SITE(129872), t205831, uint32_t(6)); }); });
{ double k_86543 = 0.0;
for (; (k_86543 < 11.0); (k_86543 = (k_86543 + 1.0))) {
(void)({ const Value t205835 = P15_86535; ({ const Value t205836[] = {Value(((a2_86542 + 1.3) + (k_86543 * 0.58))), Value((1.5 + (0.25 * double(i32(k_86543) & i32(1.0))))), Value(0.2), ({ const Value t205837 = T6_86534; ({ const Value t205838[] = {({ Value t205839 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t205839, Jmod(e_86541, 3.0)); })}; invoke(t205837, NM(559), SITE(129873), t205838, uint32_t(1)); }); }), Value(false)}; invoke(t205835, NM(349), SITE(129874), t205836, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t205840 = K2_86532; ({ const Value t205841[] = {made(SHAPE(520), {TX(12945), Value((num(get(i_86533, NM(103), SITE(129875))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(7213), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_86533, NM(493), SITE(129876))) - 1.0)), Value(function(w14242, "", 1, {K2_86532, i_86533}, 2))}; invoke(t205840, NM(1596), SITE(129877), t205841, uint32_t(3)); }); });
return undefined;
}
// function 106147
Value w14275(const Call& c) { (void)c;     Value __86800 = c[0]; Value e_86801 = c[1]; 
return listed({Value(((-21.8) + (num(e_86801) * 5.0))), Value(2.0)});
}
// honeystand 106293
Value w14293(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86901 = c[0]; Value q2_86902 = c[1]; Value T6_86903 = c[2]; 
Value P15_86904 = ({ const Value t206984[] = {K2_86901, get(T6_86903, NM(7), SITE(130548)), get(T6_86903, NM(8), SITE(130549)), get(T6_86903, NM(302), SITE(130550)), get(T6_86903, NM(190), SITE(130551))}; call(G.pen5_3174, undefined, t206984, uint32_t(5)); }); Value f3_86905 = get(T6_86903, NM(204), SITE(130552));
(void)({ const Value t206985 = T6_86903; ({ const Value t206986[] = {get(T6_86903, NM(7), SITE(130553)), get(T6_86903, NM(8), SITE(130554)), Value(1.6)}; invoke(t206985, NM(239), SITE(130555), t206986, uint32_t(3)); }); });
(void)({ const Value t206987 = P15_86904; ({ const Value t206988[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t206989[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_86905, undefined, t206989, uint32_t(1)); })}; invoke(t206987, NM(476), SITE(130556), t206988, uint32_t(5)); }); });
(void)({ const Value t206990 = P15_86904; ({ const Value t206991[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t206992[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_86905, undefined, t206992, uint32_t(1)); }), Value(1.3)}; invoke(t206990, NM(210), SITE(130557), t206991, uint32_t(3)); }); });
{ double e_86906 = 0.0;
for (; (e_86906 < 9.0); (e_86906 = (e_86906 + 1.0))) {
{
(void)({ const Value t206994 = P15_86904; ({ const Value t206995[] = {Value(((-1.45) + (e_86906 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t206996[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_86905, undefined, t206996, uint32_t(1)); })}; invoke(t206994, NM(476), SITE(130558), t206995, uint32_t(5)); }); });
(void)({ const Value t206997 = P15_86904; ({ const Value t206998[] = {Value(((-1.45) + (e_86906 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t206999[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_86905, undefined, t206999, uint32_t(1)); }), Value(false)}; invoke(t206997, NM(476), SITE(130559), t206998, uint32_t(6)); }); });
}
} }
{ double e_86907 = 0.0;
for (; (e_86907 < 3.0); (e_86907 = (e_86907 + 1.0))) {
{
(void)({ const Value t207001 = P15_86904; ({ const Value t207002[] = {listed({listed({Value((2.0 + (e_86907 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_86907 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_86907 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_86907 * 0.7))), Value(0.0)})}), ({ const Value t207003[] = {({ Value t207005 = G.STRONG_3088; element(t207005, Jmod(double(i32(num(({ double t207004 = e_86907; add(Value(t207004), get(q2_86902, NM(495), SITE(130560))); }))) & i32(255.0)), 9.0)); })}; call(f3_86905, undefined, t207003, uint32_t(1)); })}; invoke(t207001, NM(562), SITE(130561), t207002, uint32_t(2)); }); });
(void)({ const Value t207006 = P15_86904; ({ const Value t207007[] = {({ const Value t207008[] = {Value(e_86907), Value((2.2 + (e_86907 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t207008, uint32_t(7)); }), ({ const Value t207009[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_86905, undefined, t207009, uint32_t(1)); }), Value(false)}; invoke(t207006, NM(562), SITE(130562), t207007, uint32_t(3)); }); });
}
} }
(void)({ const Value t207010 = K2_86901; ({ const Value t207011[] = {Value((num(get(q2_86902, NM(103), SITE(130563))) - 2.2)), get(q2_86902, NM(493), SITE(130564)), ({ Obj* t207012 = object(3); copyInto(t207012, ({ const Value t207013 = K2_86901; ({ const Value t207014[] = {get(q2_86902, NM(495), SITE(130565))}; invoke(t207013, NM(631), SITE(130566), t207014, uint32_t(1)); }); })); t207012->put(NM(361), TX(1413)); t207012->put(NM(370), Value(1.0)); Value{t207012}; })}; invoke(t207010, NM(505), SITE(130567), t207011, uint32_t(3)); }); });
(void)({ const Value t207015 = K2_86901; ({ const Value t207016[] = {add(get(q2_86902, NM(103), SITE(130568)), Value(0.2)), add(get(q2_86902, NM(493), SITE(130569)), Value(0.4)), ({ Obj* t207017 = object(3); copyInto(t207017, ({ const Value t207018 = K2_86901; ({ const Value t207019[] = {add(get(q2_86902, NM(495), SITE(130570)), Value(1.0))}; invoke(t207018, NM(631), SITE(130571), t207019, uint32_t(1)); }); })); t207017->put(NM(361), TX(1320)); t207017->put(NM(801), TX(1384)); Value{t207017}; })}; invoke(t207015, NM(505), SITE(130572), t207016, uint32_t(3)); }); });
return undefined;
}
// clovemats 106408
Value w14305(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86982 = c[0]; Value q2_86983 = c[1]; Value T6_86984 = c[2]; 
Value P15_86985 = ({ const Value t207218[] = {K2_86982, get(T6_86984, NM(7), SITE(130725)), get(T6_86984, NM(8), SITE(130726)), get(T6_86984, NM(302), SITE(130727)), get(T6_86984, NM(190), SITE(130728))}; call(G.pen5_3174, undefined, t207218, uint32_t(5)); }); Value f3_86986 = get(T6_86984, NM(204), SITE(130729));
{ double e_86987 = 0.0;
for (; (e_86987 < 4.0); (e_86987 = (e_86987 + 1.0))) {
{
double a2_86988 = ((-5.0) + (e_86987 * 2.7));
(void)({ const Value t207220 = P15_86985; ({ const Value t207221[] = {listed({listed({Value(a2_86988), Value(0.0)}), listed({Value((a2_86988 + 0.5)), Value(0.34)}), listed({Value((a2_86988 + 2.7)), Value(0.34)}), listed({Value((a2_86988 + 2.3)), Value(0.0)})}), ({ const Value t207222[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_86986, undefined, t207222, uint32_t(1)); })}; invoke(t207220, NM(562), SITE(130730), t207221, uint32_t(2)); }); });
(void)({ const Value t207223 = P15_86985; ({ const Value t207224[] = {listed({listed({Value((a2_86988 + 0.3)), Value(0.06)}), listed({Value((a2_86988 + 0.62)), Value(0.28)}), listed({Value((a2_86988 + 2.4)), Value(0.28)}), listed({Value((a2_86988 + 2.1)), Value(0.06)})}), ({ const Value t207225[] = {({ Value t207227 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t207227, Jmod(double(i32(num(({ double t207226 = e_86987; add(Value(t207226), get(q2_86983, NM(495), SITE(130731))); }))) & i32(255.0)), 4.0)); })}; call(f3_86986, undefined, t207225, uint32_t(1)); }), Value(false)}; invoke(t207223, NM(562), SITE(130732), t207224, uint32_t(3)); }); });
}
} }
(void)({ const Value t207228 = K2_86982; ({ const Value t207229[] = {Value((num(get(q2_86983, NM(103), SITE(130733))) - 2.4)), Value((num(get(q2_86983, NM(493), SITE(130734))) - 0.3)), ({ Obj* t207230 = object(3); copyInto(t207230, ({ const Value t207231 = K2_86982; ({ const Value t207232[] = {get(q2_86983, NM(495), SITE(130735))}; invoke(t207231, NM(631), SITE(130736), t207232, uint32_t(1)); }); })); t207230->put(NM(361), TX(1076)); t207230->put(NM(370), Value(1.0)); Value{t207230}; })}; invoke(t207228, NM(505), SITE(130737), t207229, uint32_t(3)); }); });
{ double e_86989 = 0.0;
for (; (e_86989 < 7.0); (e_86989 = (e_86989 + 1.0))) {
(void)({ const Value t207234 = P15_86985; ({ const Value t207235[] = {Value((6.6 + (Jmod(e_86989, 4.0) * 0.34))), Value((0.17 + (double(i32(e_86989) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t207236[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_86986, undefined, t207236, uint32_t(1)); })}; invoke(t207234, NM(349), SITE(130738), t207235, uint32_t(4)); }); });
} }
(void)({ const Value t207237 = K2_86982; ({ const Value t207238[] = {add(get(q2_86983, NM(103), SITE(130739)), Value(8.6)), get(q2_86983, NM(493), SITE(130740)), ({ Obj* t207239 = object(4); copyInto(t207239, ({ const Value t207240 = K2_86982; ({ const Value t207241[] = {add(get(q2_86983, NM(495), SITE(130741)), Value(1.0))}; invoke(t207240, NM(631), SITE(130742), t207241, uint32_t(1)); }); })); t207239->put(NM(361), TX(1320)); t207239->put(NM(801), TX(1384)); t207239->put(NM(370), Value((-1.0))); Value{t207239}; })}; invoke(t207237, NM(505), SITE(130743), t207238, uint32_t(3)); }); });
return undefined;
}
// r4 108107
Value f14425(double n3_87359, Value K2_87347, Value i_87349) { Globals& G = *now_; 
return ({ const Value t208013[] = {get(get(K2_87347, NM(500), SITE(131160)), NM(492), SITE(131161)), Value((3400.0 + n3_87359)), i_87349}; call(G.hash_268, undefined, t208013, uint32_t(3)); });
}
// sawgrass 109308
Value w14525(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87715 = c[0]; 
Value m3_87716 = Value(array());
{ double i_87717 = 0.0;
for (; (i_87717 < 12.0); (i_87717 = (i_87717 + 1.0))) {
{
double a2_87718 = ({ double t208650 = ((-0.5) + (i_87717 / 11.0)); (t208650 + (0.12 * (num(({ const Value t208649[] = {s2_87715, Value(i_87717)}; call(G.hash_268, undefined, t208649, uint32_t(2)); })) - 0.5))); }); double L5_87719 = (0.66 + (0.34 * num(({ const Value t208651[] = {s2_87715, Value(i_87717), Value(2.0)}; call(G.hash_268, undefined, t208651, uint32_t(3)); })))); double x_87720 = (std::sin(a2_87718) * L5_87719); double y_87721 = (std::cos(a2_87718) * L5_87719);
(void)({ const Value t208652 = m3_87716; ({ const Value t208653[] = {listed({listed({Value(((a2_87718 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_87720 * 0.5) - 0.008)), Value((y_87721 * 0.62))}), listed({Value((x_87720 * 1.05)), Value(y_87721)}), listed({Value(((x_87720 * 0.5) + 0.012)), Value((y_87721 * 0.6))}), listed({Value(((a2_87718 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t208652, NM(2), SITE(131494), t208653, uint32_t(1)); }); });
}
} }
return ({ const Value t208654[] = {m3_87716}; call(G.many3_3183, undefined, t208654, uint32_t(1)); });
}
// room 111394
Value w14692(const Call& c) { (void)c;      
return made(SHAPE(2088), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(1092)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// trainingtrack 112712
Value w14775(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89399 = c[0]; Value i_89400 = c[1]; Value T6_89401 = c[2]; 
Value P15_89402 = ({ const Value t213755[] = {K2_89399, T6_89401}; call(G.P04_3484, undefined, t213755, uint32_t(2)); }); const Value t213756 = T6_89401; needObject(t213756); Value mat5_89403 = get(t213756, NM(559), SITE(134527)); Value r4_89404 = get(t213756, NM(61), SITE(134528));
(void)({ const Value t213757 = P15_89402; ({ const Value t213758[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t213759[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_89403, undefined, t213759, uint32_t(1)); }), Value(false)}; invoke(t213757, NM(562), SITE(134529), t213758, uint32_t(3)); }); });
Value w_89405 = ({ const Value t213760[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_89403, undefined, t213760, uint32_t(1)); });
(void)({ const Value t213761 = P15_89402; ({ const Value t213762[] = {({ Arr* t213763 = array(2); t213763->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t213763, ({ const Value t213764[] = {P15_89402, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__3524, undefined, t213764, uint32_t(6)); })); Value{t213763}; }), w_89405, Value(1.1)}; invoke(t213761, NM(210), SITE(134530), t213762, uint32_t(3)); }); });
{ double e_89407 = 0.0;
for (; (e_89407 < 5.0); (e_89407 = (e_89407 + 1.0))) {
{
double x_89408 = ((-80.0) + (e_89407 * 40.0));
(void)({ const Value t213766 = P15_89402; ({ const Value t213767[] = {Value((x_89408 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_89405}; invoke(t213766, NM(476), SITE(134531), t213767, uint32_t(5)); }); });
(void)({ const Value t213768 = P15_89402; ({ const Value t213769[] = {Value((x_89408 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t213770[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_89403, undefined, t213770, uint32_t(1)); }), Value(false)}; invoke(t213768, NM(476), SITE(134532), t213769, uint32_t(6)); }); });
(void)({ const Value t213771 = P15_89402; ({ const Value t213772[] = {Value((x_89408 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t213773[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_89403, undefined, t213773, uint32_t(1)); }), Value(false)}; invoke(t213771, NM(476), SITE(134533), t213772, uint32_t(6)); }); });
}
} }
(void)({ const Value t213774 = P15_89402; ({ const Value t213775[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t213776[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_89403, undefined, t213776, uint32_t(1)); })}; invoke(t213774, NM(476), SITE(134534), t213775, uint32_t(5)); }); });
(void)({ const Value t213777 = P15_89402; ({ const Value t213778[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_89405, Value(1.3)}; invoke(t213777, NM(210), SITE(134535), t213778, uint32_t(3)); }); });
(void)({ const Value t213779 = P15_89402; ({ const Value t213780[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t213781[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_89403, undefined, t213781, uint32_t(1)); })}; invoke(t213779, NM(562), SITE(134536), t213780, uint32_t(2)); }); });
{ double e_89409 = 0.0;
for (; (e_89409 < 3.0); (e_89409 = (e_89409 + 1.0))) {
(void)({ const Value t213783[] = {K2_89399, P15_89402, Value(((-12.4) + (e_89409 * 2.6))), Value(5.4), ({ const Value t213784[] = {({ Value t213786 = G.SHADE_3417; element(t213786, Jmod(num(({ Value t213785 = get(i_89400, NM(492), SITE(134537)); add(t213785, Value(e_89409)); })), 6.0)); })}; call(mat5_89403, undefined, t213784, uint32_t(1)); }), ({ const Value t213787[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89403, undefined, t213787, uint32_t(1)); }), Value(0.0)}; call(G.body_3494, undefined, t213783, uint32_t(7)); });
} }
bool early3_89406 = (less(get(get(K2_89399, NM(268), SITE(134538)), NM(174), SITE(134539)), Value(6.0), 1) && less(get(get(K2_89399, NM(268), SITE(134540)), NM(174), SITE(134541)), Value(12.5), 0));
if ((early3_89406 || (less(get(get(K2_89399, NM(268), SITE(134542)), NM(174), SITE(134543)), Value(17.0), 0) && less(get(get(K2_89399, NM(268), SITE(134544)), NM(174), SITE(134545)), Value(14.0), 1)))) {
{
Value t_89410 = ({ Value t213789 = get(K2_89399, NM(502), SITE(134546)); add(t213789, Value((num(({ const Value t213788[] = {Value(1.0)}; call(r4_89404, undefined, t213788, uint32_t(1)); })) * 50.0))); });
{ double e_89411 = 2.0;
for (; (e_89411 >= 0.0); (e_89411 = (e_89411 - 1.0))) {
{
const Value t213792 = listOf(({ const Value t213791[] = {Value((num(t_89410) - (e_89411 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_2972, undefined, t213791, uint32_t(4)); })); Value u_89412 = element(t213792, 0.0); Value off3_89413 = element(t213792, 1.0); Value h4_89414 = element(t213792, 2.0);
(void)({ Value t213797 = add(get(i_89400, NM(103), SITE(134547)), u_89412); double t213798 = ({ double t213794 = ({ double t213793 = (num(get(i_89400, NM(493), SITE(134548))) - 3.0); (t213793 - (e_89411 * 1.1)); }); (t213794 + (num(off3_89413) * 0.4)); }); Value t213799 = ({ Value t213795 = get(i_89400, NM(492), SITE(134549)); add(t213795, Value(e_89411)); }); double t213800 = (less(h4_89414, Value(0.0), 0) ? (-1.0) : 1.0); f3358(K2_89399, t213797, Value(t213798), t213799, t213800, ({ double t213796 = ((num(t_89410) * 12.0) * 0.55); (t213796 + e_89411); }), T6_89401, true); });
}
} }
}
}
(void)({ const Value t213801 = P15_89402; ({ const Value t213802[] = {({ Arr* t213803 = array(2); t213803->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t213803, ({ const Value t213804[] = {P15_89402, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__3524, undefined, t213804, uint32_t(6)); })); Value{t213803}; }), w_89405, Value(1.1)}; invoke(t213801, NM(210), SITE(134550), t213802, uint32_t(3)); }); });
return undefined;
}
// ghostwalk 113587
Value w14869(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90055 = c[0]; Value q2_90056 = c[1]; Value T6_90057 = c[2]; 
double dir_90058 = (less(({ const Value t215848 = T6_90057; ({ const Value t215849[] = {Value(1.0)}; invoke(t215848, NM(61), SITE(135660), t215849, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t215851 = listOf(({ const Value t215850[] = {K2_90055, T6_90057, Value(0.7), Value(34.0)}; call(G.pace3_3527, undefined, t215850, uint32_t(4)); })); Value u_90059 = element(t215851, 0.0); Value a2_90060 = element(t215851, 1.0);
(void)({ const Value t215852[] = {K2_90055, a2_90060, Value(function(w14870, "", 0, {K2_90055, q2_90056, Value(dir_90058), u_90059, T6_90057}, 2))}; call(G.faded2_3528, undefined, t215852, uint32_t(3)); });
return undefined;
}
// slide 116182
Value w15113(const Call& c) { (void)c;     Value B14_91048 = c[0]; 
(void)({ const Value t217749 = B14_91048; ({ const Value t217750[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t217749, NM(49), SITE(136698), t217750, uint32_t(3)); }); });
(void)({ const Value t217751 = B14_91048; ({ const Value t217752[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t217751, NM(49), SITE(136699), t217752, uint32_t(3)); }); });
{ double y_91049 = 0.4;
for (; (y_91049 < 3.4); (void)(y_91049 = (y_91049 + 0.36))) {
(void)({ const Value t217754 = B14_91048; ({ const Value t217755[] = {listed({listed({Value((-2.0)), Value(y_91049)}), listed({Value((-1.2)), Value(y_91049)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t217754, NM(49), SITE(136700), t217755, uint32_t(3)); }); });
} }
(void)({ const Value t217756 = B14_91048; ({ const Value t217757[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t217756, NM(476), SITE(136701), t217757, uint32_t(5)); }); });
(void)({ const Value t217758 = B14_91048; ({ const Value t217759[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t217758, NM(562), SITE(136702), t217759, uint32_t(2)); }); });
(void)({ const Value t217760 = B14_91048; ({ const Value t217761[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t217760, NM(49), SITE(136703), t217761, uint32_t(3)); }); });
(void)({ const Value t217762 = B14_91048; ({ const Value t217763[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t217762, NM(49), SITE(136704), t217763, uint32_t(3)); }); });
return undefined;
}
// function 116609
Value w15170(const Call& c) { Globals& G = *now_; (void)c;     Value e_91267 = c[0]; 
return Value(!truthy(({ const Value t218346 = G.ONCE_3673; ({ const Value t218347[] = {element(e_91267, 0.0)}; invoke(t218346, NM(443), SITE(137093), t218347, uint32_t(1)); }); })));
}
// may 118382
Value w15243(const Call& c) { (void)c;   const Value q2_91439 = c.fn->held_()[0];  Value X_91459 = c[0]; Value z_91460 = c[1]; 
return Value(({ double t218648 = (num(get(q2_91439, NM(227), SITE(137330))) * 0.8); (t218648 * std::sqrt(Jmax(0.0, (1.0 - ({ double t218647 = ({ double t218646 = Jpow((num(X_91459) - num(get(q2_91439, NM(331), SITE(137331)))), 2.0); (t218646 + Jpow(({ double t218645 = (60.0 - num(z_91460)); (t218645 - num(get(q2_91439, NM(1745), SITE(137332)))); }), 2.0)); }); (t218647 / Jpow(num(get(q2_91439, NM(329), SITE(137333))), 2.0)); }))))); }));
}
// nextAir 119200
Value w15282(const Call& c) { (void)c;     Value K2_91612 = c[0]; Value q2_91613 = c[1]; 
return ({ const Value t219025 = q2_91613; Value t219024 = get(t219025, NM(113), SITE(137503)); if (t219024.none()) { t219024 = ({ const Value t219026 = Value(function(w15283, "", 0, {q2_91613, K2_91612}, 2)); call(t219026, undefined, nullptr, uint32_t(0)); }); set(t219025, NM(113), t219024, SITE(137504)); } t219024; });
}
// icecart 119927
Value w15331(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91889 = c[0]; Value q2_91890 = c[1]; Value T6_91891 = c[2]; 
double u_91892 = (std::sin(num(({ double t219784 = (num(get(K2_91889, NM(502), SITE(137980))) * 0.08); add(Value(t219784), get(q2_91890, NM(495), SITE(137981))); }))) * 9.0); double d_91893 = ((std::cos(num(({ double t219785 = (num(get(K2_91889, NM(502), SITE(137982))) * 0.08); add(Value(t219785), get(q2_91890, NM(495), SITE(137983))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_91894 = ({ const Value t219786 = K2_91889; ({ const Value t219787[] = {add(get(q2_91890, NM(103), SITE(137984)), Value(u_91892)), get(q2_91890, NM(493), SITE(137985))}; invoke(t219786, NM(592), SITE(137986), t219787, uint32_t(2)); }); }); Value P15_91895 = ({ const Value t219788[] = {K2_91889, x_91894, add(({ const Value t219789 = K2_91889; ({ const Value t219790[] = {({ const Value t219791 = get(K2_91889, NM(104), SITE(137987)); ({ const Value t219792[] = {add(get(q2_91890, NM(103), SITE(137988)), Value(u_91892)), get(q2_91890, NM(493), SITE(137989))}; invoke(t219791, NM(81), SITE(137990), t219792, uint32_t(2)); }); }), get(q2_91890, NM(493), SITE(137991))}; invoke(t219789, NM(593), SITE(137992), t219790, uint32_t(2)); }); }), Value(1.0)), get(T6_91891, NM(302), SITE(137993)), get(T6_91891, NM(190), SITE(137994)), Value(d_91893)}; call(G.pen5_3174, undefined, t219788, uint32_t(6)); }); Value f3_91896 = get(T6_91891, NM(204), SITE(137995));
(void)({ const double t219793 = 0.9; set(get(K2_91889, NM(186), SITE(137996)), NM(290), Value(t219793), SITE(137997)); t219793; });
(void)({ const Value t219794 = T6_91891; ({ const Value t219795[] = {x_91894, ({ const Value t219796 = P15_91895; ({ const Value t219797[] = {Value(0.0)}; invoke(t219796, NM(560), SITE(137998), t219797, uint32_t(1)); }); }), Value(2.6)}; invoke(t219794, NM(239), SITE(137999), t219795, uint32_t(3)); }); });
(void)({ const Value t219798 = P15_91895; ({ const Value t219799[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t219800[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_91896, undefined, t219800, uint32_t(1)); })}; invoke(t219798, NM(476), SITE(138000), t219799, uint32_t(5)); }); });
{ double e_91897 = 0.0;
for (; (e_91897 < 3.0); (e_91897 = (e_91897 + 1.0))) {
(void)({ const Value t219802 = P15_91895; ({ const Value t219803[] = {Value(((-2.9) + (e_91897 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t219804[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_91896, undefined, t219804, uint32_t(1)); })}; invoke(t219802, NM(476), SITE(138001), t219803, uint32_t(5)); }); });
} }
(void)({ const Value t219805 = P15_91895; ({ const Value t219806[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t219807[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_91896, undefined, t219807, uint32_t(1)); })}; invoke(t219805, NM(476), SITE(138002), t219806, uint32_t(5)); }); });
(void)({ const Value t219808 = P15_91895; ({ const Value t219809[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t219808, NM(210), SITE(138003), t219809, uint32_t(3)); }); });
for (Walk t219810(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t219810.next();) { Value X_91898 = t219810.now();
(void)({ const Value t219811 = P15_91895; ({ const Value t219812[] = {X_91898, Value(0.36), Value(0.36), ({ const Value t219813[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_91896, undefined, t219813, uint32_t(1)); }), Value(true)}; invoke(t219811, NM(349), SITE(138004), t219812, uint32_t(5)); }); });
}
return undefined;
}
// rock 120213
Value w15348(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92021 = c[0]; Value i_92022 = c[1]; Value B14_92023 = c[2]; Value T6_92024 = c[3]; Value P15_92025 = c[4]; Value mat5_92026 = c[5]; Value F6_92027 = c[6]; 
const Value t220298 = K2_92021; needObject(t220298); Value c2_92028 = get(t220298, NM(186), SITE(138232)); Value L5_92029 = get(t220298, NM(207), SITE(138233)); double y_92030 = 5.4;
for (Walk t220299(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t220299.next();) { Value x_92031 = t220299.now();
(void)({ const Value t220300 = P15_92025; ({ const Value t220301[] = {listed({listed({listed({x_92031, Value((y_92030 + 0.4))}), listed({x_92031, Value((y_92030 + 60.0))})})}), ({ const Value t220302[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_92026, undefined, t220302, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P15_92025, NM(302), SITE(138234))))))}; invoke(t220300, NM(210), SITE(138235), t220301, uint32_t(3)); }); });
}
for (Walk t220303(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t220303.next();) { Value x_92032 = t220303.now();
{
(void)({ const Value t220305 = ({ const Value t220304[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_92026, undefined, t220304, uint32_t(1)); }); set(c2_92028, NM(289), t220305, SITE(138236)); t220305; });
(void)({ const double t220306 = Jmax(1.0, (0.14 * num(get(P15_92025, NM(302), SITE(138237))))); set(c2_92028, NM(290), Value(t220306), SITE(138238)); t220306; });
(void)({ const Value t220307 = c2_92028; invoke(t220307, NM(119), SITE(138239), nullptr, uint32_t(0)); });
(void)({ const Value t220308 = c2_92028; ({ const Value t220309[] = {({ const Value t220310 = B14_92023; ({ const Value t220311[] = {x_92032}; invoke(t220310, NM(477), SITE(138240), t220311, uint32_t(1)); }); }), ({ const Value t220312 = B14_92023; ({ const Value t220313[] = {Value(y_92030)}; invoke(t220312, NM(560), SITE(138241), t220313, uint32_t(1)); }); })}; invoke(t220308, NM(326), SITE(138242), t220309, uint32_t(2)); }); });
(void)({ const Value t220314 = c2_92028; ({ const Value t220315[] = {({ const Value t220316 = F6_92027; ({ const Value t220317[] = {x_92032}; invoke(t220316, NM(477), SITE(138243), t220317, uint32_t(1)); }); }), ({ const Value t220318 = F6_92027; ({ const Value t220319[] = {Value(y_92030)}; invoke(t220318, NM(560), SITE(138244), t220319, uint32_t(1)); }); })}; invoke(t220314, NM(276), SITE(138245), t220315, uint32_t(2)); }); });
(void)({ const Value t220320 = c2_92028; invoke(t220320, NM(291), SITE(138246), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t220321 = P15_92025; ({ const Value t220322[] = {({ Arr* t220323 = array(3); t220323->push(listed({listed({Value((-14.0)), Value((y_92030 + 0.5))}), listed({Value(14.0), Value((y_92030 + 0.5))})})); t220323->push(listed({listed({Value((-14.0)), Value(y_92030)}), listed({Value(14.0), Value(y_92030)})})); spread(t220323, ({ const Value t220324 = global(NM(122), SITE(138247)); ({ const Value t220325[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w15349, "", 2, {Value(y_92030)}, 2))}; invoke(t220324, NM(123), SITE(138248), t220325, uint32_t(2)); }); })); Value{t220323}; }), ({ const Value t220326[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_92026, undefined, t220326, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_92025, NM(302), SITE(138249))))))}; invoke(t220321, NM(210), SITE(138250), t220322, uint32_t(3)); }); });
{ double e_92035 = (-3.0);
for (; (e_92035 <= 3.0); (e_92035 = (e_92035 + 1.0))) {
{
double x_92036 = (e_92035 * 4.0);
(void)({ const Value t220328 = P15_92025; ({ const Value t220329[] = {Value((x_92036 - 0.9)), Value((y_92030 - 0.28)), Value(1.8), Value(0.24), ({ const Value t220330[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_92026, undefined, t220330, uint32_t(1)); })}; invoke(t220328, NM(476), SITE(138251), t220329, uint32_t(5)); }); });
(void)({ const Value t220333 = ({ const Value t220331 = K2_92021; ({ const Value t220332[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t220331, NM(555), SITE(138252), t220332, uint32_t(2)); }); }); set(c2_92028, NM(27), t220333, SITE(138253)); t220333; });
(void)({ const Value t220334 = c2_92028; ({ const Value t220335[] = {({ const Value t220336 = P15_92025; ({ const Value t220337[] = {Value((x_92036 - 0.8))}; invoke(t220336, NM(477), SITE(138254), t220337, uint32_t(1)); }); }), ({ const Value t220338 = P15_92025; ({ const Value t220339[] = {Value((y_92030 - 0.28))}; invoke(t220338, NM(560), SITE(138255), t220339, uint32_t(1)); }); }), Value((1.6 * num(get(P15_92025, NM(302), SITE(138256))))), Value(Jmax(1.4, (0.07 * num(get(P15_92025, NM(302), SITE(138257))))))}; invoke(t220334, NM(46), SITE(138258), t220335, uint32_t(4)); }); });
(void)({ const Value t220340[] = {K2_92021, ({ const Value t220341 = P15_92025; ({ const Value t220342[] = {Value(x_92036)}; invoke(t220341, NM(477), SITE(138259), t220342, uint32_t(1)); }); }), ({ const Value t220343 = P15_92025; ({ const Value t220344[] = {Value((y_92030 - 0.4))}; invoke(t220343, NM(560), SITE(138260), t220344, uint32_t(1)); }); }), Value((2.4 * num(get(P15_92025, NM(302), SITE(138261))))), G.WARM22_3794, Value((0.1 + (0.2 * num(get(L5_92029, NM(65), SITE(138262))))))}; call(G.glow3_3175, undefined, t220340, uint32_t(6)); });
}
} }
(void)({ const Value t220345[] = {K2_92021, P15_92025, Value((-13.7)), Value(y_92030), Value(2.6), Value(3.0), mat5_92026}; call(G.vine_3809, undefined, t220345, uint32_t(7)); });
(void)({ const Value t220346[] = {K2_92021, P15_92025, Value(13.4), Value(y_92030), Value(1.7), Value(5.0), mat5_92026}; call(G.vine_3809, undefined, t220346, uint32_t(7)); });
return undefined;
}
// either2 120493
Value w15372(const Call& c) { (void)c;     Value K2_92141 = c[0]; Value k_92142 = c[1]; 
return ({ const Value t220546 = element(({ Value t220544 = get(K2_92141, NM(646), SITE(138392)); element(t220544, get(K2_92141, NM(647), SITE(138393))); }), k_92142); truthy(t220546) ? t220546 : element(({ Value t220545 = get(K2_92141, NM(646), SITE(138394)); element(t220545, get(K2_92141, NM(649), SITE(138395))); }), k_92142); });
}
// function 122105
Value w15528(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_92985 = c.fn->held_()[0]; const Value f3_92984 = c.fn->held_()[1];  Value set__92986 = c[0]; Value h4_92987 = c[1]; Value all6_92988 = c[2]; 
(void)(G.POOL3_3938 = all6_92988);
return ({ const Value t222304[] = {n3_92985, f3_92984}; call(set__92986, undefined, t222304, uint32_t(2)); });
}
// side5 122666
Value w15559(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93125 = c[0]; Value P15_93126 = c[1]; Value X_93127 = c[2]; Value a2_93128 = c[3]; Value w_93129 = c[4]; Value top3_93130 = c[5]; Value Z7_93131 = c[6]; Value D11_93132 = c[7]; Value col_93133 = c[8]; Value t222578 = c[9]; if (t222578.undef()) t222578 = Value(0.0); Value y02_93134 = t222578; 
if (!equal(get(G.NOTE_3964, NM(1195), SITE(139482)), K2_93125)) {
(void)(G.NOTE_3964 = made(SHAPE(2205), {K2_93125, get(K2_93125, NM(500), SITE(139483)), Value(array())}));
}
if ((!truthy(y02_93134) && less(top3_93130, Value(6.0), 1))) {
(void)({ const Value t222579 = get(G.NOTE_3964, NM(117), SITE(139484)); ({ const Value t222580[] = {listed({add(X_93127, a2_93128), w_93129, top3_93130, Z7_93131})}; invoke(t222579, NM(2), SITE(139485), t222580, uint32_t(1)); }); });
}
if (truthy(get(get(K2_93125, NM(268), SITE(139486)), NM(1455), SITE(139487)))) {
return undefined;
}
const Value t222581 = K2_93125; needObject(t222581); Value c2_93135 = get(t222581, NM(186), SITE(139488)); Value mid6_93136 = get(K2_93125, NM(103), SITE(139489)); Value l_93137 = (less(add(add(X_93127, a2_93128), w_93129), mid6_93136, 0) ? add(a2_93128, w_93129) : (less(add(X_93127, a2_93128), mid6_93136, 1) ? a2_93128 : null));
if (equal(l_93137, null)) {
return undefined;
}
Value x12_93138 = ({ const Value t222582 = P15_93126; ({ const Value t222583[] = {l_93137}; invoke(t222582, NM(477), SITE(139490), t222583, uint32_t(1)); }); }); Value x2_93139 = ({ const Value t222584 = K2_93125; ({ const Value t222585[] = {add(X_93127, l_93137), add(Z7_93131, D11_93132)}; invoke(t222584, NM(592), SITE(139491), t222585, uint32_t(2)); }); }); double k_93140 = ({ Value t222587 = add(Z7_93131, get(K2_93125, NM(587), SITE(139492))); (num(t222587) / num(({ Value t222586 = add(Z7_93131, D11_93132); add(t222586, get(K2_93125, NM(587), SITE(139493))); }))); }); Value hz_93141 = get(K2_93125, NM(856), SITE(139494)); const Value t222588 = listOf(f15560(top3_93130, P15_93126, hz_93141, k_93140)); Value t1_93143 = element(t222588, 0.0); Value t2_93144 = element(t222588, 1.0); const Value t222589 = listOf(f15560(y02_93134, P15_93126, hz_93141, k_93140)); Value b1_93145 = element(t222589, 0.0); Value b2_93146 = element(t222589, 1.0);
if ((std::fabs((num(x2_93139) - num(x12_93138))) < 0.8)) {
return undefined;
}
(void)({ const Value t222590 = c2_93135; invoke(t222590, NM(119), SITE(139495), nullptr, uint32_t(0)); });
(void)({ const Value t222591 = c2_93135; ({ const Value t222592[] = {x12_93138, t1_93143}; invoke(t222591, NM(326), SITE(139496), t222592, uint32_t(2)); }); });
(void)({ const Value t222593 = c2_93135; ({ const Value t222594[] = {x2_93139, t2_93144}; invoke(t222593, NM(276), SITE(139497), t222594, uint32_t(2)); }); });
(void)({ const Value t222595 = c2_93135; ({ const Value t222596[] = {x2_93139, b2_93146}; invoke(t222595, NM(276), SITE(139498), t222596, uint32_t(2)); }); });
(void)({ const Value t222597 = c2_93135; ({ const Value t222598[] = {x12_93138, b1_93145}; invoke(t222597, NM(276), SITE(139499), t222598, uint32_t(2)); }); });
(void)({ const Value t222599 = c2_93135; invoke(t222599, NM(277), SITE(139500), nullptr, uint32_t(0)); });
(void)({ const Value t222600 = col_93133; set(c2_93135, NM(27), t222600, SITE(139501)); t222600; });
(void)({ const Value t222601 = c2_93135; invoke(t222601, NM(204), SITE(139502), nullptr, uint32_t(0)); });
return undefined;
}
// fl 123311
Value f15579(double q2_93260, double n3_93258) { Globals& G = *now_; 
return made(SHAPE(2206), {Value((5.0 + double(i32((num(({ const Value t222759[] = {Value(n3_93258), Value(q2_93260)}; call(G.hash_268, undefined, t222759, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// stretch 123702
Value w15597(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93304 = c[0]; Value X_93305 = c[1]; 
return Value(less(({ const Value t222801[] = {get(get(K2_93304, NM(500), SITE(139587)), NM(492), SITE(139588)), Value(4720.0), Value(std::floor((num(X_93305) / 620.0)))}; call(G.hash_268, undefined, t222801, uint32_t(3)); }), Value(0.55), 0));
}
// function 123894
Value w15609(const Call& c) { (void)c;   const double a2_93370 = num(c.fn->held_()[0]); const double W9_93368 = num(c.fn->held_()[1]); const Value b_93360 = c.fn->held_()[2]; const Value h4_93361 = c.fn->held_()[3];  Value __93372 = c[0]; Value i_93373 = c[1]; 
return listed({listed({Value(((a2_93370 + 0.2) + ((num(i_93373) * (W9_93368 - 0.4)) / 4.0))), add(b_93360, Value((num(h4_93361) * 0.36)))}), listed({Value(((a2_93370 + 0.2) + ((num(i_93373) * (W9_93368 - 0.4)) / 4.0))), add(b_93360, Value((num(h4_93361) * 0.7)))})});
}
// function 126465
Value w15781(const Call& c) { (void)c;   const double n3_94581 = num(c.fn->held_()[0]); const Value K2_94578 = c.fn->held_()[1]; const Value q2_94579 = c.fn->held_()[2];  Value X_94582 = c[0]; Value d_94583 = c[1]; Value u_94584 = c[2]; 
{ double j_94585 = 0.0;
for (; (j_94585 < n3_94581); (j_94585 = (j_94585 + 1.0))) {
(void)({ const Value t226297 = K2_94578; ({ const Value t226298[] = {TX(13759), Value((num(X_94582) - ((num(d_94583) * j_94585) * 0.9))), get(q2_94579, NM(493), SITE(141434)), made(SHAPE(2224), {d_94583, Value(({ double t226299 = (num(u_94584) * 8.0); (t226299 + j_94585); })), TX(13760), TX(13761), Value((truthy(j_94585) ? 0.8 : 1.0))})}; invoke(t226297, NM(1152), SITE(141435), t226298, uint32_t(4)); }); });
} }
return undefined;
}
// species 127796
Value w15916(const Call& c) { (void)c;     Value r4_95303 = c[0]; 
return (less(r4_95303, Value(0.74), 0) ? listed({TX(2387), Value(15.0), Value(29.0)}) : (less(r4_95303, Value(0.86), 0) ? listed({TX(2388), Value(8.0), Value(14.0)}) : (less(r4_95303, Value(0.94), 0) ? listed({TX(2477), Value(5.0), Value(9.0)}) : listed({TX(2576), Value(9.0), Value(14.0)}))));
}
// species 128029
Value w15921(const Call& c) { (void)c;     Value r4_95308 = c[0]; 
return (less(r4_95308, Value(0.4), 0) ? listed({TX(2477), Value(5.0), Value(9.0)}) : (less(r4_95308, Value(0.66), 0) ? listed({TX(1820), Value(5.0), Value(9.0)}) : (less(r4_95308, Value(0.84), 0) ? listed({TX(2439), Value(6.0), Value(11.0)}) : listed({TX(2576), Value(8.0), Value(13.0)}))));
}
// breathe 128619
Value w15972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95537 = c[0]; 
(void)({ const Value t228600 = self; ({ const Value t228601[] = {s2_95537, Value(function(w15973, "", 1, {self}, 2))}; invoke(t228600, NM(1936), SITE(142754), t228601, uint32_t(2)); }); });
return undefined;
}
// function 128818
Value w16002(const Call& c) { (void)c;   const Value name_95672 = c.fn->held_()[0]; const Value dress9_95675 = c.fn->held_()[1];  Value e_95681 = c[0]; 
return Value((equal(get(e_95681, NM(91), SITE(142967)), name_95672) && equal(get(e_95681, NM(1566), SITE(142968)), dress9_95675)));
}
// family 130856
Value w16106(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96168 = c[0]; Value sc_96169 = c[1]; Value L5_96170 = c[2]; Value i_96171 = c[3]; 
const Value t229496 = T6_96168; needObject(t229496); Value a2_96172 = get(t229496, NM(60), SITE(143366)); Value box11_96173 = get(t229496, NM(476), SITE(143367)); Value m3_96174 = get(i_96171, NM(103), SITE(143368)); Value W9_96175 = G.FAMILY_1290; Value c2_96176 = listed({Value(214.0), Value(208.0), Value(190.0)}); Value p_96177 = add(m3_96174, get(W9_96175, NM(60), SITE(143369))); Value q2_96178 = add(m3_96174, get(W9_96175, NM(129), SITE(143370))); Value acc_96179 = ({ const Value t229497[] = {get(sc_96169, NM(4), SITE(143371)), i_96171}; call(G.capColour_1314, undefined, t229497, uint32_t(2)); }); Value y02_96180 = ({ const Value t229498 = W9_96175; ({ const Value t229499[] = {get(W9_96175, NM(1085), SITE(143372))}; invoke(t229498, NM(140), SITE(143373), t229499, uint32_t(1)); }); }); Value y12_96181 = ({ const Value t229500 = W9_96175; ({ const Value t229501[] = {get(W9_96175, NM(1086), SITE(143374))}; invoke(t229500, NM(140), SITE(143375), t229501, uint32_t(1)); }); }); Value t_96182 = get(W9_96175, NM(174), SITE(143376));
(void)({ const Value t229502 = L5_96170; ({ const Value t229503[] = {({ const Value t229504[] = {p_96177, get(W9_96175, NM(1085), SITE(143377)), add(y02_96180, t_96182)}; call(a2_96172, undefined, t229504, uint32_t(3)); }), ({ const Value t229505[] = {p_96177, get(W9_96175, NM(1086), SITE(143378)), add(y12_96181, t_96182)}; call(a2_96172, undefined, t229505, uint32_t(3)); }), ({ const Value t229506[] = {q2_96178, get(W9_96175, NM(1086), SITE(143379)), add(y12_96181, t_96182)}; call(a2_96172, undefined, t229506, uint32_t(3)); }), ({ const Value t229507[] = {q2_96178, get(W9_96175, NM(1085), SITE(143380)), add(y02_96180, t_96182)}; call(a2_96172, undefined, t229507, uint32_t(3)); }), ({ const Value t229508 = sc_96169; ({ const Value t229509[] = {c2_96176}; invoke(t229508, NM(584), SITE(143381), t229509, uint32_t(1)); }); }), Value(3.0)}; invoke(t229502, NM(1749), SITE(143382), t229503, uint32_t(6)); }); });
(void)({ const Value t229510[] = {T6_96168, L5_96170, m3_96174, listed({listed({get(W9_96175, NM(129), SITE(143383)), get(W9_96175, NM(1085), SITE(143384))}), listed({get(W9_96175, NM(129), SITE(143385)), get(W9_96175, NM(1086), SITE(143386))}), listed({get(W9_96175, NM(60), SITE(143387)), get(W9_96175, NM(1086), SITE(143388))}), listed({get(W9_96175, NM(60), SITE(143389)), get(W9_96175, NM(1085), SITE(143390))})}), Value(function(w16107, "", 2, {W9_96175}, 2)), listed({Value(186.0), Value(182.0), Value(170.0)}), listed({get(W9_96175, NM(60), SITE(143391)), get(W9_96175, NM(129), SITE(143392)), get(W9_96175, NM(1085), SITE(143393)), get(W9_96175, NM(1086), SITE(143394))}), Value(2.0)}; call(G.soffit_4276, undefined, t229510, uint32_t(8)); });
(void)({ const Value t229511 = L5_96170; ({ const Value t229512[] = {({ const Value t229513[] = {p_96177, get(W9_96175, NM(1085), SITE(143395)), y02_96180}; call(a2_96172, undefined, t229513, uint32_t(3)); }), ({ const Value t229514[] = {p_96177, get(W9_96175, NM(1086), SITE(143396)), y12_96181}; call(a2_96172, undefined, t229514, uint32_t(3)); }), ({ const Value t229515[] = {p_96177, get(W9_96175, NM(1086), SITE(143397)), add(y12_96181, t_96182)}; call(a2_96172, undefined, t229515, uint32_t(3)); }), ({ const Value t229516[] = {p_96177, get(W9_96175, NM(1085), SITE(143398)), add(y02_96180, t_96182)}; call(a2_96172, undefined, t229516, uint32_t(3)); }), acc_96179, Value(3.0)}; invoke(t229511, NM(1749), SITE(143399), t229512, uint32_t(6)); }); });
(void)({ const Value t229517 = L5_96170; ({ const Value t229518[] = {({ const Value t229519[] = {q2_96178, get(W9_96175, NM(1086), SITE(143400)), y12_96181}; call(a2_96172, undefined, t229519, uint32_t(3)); }), ({ const Value t229520[] = {q2_96178, get(W9_96175, NM(1085), SITE(143401)), y02_96180}; call(a2_96172, undefined, t229520, uint32_t(3)); }), ({ const Value t229521[] = {q2_96178, get(W9_96175, NM(1085), SITE(143402)), add(y02_96180, t_96182)}; call(a2_96172, undefined, t229521, uint32_t(3)); }), ({ const Value t229522[] = {q2_96178, get(W9_96175, NM(1086), SITE(143403)), add(y12_96181, t_96182)}; call(a2_96172, undefined, t229522, uint32_t(3)); }), acc_96179, Value(3.0)}; invoke(t229517, NM(1749), SITE(143404), t229518, uint32_t(6)); }); });
(void)({ const Value t229523 = L5_96170; ({ const Value t229524[] = {({ const Value t229525[] = {q2_96178, get(W9_96175, NM(1085), SITE(143405)), y02_96180}; call(a2_96172, undefined, t229525, uint32_t(3)); }), ({ const Value t229526[] = {p_96177, get(W9_96175, NM(1085), SITE(143406)), y02_96180}; call(a2_96172, undefined, t229526, uint32_t(3)); }), ({ const Value t229527[] = {p_96177, get(W9_96175, NM(1085), SITE(143407)), add(y02_96180, t_96182)}; call(a2_96172, undefined, t229527, uint32_t(3)); }), ({ const Value t229528[] = {q2_96178, get(W9_96175, NM(1085), SITE(143408)), add(y02_96180, t_96182)}; call(a2_96172, undefined, t229528, uint32_t(3)); }), acc_96179, Value(3.0)}; invoke(t229523, NM(1749), SITE(143409), t229524, uint32_t(6)); }); });
for (Walk t229529(listed({Value((-5.6)), Value((-0.8))})); t229529.next();) { Value s2_96185 = t229529.now();
(void)({ const Value t229530[] = {Value((num(add(m3_96174, s2_96185)) - 0.08)), add(add(m3_96174, s2_96185), Value(0.08)), Value((G.P13_4270 - 0.08)), Value((G.P13_4270 + 0.08)), Value(0.15), ({ const Value t229531 = W9_96175; ({ const Value t229532[] = {Value(G.P13_4270)}; invoke(t229531, NM(140), SITE(143410), t229532, uint32_t(1)); }); }), listed({Value(226.0), Value(222.0), Value(206.0)})}; call(box11_96173, undefined, t229530, uint32_t(7)); });
}
return null;
}
// function 133348
Value w16294(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_97383 = c.fn->held_()[0];   
Value l_97384 = Value(array()); Value first4_97385 = (less(s2_97383, Value(0.0), 0) ? listed({TX(13831), TX(13832), TX(13833), TX(13834), TX(13835), TX(13836), TX(13837), TX(13838), TX(13839), TX(13840), TX(13841), TX(13842)}) : listed({TX(13843), TX(13844), TX(13845), TX(13846), TX(13847), TX(13848), TX(13839), TX(13849), TX(13850), TX(13851), TX(13852), TX(13833)})); Value all6_97386 = listed({TX(2598), TX(3302), TX(13853), TX(12494), TX(2564), TX(13854), TX(13855), TX(13856), TX(1613), TX(13854)});
double X_97387 = (less(s2_97383, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_97388 = TX(2);
{ double i_97389 = 0.0;
for (; (X_97387 < 1700.0); (i_97389 = (i_97389 + 1.0))) {
{
const Value t231501 = listOf(({ const Value t231500 = ({ Value t231497; t231497 = ({ const Value t231498 = element(first4_97385, i_97389); if (t231498.none()) goto L231496; ({ const Value t231499[] = {TX(1)}; invoke(t231498, NM(20), SITE(144473), t231499, uint32_t(1)); }); }); L231496: t231497; }); truthy(t231500) ? t231500 : Value(array()); })); Value k_97390 = element(t231501, 0.0); Value w_97391 = element(t231501, 1.0);
if (!truthy(k_97390)) {
{
double e_97392 = double(i32(({ Value t231503 = ({ const Value t231502[] = {Value(86.0), Value(i_97389), add(s2_97383, Value(2.0))}; call(G.hash_268, undefined, t231502, uint32_t(3)); }); (num(t231503) * num(lengthOf(all6_97386, SITE(144474)))); })) | i32(0.0));
if (({ Value t231504 = element(all6_97386, e_97392); equal(t231504, was_97388); })) {
(void)(e_97392 = ({ double t231505 = (e_97392 + 3.0); Jmod(t231505, num(lengthOf(all6_97386, SITE(144475)))); }));
}
(void)(k_97390 = element(all6_97386, e_97392));
(void)(w_97391 = Value((15.0 + (25.0 * num(({ const Value t231506[] = {Value(87.0), Value(i_97389), add(s2_97383, Value(2.0))}; call(G.hash_268, undefined, t231506, uint32_t(3)); }))))));
}
}
(void)({ const Value t231507 = l_97384; ({ const Value t231508[] = {listed({Value(X_97387), Value(({ double t231509 = X_97387; (t231509 + num(w_97391)); })), k_97390})}; invoke(t231507, NM(2), SITE(144476), t231508, uint32_t(1)); }); });
(void)(X_97387 = ({ double t231510 = X_97387; (t231510 + num(w_97391)); }));
(void)(was_97388 = k_97390);
}
} }
return l_97384;
}
// function 134141
Value w16367(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97732 = c.fn->held_()[0];  Value a2_97796 = c[0]; 
(void)({ const Value t232838 = K2_97732; ({ const Value t232839[] = {add(a2_97796, Value(1.6)), Value(5.0)}; invoke(t232838, NM(81), SITE(145113), t232839, uint32_t(2)); }); });
(void)({ const Value t232840 = K2_97732; ({ const Value t232841[] = {add(a2_97796, Value(1.6)), Value(0.9), Value(5.6), Value(1.7), get(G.C2_4379, NM(3397), SITE(145114)), Value(0.75)}; invoke(t232840, NM(261), SITE(145115), t232841, uint32_t(6)); }); });
(void)({ const Value t232842 = K2_97732; ({ const Value t232843[] = {add(a2_97796, Value(1.6)), Value(2.2), Value(5.6), Value(0.95), ({ const Value t232844[] = {get(G.C2_4379, NM(3397), SITE(145116)), Value(1.05)}; call(G.dim10_4378, undefined, t232844, uint32_t(2)); }), Value(0.9)}; invoke(t232842, NM(261), SITE(145117), t232843, uint32_t(6)); }); });
return undefined;
}
// now4 135738
Value f16444(Value q2_98135, Value sc_98117) { 
return ({ const Value t233706 = sc_98117; ({ const Value t233707[] = {q2_98135}; invoke(t233706, NM(219), SITE(145679), t233707, uint32_t(1)); }); });
}
// function 136097
Value w16522(const Call& c) { (void)c;     Value f3_98494 = c[0]; 
return add(get(f3_98494, NM(1788), SITE(146048)), Value(1.4));
}
// function 136539
Value w16628(const Call& c) { (void)c;   const Value h4_99105 = c.fn->held_()[0];  Value s2_99120 = c[0]; 
return Value((less(s2_99120, add(get(h4_99105, NM(60), SITE(146501)), Value(18.0)), 1) && less(s2_99120, Value((num(get(h4_99105, NM(129), SITE(146502))) - 18.0)), 0)));
}
// function 136541
Value w16629(const Call& c) { (void)c;   const Value o_99117 = c.fn->held_()[0]; const Value e_99121 = c.fn->held_()[1];  Value f3_99122 = c[0]; 
return add(({ const Value t235057[] = {f3_99122}; call(o_99117, undefined, t235057, uint32_t(1)); }), e_99121);
}
// function 136543
Value w16633(const Call& c) { (void)c;   const Value o_99117 = c.fn->held_()[0];  Value f3_99126 = c[0]; 
return Value((num(({ const Value t235061[] = {f3_99126}; call(o_99117, undefined, t235061, uint32_t(1)); })) - 0.7));
}
// lamplit 137607
Value w16761(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99746 = c[0]; Value card5_99747 = c[1]; Value tone3_99748 = c[2]; 
if (((!truthy(get(tone3_99748, NM(607), SITE(147314))) || !truthy(q2_99746)) || !truthy(get(q2_99746, NM(186), SITE(147315))))) {
return ({ const Value t235963 = q2_99746; !truthy(t235963) ? t235963 : get(q2_99746, NM(186), SITE(147316)); });
}
Value o_99749 = (truthy(({ const Value t235966 = get(q2_99746, NM(1885), SITE(147320)); !truthy(t235966) ? t235966 : get(card5_99747, NM(1197), SITE(147321)); })) ? ({ const Value t235964 = card5_99747; ({ const Value t235965[] = {get(q2_99746, NM(1885), SITE(147317))}; invoke(t235964, NM(1197), SITE(147318), t235965, uint32_t(1)); }); }) : get(tone3_99748, NM(621), SITE(147319))); Value a2_99750 = ({ const Value t235967[] = {o_99749}; call(G.lum_4501, undefined, t235967, uint32_t(1)); }); Value l_99751 = ({ const Value t235968[] = {get(q2_99746, NM(186), SITE(147322))}; call(G.lum_4501, undefined, t235968, uint32_t(1)); });
if (less(l_99751, add(a2_99750, Value(1.0)), 2)) {
return get(q2_99746, NM(186), SITE(147323));
}
Value k_99752 = ({ const Value t235969[] = {Value(({ double t235970 = (Jmax(num(add(a2_99750, Value((0.6 * (Jmin(num(l_99751), 95.0) - num(a2_99750)))))), Jmin(num(l_99751), 30.0)) - num(a2_99750)); (t235970 / (num(l_99751) - num(a2_99750))); }))}; call(G.clamp4_264, undefined, t235969, uint32_t(1)); });
return ({ const Value t235971 = get(q2_99746, NM(186), SITE(147324)); ({ const Value t235972[] = {Value(function(w16762, "", 2, {o_99749, k_99752}, 2))}; invoke(t235971, NM(16), SITE(147325), t235972, uint32_t(1)); }); });
}
// call 138643
Value w16810(const Call& c) { Globals& G = *now_; (void)c;     Value pos_99828 = c[0]; Value phase2_99829 = c[1]; 
return (less(phase2_99829, Value(1.0), 3) ? TX(2646) : (less(pos_99828, Value(G.WIDE10_4545), 3) ? TX(272) : (less(pos_99828, Value((-G.EARLY_4546)), 3) ? TX(2645) : (less(pos_99828, Value((-1.5)), 1) ? TX(1125) : TX(1794)))));
}
// go 139284
Value w16841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_99982 = c[0]; 
Value A3_99983 = get(self, NM(1914), SITE(147615)); Value h4_99984 = ({ const Value t236489 = get(self, NM(488), SITE(147616)); !t236489.none() ? t236489 : Value(0.0); }); Value l_99985 = ({ const Value t236494 = ({ const Value t236490 = A3_99983; ({ const Value t236491[] = {Value(function(w16842, "", 1, {which_99982}, 2))}; invoke(t236490, NM(208), SITE(147617), t236491, uint32_t(1)); }); }); truthy(t236494) ? t236494 : ((equal(get(self, NM(1136), SITE(147622)), TX(628)) && (less(h4_99984, Value(16.3), 1) && less(h4_99984, Value(17.2), 0))) ? element(A3_99983, 0.0) : element(A3_99983, (equal(get(self, NM(126), SITE(147621)), Value(0.0)) ? 0.0 : double(i32(({ Value t236493 = ({ const Value t236492[] = {get(self, NM(492), SITE(147618)), Value(71.0), get(self, NM(126), SITE(147619))}; call(G.hash_268, undefined, t236492, uint32_t(3)); }); (num(t236493) * num(lengthOf(A3_99983, SITE(147620)))); })) | i32(0.0))))); });
({ const Value t236495 = self; const Value t236497 = get(t236495, NM(126), SITE(147623)); const double t236498 = (num(t236497) + 1.0); set(t236495, NM(126), Value(t236498), SITE(147624)); t236498; });
(void)({ const Value t236502 = ({ Obj* t236499 = object(5); copyInto(t236499, l_99985); t236499->put(NM(174), Value(0.0)); t236499->put(NM(123), ({ const Value t236501 = ({ Value t236500 = get(self, NM(2778), SITE(147625)); element(t236500, get(l_99985, NM(91), SITE(147626))); }); truthy(t236501) ? t236501 : Value(1.0); })); t236499->put(NM(442), Value(false)); t236499->put(NM(1224), Value(0.0)); Value{t236499}; }); set(self, NM(2190), t236502, SITE(147627)); t236502; });
(void)({ const Value t236503 = get(self, NM(1331), SITE(147628)); ({ const Value t236504[] = {TX(5353)}; invoke(t236503, NM(2), SITE(147629), t236504, uint32_t(1)); }); });
return l_99985;
}
// function 140409
Value w16866(const Call& c) { (void)c;   const Value sc_100068 = c.fn->held_()[0]; const Value out10_100069 = c.fn->held_()[1];  Value X_100074 = c[0]; 
return ({ const Value t236739 = sc_100068; ({ const Value t236740[] = {X_100074, out10_100069}; invoke(t236739, NM(178), SITE(147840), t236740, uint32_t(2)); }); });
}
// onGrid 140732
Value w16883(const Call& c) { (void)c;     Value d_100105 = c[0]; 
return Value((std::fabs(({ double t236777 = (num(d_100105) / 10.0); (t236777 - Jround((num(d_100105) / 10.0))); })) < 0.000001));
}
// fold 141169
Value w16943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100384 = c[0]; Value k_100385 = c[1]; 
double a2_100386 = (num(k_100385) * G.PIECE_4679);
return Value(({ double t237430 = (truthy(({ const Value t237425 = self; ({ const Value t237426[] = {Value((num(k_100385) - 1.0))}; invoke(t237425, NM(1792), SITE(148390), t237426, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t237424[] = {Value((num(s2_100384) - a2_100386)), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t237424, uint32_t(3)); })))); Jmax(t237430, (truthy(({ const Value t237428 = self; ({ const Value t237429[] = {add(k_100385, Value(1.0))}; invoke(t237428, NM(1792), SITE(148391), t237429, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t237427[] = {Value(((a2_100386 + G.PIECE_4679) - num(s2_100384))), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t237427, uint32_t(3)); }))))); }));
}
// at19 141328
Value w16959(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  Box* A3_100509 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value side8_100499 = c.fn->held_()[1]; Box* B14_100510 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_100511 = num(c.fn->held_()[3]); const Value u_100513 = c.fn->held_()[4];  Value j2_100527 = c[0]; 
(void)({ const Value t237712 = self; ({ const Value t237713[] = {A3_100509->v, side8_100499, j2_100527}; invoke(t237712, NM(3477), SITE(148617), t237713, uint32_t(3)); }); });
(void)({ const Value t237714 = self; ({ const Value t237715[] = {B14_100510->v, side8_100499, j2_100527}; invoke(t237714, NM(3477), SITE(148618), t237715, uint32_t(3)); }); });
return ({ const Value t237716[] = {element(element(get(A3_100509->v, NM(61), SITE(148619)), n3_100511), j2_100527), element(element(get(B14_100510->v, NM(61), SITE(148620)), n3_100511), j2_100527), u_100513}; call(G.mix3_265, undefined, t237716, uint32_t(3)); });
}
// function 141375
Value w16964(const Call& c) { (void)c;   const double d2_100575 = num(c.fn->held_()[0]);  Value v_100579 = c[0]; 
return Value((num(v_100579) * d2_100575));
}
// function 141519
Value w16997(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_100753 = c[0]; 
return ({ const Value t238471 = self; ({ const Value t238472[] = {i_100753}; invoke(t238471, NM(1136), SITE(149266), t238472, uint32_t(1)); }); });
}
// function 141566
Value w17001(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_100789 = c.fn->held_()[0]; const Value b_100790 = c.fn->held_()[1]; const Value u_100788 = c.fn->held_()[2]; const Value m__100773 = c.fn->held_()[3];  Value v_100792 = c[0]; Value i_100793 = c[1]; 
return ({ const Value t238563[] = {v_100792, ({ const Value t238564[] = {element(get(a2_100789, NM(124), SITE(149356)), i_100793), element(get(b_100790, NM(124), SITE(149357)), i_100793), u_100788}; call(G.mix3_265, undefined, t238564, uint32_t(3)); }), m__100773}; call(G.mix3_265, undefined, t238563, uint32_t(3)); });
}
// function 141870
Value w17063(const Call& c) { (void)c;     Value i_101021 = c[0]; 
return Value(equal(get(i_101021, NM(83), SITE(149575)), TX(495)));
}
// grown 141918
Value w17071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101050 = c[0]; 
Value q2_101051 = get(self, NM(1567), SITE(149635));
if (truthy(({ const Value t238820 = q2_101051; !truthy(t238820) ? t238820 : Value(!equal(get(q2_101051, NM(152), SITE(149636)), k_101050)); }))) {
{
(void)({ const Value t238821 = self; ({ const Value t238822[] = {get(q2_101051, NM(806), SITE(149637))}; invoke(t238821, NM(735), SITE(149638), t238822, uint32_t(1)); }); });
(void)(q2_101051 = null);
}
}
(void)({ const Value t238823 = null; set(self, NM(1567), t238823, SITE(149639)); t238823; });
if (!truthy(q2_101051)) {
{
Value e_101052 = ({ const Value t238824 = self; ({ const Value t238825[] = {k_101050}; invoke(t238824, NM(3497), SITE(149640), t238825, uint32_t(1)); }); });
if ((!truthy(e_101052) || !truthy(lengthOf(get(get(self, NM(268), SITE(149641)), NM(3378), SITE(149642)), SITE(149643))))) {
return e_101052;
}
(void)(q2_101051 = made(SHAPE(2322), {k_101050, e_101052}));
}
}
(void)({ const Value t238826 = get(self, NM(268), SITE(149644)); ({ const Value t238827[] = {Value(4.0)}; invoke(t238826, NM(1544), SITE(149645), t238827, uint32_t(1)); }); });
if (!truthy(lengthOf(get(get(self, NM(268), SITE(149646)), NM(3378), SITE(149647)), SITE(149648)))) {
return get(q2_101051, NM(806), SITE(149649));
}
(void)({ const Value t238828 = q2_101051; set(self, NM(1567), t238828, SITE(149650)); t238828; });
return null;
}
// along 142788
Value w17196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101822 = c[0]; Value out10_101823 = c[1]; 
Value c2_101824 = get(i_101822, NM(1820), SITE(151323)); double n3_101825 = Jmax(1.0, std::ceil((({ Value t240506 = get(c2_101824, NM(322), SITE(151324)); (num(t240506) - num(get(c2_101824, NM(321), SITE(151325)))); }) / 40.0))); Value V5_101826 = Value(array()); bool wet7_101827 = !equal(({ const Value t240507 = self; ({ const Value t240508[] = {get(i_101822, NM(477), SITE(151326)), ({ const Value t240509 = self; ({ const Value t240510[] = {({ const Value t240511 = self; ({ const Value t240512[] = {get(i_101822, NM(477), SITE(151327)), out10_101823}; invoke(t240511, NM(178), SITE(151328), t240512, uint32_t(2)); }); }), get(i_101822, NM(677), SITE(151329))}; invoke(t240509, NM(1807), SITE(151330), t240510, uint32_t(2)); }); }), Value((num(get(i_101822, NM(191), SITE(151331))) - 3.0))}; invoke(t240507, NM(1592), SITE(151332), t240508, uint32_t(3)); }); }), null); Value at19_101828 = Value(function(w17197, "at19", 1, {Value(n3_101825), i_101822, c2_101824, out10_101823, Value(wet7_101827), self}, 2)); Value y02_101829 = ({ double t240514 = ({ Value t240513 = get(i_101822, NM(191), SITE(151333)); (num(t240513) - num(get(out10_101823, NM(8), SITE(151334)))); }); add(Value(t240514), get(c2_101824, NM(368), SITE(151335))); }); Value y12_101830 = ({ double t240516 = ({ Value t240515 = get(i_101822, NM(191), SITE(151336)); (num(t240515) - num(get(out10_101823, NM(8), SITE(151337)))); }); add(Value(t240516), get(c2_101824, NM(369), SITE(151338))); });
Value a2_101831 = ({ const Value t240517[] = {Value(0.0)}; call(at19_101828, undefined, t240517, uint32_t(1)); });
{ double e_101840 = 1.0;
for (; (e_101840 <= n3_101825); (e_101840 = (e_101840 + 1.0))) {
{
Value b_101841 = ({ const Value t240519[] = {Value(e_101840)}; call(at19_101828, undefined, t240519, uint32_t(1)); });
(void)({ const Value t240520 = V5_101826; ({ const Value t240521[] = {get(a2_101831, NM(7), SITE(151339)), y02_101829, get(a2_101831, NM(493), SITE(151340)), get(a2_101831, NM(125), SITE(151341)), Value(0.995), get(b_101841, NM(7), SITE(151342)), y02_101829, get(b_101841, NM(493), SITE(151343)), get(b_101841, NM(125), SITE(151344)), Value(0.995), get(b_101841, NM(7), SITE(151345)), y12_101830, get(b_101841, NM(493), SITE(151346)), get(b_101841, NM(125), SITE(151347)), Value(0.0), get(a2_101831, NM(7), SITE(151348)), y02_101829, get(a2_101831, NM(493), SITE(151349)), get(a2_101831, NM(125), SITE(151350)), Value(0.995), get(b_101841, NM(7), SITE(151351)), y12_101830, get(b_101841, NM(493), SITE(151352)), get(b_101841, NM(125), SITE(151353)), Value(0.0), get(a2_101831, NM(7), SITE(151354)), y12_101830, get(a2_101831, NM(493), SITE(151355)), get(a2_101831, NM(125), SITE(151356)), Value(0.0)}; invoke(t240520, NM(2), SITE(151357), t240521, uint32_t(30)); }); });
if ((less(get(a2_101831, NM(433), SITE(151358)), Value((-0.1)), 0) || less(get(b_101841, NM(433), SITE(151359)), Value((-0.1)), 0))) {
(void)({ const Value t240522 = V5_101826; ({ const Value t240523[] = {get(a2_101831, NM(7), SITE(151360)), add(y02_101829, get(a2_101831, NM(433), SITE(151361))), get(a2_101831, NM(493), SITE(151362)), get(a2_101831, NM(125), SITE(151363)), Value(0.995), get(b_101841, NM(7), SITE(151364)), add(y02_101829, get(b_101841, NM(433), SITE(151365))), get(b_101841, NM(493), SITE(151366)), get(b_101841, NM(125), SITE(151367)), Value(0.995), get(b_101841, NM(7), SITE(151368)), y02_101829, get(b_101841, NM(493), SITE(151369)), get(b_101841, NM(125), SITE(151370)), Value(0.99), get(a2_101831, NM(7), SITE(151371)), add(y02_101829, get(a2_101831, NM(433), SITE(151372))), get(a2_101831, NM(493), SITE(151373)), get(a2_101831, NM(125), SITE(151374)), Value(0.995), get(b_101841, NM(7), SITE(151375)), y02_101829, get(b_101841, NM(493), SITE(151376)), get(b_101841, NM(125), SITE(151377)), Value(0.99), get(a2_101831, NM(7), SITE(151378)), y02_101829, get(a2_101831, NM(493), SITE(151379)), get(a2_101831, NM(125), SITE(151380)), Value(0.99)}; invoke(t240522, NM(2), SITE(151381), t240523, uint32_t(30)); }); });
}
(void)(a2_101831 = b_101841);
}
} }
(void)({ const Value t240527 = ({ const Value t240524 = get(self, NM(522), SITE(151382)); ({ const Value t240525[] = {TX(2617), ({ const Value t240526[] = {V5_101826}; construct(global(NM(205), SITE(151383)), t240526, uint32_t(1)); })}; invoke(t240524, NM(1889), SITE(151384), t240525, uint32_t(2)); }); }); set(i_101822, NM(302), t240527, SITE(151385)); t240527; });
return undefined;
}
// end 145676
Value w17439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_4779 = ({ Value t242998 = get(self, NM(152), SITE(153714)); f17440(t242998, G.spare2_4779); }));
(void)(G.spare22_4780 = ({ Value t242999 = get(self, NM(145), SITE(153715)); f17440(t242999, G.spare22_4780); }));
(void)({ const Value t243001 = ({ const Value t243000 = null; set(self, NM(145), t243000, SITE(153716)); t243000; }); set(self, NM(152), t243001, SITE(153717)); t243001; });
(void)({ const Value t243002[] = {G.tired_4782}; call(global(NM(1327), SITE(153718)), undefined, t243002, uint32_t(1)); });
(void)(G.tired_4782 = ({ const Value t243003[] = {Value(function(w17441, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(223), SITE(153719)), undefined, t243003, uint32_t(2)); }));
return undefined;
}
// function 145905
Value w17459(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_103056 = c.fn->held_()[0];  const Value t243250 = listOf(c[0]); Value k_103058 = element(t243250, 0.0); Value n3_103059 = element(t243250, 3.0); 
return listed({n3_103059, (truthy(({ const Value t243252 = listed({TX(1563), TX(13953), TX(3302)}); ({ const Value t243253[] = {k_103058}; invoke(t243252, NM(443), SITE(153923), t243253, uint32_t(1)); }); })) ? ({ Value t243251 = G.DAMAGE_4791; element(t243251, element(r4_103056, k_103058)); }) : (equal(k_103058, TX(54)) ? Value((1.0 - num(element(r4_103056, k_103058)))) : element(r4_103056, k_103058)))});
}
// function 146065
Value w17479(const Call& c) { (void)c;   const Value x_103155 = c.fn->held_()[0]; const Value PX_103159 = c.fn->held_()[1]; const double r4_103157 = num(c.fn->held_()[2]);  Value X__103161 = c[0]; Value z__103162 = c[1]; 
return add(x_103155, Value(((num(({ const Value t243530[] = {X__103161, z__103162}; call(PX_103159, undefined, t243530, uint32_t(2)); })) - num(x_103155)) * r4_103157)));
}
// moves 146386
Value w17522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_103419 = c[0]; Value s2_103420 = c[1]; Value time_103421 = c[2]; 
Value w_103422 = get(self, NM(4), SITE(154540)); Value t_103423 = get(self, NM(174), SITE(154541)); Value halls_103424 = (truthy(t_103423) ? get(t_103423, NM(102), SITE(154542)) : Value(array())); Value M7_103425 = ({ const Value t243996 = self; Value t243995 = get(t243996, NM(3577), SITE(154543)); if (!truthy(t243995)) { t243995 = construct(G.Movers_4813, nullptr, uint32_t(0)); set(t243996, NM(3577), t243995, SITE(154544)); } t243995; }); Value n3_103426 = ({ const Value t243997 = M7_103425; ({ const Value t243998[] = {get(self, NM(1502), SITE(154545)), w_103422, halls_103424, ({ const Value t243999[] = {w_103422, Value((num(s2_103420) - 100.0)), add(s2_103420, Value(2400.0))}; call(G.domesNear_3617, undefined, t243999, uint32_t(3)); }), s2_103420, time_103421, (truthy(({ const Value t244008 = t_103423; !truthy(t244008) ? t244008 : ({ const Value t244007[] = {w_103422, s2_103420}; call(G.underAt_3606, undefined, t244007, uint32_t(2)); }); })) ? ({ const Value t244000[] = {Value(Jmod((Jmod(num(get(st6_103419, NM(174), SITE(154546))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3682, undefined, t244000, uint32_t(1)); }) : ({ const Value t244001[] = {Value(((num(({ const Value t244006 = ({ Value t244003; t244003 = ({ const Value t244005 = ({ const Value t244004 = get(get(self, NM(522), SITE(154547)), NM(3575), SITE(154548)); if (t244004.none()) goto L244002; get(t244004, NM(3576), SITE(154549)); }); if (t244005.none()) goto L244002; element(t244005, 1.0); }); L244002: t244003; }); !t244006.none() ? t244006 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp4_264, undefined, t244001, uint32_t(1)); }))}; invoke(t243997, NM(451), SITE(154550), t243998, uint32_t(7)); }); }); Value gl_103427 = get(self, NM(522), SITE(154551));
if (truthy(n3_103426)) {
{
(void)({ const Value t244009 = gl_103427; ({ const Value t244010[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244009, NM(76), SITE(154552), t244010, uint32_t(2)); }); });
(void)({ const Value t244011 = gl_103427; ({ const Value t244012[] = {TX(2687), Value(1.0)}; invoke(t244011, NM(76), SITE(154553), t244012, uint32_t(2)); }); });
(void)({ const Value t244013 = gl_103427; ({ const Value t244014[] = {TX(1968), get(get(M7_103425, NM(207), SITE(154554)), NM(116), SITE(154555)), Value((num(n3_103426) * 7.0))}; invoke(t244013, NM(1015), SITE(154556), t244014, uint32_t(3)); }); });
}
}
return undefined;
}
// function 147958
Value w17620(const Call& c) { Globals& G = *now_; (void)c;   const Value l_104095 = c.fn->held_()[0]; const Value q3_104114 = c.fn->held_()[1]; const Value L5_104082 = c.fn->held_()[2];  Value c2_104115 = c[0]; Value i_104116 = c[1]; 
return ({ const Value t245957 = l_104095; ({ const Value t245958[] = {listed({add(({ Value t245959 = element(get(q3_104114, NM(83), SITE(156278)), 0.0); add(t245959, (truthy(get(q3_104114, NM(780), SITE(156279))) ? TX(6147) : TX(199))); }), i_104116), Value(({ double t245961 = ({ Value t245960 = get(q3_104114, NM(126), SITE(156280)); (num(t245960) / num(lengthOf(get(q3_104114, NM(1388), SITE(156281)), SITE(156282)))); }); (t245961 / G.MOST17_4908); })), (truthy(get(q3_104114, NM(780), SITE(156285))) ? listed({Value(56.0), get(q3_104114, NM(227), SITE(156283)), Value(56.0)}) : listed({Value(56.0), get(q3_104114, NM(227), SITE(156284)), Value(56.0)})), Value((truthy(get(q3_104114, NM(780), SITE(156287))) ? (equal(get(q3_104114, NM(83), SITE(156286)), TX(1822)) ? 0.06 : 0.8) : 0.0)), Value(0.8), get(q3_104114, NM(111), SITE(156288)), Value((equal(get(q3_104114, NM(83), SITE(156289)), TX(1821)) ? (1.0 / 50.0) : (1.0 / 90.0))), ({ const Value t245962 = L5_104082; ({ const Value t245963[] = {c2_104115}; invoke(t245962, NM(193), SITE(156290), t245963, uint32_t(1)); }); }), Value((equal(get(q3_104114, NM(83), SITE(156291)), TX(1821)) ? 0.5 : 0.95)), Value((truthy(get(q3_104114, NM(780), SITE(156292))) ? 1.3 : 1.6)), Value((equal(get(q3_104114, NM(83), SITE(156293)), TX(1821)) ? 0.0 : 1.0)), q3_104114, ({ const Value t245964 = c2_104115; ({ const Value t245965[] = {Value(function(w17621, "", 1, {}, 2))}; invoke(t245964, NM(16), SITE(156294), t245965, uint32_t(1)); }); })})}; invoke(t245957, NM(2), SITE(156295), t245958, uint32_t(1)); }); });
}
// function 148559
Value w17651(const Call& c) { Globals& G = *now_; (void)c;     Value o_104296 = c[0]; 
return ({ const Value t246301[] = {o_104296, Value(0.84)}; call(G.put5_4941, undefined, t246301, uint32_t(2)); });
}
// bodies 149155
Value w17721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near15_104603 = c[0]; Value far8_104604 = c[1]; Value K2_104605 = c[2]; Value L5_104606 = c[3]; Value lit8_104607 = c[4]; Value O2_104608 = c[5]; Value seen4_104609 = c[6]; Value roofed3_104610 = c[7]; 
Value gl_104611 = get(self, NM(522), SITE(157609)); Value g_104612 = get(gl_104611, NM(127), SITE(157610)); Value sun_104613 = get(get(K2_104605, NM(602), SITE(157611)), NM(575), SITE(157612)); double a2_104615 = Jmax(0.02, std::sin(num(get(sun_104613, NM(605), SITE(157613)))));
(void)({ const Value t247504 = g_104612; ({ const Value t247505[] = {get(g_104612, NM(1825), SITE(157614))}; invoke(t247504, NM(1983), SITE(157615), t247505, uint32_t(1)); }); });
(void)({ const Value t247506 = gl_104611; ({ const Value t247507[] = {TX(1107), made(SHAPE(2426), {Value(0.0), seen4_104609, Value(0.0), listed({Value(({ double t247508 = std::sin(num(get(sun_104613, NM(608), SITE(157616)))); (t247508 * std::cos(num(get(sun_104613, NM(605), SITE(157617))))); })), Value(a2_104615), Value(({ double t247509 = (-std::cos(num(get(sun_104613, NM(608), SITE(157618))))); (t247509 * std::cos(num(get(sun_104613, NM(605), SITE(157619))))); }))}), Value((truthy(roofed3_104610) ? 0.0 : ({ double t247511 = Jmin(1.0, num(get(L5_104606, NM(585), SITE(157620)))); (t247511 * num(({ const Value t247510[] = {Value(std::sin(num(get(sun_104613, NM(605), SITE(157621))))), Value((-0.02)), Value(0.06)}; call(G.ease_267, undefined, t247510, uint32_t(3)); }))); }))), listed({Value(f17722(0.0, L5_104606)), Value(f17722(1.0, L5_104606)), Value(f17722(2.0, L5_104606))}), listed({Value(f17722(3.0, L5_104606)), Value(f17722(4.0, L5_104606)), Value(f17722(5.0, L5_104606))})})}; invoke(t247506, NM(839), SITE(157622), t247507, uint32_t(2)); }); });

{ Value n3_104622 = lengthOf(near15_104603, SITE(157623));
for (; truthy(({ const double t247513 = num(n3_104622); n3_104622 = Value((t247513 - 1.0)); t247513; })); ) {
{
Value q2_104623 = element(near15_104603, n3_104622);
bool on14_104624 = false;
for (Walk t247514(get(q2_104623, NM(663), SITE(157624))); t247514.next();) { Value i_104625 = t247514.now();
if (truthy(({ Value t247516; t247516 = ({ const Value t247517 = i_104625; if (t247517.none()) goto L247515; get(t247517, NM(713), SITE(157625)); }); L247515: t247516; }))) {
{
if (!on14_104624) {
{
(void)({ const Value t247518 = gl_104611; ({ const Value t247519[] = {TX(759), ({ const Value t247520[] = {q2_104623}; call(O2_104608, undefined, t247520, uint32_t(1)); })}; invoke(t247518, NM(76), SITE(157626), t247519, uint32_t(2)); }); });
(void)(on14_104624 = true);
}
}
(void)f17723(i_104625, gl_104611, lit8_104607);
}
}
}
}
} }
Value edge7_104617 = ({ const Value t247521 = near15_104603; ({ const Value t247522[] = {Value(function(w17725, "", 1, {K2_104605, seen4_104609}, 2))}; invoke(t247521, NM(70), SITE(157627), t247522, uint32_t(1)); }); });
if (truthy(lengthOf(edge7_104617, SITE(157628)))) {
{
(void)({ const Value t247523 = gl_104611; ({ const Value t247524[] = {TX(14010), Value(1.0)}; invoke(t247523, NM(76), SITE(157629), t247524, uint32_t(2)); }); });

(void)({ const Value t247525 = g_104612; ({ const Value t247526[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t247525, NM(3653), SITE(157630), t247526, uint32_t(4)); }); });
(void)f17727(edge7_104617, gl_104611, O2_104608, lit8_104607);
(void)({ const Value t247527 = g_104612; ({ const Value t247528[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t247527, NM(3653), SITE(157631), t247528, uint32_t(4)); }); });
(void)({ const Value t247529 = g_104612; ({ const Value t247530[] = {get(g_104612, NM(1825), SITE(157632))}; invoke(t247529, NM(1826), SITE(157633), t247530, uint32_t(1)); }); });
(void)({ const Value t247531 = g_104612; ({ const Value t247532[] = {get(g_104612, NM(3593), SITE(157634))}; invoke(t247531, NM(3594), SITE(157635), t247532, uint32_t(1)); }); });
(void)f17727(edge7_104617, gl_104611, O2_104608, lit8_104607);
(void)({ const Value t247533 = g_104612; ({ const Value t247534[] = {get(g_104612, NM(1825), SITE(157636))}; invoke(t247533, NM(1983), SITE(157637), t247534, uint32_t(1)); }); });
(void)({ const Value t247535 = gl_104611; ({ const Value t247536[] = {TX(14010), Value(0.0)}; invoke(t247535, NM(76), SITE(157638), t247536, uint32_t(2)); }); });
}
}
(void)({ const Value t247537 = gl_104611; ({ const Value t247538[] = {TX(14011), Value(1000000.0)}; invoke(t247537, NM(76), SITE(157639), t247538, uint32_t(2)); }); });
for (Walk t247539(far8_104604); t247539.next();) { Value q2_104631 = t247539.now();
{
(void)({ const Value t247540 = gl_104611; ({ const Value t247541[] = {TX(759), ({ const Value t247542 = self; ({ const Value t247543[] = {q2_104631, get(self, NM(287), SITE(157640))}; invoke(t247542, NM(3661), SITE(157641), t247543, uint32_t(2)); }); })}; invoke(t247540, NM(76), SITE(157642), t247541, uint32_t(2)); }); });
(void)f17723(q2_104631, gl_104611, lit8_104607);
}
}
(void)({ const Value t247544 = g_104612; ({ const Value t247545[] = {get(g_104612, NM(1825), SITE(157643))}; invoke(t247544, NM(1826), SITE(157644), t247545, uint32_t(1)); }); });
return undefined;
}
// size 149745
Value w17782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_105094 = c[0]; 
Value s2_105095 = get(self, NM(103), SITE(158487));
(void)(px3_105094 = Value(Jround(num(px3_105094))));
if (({ Value t248555 = get(s2_105095, NM(4), SITE(158488)); !equal(t248555, px3_105094); })) {
{
(void)({ const Value t248557 = ({ const Value t248556 = px3_105094; set(s2_105095, NM(140), t248556, SITE(158489)); t248556; }); set(s2_105095, NM(4), t248557, SITE(158490)); t248557; });
(void)({ const double t248558 = 1.0; set(s2_105095, NM(550), Value(t248558), SITE(158491)); t248558; });
(void)({ const bool t248559 = true; set(s2_105095, NM(2569), Value(t248559), SITE(158492)); t248559; });
}
}
return undefined;
}
// grain 150954
Value w17870(const Call& c) { (void)c;     Value n3_105690 = c[0]; 
(void)(n3_105690 = Value(Jimul(({ Value t249973 = n3_105690; double(i32(num(t249973)) ^ i32(double(u32(num(n3_105690)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_105690 = Value(Jimul(({ Value t249974 = n3_105690; double(i32(num(t249974)) ^ i32(double(u32(num(n3_105690)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t249975 = n3_105690; double(i32(num(t249975)) ^ i32(double(u32(num(n3_105690)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// act 151906
Value w17939(const Call& c) { (void)c;     Value n3_105994 = c[0]; Value d_105995 = c[1]; 
return made(SHAPE(2453), {TX(14031), n3_105994, d_105995});
}
// crashStep 152175
Value w17965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106100 = c[0]; Value t_106101 = c[1]; 
Value c2_106102 = get(self, NM(2195), SITE(160559)); Value g_106103 = get(self, NM(3448), SITE(160560)); Value old3_106104 = get(c2_106102, NM(174), SITE(160561)); Value h4_106105 = get(c2_106102, NM(203), SITE(160562)); Value ps_106106 = get(self, NM(2039), SITE(160563)); Value k_106107 = get(self, NM(83), SITE(160564)); bool bike3_106108 = equal(k_106107, TX(772));
(void)({ const Value t250995 = c2_106102; const Value t250997 = get(t250995, NM(174), SITE(160565)); const Value t250998 = add(t250997, dt_106100); set(t250995, NM(174), t250998, SITE(160566)); t250998; });
Value u_106109 = get(c2_106102, NM(174), SITE(160567));
(void)({ const Value t251000 = get(({ const Value t250999[] = {c2_106102, u_106109}; call(G.travel_4579, undefined, t250999, uint32_t(2)); }), NM(557), SITE(160568)); set(self, NM(557), t251000, SITE(160569)); t251000; });
if ((!truthy(get(c2_106102, NM(3241), SITE(160570))) && less(u_106109, Value((num(get(c2_106102, NM(790), SITE(160571))) * 0.3)), 1))) {
{
(void)({ const bool t251001 = true; set(c2_106102, NM(3241), Value(t251001), SITE(160572)); t251001; });
(void)({ const Value t251002 = self; ({ const Value t251003[] = {c2_106102}; invoke(t251002, NM(1146), SITE(160573), t251003, uint32_t(1)); }); });
}
}
if (!bike3_106108) {
{
if (less(u_106109, get(c2_106102, NM(104), SITE(160574)), 0)) {
(void)({ const Value t251005 = ({ const Value t251004[] = {c2_106102, u_106109, k_106107, get(self, NM(435), SITE(160575))}; call(G.tail2_4580, undefined, t251004, uint32_t(4)); }); set(ps_106106, NM(882), t251005, SITE(160576)); t251005; });
} else {
if (!truthy(get(c2_106102, NM(993), SITE(160577)))) {
{
(void)({ const bool t251006 = true; set(c2_106102, NM(993), Value(t251006), SITE(160578)); t251006; });
(void)({ const double t251007 = 0.0; set(ps_106106, NM(882), Value(t251007), SITE(160579)); t251007; });
(void)({ const double t251008 = ((-0.9) * Jmin(1.0, num(h4_106105))); set(ps_106106, NM(3759), Value(t251008), SITE(160580)); t251008; });
(void)({ const Value t251009 = ps_106106; const Value t251011 = get(t251009, NM(3760), SITE(160581)); const Value t251012 = add(t251011, Value((0.5 * num(h4_106105)))); set(t251009, NM(3760), t251012, SITE(160582)); t251012; });
{ double n3_106110 = 0.0;
for (; ({ double t251014 = n3_106110; (t251014 < ((6.0 * num(h4_106105)) + 1.0)); }); (n3_106110 = (n3_106110 + 1.0))) {
(void)({ const Value t251015 = self; ({ const Value t251016[] = {Value(5.0), ({ Value t251017 = get(self, NM(321), SITE(160583)); add(t251017, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t251018 = get(self, NM(578), SITE(160584)); add(t251018, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t251015, NM(1018), SITE(160585), t251016, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t251019 = get(c2_106102, NM(3769), SITE(160586)); equal(t251019, ({ 0.0; undefined; })); })) {
(void)({ const Value t251022 = ({ const Value t251020 = self; ({ const Value t251021[] = {get(c2_106102, NM(1991), SITE(160587)), h4_106105}; invoke(t251020, NM(3770), SITE(160588), t251021, uint32_t(2)); }); }); set(c2_106102, NM(3769), t251022, SITE(160589)); t251022; });
}
if (((less(get(c2_106102, NM(3769), SITE(160590)), Value(0.0), 1) && less(old3_106104, get(c2_106102, NM(3769), SITE(160591)), 0)) && less(u_106109, get(c2_106102, NM(3769), SITE(160592)), 3))) {
{
(void)({ const double t251023 = ((-0.42) * Jmin(1.0, num(h4_106105))); set(ps_106106, NM(3759), Value(t251023), SITE(160593)); t251023; });
(void)({ const Value t251024 = ps_106106; const Value t251026 = get(t251024, NM(3760), SITE(160594)); const double t251027 = (num(t251026) - (0.3 * Jmin(1.0, num(h4_106105)))); set(t251024, NM(3760), Value(t251027), SITE(160595)); t251027; });
{ double n3_106111 = 0.0;
for (; ({ double t251029 = n3_106111; (t251029 < ((4.0 * num(h4_106105)) + 1.0)); }); (n3_106111 = (n3_106111 + 1.0))) {
(void)({ const Value t251030 = self; ({ const Value t251031[] = {Value(5.0), ({ Value t251033 = ({ Value t251032 = get(self, NM(321), SITE(160596)); add(t251032, get(g_106103, NM(149), SITE(160597))); }); add(t251033, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t251034 = get(self, NM(578), SITE(160598)); add(t251034, call(G.bi_4564, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t251030, NM(1018), SITE(160599), t251031, uint32_t(6)); }); });
} }
}
}
if (bike3_106108) {
{
(void)({ const double t251038 = (less(u_106109, Value(0.85), 0) ? (({ double t251037 = std::sin((num(({ const Value t251035[] = {Value((num(u_106109) / 0.85))}; call(G.clamp19_5013, undefined, t251035, uint32_t(1)); })) * M_PI)); (t251037 * num(({ const Value t251036[] = {Value((num(h4_106105) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp19_5013, undefined, t251036, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_106106, NM(882), Value(t251038), SITE(160600)); t251038; });
if (truthy(get(c2_106102, NM(2163), SITE(160601)))) {
{
(void)({ const Value t251040 = ({ const Value t251039[] = {Value(((num(u_106109) - 0.75) / 0.45))}; call(G.ease10_5015, undefined, t251039, uint32_t(1)); }); set(c2_106102, NM(2910), t251040, SITE(160602)); t251040; });
if ((less(old3_106104, Value(1.2), 0) && less(u_106109, Value(1.2), 3))) {
{ double n3_106112 = 0.0;
for (; (n3_106112 < 5.0); (n3_106112 = (n3_106112 + 1.0))) {
(void)({ const Value t251042 = self; ({ const Value t251043[] = {Value(5.0), ({ Value t251044 = get(self, NM(321), SITE(160603)); add(t251044, Value((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_4564, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t251042, NM(1018), SITE(160604), t251043, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t251047 = ({ const Value t251046 = ({ const Value t251045 = get(self, NM(3752), SITE(160605)); !truthy(t251045) ? t251045 : Value(less(h4_106105, Value(0.35), 1)); }); !truthy(t251046) ? t251046 : Value(less(u_106109, add(Value(0.12), get(c2_106102, NM(790), SITE(160606))), 1)); }); !truthy(t251047) ? t251047 : Value(equal(k_106107, TX(2743))); }))) {
{
(void)({ const bool t251048 = false; set(self, NM(3752), Value(t251048), SITE(160607)); t251048; });
(void)({ const Value t251054 = ({ const Value t251049 = self; ({ const Value t251050[] = {get(G.BIT_4571, NM(440), SITE(160608)), Value((num(({ Value t251051 = get(self, NM(321), SITE(160609)); add(t251051, get(g_106103, NM(149), SITE(160610))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t251052[] = {Value(1.9), Value(3.0)}; call(G.between4_4565, undefined, t251052, uint32_t(2)); }))) - num(h4_106105))), ({ const Value t251053[] = {Value(0.8), Value(2.0)}; call(G.between4_4565, undefined, t251053, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t251049, NM(3449), SITE(160611), t251050, uint32_t(8)); }); }); set(c2_106102, NM(440), t251054, SITE(160612)); t251054; });
}
}
if (((less(h4_106105, Value(0.25), 1) && less(u_106109, Value(0.7), 1)) && !truthy(({ const Value t251055 = G.AIR_4; ({ const Value t251056[] = {get(self, NM(495), SITE(160613))}; invoke(t251055, NM(84), SITE(160614), t251056, uint32_t(1)); }); })))) {
{
double s2_106113 = ((0.9 * Jmin(1.0, num(h4_106105))) * std::exp(((-(num(u_106109) - 0.7)) * 0.22)));
if ((s2_106113 > 0.06)) {
{ Value n3_106114 = ({ const Value t251058 = self; ({ const Value t251059[] = {Value(0.0), Value((26.0 * s2_106113)), dt_106100}; invoke(t251058, NM(669), SITE(160615), t251059, uint32_t(3)); }); });
for (; truthy(({ const double t251060 = num(n3_106114); n3_106114 = Value((t251060 - 1.0)); t251060; })); ) {
(void)({ const Value t251061 = self; ({ const Value t251062[] = {Value(1.0), ({ Value t251068 = ({ Value t251067 = get(self, NM(321), SITE(160616)); add(t251067, Value((truthy(({ const Value t251065 = G.REAR_5023; ({ const Value t251066[] = {get(self, NM(495), SITE(160622))}; invoke(t251065, NM(84), SITE(160623), t251066, uint32_t(1)); }); })) ? (({ Value t251063 = get(g_106103, NM(166), SITE(160617)); (num(t251063) - num(get(c2_106102, NM(116), SITE(160618)))); }) - 0.4) : ({ Value t251064 = add(get(get(self, NM(186), SITE(160619)), NM(2134), SITE(160620)), Value(0.4)); (num(t251064) - (num(get(c2_106102, NM(116), SITE(160621))) * 0.6)); })))); }); add(t251068, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_106103, NM(227), SITE(160624))) * 0.55)), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t251069[] = {Value(1.2), Value(2.4)}; call(G.between4_4565, undefined, t251069, uint32_t(2)); }), Value((0.5 + s2_106113))}; invoke(t251061, NM(1018), SITE(160625), t251062, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2236), SITE(160626))) && less(get(t_106101, NM(1912), SITE(160627)), Value(4.0), 3)) && less(u_106109, Value((truthy(({ const bool t251072 = less(get(t_106101, NM(1318), SITE(160630)), Value(0.0), 1); t251072 ? Value(t251072) : ({ const Value t251070 = self; ({ const Value t251071[] = {t_106101}; invoke(t251070, NM(3771), SITE(160631), t251071, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_106102, NM(2163), SITE(160629)), Value(0.0)) ? 1.0 : (equal(get(c2_106102, NM(2163), SITE(160628)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t251073 = true; set(self, NM(2236), Value(t251073), SITE(160632)); t251073; });
(void)({ const Value t251074 = self; ({ const Value t251075[] = {TX(13564), t_106101}; invoke(t251074, NM(3223), SITE(160633), t251075, uint32_t(2)); }); });
}
}
return undefined;
}
// T6 153314
Value f18028(Value p_106699, Value ox_106681, Value k_106683, Value y_106682, Box* m3_106692) { 
Value X_106700 = add(ox_106681, Value((num(element(p_106699, 0.0)) * num(k_106683)))); double Y_106701 = (num(y_106682) - (num(element(p_106699, 1.0)) * num(k_106683)));
return listed({({ double t253062 = ({ double t253061 = (num(element(m3_106692->v, 0.0)) * num(X_106700)); (t253061 + (num(element(m3_106692->v, 2.0)) * Y_106701)); }); add(Value(t253062), element(m3_106692->v, 4.0)); }), ({ double t253064 = ({ double t253063 = (num(element(m3_106692->v, 1.0)) * num(X_106700)); (t253063 + (num(element(m3_106692->v, 3.0)) * Y_106701)); }); add(Value(t253064), element(m3_106692->v, 5.0)); })});
}
Value w18028(const Call& c) { (void)c; const Value ox_106681 = c.fn->held_()[0]; const Value k_106683 = c.fn->held_()[1]; const Value y_106682 = c.fn->held_()[2]; Box* m3_106692 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f18028(c[0], ox_106681, k_106683, y_106682, m3_106692)); }
// bits 153452
Value w18045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106775 = c[0]; Value v_106776 = c[1]; Value layer_106777 = c[2]; 
Value B14_106778 = get(self, NM(365), SITE(162445)); Value k_106779 = get(v_106776, NM(152), SITE(162446)); Value y_106780 = get(v_106776, NM(8), SITE(162447));
(void)({ const double t253199 = 1.0; set(x_106775, NM(290), Value(t253199), SITE(162448)); t253199; });
(void)({ const Value t253200 = TX(225); set(x_106775, NM(303), t253200, SITE(162449)); t253200; });
{ double i_106781 = 0.0;
for (; ({ double t253202 = i_106781; less(Value(t253202), lengthOf(B14_106778, SITE(162450)), 0); }); (void)(i_106781 = (i_106781 + 11.0))) {
if (less(element(B14_106778, (i_106781 + 9.0)), Value(0.0), 1)) {
{
Value X_106782 = ({ const Value t253203 = v_106776; ({ const Value t253204[] = {element(B14_106778, i_106781)}; invoke(t253203, NM(477), SITE(162451), t253204, uint32_t(1)); }); }); Value ty_106783 = element(B14_106778, (i_106781 + 8.0));
if (((less(X_106782, Value((-20.0)), 0) || less(X_106782, add(get(v_106776, NM(4), SITE(162452)), Value(20.0)), 1)) || !equal(Value((equal(ty_106783, get(G.BIT_4571, NM(979), SITE(162453))) ? 0.0 : 1.0)), layer_106777))) {
continue;
}
double Y_106784 = (num(y_106780) - (num(element(B14_106778, (i_106781 + 1.0))) * num(k_106779))); double a2_106785 = Jmax(1.0, (num(element(B14_106778, (i_106781 + 6.0))) * num(k_106779))); double b_106786 = Jmax(0.8, (num(element(B14_106778, (i_106781 + 7.0))) * num(k_106779)));
(void)({ const Value t253205 = x_106775; invoke(t253205, NM(35), SITE(162454), nullptr, uint32_t(0)); });
(void)({ const Value t253206 = x_106775; ({ const Value t253207[] = {X_106782, Value(Y_106784)}; invoke(t253206, NM(187), SITE(162455), t253207, uint32_t(2)); }); });
Value T6_106787 = ({ const Value t253208 = get(self, NM(372), SITE(162456)); truthy(t253208) ? t253208 : Value(function(w18046, "", 1, {}, 2)); });
(void)({ const Value t253209 = G.EDGE6_5051; set(x_106775, NM(289), t253209, SITE(162457)); t253209; });
(void)({ const double t253210 = 0.8; set(x_106775, NM(290), Value(t253210), SITE(162458)); t253210; });
(void)({ const Value t253214 = ((((equal(ty_106783, get(G.BIT_4571, NM(3446), SITE(162460))) || equal(ty_106783, get(G.BIT_4571, NM(390), SITE(162461)))) || equal(ty_106783, get(G.BIT_4571, NM(471), SITE(162462)))) || equal(ty_106783, get(G.BIT_4571, NM(3451), SITE(162463)))) ? ({ const Value t253211 = get(self, NM(1223), SITE(162459)); truthy(t253211) ? t253211 : TX(4320); }) : ({ const Value t253212[] = {({ const Value t253213 = element(G.BITCOL_5077, ty_106783); truthy(t253213) ? t253213 : TX(4320); })}; call(T6_106787, undefined, t253212, uint32_t(1)); })); set(x_106775, NM(27), t253214, SITE(162464)); t253214; });
(void)({ const Value t253215 = x_106775; invoke(t253215, NM(119), SITE(162465), nullptr, uint32_t(0)); });
if (((equal(ty_106783, get(G.BIT_4571, NM(440), SITE(162466))) || equal(ty_106783, get(G.BIT_4571, NM(38), SITE(162467)))) || equal(ty_106783, get(G.BIT_4571, NM(150), SITE(162468))))) {
{
Value st6_106789 = element(B14_106778, (i_106781 + 9.0)); Value left_106790 = (equal(st6_106789, Value(2.0)) ? ({ const Value t253216[] = {Value(((2.3 - num(element(B14_106778, (i_106781 + 10.0)))) / 2.3))}; call(G.clamp19_5013, undefined, t253216, uint32_t(1)); }) : Value((equal(st6_106789, Value(3.0)) ? 0.0 : 1.0))); double tilt2_106791 = (equal(st6_106789, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_106790)) * 0.9))); Value q2_106792 = element(B14_106778, (i_106781 + 4.0));
if (less(st6_106789, Value(1.0), 1)) {
{
if (equal(st6_106789, Value(2.0))) {
(void)({ const Value t253217 = x_106775; ({ const Value t253218[] = {Value(0.0), Value((a2_106785 * (1.0 - tilt2_106791)))}; invoke(t253217, NM(187), SITE(162469), t253218, uint32_t(2)); }); });
}
(void)({ const Value t253219 = x_106775; ({ const Value t253220[] = {Value((((std::cos(num(q2_106792)) * 0.5) * (1.0 - tilt2_106791)) * num(left_106790)))}; invoke(t253219, NM(279), SITE(162470), t253220, uint32_t(1)); }); });
}
}
if (equal(ty_106783, get(G.BIT_4571, NM(38), SITE(162471)))) {
{
(void)({ const Value t253221 = x_106775; ({ const Value t253222[] = {Value(1.0), Value(tilt2_106791)}; invoke(t253221, NM(188), SITE(162472), t253222, uint32_t(2)); }); });
(void)f5360(x_106775, Value(0.0), 0.0, a2_106785, (equal(st6_106789, Value(1.0)) ? (-num(q2_106792)) : (num(q2_106792) * 0.15)));
(void)({ const Value t253223 = x_106775; ({ const Value t253224[] = {TX(194)}; invoke(t253223, NM(204), SITE(162473), t253224, uint32_t(1)); }); });
(void)({ const Value t253225 = x_106775; invoke(t253225, NM(291), SITE(162474), nullptr, uint32_t(0)); });
(void)({ const Value t253226 = x_106775; invoke(t253226, NM(40), SITE(162475), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_106783, get(G.BIT_4571, NM(150), SITE(162476)))) {
{
(void)({ const Value t253227 = x_106775; ({ const Value t253228[] = {Value(0.0), Value(0.0), Value(a2_106785), Value((a2_106785 * tilt2_106791)), Value(0.0), Value(0.0), Value(G.TAU63_5008)}; invoke(t253227, NM(324), SITE(162477), t253228, uint32_t(7)); }); });
(void)({ const Value t253230 = ({ const Value t253229[] = {TX(446)}; call(T6_106787, undefined, t253229, uint32_t(1)); }); set(x_106775, NM(27), t253230, SITE(162478)); t253230; });
(void)({ const Value t253231 = x_106775; invoke(t253231, NM(204), SITE(162479), nullptr, uint32_t(0)); });
(void)({ const Value t253232 = x_106775; invoke(t253232, NM(291), SITE(162480), nullptr, uint32_t(0)); });
(void)({ const Value t253233 = x_106775; invoke(t253233, NM(119), SITE(162481), nullptr, uint32_t(0)); });
(void)({ const Value t253235 = ({ const Value t253234[] = {TX(4198)}; call(T6_106787, undefined, t253234, uint32_t(1)); }); set(x_106775, NM(27), t253235, SITE(162482)); t253235; });
(void)({ const Value t253236 = x_106775; ({ const Value t253237[] = {Value(0.66), Value(0.66)}; invoke(t253236, NM(188), SITE(162483), t253237, uint32_t(2)); }); });
}
}
(void)({ const Value t253238 = x_106775; ({ const Value t253239[] = {Value(0.0), Value(0.0), Value(a2_106785), Value((a2_106785 * tilt2_106791)), Value(0.0), Value(0.0), Value(G.TAU63_5008)}; invoke(t253238, NM(324), SITE(162484), t253239, uint32_t(7)); }); });
(void)({ const Value t253240 = x_106775; invoke(t253240, NM(204), SITE(162485), nullptr, uint32_t(0)); });
(void)({ const Value t253241 = x_106775; invoke(t253241, NM(291), SITE(162486), nullptr, uint32_t(0)); });
(void)({ const Value t253242 = x_106775; invoke(t253242, NM(119), SITE(162487), nullptr, uint32_t(0)); });
{ double n3_106793 = 0.0;
for (; (n3_106793 < 5.0); (n3_106793 = (n3_106793 + 1.0))) {
{
double e_106794 = ({ double t253245 = (equal(st6_106789, Value(1.0)) ? (-num(q2_106792)) : (num(q2_106792) * 0.15)); (t253245 + (({ double t253244 = n3_106793; (t253244 * G.TAU63_5008); }) / 5.0)); });
(void)({ const Value t253246 = x_106775; ({ const Value t253247[] = {Value(0.0), Value(0.0)}; invoke(t253246, NM(326), SITE(162488), t253247, uint32_t(2)); }); });
(void)({ const Value t253248 = x_106775; ({ const Value t253249[] = {Value(((std::cos(e_106794) * a2_106785) * 0.8)), Value((((std::sin(e_106794) * a2_106785) * 0.8) * tilt2_106791))}; invoke(t253248, NM(276), SITE(162489), t253249, uint32_t(2)); }); });
}
} }
(void)({ const double t253250 = 0.7; set(x_106775, NM(30), Value(t253250), SITE(162490)); t253250; });
(void)({ const Value t253251 = x_106775; invoke(t253251, NM(291), SITE(162491), nullptr, uint32_t(0)); });
(void)({ const Value t253252 = x_106775; invoke(t253252, NM(40), SITE(162492), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t253253 = x_106775; ({ const Value t253254[] = {Value((-num(element(B14_106778, (i_106781 + 4.0)))))}; invoke(t253253, NM(279), SITE(162493), t253254, uint32_t(1)); }); });
if (equal(ty_106783, get(G.BIT_4571, NM(979), SITE(162494)))) {
{
(void)({ const Value t253255 = x_106775; ({ const Value t253256[] = {Value(0.0), Value(0.0), Value(a2_106785), Value(0.0), Value(G.TAU63_5008)}; invoke(t253255, NM(275), SITE(162495), t253256, uint32_t(5)); }); });
(void)({ const Value t253257 = x_106775; ({ const Value t253258[] = {Value((a2_106785 * 0.55)), Value(0.0)}; invoke(t253257, NM(326), SITE(162496), t253258, uint32_t(2)); }); });
(void)({ const Value t253259 = x_106775; ({ const Value t253260[] = {Value(0.0), Value(0.0), Value((a2_106785 * 0.55)), Value(0.0), Value(G.TAU63_5008)}; invoke(t253259, NM(275), SITE(162497), t253260, uint32_t(5)); }); });
}
} else {
if (equal(ty_106783, get(G.BIT_4571, NM(228), SITE(162498)))) {
{
(void)({ const Value t253261 = x_106775; ({ const Value t253262[] = {Value((-a2_106785)), Value(0.0)}; invoke(t253261, NM(326), SITE(162499), t253262, uint32_t(2)); }); });
(void)({ const Value t253263 = x_106775; ({ const Value t253264[] = {Value((a2_106785 * 0.4)), Value((-b_106786))}; invoke(t253263, NM(276), SITE(162500), t253264, uint32_t(2)); }); });
(void)({ const Value t253265 = x_106775; ({ const Value t253266[] = {Value(a2_106785), Value((b_106786 * 0.6))}; invoke(t253265, NM(276), SITE(162501), t253266, uint32_t(2)); }); });
(void)({ const Value t253267 = x_106775; invoke(t253267, NM(277), SITE(162502), nullptr, uint32_t(0)); });
(void)({ const Value t253268 = TX(14064); set(x_106775, NM(289), t253268, SITE(162503)); t253268; });
(void)({ const double t253269 = 0.5; set(x_106775, NM(290), Value(t253269), SITE(162504)); t253269; });
}
} else {
if (equal(ty_106783, get(G.BIT_4571, NM(3446), SITE(162505)))) {
{
(void)({ const Value t253270 = x_106775; ({ const Value t253271[] = {Value((-a2_106785)), Value((-b_106786))}; invoke(t253270, NM(326), SITE(162506), t253271, uint32_t(2)); }); });
(void)({ const Value t253272 = x_106775; ({ const Value t253273[] = {Value((a2_106785 * 0.5)), Value(((-b_106786) * 0.7))}; invoke(t253272, NM(276), SITE(162507), t253273, uint32_t(2)); }); });
(void)({ const Value t253274 = x_106775; ({ const Value t253275[] = {Value(a2_106785), Value((b_106786 * 0.4))}; invoke(t253274, NM(276), SITE(162508), t253275, uint32_t(2)); }); });
(void)({ const Value t253276 = x_106775; ({ const Value t253277[] = {Value(((-a2_106785) * 0.4)), Value(b_106786)}; invoke(t253276, NM(276), SITE(162509), t253277, uint32_t(2)); }); });
(void)({ const Value t253278 = x_106775; invoke(t253278, NM(277), SITE(162510), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_106783, get(G.BIT_4571, NM(945), SITE(162511)))) {
{
(void)({ const Value t253279 = x_106775; ({ const Value t253280[] = {Value(((-a2_106785) * 0.5)), Value(0.0), Value((a2_106785 * 0.16)), Value(0.0), Value(G.TAU63_5008)}; invoke(t253279, NM(275), SITE(162512), t253280, uint32_t(5)); }); });
(void)({ const Value t253281 = x_106775; ({ const Value t253282[] = {Value(((-a2_106785) * 0.34)), Value(0.0)}; invoke(t253281, NM(326), SITE(162513), t253282, uint32_t(2)); }); });
(void)({ const Value t253283 = x_106775; ({ const Value t253284[] = {Value((a2_106785 * 0.3)), Value(0.0)}; invoke(t253283, NM(276), SITE(162514), t253284, uint32_t(2)); }); });
(void)({ const Value t253285 = x_106775; ({ const Value t253286[] = {Value(((a2_106785 * 0.52) + ((a2_106785 * 0.24) * std::cos((-0.8))))), Value(((a2_106785 * 0.24) * std::sin((-0.8))))}; invoke(t253285, NM(326), SITE(162515), t253286, uint32_t(2)); }); });
(void)({ const Value t253287 = x_106775; ({ const Value t253288[] = {Value((a2_106785 * 0.52)), Value(0.0), Value((a2_106785 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t253287, NM(275), SITE(162516), t253288, uint32_t(6)); }); });
}
} else {
if (equal(ty_106783, get(G.BIT_4571, NM(3766), SITE(162517)))) {
{
(void)({ const Value t253289 = x_106775; ({ const Value t253290[] = {Value(((-a2_106785) * 0.5)), Value(((-b_106786) * 0.5)), Value(a2_106785), Value(b_106786)}; invoke(t253289, NM(120), SITE(162518), t253290, uint32_t(4)); }); });
(void)({ const Value t253291 = x_106775; ({ const Value t253292[] = {Value(((-a2_106785) * 0.5)), Value(((-b_106786) * 0.2))}; invoke(t253291, NM(326), SITE(162519), t253292, uint32_t(2)); }); });
(void)({ const Value t253293 = x_106775; ({ const Value t253294[] = {Value((a2_106785 * 0.5)), Value(((-b_106786) * 0.2))}; invoke(t253293, NM(276), SITE(162520), t253294, uint32_t(2)); }); });
}
} else {
if (equal(ty_106783, get(G.BIT_4571, NM(3451), SITE(162521)))) {
{
(void)({ const Value t253295 = x_106775; ({ const Value t253296[] = {Value(((-a2_106785) * 0.5)), Value((b_106786 * 0.5))}; invoke(t253295, NM(326), SITE(162522), t253296, uint32_t(2)); }); });
(void)({ const Value t253297 = x_106775; ({ const Value t253298[] = {Value(0.0), Value(((-b_106786) * 1.4)), Value((a2_106785 * 0.5)), Value((b_106786 * 0.5))}; invoke(t253297, NM(327), SITE(162523), t253298, uint32_t(4)); }); });
(void)({ const Value t253299 = x_106775; ({ const Value t253300[] = {Value(0.0), Value(((-b_106786) * 0.3)), Value(((-a2_106785) * 0.5)), Value((b_106786 * 0.5))}; invoke(t253299, NM(327), SITE(162524), t253300, uint32_t(4)); }); });
}
} else {
if (equal(ty_106783, get(G.BIT_4571, NM(471), SITE(162525)))) {
{
(void)({ const Value t253301 = x_106775; ({ const Value t253302[] = {Value(((-a2_106785) * 0.5)), Value(((-b_106786) * 0.5))}; invoke(t253301, NM(326), SITE(162526), t253302, uint32_t(2)); }); });
(void)({ const Value t253303 = x_106775; ({ const Value t253304[] = {Value((a2_106785 * 0.5)), Value(((-b_106786) * 0.05))}; invoke(t253303, NM(276), SITE(162527), t253304, uint32_t(2)); }); });
(void)({ const Value t253305 = x_106775; ({ const Value t253306[] = {Value((a2_106785 * 0.5)), Value((b_106786 * 0.2))}; invoke(t253305, NM(276), SITE(162528), t253306, uint32_t(2)); }); });
(void)({ const Value t253307 = x_106775; ({ const Value t253308[] = {Value(((-a2_106785) * 0.5)), Value((b_106786 * 0.5))}; invoke(t253307, NM(276), SITE(162529), t253308, uint32_t(2)); }); });
(void)({ const Value t253309 = x_106775; invoke(t253309, NM(277), SITE(162530), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_106783, get(G.BIT_4571, NM(1529), SITE(162531)))) {
{
(void)({ const Value t253310 = x_106775; ({ const Value t253311[] = {Value(((-a2_106785) * 0.5)), Value(0.0)}; invoke(t253310, NM(326), SITE(162532), t253311, uint32_t(2)); }); });
(void)({ const Value t253312 = x_106775; ({ const Value t253313[] = {Value(0.0), Value((-b_106786)), Value((a2_106785 * 0.5)), Value(((-b_106786) * 0.3))}; invoke(t253312, NM(327), SITE(162533), t253313, uint32_t(4)); }); });
(void)({ const Value t253314 = x_106775; ({ const Value t253315[] = {Value((a2_106785 * 0.42)), Value((b_106786 * 0.3))}; invoke(t253314, NM(276), SITE(162534), t253315, uint32_t(2)); }); });
(void)({ const Value t253316 = x_106775; ({ const Value t253317[] = {Value(0.0), Value((b_106786 * 0.5)), Value(((-a2_106785) * 0.5)), Value(0.0)}; invoke(t253316, NM(327), SITE(162535), t253317, uint32_t(4)); }); });
}
} else {
if (equal(ty_106783, get(G.BIT_4571, NM(1266), SITE(162536)))) {
{
(void)({ Value t253318 = element(B14_106778, (i_106781 + 4.0)); double t253319 = i_106781; f5357(x_106775, a2_106785, b_106786, t253318, t253319, k_106779, T6_106787, get(self, NM(1303), SITE(162537))); });
(void)({ const Value t253320 = x_106775; invoke(t253320, NM(40), SITE(162538), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_106783, get(G.BIT_4571, NM(3767), SITE(162539)))) {
{
(void)({ const Value t253321 = x_106775; ({ const Value t253322[] = {Value(((-a2_106785) * 0.5)), Value(0.0)}; invoke(t253321, NM(326), SITE(162540), t253322, uint32_t(2)); }); });
(void)({ const Value t253323 = x_106775; ({ const Value t253324[] = {Value(((-a2_106785) * 0.1)), Value(((-a2_106785) * 0.3)), Value((a2_106785 * 0.1)), Value(0.0)}; invoke(t253323, NM(327), SITE(162541), t253324, uint32_t(4)); }); });
(void)({ const Value t253325 = x_106775; ({ const Value t253326[] = {Value((a2_106785 * 0.3)), Value((a2_106785 * 0.2)), Value((a2_106785 * 0.5)), Value(((-a2_106785) * 0.05))}; invoke(t253325, NM(327), SITE(162542), t253326, uint32_t(4)); }); });
(void)({ const Value t253327 = TX(225); set(x_106775, NM(325), t253327, SITE(162543)); t253327; });
(void)({ const double t253328 = 1.4; set(x_106775, NM(290), Value(t253328), SITE(162544)); t253328; });
(void)({ const Value t253330 = ({ const Value t253329[] = {TX(1837)}; call(T6_106787, undefined, t253329, uint32_t(1)); }); set(x_106775, NM(289), t253330, SITE(162545)); t253330; });
(void)({ const Value t253331 = x_106775; invoke(t253331, NM(291), SITE(162546), nullptr, uint32_t(0)); });
(void)({ const Value t253332 = x_106775; invoke(t253332, NM(40), SITE(162547), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t253333 = x_106775; ({ const Value t253334[] = {Value(((-a2_106785) * 0.5)), Value(((-b_106786) * 0.5)), Value(a2_106785), Value(b_106786)}; invoke(t253333, NM(120), SITE(162548), t253334, uint32_t(4)); }); });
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
(void)({ const Value t253335 = x_106775; invoke(t253335, NM(204), SITE(162549), nullptr, uint32_t(0)); });
(void)({ const Value t253336 = x_106775; invoke(t253336, NM(291), SITE(162550), nullptr, uint32_t(0)); });
(void)({ const Value t253337 = x_106775; invoke(t253337, NM(40), SITE(162551), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// stop 154101
Value w18081(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107098 = get(self, NM(767), SITE(163303));
return Value((num(({ Value t254183 = get(f3_107098, NM(166), SITE(163304)); add(t254183, ({ const Value t254182 = ({ Value t254180; t254180 = ({ const Value t254181 = get(self, NM(196), SITE(163305)); if (t254181.none()) goto L254179; get(t254181, NM(127), SITE(163306)); }); L254179: t254180; }); truthy(t254182) ? t254182 : Value(0.0); })); })) - 0.1));
}
// floor 154585
Value w18123(const Call& c) { (void)c;   const Value foot8_107371 = c.fn->held_()[0]; const Value box11_107369 = c.fn->held_()[1];  Value a2_107378 = c[0]; Value b_107379 = c[1]; 
return Value(((less(b_107379, Value(0.06), 0) || less(a2_107378, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t254747 = add(foot8_107371, Value(2.0)); (num(t254747) / num(get(box11_107369, NM(140), SITE(163811)))); }))));
}
// pour 154645
Value w18136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107429 = c[0]; 
Value A3_107430 = get(self, NM(1502), SITE(163875)); Value K2_107431 = get(A3_107430, NM(1195), SITE(163876)); Value L5_107432 = ({ Value t254826; t254826 = ({ const Value t254827 = K2_107431; if (t254827.none()) goto L254825; get(t254827, NM(207), SITE(163877)); }); L254825: t254826; });
double k_107433 = 0.0;
if (truthy(({ const bool t254831 = less(({ Value t254829; t254829 = ({ const Value t254830 = L5_107432; if (t254830.none()) goto L254828; get(t254830, NM(65), SITE(163878)); }); L254828: t254829; }), Value(0.25), 1); !t254831 ? Value(t254831) : get(A3_107430, NM(1822), SITE(163879)); }))) {
{
Value f3_107434 = get(A3_107430, NM(1822), SITE(163880)); Value n3_107435 = ({ const Value t254832[] = {Value(((num(get(L5_107432, NM(65), SITE(163881))) - 0.25) / 0.4))}; call(G.clamp21_5101, undefined, t254832, uint32_t(1)); });
for (Walk t254833(({ const Value t254834 = get(A3_107430, NM(726), SITE(163882)); truthy(t254834) ? t254834 : Value(array()); })); t254833.next();) { Value l_107436 = t254833.now();
{
double d_107437 = ({ double t254837 = ({ Value t254835 = element(l_107436, 0.0); (num(t254835) * num(element(f3_107434, 0.0))); }); (t254837 + ({ Value t254836 = element(l_107436, 2.0); (num(t254836) * num(element(f3_107434, 2.0))); })); }); double e_107438 = ({ Value t254838 = element(l_107436, 0.0); Jhypot(num(t254838), num(element(l_107436, 2.0))); }); double h4_107439 = Jmax(1.0, num(element(l_107436, 1.0)));
if (((d_107437 < (-6.0)) || (e_107438 > 60.0))) {
continue;
}
Value in__107440 = ({ const Value t254839[] = {Value((((d_107437 / h4_107439) - 1.5) / 1.2))}; call(G.clamp21_5101, undefined, t254839, uint32_t(1)); }); double side8_107441 = (num(({ const Value t254840[] = {Value((1.0 - (std::fabs(d_107437) / 7.0)))}; call(G.clamp21_5101, undefined, t254840, uint32_t(1)); })) * 0.35);
(void)(k_107433 = ({ double t254841 = k_107433; (t254841 + (((num(element(l_107436, 3.0)) * Jmax(num(in__107440), side8_107441)) * 120.0) / (((e_107438 * e_107438) + (h4_107439 * h4_107439)) + 60.0))); }));
}
}
if (!truthy(get(K2_107431, NM(503), SITE(163883)))) {
{
for (Walk t254842(get(get(A3_107430, NM(1186), SITE(163884)), NM(117), SITE(163885))); t254842.next();) { Value q2_107442 = t254842.now();
if (((((equal(get(q2_107442, NM(126), SITE(163886)), Value(0.0)) && less(({ Value t254844; t254844 = ({ const Value t254845 = get(q2_107442, NM(171), SITE(163887)); if (t254845.none()) goto L254843; get(t254845, NM(370), SITE(163888)); }); L254843: t254844; }), Value(0.0), 0)) && less(get(q2_107442, NM(563), SITE(163889)), Value(0.1), 1)) && less(get(q2_107442, NM(550), SITE(163890)), Value(1.0), 1)) && less(get(q2_107442, NM(550), SITE(163891)), Value(70.0), 0))) {
(void)(k_107433 = ({ double t254849 = k_107433; (t254849 + ({ double t254848 = ({ double t254846 = (0.5 * num(get(q2_107442, NM(563), SITE(163892)))); (t254846 * (1.0 - (num(get(q2_107442, NM(550), SITE(163893))) / 70.0))); }); (t254848 * num(({ const Value t254847[] = {Value((num(get(q2_107442, NM(550), SITE(163894))) / 6.0))}; call(G.clamp21_5101, undefined, t254847, uint32_t(1)); }))); })); }));
}
}
}
}
(void)(k_107433 = (num(n3_107435) * Jmin(1.0, k_107433)));
}
}
return ({ const Value t254855 = ({ Value t254854 = ({ const Value t254850 = get(self, NM(2306), SITE(163895)); truthy(t254850) ? t254850 : Value(0.0); }); add(t254854, Value(({ double t254853 = ({ double t254852 = k_107433; (t254852 - num(({ const Value t254851 = get(self, NM(2306), SITE(163896)); truthy(t254851) ? t254851 : Value(0.0); }))); }); (t254853 * Jmin(1.0, (num(dt_107429) * 14.0))); }))); }); set(self, NM(2306), t254855, SITE(163897)); t254855; });
}
// th 155567
Value w18195(const Call& c) { (void)c;     Value n3_107848 = c[0]; 
return (!equal(Value(kindOf(n3_107848)), TX(1960)) ? n3_107848 : (less(n3_107848, Value(1000.0), 3) ? ({ const Value t256428 = Value(toStr(n3_107848)); ({ const Value t256429[] = {regex(TX(14122), "g"), TX(14123)}; invoke(t256428, NM(1654), SITE(165544), t256429, uint32_t(2)); }); }) : Value(toStr(n3_107848))));
}
// hasPace 157186
Value w18374(const Call& c) { Globals& G = *now_; (void)c;     Value i_108352 = c[0]; 
return Value((!!truthy(element(G.PACE5_5221, i_108352)) && !!truthy(({ const Value t258036[] = {i_108352}; call(G.carOf_5242, undefined, t258036, uint32_t(1)); }))));
}
// highY 157460
Value w18401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108441 = c[0]; 
return Value((({ Value t258254 = element(get(get(self, NM(1556), SITE(167270)), NM(12), SITE(167271)), k_108441); (num(t258254) - (num(get(self, NM(4), SITE(167272))) / 2.0)); }) - 0.1));
}
// changed 158000
Value w18440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t258978 = false; set(self, NM(1892), Value(t258978), SITE(167987)); t258978; });
if (truthy(get(self, NM(1891), SITE(167988)))) {
(void)({ const Value t258979 = self; ({ const Value t258980[] = {Value(false)}; invoke(t258979, NM(2526), SITE(167989), t258980, uint32_t(1)); }); });
}
return undefined;
}
// headStart 158081
Value w18449(const Call& c) { (void)c;     Value host5_108755 = c[0]; Value guest_108756 = c[1]; 
return ((less(host5_108755, Value(0.0), 1) && less(guest_108756, Value(0.0), 1)) ? ({ const Value t259049 = listed({Value(Jmax(0.0, (num(guest_108756) - num(host5_108755)))), Value(Jmax(0.0, (num(host5_108755) - num(guest_108756))))}); ({ const Value t259050[] = {Value(function(w18450, "", 1, {}, 2))}; invoke(t259049, NM(16), SITE(168089), t259050, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}));
}
// fixed 158125
Value w18458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108762 = c[0]; 
return ({ const Value t259090 = ({ const Value t259087 = get(self, NM(760), SITE(168124)); !truthy(t259087) ? t259087 : Value(!truthy(get(get(self, NM(1392), SITE(168125)), NM(3933), SITE(168126)))); }); !truthy(t259090) ? t259090 : ({ const Value t259088 = listed({TX(2638), TX(5043), TX(3654)}); ({ const Value t259089[] = {k_108762}; invoke(t259088, NM(443), SITE(168127), t259089, uint32_t(1)); }); }); });
}
// typed 158201
Value w18463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_108777 = c[0]; 
Value n3_108778 = get(self, NM(1392), SITE(168216));
if (((!truthy(n3_108778) || !equal(get(self, NM(2526), SITE(168217)), TX(14299))) || less(lengthOf(({ const Value t259161 = s2_108777; ({ const Value t259162[] = {regex(TX(14304), "g"), TX(2)}; invoke(t259161, NM(1654), SITE(168218), t259162, uint32_t(2)); }); }), SITE(168219)), Value(4.0), 0))) {
return Value(false);
}
(void)({ const Value t259163 = TX(2); set(self, NM(3941), t259163, SITE(168220)); t259163; });
if (truthy(({ const Value t259164 = n3_108778; ({ const Value t259165[] = {s2_108777}; invoke(t259164, NM(17), SITE(168221), t259165, uint32_t(1)); }); }))) {
return Value(true);
}
(void)({ const Value t259166 = get(self, NM(60), SITE(168222)); ({ const Value t259167[] = {TX(14305), TX(5301), Value(3000.0)}; invoke(t259166, NM(1173), SITE(168223), t259167, uint32_t(3)); }); });
return Value(false);
}
// function 159634
Value w18725(const Call& c) { Globals& G = *now_; (void)c;     Value e_109361 = c[0]; 
return Value((({ double t261921 = ({ Value t261918 = ({ const Value t261915[] = {e_109361, TX(14464), TX(622), TX(14462), TX(2213), TX(14463)}; call(G.at16_5324, undefined, t261915, uint32_t(6)); }); (num(t261918) * num(({ const Value t261916 = e_109361; ({ const Value t261917[] = {Value((-2.0)), Value(3.0)}; invoke(t261916, NM(651), SITE(170601), t261917, uint32_t(2)); }); }))); }); (t261921 * num(({ const Value t261919 = e_109361; ({ const Value t261920[] = {Value(112.0), Value(206.0)}; invoke(t261919, NM(678), SITE(170602), t261920, uint32_t(2)); }); }))); }) * 1.1));
}
// function 159703
Value w18791(const Call& c) { Globals& G = *now_; (void)c;     Value e_109427 = c[0]; 
return Value((({ double t262436 = ({ Value t262435 = ({ const Value t262433 = get(e_109427, NM(1743), SITE(170831)); truthy(t262433) ? t262433 : ({ const Value t262432[] = {e_109427, TX(2213)}; call(G.at16_5324, undefined, t262432, uint32_t(2)); }); }); (num(t262435) * num(({ const Value t262434[] = {get(e_109427, NM(578), SITE(170832)), Value(1.0), Value(4.0)}; call(G.up3_5322, undefined, t262434, uint32_t(3)); }))); }); (t262436 * double(less(get(e_109427, NM(490), SITE(170833)), Value((-2.0)), 1))); }) * 0.9));
}
// function 159802
Value w18831(const Call& c) { (void)c;     Value e_109475 = c[0]; 
return Value((({ double t262539 = ({ Value t262536 = ({ const Value t262532 = e_109475; ({ const Value t262533[] = {TX(2054), TX(179), TX(492), TX(14434)}; invoke(t262532, NM(81), SITE(170877), t262533, uint32_t(4)); }); }); (num(t262536) * num(({ const Value t262534 = e_109475; ({ const Value t262535[] = {Value((-2.0)), Value(3.0)}; invoke(t262534, NM(651), SITE(170878), t262535, uint32_t(2)); }); }))); }); (t262539 * num(add(({ const Value t262537 = e_109475; ({ const Value t262538[] = {Value(20.0), Value(170.0)}; invoke(t262537, NM(678), SITE(170879), t262538, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 159835
Value w18863(const Call& c) { (void)c;     Value e_109507 = c[0]; 
return Value(({ double t262792 = ({ double t262791 = ({ Value t262788 = ({ const Value t262786 = e_109507; ({ const Value t262787[] = {TX(14440), TX(636)}; invoke(t262786, NM(81), SITE(171011), t262787, uint32_t(2)); }); }); (num(t262788) * (equal(get(e_109507, NM(650), SITE(171012)), TX(14445)) ? 0.4 : 1.0)); }); (t262791 * num(({ const Value t262789 = e_109507; ({ const Value t262790[] = {Value((-2.0)), Value(3.0)}; invoke(t262789, NM(651), SITE(171013), t262790, uint32_t(2)); }); }))); }); (t262792 * (truthy(get(e_109507, NM(1885), SITE(171014))) ? 0.4 : 1.2)); }));
}
// function 159866
Value w18892(const Call& c) { (void)c;     Value e_109536 = c[0]; 
return Value((({ Value t262978 = ({ Value t262974 = get(e_109536, NM(607), SITE(171109)); add(t262974, Value((0.5 * num(get(e_109536, NM(4061), SITE(171110)))))); }); (num(t262978) * num(({ Value t262977 = ({ const Value t262975 = e_109536; ({ const Value t262976[] = {TX(24), TX(2100)}; invoke(t262975, NM(81), SITE(171111), t262976, uint32_t(2)); }); }); add(t262977, Value((0.5 * double(equal(get(e_109536, NM(650), SITE(171112)), TX(14454)))))); }))); }) * 0.55));
}
// function 159924
Value w18947(const Call& c) { (void)c;     Value e_109591 = c[0]; 
return Value((({ double t263357 = ({ double t263356 = ({ Value t263353 = ({ const Value t263349 = e_109591; ({ const Value t263350[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t263349, NM(678), SITE(171324), t263350, uint32_t(3)); }); }); (num(t263353) * num(add(({ const Value t263351 = e_109591; ({ const Value t263352[] = {Value((-5.0)), Value(1.0)}; invoke(t263351, NM(651), SITE(171325), t263352, uint32_t(2)); }); }), Value(0.1)))); }); (t263356 * num(({ const Value t263354 = e_109591; ({ const Value t263355[] = {TX(14439)}; invoke(t263354, NM(81), SITE(171326), t263355, uint32_t(1)); }); }))); }); (t263357 * double((less(get(e_109591, NM(140), SITE(171327)), Value(2300.0), 0) && less(get(e_109591, NM(140), SITE(171328)), Value(900.0), 1)))); }) * 0.9));
}
// sense 159981
Value w18974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109621 = c[0]; 
const Value t263555 = o_109621; needObject(t263555); Value land2_109622 = get(t263555, NM(104), SITE(171463)); Value t263556 = get(t263555, NM(756), SITE(171464)); if (t263556.undef()) t263556 = Value(object()); Value a2_109623 = t263556; Value t263557 = get(t263555, NM(488), SITE(171465)); if (t263557.undef()) t263557 = Value(12.0); Value hour_109624 = t263557; Value t263558 = get(t263555, NM(576), SITE(171466)); if (t263558.undef()) t263558 = Value(160.0); Value day17_109625 = t263558; Value t263559 = get(t263555, NM(678), SITE(171467)); if (t263559.undef()) t263559 = Value(2026.0); Value year_109626 = t263559; Value region2_109627 = (truthy(({ const Value t263564 = get(a2_109623, NM(650), SITE(171469)); !truthy(t263564) ? t263564 : Value(({ Value t263563 = ({ Value t263561; t263561 = ({ const Value t263562 = element(G.TAG_5346, land2_109622); if (t263562.none()) goto L263560; element(t263562, get(a2_109623, NM(650), SITE(171470))); }); L263560: t263561; }); !equal(t263563, ({ 0.0; undefined; })); })); })) ? get(a2_109623, NM(650), SITE(171468)) : element(G.HOME6_5347, land2_109622)); Value h4_109628 = ({ const Value t263565 = get(a2_109623, NM(42), SITE(171471)); !t263565.none() ? t263565 : Value(300.0); }); Value tags_109629 = ({ const Value t263566[] = {({ const Value t263571 = ({ const Value t263570 = ({ Value t263568; t263568 = ({ const Value t263569 = element(G.TAG_5346, land2_109622); if (t263569.none()) goto L263567; element(t263569, region2_109627); }); L263567: t263568; }); truthy(t263570) ? t263570 : TX(2); }); ({ const Value t263572[] = {TX(67)}; invoke(t263571, NM(20), SITE(171472), t263572, uint32_t(1)); }); })}; construct(global(NM(306), SITE(171473)), t263566, uint32_t(1)); });
if ((equal(land2_109622, TX(56)) || (equal(region2_109627, TX(622)) && equal(land2_109622, TX(49))))) {
{
if (less(h4_109628, Value(1950.0), 1)) {
(void)({ const Value t263573 = tags_109629; ({ const Value t263574[] = {TX(2054)}; invoke(t263573, NM(115), SITE(171474), t263574, uint32_t(1)); }); });
}
if (less(h4_109628, Value(1300.0), 0)) {
(void)({ const Value t263575 = tags_109629; ({ const Value t263576[] = {TX(14439)}; invoke(t263575, NM(115), SITE(171475), t263576, uint32_t(1)); }); });
}
if (less(h4_109628, Value(2300.0), 1)) {
(void)({ const Value t263577 = tags_109629; ({ const Value t263578[] = {TX(179)}; invoke(t263577, NM(115), SITE(171476), t263578, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t263581 = get(a2_109623, NM(487), SITE(171477)); !truthy(t263581) ? t263581 : Value(!truthy(({ const Value t263579 = tags_109629; ({ const Value t263580[] = {TX(492)}; invoke(t263579, NM(84), SITE(171478), t263580, uint32_t(1)); }); }))); }))) {
(void)({ const Value t263582 = tags_109629; ({ const Value t263583[] = {TX(492)}; invoke(t263582, NM(307), SITE(171479), t263583, uint32_t(1)); }); });
}
double doy_109630 = (Jmod((Jmod((num(add(day17_109625, Value(std::floor((num(hour_109624) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_109631 = Jmod((Jmod(num(hour_109624), 24.0) + 24.0), 24.0); Value sun_109632 = ({ const Value t263590 = get(o_109621, NM(575), SITE(171480)); !t263590.none() ? t263590 : Value((truthy(({ Value t263588; t263588 = ({ const Value t263589 = get(o_109621, NM(500), SITE(171486)); if (t263589.none()) goto L263587; get(t263589, NM(602), SITE(171487)); }); L263587: t263588; })) ? ({ Value t263586 = get(get(({ const Value t263584 = get(o_109621, NM(500), SITE(171481)); ({ const Value t263585[] = {hour_109624}; invoke(t263584, NM(602), SITE(171482), t263585, uint32_t(1)); }); }), NM(575), SITE(171483)), NM(605), SITE(171484)); (num(t263586) * G.DEG2_5345); }) : (less(get(o_109621, NM(65), SITE(171485)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_109633 = (truthy(get(o_109621, NM(585), SITE(171488))) ? (hr_109631 < 12.5) : (hr_109631 < 12.8)); Value rain2_109634 = ({ const Value t263591[] = {((({ Value t263595 = get(a2_109623, NM(757), SITE(171492)); !equal(t263595, ({ 0.0; undefined; })); }) && !truthy(get(a2_109623, NM(720), SITE(171493)))) ? ({ const Value t263592 = get(a2_109623, NM(489), SITE(171489)); !t263592.none() ? t263592 : Value(0.0); }) : ({ const Value t263594 = ({ const Value t263593 = get(a2_109623, NM(489), SITE(171490)); !t263593.none() ? t263593 : get(o_109621, NM(489), SITE(171491)); }); !t263594.none() ? t263594 : Value(0.0); }))}; call(G.lim4_5343, undefined, t263591, uint32_t(1)); });
if (less(rain2_109634, Value(0.08), 1)) {
{
(void)({ const Value t263596 = get(self, NM(174), SITE(171494)); set(self, NM(3479), t263596, SITE(171495)); t263596; });
(void)({ const bool t263597 = true; set(self, NM(4066), Value(t263597), SITE(171496)); t263597; });
}
}
Value S44_109635 = self; Value dayly_109636 = ({ const Value t263598[] = {sun_109632, Value((-3.0)), Value(6.0)}; call(G.up4_5344, undefined, t263598, uint32_t(3)); }); Value E2_109637 = made(SHAPE(2583), {land2_109622, region2_109627, tags_109629, Value(doy_109630), Value(hr_109631), sun_109632, Value((am_109633 ? 1.0 : 0.0)), Value((less(sun_109632, Value(38.0), 1) || (((hr_109631 > 11.0) && (hr_109631 < 15.5)) && less(sun_109632, Value(12.0), 1)))), h4_109628, ({ const Value t263600 = ({ const Value t263599 = get(a2_109623, NM(490), SITE(171497)); !t263599.none() ? t263599 : get(o_109621, NM(490), SITE(171498)); }); !t263600.none() ? t263600 : Value(15.0); }), (less(get(a2_109623, NM(1102), SITE(171499)), Value(0.5), 1) ? Value(0.0) : rain2_109634), (less(get(a2_109623, NM(1102), SITE(171500)), Value(0.5), 1) ? rain2_109634 : Value(0.0)), ({ const Value t263605 = ({ const Value t263603 = ({ const Value t263601 = get(self, NM(4066), SITE(171501)); !truthy(t263601) ? t263601 : Value(less(rain2_109634, Value(0.06), 0)); }); !truthy(t263603) ? t263603 : Value((({ Value t263602 = get(self, NM(174), SITE(171502)); (num(t263602) - num(get(self, NM(3479), SITE(171503)))); }) < 600.0)); }); !truthy(t263605) ? t263605 : Value((({ Value t263604 = get(self, NM(174), SITE(171504)); (num(t263604) - num(get(self, NM(3479), SITE(171505)))); }) > 4.0)); }), ({ const Value t263606[] = {({ const Value t263607 = get(a2_109623, NM(1063), SITE(171506)); !t263607.none() ? t263607 : Value(0.0); })}; call(G.lim4_5343, undefined, t263606, uint32_t(1)); }), ({ const Value t263608 = get(a2_109623, NM(600), SITE(171507)); !t263608.none() ? t263608 : Value(3.0); }), ({ const Value t263609[] = {({ const Value t263610 = get(a2_109623, NM(1278), SITE(171508)); !t263610.none() ? t263610 : Value(0.0); })}; call(G.lim4_5343, undefined, t263609, uint32_t(1)); }), ({ const Value t263611[] = {({ const Value t263612 = get(a2_109623, NM(534), SITE(171509)); !t263612.none() ? t263612 : Value(0.0); })}; call(G.lim4_5343, undefined, t263611, uint32_t(1)); }), ({ const Value t263613 = get(a2_109623, NM(1246), SITE(171510)); !t263613.none() ? t263613 : Value(0.0); }), Value((!!truthy(get(a2_109623, NM(720), SITE(171511))) && !(equal(land2_109622, TX(452)) && !equal(({ Value t263615; t263615 = ({ const Value t263617 = ({ const Value t263616 = get(o_109621, NM(500), SITE(171512)); if (t263616.none()) goto L263614; get(t263616, NM(104), SITE(171513)); }); if (t263617.none()) goto L263614; const Value t263618 = get(t263617, NM(2076), SITE(171514)); if (t263618.none()) goto L263614; ({ const Value t263619[] = {get(o_109621, NM(500), SITE(171515)), get(self, NM(1911), SITE(171516))}; call(t263618, t263617, t263619, uint32_t(2)); }); }); L263614: t263615; }), TX(1101))))), (equal(land2_109622, TX(452)) ? ({ const Value t263626 = ({ Value t263621; t263621 = ({ const Value t263623 = ({ const Value t263622 = get(o_109621, NM(500), SITE(171517)); if (t263622.none()) goto L263620; get(t263622, NM(104), SITE(171518)); }); if (t263623.none()) goto L263620; const Value t263624 = get(t263623, NM(2076), SITE(171519)); if (t263624.none()) goto L263620; ({ const Value t263625[] = {get(o_109621, NM(500), SITE(171520)), get(self, NM(1911), SITE(171521))}; call(t263624, t263623, t263625, uint32_t(2)); }); }); L263620: t263621; }); truthy(t263626) ? t263626 : TX(2); }) : TX(2)), dayly_109636, ({ const Value t263627[] = {Value((-num(sun_109632))), Value(5.0), Value(11.0)}; call(G.up4_5344, undefined, t263627, uint32_t(3)); }), Value((am_109633 ? 0.0 : ({ Value t263630 = ({ const Value t263628[] = {sun_109632, Value((-10.0)), Value((-3.0))}; call(G.up4_5344, undefined, t263628, uint32_t(3)); }); (num(t263630) * (1.0 - num(({ const Value t263629[] = {sun_109632, Value(5.0), Value(12.0)}; call(G.up4_5344, undefined, t263629, uint32_t(3)); })))); }))), Value((am_109633 ? ({ Value t263633 = ({ const Value t263631[] = {sun_109632, Value((-11.0)), Value((-4.0))}; call(G.up4_5344, undefined, t263631, uint32_t(3)); }); (num(t263633) * (1.0 - num(({ const Value t263632[] = {sun_109632, Value(8.0), Value(18.0)}; call(G.up4_5344, undefined, t263632, uint32_t(3)); })))); }) : 0.0)), ({ const Value t263637 = ({ const Value t263634[] = {({ const Value t263635 = global(NM(768), SITE(171522)); ({ const Value t263636[] = {year_109626, Value(0.0), Value(doy_109630)}; invoke(t263635, NM(769), SITE(171523), t263636, uint32_t(3)); }); })}; construct(global(NM(768), SITE(171524)), t263634, uint32_t(1)); }); invoke(t263637, NM(4071), SITE(171525), nullptr, uint32_t(0)); }), Value(function(w18975, "sees", 2, {S44_109635}, 2)), Value(equal(({ const Value t263641 = ({ const Value t263638[] = {({ const Value t263639 = global(NM(768), SITE(171526)); ({ const Value t263640[] = {year_109626, Value(0.0), Value(doy_109630)}; invoke(t263639, NM(769), SITE(171527), t263640, uint32_t(3)); }); })}; construct(global(NM(768), SITE(171528)), t263638, uint32_t(1)); }); invoke(t263641, NM(4071), SITE(171529), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t263642 = S44_109635; ({ const Value t263643[] = {TX(627), Value(900.0)}; invoke(t263642, NM(3377), SITE(171530), t263643, uint32_t(2)); }); }), Value(function(w18976, "at", 0, {tags_109629}, 2)), Value(function(w18978, "sun_", 2, {sun_109632}, 2)), Value(function(w18979, "year", 2, {Value(doy_109630)}, 2)), Value(function(w18980, "near", 1, {S44_109635}, 2)), Value(function(w18981, "wave", 1, {S44_109635}, 2))});
(void)({ const double t263651 = (truthy(({ const Value t263649 = E2_109637; ({ const Value t263650[] = {TX(2605), TX(1949)}; invoke(t263649, NM(81), SITE(171533), t263650, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t263648 = ({ const Value t263644 = E2_109637; ({ const Value t263645[] = {TX(636), TX(1952)}; invoke(t263644, NM(81), SITE(171531), t263645, uint32_t(2)); }); }); !truthy(t263648) ? t263648 : Value(!truthy(({ const Value t263646 = E2_109637; ({ const Value t263647[] = {TX(492)}; invoke(t263646, NM(81), SITE(171532), t263647, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_109637, NM(172), Value(t263651), SITE(171534)); t263651; });
(void)({ const bool t263652 = less(get(E2_109637, NM(1063), SITE(171535)), Value(0.5), 1); set(E2_109637, NM(4072), Value(t263652), SITE(171536)); t263652; });
(void)({ const Value t263675 = (truthy(({ const Value t263673 = tags_109629; ({ const Value t263674[] = {TX(3246)}; invoke(t263673, NM(84), SITE(171545), t263674, uint32_t(1)); }); })) ? TX(3246) : (truthy(({ const Value t263671 = tags_109629; ({ const Value t263672[] = {TX(775)}; invoke(t263671, NM(84), SITE(171544), t263672, uint32_t(1)); }); })) ? TX(775) : (truthy(({ const Value t263669 = tags_109629; ({ const Value t263670[] = {TX(492)}; invoke(t263669, NM(84), SITE(171543), t263670, uint32_t(1)); }); })) ? TX(492) : (truthy(({ const bool t263668 = (equal(land2_109622, TX(56)) || (equal(region2_109627, TX(622)) && equal(land2_109622, TX(49)))); t263668 ? Value(t263668) : ({ const Value t263666 = tags_109629; ({ const Value t263667[] = {TX(14434)}; invoke(t263666, NM(84), SITE(171542), t263667, uint32_t(1)); }); }); })) ? TX(14443) : (truthy(({ const Value t263664 = tags_109629; ({ const Value t263665[] = {TX(1966)}; invoke(t263664, NM(84), SITE(171541), t263665, uint32_t(1)); }); })) ? TX(1966) : (truthy(({ const Value t263663 = ({ const Value t263660 = ({ const Value t263657 = ({ const Value t263653 = tags_109629; ({ const Value t263654[] = {TX(2054)}; invoke(t263653, NM(84), SITE(171537), t263654, uint32_t(1)); }); }); !truthy(t263657) ? t263657 : Value(!truthy(({ const Value t263655 = tags_109629; ({ const Value t263656[] = {TX(265)}; invoke(t263655, NM(84), SITE(171538), t263656, uint32_t(1)); }); }))); }); truthy(t263660) ? t263660 : ({ const Value t263658 = tags_109629; ({ const Value t263659[] = {TX(34)}; invoke(t263658, NM(84), SITE(171539), t263659, uint32_t(1)); }); }); }); truthy(t263663) ? t263663 : ({ const Value t263661 = tags_109629; ({ const Value t263662[] = {TX(2238)}; invoke(t263661, NM(84), SITE(171540), t263662, uint32_t(1)); }); }); })) ? TX(2054) : TX(265))))))); set(E2_109637, NM(4073), t263675, SITE(171546)); t263675; });
return E2_109637;
}
// ring7 160339
Value w19026(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C7_109802 = c.fn->held_()[0];  Value k_109820 = c[0]; Value wait_109821 = c[1]; Value rate_109822 = c[2]; Value L5_109823 = c[3]; 
return ({ const Value t264318 = get(self, NM(2162), SITE(172156)); ({ const Value t264319[] = {made(SHAPE(2591), {add(get(self, NM(174), SITE(172157)), wait_109821), Value(function(w19027, "do", 0, {k_109820, C7_109802, L5_109823, rate_109822, self}, 2))})}; invoke(t264318, NM(2), SITE(172158), t264319, uint32_t(1)); }); });
}
// constructor 161764
Value w19167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_110435 = c[0]; Value t266484 = c[1]; if (t266484.undef()) t266484 = Value(function(w19168, "clock8", 0, {}, 2)); Value clock8_110436 = t266484; 
(void)({ const Value t266485 = host5_110435; set(self, NM(140), t266485, SITE(174245)); t266485; });
(void)({ const Value t266486 = clock8_110436; set(self, NM(2212), t266486, SITE(174246)); t266486; });
(void)({ const double t266487 = 1.0; set(self, NM(702), Value(t266487), SITE(174247)); t266487; });
(void)({ const double t266488 = 1.0; set(self, NM(2539), Value(t266488), SITE(174248)); t266488; });
(void)({ const double t266489 = 0.0; set(self, NM(956), Value(t266489), SITE(174249)); t266489; });
(void)({ const Value t266490 = null; set(self, NM(100), t266490, SITE(174250)); t266490; });
(void)({ const Value t266491 = null; set(self, NM(219), t266491, SITE(174251)); t266491; });
(void)({ const double t266492 = (chance() * 3000.0); set(self, NM(492), Value(t266492), SITE(174252)); t266492; });
(void)({ const double t266493 = 0.0; set(self, NM(1683), Value(t266493), SITE(174253)); t266493; });
return self;
}
// function 162664
Value w19327(const Call& c) { (void)c;     Value v_110905 = c[0]; 
return Value(!equal(v_110905, ({ 0.0; undefined; })));
}
// roam 164194
Value w19464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_111765 = c[0]; Value far8_111766 = c[1]; Value t270222 = c[2]; if (t270222.undef()) t270222 = Value(1.0); Value k_111767 = t270222; Value t270223 = c[3]; if (t270223.undef()) t270223 = Value(0.0); Value y02_111768 = t270223; 
Value K2_111769 = get(self, NM(1195), SITE(177361)); Value P15_111770 = get(self, NM(876), SITE(177362)); Value L5_111771 = get(K2_111769, NM(207), SITE(177363)); Value line10_111772 = ({ const Value t270224[] = {get(K2_111769, NM(49), SITE(177364)), Value(0.7)}; call(G.css2_2554, undefined, t270224, uint32_t(2)); }); Value lk_111773 = ({ Value t270225 = add(get(self, NM(4168), SITE(177365)), TX(254)); add(t270225, Value(Jround((num(get(L5_111771, NM(65), SITE(177366))) * 40.0)))); }); Value I2_111774 = (equal(({ Value t270230; t270230 = ({ const Value t270231 = get(self, NM(1568), SITE(177372)); if (t270231.none()) goto L270229; get(t270231, NM(152), SITE(177373)); }); L270229: t270230; }), lk_111773) ? get(self, NM(1568), SITE(177367)) : ({ const Value t270228 = ({ const Value t270226 = global(NM(50), SITE(177368)); ({ const Value t270227[] = {construct(global(NM(679), SITE(177369)), nullptr, uint32_t(0)), made(SHAPE(229), {lk_111773})}; invoke(t270226, NM(55), SITE(177370), t270227, uint32_t(2)); }); }); set(self, NM(1568), t270228, SITE(177371)); t270228; })); Value tone3_111775 = Value(function(w19465, "tone3", 1, {I2_111774, L5_111771}, 2));
if ((!truthy(get(self, NM(234), SITE(177374))) || !truthy(P15_111770))) {
return undefined;
}
Value l_111776 = ({ const Value t270235 = ({ const Value t270233 = ({ const Value t270232 = get(self, NM(234), SITE(177375)); invoke(t270232, NM(100), SITE(177376), nullptr, uint32_t(0)); }); ({ const Value t270234[] = {Value(function(w19466, "", 1, {far8_111766}, 2))}; invoke(t270233, NM(70), SITE(177377), t270234, uint32_t(1)); }); }); ({ const Value t270236[] = {Value(function(w19467, "", 2, {}, 2))}; invoke(t270235, NM(78), SITE(177378), t270236, uint32_t(1)); }); });
for (Walk t270237(l_111776); t270237.next();) { Value q2_111782 = t270237.now();
{
Value x_111783 = undefined; Value y_111784 = undefined; Value m3_111785 = undefined;
if (less(get(q2_111782, NM(171), SITE(177379)), Value((-7.15)), 0)) {
{
double d_111786 = ((-7.15) - num(get(q2_111782, NM(171), SITE(177380))));
(void)(m3_111785 = Value(({ double t270239 = ({ Value t270238 = get(P15_111770, NM(302), SITE(177381)); (num(t270238) * G.Z02_5421); }); (t270239 / (G.Z02_5421 + d_111786)); })));
(void)(x_111783 = ({ const Value t270240 = P15_111770; ({ const Value t270241[] = {get(q2_111782, NM(477), SITE(177382)), Value(d_111786)}; invoke(t270240, NM(592), SITE(177383), t270241, uint32_t(2)); }); }));
(void)(y_111784 = ({ const Value t270242 = P15_111770; ({ const Value t270243[] = {({ const Value t270244 = get(q2_111782, NM(8), SITE(177384)); truthy(t270244) ? t270244 : Value(0.0); }), Value(d_111786)}; invoke(t270242, NM(593), SITE(177385), t270243, uint32_t(2)); }); }));
}
} else {
{
Value u_111787 = ({ const Value t270245[] = {Value((num(add(get(q2_111782, NM(171), SITE(177386)), Value(7.15))) / 3.45))}; call(G.clamp4_264, undefined, t270245, uint32_t(1)); }); Value at19_111788 = listed({get(self, NM(57), SITE(177387)), get(self, NM(450), SITE(177388))});
(void)(m3_111785 = ({ const Value t270246[] = {get(P15_111770, NM(302), SITE(177389)), k_111767, u_111787}; call(G.mix3_265, undefined, t270246, uint32_t(3)); }));
(void)(x_111783 = ({ Value t270252 = ({ Value t270248 = get(get(K2_111769, NM(476), SITE(177390)), NM(7), SITE(177391)); add(t270248, Value(({ Value t270247 = get(get(K2_111769, NM(476), SITE(177392)), NM(4), SITE(177393)); (num(t270247) * num(get(K2_111769, NM(81), SITE(177394)))); }))); }); add(t270252, Value(({ double t270251 = ({ Value t270249 = get(q2_111782, NM(477), SITE(177395)); (num(t270249) - num(get(K2_111769, NM(103), SITE(177396)))); }); (t270251 * num(({ const Value t270250[] = {get(P15_111770, NM(302), SITE(177397)), k_111767, u_111787}; call(G.mix3_265, undefined, t270250, uint32_t(3)); }))); }))); }));
(void)(y_111784 = Value(({ Value t270259 = (less(get(q2_111782, NM(171), SITE(177399)), Value((-3.7)), 0) ? ({ const Value t270253[] = {y02_111768, element(at19_111788, 0.0), u_111787}; call(G.mix3_265, undefined, t270253, uint32_t(3)); }) : ({ Value t270256 = element(at19_111788, 1.0); add(t270256, Value((({ Value t270255 = get(q2_111782, NM(171), SITE(177398)); (num(t270255) * ({ Value t270254 = element(at19_111788, 1.0); (num(t270254) - num(element(at19_111788, 0.0))); })); }) / 3.7))); })); (num(t270259) - ({ Value t270258 = ({ const Value t270257 = get(q2_111782, NM(8), SITE(177400)); truthy(t270257) ? t270257 : Value(0.0); }); (num(t270258) * num(m3_111785)); })); })));
}
}
if ((({ Value t270261 = x_111783; less(t270261, Value(({ Value t270260 = get(get(K2_111769, NM(476), SITE(177401)), NM(7), SITE(177402)); (num(t270260) - (3.0 * num(m3_111785))); })), 0); }) || ({ Value t270263 = x_111783; less(t270263, ({ Value t270262 = get(K2_111769, NM(595), SITE(177403)); add(t270262, Value((3.0 * num(m3_111785)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t270264 = less(get(L5_111771, NM(575), SITE(177404)), Value(0.05), 1); t270264 ? Value(t270264) : get(get(K2_111769, NM(1902), SITE(177405)), NM(565), SITE(177406)); }))) {
{
(void)({ const Value t270265 = glue({TX(14626), Value((truthy(get(get(K2_111769, NM(1902), SITE(177408)), NM(565), SITE(177409))) ? 0.3 : (0.28 * num(get(L5_111771, NM(575), SITE(177407)))))), TX(22)}); set(c2_111765, NM(27), t270265, SITE(177410)); t270265; });
(void)({ const Value t270266 = c2_111765; invoke(t270266, NM(119), SITE(177411), nullptr, uint32_t(0)); });
(void)({ const Value t270267 = c2_111765; ({ const Value t270268[] = {x_111783, y_111784, Value(({ double t270274 = (0.4 * num(({ const Value t270273 = ({ Value t270270; t270270 = ({ const Value t270272 = ({ Value t270271 = G.SIZES_4597; element(t270271, get(q2_111782, NM(152), SITE(177412))); }); if (t270272.none()) goto L270269; element(t270272, 0.0); }); L270269: t270270; }); truthy(t270273) ? t270273 : Value(1.0); }))); (t270274 * num(m3_111785)); })), Value((0.09 * num(m3_111785))), Value(0.0), Value(0.0), Value(G.TAU67_5413)}; invoke(t270267, NM(324), SITE(177413), t270268, uint32_t(7)); }); });
(void)({ const Value t270275 = c2_111765; invoke(t270275, NM(204), SITE(177414), nullptr, uint32_t(0)); });
}
}
(void)({ Value t270276 = x_111783; Value t270277 = y_111784; Value t270278 = m3_111785; f4809(c2_111765, t270276, t270277, t270278, q2_111782, tone3_111775, line10_111772, get(self, NM(502), SITE(177415))); });
}
}
return undefined;
}
// to2 164534
Value w19515(const Call& c) { (void)c;   const Value X_111974 = c.fn->held_()[0]; const Value s2_111976 = c.fn->held_()[1]; const Value side8_111977 = c.fn->held_()[2]; const double x02_111994 = num(c.fn->held_()[3]); const double x12_111995 = num(c.fn->held_()[4]); const double k_111998 = num(c.fn->held_()[5]); const Value y_111975 = c.fn->held_()[6]; const double y02_111996 = num(c.fn->held_()[7]); const double y12_111997 = num(c.fn->held_()[8]);  const Value t270677 = listOf(c[0]); Value p_112008 = element(t270677, 0.0); Value q2_112009 = element(t270677, 1.0); 
return listed({({ Value t270678 = add(X_111974, Value((num(s2_111976) / 2.0))); add(t270678, Value(((num(side8_111977) * (num(p_112008) - ((x02_111994 + x12_111995) / 2.0))) * k_111998))); }), Value(({ double t270679 = (num(y_111975) - (num(s2_111976) / 2.0)); (t270679 - ((num(q2_112009) - ((y02_111996 + y12_111997) / 2.0)) * k_111998)); }))});
}
// smoke 165654
Value w19590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_112346 = c[0]; Value q2_112347 = c[1]; Value L5_112348 = c[2]; 
Value S44_112349 = ({ Value t271731; t271731 = ({ const Value t271732 = get(self, NM(767), SITE(178853)); if (t271732.none()) goto L271730; get(t271732, NM(846), SITE(178854)); }); L271730: t271731; });
if (!truthy(S44_112349)) {
return undefined;
}
Value C7_112350 = get(A3_112346, NM(3162), SITE(178855)); Value W9_112351 = get(get(self, NM(186), SITE(178856)), NM(4), SITE(178857)); Value H7_112352 = get(get(self, NM(186), SITE(178858)), NM(140), SITE(178859)); Value e_112353 = get(A3_112346, NM(287), SITE(178860)); Value mid6_112354 = ({ const Value t271733 = self; ({ const Value t271734[] = {A3_112346, q2_112347, ({ const Value t271735 = get(self, NM(58), SITE(178861)); truthy(t271735) ? t271735 : Value(0.0); }), get(get(self, NM(124), SITE(178862)), NM(271), SITE(178863)), Value((num(H7_112352) / 2.0))}; invoke(t271733, NM(81), SITE(178864), t271734, uint32_t(5)); }); }); double m0_112355 = ({ Value t271736 = element(mid6_112354, 0.0); (num(t271736) - num(element(e_112353, 0.0))); }); double m1_112356 = ({ Value t271737 = element(mid6_112354, 1.0); (num(t271737) - num(element(e_112353, 1.0))); }); double m22_112357 = ({ Value t271738 = element(mid6_112354, 2.0); (num(t271738) - num(element(e_112353, 2.0))); }); double far8_112358 = Jmax(0.5, ({ double t271739 = (m0_112355 * num(element(get(A3_112346, NM(1822), SITE(178865)), 0.0))); (t271739 + (m22_112357 * num(element(get(A3_112346, NM(1822), SITE(178866)), 2.0)))); })); Value D11_112359 = ({ const Value t271741 = self; Value t271740 = get(t271741, NM(982), SITE(178867)); if (!truthy(t271740)) { t271740 = Value(array()); set(t271741, NM(982), t271740, SITE(178868)); } t271740; });
double n3_112360 = 0.0;
(void)({ const double t271742 = 0.0; set(D11_112359, NM(82), Value(t271742), SITE(178869)); t271742; });
{ double i_112361 = 0.0;
for (; (({ double t271744 = i_112361; less(Value(t271744), lengthOf(S44_112349, SITE(178870)), 0); }) && ({ double t271745 = n3_112360; less(Value(t271745), lengthOf(G.ROOM11_5492, SITE(178871)), 0); })); (void)(i_112361 = (i_112361 + 9.0))) {
if (less(element(S44_112349, (i_112361 + 4.0)), Value(0.0), 1)) {
{
double k_112362 = (i_112361 / 9.0); Value ty_112363 = element(S44_112349, (i_112361 + 6.0)); Value M7_112364 = element(G.SM_4566, ty_112363); double f3_112365 = ({ Value t271746 = element(S44_112349, (i_112361 + 5.0)); (num(t271746) / num(element(S44_112349, (i_112361 + 4.0)))); }); bool tyre3_112366 = equal(ty_112363, Value(0.0)); double h4_112367 = std::fabs(std::sin(num(add(Value((k_112362 * 12.9)), element(S44_112349, (i_112361 + 8.0)))))); double o_112368 = (truthy(double(i32(k_112362) & i32(1.0))) ? 1.0 : (-1.0));
if (less(element(S44_112349, (i_112361 + 5.0)), Value(0.04), 0)) {
(void)({ Value t271748 = get(self, NM(776), SITE(178874)); ({ const Value t271747 = get(get(self, NM(124), SITE(178872)), NM(271), SITE(178873)); put(t271748, Value(k_112362), t271747); t271747; }); });
}
double r4_112369 = (num(({ Value t271751 = element(M7_112364, 2.0); add(t271751, Value(({ double t271750 = (({ Value t271749 = element(M7_112364, 3.0); (num(t271749) - num(element(M7_112364, 2.0))); }) * std::sqrt(f3_112365)); (t271750 * num(element(S44_112349, (i_112361 + 7.0)))); }))); })) * (tyre3_112366 ? 1.0 : 0.8));
Value p_112370 = ({ const Value t271752 = self; ({ const Value t271753[] = {A3_112346, q2_112347, element(S44_112349, i_112361), ({ Value t271755 = element(get(self, NM(776), SITE(178875)), k_112362); add(t271755, Value((tyre3_112366 ? (o_112368 * (((num(W9_112351) * 0.42) + ((h4_112367 - 0.5) * 0.3)) + ((f3_112365 * h4_112367) * 1.1))) : ({ double t271754 = (o_112368 * (((num(W9_112351) * 0.36) + (1.3 * f3_112365)) + ((h4_112367 * 0.7) * f3_112365))); (t271754 * (less(get(self, NM(3), SITE(178876)), Value(0.5), 1) ? 0.3 : 1.0)); })))); }), Value(Jmax((r4_112369 * 1.1), num(element(S44_112349, (i_112361 + 1.0)))))}; invoke(t271752, NM(81), SITE(178877), t271753, uint32_t(5)); }); }); double x_112371 = ({ Value t271756 = element(p_112370, 0.0); (num(t271756) - num(element(e_112353, 0.0))); }); double y_112372 = ({ Value t271757 = element(p_112370, 1.0); (num(t271757) - num(element(e_112353, 1.0))); }); double z_112373 = ({ Value t271758 = element(p_112370, 2.0); (num(t271758) - num(element(e_112353, 2.0))); }); double near15_112374 = ({ double t271759 = (x_112371 * num(element(get(A3_112346, NM(1822), SITE(178878)), 0.0))); (t271759 + (z_112373 * num(element(get(A3_112346, NM(1822), SITE(178879)), 2.0)))); });
if ((near15_112374 < 0.9)) {
continue;
}
double t_112375 = (far8_112358 / near15_112374);
(void)({ Value t271762 = G.ROOM11_5492; double t271763 = n3_112360; ({ const double t271761 = ({ double t271760 = (((x_112371 * t_112375) - m0_112355) * num(element(get(A3_112346, NM(1591), SITE(178880)), 0.0))); (t271760 + (((z_112373 * t_112375) - m22_112357) * num(element(get(A3_112346, NM(1591), SITE(178881)), 2.0)))); }); put(t271762, Value(t271763), Value(t271761)); t271761; }); });
(void)({ Value t271765 = G.ROOM11_5492; ({ const double t271764 = ((y_112372 * t_112375) - m1_112356); put(t271765, Value((n3_112360 + 1.0)), Value(t271764)); t271764; }); });
(void)({ Value t271767 = G.ROOM11_5492; ({ const double t271766 = ((r4_112369 * 1.25) * t_112375); put(t271767, Value((n3_112360 + 2.0)), Value(t271766)); t271766; }); });
(void)({ Value t271773 = G.ROOM11_5492; double t271774 = (n3_112360 + 3.0); ({ const double t271772 = Jmin(1.0, ({ double t271771 = (((num(element(M7_112364, 6.0)) * (tyre3_112366 ? 0.55 : 1.15)) * Jpow((1.0 - f3_112365), 1.1)) * Jmin(1.0, (f3_112365 * 9.0))); (t271771 * ((near15_112374 < 3.0) ? ({ Value t271770 = ({ const Value t271768[] = {Value(((near15_112374 - 0.9) / 0.9))}; call(G.clamp4_264, undefined, t271768, uint32_t(1)); }); (num(t271770) / num(({ const Value t271769[] = {Value(((near15_112374 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t271769, uint32_t(1)); }))); }) : 1.0)); })); put(t271773, Value(t271774), Value(t271772)); t271772; }); });
(void)(n3_112360 = (n3_112360 + 6.0));
(void)({ const Value t271775 = D11_112359; ({ const Value t271776[] = {p_112370, Value((r4_112369 * 1.25)), element(M7_112364, 0.0)}; invoke(t271775, NM(2), SITE(178882), t271776, uint32_t(3)); }); });
}
}
} }
(void)({ const double t271779 = ({ Value t271777 = G.ROOM11_5492; double t271778 = n3_112360; f5521(t271777, t271778, W9_112351, H7_112352, get(self, NM(3), SITE(178883))); }); set(self, NM(1063), Value(t271779), SITE(178884)); t271779; });
{ double j_112376 = 0.0; double k_112377 = 0.0;
for (; ({ double t271781 = j_112376; (t271781 < n3_112360); }); (void)(j_112376 = (j_112376 + 6.0)), (void)(k_112377 = (k_112377 + 3.0))) {
{
Value p_112378 = element(D11_112359, k_112377); Value c2_112379 = ({ const Value t271782[] = {({ const Value t271783 = element(D11_112359, (k_112377 + 2.0)); ({ const Value t271784[] = {Value(1.0)}; invoke(t271783, NM(74), SITE(178886), t271784, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(178885)), undefined, t271782, uint32_t(2)); });
(void)({ const Value t271785 = C7_112350; ({ const Value t271786[] = {element(p_112378, 0.0), element(p_112378, 1.0), element(p_112378, 2.0), element(D11_112359, (k_112377 + 1.0)), ({ const Value t271787 = L5_112348; ({ const Value t271788[] = {listed({Value(double(i32(num(c2_112379)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_112379)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_112379)) & i32(255.0)))})}; invoke(t271787, NM(193), SITE(178887), t271788, uint32_t(1)); }); }), Value(({ Value t271791 = ({ Value t271789 = G.ROOM11_5492; element(t271789, (j_112376 + 3.0)); }); (num(t271791) * num(({ Value t271790 = G.ROOM11_5492; element(t271790, (j_112376 + 5.0)); }))); }))}; invoke(t271785, NM(261), SITE(178888), t271786, uint32_t(6)); }); });
}
} }
return undefined;
}
// W0 167851
Value f19789(Value top__113141, Value L5_113280, double tight2_113281) { 
return ({ double t275462 = (truthy(top__113141) ? 36.0 : 0.0); add(Value(t275462), ({ const Value t275460 = L5_113280; ({ const Value t275461[] = {Value(function(w19790, "", 2, {Value(tight2_113281)}, 2)), Value(0.0)}; invoke(t275460, NM(132), SITE(183031), t275461, uint32_t(2)); }); })); });
}
// rumble 169215
Value w19936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_113877 = c[0]; Value t276903 = c[1]; if (t276903.undef()) t276903 = Value(0.7); Value strong_113878 = t276903; Value t276904 = c[2]; if (t276904.undef()) t276904 = Value(0.5); Value weak2_113879 = t276904; 
if (!truthy(get(self, NM(220), SITE(184279)))) {
return undefined;
}
Value p_113880 = ({ const Value t276905 = self; invoke(t276905, NM(208), SITE(184280), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t276908; t276908 = ({ const Value t276913 = ({ const Value t276910 = ({ const Value t276909 = p_113880; if (t276909.none()) goto L276907; get(t276909, NM(4281), SITE(184281)); }); if (t276910.none()) goto L276907; const Value t276911 = get(t276910, NM(4282), SITE(184282)); if (t276911.none()) goto L276907; ({ const Value t276912[] = {TX(14905), made(SHAPE(2775), {Value(Jmin(1500.0, num(ms_113877))), strong_113878, weak2_113879})}; call(t276911, t276910, t276912, uint32_t(2)); }); }); if (t276913.none()) goto L276907; const Value t276914 = get(t276913, NM(2816), SITE(184283)); if (t276914.none()) goto L276907; ({ const Value t276915[] = {Value(function(w19937, "", 0, {}, 2))}; call(t276914, t276913, t276915, uint32_t(1)); }); }); L276907: t276908; });
}
 catch (Thrown& t276906) { (void)t276906; 
} }
return undefined;
}
// act 171266
Value w20095(const Call& c) { (void)c;     Value x_114384 = c[0]; Value k_114385 = c[1]; 
(void)({ const double t278456 = 1.0; set(get(x_114384, NM(116), SITE(186016)), NM(2206), Value(t278456), SITE(186017)); t278456; });
if (equal(k_114385, TX(13072))) {
(void)({ const double t278457 = 1.0; set(get(x_114384, NM(116), SITE(186018)), NM(150), Value(t278457), SITE(186019)); t278457; });
}
return undefined;
}
// none 171271
Value w20097(const Call& c) { (void)c;      
return TX(15145);
}
// tease 171466
Value w20157(const Call& c) { (void)c;      
return TX(15400);
}
// log 171870
Value w20273(const Call& c) { (void)c;      
return TX(15867);
}
// he 172676
Value w20373(const Call& c) { (void)c;     Value r4_114699 = c[0]; 
return (equal(get(r4_114699, NM(4311), SITE(186416)), TX(250)) ? TX(15920) : TX(15921));
}
// function 173216
Value w20477(const Call& c) { (void)c;     Value q2_114893 = c[0]; 
return Value(equal(get(q2_114893, NM(152), SITE(186679)), TX(772)));
}
// sit 173984
Value w20657(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115200 = c[0]; Value yes_115201 = c[1]; 
(void)({ const Value t280068[] = {s2_115200}; call(G.free2_5895, undefined, t280068, uint32_t(1)); });
Value q2_115202 = get(s2_115200, NM(244), SITE(187363));
(void)({ const Value t280069[] = {q2_115202, TX(3295)}; call(G.need2_5894, undefined, t280069, uint32_t(2)); });
(void)(yes_115201 = Value(num(yes_115201)));
if (equal(({ Value t280071; t280071 = ({ const Value t280073 = ({ Value t280072 = G.SITS4_5887; element(t280072, get(q2_115202, NM(152), SITE(187364))); }); if (t280073.none()) goto L280070; get(t280073, NM(695), SITE(187365)); }); L280070: t280071; }), Value(2.0))) {
{
(void)({ const Value t280074[] = {({ const bool t280078 = !truthy(yes_115201); t280078 ? Value(t280078) : ({ const Value t280076 = ({ Value t280075 = G.SITS4_5887; element(t280075, get(q2_115202, NM(152), SITE(187366))); }); ({ const Value t280077[] = {s2_115200}; invoke(t280076, NM(1328), SITE(187367), t280077, uint32_t(1)); }); }); }), (equal(get(q2_115202, NM(152), SITE(187368)), TX(3044)) ? TX(16117) : TX(16118))}; call(G.need2_5894, undefined, t280074, uint32_t(2)); });
(void)({ const Value t280079 = null; set(s2_115200, NM(244), t280079, SITE(187369)); t280079; });
(void)({ const Value t280080 = G.W8_5973; ({ const Value t280081[] = {s2_115200, q2_115202, yes_115201}; invoke(t280080, NM(2122), SITE(187370), t280081, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t280082[] = {({ const Value t280089 = ({ const bool t280085 = !truthy(yes_115201); t280085 ? Value(t280085) : ({ const Value t280083 = listed({TX(1071), TX(16119), TX(16120)}); ({ const Value t280084[] = {get(q2_115202, NM(152), SITE(187371))}; invoke(t280083, NM(443), SITE(187372), t280084, uint32_t(1)); }); }); }); truthy(t280089) ? t280089 : ({ const Value t280087 = ({ Value t280086 = G.SITS4_5887; element(t280086, get(q2_115202, NM(152), SITE(187373))); }); ({ const Value t280088[] = {s2_115200}; invoke(t280087, NM(1328), SITE(187374), t280088, uint32_t(1)); }); }); }), TX(16121)}; call(G.need2_5894, undefined, t280082, uint32_t(2)); });
(void)({ const Value t280090 = null; set(s2_115200, NM(244), t280090, SITE(187375)); t280090; });
Value r4_115203 = ({ const Value t280092 = get(q2_115202, NM(80), SITE(187376)); !truthy(t280092) ? t280092 : ({ Value t280091 = G.RIVALS_5771; element(t280091, get(q2_115202, NM(80), SITE(187377))); }); }); Value m3_115204 = ({ const Value t280094 = get(q2_115202, NM(80), SITE(187378)); !truthy(t280094) ? t280094 : ({ Value t280093 = get(s2_115200, NM(2166), SITE(187379)); element(t280093, get(q2_115202, NM(80), SITE(187380))); }); });
if (equal(get(q2_115202, NM(152), SITE(187381)), TX(16122))) {
{
if (truthy(yes_115201)) {
{
Value c2_115205 = ({ const Value t280097 = ({ const Value t280095 = get(s2_115200, NM(1508), SITE(187382)); ({ const Value t280096[] = {Value(function(w20658, "", 1, {}, 2))}; invoke(t280095, NM(208), SITE(187383), t280096, uint32_t(1)); }); }); truthy(t280097) ? t280097 : element(get(s2_115200, NM(1508), SITE(187384)), 0.0); });
if (truthy(c2_115205)) {
(void)({ Value t280099 = get(c2_115205, NM(1844), SITE(187387)); ({ const double t280098 = Jmax(5.0, (num(get(get(c2_115205, NM(1844), SITE(187385)), NM(12), SITE(187386))) - 10.0)); set(t280099, NM(12), Value(t280098), SITE(187388)); t280098; }); });
}
(void)({ const bool t280100 = true; set(m3_115204, NM(2285), Value(t280100), SITE(187389)); t280100; });
(void)({ const Value t280101[] = {s2_115200, glue({TX(16123), get(r4_115203, NM(126), SITE(187390)), TX(16124), ({ const Value t280102[] = {({ const Value t280103[] = {r4_115203}; call(G.he_5779, undefined, t280103, uint32_t(1)); })}; call(G.cap3_5781, undefined, t280102, uint32_t(1)); }), TX(16125)})}; call(G.note_5784, undefined, t280101, uint32_t(2)); });
}
} else {
{
({ const Value t280104 = m3_115204; const Value t280106 = get(t280104, NM(2282), SITE(187391)); const double t280107 = (num(t280106) + 1.0); set(t280104, NM(2282), Value(t280107), SITE(187392)); t280107; });
(void)({ const Value t280108[] = {s2_115200, glue({get(r4_115203, NM(126), SITE(187393)), TX(16126)})}; call(G.note_5784, undefined, t280108, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t280109 = equal(get(q2_115202, NM(152), SITE(187394)), TX(1071)); !t280109 ? Value(t280109) : yes_115201; }))) {
{
(void)({ const Value t280110[] = {s2_115200, Value(2.0)}; call(G.known3_5788, undefined, t280110, uint32_t(2)); });
Value c2_115207 = element(get(s2_115200, NM(1508), SITE(187395)), 0.0);
if (truthy(({ const Value t280111 = c2_115207; !truthy(t280111) ? t280111 : lengthOf(get(c2_115207, NM(2089), SITE(187396)), SITE(187397)); }))) {
(void)({ Value t280121 = get(s2_115200, NM(610), SITE(187405)); Value t280122 = get(c2_115207, NM(495), SITE(187406)); ({ const Value t280120 = ({ const Value t280112 = global(NM(14), SITE(187398)); ({ Arr* t280113 = array(3); t280113->push(({ const Value t280115 = ({ Value t280114 = get(s2_115200, NM(610), SITE(187399)); element(t280114, get(c2_115207, NM(495), SITE(187400))); }); !t280115.none() ? t280115 : Value(99.0); })); spread(t280113, ({ const Value t280118 = ({ const Value t280116 = get(c2_115207, NM(2089), SITE(187401)); ({ const Value t280117[] = {Value(function(w20659, "", 1, {}, 2))}; invoke(t280116, NM(70), SITE(187402), t280117, uint32_t(1)); }); }); ({ const Value t280119[] = {Value(function(w20660, "", 1, {}, 2))}; invoke(t280118, NM(16), SITE(187403), t280119, uint32_t(1)); }); })); t280113->push(Value(99.0)); const Value t280113r = invoke(t280112, NM(134), SITE(187404), t280113->a, uint32_t(t280113->n)); keep(t280113); t280113r; }); }); put(t280121, t280122, t280120); t280120; }); });
}
(void)({ const Value t280123[] = {s2_115200, ({ const Value t280124[] = {s2_115200, TX(16127), ({ Arr* t280125 = array(3); t280125->push(TX(16128)); t280125->push(TX(16129)); spread(t280125, (truthy(({ Value t280127; t280127 = lengthOf(({ const Value t280128 = c2_115207; if (t280128.none()) goto L280126; get(t280128, NM(2089), SITE(187407)); }), SITE(187408)); L280126: t280127; })) ? listed({TX(16130)}) : Value(array()))); Value{t280125}; })}; call(G.say3_5716, undefined, t280124, uint32_t(3)); })}; call(G.note_5784, undefined, t280123, uint32_t(2)); });
}
}
if (truthy(({ const bool t280129 = equal(get(q2_115202, NM(152), SITE(187409)), TX(16119)); !t280129 ? Value(t280129) : yes_115201; }))) {
{
(void)({ const Value t280130[] = {Value(!truthy(get(s2_115200, NM(2270), SITE(187410)))), TX(3617)}; call(G.need2_5894, undefined, t280130, uint32_t(2)); });
(void)({ const bool t280131 = true; set(s2_115200, NM(2270), Value(t280131), SITE(187411)); t280131; });
(void)f5763(s2_115200, Value(180.0), TX(3915));
(void)({ const Value t280132[] = {s2_115200, Value(3.0)}; call(G.known3_5788, undefined, t280132, uint32_t(2)); });
if ((Jmod(num(get(s2_115200, NM(2121), SITE(187412))), 2.0) == 0.0)) {
for (Walk t280133(({ const Value t280134 = global(NM(50), SITE(187413)); ({ const Value t280135[] = {G.CLASSES_5754}; invoke(t280134, NM(112), SITE(187414), t280135, uint32_t(1)); }); })); t280133.next();) { Value c2_115210 = t280133.now();
(void)f5782(s2_115200, c2_115210);
}
}
(void)({ const Value t280136[] = {s2_115200, TX(16131)}; call(G.note_5784, undefined, t280136, uint32_t(2)); });
}
}
if (equal(get(q2_115202, NM(152), SITE(187415)), TX(16120))) {
{
if (truthy(yes_115201)) {
{
(void)f5763(s2_115200, Value(250.0), TX(3050));
(void)({ Value t280139 = get(s2_115200, NM(2143), SITE(187416)); ({ const Value t280138 = ({ const Value t280137[] = {s2_115200}; call(G.stamp2_5821, undefined, t280137, uint32_t(1)); }); set(t280139, NM(2344), t280138, SITE(187417)); t280138; }); });
if (truthy(({ const Value t280140[] = {s2_115200, Value(0.25)}; call(G.hit_5714, undefined, t280140, uint32_t(2)); }))) {
{
(void)({ const Value t280141[] = {s2_115200, Value((-15.0))}; call(G.known3_5788, undefined, t280141, uint32_t(2)); });
(void)({ const Value t280143 = add(({ const Value t280142[] = {s2_115200}; call(G.stamp2_5821, undefined, t280142, uint32_t(1)); }), Value(8.0)); set(s2_115200, NM(2277), t280143, SITE(187418)); t280143; });
(void)({ const Value t280144[] = {s2_115200, TX(16132), TX(3030)}; call(G.note_5784, undefined, t280144, uint32_t(3)); });
}
} else {
(void)({ const Value t280145[] = {s2_115200, TX(16133)}; call(G.note_5784, undefined, t280145, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t280146 = Jmax(0.0, (num(get(m3_115204, NM(2282), SITE(187419))) - 1.0)); set(m3_115204, NM(2282), Value(t280146), SITE(187420)); t280146; });
(void)({ const Value t280147[] = {s2_115200, Value(1.0)}; call(G.known3_5788, undefined, t280147, uint32_t(2)); });
(void)({ const Value t280148[] = {s2_115200, TX(16134)}; call(G.note_5784, undefined, t280148, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t280149 = equal(get(q2_115202, NM(152), SITE(187421)), TX(3343)); !t280149 ? Value(t280149) : yes_115201; }))) {
{
Value c2_115211 = ({ const Value t280150 = get(s2_115200, NM(1508), SITE(187422)); ({ const Value t280151[] = {Value(function(w20661, "", 1, {s2_115200}, 2))}; invoke(t280150, NM(208), SITE(187423), t280151, uint32_t(1)); }); }); Value v_115212 = ({ const Value t280152[] = {Value(f5767(c2_115211))}; call(G.round52_5708, undefined, t280152, uint32_t(1)); });
(void)f5763(s2_115200, v_115212, TX(3572));
(void)({ const Value t280155 = ({ const Value t280153 = get(s2_115200, NM(1508), SITE(187424)); ({ const Value t280154[] = {Value(function(w20662, "", 1, {c2_115211}, 2))}; invoke(t280153, NM(70), SITE(187425), t280154, uint32_t(1)); }); }); set(s2_115200, NM(1508), t280155, SITE(187426)); t280155; });
(void)({ const Value t280158 = ({ const Value t280156 = get(s2_115200, NM(2151), SITE(187427)); ({ const Value t280157[] = {Value(function(w20663, "", 1, {c2_115211}, 2))}; invoke(t280156, NM(70), SITE(187428), t280157, uint32_t(1)); }); }); set(s2_115200, NM(2151), t280158, SITE(187429)); t280158; });
(void)({ const Value t280159[] = {s2_115200, glue({TX(3212), ({ const Value t280160[] = {get(c2_115211, NM(495), SITE(187430))}; call(G.the_5728, undefined, t280160, uint32_t(1)); }), TX(16135), ({ const Value t280161[] = {v_115212}; call(G.money_5707, undefined, t280161, uint32_t(1)); }), TX(16136), ({ const Value t280162[] = {get(c2_115211, NM(495), SITE(187431)), TX(1779), TX(1562)}; call(G.by2_5735, undefined, t280162, uint32_t(3)); }), TX(16137)})}; call(G.note_5784, undefined, t280159, uint32_t(2)); });
}
}
if (truthy(({ const bool t280163 = equal(get(q2_115202, NM(152), SITE(187432)), TX(178)); !t280163 ? Value(t280163) : yes_115201; }))) {
{
(void)({ const Value t280164[] = {s2_115200, Value(120.0)}; call(G.cash_5897, undefined, t280164, uint32_t(2)); });
(void)f5763(s2_115200, Value((-120.0)), TX(3050));
Value c2_115216 = element(get(s2_115200, NM(1508), SITE(187433)), 0.0);
if (truthy(({ const Value t280165[] = {s2_115200, Value(0.55)}; call(G.hit_5714, undefined, t280165, uint32_t(2)); }))) {
{
Value kind3_115217 = ({ const Value t280166[] = {s2_115200, ({ const Value t280167[] = {get(c2_115216, NM(495), SITE(187434))}; call(G.kindsFor_5739, undefined, t280167, uint32_t(1)); })}; call(G.pick4_5712, undefined, t280166, uint32_t(2)); });
(void)({ const Value t280172 = ({ const Value t280170 = ({ Arr* t280168 = array(2); spread(t280168, get(c2_115216, NM(1080), SITE(187435))); t280168->push(made(SHAPE(910), {kind3_115217, Value(Jround(num(({ const Value t280169[] = {s2_115200, Value(45.0), Value(90.0)}; call(G.between5_5713, undefined, t280169, uint32_t(3)); }))))})); Value{t280168}; }); ({ const Value t280171[] = {Value((-2.0))}; invoke(t280170, NM(74), SITE(187436), t280171, uint32_t(1)); }); }); set(c2_115216, NM(1080), t280172, SITE(187437)); t280172; });
(void)({ const Value t280173[] = {s2_115200, glue({TX(16138), ({ const Value t280174 = get(element(G.TYRES2_5737, kind3_115217), NM(91), SITE(187438)); invoke(t280174, NM(2193), SITE(187439), nullptr, uint32_t(0)); }), TX(16139)}), TX(3061)}; call(G.note_5784, undefined, t280173, uint32_t(3)); });
}
} else {
(void)({ const Value t280175[] = {s2_115200, TX(16140)}; call(G.note_5784, undefined, t280175, uint32_t(2)); });
}
}
}
if (equal(get(q2_115202, NM(152), SITE(187440)), TX(1399))) {
{
if (truthy(({ const Value t280176 = yes_115201; !truthy(t280176) ? t280176 : get(s2_115200, NM(2173), SITE(187441)); }))) {
{
(void)({ const Value t280177[] = {s2_115200}; call(G.evening_5896, undefined, t280177, uint32_t(1)); });
(void)({ const Value t280179 = ({ const Value t280178[] = {add(get(s2_115200, NM(260), SITE(187442)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp40_5703, undefined, t280178, uint32_t(3)); }); set(s2_115200, NM(260), t280179, SITE(187443)); t280179; });
(void)({ const bool t280180 = true; set(m3_115204, NM(2285), Value(t280180), SITE(187444)); t280180; });
(void)({ const Value t280181[] = {s2_115200, TX(16141)}; call(G.note_5784, undefined, t280181, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t280182 = equal(get(q2_115202, NM(152), SITE(187445)), TX(4924)); !t280182 ? Value(t280182) : yes_115201; }))) {
{
Value c2_115218 = ({ const Value t280185 = ({ const Value t280183 = get(s2_115200, NM(1508), SITE(187446)); ({ const Value t280184[] = {Value(function(w20664, "", 1, {s2_115200}, 2))}; invoke(t280183, NM(208), SITE(187447), t280184, uint32_t(1)); }); }); truthy(t280185) ? t280185 : element(get(s2_115200, NM(1508), SITE(187448)), 0.0); });
(void)f5763(s2_115200, Value(400.0), TX(3050));
(void)({ Value t280187 = get(c2_115218, NM(1844), SITE(187451)); ({ const double t280186 = Jmax(5.0, (num(get(get(c2_115218, NM(1844), SITE(187449)), NM(12), SITE(187450))) - 25.0)); set(t280187, NM(12), Value(t280186), SITE(187452)); t280186; }); });
(void)({ const double t280188 = Jmax(8.0, (num(get(c2_115218, NM(2137), SITE(187453))) - 14.0)); set(c2_115218, NM(2137), Value(t280188), SITE(187454)); t280188; });
(void)({ const Value t280189[] = {s2_115200, TX(16142)}; call(G.note_5784, undefined, t280189, uint32_t(2)); });
}
}
if (truthy(({ const bool t280190 = equal(get(q2_115202, NM(152), SITE(187455)), TX(13598)); !t280190 ? Value(t280190) : yes_115201; }))) {
{
(void)({ const Value t280191[] = {s2_115200}; call(G.evening_5896, undefined, t280191, uint32_t(1)); });
for (Walk t280192(({ const Value t280193 = global(NM(50), SITE(187456)); ({ const Value t280194[] = {G.RIVALS_5771}; invoke(t280193, NM(112), SITE(187457), t280194, uint32_t(1)); }); })); t280192.next();) { Value id_115220 = t280192.now();
{
Value p_115221 = element(G.RIVALS_5771, id_115220);
(void)({ Value t280199 = element(get(s2_115200, NM(2166), SITE(187461)), id_115220); ({ const Value t280198 = ({ const Value t280195[] = {Value(({ Value t280197 = element(get(({ Value t280196 = G.T5_5723; element(t280196, get(p_115221, NM(495), SITE(187458))); }), NM(2021), SITE(187459)), 0.0); (num(t280197) * num(get(p_115221, NM(442), SITE(187460)))); }))}; call(G.r2_5704, undefined, t280195, uint32_t(1)); }); set(t280199, NM(446), t280198, SITE(187462)); t280198; }); });
}
}
(void)({ const Value t280200[] = {s2_115200, TX(16143)}; call(G.note_5784, undefined, t280200, uint32_t(2)); });
}
}
if (equal(get(q2_115202, NM(152), SITE(187463)), TX(16144))) {
{
if (truthy(yes_115201)) {
{
(void)({ const Value t280201[] = {s2_115200}; call(G.evening_5896, undefined, t280201, uint32_t(1)); });
(void)({ const bool t280202 = true; set(m3_115204, NM(2285), Value(t280202), SITE(187464)); t280202; });
(void)({ const double t280203 = Jmax(0.0, (num(get(m3_115204, NM(2282), SITE(187465))) - 1.0)); set(m3_115204, NM(2282), Value(t280203), SITE(187466)); t280203; });
(void)({ const Value t280204[] = {s2_115200, glue({TX(16145), get(r4_115203, NM(126), SITE(187467)), TX(3038), ({ const Value t280205[] = {({ const Value t280206[] = {r4_115203}; call(G.he_5779, undefined, t280206, uint32_t(1)); })}; call(G.cap3_5781, undefined, t280205, uint32_t(1)); }), TX(16146)})}; call(G.note_5784, undefined, t280204, uint32_t(2)); });
}
} else {
{
({ const Value t280207 = m3_115204; const Value t280209 = get(t280207, NM(2282), SITE(187468)); const double t280210 = (num(t280209) + 1.0); set(t280207, NM(2282), Value(t280210), SITE(187469)); t280210; });
(void)({ const Value t280211[] = {s2_115200, glue({get(r4_115203, NM(126), SITE(187470)), TX(16147)})}; call(G.note_5784, undefined, t280211, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t280212 = equal(get(q2_115202, NM(152), SITE(187471)), TX(765)); !t280212 ? Value(t280212) : yes_115201; }))) {
{
(void)({ const Value t280213[] = {s2_115200}; call(G.evening_5896, undefined, t280213, uint32_t(1)); });
(void)({ const Value t280214[] = {s2_115200, Value(2.5)}; call(G.known3_5788, undefined, t280214, uint32_t(2)); });
(void)({ const Value t280215[] = {s2_115200, ({ const Value t280216[] = {s2_115200, TX(765), listed({TX(16148), TX(16149)})}; call(G.say3_5716, undefined, t280216, uint32_t(3)); })}; call(G.note_5784, undefined, t280215, uint32_t(2)); });
}
}
if (truthy(({ const bool t280217 = equal(get(q2_115202, NM(152), SITE(187472)), TX(5977)); !t280217 ? Value(t280217) : yes_115201; }))) {
{
Value c2_115222 = ({ const Value t280218 = get(s2_115200, NM(1508), SITE(187473)); ({ const Value t280219[] = {Value(function(w20665, "", 1, {s2_115200}, 2))}; invoke(t280218, NM(208), SITE(187474), t280219, uint32_t(1)); }); });
if (truthy(({ const Value t280220[] = {s2_115200, Value(0.25)}; call(G.hit_5714, undefined, t280220, uint32_t(2)); }))) {
{
(void)({ const double t280221 = Jmax(6.0, (num(get(c2_115222, NM(2000), SITE(187475))) - 9.0)); set(c2_115222, NM(2000), Value(t280221), SITE(187476)); t280221; });
(void)({ const Value t280222[] = {s2_115200, TX(16150), TX(3030)}; call(G.note_5784, undefined, t280222, uint32_t(3)); });
}
} else {
{
(void)({ const double t280223 = 0.8; set(c2_115222, NM(2138), Value(t280223), SITE(187477)); t280223; });
(void)({ const Value t280224[] = {s2_115200, TX(16151)}; call(G.note_5784, undefined, t280224, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_115202, NM(152), SITE(187478)), TX(966))) {
{
if (truthy(yes_115201)) {
{
(void)({ const Value t280225[] = {s2_115200, Value(60.0)}; call(G.cash_5897, undefined, t280225, uint32_t(2)); });
(void)f5763(s2_115200, Value((-60.0)), TX(3050));
(void)({ Value t280228 = get(s2_115200, NM(2143), SITE(187479)); ({ const Value t280227 = ({ const Value t280226[] = {s2_115200}; call(G.stamp2_5821, undefined, t280226, uint32_t(1)); }); set(t280228, NM(2312), t280227, SITE(187480)); t280227; }); });
(void)({ const Value t280229[] = {s2_115200, TX(16152), TX(3061)}; call(G.note_5784, undefined, t280229, uint32_t(3)); });
}
} else {
{
(void)({ const double t280230 = 0.0; set(get(s2_115200, NM(2143), SITE(187481)), NM(2312), Value(t280230), SITE(187482)); t280230; });
(void)({ const Value t280231[] = {s2_115200, TX(16153)}; call(G.note_5784, undefined, t280231, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t280232 = equal(get(q2_115202, NM(152), SITE(187483)), TX(768)); !t280232 ? Value(t280232) : yes_115201; }))) {
{
(void)({ const Value t280233[] = {s2_115200}; call(G.evening_5896, undefined, t280233, uint32_t(1)); });
(void)f5763(s2_115200, Value(170.0), TX(3050));
Value c2_115224 = ({ const Value t280234 = get(s2_115200, NM(1508), SITE(187484)); ({ const Value t280235[] = {Value(function(w20666, "", 1, {s2_115200}, 2))}; invoke(t280234, NM(208), SITE(187485), t280235, uint32_t(1)); }); });
(void)({ Value t280237 = get(c2_115224, NM(1844), SITE(187488)); ({ const double t280236 = Jmax(5.0, (num(get(get(c2_115224, NM(1844), SITE(187486)), NM(12), SITE(187487))) - 6.0)); set(t280237, NM(12), Value(t280236), SITE(187489)); t280236; }); });
if (truthy(get(c2_115224, NM(2149), SITE(187490)))) {
(void)({ const Value t280238 = c2_115224; const Value t280240 = get(t280238, NM(2149), SITE(187491)); const Value t280241 = add(t280240, Value(600.0)); set(t280238, NM(2149), t280241, SITE(187492)); t280241; });
}
(void)({ const bool t280242 = true; set(m3_115204, NM(2285), Value(t280242), SITE(187493)); t280242; });
(void)({ const Value t280243[] = {s2_115200, TX(16154)}; call(G.note_5784, undefined, t280243, uint32_t(2)); });
}
}
if (equal(get(q2_115202, NM(152), SITE(187494)), TX(1101))) {
{
if (truthy(yes_115201)) {
{
(void)({ const Value t280244[] = {s2_115200, Value(90.0)}; call(G.cash_5897, undefined, t280244, uint32_t(2)); });
(void)f5763(s2_115200, Value((-90.0)), TX(3050));
(void)({ const double t280245 = 1.0; set(get(s2_115200, NM(2143), SITE(187495)), NM(1184), Value(t280245), SITE(187496)); t280245; });
(void)({ const Value t280246[] = {s2_115200, TX(16155)}; call(G.note_5784, undefined, t280246, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t280247[] = {s2_115200, Value(0.3)}; call(G.hit_5714, undefined, t280247, uint32_t(2)); }))) {
{
double v_115226 = Jmin(260.0, Jmax(0.0, num(get(s2_115200, NM(2106), SITE(187497)))));
(void)f5763(s2_115200, Value((-v_115226)), TX(3050));
(void)({ const Value t280248[] = {s2_115200, glue({TX(16156), ({ const Value t280249[] = {Value(v_115226)}; call(G.money_5707, undefined, t280249, uint32_t(1)); }), TX(16157)}), TX(3030)}; call(G.note_5784, undefined, t280248, uint32_t(3)); });
}
} else {
(void)({ const Value t280250[] = {s2_115200, TX(16158)}; call(G.note_5784, undefined, t280250, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_115202, NM(152), SITE(187498)), TX(5076))) {
{
Value c2_115227 = ({ const Value t280251 = get(s2_115200, NM(1508), SITE(187499)); ({ const Value t280252[] = {Value(function(w20667, "", 1, {s2_115200}, 2))}; invoke(t280251, NM(208), SITE(187500), t280252, uint32_t(1)); }); });
if (truthy(({ const Value t280253 = yes_115201; !truthy(t280253) ? t280253 : c2_115227; }))) {
{
for (Walk t280254(get(c2_115227, NM(2132), SITE(187501))); t280254.next();) { Value x_115230 = t280254.now();
(void)({ const bool t280256 = ({ const bool t280255 = true; set(x_115230, NM(2116), Value(t280255), SITE(187502)); t280255; }); set(x_115230, NM(817), Value(t280256), SITE(187503)); t280256; });
}
if (truthy(({ const Value t280257[] = {s2_115200, Value(0.16)}; call(G.hit_5714, undefined, t280257, uint32_t(2)); }))) {
{
(void)({ const double t280258 = Jmax(40.0, (num(get(c2_115227, NM(6), SITE(187504))) - 12.0)); set(c2_115227, NM(6), Value(t280258), SITE(187505)); t280258; });
(void)({ const Value t280259[] = {s2_115200, glue({TX(16159), ({ const Value t280260[] = {get(c2_115227, NM(495), SITE(187506))}; call(G.the_5728, undefined, t280260, uint32_t(1)); }), TX(16160)}), TX(3030)}; call(G.note_5784, undefined, t280259, uint32_t(3)); });
}
} else {
(void)({ const Value t280261[] = {s2_115200, glue({TX(16159), ({ const Value t280262[] = {get(c2_115227, NM(495), SITE(187507))}; call(G.the_5728, undefined, t280262, uint32_t(1)); }), TX(16161), ({ const Value t280263[] = {get(c2_115227, NM(495), SITE(187508)), TX(2612), TX(1293)}; call(G.by2_5735, undefined, t280263, uint32_t(3)); }), TX(16162)})}; call(G.note_5784, undefined, t280261, uint32_t(2)); });
}
}
} else {
(void)({ const Value t280264[] = {s2_115200, glue({TX(16163), ({ const Value t280265[] = {({ Value t280267; t280267 = ({ const Value t280268 = c2_115227; if (t280268.none()) goto L280266; get(t280268, NM(495), SITE(187509)); }); L280266: t280267; }), TX(16164), TX(16165)}; call(G.by2_5735, undefined, t280265, uint32_t(3)); }), TX(16166)})}; call(G.note_5784, undefined, t280264, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t280269 = equal(get(q2_115202, NM(152), SITE(187510)), TX(3369)); !t280269 ? Value(t280269) : yes_115201; }))) {
{
(void)({ const Value t280270 = get(s2_115200, NM(2151), SITE(187511)); ({ const Value t280271[] = {get(q2_115202, NM(127), SITE(187512))}; invoke(t280270, NM(2), SITE(187513), t280271, uint32_t(1)); }); });
(void)({ const Value t280272[] = {s2_115200, glue({TX(16167), get(r4_115203, NM(126), SITE(187514)), TX(16168), ({ const Value t280273[] = {get(get(q2_115202, NM(127), SITE(187515)), NM(2304), SITE(187516))}; call(G.money_5707, undefined, t280273, uint32_t(1)); }), TX(16169)})}; call(G.note_5784, undefined, t280272, uint32_t(2)); });
}
}
if (truthy(({ const bool t280274 = equal(get(q2_115202, NM(152), SITE(187517)), TX(3371)); !t280274 ? Value(t280274) : yes_115201; }))) {
(void)({ const Value t280278 = ({ const Value t280276 = ({ Arr* t280275 = array(2); spread(t280275, get(s2_115200, NM(695), SITE(187518))); t280275->push(get(q2_115202, NM(632), SITE(187519))); Value{t280275}; }); ({ const Value t280277[] = {Value((-2.0))}; invoke(t280276, NM(74), SITE(187520), t280277, uint32_t(1)); }); }); set(s2_115200, NM(695), t280278, SITE(187521)); t280278; });
}
if (truthy(({ const bool t280279 = equal(get(q2_115202, NM(152), SITE(187522)), TX(3374)); !t280279 ? Value(t280279) : yes_115201; }))) {
{
(void)({ const Value t280280 = get(s2_115200, NM(1310), SITE(187523)); ({ const Value t280281[] = {get(q2_115202, NM(117), SITE(187524))}; invoke(t280280, NM(2), SITE(187525), t280281, uint32_t(1)); }); });
(void)({ const Value t280282[] = {s2_115200, glue({TX(16170), ({ const Value t280283[] = {get(get(get(q2_115202, NM(117), SITE(187526)), NM(1137), SITE(187527)), NM(495), SITE(187528))}; call(G.a_5736, undefined, t280283, uint32_t(1)); }), TX(3038), ({ const Value t280284[] = {get(get(q2_115202, NM(117), SITE(187529)), NM(774), SITE(187530))}; call(G.money_5707, undefined, t280284, uint32_t(1)); }), TX(2883)})}; call(G.note_5784, undefined, t280282, uint32_t(2)); });
}
}
if (equal(get(q2_115202, NM(152), SITE(187531)), TX(3376))) {
(void)({ Value t280286 = get(s2_115200, NM(2143), SITE(187532)); ({ const double t280285 = 1.0; put(t280286, add(TX(774), get(s2_115200, NM(678), SITE(187533))), Value(t280285)); t280285; }); });
}
if (truthy(({ const bool t280287 = equal(get(q2_115202, NM(152), SITE(187534)), TX(3376)); !t280287 ? Value(t280287) : yes_115201; }))) {
{
(void)({ const Value t280288[] = {s2_115200, Value(1.0)}; call(G.known3_5788, undefined, t280288, uint32_t(2)); });
(void)({ const Value t280289[] = {s2_115200, TX(16171)}; call(G.note_5784, undefined, t280289, uint32_t(2)); });
}
}
if (truthy(({ const bool t280290 = equal(get(q2_115202, NM(152), SITE(187535)), TX(3370)); !t280290 ? Value(t280290) : yes_115201; }))) {
{
(void)({ const Value t280291[] = {s2_115200, Value(5.0)}; call(G.cash_5897, undefined, t280291, uint32_t(2)); });
(void)f5763(s2_115200, Value((-5.0)), TX(3050));
(void)({ const Value t280295 = ({ const Value t280292[] = {Value(({ Value t280294 = element(get(({ Value t280293 = G.T5_5723; element(t280293, get(r4_115203, NM(495), SITE(187536))); }), NM(2021), SITE(187537)), 0.0); (num(t280294) * num(get(r4_115203, NM(442), SITE(187538)))); }))}; call(G.r2_5704, undefined, t280292, uint32_t(1)); }); set(m3_115204, NM(446), t280295, SITE(187539)); t280295; });
(void)({ const Value t280296[] = {s2_115200, glue({TX(16172), get(r4_115203, NM(126), SITE(187540)), TX(16173), ({ const Value t280297[] = {get(m3_115204, NM(446), SITE(187541))}; call(G.sec5_5709, undefined, t280297, uint32_t(1)); }), TX(16174), ({ const Value t280298[] = {r4_115203}; call(G.he_5779, undefined, t280298, uint32_t(1)); }), TX(16175)})}; call(G.note_5784, undefined, t280296, uint32_t(2)); });
}
}
if (truthy(({ const bool t280299 = equal(get(q2_115202, NM(152), SITE(187542)), TX(3375)); !t280299 ? Value(t280299) : yes_115201; }))) {
{
(void)({ const Value t280301 = ({ const Value t280300[] = {add(get(s2_115200, NM(260), SITE(187543)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp40_5703, undefined, t280300, uint32_t(3)); }); set(s2_115200, NM(260), t280301, SITE(187544)); t280301; });
(void)({ const Value t280302[] = {s2_115200, Value(1.5)}; call(G.known3_5788, undefined, t280302, uint32_t(2)); });
(void)({ const Value t280303[] = {s2_115200, TX(16176)}; call(G.note_5784, undefined, t280303, uint32_t(2)); });
}
}
if (truthy(({ const bool t280304 = equal(get(q2_115202, NM(152), SITE(187545)), TX(3070)); !t280304 ? Value(t280304) : yes_115201; }))) {
{
(void)({ const Value t280305[] = {s2_115200, Value(400.0)}; call(G.cash_5897, undefined, t280305, uint32_t(2)); });
(void)f5763(s2_115200, Value((-400.0)), TX(3050));
(void)({ Value t280308 = get(s2_115200, NM(2143), SITE(187546)); ({ const Value t280307 = add(({ const Value t280306[] = {s2_115200}; call(G.stamp2_5821, undefined, t280306, uint32_t(1)); }), Value(4.0)); set(t280308, NM(2320), t280307, SITE(187547)); t280307; }); });
}
}
if (equal(get(q2_115202, NM(152), SITE(187548)), TX(4932))) {
{
if (truthy(yes_115201)) {
{
Value c2_115231 = ({ const Value t280313 = ({ const Value t280309 = get(s2_115200, NM(1508), SITE(187549)); ({ const Value t280310[] = {Value(function(w20669, "", 1, {s2_115200}, 2))}; invoke(t280309, NM(208), SITE(187550), t280310, uint32_t(1)); }); }); truthy(t280313) ? t280313 : ({ const Value t280311 = get(s2_115200, NM(1508), SITE(187551)); ({ const Value t280312[] = {Value(function(w20671, "", 1, {s2_115200}, 2))}; invoke(t280311, NM(208), SITE(187552), t280312, uint32_t(1)); }); }); });
if (truthy(({ const Value t280314 = c2_115231; !truthy(t280314) ? t280314 : get(s2_115200, NM(2173), SITE(187553)); }))) {
(void)({ const Value t280315 = G.A2_5898; ({ const Value t280316[] = {s2_115200, get(c2_115231, NM(80), SITE(187554))}; invoke(t280315, NM(256), SITE(187555), t280316, uint32_t(2)); }); });
}
(void)({ const double t280317 = Jmax(0.0, (num(get(m3_115204, NM(2282), SITE(187556))) - 1.0)); set(m3_115204, NM(2282), Value(t280317), SITE(187557)); t280317; });
}
}
}
}
return undefined;
}
// function 175607
Value w20844(const Call& c) { (void)c;     Value x_115610 = c[0]; 
return get(x_115610, NM(116), SITE(189033));
}
// function 175670
Value w20888(const Call& c) { (void)c;   const Value id_115682 = c.fn->held_()[0];  Value x_115687 = c[0]; 
return Value(({ Value t282054 = get(x_115687, NM(80), SITE(189306)); equal(t282054, Value(num(id_115682))); }));
}
// function 175693
Value w20913(const Call& c) { (void)c;     Value x_115725 = c[0]; 
return glue({get(x_115725, NM(126), SITE(189457)), TX(3038), get(x_115725, NM(174), SITE(189458))});
}
// pass 175907
Value w20966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115842 = c[0]; Value res_115843 = c[1]; 
(void)({ const bool t282504 = true; set(r4_115842, NM(2236), Value(t282504), SITE(189836)); t282504; });
(void)({ const Value t282507 = ({ const Value t282505 = r4_115842; ({ const Value t282506[] = {res_115843}; invoke(t282505, NM(1072), SITE(189837), t282506, uint32_t(1)); }); }); set(r4_115842, NM(1331), t282507, SITE(189838)); t282507; });
return undefined;
}
// DEEP 176158
Value w21003(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP5_5999);
}
// function 176993
Value w21082(const Call& c) { (void)c;     Value n3_116153 = c[0]; 
return Value((num(n3_116153) * 100.0));
}
// function 177224
Value w21101(const Call& c) { (void)c;     Value c2_116205 = c[0]; 
if (truthy(get(get(c2_116205, NM(103), SITE(190995)), NM(4357), SITE(190996)))) {
return undefined;
}
(void)({ const Value t283521 = c2_116205; ({ const Value t283522[] = {TX(1366), Value(function(w21102, "", 1, {c2_116205}, 2))}; invoke(t283521, NM(2432), SITE(190997), t283522, uint32_t(2)); }); });
return undefined;
}
// end 177356
Value w21131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_116275 = c[0]; 
(void)({ const Value t283641 = get(self, NM(152), SITE(191120)); ({ const Value t283642[] = {listed({get(self, NM(174), SITE(191121)), get(self, NM(7), SITE(191122)), TX(500), made(SHAPE(2927), {get(self, NM(370), SITE(191123)), gone2_116275})})}; invoke(t283641, NM(2), SITE(191124), t283642, uint32_t(1)); }); });
return self;
}
// function 177984
Value w21206(const Call& c) { (void)c;   const Value id_116397 = c.fn->held_()[0];  Value z_116402 = c[0]; 
return Value(equal(element(z_116402, 0.0), id_116397));
}
// function 178489
Value w21298(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116657 = c[0]; 
const Value t284579 = c2_116657; needObject(t284579); Value P15_116658 = get(t284579, NM(876), SITE(191767)); double x_116659 = (num(get(get(get(P15_116658, NM(81), SITE(191768)), NM(4372), SITE(191769)), NM(7), SITE(191770))) - 0.16); Value w_116660 = ({ const Value t284580[] = {TX(3159), get(P15_116658, NM(715), SITE(191771)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6034, t284580, uint32_t(3)); });
(void)({ const Value t284583 = ({ const Value t284581 = w_116660; ({ const Value t284582[] = {Value(x_116659), Value(1.0)}; invoke(t284581, NM(1127), SITE(191772), t284582, uint32_t(2)); }); }); ({ const Value t284584[] = {Value(1.0)}; invoke(t284583, NM(169), SITE(191773), t284584, uint32_t(1)); }); });
Value t0_116661 = get(w_116660, NM(174), SITE(191774));
(void)({ const Value t284591 = ({ const Value t284589 = ({ const Value t284587 = ({ const Value t284585 = w_116660; ({ const Value t284586[] = {TX(4391), Value(3.2), made(SHAPE(1039), {made(SHAPE(1708), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t284585, NM(1131), SITE(191775), t284586, uint32_t(3)); }); }); ({ const Value t284588[] = {TX(1209), Value(1.6)}; invoke(t284587, NM(1131), SITE(191776), t284588, uint32_t(2)); }); }); ({ const Value t284590[] = {get(P15_116658, NM(715), SITE(191777)), Value(1.0)}; invoke(t284589, NM(1127), SITE(191778), t284590, uint32_t(2)); }); }); invoke(t284591, NM(101), SITE(191779), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116660, NM(174), SITE(191780)), listed({listed({add(t0_116661, Value(2.4)), TX(3159), TX(16934)})}), Value(array()), Value(function(w21299, "at", 1, {t0_116661, w_116660, P15_116658}, 2))});
}
// things 178616
Value w21358(const Call& c) { Globals& G = *now_; (void)c;      
return G.things19_6179;
}
// LIVE 178626
Value w21363(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_6134;
}
// hex13 178647
Value w21380(const Call& c) { (void)c;     Value h4_116736 = c[0]; 
return ({ const Value t284815 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t284816[] = {Value(function(w21381, "", 1, {h4_116736}, 2))}; invoke(t284815, NM(16), SITE(191936), t284816, uint32_t(1)); }); });
}
// S36 179159
Value w21416(const Call& c) { Globals& G = *now_; (void)c;     Value t_116844 = c[0]; Value a2_116845 = c[1]; Value b_116846 = c[2]; 
return ({ const Value t285085[] = {Value(({ double t285086 = (num(t_116844) - num(a2_116845)); (t285086 / (num(b_116846) - num(a2_116845))); }))}; call(G.ease20_6142, undefined, t285085, uint32_t(1)); });
}
// function 179796
Value w21474(const Call& c) { (void)c;     Value c2_116995 = c[0]; 
return ({ const Value t285581 = c2_116995; ({ const Value t285582[] = {TX(4493), Value(function(w21475, "", 1, {c2_116995}, 2))}; invoke(t285581, NM(2432), SITE(192491), t285582, uint32_t(2)); }); });
}
// answer2 179868
Value w21497(const Call& c) { (void)c;     Value shop2_117045 = c[0]; Value id_117046 = c[1]; Value n3_117047 = c[2]; Value S44_117048 = c[3]; 
if (equal(id_117046, TX(4491))) {
{
(void)({ const Value t285728[] = {TX(1438), Value((-6.0))}; call(S44_117048, undefined, t285728, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_117046, TX(77))) {
{
(void)({ const Value t285729[] = {TX(1386)}; call(S44_117048, undefined, t285729, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_117046, TX(1781))) {
{
(void)({ const Value t285730[] = {TX(742)}; call(S44_117048, undefined, t285730, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_117046, TX(4091))) {
{
(void)({ const Value t285731[] = {TX(1520)}; call(S44_117048, undefined, t285731, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_117046, TX(1734))) {
{
(void)({ const Value t285732[] = {TX(4246), Value((-8.0))}; call(S44_117048, undefined, t285732, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_117046, TX(4493))) {
{
(void)({ const Value t285733[] = {TX(1585), Value((-6.0))}; call(S44_117048, undefined, t285733, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// function 180547
Value w21611(const Call& c) { (void)c;     Value p3_117341 = c[0]; 
(void)({ const Value t286621 = p3_117341; ({ const Value t286622[] = {TX(17188), TX(4544)}; invoke(t286621, NM(550), SITE(193204), t286622, uint32_t(2)); }); });
(void)({ const Value t286623 = p3_117341; ({ const Value t286624[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(17189), Value(0.0)}; invoke(t286623, NM(549), SITE(193205), t286624, uint32_t(6)); }); });
(void)({ const Value t286625 = p3_117341; ({ const Value t286626[] = {TX(17190), TX(4544)}; invoke(t286625, NM(550), SITE(193206), t286626, uint32_t(2)); }); });
(void)({ const Value t286627 = p3_117341; ({ const Value t286628[] = {Value(0.5), Value(0.53), Value(0.012), TX(1913), Value(0.0)}; invoke(t286627, NM(171), SITE(193207), t286628, uint32_t(5)); }); });
return undefined;
}
// function 182311
Value w21775(const Call& c) { (void)c;   const Value t0_117777 = c.fn->held_()[0];  Value q2_117778 = c[0]; 
return listed({add(t0_117777, q2_117778), TX(4246), Value((-9.0)), Value(0.3)});
}
// function 182384
Value w21795(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117838 = c[0]; 
const Value t287628 = c2_117838; needObject(t287628); Value P15_117839 = get(t287628, NM(876), SITE(193897)); double a2_117840 = ({ Value t287629 = get(P15_117839, NM(186), SITE(193898)); (num(t287629) - (num(get(get(c2_117838, NM(703), SITE(193899)), NM(85), SITE(193900))) * 0.2)); }); Value k_117841 = ({ const Value t287630[] = {TX(1399), Value((num(get(P15_117839, NM(12), SITE(193901))) - 0.5)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6034, t287630, uint32_t(3)); }); Value h4_117842 = ({ const Value t287631[] = {TX(3160), get(P15_117839, NM(715), SITE(193902))}; construct(G.Way2_6034, t287631, uint32_t(2)); }); double n13_117843 = double(i32(num(get(c2_117838, NM(126), SITE(193903)))) & i32(1.0));
(void)({ const Value t287634 = ({ const Value t287632 = k_117841; ({ const Value t287633[] = {Value(a2_117840), Value(1.2), made(SHAPE(181), {TX(1579)})}; invoke(t287632, NM(1127), SITE(193904), t287633, uint32_t(3)); }); }); ({ const Value t287635[] = {Value(1.0)}; invoke(t287634, NM(169), SITE(193905), t287635, uint32_t(1)); }); });
Value t0_117844 = get(k_117841, NM(174), SITE(193906));
(void)({ const Value t287642 = ({ const Value t287640 = ({ const Value t287638 = ({ const Value t287636 = k_117841; ({ const Value t287637[] = {TX(1382), Value(1.4)}; invoke(t287636, NM(1131), SITE(193907), t287637, uint32_t(2)); }); }); ({ const Value t287639[] = {TX(1234), Value(1.0)}; invoke(t287638, NM(1131), SITE(193908), t287639, uint32_t(2)); }); }); ({ const Value t287641[] = {Value((num(get(P15_117839, NM(12), SITE(193909))) - 0.5)), Value(1.5), made(SHAPE(181), {TX(1579)})}; invoke(t287640, NM(1127), SITE(193910), t287641, uint32_t(3)); }); }); ({ const Value t287643[] = {Value(1.0)}; invoke(t287642, NM(101), SITE(193911), t287643, uint32_t(1)); }); });
(void)({ const Value t287648 = ({ const Value t287646 = ({ const Value t287644 = h4_117842; ({ const Value t287645[] = {Value(1.0)}; invoke(t287644, NM(169), SITE(193912), t287645, uint32_t(1)); }); }); ({ const Value t287647[] = {TX(1376), get(k_117841, NM(174), SITE(193913)), made(SHAPE(181), {TX(31)})}; invoke(t287646, NM(1131), SITE(193914), t287647, uint32_t(3)); }); }); invoke(t287648, NM(101), SITE(193915), nullptr, uint32_t(0)); });
return made(SHAPE(2994), {add(get(k_117841, NM(174), SITE(193916)), Value(0.2)), listed({listed({add(t0_117844, Value(0.7)), TX(3160), (truthy(n13_117843) ? TX(17255) : TX(17256))}), listed({add(t0_117844, Value(1.9)), TX(1399), TX(17257)})}), listed({listed({add(t0_117844, Value(0.34)), (truthy(n13_117843) ? TX(17099) : TX(17258)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w21796, "at", 1, {t0_117844, h4_117842, k_117841, Value(a2_117840)}, 0))});
}
// load 183918
Value w22039(const Call& c) { (void)c;   const Value app_118530 = c.fn->held_()[0];   
return ({ const Value t289981 = get(app_118530, NM(1637), SITE(196145)); ({ const Value t289982[] = {TX(1589), Value(object())}; invoke(t289981, NM(75), SITE(196146), t289982, uint32_t(2)); }); });
}
// function 184241
Value w22111(const Call& c) { (void)c;   const Value c2_118688 = c.fn->held_()[0]; const Value t_118689 = c.fn->held_()[1]; const Value kick_118690 = c.fn->held_()[2];  Value p_118708 = c[0]; 
return ({ const Value t290441 = p_118708; ({ const Value t290442[] = {Value((num(get(get(c2_118688, NM(876), SITE(196578)), NM(595), SITE(196579))) - 0.62)), Value(0.02), Value(function(w22112, "", 1, {t_118689, kick_118690}, 2))}; invoke(t290441, NM(664), SITE(196580), t290442, uint32_t(3)); }); });
}
// lid5 184407
Value w22139(const Call& c) { Globals& G = *now_; (void)c;     Value p_118767 = c[0]; Value h4_118768 = c[1]; 
(void)({ const Value t290507 = p_118767; ({ const Value t290508[] = {glue({TX(89), Value(((-0.17) * num(h4_118768))), TX(17374), Value((0.2 * num(h4_118768))), TX(67), Value((0.17 * num(h4_118768))), TX(11858)}), TX(17375), G.INK16_6362, Value(0.006)}; invoke(t290507, NM(550), SITE(196636), t290508, uint32_t(4)); }); });
(void)({ const Value t290509 = p_118767; ({ const Value t290510[] = {Value(0.0), Value((0.14 * num(h4_118768))), Value((0.03 * num(h4_118768))), TX(17028), G.INK16_6362, Value(0.005)}; invoke(t290509, NM(171), SITE(196637), t290510, uint32_t(6)); }); });
return undefined;
}
// function 185744
Value w22325(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_119409 = c[0]; 
return Value(({ Value t292274 = get(q2_119409, NM(80), SITE(197794)); equal(t292274, get(self, NM(220), SITE(197795))); }));
}
// function 185923
Value w22343(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_119494 = c.fn->held_()[0]; const Value b_119495 = c.fn->held_()[1];  Value p2_119503 = c[0]; 
return ({ const Value t292525 = q2_119494; ({ const Value t292526[] = {p2_119503, b_119495, get(self, NM(550), SITE(198067))}; invoke(t292525, NM(481), SITE(198068), t292526, uint32_t(3)); }); });
}
// function 186417
Value w22399(const Call& c) { Globals& G = *now_; (void)c;   const Value b_119803 = c.fn->held_()[0]; const double h4_119799 = num(c.fn->held_()[1]); Box* z_119833 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_119797 = num(c.fn->held_()[3]);  Value p2_119835 = c[0]; 
Value u_119836 = ({ const Value t293372[] = {Value(0.052), Value((-0.098)), b_119803}; call(G.mix34_6447, undefined, t293372, uint32_t(3)); });
(void)({ const Value t293373 = p2_119835; ({ const Value t293374[] = {listed({listed({u_119836, Value((((-h4_119799) / 2.0) - 0.0015))}), listed({add(u_119836, Value(0.002)), Value((less(z_119833->v, Value((th2_119797 - 0.004)), 1) ? ((h4_119799 / 2.0) + 0.001) : ((-h4_119799) / 2.0)))})}), (less(z_119833->v, Value((th2_119797 - 0.004)), 1) ? TX(17699) : TX(17700)), Value(0.0062)}; invoke(t293373, NM(117), SITE(198764), t293374, uint32_t(3)); }); });
return undefined;
}
// function 187478
Value w22547(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120453 = c[0]; 
(void)({ const Value t294804 = p2_120453; ({ const Value t294805[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(16761), G.INK21_6518, Value(0.02)}; invoke(t294804, NM(61), SITE(199695), t294805, uint32_t(7)); }); });
(void)({ const Value t294806 = p2_120453; ({ const Value t294807[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(17856)}; invoke(t294806, NM(124), SITE(199696), t294807, uint32_t(2)); }); });
{ double i_120454 = 0.0;
for (; (i_120454 < 12.0); (i_120454 = (i_120454 + 1.0))) {
(void)({ const Value t294809 = p2_120453; ({ const Value t294810[] = {Value(((-0.15) + (Jmod(i_120454, 4.0) * 0.075))), Value((0.14 + (double(i32((i_120454 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_120454 > 7.0) ? TX(17415) : TX(1840)), Value(0.0)}; invoke(t294809, NM(61), SITE(199697), t294810, uint32_t(6)); }); });
} }
(void)({ const Value t294811 = p2_120453; ({ const Value t294812[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(12175), G.INK21_6518, Value(0.01)}; invoke(t294811, NM(61), SITE(199698), t294812, uint32_t(7)); }); });
(void)({ const Value t294813 = p2_120453; ({ const Value t294814[] = {TX(17857), Value(0.07), Value(0.325), Value(0.07), TX(17858), TX(9), Value(600.0)}; invoke(t294813, NM(174), SITE(199699), t294814, uint32_t(7)); }); });
return undefined;
}
// function 187797
Value w22591(const Call& c) { Globals& G = *now_; (void)c;   Box* i_120593 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_120594 = c[0]; 
return ({ const Value t295215[] = {p3_120594, Value((0.16 + (0.022 * num(i_120593->v))))}; call(G.spanner_2439, undefined, t295215, uint32_t(2)); });
}
// live 188036
Value w22630(const Call& c) { Globals& G = *now_; (void)c;     Value p_120702 = c[0]; Value t_120703 = c[1]; 
(void)({ const Value t295460[] = {p_120702, Value(1.9), TX(1168), ({ Obj* t295461 = object(3); t295461->put(NM(174), t_120703); t295461->put(NM(370), Value(1.0)); copyInto(t295461, (less(t_120703, Value(1.8), 0) ? made(SHAPE(1039), {made(SHAPE(1697), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t295462[] = {Value((num(t_120703) * 11.0))}; call(G.sin10_6523, undefined, t295462, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_120703, Value(5.4), 0) ? made(SHAPE(635), {TX(1179)}) : made(SHAPE(1039), {made(SHAPE(1697), {listed({Value(0.34), Value((0.02 + ({ double t295464 = (0.05 * Jmax(0.0, num(({ const Value t295463[] = {Value(((num(t_120703) - 5.4) * 6.0))}; call(G.sin10_6523, undefined, t295463, uint32_t(1)); })))); (t295464 * (less(t_120703, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t295461}; })}; call(G.man2_6528, undefined, t295460, uint32_t(4)); });
(void)({ const Value t295465[] = {p_120702, Value(5.0), Value(0.6)}; call(G.bar3_6547, undefined, t295465, uint32_t(3)); });
(void)({ const Value t295466[] = {p_120702, Value(2.55)}; call(G.till_6548, undefined, t295466, uint32_t(2)); });
(void)({ const Value t295467 = p_120702; ({ const Value t295468[] = {Value(4.1), Value(0.99), Value(function(w22631, "", 1, {}, 2))}; invoke(t295467, NM(664), SITE(199984), t295468, uint32_t(3)); }); });
return undefined;
}
// cousin 188393
Value w22694(const Call& c) { (void)c;     Value q2_120859 = c[0]; 
return made(SHAPE(3089), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4708), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4824), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4824), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4713), Value((-5.0)), Value(0.5)})}), Value(function(w22695, "back", 3, {}, 2)), Value(function(w22698, "live", 2, {}, 2))});
}
// SHED 189256
Value w22806(const Call& c) { (void)c;     Value wet7_121260 = c[0]; 
return made(SHAPE(3121), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet7_121260) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet7_121260) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet7_121260) ? listed({listed({Value(0.0), TX(12054), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1965), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4708), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(18168), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w22807, "back", 3, {wet7_121260}, 2)), Value(function(w22808, "live", 3, {wet7_121260}, 2)), Value(function(w22810, "over", 1, {}, 2))});
}
// function 189934
Value w22925(const Call& c) { (void)c;     Value p2_121540 = c[0]; 
(void)({ const Value t297799 = p2_121540; ({ const Value t297800[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(17829)}; invoke(t297799, NM(124), SITE(201034), t297800, uint32_t(2)); }); });
(void)({ const Value t297801 = p2_121540; ({ const Value t297802[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5700), Value(0.008)}; invoke(t297801, NM(117), SITE(201035), t297802, uint32_t(3)); }); });
(void)({ const Value t297803 = p2_121540; ({ const Value t297804[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5700), Value(0.008)}; invoke(t297803, NM(117), SITE(201036), t297804, uint32_t(3)); }); });
return undefined;
}
// function 190411
Value w23003(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121762 = c.fn->held_()[0];  Value p_121763 = c[0]; Value w_121764 = c[1]; Value h4_121765 = c[2]; 
(void)({ const Value t298393[] = {p_121763, w_121764, h4_121765, ({ Obj* t298394 = object(3); t298394->put(NM(8), Value(0.3)); t298394->put(NM(152), Value(0.34)); copyInto(t298394, (equal(get(q2_121762, NM(1128), SITE(201309)), TX(3231)) ? made(SHAPE(3180), {listed({TX(18410), TX(18411)}), TX(18412)}) : made(SHAPE(3181), {listed({TX(18413), TX(18414)}), listed({TX(18415), TX(18416)}), TX(18417), TX(18418), TX(18419), listed({Value(0.86), Value(0.1)})}))); Value{t298394}; })}; call(G.FAR15_6625, undefined, t298393, uint32_t(4)); });
return undefined;
}
// live 190815
Value w23092(const Call& c) { Globals& G = *now_; (void)c;     Value p_122045 = c[0]; Value t_122046 = c[1]; Value q3_122047 = c[2]; 
(void)({ const Value t299090[] = {p_122045, Value((-0.1)), Value((num(get(q3_122047, NM(542), SITE(201635))) - 0.05)), Value(1.9), Value((num(get(q3_122047, NM(542), SITE(201636))) - 0.1)), Value(0.05), t_122046}; call(G.bunting_6594, undefined, t299090, uint32_t(7)); });
bool chain3_122048 = equal(get(q3_122047, NM(1128), SITE(201637)), TX(15469)); bool no_122049 = equal(get(q3_122047, NM(1128), SITE(201638)), TX(13891));
(void)({ double t299094 = (num(({ const Value t299091[] = {q3_122047, Value(1.15)}; call(G.pit2_6621, undefined, t299091, uint32_t(2)); })) - 0.1); f6767(p_122045, TX(2678), 0.62, Value(t299094), 1.15, made(SHAPE(3199), {t_122046, TX(1375), listed({Value(0.26), Value((chain3_122048 ? (-0.2) : (-0.36)))}), TX(4984), Value(function(w23093, "what", 2, {Value(chain3_122048)}, 2)), ({ const Value t299092 = q3_122047; ({ const Value t299093[] = {TX(2678), t_122046}; invoke(t299092, NM(2503), SITE(201639), t299093, uint32_t(2)); }); }), (equal(get(q3_122047, NM(1128), SITE(201640)), TX(3991)) ? TX(4835) : TX(2)), Value((equal(get(q3_122047, NM(1128), SITE(201641)), TX(3991)) ? (-0.6) : (no_122049 ? 1.3 : 0.4))), (((no_122049 || chain3_122048) || !truthy(get(q3_122047, NM(1128), SITE(201642)))) ? TX(4957) : TX(2))})); });
return undefined;
}
// function 191382
Value w23192(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_122357 = c[0]; 
(void)({ const Value t299903 = e_122357; invoke(t299903, NM(3890), SITE(202167), nullptr, uint32_t(0)); });
Value q2_122358 = ({ const Value t299904 = get(e_122357, NM(3868), SITE(202168)); ({ const Value t299905[] = {TX(14143)}; invoke(t299904, NM(2603), SITE(202169), t299905, uint32_t(1)); }); });
if (equal(q2_122358, get(self, NM(7), SITE(202170)))) {
return ({ const Value t299906 = self; invoke(t299906, NM(1049), SITE(202171), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t299908; t299908 = get(({ const Value t299909 = q2_122358; if (t299909.none()) goto L299907; get(t299909, NM(105), SITE(202172)); }), NM(152), SITE(202173)); L299907: t299908; }))) {
return ((({ Value t299913 = ({ const Value t299912 = global(NM(218), SITE(202177)); invoke(t299912, NM(219), SITE(202178), nullptr, uint32_t(0)); }); (num(t299913) - num(get(self, NM(2178), SITE(202179)))); }) < 350.0) ? Value(0.0) : ({ const Value t299910 = self; ({ const Value t299911[] = {get(get(q2_122358, NM(105), SITE(202174)), NM(152), SITE(202175))}; invoke(t299910, NM(2122), SITE(202176), t299911, uint32_t(1)); }); }));
}
if (truthy(({ Value t299915; t299915 = get(({ const Value t299916 = q2_122358; if (t299916.none()) goto L299914; get(t299916, NM(105), SITE(202180)); }), NM(292), SITE(202181)); L299914: t299915; }))) {
return ({ const Value t299917 = self; invoke(t299917, NM(292), SITE(202182), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t299919; t299919 = get(({ const Value t299920 = q2_122358; if (t299920.none()) goto L299918; get(t299920, NM(105), SITE(202183)); }), NM(101), SITE(202184)); L299918: t299919; }))) {
return ({ const Value t299921 = self; invoke(t299921, NM(1049), SITE(202185), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t299928 = ({ const bool t299925 = equal(q2_122358, get(get(self, NM(1510), SITE(202186)), NM(476), SITE(202187))); t299925 ? Value(t299925) : ({ Value t299923; t299923 = get(({ const Value t299924 = q2_122358; if (t299924.none()) goto L299922; get(t299924, NM(105), SITE(202188)); }), NM(2343), SITE(202189)); L299922: t299923; }); }); truthy(t299928) ? t299928 : ({ const Value t299926 = get(e_122357, NM(3868), SITE(202190)); ({ const Value t299927[] = {TX(18621)}; invoke(t299926, NM(2603), SITE(202191), t299927, uint32_t(1)); }); }); }))) {
(void)({ const Value t299929 = self; invoke(t299929, NM(113), SITE(202192), nullptr, uint32_t(0)); });
}
return undefined;
}
// put 191402
Value w23195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value art2_122368 = c[0]; Value S44_122369 = c[1]; 
Value x_122370 = ({ const Value t299947 = get(self, NM(3849), SITE(202202)); invoke(t299947, NM(2205), SITE(202203), nullptr, uint32_t(0)); });
(void)({ const Value t299948 = art2_122368; ({ const Value t299949[] = {made(SHAPE(3216), {({ const Value t299950 = listed({get(S44_122369, NM(80), SITE(202204)), get(S44_122369, NM(76), SITE(202205)), get(get(x_122370, NM(103), SITE(202206)), NM(492), SITE(202207)), get(x_122370, NM(126), SITE(202208)), get(get(get(x_122370, NM(103), SITE(202209)), NM(2197), SITE(202210)), NM(101), SITE(202211))}); invoke(t299950, NM(17), SITE(202212), nullptr, uint32_t(0)); }), get(S44_122369, NM(76), SITE(202213)), get(S44_122369, NM(80), SITE(202214)), get(x_122370, NM(126), SITE(202215)), ({ const Value t299951 = self; ({ const Value t299952[] = {S44_122369}; invoke(t299951, NM(425), SITE(202216), t299952, uint32_t(1)); }); }), x_122370, ({ const Value t299953 = get(self, NM(3849), SITE(202217)); invoke(t299953, NM(1062), SITE(202218), nullptr, uint32_t(0)); }), get(S44_122369, NM(107), SITE(202219))})}; invoke(t299948, NM(716), SITE(202220), t299949, uint32_t(1)); }); });
return undefined;
}
// back 192037
Value w23319(const Call& c) { Globals& G = *now_; (void)c;   const double X_122791 = num(c.fn->held_()[0]); const double W9_122790 = num(c.fn->held_()[1]);  Value p_122792 = c[0]; 
(void)({ const Value t301017[] = {p_122792, Value((X_122791 + 0.1))}; call(G.line8_6698, undefined, t301017, uint32_t(2)); });
(void)({ const Value t301018[] = {p_122792, Value((X_122791 - 0.25)), Value((W9_122790 - 0.2)), Value(2.75), TX(18832)}; call(G.gantry_6700, undefined, t301018, uint32_t(5)); });
return undefined;
}
// lands 192560
Value w23420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_123014 = get(G.Runs_5986, NM(219), SITE(203448));
if (truthy(r4_123014)) {
(void)({ const Value t301649[] = {get(r4_123014, NM(1111), SITE(203449)), get(r4_123014, NM(104), SITE(203450))}; call(G.useLands_5880, undefined, t301649, uint32_t(2)); });
}
return undefined;
}
// function 192967
Value w23497(const Call& c) { Globals& G = *now_; (void)c;     const Value t302368 = listOf(c[0]); Value a2_123176 = element(t302368, 0.0); Value b_123177 = element(t302368, 1.0); 
return glue({TX(14813), ({ const Value t302369[] = {a2_123176}; call(G.h3_6720, undefined, t302369, uint32_t(1)); }), TX(14161), ({ const Value t302370[] = {b_123177}; call(G.h3_6720, undefined, t302370, uint32_t(1)); }), TX(18667)});
}
// function 193010
Value w23523(const Call& c) { (void)c;     Value c2_123232 = c[0]; 
return get(c2_123232, NM(2176), SITE(204512));
}
// gained 193094
Value w23558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123319 = c[0]; 
Value p_123320 = get(get(self, NM(103), SITE(204735)), NM(2207), SITE(204736)); Value m3_123321 = ({ const Value t302846 = get(p_123320, NM(2239), SITE(204737)); truthy(t302846) ? t302846 : Value(array()); });
if (!truthy(lengthOf(m3_123321, SITE(204738)))) {
return listed({TX(2), get(v_123319, NM(1997), SITE(204739))});
}
bool all6_123322 = ({ Value t302848 = lengthOf(({ const Value t302847[] = {m3_123321}; call(G.slipsOf_6490, undefined, t302847, uint32_t(1)); }), SITE(204740)); equal(t302848, lengthOf(m3_123321, SITE(204741))); }); Value own9_123323 = ({ const Value t302849[] = {({ const Value t302850 = m3_123321; ({ const Value t302851[] = {Value(function(w23559, "", 1, {}, 2))}; invoke(t302850, NM(16), SITE(204742), t302851, uint32_t(1)); }); })}; construct(global(NM(306), SITE(204743)), t302849, uint32_t(1)); });
return listed({({ const Value t302852 = self; ({ const Value t302853[] = {glue({TX(19082), get(get(self, NM(103), SITE(204744)), NM(678), SITE(204745)), TX(67), get(get(self, NM(103), SITE(204746)), NM(2121), SITE(204747)), TX(67), get(get(self, NM(103), SITE(204748)), NM(492), SITE(204749)), TX(67), get(p_123320, NM(91), SITE(204750)), TX(67), lengthOf(get(get(self, NM(103), SITE(204751)), NM(2278), SITE(204752)), SITE(204753))}), m3_123321}; invoke(t302852, NM(1080), SITE(204754), t302853, uint32_t(2)); }); }), (all6_123322 ? ({ const Value t302854 = get(v_123319, NM(1997), SITE(204755)); ({ const Value t302855[] = {Value(function(w23560, "", 1, {own9_123323}, 2))}; invoke(t302854, NM(70), SITE(204756), t302855, uint32_t(1)); }); }) : get(v_123319, NM(1997), SITE(204757)))});
}
// built2 193268
Value w23628(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303313 = ({ const Value t303312 = ({ Value t303308; t303308 = ({ const Value t303311 = ({ const Value t303309 = G.store4_5144; ({ const Value t303310[] = {TX(5100), null}; invoke(t303309, NM(75), SITE(205196), t303310, uint32_t(2)); }); }); if (t303311.none()) goto L303307; get(t303311, NM(1508), SITE(205197)); }); L303307: t303308; }); truthy(t303312) ? t303312 : Value(array()); }); ({ const Value t303314[] = {Value(function(w23629, "", 1, {}, 2))}; invoke(t303313, NM(70), SITE(205198), t303314, uint32_t(1)); }); });
}
// function 193390
Value w23640(const Call& c) { (void)c;      
return Value(1.0);
}
// function 195303
Value w23894(const Call& c) { Globals& G = *now_; (void)c;     Value k_123799 = c[0]; 
return glue({({ const Value t304892 = ({ Value t304890; t304890 = ({ const Value t304891 = element(G.SAY3_4383, k_123799); if (t304891.none()) goto L304889; element(t304891, 0.0); }); L304889: t304890; }); truthy(t304892) ? t304892 : TX(2); }), TX(2953), ({ Value t304896 = ({ const Value t304893 = element(get(element(G.SITES_4393, k_123799), NM(91), SITE(206679)), 0.0); invoke(t304893, NM(2193), SITE(206680), nullptr, uint32_t(0)); }); add(t304896, ({ const Value t304894 = get(element(G.SITES_4393, k_123799), NM(91), SITE(206681)); ({ const Value t304895[] = {Value(1.0)}; invoke(t304894, NM(74), SITE(206682), t304895, uint32_t(1)); }); })); }), (truthy(({ const Value t304897 = element(G.LANDOF_6763, k_123799); truthy(t304897) ? t304897 : get(element(G.SITES_4393, k_123799), NM(104), SITE(206683)); })) ? TX(2) : TX(19350))});
}
// function 195355
Value w23927(const Call& c) { (void)c;     const Value t305154 = listOf(c[0]); Value k_123845 = element(t305154, 0.0); Value n3_123846 = element(t305154, 1.0); 
return listed({k_123845, n3_123846});
}
// function 195391
Value w23957(const Call& c) { (void)c;     const Value t305319 = listOf(c[0]); Value a2_123892 = element(t305319, 0.0); Value b_123893 = element(t305319, 1.0); 
return glue({TX(2854), b_123893, TX(2855), a2_123892, TX(2856)});
}
// learn2 195394
Value w23958(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305320 = get(G.body2_6735, NM(18), SITE(207060)); ({ const Value t305321[] = {TX(19693), Value(({ Value t305324 = ({ const Value t305322 = G.store4_5144; ({ const Value t305323[] = {TX(5259), Value(0.0)}; invoke(t305322, NM(75), SITE(207061), t305323, uint32_t(2)); }); }); less(t305324, Value(G.LEARN_7039), 0); }))}; invoke(t305320, NM(19), SITE(207062), t305321, uint32_t(2)); }); });
}
// menuNow 195519
Value w24001(const Call& c) { Globals& G = *now_; (void)c;      
return f6858((truthy(({ const Value t305521 = G.sheet9_6985; !truthy(t305521) ? t305521 : Value(!equal(G.sheet9_6985, TX(3248))); })) ? G.sheet9_6985 : (truthy(call(G.rolling_7064, undefined, nullptr, uint32_t(0))) ? TX(3502) : TX(5092))), undefined);
}
// function 195590
Value w24012(const Call& c) { Globals& G = *now_; (void)c;     Value e_123943 = c[0]; 
Value k_123944 = get(get(get(e_123943, NM(3868), SITE(207297)), NM(105), SITE(207298)), NM(103), SITE(207299));
if (!truthy(k_123944)) {
return undefined;
}
Value v_123945 = ({ const Value t305600[] = {get(e_123943, NM(3868), SITE(207300))}; call(G.worth2_7071, undefined, t305600, uint32_t(1)); });
if (truthy(({ const Value t305601 = k_123944; ({ const Value t305602[] = {TX(19703)}; invoke(t305601, NM(201), SITE(207301), t305602, uint32_t(1)); }); }))) {
{
if (equal(k_123944, TX(19462))) {
(void)({ const Value t305603 = null; set(G.tour_7079, NM(1222), t305603, SITE(207302)); t305603; });
(void)({ Value t305606 = G.tour_7079; ({ const Value t305605 = add(Value((std::floor((num(({ const Value t305604 = get(G.tour_7079, NM(488), SITE(207303)); truthy(t305604) ? t305604 : Value(0.0); })) / 24.0)) * 24.0)), v_123945); set(t305606, NM(488), t305605, SITE(207304)); t305605; }); });
} else {
(void)({ const Value t305607 = G.tour_7079; ({ const Value t305608[] = {({ const Value t305609 = k_123944; ({ const Value t305610[] = {Value(4.0)}; invoke(t305609, NM(74), SITE(207305), t305610, uint32_t(1)); }); }), v_123945}; invoke(t305607, NM(716), SITE(207306), t305608, uint32_t(2)); }); });
}
return call(G.labels_7072, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_123944, TX(5326))) {
{
(void)({ const Value t305611 = v_123945; set(G.S43_6761, NM(2540), t305611, SITE(207307)); t305611; });
(void)({ const Value t305612 = G.store4_5144; ({ const Value t305613[] = {TX(5326), v_123945}; invoke(t305612, NM(76), SITE(207308), t305613, uint32_t(2)); }); });
}
} else {
if (equal(k_123944, TX(54))) {
{
(void)({ const Value t305614 = G.store4_5144; ({ const Value t305615[] = {add(TX(14247), get(G.S43_6761, NM(495), SITE(207309))), ({ Obj* t305616 = object(2); copyInto(t305616, ({ const Value t305617 = G.store4_5144; ({ const Value t305618[] = {add(TX(14247), get(G.S43_6761, NM(495), SITE(207310))), Value(object())}; invoke(t305617, NM(75), SITE(207311), t305618, uint32_t(2)); }); })); t305616->put(NM(710), Value(Jmax(0.1, num(v_123945)))); Value{t305616}; })}; invoke(t305614, NM(76), SITE(207312), t305615, uint32_t(2)); }); });
(void)({ const double t305619 = Jmax(0.1, num(v_123945)); set(get(get(G.S43_6761, NM(1137), SITE(207313)), NM(2346), SITE(207314)), NM(710), Value(t305619), SITE(207315)); t305619; });
(void)({ const Value t305620 = G.host4_6742; ({ const Value t305621[] = {TX(3009), made(SHAPE(1209), {Value(13.0), Value(Jmax(0.1, num(v_123945)))})}; invoke(t305620, NM(2528), SITE(207316), t305621, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t305622 = v_123945; put(get(G.S43_6761, NM(829), SITE(207317)), k_123944, t305622); t305622; });
(void)({ const Value t305623 = G.store4_5144; ({ const Value t305624[] = {TX(2557), get(G.S43_6761, NM(829), SITE(207318))}; invoke(t305623, NM(76), SITE(207319), t305624, uint32_t(2)); }); });
}
}
}
if (!equal(k_123944, TX(54))) {
(void)f6820();
}
(void)call(G.labels_7072, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195875
Value w24025(const Call& c) { Globals& G = *now_; (void)c;     Value e_123971 = c[0]; 
if ((equal(get(get(e_123971, NM(3868), SITE(207505)), NM(80), SITE(207506)), TX(19730)) && !truthy(get(get(e_123971, NM(3868), SITE(207507)), NM(114), SITE(207508))))) {
{
(void)({ Value t305896 = get(e_123971, NM(3868), SITE(207514)); ({ const Value t305895 = (truthy(({ const Value t305893 = regex(TX(14339), ""); ({ const Value t305894[] = {get(get(G.drivers_5146, NM(219), SITE(207511)), NM(91), SITE(207512))}; invoke(t305893, NM(72), SITE(207513), t305894, uint32_t(1)); }); })) ? TX(2) : get(get(G.drivers_5146, NM(219), SITE(207509)), NM(91), SITE(207510))); set(t305896, NM(114), t305895, SITE(207515)); t305895; }); });
(void)({ Value t305898 = get(e_123971, NM(3868), SITE(207518)); ({ const Value t305897 = get(get(G.drivers_5146, NM(219), SITE(207516)), NM(91), SITE(207517)); set(t305898, NM(4503), t305897, SITE(207519)); t305897; }); });
}
}
return undefined;
}
// function 196464
Value w24128(const Call& c) { Globals& G = *now_; (void)c;     Value e_124068 = c[0]; 
Value k_124069 = get(e_124068, NM(1371), SITE(207854));
if ((!truthy(({ const Value t306233 = G.held5_7117; ({ const Value t306234[] = {k_124069}; invoke(t306233, NM(115), SITE(207855), t306234, uint32_t(1)); }); })) || !truthy(get(G.S43_6761, NM(2547), SITE(207856))))) {
return undefined;
}
if (truthy(({ const Value t306235[] = {k_124069}; call(G.wheelKey_7116, undefined, t306235, uint32_t(1)); }))) {
return undefined;
}
if ((equal(k_124069, TX(19753)) || equal(k_124069, TX(19751)))) {
(void)({ const Value t306236[] = {Value(0.0)}; call(G.setGas_6829, undefined, t306236, uint32_t(1)); });
}
if ((equal(k_124069, TX(19754)) || equal(k_124069, TX(19752)))) {
(void)({ const Value t306237[] = {Value(0.0)}; call(G.setBrake_6830, undefined, t306237, uint32_t(1)); });
}
if ((equal(k_124069, TX(19755)) || equal(k_124069, TX(14826)))) {
(void)call(G.upUp_6856, undefined, nullptr, uint32_t(0));
}
if ((equal(k_124069, TX(19756)) || equal(k_124069, TX(14828)))) {
(void)call(G.downUp_6935, undefined, nullptr, uint32_t(0));
}
if (equal(k_124069, TX(19770))) {
(void)({ const Value t306238[] = {Value(false)}; call(G.crank7_6922, undefined, t306238, uint32_t(1)); });
}
if (equal(k_124069, TX(19759))) {
(void)call(G.handUp_6876, undefined, nullptr, uint32_t(0));
}
if (equal(k_124069, TX(19760))) {
(void)({ const Value t306239[] = {Value(false)}; call(G.horn2_6887, undefined, t306239, uint32_t(1)); });
}
if (equal(k_124069, TX(19761))) {
(void)f6873();
}
if (equal(k_124069, TX(19762))) {
(void)call(G.lampUp_6902, undefined, nullptr, uint32_t(0));
}
if (equal(k_124069, TX(19673))) {
(void)call(G.aUp_6918, undefined, nullptr, uint32_t(0));
}
if (equal(k_124069, TX(19757))) {
{
(void)(G.byKey2_6853 = 0.0);
(void)call(G.foot7_6854, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 196806
Value w24215(const Call& c) { (void)c;     Value b_124146 = c[0]; 
return get(get(b_124146, NM(105), SITE(208108)), NM(1127), SITE(208109));
}
// frame 197831
Value w24271(const Call& c) { Globals& G = *now_; (void)c;      
return G.framed_7129;
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)f41, "leafwork.js:90 edge7"},
{(const void*)f61, "keysigns.js:20 keyword"},
{(const void*)f119, "traffic.js:347 wallfront"},
{(const void*)f168, "carforms.js:389 cast"},
{(const void*)f177, "bodylight.js:24 Y"},
{(const void*)w276, "carart.js:1437 function"},
{(const void*)f427, "sightnames.js:81 icon"},
{(const void*)w501, "germanykit.js:31 lamps"},
{(const void*)f684, "road.js:89 high4"}, {(const void*)w684, "road.js:89 high4"},
{(const void*)w802, "road.js:201 function"},
{(const void*)f810, "road.js:208 inside13"},
{(const void*)f919, "lampmap.js:16 at19"},
{(const void*)f953, "figure.js:171 at19"},
{(const void*)w976, "figure.js:207 cone"},
{(const void*)w1032, "figure.js:213 accordion"},
{(const void*)f1138, "wildkin.js:114 hare"}, {(const void*)w1138, "wildkin.js:114 hare"},
{(const void*)f1208, "stationkinds.js:138 face7"},
{(const void*)f1270, "restplace.js:23 trace5"},
{(const void*)w1350, "stationlocal.js:62 function"},
{(const void*)w1397, "stationlocal.js:93 function"},
{(const void*)w1411, "stationlocal.js:108 function"},
{(const void*)g1462, "stationlocal.js:130 function"}, {(const void*)w1462, "stationlocal.js:130 function"},
{(const void*)g1482, "stationlocal.js:144 function"}, {(const void*)w1482, "stationlocal.js:144 function"},
{(const void*)w1503, "stationlocal.js:161 function"},
{(const void*)w1534, "stationwild.js:17 function"},
{(const void*)w1575, "stationwild.js:33 function"},
{(const void*)w1766, "stationmoonrest.js:30 function"},
{(const void*)f1981, "clouds.js:105 small11"},
{(const void*)f2074, "roadcut.js:21 pt"},
{(const void*)f2097, "groundwork.js:11 low9"},
{(const void*)w2178, "roadpaint.js:75 function"},
{(const void*)f2344, "roadview.js:475 rivers"},
{(const void*)f2363, "roadview.js:501 footOf2"},
{(const void*)w2473, "roadview.js:726 function"},
{(const void*)f2504, "roadview.js:765 wallY"},
{(const void*)f2588, "roadview.js:206 frost"}, {(const void*)w2588, "roadview.js:206 frost"},
{(const void*)f2592, "roadview.js:208 tone3"}, {(const void*)w2592, "roadview.js:208 tone3"},
{(const void*)w2631, "roadview.js:319 function"},
{(const void*)w2693, "roadview.js:914 function"},
{(const void*)w2755, "tow.js:9 function"},
{(const void*)f2774, "nevadaview.js:106 relief"},
{(const void*)f2808, "nevadaview.js:320 r4"},
{(const void*)f2895, "nevadaland.js:168 r4"},
{(const void*)f2909, "nevadacanyon.js:37 top3"},
{(const void*)f3049, "stalls.js:45 hung2"},
{(const void*)f3138, "asiaview.js:417 dress3"}, {(const void*)w3138, "asiaview.js:417 dress3"},
{(const void*)w3193, "asiaplaces.js:118 function"},
{(const void*)w3199, "asiaplaces.js:131 function"},
{(const void*)f3225, "africaplaces.js:62 either3"},
{(const void*)f3364, "floridacity.js:38 lobby"},
{(const void*)f3436, "mooncity.js:52 line10"},
{(const void*)w3464, "mooncity.js:97 function"},
{(const void*)f3549, "mooncity.js:185 crane"},
{(const void*)w3572, "mooncity.js:211 function"},
{(const void*)w3621, "moonsky.js:37 night7"},
{(const void*)f3734, "dreamview.js:171 r4"}, {(const void*)w3734, "dreamview.js:171 r4"},
{(const void*)f3859, "japantokyo.js:164 r4"},
{(const void*)w3906, "japantokyo.js:233 has10"},
{(const void*)w4032, "coarse.js:25 function"},
{(const void*)f4110, "earth.js:42 V5"},
{(const void*)w4119, "earth.js:47 function"},
{(const void*)w4296, "sown.js:51 function"},
{(const void*)w4334, "roofs.js:129 function"},
{(const void*)f4350, "gallery.js:15 F6"},
{(const void*)f4425, "fans.js:31 dk"},
{(const void*)w4464, "sites.js:318 function"},
{(const void*)f4509, "mend.js:21 cut3"},
{(const void*)w4568, "form3.js:17 function"},
{(const void*)w4676, "form3.js:136 function"},
{(const void*)w4720, "form3.js:206 function"},
{(const void*)f4781, "lineup.js:41 crew"},
{(const void*)f5083, "solid.js:39 X"},
{(const void*)w5131, "solid.js:72 face7"},
{(const void*)f5142, "solid.js:76 us_"},
{(const void*)w5325, "rear.js:56 function"},
{(const void*)f5364, "crash.js:129 tone3"},
{(const void*)f5432, "body.js:32 along3"},
{(const void*)f5530, "heat.js:27 coats2"},
{(const void*)w5633, "builder.js:54 sellengine"},
{(const void*)w5749, "careerroad.js:70 function"},
{(const void*)w5750, "careerroad.js:71 done"},
{(const void*)w5758, "career.js:78 function"},
{(const void*)w5819, "career.js:415 function"},
{(const void*)w5990, "career.js:942 function"},
{(const void*)w6057, "shoprudy.js:39 function"},
{(const void*)f6104, "shopway.js:5 man"}, {(const void*)w6104, "shopway.js:5 man"},
{(const void*)f6106, "shopunder.js:11 lying3"},
{(const void*)w6168, "shopollie.js:69 function"},
{(const void*)w6214, "shopollie.js:161 view"},
{(const void*)w6261, "shopdrive.js:53 function"},
{(const void*)f6262, "shophome.js:13 plan8"}, {(const void*)w6262, "shophome.js:13 plan8"},
{(const void*)w6307, "shophome.js:64 function"},
{(const void*)w6341, "shopshed.js:17 function"},
{(const void*)w6465, "shopshed.js:259 at"},
{(const void*)w6466, "shopshed.js:263 function"},
{(const void*)f6518, "shoppaint.js:10 passes"},
{(const void*)w6728, "shopbig.js:34 function"},
{(const void*)f6732, "shopbig.js:40 book"}, {(const void*)w6732, "shopbig.js:40 book"},
{(const void*)w6801, "careerfield.js:15 function"},
{(const void*)f6872, "main.js:548 sitIn"},
{(const void*)w6930, "clocks.js:1 ADDED"},
{(const void*)w6998, "draw.js:124 function"},
{(const void*)w7020, "draw.js:192 nitrous"},
{(const void*)w7211, "dials2.js:159 live"},
{(const void*)w7274, "dials2.js:323 function"},
{(const void*)w7301, "dials2.js:380 max"},
{(const void*)w7343, "swaps.js:420 doomOf"},
{(const void*)w7368, "dials.js:66 function"},
{(const void*)w7465, "dials.js:220 live"},
{(const void*)w7468, "dials.js:232 back"},
{(const void*)w7491, "dials.js:300 back"},
{(const void*)w7498, "dials.js:312 front"},
{(const void*)w7678, "clocks.js:36 tx"},
{(const void*)w7686, "clocks.js:47 function"},
{(const void*)w7834, "report.js:47 function"},
{(const void*)w7848, "ready.js:16 off"},
{(const void*)f7861, "ready.js:39 patch6"},
{(const void*)w7878, "leafwork.js:73 function"},
{(const void*)w7985, "loads.js:14 straw"},
{(const void*)w8001, "loads.js:29 side"},
{(const void*)w8006, "loads.js:33 function"},
{(const void*)w8085, "traffic.js:37 pipe"},
{(const void*)w8184, "traffic.js:259 back"},
{(const void*)w8299, "traffic.js:466 back"},
{(const void*)w8340, "traffic.js:517 back"},
{(const void*)w8351, "traffic.js:544 head"},
{(const void*)w8363, "traffic.js:570 crowd"},
{(const void*)w8378, "traffic.js:602 back"},
{(const void*)w8416, "traffic.js:651 function"},
{(const void*)w8498, "eight.js:490 bonnet"},
{(const void*)w8531, "carlines.js:71 arc"},
{(const void*)w8620, "carpipes.js:18 nums"},
{(const void*)w8656, "carart.js:1482 function"},
{(const void*)w8772, "young.js:592 dash"},
{(const void*)w8775, "young.js:602 draw"},
{(const void*)w8917, "icons.js:11 pane4"},
{(const void*)w8977, "icons.js:596 function"},
{(const void*)f9023, "cars3.js:216 p"},
{(const void*)w9056, "cars2.js:75 draw"},
{(const void*)w9190, "hoods.js:99 draw"},
{(const void*)w9224, "room.js:28 ring"},
{(const void*)w9231, "room.js:36 function"},
{(const void*)w9248, "room.js:52 function"},
{(const void*)w9296, "eight.js:74 after"},
{(const void*)w9439, "townside.js:17 function"},
{(const void*)w9579, "germanyview.js:5 sun"},
{(const void*)w9596, "germanyview.js:62 blackfarm"},
{(const void*)w9644, "germanchurches.js:17 function"},
{(const void*)w9675, "germanydom.js:21 stone"},
{(const void*)w9734, "pumproofs.js:24 alps"},
{(const void*)w9747, "pumproofs.js:37 larkOf"},
{(const void*)w9781, "germanystation.js:17 shine"},
{(const void*)w9782, "germanystation.js:20 below2"},
{(const void*)w9788, "germanystation.js:37 function"},
{(const void*)f9837, "alpsview.js:33 Y"},
{(const void*)w9943, "alpsview.js:169 race"},
{(const void*)w9944, "alpsview.js:170 kites"},
{(const void*)w10003, "germanysights.js:110 sailboats"},
{(const void*)w10150, "germanylittles.js:6 stripes3"},
{(const void*)w10187, "germanylittles.js:74 tram"},
{(const void*)w10486, "roadsolid.js:47 turn"},
{(const void*)w10494, "roadroom.js:8 halfOf"},
{(const void*)w10561, "roadhand.js:73 strip"},
{(const void*)w10651, "traffic.js:28 pick0"},
{(const void*)w10686, "traffic.js:105 function"},
{(const void*)w10704, "traffic.js:155 beside_"},
{(const void*)w10736, "roadlamps.js:13 function"},
{(const void*)w10739, "roadlamps.js:17 clearWall"},
{(const void*)w10834, "roadage.js:160 function"},
{(const void*)w10903, "figure.js:55 brow"},
{(const void*)w10927, "figure.js:79 shove"},
{(const void*)w10935, "figure.js:87 fill"},
{(const void*)w10986, "figure.js:139 sunbathe"},
{(const void*)w11299, "stationlocal.js:6 steps"},
{(const void*)w11304, "stationlocal.js:10 function"},
{(const void*)g11418, "stationplays.js:109 function"}, {(const void*)w11418, "stationplays.js:109 function"},
{(const void*)g11431, "stationplays.js:114 function"}, {(const void*)w11431, "stationplays.js:114 function"},
{(const void*)w11530, "stationlife.js:112 step"},
{(const void*)w11548, "stationlife.js:145 table"},
{(const void*)w11571, "stationlife.js:174 function"},
{(const void*)f11599, "stationlife.js:201 on14"},
{(const void*)w11644, "stationlife.js:253 packet"},
{(const void*)w11715, "roadsky.js:51 draw"},
{(const void*)f11743, "roadherd.js:22 h4"},
{(const void*)w11769, "shopwrecks.js:1 pen"},
{(const void*)w11906, "skylight.js:14 DOM7"},
{(const void*)w11931, "clouds.js:157 make6"},
{(const void*)w11945, "clouds.js:194 ink"},
{(const void*)w11947, "weather.js:45 mmh"},
{(const void*)w12009, "wild.js:17 when"},
{(const void*)w12034, "wild.js:69 parasol"},
{(const void*)w12040, "wild.js:77 h"},
{(const void*)w12108, "weatherview.js:67 glass"},
{(const void*)w12278, "shopwrecks.js:67 function"},
{(const void*)w12298, "shopwrecks.js:88 function"},
{(const void*)w12348, "roaddust.js:6 clamp10"},
{(const void*)w12400, "light.js:18 rgb7"},
{(const void*)f12481, "roadview.js:137 at19"},
{(const void*)w12546, "alpssights.js:42 function"},
{(const void*)w12640, "alpsvillage.js:83 snow"},
{(const void*)w12670, "alpsland.js:32 function"},
{(const void*)f12676, "alpsland.js:41 high4"},
{(const void*)w12709, "alpsregions.js:24 species"},
{(const void*)w12758, "alpslittles.js:58 roped"},
{(const void*)w12794, "alps.js:65 function"},
{(const void*)w12806, "tow.js:6 function"},
{(const void*)w12838, "nevadaview.js:35 yucca"},
{(const void*)w12884, "nevadaview.js:208 ranch"},
{(const void*)w12894, "nevadaview.js:230 function"},
{(const void*)w12975, "nevadaview.js:351 function"},
{(const void*)w12993, "nevadaland.js:18 highland"},
{(const void*)w13003, "nevadaland.js:26 group6"},
{(const void*)w13005, "nevadaland.js:28 jeffrey"},
{(const void*)w13110, "nevadasights.js:8 cars2"},
{(const void*)w13144, "nevadasights.js:47 natbridge"},
{(const void*)w13159, "nevadasights.js:62 fountains"},
{(const void*)w13189, "nevadasights.js:96 logcabins"},
{(const void*)w13202, "nevadasights.js:112 function"},
{(const void*)w13287, "nevadalittles.js:42 stargazers"},
{(const void*)w13294, "nevadalittles.js:53 yoga"},
{(const void*)w13355, "nevadalittles.js:129 chipmunk"},
{(const void*)w13405, "nevadalittles.js:190 blowntire"},
{(const void*)w13642, "africalittles.js:68 function"},
{(const void*)w13644, "africalittles.js:71 tyreman"},
{(const void*)w13655, "africalittles.js:81 handcart"},
{(const void*)f13667, "africalittles.js:94 bend4"},
{(const void*)w13703, "africaview.js:33 lodge"},
{(const void*)w13785, "stalls.js:18 function"},
{(const void*)w13799, "stalls.js:24 streetAll"},
{(const void*)w13876, "asiaview.js:9 dayOf"},
{(const void*)w13944, "asiaview.js:65 function"},
{(const void*)w13966, "asiaview.js:234 level"},
{(const void*)w14010, "asiaview.js:333 factory"},
{(const void*)w14088, "asiaplaces.js:23 ash"},
{(const void*)w14118, "asiaplaces.js:174 splitgate"},
{(const void*)w14210, "africaplaces.js:82 wins"},
{(const void*)w14241, "africaplaces.js:148 rosehouses"},
{(const void*)w14275, "africaplaces.js:184 function"},
{(const void*)w14293, "africaplaces.js:211 honeystand"},
{(const void*)w14305, "africaplaces.js:227 clovemats"},
{(const void*)f14425, "asiabazaar.js:52 r4"},
{(const void*)w14525, "floridaview.js:27 sawgrass"},
{(const void*)w14692, "floridaview.js:351 room"},
{(const void*)w14775, "floridaplaces.js:190 trainingtrack"},
{(const void*)w14869, "floridaplaces.js:282 ghostwalk"},
{(const void*)w15113, "moontown.js:57 slide"},
{(const void*)w15170, "moontown.js:135 function"},
{(const void*)w15243, "mooncity.js:242 may"},
{(const void*)w15282, "moonlockview.js:62 nextAir"},
{(const void*)w15331, "moonsights.js:60 icecart"},
{(const void*)w15348, "moonstation.js:64 rock"},
{(const void*)w15372, "dreamview.js:9 either2"},
{(const void*)w15528, "japankit.js:104 function"},
{(const void*)w15559, "japantokyo.js:22 side5"},
{(const void*)f15579, "japantokyo.js:153 fl"},
{(const void*)w15597, "japantokyo.js:208 stretch"},
{(const void*)w15609, "japantowns.js:12 function"},
{(const void*)w15781, "japanlittles.js:81 function"},
{(const void*)w15916, "japan.js:65 species"},
{(const void*)w15921, "japan.js:83 species"},
{(const void*)w15972, "stamps.js:15 breathe"},
{(const void*)w16002, "stamps.js:44 function"},
{(const void*)w16106, "roofs.js:58 family"},
{(const void*)w16294, "sites.js:122 function"},
{(const void*)w16367, "sites.js:232 function"},
{(const void*)f16444, "close.js:23 now4"},
{(const void*)w16522, "moon.js:74 function"},
{(const void*)w16628, "moon.js:157 function"},
{(const void*)w16629, "moon.js:157 function"},
{(const void*)w16633, "moon.js:157 function"},
{(const void*)w16761, "form3.js:104 lamplit"},
{(const void*)w16810, "lineup.js:25 call"},
{(const void*)w16841, "cast.js:17 go"},
{(const void*)w16866, "tokyo.js:12 function"},
{(const void*)w16883, "scene.js:11 onGrid"},
{(const void*)w16943, "scene.js:109 fold"},
{(const void*)w16959, "scene.js:141 at19"},
{(const void*)w16964, "scene.js:152 function"},
{(const void*)w16997, "scene.js:191 function"},
{(const void*)w17001, "scene.js:193 function"},
{(const void*)w17063, "scene.js:237 function"},
{(const void*)w17071, "scene.js:247 grown"},
{(const void*)w17196, "scene.js:393 along"},
{(const void*)w17439, "mirror.js:24 end"},
{(const void*)w17459, "rules.js:51 function"},
{(const void*)w17479, "herd.js:37 function"},
{(const void*)w17522, "moonview.js:86 moves"},
{(const void*)w17620, "fall.js:18 function"},
{(const void*)w17651, "hall.js:10 function"},
{(const void*)w17721, "view.js:92 bodies"},
{(const void*)w17782, "cab.js:24 size"},
{(const void*)w17870, "heat.js:4 grain"},
{(const void*)w17939, "scene.js:250 act"},
{(const void*)w17965, "scene.js:332 crashStep"},
{(const void*)f18028, "scene.js:603 T6"}, {(const void*)w18028, "scene.js:603 T6"},
{(const void*)w18045, "scene.js:624 bits"},
{(const void*)w18081, "crash.js:80 stop"},
{(const void*)w18123, "ride.js:36 floor"},
{(const void*)w18136, "ride.js:59 pour"},
{(const void*)w18195, "carbook.js:13 th"},
{(const void*)w18374, "pace.js:9 hasPace"},
{(const void*)w18401, "rivals.js:76 highY"},
{(const void*)w18440, "eveningroad.js:34 changed"},
{(const void*)w18449, "evening.js:16 headStart"},
{(const void*)w18458, "evening.js:27 fixed"},
{(const void*)w18463, "evening.js:45 typed"},
{(const void*)w18725, "surroundlife.js:138 function"},
{(const void*)w18791, "surroundlife.js:202 function"},
{(const void*)w18831, "surround.js:40 function"},
{(const void*)w18863, "surround.js:73 function"},
{(const void*)w18892, "surround.js:103 function"},
{(const void*)w18947, "surround.js:161 function"},
{(const void*)w18974, "surround.js:181 sense"},
{(const void*)w19026, "surround.js:253 ring7"},
{(const void*)w19167, "radio.js:28 constructor"},
{(const void*)w19327, "stage.js:75 function"},
{(const void*)w19464, "venue.js:150 roam"},
{(const void*)w19515, "board.js:39 to2"},
{(const void*)w19590, "plume.js:17 smoke"},
{(const void*)f19789, "tour.js:286 W0"},
{(const void*)w19936, "pad.js:82 rumble"},
{(const void*)w20095, "story.js:134 act"},
{(const void*)w20097, "story.js:136 none"},
{(const void*)w20157, "story.js:252 tease"},
{(const void*)w20273, "story.js:437 log"},
{(const void*)w20373, "career.js:172 he"},
{(const void*)w20477, "career.js:408 function"},
{(const void*)w20657, "career.js:599 sit"},
{(const void*)w20844, "career.js:1019 function"},
{(const void*)w20888, "career.js:1051 function"},
{(const void*)w20913, "career.js:1057 function"},
{(const void*)w20966, "careerrun.js:66 pass"},
{(const void*)w21003, "shoprudy.js:1 DEEP"},
{(const void*)w21082, "shopcar.js:40 function"},
{(const void*)w21101, "shopmarta.js:39 function"},
{(const void*)w21131, "shopway.js:25 end"},
{(const void*)w21206, "shopollie.js:77 function"},
{(const void*)w21298, "shopollie.js:181 function"},
{(const void*)w21358, "shophome.js:1 things"},
{(const void*)w21363, "shopdrive.js:1 LIVE"},
{(const void*)w21380, "shopdrive.js:7 hex13"},
{(const void*)w21416, "shophome.js:5 S36"},
{(const void*)w21474, "shophome.js:92 function"},
{(const void*)w21497, "shophome.js:105 answer2"},
{(const void*)w21611, "shopshed.js:83 function"},
{(const void*)w21775, "shoplife.js:32 function"},
{(const void*)w21795, "shoplife.js:38 function"},
{(const void*)w22039, "shopview.js:18 load"},
{(const void*)w22111, "shopdeal.js:55 function"},
{(const void*)w22139, "shopbig.js:7 lid5"},
{(const void*)w22325, "firstevening.js:57 function"},
{(const void*)w22343, "firstevening.js:97 function"},
{(const void*)w22399, "firstevening.js:181 function"},
{(const void*)w22547, "weekcard.js:52 function"},
{(const void*)w22591, "weekcard.js:101 function"},
{(const void*)w22630, "weekcard.js:127 live"},
{(const void*)w22694, "weekcard.js:172 cousin"},
{(const void*)w22806, "storyart.js:62 SHED"},
{(const void*)w22925, "storyart.js:131 function"},
{(const void*)w23003, "storyart.js:176 function"},
{(const void*)w23092, "storyart.js:208 live"},
{(const void*)w23192, "storyview.js:29 function"},
{(const void*)w23195, "storyview.js:33 put"},
{(const void*)w23319, "roadcards.js:68 back"},
{(const void*)w23420, "careerview.js:80 lands"},
{(const void*)w23497, "careerview.js:176 function"},
{(const void*)w23523, "careerview.js:206 function"},
{(const void*)w23558, "careerview.js:250 gained"},
{(const void*)w23628, "main.js:21 built2"},
{(const void*)w23640, "main.js:43 function"},
{(const void*)w23894, "main.js:412 function"},
{(const void*)w23927, "main.js:434 function"},
{(const void*)w23957, "main.js:455 function"},
{(const void*)w23958, "main.js:457 learn2"},
{(const void*)w24001, "main.js:480 menuNow"},
{(const void*)w24012, "main.js:497 function"},
{(const void*)w24025, "main.js:519 function"},
{(const void*)w24128, "main.js:604 function"},
{(const void*)w24215, "main.js:649 function"},
{(const void*)w24271, "main.js:838 frame"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
