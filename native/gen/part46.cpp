#include "game.hpp"
// make 9146
Value f14(Value name_8638, Value sh4_8639, double s2_8640) { Globals& G = *now_; 
Value kind3_8641 = element(G.KIND2_273, name_8638); Value out10_8642 = made(SHAPE(2), {Value(array()), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), Value(array()), Value(array())});
if (!truthy(kind3_8641)) {
return null;
}
Value all6_8643 = ({ const Value t162 = get(sh4_8639, NM(51), SITE(101)); truthy(t162) ? t162 : listed({sh4_8639}); }); Value low9_8644 = (truthy(get(sh4_8639, NM(52), SITE(103))) ? element(({ const Value t163[] = {listed({get(sh4_8639, NM(52), SITE(102))})}; call(G.box_278, undefined, t163, uint32_t(1)); }), 3.0) : Value(((equal(name_8638, TX(24)) || equal(kind3_8641, TX(25))) ? 0.0 : 0.1))); Value leafy_8646 = (equal(lengthOf(all6_8643, SITE(105)), Value(1.0)) ? all6_8643 : ({ const Value t164 = all6_8643; ({ const Value t165[] = {Value(function(w16, "", 1, {name_8638, kind3_8641, sh4_8639, all6_8643}, 2))}; invoke(t164, NM(70), SITE(104), t165, uint32_t(1)); }); })); Value wood5_8647 = (less(lengthOf(all6_8643, SITE(107)), Value(1.0), 1) ? ({ const Value t166 = all6_8643; ({ const Value t167[] = {Value(function(w17, "", 1, {sh4_8639, all6_8643, name_8638, kind3_8641}, 2))}; invoke(t166, NM(70), SITE(106), t167, uint32_t(1)); }); }) : Value(array()));
if (!truthy(lengthOf(leafy_8646, SITE(108)))) {
return null;
}
const Value t169 = listOf(({ const Value t168[] = {leafy_8646}; call(G.box_278, undefined, t168, uint32_t(1)); })); Value x02_8648 = element(t169, 0.0); Value x12_8649 = element(t169, 1.0); Box* y02_8650 = box(element(t169, 2.0)); Value y12_8651 = element(t169, 3.0);
if (!truthy(get(sh4_8639, NM(51), SITE(109)))) {
(void)(y02_8650->v = Value(Jmax(num(y02_8650->v), num(low9_8644))));
}
double W9_8652 = (num(x12_8649) - num(x02_8648)); double H7_8653 = (num(y12_8651) - num(y02_8650->v));
if (equal(name_8638, TX(26))) {
{
Value core2_8674 = Value(array());
{ double e_8679 = 0.0;
for (; (e_8679 <= 14.0); (e_8679 = (e_8679 + 1.0))) {
{
double u_8680 = (e_8679 / 14.0);
(void)({ const Value t171 = core2_8674; ({ const Value t172[] = {listed({({ const Value t173[] = {x02_8648, x12_8649, Value((0.1 + (0.8 * u_8680)))}; call(G.mix3_265, undefined, t173, uint32_t(3)); }), ({ Value t175 = y02_8650->v; add(t175, Value((H7_8653 * ({ double t174 = ((0.12 + (0.34 * std::sin((M_PI * u_8680)))) + (truthy(double(i32(e_8679) & i32(1.0))) ? 0.09 : 0.0)); (t174 + (0.06 * num(f20(Value(e_8679), 1.0, s2_8640)))); })))); })})}; invoke(t171, NM(2), SITE(110), t172, uint32_t(1)); }); });
}
} }
{ double e_8681 = 8.0;
for (; (e_8681 >= 0.0); (e_8681 = (e_8681 - 1.0))) {
(void)({ const Value t177 = core2_8674; ({ const Value t178[] = {listed({({ const Value t179[] = {x02_8648, x12_8649, Value((0.2 + ((0.6 * e_8681) / 8.0)))}; call(G.mix3_265, undefined, t179, uint32_t(3)); }), add(y02_8650->v, Value((H7_8653 * 0.03)))})}; invoke(t177, NM(2), SITE(111), t178, uint32_t(1)); }); });
} }
(void)({ const Value t180 = get(out10_8642, NM(65), SITE(112)); ({ const Value t181[] = {core2_8674, ({ const Value t182 = core2_8674; ({ const Value t183[] = {Value(function(w24, "", 1, {Value(reinterpret_cast<uint64_t>(y02_8650), 0)}, 2))}; invoke(t182, NM(16), SITE(113), t183, uint32_t(1)); }); })}; invoke(t180, NM(2), SITE(114), t181, uint32_t(2)); }); });
{ double i_8684 = 0.0;
for (; (i_8684 < 54.0); (i_8684 = (i_8684 + 1.0))) {
{
Value x_8685 = ({ const Value t185[] = {x02_8648, x12_8649, Value((0.07 + (0.86 * num(f20(Value(i_8684), 3.0, s2_8640)))))}; call(G.mix3_265, undefined, t185, uint32_t(3)); }); Value y_8686 = ({ Value t186 = y02_8650->v; add(t186, Value((H7_8653 * (0.26 + (0.62 * num(f20(Value(i_8684), 4.0, s2_8640))))))); }); double w_8687 = (W9_8652 * (0.022 + (0.016 * num(f20(Value(i_8684), 5.0, s2_8640))))); double u_8688 = (H7_8653 * (0.075 + (0.05 * num(f20(Value(i_8684), 6.0, s2_8640))))); double up6_8689 = ((num(y_8686) - num(y02_8650->v)) / H7_8653);
if ((!truthy(f18(x_8685, y_8686, y02_8650, leafy_8646)) || !truthy(f18(x_8685, add(y_8686, Value((u_8688 * 0.8))), y02_8650, leafy_8646)))) {
continue;
}
Value l_8690 = f23(x_8685, y_8686, w_8687, u_8688);
if ((Jmod(i_8684, 3.0) == 0.0)) {
{
(void)({ const Value t187 = get(out10_8642, NM(65), SITE(115)); ({ const Value t188[] = {l_8690}; invoke(t187, NM(2), SITE(116), t188, uint32_t(1)); }); });
continue;
}
}
for (Walk t189(listed({Value(0.0), Value(1.0)})); t189.next();) { Value o_8691 = t189.now();
if (({ Value t190 = f20(Value(i_8684), 7.0, s2_8640); less(t190, Value(((up6_8689 * 0.9) + (0.45 * ((truthy(o_8691) ? (num(x_8685) - num(x02_8648)) : (num(x12_8649) - num(x_8685))) / W9_8652)))), 0); })) {
(void)({ const Value t191 = element(((Jmod(i_8684, 3.0) == 1.0) ? get(out10_8642, NM(66), SITE(117)) : get(out10_8642, NM(67), SITE(118))), o_8691); ({ const Value t192[] = {l_8690}; invoke(t191, NM(2), SITE(119), t192, uint32_t(1)); }); });
}
}
}
} }
}
} else {
if (equal(kind3_8641, TX(27))) {
{
for (Walk t193(({ const Value t196 = ({ const Value t195 = get(sh4_8639, NM(54), SITE(120)); truthy(t195) ? t195 : Value(array()); }); invoke(t196, NM(71), SITE(121), nullptr, uint32_t(0)); })); t193.next();) { const Value t194 = listOf(t193.now()); Value n3_8692 = element(t194, 0.0); Value f3_8693 = element(t194, 1.0);
{
bool low__8695 = (std::sin(num(get(f3_8693, NM(60), SITE(122)))) < 0.1);
if (truthy(({ const Value t197 = get(f3_8693, NM(64), SITE(123)); truthy(t197) ? t197 : Value((low__8695 && less(get(f3_8693, NM(62), SITE(124)), Value(1.0), 1))); }))) {
{
Value l_8700 = listed({listed({Value(({ Value t199 = get(f3_8693, NM(7), SITE(125)); (num(t199) - (({ double t198 = std::cos(num(get(f3_8693, NM(60), SITE(126)))); (t198 * num(get(f3_8693, NM(61), SITE(127)))); }) * 0.1)); })), Value(({ Value t201 = get(f3_8693, NM(8), SITE(128)); (num(t201) - (({ double t200 = std::sin(num(get(f3_8693, NM(60), SITE(129)))); (t200 * num(get(f3_8693, NM(61), SITE(130)))); }) * 0.1)); }))})}); double N9_8701 = (num(get(f3_8693, NM(63), SITE(131))) * 2.0);
{ double e_8702 = 0.0;
for (; (e_8702 <= N9_8701); (e_8702 = (e_8702 + 1.0))) {
(void)({ const Value t203 = l_8700; ({ const Value t204[] = {({ double t205 = ((e_8702 / N9_8701) - 0.5); f25(t205, (truthy(double(i32(e_8702) & i32(1.0))) ? 0.62 : (truthy(get(f3_8693, NM(64), SITE(132))) ? 0.84 : 0.96)), f3_8693); })}; invoke(t203, NM(2), SITE(133), t204, uint32_t(1)); }); });
} }
(void)({ const Value t206 = get(out10_8642, NM(65), SITE(134)); ({ const Value t207[] = {l_8700}; invoke(t206, NM(2), SITE(135), t207, uint32_t(1)); }); });
continue;
}
}
double N8_8696 = (less(get(f3_8693, NM(62), SITE(136)), Value(1.0), 1) ? 4.0 : 1.0);
{ double e_8703 = 0.0;
for (; (e_8703 < N8_8696); (e_8703 = (e_8703 + 1.0))) {
{
double u_8704 = (((e_8703 + 0.5) / N8_8696) - 0.5);
(void)({ const Value t209 = get(out10_8642, NM(65), SITE(137)); ({ const Value t210[] = {listed({f25(u_8704, 0.0, f3_8693), f25((u_8704 - 0.07), 0.5, f3_8693), f25(u_8704, 0.84, f3_8693), f25((u_8704 + 0.05), 0.5, f3_8693)})}; invoke(t209, NM(2), SITE(138), t210, uint32_t(1)); }); });
}
} }
if ((!low__8695 || (Jmod(num(n3_8692), 3.0) == 0.0))) {
for (Walk t211(listed({Value(0.0), Value(1.0)})); t211.next();) { Value o_8705 = t211.now();
{
double d_8706 = ((({ double t212 = (truthy(o_8705) ? 1.0 : (-1.0)); (t212 * (std::cos(num(get(f3_8693, NM(60), SITE(139)))) + 0.0001)); }) > (-0.35)) ? 1.0 : 0.0);
if (!truthy(d_8706)) {
continue;
}
{ double e_8707 = 0.0;
for (; ({ double t214 = e_8707; (t214 < (less(get(f3_8693, NM(62), SITE(140)), Value(1.0), 1) ? 3.0 : 1.0)); }); (e_8707 = (e_8707 + 1.0))) {
{
double u_8708 = (less(get(f3_8693, NM(62), SITE(141)), Value(1.0), 1) ? ({ double t215 = (truthy(o_8705) ? (-1.0) : 1.0); (t215 * (0.1 + (0.13 * e_8707))); }) : 0.2);
(void)({ const Value t216 = element(get(out10_8642, NM(66), SITE(142)), o_8705); ({ const Value t217[] = {listed({f25(u_8708, 0.3, f3_8693), f25((u_8708 - 0.04), 0.6, f3_8693), f25(u_8708, 0.8, f3_8693), f25((u_8708 + 0.04), 0.6, f3_8693)})}; invoke(t216, NM(2), SITE(143), t217, uint32_t(1)); }); });
}
} }
}
}
}
}
}
}
} else {
if (equal(kind3_8641, TX(28))) {
{
double r4_8709 = (Jmin(W9_8652, (H7_8653 * 1.3)) * ((equal(name_8638, TX(24)) || equal(name_8638, TX(29))) ? 0.17 : 0.135)); double G22_8710 = (r4_8709 * 1.55);
double i_8711 = 0.0;
{ Value gy_8712 = add(y02_8650->v, Value((r4_8709 * 0.5)));
for (; less(gy_8712, y12_8651, 0); (void)(gy_8712 = add(gy_8712, Value((G22_8710 * 0.8))))) {
{ Value gx_8713 = ({ Value t220 = add(x02_8648, Value((r4_8709 * 0.4))); add(t220, Value(((double(i32(i_8711) & i32(1.0)) * G22_8710) * 0.5))); });
for (; less(gx_8713, x12_8649, 0); (void)(gx_8713 = add(gx_8713, Value(G22_8710)))) {
{
(i_8711 = (i_8711 + 1.0));
Value cx_8714 = ({ Value t221 = gx_8713; add(t221, Value((((num(f20(Value(i_8711), 1.0, s2_8640)) - 0.5) * G22_8710) * 1.15))); }); Value cy_8715 = ({ Value t222 = gy_8712; add(t222, Value((((num(f20(Value(i_8711), 2.0, s2_8640)) - 0.5) * G22_8710) * 1.2))); });
if ((!truthy(f18(cx_8714, cy_8715, y02_8650, leafy_8646)) || less(f20(Value(i_8711), 3.0, s2_8640), Value(0.2), 0))) {
continue;
}
double R6_8716 = (r4_8709 * (0.55 + (0.85 * num(f20(Value(i_8711), 4.0, s2_8640))))); double up6_8717 = ((num(cy_8715) - num(y02_8650->v)) / H7_8653);
if (truthy(({ const Value t223 = f18(cx_8714, Value((num(cy_8715) - (R6_8716 * 0.5))), y02_8650, leafy_8646); !truthy(t223) ? t223 : Value(less(f20(Value(i_8711), 5.0, s2_8640), Value((1.05 - (0.5 * up6_8717))), 0)); }))) {
{
Value l_8718 = Value(array()); double tilt2_8719 = ((num(f20(Value(i_8711), 8.0, s2_8640)) - 0.5) * 0.5); double A3_8720 = (1.08 + (0.16 * num(f20(Value(i_8711), 7.0, s2_8640)))); double B14_8721 = (0.84 - (0.22 * num(f20(Value(i_8711), 9.0, s2_8640))));
{ double e_8722 = 0.0;
for (; (e_8722 <= 5.0); (e_8722 = (e_8722 + 1.0))) {
{
double a2_8723 = (M_PI * (A3_8720 + ((B14_8721 * e_8722) / 5.0)));
(void)({ const Value t225 = l_8718; ({ const Value t226[] = {listed({add(cx_8714, Value((std::cos(a2_8723) * R6_8716))), add(add(cy_8715, Value(((std::sin(a2_8723) * R6_8716) * 0.74))), Value(((std::cos(a2_8723) * R6_8716) * tilt2_8719)))})}; invoke(t225, NM(2), SITE(144), t226, uint32_t(1)); }); });
}
} }
{ double e_8724 = 4.0;
for (; (e_8724 > 0.0); (e_8724 = (e_8724 - 1.0))) {
{
double a2_8725 = (M_PI * (A3_8720 + ((B14_8721 * e_8724) / 5.0))); Value v_8726 = ({ Value t229 = listed({Value(0.5), Value(0.38), Value(0.56), Value(0.4)}); element(t229, double(i32(({ double t228 = e_8724; (t228 + i_8711); })) & i32(3.0))); });
(void)({ const Value t230 = l_8718; ({ const Value t231[] = {listed({add(cx_8714, Value(((std::cos(a2_8725) * R6_8716) * 0.9))), add(add(cy_8715, Value(((std::sin(a2_8725) * R6_8716) * num(v_8726)))), Value(((std::cos(a2_8725) * R6_8716) * tilt2_8719)))})}; invoke(t230, NM(2), SITE(145), t231, uint32_t(1)); }); });
}
} }
(void)({ const Value t232 = get(out10_8642, NM(65), SITE(146)); ({ const Value t233[] = {f21(cx_8714, cy_8715, l_8718, y02_8650, leafy_8646)}; invoke(t232, NM(2), SITE(147), t233, uint32_t(1)); }); });
}
}
for (Walk t234(listed({Value(0.0), Value(1.0)})); t234.next();) { Value o_8727 = t234.now();
{
double d_8728 = (truthy(o_8727) ? 1.0 : (-1.0)); Value side8_8729 = ({ const Value t235[] = {Value((0.5 + ((d_8728 * (num(cx_8714) - (num(add(x02_8648, x12_8649)) / 2.0))) / W9_8652)))}; call(G.clamp4_264, undefined, t235, uint32_t(1)); });
if (({ Value t236 = f20(Value(i_8711), 6.0, s2_8640); less(t236, Value(((0.16 + (0.5 * up6_8717)) + (0.42 * num(side8_8729)))), 1); })) {
continue;
}
Value l_8730 = Value(array()); double m3_8731 = (M_PI * (0.5 - (d_8728 * 0.13)));
{ double e_8732 = 0.0;
for (; (e_8732 <= 5.0); (e_8732 = (e_8732 + 1.0))) {
{
double a2_8733 = (m3_8731 + (((e_8732 / 5.0) - 0.5) * 2.1));
(void)({ const Value t238 = l_8730; ({ const Value t239[] = {listed({add(cx_8714, Value(((std::cos(a2_8733) * R6_8716) * (truthy(double(i32(e_8732) & i32(1.0))) ? 1.02 : 0.86)))), add(cy_8715, Value(((std::sin(a2_8733) * R6_8716) * (truthy(double(i32(e_8732) & i32(1.0))) ? 0.84 : 0.7))))})}; invoke(t238, NM(2), SITE(148), t239, uint32_t(1)); }); });
}
} }
{ double e_8734 = 4.0;
for (; (e_8734 > 0.0); (e_8734 = (e_8734 - 1.0))) {
{
double a2_8735 = (m3_8731 + (((e_8734 / 5.0) - 0.5) * 2.1));
(void)({ const Value t241 = l_8730; ({ const Value t242[] = {listed({add(cx_8714, Value(((std::cos(a2_8735) * R6_8716) * 0.6))), add(cy_8715, Value(((std::sin(a2_8735) * R6_8716) * (truthy(double(i32(e_8734) & i32(1.0))) ? 0.34 : 0.44))))})}; invoke(t241, NM(2), SITE(149), t242, uint32_t(1)); }); });
}
} }
(void)({ const Value t243 = element(get(out10_8642, NM(66), SITE(150)), o_8727); ({ const Value t244[] = {f21(cx_8714, cy_8715, l_8730, y02_8650, leafy_8646)}; invoke(t243, NM(2), SITE(151), t244, uint32_t(1)); }); });
}
}
{ double e_8736 = 0.0;
for (; (e_8736 < 2.0); (e_8736 = (e_8736 + 1.0))) {
{
double a2_8737 = ({ Value t247 = ({ double t246 = i_8711; f20(Value(t246), (10.0 + e_8736), s2_8640); }); (num(t247) * G.TAU4_272); }); Value x_8738 = add(cx_8714, Value(((std::cos(a2_8737) * R6_8716) * 1.05))); Value y_8739 = add(cy_8715, Value(((std::sin(a2_8737) * R6_8716) * 0.8))); double q2_8740 = (r4_8709 * (0.15 + (0.08 * num(({ double t248 = i_8711; f20(Value(t248), (14.0 + e_8736), s2_8640); }))))); double t_8741 = (num(({ double t249 = i_8711; f20(Value(t249), (17.0 + e_8736), s2_8640); })) * 3.0);
if (!truthy(f18(x_8738, y_8739, y02_8650, leafy_8646))) {
continue;
}
Value l_8742 = listed({listed({Value((num(x_8738) - (std::cos(t_8741) * q2_8740))), Value((num(y_8739) - (std::sin(t_8741) * q2_8740)))}), listed({add(x_8738, Value(((std::sin(t_8741) * q2_8740) * 0.5))), Value((num(y_8739) - ((std::cos(t_8741) * q2_8740) * 0.5)))}), listed({add(x_8738, Value((std::cos(t_8741) * q2_8740))), add(y_8739, Value(((std::sin(t_8741) * q2_8740) * 1.3)))})});
if (({ double t251 = ((num(y_8739) - num(y02_8650->v)) / H7_8653); (t251 > (0.3 + (0.4 * num(({ double t250 = i_8711; f20(Value(t250), (20.0 + e_8736), s2_8640); }))))); })) {
for (Walk t252(listed({Value(0.0), Value(1.0)})); t252.next();) { Value o_8743 = t252.now();
{
if (less(({ const Value t253[] = {Value((0.5 + (({ double t254 = (truthy(o_8743) ? 1.0 : (-1.0)); (t254 * (num(x_8738) - (num(add(x02_8648, x12_8649)) / 2.0))); }) / W9_8652)))}; call(G.clamp4_264, undefined, t253, uint32_t(1)); }), Value(0.35), 1)) {
(void)({ const Value t255 = element(get(out10_8642, NM(67), SITE(152)), o_8743); ({ const Value t256[] = {l_8742}; invoke(t255, NM(2), SITE(153), t256, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t257 = get(out10_8642, NM(65), SITE(154)); ({ const Value t258[] = {l_8742}; invoke(t257, NM(2), SITE(155), t258, uint32_t(1)); }); });
}
}
} }
}
} }
} }
(void)({ const Value t259 = leafy_8646; ({ const Value t260[] = {Value(function(w26, "", 2, {Value(r4_8709), Value(reinterpret_cast<uint64_t>(y02_8650), 0), Value(H7_8653), wood5_8647, out10_8642, Value(s2_8640), leafy_8646}, 2))}; invoke(t259, NM(21), SITE(156), t260, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8641, TX(30))) {
{
double n3_8767 = ((H7_8653 > 0.7) ? 9.0 : 6.0);
{ double i_8768 = 0.0;
for (; (i_8768 < n3_8767); (i_8768 = (i_8768 + 1.0))) {
{
Value y_8769 = ({ Value t263 = y02_8650->v; add(t263, Value((H7_8653 * (0.04 + ((0.88 * ({ double t262 = i_8768; (t262 + (0.35 * num(f20(Value(i_8768), 1.0, s2_8640)))); })) / n3_8767))))); }); Value g_8770 = ({ const Value t264[] = {leafy_8646, y_8769, Value(1.0)}; call(G.span2_279, undefined, t264, uint32_t(3)); });
if (!truthy(g_8770)) {
continue;
}
const Value t265 = listOf(g_8770); Value a2_8771 = element(t265, 0.0); Value b_8772 = element(t265, 1.0); double w_8773 = (num(b_8772) - num(a2_8771)); double mid6_8774 = (num(add(a2_8771, b_8772)) / 2.0); double d_8775 = ((H7_8653 / n3_8767) * 0.5);
if ((w_8773 < 0.03)) {
continue;
}
double k_8776 = double(i32(Jmax(4.0, Jround((w_8773 / 0.035)))) | i32(1.0)); Value l_8777 = Value(array());
{ double e_8778 = 0.0;
for (; (e_8778 <= k_8776); (e_8778 = (e_8778 + 1.0))) {
{
double u_8779 = (e_8778 / k_8776);
(void)({ const Value t267 = l_8777; ({ const Value t268[] = {listed({({ const Value t269[] = {a2_8771, b_8772, Value((0.05 + (0.9 * u_8779)))}; call(G.mix3_265, undefined, t269, uint32_t(3)); }), add(add(y_8769, Value(((d_8775 * 0.5) * std::sin((M_PI * u_8779))))), Value((d_8775 * 0.1)))})}; invoke(t267, NM(2), SITE(157), t268, uint32_t(1)); }); });
}
} }
{ double e_8780 = k_8776;
for (; (e_8780 >= 0.0); (e_8780 = (e_8780 - 1.0))) {
{
double u_8781 = (e_8780 / k_8776);
(void)({ const Value t271 = l_8777; ({ const Value t272[] = {listed({({ const Value t273[] = {a2_8771, b_8772, Value((0.05 + (0.9 * u_8781)))}; call(G.mix3_265, undefined, t273, uint32_t(3)); }), Value(({ Value t276 = add(y_8769, Value(((d_8775 * 0.5) * std::sin((M_PI * u_8781))))); (num(t276) - ({ double t275 = (d_8775 * (truthy(double(i32(e_8780) & i32(1.0))) ? 0.95 : 0.3)); (t275 * (0.7 + (0.5 * num(f20(Value(({ double t274 = (i_8768 * 20.0); (t274 + e_8780); })), 2.0, s2_8640))))); })); }))})}; invoke(t271, NM(2), SITE(158), t272, uint32_t(1)); }); });
}
} }
(void)({ const Value t277 = get(out10_8642, NM(65), SITE(159)); ({ const Value t278[] = {({ const Value t279 = l_8777; ({ const Value t280[] = {Value(function(w29, "", 1, {Value(mid6_8774), Value(reinterpret_cast<uint64_t>(y02_8650), 0), leafy_8646}, 2))}; invoke(t279, NM(16), SITE(160), t280, uint32_t(1)); }); })}; invoke(t277, NM(2), SITE(161), t278, uint32_t(1)); }); });
for (Walk t281(listed({Value(0.0), Value(1.0)})); t281.next();) { Value o_8783 = t281.now();
{
double D11_8784 = (truthy(o_8783) ? 1.0 : (-1.0)); Value E2_8785 = (truthy(o_8783) ? b_8772 : a2_8771);
{ double e_8786 = 0.0;
for (; (e_8786 < 3.0); (e_8786 = (e_8786 + 1.0))) {
{
double u_8787 = ({ double t284 = (0.1 + (0.3 * e_8786)); (t284 + (0.12 * num(f20(Value(({ double t283 = (i_8768 * 9.0); (t283 + e_8786); })), 3.0, s2_8640)))); }); Value x_8788 = ({ const Value t285[] = {E2_8785, Value(mid6_8774), Value(u_8787)}; call(G.mix3_265, undefined, t285, uint32_t(3)); }); double z_8789 = (w_8773 * 0.15); Value v_8790 = add(y_8769, Value((d_8775 * (0.95 + (0.5 * u_8787)))));
if (truthy(f18(x_8788, v_8790, y02_8650, leafy_8646))) {
(void)({ const Value t286 = element(get(out10_8642, NM(66), SITE(162)), o_8783); ({ const Value t287[] = {f21(x_8788, v_8790, listed({listed({Value((num(x_8788) - (D11_8784 * z_8789))), add(v_8790, Value((d_8775 * 0.34)))}), listed({add(x_8788, Value(((D11_8784 * z_8789) * 0.2))), add(v_8790, Value((d_8775 * 0.12)))}), listed({add(x_8788, Value(((D11_8784 * z_8789) * 0.9))), Value((num(v_8790) - (d_8775 * 0.34)))}), listed({add(x_8788, Value(((D11_8784 * z_8789) * 0.1))), Value((num(v_8790) - (d_8775 * 0.16)))}), listed({Value((num(x_8788) - ((D11_8784 * z_8789) * 0.5))), add(v_8790, Value((d_8775 * 0.06)))})}), y02_8650, leafy_8646)}; invoke(t286, NM(2), SITE(163), t287, uint32_t(1)); }); });
}
}
} }
}
}
}
} }
}
} else {
if (equal(kind3_8641, TX(31))) {
{
(void)({ const Value t288 = leafy_8646; ({ const Value t289[] = {Value(function(w30, "", 2, {low9_8644, sh4_8639, out10_8642, Value(s2_8640)}, 2))}; invoke(t288, NM(21), SITE(164), t289, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8641, TX(32))) {
{
{ double i_8820 = 0.0;
for (; (i_8820 < 34.0); (i_8820 = (i_8820 + 1.0))) {
{
Value y_8821 = ({ const Value t291[] = {add(y02_8650->v, Value(0.03)), Value((num(y12_8651) - 0.1)), Value((i_8820 / 34.0))}; call(G.mix3_265, undefined, t291, uint32_t(3)); }); Value g_8822 = ({ const Value t292[] = {leafy_8646, y_8821, Value(1.0)}; call(G.span2_279, undefined, t292, uint32_t(3)); });
if (!truthy(g_8822)) {
continue;
}
double u_8823 = (0.1 + (0.8 * num(f20(Value(i_8820), 1.0, s2_8640)))); Value x_8824 = ({ const Value t293[] = {element(g_8822, 0.0), element(g_8822, 1.0), Value(u_8823)}; call(G.mix3_265, undefined, t293, uint32_t(3)); }); double w_8825 = (({ Value t294 = element(g_8822, 1.0); (num(t294) - num(element(g_8822, 0.0))); }) * 0.09); double z_8826 = (0.05 + (0.05 * num(f20(Value(i_8820), 2.0, s2_8640)))); Value l_8827 = f21(x_8824, y_8821, listed({listed({Value((num(x_8824) - (w_8825 * 0.4))), Value((num(y_8821) - (z_8826 * 0.5)))}), listed({Value((num(x_8824) - w_8825)), add(y_8821, Value((z_8826 * 0.2)))}), listed({add(x_8824, Value((w_8825 * 0.2))), add(y_8821, Value(z_8826))}), listed({add(x_8824, Value(w_8825)), add(y_8821, Value((z_8826 * 0.1)))})}), y02_8650, leafy_8646);
if ((Jmod(i_8820, 3.0) == 0.0)) {
(void)({ const Value t295 = get(out10_8642, NM(65), SITE(165)); ({ const Value t296[] = {l_8827}; invoke(t295, NM(2), SITE(166), t296, uint32_t(1)); }); });
} else {
for (Walk t297(listed({Value(0.0), Value(1.0)})); t297.next();) { Value o_8828 = t297.now();
if (((truthy(o_8828) ? u_8823 : (1.0 - u_8823)) > 0.45)) {
(void)({ const Value t298 = element(get(out10_8642, NM(66), SITE(167)), o_8828); ({ const Value t299[] = {l_8827}; invoke(t298, NM(2), SITE(168), t299, uint32_t(1)); }); });
}
}
}
}
} }
}
} else {
if (equal(kind3_8641, TX(33))) {
{
for (Walk t300((truthy(lengthOf(leafy_8646, SITE(169))) ? leafy_8646 : all6_8643)); t300.next();) { Value l_8829 = t300.now();
{
const Value t302 = listOf(({ const Value t301[] = {listed({l_8829})}; call(G.box_278, undefined, t301, uint32_t(1)); })); Value a2_8830 = element(t302, 0.0); Value b_8831 = element(t302, 1.0); Value d_8832 = element(t302, 2.0); Value e_8833 = element(t302, 3.0);
if (({ double t303 = (num(e_8833) - num(d_8832)); (t303 < ((num(b_8831) - num(a2_8830)) * 0.8)); })) {
continue;
}
double N8_8834 = 3.0;
{ double i_8835 = 1.0;
for (; (i_8835 <= N8_8834); (i_8835 = (i_8835 + 1.0))) {
{
Value x_8836 = ({ const Value t305[] = {a2_8830, b_8831, Value((i_8835 / (N8_8834 + 1.0)))}; call(G.mix3_265, undefined, t305, uint32_t(3)); }); Value g_8837 = ({ const Value t306[] = {listed({l_8829}), x_8836, Value(0.0)}; call(G.span2_279, undefined, t306, uint32_t(3)); });
if ((!truthy(g_8837) || (({ Value t307 = element(g_8837, 1.0); (num(t307) - num(element(g_8837, 0.0))); }) < 0.06))) {
continue;
}
double w_8838 = ((num(b_8831) - num(a2_8830)) * 0.035); Value v_8839 = listed({listed({Value((num(x_8836) - w_8838)), add(element(g_8837, 0.0), Value(0.005))}), listed({Value((num(x_8836) - w_8838)), Value((num(element(g_8837, 1.0)) - 0.02))}), listed({add(x_8836, Value(w_8838)), Value((num(element(g_8837, 1.0)) - 0.02))}), listed({add(x_8836, Value(w_8838)), add(element(g_8837, 0.0), Value(0.005))})});
(void)({ const Value t308 = get(out10_8642, NM(65), SITE(170)); ({ const Value t309[] = {v_8839}; invoke(t308, NM(2), SITE(171), t309, uint32_t(1)); }); });
for (Walk t310(listed({Value(0.0), Value(1.0)})); t310.next();) { Value o_8840 = t310.now();
if (({ double t311 = i_8835; (t311 == (truthy(o_8840) ? N8_8834 : 1.0)); })) {
(void)({ const Value t312 = element(get(out10_8642, NM(66), SITE(172)), o_8840); ({ const Value t313[] = {({ const Value t314 = v_8839; ({ const Value t315[] = {Value(function(w33, "", 1, {o_8840, Value(w_8838)}, 2))}; invoke(t314, NM(16), SITE(173), t315, uint32_t(1)); }); })}; invoke(t312, NM(2), SITE(174), t313, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} else {
if (equal(kind3_8641, TX(25))) {
{
{ double i_8842 = 0.0;
for (; (i_8842 < 4.0); (i_8842 = (i_8842 + 1.0))) {
{
Value x_8843 = ({ const Value t317[] = {x02_8648, x12_8649, Value(({ double t318 = (0.18 + (0.2 * i_8842)); (t318 + (0.1 * num(f20(Value(i_8842), 1.0, s2_8640)))); }))}; call(G.mix3_265, undefined, t317, uint32_t(3)); }); Value y_8844 = ({ const Value t319[] = {y02_8650->v, y12_8651, Value((0.35 + (0.4 * num(f20(Value(i_8842), 2.0, s2_8640)))))}; call(G.mix3_265, undefined, t319, uint32_t(3)); }); double z_8845 = (H7_8653 * (0.16 + (0.16 * num(f20(Value(i_8842), 3.0, s2_8640))))); double t_8846 = (((num(f20(Value(i_8842), 4.0, s2_8640)) - 0.5) * W9_8652) * 0.22);
if (truthy(f18(x_8843, y_8844, y02_8650, leafy_8646))) {
(void)({ const Value t320 = get(out10_8642, NM(65), SITE(175)); ({ const Value t321[] = {f21(x_8843, y_8844, listed({listed({x_8843, add(y_8844, Value(z_8845))}), listed({add(add(x_8843, Value((t_8846 * 0.6))), Value((W9_8652 * 0.018))), add(y_8844, Value((z_8845 * 0.2)))}), listed({add(x_8843, Value(t_8846)), Value((num(y_8844) - z_8845))}), listed({Value((num(add(x_8843, Value((t_8846 * 0.4)))) - (W9_8652 * 0.012))), add(y_8844, Value((z_8845 * 0.1)))})}), y02_8650, leafy_8646)}; invoke(t320, NM(2), SITE(176), t321, uint32_t(1)); }); });
}
}
} }
for (Walk t322(listed({Value(0.0), Value(1.0)})); t322.next();) { Value o_8847 = t322.now();
{
double D11_8848 = (truthy(o_8847) ? 1.0 : (-1.0)); Value x_8849 = ({ const Value t323[] = {x02_8648, x12_8649, Value((0.5 + (D11_8848 * 0.2)))}; call(G.mix3_265, undefined, t323, uint32_t(3)); }); Value y_8850 = add(y02_8650->v, Value((H7_8653 * 0.68)));
(void)({ const Value t324 = element(get(out10_8642, NM(66), SITE(177)), o_8847); ({ const Value t325[] = {f21(x_8849, y_8850, listed({listed({Value((num(x_8849) - ((D11_8848 * W9_8652) * 0.16))), add(y_8850, Value((H7_8653 * 0.2)))}), listed({add(x_8849, Value(((D11_8848 * W9_8652) * 0.08))), add(y_8850, Value((H7_8653 * 0.13)))}), listed({add(x_8849, Value(((D11_8848 * W9_8652) * 0.2))), Value((num(y_8850) - (H7_8653 * 0.1)))}), listed({add(x_8849, Value(((D11_8848 * W9_8652) * 0.02))), Value((num(y_8850) - (H7_8653 * 0.02)))})}), y02_8650, leafy_8646)}; invoke(t324, NM(2), SITE(178), t325, uint32_t(1)); }); });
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
if (truthy(({ const Value t327 = ({ const Value t326 = get(sh4_8639, NM(52), SITE(179)); !truthy(t326) ? t326 : Value(equal(kind3_8641, TX(28))); }); !truthy(t327) ? t327 : Value(equal(name_8638, TX(34))); }))) {
{
const Value t329 = listOf(({ const Value t328[] = {listed({get(sh4_8639, NM(52), SITE(180))})}; call(G.box_278, undefined, t328, uint32_t(1)); })); Value d_8851 = element(t329, 2.0); Value e_8852 = element(t329, 3.0);
for (Walk t330(listed({Value(0.7), Value(0.8), Value(0.9)})); t330.next();) { Value u_8853 = t330.now();
{
Value y_8854 = ({ const Value t331[] = {d_8851, e_8852, u_8853}; call(G.mix3_265, undefined, t331, uint32_t(3)); });
for (Walk t332(listed({get(sh4_8639, NM(52), SITE(181))})); t332.next();) { Value t_8855 = t332.now();
{
Value l_8856 = Value(array());
{ double i_8857 = 0.0;
for (; ({ double t334 = i_8857; less(Value(t334), lengthOf(t_8855, SITE(182)), 0); }); (i_8857 = (i_8857 + 1.0))) {
{
Value p_8858 = element(t_8855, i_8857); Value q2_8859 = element(t_8855, ({ double t335 = (i_8857 + 1.0); Jmod(t335, num(lengthOf(t_8855, SITE(183)))); }));
if (less(element(p_8858, 1.0), y_8854, 3)) {
(void)({ const Value t336 = l_8856; ({ const Value t337[] = {p_8858}; invoke(t336, NM(2), SITE(184), t337, uint32_t(1)); }); });
}
if (({ bool t338 = less(element(p_8858, 1.0), y_8854, 3); !(t338 == less(element(q2_8859, 1.0), y_8854, 3)); })) {
(void)({ const Value t339 = l_8856; ({ const Value t340[] = {listed({({ const Value t341[] = {element(p_8858, 0.0), element(q2_8859, 0.0), Value(({ double t343 = (num(y_8854) - num(element(p_8858, 1.0))); (t343 / ({ Value t342 = element(q2_8859, 1.0); (num(t342) - num(element(p_8858, 1.0))); })); }))}; call(G.mix3_265, undefined, t341, uint32_t(3)); }), add(y_8854, Value((truthy(double(i32(num(lengthOf(l_8856, SITE(185)))) & i32(1.0))) ? 0.012 : 0.0)))})}; invoke(t339, NM(2), SITE(186), t340, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_8856, SITE(187)), Value(2.0), 1)) {
(void)({ const Value t344 = get(out10_8642, NM(65), SITE(188)); ({ const Value t345[] = {l_8856}; invoke(t344, NM(2), SITE(189), t345, uint32_t(1)); }); });
}
}
}
}
}
}
}
if (truthy(({ const Value t346 = get(sh4_8639, NM(52), SITE(190)); !truthy(t346) ? t346 : Value(!equal(kind3_8641, TX(27))); }))) {
{
const Value t348 = listOf(({ const Value t347[] = {listed({get(sh4_8639, NM(52), SITE(191))})}; call(G.box_278, undefined, t347, uint32_t(1)); })); Value a2_8860 = element(t348, 0.0); Value b_8861 = element(t348, 1.0); Value d_8862 = element(t348, 2.0); Value e_8863 = element(t348, 3.0); Value foot8_8864 = ({ const Value t349 = Value(function(w34, "", 1, {}, 2)); ({ const Value t350[] = {({ const Value t351[] = {listed({get(sh4_8639, NM(52), SITE(192))}), add(d_8862, Value(((num(e_8863) - num(d_8862)) * 0.15))), Value(1.0)}; call(G.span2_279, undefined, t351, uint32_t(3)); })}; call(t349, undefined, t350, uint32_t(1)); }); });
{ double i_8866 = 0.0;
for (; (i_8866 < 6.0); (i_8866 = (i_8866 + 1.0))) {
{
Value y_8867 = ({ const Value t353[] = {d_8862, e_8863, Value((({ double t354 = i_8866; (t354 + (0.5 * num(f20(Value(i_8866), 40.0, s2_8640)))); }) / 6.0))}; call(G.mix3_265, undefined, t353, uint32_t(3)); }); Value g_8868 = ({ const Value t355[] = {listed({get(sh4_8639, NM(52), SITE(193))}), y_8867, Value(1.0)}; call(G.span2_279, undefined, t355, uint32_t(3)); }); Value g2_8869 = ({ const Value t356[] = {listed({get(sh4_8639, NM(52), SITE(194))}), Value(({ double t357 = (num(e_8863) - 0.001); Jmin(t357, num(add(y_8867, Value(((num(e_8863) - num(d_8862)) * 0.14))))); })), Value(1.0)}; call(G.span2_279, undefined, t356, uint32_t(3)); });
if ((!truthy(g_8868) || !truthy(g2_8869))) {
continue;
}
if ((({ double t359 = ({ Value t358 = element(g_8868, 1.0); (num(t358) - num(element(g_8868, 0.0))); }); (t359 > (1.5 * num(foot8_8864))); }) || ({ double t361 = ({ Value t360 = element(g2_8869, 1.0); (num(t360) - num(element(g2_8869, 0.0))); }); (t361 > (1.5 * num(foot8_8864))); }))) {
continue;
}
double u_8870 = (0.2 + (0.6 * num(f20(Value(i_8866), 41.0, s2_8640)))); double w_8871 = ({ double t363 = ({ Value t362 = element(g_8868, 1.0); (num(t362) - num(element(g_8868, 0.0))); }); (t363 * ((equal(name_8638, TX(35)) || equal(name_8638, TX(34))) ? 0.045 : 0.1)); });
(void)({ const Value t364 = get(out10_8642, NM(69), SITE(195)); ({ const Value t365[] = {listed({listed({Value((num(({ const Value t366[] = {element(g_8868, 0.0), element(g_8868, 1.0), Value(u_8870)}; call(G.mix3_265, undefined, t366, uint32_t(3)); })) - w_8871)), y_8867}), listed({({ const Value t367[] = {element(g2_8869, 0.0), element(g2_8869, 1.0), Value(u_8870)}; call(G.mix3_265, undefined, t367, uint32_t(3)); }), add(y_8867, Value(((num(e_8863) - num(d_8862)) * 0.14)))}), listed({add(({ const Value t368[] = {element(g_8868, 0.0), element(g_8868, 1.0), Value(u_8870)}; call(G.mix3_265, undefined, t368, uint32_t(3)); }), Value(w_8871)), y_8867})})}; invoke(t364, NM(2), SITE(196), t365, uint32_t(1)); }); });
}
} }
(void)({ a2_8860; undefined; });
(void)({ b_8861; undefined; });
}
}
return out10_8642;
}
// function 9153
Value w19(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8660 = c.fn->held_()[0]; const Value y_8661 = c.fn->held_()[1];  Value l_8662 = c[0]; 
return ({ const Value t378[] = {l_8662, x_8660, y_8661}; call(G.inside_277, undefined, t378, uint32_t(3)); });
}
// function 9297
Value w30(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_8644 = c.fn->held_()[0]; const Value sh4_8639 = c.fn->held_()[1]; const Value out10_8642 = c.fn->held_()[2]; const double s2_8640 = num(c.fn->held_()[3]);  Value l_8791 = c[0]; Value n3_8792 = c[1]; 
const Value t420 = listOf(({ const Value t419[] = {listed({l_8791})}; call(G.box_278, undefined, t419, uint32_t(1)); })); Value a2_8793 = element(t420, 0.0); Value b_8794 = element(t420, 1.0); Value d_8795 = element(t420, 2.0); Value e_8796 = element(t420, 3.0); double k_8797 = Jmax(6.0, Jround(((num(b_8794) - num(a2_8793)) / 0.05))); Value T6_8798 = Value(array()); Value U2_8799 = Value(array());
{ double i_8801 = 0.0;
for (; (i_8801 <= k_8797); (i_8801 = (i_8801 + 1.0))) {
{
Value x_8802 = ({ const Value t422[] = {a2_8793, b_8794, Value((0.03 + ((0.94 * i_8801) / k_8797)))}; call(G.mix3_265, undefined, t422, uint32_t(3)); }); Value g_8803 = ({ const Value t423[] = {listed({l_8791}), x_8802, Value(0.0)}; call(G.span2_279, undefined, t423, uint32_t(3)); });
if (truthy(({ const Value t425 = g_8803; !truthy(t425) ? t425 : Value(({ Value t424 = element(g_8803, 1.0); less(t424, add(low9_8644, Value(0.12)), 1); })); }))) {
{
double v_8804 = ({ Value t427 = element(g_8803, 0.0); double t428 = ({ Value t426 = element(g_8803, 1.0); (num(t426) - ((num(e_8796) - num(d_8795)) * 0.9)); }); Jmax(Jmax(num(t427), t428), num((truthy(get(sh4_8639, NM(51), SITE(216))) ? Value(0.0) : add(low9_8644, Value(0.1))))); });
(void)({ const Value t429 = T6_8798; ({ const Value t430[] = {listed({x_8802, element(g_8803, 1.0), Value((num(element(g_8803, 1.0)) - v_8804))})}; invoke(t429, NM(2), SITE(217), t430, uint32_t(1)); }); });
(void)({ const Value t431 = U2_8799; ({ const Value t432[] = {listed({x_8802, Value(v_8804)})}; invoke(t431, NM(2), SITE(218), t432, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T6_8798, SITE(219)), Value(4.0), 0)) {
return undefined;
}
Value dark5_8800 = ({ const Value t433 = U2_8799; ({ const Value t434[] = {Value(function(w31, "", 2, {}, 2))}; invoke(t433, NM(16), SITE(220), t434, uint32_t(1)); }); });
{ Value i_8807 = lengthOf(U2_8799, SITE(221));
for (; truthy(({ const double t436 = num(i_8807); i_8807 = Value((t436 - 1.0)); t436; })); ) {
(void)({ const Value t437 = dark5_8800; ({ const Value t438[] = {listed({element(element(U2_8799, i_8807), 0.0), ({ Value t442 = element(element(U2_8799, i_8807), 1.0); add(t442, Value(({ double t441 = ({ Value t439 = element(element(T6_8798, i_8807), 2.0); (num(t439) * (truthy(double(i32(num(i_8807)) & i32(1.0))) ? 0.46 : 0.28)); }); (t441 * (0.8 + (0.4 * num(f20(({ double t440 = (num(n3_8792) * 40.0); add(Value(t440), i_8807); }), 4.0, s2_8640))))); }))); })})}; invoke(t437, NM(2), SITE(222), t438, uint32_t(1)); }); });
} }
(void)({ const Value t443 = get(out10_8642, NM(65), SITE(223)); ({ const Value t444[] = {dark5_8800}; invoke(t443, NM(2), SITE(224), t444, uint32_t(1)); }); });
for (Walk t445(listed({Value(0.0), Value(1.0)})); t445.next();) { Value o_8808 = t445.now();
{
double from4_8809 = (truthy(o_8808) ? std::floor((num(lengthOf(T6_8798, SITE(225))) * 0.3)) : 0.0); Value to2_8810 = (truthy(o_8808) ? lengthOf(T6_8798, SITE(226)) : Value(std::ceil((num(lengthOf(T6_8798, SITE(227))) * 0.7)))); Value q2_8811 = ({ const Value t446 = T6_8798; ({ const Value t447[] = {Value(from4_8809), to2_8810}; invoke(t446, NM(74), SITE(228), t447, uint32_t(2)); }); }); Value l2_8812 = ({ const Value t448 = q2_8811; ({ const Value t449[] = {Value(function(w32, "", 1, {}, 2))}; invoke(t448, NM(16), SITE(229), t449, uint32_t(1)); }); });
{ Value i_8814 = lengthOf(q2_8811, SITE(230));
for (; truthy(({ const double t451 = num(i_8814); i_8814 = Value((t451 - 1.0)); t451; })); ) {
(void)({ const Value t452 = l2_8812; ({ const Value t453[] = {listed({element(element(q2_8811, i_8814), 0.0), Value(({ Value t457 = element(element(q2_8811, i_8814), 1.0); (num(t457) - ({ Value t456 = element(element(q2_8811, i_8814), 2.0); (num(t456) * (truthy(({ const Value t455 = i_8814; !truthy(t455) ? t455 : Value(({ Value t454 = i_8814; less(t454, Value((num(lengthOf(q2_8811, SITE(231))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_8814)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t452, NM(2), SITE(232), t453, uint32_t(1)); }); });
} }
(void)({ const Value t458 = element(get(out10_8642, NM(66), SITE(233)), o_8808); ({ const Value t459[] = {l2_8812}; invoke(t458, NM(2), SITE(234), t459, uint32_t(1)); }); });
}
}
{ double i_8815 = 0.0;
for (; (i_8815 < (k_8797 * 1.5)); (i_8815 = (i_8815 + 1.0))) {
{
Value x_8816 = ({ const Value t461[] = {a2_8793, b_8794, f20(Value(({ double t462 = (num(n3_8792) * 60.0); (t462 + i_8815); })), 5.0, s2_8640)}; call(G.mix3_265, undefined, t461, uint32_t(3)); }); Value y_8817 = ({ const Value t463[] = {d_8795, e_8796, f20(Value(({ double t464 = (num(n3_8792) * 60.0); (t464 + i_8815); })), 6.0, s2_8640)}; call(G.mix3_265, undefined, t463, uint32_t(3)); }); double q2_8818 = (0.012 + (0.01 * num(f20(Value(i_8815), 7.0, s2_8640))));
if (truthy(({ const Value t466 = ({ const Value t465[] = {l_8791, x_8816, y_8817}; call(G.inside_277, undefined, t465, uint32_t(3)); }); !truthy(t466) ? t466 : Value(less(y_8817, low9_8644, 1)); }))) {
{
Value v_8819 = listed({listed({Value((num(x_8816) - q2_8818)), Value((num(y_8817) - (q2_8818 * 0.6)))}), listed({add(x_8816, Value((q2_8818 * 0.2))), add(y_8817, Value((q2_8818 * 0.9)))}), listed({add(x_8816, Value(q2_8818)), Value((num(y_8817) - (q2_8818 * 0.3)))})});
if (truthy(double(i32(i_8815) & i32(1.0)))) { (void)({ const Value t467 = get(out10_8642, NM(65), SITE(235)); ({ const Value t468[] = {v_8819}; invoke(t467, NM(2), SITE(236), t468, uint32_t(1)); }); });
 } else { (void)({ const Value t469 = element(get(out10_8642, NM(67), SITE(237)), 0.0); ({ const Value t470[] = {v_8819}; invoke(t469, NM(2), SITE(238), t470, uint32_t(1)); }); });
(void)({ const Value t471 = element(get(out10_8642, NM(67), SITE(239)), 1.0); ({ const Value t472[] = {v_8819}; invoke(t471, NM(2), SITE(240), t472, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// function 11395
Value w94(const Call& c) { (void)c;     Value p_9289 = c[0]; 
return element(p_9289, 1.0);
}
// crest2 18425
Value f153(Value c2_9594, Value q2_9595, double d_9596, Value x_9597, Value y_9598, Value style_9599, double a2_9600) { Globals& G = *now_; 
if (((!truthy(q2_9595) || !equal(Value(kindOf(q2_9595)), TX(193))) || (a2_9600 < 0.02))) {
return undefined;
}
(void)({ const Value t2048 = c2_9594; invoke(t2048, NM(35), SITE(932), nullptr, uint32_t(0)); });
(void)({ const Value t2049 = c2_9594; ({ const Value t2050[] = {q2_9595}; invoke(t2049, NM(121), SITE(933), t2050, uint32_t(1)); }); });
(void)({ const Value t2051 = c2_9594; ({ const Value t2052[] = {Value(((-num(x_9597)) * d_9596)), Value(((-num(y_9598)) * d_9596))}; invoke(t2051, NM(187), SITE(934), t2052, uint32_t(2)); }); });
(void)({ const double t2053 = a2_9600; set(c2_9594, NM(30), Value(t2053), SITE(935)); t2053; });
(void)({ const Value t2054 = style_9599; set(c2_9594, NM(27), t2054, SITE(936)); t2054; });
(void)({ const Value t2055 = c2_9594; ({ const Value t2056[] = {({ const Value t2057[] = {q2_9595}; call(G.hole2_596, undefined, t2057, uint32_t(1)); }), TX(194)}; invoke(t2055, NM(204), SITE(937), t2056, uint32_t(2)); }); });
(void)({ const Value t2058 = c2_9594; invoke(t2058, NM(40), SITE(938), nullptr, uint32_t(0)); });
return undefined;
}
// ink2 20118
Value f222(Value v_10200) { 
return glue({TX(227), v_10200, TX(22)});
}
// function 20255
Value w231(const Call& c) { (void)c;   const double x12_10233 = num(c.fn->held_()[0]); const double yc_10246 = num(c.fn->held_()[1]);  Value e_10264 = c[0]; 
return listed({listed({Value((x12_10233 - 1.5)), Value(yc_10246)}), listed({Value((x12_10233 + (num(e_10264) / 3.0))), Value((yc_10246 + 0.6))}), listed({add(Value(x12_10233), e_10264), Value((yc_10246 + (num(e_10264) / 3.0)))})});
}
// function 23483
Value w247(const Call& c) { (void)c;     Value q2_10400 = c[0]; 
return get(q2_10400, NM(186), SITE(1786));
}
// function 23517
Value w248(const Call& c) { (void)c;     Value t_10413 = c[0]; 
return get(t_10413, NM(209), SITE(1787));
}
// function 23904
Value w288(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10667 = c.fn->held_()[0];  Value q2_10683 = c[0]; 
Value P15_10684 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10684, get(q2_10683, NM(314), SITE(2048)), ax2_10667, undefined);
Value n3_10685 = ({ const Value t3957 = get(P15_10684, NM(292), SITE(2049)); invoke(t3957, NM(212), SITE(2050), nullptr, uint32_t(0)); }); Value X_10686 = ({ const Value t3958 = n3_10685; ({ const Value t3959[] = {Value(function(w289, "", 1, {}, 2))}; invoke(t3958, NM(16), SITE(2051), t3959, uint32_t(1)); }); }); Value Y_10687 = ({ const Value t3960 = n3_10685; ({ const Value t3961[] = {Value(function(w290, "", 1, {}, 2))}; invoke(t3960, NM(16), SITE(2052), t3961, uint32_t(1)); }); }); Value b_10688 = listed({({ const Value t3962 = global(NM(14), SITE(2053)); ({ Arr* t3963 = array(1); spread(t3963, X_10686); const Value t3963r = invoke(t3962, NM(134), SITE(2054), t3963->a, uint32_t(t3963->n)); keep(t3963); t3963r; }); }), ({ const Value t3964 = global(NM(14), SITE(2055)); ({ Arr* t3965 = array(1); spread(t3965, Y_10687); const Value t3965r = invoke(t3964, NM(134), SITE(2056), t3965->a, uint32_t(t3965->n)); keep(t3965); t3965r; }); }), ({ const Value t3966 = global(NM(14), SITE(2057)); ({ Arr* t3967 = array(1); spread(t3967, X_10686); const Value t3967r = invoke(t3966, NM(130), SITE(2058), t3967->a, uint32_t(t3967->n)); keep(t3967); t3967r; }); }), ({ const Value t3968 = global(NM(14), SITE(2059)); ({ Arr* t3969 = array(1); spread(t3969, Y_10687); const Value t3969r = invoke(t3968, NM(130), SITE(2060), t3969->a, uint32_t(t3969->n)); keep(t3969); t3969r; }); })}); Value p_10689 = f283(get(q2_10683, NM(314), SITE(2061)), ax2_10667); Value o_10690 = ({ const Value t3970[] = {p_10689}; construct(global(NM(274), SITE(2062)), t3970, uint32_t(1)); });
(void)({ const Value t3971 = o_10690; ({ const Value t3972[] = {Value((num(element(b_10688, 0.0)) - 60.0)), Value((num(element(b_10688, 1.0)) - 60.0)), Value((({ Value t3973 = element(b_10688, 2.0); (num(t3973) - num(element(b_10688, 0.0))); }) + 120.0)), Value((({ Value t3974 = element(b_10688, 3.0); (num(t3974) - num(element(b_10688, 1.0))); }) + 120.0))}; invoke(t3971, NM(120), SITE(2063), t3972, uint32_t(4)); }); });
return ({ Obj* t3975 = object(4); copyInto(t3975, q2_10683); t3975->put(NM(124), p_10689); t3975->put(NM(171), o_10690); t3975->put(NM(129), b_10688); Value{t3975}; });
}
// h4 39235
Value f436(double u_11658, double t0_11650, Value H7_11637, Value memo2_11643) { 
double q2_11659 = Jmin(1.2, (u_11658 / t0_11650));
return ((q2_11659 < 0.5) ? add(H7_11637, Value((((num(get(memo2_11643, NM(60), SITE(4018))) - num(H7_11637)) * q2_11659) * 2.0))) : ({ Value t6429 = get(memo2_11643, NM(60), SITE(4019)); add(t6429, Value((({ Value t6428 = get(memo2_11643, NM(129), SITE(4020)); (num(t6428) - num(get(memo2_11643, NM(60), SITE(4021)))); }) * ((q2_11659 * 2.0) - 1.0)))); }));
}
// r 39987
Value w515(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_12182 = c.fn->held_()[0]; Box* g_12185 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_12200 = c[0]; 
return ({ const Value t7314[] = {sd_12182, add(Value(1651.0), q2_12200), g_12185->v}; call(G.hash_268, undefined, t7314, uint32_t(3)); });
}
// function 41447
Value w565(const Call& c) { (void)c;   const double mid6_12664 = num(c.fn->held_()[0]); const double o_12665 = num(c.fn->held_()[1]); const double b_12666 = num(c.fn->held_()[2]);  Value d_12679 = c[0]; 
return listed({Value((mid6_12664 + ((num(d_12679) * o_12665) * 0.56))), Value(b_12666), Value((o_12665 * 0.13)), Value(15.0)});
}
// narrow 41551
Value f570(Value P15_12709, double a2_12710, double w_12711, double h4_12712, Value q2_12713, double i_12714, Value m3_12715) { 
double R6_12716 = Jmin((w_12711 * 0.85), 8.0);
(void)({ const Value t8263 = P15_12709; ({ const Value t8264[] = {Value(a2_12710), Value((-2.0)), Value(w_12711), Value((h4_12712 + 2.0)), q2_12713}; invoke(t8263, NM(476), SITE(5158), t8264, uint32_t(5)); }); });
double k_12718 = double(i32((num(f571(1.0, i_12714)) * 3.0)) | i32(0.0));
if ((k_12718 == 0.0)) {
(void)({ const Value t8265 = P15_12709; ({ const Value t8266[] = {Value(a2_12710), Value((h4_12712 - 0.1)), Value(w_12711), Value(0.1), Value(R6_12716), q2_12713, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t8265, NM(568), SITE(5159), t8266, uint32_t(8)); }); });
} else {
if ((k_12718 == 1.0)) {
{
(void)({ const Value t8267 = P15_12709; ({ const Value t8268[] = {listed({listed({Value(a2_12710), Value(h4_12712)}), listed({Value(a2_12710), Value((h4_12712 + (R6_12716 * 0.3)))}), listed({Value((a2_12710 + (w_12711 * 0.16))), Value((h4_12712 + (R6_12716 * 0.3)))}), listed({Value((a2_12710 + (w_12711 * 0.16))), Value((h4_12712 + (R6_12716 * 0.66)))}), listed({Value((a2_12710 + (w_12711 * 0.34))), Value((h4_12712 + (R6_12716 * 0.66)))}), listed({Value((a2_12710 + (w_12711 * 0.34))), Value((h4_12712 + R6_12716))}), listed({Value((a2_12710 + (w_12711 * 0.66))), Value((h4_12712 + R6_12716))}), listed({Value((a2_12710 + (w_12711 * 0.66))), Value((h4_12712 + (R6_12716 * 0.66)))}), listed({Value((a2_12710 + (w_12711 * 0.84))), Value((h4_12712 + (R6_12716 * 0.66)))}), listed({Value((a2_12710 + (w_12711 * 0.84))), Value((h4_12712 + (R6_12716 * 0.3)))}), listed({Value((a2_12710 + w_12711)), Value((h4_12712 + (R6_12716 * 0.3)))}), listed({Value((a2_12710 + w_12711)), Value(h4_12712)})}), q2_12713}; invoke(t8267, NM(562), SITE(5160), t8268, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t8269 = P15_12709; ({ const Value t8270[] = {listed({listed({Value((a2_12710 - 0.2)), Value((h4_12712 - 0.1))}), listed({Value((a2_12710 + (w_12711 * 0.12))), Value((h4_12712 + (R6_12716 * 0.9)))}), listed({Value((a2_12710 + (w_12711 * 0.88))), Value((h4_12712 + (R6_12716 * 0.9)))}), listed({Value(((a2_12710 + w_12711) + 0.2)), Value((h4_12712 - 0.1))})}), ({ const Value t8271 = P15_12709; ({ const Value t8272[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t8271, NM(565), SITE(5161), t8272, uint32_t(1)); }); })}; invoke(t8269, NM(562), SITE(5162), t8270, uint32_t(2)); }); });
if (less(m3_12715, Value(1.2), 1)) {
{ double e_12723 = 0.0; double l_12724 = ((w_12711 > 9.5) ? 3.0 : 2.0);
for (; (e_12723 < l_12724); (e_12723 = (e_12723 + 1.0))) {
{
double u_12725 = ((a2_12710 + ((w_12711 * (e_12723 + 1.0)) / (l_12724 + 1.0))) - 0.85);
(void)({ const Value t8274 = P15_12709; ({ const Value t8275[] = {Value(u_12725), Value((h4_12712 + 1.0)), Value(1.7), Value(2.1), q2_12713}; invoke(t8274, NM(476), SITE(5163), t8275, uint32_t(5)); }); });
(void)({ const Value t8276 = P15_12709; ({ const Value t8277[] = {listed({listed({Value((u_12725 - 0.2)), Value((h4_12712 + 3.1))}), listed({Value((u_12725 + 0.2)), Value((h4_12712 + 3.7))}), listed({Value((u_12725 + 1.5)), Value((h4_12712 + 3.7))}), listed({Value((u_12725 + 1.9)), Value((h4_12712 + 3.1))})}), ({ const Value t8278 = P15_12709; ({ const Value t8279[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t8278, NM(565), SITE(5164), t8279, uint32_t(1)); }); })}; invoke(t8276, NM(562), SITE(5165), t8277, uint32_t(2)); }); });
(void)({ const Value t8280 = P15_12709; ({ const Value t8281[] = {Value((u_12725 + 0.4)), Value((h4_12712 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_12714 * 5.0) + e_12723)), (less(m3_12715, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t8280, NM(569), SITE(5166), t8281, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_12718 < 2.0) && less(m3_12715, Value(1.2), 1))) {
{
(void)({ const Value t8282 = P15_12709; ({ const Value t8283[] = {Value(((a2_12710 + (w_12711 / 2.0)) - 0.5)), Value((h4_12712 + (R6_12716 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_12714 * 5.0) + 9.0)), (less(m3_12715, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t8282, NM(569), SITE(5167), t8283, uint32_t(10)); }); });
if ((w_12711 > 7.5)) {
(void)({ const Value t8284 = P15_12709; ({ const Value t8285[] = {Value(((a2_12710 + (w_12711 * 0.27)) - 0.4)), Value((h4_12712 + 0.55)), Value(2.0), Value(1.0), Value((w_12711 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_12714 * 5.0) + 11.0)), (less(m3_12715, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t8284, NM(569), SITE(5168), t8285, uint32_t(10)); }); });
}
}
}
double fl_12719 = Jmax(3.0, Jround(((h4_12712 - 3.4) / 3.0))); double n3_12720 = Jmax(2.0, Jround((w_12711 / 2.6))); double up6_12721 = ((h4_12712 - 4.4) / (fl_12719 - 1.0));
(void)({ const Value t8286 = P15_12709; ({ const Value t8287[] = {Value((a2_12710 + (w_12711 * 0.14))), Value(4.5), Value(n3_12720), Value((fl_12719 - 1.0)), Value((((w_12711 * 0.74) / (n3_12720 - 0.28)) * 0.98)), Value(up6_12721), Value((((w_12711 * 0.74) / n3_12720) * 0.52)), Value(1.7), Value(((i_12714 * 7.0) + 3.0)), (less(m3_12715, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t8286, NM(569), SITE(5169), t8287, uint32_t(10)); }); });
return undefined;
}
// lit8 42597
Value f580(double n3_12774, Value K2_12768, Value L5_12770) { Globals& G = *now_; 
return ({ const Value t8444 = K2_12768; ({ const Value t8445[] = {({ const Value t8446 = K2_12768; ({ const Value t8447[] = {({ const Value t8448 = L5_12770; ({ const Value t8449[] = {listed({Value(92.0), Value(100.0), Value(104.0)})}; invoke(t8448, NM(193), SITE(5276), t8449, uint32_t(1)); }); }), G.WARM6_1327, Value((0.8 * num(({ const Value t8450 = L5_12770; ({ const Value t8451[] = {Value(n3_12774), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t8450, NM(220), SITE(5277), t8451, uint32_t(4)); }); }))))}; invoke(t8446, NM(556), SITE(5278), t8447, uint32_t(3)); }); })}; invoke(t8444, NM(555), SITE(5279), t8445, uint32_t(1)); }); });
}
// at19 49120
Value f739(Value s2_13835, Value t_13836, Box* find2_13474, Box* sky3_13489, Box* windAt_13492, Box* land2_13435, Box* self2_13500, Box* here3_13473, Box* seed2_13433, Box* of4_13488, Box* day0_13441, Box* journeys9_13443, Box* JOURNEYS_13437, Box* N8_13451, Box* chapters_13445, Box* build9_13469, Box* blend4_13478, Box* REG_13436, Box* EDGE8_13477) { Globals& G = *now_; if (missing(t_13836)) t_13836 = Value(12.0); 
Value c2_13837 = f783(s2_13835, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469); double x_13838 = (num(s2_13835) - num(get(c2_13837, NM(486), SITE(6648)))); const Value t10688 = listOf(({ const Value t10686 = c2_13837; ({ const Value t10687[] = {Value(x_13838)}; invoke(t10686, NM(227), SITE(6649), t10687, uint32_t(1)); }); })); Value h4_13839 = element(t10688, 0.0); Value g_13840 = element(t10688, 1.0); Value bend22_13841 = element(t10688, 2.0); const Value t10691 = listOf(({ const Value t10689 = c2_13837; ({ const Value t10690[] = {Value(x_13838)}; invoke(t10689, NM(708), SITE(6650), t10690, uint32_t(1)); }); })); Value k_13842 = element(t10691, 0.0); Value psi_13843 = element(t10691, 1.0); Value w_13844 = f799(s2_13835, t_13836, seed2_13433, of4_13488, day0_13441, blend4_13478, REG_13436, find2_13474, EDGE8_13477, here3_13473, journeys9_13443, JOURNEYS_13437, N8_13451, chapters_13445, build9_13469); double T6_13845 = f803(s2_13835, h4_13839, t_13836, w_13844, day0_13441, of4_13488, land2_13435, blend4_13478, REG_13436, find2_13474, EDGE8_13477, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469); double p_13846 = f807(h4_13839); const Value t10692 = listOf(f808(s2_13835, t_13836, of4_13488, seed2_13433, blend4_13478, REG_13436, find2_13474, EDGE8_13477, here3_13473, journeys9_13443, JOURNEYS_13437, N8_13451, chapters_13445, build9_13469)); Value w10_13847 = element(t10692, 0.0); Value dir_13848 = element(t10692, 1.0); Value tun_13849 = f810(c2_13837, TX(61), s2_13835); Value top3_13850 = f784(get(c2_13837, NM(728), SITE(6651)), x_13838); bool snow2_13851 = (less(get(w_13844, NM(489), SITE(6652)), Value(0.0), 1) && (T6_13845 < 1.2));
Value o_13852 = made(SHAPE(121), {s2_13835, h4_13839, g_13840, bend22_13841, k_13842, psi_13843, get(c2_13837, NM(199), SITE(6653)), get(get(c2_13837, NM(329), SITE(6654)), NM(91), SITE(6655)), get(c2_13837, NM(696), SITE(6656)), get(f784(get(c2_13837, NM(737), SITE(6657)), x_13838), NM(296), SITE(6658)), (truthy(tun_13849) ? TX(43) : get(top3_13850, NM(91), SITE(6659))), ((!truthy(tun_13849) && equal(get(top3_13850, NM(93), SITE(6662)), TX(46))) ? Value((Jround((num(({ Value t10693 = get(c2_13837, NM(486), SITE(6660)); add(t10693, get(top3_13850, NM(7), SITE(6661))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_13849) ? TX(43) : ({ const Value t10694 = get(top3_13850, NM(93), SITE(6663)); truthy(t10694) ? t10694 : (equal(get(top3_13850, NM(91), SITE(6664)), TX(641)) ? TX(42) : TX(43)); })), get(top3_13850, NM(92), SITE(6665)), tun_13849, f810(c2_13837, TX(62), s2_13835), f810(c2_13837, TX(495), s2_13835), f810(c2_13837, TX(492), s2_13835), Value(T6_13845), Value(p_13846), Value((p_13846 / (287.05 * (T6_13845 + 273.15)))), (truthy(tun_13849) ? Value(0.0) : get(w_13844, NM(754), SITE(6666))), (truthy(tun_13849) ? Value(0.0) : get(w_13844, NM(489), SITE(6667))), Value(snow2_13851), get(w_13844, NM(533), SITE(6668)), get(w_13844, NM(641), SITE(6669)), Value((truthy(tun_13849) ? 0.0 : ({ double t10696 = ((-num(w10_13847)) * 0.72); (t10696 * std::cos(({ double t10695 = (num(dir_13848) - num(psi_13843)); (t10695 + G.PI2_1465); }))); }))), w10_13847, (snow2_13851 ? ({ const Value t10697[] = {Value(9000.0), Value(2600.0), get(w_13844, NM(489), SITE(6670))}; call(G.mix3_265, undefined, t10697, uint32_t(3)); }) : ({ const Value t10698[] = {Value((42000.0 * std::exp(({ double t10700 = ((-2.6) * num(get(w_13844, NM(641), SITE(6671)))); (t10700 * num(({ const Value t10699 = get(land2_13435->v, NM(755), SITE(6672)); !t10699.none() ? t10699 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_13844, NM(641), SITE(6673)))))), get(w_13844, NM(489), SITE(6674))}; call(G.mix3_265, undefined, t10698, uint32_t(3)); }))});
if (truthy(get(self2_13500->v, NM(756), SITE(6675)))) {
{
(void)({ const Value t10701 = get(w_13844, NM(489), SITE(6676)); set(o_13852, NM(757), t10701, SITE(6677)); t10701; });
(void)({ const Value t10702 = get(w_13844, NM(754), SITE(6678)); set(o_13852, NM(758), t10702, SITE(6679)); t10702; });
(void)({ const Value t10703 = self2_13500->v; ({ const Value t10704[] = {o_13852, s2_13835, t_13836}; invoke(t10703, NM(756), SITE(6680), t10704, uint32_t(3)); }); });
}
}
(void)({ Value t10706; t10706 = ({ const Value t10707 = land2_13435->v; const Value t10708 = get(t10707, NM(759), SITE(6681)); if (t10708.none()) goto L10705; ({ const Value t10709[] = {o_13852, self2_13500->v, s2_13835, t_13836}; call(t10708, t10707, t10709, uint32_t(4)); }); }); L10705: t10706; });
return o_13852;
}
Value w739(const Call& c) { (void)c; Box* find2_13474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky3_13489 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_13492 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land2_13435 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_13500 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_13473 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of4_13488 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_13441 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_13445 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build9_13469 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend4_13478 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE8_13477 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f739(c[0], c[1], find2_13474, sky3_13489, windAt_13492, land2_13435, self2_13500, here3_13473, seed2_13433, of4_13488, day0_13441, journeys9_13443, JOURNEYS_13437, N8_13451, chapters_13445, build9_13469, blend4_13478, REG_13436, EDGE8_13477)); }
// function 50133
Value w863(const Call& c) { (void)c;     Value x_14509 = c[0]; 
return x_14509;
}
// at19 55680
double f915(double k_14967, Value K2_14871, Value row9_14874, double i0_14875, Value j_14957, Value side8_14952, double g_14888) { 
return ({ Value t13017 = get(K2_14871, NM(856), SITE(8515)); (num(t13017) - (({ Value t13016 = ({ const Value t13013 = row9_14874; ({ const Value t13014[] = {({ Value t13015 = add(Value(i0_14875), j_14957); add(t13015, Value((num(side8_14952) * k_14967))); })}; invoke(t13013, NM(81), SITE(8516), t13014, uint32_t(1)); }); }); (num(t13016) - num(get(K2_14871, NM(857), SITE(8517)))); }) * g_14888)); });
}
// row3 55867
double f920(double d_15078, double r4_15079) { Globals& G = *now_; 
if (!truthy(lengthOf(G.ROW2_1793, SITE(8558)))) {
{ double j2_15087 = 0.0;
for (; ({ double t13102 = j2_15087; (t13102 <= G.NR_1792); }); (j2_15087 = (j2_15087 + 1.0))) {
{ double i2_15088 = 0.0;
for (; ({ double t13104 = i2_15088; (t13104 <= G.ND_1791); }); (i2_15088 = (i2_15088 + 1.0))) {
{
double s2_15089 = 0.0;
{ double n3_15090 = (-2.0);
for (; (n3_15090 < 3.0); (n3_15090 = (n3_15090 + 1.0))) {
{
double q2_15091 = ({ double t13110 = Jpow(({ double t13109 = (({ double t13107 = ({ double t13106 = i2_15088; (t13106 / G.ND_1791); }); (t13107 * G.APART3_1782); }) / 2.0); (t13109 - ({ double t13108 = G.APART3_1782; (t13108 * n3_15090); })); }), 2.0); (t13110 + Jpow((j2_15087 / 2.0), 2.0)); });
if ((q2_15091 < 3600.0)) {
(void)(s2_15089 = ({ double t13112 = s2_15089; (t13112 + (Jpow(({ double t13111 = G.H2_1787; (t13111 / Jmax(q2_15091, (0.8 * G.H2_1787))); }), 1.5) * (1.0 - (q2_15091 / 3600.0)))); }));
}
}
} }
(void)({ const Value t13113 = G.ROW2_1793; ({ const Value t13114[] = {Value((0.84 * s2_15089))}; invoke(t13113, NM(2), SITE(8559), t13114, uint32_t(1)); }); });
}
} }
} }
}
double x_15080 = ({ double t13115 = ((d_15078 * 2.0) * G.ND_1791); (t13115 / G.APART3_1782); }); double y_15081 = (r4_15079 * 2.0);
if ((y_15081 >= G.NR_1792)) {
return 0.0;
}
double i_15082 = Jmin((G.ND_1791 - 1.0), double(i32(x_15080) | i32(0.0))); double j_15083 = double(i32(y_15081) | i32(0.0)); double u_15084 = (x_15080 - i_15082); double v_15085 = (y_15081 - j_15083); double k_15086 = ((j_15083 * (G.ND_1791 + 1.0)) + i_15082);
return ({ double t13120 = (({ double t13116 = (num(element(G.ROW2_1793, k_15086)) * (1.0 - u_15084)); (t13116 + (num(element(G.ROW2_1793, (k_15086 + 1.0))) * u_15084)); }) * (1.0 - v_15085)); (t13120 + (({ double t13119 = (num(({ Value t13117 = G.ROW2_1793; element(t13117, ((k_15086 + G.ND_1791) + 1.0)); })) * (1.0 - u_15084)); (t13119 + (num(({ Value t13118 = G.ROW2_1793; element(t13118, ((k_15086 + G.ND_1791) + 2.0)); })) * u_15084)); }) * v_15085)); });
}
// bread 57364
Value w977(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value area6_15333 = c.fn->held_()[3];   
return ({ double t13931 = (num(x_15338) - 0.03); f963(Value(t13931), y_15339, 0.16, 0.055, ({ const Value t13930[] = {TX(810)}; call(tint4_15330, undefined, t13930, uint32_t(1)); }), undefined, area6_15333); });
}
// book 57456
Value w1002(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value it_15340 = c.fn->held_()[2]; const Value area6_15333 = c.fn->held_()[3];   
return ({ double t14039 = (num(x_15338) - 0.02); f963(Value(t14039), Value((num(y_15339) - 0.04)), 0.14, 0.18, it_15340, undefined, area6_15333); });
}
// function 58875
Value w1099(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_15445 = c.fn->held_()[0]; Box* c2_15419 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15425 = c.fn->held_()[2]; const bool fine2_15434 = truthy(c.fn->held_()[3]); const Value white2_15735 = c.fn->held_()[4]; const Value o_15424 = c.fn->held_()[5]; const Value pat_15443 = c.fn->held_()[6]; const Value other2_15444 = c.fn->held_()[7]; const Value pale2_15447 = c.fn->held_()[8]; const Value base11_15442 = c.fn->held_()[9]; const bool near15_15435 = truthy(c.fn->held_()[10]); const Value suit2_15439 = c.fn->held_()[11];   
(void)({ const Value t15722 = hcol_15445; set(c2_15419->v, NM(27), t15722, SITE(10065)); t15722; });
(void)({ const Value t15723 = c2_15419->v; ({ const Value t15724[] = {get(q2_15425, NM(542), SITE(10066))}; invoke(t15723, NM(204), SITE(10067), t15724, uint32_t(1)); }); });
if (fine2_15434) {
{
(void)({ const Value t15725 = c2_15419->v; invoke(t15725, NM(35), SITE(10068), nullptr, uint32_t(0)); });
(void)({ const Value t15726 = c2_15419->v; ({ const Value t15727[] = {get(q2_15425, NM(542), SITE(10069))}; invoke(t15726, NM(121), SITE(10070), t15727, uint32_t(1)); }); });
Value dk_15759 = ({ const Value t15728[] = {hcol_15445, TX(900), Value(0.72)}; call(G.blend3_1878, undefined, t15728, uint32_t(3)); });
if (truthy(white2_15735)) {
{
(void)({ Value t15732 = c2_15419->v; ({ const Value t15731 = (truthy(get(o_15424, NM(168), SITE(10072))) ? ({ const Value t15729 = o_15424; ({ const Value t15730[] = {white2_15735}; invoke(t15729, NM(168), SITE(10071), t15730, uint32_t(1)); }); }) : white2_15735); set(t15732, NM(27), t15731, SITE(10073)); t15731; }); });
(void)({ const Value t15733 = c2_15419->v; invoke(t15733, NM(119), SITE(10074), nullptr, uint32_t(0)); });
(void)({ const Value t15734 = c2_15419->v; ({ const Value t15735[] = {Value(0.06), Value(0.14)}; invoke(t15734, NM(326), SITE(10075), t15735, uint32_t(2)); }); });
(void)({ const Value t15736 = c2_15419->v; ({ const Value t15737[] = {Value(0.36), Value(0.06)}; invoke(t15736, NM(276), SITE(10076), t15737, uint32_t(2)); }); });
(void)({ const Value t15738 = c2_15419->v; ({ const Value t15739[] = {Value(0.34), Value((-0.02))}; invoke(t15738, NM(276), SITE(10077), t15739, uint32_t(2)); }); });
(void)({ const Value t15740 = c2_15419->v; ({ const Value t15741[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t15740, NM(327), SITE(10078), t15741, uint32_t(4)); }); });
(void)({ const Value t15742 = c2_15419->v; invoke(t15742, NM(277), SITE(10079), nullptr, uint32_t(0)); });
(void)({ const Value t15743 = c2_15419->v; invoke(t15743, NM(204), SITE(10080), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_15443, TX(906)) && less(element(({ const Value t15744[] = {hcol_15445}; call(G.rgb6_1876, undefined, t15744, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t15745 = other2_15444; set(c2_15419->v, NM(27), t15745, SITE(10081)); t15745; });
(void)({ const Value t15746 = c2_15419->v; invoke(t15746, NM(119), SITE(10082), nullptr, uint32_t(0)); });
(void)({ const Value t15747 = c2_15419->v; ({ const Value t15748[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15747, NM(324), SITE(10083), t15748, uint32_t(7)); }); });
(void)({ const Value t15749 = c2_15419->v; invoke(t15749, NM(204), SITE(10084), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15750 = get(q2_15425, NM(1013), SITE(10085)); truthy(t15750) ? t15750 : get(q2_15425, NM(36), SITE(10086)); }))) {
{
(void)({ Value t15753 = c2_15419->v; ({ const Value t15752 = (truthy(get(q2_15425, NM(36), SITE(10087))) ? pale2_15447 : ((equal(pat_15443, TX(906)) || equal(pat_15443, TX(913))) ? ({ const Value t15751[] = {pale2_15447, TX(927), Value(0.45)}; call(G.blend3_1878, undefined, t15751, uint32_t(3)); }) : dk_15759)); set(t15753, NM(27), t15752, SITE(10088)); t15752; }); });
(void)({ const Value t15754 = c2_15419->v; invoke(t15754, NM(119), SITE(10089), nullptr, uint32_t(0)); });
(void)({ const Value t15755 = c2_15419->v; ({ const Value t15756[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15755, NM(324), SITE(10090), t15756, uint32_t(7)); }); });
(void)({ const Value t15757 = c2_15419->v; invoke(t15757, NM(204), SITE(10091), nullptr, uint32_t(0)); });
if (truthy(get(q2_15425, NM(36), SITE(10092)))) {
{
(void)({ const Value t15758 = c2_15419->v; invoke(t15758, NM(119), SITE(10093), nullptr, uint32_t(0)); });
(void)({ const Value t15759 = c2_15419->v; ({ const Value t15760[] = {element(get(q2_15425, NM(287), SITE(10094)), 0.0), element(get(q2_15425, NM(287), SITE(10095)), 1.0), Value(0.034), Value(0.0), Value(G.TAU17_1863)}; invoke(t15759, NM(275), SITE(10096), t15760, uint32_t(5)); }); });
(void)({ const Value t15761 = c2_15419->v; invoke(t15761, NM(204), SITE(10097), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t15762 = equal(pat_15443, TX(965)); t15762 ? Value(t15762) : get(q2_15425, NM(896), SITE(10098)); }))) {
{
(void)({ const Value t15763 = dk_15759; set(c2_15419->v, NM(27), t15763, SITE(10099)); t15763; });
(void)({ const Value t15764 = c2_15419->v; invoke(t15764, NM(119), SITE(10100), nullptr, uint32_t(0)); });
(void)({ const Value t15765 = c2_15419->v; ({ const Value t15766[] = {Value((-0.04)), Value(0.02)}; invoke(t15765, NM(326), SITE(10101), t15766, uint32_t(2)); }); });
(void)({ const Value t15767 = c2_15419->v; ({ const Value t15768[] = {Value(0.09), Value(0.075)}; invoke(t15767, NM(276), SITE(10102), t15768, uint32_t(2)); }); });
(void)({ const Value t15769 = c2_15419->v; ({ const Value t15770[] = {Value(0.3), Value((-0.03))}; invoke(t15769, NM(276), SITE(10103), t15770, uint32_t(2)); }); });
(void)({ const Value t15771 = c2_15419->v; ({ const Value t15772[] = {Value(0.24), Value((-0.06))}; invoke(t15771, NM(276), SITE(10104), t15772, uint32_t(2)); }); });
(void)({ const Value t15773 = c2_15419->v; ({ const Value t15774[] = {Value(0.08), Value(0.0)}; invoke(t15773, NM(276), SITE(10105), t15774, uint32_t(2)); }); });
(void)({ const Value t15775 = c2_15419->v; invoke(t15775, NM(277), SITE(10106), nullptr, uint32_t(0)); });
(void)({ const Value t15776 = c2_15419->v; invoke(t15776, NM(204), SITE(10107), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15425, NM(896), SITE(10108)))) {
{
(void)({ const Value t15777 = pale2_15447; set(c2_15419->v, NM(27), t15777, SITE(10109)); t15777; });
(void)({ const Value t15778 = c2_15419->v; invoke(t15778, NM(119), SITE(10110), nullptr, uint32_t(0)); });
(void)({ const Value t15779 = c2_15419->v; ({ const Value t15780[] = {Value(0.0), Value((-0.14))}; invoke(t15779, NM(326), SITE(10111), t15780, uint32_t(2)); }); });
(void)({ const Value t15781 = c2_15419->v; ({ const Value t15782[] = {Value(0.3), Value((-0.12))}; invoke(t15781, NM(276), SITE(10112), t15782, uint32_t(2)); }); });
(void)({ const Value t15783 = c2_15419->v; ({ const Value t15784[] = {Value(0.28), Value((-0.05))}; invoke(t15783, NM(276), SITE(10113), t15784, uint32_t(2)); }); });
(void)({ const Value t15785 = c2_15419->v; ({ const Value t15786[] = {Value(0.06), Value((-0.05))}; invoke(t15785, NM(276), SITE(10114), t15786, uint32_t(2)); }); });
(void)({ const Value t15787 = c2_15419->v; invoke(t15787, NM(277), SITE(10115), nullptr, uint32_t(0)); });
(void)({ const Value t15788 = c2_15419->v; invoke(t15788, NM(204), SITE(10116), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15443, TX(981))) {
{
(void)({ const Value t15789 = dk_15759; set(c2_15419->v, NM(27), t15789, SITE(10117)); t15789; });
(void)({ const Value t15790 = c2_15419->v; invoke(t15790, NM(119), SITE(10118), nullptr, uint32_t(0)); });
(void)({ const Value t15791 = c2_15419->v; ({ const Value t15792[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15791, NM(324), SITE(10119), t15792, uint32_t(7)); }); });
(void)({ const Value t15793 = c2_15419->v; invoke(t15793, NM(204), SITE(10120), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15797 = ({ const Value t15796 = ({ const bool t15795 = (((equal(pat_15443, TX(914)) || equal(pat_15443, TX(915))) || equal(pat_15443, TX(966))) || equal(pat_15443, TX(967))); t15795 ? Value(t15795) : ({ const bool t15794 = equal(pat_15443, TX(948)); !t15794 ? Value(t15794) : get(q2_15425, NM(995), SITE(10121)); }); }); truthy(t15796) ? t15796 : Value(equal(pat_15443, TX(916))); }); truthy(t15797) ? t15797 : Value(equal(pat_15443, TX(908))); }))) {
{
(void)({ const Value t15798 = other2_15444; set(c2_15419->v, NM(27), t15798, SITE(10122)); t15798; });
(void)({ const Value t15799 = c2_15419->v; invoke(t15799, NM(119), SITE(10123), nullptr, uint32_t(0)); });
(void)({ const Value t15800 = c2_15419->v; ({ const Value t15801[] = {Value((-0.1)), Value((-0.16))}; invoke(t15800, NM(326), SITE(10124), t15801, uint32_t(2)); }); });
(void)({ const Value t15802 = c2_15419->v; ({ const Value t15803[] = {Value(0.45), Value((-0.1))}; invoke(t15802, NM(276), SITE(10125), t15803, uint32_t(2)); }); });
(void)({ const Value t15804 = c2_15419->v; ({ const Value t15805[] = {Value(0.42), Value(0.02)}; invoke(t15804, NM(276), SITE(10126), t15805, uint32_t(2)); }); });
(void)({ const Value t15806 = c2_15419->v; ({ const Value t15807[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t15806, NM(327), SITE(10127), t15807, uint32_t(4)); }); });
(void)({ const Value t15808 = c2_15419->v; invoke(t15808, NM(277), SITE(10128), nullptr, uint32_t(0)); });
(void)({ const Value t15809 = c2_15419->v; invoke(t15809, NM(204), SITE(10129), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_15443, TX(916)) || equal(pat_15443, TX(968)))) {
{
(void)({ Value t15812 = c2_15419->v; ({ const Value t15811 = ({ const Value t15810[] = {base11_15442, TX(900), Value(0.8)}; call(G.blend3_1878, undefined, t15810, uint32_t(3)); }); set(t15812, NM(27), t15811, SITE(10130)); t15811; }); });
(void)({ const Value t15813 = c2_15419->v; invoke(t15813, NM(119), SITE(10131), nullptr, uint32_t(0)); });
(void)({ const Value t15814 = c2_15419->v; ({ const Value t15815[] = {Value(0.12), Value((equal(pat_15443, TX(968)) ? 0.02 : 0.06)), Value((equal(pat_15443, TX(968)) ? 0.12 : 0.1)), Value((equal(pat_15443, TX(968)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15814, NM(324), SITE(10132), t15815, uint32_t(7)); }); });
(void)({ const Value t15816 = c2_15419->v; invoke(t15816, NM(204), SITE(10133), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t15817 = equal(pat_15443, TX(979)); t15817 ? Value(t15817) : get(q2_15425, NM(1026), SITE(10134)); }))) {
{
(void)({ Value t15820 = c2_15419->v; ({ const Value t15819 = ({ const Value t15818[] = {base11_15442, TX(900), Value(0.7)}; call(G.blend3_1878, undefined, t15818, uint32_t(3)); }); set(t15820, NM(27), t15819, SITE(10135)); t15819; }); });
(void)({ const Value t15821 = c2_15419->v; invoke(t15821, NM(119), SITE(10136), nullptr, uint32_t(0)); });
(void)({ const Value t15822 = c2_15419->v; ({ const Value t15823[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15822, NM(324), SITE(10137), t15823, uint32_t(7)); }); });
(void)({ const Value t15824 = c2_15419->v; invoke(t15824, NM(204), SITE(10138), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15443, TX(982))) {
{
(void)({ const Value t15825 = other2_15444; set(c2_15419->v, NM(289), t15825, SITE(10139)); t15825; });
(void)({ const double t15826 = 0.018; set(c2_15419->v, NM(290), Value(t15826), SITE(10140)); t15826; });
(void)({ const Value t15827 = c2_15419->v; invoke(t15827, NM(119), SITE(10141), nullptr, uint32_t(0)); });
for (Walk t15828(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t15828.next();) { Value e_15761 = t15828.now();
{
(void)({ const Value t15829 = c2_15419->v; ({ const Value t15830[] = {e_15761, Value(0.26)}; invoke(t15829, NM(326), SITE(10142), t15830, uint32_t(2)); }); });
(void)({ const Value t15831 = c2_15419->v; ({ const Value t15832[] = {add(e_15761, Value(0.02)), Value(0.16)}; invoke(t15831, NM(276), SITE(10143), t15832, uint32_t(2)); }); });
}
}
(void)({ const Value t15833 = c2_15419->v; ({ const Value t15834[] = {Value(0.02), Value(0.03)}; invoke(t15833, NM(326), SITE(10144), t15834, uint32_t(2)); }); });
(void)({ const Value t15835 = c2_15419->v; ({ const Value t15836[] = {Value((-0.12)), Value(0.0)}; invoke(t15835, NM(276), SITE(10145), t15836, uint32_t(2)); }); });
(void)({ const Value t15837 = c2_15419->v; invoke(t15837, NM(291), SITE(10146), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15443, TX(963))) {
{
(void)({ const Value t15838 = other2_15444; set(c2_15419->v, NM(27), t15838, SITE(10147)); t15838; });
(void)({ const Value t15839 = c2_15419->v; invoke(t15839, NM(119), SITE(10148), nullptr, uint32_t(0)); });
(void)({ const Value t15840 = c2_15419->v; ({ const Value t15841[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15840, NM(324), SITE(10149), t15841, uint32_t(7)); }); });
(void)({ const Value t15842 = c2_15419->v; invoke(t15842, NM(204), SITE(10150), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15843 = get(q2_15425, NM(1003), SITE(10151)); !truthy(t15843) ? t15843 : Value(!equal(pat_15443, TX(899))); }))) {
{
(void)({ Value t15846 = c2_15419->v; ({ const Value t15845 = ({ const Value t15844[] = {hcol_15445, TX(983), Value(0.25)}; call(G.blend3_1878, undefined, t15844, uint32_t(3)); }); set(t15846, NM(27), t15845, SITE(10152)); t15845; }); });
(void)({ const Value t15847 = c2_15419->v; ({ const Value t15848[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t15847, NM(46), SITE(10153), t15848, uint32_t(4)); }); });
}
}
Value G22_15760 = ({ const Value t15849 = c2_15419->v; ({ const Value t15850[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t15849, NM(301), SITE(10154), t15850, uint32_t(4)); }); });
(void)({ const Value t15851 = G22_15760; ({ const Value t15852[] = {Value(0.0), TX(984)}; invoke(t15851, NM(45), SITE(10155), t15852, uint32_t(2)); }); });
(void)({ const Value t15853 = G22_15760; ({ const Value t15854[] = {Value(0.5), TX(917)}; invoke(t15853, NM(45), SITE(10156), t15854, uint32_t(2)); }); });
(void)({ const Value t15855 = G22_15760; ({ const Value t15856[] = {Value(1.0), TX(985)}; invoke(t15855, NM(45), SITE(10157), t15856, uint32_t(2)); }); });
(void)({ const Value t15857 = G22_15760; set(c2_15419->v, NM(27), t15857, SITE(10158)); t15857; });
(void)({ const Value t15858 = c2_15419->v; ({ const Value t15859[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t15858, NM(46), SITE(10159), t15859, uint32_t(4)); }); });
(void)({ const Value t15860 = c2_15419->v; invoke(t15860, NM(40), SITE(10160), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15861 = get(q2_15425, NM(987), SITE(10161)); !truthy(t15861) ? t15861 : Value(fine2_15434); }))) {
{
(void)({ const Value t15862 = c2_15419->v; invoke(t15862, NM(119), SITE(10162), nullptr, uint32_t(0)); });
(void)f1079(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_15419);
(void)({ Value t15865 = c2_15419->v; ({ const Value t15864 = ({ const Value t15863[] = {hcol_15445, TX(950), Value(0.13)}; call(G.blend3_1878, undefined, t15863, uint32_t(3)); }); set(t15865, NM(27), t15864, SITE(10163)); t15864; }); });
(void)({ const Value t15866 = c2_15419->v; invoke(t15866, NM(204), SITE(10164), nullptr, uint32_t(0)); });
if (near15_15435) {
{
(void)({ const Value t15867 = c2_15419->v; invoke(t15867, NM(119), SITE(10165), nullptr, uint32_t(0)); });
{ double i_15762 = 0.0;
for (; (i_15762 < 12.0); (i_15762 = (i_15762 + 1.0))) {
{
double X_15763 = ((-0.14) + (0.24 * num(({ const Value t15869[] = {Value(i_15762), Value(93.0)}; call(G.hash_268, undefined, t15869, uint32_t(2)); })))); double Y_15764 = (0.06 + (0.13 * num(({ const Value t15870[] = {Value(i_15762), Value(94.0)}; call(G.hash_268, undefined, t15870, uint32_t(2)); }))));
(void)({ const Value t15871 = c2_15419->v; ({ const Value t15872[] = {Value(X_15763), Value(Y_15764)}; invoke(t15871, NM(326), SITE(10166), t15872, uint32_t(2)); }); });
(void)({ const Value t15873 = c2_15419->v; ({ const Value t15874[] = {Value((X_15763 + 0.03)), Value((Y_15764 + 0.01)), Value((X_15763 + 0.045)), Value((Y_15764 - 0.015))}; invoke(t15873, NM(327), SITE(10167), t15874, uint32_t(4)); }); });
}
} }
(void)({ const Value t15875 = TX(986); set(c2_15419->v, NM(289), t15875, SITE(10168)); t15875; });
(void)({ const double t15876 = 0.012; set(c2_15419->v, NM(290), Value(t15876), SITE(10169)); t15876; });
(void)({ const Value t15877 = c2_15419->v; invoke(t15877, NM(291), SITE(10170), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t15878 = get(q2_15425, NM(1003), SITE(10171)); !truthy(t15878) ? t15878 : Value(fine2_15434); }))) {
{
(void)({ const Value t15879 = base11_15442; set(c2_15419->v, NM(27), t15879, SITE(10172)); t15879; });
(void)({ const Value t15880 = c2_15419->v; invoke(t15880, NM(119), SITE(10173), nullptr, uint32_t(0)); });
for (Walk t15881(({ Arr* t15883 = array(4); t15883->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t15883->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t15883->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t15883, (truthy(get(q2_15425, NM(1030), SITE(10174))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t15883}; })); t15881.next();) { const Value t15882 = listOf(t15881.now()); Value X_15765 = element(t15882, 0.0); Value Y_15766 = element(t15882, 1.0); Value r4_15767 = element(t15882, 2.0);
{
(void)({ const Value t15884 = c2_15419->v; ({ const Value t15885[] = {add(X_15765, r4_15767), Y_15766}; invoke(t15884, NM(326), SITE(10175), t15885, uint32_t(2)); }); });
(void)({ const Value t15886 = c2_15419->v; ({ const Value t15887[] = {X_15765, Y_15766, r4_15767, Value(0.0), Value(G.TAU17_1863)}; invoke(t15886, NM(275), SITE(10176), t15887, uint32_t(5)); }); });
}
}
(void)({ const Value t15888 = c2_15419->v; invoke(t15888, NM(204), SITE(10177), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15889 = get(q2_15425, NM(1008), SITE(10178)); !truthy(t15889) ? t15889 : Value(!truthy(suit2_15439)); }))) {
{
(void)({ const Value t15890 = base11_15442; set(c2_15419->v, NM(27), t15890, SITE(10179)); t15890; });
(void)({ const Value t15891 = c2_15419->v; invoke(t15891, NM(119), SITE(10180), nullptr, uint32_t(0)); });
for (Walk t15892(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t15892.next();) { const Value t15893 = listOf(t15892.now()); Value X_15768 = element(t15893, 0.0); Value Y_15769 = element(t15893, 1.0); Value r4_15770 = element(t15893, 2.0);
{
(void)({ const Value t15894 = c2_15419->v; ({ const Value t15895[] = {add(X_15768, r4_15770), Y_15769}; invoke(t15894, NM(326), SITE(10181), t15895, uint32_t(2)); }); });
(void)({ const Value t15896 = c2_15419->v; ({ const Value t15897[] = {X_15768, Y_15769, r4_15770, Value(0.0), Value(G.TAU17_1863)}; invoke(t15896, NM(275), SITE(10182), t15897, uint32_t(5)); }); });
}
}
(void)({ const Value t15898 = c2_15419->v; invoke(t15898, NM(204), SITE(10183), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// P15 62601
Value f1250(Value q2_16966, Value mixc18_16954, Value L5_16955) { Globals& G = *now_; 
Value o_16967 = ({ const Value t19291[] = {({ const Value t19292 = L5_16955; ({ const Value t19293[] = {q2_16966}; invoke(t19292, NM(193), SITE(12252), t19293, uint32_t(1)); }); }), get(L5_16955, NM(104), SITE(12253)), Value(0.12)}; call(mixc18_16954, undefined, t19291, uint32_t(3)); });
return (less(get(L5_16955, NM(65), SITE(12255)), Value(0.01), 1) ? ({ const Value t19294[] = {o_16967, ({ const Value t19295[] = {q2_16966}; call(G.lampOn_2081, undefined, t19295, uint32_t(1)); }), Value((0.42 * num(get(L5_16955, NM(65), SITE(12254)))))}; call(mixc18_16954, undefined, t19294, uint32_t(3)); }) : o_16967);
}
Value w1250(const Call& c) { (void)c; const Value mixc18_16954 = c.fn->held_()[0]; const Value L5_16955 = c.fn->held_()[1]; return Value(f1250(c[0], mixc18_16954, L5_16955)); }
// function 62624
Value w1257(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16952 = c.fn->held_()[0]; const Value i_16948 = c.fn->held_()[1]; const Value K2_16947 = c.fn->held_()[2]; const Value T6_16965 = c.fn->held_()[3]; const Value box11_16961 = c.fn->held_()[4]; const Value look7_16962 = c.fn->held_()[5]; const Value own9_16963 = c.fn->held_()[6]; const Value B14_16977 = c.fn->held_()[7];   
Value S44_16978 = ({ Value t19320 = G.SLABS_1268; element(t19320, ({ const Value t19319[] = {get(get(world_16952, NM(104), SITE(12266)), NM(80), SITE(12267)), i_16948}; call(G.kindOf2_1303, undefined, t19319, uint32_t(2)); })); });
if (truthy(S44_16978)) { (void)f1204(K2_16947, i_16948, S44_16978, T6_16965, box11_16961);
 } else { (void)({ const Value t19322 = ({ const Value t19321 = get(look7_16962, NM(565), SITE(12268)); truthy(t19321) ? t19321 : get(own9_16963, NM(565), SITE(12269)); }); ({ const Value t19323[] = {K2_16947, i_16948, B14_16977, T6_16965, box11_16961}; call(t19322, undefined, t19323, uint32_t(5)); }); });
 }
return undefined;
}
// stay 63328
Value f1280(Value key7_17124, Value z_17125, double x02_17126, Value x12_17127, double up6_17128, Value draw5_17129, double side8_17130, Value box11_17108, Value out10_17109, Value c2_17100, Value K2_17098, Value i_17099, Value ink2_17107) { if (missing(side8_17130)) side8_17130 = 0.5; 
Value B14_17131 = ({ const Value t19683[] = {z_17125}; call(box11_17108, undefined, t19683, uint32_t(1)); }); double x_17132 = (num(add(Value(x02_17126), x12_17127)) / 2.0); double w_17133 = (((num(x12_17127) - x02_17126) / 2.0) + side8_17130);
if (truthy(({ const Value t19684 = B14_17131; ({ const Value t19685[] = {Value((x02_17126 - side8_17130)), add(x12_17127, Value(side8_17130))}; invoke(t19684, NM(1090), SITE(12540), t19685, uint32_t(2)); }); }))) {
(void)({ const Value t19686 = out10_17109; ({ const Value t19687[] = {listed({z_17125, Value(function(w1281, "", 0, {c2_17100, K2_17098, i_17099, key7_17124, B14_17131, Value(x_17132), Value(w_17133), Value(up6_17128), draw5_17129, ink2_17107, z_17125}, 2))})}; invoke(t19686, NM(2), SITE(12541), t19687, uint32_t(1)); }); });
}
return undefined;
}
// warm16 63335
Value f1284(Value a2_17137, Value css12_17102, Value n3_17113) { if (missing(a2_17137)) a2_17137 = Value(1.0); 
return ({ const Value t19699[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_17113))) * num(a2_17137)))}; call(css12_17102, undefined, t19699, uint32_t(2)); });
}
Value w1284(const Call& c) { (void)c; const Value css12_17102 = c.fn->held_()[0]; const Value n3_17113 = c.fn->held_()[1]; return Value(f1284(c[0], css12_17102, n3_17113)); }
// function 63503
Value w1312(const Call& c) { (void)c;     Value v_17263 = c[0]; 
return Value((num(v_17263) * 0.82));
}
// function 64528
static Sleeper g1448(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17589 = c[0]; 
Value l_17590 = ({ const Value t21854[] = {S44_17589, listed({TX(53), TX(1118)}), Value(3.0)}; call(G.group2_2133, undefined, t21854, uint32_t(3)); });
(void)({ const Value t21855 = l_17590; ({ const Value t21856[] = {Value(function(w1449, "", 1, {}, 2))}; invoke(t21855, NM(21), SITE(13865), t21856, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21857 = S44_17589; ({ Arr* t21858 = array(1); spread(t21858, ({ const Value t21859 = l_17590; ({ const Value t21860[] = {Value(function(w1450, "", 2, {S44_17589}, 2))}; invoke(t21859, NM(16), SITE(13866), t21860, uint32_t(1)); }); })); const Value t21858r = invoke(t21857, NM(292), SITE(13867), t21858->a, uint32_t(t21858->n)); keep(t21858); t21858r; }); })});
for (Walk t21861(listed({TX(1178), TX(1489), TX(1260), TX(1489), TX(691), TX(1178), TX(1364)})); t21861.next();) { Value p_17594 = t21861.now();
{
Value d_17595 = ({ const Value t21862 = S44_17589; ({ const Value t21863[] = {Value((-1.0)), Value(1.0)}; invoke(t21862, NM(1128), SITE(13868), t21863, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21864 = S44_17589; ({ Arr* t21865 = array(1); spread(t21865, ({ const Value t21866 = l_17590; ({ const Value t21867[] = {Value(function(w1451, "", 1, {p_17594, d_17595}, 2))}; invoke(t21866, NM(16), SITE(13869), t21867, uint32_t(1)); }); })); const Value t21865r = invoke(t21864, NM(292), SITE(13870), t21865->a, uint32_t(t21865->n)); keep(t21865); t21865r; }); })});
}
}
(void)(co_await Each{({ const Value t21868 = S44_17589; ({ Arr* t21869 = array(1); spread(t21869, ({ const Value t21870 = l_17590; ({ const Value t21871[] = {Value(function(w1452, "", 1, {}, 2))}; invoke(t21870, NM(16), SITE(13871), t21871, uint32_t(1)); }); })); const Value t21869r = invoke(t21868, NM(292), SITE(13872), t21869->a, uint32_t(t21869->n)); keep(t21869); t21869r; }); })});
co_return undefined;
}
Value w1448(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1448(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65370
static Sleeper g1570(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_17865 = c.fn->held_()[0]; const Value S44_17860 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23774 = o_17865; ({ const Value t23775[] = {add(get(S44_17860, NM(7), SITE(15139)), Value(2.0)), get(S44_17860, NM(493), SITE(15140))}; invoke(t23774, NM(1127), SITE(15141), t23775, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23776 = o_17865; ({ const Value t23777[] = {TX(1209), Value(2.0)}; invoke(t23776, NM(1131), SITE(15142), t23777, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23778 = o_17865; invoke(t23778, NM(143), SITE(15143), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1570(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1570(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pose4 66228
Value f1671(Value p_18084, Value secs2_18085, Value o_18086, Value S44_18072, Value a2_18077) { if (missing(o_18086)) o_18086 = Value(object()); 
Value t0_18087 = get(S44_18072, NM(174), SITE(16412));
return ({ const Value t25563 = a2_18077; ({ const Value t25564[] = {p_18084, Value(function(w1672, "", 0, {S44_18072, t0_18087, secs2_18085}, 2)), ({ Obj* t25565 = object(2); t25565->put(NM(3), Value(60.0)); copyInto(t25565, o_18086); Value{t25565}; })}; invoke(t25563, NM(1131), SITE(16413), t25564, uint32_t(3)); }); });
}
// function 66488
Value w1695(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18154 = c[0]; Value i_18155 = c[1]; 
return ({ const Value t25971 = a2_18154; ({ const Value t25972[] = {Value(({ double t25973 = G.BOARD2_2110; (t25973 + (truthy(i_18155) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t25971, NM(1127), SITE(16628), t25972, uint32_t(2)); }); });
}
// function 66901
Value w1745(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18288 = c.fn->held_()[0]; const Value k_18289 = c.fn->held_()[1];  Value __18293 = c[0]; Value i_18294 = c[1]; 
return ({ const Value t26907 = S44_18288; ({ const Value t26908[] = {k_18289, null, made(SHAPE(287), {Value(Jmax((-60.0), ({ double t26909 = (num(element(get(S44_18288, NM(603), SITE(17250)), 0.0)) - 1.5); (t26909 - (num(i_18294) * 0.8)); }))), ({ Value t26910 = get(G.Z_2151, NM(158), SITE(17251)); add(t26910, Value(((Jmod(num(i_18294), 3.0) - 1.0) * 0.35))); })})}; invoke(t26907, NM(1130), SITE(17252), t26908, uint32_t(3)); }); });
}
// function 67143
Value w1766(const Call& c) { (void)c;   const Value l_18385 = c.fn->held_()[0]; const Value S44_18384 = c.fn->held_()[1];  Value a2_18386 = c[0]; Value i_18387 = c[1]; 
return ({ const Value t27387 = Value(function(w1767, "", 0, {a2_18386, i_18387, l_18385, S44_18384}, 0)); call(t27387, undefined, nullptr, uint32_t(0)); });
}
// wash 67567
static Sleeper g1812(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18519 = c[0]; Value a2_18520 = c[1]; Value car3_18521 = c[2]; 
(void)(co_await Each{({ const Value t28213 = a2_18520; ({ const Value t28214[] = {TX(1138), ({ const Value t28215 = S44_18519; ({ const Value t28216[] = {Value(4.0), Value(9.0)}; invoke(t28215, NM(126), SITE(18091), t28216, uint32_t(2)); }); }), made(SHAPE(298), {TX(1153), Value(1.0)})}; invoke(t28213, NM(1131), SITE(18092), t28214, uint32_t(3)); }); })});
(void)({ const Value t28217 = S44_18519; ({ const Value t28218[] = {TX(1153), Value((-24.0)), a2_18520}; invoke(t28217, NM(1113), SITE(18093), t28218, uint32_t(3)); }); });
if (truthy(({ const Value t28219 = S44_18519; ({ const Value t28220[] = {Value(0.5)}; invoke(t28219, NM(124), SITE(18094), t28220, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28221 = a2_18520; ({ const Value t28222[] = {TX(117), Value(3.0), made(SHAPE(181), {TX(1227)})}; invoke(t28221, NM(1131), SITE(18095), t28222, uint32_t(3)); }); })});
}
if (truthy(({ const Value t28223 = S44_18519; ({ const Value t28224[] = {Value(0.3)}; invoke(t28223, NM(124), SITE(18096), t28224, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28225 = a2_18520; ({ const Value t28226[] = {TX(1209), Value(2.0)}; invoke(t28225, NM(1131), SITE(18097), t28226, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1812(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1812(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// solids 69194
Value f1892(Value P15_18746, Value land2_18747) { Globals& G = *now_; 
Value l_18748 = Value(array());
if (equal(get(P15_18746, NM(83), SITE(18970)), TX(55))) {
{
bool shade10_18756 = (!equal(get(land2_18747, NM(80), SITE(18971)), TX(49)) && !equal(get(land2_18747, NM(80), SITE(18972)), TX(56)));
for (Walk t29558(G.TABLES_2104); t29558.next();) { Value x_18758 = t29558.now();
{
(void)f1893(TX(1109), x_18758, Value(G.TZ_2106), 0.6, 0.4, undefined, l_18748);
for (Walk t29559(listed({Value((-1.0)), Value(1.0)})); t29559.next();) { Value q2_18759 = t29559.now();
{
(void)({ Value t29560 = add(x_18758, Value((num(q2_18759) * 1.05))); f1893(TX(1779), t29560, Value(G.TZ_2106), 0.45, 0.3, undefined, l_18748); });
if (shade10_18756) {
{
(void)({ Value t29561 = add(x_18758, Value((num(q2_18759) * 1.75))); f1893(TX(1780), t29561, Value((G.TZ_2106 - 0.8)), 0.06, 0.06, undefined, l_18748); });
(void)({ Value t29562 = add(x_18758, Value((num(q2_18759) * 1.6))); f1893(TX(1780), t29562, Value((G.TZ_2106 + 0.9)), 0.06, 0.06, undefined, l_18748); });
}
}
}
}
}
}
for (Walk t29563(G.LAMPS3_2108); t29563.next();) { Value x_18760 = t29563.now();
(void)f1893(TX(1781), x_18760, Value(24.55), 0.1, 0.1, undefined, l_18748);
}
(void)f1893(TX(1734), Value((G.BIN_2109 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_18748);
(void)({ double t29566 = (num(({ Value t29564 = get(G.WC_2107, NM(60), SITE(18973)); add(t29564, get(G.WC_2107, NM(129), SITE(18974))); })) / 2.0); Value t29567 = add(get(G.WC_2107, NM(493), SITE(18975)), Value(1.6)); f1893(TX(1107), Value(t29566), t29567, ((({ Value t29565 = get(G.WC_2107, NM(129), SITE(18976)); (num(t29565) - num(get(G.WC_2107, NM(60), SITE(18977)))); }) / 2.0) + 0.1), 1.55, undefined, l_18748); });
(void)({ Value t29568 = add(get(G.WC_2107, NM(129), SITE(18978)), Value(0.35)); f1893(TX(1782), t29568, get(G.WC_2107, NM(493), SITE(18979)), 0.28, 0.22, undefined, l_18748); });
(void)f1893(TX(1108), Value(G.BOARD2_2110), Value(25.4), 1.0, 0.1, undefined, l_18748);
(void)f1893(TX(1783), Value(G.SCOPE_2111), Value(27.4), 0.15, 0.15, undefined, l_18748);
if (((equal(get(land2_18747, NM(80), SITE(18980)), TX(49)) || equal(get(land2_18747, NM(80), SITE(18981)), TX(56))) || equal(get(land2_18747, NM(80), SITE(18982)), TX(47)))) {
{
(void)f1893(TX(1784), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_18748);
(void)f1893(TX(1092), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_18748);
}
}

(void)({ const Value t29569 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t29570[] = {Value(function(w1895, "", 2, {P15_18746, l_18748}, 2))}; invoke(t29569, NM(21), SITE(18983), t29570, uint32_t(1)); }); });
}
} else {
{
{ double q2_18765 = (-2.0);
for (; (q2_18765 < 3.0); (q2_18765 = (q2_18765 + 1.0))) {
(void)f1893(TX(650), Value((q2_18765 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_18748);
} }
Value S44_18764 = ({ const Value t29572 = get(land2_18747, NM(779), SITE(18984)); truthy(t29572) ? t29572 : Value(object()); });
if (!truthy(get(S44_18764, NM(294), SITE(18985)))) {
for (Walk t29573(({ const Value t29574 = get(S44_18764, NM(1088), SITE(18986)); truthy(t29574) ? t29574 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t29573.next();) { Value x_18766 = t29573.now();
(void)f1893(TX(1780), Value(({ double t29575 = (num(x_18766) * 0.99); (t29575 + (equal(x_18766, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_18748);
}
}
for (Walk t29576((equal(get(land2_18747, NM(80), SITE(18988)), TX(191)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land2_18747, NM(80), SITE(18987)), TX(49)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t29576.next();) { Value x_18767 = t29576.now();
(void)f1893(TX(1780), x_18767, Value(14.3), 0.3, 0.2, undefined, l_18748);
}
}
}
return l_18748;
}
// function 72669
Value w1956(const Call& c) { Globals& G = *now_; (void)c;     Value p_19228 = c[0]; 
return ({ const Value t30811[] = {p_19228, Value(71.0)}; call(G.perlin_2258, undefined, t30811, uint32_t(2)); });
}
// mass 72860
Value f1962(Value l_19374, Value r4_19375, Value x_19376, Value foot8_19377, Value tall2_19378, Value wa_19379, Value full_19380, Value lean6_19381, Value z_19382) { if (missing(full_19380)) full_19380 = Value(1.4); if (missing(lean6_19381)) lean6_19381 = Value(0.0); if (missing(z_19382)) z_19382 = Value(0.0); 
double y_19383 = 0.0;
{ double g_19384 = 0.0;
for (; (g_19384 < 30.0); (g_19384 = (g_19384 + 1.0))) {
{
double u_19385 = (y_19383 / num(tall2_19378)); double hw_19386 = ({ double t30992 = (num(wa_19379) * Jpow(Jmax(0.0, (1.0 - Jpow(u_19385, num(full_19380)))), 0.62)); (t30992 * num(({ const Value t30991[] = {Value(0.86), Value(1.12)}; call(r4_19375, undefined, t30991, uint32_t(2)); }))); });
if (((u_19385 > 0.93) || (hw_19386 < 0.012))) {
break;
}
double R03_19387 = ({ double t30995 = (num(tall2_19378) * 0.36); Jmin(Jmin((hw_19386 * 0.72), t30995), ({ double t30994 = (num(tall2_19378) * 0.1); Jmax(t30994, (hw_19386 * num(({ const Value t30993[] = {Value(0.36), Value(0.52)}; call(r4_19375, undefined, t30993, uint32_t(2)); })))); })); }); double n3_19388 = Jmax(1.0, Jround((((hw_19386 - (R03_19387 * 0.6)) * 2.0) / (R03_19387 * 1.15))));
(void)({ const Value t30996 = l_19374; ({ const Value t30997[] = {listed({add(x_19376, Value((num(lean6_19381) * y_19383))), add(add(foot8_19377, Value(y_19383)), Value((R03_19387 * 0.3))), Value((num(z_19382) - (hw_19386 * 0.5))), Value(Jmin((hw_19386 * 0.86), ((num(tall2_19378) - y_19383) * 0.62)))})}; invoke(t30996, NM(2), SITE(20138), t30997, uint32_t(1)); }); });
{ double k_19389 = 0.0;
for (; (k_19389 < n3_19388); (k_19389 = (k_19389 + 1.0))) {
{
Value q2_19390 = ((n3_19388 > 1.0) ? Value((((num(({ double t31000 = k_19389; add(Value(t31000), ({ const Value t30999[] = {Value((-0.3)), Value(0.3)}; call(r4_19375, undefined, t30999, uint32_t(2)); })); })) / (n3_19388 - 1.0)) * 2.0) - 1.0)) : ({ const Value t31001[] = {Value((-0.15)), Value(0.15)}; call(r4_19375, undefined, t31001, uint32_t(2)); })); double R6_19391 = (R03_19387 * num(({ const Value t31002[] = {Value(0.72), Value(1.25)}; call(r4_19375, undefined, t31002, uint32_t(2)); })));
(void)({ const Value t31003 = l_19374; ({ const Value t31004[] = {listed({({ Value t31005 = add(x_19376, Value((num(lean6_19381) * y_19383))); add(t31005, Value((num(q2_19390) * (hw_19386 - (R6_19391 * 0.7))))); }), ({ Value t31007 = add(foot8_19377, Value(y_19383)); add(t31007, Value((R6_19391 * num(({ const Value t31006[] = {Value(0.1), Value(0.55)}; call(r4_19375, undefined, t31006, uint32_t(2)); }))))); }), Value((num(add(z_19382, Value(((0.5 * hw_19386) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_19390) * num(q2_19390))))))))) - (R6_19391 * 0.4))), Value(R6_19391)})}; invoke(t31003, NM(2), SITE(20139), t31004, uint32_t(1)); }); });
}
} }
(void)(y_19383 = ({ double t31009 = y_19383; (t31009 + (R03_19387 * num(({ const Value t31008[] = {Value(0.62), Value(0.92)}; call(r4_19375, undefined, t31008, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// family 73838
Value f1979(Value seed2_19827, Value r4_19828, double i_19829, Value W9_19830, Value B14_19831) { Globals& G = *now_; if (missing(B14_19831)) B14_19831 = element(G.BUILD_2316, 0.0); 
Value key7_19832 = glue({seed2_19827, TX(115), get(r4_19828, NM(1283), SITE(20459)), TX(115), Value(i_19829), TX(115), Value(double(i32(num(W9_19830)) | i32(0.0)))});
Value old3_19833 = ({ const Value t31891 = G.FAM_2319; ({ const Value t31892[] = {key7_19832}; invoke(t31891, NM(75), SITE(20460), t31892, uint32_t(1)); }); });
if (truthy(old3_19833)) {
return old3_19833;
}
if (less(get(G.FAM_2319, NM(111), SITE(20461)), Value(300.0), 1)) {
(void)({ const Value t31893 = G.FAM_2319; invoke(t31893, NM(530), SITE(20462), nullptr, uint32_t(0)); });
}
Box* n3_19834 = box(Value(0.0));
Value l_19837 = Value(array()); bool cb_19838 = equal(get(r4_19828, NM(83), SITE(20463)), TX(1797)); double R6_19839 = (cb_19838 ? (num(W9_19830) * 0.5) : (num(W9_19830) * 0.5));
if (cb_19838) {
{ double e_19845 = 0.0; double m3_19846 = ((equal(B14_19831, element(G.BUILD_2316, 0.0)) || equal(B14_19831, element(G.BUILD_2316, 3.0))) ? (1.0 + double(i32(f1980(0.0, Value((num(get(B14_19831, NM(450), SITE(20464))) - 1.0)), seed2_19827, r4_19828, i_19829, n3_19834)) | i32(0.0))) : double(i32(f1980(0.0, get(B14_19831, NM(450), SITE(20465)), seed2_19827, r4_19828, i_19829, n3_19834)) | i32(0.0)));
for (; (e_19845 < m3_19846); (e_19845 = (e_19845 + 1.0))) {
{
double w_19847 = ({ double t31895 = f1980(4600.0, Value(8200.0), seed2_19827, r4_19828, i_19829, n3_19834); (t31895 * (1.0 - (0.22 * e_19845))); });
(void)({ const Value t31896 = l_19837; ({ const Value t31897[] = {listed({TX(1801), Value(({ double t31899 = (num(W9_19830) * num(get(B14_19831, NM(58), SITE(20466)))); (t31899 + (R6_19839 * ({ double t31898 = (0.55 + (0.38 * e_19845)); (t31898 + f1980((-0.06), Value(0.1), seed2_19827, r4_19828, i_19829, n3_19834)); }))); })), Value(f1980((-3000.0), Value(4000.0), seed2_19827, r4_19828, i_19829, n3_19834)), Value(w_19847), Value(({ double t31900 = f1980(0.62, Value(1.0), seed2_19827, r4_19828, i_19829, n3_19834); (t31900 * (1.0 - (0.16 * e_19845))); })), Value(f1980(850.0, Value(1000.0), seed2_19827, r4_19828, i_19829, n3_19834)), Value(0.9)})}; invoke(t31896, NM(2), SITE(20467), t31897, uint32_t(1)); }); });
}
} }
} else {
{ double e_19848 = 0.0; double m3_19849 = double(i32(f1980(0.0, Value(2.6), seed2_19827, r4_19828, i_19829, n3_19834)) | i32(0.0));
for (; (e_19848 < m3_19849); (e_19848 = (e_19848 + 1.0))) {
(void)({ const Value t31902 = l_19837; ({ const Value t31903[] = {listed({TX(1804), Value(({ double t31904 = (((f1980(0.0, Value(1.0), seed2_19827, r4_19828, i_19829, n3_19834) < 0.66) ? 1.0 : (-1.0)) * R6_19839); (t31904 * f1980(0.9, Value(2.1), seed2_19827, r4_19828, i_19829, n3_19834)); })), Value(f1980((-2500.0), Value(4000.0), seed2_19827, r4_19828, i_19829, n3_19834)), Value(f1981(1800.0, 4200.0, seed2_19827, r4_19828, i_19829, n3_19834)), Value(f1980(0.36, Value(0.5), seed2_19827, r4_19828, i_19829, n3_19834)), Value(f1980(980.0, Value(1080.0), seed2_19827, r4_19828, i_19829, n3_19834)), Value(0.86)})}; invoke(t31902, NM(2), SITE(20468), t31903, uint32_t(1)); }); });
} }
}
{ double e_19850 = 0.0; double m3_19851 = Jround((cb_19838 ? f1980(5.0, Value(11.0), seed2_19827, r4_19828, i_19829, n3_19834) : f1980(3.0, Value(7.0), seed2_19827, r4_19828, i_19829, n3_19834)));
for (; (e_19850 < m3_19851); (e_19850 = (e_19850 + 1.0))) {
{
double side8_19852 = ((f1980(0.0, Value(1.0), seed2_19827, r4_19828, i_19829, n3_19834) < 0.58) ? 1.0 : (-1.0)); double w_19853 = f1981((cb_19838 ? 900.0 : 480.0), (cb_19838 ? 5200.0 : 2600.0), seed2_19827, r4_19828, i_19829, n3_19834);
(void)({ const Value t31906 = l_19837; ({ const Value t31907[] = {listed({TX(1805), Value(({ double t31908 = (cb_19838 ? (num(W9_19830) * num(get(B14_19831, NM(58), SITE(20469)))) : 0.0); (t31908 + ((side8_19852 * R6_19839) * f1980((cb_19838 ? 0.5 : 0.8), Value((cb_19838 ? 1.9 : 3.0)), seed2_19827, r4_19828, i_19829, n3_19834))); })), Value(f1980((-5000.0), Value(5000.0), seed2_19827, r4_19828, i_19829, n3_19834)), Value(w_19853), Value(f1980(0.26, Value(0.42), seed2_19827, r4_19828, i_19829, n3_19834)), Value(f1980(980.0, Value(1150.0), seed2_19827, r4_19828, i_19829, n3_19834)), Value(f1980(0.5, Value(0.85), seed2_19827, r4_19828, i_19829, n3_19834))})}; invoke(t31906, NM(2), SITE(20470), t31907, uint32_t(1)); }); });
}
} }
Value kin5_19840 = made(SHAPE(381), {l_19837, ({ const Value t31909 = l_19837; ({ const Value t31910[] = {Value(function(w1982, "", 2, {}, 2)), Value((num(W9_19830) / 2.0))}; invoke(t31909, NM(132), SITE(20471), t31910, uint32_t(2)); }); })});
(void)({ const Value t31911 = G.FAM_2319; ({ const Value t31912[] = {key7_19832, kin5_19840}; invoke(t31911, NM(76), SITE(20472), t31912, uint32_t(2)); }); });
return kin5_19840;
}
// function 73854
Value w1982(const Call& c) { (void)c;     Value a2_19854 = c[0]; Value q2_19855 = c[1]; 
return Value(Jmax(num(a2_19854), ({ double t31915 = std::fabs(num(element(q2_19855, 1.0))); (t31915 + (num(element(q2_19855, 3.0)) / 2.0)); })));
}
// lay5 79146
Value f2092(Value run10_20754, Value c2_20542) { 
if (less(lengthOf(run10_20754, SITE(21575)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t33624 = run10_20754; ({ const Value t33625[] = {Value(function(w2093, "", 2, {c2_20542}, 2))}; invoke(t33624, NM(21), SITE(21576), t33625, uint32_t(1)); }); });
{ Value i_20759 = lengthOf(run10_20754, SITE(21577));
for (; truthy(({ const double t33627 = num(i_20759); i_20759 = Value((t33627 - 1.0)); t33627; })); ) {
(void)({ const Value t33628 = c2_20542; ({ const Value t33629[] = {element(element(run10_20754, i_20759), 0.0), ({ Value t33630 = element(element(run10_20754, i_20759), 1.0); add(t33630, Value((0.25 * num(element(element(run10_20754, i_20759), 2.0))))); })}; invoke(t33628, NM(276), SITE(21578), t33629, uint32_t(2)); }); });
} }
(void)({ const Value t33631 = c2_20542; invoke(t33631, NM(277), SITE(21579), nullptr, uint32_t(0)); });
return undefined;
}
// far8 79680
Value f2114(Value X_20957, Value world_20935) { Globals& G = *now_; 
return ({ const Value t34052[] = {({ const Value t34053 = world_20935; ({ const Value t34054[] = {X_20957}; invoke(t34053, NM(497), SITE(21943), t34054, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t34052, uint32_t(1)); });
}
Value w2114(const Call& c) { (void)c; const Value world_20935 = c.fn->held_()[0]; return Value(f2114(c[0], world_20935)); }
// function 81821
Value w2258(const Call& c) { Globals& G = *now_; (void)c;   const Value l_22009 = c.fn->held_()[0];  Value q2_22011 = c[0]; 
return ({ const Value t35760 = ({ const Value t35757 = G.DOGGY_2668; ({ const Value t35758[] = {get(q2_22011, NM(91), SITE(22803))}; invoke(t35757, NM(84), SITE(22804), t35758, uint32_t(1)); }); }); !truthy(t35760) ? t35760 : Value((std::fabs(({ Value t35759 = get(q2_22011, NM(103), SITE(22805)); (num(t35759) - num(get(get(l_22009, NM(827), SITE(22806)), NM(103), SITE(22807)))); })) < 130.0)); });
}
// show4 82867
Value f2284(Value q2_22515, Box* f3_22043, Box* dz_22035, Box* PX_22058, Box* PY_22059, Value world_22024, Box* airy2_22121, Box* tone3_22123, Box* L5_22080, Value MATS_22110, Value line__22120, Box* win3_22102, Box* c2_22022, Box* time_22037, Box* bot_22056, Box* big4_22127, Box* here3_22050, Box* land2_22040, Box* turn8_22039, Value box11_22023, Box* right2_22057, Box* hour_22098, Box* k_22042, Box* rests_22026, Box* carX_22053, Box* s2_22045, Value st6_22025, Box* yh_22055, Box* H0_22052, Box* ground8_22116, Box* gone__22038, Box* keep4_22134, Box* sunX_22064, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Box* v_22032, Box* vel_22031, Box* X0_22158, Box* X1_22159, Box* line10_22119, Box* pale2_22118, Box* white2_22074, Box* here__22078, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* glare2_22097, Box* thick_22099, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* RG_22036, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* across4_22206, Box* frost_22113, Box* dry6_22114, Box* rock3_22117, Box* smear_22124, Box* ride6_22291, Box* veh_22293, Box* folk4_22247, Box* lives_22243, Box* herd_22251, Box* animal_22249, Box* stroll2_22248, Box* looks_22246, Box* dust2_22252, Box* blinkOn_22253, Box* headlamp_22295, Box* near15_22174, Box* clearOf_22181, Box* kit__22130, Box* SOFT11_22083, Box* LEAFS2_22108, Box* WX_22081, Box* note2_22128, Box* snowy7_22112, Box* mo_22029, Box* need3_22088, Box* LIT6_22165, Box* facing_22067, Box* w_22027) { 
if (truthy(get(q2_22515, NM(451), SITE(24172)))) { (void)({ const Value t37676 = q2_22515; invoke(t37676, NM(451), SITE(24173), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_22515, NM(478), SITE(24174)))) { (void)f2415(q2_22515, f3_22043, dz_22035, PX_22058, PY_22059, world_22024, airy2_22121, tone3_22123, L5_22080, MATS_22110, line__22120, win3_22102, c2_22022, time_22037, bot_22056, big4_22127, here3_22050, land2_22040, turn8_22039, box11_22023, right2_22057, hour_22098, k_22042, carX_22053, s2_22045, st6_22025, yh_22055, H0_22052, ground8_22116, gone__22038, keep4_22134, sunX_22064, view10_22060, along4_22254, inTunnel_22140, v_22032, vel_22031, X0_22158, X1_22159, line10_22119, pale2_22118, white2_22074, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130);
 } else { (void)f2437(q2_22515, rests_22026, f3_22043, dz_22035, PX_22058, PY_22059, world_22024, land2_22040, line10_22119, airy2_22121, tone3_22123, L5_22080, c2_22022, SOFT11_22083, herd_22251, time_22037, here3_22050, dust2_22252, veh_22293, turn8_22039, white2_22074, blinkOn_22253, folk4_22247, looks_22246, RG_22036, v_22032, s2_22045, frost_22113, LEAFS2_22108, stroll2_22248, st6_22025, carX_22053, yh_22055, H0_22052, keep4_22134, big4_22127, sunX_22064, view10_22060, along4_22254, inTunnel_22140, box11_22023, right2_22057, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, pale2_22118, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, lives_22243, animal_22249, headlamp_22295, near15_22174, clearOf_22181, kit__22130, WX_22081, note2_22128, gone__22038, snowy7_22112, mo_22029, need3_22088, LIT6_22165, facing_22067, w_22027);
 }
 }
return undefined;
}
// at19 82918
Value f2293(Value S44_22575, Value T7_22576, Value v2_22577) { Globals& G = *now_; 
return listed({({ const Value t37780[] = {element(S44_22575, 0.0), element(T7_22576, 0.0), v2_22577}; call(G.mix3_265, undefined, t37780, uint32_t(3)); }), ({ const Value t37781[] = {element(S44_22575, 1.0), element(T7_22576, 1.0), v2_22577}; call(G.mix3_265, undefined, t37781, uint32_t(3)); })});
}
// still13 83027
Value f2303(double X_22675, double G22_22655, Value way4_22648, Value R6_22604, Box* land2_22040, double n3_22594, Box* f3_22043, double dx_22596, Value z_22595, Value z2_22611, Value R22_22613, double dx2_22612, Value world_22024) { Globals& G = *now_; 
return ({ const Value t38006[] = {Value(({ double t38013 = ((({ Value t38007 = f2298((X_22675 + G22_22655), R22_22613, land2_22040, n3_22594, f3_22043, dx2_22612, world_22024); (num(t38007) - num(f2298((X_22675 - G22_22655), R22_22613, land2_22040, n3_22594, f3_22043, dx2_22612, world_22024))); }) / (2.0 * G22_22655)) * num(way4_22648)); Jmax(t38013, ({ double t38012 = ({ Value t38011 = ({ Value t38010 = get(R6_22604, NM(140), SITE(24303)); element(t38010, ({ const Value t38008 = land2_22040->v; ({ const Value t38009[] = {Value(n3_22594), f3_22043->v, Value(Jround((X_22675 / dx_22596)))}; invoke(t38008, NM(1494), SITE(24304), t38009, uint32_t(3)); }); })); }); (num(t38011) - num(f2298(X_22675, R22_22613, land2_22040, n3_22594, f3_22043, dx2_22612, world_22024))); }); (t38012 / Jmax(4.0, (num(z_22595) - num(z2_22611)))); })); })), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t38006, uint32_t(3)); });
}
// function 83097
Value w2308(const Call& c) { (void)c;   const double lit8_22653 = num(c.fn->held_()[0]);  Value v2_22726 = c[0]; 
return Value((num(v2_22726) * lit8_22653));
}
// base_ 83391
Value f2334(double X_22930, Value world_22024) { 
return ({ const Value t38508 = world_22024; ({ const Value t38509[] = {Value(X_22930)}; invoke(t38508, NM(42), SITE(24549), t38509, uint32_t(1)); }); });
}
// function 83812
Value w2376(const Call& c) { (void)c;   const double X_23208 = num(c.fn->held_()[0]); const Value z_23209 = c.fn->held_()[1]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value b_23210 = c[0]; 
if (truthy(({ const Value t39163 = get(b_23210, NM(137), SITE(24889)); truthy(t39163) ? t39163 : Value(less(get(b_23210, NM(718), SITE(24890)), Value(7.0), 0)); }))) {
return Value(false);
}
double far8_23211 = std::fabs((X_23208 - num(f2372(b_23210, z_23209, land2_22040))));
return Value((((far8_23211 > 14.0) && (far8_23211 < (34.0 + (num(z_23209) * 0.05)))) && ({ Value t39166 = ({ const Value t39164 = land2_22040->v; ({ const Value t39165[] = {Value(X_23208), z_23209}; invoke(t39164, NM(599), SITE(24891), t39165, uint32_t(2)); }); }); less(t39166, Value((num(get(b_23210, NM(718), SITE(24892))) * 0.55)), 1); })));
}
// function 83985
Value w2389(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23316 = c.fn->held_()[0]; Box* WX_22081 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_23317 = c.fn->held_()[2]; Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_23343 = c[0]; 
if (truthy(get(element(l_23316, i_23343), NM(561), SITE(25143)))) {
{
if (truthy(WX_22081->v)) {
(void)(G.BEND_2670 = ({ const Value t39547 = WX_22081->v; ({ const Value t39548[] = {element(l_23316, add(i_23343, Value(1.0))), element(l_23316, add(i_23343, Value(4.0))), name_23317}; invoke(t39547, NM(708), SITE(25144), t39548, uint32_t(3)); }); }));
}
for (Walk t39549(get(element(l_23316, i_23343), NM(561), SITE(25145))); t39549.next();) { Value q2_23344 = t39549.now();
(void)({ const Value t39550[] = {c2_22022->v, q2_23344, element(l_23316, add(i_23343, Value(1.0))), element(l_23316, add(i_23343, Value(2.0))), element(l_23316, add(i_23343, Value(3.0)))}; call(G.poly_2672, undefined, t39550, uint32_t(5)); });
}
}
}
return undefined;
}
// function 86410
Value w2568(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22024 = c.fn->held_()[1]; const Value q2_24445 = c.fn->held_()[2]; const Value A4_24587 = c.fn->held_()[3]; const Value B15_24588 = c.fn->held_()[4]; Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_24466 = num(c.fn->held_()[6]); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_24467 = num(c.fn->held_()[8]); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_24616 = c[0]; Value i_24617 = c[1]; 
return ({ const Value t43059 = c2_22022->v; const Value t43060 = element(t43059, (truthy(i_24617) ? TX(257) : TX(258))); ({ Arr* t43061 = array(1); spread(t43061, f2566(X_24616, Value(f2565(X_24616, world_22024, q2_24445, A4_24587, B15_24588)), PX_22058, z_24466, PY_22059, m3_24467, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052)); const Value t43061r = call(t43060, t43059, t43061->a, uint32_t(t43061->n)); keep(t43061); t43061r; }); });
}
// inTown2 85682
Value f2677(Value X_25081, Box* near15_22174) { 
return ({ const Value t43531 = near15_22174->v; ({ const Value t43532[] = {Value(function(w2678, "", 1, {X_25081}, 2))}; invoke(t43531, NM(73), SITE(27482), t43532, uint32_t(1)); }); });
}
// tone 86086
Value w2685(const Call& c) { Globals& G = *now_; (void)c;   const double kin5_22302 = num(c.fn->held_()[0]); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double myLamp_22303 = num(c.fn->held_()[3]); const Value tones_22301 = c.fn->held_()[4]; Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st6_22025 = c.fn->held_()[7]; Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q2_25103 = c[0]; 
return ({ const Value t43548 = tones_22301; const Value t43549 = q2_25103; Value t43547 = element(t43548, t43549); if (!truthy(t43547)) { t43547 = ({ const Value t43550[] = {f2619(({ const Value t43551[] = {({ const Value t43552[] = {({ const Value t43553[] = {Value(kin5_22302), f2592(Value(0.0), ({ const Value t43554 = L5_22080->v; ({ const Value t43555[] = {({ const Value t43556[] = {q2_25103}; call(G.hex5_2553, undefined, t43556, uint32_t(1)); })}; invoke(t43554, NM(193), SITE(27493), t43555, uint32_t(1)); }); }), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), ({ const Value t43557[] = {q2_25103}; call(G.hex5_2553, undefined, t43557, uint32_t(1)); })}; call(G.den_351, undefined, t43553, uint32_t(3)); }), G.BLACK8_2634, Value(0.06)}; call(G.mixc3_2555, undefined, t43552, uint32_t(3)); }), ({ const Value t43558[] = {q2_25103}; call(G.hex5_2553, undefined, t43558, uint32_t(1)); }), Value(((0.34 * num(get(L5_22080->v, NM(65), SITE(27494)))) * (1.0 - kin5_22302)))}; call(G.mixc3_2555, undefined, t43551, uint32_t(3)); }), q2_25103, myLamp_22303)}; call(G.hexOf2_2616, undefined, t43550, uint32_t(1)); }); put(t43548, t43549, t43547); } t43547; });
}
// X 88208
Value f2736(Value a2_25415, Value x_25390, Value m3_25392) { 
return add(x_25390, Value((num(a2_25415) * num(m3_25392))));
}
Value w2736(const Call& c) { (void)c; const Value x_25390 = c.fn->held_()[0]; const Value m3_25392 = c.fn->held_()[1]; return Value(f2736(c[0], x_25390, m3_25392)); }
// function 89915
Value w2769(const Call& c) { (void)c;   const Value c2_25528 = c.fn->held_()[0]; const Value x_25523 = c.fn->held_()[1]; const double w_25525 = num(c.fn->held_()[2]); const Value y_25524 = c.fn->held_()[3]; const double h4_25526 = num(c.fn->held_()[4]); const double foot8_25544 = num(c.fn->held_()[5]); const Value css12_25530 = c.fn->held_()[6]; const Value shade10_25546 = c.fn->held_()[7]; const double hard_25547 = num(c.fn->held_()[8]); const Value o_25527 = c.fn->held_()[9];  Value side8_25563 = c[0]; Value share9_25564 = c[1]; 
(void)({ const Value t44588 = c2_25528; invoke(t44588, NM(119), SITE(28297), nullptr, uint32_t(0)); });
Value cx_25565 = add(x_25523, Value(({ double t44589 = (num(side8_25563) * w_25525); (t44589 * (0.02 + (0.06 * num(f2762(5.0, o_25527))))); })));
(void)({ const Value t44590 = c2_25528; ({ const Value t44591[] = {add(cx_25565, Value(((num(side8_25563) * w_25525) * 0.04))), Value((num(y_25524) - (h4_25526 * 1.1)))}; invoke(t44590, NM(326), SITE(28298), t44591, uint32_t(2)); }); });
(void)({ const Value t44592 = c2_25528; ({ const Value t44593[] = {cx_25565, Value((num(y_25524) - (h4_25526 * 0.8)))}; invoke(t44592, NM(276), SITE(28299), t44593, uint32_t(2)); }); });
(void)({ const Value t44594 = c2_25528; ({ const Value t44595[] = {add(cx_25565, Value(((num(side8_25563) * w_25525) * 0.05))), Value((num(y_25524) - (h4_25526 * 0.62)))}; invoke(t44594, NM(276), SITE(28300), t44595, uint32_t(2)); }); });
(void)({ const Value t44596 = c2_25528; ({ const Value t44597[] = {Value((num(cx_25565) - ((num(side8_25563) * w_25525) * 0.02))), Value((num(y_25524) - (h4_25526 * foot8_25544)))}; invoke(t44596, NM(276), SITE(28301), t44597, uint32_t(2)); }); });
(void)({ const Value t44598 = c2_25528; ({ const Value t44599[] = {add(cx_25565, Value(((num(side8_25563) * w_25525) * 0.12))), Value((num(y_25524) - ((h4_25526 * foot8_25544) * 0.55)))}; invoke(t44598, NM(276), SITE(28302), t44599, uint32_t(2)); }); });
(void)({ const Value t44600 = c2_25528; ({ const Value t44601[] = {add(cx_25565, Value(((num(side8_25563) * w_25525) * 0.06))), add(y_25524, Value(6.0))}; invoke(t44600, NM(276), SITE(28303), t44601, uint32_t(2)); }); });
(void)({ const Value t44602 = c2_25528; ({ const Value t44603[] = {add(cx_25565, Value(((num(side8_25563) * w_25525) * 1.2))), add(y_25524, Value(6.0))}; invoke(t44602, NM(276), SITE(28304), t44603, uint32_t(2)); }); });
(void)({ const Value t44604 = c2_25528; ({ const Value t44605[] = {add(cx_25565, Value(((num(side8_25563) * w_25525) * 1.2))), Value((num(y_25524) - (h4_25526 * 1.1)))}; invoke(t44604, NM(276), SITE(28305), t44605, uint32_t(2)); }); });
(void)({ const Value t44606 = c2_25528; invoke(t44606, NM(277), SITE(28306), nullptr, uint32_t(0)); });
(void)({ const Value t44608 = ({ const Value t44607[] = {shade10_25546, Value(((0.72 * hard_25547) * num(share9_25564)))}; call(css12_25530, undefined, t44607, uint32_t(2)); }); set(c2_25528, NM(27), t44608, SITE(28307)); t44608; });
(void)({ const Value t44609 = c2_25528; invoke(t44609, NM(204), SITE(28308), nullptr, uint32_t(0)); });
return undefined;
}
// dumps 91770
Value f2849(Value K2_26186, Value n3_26187, Value z_26188, Value i0_26189, Value N8_26190, Value x02_26191, Value dx_26192) { Globals& G = *now_; 
const Value t45778 = K2_26186; needObject(t45778); Value c2_26193 = get(t45778, NM(186), SITE(29011)); Value css12_26194 = get(t45778, NM(555), SITE(29012)); Value L5_26195 = get(t45778, NM(207), SITE(29013)); Value mixc18_26196 = get(t45778, NM(556), SITE(29014)); Value sd_26197 = get(get(K2_26186, NM(500), SITE(29015)), NM(492), SITE(29016)); double G22_26198 = (num(z_26188) * 1.3); double m3_26199 = ({ Value t45779 = get(K2_26186, NM(116), SITE(29017)); (num(t45779) / num(add(z_26188, get(K2_26186, NM(587), SITE(29018))))); }); Value on14_26200 = ({ const Value t45780[] = {K2_26186, TX(2102)}; call(G.share3_2893, undefined, t45780, uint32_t(2)); });
{ Box* g_26201 = box(Value((std::floor(((num(i0_26189) * num(dx_26192)) / G22_26198)) - 1.0)));
for (bool t45781 = false;; t45781 = true) { if (t45781) { g_26201 = box(g_26201->v); (g_26201->v = Value((num(g_26201->v) + 1.0)));
 } if (!({ Value t45782 = g_26201->v; less(t45782, Value(std::ceil(((num(add(i0_26189, N8_26190)) * num(dx_26192)) / G22_26198))), 2); })) break;
{
double X_26203 = (num(({ Value t45783 = add(g_26201->v, Value(0.3)); add(t45783, Value((0.4 * num(f2850(1.0, sd_26197, g_26201, n3_26187))))); })) * G22_26198);
if ((less(f2850(0.0, sd_26197, g_26201, n3_26187), Value(0.62), 1) || less(({ const Value t45784[] = {Value(X_26203)}; call(on14_26200, undefined, t45784, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_26204 = (num(z_26188) * (0.24 + (0.2 * num(f2850(2.0, sd_26197, g_26201, n3_26187))))); Value x_26205 = ({ const Value t45785 = K2_26186; ({ const Value t45786[] = {Value(X_26203), z_26188}; invoke(t45785, NM(592), SITE(29019), t45786, uint32_t(2)); }); }); Value y_26206 = ({ const Value t45787 = K2_26186; ({ const Value t45788[] = {({ const Value t45789 = get(K2_26186, NM(104), SITE(29020)); ({ const Value t45790[] = {Value(X_26203), z_26188}; invoke(t45789, NM(81), SITE(29021), t45790, uint32_t(2)); }); }), z_26188}; invoke(t45787, NM(593), SITE(29022), t45788, uint32_t(2)); }); }); double h4_26207 = ({ double t45791 = (less(z_26188, Value(1000.0), 1) ? 66.0 : 34.0); (t45791 * (0.7 + (0.6 * num(f2850(3.0, sd_26197, g_26201, n3_26187))))); }); double k_26208 = 3.0; Value q2_26209 = ({ Value t45792 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t45792, double(i32((num(f2850(4.0, sd_26197, g_26201, n3_26187)) * 4.0)) | i32(0.0))); });
if ((({ Value t45793 = add(x_26205, Value((w_26204 * m3_26199))); less(t45793, get(get(K2_26186, NM(476), SITE(29023)), NM(7), SITE(29024)), 0); }) || ({ double t45794 = (num(x_26205) - (w_26204 * m3_26199)); less(Value(t45794), get(K2_26186, NM(595), SITE(29025)), 1); }))) {
continue;
}
{ Box* e_26211 = box(Value(0.0));
for (bool t45795 = false;; t45795 = true) { if (t45795) { e_26211 = box(e_26211->v); (e_26211->v = Value((num(e_26211->v) + 1.0)));
 } if (!less(e_26211->v, Value(k_26208), 0)) break;
{
double a2_26212 = (w_26204 * (1.0 - (0.16 * num(e_26211->v)))); double b0_26213 = ((h4_26207 * num(e_26211->v)) / k_26208); double b1_26214 = ((h4_26207 * num(add(e_26211->v, Value(1.0)))) / k_26208); double s2_26215 = ((b1_26214 - b0_26213) * 1.35);
(void)({ const Value t45796 = c2_26193; invoke(t45796, NM(119), SITE(29026), nullptr, uint32_t(0)); });
for (Walk t45797(listed({listed({Value(((-a2_26212) - (truthy(e_26211->v) ? 0.0 : 60.0))), Value((truthy(e_26211->v) ? b0_26213 : (-60.0)))}), listed({Value((-a2_26212)), Value(b0_26213)}), listed({Value(((-a2_26212) + s2_26215)), Value(b1_26214)}), listed({Value((a2_26212 - s2_26215)), Value(b1_26214)}), listed({Value(a2_26212), Value(b0_26213)}), listed({Value((a2_26212 + (truthy(e_26211->v) ? 0.0 : 60.0))), Value((truthy(e_26211->v) ? b0_26213 : (-60.0)))})})); t45797.next();) { const Value t45798 = listOf(t45797.now()); Value u_26217 = element(t45798, 0.0); Value v_26218 = element(t45798, 1.0);
(void)({ const Value t45799 = c2_26193; ({ const Value t45800[] = {add(x_26205, Value((num(u_26217) * m3_26199))), Value((num(y_26206) - (num(v_26218) * m3_26199)))}; invoke(t45799, NM(276), SITE(29027), t45800, uint32_t(2)); }); });
}
(void)({ const Value t45801 = c2_26193; invoke(t45801, NM(277), SITE(29028), nullptr, uint32_t(0)); });
Value col_26216 = ({ const Value t45802 = K2_26186; ({ const Value t45803[] = {z_26188, ({ const Value t45804 = K2_26186; ({ const Value t45805[] = {({ const Value t45806 = L5_26195; ({ const Value t45807[] = {({ const Value t45808 = q2_26209; ({ const Value t45809[] = {Value(function(w2851, "", 1, {Value(reinterpret_cast<uint64_t>(e_26211), 0)}, 2))}; invoke(t45808, NM(16), SITE(29029), t45809, uint32_t(1)); }); })}; invoke(t45806, NM(193), SITE(29030), t45807, uint32_t(1)); }); }), Value(0.7)}; invoke(t45804, NM(584), SITE(29031), t45805, uint32_t(2)); }); })}; invoke(t45802, NM(372), SITE(29032), t45803, uint32_t(2)); }); });
(void)({ const Value t45811 = ({ const Value t45810[] = {col_26216}; call(css12_26194, undefined, t45810, uint32_t(1)); }); set(c2_26193, NM(27), t45811, SITE(29033)); t45811; });
(void)({ const Value t45812 = c2_26193; invoke(t45812, NM(204), SITE(29034), nullptr, uint32_t(0)); });
(void)({ const Value t45813 = c2_26193; invoke(t45813, NM(119), SITE(29035), nullptr, uint32_t(0)); });
(void)({ const Value t45814 = c2_26193; ({ const Value t45815[] = {add(x_26205, Value((((-a2_26212) + s2_26215) * m3_26199))), Value((num(y_26206) - (b1_26214 * m3_26199)))}; invoke(t45814, NM(326), SITE(29036), t45815, uint32_t(2)); }); });
(void)({ const Value t45816 = c2_26193; ({ const Value t45817[] = {add(x_26205, Value(((a2_26212 - s2_26215) * m3_26199))), Value((num(y_26206) - (b1_26214 * m3_26199)))}; invoke(t45816, NM(276), SITE(29037), t45817, uint32_t(2)); }); });
(void)({ const Value t45820 = ({ const Value t45818[] = {({ const Value t45819[] = {col_26216, get(L5_26195, NM(104), SITE(29038)), Value(0.4)}; call(mixc18_26196, undefined, t45819, uint32_t(3)); }), Value(0.7)}; call(css12_26194, undefined, t45818, uint32_t(2)); }); set(c2_26193, NM(289), t45820, SITE(29039)); t45820; });
(void)({ const double t45821 = 0.8; set(c2_26193, NM(290), Value(t45821), SITE(29040)); t45821; });
(void)({ const Value t45822 = c2_26193; invoke(t45822, NM(291), SITE(29041), nullptr, uint32_t(0)); });
if (((h4_26207 * m3_26199) > 24.0)) {
{
(void)({ const Value t45823 = c2_26193; invoke(t45823, NM(119), SITE(29042), nullptr, uint32_t(0)); });
{ double j_26220 = 0.0;
for (; (j_26220 < 9.0); (j_26220 = (j_26220 + 1.0))) {
{
double u_26221 = (((-a2_26212) + s2_26215) + (((num(({ double t45826 = j_26220; add(Value(t45826), ({ const Value t45825[] = {sd_26197, g_26201->v, Value(j_26220)}; call(G.hash_268, undefined, t45825, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_26212 - s2_26215)));
(void)({ const Value t45827 = c2_26193; ({ const Value t45828[] = {add(x_26205, Value((u_26221 * m3_26199))), Value((num(y_26206) - (b1_26214 * m3_26199)))}; invoke(t45827, NM(326), SITE(29043), t45828, uint32_t(2)); }); });
(void)({ const Value t45829 = c2_26193; ({ const Value t45830[] = {add(x_26205, Value(((u_26221 + 4.0) * m3_26199))), Value((num(y_26206) - ((b0_26213 + 2.0) * m3_26199)))}; invoke(t45829, NM(276), SITE(29044), t45830, uint32_t(2)); }); });
}
} }
(void)({ const Value t45833 = ({ const Value t45831[] = {({ const Value t45832[] = {col_26216, get(L5_26195, NM(104), SITE(29045)), Value(0.45)}; call(mixc18_26196, undefined, t45832, uint32_t(3)); }), Value(0.3)}; call(css12_26194, undefined, t45831, uint32_t(2)); }); set(c2_26193, NM(289), t45833, SITE(29046)); t45833; });
(void)({ const Value t45834 = c2_26193; invoke(t45834, NM(291), SITE(29047), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// hut4 91831
Value f2852(Value K2_26222, Value x_26223, Value y_26224, Value m3_26225, Value o_26226) { Globals& G = *now_; 
const Value t45836 = K2_26222; needObject(t45836); Value c2_26227 = get(t45836, NM(186), SITE(29048)); Value css12_26228 = get(t45836, NM(555), SITE(29049)); Value mixc18_26229 = get(t45836, NM(556), SITE(29050)); Value L5_26230 = get(t45836, NM(207), SITE(29051)); Value R6_26232 = get(({ const Value t45837 = get(K2_26222, NM(500), SITE(29052)); ({ const Value t45838[] = {get(o_26226, NM(477), SITE(29053)), Value(12.0)}; invoke(t45837, NM(81), SITE(29054), t45838, uint32_t(2)); }); }), NM(650), SITE(29055));
(void)({ const Value t45843 = ({ const Value t45839[] = {({ const Value t45840[] = {get(K2_26222, NM(49), SITE(29056)), get(L5_26230, NM(579), SITE(29057)), ({ const Value t45841 = K2_26222; ({ const Value t45842[] = {get(o_26226, NM(493), SITE(29058))}; invoke(t45841, NM(589), SITE(29059), t45842, uint32_t(1)); }); })}; call(mixc18_26229, undefined, t45840, uint32_t(3)); }), Value(0.5)}; call(css12_26228, undefined, t45839, uint32_t(2)); }); set(c2_26227, NM(289), t45843, SITE(29060)); t45843; });
(void)({ const double t45844 = 0.7; set(c2_26227, NM(290), Value(t45844), SITE(29061)); t45844; });
Value W9_26238 = undefined;
if ((equal(R6_26232, TX(2103)) || equal(R6_26232, TX(52)))) {
{
(void)(W9_26238 = Value((15.0 + (5.0 * num(f2853(2.0, K2_26222, o_26226))))));
bool two11_26247 = less(f2853(3.0, K2_26222, o_26226), Value(0.5), 0); double H7_26248 = (two11_26247 ? 5.8 : 3.0); Value wall6_26249 = ({ Value t45845 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t45845, double(i32((num(f2853(4.0, K2_26222, o_26226)) * 4.0)) | i32(0.0))); }); Value tile2_26250 = ({ Value t45846 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t45846, double(i32((num(f2853(5.0, K2_26222, o_26226)) * 3.0)) | i32(0.0))); });
(void)({ Value t45847 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H7_26248)}), listed({W9_26238, Value(H7_26248)}), listed({W9_26238, Value((-1.0))})}); f2858(t45847, f2854(wall6_26249, css12_26228, mixc18_26229, K2_26222, o_26226, L5_26230), c2_26227, o_26226, x_26223, m3_26225, y_26224); });
(void)({ Value t45848 = listed({listed({Value((-0.7)), Value(H7_26248)}), listed({Value(2.4), Value((H7_26248 + 2.0))}), listed({Value((num(W9_26238) - 2.4)), Value((H7_26248 + 2.0))}), listed({add(W9_26238, Value(0.7)), Value(H7_26248)})}); f2858(t45848, f2855(tile2_26250, K2_26222, css12_26228, mixc18_26229, o_26226, L5_26230), c2_26227, o_26226, x_26223, m3_26225, y_26224); });
if (two11_26247) {
{
(void)({ Value t45849 = listed({listed({W9_26238, Value((-1.0))}), listed({W9_26238, Value(2.8)}), listed({add(W9_26238, Value(6.0)), Value(2.8)}), listed({add(W9_26238, Value(6.0)), Value((-1.0))})}); f2858(t45849, f2854(wall6_26249, css12_26228, mixc18_26229, K2_26222, o_26226, L5_26230), c2_26227, o_26226, x_26223, m3_26225, y_26224); });
(void)({ Value t45850 = listed({listed({W9_26238, Value(2.8)}), listed({W9_26238, Value(4.2)}), listed({add(W9_26238, Value(5.0)), Value(4.2)}), listed({add(W9_26238, Value(6.6)), Value(2.8)})}); f2858(t45850, f2855(tile2_26250, K2_26222, css12_26228, mixc18_26229, o_26226, L5_26230), c2_26227, o_26226, x_26223, m3_26225, y_26224); });
}
}
(void)({ Value t45851 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W9_26238, Value(9.0)), Value(1.2)}), listed({add(W9_26238, Value(9.0)), Value((-1.0))})}); f2858(t45851, f2854(listed({Value(188.0), Value(164.0), Value(136.0)}), css12_26228, mixc18_26229, K2_26222, o_26226, L5_26230), c2_26227, o_26226, x_26223, m3_26225, y_26224); });
}
} else {
if ((equal(R6_26232, TX(2104)) || equal(R6_26232, TX(2105)))) {
{
(void)(W9_26238 = Value((9.0 + (4.0 * num(f2853(2.0, K2_26222, o_26226))))));
Value log_26251 = ({ Value t45852 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t45852, double(i32((num(f2853(3.0, K2_26222, o_26226)) * 3.0)) | i32(0.0))); });
(void)({ Value t45853 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_26238) / 2.0)), Value((3.0 + (num(W9_26238) * 0.42)))}), listed({W9_26238, Value(3.0)}), listed({W9_26238, Value((-1.0))})}); f2858(t45853, f2854(log_26251, css12_26228, mixc18_26229, K2_26222, o_26226, L5_26230), c2_26227, o_26226, x_26223, m3_26225, y_26224); });
(void)({ Value t45854 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W9_26238) / 2.0)), Value((3.9 + (num(W9_26238) * 0.42)))}), listed({add(W9_26238, Value(1.0)), Value(2.4)}), listed({Value((num(W9_26238) / 2.0)), Value((3.0 + (num(W9_26238) * 0.42)))})}); f2858(t45854, f2855(listed({Value(92.0), Value(104.0), Value(92.0)}), K2_26222, css12_26228, mixc18_26229, o_26226, L5_26230), c2_26227, o_26226, x_26223, m3_26225, y_26224); });
(void)({ Value t45855 = listed({listed({Value((num(W9_26238) * 0.68)), Value(4.0)}), listed({Value((num(W9_26238) * 0.68)), Value((4.6 + (num(W9_26238) * 0.34)))}), listed({Value((num(W9_26238) * 0.8)), Value((4.6 + (num(W9_26238) * 0.34)))}), listed({Value((num(W9_26238) * 0.8)), Value(4.0)})}); f2858(t45855, f2854(listed({Value(140.0), Value(134.0), Value(126.0)}), css12_26228, mixc18_26229, K2_26222, o_26226, L5_26230), c2_26227, o_26226, x_26223, m3_26225, y_26224); });
}
} else {
if (equal(R6_26232, TX(2106))) {
{
(void)(W9_26238 = Value((12.0 + (3.0 * num(f2853(2.0, K2_26222, o_26226))))));
(void)({ Value t45857 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W9_26238, Value(3.4)}), listed({W9_26238, Value((-0.6))})}); f2858(t45857, f2854(({ Value t45856 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t45856, double(i32((num(f2853(3.0, K2_26222, o_26226)) * 3.0)) | i32(0.0))); }), css12_26228, mixc18_26229, K2_26222, o_26226, L5_26230), c2_26227, o_26226, x_26223, m3_26225, y_26224); });
(void)({ Value t45859 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W9_26238) - 2.0)), Value(6.0)}), listed({add(W9_26238, Value(0.6)), Value(3.3)})}); f2858(t45859, f2855(({ Value t45858 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t45858, double(i32((num(f2853(4.0, K2_26222, o_26226)) * 3.0)) | i32(0.0))); }), K2_26222, css12_26228, mixc18_26229, o_26226, L5_26230), c2_26227, o_26226, x_26223, m3_26225, y_26224); });
if (less(f2853(5.0, K2_26222, o_26226), Value(0.7), 0)) {
{
(void)({ Value t45860 = listed({listed({add(W9_26238, Value(5.0)), Value((-0.6))}), listed({add(W9_26238, Value(5.0)), Value(5.0)}), listed({add(W9_26238, Value(11.0)), Value(8.6)}), listed({add(W9_26238, Value(17.0)), Value(5.0)}), listed({add(W9_26238, Value(17.0)), Value((-0.6))})}); f2858(t45860, f2854((less(f2853(6.0, K2_26222, o_26226), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css12_26228, mixc18_26229, K2_26222, o_26226, L5_26230), c2_26227, o_26226, x_26223, m3_26225, y_26224); });
(void)({ Value t45861 = listed({listed({add(W9_26238, Value(4.4)), Value(4.7)}), listed({add(W9_26238, Value(11.0)), Value(9.2)}), listed({add(W9_26238, Value(17.6)), Value(4.7)}), listed({add(W9_26238, Value(11.0)), Value(8.4)})}); f2858(t45861, f2855(listed({Value(150.0), Value(146.0), Value(138.0)}), K2_26222, css12_26228, mixc18_26229, o_26226, L5_26230), c2_26227, o_26226, x_26223, m3_26225, y_26224); });
}
}
}
} else {
if (equal(R6_26232, TX(2107))) {
{
(void)(W9_26238 = Value((7.0 + (3.0 * num(f2853(2.0, K2_26222, o_26226))))));
Value wall6_26252 = ({ Value t45862 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t45862, double(i32((num(f2853(3.0, K2_26222, o_26226)) * 4.0)) | i32(0.0))); });
(void)({ Value t45863 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_26238) / 2.0)), Value(5.2)}), listed({W9_26238, Value(3.0)}), listed({W9_26238, Value((-2.0))})}); f2858(t45863, f2854(wall6_26252, css12_26228, mixc18_26229, K2_26222, o_26226, L5_26230), c2_26227, o_26226, x_26223, m3_26225, y_26224); });
(void)({ Value t45864 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W9_26238) / 2.0)), Value(5.7)}), listed({add(W9_26238, Value(0.6)), Value(2.7)}), listed({Value((num(W9_26238) / 2.0)), Value(5.1)})}); f2858(t45864, f2855(listed({Value(134.0), Value(112.0), Value(98.0)}), K2_26222, css12_26228, mixc18_26229, o_26226, L5_26230), c2_26227, o_26226, x_26223, m3_26225, y_26224); });
}
} else {
{
(void)(W9_26238 = Value((12.0 + (5.0 * num(f2853(2.0, K2_26222, o_26226))))));
(void)({ Value t45866 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W9_26238, Value(2.7)}), listed({W9_26238, Value((-0.6))})}); f2858(t45866, f2854(({ Value t45865 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t45865, double(i32((num(f2853(3.0, K2_26222, o_26226)) * 3.0)) | i32(0.0))); }), css12_26228, mixc18_26229, K2_26222, o_26226, L5_26230), c2_26227, o_26226, x_26223, m3_26225, y_26224); });
(void)({ Value t45868 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W9_26238) - 1.0)), Value(3.6)}), listed({add(W9_26238, Value(0.5)), Value(2.7)})}); f2858(t45868, f2855(({ Value t45867 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t45867, double(i32((num(f2853(4.0, K2_26222, o_26226)) * 2.0)) | i32(0.0))); }), K2_26222, css12_26228, mixc18_26229, o_26226, L5_26230), c2_26227, o_26226, x_26223, m3_26225, y_26224); });
}
}
}
}
}
if (less(get(o_26226, NM(66), SITE(29062)), Value(0.01), 1)) {
{
Value s2_26253 = ({ const Value t45869[] = {Value((1.4 * num(m3_26225))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t45869, uint32_t(3)); });
(void)({ const Value t45871 = ({ const Value t45870[] = {G.WARM4_1157, get(o_26226, NM(66), SITE(29063))}; call(css12_26228, undefined, t45870, uint32_t(2)); }); set(c2_26227, NM(27), t45871, SITE(29064)); t45871; });
(void)({ const Value t45872 = c2_26227; ({ const Value t45873[] = {f2856(Value((num(W9_26238) * 0.2)), x_26223, m3_26225), Value(f2857(Value(2.2), y_26224, m3_26225)), s2_26253, s2_26253}; invoke(t45872, NM(46), SITE(29065), t45873, uint32_t(4)); }); });
if (less(f2853(8.0, K2_26222, o_26226), Value(0.6), 0)) {
(void)({ const Value t45874 = c2_26227; ({ const Value t45875[] = {f2856(Value((num(W9_26238) * 0.6)), x_26223, m3_26225), Value(f2857(Value(2.2), y_26224, m3_26225)), s2_26253, s2_26253}; invoke(t45874, NM(46), SITE(29066), t45875, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2852(const Call& c) { (void)c;  return Value(f2852(c[0], c[1], c[2], c[3], c[4])); }
// foot8 91998
Value f2863(Value K3_26297, Value P16_26298, Value glow_2_26299, Value k_26258, Value W9_26256, Value H7_26257, Value tops2_26266) { Globals& G = *now_; 
if (equal(k_26258, Value(6.0))) {
for (Walk t45991(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t45991.next();) { const Value t45992 = listOf(t45991.now()); Value a2_26300 = element(t45992, 0.0); Value h4_26301 = element(t45992, 1.0);
{
double w_26302 = 0.32; double d_26303 = ((w_26302 * 0.3) * num(W9_26256));
(void)({ const Value t45993[] = {K3_26297, P16_26298, listed({listed({Value((num(W9_26256) * num(a2_26300))), Value(0.0)}), listed({Value((num(W9_26256) * num(a2_26300))), Value(((num(H7_26257) * num(h4_26301)) - d_26303))}), listed({Value((num(W9_26256) * num(add(a2_26300, Value((w_26302 * 0.2)))))), Value((num(H7_26257) * num(h4_26301)))}), listed({Value((num(W9_26256) * num(add(a2_26300, Value((w_26302 * 0.8)))))), Value((num(H7_26257) * num(h4_26301)))}), listed({Value((num(W9_26256) * num(add(a2_26300, Value(w_26302))))), Value(((num(H7_26257) * num(h4_26301)) - d_26303))}), listed({Value((num(W9_26256) * num(add(a2_26300, Value(w_26302))))), Value(0.0)})}), glow_2_26299, Value(0.42)}; call(G.LIT5_2916, undefined, t45993, uint32_t(5)); });
}
}
} else {
(void)({ const Value t45994[] = {K3_26297, P16_26298, ({ Arr* t45995 = array(3); t45995->push(listed({Value(0.0), Value(0.0)})); spread(t45995, ({ const Value t45996 = tops2_26266; ({ const Value t45997[] = {Value(function(w2864, "", 1, {W9_26256, H7_26257}, 2))}; invoke(t45996, NM(16), SITE(29119), t45997, uint32_t(1)); }); })); t45995->push(listed({W9_26256, Value(0.0)})); Value{t45995}; }), glow_2_26299, Value(0.42)}; call(G.LIT5_2916, undefined, t45994, uint32_t(5)); });
}
return undefined;
}
// function 96958
Value w2949(const Call& c) { (void)c;   const double W9_26870 = num(c.fn->held_()[0]); const double H7_26872 = num(c.fn->held_()[1]); const Value r4_26868 = c.fn->held_()[2]; Box* g_26867 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_26845 = c.fn->held_()[4]; const Value sd_26848 = c.fn->held_()[5];  Value K3_26878 = c[0]; Value P15_26879 = c[1]; 
return ({ Value t47348 = ({ Value t47347 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t47347, double(i32((num(f2947(Value(4.0), sd_26848, zr_26845, g_26867)) * 5.0)) | i32(0.0))); }); f2859(K3_26878, P15_26879, Value(W9_26870), Value(H7_26872), t47348, double(i32(num(add(Value((num(g_26867->v) * 7.0)), zr_26845))) & i32(1023.0)), undefined); });
}
// hid 96987
Value f2957(Value X_26919, Value K2_26898) { 
return ({ const Value t47443 = get(K2_26898, NM(450), SITE(29997)); ({ const Value t47444[] = {Value(function(w2958, "", 1, {X_26919}, 2))}; invoke(t47443, NM(73), SITE(29998), t47444, uint32_t(1)); }); });
}
Value w2957(const Call& c) { (void)c; const Value K2_26898 = c.fn->held_()[0]; return Value(f2957(c[0], K2_26898)); }
// function 101512
Value w3135(const Call& c) { (void)c;     Value q2_28238 = c[0]; 
return ({ const Value t50185 = get(q2_28238, NM(1683), SITE(31651)); truthy(t50185) ? t50185 : Value(0.0); });
}
// b 103365
Value f3156(double y02_28490, double y12_28491, double k_28492, Value P15_28472, double a2_28473, double w_28484, Value h4_28474, Value body3_28483, bool fine2_28479) { 
return ({ const Value t50798 = P15_28472; ({ const Value t50799[] = {listed({listed({Value((a2_28473 - (w_28484 * k_28492))), Value((num(h4_28474) * y02_28490))}), listed({Value((a2_28473 - (w_28484 * k_28492))), Value((num(h4_28474) * y12_28491))}), listed({Value((a2_28473 + (w_28484 * k_28492))), Value((num(h4_28474) * y12_28491))}), listed({Value((a2_28473 + (w_28484 * k_28492))), Value((num(h4_28474) * y02_28490))})}), body3_28483, Value(fine2_28479)}; invoke(t50798, NM(562), SITE(31973), t50799, uint32_t(3)); }); });
}
// function 103520
Value w3175(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_28634 = c.fn->held_()[0]; const Value y_28644 = c.fn->held_()[1]; const double h4_28641 = num(c.fn->held_()[2]); const double m3_28633 = num(c.fn->held_()[3]); const Value x_28643 = c.fn->held_()[4]; const double w_28642 = num(c.fn->held_()[5]); const Value ink2_28635 = c.fn->held_()[6]; const Value sd_28631 = c.fn->held_()[7]; Box* i_28637 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_28619 = c.fn->held_()[9]; const Value L5_28627 = c.fn->held_()[10]; const Value css12_28628 = c.fn->held_()[11];  Value K3_28647 = c[0]; 
const Value t51064 = K3_28647; needObject(t51064); Value c3_28648 = get(t51064, NM(186), SITE(32152)); Value lit8_28649 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t51065 = 0.7; set(c3_28648, NM(290), Value(t51065), SITE(32153)); t51065; });
(void)({ const Value t51066 = element(q0_28634, double(i32((num(f3173(4.0, sd_28631, z_28619, i_28637)) * 4.0)) | i32(0.0))); set(c3_28648, NM(27), t51066, SITE(32154)); t51066; });
(void)({ const Value t51067 = c3_28648; invoke(t51067, NM(119), SITE(32155), nullptr, uint32_t(0)); });
double top3_28650 = (num(y_28644) - (h4_28641 * m3_28633));
if ((less(f3173(5.0, sd_28631, z_28619, i_28637), Value(0.25), 0) && (h4_28641 > 60.0))) {
{
(void)({ const Value t51068 = c3_28648; ({ const Value t51069[] = {x_28643, y_28644}; invoke(t51068, NM(326), SITE(32156), t51069, uint32_t(2)); }); });
(void)({ const Value t51070 = c3_28648; ({ const Value t51071[] = {x_28643, Value((top3_28650 + (8.0 * m3_28633)))}; invoke(t51070, NM(276), SITE(32157), t51071, uint32_t(2)); }); });
(void)({ const Value t51072 = c3_28648; ({ const Value t51073[] = {add(x_28643, Value(((w_28642 * m3_28633) * 0.3))), Value(top3_28650)}; invoke(t51072, NM(276), SITE(32158), t51073, uint32_t(2)); }); });
(void)({ const Value t51074 = c3_28648; ({ const Value t51075[] = {add(x_28643, Value((w_28642 * m3_28633))), Value(top3_28650)}; invoke(t51074, NM(276), SITE(32159), t51075, uint32_t(2)); }); });
(void)({ const Value t51076 = c3_28648; ({ const Value t51077[] = {add(x_28643, Value((w_28642 * m3_28633))), y_28644}; invoke(t51076, NM(276), SITE(32160), t51077, uint32_t(2)); }); });
}
} else {
if ((less(f3173(5.0, sd_28631, z_28619, i_28637), Value(0.5), 0) && (h4_28641 > 60.0))) {
{
(void)({ const Value t51078 = c3_28648; ({ const Value t51079[] = {x_28643, y_28644}; invoke(t51078, NM(326), SITE(32161), t51079, uint32_t(2)); }); });
(void)({ const Value t51080 = c3_28648; ({ const Value t51081[] = {x_28643, Value((top3_28650 + (14.0 * m3_28633)))}; invoke(t51080, NM(276), SITE(32162), t51081, uint32_t(2)); }); });
(void)({ const Value t51082 = c3_28648; ({ const Value t51083[] = {add(x_28643, Value(((w_28642 * m3_28633) * 0.18))), Value((top3_28650 + (14.0 * m3_28633)))}; invoke(t51082, NM(276), SITE(32163), t51083, uint32_t(2)); }); });
(void)({ const Value t51084 = c3_28648; ({ const Value t51085[] = {add(x_28643, Value(((w_28642 * m3_28633) * 0.18))), Value(top3_28650)}; invoke(t51084, NM(276), SITE(32164), t51085, uint32_t(2)); }); });
(void)({ const Value t51086 = c3_28648; ({ const Value t51087[] = {add(x_28643, Value(((w_28642 * m3_28633) * 0.82))), Value(top3_28650)}; invoke(t51086, NM(276), SITE(32165), t51087, uint32_t(2)); }); });
(void)({ const Value t51088 = c3_28648; ({ const Value t51089[] = {add(x_28643, Value(((w_28642 * m3_28633) * 0.82))), Value((top3_28650 + (14.0 * m3_28633)))}; invoke(t51088, NM(276), SITE(32166), t51089, uint32_t(2)); }); });
(void)({ const Value t51090 = c3_28648; ({ const Value t51091[] = {add(x_28643, Value((w_28642 * m3_28633))), Value((top3_28650 + (14.0 * m3_28633)))}; invoke(t51090, NM(276), SITE(32167), t51091, uint32_t(2)); }); });
(void)({ const Value t51092 = c3_28648; ({ const Value t51093[] = {add(x_28643, Value((w_28642 * m3_28633))), y_28644}; invoke(t51092, NM(276), SITE(32168), t51093, uint32_t(2)); }); });
}
} else {
(void)({ const Value t51094 = c3_28648; ({ const Value t51095[] = {x_28643, Value(top3_28650), Value((w_28642 * m3_28633)), Value((h4_28641 * m3_28633))}; invoke(t51094, NM(120), SITE(32169), t51095, uint32_t(4)); }); });
}
}
(void)({ const Value t51096 = c3_28648; invoke(t51096, NM(204), SITE(32170), nullptr, uint32_t(0)); });
if (((h4_28641 * m3_28633) > 9.0)) {
{
(void)({ const Value t51097 = ink2_28635; set(c3_28648, NM(289), t51097, SITE(32171)); t51097; });
(void)({ const Value t51098 = c3_28648; invoke(t51098, NM(291), SITE(32172), nullptr, uint32_t(0)); });
}
}
double rows6_28651 = Jmin(16.0, double(i32(((h4_28641 * m3_28633) / 4.4)) | i32(0.0))); double cols3_28652 = Jmin(5.0, double(i32(((w_28642 * m3_28633) / 3.4)) | i32(0.0)));
{ double e_28653 = 0.0;
for (; (e_28653 < rows6_28651); (e_28653 = (e_28653 + 1.0))) {
{ double k_28654 = 0.0;
for (; (k_28654 < cols3_28652); (k_28654 = (k_28654 + 1.0))) {
{
Value v_28655 = ({ const Value t51101[] = {sd_28631, add(Value((num(i_28637->v) * 31.0)), z_28619), Value(e_28653), Value(k_28654)}; call(G.hash_268, undefined, t51101, uint32_t(4)); });
if (less(v_28655, Value(0.5), 0)) {
(void)({ const Value t51102 = element(lit8_28649, (less(v_28655, Value(0.34), 0) ? 0.0 : (less(v_28655, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t51103[] = {listed({add(x_28643, Value((((w_28642 * m3_28633) * (k_28654 + 0.5)) / cols3_28652))), Value((top3_28650 + (((h4_28641 * m3_28633) * (e_28653 + 0.6)) / (rows6_28651 + 0.6))))})}; invoke(t51102, NM(2), SITE(32173), t51103, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_28641 > 120.0) && less(get(L5_28627, NM(65), SITE(32174)), Value(0.01), 1))) {
{
(void)({ const Value t51105 = ({ const Value t51104[] = {G.RED13_3253, get(L5_28627, NM(65), SITE(32175))}; call(css12_28628, undefined, t51104, uint32_t(2)); }); set(c3_28648, NM(27), t51105, SITE(32176)); t51105; });
(void)({ const Value t51106 = c3_28648; ({ const Value t51107[] = {Value((num(add(x_28643, Value(((w_28642 * m3_28633) / 2.0)))) - 0.8)), Value((top3_28650 - 1.4)), Value(1.6), Value(1.6)}; invoke(t51106, NM(46), SITE(32177), t51107, uint32_t(4)); }); });
}
}
if (less(get(L5_28627, NM(65), SITE(32178)), Value(0.01), 1)) {
for (Walk t51108(({ const Value t51110 = listed({G.WARM16_3251, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_3169, NM(1027), SITE(32179))}); invoke(t51110, NM(71), SITE(32180), nullptr, uint32_t(0)); })); t51108.next();) { const Value t51109 = listOf(t51108.now()); Value e_28656 = element(t51109, 0.0); Value q2_28657 = element(t51109, 1.0);
{
(void)({ const Value t51111 = c3_28648; invoke(t51111, NM(119), SITE(32181), nullptr, uint32_t(0)); });
for (Walk t51112(element(lit8_28649, e_28656)); t51112.next();) { const Value t51113 = listOf(t51112.now()); Value x2_28658 = element(t51113, 0.0); Value y2_28659 = element(t51113, 1.0);
(void)({ const Value t51114 = c3_28648; ({ const Value t51115[] = {Value((num(x2_28658) - 0.6)), Value((num(y2_28659) - 0.6)), Value(1.25), Value(1.25)}; invoke(t51114, NM(120), SITE(32182), t51115, uint32_t(4)); }); });
}
(void)({ const Value t51120 = ({ const Value t51116[] = {q2_28657, Value(({ double t51119 = (0.8 * num(get(L5_28627, NM(65), SITE(32183)))); (t51119 * num(({ const Value t51117 = L5_28627; ({ const Value t51118[] = {Value(0.5), Value(0.5)}; invoke(t51117, NM(154), SITE(32184), t51118, uint32_t(2)); }); }))); }))}; call(css12_28628, undefined, t51116, uint32_t(2)); }); set(c3_28648, NM(27), t51120, SITE(32185)); t51120; });
(void)({ const Value t51121 = c3_28648; invoke(t51121, NM(204), SITE(32186), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_28619, Value(600.0), 0)) {
{
(void)({ const Value t51122 = c3_28648; invoke(t51122, NM(119), SITE(32187), nullptr, uint32_t(0)); });
for (Walk t51123(lit8_28649); t51123.next();) { Value l_28660 = t51123.now();
for (Walk t51124(l_28660); t51124.next();) { const Value t51125 = listOf(t51124.now()); Value x2_28661 = element(t51125, 0.0); Value y2_28662 = element(t51125, 1.0);
(void)({ const Value t51126 = c3_28648; ({ const Value t51127[] = {Value((num(x2_28661) - 0.7)), Value((num(y2_28662) - 0.6)), Value(1.4), Value(1.0)}; invoke(t51126, NM(120), SITE(32188), t51127, uint32_t(4)); }); });
}
}
(void)({ const Value t51129 = ({ const Value t51128[] = {G.BLACK13_3252, Value(0.22)}; call(css12_28628, undefined, t51128, uint32_t(2)); }); set(c3_28648, NM(27), t51129, SITE(32189)); t51129; });
(void)({ const Value t51130 = c3_28648; invoke(t51130, NM(204), SITE(32190), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// f3 105192
double f3218(double j_29038, Value D11_29010, Value sd_29005, Value n3_28992, Value i0_28994, Value dx_28997, Value z_28993, Value S44_29011) { Globals& G = *now_; 
return (less(element(D11_29010, j_29038), Value(40.0), 1) ? ({ double t51955 = (Jmax(0.0, (num(({ const Value t51953[] = {sd_29005, add(Value(2520.0), n3_28992), Value(({ double t51954 = (num(add(i0_28994, Value(j_29038))) * num(dx_28997)); (t51954 / (num(z_28993) * 0.021)); }))}; call(G.noise_269, undefined, t51953, uint32_t(3)); })) - 0.22)) * 46.0); (t51955 * num(element(S44_29011, j_29038))); }) : 0.0);
}
// function 105417
Value w3238(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_29228 = c.fn->held_()[0];  Value j_29244 = c[0]; 
return ({ const Value t52449[] = {get(get(K2_29228, NM(500), SITE(32828)), NM(492), SITE(32829)), Value(2551.0), j_29244}; call(G.hash_268, undefined, t52449, uint32_t(3)); });
}
// function 109466
Value w3267(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_29463 = c.fn->held_()[0]; const Value css12_29464 = c.fn->held_()[1]; const Value mixc18_29465 = c.fn->held_()[2];  Value l_29509 = c[0]; Value k_29510 = c[1]; 
if (!truthy(lengthOf(l_29509, SITE(33111)))) {
return undefined;
}
(void)({ const Value t52949 = c2_29463; invoke(t52949, NM(119), SITE(33112), nullptr, uint32_t(0)); });
{ double e_29511 = 0.0;
for (; ({ double t52951 = e_29511; less(Value(t52951), lengthOf(l_29509, SITE(33113)), 0); }); (void)(e_29511 = (e_29511 + 2.0))) {
(void)({ const Value t52952 = c2_29463; ({ const Value t52953[] = {element(l_29509, e_29511), element(l_29509, (e_29511 + 1.0)), Value(1.1), Value(1.1)}; invoke(t52952, NM(120), SITE(33114), t52953, uint32_t(4)); }); });
} }
(void)({ const Value t52956 = ({ const Value t52954[] = {({ const Value t52955[] = {G.WARM18_3411, G.WHITE17_3410, Value(0.2)}; call(mixc18_29465, undefined, t52955, uint32_t(3)); }), Value(((0.85 * num(add(k_29510, Value(1.0)))) / 3.0))}; call(css12_29464, undefined, t52954, uint32_t(2)); }); set(c2_29463, NM(27), t52956, SITE(33115)); t52956; });
(void)({ const Value t52957 = c2_29463; invoke(t52957, NM(204), SITE(33116), nullptr, uint32_t(0)); });
return undefined;
}
// function 111766
Value w3326(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_30031 = c.fn->held_()[0]; const Value PX_30035 = c.fn->held_()[1]; const double z1_30043 = num(c.fn->held_()[2]); const Value PY_30036 = c.fn->held_()[3]; const Value K2_30030 = c.fn->held_()[4];  Value X_30054 = c[0]; Value i_30055 = c[1]; 
return ({ const Value t54015 = c2_30031; const Value t54016 = element(t54015, (truthy(i_30055) ? TX(257) : TX(258))); ({ const Value t54017[] = {({ const Value t54018[] = {X_30054, Value(z1_30043)}; call(PX_30035, undefined, t54018, uint32_t(2)); }), ({ const Value t54019[] = {({ const Value t54020[] = {K2_30030, X_30054}; call(G.levOf_3513, undefined, t54020, uint32_t(2)); }), Value(z1_30043)}; call(PY_30036, undefined, t54019, uint32_t(2)); })}; call(t54016, t54015, t54017, uint32_t(2)); }); });
}
// lobby 113891
Value f3364(Value K2_30455, Value i_30456, Value X_30457, Value m3_30458) { Globals& G = *now_; 
Value mat5_30460 = ({ const Value t55046[] = {K2_30455}; call(G.near6_3171, undefined, t55046, uint32_t(1)); }); Value P15_30461 = ({ const Value t55047[] = {K2_30455, ({ const Value t55048 = K2_30455; ({ const Value t55049[] = {X_30457, Value(60.0)}; invoke(t55048, NM(592), SITE(34242), t55049, uint32_t(2)); }); }), add(({ const Value t55050 = K2_30455; ({ const Value t55051[] = {({ const Value t55052 = get(K2_30455, NM(500), SITE(34243)); ({ const Value t55053[] = {add(X_30457, Value(24.0))}; invoke(t55052, NM(42), SITE(34244), t55053, uint32_t(1)); }); }), Value(60.0)}; invoke(t55050, NM(593), SITE(34245), t55051, uint32_t(2)); }); }), Value(1.0)), m3_30458, ({ const Value t55054 = K2_30455; ({ const Value t55055[] = {get(K2_30455, NM(49), SITE(34246)), Value(0.7)}; invoke(t55054, NM(555), SITE(34247), t55055, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t55047, uint32_t(5)); }); const Value t55056 = K2_30455; needObject(t55056); Value L5_30462 = get(t55056, NM(207), SITE(34248));
(void)({ const double t55057 = 0.9; set(get(K2_30455, NM(186), SITE(34249)), NM(290), Value(t55057), SITE(34250)); t55057; });
double w_30463 = 34.0; Value lit8_30464 = ({ const Value t55058 = L5_30462; ({ const Value t55059[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t55058, NM(220), SITE(34251), t55059, uint32_t(4)); }); });
(void)({ const Value t55060 = P15_30461; ({ const Value t55061[] = {Value(4.0), Value(0.0), Value(w_30463), Value(6.4), ({ const Value t55062[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_30460, undefined, t55062, uint32_t(1)); })}; invoke(t55060, NM(476), SITE(34252), t55061, uint32_t(5)); }); });
(void)({ const Value t55063 = P15_30461; ({ const Value t55064[] = {Value(5.4), Value(0.3), Value((w_30463 - 2.8)), Value(4.8), ({ const Value t55065 = K2_30455; ({ const Value t55066[] = {({ const Value t55067 = K2_30455; ({ const Value t55068[] = {({ const Value t55069 = L5_30462; ({ const Value t55070[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t55069, NM(193), SITE(34253), t55070, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit8_30464)))}; invoke(t55067, NM(556), SITE(34254), t55068, uint32_t(3)); }); })}; invoke(t55065, NM(555), SITE(34255), t55066, uint32_t(1)); }); })}; invoke(t55063, NM(476), SITE(34256), t55064, uint32_t(5)); }); });
(void)f615(K2_30455, P15_30461, Value(5.4), 0.3, (w_30463 - 2.8), 4.8, i_30456, lit8_30464);
(void)({ const Value t55071 = P15_30461; ({ const Value t55072[] = {({ const Value t55073 = global(NM(122), SITE(34257)); ({ const Value t55074[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3366, "", 2, {}, 2))}; invoke(t55073, NM(123), SITE(34258), t55074, uint32_t(2)); }); }), ({ const Value t55075[] = {G.CREAM6_3537}; call(mat5_30460, undefined, t55075, uint32_t(1)); }), Value(1.1)}; invoke(t55071, NM(210), SITE(34259), t55072, uint32_t(3)); }); });
(void)({ const Value t55076 = P15_30461; ({ const Value t55077[] = {Value(2.6), Value(6.2), Value((w_30463 + 2.8)), Value(0.8), ({ const Value t55078[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_30460, undefined, t55078, uint32_t(1)); })}; invoke(t55076, NM(476), SITE(34260), t55077, uint32_t(5)); }); });
(void)({ const Value t55079 = P15_30461; ({ const Value t55080[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t55081[] = {({ Value t55082 = G.SHADE_3417; element(t55082, double(i32((num(f3365(1.0, K2_30455, i_30456)) * 6.0)) | i32(0.0))); })}; call(mat5_30460, undefined, t55081, uint32_t(1)); })}; invoke(t55079, NM(562), SITE(34261), t55080, uint32_t(2)); }); });
(void)({ const Value t55083 = P15_30461; ({ const Value t55084[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t55085[] = {G.CREAM6_3537}; call(mat5_30460, undefined, t55085, uint32_t(1)); }), Value(2.0)}; invoke(t55083, NM(210), SITE(34262), t55084, uint32_t(3)); }); });
Value t_30465 = ({ Value t55086 = G.RESORTS_3550; element(t55086, Jmod((double(i32(num(i_30456)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_30469 = ({ Value t55088 = G.NEON3_3169; element(t55088, ({ Value t55087 = listed({TX(2253), TX(2255), TX(2180), TX(2254)}); element(t55087, double(i32((num(f3365(2.0, K2_30455, i_30456)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t55089[] = {K2_30455, P15_30461, t_30465, Value(21.0), Value(7.4), Value(1.5), ({ const Value t55090 = K2_30455; ({ const Value t55091[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_30469, ({ const Value t55092[] = {get(L5_30462, NM(65), SITE(34263)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t55092, uint32_t(3)); })}; invoke(t55090, NM(556), SITE(34264), t55091, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_3177, undefined, t55089, uint32_t(8)); });
}
for (Walk t55093(listed({Value(2.0), Value(40.0), Value(43.4)})); t55093.next();) { Value a2_30470 = t55093.now();
(void)({ double t55096 = (9.0 + (4.0 * num(({ const Value t55094[] = {i_30456, Value(double(i32(num(a2_30470)) | i32(0.0)))}; call(G.hash_268, undefined, t55094, uint32_t(2)); })))); double t55097 = double(i32(num(add(Value((num(i_30456) * 3.0)), a2_30470))) & i32(1023.0)); f3284(K2_30455, P15_30461, a2_30470, Value(t55096), Value(t55097), ({ const Value t55095[] = {G.LEAF3_3536}; call(mat5_30460, undefined, t55095, uint32_t(1)); }), TX(2240)); });
}
{ double e_30471 = 0.0;
for (; (e_30471 < 5.0); (e_30471 = (e_30471 + 1.0))) {
(void)({ const Value t55099 = P15_30461; ({ const Value t55100[] = {Value((39.6 + (e_30471 * 1.5))), Value(0.5), Value(0.85), ({ const Value t55101[] = {(truthy(double(i32(e_30471) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_30460, undefined, t55101, uint32_t(1)); }), Value(false)}; invoke(t55099, NM(349), SITE(34265), t55100, uint32_t(5)); }); });
} }
for (Walk t55102(listed({listed({Value(7.0), ({ Value t55104 = listed({TX(265), TX(139), TX(265), TX(186)}); element(t55104, double(i32((num(f3365(3.0, K2_30455, i_30456)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t55105 = listed({TX(186), TX(265), TX(139)}); element(t55105, double(i32((num(f3365(4.0, K2_30455, i_30456)) * 3.0)) | i32(0.0))); })})})); t55102.next();) { const Value t55103 = listOf(t55102.now()); Value a2_30472 = element(t55103, 0.0); Value k_30473 = element(t55103, 1.0);
(void)({ const Value t55106 = K2_30455; ({ const Value t55107[] = {made(SHAPE(520), {k_30473, add(X_30457, a2_30472), Value(1.0), Value(0.0), Value(4.6), ({ Value t55109 = G.COATS5_3426; element(t55109, ({ double t55108 = double(i32(num(add(Value((num(f3365(5.0, K2_30455, i_30456)) * 8.0)), a2_30472))) | i32(0.0)); Jmod(t55108, num(lengthOf(G.COATS5_3426, SITE(34266)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K2_30455, NM(500), SITE(34267)), NM(42), SITE(34268))}; invoke(t55106, NM(1596), SITE(34269), t55107, uint32_t(3)); }); });
}
if (less(get(L5_30462, NM(630), SITE(34270)), Value((-20.0)), 1)) {
{ double e_30474 = 0.0;
for (; (e_30474 < 4.0); (e_30474 = (e_30474 + 1.0))) {
(void)({ const Value t55111 = K2_30455; ({ const Value t55112[] = {({ Value t55113 = add(X_30457, Value(15.0)); add(t55113, Value((e_30474 * 4.0))); }), Value(59.0), ({ Obj* t55114 = object(4); copyInto(t55114, ({ const Value t55115 = K2_30455; ({ const Value t55116[] = {Value(double(i32(({ double t55117 = (num(i_30456) * 5.0); (t55117 + e_30474); })) & i32(4095.0)))}; invoke(t55115, NM(631), SITE(34271), t55116, uint32_t(1)); }); })); t55114->put(NM(460), (truthy(e_30474) ? ({ 0.0; undefined; }) : TX(2285))); t55114->put(NM(370), Value((truthy(double(i32(e_30474) & i32(1.0))) ? 1.0 : (-1.0)))); t55114->put(NM(84), ((e_30474 == 2.0) ? TX(2286) : ({ 0.0; undefined; }))); Value{t55114}; })}; invoke(t55111, NM(505), SITE(34272), t55112, uint32_t(3)); }); });
} }
}
if (less(get(L5_30462, NM(65), SITE(34273)), Value(0.01), 1)) {
(void)({ const Value t55118[] = {K2_30455, ({ const Value t55119 = P15_30461; ({ const Value t55120[] = {Value(21.0)}; invoke(t55119, NM(477), SITE(34274), t55120, uint32_t(1)); }); }), ({ const Value t55121 = P15_30461; ({ const Value t55122[] = {Value(3.0)}; invoke(t55121, NM(560), SITE(34275), t55122, uint32_t(1)); }); }), Value((16.0 * num(get(P15_30461, NM(302), SITE(34276))))), G.WARM20_3535, Value((0.2 * num(lit8_30464)))}; call(G.glow3_3175, undefined, t55118, uint32_t(6)); });
}
return undefined;
}
// function 116816
Value w3424(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_30878 = c.fn->held_()[0];  Value B14_30880 = c[0]; 
return ({ const Value t56005 = G.TOWER2_3641; const Value t56006 = element(t56005, get(D11_30878, NM(83), SITE(34949))); ({ const Value t56007[] = {B14_30880, get(D11_30878, NM(4), SITE(34950)), get(D11_30878, NM(140), SITE(34951)), get(D11_30878, NM(1723), SITE(34952))}; call(t56006, t56005, t56007, uint32_t(4)); }); });
}
// function 117141
Value w3454(const Call& c) { (void)c;     Value v_31139 = c[0]; 
return Value((num(v_31139) * 0.35));
}
// function 117365
Value w3481(const Call& c) { (void)c;   const Value K2_31141 = c.fn->held_()[0]; const Value Q6_31142 = c.fn->held_()[1]; const double S44_31157 = num(c.fn->held_()[2]); const Value st6_31143 = c.fn->held_()[3];   
return f3448(K2_31141, Q6_31142, 41.4, 1.3, 8.0, (0.55 * S44_31157), 3.0, st6_31143);
}
// function 118073
Value w3560(const Call& c) { (void)c;   const Value PX_31727 = c.fn->held_()[0]; const double TZ2_31735 = num(c.fn->held_()[1]); const Value PY_31728 = c.fn->held_()[2];  const Value t58215 = listOf(c[0]); Value X_31749 = element(t58215, 0.0); Value H7_31750 = element(t58215, 1.0); 
return listed({({ const Value t58216[] = {X_31749, Value(TZ2_31735)}; call(PX_31727, undefined, t58216, uint32_t(2)); }), ({ const Value t58217[] = {H7_31750, Value(TZ2_31735)}; call(PY_31728, undefined, t58217, uint32_t(2)); })});
}
// r4 118852
Value f3636(double q3_32298, Value w_32271, Value e_32278, Box* i_32290) { Globals& G = *now_; 
return ({ const Value t59238[] = {get(w_32271, NM(492), SITE(36972)), Value((7995.0 + q3_32298)), ({ double t59239 = (num(get(e_32278, NM(126), SITE(36973))) * 64.0); add(Value(t59239), i_32290->v); })}; call(G.hash_268, undefined, t59238, uint32_t(3)); });
}
// lattice 120823
Value f3724(Value P15_32994, Value x_32995, double w0_32996, double w1_32997, Value h4_32998, double n3_32999) { 
Value l_33000 = listed({listed({listed({Value((num(x_32995) - w0_32996)), Value(0.0)}), listed({Value((num(x_32995) - w1_32997)), h4_32998})}), listed({listed({add(x_32995, Value(w0_32996)), Value(0.0)}), listed({add(x_32995, Value(w1_32997)), h4_32998})})});
{ double i_33001 = 0.0;
for (; (i_33001 < n3_32999); (i_33001 = (i_33001 + 1.0))) {
{
double a2_33002 = ((num(h4_32998) * i_33001) / n3_32999); double b_33003 = ((num(h4_32998) * (i_33001 + 1.0)) / n3_32999);
(void)({ const Value t60842 = l_33000; ({ const Value t60843[] = {listed({listed({Value((num(x_32995) - num(f3725(a2_33002, w0_32996, w1_32997, h4_32998)))), Value(a2_33002)}), listed({add(x_32995, f3725(b_33003, w0_32996, w1_32997, h4_32998)), Value(b_33003)})}), listed({listed({add(x_32995, f3725(a2_33002, w0_32996, w1_32997, h4_32998)), Value(a2_33002)}), listed({Value((num(x_32995) - num(f3725(b_33003, w0_32996, w1_32997, h4_32998)))), Value(b_33003)})}), listed({listed({Value((num(x_32995) - num(f3725(b_33003, w0_32996, w1_32997, h4_32998)))), Value(b_33003)}), listed({add(x_32995, f3725(b_33003, w0_32996, w1_32997, h4_32998)), Value(b_33003)})})}; invoke(t60842, NM(2), SITE(37919), t60843, uint32_t(3)); }); });
}
} }
return l_33000;
}
// function 123041
Value w3819(const Call& c) { (void)c;   const Value a2_33748 = c.fn->held_()[0]; const double w_33749 = num(c.fn->held_()[1]);  Value __33765 = c[0]; Value e_33766 = c[1]; 
return listed({listed({({ Value t62571 = add(a2_33748, Value(0.3)); add(t62571, Value(((num(e_33766) * w_33749) * 0.1))); }), Value(0.9)}), listed({({ Value t62572 = add(a2_33748, Value(0.3)); add(t62572, Value(((num(e_33766) * w_33749) * 0.1))); }), Value(2.25)})});
}
// function 123757
Value w3900(const Call& c) { (void)c;     Value q3_34300 = c[0]; 
return Value(((equal(get(q3_34300, NM(256), SITE(39496)), TX(2108)) || equal(get(q3_34300, NM(256), SITE(39497)), TX(2392))) ? 1.0 : 0.0));
}
// function 129138
Value w4046(const Call& c) { (void)c;   const double M7_35464 = num(c.fn->held_()[0]); const double wide4_35456 = num(c.fn->held_()[1]); const Value k_35474 = c.fn->held_()[2]; const Value e_35475 = c.fn->held_()[3]; const double h4_35455 = num(c.fn->held_()[4]); const Value u_35473 = c.fn->held_()[5]; const Value put7_35459 = c.fn->held_()[6]; const Value q2_35460 = c.fn->held_()[7]; const Value side8_35454 = c.fn->held_()[8]; const double d0_35461 = num(c.fn->held_()[9]); const Value y02_35462 = c.fn->held_()[10]; const double lean6_35465 = num(c.fn->held_()[11]); const Value seed2_35457 = c.fn->held_()[12];  Value __35476 = c[0]; Value i_35477 = c[1]; 
double a2_35478 = ((num(i_35477) / M7_35464) * 6.2832); double b_35479 = ({ double t66852 = ((wide4_35456 / 2.0) * num(k_35474)); (t66852 * (0.8 + (0.4 * ({ double t66851 = (0.6 * num(f4044(Value(5.0), i_35477, seed2_35457))); (t66851 + (0.4 * num(f4044(add(Value(6.0), e_35475), i_35477, seed2_35457)))); })))); }); double y_35480 = (h4_35455 * num(add(u_35473, Value((truthy(({ const Value t66854 = e_35475; !truthy(t66854) ? t66854 : Value(less(e_35475, Value(5.0), 0)); })) ? ({ double t66853 = (less(e_35475, Value(2.0), 1) ? 0.15 : 0.1); (t66853 * (num(f4044(add(Value(12.0), e_35475), i_35477, seed2_35457)) - 0.5)); }) : 0.0)))));
return ({ const Value t66855[] = {q2_35460, Value(((num(side8_35454) * num(add((less(side8_35454, Value(0.0), 0) ? get(q2_35460, NM(1784), SITE(40973)) : get(q2_35460, NM(1785), SITE(40974))), Value(d0_35461)))) + (b_35479 * std::sin(a2_35478)))), Value(((num(y02_35462) - (truthy(e_35475) ? 0.0 : 6.0)) + y_35480)), Value(((b_35479 * std::cos(a2_35478)) + (((lean6_35465 * num(u_35473)) * wide4_35456) * 0.5)))}; call(put7_35459, undefined, t66855, uint32_t(4)); });
}
// want 130525
bool f4299(Value X_37189, Value w_37182) { 
return less(({ const Value t69766 = w_37182; ({ const Value t69767[] = {X_37189, Value(function(w4300, "", 1, {}, 2))}; invoke(t69766, NM(267), SITE(43130), t69767, uint32_t(2)); }); }), Value(0.75), 1);
}
// function 134864
Value w4501(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38776 = c.fn->held_()[0]; const double k_38779 = num(c.fn->held_()[1]); const Value c2_38778 = c.fn->held_()[2];  Value v_38780 = c[0]; Value i_38781 = c[1]; 
return ({ const Value t72162[] = {Value(1.95), Value(({ double t72164 = (num(v_38780) * num(element(t_38776, i_38781))); (t72164 / ({ double t72163 = (k_38779 * num(element(c2_38778, i_38781))); (t72163 + ((1.0 - k_38779) * num(element(t_38776, i_38781)))); })); }))}; call(G.min10_4405, undefined, t72162, uint32_t(2)); });
}
// parkedAt 135519
Value f4563(Value w_39422, Value i_39423) { Globals& G = *now_; 
Value l_39424 = ({ const Value t73069 = G.kept12_4458; ({ const Value t73070[] = {i_39423}; invoke(t73069, NM(75), SITE(44672), t73070, uint32_t(1)); }); });
if (truthy(l_39424)) {
return l_39424;
}
(void)({ const Value t73071 = G.kept12_4458; ({ const Value t73072[] = {i_39423, (l_39424 = Value(array()))}; invoke(t73071, NM(76), SITE(44673), t73072, uint32_t(2)); }); });
if (!equal(get(i_39423, NM(83), SITE(44674)), TX(54))) {
return l_39424;
}
Value land2_39425 = get(get(w_39422, NM(104), SITE(44675)), NM(827), SITE(44676)); Value kinds4_39426 = ({ const Value t73081 = ({ const Value t73080 = ({ const Value t73079 = ({ const Value t73078 = ({ Value t73074; t73074 = ({ const Value t73075 = get(w_39422, NM(104), SITE(44677)); const Value t73076 = get(t73075, NM(634), SITE(44678)); if (t73076.none()) goto L73073; ({ const Value t73077[] = {w_39422, get(i_39423, NM(103), SITE(44679))}; call(t73076, t73075, t73077, uint32_t(2)); }); }); L73073: t73074; }); !truthy(t73078) ? t73078 : get(land2_39425, NM(1862), SITE(44680)); }); truthy(t73079) ? t73079 : get(land2_39425, NM(1516), SITE(44681)); }); truthy(t73080) ? t73080 : listed({listed({TX(138), Value(2.0)}), listed({TX(137), Value(2.0)}), listed({TX(187), Value(2.0)}), listed({TX(139), Value(1.4)}), listed({TX(186), Value(1.6)})}); }); ({ const Value t73082[] = {Value(function(w4564, "", 1, {}, 2))}; invoke(t73081, NM(70), SITE(44682), t73082, uint32_t(1)); }); });
double n3_39428 = 0.0; Value last4_39429 = TX(2);
for (Walk t73083(G.BAYS_4446); t73083.next();) { const Value t73084 = listOf(t73083.now()); Value b0_39432 = element(t73084, 0.0); Value b1_39433 = element(t73084, 1.0);
{ Value q2_39434 = b0_39432; double e_39435 = 0.0;
for (; ({ Value t73088 = ({ Value t73087 = q2_39434; add(t73087, Value(G.BAY3_4443)); }); less(t73088, add(b1_39433, Value(0.1)), 2); }); (void)(q2_39434 = ({ Value t73085 = q2_39434; add(t73085, Value(G.BAY3_4443)); })), (e_39435 = (e_39435 + 1.0))) {
{
if ((less(f4565(({ double t73089 = e_39435; (t73089 + (less(b0_39432, Value(0.0), 1) ? 40.0 : 0.0)); }), w_39422, i_39423), Value(0.3), 1) || (n3_39428 > 5.0))) {
continue;
}
Value k_39436 = element(({ const Value t73090[] = {kinds4_39426, f4565(({ double t73091 = (100.0 + e_39435); (t73091 + (n3_39428 * 7.0)); }), w_39422, i_39423)}; call(G.pick2_1608, undefined, t73090, uint32_t(2)); }), 0.0); Value paint4_39437 = ({ Value t73094 = get(land2_39425, NM(193), SITE(44683)); element(t73094, double(i32(({ Value t73093 = f4565(({ double t73092 = (200.0 + e_39435); (t73092 + (n3_39428 * 5.0)); }), w_39422, i_39423); (num(t73093) * num(lengthOf(get(land2_39425, NM(193), SITE(44684)), SITE(44685)))); })) | i32(0.0))); });
if (({ Value t73095 = add(k_39436, paint4_39437); equal(t73095, last4_39429); })) {
continue;
}
(void)(last4_39429 = add(k_39436, paint4_39437));
(n3_39428 = (n3_39428 + 1.0));
(void)({ const Value t73096 = l_39424; ({ const Value t73097[] = {made(SHAPE(701), {k_39436, TX(2), Value(1.0), ({ Value t73099 = ({ Value t73098 = get(i_39423, NM(103), SITE(44686)); add(t73098, q2_39434); }); add(t73099, Value((G.BAY3_4443 / 2.0))); }), Value(21.7), Value((less(f4565((300.0 + n3_39428), w_39422, i_39423), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_39437, TX(2610), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_39428))})}; invoke(t73096, NM(2), SITE(44687), t73097, uint32_t(1)); }); });
}
} }
}
return l_39424;
}
// shape9 137110
Value f4567(Value notes_39453, Value H7_39454) { Globals& G = *now_; if (missing(H7_39454)) H7_39454 = Value(object()); 
Value G22_39455 = get(H7_39454, NM(640), SITE(44717));
Value l_39456 = Value(array()); Value L5_39457 = ({ const Value t73126 = notes_39453; ({ const Value t73127[] = {Value(function(w4568, "", 1, {H7_39454}, 2))}; invoke(t73126, NM(70), SITE(44718), t73127, uint32_t(1)); }); });
for (Walk t73128(L5_39457); t73128.next();) { Value q2_39463 = t73128.now();
{
(void)({ const double t73135 = (truthy(G22_39455) ? ({ Value t73133 = ({ const Value t73129[] = {get(q2_39463, NM(321), SITE(44719))}; call(G22_39455, undefined, t73129, uint32_t(1)); }); Value t73134 = ({ const Value t73130[] = {Value((num(({ Value t73131 = get(q2_39463, NM(321), SITE(44720)); add(t73131, get(q2_39463, NM(322), SITE(44721))); })) / 2.0))}; call(G22_39455, undefined, t73130, uint32_t(1)); }); Jmax(Jmax(num(t73133), num(t73134)), num(({ const Value t73132[] = {get(q2_39463, NM(322), SITE(44722))}; call(G22_39455, undefined, t73132, uint32_t(1)); }))); }) : 0.0); set(q2_39463, NM(127), Value(t73135), SITE(44723)); t73135; });
(void)({ const Value t73146 = ({ const bool t73145 = !truthy(get(H7_39454, NM(97), SITE(44724))); !t73145 ? Value(t73145) : ({ const Value t73144 = ({ const Value t73138 = ({ const Value t73136[] = {get(q2_39463, NM(186), SITE(44725))}; call(G.green4_4503, undefined, t73136, uint32_t(1)); }); !truthy(t73138) ? t73138 : ({ const Value t73137 = get(q2_39463, NM(15), SITE(44726)); truthy(t73137) ? t73137 : Value(less(lengthOf(get(q2_39463, NM(124), SITE(44727)), SITE(44728)), Value(14.0), 1)); }); }); truthy(t73144) ? t73144 : ({ const Value t73143 = ({ const Value t73140 = ({ const Value t73139[] = {get(q2_39463, NM(186), SITE(44729))}; call(G.leafy__4504, undefined, t73139, uint32_t(1)); }); !truthy(t73140) ? t73140 : Value(less(get(q2_39463, NM(4), SITE(44730)), Value(14.0), 0)); }); !truthy(t73143) ? t73143 : ({ const bool t73142 = less(lengthOf(get(q2_39463, NM(124), SITE(44731)), SITE(44732)), Value(5.0), 1); t73142 ? Value(t73142) : ({ const Value t73141 = get(q2_39463, NM(15), SITE(44733)); !truthy(t73141) ? t73141 : Value(less(get(q2_39463, NM(368), SITE(44734)), Value(1.0), 1)); }); }); }); }); }); set(q2_39463, NM(1067), t73146, SITE(44735)); t73146; });
(void)({ const Value t73155 = ({ const Value t73154 = ({ const Value t73150 = ({ const Value t73148 = ({ const Value t73147[] = {get(q2_39463, NM(186), SITE(44736))}; call(G.green4_4503, undefined, t73147, uint32_t(1)); }); !truthy(t73148) ? t73148 : Value(less(get(q2_39463, NM(140), SITE(44737)), Value(1.2), 0)); }); !truthy(t73150) ? t73150 : Value(({ Value t73149 = get(q2_39463, NM(368), SITE(44738)); less(t73149, add(get(q2_39463, NM(127), SITE(44739)), Value(0.6)), 0); })); }); truthy(t73154) ? t73154 : Value(((((((({ Value t73151 = get(q2_39463, NM(4), SITE(44740)); less(t73151, Value((5.0 * num(get(q2_39463, NM(140), SITE(44741))))), 1); }) && ({ Value t73152 = get(q2_39463, NM(368), SITE(44742)); less(t73152, add(get(q2_39463, NM(127), SITE(44743)), Value(0.8)), 0); })) && less(get(q2_39463, NM(140), SITE(44744)), Value(5.0), 0)) && less(lengthOf(get(q2_39463, NM(124), SITE(44745)), SITE(44746)), Value(9.0), 0)) && less(get(q2_39463, NM(204), SITE(44747)), Value(0.97), 0)) && ({ Value t73153 = get(q2_39463, NM(369), SITE(44748)); less(t73153, add(get(q2_39463, NM(127), SITE(44749)), Value(5.0)), 0); })) && !truthy(get(H7_39454, NM(433), SITE(44750))))); }); set(q2_39463, NM(1391), t73155, SITE(44751)); t73155; });
Value t_39464 = ({ const Value t73156[] = {get(q2_39463, NM(124), SITE(44752)), ({ Value t73157 = get(q2_39463, NM(368), SITE(44753)); add(t73157, Value((num(get(q2_39463, NM(140), SITE(44754))) * 0.93))); })}; call(G.span5_4498, undefined, t73156, uint32_t(2)); }); Value b_39465 = ({ const Value t73158[] = {get(q2_39463, NM(124), SITE(44755)), ({ Value t73159 = get(q2_39463, NM(368), SITE(44756)); add(t73159, Value((num(get(q2_39463, NM(140), SITE(44757))) * 0.07))); })}; call(G.span5_4498, undefined, t73158, uint32_t(2)); });
(void)({ const double t73161 = (truthy(t_39464) ? ({ Value t73160 = element(t_39464, 1.0); (num(t73160) - num(element(t_39464, 0.0))); }) : 0.0); set(q2_39463, NM(13), Value(t73161), SITE(44758)); t73161; });
(void)({ const Value t73163 = (truthy(b_39465) ? Value(({ Value t73162 = element(b_39465, 1.0); (num(t73162) - num(element(b_39465, 0.0))); })) : get(q2_39463, NM(4), SITE(44759))); set(q2_39463, NM(433), t73163, SITE(44760)); t73163; });
(void)({ const double t73165 = (truthy(t_39464) ? ({ Value t73164 = element(t_39464, 0.0); (num(t73164) - num(get(q2_39463, NM(321), SITE(44761)))); }) : (num(get(q2_39463, NM(4), SITE(44762))) / 2.0)); set(q2_39463, NM(538), Value(t73165), SITE(44763)); t73165; });
(void)({ const double t73167 = (truthy(t_39464) ? ({ Value t73166 = get(q2_39463, NM(322), SITE(44764)); (num(t73166) - num(element(t_39464, 1.0))); }) : (num(get(q2_39463, NM(4), SITE(44765))) / 2.0)); set(q2_39463, NM(1864), Value(t73167), SITE(44766)); t73167; });
}
}

Value roofs_39459 = construct(global(NM(679), SITE(44767)), nullptr, uint32_t(0));
if (!truthy(get(H7_39454, NM(1865), SITE(44768)))) {
(void)({ const Value t73168 = L5_39457; ({ const Value t73169[] = {Value(function(w4570, "", 2, {notes_39453, L5_39457, roofs_39459}, 2))}; invoke(t73168, NM(21), SITE(44769), t73169, uint32_t(1)); }); });
}

for (Walk t73170(L5_39457); t73170.next();) { Value q2_39488 = t73170.now();
{
if (truthy(({ const Value t73172 = ({ const Value t73171 = get(q2_39488, NM(1866), SITE(44770)); truthy(t73171) ? t73171 : get(q2_39488, NM(1067), SITE(44771)); }); truthy(t73172) ? t73172 : get(q2_39488, NM(1391), SITE(44772)); }))) {
continue;
}
Value roof6_39489 = ({ const Value t73173 = roofs_39459; ({ const Value t73174[] = {q2_39488}; invoke(t73173, NM(75), SITE(44773), t73174, uint32_t(1)); }); }); double mid6_39490 = (num(({ Value t73175 = get(q2_39488, NM(321), SITE(44774)); add(t73175, get(q2_39488, NM(322), SITE(44775))); })) / 2.0); bool foot8_39491 = (({ Value t73178 = get(q2_39488, NM(368), SITE(44776)); less(t73178, ({ Value t73177 = get(q2_39488, NM(127), SITE(44777)); add(t73177, ({ const Value t73176 = get(H7_39454, NM(191), SITE(44778)); !t73176.none() ? t73176 : Value(1.35); })); }), 0); }) || ((((((({ Value t73179 = get(H7_39454, NM(191), SITE(44779)); equal(t73179, ({ 0.0; undefined; })); }) && ({ Value t73180 = get(q2_39488, NM(368), SITE(44780)); less(t73180, add(get(q2_39488, NM(127), SITE(44781)), Value(3.4)), 0); })) && less(get(q2_39488, NM(140), SITE(44782)), Value(4.0), 1)) && less(get(q2_39488, NM(4), SITE(44783)), Value(4.0), 1)) && !truthy(get(q2_39488, NM(1867), SITE(44784)))) && f4569(q2_39488)) && !truthy(({ const Value t73181 = l_39456; ({ const Value t73182[] = {Value(function(w4574, "", 1, {q2_39488}, 2))}; invoke(t73181, NM(73), SITE(44785), t73182, uint32_t(1)); }); }))));
if (truthy(get(q2_39488, NM(1867), SITE(44786)))) {
{
Value s2_39496 = ({ const Value t73183[] = {q2_39488, null, TX(2611)}; call(G.make4_4508, undefined, t73183, uint32_t(3)); });
(void)({ const bool t73184 = true; set(s2_39496, NM(136), Value(t73184), SITE(44787)); t73184; });
(void)({ const Value t73185 = l_39456; ({ const Value t73186[] = {s2_39496}; invoke(t73185, NM(2), SITE(44788), t73186, uint32_t(1)); }); });
continue;
}
}
Value on14_39492 = ({ const Value t73187 = l_39456; ({ const Value t73188[] = {Value(function(w4575, "", 1, {q2_39488, Value(mid6_39490)}, 2))}; invoke(t73187, NM(1868), SITE(44789), t73188, uint32_t(1)); }); });
if (truthy(({ const Value t73191 = on14_39492; !truthy(t73191) ? t73191 : Value(!truthy(({ const Value t73190 = ({ const Value t73189 = roof6_39489; !truthy(t73189) ? t73189 : Value(foot8_39491); }); !truthy(t73190) ? t73190 : Value(less(get(q2_39488, NM(4), SITE(44790)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_39488, NM(4), SITE(44791)), Value(0.25), 1) && less(get(q2_39488, NM(4), SITE(44792)), Value(4.0), 0)) && less(get(q2_39488, NM(140), SITE(44793)), Value(0.4), 1)) && less(get(q2_39488, NM(140), SITE(44794)), Value(3.4), 0)) && less(lengthOf(get(q2_39488, NM(124), SITE(44795)), SITE(44796)), Value(7.0), 0)) && ({ Value t73192 = get(q2_39488, NM(4), SITE(44797)); less(t73192, Value((num(get(on14_39492, NM(4), SITE(44798))) * 0.6)), 0); })) && less(({ const Value t73193[] = {get(q2_39488, NM(186), SITE(44799)), get(on14_39492, NM(186), SITE(44800))}; call(G.far5_4502, undefined, t73193, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_39488, NM(204), SITE(44801)), Value(0.8), 1)) && !({ Value t73194 = get(q2_39488, NM(368), SITE(44802)); less(t73194, add(get(on14_39492, NM(368), SITE(44803)), Value(0.35)), 0); }))) {
(void)({ const Value t73195 = get(on14_39492, NM(569), SITE(44804)); ({ const Value t73196[] = {q2_39488}; invoke(t73195, NM(2), SITE(44805), t73196, uint32_t(1)); }); });
}
if (((({ Value t73197 = get(q2_39488, NM(4), SITE(44806)); less(t73197, Value((0.8 * num(get(on14_39492, NM(4), SITE(44807))))), 1); }) && ({ Value t73198 = get(q2_39488, NM(140), SITE(44808)); less(t73198, Value((0.4 * num(get(on14_39492, NM(140), SITE(44809))))), 0); })) && less(get(q2_39488, NM(204), SITE(44810)), Value(0.9), 1))) {
(void)({ const Value t73200 = add(({ const Value t73199 = get(on14_39492, NM(1054), SITE(44811)); truthy(t73199) ? t73199 : Value(0.0); }), Value(1.0)); set(on14_39492, NM(1054), t73200, SITE(44812)); t73200; });
}
({ const Value t73201 = on14_39492; const Value t73203 = get(t73201, NM(1708), SITE(44813)); const double t73204 = (num(t73203) + 1.0); set(t73201, NM(1708), Value(t73204), SITE(44814)); t73204; });
continue;
}
}
if (((less(get(q2_39488, NM(204), SITE(44815)), Value(0.5), 0) && less(lengthOf(get(q2_39488, NM(124), SITE(44816)), SITE(44817)), Value(4.0), 1)) && less(get(q2_39488, NM(4), SITE(44818)), Value(2.0), 1))) {
{
Value s2_39498 = ({ const Value t73205 = l_39456; ({ const Value t73206[] = {Value(function(w4576, "", 1, {q2_39488}, 2))}; invoke(t73205, NM(1868), SITE(44819), t73206, uint32_t(1)); }); });
if (truthy(({ const Value t73207 = s2_39498; !truthy(t73207) ? t73207 : Value(!truthy(get(s2_39498, NM(1266), SITE(44820)))); }))) {
{
(void)({ const Value t73208 = q2_39488; set(s2_39498, NM(1266), t73208, SITE(44821)); t73208; });
continue;
}
}
}
}
if (foot8_39491) {
{
if (!f4569(q2_39488)) {
{
if ((((less(get(q2_39488, NM(4), SITE(44822)), Value(0.9), 1) && less(get(q2_39488, NM(4), SITE(44823)), Value(2.2), 0)) && less(get(q2_39488, NM(140), SITE(44824)), Value(5.0), 1)) && less(get(q2_39488, NM(204), SITE(44825)), Value(0.5), 1))) {
(void)({ const Value t73209 = l_39456; ({ const Value t73210[] = {({ const Value t73211[] = {q2_39488, null, TX(1987)}; call(G.make4_4508, undefined, t73211, uint32_t(3)); })}; invoke(t73209, NM(2), SITE(44826), t73210, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t73212 = l_39456; ({ const Value t73213[] = {({ const Value t73214[] = {q2_39488, roof6_39489, TX(500)}; call(G.make4_4508, undefined, t73214, uint32_t(3)); })}; invoke(t73212, NM(2), SITE(44827), t73213, uint32_t(1)); }); });
continue;
}
}
Value under13_39493 = ({ const Value t73215 = l_39456; ({ const Value t73216[] = {Value(function(w4577, "", 1, {q2_39488}, 2))}; invoke(t73215, NM(1868), SITE(44828), t73216, uint32_t(1)); }); });
const Value t73217 = listOf(f4573(mid6_39490, l_39456)); Value t_39494 = element(t73217, 0.0);
if (truthy(({ const Value t73222 = ({ const Value t73221 = ({ const Value t73218 = under13_39493; !truthy(t73218) ? t73218 : Value(less(get(q2_39488, NM(4), SITE(44829)), Value(0.35), 1)); }); !truthy(t73221) ? t73221 : Value((less(get(q2_39488, NM(140), SITE(44830)), Value(0.5), 1) || ((less(get(q2_39488, NM(140), SITE(44831)), Value(0.4999), 1) && ({ Value t73219 = get(H7_39454, NM(15), SITE(44832)); !equal(t73219, ({ 0.0; undefined; })); })) && ({ Value t73220 = get(under13_39493, NM(140), SITE(44833)); less(t73220, get(H7_39454, NM(15), SITE(44834)), 3); })))); }); !truthy(t73222) ? t73222 : Value(less(get(q2_39488, NM(204), SITE(44835)), Value(0.4), 1)); }))) {
{
if ((({ Value t73223 = get(q2_39488, NM(369), SITE(44836)); less(t73223, Value((num(t_39494) - 0.15)), 0); }) && !truthy(({ const Value t73228 = ({ const Value t73226 = ({ const Value t73225 = ({ const Value t73224 = get(under13_39493, NM(565), SITE(44837)); !truthy(t73224) ? t73224 : Value(less(get(q2_39488, NM(4), SITE(44838)), Value(0.8), 1)); }); !truthy(t73225) ? t73225 : Value(less(get(q2_39488, NM(4), SITE(44839)), Value(7.0), 0)); }); !truthy(t73226) ? t73226 : Value(less(get(q2_39488, NM(140), SITE(44840)), Value(0.7), 1)); }); !truthy(t73228) ? t73228 : Value(({ Value t73227 = get(q2_39488, NM(369), SITE(44841)); less(t73227, add(get(under13_39493, NM(369), SITE(44842)), Value(0.3)), 1); })); })))) {
{
({ const Value t73229 = under13_39493; const Value t73231 = get(t73229, NM(1708), SITE(44843)); const double t73232 = (num(t73231) + 1.0); set(t73229, NM(1708), Value(t73232), SITE(44844)); t73232; });
continue;
}
}
if (((((((((!truthy(get(under13_39493, NM(565), SITE(44845))) && equal(lengthOf(get(q2_39488, NM(124), SITE(44846)), SITE(44847)), Value(4.0))) && equal(lengthOf(get(under13_39493, NM(124), SITE(44848)), SITE(44849)), Value(4.0))) && less(get(q2_39488, NM(204), SITE(44850)), Value(0.97), 1)) && less(get(under13_39493, NM(204), SITE(44851)), Value(0.97), 1)) && less(({ const Value t73233[] = {Value(({ Value t73234 = get(q2_39488, NM(321), SITE(44852)); (num(t73234) - num(get(under13_39493, NM(321), SITE(44853)))); }))}; call(G.abs10_4496, undefined, t73233, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t73235[] = {Value(({ Value t73236 = get(q2_39488, NM(322), SITE(44854)); (num(t73236) - num(get(under13_39493, NM(322), SITE(44855)))); }))}; call(G.abs10_4496, undefined, t73235, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t73237[] = {Value(({ Value t73238 = get(q2_39488, NM(368), SITE(44856)); (num(t73238) - num(get(under13_39493, NM(369), SITE(44857)))); }))}; call(G.abs10_4496, undefined, t73237, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t73239[] = {get(q2_39488, NM(186), SITE(44858)), get(under13_39493, NM(186), SITE(44859))}; call(G.far5_4502, undefined, t73239, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t73240 = under13_39493; needObject(t73240); Value x02_39502 = get(t73240, NM(321), SITE(44860)); Value x12_39503 = get(t73240, NM(322), SITE(44861)); Value y02_39504 = get(t73240, NM(368), SITE(44862));
(void)({ const Value t73241 = listed({listed({x02_39502, y02_39504}), listed({x12_39503, y02_39504}), listed({x12_39503, get(q2_39488, NM(369), SITE(44863))}), listed({x02_39502, get(q2_39488, NM(369), SITE(44864))})}); set(under13_39493, NM(124), t73241, SITE(44865)); t73241; });
(void)({ const Value t73242 = get(q2_39488, NM(369), SITE(44866)); set(under13_39493, NM(369), t73242, SITE(44867)); t73242; });
(void)({ const double t73243 = (num(get(q2_39488, NM(369), SITE(44868))) - num(y02_39504)); set(under13_39493, NM(140), Value(t73243), SITE(44869)); t73243; });
(void)({ const double t73245 = ({ Value t73244 = get(under13_39493, NM(4), SITE(44870)); (num(t73244) * num(get(under13_39493, NM(140), SITE(44871)))); }); set(under13_39493, NM(846), Value(t73245), SITE(44872)); t73245; });
(void)({ const Value t73247 = add(({ const Value t73246 = get(under13_39493, NM(1054), SITE(44873)); truthy(t73246) ? t73246 : Value(0.0); }), Value(1.0)); set(under13_39493, NM(1054), t73247, SITE(44874)); t73247; });
if (truthy(roof6_39489)) {
(void)({ const Value t73248 = roof6_39489; set(under13_39493, NM(565), t73248, SITE(44875)); t73248; });
}
continue;
}
}
Value s2_39501 = ({ const Value t73249[] = {q2_39488, roof6_39489, TX(2612)}; call(G.make4_4508, undefined, t73249, uint32_t(3)); });
(void)({ const Value t73250 = under13_39493; set(s2_39501, NM(176), t73250, SITE(44876)); t73250; });
(void)({ const Value t73251 = l_39456; ({ const Value t73252[] = {s2_39501}; invoke(t73251, NM(2), SITE(44877), t73252, uint32_t(1)); }); });
continue;
}
}
{
Value s2_39505 = ({ const bool t73255 = (((!truthy(under13_39493) && equal(lengthOf(get(q2_39488, NM(124), SITE(44878)), SITE(44879)), Value(4.0))) && less(get(q2_39488, NM(140), SITE(44880)), Value(2.0), 1)) && less(get(q2_39488, NM(4), SITE(44881)), Value(4.0), 1)); !t73255 ? Value(t73255) : ({ const Value t73253 = l_39456; ({ const Value t73254[] = {Value(function(w4578, "", 1, {q2_39488}, 2))}; invoke(t73253, NM(1868), SITE(44882), t73254, uint32_t(1)); }); }); });
if (truthy(s2_39505)) {
{
(void)({ const Value t73256 = listed({listed({get(q2_39488, NM(321), SITE(44883)), get(s2_39505, NM(369), SITE(44884))}), listed({get(q2_39488, NM(322), SITE(44885)), get(s2_39505, NM(369), SITE(44886))}), listed({get(q2_39488, NM(322), SITE(44887)), get(q2_39488, NM(369), SITE(44888))}), listed({get(q2_39488, NM(321), SITE(44889)), get(q2_39488, NM(369), SITE(44890))})}); set(q2_39488, NM(124), t73256, SITE(44891)); t73256; });
(void)({ const Value t73257 = get(s2_39505, NM(369), SITE(44892)); set(q2_39488, NM(368), t73257, SITE(44893)); t73257; });
(void)({ const double t73259 = ({ Value t73258 = get(q2_39488, NM(369), SITE(44894)); (num(t73258) - num(get(q2_39488, NM(368), SITE(44895)))); }); set(q2_39488, NM(140), Value(t73259), SITE(44896)); t73259; });
Value e_39507 = ({ const Value t73260[] = {q2_39488, null, TX(2612)}; call(G.make4_4508, undefined, t73260, uint32_t(3)); });
(void)({ const Value t73261 = s2_39505; set(e_39507, NM(176), t73261, SITE(44897)); t73261; });
(void)({ const Value t73262 = l_39456; ({ const Value t73263[] = {e_39507}; invoke(t73262, NM(2), SITE(44898), t73263, uint32_t(1)); }); });
continue;
}
}
}
if (((((less(get(q2_39488, NM(140), SITE(44899)), Value(2.6), 1) && less(get(q2_39488, NM(4), SITE(44900)), Value(2.4), 1)) && ({ Value t73264 = get(q2_39488, NM(4), SITE(44901)); less(t73264, Value((1.45 * num(get(q2_39488, NM(140), SITE(44902))))), 0); })) && less(get(q2_39488, NM(204), SITE(44903)), Value(0.55), 1)) && !truthy(get(H7_39454, NM(136), SITE(44904))))) {
{
(void)({ const Value t73265 = l_39456; ({ const Value t73266[] = {({ const Value t73267[] = {q2_39488, roof6_39489, TX(2299)}; call(G.make4_4508, undefined, t73267, uint32_t(3)); })}; invoke(t73265, NM(2), SITE(44905), t73266, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t73271 = ((less(get(q2_39488, NM(4), SITE(44906)), Value(1.4), 1) && ({ Value t73268 = get(q2_39488, NM(140), SITE(44907)); less(t73268, Value((truthy(get(H7_39454, NM(136), SITE(44908))) ? 0.3 : 0.8)), 1); })) && ({ Value t73269 = get(q2_39488, NM(204), SITE(44909)); less(t73269, Value((truthy(get(H7_39454, NM(136), SITE(44910))) ? 0.3 : 0.6)), 1); })); !t73271 ? Value(t73271) : ({ const Value t73270 = get(H7_39454, NM(136), SITE(44911)); truthy(t73270) ? t73270 : Value(!truthy(get(q2_39488, NM(15), SITE(44912)))); }); }))) {
{
Value s2_39508 = ({ const Value t73272[] = {q2_39488, null, TX(2611)}; call(G.make4_4508, undefined, t73272, uint32_t(3)); });
(void)({ const bool t73273 = true; set(s2_39508, NM(136), Value(t73273), SITE(44913)); t73273; });
(void)({ const Value t73274 = l_39456; ({ const Value t73275[] = {s2_39508}; invoke(t73274, NM(2), SITE(44914), t73275, uint32_t(1)); }); });
}
}
}
}
if (({ Value t73277 = lengthOf(l_39456, SITE(44915)); less(t73277, ({ const Value t73276 = get(H7_39454, NM(3), SITE(44916)); truthy(t73276) ? t73276 : Value(64.0); }), 1); })) {
{
Value base11_39509 = ({ const Value t73278[] = {({ const Value t73279 = l_39456; ({ const Value t73280[] = {Value(function(w4579, "", 1, {}, 2))}; invoke(t73279, NM(16), SITE(44917), t73280, uint32_t(1)); }); })}; construct(global(NM(306), SITE(44918)), t73278, uint32_t(1)); }); Value k_39510 = ({ const Value t73285 = ({ const Value t73283 = ({ const Value t73281 = l_39456; ({ const Value t73282[] = {Value(function(w4580, "", 1, {base11_39509}, 2))}; invoke(t73281, NM(70), SITE(44919), t73282, uint32_t(1)); }); }); ({ const Value t73284[] = {Value(function(w4581, "", 2, {}, 2))}; invoke(t73283, NM(78), SITE(44920), t73284, uint32_t(1)); }); }); ({ const Value t73286[] = {Value(0.0), Value(({ Value t73288 = lengthOf(l_39456, SITE(44921)); (num(t73288) - num(({ const Value t73287 = get(H7_39454, NM(3), SITE(44922)); truthy(t73287) ? t73287 : Value(64.0); }))); }))}; invoke(t73285, NM(74), SITE(44923), t73286, uint32_t(2)); }); });
Value out10_39511 = ({ const Value t73289[] = {k_39510}; construct(global(NM(306), SITE(44924)), t73289, uint32_t(1)); });
{ Value i_39516 = lengthOf(l_39456, SITE(44925));
for (; truthy(({ const double t73291 = num(i_39516); i_39516 = Value((t73291 - 1.0)); t73291; })); ) {
if (truthy(({ const Value t73292 = out10_39511; ({ const Value t73293[] = {element(l_39456, i_39516)}; invoke(t73292, NM(84), SITE(44926), t73293, uint32_t(1)); }); }))) {
(void)({ const Value t73294 = l_39456; ({ const Value t73295[] = {i_39516, Value(1.0)}; invoke(t73294, NM(526), SITE(44927), t73295, uint32_t(2)); }); });
}
} }
}
}
if (truthy(get(H7_39454, NM(424), SITE(44928)))) {
{
for (Walk t73296(l_39456); t73296.next();) { Value s2_39517 = t73296.now();
if ((equal(get(s2_39517, NM(1869), SITE(44929)), TX(500)) && less(get(s2_39517, NM(368), SITE(44930)), Value(0.5), 1))) {
{
Value q2_39518 = ({ const Value t73297 = l_39456; ({ const Value t73298[] = {Value(function(w4582, "", 1, {s2_39517}, 2))}; invoke(t73297, NM(208), SITE(44931), t73298, uint32_t(1)); }); });
if (truthy(q2_39518)) {
{
(void)({ const Value t73299 = TX(2612); set(s2_39517, NM(1869), t73299, SITE(44932)); t73299; });
(void)({ const Value t73300 = q2_39518; set(s2_39517, NM(176), t73300, SITE(44933)); t73300; });
}
}
}
}
}
}
}
for (Walk t73301(l_39456); t73301.next();) { Value s2_39520 = t73301.now();
{
(void)f4583(s2_39520, H7_39454);
(void)({ const Value t73302 = get(H7_39454, NM(424), SITE(44934)); set(s2_39520, NM(424), t73302, SITE(44935)); t73302; });
}
}
if (!truthy(get(H7_39454, NM(1074), SITE(44936)))) {
{ Value i_39521 = lengthOf(l_39456, SITE(44937));
for (; truthy(({ const double t73304 = num(i_39521); i_39521 = Value((t73304 - 1.0)); t73304; })); ) {
{
Value s2_39522 = element(l_39456, i_39521); Value u_39523 = get(s2_39522, NM(176), SITE(44938));
if (truthy(({ const Value t73310 = ({ const Value t73309 = ({ const Value t73307 = ({ const Value t73305 = u_39523; !truthy(t73305) ? t73305 : Value(!truthy(get(u_39523, NM(565), SITE(44939)))); }); !truthy(t73307) ? t73307 : Value(({ Value t73306 = get(s2_39522, NM(1074), SITE(44940)); less(t73306, get(u_39523, NM(1074), SITE(44941)), 1); })); }); !truthy(t73309) ? t73309 : Value(({ Value t73308 = get(s2_39522, NM(4), SITE(44942)); less(t73308, Value((0.82 * num(get(u_39523, NM(4), SITE(44943))))), 1); })); }); !truthy(t73310) ? t73310 : Value(equal(get(u_39523, NM(83), SITE(44944)), TX(2613))); }))) {
(void)({ const Value t73311 = get(s2_39522, NM(1074), SITE(44945)); set(u_39523, NM(1074), t73311, SITE(44946)); t73311; });
}
}
} }
}
for (Walk t73312(l_39456); t73312.next();) { Value s2_39524 = t73312.now();
if (equal(get(s2_39524, NM(1869), SITE(44947)), TX(2612))) {
(void)f4595(s2_39524);
}
}
(void)f4596(l_39456);
if (truthy(get(H7_39454, NM(1870), SITE(44948)))) {
{
for (Walk t73313(l_39456); t73313.next();) { Value s2_39525 = t73313.now();
if (equal(get(s2_39525, NM(1869), SITE(44949)), TX(1987))) {
{
(void)({ const Value t73315 = ({ const Value t73314[] = {get(s2_39525, NM(129), SITE(44950)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t73314, uint32_t(3)); }); set(s2_39525, NM(129), t73315, SITE(44951)); t73315; });
(void)({ const double t73317 = ({ Value t73316 = get(H7_39454, NM(1870), SITE(44952)); (num(t73316) - num(get(s2_39525, NM(129), SITE(44953)))); }); set(s2_39525, NM(1074), Value(t73317), SITE(44954)); t73317; });
}
}
}
}
}
for (Walk t73318(({ const Value t73319 = l_39456; invoke(t73319, NM(74), SITE(44955), nullptr, uint32_t(0)); })); t73318.next();) { Value s2_39526 = t73318.now();
{
Value a2_39527 = f4584(s2_39526);
if (truthy(a2_39527)) {
(void)({ const Value t73320 = l_39456; ({ const Value t73321[] = {a2_39527}; invoke(t73320, NM(2), SITE(44956), t73321, uint32_t(1)); }); });
}
}
}
(void)f4585(l_39456);
Value f3_39461 = made(SHAPE(702), {l_39456, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t73322(l_39456); t73322.next();) { Value s2_39528 = t73322.now();
{
(void)({ const double t73324 = ({ Value t73323 = get(f3_39461, NM(321), SITE(44957)); Jmin(num(t73323), num(get(s2_39528, NM(321), SITE(44958)))); }); set(f3_39461, NM(321), Value(t73324), SITE(44959)); t73324; });
(void)({ const double t73326 = ({ Value t73325 = get(f3_39461, NM(322), SITE(44960)); Jmax(num(t73325), num(get(s2_39528, NM(322), SITE(44961)))); }); set(f3_39461, NM(322), Value(t73326), SITE(44962)); t73326; });
(void)({ const double t73328 = ({ Value t73327 = get(f3_39461, NM(1871), SITE(44963)); Jmin(num(t73327), num(get(s2_39528, NM(129), SITE(44964)))); }); set(f3_39461, NM(1871), Value(t73328), SITE(44965)); t73328; });
(void)({ const double t73331 = ({ Value t73330 = get(f3_39461, NM(1872), SITE(44966)); Jmax(num(t73330), num(({ Value t73329 = get(s2_39528, NM(129), SITE(44967)); add(t73329, get(s2_39528, NM(1074), SITE(44968))); }))); }); set(f3_39461, NM(1872), Value(t73331), SITE(44969)); t73331; });
}
}
return f3_39461;
}
// go4 137491
Value f4599(Value s2_39607) { 
if (truthy(get(s2_39607, NM(1877), SITE(45523)))) {
return get(s2_39607, NM(1877), SITE(45524));
}
Value u_39608 = get(s2_39607, NM(176), SITE(45525)); Value d_39609 = (truthy(u_39608) ? (equal(get(u_39608, NM(1869), SITE(45527)), TX(2612)) ? f4599(u_39608) : get(u_39608, NM(129), SITE(45526))) : Value(0.0));
(void)({ const Value t73740 = ({ const Value t73739 = d_39609; truthy(t73739) ? t73739 : Value(1e-9); }); set(s2_39607, NM(1877), t73740, SITE(45528)); t73740; });
(void)({ const Value t73741 = s2_39607; const Value t73743 = get(t73741, NM(129), SITE(45529)); const Value t73744 = add(t73743, d_39609); set(t73741, NM(129), t73744, SITE(45530)); t73744; });
return get(s2_39607, NM(1877), SITE(45531));
}
// round14 137712
Value w4640(const Call& c) { Globals& G = *now_; (void)c;   Box* B14_39690 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39691 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_39659 = c.fn->held_()[2]; const Value U2_39668 = c.fn->held_()[3]; const Value card5_39657 = c.fn->held_()[4]; const Value V5_39660 = c.fn->held_()[5]; Box* at19_39684 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W9_39666 = num(c.fn->held_()[7]); const double T6_39667 = num(c.fn->held_()[8]); Box* ex_39685 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_39686 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_39796 = c[0]; Value q2_39797 = c[1]; Value tube8_39798 = c[2]; 
double xs_39799 = (num(({ Value t74112 = get(q2_39797, NM(321), SITE(45816)); add(t74112, get(q2_39797, NM(322), SITE(45817))); })) / 2.0); Value z_39800 = add(B14_39690->v, Value((num(D11_39691->v) / 2.0))); double N8_39801 = (less(get(q2_39797, NM(4), SITE(45819)), Value(2.5), 0) ? 8.0 : (less(get(q2_39797, NM(4), SITE(45818)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_39802 = (truthy(get(q2_39797, NM(15), SITE(45821))) ? (less(get(q2_39797, NM(4), SITE(45820)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_39803 = ({ const Value t74124 = ({ const Value t74122 = ({ Arr* t74113 = array(1); spread(t74113, ({ const Value t74114[] = {({ const Value t74120 = ({ Arr* t74115 = array(2); spread(t74115, ({ const Value t74116 = p_39796; ({ const Value t74117[] = {Value(function(w4641, "", 1, {}, 2))}; invoke(t74116, NM(16), SITE(45822), t74117, uint32_t(1)); }); })); spread(t74115, ({ const Value t74118 = global(NM(122), SITE(45823)); ({ const Value t74119[] = {made(SHAPE(6), {Value((nl_39802 + 1.0))}), Value(function(w4642, "", 2, {q2_39797, Value(nl_39802)}, 2))}; invoke(t74118, NM(123), SITE(45824), t74119, uint32_t(2)); }); })); Value{t74115}; }); ({ const Value t74121[] = {Value(function(w4643, "", 1, {}, 2))}; invoke(t74120, NM(16), SITE(45825), t74121, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45826)), t74114, uint32_t(1)); })); Value{t74113}; }); ({ const Value t74123[] = {Value(function(w4644, "", 2, {}, 2))}; invoke(t74122, NM(78), SITE(45827), t74123, uint32_t(1)); }); }); ({ const Value t74125[] = {Value(function(w4645, "", 3, {q2_39797}, 2))}; invoke(t74124, NM(70), SITE(45828), t74125, uint32_t(1)); }); }); Value lv_39805 = ({ const Value t74126 = ys_39803; ({ const Value t74127[] = {Value(function(w4647, "", 1, {p_39796, q2_39797}, 2))}; invoke(t74126, NM(16), SITE(45829), t74127, uint32_t(1)); }); });
Value c2_39806 = ({ const Value t74131 = get(q2_39797, NM(186), SITE(45830)); truthy(t74131) ? t74131 : ({ const Value t74128 = tone3_39659; ({ const Value t74129[] = {Value((xs_39799 - (0.1 * num(get(q2_39797, NM(4), SITE(45831)))))), ({ Value t74130 = get(q2_39797, NM(368), SITE(45832)); add(t74130, Value((0.4 * num(get(q2_39797, NM(140), SITE(45833)))))); })}; invoke(t74128, NM(1128), SITE(45834), t74129, uint32_t(2)); }); }); });

{ double k_39830 = 0.0;
for (; ({ double t74133 = (k_39830 + 1.0); less(Value(t74133), lengthOf(lv_39805, SITE(45835)), 0); }); (k_39830 = (k_39830 + 1.0))) {
{
const Value t74134 = listOf(element(lv_39805, k_39830)); Value ya_39831 = element(t74134, 0.0); Value a2_39832 = element(t74134, 1.0); const Value t74135 = listOf(element(lv_39805, (k_39830 + 1.0))); Value yb_39833 = element(t74135, 0.0); Value b_39834 = element(t74135, 1.0); double sl_39835 = ({ double t74136 = (num(a2_39832) - num(b_39834)); (t74136 / Jmax(0.05, (num(yb_39833) - num(ya_39831)))); });
{ double e_39836 = 0.0;
for (; (e_39836 < N8_39801); (e_39836 = (e_39836 + 1.0))) {
{
double t0_39837 = ((e_39836 / N8_39801) * 6.2832); double t1_39838 = (((e_39836 + 1.0) / N8_39801) * 6.2832); Value l_39840 = listed({listed({Value(t0_39837), a2_39832, ya_39831}), listed({Value(t1_39838), a2_39832, ya_39831}), listed({Value(t1_39838), b_39834, yb_39833}), listed({Value(t0_39837), a2_39832, ya_39831}), listed({Value(t1_39838), b_39834, yb_39833}), listed({Value(t0_39837), b_39834, yb_39833})});
for (Walk t74138(l_39840); t74138.next();) { const Value t74139 = listOf(t74138.now()); Value t_39842 = element(t74139, 0.0); Value w2_39843 = element(t74139, 1.0); Value y2_39844 = element(t74139, 2.0);
{
Value q3_39845 = f4648(t_39842, Jmin(num(get(card5_39657, NM(369), SITE(45836))), num(y2_39844)), w2_39843, U2_39668, xs_39799, tube8_39798, card5_39657, W9_39666, T6_39667);
(void)({ const Value t74140 = V5_39660; ({ const Value t74141[] = {({ Arr* t74142 = array(1); spread(t74142, f4649(t_39842, w2_39843, y2_39844, xs_39799, z_39800)); const Value t74142r = call(at19_39684->v, undefined, t74142->a, uint32_t(t74142->n)); keep(t74142); t74142r; }), q3_39845, c2_39806, Value(((less(element(q3_39845, 0.0), Value(0.0), 0) || less(element(q3_39845, 0.0), Value(1.0), 1)) ? G.PLAIN6_4526 : G.SKIN7_4523)), f4650(t_39842, sl_39835, ex_39685, eb_39686)}; invoke(t74140, NM(716), SITE(45837), t74141, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t74143 = listOf(element(lv_39805, (num(lengthOf(lv_39805, SITE(45838))) - 1.0))); Value y_39809 = element(t74143, 0.0); Value w_39810 = element(t74143, 1.0);
if (less(w_39810, Value(0.25), 1)) {
{ double e_39846 = 0.0;
for (; (e_39846 < N8_39801); (e_39846 = (e_39846 + 1.0))) {
(void)({ Value t74147 = listed({listed({Value(xs_39799), y_39809, z_39800}), f4649(Value(((e_39846 / N8_39801) * 6.2832)), w_39810, y_39809, xs_39799, z_39800), f4649(Value((((e_39846 + 1.0) / N8_39801) * 6.2832)), w_39810, y_39809, xs_39799, z_39800)}); double t74148 = G.PLAIN6_4526; Value t74149 = ({ const Value t74146 = get(tone3_39659, NM(561), SITE(45839)); truthy(t74146) ? t74146 : ({ const Value t74145[] = {c2_39806, Value(0.85)}; call(G.dark4_4529, undefined, t74145, uint32_t(2)); }); }); f4654(t74147, t74148, t74149, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39660, at19_39684); });
} }
}
return undefined;
}
// wall6 137818
Value f4664(Value q2_39930, Value x_39931, Value sx_39932, Value side8_39693, Value mute_39907, Box* blind_39911, Box* D11_39691, Box* ex_39685, Box* eb_39686, bool tall2_39902, Box* B14_39690, Value s2_39678, Value U2_39668, Value c0_39662, Value c1_39663, Value win3_39903, Value nc_39906, Value y02_39904, Value dy_39905, Value V5_39660, Box* at19_39684, Value f3_39656, Value tone3_39659, Value card5_39657, double W9_39666, double T6_39667) { Globals& G = *now_; 
Value n3_39933 = f4651(sx_39932, 0.0, 0.0, ex_39685, eb_39686); Value col2_39934 = side8_39693;
if (truthy(lengthOf(mute_39907, SITE(45894)))) {
{
Value rest5_39935 = q2_39930;
for (Walk t74218(mute_39907); t74218.next();) { const Value t74219 = listOf(t74218.now()); Value a2_39936 = element(t74219, 0.0); Value b_39937 = element(t74219, 1.0);
{
if (!truthy(rest5_39935)) {
return undefined;
}
Value low9_39938 = f4663(rest5_39935, a2_39936, (-1.0)); Value mid6_39939 = f4663(rest5_39935, a2_39936, 1.0); Value high4_39940 = ({ const Value t74220 = mid6_39939; !truthy(t74220) ? t74220 : f4663(mid6_39939, b_39937, 1.0); }); Value bare6_39941 = ({ const Value t74221 = mid6_39939; !truthy(t74221) ? t74221 : f4663(mid6_39939, b_39937, (-1.0)); });
if (truthy(low9_39938)) {
(void)f4668(low9_39938, x_39931, sx_39932, n3_39933, col2_39934, tall2_39902, B14_39690, s2_39678, U2_39668, c0_39662, c1_39663, D11_39691, win3_39903, nc_39906, y02_39904, dy_39905, V5_39660, at19_39684, card5_39657, W9_39666, T6_39667);
}
if (truthy(bare6_39941)) {
(void)f4654(bare6_39941, G.PLAIN6_4526, col2_39934, n3_39933, undefined, undefined, V5_39660, at19_39684);
}
(void)(rest5_39935 = high4_39940);
}
}
if (truthy(rest5_39935)) {
(void)f4668(rest5_39935, x_39931, sx_39932, n3_39933, col2_39934, tall2_39902, B14_39690, s2_39678, U2_39668, c0_39662, c1_39663, D11_39691, win3_39903, nc_39906, y02_39904, dy_39905, V5_39660, at19_39684, card5_39657, W9_39666, T6_39667);
}
}
} else {
(void)f4668(q2_39930, x_39931, sx_39932, n3_39933, col2_39934, tall2_39902, B14_39690, s2_39678, U2_39668, c0_39662, c1_39663, D11_39691, win3_39903, nc_39906, y02_39904, dy_39905, V5_39660, at19_39684, card5_39657, W9_39666, T6_39667);
}
if (truthy(({ const Value t74232 = blind_39911->v; !truthy(t74232) ? t74232 : Value(({ double t74231 = ({ Value t74230 = ({ const Value t74222 = global(NM(14), SITE(45895)); ({ Arr* t74223 = array(1); spread(t74223, ({ const Value t74224 = q2_39930; ({ const Value t74225[] = {Value(function(w4665, "", 1, {}, 2))}; invoke(t74224, NM(16), SITE(45896), t74225, uint32_t(1)); }); })); const Value t74223r = invoke(t74222, NM(130), SITE(45897), t74223->a, uint32_t(t74223->n)); keep(t74223); t74223r; }); }); (num(t74230) - num(({ const Value t74226 = global(NM(14), SITE(45898)); ({ Arr* t74227 = array(1); spread(t74227, ({ const Value t74228 = q2_39930; ({ const Value t74229[] = {Value(function(w4666, "", 1, {}, 2))}; invoke(t74228, NM(16), SITE(45899), t74229, uint32_t(1)); }); })); const Value t74227r = invoke(t74226, NM(134), SITE(45900), t74227->a, uint32_t(t74227->n)); keep(t74227); t74227r; }); }))); }); (t74231 > (num(D11_39691->v) - 0.1)); })); }))) {
(void)f4673(x_39931, sx_39932, n3_39933, side8_39693, num(({ const Value t74233 = global(NM(14), SITE(45901)); ({ Arr* t74234 = array(1); spread(t74234, ({ const Value t74235 = q2_39930; ({ const Value t74236[] = {Value(function(w4667, "", 1, {}, 2))}; invoke(t74235, NM(16), SITE(45902), t74236, uint32_t(1)); }); })); const Value t74234r = invoke(t74233, NM(130), SITE(45903), t74234->a, uint32_t(t74234->n)); keep(t74234); t74234r; }); })), s2_39678, f3_39656, B14_39690, D11_39691, tone3_39659, V5_39660, at19_39684);
}
return undefined;
}
Value w4664(const Call& c) { (void)c; const Value side8_39693 = c.fn->held_()[0]; const Value mute_39907 = c.fn->held_()[1]; Box* blind_39911 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* D11_39691 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* ex_39685 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* eb_39686 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool tall2_39902 = truthy(c.fn->held_()[6]); Box* B14_39690 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value s2_39678 = c.fn->held_()[8]; const Value U2_39668 = c.fn->held_()[9]; const Value c0_39662 = c.fn->held_()[10]; const Value c1_39663 = c.fn->held_()[11]; const Value win3_39903 = c.fn->held_()[12]; const Value nc_39906 = c.fn->held_()[13]; const Value y02_39904 = c.fn->held_()[14]; const Value dy_39905 = c.fn->held_()[15]; const Value V5_39660 = c.fn->held_()[16]; Box* at19_39684 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value f3_39656 = c.fn->held_()[18]; const Value tone3_39659 = c.fn->held_()[19]; const Value card5_39657 = c.fn->held_()[20]; const double W9_39666 = num(c.fn->held_()[21]); const double T6_39667 = num(c.fn->held_()[22]); return Value(f4664(c[0], c[1], c[2], side8_39693, mute_39907, blind_39911, D11_39691, ex_39685, eb_39686, tall2_39902, B14_39690, s2_39678, U2_39668, c0_39662, c1_39663, win3_39903, nc_39906, y02_39904, dy_39905, V5_39660, at19_39684, f3_39656, tone3_39659, card5_39657, W9_39666, T6_39667)); }
// function 137936
Value w4692(const Call& c) { (void)c;     Value m3_40068 = c[0]; 
return made(SHAPE(705), {m3_40068, f4689(get(m3_40068, NM(117), SITE(46053))), get(m3_40068, NM(433), SITE(46054))});
}
// at 138347
Value w4749(const Call& c) { (void)c;   const Value at19_40382 = c.fn->held_()[0]; const Value y02_40416 = c.fn->held_()[1]; const Value out10_40372 = c.fn->held_()[2]; const Value off3_40374 = c.fn->held_()[3]; const Value sg_40378 = c.fn->held_()[4]; const Value cols3_40380 = c.fn->held_()[5]; const Value sc_40370 = c.fn->held_()[6]; const Value M7_40379 = c.fn->held_()[7];  Value x_40419 = c[0]; Value y_40420 = c[1]; Value b_40421 = c[2]; 
Value q2_40422 = f4743(x_40419, b_40421, off3_40374, sg_40378, cols3_40380, sc_40370, M7_40379, out10_40372);
return listed({element(q2_40422, 0.0), add(Value((num(y02_40416) - num(get(out10_40372, NM(8), SITE(46469))))), y_40420), element(q2_40422, 1.0)});
}
// at19 138621
double f4780(Value p2_40622, Value X_40612, Value W9_40614) { Globals& G = *now_; 
double e_40623 = (1.0 / 1.24); double v_40624 = (less(p2_40622, Value(0.0), 2) ? (e_40623 * (1.0 - std::sqrt(num(({ const Value t75255[] = {Value(((-num(p2_40622)) / 12.0))}; call(G.clamp12_4540, undefined, t75255, uint32_t(1)); }))))) : (e_40623 + ((1.0 - e_40623) * num(({ const Value t75256[] = {Value(std::sqrt((num(p2_40622) / 1.2)))}; call(G.clamp12_4540, undefined, t75256, uint32_t(1)); })))));
return ({ double t75257 = (num(X_40612) - num(W9_40614)); (t75257 + (v_40624 * num(W9_40614))); });
}
// at19 139563
Value f4848(Value X_40999, Value o_41000, Value h4_41001, Value out10_40879, Value cache2_40884, Value sc_40877, Value S03_40881) { 
Value p_41002 = f4847(X_40999, cache2_40884, sc_40877, S03_40881, out10_40879);
return listed({({ Value t76281 = get(p_41002, NM(7), SITE(47353)); add(t76281, Value((num(get(p_41002, NM(186), SITE(47354))) * num(o_41000)))); }), add(Value(({ Value t76282 = get(p_41002, NM(542), SITE(47355)); (num(t76282) - num(get(out10_40879, NM(8), SITE(47356)))); })), h4_41001), ({ Value t76283 = get(p_41002, NM(493), SITE(47357)); add(t76283, Value((num(get(p_41002, NM(126), SITE(47358))) * num(o_41000)))); })});
}
// clocks 139963
Value f4876(Value A3_41250, Value st6_41251) { Globals& G = *now_; 
Value m3_41252 = get(get(A3_41250, NM(4), SITE(47567)), NM(482), SITE(47568)); Value s2_41253 = ({ Value t76566 = get(m3_41252, NM(103), SITE(47569)); add(t76566, get(G.TOWER3_4398, NM(477), SITE(47570))); });
if ((((!truthy(get(({ const Value t76567[] = {get(A3_41250, NM(4), SITE(47571))}; call(G.siteOf_4402, undefined, t76567, uint32_t(1)); }), NM(1850), SITE(47572))) || ({ Value t76568 = get(st6_41251, NM(174), SITE(47573)); equal(t76568, ({ 0.0; undefined; })); })) || ((num(s2_41253) - num(get(st6_41251, NM(103), SITE(47574)))) > 420.0)) || ({ Value t76569 = add(s2_41253, Value(8.0)); less(t76569, get(st6_41251, NM(103), SITE(47575)), 0); }))) {
return undefined;
}
Value H7_41254 = ({ const Value t76571 = A3_41250; Value t76570 = get(t76571, NM(1921), SITE(47576)); if (!truthy(t76570)) { t76570 = ({ const Value t76572[] = {Value(8.0)}; construct(G.Heap_4714, t76572, uint32_t(1)); }); set(t76571, NM(1921), t76570, SITE(47577)); } t76570; }); Value e_41255 = get(A3_41250, NM(287), SITE(47578)); double o0_41256 = ({ double t76573 = (G.EL2_4600 - 0.15); (t76573 - num(get(G.TOWER3_4398, NM(550), SITE(47579)))); });
(void)({ const double t76574 = 0.0; set(H7_41254, NM(126), Value(t76574), SITE(47580)); t76574; });
(void)({ const Value t76576 = ({ const Value t76575[] = {get(st6_41251, NM(174), SITE(47581))}; call(G.hands_4399, undefined, t76575, uint32_t(1)); }); ({ const Value t76577[] = {Value(function(w4878, "", 2, {H7_41254, Value(o0_41256), A3_41250, m3_41252, e_41255}, 2))}; invoke(t76576, NM(21), SITE(47582), t76577, uint32_t(1)); }); });
(void)({ const Value t76578 = get(A3_41250, NM(522), SITE(47583)); ({ const Value t76579[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76578, NM(76), SITE(47584), t76579, uint32_t(2)); }); });
(void)({ const Value t76580 = get(A3_41250, NM(522), SITE(47585)); ({ const Value t76581[] = {TX(1968), get(H7_41254, NM(116), SITE(47586)), Value((num(get(H7_41254, NM(126), SITE(47587))) * 7.0))}; invoke(t76580, NM(1015), SITE(47588), t76581, uint32_t(3)); }); });
return undefined;
}
Value w4876(const Call& c) { (void)c;  return Value(f4876(c[0], c[1])); }
// arches2 140417
Value f4933(Value sc_41640, Value L5_41641, Value at19_41642, Value out10_41643, Value q2_41644, Value V5_41645) { Globals& G = *now_; 
Value w_41646 = get(sc_41640, NM(4), SITE(47993)); double G22_41647 = 9.0; Value H7_41648 = get(G.METRO_1106, NM(227), SITE(47994)); Value S03_41649 = get(out10_41643, NM(103), SITE(47995)); Value S110_41650 = add(S03_41649, get(out10_41643, NM(85), SITE(47996))); Value list5_41651 = get(out10_41643, NM(100), SITE(47997)); double i0_41652 = std::ceil(((num(get(q2_41644, NM(60), SITE(47998))) / G22_41647) - 0.5)); double i1_41653 = (std::floor(((num(get(q2_41644, NM(129), SITE(47999))) / G22_41647) - 0.5)) + 1.0); Value F6_41655 = Value(function(w4935, "F6", 1, {}, 2)); Value B14_41656 = Value(function(w4936, "B14", 1, {F6_41655}, 2));

double x02_41658 = Jmax(num(S03_41649), (i0_41652 * G22_41647)); double x12_41659 = Jmin(num(S110_41650), (i1_41653 * G22_41647));
if (((x12_41659 - x02_41658) < 0.5)) {
return undefined;
}
Value P15_41660 = ({ const Value t77162[] = {sc_41640, out10_41643, Value(x02_41658), Value(x12_41659)}; call(G.cuts_4669, undefined, t77162, uint32_t(4)); });
{ double e_41678 = 0.0;
for (; ({ double t77164 = (e_41678 + 1.0); less(Value(t77164), lengthOf(P15_41660, SITE(48000)), 0); }); (e_41678 = (e_41678 + 1.0))) {
{
Value a2_41679 = element(P15_41660, e_41678); Value b_41680 = element(P15_41660, (e_41678 + 1.0));
(void)({ Value t77165 = G.LEDGE_4662; f4937(a2_41679, b_41680, t77165, F6_41655, Value((num(H7_41648) - 0.5)), 0.3, H7_41648, 0.3, L5_41641, at19_41642); });
(void)({ Value t77167 = ({ const Value t77166[] = {G.LEDGE_4662, Value(0.55)}; call(G.sh2_4667, undefined, t77166, uint32_t(2)); }); double t77168 = (num(H7_41648) - 0.5); f4937(a2_41679, b_41680, t77167, F6_41655, Value(t77168), (-0.1), Value((num(H7_41648) - 0.5)), 0.3, L5_41641, at19_41642); });
(void)({ Value t77169 = listed({Value(128.0), Value(122.0), Value(112.0)}); Value t77170 = add(H7_41648, Value(0.02)); Value t77171 = add(H7_41648, Value(0.02)); f4937(a2_41679, b_41680, t77169, F6_41655, t77170, 0.3, t77171, (-G.WIDE12_4658), L5_41641, at19_41642); });
(void)({ Value t77173 = ({ const Value t77172[] = {G.LEDGE_4662, Value(0.7)}; call(G.sh2_4667, undefined, t77172, uint32_t(2)); }); f4937(a2_41679, b_41680, t77173, B14_41656, H7_41648, 0.0, add(H7_41648, Value(1.1)), 0.0, L5_41641, at19_41642); });
(void)({ Value t77175 = ({ const Value t77174[] = {G.BRICK2_4661, Value(0.7)}; call(G.sh2_4667, undefined, t77174, uint32_t(2)); }); f4937(a2_41679, b_41680, t77175, B14_41656, Value((num(H7_41648) - 1.4)), 0.0, H7_41648, 0.0, L5_41641, at19_41642); });
}
} }
{ double i_41681 = (std::floor((x02_41658 / G22_41647)) - 1.0);
for (; ((i_41681 * G22_41647) < x12_41659); (i_41681 = (i_41681 + 1.0))) {
{
double s2_41682 = f4934(i_41681, i0_41652, i1_41653, list5_41651, G22_41647); double was_41683 = f4934((i_41681 - 1.0), i0_41652, i1_41653, list5_41651, G22_41647); double X_41684 = (i_41681 * G22_41647);
if ((((less(Value(X_41684), S03_41649, 3) && less(Value(X_41684), S110_41650, 0)) && !(s2_41682 == was_41683)) && ((s2_41682 == 2.0) || (was_41683 == 2.0)))) {
{
Value p_41689 = ({ const Value t77177 = sc_41640; ({ const Value t77178[] = {Value(X_41684), out10_41643}; invoke(t77177, NM(178), SITE(48001), t77178, uint32_t(2)); }); });
(void)({ const Value t77179 = L5_41641; ({ const Value t77180[] = {({ const Value t77181[] = {p_41689, Value(f4935(p_41689)), Value((num(get(p_41689, NM(542), SITE(48002))) - 1.5))}; call(at19_41642, undefined, t77181, uint32_t(3)); }), ({ const Value t77182[] = {p_41689, Value(f4936(p_41689, F6_41655)), Value((num(get(p_41689, NM(542), SITE(48003))) - 1.5))}; call(at19_41642, undefined, t77182, uint32_t(3)); }), ({ const Value t77183[] = {p_41689, Value(f4936(p_41689, F6_41655)), add(get(p_41689, NM(542), SITE(48004)), H7_41648)}; call(at19_41642, undefined, t77183, uint32_t(3)); }), ({ const Value t77184[] = {p_41689, Value(f4935(p_41689)), add(get(p_41689, NM(542), SITE(48005)), H7_41648)}; call(at19_41642, undefined, t77184, uint32_t(3)); }), ({ const Value t77185[] = {G.BRICK2_4661, Value(0.78)}; call(G.sh2_4667, undefined, t77185, uint32_t(2)); }), Value(3.0)}; invoke(t77179, NM(1749), SITE(48006), t77180, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t77187 = (((less(Value(X_41684), S03_41649, 3) && less(Value(X_41684), S110_41650, 0)) && (s2_41682 == 1.0)) && (was_41683 == 1.0)); !t77187 ? Value(t77187) : ({ const Value t77186[] = {list5_41651, Value(i_41681)}; call(G.pierAt_3992, undefined, t77186, uint32_t(2)); }); }))) {
{
Value p_41690 = ({ const Value t77188 = sc_41640; ({ const Value t77189[] = {Value(X_41684), out10_41643}; invoke(t77188, NM(178), SITE(48007), t77189, uint32_t(2)); }); });
for (Walk t77190(listed({Value((f4935(p_41690) - 0.5)), Value((f4936(p_41690, F6_41655) + 0.5))})); t77190.next();) { Value o_41691 = t77190.now();
(void)({ const Value t77191 = sc_41640; ({ const Value t77192[] = {L5_41641, p_41690, at19_41642, o_41691, Value(1.0), Value((num(H7_41648) - 1.4)), Value(1.0), G.CEMENT2_4664}; invoke(t77191, NM(1097), SITE(48008), t77192, uint32_t(8)); }); });
}
}
}
if ((((less(Value(X_41684), S03_41649, 3) && less(Value(X_41684), S110_41650, 0)) && (!truthy(s2_41682) || !truthy(was_41683))) && !(s2_41682 == was_41683))) {
{
Value p_41692 = ({ const Value t77193 = sc_41640; ({ const Value t77194[] = {Value(X_41684), out10_41643}; invoke(t77193, NM(178), SITE(48009), t77194, uint32_t(2)); }); });
(void)({ const Value t77195 = L5_41641; ({ const Value t77196[] = {({ const Value t77197[] = {p_41692, Value((f4935(p_41692) + 0.3)), Value((num(add(get(p_41692, NM(542), SITE(48010)), H7_41648)) - 1.4))}; call(at19_41642, undefined, t77197, uint32_t(3)); }), ({ const Value t77198[] = {p_41692, Value(f4936(p_41692, F6_41655)), Value((num(add(get(p_41692, NM(542), SITE(48011)), H7_41648)) - 1.4))}; call(at19_41642, undefined, t77198, uint32_t(3)); }), ({ const Value t77199[] = {p_41692, Value(f4936(p_41692, F6_41655)), add(add(get(p_41692, NM(542), SITE(48012)), H7_41648), Value(1.1))}; call(at19_41642, undefined, t77199, uint32_t(3)); }), ({ const Value t77200[] = {p_41692, Value((f4935(p_41692) + 0.3)), add(add(get(p_41692, NM(542), SITE(48013)), H7_41648), Value(1.1))}; call(at19_41642, undefined, t77200, uint32_t(3)); }), ({ const Value t77201[] = {G.LEDGE_4662, Value(0.8)}; call(G.sh2_4667, undefined, t77201, uint32_t(2)); }), Value(3.0)}; invoke(t77195, NM(1749), SITE(48014), t77196, uint32_t(6)); }); });
}
}
double u0_41685 = Jmax(x02_41658, X_41684); double u1_41686 = Jmin(x12_41659, (X_41684 + G22_41647));
if (((u1_41686 - u0_41685) < 0.05)) {
continue;
}
Value a2_41687 = ({ const Value t77202 = sc_41640; ({ const Value t77203[] = {Value(u0_41685), out10_41643}; invoke(t77202, NM(178), SITE(48015), t77203, uint32_t(2)); }); }); Value b_41688 = ({ const Value t77204 = sc_41640; ({ const Value t77205[] = {Value(u1_41686), out10_41643}; invoke(t77204, NM(178), SITE(48016), t77205, uint32_t(2)); }); });
if ((s2_41682 == 1.0)) {
{
(void)({ Value t77207 = ({ const Value t77206[] = {G.GIRDER_4663, Value(0.5)}; call(G.sh2_4667, undefined, t77206, uint32_t(2)); }); double t77208 = (num(H7_41648) - 1.4); double t77209 = (num(H7_41648) - 1.4); f4937(a2_41687, b_41688, t77207, F6_41655, Value(t77208), 0.0, Value(t77209), (-G.WIDE12_4658), L5_41641, at19_41642); });
}
} else {
if ((s2_41682 == 2.0)) {
(void)({ Value t77211 = ({ const Value t77210[] = {G.BRICK2_4661, Value(0.7)}; call(G.sh2_4667, undefined, t77210, uint32_t(2)); }); f4937(a2_41687, b_41688, t77211, B14_41656, Value((-1.5)), 0.0, Value((num(H7_41648) - 1.4)), 0.0, L5_41641, at19_41642); });
}
}
}
} }
double T6_41661 = 36.0;
{ double X_41694 = (std::ceil(((num(S03_41649) - 0.000001) / T6_41661)) * T6_41661);
for (; less(Value(X_41694), S110_41650, 0); (void)(X_41694 = (X_41694 + T6_41661))) {
{
if (!f4938(X_41694, i0_41652, G22_41647, i1_41653)) {
continue;
}
Value p_41695 = ({ const Value t77213 = sc_41640; ({ const Value t77214[] = {Value(X_41694), out10_41643}; invoke(t77213, NM(178), SITE(48017), t77214, uint32_t(2)); }); }); Value y_41696 = H7_41648;
(void)({ const Value t77215 = sc_41640; ({ const Value t77216[] = {L5_41641, p_41695, at19_41642, Value((f4935(p_41695) - 0.35)), Value(0.22), Value(7.4), Value(0.22), G.STEEL10_4666, y_41696}; invoke(t77215, NM(1097), SITE(48018), t77216, uint32_t(9)); }); });
(void)({ const Value t77217 = sc_41640; ({ const Value t77218[] = {L5_41641, p_41695, at19_41642, Value((f4936(p_41695, F6_41655) + 0.45)), Value(0.22), Value(7.4), Value(0.22), G.STEEL10_4666, y_41696}; invoke(t77217, NM(1097), SITE(48019), t77218, uint32_t(9)); }); });
(void)({ const Value t77219 = sc_41640; ({ const Value t77220[] = {L5_41641, p_41695, at19_41642, Value(({ double t77221 = f4935(p_41695); (t77221 - (G.WIDE12_4658 / 2.0)); })), Value((G.WIDE12_4658 - 0.6)), Value(0.22), Value(0.16), G.STEEL10_4666, add(y_41696, Value(6.7))}; invoke(t77219, NM(1097), SITE(48020), t77220, uint32_t(9)); }); });
if (f4938((X_41694 + T6_41661), i0_41652, G22_41647, i1_41653)) {
{
Value n3_41697 = ({ const Value t77222 = sc_41640; ({ const Value t77223[] = {Value((X_41694 + T6_41661)), out10_41643}; invoke(t77222, NM(178), SITE(48021), t77223, uint32_t(2)); }); });
for (Walk t77224(G.TRACK3_4659); t77224.next();) { Value k_41698 = t77224.now();
for (Walk t77225(listed({listed({Value(6.0), Value(0.15)}), listed({Value(7.1), Value(0.6)})})); t77225.next();) { const Value t77226 = listOf(t77225.now()); Value h5_41699 = element(t77226, 0.0); Value sag_41700 = element(t77226, 1.0);
(void)({ Value t77229 = ({ const Value t77227[] = {sc_41640, out10_41643, Value(X_41694), Value((f4935(p_41695) - num(k_41698))), add(add(get(p_41695, NM(542), SITE(48022)), y_41696), h5_41699)}; call(G.place5_4656, undefined, t77227, uint32_t(5)); }); f4926(V5_41645, t77229, ({ const Value t77228[] = {sc_41640, out10_41643, Value((X_41694 + T6_41661)), Value((f4935(n3_41697) - num(k_41698))), add(add(get(n3_41697, NM(542), SITE(48023)), y_41696), h5_41699)}; call(G.place5_4656, undefined, t77228, uint32_t(5)); }), sag_41700, 4.0); });
}
}
}
}
}
} }
{ double X_41701 = (std::ceil((num(S03_41649) / 50.0)) * 50.0);
for (; less(Value(X_41701), S110_41650, 0); (void)(X_41701 = (X_41701 + 50.0))) {
if ((({ double t77231 = (X_41701 + 50.0); less(Value(t77231), get(q2_41644, NM(60), SITE(48024)), 1); }) && ({ double t77232 = X_41701; less(Value(t77232), get(q2_41644, NM(129), SITE(48025)), 0); }))) {
(void)({ const Value t77233 = get(out10_41643, NM(663), SITE(48026)); ({ const Value t77234[] = {made(SHAPE(731), {TX(2161), Value(X_41701), Value(X_41701), Value((-1.0)), Value(1.0), made(SHAPE(436), {Value(47.0), Value(function(w4939, "draw", 1, {}, 2))})})}; invoke(t77233, NM(2), SITE(48027), t77234, uint32_t(1)); }); });
}
} }
Value h4_41663 = Value(array()); Value lat2_41664 = Value(array());
{ Value X_41703 = S03_41649;
for (; ({ Value t77237 = X_41703; less(t77237, add(S110_41650, Value(0.1)), 2); }); (void)(X_41703 = ({ Value t77235 = X_41703; add(t77235, Value(G.PACE4_4660)); }))) {
{
Value p_41704 = ({ const Value t77238 = sc_41640; ({ const Value t77239[] = {X_41703, out10_41643}; invoke(t77238, NM(178), SITE(48028), t77239, uint32_t(2)); }); });
(void)({ const Value t77240 = h4_41663; ({ const Value t77241[] = {add(add(get(p_41704, NM(542), SITE(48029)), H7_41648), Value(0.3))}; invoke(t77240, NM(2), SITE(48030), t77241, uint32_t(1)); }); });
(void)({ const Value t77242 = lat2_41664; ({ const Value t77243[] = {Value(f4935(p_41704))}; invoke(t77242, NM(2), SITE(48031), t77243, uint32_t(1)); }); });
}
} }
(void)({ const Value t77244 = get(out10_41643, NM(663), SITE(48032)); ({ const Value t77245[] = {made(SHAPE(732), {TX(2392), S03_41649, Value(true), Value(true), made(SHAPE(733), {Value(true), Value(true), add(TX(249), get(q2_41644, NM(60), SITE(48033))), get(q2_41644, NM(60), SITE(48034)), get(q2_41644, NM(129), SITE(48035)), Value((i0_41652 * G22_41647)), Value((i1_41653 * G22_41647)), G.TRACK3_4659, h4_41663, lat2_41664})})}; invoke(t77244, NM(2), SITE(48036), t77245, uint32_t(1)); }); });
return undefined;
}
// function 140502
Value w4950(const Call& c) { (void)c;   const Value near15_41729 = c.fn->held_()[0]; const Value hh_41728 = c.fn->held_()[1]; const double H7_41712 = num(c.fn->held_()[2]); const Value a0_41724 = c.fn->held_()[3]; const Value b0_41725 = c.fn->held_()[4];  Value p_41750 = c[0]; 
return Value((f4943(p_41750, hh_41728, H7_41712, a0_41724, b0_41725) - 0.3));
}
// function 143849
Value w5015(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_42110 = c.fn->held_()[0]; const double k_42113 = num(c.fn->held_()[1]);  Value e_42115 = c[0]; Value j_42116 = c[1]; 
return ({ const Value t77726[] = {e_42115, element(get(r4_42110, NM(124), SITE(48295)), j_42116), Value(k_42113)}; call(G.mix3_265, undefined, t77726, uint32_t(3)); });
}
// add11 143941
Value f5035(double i_42236, Value w_42237, Value d_42238, Value n3_42239, Value p_42240, Value more8_42241, double least_42242, Value one11_42151, Value D11_42139) { if (missing(more8_42241)) more8_42241 = one11_42151; if (missing(least_42242)) least_42242 = 0.16; 
if ((less(w_42237, Value(0.01), 0) || less(element(D11_42139, (i_42236 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_42243 = (f5023(Value(i_42236), p_42240, Value(least_42242), D11_42139) * num(w_42237));
if ((k_42243 < 0.01)) {
return undefined;
}
double x_42244 = (num(element(element(d_42238, 0.0), n3_42239)) * k_42243); double y_42245 = (num(element(element(d_42238, 1.0), n3_42239)) * k_42243); double z_42246 = (num(element(element(d_42238, 2.0), n3_42239)) * k_42243);
{ double e_42247 = 0.0;
for (; ({ double t77992 = e_42247; less(Value(t77992), lengthOf(more8_42241, SITE(48422)), 0); }); (e_42247 = (e_42247 + 1.0))) {
{
Value o_42248 = add(Value(i_42236), element(more8_42241, e_42247));
(void)({ const Value t77993 = D11_42139; const Value t77994 = o_42248; const Value t77995 = element(t77993, t77994); const Value t77996 = add(t77995, Value(x_42244)); put(t77993, t77994, t77996); t77996; });
(void)({ const Value t77997 = D11_42139; const Value t77998 = add(o_42248, Value(1.0)); const Value t77999 = element(t77997, t77998); const Value t78000 = add(t77999, Value(y_42245)); put(t77997, t77998, t78000); t78000; });
(void)({ const Value t78001 = D11_42139; const Value t78002 = add(o_42248, Value(2.0)); const Value t78003 = element(t78001, t78002); const Value t78004 = add(t78003, Value(z_42246)); put(t78001, t78002, t78004); t78004; });
}
} }
return undefined;
}
// patch6 144578
Value f5150(Value poly2_42883, Value what_42884, Value sx_42885, Value own__42886, Value E2_42460, Box* trim2_42462, Value bay4_42722, Value Hd_42496, double zH_42498, Value uH_42503, Value put7_42517, Value V5_42516, Value len3_42475, double kS_42477, double S44_42469, double sideY_42478, double TT_42471, double tw_42479, double kE_42481, double th2_42480) { 
if (!truthy(poly2_42883)) {
return undefined;
}
double s2_42887 = Jsign(num(sx_42885));
Value k_42888 = Value(0.0); Value f3_42889 = undefined; double mode_42890 = 0.0;
if (equal(what_42884, Value(3.0))) {
(void)(f3_42889 = Value(function(w5151, "f3", 1, {Value(kS_42477), Value(S44_42469), Value(sideY_42478), Value(TT_42471)}, 2)));
} else {
if (equal(what_42884, Value(1.0))) {
{
(void)(f3_42889 = Value(function(w5152, "f3", 1, {Value(tw_42479), Value(kE_42481), Value(S44_42469), Value(sideY_42478), Value(th2_42480), Value(TT_42471)}, 2)));
(void)(mode_42890 = 1.0);
}
} else {
if (equal(what_42884, Value(2.0))) {
{
(void)(f3_42889 = Value(function(w5153, "f3", 1, {Value(tw_42479), Value(kE_42481), Value(S44_42469), Value(sideY_42478), Value(th2_42480), Value(TT_42471)}, 2)));
(void)(mode_42890 = 2.0);
}
} else {
{
Value z_42894 = ({ const Value t79482 = poly2_42883; ({ const Value t79483[] = {Value(function(w5154, "", 1, {}, 2))}; invoke(t79482, NM(16), SITE(49305), t79483, uint32_t(1)); }); }); double zm_42895 = (num(({ Value t79488 = ({ const Value t79484 = global(NM(14), SITE(49306)); ({ Arr* t79485 = array(1); spread(t79485, z_42894); const Value t79485r = invoke(t79484, NM(134), SITE(49307), t79485->a, uint32_t(t79485->n)); keep(t79485); t79485r; }); }); add(t79488, ({ const Value t79486 = global(NM(14), SITE(49308)); ({ Arr* t79487 = array(1); spread(t79487, z_42894); const Value t79487r = invoke(t79486, NM(130), SITE(49309), t79487->a, uint32_t(t79487->n)); keep(t79487); t79487r; }); })); })) / 2.0); double y_42896 = ({ Value t79491 = ({ const Value t79489 = poly2_42883; ({ const Value t79490[] = {Value(function(w5155, "", 2, {}, 2)), Value(0.0)}; invoke(t79489, NM(132), SITE(49310), t79490, uint32_t(2)); }); }); (num(t79491) / num(lengthOf(poly2_42883, SITE(49311)))); });
(void)(k_42888 = ({ const Value t79496 = own__42886; truthy(t79496) ? t79496 : Value((less(Value(y_42896), ({ const Value t79495 = get(E2_42460, NM(386), SITE(49314)); truthy(t79495) ? t79495 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t79494 = trim2_42462->v; !truthy(t79494) ? t79494 : Value(less(Value(y_42896), ({ const Value t79493 = ({ const Value t79492 = get(E2_42460, NM(760), SITE(49312)); truthy(t79492) ? t79492 : get(E2_42460, NM(138), SITE(49313)); }); truthy(t79493) ? t79493 : Value(90.0); }), 1)); })) ? 2.0 : 1.0))); }));
(void)(f3_42889 = Value(function(w5156, "f3", 0, {}, 2)));
if (truthy(({ const Value t79498 = ({ const Value t79497 = bay4_42722; !truthy(t79497) ? t79497 : Value((zm_42895 > (num(element(bay4_42722, 0.0)) - 2.0))); }); !truthy(t79498) ? t79498 : Value(less(Value(zm_42895), element(bay4_42722, 1.0), 0)); }))) {
(void)(k_42888 = Value(4.0));
}
if (truthy(({ const Value t79502 = ({ const Value t79499 = Hd_42496; !truthy(t79499) ? t79499 : Value(less(k_42888, Value(3.0), 0)); }); !truthy(t79502) ? t79502 : Value(less(({ const Value t79500 = global(NM(14), SITE(49315)); ({ Arr* t79501 = array(1); spread(t79501, z_42894); const Value t79501r = invoke(t79500, NM(134), SITE(49316), t79501->a, uint32_t(t79501->n)); keep(t79501); t79501r; }); }), Value((zH_42498 - 4.0)), 1)); }))) {
{
(void)(k_42888 = Value((truthy(({ const Value t79505 = trim2_42462->v; !truthy(t79505) ? t79505 : Value(less(Value(y_42896), (truthy(({ const Value t79504 = get(get(E2_42460, NM(164), SITE(49320)), NM(760), SITE(49321)); !truthy(t79504) ? t79504 : Value(less(element(get(element(poly2_42883, 0.0), NM(126), SITE(49322)), 1.0), Value(0.45), 1)); })) ? get(get(E2_42460, NM(164), SITE(49317)), NM(760), SITE(49318)) : ({ const Value t79503 = get(E2_42460, NM(760), SITE(49319)); truthy(t79503) ? t79503 : Value(999.0); })), 1)); })) ? 2.0 : 1.0)));
(void)(f3_42889 = uH_42503);
}
}
}
}
}
}
{ double i_42900 = 1.0;
for (; ({ double t79507 = i_42900; (t79507 < (num(lengthOf(poly2_42883, SITE(49323))) - 1.0)); }); (i_42900 = (i_42900 + 1.0))) {
for (Walk t79508(((s2_42887 > 0.0) ? listed({element(poly2_42883, 0.0), element(poly2_42883, i_42900), element(poly2_42883, (i_42900 + 1.0))}) : listed({element(poly2_42883, (i_42900 + 1.0)), element(poly2_42883, i_42900), element(poly2_42883, 0.0)}))); t79508.next();) { Value q2_42901 = t79508.now();
(void)({ Value t79510 = get(q2_42901, NM(124), SITE(49324)); Value t79511 = ({ const Value t79509[] = {get(q2_42901, NM(124), SITE(49325))}; call(f3_42889, undefined, t79509, uint32_t(1)); }); Value t79512 = k_42888; double t79513 = mode_42890; f5112(t79510, t79511, t79512, Value(t79513), get(q2_42901, NM(126), SITE(49326)), V5_42516, len3_42475); });
}
} }
return undefined;
}
// function 144590
Value w5155(const Call& c) { (void)c;     Value v_42898 = c[0]; Value q2_42899 = c[1]; 
return add(v_42898, element(get(q2_42899, NM(124), SITE(49328)), 1.0));
}
// function 144718
Value w5191(const Call& c) { (void)c;     Value p_43046 = c[0]; Value q2_43047 = c[1]; 
return ((!truthy(p_43046) || ({ Value t79668 = element(q2_43047, 0.0); less(t79668, element(p_43046, 0.0), 1); })) ? q2_43047 : p_43046);
}
// add_ 144956
Value f5234(Value wear5_43407, Value x03_43408, Value at__43393, Value V32_43394, Value N36_43395, Value put7_42517, Value names6_43389, Value c2_42482, double S44_42469, double TT_42471, Value V5_42516, Value len3_42475) { 
return Value(function(w5235, "", 7, {wear5_43407, at__43393, V32_43394, x03_43408, N36_43395, put7_42517, names6_43389, c2_42482, Value(S44_42469), Value(TT_42471), V5_42516, len3_42475}, 2));
}
// of 145856
Value w5279(const Call& c) { (void)c;   const Value span7_43609 = c.fn->held_()[0];  Value i_43610 = c[0]; 
Value n3_43611 = ({ const Value t80029[] = {i_43610}; call(span7_43609, undefined, t80029, uint32_t(1)); });
return (less(n3_43611, Value(1.0), 1) ? glue({TX(2762), n3_43611}) : TX(2));
}
// up6 148331
Value f5326(double d_43989, double h4_43990, Value Y_43979, double F6_43980) { 
return add(({ const Value t80760[] = {Value(d_43989)}; call(Y_43979, undefined, t80760, uint32_t(1)); }), Value(((h4_43990 * F6_43980) / d_43989)));
}
// tree4 168200
Value f5527(Value counts_45383, Value vals_45384) { Globals& G = *now_; 
Value quick2_45385 = ({ const Value t83506 = ({ const Value t83505[] = {Value(double(int32_t(u32(1.0) << (u32(G.QUICK2_5565) & 31))))}; construct(global(NM(1403), SITE(52143)), t83505, uint32_t(1)); }); ({ const Value t83507[] = {Value((-1.0))}; invoke(t83506, NM(204), SITE(52144), t83507, uint32_t(1)); }); }); Value first4_45386 = ({ const Value t83508[] = {Value(18.0)}; construct(global(NM(1403), SITE(52145)), t83508, uint32_t(1)); }); Value from4_45387 = ({ const Value t83509[] = {Value(18.0)}; construct(global(NM(1403), SITE(52146)), t83509, uint32_t(1)); }); Value most2_45388 = ({ const Value t83511 = ({ const Value t83510[] = {Value(18.0)}; construct(global(NM(1403), SITE(52147)), t83510, uint32_t(1)); }); ({ const Value t83512[] = {Value((-1.0))}; invoke(t83511, NM(204), SITE(52148), t83512, uint32_t(1)); }); });
double code_45389 = 0.0; double k_45390 = 0.0;
{ double n3_45391 = 1.0;
for (; (n3_45391 <= 16.0); (n3_45391 = (n3_45391 + 1.0))) {
{
(void)({ double t83515 = n3_45391; ({ const double t83514 = code_45389; put(first4_45386, Value(t83515), Value(t83514)); t83514; }); });
(void)({ double t83517 = n3_45391; ({ const double t83516 = k_45390; put(from4_45387, Value(t83517), Value(t83516)); t83516; }); });
{ double i_45392 = 0.0;
for (; ({ double t83519 = i_45392; less(Value(t83519), element(counts_45383, (n3_45391 - 1.0)), 0); }); (i_45392 = (i_45392 + 1.0)), (code_45389 = (code_45389 + 1.0)), (k_45390 = (k_45390 + 1.0))) {
if (({ double t83520 = n3_45391; (t83520 <= G.QUICK2_5565); })) {
{
double a2_45393 = ({ double t83522 = code_45389; double(int32_t(u32(t83522) << (u32(({ double t83521 = G.QUICK2_5565; (t83521 - n3_45391); })) & 31))); }); double b_45394 = double(int32_t(u32(1.0) << (u32(({ double t83523 = G.QUICK2_5565; (t83523 - n3_45391); })) & 31)));
{ double q2_45395 = 0.0;
for (; (q2_45395 < b_45394); (q2_45395 = (q2_45395 + 1.0))) {
(void)({ double t83527 = (a2_45393 + q2_45395); ({ const Value t83526 = ({ double t83525 = (n3_45391 * 256.0); add(Value(t83525), element(vals_45384, k_45390)); }); put(quick2_45385, Value(t83527), t83526); t83526; }); });
} }
}
}
} }
(void)({ double t83529 = n3_45391; ({ const double t83528 = (truthy(element(counts_45383, (n3_45391 - 1.0))) ? (code_45389 - 1.0) : (-1.0)); put(most2_45388, Value(t83529), Value(t83528)); t83528; }); });
(void)(code_45389 = double(int32_t(u32(code_45389) << (u32(1.0) & 31))));
}
} }
return made(SHAPE(825), {quick2_45385, first4_45386, from4_45387, most2_45388, vals_45384});
}
// carry 169902
Value f5533(Value o_45433, Value dt_45434) { Globals& G = *now_; 
Value g_45435 = get(o_45433, NM(127), SITE(52225));
(void)({ const Value t83617 = o_45433; const Value t83619 = get(t83617, NM(2085), SITE(52226)); const Value t83620 = add(t83619, Value(({ Value t83621 = get(o_45433, NM(296), SITE(52227)); (num(t83621) - num(get(o_45433, NM(2083), SITE(52228)))); }))); set(t83617, NM(2085), t83620, SITE(52229)); t83620; });
(void)({ const Value t83622 = o_45433; const Value t83624 = get(t83622, NM(2086), SITE(52230)); const Value t83625 = add(t83624, Value(({ Value t83626 = get(o_45433, NM(850), SITE(52231)); (num(t83626) - num(get(o_45433, NM(2084), SITE(52232)))); }))); set(t83622, NM(2086), t83625, SITE(52233)); t83625; });
(void)({ const Value t83627[] = {g_45435, dt_45434}; call(G.on3_5627, undefined, t83627, uint32_t(2)); });
double e_45436 = std::exp(({ double t83628 = (-num(dt_45434)); (t83628 / G.KEEP8_5623); }));
(void)({ const Value t83629 = o_45433; const Value t83631 = get(t83629, NM(2085), SITE(52234)); const double t83632 = (num(t83631) * e_45436); set(t83629, NM(2085), Value(t83632), SITE(52235)); t83632; });
(void)({ const Value t83633 = o_45433; const Value t83635 = get(t83633, NM(2086), SITE(52236)); const double t83636 = (num(t83635) * e_45436); set(t83633, NM(2086), Value(t83636), SITE(52237)); t83636; });
(void)({ const Value t83638 = ({ Value t83637 = get(g_45435, NM(296), SITE(52238)); add(t83637, get(o_45433, NM(2085), SITE(52239))); }); set(o_45433, NM(296), t83638, SITE(52240)); t83638; });
if ((less(get(g_45435, NM(296), SITE(52241)), Value(0.0), 3) && less(get(o_45433, NM(296), SITE(52242)), Value(0.0), 0))) {
(void)({ const double t83639 = 0.0; set(o_45433, NM(296), Value(t83639), SITE(52243)); t83639; });
}
(void)({ const Value t83641 = ({ Value t83640 = get(g_45435, NM(850), SITE(52244)); add(t83640, get(o_45433, NM(2086), SITE(52245))); }); set(o_45433, NM(850), t83641, SITE(52246)); t83641; });
Value s0_45437 = get(o_45433, NM(103), SITE(52247)); Value k_45438 = ({ const Value t83642[] = {dt_45434, Value(G.SOFT8_5622)}; call(G.near13_5625, undefined, t83642, uint32_t(2)); });
(void)({ const Value t83643 = o_45433; const Value t83645 = get(t83643, NM(103), SITE(52248)); const Value t83646 = add(t83645, Value((num(get(o_45433, NM(296), SITE(52249))) * num(dt_45434)))); set(t83643, NM(103), t83646, SITE(52250)); t83646; });
(void)({ const Value t83647 = o_45433; const Value t83649 = get(t83647, NM(8), SITE(52251)); const Value t83650 = add(t83649, Value((num(get(o_45433, NM(850), SITE(52252))) * num(dt_45434)))); set(t83647, NM(8), t83650, SITE(52253)); t83650; });
double ds_45439 = ({ Value t83651 = get(g_45435, NM(103), SITE(52254)); (num(t83651) - num(get(o_45433, NM(103), SITE(52255)))); });
if ((std::fabs(ds_45439) > G.FAR14_5624)) {
{
(void)({ const Value t83652 = get(g_45435, NM(103), SITE(52256)); set(o_45433, NM(103), t83652, SITE(52257)); t83652; });
(void)({ const Value t83653 = get(g_45435, NM(8), SITE(52258)); set(o_45433, NM(8), t83653, SITE(52259)); t83653; });
}
} else {
{
(void)({ const Value t83654 = o_45433; const Value t83656 = get(t83654, NM(103), SITE(52260)); const Value t83657 = add(t83656, Value((ds_45439 * num(k_45438)))); set(t83654, NM(103), t83657, SITE(52261)); t83657; });
if ((less(get(g_45435, NM(296), SITE(52262)), Value(1.0), 1) && less(get(o_45433, NM(103), SITE(52263)), s0_45437, 0))) {
(void)({ const Value t83658 = s0_45437; set(o_45433, NM(103), t83658, SITE(52264)); t83658; });
}
(void)({ const Value t83659 = o_45433; const Value t83661 = get(t83659, NM(8), SITE(52265)); const Value t83662 = add(t83661, Value((({ Value t83663 = get(g_45435, NM(8), SITE(52266)); (num(t83663) - num(get(o_45433, NM(8), SITE(52267)))); }) * num(k_45438)))); set(t83659, NM(8), t83662, SITE(52268)); t83662; });
}
}
(void)({ const Value t83664 = get(o_45433, NM(296), SITE(52269)); set(o_45433, NM(2083), t83664, SITE(52270)); t83664; });
(void)({ const Value t83665 = get(o_45433, NM(850), SITE(52271)); set(o_45433, NM(2084), t83665, SITE(52272)); t83665; });
return undefined;
}
// function 170660
Value w5546(const Call& c) { (void)c;   Box* FAULTS2_45481 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_45574 = c[0]; 
return Value(!equal(get(element(FAULTS2_45481->v, get(x_45574, NM(116), SITE(52410))), NM(1945), SITE(52411)), TX(178)));
}
// function 170696
Value w5555(const Call& c) { (void)c;     Value f3_45598 = c[0]; 
return made(SHAPE(836), {f3_45598, Value(false)});
}
// function 171081
Value w5661(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_45498 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap5_45509 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_45500 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_45512 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_45882 = c[0]; 
return ({ const Value t84681[] = {glue({TX(3227), get(({ Value t84682 = G.KITS_130; element(t84682, get(e2_45882, NM(152), SITE(53339))); }), NM(466), SITE(53340))}), listed({TX(3228), get(e2_45882, NM(80), SITE(53341))}), made(SHAPE(874), {f5610(e2_45882, round53_45512), glue({(truthy(get(e2_45882, NM(687), SITE(53343))) ? TX(3229) : ({ const Value t84683[] = {({ const Value t84684[] = {get(e2_45882, NM(2135), SITE(53342))}; call(cond2_45500->v, undefined, t84684, uint32_t(1)); })}; call(cap5_45509->v, undefined, t84683, uint32_t(1)); })), TX(3230)})})}; call(ch2_45498->v, undefined, t84681, uint32_t(3)); });
}
// function 172285
Value w5711(const Call& c) { (void)c;   const Value speedOf_46062 = c.fn->held_()[0]; const Value c2_46081 = c.fn->held_()[1]; const Value D11_46039 = c.fn->held_()[2];  Value g_46082 = c[0]; 
return Value(({ Value t84992 = f5709(c2_46081, D11_46039); less(t84992, get(g_46082, NM(428), SITE(53680)), 0); }));
}
// scene3 172301
Value f5722(Value s2_46106, Value when2_46107, Value x_46108) { Globals& G = *now_; if (missing(x_46108)) x_46108 = Value(object()); 
Value W9_46109 = get(s2_46106, NM(2075), SITE(53729)); Value q2_46110 = ({ Obj* t85052 = object(5); t85052->put(NM(103), s2_46106); t85052->put(NM(997), W9_46109); t85052->put(NM(116), ({ const Value t85056 = ({ Value t85054; t85054 = ({ const Value t85055 = get(s2_46106, NM(2197), SITE(53730)); if (t85055.none()) goto L85053; get(t85055, NM(116), SITE(53731)); }); L85053: t85054; }); truthy(t85056) ? t85056 : Value(object()); })); t85052->put(NM(1877), Value(!!truthy(({ Value t85058; t85058 = ({ const Value t85059 = get(s2_46106, NM(2197), SITE(53732)); if (t85059.none()) goto L85057; get(t85059, NM(49), SITE(53733)); }); L85057: t85058; })))); copyInto(t85052, x_46108); Value{t85052}; }); Value k_46111 = ({ const Value t85062 = ({ const Value t85060 = global(NM(50), SITE(53734)); ({ const Value t85061[] = {G.BEATS_5688}; invoke(t85060, NM(112), SITE(53735), t85061, uint32_t(1)); }); }); ({ const Value t85063[] = {Value(function(w5723, "", 1, {W9_46109, when2_46107, q2_46110}, 2))}; invoke(t85062, NM(208), SITE(53736), t85063, uint32_t(1)); }); });
return (truthy(k_46111) ? made(SHAPE(887), {k_46111, ({ const Value t85064 = element(G.BEATS_5688, k_46111); ({ const Value t85065[] = {q2_46110}; invoke(t85064, NM(210), SITE(53737), t85065, uint32_t(1)); }); })}) : null);
}
// function 177837
Value w6151(const Call& c) { (void)c;     Value p2_47657 = c[0]; 
(void)({ const Value t89999 = p2_47657; ({ const Value t90000[] = {TX(4280), TX(4281)}; invoke(t89999, NM(550), SITE(58062), t90000, uint32_t(2)); }); });
{ double n3_47658 = 0.0;
for (; (n3_47658 < 11.0); (n3_47658 = (n3_47658 + 1.0))) {
(void)({ const Value t90002 = p2_47657; ({ const Value t90003[] = {listed({listed({Value((0.15 + (n3_47658 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_47658 * 0.3))), Value(0.33)})}), TX(4282), Value(0.01)}; invoke(t90002, NM(117), SITE(58063), t90003, uint32_t(3)); }); });
} }
(void)({ const Value t90004 = p2_47657; ({ const Value t90005[] = {Value(2.7), Value(0.18), Value(0.1), TX(4283), Value(0.0)}; invoke(t90004, NM(171), SITE(58064), t90005, uint32_t(5)); }); });
(void)({ const Value t90006 = p2_47657; ({ const Value t90007[] = {Value(2.7), Value(0.18), Value(0.06), TX(2643), Value(0.0)}; invoke(t90006, NM(171), SITE(58065), t90007, uint32_t(5)); }); });
(void)({ const Value t90008 = p2_47657; ({ const Value t90009[] = {Value(2.7), Value(0.18), Value(0.025), TX(4284), Value(0.0)}; invoke(t90008, NM(171), SITE(58066), t90009, uint32_t(5)); }); });
return undefined;
}
// function 179729
Value w6319(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_48175 = c.fn->held_()[0];  Value p3_48178 = c[0]; 
return ({ const Value t91651[] = {p3_48178, q2_48175}; call(G.box9_2451, undefined, t91651, uint32_t(2)); });
}
// at 181160
Value w6484(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48658 = c.fn->held_()[0]; const Value G22_48659 = c.fn->held_()[1]; const double hit3_48660 = num(c.fn->held_()[2]); const Value d_48664 = c.fn->held_()[3];  Value t_48668 = c[0]; 
double dx_48669 = f6481(t_48668, hit3_48660); Value a2_48670 = ({ Value t92677 = listed({listed({Value(0.0), add(get(P15_48658, NM(595), SITE(59549)), Value(0.4)), TX(500)}), listed({Value(3.0), add(get(P15_48658, NM(595), SITE(59550)), Value(0.4)), TX(500)}), listed({Value(5.4), add(get(G22_48659, NM(166), SITE(59551)), Value(0.85)), TX(1209)}), listed({Value(8.0), add(get(G22_48659, NM(166), SITE(59552)), Value(0.85)), TX(1381)})}); f6108(t_48668, TX(2775), t92677, made(SHAPE(272), {Value((-1.0))})); }); Value b_48671 = ({ Value t92678 = listed({listed({Value(0.0), add(get(P15_48658, NM(595), SITE(59553)), Value(1.1)), TX(500)}), listed({Value(3.4), add(get(P15_48658, NM(595), SITE(59554)), Value(1.1)), TX(500)}), listed({Value(6.2), add(get(G22_48659, NM(166), SITE(59555)), Value(1.45)), TX(4669)})}); f6108(t_48668, TX(4724), t92678, made(SHAPE(272), {Value((-1.0))})); }); Value r4_48672 = ({ Value t92679 = listed({listed({Value(0.0), Value((num(get(P15_48658, NM(12), SITE(59556))) - 0.6)), TX(500)}), listed({Value(5.8), Value((num(get(P15_48658, NM(12), SITE(59557))) - 0.6)), TX(500)}), listed({Value(7.2), Value((num(get(G22_48659, NM(394), SITE(59558))) - 1.35)), TX(1209)})}); f6108(t_48668, TX(3051), t92679, made(SHAPE(272), {Value(1.0)})); }); double q2_48673 = (1.0 - std::exp(((-Jmax(0.0, (num(t_48668) - hit3_48660))) * 2.4)));
Value w_48674 = ({ const Value t92680[] = {Value(((num(t_48668) - hit3_48660) / 0.9))}; call(G.clamp49_6191, undefined, t92680, uint32_t(1)); });
return made(SHAPE(1079), {made(SHAPE(1085), {Value(dx_48669), Value(({ double t92681 = ((-0.09) * num(w_48674)); (t92681 * (1.0 - num(w_48674))); })), Value((dx_48669 / 0.4)), Value((dx_48669 / 0.4)), Value(0.0), Value(false), Value((less(t_48668, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t92684 = listed({({ const Value t92682 = d_48664; ({ const Value t92683[] = {t_48668}; invoke(t92682, NM(81), SITE(59559), t92683, uint32_t(1)); }); }), a2_48670, b_48671, r4_48672}); ({ const Value t92685[] = {Value(function(w6485, "", 1, {P15_48658}, 2))}; invoke(t92684, NM(70), SITE(59560), t92685, uint32_t(1)); }); }), listed({Value(function(w6486, "", 1, {P15_48658, t_48668, Value(hit3_48660)}, 2))}), listed({Value(function(w6487, "", 1, {P15_48658, t_48668, Value(dx_48669), G22_48659, Value(hit3_48660), Value(q2_48673)}, 2))}), Value(function(w6490, "fx", 2, {Value(hit3_48660), t_48668}, 2))});
}
// function 181849
Value w6633(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_49246 = c.fn->held_()[0]; const bool a2_49243 = truthy(c.fn->held_()[1]); const Value i1_49228 = c.fn->held_()[2]; const Value t_49242 = c.fn->held_()[3]; const Value i2_49229 = c.fn->held_()[4]; const Value H1_49230 = c.fn->held_()[5]; const Value H22_49234 = c.fn->held_()[6]; const Value c2_49226 = c.fn->held_()[7]; const Value G22_49227 = c.fn->held_()[8];  Value p_49253 = c[0]; 
return ({ const Value t93735 = h4_49246; ({ const Value t93736[] = {p_49253, (a2_49243 ? i1_49228 : (less(t_49242, Value(7.15), 0) ? i2_49229 : ({ 0.0; undefined; }))), made(SHAPE(1144), {Value((0.04 * std::sin((num(t_49242) * 4.0)))), (a2_49243 ? H1_49230 : H22_49234), Value(((a2_49243 && equal(get(c2_49226, NM(425), SITE(60188)), TX(3158))) && equal(i1_49228, ({ const Value t93737[] = {get(G22_49227, NM(495), SITE(60189))}; call(G.bodyOf_127, undefined, t93737, uint32_t(1)); }))))})}; invoke(t93735, NM(451), SITE(60190), t93736, uint32_t(3)); }); });
}
// at 181891
Value w6646(const Call& c) { (void)c;   const Value a2_49293 = c.fn->held_()[0]; const Value c2_49290 = c.fn->held_()[1];  Value t_49296 = c[0]; 
return (less(t_49296, Value(4.0), 0) ? ({ const Value t93818 = a2_49293; ({ const Value t93819[] = {t_49296}; invoke(t93818, NM(81), SITE(60237), t93819, uint32_t(1)); }); }) : (less(t_49296, Value(5.4), 0) ? ({ const Value t93820 = a2_49293; ({ const Value t93821[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_49296) - 4.0) / 1.4)))))}; invoke(t93820, NM(81), SITE(60238), t93821, uint32_t(1)); }); }) : made(SHAPE(1145), {made(SHAPE(1146), {Value((less(t_49296, Value(5.6), 1) ? (0.008 * std::sin((num(t_49296) * 66.0))) : 0.0)), Value(less(t_49296, Value(6.2), 1))}), listed({({ Value t93822 = get(c2_49290, NM(425), SITE(60239)); Value t93823 = listed({listed({Value(5.4), add(element(get(a2_49293, NM(603), SITE(60240)), 0.0), Value(0.3)), TX(272)}), listed({Value(6.8), add(element(get(a2_49293, NM(603), SITE(60241)), 0.0), Value(0.3)), TX(1261)})}); f6108(t_49296, t93822, t93823, made(SHAPE(272), {Value((-1.0))})); })}), (less(t_49296, Value(6.0), 1) ? made(SHAPE(927), {Value((num(t_49296) - 6.0))}) : null)})));
}
// impulse 182639
Value f6656(Value kind3_49344, Value rate_49345, Value rnd5_49346) { Globals& G = *now_; if (missing(rnd5_49346)) rnd5_49346 = f6660(7.0); 
Value R6_49347 = element(G.ROOMS4_6297, kind3_49344); const Value t93917 = listOf(get(R6_49347, NM(111), SITE(60283))); Value L5_49348 = element(t93917, 0.0); Value W9_49349 = element(t93917, 1.0); Value H7_49350 = element(t93917, 2.0); bool open11_49351 = !truthy(H7_49350); double c2_49352 = 343.0; double d0_49353 = num(({ const Value t93918 = global(NM(14), SITE(60284)); ({ Arr* t93919 = array(1); spread(t93919, ({ const Value t93920 = get(R6_49347, NM(123), SITE(60285)); ({ const Value t93921[] = {Value(function(w6657, "", 2, {R6_49347}, 2))}; invoke(t93920, NM(16), SITE(60286), t93921, uint32_t(1)); }); })); const Value t93919r = invoke(t93918, NM(1881), SITE(60287), t93919->a, uint32_t(t93919->n)); keep(t93919); t93919r; }); })); double n3_49354 = std::ceil((num(rate_49345) * Jmax(0.12, (num(get(R6_49347, NM(1591), SITE(60288))) * 0.9)))); Value out10_49355 = listed({({ const Value t93922[] = {Value(n3_49354)}; construct(global(NM(205), SITE(60289)), t93922, uint32_t(1)); }), ({ const Value t93923[] = {Value(n3_49354)}; construct(global(NM(205), SITE(60290)), t93923, uint32_t(1)); })});
{ double x_49358 = (-2.0);
for (; (x_49358 <= 2.0); (x_49358 = (x_49358 + 1.0))) {
{ double y_49359 = (-2.0);
for (; (y_49359 <= 2.0); (y_49359 = (y_49359 + 1.0))) {
{ double z_49360 = (-2.0);
for (; (z_49360 <= 2.0); (z_49360 = (z_49360 + 1.0))) {
{
double b_49361 = ({ double t93928 = ({ double t93927 = std::fabs(x_49358); (t93927 + std::fabs(y_49359)); }); (t93928 + std::fabs(z_49360)); });
if (truthy(({ const bool t93934 = (!truthy(b_49361) || (b_49361 > 2.0)); t93934 ? Value(t93934) : ({ const bool t93933 = open11_49351; !t93933 ? Value(t93933) : ({ const Value t93932 = ({ const Value t93931 = ({ const Value t93930 = ({ const double t93929 = x_49358; truthy(t93929) ? Value(t93929) : Value((y_49359 > 0.0)); }); truthy(t93930) ? t93930 : Value((z_49360 > 0.0)); }); truthy(t93931) ? t93931 : Value((z_49360 < (-1.0))); }); truthy(t93932) ? t93932 : Value((y_49359 < (-1.0))); }); }); }))) {
continue;
}

Value p_49363 = listed({({ double t93935 = x_49358; f6658(t93935, element(get(R6_49347, NM(123), SITE(60291)), 0.0), L5_49348); }), ({ double t93936 = y_49359; f6658(t93936, element(get(R6_49347, NM(123), SITE(60292)), 1.0), W9_49349); }), (open11_49351 ? (truthy(z_49360) ? Value((-num(element(get(R6_49347, NM(123), SITE(60293)), 2.0)))) : element(get(R6_49347, NM(123), SITE(60294)), 2.0)) : ({ double t93937 = z_49360; f6658(t93937, element(get(R6_49347, NM(123), SITE(60295)), 2.0), H7_49350); }))}); Value d_49364 = ({ const Value t93938 = p_49363; ({ const Value t93939[] = {Value(function(w6659, "", 2, {R6_49347}, 2))}; invoke(t93938, NM(16), SITE(60296), t93939, uint32_t(1)); }); }); double far8_49365 = num(({ const Value t93940 = global(NM(14), SITE(60297)); ({ Arr* t93941 = array(1); spread(t93941, d_49364); const Value t93941r = invoke(t93940, NM(1881), SITE(60298), t93941->a, uint32_t(t93941->n)); keep(t93941); t93941r; }); })); double t_49366 = ((far8_49365 - d0_49353) / c2_49352); double g_49367 = ((({ Value t93942 = get(R6_49347, NM(2486), SITE(60299)); (num(t93942) * Jpow(num(get(R6_49347, NM(621), SITE(60300))), b_49361)); }) * d0_49353) / far8_49365); double side8_49368 = (num(element(d_49364, 0.0)) / far8_49365);
for (Walk t93943(listed({Value(0.0), Value(1.0)})); t93943.next();) { Value e_49374 = t93943.now();
{
double i_49375 = (((t_49366 + ((truthy(e_49374) ? (-side8_49368) : side8_49368) * 0.00025)) + 0.00025) * num(rate_49345)); double k_49376 = std::floor(i_49375); double f3_49377 = (i_49375 - k_49376);
double a2_49378 = (g_49367 * (1.0 + ((truthy(e_49374) ? side8_49368 : (-side8_49368)) * 0.35)));
for (Walk t93944(listed({listed({Value(k_49376), Value(((1.0 - f3_49377) * 0.6))}), listed({Value((k_49376 + 1.0)), Value(((0.4 * (1.0 - f3_49377)) + (0.6 * f3_49377)))}), listed({Value((k_49376 + 2.0)), Value((0.4 * f3_49377))})})); t93944.next();) { const Value t93945 = listOf(t93944.now()); Value j_49379 = element(t93945, 0.0); Value w_49380 = element(t93945, 1.0);
if (less(j_49379, Value(n3_49354), 0)) {
(void)({ const Value t93946 = element(out10_49355, e_49374); const Value t93947 = j_49379; const Value t93948 = element(t93946, t93947); const Value t93949 = add(t93948, Value((a2_49378 * num(w_49380)))); put(t93946, t93947, t93949); t93949; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R6_49347, NM(754), SITE(60301)))) {
for (Walk t93950(out10_49355); t93950.next();) { Value o_49381 = t93950.now();
{
double start3_49382 = ((2.2 * Jcbrt(((num(L5_49348) * num(W9_49349)) * num(H7_49350)))) / c2_49352);
double low9_49383 = 0.0; double sum5_49384 = 0.0;
Value tail4_49385 = ({ const Value t93951[] = {Value(n3_49354)}; construct(global(NM(205), SITE(60302)), t93951, uint32_t(1)); });
{ double i_49387 = std::floor((start3_49382 * num(rate_49345)));
for (; (i_49387 < n3_49354); (i_49387 = (i_49387 + 1.0))) {
{
double t_49388 = (i_49387 / num(rate_49345)); double a2_49389 = Jpow(10.0, (((-3.0) * t_49388) / num(get(R6_49347, NM(1591), SITE(60303))))); Value k_49390 = ({ const Value t93953[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_49388) * ({ double t93954 = (1.0 / num(get(R6_49347, NM(1623), SITE(60304)))); (t93954 - (1.0 / num(get(R6_49347, NM(1591), SITE(60305))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_6293, undefined, t93953, uint32_t(3)); });
(void)(low9_49383 = ({ double t93956 = low9_49383; (t93956 + (({ double t93955 = ((num(call(rnd5_49346, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t93955 - low9_49383); }) * num(k_49390))); }));
double v_49391 = ((({ double t93957 = low9_49383; (t93957 / std::sqrt((num(k_49390) / (2.0 - num(k_49390))))); }) * a2_49389) * Jmin(1.0, ((t_49388 - start3_49382) / 0.012)));
(void)({ const double t93958 = v_49391; put(tail4_49385, Value(i_49387), Value(t93958)); t93958; });
(void)(sum5_49384 = (sum5_49384 + (v_49391 * v_49391)));
}
} }
double g_49386 = ({ Value t93959 = get(R6_49347, NM(754), SITE(60306)); (num(t93959) / std::sqrt(sum5_49384)); });
{ double i_49392 = 0.0;
for (; (i_49392 < n3_49354); (i_49392 = (i_49392 + 1.0))) {
(void)({ const Value t93961 = o_49381; const Value t93962 = Value(i_49392); const Value t93963 = element(t93961, t93962); const Value t93964 = add(t93963, Value((num(element(tail4_49385, i_49392)) * g_49386))); put(t93961, t93962, t93964); t93964; });
} }
}
}
}
return out10_49355;
}
// function 184419
Value w6699(const Call& c) { (void)c;   const Value g_49577 = c.fn->held_()[0]; const Value G22_49559 = c.fn->held_()[1]; const Value d_49557 = c.fn->held_()[2]; const Value t_49576 = c.fn->held_()[3];  Value p_49585 = c[0]; 
return ({ const Value t94350 = p_49585; ({ const Value t94351[] = {g_49577, Value(0.0), Value(function(w6700, "", 1, {G22_49559, d_49557, t_49576}, 2))}; invoke(t94350, NM(664), SITE(60649), t94351, uint32_t(3)); }); });
}
// function 184473
Value w6713(const Call& c) { (void)c;   const Value said2_49610 = c.fn->held_()[0]; const Value d_49608 = c.fn->held_()[1];  const Value t94422 = listOf(c[0]); Value t_49611 = element(t94422, 0.0); Value w_49612 = element(t94422, 1.0); Value when2_49613 = element(t94422, 2.0); 
return listed({t_49611, w_49612, ({ Value t94423 = get(d_49608, NM(1455), SITE(60712)); f6648(said2_49610, w_49612, when2_49613, t94423, Value(function(w6714, "", 0, {}, 2))); })});
}
// tempOf 193518
Value f6817(Value i_50028) { Globals& G = *now_; 
if (truthy(get(G.S43_6763, NM(680), SITE(61411)))) {
return ({ const Value t95302 = get(get(G.S43_6763, NM(680), SITE(61412)), NM(2529), SITE(61413)); !t95302.none() ? t95302 : Value(18.0); });
}
Value w_50029 = element(get(G.S43_6763, NM(2530), SITE(61414)), i_50028);
return Value((truthy(w_50029) ? (18.0 + ({ double t95305 = (num(element(w_50029, 0.0)) - 18.0); (t95305 * std::exp(((-({ Value t95304 = ({ const Value t95303 = global(NM(768), SITE(61415)); invoke(t95303, NM(219), SITE(61416), nullptr, uint32_t(0)); }); (num(t95304) - num(element(w_50029, 1.0))); })) / 900000.0))); })) : 18.0));
}
// keepWear 193541
Value f6822() { Globals& G = *now_; 
Value t_50042 = get(G.host4_6744, NM(219), SITE(61478));
if (truthy(({ const Value t95364 = ({ const Value t95361 = ({ const Value t95359 = ({ const Value t95357 = ({ const Value t95356 = get(G.S43_6763, NM(680), SITE(61479)); truthy(t95356) ? t95356 : get(G.tour_7081, NM(2529), SITE(61480)); }); truthy(t95357) ? t95357 : Value(!equal(get(get(G.S43_6763, NM(2537), SITE(61481)), NM(2538), SITE(61482)), Value(2.0))); }); truthy(t95359) ? t95359 : Value(({ Value t95358 = get(G.S43_6763, NM(2531), SITE(61483)); equal(t95358, ({ 0.0; undefined; })); })); }); truthy(t95361) ? t95361 : Value(({ Value t95360 = get(t_50042, NM(2000), SITE(61484)); equal(t95360, ({ 0.0; undefined; })); })); }); truthy(t95364) ? t95364 : Value((({ Value t95363 = ({ const Value t95362 = global(NM(218), SITE(61485)); invoke(t95362, NM(219), SITE(61486), nullptr, uint32_t(0)); }); (num(t95363) - num(get(G.S43_6763, NM(2535), SITE(61487)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t95366 = get(G.S43_6763, NM(504), SITE(61492)); Value t95367 = get(G.S43_6763, NM(2531), SITE(61493)); ({ const Value t95365 = listed({Value(Jmax(0.0, num(get(t_50042, NM(2000), SITE(61488))))), Value(Jmax(0.0, num(get(t_50042, NM(2007), SITE(61489))))), get(t_50042, NM(1844), SITE(61490)), Value((less(get(t_50042, NM(2139), SITE(61491)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t95366, t95367, t95365); t95365; }); });
(void)({ const Value t95368 = G.store4_5146; ({ const Value t95369[] = {TX(5052), get(G.S43_6763, NM(504), SITE(61494))}; invoke(t95368, NM(76), SITE(61495), t95369, uint32_t(2)); }); });
return undefined;
}
Value w6822(const Call& c) { (void)c;  return Value(f6822()); }
// getOut 196115
Value f6873(Value kind3_50212) { Globals& G = *now_; 
(void)(G.holdOut_7084 = Value(0.0));
if (truthy(({ const Value t96234 = ({ const Value t96233 = ({ const Value t96232 = get(G.tour_7081, NM(2587), SITE(62421)); !truthy(t96232) ? t96232 : Value(!truthy(get(G.tour_7081, NM(143), SITE(62422)))); }); !truthy(t96233) ? t96233 : get(get(G.host4_6744, NM(219), SITE(62423)), NM(38), SITE(62424)); }); !truthy(t96234) ? t96234 : Value(!truthy(get(get(G.S43_6763, NM(1137), SITE(62425)), NM(411), SITE(62426)))); }))) {
{
(void)(G.inD_7085 = ({ const Value t96235 = call(G.auto2_6938, undefined, nullptr, uint32_t(0)); !truthy(t96235) ? t96235 : Value(less(get(get(G.host4_6744, NM(219), SITE(62427)), NM(38), SITE(62428)), Value(0.0), 1)); }));
(void)({ const Value t96236 = G.host4_6744; ({ const Value t96237[] = {TX(5200), made(SHAPE(119), {Value(0.0)})}; invoke(t96236, NM(2528), SITE(62429), t96237, uint32_t(2)); }); });
}
}
(void)({ const Value t96238[] = {Value(0.0)}; call(G.setGas_6831, undefined, t96238, uint32_t(1)); });
(void)({ const Value t96239[] = {Value(0.0)}; call(G.setBrake_6832, undefined, t96239, uint32_t(1)); });
(void)(G.byUp_6852 = (G.byDown_6853 = num((G.byPad_6854 = Value((G.byKey2_6855 = 0.0))))));
(void)(G.downFoot_6935 = Value(false));
(void)call(G.foot7_6856, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_6862)) {
{
(void)(G.handSelf_6865 = true);
(void)({ const Value t96240[] = {Value(true)}; call(G.takes2_6875, undefined, t96240, uint32_t(1)); });
(void)({ const Value t96241[] = {Value(true)}; call(G.hand6_6866, undefined, t96241, uint32_t(1)); });
}
}
(void)call(G.aUp_6920, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6941, undefined, nullptr, uint32_t(0));
(void)f6851(Value(false));
(void)({ const Value t96242[] = {Value(false)}; call(G.horn2_6889, undefined, t96242, uint32_t(1)); });
if (truthy(({ const Value t96243 = G.tour_7081; ({ const Value t96244[] = {kind3_50212}; invoke(t96243, NM(496), SITE(62430), t96244, uint32_t(1)); }); }))) {
(void)({ const Value t96245[] = {Value(15.0)}; call(G.buzz_6802, undefined, t96245, uint32_t(1)); });
}
return undefined;
}
// endHeat 196333
Value f6884() { Globals& G = *now_; 
if (!truthy(get(G.tour_7081, NM(2529), SITE(62547)))) {
return undefined;
}
(void)(G.overAt_7106 = ({ const Value t96348 = global(NM(218), SITE(62548)); invoke(t96348, NM(219), SITE(62549), nullptr, uint32_t(0)); }));
if (truthy(get(get(G.evening2_6998, NM(695), SITE(62550)), NM(220), SITE(62551)))) {
(void)({ const Value t96349 = get(G.evening2_6998, NM(695), SITE(62552)); invoke(t96349, NM(1140), SITE(62553), nullptr, uint32_t(0)); });
}
(void)({ Value t96352 = G.tour_7081; ({ const Value t96351 = ({ const Value t96350 = null; set(G.HUD_71, NM(2529), t96350, SITE(62554)); t96350; }); set(t96352, NM(2529), t96351, SITE(62555)); t96351; }); });
(void)({ const bool t96353 = false; set(G.host4_6744, NM(2594), Value(t96353), SITE(62556)); t96353; });
if (!truthy(get(G.S43_6763, NM(680), SITE(62557)))) {
{
(void)({ Value t96356 = G.S43_6763; ({ const Value t96355 = ({ const Value t96354 = global(NM(218), SITE(62558)); invoke(t96354, NM(219), SITE(62559), nullptr, uint32_t(0)); }); set(t96356, NM(2535), t96355, SITE(62560)); t96355; }); });
(void)({ const Value t96357 = G.host4_6744; ({ const Value t96358[] = {TX(3518)}; invoke(t96357, NM(2528), SITE(62561), t96358, uint32_t(1)); }); });
if (truthy(({ const bool t96360 = equal(get(get(G.S43_6763, NM(2537), SITE(62562)), NM(2538), SITE(62563)), Value(2.0)); !t96360 ? Value(t96360) : ({ Value t96359 = get(G.S43_6763, NM(504), SITE(62564)); element(t96359, get(G.S43_6763, NM(495), SITE(62565))); }); }))) {
(void)({ const Value t96362 = ({ Value t96361 = get(G.S43_6763, NM(504), SITE(62566)); element(t96361, get(G.S43_6763, NM(495), SITE(62567))); }); ({ const Value t96363[] = {Value(function(w6885, "", 2, {}, 2))}; invoke(t96362, NM(21), SITE(62568), t96363, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.onGrid2_6817, NM(1567), SITE(62569)))) {
{
(void)({ Value t96366 = G.onGrid2_6817; ({ const double t96365 = ({ const double t96364 = 0.0; set(G.onGrid2_6817, NM(735), Value(t96364), SITE(62570)); t96364; }); set(t96366, NM(1567), Value(t96365), SITE(62571)); t96365; }); });
(void)call(G.pedals_6818, undefined, nullptr, uint32_t(0));
}
}
if ((less(({ Value t96367 = G.tanks_6785; element(t96367, get(G.S43_6763, NM(495), SITE(62572))); }), Value(0.0), 1) && !truthy(get(G.S43_6763, NM(680), SITE(62573))))) {
(void)({ const Value t96368 = G.host4_6744; ({ const Value t96369[] = {TX(3009), made(SHAPE(1209), {Value(13.0), ({ Value t96370 = G.tanks_6785; element(t96370, get(G.S43_6763, NM(495), SITE(62574))); })})}; invoke(t96368, NM(2528), SITE(62575), t96369, uint32_t(2)); }); });
}
(void)({ const Value t96371 = get(G.body2_6737, NM(18), SITE(62576)); ({ const Value t96372[] = {TX(5201)}; invoke(t96371, NM(2582), SITE(62577), t96372, uint32_t(1)); }); });
for (Walk t96373(listed({TX(5065), TX(5066)})); t96373.next();) { Value q2_50231 = t96373.now();
(void)({ const bool t96375 = true; set(({ const Value t96374[] = {q2_50231}; call(G.__6736, undefined, t96374, uint32_t(1)); }), NM(1158), Value(t96375), SITE(62578)); t96375; });
}
(void)({ const Value t96376 = G.tour_7081; invoke(t96376, NM(2595), SITE(62579), nullptr, uint32_t(0)); });
(void)({ const double t96377 = 0.0; set(G.tour_7081, NM(1822), Value(t96377), SITE(62580)); t96377; });
(void)f6866();
return undefined;
}
Value w6884(const Call& c) { (void)c;  return Value(f6884()); }
// own 53
Value w6946(const Call& c) { Globals& G = *now_; (void)c;     Value land2_50408 = c[0]; Value year_50409 = c[1]; 
return (equal(land2_50408, TX(5372)) ? (equal(year_50409, Value(1943.0)) ? ({ Obj* t97650 = object(3); copyInto(t97650, G.US_19); t97650->put(NM(16), get(G.MAN_15, NM(2655), SITE(64012))); t97650->put(NM(2054), get(G.MAN_15, NM(2656), SITE(64013))); Value{t97650}; }) : G.US_19) : (equal(land2_50408, TX(5371)) ? (less(year_50409, Value(1975.0), 0) ? ({ Obj* t97651 = object(4); copyInto(t97651, G.US_19); t97651->put(NM(490), get(G.TEMP_8, NM(186), SITE(64014))); t97651->put(NM(449), get(G.POWER_9, NM(2657), SITE(64015))); t97651->put(NM(2540), get(G.VOL_11, NM(2658), SITE(64016))); Value{t97651}; }) : ({ Obj* t97652 = object(8); copyInto(t97652, G.METRIC_18); t97652->put(NM(1110), get(G.SPEED_6, NM(2659), SITE(64017))); t97652->put(NM(2341), get(G.PRESS_7, NM(671), SITE(64018))); t97652->put(NM(16), get(G.PRESS_7, NM(671), SITE(64019))); t97652->put(NM(2054), get(G.PRESS_7, NM(671), SITE(64020))); t97652->put(NM(449), get(G.POWER_9, NM(2657), SITE(64021))); t97652->put(NM(2660), get(G.TORQUE_10, NM(128), SITE(64022))); t97652->put(NM(695), get(G.ROAD_14, NM(2661), SITE(64023))); Value{t97652}; })) : (equal(land2_50408, TX(5370)) ? (less(year_50409, Value(2000.0), 0) ? ({ Obj* t97653 = object(6); copyInto(t97653, G.METRIC_18); t97653->put(NM(2341), get(G.PRESS_7, NM(2010), SITE(64024))); t97653->put(NM(16), get(G.PRESS_7, NM(2010), SITE(64025))); t97653->put(NM(2054), get(G.PRESS_7, NM(2010), SITE(64026))); t97653->put(NM(449), get(G.POWER_9, NM(2039), SITE(64027))); t97653->put(NM(2660), get(G.TORQUE_10, NM(2662), SITE(64028))); Value{t97653}; }) : ({ Obj* t97654 = object(5); copyInto(t97654, G.METRIC_18); t97654->put(NM(2341), get(G.PRESS_7, NM(2663), SITE(64029))); t97654->put(NM(16), get(G.PRESS_7, NM(2663), SITE(64030))); t97654->put(NM(2054), get(G.PRESS_7, NM(2663), SITE(64031))); t97654->put(NM(449), get(G.POWER_9, NM(2039), SITE(64032))); Value{t97654}; })) : (equal(land2_50408, TX(5369)) ? ({ Obj* t97655 = object(3); copyInto(t97655, G.METRIC_18); t97655->put(NM(449), get(G.POWER_9, NM(2039), SITE(64033))); copyInto(t97655, (less(year_50409, Value(1978.0), 0) ? made(SHAPE(1255), {get(G.TORQUE_10, NM(2662), SITE(64034))}) : Value(object()))); Value{t97655}; }) : (equal(land2_50408, TX(5368)) ? ({ Obj* t97656 = object(2); copyInto(t97656, G.METRIC_18); t97656->put(NM(449), get(G.POWER_9, NM(872), SITE(64035))); Value{t97656}; }) : G.METRIC_18)))));
}
// passOn 323
Value w6970(const Call& c) { (void)c;     Value F6_50479 = c[0]; 
for (Walk t97904(listed({TX(5108), TX(5109), TX(5110), TX(5111), TX(4713), TX(5383)})); t97904.next();) { Value k_50480 = t97904.now();
(void)({ const Value t97905 = get(F6_50479, NM(872), SITE(64263)); ({ const Value t97906[] = {k_50480, Value(function(w6971, "", 1, {F6_50479, k_50480}, 2))}; invoke(t97905, NM(2561), SITE(64264), t97906, uint32_t(2)); }); });
}
return undefined;
}
// fit 347
Value w6976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_50488 = ({ const Value t97940 = get(self, NM(605), SITE(64301)); invoke(t97940, NM(11), SITE(64302), nullptr, uint32_t(0)); }); double d_50489 = ({ Value t97942 = (truthy(get(self, NM(746), SITE(64305))) ? get(get(self, NM(746), SITE(64303)), NM(3), SITE(64304)) : Value(3.0)); Jmin(num(t97942), num(({ const Value t97941 = global(NM(422), SITE(64306)); truthy(t97941) ? t97941 : Value(1.0); }))); }); double w_50490 = Jround(num(get(r4_50488, NM(29), SITE(64307)))); Value tail4_50491 = (truthy(get(self, NM(64), SITE(64309))) ? get(G.HUD_71, NM(394), SITE(64308)) : Value(0.0)); double h4_50492 = (Jround(num(get(r4_50488, NM(42), SITE(64310)))) - num(tail4_50491));
if ((!truthy(w_50490) || !(h4_50492 > 0.0))) {
{
(void)({ const double t97944 = ({ const double t97943 = 0.0; set(self, NM(140), Value(t97943), SITE(64311)); t97943; }); set(self, NM(4), Value(t97944), SITE(64312)); t97944; });
return undefined;
}
}
if ((((equal(Value(w_50490), get(self, NM(4), SITE(64313))) && equal(Value(h4_50492), get(self, NM(140), SITE(64314)))) && equal(Value(d_50489), get(self, NM(550), SITE(64315)))) && equal(tail4_50491, get(self, NM(394), SITE(64316))))) {
return undefined;
}
(void)({ const double t97945 = w_50490; set(self, NM(4), Value(t97945), SITE(64317)); t97945; });
(void)({ const double t97946 = h4_50492; set(self, NM(140), Value(t97946), SITE(64318)); t97946; });
(void)({ const Value t97947 = tail4_50491; set(self, NM(394), t97947, SITE(64319)); t97947; });
(void)({ const double t97948 = d_50489; set(self, NM(550), Value(t97948), SITE(64320)); t97948; });
(void)({ const bool t97949 = true; set(self, NM(2569), Value(t97949), SITE(64321)); t97949; });
(void)({ Value t97951; t97951 = ({ const Value t97952 = self; const Value t97953 = get(t97952, NM(2683), SITE(64322)); if (t97953.none()) goto L97950; call(t97953, t97952, nullptr, uint32_t(0)); }); L97950: t97951; });
return undefined;
}
// firm 428
Value w6981(const Call& c) { Globals& G = *now_; (void)c;     Value x_50508 = c[0]; 
return ((less(get(G.EYE_113, NM(36), SITE(64445)), Value(0.4), 1) && less(get(x_50508, NM(25), SITE(64446)), Value(0.0), 1)) ? ({ const Value t98043[] = {Value(((num(get(G.EYE_113, NM(36), SITE(64444))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t98043, uint32_t(1)); }) : Value(0.0));
}
// flanks 912
Value w7059(const Call& c) { Globals& G = *now_; (void)c;     Value w_50799 = c[0]; 
return (truthy(get(G.HUD_71, NM(551), SITE(64929))) ? listed({Value(0.0), Value(0.0)}) : listed({({ const Value t98636[] = {w_50799}; call(G.flank_109, undefined, t98636, uint32_t(1)); }), (truthy(({ const Value t98638 = get(G.low_68, NM(2568), SITE(64928)); !truthy(t98638) ? t98638 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t98637[] = {w_50799}; call(G.flank_109, undefined, t98637, uint32_t(1)); }))}));
}
// function 2326
Value w7220(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51682 = c.fn->held_()[0]; const Value N8_51687 = c.fn->held_()[1];  Value f3_51691 = c[0]; Value i_51692 = c[1]; 
return ({ const Value t100766 = p_51682; ({ const Value t100767[] = {element(element(get(self, NM(1253), SITE(66504)), i_51692), 0.0), element(element(get(self, NM(1253), SITE(66505)), i_51692), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_51691, N8_51687}; invoke(t100766, NM(2738), SITE(66506), t100767, uint32_t(7)); }); });
}
// back 2348
Value w7222(const Call& c) { (void)c; Value self = c.self;  const Value figured_51248 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value TOP17_51240 = c.fn->held_()[3]; const Value bodyOf3_51230 = c.fn->held_()[4];  Value p_51695 = c[0]; Value S44_51696 = c[1]; Value D11_51697 = c[2]; 
Value W9_51698 = TX(5822); Value st6_51699 = made(SHAPE(1321), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t100768 = p_51695; ({ const Value t100769[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t100770 = p_51695; ({ const Value t100771[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5823), TX(5824), TX(676)}; invoke(t100770, NM(335), SITE(66507), t100771, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t100768, NM(581), SITE(66508), t100769, uint32_t(5)); }); });
(void)({ const Value t100772 = p_51695; ({ const Value t100773[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5825), TX(5517), Value(1.2)}; invoke(t100772, NM(581), SITE(66509), t100773, uint32_t(5)); }); });
for (Walk t100774(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t100774.next();) { const Value t100775 = listOf(t100774.now()); Value X_51700 = element(t100775, 0.0); Value y_51701 = element(t100775, 1.0); Value r4_51702 = element(t100775, 2.0);
{
(void)({ const Value t100776 = p_51695; ({ const Value t100777[] = {X_51700, y_51701, add(r4_51702, Value(2.0)), TX(5517)}; invoke(t100776, NM(349), SITE(66510), t100777, uint32_t(4)); }); });
(void)({ const Value t100778 = p_51695; ({ const Value t100779[] = {X_51700, y_51701, r4_51702, TX(5826), TX(5827)}; invoke(t100778, NM(914), SITE(66511), t100779, uint32_t(5)); }); });
(void)({ const Value t100780 = p_51695; ({ const Value t100781[] = {X_51700, y_51701, Value((num(r4_51702) - 0.6)), Value(0.8), TX(5828)}; invoke(t100780, NM(48), SITE(66512), t100781, uint32_t(5)); }); });
}
}
(void)({ const Value t100782 = p_51695; ({ const Value t100783[] = {S44_51696, Value(58.0), made(SHAPE(1295), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51698, W9_51698, W9_51698}), TX(5558)})}; invoke(t100782, NM(2733), SITE(66513), t100783, uint32_t(3)); }); });
(void)({ const Value t100784 = p_51695; ({ const Value t100785[] = {S44_51696, get(S44_51696, NM(24), SITE(66514)), get(S44_51696, NM(130), SITE(66515)), Value(57.0), Value(3.2), TX(5829)}; invoke(t100784, NM(1112), SITE(66516), t100785, uint32_t(6)); }); });
(void)({ const Value t100786 = p_51695; ({ const Value t100787[] = {S44_51696, Value(41.0), Value(13.0), W9_51698, made(SHAPE(1296), {st6_51699, TX(5830)})}; invoke(t100786, NM(2734), SITE(66517), t100787, uint32_t(5)); }); });
(void)({ const Value t100788 = p_51695; ({ const Value t100789[] = {add(add(TX(5534), get(S44_51696, NM(2735), SITE(66518))), TX(2828)), Value((-98.0)), Value(42.0), Value(6.6), W9_51698, made(SHAPE(1299), {Value(46.0)})}; invoke(t100788, NM(440), SITE(66519), t100789, uint32_t(6)); }); });
(void)({ const Value t100790[] = {p_51695, Value(28.0), Value(2.0), Value(58.0), f7153(D11_51697, TOP17_51240, bodyOf3_51230), made(SHAPE(1322), {Value((-126.0)), Value(126.0), Value(8.4), st6_51699, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_51248, undefined, t100790, uint32_t(6)); });
(void)({ const Value t100791 = p_51695; ({ const Value t100792[] = {get(U2_51229, NM(126), SITE(66520)), Value(28.0), Value((-17.0)), Value(6.6), W9_51698}; invoke(t100791, NM(440), SITE(66521), t100792, uint32_t(5)); }); });
for (Walk t100793(get(self, NM(1253), SITE(66522))); t100793.next();) { const Value t100794 = listOf(t100793.now()); Value X_51703 = element(t100794, 0.0); Value y_51704 = element(t100794, 1.0); Value n3_51705 = element(t100794, 2.0); Value l_51706 = element(t100794, 3.0); Value r4_51707 = element(t100794, 4.0);
{
(void)({ const Value t100795 = p_51695; ({ const Value t100796[] = {X_51703, y_51704, Value(32.0), TX(5517)}; invoke(t100795, NM(349), SITE(66523), t100796, uint32_t(4)); }); });
(void)({ const Value t100797 = p_51695; ({ const Value t100798[] = {X_51703, y_51704, Value(30.4), TX(5826), TX(5827)}; invoke(t100797, NM(914), SITE(66524), t100798, uint32_t(5)); }); });
{ double k_51708 = 0.0;
for (; (k_51708 <= 4.0); (k_51708 = (k_51708 + 1.0))) {
{
Value w_51709 = ({ const Value t100800[] = {Value(((-60.0) + (k_51708 * 30.0)))}; call(clk2_51218, undefined, t100800, uint32_t(1)); }); double c2_51710 = std::cos(num(w_51709)); double s2_51711 = std::sin(num(w_51709)); bool hot3_51712 = (equal(n3_51705, TX(5492)) ? (k_51708 == 4.0) : (k_51708 == 0.0));
(void)({ const Value t100801 = p_51695; ({ const Value t100802[] = {(hot3_51712 ? TX(5558) : W9_51698), Value((truthy(Jmod(k_51708, 2.0)) ? 1.1 : 2.2)), add(X_51703, Value((c2_51710 * 27.0))), add(add(y_51704, Value(4.0)), Value((s2_51711 * 27.0))), add(X_51703, Value((c2_51710 * 20.0))), add(add(y_51704, Value(4.0)), Value((s2_51711 * 20.0)))}; invoke(t100801, NM(49), SITE(66525), t100802, uint32_t(6)); }); });
}
} }
(void)({ const Value t100803 = p_51695; ({ const Value t100804[] = {l_51706, Value((num(X_51703) - 20.0)), add(y_51704, Value(12.0)), Value(7.0), W9_51698, st6_51699}; invoke(t100803, NM(2732), SITE(66526), t100804, uint32_t(6)); }); });
(void)({ const Value t100805 = p_51695; ({ const Value t100806[] = {r4_51707, add(X_51703, Value(20.0)), add(y_51704, Value(12.0)), Value(7.0), W9_51698, st6_51699}; invoke(t100805, NM(2732), SITE(66527), t100806, uint32_t(6)); }); });
(void)({ const Value t100807 = p_51695; ({ const Value t100808[] = {n3_51705, X_51703, add(y_51704, Value(19.0)), Value(6.0), W9_51698, made(SHAPE(1299), {Value(28.0)})}; invoke(t100807, NM(440), SITE(66528), t100808, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3231
Value w7297(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52262 = c.fn->held_()[0]; const Value clk2_51218 = c.fn->held_()[1]; const Value clamp64_51220 = c.fn->held_()[2]; const Value N8_52267 = c.fn->held_()[3]; const Value hub2_52268 = c.fn->held_()[4];  Value f3_52269 = c[0]; Value i_52270 = c[1]; 
const Value t102164 = listOf(element(get(self, NM(1253), SITE(67314)), i_52270)); Value X_52271 = element(t102164, 0.0); Value y_52272 = element(t102164, 1.0);
(void)({ const Value t102165 = p_52262; ({ const Value t102166[] = {X_52271, y_52272, ({ const Value t102167[] = {Value(((-120.0) + (240.0 * num(({ const Value t102168[] = {f3_52269, Value((-0.02)), Value(1.02)}; call(clamp64_51220, undefined, t102168, uint32_t(3)); })))))}; call(clk2_51218, undefined, t102167, uint32_t(1)); }), TX(5537), Value(22.0), Value(2.0), N8_52267, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102165, NM(1512), SITE(67315), t102166, uint32_t(9)); }); });
(void)({ const Value t102169 = p_52262; ({ const Value t102170[] = {X_52271, y_52272, Value(5.0), hub2_52268}; invoke(t102169, NM(349), SITE(67316), t102170, uint32_t(4)); }); });
(void)({ const Value t102171 = p_52262; ({ const Value t102172[] = {X_52271, y_52272, Value(5.0), Value(0.7), TX(5957)}; invoke(t102171, NM(48), SITE(67317), t102172, uint32_t(5)); }); });
return undefined;
}
// back 5209
Value w7460(const Call& c) { Globals& G = *now_; (void)c;     Value p_53189 = c[0]; Value S44_53190 = c[1]; 
for (Walk t104089(listed({Value((-1.0)), Value(1.0)})); t104089.next();) { Value m3_53191 = t104089.now();
{
(void)({ const Value t104090 = p_53189; ({ const Value t104091[] = {listed({Value((num(m3_53191) * 40.0)), Value((-52.0)), Value((num(m3_53191) * 134.0)), Value((-58.0)), Value((num(m3_53191) * 144.0)), Value((-46.0)), Value((num(m3_53191) * 138.0)), Value(64.0), Value((num(m3_53191) * 126.0)), Value(74.0), Value((num(m3_53191) * 40.0)), Value(80.0)}), Value(7.0), TX(6087), TX(6230), Value(1.2)}; invoke(t104090, NM(581), SITE(68543), t104091, uint32_t(5)); }); });
(void)({ const Value t104092 = p_53189; ({ const Value t104093[] = {listed({Value((num(m3_53191) * 48.0)), Value((-45.0)), Value((num(m3_53191) * 130.0)), Value((-51.0)), Value((num(m3_53191) * 137.0)), Value((-42.0)), Value((num(m3_53191) * 131.0)), Value(60.0), Value((num(m3_53191) * 121.0)), Value(67.0), Value((num(m3_53191) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t104094 = p_53189; ({ const Value t104095[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(6231), TX(6232)}; invoke(t104094, NM(335), SITE(68544), t104095, uint32_t(6)); }); })}; invoke(t104092, NM(581), SITE(68545), t104093, uint32_t(3)); }); });
}
}
(void)({ const Value t104096 = p_53189; ({ const Value t104097[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t104098 = p_53189; ({ const Value t104099[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5656), TX(5539), TX(5653)}; invoke(t104098, NM(335), SITE(68546), t104099, uint32_t(7)); }); })}; invoke(t104096, NM(349), SITE(68547), t104097, uint32_t(4)); }); });
(void)({ const Value t104100 = p_53189; ({ const Value t104101[] = {Value(0.0), Value(0.0), Value(96.5), TX(4852)}; invoke(t104100, NM(349), SITE(68548), t104101, uint32_t(4)); }); });
(void)({ const Value t104102 = p_53189; ({ const Value t104103[] = {Value(0.0), Value(0.0), Value(87.0), TX(6233), TX(6234)}; invoke(t104102, NM(914), SITE(68549), t104103, uint32_t(5)); }); });
(void)({ const Value t104104 = p_53189; ({ const Value t104105[] = {S44_53190, get(S44_53190, NM(24), SITE(68550)), get(S44_53190, NM(130), SITE(68551)), Value(83.0), Value(8.0), TX(6235)}; invoke(t104104, NM(1112), SITE(68552), t104105, uint32_t(6)); }); });
(void)({ const Value t104106 = p_53189; ({ const Value t104107[] = {S44_53190, Value(86.0), made(SHAPE(1295), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(200), TX(200), TX(6236)}), TX(6237)})}; invoke(t104106, NM(2733), SITE(68553), t104107, uint32_t(3)); }); });
(void)({ const Value t104108 = p_53189; ({ const Value t104109[] = {S44_53190, Value(64.0), Value(12.0), TX(309), made(SHAPE(1296), {G.WIDE_168, TX(6237)})}; invoke(t104108, NM(2734), SITE(68554), t104109, uint32_t(5)); }); });
(void)({ const Value t104110 = p_53189; ({ const Value t104111[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(309), ({ const Value t104112[] = {Value(190.0)}; call(G.clk_137, undefined, t104112, uint32_t(1)); }), ({ const Value t104113[] = {Value(440.0)}; call(G.clk_137, undefined, t104113, uint32_t(1)); })}; invoke(t104110, NM(48), SITE(68555), t104111, uint32_t(7)); }); });
(void)({ const Value t104114 = p_53189; ({ const Value t104115[] = {TX(5532), Value(28.0), Value((-14.0)), Value(8.0), TX(309), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t104114, NM(440), SITE(68556), t104115, uint32_t(6)); }); });
(void)({ const Value t104116 = p_53189; ({ const Value t104117[] = {add(TX(5534), get(S44_53190, NM(2735), SITE(68557))), Value(29.0), Value((-4.5)), Value(7.0), TX(309), made(SHAPE(1343), {TX(5979), Value(700.0), Value(27.0)})}; invoke(t104116, NM(440), SITE(68558), t104117, uint32_t(6)); }); });
if (!truthy(get(p_53189, NM(2335), SITE(68559)))) {
(void)({ const Value t104118 = p_53189; ({ const Value t104119[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(6238), TX(309), Value(1.2)}; invoke(t104118, NM(581), SITE(68560), t104119, uint32_t(5)); }); });
}
(void)({ const Value t104120 = p_53189; ({ const Value t104121[] = {TX(4146), Value((-120.0)), Value((-30.0)), Value(7.6), TX(6239)}; invoke(t104120, NM(440), SITE(68561), t104121, uint32_t(5)); }); });
(void)({ const Value t104122 = p_53189; ({ const Value t104123[] = {TX(5495), Value((-118.0)), Value(14.0), Value(7.6), TX(6239)}; invoke(t104122, NM(440), SITE(68562), t104123, uint32_t(5)); }); });
return undefined;
}
// back 5810
Value w7501(const Call& c) { Globals& G = *now_; (void)c;     Value p_53426 = c[0]; Value S44_53427 = c[1]; 
Value x_53428 = get(p_53426, NM(7), SITE(69137));
(void)({ const Value t105040 = TX(5614); set(x_53428, NM(27), t105040, SITE(69138)); t105040; });
(void)({ const Value t105041 = TX(6416); set(x_53428, NM(289), t105041, SITE(69139)); t105041; });
(void)({ const double t105042 = 1.6; set(x_53428, NM(290), Value(t105042), SITE(69140)); t105042; });
for (Walk t105043(listed({Value(1.0), Value(0.0)})); t105043.next();) { Value w_53429 = t105043.now();
{
(void)({ const Value t105044 = x_53428; invoke(t105044, NM(119), SITE(69141), nullptr, uint32_t(0)); });
for (Walk t105045(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t105045.next();) { const Value t105046 = listOf(t105045.now()); Value a2_53430 = element(t105046, 0.0); Value b_53431 = element(t105046, 1.0);
{
(void)({ const Value t105047 = x_53428; ({ const Value t105048[] = {Value(((num(a2_53430) * 78.0) + 20.0)), Value((num(b_53431) * 78.0))}; invoke(t105047, NM(326), SITE(69142), t105048, uint32_t(2)); }); });
(void)({ const Value t105049 = x_53428; ({ const Value t105050[] = {Value((num(a2_53430) * 78.0)), Value((num(b_53431) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU2_135)}; invoke(t105049, NM(275), SITE(69143), t105050, uint32_t(5)); }); });
}
}
if (truthy(w_53429)) { (void)({ const Value t105051 = x_53428; invoke(t105051, NM(291), SITE(69144), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t105052 = x_53428; invoke(t105052, NM(204), SITE(69145), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t105053 = p_53426; ({ const Value t105054[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(5614)}; invoke(t105053, NM(349), SITE(69146), t105054, uint32_t(4)); }); });
(void)({ const Value t105055 = p_53426; ({ const Value t105056[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(6416)}; invoke(t105055, NM(48), SITE(69147), t105056, uint32_t(5)); }); });
(void)({ const Value t105057 = p_53426; ({ const Value t105058[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(5614)}; invoke(t105057, NM(120), SITE(69148), t105058, uint32_t(5)); }); });
for (Walk t105059(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t105059.next();) { const Value t105060 = listOf(t105059.now()); Value a2_53432 = element(t105060, 0.0); Value b_53433 = element(t105060, 1.0);
(void)({ const Value t105061 = p_53426; ({ const Value t105062[] = {Value((num(a2_53432) * 80.0)), Value((num(b_53433) * 80.0)), Value(7.5), Value((((num(a2_53432) * num(b_53433)) * 0.9) + 0.2))}; invoke(t105061, NM(2744), SITE(69149), t105062, uint32_t(4)); }); });
}
(void)({ const Value t105063 = p_53426; ({ const Value t105064[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(5604)}; invoke(t105063, NM(349), SITE(69150), t105064, uint32_t(4)); }); });
(void)({ const Value t105065 = p_53426; ({ const Value t105066[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(5518)}; invoke(t105065, NM(48), SITE(69151), t105066, uint32_t(5)); }); });
(void)({ const Value t105067 = p_53426; ({ const Value t105068[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(6417), TX(6336)}; invoke(t105067, NM(914), SITE(69152), t105068, uint32_t(5)); }); });
(void)({ const Value t105069 = p_53426; ({ const Value t105070[] = {S44_53427, Value(75.0), made(SHAPE(1363), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(6418), TX(6418), TX(6419)}), Value((truthy(get(S44_53427, NM(708), SITE(69153))) ? 800.0 : 0.0))})}; invoke(t105069, NM(2733), SITE(69154), t105070, uint32_t(3)); }); });
(void)({ const Value t105071 = p_53426; ({ const Value t105072[] = {S44_53427, Value(43.0), Value(18.5), TX(6418), made(SHAPE(1364), {G.RAF_161, Value((truthy(get(S44_53427, NM(708), SITE(69155))) ? 500.0 : 0.0))})}; invoke(t105071, NM(2734), SITE(69156), t105072, uint32_t(5)); }); });
(void)({ const Value t105073 = p_53426; ({ const Value t105074[] = {TX(6404), Value(0.0), Value((-28.0)), Value(9.6), TX(6418), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t105073, NM(39), SITE(69157), t105074, uint32_t(6)); }); });
(void)({ const Value t105075 = p_53426; ({ const Value t105076[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4856), TX(449)}; invoke(t105075, NM(476), SITE(69158), t105076, uint32_t(7)); }); });
return undefined;
}
// live 5905
Value w7508(const Call& c) { Globals& G = *now_; (void)c;     Value p_53473 = c[0]; Value S44_53474 = c[1]; Value D11_53475 = c[2]; Value v_53476 = c[3]; 
Value J4_53477 = made(SHAPE(1365), {Value(0.62), Value(0.12), Value(0.9), TX(225), Value(0.06)});
(void)({ const Value t105172 = p_53473; ({ const Value t105173[] = {get(v_53476, NM(38), SITE(69216)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t105174 = v_53476; ({ const Value t105175[] = {TX(6429), TX(6437)}; invoke(t105174, NM(190), SITE(69217), t105175, uint32_t(2)); }); }), ({ Obj* t105176 = object(2); copyInto(t105176, J4_53477); t105176->put(NM(1960), Value(32.0)); Value{t105176}; })}; invoke(t105172, NM(2732), SITE(69218), t105173, uint32_t(6)); }); });
(void)({ const Value t105177 = p_53473; ({ const Value t105178[] = {get(v_53476, NM(1110), SITE(69219)), Value(14.0), Value(73.0), Value(20.0), TX(6429), ({ Obj* t105179 = object(2); copyInto(t105179, J4_53477); t105179->put(NM(1960), Value(38.0)); Value{t105179}; })}; invoke(t105177, NM(2732), SITE(69220), t105178, uint32_t(6)); }); });
(void)({ const Value t105180 = p_53473; ({ const Value t105181[] = {get(v_53476, NM(2740), SITE(69221)), Value(52.0), Value(76.0), Value(9.0), TX(6429), made(SHAPE(1343), {TX(4927), Value(700.0), Value(26.0)})}; invoke(t105180, NM(39), SITE(69222), t105181, uint32_t(6)); }); });
Value x_53478 = get(p_53473, NM(7), SITE(69223)); Value on14_53479 = get(v_53476, NM(224), SITE(69224));
if (truthy(on14_53479)) {
{
(void)({ const double t105182 = 0.3; set(x_53478, NM(30), Value(t105182), SITE(69225)); t105182; });
(void)({ const Value t105183 = p_53473; ({ const Value t105184[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(6130)}; invoke(t105183, NM(349), SITE(69226), t105184, uint32_t(4)); }); });
(void)({ const double t105185 = 1.0; set(x_53478, NM(30), Value(t105185), SITE(69227)); t105185; });
}
}
(void)({ const Value t105186 = (truthy(on14_53479) ? TX(5856) : TX(4132)); set(x_53478, NM(27), t105186, SITE(69228)); t105186; });
(void)({ const Value t105187 = x_53478; invoke(t105187, NM(119), SITE(69229), nullptr, uint32_t(0)); });
(void)({ const Value t105188 = x_53478; ({ const Value t105189[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU2_135)}; invoke(t105188, NM(324), SITE(69230), t105189, uint32_t(7)); }); });
(void)({ const Value t105190 = x_53478; invoke(t105190, NM(204), SITE(69231), nullptr, uint32_t(0)); });
(void)({ const Value t105191 = p_53473; ({ const Value t105192[] = {TX(6438), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t105191, NM(49), SITE(69232), t105192, uint32_t(6)); }); });
(void)({ const Value t105193 = x_53478; invoke(t105193, NM(35), SITE(69233), nullptr, uint32_t(0)); });
(void)({ const Value t105194 = x_53478; ({ const Value t105195[] = {Value((-2.0)), Value((-8.0))}; invoke(t105194, NM(187), SITE(69234), t105195, uint32_t(2)); }); });

double a2_53481 = (num(({ const Value t105196 = p_53473; ({ const Value t105197[] = {S44_53474, get(v_53476, NM(0), SITE(69235))}; invoke(t105196, NM(1502), SITE(69236), t105197, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t105198 = x_53478; invoke(t105198, NM(35), SITE(69237), nullptr, uint32_t(0)); });
(void)({ const Value t105199 = x_53478; ({ const Value t105200[] = {Value(1.4), Value(2.4)}; invoke(t105199, NM(187), SITE(69238), t105200, uint32_t(2)); }); });
(void)({ const Value t105201 = x_53478; ({ const Value t105202[] = {Value(a2_53481)}; invoke(t105201, NM(279), SITE(69239), t105202, uint32_t(1)); }); });
(void)f7509(TX(6439), x_53478);
(void)({ const Value t105203 = x_53478; invoke(t105203, NM(40), SITE(69240), nullptr, uint32_t(0)); });
(void)({ const Value t105204 = x_53478; ({ const Value t105205[] = {Value(a2_53481)}; invoke(t105204, NM(279), SITE(69241), t105205, uint32_t(1)); }); });
(void)f7509(TX(6440), x_53478);
(void)({ const Value t105206 = x_53478; invoke(t105206, NM(40), SITE(69242), nullptr, uint32_t(0)); });
(void)({ const Value t105207 = p_53473; ({ const Value t105208[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(6441)}; invoke(t105207, NM(349), SITE(69243), t105208, uint32_t(4)); }); });
(void)({ const Value t105209 = p_53473; ({ const Value t105210[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(6442)}; invoke(t105209, NM(349), SITE(69244), t105210, uint32_t(4)); }); });
return undefined;
}
// function 6253
Value w7539(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53641 = c.fn->held_()[0]; const Value S44_53639 = c.fn->held_()[1]; const Value p_53638 = c.fn->held_()[2];  Value i_53643 = c[0]; Value f3_53644 = c[1]; 
if (truthy(({ const Value t105682 = v_53641; ({ const Value t105683[] = {Value((num(f3_53644) * num(get(S44_53639, NM(130), SITE(69552)))))}; invoke(t105682, NM(66), SITE(69553), t105683, uint32_t(1)); }); }))) {
(void)({ const Value t105684 = self; ({ const Value t105685[] = {p_53638, f3_53644, (({ double t105686 = (num(f3_53644) * num(get(S44_53639, NM(130), SITE(69554)))); less(Value(t105686), get(S44_53639, NM(24), SITE(69555)), 3); }) ? TX(6226) : TX(6281))}; invoke(t105684, NM(1726), SITE(69556), t105685, uint32_t(3)); }); });
}
return undefined;
}
// function 6465
Value w7562(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53723 = c.fn->held_()[0];  Value i_53731 = c[0]; Value f3_53732 = c[1]; 
return ({ const Value t105991 = self; ({ const Value t105992[] = {p_53723, Value(1.0), f3_53732, TX(6584), Value(14.0)}; invoke(t105991, NM(1726), SITE(69747), t105992, uint32_t(5)); }); });
}
// function 8080
Value w7746(const Call& c) { (void)c;   const Value gone2_54565 = c.fn->held_()[0];  Value c2_54567 = c[0]; 
return Value((equal(get(c2_54567, NM(152), SITE(71536)), TX(5464)) && !equal(c2_54567, gone2_54565)));
}
// shell 8616
Value w7802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t108758; t108758 = ({ const Value t108760 = ({ const Value t108759 = get(global(NM(421), SITE(72339)), NM(2798), SITE(72340)); if (t108759.none()) goto L108757; get(t108759, NM(2799), SITE(72341)); }); if (t108760.none()) goto L108757; get(t108760, NM(2089), SITE(72342)); }); L108757: t108758; });
}
// function 8634
Value w7806(const Call& c) { (void)c;   const Value o_54906 = c.fn->held_()[0]; const Value f3_54905 = c.fn->held_()[1];  Value a2_54907 = restArgs(c, 0); 
(void)({ Arr* t108816 = array(1); spread(t108816, a2_54907); const Value t108816r = call(o_54906, undefined, t108816->a, uint32_t(t108816->n)); keep(t108816); t108816r; });
{ try {
(void)({ const Value t108818[] = {({ const Value t108821 = ({ const Value t108819 = a2_54907; ({ const Value t108820[] = {Value(function(w7807, "", 1, {}, 2))}; invoke(t108819, NM(16), SITE(72399), t108820, uint32_t(1)); }); }); ({ const Value t108822[] = {TX(67)}; invoke(t108821, NM(17), SITE(72400), t108822, uint32_t(1)); }); })}; call(f3_54905, undefined, t108818, uint32_t(1)); });
}
 catch (Thrown& t108817) { (void)t108817; 
} }
return undefined;
}
// bush3 10071
Value f7932(double X_55488, double z_55489, double W9_55490, double H7_55491, Value col_55492, double k_55493, Value f3_55440, Value dz_55441, double sm_55456, Value PX_55442, Value PY_55443, Value world_55444, Value q2_55454, Value box11_55450, Value right2_55451, Value open11_55457, Value c2_55439, Value css12_55447) { Globals& G = *now_; 
double m3_55494 = (num(f3_55440) / num(add(Value(z_55489), dz_55441))); double sx_55495 = (sm_55456 * m3_55494); double w_55496 = (W9_55490 * m3_55494); Value x_55497 = ({ const Value t110170[] = {Value(X_55488), Value(z_55489)}; call(PX_55442, undefined, t110170, uint32_t(2)); }); Value y_55498 = ({ const Value t110171[] = {({ const Value t110172 = world_55444; ({ const Value t110173[] = {Value(X_55488)}; invoke(t110172, NM(42), SITE(73475), t110173, uint32_t(1)); }); }), Value(z_55489)}; call(PY_55443, undefined, t110171, uint32_t(2)); }); double a2_55499 = (((w_55496 / (w_55496 + sx_55495)) * num(q2_55454)) * k_55493);
if (((({ Value t110174 = add(add(x_55497, Value(w_55496)), Value(sx_55495)); less(t110174, get(box11_55450, NM(7), SITE(73476)), 0); }) || less(Value(((num(x_55497) - w_55496) - sx_55495)), right2_55451, 1)) || !truthy(({ const Value t110175[] = {Value(X_55488)}; call(open11_55457, undefined, t110175, uint32_t(1)); })))) {
return undefined;
}
double h4_55500 = (H7_55491 * m3_55494); double x02_55501 = (num(x_55497) - ((w_55496 + sx_55495) / 2.0)); Value x12_55502 = add(x_55497, Value(((w_55496 + sx_55495) / 2.0))); Value g_55503 = ({ const Value t110176 = c2_55439; ({ const Value t110177[] = {Value(x02_55501), Value(0.0), x12_55502, Value(0.0)}; invoke(t110176, NM(301), SITE(73477), t110177, uint32_t(4)); }); }); Value e_55504 = ({ const Value t110178[] = {Value((sx_55495 / (w_55496 + sx_55495))), Value(0.08), Value(0.5)}; call(G.clamp4_264, undefined, t110178, uint32_t(3)); });
(void)({ const Value t110179 = g_55503; ({ const Value t110180[] = {Value(0.0), ({ const Value t110181[] = {col_55492, Value(0.0)}; call(css12_55447, undefined, t110181, uint32_t(2)); })}; invoke(t110179, NM(45), SITE(73478), t110180, uint32_t(2)); }); });
(void)({ const Value t110182 = g_55503; ({ const Value t110183[] = {e_55504, ({ const Value t110184[] = {col_55492, Value(a2_55499)}; call(css12_55447, undefined, t110184, uint32_t(2)); })}; invoke(t110182, NM(45), SITE(73479), t110183, uint32_t(2)); }); });
(void)({ const Value t110185 = g_55503; ({ const Value t110186[] = {Value((1.0 - num(e_55504))), ({ const Value t110187[] = {col_55492, Value(a2_55499)}; call(css12_55447, undefined, t110187, uint32_t(2)); })}; invoke(t110185, NM(45), SITE(73480), t110186, uint32_t(2)); }); });
(void)({ const Value t110188 = g_55503; ({ const Value t110189[] = {Value(1.0), ({ const Value t110190[] = {col_55492, Value(0.0)}; call(css12_55447, undefined, t110190, uint32_t(2)); })}; invoke(t110188, NM(45), SITE(73481), t110189, uint32_t(2)); }); });
(void)({ const Value t110191 = g_55503; set(c2_55439, NM(27), t110191, SITE(73482)); t110191; });
(void)({ const Value t110192 = c2_55439; invoke(t110192, NM(119), SITE(73483), nullptr, uint32_t(0)); });
(void)({ const Value t110193 = c2_55439; ({ const Value t110194[] = {x_55497, y_55498, Value(((w_55496 + sx_55495) / 2.0)), Value(h4_55500), Value(0.0), Value(M_PI), Value(G.TAU5_316)}; invoke(t110193, NM(324), SITE(73484), t110194, uint32_t(7)); }); });
(void)({ const Value t110195 = c2_55439; invoke(t110195, NM(204), SITE(73485), nullptr, uint32_t(0)); });
return undefined;
}
// straw 10655
Value w7989(const Call& c) { Globals& G = *now_; (void)c;     Value o_55799 = c[0]; 
return ({ const Value t110686 = ({ const Value t110684 = ({ const Value t110682[] = {o_55799}; call(G.isLoaded_393, undefined, t110682, uint32_t(1)); }); !truthy(t110684) ? t110684 : Value(!truthy(({ const Value t110683[] = {Value(std::fabs(num(get(o_55799, NM(80), SITE(73791)))))}; call(G.loadOf_391, undefined, t110683, uint32_t(1)); }))); }); !truthy(t110686) ? t110686 : Value(less(({ const Value t110685[] = {Value(std::fabs(num(get(o_55799, NM(80), SITE(73792))))), Value(6.0), Value(91.0)}; call(G.hash_268, undefined, t110685, uint32_t(3)); }), Value(0.8), 0)); });
}
// dim 11370
Value w8085(const Call& c) { (void)c;     Value P15_56174 = c[0]; 
return Value(!truthy(get(get(P15_56174, NM(171), SITE(73986)), NM(66), SITE(73987))));
}
// livery 11864
Value w8116(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56253 = c[0]; Value s2_56254 = c[1]; Value t111677 = c[2]; if (t111677.undef()) t111677 = get(get(P15_56253, NM(171), SITE(74083)), NM(813), SITE(74084)); Value k_56255 = t111677; 
return ({ const Value t111678[] = {P15_56253, ({ const Value t111679[] = {s2_56254}; call(G.shell_450, undefined, t111679, uint32_t(1)); }), Value(function(w8117, "", 0, {k_56255, P15_56253}, 2))}; call(G.inside3_452, undefined, t111678, uint32_t(3)); });
}
// back 12186
Value w8145(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56333 = c[0]; 
for (Walk t111961(listed({Value(30.0)})); t111961.next();) { Value x_56334 = t111961.now();
(void)({ const Value t111962 = P15_56333; ({ const Value t111963[] = {glue({TX(89), x_56334, TX(6986), x_56334, TX(6987)}), Value(1.4), TX(70), Value(0.95)}; invoke(t111962, NM(128), SITE(74179), t111963, uint32_t(4)); }); });
}
(void)({ const Value t111964[] = {P15_56333, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(6988), Value(true), Value(1.6), TX(119)}; call(G.lam_7232, undefined, t111964, uint32_t(6)); });
(void)({ const Value t111965 = P15_56333; ({ const Value t111966[] = {({ const Value t111967[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx3_445, undefined, t111967, uint32_t(5)); }), Value(0.7), TX(123), Value(0.9)}; invoke(t111965, NM(117), SITE(74180), t111966, uint32_t(4)); }); });
(void)({ const Value t111968 = P15_56333; ({ const Value t111969[] = {({ const Value t111970[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx3_445, undefined, t111970, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t111968, NM(117), SITE(74181), t111969, uint32_t(4)); }); });
(void)({ const Value t111971 = P15_56333; ({ const Value t111972[] = {({ const Value t111973[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx3_445, undefined, t111973, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(92), Value(0.05)}), listed({Value(0.9), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t111971, NM(127), SITE(74182), t111972, uint32_t(4)); }); });
(void)({ const Value t111974 = P15_56333; ({ const Value t111975[] = {({ const Value t111976[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx3_445, undefined, t111976, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t111974, NM(116), SITE(74183), t111975, uint32_t(3)); }); });
(void)({ const Value t111977 = P15_56333; ({ const Value t111978[] = {TX(287), ({ const Value t111979[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx3_445, undefined, t111979, uint32_t(5)); })}; invoke(t111977, NM(133), SITE(74184), t111978, uint32_t(2)); }); });
(void)({ const Value t111980 = P15_56333; ({ const Value t111981[] = {({ const Value t111982[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan_447, undefined, t111982, uint32_t(5)); }), TX(119), Value(0.9)}; invoke(t111980, NM(116), SITE(74185), t111981, uint32_t(3)); }); });
return undefined;
}
// nose 12316
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56353 = c[0]; 
(void)({ const Value t112125 = P15_56353; ({ const Value t112126[] = {({ const Value t112127[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx3_445, undefined, t112127, uint32_t(4)); }), TX(70), Value(0.28)}; invoke(t112125, NM(116), SITE(74223), t112126, uint32_t(3)); }); });
Value c2_56354 = ({ const Value t112128[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_444, undefined, t112128, uint32_t(8)); });
(void)({ const Value t112129 = P15_56353; ({ const Value t112130[] = {c2_56354, TX(120)}; invoke(t112129, NM(116), SITE(74224), t112130, uint32_t(2)); }); });
(void)({ const Value t112131 = P15_56353; ({ const Value t112132[] = {c2_56354, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.3), G.SH_453, Value(0.0)})})}; invoke(t112131, NM(127), SITE(74225), t112132, uint32_t(4)); }); });
(void)({ const Value t112133 = P15_56353; ({ const Value t112134[] = {c2_56354, Value(0.6), TX(123), Value(0.6)}; invoke(t112133, NM(117), SITE(74226), t112134, uint32_t(4)); }); });
Value a2_56355 = ({ const Value t112135[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan_447, undefined, t112135, uint32_t(7)); });
(void)({ const Value t112136 = P15_56353; ({ const Value t112137[] = {a2_56355, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.14), TX(120)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t112136, NM(127), SITE(74227), t112137, uint32_t(4)); }); });
(void)({ const Value t112138 = P15_56353; ({ const Value t112139[] = {({ const Value t112140[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan_447, undefined, t112140, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(1.0), TX(70), Value(0.25)})})}; invoke(t112138, NM(127), SITE(74228), t112139, uint32_t(4)); }); });
(void)({ const Value t112141 = P15_56353; ({ const Value t112142[] = {a2_56355, Value(0.5), TX(123), Value(0.5)}; invoke(t112141, NM(117), SITE(74229), t112142, uint32_t(4)); }); });
(void)({ const Value t112143[] = {P15_56353, ({ const Value t112144[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx3_445, undefined, t112144, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one_488, undefined, t112143, uint32_t(5)); });
(void)f115(P15_56353, listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}), undefined);
(void)({ const Value t112145 = P15_56353; ({ const Value t112146[] = {({ const Value t112147[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112147, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112145, NM(127), SITE(74230), t112146, uint32_t(4)); }); });
(void)({ const Value t112148[] = {P15_56353, Value(90.0)}; call(G.vanface_498, undefined, t112148, uint32_t(2)); });
(void)({ const Value t112149[] = {P15_56353, ({ const Value t112150[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112150, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole_470, undefined, t112149, uint32_t(4)); });
(void)({ const Value t112151[] = {P15_56353, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112151, uint32_t(9)); });
(void)({ const Value t112152[] = {P15_56353, Value(38.0), Value(70.0), TX(119), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump_7235, undefined, t112152, uint32_t(7)); });
(void)({ const Value t112153[] = {P15_56353, Value(56.0), TX(121)}; call(G.plate_7236, undefined, t112153, uint32_t(3)); });
(void)({ const Value t112154 = P15_56353; ({ const Value t112155[] = {({ const Value t112156[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx3_445, undefined, t112156, uint32_t(5)); }), TX(149)}; invoke(t112154, NM(129), SITE(74231), t112155, uint32_t(2)); }); });
return undefined;
}
// back 12632
Value w8172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56410 = c[0]; 
(void)({ const Value t112534 = P15_56410; ({ const Value t112535[] = {({ const Value t112536[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx3_445, undefined, t112536, uint32_t(5)); }), Value(0.7), TX(123), Value(0.4)}; invoke(t112534, NM(117), SITE(74336), t112535, uint32_t(4)); }); });
(void)({ const Value t112537[] = {P15_56410, Value((-30.0)), Value(176.0), Value(40.0), TX(129)}; call(G.spare_491, undefined, t112537, uint32_t(5)); });
(void)({ const Value t112538[] = {P15_56410, ({ const Value t112539[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx3_445, undefined, t112539, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one_488, undefined, t112538, uint32_t(5)); });
(void)({ const Value t112540 = P15_56410; ({ const Value t112541[] = {({ const Value t112542[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx3_445, undefined, t112542, uint32_t(4)); }), TX(165), Value(0.55)}; invoke(t112540, NM(116), SITE(74337), t112541, uint32_t(3)); }); });
(void)({ const Value t112543[] = {P15_56410, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_489, undefined, t112543, uint32_t(6)); });
(void)({ const Value t112544 = P15_56410; ({ const Value t112545[] = {({ const Value t112546[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx3_445, undefined, t112546, uint32_t(5)); }), TX(119)}; invoke(t112544, NM(116), SITE(74338), t112545, uint32_t(2)); }); });
(void)({ const Value t112547 = P15_56410; ({ const Value t112548[] = {({ const Value t112549[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx3_445, undefined, t112549, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112547, NM(127), SITE(74339), t112548, uint32_t(4)); }); });
(void)({ const Value t112550[] = {P15_56410, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(7023), Value(false), Value(1.2), TX(119)}; call(G.lam_7232, undefined, t112550, uint32_t(6)); });
(void)({ const Value t112551 = P15_56410; ({ const Value t112552[] = {({ const Value t112553[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx3_445, undefined, t112553, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t112551, NM(129), SITE(74340), t112552, uint32_t(2)); }); });
(void)({ const Value t112554[] = {P15_56410, Value(73.0), TX(121)}; call(G.plate_7236, undefined, t112554, uint32_t(3)); });
(void)({ const Value t112555 = P15_56410; ({ const Value t112556[] = {({ const Value t112557[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx3_445, undefined, t112557, uint32_t(5)); }), TX(59)}; invoke(t112555, NM(129), SITE(74341), t112556, uint32_t(2)); }); });
(void)({ const Value t112558[] = {P15_56410, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe_460, undefined, t112558, uint32_t(4)); });
return undefined;
}
// back 12754
Value w8181(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56422 = c[0]; 
(void)({ const Value t112668[] = {P15_56422, TX(7029)}; call(G.line_468, undefined, t112668, uint32_t(2)); });
(void)({ const Value t112669[] = {P15_56422, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(7030), Value(true), Value(1.6)}; call(G.lam_7232, undefined, t112669, uint32_t(5)); });
(void)({ const Value t112670 = P15_56422; ({ const Value t112671[] = {({ const Value t112672[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx3_445, undefined, t112672, uint32_t(5)); }), TX(119)}; invoke(t112670, NM(116), SITE(74370), t112671, uint32_t(2)); }); });
(void)({ const Value t112673 = P15_56422; ({ const Value t112674[] = {TX(287), ({ const Value t112675[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx3_445, undefined, t112675, uint32_t(5)); })}; invoke(t112673, NM(133), SITE(74371), t112674, uint32_t(2)); }); });
return undefined;
}
// back 12986
Value w8200(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56463 = c[0]; 
Value top3_56464 = ({ const Value t112917[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112917, uint32_t(7)); });
(void)({ const Value t112918 = P15_56463; ({ const Value t112919[] = {top3_56464, Value(0.5), TX(123), Value(0.4)}; invoke(t112918, NM(117), SITE(74442), t112919, uint32_t(4)); }); });
(void)({ const Value t112920 = P15_56463; ({ const Value t112921[] = {({ const Value t112922[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx3_445, undefined, t112922, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112920, NM(116), SITE(74443), t112921, uint32_t(2)); }); });
(void)({ const Value t112923 = P15_56463; ({ const Value t112924[] = {({ const Value t112925[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx3_445, undefined, t112925, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(120), Value(0.35)}), listed({Value(1.0), TX(120), Value(0.35)})})}; invoke(t112923, NM(127), SITE(74444), t112924, uint32_t(4)); }); });
for (Walk t112926(listed({listed({TX(279), Value(88.0)}), listed({TX(143), Value(64.0)})})); t112926.next();) { const Value t112927 = listOf(t112926.now()); Value k_56465 = element(t112927, 0.0); Value x_56466 = element(t112927, 1.0);
{
(void)({ const Value t112928 = P15_56463; ({ const Value t112929[] = {({ const Value t112930[] = {x_56466, Value(279.0), Value(11.6)}; call(G.ov3_446, undefined, t112930, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112928, NM(129), SITE(74445), t112929, uint32_t(2)); }); });
(void)({ const Value t112931 = P15_56463; ({ const Value t112932[] = {({ const Value t112933[] = {x_56466, Value(279.0), Value(9.0)}; call(G.ov3_446, undefined, t112933, uint32_t(3)); }), (equal(k_56465, TX(279)) ? TX(59) : TX(149))}; invoke(t112931, NM(129), SITE(74446), t112932, uint32_t(2)); }); });
(void)({ const Value t112934 = P15_56463; ({ const Value t112935[] = {({ const Value t112936[] = {x_56466, Value(279.0), Value(9.0)}; call(G.ov3_446, undefined, t112936, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t112934, NM(135), SITE(74447), t112935, uint32_t(4)); }); });
}
}
(void)({ const Value t112937 = P15_56463; ({ const Value t112938[] = {({ const Value t112939[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx3_445, undefined, t112939, uint32_t(5)); }), Value(1.0), TX(123), Value(0.9)}; invoke(t112937, NM(117), SITE(74448), t112938, uint32_t(4)); }); });
(void)({ const Value t112940[] = {P15_56463, ({ const Value t112941[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx3_445, undefined, t112941, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one_488, undefined, t112940, uint32_t(5)); });
(void)({ const Value t112942[] = {P15_56463, ({ const Value t112943[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx3_445, undefined, t112943, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one_488, undefined, t112942, uint32_t(5)); });
(void)({ const Value t112944 = P15_56463; ({ const Value t112945[] = {({ const Value t112946[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx3_445, undefined, t112946, uint32_t(4)); }), TX(120)}; invoke(t112944, NM(116), SITE(74449), t112945, uint32_t(2)); }); });
(void)({ const Value t112947 = P15_56463; ({ const Value t112948[] = {({ const Value t112949[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx3_445, undefined, t112949, uint32_t(5)); }), TX(119)}; invoke(t112947, NM(116), SITE(74450), t112948, uint32_t(2)); }); });
(void)({ const Value t112950[] = {P15_56463, ({ const Value t112951[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx3_445, undefined, t112951, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane_487, undefined, t112950, uint32_t(5)); });
for (Walk t112952(listed({listed({TX(60), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(143), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(144), Value(82.0), Value(146.0), Value(6.4)})})); t112952.next();) { const Value t112953 = listOf(t112952.now()); Value k_56467 = element(t112953, 0.0); Value x_56468 = element(t112953, 1.0); Value y_56469 = element(t112953, 2.0); Value r4_56470 = element(t112953, 3.0);
{
(void)({ const Value t112954 = P15_56463; ({ const Value t112955[] = {({ const Value t112956[] = {x_56468, y_56469, add(r4_56470, Value(1.4))}; call(G.ov3_446, undefined, t112956, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112954, NM(129), SITE(74451), t112955, uint32_t(2)); }); });
(void)({ const Value t112957 = P15_56463; ({ const Value t112958[] = {k_56467, ({ const Value t112959[] = {x_56468, y_56469, r4_56470}; call(G.ov3_446, undefined, t112959, uint32_t(3)); })}; invoke(t112957, NM(133), SITE(74452), t112958, uint32_t(2)); }); });
if (truthy(({ const Value t112960[] = {P15_56463}; call(G.dim_454, undefined, t112960, uint32_t(1)); }))) {
(void)({ const Value t112961 = P15_56463; ({ const Value t112962[] = {({ const Value t112963[] = {x_56468, y_56469, r4_56470}; call(G.ov3_446, undefined, t112963, uint32_t(3)); }), Value((num(y_56469) - num(r4_56470))), add(y_56469, r4_56470), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t112961, NM(135), SITE(74453), t112962, uint32_t(4)); }); });
}
}
}
(void)({ const Value t112964 = P15_56463; ({ const Value t112965[] = {({ const Value t112966[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov3_446, undefined, t112966, uint32_t(3)); }), TX(59)}; invoke(t112964, NM(129), SITE(74454), t112965, uint32_t(2)); }); });
(void)({ const Value t112967 = P15_56463; ({ const Value t112968[] = {({ const Value t112969[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t112969, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112967, NM(116), SITE(74455), t112968, uint32_t(2)); }); });
(void)({ const Value t112970 = P15_56463; ({ const Value t112971[] = {({ const Value t112972[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t112972, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.8), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t112970, NM(127), SITE(74456), t112971, uint32_t(4)); }); });
(void)({ const Value t112973 = P15_56463; ({ const Value t112974[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t112973, NM(136), SITE(74457), t112974, uint32_t(4)); }); });
(void)({ const Value t112975 = P15_56463; ({ const Value t112976[] = {({ const Value t112977[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx3_445, undefined, t112977, uint32_t(5)); }), TX(59)}; invoke(t112975, NM(116), SITE(74458), t112976, uint32_t(2)); }); });
(void)({ const Value t112978[] = {P15_56463, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe_460, undefined, t112978, uint32_t(4)); });
return undefined;
}
// first 14392
Value w8299(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56707 = c[0]; 
(void)({ const Value t114275[] = {P15_56707, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_536, undefined, t114275, uint32_t(4)); });
return undefined;
}
// mooncar 15386
Value w8373(const Call& c) { (void)c;     Value q2_56924 = c[0]; 
return f109(({ Obj* t115608 = object(4); t115608->put(NM(152), Value(0.7)); t115608->put(NM(138), Value(100.0)); copyInto(t115608, q2_56924); t115608->put(NM(147), ({ Obj* t115609 = object(2); t115609->put(NM(233), listed({TX(7213), TX(7214)})); copyInto(t115609, ({ const Value t115610 = get(q2_56924, NM(147), SITE(75338)); truthy(t115610) ? t115610 : Value(object()); })); Value{t115609}; })); Value{t115608}; }));
}
// moonrig 15689
Value w8396(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56963 = c[0]; 
return f109(({ Obj* t115873 = object(5); t115873->put(NM(152), Value(0.35)); t115873->put(NM(142), G.BOX_467); t115873->put(NM(271), TX(13)); copyInto(t115873, q2_56963); t115873->put(NM(147), ({ Obj* t115874 = object(2); t115874->put(NM(233), listed({TX(7213), TX(7214)})); copyInto(t115874, ({ const Value t115875 = get(q2_56963, NM(147), SITE(75421)); truthy(t115875) ? t115875 : Value(object()); })); Value{t115874}; })); Value{t115873}; }));
}
// back 16064
Value w8433(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57051 = c[0]; 
(void)({ const Value t116296 = P15_57051; ({ const Value t116297[] = {({ const Value t116298[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx3_445, undefined, t116298, uint32_t(5)); }), Value(0.8), TX(123), Value(0.6)}; invoke(t116296, NM(117), SITE(75544), t116297, uint32_t(4)); }); });
(void)({ const Value t116299[] = {P15_57051, ({ const Value t116300[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx3_445, undefined, t116300, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one_488, undefined, t116299, uint32_t(5)); });
(void)({ const Value t116301 = P15_57051; ({ const Value t116302[] = {({ const Value t116303[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116303, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t116301, NM(116), SITE(75545), t116302, uint32_t(2)); }); });
(void)({ const Value t116304 = P15_57051; ({ const Value t116305[] = {({ const Value t116306[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov3_446, undefined, t116306, uint32_t(4)); }), TX(129)}; invoke(t116304, NM(116), SITE(75546), t116305, uint32_t(2)); }); });
(void)({ const Value t116307 = P15_57051; ({ const Value t116308[] = {({ const Value t116309[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov3_446, undefined, t116309, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116307, NM(127), SITE(75547), t116308, uint32_t(4)); }); });
(void)({ const Value t116310 = P15_57051; ({ const Value t116311[] = {({ const Value t116312[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx3_445, undefined, t116312, uint32_t(4)); }), TX(70)}; invoke(t116310, NM(116), SITE(75548), t116311, uint32_t(2)); }); });
(void)({ const Value t116313[] = {P15_57051, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_508, undefined, t116313, uint32_t(6)); });
(void)({ const Value t116314[] = {P15_57051, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_508, undefined, t116314, uint32_t(6)); });
(void)({ const Value t116315[] = {P15_57051, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_569, undefined, t116315, uint32_t(5)); });
(void)({ const Value t116316[] = {P15_57051, Value(108.0), Value(82.0)}; call(G.moontail_567, undefined, t116316, uint32_t(3)); });
return undefined;
}
// function 19843
Value w8583(const Call& c) { (void)c;   const double n3_57818 = num(c.fn->held_()[0]);  Value v_57821 = c[0]; 
return listed({element(v_57821, 0.0), element(v_57821, 1.0), element(v_57821, 2.0), add(element(v_57821, 3.0), Value((n3_57818 * 0.15))), element(v_57821, 4.0)});
}
// draw 26173
Value w8744(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58387 = c[0]; 
for (Walk t123498(listed({Value((-1.0)), Value(1.0)})); t123498.next();) { Value k_58389 = t123498.now();
(void)({ const Value t123499[] = {P15_58387, listed({listed({Value((num(k_58389) * 5.0)), Value(2.4)}), listed({Value((num(k_58389) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_749, undefined, t123499, uint32_t(5)); });
}
(void)({ const Value t123500[] = {P15_58387, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_749, undefined, t123500, uint32_t(5)); });
(void)({ const Value t123501[] = {P15_58387, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim_748, undefined, t123501, uint32_t(4)); });
Value h4_58388 = ({ const Value t123502[] = {TX(8445)}; call(G.half_737, undefined, t123502, uint32_t(1)); });
(void)({ const Value t123503 = P15_58387; ({ const Value t123504[] = {h4_58388, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t123503, NM(127), SITE(78231), t123504, uint32_t(4)); }); });
(void)({ const Value t123505 = P15_58387; ({ const Value t123506[] = {h4_58388, Value(0.4), TX(70), Value(0.8)}; invoke(t123505, NM(117), SITE(78232), t123506, uint32_t(4)); }); });
(void)({ const Value t123507 = P15_58387; ({ const Value t123508[] = {({ const Value t123509[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov4_741, undefined, t123509, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t123507, NM(117), SITE(78233), t123508, uint32_t(4)); }); });
return undefined;
}
// ring7 27087
Value f8778(Value x_58525, double y_58526, double r4_58527, Value a2_58528, Value P15_58517) { Globals& G = *now_; 
(void)({ const Value t125450 = P15_58517; ({ const Value t125451[] = {({ const Value t125452[] = {x_58525, Value(y_58526), Value(r4_58527)}; call(G.ov4_741, undefined, t125452, uint32_t(3)); }), TX(116)}; invoke(t125450, NM(116), SITE(78873), t125451, uint32_t(2)); }); });
(void)({ const Value t125453 = P15_58517; ({ const Value t125454[] = {({ const Value t125455[] = {x_58525, Value(y_58526), Value(r4_58527)}; call(G.ov4_741, undefined, t125455, uint32_t(3)); }), Value((y_58526 - r4_58527)), Value((y_58526 + r4_58527)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125453, NM(127), SITE(78874), t125454, uint32_t(4)); }); });
(void)({ const Value t125456 = P15_58517; ({ const Value t125457[] = {({ const Value t125458[] = {x_58525, Value(y_58526), Value((r4_58527 * 0.82))}; call(G.ov4_741, undefined, t125458, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t125456, NM(116), SITE(78875), t125457, uint32_t(2)); }); });
return undefined;
}
// hex 27352
Value w8794(const Call& c) { (void)c;     Value s2_58580 = c[0]; 
return ({ const Value t125841 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t125842[] = {Value(function(w8795, "", 1, {s2_58580}, 2))}; invoke(t125841, NM(16), SITE(79010), t125842, uint32_t(1)); }); });
}
// box5 28250
Value w8848(const Call& c) { (void)c;     Value x_58801 = c[0]; Value y_58802 = c[1]; Value w_58803 = c[2]; Value h4_58804 = c[3]; Value t126622 = c[4]; if (t126622.undef()) t126622 = Value(0.0); Value r4_58805 = t126622; 
return glue({TX(89), add(Value((num(x_58801) - (num(w_58803) / 2.0))), r4_58805), TX(1), Value((num(y_58802) - (num(h4_58804) / 2.0))), TX(2725), Value((num(w_58803) - (2.0 * num(r4_58805)))), TX(483), r4_58805, TX(484), r4_58805, TX(1), r4_58805, TX(2726), Value((num(h4_58804) - (2.0 * num(r4_58805)))), TX(7252), r4_58805, TX(67), Value((-num(r4_58805))), TX(1), r4_58805, TX(2725), Value(((2.0 * num(r4_58805)) - num(w_58803))), TX(483), Value((-num(r4_58805))), TX(484), Value((-num(r4_58805))), TX(1), Value((-num(r4_58805))), TX(2726), Value(((2.0 * num(r4_58805)) - num(h4_58804))), TX(7252), Value((-num(r4_58805))), TX(67), r4_58805, TX(1), Value((-num(r4_58805))), TX(91)});
}
// front 28841
Value w8874(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58953 = c[0]; 
Value D11_58954 = ({ const Value t127539[] = {G.F21_820}; call(G.sym_803, undefined, t127539, uint32_t(1)); });
(void)({ const Value t127540 = P15_58953; ({ const Value t127541[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t127540, NM(150), SITE(79680), t127541, uint32_t(3)); }); });
(void)({ const Value t127542 = P15_58953; ({ const Value t127543[] = {D11_58954}; invoke(t127542, NM(116), SITE(79681), t127543, uint32_t(1)); }); });
(void)({ const Value t127544[] = {P15_58953, D11_58954, Value(89.6), Value(19.0), Value(144.2)}; call(G.round6_807, undefined, t127544, uint32_t(5)); });
Value W9_58955 = TX(9192);
(void)({ const Value t127545[] = {P15_58953, W9_58955, TX(9193), Value(95.0), Value(136.0)}; call(G.pane3_810, undefined, t127545, uint32_t(5)); });
(void)({ const Value t127546 = P15_58953; ({ const Value t127547[] = {TX(9194), Value(0.9), TX(70), Value(1.0)}; invoke(t127546, NM(117), SITE(79682), t127547, uint32_t(4)); }); });
(void)({ const Value t127548 = P15_58953; ({ const Value t127549[] = {TX(9195), Value(0.9), TX(70), Value(1.0)}; invoke(t127548, NM(117), SITE(79683), t127549, uint32_t(4)); }); });
Value N8_58956 = TX(9196);
(void)({ const Value t127550 = P15_58953; ({ const Value t127551[] = {N8_58956, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t127550, NM(127), SITE(79684), t127551, uint32_t(4)); }); });
(void)({ const Value t127552 = P15_58953; ({ const Value t127553[] = {TX(9197), Value(0.5), TX(123), Value(0.85)}; invoke(t127552, NM(128), SITE(79685), t127553, uint32_t(4)); }); });
(void)({ const Value t127554 = P15_58953; ({ const Value t127555[] = {TX(9198), Value(1.6), TX(281), Value(0.28)}; invoke(t127554, NM(128), SITE(79686), t127555, uint32_t(4)); }); });
Value G22_58957 = TX(9199);
(void)({ const Value t127556 = P15_58953; ({ const Value t127557[] = {G22_58957, TX(70)}; invoke(t127556, NM(116), SITE(79687), t127557, uint32_t(2)); }); });
{ double x_58961 = (-36.0);
for (; (x_58961 <= 36.0); (void)(x_58961 = (x_58961 + 4.0))) {
(void)({ const Value t127559 = P15_58953; ({ const Value t127560[] = {glue({TX(89), Value((x_58961 - 2.0)), TX(9200), Value((x_58961 - 2.0)), TX(9201)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127559, NM(117), SITE(79688), t127560, uint32_t(4)); }); });
} }
(void)({ const Value t127561 = P15_58953; ({ const Value t127562[] = {TX(9202), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t127561, NM(117), SITE(79689), t127562, uint32_t(4)); }); });
(void)({ const Value t127563 = P15_58953; ({ const Value t127564[] = {G22_58957, Value(0.5), TX(123), Value(0.8)}; invoke(t127563, NM(117), SITE(79690), t127564, uint32_t(4)); }); });
(void)({ const Value t127565 = P15_58953; ({ const Value t127566[] = {({ const Value t127567[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_805, undefined, t127567, uint32_t(3)); }), TX(70)}; invoke(t127565, NM(116), SITE(79691), t127566, uint32_t(2)); }); });
(void)({ const Value t127568 = P15_58953; ({ const Value t127569[] = {({ const Value t127570[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_805, undefined, t127570, uint32_t(3)); }), TX(129), Value(0.9)}; invoke(t127568, NM(116), SITE(79692), t127569, uint32_t(3)); }); });
(void)({ const Value t127571 = P15_58953; ({ const Value t127572[] = {({ const Value t127573[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_805, undefined, t127573, uint32_t(3)); }), TX(70), Value(0.7)}; invoke(t127571, NM(116), SITE(79693), t127572, uint32_t(3)); }); });
(void)({ const Value t127574 = P15_58953; ({ const Value t127575[] = {({ const Value t127576[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_805, undefined, t127576, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127574, NM(117), SITE(79694), t127575, uint32_t(4)); }); });
Value L5_58958 = TX(9203);
(void)({ const Value t127577 = P15_58953; ({ const Value t127578[] = {L5_58958, TX(70)}; invoke(t127577, NM(129), SITE(79695), t127578, uint32_t(2)); }); });
(void)({ const Value t127579 = P15_58953; ({ const Value t127580[] = {TX(9204), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t127579, NM(129), SITE(79696), t127580, uint32_t(2)); }); });
(void)({ const Value t127581 = P15_58953; ({ const Value t127582[] = {TX(143), TX(9205), TX(149)}; invoke(t127581, NM(133), SITE(79697), t127582, uint32_t(3)); }); });
(void)({ const Value t127583 = P15_58953; ({ const Value t127584[] = {({ const Value t127585[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_805, undefined, t127585, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t127583, NM(129), SITE(79698), t127584, uint32_t(2)); }); });
(void)({ const Value t127586 = P15_58953; ({ const Value t127587[] = {TX(117), ({ const Value t127588[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_805, undefined, t127588, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t127586, NM(133), SITE(79699), t127587, uint32_t(3)); }); });
(void)({ const Value t127589 = P15_58953; ({ const Value t127590[] = {({ const Value t127591[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_805, undefined, t127591, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t127589, NM(129), SITE(79700), t127590, uint32_t(2)); }); });
(void)({ const Value t127592 = P15_58953; ({ const Value t127593[] = {({ const Value t127594[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_805, undefined, t127594, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t127592, NM(129), SITE(79701), t127593, uint32_t(2)); }); });
(void)({ const Value t127595 = P15_58953; ({ const Value t127596[] = {TX(7020), TX(9206), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t127595, NM(133), SITE(79702), t127596, uint32_t(3)); }); });
(void)({ const Value t127597 = P15_58953; ({ const Value t127598[] = {TX(9207), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t127597, NM(129), SITE(79703), t127598, uint32_t(2)); }); });
(void)({ const Value t127599 = P15_58953; ({ const Value t127600[] = {TX(9208), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t127599, NM(128), SITE(79704), t127600, uint32_t(4)); }); });
(void)({ const Value t127601 = P15_58953; ({ const Value t127602[] = {L5_58958, Value(0.5), TX(123), Value(0.8)}; invoke(t127601, NM(128), SITE(79705), t127602, uint32_t(4)); }); });
Value M7_58959 = TX(9209);
(void)({ const Value t127603 = P15_58953; ({ const Value t127604[] = {M7_58959, TX(70)}; invoke(t127603, NM(116), SITE(79706), t127604, uint32_t(2)); }); });
{ double r4_58962 = 0.0;
for (; (r4_58962 < 4.0); (r4_58962 = (r4_58962 + 1.0))) {
{ double x_58963 = ((-36.0) + (Jmod(r4_58962, 2.0) * 2.0));
for (; (x_58963 <= 36.0); (void)(x_58963 = (x_58963 + 4.0))) {
if (({ double t127607 = std::fabs(x_58963); (t127607 < (34.0 + (r4_58962 * 1.6))); })) {
(void)({ const Value t127608 = P15_58953; ({ const Value t127609[] = {glue({TX(89), Value((x_58963 - 1.6)), TX(1), Value((30.4 + (r4_58962 * 3.0))), TX(9210)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127608, NM(117), SITE(79707), t127609, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t127610 = P15_58953; ({ const Value t127611[] = {M7_58959, Value(0.5), TX(123), Value(0.7)}; invoke(t127610, NM(117), SITE(79708), t127611, uint32_t(4)); }); });
Value F6_58960 = TX(9211);
(void)({ const Value t127612 = P15_58953; ({ const Value t127613[] = {F6_58960, TX(70)}; invoke(t127612, NM(129), SITE(79709), t127613, uint32_t(2)); }); });
for (Walk t127614(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t127614.next();) { const Value t127615 = listOf(t127614.now()); Value y_58964 = element(t127615, 0.0); Value x_58965 = element(t127615, 1.0); Value q2_58966 = element(t127615, 2.0);
{
(void)({ const Value t127616 = P15_58953; ({ const Value t127617[] = {glue({TX(89), q2_58966, TX(1), add(y_58964, Value(0.6)), TX(9212), add(y_58964, Value(0.4)), TX(9213), Value((num(y_58964) - 0.4)), TX(67), x_58965, TX(1), Value((num(y_58964) - 1.6)), TX(9214), Value((num(y_58964) - 1.6)), TX(9215), Value((num(y_58964) - 1.8)), TX(67), Value((num(q2_58966) - 0.5)), TX(1), Value((num(y_58964) - 1.4)), TX(91)}), TX(119)}; invoke(t127616, NM(129), SITE(79710), t127617, uint32_t(2)); }); });
(void)({ const Value t127618 = P15_58953; ({ const Value t127619[] = {glue({TX(89), Value((num(q2_58966) - 0.2)), TX(1), add(y_58964, Value(0.5)), TX(9212), add(y_58964, Value(0.3)), TX(9213), Value((num(y_58964) - 0.5)), TX(67), x_58965, TX(1), Value((num(y_58964) - 1.6))}), Value(0.5), TX(129), Value(0.8)}; invoke(t127618, NM(128), SITE(79711), t127619, uint32_t(4)); }); });
}
}
(void)({ const Value t127620 = P15_58953; ({ const Value t127621[] = {F6_58960, Value(0.45), TX(123), Value(0.6)}; invoke(t127620, NM(128), SITE(79712), t127621, uint32_t(4)); }); });
(void)({ const Value t127622 = P15_58953; ({ const Value t127623[] = {TX(9216), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t127622, NM(127), SITE(79713), t127623, uint32_t(4)); }); });
(void)({ const Value t127624 = P15_58953; ({ const Value t127625[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t127624, NM(136), SITE(79714), t127625, uint32_t(4)); }); });
(void)({ const Value t127626 = P15_58953; ({ const Value t127627[] = {TX(9217), TX(70)}; invoke(t127626, NM(116), SITE(79715), t127627, uint32_t(2)); }); });
(void)({ const Value t127628 = P15_58953; ({ const Value t127629[] = {TX(9218), Value(0.4), TX(123), Value(0.5)}; invoke(t127628, NM(128), SITE(79716), t127629, uint32_t(4)); }); });
(void)({ const Value t127630 = P15_58953; ({ const Value t127631[] = {TX(9219), Value(0.4), TX(123), Value(0.35)}; invoke(t127630, NM(128), SITE(79717), t127631, uint32_t(4)); }); });
return undefined;
}
// el 29776
Value w8919(const Call& c) { (void)c;     Value x_59204 = c[0]; Value y_59205 = c[1]; Value a2_59206 = c[2]; Value t129147 = c[3]; if (t129147.undef()) t129147 = a2_59206; Value b_59207 = t129147; 
return glue({TX(89), Value((num(x_59204) - num(a2_59206))), TX(1), y_59205, TX(6931), a2_59206, TX(1), b_59207, TX(2757), Value((2.0 * num(a2_59206))), TX(6932), a2_59206, TX(1), b_59207, TX(2757), Value(((-2.0) * num(a2_59206))), TX(6905)});
}
// lid2 29836
Value w8931(const Call& c) { (void)c;     Value P15_59265 = c[0]; Value d_59266 = c[1]; Value y02_59267 = c[2]; Value y12_59268 = c[3]; Value t129260 = c[4]; if (t129260.undef()) t129260 = TX(119); Value col_59269 = t129260; Value t129261 = c[5]; if (t129261.undef()) t129261 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit8_59270 = t129261; 
(void)({ const Value t129262 = P15_59265; ({ const Value t129263[] = {d_59266, col_59269}; invoke(t129262, NM(116), SITE(80368), t129263, uint32_t(2)); }); });
(void)({ const Value t129264 = P15_59265; ({ const Value t129265[] = {d_59266, y02_59267, y12_59268, listed({listed({Value(0.0), lit8_59270, Value(0.0)}), listed({Value(1.0), lit8_59270, Value(0.75)})})}; invoke(t129264, NM(127), SITE(80369), t129265, uint32_t(4)); }); });
return undefined;
}
// draw 31491
Value w8990(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59618 = c[0]; 
Value s2_59619 = TX(10116);
(void)({ const Value t132143 = P15_59618; ({ const Value t132144[] = {s2_59619, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t132143, NM(129), SITE(81482), t132144, uint32_t(2)); }); });
(void)({ const Value t132145 = P15_59618; ({ const Value t132146[] = {s2_59619, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t132145, NM(135), SITE(81483), t132146, uint32_t(4)); }); });
(void)({ const Value t132147 = P15_59618; ({ const Value t132148[] = {s2_59619, Value(0.35), TX(70), Value(0.8)}; invoke(t132147, NM(128), SITE(81484), t132148, uint32_t(4)); }); });
for (Walk t132149(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t132149.next();) { Value y_59622 = t132149.now();
(void)({ const Value t132150 = P15_59618; ({ const Value t132151[] = {({ const Value t132152[] = {Value(11.0), y_59622, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_837, undefined, t132152, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t132150, NM(116), SITE(81485), t132151, uint32_t(2)); }); });
}
Value l_59620 = TX(10117);
(void)({ const Value t132153 = P15_59618; ({ const Value t132154[] = {l_59620, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t132153, NM(116), SITE(81486), t132154, uint32_t(2)); }); });
(void)({ const Value t132155 = P15_59618; ({ const Value t132156[] = {l_59620, Value(0.4), TX(70), Value(0.8)}; invoke(t132155, NM(117), SITE(81487), t132156, uint32_t(4)); }); });
(void)({ const Value t132157[] = {P15_59618, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim2_848, undefined, t132157, uint32_t(5)); });
Value b_59621 = TX(10118);
(void)({ const Value t132158 = P15_59618; ({ const Value t132159[] = {b_59621, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t132158, NM(116), SITE(81488), t132159, uint32_t(2)); }); });
(void)({ const Value t132160 = P15_59618; ({ const Value t132161[] = {b_59621, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t132160, NM(127), SITE(81489), t132161, uint32_t(4)); }); });
(void)({ const Value t132162 = P15_59618; ({ const Value t132163[] = {b_59621, Value(0.45), TX(70), Value(0.85)}; invoke(t132162, NM(117), SITE(81490), t132163, uint32_t(4)); }); });
(void)({ const Value t132164 = P15_59618; ({ const Value t132165[] = {({ const Value t132166[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_838, undefined, t132166, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t132164, NM(117), SITE(81491), t132165, uint32_t(4)); }); });
return undefined;
}
// dash 32170
Value w9025(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59843 = c[0]; 
Value T6_59844 = TX(10344);
(void)({ const Value t133221 = P15_59843; ({ const Value t133222[] = {T6_59844, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t133221, NM(116), SITE(81909), t133222, uint32_t(2)); }); });
(void)({ const Value t133223 = P15_59843; ({ const Value t133224[] = {TX(10345), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t133223, NM(127), SITE(81910), t133224, uint32_t(4)); }); });
(void)({ const Value t133225 = P15_59843; ({ const Value t133226[] = {TX(10346), Value(0.35), TX(70), Value(0.8)}; invoke(t133225, NM(117), SITE(81911), t133226, uint32_t(4)); }); });
(void)({ const Value t133227 = P15_59843; ({ const Value t133228[] = {TX(10347), TX(152)}; invoke(t133227, NM(116), SITE(81912), t133228, uint32_t(2)); }); });
for (Walk t133229(listed({Value((-1.0)), Value(1.0)})); t133229.next();) { Value s2_59847 = t133229.now();
(void)({ const Value t133230 = P15_59843; ({ const Value t133231[] = {glue({TX(89), Value((num(s2_59847) * 2.2)), TX(10348), Value((num(s2_59847) * 5.4)), TX(10349), Value((num(s2_59847) * 2.2)), TX(10350)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t133230, NM(116), SITE(81913), t133231, uint32_t(2)); }); });
}
for (Walk t133232(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t133232.next();) { const Value t133233 = listOf(t133232.now()); Value x_59848 = element(t133233, 0.0); Value y_59849 = element(t133233, 1.0); Value c2_59850 = element(t133233, 2.0);
{
(void)({ const Value t133234 = P15_59843; ({ const Value t133235[] = {({ const Value t133236[] = {x_59848, y_59849, Value(1.9)}; call(G.ell_805, undefined, t133236, uint32_t(3)); }), TX(70)}; invoke(t133234, NM(116), SITE(81914), t133235, uint32_t(2)); }); });
(void)({ const Value t133237 = P15_59843; ({ const Value t133238[] = {({ const Value t133239[] = {x_59848, y_59849, Value(1.6)}; call(G.ell_805, undefined, t133239, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t133237, NM(117), SITE(81915), t133238, uint32_t(4)); }); });
(void)({ const Value t133240 = P15_59843; ({ const Value t133241[] = {({ const Value t133242[] = {x_59848, y_59849, Value(1.0)}; call(G.ell_805, undefined, t133242, uint32_t(3)); }), c2_59850}; invoke(t133240, NM(116), SITE(81916), t133241, uint32_t(2)); }); });
}
}
Value A3_59845 = TX(10351);
(void)({ const Value t133243 = P15_59843; ({ const Value t133244[] = {A3_59845, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t133243, NM(127), SITE(81917), t133244, uint32_t(4)); }); });
{
Value c2_59851 = get(P15_59843, NM(186), SITE(81918));
(void)({ const Value t133245 = c2_59851; invoke(t133245, NM(35), SITE(81919), nullptr, uint32_t(0)); });
(void)({ const Value t133246 = c2_59851; ({ const Value t133247[] = {({ const Value t133248[] = {A3_59845}; construct(global(NM(274), SITE(81920)), t133248, uint32_t(1)); })}; invoke(t133246, NM(121), SITE(81921), t133247, uint32_t(1)); }); });
{ double y_59852 = (-36.6); double i_59853 = 0.0;
for (; (y_59852 < (-21.0)); (void)(y_59852 = (y_59852 + 0.8)), (i_59853 = (i_59853 + 1.0))) {
(void)({ const Value t133250 = P15_59843; ({ const Value t133251[] = {glue({TX(10352), Value(y_59852), TX(10353), Value(y_59852)}), Value(0.22), (truthy(Jmod(i_59853, 2.0)) ? TX(92) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t133250, NM(117), SITE(81922), t133251, uint32_t(4)); }); });
} }
{ double x_59854 = 18.6;
for (; (x_59854 < 53.0); (void)(x_59854 = (x_59854 + 0.8))) {
(void)({ const Value t133253 = P15_59843; ({ const Value t133254[] = {glue({TX(89), Value(x_59854), TX(10354), Value(x_59854), TX(10355)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t133253, NM(117), SITE(81923), t133254, uint32_t(4)); }); });
} }
(void)({ const Value t133255 = c2_59851; invoke(t133255, NM(40), SITE(81924), nullptr, uint32_t(0)); });
}
(void)({ const Value t133256 = P15_59843; ({ const Value t133257[] = {A3_59845, Value(0.4), TX(70), Value(0.8)}; invoke(t133256, NM(117), SITE(81925), t133257, uint32_t(4)); }); });
(void)({ const Value t133258 = P15_59843; ({ const Value t133259[] = {({ const Value t133260[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_805, undefined, t133260, uint32_t(3)); }), TX(70)}; invoke(t133258, NM(116), SITE(81926), t133259, uint32_t(2)); }); });
(void)({ const Value t133261 = P15_59843; ({ const Value t133262[] = {({ const Value t133263[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_805, undefined, t133263, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t133261, NM(117), SITE(81927), t133262, uint32_t(4)); }); });
(void)({ const Value t133264 = P15_59843; ({ const Value t133265[] = {({ const Value t133266[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_805, undefined, t133266, uint32_t(3)); }), TX(152)}; invoke(t133264, NM(116), SITE(81928), t133265, uint32_t(2)); }); });
(void)({ const Value t133267 = P15_59843; ({ const Value t133268[] = {TX(10356), Value(0.9), TX(152), Value(1.0)}; invoke(t133267, NM(117), SITE(81929), t133268, uint32_t(4)); }); });
(void)({ const Value t133269 = P15_59843; ({ const Value t133270[] = {TX(10357), Value(0.25), TX(92), Value(0.8)}; invoke(t133269, NM(117), SITE(81930), t133270, uint32_t(4)); }); });
for (Walk t133271(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t133271.next();) { Value x_59855 = t133271.now();
{
(void)({ const Value t133272 = P15_59843; ({ const Value t133273[] = {({ const Value t133274[] = {x_59855, Value((-32.2)), Value(1.05)}; call(G.ell_805, undefined, t133274, uint32_t(3)); }), TX(152)}; invoke(t133272, NM(116), SITE(81931), t133273, uint32_t(2)); }); });
(void)({ const Value t133275 = P15_59843; ({ const Value t133276[] = {({ const Value t133277[] = {x_59855, Value((-32.2)), Value(1.05)}; call(G.ell_805, undefined, t133277, uint32_t(3)); }), Value(0.25), TX(123), Value(0.8)}; invoke(t133275, NM(117), SITE(81932), t133276, uint32_t(4)); }); });
(void)({ const Value t133278 = P15_59843; ({ const Value t133279[] = {glue({TX(89), Value((num(x_59855) - 0.5)), TX(10358), add(x_59855, Value(0.5)), TX(10358), add(x_59855, Value(0.9)), TX(10359), Value((num(x_59855) - 0.9)), TX(10360)}), TX(70)}; invoke(t133278, NM(116), SITE(81933), t133279, uint32_t(2)); }); });
(void)({ const Value t133280 = P15_59843; ({ const Value t133281[] = {glue({TX(89), Value((num(x_59855) - 0.3)), TX(10361), Value((num(x_59855) - 0.5)), TX(10362)}), Value(0.2), TX(129), Value(0.8)}; invoke(t133280, NM(117), SITE(81934), t133281, uint32_t(4)); }); });
}
}
(void)({ const Value t133282 = P15_59843; ({ const Value t133283[] = {({ const Value t133284[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_805, undefined, t133284, uint32_t(3)); }), TX(70)}; invoke(t133282, NM(116), SITE(81935), t133283, uint32_t(2)); }); });
(void)({ const Value t133285 = P15_59843; ({ const Value t133286[] = {({ const Value t133287[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_805, undefined, t133287, uint32_t(3)); }), Value(0.25), TX(152), Value(0.9)}; invoke(t133285, NM(117), SITE(81936), t133286, uint32_t(4)); }); });
(void)({ const Value t133288 = P15_59843; ({ const Value t133289[] = {({ const Value t133290[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_805, undefined, t133290, uint32_t(3)); }), TX(70)}; invoke(t133288, NM(116), SITE(81937), t133289, uint32_t(2)); }); });
(void)({ const Value t133291 = P15_59843; ({ const Value t133292[] = {({ const Value t133293[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_805, undefined, t133293, uint32_t(3)); }), Value(0.3), TX(152), Value(0.9)}; invoke(t133291, NM(117), SITE(81938), t133292, uint32_t(4)); }); });
(void)({ const Value t133294 = P15_59843; ({ const Value t133295[] = {({ const Value t133296[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_805, undefined, t133296, uint32_t(3)); }), TX(152)}; invoke(t133294, NM(116), SITE(81939), t133295, uint32_t(2)); }); });
(void)({ const Value t133297 = P15_59843; ({ const Value t133298[] = {({ const Value t133299[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_805, undefined, t133299, uint32_t(3)); }), Value(0.25), TX(123), Value(0.8)}; invoke(t133297, NM(117), SITE(81940), t133298, uint32_t(4)); }); });
(void)({ const Value t133300 = P15_59843; ({ const Value t133301[] = {TX(10363), Value(0.35), TX(70), Value(0.9)}; invoke(t133300, NM(117), SITE(81941), t133301, uint32_t(4)); }); });
(void)({ const Value t133302 = P15_59843; ({ const Value t133303[] = {TX(10364), TX(70)}; invoke(t133302, NM(116), SITE(81942), t133303, uint32_t(2)); }); });
(void)({ const Value t133304 = P15_59843; ({ const Value t133305[] = {({ const Value t133306[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box5_806, undefined, t133306, uint32_t(5)); }), TX(152)}; invoke(t133304, NM(116), SITE(81943), t133305, uint32_t(2)); }); });
(void)({ const Value t133307 = P15_59843; ({ const Value t133308[] = {({ const Value t133309[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box5_806, undefined, t133309, uint32_t(5)); }), Value(0.3), TX(123), Value(0.8)}; invoke(t133307, NM(117), SITE(81944), t133308, uint32_t(4)); }); });
(void)({ const Value t133310 = P15_59843; ({ const Value t133311[] = {({ const Value t133312[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box5_806, undefined, t133312, uint32_t(5)); }), TX(70)}; invoke(t133310, NM(116), SITE(81945), t133311, uint32_t(2)); }); });
(void)({ const Value t133313 = P15_59843; ({ const Value t133314[] = {({ const Value t133315[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t133315, uint32_t(5)); }), TX(116)}; invoke(t133313, NM(116), SITE(81946), t133314, uint32_t(2)); }); });
(void)({ const Value t133316 = P15_59843; ({ const Value t133317[] = {({ const Value t133318[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_805, undefined, t133318, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t133316, NM(116), SITE(81947), t133317, uint32_t(2)); }); });
Value G22_59846 = TX(10365);
(void)({ const Value t133319 = P15_59843; ({ const Value t133320[] = {G22_59846, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t133319, NM(127), SITE(81948), t133320, uint32_t(4)); }); });
(void)({ const Value t133321 = P15_59843; ({ const Value t133322[] = {G22_59846, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t133321, NM(117), SITE(81949), t133322, uint32_t(4)); }); });
(void)({ const Value t133323 = P15_59843; ({ const Value t133324[] = {TX(10366), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t133323, NM(116), SITE(81950), t133324, uint32_t(2)); }); });
(void)({ const Value t133325 = P15_59843; ({ const Value t133326[] = {TX(10366), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t133325, NM(127), SITE(81951), t133326, uint32_t(4)); }); });
(void)({ const Value t133327 = P15_59843; ({ const Value t133328[] = {({ const Value t133329[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box5_806, undefined, t133329, uint32_t(5)); }), TX(116)}; invoke(t133327, NM(116), SITE(81952), t133328, uint32_t(2)); }); });
(void)({ const Value t133330 = P15_59843; ({ const Value t133331[] = {({ const Value t133332[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box5_806, undefined, t133332, uint32_t(5)); }), Value(0.3), TX(123), Value(0.8)}; invoke(t133330, NM(117), SITE(81953), t133331, uint32_t(4)); }); });
(void)({ const Value t133333 = P15_59843; ({ const Value t133334[] = {({ const Value t133335[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box5_806, undefined, t133335, uint32_t(5)); }), TX(70)}; invoke(t133333, NM(116), SITE(81954), t133334, uint32_t(2)); }); });
(void)({ const Value t133336 = P15_59843; ({ const Value t133337[] = {({ const Value t133338[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box5_806, undefined, t133338, uint32_t(5)); }), Value(0.4), TX(152), Value(0.9)}; invoke(t133336, NM(117), SITE(81955), t133337, uint32_t(4)); }); });
(void)({ const Value t133339 = P15_59843; ({ const Value t133340[] = {({ const Value t133341[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box5_806, undefined, t133341, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t133339, NM(116), SITE(81956), t133340, uint32_t(2)); }); });
for (Walk t133342(listed({Value(28.6), Value(42.2)})); t133342.next();) { Value x_59856 = t133342.now();
(void)({ const Value t133343 = P15_59843; ({ const Value t133344[] = {({ const Value t133345[] = {x_59856, Value((-48.8)), Value(1.3)}; call(G.ell_805, undefined, t133345, uint32_t(3)); }), TX(152)}; invoke(t133343, NM(116), SITE(81957), t133344, uint32_t(2)); }); });
}
(void)({ const Value t133346[] = {P15_59843, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror_811, undefined, t133346, uint32_t(5)); });
return undefined;
}
// function 33606
Value w9072(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60195 = c.fn->held_()[0];   
Value f3_60197 = ({ const Value t135872[] = {TX(10849)}; call(G.shut_739, undefined, t135872, uint32_t(1)); });
(void)({ const Value t135873 = P15_60195; ({ const Value t135874[] = {f3_60197}; invoke(t135873, NM(129), SITE(82913), t135874, uint32_t(1)); }); });
(void)({ const Value t135875 = P15_60195; ({ const Value t135876[] = {f3_60197, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t135875, NM(135), SITE(82914), t135876, uint32_t(4)); }); });
return undefined;
}
// row9 35096
Value f9137(Value n3_60617, double w_60618, Value col_60619, double a2_60620, double e_60621, double y02_60603, double y12_60604, Value P15_60598, Value L5_60607, Value pts3_60599) { Globals& G = *now_; 
{ double i_60622 = 1.0;
for (; less(Value(i_60622), n3_60617, 2); (i_60622 = (i_60622 + 1.0))) {
{
double y_60623 = ((y02_60603 + (((y12_60604 - y02_60603) * (i_60622 - 0.5)) / num(n3_60617))) + e_60621); Value c2_60624 = f9136(y_60623, pts3_60599);
if (truthy(({ const Value t138705 = c2_60624; !truthy(t138705) ? t138705 : Value((({ Value t138704 = element(c2_60624, 1.0); (num(t138704) - num(element(c2_60624, 0.0))); }) > (w_60618 * 2.0))); }))) {
(void)({ const Value t138706 = P15_60598; const Value t138707 = element(t138706, L5_60607); ({ const Value t138708[] = {glue({TX(89), ({ const Value t138709[] = {add(element(c2_60624, 0.0), Value((w_60618 / 2.0)))}; call(G.N3_922, undefined, t138709, uint32_t(1)); }), TX(1), ({ const Value t138710[] = {Value(y_60623)}; call(G.N3_922, undefined, t138710, uint32_t(1)); }), TX(69), ({ const Value t138711[] = {Value((num(element(c2_60624, 1.0)) - (w_60618 / 2.0)))}; call(G.N3_922, undefined, t138711, uint32_t(1)); }), TX(1), ({ const Value t138712[] = {Value(y_60623)}; call(G.N3_922, undefined, t138712, uint32_t(1)); })}), Value(w_60618), col_60619, Value(a2_60620)}; call(t138707, t138706, t138708, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// draw 35253
Value w9158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60741 = c[0]; Value L5_60742 = c[1]; Value X_60743 = c[2]; 
(void)({ const Value t138957[] = {P15_60741, L5_60742, X_60743, made(SHAPE(1487), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain_938, undefined, t138957, uint32_t(4)); });
return undefined;
}
// ground 35718
Value w9236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_61129 = c[0]; Value t139729 = c[1]; if (t139729.undef()) t139729 = Value(1.0); Value a2_61130 = t139729; 
Value e_61131 = Value(array()); Value down5_61132 = ({ const Value t139730[] = {get(self, NM(993), SITE(84106))}; call(G.list2_948, undefined, t139730, uint32_t(1)); });
{ Value u_61134 = get(self, NM(2887), SITE(84107));
for (; less(u_61134, Value(100.0), 0); (void)(u_61134 = add(u_61134, Value(4.0)))) {
(void)({ const Value t139732 = e_61131; ({ const Value t139733[] = {listed({u_61134, ({ const Value t139734 = self; ({ const Value t139735[] = {u_61134}; invoke(t139734, NM(13), SITE(84108), t139735, uint32_t(1)); }); }), Value(({ Value t139736 = u_61134; equal(t139736, get(self, NM(2887), SITE(84109))); }))})}; invoke(t139732, NM(2), SITE(84110), t139733, uint32_t(1)); }); });
} }
Value d_61133 = ({ const Value t139737[] = {({ const Value t139746 = ({ Arr* t139738 = array(5); spread(t139738, e_61131); t139738->push(listed({Value(100.0), ({ const Value t139739 = self; ({ const Value t139740[] = {Value(100.0)}; invoke(t139739, NM(13), SITE(84111), t139740, uint32_t(1)); }); }), Value(true)})); t139738->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t139738->push(listed({element(({ const Value t139741 = down5_61132; ({ const Value t139742[] = {Value((-1.0))}; invoke(t139741, NM(81), SITE(84112), t139742, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t139738, ({ const Value t139745 = ({ const Value t139743 = down5_61132; ({ const Value t139744[] = {Value(1.0)}; invoke(t139743, NM(74), SITE(84113), t139744, uint32_t(1)); }); }); invoke(t139745, NM(59), SITE(84114), nullptr, uint32_t(0)); })); Value{t139738}; }); ({ const Value t139747[] = {Value(function(w9237, "", 1, {self}, 2))}; invoke(t139746, NM(16), SITE(84115), t139747, uint32_t(1)); }); }), Value(true)}; call(G.curve2_949, undefined, t139737, uint32_t(2)); });
(void)({ const Value t139748 = d_61133; set(self, NM(192), t139748, SITE(84116)); t139748; });
(void)({ const Value t139749 = get(self, NM(876), SITE(84117)); ({ const Value t139750[] = {d_61133, col_61129, a2_61130}; invoke(t139749, NM(116), SITE(84118), t139750, uint32_t(3)); }); });
return d_61133;
}
// sink 35807
Value w9261(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_61265 = c[0]; 
return Value(({ Value t140031 = ({ const Value t140029 = self; ({ const Value t140030[] = {u2_61265}; invoke(t140029, NM(13), SITE(84295), t140030, uint32_t(1)); }); }); (num(t140031) - (less(u2_61265, get(self, NM(2887), SITE(84296)), 0) ? 0.0 : 1.6)); }));
}
// door 37208
Value w9342(const Call& c) { (void)c;     Value D11_61526 = c[0]; 
(void)({ const Value t141692 = D11_61526; ({ const Value t141693[] = {TX(11423), Value(0.4), TX(70), Value(0.8)}; invoke(t141692, NM(117), SITE(85082), t141693, uint32_t(4)); }); });
{ double b_61527 = 4.0;
for (; (b_61527 < 60.0); (void)(b_61527 = (b_61527 + 7.0))) {
(void)({ const Value t141695 = D11_61526; ({ const Value t141696[] = {({ const Value t141697 = D11_61526; ({ const Value t141698[] = {Value(b_61527), Value(1.7), Value(0.5)}; invoke(t141697, NM(15), SITE(85083), t141698, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t141695, NM(116), SITE(85084), t141696, uint32_t(2)); }); });
} }
(void)({ const Value t141699 = D11_61526; ({ const Value t141700[] = {({ const Value t141701 = D11_61526; ({ const Value t141702[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t141701, NM(476), SITE(85085), t141702, uint32_t(5)); }); }), TX(70)}; invoke(t141699, NM(116), SITE(85086), t141700, uint32_t(2)); }); });
(void)({ const Value t141703 = D11_61526; ({ const Value t141704[] = {TX(11581), Value(1.2), TX(59), Value(0.9), Value(2.0)}; invoke(t141703, NM(117), SITE(85087), t141704, uint32_t(5)); }); });
(void)({ const Value t141705 = D11_61526; ({ const Value t141706[] = {TX(11582), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t141705, NM(48), SITE(85088), t141706, uint32_t(4)); }); });
(void)({ const Value t141707 = D11_61526; ({ const Value t141708[] = {({ const Value t141709 = D11_61526; ({ const Value t141710[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t141709, NM(476), SITE(85089), t141710, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t141707, NM(116), SITE(85090), t141708, uint32_t(2)); }); });
(void)({ const Value t141711 = D11_61526; ({ const Value t141712[] = {({ const Value t141713 = D11_61526; ({ const Value t141714[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t141713, NM(476), SITE(85091), t141714, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t141711, NM(48), SITE(85092), t141712, uint32_t(4)); }); });
return undefined;
}
// script 37655
Value w9390(const Call& c) { (void)c;     Value t_61690 = c[0]; 
{ double i_61691 = 0.0;
for (; ({ double t142069 = i_61691; less(Value(t142069), lengthOf(t_61690, SITE(85285)), 0); }); (i_61691 = (i_61691 + 1.0))) {
{
Value c2_61692 = ({ const Value t142070 = t_61690; ({ const Value t142071[] = {Value(i_61691)}; invoke(t142070, NM(513), SITE(85286), t142071, uint32_t(1)); }); });
if ((less(c2_61692, Value(1536.0), 3) && less(c2_61692, Value(1792.0), 0))) {
return TX(11592);
}
if ((less(c2_61692, Value(2304.0), 3) && less(c2_61692, Value(2432.0), 0))) {
return TX(11593);
}
if ((less(c2_61692, Value(3584.0), 3) && less(c2_61692, Value(3712.0), 0))) {
return TX(1274);
}
if ((less(c2_61692, Value(4096.0), 3) && less(c2_61692, Value(4256.0), 0))) {
return TX(11594);
}
if ((less(c2_61692, Value(6016.0), 3) && less(c2_61692, Value(6144.0), 0))) {
return TX(762);
}
}
} }
return TX(2);
}
// function 38577
Value w9460(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_61910 = c[0]; 
return Value((({ Value t142406 = element(q2_61910, 1.0); less(t142406, get(self, NM(60), SITE(85589)), 1); }) && ({ Value t142407 = element(q2_61910, 0.0); less(t142407, get(self, NM(129), SITE(85590)), 0); })));
}
// floor 38671
Value w9474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t142553 = c[0]; needObject(t142553); Value zb_61982 = get(t142553, NM(1586), SITE(85652)); Value floor9_61983 = get(t142553, NM(175), SITE(85653)); Value tar5_61984 = get(t142553, NM(1504), SITE(85654)); Value ground8_61985 = get(t142553, NM(640), SITE(85655)); Value slabs2_61986 = get(t142553, NM(94), SITE(85656)); Value sharp_61987 = get(t142553, NM(1587), SITE(85657)); 
Value K2_61988 = get(self, NM(1195), SITE(85658)); const Value t142554 = K2_61988; needObject(t142554); Value c2_61989 = get(t142554, NM(186), SITE(85659)); Value L5_61990 = get(t142554, NM(207), SITE(85660)); Value css12_61991 = get(t142554, NM(555), SITE(85661)); Value mixc18_61992 = get(t142554, NM(556), SITE(85662)); Value frost_61993 = get(t142554, NM(584), SITE(85663)); Value PX_61994 = get(t142554, NM(592), SITE(85664)); Value PY_61995 = get(t142554, NM(593), SITE(85665)); Value edge7_61996 = Value(function(w9475, "edge7", 1, {self}, 2)); Value high4_61997 = Value(function(w9476, "high4", 1, {self}, 2)); Value dX_61998 = get(get(self, NM(81), SITE(85666)), NM(1414), SITE(85667)); Value O2_61999 = get(get(self, NM(81), SITE(85668)), NM(498), SITE(85669)); Value X0_62000 = get(self, NM(60), SITE(85670)); Value Xe_62001 = get(self, NM(129), SITE(85671)); Value look7_62002 = get(self, NM(256), SITE(85672)); Value KB_62003 = Value(function(w9477, "KB", 1, {self}, 2)); Value stone3_62004 = ({ const Value t142555[] = {({ const Value t142556 = L5_61990; ({ const Value t142557[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t142556, NM(193), SITE(85673), t142557, uint32_t(1)); }); }), Value(0.5)}; call(frost_61993, undefined, t142555, uint32_t(2)); }); Value pave2_62005 = ({ const Value t142558[] = {({ const Value t142559 = L5_61990; ({ const Value t142560[] = {({ const Value t142561 = floor9_61983; ({ const Value t142562[] = {Value(function(w9478, "", 1, {}, 2))}; invoke(t142561, NM(16), SITE(85674), t142562, uint32_t(1)); }); })}; invoke(t142559, NM(193), SITE(85675), t142560, uint32_t(1)); }); }), Value(0.6)}; call(frost_61993, undefined, t142558, uint32_t(2)); });

Value band7_62007 = Value(function(w9481, "band7", 4, {X0_62000, Xe_62001, c2_61989, zb_61982, edge7_61996, PX_61994, PY_61995, high4_61997, dX_61998, O2_61999}, 2));
(void)({ const Value t142563 = c2_61989; invoke(t142563, NM(119), SITE(85676), nullptr, uint32_t(0)); });
for (Walk t142564(get(self, NM(329), SITE(85677))); t142564.next();) { const Value t142565 = listOf(t142564.now()); Value a2_62039 = element(t142565, 0.0); Value b_62040 = element(t142565, 1.0);
(void)f9481(a2_62039, b_62040, Value(G.KERB_1088), Value(99.0), undefined, undefined, X0_62000, Xe_62001, c2_61989, zb_61982, edge7_61996, PX_61994, PY_61995, high4_61997, dX_61998, O2_61999);
}
(void)f9482(pave2_62005, css12_61991, c2_61989);
if (truthy(lengthOf(get(self, NM(365), SITE(85678)), SITE(85679)))) {
{
(void)({ const Value t142566 = c2_61989; invoke(t142566, NM(119), SITE(85680), nullptr, uint32_t(0)); });
for (Walk t142567(get(self, NM(365), SITE(85681))); t142567.next();) { const Value t142568 = listOf(t142567.now()); Value a2_62041 = element(t142568, 0.0); Value b_62042 = element(t142568, 1.0);
(void)f9481(a2_62041, b_62042, Value((G.KERB_1088 - 0.05)), KB_62003, Value((-0.12)), Value((-0.12)), X0_62000, Xe_62001, c2_61989, zb_61982, edge7_61996, PX_61994, PY_61995, high4_61997, dX_61998, O2_61999);
}
(void)f9482(({ const Value t142569[] = {tar5_61984, get(L5_61990, NM(104), SITE(85682)), Value(0.14)}; call(mixc18_61992, undefined, t142569, uint32_t(3)); }), css12_61991, c2_61989);
(void)({ const Value t142570 = c2_61989; invoke(t142570, NM(119), SITE(85683), nullptr, uint32_t(0)); });
for (Walk t142571(get(self, NM(365), SITE(85684))); t142571.next();) { const Value t142572 = listOf(t142571.now()); Value a2_62043 = element(t142572, 0.0); Value b_62044 = element(t142572, 1.0);
{ double n3_62045 = 0.0;
for (; (n3_62045 <= 4.0); (n3_62045 = (n3_62045 + 1.0))) {
{
Value X_62046 = ({ const Value t142574[] = {add(a2_62043, Value(1.6)), Value((num(b_62044) - 1.6)), Value((n3_62045 / 4.0))}; call(G.mix3_265, undefined, t142574, uint32_t(3)); }); Value z_62047 = ({ const Value t142575[] = {X_62046}; call(edge7_61996, undefined, t142575, uint32_t(1)); });
(void)({ const Value t142576 = c2_61989; ({ const Value t142577[] = {({ const Value t142578[] = {X_62046, Value(((num(z_62047) - G.KERB_1088) - 0.1))}; call(PX_61994, undefined, t142578, uint32_t(2)); }), ({ const Value t142579[] = {Value((num(({ const Value t142580[] = {X_62046}; call(high4_61997, undefined, t142580, uint32_t(1)); })) - 0.12)), Value(((num(z_62047) - G.KERB_1088) - 0.1))}; call(PY_61995, undefined, t142579, uint32_t(2)); })}; invoke(t142576, NM(326), SITE(85685), t142577, uint32_t(2)); }); });
(void)({ const Value t142581 = c2_61989; ({ const Value t142582[] = {({ const Value t142583[] = {X_62046, Value(((num(z_62047) - G.KERB_1088) - 2.0))}; call(PX_61994, undefined, t142583, uint32_t(2)); }), ({ const Value t142584[] = {Value((num(({ const Value t142585[] = {X_62046}; call(high4_61997, undefined, t142585, uint32_t(1)); })) - 0.12)), Value(((num(z_62047) - G.KERB_1088) - 2.0))}; call(PY_61995, undefined, t142584, uint32_t(2)); })}; invoke(t142581, NM(276), SITE(85686), t142582, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t142589 = ({ const Value t142586[] = {({ const Value t142587 = L5_61990; ({ const Value t142588[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t142587, NM(193), SITE(85687), t142588, uint32_t(1)); }); }), Value(0.55)}; call(css12_61991, undefined, t142586, uint32_t(2)); }); set(c2_61989, NM(289), t142589, SITE(85688)); t142589; });
(void)({ const double t142590 = 1.6; set(c2_61989, NM(290), Value(t142590), SITE(85689)); t142590; });
(void)({ const Value t142591 = c2_61989; invoke(t142591, NM(291), SITE(85690), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t142592 = c2_61989; invoke(t142592, NM(119), SITE(85691), nullptr, uint32_t(0)); });
for (Walk t142593(get(self, NM(329), SITE(85692))); t142593.next();) { const Value t142594 = listOf(t142593.now()); Value a2_62048 = element(t142594, 0.0); Value b_62049 = element(t142594, 1.0);
(void)f9481(a2_62048, b_62049, Value(function(w9483, "", 1, {KB_62003}, 2)), KB_62003, Value((-0.12)), Value(0.0), X0_62000, Xe_62001, c2_61989, zb_61982, edge7_61996, PX_61994, PY_61995, high4_61997, dX_61998, O2_61999);
}
(void)f9482(({ const Value t142595[] = {stone3_62004, get(L5_61990, NM(104), SITE(85693)), Value(0.45)}; call(mixc18_61992, undefined, t142595, uint32_t(3)); }), css12_61991, c2_61989);
(void)({ const Value t142596 = c2_61989; invoke(t142596, NM(119), SITE(85694), nullptr, uint32_t(0)); });
for (Walk t142597(get(self, NM(329), SITE(85695))); t142597.next();) { const Value t142598 = listOf(t142597.now()); Value a2_62051 = element(t142598, 0.0); Value b_62052 = element(t142598, 1.0);
(void)f9481(a2_62051, b_62052, KB_62003, Value(function(w9484, "", 1, {KB_62003}, 2)), undefined, undefined, X0_62000, Xe_62001, c2_61989, zb_61982, edge7_61996, PX_61994, PY_61995, high4_61997, dX_61998, O2_61999);
}
(void)f9482(stone3_62004, css12_61991, c2_61989);
Value ink2_62009 = ({ const Value t142599[] = {({ const Value t142600[] = {get(K2_61988, NM(49), SITE(85696)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.4)}; call(mixc18_61992, undefined, t142600, uint32_t(3)); }), Value(0.32)}; call(css12_61991, undefined, t142599, uint32_t(2)); });
if (truthy(slabs2_61986)) {
{
(void)({ const Value t142601 = c2_61989; invoke(t142601, NM(119), SITE(85697), nullptr, uint32_t(0)); });
for (Walk t142602(get(self, NM(329), SITE(85698))); t142602.next();) { const Value t142603 = listOf(t142602.now()); Value a__62059 = element(t142603, 0.0); Value b__62060 = element(t142603, 1.0);
{
double a2_62061 = Jmax(num(a__62059), num(X0_62000)); double b_62062 = Jmin(num(b__62060), num(Xe_62001));
if ((b_62062 <= a2_62061)) {
continue;
}
for (Walk t142604(listed({Value(3.5), Value(4.2)})); t142604.next();) { Value d_62063 = t142604.now();
(void)f9479(Value(a2_62061), Value(b_62062), d_62063, Value(0.0), false, zb_61982, edge7_61996, c2_61989, PX_61994, PY_61995, high4_61997, dX_61998, X0_62000, O2_61999);
}
if (less(sharp_61987, Value(0.05), 1)) {
{ double X_62064 = (std::ceil((a2_62061 / 1.4)) * 1.4);
for (; (X_62064 < b_62062); (void)(X_62064 = (X_62064 + 1.4))) {
(void)({ double t142608 = X_62064; Value t142609 = ({ Value t142607 = ({ const Value t142606[] = {Value(X_62064)}; call(KB_62003, undefined, t142606, uint32_t(1)); }); add(t142607, Value(G.EDGE2_1089)); }); f9485(Value(t142608), t142609, G.WALK_1090, edge7_61996, high4_61997, c2_61989, PX_61994, PY_61995, zb_61982); });
} }
}
}
}
(void)({ const Value t142610 = ink2_62009; set(c2_61989, NM(289), t142610, SITE(85699)); t142610; });
(void)({ const double t142611 = 0.8; set(c2_61989, NM(290), Value(t142611), SITE(85700)); t142611; });
(void)({ const Value t142612 = c2_61989; invoke(t142612, NM(291), SITE(85701), nullptr, uint32_t(0)); });
}
}
Value turf_62011 = ({ const Value t142613[] = {({ const Value t142614[] = {ground8_61985, ({ const Value t142615 = L5_61990; ({ const Value t142616[] = {listed({Value(96.0), Value(122.0), Value(62.0)})}; invoke(t142615, NM(193), SITE(85702), t142616, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_61992, undefined, t142614, uint32_t(3)); }), Value(0.9)}; call(frost_61993, undefined, t142613, uint32_t(2)); }); Value earth2_62012 = ({ const Value t142617[] = {({ const Value t142618 = L5_61990; ({ const Value t142619[] = {get(look7_62002, NM(1391), SITE(85703))}; invoke(t142618, NM(193), SITE(85704), t142619, uint32_t(1)); }); }), Value(0.7)}; call(frost_61993, undefined, t142617, uint32_t(2)); });
(void)({ const Value t142620 = c2_61989; invoke(t142620, NM(119), SITE(85705), nullptr, uint32_t(0)); });
for (Walk t142621(get(self, NM(876), SITE(85706))); t142621.next();) { Value p_62069 = t142621.now();
(void)({ double t142622 = (G.WALK_1090 - 0.16); double t142623 = (G.STRIP_1091 + 0.1); f9486(p_62069, t142622, t142623, Value(function(w9487, "", 4, {band7_62007, X0_62000, Xe_62001, c2_61989, zb_61982, edge7_61996, PX_61994, PY_61995, high4_61997, dX_61998, O2_61999}, 2))); });
}
(void)f9482(({ const Value t142624[] = {stone3_62004, pave2_62005, Value(0.3)}; call(mixc18_61992, undefined, t142624, uint32_t(3)); }), css12_61991, c2_61989);
(void)({ const Value t142625 = c2_61989; invoke(t142625, NM(119), SITE(85707), nullptr, uint32_t(0)); });
for (Walk t142626(get(self, NM(876), SITE(85708))); t142626.next();) { Value p_62074 = t142626.now();
{
if (!equal(get(p_62074, NM(83), SITE(85709)), TX(11596))) {
continue;
}
(void)({ double t142627 = G.WALK_1090; f9486(p_62074, t142627, G.STRIP_1091, band7_62007); });
(void)f9486(p_62074, (G.STRIP_1091 + 0.1), 99.0, band7_62007);
}
}
(void)f9482(turf_62011, css12_61991, c2_61989);
(void)({ const Value t142628 = c2_61989; invoke(t142628, NM(119), SITE(85710), nullptr, uint32_t(0)); });
for (Walk t142629(get(self, NM(876), SITE(85711))); t142629.next();) { Value p_62075 = t142629.now();
{
if (equal(get(p_62075, NM(83), SITE(85712)), TX(11596))) {
continue;
}
(void)({ double t142630 = G.WALK_1090; f9486(p_62075, t142630, G.STRIP_1091, band7_62007); });
if (equal(get(p_62075, NM(83), SITE(85713)), TX(11597))) {
(void)f9486(p_62075, (G.STRIP_1091 + 0.4), 99.0, band7_62007);
}
}
}
(void)f9482(earth2_62012, css12_61991, c2_61989);
Value courts_62014 = ({ const Value t142631 = get(self, NM(876), SITE(85714)); ({ const Value t142632[] = {Value(function(w9488, "", 1, {}, 2))}; invoke(t142631, NM(70), SITE(85715), t142632, uint32_t(1)); }); });
if (truthy(({ const Value t142634 = lengthOf(courts_62014, SITE(85716)); !truthy(t142634) ? t142634 : ({ const Value t142633 = get(look7_62002, NM(2911), SITE(85717)); truthy(t142633) ? t142633 : slabs2_61986; }); }))) {
{
Value tint4_62077 = ({ const Value t142635 = get(look7_62002, NM(2911), SITE(85718)); truthy(t142635) ? t142635 : floor9_61983; });
if (truthy(get(look7_62002, NM(2911), SITE(85719)))) {
{
(void)({ const Value t142636 = c2_61989; invoke(t142636, NM(119), SITE(85720), nullptr, uint32_t(0)); });
for (Walk t142637(courts_62014); t142637.next();) { Value p_62078 = t142637.now();
(void)({ Value t142638 = get(p_62078, NM(60), SITE(85721)); Value t142639 = get(p_62078, NM(129), SITE(85722)); f9481(t142638, t142639, Value((G.STRIP_1091 + 0.1)), Value(99.0), undefined, undefined, X0_62000, Xe_62001, c2_61989, zb_61982, edge7_61996, PX_61994, PY_61995, high4_61997, dX_61998, O2_61999); });
}
(void)f9482(({ const Value t142640[] = {({ const Value t142641 = L5_61990; ({ const Value t142642[] = {tint4_62077}; invoke(t142641, NM(193), SITE(85723), t142642, uint32_t(1)); }); }), Value(0.6)}; call(frost_61993, undefined, t142640, uint32_t(2)); }), css12_61991, c2_61989);
}
}
(void)({ const Value t142643 = c2_61989; invoke(t142643, NM(119), SITE(85724), nullptr, uint32_t(0)); });
for (Walk t142644(courts_62014); t142644.next();) { Value p_62079 = t142644.now();
{
{ double d_62080 = (G.STRIP_1091 + 1.6); double n3_62081 = 0.0;
for (; (d_62080 < 18.0); (void)(d_62080 = (d_62080 + 1.5)), (n3_62081 = (n3_62081 + 1.0))) {
{
(void)({ double t142646 = Jmax(num(X0_62000), num(get(p_62079, NM(60), SITE(85725)))); double t142647 = Jmin(num(Xe_62001), num(get(p_62079, NM(129), SITE(85726)))); f9479(Value(t142646), Value(t142647), Value(d_62080), Value(0.0), false, zb_61982, edge7_61996, c2_61989, PX_61994, PY_61995, high4_61997, dX_61998, X0_62000, O2_61999); });
if (less(sharp_61987, Value(0.05), 1)) {
{
{ Value X_62082 = ({ Value t142649 = get(p_62079, NM(60), SITE(85727)); add(t142649, Value((truthy(double(i32(n3_62081) & i32(1.0))) ? 0.8 : 1.6))); });
for (; ({ Value t142650 = X_62082; less(t142650, get(p_62079, NM(129), SITE(85728)), 0); }); (void)(X_62082 = add(X_62082, Value(1.6)))) {
if ((less(X_62082, X0_62000, 1) && less(X_62082, Xe_62001, 0))) {
(void)({ Value t142651 = X_62082; double t142652 = (d_62080 - 1.5); f9485(t142651, Value(t142652), d_62080, edge7_61996, high4_61997, c2_61989, PX_61994, PY_61995, zb_61982); });
}
} }
}
}
}
} }
}
}
(void)({ const Value t142657 = ({ const Value t142653[] = {({ const Value t142654[] = {get(K2_61988, NM(49), SITE(85729)), ({ const Value t142655 = L5_61990; ({ const Value t142656[] = {tint4_62077}; invoke(t142655, NM(193), SITE(85730), t142656, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_61992, undefined, t142654, uint32_t(3)); }), Value((0.2 + (0.16 * num(sharp_61987))))}; call(css12_61991, undefined, t142653, uint32_t(2)); }); set(c2_61989, NM(289), t142657, SITE(85731)); t142657; });
(void)({ const double t142658 = 0.8; set(c2_61989, NM(290), Value(t142658), SITE(85732)); t142658; });
(void)({ const Value t142659 = c2_61989; invoke(t142659, NM(291), SITE(85733), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 41166
Value w9650(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62958 = c[0]; Value r4_62959 = c[1]; Value s2_62960 = c[2]; 
Value q2_62961 = (less(({ const Value t144498[] = {Value(1.0)}; call(r4_62959, undefined, t144498, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_1209 : G.GREY2_1217); Value R6_62962 = (less(({ const Value t144499[] = {Value(2.0)}; call(r4_62959, undefined, t144499, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_1215 : G.TILE2_1216);
(void)({ const Value t144500[] = {P15_62958, Value(43.0), Value(15.0), Value(18.0), q2_62961, R6_62962, add(s2_62960, Value(5.0))}; call(G.apse_1222, undefined, t144500, uint32_t(7)); });
(void)({ const Value t144501 = P15_62958; ({ const Value t144502[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_62961}; invoke(t144501, NM(476), SITE(87079), t144502, uint32_t(5)); }); });
(void)({ const Value t144503 = P15_62958; ({ const Value t144504[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t144505 = P15_62958; ({ const Value t144506[] = {R6_62962}; invoke(t144505, NM(565), SITE(87080), t144506, uint32_t(1)); }); })}; invoke(t144503, NM(562), SITE(87081), t144504, uint32_t(2)); }); });
(void)({ const Value t144507[] = {P15_62958, ({ const Value t144508 = global(NM(122), SITE(87082)); ({ const Value t144509[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w9651, "", 2, {}, 2))}; invoke(t144508, NM(123), SITE(87083), t144509, uint32_t(2)); }); }), G.DARK4_1225}; call(G.gothic_1224, undefined, t144507, uint32_t(3)); });
(void)({ const Value t144510[] = {P15_62958, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_62960, Value(0.3)}; call(G.win_1219, undefined, t144510, uint32_t(9)); });
{ double e_62965 = 0.0;
for (; (e_62965 < 8.0); (e_62965 = (e_62965 + 1.0))) {
{
(void)({ const Value t144512 = P15_62958; ({ const Value t144513[] = {Value((12.0 + (e_62965 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_62961}; invoke(t144512, NM(476), SITE(87084), t144513, uint32_t(5)); }); });
(void)({ const Value t144514[] = {P15_62958, Value((12.0 + (e_62965 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_62961, Value(0.1)}; call(G.tri_1218, undefined, t144514, uint32_t(7)); });
}
} }
(void)({ const Value t144515 = P15_62958; ({ const Value t144516[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_62961}; invoke(t144515, NM(476), SITE(87085), t144516, uint32_t(5)); }); });
(void)({ const Value t144517[] = {P15_62958, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK4_1225}; call(G.gothic_1224, undefined, t144517, uint32_t(3)); });
(void)({ const Value t144518[] = {P15_62958, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_1221, undefined, t144518, uint32_t(4)); });
for (Walk t144519(listed({Value(0.0), Value(10.0)})); t144519.next();) { Value a2_62966 = t144519.now();
{
(void)({ const Value t144520 = P15_62958; ({ const Value t144521[] = {a2_62966, Value((-2.0)), Value(1.4), Value(44.0), q2_62961}; invoke(t144520, NM(476), SITE(87086), t144521, uint32_t(5)); }); });
(void)({ const Value t144522[] = {P15_62958, a2_62966, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_1215, Value(0.1)}; call(G.tri_1218, undefined, t144522, uint32_t(7)); });
}
}
(void)({ const Value t144523 = P15_62958; ({ const Value t144524[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t144525 = P15_62958; ({ const Value t144526[] = {(less(({ const Value t144527[] = {Value(3.0)}; call(r4_62959, undefined, t144527, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_1214 : G.SLATE2_1215)}; invoke(t144525, NM(565), SITE(87087), t144526, uint32_t(1)); }); })}; invoke(t144523, NM(562), SITE(87088), t144524, uint32_t(2)); }); });
(void)({ const Value t144528[] = {P15_62958, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross2_1220, undefined, t144528, uint32_t(4)); });
return undefined;
}
// stadium 41896
Value w9716(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63357 = c[0]; Value i_63358 = c[1]; Value T6_63359 = c[2]; 
Value P15_63360 = f477(K2_63357, T6_63359, made(SHAPE(1529), {Value(1.0)})); double W9_63361 = 104.0; bool day62_63362 = (Jmod(num(({ Value t145538 = get(get(K2_63357, NM(500), SITE(87683)), NM(629), SITE(87684)); add(t145538, Value(double(i32((num(get(get(K2_63357, NM(268), SITE(87685)), NM(174), SITE(87686))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_63363 = (((day62_63362 && less(get(K2_63357, NM(488), SITE(87687)), Value(13.0), 1)) && less(get(K2_63357, NM(488), SITE(87688)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K2_63357, NM(500), SITE(87689)), NM(629), SITE(87690)))) | i32(0.0)), 7.0) == 2.0) && less(get(K2_63357, NM(488), SITE(87691)), Value(18.0), 1)) && less(get(K2_63357, NM(488), SITE(87692)), Value(23.0), 0))); double on14_63364 = ({ double t145541 = (0.5 * num(get(get(K2_63357, NM(207), SITE(87693)), NM(65), SITE(87694)))); Jmax(t145541, num((game_63363 ? ({ const Value t145539 = get(K2_63357, NM(207), SITE(87695)); ({ const Value t145540[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t145539, NM(220), SITE(87696), t145540, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t145542(listed({Value(((-W9_63361) + 14.0)), Value((W9_63361 - 14.0))})); t145542.next();) { Value a2_63366 = t145542.now();
(void)f575(K2_63357, P15_63360, a2_63366, 66.0, (on14_63364 * 0.9));
}
(void)({ const Value t145543 = P15_63360; ({ const Value t145544[] = {Value((-W9_63361)), Value((-2.0)), Value((2.0 * W9_63361)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t145543, NM(476), SITE(87697), t145544, uint32_t(5)); }); });
(void)({ const Value t145545 = P15_63360; ({ const Value t145546[] = {listed({listed({Value((-W9_63361)), Value(12.0)}), listed({Value(((-W9_63361) - 3.0)), Value(27.0)}), listed({Value((W9_63361 + 3.0)), Value(27.0)}), listed({Value(W9_63361), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t145545, NM(562), SITE(87698), t145546, uint32_t(2)); }); });
(void)({ const Value t145547 = P15_63360; ({ const Value t145548[] = {listed({listed({Value((-W9_63361)), Value(12.0)}), listed({Value(((-W9_63361) - 3.0)), Value(27.0)}), listed({Value((W9_63361 + 3.0)), Value(27.0)}), listed({Value(W9_63361), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t145547, NM(567), SITE(87699), t145548, uint32_t(3)); }); });
Value l_63365 = Value(array());
{ double e_63367 = 1.0;
for (; (e_63367 < 26.0); (e_63367 = (e_63367 + 1.0))) {
(void)({ const Value t145550 = l_63365; ({ const Value t145551[] = {listed({listed({Value(((-W9_63361) + (e_63367 * 8.0))), Value(0.0)}), listed({({ Value t145553 = ({ const Value t145552[] = {Value((-W9_63361)), Value(((-W9_63361) - 3.0)), Value(0.9)}; call(G.mix3_265, undefined, t145552, uint32_t(3)); }); add(t145553, Value((e_63367 * 8.24))); }), Value(26.0)})})}; invoke(t145550, NM(2), SITE(87700), t145551, uint32_t(1)); }); });
} }
(void)({ const Value t145554 = P15_63360; ({ const Value t145555[] = {l_63365, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T6_63359, NM(302), SITE(87701))))))}; invoke(t145554, NM(210), SITE(87702), t145555, uint32_t(3)); }); });
(void)({ const Value t145556 = P15_63360; ({ const Value t145557[] = {Value(((-W9_63361) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_63358, NM(492), SITE(87703)), made(SHAPE(510), {Value(1.0), Value(0.7)})}; invoke(t145556, NM(569), SITE(87704), t145557, uint32_t(10)); }); });
(void)({ const Value t145558 = P15_63360; ({ const Value t145559[] = {listed({listed({Value(((-W9_63361) - 9.0)), Value(27.0)}), listed({Value(((-W9_63361) - 7.0)), Value(30.6)}), listed({Value((W9_63361 + 7.0)), Value(30.6)}), listed({Value((W9_63361 + 9.0)), Value(27.0)})}), ({ const Value t145560 = P15_63360; ({ const Value t145561[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t145560, NM(565), SITE(87705), t145561, uint32_t(1)); }); })}; invoke(t145558, NM(562), SITE(87706), t145559, uint32_t(2)); }); });
(void)({ const Value t145562 = P15_63360; ({ const Value t145563[] = {Value(((-W9_63361) - 9.0)), Value(26.2), Value(((2.0 * W9_63361) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t145562, NM(476), SITE(87707), t145563, uint32_t(6)); }); });
for (Walk t145564(listed({Value(((-W9_63361) - 4.0)), Value((W9_63361 + 4.0))})); t145564.next();) { Value a2_63368 = t145564.now();
(void)f575(K2_63357, P15_63360, a2_63368, 72.0, on14_63364);
}
if ((on14_63364 > 0.02)) {
(void)({ const Value t145565 = P15_63360; ({ const Value t145566[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on14_63364))}; invoke(t145565, NM(572), SITE(87708), t145566, uint32_t(5)); }); });
}
{ double e_63369 = 0.0;
for (; (e_63369 < 7.0); (e_63369 = (e_63369 + 1.0))) {
{
double a2_63370 = ((-84.0) + (e_63369 * 28.0)); double u_63371 = std::sin(({ double t145568 = (num(get(K2_63357, NM(502), SITE(87709))) * 2.4); (t145568 + e_63369); }));
(void)({ const Value t145569 = P15_63360; ({ const Value t145570[] = {listed({listed({listed({Value(a2_63370), Value(30.6)}), listed({Value(a2_63370), Value(39.0)})})}), get(P15_63360, NM(190), SITE(87710)), Value(0.9)}; invoke(t145569, NM(210), SITE(87711), t145570, uint32_t(3)); }); });
(void)({ const Value t145571 = P15_63360; ({ const Value t145572[] = {listed({listed({Value(a2_63370), Value(38.8)}), listed({Value((a2_63370 + 2.6)), Value((38.6 + (0.3 * u_63371)))}), listed({Value((a2_63370 + 5.0)), Value((38.8 - (0.3 * u_63371)))}), listed({Value((a2_63370 + 5.0)), Value((35.8 - (0.3 * u_63371)))}), listed({Value((a2_63370 + 2.6)), Value((35.6 + (0.3 * u_63371)))}), listed({Value(a2_63370), Value(35.8)})}), (truthy(double(i32(e_63369) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t145571, NM(562), SITE(87712), t145572, uint32_t(2)); }); });
}
} }
(void)({ const Value t145573 = P15_63360; ({ const Value t145574[] = {TX(11623), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t145573, NM(39), SITE(87713), t145574, uint32_t(5)); }); });
if ((game_63363 || day62_63362)) {
{ double e_63372 = 0.0;
for (; (e_63372 < 30.0); (e_63372 = (e_63372 + 1.0))) {
(void)({ const Value t145576 = K2_63357; ({ const Value t145577[] = {Value(({ double t145579 = ({ double t145578 = (num(get(i_63358, NM(103), SITE(87714))) - 80.0); (t145578 + (e_63372 * 5.4)); }); (t145579 + (3.0 * std::sin((e_63372 * 7.0)))); })), Value(({ double t145580 = (num(get(i_63358, NM(493), SITE(87715))) - 5.0); (t145580 - (Jmod(e_63372, 4.0) * 2.0)); })), ({ Obj* t145581 = object(4); copyInto(t145581, ({ const Value t145582 = K2_63357; ({ const Value t145583[] = {Value(double(i32(num(({ Value t145584 = get(i_63358, NM(492), SITE(87716)); add(t145584, Value(e_63372)); }))) & i32(4095.0)))}; invoke(t145582, NM(631), SITE(87717), t145583, uint32_t(1)); }); })); t145581->put(NM(460), (truthy(Jmod(e_63372, 3.0)) ? TX(11624) : TX(2285))); t145581->put(NM(370), Value((truthy(double(i32(e_63372) & i32(1.0))) ? 1.0 : (-1.0)))); t145581->put(NM(496), Value(({ double t145585 = (num(get(K2_63357, NM(502), SITE(87718))) * 4.6); (t145585 + e_63372); }))); Value{t145581}; })}; invoke(t145576, NM(505), SITE(87719), t145577, uint32_t(3)); }); });
} }
}
for (Walk t145586(listed({Value(((-W9_63361) - 22.0)), Value(((-W9_63361) - 32.0)), Value((W9_63361 + 24.0)), Value((W9_63361 + 34.0))})); t145586.next();) { Value a2_63373 = t145586.now();
(void)({ const Value t145587 = P15_63360; ({ const Value t145588[] = {a2_63373, Value(0.0), Value((13.0 + double(i32(num(a2_63373)) & i32(3.0)))), TX(225), Value(double(i32(num(a2_63373)) & i32(7.0)))}; invoke(t145587, NM(574), SITE(87720), t145588, uint32_t(5)); }); });
}
return undefined;
}
// smoke 42651
Value w9838(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63805 = c[0]; Value x_63806 = c[1]; Value y_63807 = c[2]; Value m3_63808 = c[3]; Value h4_63809 = c[4]; 
const Value t146799 = K2_63805; needObject(t146799); Value c2_63810 = get(t146799, NM(186), SITE(88494)); Value css12_63811 = get(t146799, NM(555), SITE(88495)); Value mixc18_63812 = get(t146799, NM(556), SITE(88496)); Value L5_63813 = get(t146799, NM(207), SITE(88497));
Value col_63814 = ({ const Value t146800[] = {get(L5_63813, NM(579), SITE(88498)), G.WHITE6_1339, Value(0.3)}; call(mixc18_63812, undefined, t146800, uint32_t(3)); });
{ double e_63815 = 0.0;
for (; (e_63815 < 9.0); (e_63815 = (e_63815 + 1.0))) {
{
Value u_63816 = ({ Value t146802 = get(K2_63805, NM(502), SITE(88499)); f417(t146802, 0.09, e_63815, Value(9.0), h4_63809); });
Value X_63817 = add(x_63806, Value((({ double t146806 = (({ double t146804 = (num(u_63816) * 9.0); (t146804 + (std::sin(({ double t146803 = (num(u_63816) * 7.0); (t146803 + (num(h4_63809) * 9.0)); })) * 0.7)); }) * num(m3_63808)); (t146806 * (-Jsign(num(({ const Value t146805 = get(get(K2_63805, NM(501), SITE(88500)), NM(578), SITE(88501)); truthy(t146805) ? t146805 : Value(1.0); }))))); }) * 0.5))); double Y_63818 = (num(y_63807) - ((num(u_63816) * 7.0) * num(m3_63808))); double r4_63819 = ((0.22 + (num(u_63816) * 1.25)) * num(m3_63808));
(void)({ double t146807 = (0.34 * Jpow((1.0 - num(u_63816)), 1.4)); f425(c2_63810, X_63817, Value(Y_63818), r4_63819, col_63814, Value(t146807), Value(e_63815)); });
}
} }
(void)({ css12_63811; undefined; });
return undefined;
}
// bees 43767
Value w9918(const Call& c) { (void)c;     Value K2_64297 = c[0]; Value q2_64298 = c[1]; Value T6_64299 = c[2]; 
const Value t148105 = K2_64297; needObject(t148105); Value c2_64300 = get(t148105, NM(186), SITE(89446)); const Value t148106 = T6_64299; needObject(t148106); Value x_64301 = get(t148106, NM(7), SITE(89447)); Value y_64302 = get(t148106, NM(8), SITE(89448)); Value m3_64303 = get(t148106, NM(302), SITE(89449));
(void)({ const Value t148107 = T6_64299; ({ const Value t148108[] = {x_64301, y_64302, Value(2.0)}; invoke(t148107, NM(239), SITE(89450), t148108, uint32_t(3)); }); });
(void)({ const Value t148111 = ({ const Value t148109 = T6_64299; ({ const Value t148110[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t148109, NM(204), SITE(89451), t148110, uint32_t(1)); }); }); set(c2_64300, NM(27), t148111, SITE(89452)); t148111; });
(void)({ const Value t148112 = c2_64300; ({ const Value t148113[] = {Value((num(x_64301) - (2.0 * num(m3_64303)))), Value((num(y_64302) - (1.62 * num(m3_64303)))), Value((3.9 * num(m3_64303))), Value((1.3 * num(m3_64303)))}; invoke(t148112, NM(46), SITE(89453), t148113, uint32_t(4)); }); });
for (Walk t148114(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t148114.next();) { Value a2_64304 = t148114.now();
(void)({ const Value t148115 = c2_64300; ({ const Value t148116[] = {add(x_64301, Value((num(a2_64304) * num(m3_64303)))), Value((num(y_64302) - (0.4 * num(m3_64303)))), Value((0.13 * num(m3_64303))), Value((0.4 * num(m3_64303)))}; invoke(t148115, NM(46), SITE(89454), t148116, uint32_t(4)); }); });
}
{ double b_64305 = 0.0;
for (; (b_64305 < 2.0); (b_64305 = (b_64305 + 1.0))) {
{ double e_64306 = 0.0;
for (; (e_64306 < 6.0); (e_64306 = (e_64306 + 1.0))) {
{
(void)({ const Value t148127 = ({ const Value t148119 = T6_64299; ({ const Value t148120[] = {({ Value t148126 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t148126, ({ double t148125 = Jmod(num(({ double t148122 = ({ double t148121 = (e_64306 * 3.0); (t148121 + (b_64305 * 2.0)); }); add(Value(t148122), get(q2_64298, NM(495), SITE(89455))); })), 5.0); (t148125 + ((Jmod(num(({ double t148124 = ({ double t148123 = (e_64306 * 3.0); (t148123 + (b_64305 * 2.0)); }); add(Value(t148124), get(q2_64298, NM(495), SITE(89456))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t148119, NM(204), SITE(89457), t148120, uint32_t(1)); }); }); set(c2_64300, NM(27), t148127, SITE(89458)); t148127; });
(void)({ const Value t148128 = get(T6_64299, NM(190), SITE(89459)); set(c2_64300, NM(289), t148128, SITE(89460)); t148128; });
(void)({ const double t148129 = 0.7; set(c2_64300, NM(290), Value(t148129), SITE(89461)); t148129; });
(void)({ const Value t148130 = c2_64300; invoke(t148130, NM(119), SITE(89462), nullptr, uint32_t(0)); });
(void)({ const Value t148131 = c2_64300; ({ const Value t148132[] = {add(x_64301, Value((((e_64306 - 3.0) * 0.62) * num(m3_64303)))), Value((num(y_64302) - ((0.95 + (b_64305 * 0.62)) * num(m3_64303)))), Value((0.58 * num(m3_64303))), Value((0.56 * num(m3_64303)))}; invoke(t148131, NM(120), SITE(89463), t148132, uint32_t(4)); }); });
(void)({ const Value t148133 = c2_64300; invoke(t148133, NM(204), SITE(89464), nullptr, uint32_t(0)); });
(void)({ const Value t148134 = c2_64300; invoke(t148134, NM(291), SITE(89465), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t148137 = ({ const Value t148135 = T6_64299; ({ const Value t148136[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t148135, NM(204), SITE(89466), t148136, uint32_t(1)); }); }); set(c2_64300, NM(27), t148137, SITE(89467)); t148137; });
(void)({ const Value t148138 = c2_64300; invoke(t148138, NM(119), SITE(89468), nullptr, uint32_t(0)); });
(void)({ const Value t148139 = c2_64300; ({ const Value t148140[] = {Value((num(x_64301) - (2.25 * num(m3_64303)))), Value((num(y_64302) - (1.56 * num(m3_64303))))}; invoke(t148139, NM(326), SITE(89469), t148140, uint32_t(2)); }); });
(void)({ const Value t148141 = c2_64300; ({ const Value t148142[] = {add(x_64301, Value((2.15 * num(m3_64303)))), Value((num(y_64302) - (1.56 * num(m3_64303))))}; invoke(t148141, NM(276), SITE(89470), t148142, uint32_t(2)); }); });
(void)({ const Value t148143 = c2_64300; ({ const Value t148144[] = {add(x_64301, Value((1.95 * num(m3_64303)))), Value((num(y_64302) - (1.86 * num(m3_64303))))}; invoke(t148143, NM(276), SITE(89471), t148144, uint32_t(2)); }); });
(void)({ const Value t148145 = c2_64300; ({ const Value t148146[] = {Value((num(x_64301) - (2.05 * num(m3_64303)))), Value((num(y_64302) - (1.86 * num(m3_64303))))}; invoke(t148145, NM(276), SITE(89472), t148146, uint32_t(2)); }); });
(void)({ const Value t148147 = c2_64300; invoke(t148147, NM(277), SITE(89473), nullptr, uint32_t(0)); });
(void)({ const Value t148148 = c2_64300; invoke(t148148, NM(204), SITE(89474), nullptr, uint32_t(0)); });
(void)({ const Value t148149 = c2_64300; invoke(t148149, NM(291), SITE(89475), nullptr, uint32_t(0)); });
(void)({ const Value t148150 = K2_64297; ({ const Value t148151[] = {add(get(q2_64298, NM(103), SITE(89476)), Value(2.9)), get(q2_64298, NM(493), SITE(89477)), made(SHAPE(1546), {TX(11698), TX(11698), Value(2.0), TX(11698), TX(1076), Value((-1.0))})}; invoke(t148150, NM(505), SITE(89478), t148151, uint32_t(3)); }); });
return undefined;
}
// camp 44355
Value w9950(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64586 = c[0]; Value q2_64587 = c[1]; Value T6_64588 = c[2]; 
const Value t149193 = K2_64586; needObject(t149193); Value c2_64589 = get(t149193, NM(186), SITE(90285)); Value css12_64590 = get(t149193, NM(555), SITE(90286)); Value L5_64591 = get(t149193, NM(207), SITE(90287)); const Value t149194 = T6_64588; needObject(t149194); Value x_64592 = get(t149194, NM(7), SITE(90288)); Value y_64593 = get(t149194, NM(8), SITE(90289)); Value m3_64594 = get(t149194, NM(302), SITE(90290));
for (Walk t149195(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t149195.next();) { const Value t149196 = listOf(t149195.now()); Value e_64595 = element(t149196, 0.0); Value a2_64596 = element(t149196, 1.0);
{
Value X_64597 = add(x_64592, Value((num(e_64595) * num(m3_64594))));
(void)({ const Value t149197 = c2_64589; invoke(t149197, NM(119), SITE(90291), nullptr, uint32_t(0)); });
(void)({ const Value t149198 = c2_64589; ({ const Value t149199[] = {Value((num(X_64597) - (1.8 * num(m3_64594)))), y_64593}; invoke(t149198, NM(326), SITE(90292), t149199, uint32_t(2)); }); });
(void)({ const Value t149200 = c2_64589; ({ const Value t149201[] = {X_64597, Value((num(y_64593) - (2.6 * num(m3_64594)))), add(X_64597, Value((1.8 * num(m3_64594)))), y_64593}; invoke(t149200, NM(327), SITE(90293), t149201, uint32_t(4)); }); });
(void)({ const Value t149202 = c2_64589; invoke(t149202, NM(277), SITE(90294), nullptr, uint32_t(0)); });
(void)({ const Value t149216 = (truthy(e_64595) ? ({ const Value t149203 = T6_64588; ({ const Value t149204[] = {a2_64596}; invoke(t149203, NM(204), SITE(90295), t149204, uint32_t(1)); }); }) : ({ const Value t149205[] = {({ const Value t149206 = K2_64586; ({ const Value t149207[] = {({ const Value t149208 = L5_64591; ({ const Value t149209[] = {a2_64596}; invoke(t149208, NM(193), SITE(90296), t149209, uint32_t(1)); }); }), G.WARM7_1340, Value((0.5 * num(({ const Value t149210 = L5_64591; ({ const Value t149211[] = {({ const Value t149212 = T6_64588; ({ const Value t149213[] = {Value(20.0)}; invoke(t149212, NM(61), SITE(90297), t149213, uint32_t(1)); }); }), ({ const Value t149214 = T6_64588; ({ const Value t149215[] = {Value(21.0)}; invoke(t149214, NM(61), SITE(90298), t149215, uint32_t(1)); }); })}; invoke(t149210, NM(154), SITE(90299), t149211, uint32_t(2)); }); }))))}; invoke(t149206, NM(556), SITE(90300), t149207, uint32_t(3)); }); })}; call(css12_64590, undefined, t149205, uint32_t(1)); })); set(c2_64589, NM(27), t149216, SITE(90301)); t149216; });
(void)({ const Value t149217 = c2_64589; invoke(t149217, NM(204), SITE(90302), nullptr, uint32_t(0)); });
(void)({ const Value t149218 = get(T6_64588, NM(190), SITE(90303)); set(c2_64589, NM(289), t149218, SITE(90304)); t149218; });
(void)({ const double t149219 = 0.9; set(c2_64589, NM(290), Value(t149219), SITE(90305)); t149219; });
(void)({ const Value t149220 = c2_64589; invoke(t149220, NM(291), SITE(90306), nullptr, uint32_t(0)); });
(void)({ const Value t149221 = c2_64589; invoke(t149221, NM(119), SITE(90307), nullptr, uint32_t(0)); });
(void)({ const Value t149222 = c2_64589; ({ const Value t149223[] = {add(X_64597, Value((0.2 * num(m3_64594)))), Value((num(y_64593) - (1.3 * num(m3_64594))))}; invoke(t149222, NM(326), SITE(90308), t149223, uint32_t(2)); }); });
(void)({ const Value t149224 = c2_64589; ({ const Value t149225[] = {Value((num(X_64597) - (0.3 * num(m3_64594)))), y_64593}; invoke(t149224, NM(276), SITE(90309), t149225, uint32_t(2)); }); });
(void)({ const Value t149226 = c2_64589; ({ const Value t149227[] = {add(X_64597, Value((0.2 * num(m3_64594)))), Value((num(y_64593) - (1.3 * num(m3_64594))))}; invoke(t149226, NM(326), SITE(90310), t149227, uint32_t(2)); }); });
(void)({ const Value t149228 = c2_64589; ({ const Value t149229[] = {add(X_64597, Value((0.7 * num(m3_64594)))), y_64593}; invoke(t149228, NM(276), SITE(90311), t149229, uint32_t(2)); }); });
(void)({ const Value t149230 = c2_64589; invoke(t149230, NM(291), SITE(90312), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t149231 = K2_64586; ({ const Value t149232[] = {add(get(q2_64587, NM(103), SITE(90313)), Value(2.6)), get(q2_64587, NM(493), SITE(90314)), ({ Obj* t149233 = object(3); copyInto(t149233, ({ const Value t149234 = K2_64586; ({ const Value t149235[] = {get(q2_64587, NM(495), SITE(90315))}; invoke(t149234, NM(631), SITE(90316), t149235, uint32_t(1)); }); })); t149233->put(NM(361), TX(1320)); t149233->put(NM(801), TX(2171)); Value{t149233}; })}; invoke(t149231, NM(505), SITE(90317), t149232, uint32_t(3)); }); });
(void)({ const Value t149236 = K2_64586; ({ const Value t149237[] = {add(get(q2_64587, NM(103), SITE(90318)), Value(4.2)), get(q2_64587, NM(493), SITE(90319)), ({ Obj* t149238 = object(4); copyInto(t149238, ({ const Value t149239 = K2_64586; ({ const Value t149240[] = {add(get(q2_64587, NM(495), SITE(90320)), Value(1.0))}; invoke(t149239, NM(631), SITE(90321), t149240, uint32_t(1)); }); })); t149238->put(NM(361), TX(1320)); t149238->put(NM(801), TX(2171)); t149238->put(NM(370), Value((-1.0))); Value{t149238}; })}; invoke(t149236, NM(505), SITE(90322), t149237, uint32_t(3)); }); });
if (less(get(L5_64591, NM(65), SITE(90323)), Value(0.01), 1)) {
{
Value X_64598 = add(x_64592, Value((3.5 * num(m3_64594))));
(void)({ const Value t149244 = ({ const Value t149241[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t149242 = L5_64591; ({ const Value t149243[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t149242, NM(220), SITE(90324), t149243, uint32_t(4)); }); }))))}; call(css12_64590, undefined, t149241, uint32_t(2)); }); set(c2_64589, NM(27), t149244, SITE(90325)); t149244; });
(void)({ const Value t149245 = c2_64589; invoke(t149245, NM(119), SITE(90326), nullptr, uint32_t(0)); });
(void)({ const Value t149246 = c2_64589; ({ const Value t149247[] = {Value((num(X_64598) - (0.25 * num(m3_64594)))), y_64593}; invoke(t149246, NM(326), SITE(90327), t149247, uint32_t(2)); }); });
(void)({ const Value t149248 = c2_64589; ({ const Value t149249[] = {add(X_64598, Value(({ double t149250 = (0.05 * num(m3_64594)); (t149250 * std::sin((num(get(K2_64586, NM(502), SITE(90328))) * 9.0))); }))), Value((num(y_64593) - ((0.6 + (0.14 * std::sin((num(get(K2_64586, NM(502), SITE(90329))) * 13.0)))) * num(m3_64594))))}; invoke(t149248, NM(276), SITE(90330), t149249, uint32_t(2)); }); });
(void)({ const Value t149251 = c2_64589; ({ const Value t149252[] = {add(X_64598, Value((0.25 * num(m3_64594)))), y_64593}; invoke(t149251, NM(276), SITE(90331), t149252, uint32_t(2)); }); });
(void)({ const Value t149253 = c2_64589; invoke(t149253, NM(204), SITE(90332), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hopbarn 45086
Value w9984(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64892 = c[0]; Value i_64893 = c[1]; Value T6_64894 = c[2]; 
Value P15_64895 = f477(K2_64892, T6_64894, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t150028 = T6_64894; ({ const Value t150029[] = {Value(1.0)}; invoke(t150028, NM(61), SITE(90794), t150029, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t150030 = P15_64895; ({ const Value t150031[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_1161, Value(0.0)}; invoke(t150030, NM(282), SITE(90795), t150031, uint32_t(8)); }); });
(void)({ const Value t150032 = P15_64895; ({ const Value t150033[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t150032, NM(476), SITE(90796), t150033, uint32_t(5)); }); });
(void)({ const Value t150034 = P15_64895; ({ const Value t150035[] = {({ const Value t150036 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t150037[] = {Value(function(w9985, "", 1, {}, 2))}; invoke(t150036, NM(16), SITE(90797), t150037, uint32_t(1)); }); }), get(P15_64895, NM(190), SITE(90798)), Value(0.6)}; invoke(t150034, NM(210), SITE(90799), t150035, uint32_t(3)); }); });
(void)({ const Value t150038 = P15_64895; ({ const Value t150039[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t150040 = P15_64895; ({ const Value t150041[] = {G.TILE_1161}; invoke(t150040, NM(565), SITE(90800), t150041, uint32_t(1)); }); })}; invoke(t150038, NM(562), SITE(90801), t150039, uint32_t(2)); }); });
(void)({ const Value t150042 = P15_64895; ({ const Value t150043[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t150042, NM(476), SITE(90802), t150043, uint32_t(5)); }); });
(void)({ const Value t150044 = P15_64895; ({ const Value t150045[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_64893, NM(492), SITE(90803))}; invoke(t150044, NM(569), SITE(90804), t150045, uint32_t(9)); }); });
(void)({ const Value t150046 = P15_64895; ({ const Value t150047[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_1161}; invoke(t150046, NM(568), SITE(90805), t150047, uint32_t(7)); }); });
(void)({ const Value t150048 = P15_64895; ({ const Value t150049[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_64893, NM(492), SITE(90806)), Value(2.0))}; invoke(t150048, NM(569), SITE(90807), t150049, uint32_t(9)); }); });
if ((less(get(get(K2_64892, NM(207), SITE(90808)), NM(576), SITE(90809)), Value(0.1), 1) && less(get(K2_64892, NM(613), SITE(90810)), Value(0.3), 0))) {
(void)({ const Value t150050 = P15_64895; ({ const Value t150051[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t150050, NM(476), SITE(90811), t150051, uint32_t(6)); }); });
}
(void)({ const Value t150052 = P15_64895; ({ const Value t150053[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t150052, NM(570), SITE(90812), t150053, uint32_t(5)); }); });
(void)({ const Value t150054 = P15_64895; ({ const Value t150055[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t150054, NM(564), SITE(90813), t150055, uint32_t(5)); }); });
return undefined;
}
// mesa 45901
Value w10045(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65365 = c[0]; Value X_65366 = c[1]; Value z_65367 = c[2]; 
return ({ const Value t151618[] = {({ Value t151621 = ({ const Value t151619[] = {sd_65365, Value((1660.0 + double(i32((num(z_65367) / 700.0)) | i32(0.0)))), Value((num(X_65366) / ((num(z_65367) * 0.5) + 260.0)))}; call(G.noise_269, undefined, t151619, uint32_t(3)); }); add(t151621, Value((0.12 * num(({ const Value t151620[] = {sd_65365, Value(1661.0), Value((num(X_65366) / ((num(z_65367) * 0.06) + 40.0)))}; call(G.noise_269, undefined, t151620, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_267, undefined, t151618, uint32_t(3)); });
}
// chemistAt 46626
Value w10108(const Call& c) { Globals& G = *now_; (void)c;     Value world_65759 = c[0]; Value t_65760 = c[1]; 
if (({ Value t152350 = get(t_65760, NM(2927), SITE(92169)); equal(t152350, ({ 0.0; undefined; })); })) {
{
double G22_65761 = 60.0; double mid6_65762 = Jround(((num(({ Value t152351 = get(t_65760, NM(103), SITE(92170)); add(t152351, get(t_65760, NM(101), SITE(92171))); })) / 2.0) / G22_65761));
(void)({ const Value t152358 = (!truthy(({ const Value t152357[] = {world_65759, get(t_65760, NM(103), SITE(92174))}; call(G.firstOld_1423, undefined, t152357, uint32_t(2)); })) ? null : ({ const Value t152356 = ({ const Value t152354 = ({ const Value t152352 = listed({Value(1.0), Value((-1.0)), Value(2.0), Value((-2.0)), Value(3.0), Value((-3.0))}); ({ const Value t152353[] = {Value(function(w10109, "", 1, {Value(mid6_65762)}, 2))}; invoke(t152352, NM(16), SITE(92172), t152353, uint32_t(1)); }); }); ({ const Value t152355[] = {Value(function(w10110, "", 1, {world_65759, Value(G22_65761)}, 2))}; invoke(t152354, NM(208), SITE(92173), t152355, uint32_t(1)); }); }); !t152356.none() ? t152356 : null; })); set(t_65760, NM(2927), t152358, SITE(92175)); t152358; });
}
}
return get(t_65760, NM(2927), SITE(92176));
}
// function 47539
Value w10180(const Call& c) { (void)c;     Value b_66040 = c[0]; 
return listed({listed({Value((-8.0)), b_66040}), listed({Value((-2.6)), b_66040})});
}
// function 47862
Value w10208(const Call& c) { (void)c;     Value e_66239 = c[0]; 
return listed({listed({Value(((-num(e_66239)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_66239) * 0.8))), Value(0.05)})});
}
// path 49981
Value w10325(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66621 = c[0]; 
(void)({ const Value t154294 = get(q2_66621, NM(127), SITE(93334)); set(q2_66621, NM(2939), t154294, SITE(93335)); t154294; });
for (Walk t154295(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809), TX(11810), TX(11811)})); t154295.next();) { Value k_66622 = t154295.now();
if (equal(Value(kindOf(element(q2_66621, k_66622))), TX(523))) {
(void)({ const Value t154297 = (truthy(element(q2_66621, k_66622)) ? ({ const Value t154296[] = {element(q2_66621, k_66622)}; call(G.P3_1581, undefined, t154296, uint32_t(1)); }) : null); put(q2_66621, k_66622, t154297); t154297; });
}
}
if (truthy(get(q2_66621, NM(798), SITE(93336)))) {
(void)({ const Value t154300 = ({ const Value t154298 = get(q2_66621, NM(798), SITE(93337)); ({ const Value t154299[] = {Value(function(w10326, "", 1, {}, 2))}; invoke(t154298, NM(16), SITE(93338), t154299, uint32_t(1)); }); }); set(q2_66621, NM(798), t154300, SITE(93339)); t154300; });
}
return q2_66621;
}
// caravan 49989
Value w10330(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66630 = c[0]; 
return listed({({ Value t154306 = G.CARS_1592; element(t154306, (truthy(({ const Value t154304 = r4_66630; ({ const Value t154305[] = {TX(186)}; invoke(t154304, NM(201), SITE(93342), t154305, uint32_t(1)); }); })) ? TX(186) : TX(187))); }), ({ Value t154309 = G.TOW_1593; element(t154309, (truthy(({ const Value t154307 = r4_66630; ({ const Value t154308[] = {TX(189)}; invoke(t154307, NM(202), SITE(93343), t154308, uint32_t(1)); }); })) ? TX(188) : TX(185))); })});
}
// side 50655
Value w10356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66699 = c[0]; 
Value T6_66700 = get(self, NM(790), SITE(93433));
if (({ Value t154459 = get(o_66699, NM(493), SITE(93434)); !equal(t154459, ({ 0.0; undefined; })); })) {
return ({ double t154460 = (num(get(o_66699, NM(493), SITE(93435))) - 30.0); add(Value(t154460), get(T6_66700, NM(224), SITE(93436))); });
}
return Value(({ Value t154466 = ({ double t154463 = (num(({ const Value t154461 = get(T6_66700, NM(4), SITE(93437)); ({ const Value t154462[] = {get(o_66699, NM(103), SITE(93438)), get(o_66699, NM(81), SITE(93439)), get(o_66699, NM(370), SITE(93440))}; invoke(t154461, NM(493), SITE(93441), t154462, uint32_t(3)); }); })) - 30.0); add(Value(t154463), get(T6_66700, NM(224), SITE(93442))); }); (num(t154466) - (less(get(T6_66700, NM(143), SITE(93446)), Value(0.0), 1) ? (3.7 * num(({ const Value t154464 = T6_66700; ({ const Value t154465[] = {get(T6_66700, NM(143), SITE(93443))}; invoke(t154464, NM(159), SITE(93444), t154465, uint32_t(1)); }); }))) : (2.4 * num(get(T6_66700, NM(143), SITE(93445)))))); }));
}
// function 51589
Value w10428(const Call& c) { (void)c;     Value q2_67022 = c[0]; 
return get(q2_67022, NM(80), SITE(94416));
}
// slide 52419
Value w10500(const Call& c) { Globals& G = *now_; (void)c;     Value o_67404 = c[0]; 
return Value(({ double t156369 = (truthy(get(o_67404, NM(834), SITE(95492))) ? 0.8 : 1.25); Jmin(t156369, ({ Value t156368 = get(o_67404, NM(296), SITE(95493)); (num(t156368) * (less(get(o_67404, NM(85), SITE(95497)), Value(5.6), 1) ? Jmax(0.045, (0.6 / num(get(o_67404, NM(85), SITE(95494))))) : (truthy(({ const Value t156366 = G.TRACTOR_1703; ({ const Value t156367[] = {get(o_67404, NM(152), SITE(95495))}; invoke(t156366, NM(84), SITE(95496), t156367, uint32_t(1)); }); })) ? 0.05 : 0.107))); })); }));
}
// sees 53675
Value w10606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68075 = c[0]; Value dir_68076 = c[1]; Value far8_68077 = c[2]; 
Value m3_68078 = far8_68077;
{ double x_68079 = 0.0;
for (; ({ double t158146 = x_68079; (t158146 < Jmin(num(m3_68078), 260.0)); }); (void)(x_68079 = (x_68079 + 20.0))) {
{
Value p_68080 = ({ const Value t158147 = get(get(self, NM(790), SITE(97259)), NM(474), SITE(97260)); ({ const Value t158148[] = {add(s2_68075, Value((num(dir_68076) * x_68079)))}; invoke(t158147, NM(81), SITE(97261), t158148, uint32_t(1)); }); });
if (truthy(get(p_68080, NM(720), SITE(97262)))) {
return Value(x_68079);
}
if (less(get(p_68080, NM(747), SITE(97263)), Value((1.0 / 760.0)), 1)) {
(void)(m3_68078 = Value(({ Value t158150 = m3_68078; Jmin(num(t158150), ({ double t158149 = x_68079; (t158149 + (6.3 / std::sqrt(num(get(p_68080, NM(747), SITE(97264)))))); })); })));
} else {
if (truthy(get(p_68080, NM(687), SITE(97265)))) {
(void)(m3_68078 = Value(({ Value t158151 = m3_68078; Jmin(num(t158151), (x_68079 + 150.0)); })));
}
}
}
} }
return m3_68078;
}
// function 54130
Value w10643(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_68280 = c.fn->held_()[0];  Value e_68284 = c[0]; 
return ({ const Value t158796[] = {({ const Value t158797 = get(now4_68280, NM(614), SITE(97956)); !t158797.none() ? t158797 : Value(200.0); }), e_68284}; call(G.within2_1748, undefined, t158796, uint32_t(2)); });
}
// broad 54472
Value w10676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68419 = c[0]; 
return Value((num(({ Value t159270 = add(({ const Value t159264[] = {o_68419}; call(G.halfOf_1700, undefined, t159264, uint32_t(1)); }), Value(0.05)); add(t159270, Value(({ double t159269 = (num(get(o_68419, NM(85), SITE(98420))) / 2.0); (t159269 * std::fabs(std::sin(num(({ const Value t159268 = ({ Value t159266; t159266 = ({ const Value t159267 = get(o_68419, NM(665), SITE(98421)); if (t159267.none()) goto L159265; get(t159267, NM(847), SITE(98422)); }); L159265: t159266; }); truthy(t159268) ? t159268 : Value(0.0); }))))); }))); })) / 3.7));
}
// function 56076
Value w10759(const Call& c) { (void)c;     Value i_68925 = c[0]; 
return Value(equal(get(i_68925, NM(83), SITE(100638)), TX(62)));
}
// mid2 56542
Value w10863(const Call& c) { Globals& G = *now_; (void)c;     Value a2_69459 = c[0]; Value b_69460 = c[1]; Value u_69461 = c[2]; 
return listed({({ const Value t161977[] = {element(a2_69459, 0.0), element(b_69460, 0.0), u_69461}; call(G.mix6_1851, undefined, t161977, uint32_t(3)); }), ({ const Value t161978[] = {element(a2_69459, 1.0), element(b_69460, 1.0), u_69461}; call(G.mix6_1851, undefined, t161978, uint32_t(3)); })});
}
// thumb 56561
Value w10875(const Call& c) { Globals& G = *now_; (void)c;     Value t_69474 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.48), Value((-0.04))}), G.E_1856, Value((0.1 * num(({ const Value t162010[] = {Value((num(t_69474) * 4.0))}; call(G.sin3_1842, undefined, t162010, uint32_t(1)); }))))});
}
// function 57693
Value w10994(const Call& c) { (void)c;   const Value s2_69628 = c.fn->held_()[0];  Value i_69631 = c[0]; 
return ({ const Value t162281[] = {({ const Value t162282 = s2_69628; ({ const Value t162283[] = {i_69631, add(i_69631, Value(2.0))}; invoke(t162282, NM(74), SITE(101045), t162283, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(101044)), undefined, t162281, uint32_t(2)); });
}
// function 60411
Value w11041(const Call& c) { (void)c;     Value p_69856 = c[0]; 
return element(p_69856, 0.0);
}
// reach3 60414
Value w11044(const Call& c) { (void)c;     Value q2_69859 = c[0]; 
Value x_69860 = Value(0.0); Value y_69861 = Value(0.0); double low9_69862 = 9.0;
double s2_69863 = std::sin((-num(get(q2_69859, NM(990), SITE(101223))))); double k_69864 = std::cos(num(get(q2_69859, NM(990), SITE(101224))));
for (Walk t162653(({ const Value t162655 = get(q2_69859, NM(140), SITE(101225)); ({ const Value t162656[] = {regex(TX(11866), "g")}; invoke(t162655, NM(2489), SITE(101226), t162656, uint32_t(1)); }); })); t162653.next();) { const Value t162654 = listOf(t162653.now()); Value t_69867 = element(t162654, 1.0); Value n3_69868 = element(t162654, 2.0);
{
Value v_69869 = ({ const Value t162660 = ({ const Value t162659 = ({ const Value t162657 = n3_69868; ({ const Value t162658[] = {regex(TX(7215), "g")}; invoke(t162657, NM(309), SITE(101227), t162658, uint32_t(1)); }); }); truthy(t162659) ? t162659 : Value(array()); }); ({ const Value t162661[] = {global(NM(305), SITE(101228))}; invoke(t162660, NM(16), SITE(101229), t162661, uint32_t(1)); }); });
if (equal(t_69867, TX(2089))) {
(void)(x_69860 = element(v_69869, 0.0));
} else {
if (equal(t_69867, TX(1826))) {
(void)(y_69861 = element(v_69869, 0.0));
} else {
{
(void)(x_69860 = element(v_69869, (num(lengthOf(v_69869, SITE(101230))) - 2.0)));
(void)(y_69861 = element(v_69869, (num(lengthOf(v_69869, SITE(101231))) - 1.0)));
}
}
}
(void)(low9_69862 = ({ double t162663 = low9_69862; Jmin(t162663, ({ double t162662 = (num(x_69860) * s2_69863); (t162662 + (num(y_69861) * k_69864)); })); }));
}
}
double need3_69865 = Jmax(0.0, (num(({ double t162664 = low9_69862; add(Value(t162664), element(get(q2_69859, NM(124), SITE(101232)), 1.0)); })) - 0.05)); double dip2_69866 = Jmin((0.07 * num(get(q2_69859, NM(227), SITE(101233)))), need3_69865);
(void)({ const double t162665 = Jmin(0.45, ((need3_69865 - dip2_69866) / Jmax(0.1, (-low9_69862)))); set(q2_69859, NM(282), Value(t162665), SITE(101234)); t162665; });
return Value(dip2_69866);
}
// railOff 60785
Value w11056(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69908 = c[0]; Value side8_69909 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t162730[] = {q2_69908, side8_69909}; call(G.paved_1979, undefined, t162730, uint32_t(2)); })))));
}
// inLane 61139
Value w11120(const Call& c) { Globals& G = *now_; (void)c;     Value du_70158 = c[0]; Value yaw_70159 = c[1]; 
return Value((less(({ const Value t163251[] = {du_70158}; call(G.abs5_1992, undefined, t163251, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t163252[] = {yaw_70159}; call(G.abs5_1992, undefined, t163252, uint32_t(1)); }), Value(0.06), 0)));
}
// scare 61517
Value w11169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs2_70312 = c[0]; 
(void)({ const Value t163670 = secs2_70312; set(self, NM(3118), t163670, SITE(102029)); t163670; });
return undefined;
}
// berth 62918
Value w11258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_70757 = c[0]; Value len3_70758 = c[1]; Value t165193 = c[2]; if (t165193.undef()) t165193 = Value(less(({ const Value t165194 = self; invoke(t165194, NM(61), SITE(102924), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead3_70759 = t165193; Value t165195 = c[3]; if (t165195.undef()) t165195 = null; Value but_70760 = t165195; 
Value i_70761 = get(self, NM(495), SITE(102925)); Value row9_70762 = get(self, NM(1494), SITE(102926)); bool rest5_70763 = equal(get(i_70761, NM(83), SITE(102927)), TX(55)); Value us_70764 = (less(get(self, NM(1098), SITE(102929)), Value(0.0), 3) ? get(self, NM(1098), SITE(102928)) : Value(2.0)); Value l_70765 = ({ const Value t165198 = ({ const Value t165196 = get(self, NM(117), SITE(102930)); ({ const Value t165197[] = {Value(function(w11259, "", 1, {but_70760, lane3_70757}, 2))}; invoke(t165196, NM(70), SITE(102931), t165197, uint32_t(1)); }); }); ({ const Value t165199[] = {Value(function(w11260, "", 1, {lane3_70757, row9_70762, self}, 2))}; invoke(t165198, NM(16), SITE(102932), t165199, uint32_t(1)); }); });
if (truthy(({ const Value t165201 = ({ const Value t165200 = get(self, NM(1062), SITE(102933)); !truthy(t165200) ? t165200 : Value(equal(lane3_70757, row9_70762)); }); !truthy(t165201) ? t165201 : Value(less(get(get(self, NM(1062), SITE(102934)), NM(442), SITE(102935)), Value(4.0), 1)); }))) {
(void)({ const Value t165202 = l_70765; ({ const Value t165203[] = {listed({get(get(self, NM(1062), SITE(102936)), NM(103), SITE(102937)), get(get(self, NM(1062), SITE(102938)), NM(85), SITE(102939))})}; invoke(t165202, NM(2), SITE(102940), t165203, uint32_t(1)); }); });
}
if (rest5_70763) {
{
for (Walk t165204(get(self, NM(117), SITE(102941))); t165204.next();) { Value g_70773 = t165204.now();
if (truthy(get(g_70773, NM(1585), SITE(102942)))) {
(void)({ const Value t165205 = l_70765; ({ const Value t165206[] = {listed({get(g_70773, NM(103), SITE(102943)), Value((num(get(g_70773, NM(85), SITE(102944))) - 4.0))})}; invoke(t165205, NM(2), SITE(102945), t165206, uint32_t(1)); }); });
}
}
}
}
Value docks_70767 = (rest5_70763 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t165211 = ({ const Value t165210 = ({ Arr* t165207 = array(1); spread(t165207, ({ const Value t165209 = ({ const Value t165208[] = {get(G.STOP_1480, NM(1089), SITE(102947))}; call(global(NM(122), SITE(102946)), undefined, t165208, uint32_t(1)); }); invoke(t165209, NM(112), SITE(102948), nullptr, uint32_t(0)); })); Value{t165207}; }); invoke(t165210, NM(59), SITE(102949), nullptr, uint32_t(0)); }); ({ const Value t165212[] = {Value(function(w11264, "", 1, {lane3_70757, us_70764, ahead3_70759}, 2))}; invoke(t165211, NM(70), SITE(102950), t165212, uint32_t(1)); }); })); Value beside8_70769 = Value(function(w11266, "beside8", 1, {len3_70758, l_70765, self}, 2));
for (Walk t165213(docks_70767); t165213.next();) { Value q2_70783 = t165213.now();
{
Box* x_70784 = box(f11265(q2_70783, i_70761));
for (Walk t165214(l_70765); t165214.next();) { const Value t165215 = listOf(t165214.now()); Value s2_70785 = element(t165215, 0.0); Value n3_70786 = element(t165215, 1.0); Value t165216 = element(t165215, 2.0); if (t165216.undef()) t165216 = Value(0.0); Value in__70787 = t165216;
if (less(s2_70785, x_70784->v, 1)) {
(void)(x_70784->v = Value(({ Value t165220 = x_70784->v; Jmin(num(t165220), ({ double t165219 = (num(s2_70785) - (num(add(n3_70786, len3_70758)) / 2.0)); (t165219 - ({ double t165218 = G.KEEP6_2002; Jmax(Jmax(t165218, num(add(({ const Value t165217[] = {len3_70758}; call(G.need_2027, undefined, t165217, uint32_t(1)); }), Value(0.15)))), num(in__70787)); })); })); })));
}
}
if (truthy(({ const Value t165232 = ({ const Value t165227 = ({ const Value t165224 = ({ const bool t165222 = (({ Value t165221 = f11265(q2_70783, i_70761); (num(t165221) - num(x_70784->v)); }) < 1.6); !t165222 ? Value(t165222) : f11262(x_70784->v, l_70765, len3_70758, lane3_70757, rest5_70763); }); !truthy(t165224) ? t165224 : Value(((!equal(lane3_70757, TX(1561)) || rest5_70763) || !truthy(({ const Value t165223[] = {x_70784->v}; call(beside8_70769, undefined, t165223, uint32_t(1)); })))); }); !truthy(t165227) ? t165227 : ({ const bool t165226 = (!equal(lane3_70757, TX(11862)) || rest5_70763); t165226 ? Value(t165226) : ({ const Value t165225[] = {x_70784->v, len3_70758, get(i_70761, NM(103), SITE(102951)), get(self, NM(985), SITE(102952))}; call(G.opens_2028, undefined, t165225, uint32_t(4)); }); }); }); !truthy(t165232) ? t165232 : ({ const Value t165231 = ({ const Value t165228 = ahead3_70759; truthy(t165228) ? t165228 : Value(rest5_70763); }); truthy(t165231) ? t165231 : Value(!truthy(({ const Value t165229 = l_70765; ({ const Value t165230[] = {Value(function(w11269, "", 1, {Value(reinterpret_cast<uint64_t>(x_70784), 0)}, 2))}; invoke(t165229, NM(73), SITE(102953), t165230, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1759), {q2_70783, x_70784->v});
}
}
}
return null;
}
// function 63166
Value w11287(const Call& c) { (void)c;   const Value b_70902 = c.fn->held_()[0];  Value t_70903 = c[0]; 
return Value(f1163(b_70902, get(t_70903, NM(476), SITE(103527)), Value(0.05), Value(0.05)));
}
// low2 63395
Value w11300(const Call& c) { (void)c;     Value g_70929 = c[0]; 
double y_70930 = 1.0;
for (Walk t165805((truthy(get(g_70929, NM(51), SITE(103598))) ? ({ const Value t165807 = get(g_70929, NM(51), SITE(103596)); invoke(t165807, NM(212), SITE(103597), nullptr, uint32_t(0)); }) : g_70929)); t165805.next();) { const Value t165806 = listOf(t165805.now()); Value a2_70931 = element(t165806, 0.0); Value b_70932 = element(t165806, 1.0);
if ((std::fabs(num(a2_70931)) > 0.035)) {
(void)(y_70930 = Jmin(y_70930, num(b_70932)));
}
}
return Value(y_70930);
}
// function 63715
Value w11323(const Call& c) { (void)c;   const Value more8_71013 = c.fn->held_()[0];   
return ({ const Value t166223 = more8_71013; ({ const Value t166224[] = {Value(function(w11324, "", 1, {}, 2))}; invoke(t166223, NM(597), SITE(103909), t166224, uint32_t(1)); }); });
}
// function 66300
Value w11352(const Call& c) { (void)c;     Value q2_71098 = c[0]; 
return Value(({ const bool t166567 = true; set(q2_71098, NM(1135), Value(t166567), SITE(104143)); t166567; }));
}
// function 67954
Value w11385(const Call& c) { (void)c;   const Value buy2_71191 = c.fn->held_()[0];   
return get(buy2_71191, NM(1072), SITE(104532));
}
// function 68433
static Sleeper g11426(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71303 = c.fn->held_()[0]; const Value i_71316 = c.fn->held_()[1]; const Value n3_71307 = c.fn->held_()[2]; const bool walks2_71306 = truthy(c.fn->held_()[3]); const Value b_71315 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t168047 = S44_71303; ({ const Value t168048[] = {Value((num(i_71316) * 0.22))}; invoke(t168047, NM(1069), SITE(105206), t168048, uint32_t(1)); }); })});
Value X_71317 = ({ Value t168052 = ({ Value t168049 = get(S44_71303, NM(7), SITE(105207)); add(t168049, Value(((num(i_71316) - ((num(n3_71307) - 1.0) / 2.0)) * 0.8))); }); add(t168052, ({ const Value t168050 = S44_71303; ({ const Value t168051[] = {Value((-0.15)), Value(0.15)}; invoke(t168050, NM(126), SITE(105208), t168051, uint32_t(2)); }); })); });
if (walks2_71306) {
(void)(co_await Each{({ const Value t168053 = b_71315; ({ const Value t168054[] = {X_71317, get(b_71315, NM(493), SITE(105209)), made(SHAPE(270), {Value(0.8)})}; invoke(t168053, NM(1127), SITE(105210), t168054, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t168055 = b_71315; ({ const Value t168056[] = {X_71317, Value(0.0), made(SHAPE(342), {Value(true)})}; invoke(t168055, NM(1146), SITE(105211), t168056, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w11426(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11426(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 69890
Value w11526(const Call& c) { (void)c; Value self = c.self;  const Value L5_71621 = c.fn->held_()[0]; const bool near15_71623 = truthy(c.fn->held_()[1]);  Value who3_71625 = c[0]; Value t169322 = c[1]; if (t169322.undef()) t169322 = Value(0.0); Value seat3_71626 = t169322; 
(void)({ const Value t169323 = L5_71621; ({ const Value t169324[] = {TX(1580), Value((-16.0)), self}; invoke(t169323, NM(1113), SITE(106204), t169324, uint32_t(3)); }); });
(void)({ const Value t169325 = L5_71621; ({ const Value t169326[] = {TX(1519), Value((-15.0)), self, Value(1.3)}; invoke(t169325, NM(1113), SITE(106205), t169326, uint32_t(4)); }); });
Value a2_71627 = ({ const Value t169327 = L5_71621; ({ const Value t169328[] = {who3_71625, Value(({ Value t169329 = add(get(self, NM(7), SITE(106206)), Value(0.3)); (num(t169329) - (num(seat3_71626) * 0.9)); })), ({ Value t169330 = get(self, NM(271), SITE(106207)); add(t169330, Value(((near15_71623 ? (-0.05) : 0.05) * num(seat3_71626)))); })}; invoke(t169327, NM(716), SITE(106208), t169328, uint32_t(3)); }); });
(void)({ const Value t169331 = ({ Value t169335 = get(L5_71621, NM(1083), SITE(106211)); Value t169336 = get(a2_71627, NM(7), SITE(106212)); f1905(t169335, a2_71627, t169336, get(a2_71627, NM(493), SITE(106213)), undefined); }); const Value t169332 = listOf(t169331); ({ const Value t169333 = element(t169332, 0.0); set(a2_71627, NM(7), t169333, SITE(106209)); t169333; }); ({ const Value t169334 = element(t169332, 1.0); set(a2_71627, NM(493), t169334, SITE(106210)); t169334; }); t169331; });
return a2_71627;
}
// table 70144
Value w11552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71722 = c[0]; Value t169751 = c[1]; if (t169751.undef()) t169751 = Value(0.0); Value x_71723 = t169751; 
Value F6_71724 = ({ const Value t169753 = ({ const Value t169752 = get(self, NM(1663), SITE(106630)); truthy(t169752) ? t169752 : Value(array()); }); ({ const Value t169754[] = {Value(function(w11553, "", 1, {}, 2))}; invoke(t169753, NM(70), SITE(106631), t169754, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_71724, SITE(106632))) || ((!truthy(get(get(S44_71722, NM(1103), SITE(106633)), NM(484), SITE(106634))) && less(lengthOf(F6_71724, SITE(106635)), Value(2.0), 0)) && !truthy(get(self, NM(1891), SITE(106636)))))) {
return null;
}
Value t_71725 = element(({ const Value t169755 = F6_71724; ({ const Value t169756[] = {Value(function(w11554, "", 2, {x_71723}, 2))}; invoke(t169755, NM(78), SITE(106637), t169756, uint32_t(1)); }); }), 0.0);
(void)({ const Value t169757 = S44_71722; set(t_71725, NM(1625), t169757, SITE(106638)); t169757; });
return t_71725;
}
// function 70476
Value w11631(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_71970 = c.fn->held_()[0]; const Value k_71971 = c.fn->held_()[1];  Value q2_71973 = c[0]; 
Value o_71974 = ({ const Value t170390[] = {q2_71973}; call(G.hx4_2195, undefined, t170390, uint32_t(1)); }); Value d_71975 = ({ const Value t170391 = K2_71970; ({ const Value t170392[] = {({ const Value t170393 = get(K2_71970, NM(207), SITE(107228)); ({ const Value t170394[] = {o_71974}; invoke(t170393, NM(193), SITE(107229), t170394, uint32_t(1)); }); }), get(get(K2_71970, NM(207), SITE(107230)), NM(104), SITE(107231)), Value((0.25 * num(get(get(K2_71970, NM(207), SITE(107232)), NM(65), SITE(107233)))))}; invoke(t170391, NM(556), SITE(107234), t170392, uint32_t(3)); }); });
return ({ const Value t170395 = K2_71970; ({ const Value t170396[] = {(truthy(k_71971) ? ({ const Value t170397 = K2_71970; ({ const Value t170398[] = {d_71975, listed({Value((num(element(o_71974, 0.0)) * 0.7)), Value((num(element(o_71974, 1.0)) * 0.63)), Value((num(element(o_71974, 2.0)) * 0.52))}), Value(({ double t170399 = (0.8 * num(k_71971)); (t170399 * num(get(get(K2_71970, NM(207), SITE(107235)), NM(65), SITE(107236)))); }))}; invoke(t170397, NM(556), SITE(107237), t170398, uint32_t(3)); }); }) : d_71975)}; invoke(t170395, NM(555), SITE(107238), t170396, uint32_t(1)); }); });
}
// pen 72555
Value w11773(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_2485;
}
// fb 72700
Value w11847(const Call& c) { Globals& G = *now_; (void)c;     Value x_72889 = c[0]; Value y_72890 = c[1]; 
return ({ const Value t172188[] = {G.F3_2256, x_72889, y_72890}; call(G.read3_2263, undefined, t172188, uint32_t(3)); });
}
// function 73153
Value w11878(const Call& c) { Globals& G = *now_; (void)c;   const Value l_73217 = c.fn->held_()[0]; const Value ph_73215 = c.fn->held_()[1]; const double d_73219 = num(c.fn->held_()[2]);  Value x_73223 = c[0]; Value y_73224 = c[1]; 
double a2_73225 = 0.0;
Value m3_73226 = ({ const Value t172732[] = {({ double t172733 = (num(x_73223) * 0.8); add(Value(t172733), element(element(l_73217, 0.0), 5.0)); }), Value(({ double t172734 = (num(y_73224) * 0.8); (t172734 + (num(ph_73215) * 0.012)); }))}; call(G.fb_2264, undefined, t172732, uint32_t(2)); }); Value m22_73227 = ({ const Value t172735[] = {Value((num(x_73223) * 1.9)), ({ double t172736 = (num(y_73224) * 1.9); add(Value(t172736), element(element(l_73217, 0.0), 5.0)); })}; call(G.fb_2264, undefined, t172735, uint32_t(2)); });
for (Walk t172737(l_73217); t172737.next();) { const Value t172738 = listOf(t172737.now()); Value hx7_73228 = element(t172738, 0.0); Value hy2_73229 = element(t172738, 1.0); Value L5_73230 = element(t172738, 2.0); Value drop4_73231 = element(t172738, 3.0); Value w_73232 = element(t172738, 4.0); Value s2_73233 = element(t172738, 5.0); Value k_73234 = element(t172738, 6.0);
{
double t_73235 = (((num(x_73223) - num(hx7_73228)) * d_73219) / num(L5_73230));
if (((t_73235 < (-0.16)) || (t_73235 > 1.05))) {
continue;
}
double p_73236 = Jmax(0.0, t_73235); double yc_73237 = ({ double t172739 = (num(hy2_73229) - ((num(drop4_73231) * (1.0 - std::exp(((-1.7) * p_73236)))) / 0.82)); (t172739 + ((t_73235 < 0.1) ? (((((0.5 * (0.1 - t_73235)) * (0.1 - t_73235)) * 8.0) * num(w_73232)) * 6.0) : 0.0)); }); double W_2_73238 = (num(w_73232) * ((1.0 - (0.1 * p_73236)) + ((0.9 * p_73236) * p_73236))); double v_73239 = (({ double t172740 = (num(y_73224) - yc_73237); (t172740 + (0.03 * num(m3_73226))); }) / W_2_73238);
if (((v_73239 < (-2.6)) || (v_73239 > 3.4))) {
continue;
}
Value th2_73240 = ({ const Value t172741[] = {add(Value((t_73235 * 0.13)), s2_73233), Value((({ double t172742 = ((v_73239 * 0.17) + (0.05 * num(m22_73227))); (t172742 + (num(s2_73233) * 0.713)); }) + 0.31))}; call(G.fb_2264, undefined, t172741, uint32_t(2)); }); double tuft4_73241 = std::exp((-Jpow(((t_73235 - 0.02) / 0.11), 2.0))); Value up6_73242 = ((v_73239 > 0.0) ? ({ const Value t172743[] = {Value(0.85), Value(0.3), Value(tuft4_73241)}; call(G.mix3_265, undefined, t172743, uint32_t(3)); }) : Value(1.5)); double e_73243 = ({ double t172747 = ({ double t172745 = std::exp((((-v_73239) * v_73239) * num(up6_73242))); (t172745 * num(({ const Value t172744[] = {Value(t_73235), Value((-0.16)), Value(0.03)}; call(G.ease_267, undefined, t172744, uint32_t(3)); }))); }); (t172747 * (1.0 - num(({ const Value t172746[] = {Value((t_73235 + (0.2 * num(m3_73226)))), Value(0.42), Value(1.02)}; call(G.ease_267, undefined, t172746, uint32_t(3)); })))); });
(void)(a2_73225 = ({ double t172751 = a2_73225; (t172751 + ({ double t172750 = (num(k_73234) * e_73243); (t172750 * num(({ const Value t172748[] = {Value(({ double t172749 = (0.4 + (1.25 * num(th2_73240))); (t172749 + ((1.1 * tuft4_73241) * num(add(Value(0.7), m22_73227)))); }))}; call(G.clamp4_264, undefined, t172748, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_2266 = Value((1.0 - std::exp(((-1.6) * a2_73225)))));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.2 * (1.0 - num(G.A_2266)))));
return undefined;
}
// step 75620
Value w12022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74028 = c[0]; Value dt_74029 = c[1]; 
(void)({ const Value t174866 = K2_74028; set(self, NM(3208), t174866, SITE(110327)); t174866; });
Value o_74030 = get(K2_74028, NM(501), SITE(110328)); Value q2_74031 = ({ const Value t174869 = ({ const Value t174867 = self; ({ const Value t174868[] = {o_74030}; invoke(t174867, NM(777), SITE(110329), t174868, uint32_t(1)); }); }); set(self, NM(806), t174869, SITE(110330)); t174869; }); Value r4_74032 = get(self, NM(1383), SITE(110331));
if (less(dt_74029, Value(0.0), 1)) {
for (Keys t174870(G.RATES2_2381); t174870.next();) { Value k_74033 = t174870.now();
{
Value R6_74034 = element(G.RATES2_2381, k_74033); Value on14_74035 = (truthy(get(o_74030, NM(720), SITE(110333))) ? Value(0.0) : ({ const Value t174871 = R6_74034; ({ const Value t174872[] = {q2_74031}; invoke(t174871, NM(1117), SITE(110332), t174872, uint32_t(1)); }); }));
if (({ Value t174873 = element(get(self, NM(2967), SITE(110334)), k_74033); equal(t174873, ({ 0.0; undefined; })); })) {
(void)({ Value t174877 = get(self, NM(2967), SITE(110339)); ({ const Value t174876 = (truthy(get(R6_74034, NM(177), SITE(110338))) ? ({ const Value t174874[] = {element(get(R6_74034, NM(177), SITE(110335)), 0.0), element(get(R6_74034, NM(177), SITE(110336)), 1.0), call(r4_74032, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t174874, uint32_t(3)); }) : Value((({ double t174875 = ((-std::log((1.0 - (0.999 * num(call(r4_74032, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t174875 / num(get(R6_74034, NM(140), SITE(110337)))); }) * 0.7))); put(t174877, k_74033, t174876); t174876; }); });
}
if (less(on14_74035, Value(0.02), 0)) {
continue;
}
(void)({ const Value t174878 = get(self, NM(2967), SITE(110340)); const Value t174879 = k_74033; const Value t174880 = element(t174878, t174879); const double t174881 = (num(t174880) - (num(dt_74029) * num(on14_74035))); put(t174878, t174879, Value(t174881)); t174881; });
if (less(element(get(self, NM(2967), SITE(110341)), k_74033), Value(0.0), 2)) {
{
(void)({ Value t174886 = get(self, NM(2967), SITE(110345)); ({ const double t174885 = ({ Value t174884 = get(R6_74034, NM(1666), SITE(110342)); (num(t174884) - ({ double t174883 = std::log((1.0 - (0.999 * num(call(r4_74032, undefined, nullptr, uint32_t(0)))))); (t174883 * Jmax(10.0, ({ double t174882 = (3600.0 / num(get(R6_74034, NM(140), SITE(110343)))); (t174882 - num(get(R6_74034, NM(1666), SITE(110344)))); }))); })); }); put(t174886, k_74033, Value(t174885)); t174885; }); });
if (less(lengthOf(get(self, NM(117), SITE(110346)), SITE(110347)), Value(9.0), 0)) {
(void)({ const Value t174887 = self; ({ const Value t174888[] = {K2_74028, k_74033}; invoke(t174887, NM(2552), SITE(110348), t174888, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_74036 = lengthOf(get(self, NM(117), SITE(110349)), SITE(110350));
for (; truthy(({ const double t174890 = num(i_74036); i_74036 = Value((t174890 - 1.0)); t174890; })); ) {
{
Value e_74037 = ({ Value t174891 = get(self, NM(117), SITE(110351)); element(t174891, i_74036); });
(void)({ const Value t174892 = e_74037; const Value t174894 = get(t174892, NM(174), SITE(110352)); const Value t174895 = add(t174894, dt_74029); set(t174892, NM(174), t174895, SITE(110353)); t174895; });
(void)({ const Value t174896 = e_74037; const Value t174898 = get(t174896, NM(477), SITE(110354)); const Value t174899 = add(t174898, Value((num(({ Value t174902 = get(e_74037, NM(3209), SITE(110355)); add(t174902, Value(({ double t174901 = (0.16 * num(get(e_74037, NM(3210), SITE(110356)))); (t174901 * num(({ const Value t174900[] = {get(e_74037, NM(80), SITE(110357)), Value(3.0), Value((num(get(e_74037, NM(174), SITE(110358))) * 0.9))}; call(G.noise_269, undefined, t174900, uint32_t(3)); }))); }))); })) * num(dt_74029)))); set(t174896, NM(477), t174899, SITE(110359)); t174899; });
Value x_74038 = ({ const Value t174903 = K2_74028; ({ const Value t174904[] = {get(e_74037, NM(477), SITE(110360)), get(e_74037, NM(493), SITE(110361))}; invoke(t174903, NM(592), SITE(110362), t174904, uint32_t(2)); }); }); double pad3_74039 = ({ double t174906 = (5.0 * num(get(K2_74028, NM(116), SITE(110363)))); (t174906 / num(({ Value t174905 = get(e_74037, NM(493), SITE(110364)); add(t174905, get(K2_74028, NM(587), SITE(110365))); }))); });
if (((less(get(e_74037, NM(174), SITE(110366)), Value(45.0), 1) || (less(get(e_74037, NM(370), SITE(110370)), Value(0.0), 0) ? less(x_74038, Value((num(get(get(K2_74028, NM(476), SITE(110367)), NM(7), SITE(110368))) - pad3_74039)), 0) : less(x_74038, add(get(K2_74028, NM(595), SITE(110369)), Value(pad3_74039)), 1))) || (less(get(e_74037, NM(370), SITE(110374)), Value(0.0), 0) ? less(x_74038, add(get(K2_74028, NM(595), SITE(110371)), Value(900.0)), 1) : less(x_74038, Value((num(get(get(K2_74028, NM(476), SITE(110372)), NM(7), SITE(110373))) - 900.0)), 0)))) {
(void)({ const Value t174907 = get(self, NM(117), SITE(110375)); ({ const Value t174908[] = {i_74036, Value(1.0)}; invoke(t174907, NM(526), SITE(110376), t174908, uint32_t(2)); }); });
} else {
if (((equal(get(e_74037, NM(152), SITE(110377)), TX(906)) && !truthy(get(e_74037, NM(2238), SITE(110378)))) && (std::fabs((num(x_74038) - (num(({ Value t174909 = get(get(K2_74028, NM(476), SITE(110379)), NM(7), SITE(110380)); add(t174909, get(K2_74028, NM(595), SITE(110381))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t174910 = true; set(e_74037, NM(2238), Value(t174910), SITE(110382)); t174910; });
(void)({ const Value t174911 = get(self, NM(1449), SITE(110383)); ({ const Value t174912[] = {made(SHAPE(422), {TX(12060), Value((num(get(e_74037, NM(493), SITE(110384))) * 0.6)), Value(0.0)})}; invoke(t174911, NM(2), SITE(110385), t174912, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// cone 75894
Value w12040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74150 = c[0]; Value e_74151 = c[1]; Value c2_74152 = c[2]; Value P15_74153 = c[3]; Value t_74154 = c[4]; 
(void)({ const Value t175290 = c2_74152; ({ const Value t175291[] = {Value(0.0), Value(0.28)}; invoke(t175290, NM(187), SITE(110651), t175291, uint32_t(2)); }); });
(void)({ const Value t175292 = c2_74152; ({ const Value t175293[] = {Value(({ double t175294 = ((-num(t_74154)) * 5.0); (t175294 * Jsign(num(get(e_74151, NM(3209), SITE(110652))))); }))}; invoke(t175292, NM(279), SITE(110653), t175293, uint32_t(1)); }); });
(void)({ const Value t175296 = ({ const Value t175295[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P15_74153, undefined, t175295, uint32_t(1)); }); set(c2_74152, NM(27), t175296, SITE(110654)); t175296; });
(void)({ const Value t175297 = c2_74152; invoke(t175297, NM(119), SITE(110655), nullptr, uint32_t(0)); });
(void)({ const Value t175298 = c2_74152; ({ const Value t175299[] = {Value((-0.3)), Value((-0.35))}; invoke(t175298, NM(326), SITE(110656), t175299, uint32_t(2)); }); });
(void)({ const Value t175300 = c2_74152; ({ const Value t175301[] = {Value(0.3), Value((-0.35))}; invoke(t175300, NM(276), SITE(110657), t175301, uint32_t(2)); }); });
(void)({ const Value t175302 = c2_74152; ({ const Value t175303[] = {Value(0.3), Value((-0.28))}; invoke(t175302, NM(276), SITE(110658), t175303, uint32_t(2)); }); });
(void)({ const Value t175304 = c2_74152; ({ const Value t175305[] = {Value(0.2), Value((-0.28))}; invoke(t175304, NM(276), SITE(110659), t175305, uint32_t(2)); }); });
(void)({ const Value t175306 = c2_74152; ({ const Value t175307[] = {Value(0.05), Value(0.4)}; invoke(t175306, NM(276), SITE(110660), t175307, uint32_t(2)); }); });
(void)({ const Value t175308 = c2_74152; ({ const Value t175309[] = {Value((-0.05)), Value(0.4)}; invoke(t175308, NM(276), SITE(110661), t175309, uint32_t(2)); }); });
(void)({ const Value t175310 = c2_74152; ({ const Value t175311[] = {Value((-0.2)), Value((-0.28))}; invoke(t175310, NM(276), SITE(110662), t175311, uint32_t(2)); }); });
(void)({ const Value t175312 = c2_74152; ({ const Value t175313[] = {Value((-0.3)), Value((-0.28))}; invoke(t175312, NM(276), SITE(110663), t175313, uint32_t(2)); }); });
(void)({ const Value t175314 = c2_74152; invoke(t175314, NM(277), SITE(110664), nullptr, uint32_t(0)); });
(void)({ const Value t175315 = c2_74152; invoke(t175315, NM(204), SITE(110665), nullptr, uint32_t(0)); });
(void)({ const Value t175317 = ({ const Value t175316[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P15_74153, undefined, t175316, uint32_t(1)); }); set(c2_74152, NM(27), t175317, SITE(110666)); t175317; });
(void)({ const Value t175318 = c2_74152; ({ const Value t175319[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t175318, NM(46), SITE(110667), t175319, uint32_t(4)); }); });
return undefined;
}
// function 76462
Value w12087(const Call& c) { (void)c;   const double tip2_74385 = num(c.fn->held_()[0]); const double H7_74382 = num(c.fn->held_()[1]); const double N8_74392 = num(c.fn->held_()[2]);  Value __74405 = c[0]; Value i_74406 = c[1]; 
return Value((tip2_74385 + ((H7_74382 - tip2_74385) * Jpow((num(i_74406) / N8_74392), 1.35))));
}
// road 76826
Value w12116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74632 = c[0]; Value R6_74633 = c[1]; 
const Value t176637 = K2_74632; needObject(t176637); Value c2_74634 = get(t176637, NM(186), SITE(111772)); Value box11_74635 = get(t176637, NM(476), SITE(111773)); Value right2_74636 = get(t176637, NM(595), SITE(111774)); Value css12_74637 = get(t176637, NM(555), SITE(111775)); Value mixc18_74638 = get(t176637, NM(556), SITE(111776)); Value L5_74639 = get(t176637, NM(207), SITE(111777)); Value here3_74640 = get(t176637, NM(501), SITE(111778)); Value PX_74641 = get(t176637, NM(592), SITE(111779)); Value PY_74642 = get(t176637, NM(593), SITE(111780)); Value world_74643 = get(t176637, NM(500), SITE(111781)); Value WHITE36_74644 = get(t176637, NM(1225), SITE(111782)); Value smear_74645 = get(t176637, NM(645), SITE(111783)); Value W9_74646 = get(self, NM(997), SITE(111784)); Value g_74647 = get(W9_74646, NM(640), SITE(111785));
if (truthy(get(here3_74640, NM(720), SITE(111786)))) {
return undefined;
}
Value wet7_74648 = get(here3_74640, NM(754), SITE(111787)); Value sky3_74649 = ({ const Value t176638[] = {get(L5_74639, NM(579), SITE(111788)), WHITE36_74644, Value((0.18 * num(get(L5_74639, NM(576), SITE(111789)))))}; call(mixc18_74638, undefined, t176638, uint32_t(3)); }); Value hh_74650 = ({ const Value t176639[] = {get(here3_74640, NM(42), SITE(111790)), get(R6_74633, NM(1593), SITE(111791))}; call(PY_74642, undefined, t176639, uint32_t(2)); }); Value hn_74651 = ({ const Value t176640[] = {get(here3_74640, NM(42), SITE(111792)), Value(28.1)}; call(PY_74642, undefined, t176640, uint32_t(2)); });
(void)({ const Value t176641 = TX(241); set(c2_74634, NM(325), t176641, SITE(111793)); t176641; });

if (less(wet7_74648, Value(0.05), 1)) {
{
Value d_74660 = ({ const Value t176642 = c2_74634; ({ const Value t176643[] = {Value(0.0), Value((num(hh_74650) - 3.0)), Value(0.0), add(hn_74651, Value(3.0))}; invoke(t176642, NM(301), SITE(111794), t176643, uint32_t(4)); }); });
double mud_74661 = (1.0 - ({ double t176646 = (0.85 * num(({ const Value t176644 = get(R6_74633, NM(86), SITE(111795)); ({ const Value t176645[] = {Value(function(w12121, "", 2, {}, 2)), Value(0.0)}; invoke(t176644, NM(132), SITE(111796), t176645, uint32_t(2)); }); }))); (t176646 / num(lengthOf(get(R6_74633, NM(86), SITE(111797)), SITE(111798)))); }));
(void)({ const Value t176647 = d_74660; ({ const Value t176648[] = {Value(0.0), ({ const Value t176649[] = {sky3_74649, Value(((0.34 * num(wet7_74648)) * mud_74661))}; call(css12_74637, undefined, t176649, uint32_t(2)); })}; invoke(t176647, NM(45), SITE(111799), t176648, uint32_t(2)); }); });
(void)({ const Value t176650 = d_74660; ({ const Value t176651[] = {Value(1.0), ({ const Value t176652[] = {({ const Value t176653[] = {get(L5_74639, NM(13), SITE(111800)), get(L5_74639, NM(104), SITE(111801)), Value(0.5)}; call(mixc18_74638, undefined, t176653, uint32_t(3)); }), Value(((0.34 * num(wet7_74648)) * mud_74661))}; call(css12_74637, undefined, t176652, uint32_t(2)); })}; invoke(t176650, NM(45), SITE(111802), t176651, uint32_t(2)); }); });
(void)({ Value t176654 = get(R6_74633, NM(1502), SITE(111803)); f12120(t176654, get(R6_74633, NM(1503), SITE(111804)), c2_74634, R6_74633); });
(void)({ const Value t176655 = d_74660; set(c2_74634, NM(27), t176655, SITE(111805)); t176655; });
(void)({ const Value t176656 = c2_74634; invoke(t176656, NM(204), SITE(111806), nullptr, uint32_t(0)); });
double line10_74662 = ((less(get(here3_74640, NM(489), SITE(111809)), Value(0.04), 0) && less(get(here3_74640, NM(1385), SITE(111810)), Value(0.1), 0)) ? ({ Value t176659 = ({ const Value t176657[] = {Value((0.24 - num(get(g_74647, NM(767), SITE(111807))))), Value(0.0), Value(0.2)}; call(G.ease_267, undefined, t176657, uint32_t(3)); }); (num(t176659) * num(({ const Value t176658[] = {get(g_74647, NM(767), SITE(111808)), Value(0.002), Value(0.05)}; call(G.ease_267, undefined, t176658, uint32_t(3)); }))); }) : 0.0);
if (((line10_74662 > 0.03) && less(smear_74645, Value(9.0), 0))) {
{
(void)({ const Value t176662 = ({ const Value t176660[] = {({ const Value t176661[] = {get(R6_74633, NM(1420), SITE(111811)), WHITE36_74644, Value(0.08)}; call(mixc18_74638, undefined, t176661, uint32_t(3)); }), Value((0.7 * line10_74662))}; call(css12_74637, undefined, t176660, uint32_t(2)); }); set(c2_74634, NM(27), t176662, SITE(111812)); t176662; });
for (Walk t176663(({ const Value t176664 = R6_74633; invoke(t176664, NM(1615), SITE(111813), nullptr, uint32_t(0)); })); t176663.next();) { Value z_74665 = t176663.now();
{
(void)f12117(z_74665, 0.3, c2_74634, R6_74633);
(void)({ const Value t176665 = c2_74634; invoke(t176665, NM(204), SITE(111814), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_74647, NM(3173), SITE(111815)), Value(0.05), 1) || less(get(here3_74640, NM(3171), SITE(111816)), Value(0.03), 1))) {
{
(void)({ Value t176666 = get(R6_74633, NM(1502), SITE(111817)); f12120(t176666, get(R6_74633, NM(1503), SITE(111818)), c2_74634, R6_74633); });
(void)({ const Value t176670 = ({ const Value t176667[] = {({ const Value t176668[] = {get(L5_74639, NM(579), SITE(111819)), WHITE36_74644, Value(0.5)}; call(mixc18_74638, undefined, t176668, uint32_t(3)); }), Value(({ double t176669 = (0.16 * num(get(g_74647, NM(3173), SITE(111820)))); (t176669 + (0.22 * num(get(here3_74640, NM(3171), SITE(111821))))); }))}; call(css12_74637, undefined, t176667, uint32_t(2)); }); set(c2_74634, NM(27), t176670, SITE(111822)); t176670; });
(void)({ const Value t176671 = c2_74634; invoke(t176671, NM(204), SITE(111823), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_74640, NM(1385), SITE(111824)), Value(0.02), 1)) {
{
Value q2_74666 = ({ const Value t176672[] = {get(here3_74640, NM(1385), SITE(111825)), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t176672, uint32_t(3)); }); Value snow2_74667 = ({ const Value t176673[] = {get(L5_74639, NM(104), SITE(111826)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t176674 = (0.22 + (0.16 * num(get(L5_74639, NM(606), SITE(111827))))); (t176674 + (0.62 * num(get(L5_74639, NM(576), SITE(111828))))); }))}; call(mixc18_74638, undefined, t176673, uint32_t(3)); });
(void)({ Value t176675 = get(R6_74633, NM(1502), SITE(111829)); f12120(t176675, get(R6_74633, NM(1503), SITE(111830)), c2_74634, R6_74633); });
(void)({ const Value t176677 = ({ const Value t176676[] = {snow2_74667, Value((0.9 * num(q2_74666)))}; call(css12_74637, undefined, t176676, uint32_t(2)); }); set(c2_74634, NM(27), t176677, SITE(111831)); t176677; });
(void)({ const Value t176678 = c2_74634; invoke(t176678, NM(204), SITE(111832), nullptr, uint32_t(0)); });
Value slush_74668 = ({ const Value t176679[] = {snow2_74667, get(R6_74633, NM(1420), SITE(111833)), Value((0.95 - (0.25 * num(({ const Value t176680[] = {get(here3_74640, NM(1385), SITE(111834)), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t176680, uint32_t(3)); })))))}; call(mixc18_74638, undefined, t176679, uint32_t(3)); });
(void)({ const Value t176683 = ({ const Value t176681[] = {slush_74668, Value((0.9 * (1.0 - (0.35 * num(({ const Value t176682[] = {get(here3_74640, NM(1385), SITE(111835)), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t176682, uint32_t(3)); }))))))}; call(css12_74637, undefined, t176681, uint32_t(2)); }); set(c2_74634, NM(27), t176683, SITE(111836)); t176683; });
for (Walk t176684(({ const Value t176685 = R6_74633; invoke(t176685, NM(1615), SITE(111837), nullptr, uint32_t(0)); })); t176684.next();) { Value z_74669 = t176684.now();
{
(void)f12117(z_74669, 0.24, c2_74634, R6_74633);
(void)({ const Value t176686 = c2_74634; invoke(t176686, NM(204), SITE(111838), nullptr, uint32_t(0)); });
}
}
{
Value grit_74670 = ({ const Value t176687[] = {snow2_74667, ({ const Value t176688 = L5_74639; ({ const Value t176689[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t176688, NM(193), SITE(111839), t176689, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_74638, undefined, t176687, uint32_t(3)); }); Value n3_74671 = get(R6_74633, NM(1416), SITE(111840)); Value dX_74672 = get(R6_74633, NM(1414), SITE(111841));
(void)({ const Value t176691 = ({ const Value t176690[] = {grit_74670, Value((0.34 * num(q2_74666)))}; call(css12_74637, undefined, t176690, uint32_t(2)); }); set(c2_74634, NM(27), t176691, SITE(111842)); t176691; });
(void)({ Value t176692 = Value(function(w12123, "", 1, {R6_74633}, 2)); Value t176693 = Value(function(w12124, "", 1, {R6_74633}, 2)); f12122(t176692, t176693, G.sanded_1837, c2_74634, K2_74632, dX_74672, n3_74671, PX_74641, PY_74642, world_74643); });
(void)({ const Value t176695 = ({ const Value t176694[] = {grit_74670, Value((0.42 * num(q2_74666)))}; call(css12_74637, undefined, t176694, uint32_t(2)); }); set(c2_74634, NM(27), t176695, SITE(111843)); t176695; });
Value some2_74674 = Value(function(w12125, "some2", 1, {world_74643}, 2));
(void)({ Value t176696 = Value(function(w12126, "", 1, {R6_74633}, 2)); f12122(t176696, Value(function(w12127, "", 1, {R6_74633}, 2)), some2_74674, c2_74634, K2_74632, dX_74672, n3_74671, PX_74641, PY_74642, world_74643); });
(void)({ Value t176697 = Value(function(w12128, "", 1, {R6_74633}, 2)); f12122(t176697, Value(function(w12129, "", 1, {R6_74633}, 2)), some2_74674, c2_74634, K2_74632, dX_74672, n3_74671, PX_74641, PY_74642, world_74643); });
}
(void)({ const Value t176700 = ({ const Value t176698[] = {({ const Value t176699[] = {snow2_74667, get(L5_74639, NM(13), SITE(111844)), Value(0.25)}; call(mixc18_74638, undefined, t176699, uint32_t(3)); }), Value((0.5 * num(q2_74666)))}; call(css12_74637, undefined, t176698, uint32_t(2)); }); set(c2_74634, NM(27), t176700, SITE(111845)); t176700; });
(void)({ const Value t176701 = c2_74634; invoke(t176701, NM(119), SITE(111846), nullptr, uint32_t(0)); });
for (Walk t176702(({ Arr* t176704 = array(2); spread(t176704, (truthy(get(K2_74632, NM(366), SITE(111847))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t176704->push(listed({Value(28.4), Value(0.16)})); Value{t176704}; })); t176702.next();) { const Value t176703 = listOf(t176702.now()); Value z_74692 = element(t176703, 0.0); Value up6_74693 = element(t176703, 1.0);
{
double m3_74694 = ({ Value t176705 = get(K2_74632, NM(116), SITE(111848)); (num(t176705) / num(add(z_74692, get(K2_74632, NM(587), SITE(111849))))); });
{ double X_74695 = (std::floor((num(get(K2_74632, NM(498), SITE(111850))) / 2.6)) * 2.6);
for (; ({ double t176707 = X_74695; less(Value(t176707), get(K2_74632, NM(499), SITE(111851)), 0); }); (void)(X_74695 = (X_74695 + 2.6))) {
{
Value h4_74696 = ({ const Value t176708[] = {get(world_74643, NM(492), SITE(111852)), Value((2110.0 + double(i32(num(z_74692)) | i32(0.0)))), Value(Jround((X_74695 / 2.6)))}; call(G.hash_268, undefined, t176708, uint32_t(3)); });
(void)({ const Value t176709 = c2_74634; ({ const Value t176710[] = {({ const Value t176711[] = {Value(({ double t176713 = X_74695; (t176713 + (2.6 * num(({ const Value t176712[] = {get(world_74643, NM(492), SITE(111853)), Value((2112.0 + double(i32(num(z_74692)) | i32(0.0)))), Value(Jround((X_74695 / 2.6)))}; call(G.hash_268, undefined, t176712, uint32_t(3)); })))); })), z_74692}; call(PX_74641, undefined, t176711, uint32_t(2)); }), ({ const Value t176714[] = {({ Value t176717 = ({ const Value t176715 = world_74643; ({ const Value t176716[] = {Value(X_74695)}; invoke(t176715, NM(42), SITE(111854), t176716, uint32_t(1)); }); }); add(t176717, Value((num(up6_74693) * num(h4_74696)))); }), z_74692}; call(PY_74642, undefined, t176714, uint32_t(2)); }), Value(({ double t176718 = ((0.7 + (1.6 * num(h4_74696))) * m3_74694); (t176718 + ((num(smear_74645) * m3_74694) * 0.3)); })), Value(Jmax(0.8, ((num(up6_74693) * num(h4_74696)) * m3_74694)))}; invoke(t176709, NM(120), SITE(111855), t176710, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t176719 = c2_74634; invoke(t176719, NM(204), SITE(111856), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_74640, NM(899), SITE(111857)), Value(0.03), 1)) {
{
Value sand3_74697 = ({ const Value t176720 = L5_74639; ({ const Value t176721[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t176720, NM(193), SITE(111858), t176721, uint32_t(1)); }); }); Value z0_74698 = element(get(R6_74633, NM(1503), SITE(111859)), 0.0); double dz__74699 = (num(get(R6_74633, NM(1593), SITE(111860))) - 28.0); double cell3_74700 = 9.0;
(void)({ const Value t176722 = c2_74634; invoke(t176722, NM(119), SITE(111861), nullptr, uint32_t(0)); });
{ double e_74701 = 0.0;
for (; (e_74701 < 7.0); (e_74701 = (e_74701 + 1.0))) {
{
Value z_74702 = add(z0_74698, Value(((dz__74699 * (e_74701 + 0.5)) / 7.0))); double m3_74703 = ({ Value t176724 = get(K2_74632, NM(116), SITE(111862)); (num(t176724) / num(add(z_74702, get(K2_74632, NM(587), SITE(111863))))); }); double run9_74704 = ({ double t176726 = (num(get(self, NM(1300), SITE(111864))) * 0.22); (t176726 * (0.8 + (0.4 * num(({ const Value t176725[] = {Value(2.0), Value(e_74701)}; call(G.hash_268, undefined, t176725, uint32_t(2)); }))))); });
{ double i_74705 = std::floor((num(add(get(K2_74632, NM(498), SITE(111865)), Value(run9_74704))) / cell3_74700));
for (; ({ double t176728 = i_74705; (t176728 <= (num(add(get(K2_74632, NM(499), SITE(111866)), Value(run9_74704))) / cell3_74700)); }); (i_74705 = (i_74705 + 1.0))) {
{
double q2_74706 = ({ double t176730 = (num(({ const Value t176729[] = {get(world_74643, NM(492), SITE(111867)), Value((2120.0 + e_74701)), Value(i_74705)}; call(G.hash_268, undefined, t176729, uint32_t(3)); })) - 1.0); (t176730 + (0.85 * num(get(here3_74640, NM(899), SITE(111868))))); });
if ((q2_74706 < 0.0)) {
continue;
}
double X_74707 = ({ double t176732 = ((i_74705 * cell3_74700) - run9_74704); (t176732 + (cell3_74700 * num(({ const Value t176731[] = {get(world_74643, NM(492), SITE(111869)), Value((2131.0 + (7.0 * e_74701))), Value(i_74705)}; call(G.hash_268, undefined, t176731, uint32_t(3)); })))); }); double l_74708 = ((2.0 + (9.0 * q2_74706)) * (1.0 + (num(smear_74645) * 0.3))); Value x_74709 = ({ const Value t176733[] = {Value(X_74707), z_74702}; call(PX_74641, undefined, t176733, uint32_t(2)); }); Value y_74710 = ({ const Value t176734[] = {({ const Value t176735 = world_74643; ({ const Value t176736[] = {Value(X_74707)}; invoke(t176735, NM(42), SITE(111870), t176736, uint32_t(1)); }); }), z_74702}; call(PY_74642, undefined, t176734, uint32_t(2)); }); double t_74711 = Jmax(0.7, (((0.1 + (0.22 * q2_74706)) * m3_74703) * 0.5));
(void)({ const Value t176737 = c2_74634; ({ const Value t176738[] = {Value((num(x_74709) - (l_74708 * m3_74703))), y_74710}; invoke(t176737, NM(326), SITE(111871), t176738, uint32_t(2)); }); });
(void)({ const Value t176739 = c2_74634; ({ const Value t176740[] = {x_74709, Value((num(y_74710) - t_74711)), add(x_74709, Value(((l_74708 * m3_74703) * 0.6))), y_74710}; invoke(t176739, NM(327), SITE(111872), t176740, uint32_t(4)); }); });
(void)({ const Value t176741 = c2_74634; ({ const Value t176742[] = {x_74709, add(y_74710, Value((t_74711 * 0.8))), Value((num(x_74709) - (l_74708 * m3_74703))), y_74710}; invoke(t176741, NM(327), SITE(111873), t176742, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t176744 = ({ const Value t176743[] = {sand3_74697, Value((0.34 + (0.3 * num(get(here3_74640, NM(899), SITE(111874))))))}; call(css12_74637, undefined, t176743, uint32_t(2)); }); set(c2_74634, NM(27), t176744, SITE(111875)); t176744; });
(void)({ const Value t176745 = c2_74634; invoke(t176745, NM(204), SITE(111876), nullptr, uint32_t(0)); });
{ double i_74712 = 0.0;
for (; (i_74712 < 5.0); (i_74712 = (i_74712 + 1.0))) {
{
double G22_74713 = (50.0 + (35.0 * num(({ const Value t176747[] = {Value(43.0), Value(i_74712)}; call(G.hash_268, undefined, t176747, uint32_t(2)); })))); const Value t176751 = listOf(({ const Value t176748[] = {({ const Value t176749[] = {Value(42.0), Value(i_74712)}; call(G.hash_268, undefined, t176749, uint32_t(2)); }), Value(G22_74713), ({ Value t176750 = get(self, NM(103), SITE(111877)); add(t176750, get(self, NM(1300), SITE(111878))); })}; call(G.pass_2386, undefined, t176748, uint32_t(3)); })); Value d_74714 = element(t176751, 0.0); Value j_74715 = element(t176751, 1.0); double X_74716 = (num(d_74714) - (G22_74713 * 0.35)); Value z_74717 = add(z0_74698, Value((dz__74699 * num(({ const Value t176752[] = {Value(41.0), Value(i_74712), j_74715}; call(G.hash_268, undefined, t176752, uint32_t(3)); }))))); double m3_74718 = ({ Value t176753 = get(K2_74632, NM(116), SITE(111879)); (num(t176753) / num(add(z_74717, get(K2_74632, NM(587), SITE(111880))))); }); Value q2_74719 = ({ const Value t176754[] = {Value(44.0), Value(i_74712), j_74715}; call(G.hash_268, undefined, t176754, uint32_t(3)); });
(void)({ Value t176759 = ({ const Value t176755[] = {add(get(self, NM(103), SITE(111881)), Value(X_74716)), z_74717}; call(PX_74641, undefined, t176755, uint32_t(2)); }); Value t176760 = ({ const Value t176756[] = {({ Value t176757 = add(get(here3_74640, NM(42), SITE(111882)), Value(0.15)); add(t176757, Value((0.2 * num(q2_74719)))); }), z_74717}; call(PY_74642, undefined, t176756, uint32_t(2)); }); double t176761 = ((5.0 + (10.0 * num(q2_74719))) * m3_74718); double t176762 = ((0.3 + (0.4 * num(({ const Value t176758[] = {Value(45.0), Value(i_74712), j_74715}; call(G.hash_268, undefined, t176758, uint32_t(3)); })))) * m3_74718); f2028(c2_74634, t176759, t176760, Value(t176761), Value(t176762), sand3_74697, Value((0.42 * num(get(here3_74640, NM(899), SITE(111883)))))); });
}
} }
}
}
(void)({ const Value t176763 = self; ({ const Value t176764[] = {K2_74632, R6_74633}; invoke(t176763, NM(1979), SITE(111884), t176764, uint32_t(2)); }); });
(void)({ const Value t176765 = self; ({ const Value t176766[] = {K2_74632, R6_74633}; invoke(t176765, NM(567), SITE(111885), t176766, uint32_t(2)); }); });
return undefined;
}
// sunk 77026
Value w12133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74818 = c[0]; Value A3_74819 = c[1]; 
const Value t177004 = K2_74818; needObject(t177004); Value c2_74820 = get(t177004, NM(186), SITE(112055)); Value css12_74821 = get(t177004, NM(555), SITE(112056)); Value mixc18_74822 = get(t177004, NM(556), SITE(112057)); Value L5_74823 = get(t177004, NM(207), SITE(112058)); Value PX_74824 = get(t177004, NM(592), SITE(112059)); Value PY_74825 = get(t177004, NM(593), SITE(112060)); Value WHITE36_74826 = get(t177004, NM(1225), SITE(112061)); Value time_74827 = get(t177004, NM(502), SITE(112062));
for (Walk t177005(({ const Value t177006 = get(self, NM(1977), SITE(112063)); truthy(t177006) ? t177006 : Value(array()); })); t177005.next();) { Value q2_74828 = t177005.now();
{
if (((({ Value t177008 = ({ Value t177007 = get(K2_74818, NM(1062), SITE(112064)); add(t177007, get(A3_74819, NM(85), SITE(112065))); }); less(t177008, get(q2_74828, NM(123), SITE(112066)), 0); }) || ({ double t177010 = ({ Value t177009 = get(K2_74818, NM(1062), SITE(112067)); (num(t177009) - num(get(A3_74819, NM(85), SITE(112068)))); }); less(Value(t177010), get(q2_74828, NM(428), SITE(112069)), 1); })) || (({ Value t177013 = get(q2_74828, NM(13), SITE(112070)); (num(t177013) - num(({ const Value t177011 = get(self, NM(4), SITE(112071)); ({ const Value t177012[] = {get(K2_74818, NM(1062), SITE(112072))}; invoke(t177011, NM(42), SITE(112073), t177012, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_74829 = (num(get(A3_74819, NM(1518), SITE(112074))) - 1.0); Value y02_74830 = ({ const Value t177014[] = {get(q2_74828, NM(13), SITE(112075)), Value(z_74829)}; call(PY_74825, undefined, t177014, uint32_t(2)); }); Value y12_74831 = ({ const Value t177015[] = {get(q2_74828, NM(13), SITE(112076)), Value(24.5)}; call(PY_74825, undefined, t177015, uint32_t(2)); }); Value g_74832 = ({ const Value t177016 = c2_74820; ({ const Value t177017[] = {Value(0.0), y02_74830, Value(0.0), y12_74831}; invoke(t177016, NM(301), SITE(112077), t177017, uint32_t(4)); }); }); Value mud_74833 = ({ const Value t177018[] = {({ const Value t177019 = L5_74823; ({ const Value t177020[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t177019, NM(193), SITE(112078), t177020, uint32_t(1)); }); }), get(L5_74823, NM(579), SITE(112079)), Value(0.42)}; call(mixc18_74822, undefined, t177018, uint32_t(3)); }); double a2_74834 = ({ Value t177021 = get(K2_74818, NM(498), SITE(112080)); Jmax(num(t177021), num(get(q2_74828, NM(123), SITE(112081)))); }); double b_74835 = ({ Value t177022 = get(K2_74818, NM(499), SITE(112082)); Jmin(num(t177022), num(get(q2_74828, NM(428), SITE(112083)))); });
(void)({ const Value t177023 = g_74832; ({ const Value t177024[] = {Value(0.0), ({ const Value t177025[] = {mud_74833, Value(0.92)}; call(css12_74821, undefined, t177025, uint32_t(2)); })}; invoke(t177023, NM(45), SITE(112084), t177024, uint32_t(2)); }); });
(void)({ const Value t177026 = g_74832; ({ const Value t177027[] = {Value(1.0), ({ const Value t177028[] = {mud_74833, Value(0.0)}; call(css12_74821, undefined, t177028, uint32_t(2)); })}; invoke(t177026, NM(45), SITE(112085), t177027, uint32_t(2)); }); });
(void)({ const Value t177029 = g_74832; set(c2_74820, NM(27), t177029, SITE(112086)); t177029; });
(void)({ const Value t177030 = c2_74820; invoke(t177030, NM(119), SITE(112087), nullptr, uint32_t(0)); });
(void)({ const Value t177031 = c2_74820; ({ const Value t177032[] = {({ const Value t177033[] = {Value(a2_74834), Value(z_74829)}; call(PX_74824, undefined, t177033, uint32_t(2)); }), ({ const Value t177034[] = {get(q2_74828, NM(13), SITE(112088)), Value(z_74829)}; call(PY_74825, undefined, t177034, uint32_t(2)); })}; invoke(t177031, NM(326), SITE(112089), t177032, uint32_t(2)); }); });
for (Walk t177035(((b_74835 > a2_74834) ? ({ const Value t177036 = K2_74818; ({ const Value t177037[] = {Value(a2_74834), Value(b_74835), Value(1.2)}; invoke(t177036, NM(642), SITE(112090), t177037, uint32_t(3)); }); }) : Value(array()))); t177035.next();) { Value X2_74839 = t177035.now();
{
(void)({ const Value t177038 = c2_74820; ({ const Value t177039[] = {({ const Value t177040[] = {X2_74839, Value(z_74829)}; call(PX_74824, undefined, t177040, uint32_t(2)); }), add(y02_74830, Value((0.7 * std::sin(({ double t177041 = (num(X2_74839) * 1.3); (t177041 + (num(time_74827) * 3.0)); })))))}; invoke(t177038, NM(276), SITE(112091), t177039, uint32_t(2)); }); });
}
}
(void)({ const Value t177042 = c2_74820; ({ const Value t177043[] = {({ const Value t177044[] = {Value(b_74835), Value(24.5)}; call(PX_74824, undefined, t177044, uint32_t(2)); }), y12_74831}; invoke(t177042, NM(276), SITE(112092), t177043, uint32_t(2)); }); });
(void)({ const Value t177045 = c2_74820; ({ const Value t177046[] = {({ const Value t177047[] = {Value(a2_74834), Value(24.5)}; call(PX_74824, undefined, t177047, uint32_t(2)); }), y12_74831}; invoke(t177045, NM(276), SITE(112093), t177046, uint32_t(2)); }); });
(void)({ const Value t177048 = c2_74820; invoke(t177048, NM(277), SITE(112094), nullptr, uint32_t(0)); });
(void)({ const Value t177049 = c2_74820; invoke(t177049, NM(204), SITE(112095), nullptr, uint32_t(0)); });
(void)({ const Value t177052 = ({ const Value t177050[] = {({ const Value t177051[] = {get(L5_74823, NM(579), SITE(112096)), WHITE36_74826, Value(0.5)}; call(mixc18_74822, undefined, t177051, uint32_t(3)); }), Value(0.5)}; call(css12_74821, undefined, t177050, uint32_t(2)); }); set(c2_74820, NM(289), t177052, SITE(112097)); t177052; });
(void)({ const double t177053 = 0.9; set(c2_74820, NM(290), Value(t177053), SITE(112098)); t177053; });
(void)({ const Value t177054 = c2_74820; invoke(t177054, NM(119), SITE(112099), nullptr, uint32_t(0)); });
Value m3_74836 = get(A3_74819, NM(1062), SITE(112100)); Value v_74837 = ({ const Value t177055[] = {Value((num(get(K2_74818, NM(296), SITE(112101))) / 12.0))}; call(G.clamp4_264, undefined, t177055, uint32_t(1)); }); Value X_74838 = ({ Value t177056 = get(A3_74819, NM(1284), SITE(112102)); add(t177056, Value(((num(get(A3_74819, NM(85), SITE(112103))) * 0.5) * num(m3_74836)))); });
(void)({ const Value t177057 = c2_74820; ({ const Value t177058[] = {add(X_74838, Value((((6.0 * num(v_74837)) * num(m3_74836)) * 0.3))), Value((num(y02_74830) - 1.0))}; invoke(t177057, NM(326), SITE(112104), t177058, uint32_t(2)); }); });
(void)({ const Value t177059 = c2_74820; ({ const Value t177060[] = {X_74838, add(y02_74830, Value(1.0)), Value((num(X_74838) - ((num(get(A3_74819, NM(85), SITE(112105))) * num(m3_74836)) * 1.1))), ({ Value t177061 = add(y02_74830, Value(3.0)); add(t177061, Value((5.0 * num(v_74837)))); })}; invoke(t177059, NM(327), SITE(112106), t177060, uint32_t(4)); }); });
(void)({ const Value t177062 = c2_74820; invoke(t177062, NM(291), SITE(112107), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// grit 77409
Value w12156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75245 = c[0]; 
const Value t177694 = K2_75245; needObject(t177694); Value c2_75246 = get(t177694, NM(186), SITE(112665)); Value box11_75247 = get(t177694, NM(476), SITE(112666)); Value css12_75248 = get(t177694, NM(555), SITE(112667)); Value mixc18_75249 = get(t177694, NM(556), SITE(112668)); Value L5_75250 = get(t177694, NM(207), SITE(112669)); Value here3_75251 = get(t177694, NM(501), SITE(112670)); Value f3_75252 = get(t177694, NM(116), SITE(112671)); Value dz_75253 = get(t177694, NM(587), SITE(112672)); Value WHITE36_75254 = get(t177694, NM(1225), SITE(112673)); Value PX_75255 = get(t177694, NM(592), SITE(112674)); Value PY_75256 = get(t177694, NM(593), SITE(112675)); Value world_75257 = get(t177694, NM(500), SITE(112676)); Value time_75258 = get(t177694, NM(502), SITE(112677)); Value a2_75259 = get(here3_75251, NM(534), SITE(112678)); Value own9_75260 = ({ const Value t177695 = self; ({ const Value t177696[] = {({ const Value t177697 = get(get(K2_75245, NM(268), SITE(112679)), NM(296), SITE(112680)); truthy(t177697) ? t177697 : Value(0.0); })}; invoke(t177695, NM(446), SITE(112681), t177696, uint32_t(1)); }); }); Value speed_75261 = add(own9_75260, get(here3_75251, NM(578), SITE(112682))); Value expo_75262 = ({ const Value t177698[] = {Value((1.05 * num(({ const Value t177699 = get(self, NM(1164), SITE(112683)); truthy(t177699) ? t177699 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp4_264, undefined, t177698, uint32_t(3)); }); double G22_75263 = 9.0; double big4_75264 = ({ double t177701 = std::sqrt((({ Value t177700 = get(box11_75247, NM(4), SITE(112684)); (num(t177700) * num(get(box11_75247, NM(140), SITE(112685)))); }) / 100000.0)); (t177701 * num(get(self, NM(802), SITE(112686)))); }); Value light5_75265 = ({ const Value t177702[] = {({ const Value t177703 = L5_75250; ({ const Value t177704[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t177703, NM(193), SITE(112687), t177704, uint32_t(1)); }); }), WHITE36_75254, Value((0.3 * num(get(L5_75250, NM(576), SITE(112688)))))}; call(mixc18_75249, undefined, t177702, uint32_t(3)); }); Value deep4_75266 = ({ const Value t177705 = L5_75250; ({ const Value t177706[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t177705, NM(193), SITE(112689), t177706, uint32_t(1)); }); });
for (Walk t177707(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t177707.next();) { const Value t177708 = listOf(t177707.now()); Value e_75267 = element(t177708, 0.0); Value z_75268 = element(t177708, 1.0); Value n3_75269 = element(t177708, 2.0); Value w_75270 = element(t177708, 3.0); Value al_75271 = element(t177708, 4.0);
{
double m3_75272 = (num(f3_75252) / num(add(z_75268, dz_75253))); double W9_75273 = ((num(get(box11_75247, NM(4), SITE(112690))) / m3_75272) + G22_75263); double X0_75274 = (num(({ Value t177711 = get(K2_75245, NM(103), SITE(112691)); add(t177711, Value((({ Value t177710 = get(box11_75247, NM(7), SITE(112692)); (num(t177710) - num(({ const Value t177709[] = {get(K2_75245, NM(103), SITE(112693)), Value(1.0)}; call(PX_75255, undefined, t177709, uint32_t(2)); }))); }) / m3_75272))); })) - 3.0);
(void)({ const Value t177712 = c2_75246; invoke(t177712, NM(119), SITE(112694), nullptr, uint32_t(0)); });
{ double i_75275 = 0.0; double N8_75276 = Jround(((((num(n3_75269) * num(a2_75259)) * big4_75264) * W9_75273) / 40.0));
for (; (i_75275 < N8_75276); (i_75275 = (i_75275 + 1.0))) {
{
double k_75277 = (0.55 + (0.5 * num(({ const Value t177714[] = {Value(82.0), Value(i_75275), e_75267}; call(G.hash_268, undefined, t177714, uint32_t(3)); })))); const Value t177717 = listOf(({ const Value t177715[] = {({ const Value t177716[] = {Value(81.0), Value(i_75275), e_75267}; call(G.hash_268, undefined, t177716, uint32_t(3)); }), Value(W9_75273), Value(((num(get(self, NM(1300), SITE(112695))) * k_75277) + X0_75274))}; call(G.pass_2386, undefined, t177715, uint32_t(3)); })); Value d_75278 = element(t177717, 0.0); Value j_75279 = element(t177717, 1.0); Value X_75280 = add(Value(X0_75274), d_75278); double gust2_75281 = (0.5 + (0.5 * std::sin(({ double t177720 = ({ double t177719 = ({ double t177718 = (num(X_75280) * 0.21); (t177718 + (num(get(self, NM(1300), SITE(112696))) * 0.2)); }); (t177719 + (num(e_75267) * 2.0)); }); (t177720 + (std::sin((num(X_75280) * 0.07)) * 2.0)); }))));
if (less(({ const Value t177721[] = {Value(84.0), Value(i_75275), e_75267}; call(G.hash_268, undefined, t177721, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_75281))), 1)) {
continue;
}
double up6_75282 = ({ double t177724 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t177722[] = {Value(83.0), Value(i_75275), e_75267, j_75279}; call(G.hash_268, undefined, t177722, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_75281))); (t177724 + (0.05 * std::sin(({ double t177723 = (num(time_75258) * 9.0); (t177723 + i_75275); })))); }); Value x_75283 = ({ const Value t177725[] = {X_75280, z_75268}; call(PX_75255, undefined, t177725, uint32_t(2)); }); Value y_75284 = ({ const Value t177726[] = {add(({ const Value t177727 = world_75257; ({ const Value t177728[] = {X_75280}; invoke(t177727, NM(42), SITE(112697), t177728, uint32_t(1)); }); }), Value(up6_75282)), z_75268}; call(PY_75256, undefined, t177726, uint32_t(2)); });
(void)({ const Value t177729 = c2_75246; ({ const Value t177730[] = {x_75283, y_75284}; invoke(t177729, NM(326), SITE(112698), t177730, uint32_t(2)); }); });
(void)({ const Value t177731 = c2_75246; ({ const Value t177732[] = {add(x_75283, ({ const Value t177733[] = {Value(((num(add(own9_75260, Value((num(get(here3_75251, NM(578), SITE(112699))) * k_75277)))) * num(expo_75262)) * m3_75272)), Value((-34.0)), Value(34.0)}; call(G.clamp4_264, undefined, t177733, uint32_t(3)); })), Value((num(y_75284) - (0.02 * m3_75272)))}; invoke(t177731, NM(276), SITE(112700), t177732, uint32_t(2)); }); });
}
} }
(void)({ const Value t177736 = ({ const Value t177734[] = {(truthy(double(i32(num(e_75267)) & i32(1.0))) ? deep4_75266 : light5_75265), Value(({ double t177735 = (num(al_75271) * (0.4 + (0.6 * num(get(L5_75250, NM(576), SITE(112701)))))); (t177735 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_75261)) * num(expo_75262)) * m3_75272))), 0.5))); }))}; call(css12_75248, undefined, t177734, uint32_t(2)); }); set(c2_75246, NM(289), t177736, SITE(112702)); t177736; });
(void)({ const Value t177737 = w_75270; set(c2_75246, NM(290), t177737, SITE(112703)); t177737; });
(void)({ const Value t177738 = c2_75246; invoke(t177738, NM(291), SITE(112704), nullptr, uint32_t(0)); });
}
}
{ double i_75285 = 0.0;
for (; (i_75285 < 9.0); (i_75285 = (i_75285 + 1.0))) {
{
double W9_75286 = (75.0 + (45.0 * num(({ const Value t177740[] = {Value(84.0), Value(i_75285)}; call(G.hash_268, undefined, t177740, uint32_t(2)); })))); const Value t177746 = listOf(({ const Value t177741[] = {({ const Value t177742[] = {Value(86.0), Value(i_75285)}; call(G.hash_268, undefined, t177742, uint32_t(2)); }), Value(W9_75286), ({ Value t177745 = get(self, NM(103), SITE(112705)); add(t177745, Value(({ Value t177744 = get(self, NM(1300), SITE(112706)); (num(t177744) * (0.7 + (0.3 * num(({ const Value t177743[] = {Value(87.0), Value(i_75285)}; call(G.hash_268, undefined, t177743, uint32_t(2)); }))))); }))); })}; call(G.pass_2386, undefined, t177741, uint32_t(3)); })); Value d_75287 = element(t177746, 0.0); Value j_75288 = element(t177746, 1.0); double X_75289 = (num(d_75287) - (W9_75286 * 0.4)); double z_75290 = (16.0 + (34.0 * num(({ const Value t177747[] = {Value(85.0), Value(i_75285), j_75288}; call(G.hash_268, undefined, t177747, uint32_t(3)); })))); double m3_75291 = (num(f3_75252) / num(add(Value(z_75290), dz_75253)));
(void)({ Value t177756 = ({ const Value t177748[] = {add(get(self, NM(103), SITE(112707)), Value(X_75289)), Value(z_75290)}; call(PX_75255, undefined, t177748, uint32_t(2)); }); Value t177757 = ({ const Value t177749[] = {({ Value t177753 = add(({ const Value t177750 = world_75257; ({ const Value t177751[] = {add(get(self, NM(103), SITE(112708)), Value(X_75289))}; invoke(t177750, NM(42), SITE(112709), t177751, uint32_t(1)); }); }), Value(0.35)); add(t177753, Value((0.5 * num(({ const Value t177752[] = {Value(88.0), Value(i_75285), j_75288}; call(G.hash_268, undefined, t177752, uint32_t(3)); }))))); }), Value(z_75290)}; call(PY_75256, undefined, t177749, uint32_t(2)); }); double t177758 = ((5.0 + (12.0 * num(({ const Value t177754[] = {Value(89.0), Value(i_75285), j_75288}; call(G.hash_268, undefined, t177754, uint32_t(3)); })))) * m3_75291); double t177759 = ((0.3 + (0.6 * num(({ const Value t177755[] = {Value(90.0), Value(i_75285), j_75288}; call(G.hash_268, undefined, t177755, uint32_t(3)); })))) * m3_75291); Value t177760 = (truthy(double(i32(i_75285) & i32(1.0))) ? light5_75265 : deep4_75266); f2028(c2_75246, t177756, t177757, Value(t177758), Value(t177759), t177760, Value((0.26 * num(a2_75259)))); });
}
} }
return undefined;
}
// rest 78345
Value w12265(const Call& c) { (void)c;      
return Value(0.0);
}
// function 78876
Value w12337(const Call& c) { (void)c;     const Value t179302 = listOf(c[0]); Value x_75942 = element(t179302, 0.0); Value y_75943 = element(t179302, 1.0); 
return listed({x_75942, add(y_75943, Value(0.004))});
}
// constructor 80743
Value w12427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t180192 = 0.0; set(self, NM(60), Value(t180192), SITE(114135)); t180192; });
(void)({ const double t180193 = 0.0; set(self, NM(103), Value(t180193), SITE(114136)); t180193; });
(void)({ const double t180194 = 0.0; set(self, NM(174), Value(t180194), SITE(114137)); t180194; });
return self;
}
// M7 81310
Value f12455(double k_76606, double sg_76599, Value e_76604) { 
return add(add(Value((1730.0 + sg_76599)), e_76604), Value(k_76606));
}
// function 87221
Value w12562(const Call& c) { (void)c;   const Value T6_77327 = c.fn->held_()[0];  Value q2_77330 = c[0]; 
return Value(({ double t182229 = (num(element(q2_77330, 1.0)) - 0.8); (t182229 - (1.4 * num(({ const Value t182227 = T6_77327; ({ const Value t182228[] = {Value(5.0), add(element(q2_77330, 0.0), Value(50.0))}; invoke(t182227, NM(61), SITE(115396), t182228, uint32_t(2)); }); })))); }));
}
// lift6 87374
double f12573(Value x_77450, Value a2_77442, double flat12_77445, Value w_77443, Value h4_77444, Value i_77435) { Globals& G = *now_; 
double d_77451 = ({ double t182611 = Jmax(0.0, (std::fabs((num(x_77450) - num(a2_77442))) - flat12_77445)); (t182611 / (num(w_77443) - flat12_77445)); }); double n3_77452 = Jmin(1.0, (d_77451 * 6.0));
return ({ double t182613 = ((num(h4_77444) * (0.98 - (0.98 * Jpow(d_77451, 1.15)))) - 8.0); (t182613 + ((n3_77452 * (1.0 - d_77451)) * ((9.0 * num(({ const Value t182612[] = {get(i_77435, NM(492), SITE(115604)), add(a2_77442, Value(200.0)), Value((num(x_77450) / 13.0))}; call(G.noise_269, undefined, t182612, uint32_t(3)); }))) - 4.0))); });
}
// regions3 88006
Value w12645(const Call& c) { Globals& G = *now_; (void)c;     Value village_77819 = c[0]; 
return made(SHAPE(1894), {({ Obj* t183627 = object(15); copyInto(t183627, village_77819); t183627->put(NM(91), TX(12340)); t183627->put(NM(714), TX(12341)); t183627->put(NM(1628), Value(true)); t183627->put(NM(192), G.shape6_2720); t183627->put(NM(138), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t183627->put(NM(479), Value(0.0)); t183627->put(NM(552), Value(0.3)); t183627->put(NM(1531), Value(0.0)); t183627->put(NM(1472), Value(0.02)); t183627->put(NM(175), Value(60.0)); t183627->put(NM(710), Value(6.0)); t183627->put(NM(177), listed({Value(1000.0), Value(1400.0)})); t183627->put(NM(721), listed({listed({TX(12338), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(12339), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(12342), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(12343), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(12344), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(12338), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(12339), Value(94.0), Value(94.5), Value(1.0)})})); t183627->put(NM(461), listed({listed({TX(12345), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12346), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12347), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12348), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_2741}), listed({TX(12349), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12350), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12351), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12352), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2740}), listed({TX(11649), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2740}), listed({TX(11650), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2740}), listed({TX(3945), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_2740}), listed({TX(11654), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12353), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(2013), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2317), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12354), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_2740}), listed({TX(2018), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2015), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2740})})); Value{t183627}; })});
}
// scooters 88753
Value w12739(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78175 = c[0]; Value q2_78176 = c[1]; Value T6_78177 = c[2]; 
Value P15_78178 = f477(K2_78175, T6_78177, undefined);
{ double e_78179 = 0.0;
for (; (e_78179 < 4.0); (e_78179 = (e_78179 + 1.0))) {
{
double a2_78180 = ((-4.0) + (e_78179 * 1.9)); Value c2_78181 = ({ Value t184191 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t184191, double(i32(num(({ double t184190 = e_78179; add(Value(t184190), get(q2_78176, NM(495), SITE(116651))); }))) & i32(3.0))); });
for (Walk t184192(listed({Value((-0.55)), Value(0.6)})); t184192.next();) { Value b_78182 = t184192.now();
(void)({ const Value t184193 = P15_78178; ({ const Value t184194[] = {add(Value(a2_78180), b_78182), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t184193, NM(349), SITE(116652), t184194, uint32_t(4)); }); });
}
(void)({ const Value t184195 = P15_78178; ({ const Value t184196[] = {listed({listed({Value((a2_78180 - 0.9)), Value(0.4)}), listed({Value((a2_78180 - 0.75)), Value(0.85)}), listed({Value((a2_78180 - 0.1)), Value(0.8)}), listed({Value((a2_78180 + 0.05)), Value(0.38)}), listed({Value((a2_78180 + 0.35)), Value(0.36)}), listed({Value((a2_78180 + 0.5)), Value(1.02)}), listed({Value((a2_78180 + 0.64)), Value(0.98)}), listed({Value((a2_78180 + 0.55)), Value(0.24)}), listed({Value((a2_78180 - 0.3)), Value(0.22)})}), c2_78181}; invoke(t184195, NM(562), SITE(116653), t184196, uint32_t(2)); }); });
(void)({ const Value t184197 = P15_78178; ({ const Value t184198[] = {listed({listed({Value((a2_78180 - 0.75)), Value(0.85)}), listed({Value((a2_78180 - 0.7)), Value(0.98)}), listed({Value((a2_78180 - 0.05)), Value(0.95)}), listed({Value((a2_78180 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t184197, NM(562), SITE(116654), t184198, uint32_t(2)); }); });
(void)({ const Value t184199 = P15_78178; ({ const Value t184200[] = {listed({listed({listed({Value((a2_78180 + 0.5)), Value(1.02)}), listed({Value((a2_78180 + 0.36)), Value(1.12)})})}), get(P15_78178, NM(190), SITE(116655)), Value(1.1)}; invoke(t184199, NM(210), SITE(116656), t184200, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t184201[] = {K2_78175}; call(G.out4_2789, undefined, t184201, uint32_t(1)); }))) {
{
(void)({ const Value t184202[] = {K2_78175, q2_78176, Value(4.0), made(SHAPE(276), {Value((-1.0)), TX(1074)})}; call(G.one6_2792, undefined, t184202, uint32_t(4)); });
(void)({ const Value t184203[] = {K2_78175, q2_78176, Value(4.9), made(SHAPE(1579), {Value((-1.0)), TX(1413)}), Value(1.0)}; call(G.one6_2792, undefined, t184203, uint32_t(5)); });
}
}
return undefined;
}
// loads 89458
Value w12802(const Call& c) { (void)c;     Value k_78467 = c[0]; Value e_78468 = c[1]; 
return element((less(get(e_78468, NM(613), SITE(117014)), Value(0.3), 1) ? made(SHAPE(1918), {listed({listed({listed({TX(1078), Value(5.0)}), listed({TX(178), Value(4.0)}), listed({TX(12492), Value(1.0)}), listed({TX(691), Value((truthy(get(e_78468, NM(1515), SITE(117012))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(1078), Value(4.0)}), listed({TX(178), Value(4.0)}), listed({TX(12492), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(1078), Value(5.0)}), listed({TX(178), Value(1.0)}), listed({TX(12492), Value(0.6)}), listed({TX(691), Value((truthy(get(e_78468, NM(1515), SITE(117013))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(1078), Value(4.0)}), listed({TX(12492), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(1078), Value(4.0)}), listed({TX(12492), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(1078), Value(3.0)}), listed({TX(178), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(1078), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(1078), Value(1.0)}), listed({TX(178), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(1078), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1919), {listed({listed({listed({TX(189), Value(4.0)}), listed({TX(178), Value(3.0)}), listed({TX(12493), Value(0.6)}), listed({TX(12494), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(189), Value(3.0)}), listed({TX(178), Value(3.0)}), listed({TX(12493), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(189), Value(3.0)}), listed({TX(178), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(189), Value(1.0)}), listed({TX(12494), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(12494), Value(1.0)}), listed({TX(189), Value(1.0)}), listed({TX(12493), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(189), Value(1.0)}), listed({TX(12494), Value(1.0)}), listed({TX(12493), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(189), Value(1.0)})}), Value(0.12)})})), k_78467);
}
// function 90271
Value w12872(const Call& c) { (void)c;   const Value P15_78770 = c.fn->held_()[0];  const Value t185437 = listOf(c[0]); Value x_78781 = element(t185437, 0.0); Value y_78782 = element(t185437, 1.0); 
return listed({({ const Value t185438 = P15_78770; ({ const Value t185439[] = {x_78781}; invoke(t185438, NM(477), SITE(117330), t185439, uint32_t(1)); }); }), ({ const Value t185440 = P15_78770; ({ const Value t185441[] = {y_78782}; invoke(t185440, NM(560), SITE(117331), t185441, uint32_t(1)); }); })});
}
// trailers 90565
Value w12891(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78945 = c[0]; Value i_78946 = c[1]; Value T6_78947 = c[2]; 
const Value t186065 = T6_78947; needObject(t186065); Value r4_78948 = get(t186065, NM(61), SITE(117705)); Value P15_78949 = ({ const Value t186066[] = {K2_78945, get(T6_78947, NM(477), SITE(117706)), add(get(T6_78947, NM(8), SITE(117707)), Value(1.0)), get(T6_78947, NM(302), SITE(117708)), get(T6_78947, NM(49), SITE(117709))}; call(G.pen4_2825, undefined, t186066, uint32_t(5)); }); Value mat5_78950 = ({ const Value t186067[] = {K2_78945}; call(G.near5_2823, undefined, t186067, uint32_t(1)); }); const Value t186068 = K2_78945; needObject(t186068); Value c2_78951 = get(t186068, NM(186), SITE(117710)); Value L5_78952 = get(t186068, NM(207), SITE(117711)); Value silver_78953 = listed({({ const Value t186069[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_78950, undefined, t186069, uint32_t(1)); }), ({ const Value t186070[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_78950, undefined, t186070, uint32_t(1)); }), ({ const Value t186071[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_78950, undefined, t186071, uint32_t(1)); })});
(void)({ const double t186072 = 1.0; set(c2_78951, NM(290), Value(t186072), SITE(117712)); t186072; });
{ double j_78958 = 0.0;
for (; (j_78958 < 3.0); (j_78958 = (j_78958 + 1.0))) {
{
double a2_78959 = ((-17.0) + (j_78958 * 13.0)); double w_78960 = (6.6 + (1.4 * num(({ const Value t186074[] = {Value(j_78958)}; call(r4_78948, undefined, t186074, uint32_t(1)); }))));
(void)({ const Value t186075 = P15_78949; ({ const Value t186076[] = {Value((a2_78959 + (w_78960 * 0.5))), Value(0.36), Value(0.36), ({ const Value t186077[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_78950, undefined, t186077, uint32_t(1)); }), Value(true)}; invoke(t186075, NM(349), SITE(117713), t186076, uint32_t(5)); }); });
(void)({ const Value t186078 = c2_78951; invoke(t186078, NM(119), SITE(117714), nullptr, uint32_t(0)); });
Value X_78961 = get(P15_78949, NM(477), SITE(117715)); Value Y_78962 = get(P15_78949, NM(560), SITE(117716));
(void)({ const Value t186079 = c2_78951; ({ const Value t186080[] = {({ const Value t186081[] = {Value(a2_78959)}; call(X_78961, undefined, t186081, uint32_t(1)); }), ({ const Value t186082[] = {Value(0.6)}; call(Y_78962, undefined, t186082, uint32_t(1)); })}; invoke(t186079, NM(326), SITE(117717), t186080, uint32_t(2)); }); });
(void)({ const Value t186083 = c2_78951; ({ const Value t186084[] = {({ const Value t186085[] = {Value((a2_78959 - 0.5))}; call(X_78961, undefined, t186085, uint32_t(1)); }), ({ const Value t186086[] = {Value(2.7)}; call(Y_78962, undefined, t186086, uint32_t(1)); }), ({ const Value t186087[] = {Value((a2_78959 + 1.5))}; call(X_78961, undefined, t186087, uint32_t(1)); }), ({ const Value t186088[] = {Value(2.85)}; call(Y_78962, undefined, t186088, uint32_t(1)); })}; invoke(t186083, NM(327), SITE(117718), t186084, uint32_t(4)); }); });
(void)({ const Value t186089 = c2_78951; ({ const Value t186090[] = {({ const Value t186091[] = {Value(((a2_78959 + w_78960) - 1.5))}; call(X_78961, undefined, t186091, uint32_t(1)); }), ({ const Value t186092[] = {Value(2.85)}; call(Y_78962, undefined, t186092, uint32_t(1)); })}; invoke(t186089, NM(276), SITE(117719), t186090, uint32_t(2)); }); });
(void)({ const Value t186093 = c2_78951; ({ const Value t186094[] = {({ const Value t186095[] = {Value(((a2_78959 + w_78960) + 0.5))}; call(X_78961, undefined, t186095, uint32_t(1)); }), ({ const Value t186096[] = {Value(2.7)}; call(Y_78962, undefined, t186096, uint32_t(1)); }), ({ const Value t186097[] = {Value((a2_78959 + w_78960))}; call(X_78961, undefined, t186097, uint32_t(1)); }), ({ const Value t186098[] = {Value(0.6)}; call(Y_78962, undefined, t186098, uint32_t(1)); })}; invoke(t186093, NM(327), SITE(117720), t186094, uint32_t(4)); }); });
(void)({ const Value t186099 = c2_78951; invoke(t186099, NM(277), SITE(117721), nullptr, uint32_t(0)); });
(void)({ const Value t186100 = element(silver_78953, j_78958); set(c2_78951, NM(27), t186100, SITE(117722)); t186100; });
(void)({ const Value t186101 = c2_78951; invoke(t186101, NM(204), SITE(117723), nullptr, uint32_t(0)); });
(void)({ const Value t186102 = get(T6_78947, NM(49), SITE(117724)); set(c2_78951, NM(289), t186102, SITE(117725)); t186102; });
(void)({ const Value t186103 = c2_78951; invoke(t186103, NM(291), SITE(117726), nullptr, uint32_t(0)); });
(void)({ const Value t186104 = P15_78949; ({ const Value t186105[] = {listed({listed({listed({Value((a2_78959 - 0.1)), Value(1.1)}), listed({Value(((a2_78959 + w_78960) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_78959 + (w_78960 * 0.3))), Value(0.6)}), listed({Value((a2_78959 + (w_78960 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_78959 + (w_78960 * 0.72))), Value(0.6)}), listed({Value((a2_78959 + (w_78960 * 0.72))), Value(2.8)})})}), ({ const Value t186106 = K2_78945; ({ const Value t186107[] = {G.BLACK9_2820, Value(0.2)}; invoke(t186106, NM(555), SITE(117727), t186107, uint32_t(2)); }); }), Value(0.7)}; invoke(t186104, NM(210), SITE(117728), t186105, uint32_t(3)); }); });
(void)({ const Value t186108 = P15_78949; ({ const Value t186109[] = {Value((a2_78959 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t186110[] = {K2_78945, ({ const Value t186111[] = {Value((10.0 + j_78958))}; call(r4_78948, undefined, t186111, uint32_t(1)); })}; call(G.pane6_2824, undefined, t186110, uint32_t(2)); })}; invoke(t186108, NM(476), SITE(117729), t186109, uint32_t(5)); }); });
(void)({ const Value t186112 = P15_78949; ({ const Value t186113[] = {Value((a2_78959 + (w_78960 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t186114[] = {({ Value t186115 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t186115, j_78958); })}; call(mat5_78950, undefined, t186114, uint32_t(1)); })}; invoke(t186112, NM(476), SITE(117730), t186113, uint32_t(5)); }); });
(void)({ const Value t186116 = P15_78949; ({ const Value t186117[] = {Value((a2_78959 + (w_78960 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t186118[] = {K2_78945, ({ const Value t186119[] = {Value((14.0 + j_78958))}; call(r4_78948, undefined, t186119, uint32_t(1)); })}; call(G.pane6_2824, undefined, t186118, uint32_t(2)); })}; invoke(t186116, NM(476), SITE(117731), t186117, uint32_t(5)); }); });
(void)({ const Value t186120 = P15_78949; ({ const Value t186121[] = {Value(((a2_78959 + w_78960) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t186122[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_78950, undefined, t186122, uint32_t(1)); }), Value(false)}; invoke(t186120, NM(476), SITE(117732), t186121, uint32_t(6)); }); });
if ((j_78958 < 2.0)) {
{
(void)({ const Value t186123 = P15_78949; ({ const Value t186124[] = {listed({listed({Value((a2_78959 + (w_78960 * 0.36))), Value(2.55)}), listed({Value(((a2_78959 + (w_78960 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_78959 + w_78960) + 0.6)), Value(2.5)}), listed({Value(((a2_78959 + w_78960) + 1.0)), Value(2.15)})}), ({ const Value t186125[] = {({ Value t186126 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t186126, j_78958); })}; call(mat5_78950, undefined, t186125, uint32_t(1)); })}; invoke(t186123, NM(562), SITE(117733), t186124, uint32_t(2)); }); });
(void)({ const Value t186127 = P15_78949; ({ const Value t186128[] = {listed({listed({listed({Value(((a2_78959 + w_78960) + 0.9)), Value(2.2)}), listed({Value(((a2_78959 + w_78960) + 0.9)), Value(0.0)})})})}; invoke(t186127, NM(210), SITE(117734), t186128, uint32_t(1)); }); });
}
}
}
} }
Value l_78954 = Value(array()); Value bulbs2_78955 = Value(array());
{ double j_78963 = 0.0;
for (; (j_78963 < 3.0); (j_78963 = (j_78963 + 1.0))) {
{
double a2_78964 = ((-17.0) + (j_78963 * 13.0)); double b_78965 = (a2_78964 + 13.0);
{ double e_78966 = 0.0;
for (; (e_78966 <= 8.0); (e_78966 = (e_78966 + 1.0))) {
{
double u_78967 = (e_78966 / 8.0); double y_78968 = (4.3 - (1.1 * std::sin((u_78967 * M_PI))));
(void)({ const Value t186131 = l_78954; ({ const Value t186132[] = {listed({({ const Value t186133[] = {Value(a2_78964), Value(b_78965), Value(u_78967)}; call(G.mix3_265, undefined, t186133, uint32_t(3)); }), Value(y_78968)})}; invoke(t186131, NM(2), SITE(117735), t186132, uint32_t(1)); }); });
(void)({ const Value t186134 = bulbs2_78955; ({ const Value t186135[] = {listed({({ const Value t186136[] = {Value(a2_78964), Value(b_78965), Value(u_78967)}; call(G.mix3_265, undefined, t186136, uint32_t(3)); }), Value((y_78968 - 0.14)), Value(({ double t186137 = e_78966; (t186137 + (j_78963 * 9.0)); }))})}; invoke(t186134, NM(2), SITE(117736), t186135, uint32_t(1)); }); });
}
} }
(void)({ const Value t186138 = P15_78949; ({ const Value t186139[] = {listed({listed({listed({Value(a2_78964), Value(0.0)}), listed({Value(a2_78964), Value(4.3)})})})}; invoke(t186138, NM(210), SITE(117737), t186139, uint32_t(1)); }); });
}
} }
(void)({ const Value t186140 = P15_78949; ({ const Value t186141[] = {listed({l_78954}), ({ const Value t186142 = K2_78945; ({ const Value t186143[] = {G.BLACK9_2820, Value(0.4)}; invoke(t186142, NM(555), SITE(117738), t186143, uint32_t(2)); }); }), Value(0.7)}; invoke(t186140, NM(210), SITE(117739), t186141, uint32_t(3)); }); });
if (less(get(L5_78952, NM(65), SITE(117740)), Value(0.01), 1)) {
for (Walk t186144(bulbs2_78955); t186144.next();) { const Value t186145 = listOf(t186144.now()); Value a2_78969 = element(t186145, 0.0); Value b_78970 = element(t186145, 1.0); Value e_78971 = element(t186145, 2.0);
{
(void)({ const Value t186149 = ({ const Value t186146 = K2_78945; ({ const Value t186147[] = {({ Value t186148 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t186148, Jmod(num(e_78971), 3.0)); }), get(L5_78952, NM(65), SITE(117741))}; invoke(t186146, NM(555), SITE(117742), t186147, uint32_t(2)); }); }); set(c2_78951, NM(27), t186149, SITE(117743)); t186149; });
(void)({ const Value t186150 = c2_78951; ({ const Value t186151[] = {Value((num(({ const Value t186152 = P15_78949; ({ const Value t186153[] = {a2_78969}; invoke(t186152, NM(477), SITE(117744), t186153, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t186154 = P15_78949; ({ const Value t186155[] = {b_78970}; invoke(t186154, NM(560), SITE(117745), t186155, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t186150, NM(46), SITE(117746), t186151, uint32_t(4)); }); });
}
}
}
Value pink_78956 = ({ const Value t186156[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_78950, undefined, t186156, uint32_t(1)); });
for (Walk t186157(listed({Value(21.6), Value(23.0)})); t186157.next();) { Value a2_78972 = t186157.now();
{
(void)({ const Value t186158 = P15_78949; ({ const Value t186159[] = {listed({listed({listed({a2_78972, Value(0.0)}), listed({a2_78972, Value(0.6)})})})}; invoke(t186158, NM(210), SITE(117747), t186159, uint32_t(1)); }); });
(void)({ const Value t186160 = P15_78949; ({ const Value t186161[] = {listed({listed({Value((num(a2_78972) - 0.32)), Value(0.62)}), listed({add(a2_78972, Value(0.1)), Value(0.9)}), listed({add(a2_78972, Value(0.26)), Value(0.74)}), listed({add(a2_78972, Value(0.06)), Value(0.56)})}), pink_78956, Value(false)}; invoke(t186160, NM(562), SITE(117748), t186161, uint32_t(3)); }); });
(void)({ const Value t186162 = P15_78949; ({ const Value t186163[] = {listed({listed({listed({add(a2_78972, Value(0.2)), Value(0.74)}), listed({add(a2_78972, Value(0.34)), Value(1.02)}), listed({add(a2_78972, Value(0.22)), Value(1.18)}), listed({add(a2_78972, Value(0.4)), Value(1.12)})})}), pink_78956, Value(1.3)}; invoke(t186162, NM(210), SITE(117749), t186163, uint32_t(3)); }); });
}
}
double camp2_78957 = ({ Value t186167 = ({ const Value t186164[] = {K2_78945, ({ const Value t186165[] = {Value(66.0)}; call(r4_78948, undefined, t186165, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__2859, undefined, t186164, uint32_t(4)); }); (num(t186167) * (1.0 - num(({ const Value t186166[] = {get(get(K2_78945, NM(501), SITE(117750)), NM(489), SITE(117751)), Value(0.04), Value(0.16)}; call(G.ease_267, undefined, t186166, uint32_t(3)); })))); });
(void)({ const Value t186168[] = {K2_78945, Value(camp2_78957), Value(function(w12892, "", 0, {i_78946, K2_78945, P15_78949, T6_78947, L5_78952}, 2))}; call(G.shown_2860, undefined, t186168, uint32_t(3)); });
(void)({ const Value t186169[] = {K2_78945, Value(((1.0 - num(({ const Value t186170[] = {K2_78945, ({ const Value t186171[] = {Value(66.0)}; call(r4_78948, undefined, t186171, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__2859, undefined, t186170, uint32_t(4)); }))) * (1.0 - camp2_78957))), Value(function(w12893, "", 0, {K2_78945, i_78946}, 2))}; call(G.shown_2860, undefined, t186169, uint32_t(3)); });
return undefined;
}
// group6 91506
Value w13007(const Call& c) { (void)c;     Value l_79577 = c[0]; 
return ({ const Value t187806 = global(NM(50), SITE(118845)); ({ const Value t187807[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {l_79577})}; invoke(t187806, NM(55), SITE(118846), t187807, uint32_t(2)); }); });
}
// mod 93338
Value w13102(const Call& c) { (void)c;     Value a2_79856 = c[0]; Value n3_79857 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_79856), num(n3_79857))), n3_79857)), num(n3_79857)));
}
// loghill 94678
Value w13240(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80727 = c[0]; Value i_80728 = c[1]; Value T6_80729 = c[2]; 
Value P15_80730 = ({ const Value t190598[] = {K2_80727, T6_80729, made(SHAPE(272), {Value((less(({ const Value t190599 = T6_80729; ({ const Value t190600[] = {Value(1.0)}; invoke(t190599, NM(61), SITE(120481), t190600, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190598, uint32_t(3)); }); Value s2_80731 = get(i_80728, NM(492), SITE(120482));
(void)({ const Value t190601 = P15_80730; ({ const Value t190602[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t190603 = K2_80727; ({ const Value t190604[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t190603, NM(584), SITE(120483), t190604, uint32_t(2)); }); })}; invoke(t190601, NM(562), SITE(120484), t190602, uint32_t(2)); }); });
(void)({ const Value t190605 = P15_80730; ({ const Value t190606[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t190605, NM(562), SITE(120485), t190606, uint32_t(3)); }); });
{ double e_80732 = 0.0;
for (; (e_80732 < 13.0); (e_80732 = (e_80732 + 1.0))) {
{
double a2_80733 = ({ double t190609 = ((-26.0) + (e_80732 * 4.4)); (t190609 + (2.0 * num(({ const Value t190608[] = {s2_80731, Value(e_80732)}; call(G.hash_268, undefined, t190608, uint32_t(2)); })))); }); double b_80734 = ((6.4 - (std::fabs(a2_80733) * 0.19)) * num(({ const Value t190610[] = {s2_80731, Value(e_80732), Value(1.0)}; call(G.hash_268, undefined, t190610, uint32_t(3)); }))); double len3_80735 = (2.0 + (5.0 * num(({ const Value t190611[] = {s2_80731, Value(e_80732), Value(2.0)}; call(G.hash_268, undefined, t190611, uint32_t(3)); })))); double t_80736 = (0.7 + (0.5 * num(({ const Value t190612[] = {s2_80731, Value(e_80732), Value(3.0)}; call(G.hash_268, undefined, t190612, uint32_t(3)); })))); double u_80737 = (0.3 * (num(({ const Value t190613[] = {s2_80731, Value(e_80732), Value(4.0)}; call(G.hash_268, undefined, t190613, uint32_t(3)); })) - 0.5));
(void)({ const Value t190614 = P15_80730; ({ const Value t190615[] = {Value(a2_80733), Value((b_80734 + (t_80736 / 2.0))), Value((a2_80733 + len3_80735)), Value(((b_80734 + (t_80736 / 2.0)) + (u_80737 * len3_80735))), Value(t_80736), ({ Value t190616 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t190616, Jmod(e_80732, 3.0)); })}; invoke(t190614, NM(563), SITE(120486), t190615, uint32_t(6)); }); });
(void)({ const Value t190617 = P15_80730; ({ const Value t190618[] = {Value(a2_80733), Value((b_80734 + (t_80736 / 2.0))), Value((t_80736 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t190617, NM(349), SITE(120487), t190618, uint32_t(4)); }); });
(void)({ const Value t190619 = P15_80730; ({ const Value t190620[] = {Value(a2_80733), Value((b_80734 + (t_80736 / 2.0))), Value((t_80736 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t190619, NM(349), SITE(120488), t190620, uint32_t(5)); }); });
}
} }
(void)({ const Value t190621[] = {K2_80727, i_80728, Value((num(get(i_80728, NM(493), SITE(120489))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(298), {TX(1075), Value(1.0)})})})}; call(G.people3_2984, undefined, t190621, uint32_t(4)); });
return undefined;
}
// manAt 94896
Value w13267(const Call& c) { (void)c;     Value K2_80865 = c[0]; Value z_80866 = c[1]; Value x_80867 = c[2]; Value y_80868 = c[3]; Value seed2_80869 = c[4]; Value o_80870 = c[5]; 
Value l_80871 = ({ Obj* t190984 = object(2); copyInto(t190984, ({ const Value t190985 = K2_80865; ({ const Value t190986[] = {seed2_80869}; invoke(t190985, NM(631), SITE(120737), t190986, uint32_t(1)); }); })); copyInto(t190984, o_80870); Value{t190984}; });
(void)({ Value t190994 = get(K2_80865, NM(186), SITE(120738)); double t190995 = ({ Value t190987 = get(K2_80865, NM(116), SITE(120739)); (num(t190987) / num(add(z_80866, get(K2_80865, NM(587), SITE(120740))))); }); f931(t190994, x_80867, y_80868, Value(t190995), ({ Obj* t190988 = object(6); copyInto(t190988, l_80871); t190988->put(NM(502), get(K2_80865, NM(502), SITE(120741))); t190988->put(NM(284), ({ const Value t190989 = get(l_80871, NM(284), SITE(120742)); truthy(t190989) ? t190989 : TX(374); })); t190988->put(NM(510), get(o_80870, NM(510), SITE(120743))); t190988->put(NM(168), Value(function(w13268, "tint", 1, {K2_80865, z_80866}, 2))); t190988->put(NM(49), ({ const Value t190990 = K2_80865; ({ const Value t190991[] = {get(K2_80865, NM(49), SITE(120744)), Value((0.7 * (1.0 - num(({ const Value t190992 = K2_80865; ({ const Value t190993[] = {z_80866}; invoke(t190992, NM(589), SITE(120745), t190993, uint32_t(1)); }); })))))}; invoke(t190990, NM(555), SITE(120746), t190991, uint32_t(2)); }); })); Value{t190988}; })); });
return undefined;
}
// function 97367
Value w13492(const Call& c) { (void)c;     Value k_82143 = c[0]; 
return listed({k_82143, listed({listed({TX(12994), TX(12995), TX(12996), TX(12997), TX(12998), TX(12999), TX(13000), TX(13001), TX(13002), TX(13003), TX(13004), TX(13005), TX(13006), TX(13007), TX(13008), TX(13009), TX(13010), TX(13011), TX(13012), TX(13013), TX(13014), TX(13015), TX(13016), TX(13017)}), listed({TX(13018), TX(13019), TX(13020), TX(13021), TX(13022), TX(13023), TX(13024), TX(13025), TX(13026), TX(13027), TX(13028), TX(13004), TX(13029), TX(13030)})})});
}
// thorn 97500
Value w13507(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82244 = c[0]; 
Value L5_82246 = Value(array()); Value W9_82247 = Value(array()); double n3_82248 = (3.0 + double(i32((num(f13508(1.0, s2_82244)) * 2.0)) | i32(0.0)));
{ double i_82250 = 0.0;
for (; (i_82250 < n3_82248); (i_82250 = (i_82250 + 1.0))) {
{
double a2_82251 = ({ double t194259 = ((i_82250 - ((n3_82248 - 1.0) / 2.0)) * 0.5); (t194259 + (0.3 * (num(f13508((2.0 + i_82250), s2_82244)) - 0.5))); }); double l_82252 = (0.62 + (0.22 * num(f13508((8.0 + i_82250), s2_82244)))); double x_82253 = ((std::sin(a2_82251) * l_82252) * 0.8); double y_82254 = (std::cos(a2_82251) * l_82252);
(void)({ const Value t194260 = W9_82247; ({ const Value t194261[] = {({ const Value t194262[] = {Value(0.0), Value(0.0), Value((x_82253 * 0.5)), Value((y_82254 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_3055, undefined, t194262, uint32_t(6)); }), ({ const Value t194263[] = {Value((x_82253 * 0.5)), Value((y_82254 * 0.62)), Value(x_82253), Value(y_82254), Value(0.015), Value(0.006)}; call(G.stick2_3055, undefined, t194263, uint32_t(6)); })}; invoke(t194260, NM(2), SITE(122753), t194261, uint32_t(2)); }); });
{ double e_82255 = 0.0;
for (; (e_82255 < 2.0); (e_82255 = (e_82255 + 1.0))) {
(void)({ const Value t194265 = L5_82246; ({ const Value t194266[] = {({ const Value t194267[] = {Value(({ double t194269 = ({ double t194268 = (num(s2_82244) * 5.0); (t194268 + (i_82250 * 3.0)); }); (t194269 + e_82255); })), Value((x_82253 + (0.16 * (num(f13508(({ double t194270 = (20.0 + (i_82250 * 2.0)); (t194270 + e_82255); }), s2_82244)) - 0.5)))), Value(((y_82254 + 0.06) + (0.12 * (num(f13508(({ double t194271 = (40.0 + (i_82250 * 2.0)); (t194271 + e_82255); }), s2_82244)) - 0.3)))), Value((0.2 + (0.07 * num(f13508((60.0 + i_82250), s2_82244))))), Value((0.1 + (0.05 * num(f13508((70.0 + i_82250), s2_82244))))), Value(11.0), Value(0.22)}; call(G.lobe_3056, undefined, t194267, uint32_t(7)); })}; invoke(t194265, NM(2), SITE(122754), t194266, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t194272[] = {({ const Value t194273[] = {L5_82246, W9_82247}; call(G.many2_3054, undefined, t194273, uint32_t(2)); }), G.ball2_3060}; call(G.far4_3058, undefined, t194272, uint32_t(2)); });
}
// sausage 97654
Value w13538(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194448[] = {Value(5.0), Value(function(w13539, "", 1, {}, 2))}; call(G.set6_3053, undefined, t194448, uint32_t(2)); });
}
// shade6 97979
Value w13582(const Call& c) { (void)c;     Value K2_82542 = c[0]; Value P15_82543 = c[1]; Value x_82544 = c[2]; Value w_82545 = c[3]; Value h4_82546 = c[4]; Value cloth4_82547 = c[5]; 
(void)({ const Value t194637 = P15_82543; ({ const Value t194638[] = {listed({listed({listed({Value((num(x_82544) - (num(w_82545) / 2.0))), Value(0.0)}), listed({Value((num(x_82544) - (num(w_82545) / 2.0))), h4_82546})}), listed({listed({add(x_82544, Value((num(w_82545) / 2.0))), Value(0.0)}), listed({add(x_82544, Value((num(w_82545) / 2.0))), add(h4_82546, Value(0.12))})})}), ({ const Value t194639 = K2_82542; ({ const Value t194640[] = {({ const Value t194641 = K2_82542; ({ const Value t194642[] = {({ const Value t194643 = get(K2_82542, NM(207), SITE(122870)); ({ const Value t194644[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t194643, NM(193), SITE(122871), t194644, uint32_t(1)); }); }), get(get(K2_82542, NM(207), SITE(122872)), NM(104), SITE(122873)), Value(0.15)}; invoke(t194641, NM(556), SITE(122874), t194642, uint32_t(3)); }); })}; invoke(t194639, NM(555), SITE(122875), t194640, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_82543, NM(302), SITE(122876))))))}; invoke(t194637, NM(210), SITE(122877), t194638, uint32_t(3)); }); });
(void)({ const Value t194645 = P15_82543; ({ const Value t194646[] = {listed({listed({Value(((num(x_82544) - (num(w_82545) / 2.0)) - 0.3)), Value((num(h4_82546) - 0.16))}), listed({Value(((num(x_82544) - (num(w_82545) / 2.0)) - 0.1)), add(h4_82546, Value(0.14))}), listed({add(add(x_82544, Value((num(w_82545) / 2.0))), Value(0.2)), add(h4_82546, Value(0.3))}), listed({add(add(x_82544, Value((num(w_82545) / 2.0))), Value(0.4)), Value((num(h4_82546) - 0.02))})}), cloth4_82547}; invoke(t194645, NM(562), SITE(122878), t194646, uint32_t(2)); }); });
return undefined;
}
// safaristop 98425
Value w13665(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82922 = c[0]; Value q2_82923 = c[1]; Value T6_82924 = c[2]; 
(void)({ const Value t195675[] = {K2_82922, q2_82923, made(SHAPE(2043), {TX(679), get(q2_82923, NM(103), SITE(123520)), Value(5.4), TX(2170)})}; call(G.van_3111, undefined, t195675, uint32_t(3)); });
Value P15_82925 = ({ const Value t195676[] = {K2_82922, q2_82923, T6_82924}; call(G.straight3_3097, undefined, t195676, uint32_t(3)); });
if (!truthy(get(get(K2_82922, NM(268), SITE(123521)), NM(1455), SITE(123522)))) {
{ double j_82926 = 0.0;
for (; (j_82926 < 3.0); (j_82926 = (j_82926 + 1.0))) {
{
Value a2_82927 = ({ Value t195678 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t195678, j_82926); }); Value up6_82928 = ({ Value t195679 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t195679, j_82926); });
(void)({ const Value t195680 = P15_82925; ({ const Value t195681[] = {listed({listed({Value((num(a2_82927) - 0.2)), Value((num(up6_82928) - 0.98))}), listed({Value((num(a2_82927) - 0.21)), Value((num(up6_82928) - 0.26))}), listed({Value((num(a2_82927) - 0.1)), Value((num(up6_82928) - 0.13))}), listed({add(a2_82927, Value(0.1)), Value((num(up6_82928) - 0.13))}), listed({add(a2_82927, Value(0.2)), Value((num(up6_82928) - 0.28))}), listed({add(a2_82927, Value(0.34)), Value((num(up6_82928) - 0.62))}), listed({add(a2_82927, Value(0.3)), Value((num(up6_82928) - 0.7))}), listed({add(a2_82927, Value(0.16)), Value((num(up6_82928) - 0.5))}), listed({add(a2_82927, Value(0.18)), Value((num(up6_82928) - 0.98))})}), ({ const Value t195682 = T6_82924; ({ const Value t195683[] = {({ Value t195685 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t195685, Jmod(double(i32(num(({ double t195684 = j_82926; add(Value(t195684), get(q2_82923, NM(495), SITE(123523))); }))) & i32(7.0)), 3.0)); })}; invoke(t195682, NM(204), SITE(123524), t195683, uint32_t(1)); }); })}; invoke(t195680, NM(562), SITE(123525), t195681, uint32_t(2)); }); });
(void)({ const Value t195686 = P15_82925; ({ const Value t195687[] = {a2_82927, ({ Value t195688 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t195688, j_82926); }), Value(0.13), ({ const Value t195689 = T6_82924; ({ const Value t195690[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t195689, NM(204), SITE(123526), t195690, uint32_t(1)); }); }), Value(true)}; invoke(t195686, NM(349), SITE(123527), t195687, uint32_t(5)); }); });
(void)({ const Value t195691 = P15_82925; ({ const Value t195692[] = {listed({listed({Value((num(a2_82927) - 0.2)), Value((2.36 - (j_82926 * 0.1)))}), listed({Value((num(a2_82927) - 0.12)), Value((2.48 - (j_82926 * 0.1)))}), listed({add(a2_82927, Value(0.12)), Value((2.48 - (j_82926 * 0.1)))}), listed({add(a2_82927, Value(0.2)), Value((2.36 - (j_82926 * 0.1)))})}), ({ const Value t195693 = T6_82924; ({ const Value t195694[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t195693, NM(204), SITE(123528), t195694, uint32_t(1)); }); })}; invoke(t195691, NM(562), SITE(123529), t195692, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t195695 = K2_82922; ({ const Value t195696[] = {add(get(q2_82923, NM(103), SITE(123530)), Value(3.6)), Value((num(get(q2_82923, NM(493), SITE(123531))) - 0.2)), ({ Obj* t195697 = object(6); copyInto(t195697, ({ const Value t195698 = K2_82922; ({ const Value t195699[] = {get(q2_82923, NM(495), SITE(123532))}; invoke(t195698, NM(631), SITE(123533), t195699, uint32_t(1)); }); })); t195697->put(NM(460), TX(13070)); t195697->put(NM(258), TX(749)); t195697->put(NM(297), Value(2.0)); t195697->put(NM(469), TX(749)); t195697->put(NM(361), ((Jmod(num(get(K2_82922, NM(502), SITE(123534))), 7.0) < 3.0) ? TX(1413) : TX(500))); Value{t195697}; })}; invoke(t195695, NM(505), SITE(123535), t195696, uint32_t(3)); }); });
return undefined;
}
// function 98749
Value w13706(const Call& c) { (void)c;   const Value K2_83137 = c.fn->held_()[0]; const Value i_83138 = c.fn->held_()[1];   
{ double j_83148 = 0.0;
for (; (j_83148 < 7.0); (j_83148 = (j_83148 + 1.0))) {
{
double u_83149 = ({ double t196226 = (num(get(K2_83137, NM(502), SITE(123885))) * 0.22); (t196226 + (j_83148 * 1.9)); });
(void)({ const Value t196227 = K2_83137; ({ const Value t196228[] = {add(add(get(i_83138, NM(103), SITE(123886)), Value(6.0)), Value((13.0 * std::sin(u_83149)))), Value(({ double t196229 = (num(get(i_83138, NM(493), SITE(123887))) - 6.0); (t196229 + (j_83148 * 0.4)); })), ({ Obj* t196230 = object(6); copyInto(t196230, ({ const Value t196231 = K2_83137; ({ const Value t196232[] = {Value(Jmod(num(({ Value t196233 = get(i_83138, NM(492), SITE(123888)); add(t196233, Value(j_83148)); })), 89.0))}; invoke(t196231, NM(631), SITE(123889), t196232, uint32_t(1)); }); })); t196230->put(NM(152), Value(0.7)); t196230->put(NM(460), TX(13046)); t196230->put(NM(258), TX(13047)); t196230->put(NM(370), Value(((std::cos(u_83149) > 0.0) ? 1.0 : (-1.0)))); t196230->put(NM(496), Value(({ double t196234 = (num(get(K2_83137, NM(502), SITE(123890))) * 7.0); (t196234 + j_83148); }))); Value{t196230}; })}; invoke(t196227, NM(505), SITE(123891), t196228, uint32_t(3)); }); });
}
} }
return undefined;
}
// fern 100890
Value w13938(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199214[] = {Value(5.0), ({ const Value t199215[] = {G.fern_3197}; call(G.mid3_3204, undefined, t199215, uint32_t(1)); })}; call(G.set7_3181, undefined, t199214, uint32_t(2)); });
}
// factory 102279
Value w14014(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84815 = c[0]; Value i_84816 = c[1]; Value T6_84817 = c[2]; 
const Value t200940 = T6_84817; needObject(t200940); Value r4_84818 = get(t200940, NM(61), SITE(126806)); Value P15_84819 = ({ const Value t200941[] = {K2_84815, get(T6_84817, NM(477), SITE(126807)), add(get(T6_84817, NM(8), SITE(126808)), Value(1.0)), get(T6_84817, NM(302), SITE(126809)), get(T6_84817, NM(49), SITE(126810))}; call(G.pen5_3174, undefined, t200941, uint32_t(5)); }); Value q2_84820 = ({ const Value t200942 = T6_84817; ({ const Value t200943[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t200942, NM(559), SITE(126811), t200943, uint32_t(1)); }); }); const Value t200944 = K2_84815; needObject(t200944); Value c2_84821 = get(t200944, NM(186), SITE(126812)); Value L5_84822 = get(t200944, NM(207), SITE(126813));
(void)({ const double t200945 = 0.9; set(c2_84821, NM(290), Value(t200945), SITE(126814)); t200945; });
(void)({ const Value t200946 = P15_84819; ({ const Value t200947[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_84820}; invoke(t200946, NM(476), SITE(126815), t200947, uint32_t(5)); }); });
Value l_84823 = Value(array());
{ double e_84824 = 0.0;
for (; (e_84824 < 12.0); (e_84824 = (e_84824 + 1.0))) {
(void)({ const Value t200949 = l_84823; ({ const Value t200950[] = {listed({Value(((-48.0) + (e_84824 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_84824 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_84824 * 8.0))), Value(8.0)})}; invoke(t200949, NM(2), SITE(126816), t200950, uint32_t(3)); }); });
} }
(void)({ const Value t200951 = P15_84819; ({ const Value t200952[] = {({ Arr* t200953 = array(2); spread(t200953, l_84823); t200953->push(listed({Value(48.0), Value(8.0)})); Value{t200953}; }), ({ const Value t200954 = T6_84817; ({ const Value t200955[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t200954, NM(559), SITE(126817), t200955, uint32_t(1)); }); })}; invoke(t200951, NM(562), SITE(126818), t200952, uint32_t(2)); }); });
{ double e_84825 = 0.0;
for (; (e_84825 < 14.0); (e_84825 = (e_84825 + 1.0))) {
(void)({ const Value t200957 = P15_84819; ({ const Value t200958[] = {Value(((-45.0) + (e_84825 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t200959[] = {K2_84815, ({ const Value t200960[] = {Value(e_84825)}; call(r4_84818, undefined, t200960, uint32_t(1)); })}; call(G.pane7_3173, undefined, t200959, uint32_t(2)); }), Value(false)}; invoke(t200957, NM(476), SITE(126819), t200958, uint32_t(6)); }); });
} }
(void)({ const Value t200961 = P15_84819; ({ const Value t200962[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t200963 = T6_84817; ({ const Value t200964[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t200963, NM(559), SITE(126820), t200964, uint32_t(1)); }); })}; invoke(t200961, NM(476), SITE(126821), t200962, uint32_t(5)); }); });
(void)({ const Value t200965 = P15_84819; ({ const Value t200966[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t200967 = T6_84817; ({ const Value t200968[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t200967, NM(559), SITE(126822), t200968, uint32_t(1)); }); })}; invoke(t200965, NM(476), SITE(126823), t200966, uint32_t(5)); }); });
if (equal(({ const Value t200969[] = {get(K2_84815, NM(500), SITE(126824)), get(i_84816, NM(103), SITE(126825))}; call(G.peopleAt_991, undefined, t200969, uint32_t(2)); }), TX(1273))) {
(void)({ const Value t200970 = P15_84819; ({ const Value t200971[] = {TX(13126), Value(7.0), Value(9.3), Value(2.6), ({ const Value t200972 = K2_84815; ({ const Value t200973[] = {G.WHITE14_3164, Value((0.5 + (0.5 * num(get(L5_84822, NM(65), SITE(126826))))))}; invoke(t200972, NM(555), SITE(126827), t200973, uint32_t(2)); }); })}; invoke(t200970, NM(39), SITE(126828), t200971, uint32_t(5)); }); });
}
if (less(get(L5_84822, NM(65), SITE(126829)), Value(0.01), 1)) {
(void)({ const Value t200974[] = {K2_84815, P15_84819, ({ const Value t200975 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t200976[] = {Value(function(w14015, "", 1, {}, 2))}; invoke(t200975, NM(16), SITE(126830), t200976, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_3234, undefined, t200974, uint32_t(6)); });
}
return undefined;
}
// buffaloking 102565
Value w14037(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85032 = c[0]; Value q2_85033 = c[1]; Value T6_85034 = c[2]; 
(void)({ const Value t201569 = K2_85032; ({ const Value t201570[] = {TX(1559), get(q2_85033, NM(103), SITE(127228)), get(q2_85033, NM(493), SITE(127229)), made(SHAPE(2081), {Value(1.0), Value(0.1), TX(13146), get(K2_85032, NM(502), SITE(127230)), TX(13147)})}; invoke(t201569, NM(1152), SITE(127231), t201570, uint32_t(4)); }); });
Value P15_85035 = ({ const Value t201571[] = {K2_85032, get(T6_85034, NM(7), SITE(127232)), get(T6_85034, NM(8), SITE(127233)), get(T6_85034, NM(302), SITE(127234)), get(T6_85034, NM(190), SITE(127235))}; call(G.pen5_3174, undefined, t201571, uint32_t(5)); });
(void)({ const Value t201572 = P15_85035; ({ const Value t201573[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t201574 = T6_85034; ({ const Value t201575[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t201574, NM(204), SITE(127236), t201575, uint32_t(1)); }); })}; invoke(t201572, NM(747), SITE(127237), t201573, uint32_t(2)); }); });
(void)({ const Value t201576 = P15_85035; ({ const Value t201577[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t201578 = T6_85034; ({ const Value t201579[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t201578, NM(204), SITE(127238), t201579, uint32_t(1)); }); })}; invoke(t201576, NM(747), SITE(127239), t201577, uint32_t(3)); }); });
{ double e_85036 = 0.0;
for (; (e_85036 < 5.0); (e_85036 = (e_85036 + 1.0))) {
(void)({ const Value t201581 = K2_85032; ({ const Value t201582[] = {({ Value t201584 = get(q2_85033, NM(103), SITE(127240)); add(t201584, ({ Value t201583 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t201583, e_85036); })); }), Value((num(get(q2_85033, NM(493), SITE(127241))) - 0.5)), ({ Obj* t201585 = object(5); copyInto(t201585, ({ const Value t201586 = K2_85032; ({ const Value t201587[] = {({ Value t201588 = get(q2_85033, NM(495), SITE(127242)); add(t201588, Value(e_85036)); })}; invoke(t201586, NM(631), SITE(127243), t201587, uint32_t(1)); }); })); t201585->put(NM(370), Value(((e_85036 < 2.0) ? 1.0 : (-1.0)))); t201585->put(NM(361), ((e_85036 == 3.0) ? TX(500) : TX(1413))); t201585->put(NM(84), ((e_85036 == 3.0) ? TX(1075) : ({ 0.0; undefined; }))); t201585->put(NM(152), Value(((e_85036 == 4.0) ? 0.66 : 1.0))); Value{t201585}; })}; invoke(t201581, NM(505), SITE(127244), t201582, uint32_t(3)); }); });
} }
return undefined;
}
// tiger 102744
Value w14052(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85171 = c[0]; Value q2_85172 = c[1]; Value T6_85173 = c[2]; 
const Value t201951 = K2_85171; needObject(t201951); Value c2_85174 = get(t201951, NM(186), SITE(127524)); Value css12_85175 = get(t201951, NM(555), SITE(127525)); Value L5_85176 = get(t201951, NM(207), SITE(127526)); double a2_85177 = ({ double t201954 = ((std::fabs(({ Value t201952 = get(K2_85171, NM(103), SITE(127527)); (num(t201952) - num(get(q2_85172, NM(103), SITE(127528)))); })) < 46.0) ? 0.95 : 0.4); (t201954 * num(({ const Value t201953[] = {get(L5_85176, NM(65), SITE(127529)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t201953, uint32_t(3)); }))); }); double y_85178 = ({ Value t201955 = get(T6_85173, NM(8), SITE(127530)); (num(t201955) - (0.75 * num(get(T6_85173, NM(302), SITE(127531))))); });
if ((less(get(L5_85176, NM(65), SITE(127532)), Value(0.3), 0) || (Jmod(num(get(K2_85171, NM(502), SITE(127533))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t201956[] = {K2_85171, get(T6_85173, NM(7), SITE(127534)), Value(y_85178), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_85177))}; call(G.glow3_3175, undefined, t201956, uint32_t(6)); });
(void)({ const Value t201958 = ({ const Value t201957[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_85177)}; call(css12_85175, undefined, t201957, uint32_t(2)); }); set(c2_85174, NM(27), t201958, SITE(127535)); t201958; });
for (Walk t201959(listed({Value((-1.0)), Value(1.0)})); t201959.next();) { Value d_85179 = t201959.now();
{
(void)({ const Value t201960 = c2_85174; invoke(t201960, NM(119), SITE(127536), nullptr, uint32_t(0)); });
(void)({ const Value t201961 = c2_85174; ({ const Value t201962[] = {({ Value t201964 = get(T6_85173, NM(7), SITE(127537)); add(t201964, Value(({ double t201963 = (num(d_85179) * 0.14); (t201963 * num(get(T6_85173, NM(302), SITE(127538)))); }))); }), Value(y_85178), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU41_3163)}; invoke(t201961, NM(324), SITE(127539), t201962, uint32_t(7)); }); });
(void)({ const Value t201965 = c2_85174; invoke(t201965, NM(204), SITE(127540), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t201967 = ({ const Value t201966[] = {K2_85171, get(T6_85173, NM(7), SITE(127541)), get(T6_85173, NM(8), SITE(127542)), get(T6_85173, NM(302), SITE(127543)), get(T6_85173, NM(190), SITE(127544))}; call(G.pen5_3174, undefined, t201966, uint32_t(5)); }); ({ const Value t201968[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t201969[] = {get(K2_85171, NM(49), SITE(127545)), Value(0.3)}; call(css12_85175, undefined, t201969, uint32_t(2)); })}; invoke(t201967, NM(747), SITE(127546), t201968, uint32_t(3)); }); });
return undefined;
}
// fronts8 103923
Value w14099(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85447 = c[0]; 
Value t_85448 = ({ const Value t202606 = get(K2_85447, NM(450), SITE(127956)); ({ const Value t202607[] = {Value(function(w14100, "", 1, {K2_85447}, 2))}; invoke(t202606, NM(208), SITE(127957), t202607, uint32_t(1)); }); }); Value look7_85449 = ({ const Value t202610 = t_85448; !truthy(t202610) ? t202610 : get(({ const Value t202608[] = {K2_85447, Value((num(({ Value t202609 = get(t_85448, NM(103), SITE(127958)); add(t202609, get(t_85448, NM(101), SITE(127959))); })) / 2.0))}; call(G.region_3257, undefined, t202608, uint32_t(2)); }), NM(256), SITE(127960)); });
if (equal(look7_85449, TX(53))) {
(void)f3185(K2_85447);
} else {
if (equal(look7_85449, TX(601))) {
(void)f3203(K2_85447);
} else {
(void)({ const Value t202611 = G.view5_3244; ({ const Value t202612[] = {K2_85447}; invoke(t202611, NM(1483), SITE(127961), t202612, uint32_t(1)); }); });
}
}
return undefined;
}
// function 104096
Value w14112(const Call& c) { (void)c;   const Value a2_85567 = c.fn->held_()[0];  Value __85568 = c[0]; Value e_85569 = c[1]; 
return listed({listed({add(Value((num(a2_85567) - 4.0)), e_85569), Value(0.15)}), listed({add(Value((num(a2_85567) - 4.0)), e_85569), Value(1.0)})});
}
// teeth 105884
Value f14254(double a2_86628, double b_86629, double y_86630, Value P15_86623, Value col_86625) { 
{ double x_86631 = a2_86628;
for (; (x_86631 < (b_86629 - 0.4)); (void)(x_86631 = (x_86631 + 1.25))) {
(void)({ const Value t206062 = P15_86623; ({ const Value t206063[] = {listed({listed({Value(x_86631), Value(y_86630)}), listed({Value(x_86631), Value((y_86630 + 0.7))}), listed({Value((x_86631 + 0.35)), Value((y_86630 + 1.1))}), listed({Value((x_86631 + 0.7)), Value((y_86630 + 0.7))}), listed({Value((x_86631 + 0.7)), Value(y_86630)})}), col_86625}; invoke(t206062, NM(562), SITE(129982), t206063, uint32_t(2)); }); });
} }
return undefined;
}
// seafort 106085
Value w14271(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86769 = c[0]; Value i_86770 = c[1]; Value T6_86771 = c[2]; 
Value P15_86772 = ({ const Value t206554[] = {K2_86769, i_86770, T6_86771}; call(G.PT2_3291, undefined, t206554, uint32_t(3)); }); Value st6_86773 = ({ const Value t206555 = T6_86771; ({ const Value t206556[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t206555, NM(559), SITE(130277), t206556, uint32_t(1)); }); }); Value dk_86774 = ({ const Value t206557 = T6_86771; ({ const Value t206558[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t206557, NM(559), SITE(130278), t206558, uint32_t(1)); }); });
(void)({ const Value t206559 = P15_86772; ({ const Value t206560[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st6_86773}; invoke(t206559, NM(476), SITE(130279), t206560, uint32_t(5)); }); });

(void)f14272((-26.0), Value(26.0), Value(9.0), st6_86773, P15_86772);
for (Walk t206561(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t206561.next();) { const Value t206562 = listOf(t206561.now()); Value a2_86781 = element(t206562, 0.0); Value w_86782 = element(t206562, 1.0); Value h4_86783 = element(t206562, 2.0);
{
(void)({ const Value t206563 = P15_86772; ({ const Value t206564[] = {listed({listed({Value(((num(a2_86781) - num(w_86782)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_86781) - num(w_86782))), h4_86783}), listed({add(a2_86781, w_86782), h4_86783}), listed({add(add(a2_86781, w_86782), Value(0.5)), Value((-1.4))})}), dk_86774}; invoke(t206563, NM(562), SITE(130280), t206564, uint32_t(2)); }); });
(void)({ double t206565 = (num(a2_86781) - num(w_86782)); f14272(t206565, add(a2_86781, w_86782), h4_86783, dk_86774, P15_86772); });
(void)({ const Value t206566 = P15_86772; ({ const Value t206567[] = {Value((num(a2_86781) - 0.3)), Value((num(h4_86783) * 0.6)), Value(0.6), Value(1.4), ({ const Value t206568[] = {K2_86769, Value(0.5)}; call(G.shade8_3292, undefined, t206568, uint32_t(2)); })}; invoke(t206566, NM(476), SITE(130281), t206567, uint32_t(5)); }); });
}
}
(void)({ const Value t206569 = P15_86772; ({ const Value t206570[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t206571 = T6_86771; ({ const Value t206572[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t206571, NM(559), SITE(130282), t206572, uint32_t(1)); }); })}; invoke(t206569, NM(747), SITE(130283), t206570, uint32_t(2)); }); });
(void)({ const Value t206573 = P15_86772; ({ const Value t206574[] = {({ const Value t206575[] = {get(i_86770, NM(492), SITE(130284)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_3187, undefined, t206575, uint32_t(7)); }), ({ const Value t206576 = T6_86771; ({ const Value t206577[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t206576, NM(559), SITE(130285), t206577, uint32_t(1)); }); }), Value(false)}; invoke(t206573, NM(562), SITE(130286), t206574, uint32_t(3)); }); });
if (less(get(get(K2_86769, NM(207), SITE(130287)), NM(65), SITE(130288)), Value(0.01), 1)) {
(void)({ const Value t206578[] = {K2_86769, P15_86772, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_3289, Value(1.0), Value(3.4)}; call(G.lampRow_3234, undefined, t206578, uint32_t(6)); });
}
for (Walk t206579(listed({Value((-17.0)), Value(12.0)})); t206579.next();) { Value a2_86784 = t206579.now();
(void)({ Value t206582 = add(get(i_86770, NM(103), SITE(130289)), a2_86784); double t206583 = (num(get(i_86770, NM(493), SITE(130290))) - 0.3); double t206584 = double(i32(num(a2_86784)) & i32(7.0)); Value t206585 = get(T6_86771, NM(559), SITE(130291)); Value t206586 = ({ 0.0; undefined; }); f2980(K2_86769, TX(2239), t206582, Value(t206583), Value(9.0), Value(t206584), t206585, t206586, ({ const Value t206580 = P15_86772; ({ const Value t206581[] = {Value(0.0)}; invoke(t206580, NM(560), SITE(130292), t206581, uint32_t(1)); }); })); });
}
return undefined;
}
// flowers 107986
Value w14413(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87321 = c[0]; 
const Value t207872 = S44_87321; needObject(t207872); Value P15_87322 = get(t207872, NM(876), SITE(131056)); Value mat5_87323 = get(t207872, NM(559), SITE(131057)); Value r4_87324 = get(t207872, NM(61), SITE(131058));
(void)({ const Value t207873 = S44_87321; ({ const Value t207874[] = {Value(function(w14414, "", 0, {S44_87321, P15_87322, mat5_87323, r4_87324}, 2))}; invoke(t207873, NM(233), SITE(131059), t207874, uint32_t(1)); }); });
(void)({ const Value t207875[] = {S44_87321, Value(0.4)}; call(G.seller2_3358, undefined, t207875, uint32_t(2)); });
(void)({ const Value t207876[] = {S44_87321, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_3359, undefined, t207876, uint32_t(2)); });
if (less(({ const Value t207877[] = {Value(2.0)}; call(r4_87324, undefined, t207877, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t207878[] = {S44_87321, Value((-0.6)), ({ const Value t207879 = S44_87321; ({ const Value t207880[] = {G.CLOTHS_3138, Value(3.0)}; invoke(t207879, NM(1128), SITE(131060), t207880, uint32_t(2)); }); }), made(SHAPE(303), {Value(2.5)})}; call(G.sunshade_7677, undefined, t207878, uint32_t(4)); });
}
return undefined;
}
// park 109193
Value w14518(const Call& c) { (void)c;     Value K2_87651 = c[0]; Value o_87652 = c[1]; Value z_87653 = c[2]; Value H7_87654 = c[3]; 
return ({ const Value t208527 = K2_87651; ({ const Value t208528[] = {({ Obj* t208529 = object(2); copyInto(t208529, o_87652); t208529->put(NM(1510), Value(equal(Value(kindOf(get(o_87652, NM(152), SITE(131435)))), TX(1960)))); Value{t208529}; }), z_87653, H7_87654}; invoke(t208527, NM(1596), SITE(131436), t208528, uint32_t(3)); }); });
}
// sawgrass 109329
Value w14542(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208706[] = {G.sawgrass_3436}; call(G.soft4_3438, undefined, t208706, uint32_t(1)); });
}
// panther 111028
Value w14672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88751 = c[0]; Value q2_88752 = c[1]; Value T6_88753 = c[2]; 
const Value t211822 = listOf(({ const Value t211818[] = {({ Value t211821 = get(K2_88751, NM(502), SITE(133414)); add(t211821, Value((60.0 * num(({ const Value t211819 = T6_88753; ({ const Value t211820[] = {Value(1.0)}; invoke(t211819, NM(61), SITE(133415), t211820, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_3453, undefined, t211818, uint32_t(3)); })); Value at19_88754 = element(t211822, 0.0); Value dir_88755 = element(t211822, 1.0);
(void)({ const Value t211823 = K2_88751; ({ const Value t211824[] = {TX(13431), add(get(q2_88752, NM(103), SITE(133416)), at19_88754), get(q2_88752, NM(493), SITE(133417)), made(SHAPE(2127), {dir_88755, Value((num(get(K2_88751, NM(502), SITE(133418))) * 5.0)), TX(13432), Value(0.2)})}; invoke(t211823, NM(1152), SITE(133419), t211824, uint32_t(4)); }); });
return undefined;
}
// quay2 111566
Value w14711(const Call& c) { (void)c;     Value K2_88940 = c[0]; Value P15_88941 = c[1]; Value i_88942 = c[2]; Value a2_88943 = c[3]; Value b_88944 = c[4]; Value mat5_88945 = c[5]; 
double d_88946 = ({ Value t212414 = ({ const Value t212408 = get(K2_88940, NM(500), SITE(133838)); ({ const Value t212409[] = {get(i_88942, NM(103), SITE(133839))}; invoke(t212408, NM(42), SITE(133840), t212409, uint32_t(1)); }); }); (num(t212414) - num(({ const Value t212410 = global(NM(14), SITE(133841)); ({ Arr* t212411 = array(1); spread(t212411, ({ const Value t212412 = listed({a2_88943, Value(0.0), b_88944}); ({ const Value t212413[] = {Value(function(w14712, "", 1, {K2_88940, i_88942}, 2))}; invoke(t212412, NM(16), SITE(133842), t212413, uint32_t(1)); }); })); const Value t212411r = invoke(t212410, NM(134), SITE(133843), t212411->a, uint32_t(t212411->n)); keep(t212411); t212411r; }); }))); });
if ((d_88946 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t212415 = P15_88941; ({ const Value t212416[] = {a2_88943, Value(((-d_88946) - 1.4)), Value((num(b_88944) - num(a2_88943))), Value((d_88946 + 1.4)), ({ const Value t212417[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_88945, undefined, t212417, uint32_t(1)); })}; invoke(t212415, NM(476), SITE(133844), t212416, uint32_t(5)); }); });
(void)({ const Value t212418 = P15_88941; ({ const Value t212419[] = {a2_88943, Value((-0.5)), Value((num(b_88944) - num(a2_88943))), Value(0.5), ({ const Value t212420[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_88945, undefined, t212420, uint32_t(1)); })}; invoke(t212418, NM(476), SITE(133845), t212419, uint32_t(5)); }); });
return Value(d_88946);
}
// function 114427
Value w14952(const Call& c) { (void)c;     Value e_90344 = c[0]; 
return Value(less(get(get(e_90344, NM(501), SITE(136001)), NM(489), SITE(136002)), Value(0.3), 0));
}
// path 115425
Value w15034(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90565 = c[0]; 
const Value t216758 = self; needObject(t216758); Value c2_90566 = get(t216758, NM(186), SITE(136271));
(void)({ const Value t216759 = c2_90566; invoke(t216759, NM(119), SITE(136272), nullptr, uint32_t(0)); });
for (Walk t216760(l_90565); t216760.next();) { Value p_90567 = t216760.now();
if (less(lengthOf(p_90567, SITE(136273)), Value(2.0), 1)) { (void)({ const Value t216761 = c2_90566; ({ const Value t216762[] = {element(p_90567, 0.0), element(p_90567, 1.0), element(p_90567, 2.0), element(p_90567, 3.0)}; invoke(t216761, NM(327), SITE(136274), t216762, uint32_t(4)); }); });
 } else { (void)({ const Value t216763 = c2_90566; ({ const Value t216764[] = {element(p_90567, 0.0), element(p_90567, 1.0)}; invoke(t216763, NM(276), SITE(136275), t216764, uint32_t(2)); }); });
 }
}
return undefined;
}
// paint 117460
Value w15220(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_91416 = c.fn->held_()[0]; const Value z_91418 = c.fn->held_()[1]; const double v_91422 = num(c.fn->held_()[2]); const Value name_91415 = c.fn->held_()[3];  Value B14_91423 = c[0]; 
const Value t218584 = B14_91423; needObject(t218584); Value c2_91424 = get(t218584, NM(186), SITE(137263)); double S44_91425 = 20.0; Value P15_91426 = Value(function(w15221, "P15", 1, {B14_91423}, 2));
(void)({ const Value t218585 = c2_91424; invoke(t218585, NM(35), SITE(137264), nullptr, uint32_t(0)); });
(void)({ const Value t218586 = c2_91424; ({ const Value t218587[] = {Value((1.0 / S44_91425)), Value(((-1.0) / S44_91425))}; invoke(t218586, NM(188), SITE(137265), t218587, uint32_t(2)); }); });
(void)({ const Value t218588[] = {made(SHAPE(2175), {c2_91424, Value((S44_91425 * num(z_91418))), Value(0.0), Value(0.0), Value((3.0 + (v_91422 * 2.3))), Value(function(w15222, "PX", 1, {Value(S44_91425)}, 2)), Value(function(w15223, "PY", 1, {Value(S44_91425)}, 2)), made(SHAPE(33), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w15224, "span", 0, {}, 2)), Value(function(w15225, "css", 1, {}, 2)), G.mixc5_3676, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(2176), {Value(function(w15226, "height", 0, {}, 2))}), made(SHAPE(2177), {P15_91426, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B14_91423, NM(126), SITE(137266)), Value((1.0 - num(get(B14_91423, NM(126), SITE(137267))))), Value(0.0)})}), made(SHAPE(2178), {Value(function(w15227, "ground", 0, {}, 2)), Value(function(w15228, "a", 0, {}, 2)), Value(function(w15229, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(1039), {P15_91426}), Value(0.0), Value((equal(name_91415, TX(2330)) ? (v_91422 * 0.9) : v_91422))}; call(f3_91416, undefined, t218588, uint32_t(5)); });
(void)({ const Value t218589 = c2_91424; invoke(t218589, NM(40), SITE(137268), nullptr, uint32_t(0)); });
return undefined;
}
// vents 118906
Value w15270(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91540 = c[0]; 
(void)({ const Value t218770[] = {B14_91540, G.HULL2_3764, G.DADO_3765}; call(G.base5_3763, undefined, t218770, uint32_t(3)); });
for (Walk t218771(listed({Value((-4.4)), Value(0.6)})); t218771.next();) { Value x_91541 = t218771.now();
{
(void)({ const Value t218772 = B14_91540; ({ const Value t218773[] = {x_91541, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t218772, NM(476), SITE(137396), t218773, uint32_t(6)); }); });
{ double y_91542 = 1.85;
for (; (y_91542 < 4.1); (void)(y_91542 = (y_91542 + 0.26))) {
(void)({ const Value t218775 = B14_91540; ({ const Value t218776[] = {add(x_91541, Value(0.14)), Value(y_91542), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t218775, NM(476), SITE(137397), t218776, uint32_t(6)); }); });
} }
(void)({ const Value t218777[] = {B14_91540, x_91541, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_3767, undefined, t218777, uint32_t(5)); });
}
}
(void)({ const Value t218778[] = {B14_91540, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe2_3766, undefined, t218778, uint32_t(4)); });
(void)({ const Value t218779[] = {B14_91540, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe2_3766, undefined, t218779, uint32_t(4)); });
(void)({ const Value t218780[] = {B14_91540, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218780, uint32_t(2)); });
return undefined;
}
// mixc 119512
Value w15297(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91675 = c[0]; Value b_91676 = c[1]; Value t_91677 = c[2]; 
return listed({({ const Value t219114[] = {element(a2_91675, 0.0), element(b_91676, 0.0), t_91677}; call(G.mix3_265, undefined, t219114, uint32_t(3)); }), ({ const Value t219115[] = {element(a2_91675, 1.0), element(b_91676, 1.0), t_91677}; call(G.mix3_265, undefined, t219115, uint32_t(3)); }), ({ const Value t219116[] = {element(a2_91675, 2.0), element(b_91676, 2.0), t_91677}; call(G.mix3_265, undefined, t219116, uint32_t(3)); })});
}
// cicada 121768
Value w15484(const Call& c) { (void)c;     Value d_92676 = c[0]; 
return Value((less(d_92676, Value(194.0), 1) && less(d_92676, Value(250.0), 0)));
}
// function 121881
Value w15501(const Call& c) { (void)c;   const Value c2_92764 = c.fn->held_()[0];   
return ({ const Value t221958 = c2_92764; invoke(t221958, NM(204), SITE(139221), nullptr, uint32_t(0)); });
}
// go4 122033
Value f15523(double x_92942, double y_92943, double a2_92944, Value len3_92945, double w_92946, double n3_92947, Value m3_92939, Value rise_92937, Value wide4_92935, Value s2_92938) { Globals& G = *now_; 
double x12_92948 = (x_92942 + (std::sin(a2_92944) * num(len3_92945))); double y12_92949 = Jmin(1.0, (y_92943 + (std::cos(a2_92944) * num(len3_92945))));
(void)({ const Value t222238 = m3_92939; ({ const Value t222239[] = {({ const Value t222240[] = {Value(x_92942), Value(y_92943), Value(x12_92948), Value(y12_92949), Value(w_92946), Value((w_92946 * 0.6))}; call(G.stick3_3184, undefined, t222240, uint32_t(6)); })}; invoke(t222238, NM(2), SITE(139339), t222239, uint32_t(1)); }); });
if (truthy(n3_92947)) {
{ double i_92950 = 0.0;
for (; (i_92950 < ((n3_92947 > 2.0) ? 3.0 : 2.0)); (i_92950 = (i_92950 + 1.0))) {
(void)({ double t222246 = ({ double t222244 = (a2_92944 * num(rise_92937)); (t222244 + ({ double t222243 = ((i_92950 - ((n3_92947 > 2.0) ? 1.0 : 0.5)) * num(wide4_92935)); (t222243 * (0.8 + (0.5 * num(({ const Value t222242[] = {s2_92938, Value(((n3_92947 * 7.0) + i_92950)), lengthOf(m3_92939, SITE(139340))}; call(G.hash_268, undefined, t222242, uint32_t(3)); }))))); })); }); f15523(x12_92948, y12_92949, t222246, Value((num(len3_92945) * (0.64 + (0.14 * num(({ const Value t222245[] = {s2_92938, Value(i_92950), lengthOf(m3_92939, SITE(139341))}; call(G.hash_268, undefined, t222245, uint32_t(3)); })))))), (w_92946 * 0.56), (n3_92947 - 1.0), m3_92939, rise_92937, wide4_92935, s2_92938); });
} }
}
return undefined;
}
// add11 122155
Value f15542(Value e_93052, Value c2_93044, Value at19_93047) { 
(void)({ const Value t222436 = e_93052; ({ const Value t222437[] = {Value(function(w15543, "", 2, {c2_93044, at19_93047}, 2))}; invoke(t222436, NM(21), SITE(139398), t222437, uint32_t(1)); }); });
(void)({ const Value t222438 = c2_93044; invoke(t222438, NM(277), SITE(139399), nullptr, uint32_t(0)); });
return undefined;
}
// lookAt2 122648
Value w15557(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93125 = c[0]; Value X_93126 = c[1]; 
return ({ const Value t222582[] = {get(K2_93125, NM(500), SITE(139475)), X_93126}; call(G.lookOf_1028, undefined, t222582, uint32_t(2)); });
}
// townhouse2 123360
Value w15597(const Call& c) { Globals& G = *now_; (void)c;     Value l_93318 = restArgs(c, 0); 
return ({ Arr* t222815 = array(3); t222815->push(TX(13676)); t222815->push(G.townhouse__7909); spread(t222815, l_93318); const Value t222815r = call(G.whole_3962, undefined, t222815->a, uint32_t(t222815->n)); keep(t222815); t222815r; });
}
// function 127291
Value w15875(const Call& c) { (void)c;   const Value P15_95156 = c.fn->held_()[0]; const Value K2_95151 = c.fn->held_()[1]; const Value T6_95154 = c.fn->held_()[2];  const Value t227935 = listOf(c[0]); Value t_95162 = element(t227935, 0.0); Value p_95163 = element(t227935, 1.0); Value q2_95164 = element(t227935, 2.0); Value lit8_95165 = element(t227935, 3.0); Value e_95166 = c[1]; 
double y_95167 = (4.9 - (num(e_95166) * 1.14));
(void)({ const Value t227936 = P15_95156; ({ const Value t227937[] = {Value((-1.7)), Value(y_95167), Value(3.4), Value(1.06), f15873(listed({Value(24.0), Value(26.0), Value(30.0)}), K2_95151, T6_95154)}; invoke(t227936, NM(476), SITE(142353), t227937, uint32_t(5)); }); });
(void)({ const Value t227938 = P15_95156; ({ const Value t227939[] = {t_95162, Value((-1.55)), Value((y_95167 + 0.34)), Value(0.32), ({ const Value t227940 = K2_95151; ({ const Value t227941[] = {q2_95164, Value(1.0)}; invoke(t227940, NM(555), SITE(142354), t227941, uint32_t(2)); }); }), TX(13)}; invoke(t227938, NM(39), SITE(142355), t227939, uint32_t(6)); }); });
(void)({ const Value t227942 = P15_95156; ({ const Value t227943[] = {f15874(p_95163), Value(1.55), Value((y_95167 + 0.18)), Value(0.78), ({ const Value t227944 = K2_95151; ({ const Value t227945[] = {lit8_95165, Value(0.98)}; invoke(t227944, NM(555), SITE(142356), t227945, uint32_t(2)); }); }), TX(9)}; invoke(t227942, NM(39), SITE(142357), t227943, uint32_t(6)); }); });
return undefined;
}
// canopy2 127308
Value w15877(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95172 = c[0]; Value n3_95173 = c[1]; Value z_95174 = c[2]; Value i0_95175 = c[3]; Value N8_95176 = c[4]; Value x02_95177 = c[5]; Value dx_95178 = c[6]; Value SP_95179 = c[7]; Value Y_95180 = c[8]; 
if (truthy(({ const bool t227958 = (less(z_95174, Value(480.0), 2) && less(z_95174, Value(95.0), 3)); !t227958 ? Value(t227958) : ({ const Value t227957 = get(({ Value t227955 = get(K2_95172, NM(646), SITE(142366)); element(t227955, get(K2_95172, NM(647), SITE(142367))); }), NM(1109), SITE(142368)); truthy(t227957) ? t227957 : get(({ Value t227956 = get(K2_95172, NM(646), SITE(142369)); element(t227956, get(K2_95172, NM(649), SITE(142370))); }), NM(1109), SITE(142371)); }); }))) {
(void)({ const Value t227959[] = {Value(function(w15878, "", 0, {K2_95172, n3_95173, z_95174, i0_95175, N8_95176, x02_95177, dx_95178, SP_95179, Y_95180}, 2))}; call(G.plain2_1087, undefined, t227959, uint32_t(1)); });
}
return undefined;
}
// function 128230
Value w15932(const Call& c) { (void)c;     Value r4_95334 = c[0]; 
return listed({r4_95334, ({ const Value t228092 = get(r4_95334, NM(1406), SITE(142396)); !t228092.none() ? t228092 : Value(1.0); })});
}
// square 128543
Value w15964(const Call& c) { Globals& G = *now_; (void)c;     Value p_95507 = c[0]; Value o_95508 = c[1]; 
if ((!truthy(get(p_95507, NM(1855), SITE(142700))) || (std::fabs(num(o_95508)) <= G.PLAIN4_4138))) {
return p_95507;
}
Value a2_95509 = ({ const Value t228555 = get(p_95507, NM(1855), SITE(142701)); ({ const Value t228556[] = {get(p_95507, NM(1856), SITE(142702)), Value(std::fabs(num(o_95508)))}; invoke(t228555, NM(169), SITE(142703), t228556, uint32_t(2)); }); }); Value t_95510 = ({ const Value t228557 = get(p_95507, NM(1855), SITE(142704)); ({ const Value t228558[] = {get(p_95507, NM(1856), SITE(142705)), Value(std::fabs(num(o_95508))), a2_95509}; invoke(t228557, NM(1175), SITE(142706), t228558, uint32_t(3)); }); }); double c2_95511 = std::cos(num(a2_95509)); double n3_95512 = std::sin(num(a2_95509));
return ({ Obj* t228559 = object(6); copyInto(t228559, p_95507); t228559->put(NM(7), ({ Value t228560 = get(p_95507, NM(7), SITE(142707)); add(t228560, Value((n3_95512 * num(t_95510)))); })); t228559->put(NM(493), Value(({ Value t228561 = get(p_95507, NM(493), SITE(142708)); (num(t228561) - (c2_95511 * num(t_95510))); }))); t228559->put(NM(186), Value(c2_95511)); t228559->put(NM(126), Value(n3_95512)); t228559->put(NM(1855), ({ 0.0; undefined; })); Value{t228559}; });
}
// steep2 129894
Value w16062(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95883 = c[0]; Value X_95884 = c[1]; 
Value id_95885 = get(get(get(sc_95883, NM(4), SITE(143237)), NM(104), SITE(143238)), NM(80), SITE(143239)); Value kind3_95886 = get(({ const Value t229150 = get(sc_95883, NM(4), SITE(143240)); ({ const Value t229151[] = {X_95884}; invoke(t229150, NM(480), SITE(143241), t229151, uint32_t(1)); }); }), NM(199), SITE(143242)); Value q2_95887 = ({ const Value t229157 = ({ Value t229156 = G.LOOKS4_4217; element(t229156, ({ const Value t229155 = ({ Value t229153; t229153 = ({ const Value t229154 = element(G.TYPE_4218, id_95885); if (t229154.none()) goto L229152; element(t229154, kind3_95886); }); L229152: t229153; }); truthy(t229155) ? t229155 : (equal(id_95885, TX(560)) ? TX(615) : element(G.BASE_4219, id_95885)); })); }); truthy(t229157) ? t229157 : get(G.LOOKS4_4217, NM(627), SITE(143243)); });
return q2_95887;
}
// bulbs 132726
Value w16240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96923 = c[0]; Value X1_96924 = c[1]; Value d_96925 = c[2]; Value y_96926 = c[3]; Value n3_96927 = c[4]; Value t230513 = c[5]; if (t230513.undef()) t230513 = Value(0.4); Value sag_96928 = t230513; Value t230514 = c[6]; if (t230514.undef()) t230514 = get(G.C2_4379, NM(133), SITE(144002)); Value c2_96929 = t230514; 
{ double i_96930 = 0.0;
for (; less(Value(i_96930), n3_96927, 0); (i_96930 = (i_96930 + 1.0))) {
{
double u_96931 = ((i_96930 + 0.5) / num(n3_96927)); Value X_96932 = add(X0_96923, Value(((num(X1_96924) - num(X0_96923)) * u_96931))); double Y_96933 = (num(y_96926) - (((num(sag_96928) * 4.0) * u_96931) * (1.0 - u_96931)));
{
double e_96934 = (truthy(get(get(self, NM(1902), SITE(144003)), NM(1512), SITE(144004))) ? 0.045 : 0.07);
(void)({ const Value t230516 = self; ({ const Value t230517[] = {Value((num(X_96932) - e_96934)), add(X_96932, Value(e_96934)), Value((Y_96933 - (e_96934 * 1.3))), Value((Y_96933 + e_96934)), d_96925, c2_96929, Value(2.0)}; invoke(t230516, NM(621), SITE(144005), t230517, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1902), SITE(144006)), NM(1512), SITE(144007)))) {
{
double u1_96935 = ((i_96930 + 1.5) / num(n3_96927)); double Z7_96936 = ((u1_96935 > 1.0) ? 0.0 : 1.0);
if (truthy(Z7_96936)) {
(void)({ const Value t230518 = self; ({ const Value t230519[] = {X_96932, Value((Y_96933 + e_96934)), d_96925, add(X0_96923, Value(((num(X1_96924) - num(X0_96923)) * u1_96935))), Value(((num(y_96926) - (((num(sag_96928) * 4.0) * u1_96935) * (1.0 - u1_96935))) + e_96934)), d_96925, Value(0.018), get(G.C2_4379, NM(65), SITE(144008))}; invoke(t230518, NM(146), SITE(144009), t230519, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t230520 = get(self, NM(197), SITE(144010)); ({ const Value t230521[] = {made(SHAPE(717), {Value((num(add(X0_96923, X1_96924)) / 2.0)), d_96925, Value((num(y_96926) - num(sag_96928))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t230520, NM(2), SITE(144011), t230521, uint32_t(1)); }); });
return undefined;
}
// seamOn 134836
Value w16392(const Call& c) { (void)c;     Value f3_97926 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_97926)))));
}
// shine4 135139
Value w16405(const Call& c) { (void)c;     Value c2_97984 = c[0]; 
return ({ const Value t233263 = c2_97984; !truthy(t233263) ? t233263 : listed({Value(Jmin(1.0, (num(element(c2_97984, 0.0)) / 240.0))), Value(Jmin(1.0, (num(element(c2_97984, 1.0)) / 246.0))), Value(Jmin(1.0, (num(element(c2_97984, 2.0)) / 262.0)))}); });
}
// ground8 135745
Value f16453(Value p_98161, Value side8_98162, Value d_98163, Value sc_98139) { 
return (less(d_98163, Value(0.5), 0) ? Value((num(get(p_98161, NM(542), SITE(145696))) - 0.02)) : ({ const Value t233741 = sc_98139; ({ const Value t233742[] = {p_98161, side8_98162, add((less(side8_98162, Value(0.0), 0) ? get(p_98161, NM(1784), SITE(145697)) : get(p_98161, NM(1785), SITE(145698))), d_98163), get(p_98161, NM(103), SITE(145699))}; invoke(t233741, NM(1264), SITE(145700), t233742, uint32_t(4)); }); }));
}
// u 136305
double f16569(Value v_98785, double x_98783, Value e_98782) { 
return (x_98783 + (({ Value t234611 = add(v_98785, Value(6.0)); (num(t234611) * num(get(e_98782, NM(997), SITE(146218)))); }) / 12.0));
}
// function 136531
Value w16626(const Call& c) { (void)c;   const Value o_99104 = c.fn->held_()[0]; const double e_99108 = num(c.fn->held_()[1]);  Value f3_99115 = c[0]; 
return Value((num(({ const Value t235054[] = {f3_99115}; call(o_99104, undefined, t235054, uint32_t(1)); })) - e_99108));
}
// left 136681
bool f16684(Value t0_99373, Value budget_99372) { 
return less(Value((num(({ const Value t235347 = global(NM(218), SITE(146705)); invoke(t235347, NM(219), SITE(146706), nullptr, uint32_t(0)); })) - num(t0_99373))), budget_99372, 0);
}
// apartX 137930
Value w16776(const Call& c) { (void)c;     Value a2_99804 = c[0]; Value b_99805 = c[1]; 
return Value(({ double t236052 = ({ double t236048 = ({ Value t236046 = element(a2_99804, 0.0); (num(t236046) - num(element(b_99805, 2.0))); }); Jmax(Jmax(0.0, t236048), ({ Value t236047 = element(b_99805, 0.0); (num(t236047) - num(element(a2_99804, 2.0))); })); }); Jhypot(t236052, ({ double t236051 = ({ Value t236049 = element(a2_99804, 1.0); (num(t236049) - num(element(b_99805, 3.0))); }); Jmax(Jmax(0.0, t236051), ({ Value t236050 = element(b_99805, 1.0); (num(t236050) - num(element(a2_99804, 3.0))); })); })); }));
}
// function 142138
Value w17111(const Call& c) { (void)c;   const double k_101283 = num(c.fn->held_()[0]);  Value v_101284 = c[0]; 
return Value((num(v_101284) * k_101283));
}
// function 142469
Value w17167(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_101672 = c.fn->held_()[0]; const Value W9_101667 = c.fn->held_()[1];  Value e_101673 = c[0]; 
return Value(({ double t239978 = std::fabs((num(get(e_101673, NM(103), SITE(150581))) - num(m3_101672))); less(Value(t239978), ({ Value t239977 = get(G.STOP_1480, NM(123), SITE(150582)); add(t239977, Value((num(W9_101667) / 2.0))); }), 0); }));
}
// function 142498
Value w17171(const Call& c) { (void)c;     Value i_101698 = c[0]; 
return Value(equal(get(i_101698, NM(83), SITE(150650)), TX(495)));
}
// function 143567
Value w17278(const Call& c) { (void)c;     Value p2_102426 = c[0]; Value q3_102427 = c[1]; 
return Value(({ Value t241893 = get(p2_102426, NM(126), SITE(152779)); (num(t241893) - num(get(q3_102427, NM(126), SITE(152780)))); }));
}
// gb 143696
Value w17302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102515 = c[0]; Value y02_102516 = c[1]; Value y12_102517 = c[2]; Value stops2_102518 = c[3]; 
(void)({ const Value t242044 = self; ({ const Value t242045[] = {element(({ const Value t242046[] = {d_102515}; call(G.path3_4737, undefined, t242046, uint32_t(1)); }), 1.0), ({ const Value t242047 = get(self, NM(186), SITE(152893)); ({ const Value t242048[] = {Value(0.0), y02_102516, Value(0.0), y12_102517}; invoke(t242047, NM(301), SITE(152894), t242048, uint32_t(4)); }); }), stops2_102518}; invoke(t242044, NM(3549), SITE(152895), t242045, uint32_t(3)); }); });
return undefined;
}
// people 143762
Value w17314(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_102569 = get(self, NM(171), SITE(152977));
if (truthy(({ const Value t242160 = get(o_102569, NM(1963), SITE(152978)); !truthy(t242160) ? t242160 : Value(!truthy(get(o_102569, NM(1930), SITE(152979)))); }))) {
{
(void)({ const bool t242161 = true; set(o_102569, NM(1930), Value(t242161), SITE(152980)); t242161; });
if (truthy(get(o_102569, NM(761), SITE(152981)))) {
{
(void)({ const Value t242162 = get(self, NM(186), SITE(152982)); invoke(t242162, NM(40), SITE(152983), nullptr, uint32_t(0)); });
(void)({ const Value t242163 = null; set(o_102569, NM(761), t242163, SITE(152984)); t242163; });
}
} else {
{
(void)({ const Value t242164 = get(self, NM(186), SITE(152985)); invoke(t242164, NM(119), SITE(152986), nullptr, uint32_t(0)); });
(void)({ const Value t242165 = get(self, NM(186), SITE(152987)); ({ const Value t242166[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t242165, NM(120), SITE(152988), t242166, uint32_t(4)); }); });
(void)({ const Value t242167 = get(self, NM(186), SITE(152989)); invoke(t242167, NM(121), SITE(152990), nullptr, uint32_t(0)); });
}
}
}
}
return Value(!!truthy(get(o_102569, NM(172), SITE(152991))));
}
// turnOf3 145056
Value w17333(const Call& c) { (void)c;     Value a2_102630 = c[0]; Value t242248 = c[1]; if (t242248.undef()) t242248 = Value(0.0); Value pitch_102631 = t242248; Value t242249 = c[2]; if (t242249.undef()) t242249 = Value(0.0); Value roll5_102632 = t242249; 
double ca_102633 = std::cos(num(a2_102630)); double sa_102634 = std::sin(num(a2_102630)); double cp_102635 = std::cos(num(pitch_102631)); double sp_102636 = std::sin(num(pitch_102631)); double cr_102637 = std::cos(num(roll5_102632)); double sr_102638 = std::sin(num(roll5_102632));
Value f3_102639 = listed({Value((sa_102634 * cp_102635)), Value(sp_102636), Value(((-ca_102633) * cp_102635))}); Value x02_102640 = listed({Value(ca_102633), Value(0.0), Value(sa_102634)}); Value y02_102641 = listed({Value(((-sa_102634) * sp_102636)), Value(cp_102635), Value((ca_102633 * sp_102636))}); Value x_102642 = ({ const Value t242250 = x02_102640; ({ const Value t242251[] = {Value(function(w17334, "", 2, {Value(cr_102637), y02_102641, Value(sr_102638)}, 2))}; invoke(t242250, NM(16), SITE(153031), t242251, uint32_t(1)); }); }); Value y_102643 = ({ const Value t242252 = y02_102641; ({ const Value t242253[] = {Value(function(w17335, "", 2, {Value(cr_102637), x02_102640, Value(sr_102638)}, 2))}; invoke(t242252, NM(16), SITE(153032), t242253, uint32_t(1)); }); });
return ({ const Value t242254[] = {({ Arr* t242255 = array(12); spread(t242255, x_102642); t242255->push(Value(0.0)); spread(t242255, y_102643); t242255->push(Value(0.0)); t242255->push(Value((-num(element(f3_102639, 0.0))))); t242255->push(Value((-num(element(f3_102639, 1.0))))); t242255->push(Value((-num(element(f3_102639, 2.0))))); t242255->push(Value(0.0)); t242255->push(Value(0.0)); t242255->push(Value(0.0)); t242255->push(Value(0.0)); t242255->push(Value(1.0)); Value{t242255}; })}; construct(global(NM(205), SITE(153033)), t242254, uint32_t(1)); });
}
// hump 145166
Value w17372(const Call& c) { (void)c;     Value s2_102773 = c[0]; const Value t242455 = c[1]; needObject(t242455); Value top3_102774 = get(t242455, NM(13), SITE(153150)); Value tail4_102775 = c[2]; 
Value Z7_102776 = ({ const Value t242456 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t242457[] = {Value(function(w17373, "", 1, {tail4_102775}, 2))}; invoke(t242456, NM(16), SITE(153151), t242457, uint32_t(1)); }); }); Value H7_102777 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W9_102778 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t242458 = s2_102773; ({ const Value t242459[] = {({ const Value t242460 = Z7_102776; ({ const Value t242461[] = {Value(function(w17374, "", 2, {W9_102778, top3_102774, H7_102777}, 2))}; invoke(t242460, NM(16), SITE(153152), t242461, uint32_t(1)); }); }), TX(13930)}; invoke(t242458, NM(3552), SITE(153153), t242459, uint32_t(2)); }); });
for (Walk t242462(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t242462.next();) { Value x_102782 = t242462.now();
(void)({ const Value t242463 = s2_102773; ({ const Value t242464[] = {Value((num(x_102782) - 5.0)), add(x_102782, Value(5.0)), add(({ const Value t242465[] = {element(Z7_102776, 3.0)}; call(top3_102774, undefined, t242465, uint32_t(1)); }), Value(9.0)), add(({ const Value t242466[] = {element(Z7_102776, 3.0)}; call(top3_102774, undefined, t242466, uint32_t(1)); }), Value(11.2)), add(element(Z7_102776, 2.0), Value(2.0)), Value((num(element(Z7_102776, 3.0)) - 1.0)), TX(70)}; invoke(t242463, NM(476), SITE(153154), t242464, uint32_t(7)); }); });
}
return undefined;
}
// function 145406
Value w17411(const Call& c) { (void)c;   const Value set8_102926 = c.fn->held_()[0];  Value l_102929 = c[0]; 
return Value(({ Value t242717 = get(l_102929, NM(80), SITE(153316)); equal(t242717, get(set8_102926, NM(104), SITE(153317))); }));
}
// born 145566
Value w17426(const Call& c) { (void)c;      
return ({ const Value t242902[] = {({ const Value t242903[] = {TX(13946), TX(13947)}; construct(global(NM(3560), SITE(153578)), t242903, uint32_t(2)); }), made(SHAPE(2380), {TX(13948)})}; construct(global(NM(3561), SITE(153579)), t242902, uint32_t(2)); });
}
// home 145643
Value w17435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t242973; t242973 = ({ const Value t242974 = get(self, NM(152), SITE(153655)); if (t242974.none()) goto L242972; invoke(t242974, NM(3563), SITE(153656), nullptr, uint32_t(0)); }); L242972: t242973; });
(void)({ Value t242976; t242976 = ({ const Value t242977 = get(self, NM(145), SITE(153657)); if (t242977.none()) goto L242975; invoke(t242977, NM(3563), SITE(153658), nullptr, uint32_t(0)); }); L242975: t242976; });
(void)({ const Value t242979 = ({ const Value t242978 = null; set(self, NM(145), t242978, SITE(153659)); t242978; }); set(self, NM(152), t242979, SITE(153660)); t242979; });
(void)({ const Value t242981 = ({ const Value t242980[] = {made(SHAPE(1940), {get(self, NM(4), SITE(153661))}), Value(function(w17436, "", 0, {self}, 2))}; construct(G.Maker_4777, t242980, uint32_t(2)); }); set(self, NM(302), t242981, SITE(153662)); t242981; });
(void)({ const bool t242982 = true; set(get(self, NM(302), SITE(153663)), NM(484), Value(t242982), SITE(153664)); t242982; });
if (truthy(get(self, NM(1286), SITE(153665)))) {
{
(void)({ const Value t242983 = get(self, NM(302), SITE(153666)); ({ const Value t242984[] = {({ Obj* t242985 = object(2); copyInto(t242985, get(self, NM(1286), SITE(153667))); t242985->put(NM(2649), get(self, NM(161), SITE(153668))); Value{t242985}; })}; invoke(t242983, NM(81), SITE(153669), t242984, uint32_t(1)); }); });
}
}
(void)({ const Value t242986 = get(self, NM(450), SITE(153670)); invoke(t242986, NM(530), SITE(153671), nullptr, uint32_t(0)); });
(void)({ const Value t242987 = get(self, NM(62), SITE(153672)); invoke(t242987, NM(530), SITE(153673), nullptr, uint32_t(0)); });
(void)({ const Value t242988 = get(self, NM(53), SITE(153674)); invoke(t242988, NM(530), SITE(153675), nullptr, uint32_t(0)); });
return undefined;
}
// VS 146911
Value w17560(const Call& c) { (void)c;     Value attr_103751 = c[0]; Value out10_103752 = c[1]; Value body3_103753 = c[2]; 
return glue({TX(13960), attr_103751, TX(13961), ({ const Value t244817 = out10_103752; ({ const Value t244818[] = {regex(TX(13962), "g"), TX(3020)}; invoke(t244817, NM(1654), SITE(155203), t244818, uint32_t(2)); }); }), TX(13963), body3_103753, TX(13964)});
}
// lift 147320
Value w17575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t245082 = get(self, NM(220), SITE(155449)); ({ const double t245081 = ({ const double t245080 = (-1.0); put(get(self, NM(220), SITE(155448)), Value(1.0), Value(t245080)); t245080; }); put(t245082, Value(0.0), Value(t245081)); t245081; }); });
(void)({ Value t245085 = get(self, NM(550), SITE(155451)); ({ const double t245084 = ({ const double t245083 = 0.0; put(get(self, NM(550), SITE(155450)), Value(1.0), Value(t245083)); t245083; }); put(t245085, Value(0.0), Value(t245084)); t245084; }); });
return undefined;
}
// constructor 148629
Value w17664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_104332 = c[0]; Value opt_104333 = c[1]; 
(void)({ const Value t246370 = ({ const Value t246369[] = {world_104332}; call(G.leftHand_4157, undefined, t246369, uint32_t(1)); }); set(self, NM(12), t246370, SITE(156566)); t246370; });
(void)({ const Value t246377 = ({ const Value t246371 = G.GL2_4847; ({ const Value t246372[] = {Value(!truthy(({ const bool t246376 = equal(get(get(world_104332, NM(104), SITE(156567)), NM(80), SITE(156568)), TX(191)); t246376 ? Value(t246376) : ({ Value t246374; t246374 = ({ const Value t246375 = opt_104333; if (t246375.none()) goto L246373; get(t246375, NM(203), SITE(156569)); }); L246373: t246374; }); })))}; invoke(t246371, NM(304), SITE(156570), t246372, uint32_t(1)); }); }); set(self, NM(522), t246377, SITE(156571)); t246377; });
(void)({ const Value t246378 = get(get(self, NM(522), SITE(156572)), NM(872), SITE(156573)); set(self, NM(872), t246378, SITE(156574)); t246378; });
(void)({ const Value t246379 = world_104332; set(self, NM(4), t246379, SITE(156575)); t246379; });
(void)({ const Value t246381 = ({ const Value t246380[] = {world_104332}; construct(G.Track_4143, t246380, uint32_t(1)); }); set(self, NM(1556), t246381, SITE(156576)); t246381; });
(void)({ const Value t246383 = ({ const Value t246382[] = {get(self, NM(522), SITE(156577)), world_104332, opt_104333}; construct(G.Mirror_4786, t246382, uint32_t(3)); }); set(self, NM(173), t246383, SITE(156578)); t246383; });
(void)({ const Value t246387 = ({ Value t246386 = get(self, NM(173), SITE(156579)); ({ const Value t246385 = ({ const Value t246384[] = {Value(function(w17665, "", 1, {self}, 2))}; construct(G.Sky_4732, t246384, uint32_t(1)); }); set(t246386, NM(602), t246385, SITE(156580)); t246385; }); }); set(self, NM(602), t246387, SITE(156581)); t246387; });
(void)({ Value t246389 = get(self, NM(602), SITE(156584)); ({ const bool t246388 = !!truthy(get(get(self, NM(173), SITE(156582)), NM(152), SITE(156583))); set(t246389, NM(1437), Value(t246388), SITE(156585)); t246388; }); });
(void)({ const double t246390 = 0.0; set(self, NM(126), Value(t246390), SITE(156586)); t246390; });
(void)({ const double t246391 = 0.0; set(self, NM(1286), Value(t246391), SITE(156587)); t246391; });
(void)({ const Value t246392 = construct(G.Others_4907, nullptr, uint32_t(0)); set(self, NM(1186), t246392, SITE(156588)); t246392; });
(void)({ const Value t246394 = ({ const Value t246393[] = {get(self, NM(522), SITE(156589))}; construct(G.Fall_4912, t246393, uint32_t(1)); }); set(self, NM(1796), t246394, SITE(156590)); t246394; });
(void)({ const Value t246395 = construct(G.Clouds_4913, nullptr, uint32_t(0)); set(self, NM(3162), t246395, SITE(156591)); t246395; });
(void)({ const Value t246397 = ({ const Value t246396[] = {get(self, NM(522), SITE(156592))}; construct(G.Herd_4809, t246396, uint32_t(1)); }); set(self, NM(1570), t246397, SITE(156593)); t246397; });
(void)({ const Value t246399 = ({ const Value t246398[] = {get(self, NM(522), SITE(156594))}; construct(G.Folk_4825, t246398, uint32_t(1)); }); set(self, NM(505), t246399, SITE(156595)); t246399; });
(void)({ const Value t246401 = ((equal(get(get(world_104332, NM(104), SITE(156596)), NM(80), SITE(156597)), TX(191)) && !truthy(get(world_104332, NM(482), SITE(156598)))) ? ({ const Value t246400[] = {self}; construct(G.MoonView_4816, t246400, uint32_t(1)); }) : null); set(self, NM(606), t246401, SITE(156599)); t246401; });
(void)({ const Value t246402 = construct(G.Yard_4832, nullptr, uint32_t(0)); set(self, NM(1525), t246402, SITE(156600)); t246402; });
(void)({ const Value t246403 = construct(G.Alive_4421, nullptr, uint32_t(0)); set(self, NM(2334), t246403, SITE(156601)); t246403; });
(void)({ const Value t246405 = ({ const Value t246404[] = {G.Heap_4714}; construct(G.Trains_4332, t246404, uint32_t(1)); }); set(self, NM(3604), t246405, SITE(156602)); t246405; });
(void)({ const Value t246407 = ({ const Value t246406[] = {get(self, NM(522), SITE(156603))}; construct(G.SunMap_4852, t246406, uint32_t(1)); }); set(self, NM(575), t246407, SITE(156604)); t246407; });
(void)({ const Value t246409 = ({ const Value t246408[] = {Value(48000.0)}; construct(global(NM(205), SITE(156605)), t246408, uint32_t(1)); }); set(self, NM(3622), t246409, SITE(156606)); t246409; });
(void)({ const Value t246411 = ({ const Value t246410[] = {Value(16384.0)}; construct(global(NM(205), SITE(156607)), t246410, uint32_t(1)); }); set(self, NM(3623), t246411, SITE(156608)); t246411; });
(void)({ const Value t246412 = null; set(self, NM(847), t246412, SITE(156609)); t246412; });
(void)({ const Value t246417 = ({ const Value t246415 = ({ const Value t246413 = global(NM(5), SITE(156610)); ({ const Value t246414[] = {TX(19)}; invoke(t246413, NM(41), SITE(156611), t246414, uint32_t(1)); }); }); ({ const Value t246416[] = {TX(20)}; invoke(t246415, NM(43), SITE(156612), t246416, uint32_t(1)); }); }); set(self, NM(3571), t246417, SITE(156613)); t246417; });
(void)({ const double t246418 = 64.0; set(get(get(self, NM(3571), SITE(156614)), NM(1618), SITE(156615)), NM(29), Value(t246418), SITE(156616)); t246418; });
(void)({ const double t246419 = 64.0; set(get(get(self, NM(3571), SITE(156617)), NM(1618), SITE(156618)), NM(42), Value(t246419), SITE(156619)); t246419; });
return self;
}
// soil_ 148667
Value w17668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104338 = c[0]; Value s2_104339 = c[1]; 
const Value t246435 = listOf(({ const Value t246433 = get(self, NM(4), SITE(156631)); ({ const Value t246434[] = {s2_104339}; invoke(t246433, NM(684), SITE(156632), t246434, uint32_t(1)); }); })); Value a2_104340 = element(t246435, 0.0); Value b_104341 = element(t246435, 1.0); Value t_104342 = element(t246435, 2.0); Value RG_104343 = get(get(get(self, NM(4), SITE(156633)), NM(104), SITE(156634)), NM(675), SITE(156635));
return ({ const Value t246436 = K2_104338; ({ const Value t246437[] = {f17669(element(RG_104343, a2_104340), K2_104338), f17669(element(RG_104343, b_104341), K2_104338), t_104342}; invoke(t246436, NM(556), SITE(156636), t246437, uint32_t(3)); }); });
}
// grain 151003
Value w17880(const Call& c) { (void)c;     Value n3_105733 = c[0]; 
(void)(n3_105733 = Value(Jimul(({ Value t250047 = n3_105733; double(i32(num(t250047)) ^ i32(double(u32(num(n3_105733)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_105733 = Value(Jimul(({ Value t250048 = n3_105733; double(i32(num(t250048)) ^ i32(double(u32(num(n3_105733)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t250049 = n3_105733; double(i32(num(t250049)) ^ i32(double(u32(num(n3_105733)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// leafOf2 151205
Value w17894(const Call& c) { Globals& G = *now_; (void)c;     Value i_105850 = c[0]; 
if (({ Value t250210 = element(G.LEAF5_5020, i_105850); !equal(t250210, ({ 0.0; undefined; })); })) {
return element(G.LEAF5_5020, i_105850);
}
Value d_105851 = element(G.DOORS_4999, i_105850);
if (!truthy(d_105851)) {
return ({ const Value t250211 = null; put(G.LEAF5_5020, i_105850, t250211); t250211; });
}
Value l_105853 = f17895(get(d_105851, NM(117), SITE(159989))); Value r4_105854 = f17895(get(d_105851, NM(61), SITE(159990))); double belt2_105855 = (num(get(d_105851, NM(138), SITE(159991))) / 100.0); Value low9_105856 = ({ const Value t250212 = r4_105854; ({ const Value t250213[] = {Value(function(w17898, "", 1, {Value(belt2_105855)}, 2))}; invoke(t250212, NM(70), SITE(159992), t250213, uint32_t(1)); }); });
return ({ Value t250232 = G.LEAF5_5020; ({ const Value t250231 = made(SHAPE(2447), {l_105853, r4_105854, Value(belt2_105855), get(d_105851, NM(145), SITE(159993)), get(d_105851, NM(166), SITE(159994)), get(d_105851, NM(394), SITE(159995)), f17895(get(d_105851, NM(164), SITE(159996))), f17895(get(d_105851, NM(408), SITE(159997))), Value(({ Value t250214 = element(element(l_105853, 0.0), 1.0); Jmin(num(t250214), num(element(element(r4_105854, 0.0), 1.0))); })), Value(({ Value t250219 = element(({ const Value t250215 = l_105853; ({ const Value t250216[] = {Value((-1.0))}; invoke(t250215, NM(81), SITE(159998), t250216, uint32_t(1)); }); }), 1.0); Jmax(num(t250219), num(element(({ const Value t250217 = r4_105854; ({ const Value t250218[] = {Value((-1.0))}; invoke(t250217, NM(81), SITE(159999), t250218, uint32_t(1)); }); }), 1.0))); })), ({ const Value t250220 = global(NM(14), SITE(160000)); ({ Arr* t250221 = array(1); spread(t250221, ({ const Value t250222 = l_105853; ({ const Value t250223[] = {Value(function(w17899, "", 1, {}, 2))}; invoke(t250222, NM(16), SITE(160001), t250223, uint32_t(1)); }); })); const Value t250221r = invoke(t250220, NM(134), SITE(160002), t250221->a, uint32_t(t250221->n)); keep(t250221); t250221r; }); }), ({ const Value t250224 = global(NM(14), SITE(160003)); ({ Arr* t250225 = array(1); spread(t250225, ({ const Value t250226 = r4_105854; ({ const Value t250227[] = {Value(function(w17900, "", 1, {}, 2))}; invoke(t250226, NM(16), SITE(160004), t250227, uint32_t(1)); }); })); const Value t250225r = invoke(t250224, NM(130), SITE(160005), t250225->a, uint32_t(t250225->n)); keep(t250225); t250225r; }); }), Value(({ Value t250230 = ({ const Value t250228 = low9_105856; ({ const Value t250229[] = {Value(function(w17901, "", 2, {}, 2)), Value(0.0)}; invoke(t250228, NM(132), SITE(160006), t250229, uint32_t(2)); }); }); (num(t250230) / num(lengthOf(low9_105856, SITE(160007)))); }))}); put(t250232, i_105850, t250231); t250231; }); });
}
// skip 152081
Value w17963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t250866 = self; invoke(t250866, NM(2649), SITE(160393), nullptr, uint32_t(0)); });
Value c2_106081 = get(self, NM(1456), SITE(160394));
(void)({ const double t250867 = 1.0; set(c2_106081, NM(1453), Value(t250867), SITE(160395)); t250867; });
(void)({ const double t250868 = 0.36; set(c2_106081, NM(81), Value(t250868), SITE(160396)); t250868; });
(void)({ const double t250869 = 0.0; set(c2_106081, NM(442), Value(t250869), SITE(160397)); t250869; });
(void)({ const Value t250870 = get(self, NM(166), SITE(160398)); set(c2_106081, NM(3735), t250870, SITE(160399)); t250870; });
return undefined;
}
// lean 152281
Value w17978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106170 = c[0]; Value y_106171 = c[1]; 
(void)({ const Value t251191 = self; ({ const Value t251192[] = {x_106170, y_106171}; invoke(t251191, NM(1136), SITE(160713), t251192, uint32_t(2)); }); });
return listed({get(self, NM(185), SITE(160714)), get(self, NM(865), SITE(160715))});
}
// waits 154873
Value w18166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t255256; t255256 = ({ const Value t255257 = get(self, NM(3845), SITE(164309)); if (t255257.none()) goto L255255; get(t255257, NM(2592), SITE(164310)); }); L255255: t255256; }))) {
return made(SHAPE(2485), {get(get(self, NM(3845), SITE(164311)), NM(2592), SITE(164312))});
}
return ((!truthy(get(self, NM(1849), SITE(164316))) || !truthy(get(self, NM(2386), SITE(164317)))) ? null : (truthy(get(self, NM(1595), SITE(164315))) ? ({ const Value t255258 = get(self, NM(1595), SITE(164313)); invoke(t255258, NM(1713), SITE(164314), nullptr, uint32_t(0)); }) : made(SHAPE(2382), {G.START_252})));
}
// gate3 155108
Value f18186(Value m3_107719, Value c2_107720, Value name_107721, Value dash_107722, Value X_107661, Value w_107624, Value x_107623, Value sky3_107645, Value ve_107665, double foot8_107707, Value wide4_107631, Value h4_107625, Value lane3_107663, Value f3_107630, Value t_107620, double eye5_107660, double k_107659) { Globals& G = *now_; 
double p_107723 = f18183(m3_107719, eye5_107660, k_107659);
if (((p_107723 < (-60.0)) || less(Value(p_107723), add(w_107624, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t256147 = c2_107720; set(x_107623, NM(289), t256147, SITE(165238)); t256147; });
(void)({ const double t256148 = 1.5; set(x_107623, NM(290), Value(t256148), SITE(165239)); t256148; });
(void)({ const Value t256149 = x_107623; ({ const Value t256150[] = {({ const Value t256151 = dash_107722; truthy(t256151) ? t256151 : Value(array()); })}; invoke(t256149, NM(445), SITE(165240), t256150, uint32_t(1)); }); });
(void)({ const Value t256152 = x_107623; invoke(t256152, NM(119), SITE(165241), nullptr, uint32_t(0)); });
(void)({ const Value t256153 = x_107623; ({ const Value t256154[] = {Value(p_107723), sky3_107645}; invoke(t256153, NM(326), SITE(165242), t256154, uint32_t(2)); }); });
(void)({ const Value t256155 = x_107623; ({ const Value t256156[] = {Value(p_107723), (truthy(ve_107665) ? Value(foot8_107707) : (truthy(wide4_107631) ? Value(Jmin(num(h4_107625), num(add(element(lane3_107663, 1.0), Value(24.0))))) : h4_107625))}; invoke(t256155, NM(276), SITE(165243), t256156, uint32_t(2)); }); });
(void)({ const Value t256157 = x_107623; invoke(t256157, NM(291), SITE(165244), nullptr, uint32_t(0)); });
(void)({ const Value t256158 = x_107623; ({ const Value t256159[] = {Value(array())}; invoke(t256158, NM(445), SITE(165245), t256159, uint32_t(1)); }); });
if (truthy(({ const Value t256162 = ({ const Value t256160 = wide4_107631; !truthy(t256160) ? t256160 : Value((((p_107723 + 5.0) < (num(get(f3_107630, NM(3854), SITE(165246))) - 8.0)) || ((p_107723 + 40.0) > ((num(w_107624) - num(get(f3_107630, NM(1675), SITE(165247)))) + 8.0)))); }); truthy(t256162) ? t256162 : Value(((!truthy(m3_107719) && equal(get(t_107620, NM(1912), SITE(165248)), Value(0.0))) && ({ Value t256161 = get(t_107620, NM(2622), SITE(165249)); !equal(t256161, ({ 0.0; undefined; })); }))); }))) {
return undefined;
}
(void)({ const Value t256164 = ({ const Value t256163[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t256163, uint32_t(2)); }); set(x_107623, NM(26), t256164, SITE(165250)); t256164; });
if (truthy(ve_107665)) {
(void)({ const Value t256165 = ve_107665; ({ const Value t256166[] = {x_107623, name_107721, Value((p_107723 + 5.0)), add(sky3_107645, Value(10.0)), get(G.C_30, NM(39), SITE(165251))}; invoke(t256165, NM(39), SITE(165252), t256166, uint32_t(5)); }); });
} else {
{
(void)({ const Value t256167 = get(G.C_30, NM(211), SITE(165253)); set(x_107623, NM(27), t256167, SITE(165254)); t256167; });
(void)({ const Value t256168 = x_107623; ({ const Value t256169[] = {name_107721, Value((p_107723 + 5.0)), add(sky3_107645, Value(10.0))}; invoke(t256168, NM(33), SITE(165255), t256169, uint32_t(3)); }); });
}
}
return undefined;
}
// step4 156372
Value w18322(const Call& c) { Globals& G = *now_; (void)c;     Value at19_108145 = c[0]; 
if (truthy(({ const Value t257278 = G.N7_5174; !truthy(t257278) ? t257278 : get(G.N7_5174, NM(220), SITE(166376)); }))) {
(void)({ const Value t257279 = G.N7_5174; ({ const Value t257280[] = {at19_108145}; invoke(t257279, NM(681), SITE(166377), t257280, uint32_t(1)); }); });
}
return undefined;
}
// drive 157285
Value w18393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108415 = c[0]; Value gas_108416 = c[1]; Value brake_108417 = c[2]; Value t258155 = c[3]; if (t258155.undef()) t258155 = Value(0.0); Value slope2_108418 = t258155; Value t258156 = c[4]; if (t258156.undef()) t258156 = Value(1.0); Value air_108419 = t258156; Value t258157 = c[5]; if (t258157.undef()) t258157 = Value(0.0); Value tow_108420 = t258157; Value t258158 = c[6]; if (t258158.undef()) t258158 = Value(1.0); Value mu_108421 = t258158; Value t258159 = c[7]; if (t258159.undef()) t258159 = Value(0.0); Value sloppy_108422 = t258159; 
Value q2_108423 = get(self, NM(806), SITE(167135)); Value v_108424 = get(self, NM(296), SITE(167136)); Value M7_108425 = get(self, NM(2010), SITE(167137));
(void)({ const Value t258160 = gas_108416; set(self, NM(2026), t258160, SITE(167138)); t258160; });
if ((less(get(self, NM(1069), SITE(167139)), Value(0.0), 1) && less(gas_108416, Value(0.0), 1))) {
{
(void)({ const Value t258161 = self; const Value t258163 = get(t258161, NM(1069), SITE(167140)); const double t258164 = (num(t258163) - num(dt_108415)); set(t258161, NM(1069), Value(t258164), SITE(167141)); t258164; });
if (less(get(self, NM(1069), SITE(167142)), Value(0.0), 1)) {
(void)(gas_108416 = Value(0.0));
}
}
}
Value k_108426 = ({ Value t258165 = get(q2_108423, NM(2025), SITE(167143)); element(t258165, (num(get(self, NM(38), SITE(167144))) - 1.0)); }); Value lim9_108427 = ({ const Value t258167 = ({ Value t258166 = get(q2_108423, NM(2053), SITE(167145)); element(t258166, (num(get(self, NM(38), SITE(167146))) - 1.0)); }); truthy(t258167) ? t258167 : get(q2_108423, NM(24), SITE(167147)); });
double r4_108428 = ({ double t258168 = (num(v_108424) * num(k_108426)); (t258168 * G.K_5239); });
if (less(get(self, NM(1996), SITE(167148)), Value(0.0), 1)) {
{
(void)({ const Value t258169 = self; const Value t258171 = get(t258169, NM(1996), SITE(167149)); const double t258172 = (num(t258171) - num(dt_108415)); set(t258169, NM(1996), Value(t258172), SITE(167150)); t258172; });
(void)(gas_108416 = Value(0.0));
}
} else {
if (((less(gas_108416, Value(0.3), 1) && ({ Value t258173 = get(self, NM(38), SITE(167151)); less(t258173, get(q2_108423, NM(2052), SITE(167152)), 0); })) && less(Value(r4_108428), lim9_108427, 1))) {
{
({ const Value t258174 = self; const Value t258176 = get(t258174, NM(38), SITE(167153)); const double t258177 = (num(t258176) + 1.0); set(t258174, NM(38), Value(t258177), SITE(167154)); t258177; });
(void)({ const Value t258178 = add(get(q2_108423, NM(1996), SITE(167155)), sloppy_108422); set(self, NM(1996), t258178, SITE(167156)); t258178; });
(void)(gas_108416 = Value(0.0));
(void)(r4_108428 = ({ double t258180 = (num(v_108424) * num(({ Value t258179 = get(q2_108423, NM(2025), SITE(167157)); element(t258179, (num(get(self, NM(38), SITE(167158))) - 1.0)); }))); (t258180 * G.K_5239); }));
}
} else {
if (less(get(self, NM(38), SITE(167159)), Value(1.0), 1)) {
{
double d_108440 = ({ double t258182 = (num(v_108424) * num(({ Value t258181 = get(q2_108423, NM(2025), SITE(167160)); element(t258181, (num(get(self, NM(38), SITE(167161))) - 2.0)); }))); (t258182 * G.K_5239); });
if (((d_108440 < (0.93 * num(({ const Value t258184 = ({ Value t258183 = get(q2_108423, NM(2053), SITE(167162)); element(t258183, (num(get(self, NM(38), SITE(167163))) - 2.0)); }); truthy(t258184) ? t258184 : get(q2_108423, NM(24), SITE(167164)); })))) && (({ double t258185 = r4_108428; (t258185 < (0.35 * num(get(q2_108423, NM(24), SITE(167165))))); }) || ({ double t258192 = ({ Value t258189 = ({ const Value t258186 = self; ({ const Value t258187[] = {Value(d_108440)}; invoke(t258186, NM(2660), SITE(167166), t258187, uint32_t(1)); }); }); (num(t258189) * num(({ Value t258188 = get(q2_108423, NM(2025), SITE(167167)); element(t258188, (num(get(self, NM(38), SITE(167168))) - 2.0)); }))); }); (t258192 > ((1.12 * num(({ const Value t258190 = self; ({ const Value t258191[] = {Value(r4_108428)}; invoke(t258190, NM(2660), SITE(167169), t258191, uint32_t(1)); }); }))) * num(k_108426))); })))) {
{
({ const Value t258193 = self; const Value t258195 = get(t258193, NM(38), SITE(167170)); const double t258196 = (num(t258195) - 1.0); set(t258193, NM(38), Value(t258196), SITE(167171)); t258196; });
if (!truthy(brake_108417)) {
(void)({ const double t258197 = (num(get(q2_108423, NM(1996), SITE(167172))) * 0.7); set(self, NM(1996), Value(t258197), SITE(167173)); t258197; });
}
(void)(r4_108428 = d_108440);
}
}
}
}
}
}
Value k1_108429 = ({ Value t258198 = get(q2_108423, NM(2025), SITE(167174)); element(t258198, (num(get(self, NM(38), SITE(167175))) - 1.0)); }); bool slip3_108430 = (equal(get(self, NM(38), SITE(167176)), Value(1.0)) && ({ double t258199 = r4_108428; (t258199 < (0.55 * num(get(q2_108423, NM(24), SITE(167177))))); }));
(void)({ const double t258202 = ((slip3_108430 && less(gas_108416, Value(0.0), 1)) ? ({ double t258200 = r4_108428; Jmax(t258200, (0.45 * num(get(q2_108423, NM(24), SITE(167178))))); }) : ({ Value t258201 = get(q2_108423, NM(2024), SITE(167179)); Jmax(num(t258201), r4_108428); })); set(self, NM(0), Value(t258202), SITE(167180)); t258202; });
(void)({ const Value t258203 = self; const Value t258205 = get(t258203, NM(3109), SITE(167181)); const Value t258206 = add(t258205, Value(({ double t258208 = ({ double t258207 = (less(gas_108416, Value(0.0), 1) ? 1.0 : 0.0); (t258207 - num(get(self, NM(3109), SITE(167182)))); }); (t258208 * Jmin(1.0, (num(dt_108415) * (less(gas_108416, Value(0.0), 1) ? 9.0 : 30.0)))); }))); set(t258203, NM(3109), t258206, SITE(167183)); t258206; });
(void)({ const Value t258209 = self; const Value t258211 = get(t258209, NM(2341), SITE(167184)); const Value t258212 = add(t258211, Value(({ double t258214 = ({ double t258213 = (less(gas_108416, Value(0.5), 1) ? 1.0 : 0.0); (t258213 - num(get(self, NM(2341), SITE(167185)))); }); (t258214 * Jmin(1.0, (num(dt_108415) / (less(gas_108416, Value(0.5), 1) ? 0.45 : 1.6)))); }))); set(t258209, NM(2341), t258212, SITE(167186)); t258212; });
Value b_108431 = get(q2_108423, NM(2054), SITE(167187)); double full_108432 = (truthy(b_108431) ? ({ double t258216 = (1.0 + ({ double t258215 = (num(b_108431) * num(get(self, NM(2341), SITE(167188)))); (t258215 * num(get(self, NM(2341), SITE(167189)))); })); (t258216 / num(add(Value(1.0), b_108431))); }) : 1.0);
double load_108433 = (({ double t258217 = (num(M7_108425) * G.G20_5238); (t258217 + (((num(get(q2_108423, NM(993), SITE(167190))) * num(air_108419)) * num(v_108424)) * num(v_108424))); }) * num(mu_108421)); double push_108434 = ({ double t258225 = ({ double t258224 = ({ double t258223 = ({ double t258222 = ({ double t258221 = (({ double t258220 = (num(({ const Value t258218 = self; ({ const Value t258219[] = {get(self, NM(0), SITE(167191))}; invoke(t258218, NM(2660), SITE(167192), t258219, uint32_t(1)); }); })) * num(k1_108429)); (t258220 * num(get(q2_108423, NM(2057), SITE(167193)))); }) * full_108432); (t258221 * num(get(self, NM(2060), SITE(167194)))); }); (t258222 * num((truthy(b_108431) ? Value((0.5 + (0.5 * num(air_108419)))) : air_108419))); }); Jmin(t258223, (load_108433 * num(get(q2_108423, NM(183), SITE(167195))))); }); (t258224 * num(gas_108416)); }); (t258225 * num(get(self, NM(3109), SITE(167196)))); }); double wind_108435 = ((({ double t258227 = (({ Value t258226 = get(q2_108423, NM(2055), SITE(167197)); (num(t258226) * num(get(q2_108423, NM(756), SITE(167198)))); }) * num(air_108419)); (t258227 * (1.0 - num(tow_108420))); }) * num(v_108424)) * num(v_108424)); double roll5_108436 = ((less(v_108424, Value(0.05), 1) || (push_108434 > 0.0)) ? (({ Value t258228 = get(q2_108423, NM(2056), SITE(167199)); (num(t258228) * G.G20_5238); }) * num(M7_108425)) : 0.0); double heavy2_108437 = ({ double t258229 = (num(M7_108425) * 1.05); (t258229 + ((slip3_108430 || !truthy(gas_108416)) ? 0.0 : ((num(get(q2_108423, NM(412), SITE(167200))) * num(k1_108429)) * num(k1_108429)))); });
double F6_108438 = ((push_108434 - wind_108435) - roll5_108436);
if (less(v_108424, get(q2_108423, NM(13), SITE(167201)), 3)) {
(void)(F6_108438 = ({ double t258234 = F6_108438; Jmin(t258234, ({ double t258233 = (({ Value t258230 = get(q2_108423, NM(2055), SITE(167202)); (num(t258230) * num(get(q2_108423, NM(756), SITE(167203)))); }) * num(air_108419)); (t258233 * ({ double t258232 = ({ Value t258231 = get(q2_108423, NM(13), SITE(167204)); (num(t258231) * num(get(q2_108423, NM(13), SITE(167205)))); }); (t258232 - (num(v_108424) * num(v_108424))); })); })); }));
}
(void)(F6_108438 = ({ double t258235 = F6_108438; (t258235 - ((G.G20_5238 * num(slope2_108418)) * num(M7_108425))); }));
if ((({ double t258236 = r4_108428; (t258236 > (num(get(q2_108423, NM(24), SITE(167206))) * 1.02)); }) && (F6_108438 > 0.0))) {
(void)(F6_108438 = 0.0);
}
double a2_108439 = (F6_108438 / heavy2_108437);
if (less(brake_108417, Value(0.0), 1)) {
(void)(a2_108439 = ({ double t258239 = a2_108439; (t258239 - ({ double t258238 = ((num(get(q2_108423, NM(392), SITE(167207))) * num(mu_108421)) * num(brake_108417)); (t258238 * (1.0 + ({ double t258237 = ((((0.5 * num(get(q2_108423, NM(993), SITE(167208)))) * num(air_108419)) * num(v_108424)) * num(v_108424)); (t258237 / (num(M7_108425) * G.G20_5238)); }))); })); }));
}
(void)({ const double t258240 = a2_108439; set(self, NM(60), Value(t258240), SITE(167209)); t258240; });
(void)({ const double t258241 = Jmax(0.0, num(add(v_108424, Value((a2_108439 * num(dt_108415)))))); set(self, NM(296), Value(t258241), SITE(167210)); t258241; });
return get(self, NM(296), SITE(167211));
}
// aside 157656
Value w18416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108558 = c[0]; Value x_108559 = c[1]; Value v_108560 = c[2]; Value goal_108561 = c[3]; 
Value X_108562 = get(self, NM(1556), SITE(167566)); Value far8_108563 = ({ const Value t258568 = X_108562; ({ const Value t258569[] = {get(self, NM(142), SITE(167567)), ({ Value t258570 = add(x_108559, Value((num(v_108560) * 1.1))); add(t258570, Value(((num(v_108560) * num(v_108560)) * 0.035))); })}; invoke(t258568, NM(267), SITE(167568), t258569, uint32_t(2)); }); });
if (less(far8_108563, Value((num(v_108560) - 2.0)), 1)) {
return null;
}
Value b_108564 = null; double gap3_108565 = 1000000000.0;
{ double i_108573 = 0.0;
for (; ({ double t258572 = i_108573; less(Value(t258572), get(H7_108558, NM(126), SITE(167569)), 0); }); (i_108573 = (i_108573 + 1.0))) {
{
Value o_108574 = ({ Value t258573 = get(H7_108558, NM(292), SITE(167570)); element(t258573, i_108573); }); double g_108575 = ({ double t258576 = ({ Value t258574 = get(o_108574, NM(103), SITE(167571)); (num(t258574) - num(get(self, NM(103), SITE(167572)))); }); (t258576 - (num(({ Value t258575 = get(o_108574, NM(85), SITE(167573)); add(t258575, get(self, NM(85), SITE(167574))); })) / 2.0)); });
if (truthy(({ const Value t258586 = ({ const Value t258580 = ({ const Value t258579 = ({ const Value t258578 = ({ const bool t258577 = (equal(o_108574, self) || !truthy(get(o_108574, NM(3911), SITE(167575)))); t258577 ? Value(t258577) : get(o_108574, NM(143), SITE(167576)); }); truthy(t258578) ? t258578 : Value((g_108575 < (-1.0))); }); truthy(t258579) ? t258579 : Value((g_108575 > Jmin(45.0, (4.0 + (0.6 * num(v_108560)))))); }); truthy(t258580) ? t258580 : Value((g_108575 > gap3_108565)); }); truthy(t258586) ? t258586 : Value((({ double t258582 = std::fabs((num(get(o_108574, NM(8), SITE(167577))) - num(goal_108561))); (t258582 > ((num(({ Value t258581 = get(o_108574, NM(4), SITE(167578)); add(t258581, get(self, NM(4), SITE(167579))); })) / 2.0) + 0.25)); }) && ({ double t258585 = std::fabs(({ Value t258583 = get(o_108574, NM(8), SITE(167580)); (num(t258583) - num(get(self, NM(8), SITE(167581)))); })); (t258585 > ((num(({ Value t258584 = get(o_108574, NM(4), SITE(167582)); add(t258584, get(self, NM(4), SITE(167583))); })) / 2.0) + 0.1)); }))); }))) {
continue;
}
(void)(b_108564 = o_108574);
(void)(gap3_108565 = g_108575);
}
} }
if (!truthy(b_108564)) {
return null;
}
Value k_108566 = ({ const Value t258587 = X_108562; ({ const Value t258588[] = {add(x_108559, Value((num(v_108560) * 0.8)))}; invoke(t258587, NM(152), SITE(167584), t258588, uint32_t(1)); }); }); double lo_108567 = ({ Value t258595 = ({ const Value t258589 = self; ({ const Value t258590[] = {k_108566}; invoke(t258589, NM(3930), SITE(167585), t258590, uint32_t(1)); }); }); Jmax(num(t258595), num(({ const Value t258591 = self; ({ const Value t258592[] = {({ const Value t258593 = X_108562; ({ const Value t258594[] = {x_108559}; invoke(t258593, NM(152), SITE(167586), t258594, uint32_t(1)); }); })}; invoke(t258591, NM(3930), SITE(167587), t258592, uint32_t(1)); }); }))); }); double hi_108568 = ({ Value t258602 = ({ const Value t258596 = self; ({ const Value t258597[] = {k_108566}; invoke(t258596, NM(3931), SITE(167588), t258597, uint32_t(1)); }); }); Jmin(num(t258602), num(({ const Value t258598 = self; ({ const Value t258599[] = {({ const Value t258600 = X_108562; ({ const Value t258601[] = {x_108559}; invoke(t258600, NM(152), SITE(167589), t258601, uint32_t(1)); }); })}; invoke(t258598, NM(3931), SITE(167590), t258599, uint32_t(1)); }); }))); }); double full_108569 = ((num(({ Value t258603 = get(b_108564, NM(4), SITE(167591)); add(t258603, get(self, NM(4), SITE(167592))); })) / 2.0) + 0.4); Value c2_108570 = ({ const Value t258604 = X_108562; ({ const Value t258605[] = {get(X_108562, NM(747), SITE(167593)), ({ Value t258606 = add(x_108559, Value((num(v_108560) * 1.1))); add(t258606, Value(((num(v_108560) * num(v_108560)) * 0.035))); })}; invoke(t258604, NM(267), SITE(167594), t258605, uint32_t(2)); }); }); double d_108571 = ({ Value t258607 = get(self, NM(8), SITE(167595)); (num(t258607) - num(get(b_108564, NM(8), SITE(167596)))); }); double one11_108572 = ((std::fabs(d_108571) > 0.25) ? Jsign(d_108571) : (less(c2_108570, Value(0.0), 1) ? (-1.0) : 1.0));
for (Walk t258608(listed({Value(full_108569), Value((full_108569 * 0.5))})); t258608.next();) { Value m3_108576 = t258608.now();
for (Walk t258609(listed({Value(one11_108572), Value((-one11_108572))})); t258609.next();) { Value q2_108577 = t258609.now();
{
Value y_108578 = ({ Value t258610 = get(b_108564, NM(8), SITE(167597)); add(t258610, Value((num(q2_108577) * num(m3_108576)))); });
if (truthy(({ const bool t258613 = (less(y_108578, Value(lo_108567), 3) && less(y_108578, Value(hi_108568), 2)); !t258613 ? Value(t258613) : ({ const Value t258611 = self; ({ const Value t258612[] = {H7_108558, y_108578, v_108560, get(self, NM(8), SITE(167598)), b_108564}; invoke(t258611, NM(530), SITE(167599), t258612, uint32_t(5)); }); }); }))) {
return y_108578;
}
}
}
}
return ((std::fabs(d_108571) > 0.5) ? ({ const Value t258614[] = {get(self, NM(8), SITE(167600)), Value(lo_108567), Value(hi_108568)}; call(G.clamp4_264, undefined, t258614, uint32_t(3)); }) : null);
}
// net 158153
Value w18462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108802 = call(G.net3_5176, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t259145 = n3_108802; !truthy(t259145) ? t259145 : get(n3_108802, NM(220), SITE(168157)); })) ? n3_108802 : null);
}
// function 159590
Value w18649(const Call& c) { Globals& G = *now_; (void)c;     Value e_109318 = c[0]; 
return Value((({ Value t261417 = ({ const Value t261414[] = {e_109318, TX(11887), TX(2105), TX(1255)}; call(G.at16_5326, undefined, t261414, uint32_t(4)); }); (num(t261417) * num(({ const Value t261415 = e_109318; ({ const Value t261416[] = {Value(0.0), Value(6.0)}; invoke(t261415, NM(651), SITE(170372), t261416, uint32_t(2)); }); }))); }) * 0.6));
}
// function 159671
Value w18724(const Call& c) { Globals& G = *now_; (void)c;     Value e_109393 = c[0]; 
return Value((({ double t261907 = ({ double t261905 = ({ Value t261902 = ({ const Value t261899 = e_109393; ({ const Value t261900[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t261899, NM(678), SITE(170608), t261900, uint32_t(3)); }); }); (num(t261902) * num(({ Value t261901 = get(e_109393, NM(607), SITE(170609)); add(t261901, Value((0.8 * num(get(e_109393, NM(426), SITE(170610)))))); }))); }); (t261905 * num(({ const Value t261903 = e_109393; ({ const Value t261904[] = {TX(3653), TX(628), TX(492)}; invoke(t261903, NM(81), SITE(170611), t261904, uint32_t(3)); }); }))); }); (t261907 * num(({ const Value t261906[] = {get(e_109393, NM(490), SITE(170612)), Value(9.0), Value(14.0)}; call(G.up3_5324, undefined, t261906, uint32_t(3)); }))); }) * 1.3));
}
// function 159690
Value w18741(const Call& c) { Globals& G = *now_; (void)c;     Value e_109410 = c[0]; 
return Value((({ Value t262042 = (equal(get(e_109410, NM(104), SITE(170668)), TX(48)) ? ({ const Value t262038 = e_109410; ({ const Value t262039[] = {TX(636), TX(26)}; invoke(t262038, NM(81), SITE(170667), t262039, uint32_t(2)); }); }) : ({ const Value t262040[] = {e_109410, TX(13078), TX(14454), TX(14469)}; call(G.at16_5326, undefined, t262040, uint32_t(4)); })); (num(t262042) * num(({ const Value t262041[] = {e_109410, Value(3.0), Value(6.0)}; call(G.airy_5331, undefined, t262041, uint32_t(3)); }))); }) * 0.5));
}
// function 159849
Value w18839(const Call& c) { (void)c;     Value e_109516 = c[0]; 
return Value((({ double t262595 = ({ Value t262592 = ({ const Value t262588 = e_109516; ({ const Value t262589[] = {TX(2054), TX(179), TX(492), TX(14434)}; invoke(t262588, NM(81), SITE(170915), t262589, uint32_t(4)); }); }); (num(t262592) * num(({ const Value t262590 = e_109516; ({ const Value t262591[] = {Value((-3.0)), Value(2.0)}; invoke(t262590, NM(651), SITE(170916), t262591, uint32_t(2)); }); }))); }); (t262595 * num(({ const Value t262593 = e_109516; ({ const Value t262594[] = {Value(55.0), Value(250.0)}; invoke(t262593, NM(678), SITE(170917), t262594, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159954
Value w18938(const Call& c) { (void)c;     Value e_109615 = c[0]; 
return Value((({ double t263288 = ({ Value t263286 = ({ const Value t263284 = e_109615; ({ const Value t263285[] = {TX(492)}; invoke(t263284, NM(81), SITE(171298), t263285, uint32_t(1)); }); }); (num(t263286) * double(!equal(get(e_109615, NM(650), SITE(171299)), TX(14465)))); }); (t263288 * num(({ Value t263287 = get(e_109615, NM(576), SITE(171300)); add(t263287, get(e_109615, NM(426), SITE(171301))); }))); }) * 0.7));
}
// do 160366
Value w19032(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(549), SITE(172156)))) {
return undefined;
}
(void)({ const Value t264331 = self; ({ const Value t264332[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t264331, NM(1160), SITE(172157), t264332, uint32_t(3)); }); });
(void)({ const Value t264333 = self; ({ const Value t264334[] = {Value(1.5), Value(0.4)}; invoke(t264333, NM(1729), SITE(172158), t264334, uint32_t(2)); }); });
return undefined;
}
// do 160388
Value w19037(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_109863 = c.fn->held_()[0]; const Value C7_109845 = c.fn->held_()[1]; const Value L5_109866 = c.fn->held_()[2]; const Value rate_109865 = c.fn->held_()[3];   
return ({ const Value t264394 = get(self, NM(171), SITE(172207)); ({ const Value t264395[] = {made(SHAPE(2593), {k_109863, TX(14420), get(C7_109845, NM(103), SITE(172208)), get(C7_109845, NM(493), SITE(172209)), Value(25.0), Value(({ Value t264399 = ({ const Value t264396 = self; ({ const Value t264397[] = {L5_109866, get(C7_109845, NM(103), SITE(172210)), get(C7_109845, NM(493), SITE(172211)), Value(25.0)}; invoke(t264396, NM(4087), SITE(172212), t264397, uint32_t(4)); }); }); (num(t264399) - (0.8 * num(({ const Value t264398 = self; invoke(t264398, NM(1383), SITE(172213), nullptr, uint32_t(0)); })))); })), rate_109865})}; invoke(t264394, NM(1103), SITE(172214), t264395, uint32_t(1)); }); });
}
// own9 160388
Value w19038(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C7_109845 = c.fn->held_()[0];  Value k_109867 = c[0]; Value n4_109868 = c[1]; 
Value B14_109869 = ({ const Value t264400 = self; ({ const Value t264401[] = {k_109867}; invoke(t264400, NM(4088), SITE(172215), t264401, uint32_t(1)); }); });
return element(B14_109869, ({ double t264404 = double(i32(({ Value t264403 = ({ const Value t264402[] = {get(C7_109845, NM(492), SITE(172216)), n4_109868}; call(G.hash_268, undefined, t264402, uint32_t(2)); }); (num(t264403) * num(lengthOf(B14_109869, SITE(172217)))); })) | i32(0.0)); Jmod(t264404, num(lengthOf(B14_109869, SITE(172218)))); }));
}
// function 162019
Value w19202(const Call& c) { (void)c;     Value id_110561 = c[0]; 
return ({ const Value t266820 = id_110561; ({ const Value t266821[] = {add(({ const Value t266822 = id_110561; ({ const Value t266823[] = {TX(2883)}; invoke(t266822, NM(230), SITE(174544), t266823, uint32_t(1)); }); }), Value(1.0))}; invoke(t266820, NM(74), SITE(174545), t266821, uint32_t(1)); }); });
}
// function 162141
Value w19230(const Call& c) { (void)c;   const Value n3_110636 = c.fn->held_()[0];  const Value t267090 = listOf(c[0]); Value c2_110637 = element(t267090, 1.0); 
return Value(equal(({ const Value t267091 = element(c2_110637, 5.0); truthy(t267091) ? t267091 : Value(0.0); }), n3_110636));
}
// fits 162208
Value w19249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_110687 = c[0]; 
Value m3_110688 = ({ Value t267179; t267179 = ({ const Value t267180 = self; const Value t267181 = get(t267180, NM(2222), SITE(174818)); if (t267181.none()) goto L267178; call(t267181, t267180, nullptr, uint32_t(0)); }); L267178: t267179; });
return Value((!truthy(m3_110688) || !truthy(({ const Value t267188 = ({ const Value t267184 = get(m3_110688, NM(576), SITE(174819)); !truthy(t267184) ? t267184 : ({ const Value t267182 = G.NIGHT3_5386; ({ const Value t267183[] = {name_110687}; invoke(t267182, NM(72), SITE(174820), t267183, uint32_t(1)); }); }); }); truthy(t267188) ? t267188 : ({ const Value t267187 = get(m3_110688, NM(1530), SITE(174821)); !truthy(t267187) ? t267187 : ({ const Value t267185 = G.RUBBER2_5387; ({ const Value t267186[] = {name_110687}; invoke(t267185, NM(72), SITE(174822), t267186, uint32_t(1)); }); }); }); }))));
}
// function 162715
Value w19338(const Call& c) { (void)c;   const Value l_110943 = c.fn->held_()[0];  Value n3_110949 = c[0]; 
return ({ const Value t267964 = l_110943; ({ const Value t267965[] = {Value(function(w19339, "", 3, {n3_110949}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t267964, NM(132), SITE(175573), t267965, uint32_t(2)); }); });
}
// function 164125
Value w19461(const Call& c) { (void)c;     Value q2_111707 = c[0]; 
return get(q2_111707, NM(220), SITE(177355));
}
// P15 164388
Value f19496(Value q2_111936, Value y_111937, Value finish2_111893, double m3_111913, double foot8_111912, Value box11_111897, Value K2_111895, Value s2_111899, Value k_111894) { 
return listed({({ Value t270589 = f19490(finish2_111893, box11_111897, K2_111895, s2_111899, k_111894); add(t270589, Value((num(q2_111936) * m3_111913))); }), Value((foot8_111912 - (num(y_111937) * m3_111913)))});
}
// laneZ 164477
Value w19506(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D9_5419);
}
// function 165335
Value w19580(const Call& c) { (void)c;     Value k_112273 = c[0]; 
return Value((equal(k_112273, TX(3002)) || equal(k_112273, TX(286))));
}
// helps 165642
Value w19594(const Call& c) { (void)c;     Value r4_112372 = c[0]; 
return Value((!!truthy(r4_112372) && equal(get(r4_112372, NM(473), SITE(178856)), Value(0.0))));
}
// loop2 168530
Value w19870(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* loop2_113584 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now4_113615 = c[0]; 
if (truthy(get(self, NM(159), SITE(183499)))) {
return undefined;
}
(void)({ const Value t276073[] = {loop2_113584->v}; call(global(NM(2636), SITE(183500)), undefined, t276073, uint32_t(1)); });
if ((((num(now4_113615) - num(get(self, NM(1303), SITE(183501)))) < 11.5) && less(now4_113615, get(self, NM(1303), SITE(183502)), 3))) {
return undefined;
}
(void)({ const Value t276074 = now4_113615; set(self, NM(1303), t276074, SITE(183503)); t276074; });
(void)({ const Value t276075 = self; ({ const Value t276076[] = {now4_113615}; invoke(t276075, NM(4261), SITE(183504), t276076, uint32_t(1)); }); });
return undefined;
}
// tease 171225
Value w20077(const Call& c) { (void)c;      
return TX(15036);
}
// then 171314
Value w20104(const Call& c) { (void)c;     Value x_114425 = c[0]; Value k_114426 = c[1]; 
return (equal(k_114426, TX(14012)) ? listed({listed({TX(15116), TX(15134), TX(15135)}), listed({TX(15116), TX(15136), TX(15119)})}) : listed({listed({TX(248), TX(1071)}), listed({TX(15120), TX(15137), TX(15138)}), listed({TX(248), TX(15126)}), listed({TX(15116), TX(15139), TX(15140)}), listed({TX(2), TX(15141)})}));
}
// act 171366
Value w20120(const Call& c) { (void)c;     Value x_114441 = c[0]; 
(void)({ const double t278537 = 1.0; set(get(x_114441, NM(116), SITE(186086)), NM(2125), Value(t278537), SITE(186087)); t278537; });
return undefined;
}
// then 171460
Value w20147(const Call& c) { (void)c;     Value x_114466 = c[0]; Value k_114467 = c[1]; 
return (equal(k_114467, TX(2651)) ? listed({listed({TX(2), TX(15351)})}) : (equal(k_114467, TX(2649)) ? listed({listed({TX(2), TX(15352)})}) : (equal(k_114467, TX(3492)) ? listed({listed({TX(2), TX(15353)})}) : listed({listed({TX(2), TX(15354)})}))));
}
// lines 171471
Value w20152(const Call& c) { Globals& G = *now_; (void)c;     Value x_114471 = c[0]; 
return ({ Arr* t278560 = array(7); t278560->push(listed({TX(2651), TX(14984), TX(606)})); t278560->push(listed({TX(2), glue({TX(15362), ({ const Value t278561[] = {G.FOOT4_5663}; call(G.cap2_5665, undefined, t278561, uint32_t(1)); }), TX(2883)})})); t278560->push(listed({TX(2), TX(15363)})); t278560->push(listed({TX(2651), TX(15286), TX(15104)})); t278560->push(listed({TX(2651), TX(15364), TX(15104)})); spread(t278560, (equal(get(get(x_114471, NM(550), SITE(186118)), NM(1588), SITE(186119)), TX(14994)) ? listed({listed({TX(2651), TX(15365), TX(6779)})}) : listed({listed({TX(2651), TX(15366), TX(6779)})}))); t278560->push(listed({TX(2651), TX(15367), TX(6779)})); Value{t278560}; });
}
// function 171977
Value w20296(const Call& c) { (void)c;     Value x_114608 = c[0]; 
return get(get(x_114608, NM(116), SITE(186330)), NM(100), SITE(186331));
}
// given 172607
Value w20357(const Call& c) { (void)c;      
return TX(2);
}
// function 173269
Value w20500(const Call& c) { (void)c;   const Value line10_114948 = c.fn->held_()[0];  Value l_114949 = c[0]; 
return Value(equal(element(l_114949, 0.0), line10_114948));
}
// title 173437
Value w20523(const Call& c) { (void)c;     Value r4_114992 = c[0]; 
return glue({get(r4_114992, NM(126), SITE(186809)), TX(15956)});
}
// stop 173566
Value w20600(const Call& c) { (void)c;     Value why_115042 = c[0]; 
throw Thrown{({ const Value t279383[] = {why_115042}; construct(global(NM(1611), SITE(186886)), t279383, uint32_t(1)); })};
}
// function 174544
Value w20737(const Call& c) { Globals& G = *now_; (void)c;     const Value t280714 = listOf(c[0]); Value k_115396 = element(t280714, 0.0); Value v_115397 = element(t280714, 1.0); 
return glue({k_115396, TX(67), ({ const Value t280715[] = {v_115397}; call(G.money_5709, undefined, t280715, uint32_t(1)); })});
}
// function 176796
Value w21057(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116063 = c.fn->held_()[0];  Value p_116064 = c[0]; 
(void)({ const Value t283082[] = {p_116064, (truthy(get(get(c2_116063, NM(103), SITE(190534)), NM(653), SITE(190535))) ? made(SHAPE(1745), {Value(1.0)}) : made(SHAPE(1377), {listed({TX(16769), TX(16770)})}))}; call(G.basket_2454, undefined, t283082, uint32_t(2)); });
if (!truthy(get(get(c2_116063, NM(103), SITE(190536)), NM(4351), SITE(190537)))) {
(void)({ const Value t283083 = p_116064; ({ const Value t283084[] = {Value(0.02), Value(0.1), Value(function(w21058, "", 1, {c2_116063}, 2))}; invoke(t283083, NM(664), SITE(190538), t283084, uint32_t(3)); }); });
}
(void)({ const Value t283085 = p_116064; ({ const Value t283086[] = {TX(16771), TX(16772)}; invoke(t283085, NM(550), SITE(190539), t283086, uint32_t(2)); }); });
if (truthy(get(get(c2_116063, NM(103), SITE(190540)), NM(159), SITE(190541)))) {
{ Box* n3_116066 = box(Value(0.0));
for (bool t283087 = false;; t283087 = true) { if (t283087) { n3_116066 = box(n3_116066->v); (n3_116066->v = Value((num(n3_116066->v) + 1.0)));
 } if (!less(n3_116066->v, Value(34.0), 0)) break;
{
double q2_116067 = Jmod((num(n3_116066->v) * 0.618), 1.0); double u_116068 = Jmod(((num(n3_116066->v) * 0.377) + 0.1), 1.0); double e_116069 = (0.2 + ((0.5 * q2_116067) * q2_116067));
(void)({ const Value t283088 = p_116064; ({ const Value t283089[] = {Value((0.5 + (0.4 * u_116068))), Value(function(w21059, "", 1, {Value(e_116069), Value(u_116068), Value(q2_116067), Value(reinterpret_cast<uint64_t>(n3_116066), 0), c2_116063}, 2))}; invoke(t283088, NM(1191), SITE(190542), t283089, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_116063, NM(103), SITE(190543)), NM(4351), SITE(190544))) && !truthy(get(get(c2_116063, NM(103), SITE(190545)), NM(4352), SITE(190546))))) {
{
double f3_116071 = Jmod((num(get(c2_116063, NM(174), SITE(190547))) * 0.45), 1.0);
if ((Jmod(num(get(c2_116063, NM(174), SITE(190548))), 14.0) < 11.0)) {
(void)({ const Value t283090 = p_116064; ({ const Value t283091[] = {TX(247), Value((0.74 + (f3_116071 * 0.1))), Value((0.24 + (f3_116071 * 0.25))), Value((0.09 + (f3_116071 * 0.05))), glue({TX(16773), Value((0.8 * (1.0 - f3_116071))), TX(22)})}; invoke(t283090, NM(174), SITE(190549), t283091, uint32_t(5)); }); });
}
}
}
return undefined;
}
// extras 177436
Value w21160(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_8342;
}
// LIVE 178675
Value w21373(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_6136;
}
// function 179072
Value w21403(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116808 = c.fn->held_()[0];  Value p2_116811 = c[0]; 
return ({ const Value t284985[] = {p2_116811, made(SHAPE(1033), {q2_116808})}; call(G.mug_2441, undefined, t284985, uint32_t(2)); });
}
// function 179218
Value w21433(const Call& c) { (void)c;     Value t_116897 = c[0]; 
return get(t_116897, NM(91), SITE(192268));
}
// function 179881
Value w21499(const Call& c) { (void)c;   const Value c2_117058 = c.fn->held_()[0]; const double u_117059 = num(c.fn->held_()[1]);  Value p_117061 = c[0]; 
return ({ const Value t285720 = p_117061; ({ const Value t285721[] = {Value(0.0), Value(0.0), Value(function(w21500, "", 1, {c2_117058}, 2)), Value((num(get(c2_117058, NM(174), SITE(192614))) * ((u_117059 < 0.7) ? 2.0 : 0.0)))}; invoke(t285720, NM(664), SITE(192615), t285721, uint32_t(4)); }); });
}
// function 179897
Value w21503(const Call& c) { (void)c;   const Value c2_117068 = c.fn->held_()[0];  Value p_117070 = c[0]; 
{ double n3_117073 = 1.0;
for (; (n3_117073 < 5.0); (n3_117073 = (n3_117073 + 1.0))) {
(void)({ const Value t285746 = p_117070; ({ const Value t285747[] = {listed({listed({Value(((-n3_117073) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_117073) * 0.055))})}), TX(17083), Value(0.003)}; invoke(t285746, NM(117), SITE(192651), t285747, uint32_t(3)); }); });
} }
double u_117071 = (0.5 + (0.5 * std::sin((num(get(c2_117068, NM(174), SITE(192652))) * 0.31)))); double y_117072 = ((-0.06) - (0.24 * u_117071));
(void)({ const Value t285748 = p_117070; ({ const Value t285749[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_117072)})}), TX(17084), Value(0.003)}; invoke(t285748, NM(117), SITE(192653), t285749, uint32_t(3)); }); });
(void)({ const Value t285750 = p_117070; ({ const Value t285751[] = {Value((-0.02)), Value(y_117072), Value(0.011), TX(17085), Value(0.0)}; invoke(t285750, NM(171), SITE(192654), t285751, uint32_t(5)); }); });
for (Walk t285752(listed({Value((-1.0)), Value(1.0)})); t285752.next();) { Value d_117074 = t285752.now();
{ double n3_117075 = 0.0;
for (; (n3_117075 < 3.0); (n3_117075 = (n3_117075 + 1.0))) {
(void)({ const Value t285754 = p_117070; ({ const Value t285755[] = {listed({listed({Value((-0.02)), Value(y_117072)}), listed({Value(((-0.02) + (num(d_117074) * 0.018))), Value(((y_117072 + 0.01) - (n3_117075 * 0.009)))})}), TX(17085), Value(0.003)}; invoke(t285754, NM(117), SITE(192655), t285755, uint32_t(3)); }); });
} }
}
return undefined;
}
// S37 180179
Value w21566(const Call& c) { Globals& G = *now_; (void)c;     Value t_117216 = c[0]; Value a2_117217 = c[1]; Value b_117218 = c[2]; 
return ({ const Value t286190[] = {Value(({ double t286191 = (num(t_117216) - num(a2_117217)); (t286191 / (num(b_117218) - num(a2_117217))); }))}; call(G.ease21_6192, undefined, t286190, uint32_t(1)); });
}
// mix 181876
Value w21725(const Call& c) { (void)c;     Value c2_117673 = c[0]; 
return f6626(({ Obj* t287222 = object(2); copyInto(t287222, c2_117673); t287222->put(NM(1390), TX(2557)); Value{t287222}; }));
}
// at 182451
Value w21811(const Call& c) { (void)c;   const Value h4_117897 = c.fn->held_()[0]; const Value k_117896 = c.fn->held_()[1];  Value t_117900 = c[0]; 
return made(SHAPE(2943), {({ const Value t287755 = h4_117897; ({ const Value t287756[] = {t_117900}; invoke(t287755, NM(81), SITE(193986), t287756, uint32_t(1)); }); }), listed({({ const Value t287757 = k_117896; ({ const Value t287758[] = {t_117900}; invoke(t287757, NM(81), SITE(193987), t287758, uint32_t(1)); }); })})});
}
// say 182754
Value w21882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118049 = c[0]; Value t288139 = c[1]; if (t288139.undef()) t288139 = Value(object()); const Value t288140 = t288139; needObject(t288140); Value t288141 = get(t288140, NM(673), SITE(194312)); if (t288141.undef()) t288141 = TX(3158); Value room9_118050 = t288141; Value t288142 = get(t288140, NM(870), SITE(194313)); if (t288142.undef()) t288142 = Value(1.0); Value gain2_118051 = t288142; Value t288143 = get(t288140, NM(971), SITE(194314)); if (t288143.undef()) t288143 = Value(0.0); Value pan3_118052 = t288143; Value t288144 = get(t288140, NM(1499), SITE(194315)); if (t288144.undef()) t288144 = Value(0.0); Value behind6_118053 = t288144; Value as_118054 = get(t288140, NM(2394), SITE(194316)); Value t288145 = get(t288140, NM(1069), SITE(194317)); if (t288145.undef()) t288145 = Value(0.0); Value wait_118055 = t288145; 
Value x_118056 = get(self, NM(2205), SITE(194318)); Value k_118057 = ({ const Value t288146 = self; ({ const Value t288147[] = {id_118049, as_118054}; invoke(t288146, NM(4396), SITE(194319), t288147, uint32_t(2)); }); }); Value g_118058 = ({ const Value t288148 = self; invoke(t288148, NM(870), SITE(194320), nullptr, uint32_t(0)); });
(void)({ const Value t288149 = null; set(self, NM(1764), t288149, SITE(194321)); t288149; });
if (truthy(({ const Value t288167 = ({ const Value t288155 = ({ const Value t288154 = ({ const Value t288153 = ({ const Value t288150 = x_118056; !truthy(t288150) ? t288150 : g_118058; }); !truthy(t288153) ? t288153 : Value(!truthy(({ const Value t288151 = self; ({ const Value t288152[] = {k_118057}; invoke(t288151, NM(84), SITE(194322), t288152, uint32_t(1)); }); }))); }); !truthy(t288154) ? t288154 : get(self, NM(2954), SITE(194323)); }); !truthy(t288155) ? t288155 : Value(!truthy(get(self, NM(16), SITE(194324)))); }); truthy(t288167) ? t288167 : ({ const Value t288166 = ({ const Value t288163 = ({ const Value t288160 = ({ const Value t288159 = ({ Value t288157; t288157 = element(({ const Value t288158 = get(self, NM(16), SITE(194325)); if (t288158.none()) goto L288156; get(t288158, NM(3978), SITE(194326)); }), k_118057); L288156: t288157; }); !truthy(t288159) ? t288159 : x_118056; }); !truthy(t288160) ? t288160 : g_118058; }); !truthy(t288163) ? t288163 : Value(!truthy(({ const Value t288161 = self; ({ const Value t288162[] = {k_118057}; invoke(t288161, NM(84), SITE(194327), t288162, uint32_t(1)); }); }))); }); !truthy(t288166) ? t288166 : Value(({ Value t288165 = get(self, NM(1683), SITE(194328)); less(t288165, ({ const Value t288164 = global(NM(768), SITE(194329)); invoke(t288164, NM(219), SITE(194330), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at19_118059 = ({ Value t288169 = ({ const Value t288168 = global(NM(768), SITE(194331)); invoke(t288168, NM(219), SITE(194332), nullptr, uint32_t(0)); }); add(t288169, Value((num(wait_118055) * 1000.0))); });
(void)({ const Value t288170 = made(SHAPE(3002), {id_118049, made(SHAPE(3003), {room9_118050, gain2_118051, pan3_118052, behind6_118053, as_118054}), at19_118059, add(at19_118059, Value(2000.0))}); set(self, NM(1764), t288170, SITE(194333)); t288170; });
Value p_118060 = ({ Value t288172; t288172 = element(element(({ const Value t288173 = get(self, NM(16), SITE(194334)); if (t288173.none()) goto L288171; get(t288173, NM(3978), SITE(194335)); }), k_118057), 5.0); L288171: t288172; });
if ((!looseEqual(p_118060, null) && !truthy(element(get(self, NM(1132), SITE(194336)), p_118060)))) {
(void)({ const Value t288174 = self; ({ const Value t288175[] = {x_118056, listed({element(get(get(self, NM(16), SITE(194337)), NM(425), SITE(194338)), p_118060)})}; invoke(t288174, NM(818), SITE(194339), t288175, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_118056) || !equal(get(x_118056, NM(777), SITE(194340)), TX(14432))) || !truthy(g_118058)) || !less(gain2_118051, Value(0.0), 1)) || !truthy(({ const Value t288176 = self; ({ const Value t288177[] = {k_118057}; invoke(t288176, NM(84), SITE(194341), t288177, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t288179 = listOf(element(get(get(self, NM(16), SITE(194342)), NM(3978), SITE(194343)), k_118057)); Value at19_118061 = element(t288179, 0.0); Value len3_118062 = element(t288179, 1.0); Value t288180 = element(t288179, 5.0); if (t288180.undef()) t288180 = Value(0.0); Value part3_118063 = t288180; Value P15_118064 = element(get(self, NM(4395), SITE(194344)), part3_118063); Value b_118065 = ({ const Value t288181 = x_118056; ({ const Value t288182[] = {get(P15_118064, NM(4395), SITE(194345)), at19_118061, len3_118062}; invoke(t288181, NM(3515), SITE(194346), t288182, uint32_t(3)); }); });
if (!truthy(b_118065)) {
return Value(0.0);
}
Value who3_118066 = ({ const Value t288183 = element(element(get(get(self, NM(16), SITE(194347)), NM(3978), SITE(194348)), k_118057), 6.0); truthy(t288183) ? t288183 : element(id_118049, 0.0); });
(void)({ const Value t288184 = self; ({ const Value t288185[] = {who3_118066}; invoke(t288184, NM(2584), SITE(194349), t288185, uint32_t(1)); }); });
Value s2_118067 = ({ const Value t288186 = x_118056; invoke(t288186, NM(4048), SITE(194350), nullptr, uint32_t(0)); }); Value v_118068 = ({ const Value t288187 = x_118056; invoke(t288187, NM(4043), SITE(194351), nullptr, uint32_t(0)); });
(void)({ const Value t288188 = b_118065; set(s2_118067, NM(1781), t288188, SITE(194352)); t288188; });
(void)({ Value t288193 = get(v_118068, NM(870), SITE(194353)); ({ const double t288192 = ({ Value t288191 = ({ const Value t288189[] = {gain2_118051, Value(0.0), Value(2.0)}; call(G.lim7_6293, undefined, t288189, uint32_t(3)); }); (num(t288191) * (1.0 - (0.35 * num(({ const Value t288190[] = {behind6_118053, Value(0.0), Value(1.0)}; call(G.lim7_6293, undefined, t288190, uint32_t(3)); }))))); }); set(t288193, NM(114), Value(t288192), SITE(194354)); t288192; }); });
Value e_118069 = s2_118067;
if (less(behind6_118053, Value(0.0), 1)) {
{
Value l_118072 = ({ const Value t288194 = x_118056; invoke(t288194, NM(4044), SITE(194355), nullptr, uint32_t(0)); });
(void)({ const Value t288195 = TX(14430); set(l_118072, NM(199), t288195, SITE(194356)); t288195; });
(void)({ Value t288198 = get(l_118072, NM(4045), SITE(194357)); ({ const double t288197 = ((7000.0 * (1.0 - num(({ const Value t288196[] = {behind6_118053, Value(0.0), Value(1.0)}; call(G.lim7_6293, undefined, t288196, uint32_t(3)); })))) + 1300.0); set(t288198, NM(114), Value(t288197), SITE(194358)); t288197; }); });
(void)({ const Value t288199 = s2_118067; ({ const Value t288200[] = {l_118072}; invoke(t288199, NM(4035), SITE(194359), t288200, uint32_t(1)); }); });
(void)(e_118069 = l_118072);
}
}
for (Walk t288201(listed({listed({TX(17276), Value(220.0), element(({ const Value t288203[] = {room9_118050}; call(G.tone2_6299, undefined, t288203, uint32_t(1)); }), 0.0)}), listed({TX(17277), Value(2600.0), element(({ const Value t288204[] = {room9_118050}; call(G.tone2_6299, undefined, t288204, uint32_t(1)); }), 1.0)})})); t288201.next();) { const Value t288202 = listOf(t288201.now()); Value type_118073 = element(t288202, 0.0); Value f3_118074 = element(t288202, 1.0); Value db5_118075 = element(t288202, 2.0);
if (truthy(get(x_118056, NM(4044), SITE(194360)))) {
{
Value l_118076 = ({ const Value t288205 = x_118056; invoke(t288205, NM(4044), SITE(194361), nullptr, uint32_t(0)); });
(void)({ const Value t288206 = type_118073; set(l_118076, NM(199), t288206, SITE(194362)); t288206; });
(void)({ const Value t288207 = f3_118074; set(get(l_118076, NM(4045), SITE(194363)), NM(114), t288207, SITE(194364)); t288207; });
if (truthy(get(l_118076, NM(870), SITE(194365)))) {
{
(void)({ const Value t288208 = db5_118075; set(get(l_118076, NM(870), SITE(194366)), NM(114), t288208, SITE(194367)); t288208; });
if (equal(type_118073, TX(17277))) {
(void)({ const Value t288209 = self; ({ const Value t288210[] = {get(l_118076, NM(870), SITE(194368)), db5_118075, add(get(x_118056, NM(4025), SITE(194369)), Value(Jmax(0.0, num(wait_118055)))), len3_118062}; invoke(t288209, NM(639), SITE(194370), t288210, uint32_t(4)); }); });
}
}
}
(void)({ const Value t288211 = e_118069; ({ const Value t288212[] = {l_118076}; invoke(t288211, NM(4035), SITE(194371), t288212, uint32_t(1)); }); });
(void)(e_118069 = l_118076);
}
}
}
(void)({ const Value t288213 = e_118069; ({ const Value t288214[] = {v_118068}; invoke(t288213, NM(4035), SITE(194372), t288214, uint32_t(1)); }); });
Value to2_118070 = ({ const Value t288215 = self; ({ const Value t288216[] = {room9_118050}; invoke(t288215, NM(673), SITE(194373), t288216, uint32_t(1)); }); });
if (truthy(get(x_118056, NM(4053), SITE(194374)))) {
{
Value p_118077 = ({ const Value t288217 = x_118056; invoke(t288217, NM(4053), SITE(194375), nullptr, uint32_t(0)); });
(void)({ Value t288220 = get(p_118077, NM(971), SITE(194376)); ({ const double t288219 = (num(({ const Value t288218[] = {pan3_118052, Value((-1.0)), Value(1.0)}; call(G.lim7_6293, undefined, t288218, uint32_t(3)); })) * 0.7); set(t288220, NM(114), Value(t288219), SITE(194377)); t288219; }); });
(void)({ const Value t288221 = v_118068; ({ const Value t288222[] = {p_118077}; invoke(t288221, NM(4035), SITE(194378), t288222, uint32_t(1)); }); });
(void)({ const Value t288223 = p_118077; ({ const Value t288224[] = {get(self, NM(829), SITE(194379))}; invoke(t288223, NM(4035), SITE(194380), t288224, uint32_t(1)); }); });
}
} else {
(void)({ const Value t288225 = v_118068; ({ const Value t288226[] = {get(self, NM(829), SITE(194381))}; invoke(t288225, NM(4035), SITE(194382), t288226, uint32_t(1)); }); });
}
(void)({ const Value t288227 = v_118068; ({ const Value t288228[] = {to2_118070}; invoke(t288227, NM(4035), SITE(194383), t288228, uint32_t(1)); }); });
Value q2_118071 = made(SHAPE(3004), {s2_118067, v_118068});
(void)({ const Value t288229 = get(self, NM(220), SITE(194384)); ({ const Value t288230[] = {who3_118066, q2_118071}; invoke(t288229, NM(76), SITE(194385), t288230, uint32_t(2)); }); });
(void)({ const Value t288231 = Value(function(w21883, "", 0, {who3_118066, q2_118071, v_118068, self}, 2)); set(s2_118067, NM(4055), t288231, SITE(194386)); t288231; });
(void)({ const Value t288232 = s2_118067; ({ const Value t288233[] = {(less(wait_118055, Value(0.0), 1) ? add(get(x_118056, NM(4025), SITE(194387)), wait_118055) : Value(0.0))}; invoke(t288232, NM(1139), SITE(194388), t288233, uint32_t(1)); }); });
return len3_118062;
}
 catch (Thrown& t288178) { (void)t288178; Value e_118078 = t288178.v;
(void)({ const Value t288234 = global(NM(2498), SITE(194389)); ({ const Value t288235[] = {TX(14549), id_118049, e_118078}; invoke(t288234, NM(32), SITE(194390), t288235, uint32_t(3)); }); });
return Value(0.0);
} }
}
// play 183139
Value w21924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118185 = c[0]; Value t288557 = c[1]; if (t288557.undef()) t288557 = Value(0.0); Value dB_118186 = t288557; Value t288558 = c[2]; if (t288558.undef()) t288558 = Value(0.5); Value at19_118187 = t288558; Value t288559 = c[3]; if (t288559.undef()) t288559 = Value(function(w21925, "due2", 0, {}, 2)); Value due2_118188 = t288559; Value t288560 = c[4]; if (t288560.undef()) t288560 = null; Value end2_118189 = t288560; Value t288561 = c[5]; if (t288561.undef()) t288561 = Value(object()); Value o_118190 = t288561; 
Value c2_118191 = get(self, NM(2205), SITE(194668));
if ((!truthy(c2_118191) || !truthy(get(self, NM(870), SITE(194669))))) {
return null;
}
Value mine7_118192 = ({ const Value t288562[] = {({ const Value t288563 = get(self, NM(4398), SITE(194670)); truthy(t288563) ? t288563 : Value(object()); }), k_118185}; call(G.takes_6316, undefined, t288562, uint32_t(2)); }); Value all6_118193 = ({ const Value t288566 = (truthy(lengthOf(mine7_118192, SITE(194673))) ? mine7_118192 : ({ const Value t288564[] = {({ const Value t288565 = get(get(self, NM(268), SITE(194671)), NM(3978), SITE(194672)); truthy(t288565) ? t288565 : Value(object()); }), k_118185}; call(G.takes_6316, undefined, t288564, uint32_t(2)); })); ({ const Value t288567[] = {Value(function(w21926, "", 1, {self}, 2))}; invoke(t288566, NM(70), SITE(194674), t288567, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_118193, SITE(194675)))) {
return null;
}
Value n3_118194 = element(all6_118193, double(i32(({ Value t288569 = ({ const Value t288568 = self; invoke(t288568, NM(1383), SITE(194676), nullptr, uint32_t(0)); }); (num(t288569) * num(lengthOf(all6_118193, SITE(194677)))); })) | i32(0.0)));
if ((less(lengthOf(all6_118193, SITE(194678)), Value(1.0), 1) && ({ Value t288570 = n3_118194; equal(t288570, element(get(self, NM(1286), SITE(194679)), k_118185)); }))) {
(void)(n3_118194 = element(all6_118193, ({ Value t288573 = add(({ const Value t288571 = all6_118193; ({ const Value t288572[] = {n3_118194}; invoke(t288571, NM(229), SITE(194680), t288572, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t288573), num(lengthOf(all6_118193, SITE(194681)))); })));
}
(void)({ Value t288575 = get(self, NM(1286), SITE(194682)); ({ const Value t288574 = n3_118194; put(t288575, k_118185, t288574); t288574; }); });
Value q2_118195 = ({ const Value t288576 = self; ({ const Value t288577[] = {n3_118194}; invoke(t288576, NM(2259), SITE(194683), t288577, uint32_t(1)); }); }); Value v_118196 = made(SHAPE(3007), {k_118185, n3_118194, q2_118195, due2_118188, end2_118189, o_118190, ({ const Value t288578[] = {add(Value(({ Value t288580 = ({ const Value t288579 = element(G.LEVEL12_6311, k_118185); !t288579.none() ? t288579 : Value((-34.0)); }); (num(t288580) - num(get(q2_118195, NM(117), SITE(194684)))); })), dB_118186)}; call(G.db4_6306, undefined, t288578, uint32_t(1)); }), ({ const Value t288581[] = {Value(((num(at19_118187) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_6307, undefined, t288581, uint32_t(3)); }), ({ const Value t288582 = element(G.SOFT9_6315, k_118185); truthy(t288582) ? t288582 : Value(0.03); })});
(void)({ const Value t288583 = self; ({ const Value t288584[] = {c2_118191, v_118196}; invoke(t288583, NM(1285), SITE(194685), t288584, uint32_t(2)); }); });
(void)({ const Value t288585 = get(self, NM(1474), SITE(194686)); ({ const Value t288586[] = {v_118196}; invoke(t288585, NM(307), SITE(194687), t288586, uint32_t(1)); }); });
return v_118196;
}
// function 183517
Value w21966(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_118301 = c.fn->held_()[0];   
return ({ Value t289174 = get(r4_118301, NM(125), SITE(195302)); add(t289174, get(self, NM(4407), SITE(195303))); });
}
// w 183550
Value w21974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t289211 = ({ const Value t289210 = ({ Value t289205; t289205 = ({ const Value t289206 = get(self, NM(103), SITE(195351)); if (t289206.none()) goto L289204; get(t289206, NM(4), SITE(195352)); }); L289204: t289205; }); truthy(t289210) ? t289210 : ({ Value t289208; t289208 = ({ const Value t289209 = get(self, NM(111), SITE(195353)); if (t289209.none()) goto L289207; element(t289209, 0.0); }); L289207: t289208; }); }); truthy(t289211) ? t289211 : Value(0.0); });
}
// function 183820
Value w22022(const Call& c) { (void)c;   const Value S44_118419 = c.fn->held_()[0];  Value m4_118481 = c[0]; 
return ({ const bool t289812 = ({ Value t289808 = get(m4_118481, NM(425), SITE(195935)); equal(t289808, get(S44_118419, NM(425), SITE(195936))); }); t289812 ? Value(t289812) : ({ const bool t289811 = equal(get(S44_118419, NM(425), SITE(195937)), TX(3636)); !t289811 ? Value(t289811) : ({ const Value t289809 = regex(TX(17310), ""); ({ const Value t289810[] = {get(m4_118481, NM(425), SITE(195938))}; invoke(t289809, NM(72), SITE(195939), t289810, uint32_t(1)); }); }); }); });
}
// function 183873
Value w22030(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_118520 = num(c.fn->held_()[0]);  Value p3_118523 = c[0]; 
(void)({ const Value t289913 = p3_118523; ({ const Value t289914[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_118520))}), listed({Value(0.02), Value((std::fabs(w_118520) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_118520) - 0.04))})}), ({ const Value t289918 = ({ Value t289916; t289916 = ({ const Value t289917 = get(get(get(self, NM(1137), SITE(196074)), NM(1245), SITE(196075)), NM(256), SITE(196076)); if (t289917.none()) goto L289915; get(t289917, NM(2176), SITE(196077)); }); L289915: t289916; }); truthy(t289918) ? t289918 : TX(4320); })}; invoke(t289913, NM(124), SITE(196078), t289914, uint32_t(2)); }); });
return undefined;
}
// into 184014
Value w22066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room9_118599 = c[0]; 
(void)({ const Value t290160 = room9_118599; set(get(get(self, NM(636), SITE(196298)), NM(2841), SITE(196299)), NM(673), t290160, SITE(196300)); t290160; });
(void)({ const Value t290161 = get(self, NM(636), SITE(196301)); invoke(t290161, NM(35), SITE(196302), nullptr, uint32_t(0)); });
(void)({ Value t290163; t290163 = ({ const Value t290167 = ({ const Value t290164 = get(get(self, NM(476), SITE(196303)), NM(4425), SITE(196304)); if (t290164.none()) goto L290162; const Value t290165 = get(t290164, NM(2579), SITE(196305)); if (t290165.none()) goto L290162; ({ const Value t290166[] = {TX(17326)}; call(t290165, t290164, t290166, uint32_t(1)); }); }); ({ const Value t290168[] = {Value(function(w22067, "", 1, {room9_118599}, 2))}; invoke(t290167, NM(21), SITE(196306), t290168, uint32_t(1)); }); }); L290162: t290163; });
return undefined;
}
// spot5 184303
Value w22124(const Call& c) { (void)c;     Value P15_118756 = c[0]; 
return Value(({ Value t290532 = add(get(P15_118756, NM(61), SITE(196636)), Value(0.3)); Jmin(num(t290532), (num(get(P15_118756, NM(595), SITE(196637))) - 1.6)); }));
}
// round 184423
Value w22137(const Call& c) { Globals& G = *now_; (void)c;     Value d_118786 = c[0]; 
return made(SHAPE(2964), {TX(17367), listed({({ const Value t290562[] = {d_118786, Value(function(w22138, "", 1, {d_118786}, 2))}; call(G.scene2_6352, undefined, t290562, uint32_t(2)); })})});
}
// function 184874
Value w22209(const Call& c) { (void)c;   Box* s2_118941 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_118941->v = Value(Jmod((num(s2_118941->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 185247
Value w22256(const Call& c) { (void)c;   const Value t_119176 = c.fn->held_()[0]; const Value ex_119180 = c.fn->held_()[1]; const Value p_119173 = c.fn->held_()[2];  const Value t291547 = listOf(c[0]); Value b_119206 = element(t291547, 0.0); Value d_119207 = element(t291547, 1.0); Value i_119208 = c[1]; 
{ double n3_119209 = 0.0;
for (; (n3_119209 < 7.0); (n3_119209 = (n3_119209 + 1.0))) {
(void)({ Value t291551 = ({ Value t291549 = add(b_119206, Value(0.12)); add(t291549, Value(((n3_119209 * num(d_119207)) / 7.0))); }); double t291552 = ({ double t291550 = n3_119209; (t291550 + (num(i_119208) * 9.0)); }); f22254(t291551, t291552, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_119176, ex_119180, p_119173); });
} }
return undefined;
}
// function 185267
Value w22260(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_119221 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_119222 = c[0]; 
Value A3_119223 = ({ Value t291557 = G.ART2_708; element(t291557, get(q2_119222, NM(495), SITE(197269))); }); double x_119224 = ({ Value t291558 = a2_119221->v; (num(t291558) - num(get(A3_119223, NM(394), SITE(197270)))); }); Value m3_119225 = ({ Value t291559 = a2_119221->v; add(t291559, Value((num(lengthOf(A3_119223, SITE(197271))) / 2.0))); });
(void)(a2_119221->v = ({ Value t291560 = a2_119221->v; add(t291560, add(lengthOf(A3_119223, SITE(197272)), Value(1.05))); }));
return ({ Obj* t291561 = object(4); copyInto(t291561, q2_119222); t291561->put(NM(7), Value(x_119224)); t291561->put(NM(302), m3_119225); t291561->put(NM(1502), A3_119223); Value{t291561}; });
}
// tone3 185359
Value f22280(Value q2_119296, Value G22_119282) { 
return glue({TX(470), ({ const Value t291775 = q2_119296; ({ const Value t291776[] = {Value(function(w22281, "", 2, {G22_119282}, 2))}; invoke(t291775, NM(16), SITE(197402), t291776, uint32_t(1)); }); }), TX(22)});
}
// sleep 185766
Value w22331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(197789)))) {
return Value(false);
}
(void)({ const Value t292296 = null; set(self, NM(1427), t292296, SITE(197790)); t292296; });
(void)({ const Value t292297 = self; invoke(t292297, NM(2335), SITE(197791), nullptr, uint32_t(0)); });
(void)({ const Value t292298 = null; set(self, NM(220), t292298, SITE(197792)); t292298; });
(void)({ const Value t292299 = self; ({ const Value t292300[] = {TX(17590)}; invoke(t292299, NM(233), SITE(197793), t292300, uint32_t(1)); }); });
(void)({ const bool t292301 = true; set(self, NM(1390), Value(t292301), SITE(197794)); t292301; });
(void)({ const Value t292302 = self; invoke(t292302, NM(2169), SITE(197795), nullptr, uint32_t(0)); });
return Value(true);
}
// function 186557
Value w22434(const Call& c) { (void)c;   const Value keep4_119957 = c.fn->held_()[0];  Value q2_119966 = c[0]; 
return ({ const Value t293557 = keep4_119957; ({ const Value t293558[] = {q2_119966}; invoke(t293557, NM(84), SITE(198867), t293558, uint32_t(1)); }); });
}
// page3 187552
Value w22560(const Call& c) { Globals& G = *now_; (void)c;     Value p_120514 = c[0]; Value W9_120515 = c[1]; Value h4_120516 = c[2]; Value no_120517 = c[3]; Value f3_120518 = c[4]; 
(void)({ const Value t294918 = p_120514; ({ const Value t294919[] = {Value(0.0), Value(0.0), W9_120515, h4_120516, TX(17862), G.INK21_6520, Value(0.003), Value(0.0025)}; invoke(t294918, NM(61), SITE(199755), t294919, uint32_t(8)); }); });
(void)({ const Value t294920 = p_120514; ({ const Value t294921[] = {Value(0.012), Value((num(h4_120516) - 0.02)), Value((num(W9_120515) - 0.024)), Value(0.0016), TX(17863), Value(0.0)}; invoke(t294920, NM(61), SITE(199756), t294921, uint32_t(6)); }); });
(void)({ const Value t294922 = p_120514; ({ const Value t294923[] = {Value(toStr(no_120517)), Value((num(W9_120515) / 2.0)), Value((num(h4_120516) - 0.0165)), Value(0.011), TX(17864), TX(11), Value(600.0)}; invoke(t294922, NM(174), SITE(199757), t294923, uint32_t(7)); }); });
(void)({ const Value t294924[] = {p_120514}; call(f3_120518, undefined, t294924, uint32_t(1)); });
return undefined;
}
// function 187719
Value w22578(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_120590 = truthy(c.fn->held_()[0]); const double hit3_120592 = num(c.fn->held_()[1]); const Value on14_120591 = c.fn->held_()[2];  Value p2_120593 = c[0]; 
(void)({ const Value t295153 = p2_120593; ({ const Value t295154[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17901)}; invoke(t295153, NM(61), SITE(199850), t295154, uint32_t(5)); }); });
for (Walk t295155(listed({Value(0.1), Value(1.36)})); t295155.next();) { Value a2_120594 = t295155.now();
(void)({ const Value t295156 = p2_120593; ({ const Value t295157[] = {a2_120594, Value(0.0), Value(0.05), Value(0.72), TX(1840)}; invoke(t295156, NM(61), SITE(199851), t295157, uint32_t(5)); }); });
}
(void)({ const Value t295158 = p2_120593; ({ const Value t295159[] = {Value(0.5), Value(0.77), Value(function(w22579, "", 1, {Value(dead2_120590), Value(hit3_120592), on14_120591}, 2))}; invoke(t295158, NM(664), SITE(199852), t295159, uint32_t(3)); }); });
(void)({ const Value t295160 = p2_120593; ({ const Value t295161[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(6495), G.INK21_6520, Value(0.006)}; invoke(t295160, NM(61), SITE(199853), t295161, uint32_t(7)); }); });
(void)({ const Value t295162 = p2_120593; ({ const Value t295163[] = {Value(1.28), Value(0.77), Value(function(w22581, "", 1, {}, 2))}; invoke(t295162, NM(664), SITE(199854), t295163, uint32_t(3)); }); });
return undefined;
}
// function 187980
Value w22627(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120704 = c[0]; 
(void)({ const Value t295405 = p2_120704; ({ const Value t295406[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17912), G.INK21_6520, Value(0.003)}; invoke(t295405, NM(549), SITE(199957), t295406, uint32_t(7)); }); });
(void)({ const Value t295407 = p2_120704; ({ const Value t295408[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17929), Value(0.0)}; invoke(t295407, NM(549), SITE(199958), t295408, uint32_t(6)); }); });
for (Walk t295409(listed({listed({Value((-0.03)), Value(0.01), TX(4587)}), listed({Value(0.02), Value((-0.012)), TX(17930)}), listed({Value(0.035), Value(0.02), TX(17931)})})); t295409.next();) { const Value t295410 = listOf(t295409.now()); Value a2_120705 = element(t295410, 0.0); Value b_120706 = element(t295410, 1.0); Value c2_120707 = element(t295410, 2.0);
(void)({ const Value t295411 = p2_120704; ({ const Value t295412[] = {a2_120705, b_120706, Value(0.017), c2_120707, G.INK21_6520, Value(0.002)}; invoke(t295411, NM(171), SITE(199959), t295412, uint32_t(6)); }); });
}
return undefined;
}
// live 188108
Value w22645(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120754 = c.fn->held_()[0];  Value p_120755 = c[0]; Value t_120756 = c[1]; 
(void)({ const Value t295554[] = {p_120755, get(q2_120754, NM(1062), SITE(200036)), Value(6.4)}; call(G.auto_6534, undefined, t295554, uint32_t(3)); });
Value x_120757 = ({ const Value t295555[] = {Value((-0.9)), Value(2.35), ({ const Value t295556[] = {Value((num(t_120756) / 3.0))}; call(G.clamp61_6521, undefined, t295556, uint32_t(1)); })}; call(G.mix37_6522, undefined, t295555, uint32_t(3)); }); double r4_120758 = 0.31; double flat12_120759 = (0.02 * Jmax(0.0, num(({ const Value t295557[] = {Value((num(x_120757) / r4_120758))}; call(G.sin10_6525, undefined, t295557, uint32_t(1)); }))));
(void)({ const Value t295558[] = {p_120755, Value((num(x_120757) - 0.62)), get(q2_120754, NM(80), SITE(200037)), ({ Obj* t295559 = object(3); t295559->put(NM(174), t_120756); t295559->put(NM(370), Value(1.0)); copyInto(t295559, (less(t_120756, Value(3.0), 0) ? made(SHAPE(3102), {Value((num(x_120757) * 4.8)), Value(1.0), made(SHAPE(714), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_120756, Value(4.4), 0) ? made(SHAPE(1039), {made(SHAPE(1720), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(1039), {made(SHAPE(160), {listed({({ const Value t295560[] = {Value(0.4), Value(0.55), ({ const Value t295561[] = {t_120756, Value(4.4), Value(5.0)}; call(G.st5_6477, undefined, t295561, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295560, uint32_t(3)); }), ({ const Value t295562[] = {Value((-0.5)), Value(0.02), ({ const Value t295563[] = {t_120756, Value(4.4), Value(5.0)}; call(G.st5_6477, undefined, t295563, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295562, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t295559}; })}; call(G.man2_6530, undefined, t295558, uint32_t(4)); });
(void)({ const Value t295564 = p_120755; ({ const Value t295565[] = {x_120757, Value(0.3), Value(0.5), Value(0.04)}; invoke(t295564, NM(239), SITE(200038), t295565, uint32_t(4)); }); });
(void)({ const Value t295566 = p_120755; ({ const Value t295567[] = {x_120757, Value((r4_120758 - flat12_120759)), Value(function(w22646, "", 1, {x_120757, Value(r4_120758), t_120756}, 2))}; invoke(t295566, NM(664), SITE(200039), t295567, uint32_t(3)); }); });
return undefined;
}
// live 188647
Value w22736(const Call& c) { Globals& G = *now_; (void)c;     Value p_120978 = c[0]; Value t_120979 = c[1]; 
double X_120980 = 0.74; double Y_120981 = 0.022; double W9_120982 = 0.52; double H7_120983 = 0.375; Value u_120984 = ({ const Value t296287[] = {t_120979, Value(1.1), Value(2.3)}; call(G.st5_6477, undefined, t296287, uint32_t(3)); }); double c2_120985 = std::cos((M_PI * num(u_120984)));
(void)({ const Value t296288 = p_120978; ({ const Value t296289[] = {listed({listed({Value(((X_120980 - W9_120982) + 0.01)), Value((Y_120981 - 0.008))}), listed({Value(((X_120980 + W9_120982) + 0.01)), Value((Y_120981 - 0.008))}), listed({Value(((X_120980 + W9_120982) + 0.01)), Value(((Y_120981 + H7_120983) - 0.01))}), listed({Value(((X_120980 - W9_120982) + 0.01)), Value(((Y_120981 + H7_120983) - 0.01))})}), TX(17932), Value(0.0)}; invoke(t296288, NM(124), SITE(200287), t296289, uint32_t(3)); }); });
Value left_120986 = Value(function(w22737, "left", 1, {Value(W9_120982), Value(H7_120983)}, 2)); Value eleven_120987 = Value(function(w22739, "eleven", 1, {Value(W9_120982), Value(H7_120983)}, 2));
Value front7_120988 = Value(function(w22742, "front7", 1, {Value(W9_120982), Value(H7_120983)}, 2));

if (less(u_120984, Value(1.0), 3)) {
(void)({ const Value t296290 = p_120978; ({ const Value t296291[] = {Value((X_120980 - W9_120982)), Value(Y_120981), left_120986}; invoke(t296290, NM(664), SITE(200288), t296291, uint32_t(3)); }); });
} else {
(void)({ const Value t296292 = p_120978; ({ const Value t296293[] = {Value((X_120980 - W9_120982)), Value(Y_120981), Value(function(w22745, "", 1, {Value(W9_120982), Value(H7_120983), Value(Y_120981)}, 2))}; invoke(t296292, NM(664), SITE(200289), t296293, uint32_t(3)); }); });
}
(void)f22744(1.0, eleven_120987, p_120978, X_120980, Y_120981);
if (less(u_120984, Value(1.0), 0)) {
{
if ((c2_120985 > 0.0)) {
(void)f22744(Jmax(0.01, c2_120985), front7_120988, p_120978, X_120980, Y_120981);
} else {
(void)({ const Value t296294 = p_120978; ({ const Value t296295[] = {Value((X_120980 + (c2_120985 * W9_120982))), Value(Y_120981), left_120986, Value(0.0), Value(Jmax(0.01, (-c2_120985))), Value(1.0)}; invoke(t296294, NM(664), SITE(200290), t296295, uint32_t(6)); }); });
}
(void)({ const Value t296296 = p_120978; ({ const Value t296297[] = {Value(Jmin(X_120980, (X_120980 + (c2_120985 * W9_120982)))), Value(Y_120981), Value((std::fabs(c2_120985) * W9_120982)), Value(H7_120983), glue({TX(18047), Value((0.28 * (1.0 - std::fabs(c2_120985)))), TX(22)}), Value(0.0)}; invoke(t296296, NM(61), SITE(200291), t296297, uint32_t(6)); }); });
}
}
Value n3_120990 = ({ const Value t296298[] = {Value(((num(t_120979) - 4.1) / 1.1))}; call(G.clamp61_6521, undefined, t296298, uint32_t(1)); });
if (less(n3_120990, Value(0.0), 1)) {
{
Value P15_121005 = Value(array());
{ double i_121006 = 0.0;
for (; ({ double t296300 = i_121006; (t296300 <= (40.0 * num(n3_120990))); }); (i_121006 = (i_121006 + 1.0))) {
{
double a2_121007 = (0.75 - ((i_121006 / 40.0) * 6.7));
(void)({ const Value t296301 = P15_121005; ({ const Value t296302[] = {listed({Value((((X_120980 + 0.285) + (0.136 * std::cos(a2_121007))) + (0.003 * num(({ const Value t296303[] = {Value(i_121006)}; call(G.sin10_6525, undefined, t296303, uint32_t(1)); }))))), Value((((Y_120981 + 0.199) + (0.113 * std::sin(a2_121007))) + ((0.004 * i_121006) / 40.0)))})}; invoke(t296301, NM(2), SITE(200292), t296302, uint32_t(1)); }); });
}
} }
(void)({ const Value t296304 = p_120978; ({ const Value t296305[] = {P15_121005, TX(17415), Value(0.006)}; invoke(t296304, NM(117), SITE(200293), t296305, uint32_t(3)); }); });
}
}
return undefined;
}
// grass2 189076
Value w22773(const Call& c) { Globals& G = *now_; (void)c;     Value p_121102 = c[0]; Value w_121103 = c[1]; Value y_121104 = c[2]; Value t296538 = c[3]; if (t296538.undef()) t296538 = TX(17366); Value a2_121105 = t296538; Value t296539 = c[4]; if (t296539.undef()) t296539 = TX(18099); Value b_121106 = t296539; Value t296540 = c[5]; if (t296540.undef()) t296540 = Value(60.0); Value n3_121107 = t296540; Value t296541 = c[6]; if (t296541.undef()) t296541 = Value(0.8); Value low9_121108 = t296541; 
(void)({ const Value t296542 = p_121102; ({ const Value t296543[] = {Value((-0.1)), Value((-num(low9_121108))), add(w_121103, Value(0.2)), add(low9_121108, y_121104), ({ const Value t296544 = p_121102; ({ const Value t296545[] = {Value(0.0), y_121104, Value(0.0), Value(((-num(low9_121108)) * 0.7)), listed({Value(0.0), a2_121105}), listed({Value(1.0), b_121106})}; invoke(t296544, NM(127), SITE(200494), t296545, uint32_t(6)); }); }), Value(0.0)}; invoke(t296542, NM(61), SITE(200495), t296543, uint32_t(6)); }); });
{ double i_121109 = 0.0;
for (; less(Value(i_121109), n3_121107, 0); (i_121109 = (i_121109 + 1.0))) {
{
double x_121110 = (num(({ const Value t296547[] = {Value(1.0), Value(i_121109)}; call(G.hash_268, undefined, t296547, uint32_t(2)); })) * num(w_121103)); double q2_121111 = ({ double t296550 = (num(y_121104) - 0.03); (t296550 - ({ Value t296549 = ({ const Value t296548[] = {Value(2.0), Value(i_121109)}; call(G.hash_268, undefined, t296548, uint32_t(2)); }); (num(t296549) * num(add(y_121104, Value((num(low9_121108) * 0.6))))); })); }); double h4_121112 = (0.05 + (0.07 * num(({ const Value t296551[] = {Value(3.0), Value(i_121109)}; call(G.hash_268, undefined, t296551, uint32_t(2)); }))));
(void)({ const Value t296552 = p_121102; ({ const Value t296553[] = {listed({listed({Value(x_121110), Value(q2_121111)}), listed({Value((x_121110 - 0.02)), Value((q2_121111 + h4_121112))})}), (truthy(Jmod(i_121109, 3.0)) ? TX(18100) : TX(18101)), Value(0.012)}; invoke(t296552, NM(117), SITE(200496), t296553, uint32_t(3)); }); });
(void)({ const Value t296554 = p_121102; ({ const Value t296555[] = {listed({listed({Value(x_121110), Value(q2_121111)}), listed({Value((x_121110 + 0.025)), Value((q2_121111 + (h4_121112 * 0.8)))})}), (truthy(Jmod(i_121109, 2.0)) ? TX(18102) : TX(18103)), Value(0.012)}; invoke(t296554, NM(117), SITE(200497), t296555, uint32_t(3)); }); });
}
} }
return undefined;
}
// chalk 189757
Value w22898(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297560[] = {Value(1.0)}; call(G.HALL4_6610, undefined, t297560, uint32_t(1)); });
}
// live 190062
Value w22949(const Call& c) { Globals& G = *now_; (void)c;     Value p_121615 = c[0]; Value t_121616 = c[1]; Value q2_121617 = c[2]; 
(void)({ const Value t297969 = p_121615; ({ const Value t297970[] = {Value(4.1), Value((-0.05)), Value(function(w22950, "", 1, {}, 2))}; invoke(t297969, NM(664), SITE(201122), t297970, uint32_t(3)); }); });
(void)({ const Value t297971 = q2_121617; ({ const Value t297972[] = {p_121615, t_121616, TX(2649), Value(4.1), made(SHAPE(3163), {TX(1381), TX(1139), Value(1.0), Value(0.0)}), Value(0.37)}; invoke(t297971, NM(2190), SITE(201123), t297972, uint32_t(6)); }); });
(void)({ const Value t297973 = q2_121617; ({ const Value t297974[] = {p_121615, t_121616, TX(14952), Value(2.0), made(SHAPE(3164), {TX(1396), Value((truthy(get(q2_121617, NM(1128), SITE(201124))) ? (-1.0) : 1.0)), Value(1.0)}), Value((-0.12))}; invoke(t297973, NM(2190), SITE(201125), t297974, uint32_t(6)); }); });
(void)({ const Value t297975 = q2_121617; ({ const Value t297976[] = {p_121615, t_121616, TX(15607), Value(0.65), made(SHAPE(635), {TX(1209)}), Value((-0.1))}; invoke(t297975, NM(2190), SITE(201126), t297976, uint32_t(6)); }); });
(void)({ const Value t297977 = q2_121617; ({ const Value t297978[] = {p_121615, t_121616, TX(3642), Value(1.3), made(SHAPE(635), {TX(1396)}), Value((-0.14))}; invoke(t297977, NM(2190), SITE(201127), t297978, uint32_t(6)); }); });
(void)({ const Value t297979 = q2_121617; ({ const Value t297980[] = {p_121615, t_121616, TX(15116), Value(2.8), made(SHAPE(1194), {TX(1396), Value(1.0)}), Value((-0.08))}; invoke(t297979, NM(2190), SITE(201128), t297980, uint32_t(6)); }); });
(void)({ const Value t297981 = q2_121617; ({ const Value t297982[] = {p_121615, t_121616, TX(15120), Value(3.35), (truthy(({ const Value t297983 = get(q2_121617, NM(501), SITE(201129)); ({ const Value t297984[] = {TX(3249)}; invoke(t297983, NM(84), SITE(201130), t297984, uint32_t(1)); }); })) ? made(SHAPE(1912), {Value((-1.0)), TX(1381), TX(1139)}) : made(SHAPE(1579), {Value(1.0), TX(499)})), Value((-0.14))}; invoke(t297981, NM(2190), SITE(201131), t297982, uint32_t(6)); }); });
Value held6_121618 = ({ const Value t297985 = get(q2_121617, NM(501), SITE(201132)); ({ const Value t297986[] = {TX(15165)}; invoke(t297985, NM(84), SITE(201133), t297986, uint32_t(1)); }); });
(void)({ const Value t297987 = q2_121617; ({ const Value t297988[] = {p_121615, t_121616, TX(2651), Value(6.25), made(SHAPE(1204), {Value((truthy(({ const bool t297993 = ({ Value t297992 = ({ Value t297990; t297990 = ({ const Value t297991 = get(q2_121617, NM(177), SITE(201134)); if (t297991.none()) goto L297989; get(t297991, NM(2199), SITE(201135)); }); L297989: t297990; }); !equal(t297992, ({ 0.0; undefined; })); }); t297993 ? Value(t297993) : held6_121618; })) ? 1.0 : (-1.0))), (truthy(held6_121618) ? TX(1375) : TX(1396)), Value(1.0)}), Value((-0.1))}; invoke(t297987, NM(2190), SITE(201136), t297988, uint32_t(6)); }); });
(void)({ const Value t297994 = q2_121617; ({ const Value t297995[] = {p_121615, t_121616, TX(2650), Value((truthy(held6_121618) ? 7.15 : 7.35)), made(SHAPE(3165), {Value((-1.0)), (truthy(held6_121618) ? TX(1375) : TX(499)), Value(9.2)}), Value((-0.12))}; invoke(t297994, NM(2190), SITE(201137), t297995, uint32_t(6)); }); });
if (truthy(held6_121618)) {
{
(void)({ const Value t297996 = p_121615; ({ const Value t297997[] = {Value(6.56), Value(0.96), Value(0.3), Value(0.06), TX(1864), G.INK22_6575, Value(0.01)}; invoke(t297996, NM(61), SITE(201138), t297997, uint32_t(7)); }); });
(void)({ const Value t297998 = p_121615; ({ const Value t297999[] = {Value(6.8), Value(0.96), Value(0.05), Value(0.2), TX(1864), G.INK22_6575, Value(0.01)}; invoke(t297998, NM(61), SITE(201139), t297999, uint32_t(7)); }); });
}
}
return undefined;
}
// link 190391
Value w22993(const Call& c) { (void)c;     Value p_121742 = c[0]; Value w_121743 = c[1]; Value h4_121744 = c[2]; Value t298343 = c[3]; if (t298343.undef()) t298343 = TX(18398); Value c2_121745 = t298343; 
(void)({ const Value t298344 = c2_121745; set(get(p_121742, NM(7), SITE(201296)), NM(289), t298344, SITE(201297)); t298344; });
(void)({ Value t298348 = get(p_121742, NM(7), SITE(201299)); ({ const Value t298347 = ({ const Value t298345 = p_121742; ({ const Value t298346[] = {Value(0.006)}; invoke(t298345, NM(4), SITE(201298), t298346, uint32_t(1)); }); }); set(t298348, NM(290), t298347, SITE(201300)); t298347; }); });
(void)({ const Value t298349 = get(p_121742, NM(7), SITE(201301)); invoke(t298349, NM(119), SITE(201302), nullptr, uint32_t(0)); });
{ double a2_121746 = (-num(h4_121744));
for (; ({ double t298351 = a2_121746; less(Value(t298351), add(w_121743, h4_121744), 0); }); (void)(a2_121746 = (a2_121746 + 0.135))) {
{
(void)({ const Value t298352 = get(p_121742, NM(7), SITE(201303)); ({ const Value t298353[] = {Value(a2_121746), Value(0.0)}; invoke(t298352, NM(326), SITE(201304), t298353, uint32_t(2)); }); });
(void)({ const Value t298354 = get(p_121742, NM(7), SITE(201305)); ({ const Value t298355[] = {add(Value(a2_121746), h4_121744), h4_121744}; invoke(t298354, NM(276), SITE(201306), t298355, uint32_t(2)); }); });
(void)({ const Value t298356 = get(p_121742, NM(7), SITE(201307)); ({ const Value t298357[] = {add(Value(a2_121746), h4_121744), Value(0.0)}; invoke(t298356, NM(326), SITE(201308), t298357, uint32_t(2)); }); });
(void)({ const Value t298358 = get(p_121742, NM(7), SITE(201309)); ({ const Value t298359[] = {Value(a2_121746), h4_121744}; invoke(t298358, NM(276), SITE(201310), t298359, uint32_t(2)); }); });
}
} }
(void)({ const Value t298360 = get(p_121742, NM(7), SITE(201311)); invoke(t298360, NM(291), SITE(201312), nullptr, uint32_t(0)); });
return undefined;
}
// function 191690
Value w23250(const Call& c) { (void)c;   const double k_122516 = num(c.fn->held_()[0]); const Value q2_122499 = c.fn->held_()[1];  Value s2_122517 = c[0]; Value y_122518 = c[1]; Value i_122519 = c[2]; 
return add(s2_122517, Value((truthy(i_122519) ? Jmax(0.0, (k_122516 * (num(y_122518) - num(({ Value t300391 = get(q2_122499, NM(1461), SITE(202669)); element(t300391, (num(i_122519) - 1.0)); }))))) : 0.0)));
}
// folk3 191766
Value w23273(const Call& c) { Globals& G = *now_; (void)c;     Value p_122587 = c[0]; Value a2_122588 = c[1]; Value n3_122589 = c[2]; Value o_122590 = c[3]; Value t300619 = c[4]; if (t300619.undef()) t300619 = Value(0.0); Value y_122591 = t300619; 
return ({ const Value t300620[] = {p_122587, a2_122588, TX(3636), ({ Obj* t300621 = object(3); copyInto(t300621, ({ Value t300622 = G.FOLK2_6683; element(t300622, Jmod(num(n3_122589), 5.0)); })); copyInto(t300621, o_122590); t300621->put(NM(174), ({ Value t300624 = ({ const Value t300623 = get(o_122590, NM(174), SITE(202909)); truthy(t300623) ? t300623 : Value(0.0); }); add(t300624, Value((num(n3_122589) * 1.9))); })); Value{t300621}; }), y_122591}; call(G.man2_6530, undefined, t300620, uint32_t(5)); });
}
// back 191906
Value w23290(const Call& c) { Globals& G = *now_; (void)c;     Value p_122698 = c[0]; Value w_122699 = c[1]; Value h4_122700 = c[2]; Value o_122701 = c[3]; 
(void)({ const Value t300819[] = {p_122698, w_122699, Value(1.0), Value(1.35), TX(18782), Value(31.0), Value(5.0), Value(1.0)}; call(G.ridge8_6688, undefined, t300819, uint32_t(8)); });
(void)({ const Value t300820[] = {p_122698, w_122699, Value(0.6), Value(0.8), TX(18783), Value(32.0), Value(6.0)}; call(G.ridge8_6688, undefined, t300820, uint32_t(7)); });
(void)({ const Value t300821 = p_122698; ({ const Value t300822[] = {Value((-0.1)), Value(0.4), add(w_122699, Value(0.2)), Value(0.46), TX(18784), Value(0.0)}; invoke(t300821, NM(61), SITE(202985), t300822, uint32_t(6)); }); });
{ double i_122702 = 0.0;
for (; (i_122702 < 26.0); (i_122702 = (i_122702 + 1.0))) {
(void)({ const Value t300824 = p_122698; ({ const Value t300825[] = {Value((num(({ const Value t300826[] = {Value(33.0), Value(i_122702)}; call(G.hash_268, undefined, t300826, uint32_t(2)); })) * num(w_122699))), Value((0.46 + (0.36 * num(({ const Value t300827[] = {Value(34.0), Value(i_122702)}; call(G.hash_268, undefined, t300827, uint32_t(2)); }))))), Value(0.1), Value(0.035), (truthy(Jmod(i_122702, 3.0)) ? TX(18785) : TX(18786)), Value(0.0)}; invoke(t300824, NM(549), SITE(202986), t300825, uint32_t(6)); }); });
} }
for (Walk t300828(listed({listed({Value((num(w_122699) * 0.44)), Value(1.1)}), listed({Value((num(w_122699) * 0.9)), Value(1.35)}), listed({Value(0.6), Value(0.9)})})); t300828.next();) { const Value t300829 = listOf(t300828.now()); Value a2_122703 = element(t300829, 0.0); Value s2_122704 = element(t300829, 1.0);
{
(void)({ const Value t300830 = p_122698; ({ const Value t300831[] = {listed({listed({a2_122703, Value(0.55)}), listed({add(a2_122703, Value((0.05 * num(s2_122704)))), Value((0.55 + (0.6 * num(s2_122704))))}), listed({Value((num(a2_122703) - (0.2 * num(s2_122704)))), Value((0.55 + (0.98 * num(s2_122704))))})}), TX(16871), Value((0.05 * num(s2_122704)))}; invoke(t300830, NM(570), SITE(202987), t300831, uint32_t(3)); }); });
(void)({ const Value t300832 = p_122698; ({ const Value t300833[] = {listed({listed({add(a2_122703, Value((0.05 * num(s2_122704)))), Value((0.55 + (0.6 * num(s2_122704))))}), listed({add(a2_122703, Value((0.3 * num(s2_122704)))), Value((0.55 + (0.98 * num(s2_122704))))})}), TX(16871), Value((0.045 * num(s2_122704)))}; invoke(t300832, NM(117), SITE(202988), t300833, uint32_t(3)); }); });
for (Walk t300834(listed({listed({Value((-0.3)), Value(1.05), Value(0.46)}), listed({Value(0.3), Value(1.08), Value(0.5)}), listed({Value(0.0), Value(1.18), Value(0.5)})})); t300834.next();) { const Value t300835 = listOf(t300834.now()); Value x_122705 = element(t300835, 0.0); Value y_122706 = element(t300835, 1.0); Value r4_122707 = element(t300835, 2.0);
(void)({ const Value t300836 = p_122698; ({ const Value t300837[] = {add(a2_122703, Value((num(x_122705) * num(s2_122704)))), Value((0.55 + (num(y_122706) * num(s2_122704)))), Value((num(r4_122707) * num(s2_122704))), Value((0.13 * num(s2_122704))), TX(18787), Value(0.0)}; invoke(t300836, NM(549), SITE(202989), t300837, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 192027
Value w23312(const Call& c) { Globals& G = *now_; (void)c;   Box* i_122785 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_122782 = c.fn->held_()[1]; const Value clap_122784 = c.fn->held_()[2];  Value p2_122787 = c[0]; 
(void)({ const Value t301006[] = {p2_122787, Value(0.0), Value(1.0), TX(18816)}; call(G.chair3_6673, undefined, t301006, uint32_t(4)); });
(void)({ const Value t301007[] = {p2_122787, Value(0.0), i_122785->v, ({ Obj* t301008 = object(6); t301008->put(NM(174), t_122782); t301008->put(NM(361), (truthy(clap_122784) ? TX(1428) : TX(1320))); copyInto(t301008, (truthy(clap_122784) ? made(SHAPE(1039), {made(SHAPE(1090), {Value(0.47), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.04), listed({Value(0.3), Value(((-0.12) + (0.04 * num(({ const Value t301009[] = {({ double t301010 = (num(t_122782) * 9.0); add(Value(t301010), i_122785->v); })}; call(G.sin13_6661, undefined, t301009, uint32_t(1)); })))))}), listed({Value(0.27), Value(((-0.14) - (0.04 * num(({ const Value t301011[] = {({ double t301012 = (num(t_122782) * 9.0); add(Value(t301012), i_122785->v); })}; call(G.sin13_6661, undefined, t301011, uint32_t(1)); })))))})})}) : Value(0.0))); t301008->put(NM(456), Value(0.7)); t301008->put(NM(283), TX(18829)); t301008->put(NM(152), Value(0.9)); Value{t301008}; }), Value(0.001)}; call(G.folk3_6684, undefined, t301007, uint32_t(5)); });
return undefined;
}
// tow 192209
Value w23356(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122902 = c[0]; 
Value l_122903 = ({ const Value t301218[] = {get(q2_122902, NM(1062), SITE(203139))}; call(G.long3_6532, undefined, t301218, uint32_t(1)); }); double bed3_122904 = Jmax(4.6, num(add(l_122903, Value(0.5)))); double W9_122905 = (bed3_122904 + 5.3); Value D11_122906 = ({ Obj* t301219 = object(2); copyInto(t301219, q2_122902); t301219->put(NM(488), Value((equal(get(q2_122902, NM(488), SITE(203140)), Value(6.0)) ? 6.0 : 5.0))); Value{t301219}; }); Value pull2_122907 = ({ const Value t301222 = ({ const Value t301221 = get(q2_122902, NM(2057), SITE(203141)); truthy(t301221) ? t301221 : ({ Value t301220 = made(SHAPE(3236), {TX(180), TX(768)}); element(t301220, get(q2_122902, NM(104), SITE(203142))); }); }); truthy(t301222) ? t301222 : TX(766); }); double b0_122908 = 0.75; double X_122909 = (b0_122908 + bed3_122904);
return ({ Obj* t301223 = object(6); copyInto(t301223, ({ const Value t301224[] = {D11_122906, Value(W9_122905), made(SHAPE(2767), {Value(function(w23357, "live", 0, {}, 2))})}; call(G.base10_6709, undefined, t301224, uint32_t(3)); })); t301223->put(NM(101), Value(9.0)); t301223->put(NM(197), listed({listed({Value((W9_122905 - 0.2)), Value(0.6), Value(1.8), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}), listed({Value((X_122909 + 1.6)), Value(1.9), Value(1.8), Value(1.1), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.3)})})); t301223->put(NM(2345), listed({listed({Value(0.0), TX(5030), Value((-10.0)), Value(0.4), Value(0.4)}), listed({Value(4.0), TX(5030), Value((-13.0)), Value(0.6), Value(0.5)})})); t301223->put(NM(1015), Value(function(w23358, "live", 2, {Value(W9_122905), Value(b0_122908), Value(bed3_122904), Value(X_122909), q2_122902, l_122903, pull2_122907}, 2))); t301223->put(NM(159), Value(function(w23364, "over", 2, {pull2_122907, Value(X_122909)}, 2))); Value{t301223}; });
}
// function 192516
Value w23415(const Call& c) { (void)c;      
return Value(0.0);
}
// function 192530
Value w23416(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_123039 = c[0]; 
(void)({ const Value t301633 = ({ const Value t301631 = self; ({ const Value t301632[] = {id_123039}; invoke(t301631, NM(4017), SITE(203399), t301632, uint32_t(1)); }); }); set(self, NM(103), t301633, SITE(203400)); t301633; });
(void)({ const Value t301634 = self; invoke(t301634, NM(35), SITE(203401), nullptr, uint32_t(0)); });
(void)({ const Value t301635 = self; ({ const Value t301636[] = {TX(3166)}; invoke(t301635, NM(4460), SITE(203402), t301636, uint32_t(1)); }); });
return undefined;
}
// function 192964
Value w23481(const Call& c) { Globals& G = *now_; (void)c;     Value o_123163 = c[0]; 
return ({ const Value t302316 = o_123163; !truthy(t302316) ? t302316 : made(SHAPE(1199), {get(o_123163, NM(495), SITE(204208)), ({ const Value t302315[] = {o_123163}; call(G.coatOf2_5799, undefined, t302315, uint32_t(1)); })}); });
}
// function 192964
Value w23485(const Call& c) { (void)c;   const Value j_123166 = c.fn->held_()[0];  Value p_123167 = c[0]; 
return element(p_123167, j_123166);
}
// function 192970
Value w23492(const Call& c) { (void)c;     Value q2_123184 = c[0]; 
return element(q2_123184, 1.0);
}
// function 193041
Value w23523(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123253 = c[0]; 
return ({ const Value t302618 = self; ({ const Value t302619[] = {c2_123253}; invoke(t302618, NM(1494), SITE(204513), t302619, uint32_t(1)); }); });
}
// function 193122
Value w23561(const Call& c) { Globals& G = *now_; (void)c;   const Value keys4_123333 = c.fn->held_()[0];  Value x_123339 = c[0]; 
return glue({TX(19062), ({ const Value t302879[] = {element(keys4_123333, x_123339)}; call(G.h3_6722, undefined, t302879, uint32_t(1)); }), TX(19063)});
}
// function 194581
Value w23753(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304234[] = {Value(true)}; call(G.horn2_6889, undefined, t304234, uint32_t(1)); });
}
// function 194825
Value w23801(const Call& c) { Globals& G = *now_; (void)c;     Value v_123693 = c[0]; 
(void)(G.byDown_6853 = (truthy(v_123693) ? 0.0 : 1.0));
(void)call(G.foot7_6856, undefined, nullptr, uint32_t(0));
return undefined;
}
// showBuild 194966
Value w23831(const Call& c) { Globals& G = *now_; (void)c;     Value dt_123721 = c[0]; 
Value q2_123722 = ((equal(get(G.S43_6763, NM(603), SITE(206430)), TX(3062)) && equal(get(G.S43_6763, NM(1221), SITE(206431)), TX(3062))) ? ({ const Value t304623 = G.tour_7081; invoke(t304623, NM(1713), SITE(206426), nullptr, uint32_t(0)); }) : ((equal(get(G.S43_6763, NM(603), SITE(206428)), TX(52)) && equal(get(G.S43_6763, NM(1221), SITE(206429)), TX(52))) ? ({ const Value t304624 = G.strip5_6755; invoke(t304624, NM(1713), SITE(206427), nullptr, uint32_t(0)); }) : null));
bool race2_123723 = (equal(get(G.S43_6763, NM(1221), SITE(206432)), TX(3062)) && !!truthy(get(G.tour_7081, NM(2529), SITE(206433))));
if (truthy(({ const bool t304628 = race2_123723; !t304628 ? Value(t304628) : ({ Value t304626; t304626 = ({ const Value t304627 = q2_123722; if (t304627.none()) goto L304625; get(t304627, NM(2854), SITE(206434)); }); L304625: t304626; }); }))) {
{
Value why_123728 = get(q2_123722, NM(2854), SITE(206435));
(void)(q2_123722 = made(SHAPE(2382), {G.START_252}));
(void)({ const Value t304629[] = {why_123728}; call(G.no3D_6953, undefined, t304629, uint32_t(1)); });
}
}
Value r4_123724 = ({ const Value t304630 = G.wait3_6957; ({ const Value t304631[] = {q2_123722, dt_123721}; invoke(t304630, NM(681), SITE(206436), t304631, uint32_t(2)); }); }); Value B14_123725 = G.build32_6958;
if (race2_123723) {
{
if (truthy(get(r4_123724, NM(1876), SITE(206437)))) {
{
(void)({ const Value t304632 = G.wait3_6957; invoke(t304632, NM(442), SITE(206438), nullptr, uint32_t(0)); });
(void)call(G.no3D_6953, undefined, nullptr, uint32_t(0));
}
}
}
} else {
if (truthy(get(r4_123724, NM(1876), SITE(206439)))) {
{
(void)({ const Value t304633 = G.wait3_6957; ({ const Value t304634[] = {TX(19269)}; invoke(t304633, NM(1173), SITE(206440), t304634, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t304639 = !race2_123723; !t304639 ? Value(t304639) : ({ const Value t304638 = ({ Value t304636; t304636 = ({ const Value t304637 = q2_123722; if (t304637.none()) goto L304635; get(t304637, NM(2854), SITE(206441)); }); L304635: t304636; }); truthy(t304638) ? t304638 : get(r4_123724, NM(1876), SITE(206442)); }); }))) {
{
if (({ Value t304643 = ({ Value t304641; t304641 = ({ const Value t304642 = q2_123722; if (t304642.none()) goto L304640; get(t304642, NM(2854), SITE(206443)); }); L304640: t304641; }); equal(t304643, G.CANNOT_255); })) {
{
(void)({ const Value t304644 = G.tour_7081; ({ const Value t304645[] = {Value(false)}; invoke(t304644, NM(1090), SITE(206444), t304645, uint32_t(1)); }); });
(void)({ const Value t304646 = TX(2); set(G.tour_7081, NM(2592), t304646, SITE(206445)); t304646; });
}
} else {
(void)({ const Value t304647 = G.tour_7081; ({ const Value t304648[] = {({ const Value t304652 = ({ Value t304650; t304650 = ({ const Value t304651 = q2_123722; if (t304651.none()) goto L304649; get(t304651, NM(2854), SITE(206446)); }); L304649: t304650; }); truthy(t304652) ? t304652 : glue({TX(19270), Value(Jround((100.0 * num(get(r4_123724, NM(152), SITE(206447)))))), TX(19271), get(r4_123724, NM(39), SITE(206448))}); })}; invoke(t304647, NM(4493), SITE(206449), t304648, uint32_t(1)); }); });
}
(void)f6866();
}
}
Value k_123726 = (truthy(get(r4_123724, NM(1132), SITE(206452))) ? add(({ const Value t304653 = Value((num(get(r4_123724, NM(152), SITE(206450))) * 100.0)); ({ const Value t304654[] = {Value(1.0)}; invoke(t304653, NM(437), SITE(206451), t304654, uint32_t(1)); }); }), TX(5113)) : TX(2)); Value cls_123727 = (truthy(get(r4_123724, NM(233), SITE(206454))) ? (truthy(get(r4_123724, NM(2854), SITE(206453))) ? TX(19272) : TX(767)) : TX(2));
if (truthy(({ const bool t304656 = ({ Value t304655 = get(B14_123725, NM(39), SITE(206455)); !equal(t304655, get(r4_123724, NM(39), SITE(206456))); }); !t304656 ? Value(t304656) : get(r4_123724, NM(39), SITE(206457)); }))) {
(void)({ Value t304659 = get(get(B14_123725, NM(605), SITE(206460)), NM(2606), SITE(206461)); ({ const Value t304658 = ({ const Value t304657 = get(r4_123724, NM(39), SITE(206458)); set(B14_123725, NM(39), t304657, SITE(206459)); t304657; }); set(t304659, NM(109), t304658, SITE(206462)); t304658; }); });
}
if (!equal(get(B14_123725, NM(152), SITE(206463)), k_123726)) {
{
(void)({ const Value t304660 = k_123726; set(B14_123725, NM(152), t304660, SITE(206464)); t304660; });
if (truthy(k_123726)) {
(void)({ const Value t304661 = get(get(B14_123725, NM(605), SITE(206465)), NM(22), SITE(206466)); ({ const Value t304662[] = {TX(19273), k_123726}; invoke(t304661, NM(23), SITE(206467), t304662, uint32_t(2)); }); });
}
for (Walk t304663(listed({TX(5176), TX(5177)})); t304663.next();) { Value e_123729 = t304663.now();
{
Value b_123730 = ({ const Value t304664[] = {e_123729}; call(G.__6736, undefined, t304664, uint32_t(1)); });
if (truthy(k_123726)) {
{
(void)({ const double t304665 = 1.0; set(get(b_123730, NM(105), SITE(206468)), NM(818), Value(t304665), SITE(206469)); t304665; });
(void)({ const Value t304666 = get(b_123730, NM(22), SITE(206470)); ({ const Value t304667[] = {TX(19273), k_123726}; invoke(t304666, NM(23), SITE(206471), t304667, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_123730, NM(105), SITE(206472)), NM(818));
}
}
}
}
}
if (!equal(get(B14_123725, NM(2295), SITE(206473)), cls_123727)) {
{
(void)({ Value t304670 = get(B14_123725, NM(605), SITE(206475)); ({ const Value t304669 = ({ const Value t304668 = cls_123727; set(B14_123725, NM(2295), t304668, SITE(206474)); t304668; }); set(t304670, NM(2555), t304669, SITE(206476)); t304669; }); });
(void)({ const Value t304671 = get(G.body2_6737, NM(18), SITE(206477)); ({ const Value t304672[] = {TX(19274), Value(!!truthy(cls_123727))}; invoke(t304671, NM(19), SITE(206478), t304672, uint32_t(2)); }); });
}
}
if (truthy(cls_123727)) {
{
(void)({ const Value t304673[] = {get(B14_123725, NM(605), SITE(206479))}; call(G.atLine_6950, undefined, t304673, uint32_t(1)); });
Value c2_123731 = (equal(get(G.S43_6763, NM(603), SITE(206481)), TX(3062)) ? get(G.tour_7081, NM(1063), SITE(206480)) : null);
if ((less(({ Value t304675; t304675 = ({ const Value t304676 = c2_123731; if (t304676.none()) goto L304674; get(t304676, NM(152), SITE(206482)); }); L304674: t304675; }), Value(0.5), 1) && !truthy(get(r4_123724, NM(2854), SITE(206483))))) {
{
Value b_123732 = ({ const Value t304678 = ({ const Value t304677[] = {TX(5126)}; call(G.__6736, undefined, t304677, uint32_t(1)); }); invoke(t304678, NM(11), SITE(206484), nullptr, uint32_t(0)); });
(void)({ Value t304681 = get(get(B14_123725, NM(605), SITE(206487)), NM(22), SITE(206488)); ({ const Value t304680 = add(Value(Jround(num(({ Value t304679 = get(b_123732, NM(12), SITE(206485)); add(t304679, Value((num(get(b_123732, NM(29), SITE(206486))) / 2.0))); })))), TX(8)); set(t304681, NM(12), t304680, SITE(206489)); t304680; }); });
(void)({ const Value t304682 = TX(307); set(get(get(B14_123725, NM(605), SITE(206490)), NM(22), SITE(206491)), NM(2081), t304682, SITE(206492)); t304682; });
(void)({ Value t304685 = get(get(B14_123725, NM(605), SITE(206495)), NM(22), SITE(206496)); ({ const Value t304684 = add(Value(Jround(num(({ Value t304683 = get(b_123732, NM(13), SITE(206493)); add(t304683, get(c2_123731, NM(58), SITE(206494))); })))), TX(8)); set(t304685, NM(13), t304684, SITE(206497)); t304684; }); });
}
}
}
}
return undefined;
}
// to 195296
Value w23873(const Call& c) { Globals& G = *now_; (void)c;     Value v_123781 = c[0]; Value name_123782 = c[1]; Value t304827 = c[2]; if (t304827.undef()) t304827 = TX(2); Value text2_123783 = t304827; 
return glue({TX(19311), name_123782, TX(19312), ({ const Value t304828[] = {TX(3249), v_123781, text2_123783, name_123782}; call(G.hit2_7008, undefined, t304828, uint32_t(4)); }), TX(2848)});
}
// function 195437
Value w23965(const Call& c) { Globals& G = *now_; (void)c;     const Value t305385 = listOf(c[0]); Value k_123931 = element(t305385, 0.0); Value n3_123932 = element(t305385, 1.0); 
return glue({TX(19690), k_123931, TX(5155), (truthy(({ const Value t305387 = ({ const Value t305386[] = {element(get(G.pad2_7152, NM(16), SITE(207104)), k_123931)}; call(G.codes_5586, undefined, t305386, uint32_t(1)); }); ({ const Value t305388[] = {G.chosen_7027}; invoke(t305387, NM(443), SITE(207105), t305388, uint32_t(1)); }); })) ? TX(2612) : TX(2)), TX(5097), n3_123932, TX(5149)});
}
// sky 195549
Value w23989(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t305510(G.SKYPAGE_7057); t305510.next();) { Value k_123962 = t305510.now();
(void)({ const Value t305511 = G.tour_7081; ({ const Value t305512[] = {k_123962, element(G.TOUR_5543, k_123962)}; invoke(t305511, NM(716), SITE(207189), t305512, uint32_t(2)); }); });
}
(void)({ const Value t305513 = G.tour_7081; invoke(t305513, NM(137), SITE(207190), nullptr, uint32_t(0)); });
return undefined;
}
// blip 196198
Value w24086(const Call& c) { Globals& G = *now_; (void)c;     Value on14_124049 = c[0]; 
return ({ const Value t306068 = G.runs4_7089; ({ const Value t306069[] = {on14_124049}; invoke(t306068, NM(4462), SITE(207677), t306069, uint32_t(1)); }); });
}
// anim 196198
Value w24087(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6763, NM(233), SITE(207678)), NM(2573), SITE(207679));
}
// chosenIn 196222
Value w24104(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124061 = c[0]; 
Value l_124062 = ({ const Value t306118[] = {n3_124061}; call(G.coursesIn_7094, undefined, t306118, uint32_t(1)); });
return ({ const Value t306121 = ({ const Value t306119 = l_124062; ({ const Value t306120[] = {Value(function(w24105, "", 1, {n3_124061}, 2))}; invoke(t306119, NM(208), SITE(207720), t306120, uint32_t(1)); }); }); truthy(t306121) ? t306121 : element(l_124062, 0.0); });
}
// wheelKey 196469
Value w24136(const Call& c) { Globals& G = *now_; (void)c;     Value k_124108 = c[0]; 
return ({ const Value t306269 = ({ const Value t306264 = ({ const Value t306263 = get(G.tour_7081, NM(2529), SITE(207872)); !truthy(t306263) ? t306263 : element(G.HANDS2_7117, k_124108); }); !truthy(t306264) ? t306264 : Value(equal(get(G.S43_6763, NM(603), SITE(207873)), TX(3062))); }); !truthy(t306269) ? t306269 : ({ const Value t306265 = G.tour_7081; ({ const Value t306266[] = {k_124108, (truthy(({ const Value t306267 = G.held5_7119; ({ const Value t306268[] = {k_124108}; invoke(t306267, NM(84), SITE(207874), t306268, uint32_t(1)); }); })) ? element(G.HANDS2_7117, k_124108) : Value(0.0))}; invoke(t306265, NM(761), SITE(207875), t306266, uint32_t(2)); }); }); });
}
// function 196682
Value w24178(const Call& c) { (void)c;   const Value l_124164 = c.fn->held_()[0];  Value b_124165 = c[0]; 
return ({ const Value t306554 = get(b_124165, NM(18), SITE(208054)); ({ const Value t306555[] = {TX(5278), ({ const Value t306556 = l_124164; ({ const Value t306557[] = {({ const Value t306558 = get(get(b_124165, NM(105), SITE(208055)), NM(296), SITE(208056)); ({ const Value t306559[] = {Value(1.0)}; invoke(t306558, NM(74), SITE(208057), t306559, uint32_t(1)); }); })}; invoke(t306556, NM(443), SITE(208058), t306557, uint32_t(1)); }); })}; invoke(t306554, NM(19), SITE(208059), t306555, uint32_t(2)); }); });
}
// function 196711
Value w24198(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_6969, undefined, nullptr, uint32_t(0));
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)f14, "leafwork.js:26 make"},
{(const void*)w19, "leafwork.js:28 function"},
{(const void*)w30, "leafwork.js:53 function"},
{(const void*)w94, "traffic.js:27 function"},
{(const void*)f153, "edgelight.js:5 crest2"},
{(const void*)f222, "carvents.js:45 ink2"},
{(const void*)w231, "carpipes.js:26 function"},
{(const void*)w247, "carart.js:1356 function"},
{(const void*)w248, "carart.js:1364 function"},
{(const void*)w288, "carart.js:1458 function"},
{(const void*)f436, "shadows.js:28 h4"},
{(const void*)w515, "germanykit.js:65 r"},
{(const void*)w565, "germanydom.js:16 function"},
{(const void*)f570, "germanydom.js:35 narrow"},
{(const void*)f580, "germanystation.js:117 lit8"},
{(const void*)f739, "road.js:209 at19"}, {(const void*)w739, "road.js:209 at19"},
{(const void*)w863, "roadcars.js:98 function"},
{(const void*)f915, "massif.js:35 at19"},
{(const void*)f920, "townlight.js:10 row3"},
{(const void*)w977, "figure.js:207 bread"},
{(const void*)w1002, "figure.js:211 book"},
{(const void*)w1099, "fauna.js:232 function"},
{(const void*)f1250, "roadstop.js:52 P15"}, {(const void*)w1250, "roadstop.js:52 P15"},
{(const void*)w1257, "roadstop.js:57 function"},
{(const void*)f1280, "restplace.js:41 stay"},
{(const void*)f1284, "restplace.js:41 warm16"}, {(const void*)w1284, "restplace.js:41 warm16"},
{(const void*)w1312, "restplace.js:76 function"},
{(const void*)g1448, "stationlocal.js:126 function"}, {(const void*)w1448, "stationlocal.js:126 function"},
{(const void*)g1570, "stationwild.js:31 function"}, {(const void*)w1570, "stationwild.js:31 function"},
{(const void*)f1671, "stationrest.js:16 pose4"},
{(const void*)w1695, "stationrest.js:54 function"},
{(const void*)w1745, "stationrest.js:74 function"},
{(const void*)w1766, "stationmoonrest.js:30 function"},
{(const void*)g1812, "stationplays.js:44 wash"}, {(const void*)w1812, "stationplays.js:44 wash"},
{(const void*)f1892, "stationway.js:18 solids"},
{(const void*)w1956, "cloudpaint.js:13 function"},
{(const void*)f1962, "cloudpaint.js:74 mass"},
{(const void*)f1979, "clouds.js:104 family"},
{(const void*)w1982, "clouds.js:109 function"},
{(const void*)f2092, "roadcut.js:48 lay5"},
{(const void*)f2114, "roadpaint.js:16 far8"}, {(const void*)w2114, "roadpaint.js:16 far8"},
{(const void*)w2258, "roadview.js:168 function"},
{(const void*)f2284, "roadview.js:370 show4"},
{(const void*)f2293, "roadview.js:384 at19"},
{(const void*)f2303, "roadview.js:397 still13"},
{(const void*)w2308, "roadview.js:406 function"},
{(const void*)f2334, "roadview.js:460 base_"},
{(const void*)w2376, "roadview.js:522 function"},
{(const void*)w2389, "roadview.js:555 function"},
{(const void*)w2568, "roadview.js:895 function"},
{(const void*)f2677, "roadview.js:775 inTown2"},
{(const void*)w2685, "roadview.js:844 tone"},
{(const void*)f2736, "alpsland.js:50 X"}, {(const void*)w2736, "alpsland.js:50 X"},
{(const void*)w2769, "nevadaview.js:89 function"},
{(const void*)f2849, "nevadaland.js:70 dumps"},
{(const void*)f2852, "nevadaland.js:88 hut4"}, {(const void*)w2852, "nevadaland.js:88 hut4"},
{(const void*)f2863, "nevadaland.js:116 foot8"},
{(const void*)w2949, "nevadacity.js:154 function"},
{(const void*)f2957, "nevadacity.js:160 hid"}, {(const void*)w2957, "nevadacity.js:160 hid"},
{(const void*)w3135, "asiaview.js:202 function"},
{(const void*)f3156, "asiaplaces.js:39 b"},
{(const void*)w3175, "asiaplaces.js:70 function"},
{(const void*)f3218, "africaplaces.js:46 f3"},
{(const void*)w3238, "africaplaces.js:97 function"},
{(const void*)w3267, "floridaview.js:80 function"},
{(const void*)w3326, "floridaplaces.js:63 function"},
{(const void*)f3364, "floridacity.js:38 lobby"},
{(const void*)w3424, "mooncity.js:38 function"},
{(const void*)w3454, "mooncity.js:84 function"},
{(const void*)w3481, "mooncity.js:110 function"},
{(const void*)w3560, "mooncity.js:193 function"},
{(const void*)f3636, "moonsky.js:87 r4"},
{(const void*)f3724, "dreamview.js:98 lattice"},
{(const void*)w3819, "japantokyo.js:97 function"},
{(const void*)w3900, "japantokyo.js:222 function"},
{(const void*)w4046, "coarse.js:53 function"},
{(const void*)f4299, "terraces.js:6 want"},
{(const void*)w4501, "mend.js:18 function"},
{(const void*)f4563, "stop.js:86 parkedAt"},
{(const void*)f4567, "form3.js:15 shape9"},
{(const void*)f4599, "form3.js:84 go4"},
{(const void*)w4640, "form3.js:157 round14"},
{(const void*)f4664, "form3.js:133 wall6"}, {(const void*)w4664, "form3.js:133 wall6"},
{(const void*)w4692, "form3.js:173 function"},
{(const void*)w4749, "houses.js:36 at"},
{(const void*)f4780, "lineup.js:20 at19"},
{(const void*)f4848, "meet.js:17 at19"},
{(const void*)f4876, "meet.js:109 clocks"}, {(const void*)w4876, "meet.js:109 clocks"},
{(const void*)f4933, "tokyo.js:14 arches2"},
{(const void*)w4950, "tokyo.js:35 function"},
{(const void*)w5015, "skin.js:15 function"},
{(const void*)f5035, "skin.js:28 add11"},
{(const void*)f5150, "solid.js:80 patch6"},
{(const void*)w5155, "solid.js:80 function"},
{(const void*)w5191, "solid.js:98 function"},
{(const void*)f5234, "solid.js:145 add_"},
{(const void*)w5279, "rows.js:7 of"},
{(const void*)f5326, "rear.js:53 up6"},
{(const void*)f5527, "jpg.js:6 tree4"},
{(const void*)f5533, "fed.js:12 carry"},
{(const void*)w5546, "builder.js:25 function"},
{(const void*)w5555, "builder.js:31 function"},
{(const void*)w5661, "builder.js:135 function"},
{(const void*)w5711, "careerroad.js:19 function"},
{(const void*)f5722, "careerroad.js:26 scene3"},
{(const void*)w6151, "shopollie.js:55 function"},
{(const void*)w6319, "shophome.js:68 function"},
{(const void*)w6484, "shopshed.js:269 at"},
{(const void*)w6633, "shopacts.js:152 function"},
{(const void*)w6646, "shopacts.js:177 at"},
{(const void*)f6656, "shopvoice.js:18 impulse"},
{(const void*)w6699, "shopdeal.js:100 function"},
{(const void*)w6713, "shopbig.js:12 function"},
{(const void*)f6817, "main.js:70 tempOf"},
{(const void*)f6822, "main.js:80 keepWear"}, {(const void*)w6822, "main.js:80 keepWear"},
{(const void*)f6873, "main.js:546 getOut"},
{(const void*)f6884, "main.js:573 endHeat"}, {(const void*)w6884, "main.js:573 endHeat"},
{(const void*)w6946, "units.js:11 own"},
{(const void*)w6970, "draw.js:43 passOn"},
{(const void*)w6976, "draw.js:52 fit"},
{(const void*)w6981, "draw.js:74 firm"},
{(const void*)w7059, "draw.js:239 flanks"},
{(const void*)w7220, "dials2.js:171 function"},
{(const void*)w7222, "dials2.js:176 back"},
{(const void*)w7297, "dials2.js:364 function"},
{(const void*)w7460, "dials.js:196 back"},
{(const void*)w7501, "dials.js:308 back"},
{(const void*)w7508, "dials.js:323 live"},
{(const void*)w7539, "dials.js:383 function"},
{(const void*)w7562, "dials.js:411 function"},
{(const void*)w7746, "clocks.js:233 function"},
{(const void*)w7802, "report.js:12 shell"},
{(const void*)w7806, "report.js:16 function"},
{(const void*)f7932, "motion.js:126 bush3"},
{(const void*)w7989, "loads.js:14 straw"},
{(const void*)w8085, "traffic.js:18 dim"},
{(const void*)w8116, "traffic.js:113 livery"},
{(const void*)w8145, "traffic.js:173 back"},
{(const void*)w8153, "traffic.js:187 nose"},
{(const void*)w8172, "traffic.js:231 back"},
{(const void*)w8181, "traffic.js:249 back"},
{(const void*)w8200, "traffic.js:274 back"},
{(const void*)w8299, "traffic.js:463 first"},
{(const void*)w8373, "traffic.js:584 mooncar"},
{(const void*)w8396, "traffic.js:623 moonrig"},
{(const void*)w8433, "traffic.js:664 back"},
{(const void*)w8583, "bones.js:60 function"},
{(const void*)w8744, "young.js:274 draw"},
{(const void*)f8778, "young.js:598 ring7"},
{(const void*)w8794, "bikes.js:8 hex"},
{(const void*)w8848, "street.js:7 box5"},
{(const void*)w8874, "street.js:230 front"},
{(const void*)w8919, "icons.js:7 el"},
{(const void*)w8931, "icons.js:29 lid2"},
{(const void*)w8990, "icons.js:715 draw"},
{(const void*)w9025, "cars3.js:200 dash"},
{(const void*)w9072, "cars2.js:179 function"},
{(const void*)f9137, "hoods.js:18 row9"},
{(const void*)w9158, "hoods.js:54 draw"},
{(const void*)w9236, "room.js:39 ground"},
{(const void*)w9261, "room.js:69 sink"},
{(const void*)w9342, "cars2.js:47 door"},
{(const void*)w9390, "peoples.js:48 script"},
{(const void*)w9460, "townside.js:32 function"},
{(const void*)w9474, "townside.js:58 floor"},
{(const void*)w9650, "germanchurches.js:23 draw"},
{(const void*)w9716, "germanydom.js:90 stadium"},
{(const void*)w9838, "alpsview.js:9 smoke"},
{(const void*)w9918, "alpsview.js:140 bees"},
{(const void*)w9950, "alpsview.js:172 camp"},
{(const void*)w9984, "germanysights.js:77 hopbarn"},
{(const void*)w10045, "germanyland.js:8 mesa"},
{(const void*)w10108, "germanyland.js:145 chemistAt"},
{(const void*)w10180, "germanylittles.js:54 function"},
{(const void*)w10208, "germanylittles.js:101 function"},
{(const void*)w10325, "roadcars.js:67 path"},
{(const void*)w10330, "roadcars.js:68 caravan"},
{(const void*)w10356, "roadhorn.js:18 side"},
{(const void*)w10428, "roadfast.js:77 function"},
{(const void*)w10500, "roadroom.js:11 slide"},
{(const void*)w10606, "roadround.js:14 sees"},
{(const void*)w10643, "roadcount.js:31 function"},
{(const void*)w10676, "traffic.js:77 broad"},
{(const void*)w10759, "roadage.js:53 function"},
{(const void*)w10863, "figure.js:6 mid2"},
{(const void*)w10875, "figure.js:22 thumb"},
{(const void*)w10994, "fauna.js:10 function"},
{(const void*)w11041, "roadbeasts.js:31 function"},
{(const void*)w11044, "roadbeasts.js:33 reach3"},
{(const void*)w11056, "roadside.js:15 railOff"},
{(const void*)w11120, "roadyard.js:51 inLane"},
{(const void*)w11169, "stationroom.js:42 scare"},
{(const void*)w11258, "roadstop.js:131 berth"},
{(const void*)w11287, "roadstop.js:186 function"},
{(const void*)w11300, "restplace.js:60 low2"},
{(const void*)w11323, "stationlocal.js:27 function"},
{(const void*)w11352, "stationrest.js:32 function"},
{(const void*)w11385, "stationplays.js:87 function"},
{(const void*)g11426, "stationplays.js:112 function"}, {(const void*)w11426, "stationplays.js:112 function"},
{(const void*)w11526, "stationlife.js:106 out"},
{(const void*)w11552, "stationlife.js:145 table"},
{(const void*)w11631, "stationlife.js:229 function"},
{(const void*)w11773, "shopwrecks.js:1 pen"},
{(const void*)w11847, "cloudpaint.js:19 fb"},
{(const void*)w11878, "cloudpaint.js:163 function"},
{(const void*)w12022, "wild.js:33 step"},
{(const void*)w12040, "wild.js:71 cone"},
{(const void*)w12087, "wild.js:146 function"},
{(const void*)w12116, "weatherview.js:81 road"},
{(const void*)w12133, "weatherview.js:110 sunk"},
{(const void*)w12156, "weatherview.js:187 grit"},
{(const void*)w12265, "shopwrecks.js:4 rest"},
{(const void*)w12337, "cropforms.js:9 function"},
{(const void*)w12427, "light.js:160 constructor"},
{(const void*)f12455, "roadview.js:61 M7"},
{(const void*)w12562, "alpssights.js:59 function"},
{(const void*)f12573, "alpssights.js:80 lift6"},
{(const void*)w12645, "alpsvillage.js:84 regions3"},
{(const void*)w12739, "alpslittles.js:21 scooters"},
{(const void*)w12802, "alps.js:69 loads"},
{(const void*)w12872, "nevadaview.js:162 function"},
{(const void*)w12891, "nevadaview.js:215 trailers"},
{(const void*)w13007, "nevadaland.js:26 group6"},
{(const void*)w13102, "lap.js:3 mod"},
{(const void*)w13240, "nevadasights.js:150 loghill"},
{(const void*)w13267, "nevadalittles.js:14 manAt"},
{(const void*)w13492, "nevada.js:65 function"},
{(const void*)w13507, "africaplants.js:16 thorn"},
{(const void*)w13538, "africaplants.js:35 sausage"},
{(const void*)w13582, "africalittles.js:23 shade6"},
{(const void*)w13665, "africalittles.js:88 safaristop"},
{(const void*)w13706, "africaview.js:31 function"},
{(const void*)w13938, "asiaview.js:65 fern"},
{(const void*)w14014, "asiaview.js:333 factory"},
{(const void*)w14037, "asiaview.js:370 buffaloking"},
{(const void*)w14052, "asiaview.js:395 tiger"},
{(const void*)w14099, "asiaplaces.js:140 fronts8"},
{(const void*)w14112, "asiaplaces.js:166 function"},
{(const void*)f14254, "africaplaces.js:158 teeth"},
{(const void*)w14271, "africaplaces.js:180 seafort"},
{(const void*)w14413, "asiabazaar.js:30 flowers"},
{(const void*)w14518, "floridaview.js:14 park"},
{(const void*)w14542, "floridaview.js:30 sawgrass"},
{(const void*)w14672, "floridaview.js:274 panther"},
{(const void*)w14711, "floridaplaces.js:11 quay2"},
{(const void*)w14952, "florida.js:65 function"},
{(const void*)w15034, "moonstamp.js:14 path"},
{(const void*)w15220, "mooncity.js:127 paint"},
{(const void*)w15270, "moonlockview.js:20 vents"},
{(const void*)w15297, "moonlockview.js:118 mixc"},
{(const void*)w15484, "japankit.js:17 cicada"},
{(const void*)w15501, "japankit.js:55 function"},
{(const void*)f15523, "japankit.js:96 go4"},
{(const void*)f15542, "japankit.js:116 add11"},
{(const void*)w15557, "japantokyo.js:10 lookAt2"},
{(const void*)w15597, "japantokyo.js:160 townhouse2"},
{(const void*)w15875, "japancars.js:44 function"},
{(const void*)w15877, "japanview.js:9 canopy2"},
{(const void*)w15932, "japan.js:129 function"},
{(const void*)w15964, "track.js:67 square"},
{(const void*)w16062, "earth.js:111 steep2"},
{(const void*)w16240, "sites.js:38 bulbs"},
{(const void*)w16392, "mend.js:8 seamOn"},
{(const void*)w16405, "stakes.js:3 shine4"},
{(const void*)f16453, "close.js:24 ground8"},
{(const void*)f16569, "moon.js:115 u"},
{(const void*)w16626, "moon.js:155 function"},
{(const void*)f16684, "moon.js:173 left"},
{(const void*)w16776, "form3.js:170 apartX"},
{(const void*)w17111, "scene.js:292 function"},
{(const void*)w17167, "scene.js:358 function"},
{(const void*)w17171, "scene.js:365 function"},
{(const void*)w17278, "sky.js:73 function"},
{(const void*)w17302, "pen.js:32 gb"},
{(const void*)w17314, "pen.js:47 people"},
{(const void*)w17333, "solid.js:168 turnOf3"},
{(const void*)w17372, "out.js:40 hump"},
{(const void*)w17411, "maker.js:15 function"},
{(const void*)w17426, "mirror.js:3 born"},
{(const void*)w17435, "mirror.js:16 home"},
{(const void*)w17560, "gl.js:62 VS"},
{(const void*)w17575, "rubber.js:9 lift"},
{(const void*)w17664, "view.js:7 constructor"},
{(const void*)w17668, "view.js:11 soil_"},
{(const void*)w17880, "heat.js:4 grain"},
{(const void*)w17894, "scene.js:87 leafOf2"},
{(const void*)w17963, "scene.js:284 skip"},
{(const void*)w17978, "scene.js:351 lean"},
{(const void*)w18166, "strip.js:20 waits"},
{(const void*)f18186, "strip.js:58 gate3"},
{(const void*)w18322, "together.js:6 step4"},
{(const void*)w18393, "pace.js:31 drive"},
{(const void*)w18416, "rivals.js:107 aside"},
{(const void*)w18462, "evening.js:21 net"},
{(const void*)w18649, "surroundlife.js:48 function"},
{(const void*)w18724, "surroundlife.js:127 function"},
{(const void*)w18741, "surroundlife.js:145 function"},
{(const void*)w18839, "surround.js:38 function"},
{(const void*)w18938, "surround.js:141 function"},
{(const void*)w19032, "surround.js:247 do"},
{(const void*)w19037, "surround.js:253 do"},
{(const void*)w19038, "surround.js:253 own9"},
{(const void*)w19202, "announcer.js:24 function"},
{(const void*)w19230, "announcer.js:62 function"},
{(const void*)w19249, "announcer.js:74 fits"},
{(const void*)w19338, "stage.js:75 function"},
{(const void*)w19461, "venue.js:127 function"},
{(const void*)f19496, "venue.js:168 P15"},
{(const void*)w19506, "venue.js:180 laneZ"},
{(const void*)w19580, "roadaid.js:13 function"},
{(const void*)w19594, "roadaid.js:92 helps"},
{(const void*)w19870, "hello.js:36 loop2"},
{(const void*)w20077, "story.js:86 tease"},
{(const void*)w20104, "story.js:133 then"},
{(const void*)w20120, "story.js:162 act"},
{(const void*)w20147, "story.js:221 then"},
{(const void*)w20152, "story.js:229 lines"},
{(const void*)w20296, "story.js:474 function"},
{(const void*)w20357, "career.js:81 given"},
{(const void*)w20500, "career.js:412 function"},
{(const void*)w20523, "career.js:487 title"},
{(const void*)w20600, "career.js:546 stop"},
{(const void*)w20737, "career.js:710 function"},
{(const void*)w21057, "shoprudy.js:71 function"},
{(const void*)w21160, "shopollie.js:1 extras"},
{(const void*)w21373, "shopdrive.js:1 LIVE"},
{(const void*)w21403, "shopdrive.js:60 function"},
{(const void*)w21433, "shophome.js:8 function"},
{(const void*)w21499, "shophome.js:98 function"},
{(const void*)w21503, "shophome.js:100 function"},
{(const void*)w21566, "shopshed.js:5 S37"},
{(const void*)w21725, "shopacts.js:170 mix"},
{(const void*)w21811, "shoplife.js:39 at"},
{(const void*)w21882, "shopvoice.js:54 say"},
{(const void*)w21924, "shopsound.js:45 play"},
{(const void*)w21966, "shop.js:48 function"},
{(const void*)w21974, "shop.js:56 w"},
{(const void*)w22022, "shop.js:98 function"},
{(const void*)w22030, "shop.js:107 function"},
{(const void*)w22066, "shopview.js:30 into"},
{(const void*)w22124, "shopdeal.js:58 spot5"},
{(const void*)w22137, "shopdeal.js:104 round"},
{(const void*)w22209, "firstplaces.js:7 function"},
{(const void*)w22256, "firstplaces.js:93 function"},
{(const void*)w22260, "firstplaces.js:101 function"},
{(const void*)f22280, "firstplaces.js:122 tone3"},
{(const void*)w22331, "firstevening.js:53 sleep"},
{(const void*)w22434, "tin.js:16 function"},
{(const void*)w22560, "weekcard.js:55 page3"},
{(const void*)w22578, "weekcard.js:84 function"},
{(const void*)w22627, "weekcard.js:119 function"},
{(const void*)w22645, "weekcard.js:131 live"},
{(const void*)w22736, "weekcard.js:190 live"},
{(const void*)w22773, "storyart.js:20 grass2"},
{(const void*)w22898, "storyart.js:112 chalk"},
{(const void*)w22949, "storyart.js:136 live"},
{(const void*)w22993, "storyart.js:165 link"},
{(const void*)w23250, "roadpages.js:31 function"},
{(const void*)w23273, "roadcards.js:19 folk3"},
{(const void*)w23290, "roadcards.js:38 back"},
{(const void*)w23312, "roadcards.js:57 function"},
{(const void*)w23356, "roadcards.js:85 tow"},
{(const void*)w23415, "careerview.js:70 function"},
{(const void*)w23416, "careerview.js:72 function"},
{(const void*)w23481, "careerview.js:152 function"},
{(const void*)w23485, "careerview.js:152 function"},
{(const void*)w23492, "careerview.js:157 function"},
{(const void*)w23523, "careerview.js:194 function"},
{(const void*)w23561, "careerview.js:230 function"},
{(const void*)w23753, "main.js:280 function"},
{(const void*)w23801, "main.js:311 function"},
{(const void*)w23831, "main.js:330 showBuild"},
{(const void*)w23873, "main.js:392 to"},
{(const void*)w23965, "main.js:452 function"},
{(const void*)w23989, "main.js:474 sky"},
{(const void*)w24086, "main.js:557 blip"},
{(const void*)w24087, "main.js:557 anim"},
{(const void*)w24104, "main.js:561 chosenIn"},
{(const void*)w24136, "main.js:597 wheelKey"},
{(const void*)w24178, "main.js:637 function"},
{(const void*)w24198, "main.js:638 function"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
