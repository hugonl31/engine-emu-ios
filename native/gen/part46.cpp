#include "game.hpp"
// ringed 7986
Value f8(Value p_8578, double x_8579, double y_8580, double r4_8581, double f3_8582, Value c2_8583, Value hot3_8584) { Globals& G = *now_; 
Value a2_8585 = ({ const Value t112[] = {Value((-130.0))}; call(G.rad_190, undefined, t112, uint32_t(1)); }); Value b_8586 = ({ const Value t113[] = {Value(130.0)}; call(G.rad_190, undefined, t113, uint32_t(1)); }); Value q2_8587 = ({ const Value t114[] = {({ const Value t115[] = {Value((-130.0)), Value(130.0), ({ const Value t116[] = {Value(f3_8582)}; call(G.clamp3_188, undefined, t116, uint32_t(1)); })}; call(G.mix2_189, undefined, t115, uint32_t(3)); })}; call(G.rad_190, undefined, t114, uint32_t(1)); });
(void)({ const Value t117 = p_8578; ({ const Value t118[] = {Value(x_8579), Value(y_8580), Value((r4_8581 - 0.35)), Value(0.55), TX(23), a2_8585, b_8586}; invoke(t117, NM(48), SITE(83), t118, uint32_t(7)); }); });
if ((f3_8582 > 0.003)) {
(void)({ const Value t119 = p_8578; ({ const Value t120[] = {Value(x_8579), Value(y_8580), Value((r4_8581 - 0.35)), Value(0.55), c2_8583, a2_8585, q2_8587}; invoke(t119, NM(48), SITE(84), t120, uint32_t(7)); }); });
}
double C7_8588 = std::cos(num(q2_8587)); double s2_8589 = std::sin(num(q2_8587));
(void)({ const Value t121 = p_8578; ({ const Value t122[] = {hot3_8584, Value(0.5), Value((x_8579 + (C7_8588 * (r4_8581 - 1.7)))), Value((y_8580 + (s2_8589 * (r4_8581 - 1.7)))), Value((x_8579 + (C7_8588 * r4_8581))), Value((y_8580 + (s2_8589 * r4_8581)))}; invoke(t121, NM(49), SITE(85), t122, uint32_t(6)); }); });
return undefined;
}
// make 9146
Value f14(Value name_8637, Value sh4_8638, double s2_8639) { Globals& G = *now_; 
Value kind3_8640 = element(G.KIND2_273, name_8637); Value out10_8641 = made(SHAPE(2), {Value(array()), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), Value(array()), Value(array())});
if (!truthy(kind3_8640)) {
return null;
}
Value all6_8642 = ({ const Value t162 = get(sh4_8638, NM(51), SITE(101)); truthy(t162) ? t162 : listed({sh4_8638}); }); Value low9_8643 = (truthy(get(sh4_8638, NM(52), SITE(103))) ? element(({ const Value t163[] = {listed({get(sh4_8638, NM(52), SITE(102))})}; call(G.box_278, undefined, t163, uint32_t(1)); }), 3.0) : Value(((equal(name_8637, TX(24)) || equal(kind3_8640, TX(25))) ? 0.0 : 0.1))); Value leafy_8645 = (equal(lengthOf(all6_8642, SITE(105)), Value(1.0)) ? all6_8642 : ({ const Value t164 = all6_8642; ({ const Value t165[] = {Value(function(w16, "", 1, {name_8637, kind3_8640, sh4_8638, all6_8642}, 2))}; invoke(t164, NM(70), SITE(104), t165, uint32_t(1)); }); })); Value wood5_8646 = (less(lengthOf(all6_8642, SITE(107)), Value(1.0), 1) ? ({ const Value t166 = all6_8642; ({ const Value t167[] = {Value(function(w17, "", 1, {sh4_8638, all6_8642, name_8637, kind3_8640}, 2))}; invoke(t166, NM(70), SITE(106), t167, uint32_t(1)); }); }) : Value(array()));
if (!truthy(lengthOf(leafy_8645, SITE(108)))) {
return null;
}
const Value t169 = listOf(({ const Value t168[] = {leafy_8645}; call(G.box_278, undefined, t168, uint32_t(1)); })); Value x02_8647 = element(t169, 0.0); Value x12_8648 = element(t169, 1.0); Box* y02_8649 = box(element(t169, 2.0)); Value y12_8650 = element(t169, 3.0);
if (!truthy(get(sh4_8638, NM(51), SITE(109)))) {
(void)(y02_8649->v = Value(Jmax(num(y02_8649->v), num(low9_8643))));
}
double W9_8651 = (num(x12_8648) - num(x02_8647)); double H7_8652 = (num(y12_8650) - num(y02_8649->v));
if (equal(name_8637, TX(26))) {
{
Value core2_8673 = Value(array());
{ double e_8678 = 0.0;
for (; (e_8678 <= 14.0); (e_8678 = (e_8678 + 1.0))) {
{
double u_8679 = (e_8678 / 14.0);
(void)({ const Value t171 = core2_8673; ({ const Value t172[] = {listed({({ const Value t173[] = {x02_8647, x12_8648, Value((0.1 + (0.8 * u_8679)))}; call(G.mix3_265, undefined, t173, uint32_t(3)); }), ({ Value t175 = y02_8649->v; add(t175, Value((H7_8652 * ({ double t174 = ((0.12 + (0.34 * std::sin((M_PI * u_8679)))) + (truthy(double(i32(e_8678) & i32(1.0))) ? 0.09 : 0.0)); (t174 + (0.06 * num(f20(Value(e_8678), 1.0, s2_8639)))); })))); })})}; invoke(t171, NM(2), SITE(110), t172, uint32_t(1)); }); });
}
} }
{ double e_8680 = 8.0;
for (; (e_8680 >= 0.0); (e_8680 = (e_8680 - 1.0))) {
(void)({ const Value t177 = core2_8673; ({ const Value t178[] = {listed({({ const Value t179[] = {x02_8647, x12_8648, Value((0.2 + ((0.6 * e_8680) / 8.0)))}; call(G.mix3_265, undefined, t179, uint32_t(3)); }), add(y02_8649->v, Value((H7_8652 * 0.03)))})}; invoke(t177, NM(2), SITE(111), t178, uint32_t(1)); }); });
} }
(void)({ const Value t180 = get(out10_8641, NM(65), SITE(112)); ({ const Value t181[] = {core2_8673, ({ const Value t182 = core2_8673; ({ const Value t183[] = {Value(function(w24, "", 1, {Value(reinterpret_cast<uint64_t>(y02_8649), 0)}, 2))}; invoke(t182, NM(16), SITE(113), t183, uint32_t(1)); }); })}; invoke(t180, NM(2), SITE(114), t181, uint32_t(2)); }); });
{ double i_8683 = 0.0;
for (; (i_8683 < 54.0); (i_8683 = (i_8683 + 1.0))) {
{
Value x_8684 = ({ const Value t185[] = {x02_8647, x12_8648, Value((0.07 + (0.86 * num(f20(Value(i_8683), 3.0, s2_8639)))))}; call(G.mix3_265, undefined, t185, uint32_t(3)); }); Value y_8685 = ({ Value t186 = y02_8649->v; add(t186, Value((H7_8652 * (0.26 + (0.62 * num(f20(Value(i_8683), 4.0, s2_8639))))))); }); double w_8686 = (W9_8651 * (0.022 + (0.016 * num(f20(Value(i_8683), 5.0, s2_8639))))); double u_8687 = (H7_8652 * (0.075 + (0.05 * num(f20(Value(i_8683), 6.0, s2_8639))))); double up6_8688 = ((num(y_8685) - num(y02_8649->v)) / H7_8652);
if ((!truthy(f18(x_8684, y_8685, y02_8649, leafy_8645)) || !truthy(f18(x_8684, add(y_8685, Value((u_8687 * 0.8))), y02_8649, leafy_8645)))) {
continue;
}
Value l_8689 = f23(x_8684, y_8685, w_8686, u_8687);
if ((Jmod(i_8683, 3.0) == 0.0)) {
{
(void)({ const Value t187 = get(out10_8641, NM(65), SITE(115)); ({ const Value t188[] = {l_8689}; invoke(t187, NM(2), SITE(116), t188, uint32_t(1)); }); });
continue;
}
}
for (Walk t189(listed({Value(0.0), Value(1.0)})); t189.next();) { Value o_8690 = t189.now();
if (({ Value t190 = f20(Value(i_8683), 7.0, s2_8639); less(t190, Value(((up6_8688 * 0.9) + (0.45 * ((truthy(o_8690) ? (num(x_8684) - num(x02_8647)) : (num(x12_8648) - num(x_8684))) / W9_8651)))), 0); })) {
(void)({ const Value t191 = element(((Jmod(i_8683, 3.0) == 1.0) ? get(out10_8641, NM(66), SITE(117)) : get(out10_8641, NM(67), SITE(118))), o_8690); ({ const Value t192[] = {l_8689}; invoke(t191, NM(2), SITE(119), t192, uint32_t(1)); }); });
}
}
}
} }
}
} else {
if (equal(kind3_8640, TX(27))) {
{
for (Walk t193(({ const Value t196 = ({ const Value t195 = get(sh4_8638, NM(54), SITE(120)); truthy(t195) ? t195 : Value(array()); }); invoke(t196, NM(71), SITE(121), nullptr, uint32_t(0)); })); t193.next();) { const Value t194 = listOf(t193.now()); Value n3_8691 = element(t194, 0.0); Value f3_8692 = element(t194, 1.0);
{
bool low__8694 = (std::sin(num(get(f3_8692, NM(60), SITE(122)))) < 0.1);
if (truthy(({ const Value t197 = get(f3_8692, NM(64), SITE(123)); truthy(t197) ? t197 : Value((low__8694 && less(get(f3_8692, NM(62), SITE(124)), Value(1.0), 1))); }))) {
{
Value l_8699 = listed({listed({Value(({ Value t199 = get(f3_8692, NM(7), SITE(125)); (num(t199) - (({ double t198 = std::cos(num(get(f3_8692, NM(60), SITE(126)))); (t198 * num(get(f3_8692, NM(61), SITE(127)))); }) * 0.1)); })), Value(({ Value t201 = get(f3_8692, NM(8), SITE(128)); (num(t201) - (({ double t200 = std::sin(num(get(f3_8692, NM(60), SITE(129)))); (t200 * num(get(f3_8692, NM(61), SITE(130)))); }) * 0.1)); }))})}); double N9_8700 = (num(get(f3_8692, NM(63), SITE(131))) * 2.0);
{ double e_8701 = 0.0;
for (; (e_8701 <= N9_8700); (e_8701 = (e_8701 + 1.0))) {
(void)({ const Value t203 = l_8699; ({ const Value t204[] = {({ double t205 = ((e_8701 / N9_8700) - 0.5); f25(t205, (truthy(double(i32(e_8701) & i32(1.0))) ? 0.62 : (truthy(get(f3_8692, NM(64), SITE(132))) ? 0.84 : 0.96)), f3_8692); })}; invoke(t203, NM(2), SITE(133), t204, uint32_t(1)); }); });
} }
(void)({ const Value t206 = get(out10_8641, NM(65), SITE(134)); ({ const Value t207[] = {l_8699}; invoke(t206, NM(2), SITE(135), t207, uint32_t(1)); }); });
continue;
}
}
double N8_8695 = (less(get(f3_8692, NM(62), SITE(136)), Value(1.0), 1) ? 4.0 : 1.0);
{ double e_8702 = 0.0;
for (; (e_8702 < N8_8695); (e_8702 = (e_8702 + 1.0))) {
{
double u_8703 = (((e_8702 + 0.5) / N8_8695) - 0.5);
(void)({ const Value t209 = get(out10_8641, NM(65), SITE(137)); ({ const Value t210[] = {listed({f25(u_8703, 0.0, f3_8692), f25((u_8703 - 0.07), 0.5, f3_8692), f25(u_8703, 0.84, f3_8692), f25((u_8703 + 0.05), 0.5, f3_8692)})}; invoke(t209, NM(2), SITE(138), t210, uint32_t(1)); }); });
}
} }
if ((!low__8694 || (Jmod(num(n3_8691), 3.0) == 0.0))) {
for (Walk t211(listed({Value(0.0), Value(1.0)})); t211.next();) { Value o_8704 = t211.now();
{
double d_8705 = ((({ double t212 = (truthy(o_8704) ? 1.0 : (-1.0)); (t212 * (std::cos(num(get(f3_8692, NM(60), SITE(139)))) + 0.0001)); }) > (-0.35)) ? 1.0 : 0.0);
if (!truthy(d_8705)) {
continue;
}
{ double e_8706 = 0.0;
for (; ({ double t214 = e_8706; (t214 < (less(get(f3_8692, NM(62), SITE(140)), Value(1.0), 1) ? 3.0 : 1.0)); }); (e_8706 = (e_8706 + 1.0))) {
{
double u_8707 = (less(get(f3_8692, NM(62), SITE(141)), Value(1.0), 1) ? ({ double t215 = (truthy(o_8704) ? (-1.0) : 1.0); (t215 * (0.1 + (0.13 * e_8706))); }) : 0.2);
(void)({ const Value t216 = element(get(out10_8641, NM(66), SITE(142)), o_8704); ({ const Value t217[] = {listed({f25(u_8707, 0.3, f3_8692), f25((u_8707 - 0.04), 0.6, f3_8692), f25(u_8707, 0.8, f3_8692), f25((u_8707 + 0.04), 0.6, f3_8692)})}; invoke(t216, NM(2), SITE(143), t217, uint32_t(1)); }); });
}
} }
}
}
}
}
}
}
} else {
if (equal(kind3_8640, TX(28))) {
{
double r4_8708 = (Jmin(W9_8651, (H7_8652 * 1.3)) * ((equal(name_8637, TX(24)) || equal(name_8637, TX(29))) ? 0.17 : 0.135)); double G22_8709 = (r4_8708 * 1.55);
double i_8710 = 0.0;
{ Value gy_8711 = add(y02_8649->v, Value((r4_8708 * 0.5)));
for (; less(gy_8711, y12_8650, 0); (void)(gy_8711 = add(gy_8711, Value((G22_8709 * 0.8))))) {
{ Value gx_8712 = ({ Value t220 = add(x02_8647, Value((r4_8708 * 0.4))); add(t220, Value(((double(i32(i_8710) & i32(1.0)) * G22_8709) * 0.5))); });
for (; less(gx_8712, x12_8648, 0); (void)(gx_8712 = add(gx_8712, Value(G22_8709)))) {
{
(i_8710 = (i_8710 + 1.0));
Value cx_8713 = ({ Value t221 = gx_8712; add(t221, Value((((num(f20(Value(i_8710), 1.0, s2_8639)) - 0.5) * G22_8709) * 1.15))); }); Value cy_8714 = ({ Value t222 = gy_8711; add(t222, Value((((num(f20(Value(i_8710), 2.0, s2_8639)) - 0.5) * G22_8709) * 1.2))); });
if ((!truthy(f18(cx_8713, cy_8714, y02_8649, leafy_8645)) || less(f20(Value(i_8710), 3.0, s2_8639), Value(0.2), 0))) {
continue;
}
double R6_8715 = (r4_8708 * (0.55 + (0.85 * num(f20(Value(i_8710), 4.0, s2_8639))))); double up6_8716 = ((num(cy_8714) - num(y02_8649->v)) / H7_8652);
if (truthy(({ const Value t223 = f18(cx_8713, Value((num(cy_8714) - (R6_8715 * 0.5))), y02_8649, leafy_8645); !truthy(t223) ? t223 : Value(less(f20(Value(i_8710), 5.0, s2_8639), Value((1.05 - (0.5 * up6_8716))), 0)); }))) {
{
Value l_8717 = Value(array()); double tilt2_8718 = ((num(f20(Value(i_8710), 8.0, s2_8639)) - 0.5) * 0.5); double A3_8719 = (1.08 + (0.16 * num(f20(Value(i_8710), 7.0, s2_8639)))); double B14_8720 = (0.84 - (0.22 * num(f20(Value(i_8710), 9.0, s2_8639))));
{ double e_8721 = 0.0;
for (; (e_8721 <= 5.0); (e_8721 = (e_8721 + 1.0))) {
{
double a2_8722 = (M_PI * (A3_8719 + ((B14_8720 * e_8721) / 5.0)));
(void)({ const Value t225 = l_8717; ({ const Value t226[] = {listed({add(cx_8713, Value((std::cos(a2_8722) * R6_8715))), add(add(cy_8714, Value(((std::sin(a2_8722) * R6_8715) * 0.74))), Value(((std::cos(a2_8722) * R6_8715) * tilt2_8718)))})}; invoke(t225, NM(2), SITE(144), t226, uint32_t(1)); }); });
}
} }
{ double e_8723 = 4.0;
for (; (e_8723 > 0.0); (e_8723 = (e_8723 - 1.0))) {
{
double a2_8724 = (M_PI * (A3_8719 + ((B14_8720 * e_8723) / 5.0))); Value v_8725 = ({ Value t229 = listed({Value(0.5), Value(0.38), Value(0.56), Value(0.4)}); element(t229, double(i32(({ double t228 = e_8723; (t228 + i_8710); })) & i32(3.0))); });
(void)({ const Value t230 = l_8717; ({ const Value t231[] = {listed({add(cx_8713, Value(((std::cos(a2_8724) * R6_8715) * 0.9))), add(add(cy_8714, Value(((std::sin(a2_8724) * R6_8715) * num(v_8725)))), Value(((std::cos(a2_8724) * R6_8715) * tilt2_8718)))})}; invoke(t230, NM(2), SITE(145), t231, uint32_t(1)); }); });
}
} }
(void)({ const Value t232 = get(out10_8641, NM(65), SITE(146)); ({ const Value t233[] = {f21(cx_8713, cy_8714, l_8717, y02_8649, leafy_8645)}; invoke(t232, NM(2), SITE(147), t233, uint32_t(1)); }); });
}
}
for (Walk t234(listed({Value(0.0), Value(1.0)})); t234.next();) { Value o_8726 = t234.now();
{
double d_8727 = (truthy(o_8726) ? 1.0 : (-1.0)); Value side8_8728 = ({ const Value t235[] = {Value((0.5 + ((d_8727 * (num(cx_8713) - (num(add(x02_8647, x12_8648)) / 2.0))) / W9_8651)))}; call(G.clamp4_264, undefined, t235, uint32_t(1)); });
if (({ Value t236 = f20(Value(i_8710), 6.0, s2_8639); less(t236, Value(((0.16 + (0.5 * up6_8716)) + (0.42 * num(side8_8728)))), 1); })) {
continue;
}
Value l_8729 = Value(array()); double m3_8730 = (M_PI * (0.5 - (d_8727 * 0.13)));
{ double e_8731 = 0.0;
for (; (e_8731 <= 5.0); (e_8731 = (e_8731 + 1.0))) {
{
double a2_8732 = (m3_8730 + (((e_8731 / 5.0) - 0.5) * 2.1));
(void)({ const Value t238 = l_8729; ({ const Value t239[] = {listed({add(cx_8713, Value(((std::cos(a2_8732) * R6_8715) * (truthy(double(i32(e_8731) & i32(1.0))) ? 1.02 : 0.86)))), add(cy_8714, Value(((std::sin(a2_8732) * R6_8715) * (truthy(double(i32(e_8731) & i32(1.0))) ? 0.84 : 0.7))))})}; invoke(t238, NM(2), SITE(148), t239, uint32_t(1)); }); });
}
} }
{ double e_8733 = 4.0;
for (; (e_8733 > 0.0); (e_8733 = (e_8733 - 1.0))) {
{
double a2_8734 = (m3_8730 + (((e_8733 / 5.0) - 0.5) * 2.1));
(void)({ const Value t241 = l_8729; ({ const Value t242[] = {listed({add(cx_8713, Value(((std::cos(a2_8734) * R6_8715) * 0.6))), add(cy_8714, Value(((std::sin(a2_8734) * R6_8715) * (truthy(double(i32(e_8733) & i32(1.0))) ? 0.34 : 0.44))))})}; invoke(t241, NM(2), SITE(149), t242, uint32_t(1)); }); });
}
} }
(void)({ const Value t243 = element(get(out10_8641, NM(66), SITE(150)), o_8726); ({ const Value t244[] = {f21(cx_8713, cy_8714, l_8729, y02_8649, leafy_8645)}; invoke(t243, NM(2), SITE(151), t244, uint32_t(1)); }); });
}
}
{ double e_8735 = 0.0;
for (; (e_8735 < 2.0); (e_8735 = (e_8735 + 1.0))) {
{
double a2_8736 = ({ Value t247 = ({ double t246 = i_8710; f20(Value(t246), (10.0 + e_8735), s2_8639); }); (num(t247) * G.TAU4_272); }); Value x_8737 = add(cx_8713, Value(((std::cos(a2_8736) * R6_8715) * 1.05))); Value y_8738 = add(cy_8714, Value(((std::sin(a2_8736) * R6_8715) * 0.8))); double q2_8739 = (r4_8708 * (0.15 + (0.08 * num(({ double t248 = i_8710; f20(Value(t248), (14.0 + e_8735), s2_8639); }))))); double t_8740 = (num(({ double t249 = i_8710; f20(Value(t249), (17.0 + e_8735), s2_8639); })) * 3.0);
if (!truthy(f18(x_8737, y_8738, y02_8649, leafy_8645))) {
continue;
}
Value l_8741 = listed({listed({Value((num(x_8737) - (std::cos(t_8740) * q2_8739))), Value((num(y_8738) - (std::sin(t_8740) * q2_8739)))}), listed({add(x_8737, Value(((std::sin(t_8740) * q2_8739) * 0.5))), Value((num(y_8738) - ((std::cos(t_8740) * q2_8739) * 0.5)))}), listed({add(x_8737, Value((std::cos(t_8740) * q2_8739))), add(y_8738, Value(((std::sin(t_8740) * q2_8739) * 1.3)))})});
if (({ double t251 = ((num(y_8738) - num(y02_8649->v)) / H7_8652); (t251 > (0.3 + (0.4 * num(({ double t250 = i_8710; f20(Value(t250), (20.0 + e_8735), s2_8639); }))))); })) {
for (Walk t252(listed({Value(0.0), Value(1.0)})); t252.next();) { Value o_8742 = t252.now();
{
if (less(({ const Value t253[] = {Value((0.5 + (({ double t254 = (truthy(o_8742) ? 1.0 : (-1.0)); (t254 * (num(x_8737) - (num(add(x02_8647, x12_8648)) / 2.0))); }) / W9_8651)))}; call(G.clamp4_264, undefined, t253, uint32_t(1)); }), Value(0.35), 1)) {
(void)({ const Value t255 = element(get(out10_8641, NM(67), SITE(152)), o_8742); ({ const Value t256[] = {l_8741}; invoke(t255, NM(2), SITE(153), t256, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t257 = get(out10_8641, NM(65), SITE(154)); ({ const Value t258[] = {l_8741}; invoke(t257, NM(2), SITE(155), t258, uint32_t(1)); }); });
}
}
} }
}
} }
} }
(void)({ const Value t259 = leafy_8645; ({ const Value t260[] = {Value(function(w26, "", 2, {Value(r4_8708), Value(reinterpret_cast<uint64_t>(y02_8649), 0), Value(H7_8652), wood5_8646, out10_8641, Value(s2_8639), leafy_8645}, 2))}; invoke(t259, NM(21), SITE(156), t260, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8640, TX(30))) {
{
double n3_8766 = ((H7_8652 > 0.7) ? 9.0 : 6.0);
{ double i_8767 = 0.0;
for (; (i_8767 < n3_8766); (i_8767 = (i_8767 + 1.0))) {
{
Value y_8768 = ({ Value t263 = y02_8649->v; add(t263, Value((H7_8652 * (0.04 + ((0.88 * ({ double t262 = i_8767; (t262 + (0.35 * num(f20(Value(i_8767), 1.0, s2_8639)))); })) / n3_8766))))); }); Value g_8769 = ({ const Value t264[] = {leafy_8645, y_8768, Value(1.0)}; call(G.span2_279, undefined, t264, uint32_t(3)); });
if (!truthy(g_8769)) {
continue;
}
const Value t265 = listOf(g_8769); Value a2_8770 = element(t265, 0.0); Value b_8771 = element(t265, 1.0); double w_8772 = (num(b_8771) - num(a2_8770)); double mid6_8773 = (num(add(a2_8770, b_8771)) / 2.0); double d_8774 = ((H7_8652 / n3_8766) * 0.5);
if ((w_8772 < 0.03)) {
continue;
}
double k_8775 = double(i32(Jmax(4.0, Jround((w_8772 / 0.035)))) | i32(1.0)); Value l_8776 = Value(array());
{ double e_8777 = 0.0;
for (; (e_8777 <= k_8775); (e_8777 = (e_8777 + 1.0))) {
{
double u_8778 = (e_8777 / k_8775);
(void)({ const Value t267 = l_8776; ({ const Value t268[] = {listed({({ const Value t269[] = {a2_8770, b_8771, Value((0.05 + (0.9 * u_8778)))}; call(G.mix3_265, undefined, t269, uint32_t(3)); }), add(add(y_8768, Value(((d_8774 * 0.5) * std::sin((M_PI * u_8778))))), Value((d_8774 * 0.1)))})}; invoke(t267, NM(2), SITE(157), t268, uint32_t(1)); }); });
}
} }
{ double e_8779 = k_8775;
for (; (e_8779 >= 0.0); (e_8779 = (e_8779 - 1.0))) {
{
double u_8780 = (e_8779 / k_8775);
(void)({ const Value t271 = l_8776; ({ const Value t272[] = {listed({({ const Value t273[] = {a2_8770, b_8771, Value((0.05 + (0.9 * u_8780)))}; call(G.mix3_265, undefined, t273, uint32_t(3)); }), Value(({ Value t276 = add(y_8768, Value(((d_8774 * 0.5) * std::sin((M_PI * u_8780))))); (num(t276) - ({ double t275 = (d_8774 * (truthy(double(i32(e_8779) & i32(1.0))) ? 0.95 : 0.3)); (t275 * (0.7 + (0.5 * num(f20(Value(({ double t274 = (i_8767 * 20.0); (t274 + e_8779); })), 2.0, s2_8639))))); })); }))})}; invoke(t271, NM(2), SITE(158), t272, uint32_t(1)); }); });
}
} }
(void)({ const Value t277 = get(out10_8641, NM(65), SITE(159)); ({ const Value t278[] = {({ const Value t279 = l_8776; ({ const Value t280[] = {Value(function(w29, "", 1, {Value(mid6_8773), Value(reinterpret_cast<uint64_t>(y02_8649), 0), leafy_8645}, 2))}; invoke(t279, NM(16), SITE(160), t280, uint32_t(1)); }); })}; invoke(t277, NM(2), SITE(161), t278, uint32_t(1)); }); });
for (Walk t281(listed({Value(0.0), Value(1.0)})); t281.next();) { Value o_8782 = t281.now();
{
double D11_8783 = (truthy(o_8782) ? 1.0 : (-1.0)); Value E2_8784 = (truthy(o_8782) ? b_8771 : a2_8770);
{ double e_8785 = 0.0;
for (; (e_8785 < 3.0); (e_8785 = (e_8785 + 1.0))) {
{
double u_8786 = ({ double t284 = (0.1 + (0.3 * e_8785)); (t284 + (0.12 * num(f20(Value(({ double t283 = (i_8767 * 9.0); (t283 + e_8785); })), 3.0, s2_8639)))); }); Value x_8787 = ({ const Value t285[] = {E2_8784, Value(mid6_8773), Value(u_8786)}; call(G.mix3_265, undefined, t285, uint32_t(3)); }); double z_8788 = (w_8772 * 0.15); Value v_8789 = add(y_8768, Value((d_8774 * (0.95 + (0.5 * u_8786)))));
if (truthy(f18(x_8787, v_8789, y02_8649, leafy_8645))) {
(void)({ const Value t286 = element(get(out10_8641, NM(66), SITE(162)), o_8782); ({ const Value t287[] = {f21(x_8787, v_8789, listed({listed({Value((num(x_8787) - (D11_8783 * z_8788))), add(v_8789, Value((d_8774 * 0.34)))}), listed({add(x_8787, Value(((D11_8783 * z_8788) * 0.2))), add(v_8789, Value((d_8774 * 0.12)))}), listed({add(x_8787, Value(((D11_8783 * z_8788) * 0.9))), Value((num(v_8789) - (d_8774 * 0.34)))}), listed({add(x_8787, Value(((D11_8783 * z_8788) * 0.1))), Value((num(v_8789) - (d_8774 * 0.16)))}), listed({Value((num(x_8787) - ((D11_8783 * z_8788) * 0.5))), add(v_8789, Value((d_8774 * 0.06)))})}), y02_8649, leafy_8645)}; invoke(t286, NM(2), SITE(163), t287, uint32_t(1)); }); });
}
}
} }
}
}
}
} }
}
} else {
if (equal(kind3_8640, TX(31))) {
{
(void)({ const Value t288 = leafy_8645; ({ const Value t289[] = {Value(function(w30, "", 2, {low9_8643, sh4_8638, out10_8641, Value(s2_8639)}, 2))}; invoke(t288, NM(21), SITE(164), t289, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8640, TX(32))) {
{
{ double i_8819 = 0.0;
for (; (i_8819 < 34.0); (i_8819 = (i_8819 + 1.0))) {
{
Value y_8820 = ({ const Value t291[] = {add(y02_8649->v, Value(0.03)), Value((num(y12_8650) - 0.1)), Value((i_8819 / 34.0))}; call(G.mix3_265, undefined, t291, uint32_t(3)); }); Value g_8821 = ({ const Value t292[] = {leafy_8645, y_8820, Value(1.0)}; call(G.span2_279, undefined, t292, uint32_t(3)); });
if (!truthy(g_8821)) {
continue;
}
double u_8822 = (0.1 + (0.8 * num(f20(Value(i_8819), 1.0, s2_8639)))); Value x_8823 = ({ const Value t293[] = {element(g_8821, 0.0), element(g_8821, 1.0), Value(u_8822)}; call(G.mix3_265, undefined, t293, uint32_t(3)); }); double w_8824 = (({ Value t294 = element(g_8821, 1.0); (num(t294) - num(element(g_8821, 0.0))); }) * 0.09); double z_8825 = (0.05 + (0.05 * num(f20(Value(i_8819), 2.0, s2_8639)))); Value l_8826 = f21(x_8823, y_8820, listed({listed({Value((num(x_8823) - (w_8824 * 0.4))), Value((num(y_8820) - (z_8825 * 0.5)))}), listed({Value((num(x_8823) - w_8824)), add(y_8820, Value((z_8825 * 0.2)))}), listed({add(x_8823, Value((w_8824 * 0.2))), add(y_8820, Value(z_8825))}), listed({add(x_8823, Value(w_8824)), add(y_8820, Value((z_8825 * 0.1)))})}), y02_8649, leafy_8645);
if ((Jmod(i_8819, 3.0) == 0.0)) {
(void)({ const Value t295 = get(out10_8641, NM(65), SITE(165)); ({ const Value t296[] = {l_8826}; invoke(t295, NM(2), SITE(166), t296, uint32_t(1)); }); });
} else {
for (Walk t297(listed({Value(0.0), Value(1.0)})); t297.next();) { Value o_8827 = t297.now();
if (((truthy(o_8827) ? u_8822 : (1.0 - u_8822)) > 0.45)) {
(void)({ const Value t298 = element(get(out10_8641, NM(66), SITE(167)), o_8827); ({ const Value t299[] = {l_8826}; invoke(t298, NM(2), SITE(168), t299, uint32_t(1)); }); });
}
}
}
}
} }
}
} else {
if (equal(kind3_8640, TX(33))) {
{
for (Walk t300((truthy(lengthOf(leafy_8645, SITE(169))) ? leafy_8645 : all6_8642)); t300.next();) { Value l_8828 = t300.now();
{
const Value t302 = listOf(({ const Value t301[] = {listed({l_8828})}; call(G.box_278, undefined, t301, uint32_t(1)); })); Value a2_8829 = element(t302, 0.0); Value b_8830 = element(t302, 1.0); Value d_8831 = element(t302, 2.0); Value e_8832 = element(t302, 3.0);
if (({ double t303 = (num(e_8832) - num(d_8831)); (t303 < ((num(b_8830) - num(a2_8829)) * 0.8)); })) {
continue;
}
double N8_8833 = 3.0;
{ double i_8834 = 1.0;
for (; (i_8834 <= N8_8833); (i_8834 = (i_8834 + 1.0))) {
{
Value x_8835 = ({ const Value t305[] = {a2_8829, b_8830, Value((i_8834 / (N8_8833 + 1.0)))}; call(G.mix3_265, undefined, t305, uint32_t(3)); }); Value g_8836 = ({ const Value t306[] = {listed({l_8828}), x_8835, Value(0.0)}; call(G.span2_279, undefined, t306, uint32_t(3)); });
if ((!truthy(g_8836) || (({ Value t307 = element(g_8836, 1.0); (num(t307) - num(element(g_8836, 0.0))); }) < 0.06))) {
continue;
}
double w_8837 = ((num(b_8830) - num(a2_8829)) * 0.035); Value v_8838 = listed({listed({Value((num(x_8835) - w_8837)), add(element(g_8836, 0.0), Value(0.005))}), listed({Value((num(x_8835) - w_8837)), Value((num(element(g_8836, 1.0)) - 0.02))}), listed({add(x_8835, Value(w_8837)), Value((num(element(g_8836, 1.0)) - 0.02))}), listed({add(x_8835, Value(w_8837)), add(element(g_8836, 0.0), Value(0.005))})});
(void)({ const Value t308 = get(out10_8641, NM(65), SITE(170)); ({ const Value t309[] = {v_8838}; invoke(t308, NM(2), SITE(171), t309, uint32_t(1)); }); });
for (Walk t310(listed({Value(0.0), Value(1.0)})); t310.next();) { Value o_8839 = t310.now();
if (({ double t311 = i_8834; (t311 == (truthy(o_8839) ? N8_8833 : 1.0)); })) {
(void)({ const Value t312 = element(get(out10_8641, NM(66), SITE(172)), o_8839); ({ const Value t313[] = {({ const Value t314 = v_8838; ({ const Value t315[] = {Value(function(w33, "", 1, {o_8839, Value(w_8837)}, 2))}; invoke(t314, NM(16), SITE(173), t315, uint32_t(1)); }); })}; invoke(t312, NM(2), SITE(174), t313, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} else {
if (equal(kind3_8640, TX(25))) {
{
{ double i_8841 = 0.0;
for (; (i_8841 < 4.0); (i_8841 = (i_8841 + 1.0))) {
{
Value x_8842 = ({ const Value t317[] = {x02_8647, x12_8648, Value(({ double t318 = (0.18 + (0.2 * i_8841)); (t318 + (0.1 * num(f20(Value(i_8841), 1.0, s2_8639)))); }))}; call(G.mix3_265, undefined, t317, uint32_t(3)); }); Value y_8843 = ({ const Value t319[] = {y02_8649->v, y12_8650, Value((0.35 + (0.4 * num(f20(Value(i_8841), 2.0, s2_8639)))))}; call(G.mix3_265, undefined, t319, uint32_t(3)); }); double z_8844 = (H7_8652 * (0.16 + (0.16 * num(f20(Value(i_8841), 3.0, s2_8639))))); double t_8845 = (((num(f20(Value(i_8841), 4.0, s2_8639)) - 0.5) * W9_8651) * 0.22);
if (truthy(f18(x_8842, y_8843, y02_8649, leafy_8645))) {
(void)({ const Value t320 = get(out10_8641, NM(65), SITE(175)); ({ const Value t321[] = {f21(x_8842, y_8843, listed({listed({x_8842, add(y_8843, Value(z_8844))}), listed({add(add(x_8842, Value((t_8845 * 0.6))), Value((W9_8651 * 0.018))), add(y_8843, Value((z_8844 * 0.2)))}), listed({add(x_8842, Value(t_8845)), Value((num(y_8843) - z_8844))}), listed({Value((num(add(x_8842, Value((t_8845 * 0.4)))) - (W9_8651 * 0.012))), add(y_8843, Value((z_8844 * 0.1)))})}), y02_8649, leafy_8645)}; invoke(t320, NM(2), SITE(176), t321, uint32_t(1)); }); });
}
}
} }
for (Walk t322(listed({Value(0.0), Value(1.0)})); t322.next();) { Value o_8846 = t322.now();
{
double D11_8847 = (truthy(o_8846) ? 1.0 : (-1.0)); Value x_8848 = ({ const Value t323[] = {x02_8647, x12_8648, Value((0.5 + (D11_8847 * 0.2)))}; call(G.mix3_265, undefined, t323, uint32_t(3)); }); Value y_8849 = add(y02_8649->v, Value((H7_8652 * 0.68)));
(void)({ const Value t324 = element(get(out10_8641, NM(66), SITE(177)), o_8846); ({ const Value t325[] = {f21(x_8848, y_8849, listed({listed({Value((num(x_8848) - ((D11_8847 * W9_8651) * 0.16))), add(y_8849, Value((H7_8652 * 0.2)))}), listed({add(x_8848, Value(((D11_8847 * W9_8651) * 0.08))), add(y_8849, Value((H7_8652 * 0.13)))}), listed({add(x_8848, Value(((D11_8847 * W9_8651) * 0.2))), Value((num(y_8849) - (H7_8652 * 0.1)))}), listed({add(x_8848, Value(((D11_8847 * W9_8651) * 0.02))), Value((num(y_8849) - (H7_8652 * 0.02)))})}), y02_8649, leafy_8645)}; invoke(t324, NM(2), SITE(178), t325, uint32_t(1)); }); });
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
if (truthy(({ const Value t327 = ({ const Value t326 = get(sh4_8638, NM(52), SITE(179)); !truthy(t326) ? t326 : Value(equal(kind3_8640, TX(28))); }); !truthy(t327) ? t327 : Value(equal(name_8637, TX(34))); }))) {
{
const Value t329 = listOf(({ const Value t328[] = {listed({get(sh4_8638, NM(52), SITE(180))})}; call(G.box_278, undefined, t328, uint32_t(1)); })); Value d_8850 = element(t329, 2.0); Value e_8851 = element(t329, 3.0);
for (Walk t330(listed({Value(0.7), Value(0.8), Value(0.9)})); t330.next();) { Value u_8852 = t330.now();
{
Value y_8853 = ({ const Value t331[] = {d_8850, e_8851, u_8852}; call(G.mix3_265, undefined, t331, uint32_t(3)); });
for (Walk t332(listed({get(sh4_8638, NM(52), SITE(181))})); t332.next();) { Value t_8854 = t332.now();
{
Value l_8855 = Value(array());
{ double i_8856 = 0.0;
for (; ({ double t334 = i_8856; less(Value(t334), lengthOf(t_8854, SITE(182)), 0); }); (i_8856 = (i_8856 + 1.0))) {
{
Value p_8857 = element(t_8854, i_8856); Value q2_8858 = element(t_8854, ({ double t335 = (i_8856 + 1.0); Jmod(t335, num(lengthOf(t_8854, SITE(183)))); }));
if (less(element(p_8857, 1.0), y_8853, 3)) {
(void)({ const Value t336 = l_8855; ({ const Value t337[] = {p_8857}; invoke(t336, NM(2), SITE(184), t337, uint32_t(1)); }); });
}
if (({ bool t338 = less(element(p_8857, 1.0), y_8853, 3); !(t338 == less(element(q2_8858, 1.0), y_8853, 3)); })) {
(void)({ const Value t339 = l_8855; ({ const Value t340[] = {listed({({ const Value t341[] = {element(p_8857, 0.0), element(q2_8858, 0.0), Value(({ double t343 = (num(y_8853) - num(element(p_8857, 1.0))); (t343 / ({ Value t342 = element(q2_8858, 1.0); (num(t342) - num(element(p_8857, 1.0))); })); }))}; call(G.mix3_265, undefined, t341, uint32_t(3)); }), add(y_8853, Value((truthy(double(i32(num(lengthOf(l_8855, SITE(185)))) & i32(1.0))) ? 0.012 : 0.0)))})}; invoke(t339, NM(2), SITE(186), t340, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_8855, SITE(187)), Value(2.0), 1)) {
(void)({ const Value t344 = get(out10_8641, NM(65), SITE(188)); ({ const Value t345[] = {l_8855}; invoke(t344, NM(2), SITE(189), t345, uint32_t(1)); }); });
}
}
}
}
}
}
}
if (truthy(({ const Value t346 = get(sh4_8638, NM(52), SITE(190)); !truthy(t346) ? t346 : Value(!equal(kind3_8640, TX(27))); }))) {
{
const Value t348 = listOf(({ const Value t347[] = {listed({get(sh4_8638, NM(52), SITE(191))})}; call(G.box_278, undefined, t347, uint32_t(1)); })); Value a2_8859 = element(t348, 0.0); Value b_8860 = element(t348, 1.0); Value d_8861 = element(t348, 2.0); Value e_8862 = element(t348, 3.0); Value foot8_8863 = ({ const Value t349 = Value(function(w34, "", 1, {}, 2)); ({ const Value t350[] = {({ const Value t351[] = {listed({get(sh4_8638, NM(52), SITE(192))}), add(d_8861, Value(((num(e_8862) - num(d_8861)) * 0.15))), Value(1.0)}; call(G.span2_279, undefined, t351, uint32_t(3)); })}; call(t349, undefined, t350, uint32_t(1)); }); });
{ double i_8865 = 0.0;
for (; (i_8865 < 6.0); (i_8865 = (i_8865 + 1.0))) {
{
Value y_8866 = ({ const Value t353[] = {d_8861, e_8862, Value((({ double t354 = i_8865; (t354 + (0.5 * num(f20(Value(i_8865), 40.0, s2_8639)))); }) / 6.0))}; call(G.mix3_265, undefined, t353, uint32_t(3)); }); Value g_8867 = ({ const Value t355[] = {listed({get(sh4_8638, NM(52), SITE(193))}), y_8866, Value(1.0)}; call(G.span2_279, undefined, t355, uint32_t(3)); }); Value g2_8868 = ({ const Value t356[] = {listed({get(sh4_8638, NM(52), SITE(194))}), Value(({ double t357 = (num(e_8862) - 0.001); Jmin(t357, num(add(y_8866, Value(((num(e_8862) - num(d_8861)) * 0.14))))); })), Value(1.0)}; call(G.span2_279, undefined, t356, uint32_t(3)); });
if ((!truthy(g_8867) || !truthy(g2_8868))) {
continue;
}
if ((({ double t359 = ({ Value t358 = element(g_8867, 1.0); (num(t358) - num(element(g_8867, 0.0))); }); (t359 > (1.5 * num(foot8_8863))); }) || ({ double t361 = ({ Value t360 = element(g2_8868, 1.0); (num(t360) - num(element(g2_8868, 0.0))); }); (t361 > (1.5 * num(foot8_8863))); }))) {
continue;
}
double u_8869 = (0.2 + (0.6 * num(f20(Value(i_8865), 41.0, s2_8639)))); double w_8870 = ({ double t363 = ({ Value t362 = element(g_8867, 1.0); (num(t362) - num(element(g_8867, 0.0))); }); (t363 * ((equal(name_8637, TX(35)) || equal(name_8637, TX(34))) ? 0.045 : 0.1)); });
(void)({ const Value t364 = get(out10_8641, NM(69), SITE(195)); ({ const Value t365[] = {listed({listed({Value((num(({ const Value t366[] = {element(g_8867, 0.0), element(g_8867, 1.0), Value(u_8869)}; call(G.mix3_265, undefined, t366, uint32_t(3)); })) - w_8870)), y_8866}), listed({({ const Value t367[] = {element(g2_8868, 0.0), element(g2_8868, 1.0), Value(u_8869)}; call(G.mix3_265, undefined, t367, uint32_t(3)); }), add(y_8866, Value(((num(e_8862) - num(d_8861)) * 0.14)))}), listed({add(({ const Value t368[] = {element(g_8867, 0.0), element(g_8867, 1.0), Value(u_8869)}; call(G.mix3_265, undefined, t368, uint32_t(3)); }), Value(w_8870)), y_8866})})}; invoke(t364, NM(2), SITE(196), t365, uint32_t(1)); }); });
}
} }
(void)({ a2_8859; undefined; });
(void)({ b_8860; undefined; });
}
}
return out10_8641;
}
// function 19502
Value w180(const Call& c) { (void)c;     Value a2_9858 = c[0]; 
return listed({element(a2_9858, 0.0), element(a2_9858, 1.0), add(element(a2_9858, 1.0), Value(4.0))});
}
// shine5 24347
Value f326(Value S44_10910, Value c2_10911, Value night11_10776, Value ctx_10721, Value tone3_10739) { Globals& G = *now_; 
if (equal(get(c2_10911, NM(221), SITE(2706)), night11_10776)) {
return get(c2_10911, NM(127), SITE(2707));
}
Value g_10912 = ({ const Value t4710 = ctx_10721; ({ Arr* t4711 = array(2); spread(t4711, get(c2_10911, NM(123), SITE(2708))); spread(t4711, get(c2_10911, NM(428), SITE(2709))); const Value t4711r = invoke(t4710, NM(301), SITE(2710), t4711->a, uint32_t(t4711->n)); keep(t4711); t4711r; }); }); Value l_10913 = ({ const Value t4717 = ({ Value t4713; t4713 = ({ const Value t4714 = element(G.STUFF_691, S44_10910); if (t4714.none()) goto L4712; element(t4714, 0.0); }); L4712: t4713; }); truthy(t4717) ? t4717 : listed({({ const Value t4715[] = {S44_10910, TX(309), Value(0.18)}; call(G.mix4_712, undefined, t4715, uint32_t(3)); }), S44_10910, ({ const Value t4716[] = {S44_10910, TX(365), Value(0.45)}; call(G.mix4_712, undefined, t4716, uint32_t(3)); })}); });
(void)({ const Value t4718 = l_10913; ({ const Value t4719[] = {Value(function(w327, "", 2, {g_10912, l_10913, tone3_10739}, 2))}; invoke(t4718, NM(21), SITE(2711), t4719, uint32_t(1)); }); });
(void)({ const Value t4720 = night11_10776; set(c2_10911, NM(221), t4720, SITE(2712)); t4720; });
return ({ const Value t4721 = g_10912; set(c2_10911, NM(127), t4721, SITE(2713)); t4721; });
}
// dab 39189
Value f430(Value c2_11608, Value x_11609, Value y_11610, double rx_11611, Value ry_11612, Value paint4_11613, double a2_11614) { Globals& G = *now_; 
(void)({ const Value t6376 = ({ const Value t6374[] = {({ const Value t6375[] = {Value(a2_11614), Value(5.0)}; call(G.each_1126, undefined, t6375, uint32_t(2)); })}; call(paint4_11613, undefined, t6374, uint32_t(1)); }); set(c2_11608, NM(27), t6376, SITE(3982)); t6376; });
{ double e_11615 = 0.0;
for (; (e_11615 < 5.0); (e_11615 = (e_11615 + 1.0))) {
{
double k_11616 = (0.5 + (0.22 * e_11615));
(void)({ const Value t6378 = c2_11608; invoke(t6378, NM(119), SITE(3983), nullptr, uint32_t(0)); });
(void)({ const Value t6379 = c2_11608; ({ const Value t6380[] = {x_11609, y_11610, Value((rx_11611 * k_11616)), Value((num(ry_11612) * k_11616)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t6379, NM(324), SITE(3984), t6380, uint32_t(7)); }); });
(void)({ const Value t6381 = c2_11608; invoke(t6381, NM(204), SITE(3985), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 39453
Value w457(const Call& c) { (void)c;   const Value Y_11743 = c.fn->held_()[0]; const Value c2_11773 = c.fn->held_()[1]; Box* M7_11747 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_11776 = c[0]; 
return ({ const Value t6590[] = {element(({ Value t6591 = element(q2_11776, 0.0); f453(c2_11773, t6591, element(q2_11776, 1.0), M7_11747); }), 1.0)}; call(Y_11743, undefined, t6590, uint32_t(1)); });
}
// quadraticCurveTo 39501
Value w463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_11749 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11746 = c.fn->held_()[1]; Box* M7_11747 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_11748 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_11805 = c[0]; Value b_11806 = c[1]; Value x_11807 = c[2]; Value y_11808 = c[3]; 
Value o_11809 = ({ Value t6623; t6623 = ({ const Value t6624 = cur_11749->v; if (t6624.none()) goto L6622; element(t6624, (num(lengthOf(cur_11749->v, SITE(4150))) - 1.0)); }); L6622: t6623; });
if (truthy(o_11809)) {
{
Value m3_11810 = f453(self, a2_11805, b_11806, M7_11747); Value e_11811 = f453(self, x_11807, y_11808, M7_11747);
if (({ Value t6625 = lengthOf(cur_11749->v, SITE(4151)); less(t6625, Value(G.MOST3_1139), 0); })) {
for (Walk t6626(listed({Value(0.33), Value(0.67), Value(1.0)})); t6626.next();) { Value t_11812 = t6626.now();
(void)({ const Value t6627 = cur_11749->v; ({ const Value t6628[] = {({ const Value t6629 = listed({Value(0.0), Value(1.0)}); ({ const Value t6630[] = {Value(function(w464, "", 1, {t_11812, o_11809, m3_11810, e_11811}, 2))}; invoke(t6629, NM(16), SITE(4152), t6630, uint32_t(1)); }); })}; invoke(t6627, NM(2), SITE(4153), t6628, uint32_t(1)); }); });
}
} else {
(void)({ const double t6631 = 1.0; set(cur_11749->v, NM(551), Value(t6631), SITE(4154)); t6631; });
}
(void)({ const double t6632 = 1.0; set(cur_11749->v, NM(15), Value(t6632), SITE(4155)); t6632; });
}
} else {
(void)f454(self, x_11807, y_11808, Value(1.0), cur_11749, subs_11748, M7_11747);
}
(void)({ const Value t6633 = get(own9_11746, NM(327), SITE(4156)); ({ const Value t6634[] = {self, a2_11805, b_11806, x_11807, y_11808}; invoke(t6633, NM(516), SITE(4157), t6634, uint32_t(5)); }); });
return undefined;
}
// at19 40226
Value f519(Value o_12220, double a2_12221, Value view10_12214, Value box11_12211, double w_12216, Value f3_12213, Value K2_12207, Value here3_12209) { Globals& G = *now_; 
double d_12222 = (num(get(o_12220, NM(608), SITE(4581))) - num(view10_12214));
(void)(d_12222 = ({ double t7341 = d_12222; (t7341 - ({ double t7340 = G.TAU10_1178; (t7340 * Jround(({ double t7339 = d_12222; (t7339 / G.TAU10_1178); }))); })); }));
return listed({({ Value t7346 = add(get(box11_12211, NM(7), SITE(4582)), Value((w_12216 / 2.0))); add(t7346, Value((num(f3_12213) * (truthy(({ Value t7344; t7344 = ({ const Value t7345 = get(K2_12207, NM(268), SITE(4583)); if (t7345.none()) goto L7343; get(t7345, NM(15), SITE(4584)); }); L7343: t7344; })) ? d_12222 : std::tan(num(({ const Value t7342[] = {Value(d_12222), Value((-1.4)), Value(1.4)}; call(G.clamp4_264, undefined, t7342, uint32_t(3)); }))))))); }), Value(({ double t7348 = (a2_12221 * (1.0 - num(({ const Value t7347[] = {Value(std::fabs(d_12222)), Value(1.0), Value(1.3)}; call(G.ease_267, undefined, t7347, uint32_t(3)); })))); (t7348 * (1.0 - (num(get(here3_12209, NM(533), SITE(4585))) * 0.9))); }))});
}
// function 40918
Value w544(const Call& c) { (void)c;     Value p_12526 = c[0]; 
return element(p_12526, 4.0);
}
// flag 42661
Value f582(Value K2_12779, Value x_12780, Value y_12781, Value m3_12782, double h4_12783, Value seed2_12784) { Globals& G = *now_; 
const Value t8452 = K2_12779; needObject(t8452); Value c2_12785 = get(t8452, NM(186), SITE(5280)); Value css12_12786 = get(t8452, NM(555), SITE(5281)); Value L5_12787 = get(t8452, NM(207), SITE(5282)); Value mixc18_12788 = get(t8452, NM(556), SITE(5283)); Value red_12789 = ({ const Value t8454 = ({ const Value t8453[] = {K2_12779}; call(G.near2_1345, undefined, t8453, uint32_t(1)); }); ({ const Value t8455[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t8454, undefined, t8455, uint32_t(1)); }); }); Value wh_12790 = ({ const Value t8457 = ({ const Value t8456[] = {K2_12779}; call(G.near2_1345, undefined, t8456, uint32_t(1)); }); ({ const Value t8458[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t8457, undefined, t8458, uint32_t(1)); }); }); double w_12791 = (1.5 * num(m3_12782)); Value t_12792 = add(Value((num(get(K2_12779, NM(502), SITE(5284))) * 3.0)), seed2_12784);
(void)({ const Value t8459 = get(K2_12779, NM(190), SITE(5285)); set(c2_12785, NM(289), t8459, SITE(5286)); t8459; });
(void)({ const double t8460 = Jmax(0.8, (0.07 * num(m3_12782))); set(c2_12785, NM(290), Value(t8460), SITE(5287)); t8460; });
(void)({ const Value t8461 = c2_12785; invoke(t8461, NM(119), SITE(5288), nullptr, uint32_t(0)); });
(void)({ const Value t8462 = c2_12785; ({ const Value t8463[] = {x_12780, y_12781}; invoke(t8462, NM(326), SITE(5289), t8463, uint32_t(2)); }); });
(void)({ const Value t8464 = c2_12785; ({ const Value t8465[] = {x_12780, Value((num(y_12781) - (h4_12783 * num(m3_12782))))}; invoke(t8464, NM(276), SITE(5290), t8465, uint32_t(2)); }); });
(void)({ const Value t8466 = c2_12785; invoke(t8466, NM(291), SITE(5291), nullptr, uint32_t(0)); });
double d_12793 = (-Jsign(num(({ const Value t8467 = get(get(K2_12779, NM(501), SITE(5292)), NM(578), SITE(5293)); truthy(t8467) ? t8467 : Value(1.0); }))));
for (Walk t8468((equal(get(get(get(K2_12779, NM(500), SITE(5294)), NM(104), SITE(5295)), NM(80), SITE(5296)), TX(49)) ? (truthy(Jmod(num(seed2_12784), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_12790}), listed({Value(0.5), Value(1.0), ({ const Value t8471 = ({ const Value t8470[] = {K2_12779}; call(G.near2_1345, undefined, t8470, uint32_t(1)); }); ({ const Value t8472[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t8471, undefined, t8472, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t8474 = ({ const Value t8473[] = {K2_12779}; call(G.near2_1345, undefined, t8473, uint32_t(1)); }); ({ const Value t8475[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t8474, undefined, t8475, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_12789}), listed({Value(0.67), Value(1.0), ({ const Value t8477 = ({ const Value t8476[] = {K2_12779}; call(G.near2_1345, undefined, t8476, uint32_t(1)); }); ({ const Value t8478[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t8477, undefined, t8478, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_12784), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_12789}), listed({Value(0.5), Value(1.0), wh_12790})}) : listed({listed({Value(0.0), Value(0.33), red_12789}), listed({Value(0.33), Value(0.67), wh_12790}), listed({Value(0.67), Value(1.0), red_12789})})))); t8468.next();) { const Value t8469 = listOf(t8468.now()); Value a2_12794 = element(t8469, 0.0); Value b_12795 = element(t8469, 1.0); Value col_12796 = element(t8469, 2.0);
{
(void)({ const Value t8479 = col_12796; set(c2_12785, NM(27), t8479, SITE(5297)); t8479; });
(void)({ const Value t8480 = c2_12785; invoke(t8480, NM(119), SITE(5298), nullptr, uint32_t(0)); });
double H7_12797 = (1.1 * num(m3_12782));
{ double e_12798 = 0.0;
for (; (e_12798 <= 6.0); (e_12798 = (e_12798 + 1.0))) {
(void)({ const Value t8482 = c2_12785; ({ const Value t8483[] = {add(x_12780, Value((((d_12793 * e_12798) / 6.0) * w_12791))), Value(({ double t8487 = ({ double t8486 = ({ double t8484 = (num(y_12781) - (h4_12783 * num(m3_12782))); (t8484 + (num(a2_12794) * H7_12797)); }); (t8486 + (({ double t8485 = ((std::sin((num(t_12792) - e_12798)) * 0.07) * num(m3_12782)); (t8485 * e_12798); }) / 3.0)); }); (t8487 + ((e_12798 * 0.04) * num(m3_12782))); }))}; invoke(t8482, NM(276), SITE(5299), t8483, uint32_t(2)); }); });
} }
{ double e_12799 = 6.0;
for (; (e_12799 >= 0.0); (e_12799 = (e_12799 - 1.0))) {
(void)({ const Value t8489 = c2_12785; ({ const Value t8490[] = {add(x_12780, Value((((d_12793 * e_12799) / 6.0) * w_12791))), Value(({ double t8494 = ({ double t8493 = ({ double t8491 = (num(y_12781) - (h4_12783 * num(m3_12782))); (t8491 + (num(b_12795) * H7_12797)); }); (t8493 + (({ double t8492 = ((std::sin((num(t_12792) - e_12799)) * 0.07) * num(m3_12782)); (t8492 * e_12799); }) / 3.0)); }); (t8494 + ((e_12799 * 0.04) * num(m3_12782))); }))}; invoke(t8489, NM(276), SITE(5300), t8490, uint32_t(2)); }); });
} }
(void)({ const Value t8495 = c2_12785; invoke(t8495, NM(204), SITE(5301), nullptr, uint32_t(0)); });
}
}
(void)({ mixc18_12788; undefined; });
(void)({ css12_12786; undefined; });
(void)({ L5_12787; undefined; });
return undefined;
}
// function 48795
Value w694(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13501 = c.fn->held_()[0]; Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_13691 = c[0]; Value q2_13692 = c[1]; 
return add(a2_13691, Value((truthy(({ const bool t10544 = ({ Value t10543 = get(q2_13692, NM(495), SITE(6531)); less(t10543, get(c2_13501, NM(495), SITE(6532)), 0); }); !t10544 ? Value(t10544) : f740(q2_13692, TX(492), REG_13435); })) ? Jmax(1.0, Jround((({ double t10542 = ({ Value t10540 = get(q2_13692, NM(207), SITE(6530)); (num(t10540) / G.KM_1467); }); (t10542 / num(({ const Value t10541 = f740(q2_13692, TX(54), REG_13435); truthy(t10541) ? t10541 : Value(9.0); }))); }) + 0.15))) : 0.0)));
}
// seen 49272
Value f832(Value w_14173, double x_14174, Value side8_14175) { Globals& G = *now_; 
Value M7_14176 = ({ const Value t11080 = w_14173; Value t11079 = get(t11080, NM(783), SITE(6973)); if (!truthy(t11079)) { t11079 = construct(global(NM(679), SITE(6975)), nullptr, uint32_t(0)); set(t11080, NM(783), t11079, SITE(6974)); } t11079; }); double i_14177 = Jround((x_14174 / 40.0)); double key7_14178 = ((i_14177 * 2.0) + (less(side8_14175, Value(0.0), 1) ? 1.0 : 0.0));
Value v_14179 = ({ const Value t11081 = M7_14176; ({ const Value t11082[] = {Value(key7_14178)}; invoke(t11081, NM(75), SITE(6976), t11082, uint32_t(1)); }); });
if (({ Value t11083 = v_14179; !equal(t11083, ({ 0.0; undefined; })); })) {
return v_14179;
}
if (less(get(M7_14176, NM(111), SITE(6977)), Value(4000.0), 1)) {
(void)({ const Value t11084 = M7_14176; invoke(t11084, NM(530), SITE(6978), nullptr, uint32_t(0)); });
}
(void)(v_14179 = Value(0.0));
Value S44_14180 = get(w_14173, NM(588), SITE(6979)); double X_14181 = (i_14177 * 40.0); const Value t11087 = listOf(({ const Value t11085 = w_14173; ({ const Value t11086[] = {Value(X_14181)}; invoke(t11085, NM(684), SITE(6980), t11086, uint32_t(1)); }); })); Value a2_14182 = element(t11087, 0.0); Value b_14183 = element(t11087, 1.0); Value t_14184 = element(t11087, 2.0); Value A3_14185 = element(get(get(w_14173, NM(104), SITE(6981)), NM(675), SITE(6982)), a2_14182); Value B14_14186 = element(get(get(w_14173, NM(104), SITE(6983)), NM(675), SITE(6984)), b_14183); Value rv_14187 = (less(t_14184, Value(0.5), 0) ? ({ const Value t11088 = get(A3_14185, NM(701), SITE(6985)); truthy(t11088) ? t11088 : get(B14_14186, NM(701), SITE(6986)); }) : ({ const Value t11089 = get(B14_14186, NM(701), SITE(6987)); truthy(t11089) ? t11089 : get(A3_14185, NM(701), SITE(6988)); })); bool sea_14188 = !!truthy(({ const Value t11090 = get(A3_14185, NM(724), SITE(6989)); truthy(t11090) ? t11090 : get(B14_14186, NM(724), SITE(6990)); })); Value eye5_14189 = add(({ const Value t11091 = w_14173; ({ const Value t11092[] = {Value(X_14181)}; invoke(t11091, NM(42), SITE(6991), t11092, uint32_t(1)); }); }), Value(1.3));
if (!truthy(S44_14180)) {
return Value(0.0);
}
if (truthy(({ const Value t11093 = element(G.UNDER_1494, a2_14182); truthy(t11093) ? t11093 : element(G.UNDER_1494, b_14183); }))) {
{
(void)({ const Value t11094 = M7_14176; ({ const Value t11095[] = {Value(key7_14178), Value(0.0)}; invoke(t11094, NM(76), SITE(6992), t11095, uint32_t(2)); }); });
return Value(0.0);
}
}
bool lake4_14190 = (less(side8_14175, Value(0.0), 0) && less(({ const Value t11096 = get(get(S44_14180, NM(104), SITE(6993)), NM(615), SITE(6994)); ({ const Value t11097[] = {Value(X_14181), Value(60.0)}; invoke(t11096, NM(603), SITE(6995), t11097, uint32_t(2)); }); }), Value(0.9), 0));
double top3_14191 = (-9.0);
for (Walk t11098(G.LOOKS2_1495); t11098.next();) { Value z_14192 = t11098.now();
{
double d_14193 = (num(z_14192) - 34.0); Value h4_14194 = ({ const Value t11099 = S44_14180; ({ const Value t11100[] = {Value(X_14181), z_14192, side8_14175}; invoke(t11099, NM(640), SITE(6996), t11100, uint32_t(3)); }); }); Value wet7_14195 = ({ const bool t11107 = less(side8_14175, Value(0.0), 0); !t11107 ? Value(t11107) : ({ const Value t11106 = ({ const Value t11102 = ({ const Value t11101 = rv_14187; !truthy(t11101) ? t11101 : Value(less(h4_14194, get(rv_14187, NM(702), SITE(6997)), 0)); }); truthy(t11102) ? t11102 : Value((sea_14188 && less(h4_14194, Value(0.2), 0))); }); truthy(t11106) ? t11106 : ({ const bool t11105 = lake4_14190; !t11105 ? Value(t11105) : ({ const Value t11103 = get(get(S44_14180, NM(104), SITE(6998)), NM(615), SITE(6999)); ({ const Value t11104[] = {Value(X_14181), z_14192}; invoke(t11103, NM(754), SITE(7000), t11104, uint32_t(2)); }); }); }); }); }); Value at19_14196 = (truthy(({ const Value t11109 = ({ const Value t11108 = wet7_14195; !truthy(t11108) ? t11108 : rv_14187; }); !truthy(t11109) ? t11109 : Value(less(h4_14194, get(rv_14187, NM(702), SITE(7002)), 0)); })) ? get(rv_14187, NM(702), SITE(7001)) : Value(Jmax(num(h4_14194), 0.0))); double k_14197 = ((num(at19_14196) - num(eye5_14189)) / d_14193);
if (truthy(({ const Value t11110 = wet7_14195; !truthy(t11110) ? t11110 : Value((k_14197 > (top3_14191 - 0.012))); }))) {
{
(void)(v_14179 = Value(1.0));
break;
}
}
(void)(top3_14191 = Jmax(top3_14191, k_14197));
if (truthy(({ const Value t11117 = ({ const Value t11114 = ({ const Value t11113 = ({ const Value t11112 = ({ Value t11111 = G.DROPS_1493; element(t11111, get(get(w_14173, NM(104), SITE(7003)), NM(80), SITE(7004))); }); !truthy(t11112) ? t11112 : Value(less(z_14192, Value(120.0), 3)); }); !truthy(t11113) ? t11113 : Value(less(z_14192, Value(420.0), 2)); }); !truthy(t11114) ? t11114 : Value((k_14197 > (top3_14191 - 0.004))); }); !truthy(t11117) ? t11117 : Value(({ double t11116 = (num(eye5_14189) - num(h4_14194)); less(Value(t11116), ({ Value t11115 = G.DROPS_1493; element(t11115, get(get(w_14173, NM(104), SITE(7005)), NM(80), SITE(7006))); }), 1); })); }))) {
(void)(v_14179 = Value(Jmax(num(v_14179), 0.8)));
}
}
}
(void)({ const Value t11118 = M7_14176; ({ const Value t11119[] = {Value(key7_14178), v_14179}; invoke(t11118, NM(76), SITE(7007), t11119, uint32_t(2)); }); });
return v_14179;
}
// box11 50298
Value f869(Value x02_14572, Value x12_14573, double y02_14574, double y12_14575, Value col_14576, double A3_14577, Value al_14560, Value c2_14557, Value T6_14562) { if (missing(A3_14577)) A3_14577 = 1.0; 
(void)({ const double t12008 = (num(al_14560) * A3_14577); set(c2_14557, NM(30), Value(t12008), SITE(7733)); t12008; });
(void)({ const Value t12010 = ({ const Value t12009[] = {col_14576}; call(T6_14562, undefined, t12009, uint32_t(1)); }); set(c2_14557, NM(27), t12010, SITE(7734)); t12010; });
(void)({ const Value t12011 = c2_14557; ({ const Value t12012[] = {x02_14572, Value(y02_14574), Value((num(x12_14573) - num(x02_14572))), Value((y12_14575 - y02_14574))}; invoke(t12011, NM(46), SITE(7735), t12012, uint32_t(4)); }); });
return undefined;
}
// limb4 50548
Value f877(Value l_14668, double t_14669, Value col_14670, Value c2_14653, Value line10_14657, double w_14656, Value tone3_14658) { 
(void)({ const Value t12290 = TX(225); set(c2_14653, NM(325), t12290, SITE(7955)); t12290; });
(void)({ const Value t12291 = c2_14653; invoke(t12291, NM(119), SITE(7956), nullptr, uint32_t(0)); });
(void)({ const Value t12292 = l_14668; ({ const Value t12293[] = {Value(function(w878, "", 2, {c2_14653}, 2))}; invoke(t12292, NM(21), SITE(7957), t12293, uint32_t(1)); }); });
(void)({ const Value t12294 = line10_14657; set(c2_14653, NM(289), t12294, SITE(7958)); t12294; });
(void)({ const double t12295 = (t_14669 + (1.6 * w_14656)); set(c2_14653, NM(290), Value(t12295), SITE(7959)); t12295; });
(void)({ const Value t12296 = c2_14653; invoke(t12296, NM(291), SITE(7960), nullptr, uint32_t(0)); });
(void)({ const Value t12298 = ({ const Value t12297[] = {col_14670}; call(tone3_14658, undefined, t12297, uint32_t(1)); }); set(c2_14653, NM(289), t12298, SITE(7961)); t12298; });
(void)({ const double t12299 = t_14669; set(c2_14653, NM(290), Value(t12299), SITE(7962)); t12299; });
(void)({ const Value t12300 = c2_14653; invoke(t12300, NM(291), SITE(7963), nullptr, uint32_t(0)); });
return undefined;
}
// harp 57586
Value w1036(const Call& c) { (void)c;   const Value S44_15334 = c.fn->held_()[0]; const Value tint4_15329 = c.fn->held_()[1]; const Value area6_15332 = c.fn->held_()[2];   
return ({ Value t14190 = add(element(S44_15334, 0.0), Value(0.12)); Value t14191 = add(element(S44_15334, 1.0), Value(0.13)); f963(t14190, t14191, 0.06, 0.045, ({ const Value t14189[] = {TX(842)}; call(tint4_15329, undefined, t14189, uint32_t(1)); }), undefined, area6_15332); });
}
// baby 57636
Value w1051(const Call& c) { (void)c;   const Value bone2_15331 = c.fn->held_()[0]; const Value x_15337 = c.fn->held_()[1]; const Value y_15338 = c.fn->held_()[2]; const Value tint4_15329 = c.fn->held_()[3]; const Value o_15335 = c.fn->held_()[4]; const Value disc2_15333 = c.fn->held_()[5];   
(void)({ const Value t14261[] = {listed({listed({Value((num(x_15337) - 0.1)), add(y_15338, Value(0.02))}), listed({add(x_15337, Value(0.14)), add(y_15338, Value(0.08))})}), Value(0.13), ({ const Value t14262[] = {({ const Value t14263 = get(o_15335, NM(512), SITE(9144)); truthy(t14263) ? t14263 : TX(488); })}; call(tint4_15329, undefined, t14262, uint32_t(1)); })}; call(bone2_15331, undefined, t14261, uint32_t(3)); });
(void)({ const Value t14264[] = {add(x_15337, Value(0.2)), add(y_15338, Value(0.13)), Value(0.075), ({ const Value t14265[] = {({ const Value t14266 = get(o_15335, NM(284), SITE(9145)); truthy(t14266) ? t14266 : TX(888); })}; call(tint4_15329, undefined, t14265, uint32_t(1)); })}; call(disc2_15333, undefined, t14264, uint32_t(4)); });
return undefined;
}
// jerry 57673
Value w1058(const Call& c) { (void)c;   const Value S44_15334 = c.fn->held_()[0]; const Value tint4_15329 = c.fn->held_()[1]; const Value area6_15332 = c.fn->held_()[2];   
(void)({ double t14304 = (num(element(S44_15334, 0.0)) - 0.16); Value t14305 = add(element(S44_15334, 1.0), Value(0.33)); f963(Value(t14304), t14305, 0.36, 0.36, ({ const Value t14303[] = {TX(895)}; call(tint4_15329, undefined, t14303, uint32_t(1)); }), undefined, area6_15332); });
return undefined;
}
// function 58877
Value w1099(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_15444 = c.fn->held_()[0]; Box* c2_15418 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15424 = c.fn->held_()[2]; const bool fine2_15433 = truthy(c.fn->held_()[3]); const Value white2_15734 = c.fn->held_()[4]; const Value o_15423 = c.fn->held_()[5]; const Value pat_15442 = c.fn->held_()[6]; const Value other2_15443 = c.fn->held_()[7]; const Value pale2_15446 = c.fn->held_()[8]; const Value base11_15441 = c.fn->held_()[9]; const bool near15_15434 = truthy(c.fn->held_()[10]); const Value suit2_15438 = c.fn->held_()[11];   
(void)({ const Value t15722 = hcol_15444; set(c2_15418->v, NM(27), t15722, SITE(10065)); t15722; });
(void)({ const Value t15723 = c2_15418->v; ({ const Value t15724[] = {get(q2_15424, NM(542), SITE(10066))}; invoke(t15723, NM(204), SITE(10067), t15724, uint32_t(1)); }); });
if (fine2_15433) {
{
(void)({ const Value t15725 = c2_15418->v; invoke(t15725, NM(35), SITE(10068), nullptr, uint32_t(0)); });
(void)({ const Value t15726 = c2_15418->v; ({ const Value t15727[] = {get(q2_15424, NM(542), SITE(10069))}; invoke(t15726, NM(121), SITE(10070), t15727, uint32_t(1)); }); });
Value dk_15758 = ({ const Value t15728[] = {hcol_15444, TX(900), Value(0.72)}; call(G.blend3_1878, undefined, t15728, uint32_t(3)); });
if (truthy(white2_15734)) {
{
(void)({ Value t15732 = c2_15418->v; ({ const Value t15731 = (truthy(get(o_15423, NM(168), SITE(10072))) ? ({ const Value t15729 = o_15423; ({ const Value t15730[] = {white2_15734}; invoke(t15729, NM(168), SITE(10071), t15730, uint32_t(1)); }); }) : white2_15734); set(t15732, NM(27), t15731, SITE(10073)); t15731; }); });
(void)({ const Value t15733 = c2_15418->v; invoke(t15733, NM(119), SITE(10074), nullptr, uint32_t(0)); });
(void)({ const Value t15734 = c2_15418->v; ({ const Value t15735[] = {Value(0.06), Value(0.14)}; invoke(t15734, NM(326), SITE(10075), t15735, uint32_t(2)); }); });
(void)({ const Value t15736 = c2_15418->v; ({ const Value t15737[] = {Value(0.36), Value(0.06)}; invoke(t15736, NM(276), SITE(10076), t15737, uint32_t(2)); }); });
(void)({ const Value t15738 = c2_15418->v; ({ const Value t15739[] = {Value(0.34), Value((-0.02))}; invoke(t15738, NM(276), SITE(10077), t15739, uint32_t(2)); }); });
(void)({ const Value t15740 = c2_15418->v; ({ const Value t15741[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t15740, NM(327), SITE(10078), t15741, uint32_t(4)); }); });
(void)({ const Value t15742 = c2_15418->v; invoke(t15742, NM(277), SITE(10079), nullptr, uint32_t(0)); });
(void)({ const Value t15743 = c2_15418->v; invoke(t15743, NM(204), SITE(10080), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_15442, TX(906)) && less(element(({ const Value t15744[] = {hcol_15444}; call(G.rgb6_1876, undefined, t15744, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t15745 = other2_15443; set(c2_15418->v, NM(27), t15745, SITE(10081)); t15745; });
(void)({ const Value t15746 = c2_15418->v; invoke(t15746, NM(119), SITE(10082), nullptr, uint32_t(0)); });
(void)({ const Value t15747 = c2_15418->v; ({ const Value t15748[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15747, NM(324), SITE(10083), t15748, uint32_t(7)); }); });
(void)({ const Value t15749 = c2_15418->v; invoke(t15749, NM(204), SITE(10084), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15750 = get(q2_15424, NM(1013), SITE(10085)); truthy(t15750) ? t15750 : get(q2_15424, NM(36), SITE(10086)); }))) {
{
(void)({ Value t15753 = c2_15418->v; ({ const Value t15752 = (truthy(get(q2_15424, NM(36), SITE(10087))) ? pale2_15446 : ((equal(pat_15442, TX(906)) || equal(pat_15442, TX(913))) ? ({ const Value t15751[] = {pale2_15446, TX(927), Value(0.45)}; call(G.blend3_1878, undefined, t15751, uint32_t(3)); }) : dk_15758)); set(t15753, NM(27), t15752, SITE(10088)); t15752; }); });
(void)({ const Value t15754 = c2_15418->v; invoke(t15754, NM(119), SITE(10089), nullptr, uint32_t(0)); });
(void)({ const Value t15755 = c2_15418->v; ({ const Value t15756[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15755, NM(324), SITE(10090), t15756, uint32_t(7)); }); });
(void)({ const Value t15757 = c2_15418->v; invoke(t15757, NM(204), SITE(10091), nullptr, uint32_t(0)); });
if (truthy(get(q2_15424, NM(36), SITE(10092)))) {
{
(void)({ const Value t15758 = c2_15418->v; invoke(t15758, NM(119), SITE(10093), nullptr, uint32_t(0)); });
(void)({ const Value t15759 = c2_15418->v; ({ const Value t15760[] = {element(get(q2_15424, NM(287), SITE(10094)), 0.0), element(get(q2_15424, NM(287), SITE(10095)), 1.0), Value(0.034), Value(0.0), Value(G.TAU17_1863)}; invoke(t15759, NM(275), SITE(10096), t15760, uint32_t(5)); }); });
(void)({ const Value t15761 = c2_15418->v; invoke(t15761, NM(204), SITE(10097), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t15762 = equal(pat_15442, TX(965)); t15762 ? Value(t15762) : get(q2_15424, NM(896), SITE(10098)); }))) {
{
(void)({ const Value t15763 = dk_15758; set(c2_15418->v, NM(27), t15763, SITE(10099)); t15763; });
(void)({ const Value t15764 = c2_15418->v; invoke(t15764, NM(119), SITE(10100), nullptr, uint32_t(0)); });
(void)({ const Value t15765 = c2_15418->v; ({ const Value t15766[] = {Value((-0.04)), Value(0.02)}; invoke(t15765, NM(326), SITE(10101), t15766, uint32_t(2)); }); });
(void)({ const Value t15767 = c2_15418->v; ({ const Value t15768[] = {Value(0.09), Value(0.075)}; invoke(t15767, NM(276), SITE(10102), t15768, uint32_t(2)); }); });
(void)({ const Value t15769 = c2_15418->v; ({ const Value t15770[] = {Value(0.3), Value((-0.03))}; invoke(t15769, NM(276), SITE(10103), t15770, uint32_t(2)); }); });
(void)({ const Value t15771 = c2_15418->v; ({ const Value t15772[] = {Value(0.24), Value((-0.06))}; invoke(t15771, NM(276), SITE(10104), t15772, uint32_t(2)); }); });
(void)({ const Value t15773 = c2_15418->v; ({ const Value t15774[] = {Value(0.08), Value(0.0)}; invoke(t15773, NM(276), SITE(10105), t15774, uint32_t(2)); }); });
(void)({ const Value t15775 = c2_15418->v; invoke(t15775, NM(277), SITE(10106), nullptr, uint32_t(0)); });
(void)({ const Value t15776 = c2_15418->v; invoke(t15776, NM(204), SITE(10107), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15424, NM(896), SITE(10108)))) {
{
(void)({ const Value t15777 = pale2_15446; set(c2_15418->v, NM(27), t15777, SITE(10109)); t15777; });
(void)({ const Value t15778 = c2_15418->v; invoke(t15778, NM(119), SITE(10110), nullptr, uint32_t(0)); });
(void)({ const Value t15779 = c2_15418->v; ({ const Value t15780[] = {Value(0.0), Value((-0.14))}; invoke(t15779, NM(326), SITE(10111), t15780, uint32_t(2)); }); });
(void)({ const Value t15781 = c2_15418->v; ({ const Value t15782[] = {Value(0.3), Value((-0.12))}; invoke(t15781, NM(276), SITE(10112), t15782, uint32_t(2)); }); });
(void)({ const Value t15783 = c2_15418->v; ({ const Value t15784[] = {Value(0.28), Value((-0.05))}; invoke(t15783, NM(276), SITE(10113), t15784, uint32_t(2)); }); });
(void)({ const Value t15785 = c2_15418->v; ({ const Value t15786[] = {Value(0.06), Value((-0.05))}; invoke(t15785, NM(276), SITE(10114), t15786, uint32_t(2)); }); });
(void)({ const Value t15787 = c2_15418->v; invoke(t15787, NM(277), SITE(10115), nullptr, uint32_t(0)); });
(void)({ const Value t15788 = c2_15418->v; invoke(t15788, NM(204), SITE(10116), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15442, TX(981))) {
{
(void)({ const Value t15789 = dk_15758; set(c2_15418->v, NM(27), t15789, SITE(10117)); t15789; });
(void)({ const Value t15790 = c2_15418->v; invoke(t15790, NM(119), SITE(10118), nullptr, uint32_t(0)); });
(void)({ const Value t15791 = c2_15418->v; ({ const Value t15792[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15791, NM(324), SITE(10119), t15792, uint32_t(7)); }); });
(void)({ const Value t15793 = c2_15418->v; invoke(t15793, NM(204), SITE(10120), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15797 = ({ const Value t15796 = ({ const bool t15795 = (((equal(pat_15442, TX(914)) || equal(pat_15442, TX(915))) || equal(pat_15442, TX(966))) || equal(pat_15442, TX(967))); t15795 ? Value(t15795) : ({ const bool t15794 = equal(pat_15442, TX(948)); !t15794 ? Value(t15794) : get(q2_15424, NM(995), SITE(10121)); }); }); truthy(t15796) ? t15796 : Value(equal(pat_15442, TX(916))); }); truthy(t15797) ? t15797 : Value(equal(pat_15442, TX(908))); }))) {
{
(void)({ const Value t15798 = other2_15443; set(c2_15418->v, NM(27), t15798, SITE(10122)); t15798; });
(void)({ const Value t15799 = c2_15418->v; invoke(t15799, NM(119), SITE(10123), nullptr, uint32_t(0)); });
(void)({ const Value t15800 = c2_15418->v; ({ const Value t15801[] = {Value((-0.1)), Value((-0.16))}; invoke(t15800, NM(326), SITE(10124), t15801, uint32_t(2)); }); });
(void)({ const Value t15802 = c2_15418->v; ({ const Value t15803[] = {Value(0.45), Value((-0.1))}; invoke(t15802, NM(276), SITE(10125), t15803, uint32_t(2)); }); });
(void)({ const Value t15804 = c2_15418->v; ({ const Value t15805[] = {Value(0.42), Value(0.02)}; invoke(t15804, NM(276), SITE(10126), t15805, uint32_t(2)); }); });
(void)({ const Value t15806 = c2_15418->v; ({ const Value t15807[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t15806, NM(327), SITE(10127), t15807, uint32_t(4)); }); });
(void)({ const Value t15808 = c2_15418->v; invoke(t15808, NM(277), SITE(10128), nullptr, uint32_t(0)); });
(void)({ const Value t15809 = c2_15418->v; invoke(t15809, NM(204), SITE(10129), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_15442, TX(916)) || equal(pat_15442, TX(968)))) {
{
(void)({ Value t15812 = c2_15418->v; ({ const Value t15811 = ({ const Value t15810[] = {base11_15441, TX(900), Value(0.8)}; call(G.blend3_1878, undefined, t15810, uint32_t(3)); }); set(t15812, NM(27), t15811, SITE(10130)); t15811; }); });
(void)({ const Value t15813 = c2_15418->v; invoke(t15813, NM(119), SITE(10131), nullptr, uint32_t(0)); });
(void)({ const Value t15814 = c2_15418->v; ({ const Value t15815[] = {Value(0.12), Value((equal(pat_15442, TX(968)) ? 0.02 : 0.06)), Value((equal(pat_15442, TX(968)) ? 0.12 : 0.1)), Value((equal(pat_15442, TX(968)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15814, NM(324), SITE(10132), t15815, uint32_t(7)); }); });
(void)({ const Value t15816 = c2_15418->v; invoke(t15816, NM(204), SITE(10133), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t15817 = equal(pat_15442, TX(979)); t15817 ? Value(t15817) : get(q2_15424, NM(1026), SITE(10134)); }))) {
{
(void)({ Value t15820 = c2_15418->v; ({ const Value t15819 = ({ const Value t15818[] = {base11_15441, TX(900), Value(0.7)}; call(G.blend3_1878, undefined, t15818, uint32_t(3)); }); set(t15820, NM(27), t15819, SITE(10135)); t15819; }); });
(void)({ const Value t15821 = c2_15418->v; invoke(t15821, NM(119), SITE(10136), nullptr, uint32_t(0)); });
(void)({ const Value t15822 = c2_15418->v; ({ const Value t15823[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15822, NM(324), SITE(10137), t15823, uint32_t(7)); }); });
(void)({ const Value t15824 = c2_15418->v; invoke(t15824, NM(204), SITE(10138), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15442, TX(982))) {
{
(void)({ const Value t15825 = other2_15443; set(c2_15418->v, NM(289), t15825, SITE(10139)); t15825; });
(void)({ const double t15826 = 0.018; set(c2_15418->v, NM(290), Value(t15826), SITE(10140)); t15826; });
(void)({ const Value t15827 = c2_15418->v; invoke(t15827, NM(119), SITE(10141), nullptr, uint32_t(0)); });
for (Walk t15828(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t15828.next();) { Value e_15760 = t15828.now();
{
(void)({ const Value t15829 = c2_15418->v; ({ const Value t15830[] = {e_15760, Value(0.26)}; invoke(t15829, NM(326), SITE(10142), t15830, uint32_t(2)); }); });
(void)({ const Value t15831 = c2_15418->v; ({ const Value t15832[] = {add(e_15760, Value(0.02)), Value(0.16)}; invoke(t15831, NM(276), SITE(10143), t15832, uint32_t(2)); }); });
}
}
(void)({ const Value t15833 = c2_15418->v; ({ const Value t15834[] = {Value(0.02), Value(0.03)}; invoke(t15833, NM(326), SITE(10144), t15834, uint32_t(2)); }); });
(void)({ const Value t15835 = c2_15418->v; ({ const Value t15836[] = {Value((-0.12)), Value(0.0)}; invoke(t15835, NM(276), SITE(10145), t15836, uint32_t(2)); }); });
(void)({ const Value t15837 = c2_15418->v; invoke(t15837, NM(291), SITE(10146), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15442, TX(963))) {
{
(void)({ const Value t15838 = other2_15443; set(c2_15418->v, NM(27), t15838, SITE(10147)); t15838; });
(void)({ const Value t15839 = c2_15418->v; invoke(t15839, NM(119), SITE(10148), nullptr, uint32_t(0)); });
(void)({ const Value t15840 = c2_15418->v; ({ const Value t15841[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15840, NM(324), SITE(10149), t15841, uint32_t(7)); }); });
(void)({ const Value t15842 = c2_15418->v; invoke(t15842, NM(204), SITE(10150), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15843 = get(q2_15424, NM(1003), SITE(10151)); !truthy(t15843) ? t15843 : Value(!equal(pat_15442, TX(899))); }))) {
{
(void)({ Value t15846 = c2_15418->v; ({ const Value t15845 = ({ const Value t15844[] = {hcol_15444, TX(983), Value(0.25)}; call(G.blend3_1878, undefined, t15844, uint32_t(3)); }); set(t15846, NM(27), t15845, SITE(10152)); t15845; }); });
(void)({ const Value t15847 = c2_15418->v; ({ const Value t15848[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t15847, NM(46), SITE(10153), t15848, uint32_t(4)); }); });
}
}
Value G22_15759 = ({ const Value t15849 = c2_15418->v; ({ const Value t15850[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t15849, NM(301), SITE(10154), t15850, uint32_t(4)); }); });
(void)({ const Value t15851 = G22_15759; ({ const Value t15852[] = {Value(0.0), TX(984)}; invoke(t15851, NM(45), SITE(10155), t15852, uint32_t(2)); }); });
(void)({ const Value t15853 = G22_15759; ({ const Value t15854[] = {Value(0.5), TX(917)}; invoke(t15853, NM(45), SITE(10156), t15854, uint32_t(2)); }); });
(void)({ const Value t15855 = G22_15759; ({ const Value t15856[] = {Value(1.0), TX(985)}; invoke(t15855, NM(45), SITE(10157), t15856, uint32_t(2)); }); });
(void)({ const Value t15857 = G22_15759; set(c2_15418->v, NM(27), t15857, SITE(10158)); t15857; });
(void)({ const Value t15858 = c2_15418->v; ({ const Value t15859[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t15858, NM(46), SITE(10159), t15859, uint32_t(4)); }); });
(void)({ const Value t15860 = c2_15418->v; invoke(t15860, NM(40), SITE(10160), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15861 = get(q2_15424, NM(987), SITE(10161)); !truthy(t15861) ? t15861 : Value(fine2_15433); }))) {
{
(void)({ const Value t15862 = c2_15418->v; invoke(t15862, NM(119), SITE(10162), nullptr, uint32_t(0)); });
(void)f1079(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_15418);
(void)({ Value t15865 = c2_15418->v; ({ const Value t15864 = ({ const Value t15863[] = {hcol_15444, TX(950), Value(0.13)}; call(G.blend3_1878, undefined, t15863, uint32_t(3)); }); set(t15865, NM(27), t15864, SITE(10163)); t15864; }); });
(void)({ const Value t15866 = c2_15418->v; invoke(t15866, NM(204), SITE(10164), nullptr, uint32_t(0)); });
if (near15_15434) {
{
(void)({ const Value t15867 = c2_15418->v; invoke(t15867, NM(119), SITE(10165), nullptr, uint32_t(0)); });
{ double i_15761 = 0.0;
for (; (i_15761 < 12.0); (i_15761 = (i_15761 + 1.0))) {
{
double X_15762 = ((-0.14) + (0.24 * num(({ const Value t15869[] = {Value(i_15761), Value(93.0)}; call(G.hash_268, undefined, t15869, uint32_t(2)); })))); double Y_15763 = (0.06 + (0.13 * num(({ const Value t15870[] = {Value(i_15761), Value(94.0)}; call(G.hash_268, undefined, t15870, uint32_t(2)); }))));
(void)({ const Value t15871 = c2_15418->v; ({ const Value t15872[] = {Value(X_15762), Value(Y_15763)}; invoke(t15871, NM(326), SITE(10166), t15872, uint32_t(2)); }); });
(void)({ const Value t15873 = c2_15418->v; ({ const Value t15874[] = {Value((X_15762 + 0.03)), Value((Y_15763 + 0.01)), Value((X_15762 + 0.045)), Value((Y_15763 - 0.015))}; invoke(t15873, NM(327), SITE(10167), t15874, uint32_t(4)); }); });
}
} }
(void)({ const Value t15875 = TX(986); set(c2_15418->v, NM(289), t15875, SITE(10168)); t15875; });
(void)({ const double t15876 = 0.012; set(c2_15418->v, NM(290), Value(t15876), SITE(10169)); t15876; });
(void)({ const Value t15877 = c2_15418->v; invoke(t15877, NM(291), SITE(10170), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t15878 = get(q2_15424, NM(1003), SITE(10171)); !truthy(t15878) ? t15878 : Value(fine2_15433); }))) {
{
(void)({ const Value t15879 = base11_15441; set(c2_15418->v, NM(27), t15879, SITE(10172)); t15879; });
(void)({ const Value t15880 = c2_15418->v; invoke(t15880, NM(119), SITE(10173), nullptr, uint32_t(0)); });
for (Walk t15881(({ Arr* t15883 = array(4); t15883->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t15883->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t15883->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t15883, (truthy(get(q2_15424, NM(1030), SITE(10174))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t15883}; })); t15881.next();) { const Value t15882 = listOf(t15881.now()); Value X_15764 = element(t15882, 0.0); Value Y_15765 = element(t15882, 1.0); Value r4_15766 = element(t15882, 2.0);
{
(void)({ const Value t15884 = c2_15418->v; ({ const Value t15885[] = {add(X_15764, r4_15766), Y_15765}; invoke(t15884, NM(326), SITE(10175), t15885, uint32_t(2)); }); });
(void)({ const Value t15886 = c2_15418->v; ({ const Value t15887[] = {X_15764, Y_15765, r4_15766, Value(0.0), Value(G.TAU17_1863)}; invoke(t15886, NM(275), SITE(10176), t15887, uint32_t(5)); }); });
}
}
(void)({ const Value t15888 = c2_15418->v; invoke(t15888, NM(204), SITE(10177), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15889 = get(q2_15424, NM(1008), SITE(10178)); !truthy(t15889) ? t15889 : Value(!truthy(suit2_15438)); }))) {
{
(void)({ const Value t15890 = base11_15441; set(c2_15418->v, NM(27), t15890, SITE(10179)); t15890; });
(void)({ const Value t15891 = c2_15418->v; invoke(t15891, NM(119), SITE(10180), nullptr, uint32_t(0)); });
for (Walk t15892(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t15892.next();) { const Value t15893 = listOf(t15892.now()); Value X_15767 = element(t15893, 0.0); Value Y_15768 = element(t15893, 1.0); Value r4_15769 = element(t15893, 2.0);
{
(void)({ const Value t15894 = c2_15418->v; ({ const Value t15895[] = {add(X_15767, r4_15769), Y_15768}; invoke(t15894, NM(326), SITE(10181), t15895, uint32_t(2)); }); });
(void)({ const Value t15896 = c2_15418->v; ({ const Value t15897[] = {X_15767, Y_15768, r4_15769, Value(0.0), Value(G.TAU17_1863)}; invoke(t15896, NM(275), SITE(10182), t15897, uint32_t(5)); }); });
}
}
(void)({ const Value t15898 = c2_15418->v; invoke(t15898, NM(204), SITE(10183), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 59119
Value w1101(const Call& c) { (void)c;   const Value o_15783 = c.fn->held_()[0];  Value v_15867 = c[0]; 
return ({ const Value t16296 = o_15783; ({ const Value t16297[] = {v_15867}; invoke(t16296, NM(168), SITE(10439), t16297, uint32_t(1)); }); });
}
// function 59119
Value w1102(const Call& c) { (void)c;   const Value o_15783 = c.fn->held_()[0];  Value v_15868 = c[0]; 
return (truthy(get(o_15783, NM(168), SITE(10441))) ? ({ const Value t16298 = o_15783; ({ const Value t16299[] = {v_15868}; invoke(t16298, NM(168), SITE(10440), t16299, uint32_t(1)); }); }) : v_15868);
}
// tail4 59275
Value f1109(Value q2_15784, Value flare_15816, Value fly3_15797, Value a2_15812, Value b_15813, Value w_15796, Value tilt2_15818, Value c2_15778, Value name_15779, Value base11_15804, Value tipc_15806, Value back6_15805, bool near15_15792, double lw_15794, Value bx4_15810, Value ct_15819, Value st6_15820, double by3_15817, bool fine2_15791, Value al_15834, Value line10_15795) { Globals& G = *now_; 
const Value t16528 = listOf(get(q2_15784, NM(394), SITE(10518))); Value tl_15907 = element(t16528, 0.0); Value tw_15908 = element(t16528, 1.0); double fan2_15909 = (num(tw_15908) * ({ double t16529 = (1.0 + (1.5 * num(flare_15816))); (t16529 + (0.4 * num(fly3_15797))); })); Value p_15910 = ({ double t16530 = ((-num(a2_15812)) * 0.85); f1104(Value(t16530), Value((num(b_15813) * 0.15)), bx4_15810, ct_15819, st6_15820, by3_15817); }); double up6_15911 = (truthy(({ const Value t16533 = get(q2_15784, NM(145), SITE(10521)); !truthy(t16533) ? t16533 : Value(!truthy(w_15796)); })) ? 0.9 : (truthy(({ const Value t16532 = ({ const Value t16531 = get(q2_15784, NM(811), SITE(10519)); !truthy(t16531) ? t16531 : Value(!truthy(get(q2_15784, NM(666), SITE(10520)))); }); !truthy(t16532) ? t16532 : Value(!truthy(w_15796)); })) ? 0.5 : 0.0)); double d_15912 = ({ double t16535 = ({ double t16534 = ((num(add(tilt2_15818, G.PI4_1873)) - ((up6_15911 * (-1.0)) * (-1.0))) - 0.05); (t16534 + (truthy(get(q2_15784, NM(666), SITE(10522))) ? 0.1 : 0.0)); }); (t16535 + (truthy(flare_15816) ? (((-0.35) * num(flare_15816)) * (-1.0)) : 0.0)); }); Value ux_15913 = ({ const Value t16536[] = {Value(d_15912)}; call(G.cos3_1865, undefined, t16536, uint32_t(1)); }); Value uy_15914 = ({ const Value t16537[] = {Value(d_15912)}; call(G.sin4_1864, undefined, t16537, uint32_t(1)); }); Value e_15915 = listed({({ Value t16538 = element(p_15910, 0.0); add(t16538, Value((num(ux_15913) * num(tl_15907)))); }), ({ Value t16539 = element(p_15910, 1.0); add(t16539, Value((num(uy_15914) * num(tl_15907)))); })});
(void)({ const Value t16540 = c2_15778; invoke(t16540, NM(119), SITE(10523), nullptr, uint32_t(0)); });
(void)({ const Value t16541 = c2_15778; ({ const Value t16542[] = {Value(({ Value t16543 = element(p_15910, 0.0); (num(t16543) - ((num(uy_15914) * num(b_15813)) * 0.3)); })), ({ Value t16544 = element(p_15910, 1.0); add(t16544, Value((((num(ux_15913) * num(b_15813)) * 0.3) * 1.0))); })}; invoke(t16541, NM(326), SITE(10524), t16542, uint32_t(2)); }); });
(void)({ const Value t16545 = c2_15778; ({ const Value t16546[] = {Value(({ Value t16547 = element(e_15915, 0.0); (num(t16547) - (num(uy_15914) * fan2_15909)); })), ({ Value t16548 = element(e_15915, 1.0); add(t16548, Value((num(ux_15913) * fan2_15909))); })}; invoke(t16545, NM(276), SITE(10525), t16546, uint32_t(2)); }); });
(void)({ const Value t16549[] = {c2_15778, ({ Value t16550 = element(e_15915, 0.0); add(t16550, Value(((num(ux_15913) * num(tw_15908)) * 0.5))); }), ({ Value t16551 = element(e_15915, 1.0); add(t16551, Value(((num(uy_15914) * num(tw_15908)) * 0.5))); }), listed({({ Value t16552 = element(e_15915, 0.0); add(t16552, Value((num(uy_15914) * fan2_15909))); }), Value(({ Value t16553 = element(e_15915, 1.0); (num(t16553) - (num(ux_15913) * fan2_15909)); }))})}; call(G.curveTo_1914, undefined, t16549, uint32_t(4)); });
(void)({ const Value t16554 = c2_15778; ({ const Value t16555[] = {({ Value t16556 = element(p_15910, 0.0); add(t16556, Value(((num(uy_15914) * num(b_15813)) * 0.4))); }), Value(({ Value t16557 = element(p_15910, 1.0); (num(t16557) - ((num(ux_15913) * num(b_15813)) * 0.4)); }))}; invoke(t16554, NM(276), SITE(10526), t16555, uint32_t(2)); }); });
(void)({ const Value t16558 = c2_15778; invoke(t16558, NM(277), SITE(10527), nullptr, uint32_t(0)); });
(void)f1106(2.0, fine2_15791, al_15834, c2_15778, line10_15795, lw_15794);
(void)({ const Value t16563 = (truthy(({ const Value t16562 = get(q2_15784, NM(1044), SITE(10531)); truthy(t16562) ? t16562 : Value(equal(name_15779, TX(1015))); })) ? base11_15804 : (truthy(({ const Value t16561 = ({ const Value t16560 = get(q2_15784, NM(1042), SITE(10528)); truthy(t16560) ? t16560 : get(q2_15784, NM(145), SITE(10529)); }); truthy(t16561) ? t16561 : get(q2_15784, NM(1043), SITE(10530)); })) ? tipc_15806 : ({ const Value t16559[] = {back6_15805, tipc_15806, Value(0.35)}; call(G.blend3_1878, undefined, t16559, uint32_t(3)); }))); set(c2_15778, NM(27), t16563, SITE(10532)); t16563; });
(void)({ const Value t16564 = c2_15778; invoke(t16564, NM(204), SITE(10533), nullptr, uint32_t(0)); });
if (truthy(({ const bool t16567 = near15_15792; !t16567 ? Value(t16567) : ({ const Value t16566 = ({ const Value t16565 = flare_15816; truthy(t16565) ? t16565 : get(q2_15784, NM(145), SITE(10534)); }); truthy(t16566) ? t16566 : get(q2_15784, NM(1043), SITE(10535)); }); }))) {
{
(void)({ const Value t16568 = c2_15778; invoke(t16568, NM(119), SITE(10536), nullptr, uint32_t(0)); });
for (Walk t16569(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t16569.next();) { Value s2_15916 = t16569.now();
{
(void)({ const Value t16570 = c2_15778; ({ const Value t16571[] = {element(p_15910, 0.0), element(p_15910, 1.0)}; invoke(t16570, NM(326), SITE(10537), t16571, uint32_t(2)); }); });
(void)({ const Value t16572 = c2_15778; ({ const Value t16573[] = {Value(({ Value t16574 = element(e_15915, 0.0); (num(t16574) - ((num(uy_15914) * fan2_15909) * num(s2_15916))); })), ({ Value t16575 = element(e_15915, 1.0); add(t16575, Value(((num(ux_15913) * fan2_15909) * num(s2_15916)))); })}; invoke(t16572, NM(276), SITE(10538), t16573, uint32_t(2)); }); });
}
}
(void)({ const Value t16576 = TX(1016); set(c2_15778, NM(289), t16576, SITE(10539)); t16576; });
(void)({ const double t16577 = lw_15794; set(c2_15778, NM(290), Value(t16577), SITE(10540)); t16577; });
(void)({ const Value t16578 = c2_15778; invoke(t16578, NM(291), SITE(10541), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16579 = get(q2_15784, NM(1047), SITE(10542)); !truthy(t16579) ? t16579 : Value(!truthy(w_15796)); }))) {
{
(void)({ const Value t16580 = c2_15778; invoke(t16580, NM(119), SITE(10543), nullptr, uint32_t(0)); });
(void)({ const Value t16581 = c2_15778; ({ const Value t16582[] = {Value((num(element(p_15910, 0.0)) - 0.03)), Value((num(element(p_15910, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16581, NM(324), SITE(10544), t16582, uint32_t(7)); }); });
(void)({ const Value t16583 = back6_15805; set(c2_15778, NM(27), t16583, SITE(10545)); t16583; });
(void)({ const Value t16584 = c2_15778; invoke(t16584, NM(204), SITE(10546), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 59858
Value w1129(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15993 = c.fn->held_()[0]; Box* A3_16023 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_15995 = c.fn->held_()[2]; Box* c2_15988 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine2_16001 = c.fn->held_()[4]; const Value base11_15998 = c.fn->held_()[5]; const Value m0_15991 = c.fn->held_()[6]; const Value skin4_16006 = c.fn->held_()[7]; const Value near15_16000 = c.fn->held_()[8];   
if (truthy(get(q2_15993, NM(1006), SITE(10731)))) {
{
(void)({ Value t16956 = c2_15988->v; ({ const double t16955 = ({ Value t16954 = A3_16023->v; (num(t16954) * num(get(K2_15995, NM(452), SITE(10732)))); }); set(t16956, NM(30), Value(t16955), SITE(10733)); t16955; }); });
(void)({ Value t16958 = c2_15988->v; ({ const Value t16957 = get(K2_15995, NM(49), SITE(10734)); set(t16958, NM(289), t16957, SITE(10735)); t16957; }); });
(void)({ Value t16960 = c2_15988->v; ({ const double t16959 = (num(get(K2_15995, NM(1048), SITE(10736))) * 2.0); set(t16960, NM(290), Value(t16959), SITE(10737)); t16959; }); });
if (truthy(fine2_16001)) {
{
(void)({ const Value t16961 = c2_15988->v; ({ const Value t16962[] = {get(q2_15993, NM(329), SITE(10738))}; invoke(t16961, NM(291), SITE(10739), t16962, uint32_t(1)); }); });
(void)({ const Value t16963 = c2_15988->v; ({ const Value t16964[] = {get(q2_15993, NM(542), SITE(10740))}; invoke(t16963, NM(291), SITE(10741), t16964, uint32_t(1)); }); });
}
}
(void)({ Value t16966 = c2_15988->v; ({ const Value t16965 = A3_16023->v; set(t16966, NM(30), t16965, SITE(10742)); t16965; }); });
(void)({ const Value t16967 = base11_15998; set(c2_15988->v, NM(27), t16967, SITE(10743)); t16967; });
(void)({ const Value t16968 = c2_15988->v; ({ const Value t16969[] = {get(q2_15993, NM(542), SITE(10744))}; invoke(t16968, NM(204), SITE(10745), t16969, uint32_t(1)); }); });
(void)({ Value t16972 = c2_15988->v; ({ const Value t16971 = ({ const Value t16970[] = {base11_15998, TX(1035), Value(0.2)}; call(G.blend3_1878, undefined, t16970, uint32_t(3)); }); set(t16972, NM(27), t16971, SITE(10746)); t16971; }); });
(void)({ const Value t16973 = c2_15988->v; ({ const Value t16974[] = {get(q2_15993, NM(329), SITE(10747))}; invoke(t16973, NM(204), SITE(10748), t16974, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine2_16001)) {
{
(void)({ Value t16977 = c2_15988->v; ({ const double t16976 = ({ Value t16975 = A3_16023->v; (num(t16975) * num(get(K2_15995, NM(452), SITE(10749)))); }); set(t16977, NM(30), Value(t16976), SITE(10750)); t16976; }); });
(void)({ Value t16979 = c2_15988->v; ({ const Value t16978 = get(K2_15995, NM(49), SITE(10751)); set(t16979, NM(289), t16978, SITE(10752)); t16978; }); });
(void)({ Value t16981 = c2_15988->v; ({ const double t16980 = (num(get(K2_15995, NM(1048), SITE(10753))) * 2.0); set(t16981, NM(290), Value(t16980), SITE(10754)); t16980; }); });
(void)({ const Value t16982 = c2_15988->v; ({ const Value t16983[] = {get(q2_15993, NM(542), SITE(10755))}; invoke(t16982, NM(291), SITE(10756), t16983, uint32_t(1)); }); });
(void)({ Value t16985 = c2_15988->v; ({ const Value t16984 = A3_16023->v; set(t16985, NM(30), t16984, SITE(10757)); t16984; }); });
}
}
(void)({ const Value t16986 = base11_15998; set(c2_15988->v, NM(27), t16986, SITE(10758)); t16986; });
(void)({ const Value t16987 = c2_15988->v; ({ const Value t16988[] = {get(q2_15993, NM(542), SITE(10759))}; invoke(t16987, NM(204), SITE(10760), t16988, uint32_t(1)); }); });
}
}
if ((!truthy(fine2_16001) && less(m0_15991, Value(5.0), 1))) {
{
(void)({ const Value t16989 = skin4_16006; set(c2_15988->v, NM(27), t16989, SITE(10761)); t16989; });
(void)({ const Value t16990 = c2_15988->v; ({ const Value t16991[] = {get(q2_15993, NM(586), SITE(10762))}; invoke(t16990, NM(204), SITE(10763), t16991, uint32_t(1)); }); });
}
}
if (truthy(fine2_16001)) {
{
if (!truthy(get(q2_15993, NM(1006), SITE(10764)))) {
{
(void)({ const Value t16992 = c2_15988->v; invoke(t16992, NM(119), SITE(10765), nullptr, uint32_t(0)); });
(void)({ const Value t16993[] = {c2_15988->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace3_1925, undefined, t16993, uint32_t(2)); });
(void)({ const Value t16994 = K2_15995; ({ const Value t16995[] = {({ const Value t16996[] = {base11_15998, TX(1035), Value(0.28)}; call(G.blend3_1878, undefined, t16996, uint32_t(3)); })}; invoke(t16994, NM(204), SITE(10766), t16995, uint32_t(1)); }); });
}
}
(void)({ const Value t16997 = skin4_16006; set(c2_15988->v, NM(27), t16997, SITE(10767)); t16997; });
(void)({ const Value t16998 = c2_15988->v; ({ const Value t16999[] = {get(q2_15993, NM(586), SITE(10768))}; invoke(t16998, NM(204), SITE(10769), t16999, uint32_t(1)); }); });
(void)({ const Value t17000 = c2_15988->v; invoke(t17000, NM(119), SITE(10770), nullptr, uint32_t(0)); });
(void)({ const Value t17001 = c2_15988->v; ({ const Value t17002[] = {Value(0.052), Value(0.124)}; invoke(t17001, NM(326), SITE(10771), t17002, uint32_t(2)); }); });
(void)({ const Value t17003 = c2_15988->v; ({ const Value t17004[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t17003, NM(327), SITE(10772), t17004, uint32_t(4)); }); });
(void)({ const Value t17005 = K2_15995; ({ const Value t17006[] = {({ const Value t17007[] = {base11_15998, TX(900), Value(0.5)}; call(G.blend3_1878, undefined, t17007, uint32_t(3)); }), Value(0.011)}; invoke(t17005, NM(451), SITE(10773), t17006, uint32_t(2)); }); });
}
}
(void)({ Value t17009 = c2_15988->v; ({ const Value t17008 = A3_16023->v; set(t17009, NM(30), t17008, SITE(10774)); t17008; }); });
double ex_16071 = (truthy(get(q2_15993, NM(1006), SITE(10775))) ? (-0.012) : (-0.006)); double ey_16072 = (truthy(get(q2_15993, NM(1006), SITE(10776))) ? 0.082 : 0.078); double er_16073 = (truthy(get(q2_15993, NM(1006), SITE(10777))) ? 0.019 : 0.026);
if (truthy(fine2_16001)) {
{
(void)({ const Value t17010 = c2_15988->v; invoke(t17010, NM(119), SITE(10778), nullptr, uint32_t(0)); });
(void)({ const Value t17011 = c2_15988->v; ({ const Value t17012[] = {Value(ex_16071), Value(ey_16072), Value((er_16073 * 0.82)), Value(er_16073), Value(0.25), Value(0.0), Value(G.TAU18_1915)}; invoke(t17011, NM(324), SITE(10779), t17012, uint32_t(7)); }); });
(void)({ const Value t17013 = K2_15995; ({ const Value t17014[] = {(truthy(get(q2_15993, NM(1006), SITE(10780))) ? ({ const Value t17015[] = {base11_15998, TX(1036), Value(0.3)}; call(G.blend3_1878, undefined, t17015, uint32_t(3)); }) : ({ const Value t17016[] = {skin4_16006, base11_15998, Value(0.25)}; call(G.blend3_1878, undefined, t17016, uint32_t(3)); }))}; invoke(t17013, NM(204), SITE(10781), t17014, uint32_t(1)); }); });
}
}
if (truthy(near15_16000)) {
{
(void)({ const Value t17017 = K2_15995; ({ const Value t17018[] = {TX(1037), get(K2_15995, NM(1048), SITE(10782))}; invoke(t17017, NM(451), SITE(10783), t17018, uint32_t(2)); }); });
(void)({ const Value t17019 = c2_15988->v; invoke(t17019, NM(119), SITE(10784), nullptr, uint32_t(0)); });
(void)({ const Value t17020 = c2_15988->v; ({ const Value t17021[] = {Value((ex_16071 + 0.003)), Value((ey_16072 - 0.002)), Value((er_16073 * 0.42)), Value((er_16073 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU18_1915)}; invoke(t17020, NM(324), SITE(10785), t17021, uint32_t(7)); }); });
(void)({ const Value t17022 = K2_15995; ({ const Value t17023[] = {({ const Value t17024[] = {skin4_16006, TX(1038), Value(0.4)}; call(G.blend3_1878, undefined, t17024, uint32_t(3)); })}; invoke(t17022, NM(204), SITE(10786), t17023, uint32_t(1)); }); });
}
}
return undefined;
}
// function 62476
Value w1228(const Call& c) { (void)c;   const Value far8_16811 = c.fn->held_()[0]; const Value i_16794 = c.fn->held_()[1];  Value X_16832 = c[0]; 
return Value((num(f1224(X_16832, i_16794)) - 0.2));
}
// function 64053
Value w1363(const Call& c) { (void)c;     Value a2_17420 = c[0]; 
return ({ const Value t20844 = a2_17420; ({ const Value t20845[] = {TX(1413), Value(2.0)}; invoke(t20844, NM(1131), SITE(13163), t20845, uint32_t(2)); }); });
}
// function 65237
static Sleeper g1558(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17828 = c[0]; 
Value r4_17829 = ({ const Value t23462 = S44_17828; ({ const Value t23463[] = {TX(1368), TX(13)}; invoke(t23462, NM(1129), SITE(14915), t23463, uint32_t(2)); }); }); Value c2_17830 = ({ const Value t23464 = S44_17828; ({ const Value t23465[] = {TX(1165), TX(13)}; invoke(t23464, NM(1129), SITE(14916), t23465, uint32_t(2)); }); }); Value s2_17831 = ({ const Value t23466 = S44_17828; ({ const Value t23467[] = {TX(1342), TX(13)}; invoke(t23466, NM(1129), SITE(14917), t23467, uint32_t(2)); }); });
(void)({ const Value t23468 = TX(1075); set(c2_17830, NM(84), t23468, SITE(14918)); t23468; });
(void)({ const Value t23469 = c2_17830; const Value t23471 = get(t23469, NM(7), SITE(14919)); const Value t23472 = add(t23471, Value(1.0)); set(t23469, NM(7), t23472, SITE(14920)); t23472; });
(void)(co_await Each{({ const Value t23473 = S44_17828; ({ const Value t23474[] = {({ const Value t23475 = r4_17829; ({ const Value t23476[] = {Value((num(get(S44_17828, NM(7), SITE(14921))) - 1.2)), get(S44_17828, NM(493), SITE(14922))}; invoke(t23475, NM(1127), SITE(14923), t23476, uint32_t(2)); }); }), ({ const Value t23477 = c2_17830; ({ const Value t23478[] = {add(get(S44_17828, NM(7), SITE(14924)), Value(1.2)), get(S44_17828, NM(493), SITE(14925))}; invoke(t23477, NM(1127), SITE(14926), t23478, uint32_t(2)); }); }), ({ const Value t23479 = s2_17831; ({ const Value t23480[] = {add(get(S44_17828, NM(7), SITE(14927)), Value(2.1)), get(S44_17828, NM(493), SITE(14928))}; invoke(t23479, NM(1127), SITE(14929), t23480, uint32_t(2)); }); })}; invoke(t23473, NM(292), SITE(14930), t23474, uint32_t(3)); }); })});
(void)({ const double t23481 = 1.0; set(r4_17829, NM(370), Value(t23481), SITE(14931)); t23481; });
(void)({ const double t23483 = ({ const double t23482 = (-1.0); set(s2_17831, NM(370), Value(t23482), SITE(14932)); t23482; }); set(c2_17830, NM(370), Value(t23483), SITE(14933)); t23483; });
{ double i_17832 = 0.0;
for (; (i_17832 < 3.0); (i_17832 = (i_17832 + 1.0))) {
{
(void)({ const Value t23485 = S44_17828; ({ const Value t23486[] = {({ const Value t23487 = c2_17830; ({ const Value t23488[] = {TX(1071), Value(9.0), made(SHAPE(181), {TX(1075)})}; invoke(t23487, NM(1131), SITE(14934), t23488, uint32_t(3)); }); })}; invoke(t23485, NM(453), SITE(14935), t23486, uint32_t(1)); }); });
(void)({ const Value t23489 = S44_17828; ({ const Value t23490[] = {({ const Value t23491 = s2_17831; ({ const Value t23492[] = {TX(1375), Value(9.0)}; invoke(t23491, NM(1131), SITE(14936), t23492, uint32_t(2)); }); })}; invoke(t23489, NM(453), SITE(14937), t23490, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23493 = r4_17829; ({ const Value t23494[] = {TX(1184), Value(6.0), made(SHAPE(181), {TX(1448)})}; invoke(t23493, NM(1131), SITE(14938), t23494, uint32_t(3)); }); })});
if ((i_17832 < 2.0)) {
{
Value p_17833 = ({ const Value t23495 = S44_17828; ({ const Value t23496[] = {TX(1131), ({ const Value t23497 = S44_17828; ({ const Value t23498[] = {TX(13), TX(9)}; invoke(t23497, NM(1128), SITE(14939), t23498, uint32_t(2)); }); })}; invoke(t23495, NM(1129), SITE(14940), t23496, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23499 = p_17833; ({ const Value t23500[] = {add(get(S44_17828, NM(7), SITE(14941)), Value(0.1)), get(S44_17828, NM(493), SITE(14942)), made(SHAPE(270), {Value(1.8)})}; invoke(t23499, NM(1127), SITE(14943), t23500, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23501 = p_17833; ({ const Value t23502[] = {TX(1413), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t23501, NM(1131), SITE(14944), t23502, uint32_t(3)); }); })});
(void)({ const Value t23503 = S44_17828; ({ const Value t23504[] = {TX(1506), Value((-16.0)), r4_17829}; invoke(t23503, NM(1113), SITE(14945), t23504, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23505 = S44_17828; ({ const Value t23506[] = {({ const Value t23507 = r4_17829; ({ const Value t23508[] = {TX(1379), Value(2.4)}; invoke(t23507, NM(1131), SITE(14946), t23508, uint32_t(2)); }); }), ({ const Value t23509 = c2_17830; ({ const Value t23510[] = {TX(1382), Value(2.0)}; invoke(t23509, NM(1131), SITE(14947), t23510, uint32_t(2)); }); })}; invoke(t23505, NM(292), SITE(14948), t23506, uint32_t(2)); }); })});
(void)({ const Value t23511 = S44_17828; ({ const Value t23512[] = {({ const Value t23513 = p_17833; invoke(t23513, NM(143), SITE(14949), nullptr, uint32_t(0)); })}; invoke(t23511, NM(453), SITE(14950), t23512, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t23514 = S44_17828; ({ const Value t23515[] = {({ const Value t23516 = r4_17829; ({ const Value t23517[] = {TX(1261), Value(2.0)}; invoke(t23516, NM(1131), SITE(14951), t23517, uint32_t(2)); }); }), ({ const Value t23518 = c2_17830; ({ const Value t23519[] = {TX(1261), Value(2.0)}; invoke(t23518, NM(1131), SITE(14952), t23519, uint32_t(2)); }); }), ({ const Value t23520 = s2_17831; ({ const Value t23521[] = {TX(1428), Value(2.0)}; invoke(t23520, NM(1131), SITE(14953), t23521, uint32_t(2)); }); })}; invoke(t23514, NM(292), SITE(14954), t23515, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23522 = S44_17828; ({ const Value t23523[] = {({ const Value t23524 = r4_17829; ({ const Value t23525[] = {Value((-1.0))}; invoke(t23524, NM(143), SITE(14955), t23525, uint32_t(1)); }); }), ({ const Value t23526 = c2_17830; ({ const Value t23527[] = {Value(1.0)}; invoke(t23526, NM(143), SITE(14956), t23527, uint32_t(1)); }); }), ({ const Value t23528 = s2_17831; ({ const Value t23529[] = {Value(1.0)}; invoke(t23528, NM(143), SITE(14957), t23529, uint32_t(1)); }); })}; invoke(t23522, NM(292), SITE(14958), t23523, uint32_t(3)); }); })});
co_return undefined;
}
Value w1558(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1558(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65742
static Sleeper g1609(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17953 = c[0]; 
Value w_17954 = ({ const Value t24485 = S44_17953; ({ const Value t24486[] = {TX(1118), TX(13)}; invoke(t24485, NM(1129), SITE(15634), t24486, uint32_t(2)); }); }); Value t_17955 = ({ const Value t24487 = S44_17953; ({ const Value t24488[] = {({ Obj* t24489 = object(2); copyInto(t24489, ({ const Value t24490 = S44_17953; ({ const Value t24491[] = {TX(1590)}; invoke(t24490, NM(425), SITE(15635), t24491, uint32_t(1)); }); })); t24489->put(NM(896), Value(0.0)); Value{t24489}; }), TX(9)}; invoke(t24487, NM(1129), SITE(15636), t24488, uint32_t(2)); }); });
(void)({ const double t24492 = 1.0; set(w_17954, NM(508), Value(t24492), SITE(15637)); t24492; });
(void)(co_await Each{({ const Value t24493 = S44_17953; ({ const Value t24494[] = {({ const Value t24495 = w_17954; ({ const Value t24496[] = {get(S44_17953, NM(7), SITE(15638)), get(S44_17953, NM(493), SITE(15639))}; invoke(t24495, NM(1127), SITE(15640), t24496, uint32_t(2)); }); }), ({ const Value t24497 = t_17955; ({ const Value t24498[] = {add(get(S44_17953, NM(7), SITE(15641)), Value(1.2)), get(S44_17953, NM(493), SITE(15642))}; invoke(t24497, NM(1127), SITE(15643), t24498, uint32_t(2)); }); })}; invoke(t24493, NM(292), SITE(15644), t24494, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24499 = t_17955; ({ const Value t24500[] = {add(get(S44_17953, NM(7), SITE(15645)), Value(0.5)), get(S44_17953, NM(493), SITE(15646)), made(SHAPE(281), {Value(true)})}; invoke(t24499, NM(1127), SITE(15647), t24500, uint32_t(3)); }); })});
(void)({ const Value t24501 = S44_17953; ({ const Value t24502[] = {TX(1440), Value((-10.0)), w_17954}; invoke(t24501, NM(1113), SITE(15648), t24502, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24503 = S44_17953; ({ const Value t24504[] = {({ const Value t24505 = t_17955; ({ const Value t24506[] = {TX(1383), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t24505, NM(1131), SITE(15649), t24506, uint32_t(3)); }); }), ({ const Value t24507 = w_17954; ({ const Value t24508[] = {TX(1383), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t24507, NM(1131), SITE(15650), t24508, uint32_t(3)); }); })}; invoke(t24503, NM(292), SITE(15651), t24504, uint32_t(2)); }); })});
if (truthy(({ const Value t24509 = S44_17953; ({ const Value t24510[] = {Value(0.55)}; invoke(t24509, NM(124), SITE(15652), t24510, uint32_t(1)); }); }))) {
{
(void)({ const Value t24511 = S44_17953; ({ const Value t24512[] = {TX(1438), Value((-12.0)), w_17954}; invoke(t24511, NM(1113), SITE(15653), t24512, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24513 = S44_17953; ({ const Value t24514[] = {({ const Value t24515 = w_17954; ({ const Value t24516[] = {TX(1601), Value(1.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24515, NM(1131), SITE(15654), t24516, uint32_t(3)); }); }), ({ const Value t24517 = t_17955; ({ const Value t24518[] = {TX(1382), Value(1.0)}; invoke(t24517, NM(1131), SITE(15655), t24518, uint32_t(2)); }); })}; invoke(t24513, NM(292), SITE(15656), t24514, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24519 = S44_17953; ({ const Value t24520[] = {({ const Value t24521 = w_17954; ({ const Value t24522[] = {TX(1601), Value(1.2), made(SHAPE(272), {Value(1.0)})}; invoke(t24521, NM(1131), SITE(15657), t24522, uint32_t(3)); }); }), ({ const Value t24523 = t_17955; ({ const Value t24524[] = {TX(1459), Value(1.6)}; invoke(t24523, NM(1131), SITE(15658), t24524, uint32_t(2)); }); })}; invoke(t24519, NM(292), SITE(15659), t24520, uint32_t(2)); }); })});
(void)({ const Value t24525 = S44_17953; ({ const Value t24526[] = {({ const Value t24527 = t_17955; ({ const Value t24528[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t24527, NM(143), SITE(15660), t24528, uint32_t(2)); }); })}; invoke(t24525, NM(453), SITE(15661), t24526, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24529 = w_17954; ({ const Value t24530[] = {TX(1133), Value(2.0)}; invoke(t24529, NM(1131), SITE(15662), t24530, uint32_t(2)); }); })});
(void)({ const Value t24531 = S44_17953; ({ const Value t24532[] = {TX(1419), Value((-14.0)), w_17954}; invoke(t24531, NM(1113), SITE(15663), t24532, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24533 = w_17954; ({ const Value t24534[] = {TX(1209), Value(3.0)}; invoke(t24533, NM(1131), SITE(15664), t24534, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24535 = w_17954; ({ const Value t24536[] = {Value(1.0)}; invoke(t24535, NM(143), SITE(15665), t24536, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t24537 = 0.0; set(w_17954, NM(508), Value(t24537), SITE(15666)); t24537; });
(void)({ const double t24538 = 1.0; set(t_17955, NM(508), Value(t24538), SITE(15667)); t24538; });
Value h4_17956 = ({ const Value t24539 = S44_17953; ({ const Value t24540[] = {({ const Value t24541 = S44_17953; ({ const Value t24542[] = {TX(1398), TX(1119), TX(1206), TX(1165)}; invoke(t24541, NM(1128), SITE(15668), t24542, uint32_t(4)); }); }), TX(9), get(S44_17953, NM(493), SITE(15669))}; invoke(t24539, NM(1129), SITE(15670), t24540, uint32_t(3)); }); }); Value d_17957 = ({ const Value t24548 = ({ const Value t24543 = S44_17953; ({ const Value t24544[] = {Value(0.5)}; invoke(t24543, NM(124), SITE(15671), t24544, uint32_t(1)); }); }); !truthy(t24548) ? t24548 : ({ const Value t24545 = S44_17953; ({ const Value t24546[] = {({ const Value t24547[] = {S44_17953}; call(G.breed_2154, undefined, t24547, uint32_t(1)); }), h4_17956}; invoke(t24545, NM(1130), SITE(15672), t24546, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t24549 = S44_17953; ({ const Value t24550[] = {({ const Value t24551 = t_17955; ({ const Value t24552[] = {Value((num(element(get(S44_17953, NM(603), SITE(15673)), 1.0)) - 1.0)), get(S44_17953, NM(493), SITE(15674)), made(SHAPE(281), {Value(true)})}; invoke(t24551, NM(1127), SITE(15675), t24552, uint32_t(3)); }); }), ({ const Value t24553 = h4_17956; ({ const Value t24554[] = {Value((num(element(get(S44_17953, NM(603), SITE(15676)), 1.0)) - 2.4)), get(S44_17953, NM(493), SITE(15677))}; invoke(t24553, NM(1127), SITE(15678), t24554, uint32_t(2)); }); })}; invoke(t24549, NM(292), SITE(15679), t24550, uint32_t(2)); }); })});
if (truthy(d_17957)) {
{
(void)({ const bool t24556 = ({ const bool t24555 = true; set(d_17957, NM(735), Value(t24555), SITE(15680)); t24555; }); set(d_17957, NM(1132), Value(t24556), SITE(15681)); t24556; });
(void)({ const Value t24557[] = {S44_17953, d_17957, Value((-8.0))}; call(G.bark_2155, undefined, t24557, uint32_t(3)); });
}
}
(void)({ const Value t24558 = S44_17953; ({ const Value t24559[] = {TX(1506), Value((-8.0)), h4_17956}; invoke(t24558, NM(1113), SITE(15682), t24559, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24560 = S44_17953; ({ const Value t24561[] = {({ const Value t24562 = t_17955; ({ const Value t24563[] = {TX(1459), Value(2.0)}; invoke(t24562, NM(1131), SITE(15683), t24563, uint32_t(2)); }); }), ({ const Value t24564 = h4_17956; ({ const Value t24565[] = {TX(1209), Value(2.0)}; invoke(t24564, NM(1131), SITE(15684), t24565, uint32_t(2)); }); })}; invoke(t24560, NM(292), SITE(15685), t24561, uint32_t(2)); }); })});
(void)({ const double t24566 = 0.0; set(t_17955, NM(508), Value(t24566), SITE(15686)); t24566; });
(void)({ const double t24567 = 1.0; set(h4_17956, NM(508), Value(t24567), SITE(15687)); t24567; });
(void)({ const Value t24568 = S44_17953; ({ const Value t24569[] = {({ const Value t24570 = t_17955; ({ const Value t24571[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t24570, NM(143), SITE(15688), t24571, uint32_t(2)); }); })}; invoke(t24568, NM(453), SITE(15689), t24569, uint32_t(1)); }); });
if (truthy(d_17957)) {
(void)({ const bool t24573 = ({ const bool t24572 = false; set(d_17957, NM(735), Value(t24572), SITE(15690)); t24572; }); set(d_17957, NM(1132), Value(t24573), SITE(15691)); t24573; });
}
(void)(co_await Each{({ const Value t24574 = h4_17956; ({ const Value t24575[] = {add(get(S44_17953, NM(7), SITE(15692)), Value(0.8)), get(S44_17953, NM(493), SITE(15693))}; invoke(t24574, NM(1127), SITE(15694), t24575, uint32_t(2)); }); })});
(void)({ const double t24576 = 0.0; set(h4_17956, NM(508), Value(t24576), SITE(15695)); t24576; });
(void)({ const double t24577 = 1.0; set(w_17954, NM(508), Value(t24577), SITE(15696)); t24577; });
(void)(co_await Each{({ const Value t24578 = S44_17953; ({ const Value t24579[] = {({ const Value t24580 = w_17954; ({ const Value t24581[] = {TX(1569), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24580, NM(1131), SITE(15697), t24581, uint32_t(3)); }); }), ({ const Value t24582 = h4_17956; ({ const Value t24583[] = {TX(1569), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t24582, NM(1131), SITE(15698), t24583, uint32_t(3)); }); })}; invoke(t24578, NM(292), SITE(15699), t24579, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24584 = S44_17953; ({ const Value t24585[] = {({ const Value t24586 = w_17954; ({ const Value t24587[] = {Value((-1.0))}; invoke(t24586, NM(143), SITE(15700), t24587, uint32_t(1)); }); }), ({ const Value t24588 = h4_17956; ({ const Value t24589[] = {Value(1.0)}; invoke(t24588, NM(143), SITE(15701), t24589, uint32_t(1)); }); })}; invoke(t24584, NM(292), SITE(15702), t24585, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1609(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1609(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 66974
Value f1753(Value id_18328, double r4_18329, Value o_18330, Value f3_18331, Value P15_18324) { 
return ({ const Value t27007[] = {id_18328, Value(r4_18329), ({ Obj* t27008 = object(5); t27008->put(NM(1111), listed({TX(191)})); t27008->put(NM(606), Value(1.0)); t27008->put(NM(1126), Value(1.0)); t27008->put(NM(754), Value(true)); copyInto(t27008, o_18330); Value{t27008}; }), f3_18331}; call(P15_18324, undefined, t27007, uint32_t(4)); });
}
// function 68898
static Sleeper g1845(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18638 = c[0]; 
const Value t28939 = listOf(({ const Value t28938[] = {S44_18638, TX(1126), Value(2.0), TX(13), Value(1.7)}; call(G.group5_2164, undefined, t28938, uint32_t(5)); })); Value a2_18639 = element(t28939, 0.0); Value b_18640 = element(t28939, 1.0); Value c2_18641 = ({ const Value t28940 = S44_18638; ({ const Value t28941[] = {TX(1119), TX(13)}; invoke(t28940, NM(1129), SITE(18544), t28941, uint32_t(2)); }); }); Value g_18642 = ({ const Value t28942 = S44_18638; ({ const Value t28943[] = {TX(1771), Value((num(get(a2_18639, NM(7), SITE(18545))) - 0.85)), get(S44_18638, NM(493), SITE(18546)), made(SHAPE(8), {Value(0.5)})}; invoke(t28942, NM(411), SITE(18547), t28943, uint32_t(4)); }); });
(void)({ const Value t28947 = ({ const Value t28946 = ({ const Value t28945 = ({ const Value t28944 = TX(1375); set(b_18640, NM(361), t28944, SITE(18548)); t28944; }); set(a2_18639, NM(361), t28945, SITE(18549)); t28945; }); set(b_18640, NM(723), t28946, SITE(18550)); t28946; }); set(a2_18639, NM(723), t28947, SITE(18551)); t28947; });
(void)({ const Value t28948 = c2_18641; const Value t28950 = get(t28948, NM(7), SITE(18552)); const double t28951 = (num(t28950) - 5.0); set(t28948, NM(7), Value(t28951), SITE(18553)); t28951; });
Value tie_18643 = ({ const Value t28952 = S44_18638; ({ const Value t28953[] = {({ const Value t28954 = Value(function(w1846, "", 0, {g_18642, a2_18639, b_18640}, 0)); call(t28954, undefined, nullptr, uint32_t(0)); })}; invoke(t28952, NM(453), SITE(18554), t28953, uint32_t(1)); }); });
(void)({ tie_18643; undefined; });
(void)(co_await Each{({ const Value t28955 = S44_18638; ({ const Value t28956[] = {({ const Value t28957 = a2_18639; ({ const Value t28958[] = {add(get(S44_18638, NM(7), SITE(18555)), Value(0.85)), get(S44_18638, NM(493), SITE(18556)), made(SHAPE(292), {Value(0.6), Value(true)})}; invoke(t28957, NM(1127), SITE(18557), t28958, uint32_t(3)); }); }), ({ const Value t28959 = b_18640; ({ const Value t28960[] = {Value((num(get(S44_18638, NM(7), SITE(18558))) - 0.85)), get(S44_18638, NM(493), SITE(18559)), made(SHAPE(292), {Value(0.6), Value(true)})}; invoke(t28959, NM(1127), SITE(18560), t28960, uint32_t(3)); }); })}; invoke(t28955, NM(292), SITE(18561), t28956, uint32_t(2)); }); })});
(void)({ const double t28961 = 0.02; set(g_18642, NM(145), Value(t28961), SITE(18562)); t28961; });
(void)({ const double t28963 = ({ const double t28962 = 0.0; set(b_18640, NM(723), Value(t28962), SITE(18563)); t28962; }); set(a2_18639, NM(723), Value(t28963), SITE(18564)); t28963; });
(void)(co_await Each{({ const Value t28964 = S44_18638; ({ const Value t28965[] = {({ const Value t28966 = a2_18639; ({ const Value t28967[] = {TX(1507), Value(3.0)}; invoke(t28966, NM(1131), SITE(18565), t28967, uint32_t(2)); }); }), ({ const Value t28968 = b_18640; ({ const Value t28969[] = {TX(1129), Value(3.0)}; invoke(t28968, NM(1131), SITE(18566), t28969, uint32_t(2)); }); })}; invoke(t28964, NM(292), SITE(18567), t28965, uint32_t(2)); }); })});
(void)({ const Value t28970 = S44_18638; ({ const Value t28971[] = {({ const Value t28972 = c2_18641; ({ const Value t28973[] = {Value((num(get(S44_18638, NM(7), SITE(18568))) - 2.4)), get(S44_18638, NM(493), SITE(18569)), G.slow3_2163}; invoke(t28972, NM(1127), SITE(18570), t28973, uint32_t(3)); }); })}; invoke(t28970, NM(453), SITE(18571), t28971, uint32_t(1)); }); });
(void)({ const double t28974 = 1.0; set(g_18642, NM(66), Value(t28974), SITE(18572)); t28974; });
(void)({ const Value t28975 = S44_18638; ({ const Value t28976[] = {TX(1583), Value((-20.0)), g_18642}; invoke(t28975, NM(1113), SITE(18573), t28976, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28977 = S44_18638; ({ const Value t28978[] = {({ const Value t28979 = a2_18639; ({ const Value t28980[] = {TX(286), Value(1.6)}; invoke(t28979, NM(1131), SITE(18574), t28980, uint32_t(2)); }); }), ({ const Value t28981 = b_18640; ({ const Value t28982[] = {TX(286), Value(1.6)}; invoke(t28981, NM(1131), SITE(18575), t28982, uint32_t(2)); }); })}; invoke(t28977, NM(292), SITE(18576), t28978, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28983 = c2_18641; ({ const Value t28984[] = {TX(925), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t28983, NM(1131), SITE(18577), t28984, uint32_t(3)); }); })});
(void)({ const double t28985 = 0.0; set(g_18642, NM(66), Value(t28985), SITE(18578)); t28985; });
(void)({ const double t28986 = 0.5; set(g_18642, NM(145), Value(t28986), SITE(18579)); t28986; });
(void)({ const Value t28988 = ({ const Value t28987 = TX(1375); set(b_18640, NM(723), t28987, SITE(18580)); t28987; }); set(a2_18639, NM(723), t28988, SITE(18581)); t28988; });
(void)(co_await Each{({ const Value t28989 = S44_18638; ({ const Value t28990[] = {({ const Value t28991 = a2_18639; ({ const Value t28992[] = {add(element(get(S44_18638, NM(603), SITE(18582)), 1.0), Value(4.0)), get(S44_18638, NM(493), SITE(18583)), made(SHAPE(292), {Value(1.0), Value(true)})}; invoke(t28991, NM(1127), SITE(18584), t28992, uint32_t(3)); }); }), ({ const Value t28993 = b_18640; ({ const Value t28994[] = {add(element(get(S44_18638, NM(603), SITE(18585)), 1.0), Value(2.3)), get(S44_18638, NM(493), SITE(18586)), made(SHAPE(292), {Value(1.0), Value(true)})}; invoke(t28993, NM(1127), SITE(18587), t28994, uint32_t(3)); }); }), ({ const Value t28995 = Value(function(w1847, "", 0, {S44_18638, c2_18641}, 0)); call(t28995, undefined, nullptr, uint32_t(0)); })}; invoke(t28989, NM(292), SITE(18588), t28990, uint32_t(3)); }); })});
(void)({ const bool t28998 = ({ const bool t28997 = ({ const bool t28996 = true; set(b_18640, NM(1135), Value(t28996), SITE(18589)); t28996; }); set(a2_18639, NM(1135), Value(t28997), SITE(18590)); t28997; }); set(g_18642, NM(1135), Value(t28998), SITE(18591)); t28998; });
(void)(co_await Each{({ const Value t28999 = c2_18641; ({ const Value t29000[] = {Value(1.0), G.slow3_2163}; invoke(t28999, NM(143), SITE(18592), t29000, uint32_t(2)); }); })});
co_return undefined;
}
Value w1845(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1845(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68957
Value w1853(const Call& c) { (void)c;   const Value S44_18647 = c.fn->held_()[0]; const Value p_18653 = c.fn->held_()[1];  Value a2_18654 = c[0]; Value i_18655 = c[1]; 
return ({ const Value t29078 = Value(function(w1854, "", 0, {S44_18647, i_18655, a2_18654, p_18653}, 0)); call(t29078, undefined, nullptr, uint32_t(0)); });
}
// limb4 71898
Value f1938(Value i_19068, Value l_19069, bool far8_19070, Value q2_18986, Value C7_18989, Value c2_18980, bool big4_18991) { 
Value f3_19071 = (truthy(get(q2_18986, NM(294), SITE(19638))) ? (far8_19070 ? get(C7_18989, NM(1211), SITE(19634)) : get(C7_18989, NM(294), SITE(19635))) : (far8_19070 ? get(C7_18989, NM(239), SITE(19636)) : get(C7_18989, NM(116), SITE(19637))));
(void)f1927(l_19069, c2_18980);
(void)({ const Value t30309 = f3_19071; set(c2_18980, NM(27), t30309, SITE(19639)); t30309; });
(void)({ const Value t30310 = c2_18980; invoke(t30310, NM(204), SITE(19640), nullptr, uint32_t(0)); });
if (truthy(({ const Value t30312 = ({ const Value t30311 = get(q2_18986, NM(1212), SITE(19641)); truthy(t30311) ? t30311 : get(q2_18986, NM(1213), SITE(19642)); }); truthy(t30312) ? t30312 : get(q2_18986, NM(1054), SITE(19643)); }))) {
{
(void)({ const Value t30313 = c2_18980; invoke(t30313, NM(35), SITE(19644), nullptr, uint32_t(0)); });
(void)({ const Value t30314 = c2_18980; invoke(t30314, NM(121), SITE(19645), nullptr, uint32_t(0)); });
Value H7_19072 = element(element(get(q2_18986, NM(258), SITE(19646)), i_19068), 1.0);
if (truthy(get(q2_18986, NM(1212), SITE(19647)))) {
{
(void)({ const Value t30315 = (far8_19070 ? get(C7_18989, NM(1214), SITE(19648)) : element(C7_18989, element(get(q2_18986, NM(1212), SITE(19649)), 0.0))); set(c2_18980, NM(27), t30315, SITE(19650)); t30315; });
(void)({ const Value t30316 = c2_18980; ({ const Value t30317[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H7_19072) * num(element(get(q2_18986, NM(1212), SITE(19651)), 1.0))) + 0.1))}; invoke(t30316, NM(46), SITE(19652), t30317, uint32_t(4)); }); });
}
}
if (truthy(get(q2_18986, NM(1213), SITE(19653)))) {
{
(void)({ const Value t30318 = get(C7_18989, NM(550), SITE(19654)); set(c2_18980, NM(27), t30318, SITE(19655)); t30318; });
(void)({ const Value t30319 = c2_18980; ({ const Value t30320[] = {Value((-3.0)), Value((num(H7_19072) * 0.42)), Value(6.0), Value((num(H7_19072) * 0.16))}; invoke(t30319, NM(46), SITE(19656), t30320, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t30321 = get(q2_18986, NM(1054), SITE(19657)); !truthy(t30321) ? t30321 : Value(big4_18991); }))) {
{
(void)({ const Value t30322 = get(C7_18989, NM(550), SITE(19658)); set(c2_18980, NM(289), t30322, SITE(19659)); t30322; });
(void)({ const double t30323 = (num(get(q2_18986, NM(1054), SITE(19660))) * 0.5); set(c2_18980, NM(290), Value(t30323), SITE(19661)); t30323; });
(void)({ const Value t30324 = c2_18980; invoke(t30324, NM(119), SITE(19662), nullptr, uint32_t(0)); });
{ Value h4_19073 = Value(0.08);
for (; ({ Value t30327 = h4_19073; less(t30327, Value((num(H7_19072) * 0.95)), 0); }); (void)(h4_19073 = ({ Value t30325 = h4_19073; add(t30325, get(q2_18986, NM(1054), SITE(19663))); }))) {
{
(void)({ const Value t30328 = c2_18980; ({ const Value t30329[] = {Value((-3.0)), h4_19073}; invoke(t30328, NM(326), SITE(19664), t30329, uint32_t(2)); }); });
(void)({ const Value t30330 = c2_18980; ({ const Value t30331[] = {Value(3.0), h4_19073}; invoke(t30330, NM(276), SITE(19665), t30331, uint32_t(2)); }); });
}
} }
(void)({ const Value t30332 = c2_18980; invoke(t30332, NM(291), SITE(19666), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30333 = c2_18980; invoke(t30333, NM(40), SITE(19667), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 79686
Value w2118(const Call& c) { Globals& G = *now_; (void)c;   const Value near15_20948 = c.fn->held_()[0]; const Value world_20934 = c.fn->held_()[1];  Value X_20964 = c[0]; 
return Value(({ Value t34058 = f2113(X_20964, world_20934); (num(t34058) - G.OURS_289); }));
}
// trace5 79739
Value f2126(Value m3_21008, double s0_21009, Value c2_20931, Value PX_20932, Value PY_20933, Value H7_20941) { if (missing(s0_21009)) s0_21009 = 0.0; 
return ({ const Value t34084 = get(m3_21008, NM(124), SITE(21972)); ({ const Value t34085[] = {Value(function(w2127, "", 2, {m3_21008, Value(s0_21009), c2_20931, PX_20932, PY_20933, H7_20941}, 2))}; invoke(t34084, NM(21), SITE(21973), t34085, uint32_t(1)); }); });
}
// lay5 83775
Value f2370(Value n3_23184, Value z_23185, Box* CASTS_22083, Box* c2_22021, Box* ROW8_22084, Box* smear_22123, Box* f3_22042, Box* dz_22034, Box* L5_22079, Box* SUN2_22081, Box* SOFT11_22082, Box* carX_22052, Box* s2_22044, Box* yh_22054, Box* H0_22051) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_22083->v, SITE(24841)))) {
return undefined;
}
Value next3_23186 = ({ const Value t39102 = ({ Value t39101 = G.Z3_2624; element(t39101, add(n3_23184, Value(1.0))); }); !t39102.none() ? t39102 : Value((-1000000000.0)); }); Value far8_23187 = ({ const Value t39103 = CASTS_22083->v; ({ const Value t39104[] = {Value(function(w2371, "", 1, {}, 2))}; invoke(t39103, NM(73), SITE(24842), t39104, uint32_t(1)); }); });
if (truthy(far8_23187)) {
{
(void)({ const Value t39105 = c2_22021->v; invoke(t39105, NM(35), SITE(24843), nullptr, uint32_t(0)); });
(void)({ const Value t39106 = c2_22021->v; invoke(t39106, NM(119), SITE(24844), nullptr, uint32_t(0)); });
Value T7_23191 = get(ROW8_22084->v, NM(13), SITE(24845));
(void)call(T7_23191, undefined, nullptr, uint32_t(0));
(void)({ const Value t39107 = c2_22021->v; invoke(t39107, NM(121), SITE(24846), nullptr, uint32_t(0)); });
}
}
double N8_23188 = 1.0;
for (Walk t39108(CASTS_22083->v); t39108.next();) { Value q2_23192 = t39108.now();
(void)(N8_23188 = ({ double t39109 = N8_23188; Jmax(t39109, num(lengthOf(get(q2_23192, NM(541), SITE(24847)), SITE(24848)))); }));
}
(void)(N8_23188 = ({ double t39111 = N8_23188; Jmin(t39111, Jmax(3.0, Jround((8.0 - ({ double t39110 = ((1.2 * num(smear_22123->v)) * num(f3_22042->v)); (t39110 / num(add(z_23185, dz_22034->v))); }))))); }));
(void)({ Value t39125 = c2_22021->v; ({ const Value t39124 = ({ const Value t39112[] = {({ const Value t39113[] = {({ const Value t39114[] = {G.BLACK8_2634, G.SKYDARK_2635, get(L5_22079->v, NM(576), SITE(24849))}; call(G.mixc3_2555, undefined, t39114, uint32_t(3)); }), get(L5_22079->v, NM(104), SITE(24850)), Value((0.3 * num(get(L5_22079->v, NM(1439), SITE(24851)))))}; call(G.mixc3_2555, undefined, t39113, uint32_t(3)); }), ({ const Value t39115[] = {Value(({ double t39123 = ({ double t39122 = ({ double t39118 = (0.3 + (0.16 * num(get(L5_22079->v, NM(1439), SITE(24852))))); (t39118 * ({ double t39117 = (0.8 * num(get(L5_22079->v, NM(1439), SITE(24853)))); Jmax(t39117, ({ double t39116 = (num(get(L5_22079->v, NM(575), SITE(24854))) * 1.5); Jmin(t39116, (0.25 + (0.75 * num(get(L5_22079->v, NM(575), SITE(24855)))))); })); })); }); (t39122 * num(({ const Value t39119[] = {Value(0.62), Value(1.0), Value(({ Value t39121 = get(SUN2_22081->v, NM(117), SITE(24856)); (num(t39121) / num(({ const Value t39120 = get(get(L5_22079->v, NM(234), SITE(24857)), NM(85), SITE(24858)); truthy(t39120) ? t39120 : Value(1.0); }))); }))}; call(G.mix3_265, undefined, t39119, uint32_t(3)); }))); }); (t39123 * num(get(SOFT11_22082->v, NM(36), SITE(24859)))); })), Value(N8_23188)}; call(G.each_1126, undefined, t39115, uint32_t(2)); })}; call(G.css2_2554, undefined, t39112, uint32_t(2)); }); set(t39125, NM(27), t39124, SITE(24860)); t39124; }); });
{ double e_23193 = 0.0;
for (; ({ double t39127 = e_23193; (t39127 < N8_23188); }); (e_23193 = (e_23193 + 1.0))) {
{
(void)({ const Value t39128 = c2_22021->v; invoke(t39128, NM(119), SITE(24861), nullptr, uint32_t(0)); });
for (Walk t39129(CASTS_22083->v); t39129.next();) { Value o_23194 = t39129.now();
{
Value q2_23195 = ({ Value t39133 = get(o_23194, NM(541), SITE(24862)); element(t39133, (({ double t39132 = N8_23188; equal(Value(t39132), lengthOf(get(o_23194, NM(541), SITE(24865)), SITE(24866))); }) ? e_23193 : double(i32(({ double t39131 = ({ double t39130 = (e_23193 + 0.5); (t39130 * num(lengthOf(get(o_23194, NM(541), SITE(24863)), SITE(24864)))); }); (t39131 / N8_23188); })) | i32(0.0)))); }); Value n__23196 = lengthOf(q2_23195, SITE(24867));
{ double i_23197 = 0.0;
for (; less(Value(i_23197), n__23196, 0); (void)(i_23197 = (i_23197 + 3.0))) {
{
double k3_23198 = (num(f3_22042->v) / num(add(element(q2_23195, (i_23197 + 2.0)), dz_22034->v))); Value x_23199 = add(carX_22052->v, Value(((num(element(q2_23195, i_23197)) - num(s2_22044->v)) * k3_23198))); double y_23200 = ((num(yh_22054->v) - ((num(element(q2_23195, (i_23197 + 1.0))) - num(H0_22051->v)) * k3_23198)) + 0.8);
if (truthy(i_23197)) { (void)({ const Value t39135 = c2_22021->v; ({ const Value t39136[] = {x_23199, Value(y_23200)}; invoke(t39135, NM(276), SITE(24868), t39136, uint32_t(2)); }); });
 } else { (void)({ const Value t39137 = c2_22021->v; ({ const Value t39138[] = {x_23199, Value(y_23200)}; invoke(t39137, NM(326), SITE(24869), t39138, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t39139 = c2_22021->v; invoke(t39139, NM(277), SITE(24870), nullptr, uint32_t(0)); });
(void)({ const Value t39140 = n3_23184; set(o_23194, NM(1494), t39140, SITE(24871)); t39140; });
}
}
(void)({ const Value t39141 = c2_22021->v; invoke(t39141, NM(204), SITE(24872), nullptr, uint32_t(0)); });
}
} }
if (truthy(far8_23187)) {
(void)({ const Value t39142 = c2_22021->v; invoke(t39142, NM(40), SITE(24873), nullptr, uint32_t(0)); });
}
double k2_23189 = 0.0;
for (Walk t39143(CASTS_22083->v); t39143.next();) { Value q2_23201 = t39143.now();
if (less(get(q2_23201, NM(101), SITE(24874)), next3_23186, 0)) {
(void)({ const Value t39145 = q2_23201; put(CASTS_22083->v, Value(({ const double t39144 = k2_23189; k2_23189 = (t39144 + 1.0); t39144; })), t39145); t39145; });
}
}
(void)({ const double t39146 = k2_23189; set(CASTS_22083->v, NM(82), Value(t39146), SITE(24875)); t39146; });
return undefined;
}
// picnic2 85883
Value f2519(double x_24271, Value y_24272, Value a2_24273, Box* c2_22021) { Globals& G = *now_; 
(void)({ Value t42145 = c2_22021->v; ({ const Value t42144 = ({ const Value t42143[] = {G.WHITE10_2631, a2_24273}; call(G.css2_2554, undefined, t42143, uint32_t(2)); }); set(t42145, NM(289), t42144, SITE(26664)); t42144; }); });
(void)({ const double t42146 = 1.2; set(c2_22021->v, NM(290), Value(t42146), SITE(26665)); t42146; });
(void)({ const Value t42147 = c2_22021->v; invoke(t42147, NM(119), SITE(26666), nullptr, uint32_t(0)); });
(void)({ const Value t42148 = c2_22021->v; ({ const Value t42149[] = {Value((x_24271 - 4.0)), Value((num(y_24272) - 2.0))}; invoke(t42148, NM(326), SITE(26667), t42149, uint32_t(2)); }); });
(void)({ const Value t42150 = c2_22021->v; ({ const Value t42151[] = {Value((x_24271 + 4.0)), Value((num(y_24272) - 2.0))}; invoke(t42150, NM(276), SITE(26668), t42151, uint32_t(2)); }); });
(void)({ const Value t42152 = c2_22021->v; ({ const Value t42153[] = {Value((x_24271 - 6.0)), add(y_24272, Value(1.4))}; invoke(t42152, NM(326), SITE(26669), t42153, uint32_t(2)); }); });
(void)({ const Value t42154 = c2_22021->v; ({ const Value t42155[] = {Value((x_24271 + 6.0)), add(y_24272, Value(1.4))}; invoke(t42154, NM(276), SITE(26670), t42155, uint32_t(2)); }); });
(void)({ const Value t42156 = c2_22021->v; ({ const Value t42157[] = {Value((x_24271 - 2.4)), Value((num(y_24272) - 2.0))}; invoke(t42156, NM(326), SITE(26671), t42157, uint32_t(2)); }); });
(void)({ const Value t42158 = c2_22021->v; ({ const Value t42159[] = {Value((x_24271 - 4.4)), add(y_24272, Value(5.0))}; invoke(t42158, NM(276), SITE(26672), t42159, uint32_t(2)); }); });
(void)({ const Value t42160 = c2_22021->v; ({ const Value t42161[] = {Value((x_24271 + 2.4)), Value((num(y_24272) - 2.0))}; invoke(t42160, NM(326), SITE(26673), t42161, uint32_t(2)); }); });
(void)({ const Value t42162 = c2_22021->v; ({ const Value t42163[] = {Value((x_24271 + 4.4)), add(y_24272, Value(5.0))}; invoke(t42162, NM(276), SITE(26674), t42163, uint32_t(2)); }); });
(void)({ const Value t42164 = c2_22021->v; invoke(t42164, NM(291), SITE(26675), nullptr, uint32_t(0)); });
return undefined;
}
// function 92280
Value w2902(const Call& c) { (void)c;     Value b_26480 = c[0]; 
return listed({listed({Value(0.0), b_26480}), listed({Value(21.0), b_26480})});
}
// plant3 97788
Value f2980(Value K2_27029, Value name_27030, Value X_27031, Value z_27032, Value h4_27033, Value i_27034, Value mat5_27035, Value wood5_27036, Value y_27037) { Globals& G = *now_; 
Value l_27038 = element(get(K2_27029, NM(580), SITE(30113)), name_27030); Value g_27039 = ({ Value t47677; t47677 = ({ const Value t47678 = l_27038; if (t47678.none()) goto L47676; element(t47678, Jmod(std::floor(num(i_27034)), num(lengthOf(l_27038, SITE(30114))))); }); L47676: t47677; });
if (!truthy(g_27039)) {
return undefined;
}
Value was_27040 = ({ const Value t47679[] = {Value(true)}; call(G.still3_1149, undefined, t47679, uint32_t(1)); }); const Value t47680 = K2_27029; needObject(t47680); Value c2_27041 = get(t47680, NM(186), SITE(30115)); Value x_27042 = ({ const Value t47681 = K2_27029; ({ const Value t47682[] = {X_27031, z_27032}; invoke(t47681, NM(592), SITE(30116), t47682, uint32_t(2)); }); }); double m3_27043 = (({ Value t47683 = get(K2_27029, NM(116), SITE(30117)); (num(t47683) / num(add(z_27032, get(K2_27029, NM(587), SITE(30118))))); }) * num(h4_27033)); Value Y_27044 = ({ const Value t47685 = y_27037; !t47685.none() ? t47685 : ({ const Value t47684[] = {K2_27029, X_27031, z_27032}; call(G.floor5_3090, undefined, t47684, uint32_t(3)); }); });
if (truthy(get(g_27039, NM(53), SITE(30119)))) {
{
(void)({ const Value t47686 = c2_27041; invoke(t47686, NM(119), SITE(30120), nullptr, uint32_t(0)); });
for (Walk t47687(get(g_27039, NM(53), SITE(30121))); t47687.next();) { Value q2_27045 = t47687.now();
(void)({ const Value t47688 = K2_27029; ({ const Value t47689[] = {c2_27041, q2_27045, x_27042, Y_27044, Value(m3_27043)}; invoke(t47688, NM(581), SITE(30122), t47689, uint32_t(5)); }); });
}
(void)({ const Value t47693 = ({ const Value t47690[] = {({ const Value t47692 = ({ const Value t47691 = wood5_27036; truthy(t47691) ? t47691 : element(get(get(get(K2_27029, NM(500), SITE(30123)), NM(104), SITE(30124)), NM(1109), SITE(30125)), name_27030); }); truthy(t47692) ? t47692 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_27035, undefined, t47690, uint32_t(1)); }); set(c2_27041, NM(27), t47693, SITE(30126)); t47693; });
(void)({ const Value t47694 = c2_27041; invoke(t47694, NM(204), SITE(30127), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47695 = c2_27041; invoke(t47695, NM(119), SITE(30128), nullptr, uint32_t(0)); });
(void)({ const Value t47696[] = {c2_27041, x_27042, Y_27044, Value(m3_27043), g_27039}; call(G.grown2_1150, undefined, t47696, uint32_t(5)); });
(void)({ const Value t47697 = K2_27029; ({ const Value t47698[] = {c2_27041, g_27039, x_27042, Y_27044, Value(m3_27043)}; invoke(t47697, NM(581), SITE(30129), t47698, uint32_t(5)); }); });
(void)({ const Value t47699 = get(K2_27029, NM(190), SITE(30130)); set(c2_27041, NM(289), t47699, SITE(30131)); t47699; });
(void)({ const double t47700 = 1.4; set(c2_27041, NM(290), Value(t47700), SITE(30132)); t47700; });
(void)({ const Value t47701 = c2_27041; invoke(t47701, NM(35), SITE(30133), nullptr, uint32_t(0)); });
(void)({ const Value t47702 = c2_27041; const Value t47704 = get(t47702, NM(30), SITE(30134)); const double t47705 = (num(t47704) * 0.5); set(t47702, NM(30), Value(t47705), SITE(30135)); t47705; });
(void)({ const Value t47706 = c2_27041; invoke(t47706, NM(291), SITE(30136), nullptr, uint32_t(0)); });
(void)({ const Value t47707 = c2_27041; invoke(t47707, NM(40), SITE(30137), nullptr, uint32_t(0)); });
(void)({ const Value t47710 = ({ const Value t47708[] = {({ const Value t47709 = element(get(get(get(K2_27029, NM(500), SITE(30138)), NM(104), SITE(30139)), NM(1067), SITE(30140)), name_27030); truthy(t47709) ? t47709 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_27035, undefined, t47708, uint32_t(1)); }); set(c2_27041, NM(27), t47710, SITE(30141)); t47710; });
(void)({ const Value t47711 = c2_27041; invoke(t47711, NM(204), SITE(30142), nullptr, uint32_t(0)); });
if (truthy(({ const Value t47712 = get(g_27039, NM(51), SITE(30143)); !truthy(t47712) ? t47712 : Value((m3_27043 > 12.0)); }))) {
{
(void)({ const Value t47713 = c2_27041; invoke(t47713, NM(119), SITE(30144), nullptr, uint32_t(0)); });
for (Walk t47714(get(g_27039, NM(51), SITE(30145))); t47714.next();) { Value q2_27046 = t47714.now();
if (less(lengthOf(q2_27046, SITE(30146)), Value(14.0), 0)) {
{
const Value t47715 = listOf(element(q2_27046, 0.0)); Value a2_27047 = element(t47715, 0.0); Value b_27048 = element(t47715, 1.0); double n3_27049 = double(i32(num(lengthOf(q2_27046, SITE(30147)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t47716 = element(element(q2_27046, 1.0), 0.0); (num(t47716) - num(element(element(q2_27046, (num(lengthOf(q2_27046, SITE(30148))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t47717 = element(element(q2_27046, 1.0), 1.0); (num(t47717) - num(element(element(q2_27046, (num(lengthOf(q2_27046, SITE(30149))) - 1.0)), 1.0))); })) < 0.02)) && (n3_27049 > 4.0))) {
{
(void)({ const Value t47718 = c2_27041; ({ const Value t47719[] = {add(x_27042, Value((num(a2_27047) * m3_27043))), Value((num(Y_27044) - (num(b_27048) * m3_27043)))}; invoke(t47718, NM(326), SITE(30150), t47719, uint32_t(2)); }); });
{ double e_27050 = 1.0;
for (; (e_27050 <= n3_27049); (e_27050 = (e_27050 + 1.0))) {
(void)({ const Value t47721 = c2_27041; ({ const Value t47722[] = {add(x_27042, Value((num(element(element(q2_27046, e_27050), 0.0)) * m3_27043))), Value((num(Y_27044) - (num(element(element(q2_27046, e_27050), 1.0)) * m3_27043)))}; invoke(t47721, NM(276), SITE(30151), t47722, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t47725 = ({ const Value t47723 = K2_27029; ({ const Value t47724[] = {G.BLACK10_3087, Value(0.22)}; invoke(t47723, NM(555), SITE(30152), t47724, uint32_t(2)); }); }); set(c2_27041, NM(289), t47725, SITE(30153)); t47725; });
(void)({ const double t47726 = 1.0; set(c2_27041, NM(290), Value(t47726), SITE(30154)); t47726; });
(void)({ const Value t47727 = c2_27041; invoke(t47727, NM(291), SITE(30155), nullptr, uint32_t(0)); });
(void)({ const Value t47728 = c2_27041; invoke(t47728, NM(35), SITE(30156), nullptr, uint32_t(0)); });
(void)({ const Value t47729 = c2_27041; invoke(t47729, NM(121), SITE(30157), nullptr, uint32_t(0)); });
(void)({ const Value t47732 = ({ const Value t47730 = K2_27029; ({ const Value t47731[] = {G.BLACK10_3087, Value(0.13)}; invoke(t47730, NM(555), SITE(30158), t47731, uint32_t(2)); }); }); set(c2_27041, NM(27), t47732, SITE(30159)); t47732; });
for (Walk t47733(get(g_27039, NM(51), SITE(30160))); t47733.next();) { Value q2_27051 = t47733.now();
{
double lo_27052 = 9.0; double hi_27053 = (-9.0); double l2_27054 = 9.0; double r4_27055 = (-9.0); double A3_27056 = 0.0;
{ double e_27057 = 0.0;
for (; ({ double t47735 = e_27057; less(Value(t47735), lengthOf(q2_27051, SITE(30161)), 0); }); (e_27057 = (e_27057 + 1.0))) {
{
const Value t47736 = listOf(element(q2_27051, e_27057)); Value a2_27058 = element(t47736, 0.0); Value b_27059 = element(t47736, 1.0); const Value t47738 = listOf(element(q2_27051, ({ double t47737 = (e_27057 + 1.0); Jmod(t47737, num(lengthOf(q2_27051, SITE(30162)))); }))); Value u_27060 = element(t47738, 0.0); Value v_27061 = element(t47738, 1.0);
(void)(A3_27056 = ({ double t47740 = A3_27056; (t47740 + ({ double t47739 = (num(a2_27058) * num(v_27061)); (t47739 - (num(u_27060) * num(b_27059))); })); }));
(void)(lo_27052 = Jmin(lo_27052, num(b_27059)));
(void)(hi_27053 = Jmax(hi_27053, num(b_27059)));
(void)(l2_27054 = Jmin(l2_27054, num(a2_27058)));
(void)(r4_27055 = Jmax(r4_27055, num(a2_27058)));
}
} }
if ((((({ double t47741 = r4_27055; (t47741 - l2_27054); }) < 0.09) || (({ double t47742 = hi_27053; (t47742 - lo_27052); }) < 0.05)) || ({ double t47746 = std::fabs(A3_27056); (t47746 < (({ double t47745 = ({ double t47743 = r4_27055; (t47743 - l2_27054); }); (t47745 * ({ double t47744 = hi_27053; (t47744 - lo_27052); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t47747 = c2_27041; invoke(t47747, NM(119), SITE(30163), nullptr, uint32_t(0)); });
(void)({ const Value t47748 = c2_27041; ({ const Value t47749[] = {add(x_27042, Value(((({ double t47750 = l2_27054; (t47750 + r4_27055); }) / 2.0) * m3_27043))), Value((num(Y_27044) - (({ double t47752 = lo_27052; (t47752 + (({ double t47751 = hi_27053; (t47751 - lo_27052); }) * 0.12)); }) * m3_27043))), Value(((({ double t47753 = r4_27055; (t47753 - l2_27054); }) * 0.5) * m3_27043)), Value(((({ double t47754 = hi_27053; (t47754 - lo_27052); }) * 0.3) * m3_27043)), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t47748, NM(324), SITE(30164), t47749, uint32_t(7)); }); });
(void)({ const Value t47755 = c2_27041; invoke(t47755, NM(204), SITE(30165), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47756 = c2_27041; invoke(t47756, NM(40), SITE(30166), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47757[] = {was_27040}; call(G.still3_1149, undefined, t47757, uint32_t(1)); });
return undefined;
}
// stand3 99876
Value f3035(Value K2_27482, Value X_27483, Value z_27484, double i_27485, Value o_27486) { Globals& G = *now_; if (missing(o_27486)) o_27486 = Value(object()); 
double m3_27487 = ({ Value t48652 = get(K2_27482, NM(116), SITE(30718)); (num(t48652) / num(add(z_27484, get(K2_27482, NM(587), SITE(30719))))); }); Value y_27488 = ({ const Value t48659 = get(o_27486, NM(8), SITE(30720)); !t48659.none() ? t48659 : add(({ const Value t48653 = K2_27482; ({ const Value t48654[] = {(less(z_27484, Value(52.0), 0) ? ({ const Value t48655 = get(K2_27482, NM(500), SITE(30721)); ({ const Value t48656[] = {X_27483}; invoke(t48655, NM(42), SITE(30722), t48656, uint32_t(1)); }); }) : ({ const Value t48657 = get(K2_27482, NM(104), SITE(30723)); ({ const Value t48658[] = {X_27483, z_27484}; invoke(t48657, NM(81), SITE(30724), t48658, uint32_t(2)); }); })), z_27484}; invoke(t48653, NM(593), SITE(30725), t48654, uint32_t(2)); }); }), Value(1.0)); }); Value ink2_27489 = ({ const Value t48660 = K2_27482; ({ const Value t48661[] = {get(K2_27482, NM(49), SITE(30726)), Value((0.72 * (1.0 - num(({ const Value t48662 = K2_27482; ({ const Value t48663[] = {z_27484}; invoke(t48662, NM(589), SITE(30727), t48663, uint32_t(1)); }); })))))}; invoke(t48660, NM(555), SITE(30728), t48661, uint32_t(2)); }); }); Value P15_27490 = ({ const Value t48664[] = {K2_27482, ({ const Value t48665 = K2_27482; ({ const Value t48666[] = {X_27483, z_27484}; invoke(t48665, NM(592), SITE(30729), t48666, uint32_t(2)); }); }), y_27488, Value(m3_27487), ink2_27489, ({ const Value t48667 = get(o_27486, NM(370), SITE(30730)); truthy(t48667) ? t48667 : Value(1.0); })}; call(G.pen4_2825, undefined, t48664, uint32_t(6)); }); Value mat5_27491 = (less(z_27484, Value(100.0), 0) ? ({ const Value t48668[] = {K2_27482}; call(G.near5_2823, undefined, t48668, uint32_t(1)); }) : Value(function(w3036, "", 1, {K2_27482, z_27484}, 2))); Value r4_27492 = Value(function(w3037, "r4", 1, {Value(i_27485)}, 2)); Value L5_27493 = get(K2_27482, NM(207), SITE(30731)); Value area6_27494 = get(P15_27490, NM(562), SITE(30732));
(void)({ const Value t48669 = Value(function(w3038, "", 2, {area6_27494, P15_27490, Value(m3_27487)}, 2)); set(P15_27490, NM(562), t48669, SITE(30733)); t48669; });
double out10_27495 = (1.0 - num(({ const Value t48670 = L5_27493; ({ const Value t48671[] = {f3037(Value(90.0), i_27485), ({ const Value t48672 = get(o_27486, NM(656), SITE(30734)); !t48672.none() ? t48672 : Value((-3.0)); }), Value((num(({ const Value t48673 = get(o_27486, NM(656), SITE(30735)); !t48673.none() ? t48673 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t48670, NM(220), SITE(30736), t48671, uint32_t(4)); }); }))); Value S44_27496 = made(SHAPE(525), {K2_27482, P15_27490, mat5_27491, r4_27492, X_27483, z_27484, Value(i_27485), Value(m3_27487), Value(out10_27495), get(L5_27493, NM(65), SITE(30737)), ink2_27489, ({ const Value t48674[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_27491, undefined, t48674, uint32_t(1)); }), Value((m3_27487 > 4.5)), Value(function(w3039, "pick", 2, {r4_27492, Value(i_27485)}, 2))});
(void)({ const Value t48675 = Value(function(w3040, "", 1, {Value(out10_27495), K2_27482}, 2)); set(S44_27496, NM(233), t48675, SITE(30738)); t48675; });
(void)({ const Value t48676 = Value(function(w3041, "", 1, {K2_27482, Value(i_27485), o_27486, S44_27496, X_27483, z_27484}, 2)); set(S44_27496, NM(505), t48676, SITE(30739)); t48676; });
(void)({ const Value t48677 = Value(function(w3042, "", 2, {L5_27493, Value(out10_27495), P15_27490, K2_27482, Value(m3_27487)}, 2)); set(S44_27496, NM(1664), t48677, SITE(30740)); t48677; });
(void)({ const double t48678 = Jmax(1.0, (0.07 * m3_27487)); set(S44_27496, NM(407), Value(t48678), SITE(30741)); t48678; });
return S44_27496;
}
// lo 100938
Value f3076(double X_27754, Value PY_27738, Value n3_27723, Value land2_27736, Value K2_27722, double dx2_27744, Value z2_27741) { 
return ({ const Value t49208[] = {(less(n3_27723, Value(11.0), 0) ? ({ Value t49212 = get(({ Value t49209 = get(land2_27736, NM(855), SITE(31067)); element(t49209, add(n3_27723, Value(1.0))); }), NM(140), SITE(31068)); element(t49212, ({ const Value t49210 = land2_27736; ({ const Value t49211[] = {add(n3_27723, Value(1.0)), get(K2_27722, NM(116), SITE(31069)), Value(Jround((X_27754 / dx2_27744)))}; invoke(t49210, NM(1494), SITE(31070), t49211, uint32_t(3)); }); })); }) : ({ const Value t49213 = land2_27736; ({ const Value t49214[] = {Value(X_27754), z2_27741}; invoke(t49213, NM(81), SITE(31071), t49214, uint32_t(2)); }); })), z2_27741}; call(PY_27738, undefined, t49208, uint32_t(2)); });
}
// r4 101091
Value f3092(Value e_27863, Value sd_27852, Value n3_27838, Box* i_27856) { Globals& G = *now_; 
return ({ const Value t49388[] = {sd_27852, add(Value((1920.0 + (num(n3_27838) * 20.0))), e_27863), i_27856->v}; call(G.hash_268, undefined, t49388, uint32_t(3)); });
}
Value w3092(const Call& c) { (void)c; const Value sd_27852 = c.fn->held_()[0]; const Value n3_27838 = c.fn->held_()[1]; Box* i_27856 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3092(c[0], sd_27852, n3_27838, i_27856)); }
// skyline3 103514
Value w3171(const Call& c) { Globals& G = *now_; (void)c;     Value K2_28617 = c[0]; Value z_28618 = c[1]; Value i0_28619 = c[2]; Value N8_28620 = c[3]; Value x02_28621 = c[4]; Value dx_28622 = c[5]; Value SP_28623 = c[6]; Value Y_28624 = c[7]; 
const Value t51031 = K2_28617; needObject(t51031); Value c2_28625 = get(t51031, NM(186), SITE(32125)); Value L5_28626 = get(t51031, NM(207), SITE(32126)); Value css12_28627 = get(t51031, NM(555), SITE(32127)); Value mixc18_28628 = get(t51031, NM(556), SITE(32128)); Value tone3_28629 = get(t51031, NM(372), SITE(32129)); Value sd_28630 = get(get(K2_28617, NM(500), SITE(32130)), NM(492), SITE(32131)); double G22_28631 = (less(z_28618, Value(1500.0), 1) ? 46.0 : (less(z_28618, Value(600.0), 1) ? 44.0 : 40.0)); double m3_28632 = ({ Value t51032 = get(K2_28617, NM(116), SITE(32132)); (num(t51032) / num(add(z_28618, get(K2_28617, NM(587), SITE(32133))))); }); Value q0_28633 = ({ const Value t51033 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t51034[] = {Value(function(w3172, "", 1, {css12_28627, mixc18_28628, tone3_28629, z_28618, L5_28626}, 2))}; invoke(t51033, NM(16), SITE(32134), t51034, uint32_t(1)); }); }); Value ink2_28634 = ({ const Value t51035[] = {get(K2_28617, NM(49), SITE(32135)), Value((0.4 * (1.0 - num(({ const Value t51036 = K2_28617; ({ const Value t51037[] = {z_28618}; invoke(t51036, NM(589), SITE(32136), t51037, uint32_t(1)); }); })))))}; call(css12_28627, undefined, t51035, uint32_t(2)); });
(void)({ const double t51038 = 0.7; set(c2_28625, NM(290), Value(t51038), SITE(32137)); t51038; });
{ Box* i_28636 = box(Value((std::floor(((num(i0_28619) * num(dx_28622)) / G22_28631)) - 1.0)));
for (bool t51039 = false;; t51039 = true) { if (t51039) { i_28636 = box(i_28636->v); (i_28636->v = Value((num(i_28636->v) + 1.0)));
 } if (!({ Value t51040 = i_28636->v; less(t51040, Value((std::ceil(((num(add(i0_28619, N8_28620)) * num(dx_28622)) / G22_28631)) + 1.0)), 2); })) break;
{
double X_28638 = (num(i_28636->v) * G22_28631); double on14_28639 = ({ Value t51045 = ({ const Value t51041 = get(K2_28617, NM(500), SITE(32138)); ({ const Value t51042[] = {Value(X_28638), Value(function(w3174, "", 1, {}, 2))}; invoke(t51041, NM(267), SITE(32139), t51042, uint32_t(2)); }); }); (num(t51045) * (0.35 + (0.65 * num(({ const Value t51043[] = {({ const Value t51044[] = {sd_28630, add(Value(2341.0), z_28618), Value((X_28638 / 900.0))}; call(G.noise_269, undefined, t51044, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_267, undefined, t51043, uint32_t(3)); }))))); });
if (((on14_28639 < 0.12) || less(f3173(0.0, sd_28630, z_28618, i_28636), Value(0.82), 1))) {
continue;
}
double h4_28640 = (({ double t51047 = (16.0 + (40.0 * num(f3173(1.0, sd_28630, z_28618, i_28636)))); (t51047 + ({ double t51046 = (less(z_28618, Value(600.0), 1) ? 190.0 : 70.0); (t51046 * Jpow(num(f3173(2.0, sd_28630, z_28618, i_28636)), 4.0)); })); }) * on14_28639); double w_28641 = (16.0 + (18.0 * num(f3173(3.0, sd_28630, z_28618, i_28636)))); Value x_28642 = ({ const Value t51048 = K2_28617; ({ const Value t51049[] = {Value(X_28638), z_28618}; invoke(t51048, NM(592), SITE(32140), t51049, uint32_t(2)); }); }); Value y_28643 = add(element(Y_28624, ({ const Value t51050[] = {Value(Jround(((num(x_28642) - num(x02_28621)) / num(SP_28623)))), Value(0.0), Value((num(N8_28620) - 1.0))}; call(G.clamp4_264, undefined, t51050, uint32_t(3)); })), Value(2.0));
if ((((less(x_28642, get(K2_28617, NM(595), SITE(32141)), 1) || ({ Value t51051 = add(x_28642, Value((w_28641 * m3_28632))); less(t51051, get(get(K2_28617, NM(476), SITE(32142)), NM(7), SITE(32143)), 0); })) || ((h4_28640 * m3_28632) < 2.0)) || (less(({ const Value t51052 = get(K2_28617, NM(104), SITE(32144)); ({ const Value t51053[] = {Value(X_28638), z_28618}; invoke(t51052, NM(81), SITE(32145), t51053, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t51054 = get(K2_28617, NM(500), SITE(32146)); ({ const Value t51055[] = {Value(X_28638)}; invoke(t51054, NM(42), SITE(32147), t51055, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t51056[] = {K2_28617, glue({TX(1718), z_28618, TX(115), i_28636->v}), x_28642, y_28643, Value(m3_28632), listed({Value(((-3.0) / m3_28632)), Value((h4_28640 + (3.0 / m3_28632))), Value((w_28641 + (3.0 / m3_28632))), Value((3.0 / m3_28632))}), Value(function(w3175, "", 1, {q0_28633, y_28643, Value(h4_28640), Value(m3_28632), x_28642, Value(w_28641), ink2_28634, sd_28630, Value(reinterpret_cast<uint64_t>(i_28636), 0), z_28618, L5_28626, css12_28627}, 2)), Value(function(w3176, "", 0, {}, 2))}; call(G.kept8_2610, undefined, t51056, uint32_t(8)); });
}
} }
return undefined;
}
// citystreet 103910
Value f3203(Value K2_28920) { Globals& G = *now_; 
const Value t51761 = K2_28920; needObject(t51761); Value world_28921 = get(t51761, NM(500), SITE(32470)); Value right2_28922 = get(t51761, NM(595), SITE(32471)); Value box11_28923 = get(t51761, NM(476), SITE(32472)); Value PX_28924 = get(t51761, NM(592), SITE(32473)); Value PY_28925 = get(t51761, NM(593), SITE(32474)); Value f3_28926 = get(t51761, NM(116), SITE(32475)); Value dz_28927 = get(t51761, NM(587), SITE(32476)); Value s2_28928 = get(t51761, NM(103), SITE(32477)); Value around2_28929 = get(t51761, NM(450), SITE(32478)); Value clearOf_28930 = get(t51761, NM(598), SITE(32479)); Value c2_28931 = get(t51761, NM(186), SITE(32480)); double z_28932 = 62.0; double m3_28933 = (num(f3_28926) / num(add(Value(z_28932), dz_28927))); double G22_28934 = 24.0; double a2_28935 = (std::floor(((num(s2_28928) - ((({ Value t51763 = ({ const Value t51762[] = {s2_28928, Value(z_28932)}; call(PX_28924, undefined, t51762, uint32_t(2)); }); (num(t51763) - num(get(box11_28923, NM(7), SITE(32481)))); }) + 40.0) / m3_28933)) / G22_28934)) - 1.0); double b_28936 = std::ceil((num(add(s2_28928, Value((((num(right2_28922) - num(({ const Value t51764[] = {s2_28928, Value(z_28932)}; call(PX_28924, undefined, t51764, uint32_t(2)); }))) + 40.0) / m3_28933)))) / G22_28934)); Value mat5_28937 = ({ const Value t51765[] = {K2_28920}; call(G.near6_3171, undefined, t51765, uint32_t(1)); }); Value ink2_28938 = ({ const Value t51766 = K2_28920; ({ const Value t51767[] = {get(K2_28920, NM(49), SITE(32482)), Value(0.6)}; invoke(t51766, NM(555), SITE(32483), t51767, uint32_t(2)); }); }); Value wide4_28939 = made(SHAPE(533), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t51768 = 0.9; set(c2_28931, NM(290), Value(t51768), SITE(32484)); t51768; });
{ Box* i_28941 = box(Value(a2_28935));
for (bool t51769 = false;; t51769 = true) { if (t51769) { i_28941 = box(i_28941->v); (i_28941->v = Value((num(i_28941->v) + 1.0)));
 } if (!less(i_28941->v, Value(b_28936), 2)) break;
{
double X_28942 = (num(i_28941->v) * G22_28934); Value r4_28943 = Value(function(w3204, "r4", 1, {world_28921, Value(reinterpret_cast<uint64_t>(i_28941), 0)}, 2)); Value t2_28944 = ({ const Value t51770[] = {K2_28920, Value(X_28942), Value((X_28942 + 18.0))}; call(G.homeAt_1029, undefined, t51770, uint32_t(3)); });
if (truthy(({ const bool t51774 = ((!truthy(t2_28944) || less(f3204(Value(0.0), world_28921, i_28941), Value(0.97), 1)) || !truthy(({ const Value t51771[] = {Value((X_28942 + 11.0)), Value(27.0)}; call(clearOf_28930, undefined, t51771, uint32_t(2)); }))); t51774 ? Value(t51774) : ({ const Value t51772 = around2_28929; ({ const Value t51773[] = {Value(function(w3205, "", 1, {Value(X_28942), wide4_28939}, 2))}; invoke(t51772, NM(73), SITE(32485), t51773, uint32_t(1)); }); }); }))) {
continue;
}
Value x_28945 = ({ const Value t51775[] = {Value(X_28942), Value(z_28932)}; call(PX_28924, undefined, t51775, uint32_t(2)); }); Value y_28946 = add(({ const Value t51776[] = {({ const Value t51777 = world_28921; ({ const Value t51778[] = {Value((X_28942 + 11.0))}; invoke(t51777, NM(42), SITE(32486), t51778, uint32_t(1)); }); }), Value(z_28932)}; call(PY_28925, undefined, t51776, uint32_t(2)); }), Value(2.0));
(void)({ const Value t51779[] = {K2_28920, glue({TX(2211), i_28941->v}), x_28945, y_28946, Value(m3_28933), listed({Value((-6.0)), Value(130.0), Value((G22_28934 + 22.0)), Value(2.0)}), Value(function(w3206, "", 2, {r4_28943, Value(reinterpret_cast<uint64_t>(i_28941), 0), Value(G22_28934), Value(X_28942)}, 2)), Value(function(w3207, "", 1, {x_28945, y_28946, Value(m3_28933), ink2_28938}, 2))}; call(G.kept8_2610, undefined, t51779, uint32_t(8)); });
}
} }
Value t_28940 = ({ const Value t51780 = around2_28929; ({ const Value t51781[] = {Value(function(w3208, "", 1, {s2_28928}, 2))}; invoke(t51780, NM(208), SITE(32487), t51781, uint32_t(1)); }); });
if (truthy(t_28940)) {
(void)f3197(K2_28920, t_28940);
}
return undefined;
}
// r4 105331
Value f3230(Value e_29171, Value i_29163, Value n3_29164) { Globals& G = *now_; 
return ({ const Value t52163[] = {i_29163, e_29171, n3_29164}; call(G.hash_268, undefined, t52163, uint32_t(3)); });
}
Value w3230(const Call& c) { (void)c; const Value i_29163 = c.fn->held_()[0]; const Value n3_29164 = c.fn->held_()[1]; return Value(f3230(c[0], i_29163, n3_29164)); }
// function 111212
Value w3293(const Call& c) { Globals& G = *now_; (void)c;   const double id_29777 = num(c.fn->held_()[0]);  Value c2_29788 = c[0]; Value dim15_29789 = c[1]; Value put7_29790 = c[2]; 
(void)({ const Value t53466[] = {G.HULL_3461, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put7_29790, undefined, t53466, uint32_t(2)); });
(void)({ const Value t53467[] = {G.STRIPE_3462, element(G.SHADE_3417, Jmod(id_29777, 6.0)), Value(false)}; call(put7_29790, undefined, t53467, uint32_t(3)); });
return undefined;
}
// function 112137
Value w3355(const Call& c) { (void)c;   const Value c2_30344 = c.fn->held_()[0]; const Value PX_30326 = c.fn->held_()[1]; const double z_30334 = num(c.fn->held_()[2]); const double h1_30351 = num(c.fn->held_()[3]); const double m3_30335 = num(c.fn->held_()[4]); const Value PY_30327 = c.fn->held_()[5]; const Value world_30333 = c.fn->held_()[6];  Value X_30354 = c[0]; Value e_30355 = c[1]; 
return ({ const Value t54781 = c2_30344; const Value t54782 = element(t54781, (truthy(e_30355) ? TX(257) : TX(258))); ({ const Value t54783[] = {({ const Value t54784[] = {X_30354, Value(z_30334)}; call(PX_30326, undefined, t54784, uint32_t(2)); }), Value((num(f3353(X_30354, PY_30327, world_30333, z_30334)) - (h1_30351 * m3_30335)))}; call(t54782, t54781, t54783, uint32_t(2)); }); });
}
// street4 117212
Value f3455(Value K2_31140, Value Q6_31141) { Globals& G = *now_; 
Value st6_31142 = ({ const Value t56586[] = {K2_31140, Q6_31141}; call(G.lookOf5_3711, undefined, t56586, uint32_t(2)); });
const Value t56587 = K2_31140; needObject(t56587); Value c2_31143 = get(t56587, NM(186), SITE(35332)); Value L5_31144 = get(t56587, NM(207), SITE(35333)); Value time_31145 = get(t56587, NM(502), SITE(35334)); double late3_31146 = ({ double t56590 = (1.0 - (0.7 * (1.0 - num(({ const Value t56588[] = {get(K2_31140, NM(488), SITE(35335)), Value(5.5), Value(8.0)}; call(G.ease_267, undefined, t56588, uint32_t(3)); }))))); (t56590 - (0.5 * num(({ const Value t56589[] = {get(K2_31140, NM(488), SITE(35336)), Value(21.5), Value(24.0)}; call(G.ease_267, undefined, t56589, uint32_t(3)); })))); }); Value busy3_31147 = ({ const Value t56591[] = {Value(late3_31146), Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t56591, uint32_t(3)); }); Value P15_31148 = Value(function(w3456, "P15", 1, {K2_31140, L5_31144}, 2)); bool rock3_31149 = !!truthy(get(Q6_31141, NM(619), SITE(35337))); Value seen4_31150 = Value(function(w3457, "seen4", 2, {K2_31140, Q6_31141}, 2)); Value cells4_31151 = Value(function(w3458, "cells4", 3, {K2_31140, Q6_31141}, 2)); Value thing2_31152 = Value(function(w3460, "thing2", 7, {seen4_31150, K2_31140, Q6_31141}, 2));
if (((!truthy(get(K2_31140, NM(1720), SITE(35338))) && !truthy(get(K2_31140, NM(1731), SITE(35339)))) && (equal(get(Q6_31141, NM(83), SITE(35340)), TX(601)) || equal(get(Q6_31141, NM(83), SITE(35341)), TX(273))))) {
(void)f3410(K2_31140, Q6_31141, 82.0);
}
if (truthy(({ const Value t56592 = get(st6_31142, NM(1483), SITE(35342)); !truthy(t56592) ? t56592 : Value(!truthy(get(K2_31140, NM(1720), SITE(35343)))); }))) {
{
double z_31177 = 60.0;
(void)f3458(Value(z_31177), Value(15.0), Value(function(w3462, "", 2, {seen4_31150, Value(z_31177), thing2_31152, Value(rock3_31149), Q6_31141, K2_31140, busy3_31147, time_31145}, 2)), K2_31140, Q6_31141);
}
}
if (truthy(get(K2_31140, NM(1731), SITE(35344)))) {
return undefined;
}
(void)f3426(K2_31140, Q6_31141, Value(58.5), f3456(({ const Value t56593 = get(st6_31142, NM(1100), SITE(35345)); truthy(t56593) ? t56593 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K2_31140, L5_31144), MISSING);
if (truthy(get(st6_31142, NM(1732), SITE(35346)))) {
(void)f3426(K2_31140, Q6_31141, Value(53.0), f3456(get(st6_31142, NM(1732), SITE(35347)), K2_31140, L5_31144), MISSING);
}
(void)f3426(K2_31140, Q6_31141, Value(50.5), f3456(get(st6_31142, NM(1733), SITE(35348)), K2_31140, L5_31144), MISSING);
{
double z_31201 = 50.4; const Value t56595 = listOf(({ const Value t56594[] = {K2_31140, Value(z_31201), Value(4.0)}; call(G.span3_3681, undefined, t56594, uint32_t(3)); })); Value x02_31202 = element(t56595, 0.0); Value x12_31203 = element(t56595, 1.0); double a2_31204 = Jmax(num(x02_31202), num(({ const Value t56596 = Q6_31141; ({ const Value t56597[] = {Value(z_31201)}; invoke(t56596, NM(60), SITE(35349), t56597, uint32_t(1)); }); }))); double b_31205 = Jmin(num(x12_31203), num(({ const Value t56598 = Q6_31141; ({ const Value t56599[] = {Value(z_31201)}; invoke(t56598, NM(129), SITE(35350), t56599, uint32_t(1)); }); })));
if ((b_31205 > a2_31204)) {
{
(void)({ const Value t56600 = c2_31143; invoke(t56600, NM(119), SITE(35351), nullptr, uint32_t(0)); });
double J4_31206 = (truthy(get(st6_31142, NM(1734), SITE(35352))) ? 1.6 : 4.0);
{ double X_31207 = (std::ceil((a2_31204 / J4_31206)) * J4_31206);
for (; (X_31207 < b_31205); (void)(X_31207 = (X_31207 + J4_31206))) {
{
(void)({ const Value t56602 = c2_31143; ({ const Value t56603[] = {({ const Value t56604 = K2_31140; ({ const Value t56605[] = {Value(X_31207), Value(50.4)}; invoke(t56604, NM(592), SITE(35353), t56605, uint32_t(2)); }); }), ({ const Value t56606 = K2_31140; ({ const Value t56607[] = {add(({ const Value t56608 = Q6_31141; ({ const Value t56609[] = {Value(X_31207)}; invoke(t56608, NM(640), SITE(35354), t56609, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t56606, NM(593), SITE(35355), t56607, uint32_t(2)); }); })}; invoke(t56602, NM(326), SITE(35356), t56603, uint32_t(2)); }); });
(void)({ const Value t56610 = c2_31143; ({ const Value t56611[] = {({ const Value t56612 = K2_31140; ({ const Value t56613[] = {Value(X_31207), Value(38.6)}; invoke(t56612, NM(592), SITE(35357), t56613, uint32_t(2)); }); }), ({ const Value t56614 = K2_31140; ({ const Value t56615[] = {add(({ const Value t56616 = Q6_31141; ({ const Value t56617[] = {Value(X_31207)}; invoke(t56616, NM(640), SITE(35358), t56617, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t56614, NM(593), SITE(35359), t56615, uint32_t(2)); }); })}; invoke(t56610, NM(276), SITE(35360), t56611, uint32_t(2)); }); });
}
} }
(void)({ const Value t56623 = ({ const Value t56618 = K2_31140; ({ const Value t56619[] = {({ const Value t56620 = K2_31140; ({ const Value t56621[] = {f3456(get(st6_31142, NM(1733), SITE(35361)), K2_31140, L5_31144), get(L5_31144, NM(49), SITE(35362)), Value(0.4)}; invoke(t56620, NM(556), SITE(35363), t56621, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t56622[] = {Value((num(get(K2_31140, NM(645), SITE(35364))) / 1.4))}; call(G.clamp4_264, undefined, t56622, uint32_t(1)); }))))))}; invoke(t56618, NM(555), SITE(35365), t56619, uint32_t(2)); }); }); set(c2_31143, NM(289), t56623, SITE(35366)); t56623; });
(void)({ const double t56624 = 0.8; set(c2_31143, NM(290), Value(t56624), SITE(35367)); t56624; });
(void)({ const Value t56625 = c2_31143; invoke(t56625, NM(291), SITE(35368), nullptr, uint32_t(0)); });
}
}
}
Value row9_31153 = Value(array());
Value at19_31154 = Value(function(w3466, "at19", 2, {row9_31153}, 2)); Value U2_31155 = made(SHAPE(559), {at19_31154, seen4_31150, cells4_31151, thing2_31152, busy3_31147, P15_31148});
if (truthy(get(K2_31140, NM(1720), SITE(35369)))) {
{
if (truthy(get(st6_31142, NM(1736), SITE(35370)))) {
(void)({ const Value t56626 = K2_31140; ({ const Value t56627[] = {TX(2001), made(SHAPE(560), {Value(47.6)})}; invoke(t56626, NM(1720), SITE(35371), t56627, uint32_t(2)); }); });
}
if (truthy(get(st6_31142, NM(1737), SITE(35372)))) {
(void)({ const Value t56628 = K2_31140; ({ const Value t56629[] = {TX(2312), made(SHAPE(560), {Value(46.3)})}; invoke(t56628, NM(1720), SITE(35373), t56629, uint32_t(2)); }); });
}
(void)({ const Value t56630 = K2_31140; ({ const Value t56631[] = {TX(625), st6_31142}; invoke(t56630, NM(1720), SITE(35374), t56631, uint32_t(2)); }); });
}
} else {
if (truthy(get(st6_31142, NM(1736), SITE(35375)))) {
{
double z_31210 = 47.6; Value a2_31211 = ({ const Value t56632 = Q6_31141; ({ const Value t56633[] = {Value(z_31210)}; invoke(t56632, NM(60), SITE(35376), t56633, uint32_t(1)); }); }); double m3_31212 = ({ Value t56634 = get(K2_31140, NM(116), SITE(35377)); (num(t56634) / num(add(Value(z_31210), get(K2_31140, NM(587), SITE(35378))))); });
(void)({ const Value t56635 = c2_31143; invoke(t56635, NM(119), SITE(35379), nullptr, uint32_t(0)); });
for (Walk t56636(listed({Value((-0.7)), Value(0.7)})); t56636.next();) { Value e_31213 = t56636.now();
{
const Value t56638 = listOf(({ const Value t56637[] = {K2_31140, add(Value(z_31210), e_31213), Value(4.0)}; call(G.span3_3681, undefined, t56637, uint32_t(3)); })); Value x02_31214 = element(t56638, 0.0); Value x12_31215 = element(t56638, 1.0); double p_31216 = Jmax(num(x02_31214), num(a2_31211)); double q2_31217 = Jmin(num(x12_31215), num(({ const Value t56639 = Q6_31141; ({ const Value t56640[] = {Value(z_31210)}; invoke(t56639, NM(129), SITE(35380), t56640, uint32_t(1)); }); })));
if ((q2_31217 > p_31216)) {
{
(void)({ const Value t56641 = c2_31143; ({ const Value t56642[] = {({ const Value t56643 = K2_31140; ({ const Value t56644[] = {Value(p_31216), add(Value(z_31210), e_31213)}; invoke(t56643, NM(592), SITE(35381), t56644, uint32_t(2)); }); }), ({ const Value t56645 = K2_31140; ({ const Value t56646[] = {add(({ const Value t56647 = Q6_31141; ({ const Value t56648[] = {Value(p_31216)}; invoke(t56647, NM(640), SITE(35382), t56648, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31210), e_31213)}; invoke(t56645, NM(593), SITE(35383), t56646, uint32_t(2)); }); })}; invoke(t56641, NM(326), SITE(35384), t56642, uint32_t(2)); }); });
{ double X_31218 = (std::ceil((p_31216 / 20.0)) * 20.0);
for (; (X_31218 < q2_31217); (void)(X_31218 = (X_31218 + 20.0))) {
(void)({ const Value t56650 = c2_31143; ({ const Value t56651[] = {({ const Value t56652 = K2_31140; ({ const Value t56653[] = {Value(X_31218), add(Value(z_31210), e_31213)}; invoke(t56652, NM(592), SITE(35385), t56653, uint32_t(2)); }); }), ({ const Value t56654 = K2_31140; ({ const Value t56655[] = {add(({ const Value t56656 = Q6_31141; ({ const Value t56657[] = {Value(X_31218)}; invoke(t56656, NM(640), SITE(35386), t56657, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31210), e_31213)}; invoke(t56654, NM(593), SITE(35387), t56655, uint32_t(2)); }); })}; invoke(t56650, NM(276), SITE(35388), t56651, uint32_t(2)); }); });
} }
(void)({ const Value t56658 = c2_31143; ({ const Value t56659[] = {({ const Value t56660 = K2_31140; ({ const Value t56661[] = {Value(q2_31217), add(Value(z_31210), e_31213)}; invoke(t56660, NM(592), SITE(35389), t56661, uint32_t(2)); }); }), ({ const Value t56662 = K2_31140; ({ const Value t56663[] = {add(({ const Value t56664 = Q6_31141; ({ const Value t56665[] = {Value(q2_31217)}; invoke(t56664, NM(640), SITE(35390), t56665, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31210), e_31213)}; invoke(t56662, NM(593), SITE(35391), t56663, uint32_t(2)); }); })}; invoke(t56658, NM(276), SITE(35392), t56659, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t56668 = ({ const Value t56666 = K2_31140; ({ const Value t56667[] = {f3456(listed({Value(176.0), Value(184.0), Value(188.0)}), K2_31140, L5_31144), Value(0.8)}; invoke(t56666, NM(555), SITE(35393), t56667, uint32_t(2)); }); }); set(c2_31143, NM(289), t56668, SITE(35394)); t56668; });
(void)({ const double t56669 = 1.0; set(c2_31143, NM(290), Value(t56669), SITE(35395)); t56669; });
(void)({ const Value t56670 = c2_31143; invoke(t56670, NM(291), SITE(35396), nullptr, uint32_t(0)); });
for (Walk t56671(({ const Value t56673[] = {Q6_31141, Value(z_31210), time_31145}; call(G.tramsAt_3684, undefined, t56673, uint32_t(3)); })); t56671.next();) { const Value t56672 = t56671.now(); needObject(t56672); Value X_31219 = get(t56672, NM(477), SITE(35397)); Value d_31220 = get(t56672, NM(550), SITE(35398)); Value j_31221 = get(t56672, NM(632), SITE(35399));
{
double zz_31222 = (z_31210 + (truthy(j_31221) ? 1.3 : (-1.3)));
(void)f3466(Value(zz_31222), Value(function(w3467, "", 0, {X_31219, d_31220, a2_31211, Q6_31141, Value(z_31210), K2_31140, j_31221, Value(zz_31222), L5_31144, Value(m3_31212)}, 2)), row9_31153);
}
}
}
}
}
(void)f3458(Value(54.0), Value(9.0), Value(function(w3469, "", 2, {st6_31142, seen4_31150, at19_31154, K2_31140, Q6_31141, U2_31155, thing2_31152, busy3_31147, time_31145, c2_31143, row9_31153}, 2)), K2_31140, Q6_31141);
double S44_31156 = (num(get(st6_31142, NM(200), SITE(35400))) * num(busy3_31147));
if (!equal(get(Q6_31141, NM(83), SITE(35401)), TX(1992))) {
(void)f3466(Value(51.0), Value(function(w3479, "", 0, {K2_31140, Q6_31141, Value(S44_31156), st6_31142}, 2)), row9_31153);
}
(void)f3466(Value(45.2), Value(function(w3480, "", 0, {K2_31140, Q6_31141, Value(S44_31156), st6_31142}, 2)), row9_31153);
(void)f3466(Value(41.4), Value(function(w3481, "", 0, {K2_31140, Q6_31141, Value(S44_31156), st6_31142}, 2)), row9_31153);
(void)f3466(Value(39.7), Value(function(w3482, "", 0, {K2_31140, Q6_31141, Value(S44_31156), st6_31142}, 2)), row9_31153);
if (truthy(get(st6_31142, NM(1738), SITE(35402)))) {
(void)f3466(Value(40.4), Value(function(w3483, "", 0, {K2_31140, Q6_31141, st6_31142}, 2)), row9_31153);
}
for (Walk t56674(({ const Value t56680 = ({ Value t56676; t56676 = ({ const Value t56677 = st6_31142; const Value t56678 = get(t56677, NM(147), SITE(35403)); if (t56678.none()) goto L56675; ({ const Value t56679[] = {K2_31140, Q6_31141, U2_31155}; call(t56678, t56677, t56679, uint32_t(3)); }); }); L56675: t56676; }); truthy(t56680) ? t56680 : Value(array()); })); t56674.next();) { Value q2_31247 = t56674.now();
(void)({ const Value t56681 = row9_31153; ({ const Value t56682[] = {q2_31247}; invoke(t56681, NM(2), SITE(35404), t56682, uint32_t(1)); }); });
}
if (truthy(get(st6_31142, NM(1739), SITE(35405)))) {
for (Walk t56683(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t56683.next();) { const Value t56684 = listOf(t56683.now()); Value v_31248 = element(t56684, 0.0); Value G22_31249 = element(t56684, 1.0); Value k_31250 = element(t56684, 2.0);
(void)({ double t56685 = (less(v_31248, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st6_31142, NM(1736), SITE(35406))) ? 1.0 : 0.0))); f3466(Value(t56685), Value(function(w3484, "", 0, {K2_31140, Q6_31141, v_31248, st6_31142, G22_31249, busy3_31147, k_31250}, 2)), row9_31153); });
}
}
if (truthy(get(st6_31142, NM(1740), SITE(35407)))) {
{ Box* e_31251 = box(Value(0.0));
for (bool t56686 = false;; t56686 = true) { if (t56686) { e_31251 = box(e_31251->v); (e_31251->v = Value((num(e_31251->v) + 1.0)));
 } if (!({ Value t56687 = e_31251->v; less(t56687, get(st6_31142, NM(1740), SITE(35408)), 0); })) break;
(void)({ double t56688 = (40.0 + (num(e_31251->v) * 0.7)); f3466(Value(t56688), Value(function(w3485, "", 0, {K2_31140, Q6_31141, Value(reinterpret_cast<uint64_t>(e_31251), 0), busy3_31147}, 2)), row9_31153); });
} }
}
if (truthy(({ const Value t56689 = get(st6_31142, NM(1737), SITE(35409)); !truthy(t56689) ? t56689 : Value(!truthy(get(K2_31140, NM(1720), SITE(35410)))); }))) {
(void)f3466(Value(46.3), Value(function(w3487, "", 0, {K2_31140, Q6_31141}, 2)), row9_31153);
}
(void)({ const Value t56690 = row9_31153; ({ const Value t56691[] = {Value(function(w3488, "", 2, {}, 2))}; invoke(t56690, NM(78), SITE(35411), t56691, uint32_t(1)); }); });
for (Walk t56692(row9_31153); t56692.next();) { Value q2_31255 = t56692.now();
(void)({ const Value t56693 = q2_31255; const Value t56694 = element(t56693, Value(1.0)); call(t56694, t56693, nullptr, uint32_t(0)); });
}
return undefined;
}
// at19 117276
Value f3466(Value z_31208, Value f__31209, Value row9_31153) { 
return ({ const Value t56820 = row9_31153; ({ const Value t56821[] = {listed({z_31208, f__31209})}; invoke(t56820, NM(2), SITE(35475), t56821, uint32_t(1)); }); });
}
Value w3466(const Call& c) { (void)c; const Value row9_31153 = c.fn->held_()[0]; return Value(f3466(c[0], c[1], row9_31153)); }
// function 117329
Value w3473(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31152 = c.fn->held_()[0]; const double X_31228 = num(c.fn->held_()[1]); const double z_31230 = num(c.fn->held_()[2]); const double sd_31231 = num(c.fn->held_()[3]); const Value seen4_31150 = c.fn->held_()[4]; const Value K2_31140 = c.fn->held_()[5]; const Value Q6_31141 = c.fn->held_()[6];   
return f3460(TX(2315), Value(X_31228), Value(z_31230), Value(4.0), Value(1.0), Value(double(i32(sd_31231) & i32(7.0))), G.PLANTER_3706, seen4_31150, K2_31140, Q6_31141);
}
// function 117475
Value w3503(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_31321 = c.fn->held_()[0]; const double X_31326 = num(c.fn->held_()[1]); const Value r4_31325 = c.fn->held_()[2];   
return ({ const Value t57083 = U2_31321; ({ const Value t57084[] = {TX(2326), Value(X_31326), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t57085[] = {Value(1.0)}; call(r4_31325, undefined, t57085, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_3641, NM(1741), SITE(35618))}; invoke(t57083, NM(1143), SITE(35619), t57084, uint32_t(7)); }); });
}
// t 117921
Value f3545(Value q2_31633, Value K2_31617) { 
return ({ const Value t57924 = K2_31617; ({ const Value t57925[] = {({ const Value t57926 = K2_31617; ({ const Value t57927[] = {({ const Value t57928 = get(K2_31617, NM(207), SITE(36069)); ({ const Value t57929[] = {q2_31633}; invoke(t57928, NM(193), SITE(36070), t57929, uint32_t(1)); }); }), get(get(K2_31617, NM(207), SITE(36071)), NM(104), SITE(36072)), Value(0.1)}; invoke(t57926, NM(556), SITE(36073), t57927, uint32_t(3)); }); })}; invoke(t57924, NM(555), SITE(36074), t57925, uint32_t(1)); }); });
}
// function 118347
Value w3590(const Call& c) { Globals& G = *now_; (void)c;   Box* i_31939 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_31934 = c.fn->held_()[1];  Value B14_31950 = c[0]; 
return ({ const Value t58669 = G.TOWER2_3641; ({ const Value t58670[] = {B14_31950, Value(2.0), Value(1.4), Value(f3588(6.0, i_31939, Q6_31934))}; invoke(t58669, NM(1744), SITE(36584), t58670, uint32_t(4)); }); });
}
// fb2 118627
double f3626(double k_32128, double x_32129, double y_32130, Value sd_32121) { Globals& G = *now_; 
double v_32131 = 0.0; double a2_32132 = 0.55;
{ double o_32133 = 0.0;
for (; (o_32133 < 4.0); (o_32133 = (o_32133 + 1.0))) {
{
double q3_32134 = Jpow(2.0, o_32133); double u_32135 = ((std::cos(x_32129) * 2.1) * q3_32134); double z_32136 = ((std::sin(x_32129) * 2.1) * q3_32134);
(void)(v_32131 = ({ double t59012 = v_32131; (t59012 + (({ double t59011 = a2_32132; (t59011 * num(({ Value t59010 = ({ const Value t59008[] = {sd_32121, Value((k_32128 + o_32133)), Value(((u_32135 * 1.7) + ((y_32130 * 2.3) * q3_32134)))}; call(G.noise_269, undefined, t59008, uint32_t(3)); }); add(t59010, ({ const Value t59009[] = {sd_32121, Value(((k_32128 + o_32133) + 9.0)), Value((((z_32136 * 1.9) - ((y_32130 * 1.7) * q3_32134)) + 40.0))}; call(G.noise_269, undefined, t59009, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_32132 = (a2_32132 * 0.5));
}
} }
return v_32131;
}
// r4 120661
Value f3708(double n3_32893, Value world_32877, Box* e_32883, Box* i_32889) { Globals& G = *now_; 
return ({ const Value t60633[] = {get(world_32877, NM(492), SITE(37772)), add(add(Value(3400.0), e_32883->v), Value((n3_32893 * 9.0))), i_32889->v}; call(G.hash_268, undefined, t60633, uint32_t(3)); });
}
// function 123154
Value w3830(const Call& c) { (void)c;     Value v_33846 = c[0]; 
return Value((num(v_33846) * 0.86));
}
// function 123220
Value w3845(const Call& c) { (void)c;   const Value a2_33895 = c.fn->held_()[0]; const Value w_33896 = c.fn->held_()[1]; const double g_33905 = num(c.fn->held_()[2]);  Value __33913 = c[0]; Value e_33914 = c[1]; 
return listed({listed({({ Value t62873 = add(a2_33895, Value(1.0)); add(t62873, Value(({ double t62872 = (num(e_33914) * (num(w_33896) - 2.0)); (t62872 / Jround((num(w_33896) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t62875 = add(a2_33895, Value(1.0)); add(t62875, Value(({ double t62874 = (num(e_33914) * (num(w_33896) - 2.0)); (t62874 / Jround((num(w_33896) / 3.0))); }))); }), Value((g_33905 - 1.0))})});
}
// function 123653
Value w3887(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34191 = c.fn->held_()[0]; const Value P15_34192 = c.fn->held_()[1]; const Value G22_34195 = c.fn->held_()[2]; const double n3_34198 = num(c.fn->held_()[3]); const Value X_34196 = c.fn->held_()[4]; const Value r4_34193 = c.fn->held_()[5];   
return ({ const Value t63665[] = {K2_34191, P15_34192, Value(0.0), Value((num(G22_34195) * 0.44)), Value(n3_34198), X_34196, Value((4.0 + double(i32((num(({ const Value t63666[] = {Value(3.0)}; call(r4_34193, undefined, t63666, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3984, undefined, t63665, uint32_t(7)); });
}
// bed2 123710
Value f3892(Value K2_34236, Value o_34237) { Globals& G = *now_; 
const Value t63730 = K2_34236; needObject(t63730); Value c2_34238 = get(t63730, NM(186), SITE(39394)); Value L5_34239 = get(t63730, NM(207), SITE(39395)); Value css12_34240 = get(t63730, NM(555), SITE(39396)); Value PX_34241 = get(t63730, NM(592), SITE(39397)); Value PY_34242 = get(t63730, NM(593), SITE(39398)); Value world_34243 = get(t63730, NM(500), SITE(39399)); const Value t63731 = o_34237; needObject(t63731); Value X0_34244 = get(t63731, NM(498), SITE(39400)); Value M7_34245 = get(t63731, NM(1416), SITE(39401)); Value dX_34246 = get(t63731, NM(1414), SITE(39402)); Value a2_34247 = X0_34244; Value b_34248 = add(X0_34244, Value((num(M7_34245) * num(dX_34246)))); Value d_34249 = ({ const Value t63732[] = {K2_34236}; call(G.dayOf2_3892, undefined, t63732, uint32_t(1)); }); double pink_34250 = ({ Value t63735 = ({ const Value t63733[] = {d_34249, Value(104.0), Value(114.0)}; call(G.ease_267, undefined, t63733, uint32_t(3)); }); (num(t63735) * (1.0 - num(({ const Value t63734[] = {d_34249, Value(134.0), Value(146.0)}; call(G.ease_267, undefined, t63734, uint32_t(3)); })))); }); Value leaf4_34251 = ({ const Value t63736 = K2_34236; ({ const Value t63737[] = {({ const Value t63738 = K2_34236; ({ const Value t63739[] = {({ const Value t63740 = L5_34239; ({ const Value t63741[] = {listed({Value(78.0), Value(94.0), Value(59.0)})}; invoke(t63740, NM(193), SITE(39403), t63741, uint32_t(1)); }); }), Value(0.9)}; invoke(t63738, NM(584), SITE(39404), t63739, uint32_t(2)); }); }), get(L5_34239, NM(104), SITE(39405)), Value(0.1)}; invoke(t63736, NM(556), SITE(39406), t63737, uint32_t(3)); }); }); Value stone3_34252 = ({ const Value t63742 = K2_34236; ({ const Value t63743[] = {({ const Value t63744 = K2_34236; ({ const Value t63745[] = {({ const Value t63746 = L5_34239; ({ const Value t63747[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t63746, NM(193), SITE(39407), t63747, uint32_t(1)); }); }), Value(0.5)}; invoke(t63744, NM(584), SITE(39408), t63745, uint32_t(2)); }); }), get(L5_34239, NM(104), SITE(39409)), Value(0.14)}; invoke(t63742, NM(556), SITE(39410), t63743, uint32_t(3)); }); }); double al_34253 = (1.0 - num(({ const Value t63748[] = {get(K2_34236, NM(645), SITE(39411)), Value(1.2), Value(2.6)}; call(G.ease_267, undefined, t63748, uint32_t(3)); })));

{ double i_34258 = (std::floor((num(a2_34247) / num(get(G.TUB2_3995, NM(359), SITE(39412))))) - 1.0);
for (; less(Value(({ double t63750 = i_34258; (t63750 * num(get(G.TUB2_3995, NM(359), SITE(39413)))); })), b_34248, 0); (i_34258 = (i_34258 + 1.0))) {
{
double p_34259 = ({ double t63753 = ({ double t63752 = i_34258; (t63752 + (0.5 * num(({ const Value t63751[] = {get(world_34243, NM(492), SITE(39414)), Value(4745.0), Value(i_34258)}; call(G.hash_268, undefined, t63751, uint32_t(3)); })))); }); (t63753 * num(get(G.TUB2_3995, NM(359), SITE(39415)))); }); Value q2_34260 = add(Value(p_34259), get(G.TUB2_3995, NM(282), SITE(39416)));
if (((less(q2_34260, Value((num(a2_34247) - 6.0)), 0) || (Jmod(p_34259, 70.0) > 52.0)) || !truthy(f3893(p_34259, q2_34260, K2_34236)))) {
continue;
}
const Value t63754 = G.TUB2_3995; needObject(t63754); Value z0_34264 = get(t63754, NM(494), SITE(39417)); Value z1_34265 = get(t63754, NM(609), SITE(39418)); Value h4_34266 = get(t63754, NM(140), SITE(39419));
if (({ Value t63755 = element(f3896(Value(p_34259), z0_34264, h4_34266, PX_34241, PY_34242, world_34243), 1.0); less(t63755, get(K2_34236, NM(591), SITE(39420)), 1); })) {
continue;
}
(void)({ Value t63757 = listed({f3896(Value(p_34259), z0_34264, h4_34266, PX_34241, PY_34242, world_34243), f3896(q2_34260, z0_34264, h4_34266, PX_34241, PY_34242, world_34243), f3896(q2_34260, z1_34265, h4_34266, PX_34241, PY_34242, world_34243), f3896(Value(p_34259), z1_34265, h4_34266, PX_34241, PY_34242, world_34243)}); f3897(t63757, ({ const Value t63756[] = {stone3_34252}; call(css12_34240, undefined, t63756, uint32_t(1)); }), c2_34238); });
(void)({ Value t63761 = listed({f3896(Value(p_34259), z1_34265, h4_34266, PX_34241, PY_34242, world_34243), f3896(q2_34260, z1_34265, h4_34266, PX_34241, PY_34242, world_34243), f3896(q2_34260, z1_34265, Value(0.0), PX_34241, PY_34242, world_34243), f3896(Value(p_34259), z1_34265, Value(0.0), PX_34241, PY_34242, world_34243)}); f3897(t63761, ({ const Value t63758[] = {({ const Value t63759 = K2_34236; ({ const Value t63760[] = {stone3_34252, G.BLACK21_3887, Value(0.2)}; invoke(t63759, NM(556), SITE(39421), t63760, uint32_t(3)); }); })}; call(css12_34240, undefined, t63758, uint32_t(1)); }), c2_34238); });
(void)({ Value t63767 = listed({f3896(Value((p_34259 + 0.3)), Value((num(z0_34264) - 0.3)), h4_34266, PX_34241, PY_34242, world_34243), ({ double t63762 = (num(q2_34260) - 0.3); f3896(Value(t63762), Value((num(z0_34264) - 0.3)), h4_34266, PX_34241, PY_34242, world_34243); }), ({ double t63763 = (num(q2_34260) - 0.3); f3896(Value(t63763), add(z1_34265, Value(0.3)), h4_34266, PX_34241, PY_34242, world_34243); }), f3896(Value((p_34259 + 0.3)), add(z1_34265, Value(0.3)), h4_34266, PX_34241, PY_34242, world_34243)}); f3897(t63767, ({ const Value t63764[] = {({ const Value t63765 = K2_34236; ({ const Value t63766[] = {leaf4_34251, G.BLACK21_3887, Value(0.22)}; invoke(t63765, NM(556), SITE(39422), t63766, uint32_t(3)); }); })}; call(css12_34240, undefined, t63764, uint32_t(1)); }), c2_34238); });
for (Walk t63768(listed({Value(22.0), Value(21.0), Value(20.2)})); t63768.next();) { Value zz_34275 = t63768.now();
{
double m3_34276 = ({ Value t63769 = get(K2_34236, NM(116), SITE(39423)); (num(t63769) / num(add(zz_34275, get(K2_34236, NM(587), SITE(39424))))); });
for (Walk t63770(listed({Value(0.0), Value(1.0)})); t63770.next();) { Value two11_34277 = t63770.now();
{
(void)({ const Value t63771 = c2_34238; invoke(t63771, NM(119), SITE(39425), nullptr, uint32_t(0)); });
{ double e_34278 = 0.0;
for (; (e_34278 < 9.0); (e_34278 = (e_34278 + 1.0))) {
{
Value r4_34279 = ({ const Value t63773[] = {get(world_34243, NM(492), SITE(39426)), Value(double(i32((4780.0 + (num(zz_34275) * 5.0))) | i32(0.0))), Value(({ double t63774 = (i_34258 * 9.0); (t63774 + e_34278); }))}; call(G.hash_268, undefined, t63773, uint32_t(3)); });
if (!equal(Value(double(less(r4_34279, Value(0.5), 0))), two11_34277)) {
continue;
}
double X_34280 = ((p_34259 + 0.8) + (({ double t63775 = e_34278; (t63775 * (num(get(G.TUB2_3995, NM(282), SITE(39427))) - 1.6)); }) / 8.0)); const Value t63776 = listOf(f3896(Value(X_34280), zz_34275, Value((num(h4_34266) - 0.05)), PX_34241, PY_34242, world_34243)); Value x_34281 = element(t63776, 0.0); Value y_34282 = element(t63776, 1.0); double w_34283 = ((0.62 + (0.1 * num(r4_34279))) * m3_34276); double H7_34284 = ((0.5 + (0.14 * num(r4_34279))) * m3_34276);
(void)({ const Value t63777 = c2_34238; ({ const Value t63778[] = {Value((num(x_34281) - w_34283)), y_34282}; invoke(t63777, NM(326), SITE(39428), t63778, uint32_t(2)); }); });
(void)({ const Value t63779 = c2_34238; ({ const Value t63780[] = {Value((num(x_34281) - (w_34283 * 1.02))), Value((num(y_34282) - (H7_34284 * 0.9))), Value((num(x_34281) - (w_34283 * 0.5))), Value((num(y_34282) - (H7_34284 * 1.05))), add(x_34281, Value((w_34283 * 0.1))), Value((num(y_34282) - H7_34284))}; invoke(t63779, NM(338), SITE(39429), t63780, uint32_t(6)); }); });
(void)({ const Value t63781 = c2_34238; ({ const Value t63782[] = {add(x_34281, Value((w_34283 * 0.7))), Value((num(y_34282) - (H7_34284 * 0.98))), add(x_34281, Value((w_34283 * 1.04))), Value((num(y_34282) - (H7_34284 * 0.6))), add(x_34281, Value(w_34283)), y_34282}; invoke(t63781, NM(338), SITE(39430), t63782, uint32_t(6)); }); });
(void)({ const Value t63783 = c2_34238; invoke(t63783, NM(277), SITE(39431), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t63787 = ({ const Value t63784[] = {(truthy(two11_34277) ? ({ const Value t63785 = K2_34236; ({ const Value t63786[] = {leaf4_34251, listed({Value(152.0), Value(168.0), Value(108.0)}), Value((0.16 * num(get(L5_34239, NM(576), SITE(39432)))))}; invoke(t63785, NM(556), SITE(39433), t63786, uint32_t(3)); }); }) : leaf4_34251), Value(((al_34253 < 0.02) ? 0.8 : (0.8 + (0.2 * al_34253))))}; call(css12_34240, undefined, t63784, uint32_t(2)); }); set(c2_34238, NM(27), t63787, SITE(39434)); t63787; });
(void)({ const Value t63788 = c2_34238; invoke(t63788, NM(204), SITE(39435), nullptr, uint32_t(0)); });
}
}
if ((pink_34250 > 0.05)) {
{
(void)({ const Value t63789 = c2_34238; invoke(t63789, NM(119), SITE(39436), nullptr, uint32_t(0)); });
{ double e_34285 = 0.0;
for (; (e_34285 < 26.0); (e_34285 = (e_34285 + 1.0))) {
{
if (less(({ const Value t63791[] = {get(world_34243, NM(492), SITE(39437)), Value((4750.0 + e_34285)), Value(i_34258)}; call(G.hash_268, undefined, t63791, uint32_t(3)); }), Value((0.8 * pink_34250)), 1)) {
continue;
}
const Value t63797 = listOf(({ double t63796 = ((p_34259 + 0.5) + ({ double t63794 = (num(get(G.TUB2_3995, NM(282), SITE(39438))) - 1.0); (t63794 * num(({ const Value t63792[] = {get(world_34243, NM(492), SITE(39439)), Value((4760.0 + e_34285)), Value(double(i32(({ double t63793 = i_34258; (t63793 + (num(zz_34275) * 7.0)); })) | i32(0.0)))}; call(G.hash_268, undefined, t63792, uint32_t(3)); }))); })); f3896(Value(t63796), zz_34275, add(h4_34266, Value((0.4 * num(({ const Value t63795[] = {get(world_34243, NM(492), SITE(39440)), Value((4770.0 + e_34285)), Value(i_34258)}; call(G.hash_268, undefined, t63795, uint32_t(3)); }))))), PX_34241, PY_34242, world_34243); })); Value x_34286 = element(t63797, 0.0); Value y_34287 = element(t63797, 1.0); double R6_34288 = Jmax(1.1, (0.07 * m3_34276));
(void)({ const Value t63798 = c2_34238; ({ const Value t63799[] = {Value(({ double t63800 = (num(x_34286) - R6_34288); (t63800 - ((num(get(K2_34236, NM(645), SITE(39441))) * m3_34276) * 0.3)); })), Value((num(y_34287) - R6_34288)), Value(((2.0 * R6_34288) + ((num(get(K2_34236, NM(645), SITE(39442))) * m3_34276) * 0.6))), Value((2.0 * R6_34288))}; invoke(t63798, NM(120), SITE(39443), t63799, uint32_t(4)); }); });
}
} }
(void)({ const Value t63806 = ({ const Value t63801[] = {({ const Value t63802 = K2_34236; ({ const Value t63803[] = {({ const Value t63804 = L5_34239; ({ const Value t63805[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t63804, NM(193), SITE(39444), t63805, uint32_t(1)); }); }), get(L5_34239, NM(104), SITE(39445)), Value(0.1)}; invoke(t63802, NM(556), SITE(39446), t63803, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K2_34236, NM(645), SITE(39447))))))}; call(css12_34240, undefined, t63801, uint32_t(2)); }); set(c2_34238, NM(27), t63806, SITE(39448)); t63806; });
(void)({ const Value t63807 = c2_34238; invoke(t63807, NM(204), SITE(39449), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// area6 123716
Value f3897(Value l_34271, Value col_34272, Value c2_34238) { 
(void)({ const Value t63824 = c2_34238; invoke(t63824, NM(119), SITE(39463), nullptr, uint32_t(0)); });
(void)({ const Value t63825 = l_34271; ({ const Value t63826[] = {Value(function(w3898, "", 2, {c2_34238}, 2))}; invoke(t63825, NM(21), SITE(39464), t63826, uint32_t(1)); }); });
(void)({ const Value t63827 = c2_34238; invoke(t63827, NM(277), SITE(39465), nullptr, uint32_t(0)); });
(void)({ const Value t63828 = col_34272; set(c2_34238, NM(27), t63828, SITE(39466)); t63828; });
(void)({ const Value t63829 = c2_34238; invoke(t63829, NM(204), SITE(39467), nullptr, uint32_t(0)); });
return undefined;
}
// sheer 129833
Value f4167(Value o_36193, Value l_36194) { Globals& G = *now_; 
double g_36195 = 0.0;
{ double i_36196 = 0.0;
for (; (i_36196 < 4.0); (i_36196 = (i_36196 + 1.0))) {
{
Value a2_36197 = element(l_36194, i_36196); Value b_36198 = element(l_36194, double(i32((i_36196 + 1.0)) & i32(3.0))); double m3_36199 = ({ double t68071 = ({ Value t68069 = get(a2_36197, NM(103), SITE(41921)); (num(t68069) - num(get(b_36198, NM(103), SITE(41922)))); }); Jhypot(t68071, ({ Value t68070 = get(a2_36197, NM(493), SITE(41923)); (num(t68070) - num(get(b_36198, NM(493), SITE(41924)))); })); });
if ((m3_36199 > 0.5)) {
(void)(g_36195 = ({ double t68073 = g_36195; Jmax(t68073, (std::fabs(({ Value t68072 = get(a2_36197, NM(140), SITE(41925)); (num(t68072) - num(get(b_36198, NM(140), SITE(41926)))); })) / m3_36199)); }));
}
}
} }
return ({ const Value t68074[] = {Value(g_36195), Value(0.8), Value(1.3)}; call(G.ease_267, undefined, t68074, uint32_t(3)); });
}
// function 130020
Value w4202(const Call& c) { (void)c;   const Value C7_36420 = c.fn->held_()[0];  Value v_36441 = c[0]; Value i_36442 = c[1]; 
return Value((({ double t68422 = (0.74 * num(v_36441)); (t68422 + (0.26 * num(element(get(C7_36420, NM(186), SITE(42205)), i_36442)))); }) * 0.92));
}
// r4 130054
Value f4208(double e_36495, double key7_36478, Box* i_36479) { Globals& G = *now_; 
return ({ const Value t68503[] = {Value(key7_36478), Value((1840.0 + e_36495)), i_36479->v}; call(G.hash_268, undefined, t68503, uint32_t(3)); });
}
// at19 130530
Value f4302(double X_37192, Value d_37193, Value side8_37194, Value sc_37175, Value out10_37177, Value w_37181, Value keep4_37185) { Globals& G = *now_; 
Value p_37195 = ({ const Value t69769 = sc_37175; ({ const Value t69770[] = {Value(X_37192), out10_37177}; invoke(t69769, NM(178), SITE(43133), t69770, uint32_t(2)); }); }); Value o_37196 = add((less(side8_37194, Value(0.0), 0) ? get(p_37195, NM(1784), SITE(43134)) : get(p_37195, NM(1785), SITE(43135))), d_37193); Value h4_37197 = ({ const Value t69771 = sc_37175; ({ const Value t69772[] = {p_37195, side8_37194, o_37196, Value(X_37192)}; invoke(t69771, NM(1264), SITE(43136), t69772, uint32_t(4)); }); }); Value v_37198 = ({ const Value t69773[] = {p_37195, Value((num(side8_37194) * num(o_37196)))}; call(G.lay3_4147, undefined, t69773, uint32_t(2)); }); Value F6_37199 = get(({ const Value t69774 = sc_37175; ({ const Value t69775[] = {Value(X_37192), add(({ const Value t69776[] = {w_37181, Value(X_37192), side8_37194}; call(G.tarAt_1498, undefined, t69776, uint32_t(3)); }), d_37193), h4_37197, side8_37194}; invoke(t69774, NM(1787), SITE(43137), t69775, uint32_t(4)); }); }), NM(586), SITE(43138));
return made(SHAPE(670), {h4_37197, F6_37199, Value(function(w4303, "p", 1, {p_37195, v_37198, out10_37177}, 2)), Value((less(({ const Value t69777 = get(sc_37175, NM(104), SITE(43139)); ({ const Value t69778[] = {Value(X_37192), add(({ const Value t69779[] = {w_37181, Value(X_37192), side8_37194}; call(G.tarAt_1498, undefined, t69779, uint32_t(3)); }), d_37193), side8_37194}; invoke(t69777, NM(599), SITE(43140), t69778, uint32_t(3)); }); }), Value(1.0), 0) && !truthy(({ const Value t69780[] = {keep4_37185, Value(X_37192), d_37193, side8_37194}; call(G.held3_4242, undefined, t69780, uint32_t(4)); }))))});
}
// block8 132025
double f4391(double s2_37954, Value t_37906, Value K2_37910) { 
return std::floor(({ double t71284 = (s2_37954 - num(get(t_37906, NM(103), SITE(43914)))); (t71284 / num(get(K2_37910, NM(590), SITE(43915)))); }));
}
// digits 134518
Value f4445(Value K2_38435, Value X_38436, double y_38437, double d_38438, double n3_38439, Value c2_38440) { Globals& G = *now_; 
Value q2_38441 = element(G.SEG2_4395, n3_38439); double w_38442 = 0.9; double h4_38443 = 0.8; double t_38444 = 0.22;
for (Walk t71656(listed({listed({Value(0.0), listed({Value(0.0), Value(w_38442), Value((2.0 * h4_38443)), Value(((2.0 * h4_38443) + t_38444))})}), listed({Value(1.0), listed({Value(0.0), Value(t_38444), Value(h4_38443), Value((2.0 * h4_38443))})}), listed({Value(2.0), listed({Value((w_38442 - t_38444)), Value(w_38442), Value(h4_38443), Value((2.0 * h4_38443))})}), listed({Value(3.0), listed({Value(0.0), Value(w_38442), Value(h4_38443), Value((h4_38443 + t_38444))})}), listed({Value(4.0), listed({Value(0.0), Value(t_38444), Value(0.0), Value(h4_38443)})}), listed({Value(5.0), listed({Value((w_38442 - t_38444)), Value(w_38442), Value(0.0), Value(h4_38443)})}), listed({Value(6.0), listed({Value(0.0), Value(w_38442), Value(0.0), Value(t_38444)})})})); t71656.next();) { const Value t71657 = listOf(t71656.now()); Value i_38445 = element(t71657, 0.0); Value a2_38446 = element(t71657, 1.0);
if (truthy(element(q2_38441, i_38445))) {
(void)({ const Value t71658 = K2_38435; ({ const Value t71659[] = {(less(get(K2_38435, NM(103), SITE(44119)), Value(0.0), 1) ? Value(({ Value t71660 = add(X_38436, Value(w_38442)); (num(t71660) - num(element(a2_38446, 1.0))); })) : add(X_38436, element(a2_38446, 0.0))), (less(get(K2_38435, NM(103), SITE(44120)), Value(0.0), 1) ? Value(({ Value t71661 = add(X_38436, Value(w_38442)); (num(t71661) - num(element(a2_38446, 0.0))); })) : add(X_38436, element(a2_38446, 1.0))), Value(((y_38437 - 0.15) + (num(element(a2_38446, 2.0)) * 0.62))), Value(((y_38437 - 0.15) + (num(element(a2_38446, 3.0)) * 0.62))), Value(d_38438), c2_38440}; invoke(t71658, NM(621), SITE(44121), t71659, uint32_t(6)); }); });
}
}
return undefined;
}
// layout2 134522
Value f4446(Value site_38447, Value n3_38448, Value s2_38449, Value finish2_38450, double three3_38451) { Globals& G = *now_; if (missing(three3_38451)) three3_38451 = 0.0; 
Value K2_38452 = ({ const Value t71662[] = {n3_38448, s2_38449, site_38447}; construct(G.Kit_4387, t71662, uint32_t(3)); });
(void)({ const double t71663 = three3_38451; set(K2_38452, NM(1849), Value(t71663), SITE(44122)); t71663; });
Value X_38453 = get(K2_38452, NM(477), SITE(44123)); double near15_38454 = (less(X_38453, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t71664[] = {Value((num(X_38453) / Jmax(230.0, (num(finish2_38450) * 0.7))))}; call(G.clamp4_264, undefined, t71664, uint32_t(1)); })), 0.8))));
(void)({ const Value t71665 = finish2_38450; set(K2_38452, NM(586), t71665, SITE(44124)); t71665; });
if (less(n3_38448, Value((-2.0)), 0)) {
return K2_38452;
}
if (truthy(get(site_38447, NM(1850), SITE(44125)))) {
{
if (less(X_38453, add(finish2_38450, Value(40.0)), 0)) {
(void)({ const Value t71666 = site_38447; ({ const Value t71667[] = {K2_38452, X_38453, ({ const Value t71668[] = {Value(near15_38454)}; call(G.clamp4_264, undefined, t71668, uint32_t(1)); }), s2_38449}; invoke(t71666, NM(717), SITE(44126), t71667, uint32_t(4)); }); });
}
return K2_38452;
}
}
if (less(X_38453, add(finish2_38450, Value((truthy(get(site_38447, NM(565), SITE(44127))) ? 215.0 : 420.0))), 0)) {
{
(void)({ const Value t71669 = K2_38452; ({ const Value t71670[] = {add(X_38453, Value(12.0)), Value(0.0)}; invoke(t71669, NM(81), SITE(44128), t71670, uint32_t(2)); }); });
Value up6_38455 = ({ const Value t71671 = site_38447; ({ const Value t71672[] = {X_38453}; invoke(t71671, NM(145), SITE(44129), t71672, uint32_t(1)); }); });
(void)({ const bool t71673 = equal(up6_38455, TX(2600)); set(K2_38452, NM(137), Value(t71673), SITE(44130)); t71673; });
(void)({ const Value t71674 = G.FENCE_4390; const Value t71675 = element(t71674, up6_38455); ({ const Value t71676[] = {K2_38452, Value((num(X_38453) - 4.0)), add(X_38453, Value(30.0))}; call(t71675, t71674, t71676, uint32_t(3)); }); });
(void)({ const Value t71677 = K2_38452; ({ const Value t71678[] = {X_38453, Value(1.0)}; invoke(t71677, NM(81), SITE(44131), t71678, uint32_t(2)); }); });
if ((less(X_38453, Value((truthy(get(site_38447, NM(565), SITE(44132))) ? (-90.0) : (-40.0))), 1) && less(X_38453, add(finish2_38450, Value((truthy(get(site_38447, NM(565), SITE(44133))) ? 215.0 : 130.0))), 0))) {
(void)({ const Value t71679 = site_38447; ({ const Value t71680[] = {K2_38452, X_38453, ({ const Value t71681[] = {Value((near15_38454 * (less(X_38453, add(finish2_38450, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp4_264, undefined, t71681, uint32_t(1)); }), s2_38449}; invoke(t71679, NM(717), SITE(44134), t71680, uint32_t(4)); }); });
}
}
}
return K2_38452;
}
// on14 134855
Value f4495(Value s2_38757, Value o_38758, Value P15_38740, double S03_38742, double step5_38747, Value at19_38741) { Globals& G = *now_; 
Value i_38759 = ({ const Value t72133[] = {Value(0.0), ({ const Value t72134[] = {Value((num(lengthOf(P15_38740, SITE(44260))) - 2.0)), ({ const Value t72135[] = {Value(((num(s2_38757) - S03_38742) / step5_38747))}; call(G.floor7_4407, undefined, t72135, uint32_t(1)); })}; call(G.min10_4405, undefined, t72134, uint32_t(2)); })}; call(G.max10_4406, undefined, t72133, uint32_t(2)); }); double u_38760 = ((num(s2_38757) - num(get(element(P15_38740, i_38759), NM(103), SITE(44261)))) / step5_38747); Value a2_38761 = ({ const Value t72136[] = {element(P15_38740, i_38759), Value((-num(o_38758))), get(element(P15_38740, i_38759), NM(542), SITE(44262))}; call(at19_38741, undefined, t72136, uint32_t(3)); }); Value b_38762 = ({ const Value t72137[] = {element(P15_38740, add(i_38759, Value(1.0))), Value((-num(o_38758))), get(element(P15_38740, add(i_38759, Value(1.0))), NM(542), SITE(44263))}; call(at19_38741, undefined, t72137, uint32_t(3)); });
return listed({({ Value t72139 = element(a2_38761, 0.0); add(t72139, Value((({ Value t72138 = element(b_38762, 0.0); (num(t72138) - num(element(a2_38761, 0.0))); }) * u_38760))); }), ({ Value t72141 = element(a2_38761, 1.0); add(t72141, Value((({ Value t72140 = element(b_38762, 1.0); (num(t72140) - num(element(a2_38761, 1.0))); }) * u_38760))); }), ({ Value t72143 = element(a2_38761, 2.0); add(t72143, Value((({ Value t72142 = element(b_38762, 2.0); (num(t72142) - num(element(a2_38761, 2.0))); }) * u_38760))); })});
}
// function 134897
Value w4508(const Call& c) { (void)c;     Value x_38816 = c[0]; Value y_38817 = c[1]; 
return Value((num(x_38816) - num(y_38817)));
}
// shape9 137112
Value f4567(Value notes_39452, Value H7_39453) { Globals& G = *now_; if (missing(H7_39453)) H7_39453 = Value(object()); 
Value G22_39454 = get(H7_39453, NM(640), SITE(44717));
Value l_39455 = Value(array()); Value L5_39456 = ({ const Value t73126 = notes_39452; ({ const Value t73127[] = {Value(function(w4568, "", 1, {H7_39453}, 2))}; invoke(t73126, NM(70), SITE(44718), t73127, uint32_t(1)); }); });
for (Walk t73128(L5_39456); t73128.next();) { Value q2_39462 = t73128.now();
{
(void)({ const double t73135 = (truthy(G22_39454) ? ({ Value t73133 = ({ const Value t73129[] = {get(q2_39462, NM(321), SITE(44719))}; call(G22_39454, undefined, t73129, uint32_t(1)); }); Value t73134 = ({ const Value t73130[] = {Value((num(({ Value t73131 = get(q2_39462, NM(321), SITE(44720)); add(t73131, get(q2_39462, NM(322), SITE(44721))); })) / 2.0))}; call(G22_39454, undefined, t73130, uint32_t(1)); }); Jmax(Jmax(num(t73133), num(t73134)), num(({ const Value t73132[] = {get(q2_39462, NM(322), SITE(44722))}; call(G22_39454, undefined, t73132, uint32_t(1)); }))); }) : 0.0); set(q2_39462, NM(127), Value(t73135), SITE(44723)); t73135; });
(void)({ const Value t73146 = ({ const bool t73145 = !truthy(get(H7_39453, NM(97), SITE(44724))); !t73145 ? Value(t73145) : ({ const Value t73144 = ({ const Value t73138 = ({ const Value t73136[] = {get(q2_39462, NM(186), SITE(44725))}; call(G.green4_4503, undefined, t73136, uint32_t(1)); }); !truthy(t73138) ? t73138 : ({ const Value t73137 = get(q2_39462, NM(15), SITE(44726)); truthy(t73137) ? t73137 : Value(less(lengthOf(get(q2_39462, NM(124), SITE(44727)), SITE(44728)), Value(14.0), 1)); }); }); truthy(t73144) ? t73144 : ({ const Value t73143 = ({ const Value t73140 = ({ const Value t73139[] = {get(q2_39462, NM(186), SITE(44729))}; call(G.leafy__4504, undefined, t73139, uint32_t(1)); }); !truthy(t73140) ? t73140 : Value(less(get(q2_39462, NM(4), SITE(44730)), Value(14.0), 0)); }); !truthy(t73143) ? t73143 : ({ const bool t73142 = less(lengthOf(get(q2_39462, NM(124), SITE(44731)), SITE(44732)), Value(5.0), 1); t73142 ? Value(t73142) : ({ const Value t73141 = get(q2_39462, NM(15), SITE(44733)); !truthy(t73141) ? t73141 : Value(less(get(q2_39462, NM(368), SITE(44734)), Value(1.0), 1)); }); }); }); }); }); set(q2_39462, NM(1067), t73146, SITE(44735)); t73146; });
(void)({ const Value t73155 = ({ const Value t73154 = ({ const Value t73150 = ({ const Value t73148 = ({ const Value t73147[] = {get(q2_39462, NM(186), SITE(44736))}; call(G.green4_4503, undefined, t73147, uint32_t(1)); }); !truthy(t73148) ? t73148 : Value(less(get(q2_39462, NM(140), SITE(44737)), Value(1.2), 0)); }); !truthy(t73150) ? t73150 : Value(({ Value t73149 = get(q2_39462, NM(368), SITE(44738)); less(t73149, add(get(q2_39462, NM(127), SITE(44739)), Value(0.6)), 0); })); }); truthy(t73154) ? t73154 : Value(((((((({ Value t73151 = get(q2_39462, NM(4), SITE(44740)); less(t73151, Value((5.0 * num(get(q2_39462, NM(140), SITE(44741))))), 1); }) && ({ Value t73152 = get(q2_39462, NM(368), SITE(44742)); less(t73152, add(get(q2_39462, NM(127), SITE(44743)), Value(0.8)), 0); })) && less(get(q2_39462, NM(140), SITE(44744)), Value(5.0), 0)) && less(lengthOf(get(q2_39462, NM(124), SITE(44745)), SITE(44746)), Value(9.0), 0)) && less(get(q2_39462, NM(204), SITE(44747)), Value(0.97), 0)) && ({ Value t73153 = get(q2_39462, NM(369), SITE(44748)); less(t73153, add(get(q2_39462, NM(127), SITE(44749)), Value(5.0)), 0); })) && !truthy(get(H7_39453, NM(433), SITE(44750))))); }); set(q2_39462, NM(1391), t73155, SITE(44751)); t73155; });
Value t_39463 = ({ const Value t73156[] = {get(q2_39462, NM(124), SITE(44752)), ({ Value t73157 = get(q2_39462, NM(368), SITE(44753)); add(t73157, Value((num(get(q2_39462, NM(140), SITE(44754))) * 0.93))); })}; call(G.span5_4498, undefined, t73156, uint32_t(2)); }); Value b_39464 = ({ const Value t73158[] = {get(q2_39462, NM(124), SITE(44755)), ({ Value t73159 = get(q2_39462, NM(368), SITE(44756)); add(t73159, Value((num(get(q2_39462, NM(140), SITE(44757))) * 0.07))); })}; call(G.span5_4498, undefined, t73158, uint32_t(2)); });
(void)({ const double t73161 = (truthy(t_39463) ? ({ Value t73160 = element(t_39463, 1.0); (num(t73160) - num(element(t_39463, 0.0))); }) : 0.0); set(q2_39462, NM(13), Value(t73161), SITE(44758)); t73161; });
(void)({ const Value t73163 = (truthy(b_39464) ? Value(({ Value t73162 = element(b_39464, 1.0); (num(t73162) - num(element(b_39464, 0.0))); })) : get(q2_39462, NM(4), SITE(44759))); set(q2_39462, NM(433), t73163, SITE(44760)); t73163; });
(void)({ const double t73165 = (truthy(t_39463) ? ({ Value t73164 = element(t_39463, 0.0); (num(t73164) - num(get(q2_39462, NM(321), SITE(44761)))); }) : (num(get(q2_39462, NM(4), SITE(44762))) / 2.0)); set(q2_39462, NM(538), Value(t73165), SITE(44763)); t73165; });
(void)({ const double t73167 = (truthy(t_39463) ? ({ Value t73166 = get(q2_39462, NM(322), SITE(44764)); (num(t73166) - num(element(t_39463, 1.0))); }) : (num(get(q2_39462, NM(4), SITE(44765))) / 2.0)); set(q2_39462, NM(1864), Value(t73167), SITE(44766)); t73167; });
}
}

Value roofs_39458 = construct(global(NM(679), SITE(44767)), nullptr, uint32_t(0));
if (!truthy(get(H7_39453, NM(1865), SITE(44768)))) {
(void)({ const Value t73168 = L5_39456; ({ const Value t73169[] = {Value(function(w4570, "", 2, {notes_39452, L5_39456, roofs_39458}, 2))}; invoke(t73168, NM(21), SITE(44769), t73169, uint32_t(1)); }); });
}

for (Walk t73170(L5_39456); t73170.next();) { Value q2_39487 = t73170.now();
{
if (truthy(({ const Value t73172 = ({ const Value t73171 = get(q2_39487, NM(1866), SITE(44770)); truthy(t73171) ? t73171 : get(q2_39487, NM(1067), SITE(44771)); }); truthy(t73172) ? t73172 : get(q2_39487, NM(1391), SITE(44772)); }))) {
continue;
}
Value roof6_39488 = ({ const Value t73173 = roofs_39458; ({ const Value t73174[] = {q2_39487}; invoke(t73173, NM(75), SITE(44773), t73174, uint32_t(1)); }); }); double mid6_39489 = (num(({ Value t73175 = get(q2_39487, NM(321), SITE(44774)); add(t73175, get(q2_39487, NM(322), SITE(44775))); })) / 2.0); bool foot8_39490 = (({ Value t73178 = get(q2_39487, NM(368), SITE(44776)); less(t73178, ({ Value t73177 = get(q2_39487, NM(127), SITE(44777)); add(t73177, ({ const Value t73176 = get(H7_39453, NM(191), SITE(44778)); !t73176.none() ? t73176 : Value(1.35); })); }), 0); }) || ((((((({ Value t73179 = get(H7_39453, NM(191), SITE(44779)); equal(t73179, ({ 0.0; undefined; })); }) && ({ Value t73180 = get(q2_39487, NM(368), SITE(44780)); less(t73180, add(get(q2_39487, NM(127), SITE(44781)), Value(3.4)), 0); })) && less(get(q2_39487, NM(140), SITE(44782)), Value(4.0), 1)) && less(get(q2_39487, NM(4), SITE(44783)), Value(4.0), 1)) && !truthy(get(q2_39487, NM(1867), SITE(44784)))) && f4569(q2_39487)) && !truthy(({ const Value t73181 = l_39455; ({ const Value t73182[] = {Value(function(w4574, "", 1, {q2_39487}, 2))}; invoke(t73181, NM(73), SITE(44785), t73182, uint32_t(1)); }); }))));
if (truthy(get(q2_39487, NM(1867), SITE(44786)))) {
{
Value s2_39495 = ({ const Value t73183[] = {q2_39487, null, TX(2611)}; call(G.make4_4508, undefined, t73183, uint32_t(3)); });
(void)({ const bool t73184 = true; set(s2_39495, NM(136), Value(t73184), SITE(44787)); t73184; });
(void)({ const Value t73185 = l_39455; ({ const Value t73186[] = {s2_39495}; invoke(t73185, NM(2), SITE(44788), t73186, uint32_t(1)); }); });
continue;
}
}
Value on14_39491 = ({ const Value t73187 = l_39455; ({ const Value t73188[] = {Value(function(w4575, "", 1, {q2_39487, Value(mid6_39489)}, 2))}; invoke(t73187, NM(1868), SITE(44789), t73188, uint32_t(1)); }); });
if (truthy(({ const Value t73191 = on14_39491; !truthy(t73191) ? t73191 : Value(!truthy(({ const Value t73190 = ({ const Value t73189 = roof6_39488; !truthy(t73189) ? t73189 : Value(foot8_39490); }); !truthy(t73190) ? t73190 : Value(less(get(q2_39487, NM(4), SITE(44790)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_39487, NM(4), SITE(44791)), Value(0.25), 1) && less(get(q2_39487, NM(4), SITE(44792)), Value(4.0), 0)) && less(get(q2_39487, NM(140), SITE(44793)), Value(0.4), 1)) && less(get(q2_39487, NM(140), SITE(44794)), Value(3.4), 0)) && less(lengthOf(get(q2_39487, NM(124), SITE(44795)), SITE(44796)), Value(7.0), 0)) && ({ Value t73192 = get(q2_39487, NM(4), SITE(44797)); less(t73192, Value((num(get(on14_39491, NM(4), SITE(44798))) * 0.6)), 0); })) && less(({ const Value t73193[] = {get(q2_39487, NM(186), SITE(44799)), get(on14_39491, NM(186), SITE(44800))}; call(G.far5_4502, undefined, t73193, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_39487, NM(204), SITE(44801)), Value(0.8), 1)) && !({ Value t73194 = get(q2_39487, NM(368), SITE(44802)); less(t73194, add(get(on14_39491, NM(368), SITE(44803)), Value(0.35)), 0); }))) {
(void)({ const Value t73195 = get(on14_39491, NM(569), SITE(44804)); ({ const Value t73196[] = {q2_39487}; invoke(t73195, NM(2), SITE(44805), t73196, uint32_t(1)); }); });
}
if (((({ Value t73197 = get(q2_39487, NM(4), SITE(44806)); less(t73197, Value((0.8 * num(get(on14_39491, NM(4), SITE(44807))))), 1); }) && ({ Value t73198 = get(q2_39487, NM(140), SITE(44808)); less(t73198, Value((0.4 * num(get(on14_39491, NM(140), SITE(44809))))), 0); })) && less(get(q2_39487, NM(204), SITE(44810)), Value(0.9), 1))) {
(void)({ const Value t73200 = add(({ const Value t73199 = get(on14_39491, NM(1054), SITE(44811)); truthy(t73199) ? t73199 : Value(0.0); }), Value(1.0)); set(on14_39491, NM(1054), t73200, SITE(44812)); t73200; });
}
({ const Value t73201 = on14_39491; const Value t73203 = get(t73201, NM(1708), SITE(44813)); const double t73204 = (num(t73203) + 1.0); set(t73201, NM(1708), Value(t73204), SITE(44814)); t73204; });
continue;
}
}
if (((less(get(q2_39487, NM(204), SITE(44815)), Value(0.5), 0) && less(lengthOf(get(q2_39487, NM(124), SITE(44816)), SITE(44817)), Value(4.0), 1)) && less(get(q2_39487, NM(4), SITE(44818)), Value(2.0), 1))) {
{
Value s2_39497 = ({ const Value t73205 = l_39455; ({ const Value t73206[] = {Value(function(w4576, "", 1, {q2_39487}, 2))}; invoke(t73205, NM(1868), SITE(44819), t73206, uint32_t(1)); }); });
if (truthy(({ const Value t73207 = s2_39497; !truthy(t73207) ? t73207 : Value(!truthy(get(s2_39497, NM(1266), SITE(44820)))); }))) {
{
(void)({ const Value t73208 = q2_39487; set(s2_39497, NM(1266), t73208, SITE(44821)); t73208; });
continue;
}
}
}
}
if (foot8_39490) {
{
if (!f4569(q2_39487)) {
{
if ((((less(get(q2_39487, NM(4), SITE(44822)), Value(0.9), 1) && less(get(q2_39487, NM(4), SITE(44823)), Value(2.2), 0)) && less(get(q2_39487, NM(140), SITE(44824)), Value(5.0), 1)) && less(get(q2_39487, NM(204), SITE(44825)), Value(0.5), 1))) {
(void)({ const Value t73209 = l_39455; ({ const Value t73210[] = {({ const Value t73211[] = {q2_39487, null, TX(1987)}; call(G.make4_4508, undefined, t73211, uint32_t(3)); })}; invoke(t73209, NM(2), SITE(44826), t73210, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t73212 = l_39455; ({ const Value t73213[] = {({ const Value t73214[] = {q2_39487, roof6_39488, TX(500)}; call(G.make4_4508, undefined, t73214, uint32_t(3)); })}; invoke(t73212, NM(2), SITE(44827), t73213, uint32_t(1)); }); });
continue;
}
}
Value under13_39492 = ({ const Value t73215 = l_39455; ({ const Value t73216[] = {Value(function(w4577, "", 1, {q2_39487}, 2))}; invoke(t73215, NM(1868), SITE(44828), t73216, uint32_t(1)); }); });
const Value t73217 = listOf(f4573(mid6_39489, l_39455)); Value t_39493 = element(t73217, 0.0);
if (truthy(({ const Value t73222 = ({ const Value t73221 = ({ const Value t73218 = under13_39492; !truthy(t73218) ? t73218 : Value(less(get(q2_39487, NM(4), SITE(44829)), Value(0.35), 1)); }); !truthy(t73221) ? t73221 : Value((less(get(q2_39487, NM(140), SITE(44830)), Value(0.5), 1) || ((less(get(q2_39487, NM(140), SITE(44831)), Value(0.4999), 1) && ({ Value t73219 = get(H7_39453, NM(15), SITE(44832)); !equal(t73219, ({ 0.0; undefined; })); })) && ({ Value t73220 = get(under13_39492, NM(140), SITE(44833)); less(t73220, get(H7_39453, NM(15), SITE(44834)), 3); })))); }); !truthy(t73222) ? t73222 : Value(less(get(q2_39487, NM(204), SITE(44835)), Value(0.4), 1)); }))) {
{
if ((({ Value t73223 = get(q2_39487, NM(369), SITE(44836)); less(t73223, Value((num(t_39493) - 0.15)), 0); }) && !truthy(({ const Value t73228 = ({ const Value t73226 = ({ const Value t73225 = ({ const Value t73224 = get(under13_39492, NM(565), SITE(44837)); !truthy(t73224) ? t73224 : Value(less(get(q2_39487, NM(4), SITE(44838)), Value(0.8), 1)); }); !truthy(t73225) ? t73225 : Value(less(get(q2_39487, NM(4), SITE(44839)), Value(7.0), 0)); }); !truthy(t73226) ? t73226 : Value(less(get(q2_39487, NM(140), SITE(44840)), Value(0.7), 1)); }); !truthy(t73228) ? t73228 : Value(({ Value t73227 = get(q2_39487, NM(369), SITE(44841)); less(t73227, add(get(under13_39492, NM(369), SITE(44842)), Value(0.3)), 1); })); })))) {
{
({ const Value t73229 = under13_39492; const Value t73231 = get(t73229, NM(1708), SITE(44843)); const double t73232 = (num(t73231) + 1.0); set(t73229, NM(1708), Value(t73232), SITE(44844)); t73232; });
continue;
}
}
if (((((((((!truthy(get(under13_39492, NM(565), SITE(44845))) && equal(lengthOf(get(q2_39487, NM(124), SITE(44846)), SITE(44847)), Value(4.0))) && equal(lengthOf(get(under13_39492, NM(124), SITE(44848)), SITE(44849)), Value(4.0))) && less(get(q2_39487, NM(204), SITE(44850)), Value(0.97), 1)) && less(get(under13_39492, NM(204), SITE(44851)), Value(0.97), 1)) && less(({ const Value t73233[] = {Value(({ Value t73234 = get(q2_39487, NM(321), SITE(44852)); (num(t73234) - num(get(under13_39492, NM(321), SITE(44853)))); }))}; call(G.abs10_4496, undefined, t73233, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t73235[] = {Value(({ Value t73236 = get(q2_39487, NM(322), SITE(44854)); (num(t73236) - num(get(under13_39492, NM(322), SITE(44855)))); }))}; call(G.abs10_4496, undefined, t73235, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t73237[] = {Value(({ Value t73238 = get(q2_39487, NM(368), SITE(44856)); (num(t73238) - num(get(under13_39492, NM(369), SITE(44857)))); }))}; call(G.abs10_4496, undefined, t73237, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t73239[] = {get(q2_39487, NM(186), SITE(44858)), get(under13_39492, NM(186), SITE(44859))}; call(G.far5_4502, undefined, t73239, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t73240 = under13_39492; needObject(t73240); Value x02_39501 = get(t73240, NM(321), SITE(44860)); Value x12_39502 = get(t73240, NM(322), SITE(44861)); Value y02_39503 = get(t73240, NM(368), SITE(44862));
(void)({ const Value t73241 = listed({listed({x02_39501, y02_39503}), listed({x12_39502, y02_39503}), listed({x12_39502, get(q2_39487, NM(369), SITE(44863))}), listed({x02_39501, get(q2_39487, NM(369), SITE(44864))})}); set(under13_39492, NM(124), t73241, SITE(44865)); t73241; });
(void)({ const Value t73242 = get(q2_39487, NM(369), SITE(44866)); set(under13_39492, NM(369), t73242, SITE(44867)); t73242; });
(void)({ const double t73243 = (num(get(q2_39487, NM(369), SITE(44868))) - num(y02_39503)); set(under13_39492, NM(140), Value(t73243), SITE(44869)); t73243; });
(void)({ const double t73245 = ({ Value t73244 = get(under13_39492, NM(4), SITE(44870)); (num(t73244) * num(get(under13_39492, NM(140), SITE(44871)))); }); set(under13_39492, NM(846), Value(t73245), SITE(44872)); t73245; });
(void)({ const Value t73247 = add(({ const Value t73246 = get(under13_39492, NM(1054), SITE(44873)); truthy(t73246) ? t73246 : Value(0.0); }), Value(1.0)); set(under13_39492, NM(1054), t73247, SITE(44874)); t73247; });
if (truthy(roof6_39488)) {
(void)({ const Value t73248 = roof6_39488; set(under13_39492, NM(565), t73248, SITE(44875)); t73248; });
}
continue;
}
}
Value s2_39500 = ({ const Value t73249[] = {q2_39487, roof6_39488, TX(2612)}; call(G.make4_4508, undefined, t73249, uint32_t(3)); });
(void)({ const Value t73250 = under13_39492; set(s2_39500, NM(176), t73250, SITE(44876)); t73250; });
(void)({ const Value t73251 = l_39455; ({ const Value t73252[] = {s2_39500}; invoke(t73251, NM(2), SITE(44877), t73252, uint32_t(1)); }); });
continue;
}
}
{
Value s2_39504 = ({ const bool t73255 = (((!truthy(under13_39492) && equal(lengthOf(get(q2_39487, NM(124), SITE(44878)), SITE(44879)), Value(4.0))) && less(get(q2_39487, NM(140), SITE(44880)), Value(2.0), 1)) && less(get(q2_39487, NM(4), SITE(44881)), Value(4.0), 1)); !t73255 ? Value(t73255) : ({ const Value t73253 = l_39455; ({ const Value t73254[] = {Value(function(w4578, "", 1, {q2_39487}, 2))}; invoke(t73253, NM(1868), SITE(44882), t73254, uint32_t(1)); }); }); });
if (truthy(s2_39504)) {
{
(void)({ const Value t73256 = listed({listed({get(q2_39487, NM(321), SITE(44883)), get(s2_39504, NM(369), SITE(44884))}), listed({get(q2_39487, NM(322), SITE(44885)), get(s2_39504, NM(369), SITE(44886))}), listed({get(q2_39487, NM(322), SITE(44887)), get(q2_39487, NM(369), SITE(44888))}), listed({get(q2_39487, NM(321), SITE(44889)), get(q2_39487, NM(369), SITE(44890))})}); set(q2_39487, NM(124), t73256, SITE(44891)); t73256; });
(void)({ const Value t73257 = get(s2_39504, NM(369), SITE(44892)); set(q2_39487, NM(368), t73257, SITE(44893)); t73257; });
(void)({ const double t73259 = ({ Value t73258 = get(q2_39487, NM(369), SITE(44894)); (num(t73258) - num(get(q2_39487, NM(368), SITE(44895)))); }); set(q2_39487, NM(140), Value(t73259), SITE(44896)); t73259; });
Value e_39506 = ({ const Value t73260[] = {q2_39487, null, TX(2612)}; call(G.make4_4508, undefined, t73260, uint32_t(3)); });
(void)({ const Value t73261 = s2_39504; set(e_39506, NM(176), t73261, SITE(44897)); t73261; });
(void)({ const Value t73262 = l_39455; ({ const Value t73263[] = {e_39506}; invoke(t73262, NM(2), SITE(44898), t73263, uint32_t(1)); }); });
continue;
}
}
}
if (((((less(get(q2_39487, NM(140), SITE(44899)), Value(2.6), 1) && less(get(q2_39487, NM(4), SITE(44900)), Value(2.4), 1)) && ({ Value t73264 = get(q2_39487, NM(4), SITE(44901)); less(t73264, Value((1.45 * num(get(q2_39487, NM(140), SITE(44902))))), 0); })) && less(get(q2_39487, NM(204), SITE(44903)), Value(0.55), 1)) && !truthy(get(H7_39453, NM(136), SITE(44904))))) {
{
(void)({ const Value t73265 = l_39455; ({ const Value t73266[] = {({ const Value t73267[] = {q2_39487, roof6_39488, TX(2299)}; call(G.make4_4508, undefined, t73267, uint32_t(3)); })}; invoke(t73265, NM(2), SITE(44905), t73266, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t73271 = ((less(get(q2_39487, NM(4), SITE(44906)), Value(1.4), 1) && ({ Value t73268 = get(q2_39487, NM(140), SITE(44907)); less(t73268, Value((truthy(get(H7_39453, NM(136), SITE(44908))) ? 0.3 : 0.8)), 1); })) && ({ Value t73269 = get(q2_39487, NM(204), SITE(44909)); less(t73269, Value((truthy(get(H7_39453, NM(136), SITE(44910))) ? 0.3 : 0.6)), 1); })); !t73271 ? Value(t73271) : ({ const Value t73270 = get(H7_39453, NM(136), SITE(44911)); truthy(t73270) ? t73270 : Value(!truthy(get(q2_39487, NM(15), SITE(44912)))); }); }))) {
{
Value s2_39507 = ({ const Value t73272[] = {q2_39487, null, TX(2611)}; call(G.make4_4508, undefined, t73272, uint32_t(3)); });
(void)({ const bool t73273 = true; set(s2_39507, NM(136), Value(t73273), SITE(44913)); t73273; });
(void)({ const Value t73274 = l_39455; ({ const Value t73275[] = {s2_39507}; invoke(t73274, NM(2), SITE(44914), t73275, uint32_t(1)); }); });
}
}
}
}
if (({ Value t73277 = lengthOf(l_39455, SITE(44915)); less(t73277, ({ const Value t73276 = get(H7_39453, NM(3), SITE(44916)); truthy(t73276) ? t73276 : Value(64.0); }), 1); })) {
{
Value base11_39508 = ({ const Value t73278[] = {({ const Value t73279 = l_39455; ({ const Value t73280[] = {Value(function(w4579, "", 1, {}, 2))}; invoke(t73279, NM(16), SITE(44917), t73280, uint32_t(1)); }); })}; construct(global(NM(306), SITE(44918)), t73278, uint32_t(1)); }); Value k_39509 = ({ const Value t73285 = ({ const Value t73283 = ({ const Value t73281 = l_39455; ({ const Value t73282[] = {Value(function(w4580, "", 1, {base11_39508}, 2))}; invoke(t73281, NM(70), SITE(44919), t73282, uint32_t(1)); }); }); ({ const Value t73284[] = {Value(function(w4581, "", 2, {}, 2))}; invoke(t73283, NM(78), SITE(44920), t73284, uint32_t(1)); }); }); ({ const Value t73286[] = {Value(0.0), Value(({ Value t73288 = lengthOf(l_39455, SITE(44921)); (num(t73288) - num(({ const Value t73287 = get(H7_39453, NM(3), SITE(44922)); truthy(t73287) ? t73287 : Value(64.0); }))); }))}; invoke(t73285, NM(74), SITE(44923), t73286, uint32_t(2)); }); });
Value out10_39510 = ({ const Value t73289[] = {k_39509}; construct(global(NM(306), SITE(44924)), t73289, uint32_t(1)); });
{ Value i_39515 = lengthOf(l_39455, SITE(44925));
for (; truthy(({ const double t73291 = num(i_39515); i_39515 = Value((t73291 - 1.0)); t73291; })); ) {
if (truthy(({ const Value t73292 = out10_39510; ({ const Value t73293[] = {element(l_39455, i_39515)}; invoke(t73292, NM(84), SITE(44926), t73293, uint32_t(1)); }); }))) {
(void)({ const Value t73294 = l_39455; ({ const Value t73295[] = {i_39515, Value(1.0)}; invoke(t73294, NM(526), SITE(44927), t73295, uint32_t(2)); }); });
}
} }
}
}
if (truthy(get(H7_39453, NM(424), SITE(44928)))) {
{
for (Walk t73296(l_39455); t73296.next();) { Value s2_39516 = t73296.now();
if ((equal(get(s2_39516, NM(1869), SITE(44929)), TX(500)) && less(get(s2_39516, NM(368), SITE(44930)), Value(0.5), 1))) {
{
Value q2_39517 = ({ const Value t73297 = l_39455; ({ const Value t73298[] = {Value(function(w4582, "", 1, {s2_39516}, 2))}; invoke(t73297, NM(208), SITE(44931), t73298, uint32_t(1)); }); });
if (truthy(q2_39517)) {
{
(void)({ const Value t73299 = TX(2612); set(s2_39516, NM(1869), t73299, SITE(44932)); t73299; });
(void)({ const Value t73300 = q2_39517; set(s2_39516, NM(176), t73300, SITE(44933)); t73300; });
}
}
}
}
}
}
}
for (Walk t73301(l_39455); t73301.next();) { Value s2_39519 = t73301.now();
{
(void)f4583(s2_39519, H7_39453);
(void)({ const Value t73302 = get(H7_39453, NM(424), SITE(44934)); set(s2_39519, NM(424), t73302, SITE(44935)); t73302; });
}
}
if (!truthy(get(H7_39453, NM(1074), SITE(44936)))) {
{ Value i_39520 = lengthOf(l_39455, SITE(44937));
for (; truthy(({ const double t73304 = num(i_39520); i_39520 = Value((t73304 - 1.0)); t73304; })); ) {
{
Value s2_39521 = element(l_39455, i_39520); Value u_39522 = get(s2_39521, NM(176), SITE(44938));
if (truthy(({ const Value t73310 = ({ const Value t73309 = ({ const Value t73307 = ({ const Value t73305 = u_39522; !truthy(t73305) ? t73305 : Value(!truthy(get(u_39522, NM(565), SITE(44939)))); }); !truthy(t73307) ? t73307 : Value(({ Value t73306 = get(s2_39521, NM(1074), SITE(44940)); less(t73306, get(u_39522, NM(1074), SITE(44941)), 1); })); }); !truthy(t73309) ? t73309 : Value(({ Value t73308 = get(s2_39521, NM(4), SITE(44942)); less(t73308, Value((0.82 * num(get(u_39522, NM(4), SITE(44943))))), 1); })); }); !truthy(t73310) ? t73310 : Value(equal(get(u_39522, NM(83), SITE(44944)), TX(2613))); }))) {
(void)({ const Value t73311 = get(s2_39521, NM(1074), SITE(44945)); set(u_39522, NM(1074), t73311, SITE(44946)); t73311; });
}
}
} }
}
for (Walk t73312(l_39455); t73312.next();) { Value s2_39523 = t73312.now();
if (equal(get(s2_39523, NM(1869), SITE(44947)), TX(2612))) {
(void)f4595(s2_39523);
}
}
(void)f4596(l_39455);
if (truthy(get(H7_39453, NM(1870), SITE(44948)))) {
{
for (Walk t73313(l_39455); t73313.next();) { Value s2_39524 = t73313.now();
if (equal(get(s2_39524, NM(1869), SITE(44949)), TX(1987))) {
{
(void)({ const Value t73315 = ({ const Value t73314[] = {get(s2_39524, NM(129), SITE(44950)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t73314, uint32_t(3)); }); set(s2_39524, NM(129), t73315, SITE(44951)); t73315; });
(void)({ const double t73317 = ({ Value t73316 = get(H7_39453, NM(1870), SITE(44952)); (num(t73316) - num(get(s2_39524, NM(129), SITE(44953)))); }); set(s2_39524, NM(1074), Value(t73317), SITE(44954)); t73317; });
}
}
}
}
}
for (Walk t73318(({ const Value t73319 = l_39455; invoke(t73319, NM(74), SITE(44955), nullptr, uint32_t(0)); })); t73318.next();) { Value s2_39525 = t73318.now();
{
Value a2_39526 = f4584(s2_39525);
if (truthy(a2_39526)) {
(void)({ const Value t73320 = l_39455; ({ const Value t73321[] = {a2_39526}; invoke(t73320, NM(2), SITE(44956), t73321, uint32_t(1)); }); });
}
}
}
(void)f4585(l_39455);
Value f3_39460 = made(SHAPE(702), {l_39455, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t73322(l_39455); t73322.next();) { Value s2_39527 = t73322.now();
{
(void)({ const double t73324 = ({ Value t73323 = get(f3_39460, NM(321), SITE(44957)); Jmin(num(t73323), num(get(s2_39527, NM(321), SITE(44958)))); }); set(f3_39460, NM(321), Value(t73324), SITE(44959)); t73324; });
(void)({ const double t73326 = ({ Value t73325 = get(f3_39460, NM(322), SITE(44960)); Jmax(num(t73325), num(get(s2_39527, NM(322), SITE(44961)))); }); set(f3_39460, NM(322), Value(t73326), SITE(44962)); t73326; });
(void)({ const double t73328 = ({ Value t73327 = get(f3_39460, NM(1871), SITE(44963)); Jmin(num(t73327), num(get(s2_39527, NM(129), SITE(44964)))); }); set(f3_39460, NM(1871), Value(t73328), SITE(44965)); t73328; });
(void)({ const double t73331 = ({ Value t73330 = get(f3_39460, NM(1872), SITE(44966)); Jmax(num(t73330), num(({ Value t73329 = get(s2_39527, NM(129), SITE(44967)); add(t73329, get(s2_39527, NM(1074), SITE(44968))); }))); }); set(f3_39460, NM(1872), Value(t73331), SITE(44969)); t73331; });
}
}
return f3_39460;
}
// depth 137322
Value f4583(Value s2_39528, Value H7_39529) { Globals& G = *now_; 
const Value t73459 = s2_39528; needObject(t73459); Value w_39530 = get(t73459, NM(4), SITE(45184)); Value h4_39531 = get(t73459, NM(140), SITE(45185)); Value r4_39532 = get(t73459, NM(565), SITE(45186)); bool apex_39533 = (({ Value t73460 = get(s2_39528, NM(13), SITE(45187)); less(t73460, Value((0.3 * num(get(s2_39528, NM(433), SITE(45188))))), 0); }) && less(lengthOf(get(s2_39528, NM(124), SITE(45189)), SITE(45190)), Value(4.0), 1));
Value dome3_39534 = ({ const Value t73467 = ({ const Value t73464 = ({ const Value t73463 = ({ const Value t73461 = r4_39532; !truthy(t73461) ? t73461 : get(r4_39532, NM(15), SITE(45191)); }); !truthy(t73463) ? t73463 : Value(({ Value t73462 = get(r4_39532, NM(140), SITE(45192)); less(t73462, Value((0.62 * num(get(r4_39532, NM(4), SITE(45193))))), 0); })); }); !truthy(t73464) ? t73464 : Value(less(h4_39531, Value((1.4 * num(w_39530))), 1)); }); !truthy(t73467) ? t73467 : Value(({ Value t73466 = ({ const Value t73465[] = {Value((num(get(r4_39532, NM(4), SITE(45194))) - num(w_39530)))}; call(G.abs10_4496, undefined, t73465, uint32_t(1)); }); less(t73466, Value((0.25 * num(w_39530))), 0); })); });
bool cone6_39535 = ((((((!truthy(r4_39532) && !truthy(get(s2_39528, NM(1266), SITE(45195)))) && less(w_39530, Value(11.0), 0)) && less(h4_39531, Value((0.85 * num(w_39530))), 1)) && ({ Value t73468 = get(s2_39528, NM(13), SITE(45196)); less(t73468, Value((0.2 * num(w_39530))), 0); })) && less(lengthOf(get(s2_39528, NM(124), SITE(45197)), SITE(45198)), Value(9.0), 0)) && less(get(s2_39528, NM(204), SITE(45199)), Value(0.62), 0));
(void)({ const Value t73485 = (truthy(({ const Value t73484 = ({ const Value t73472 = ({ const Value t73470 = ({ const Value t73469 = get(s2_39528, NM(570), SITE(45200)); truthy(t73469) ? t73469 : dome3_39534; }); truthy(t73470) ? t73470 : Value(cone6_39535); }); truthy(t73472) ? t73472 : Value(((({ Value t73471 = get(H7_39529, NM(15), SITE(45201)); !equal(t73471, ({ 0.0; undefined; })); }) && less(h4_39531, get(H7_39529, NM(15), SITE(45202)), 3)) && less(w_39530, Value(200.0), 0))); }); truthy(t73484) ? t73484 : ({ const Value t73483 = ({ const Value t73481 = ({ const Value t73480 = ({ const Value t73474 = ({ const bool t73473 = !less(get(H7_39529, NM(15), SITE(45203)), h4_39531, 1); !t73473 ? Value(t73473) : get(s2_39528, NM(15), SITE(45204)); }); !truthy(t73474) ? t73474 : Value(!equal(get(s2_39528, NM(1869), SITE(45205)), TX(2611))); }); !truthy(t73480) ? t73480 : Value(({ Value t73479 = ({ const Value t73475[] = {Value(({ Value t73478 = ({ Value t73476 = get(s2_39528, NM(321), SITE(45206)); add(t73476, get(s2_39528, NM(322), SITE(45207))); }); (num(t73478) - (2.0 * num(({ const Value t73477[] = {get(s2_39528, NM(124), SITE(45208))}; call(G.middle2_4510, undefined, t73477, uint32_t(1)); })))); }))}; call(G.abs10_4496, undefined, t73475, uint32_t(1)); }); less(t73479, Value((0.12 * num(w_39530))), 0); })); }); !truthy(t73481) ? t73481 : Value(!((equal(get(s2_39528, NM(1869), SITE(45209)), TX(500)) && less(w_39530, Value(14.0), 1)) && less(w_39530, Value((1.5 * num(h4_39531))), 1))); }); !truthy(t73483) ? t73483 : Value(({ Value t73482 = get(s2_39528, NM(13), SITE(45210)); less(t73482, Value((num(get(s2_39528, NM(433), SITE(45211))) * 1.05)), 0); })); }); })) ? TX(143) : TX(2613)); set(s2_39528, NM(83), t73485, SITE(45212)); t73485; });
if (truthy(({ const bool t73488 = equal(get(s2_39528, NM(1869), SITE(45213)), TX(500)); !t73488 ? Value(t73488) : ({ const Value t73487 = get(H7_39529, NM(1874), SITE(45214)); truthy(t73487) ? t73487 : Value((((({ Value t73486 = get(s2_39528, NM(13), SITE(45215)); less(t73486, Value((1.03 * num(get(s2_39528, NM(433), SITE(45216))))), 1); }) && less(w_39530, Value((2.6 * num(h4_39531))), 1)) && less(w_39530, Value(5.0), 1)) && !truthy(r4_39532))); }); }))) {
{
(void)({ const Value t73489 = TX(2614); set(s2_39528, NM(83), t73489, SITE(45217)); t73489; });
(void)({ const Value t73492 = ({ const Value t73491 = get(H7_39529, NM(1074), SITE(45218)); truthy(t73491) ? t73491 : ({ const Value t73490[] = {Value((0.2 * num(w_39530))), Value(1.5), Value(34.0)}; call(G.clamp4_264, undefined, t73490, uint32_t(3)); }); }); set(s2_39528, NM(1074), t73492, SITE(45219)); t73492; });
return undefined;
}
}
if (truthy(({ const bool t73503 = (!truthy(r4_39532) && equal(get(s2_39528, NM(1869), SITE(45220)), TX(500))); !t73503 ? Value(t73503) : ({ const Value t73502 = ({ const Value t73500 = ({ const Value t73494 = ({ const Value t73493 = get(H7_39529, NM(1461), SITE(45221)); !truthy(t73493) ? t73493 : Value(less(h4_39531, get(H7_39529, NM(1461), SITE(45222)), 3)); }); !truthy(t73494) ? t73494 : Value(less(w_39530, Value(24.0), 1)); }); truthy(t73500) ? t73500 : ({ const Value t73499 = ({ const Value t73497 = ({ const Value t73496 = ({ const Value t73495[] = {get(s2_39528, NM(186), SITE(45223))}; call(G.green4_4503, undefined, t73495, uint32_t(1)); }); !truthy(t73496) ? t73496 : Value(less(w_39530, Value(30.0), 1)); }); !truthy(t73497) ? t73497 : Value(less(h4_39531, Value(4.0), 1)); }); !truthy(t73499) ? t73499 : Value(({ Value t73498 = get(s2_39528, NM(13), SITE(45224)); less(t73498, Value((0.93 * num(get(s2_39528, NM(433), SITE(45225))))), 0); })); }); }); truthy(t73502) ? t73502 : Value((((less(w_39530, Value(14.0), 1) && less(get(s2_39528, NM(204), SITE(45226)), Value(0.56), 0)) && ({ Value t73501 = get(s2_39528, NM(13), SITE(45227)); less(t73501, Value((0.12 * num(w_39530))), 0); })) && less(lengthOf(get(s2_39528, NM(124), SITE(45228)), SITE(45229)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t73504 = TX(1081); set(s2_39528, NM(83), t73504, SITE(45230)); t73504; });
(void)({ const Value t73507 = ({ const Value t73506 = get(H7_39529, NM(1074), SITE(45231)); truthy(t73506) ? t73506 : ({ const Value t73505[] = {Value((((less(get(s2_39528, NM(204), SITE(45232)), Value(0.56), 0) || (less(get(s2_39528, NM(204), SITE(45233)), Value(0.64), 0) && less(lengthOf(get(s2_39528, NM(124), SITE(45234)), SITE(45235)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_39530))), Value(10.0), Value(260.0)}; call(G.clamp4_264, undefined, t73505, uint32_t(3)); }); }); set(s2_39528, NM(1074), t73507, SITE(45236)); t73507; });
return undefined;
}
}
if (equal(get(s2_39528, NM(83), SITE(45237)), TX(143))) {
(void)({ const Value t73508 = w_39530; set(s2_39528, NM(1074), t73508, SITE(45238)); t73508; });
} else {
if (equal(get(s2_39528, NM(1869), SITE(45239)), TX(2611))) {
(void)({ const Value t73510 = ({ const Value t73509 = get(H7_39529, NM(136), SITE(45240)); truthy(t73509) ? t73509 : Value(0.3); }); set(s2_39528, NM(1074), t73510, SITE(45241)); t73510; });
} else {
if (equal(get(s2_39528, NM(1869), SITE(45242)), TX(1987))) {
(void)({ const Value t73511 = w_39530; set(s2_39528, NM(1074), t73511, SITE(45243)); t73511; });
} else {
if (truthy(r4_39532)) {
{
Value rise_39536 = get(r4_39532, NM(140), SITE(45244));
if (truthy(({ const Value t73518 = ({ const Value t73512 = get(r4_39532, NM(15), SITE(45245)); !truthy(t73512) ? t73512 : Value(less(get(r4_39532, NM(4), SITE(45246)), Value(26.0), 0)); }); !truthy(t73518) ? t73518 : Value(({ Value t73517 = ({ const Value t73513[] = {Value(({ Value t73516 = ({ Value t73514 = get(r4_39532, NM(321), SITE(45247)); add(t73514, get(r4_39532, NM(322), SITE(45248))); }); (num(t73516) - (2.0 * num(({ const Value t73515[] = {get(r4_39532, NM(124), SITE(45249))}; call(G.middle2_4510, undefined, t73515, uint32_t(1)); })))); }))}; call(G.abs10_4496, undefined, t73513, uint32_t(1)); }); less(t73517, Value((0.1 * num(get(r4_39532, NM(4), SITE(45250))))), 0); })); }))) { (void)({ const Value t73519 = TX(143); set(r4_39532, NM(83), t73519, SITE(45251)); t73519; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t73529 = ({ const bool t73523 = ((({ Value t73520 = get(r4_39532, NM(140), SITE(45252)); less(t73520, Value((0.9 * num(get(r4_39532, NM(4), SITE(45253))))), 1); }) && less(get(r4_39532, NM(4), SITE(45254)), Value(26.0), 0)) && ({ Value t73521 = get(r4_39532, NM(13), SITE(45255)); less(t73521, Value((0.9 * num(get(r4_39532, NM(433), SITE(45256))))), 0); })); !t73523 ? Value(t73523) : ({ const Value t73522[] = {r4_39532}; call(G.taper2_4509, undefined, t73522, uint32_t(1)); }); }); !truthy(t73529) ? t73529 : Value(({ Value t73528 = ({ const Value t73524[] = {Value(({ Value t73527 = ({ Value t73525 = get(r4_39532, NM(321), SITE(45257)); add(t73525, get(r4_39532, NM(322), SITE(45258))); }); (num(t73527) - (2.0 * num(({ const Value t73526[] = {get(r4_39532, NM(124), SITE(45259))}; call(G.middle2_4510, undefined, t73526, uint32_t(1)); })))); }))}; call(G.abs10_4496, undefined, t73524, uint32_t(1)); }); less(t73528, Value((0.1 * num(get(r4_39532, NM(4), SITE(45260))))), 0); })); }))) {
(void)({ const Value t73530 = TX(143); set(r4_39532, NM(83), t73530, SITE(45261)); t73530; });
}
(void)({ const Value t73533 = ((equal(get(r4_39532, NM(83), SITE(45262)), TX(143)) || (({ Value t73532 = get(r4_39532, NM(13), SITE(45263)); less(t73532, Value((0.24 * num(get(r4_39532, NM(433), SITE(45264))))), 0); }) && (less(w_39530, Value(9.0), 0) || less(h4_39531, Value((1.3 * num(w_39530))), 1)))) ? w_39530 : ({ const Value t73531[] = {Value((2.35 * num(rise_39536))), Value(Jmin(4.2, num(w_39530))), Value(Jmax(6.0, Jmin((1.15 * num(w_39530)), 30.0)))}; call(G.clamp4_264, undefined, t73531, uint32_t(3)); })); set(s2_39528, NM(1074), t73533, SITE(45265)); t73533; });
}
} else {
if (apex_39533) {
(void)({ const Value t73535 = ({ const Value t73534[] = {Value((1.35 * num(w_39530))), Value(3.0), Value(40.0)}; call(G.clamp4_264, undefined, t73534, uint32_t(3)); }); set(s2_39528, NM(1074), t73535, SITE(45266)); t73535; });
} else {
(void)({ const Value t73538 = (less(h4_39531, Value((1.35 * num(w_39530))), 1) ? ({ const Value t73536[] = {w_39530, Value(0.4), Value(55.0)}; call(G.clamp4_264, undefined, t73536, uint32_t(3)); }) : ({ const Value t73537[] = {Value((0.62 * num(w_39530))), Value(1.6), Value((less(w_39530, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp4_264, undefined, t73537, uint32_t(3)); })); set(s2_39528, NM(1074), t73538, SITE(45267)); t73538; });
}
}
}
}
}
if (truthy(({ const Value t73541 = ({ const Value t73540 = ({ const Value t73539 = get(H7_39529, NM(1666), SITE(45268)); !truthy(t73539) ? t73539 : Value(equal(get(s2_39528, NM(1869), SITE(45269)), TX(500))); }); !truthy(t73540) ? t73540 : Value(equal(get(s2_39528, NM(83), SITE(45270)), TX(2613))); }); !truthy(t73541) ? t73541 : Value(less(w_39530, Value(2.2), 1)); }))) {
(void)({ const double t73543 = ({ Value t73542 = get(s2_39528, NM(1074), SITE(45271)); Jmax(num(t73542), num(get(H7_39529, NM(1666), SITE(45272)))); }); set(s2_39528, NM(1074), Value(t73543), SITE(45273)); t73543; });
}
if (truthy(get(H7_39529, NM(64), SITE(45274)))) {
(void)({ const double t73545 = ({ Value t73544 = get(s2_39528, NM(1074), SITE(45275)); Jmin(num(t73544), num(get(H7_39529, NM(64), SITE(45276)))); }); set(s2_39528, NM(1074), Value(t73545), SITE(45277)); t73545; });
}
if (truthy(({ const Value t73546 = get(H7_39529, NM(1074), SITE(45278)); !truthy(t73546) ? t73546 : Value(!(equal(get(s2_39528, NM(1869), SITE(45279)), TX(2611)) && less(get(H7_39529, NM(1074), SITE(45280)), Value(5.0), 1))); }))) {
(void)({ const Value t73547 = get(H7_39529, NM(1074), SITE(45281)); set(s2_39528, NM(1074), t73547, SITE(45282)); t73547; });
}
return undefined;
}
// clear2 137387
bool f4587(Value i_39567, Value j_39568, Value box11_39561) { Globals& G = *now_; 
return less(({ const Value t73603[] = {element(element(box11_39561, i_39567), 0.0), element(element(box11_39561, i_39567), 1.0), element(element(box11_39561, j_39568), 0.0), element(element(box11_39561, j_39568), 1.0)}; call(G.cross4_4505, undefined, t73603, uint32_t(4)); }), Value(0.15), 1);
}
// function 137833
Value w4667(const Call& c) { (void)c;     Value v_39943 = c[0]; 
return element(v_39943, 1.0);
}
// wall22 137835
Value f4668(Value q2_39944, Value x_39945, Value sx_39946, Value n3_39947, Value col2_39948, bool tall2_39901, Box* B14_39689, Value s2_39677, Value U2_39667, Value c0_39661, Value c1_39662, Box* D11_39690, Value win3_39902, Value nc_39905, Value y02_39903, Value dy_39904, Value V5_39659, Box* at19_39683, Value card5_39656, double W9_39665, double T6_39666) { Globals& G = *now_; 
if (tall2_39901) {
{
Value uv_39949 = Value(function(w4669, "uv", 3, {Value(reinterpret_cast<uint64_t>(B14_39689), 0), s2_39677, U2_39667, sx_39946, c0_39661, c1_39662, card5_39656, Value(W9_39665), Value(T6_39666)}, 2)); double k_39950 = std::ceil(((num(D11_39690->v) / num(get(s2_39677, NM(4), SITE(45904)))) - 0.05));
if ((k_39950 < 2.0)) {
(void)f4654(q2_39944, G.SKIN7_4523, col2_39948, n3_39947, uv_39949, undefined, V5_39659, at19_39683);
} else {
{ double i_39955 = 0.0;
for (; (i_39955 < k_39950); (i_39955 = (i_39955 + 1.0))) {
{
Value b0_39956 = add(B14_39689->v, Value(((num(D11_39690->v) * i_39955) / k_39950))); Value b1_39957 = add(B14_39689->v, Value(((num(D11_39690->v) * (i_39955 + 1.0)) / k_39950))); Value ys_39958 = ({ const Value t74238 = q2_39944; ({ const Value t74239[] = {Value(function(w4670, "", 1, {}, 2))}; invoke(t74238, NM(16), SITE(45905), t74239, uint32_t(1)); }); }); double lo_39959 = num(({ const Value t74240 = global(NM(14), SITE(45906)); ({ Arr* t74241 = array(1); spread(t74241, ys_39958); const Value t74241r = invoke(t74240, NM(134), SITE(45907), t74241->a, uint32_t(t74241->n)); keep(t74241); t74241r; }); })); double hi_39960 = num(({ const Value t74242 = global(NM(14), SITE(45908)); ({ Arr* t74243 = array(1); spread(t74243, ys_39958); const Value t74243r = invoke(t74242, NM(130), SITE(45909), t74243->a, uint32_t(t74243->n)); keep(t74243); t74243r; }); }));
(void)({ Value t74244 = listed({listed({x_39945, Value(lo_39959), b0_39956}), listed({x_39945, Value(lo_39959), b1_39957}), listed({x_39945, Value(hi_39960), b1_39957}), listed({x_39945, Value(hi_39960), b0_39956})}); double t74245 = G.SKIN7_4523; f4654(t74244, t74245, col2_39948, n3_39947, Value(function(w4671, "", 3, {U2_39667, s2_39677, c0_39661, c1_39662, b0_39956, b1_39957, card5_39656, Value(W9_39665), Value(T6_39666)}, 2)), undefined, V5_39659, at19_39683); });
}
} }
}
}
} else {
(void)({ double t74246 = (truthy(win3_39902) ? G.WALL5_4524 : G.PLAIN6_4526); f4654(q2_39944, t74246, col2_39948, n3_39947, Value(function(w4672, "", 3, {sx_39946, Value(reinterpret_cast<uint64_t>(B14_39689), 0), Value(reinterpret_cast<uint64_t>(D11_39690), 0), nc_39905, y02_39903, dy_39904}, 2)), win3_39902, V5_39659, at19_39683); });
}
return undefined;
}
// stand6 139118
Value f4791(Value K2_40708, Value l_40709) { Globals& G = *now_; 
if (less(get(K2_40708, NM(103), SITE(46917)), Value(0.0), 1)) {
{
if (equal(get(K2_40708, NM(126), SITE(46918)), Value((-1.0)))) {
(void)({ Value t75467 = get(K2_40708, NM(116), SITE(46921)); ({ const double t75466 = ({ const double t75465 = 0.0; set(get(K2_40708, NM(505), SITE(46919)), NM(82), Value(t75465), SITE(46920)); t75465; }); set(t75467, NM(82), Value(t75466), SITE(46922)); t75466; }); });
}
return undefined;
}
}
for (Walk t75468(l_40709); t75468.next();) { Value q2_40710 = t75468.now();
if (({ double t75470 = std::floor(({ Value t75469 = add(get(q2_40710, NM(477), SITE(46923)), Value(5.0)); (num(t75469) / G.G13_4377); })); equal(Value(t75470), get(K2_40708, NM(126), SITE(46924))); })) {
{
Value i0_40711 = lengthOf(get(K2_40708, NM(116), SITE(46925)), SITE(46926));
(void)({ const Value t75471 = q2_40710; ({ const Value t75472[] = {K2_40708, q2_40710}; invoke(t75471, NM(716), SITE(46927), t75472, uint32_t(2)); }); });
if (truthy(get(q2_40710, NM(639), SITE(46928)))) {
(void)({ Value t75473 = get(q2_40710, NM(477), SITE(46929)); f4792(K2_40708, i0_40711, t75473, get(q2_40710, NM(550), SITE(46930)), (-0.95)); });
}
}
}
}
return undefined;
}
// P15 139139
Value f4795(Value l_40728, Value c2_40729, double e_40730, Value K2_40724, Value X_40725, Value d_40726) { if (missing(e_40730)) e_40730 = 0.0; 
{ double i_40731 = 1.0;
for (; ({ double t75515 = (i_40731 + 1.0); less(Value(t75515), lengthOf(l_40728, SITE(46963)), 0); }); (void)(i_40731 = (i_40731 + 2.0))) {
{
Value q2_40732 = ({ const Value t75516 = element(l_40728, (i_40731 + 2.0)); truthy(t75516) ? t75516 : element(l_40728, (i_40731 + 1.0)); });
(void)({ const Value t75517 = K2_40724; ({ const Value t75518[] = {({ const Value t75519 = listed({element(l_40728, 0.0), element(l_40728, i_40731), element(l_40728, (i_40731 + 1.0)), q2_40732}); ({ const Value t75520[] = {Value(function(w4796, "", 1, {X_40725, d_40726, Value(e_40730)}, 2))}; invoke(t75519, NM(16), SITE(46964), t75520, uint32_t(1)); }); }), c2_40729}; invoke(t75517, NM(169), SITE(46965), t75518, uint32_t(2)); }); });
}
} }
return undefined;
}
// low9 140161
double f4906(Value X_41439, Value o_41440, Value sc_41375, Value cache2_41382, Value out10_41377) { 
return (Jmin(0.0, num(({ const Value t76979 = sc_41375; ({ const Value t76980[] = {f4898(X_41439, cache2_41382, sc_41375, out10_41377), o_41440}; invoke(t76979, NM(1933), SITE(47849), t76980, uint32_t(2)); }); }))) - 0.1);
}
// relit 140300
Value f4917(Value sc_41548) { Globals& G = *now_; 
Value st6_41549 = get(sc_41548, NM(268), SITE(47892)); Value c2_41550 = ({ const Value t77046 = st6_41549; Value t77045 = get(t77046, NM(1934), SITE(47893)); if (!truthy(t77045)) { t77045 = ({ const Value t77047 = global(NM(5), SITE(47895)); ({ const Value t77048[] = {TX(19)}; invoke(t77047, NM(41), SITE(47896), t77048, uint32_t(1)); }); }); set(t77046, NM(1934), t77045, SITE(47894)); } t77045; }); double x02_41551 = (G.W6_4650 * 0.575); double u_41552 = (G.H5_4651 / 46.0);
if (!truthy(get(st6_41549, NM(1935), SITE(47897)))) {
return undefined;
}
(void)({ const double t77049 = G.W6_4650; set(c2_41550, NM(29), Value(t77049), SITE(47898)); t77049; });
(void)({ const double t77050 = G.H5_4651; set(c2_41550, NM(42), Value(t77050), SITE(47899)); t77050; });
Value g_41555 = ({ const Value t77051 = c2_41550; ({ const Value t77052[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t77051, NM(43), SITE(47900), t77052, uint32_t(2)); }); });
Box* wood5_41556 = box(TX(2)); Box* steel_41557 = box(TX(2));
(void)({ const Value t77053 = st6_41549; ({ const Value t77054[] = {({ const Value t77056 = ({ const Value t77055 = get(st6_41549, NM(81), SITE(47901)); !t77055.none() ? t77055 : get(sc_41548, NM(486), SITE(47902)); }); !t77056.none() ? t77056 : Value(0.0); }), Value(function(w4920, "", 1, {Value(reinterpret_cast<uint64_t>(wood5_41556), 0), Value(reinterpret_cast<uint64_t>(steel_41557), 0)}, 2))}; invoke(t77053, NM(1936), SITE(47903), t77054, uint32_t(2)); }); });
(void)({ const Value t77057 = wood5_41556->v; set(g_41555, NM(27), t77057, SITE(47904)); t77057; });
(void)({ const Value t77058 = g_41555; ({ const Value t77059[] = {Value(0.0), Value(((G.H5_4651 / 2.0) - 24.0)), Value((G.W6_4650 * 0.12)), Value(48.0)}; invoke(t77058, NM(46), SITE(47905), t77059, uint32_t(4)); }); });
(void)({ const Value t77060 = steel_41557->v; set(g_41555, NM(289), t77060, SITE(47906)); t77060; });
(void)({ const double t77061 = 2.0; set(g_41555, NM(290), Value(t77061), SITE(47907)); t77061; });
(void)({ const Value t77062 = g_41555; invoke(t77062, NM(119), SITE(47908), nullptr, uint32_t(0)); });
Value line10_41558 = Value(function(w4922, "line10", 0, {g_41555, Value(x02_41551), Value(u_41552)}, 2));
(void)({ const Value t77063[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line10_41558, undefined, t77063, uint32_t(5)); });
for (Walk t77064(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t77064.next();) { const Value t77065 = listOf(t77064.now()); Value y_41569 = element(t77065, 0.0); Value q2_41570 = element(t77065, 1.0);
{
(void)({ const Value t77066[] = {listed({Value((-num(q2_41570))), y_41569}), listed({q2_41570, y_41569})}; call(line10_41558, undefined, t77066, uint32_t(2)); });
(void)({ const Value t77067[] = {listed({Value((-num(q2_41570))), y_41569}), listed({Value(0.0), add(y_41569, Value(2.2))}), listed({q2_41570, y_41569})}; call(line10_41558, undefined, t77067, uint32_t(3)); });
}
}
{ double e_41571 = 0.0;
for (; (e_41571 < 4.0); (e_41571 = (e_41571 + 1.0))) {
{
double a2_41572 = (e_41571 * 7.4); double b_41573 = (a2_41572 + 7.4);
(void)({ const Value t77069[] = {listed({Value((-f4924(a2_41572))), Value(a2_41572)}), listed({Value(f4924(b_41573)), Value(b_41573)})}; call(line10_41558, undefined, t77069, uint32_t(2)); });
(void)({ const Value t77070[] = {listed({Value(f4924(a2_41572)), Value(a2_41572)}), listed({Value((-f4924(b_41573))), Value(b_41573)})}; call(line10_41558, undefined, t77070, uint32_t(2)); });
}
} }
(void)({ const Value t77071 = g_41555; invoke(t77071, NM(291), SITE(47909), nullptr, uint32_t(0)); });
(void)({ const Value t77072 = get(sc_41548, NM(522), SITE(47910)); ({ const Value t77073[] = {get(st6_41549, NM(1935), SITE(47911)), c2_41550}; invoke(t77072, NM(204), SITE(47912), t77073, uint32_t(2)); }); });
return undefined;
}
// s2 140381
Value f4931(double k_41626, double y_41627, Value e_41620, Value dx_41622, double r4_41624, Value dz_41623) { 
return listed({({ Value t77156 = element(e_41620, 0.0); add(t77156, Value(((num(dx_41622) * k_41626) * r4_41624))); }), add(element(e_41620, 1.0), Value(y_41627)), ({ Value t77157 = element(e_41620, 2.0); add(t77157, Value(((num(dz_41623) * k_41626) * r4_41624))); })});
}
// B14 140420
double f4936(Value p_41666, Value F6_41654) { Globals& G = *now_; 
return ({ double t77248 = f4935(p_41666); (t77248 - G.WIDE12_4658); });
}
Value w4936(const Call& c) { (void)c; const Value F6_41654 = c.fn->held_()[0]; return Value(f4936(c[0], F6_41654)); }
// function 143836
Value w5005(const Call& c) { (void)c;   const Value base11_42065 = c.fn->held_()[0];  Value __42093 = c[0]; Value i_42094 = c[1]; 
return add(base11_42065, i_42094);
}
// function 144077
Value w5059(const Call& c) { (void)c;   const double k_42378 = num(c.fn->held_()[0]);  Value v_42379 = c[0]; 
return Value((num(v_42379) * k_42378));
}
// function 144455
Value w5118(const Call& c) { (void)c;   const Value O2_42715 = c.fn->held_()[0]; const Value len3_42474 = c.fn->held_()[1];  Value __42758 = c[0]; Value i_42759 = c[1]; 
return element(({ const Value t79285 = O2_42715; ({ const Value t79286[] = {Value((num(len3_42474) * (0.36 + (num(i_42759) * 0.012))))}; invoke(t79285, NM(81), SITE(49226), t79286, uint32_t(1)); }); }), 1.0);
}
// function 144687
Value w5182(const Call& c) { (void)c;   const Value q2_42988 = c.fn->held_()[0]; const Value ring7_42730 = c.fn->held_()[1]; const Value nor_42734 = c.fn->held_()[2];  const Value t79623 = listOf(c[0]); Value a2_42993 = element(t79623, 0.0); Value b_42994 = element(t79623, 1.0); 
return made(SHAPE(741), {({ const Value t79624[] = {element(element(ring7_42730, a2_42993), b_42994)}; call(q2_42988, undefined, t79624, uint32_t(1)); }), ({ const Value t79625[] = {element(element(nor_42734, a2_42993), b_42994)}; call(q2_42988, undefined, t79625, uint32_t(1)); })});
}
// function 154501
Value w5384(const Call& c) { (void)c;     Value v_44520 = c[0]; 
return Value((num(v_44520) * 0.8));
}
// function 161808
Value w5463(const Call& c) { (void)c;   const Value said2_44992 = c.fn->held_()[0];  Value a2_45016 = c[0]; Value b_45017 = c[1]; 
return Value(({ Value t82807 = f5460(a2_45016, said2_44992); (num(t82807) - num(f5460(b_45017, said2_44992))); }));
}
// curve5 164660
Value w5481(const Call& c) { Globals& G = *now_; (void)c;     Value x_45116 = c[0]; Value L5_45117 = c[1]; Value l_45118 = c[2]; Value e_45119 = c[3]; Value y_45120 = c[4]; Value t83045 = c[5]; if (t83045.undef()) t83045 = Value(object()); const Value t83046 = t83045; needObject(t83046); Value t83047 = get(t83046, NM(493), SITE(51736)); if (t83047.undef()) t83047 = Value(23.0); Value z_45121 = t83047; Value t83048 = get(t83046, NM(1268), SITE(51737)); if (t83048.undef()) t83048 = TX(2922); Value grey2_45122 = t83048; Value inline_45123 = get(t83046, NM(2067), SITE(51738)); 
Value V5_45124 = ({ const Value t83049[] = {L5_45117, TX(1001)}; call(G.of3_5449, undefined, t83049, uint32_t(2)); });
(void)({ const Value t83051 = ({ const Value t83050[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t83050, uint32_t(2)); }); set(x_45116, NM(26), t83051, SITE(51739)); t83051; });
Value nw_45125 = (truthy(inline_45123) ? add(get(({ const Value t83052 = x_45116; ({ const Value t83053[] = {get(V5_45124, NM(302), SITE(51740))}; invoke(t83052, NM(28), SITE(51741), t83053, uint32_t(1)); }); }), NM(29), SITE(51742)), Value(6.0)) : Value(0.0));
while ((less(z_45121, Value(11.0), 1) && ({ Value t83055 = ({ const Value t83054[] = {x_45116, V5_45124, Value(0.0), Value(0.0), z_45121, grey2_45122, Value(0.0)}; call(G.sweep_5448, undefined, t83054, uint32_t(7)); }); less(t83055, Value(((num(e_45119) - num(l_45118)) - num(nw_45125))), 1); }))) {
(void)(z_45121 = Value((num(z_45121) - 0.5)));
}
(void)({ const Value t83056[] = {x_45116, (truthy(inline_45123) ? get(V5_45124, NM(302), SITE(51743)) : get(V5_45124, NM(126), SITE(51744))), l_45118, (truthy(inline_45123) ? y_45120 : Value(((num(y_45120) - (num(z_45121) * 1.05)) - 3.0))), Value(12.0), ({ const Value t83057 = get(V5_45124, NM(186), SITE(51745)); truthy(t83057) ? t83057 : grey2_45122; })}; call(G.label_60, undefined, t83056, uint32_t(6)); });
(void)({ const Value t83058[] = {x_45116, V5_45124, add(l_45118, nw_45125), y_45120, z_45121, grey2_45122}; call(G.sweep_5448, undefined, t83058, uint32_t(6)); });
return undefined;
}
// row6 164686
Value w5486(const Call& c) { (void)c;     Value x_45144 = c[0]; Value L5_45145 = c[1]; Value l_45146 = c[2]; Value e_45147 = c[3]; Value y_45148 = c[4]; Value t83073 = c[5]; if (t83073.undef()) t83073 = Value(object()); const Value t83074 = t83073; needObject(t83074); Value t83075 = get(t83074, NM(2068), SITE(51750)); if (t83075.undef()) t83075 = Value(19.0); Value fz_45149 = t83075; Value t83076 = get(t83074, NM(1268), SITE(51751)); if (t83076.undef()) t83076 = TX(2922); Value grey2_45150 = t83076; Value t83077 = get(t83074, NM(3), SITE(51752)); if (t83077.undef()) t83077 = Value(46.0); Value most2_45151 = t83077; Value out10_45152 = get(t83074, NM(143), SITE(51753)); 
Box* T6_45153 = box(undefined); Value sum5_45154 = undefined; Box* z_45155 = box(undefined); Box* nz_45156 = box(undefined); Box* short2_45157 = box(undefined);
for (Walk t83078(listed({listed({fz_45149, Value(12.0), Value(0.0)}), listed({Value((num(fz_45149) - 2.0)), Value(11.5), Value(0.0)}), listed({Value((num(fz_45149) - 4.0)), Value(11.0), Value(0.0)}), listed({Value((num(fz_45149) - 5.0)), Value(10.5), Value(0.0)}), listed({Value((num(fz_45149) - 3.0)), Value(11.5), Value(1.0)})})); t83078.next();) { Value t_45161 = t83078.now();
{
(void)({ const Value t83079 = t_45161; const Value t83080 = listOf(t83079); z_45155->v = element(t83080, 0.0); nz_45156->v = element(t83080, 1.0); short2_45157->v = element(t83080, 2.0); t83079; });
(void)(T6_45153->v = ({ const Value t83081 = L5_45145; ({ const Value t83082[] = {Value(function(w5487, "", 1, {x_45144, Value(reinterpret_cast<uint64_t>(z_45155), 0), Value(reinterpret_cast<uint64_t>(nz_45156), 0), Value(reinterpret_cast<uint64_t>(short2_45157), 0)}, 2))}; invoke(t83081, NM(16), SITE(51754), t83082, uint32_t(1)); }); }));
(void)(sum5_45154 = ({ const Value t83083 = T6_45153->v; ({ const Value t83084[] = {Value(function(w5488, "", 2, {}, 2)), Value(0.0)}; invoke(t83083, NM(132), SITE(51755), t83084, uint32_t(2)); }); }));
if (({ Value t83086 = ({ Value t83085 = sum5_45154; add(t83085, Value((7.0 * (num(lengthOf(L5_45145, SITE(51756))) - 1.0)))); }); less(t83086, Value((num(e_45147) - num(l_45146))), 2); })) {
break;
}
}
}
double gap3_45158 = (less(lengthOf(L5_45145, SITE(51758)), Value(1.0), 1) ? Jmin(num(most2_45151), ({ double t83088 = ({ double t83087 = (num(e_45147) - num(l_45146)); (t83087 - num(sum5_45154)); }); (t83088 / (num(lengthOf(L5_45145, SITE(51757))) - 1.0)); })) : 0.0);
Box* X_45159 = box(add(l_45146, Value((truthy(out10_45152) ? Jmax(0.0, ({ double t83090 = ({ double t83089 = (num(e_45147) - num(l_45146)); (t83089 - num(sum5_45154)); }); (t83090 - (gap3_45158 * (num(lengthOf(L5_45145, SITE(51759))) - 1.0))); })) : 0.0))));
Value at19_45160 = Value(array());
(void)({ const Value t83091 = L5_45145; ({ const Value t83092[] = {Value(function(w5489, "", 2, {Value(reinterpret_cast<uint64_t>(T6_45153), 0), y_45148, Value(reinterpret_cast<uint64_t>(z_45155), 0), x_45144, Value(reinterpret_cast<uint64_t>(short2_45157), 0), Value(reinterpret_cast<uint64_t>(X_45159), 0), Value(reinterpret_cast<uint64_t>(nz_45156), 0), grey2_45150, at19_45160, Value(gap3_45158)}, 2))}; invoke(t83091, NM(21), SITE(51760), t83092, uint32_t(1)); }); });
return at19_45160;
}
// function 170699
Value w5553(const Call& c) { (void)c;   const Value c2_45575 = c.fn->held_()[0]; Box* FAULTS2_45480 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_45579 = c.fn->held_()[2]; Box* canHave2_45518 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place9_45583 = c.fn->held_()[4];  Value f3_45595 = c[0]; 
return ({ const Value t83841 = f5551(f3_45595, canHave2_45518, place9_45583); !truthy(t83841) ? t83841 : Value(!truthy(({ const Value t83839 = get(c2_45575, NM(2132), SITE(52506)); ({ const Value t83840[] = {Value(function(w5554, "", 1, {f3_45595, Value(reinterpret_cast<uint64_t>(FAULTS2_45480), 0), b_45579}, 2))}; invoke(t83839, NM(73), SITE(52507), t83840, uint32_t(1)); }); }))); });
}
// function 170711
Value w5616(const Call& c) { (void)c;   const Value c2_45765 = c.fn->held_()[0];  Value g_45767 = c[0]; 
return Value(({ Value t84318 = get(g_45767, NM(1137), SITE(53035)); !equal(t84318, get(c2_45765, NM(80), SITE(53036))); }));
}
// price 171086
Value w5663(const Call& c) { Globals& G = *now_; (void)c;     Value s2_45883 = c[0]; 
return Value((equal(({ Value t84687; t84687 = ({ const Value t84688 = get(s2_45883, NM(244), SITE(53350)); if (t84688.none()) goto L84686; get(t84688, NM(152), SITE(53351)); }); L84686: t84687; }), TX(3044)) ? (-num(get(({ Value t84685 = G.DOOMED_131; element(t84685, get(get(get(s2_45883, NM(2143), SITE(53346)), NM(2146), SITE(53347)), NM(152), SITE(53348))); }), NM(743), SITE(53349)))) : 0.0));
}
// u 172284
Value f5707(Value s2_46072, double k_46073, Value stamp3_46041) { Globals& G = *now_; 
return ({ const Value t84980[] = {({ const Value t84981 = get(s2_46072, NM(492), SITE(53672)); truthy(t84981) ? t84981 : Value(1.0); }), ({ const Value t84982[] = {s2_46072}; call(stamp3_46041, undefined, t84982, uint32_t(1)); }), Value((4100.0 + k_46073)), Value(7.0)}; call(G.hash_268, undefined, t84980, uint32_t(4)); });
}
// drop 172336
Value w5731(const Call& c) { (void)c;   const Value free4_46053 = c.fn->held_()[0]; const Value need3_46042 = c.fn->held_()[1]; const Value stamp3_46041 = c.fn->held_()[2];  Value s2_46131 = c[0]; 
(void)({ const Value t85097[] = {s2_46131}; call(free4_46053, undefined, t85097, uint32_t(1)); });
(void)({ const Value t85098[] = {({ Value t85100; t85100 = ({ const Value t85101 = get(s2_46131, NM(2075), SITE(53776)); if (t85101.none()) goto L85099; get(t85101, NM(219), SITE(53777)); }); L85099: t85100; }), TX(3295)}; call(need3_46042, undefined, t85098, uint32_t(2)); });
(void)f5724(s2_46131, stamp3_46041);
(void)({ const Value t85102 = null; set(get(s2_46131, NM(2075), SITE(53778)), NM(219), t85102, SITE(53779)); t85102; });
return undefined;
}
// decide 172927
Value w5776(const Call& c) { (void)c;     Value me_46310 = c[0]; Value you_46311 = c[1]; Value t85708 = c[2]; if (t85708.undef()) t85708 = Value(object()); const Value t85709 = t85708; needObject(t85709); Value t85710 = get(t85709, NM(2290), SITE(54334)); if (t85710.undef()) t85710 = Value(false); Value bracket_46312 = t85710; Value t85711 = get(t85709, NM(1134), SITE(54335)); if (t85711.undef()) t85711 = Value(0.0); Value lead_46313 = t85711; Value t85712 = get(t85709, NM(211), SITE(54336)); if (t85712.undef()) t85712 = Value(false); Value soft9_46314 = t85712; 
double w_46315 = (truthy(bracket_46312) ? ({ Value t85713 = get(me_46310, NM(2291), SITE(54337)); Jmax(num(t85713), num(get(you_46311, NM(2291), SITE(54338)))); }) : 0.0); double wa_46316 = (truthy(bracket_46312) ? (w_46315 - num(get(me_46310, NM(2291), SITE(54339)))) : Jmax(0.0, (-num(lead_46313)))); double wb_46317 = (truthy(bracket_46312) ? (w_46315 - num(get(you_46311, NM(2291), SITE(54340)))) : Jmax(0.0, num(lead_46313)));
if ((less(get(me_46310, NM(1591), SITE(54341)), Value(0.0), 0) || less(get(you_46311, NM(1591), SITE(54342)), Value(0.0), 0))) {
{
if ((less(get(me_46310, NM(1591), SITE(54343)), Value(0.0), 0) && less(get(you_46311, NM(1591), SITE(54344)), Value(0.0), 0))) {
return (({ Value t85716 = get(me_46310, NM(1591), SITE(54349)); less(t85716, get(you_46311, NM(1591), SITE(54350)), 1); }) ? f5778(true, TX(3366), ({ Value t85714 = get(me_46310, NM(1591), SITE(54345)); (num(t85714) - num(get(you_46311, NM(1591), SITE(54346)))); })) : f5778(false, TX(3366), ({ Value t85715 = get(me_46310, NM(1591), SITE(54347)); (num(t85715) - num(get(you_46311, NM(1591), SITE(54348)))); })));
}
return ({ bool t85718 = less(get(you_46311, NM(1591), SITE(54351)), Value(0.0), 0); f5778(t85718, TX(59), ({ Value t85717 = get(me_46310, NM(1591), SITE(54352)); Jmin(num(t85717), num(get(you_46311, NM(1591), SITE(54353)))); })); });
}
}
if (truthy(({ const Value t85719 = f5777(me_46310); truthy(t85719) ? t85719 : f5777(you_46311); }))) {
return f5778(!truthy(f5777(me_46310)), TX(3233), MISSING);
}
double gap3_46320 = ({ Value t85722 = ({ Value t85720 = add(Value(wb_46317), get(you_46311, NM(1591), SITE(54354))); add(t85720, get(you_46311, NM(2090), SITE(54355))); }); (num(t85722) - num(({ Value t85721 = add(Value(wa_46316), get(me_46310, NM(1591), SITE(54356))); add(t85721, get(me_46310, NM(2090), SITE(54357))); }))); });
if (truthy(({ const Value t85723 = bracket_46312; !truthy(t85723) ? t85723 : Value(!truthy(soft9_46314)); }))) {
{
double ba_46325 = ({ Value t85724 = get(me_46310, NM(2291), SITE(54358)); (num(t85724) - num(get(me_46310, NM(2090), SITE(54359)))); }); double bb_46326 = ({ Value t85725 = get(you_46311, NM(2291), SITE(54360)); (num(t85725) - num(get(you_46311, NM(2090), SITE(54361)))); });
if (((ba_46325 > 0.000001) && (bb_46326 > 0.000001))) {
return f5778((ba_46325 < bb_46326), TX(3367), (ba_46325 - bb_46326));
}
if ((ba_46325 > 0.000001)) {
return f5778(false, TX(3368), ba_46325);
}
if ((bb_46326 > 0.000001)) {
return f5778(true, TX(3368), bb_46326);
}
}
}
return f5778((gap3_46320 > 0.0), TX(965), gap3_46320);
}
// ladderWithout 172968
Value f5786(Value s2_46353, Value cls_46354) { Globals& G = *now_; 
Value l_46355 = ({ const Value t85795[] = {s2_46353, f5780(s2_46353, cls_46354)}; call(G.shuffle_5717, undefined, t85795, uint32_t(2)); }); double n3_46356 = 0.0;
Value got_46357 = Value(object());
(void)({ const Value t85796 = l_46355; ({ const Value t85797[] = {Value(function(w5787, "", 1, {got_46357}, 2))}; invoke(t85796, NM(21), SITE(54404), t85797, uint32_t(1)); }); });
while (less(lengthOf(l_46355, SITE(54405)), Value(1.0), 1)) {
{
Value next3_46359 = Value(array());
{ double k_46360 = 0.0;
for (; ({ double t85799 = k_46360; less(Value(t85799), lengthOf(l_46355, SITE(54406)), 0); }); (void)(k_46360 = (k_46360 + 2.0))) {
{
Value w_46361 = (truthy(({ Value t85804 = l_46355; element(t85804, (k_46360 + 1.0)); })) ? ({ const Value t85800[] = {s2_46353, ({ Value t85801 = l_46355; element(t85801, k_46360); }), ({ Value t85802 = l_46355; element(t85802, (k_46360 + 1.0)); }), Value(true)}; call(G.beats_5830, undefined, t85800, uint32_t(4)); }) : ({ Value t85803 = l_46355; element(t85803, k_46360); }));
(void)({ const Value t85805 = got_46357; const Value t85806 = w_46361; const Value t85807 = element(t85805, t85806); const Value t85808 = add(t85807, Value(10.0)); put(t85805, t85806, t85808); t85808; });
(void)({ const Value t85809 = next3_46359; ({ const Value t85810[] = {w_46361}; invoke(t85809, NM(2), SITE(54407), t85810, uint32_t(1)); }); });
if (equal(lengthOf(l_46355, SITE(54408)), Value(2.0))) {
{
(void)({ const Value t85811 = got_46357; const Value t85812 = w_46361; const Value t85813 = element(t85811, t85812); const Value t85814 = add(t85813, Value(5.0)); put(t85811, t85812, t85814); t85814; });
(void)({ const Value t85815 = got_46357; const Value t85816 = (equal(w_46361, ({ Value t85821 = l_46355; element(t85821, k_46360); })) ? ({ Value t85819 = l_46355; element(t85819, (k_46360 + 1.0)); }) : ({ Value t85820 = l_46355; element(t85820, k_46360); })); const Value t85817 = element(t85815, t85816); const Value t85818 = add(t85817, Value(2.0)); put(t85815, t85816, t85818); t85818; });
}
}
}
} }
(void)(l_46355 = next3_46359);
(n3_46356 = (n3_46356 + 1.0));
}
}
for (Keys t85822(got_46357); t85822.next();) { Value id_46362 = t85822.now();
(void)({ const Value t85823[] = {s2_46353, cls_46354, id_46362, element(got_46357, id_46362)}; call(G.score_5831, undefined, t85823, uint32_t(4)); });
}
return element(l_46355, 0.0);
}
// phorn 173113
Value w5807(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46383 = c.fn->held_()[0];   
return (truthy(get(({ const Value t85973[] = {get(car3_46383, NM(1012), SITE(54541))}; call(G.hornAt_5836, undefined, t85973, uint32_t(1)); }), NM(2305), SITE(54542))) ? glue({TX(3419)}) : glue({TX(3420)}));
}
// function 176643
Value w6069(const Call& c) { (void)c;     Value p3_47309 = c[0]; 
return ({ const Value t89283 = p3_47309; ({ const Value t89284[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(4165), Value(0.014)}; invoke(t89283, NM(275), SITE(57601), t89284, uint32_t(7)); }); });
}
// garden2 178129
Value f6182(Value p_47737, double w_47738, double h4_47739, Value s2_47740, Value t_47741) { Globals& G = *now_; 
Value d_47742 = ({ const Value t90239[] = {({ const Value t90240 = get(s2_47740, NM(488), SITE(58173)); !t90240.none() ? t90240 : Value(14.0); })}; call(G.dayOf4_5995, undefined, t90239, uint32_t(1)); }); Value wet7_47743 = ({ const Value t90241 = get(s2_47740, NM(754), SITE(58174)); truthy(t90241) ? t90241 : Value(0.0); }); Value up6_47745 = ({ const Value t90242[] = {({ const Value t90243[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_47742}; call(G.mixc16_6096, undefined, t90243, uint32_t(3)); }), ({ const Value t90244 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t90245[] = {Value(function(w6185, "", 1, {d_47742}, 2))}; invoke(t90244, NM(16), SITE(58175), t90245, uint32_t(1)); }); }), Value((truthy(wet7_47743) ? 0.7 : 0.0))}; call(G.mixc16_6096, undefined, t90242, uint32_t(3)); }); Value lo_47746 = ({ const Value t90246[] = {({ const Value t90247[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_47742}; call(G.mixc16_6096, undefined, t90247, uint32_t(3)); }), ({ const Value t90248 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t90249[] = {Value(function(w6186, "", 1, {d_47742}, 2))}; invoke(t90248, NM(16), SITE(58176), t90249, uint32_t(1)); }); }), Value((truthy(wet7_47743) ? 0.7 : 0.0))}; call(G.mixc16_6096, undefined, t90246, uint32_t(3)); }); Value z_47747 = get(s2_47740, NM(1460), SITE(58177));
(void)({ const Value t90250 = p_47737; ({ const Value t90251[] = {Value(0.0), Value(0.0), Value(w_47738), Value(h4_47739), Value(function(w6187, "", 1, {Value(w_47738), Value(h4_47739), lo_47746, up6_47745, wet7_47743, z_47747, t_47741, s2_47740, d_47742}, 2))}; invoke(t90250, NM(121), SITE(58178), t90251, uint32_t(5)); }); });
for (Walk t90252(listed({Value(1.0), Value(2.0)})); t90252.next();) { Value a2_47775 = t90252.now();
(void)({ const Value t90253 = p_47737; ({ const Value t90254[] = {Value((((w_47738 * num(a2_47775)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_47739), TX(4339), Value(0.0)}; invoke(t90253, NM(61), SITE(58179), t90254, uint32_t(6)); }); });
}
for (Walk t90255(listed({Value(1.0), Value(2.0), Value(3.0)})); t90255.next();) { Value b_47776 = t90255.now();
(void)({ const Value t90256 = p_47737; ({ const Value t90257[] = {Value(0.0), Value(({ double t90258 = ((h4_47739 * num(b_47776)) / 4.0); (t90258 - (equal(b_47776, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_47738), Value((equal(b_47776, Value(2.0)) ? 0.04 : 0.022)), TX(4339), Value(0.0)}; invoke(t90256, NM(61), SITE(58180), t90257, uint32_t(6)); }); });
}
(void)({ const Value t90259 = p_47737; ({ const Value t90260[] = {listed({listed({Value(0.05), Value((h4_47739 * 0.95))}), listed({Value(0.16), Value((h4_47739 * 0.6))})}), TX(4366), Value(0.04)}; invoke(t90259, NM(117), SITE(58181), t90260, uint32_t(3)); }); });
return undefined;
}
// function 178164
Value w6194(const Call& c) { Globals& G = *now_; (void)c;     Value p4_47769 = c[0]; 
return ({ const Value t90348[] = {p4_47769, Value(0.1), TX(4381)}; call(G.spanner_2439, undefined, t90348, uint32_t(3)); });
}
// function 179955
Value w6328(const Call& c) { (void)c;     Value p2_48204 = c[0]; 
(void)({ const Value t91709 = p2_48204; ({ const Value t91710[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4567)}; invoke(t91709, NM(61), SITE(58964), t91710, uint32_t(5)); }); });
(void)({ const Value t91711 = p2_48204; ({ const Value t91712[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4621), Value(0.0)}; invoke(t91711, NM(61), SITE(58965), t91712, uint32_t(6)); }); });
(void)({ const Value t91713 = listed({listed({TX(4142), Value(0.1), TX(4622)}), listed({TX(4623), Value(0.2), TX(4624)}), listed({TX(4625), Value(0.3), TX(4389)})}); ({ const Value t91714[] = {Value(function(w6329, "", 1, {p2_48204}, 2))}; invoke(t91713, NM(21), SITE(58966), t91714, uint32_t(1)); }); });
(void)({ const Value t91715 = p2_48204; ({ const Value t91716[] = {TX(4626), Value(0.2), Value((-0.035)), Value(0.034), TX(4484)}; invoke(t91715, NM(174), SITE(58967), t91716, uint32_t(5)); }); });
return undefined;
}
// seizes 180935
Value f6399(Value c2_48401, Value d_48402) { 
const Value t92289 = c2_48401; needObject(t92289); Value P15_48403 = get(t92289, NM(876), SITE(59257)); Value G22_48404 = get(t92289, NM(703), SITE(59258)); Value X_48405 = add(get(G22_48404, NM(166), SITE(59259)), Value(0.42)); double dead2_48406 = 5.4; double x02_48407 = (num(get(G22_48404, NM(2134), SITE(59260))) - 0.52); double len3_48408 = 14.0; double mid6_48409 = (num(add(add(get(G22_48404, NM(394), SITE(59261)), X_48405), Value(1.05))) / 2.0);
return made(SHAPE(1050), {Value(len3_48408), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_48406), Value(function(w6400, "view", 1, {Value(x02_48407), Value(mid6_48409)}, 2)), listed({listed({Value(1.5), TX(3070), TX(4702)}), listed({Value(11.2), TX(3070), TX(4703)})}), listed({listed({Value(dead2_48406), TX(268), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4704), Value(0.0), Value(0.5), Value(len3_48408)})}), Value(function(w6401, "at", 1, {Value(dead2_48406), X_48405, G22_48404, d_48402, Value(x02_48407)}, 0))});
}
Value w6399(const Call& c) { (void)c;  return Value(f6399(c[0], c[1])); }
// at 181073
Value w6450(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48565 = c.fn->held_()[0]; const Value P15_48564 = c.fn->held_()[1]; const double t0_48567 = num(c.fn->held_()[2]); const Value d_48563 = c.fn->held_()[3]; const double x02_48568 = num(c.fn->held_()[4]);  Value t_48575 = c[0]; 
double dx_48576 = f6447(t_48575); Value m3_48577 = ({ Value t92497 = listed({listed({Value(0.0), get(G22_48565, NM(186), SITE(59406)), TX(500), made(SHAPE(1059), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G22_48565, NM(186), SITE(59407))) - 0.1)), TX(500), made(SHAPE(560), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G22_48565, NM(394), SITE(59408))) - 0.3)), TX(1382), made(SHAPE(1073), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G22_48565, NM(394), SITE(59409))) - 0.3)), TX(1442), made(SHAPE(1073), {Value(1.0), Value((-1.0))})})}); f6108(t_48575, TX(3154), t92497, Value(object())); }); Value h4_48578 = ({ Value t92498 = listed({listed({Value(0.0), add(get(P15_48564, NM(595), SITE(59410)), Value(0.5)), TX(500)}), listed({Value(4.6), add(get(P15_48564, NM(595), SITE(59411)), Value(0.5)), TX(500)}), listed({Value(7.6), add(get(G22_48565, NM(166), SITE(59412)), Value(0.5)), TX(1209)})}); f6108(t_48575, TX(4644), t92498, made(SHAPE(272), {Value((-1.0))})); });
return made(SHAPE(1074), {made(SHAPE(1075), {Value(dx_48576), Value(less(t_48575, Value(5.0), 0)), Value((dx_48576 / num(get(get(G22_48565, NM(149), SITE(59413)), NM(61), SITE(59414))))), Value((dx_48576 / num(get(get(G22_48565, NM(149), SITE(59415)), NM(61), SITE(59416))))), Value(0.0), Value(true), ({ const Value t92499[] = {Value(0.035), Value(G.UP_6219), ({ const Value t92500[] = {t_48575, Value(t0_48567), Value((t0_48567 + 0.25))}; call(G.S37_6195, undefined, t92500, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92499, uint32_t(3)); }), Value((less(t_48575, Value(t0_48567), 0) ? (0.012 * std::sin((num(t_48575) * 40.0))) : 0.0))}), ({ const Value t92501 = listed({(truthy(get(m3_48577, NM(1135), SITE(59417))) ? null : m3_48577), h4_48578}); ({ const Value t92502[] = {global(NM(332), SITE(59418))}; invoke(t92501, NM(70), SITE(59419), t92502, uint32_t(1)); }); }), (less(t_48575, Value(t0_48567), 0) ? listed({({ const Value t92503[] = {d_48563, G22_48565, Value(0.035), Value(dx_48576), Value(0.0), made(SHAPE(1071), {Value(1.0), t_48575})}; call(G.ghost_6220, undefined, t92503, uint32_t(6)); })}) : listed({({ const Value t92504[] = {d_48563, G22_48565, Value(G.UP_6219), Value(dx_48576), Value(0.0), made(SHAPE(1059), {Value(1.0)})}; call(G.ghost_6220, undefined, t92504, uint32_t(6)); })})), (less(t_48575, Value(t0_48567), 0) ? Value(array()) : listed({Value(function(w6451, "", 1, {t_48575, Value(t0_48567), Value(x02_48568), G22_48565}, 2))})), Value(function(w6453, "fx", 2, {t_48575, Value(t0_48567), Value(x02_48568), G22_48565}, 2))});
}
// view 181396
Value w6536(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48851 = c.fn->held_()[0]; const double B14_48854 = num(c.fn->held_()[1]);  Value t_48870 = c[0]; 
return listed({({ Value t93023 = get(G22_48851, NM(186), SITE(59802)); add(t93023, Value((less(t_48870, Value(B14_48854), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t93025 = ({ const Value t93024[] = {G22_48851}; call(G.close2_6242, undefined, t93024, uint32_t(1)); }); (num(t93025) * (less(t_48870, Value(B14_48854), 0) ? 1.0 : 0.88)); }))});
}
// function 181750
Value w6614(const Call& c) { (void)c;   const Value t_49166 = c.fn->held_()[0]; const Value hx7_49169 = c.fn->held_()[1]; const Value hy2_49170 = c.fn->held_()[2]; const bool gas_49164 = truthy(c.fn->held_()[3]);  Value p_49171 = c[0]; 
if (less(t_49166, Value(1.62), 0)) {
(void)({ const Value t93606 = p_49171; ({ const Value t93607[] = {hx7_49169, hy2_49170, Value(function(w6615, "", 1, {Value(gas_49164)}, 2))}; invoke(t93606, NM(664), SITE(60102), t93607, uint32_t(3)); }); });
}
return undefined;
}
// at 181809
Value w6623(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_49202 = c.fn->held_()[0]; const Value c2_49200 = c.fn->held_()[1]; const double mx_49204 = num(c.fn->held_()[2]); const Value wy_49203 = c.fn->held_()[3];  Value t_49205 = c[0]; 
Value arc2_49206 = ({ const Value t93653 = ({ const Value t93651[] = {t_49205, Value(0.5), Value(1.5)}; call(G.on9_6254, undefined, t93651, uint32_t(3)); }); truthy(t93653) ? t93653 : ({ const Value t93652[] = {t_49205, Value(1.8), Value(3.0)}; call(G.on9_6254, undefined, t93652, uint32_t(3)); }); }); double f3_49207 = (truthy(arc2_49206) ? (0.55 + (0.45 * std::fabs(({ double t93654 = std::sin((num(t_49205) * 91.0)); (t93654 * std::sin(((num(t_49205) * 57.0) + 1.0))); })))) : 0.0); Value wux_49208 = add(wx_49202, Value((0.2 * num(({ const Value t93655[] = {Value(((num(t_49205) - 0.5) / 2.5))}; call(G.clamp51_6250, undefined, t93655, uint32_t(1)); }))))); Value m3_49209 = ({ Value t93656 = get(c2_49200, NM(425), SITE(60142)); Value t93657 = listed({listed({Value(0.0), Value(mx_49204), TX(2327), made(SHAPE(1137), {TX(4823), Value(1.0)})}), listed({Value(3.15), Value(mx_49204), TX(2327), made(SHAPE(1137), {TX(4829), Value(1.0)})})}); f6108(t_49205, t93656, t93657, made(SHAPE(272), {Value(1.0)})); }); Value gr_49210 = ({ const Value t93658[] = {t_49205, Value(3.4), Value(4.3)}; call(G.on9_6254, undefined, t93658, uint32_t(3)); }); Value gx_49211 = ({ Value t93660 = add(wx_49202, Value(0.02)); add(t93660, Value((0.17 * num(({ const Value t93659[] = {t_49205, Value(3.4), Value(4.3)}; call(G.S39_6253, undefined, t93659, uint32_t(3)); }))))); }); double lift6_49212 = ({ double t93663 = (0.1 * (1.0 - num(({ const Value t93661[] = {t_49205, Value(3.15), Value(3.4)}; call(G.S39_6253, undefined, t93661, uint32_t(3)); })))); (t93663 + (0.12 * num(({ const Value t93662[] = {t_49205, Value(4.3), Value(4.5)}; call(G.S39_6253, undefined, t93662, uint32_t(3)); })))); });
if (less(t_49205, Value(3.15), 0)) {
(void)({ double t93665 = (num(wux_49208) - 0.16); f6109(m3_49209, Value(t93665), ({ Value t93664 = add(wy_49203, Value(0.05)); add(t93664, Value((0.008 * std::sin((num(t_49205) * 21.0))))); }), undefined); });
} else {
(void)({ double t93666 = (num(gx_49211) - 0.19); Value t93667 = add(add(wy_49203, Value(0.1)), Value(lift6_49212)); f6109(m3_49209, Value(t93666), t93667, made(SHAPE(1099), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(1141), {Value(object()), listed({m3_49209}), listed({Value(function(w6624, "", 1, {wx_49202, wy_49203, t_49205, wux_49208, arc2_49206, gx_49211}, 2))}), made(SHAPE(1140), {wux_49208, wy_49203, Value(f3_49207)}), gr_49210, Value(function(w6625, "fx", 3, {arc2_49206, wux_49208, wy_49203, t_49205, gr_49210, gx_49211}, 2))});
}
// haggle 184328
Value f6682(Value c2_49495, Value d_49496) { Globals& G = *now_; 
const Value t94179 = c2_49495; needObject(t94179); Value P15_49497 = get(t94179, NM(876), SITE(60508)); Value G22_49498 = get(t94179, NM(703), SITE(60509)); Value q2_49499 = ({ Value t94180 = G.SELLERS_6347; element(t94180, get(d_49496, NM(123), SITE(60510))); }); Value a2_49500 = ({ const Value t94181[] = {P15_49497}; call(G.spot5_6349, undefined, t94181, uint32_t(1)); }); double say6_49501 = 2.6; bool shut3_49502 = equal(get(d_49496, NM(101), SITE(60511)), TX(4861)); double len3_49503 = (shut3_49502 ? 9.6 : (equal(get(d_49496, NM(101), SITE(60512)), TX(4862)) ? 7.6 : 6.4)); Value door5_49504 = add(get(P15_49497, NM(186), SITE(60513)), Value(0.1)); Value line10_49505 = ({ Value t94182 = made(SHAPE(1161), {TX(4863), TX(4864), TX(4865), TX(4866)}); element(t94182, get(d_49496, NM(101), SITE(60514))); }); Value s2_49506 = ({ const Value t94183[] = {get(q2_49499, NM(425), SITE(60515)), add(a2_49500, Value(1.0))}; construct(G.Way2_6036, t94183, uint32_t(2)); });
(void)({ const Value t94186 = ({ const Value t94184 = s2_49506; ({ const Value t94185[] = {Value((-1.0))}; invoke(t94184, NM(169), SITE(60516), t94185, uint32_t(1)); }); }); ({ const Value t94187[] = {TX(1396), Value(say6_49501)}; invoke(t94186, NM(1131), SITE(60517), t94187, uint32_t(2)); }); });
if (shut3_49502) {
(void)({ const Value t94192 = ({ const Value t94190 = ({ const Value t94188 = s2_49506; ({ const Value t94189[] = {TX(925), Value(0.9)}; invoke(t94188, NM(1131), SITE(60518), t94189, uint32_t(2)); }); }); ({ const Value t94191[] = {door5_49504, Value(1.7)}; invoke(t94190, NM(1127), SITE(60519), t94191, uint32_t(2)); }); }); ({ const Value t94193[] = {Value(1.0)}; invoke(t94192, NM(101), SITE(60520), t94193, uint32_t(1)); }); });
} else {
(void)({ const Value t94196 = ({ const Value t94194 = s2_49506; ({ const Value t94195[] = {(equal(get(d_49496, NM(101), SITE(60522)), TX(4867)) ? TX(1237) : (equal(get(d_49496, NM(101), SITE(60521)), TX(4862)) ? TX(1183) : TX(1396))), Value(9.0), (equal(get(d_49496, NM(101), SITE(60523)), TX(4862)) ? made(SHAPE(181), {TX(498)}) : Value(object()))}; invoke(t94194, NM(1131), SITE(60524), t94195, uint32_t(3)); }); }); invoke(t94196, NM(101), SITE(60525), nullptr, uint32_t(0)); });
}
Value in__49507 = get(s2_49506, NM(174), SITE(60526)); Value y_49508 = G.man_8329;
return made(SHAPE(1076), {Value(len3_49503), ({ const Value t94197[] = {P15_49497, G22_49498}; call(G.look5_6350, undefined, t94197, uint32_t(2)); }), listed({listed({Value((shut3_49502 ? (say6_49501 + 0.1) : say6_49501)), get(q2_49499, NM(425), SITE(60527)), line10_49505})}), ({ Arr* t94198 = array(2); t94198->push(listed({Value(0.1), TX(4704), Value(0.0), Value(0.5), Value(len3_49503)})); spread(t94198, (shut3_49502 ? listed({listed({add(in__49507, Value(1.88)), TX(1505), Value(0.0), Value(0.5)}), listed({add(in__49507, Value(2.64)), TX(597), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t94198}; }), Value(function(w6683, "at", 1, {y_49508, a2_49500, Value(say6_49501), d_49496, Value(shut3_49502), in__49507, q2_49499, c2_49495, G22_49498, s2_49506, P15_49497}, 0))});
}
// function 184573
Value w6744(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49719 = c.fn->held_()[0]; const Value d_49718 = c.fn->held_()[1]; const Value t_49729 = c.fn->held_()[2]; const double A3_49724 = num(c.fn->held_()[3]);  Value p_49735 = c[0]; 
return ({ const Value t94544[] = {p_49735, get(P15_49719, NM(186), SITE(60789)), Value(1.3), d_49718, ({ const Value t94545[] = {t_49729, Value((A3_49724 + 0.3)), Value((A3_49724 + 1.7))}; call(G.S42_6365, undefined, t94545, uint32_t(3)); })}; call(G.ring5_6375, undefined, t94544, uint32_t(5)); });
}
// function 184670
Value w6756(const Call& c) { (void)c;     Value c3_49777 = c[0]; 
return Value(!truthy(get(c3_49777, NM(2146), SITE(60902))));
}
// group 782
Value w7038(const Call& c) { Globals& G = *now_; (void)c;     Value w_50690 = c[0]; Value h4_50691 = c[1]; Value plate6_50692 = c[2]; 
if (truthy(get(G.upright_67, NM(2568), SITE(64788)))) {
{
(void)(h4_50691 = Value(Jmax(num(h4_50691), 60.0)));
double d2_50696 = Jmax(40.0, (truthy(plate6_50692) ? Jmax(112.0, (num(w_50690) * 0.32)) : Jmin(104.0, (num(w_50690) * 0.32)))); double side8_50697 = (((num(w_50690) / 2.0) - (d2_50696 / 2.0)) - 8.0);
return made(SHAPE(1263), {Value(1.0), Value(d2_50696), Value((num(h4_50691) - 16.0)), Value((num(w_50690) / 2.0)), Value(({ double t98429 = (num(h4_50691) - 2.0); (t98429 - ((num(h4_50691) - 16.0) / 2.0)); })), Value(side8_50697), Value((((num(w_50690) / 2.0) + (d2_50696 / 2.0)) + 10.0))});
}
}
Value room9_50693 = (less(get(G.HUD_71, NM(673), SITE(64790)), Value(0.0), 1) ? Value(Jmin(num(w_50690), num(get(G.HUD_71, NM(673), SITE(64789))))) : w_50690); bool tight2_50694 = less(room9_50693, Value(200.0), 0); Value d_50695 = (tight2_50694 ? ({ const Value t98430[] = {Value((num(room9_50693) - 88.0)), Value(80.0), Value(96.0)}; call(G.clamp_34, undefined, t98430, uint32_t(3)); }) : (truthy(plate6_50692) ? ({ const Value t98431[] = {Value((num(room9_50693) - 104.0)), Value(96.0), Value(112.0)}; call(G.clamp_34, undefined, t98431, uint32_t(3)); }) : Value(96.0)));
return made(SHAPE(1264), {Value(0.0), Value(tight2_50694), d_50695, Value(Jmin(num(d_50695), 96.0)), Value(((num(d_50695) / 2.0) + 1.0)), Value(((num(h4_50691) - 17.0) - (Jmin(num(d_50695), 96.0) / 2.0))), add(d_50695, Value(9.0)), room9_50693});
}
// pos 1148
double f7105(Value q2_50986, Value low9_50974, Value top3_50971, Value cw_50936) { Globals& G = *now_; 
return (num(({ const Value t99025[] = {Value(({ double t99026 = (num(q2_50986) - num(low9_50974)); (t99026 / (num(top3_50971) - num(low9_50974))); }))}; call(G.clamp_34, undefined, t99025, uint32_t(1)); })) * num(cw_50936));
}
// back 2290
Value w7218(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51229 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1]; const Value TAU90_51226 = c.fn->held_()[2]; const Value TOP17_51238 = c.fn->held_()[3]; const Value bodyOf3_51228 = c.fn->held_()[4]; const Value figured_51246 = c.fn->held_()[5]; const Value LEAN0_51236 = c.fn->held_()[6];  Value p_51665 = c[0]; Value S44_51666 = c[1]; Value D11_51667 = c[2]; 
Value x_51668 = get(p_51665, NM(7), SITE(66447)); Value W9_51669 = TX(5804);
(void)({ const Value t100678 = p_51665; ({ const Value t100679[] = {row({-150.0, 99.5, -150.0, -60.0, -128.0, -96.0, -30.0, -100.0, 30.0, -100.0, 128.0, -96.0, 150.0, -60.0, 150.0, 99.5}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t100680 = p_51665; ({ const Value t100681[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(5694), TX(5805), TX(5806)}; invoke(t100680, NM(335), SITE(66448), t100681, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t100678, NM(581), SITE(66449), t100679, uint32_t(5)); }); });
for (Walk t100682(listed({Value((-70.0)), Value(70.0)})); t100682.next();) { Value X_51670 = t100682.now();
{
(void)({ const Value t100683 = p_51665; ({ const Value t100684[] = {X_51670, Value((-30.0)), Value(68.0), TX(4852)}; invoke(t100683, NM(349), SITE(66450), t100684, uint32_t(4)); }); });
(void)({ const Value t100685 = p_51665; ({ const Value t100686[] = {X_51670, Value((-30.0)), Value(66.6), Value(2.0), TX(5807)}; invoke(t100685, NM(48), SITE(66451), t100686, uint32_t(5)); }); });
(void)({ const Value t100687 = p_51665; ({ const Value t100688[] = {X_51670, Value((-30.0)), Value(63.0), TX(5808), TX(5527)}; invoke(t100687, NM(914), SITE(66452), t100688, uint32_t(5)); }); });
}
}
(void)({ const Value t100689 = p_51665; ({ const Value t100690[] = {S44_51666, Value(59.0), made(SHAPE(1295), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W9_51669, W9_51669, TX(5809)}), TX(5530)})}; invoke(t100689, NM(2733), SITE(66453), t100690, uint32_t(3)); }); });
(void)({ const Value t100691 = p_51665; ({ const Value t100692[] = {S44_51666, get(S44_51666, NM(24), SITE(66454)), get(S44_51666, NM(130), SITE(66455)), Value(47.5), Value(7.0), TX(5810)}; invoke(t100691, NM(1112), SITE(66456), t100692, uint32_t(6)); }); });
(void)({ const Value t100693 = p_51665; ({ const Value t100694[] = {S44_51666, Value(42.6), Value(9.6), W9_51669, made(SHAPE(1296), {DIN3_51229, TX(5531)})}; invoke(t100693, NM(2734), SITE(66457), t100694, uint32_t(5)); }); });
(void)({ const Value t100695 = p_51665; ({ const Value t100696[] = {add(TX(5781), get(S44_51666, NM(2735), SITE(66458))), Value(70.0), Value((-48.0)), Value(6.6), TX(5533), made(SHAPE(1299), {Value(40.0)})}; invoke(t100695, NM(440), SITE(66459), t100696, uint32_t(6)); }); });
(void)f7164(p_51665, (-70.0), (-30.0), 59.0, f7153(D11_51667, TOP17_51238, bodyOf3_51228), undefined, figured_51246, LEAN0_51236, U2_51227);
(void)({ const Value t100697 = p_51665; ({ const Value t100698[] = {get(U2_51227, NM(126), SITE(66460)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(5533)}; invoke(t100697, NM(440), SITE(66461), t100698, uint32_t(5)); }); });
(void)({ const Value t100699 = p_51665; ({ const Value t100700[] = {Value(70.0), Value(6.0), Value(17.5), TX(5699)}; invoke(t100699, NM(349), SITE(66462), t100700, uint32_t(4)); }); });
(void)({ const Value t100701 = p_51665; ({ const Value t100702[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5811)}; invoke(t100701, NM(48), SITE(66463), t100702, uint32_t(5)); }); });
{ double i_51671 = 0.0;
for (; (i_51671 < 12.0); (i_51671 = (i_51671 + 1.0))) {
{
double a2_51672 = ((i_51671 * num(TAU90_51226)) / 12.0); double c2_51673 = std::cos(a2_51672); double t_51674 = std::sin(a2_51672);
(void)({ const Value t100704 = p_51665; ({ const Value t100705[] = {W9_51669, Value((truthy(Jmod(i_51671, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_51673 * 15.6))), Value((6.0 + (t_51674 * 15.6))), Value((70.0 + (c2_51673 * (truthy(Jmod(i_51671, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_51674 * (truthy(Jmod(i_51671, 3.0)) ? 13.0 : 11.6))))}; invoke(t100704, NM(49), SITE(66464), t100705, uint32_t(6)); }); });
}
} }
(void)({ const Value t100706 = p_51665; ({ const Value t100707[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(48.0), Value(3.0), ({ const Value t100708 = p_51665; ({ const Value t100709[] = {Value(0.0), Value(48.0), Value(0.0), Value(96.0), TX(5812), TX(5813), TX(5814)}; invoke(t100708, NM(335), SITE(66465), t100709, uint32_t(7)); }); }), TX(5527), Value(1.2)}; invoke(t100706, NM(476), SITE(66466), t100707, uint32_t(8)); }); });
(void)({ const Value t100710 = x_51668; invoke(t100710, NM(35), SITE(66467), nullptr, uint32_t(0)); });
(void)({ const Value t100711 = x_51668; invoke(t100711, NM(121), SITE(66468), nullptr, uint32_t(0)); });
{ double i_51675 = 0.0;
for (; (i_51675 < 24.0); (i_51675 = (i_51675 + 1.0))) {
(void)({ const Value t100713 = p_51665; ({ const Value t100714[] = {TX(5815), Value(0.8), Value((-146.0)), Value((49.0 + (i_51675 * 2.2))), Value(146.0), Value((49.0 + (i_51675 * 2.2)))}; invoke(t100713, NM(49), SITE(66469), t100714, uint32_t(6)); }); });
} }
{ double i_51676 = 0.0;
for (; (i_51676 < 134.0); (i_51676 = (i_51676 + 1.0))) {
(void)({ const Value t100716 = p_51665; ({ const Value t100717[] = {TX(5816), Value(0.7), Value(((-146.0) + (i_51676 * 2.2))), Value(48.0), Value(((-146.0) + (i_51676 * 2.2))), Value(100.0)}; invoke(t100716, NM(49), SITE(66470), t100717, uint32_t(6)); }); });
} }
(void)({ const Value t100718 = x_51668; invoke(t100718, NM(40), SITE(66471), nullptr, uint32_t(0)); });
for (Walk t100719(get(self, NM(1253), SITE(66472))); t100719.next();) { const Value t100720 = listOf(t100719.now()); Value X_51677 = element(t100720, 0.0); Value y_51678 = element(t100720, 1.0); Value n3_51679 = element(t100720, 2.0);
{
(void)({ const Value t100721 = p_51665; ({ const Value t100722[] = {X_51677, y_51678, Value(22.6), TX(5527)}; invoke(t100721, NM(349), SITE(66473), t100722, uint32_t(4)); }); });
(void)({ const Value t100723 = p_51665; ({ const Value t100724[] = {X_51677, y_51678, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1297), {Value(4.0), n3_51679, TX(5527), Value(1.6), W9_51669, Value(7.2), Value(0.5), (equal(n3_51679, TX(5495)) ? TX(5530) : null)})}; invoke(t100723, NM(461), SITE(66474), t100724, uint32_t(6)); }); });
}
}
(void)({ const Value t100725 = p_51665; ({ const Value t100726[] = {Value(0.0), Value(72.0), Value(13.0), TX(5773)}; invoke(t100725, NM(349), SITE(66475), t100726, uint32_t(4)); }); });
(void)({ const Value t100727 = p_51665; ({ const Value t100728[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5817)}; invoke(t100727, NM(48), SITE(66476), t100728, uint32_t(5)); }); });
(void)({ const Value t100729 = p_51665; ({ const Value t100730[] = {TX(5818), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t100729, NM(49), SITE(66477), t100730, uint32_t(6)); }); });
return undefined;
}
// function 3406
Value w7316(const Call& c) { (void)c;   const Value p_52369 = c.fn->held_()[0];  const Value t102423 = listOf(c[0]); Value c2_52380 = element(t102423, 0.0); Value on14_52381 = element(t102423, 1.0); Value i_52382 = c[1]; 
return ({ const Value t102426 = on14_52381; !truthy(t102426) ? t102426 : ({ const Value t102424 = p_52369; ({ const Value t102425[] = {Value(((-54.0) + (num(i_52382) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_52380}; invoke(t102424, NM(476), SITE(67460), t102425, uint32_t(6)); }); }); });
}
// live 3618
Value w7335(const Call& c) { (void)c;   const Value clamp64_51218 = c.fn->held_()[0]; const Value fuel2_51222 = c.fn->held_()[1]; const Value W0_51241 = c.fn->held_()[2]; const Value SOFT11_51234 = c.fn->held_()[3]; const Value clk2_51216 = c.fn->held_()[4]; const Value TOP17_51238 = c.fn->held_()[5]; const Value bodyOf3_51228 = c.fn->held_()[6]; const Value U2_51227 = c.fn->held_()[7];  Value p_52518 = c[0]; Value S44_52519 = c[1]; Value D11_52520 = c[2]; Value v_52521 = c[3]; 
Value t_52522 = get(v_52521, NM(174), SITE(67640)); Value f3_52523 = ({ const Value t102731[] = {({ const Value t102732[] = {t_52522, D11_52520}; call(fuel2_51222, undefined, t102732, uint32_t(2)); })}; call(clamp64_51218, undefined, t102731, uint32_t(1)); }); Value R6_52524 = TX(5675);
(void)({ const Value t102733 = p_52518; ({ const Value t102734[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_52523)))), Value(5.8), Value((68.0 * num(f3_52523))), TX(6120)}; invoke(t102733, NM(120), SITE(67641), t102734, uint32_t(5)); }); });
(void)({ const Value t102735 = p_52518; ({ const Value t102736[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_52523)))), Value(5.8), Value(1.6), TX(6121)}; invoke(t102735, NM(120), SITE(67642), t102736, uint32_t(5)); }); });
(void)({ const Value t102737 = p_52518; ({ const Value t102738[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(6122), ({ const Value t102739 = get(v_52521, NM(220), SITE(67643)); !truthy(t102739) ? t102739 : Value(!truthy(get(t_52522, NM(2532), SITE(67644)))); }), TX(6113)}; invoke(t102737, NM(133), SITE(67645), t102738, uint32_t(6)); }); });
(void)f7152(p_52518, get(v_52521, NM(1110), SITE(67646)), Value((-64.0)), Value(32.0), 10.5, 3.0, undefined, undefined, SOFT11_51234);
(void)({ const Value t102740 = p_52518; ({ const Value t102741[] = {get(v_52521, NM(38), SITE(67647)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t102742 = v_52521; ({ const Value t102743[] = {W0_51241, TX(6123)}; invoke(t102742, NM(190), SITE(67648), t102743, uint32_t(2)); }); }), ({ Obj* t102744 = object(2); copyInto(t102744, SOFT11_51234); t102744->put(NM(1960), Value(18.0)); Value{t102744}; })}; invoke(t102740, NM(2732), SITE(67649), t102741, uint32_t(6)); }); });
for (Walk t102745(listed({listed({Value((-64.0)), ({ const Value t102747[] = {Value(((-132.0) + (264.0 * num(f7157(v_52521, f7154(D11_52520, TOP17_51238, bodyOf3_51228), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t102747, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t102748 = p_52518; ({ const Value t102749[] = {S44_52519, get(v_52521, NM(0), SITE(67650))}; invoke(t102748, NM(1502), SITE(67651), t102749, uint32_t(2)); }); }), Value(46.0)})})); t102745.next();) { const Value t102746 = listOf(t102745.now()); Value x_52525 = element(t102746, 0.0); Value w_52526 = element(t102746, 1.0); Value L5_52527 = element(t102746, 2.0);
{
(void)({ const Value t102750 = p_52518; ({ const Value t102751[] = {x_52525, Value(8.0), w_52526, TX(5537), L5_52527, Value(4.4), R6_52524, Value(12.0)}; invoke(t102750, NM(1512), SITE(67652), t102751, uint32_t(8)); }); });
(void)({ const Value t102752 = p_52518; ({ const Value t102753[] = {x_52525, Value(8.0), Value(7.4), TX(5777)}; invoke(t102752, NM(349), SITE(67653), t102753, uint32_t(4)); }); });
(void)({ const Value t102754 = p_52518; ({ const Value t102755[] = {x_52525, Value(8.0), Value(7.4), Value(1.0), TX(6123)}; invoke(t102754, NM(48), SITE(67654), t102755, uint32_t(5)); }); });
}
}
return undefined;
}
// pos 5274
Value w7465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53215 = c[0]; Value r4_53216 = c[1]; 
return listed({({ const Value t104199 = self; ({ const Value t104200[] = {({ const Value t104201[] = {Value((num(r4_53216) / num(get(S44_53215, NM(130), SITE(68606)))))}; call(G.clamp2_136, undefined, t104201, uint32_t(1)); })}; invoke(t104199, NM(477), SITE(68607), t104200, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// up 5704
Value w7490(const Call& c) { (void)c;     Value f3_53380 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_53380) * 1.5)))));
}
// function 7164
Value w7636(const Call& c) { (void)c;      
return null;
}
// function 7235
Value w7641(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_54119 = c.fn->held_()[0]; const Value c2_54124 = c.fn->held_()[1]; const Value s2_54122 = c.fn->held_()[2]; const Value face7_54121 = c.fn->held_()[3]; const Value D11_54116 = c.fn->held_()[4]; const Value S44_54117 = c.fn->held_()[5];  Value k_54125 = c[0]; 
(void)({ const Value t107096 = add(({ const Value t107095 = n3_54119; truthy(t107095) ? t107095 : TX(6691); }), TX(6692)); set(c2_54124, NM(37), t107096, SITE(70726)); t107096; });
(void)({ const double t107098 = ({ double t107097 = Jmax(2.0, (5.0 * num(k_54125))); (t107097 * num(get(s2_54122, NM(550), SITE(70727)))); }); set(c2_54124, NM(25), Value(t107098), SITE(70728)); t107098; });
Value p_54126 = ({ const Value t107099[] = {c2_54124, k_54125, n3_54119, face7_54121}; construct(G.Glow_153, t107099, uint32_t(4)); });
(void)({ const Value t107100 = get(self, NM(219), SITE(70729)); set(p_54126, NM(382), t107100, SITE(70730)); t107100; });
(void)({ const Value t107101 = get(self, NM(2584), SITE(70731)); set(p_54126, NM(2335), t107101, SITE(70732)); t107101; });
(void)({ const Value t107102 = get(D11_54116, NM(158), SITE(70733)); ({ const Value t107103[] = {D11_54116, p_54126, S44_54117, self}; invoke(t107102, NM(516), SITE(70734), t107103, uint32_t(4)); }); });
return undefined;
}
// parts 7481
Value w7666(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54274 = c[0]; 
Value q2_54275 = ({ const Value t107396 = G.RGBA_194; ({ const Value t107397[] = {s2_54274}; invoke(t107396, NM(75), SITE(71052), t107397, uint32_t(1)); }); });
if (!truthy(q2_54275)) {
{
if (less(get(G.RGBA_194, NM(111), SITE(71053)), Value(4000.0), 1)) {
(void)({ const Value t107398 = G.RGBA_194; invoke(t107398, NM(530), SITE(71054), nullptr, uint32_t(0)); });
}
(void)({ const Value t107399 = G.RGBA_194; ({ const Value t107400[] = {s2_54274, (q2_54275 = (equal(element(s2_54274, 0.0), TX(1788)) ? ({ Arr* t107401 = array(2); spread(t107401, ({ const Value t107402[] = {s2_54274}; call(G.rgb_192, undefined, t107402, uint32_t(1)); })); t107401->push(Value(1.0)); Value{t107401}; }) : ({ const Value t107409 = ({ const Value t107407 = ({ const Value t107403 = s2_54274; ({ const Value t107404[] = {add(({ const Value t107405 = s2_54274; ({ const Value t107406[] = {TX(251)}; invoke(t107405, NM(229), SITE(71055), t107406, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t107403, NM(74), SITE(71056), t107404, uint32_t(2)); }); }); ({ const Value t107408[] = {TX(1)}; invoke(t107407, NM(20), SITE(71057), t107408, uint32_t(1)); }); }); ({ const Value t107410[] = {global(NM(305), SITE(71058))}; invoke(t107409, NM(16), SITE(71059), t107410, uint32_t(1)); }); })))}; invoke(t107399, NM(76), SITE(71060), t107400, uint32_t(2)); }); });
}
}
return q2_54275;
}
// side8 7857
Value f7711(Value v_54447, Value p_54446) { 
(void)({ const Value t107692 = listed({listed({TX(5976), Value(((num(get(v_54447, NM(1592), SITE(71287))) - 40.0) / 90.0)), Value(less(get(v_54447, NM(1592), SITE(71288)), Value(116.0), 1)), Value((-1.0))}), listed({TX(650), get(v_54447, NM(710), SITE(71289)), Value(less(get(v_54447, NM(710), SITE(71290)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t107693[] = {Value(function(w7712, "", 1, {p_54446}, 2))}; invoke(t107692, NM(21), SITE(71291), t107693, uint32_t(1)); }); });
return undefined;
}
// r1 8584
Value w7797(const Call& c) { (void)c;     Value v_54891 = c[0]; 
return Value((Jround((num(v_54891) * 10.0)) / 10.0));
}
// way 8619
Value w7803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(288), SITE(72345))) ? TX(6798) : (truthy(({ const Value t108758 = ({ const Value t108757 = ({ const Value t108753 = regex(TX(6800), ""); ({ const Value t108754[] = {get(global(NM(2801), SITE(72337)), NM(662), SITE(72338))}; invoke(t108753, NM(72), SITE(72339), t108754, uint32_t(1)); }); }); !truthy(t108757) ? t108757 : ({ const Value t108755 = get(global(NM(2801), SITE(72340)), NM(2802), SITE(72341)); ({ const Value t108756[] = {TX(6801)}; invoke(t108755, NM(201), SITE(72342), t108756, uint32_t(1)); }); }); }); !truthy(t108758) ? t108758 : Value(!equal(get(global(NM(2801), SITE(72343)), NM(2803), SITE(72344)), TX(6802))); })) ? TX(6799) : (truthy(get(global(NM(421), SITE(72335)), NM(2800), SITE(72336))) ? TX(3553) : TX(2))));
}
// speedSet 9685
Value w7903(const Call& c) { Globals& G = *now_; (void)c;     Value o_55208 = c[0]; 
for (Keys t109542(G.SPEED2_323); t109542.next();) { Value k_55209 = t109542.now();
if (!looseEqual(element(o_55208, k_55209), null)) {
(void)({ Value t109544 = G.set_325; ({ const double t109543 = num(element(o_55208, k_55209)); put(t109544, k_55209, Value(t109543)); t109543; }); });
}
}
return undefined;
}
// wear2 10598
Value w7977(const Call& c) { Globals& G = *now_; (void)c;     Value i_55765 = c[0]; Value v_55766 = c[1]; 
(void)({ const Value t110641 = v_55766; put(G.mine_381, i_55765, t110641); t110641; });
return undefined;
}
// rear 11093
Value w8041(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56040 = c[0]; 
Value d_56041 = ({ const Value t110959[] = {Value((-66.0)), Value(38.0), Value(66.0), Value(98.0)}; call(G.bx2_415, undefined, t110959, uint32_t(4)); });
(void)({ const Value t110960 = P15_56040; ({ const Value t110961[] = {d_56041, TX(120)}; invoke(t110960, NM(116), SITE(73876), t110961, uint32_t(2)); }); });
(void)({ const Value t110962[] = {P15_56040, d_56041, Value(38.0), Value(98.0)}; call(G.shade_440, undefined, t110962, uint32_t(4)); });
(void)({ const Value t110963 = P15_56040; ({ const Value t110964[] = {({ const Value t110965[] = {Value((-48.0)), Value(44.0), Value(48.0), Value(92.0)}; call(G.bx2_415, undefined, t110965, uint32_t(4)); }), Value(1.0), TX(123), Value(0.8)}; invoke(t110963, NM(117), SITE(73877), t110964, uint32_t(4)); }); });
(void)({ const Value t110966 = P15_56040; ({ const Value t110967[] = {({ const Value t110968[] = {Value((-66.0)), Value(92.0), Value(66.0), Value(97.0)}; call(G.bx2_415, undefined, t110968, uint32_t(4)); }), G.GOLD__426}; invoke(t110966, NM(116), SITE(73878), t110967, uint32_t(2)); }); });
(void)({ const Value t110969 = P15_56040; ({ const Value t110970[] = {({ const Value t110971[] = {Value((-44.0)), Value(72.0), Value(44.0), Value(86.0)}; call(G.bx2_415, undefined, t110971, uint32_t(4)); }), G.GOLD__426, Value(0.9)}; invoke(t110969, NM(116), SITE(73879), t110970, uint32_t(3)); }); });
{ double x_56042 = (-40.0);
for (; (x_56042 < 44.0); (void)(x_56042 = (x_56042 + 10.0))) {
(void)({ const Value t110973 = P15_56040; ({ const Value t110974[] = {glue({TX(89), Value(x_56042), TX(6919), Value((x_56042 + 5.0)), TX(150), Value((x_56042 + 10.0)), TX(6920)}), Value(1.0), TX(120), Value(1.0)}; invoke(t110973, NM(117), SITE(73880), t110974, uint32_t(4)); }); });
} }
(void)({ const Value t110975[] = {P15_56040, Value(51.0), Value(60.0), Value(11.0), Value(26.0)}; call(G.lamps_438, undefined, t110975, uint32_t(5)); });
(void)({ const Value t110976 = P15_56040; ({ const Value t110977[] = {Value(0.0), Value(57.0), Value(34.0), Value(17.0)}; invoke(t110976, NM(136), SITE(73881), t110977, uint32_t(4)); }); });
return undefined;
}
// back 11638
Value w8101(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56227 = c[0]; 
Value d_56228 = ({ const Value t111455[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t111455, uint32_t(7)); });
(void)({ const Value t111456 = P15_56227; ({ const Value t111457[] = {d_56228, Value(0.6), TX(123), Value(0.8)}; invoke(t111456, NM(117), SITE(74014), t111457, uint32_t(4)); }); });
for (Walk t111458(listed({Value(80.0), Value(84.0), Value(88.0)})); t111458.next();) { Value y_56229 = t111458.now();
for (Walk t111459(listed({Value(6.0), Value(13.5), Value(21.0)})); t111459.next();) { Value x_56230 = t111459.now();
(void)({ const Value t111460 = P15_56227; ({ const Value t111461[] = {({ const Value t111462[] = {Value((num(x_56230) - 2.8)), y_56229, add(x_56230, Value(2.8)), add(y_56229, Value(1.5)), Value(0.7)}; call(G.bx3_445, undefined, t111462, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t111460, NM(129), SITE(74015), t111461, uint32_t(3)); }); });
}
}
(void)({ const Value t111463 = P15_56227; ({ const Value t111464[] = {({ const Value t111465[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx3_445, undefined, t111465, uint32_t(5)); }), TX(116)}; invoke(t111463, NM(116), SITE(74016), t111464, uint32_t(2)); }); });
(void)({ const Value t111466[] = {P15_56227, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(6943), Value(true), Value(3.6), TX(116)}; call(G.lam_7231, undefined, t111466, uint32_t(6)); });
(void)({ const Value t111467 = P15_56227; ({ const Value t111468[] = {({ const Value t111469[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx3_445, undefined, t111469, uint32_t(5)); }), TX(116)}; invoke(t111467, NM(129), SITE(74017), t111468, uint32_t(2)); }); });
return undefined;
}
// first 12388
Value w8157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56360 = c[0]; Value back6_56361 = c[1]; 
double x_56362 = (truthy(back6_56361) ? 1.0 : (-1.0));
(void)({ const Value t112196 = P15_56360; ({ const Value t112197[] = {({ const Value t112198[] = {Value(Jmin((76.0 * x_56362), (101.0 * x_56362))), Value(244.0), Value(Jmax((76.0 * x_56362), (101.0 * x_56362))), Value(257.0), Value(3.0)}; call(G.bx3_445, undefined, t112198, uint32_t(5)); }), TX(152)}; invoke(t112196, NM(116), SITE(74235), t112197, uint32_t(2)); }); });
(void)({ const Value t112199 = P15_56360; ({ const Value t112200[] = {({ const Value t112201[] = {Value(Jmin((76.0 * x_56362), (101.0 * x_56362))), Value(244.0), Value(Jmax((76.0 * x_56362), (101.0 * x_56362))), Value(257.0), Value(3.0)}; call(G.bx3_445, undefined, t112201, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t112199, NM(117), SITE(74236), t112200, uint32_t(4)); }); });
return undefined;
}
// nose 12646
Value w8173(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56409 = c[0]; 
(void)({ const Value t112551 = P15_56409; ({ const Value t112552[] = {({ const Value t112553[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx3_445, undefined, t112553, uint32_t(5)); }), TX(70), Value(0.06)}; invoke(t112551, NM(116), SITE(74334), t112552, uint32_t(3)); }); });
(void)({ const Value t112554[] = {P15_56409, ({ const Value t112555[] = {G.BOXC_502}; call(G.shell_450, undefined, t112555, uint32_t(1)); }), Value(function(w8174, "", 0, {P15_56409}, 2))}; call(G.inside3_452, undefined, t112554, uint32_t(3)); });
Value c2_56410 = ({ const Value t112556[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_444, undefined, t112556, uint32_t(10)); });
(void)({ const Value t112557 = P15_56409; ({ const Value t112558[] = {c2_56410}; invoke(t112557, NM(116), SITE(74335), t112558, uint32_t(1)); }); });
(void)({ const Value t112559 = P15_56409; ({ const Value t112560[] = {c2_56410, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_453, Value(0.55)}), listed({Value(0.3), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t112559, NM(127), SITE(74336), t112560, uint32_t(4)); }); });
(void)({ const Value t112561 = P15_56409; ({ const Value t112562[] = {c2_56410, Value(0.6), TX(123), Value(0.6)}; invoke(t112561, NM(117), SITE(74337), t112562, uint32_t(4)); }); });
(void)({ const Value t112563[] = {P15_56409, ({ const Value t112564[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx3_445, undefined, t112564, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one_488, undefined, t112563, uint32_t(5)); });
(void)f115(P15_56409, listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}), undefined);
(void)({ const Value t112565 = P15_56409; ({ const Value t112566[] = {({ const Value t112567[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_447, undefined, t112567, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112565, NM(127), SITE(74338), t112566, uint32_t(4)); }); });
(void)({ const Value t112568 = P15_56409; ({ const Value t112569[] = {({ const Value t112570[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_447, undefined, t112570, uint32_t(5)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t112568, NM(117), SITE(74339), t112569, uint32_t(4)); }); });
Value d_56411 = ({ const Value t112571[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx3_445, undefined, t112571, uint32_t(5)); });
(void)({ const Value t112572[] = {P15_56409, d_56411, Value(98.0), Value(124.0)}; call(G.hole_470, undefined, t112572, uint32_t(4)); });
(void)({ const Value t112573[] = {P15_56409, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(129), Value(0.8), Value(1.8)}; call(G.slats_469, undefined, t112573, uint32_t(9)); });
(void)({ Value t112575 = ({ const Value t112574[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx3_445, undefined, t112574, uint32_t(5)); }); f97(P15_56409, t112575, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t112576 = P15_56409; ({ const Value t112577[] = {TX(143), ({ const Value t112578[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx3_445, undefined, t112578, uint32_t(5)); })}; invoke(t112576, NM(133), SITE(74340), t112577, uint32_t(2)); }); });
(void)({ const Value t112579[] = {P15_56409, Value(66.0), Value(92.0), TX(119), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump_7234, undefined, t112579, uint32_t(7)); });
(void)({ const Value t112580 = P15_56409; ({ const Value t112581[] = {TX(7024), Value(3.6), TX(119), Value(1.0)}; invoke(t112580, NM(117), SITE(74341), t112581, uint32_t(4)); }); });
for (Walk t112582(listed({Value(24.0)})); t112582.next();) { Value x_56412 = t112582.now();
(void)({ const Value t112583 = P15_56409; ({ const Value t112584[] = {glue({TX(89), x_56412, TX(7025), x_56412, TX(7026)}), Value(2.4), TX(119), Value(1.0)}; invoke(t112583, NM(128), SITE(74342), t112584, uint32_t(4)); }); });
}
(void)({ const Value t112585[] = {P15_56409, Value(78.0), TX(121)}; call(G.plate_7235, undefined, t112585, uint32_t(3)); });
(void)({ const Value t112586 = P15_56409; ({ const Value t112587[] = {({ const Value t112588[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t112588, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t112586, NM(129), SITE(74343), t112587, uint32_t(3)); }); });
return undefined;
}
// nose 15461
Value w8378(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56936 = c[0]; 
(void)({ const Value t115661 = P15_56936; ({ const Value t115662[] = {({ const Value t115663[] = {({ const Value t115664[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_448, undefined, t115664, uint32_t(5)); })}; call(G.shell_450, undefined, t115663, uint32_t(1)); }), TX(70), Value(0.34)}; invoke(t115661, NM(116), SITE(75355), t115662, uint32_t(3)); }); });
(void)({ const Value t115665 = P15_56936; ({ const Value t115666[] = {TX(7217), Value(3.6), TX(152), Value(1.0)}; invoke(t115665, NM(128), SITE(75356), t115666, uint32_t(4)); }); });
(void)({ const Value t115667[] = {P15_56936, Value(30.0), Value(12.0)}; call(G.tyre_546, undefined, t115667, uint32_t(3)); });
Value f3_56937 = ({ const Value t115668[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_444, undefined, t115668, uint32_t(6)); });
(void)({ const Value t115669 = P15_56936; ({ const Value t115670[] = {f3_56937, TX(120)}; invoke(t115669, NM(116), SITE(75357), t115670, uint32_t(2)); }); });
(void)({ const Value t115671 = P15_56936; ({ const Value t115672[] = {f3_56937, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115671, NM(127), SITE(75358), t115672, uint32_t(4)); }); });
(void)({ const Value t115673 = P15_56936; ({ const Value t115674[] = {f3_56937, Value(0.6), TX(123), Value(0.7)}; invoke(t115673, NM(117), SITE(75359), t115674, uint32_t(4)); }); });
(void)({ const Value t115675 = P15_56936; ({ const Value t115676[] = {({ const Value t115677[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov3_446, undefined, t115677, uint32_t(4)); }), TX(70)}; invoke(t115675, NM(116), SITE(75360), t115676, uint32_t(2)); }); });
(void)({ const Value t115678 = P15_56936; ({ const Value t115679[] = {TX(117), ({ const Value t115680[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx3_445, undefined, t115680, uint32_t(5)); })}; invoke(t115678, NM(133), SITE(75361), t115679, uint32_t(2)); }); });
(void)({ const Value t115681 = P15_56936; ({ const Value t115682[] = {TX(143), ({ const Value t115683[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov3_446, undefined, t115683, uint32_t(4)); })}; invoke(t115681, NM(133), SITE(75362), t115682, uint32_t(2)); }); });
(void)({ const Value t115684 = P15_56936; ({ const Value t115685[] = {TX(7218), Value(3.0), TX(119), Value(1.0)}; invoke(t115684, NM(117), SITE(75363), t115685, uint32_t(4)); }); });
if (!truthy(get(get(P15_56936, NM(171), SITE(75364)), NM(172), SITE(75365)))) {
{
(void)({ const Value t115686 = P15_56936; ({ const Value t115687[] = {TX(7219), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t115686, NM(128), SITE(75366), t115687, uint32_t(4)); }); });
(void)({ const Value t115688 = P15_56936; ({ const Value t115689[] = {({ const Value t115690[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov3_446, undefined, t115690, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t115688, NM(129), SITE(75367), t115689, uint32_t(2)); }); });
}
}
return undefined;
}
// nose 15498
Value w8380(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56939 = c[0]; 
(void)({ Value t115716 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_56939, t115716, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
Value d_56940 = ({ const Value t115717[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan_447, undefined, t115717, uint32_t(7)); });
(void)({ const Value t115718 = P15_56939; ({ const Value t115719[] = {d_56940, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t115718, NM(116), SITE(75374), t115719, uint32_t(2)); }); });
(void)({ const Value t115720[] = {P15_56939, TX(117), ({ const Value t115721[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx3_445, undefined, t115721, uint32_t(5)); })}; call(G.strip_564, undefined, t115720, uint32_t(3)); });
(void)({ const Value t115722[] = {P15_56939, TX(143), ({ const Value t115723[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx3_445, undefined, t115723, uint32_t(5)); })}; call(G.strip_564, undefined, t115722, uint32_t(3)); });
(void)({ const Value t115724[] = {P15_56939, Value(25.0), Value(48.0), TX(129), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump_7234, undefined, t115724, uint32_t(7)); });
(void)({ const Value t115725 = P15_56939; ({ const Value t115726[] = {({ const Value t115727[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx3_445, undefined, t115727, uint32_t(5)); }), TX(165)}; invoke(t115725, NM(116), SITE(75375), t115726, uint32_t(2)); }); });
(void)({ const Value t115728 = P15_56939; ({ const Value t115729[] = {({ const Value t115730[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov3_446, undefined, t115730, uint32_t(3)); }), TX(119)}; invoke(t115728, NM(116), SITE(75376), t115729, uint32_t(2)); }); });
(void)({ const Value t115731 = P15_56939; ({ const Value t115732[] = {({ const Value t115733[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov3_446, undefined, t115733, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t115731, NM(116), SITE(75377), t115732, uint32_t(2)); }); });
return undefined;
}
// dot 19682
Value w8550(const Call& c) { (void)c;     Value a2_57719 = c[0]; Value b_57720 = c[1]; 
return Value(({ double t121037 = ({ double t121035 = ({ Value t121033 = element(a2_57719, 0.0); (num(t121033) * num(element(b_57720, 0.0))); }); (t121035 + ({ Value t121034 = element(a2_57719, 1.0); (num(t121034) * num(element(b_57720, 1.0))); })); }); (t121037 + ({ Value t121036 = element(a2_57719, 2.0); (num(t121036) * num(element(b_57720, 2.0))); })); }));
}
// function 20001
Value w8596(const Call& c) { (void)c;     Value q2_57850 = c[0]; 
return get(q2_57850, NM(268), SITE(77380));
}
// front 29009
Value w8880(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58982 = c[0]; 
Value D11_58983 = ({ const Value t127827[] = {G.F24_822}; call(G.sym_803, undefined, t127827, uint32_t(1)); });
(void)({ const Value t127828 = P15_58982; ({ const Value t127829[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t127828, NM(150), SITE(79788), t127829, uint32_t(3)); }); });
(void)({ const Value t127830[] = {P15_58982, Value(124.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t127830, uint32_t(4)); });
(void)({ const Value t127831 = P15_58982; ({ const Value t127832[] = {D11_58983}; invoke(t127831, NM(116), SITE(79789), t127832, uint32_t(1)); }); });
(void)({ const Value t127833[] = {P15_58982, D11_58983, Value(89.0), Value(35.0), Value(131.4)}; call(G.round6_807, undefined, t127833, uint32_t(5)); });
Value W9_58984 = TX(9262);
(void)({ const Value t127834[] = {P15_58982, W9_58984, TX(9263), Value(93.0), Value(125.0)}; call(G.pane3_810, undefined, t127834, uint32_t(5)); });
(void)({ const Value t127835 = P15_58982; ({ const Value t127836[] = {W9_58984, Value(1.0), TX(152), Value(0.95)}; invoke(t127835, NM(117), SITE(79790), t127836, uint32_t(4)); }); });
(void)({ const Value t127837 = P15_58982; ({ const Value t127838[] = {W9_58984, Value(0.3), TX(123), Value(0.4)}; invoke(t127837, NM(117), SITE(79791), t127838, uint32_t(4)); }); });
(void)({ const Value t127839 = P15_58982; ({ const Value t127840[] = {TX(9264), Value(0.8), TX(152), Value(0.9)}; invoke(t127839, NM(117), SITE(79792), t127840, uint32_t(4)); }); });
(void)({ const Value t127841 = P15_58982; ({ const Value t127842[] = {TX(9265), Value(0.8), TX(152), Value(0.9)}; invoke(t127841, NM(117), SITE(79793), t127842, uint32_t(4)); }); });
Value N8_58985 = TX(9266);
(void)({ const Value t127843 = P15_58982; ({ const Value t127844[] = {N8_58985, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.4), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t127843, NM(127), SITE(79794), t127844, uint32_t(4)); }); });
(void)({ const Value t127845 = P15_58982; ({ const Value t127846[] = {TX(9267), Value(0.5), TX(123), Value(0.85)}; invoke(t127845, NM(128), SITE(79795), t127846, uint32_t(4)); }); });
(void)({ const Value t127847 = P15_58982; ({ const Value t127848[] = {TX(9268), Value(0.6), TX(281), Value(0.4)}; invoke(t127847, NM(117), SITE(79796), t127848, uint32_t(4)); }); });
(void)({ const Value t127849 = P15_58982; ({ const Value t127850[] = {TX(9269), Value(1.4), TX(281), Value(0.22)}; invoke(t127849, NM(128), SITE(79797), t127850, uint32_t(4)); }); });

(void)({ const Value t127851 = P15_58982; ({ const Value t127852[] = {f8881((-0.2)), TX(116)}; invoke(t127851, NM(116), SITE(79798), t127852, uint32_t(2)); }); });
(void)({ const Value t127853 = P15_58982; ({ const Value t127854[] = {f8881((-0.3)), Value(0.4), TX(123), Value(0.8)}; invoke(t127853, NM(117), SITE(79799), t127854, uint32_t(4)); }); });
(void)({ const Value t127855 = P15_58982; ({ const Value t127856[] = {f8881(1.3), TX(120)}; invoke(t127855, NM(116), SITE(79800), t127856, uint32_t(2)); }); });
(void)({ const Value t127857 = P15_58982; ({ const Value t127858[] = {f8881(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t127857, NM(127), SITE(79801), t127858, uint32_t(4)); }); });
Value q2_58987 = ({ const Value t127859[] = {TX(9270)}; call(G.sym_803, undefined, t127859, uint32_t(1)); });
(void)({ const Value t127860 = P15_58982; ({ const Value t127861[] = {q2_58987, TX(70)}; invoke(t127860, NM(116), SITE(79802), t127861, uint32_t(2)); }); });
(void)({ const Value t127862 = P15_58982; ({ const Value t127863[] = {q2_58987, Value(0.5), TX(129), Value(0.8)}; invoke(t127862, NM(117), SITE(79803), t127863, uint32_t(4)); }); });
{ double x_58991 = 1.6;
for (; (x_58991 < 56.0); (void)(x_58991 = (x_58991 + 2.4))) {
(void)({ const Value t127865 = P15_58982; ({ const Value t127866[] = {glue({TX(89), Value(x_58991), TX(1), Value(((x_58991 > 47.0) ? (59.4 + ((x_58991 - 47.0) * 0.45)) : 58.9)), TX(69), Value(x_58991), TX(1), Value((76.6 - (x_58991 * 0.035)))}), Value(0.28), TX(129), Value(0.5)}; invoke(t127865, NM(128), SITE(79804), t127866, uint32_t(4)); }); });
} }
{ double y_58992 = 60.4;
for (; (y_58992 < 75.0); (void)(y_58992 = (y_58992 + 2.1))) {
(void)({ const Value t127868 = P15_58982; ({ const Value t127869[] = {glue({TX(89), Value((-(51.0 + ((y_58992 - 60.0) * 0.5)))), TX(1), Value(y_58992), TX(69), Value((51.0 + ((y_58992 - 60.0) * 0.5))), TX(1), Value(y_58992)}), Value(0.28), TX(129), Value(0.5)}; invoke(t127868, NM(117), SITE(79805), t127869, uint32_t(4)); }); });
} }
(void)({ const Value t127870 = P15_58982; ({ const Value t127871[] = {TX(9271), TX(152)}; invoke(t127870, NM(129), SITE(79806), t127871, uint32_t(2)); }); });
Value C7_58988 = ({ const Value t127872[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box5_806, undefined, t127872, uint32_t(5)); });
(void)({ const Value t127873 = P15_58982; ({ const Value t127874[] = {C7_58988, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t127873, NM(116), SITE(79807), t127874, uint32_t(2)); }); });
(void)({ const Value t127875 = P15_58982; ({ const Value t127876[] = {C7_58988, Value(0.8), TX(116), Value(0.95)}; invoke(t127875, NM(117), SITE(79808), t127876, uint32_t(4)); }); });
(void)({ const Value t127877 = P15_58982; ({ const Value t127878[] = {({ const Value t127879[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box5_806, undefined, t127879, uint32_t(5)); }), TX(70)}; invoke(t127877, NM(116), SITE(79809), t127878, uint32_t(2)); }); });
(void)({ const Value t127880 = P15_58982; ({ const Value t127881[] = {({ const Value t127882[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box5_806, undefined, t127882, uint32_t(5)); }), Value(0.4), TX(152), Value(0.8)}; invoke(t127880, NM(117), SITE(79810), t127881, uint32_t(4)); }); });
(void)({ const Value t127883 = P15_58982; ({ const Value t127884[] = {({ const Value t127885[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_805, undefined, t127885, uint32_t(3)); }), TX(70)}; invoke(t127883, NM(129), SITE(79811), t127884, uint32_t(2)); }); });
(void)({ const Value t127886 = P15_58982; ({ const Value t127887[] = {({ const Value t127888[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_805, undefined, t127888, uint32_t(3)); }), TX(116)}; invoke(t127886, NM(129), SITE(79812), t127887, uint32_t(2)); }); });
(void)({ const Value t127889 = P15_58982; ({ const Value t127890[] = {TX(7020), ({ const Value t127891[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_805, undefined, t127891, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t127889, NM(133), SITE(79813), t127890, uint32_t(3)); }); });
{ double x_58993 = 43.0;
for (; (x_58993 < 52.0); (void)(x_58993 = (x_58993 + 1.6))) {
(void)({ const Value t127893 = P15_58982; ({ const Value t127894[] = {glue({TX(89), Value(x_58993), TX(1), Value((66.0 - std::sqrt((34.0 - Jpow((x_58993 - 47.0), 2.0))))), TX(69), Value(x_58993), TX(1), Value((66.0 + std::sqrt((34.0 - Jpow((x_58993 - 47.0), 2.0)))))}), Value(0.25), TX(129), Value(0.6)}; invoke(t127893, NM(128), SITE(79814), t127894, uint32_t(4)); }); });
} }
(void)({ const Value t127895 = P15_58982; ({ const Value t127896[] = {({ const Value t127897[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_805, undefined, t127897, uint32_t(4)); }), TX(281), Value(0.6)}; invoke(t127895, NM(129), SITE(79815), t127896, uint32_t(3)); }); });
(void)({ const Value t127898 = P15_58982; ({ const Value t127899[] = {({ const Value t127900[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_805, undefined, t127900, uint32_t(4)); }), TX(70), Value(0.85)}; invoke(t127898, NM(129), SITE(79816), t127899, uint32_t(3)); }); });
(void)({ const Value t127901 = P15_58982; ({ const Value t127902[] = {({ const Value t127903[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_805, undefined, t127903, uint32_t(3)); }), TX(116)}; invoke(t127901, NM(129), SITE(79817), t127902, uint32_t(2)); }); });
(void)({ const Value t127904 = P15_58982; ({ const Value t127905[] = {({ const Value t127906[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_805, undefined, t127906, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t127904, NM(128), SITE(79818), t127905, uint32_t(4)); }); });
(void)({ const Value t127907 = P15_58982; ({ const Value t127908[] = {({ const Value t127909[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_805, undefined, t127909, uint32_t(3)); }), TX(129)}; invoke(t127907, NM(129), SITE(79819), t127908, uint32_t(2)); }); });
(void)({ const Value t127910 = P15_58982; ({ const Value t127911[] = {TX(117), ({ const Value t127912[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_805, undefined, t127912, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t127910, NM(133), SITE(79820), t127911, uint32_t(3)); }); });
{ double x_58994 = 70.6;
for (; (x_58994 < 83.0); (void)(x_58994 = (x_58994 + 2.0))) {
(void)({ const Value t127914 = P15_58982; ({ const Value t127915[] = {glue({TX(89), Value(x_58994), TX(1), Value((65.0 - std::sqrt((66.0 - Jpow((x_58994 - 76.2), 2.0))))), TX(69), Value(x_58994), TX(1), Value((65.0 + std::sqrt((66.0 - Jpow((x_58994 - 76.2), 2.0)))))}), Value(0.25), TX(129), Value(0.55)}; invoke(t127914, NM(128), SITE(79821), t127915, uint32_t(4)); }); });
} }
(void)({ const Value t127916 = P15_58982; ({ const Value t127917[] = {TX(9272), Value(0.5), TX(281), Value(0.5)}; invoke(t127916, NM(128), SITE(79822), t127917, uint32_t(4)); }); });
(void)({ const Value t127918 = P15_58982; ({ const Value t127919[] = {({ const Value t127920[] = {TX(9273)}; call(G.sym_803, undefined, t127920, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t127918, NM(127), SITE(79823), t127919, uint32_t(4)); }); });
(void)({ const Value t127921 = P15_58982; ({ const Value t127922[] = {({ const Value t127923[] = {TX(9274)}; call(G.sym_803, undefined, t127923, uint32_t(1)); }), TX(70), Value(0.7)}; invoke(t127921, NM(116), SITE(79824), t127922, uint32_t(3)); }); });
(void)({ const Value t127924 = P15_58982; ({ const Value t127925[] = {({ const Value t127926[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_805, undefined, t127926, uint32_t(4)); }), TX(70)}; invoke(t127924, NM(129), SITE(79825), t127925, uint32_t(2)); }); });
(void)({ const Value t127927 = P15_58982; ({ const Value t127928[] = {TX(143), ({ const Value t127929[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_805, undefined, t127929, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t127927, NM(133), SITE(79826), t127928, uint32_t(3)); }); });
(void)({ const Value t127930 = P15_58982; ({ const Value t127931[] = {TX(9275), TX(119)}; invoke(t127930, NM(129), SITE(79827), t127931, uint32_t(2)); }); });
(void)({ const Value t127932 = P15_58982; ({ const Value t127933[] = {TX(9276), Value(0.5), TX(129), Value(0.8)}; invoke(t127932, NM(128), SITE(79828), t127933, uint32_t(4)); }); });
Value M7_58989 = ({ const Value t127934[] = {TX(9277)}; call(G.sym_803, undefined, t127934, uint32_t(1)); });
(void)({ const Value t127935 = P15_58982; ({ const Value t127936[] = {M7_58989, TX(116)}; invoke(t127935, NM(116), SITE(79829), t127936, uint32_t(2)); }); });
(void)({ const Value t127937 = P15_58982; ({ const Value t127938[] = {M7_58989, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.14), TX(129), Value(0.5)}), listed({Value(0.3), TX(92), Value(0.4)}), listed({Value(0.42), TX(123), Value(0.35)}), listed({Value(0.52), TX(92), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t127937, NM(127), SITE(79830), t127938, uint32_t(4)); }); });
(void)({ const Value t127939 = P15_58982; ({ const Value t127940[] = {M7_58989, Value(0.4), TX(123), Value(0.8)}; invoke(t127939, NM(117), SITE(79831), t127940, uint32_t(4)); }); });
(void)({ const Value t127941 = P15_58982; ({ const Value t127942[] = {TX(9278), Value(0.4), TX(92), Value(0.8)}; invoke(t127941, NM(128), SITE(79832), t127942, uint32_t(4)); }); });
return undefined;
}
// dash 29076
Value w8883(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58997 = c[0]; 
(void)({ const Value t127952 = P15_58997; ({ const Value t127953[] = {TX(9288), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t127952, NM(116), SITE(79837), t127953, uint32_t(2)); }); });
(void)({ const Value t127954 = P15_58997; ({ const Value t127955[] = {TX(9289), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t127954, NM(127), SITE(79838), t127955, uint32_t(4)); }); });
Value A3_58998 = TX(9290); Value M7_58999 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t127956 = P15_58997; ({ const Value t127957[] = {A3_58998, Value((-36.0)), Value((-18.0)), M7_58999}; invoke(t127956, NM(127), SITE(79839), t127957, uint32_t(4)); }); });
(void)({ const Value t127958 = P15_58997; ({ const Value t127959[] = {A3_58998, Value(0.6), TX(152), Value(0.8)}; invoke(t127958, NM(117), SITE(79840), t127959, uint32_t(4)); }); });
(void)({ const Value t127960[] = {P15_58997, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(152)}; call(G.slats2_832, undefined, t127960, uint32_t(7)); });
(void)({ const Value t127961 = P15_58997; ({ const Value t127962[] = {TX(9291), Value((-35.0)), Value((-20.0)), M7_58999}; invoke(t127961, NM(127), SITE(79841), t127962, uint32_t(4)); }); });
(void)({ const Value t127963 = P15_58997; ({ const Value t127964[] = {TX(9292), Value(0.6), TX(152), Value(0.7)}; invoke(t127963, NM(117), SITE(79842), t127964, uint32_t(4)); }); });
(void)({ const Value t127965 = P15_58997; ({ const Value t127966[] = {TX(9293), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t127965, NM(116), SITE(79843), t127966, uint32_t(2)); }); });
(void)({ const Value t127967 = P15_58997; ({ const Value t127968[] = {TX(9294), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t127967, NM(116), SITE(79844), t127968, uint32_t(2)); }); });
(void)({ const Value t127969 = P15_58997; ({ const Value t127970[] = {TX(9295), Value(0.7), TX(152), Value(0.7)}; invoke(t127969, NM(117), SITE(79845), t127970, uint32_t(4)); }); });
(void)({ const Value t127971 = P15_58997; ({ const Value t127972[] = {({ const Value t127973[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box5_806, undefined, t127973, uint32_t(5)); }), TX(70)}; invoke(t127971, NM(116), SITE(79846), t127972, uint32_t(2)); }); });
(void)({ const Value t127974 = P15_58997; ({ const Value t127975[] = {({ const Value t127976[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t127976, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t127974, NM(116), SITE(79847), t127975, uint32_t(2)); }); });
for (Walk t127977(listed({Value(33.6), Value(48.4)})); t127977.next();) { Value x_59000 = t127977.now();
{
(void)({ const Value t127978 = P15_58997; ({ const Value t127979[] = {({ const Value t127980[] = {x_59000, Value((-35.6)), Value(1.7)}; call(G.ell_805, undefined, t127980, uint32_t(3)); }), TX(152)}; invoke(t127978, NM(116), SITE(79848), t127979, uint32_t(2)); }); });
(void)({ const Value t127981 = P15_58997; ({ const Value t127982[] = {({ const Value t127983[] = {x_59000, Value((-35.6)), Value(0.8)}; call(G.ell_805, undefined, t127983, uint32_t(3)); }), TX(129)}; invoke(t127981, NM(116), SITE(79849), t127982, uint32_t(2)); }); });
}
}
(void)({ const Value t127984 = P15_58997; ({ const Value t127985[] = {({ const Value t127986[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box5_806, undefined, t127986, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t127984, NM(116), SITE(79850), t127985, uint32_t(3)); }); });
{ double x_59001 = 34.6;
for (; (x_59001 < 48.0); (void)(x_59001 = (x_59001 + 1.6))) {
(void)({ const Value t127988 = P15_58997; ({ const Value t127989[] = {glue({TX(89), Value(x_59001), TX(9296)}), Value(0.4), TX(129), Value(0.6)}; invoke(t127988, NM(117), SITE(79851), t127989, uint32_t(4)); }); });
} }
(void)({ const Value t127990[] = {P15_58997, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror_811, undefined, t127990, uint32_t(5)); });
return undefined;
}
// draw 33359
Value w9060(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60163 = c[0]; 
Value c2_60164 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t135312[] = {P15_60163, Value(3.0), Value(24.0)}; call(G.stalks_751, undefined, t135312, uint32_t(3)); });
for (Walk t135313(listed({Value((-1.0)), Value(1.0)})); t135313.next();) { Value k_60166 = t135313.now();
{
(void)({ const Value t135314[] = {P15_60163, listed({listed({Value((num(k_60166) * 3.0)), Value(0.0)}), listed({Value((num(k_60166) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_60164}; call(G.spoke2_749, undefined, t135314, uint32_t(5)); });
(void)({ const Value t135315 = P15_60163; ({ const Value t135316[] = {glue({TX(89), Value((num(k_60166) * 7.0)), TX(10741), Value((num(k_60166) * 15.0)), TX(10742)}), Value(0.5), TX(92), Value(0.35)}; invoke(t135315, NM(117), SITE(82713), t135316, uint32_t(4)); }); });
}
}
(void)({ const Value t135317[] = {P15_60163, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_60164}; call(G.spoke2_749, undefined, t135317, uint32_t(5)); });
(void)({ const Value t135318[] = {P15_60163, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim_748, undefined, t135318, uint32_t(4)); });
Value h4_60165 = ({ const Value t135319[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov4_741, undefined, t135319, uint32_t(3)); });
(void)({ const Value t135320 = P15_60163; ({ const Value t135321[] = {h4_60165, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t135320, NM(127), SITE(82714), t135321, uint32_t(4)); }); });
(void)({ const Value t135322 = P15_60163; ({ const Value t135323[] = {({ const Value t135324[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov4_741, undefined, t135324, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t135322, NM(127), SITE(82715), t135323, uint32_t(4)); }); });
(void)({ const Value t135325 = P15_60163; ({ const Value t135326[] = {h4_60165, Value(0.35), TX(70), Value(0.7)}; invoke(t135325, NM(117), SITE(82716), t135326, uint32_t(4)); }); });
(void)({ const Value t135327 = P15_60163; ({ const Value t135328[] = {({ const Value t135329[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov4_741, undefined, t135329, uint32_t(3)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t135327, NM(117), SITE(82717), t135328, uint32_t(4)); }); });
return undefined;
}
// screws 34427
Value w9099(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60372 = c[0]; Value l_60373 = c[1]; Value t137454 = c[2]; if (t137454.undef()) t137454 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_60374 = t137454; 
for (Walk t137455(l_60373); t137455.next();) { const Value t137456 = listOf(t137455.now()); Value x_60375 = element(t137456, 0.0); Value y_60376 = element(t137456, 1.0);
(void)({ const Value t137457 = P15_60372; ({ const Value t137458[] = {({ const Value t137459[] = {x_60375, y_60376, Value(0.45)}; call(G.ov4_741, undefined, t137459, uint32_t(3)); }), c2_60374}; invoke(t137457, NM(116), SITE(83434), t137458, uint32_t(2)); }); });
}
return undefined;
}
// door 36907
Value w9327(const Call& c) { (void)c;     Value D11_61471 = c[0]; 
(void)({ const Value t141317 = D11_61471; ({ const Value t141318[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t141317, NM(117), SITE(84899), t141318, uint32_t(4)); }); });
Value I2_61472 = TX(11523);
(void)({ const Value t141319 = D11_61471; ({ const Value t141320[] = {I2_61472, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t141319, NM(116), SITE(84900), t141320, uint32_t(2)); }); });
(void)({ const Value t141321 = D11_61471; ({ const Value t141322[] = {I2_61472, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t141321, NM(127), SITE(84901), t141322, uint32_t(2)); }); });
(void)({ const Value t141323 = D11_61471; ({ const Value t141324[] = {I2_61472, Value(0.35), TX(70), Value(0.6)}; invoke(t141323, NM(48), SITE(84902), t141324, uint32_t(4)); }); });
(void)({ const Value t141325 = D11_61471; ({ const Value t141326[] = {({ const Value t141327 = D11_61471; ({ const Value t141328[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t141327, NM(476), SITE(84903), t141328, uint32_t(5)); }); }), TX(70)}; invoke(t141325, NM(116), SITE(84904), t141326, uint32_t(2)); }); });
(void)({ const Value t141329 = D11_61471; ({ const Value t141330[] = {({ const Value t141331 = D11_61471; ({ const Value t141332[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t141331, NM(476), SITE(84905), t141332, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t141329, NM(116), SITE(84906), t141330, uint32_t(4)); }); });
(void)({ const Value t141333 = D11_61471; ({ const Value t141334[] = {TX(11524), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t141333, NM(116), SITE(84907), t141334, uint32_t(4)); }); });
(void)({ const Value t141335 = D11_61471; ({ const Value t141336[] = {TX(11525), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t141335, NM(117), SITE(84908), t141336, uint32_t(5)); }); });
(void)({ const Value t141337 = D11_61471; ({ const Value t141338[] = {TX(11526), TX(70), Value(0.9), Value(5.6)}; invoke(t141337, NM(116), SITE(84909), t141338, uint32_t(4)); }); });
(void)({ const Value t141339 = D11_61471; ({ const Value t141340[] = {({ const Value t141341 = D11_61471; ({ const Value t141342[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t141341, NM(15), SITE(84910), t141342, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t141339, NM(116), SITE(84911), t141340, uint32_t(2)); }); });
(void)({ const Value t141343 = D11_61471; ({ const Value t141344[] = {({ const Value t141345 = D11_61471; ({ const Value t141346[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t141345, NM(15), SITE(84912), t141346, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4)}; invoke(t141343, NM(48), SITE(84913), t141344, uint32_t(4)); }); });
{ double k_61473 = (-3.0);
for (; (k_61473 < 4.0); (k_61473 = (k_61473 + 1.0))) {
(void)({ const Value t141348 = D11_61471; ({ const Value t141349[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_61473 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_61473 * 1.3)))})}), Value(0.3), TX(129), Value(0.35)}; invoke(t141348, NM(117), SITE(84914), t141349, uint32_t(4)); }); });
} }
return undefined;
}
// moneyAt 37616
Value w9386(const Call& c) { Globals& G = *now_; (void)c;     Value w_61674 = c[0]; Value X_61675 = c[1]; Value p_61676 = c[2]; 
Value f3_61677 = ({ Value t142054 = G.MONEY_995; element(t142054, ({ const Value t142053[] = {w_61674, X_61675}; call(G.peopleAt_991, undefined, t142053, uint32_t(2)); })); });
return (truthy(f3_61677) ? ({ const Value t142055[] = {p_61676}; call(f3_61677, undefined, t142055, uint32_t(1)); }) : null);
}
// grass 38585
Value w9463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61912 = c[0]; Value d_61913 = c[1]; 
if (less(d_61913, Value((G.WALK_1090 + 0.5)), 0)) {
return Value(false);
}
for (Walk t142401(get(self, NM(876), SITE(85585))); t142401.next();) { Value p_61914 = t142401.now();
if ((less(X_61912, add(get(p_61914, NM(60), SITE(85586)), Value(0.2)), 1) && less(X_61912, Value((num(get(p_61914, NM(129), SITE(85587))) - 0.2)), 0))) {
return Value(((equal(get(p_61914, NM(83), SITE(85588)), TX(11596)) && !truthy(({ const Value t142402 = get(p_61914, NM(1932), SITE(85589)); !truthy(t142402) ? t142402 : Value((std::fabs((num(X_61912) - num(get(p_61914, NM(1932), SITE(85590))))) < 0.9)); }))) && (less(d_61913, Value((G.STRIP_1091 - 0.2)), 0) || less(d_61913, Value((G.STRIP_1091 + 1.1)), 1))));
}
}
return Value(false);
}
// parse 39347
Value w9538(const Call& c) { Globals& G = *now_; (void)c;     Value f3_62306 = c[0]; 
if (!equal(Value(kindOf(f3_62306)), TX(523))) {
return listed({null, Value((truthy(({ const Value t143034 = f3_62306; !truthy(t143034) ? t143034 : ({ const Value t143033 = get(f3_62306, NM(211), SITE(86036)); truthy(t143033) ? t143033 : ({ const Value t143031 = G.SOFT_1141; ({ const Value t143032[] = {f3_62306}; invoke(t143031, NM(84), SITE(86037), t143032, uint32_t(1)); }); }); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_62306, 0.0), TX(1788))) {
return listed({({ const Value t143035 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t143036[] = {Value(function(w9539, "", 1, {f3_62306}, 2))}; invoke(t143035, NM(16), SITE(86038), t143036, uint32_t(1)); }); }), Value((less(lengthOf(f3_62306, SITE(86041)), Value(7.0), 1) ? (num(({ const Value t143037[] = {({ const Value t143038 = f3_62306; ({ const Value t143039[] = {Value(7.0), Value(9.0)}; invoke(t143038, NM(74), SITE(86040), t143039, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(86039)), undefined, t143037, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_62307 = ({ const Value t143046 = ({ const Value t143044 = ({ const Value t143040 = f3_62306; ({ const Value t143041[] = {add(({ const Value t143042 = f3_62306; ({ const Value t143043[] = {TX(251)}; invoke(t143042, NM(229), SITE(86042), t143043, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t143040, NM(74), SITE(86043), t143041, uint32_t(2)); }); }); ({ const Value t143045[] = {TX(1)}; invoke(t143044, NM(20), SITE(86044), t143045, uint32_t(1)); }); }); ({ const Value t143047[] = {global(NM(305), SITE(86045))}; invoke(t143046, NM(16), SITE(86046), t143047, uint32_t(1)); }); });
return listed({({ const Value t143048 = q2_62307; ({ const Value t143049[] = {Value(0.0), Value(3.0)}; invoke(t143048, NM(74), SITE(86047), t143049, uint32_t(2)); }); }), ({ const Value t143050 = element(q2_62307, 3.0); !t143050.none() ? t143050 : Value(1.0); })});
}
// function 40823
Value w9626(const Call& c) { (void)c;     Value q3_62833 = c[0]; 
return Value((truthy(get(q3_62833, NM(1786), SITE(86934))) ? 1.0 : 0.0));
}
// near 42136
Value w9743(const Call& c) { Globals& G = *now_; (void)c;     Value x_63426 = c[0]; 
return ({ const Value t145757[] = {Value(5.4), Value(7.0), Value((num(add(x_63426, Value(19.0))) / 35.0))}; call(G.mix3_265, undefined, t145757, uint32_t(3)); });
}
// shop 42509
Value w9819(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63722 = c[0]; Value i_63723 = c[1]; Value B14_63724 = c[2]; Value T6_63725 = c[3]; 
Value P15_63726 = get(T6_63725, NM(876), SITE(88351));
(void)({ const Value t146581 = B14_63724; ({ const Value t146582[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t146583[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; call(P15_63726, undefined, t146583, uint32_t(1)); })}; invoke(t146581, NM(120), SITE(88352), t146582, uint32_t(5)); }); });
(void)({ const Value t146584 = B14_63724; ({ const Value t146585[] = {Value((-9.5)), Value(3.9), Value(24.0), Value(0.56), ({ const Value t146586[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_63726, undefined, t146586, uint32_t(1)); })}; invoke(t146584, NM(120), SITE(88353), t146585, uint32_t(5)); }); });
(void)({ const Value t146587 = B14_63724; ({ const Value t146588[] = {Value((-2.0)), Value(4.2), Value(14.0), Value(2.7), ({ const Value t146589 = K2_63722; ({ const Value t146590[] = {({ const Value t146591 = K2_63722; ({ const Value t146592[] = {({ const Value t146593[] = {listed({Value(150.0), Value(166.0), Value(168.0)})}; call(P15_63726, undefined, t146593, uint32_t(1)); }), G.WARM6_1327, Value((0.6 * num(get(get(K2_63722, NM(207), SITE(88354)), NM(65), SITE(88355)))))}; invoke(t146591, NM(556), SITE(88356), t146592, uint32_t(3)); }); })}; invoke(t146589, NM(555), SITE(88357), t146590, uint32_t(1)); }); })}; invoke(t146587, NM(120), SITE(88358), t146588, uint32_t(5)); }); });
if (less(get(B14_63724, NM(302), SITE(88359)), Value(5.0), 1)) {
(void)({ const Value t146594 = B14_63724; ({ const Value t146595[] = {({ Arr* t146596 = array(2); t146596->push(listed({listed({Value((-2.0)), Value(5.7)}), listed({Value(12.0), Value(5.7)})})); spread(t146596, ({ const Value t146597 = global(NM(122), SITE(88360)); ({ const Value t146598[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w9820, "", 2, {}, 2))}; invoke(t146597, NM(123), SITE(88361), t146598, uint32_t(2)); }); })); Value{t146596}; }), Value(0.8), Value(0.5)}; invoke(t146594, NM(210), SITE(88362), t146595, uint32_t(3)); }); });
}
(void)({ const Value t146599 = B14_63724; ({ const Value t146600[] = {Value((-3.0)), Value(6.9), Value(16.0), Value(0.56), ({ const Value t146601[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_63726, undefined, t146601, uint32_t(1)); })}; invoke(t146599, NM(120), SITE(88363), t146600, uint32_t(5)); }); });
(void)({ const Value t146602 = B14_63724; ({ const Value t146603[] = {Value((-9.3)), Value(2.9), Value(23.6), Value(1.05), ({ const Value t146604[] = {listed({Value(167.0), Value(132.0), Value(92.0)})}; call(P15_63726, undefined, t146604, uint32_t(1)); })}; invoke(t146602, NM(120), SITE(88364), t146603, uint32_t(5)); }); });
if (less(get(B14_63724, NM(302), SITE(88365)), Value(6.0), 1)) {
(void)({ const Value t146605 = B14_63724; ({ const Value t146606[] = {({ const Value t146607 = global(NM(122), SITE(88366)); ({ const Value t146608[] = {made(SHAPE(6), {Value(47.0)}), Value(function(w9821, "", 2, {}, 2))}; invoke(t146607, NM(123), SITE(88367), t146608, uint32_t(2)); }); }), Value(0.5), Value(0.3)}; invoke(t146605, NM(210), SITE(88368), t146606, uint32_t(3)); }); });
}
(void)({ const Value t146609 = T6_63725; ({ const Value t146610[] = {B14_63724}; invoke(t146609, NM(673), SITE(88369), t146610, uint32_t(1)); }); });
(void)({ const Value t146611 = B14_63724; ({ const Value t146612[] = {Value((-8.6)), Value(3.02), Value(6.3), Value(0.8), ({ const Value t146613 = K2_63722; ({ const Value t146614[] = {({ const Value t146615 = K2_63722; ({ const Value t146616[] = {({ const Value t146617[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(P15_63726, undefined, t146617, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.9 * num(get(get(K2_63722, NM(207), SITE(88370)), NM(65), SITE(88371)))))}; invoke(t146615, NM(556), SITE(88372), t146616, uint32_t(3)); }); })}; invoke(t146613, NM(555), SITE(88373), t146614, uint32_t(1)); }); })}; invoke(t146611, NM(120), SITE(88374), t146612, uint32_t(5)); }); });
(void)({ const Value t146618 = B14_63724; ({ const Value t146619[] = {TX(551), Value((-5.45)), Value(3.18), Value(0.6), ({ const Value t146620 = K2_63722; ({ const Value t146621[] = {(less(get(get(K2_63722, NM(207), SITE(88377)), NM(65), SITE(88378)), Value(0.3), 1) ? get(T6_63725, NM(1079), SITE(88375)) : ({ const Value t146622[] = {get(T6_63725, NM(1079), SITE(88376))}; call(P15_63726, undefined, t146622, uint32_t(1)); }))}; invoke(t146620, NM(555), SITE(88379), t146621, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146618, NM(39), SITE(88380), t146619, uint32_t(7)); }); });
return undefined;
}
// at19 42536
Value f9825(Value X_63753, double z_63754, double k_63755, Value K2_63737) { 
return listed({({ const Value t146715 = K2_63737; ({ const Value t146716[] = {X_63753, Value(z_63754)}; invoke(t146715, NM(592), SITE(88438), t146716, uint32_t(2)); }); }), add(({ const Value t146717 = K2_63737; ({ const Value t146718[] = {({ const Value t146719 = get(K2_63737, NM(104), SITE(88439)); ({ const Value t146720[] = {X_63753, Value(z_63754)}; invoke(t146719, NM(81), SITE(88440), t146720, uint32_t(2)); }); }), Value(z_63754)}; invoke(t146717, NM(593), SITE(88441), t146718, uint32_t(2)); }); }), Value(k_63755))});
}
// lamp2 42646
Value w9836(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63791 = c[0]; Value off3_63792 = c[1]; Value a2_63793 = c[2]; Value t146785 = c[3]; if (t146785.undef()) t146785 = G.WARM7_1340; Value col_63794 = t146785; 
return ({ const Value t146786 = K2_63791; ({ const Value t146787[] = {({ const Value t146788 = get(K2_63791, NM(207), SITE(88482)); ({ const Value t146789[] = {off3_63792}; invoke(t146788, NM(193), SITE(88483), t146789, uint32_t(1)); }); }), col_63794, a2_63793}; invoke(t146786, NM(556), SITE(88484), t146787, uint32_t(3)); }); });
}
// skislope 43178
Value w9879(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64043 = c[0]; Value i_64044 = c[1]; Value T6_64045 = c[2]; 
const Value t147349 = K2_64043; needObject(t147349); Value c2_64046 = get(t147349, NM(186), SITE(88875)); Value css12_64047 = get(t147349, NM(555), SITE(88876)); Value L5_64048 = get(t147349, NM(207), SITE(88877)); Value z_64049 = get(i_64044, NM(493), SITE(88878)); double up6_64050 = (less(({ const Value t147350 = T6_64045; ({ const Value t147351[] = {Value(1.0)}; invoke(t147350, NM(61), SITE(88879), t147351, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_64051 = (num(z_64049) * 2.1); double w_64052 = 26.0; Value pts3_64054 = ({ const Value t147355 = ({ Arr* t147352 = array(1); spread(t147352, ({ const Value t147354 = ({ const Value t147353[] = {Value(13.0)}; call(global(NM(122), SITE(88880)), undefined, t147353, uint32_t(1)); }); invoke(t147354, NM(112), SITE(88881), nullptr, uint32_t(0)); })); Value{t147352}; }); ({ const Value t147356[] = {Value(function(w9881, "", 1, {z_64049, Value(z2_64051), i_64044, Value(up6_64050), K2_64043, Value(w_64052)}, 2))}; invoke(t147355, NM(16), SITE(88882), t147356, uint32_t(1)); }); });
if ((({ Value t147361 = ({ const Value t147357 = global(NM(14), SITE(88883)); ({ Arr* t147358 = array(1); spread(t147358, ({ const Value t147359 = pts3_64054; ({ const Value t147360[] = {Value(function(w9882, "", 1, {}, 2))}; invoke(t147359, NM(16), SITE(88884), t147360, uint32_t(1)); }); })); const Value t147358r = invoke(t147357, NM(134), SITE(88885), t147358->a, uint32_t(t147358->n)); keep(t147358); t147358r; }); }); less(t147361, add(get(K2_64043, NM(595), SITE(88886)), Value(40.0)), 1); }) || ({ Value t147366 = ({ const Value t147362 = global(NM(14), SITE(88887)); ({ Arr* t147363 = array(1); spread(t147363, ({ const Value t147364 = pts3_64054; ({ const Value t147365[] = {Value(function(w9883, "", 1, {}, 2))}; invoke(t147364, NM(16), SITE(88888), t147365, uint32_t(1)); }); })); const Value t147363r = invoke(t147362, NM(130), SITE(88889), t147363->a, uint32_t(t147363->n)); keep(t147363); t147363r; }); }); less(t147366, Value((num(get(get(K2_64043, NM(476), SITE(88890)), NM(7), SITE(88891))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_64061 = 1.0;
for (; (e_64061 < 13.0); (e_64061 = (e_64061 + 1.0))) {
(void)({ Value t147371 = element(pts3_64054, e_64061); ({ const double t147370 = ({ Value t147369 = element(element(pts3_64054, e_64061), 1.0); Jmin(num(t147369), ({ Value t147368 = element(element(pts3_64054, (e_64061 - 1.0)), 1.0); (num(t147368) - (1.2 * num(get(T6_64045, NM(302), SITE(88892))))); })); }); put(t147371, Value(1.0), Value(t147370)); t147370; }); });
} }
(void)({ const Value t147372 = c2_64046; invoke(t147372, NM(119), SITE(88893), nullptr, uint32_t(0)); });
(void)({ const Value t147373 = pts3_64054; ({ const Value t147374[] = {Value(function(w9884, "", 2, {c2_64046}, 2))}; invoke(t147373, NM(21), SITE(88894), t147374, uint32_t(1)); }); });
(void)({ const Value t147377 = ({ const Value t147376 = ({ const Value t147375 = pts3_64054; invoke(t147375, NM(74), SITE(88895), nullptr, uint32_t(0)); }); invoke(t147376, NM(59), SITE(88896), nullptr, uint32_t(0)); }); ({ const Value t147378[] = {Value(function(w9885, "", 1, {c2_64046}, 2))}; invoke(t147377, NM(21), SITE(88897), t147378, uint32_t(1)); }); });
(void)({ const Value t147379 = c2_64046; invoke(t147379, NM(277), SITE(88898), nullptr, uint32_t(0)); });
(void)({ const Value t147385 = (less(get(K2_64043, NM(613), SITE(88903)), Value(0.3), 1) ? ({ const Value t147380[] = {({ const Value t147381 = K2_64043; ({ const Value t147382[] = {get(L5_64048, NM(104), SITE(88899)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L5_64048, NM(576), SITE(88900))))))}; invoke(t147381, NM(556), SITE(88901), t147382, uint32_t(3)); }); }), Value(0.95)}; call(css12_64047, undefined, t147380, uint32_t(2)); }) : ({ const Value t147383 = T6_64045; ({ const Value t147384[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t147383, NM(559), SITE(88902), t147384, uint32_t(2)); }); })); set(c2_64046, NM(27), t147385, SITE(88904)); t147385; });
(void)({ const Value t147386 = c2_64046; invoke(t147386, NM(204), SITE(88905), nullptr, uint32_t(0)); });
if ((less(get(K2_64043, NM(613), SITE(88906)), Value(0.3), 0) && ({ Value t147387 = get(K2_64043, NM(561), SITE(88907)); less(t147387, add(get(get(K2_64043, NM(501), SITE(88908)), NM(42), SITE(88909)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K2_64043, NM(613), SITE(88910)), Value(0.3), 1)) {
{
{ double j_64065 = 0.0;
for (; (j_64065 < 9.0); (j_64065 = (j_64065 + 1.0))) {
if (({ Value t147391 = get(L5_64048, NM(630), SITE(88911)); less(t147391, Value((1.0 - (5.0 * num(({ const Value t147389 = T6_64045; ({ const Value t147390[] = {Value(6.0), Value(j_64065)}; invoke(t147389, NM(61), SITE(88912), t147390, uint32_t(2)); }); }))))), 1); })) {
{
double u_64066 = (1.0 - Jmod(num(({ double t147397 = ({ Value t147394 = get(K2_64043, NM(502), SITE(88913)); (num(t147394) / (26.0 + (14.0 * num(({ const Value t147392 = T6_64045; ({ const Value t147393[] = {Value(3.0), Value(j_64065)}; invoke(t147392, NM(61), SITE(88914), t147393, uint32_t(2)); }); }))))); }); add(Value(t147397), ({ const Value t147395 = T6_64045; ({ const Value t147396[] = {Value(4.0), Value(j_64065)}; invoke(t147395, NM(61), SITE(88915), t147396, uint32_t(2)); }); })); })), 1.0)); double e_64067 = Jmin(11.0, double(i32((u_64066 * 12.0)) | i32(0.0))); double g_64068 = ((u_64066 * 12.0) - e_64067); Value a2_64069 = element(pts3_64054, e_64067); Value b_64070 = element(pts3_64054, (e_64067 + 1.0)); double wob_64071 = (std::sin(({ double t147398 = (num(get(K2_64043, NM(502), SITE(88916))) * 2.2); (t147398 + (j_64065 * 2.0)); })) * 0.34); Value x_64072 = ({ Value t147401 = ({ const Value t147399[] = {element(a2_64069, 0.0), element(b_64070, 0.0), Value(g_64068)}; call(G.mix3_265, undefined, t147399, uint32_t(3)); }); add(t147401, Value((wob_64071 * num(({ const Value t147400[] = {element(a2_64069, 2.0), element(b_64070, 2.0), Value(g_64068)}; call(G.mix3_265, undefined, t147400, uint32_t(3)); }))))); }); Value y_64073 = ({ const Value t147402[] = {element(a2_64069, 1.0), element(b_64070, 1.0), Value(g_64068)}; call(G.mix3_265, undefined, t147402, uint32_t(3)); }); double s2_64074 = Jmax(1.4, ((1.7 * num(get(T6_64045, NM(302), SITE(88917)))) * (1.0 - (0.45 * u_64066))));
(void)({ const Value t147408 = ({ const Value t147403[] = {({ const Value t147404 = L5_64048; ({ const Value t147405[] = {({ const Value t147406[] = {({ Value t147407 = get(get(get(get(K2_64043, NM(500), SITE(88918)), NM(104), SITE(88919)), NM(200), SITE(88920)), NM(459), SITE(88921)); element(t147407, Jmod(j_64065, 9.0)); })}; call(G.hex3_1346, undefined, t147406, uint32_t(1)); })}; invoke(t147404, NM(193), SITE(88922), t147405, uint32_t(1)); }); })}; call(css12_64047, undefined, t147403, uint32_t(1)); }); set(c2_64046, NM(27), t147408, SITE(88923)); t147408; });
(void)({ const Value t147409 = c2_64046; ({ const Value t147410[] = {Value((num(x_64072) - (s2_64074 * 0.25))), Value((num(y_64073) - s2_64074)), Value((s2_64074 * 0.5)), Value((s2_64074 * 0.8))}; invoke(t147409, NM(46), SITE(88924), t147410, uint32_t(4)); }); });
(void)({ const Value t147412 = ({ const Value t147411[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css12_64047, undefined, t147411, uint32_t(1)); }); set(c2_64046, NM(289), t147412, SITE(88925)); t147412; });
(void)({ const double t147413 = 0.7; set(c2_64046, NM(290), Value(t147413), SITE(88926)); t147413; });
(void)({ const Value t147414 = c2_64046; invoke(t147414, NM(119), SITE(88927), nullptr, uint32_t(0)); });
(void)({ const Value t147415 = c2_64046; ({ const Value t147416[] = {Value((num(x_64072) - (s2_64074 * 0.6))), add(y_64073, Value(((wob_64071 * s2_64074) * 0.5)))}; invoke(t147415, NM(326), SITE(88928), t147416, uint32_t(2)); }); });
(void)({ const Value t147417 = c2_64046; ({ const Value t147418[] = {add(x_64072, Value((s2_64074 * 0.6))), Value((num(y_64073) - ((wob_64071 * s2_64074) * 0.5)))}; invoke(t147417, NM(276), SITE(88929), t147418, uint32_t(2)); }); });
(void)({ const Value t147419 = c2_64046; invoke(t147419, NM(291), SITE(88930), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// function 45302
Value w9997(const Call& c) { (void)c;     const Value t150451 = listOf(c[0]); Value a2_65014 = element(t150451, 0.0); Value b_65015 = element(t150451, 1.0); 
return listed({a2_65014, Value((num(b_65015) - 7.0))});
}
// needle 45363
Value w10003(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65054 = c[0]; Value i_65055 = c[1]; Value T6_65056 = c[2]; 
double g_65057 = Jmax(1.3, (0.9 / num(get(T6_65056, NM(302), SITE(91090))))); Value P15_65058 = f477(K2_65054, T6_65056, made(SHAPE(963), {Value(g_65057)})); Value rock3_65059 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_65060 = 5.0;
{ double e_65061 = 0.0;
for (; (e_65061 < n3_65060); (e_65061 = (e_65061 + 1.0))) {
{
double a2_65062 = ({ double t150547 = ((e_65061 - 2.0) * 27.0); (t150547 + (12.0 * num(({ const Value t150545 = T6_65056; ({ const Value t150546[] = {Value(1.0), Value(e_65061)}; invoke(t150545, NM(61), SITE(91091), t150546, uint32_t(2)); }); })))); }); double h4_65063 = (40.0 + ({ double t150550 = (42.0 * num(({ const Value t150548 = T6_65056; ({ const Value t150549[] = {Value(2.0), Value(e_65061)}; invoke(t150548, NM(61), SITE(91092), t150549, uint32_t(2)); }); }))); (t150550 * std::sin((((e_65061 + 0.7) / 5.4) * M_PI))); })); double w_65064 = (11.0 + (9.0 * num(({ const Value t150551 = T6_65056; ({ const Value t150552[] = {Value(3.0), Value(e_65061)}; invoke(t150551, NM(61), SITE(91093), t150552, uint32_t(2)); }); })))); Value l_65065 = listed({listed({Value((a2_65062 - (w_65064 * 0.8))), Value((-8.0))})});
{ double q2_65066 = 0.0;
for (; (q2_65066 <= 8.0); (q2_65066 = (q2_65066 + 1.0))) {
(void)({ const Value t150554 = l_65065; ({ const Value t150555[] = {listed({Value((a2_65062 - (w_65064 * ({ double t150558 = (0.5 - (0.16 * (q2_65066 / 8.0))); (t150558 + (0.12 * num(({ const Value t150556 = T6_65056; ({ const Value t150557[] = {Value((20.0 + q2_65066)), Value(e_65061)}; invoke(t150556, NM(61), SITE(91094), t150557, uint32_t(2)); }); })))); })))), Value(((h4_65063 * q2_65066) / 8.0))})}; invoke(t150554, NM(2), SITE(91095), t150555, uint32_t(1)); }); });
} }
{ double q2_65067 = 8.0;
for (; (q2_65067 >= 0.0); (q2_65067 = (q2_65067 - 1.0))) {
(void)({ const Value t150560 = l_65065; ({ const Value t150561[] = {listed({Value((a2_65062 + (w_65064 * ({ double t150564 = (0.46 - (0.12 * (q2_65067 / 8.0))); (t150564 + (0.14 * num(({ const Value t150562 = T6_65056; ({ const Value t150563[] = {Value((30.0 + q2_65067)), Value(e_65061)}; invoke(t150562, NM(61), SITE(91096), t150563, uint32_t(2)); }); })))); })))), Value(((h4_65063 * q2_65067) / 8.0))})}; invoke(t150560, NM(2), SITE(91097), t150561, uint32_t(1)); }); });
} }
(void)({ const Value t150565 = l_65065; ({ const Value t150566[] = {listed({Value((a2_65062 + (w_65064 * 0.8))), Value((-8.0))})}; invoke(t150565, NM(2), SITE(91098), t150566, uint32_t(1)); }); });
(void)({ const Value t150567 = P15_65058; ({ const Value t150568[] = {l_65065, rock3_65059}; invoke(t150567, NM(562), SITE(91099), t150568, uint32_t(2)); }); });
(void)({ const Value t150569 = P15_65058; ({ const Value t150570[] = {({ const Value t150573 = ({ const Value t150571 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t150572[] = {Value(function(w10004, "", 1, {Value(a2_65062), Value(w_65064), Value(h4_65063)}, 2))}; invoke(t150571, NM(16), SITE(91100), t150572, uint32_t(1)); }); }); ({ const Value t150574[] = {listed({listed({listed({Value((a2_65062 + (w_65064 * 0.08))), Value((h4_65063 * 0.95))}), listed({Value((a2_65062 + (w_65064 * 0.14))), Value((h4_65063 * 0.1))})})})}; invoke(t150573, NM(358), SITE(91101), t150574, uint32_t(1)); }); }), ({ const Value t150575 = K2_65054; ({ const Value t150576[] = {G.BLACK3_1158, Value(0.28)}; invoke(t150575, NM(555), SITE(91102), t150576, uint32_t(2)); }); }), Value(0.8)}; invoke(t150569, NM(210), SITE(91103), t150570, uint32_t(3)); }); });
(void)({ const Value t150577 = P15_65058; ({ const Value t150578[] = {listed({listed({Value((a2_65062 + (w_65064 * 0.12))), Value(h4_65063)}), listed({Value((a2_65062 + (w_65064 * 0.4))), Value(h4_65063)}), listed({Value((a2_65062 + (w_65064 * 0.5))), Value(0.0)}), listed({Value((a2_65062 + (w_65064 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t150577, NM(215), SITE(91104), t150578, uint32_t(2)); }); });
if (((less(get(get(K2_65054, NM(207), SITE(91105)), NM(630), SITE(91106)), Value(0.0), 1) && less(get(get(K2_65054, NM(501), SITE(91107)), NM(489), SITE(91108)), Value(0.05), 0)) && (e_65061 < 2.0))) {
{
double u_65069 = (0.3 + (0.5 * std::fabs(std::sin(({ double t150579 = (num(get(K2_65054, NM(502), SITE(91109))) * 0.008); (t150579 + e_65061); }))))); double y_65070 = (h4_65063 * u_65069);
(void)({ const Value t150580 = P15_65058; ({ const Value t150581[] = {listed({listed({listed({Value((a2_65062 - (w_65064 * 0.2))), Value(h4_65063)}), listed({Value((a2_65062 - (w_65064 * 0.3))), Value(y_65070)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t150580, NM(210), SITE(91110), t150581, uint32_t(3)); }); });
(void)({ const Value t150582 = P15_65058; ({ const Value t150583[] = {Value((a2_65062 - (w_65064 * 0.34))), Value(y_65070), Value(1.0), Value(1.7), ({ Value t150584 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t150584, e_65061); }), Value(false)}; invoke(t150582, NM(476), SITE(91111), t150583, uint32_t(6)); }); });
(void)({ const Value t150585 = P15_65058; ({ const Value t150586[] = {Value((a2_65062 - (w_65064 * 0.3))), Value(h4_65063), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t150585, NM(476), SITE(91112), t150586, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t150587[] = {K2_65054, P15_65058, Value(104.0), Value(15.0), get(i_65055, NM(492), SITE(91113))}; call(G.skirt_1377, undefined, t150587, uint32_t(5)); });
return undefined;
}
// h4 45620
double f10018(Value x_65199, double D11_65195, double W9_65196) { 
return ((D11_65195 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_65199)) - W9_65196)) / 130.0) * (D11_65195 + 0.6)));
}
// farmstead 45673
Value w10022(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65226 = c[0]; Value i_65227 = c[1]; Value T6_65228 = c[2]; 
double k_65229 = double(i32((num(({ const Value t151115 = T6_65228; ({ const Value t151116[] = {Value(1.0)}; invoke(t151115, NM(61), SITE(91432), t151116, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P15_65230 = f477(K2_65226, T6_65228, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t151117 = T6_65228; ({ const Value t151118[] = {Value(2.0)}; invoke(t151117, NM(61), SITE(91433), t151118, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65231 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_65229);
(void)({ const Value t151119 = P15_65230; ({ const Value t151120[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_1161, Value(((k_65229 == 1.0) ? 2.0 : 0.0))}; invoke(t151119, NM(282), SITE(91434), t151120, uint32_t(8)); }); });
(void)({ const Value t151121 = P15_65230; ({ const Value t151122[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t151121, NM(476), SITE(91435), t151122, uint32_t(5)); }); });
(void)({ const Value t151123 = P15_65230; ({ const Value t151124[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t151123, NM(476), SITE(91436), t151124, uint32_t(5)); }); });
(void)({ const Value t151125 = P15_65230; ({ const Value t151126[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall6_65231, G.TILE_1161}; invoke(t151125, NM(568), SITE(91437), t151126, uint32_t(7)); }); });
(void)({ const Value t151127 = P15_65230; ({ const Value t151128[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_65227, NM(492), SITE(91438)), made(SHAPE(81), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t151127, NM(569), SITE(91439), t151128, uint32_t(10)); }); });
(void)({ const Value t151129 = P15_65230; ({ const Value t151130[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t151129, NM(282), SITE(91440), t151130, uint32_t(8)); }); });
if (less(({ const Value t151131 = T6_65228; ({ const Value t151132[] = {Value(3.0)}; invoke(t151131, NM(61), SITE(91441), t151132, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t151133 = P15_65230; ({ const Value t151134[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t151133, NM(570), SITE(91442), t151134, uint32_t(5)); }); });
(void)({ const Value t151135 = P15_65230; ({ const Value t151136[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t151135, NM(564), SITE(91443), t151136, uint32_t(5)); }); });
}
}
(void)({ const Value t151137 = P15_65230; ({ const Value t151138[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(225), Value(Jmod(num(get(i_65227, NM(492), SITE(91444))), 5.0))}; invoke(t151137, NM(574), SITE(91445), t151138, uint32_t(5)); }); });
if ((k_65229 == 0.0)) {
{
(void)({ const Value t151139 = P15_65230; ({ const Value t151140[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t151139, NM(562), SITE(91446), t151140, uint32_t(2)); }); });
}
}
return undefined;
}
// firstOld 46618
Value w10107(const Call& c) { (void)c;     Value world_65754 = c[0]; Value s2_65755 = c[1]; 
Value c2_65756 = ({ const Value t152338 = world_65754; ({ const Value t152339[] = {s2_65755}; invoke(t152338, NM(480), SITE(92156), t152339, uint32_t(1)); }); });
while (less(get(c2_65756, NM(486), SITE(92157)), Value(0.0), 1)) {
{
(void)(c2_65756 = ({ const Value t152340 = world_65754; ({ const Value t152341[] = {Value((num(get(c2_65756, NM(486), SITE(92158))) - 1.0))}; invoke(t152340, NM(480), SITE(92159), t152341, uint32_t(1)); }); }));
if (equal(get(c2_65756, NM(199), SITE(92160)), TX(11741))) {
return Value(false);
}
}
}
return Value(true);
}
// disc 47442
Value w10173(const Call& c) { (void)c;   const Value P15_65982 = c.fn->held_()[0];  Value a2_65986 = c[0]; Value b_65987 = c[1]; Value r4_65988 = c[2]; Value k_65989 = c[3]; Value s2_65990 = c[4]; 
return ({ const Value t152869 = P15_65982; ({ const Value t152870[] = {a2_65986, Value(((num(b_65987) * 0.2) + 0.72)), r4_65988, k_65989, s2_65990}; invoke(t152869, NM(349), SITE(92528), t152870, uint32_t(5)); }); });
}
// wheelmonument 47809
Value w10204(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66198 = c[0]; Value q2_66199 = c[1]; Value T6_66200 = c[2]; 
Value P15_66201 = f477(K2_66198, T6_66200, undefined); double R6_66202 = 4.6; Value q1_66203 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t153446 = T6_66200; ({ const Value t153447[] = {get(T6_66200, NM(7), SITE(92893)), get(T6_66200, NM(8), SITE(92894)), Value(4.0)}; invoke(t153446, NM(239), SITE(92895), t153447, uint32_t(3)); }); });
(void)({ const Value t153448 = P15_66201; ({ const Value t153449[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t153448, NM(476), SITE(92896), t153449, uint32_t(5)); }); });
(void)({ const Value t153450 = P15_66201; ({ const Value t153451[] = {Value(0.0), Value((R6_66202 + 0.7)), Value(R6_66202), null}; invoke(t153450, NM(349), SITE(92897), t153451, uint32_t(4)); }); });
(void)({ const Value t153452 = P15_66201; ({ const Value t153453[] = {Value(0.0), Value((R6_66202 + 0.7)), Value((R6_66202 * 0.86)), null}; invoke(t153452, NM(349), SITE(92898), t153453, uint32_t(4)); }); });
(void)({ const Value t153454 = P15_66201; ({ const Value t153455[] = {Value(0.0), Value((R6_66202 + 0.7)), Value(0.8), q1_66203}; invoke(t153454, NM(349), SITE(92899), t153455, uint32_t(4)); }); });
(void)({ const Value t153456 = P15_66201; ({ const Value t153457[] = {({ const Value t153458 = global(NM(122), SITE(92900)); ({ const Value t153459[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w10205, "", 2, {Value(R6_66202)}, 2))}; invoke(t153458, NM(123), SITE(92901), t153459, uint32_t(2)); }); }), q1_66203, Value(Jmax(1.4, (0.2 * num(get(T6_66200, NM(302), SITE(92902))))))}; invoke(t153456, NM(210), SITE(92903), t153457, uint32_t(3)); }); });
{ double e_66207 = 0.0;
for (; (e_66207 < 10.0); (e_66207 = (e_66207 + 1.0))) {
{
double u_66208 = ((({ double t153461 = e_66207; (t153461 * G.TAU8_1155); }) / 10.0) + 0.3);
(void)({ const Value t153462 = P15_66201; ({ const Value t153463[] = {listed({listed({Value((std::cos(u_66208) * R6_66202)), Value(((R6_66202 + 0.7) + (std::sin(u_66208) * R6_66202)))}), listed({Value((std::cos(u_66208) * (R6_66202 + 1.1))), Value(((R6_66202 + 0.7) + (std::sin(u_66208) * (R6_66202 + 1.1))))}), listed({Value((std::cos((u_66208 + 0.22)) * (R6_66202 + 1.0))), Value(((R6_66202 + 0.7) + (std::sin((u_66208 + 0.22)) * (R6_66202 + 1.0))))}), listed({Value((std::cos((u_66208 + 0.24)) * R6_66202)), Value(((R6_66202 + 0.7) + (std::sin((u_66208 + 0.24)) * R6_66202)))})}), q1_66203}; invoke(t153462, NM(562), SITE(92904), t153463, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t153467 = ({ const Value t153464[] = {K2_66198}; call(G.out_1443, undefined, t153464, uint32_t(1)); }); !truthy(t153467) ? t153467 : Value(less(({ const Value t153465 = T6_66200; ({ const Value t153466[] = {Value(2.0)}; invoke(t153465, NM(61), SITE(92905), t153466, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t153468[] = {K2_66198, q2_66199, Value(6.0), made(SHAPE(276), {Value((-1.0)), TX(1075)})}; call(G.one5_1445, undefined, t153468, uint32_t(4)); });
(void)({ const Value t153469 = K2_66198; ({ const Value t153470[] = {Value((num(get(q2_66199, NM(103), SITE(92906))) - 2.4)), get(q2_66199, NM(493), SITE(92907)), ({ const Value t153471[] = {K2_66198, add(get(q2_66199, NM(495), SITE(92908)), Value(2.0)), made(SHAPE(635), {TX(1413)})}; call(G.kids_1166, undefined, t153471, uint32_t(3)); })}; invoke(t153469, NM(505), SITE(92909), t153470, uint32_t(3)); }); });
}
}
return undefined;
}
// company 49777
Value w10297(const Call& c) { Globals& G = *now_; (void)c;     Value k_66559 = c[0]; Value rear2_66560 = c[1]; 
return (truthy(({ Value t154165 = G.BENCH_1561; element(t154165, ({ const Value t154164[] = {k_66559, rear2_66560}; call(G.sort_1564, undefined, t154164, uint32_t(2)); })); })) ? ({ Arr* t154151 = array(2); t154151->push(listed({get(({ const Value t154152[] = {({ const Value t154153[] = {k_66559, rear2_66560}; call(G.sort_1564, undefined, t154153, uint32_t(2)); })}; call(G.posed_1573, undefined, t154152, uint32_t(1)); }), NM(800), SITE(93267)), Value(0.0), Value(1.0), ({ 0.0; undefined; }), get(({ Value t154155 = G.RIDER_1570; element(t154155, ({ const Value t154154[] = {k_66559, rear2_66560}; call(G.sort_1564, undefined, t154154, uint32_t(2)); })); }), NM(281), SITE(93268))})); spread(t154151, ({ const Value t154158 = ({ const Value t154156[] = {({ const Value t154157[] = {k_66559, rear2_66560}; call(G.sort_1564, undefined, t154157, uint32_t(2)); })}; call(G.rows2_1563, undefined, t154156, uint32_t(1)); }); ({ const Value t154159[] = {Value(function(w10298, "", 2, {}, 2))}; invoke(t154158, NM(16), SITE(93269), t154159, uint32_t(1)); }); })); Value{t154151}; }) : ({ Value t154161; t154161 = ({ const Value t154162 = made(SHAPE(1606), {Value(function(w10299, "tuk", 0, {}, 2)), Value(function(w10300, "trike", 0, {}, 2)), Value(function(w10301, "safari", 0, {}, 2)), Value(function(w10302, "songthaew", 0, {}, 2)), Value(function(w10304, "buggy", 0, {}, 2))}); const Value t154163 = element(t154162, k_66559); if (t154163.none()) goto L154160; call(t154163, t154162, nullptr, uint32_t(0)); }); L154160: t154161; }));
}
// posed 49846
Value w10308(const Call& c) { Globals& G = *now_; (void)c;     Value k_66574 = c[0]; Value t154194 = c[1]; if (t154194.undef()) t154194 = Value(0.0); Value turn8_66575 = t154194; 
Value R6_66576 = element(G.RIDER_1570, k_66574); double n3_66577 = (truthy(get(R6_66576, NM(803), SITE(93285))) ? ({ double t154198 = ({ double t154197 = ({ double t154196 = Jround(({ double t154195 = (num(turn8_66575) / G.TAU13_1534); (t154195 * G.STEPS2_1572); })); Jmod(t154196, G.STEPS2_1572); }); (t154197 + G.STEPS2_1572); }); Jmod(t154198, G.STEPS2_1572); }) : 0.0);
return ({ const Value t154200 = G.RODE_1571; const Value t154201 = add(k_66574, Value(n3_66577)); Value t154199 = element(t154200, t154201); if (t154199.none()) { t154199 = ({ const Value t154202 = Value(function(w10309, "", 0, {Value(n3_66577), R6_66576}, 2)); call(t154202, undefined, nullptr, uint32_t(0)); }); put(t154200, t154201, t154199); } t154199; });
}
// side 50655
Value w10356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66697 = c[0]; 
Value T6_66698 = get(self, NM(790), SITE(93425));
if (({ Value t154451 = get(o_66697, NM(493), SITE(93426)); !equal(t154451, ({ 0.0; undefined; })); })) {
return ({ double t154452 = (num(get(o_66697, NM(493), SITE(93427))) - 30.0); add(Value(t154452), get(T6_66698, NM(224), SITE(93428))); });
}
return Value(({ Value t154458 = ({ double t154455 = (num(({ const Value t154453 = get(T6_66698, NM(4), SITE(93429)); ({ const Value t154454[] = {get(o_66697, NM(103), SITE(93430)), get(o_66697, NM(81), SITE(93431)), get(o_66697, NM(370), SITE(93432))}; invoke(t154453, NM(493), SITE(93433), t154454, uint32_t(3)); }); })) - 30.0); add(Value(t154455), get(T6_66698, NM(224), SITE(93434))); }); (num(t154458) - (less(get(T6_66698, NM(143), SITE(93438)), Value(0.0), 1) ? (3.7 * num(({ const Value t154456 = T6_66698; ({ const Value t154457[] = {get(T6_66698, NM(143), SITE(93435))}; invoke(t154456, NM(159), SITE(93436), t154457, uint32_t(1)); }); }))) : (2.4 * num(get(T6_66698, NM(143), SITE(93437)))))); }));
}
// same 51800
Value w10450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67130 = c[0]; Value b_67131 = c[1]; Value limit_67132 = c[2]; 
{ Value x_67133 = a2_67130;
for (; less(x_67133, b_67131, 0); (void)(x_67133 = add(x_67133, Value(40.0)))) {
if (!equal(get(({ const Value t155651 = get(get(self, NM(790), SITE(94722)), NM(474), SITE(94723)); ({ const Value t155652[] = {x_67133}; invoke(t155651, NM(81), SITE(94724), t155652, uint32_t(1)); }); }), NM(733), SITE(94725)), limit_67132)) {
return Value(false);
}
} }
return Value(true);
}
// stage 51818
Value w10454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67140 = c[0]; Value v_67141 = c[1]; Value st6_67142 = c[2]; Value hit3_67143 = c[3]; Value tail4_67144 = c[4]; Value three3_67145 = c[5]; 
if (truthy(({ const Value t155666 = self; ({ const Value t155667[] = {s2_67140}; invoke(t155666, NM(1719), SITE(94739), t155667, uint32_t(1)); }); }))) {
return Value(false);
}
Value T6_67146 = get(self, NM(790), SITE(94740)); Value l_67147 = get(T6_67146, NM(117), SITE(94741)); Value P15_67148 = ({ const Value t155668 = get(T6_67146, NM(474), SITE(94742)); ({ const Value t155669[] = {add(s2_67140, Value(200.0))}; invoke(t155668, NM(81), SITE(94743), t155669, uint32_t(1)); }); }); double top3_67149 = (truthy(get(P15_67148, NM(733), SITE(94747))) ? ({ double t155670 = (num(get(P15_67148, NM(733), SITE(94744))) / 3.6); (t155670 * num(element(get(get(T6_67146, NM(790), SITE(94745)), NM(159), SITE(94746)), 0.0))); }) : 99.0); double u_67150 = Jmin(top3_67149, ({ Value t155674 = ({ const Value t155671 = T6_67146; ({ const Value t155672[] = {P15_67148}; invoke(t155671, NM(2159), SITE(94748), t155672, uint32_t(1)); }); }); (num(t155674) * (0.9 + (0.15 * num(({ const Value t155673 = self; invoke(t155673, NM(1383), SITE(94749), nullptr, uint32_t(0)); }))))); })); double at19_67151 = ({ double t155675 = (num(tail4_67144) * (truthy(three3_67145) ? 0.55 : 1.0)); (t155675 + (truthy(three3_67145) ? 0.0 : 0.7)); }); double tm_67152 = Jmax(at19_67151, ({ double t155676 = (G.FAR_1677 + 6.0); (t155676 / num(add(v_67141, Value(u_67150)))); }));
if (truthy(({ const bool t155679 = less(Value(tm_67152), add(tail4_67144, Value((truthy(three3_67145) ? (-0.4) : 1.1))), 1); t155679 ? Value(t155679) : ({ const Value t155677 = l_67147; ({ const Value t155678[] = {Value(function(w10455, "", 1, {s2_67140, v_67141}, 2))}; invoke(t155677, NM(73), SITE(94750), t155678, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_67153 = add(add(s2_67140, Value((tm_67152 * num(add(v_67141, Value(u_67150)))))), Value(5.0));
if (!truthy(({ const Value t155680 = self; ({ const Value t155681[] = {s2_67140, add(x_67153, Value(60.0)), get(P15_67148, NM(733), SITE(94751))}; invoke(t155680, NM(1662), SITE(94752), t155681, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t155688 = !truthy(({ const Value t155682 = self; ({ const Value t155683[] = {s2_67140, add(x_67153, Value(60.0))}; invoke(t155682, NM(2997), SITE(94753), t155683, uint32_t(2)); }); })); t155688 ? Value(t155688) : ({ const Value t155686 = ({ const Value t155684 = get(T6_67146, NM(4), SITE(94754)); ({ const Value t155685[] = {Value((num(x_67153) - 60.0)), add(x_67153, Value(60.0))}; invoke(t155684, NM(100), SITE(94755), t155685, uint32_t(2)); }); }); ({ const Value t155687[] = {Value(function(w10456, "", 1, {}, 2))}; invoke(t155686, NM(73), SITE(94756), t155687, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_67157 = (num(lengthOf(l_67147, SITE(94757))) - 1.0);
for (; (i_67157 >= 0.0); (i_67157 = (i_67157 - 1.0))) {
if ((((less(get(element(l_67147, i_67157), NM(370), SITE(94758)), Value(0.0), 0) && !truthy(get(element(l_67147, i_67157), NM(780), SITE(94759)))) && less(get(element(l_67147, i_67157), NM(103), SITE(94760)), s2_67140, 1)) && ({ Value t155690 = get(element(l_67147, i_67157), NM(103), SITE(94761)); less(t155690, add(x_67153, Value(90.0)), 0); }))) {
(void)({ const Value t155691 = l_67147; ({ const Value t155692[] = {Value(i_67157), Value(1.0)}; invoke(t155691, NM(526), SITE(94762), t155692, uint32_t(2)); }); });
}
} }
Value o_67154 = ({ const Value t155693 = T6_67146; ({ const Value t155694[] = {x_67153, Value((-1.0)), ({ const Value t155695 = get(T6_67146, NM(4), SITE(94763)); ({ const Value t155696[] = {x_67153, Value(0.0)}; invoke(t155695, NM(81), SITE(94764), t155696, uint32_t(2)); }); }), Value(0.0), get(st6_67142, NM(1510), SITE(94765)), null, Value(function(w10457, "", 1, {Value(u_67150)}, 2))}; invoke(t155693, NM(307), SITE(94766), t155694, uint32_t(7)); }); });
if ((!truthy(o_67154) || (u_67150 < 11.0))) {
{
if (truthy(o_67154)) {
(void)({ const Value t155697 = l_67147; ({ const Value t155698[] = {({ const Value t155699 = l_67147; ({ const Value t155700[] = {o_67154}; invoke(t155699, NM(229), SITE(94767), t155700, uint32_t(1)); }); }), Value(1.0)}; invoke(t155697, NM(526), SITE(94768), t155698, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t155701 = regex(TX(11827), ""); ({ const Value t155702[] = {get(o_67154, NM(152), SITE(94769))}; invoke(t155701, NM(72), SITE(94770), t155702, uint32_t(1)); }); }))) {
{
(void)({ const Value t155703 = l_67147; ({ const Value t155704[] = {({ const Value t155705 = l_67147; ({ const Value t155706[] = {o_67154}; invoke(t155705, NM(229), SITE(94771), t155706, uint32_t(1)); }); }), Value(1.0)}; invoke(t155703, NM(526), SITE(94772), t155704, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t155707 = u_67150; set(o_67154, NM(296), Value(t155707), SITE(94773)); t155707; });
(void)({ const Value t155708 = made(SHAPE(1630), {o_67154, hit3_67143, add(get(T6_67146, NM(502), SITE(94774)), Value(tm_67152)), Value(u_67150), three3_67145, Value(top3_67149)}); set(self, NM(1245), t155708, SITE(94775)); t155708; });
({ const Value t155709 = get(self, NM(1972), SITE(94776)); const Value t155711 = get(t155709, NM(1049), SITE(94777)); const double t155712 = (num(t155711) + 1.0); set(t155709, NM(1049), Value(t155712), SITE(94778)); t155712; });
(void)({ const Value t155715 = ({ const Value t155713 = self; ({ const Value t155714[] = {st6_67142}; invoke(t155713, NM(597), SITE(94779), t155714, uint32_t(1)); }); }); set(self, NM(113), t155715, SITE(94780)); t155715; });
return Value(true);
}
// step 52354
Value w10497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67373 = c[0]; Value off3_67374 = c[1]; 
Value T6_67375 = get(self, NM(790), SITE(95384));
if (truthy(({ const Value t156266 = ({ const bool t156265 = less(get(T6_67375, NM(224), SITE(95385)), Value(6.0), 1); t156265 ? Value(t156265) : ({ const Value t156264 = off3_67374; !truthy(t156264) ? t156264 : Value(!less(get(T6_67375, NM(224), SITE(95386)), Value(0.0), 1)); }); }); truthy(t156266) ? t156266 : Value(less(dt_67373, Value(0.0), 2)); }))) {
return undefined;
}
Value me_67376 = ({ const Value t156267[] = {T6_67375}; call(G.mine2_1689, undefined, t156267, uint32_t(1)); });
for (Walk t156268(get(T6_67375, NM(117), SITE(95387))); t156268.next();) { Value o_67377 = t156268.now();
{
if (truthy(({ const Value t156272 = get(o_67377, NM(780), SITE(95388)); truthy(t156272) ? t156272 : Value(({ double t156271 = std::fabs(({ Value t156269 = get(o_67377, NM(103), SITE(95389)); (num(t156269) - num(get(T6_67375, NM(103), SITE(95390)))); })); (t156271 > (({ double t156270 = (num(get(o_67377, NM(85), SITE(95391))) / 2.0); (t156270 + (num(get(T6_67375, NM(85), SITE(95392))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_67378 = f896(T6_67375, o_67377, G.B_1695);
{ double n3_67379 = 0.0;
for (; ({ double t156274 = n3_67379; less(Value(t156274), lengthOf(l_67378, SITE(95393)), 0); }); (n3_67379 = (n3_67379 + 1.0))) {
{
Value x_67380 = ({ Value t156275 = me_67376; f898(t156275, element(l_67378, n3_67379)); });
if ((!truthy(x_67380) || less(get(x_67380, NM(64), SITE(95394)), Value(0.0), 2))) {
continue;
}
double u_67381 = ({ Value t156277 = get(T6_67375, NM(296), SITE(95395)); (num(t156277) - ({ Value t156276 = get(o_67377, NM(296), SITE(95396)); (num(t156276) * num(get(o_67377, NM(370), SITE(95397)))); })); }); double weight2_67382 = (truthy(({ const Value t156280 = G.HEAVY2_1697; ({ const Value t156281[] = {get(T6_67375, NM(83), SITE(95403))}; invoke(t156280, NM(84), SITE(95404), t156281, uint32_t(1)); }); })) ? (truthy(get(o_67377, NM(834), SITE(95398))) ? 0.5 : 0.12) : (truthy(({ const Value t156278 = G.LIGHT_1698; ({ const Value t156279[] = {get(T6_67375, NM(83), SITE(95401))}; invoke(t156278, NM(84), SITE(95402), t156279, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_67377, NM(834), SITE(95400))) ? 0.85 : (less(get(o_67377, NM(85), SITE(95399)), Value(2.7), 0) ? 0.1 : 0.5)))); double side8_67383 = (-num(get(x_67380, NM(271), SITE(95405))));
if (truthy(({ const Value t156286 = ({ const Value t156284 = ({ const bool t156283 = ((less(get(o_67377, NM(370), SITE(95406)), Value(0.0), 1) && ({ double t156282 = n3_67379; (t156282 == (num(lengthOf(l_67378, SITE(95407))) - 1.0)); })) && less(get(x_67380, NM(64), SITE(95408)), Value(0.45), 1)); !t156283 ? Value(t156283) : get(x_67380, NM(149), SITE(95409)); }); !truthy(t156284) ? t156284 : Value((u_67381 > 0.0)); }); !truthy(t156286) ? t156286 : Value(({ Value t156285 = get(x_67380, NM(282), SITE(95410)); less(t156285, Value((1.2 + ((u_67381 * num(dt_67373)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t156288 = o_67377; Value t156287 = get(t156288, NM(3011), SITE(95411)); if (t156287.none()) { t156287 = get(o_67377, NM(296), SITE(95413)); set(t156288, NM(3011), t156287, SITE(95412)); } t156287; });
(void)({ const double t156291 = ({ Value t156290 = add(get(T6_67375, NM(296), SITE(95414)), Value(0.6)); Jmin(num(t156290), num(add(({ Value t156289 = get(o_67377, NM(296), SITE(95415)); add(t156289, Value((60.0 * num(dt_67373)))); }), Value((u_67381 * 0.5))))); }); set(o_67377, NM(296), Value(t156291), SITE(95416)); t156291; });
(void)({ const Value t156292 = o_67377; const Value t156294 = get(t156292, NM(103), SITE(95417)); const Value t156295 = add(t156294, Value(({ Value t156296 = get(x_67380, NM(282), SITE(95418)); Jmin(num(t156296), (16.0 * num(dt_67373))); }))); set(t156292, NM(103), t156295, SITE(95419)); t156295; });
}
}
bool held6_67384 = false;
if (truthy(({ const bool t156299 = (((n3_67379 == 0.0) && less(get(x_67380, NM(64), SITE(95420)), Value(0.45), 1)) && ({ Value t156297 = get(x_67380, NM(282), SITE(95421)); less(t156297, Value((1.2 + ((std::fabs(u_67381) * num(dt_67373)) * 2.0))), 0); })); !t156299 ? Value(t156299) : (less(get(o_67377, NM(370), SITE(95425)), Value(0.0), 1) ? Value((!truthy(get(x_67380, NM(149), SITE(95422))) && (u_67381 < 0.0))) : ({ const Value t156298 = get(x_67380, NM(149), SITE(95423)); !truthy(t156298) ? t156298 : Value((std::fabs(num(get(T6_67375, NM(296), SITE(95424)))) < 4.0)); })); }))) {
{
bool came2_67393 = ((less(get(o_67377, NM(370), SITE(95426)), Value(0.0), 0) || less(get(T6_67375, NM(296), SITE(95427)), Value((-0.3)), 1)) || less(get(o_67377, NM(296), SITE(95428)), Value(0.3), 1));
(void)(held6_67384 = true);
(void)({ const double t156300 = 0.0; set(o_67377, NM(296), Value(t156300), SITE(95429)); t156300; });
if (came2_67393) {
(void)({ const Value t156301 = o_67377; const Value t156303 = get(t156301, NM(103), SITE(95430)); const double t156304 = (num(t156303) - ({ Value t156306 = get(o_67377, NM(370), SITE(95431)); (num(t156306) * ({ Value t156305 = get(x_67380, NM(282), SITE(95432)); Jmin(num(t156305), (16.0 * num(dt_67373))); })); })); set(t156301, NM(103), Value(t156304), SITE(95433)); t156304; });
}
}
}
double part3_67385 = (held6_67384 ? 0.0 : ({ Value t156307 = get(x_67380, NM(64), SITE(95434)); Jmin(num(t156307), (7.0 * num(dt_67373))); })); double ours3_67386 = (truthy(off3_67374) ? 0.0 : Jmin((part3_67385 * weight2_67382), (5.5 * num(dt_67373)))); Value y_67387 = add(get(me_67376, NM(8), SITE(95435)), Value((side8_67383 * ours3_67386))); double a2_67388 = ({ double t156309 = (-(num(y_67387) - num(({ const Value t156308 = get(T6_67375, NM(224), SITE(95436)); truthy(t156308) ? t156308 : Value(0.0); })))); (t156309 / G.LANE3_1692); });
const Value t156312 = listOf(({ const Value t156310 = self; ({ const Value t156311[] = {Value(0.0)}; invoke(t156310, NM(673), SITE(95437), t156311, uint32_t(1)); }); })); Value lo_67389 = element(t156312, 0.0); Value hi_67390 = element(t156312, 1.0); bool free4_67391 = (!truthy(off3_67374) && ((side8_67383 > 0.0) ? less(y_67387, add(hi_67390, Value(0.05)), 2) : less(y_67387, Value((num(lo_67389) - 0.05)), 3)));
if (free4_67391) {
{
(void)({ const Value t156315 = ((a2_67388 < 0.0) ? Value(((-num(y_67387)) / 2.4)) : ({ const Value t156313 = get(T6_67375, NM(1512), SITE(95438)); ({ const Value t156314[] = {Value(a2_67388)}; invoke(t156313, NM(143), SITE(95439), t156314, uint32_t(1)); }); })); set(T6_67375, NM(143), t156315, SITE(95440)); t156315; });
if (((num(get(T6_67375, NM(1583), SITE(95441))) * (-side8_67383)) < 0.0)) {
(void)({ const Value t156316 = T6_67375; const Value t156318 = get(t156316, NM(1583), SITE(95442)); const double t156319 = (num(t156318) * 0.3); set(t156316, NM(1583), Value(t156319), SITE(95443)); t156319; });
}
(void)(me_67376 = ({ const Value t156320[] = {T6_67375}; call(G.mine2_1689, undefined, t156320, uint32_t(1)); }));
}
}
double his2_67392 = (part3_67385 - (free4_67391 ? ours3_67386 : 0.0));
{
double s2_67394 = ((-side8_67383) * his2_67392);
if (truthy(n3_67379)) {
{
Value g_67395 = get(o_67377, NM(665), SITE(95444)); double L5_67396 = (num(get(element(l_67378, n3_67379), NM(140), SITE(95445))) * 2.0);
if (truthy(g_67395)) {
{
(void)({ const Value t156321 = g_67395; const Value t156323 = get(t156321, NM(394), SITE(95446)); const Value t156324 = add(t156323, Value((s2_67394 * num(get(o_67377, NM(370), SITE(95447)))))); set(t156321, NM(394), t156324, SITE(95448)); t156324; });
(void)({ const Value t156325 = g_67395; const Value t156327 = get(t156325, NM(848), SITE(95449)); const double t156328 = (num(t156327) - ((s2_67394 * num(get(o_67377, NM(370), SITE(95450)))) / (L5_67396 * 0.75))); set(t156325, NM(848), Value(t156328), SITE(95451)); t156328; });
(void)({ const Value t156330 = ({ const Value t156329 = get(g_67395, NM(852), SITE(95452)); !t156329.none() ? t156329 : Value(0.0); }); set(g_67395, NM(852), t156330, SITE(95453)); t156330; });
}
}
}
} else {
{
double k_67397 = (({ Value t156335 = ({ const Value t156331 = get(T6_67375, NM(4), SITE(95454)); ({ const Value t156332[] = {get(o_67377, NM(103), SITE(95455)), add(get(o_67377, NM(81), SITE(95456)), Value(0.01)), get(o_67377, NM(370), SITE(95457))}; invoke(t156331, NM(493), SITE(95458), t156332, uint32_t(3)); }); }); (num(t156335) - num(({ const Value t156333 = get(T6_67375, NM(4), SITE(95459)); ({ const Value t156334[] = {get(o_67377, NM(103), SITE(95460)), get(o_67377, NM(81), SITE(95461)), get(o_67377, NM(370), SITE(95462))}; invoke(t156333, NM(493), SITE(95463), t156334, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t156336 = o_67377; const Value t156338 = get(t156336, NM(81), SITE(95464)); const Value t156339 = add(t156338, Value(((-s2_67394) / ({ const double t156340 = k_67397; truthy(t156340) ? t156340 : 3.7; })))); set(t156336, NM(81), t156339, SITE(95465)); t156339; });
}
}
}
if ((({ Value t156342 = get(T6_67375, NM(502), SITE(95466)); (num(t156342) - num(({ const Value t156341 = get(o_67377, NM(1070), SITE(95467)); !t156341.none() ? t156341 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_67398 = ({ const Value t156343[] = {Value(({ double t156345 = (0.12 + (std::fabs(u_67381) * (truthy(({ const Value t156344 = get(x_67380, NM(149), SITE(95468)); !truthy(t156344) ? t156344 : Value(less(get(x_67380, NM(64), SITE(95469)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t156345 + (num(get(x_67380, NM(64), SITE(95470))) * 0.5)); }))}; call(G.clamp4_264, undefined, t156343, uint32_t(1)); });
({ const Value t156346 = self; const Value t156348 = get(t156346, NM(1972), SITE(95471)); const double t156349 = (num(t156348) + 1.0); set(t156346, NM(1972), Value(t156349), SITE(95472)); t156349; });
(void)({ const Value t156350 = made(SHAPE(1641), {hard_67398, Value(side8_67383), Value(std::fabs(u_67381)), o_67377}); set(self, NM(1851), t156350, SITE(95473)); t156350; });
(void)({ const double t156351 = ((-side8_67383) * num(hard_67398)); set(o_67377, NM(3012), Value(t156351), SITE(95474)); t156351; });
}
}
(void)({ const Value t156352 = get(T6_67375, NM(502), SITE(95475)); set(o_67377, NM(1070), t156352, SITE(95476)); t156352; });
}
} }
}
}
return undefined;
}
// test 52514
Value w10515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67470 = c[0]; Value z0_67471 = c[1]; Value z_67472 = c[2]; Value h4_67473 = c[3]; Value list5_67474 = c[4]; Value gap3_67475 = c[5]; 
double slack_67476 = 99.0; double first4_67477 = 0.0;
Value us_67478 = ({ const Value t156475 = list5_67474; ({ const Value t156476[] = {Value(function(w10516, "", 1, {self}, 2))}; invoke(t156475, NM(208), SITE(95577), t156476, uint32_t(1)); }); }); Value back6_67479 = (({ Value t156483 = ({ Value t156481; t156481 = ({ const Value t156482 = us_67478; if (t156482.none()) goto L156480; get(t156482, NM(101), SITE(95580)); }); L156480: t156481; }); equal(t156483, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t156479 = get(us_67478, NM(101), SITE(95578)); add(t156479, ({ const Value t156477 = self; ({ const Value t156478[] = {o_67470, Value((num(z_67472) - num(z0_67471)))}; invoke(t156477, NM(2743), SITE(95579), t156478, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t156484(list5_67474); t156484.next();) { Value e_67481 = t156484.now();
{
if ((!equal(e_67481, us_67478) && less(get(e_67481, NM(1237), SITE(95581)), back6_67479, 1))) {
continue;
}
bool free4_67482 = (({ double t156485 = (num(z_67472) - num(h4_67473)); (t156485 >= (num(add(get(e_67481, NM(129), SITE(95582)), gap3_67475)) - 0.01)); }) || ({ Value t156486 = add(z_67472, h4_67473); less(t156486, Value(((num(get(e_67481, NM(60), SITE(95583))) - num(gap3_67475)) + 0.01)), 2); })); bool up6_67483 = less(z_67472, Value((num(({ Value t156487 = get(e_67481, NM(60), SITE(95584)); add(t156487, get(e_67481, NM(129), SITE(95585))); })) / 2.0)), 1); double d_67484 = (up6_67483 ? (num(add(add(get(e_67481, NM(129), SITE(95586)), h4_67473), Value(0.05))) - num(z0_67471)) : (num(z0_67471) - ((num(get(e_67481, NM(60), SITE(95587))) - num(h4_67473)) - 0.05)));
if ((free4_67482 && (d_67484 <= 0.0))) {
continue;
}
if (free4_67482) {
{
double s2_67486 = ({ double t156492 = ({ Value t156490 = get(e_67481, NM(1237), SITE(95588)); (num(t156490) - num(({ const Value t156488 = self; ({ const Value t156489[] = {o_67470, Value(d_67484), Value((num(z_67472) - num(z0_67471)))}; invoke(t156488, NM(3015), SITE(95589), t156489, uint32_t(3)); }); }))); }); (t156492 - num(({ const Value t156491[] = {o_67470}; call(G.tailOf_1690, undefined, t156491, uint32_t(1)); }))); });
if ((s2_67486 >= 0.0)) {
{
if ((s2_67486 < slack_67476)) {
(void)(slack_67476 = s2_67486);
}
continue;
}
}
}
}
if (equal(e_67481, us_67478)) {
return null;
}
double into2_67485 = (less(z_67472, z0_67471, 1) ? (((num(get(e_67481, NM(60), SITE(95590))) - num(h4_67473)) - 0.1) - num(z0_67471)) : (((num(z0_67471) - num(get(e_67481, NM(129), SITE(95591)))) - num(h4_67473)) - 0.1));
if ((into2_67485 <= 0.0)) {
return null;
}
(void)(first4_67477 = ({ double t156496 = first4_67477; Jmax(t156496, (({ Value t156495 = add(get(e_67481, NM(1238), SITE(95592)), Value(0.05)); (num(t156495) - num(({ const Value t156493 = self; ({ const Value t156494[] = {o_67470, Value(into2_67485), Value((num(z_67472) - num(z0_67471)))}; invoke(t156493, NM(3015), SITE(95593), t156494, uint32_t(3)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t156497 = first4_67477; set(self, NM(177), Value(t156497), SITE(95594)); t156497; });
return (((slack_67476 < 0.0) || ({ double t156498 = first4_67477; (t156498 > slack_67476); })) ? null : Value(slack_67476));
}
// at19 52541
Value w10518(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_67495 = c.fn->held_()[0]; const double hi_67496 = num(c.fn->held_()[1]); const Value o_67487 = c.fn->held_()[2]; const Value z0_67494 = c.fn->held_()[3]; const Value h4_67493 = c.fn->held_()[4]; const Value list5_67491 = c.fn->held_()[5]; const Value gap3_67497 = c.fn->held_()[6]; const Value E2_67492 = c.fn->held_()[7]; const Value me_67489 = c.fn->held_()[8]; Box* best2_67498 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_67500 = c[0]; Value k_67501 = c[1]; 
if ((less(z_67500, Value((num(lo_67495) - 0.000001)), 0) || less(z_67500, Value((hi_67496 + 0.000001)), 1))) {
return undefined;
}
Value slack_67502 = ({ const Value t156526 = self; ({ const Value t156527[] = {o_67487, z0_67494, z_67500, h4_67493, list5_67491, gap3_67497}; invoke(t156526, NM(72), SITE(95609), t156527, uint32_t(6)); }); });
if (truthy(({ const bool t156530 = equal(slack_67502, null); t156530 ? Value(t156530) : ({ const Value t156528 = self; ({ const Value t156529[] = {o_67487, z_67500, get(E2_67492, NM(58), SITE(95610))}; invoke(t156528, NM(3016), SITE(95611), t156529, uint32_t(3)); }); }); }))) {
return undefined;
}
bool wrong_67503 = (less(get(o_67487, NM(370), SITE(95614)), Value(0.0), 1) ? less(z_67500, get(E2_67492, NM(58), SITE(95612)), 1) : less(z_67500, get(E2_67492, NM(58), SITE(95613)), 0));
if (truthy(({ const Value t156532 = get(self, NM(484), SITE(95615)); !truthy(t156532) ? t156532 : Value((wrong_67503 || ({ Value t156531 = add(z_67500, h4_67493); less(t156531, add(get(E2_67492, NM(58), SITE(95616)), Value(0.2)), 1); }))); }))) {
return undefined;
}
Value u_67504 = ({ Value t156543 = ({ Value t156540 = add(({ Value t156536 = ({ const Value t156533 = self; ({ const Value t156534[] = {o_67487, Value((num(z_67500) - num(z0_67494)))}; invoke(t156533, NM(2743), SITE(95617), t156534, uint32_t(2)); }); }); add(t156536, Value((wrong_67503 ? (0.9 + (6.0 * num(({ const Value t156535 = get(self, NM(989), SITE(95618)); truthy(t156535) ? t156535 : Value(0.0); })))) : 0.0))); }), k_67501); add(t156540, Value(((({ double t156539 = (num(z_67500) - (num(({ Value t156537 = get(me_67489, NM(60), SITE(95619)); add(t156537, get(me_67489, NM(129), SITE(95620))); })) / 2.0)); (t156539 * (num(z0_67494) - (num(({ Value t156538 = get(me_67489, NM(60), SITE(95621)); add(t156538, get(me_67489, NM(129), SITE(95622))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t156543, Value((0.4 * Jmax(0.0, (1.0 - ({ double t156542 = ({ double t156541 = (num(z_67500) - num(h4_67493)); (t156541 - num(get(me_67489, NM(129), SITE(95623)))); }); Jmax(t156542, ((num(get(me_67489, NM(60), SITE(95624))) - num(z_67500)) - num(h4_67493))); })))))); });
if ((!truthy(best2_67498->v) || less(u_67504, get(best2_67498->v, NM(125), SITE(95625)), 0))) {
(void)(best2_67498->v = made(SHAPE(1644), {z_67500, slack_67502, u_67504, Value(wrong_67503), Value(false), get(self, NM(177), SITE(95626))}));
}
return undefined;
}
// plan 53029
Value w10563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67741 = get(self, NM(790), SITE(96197)); Value q2_67742 = get(T6_67741, NM(732), SITE(96198)); Value a2_67743 = get(self, NM(1556), SITE(96199)); Value fast_67744 = get(T6_67741, NM(1155), SITE(96200)); double home2_67745 = (num(({ Value t157117 = get(q2_67742, NM(126), SITE(96201)); add(t157117, get(q2_67742, NM(302), SITE(96202))); })) - 1.0); Value hard_67746 = ({ const Value t157118 = fast_67744; truthy(t157118) ? t157118 : Value(!equal(get(self, NM(2967), SITE(96203)), null)); }); double top3_67747 = ({ double t157119 = (truthy(hard_67746) ? 1.55 : 0.95); Jmin(t157119, (std::fabs(num(get(T6_67741, NM(296), SITE(96204)))) * 0.11)); }); double acc_67748 = (truthy(hard_67746) ? 2.6 : 1.05);
Value x_67749 = get(T6_67741, NM(143), SITE(96205)); Value u_67750 = get(T6_67741, NM(1583), SITE(96206));
{ double i_67751 = 0.0;
for (; ({ double t157121 = i_67751; (t157121 <= G.SEE_1710); }); (i_67751 = (i_67751 + 1.0))) {
{
(void)({ double t157125 = i_67751; ({ const Value t157124 = ({ const Value t157122 = self; ({ const Value t157123[] = {x_67749, q2_67742}; invoke(t157122, NM(8), SITE(96207), t157123, uint32_t(2)); }); }); put(a2_67743, Value(t157125), t157124); t157124; }); });
{ double j_67752 = 0.0;
for (; (j_67752 < 2.0); (j_67752 = (j_67752 + 1.0))) {
{
double d_67753 = ({ Value t157129 = ((!equal(get(self, NM(2967), SITE(96209)), null) && ({ double t157128 = ({ double t157127 = i_67751; (t157127 * G.STEP2_1709); }); less(Value(t157128), get(self, NM(2967), SITE(96210)), 3); })) ? Value(home2_67745) : get(self, NM(2993), SITE(96208))); (num(t157129) - num(x_67749)); }); Value w_67754 = ({ const Value t157130[] = {Value((Jsign(d_67753) * Jmin((4.5 * std::fabs(d_67753)), std::sqrt(((1.7 * acc_67748) * std::fabs(d_67753)))))), Value((-top3_67747)), Value(top3_67747)}; call(G.clamp4_264, undefined, t157130, uint32_t(3)); });
double b_67755 = (({ double t157131 = (((std::fabs(num(w_67754)) < std::fabs(num(u_67750))) || ((num(w_67754) * num(u_67750)) < 0.0)) ? Jmax(acc_67748, 2.2) : acc_67748); (t157131 * G.STEP2_1709); }) / 2.0);
(void)(u_67750 = ({ Value t157133 = u_67750; add(t157133, ({ const Value t157132[] = {Value((num(w_67754) - num(u_67750))), Value((-b_67755)), Value(b_67755)}; call(G.clamp4_264, undefined, t157132, uint32_t(3)); })); }));
(void)(x_67749 = ({ Value t157135 = x_67749; add(t157135, Value((({ Value t157134 = u_67750; (num(t157134) * G.STEP2_1709); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// kin2 54095
Value w10638(const Call& c) { Globals& G = *now_; (void)c;     Value what_68267 = c[0]; Value l_68268 = restArgs(c, 1); 
for (Walk t158774(l_68268); t158774.next();) { Value k_68269 = t158774.now();
(void)({ const Value t158775 = what_68267; put(G.KIN_1731, k_68269, t158775); t158775; });
}
return undefined;
}
// wish 54251
Value w10652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68296 = c[0]; Value p_68297 = c[1]; 
Value v_68298 = (truthy(get(p_68297, NM(346), SITE(98041))) ? get(o_68296, NM(735), SITE(98037)) : Value(({ double t158878 = ({ Value t158876 = ({ const Value t158874 = self; ({ const Value t158875[] = {p_68297}; invoke(t158874, NM(746), SITE(98038), t158875, uint32_t(1)); }); }); (num(t158876) * num(get(o_68296, NM(116), SITE(98039)))); }); (t158878 * num(({ const Value t158877 = get(o_68296, NM(110), SITE(98040)); truthy(t158877) ? t158877 : Value(1.0); }))); })));
if (({ Value t158879 = v_68298; less(t158879, get(o_68296, NM(440), SITE(98042)), 1); })) {
(void)(v_68298 = get(o_68296, NM(440), SITE(98043)));
}
if (truthy(get(p_68297, NM(733), SITE(98044)))) {
(void)(v_68298 = Value(({ Value t158881 = v_68298; Jmin(num(t158881), ({ double t158880 = (num(get(p_68297, NM(733), SITE(98045))) / 3.6); (t158880 * num(get(o_68296, NM(159), SITE(98046)))); })); })));
}
if (less(get(p_68297, NM(747), SITE(98047)), Value(0.0001), 1)) {
(void)(v_68298 = Value(({ Value t158883 = v_68298; Jmin(num(t158883), std::sqrt(({ Value t158882 = get(o_68296, NM(271), SITE(98048)); (num(t158882) / num(get(p_68297, NM(747), SITE(98049)))); }))); })));
}
return Value(({ Value t158888 = v_68298; (num(t158888) * (1.0 - num(({ const Value t158887 = ({ Value t158885; t158885 = ({ const Value t158886 = get(get(self, NM(4), SITE(98050)), NM(693), SITE(98051)); if (t158886.none()) goto L158884; get(t158886, NM(746), SITE(98052)); }); L158884: t158885; }); truthy(t158887) ? t158887 : Value(0.0); })))); }));
}
// over 54466
Value w10675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_68416 = c[0]; 
return (truthy(({ const Value t159256 = get(self, NM(732), SITE(98412)); !truthy(t159256) ? t159256 : Value(less(out10_68416, Value(0.0), 1)); })) ? Value((num(({ const Value t159255[] = {get(self, NM(732), SITE(98411)), out10_68416}; call(G.oursAt_297, undefined, t159255, uint32_t(2)); })) / 3.7)) : out10_68416);
}
// deckOn 55985
Value w10739(const Call& c) { Globals& G = *now_; (void)c;     Value w_68883 = c[0]; Value X_68884 = c[1]; Value list5_68885 = c[2]; Value t160926 = c[3]; if (t160926.undef()) t160926 = Value(1.0); Value side8_68886 = t160926; 
return ({ const Value t160944 = ({ const Value t160941 = ({ const Value t160935 = ({ const Value t160928 = ({ const Value t160927[] = {get(w_68883, NM(104), SITE(100571))}; call(G.decks_1807, undefined, t160927, uint32_t(1)); }); !truthy(t160928) ? t160928 : Value(!truthy(get(w_68883, NM(482), SITE(100572)))); }); !truthy(t160935) ? t160935 : Value(!!truthy(({ Value t160930; t160930 = ({ const Value t160934 = ({ Value t160933 = get(get(w_68883, NM(104), SITE(100573)), NM(675), SITE(100574)); element(t160933, get(({ const Value t160931 = w_68883; ({ const Value t160932[] = {X_68884}; invoke(t160931, NM(81), SITE(100575), t160932, uint32_t(1)); }); }), NM(650), SITE(100576))); }); if (t160934.none()) goto L160929; get(t160934, NM(1244), SITE(100577)); }); L160929: t160930; }))); }); !truthy(t160941) ? t160941 : Value(!truthy(({ const Value t160939 = ({ const Value t160938 = list5_68885; truthy(t160938) ? t160938 : ({ const Value t160936 = w_68883; ({ const Value t160937[] = {Value((num(X_68884) - 240.0)), add(X_68884, Value(240.0))}; invoke(t160936, NM(100), SITE(100578), t160937, uint32_t(2)); }); }); }); ({ const Value t160940[] = {Value(function(w10740, "", 1, {side8_68886, X_68884}, 2))}; invoke(t160939, NM(73), SITE(100579), t160940, uint32_t(1)); }); }))); }); !truthy(t160944) ? t160944 : Value(!less(({ const Value t160942 = w_68883; ({ const Value t160943[] = {X_68884}; invoke(t160942, NM(685), SITE(100580), t160943, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// clearWall 55991
Value w10743(const Call& c) { Globals& G = *now_; (void)c;     Value w_68893 = c[0]; Value from4_68894 = c[1]; 
return Value(less(({ const Value t160953[] = {get(w_68893, NM(492), SITE(100593)), Value(4812.0), Value(std::floor((num(from4_68894) / 400.0)))}; call(G.hash_268, undefined, t160953, uint32_t(3)); }), Value(0.4), 0));
}
// by3 56077
Value f10756(Value f3_68922, Value l_68920) { 
return ({ const Value t161001 = l_68920; ({ const Value t161002[] = {f3_68922}; invoke(t161001, NM(70), SITE(100633), t161002, uint32_t(1)); }); });
}
// pit3 56225
Value w10799(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value j_69021 = c.fn->held_()[0]; const Value out10_69022 = c.fn->held_()[1]; const Value area6_69031 = c.fn->held_()[2];  Value k_69103 = c[0]; Value X_69104 = c[1]; Value o_69105 = c[2]; Value B14_69106 = c[3]; Value t161379 = c[4]; if (t161379.undef()) t161379 = Value(object()); Value more8_69107 = t161379; 
const Value t161380 = listOf(f928(B14_69106)); Value len3_69108 = element(t161380, 0.0); Value wide4_69109 = element(t161380, 1.0); Value q2_69110 = ({ Obj* t161381 = object(15); t161381->put(NM(152), k_69103); t161381->put(NM(495), Value(({ double t161382 = (num(j_69021) * 16.0); (t161382 + Jmod(num(lengthOf(out10_69022, SITE(100853))), 16.0)); }))); t161381->put(NM(103), X_69104); t161381->put(NM(7), Value((-num(o_69105)))); t161381->put(NM(85), len3_69108); t161381->put(NM(4), wide4_69109); t161381->put(NM(365), B14_69106); t161381->put(NM(129), B14_69106); t161381->put(NM(280), Value((-1.0))); t161381->put(NM(1320), Value(0.5)); t161381->put(NM(492), Value((40.0 * num(({ const Value t161383 = self; ({ const Value t161384[] = {Value(212.0), j_69021, lengthOf(out10_69022, SITE(100854))}; invoke(t161383, NM(140), SITE(100855), t161384, uint32_t(3)); }); }))))); t161381->put(NM(485), Value(0.0)); t161381->put(NM(64), Value(0.0)); t161381->put(NM(549), Value(0.0)); copyInto(t161381, more8_69107); Value{t161381}; }); Value f3_69111 = (equal(k_69103, Value(0.0)) ? listed({Value(0.55), Value(0.54), Value(0.52)}) : (equal(k_69103, Value(1.0)) ? get(q2_69110, NM(549), SITE(100856)) : (equal(k_69103, Value(2.0)) ? Value((1.0 - (0.3 * num(get(q2_69110, NM(549), SITE(100857)))))) : ({ const Value t161388 = ({ Value t161387 = ({ const Value t161385 = self; ({ const Value t161386[] = {X_69104}; invoke(t161385, NM(1530), SITE(100858), t161386, uint32_t(1)); }); }); element(t161387, (num(k_69103) - 3.0)); }); ({ const Value t161389[] = {Value(function(w10800, "", 1, {q2_69110}, 2))}; invoke(t161388, NM(16), SITE(100859), t161389, uint32_t(1)); }); }))));
(void)({ Value t161392 = ({ const Value t161390 = f929(q2_69110, MISSING); ({ const Value t161391[] = {Value(function(w10801, "", 1, {X_69104, o_69105}, 2))}; invoke(t161390, NM(16), SITE(100860), t161391, uint32_t(1)); }); }); f10788(t161392, f3_69111, made(SHAPE(1682), {Value((less(k_69103, Value(3.0), 0) ? 1.0 : 3.0)), Value((equal(k_69103, Value(1.0)) ? 1.0 : 0.0)), q2_69110}), out10_69022); });
return undefined;
}
// soft42 56228
Value f10802(Value h4_69115, double r4_69116, double long4_69117) { 
double a2_69118 = (less(({ const Value t161395[] = {Value(20.0)}; call(h4_69115, undefined, t161395, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double b_69119 = (less(({ const Value t161396[] = {Value(21.0)}; call(h4_69115, undefined, t161396, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
return listed({Value(0.0), Value(0.0), Value((r4_69116 * 0.74)), Value(((r4_69116 * 0.74) * long4_69117)), Value(((a2_69118 * r4_69116) * (0.3 + (0.3 * num(({ const Value t161397[] = {Value(22.0)}; call(h4_69115, undefined, t161397, uint32_t(1)); })))))), Value((((b_69119 * r4_69116) * long4_69117) * (0.42 + (0.2 * num(({ const Value t161398[] = {Value(23.0)}; call(h4_69115, undefined, t161398, uint32_t(1)); })))))), Value((r4_69116 * (0.42 + (0.2 * num(({ const Value t161399[] = {Value(24.0)}; call(h4_69115, undefined, t161399, uint32_t(1)); })))))), Value(((r4_69116 * long4_69117) * (0.36 + (0.2 * num(({ const Value t161400[] = {Value(25.0)}; call(h4_69115, undefined, t161400, uint32_t(1)); })))))), Value((((-a2_69118) * r4_69116) * (0.35 + (0.3 * num(({ const Value t161401[] = {Value(26.0)}; call(h4_69115, undefined, t161401, uint32_t(1)); })))))), Value(((((-b_69119) * r4_69116) * long4_69117) * (0.4 + (0.25 * num(({ const Value t161402[] = {Value(27.0)}; call(h4_69115, undefined, t161402, uint32_t(1)); })))))), Value((r4_69116 * (0.36 + (0.22 * num(({ const Value t161403[] = {Value(28.0)}; call(h4_69115, undefined, t161403, uint32_t(1)); })))))), Value(((r4_69116 * long4_69117) * (0.34 + (0.2 * num(({ const Value t161404[] = {Value(29.0)}; call(h4_69115, undefined, t161404, uint32_t(1)); })))))), Value((((a2_69118 * r4_69116) * 0.2) * num(({ const Value t161405[] = {Value(30.0)}; call(h4_69115, undefined, t161405, uint32_t(1)); })))), Value(((((-b_69119) * r4_69116) * long4_69117) * (0.75 + (0.15 * num(({ const Value t161406[] = {Value(31.0)}; call(h4_69115, undefined, t161406, uint32_t(1)); })))))), Value((r4_69116 * 0.3)), Value(((r4_69116 * long4_69117) * 0.26))});
}
// STRIDE 57864
Value w11005(const Call& c) { Globals& G = *now_; (void)c;     Value name_69691 = c[0]; Value run9_69692 = c[1]; Value t162390 = c[2]; if (t162390.undef()) t162390 = Value(1.0); Value k_69693 = t162390; 
Value q2_69694 = element(G.KIN2_1895, name_69691);
if (!truthy(q2_69694)) {
return Value((truthy(element(G.GO_1900, name_69691)) ? (num(({ const Value t162391 = G.GO_1900; const Value t162392 = element(t162391, name_69691); ({ const Value t162393[] = {run9_69692}; call(t162392, t162391, t162393, uint32_t(1)); }); })) * num(k_69693)) : 0.0));
}
Value d_69695 = element(({ Value t162394 = G.GAITS_1897; element(t162394, (truthy(run9_69692) ? (truthy(get(q2_69694, NM(995), SITE(101099))) ? TX(909) : TX(910)) : TX(501))); }), 1.0);
return Value((({ double t162396 = ((2.0 * num(({ const Value t162395[] = {q2_69694, run9_69692, d_69695}; call(G.reach__1899, undefined, t162395, uint32_t(3)); }))) / num(d_69695)); (t162396 * num(get(q2_69694, NM(103), SITE(101100)))); }) * num(k_69693)));
}
// between2 59593
Value w11019(const Call& c) { (void)c;     Value a2_69771 = c[0]; Value b_69772 = c[1]; Value k_69773 = c[2]; 
return (less(k_69773, Value(0.0), 2) ? a2_69771 : (less(k_69773, Value(1.0), 3) ? b_69772 : ({ const Value t162490 = a2_69771; ({ const Value t162491[] = {Value(function(w11020, "", 2, {b_69772, k_69773}, 2))}; invoke(t162490, NM(16), SITE(101138), t162491, uint32_t(1)); }); })));
}
// say2 61921
Value w11182(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70349 = c[0]; Value B14_70350 = c[1]; Value T6_70351 = c[2]; Value t_70352 = c[3]; Value x_70353 = c[4]; Value y_70354 = c[5]; Value h4_70355 = c[6]; Value c2_70356 = c[7]; Value t163907 = c[8]; if (t163907.undef()) t163907 = G.WARM9_2061; Value on14_70357 = t163907; 
return ({ const Value t163908 = B14_70350; ({ const Value t163909[] = {t_70352, x_70353, y_70354, h4_70355, ({ const Value t163910 = K2_70349; ({ const Value t163911[] = {(less(get(get(K2_70349, NM(207), SITE(102208)), NM(65), SITE(102209)), Value(0.01), 1) ? ({ const Value t163912 = K2_70349; ({ const Value t163913[] = {({ const Value t163914 = T6_70351; ({ const Value t163915[] = {c2_70356}; invoke(t163914, NM(876), SITE(102203), t163915, uint32_t(1)); }); }), on14_70357, Value((0.85 * num(get(get(K2_70349, NM(207), SITE(102204)), NM(65), SITE(102205)))))}; invoke(t163912, NM(556), SITE(102206), t163913, uint32_t(3)); }); }) : ({ const Value t163916 = T6_70351; ({ const Value t163917[] = {c2_70356}; invoke(t163916, NM(876), SITE(102207), t163917, uint32_t(1)); }); })), Value(0.97)}; invoke(t163910, NM(555), SITE(102210), t163911, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t163908, NM(39), SITE(102211), t163909, uint32_t(7)); }); });
}
// function 62005
Value w11193(const Call& c) { (void)c;     Value x_70420 = c[0]; 
return listed({listed({x_70420, Value(4.2)}), listed({x_70420, Value(6.0)})});
}
// function 62291
Value w11218(const Call& c) { (void)c;     Value __70598 = c[0]; Value e_70599 = c[1]; 
return listed({listed({Value((5.3 + (num(e_70599) * 0.72))), Value(0.0)}), listed({Value((4.6 + (num(e_70599) * 0.72))), Value(1.5)})});
}
// rear 63162
Value w11285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70893 = c[0]; Value i_70894 = c[1]; Value m3_70895 = c[2]; 
double x_70896 = ({ Value t165732 = get(g_70893, NM(103), SITE(103515)); (num(t165732) - (({ double t165731 = std::cos(num(get(g_70893, NM(847), SITE(103516)))); (t165731 * num(add(get(g_70893, NM(85), SITE(103517)), m3_70895))); }) / 2.0)); }); Value y_70897 = ({ const Value t165733[] = {Value((x_70896 - num(get(i_70894, NM(103), SITE(103518))))), Value(({ Value t165735 = get(g_70893, NM(442), SITE(103519)); (num(t165735) - (({ double t165734 = std::sin(num(get(g_70893, NM(847), SITE(103520)))); (t165734 * num(add(get(g_70893, NM(85), SITE(103521)), m3_70895))); }) / 2.0)); }))}; call(G.lat_2008, undefined, t165733, uint32_t(2)); });
return ({ const Value t165736[] = {Value(x_70896), y_70897, m3_70895, ({ const Value t165737[] = {g_70893}; call(G.width_2015, undefined, t165737, uint32_t(1)); }), get(g_70893, NM(847), SITE(103522))}; call(G.box8_2016, undefined, t165736, uint32_t(5)); });
}
// function 68362
Value w11419(const Call& c) { (void)c;   const Value S44_71280 = c.fn->held_()[0];  Value a2_71289 = c[0]; 
return ({ const Value t167907 = a2_71289; ({ const Value t167908[] = {({ const Value t167909 = S44_71280; ({ const Value t167910[] = {TX(286), TX(1413), TX(1261), TX(1179)}; invoke(t167909, NM(1128), SITE(105106), t167910, uint32_t(4)); }); }), Value(2.6)}; invoke(t167907, NM(1131), SITE(105107), t167908, uint32_t(2)); }); });
}
// when 68522
Value w11439(const Call& c) { (void)c;     Value N8_71340 = c[0]; 
return Value(less(get(N8_71340, NM(613), SITE(105321)), Value(0.25), 1));
}
// h4 72192
Value f11747(double e2_72733, double j_72734, Value w_72721, Value p_72720) { Globals& G = *now_; if (missing(j_72734)) j_72734 = 0.0; 
return ({ const Value t171929[] = {get(w_72721, NM(492), SITE(108232)), Value((1950.0 + e2_72733)), get(p_72720, NM(126), SITE(108233)), Value(j_72734)}; call(G.hash_268, undefined, t171929, uint32_t(4)); });
}
// ease 72592
Value w11803(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_2400;
}
// S11 72634
Value w11839(const Call& c) { (void)c;     Value t_72840 = c[0]; 
return Value(({ double t172157 = (num(t_72840) * num(t_72840)); (t172157 * (3.0 - (2.0 * num(t_72840)))); }));
}
// blank 74796
Value w11954(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1848), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD6_2336)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// gnome 75914
Value w12041(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74155 = c[0]; Value e_74156 = c[1]; Value c2_74157 = c[2]; Value P15_74158 = c[3]; Value t_74159 = c[4]; 
(void)({ const Value t175321 = c2_74157; ({ const Value t175322[] = {Value((0.16 * std::sin((num(t_74159) * 1.6))))}; invoke(t175321, NM(279), SITE(110666), t175322, uint32_t(1)); }); });
(void)({ const Value t175323 = self; ({ const Value t175324[] = {c2_74157, P15_74158, Value(0.0), Value(1.25)}; invoke(t175323, NM(3216), SITE(110667), t175324, uint32_t(4)); }); });
return undefined;
}
// snowman 76170
Value w12062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74230 = c[0]; Value P15_74231 = c[1]; Value r4_74232 = c[2]; Value thumb_74233 = c[3]; 
Value w_74234 = get(c2_74230, NM(290), SITE(110928));
(void)({ const Value t175706 = ({ const Value t175705[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P15_74231, undefined, t175705, uint32_t(1)); }); set(c2_74230, NM(27), t175706, SITE(110929)); t175706; });
for (Walk t175707(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t175707.next();) { const Value t175708 = listOf(t175707.now()); Value y_74235 = element(t175708, 0.0); Value R6_74236 = element(t175708, 1.0);
{
(void)({ const Value t175709 = c2_74230; invoke(t175709, NM(119), SITE(110930), nullptr, uint32_t(0)); });
(void)({ const Value t175710 = c2_74230; ({ const Value t175711[] = {Value(0.0), y_74235, R6_74236, Value(0.0), Value(G.TAU27_2380)}; invoke(t175710, NM(275), SITE(110931), t175711, uint32_t(5)); }); });
(void)({ const Value t175712 = c2_74230; invoke(t175712, NM(204), SITE(110932), nullptr, uint32_t(0)); });
(void)({ const double t175713 = (num(w_74234) * 0.7); set(c2_74230, NM(290), Value(t175713), SITE(110933)); t175713; });
(void)({ const Value t175714 = c2_74230; invoke(t175714, NM(291), SITE(110934), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t175716 = ({ const Value t175715[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P15_74231, undefined, t175715, uint32_t(1)); }); set(c2_74230, NM(27), t175716, SITE(110935)); t175716; });
(void)({ const Value t175717 = c2_74230; invoke(t175717, NM(119), SITE(110936), nullptr, uint32_t(0)); });
(void)({ const Value t175718 = c2_74230; ({ const Value t175719[] = {Value(0.2), Value(1.74)}; invoke(t175718, NM(326), SITE(110937), t175719, uint32_t(2)); }); });
(void)({ const Value t175720 = c2_74230; ({ const Value t175721[] = {Value(0.52), Value(1.68)}; invoke(t175720, NM(276), SITE(110938), t175721, uint32_t(2)); }); });
(void)({ const Value t175722 = c2_74230; ({ const Value t175723[] = {Value(0.21), Value(1.64)}; invoke(t175722, NM(276), SITE(110939), t175723, uint32_t(2)); }); });
(void)({ const Value t175724 = c2_74230; invoke(t175724, NM(204), SITE(110940), nullptr, uint32_t(0)); });
(void)({ const Value t175726 = ({ const Value t175725[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P15_74231, undefined, t175725, uint32_t(1)); }); set(c2_74230, NM(27), t175726, SITE(110941)); t175726; });
(void)({ const Value t175727 = c2_74230; invoke(t175727, NM(119), SITE(110942), nullptr, uint32_t(0)); });
(void)({ const Value t175728 = c2_74230; ({ const Value t175729[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU27_2380)}; invoke(t175728, NM(275), SITE(110943), t175729, uint32_t(5)); }); });
for (Walk t175730(listed({Value(1.05), Value(1.25)})); t175730.next();) { Value y_74237 = t175730.now();
{
(void)({ const Value t175731 = c2_74230; ({ const Value t175732[] = {Value(0.34), y_74237}; invoke(t175731, NM(326), SITE(110944), t175732, uint32_t(2)); }); });
(void)({ const Value t175733 = c2_74230; ({ const Value t175734[] = {Value(0.32), y_74237, Value(0.035), Value(0.0), Value(G.TAU27_2380)}; invoke(t175733, NM(275), SITE(110945), t175734, uint32_t(5)); }); });
}
}
(void)({ const Value t175735 = c2_74230; invoke(t175735, NM(204), SITE(110946), nullptr, uint32_t(0)); });
if (less(r4_74232, Value(0.6), 0)) {
{
(void)({ const Value t175736 = c2_74230; ({ const Value t175737[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t175736, NM(46), SITE(110947), t175737, uint32_t(4)); }); });
(void)({ const Value t175738 = c2_74230; ({ const Value t175739[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t175738, NM(46), SITE(110948), t175739, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t175741 = ({ const Value t175740[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P15_74231, undefined, t175740, uint32_t(1)); }); set(c2_74230, NM(27), t175741, SITE(110949)); t175741; });
(void)({ const Value t175742 = c2_74230; invoke(t175742, NM(119), SITE(110950), nullptr, uint32_t(0)); });
(void)({ const Value t175743 = c2_74230; ({ const Value t175744[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t175743, NM(275), SITE(110951), t175744, uint32_t(5)); }); });
(void)({ const Value t175745 = c2_74230; invoke(t175745, NM(204), SITE(110952), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t175747 = ({ const Value t175746[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P15_74231, undefined, t175746, uint32_t(1)); }); set(c2_74230, NM(289), t175747, SITE(110953)); t175747; });
(void)({ const double t175748 = Jmax(0.05, num(w_74234)); set(c2_74230, NM(290), Value(t175748), SITE(110954)); t175748; });
(void)({ const Value t175749 = c2_74230; invoke(t175749, NM(119), SITE(110955), nullptr, uint32_t(0)); });
(void)({ const Value t175750 = c2_74230; ({ const Value t175751[] = {Value((-0.3)), Value(1.3)}; invoke(t175750, NM(326), SITE(110956), t175751, uint32_t(2)); }); });
(void)({ const Value t175752 = c2_74230; ({ const Value t175753[] = {Value((-0.75)), Value(1.05)}; invoke(t175752, NM(276), SITE(110957), t175753, uint32_t(2)); }); });
if (truthy(thumb_74233)) {
{
(void)({ const Value t175754 = c2_74230; ({ const Value t175755[] = {Value(0.3), Value(1.28)}; invoke(t175754, NM(326), SITE(110958), t175755, uint32_t(2)); }); });
(void)({ const Value t175756 = c2_74230; ({ const Value t175757[] = {Value(0.8), Value(1.36)}; invoke(t175756, NM(276), SITE(110959), t175757, uint32_t(2)); }); });
(void)({ const Value t175758 = c2_74230; ({ const Value t175759[] = {Value(0.84), Value(1.58)}; invoke(t175758, NM(276), SITE(110960), t175759, uint32_t(2)); }); });
(void)({ const Value t175760 = c2_74230; ({ const Value t175761[] = {Value(0.8), Value(1.36)}; invoke(t175760, NM(326), SITE(110961), t175761, uint32_t(2)); }); });
(void)({ const Value t175762 = c2_74230; ({ const Value t175763[] = {Value(0.96), Value(1.36)}; invoke(t175762, NM(276), SITE(110962), t175763, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t175764 = c2_74230; ({ const Value t175765[] = {Value(0.3), Value(1.28)}; invoke(t175764, NM(326), SITE(110963), t175765, uint32_t(2)); }); });
(void)({ const Value t175766 = c2_74230; ({ const Value t175767[] = {Value(0.72), Value(1.5)}; invoke(t175766, NM(276), SITE(110964), t175767, uint32_t(2)); }); });
}
}
(void)({ const Value t175768 = c2_74230; invoke(t175768, NM(291), SITE(110965), nullptr, uint32_t(0)); });
return undefined;
}
// function 76464
Value w12089(const Call& c) { (void)c;   const double d_74407 = num(c.fn->held_()[0]); const double k_74408 = num(c.fn->held_()[1]); const double m3_74380 = num(c.fn->held_()[2]); const Value K2_74370 = c.fn->held_()[3]; const Value q2_74371 = c.fn->held_()[4]; const Value time_74377 = c.fn->held_()[5]; const Value z_74379 = c.fn->held_()[6]; const double slim4_74386 = num(c.fn->held_()[7]); const double H7_74382 = num(c.fn->held_()[8]); const double tip2_74385 = num(c.fn->held_()[9]); const Value G22_74381 = c.fn->held_()[10];  Value h4_74409 = c[0]; 
return listed({({ Value t176259 = f12084(h4_74409, K2_74370, q2_74371, time_74377, z_74379); add(t176259, Value((((d_74407 * k_74408) * f12086(h4_74409, q2_74371, slim4_74386, H7_74382, time_74377, tip2_74385)) * m3_74380))); }), f12085(h4_74409, K2_74370, G22_74381, z_74379)});
}
// between 76723
Value w12106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74546 = c[0]; Value was_74547 = c[1]; Value z_74548 = c[2]; 
if (less(get(get(K2_74546, NM(501), SITE(111632)), NM(531), SITE(111633)), Value(1800.0), 0)) {
{
for (Walk t176500(listed({Value(700.0), Value(150.0)})); t176500.next();) { Value q2_74550 = t176500.now();
if ((less(was_74547, q2_74550, 3) && less(z_74548, q2_74550, 0))) {
(void)({ const Value t176501 = self; ({ const Value t176502[] = {K2_74546, q2_74550}; invoke(t176501, NM(3227), SITE(111634), t176502, uint32_t(2)); }); });
}
}
}
}
Value t_74549 = get(get(self, NM(997), SITE(111635)), NM(3184), SITE(111636));
if (truthy(({ const Value t176504 = ({ const Value t176503 = t_74549; !truthy(t176503) ? t176503 : Value(less(was_74547, get(t_74549, NM(493), SITE(111637)), 3)); }); !truthy(t176504) ? t176504 : Value(less(z_74548, get(t_74549, NM(493), SITE(111638)), 0)); }))) {
(void)({ const Value t176505 = get(self, NM(110), SITE(111639)); ({ const Value t176506[] = {K2_74546}; invoke(t176505, NM(3181), SITE(111640), t176506, uint32_t(1)); }); });
}
(void)f2003(K2_74546, was_74547, z_74548);
return undefined;
}
// ink 77572
Value w12167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75361 = c[0]; Value lw_75362 = c[1]; 
if (!truthy(s2_75361)) {
return undefined;
}
Value x_75363 = get(self, NM(7), SITE(112801));
(void)({ const Value t177878 = (equal(s2_75361, Value(1.0)) ? G.INK4_2401 : s2_75361); set(x_75363, NM(289), t177878, SITE(112802)); t177878; });
(void)({ const Value t177881 = ({ const Value t177879 = self; ({ const Value t177880[] = {lw_75362}; invoke(t177879, NM(4), SITE(112803), t177880, uint32_t(1)); }); }); set(x_75363, NM(290), t177881, SITE(112804)); t177881; });
(void)({ const Value t177882 = x_75363; invoke(t177882, NM(291), SITE(112805), nullptr, uint32_t(0)); });
return undefined;
}
// arc 77632
Value w12176(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75404 = c[0]; Value b_75405 = c[1]; Value r4_75406 = c[2]; Value u_75407 = c[3]; Value v_75408 = c[4]; Value s2_75409 = c[5]; Value w_75410 = c[6]; 
Value x_75411 = get(self, NM(7), SITE(112843));
(void)({ const Value t177936 = x_75411; invoke(t177936, NM(119), SITE(112844), nullptr, uint32_t(0)); });
(void)({ const Value t177937 = x_75411; ({ const Value t177938[] = {a2_75404, b_75405, r4_75406, u_75407, v_75408}; invoke(t177937, NM(275), SITE(112845), t177938, uint32_t(5)); }); });
(void)({ const Value t177939 = self; ({ const Value t177940[] = {s2_75409, w_75410}; invoke(t177939, NM(190), SITE(112846), t177940, uint32_t(2)); }); });
return undefined;
}
// function 78298
Value w12252(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75701 = c[0]; 
return ({ const Value t178824[] = {p2_75701, made(SHAPE(1033), {TX(4218)})}; call(G.mug_2441, undefined, t178824, uint32_t(2)); });
}
// at19 78721
Value f12317(double y_75874, Value x_75869, Value push_75870, double y12_75872, Value near15_75871) { Globals& G = *now_; 
return ({ Value t179209 = add(x_75869, Value((num(push_75870) * Jpow(std::sin((M_PI * num(({ const Value t179208[] = {Value((y_75874 / y12_75872))}; call(G.clamp9_2468, undefined, t179208, uint32_t(1)); })))), 0.7)))); add(t179209, Value((truthy(near15_75871) ? (-0.05) : 0.12))); });
}
// function 81000
Value w12447(const Call& c) { (void)c;   const Value turn8_76525 = c.fn->held_()[0]; const Value X_76527 = c.fn->held_()[1]; const Value paint4_76526 = c.fn->held_()[2];   
return ({ const Value t180429[] = {X_76527, paint4_76526}; call(turn8_76525, undefined, t180429, uint32_t(2)); });
}
// function 87592
Value w12587(const Call& c) { (void)c;   const double a2_77571 = num(c.fn->held_()[0]); const double W9_77572 = num(c.fn->held_()[1]); Box* e_77570 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_77573 = c[0]; 
return listed({listed({Value((a2_77571 + ((W9_77572 * num(add(q2_77573, Value(0.5)))) / 4.0))), Value(((num(e_77570->v) * 13.0) - 3.0))}), listed({Value((a2_77571 + ((W9_77572 * num(add(q2_77573, Value(0.5)))) / 4.0))), Value(((num(e_77570->v) * 13.0) + 9.0))})});
}
// function 87640
Value w12594(const Call& c) { (void)c;   const Value K2_77590 = c.fn->held_()[0]; const Value mat5_77596 = c.fn->held_()[1]; const Value css12_77592 = c.fn->held_()[2]; const Value mixc18_77593 = c.fn->held_()[3]; const Value z_77591 = c.fn->held_()[4]; const Value L5_77594 = c.fn->held_()[5]; const double dark5_77595 = num(c.fn->held_()[6]);  Value q2_77599 = c[0]; 
return (less(get(K2_77590, NM(613), SITE(115889)), Value(0.3), 1) ? f12593(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_77592, mixc18_77593, K2_77590, z_77591, L5_77594, dark5_77595) : ({ const Value t183008[] = {({ const Value t183009[] = {({ const Value t183010 = K2_77590; ({ const Value t183011[] = {z_77591, ({ const Value t183012 = L5_77594; ({ const Value t183013[] = {q2_77599}; invoke(t183012, NM(651), SITE(115886), t183013, uint32_t(1)); }); })}; invoke(t183010, NM(372), SITE(115887), t183011, uint32_t(2)); }); }), get(L5_77594, NM(104), SITE(115888)), Value(dark5_77595)}; call(mixc18_77593, undefined, t183009, uint32_t(3)); })}; call(css12_77592, undefined, t183008, uint32_t(1)); }));
}
// function 87967
Value w12637(const Call& c) { (void)c;     Value __77792 = c[0]; Value e_77793 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_77793) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_77793) * 0.22))), Value(1.7)})});
}
// function 88203
Value w12683(const Call& c) { (void)c;   const Value c2_77934 = c.fn->held_()[0];   
return ({ const Value t183921 = c2_77934; invoke(t183921, NM(204), SITE(116434), nullptr, uint32_t(0)); });
}
// day3 89163
Value w12781(const Call& c) { (void)c;     Value e_78413 = c[0]; 
return Value(less(get(e_78413, NM(65), SITE(116992)), Value(0.6), 0));
}
// rock 89198
Value w12788(const Call& c) { (void)c;     Value r4_78436 = c[0]; 
return (less(r4_78436, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r4_78436, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// pane6 89599
Value w12817(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78514 = c[0]; Value h4_78515 = c[1]; 
return ({ const Value t184995 = K2_78514; ({ const Value t184996[] = {({ const Value t184997 = K2_78514; ({ const Value t184998[] = {({ const Value t184999 = K2_78514; ({ const Value t185000[] = {({ const Value t185001 = get(K2_78514, NM(207), SITE(117129)); ({ const Value t185002[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t185001, NM(193), SITE(117130), t185002, uint32_t(1)); }); }), get(get(K2_78514, NM(207), SITE(117131)), NM(104), SITE(117132)), Value(0.3)}; invoke(t184999, NM(556), SITE(117133), t185000, uint32_t(3)); }); }), G.WARM12_2819, Value((0.92 * num(({ const Value t185003 = get(K2_78514, NM(207), SITE(117134)); ({ const Value t185004[] = {h4_78515, Value(Jmod((num(h4_78515) * 7.31), 1.0))}; invoke(t185003, NM(154), SITE(117135), t185004, uint32_t(2)); }); }))))}; invoke(t184997, NM(556), SITE(117136), t184998, uint32_t(3)); }); })}; invoke(t184995, NM(555), SITE(117137), t184996, uint32_t(1)); }); });
}
// ocotillo 89716
Value w12838(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78622 = c[0]; 
Value m3_78623 = Value(array()); double n3_78624 = 7.0;
{ double i_78625 = 0.0;
for (; (i_78625 < n3_78624); (i_78625 = (i_78625 + 1.0))) {
{
double a2_78626 = ({ double t185166 = ((i_78625 - ((n3_78624 - 1.0) / 2.0)) * 0.19); (t185166 + (0.08 * (num(({ const Value t185165[] = {s2_78622, Value(i_78625)}; call(G.hash_268, undefined, t185165, uint32_t(2)); })) - 0.5))); }); double L5_78627 = (0.74 + (0.26 * num(({ const Value t185167[] = {s2_78622, Value(i_78625), Value(2.0)}; call(G.hash_268, undefined, t185167, uint32_t(3)); })))); double x_78628 = (std::sin(a2_78626) * L5_78627); double y_78629 = (std::cos(a2_78626) * L5_78627);
(void)({ const Value t185168 = m3_78623; ({ const Value t185169[] = {({ const Value t185170[] = {Value(0.0), Value(0.0), Value((x_78628 * 0.5)), Value((y_78629 * 0.56)), Value(0.008)}; call(G.stick_2833, undefined, t185170, uint32_t(5)); }), ({ const Value t185171[] = {Value((x_78628 * 0.5)), Value((y_78629 * 0.56)), Value(x_78628), Value(y_78629), Value(0.008), Value(0.011)}; call(G.stick_2833, undefined, t185171, uint32_t(6)); })}; invoke(t185168, NM(2), SITE(117231), t185169, uint32_t(2)); }); });
}
} }
return ({ const Value t185172[] = {m3_78623}; call(G.many_2831, undefined, t185172, uint32_t(1)); });
}
// sage 89829
Value w12850(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185290[] = {Value(6.0), Value(function(w12851, "", 1, {}, 2))}; call(G.set4_2830, undefined, t185290, uint32_t(2)); });
}
// function 92311
Value w13055(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_79748 = c.fn->held_()[0];  Value K2_79749 = c[0]; Value i_79750 = c[1]; Value T6_79751 = c[2]; 
if (!truthy(({ const Value t188102[] = {K2_79749, i_79750}; call(G.wet3_2769, undefined, t188102, uint32_t(2)); }))) {
return ({ const Value t188103[] = {K2_79749, i_79750, T6_79751}; call(f3_79748, undefined, t188103, uint32_t(3)); });
}
Value z_79752 = add(({ const Value t188104[] = {get(K2_79749, NM(500), SITE(119018)), get(i_79750, NM(103), SITE(119019))}; call(G.far3_1205, undefined, t188104, uint32_t(2)); }), Value(24.0));
if (less(z_79752, Value(200.0), 0)) {
return undefined;
}
double m3_79753 = ({ Value t188105 = get(K2_79749, NM(116), SITE(119020)); (num(t188105) / num(add(z_79752, get(K2_79749, NM(587), SITE(119021))))); });
(void)({ const Value t188106[] = {K2_79749, ({ Obj* t188107 = object(2); copyInto(t188107, i_79750); t188107->put(NM(493), z_79752); Value{t188107}; }), ({ Obj* t188108 = object(5); copyInto(t188108, T6_79751); t188108->put(NM(477), ({ const Value t188109 = K2_79749; ({ const Value t188110[] = {get(i_79750, NM(103), SITE(119022)), z_79752}; invoke(t188109, NM(592), SITE(119023), t188110, uint32_t(2)); }); })); t188108->put(NM(8), add(({ const Value t188111 = K2_79749; ({ const Value t188112[] = {({ const Value t188113 = get(K2_79749, NM(104), SITE(119024)); ({ const Value t188114[] = {get(i_79750, NM(103), SITE(119025)), z_79752}; invoke(t188113, NM(81), SITE(119026), t188114, uint32_t(2)); }); }), z_79752}; invoke(t188111, NM(593), SITE(119027), t188112, uint32_t(2)); }); }), Value(1.0))); t188108->put(NM(302), Value(m3_79753)); t188108->put(NM(559), ({ const Value t188115[] = {K2_79749, z_79752}; call(G.near23_2756, undefined, t188115, uint32_t(2)); })); Value{t188108}; })}; call(f3_79748, undefined, t188106, uint32_t(3)); });
return undefined;
}
// function 93519
Value w13134(const Call& c) { (void)c;   const double x_80025 = num(c.fn->held_()[0]); const double d_80024 = num(c.fn->held_()[1]);  const Value t188572 = listOf(c[0]); Value a2_80031 = element(t188572, 0.0); Value b_80032 = element(t188572, 1.0); 
return listed({Value((x_80025 + (num(a2_80031) * d_80024))), Value((num(b_80032) - 0.4))});
}
// function 93706
Value w13152(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80153 = c.fn->held_()[0];  Value __80156 = c[0]; Value e_80157 = c[1]; 
return listed({Value(({ double t188916 = ((-26.0) + (num(e_80157) * 5.2)); (t188916 + (2.4 * num(({ const Value t188915[] = {s2_80153, e_80157}; call(G.hash_268, undefined, t188915, uint32_t(2)); })))); })), Value((9.0 + ({ double t188918 = (13.0 * num(({ const Value t188917[] = {s2_80153, e_80157, Value(1.0)}; call(G.hash_268, undefined, t188917, uint32_t(3)); }))); (t188918 * (1.0 - (std::fabs((num(e_80157) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t188919[] = {s2_80153, e_80157, Value(2.0)}; call(G.hash_268, undefined, t188919, uint32_t(3)); }))))), e_80157});
}
// function 94509
Value w13222(const Call& c) { (void)c;     Value a2_80616 = c[0]; 
return listed({listed({Value((num(a2_80616) - 18.0)), Value((53.0 - ((num(a2_80616) - 10.0) * 0.3)))}), listed({a2_80616, Value((-6.0))})});
}
// function 94776
Value w13251(const Call& c) { (void)c;   const Value K2_80786 = c.fn->held_()[0]; const Value i_80787 = c.fn->held_()[1];  Value X_80797 = c[0]; 
return ({ const Value t190788 = get(K2_80786, NM(104), SITE(120591)); ({ const Value t190789[] = {X_80797, Value((num(get(i_80787, NM(493), SITE(120592))) - 1.0))}; invoke(t190788, NM(81), SITE(120593), t190789, uint32_t(2)); }); });
}
// show4 96275
Value f13429(double k_81782, Value K2_81763, Value c2_81767, Value x_81772, double r4_81774, Value y_81773, Value i_81764, Value L5_81771, Value d_81770) { Globals& G = *now_; 
Value t_81783 = get(K2_81763, NM(502), SITE(122138));
(void)({ const Value t193170 = f13430(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_81782), MISSING, K2_81763, i_81764, L5_81771, d_81770); set(c2_81767, NM(27), t193170, SITE(122139)); t193170; });
(void)({ const Value t193171 = c2_81767; ({ const Value t193172[] = {Value((num(x_81772) - r4_81774)), Value((num(y_81773) - r4_81774)), Value((2.0 * r4_81774)), Value((2.0 * r4_81774))}; invoke(t193171, NM(46), SITE(122140), t193172, uint32_t(4)); }); });
if ((k_81782 == 0.0)) {
{ double e_81784 = 0.0;
for (; (e_81784 < 16.0); (e_81784 = (e_81784 + 1.0))) {
{
double lon_81785 = ({ double t193176 = ({ Value t193175 = ({ const Value t193174[] = {Value(e_81784), Value(1.0)}; call(G.hash_268, undefined, t193174, uint32_t(2)); }); (num(t193175) * G.TAU8_1155); }); (t193176 + (num(t_81783) * 0.16)); }); double lat2_81786 = ((num(({ const Value t193177[] = {Value(e_81784), Value(2.0)}; call(G.hash_268, undefined, t193177, uint32_t(2)); })) - 0.5) * 2.0); double s2_81787 = std::sin(lon_81785); double z_81788 = std::cos(lon_81785);
if ((z_81788 < 0.0)) {
continue;
}
double w_81789 = (r4_81774 * (0.16 + (0.24 * num(({ const Value t193178[] = {Value(e_81784), Value(3.0)}; call(G.hash_268, undefined, t193178, uint32_t(2)); })))));
(void)({ const Value t193179 = c2_81767; invoke(t193179, NM(119), SITE(122141), nullptr, uint32_t(0)); });
{ double q2_81790 = 0.0;
for (; (q2_81790 < 14.0); (q2_81790 = (q2_81790 + 1.0))) {
{
double a2_81791 = ({ double t193181 = (q2_81790 / 14.0); (t193181 * G.TAU8_1155); }); double rr2_81792 = ({ double t193182 = (1.0 + (0.3 * std::sin(((a2_81791 * 3.0) + e_81784)))); (t193182 + (0.16 * std::sin(((a2_81791 * 5.0) + (e_81784 * 2.0))))); });
(void)({ const Value t193183 = c2_81767; ({ const Value t193184[] = {add(add(x_81772, Value(((r4_81774 * s2_81787) * std::cos(lat2_81786)))), Value((((std::cos(a2_81791) * w_81789) * rr2_81792) * Jmax(0.1, z_81788)))), Value(((num(y_81773) - (r4_81774 * std::sin(lat2_81786))) + (((std::sin(a2_81791) * w_81789) * 0.7) * rr2_81792)))}; invoke(t193183, NM(276), SITE(122142), t193184, uint32_t(2)); }); });
}
} }
(void)({ const Value t193185 = c2_81767; invoke(t193185, NM(277), SITE(122143), nullptr, uint32_t(0)); });
(void)({ const Value t193187 = f13430(((Jmod(e_81784, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t193186 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t193186, Jmod(e_81784, 3.0)); })), (0.5 + (0.5 * z_81788)), K2_81763, i_81764, L5_81771, d_81770); set(c2_81767, NM(27), t193187, SITE(122144)); t193187; });
(void)({ const Value t193188 = c2_81767; invoke(t193188, NM(204), SITE(122145), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_81782 == 1.0)) {
{ double e_81793 = 0.0;
for (; (e_81793 < 26.0); (e_81793 = (e_81793 + 1.0))) {
{
double a2_81794 = ({ Value t193191 = ({ const Value t193190[] = {Value(e_81793), Value(5.0)}; call(G.hash_268, undefined, t193190, uint32_t(2)); }); (num(t193191) * G.TAU8_1155); }); double q2_81795 = (std::sqrt(num(({ const Value t193192[] = {Value(e_81793), Value(6.0)}; call(G.hash_268, undefined, t193192, uint32_t(2)); }))) * 0.94); double w_81796 = (r4_81774 * (0.04 + (0.13 * Jpow(num(({ const Value t193193[] = {Value(e_81793), Value(7.0)}; call(G.hash_268, undefined, t193193, uint32_t(2)); })), 2.0)))); double sq_81797 = std::sqrt((1.0 - ((q2_81795 * q2_81795) * 0.9)));
(void)({ const Value t193194 = c2_81767; invoke(t193194, NM(35), SITE(122146), nullptr, uint32_t(0)); });
(void)({ const Value t193195 = c2_81767; ({ const Value t193196[] = {add(x_81772, Value(((std::cos(a2_81794) * q2_81795) * r4_81774))), add(y_81773, Value(((std::sin(a2_81794) * q2_81795) * r4_81774)))}; invoke(t193195, NM(187), SITE(122147), t193196, uint32_t(2)); }); });
(void)({ const Value t193197 = c2_81767; ({ const Value t193198[] = {Value(a2_81794)}; invoke(t193197, NM(279), SITE(122148), t193198, uint32_t(1)); }); });
(void)({ const Value t193199 = c2_81767; invoke(t193199, NM(119), SITE(122149), nullptr, uint32_t(0)); });
(void)({ const Value t193200 = c2_81767; ({ const Value t193201[] = {Value(0.0), Value(0.0), Value((w_81796 * sq_81797)), Value(w_81796), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t193200, NM(324), SITE(122150), t193201, uint32_t(7)); }); });
(void)({ const Value t193202 = f13430((truthy(Jmod(e_81793, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K2_81763, i_81764, L5_81771, d_81770); set(c2_81767, NM(27), t193202, SITE(122151)); t193202; });
(void)({ const Value t193203 = c2_81767; invoke(t193203, NM(204), SITE(122152), nullptr, uint32_t(0)); });
(void)({ const Value t193204 = c2_81767; invoke(t193204, NM(119), SITE(122153), nullptr, uint32_t(0)); });
(void)({ const Value t193205 = c2_81767; ({ const Value t193206[] = {Value(((-w_81796) * 0.12)), Value(((-w_81796) * 0.1)), Value(((w_81796 * sq_81797) * 0.8)), Value((w_81796 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t193205, NM(324), SITE(122154), t193206, uint32_t(7)); }); });
(void)({ const Value t193207 = f13430(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K2_81763, i_81764, L5_81771, d_81770); set(c2_81767, NM(27), t193207, SITE(122155)); t193207; });
(void)({ const Value t193208 = c2_81767; invoke(t193208, NM(204), SITE(122156), nullptr, uint32_t(0)); });
(void)({ const Value t193209 = c2_81767; invoke(t193209, NM(40), SITE(122157), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_81782 == 2.0)) {
{ double j_81798 = 3.0;
for (; (j_81798 > 0.0); (j_81798 = (j_81798 - 1.0))) {
{ double e_81799 = 0.0;
for (; (e_81799 < 9.0); (e_81799 = (e_81799 + 1.0))) {
{
double a2_81800 = ({ double t193214 = ({ double t193213 = ({ double t193212 = (e_81799 / 9.0); (t193212 * G.TAU8_1155); }); (t193213 + (j_81798 * 0.35)); }); (t193214 + (num(t_81783) * 0.05)); }); double w_81801 = ({ double t193216 = (r4_81774 * (0.24 + (0.17 * j_81798))); (t193216 * (1.0 + (0.05 * std::sin(({ double t193215 = (num(t_81783) * 0.7); (t193215 + j_81798); }))))); });
(void)({ const Value t193217 = c2_81767; invoke(t193217, NM(119), SITE(122158), nullptr, uint32_t(0)); });
(void)({ const Value t193218 = c2_81767; ({ const Value t193219[] = {x_81772, Value((num(y_81773) - (r4_81774 * 0.1)))}; invoke(t193218, NM(326), SITE(122159), t193219, uint32_t(2)); }); });
(void)({ const Value t193220 = c2_81767; ({ const Value t193221[] = {add(x_81772, Value(((std::cos((a2_81800 - 0.42)) * w_81801) * 1.2))), Value(((num(y_81773) - (r4_81774 * 0.1)) + ((std::sin((a2_81800 - 0.42)) * w_81801) * 1.2))), add(x_81772, Value(((std::cos(a2_81800) * w_81801) * 1.5))), Value(((num(y_81773) - (r4_81774 * 0.1)) + ((std::sin(a2_81800) * w_81801) * 1.5)))}; invoke(t193220, NM(327), SITE(122160), t193221, uint32_t(4)); }); });
(void)({ const Value t193222 = c2_81767; ({ const Value t193223[] = {add(x_81772, Value(((std::cos((a2_81800 + 0.42)) * w_81801) * 1.2))), Value(((num(y_81773) - (r4_81774 * 0.1)) + ((std::sin((a2_81800 + 0.42)) * w_81801) * 1.2))), x_81772, Value((num(y_81773) - (r4_81774 * 0.1)))}; invoke(t193222, NM(327), SITE(122161), t193223, uint32_t(4)); }); });
(void)({ const Value t193225 = f13430(({ Value t193224 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t193224, (j_81798 - 1.0)); }), 0.92, K2_81763, i_81764, L5_81771, d_81770); set(c2_81767, NM(27), t193225, SITE(122162)); t193225; });
(void)({ const Value t193226 = c2_81767; invoke(t193226, NM(204), SITE(122163), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_81782 == 3.0)) {
{ double e_81802 = 0.0;
for (; (e_81802 < 9.0); (e_81802 = (e_81802 + 1.0))) {
{
(void)({ const Value t193228 = c2_81767; invoke(t193228, NM(119), SITE(122164), nullptr, uint32_t(0)); });
double b_81803 = ({ double t193229 = (num(y_81773) - (r4_81774 * 0.8)); (t193229 + ((e_81802 * r4_81774) * 0.2)); });
(void)({ const Value t193230 = c2_81767; ({ const Value t193231[] = {Value((num(x_81772) - r4_81774)), add(y_81773, Value(r4_81774))}; invoke(t193230, NM(326), SITE(122165), t193231, uint32_t(2)); }); });
{ double q2_81804 = 0.0;
for (; (q2_81804 <= 16.0); (q2_81804 = (q2_81804 + 1.0))) {
{
double v_81805 = (((q2_81804 / 16.0) * 2.0) - 1.0);
(void)({ const Value t193233 = c2_81767; ({ const Value t193234[] = {add(x_81772, Value((v_81805 * r4_81774))), Value(((b_81803 + (r4_81774 * ({ double t193237 = (0.06 * std::sin(({ double t193235 = ((v_81805 * 5.0) + (num(t_81783) * 0.8)); (t193235 + (e_81802 * 1.3)); }))); (t193237 + (0.03 * std::sin(({ double t193236 = ((v_81805 * 11.0) - (num(t_81783) * 0.6)); (t193236 + e_81802); })))); }))) + (((v_81805 * v_81805) * r4_81774) * 0.08)))}; invoke(t193233, NM(276), SITE(122166), t193234, uint32_t(2)); }); });
}
} }
(void)({ const Value t193238 = c2_81767; ({ const Value t193239[] = {add(x_81772, Value(r4_81774)), add(y_81773, Value(r4_81774))}; invoke(t193238, NM(276), SITE(122167), t193239, uint32_t(2)); }); });
(void)({ const Value t193240 = c2_81767; invoke(t193240, NM(277), SITE(122168), nullptr, uint32_t(0)); });
(void)({ const Value t193243 = f13430(({ const Value t193241 = K2_81763; ({ const Value t193242[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_81802 / 9.0))}; invoke(t193241, NM(556), SITE(122169), t193242, uint32_t(3)); }); }), 0.62, K2_81763, i_81764, L5_81771, d_81770); set(c2_81767, NM(27), t193243, SITE(122170)); t193243; });
(void)({ const Value t193244 = c2_81767; invoke(t193244, NM(204), SITE(122171), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_81782 == 4.0)) {
{
(void)({ const double t193245 = Jmax(1.2, (r4_81774 * 0.02)); set(c2_81767, NM(290), Value(t193245), SITE(122172)); t193245; });
{ double e_81806 = 0.0;
for (; (e_81806 < 12.0); (e_81806 = (e_81806 + 1.0))) {
{
double v_81807 = (Jmod(({ double t193247 = e_81806; (t193247 + (num(t_81783) * 0.12)); }), 12.0) / 12.0); double a2_81808 = std::cos((v_81807 * M_PI));
(void)({ const Value t193248 = c2_81767; invoke(t193248, NM(119), SITE(122173), nullptr, uint32_t(0)); });
(void)({ const Value t193249 = c2_81767; ({ const Value t193250[] = {x_81772, y_81773, Value((std::fabs(a2_81808) * r4_81774)), Value(r4_81774), Value(0.0), Value(((a2_81808 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_81808 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t193249, NM(324), SITE(122174), t193250, uint32_t(7)); }); });
(void)({ const Value t193252 = f13430(({ const Value t193251[] = {K2_81763, Value(Jmod(e_81806, 7.0)), Value(18.0)}; call(G.hue2_2912, undefined, t193251, uint32_t(3)); }), 0.95, K2_81763, i_81764, L5_81771, d_81770); set(c2_81767, NM(289), t193252, SITE(122175)); t193252; });
(void)({ const Value t193253 = c2_81767; invoke(t193253, NM(291), SITE(122176), nullptr, uint32_t(0)); });
}
} }
{ double e_81809 = (-4.0);
for (; (e_81809 <= 4.0); (e_81809 = (e_81809 + 1.0))) {
{
double q2_81810 = (std::sqrt((1.0 - Jpow((e_81809 / 5.0), 2.0))) * r4_81774);
(void)({ const Value t193255 = c2_81767; invoke(t193255, NM(119), SITE(122177), nullptr, uint32_t(0)); });
(void)({ const Value t193256 = c2_81767; ({ const Value t193257[] = {Value((num(x_81772) - q2_81810)), Value((num(y_81773) - ((e_81809 / 5.0) * r4_81774)))}; invoke(t193256, NM(326), SITE(122178), t193257, uint32_t(2)); }); });
(void)({ const Value t193258 = c2_81767; ({ const Value t193259[] = {add(x_81772, Value(q2_81810)), Value((num(y_81773) - ((e_81809 / 5.0) * r4_81774)))}; invoke(t193258, NM(276), SITE(122179), t193259, uint32_t(2)); }); });
(void)({ const Value t193260 = f13430(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K2_81763, i_81764, L5_81771, d_81770); set(c2_81767, NM(289), t193260, SITE(122180)); t193260; });
(void)({ const Value t193261 = c2_81767; invoke(t193261, NM(291), SITE(122181), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_81811 = 0.0;
for (; (e_81811 < 60.0); (e_81811 = (e_81811 + 1.0))) {
{
Value q2_81812 = f417(t_81783, 0.05, e_81811, Value(60.0), undefined); Value X_81813 = ({ Value t193264 = add(x_81772, Value((((num(({ const Value t193263[] = {Value(e_81811), Value(8.0)}; call(G.hash_268, undefined, t193263, uint32_t(2)); })) * 2.0) - 1.0) * r4_81774))); add(t193264, Value((9.0 * std::sin(num(add(t_81783, Value(e_81811))))))); }); double Y_81814 = ({ double t193265 = (num(y_81773) - r4_81774); (t193265 + ((num(q2_81812) * 2.0) * r4_81774)); }); double w_81815 = (r4_81774 * (0.05 + (0.06 * num(({ const Value t193266[] = {Value(e_81811), Value(9.0)}; call(G.hash_268, undefined, t193266, uint32_t(2)); })))));
(void)({ const Value t193267 = c2_81767; invoke(t193267, NM(35), SITE(122182), nullptr, uint32_t(0)); });
(void)({ const Value t193268 = c2_81767; ({ const Value t193269[] = {X_81813, Value(Y_81814)}; invoke(t193268, NM(187), SITE(122183), t193269, uint32_t(2)); }); });
(void)({ const Value t193270 = c2_81767; ({ const Value t193271[] = {Value(({ double t193272 = (num(t_81783) * 0.5); (t193272 + e_81811); }))}; invoke(t193270, NM(279), SITE(122184), t193271, uint32_t(1)); }); });
(void)({ const Value t193273 = c2_81767; invoke(t193273, NM(119), SITE(122185), nullptr, uint32_t(0)); });
(void)({ const Value t193274 = c2_81767; ({ const Value t193275[] = {Value(0.0), Value(0.0), Value(w_81815), Value((w_81815 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t193274, NM(324), SITE(122186), t193275, uint32_t(7)); }); });
(void)({ const Value t193279 = ({ Value t193278 = ({ Value t193276 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t193276, double(i32(e_81811) & i32(3.0))); }); f13430(t193278, (0.95 * ({ double t193277 = (num(q2_81812) * 6.0); Jmin(Jmin(1.0, t193277), ((1.0 - num(q2_81812)) * 6.0)); })), K2_81763, i_81764, L5_81771, d_81770); }); set(c2_81767, NM(27), t193279, SITE(122187)); t193279; });
(void)({ const Value t193280 = c2_81767; invoke(t193280, NM(204), SITE(122188), nullptr, uint32_t(0)); });
(void)({ const Value t193281 = c2_81767; invoke(t193281, NM(40), SITE(122189), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// canalpalace 96410
Value w13440(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81852 = c[0]; Value i_81853 = c[1]; Value T6_81854 = c[2]; 
Value P15_81855 = ({ const Value t193394[] = {K2_81852, T6_81854}; call(G.kit4_3020, undefined, t193394, uint32_t(2)); }); Value d_81856 = get(get(K2_81852, NM(207), SITE(122251)), NM(65), SITE(122252)); Value W9_81857 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R6_81858 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t193395 = P15_81855; ({ const Value t193396[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t193395, NM(476), SITE(122253), t193396, uint32_t(5)); }); });
(void)({ const Value t193397 = P15_81855; ({ const Value t193398[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_81853, NM(492), SITE(122254))}; invoke(t193397, NM(569), SITE(122255), t193398, uint32_t(9)); }); });
(void)({ const Value t193399 = P15_81855; ({ const Value t193400[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t193399, NM(476), SITE(122256), t193400, uint32_t(5)); }); });
(void)({ const Value t193401[] = {K2_81852, P15_81855, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_3025, undefined, t193401, uint32_t(5)); });
(void)({ const Value t193402 = P15_81855; ({ const Value t193403[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R6_81858}; invoke(t193402, NM(476), SITE(122257), t193403, uint32_t(5)); }); });
(void)({ const Value t193404 = P15_81855; ({ const Value t193405[] = {({ const Value t193406 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t193407[] = {Value(function(w13441, "", 1, {}, 2))}; invoke(t193406, NM(16), SITE(122258), t193407, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t193404, NM(210), SITE(122259), t193405, uint32_t(3)); }); });
(void)({ const Value t193408 = P15_81855; ({ const Value t193409[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W9_81857}; invoke(t193408, NM(476), SITE(122260), t193409, uint32_t(5)); }); });
{ double e_81863 = 0.0;
for (; (e_81863 < 4.0); (e_81863 = (e_81863 + 1.0))) {
(void)({ const Value t193411 = P15_81855; ({ const Value t193412[] = {listed({listed({Value((37.0 + (e_81863 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_81863 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_81863 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_81863 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_81863 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t193411, NM(562), SITE(122261), t193412, uint32_t(3)); }); });
} }
(void)({ const Value t193413 = P15_81855; ({ const Value t193414[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W9_81857}; invoke(t193413, NM(476), SITE(122262), t193414, uint32_t(5)); }); });
(void)({ const Value t193415 = P15_81855; ({ const Value t193416[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t193417 = P15_81855; ({ const Value t193418[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t193417, NM(565), SITE(122263), t193418, uint32_t(1)); }); })}; invoke(t193415, NM(562), SITE(122264), t193416, uint32_t(2)); }); });
(void)({ const Value t193419[] = {K2_81852, P15_81855, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_3025, undefined, t193419, uint32_t(5)); });
(void)({ const Value t193420 = P15_81855; ({ const Value t193421[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W9_81857}; invoke(t193420, NM(476), SITE(122265), t193421, uint32_t(5)); }); });
(void)({ const Value t193422 = P15_81855; ({ const Value t193423[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t193422, NM(476), SITE(122266), t193423, uint32_t(5)); }); });
{ double e_81864 = 0.0;
for (; (e_81864 < 13.0); (e_81864 = (e_81864 + 1.0))) {
{
double a2_81865 = ((-32.6) + (e_81864 * 4.7));
(void)({ const Value t193425 = P15_81855; ({ const Value t193426[] = {listed({listed({Value(a2_81865), Value(1.0)}), listed({Value(a2_81865), Value(5.4)}), listed({Value((a2_81865 + 1.7)), Value(7.6)}), listed({Value((a2_81865 + 3.4)), Value(5.4)}), listed({Value((a2_81865 + 3.4)), Value(1.0)})}), ({ const Value t193427 = K2_81852; ({ const Value t193428[] = {({ const Value t193429 = K2_81852; ({ const Value t193430[] = {({ const Value t193431 = get(K2_81852, NM(207), SITE(122267)); ({ const Value t193432[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t193431, NM(193), SITE(122268), t193432, uint32_t(1)); }); }), G.WARM4_1157, Value((0.74 * num(({ const Value t193433 = get(K2_81852, NM(207), SITE(122269)); ({ const Value t193434[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t193433, NM(220), SITE(122270), t193434, uint32_t(4)); }); }))))}; invoke(t193429, NM(556), SITE(122271), t193430, uint32_t(3)); }); })}; invoke(t193427, NM(555), SITE(122272), t193428, uint32_t(1)); }); }), Value(false)}; invoke(t193425, NM(562), SITE(122273), t193426, uint32_t(3)); }); });
if (truthy(Jmod(e_81864, 2.0))) {
(void)({ const Value t193435 = P15_81855; ({ const Value t193436[] = {listed({listed({Value((a2_81865 + 0.4)), Value(11.0)}), listed({Value((a2_81865 + 0.4)), Value(14.4)}), listed({Value((a2_81865 + 1.7)), Value(16.4)}), listed({Value((a2_81865 + 3.0)), Value(14.4)}), listed({Value((a2_81865 + 3.0)), Value(11.0)})}), ({ const Value t193437 = K2_81852; ({ const Value t193438[] = {({ const Value t193439 = K2_81852; ({ const Value t193440[] = {({ const Value t193441 = get(K2_81852, NM(207), SITE(122274)); ({ const Value t193442[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t193441, NM(193), SITE(122275), t193442, uint32_t(1)); }); }), G.WARM4_1157, Value((0.6 * num(({ const Value t193443 = get(K2_81852, NM(207), SITE(122276)); ({ const Value t193444[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t193443, NM(220), SITE(122277), t193444, uint32_t(4)); }); }))))}; invoke(t193439, NM(556), SITE(122278), t193440, uint32_t(3)); }); })}; invoke(t193437, NM(555), SITE(122279), t193438, uint32_t(1)); }); })}; invoke(t193435, NM(562), SITE(122280), t193436, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t193445 = P15_81855; ({ const Value t193446[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t193445, NM(210), SITE(122281), t193446, uint32_t(3)); }); });
{ double e_81866 = 0.0;
for (; (e_81866 < 21.0); (e_81866 = (e_81866 + 1.0))) {
(void)({ const Value t193448 = P15_81855; ({ const Value t193449[] = {listed({listed({Value(((-34.0) + (e_81866 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_81866 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_81866 * 3.0))), Value(19.0)})}), W9_81857, Value(false)}; invoke(t193448, NM(562), SITE(122282), t193449, uint32_t(3)); }); });
} }
(void)({ const Value t193450[] = {K2_81852, P15_81855, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_3025, undefined, t193450, uint32_t(5)); });
(void)({ const Value t193451[] = {K2_81852, P15_81855, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_3030, undefined, t193451, uint32_t(5)); });
(void)({ const Value t193452 = P15_81855; ({ const Value t193453[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W9_81857}; invoke(t193452, NM(562), SITE(122283), t193453, uint32_t(2)); }); });
(void)({ const Value t193454 = P15_81855; ({ const Value t193455[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W9_81857}; invoke(t193454, NM(476), SITE(122284), t193455, uint32_t(5)); }); });
{ double e_81867 = 0.0;
for (; (e_81867 < 3.0); (e_81867 = (e_81867 + 1.0))) {
(void)({ const Value t193457 = P15_81855; ({ const Value t193458[] = {listed({listed({Value((8.8 + (e_81867 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_81867 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_81867 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_81867 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_81867 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t193457, NM(562), SITE(122285), t193458, uint32_t(3)); }); });
} }
(void)({ const Value t193459 = P15_81855; ({ const Value t193460[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t193461 = P15_81855; ({ const Value t193462[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t193461, NM(565), SITE(122286), t193462, uint32_t(1)); }); })}; invoke(t193459, NM(562), SITE(122287), t193460, uint32_t(2)); }); });
{ double e_81868 = 0.0;
for (; (e_81868 < 8.0); (e_81868 = (e_81868 + 1.0))) {
(void)({ const Value t193464 = P15_81855; ({ const Value t193465[] = {listed({listed({listed({Value(((-46.0) + (e_81868 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_81868 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_81868) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t193464, NM(210), SITE(122288), t193465, uint32_t(3)); }); });
} }
Value g_81859 = ({ const Value t193466[] = {K2_81852, Value(30.0), Value(0.8), Value((num(({ const Value t193467 = T6_81854; ({ const Value t193468[] = {Value(4.0)}; invoke(t193467, NM(61), SITE(122289), t193468, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t193466, uint32_t(4)); }); double x_81860 = ((-8.0) + (num(get(g_81859, NM(7), SITE(122290))) * 0.8)); Value s2_81861 = ({ const Value t193469 = get(g_81859, NM(370), SITE(122291)); truthy(t193469) ? t193469 : Value(1.0); });
(void)({ const Value t193470 = P15_81855; ({ const Value t193471[] = {listed({listed({Value((x_81860 - (5.6 * num(s2_81861)))), Value(2.0)}), listed({Value((x_81860 - (5.0 * num(s2_81861)))), Value(0.9)}), listed({Value((x_81860 + (4.6 * num(s2_81861)))), Value(0.9)}), listed({Value((x_81860 + (5.8 * num(s2_81861)))), Value(2.6)}), listed({Value((x_81860 + (5.2 * num(s2_81861)))), Value(1.5)}), listed({Value((x_81860 - (4.6 * num(s2_81861)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t193470, NM(562), SITE(122292), t193471, uint32_t(2)); }); });
if (truthy(({ const bool t193473 = less(get(P15_81855, NM(302), SITE(122293)), Value(1.6), 1); !t193473 ? Value(t193473) : ({ const Value t193472[] = {K2_81852}; call(G.day8_3021, undefined, t193472, uint32_t(1)); }); }))) {
{
(void)({ const Value t193474 = K2_81852; ({ const Value t193475[] = {({ Value t193477 = get(i_81853, NM(103), SITE(122294)); add(t193477, Value(({ double t193476 = (x_81860 - (4.2 * num(s2_81861))); (t193476 * num(get(P15_81855, NM(370), SITE(122295)))); }))); }), Value((num(get(i_81853, NM(493), SITE(122296))) - 1.0)), made(SHAPE(1973), {s2_81861, TX(12919), TX(12974), Value(2.0), TX(11780)})}; invoke(t193474, NM(505), SITE(122297), t193475, uint32_t(3)); }); });
}
}
(void)({ const Value t193478[] = {K2_81852, i_81853, Value((num(get(i_81853, NM(493), SITE(122298))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value((-28.0)), made(SHAPE(272), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(272), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1579), {Value(1.0), TX(1413)})})})}; call(G.people4_3023, undefined, t193478, uint32_t(4)); });
for (Walk t193479(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t193479.next();) { Value a2_81869 = t193479.now();
(void)({ const Value t193480[] = {P15_81855, a2_81869, Value(0.0), Value(11.0), Value(double(i32(num(a2_81869)) & i32(15.0)))}; call(G.palm2_2703, undefined, t193480, uint32_t(5)); });
}
return undefined;
}
// function 97429
Value w13496(const Call& c) { (void)c;   const Value f3_82149 = c.fn->held_()[0];  Value __82150 = c[0]; Value i_82151 = c[1]; 
return ({ const Value t194154[] = {add(i_82151, Value(1.0))}; call(f3_82149, undefined, t194154, uint32_t(1)); });
}
// parasol 97985
Value w13583(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82548 = c[0]; Value P15_82549 = c[1]; Value x_82550 = c[2]; Value col_82551 = c[3]; 
(void)({ const Value t194648 = P15_82549; ({ const Value t194649[] = {listed({listed({listed({x_82550, Value(0.0)}), listed({x_82550, Value(2.2)})})}), get(K2_82548, NM(190), SITE(122877)), Value(1.2)}; invoke(t194648, NM(210), SITE(122878), t194649, uint32_t(3)); }); });
(void)({ const Value t194650 = P15_82549; ({ const Value t194651[] = {listed({listed({Value((num(x_82550) - 1.2)), Value(1.9)}), listed({Value((num(x_82550) - 0.7)), Value(2.3)}), listed({x_82550, Value(2.45)}), listed({add(x_82550, Value(0.7)), Value(2.3)}), listed({add(x_82550, Value(1.2)), Value(1.9)})}), col_82551}; invoke(t194650, NM(562), SITE(122879), t194651, uint32_t(2)); }); });
(void)({ const Value t194652 = P15_82549; ({ const Value t194653[] = {listed({listed({Value((num(x_82550) - 0.4)), Value(1.92)}), listed({Value((num(x_82550) - 0.25)), Value(2.38)}), listed({x_82550, Value(2.45)}), listed({add(x_82550, Value(0.25)), Value(2.38)}), listed({add(x_82550, Value(0.4)), Value(1.92)})}), ({ const Value t194654 = K2_82548; ({ const Value t194655[] = {G.WHITE12_3085, Value(0.55)}; invoke(t194654, NM(555), SITE(122880), t194655, uint32_t(2)); }); }), Value(false)}; invoke(t194652, NM(562), SITE(122881), t194653, uint32_t(3)); }); });
return undefined;
}
// van 97998
Value w13585(const Call& c) { (void)c;     Value K2_82565 = c[0]; Value q2_82566 = c[1]; Value o_82567 = c[2]; 
return ({ const Value t194668 = K2_82565; ({ const Value t194669[] = {({ Obj* t194670 = object(6); t194670->put(NM(370), Value(1.0)); t194670->put(NM(296), Value(0.0)); t194670->put(NM(374), Value(0.0)); t194670->put(NM(442), Value(1.0)); t194670->put(NM(172), Value(true)); copyInto(t194670, o_82567); Value{t194670}; }), get(q2_82566, NM(493), SITE(122886)), get(get(K2_82565, NM(500), SITE(122887)), NM(42), SITE(122888))}; invoke(t194668, NM(1596), SITE(122889), t194669, uint32_t(3)); }); });
}
// each 98011
Value w13591(const Call& c) { (void)c;   const Value K2_82574 = c.fn->held_()[0];  Value j_82582 = c[0]; 
return made(SHAPE(2022), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K2_82574, NM(502), SITE(122901))) * 0.7)), j_82582))))))});
}
// r 98022
Value w13595(const Call& c) { (void)c;   const Value T6_82591 = c.fn->held_()[0];  Value n3_82593 = c[0]; 
return (equal(n3_82593, Value(33.0)) ? Value(0.0) : ({ const Value t194702 = T6_82591; ({ const Value t194703[] = {n3_82593}; invoke(t194702, NM(61), SITE(122906), t194703, uint32_t(1)); }); }));
}
// function 98157
Value w13629(const Call& c) { (void)c;   const Value c2_82723 = c.fn->held_()[0];  const Value t194958 = listOf(c[0]); Value x_82732 = element(t194958, 0.0); Value y_82733 = element(t194958, 1.0); Value j_82734 = c[1]; 
return ({ const Value t194959 = c2_82723; const Value t194960 = element(t194959, (truthy(j_82734) ? TX(257) : TX(258))); ({ const Value t194961[] = {x_82732, y_82733}; call(t194960, t194959, t194961, uint32_t(2)); }); });
}
// busstop 98200
Value w13636(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82773 = c[0]; Value q2_82774 = c[1]; Value T6_82775 = c[2]; 
Value P15_82776 = ({ const Value t195054[] = {K2_82773, q2_82774, T6_82775}; call(G.straight3_3097, undefined, t195054, uint32_t(3)); });
(void)({ const Value t195055[] = {K2_82773, P15_82776, Value(0.0), Value(3.4), Value(2.3), ({ const Value t195056 = T6_82775; ({ const Value t195057[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t195056, NM(204), SITE(123120), t195057, uint32_t(1)); }); })}; call(G.shade6_3107, undefined, t195055, uint32_t(6)); });
(void)({ const Value t195058 = P15_82776; ({ const Value t195059[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t195060 = T6_82775; ({ const Value t195061[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t195060, NM(204), SITE(123121), t195061, uint32_t(1)); }); })}; invoke(t195058, NM(476), SITE(123122), t195059, uint32_t(5)); }); });
{ double j_82777 = 0.0;
for (; ({ double t195064 = j_82777; less(Value(t195064), ({ const Value t195063[] = {T6_82775, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_3098, undefined, t195063, uint32_t(4)); }), 0); }); (j_82777 = (j_82777 + 1.0))) {
if ((j_82777 < 2.0)) { (void)({ const Value t195065 = K2_82773; ({ const Value t195066[] = {Value(({ double t195067 = (num(get(q2_82774, NM(103), SITE(123123))) - 0.9); (t195067 + (j_82777 * 1.1)); })), get(q2_82774, NM(493), SITE(123124)), ({ Obj* t195068 = object(2); copyInto(t195068, ({ const Value t195069 = K2_82773; ({ const Value t195070[] = {({ Value t195071 = get(q2_82774, NM(495), SITE(123125)); add(t195071, Value(j_82777)); })}; invoke(t195069, NM(631), SITE(123126), t195070, uint32_t(1)); }); })); t195068->put(NM(361), TX(1320)); Value{t195068}; })}; invoke(t195065, NM(505), SITE(123127), t195066, uint32_t(3)); }); });
 } else { if ((j_82777 == 2.0)) { (void)({ Value t195073 = add(get(q2_82774, NM(103), SITE(123128)), Value(2.3)); Value t195074 = get(q2_82774, NM(493), SITE(123129)); Value t195075 = ({ Value t195072 = get(q2_82774, NM(495), SITE(123130)); add(t195072, Value(j_82777)); }); f2984(K2_82773, t195073, t195074, t195075, made(SHAPE(272), {Value(1.0)})); });
 } else { (void)({ const Value t195076 = K2_82773; ({ const Value t195077[] = {Value((num(get(q2_82774, NM(103), SITE(123131))) - 2.4)), get(q2_82774, NM(493), SITE(123132)), ({ Obj* t195078 = object(2); copyInto(t195078, ({ const Value t195079 = K2_82773; ({ const Value t195080[] = {({ Value t195081 = get(q2_82774, NM(495), SITE(123133)); add(t195081, Value(j_82777)); })}; invoke(t195079, NM(631), SITE(123134), t195080, uint32_t(1)); }); })); t195078->put(NM(361), ((std::sin((num(get(K2_82773, NM(502), SITE(123135))) * 0.4)) > 0.4) ? TX(498) : TX(500))); Value{t195078}; })}; invoke(t195076, NM(505), SITE(123136), t195077, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t195082 = get(q2_82774, NM(103), SITE(123137)); (num(t195082) - num(get(K2_82773, NM(103), SITE(123138)))); })) < 60.0) && less(({ const Value t195083 = T6_82775; ({ const Value t195084[] = {Value(5.0)}; invoke(t195083, NM(61), SITE(123139), t195084, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t195085 = K2_82773; ({ const Value t195086[] = {add(get(q2_82774, NM(103), SITE(123140)), Value(3.2)), Value((num(get(q2_82774, NM(493), SITE(123141))) - 0.4)), ({ Obj* t195087 = object(2); copyInto(t195087, ({ const Value t195088 = K2_82773; ({ const Value t195089[] = {add(get(q2_82774, NM(495), SITE(123142)), Value(8.0))}; invoke(t195088, NM(631), SITE(123143), t195089, uint32_t(1)); }); })); t195087->put(NM(361), TX(1413)); Value{t195087}; })}; invoke(t195085, NM(505), SITE(123144), t195086, uint32_t(3)); }); });
}
(void)({ const Value t195090 = P15_82776; ({ const Value t195091[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t195092 = T6_82775; ({ const Value t195093[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t195092, NM(204), SITE(123145), t195093, uint32_t(1)); }); })}; invoke(t195090, NM(476), SITE(123146), t195091, uint32_t(5)); }); });
return undefined;
}
// X 98684
double f13696(double e_83114, double n3_83106, Value T6_83105) { 
return (((e_83114 - ((n3_83106 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t196121 = T6_83105; ({ const Value t196122[] = {Value((20.0 + e_83114))}; invoke(t196121, NM(61), SITE(123805), t196122, uint32_t(1)); }); }))));
}
// shoreline 99406
Value w13763(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83519 = c[0]; Value i_83520 = c[1]; Value T6_83521 = c[2]; Value d_83522 = c[3]; 
Value z_83523 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t197499[] = {get(get(K2_83519, NM(500), SITE(124766)), NM(492), SITE(124767)), Value(620.0), Value((num(get(i_83520, NM(103), SITE(124768))) / 900.0))}; call(G.noise_269, undefined, t197499, uint32_t(3)); })))))), d_83522); double m3_83524 = ({ Value t197500 = get(K2_83519, NM(116), SITE(124769)); (num(t197500) / num(add(z_83523, get(K2_83519, NM(587), SITE(124770))))); });
return ({ Obj* t197501 = object(4); copyInto(t197501, T6_83521); t197501->put(NM(493), z_83523); t197501->put(NM(302), Value(m3_83524)); t197501->put(NM(477), ({ const Value t197502 = K2_83519; ({ const Value t197503[] = {get(i_83520, NM(103), SITE(124771)), z_83523}; invoke(t197502, NM(592), SITE(124772), t197503, uint32_t(2)); }); })); Value{t197501}; });
}
// mats 100330
Value w13859(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83845 = c[0]; 
const Value t198497 = S44_83845; needObject(t198497); Value P15_83846 = get(t198497, NM(876), SITE(125370)); Value mat5_83847 = get(t198497, NM(559), SITE(125371));
{ double e_83848 = 0.0;
for (; (e_83848 < 5.0); (e_83848 = (e_83848 + 1.0))) {
{
double x_83849 = ((-1.8) + (e_83848 * 0.5)); double h4_83850 = (1.5 + (0.3 * num(({ const Value t198499 = S44_83845; ({ const Value t198500[] = {Value((10.0 + e_83848))}; invoke(t198499, NM(61), SITE(125372), t198500, uint32_t(1)); }); }))));
(void)({ const Value t198501 = P15_83846; ({ const Value t198502[] = {listed({listed({Value((x_83849 - 0.17)), Value(0.0)}), listed({Value((x_83849 - 0.13)), Value(h4_83850)}), listed({Value((x_83849 + 0.15)), Value(h4_83850)}), listed({Value((x_83849 + 0.19)), Value(0.0)})}), ({ const Value t198503[] = {({ Value t198505 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t198505, Jmod(num(({ double t198504 = e_83848; add(Value(t198504), get(S44_83845, NM(495), SITE(125373))); })), 4.0)); })}; call(mat5_83847, undefined, t198503, uint32_t(1)); })}; invoke(t198501, NM(562), SITE(125374), t198502, uint32_t(2)); }); });
}
} }
(void)({ const Value t198506 = S44_83845; ({ const Value t198507[] = {Value(function(w13860, "", 0, {P15_83846, mat5_83847, S44_83845}, 2))}; invoke(t198506, NM(233), SITE(125375), t198507, uint32_t(1)); }); });
(void)({ const Value t198508[] = {S44_83845, Value(0.4)}; call(G.seller_3152, undefined, t198508, uint32_t(2)); });
(void)({ const Value t198509[] = {S44_83845, listed({Value(3.0)})}; call(G.buyers_3153, undefined, t198509, uint32_t(2)); });
return undefined;
}
// neonText2 100608
Value w13894(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83974 = c[0]; Value P15_83975 = c[1]; Value t_83976 = c[2]; Value a2_83977 = c[3]; Value b_83978 = c[4]; Value h4_83979 = c[5]; Value col_83980 = c[6]; Value t198818 = c[7]; if (t198818.undef()) t198818 = Value(1.0); Value on14_83981 = t198818; Value t198819 = c[8]; if (t198819.undef()) t198819 = TX(11); Value al_83982 = t198819; 
double n3_83983 = (num(get(get(K2_83974, NM(207), SITE(125573)), NM(65), SITE(125574))) * num(on14_83981)); const Value t198820 = K2_83974; needObject(t198820); Value c2_83984 = get(t198820, NM(186), SITE(125575));
if (((num(h4_83979) * num(get(P15_83975, NM(302), SITE(125576)))) < 3.4)) {
return undefined;
}
(void)({ const Value t198823 = ({ const Value t198821 = K2_83974; ({ const Value t198822[] = {Value((num(h4_83979) * num(get(P15_83975, NM(302), SITE(125577))))), Value(700.0)}; invoke(t198821, NM(586), SITE(125578), t198822, uint32_t(2)); }); }); set(c2_83984, NM(26), t198823, SITE(125579)); t198823; });
(void)({ const Value t198824 = al_83982; set(c2_83984, NM(31), t198824, SITE(125580)); t198824; });
Value q2_83985 = ({ const Value t198825[] = {Value(n3_83983), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t198825, uint32_t(3)); });
if ((n3_83983 > 0.02)) {
{
(void)({ const Value t198828 = ({ const Value t198826 = K2_83974; ({ const Value t198827[] = {col_83980, Value((0.3 * n3_83983))}; invoke(t198826, NM(555), SITE(125581), t198827, uint32_t(2)); }); }); set(c2_83984, NM(289), t198828, SITE(125582)); t198828; });
(void)({ const double t198829 = 3.0; set(c2_83984, NM(290), Value(t198829), SITE(125583)); t198829; });
(void)({ const Value t198830 = c2_83984; ({ const Value t198831[] = {t_83976, ({ const Value t198832 = P15_83975; ({ const Value t198833[] = {a2_83977}; invoke(t198832, NM(477), SITE(125584), t198833, uint32_t(1)); }); }), ({ const Value t198834 = P15_83975; ({ const Value t198835[] = {b_83978}; invoke(t198834, NM(560), SITE(125585), t198835, uint32_t(1)); }); })}; invoke(t198830, NM(1895), SITE(125586), t198831, uint32_t(3)); }); });
}
}
(void)({ const Value t198848 = ({ const Value t198836 = K2_83974; ({ const Value t198837[] = {({ const Value t198838 = K2_83974; ({ const Value t198839[] = {({ const Value t198840 = K2_83974; ({ const Value t198841[] = {({ const Value t198842 = get(K2_83974, NM(207), SITE(125587)); ({ const Value t198843[] = {({ const Value t198844 = K2_83974; ({ const Value t198845[] = {col_83980, G.WHITE14_3164, Value(0.3)}; invoke(t198844, NM(556), SITE(125588), t198845, uint32_t(3)); }); })}; invoke(t198842, NM(193), SITE(125589), t198843, uint32_t(1)); }); }), get(get(K2_83974, NM(207), SITE(125590)), NM(104), SITE(125591)), Value(0.15)}; invoke(t198840, NM(556), SITE(125592), t198841, uint32_t(3)); }); }), ({ const Value t198846 = K2_83974; ({ const Value t198847[] = {col_83980, G.WHITE14_3164, Value(0.45)}; invoke(t198846, NM(556), SITE(125593), t198847, uint32_t(3)); }); }), q2_83985}; invoke(t198838, NM(556), SITE(125594), t198839, uint32_t(3)); }); }), Value((1.0 - ((num(q2_83985) * 0.7) * (1.0 - n3_83983))))}; invoke(t198836, NM(555), SITE(125595), t198837, uint32_t(2)); }); }); set(c2_83984, NM(27), t198848, SITE(125596)); t198848; });
(void)({ const Value t198849 = c2_83984; ({ const Value t198850[] = {t_83976, ({ const Value t198851 = P15_83975; ({ const Value t198852[] = {a2_83977}; invoke(t198851, NM(477), SITE(125597), t198852, uint32_t(1)); }); }), ({ const Value t198853 = P15_83975; ({ const Value t198854[] = {b_83978}; invoke(t198853, NM(560), SITE(125598), t198854, uint32_t(1)); }); })}; invoke(t198849, NM(33), SITE(125599), t198850, uint32_t(3)); }); });
(void)({ const Value t198855 = TX(13); set(c2_83984, NM(31), t198855, SITE(125600)); t198855; });
(void)({ const double t198856 = 1.0; set(c2_83984, NM(290), Value(t198856), SITE(125601)); t198856; });
return undefined;
}
// coveredbridge 104091
Value w14111(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85557 = c[0]; Value i_85558 = c[1]; Value T6_85559 = c[2]; 
Value P15_85560 = ({ const Value t203033[] = {K2_85557, i_85558, ({ Obj* t203034 = object(2); copyInto(t203034, T6_85559); t203034->put(NM(302), Value((num(get(T6_85559, NM(302), SITE(128215))) * 0.82))); Value{t203034}; })}; call(G.PT_3256, undefined, t203033, uint32_t(3)); }); const Value t203035 = K2_85557; needObject(t203035); Value c2_85561 = get(t203035, NM(186), SITE(128216)); Value L5_85562 = get(t203035, NM(207), SITE(128217)); Value st6_85563 = ({ const Value t203036 = T6_85559; ({ const Value t203037[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t203036, NM(559), SITE(128218), t203037, uint32_t(1)); }); }); Value pink_85564 = ({ const Value t203038 = T6_85559; ({ const Value t203039[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t203038, NM(559), SITE(128219), t203039, uint32_t(1)); }); }); Value tile2_85565 = ({ const Value t203040 = T6_85559; ({ const Value t203041[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t203040, NM(559), SITE(128220), t203041, uint32_t(1)); }); }); Value wood5_85566 = ({ const Value t203042 = T6_85559; ({ const Value t203043[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t203042, NM(559), SITE(128221), t203043, uint32_t(1)); }); });
(void)({ const Value t203044 = P15_85560; ({ const Value t203045[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st6_85563}; invoke(t203044, NM(562), SITE(128222), t203045, uint32_t(2)); }); });
for (Walk t203046(listed({Value((-5.2)), Value(5.2)})); t203046.next();) { Value a2_85567 = t203046.now();
{
(void)({ const Value t203047 = P15_85560; ({ const Value t203048[] = {listed({listed({Value((num(a2_85567) - 3.6)), Value(0.0)}), listed({Value((num(a2_85567) - 3.6)), Value(2.3), a2_85567, Value(2.6)}), listed({add(a2_85567, Value(3.6)), Value(2.3), add(a2_85567, Value(3.6)), Value(0.0)})}), ({ const Value t203049 = K2_85557; ({ const Value t203050[] = {({ const Value t203051 = K2_85557; ({ const Value t203052[] = {G.BLACK13_3252, get(L5_85562, NM(104), SITE(128223)), Value(0.4)}; invoke(t203051, NM(556), SITE(128224), t203052, uint32_t(3)); }); }), Value(0.8)}; invoke(t203049, NM(555), SITE(128225), t203050, uint32_t(2)); }); })}; invoke(t203047, NM(747), SITE(128226), t203048, uint32_t(2)); }); });
(void)({ const Value t203053 = P15_85560; ({ const Value t203054[] = {Value((num(a2_85567) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st6_85563}; invoke(t203053, NM(476), SITE(128227), t203054, uint32_t(5)); }); });
(void)({ const Value t203055 = P15_85560; ({ const Value t203056[] = {Value((num(a2_85567) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st6_85563}; invoke(t203055, NM(476), SITE(128228), t203056, uint32_t(5)); }); });
if (less(get(T6_85559, NM(302), SITE(128229)), Value(3.0), 1)) {
(void)({ const Value t203057 = P15_85560; ({ const Value t203058[] = {({ const Value t203059 = global(NM(122), SITE(128230)); ({ const Value t203060[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14112, "", 2, {a2_85567}, 2))}; invoke(t203059, NM(123), SITE(128231), t203060, uint32_t(2)); }); }), ({ const Value t203061[] = {K2_85557, Value(0.2)}; call(G.shade7_3255, undefined, t203061, uint32_t(2)); }), Value(0.8)}; invoke(t203057, NM(210), SITE(128232), t203058, uint32_t(3)); }); });
}
}
}
(void)({ const Value t203062 = P15_85560; ({ const Value t203063[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_85564}; invoke(t203062, NM(476), SITE(128233), t203063, uint32_t(5)); }); });
{ double e_85570 = 0.0;
for (; (e_85570 < 7.0); (e_85570 = (e_85570 + 1.0))) {
{
double a2_85571 = ((-9.4) + (e_85570 * 2.9));
(void)({ const Value t203065 = P15_85560; ({ const Value t203066[] = {Value(a2_85571), Value(3.9), Value(1.5), Value(1.7), ({ const Value t203067[] = {K2_85557, Value((0.1 + (0.1 * e_85570))), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t203067, uint32_t(3)); })}; invoke(t203065, NM(476), SITE(128234), t203066, uint32_t(5)); }); });
(void)({ const Value t203068 = P15_85560; ({ const Value t203069[] = {({ const Value t203070 = listed({Value(0.5), Value(1.0)}); ({ const Value t203071[] = {Value(function(w14113, "", 1, {Value(a2_85571)}, 2))}; invoke(t203070, NM(16), SITE(128235), t203071, uint32_t(1)); }); }), wood5_85566, Value(1.0)}; invoke(t203068, NM(210), SITE(128236), t203069, uint32_t(3)); }); });
}
} }
(void)({ const Value t203072 = P15_85560; ({ const Value t203073[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile2_85565}; invoke(t203072, NM(747), SITE(128237), t203073, uint32_t(2)); }); });
if (less(get(T6_85559, NM(302), SITE(128238)), Value(3.0), 1)) {
(void)({ const Value t203074 = P15_85560; ({ const Value t203075[] = {({ const Value t203076 = global(NM(122), SITE(128239)); ({ const Value t203077[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w14114, "", 2, {}, 2))}; invoke(t203076, NM(123), SITE(128240), t203077, uint32_t(2)); }); }), ({ const Value t203078[] = {K2_85557, Value(0.18)}; call(G.shade7_3255, undefined, t203078, uint32_t(2)); }), Value(0.6)}; invoke(t203074, NM(210), SITE(128241), t203075, uint32_t(3)); }); });
}
for (Walk t203079(listed({Value((-1.0)), Value(1.0)})); t203079.next();) { Value d_85575 = t203079.now();
(void)({ const Value t203080 = P15_85560; ({ const Value t203081[] = {listed({listed({Value((num(d_85575) * 10.6)), Value(8.2)}), listed({Value((num(d_85575) * 11.6)), Value(8.2), Value((num(d_85575) * 11.8)), Value(9.2)})}), null, wood5_85566}; invoke(t203080, NM(747), SITE(128242), t203081, uint32_t(3)); }); });
}
(void)({ const Value t203082 = P15_85560; ({ const Value t203083[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_85564}; invoke(t203082, NM(476), SITE(128243), t203083, uint32_t(5)); }); });
(void)({ const Value t203084 = P15_85560; ({ const Value t203085[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t203086 = T6_85559; ({ const Value t203087[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t203086, NM(559), SITE(128244), t203087, uint32_t(1)); }); })}; invoke(t203084, NM(476), SITE(128245), t203085, uint32_t(5)); }); });
(void)({ const Value t203088 = P15_85560; ({ const Value t203089[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t203090[] = {K2_85557, Value(0.05), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t203090, uint32_t(3)); })}; invoke(t203088, NM(476), SITE(128246), t203089, uint32_t(5)); }); });
for (Walk t203091(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t203091.next();) { Value a2_85576 = t203091.now();
(void)({ const Value t203092[] = {K2_85557, P15_85560, a2_85576, Value(5.4), ({ Value t203093 = G.NEON3_3169; element(t203093, (less(a2_85576, Value(0.0), 0) ? TX(59) : TX(2180))); }), Value(0.34)}; call(G.silk_3272, undefined, t203092, uint32_t(6)); });
}
for (Walk t203094(listed({Value((-1.0)), Value(1.0)})); t203094.next();) { Value d_85577 = t203094.now();
(void)({ const Value t203095 = P15_85560; ({ const Value t203096[] = {listed({listed({Value((num(d_85577) * 13.0)), Value(1.4)}), listed({Value((num(d_85577) * 13.0)), Value(2.5)}), listed({Value((num(d_85577) * 24.0)), Value(2.2)}), listed({Value((num(d_85577) * 24.0)), Value(1.2)})}), st6_85563}; invoke(t203095, NM(562), SITE(128247), t203096, uint32_t(2)); }); });
}
if (less(get(T6_85559, NM(302), SITE(128248)), Value(3.0), 1)) {
(void)({ const Value t203097 = K2_85557; ({ const Value t203098[] = {add(get(i_85558, NM(103), SITE(128249)), Value(17.0)), Value((num(get(i_85558, NM(493), SITE(128250))) - 2.0)), ({ Obj* t203099 = object(3); copyInto(t203099, ({ const Value t203100 = K2_85557; ({ const Value t203101[] = {get(i_85558, NM(492), SITE(128251))}; invoke(t203100, NM(631), SITE(128252), t203101, uint32_t(1)); }); })); t203099->put(NM(370), Value((-1.0))); t203099->put(NM(84), TX(1075)); Value{t203099}; })}; invoke(t203097, NM(505), SITE(128253), t203098, uint32_t(3)); }); });
}
if (less(get(L5_85562, NM(65), SITE(128254)), Value(0.01), 1)) {
(void)({ const Value t203102[] = {K2_85557, ({ const Value t203103 = P15_85560; ({ const Value t203104[] = {Value(0.0)}; invoke(t203103, NM(477), SITE(128255), t203104, uint32_t(1)); }); }), ({ const Value t203105 = P15_85560; ({ const Value t203106[] = {Value(5.0)}; invoke(t203105, NM(560), SITE(128256), t203106, uint32_t(1)); }); }), Value((12.0 * num(get(T6_85559, NM(302), SITE(128257))))), G.WARM16_3251, Value((0.22 * num(get(L5_85562, NM(65), SITE(128258)))))}; call(G.glow3_3175, undefined, t203102, uint32_t(6)); });
}
(void)({ c2_85561; undefined; });
return undefined;
}
// glasshouses 104301
Value w14134(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85717 = c[0]; Value i_85718 = c[1]; Value T6_85719 = c[2]; 
const Value t203571 = T6_85719; needObject(t203571); Value r4_85720 = get(t203571, NM(61), SITE(128496)); const Value t203572 = K2_85717; needObject(t203572); Value L5_85721 = get(t203572, NM(207), SITE(128497)); Value c2_85722 = get(t203572, NM(186), SITE(128498)); Value P15_85723 = ({ const Value t203573[] = {K2_85717, T6_85719}; call(G.P0_3254, undefined, t203573, uint32_t(2)); }); double n3_85724 = 9.0;
{ double y_85725 = 2.0;
for (; (y_85725 >= 0.0); (y_85725 = (y_85725 - 1.0))) {
{
double b_85726 = (y_85725 * 3.4);
{ double e_85727 = 0.0;
for (; (e_85727 < n3_85724); (e_85727 = (e_85727 + 1.0))) {
{
double a2_85728 = ({ double t203576 = ((e_85727 - (n3_85724 / 2.0)) * 8.4); (t203576 + (y_85725 * 2.0)); }); Value k_85729 = ({ const Value t203577[] = {get(i_85718, NM(492), SITE(128499)), Value(y_85725), Value(e_85727)}; call(G.hash_268, undefined, t203577, uint32_t(3)); }); Value q2_85730 = (less(k_85729, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_85729, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t203578 = P15_85723; ({ const Value t203579[] = {listed({listed({Value(a2_85728), Value(b_85726)}), listed({Value(a2_85728), Value((b_85726 + 2.4))}), listed({Value((a2_85728 + 0.4)), Value((b_85726 + 4.4)), Value((a2_85728 + 4.0)), Value((b_85726 + 4.5))}), listed({Value((a2_85728 + 7.6)), Value((b_85726 + 4.4)), Value((a2_85728 + 8.0)), Value((b_85726 + 2.4))}), listed({Value((a2_85728 + 8.0)), Value(b_85726)})}), ({ const Value t203580 = K2_85717; ({ const Value t203581[] = {({ const Value t203582 = K2_85717; ({ const Value t203583[] = {({ const Value t203584 = K2_85717; ({ const Value t203585[] = {({ const Value t203586 = L5_85721; ({ const Value t203587[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t203586, NM(193), SITE(128500), t203587, uint32_t(1)); }); }), get(L5_85721, NM(579), SITE(128501)), Value(0.25)}; invoke(t203584, NM(556), SITE(128502), t203585, uint32_t(3)); }); }), q2_85730, Value(({ double t203590 = (0.75 * num(get(L5_85721, NM(65), SITE(128503)))); (t203590 * num(({ const Value t203588 = L5_85721; ({ const Value t203589[] = {k_85729, Value(0.4)}; invoke(t203588, NM(154), SITE(128504), t203589, uint32_t(2)); }); }))); }))}; invoke(t203582, NM(556), SITE(128505), t203583, uint32_t(3)); }); })}; invoke(t203580, NM(555), SITE(128506), t203581, uint32_t(1)); }); })}; invoke(t203578, NM(747), SITE(128507), t203579, uint32_t(2)); }); });
if (less(get(T6_85719, NM(302), SITE(128508)), Value(1.8), 1)) {
(void)({ const Value t203591 = P15_85723; ({ const Value t203592[] = {listed({listed({listed({Value((a2_85728 + 2.6)), Value(b_85726)}), listed({Value((a2_85728 + 2.6)), Value((b_85726 + 4.3))})}), listed({listed({Value((a2_85728 + 5.4)), Value(b_85726)}), listed({Value((a2_85728 + 5.4)), Value((b_85726 + 4.3))})}), listed({listed({Value(a2_85728), Value((b_85726 + 2.4))}), listed({Value((a2_85728 + 8.0)), Value((b_85726 + 2.4))})})}), ({ const Value t203593 = K2_85717; ({ const Value t203594[] = {get(K2_85717, NM(49), SITE(128509)), Value(0.3)}; invoke(t203593, NM(555), SITE(128510), t203594, uint32_t(2)); }); }), Value(0.7)}; invoke(t203591, NM(210), SITE(128511), t203592, uint32_t(3)); }); });
}
(void)({ const Value t203595 = P15_85723; ({ const Value t203596[] = {Value((a2_85728 + 0.5)), Value((b_85726 + 0.1)), Value(7.0), Value(0.9), ({ const Value t203597 = T6_85719; ({ const Value t203598[] = {({ Value t203601 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t203601, Jmod(num(({ double t203600 = ({ double t203599 = e_85727; (t203599 + y_85725); }); add(Value(t203600), get(i_85718, NM(492), SITE(128512))); })), 4.0)); })}; invoke(t203597, NM(559), SITE(128513), t203598, uint32_t(1)); }); }), Value(false)}; invoke(t203595, NM(476), SITE(128514), t203596, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L5_85721, NM(65), SITE(128515)), Value(0.01), 1)) {
(void)({ const Value t203602[] = {K2_85717, ({ const Value t203603 = P15_85723; ({ const Value t203604[] = {Value(0.0)}; invoke(t203603, NM(477), SITE(128516), t203604, uint32_t(1)); }); }), ({ const Value t203605 = P15_85723; ({ const Value t203606[] = {Value(6.0)}; invoke(t203605, NM(560), SITE(128517), t203606, uint32_t(1)); }); }), Value((40.0 * num(get(T6_85719, NM(302), SITE(128518))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L5_85721, NM(65), SITE(128519)))))}; call(G.glow3_3175, undefined, t203602, uint32_t(6)); });
}
(void)({ r4_85720; undefined; });
(void)({ c2_85722; undefined; });
return undefined;
}
// byCape 106559
Value w14340(const Call& c) { (void)c;     Value a2_87183 = c[0]; Value b_87184 = c[1]; Value t207535 = c[2]; if (t207535.undef()) t207535 = Value(1.0); Value most2_87185 = t207535; 
return Value(function(w14341, "", 1, {a2_87183, b_87184, most2_87185}, 2));
}
// species 106925
Value w14357(const Call& c) { (void)c;     Value r4_87205 = c[0]; 
return (less(r4_87205, Value(0.26), 0) ? listed({TX(13073), Value(1.6), Value(3.4)}) : (less(r4_87205, Value(0.5), 0) ? listed({TX(13213), Value(1.0), Value(2.4)}) : (less(r4_87205, Value(0.74), 0) ? listed({TX(2569), Value(1.6), Value(3.4)}) : (less(r4_87205, Value(0.86), 0) ? listed({TX(1980), Value(4.0), Value(8.0)}) : listed({TX(542), Value(0.7), Value(2.6)})))));
}
// dry 107001
Value w14359(const Call& c) { Globals& G = *now_; (void)c;     Value d_87207 = c[0]; 
return Value(((0.2 * num(({ const Value t207549[] = {d_87207}; call(G.rainNorth_3345, undefined, t207549, uint32_t(1)); }))) - 0.4));
}
// w 109824
Value f14563(double y_87873, double H7_87868) { Globals& G = *now_; 
return ({ const Value t209078[] = {Value(3.4), Value(2.1), Value((y_87873 / H7_87868))}; call(G.mix3_265, undefined, t209078, uint32_t(3)); });
}
// flats 110894
Value w14654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88641 = c[0]; Value q2_88642 = c[1]; Value T6_88643 = c[2]; 
Value z_88644 = get(q2_88642, NM(493), SITE(133196)); double m3_88645 = ({ Value t211498 = get(K2_88641, NM(116), SITE(133197)); (num(t211498) / num(add(z_88644, get(K2_88641, NM(587), SITE(133198))))); }); Value P15_88646 = ({ const Value t211499[] = {K2_88641, ({ const Value t211500 = K2_88641; ({ const Value t211501[] = {({ Value t211502 = get(q2_88642, NM(103), SITE(133199)); add(t211502, Value((3.0 * std::sin((num(get(K2_88641, NM(502), SITE(133200))) * 0.04))))); }), z_88644}; invoke(t211500, NM(592), SITE(133201), t211501, uint32_t(2)); }); }), ({ const Value t211503 = K2_88641; ({ const Value t211504[] = {Value(0.0), z_88644}; invoke(t211503, NM(593), SITE(133202), t211504, uint32_t(2)); }); }), Value(m3_88645), get(T6_88643, NM(190), SITE(133203))}; call(G.pen5_3174, undefined, t211499, uint32_t(5)); }); Value f3_88647 = get(T6_88643, NM(204), SITE(133204));
(void)({ const Value t211505[] = {K2_88641, P15_88646, Value(0.0), Value(5.6), ({ const Value t211506[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_88647, undefined, t211506, uint32_t(1)); }), made(SHAPE(574), {Value(0.5)})}; call(G.boat2_3408, undefined, t211505, uint32_t(6)); });
(void)({ const Value t211507 = P15_88646; ({ const Value t211508[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T6_88643, NM(190), SITE(133205)), Value(1.0)}; invoke(t211507, NM(210), SITE(133206), t211508, uint32_t(3)); }); });

(void)f14655((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P15_88646, f3_88647, m3_88645);
(void)f14655(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P15_88646, f3_88647, m3_88645);
(void)({ const Value t211509 = P15_88646; ({ const Value t211510[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t211511 = K2_88641; ({ const Value t211512[] = {get(K2_88641, NM(49), SITE(133207)), Value(0.7)}; invoke(t211511, NM(555), SITE(133208), t211512, uint32_t(2)); }); }), Value(0.8)}; invoke(t211509, NM(210), SITE(133209), t211510, uint32_t(3)); }); });
return undefined;
}
// function 111626
Value w14722(const Call& c) { Globals& G = *now_; (void)c;     Value i_89011 = c[0]; 
return listed({get(i_89011, NM(103), SITE(133899)), ({ Value t212532 = G.SHORES2_3499; element(t212532, get(i_89011, NM(478), SITE(133900))); })});
}
// function 112241
Value w14739(const Call& c) { (void)c;     Value x_89109 = c[0]; 
return listed({x_89109, Value(3.0)});
}
// regatta 112262
Value w14741(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89125 = c[0]; Value i_89126 = c[1]; Value T6_89127 = c[2]; 
const Value t212765 = T6_89127; needObject(t212765); Value r4_89128 = get(t212765, NM(61), SITE(133990)); double w_89129 = (num(get(K2_89125, NM(502), SITE(133991))) * 1.1);
{ double e_89130 = 8.0;
for (; (e_89130 >= 0.0); (e_89130 = (e_89130 - 1.0))) {
{
const Value t212770 = listOf(({ const Value t212767[] = {Value(({ double t212769 = (w_89129 + (num(({ const Value t212768[] = {Value(e_89130)}; call(r4_89128, undefined, t212768, uint32_t(1)); })) * 60.0)); (t212769 + (e_89130 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_2972, undefined, t212767, uint32_t(4)); })); Value u_89131 = element(t212770, 0.0); Value off3_89132 = element(t212770, 1.0); Value turned3_89133 = element(t212770, 2.0); Value z_89134 = add(({ Value t212771 = get(i_89126, NM(493), SITE(133992)); add(t212771, Value((e_89130 * 14.0))); }), off3_89132); double cl_89135 = (1.0 - num(({ const Value t212772[] = {get(get(K2_89125, NM(207), SITE(133993)), NM(65), SITE(133994)), Value(0.55), Value(0.9)}; call(G.ease_267, undefined, t212772, uint32_t(3)); }))); double m3_89136 = ({ Value t212773 = get(K2_89125, NM(116), SITE(133995)); (num(t212773) / num(add(z_89134, get(K2_89125, NM(587), SITE(133996))))); });
if ((cl_89135 < 0.02)) {
continue;
}
Value P15_89137 = ({ const Value t212774[] = {K2_89125, ({ const Value t212775 = K2_89125; ({ const Value t212776[] = {add(get(i_89126, NM(103), SITE(133997)), u_89131), z_89134}; invoke(t212775, NM(592), SITE(133998), t212776, uint32_t(2)); }); }), ({ const Value t212777 = K2_89125; ({ const Value t212778[] = {Value((0.1 * std::sin(num(({ Value t212779 = get(K2_89125, NM(502), SITE(133999)); add(t212779, Value(e_89130)); }))))), z_89134}; invoke(t212777, NM(593), SITE(134000), t212778, uint32_t(2)); }); }), Value(m3_89136), get(T6_89127, NM(49), SITE(134001)), ({ const Value t212780[] = {turned3_89133, Value(0.3)}; call(G.broad_2974, undefined, t212780, uint32_t(2)); })}; call(G.pen5_3174, undefined, t212774, uint32_t(6)); }); const Value t212781 = K2_89125; needObject(t212781); Value c2_89138 = get(t212781, NM(186), SITE(134002)); double h4_89139 = (9.0 + (3.0 * num(({ const Value t212782[] = {Value((20.0 + e_89130))}; call(r4_89128, undefined, t212782, uint32_t(1)); })))); double lean6_89140 = (0.16 + (0.05 * std::sin(({ double t212783 = (num(get(K2_89125, NM(502), SITE(134003))) * 0.5); (t212783 + e_89130); })))); Value f3_89141 = get(T6_89127, NM(559), SITE(134004)); Value g0_89142 = get(c2_89138, NM(30), SITE(134005));
(void)({ const double t212784 = (num(g0_89142) * cl_89135); set(c2_89138, NM(30), Value(t212784), SITE(134006)); t212784; });

(void)({ const Value t212785[] = {K2_89125, P15_89137, Value(0.0), Value(7.4), ({ const Value t212786[] = {(truthy(Jmod(e_89130, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t212787 = G.TRIMS_3522; element(t212787, Jmod(e_89130, 5.0)); }))}; call(f3_89141, undefined, t212786, uint32_t(1)); }), made(SHAPE(574), {Value(0.7)})}; call(G.boat2_3408, undefined, t212785, uint32_t(6)); });
(void)({ const Value t212788 = P15_89137; ({ const Value t212789[] = {listed({f14742(0.2, 1.0, lean6_89140), f14742(0.2, h4_89139, lean6_89140), f14742((-3.2), 1.2, lean6_89140)}), ({ const Value t212790[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_89141, undefined, t212790, uint32_t(1)); })}; invoke(t212788, NM(562), SITE(134007), t212789, uint32_t(2)); }); });
(void)({ const Value t212791 = P15_89137; ({ const Value t212792[] = {listed({f14742(0.6, (h4_89139 * 0.86), lean6_89140), f14742(3.6, 0.9, lean6_89140), f14742(0.8, 1.0, lean6_89140)}), ({ const Value t212793[] = {(truthy(Jmod(e_89130, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t212795 = G.TRIMS_3522; element(t212795, Jmod(num(({ double t212794 = e_89130; add(Value(t212794), get(i_89126, NM(492), SITE(134008))); })), 5.0)); }))}; call(f3_89141, undefined, t212793, uint32_t(1)); })}; invoke(t212791, NM(562), SITE(134009), t212792, uint32_t(2)); }); });
(void)({ const Value t212796 = P15_89137; ({ const Value t212797[] = {listed({listed({f14742(0.4, 0.6, lean6_89140), f14742(0.4, (h4_89139 + 0.4), lean6_89140)})}), ({ const Value t212798[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_89141, undefined, t212798, uint32_t(1)); }), Value(1.0)}; invoke(t212796, NM(210), SITE(134010), t212797, uint32_t(3)); }); });
(void)({ const Value t212799[] = {K2_89125, P15_89137, Value((-2.2)), Value(0.8), ({ const Value t212800[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_89141, undefined, t212800, uint32_t(1)); }), ({ const Value t212801[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_89141, undefined, t212801, uint32_t(1)); })}; call(G.body_3494, undefined, t212799, uint32_t(6)); });
(void)({ const Value t212802 = g0_89142; set(c2_89138, NM(30), t212802, SITE(134011)); t212802; });
}
} }
return undefined;
}
// function 113256
Value w14841(const Call& c) { (void)c;     Value x_89842 = c[0]; 
return f14838(listed({listed({add(x_89842, Value(0.5)), Value(0.4)}), listed({add(x_89842, Value(0.5)), Value(13.0)})}));
}
// birdwatchers 113438
Value w14858(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89962 = c[0]; Value q2_89963 = c[1]; Value T6_89964 = c[2]; 
{ double e_89967 = 0.0;
for (; (e_89967 < 4.0); (e_89967 = (e_89967 + 1.0))) {
(void)({ const Value t215506 = K2_89962; ({ const Value t215507[] = {({ Value t215508 = get(q2_89963, NM(103), SITE(135451)); add(t215508, Value((e_89967 * 1.3))); }), ({ Value t215509 = get(q2_89963, NM(493), SITE(135452)); add(t215509, Value((double(i32(e_89967) & i32(1.0)) * 0.5))); }), ({ Obj* t215510 = object(6); copyInto(t215510, ({ const Value t215511 = K2_89962; ({ const Value t215512[] = {({ Value t215513 = get(q2_89963, NM(495), SITE(135453)); add(t215513, Value(e_89967)); })}; invoke(t215511, NM(631), SITE(135454), t215512, uint32_t(1)); }); })); t215510->put(NM(370), Value(1.0)); t215510->put(NM(297), Value(1.0)); t215510->put(NM(469), ({ Value t215514 = listed({TX(12600), TX(11723), TX(12602)}); element(t215514, Jmod(e_89967, 3.0)); })); t215510->put(NM(84), ((e_89967 < 3.0) ? TX(1075) : ({ 0.0; undefined; }))); t215510->put(NM(258), TX(1050)); Value{t215510}; })}; invoke(t215506, NM(505), SITE(135455), t215507, uint32_t(3)); }); });
} }
Value P15_89965 = ({ const Value t215515[] = {K2_89962, T6_89964}; call(G.S02_3526, undefined, t215515, uint32_t(2)); }); Value f3_89966 = get(T6_89964, NM(204), SITE(135456));
(void)({ const Value t215516 = P15_89965; ({ const Value t215517[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t215518[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_89966, undefined, t215518, uint32_t(1)); }), Value(1.3)}; invoke(t215516, NM(210), SITE(135457), t215517, uint32_t(3)); }); });
(void)({ const Value t215519 = P15_89965; ({ const Value t215520[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t215521[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_89966, undefined, t215521, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P15_89965, NM(302), SITE(135458))))))}; invoke(t215519, NM(210), SITE(135459), t215520, uint32_t(3)); }); });
return undefined;
}
// at 113857
Value w14903(const Call& c) { (void)c;   const Value K2_90200 = c.fn->held_()[0]; const Value z_90203 = c.fn->held_()[1];  Value Q6_90211 = c[0]; 
return listed({({ const Value t216179 = K2_90200; ({ const Value t216180[] = {Q6_90211, z_90203}; invoke(t216179, NM(592), SITE(135842), t216180, uint32_t(2)); }); }), ({ const Value t216181 = K2_90200; ({ const Value t216182[] = {({ const Value t216183 = get(K2_90200, NM(104), SITE(135843)); ({ const Value t216184[] = {Q6_90211, z_90203}; invoke(t216183, NM(81), SITE(135844), t216184, uint32_t(2)); }); }), z_90203}; invoke(t216181, NM(593), SITE(135845), t216182, uint32_t(2)); }); })});
}
// shed 116258
Value w15128(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91101 = c[0]; Value w_91102 = c[1]; Value h4_91103 = c[2]; Value sd_91104 = c[3]; 
Value q2_91105 = ({ Value t217881 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t217881, Jmod(num(sd_91104), 3.0)); });
(void)({ const Value t217882 = B14_91101; ({ const Value t217883[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_91105}; invoke(t217882, NM(476), SITE(136746), t217883, uint32_t(5)); }); });
{ double x_91106 = (-3.0);
for (; (x_91106 < 3.0); (void)(x_91106 = (x_91106 + 0.4))) {
(void)({ const Value t217885 = B14_91101; ({ const Value t217886[] = {listed({listed({Value(x_91106), Value(0.0)}), listed({Value(x_91106), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t217885, NM(49), SITE(136747), t217886, uint32_t(4)); }); });
} }
(void)({ const Value t217887[] = {B14_91101, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_3653, undefined, t217887, uint32_t(3)); });
(void)({ const Value t217888 = B14_91101; ({ const Value t217889[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t217888, NM(476), SITE(136748), t217889, uint32_t(6)); }); });
(void)({ const Value t217890 = B14_91101; ({ const Value t217891[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t217892[] = {B14_91101, ({ const Value t217893 = q2_91105; ({ const Value t217894[] = {Value(function(w15129, "", 1, {}, 2))}; invoke(t217893, NM(16), SITE(136749), t217894, uint32_t(1)); }); })}; call(G.dim3_3650, undefined, t217892, uint32_t(2)); })}; invoke(t217890, NM(476), SITE(136750), t217891, uint32_t(5)); }); });
(void)({ const Value t217895[] = {B14_91101, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_3651, undefined, t217895, uint32_t(5)); });
(void)({ const Value t217896 = B14_91101; ({ const Value t217897[] = {({ Value t217898 = listed({TX(13593), TX(13594), TX(13595)}); element(t217898, Jmod(num(sd_91104), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE19_3644}; invoke(t217896, NM(39), SITE(136751), t217897, uint32_t(5)); }); });
return undefined;
}
// apply 118387
Value w15252(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_3724;
}
// fireworks 121765
Value w15479(const Call& c) { (void)c;     Value d_92671 = c[0]; 
return Value((less(d_92671, Value(200.0), 1) && less(d_92671, Value(244.0), 0)));
}
// crop2 121772
Value w15485(const Call& c) { (void)c;     Value d_92677 = c[0]; 
(void)(d_92677 = Value(Jmod((Jmod(num(d_92677), 365.0) + 365.0), 365.0)));
for (Walk t221760(listed({listed({Value(108.0), Value(128.0), TX(496)}), listed({Value(128.0), Value(156.0), TX(50)}), listed({Value(156.0), Value(230.0), TX(57)}), listed({Value(230.0), Value(268.0), TX(2180)})})); t221760.next();) { const Value t221761 = listOf(t221760.now()); Value a2_92678 = element(t221761, 0.0); Value b_92679 = element(t221761, 1.0); Value k_92680 = element(t221761, 2.0);
if ((less(d_92677, a2_92678, 3) && less(d_92677, b_92679, 0))) {
return listed({k_92680, Value(({ double t221762 = (num(d_92677) - num(a2_92678)); (t221762 / (num(b_92679) - num(a2_92678))); }))});
}
}
return listed({TX(2181), Value((less(d_92677, Value(268.0), 1) ? ((num(d_92677) - 268.0) / 205.0) : (num(add(d_92677, Value(97.0))) / 205.0)))});
}
// post2 121931
Value f15508(double d_92842, Value P211_92840, Value x_92829, double s2_92836, double w_92837, double y_92839, Value col_92834) { 
return ({ const Value t222082 = P211_92840; ({ const Value t222083[] = {listed({listed({Value((num(add(x_92829, Value((d_92842 * s2_92836)))) - w_92837)), Value(0.0)}), listed({Value((num(add(x_92829, Value(((d_92842 * s2_92836) * 0.95)))) - (w_92837 * 0.84))), Value(y_92839)}), listed({add(add(x_92829, Value(((d_92842 * s2_92836) * 0.95))), Value((w_92837 * 0.84))), Value(y_92839)}), listed({add(add(x_92829, Value((d_92842 * s2_92836))), Value(w_92837)), Value(0.0)})}), col_92834}; invoke(t222082, NM(562), SITE(139281), t222083, uint32_t(2)); }); });
}
// curtain 121972
Value w15514(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92877 = c[0]; Value P15_92878 = c[1]; Value a2_92879 = c[2]; Value y_92880 = c[3]; Value w_92881 = c[4]; Value h4_92882 = c[5]; Value q2_92883 = c[6]; Value t_92884 = c[7]; 
Value f3_92885 = ({ const Value t222146[] = {K2_92877}; call(G.near6_3171, undefined, t222146, uint32_t(1)); }); double n3_92886 = Jmax(2.0, Jround((num(w_92881) / 0.5)));
(void)({ const Value t222147 = P15_92878; ({ const Value t222148[] = {listed({listed({listed({Value((num(a2_92879) - 0.1)), y_92880}), listed({add(add(a2_92879, w_92881), Value(0.1)), y_92880})})}), ({ const Value t222149[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_92885, undefined, t222149, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_92878, NM(302), SITE(139308))))))}; invoke(t222147, NM(210), SITE(139309), t222148, uint32_t(3)); }); });
{ double i_92889 = 0.0;
for (; (i_92889 < n3_92886); (i_92889 = (i_92889 + 1.0))) {
(void)({ const Value t222151 = P15_92878; ({ const Value t222152[] = {listed({listed({add(add(a2_92879, Value(((num(w_92881) * i_92889) / n3_92886))), Value(0.02)), y_92880}), listed({Value((num(add(a2_92879, Value(((num(w_92881) * (i_92889 + 1.0)) / n3_92886)))) - 0.02)), y_92880}), listed({Value(({ double t222153 = (num(add(a2_92879, Value(((num(w_92881) * (i_92889 + 1.0)) / n3_92886)))) - 0.03); (t222153 + f15515(i_92889, K2_92877, a2_92879)); })), Value((num(y_92880) - num(h4_92882)))}), listed({({ Value t222154 = add(add(a2_92879, Value(((num(w_92881) * i_92889) / n3_92886))), Value(0.03)); add(t222154, Value(f15515(i_92889, K2_92877, a2_92879))); }), Value((num(y_92880) - num(h4_92882)))})}), ({ const Value t222155[] = {q2_92883}; call(f3_92885, undefined, t222155, uint32_t(1)); }), Value(false)}; invoke(t222151, NM(562), SITE(139310), t222152, uint32_t(3)); }); });
} }
if (truthy(({ const Value t222156 = t_92884; !truthy(t222156) ? t222156 : Value(((num(h4_92882) * num(get(P15_92878, NM(302), SITE(139311)))) > 5.0)); }))) {
(void)({ const Value t222157 = P15_92878; ({ const Value t222158[] = {t_92884, add(a2_92879, Value((num(w_92881) / 2.0))), Value((num(y_92880) - (num(h4_92882) * 0.82))), Value(({ double t222161 = (num(h4_92882) * 0.72); Jmin(t222161, ({ double t222160 = (num(w_92881) * 0.9); (t222160 / num(lengthOf(({ Arr* t222159 = array(1); spread(t222159, t_92884); Value{t222159}; }), SITE(139312)))); })); })), ({ const Value t222162 = K2_92877; ({ const Value t222163[] = {({ const Value t222164 = get(K2_92877, NM(207), SITE(139313)); ({ const Value t222165[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t222164, NM(193), SITE(139314), t222165, uint32_t(1)); }); })}; invoke(t222162, NM(555), SITE(139315), t222163, uint32_t(1)); }); })}; invoke(t222157, NM(39), SITE(139316), t222158, uint32_t(5)); }); });
}
return undefined;
}
// function 122664
Value w15560(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93130 = c.fn->held_()[0];  Value K3_93138 = c[0]; 
return ({ const Value t222591[] = {K3_93138, ({ const Value t222592 = P15_93130; ({ const Value t222593[] = {Value(0.0)}; invoke(t222592, NM(477), SITE(139479), t222593, uint32_t(1)); }); }), ({ const Value t222594 = P15_93130; ({ const Value t222595[] = {Value(0.0)}; invoke(t222594, NM(560), SITE(139480), t222595, uint32_t(1)); }); }), get(P15_93130, NM(302), SITE(139481)), get(P15_93130, NM(190), SITE(139482))}; call(G.pen6_3895, undefined, t222591, uint32_t(5)); });
}
// y 122674
Value f15564(Value q2_93166, Value P15_93145, Value hz_93160, double k_93159) { 
Value Y_93167 = ({ const Value t222622 = P15_93145; ({ const Value t222623[] = {q2_93166}; invoke(t222622, NM(560), SITE(139504), t222623, uint32_t(1)); }); });
return listed({Y_93167, add(hz_93160, Value(((num(Y_93167) - num(hz_93160)) * k_93159)))});
}
// stretch 123704
Value w15601(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93323 = c[0]; Value X_93324 = c[1]; 
return Value(less(({ const Value t222821[] = {get(get(K2_93323, NM(500), SITE(139588)), NM(492), SITE(139589)), Value(4720.0), Value(std::floor((num(X_93324) / 620.0)))}; call(G.hash_268, undefined, t222821, uint32_t(3)); }), Value(0.55), 0));
}
// function 125079
Value w15655(const Call& c) { (void)c;     Value __93693 = c[0]; Value e_93694 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_93694) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_93694) * 14.6))), Value(0.0)})});
}
// function 125762
Value w15716(const Call& c) { Globals& G = *now_; (void)c;   const Value x_94187 = c.fn->held_()[0]; const double w_94186 = num(c.fn->held_()[1]); const Value seed2_94182 = c.fn->held_()[2]; Box* e_94185 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_94181 = c.fn->held_()[4]; const double h4_94188 = num(c.fn->held_()[5]);  const Value t225220 = listOf(c[0]); Value p_94189 = element(t225220, 0.0); Value q2_94190 = element(t225220, 1.0); Value j_94191 = c[1]; 
return listed({add(x_94187, Value(({ double t225222 = (num(p_94189) * w_94186); (t225222 * (0.9 + (0.2 * num(({ const Value t225221[] = {seed2_94182, e_94185->v, j_94191}; call(G.hash_268, undefined, t225221, uint32_t(3)); }))))); }))), add(y_94181, Value((num(q2_94190) * h4_94188)))});
}
// DAYTIME 126099
Value w15751(const Call& c) { Globals& G = *now_; (void)c;     Value t_94353 = c[0]; 
return Value(Jmin(1.0, ({ double t225516 = ({ double t225514 = (0.05 + (0.75 * num(({ const Value t225512[] = {t_94353, Value(11.0), Value(2.4)}; call(G.bump2_4068, undefined, t225512, uint32_t(3)); })))); (t225514 + (0.8 * num(({ const Value t225513[] = {t_94353, Value(15.6), Value(2.4)}; call(G.bump2_4068, undefined, t225513, uint32_t(3)); })))); }); (t225516 + (0.3 * num(({ const Value t225515[] = {t_94353, Value(19.0), Value(1.6)}; call(G.bump2_4068, undefined, t225515, uint32_t(3)); })))); })));
}
// S19 127333
Value w15881(const Call& c) { (void)c;     Value w_95187 = c[0]; Value d_95188 = c[1]; Value h4_95189 = c[2]; Value at19_95190 = c[3]; Value m3_95191 = restArgs(c, 4); 
return made(SHAPE(2092), {listed({w_95187, d_95188, h4_95189}), at19_95190, m3_95191});
}
// snow 127617
Value w15915(const Call& c) { Globals& G = *now_; (void)c;     Value d_95315 = c[0]; 
Value l_95316 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_95317 = 1.0;
for (; ({ double t228080 = i_95317; less(Value(t228080), lengthOf(l_95316, SITE(142393)), 0); }); (i_95317 = (i_95317 + 1.0))) {
if (less(d_95315, element(element(l_95316, i_95317), 0.0), 2)) {
return ({ const Value t228081[] = {element(element(l_95316, (i_95317 - 1.0)), 1.0), element(element(l_95316, i_95317), 1.0), Value(({ double t228083 = (num(d_95315) - num(element(element(l_95316, (i_95317 - 1.0)), 0.0))); (t228083 / ({ Value t228082 = element(element(l_95316, i_95317), 0.0); (num(t228082) - num(element(element(l_95316, (i_95317 - 1.0)), 0.0))); })); }))}; call(G.mix3_265, undefined, t228081, uint32_t(3)); });
}
} }
return Value(320.0);
}
// function 128125
Value w15930(const Call& c) { Globals& G = *now_; (void)c;     Value e_95332 = c[0]; 
return ({ const Value t228092 = ({ const Value t228090[] = {e_95332}; call(G.night8_4095, undefined, t228090, uint32_t(1)); }); !truthy(t228092) ? t228092 : Value(!truthy(({ const Value t228091[] = {e_95332}; call(G.white_4098, undefined, t228091, uint32_t(1)); }))); });
}
// get 128411
Value w15948(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_95417 = c[0]; 
Value q2_95418 = ({ const Value t228399 = get(self, NM(1294), SITE(142585)); ({ const Value t228400[] = {j_95417}; invoke(t228399, NM(75), SITE(142586), t228400, uint32_t(1)); }); });
if (!truthy(q2_95418)) {
{
(void)(q2_95418 = listed({Value(0.0), Value(0.0)}));
double m3_95419 = (num(j_95417) * 10.0);
if (less(Value((m3_95419 + 260.0)), get(self, NM(126), SITE(142587)), 1)) {
(void)({ const Value t228401 = self; ({ const Value t228402[] = {Value((m3_95419 + 300.0))}; invoke(t228401, NM(1544), SITE(142588), t228402, uint32_t(1)); }); });
}
if (less(Value((m3_95419 - 240.0)), get(self, NM(302), SITE(142589)), 2)) {
(void)({ const Value t228403 = self; ({ const Value t228404[] = {Value((m3_95419 - 300.0))}; invoke(t228403, NM(158), SITE(142590), t228404, uint32_t(1)); }); });
}
{ double e_95420 = (-240.0);
for (; (e_95420 <= 240.0); (void)(e_95420 = (e_95420 + 2.0))) {
{
double k_95421 = ({ Value t228408 = ({ Value t228407 = get(self, NM(1195), SITE(142591)); element(t228407, ({ Value t228406 = add(get(self, NM(171), SITE(142592)), Value(m3_95419)); add(t228406, Value(e_95420)); })); }); (num(t228408) * (1.0 - (std::fabs(e_95420) / 270.0))); });
(void)({ Value t228410 = q2_95418; ({ const double t228409 = Jmax(num(element(q2_95418, 0.0)), (-k_95421)); put(t228410, Value(0.0), Value(t228409)); t228409; }); });
(void)({ Value t228412 = q2_95418; ({ const double t228411 = Jmax(num(element(q2_95418, 1.0)), k_95421); put(t228412, Value(1.0), Value(t228411)); t228411; }); });
}
} }
if (less(get(get(self, NM(1294), SITE(142593)), NM(111), SITE(142594)), Value(4000.0), 1)) {
(void)({ const Value t228413 = get(self, NM(1294), SITE(142595)); invoke(t228413, NM(530), SITE(142596), nullptr, uint32_t(0)); });
}
(void)({ const Value t228414 = get(self, NM(1294), SITE(142597)); ({ const Value t228415[] = {j_95417, q2_95418}; invoke(t228414, NM(76), SITE(142598), t228415, uint32_t(2)); }); });
}
}
return q2_95418;
}
// face 128446
Value w15951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95429 = c[0]; Value d_95430 = c[1]; 
Value w_95431 = ({ const Value t228433[] = {d_95430}; call(G.reach6_4140, undefined, t228433, uint32_t(1)); });
if (less(w_95431, Value(1.0), 0)) {
return get(({ const Value t228434 = self; ({ const Value t228435[] = {s2_95429, G.P210_4145}; invoke(t228434, NM(81), SITE(142614), t228435, uint32_t(2)); }); }), NM(60), SITE(142615));
}
return Value(({ Value t228444 = ({ double t228443 = ({ Value t228440 = ({ const Value t228436 = self; ({ const Value t228437[] = {add(s2_95429, w_95431)}; invoke(t228436, NM(2336), SITE(142616), t228437, uint32_t(1)); }); }); (num(t228440) - (2.0 * num(({ const Value t228438 = self; ({ const Value t228439[] = {s2_95429}; invoke(t228438, NM(2336), SITE(142617), t228439, uint32_t(1)); }); })))); }); add(Value(t228443), ({ const Value t228441 = self; ({ const Value t228442[] = {Value((num(s2_95429) - num(w_95431)))}; invoke(t228441, NM(2336), SITE(142618), t228442, uint32_t(1)); }); })); }); (num(t228444) / (num(w_95431) * num(w_95431))); }));
}
// breathe 128621
Value w15976(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95556 = c[0]; 
(void)({ const Value t228620 = self; ({ const Value t228621[] = {s2_95556, Value(function(w15977, "", 1, {self}, 2))}; invoke(t228620, NM(1936), SITE(142755), t228621, uint32_t(2)); }); });
return undefined;
}
// spanOf 128870
Value w16009(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_95714 = c[0]; 
Value v_95715 = ({ const Value t228880 = self; ({ const Value t228881[] = {name_95714}; invoke(t228880, NM(3384), SITE(142990), t228881, uint32_t(1)); }); }); Value q2_95716 = ({ Value t228883; t228883 = ({ const Value t228884 = get(self, NM(1462), SITE(142991)); if (t228884.none()) goto L228882; ({ const Value t228885[] = {name_95714}; invoke(t228884, NM(75), SITE(142992), t228885, uint32_t(1)); }); }); L228882: t228883; });
return (truthy(q2_95716) ? listed({Value((num(element(q2_95716, 0.0)) * num(v_95715))), Value((num(element(q2_95716, 1.0)) * num(v_95715)))}) : null);
}
// ring4 130738
Value w16091(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96016 = c[0]; Value L5_96017 = c[1]; Value s0_96018 = c[2]; Value s1_96019 = c[3]; Value o0_96020 = c[4]; Value o1_96021 = c[5]; Value y02_96022 = c[6]; Value y12_96023 = c[7]; Value c2_96024 = c[8]; 
const Value t229270 = T6_96016; needObject(t229270); Value a2_96025 = get(t229270, NM(60), SITE(143287));
(void)({ const Value t229271 = L5_96017; ({ const Value t229272[] = {({ const Value t229273[] = {s0_96018, o0_96020, y02_96022}; call(a2_96025, undefined, t229273, uint32_t(3)); }), ({ const Value t229274[] = {s0_96018, o1_96021, y02_96022}; call(a2_96025, undefined, t229274, uint32_t(3)); }), ({ const Value t229275[] = {s0_96018, o1_96021, y12_96023}; call(a2_96025, undefined, t229275, uint32_t(3)); }), ({ const Value t229276[] = {s0_96018, o0_96020, y12_96023}; call(a2_96025, undefined, t229276, uint32_t(3)); }), ({ const Value t229277[] = {c2_96024, Value(0.86)}; call(G.dim6_4271, undefined, t229277, uint32_t(2)); }), Value(3.0)}; invoke(t229271, NM(1749), SITE(143288), t229272, uint32_t(6)); }); });
(void)({ const Value t229278 = L5_96017; ({ const Value t229279[] = {({ const Value t229280[] = {s1_96019, o0_96020, y02_96022}; call(a2_96025, undefined, t229280, uint32_t(3)); }), ({ const Value t229281[] = {s0_96018, o0_96020, y02_96022}; call(a2_96025, undefined, t229281, uint32_t(3)); }), ({ const Value t229282[] = {s0_96018, o0_96020, y12_96023}; call(a2_96025, undefined, t229282, uint32_t(3)); }), ({ const Value t229283[] = {s1_96019, o0_96020, y12_96023}; call(a2_96025, undefined, t229283, uint32_t(3)); }), ({ const Value t229284[] = {c2_96024, Value(0.76)}; call(G.dim6_4271, undefined, t229284, uint32_t(2)); }), Value(3.0)}; invoke(t229278, NM(1749), SITE(143289), t229279, uint32_t(6)); }); });
(void)({ const Value t229285 = L5_96017; ({ const Value t229286[] = {({ const Value t229287[] = {s1_96019, o1_96021, y02_96022}; call(a2_96025, undefined, t229287, uint32_t(3)); }), ({ const Value t229288[] = {s1_96019, o0_96020, y02_96022}; call(a2_96025, undefined, t229288, uint32_t(3)); }), ({ const Value t229289[] = {s1_96019, o0_96020, y12_96023}; call(a2_96025, undefined, t229289, uint32_t(3)); }), ({ const Value t229290[] = {s1_96019, o1_96021, y12_96023}; call(a2_96025, undefined, t229290, uint32_t(3)); }), ({ const Value t229291[] = {c2_96024, Value(0.7)}; call(G.dim6_4271, undefined, t229291, uint32_t(2)); }), Value(3.0)}; invoke(t229285, NM(1749), SITE(143290), t229286, uint32_t(6)); }); });
(void)({ const Value t229292 = L5_96017; ({ const Value t229293[] = {({ const Value t229294[] = {s0_96018, o1_96021, y02_96022}; call(a2_96025, undefined, t229294, uint32_t(3)); }), ({ const Value t229295[] = {s1_96019, o1_96021, y02_96022}; call(a2_96025, undefined, t229295, uint32_t(3)); }), ({ const Value t229296[] = {s1_96019, o1_96021, y12_96023}; call(a2_96025, undefined, t229296, uint32_t(3)); }), ({ const Value t229297[] = {s0_96018, o1_96021, y12_96023}; call(a2_96025, undefined, t229297, uint32_t(3)); }), ({ const Value t229298[] = {c2_96024, Value(0.92)}; call(G.dim6_4271, undefined, t229298, uint32_t(2)); }), Value(3.0)}; invoke(t229292, NM(1749), SITE(143291), t229293, uint32_t(6)); }); });
return undefined;
}
// p 131048
Value f16136(double e_96361, double r4_96362, double y_96363, Value a2_96348, double m3_96350, double N8_96354, double O2_96351) { 
return ({ const Value t229820[] = {Value((m3_96350 + (r4_96362 * std::cos((((e_96361 / N8_96354) * 2.0) * M_PI))))), Value((O2_96351 + (r4_96362 * std::sin((((e_96361 / N8_96354) * 2.0) * M_PI))))), Value(y_96363)}; call(a2_96348, undefined, t229820, uint32_t(3)); });
}
// box 135231
Value w16413(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_97990 = c.fn->held_()[0]; const Value a2_97993 = c.fn->held_()[1]; const Value sc_97989 = c.fn->held_()[2]; const Value out10_97992 = c.fn->held_()[3]; const Value at19_97991 = c.fn->held_()[4];  Value s0_98015 = c[0]; Value s1_98016 = c[1]; Value o0_98017 = c[2]; Value o1_98018 = c[3]; Value y02_98019 = c[4]; Value y12_98020 = c[5]; Value c2_98021 = c[6]; Value t233284 = c[7]; if (t233284.undef()) t233284 = Value(3.0); Value k_98022 = t233284; Value t233285 = c[8]; if (t233285.undef()) t233285 = Value(0.0); Value lamps4_98023 = t233285; 
(void)({ const Value t233286 = L5_97990; ({ const Value t233287[] = {f16409(s0_98015, o0_98017, y02_98019, sc_97989, out10_97992, at19_97991), f16409(s0_98015, o1_98018, y02_98019, sc_97989, out10_97992, at19_97991), f16409(s0_98015, o1_98018, y12_98020, sc_97989, out10_97992, at19_97991), f16409(s0_98015, o0_98017, y12_98020, sc_97989, out10_97992, at19_97991), f16411(c2_98021, 0.86, k_98022), k_98022}; invoke(t233286, NM(1749), SITE(145388), t233287, uint32_t(6)); }); });
(void)({ const Value t233288 = L5_97990; ({ const Value t233289[] = {f16409(s1_98016, o1_98018, y02_98019, sc_97989, out10_97992, at19_97991), f16409(s1_98016, o0_98017, y02_98019, sc_97989, out10_97992, at19_97991), f16409(s1_98016, o0_98017, y12_98020, sc_97989, out10_97992, at19_97991), f16409(s1_98016, o1_98018, y12_98020, sc_97989, out10_97992, at19_97991), f16411(c2_98021, 0.7, k_98022), k_98022}; invoke(t233288, NM(1749), SITE(145389), t233289, uint32_t(6)); }); });
(void)({ const Value t233290 = L5_97990; ({ const Value t233291[] = {f16409(s1_98016, o0_98017, y02_98019, sc_97989, out10_97992, at19_97991), f16409(s0_98015, o0_98017, y02_98019, sc_97989, out10_97992, at19_97991), f16409(s0_98015, o0_98017, y12_98020, sc_97989, out10_97992, at19_97991), f16409(s1_98016, o0_98017, y12_98020, sc_97989, out10_97992, at19_97991), f16411(c2_98021, 0.76, k_98022), k_98022}; invoke(t233290, NM(1749), SITE(145390), t233291, uint32_t(6)); }); });
if (less(y12_98020, Value(0.5), 1)) {
(void)({ const Value t233292 = L5_97990; ({ const Value t233293[] = {f16409(s0_98015, o1_98018, y02_98019, sc_97989, out10_97992, at19_97991), f16409(s1_98016, o1_98018, y02_98019, sc_97989, out10_97992, at19_97991), f16409(s1_98016, o1_98018, y12_98020, sc_97989, out10_97992, at19_97991), f16409(s0_98015, o1_98018, y12_98020, sc_97989, out10_97992, at19_97991), f16411(c2_98021, 0.92, k_98022), k_98022}; invoke(t233292, NM(1749), SITE(145391), t233293, uint32_t(6)); }); });
}
(void)({ const Value t233294 = L5_97990; ({ const Value t233295[] = {f16409(s0_98015, o0_98017, y12_98020, sc_97989, out10_97992, at19_97991), f16409(s0_98015, o1_98018, y12_98020, sc_97989, out10_97992, at19_97991), f16409(s1_98016, o1_98018, y12_98020, sc_97989, out10_97992, at19_97991), f16409(s1_98016, o0_98017, y12_98020, sc_97989, out10_97992, at19_97991), f16411(c2_98021, 1.05, k_98022), k_98022}; invoke(t233294, NM(1749), SITE(145392), t233295, uint32_t(6)); }); });
if (truthy(({ const bool t233296 = less(y02_98019, Value(1.0), 1); !t233296 ? Value(t233296) : lamps4_98023; }))) {
{
double x_98024 = ((num(s1_98016) - num(s0_98015)) / 2.0);
(void)({ const Value t233297[] = {made(SHAPE(2275), {a2_97993}), L5_97990, add(s0_98015, Value(x_98024)), listed({listed({Value(x_98024), o0_98017}), listed({Value(x_98024), o1_98018}), listed({Value((-x_98024)), o1_98018}), listed({Value((-x_98024)), o0_98017})}), Value(function(w16414, "", 0, {y02_98019}, 2)), c2_98021, listed({Value((-x_98024)), Value(x_98024), o0_98017, o1_98018}), lamps4_98023}; call(G.soffit_4276, undefined, t233297, uint32_t(8)); });
}
} else {
if (less(y02_98019, Value(1.0), 1)) {
(void)({ const Value t233298 = L5_97990; ({ const Value t233299[] = {f16409(s1_98016, o0_98017, y02_98019, sc_97989, out10_97992, at19_97991), f16409(s1_98016, o1_98018, y02_98019, sc_97989, out10_97992, at19_97991), f16409(s0_98015, o1_98018, y02_98019, sc_97989, out10_97992, at19_97991), f16409(s0_98015, o0_98017, y02_98019, sc_97989, out10_97992, at19_97991), f16411(c2_98021, (equal(k_98022, Value(3.0)) ? 0.95 : 0.55), k_98022), (equal(k_98022, Value(3.0)) ? Value(G.CEIL_4275) : k_98022)}; invoke(t233298, NM(1749), SITE(145393), t233299, uint32_t(6)); }); });
}
}
return undefined;
}
// dir 135816
Value w16459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98242 = c[0]; Value s2_98243 = c[1]; 
double k_98244 = Jround((num(s2_98243) / 10.0));
if (!equal(get(self, NM(3422), SITE(145717)), Value(k_98244))) {
{
(void)({ const double t233765 = k_98244; set(self, NM(3422), Value(t233765), SITE(145718)); t233765; });
Value a2_98245 = get(({ const Value t233766 = get(sc_98242, NM(174), SITE(145719)); ({ const Value t233767[] = {Value((k_98244 * 10.0)), Value(object())}; invoke(t233766, NM(81), SITE(145720), t233767, uint32_t(2)); }); }), NM(60), SITE(145721));
(void)({ const Value t233768 = listed({Value(std::cos(num(a2_98245))), Value(std::sin(num(a2_98245)))}); set(self, NM(2995), t233768, SITE(145722)); t233768; });
}
}
return get(self, NM(2995), SITE(145723));
}
// function 136011
Value w16496(const Call& c) { (void)c;     Value p_98409 = c[0]; Value q2_98410 = c[1]; 
return Value((num(p_98409) - num(q2_98410)));
}
// function 136102
Value w16519(const Call& c) { (void)c;     Value f3_98508 = c[0]; 
return Value((-num(get(f3_98508, NM(1784), SITE(146049)))));
}
// function 136179
Value w16535(const Call& c) { (void)c;   const double last4_98590 = num(c.fn->held_()[0]);  Value v_98595 = c[0]; 
return Value(less(v_98595, Value((last4_98590 - 30.0)), 0));
}
// V5 136217
Value f16548(Value o_98668, Value y03_98669, double T6_98670, double u_98671, Value h4_98573, double into2_98665, Value F6_98578, Value s2_98643, Value pt_98579) { Globals& G = *now_; 
Value y_98672 = ({ const Value t234508[] = {y03_98669, Value(T6_98670), Value(u_98671)}; call(G.mix3_265, undefined, t234508, uint32_t(3)); }); double e_98673 = (({ double t234512 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t234509[] = {get(h4_98573, NM(492), SITE(146157)), Value(76.0), Value(((num(o_98668) / 11.0) + 50.0)), Value(((num(y_98672) / 9.0) + ((into2_98665 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_269, undefined, t234509, uint32_t(4)); }))))) * 5.0); (t234512 * num(({ const Value t234510[] = {Value(({ Value t234511 = add(o_98668, Value(2.3)); Jhypot(num(t234511), (num(y_98672) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_267, undefined, t234510, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_98671) * 5.0))); Value g2_98674 = ({ const Value t234513[] = {add(s2_98643, Value((into2_98665 * e_98673)))}; call(F6_98578, undefined, t234513, uint32_t(1)); });
return listed({({ const Value t234514[] = {g2_98674, o_98668, y_98672}; call(pt_98579, undefined, t234514, uint32_t(3)); }), listed({add(o_98668, Value(e_98673)), y_98672}), Value(e_98673)});
}
// r0 136273
Value f16556(Value f3_98750) { 
return add(get(f3_98750, NM(1788), SITE(146206)), Value(1.2));
}
Value w16556(const Call& c) { (void)c;  return Value(f16556(c[0])); }
// function 136599
Value w16665(const Call& c) { (void)c;   const Value h4_99225 = c.fn->held_()[0];  Value s2_99234 = c[0]; 
return Value((less(s2_99234, add(get(h4_99225, NM(60), SITE(146566)), Value(8.0)), 1) && less(s2_99234, Value((num(get(h4_99225, NM(129), SITE(146567))) - 8.0)), 0)));
}
// function 137020
Value w16726(const Call& c) { (void)c;   const double w_99577 = num(c.fn->held_()[0]); const double h4_99578 = num(c.fn->held_()[1]); const Value t_99579 = c.fn->held_()[2];  Value B14_99581 = c[0]; 
(void)({ const Value t235717 = B14_99581; ({ const Value t235718[] = {Value(((-w_99577) / 2.0)), Value(0.0), Value(w_99577), Value(h4_99578), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t235717, NM(476), SITE(147108), t235718, uint32_t(6)); }); });
(void)({ const Value t235719 = B14_99581; ({ const Value t235720[] = {t_99579, Value(0.0), Value((h4_99578 * 0.27)), Value(Jmin((h4_99578 * 0.72), ((w_99577 * 1.9) / num(lengthOf(t_99579, SITE(147109)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t235719, NM(39), SITE(147110), t235720, uint32_t(5)); }); });
return undefined;
}
// sheet4 138151
Value w16777(const Call& c) { Globals& G = *now_; (void)c;     Value w_99806 = c[0]; Value h4_99807 = c[1]; 
double W9_99808 = Jmax(64.0, (std::ceil((num(w_99806) / 64.0)) * 64.0)); double H7_99809 = Jmax(64.0, (std::ceil((num(h4_99807) / 64.0)) * 64.0)); double k_99810 = ((W9_99808 * 4096.0) + H7_99809);
Value c2_99811 = ({ const Value t236054 = G.scratch_4533; ({ const Value t236055[] = {Value(k_99810)}; invoke(t236054, NM(75), SITE(147356), t236055, uint32_t(1)); }); });
if (!truthy(c2_99811)) {
{
Value e_99812 = ({ const Value t236056 = global(NM(5), SITE(147357)); ({ const Value t236057[] = {TX(19)}; invoke(t236056, NM(41), SITE(147358), t236057, uint32_t(1)); }); });
(void)({ const double t236058 = W9_99808; set(e_99812, NM(29), Value(t236058), SITE(147359)); t236058; });
(void)({ const double t236059 = H7_99809; set(e_99812, NM(42), Value(t236059), SITE(147360)); t236059; });
(void)({ const Value t236060 = G.scratch_4533; ({ const Value t236061[] = {Value(k_99810), (c2_99811 = ({ const Value t236062 = e_99812; ({ const Value t236063[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t236062, NM(43), SITE(147361), t236063, uint32_t(2)); }); }))}; invoke(t236060, NM(76), SITE(147362), t236061, uint32_t(2)); }); });
}
}
return c2_99811;
}
// mixc12 140753
Value w16892(const Call& c) { (void)c;     Value a2_100133 = c[0]; Value b_100134 = c[1]; Value t_100135 = c[2]; 
return listed({({ Value t236823 = element(a2_100133, 0.0); add(t236823, Value((({ Value t236822 = element(b_100134, 0.0); (num(t236822) - num(element(a2_100133, 0.0))); }) * num(t_100135)))); }), ({ Value t236825 = element(a2_100133, 1.0); add(t236825, Value((({ Value t236824 = element(b_100134, 1.0); (num(t236824) - num(element(a2_100133, 1.0))); }) * num(t_100135)))); }), ({ Value t236827 = element(a2_100133, 2.0); add(t236827, Value((({ Value t236826 = element(b_100134, 2.0); (num(t236826) - num(element(a2_100133, 2.0))); }) * num(t_100135)))); })});
}
// with 140827
Value w16900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100164 = c[0]; Value b_100165 = c[1]; 
Value d_100166 = ({ const Value t236918[] = {Value((num(({ Value t236920 = ({ Value t236919 = get(self, NM(126), SITE(147956)); add(t236919, get(a2_100164, NM(126), SITE(147957))); }); add(t236920, get(b_100165, NM(126), SITE(147958))); })) * 28.0))}; construct(global(NM(77), SITE(147959)), t236918, uint32_t(1)); });
(void)({ const Value t236921 = d_100166; ({ const Value t236922[] = {({ const Value t236923 = self; invoke(t236923, NM(235), SITE(147960), nullptr, uint32_t(0)); }), Value(0.0)}; invoke(t236921, NM(76), SITE(147961), t236922, uint32_t(2)); }); });
(void)({ const Value t236924 = d_100166; ({ const Value t236925[] = {({ const Value t236926 = a2_100164; invoke(t236926, NM(235), SITE(147962), nullptr, uint32_t(0)); }), Value((num(get(self, NM(126), SITE(147963))) * 28.0))}; invoke(t236924, NM(76), SITE(147964), t236925, uint32_t(2)); }); });
(void)({ const Value t236927 = d_100166; ({ const Value t236928[] = {({ const Value t236929 = b_100165; invoke(t236929, NM(235), SITE(147965), nullptr, uint32_t(0)); }), Value((num(({ Value t236930 = get(self, NM(126), SITE(147966)); add(t236930, get(a2_100164, NM(126), SITE(147967))); })) * 28.0))}; invoke(t236927, NM(76), SITE(147968), t236928, uint32_t(2)); }); });
return d_100166;
}
// whole 141420
Value w16973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_100613 = c[0]; Value X_100614 = c[1]; Value z_100615 = c[2]; Value side8_100616 = c[3]; 
if (!truthy(F6_100613)) {
return F6_100613;
}
Value M7_100617 = ({ const Value t237876 = self; Value t237875 = get(t237876, NM(3481), SITE(148728)); if (t237875.none()) { t237875 = construct(global(NM(679), SITE(148730)), nullptr, uint32_t(0)); set(t237876, NM(3481), t237875, SITE(148729)); } t237875; }); Value key7_100618 = (({ Value t237878 = get(F6_100613, NM(117), SITE(148732)); equal(t237878, ({ 0.0; undefined; })); }) ? null : ({ Value t237877 = get(F6_100613, NM(80), SITE(148731)); add(t237877, Value((num(side8_100616) * 0.5))); }));
Value v_100619 = (equal(key7_100618, null) ? ({ 0.0; undefined; }) : ({ const Value t237879 = M7_100617; ({ const Value t237880[] = {key7_100618}; invoke(t237879, NM(75), SITE(148733), t237880, uint32_t(1)); }); }));
if (({ Value t237881 = v_100619; equal(t237881, ({ 0.0; undefined; })); })) {
{
Value l_100620 = get(self, NM(104), SITE(148734)); Value n3_100621 = ({ const Value t237882[] = {z_100615}; call(G.rowOf2_4165, undefined, t237882, uint32_t(1)); }); double z0_100622 = Jmax(57.0, num(({ const Value t237884 = ({ Value t237883 = G.ROWS_3_4164; element(t237883, add(n3_100621, Value(1.0))); }); !t237884.none() ? t237884 : Value(57.0); }))); double z1_100623 = Jmin(num(element(G.ROWS_3_4164, n3_100621)), 2600.0);
if (equal(key7_100618, null)) {
(void)(v_100619 = Value(!f16974(X_100614, z_100615, l_100620, side8_100616)));
} else {
{
(void)(v_100619 = Value(true));
for (Walk t237885(listed({get(F6_100613, NM(117), SITE(148735)), Value((num(({ Value t237886 = get(F6_100613, NM(117), SITE(148736)); add(t237886, get(F6_100613, NM(61), SITE(148737))); })) / 2.0)), get(F6_100613, NM(61), SITE(148738))})); t237885.next();) { Value x_100627 = t237885.now();
for (Walk t237887(listed({Value(z0_100622), Value(((z0_100622 + z1_100623) / 2.0)), Value(z1_100623)})); t237887.next();) { Value y_100628 = t237887.now();
if (truthy(({ const Value t237888 = v_100619; !truthy(t237888) ? t237888 : Value(f16974(x_100627, y_100628, l_100620, side8_100616)); }))) {
(void)(v_100619 = Value(false));
}
}
}
if (less(get(M7_100617, NM(111), SITE(148739)), Value(4000.0), 1)) {
(void)({ const Value t237889 = M7_100617; invoke(t237889, NM(530), SITE(148740), nullptr, uint32_t(0)); });
}
(void)({ const Value t237890 = M7_100617; ({ const Value t237891[] = {key7_100618, v_100619}; invoke(t237890, NM(76), SITE(148741), t237891, uint32_t(2)); }); });
}
}
}
}
return (truthy(v_100619) ? F6_100613 : null);
}
// freeOf 141535
double f17004(Value X2_100777, Value z_100778, Value seen4_100744) { Globals& G = *now_; 
double k2_100779 = 1.0;
for (Walk t238503(seen4_100744); t238503.next();) { Value g_100780 = t238503.now();
(void)(k2_100779 = ({ double t238509 = k2_100779; Jmin(t238509, ({ Value t238507 = ({ const Value t238504[] = {Value((num(get(g_100780, NM(103), SITE(149276))) - num(X2_100777))), Value(150.0), Value(230.0)}; call(G.ease_267, undefined, t238504, uint32_t(3)); }); Value t238508 = ({ const Value t238505[] = {Value((num(X2_100777) - num(get(g_100780, NM(103), SITE(149277))))), Value(14.0), Value(50.0)}; call(G.ease_267, undefined, t238505, uint32_t(3)); }); Jmax(Jmax(num(t238507), num(t238508)), num(({ const Value t238506[] = {z_100778, add(get(g_100780, NM(493), SITE(149278)), Value(36.0)), add(get(g_100780, NM(493), SITE(149279)), Value(70.0))}; call(G.ease_267, undefined, t238506, uint32_t(3)); }))); })); }));
}
return k2_100779;
}
// function 141817
Value w17048(const Call& c) { (void)c;   const Value X2_100989 = c.fn->held_()[0]; const Value r4_100990 = c.fn->held_()[1];  Value q2_100992 = c[0]; 
return Value((less(X2_100989, Value(((num(get(q2_100992, NM(103), SITE(149490))) - num(r4_100990)) - 10.0)), 1) && less(X2_100989, add(add(get(q2_100992, NM(101), SITE(149491)), r4_100990), Value(10.0)), 0)));
}
// grown 141940
Value w17076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101076 = c[0]; 
Value q2_101077 = get(self, NM(1567), SITE(149654));
if (truthy(({ const Value t238860 = q2_101077; !truthy(t238860) ? t238860 : Value(!equal(get(q2_101077, NM(152), SITE(149655)), k_101076)); }))) {
{
(void)({ const Value t238861 = self; ({ const Value t238862[] = {get(q2_101077, NM(806), SITE(149656))}; invoke(t238861, NM(735), SITE(149657), t238862, uint32_t(1)); }); });
(void)(q2_101077 = null);
}
}
(void)({ const Value t238863 = null; set(self, NM(1567), t238863, SITE(149658)); t238863; });
if (!truthy(q2_101077)) {
{
Value e_101078 = ({ const Value t238864 = self; ({ const Value t238865[] = {k_101076}; invoke(t238864, NM(3499), SITE(149659), t238865, uint32_t(1)); }); });
if ((!truthy(e_101078) || !truthy(lengthOf(get(get(self, NM(268), SITE(149660)), NM(3379), SITE(149661)), SITE(149662))))) {
return e_101078;
}
(void)(q2_101077 = made(SHAPE(2322), {k_101076, e_101078}));
}
}
(void)({ const Value t238866 = get(self, NM(268), SITE(149663)); ({ const Value t238867[] = {Value(4.0)}; invoke(t238866, NM(1544), SITE(149664), t238867, uint32_t(1)); }); });
if (!truthy(lengthOf(get(get(self, NM(268), SITE(149665)), NM(3379), SITE(149666)), SITE(149667)))) {
return get(q2_101077, NM(806), SITE(149668));
}
(void)({ const Value t238868 = q2_101077; set(self, NM(1567), t238868, SITE(149669)); t238868; });
return null;
}
// g 142072
Value f17097(Value q3_101226, double j2_101227, Value m3_101191) { Globals& G = *now_; 
double e_101228 = (M_PI * num(({ const Value t239211[] = {Value(((j2_101227 - 1.0) / (num(lengthOf(m3_101191, SITE(149889))) - 3.0)))}; call(G.clamp4_264, undefined, t239211, uint32_t(1)); })));
return listed({Value((num(element(q3_101226, 0.0)) - (0.6 * std::cos(e_101228)))), add(element(q3_101226, 1.0), Value((0.6 * std::sin(e_101228))))});
}
// function 142154
Value w17117(const Call& c) { (void)c;   const Value i_101298 = c.fn->held_()[0]; const Value s2_101299 = c.fn->held_()[1]; const Value f3_101301 = c.fn->held_()[2];  Value o_101303 = c[0]; 
return Value(((!equal(o_101303, i_101298) && less(get(o_101303, NM(103), SITE(150040)), Value(Jmax(num(s2_101299), num(f3_101301))), 0)) && less(get(o_101303, NM(101), SITE(150041)), Value(Jmin(num(s2_101299), num(f3_101301))), 1)));
}
// function 142262
Value w17138(const Call& c) { (void)c;   const Value X_101434 = c.fn->held_()[0];  Value q3_101457 = c[0]; 
return Value((equal(get(q3_101457, NM(83), SITE(150229)), TX(775)) && (({ double t239591 = std::fabs((num(X_101434) - num(get(q3_101457, NM(103), SITE(150230))))); Jmin(t239591, std::fabs((num(X_101434) - num(get(q3_101457, NM(101), SITE(150231)))))); }) < 36.0)));
}
// work 142491
Value w17169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101689 = c[0]; Value most2_101690 = c[1]; Value t239982 = c[2]; if (t239982.undef()) t239982 = Value(7.0); Value budget_101691 = t239982; Value t239983 = c[3]; if (t239983.undef()) t239983 = Value(0.0); Value lead_101692 = t239983; 
Value t0_101693 = ({ const Value t239984 = global(NM(218), SITE(150583)); invoke(t239984, NM(219), SITE(150584), nullptr, uint32_t(0)); });
Value n3_101694 = ({ const Value t239985 = get(self, NM(268), SITE(150585)); ({ const Value t239986[] = {Value(8.0)}; invoke(t239985, NM(1544), SITE(150586), t239986, uint32_t(1)); }); });
if (truthy(get(self, NM(606), SITE(150587)))) {
{
(void)(n3_101694 = ({ Value t239989 = n3_101694; add(t239989, ({ const Value t239987 = get(self, NM(606), SITE(150588)); ({ const Value t239988[] = {self, s2_101689, Value((num(budget_101691) * 0.7))}; invoke(t239987, NM(1288), SITE(150589), t239988, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t239990 = global(NM(218), SITE(150590)); invoke(t239990, NM(219), SITE(150591), nullptr, uint32_t(0)); })) - num(t0_101693))), budget_101691, 1)) {
return n3_101694;
}
}
}
for (Walk t239991(({ const Value t239992 = get(self, NM(450), SITE(150592)); invoke(t239992, NM(1411), SITE(150593), nullptr, uint32_t(0)); })); t239991.next();) { Value q2_101696 = t239991.now();
if ((((!truthy(get(q2_101696, NM(1815), SITE(150594))) && !truthy(({ const Value t239994 = get(get(self, NM(4), SITE(150595)), NM(482), SITE(150596)); !truthy(t239994) ? t239994 : ({ const Value t239993[] = {get(self, NM(4), SITE(150597)), add(get(q2_101696, NM(103), SITE(150598)), Value(50.0))}; call(G.near11_4615, undefined, t239993, uint32_t(2)); }); }))) && ({ Value t239996 = ({ Value t239995 = get(q2_101696, NM(103), SITE(150599)); add(t239995, Value(G.PIECE_4679)); }); less(t239996, Value(((num(s2_101689) - 10.0) + Jmin(0.0, num(lead_101692)))), 1); })) && ((num(get(q2_101696, NM(103), SITE(150600))) - num(s2_101689)) < (330.0 + Jmax(0.0, num(lead_101692)))))) {
{
(void)({ const bool t239997 = true; set(q2_101696, NM(1815), Value(t239997), SITE(150601)); t239997; });
(void)({ const Value t239998 = get(self, NM(1049), SITE(150602)); ({ const Value t239999[] = {self, q2_101696, G.NEARD_4694, made(SHAPE(2337), {({ const Value t240002 = ({ const Value t240000 = get(q2_101696, NM(100), SITE(150603)); ({ const Value t240001[] = {Value(function(w17170, "", 1, {}, 2))}; invoke(t240000, NM(70), SITE(150604), t240001, uint32_t(1)); }); }); ({ const Value t240003[] = {(truthy(get(self, NM(606), SITE(150609))) ? ({ const Value t240004 = get(self, NM(606), SITE(150605)); ({ const Value t240005[] = {get(q2_101696, NM(103), SITE(150606)), add(get(q2_101696, NM(103), SITE(150607)), Value(100.0))}; invoke(t240004, NM(1815), SITE(150608), t240005, uint32_t(2)); }); }) : Value(array()))}; invoke(t240002, NM(358), SITE(150610), t240003, uint32_t(1)); }); }), ({ const Value t240006 = get(q2_101696, NM(100), SITE(150611)); ({ const Value t240007[] = {Value(function(w17171, "", 1, {}, 2))}; invoke(t240006, NM(70), SITE(150612), t240007, uint32_t(1)); }); }), ({ const Value t240008 = get(q2_101696, NM(100), SITE(150613)); ({ const Value t240009[] = {Value(function(w17172, "", 1, {}, 2))}; invoke(t240008, NM(70), SITE(150614), t240009, uint32_t(1)); }); })})}; invoke(t239998, NM(222), SITE(150615), t239999, uint32_t(4)); }); });
if ((less((n3_101694 = Value((num(n3_101694) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t240010 = global(NM(218), SITE(150616)); invoke(t240010, NM(219), SITE(150617), nullptr, uint32_t(0)); })) - num(t0_101693))), budget_101691, 1))) {
return n3_101694;
}
}
}
}
Value all6_101695 = Value(array());
for (Walk t240011(({ const Value t240012 = get(self, NM(450), SITE(150618)); invoke(t240012, NM(1411), SITE(150619), nullptr, uint32_t(0)); })); t240011.next();) { Value q2_101700 = t240011.now();
for (Walk t240013(get(q2_101700, NM(663), SITE(150620))); t240013.next();) { Value i_101701 = t240013.now();
{
if (truthy(get(i_101701, NM(1890), SITE(150621)))) {
continue;
}
double d_101702 = (num(get(i_101701, NM(477), SITE(150622))) - num(s2_101689)); Value want_101703 = (truthy(({ Value t240016; t240016 = ({ const Value t240017 = get(i_101701, NM(1820), SITE(150626)); if (t240017.none()) goto L240015; get(t240017, NM(3109), SITE(150627)); }); L240015: t240016; })) ? get(i_101701, NM(702), SITE(150623)) : ({ const Value t240014[] = {Value(Jmax(num((equal(get(i_101701, NM(83), SITE(150625)), TX(272)) ? get(i_101701, NM(493), SITE(150624)) : Value(0.0))), (d_101702 - Jmax(0.0, num(lead_101692)))))}; call(G.levelAt_4692, undefined, t240014, uint32_t(1)); }));
if (truthy(({ const bool t240021 = (d_101702 < Jmin((-60.0), num(lead_101692))); t240021 ? Value(t240021) : ({ const Value t240020 = ({ const Value t240018 = get(i_101701, NM(1072), SITE(150628)); !truthy(t240018) ? t240018 : Value(less(get(i_101701, NM(702), SITE(150629)), want_101703, 3)); }); !truthy(t240020) ? t240020 : Value(!truthy(({ const Value t240019 = get(i_101701, NM(456), SITE(150630)); !truthy(t240019) ? t240019 : Value((d_101702 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t240022 = all6_101695; ({ const Value t240023[] = {listed({Value(({ double t240026 = (truthy(get(i_101701, NM(1072), SITE(150633))) ? (less(get(i_101701, NM(702), SITE(150631)), want_101703, 0) ? 300.0 : 2500.0) : ({ double t240024 = (equal(get(i_101701, NM(83), SITE(150632)), TX(13921)) ? 60.0 : 0.0); (t240024 + (((d_101702 < 0.0) && less(lead_101692, Value(0.0), 3)) ? 90.0 : 0.0)); })); (t240026 + (std::fabs(d_101702) * (truthy(({ const Value t240025 = get(i_101701, NM(1072), SITE(150634)); !truthy(t240025) ? t240025 : Value(less(get(i_101701, NM(702), SITE(150635)), want_101703, 0)); })) ? 0.5 : 1.0))); })), i_101701, q2_101700, (truthy(get(i_101701, NM(1072), SITE(150637))) ? Value(Jmax(num(want_101703), num(get(i_101701, NM(702), SITE(150636))))) : want_101703)})}; invoke(t240022, NM(2), SITE(150638), t240023, uint32_t(1)); }); });
}
}
}
(void)({ const Value t240027 = all6_101695; ({ const Value t240028[] = {Value(function(w17173, "", 2, {}, 2))}; invoke(t240027, NM(78), SITE(150639), t240028, uint32_t(1)); }); });
for (Walk t240029(all6_101695); t240029.next();) { const Value t240030 = listOf(t240029.now()); Value i_101706 = element(t240030, 1.0); Value q2_101707 = element(t240030, 2.0); Value l_101708 = element(t240030, 3.0);
{
if ((less(n3_101694, most2_101690, 3) || less(Value((num(({ const Value t240031 = global(NM(218), SITE(150640)); invoke(t240031, NM(219), SITE(150641), nullptr, uint32_t(0)); })) - num(t0_101693))), budget_101691, 1))) {
break;
}
(void)({ const Value t240032 = self; ({ const Value t240033[] = {i_101706, q2_101707, l_101708}; invoke(t240032, NM(1455), SITE(150642), t240033, uint32_t(3)); }); });
(n3_101694 = Value((num(n3_101694) + 1.0)));
}
}
(void)({ const double t240035 = Jmax(0.0, ({ Value t240034 = lengthOf(all6_101695, SITE(150643)); (num(t240034) - num(n3_101694)); })); set(self, NM(1713), Value(t240035), SITE(150644)); t240035; });
return n3_101694;
}
// function 142644
Value w17194(const Call& c) { (void)c;   const Value st6_101721 = c.fn->held_()[0];  Value K2_101778 = c[0]; 
return ({ const Value t240495 = get(get(st6_101721, NM(4), SITE(151272)), NM(104), SITE(151273)); ({ const Value t240496[] = {K2_101778}; invoke(t240495, NM(1499), SITE(151274), t240496, uint32_t(1)); }); });
}
// round12 143813
Value w17322(const Call& c) { Globals& G = *now_; (void)c;     Value g_102602 = c[0]; Value y_102603 = c[1]; 
double d_102604 = ({ double t242205 = (num(element(get(g_102602, NM(8), SITE(152998)), 0.0)) - num(y_102603)); Jmax(t242205, (num(y_102603) - num(element(get(g_102602, NM(8), SITE(152999)), 1.0)))); });
return ((d_102604 <= 0.0) ? Value(1.0) : ({ const Value t242206[] = {Value((d_102604 / num(({ const Value t242207 = get(g_102602, NM(670), SITE(153000)); truthy(t242207) ? t242207 : Value(11.0); }))))}; call(G.soft8_4746, undefined, t242206, uint32_t(1)); }));
}
// weld 145106
Value w17347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_102682 = construct(global(NM(679), SITE(153067)), nullptr, uint32_t(0));
for (Walk t242318(get(self, NM(100), SITE(153068))); t242318.next();) { const Value t242319 = listOf(t242318.now()); Value p_102686 = element(t242319, 0.0); Value n3_102687 = element(t242319, 1.0);
{
Value k_102688 = f17348(p_102686); Value l_102689 = ({ const Value t242320 = m3_102682; ({ const Value t242321[] = {k_102688}; invoke(t242320, NM(75), SITE(153069), t242321, uint32_t(1)); }); });
if (!truthy(l_102689)) {
(void)({ const Value t242322 = m3_102682; ({ const Value t242323[] = {k_102688, listed({n3_102687})}; invoke(t242322, NM(76), SITE(153070), t242323, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t242324 = l_102689; ({ const Value t242325[] = {Value(function(w17350, "", 1, {n3_102687}, 2))}; invoke(t242324, NM(597), SITE(153071), t242325, uint32_t(1)); }); }))) {
(void)({ const Value t242326 = l_102689; ({ const Value t242327[] = {n3_102687}; invoke(t242326, NM(2), SITE(153072), t242327, uint32_t(1)); }); });
}
}
}
}
for (Walk t242328(get(self, NM(100), SITE(153073))); t242328.next();) { const Value t242329 = listOf(t242328.now()); Value p_102691 = element(t242329, 0.0); Value uv_102692 = element(t242329, 2.0); Value k_102693 = element(t242329, 3.0);
(void)({ const Value t242330 = get(self, NM(174), SITE(153074)); ({ const Value t242331[] = {p_102691, uv_102692, k_102693, Value(0.0), ({ const Value t242332[] = {({ const Value t242335 = ({ const Value t242333 = m3_102682; ({ const Value t242334[] = {f17348(p_102691)}; invoke(t242333, NM(75), SITE(153075), t242334, uint32_t(1)); }); }); ({ const Value t242336[] = {Value(function(w17351, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t242335, NM(132), SITE(153076), t242336, uint32_t(2)); }); })}; call(G.unit3_4761, undefined, t242332, uint32_t(1)); })}; invoke(t242330, NM(716), SITE(153077), t242331, uint32_t(5)); }); });
}
(void)({ const double t242337 = 0.0; set(get(self, NM(100), SITE(153078)), NM(82), Value(t242337), SITE(153079)); t242337; });
return undefined;
}
// side8 146178
Value f17502(double a2_103293, double b_103294, Value y03_103295, Value y13_103296, Value c2_103297, Value q2_103298, double o_103299, Value k_103279, Value L5_103264, double near15_103272, Value W9_103275, Value C7_103269, Value U2_103267, Value V5_103268) { if (missing(q2_103298)) q2_103298 = k_103279; if (missing(o_103299)) o_103299 = 0.0; 
return ({ const Value t243727 = L5_103264; ({ const Value t243728[] = {f17501(a2_103293, y03_103295, Value((near15_103272 * num(add(W9_103275, Value(o_103299))))), C7_103269, U2_103267, V5_103268), f17501(b_103294, y03_103295, Value((near15_103272 * num(add(W9_103275, Value(o_103299))))), C7_103269, U2_103267, V5_103268), f17501(b_103294, y13_103296, Value((near15_103272 * num(add(W9_103275, Value(o_103299))))), C7_103269, U2_103267, V5_103268), f17501(a2_103293, y13_103296, Value((near15_103272 * num(add(W9_103275, Value(o_103299))))), C7_103269, U2_103267, V5_103268), c2_103297, q2_103298}; invoke(t243727, NM(1749), SITE(154317), t243728, uint32_t(6)); }); });
}
// constructor 146549
Value w17538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103544 = c[0]; 
(void)({ const Value t244236 = gl_103544; set(self, NM(522), t244236, SITE(154678)); t244236; });
(void)({ const Value t244237 = null; set(self, NM(174), t244237, SITE(154679)); t244237; });
(void)({ const Value t244238 = TX(2); set(self, NM(221), t244238, SITE(154680)); t244238; });
(void)({ const double t244239 = 0.0; set(self, NM(126), Value(t244239), SITE(154681)); t244239; });
(void)({ const double t244240 = 0.0; set(self, NM(2024), Value(t244240), SITE(154682)); t244240; });
(void)({ const Value t244242 = ({ const Value t244241[] = {Value((30.0 * G.MOST14_4822))}; construct(global(NM(205), SITE(154683)), t244241, uint32_t(1)); }); set(self, NM(550), t244242, SITE(154684)); t244242; });
(void)({ const Value t244243 = null; set(self, NM(186), t244243, SITE(154685)); t244243; });
return self;
}
// ours 146792
Value w17556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103680 = c[0]; Value st6_103681 = c[1]; Value s2_103682 = c[2]; Value ux_103683 = c[3]; Value uz_103684 = c[4]; 
Value v_103685 = ({ const Value t244641[] = {({ const Value t244642 = get(st6_103681, NM(296), SITE(155036)); truthy(t244642) ? t244642 : Value(0.0); })}; call(G.abs11_4826, undefined, t244641, uint32_t(1)); });
if ((less(v_103685, Value(0.3), 0) || !truthy(get(self, NM(81), SITE(155037))))) {
return Value(0.0);
}
Value X_103686 = ({ Value t244643 = get(get(self, NM(81), SITE(155038)), NM(103), SITE(155039)); add(t244643, get(q2_103680, NM(7), SITE(155040))); }); Value len3_103687 = ({ const Value t244644 = get(st6_103681, NM(85), SITE(155041)); truthy(t244644) ? t244644 : Value(4.5); }); Value on14_103688 = Value(function(w17557, "on14", 2, {s2_103682, st6_103681, len3_103687, v_103685, self}, 2));
return Value((truthy(({ const Value t244648[] = {X_103686, get(q2_103680, NM(171), SITE(155043))}; call(on14_103688, undefined, t244648, uint32_t(2)); })) ? 1.0 : (truthy(({ const Value t244647 = ux_103683; truthy(t244647) ? t244647 : uz_103684; })) ? (truthy(({ const Value t244645[] = {add(X_103686, Value((num(ux_103683) * 0.5))), ({ Value t244646 = get(q2_103680, NM(171), SITE(155042)); add(t244646, Value((num(uz_103684) * 0.5))); })}; call(on14_103688, undefined, t244645, uint32_t(2)); })) ? (-1.0) : 0.0) : 0.0)));
}
// function 149131
Value w17724(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st6_104478 = c.fn->held_()[0]; const Value K2_104513 = c.fn->held_()[1]; const Value L5_104514 = c.fn->held_()[2];   
return f4869(self, st6_104478, K2_104513, L5_104514);
}
// gusts 149303
Value w17740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_104695 = c[0]; Value e_104696 = c[1]; 
Value W9_104697 = (truthy(({ const Value t247743 = get(get(self, NM(4), SITE(157801)), NM(756), SITE(157802)); !truthy(t247743) ? t247743 : ({ Value t247741; t247741 = ({ const Value t247742 = get(get(self, NM(4), SITE(157803)), NM(693), SITE(157804)); if (t247742.none()) goto L247740; get(t247742, NM(1286), SITE(157805)); }); L247740: t247741; }); })) ? get(get(self, NM(4), SITE(157799)), NM(693), SITE(157800)) : null);
if (truthy(({ const bool t247744 = !truthy(W9_104697); t247744 ? Value(t247744) : get(self, NM(606), SITE(157806)); }))) {
return G.STILL_4957;
}
double c2_104698 = (-std::cos(num(get(W9_104697, NM(123), SITE(157807))))); double r4_104699 = (-std::sin(num(get(W9_104697, NM(123), SITE(157808))))); double x_104700 = ({ double t247745 = (c2_104698 * std::sin(num(get(me_104695, NM(60), SITE(157809))))); (t247745 + (r4_104699 * std::cos(num(get(me_104695, NM(60), SITE(157810)))))); }); double z_104701 = ({ double t247746 = ((-c2_104698) * std::cos(num(get(me_104695, NM(60), SITE(157811))))); (t247746 + (r4_104699 * std::sin(num(get(me_104695, NM(60), SITE(157812)))))); }); double d_104702 = ({ double t247749 = (({ Value t247747 = element(e_104696, 0.0); (num(t247747) - num(get(me_104695, NM(7), SITE(157813)))); }) * x_104700); (t247749 + (({ Value t247748 = element(e_104696, 2.0); (num(t247748) - num(get(me_104695, NM(493), SITE(157814)))); }) * z_104701)); }); Value k_104703 = ({ const Value t247750 = G.GUSTS_2350; ({ const Value t247751[] = {Value(function(w17741, "", 1, {W9_104697}, 2))}; invoke(t247750, NM(16), SITE(157815), t247751, uint32_t(1)); }); });
return made(SHAPE(2429), {listed({Value(x_104700), Value(z_104701), get(W9_104697, NM(1386), SITE(157816)), get(W9_104697, NM(1919), SITE(157817))}), listed({Value(({ Value t247752 = element(get(W9_104697, NM(96), SITE(157818)), 0.0); (num(t247752) - (d_104702 * num(element(k_104703, 0.0)))); })), Value(({ Value t247753 = element(get(W9_104697, NM(96), SITE(157819)), 1.0); (num(t247753) - (d_104702 * num(element(k_104703, 1.0)))); })), element(get(W9_104697, NM(1535), SITE(157820)), 0.0), element(get(W9_104697, NM(1535), SITE(157821)), 1.0)}), listed({element(k_104703, 0.0), element(k_104703, 1.0), Value(std::cos(num(get(me_104695, NM(60), SITE(157822))))), Value(std::sin(num(get(me_104695, NM(60), SITE(157823)))))})});
}
// function 150162
Value w17829(const Call& c) { (void)c;     Value g_105331 = c[0]; 
return get(g_105331, NM(150), SITE(159219));
}
// helmOff 151465
Value w17932(const Call& c) { Globals& G = *now_; (void)c;     Value o_105956 = c[0]; Value u_105957 = c[1]; Value d_105958 = c[2]; 
Value s2_105959 = ({ const Value t250465[] = {Value(((num(u_105957) / num(d_105958)) * 2.0))}; call(G.ease10_5017, undefined, t250465, uint32_t(1)); }); Value e_105960 = ({ const Value t250466[] = {Value((((num(u_105957) / num(d_105958)) * 2.0) - 1.0))}; call(G.ease10_5017, undefined, t250466, uint32_t(1)); });
(void)({ const Value t250467[] = {o_105956, Value(G.STAND2_5034), Value((4.0 * (1.0 - num(e_105960)))), Value(({ double t250468 = (12.0 * num(s2_105959)); (t250468 * (1.0 - num(e_105960))); })), TX(60), TX(60)}; call(G.pose3_5050, undefined, t250467, uint32_t(6)); });
{ double h4_105961 = 9.0;
for (; (h4_105961 < 13.0); (void)(h4_105961 = (h4_105961 + 2.0))) {
{
(void)({ double t250472 = h4_105961; ({ const Value t250471 = ({ const Value t250470[] = {element(o_105956, h4_105961), Value(0.24), e_105960}; call(G.mix12_5016, undefined, t250470, uint32_t(3)); }); put(o_105956, Value(t250472), t250471); t250471; }); });
(void)({ double t250476 = (h4_105961 + 1.0); ({ const Value t250475 = ({ const Value t250473[] = {({ Value t250474 = element(o_105956, (h4_105961 + 1.0)); add(t250474, Value((0.08 * num(s2_105959)))); }), Value((-0.3)), e_105960}; call(G.mix12_5016, undefined, t250473, uint32_t(3)); }); put(o_105956, Value(t250476), t250475); t250475; }); });
}
} }
return undefined;
}
// under 154662
Value w18137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107437 = c[0]; Value t_107438 = c[1]; Value r4_107439 = c[2]; Value b_107440 = c[3]; 
return ({ const Value t254852 = get(self, NM(2630), SITE(163881)); !truthy(t254852) ? t254852 : ({ const Value t254850 = ({ Arr* t254847 = array(2); spread(t254847, ({ const Value t254848 = get(get(self, NM(1573), SITE(163882)), NM(1022), SITE(163883)); truthy(t254848) ? t254848 : Value(array()); })); spread(t254847, ({ const Value t254849 = get(get(self, NM(1573), SITE(163884)), NM(3713), SITE(163885)); truthy(t254849) ? t254849 : Value(array()); })); Value{t254847}; }); ({ const Value t254851[] = {Value(function(w18138, "", 1, {l_107437, r4_107439, t_107438, b_107440}, 2))}; invoke(t254850, NM(73), SITE(163886), t254851, uint32_t(1)); }); }); });
}
// shape11 154828
Value w18158(const Call& c) { (void)c;     Value i_107552 = c[0]; 
return i_107552;
}
// function 155637
Value w18217(const Call& c) { (void)c;     Value c2_107903 = c[0]; 
return Value(equal(get(get(c2_107903, NM(1266), SITE(165609)), NM(3861), SITE(165610)), Value(10.0)));
}
// add 155698
Value w18242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_107931 = c[0]; 
double id_107932 = ({ const Value t256594 = G.D8_5145; const double t256596 = num(get(t256594, NM(113), SITE(165658))); const double t256597 = (t256596 + 1.0); set(t256594, NM(113), Value(t256597), SITE(165659)); t256596; }); Value from4_107933 = ({ const Value t256598[] = {get(G.D8_5145, NM(219), SITE(165660))}; call(G.pre_5141, undefined, t256598, uint32_t(1)); }); Value n3_107934 = ({ const Value t256603 = ({ const Value t256601 = ({ const Value t256600 = ({ const Value t256599 = name_107931; truthy(t256599) ? t256599 : TX(2); }); invoke(t256600, NM(328), SITE(165661), nullptr, uint32_t(0)); }); ({ const Value t256602[] = {Value(0.0), Value(18.0)}; invoke(t256601, NM(74), SITE(165662), t256602, uint32_t(2)); }); }); truthy(t256603) ? t256603 : glue({TX(14130), Value((id_107932 + 1.0))}); });
for (Walk t256604(G.TAKE_5144); t256604.next();) { Value k_107935 = t256604.now();
{
Value v_107936 = ({ const Value t256605 = global(NM(3862), SITE(165663)); ({ const Value t256606[] = {add(from4_107933, k_107935)}; invoke(t256605, NM(3863), SITE(165664), t256606, uint32_t(1)); }); });
if (!looseEqual(v_107936, null)) {
(void)({ const Value t256607 = global(NM(3862), SITE(165665)); ({ const Value t256608[] = {add(({ const Value t256609[] = {Value(id_107932)}; call(G.pre_5141, undefined, t256609, uint32_t(1)); }), k_107935), v_107936}; invoke(t256607, NM(3865), SITE(165666), t256608, uint32_t(2)); }); });
}
}
}
(void)({ const Value t256610 = get(G.D8_5145, NM(100), SITE(165667)); ({ const Value t256611[] = {made(SHAPE(2520), {Value(id_107932), n3_107934, ({ const Value t256612 = global(NM(768), SITE(165668)); invoke(t256612, NM(219), SITE(165669), nullptr, uint32_t(0)); })})}; invoke(t256610, NM(2), SITE(165670), t256611, uint32_t(1)); }); });
(void)({ const double t256613 = id_107932; set(G.D8_5145, NM(219), Value(t256613), SITE(165671)); t256613; });
(void)({ const Value t256614 = self; invoke(t256614, NM(35), SITE(165672), nullptr, uint32_t(0)); });
return Value(id_107932);
}
// h 155830
Value w18253(const Call& c) { (void)c;     Value s2_107952 = c[0]; 
return ({ const Value t256689 = Value(toStr(s2_107952)); ({ const Value t256690[] = {regex(TX(14135), "g"), Value(function(w18254, "", 1, {}, 2))}; invoke(t256689, NM(1654), SITE(165738), t256690, uint32_t(2)); }); });
}
// at15 156255
Value w18314(const Call& c) { (void)c;     Value a2_108119 = c[0]; Value k_108120 = c[1]; 
if (less(k_108120, Value(0.0), 2)) {
return element(a2_108119, 0.0);
}
double n3_108121 = (num(lengthOf(a2_108119, SITE(166342))) - 1.0);
if (less(k_108120, Value(n3_108121), 3)) {
return element(a2_108119, n3_108121);
}
double i_108122 = double(i32(num(k_108120)) | i32(0.0));
return ({ Value t257253 = element(a2_108119, i_108122); add(t257253, Value(({ double t257252 = ({ Value t257251 = element(a2_108119, (i_108122 + 1.0)); (num(t257251) - num(element(a2_108119, i_108122))); }); (t257252 * (num(k_108120) - i_108122)); }))); });
}
// function 156813
Value w18354(const Call& c) { (void)c;   const Value a2_108229 = c.fn->held_()[0];  Value q2_108241 = c[0]; 
return Value(({ Value t257557 = get(q2_108241, NM(1283), SITE(166591)); equal(t257557, element(a2_108229, 3.0)); }));
}
// gear 157504
Value w18409(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(167308)), NM(38), SITE(167309));
}
// want 157960
Value w18442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value yes_108747 = c[0]; 
Value n3_108748 = get(get(self, NM(549), SITE(167877)), NM(1392), SITE(167878));
if ((!truthy(n3_108748) || equal(get(self, NM(1891), SITE(167879)), yes_108747))) {
return undefined;
}
if (truthy(yes_108747)) {
{
Value no_108749 = ({ const Value t258910 = self; ({ const Value t258911[] = {n3_108748}; invoke(t258910, NM(1156), SITE(167880), t258911, uint32_t(1)); }); });
if (truthy(no_108749)) {
return ({ const Value t258912 = get(self, NM(60), SITE(167881)); ({ const Value t258913[] = {no_108749, TX(5301), Value(4000.0)}; invoke(t258912, NM(1173), SITE(167882), t258913, uint32_t(3)); }); });
}
}
}
(void)({ const Value t258914 = yes_108747; set(self, NM(1891), t258914, SITE(167883)); t258914; });
(void)({ const Value t258915 = n3_108748; ({ const Value t258916[] = {listed({get(G.SAY4_5203, NM(3938), SITE(167884)), Value(0.0), Value((truthy(yes_108747) ? 1.0 : 0.0))})}; invoke(t258915, NM(2343), SITE(167885), t258916, uint32_t(1)); }); });
(void)({ const Value t258917 = get(self, NM(60), SITE(167886)); invoke(t258917, NM(3939), SITE(167887), nullptr, uint32_t(0)); });
(void)({ const Value t258918 = self; invoke(t258918, NM(1820), SITE(167888), nullptr, uint32_t(0)); });
if (truthy(get(n3_108748, NM(3936), SITE(167889)))) {
(void)({ const Value t258919 = self; ({ const Value t258920[] = {n3_108748}; invoke(t258919, NM(99), SITE(167890), t258920, uint32_t(1)); }); });
}
return undefined;
}
// crashed 158909
Value w18530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_109002 = c[0]; 
Value p_109003 = get(self, NM(3015), SITE(169142)); Value n3_109004 = get(self, NM(219), SITE(169143));
if (truthy(get(n3_109004, NM(1070), SITE(169144)))) {
return undefined;
}
(void)({ const Value t260020 = get(self, NM(174), SITE(169145)); set(n3_109004, NM(1070), t260020, SITE(169146)); t260020; });
(void)({ const double t260021 = 0.0; set(self, NM(3985), Value(t260021), SITE(169147)); t260021; });
(void)({ const double t260022 = 0.0; set(p_109003, NM(1667), Value(t260022), SITE(169148)); t260022; });
(void)({ const bool t260023 = true; set(n3_109004, NM(4011), Value(t260023), SITE(169149)); t260023; });
if (less(kmh_109002, Value(22.0), 0)) {
{
(void)({ const Value t260024 = self; ({ const Value t260025[] = {Value(2.0), Value(0.3)}; invoke(t260024, NM(2335), SITE(169150), t260025, uint32_t(2)); }); });
(void)({ const Value t260026 = self; ({ const Value t260027[] = {Value(2.0), listed({TX(14409), TX(14412)}), made(SHAPE(2562), {Value(0.4), Value(true)})}; invoke(t260026, NM(3034), SITE(169151), t260027, uint32_t(3)); }); });
(void)({ const Value t260028 = self; ({ const Value t260029[] = {Value(0.8), Value(2.0), TX(1179), made(SHAPE(2566), {Value(0.4), Value(1.8)})}; invoke(t260028, NM(3998), SITE(169152), t260029, uint32_t(4)); }); });
(void)({ const Value t260030 = self; ({ const Value t260031[] = {Value(0.2)}; invoke(t260030, NM(3658), SITE(169153), t260031, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t260032 = p_109003; const Value t260034 = get(t260032, NM(3988), SITE(169154)); const double t260035 = (num(t260034) + 1.0); set(t260032, NM(3988), Value(t260035), SITE(169155)); t260035; });
(void)({ const Value t260036 = self; ({ const Value t260037[] = {Value(3.0), Value(0.12)}; invoke(t260036, NM(2335), SITE(169156), t260037, uint32_t(2)); }); });
for (Walk t260038(({ const Value t260039 = get(self, NM(1167), SITE(169157)); truthy(t260039) ? t260039 : Value(array()); })); t260038.next();) { Value v_109005 = t260038.now();
if (({ Value t260040 = get(v_109005, NM(428), SITE(169158)); less(t260040, add(get(self, NM(174), SITE(169159)), Value(0.15)), 1); })) {
(void)({ const Value t260041 = self; ({ const Value t260042[] = {v_109005, Value(0.12)}; invoke(t260041, NM(1122), SITE(169160), t260042, uint32_t(2)); }); });
}
}
(void)({ const double t260043 = 0.0; set(get(self, NM(723), SITE(169161)), NM(4015), Value(t260043), SITE(169162)); t260043; });
(void)({ const Value t260044 = self; ({ const Value t260045[] = {Value(3.0), listed({TX(1440), TX(1440), TX(14409)}), made(SHAPE(2568), {Value(1.0), Value((less(kmh_109002, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t260044, NM(3034), SITE(169163), t260045, uint32_t(3)); }); });
if (less(get(self, NM(3980), SITE(169164)), Value(0.2), 1)) {
{
(void)({ const Value t260046 = self; ({ const Value t260047[] = {Value(3.0), TX(14415), made(SHAPE(2569), {add(Value(1.3), ({ const Value t260048 = self; invoke(t260048, NM(1383), SITE(169165), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t260046, NM(1103), SITE(169166), t260047, uint32_t(3)); }); });
(void)({ const Value t260049 = self; ({ const Value t260050[] = {Value(0.8), Value(3.0), TX(14417), made(SHAPE(2563), {Value((4.2 + (2.0 * num(({ const Value t260051 = self; invoke(t260051, NM(1383), SITE(169167), nullptr, uint32_t(0)); })))))})}; invoke(t260049, NM(3998), SITE(169168), t260050, uint32_t(4)); }); });
}
}
(void)({ const double t260052 = 1.0; set(self, NM(2366), Value(t260052), SITE(169169)); t260052; });
(void)({ const bool t260053 = true; set(n3_109004, NM(1160), Value(t260053), SITE(169170)); t260053; });
(void)({ const double t260054 = 0.0; set(self, NM(3986), Value(t260054), SITE(169171)); t260054; });
(void)({ const double t260056 = (13.0 + (5.0 * num(({ const Value t260055 = self; invoke(t260055, NM(1383), SITE(169172), nullptr, uint32_t(0)); })))); set(self, NM(1567), Value(t260056), SITE(169173)); t260056; });
(void)({ const double t260057 = 0.0; set(self, NM(3984), Value(t260057), SITE(169174)); t260057; });
return undefined;
}
// maybe 159117
Value w18544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109057 = c[0]; Value pri_109058 = c[1]; Value g_109059 = c[2]; Value o_109060 = c[3]; 
if (({ Value t260341 = ({ const Value t260338 = self; invoke(t260338, NM(1383), SITE(169452), nullptr, uint32_t(0)); }); less(t260341, Value((1.0 - ({ double t260340 = (1.0 - num(({ const Value t260339[] = {p_109057, Value(0.0), Value(0.98)}; call(G.lim2_5318, undefined, t260339, uint32_t(3)); }))); Jpow(t260340, (2.0 * num(get(self, NM(3980), SITE(169453))))); }))), 0); })) {
return ({ const Value t260342 = self; ({ const Value t260343[] = {pri_109058, g_109059, o_109060}; invoke(t260342, NM(1103), SITE(169454), t260343, uint32_t(3)); }); });
}
return undefined;
}
// function 159656
Value w18709(const Call& c) { (void)c;     Value e_109377 = c[0]; 
return Value((({ Value t261819 = ({ Value t261816 = ({ const Value t261812 = e_109377; ({ const Value t261813[] = {TX(628), TX(492)}; invoke(t261812, NM(81), SITE(170552), t261813, uint32_t(2)); }); }); add(t261816, Value((0.5 * num(({ const Value t261814 = e_109377; ({ const Value t261815[] = {Value(500.0)}; invoke(t261814, NM(450), SITE(170553), t261815, uint32_t(1)); }); }))))); }); (num(t261819) * num(({ Value t261818 = ({ Value t261817 = get(e_109377, NM(607), SITE(170554)); add(t261817, get(e_109377, NM(426), SITE(170555))); }); add(t261818, Value((0.1 * num(get(e_109377, NM(576), SITE(170556)))))); }))); }) * 1.1));
}
// function 159797
Value w18831(const Call& c) { Globals& G = *now_; (void)c;     Value e_109502 = c[0]; 
return ({ const Value t262555 = ({ const Value t262554[] = {Value(18.0), Value(22.0)}; call(G.run6_5343, undefined, t262554, uint32_t(2)); }); ({ const Value t262556[] = {e_109502}; call(t262555, undefined, t262556, uint32_t(1)); }); });
}
// function 159890
Value w18878(const Call& c) { (void)c;     Value e_109554 = c[0]; 
return Value(({ double t262909 = ({ Value t262906 = ({ Value t262903 = ({ const Value t262899 = e_109554; ({ const Value t262900[] = {TX(1966)}; invoke(t262899, NM(81), SITE(171066), t262900, uint32_t(1)); }); }); add(t262903, Value((0.3 * num(({ const Value t262901 = e_109554; ({ const Value t262902[] = {TX(26)}; invoke(t262901, NM(81), SITE(171067), t262902, uint32_t(1)); }); }))))); }); (num(t262906) * num(({ const Value t262904 = e_109554; ({ const Value t262905[] = {Value(0.0), Value(5.0)}; invoke(t262904, NM(651), SITE(171068), t262905, uint32_t(2)); }); }))); }); (t262909 * num(add(Value(0.25), ({ const Value t262907 = e_109554; ({ const Value t262908[] = {Value(60.0), Value(220.0)}; invoke(t262907, NM(678), SITE(171069), t262908, uint32_t(2)); }); })))); }));
}
// function 159892
Value w18880(const Call& c) { (void)c;     Value e_109556 = c[0]; 
return Value((({ Value t262925 = ({ Value t262922 = ({ const Value t262918 = e_109556; ({ const Value t262919[] = {TX(26), TX(636), TX(1966), TX(14440)}; invoke(t262918, NM(81), SITE(171073), t262919, uint32_t(4)); }); }); add(t262922, Value((0.3 * num(({ const Value t262920 = e_109556; ({ const Value t262921[] = {TX(2238)}; invoke(t262920, NM(81), SITE(171074), t262921, uint32_t(1)); }); }))))); }); (num(t262925) * num(({ const Value t262923 = e_109556; ({ const Value t262924[] = {Value(12.0), Value(22.0)}; invoke(t262923, NM(651), SITE(171075), t262924, uint32_t(2)); }); }))); }) * 0.5));
}
// function 159896
Value w18884(const Call& c) { (void)c;     Value e_109560 = c[0]; 
return Value(({ Value t262947 = ({ Value t262944 = ({ Value t262943 = get(e_109560, NM(607), SITE(171088)); add(t262943, Value((0.7 * num(get(e_109560, NM(426), SITE(171089)))))); }); add(t262944, Value((0.5 * num(get(e_109560, NM(4064), SITE(171090)))))); }); (num(t262947) * (truthy(({ const Value t262945 = e_109560; ({ const Value t262946[] = {TX(492)}; invoke(t262945, NM(81), SITE(171091), t262946, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 159901
Value w18887(const Call& c) { (void)c;     Value e_109563 = c[0]; 
return Value(({ Value t262970 = ({ const Value t262966 = e_109563; ({ const Value t262967[] = {TX(492), TX(628), TX(13078), TX(179)}; invoke(t262966, NM(81), SITE(171102), t262967, uint32_t(4)); }); }); (num(t262970) * num(({ const Value t262968 = e_109563; ({ const Value t262969[] = {Value((-2.0)), Value(3.0)}; invoke(t262968, NM(651), SITE(171103), t262969, uint32_t(2)); }); }))); }));
}
// function 159928
Value w18913(const Call& c) { (void)c;     Value e_109589 = c[0]; 
return Value(({ double t263125 = ({ Value t263124 = ({ const Value t263120 = e_109589; ({ const Value t263121[] = {TX(34), TX(628), TX(492), TX(3653), TX(496)}; invoke(t263120, NM(81), SITE(171191), t263121, uint32_t(5)); }); }); (num(t263124) * num(({ const Value t263122 = e_109589; ({ const Value t263123[] = {Value((-3.0)), Value(1.0)}; invoke(t263122, NM(651), SITE(171192), t263123, uint32_t(2)); }); }))); }); (t263125 * (truthy(get(e_109589, NM(1885), SITE(171193))) ? 0.5 : 1.4)); }));
}
// function 159968
Value w18950(const Call& c) { (void)c;     Value e_109626 = c[0]; 
return Value((({ double t263372 = ({ Value t263369 = ({ const Value t263366 = e_109626; ({ const Value t263367[] = {TX(14446)}; invoke(t263366, NM(81), SITE(171328), t263367, uint32_t(1)); }); }); (num(t263369) * num(({ Value t263368 = get(e_109626, NM(4064), SITE(171329)); add(t263368, Value((0.3 * num(get(e_109626, NM(607), SITE(171330)))))); }))); }); (t263372 * num(({ const Value t263370 = e_109626; ({ const Value t263371[] = {Value(90.0), Value(170.0)}; invoke(t263370, NM(678), SITE(171331), t263371, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160266
Value w19015(const Call& c) { (void)c;   const Value r4_109774 = c.fn->held_()[0];  Value k2_109789 = c[0]; 
return Value((!truthy(get(r4_109774, NM(425), SITE(172036))) || ({ Value t264217 = ({ const Value t264215 = k2_109789; ({ const Value t264216[] = {regex(TX(14487), ""), TX(2)}; invoke(t264215, NM(1654), SITE(172037), t264216, uint32_t(2)); }); }); equal(t264217, get(r4_109774, NM(425), SITE(172038))); })));
}
// stop 160712
Value w19068(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_109991 = c[0]; Value s2_109992 = c[1]; 
return ({ const Value t264856 = self; ({ const Value t264857[] = {v_109991, s2_109992}; invoke(t264856, NM(1122), SITE(172658), t264857, uint32_t(2)); }); });
}
// function 161222
Value w19128(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_110207 = c.fn->held_()[0];  Value x_110210 = c[0]; 
if (!truthy(x_110210)) {
(void)({ const Value t265709 = get(self, NM(3247), SITE(173454)); ({ const Value t265710[] = {id_110207}; invoke(t265709, NM(115), SITE(173455), t265710, uint32_t(1)); }); });
}
return x_110210;
}
// wide 161567
Value w19155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_110347 = c[0]; Value buf2_110348 = c[1]; const Value t266202 = listOf(c[2]); Value i_110349 = element(t266202, 0.0); Value o_110350 = element(t266202, 1.0); Value dr_110351 = c[3]; 
Value c2_110352 = get(self, NM(2205), SITE(173968)); Value g_110353 = ({ const Value t266203 = c2_110352; invoke(t266203, NM(4044), SITE(173969), nullptr, uint32_t(0)); }); Value f3_110354 = ({ const Value t266204 = c2_110352; invoke(t266204, NM(4045), SITE(173970), nullptr, uint32_t(0)); }); Value f22_110355 = ({ const Value t266205 = c2_110352; invoke(t266205, NM(4045), SITE(173971), nullptr, uint32_t(0)); }); double L5_110356 = (num(o_110350) - num(i_110349)); Value S44_110357 = Value(array()); Value a2_110358 = add(i_110349, Value((num(({ const Value t266206 = self; invoke(t266206, NM(1383), SITE(173972), nullptr, uint32_t(0)); })) * L5_110356)));
(void)({ const double t266207 = 0.0; set(get(g_110353, NM(870), SITE(173973)), NM(114), Value(t266207), SITE(173974)); t266207; });
(void)({ const Value t266209 = ({ const Value t266208 = TX(14430); set(f22_110355, NM(199), t266208, SITE(173975)); t266208; }); set(f3_110354, NM(199), t266209, SITE(173976)); t266209; });
(void)({ Value t266212 = get(f3_110354, NM(1253), SITE(173979)); ({ const double t266211 = ({ const double t266210 = (-6.02); set(get(f22_110355, NM(1253), SITE(173977)), NM(114), Value(t266210), SITE(173978)); t266210; }); set(t266212, NM(114), Value(t266211), SITE(173980)); t266211; }); });
(void)({ Value t266215 = get(f3_110354, NM(4046), SITE(173983)); ({ const double t266214 = ({ const double t266213 = 16000.0; set(get(f22_110355, NM(4046), SITE(173981)), NM(114), Value(t266213), SITE(173982)); t266213; }); set(t266215, NM(114), Value(t266214), SITE(173984)); t266214; }); });
(void)({ const Value t266216 = f3_110354; ({ const Value t266217[] = {f22_110355}; invoke(t266216, NM(4036), SITE(173985), t266217, uint32_t(1)); }); });
(void)({ const Value t266218 = f22_110355; ({ const Value t266219[] = {g_110353}; invoke(t266218, NM(4036), SITE(173986), t266219, uint32_t(1)); }); });
Value n3_110359 = ({ const Value t266224 = dr_110351; !truthy(t266224) ? t266224 : ({ Value t266221; t266221 = ({ const Value t266222 = c2_110352; const Value t266223 = get(t266222, NM(4054), SITE(173987)); if (t266223.none()) goto L266220; call(t266223, t266222, nullptr, uint32_t(0)); }); L266220: t266221; }); });
if (truthy(n3_110359)) {
{
(void)({ const Value t266225 = g_110353; ({ const Value t266226[] = {n3_110359}; invoke(t266225, NM(4036), SITE(173988), t266226, uint32_t(1)); }); });
(void)({ const Value t266227 = n3_110359; ({ const Value t266228[] = {get(self, NM(2380), SITE(173989))}; invoke(t266227, NM(4036), SITE(173990), t266228, uint32_t(1)); }); });
}
} else {
(void)({ const Value t266229 = g_110353; ({ const Value t266230[] = {get(self, NM(2380), SITE(173991))}; invoke(t266229, NM(4036), SITE(173992), t266230, uint32_t(1)); }); });
}
Box* h4_110360 = box(null);
if (equal(({ Value t266232; t266232 = ({ const Value t266233 = dr_110351; if (t266233.none()) goto L266231; get(t266233, NM(152), SITE(173993)); }); L266231: t266232; }), TX(4091))) {
{
(void)(h4_110360->v = ({ const Value t266234 = c2_110352; invoke(t266234, NM(4045), SITE(173994), nullptr, uint32_t(0)); }));
(void)({ const Value t266235 = TX(14539); set(h4_110360->v, NM(199), t266235, SITE(173995)); t266235; });
(void)({ const double t266236 = 1250.0; set(get(h4_110360->v, NM(4046), SITE(173996)), NM(114), Value(t266236), SITE(173997)); t266236; });
(void)({ const double t266237 = 0.9; set(get(h4_110360->v, NM(1253), SITE(173998)), NM(114), Value(t266237), SITE(173999)); t266237; });
(void)({ const Value t266238 = h4_110360->v; ({ const Value t266239[] = {f3_110354}; invoke(t266238, NM(4036), SITE(174000), t266239, uint32_t(1)); }); });
}
}
for (Walk t266240((truthy(dr_110351) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t266240.next();) { Value side8_110361 = t266240.now();
{
Value s2_110362 = ({ const Value t266241 = c2_110352; invoke(t266241, NM(4049), SITE(174001), nullptr, uint32_t(0)); });
(void)({ const Value t266242 = buf2_110348; set(s2_110362, NM(1781), t266242, SITE(174002)); t266242; });
(void)({ const bool t266243 = true; set(s2_110362, NM(1144), Value(t266243), SITE(174003)); t266243; });
(void)({ const Value t266244 = i_110349; set(s2_110362, NM(4058), t266244, SITE(174004)); t266244; });
(void)({ const Value t266245 = o_110350; set(s2_110362, NM(4059), t266245, SITE(174005)); t266245; });
(void)({ Value t266251 = get(s2_110362, NM(4050), SITE(174011)); ({ const Value t266250 = (truthy(dr_110351) ? get(dr_110351, NM(1715), SITE(174006)) : Value(({ double t266249 = (1.0 + (num(side8_110361) * 0.02)); (t266249 * num((equal(get(b_110347, NM(152), SITE(174010)), TX(1262)) ? Value(1.0) : ({ const Value t266247 = b_110347; Value t266246 = get(t266247, NM(2346), SITE(174007)); if (t266246.none()) { t266246 = Value((0.94 + (0.12 * num(({ const Value t266248 = self; invoke(t266248, NM(1383), SITE(174009), nullptr, uint32_t(0)); }))))); set(t266247, NM(2346), t266246, SITE(174008)); } t266246; })))); }))); set(t266251, NM(114), t266250, SITE(174012)); t266250; }); });
if (truthy(({ const Value t266252 = dr_110351; truthy(t266252) ? t266252 : Value(!truthy(get(c2_110352, NM(4054), SITE(174013)))); }))) {
(void)({ const Value t266253 = s2_110362; ({ const Value t266254[] = {({ const Value t266255 = h4_110360->v; truthy(t266255) ? t266255 : f3_110354; })}; invoke(t266253, NM(4036), SITE(174014), t266254, uint32_t(1)); }); });
} else {
{
Value p_110363 = ({ const Value t266256 = c2_110352; invoke(t266256, NM(4054), SITE(174015), nullptr, uint32_t(0)); });
(void)({ const Value t266257 = side8_110361; set(get(p_110363, NM(971), SITE(174016)), NM(114), t266257, SITE(174017)); t266257; });
Value w_110364 = ({ const Value t266258 = c2_110352; invoke(t266258, NM(4044), SITE(174018), nullptr, uint32_t(0)); });
(void)({ const double t266259 = 0.7; set(get(w_110364, NM(870), SITE(174019)), NM(114), Value(t266259), SITE(174020)); t266259; });
(void)({ const Value t266260 = s2_110362; ({ const Value t266261[] = {p_110363}; invoke(t266260, NM(4036), SITE(174021), t266261, uint32_t(1)); }); });
(void)({ const Value t266262 = p_110363; ({ const Value t266263[] = {w_110364}; invoke(t266262, NM(4036), SITE(174022), t266263, uint32_t(1)); }); });
(void)({ const Value t266264 = w_110364; ({ const Value t266265[] = {f3_110354}; invoke(t266264, NM(4036), SITE(174023), t266265, uint32_t(1)); }); });
(void)({ const Value t266268 = ({ const Value t266267 = b_110347; Value t266266 = get(t266267, NM(1535), SITE(174024)); if (!truthy(t266266)) { t266266 = Value(array()); set(t266267, NM(1535), t266266, SITE(174025)); } t266266; }); ({ const Value t266269[] = {w_110364}; invoke(t266268, NM(2), SITE(174026), t266269, uint32_t(1)); }); });
}
}
(void)({ const Value t266270 = s2_110362; ({ const Value t266271[] = {Value(0.0), add(i_110349, Value(Jmod(({ double t266272 = (num(a2_110358) - num(i_110349)); (t266272 + (less(side8_110361, Value(0.0), 1) ? (L5_110356 * 0.47) : 0.0)); }), L5_110356)))}; invoke(t266270, NM(1139), SITE(174027), t266271, uint32_t(2)); }); });
(void)({ const Value t266273 = S44_110357; ({ const Value t266274[] = {s2_110362}; invoke(t266273, NM(2), SITE(174028), t266274, uint32_t(1)); }); });
}
}
(void)({ const Value t266275 = made(SHAPE(334), {Value(function(w19156, "stop", 1, {S44_110357}, 2))}); set(b_110347, NM(1061), t266275, SITE(174029)); t266275; });
(void)({ Value t266277 = element(S44_110357, 0.0); ({ const Value t266276 = Value(function(w19158, "", 0, {g_110353, f3_110354, f22_110355, n3_110359, Value(reinterpret_cast<uint64_t>(h4_110360), 0)}, 2)); set(t266277, NM(4056), t266276, SITE(174030)); t266276; }); });
(void)({ const Value t266278 = g_110353; set(b_110347, NM(870), t266278, SITE(174031)); t266278; });
(void)({ const Value t266279 = made(SHAPE(2641), {f3_110354, f22_110355, n3_110359, element(S44_110357, 0.0)}); set(b_110347, NM(4139), t266279, SITE(174032)); t266279; });
return undefined;
}
// play 161897
static Sleeper g19192(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_110503 = c[0]; 
(void)({ const Value t266677 = self; invoke(t266677, NM(1150), SITE(174406), nullptr, uint32_t(0)); });
Value c2_110504 = get(get(self, NM(140), SITE(174407)), NM(2205), SITE(174408)); Value n3_110505 = ({ const Value t266678 = made(SHAPE(2646), {q2_110503, c2_110504}); set(self, NM(219), t266678, SITE(174409)); t266678; });
if (!equal(get(self, NM(2205), SITE(174410)), c2_110504)) {
(void)({ const Value t266679 = self; ({ const Value t266680[] = {c2_110504}; invoke(t266679, NM(717), SITE(174411), t266680, uint32_t(1)); }); });
}
{ bool t266683 = false; Value t266682; try {
Value r4_110506 = (co_await Wait{({ const Value t266684[] = {({ const Value t266685[] = {add(TX(14537), get(q2_110503, NM(4150), SITE(174413))), TX(13947)}; construct(global(NM(3561), SITE(174414)), t266685, uint32_t(2)); })}; call(global(NM(1321), SITE(174412)), undefined, t266684, uint32_t(1)); })}); Value b_110507 = (co_await Wait{({ const Value t266686 = r4_110506; invoke(t266686, NM(4031), SITE(174415), nullptr, uint32_t(0)); })}); Value buf2_110508 = (co_await Wait{({ const Value t266687[] = {Value(function(w19193, "", 2, {c2_110504, b_110507}, 2))}; construct(global(NM(3240), SITE(174416)), t266687, uint32_t(1)); })});
if (truthy(get(n3_110505, NM(2360), SITE(174417)))) {
co_return undefined;
}
Value a2_110509 = ({ const Value t266688 = self; invoke(t266688, NM(756), SITE(174418), nullptr, uint32_t(0)); });
if ((!equal(get(a2_110509, NM(806), SITE(174419)), q2_110503) || ({ Value t266689 = get(a2_110509, NM(81), SITE(174420)); less(t266689, Value((num(get(buf2_110508, NM(4053), SITE(174421))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line10_110510 = equal(get(q2_110503, NM(22), SITE(174422)), TX(965)); double from4_110511 = ((line10_110510 && ({ Value t266690 = get(a2_110509, NM(81), SITE(174424)); less(t266690, Value(G.LATE5_5378), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_110509, NM(81), SITE(174423)))));
Value s2_110512 = ({ const Value t266691 = c2_110504; invoke(t266691, NM(4049), SITE(174425), nullptr, uint32_t(0)); }); Value g_110513 = ({ const Value t266692 = c2_110504; invoke(t266692, NM(4044), SITE(174426), nullptr, uint32_t(0)); }); Value t_110514 = ({ Value t266693 = add(get(c2_110504, NM(4026), SITE(174427)), Value(0.03)); add(t266693, Value(Jmax(0.0, (-num(get(a2_110509, NM(81), SITE(174428))))))); });
(void)({ const Value t266694 = buf2_110508; set(s2_110512, NM(1781), t266694, SITE(174429)); t266694; });
(void)({ const Value t266695 = get(g_110513, NM(870), SITE(174430)); ({ const Value t266696[] = {Value(0.0), t_110514}; invoke(t266695, NM(4051), SITE(174431), t266696, uint32_t(2)); }); });
(void)({ const Value t266697 = get(g_110513, NM(870), SITE(174432)); ({ const Value t266698[] = {({ const Value t266699[] = {get(q2_110503, NM(1114), SITE(174433))}; call(G.db3_5379, undefined, t266699, uint32_t(1)); }), add(t_110514, Value((truthy(from4_110511) ? 0.4 : 0.02)))}; invoke(t266697, NM(4052), SITE(174434), t266698, uint32_t(2)); }); });
(void)({ const Value t266700 = s2_110512; ({ const Value t266701[] = {g_110513}; invoke(t266700, NM(4036), SITE(174435), t266701, uint32_t(1)); }); });
(void)({ const Value t266702 = g_110513; ({ const Value t266703[] = {get(self, NM(664), SITE(174436))}; invoke(t266702, NM(4036), SITE(174437), t266703, uint32_t(1)); }); });
(void)({ const Value t266704 = s2_110512; ({ const Value t266705[] = {t_110514, Value(from4_110511)}; invoke(t266704, NM(1139), SITE(174438), t266705, uint32_t(2)); }); });
(void)({ const Value t266706 = s2_110512; set(n3_110505, NM(1061), t266706, SITE(174439)); t266706; });
}
 catch (Thrown& t266681) { t266683 = true; t266682 = t266681.v; } if (t266683) { 
if (equal(get(self, NM(219), SITE(174440)), n3_110505)) {
(void)({ const Value t266707 = null; set(self, NM(219), t266707, SITE(174441)); t266707; });
}
(void)({ const Value t266709 = add(({ const Value t266708 = self; invoke(t266708, NM(2212), SITE(174442), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1683), t266709, SITE(174443)); t266709; });
} }
co_return undefined;
}
Value w19192(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19192(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162182
Value w19239(const Call& c) { (void)c;   const Value n3_110661 = c.fn->held_()[0];  Value e_110662 = c[0]; 
return ({ const Value t267161 = global(NM(2498), SITE(174796)); ({ const Value t267162[] = {TX(14549), n3_110661, e_110662}; invoke(t267161, NM(32), SITE(174797), t267162, uint32_t(3)); }); });
}
// P15 163038
Value w19351(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_111082 = c.fn->held_()[0]; const Value w_111074 = c.fn->held_()[1]; const double max13_111080 = num(c.fn->held_()[2]); const double y12_111083 = num(c.fn->held_()[3]); const double H7_111084 = num(c.fn->held_()[4]); const Value tops2_111079 = c.fn->held_()[5];  Value r4_111095 = c[0]; Value v_111096 = c[1]; Value n3_111097 = c[2]; 
return listed({add(x02_111082, Value(({ double t268464 = (num(w_111074) - 12.0); (t268464 * num(({ const Value t268463[] = {Value((num(r4_111095) / max13_111080))}; call(G.clamp26_5401, undefined, t268463, uint32_t(1)); }))); }))), Value((y12_111083 - (H7_111084 * num(({ const Value t268465[] = {Value(({ Value t268468 = ({ const Value t268466 = G.U_21; ({ const Value t268467[] = {(truthy(n3_111097) ? TX(2826) : TX(2823)), v_111096}; invoke(t268466, NM(267), SITE(175878), t268467, uint32_t(2)); }); }); (num(t268468) / num(element(tops2_111079, n3_111097))); }))}; call(G.clamp26_5401, undefined, t268465, uint32_t(1)); })))))});
}
// say6 163074
Value w19361(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_111092 = c.fn->held_()[0]; const Value t_111071 = c.fn->held_()[1]; const Value tops2_111079 = c.fn->held_()[2]; const Value best2_111093 = c.fn->held_()[3]; const Value x_111070 = c.fn->held_()[4]; const Value Y0_111073 = c.fn->held_()[5];  Value n3_111122 = c[0]; Value at19_111123 = c[1]; 
Value kind3_111124 = (truthy(n3_111122) ? TX(2826) : TX(2823)); Value v_111125 = (truthy(live3_111092) ? ({ const Value t268490 = get(self, NM(989), SITE(175890)); ({ const Value t268491[] = {kind3_111124, Value(Jmax(0.0, num(({ const Value t268492 = G.U_21; ({ const Value t268493[] = {kind3_111124, ({ const Value t268494 = (less(get(t_111071, NM(2532), SITE(175893)), Value(0.0), 1) ? (truthy(n3_111122) ? get(t_111071, NM(1), SITE(175891)) : get(t_111071, NM(2002), SITE(175892))) : Value(0.0)); truthy(t268494) ? t268494 : Value(0.0); })}; invoke(t268492, NM(267), SITE(175894), t268493, uint32_t(2)); }); })))), element(tops2_111079, n3_111122), Value(0.0)}; invoke(t268490, NM(81), SITE(175895), t268491, uint32_t(4)); }); }) : ({ const Value t268495 = G.U_21; ({ const Value t268496[] = {kind3_111124, element(element(best2_111093, n3_111122), 1.0)}; invoke(t268495, NM(267), SITE(175896), t268496, uint32_t(2)); }); }));
(void)({ const Value t268497 = TX(13); set(x_111070, NM(31), t268497, SITE(175897)); t268497; });
(void)({ const Value t268498 = (truthy(n3_111122) ? TX(878) : TX(14590)); set(x_111070, NM(27), t268498, SITE(175898)); t268498; });
(void)({ const Value t268500 = ({ const Value t268499[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t268499, uint32_t(2)); }); set(x_111070, NM(26), t268500, SITE(175899)); t268500; });
Value s2_111126 = ({ const Value t268501 = v_111125; ({ const Value t268502[] = {Value(0.0)}; invoke(t268501, NM(437), SITE(175900), t268502, uint32_t(1)); }); }); double room9_111127 = ({ Value t268505 = get(({ const Value t268503 = x_111070; ({ const Value t268504[] = {TX(10)}; invoke(t268503, NM(28), SITE(175901), t268504, uint32_t(1)); }); }), NM(29), SITE(175902)); (num(t268505) * Jmax(3.0, num(lengthOf(s2_111126, SITE(175903))))); });
(void)({ const Value t268506 = TX(9); set(x_111070, NM(31), t268506, SITE(175904)); t268506; });
(void)({ const Value t268507 = x_111070; ({ const Value t268508[] = {s2_111126, add(at19_111123, Value(room9_111127)), add(Y0_111073, Value(15.0))}; invoke(t268507, NM(33), SITE(175905), t268508, uint32_t(3)); }); });
(void)({ const Value t268509 = TX(13); set(x_111070, NM(31), t268509, SITE(175906)); t268509; });
(void)({ const Value t268510 = get(G.C_30, NM(215), SITE(175907)); set(x_111070, NM(27), t268510, SITE(175908)); t268510; });
(void)({ const Value t268512 = ({ const Value t268511[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t268511, uint32_t(2)); }); set(x_111070, NM(26), t268512, SITE(175909)); t268512; });
(void)({ const Value t268513 = x_111070; ({ const Value t268514[] = {({ const Value t268515 = G.U_21; ({ const Value t268516[] = {kind3_111124}; invoke(t268515, NM(91), SITE(175910), t268516, uint32_t(1)); }); }), add(add(at19_111123, Value(room9_111127)), Value(3.0)), add(Y0_111073, Value(15.0))}; invoke(t268513, NM(33), SITE(175911), t268514, uint32_t(3)); }); });
return ({ Value t268521 = add(add(at19_111123, Value(room9_111127)), Value(6.0)); add(t268521, get(({ const Value t268517 = x_111070; ({ const Value t268518[] = {({ const Value t268519 = G.U_21; ({ const Value t268520[] = {kind3_111124}; invoke(t268519, NM(91), SITE(175912), t268520, uint32_t(1)); }); })}; invoke(t268517, NM(28), SITE(175913), t268518, uint32_t(1)); }); }), NM(29), SITE(175914))); });
}
// day17 164003
Value f19442(Value q2_111602, Value tone3_111536, Value L5_111527, Value lit8_111531, double hazy2_111535) { 
return f19435(q2_111602, undefined, L5_111527, lit8_111531, hazy2_111535);
}
// function 164128
Value w19466(const Call& c) { (void)c;     Value q2_111711 = c[0]; 
return lengthOf(get(q2_111711, NM(505), SITE(177347)), SITE(177348));
}
// w 164611
Value f19529(Value t_112078, Value f3_112079, double b_112080, Value x_112060) { Globals& G = *now_; 
(void)({ const Value t270797 = ({ const Value t270796[] = {f3_112079, Value(b_112080)}; call(G.F_31, undefined, t270796, uint32_t(2)); }); set(x_112060, NM(26), t270797, SITE(177807)); t270797; });
return get(({ const Value t270798 = x_112060; ({ const Value t270799[] = {t_112078}; invoke(t270798, NM(28), SITE(177808), t270799, uint32_t(1)); }); }), NM(29), SITE(177809));
}
// ease14 166367
Value w19650(const Call& c) { Globals& G = *now_; (void)c;     Value x_112661 = c[0]; Value a2_112662 = c[1]; Value b_112663 = c[2]; 
(void)(x_112661 = ({ const Value t272815[] = {Value(({ double t272816 = (num(x_112661) - num(a2_112662)); (t272816 / (num(b_112663) - num(a2_112662))); }))}; call(G.clamp32_5511, undefined, t272815, uint32_t(1)); }));
return Value(({ double t272818 = ({ Value t272817 = x_112661; (num(t272817) * num(x_112661)); }); (t272818 * (3.0 - (2.0 * num(x_112661)))); }));
}
// step 166554
Value w19671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t273082 = c[0]; needObject(t273082); Value world_112739 = get(t273082, NM(500), SITE(180071)); Value here3_112740 = get(t273082, NM(501), SITE(180072)); Value pos_112741 = get(t273082, NM(1911), SITE(180073)); Value v_112742 = get(t273082, NM(296), SITE(180074)); Value t273083 = get(t273082, NM(271), SITE(180075)); if (t273083.undef()) t273083 = Value(0.0); Value side8_112743 = t273083; Value t273084 = get(t273082, NM(149), SITE(180076)); if (t273084.undef()) t273084 = Value(1.3); Value front7_112744 = t273084; Value t273085 = get(t273082, NM(2637), SITE(180077)); if (t273085.undef()) t273085 = Value(0.016); Value dt_112745 = t273085; Value T6_112746 = get(t273082, NM(827), SITE(180078)); Value t273086 = get(t273082, NM(613), SITE(180079)); if (t273086.undef()) t273086 = Value(0.0); Value white2_112747 = t273086; Value t273087 = get(t273082, NM(754), SITE(180080)); if (t273087.undef()) t273087 = Value(0.0); Value wet7_112748 = t273087; Value t273088 = get(t273082, NM(442), SITE(180081)); if (t273088.undef()) t273088 = Value(false); Value off3_112749 = t273088; Value t273089 = get(t273082, NM(473), SITE(180082)); if (t273089.undef()) t273089 = null; Value exit_112750 = t273089; Value t273090 = get(t273082, NM(110), SITE(180083)); if (t273090.undef()) t273090 = Value(false); Value wild3_112751 = t273090; Value t273091 = get(t273082, NM(2690), SITE(180084)); if (t273091.undef()) t273091 = Value(1.7); Value hz_112752 = t273091; Value t273092 = get(t273082, NM(435), SITE(180085)); if (t273092.undef()) t273092 = Value(2.6); Value wb_112753 = t273092; Value send2_112754 = c[1]; 
if ((Jmod(num(get(self, NM(126), SITE(180086))), 240.0) == 239.0)) {
(void)({ const Value t273093 = Value(object()); set(self, NM(2238), t273093, SITE(180087)); t273093; });
}
Value say6_112755 = Value(function(w19672, "say6", 2, {send2_112754, self}, 2)); Value made5_112756 = get(here3_112740, NM(93), SITE(180088)); bool slabs2_112757 = (equal(made5_112756, TX(46)) && ({ Value t273094 = get(here3_112740, NM(750), SITE(180089)); !equal(t273094, ({ 0.0; undefined; })); })); Value away3_112758 = ({ const Value t273095 = off3_112749; truthy(t273095) ? t273095 : Value((less(get(T6_112746, NM(143), SITE(180090)), Value((-0.6)), 0) && (std::fabs(num(v_112742)) < 3.0))); });
(void)({ const Value t273096[] = {Value(110.0), (slabs2_112757 ? Value(1.0) : ({ const Value t273097 = element(G.GROUND_5539, made5_112756); !t273097.none() ? t273097 : Value(0.0); }))}; call(say6_112755, undefined, t273096, uint32_t(2)); });
Value at19_112759 = add(pos_112741, front7_112744); bool calm2_112760 = (((((!slabs2_112757 && !truthy(away3_112758)) && less(white2_112747, Value(0.4), 0)) && !equal(made5_112756, TX(42))) && !equal(made5_112756, TX(641))) && (std::fabs(num(v_112742)) > 2.0));
if (((({ Value t273098 = get(self, NM(452), SITE(180091)); !equal(t273098, ({ 0.0; undefined; })); }) && less(at19_112759, get(self, NM(452), SITE(180092)), 3)) && !truthy(get(self, NM(1070), SITE(180093))))) {
{
(void)({ const bool t273100 = ({ const bool t273099 = true; set(self, NM(590), Value(t273099), SITE(180094)); t273099; }); set(self, NM(1070), Value(t273100), SITE(180095)); t273100; });
(void)({ const Value t273101 = get(self, NM(3180), SITE(180096)); ({ const Value t273102[] = {Value(0.25), Value(0.0), made(SHAPE(2723), {v_112742, hz_112752, wb_112753, Value(false)})}; invoke(t273101, NM(4196), SITE(180097), t273102, uint32_t(3)); }); });
}
}
if ((({ Value t273103 = get(self, NM(452), SITE(180098)); !equal(t273103, ({ 0.0; undefined; })); }) && ((less(at19_112759, add(get(self, NM(452), SITE(180099)), Value(14.0)), 1) || less(at19_112759, Value((num(get(self, NM(452), SITE(180100))) - 60.0)), 0)) || !calm2_112760))) {
(void)({ const Value t273104 = ({ 0.0; undefined; }); set(self, NM(452), t273104, SITE(180101)); t273104; });
}
if ((((calm2_112760 && ({ Value t273105 = get(self, NM(452), SITE(180102)); equal(t273105, ({ 0.0; undefined; })); })) && less(v_112742, Value(0.0), 1)) && !less(get(self, NM(723), SITE(180103)), Value(0.0), 1))) {
{
Value e_112772 = element(({ const Value t273107 = ({ const Value t273106[] = {world_112739}; call(G.ageOf_1840, undefined, t273106, uint32_t(1)); }); ({ const Value t273108[] = {add(at19_112759, Value(1.0)), ({ Value t273109 = add(at19_112759, Value(4.0)); add(t273109, Value((num(v_112742) * 0.2))); })}; invoke(t273107, NM(3321), SITE(180104), t273108, uint32_t(2)); }); }), 0.0);
if (!equal(e_112772, ({ 0.0; undefined; }))) {
{
(void)({ const Value t273110 = e_112772; set(self, NM(452), t273110, SITE(180105)); t273110; });
(void)({ const bool t273111 = false; set(self, NM(1070), Value(t273111), SITE(180106)); t273111; });
(void)({ const double t273112 = 9.0; set(self, NM(723), Value(t273112), SITE(180107)); t273112; });
(void)({ const Value t273113[] = {Value(111.0), Value(40.0)}; call(say6_112755, undefined, t273113, uint32_t(2)); });
(void)({ const Value t273114[] = {Value(112.0), Value((num(e_112772) - num(at19_112759)))}; call(send2_112754, undefined, t273114, uint32_t(2)); });
}
}
}
}
(void)({ const double t273116 = Jmax(0.0, (num(({ const Value t273115 = get(self, NM(723), SITE(180108)); truthy(t273115) ? t273115 : Value(0.0); })) - num(dt_112745))); set(self, NM(723), Value(t273116), SITE(180109)); t273116; });
{
Value s2_112773 = add(pos_112741, front7_112744); Value w_112774 = get(self, NM(1305), SITE(180110));
(void)({ const Value t273117 = s2_112773; set(self, NM(1305), t273117, SITE(180111)); t273117; });
if (((((calm2_112760 && less(v_112742, Value(0.0), 1)) && !equal(w_112774, ({ 0.0; undefined; }))) && less(s2_112773, w_112774, 1)) && ((num(s2_112773) - num(w_112774)) < 6.0))) {
{
Value A3_112775 = ({ const Value t273118[] = {world_112739}; call(G.ageOf_1840, undefined, t273118, uint32_t(1)); }); Value hard_112776 = ({ const Value t273119 = A3_112775; ({ const Value t273120[] = {w_112774, s2_112773, side8_112743, Value((less(wb_112753, Value(1.8), 0) && less(hz_112752, Value(4.0), 0)))}; invoke(t273119, NM(360), SITE(180112), t273120, uint32_t(4)); }); });
if (less(hard_112776, Value(0.0), 1)) {
{
if (!((num(s2_112773) - num(get(self, NM(2124), SITE(180113)))) < 0.6)) {
(void)({ const Value t273121 = get(self, NM(3180), SITE(180114)); ({ const Value t273122[] = {Value((0.3 + (0.7 * num(({ const Value t273123[] = {Value(((num(hard_112776) - 0.35) / 0.75))}; call(G.clamp34_5541, undefined, t273123, uint32_t(1)); }))))), get(A3_112775, NM(1625), SITE(180115)), made(SHAPE(2724), {v_112742, hz_112752, wb_112753})}; invoke(t273121, NM(4196), SITE(180116), t273122, uint32_t(3)); }); });
}
(void)({ const Value t273124 = s2_112773; set(self, NM(2124), t273124, SITE(180117)); t273124; });
}
}
if ((less(hard_112776, Value(0.0), 1) && !less(get(self, NM(2154), SITE(180118)), Value(0.0), 1))) {
{
(void)({ const bool t273125 = true; set(self, NM(590), Value(t273125), SITE(180119)); t273125; });
(void)({ const double t273126 = 0.09; set(self, NM(2154), Value(t273126), SITE(180120)); t273126; });
(void)({ const Value t273127[] = {Value(131.0), Value((Jround(({ double t273129 = (100.0 * num(hard_112776)); (t273129 * num(({ const Value t273128[] = {Value((num(v_112742) / 12.0)), Value(0.45), Value(1.0)}; call(G.clamp34_5541, undefined, t273128, uint32_t(3)); }))); })) / 100.0))}; call(send2_112754, undefined, t273127, uint32_t(2)); });
}
}
}
}
(void)({ const double t273131 = Jmax(0.0, (num(({ const Value t273130 = get(self, NM(2154), SITE(180121)); truthy(t273130) ? t273130 : Value(0.0); })) - num(dt_112745))); set(self, NM(2154), Value(t273131), SITE(180122)); t273131; });
}
(void)({ const Value t273132[] = {Value(111.0), Value((slabs2_112757 ? G.JOINT3_5542 : (({ Value t273133 = get(self, NM(452), SITE(180123)); !equal(t273133, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say6_112755, undefined, t273132, uint32_t(2)); });
if ((slabs2_112757 && (({ Value t273134 = get(self, NM(750), SITE(180124)); !equal(t273134, get(here3_112740, NM(750), SITE(180125))); }) || (Jmod(num(get(self, NM(126), SITE(180126))), 90.0) == 0.0)))) {
{
double x_112777 = ({ Value t273135 = add(pos_112741, front7_112744); (num(t273135) - num(get(here3_112740, NM(750), SITE(180127)))); });
(void)({ const Value t273136[] = {Value(112.0), Value(({ double t273139 = G.JOINT3_5542; (t273139 - ({ double t273138 = ({ double t273137 = Jmod(x_112777, G.JOINT3_5542); (t273137 + G.JOINT3_5542); }); Jmod(t273138, G.JOINT3_5542); })); }))}; call(send2_112754, undefined, t273136, uint32_t(2)); });
}
}
{
Value j_112778 = (slabs2_112757 ? Value(std::floor(({ double t273141 = ({ Value t273140 = add(pos_112741, front7_112744); (num(t273140) - num(get(here3_112740, NM(750), SITE(180128)))); }); (t273141 / G.JOINT3_5542); }))) : ({ 0.0; undefined; }));
if (((!equal(j_112778, ({ 0.0; undefined; })) && ({ Value t273142 = get(self, NM(420), SITE(180129)); !equal(t273142, ({ 0.0; undefined; })); })) && !equal(j_112778, get(self, NM(420), SITE(180130))))) {
(void)({ const bool t273143 = true; set(self, NM(590), Value(t273143), SITE(180131)); t273143; });
}
(void)({ const Value t273144 = j_112778; set(self, NM(420), t273144, SITE(180132)); t273144; });
}
(void)({ const Value t273145 = (slabs2_112757 ? get(here3_112740, NM(750), SITE(180133)) : ({ 0.0; undefined; })); set(self, NM(750), t273145, SITE(180134)); t273145; });
({ const Value t273146 = self; const Value t273148 = get(t273146, NM(126), SITE(180135)); const double t273149 = (num(t273148) + 1.0); set(t273146, NM(126), Value(t273149), SITE(180136)); t273149; });
Value wide4_112761 = (truthy(({ const Value t273150 = away3_112758; !truthy(t273150) ? t273150 : exit_112750; })) ? get(exit_112750, NM(1405), SITE(180137)) : Value(0.0)); Value beside8_112762 = (truthy(({ const Value t273157 = ({ const Value t273156 = ({ const bool t273155 = less(wide4_112761, Value(0.0), 1); t273155 ? Value(t273155) : away3_112758; }); truthy(t273156) ? t273156 : get(here3_112740, NM(751), SITE(180140)); }); truthy(t273157) ? t273157 : get(here3_112740, NM(720), SITE(180141)); })) ? Value(0.0) : ({ const Value t273154 = ({ Value t273152; t273152 = ({ const Value t273153 = get(T6_112746, NM(1049), SITE(180138)); if (t273153.none()) goto L273151; get(t273153, NM(1407), SITE(180139)); }); L273151: t273152; }); truthy(t273154) ? t273154 : Value(0.0); })); Value kind3_112763 = ((less(wide4_112761, Value(0.0), 1) || less(beside8_112762, Value(0.0), 1)) ? ({ const Value t273158[] = {world_112739, pos_112741, made(SHAPE(1879), {white2_112747, wet7_112748})}; call(G.verge2_7577, undefined, t273158, uint32_t(3)); }) : get(self, NM(83), SITE(180142))); Value R6_112764 = ({ const Value t273159 = get(self, NM(92), SITE(180143)); ({ const Value t273160[] = {made(SHAPE(2725), {pos_112741, v_112742, (truthy(off3_112749) ? Value(0.0) : side8_112743), beside8_112762, kind3_112763, dt_112745, wild3_112751, Value(!!truthy(({ Value t273162; t273162 = ({ const Value t273163 = get(T6_112746, NM(1512), SITE(180144)); if (t273163.none()) goto L273161; get(t273163, NM(2062), SITE(180145)); }); L273161: t273162; })))})}; invoke(t273159, NM(681), SITE(180146), t273160, uint32_t(1)); }); }); Value out10_112765 = (less(wide4_112761, Value(0.0), 1) ? wide4_112761 : get(R6_112764, NM(143), SITE(180147)));
(void)({ const Value t273164 = (truthy(off3_112749) ? null : R6_112764); set(T6_112746, NM(92), t273164, SITE(180148)); t273164; });
if (((less(get(R6_112764, NM(1851), SITE(180149)), Value(0.0), 1) && less(out10_112765, get(self, NM(3009), SITE(180150)), 0)) && less(v_112742, Value(0.0), 1))) {
(void)({ const Value t273165 = get(self, NM(3180), SITE(180151)); ({ const Value t273166[] = {Value(0.45), Value(1.0), made(SHAPE(2723), {v_112742, hz_112752, wb_112753, Value(false)})}; invoke(t273165, NM(4196), SITE(180152), t273166, uint32_t(3)); }); });
}
(void)({ const Value t273167 = out10_112765; set(self, NM(3009), t273167, SITE(180153)); t273167; });
(void)({ const Value t273171 = ({ const Value t273168 = get(self, NM(3180), SITE(180154)); ({ const Value t273169[] = {Value((({ Value t273170 = get(self, NM(4197), SITE(180156)); equal(t273170, ({ 0.0; undefined; })); }) ? 0.0 : (num(pos_112741) - num(get(self, NM(4197), SITE(180155)))))), dt_112745, Value(!truthy(call(G.still2_328, undefined, nullptr, uint32_t(0))))}; invoke(t273168, NM(681), SITE(180157), t273169, uint32_t(3)); }); }); set(T6_112746, NM(3180), t273171, SITE(180158)); t273171; });
(void)({ const Value t273172 = pos_112741; set(self, NM(4197), t273172, SITE(180159)); t273172; });
(void)({ const double t273174 = Jmax(0.0, ({ Value t273173 = get(self, NM(1851), SITE(180160)); (num(t273173) - (num(dt_112745) * 2.0)); })); set(self, NM(1851), Value(t273174), SITE(180161)); t273174; });
if (less(get(R6_112764, NM(1851), SITE(180162)), Value(0.0), 1)) {
(void)({ const double t273176 = ({ Value t273175 = get(self, NM(1851), SITE(180163)); Jmax(num(t273175), num(get(R6_112764, NM(1851), SITE(180164)))); }); set(self, NM(1851), Value(t273176), SITE(180165)); t273176; });
}
if (less(out10_112765, Value(0.0), 1)) {
{
(void)({ const Value t273177 = kind3_112763; set(self, NM(83), t273177, SITE(180166)); t273177; });
(void)({ const Value t273178[] = {Value(113.0), ({ const Value t273179 = element(G.BESIDE4_5540, kind3_112763); !t273179.none() ? t273179 : Value(4.0); })}; call(say6_112755, undefined, t273178, uint32_t(2)); });
}
}
(void)({ const Value t273180[] = {Value(114.0), Value((Jround((num(out10_112765) * 20.0)) / 20.0))}; call(say6_112755, undefined, t273180, uint32_t(2)); });
Value across4_112766 = (truthy(({ const Value t273182 = exit_112750; !truthy(t273182) ? t273182 : Value((std::fabs(num(get(exit_112750, NM(851), SITE(180169)))) > 0.5)); })) ? get(exit_112750, NM(851), SITE(180167)) : (truthy(away3_112758) ? Value(0.0) : ({ const Value t273181 = get(T6_112746, NM(3012), SITE(180168)); truthy(t273181) ? t273181 : Value(0.0); }))); double a2_112767 = ((std::fabs(num(v_112742)) < 8.0) ? 0.0 : std::fabs(num(across4_112766)));
{
Value H7_112779 = get(T6_112746, NM(1512), SITE(180170)); double sq_112780 = ((less(get(R6_112764, NM(3628), SITE(180171)), Value(0.0), 1) && (std::fabs(num(v_112742)) > 8.0)) ? 8.5 : a2_112767);
(void)({ const Value t273183[] = {Value(115.0), Value(((sq_112780 < 2.0) ? 0.0 : (Jround((sq_112780 * 4.0)) / 4.0)))}; call(say6_112755, undefined, t273183, uint32_t(2)); });
if (truthy(get(R6_112764, NM(203), SITE(180172)))) {
(void)({ const Value t273184[] = {Value(144.0), Value((Jround((100.0 * (0.3 + (0.035 * std::fabs(num(v_112742)))))) / 100.0))}; call(send2_112754, undefined, t273184, uint32_t(2)); });
}
if (truthy(({ const Value t273188 = ({ Value t273186; t273186 = ({ const Value t273187 = H7_112779; if (t273187.none()) goto L273185; get(t273187, NM(3028), SITE(180173)); }); L273185: t273186; }); !truthy(t273188) ? t273188 : Value((std::fabs(num(v_112742)) > 2.0)); }))) {
{
(void)({ const Value t273190 = add(({ const Value t273189 = get(self, NM(3819), SITE(180174)); truthy(t273189) ? t273189 : Value(0.0); }), dt_112745); set(self, NM(3819), t273190, SITE(180175)); t273190; });
if (less(get(self, NM(3819), SITE(180176)), Value(0.1), 1)) {
{
(void)({ const Value t273191[] = {Value(144.0), Value((Jround((320.0 * num(get(self, NM(3819), SITE(180177))))) / 100.0))}; call(send2_112754, undefined, t273191, uint32_t(2)); });
(void)({ const Value t273192[] = {Value(145.0), Value((-1.0))}; call(send2_112754, undefined, t273192, uint32_t(2)); });
(void)({ const double t273193 = 0.0; set(self, NM(3819), Value(t273193), SITE(180178)); t273193; });
(void)({ const double t273194 = Jmax(num(get(self, NM(1851), SITE(180179))), 0.3); set(self, NM(1851), Value(t273194), SITE(180180)); t273194; });
}
}
}
} else {
(void)({ const double t273195 = 0.09; set(self, NM(3819), Value(t273195), SITE(180181)); t273195; });
}
}
{
Value to2_112781 = ({ const Value t273196[] = {Value((num((truthy(({ const Value t273198 = exit_112750; !truthy(t273198) ? t273198 : Value((std::fabs(num(get(exit_112750, NM(851), SITE(180184)))) > 0.5)); })) ? get(exit_112750, NM(851), SITE(180182)) : Value((truthy(away3_112758) ? 0.0 : (-num(({ const Value t273197 = get(T6_112746, NM(3012), SITE(180183)); truthy(t273197) ? t273197 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp34_5541, undefined, t273196, uint32_t(3)); });
{ double q2_112782 = Jmin(0.1, num(dt_112745));
for (; (q2_112782 > 0.0); (void)(q2_112782 = (q2_112782 - 0.008))) {
{
double h4_112783 = Jmin(0.008, q2_112782);
(void)({ const Value t273200 = self; const Value t273202 = get(t273200, NM(4195), SITE(180185)); const Value t273203 = add(t273202, Value((({ double t273204 = (110.0 * (num(to2_112781) - num(get(self, NM(245), SITE(180186))))); (t273204 - (9.0 * num(get(self, NM(4195), SITE(180187))))); }) * h4_112783))); set(t273200, NM(4195), t273203, SITE(180188)); t273203; });
(void)({ const Value t273205 = self; const Value t273207 = get(t273205, NM(245), SITE(180189)); const Value t273208 = add(t273207, Value((num(get(self, NM(4195), SITE(180190))) * h4_112783))); set(t273205, NM(245), t273208, SITE(180191)); t273208; });
}
} }
}
(void)({ const Value t273214 = ({ const Value t273209[] = {Value(({ double t273213 = ({ Value t273212 = (less(wide4_112761, Value(0.0), 1) ? wide4_112761 : Value(({ Value t273211 = get(R6_112764, NM(2437), SITE(180192)); Jmax(num(t273211), (0.6 * num(({ const Value t273210[] = {out10_112765}; call(G.clamp34_5541, undefined, t273210, uint32_t(1)); })))); }))); (num(t273212) * ((equal(kind3_112763, TX(1952)) || equal(kind3_112763, TX(1950))) ? 0.6 : 1.0)); }); (t273213 + ((equal(made5_112756, TX(42)) || equal(made5_112756, TX(641))) ? 0.3 : 0.0)); }))}; call(G.clamp34_5541, undefined, t273209, uint32_t(1)); }); set(self, NM(2437), t273214, SITE(180193)); t273214; });
return self;
}
// walk 167059
Value w19723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_112877 = c[0]; 
if (truthy(({ const bool t273676 = !truthy(get(self, NM(2587), SITE(180781))); t273676 ? Value(t273676) : get(self, NM(143), SITE(180782)); }))) {
return Value(false);
}
return ({ const Value t273677 = get(self, NM(1083), SITE(180783)); ({ const Value t273678[] = {kind3_112877}; invoke(t273677, NM(2591), SITE(180784), t273678, uint32_t(1)); }); });
}
// hard 167370
Value w19743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(({ const Value t274275 = get(({ const Value t274274 = get(self, NM(3851), SITE(181477)); invoke(t274274, NM(4193), SITE(181478), nullptr, uint32_t(0)); }), NM(702), SITE(181479)); !t274275.none() ? t274275 : Value(0.0); }), Value(2.0), 1));
}
// frame 167531
Value w19757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_113079 = get(self, NM(103), SITE(181849));
if ((({ Value t274523 = get(self, NM(1822), SITE(181850)); equal(t274523, get(q2_113079, NM(4), SITE(181851))); }) && ({ Value t274524 = get(self, NM(2786), SITE(181852)); equal(t274524, get(q2_113079, NM(140), SITE(181853))); }))) {
return get(self, NM(3856), SITE(181854));
}
(void)({ const Value t274525 = get(q2_113079, NM(4), SITE(181855)); set(self, NM(1822), t274525, SITE(181856)); t274525; });
(void)({ const Value t274526 = get(q2_113079, NM(140), SITE(181857)); set(self, NM(2786), t274526, SITE(181858)); t274526; });
Value r0_113080 = ({ const Value t274527 = get(q2_113079, NM(605), SITE(181859)); invoke(t274527, NM(11), SITE(181860), nullptr, uint32_t(0)); }); Value r4_113081 = (truthy(get(q2_113079, NM(394), SITE(181867))) ? made(SHAPE(2516), {get(r0_113080, NM(12), SITE(181861)), get(r0_113080, NM(595), SITE(181862)), get(r0_113080, NM(13), SITE(181863)), get(r0_113080, NM(29), SITE(181864)), Value(({ Value t274528 = get(r0_113080, NM(2081), SITE(181865)); (num(t274528) - num(get(q2_113079, NM(394), SITE(181866)))); }))}) : r0_113080); bool full_113082 = ({ Value t274529 = get(r4_113081, NM(29), SITE(181868)); less(t274529, Value((num(global(NM(9), SITE(181869))) - 2.0)), 3); }); bool wide4_113083 = (full_113082 && less(global(NM(10), SITE(181870)), Value(520.0), 2)); Value car3_113085 = f19758(TX(14103));
Value hands2_113086 = ({ const Value t274535 = ({ const Value t274530 = get(get(global(NM(5), SITE(181871)), NM(6), SITE(181872)), NM(18), SITE(181873)); ({ const Value t274531[] = {TX(5058)}; invoke(t274530, NM(2082), SITE(181874), t274531, uint32_t(1)); }); }); truthy(t274535) ? t274535 : ({ const bool t274534 = !wide4_113083; !t274534 ? Value(t274534) : ({ const Value t274532 = get(get(global(NM(5), SITE(181875)), NM(6), SITE(181876)), NM(18), SITE(181877)); ({ const Value t274533[] = {TX(1949)}; invoke(t274532, NM(2082), SITE(181878), t274533, uint32_t(1)); }); }); }); }); Value open11_113087 = ({ const bool t274536 = wide4_113083; !t274536 ? Value(t274536) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); });
return ({ const Value t274563 = made(SHAPE(2756), {Value(wide4_113083), hands2_113086, open11_113087, Value((truthy(({ const bool t274540 = !wide4_113083; !t274540 ? Value(t274540) : ({ const Value t274538 = get(get(global(NM(5), SITE(181881)), NM(6), SITE(181882)), NM(18), SITE(181883)); ({ const Value t274539[] = {TX(1949)}; invoke(t274538, NM(2082), SITE(181884), t274539, uint32_t(1)); }); }); })) ? ({ Value t274537 = get(f19758(TX(5104)), NM(13), SITE(181879)); (num(t274537) - num(get(r4_113081, NM(13), SITE(181880)))); }) : 0.0)), (truthy(open11_113087) ? add(({ Value t274541 = get(f19758(TX(14106)), NM(12), SITE(181885)); add(t274541, call(G.block_79, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_113083 ? ({ double t274545 = ({ double t274544 = ({ Value t274542 = global(NM(10), SITE(181886)); (num(t274542) - num(get(f19758(TX(14104)), NM(2081), SITE(181887)))); }); (t274544 + (truthy(({ const Value t274543 = open11_113087; !truthy(t274543) ? t274543 : hands2_113086; })) ? 58.0 : 96.0)); }); (t274545 - (less(get(G.HUD_71, NM(551), SITE(181888)), Value(2.0), 1) ? 0.0 : 23.0)); }) : 0.0)), Value((wide4_113083 ? ({ Value t274548 = global(NM(10), SITE(181889)); (num(t274548) - num((truthy(({ const Value t274547 = open11_113087; !truthy(t274547) ? t274547 : hands2_113086; })) ? add(get(f19758(TX(14104)), NM(2081), SITE(181890)), Value(5.0)) : Value(({ Value t274546 = get(f19758(TX(14107)), NM(13), SITE(181891)); (num(t274546) - (less(get(G.HUD_71, NM(551), SITE(181892)), Value(2.0), 1) ? 10.0 : 5.0)); }))))); }) : 0.0)), Value((wide4_113083 ? (less(get(G.HUD_71, NM(551), SITE(181896)), Value(2.0), 1) ? 0.62 : ({ double t274552 = ({ Value t274551 = ({ const Value t274549 = get(f19758(TX(14108)), NM(13), SITE(181893)); truthy(t274549) ? t274549 : get(f19758(TX(14106)), NM(13), SITE(181894)); }); (num(t274551) - (truthy(({ const Value t274550 = hands2_113086; truthy(t274550) ? t274550 : open11_113087; })) ? 14.0 : 24.0)); }); (t274552 / num(global(NM(10), SITE(181895)))); })) : 0.0)), (wide4_113083 ? add(get(f19758(TX(14104)), NM(12), SITE(181897)), Value(2.0)) : Value((full_113082 ? 14.0 : 8.0))), Value((wide4_113083 ? (({ Value t274553 = global(NM(9), SITE(181898)); (num(t274553) - num(get(f19758(TX(14104)), NM(595), SITE(181899)))); }) + 2.0) : (full_113082 ? 14.0 : 8.0))), (wide4_113083 ? f19758(TX(14106)) : null), Value((truthy(({ const bool t274555 = full_113082; !t274555 ? Value(t274555) : car3_113085; })) ? ({ Value t274554 = get(car3_113085, NM(2081), SITE(181900)); (num(t274554) - num(get(r4_113081, NM(13), SITE(181901)))); }) : 0.0)), (((wide4_113083 || !truthy(get(G.HUD_71, NM(539), SITE(181913)))) || !truthy(call(G.band_82, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t274556 = get(r4_113081, NM(2081), SITE(181902)); (num(t274556) - num(get(f19758(TX(14108)), NM(13), SITE(181903)))); }) - 8.0))) : (truthy(hands2_113086) ? ({ Value t274562 = ({ const Value t274557[] = {({ const Value t274561 = get(({ const Value t274558[] = {({ const Value t274559 = global(NM(5), SITE(181906)); ({ const Value t274560[] = {TX(5193)}; invoke(t274559, NM(2575), SITE(181907), t274560, uint32_t(1)); }); })}; call(global(NM(2643), SITE(181905)), undefined, t274558, uint32_t(1)); }), NM(2693), SITE(181908)); truthy(t274561) ? t274561 : Value(0.0); })}; call(global(NM(352), SITE(181904)), undefined, t274557, uint32_t(1)); }); add(t274562, Value((truthy(get(G.HUD_71, NM(147), SITE(181911))) ? (less(global(NM(10), SITE(181909)), Value(680.0), 1) ? 34.0 : 28.0) : (less(global(NM(10), SITE(181910)), Value(680.0), 1) ? 12.0 : 8.0)))); }) : Value((less(global(NM(10), SITE(181912)), Value(680.0), 1) ? 12.0 : 8.0)))))}); set(self, NM(3856), t274563, SITE(181914)); t274563; });
}
// $2 168476
Value f19859(Value q2_113597, Value el2_113579) { 
return ({ const Value t276025 = el2_113579; ({ const Value t276026[] = {q2_113597}; invoke(t276025, NM(2575), SITE(183424), t276026, uint32_t(1)); }); });
}
// function 168486
Value w19863(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_113598 = c.fn->held_()[0];   
return ({ const Value t276031 = self; ({ const Value t276032[] = {Value(num(get(get(b_113598, NM(105), SITE(183428)), NM(103), SITE(183429))))}; invoke(t276031, NM(2613), SITE(183430), t276032, uint32_t(1)); }); });
}
// function 170635
Value w20044(const Call& c) { (void)c;     Value n3_114372 = c[0]; Value x_114373 = c[1]; 
return add(n3_114372, get(x_114373, NM(2173), SITE(186001)));
}
// act 171551
Value w20181(const Call& c) { (void)c;     Value x_114494 = c[0]; Value k_114495 = c[1]; 
if (equal(k_114495, TX(3231))) {
(void)({ const double t278574 = 1.0; set(get(x_114494, NM(116), SITE(186123)), NM(2215), Value(t278574), SITE(186124)); t278574; });
} else {
(void)({ const double t278575 = 1.0; set(get(x_114494, NM(116), SITE(186125)), NM(4306), Value(t278575), SITE(186126)); t278575; });
}
return undefined;
}
// with 171627
Value w20207(const Call& c) { (void)c;      
return made(SHAPE(2799), {TX(15525)});
}
// ask 171676
Value w20218(const Call& c) { (void)c;     Value x_114529 = c[0]; 
return (truthy(get(get(x_114529, NM(116), SITE(186153)), NM(1898), SITE(186154))) ? listed({TX(15584), listed({listed({TX(265), TX(15585), TX(15586)}), listed({TX(3142), TX(15587), TX(15588)})})}) : null);
}
// ask 171821
Value w20251(const Call& c) { (void)c;     Value x_114567 = c[0]; 
return (truthy(get(get(x_114567, NM(116), SITE(186225)), NM(1898), SITE(186226))) ? listed({TX(15727), listed({listed({TX(15728), TX(15729), TX(15730)}), listed({TX(3142), TX(15731), TX(15168)})})}) : null);
}
// with 171937
Value w20291(const Call& c) { Globals& G = *now_; (void)c;     Value x_114606 = c[0]; 
return made(SHAPE(2805), {glue({TX(15879), (truthy(({ const Value t278666[] = {x_114606}; call(G.comes_5670, undefined, t278666, uint32_t(1)); })) ? TX(15880) : TX(2))})});
}
// lines 172265
Value w20336(const Call& c) { (void)c;     Value q2_114652 = c[0]; 
return listed({listed({TX(2), TX(15901)}), listed({TX(15116), TX(15902)}), listed({TX(15116), (truthy(get(get(q2_114652, NM(116), SITE(186396)), NM(2214), SITE(186397))) ? TX(15903) : TX(15904))})});
}
// carName 172609
Value w20358(const Call& c) { Globals& G = *now_; (void)c;     Value i_114704 = c[0]; 
return ({ const Value t278750 = ({ Value t278748; t278748 = ({ const Value t278749 = element(G.T5_5725, i_114704); if (t278749.none()) goto L278747; get(t278749, NM(91), SITE(186417)); }); L278747: t278748; }); truthy(t278750) ? t278750 : add(TX(15914), i_114704); });
}
// text 173445
Value w20543(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115005 = c[0]; 
Value c2_115006 = ({ const Value t279306 = get(s2_115005, NM(1508), SITE(186806)); ({ const Value t279307[] = {Value(function(w20544, "", 1, {s2_115005}, 2))}; invoke(t279306, NM(208), SITE(186807), t279307, uint32_t(1)); }); });
return glue({TX(15971), ({ const Value t279308[] = {get(c2_115006, NM(495), SITE(186808))}; call(G.ours2_5729, undefined, t279308, uint32_t(1)); }), TX(15972), ({ const Value t279309[] = {({ const Value t279310[] = {Value(f5771(c2_115006))}; call(G.round52_5710, undefined, t279310, uint32_t(1)); })}; call(G.money_5709, undefined, t279309, uint32_t(1)); }), TX(15973)});
}
// text 173451
Value w20554(const Call& c) { (void)c;      
return TX(15979);
}
// title 173455
Value w20568(const Call& c) { (void)c;      
return TX(15987);
}
// need2 173572
Value w20603(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_115046 = c[0]; Value why_115047 = c[1]; 
return ({ const Value t279383 = ok2_115046; truthy(t279383) ? t279383 : ({ const Value t279382[] = {why_115047}; call(G.stop_5895, undefined, t279382, uint32_t(1)); }); });
}
// waydrop 174353
Value w20696(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115325 = c[0]; 
(void)({ const Value t280563 = G.WAY6_5976; ({ const Value t280564[] = {s2_115325}; invoke(t280563, NM(1122), SITE(187759), t280564, uint32_t(1)); }); });
return undefined;
}
// roadSky 174438
Value w20723(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115367 = c[0]; Value id_115368 = c[1]; 
double n3_115369 = ({ double t280637 = G.EVENINGS_5704; (t280637 - num(get(s2_115367, NM(2173), SITE(187832)))); }); Value day17_115370 = ({ const Value t280638[] = {get(s2_115367, NM(2121), SITE(187833)), Value(Jmax(0.0, n3_115369))}; call(G.yearDay_5651, undefined, t280638, uint32_t(2)); });
return made(SHAPE(2834), {TX(16235), ({ const Value t280639[] = {Value((16.8 + (3.2 * num(f20724(1.0, s2_115367, day17_115370, id_115368)))))}; call(G.r2_5706, undefined, t280639, uint32_t(1)); }), day17_115370, ({ const Value t280640[] = {s2_115367}; call(G.landSeed_5916, undefined, t280640, uint32_t(1)); }), Value(std::floor((num(f20724(2.0, s2_115367, day17_115370, id_115368)) * 1000000.0)))});
}
// function 175464
Value w20774(const Call& c) { (void)c;     Value __115479 = c[0]; Value k_115480 = c[1]; 
return add(TX(16270), k_115480);
}
// function 175645
Value w20840(const Call& c) { (void)c;     Value x_115625 = c[0]; Value y_115626 = c[1]; 
return Value(({ Value t281592 = element(y_115626, 1.0); (num(t281592) - num(element(x_115625, 1.0))); }));
}
// function 175741
Value w20918(const Call& c) { (void)c;     Value x_115760 = c[0]; 
return element(x_115760, 1.0);
}
// settled 175808
Value w20953(const Call& c) { (void)c;     Value S44_115815 = c[0]; Value r4_115816 = c[1]; 
return Value((({ Value t282318 = get(S44_115815, NM(2531), SITE(189531)); equal(t282318, get(get(r4_115816, NM(1137), SITE(189532)), NM(495), SITE(189533))); }) && (({ Value t282320 = ({ const Value t282319 = global(NM(218), SITE(189534)); invoke(t282319, NM(219), SITE(189535), nullptr, uint32_t(0)); }); (num(t282320) - num(get(S44_115815, NM(2535), SITE(189536)))); }) > 1200.0)));
}
// slip 176150
Value w21005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_115979 = c[0]; Value t_115980 = c[1]; 
const Value t282837 = get(self, NM(3851), SITE(190269)); needObject(t282837); Value S44_115981 = get(t282837, NM(846), SITE(190270)); Value r4_115982 = get(S44_115981, NM(680), SITE(190271)); Value run9_115983 = get(r4_115982, NM(617), SITE(190272)); Value res_115984 = ({ const Value t282838 = self; ({ const Value t282839[] = {t_115980}; invoke(t282838, NM(2072), SITE(190273), t282839, uint32_t(1)); }); }); Value o_115985 = ({ const Value t282840 = self; ({ const Value t282841[] = {res_115984}; invoke(t282840, NM(2220), SITE(190274), t282841, uint32_t(1)); }); }); Value th2_115986 = get(run9_115983, NM(2196), SITE(190275)); Value y_115987 = ({ const Value t282843 = ({ const Value t282842 = get(run9_115983, NM(2290), SITE(190276)); !truthy(t282842) ? t282842 : Value(!truthy(get(run9_115983, NM(211), SITE(190277)))); }); !truthy(t282843) ? t282843 : get(run9_115983, NM(2291), SITE(190278)); }); Value w_115988 = ({ const Value t282846 = o_115985; !truthy(t282846) ? t282846 : ({ Value t282845 = ({ Value t282844 = G.WHY_5985; element(t282844, get(o_115985, NM(2292), SITE(190279))); }); element(t282845, (truthy(get(o_115985, NM(154), SITE(190280))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r4_115982, NM(2236), SITE(190281)))) {
(void)({ const Value t282847 = self; ({ const Value t282848[] = {r4_115982, res_115984}; invoke(t282847, NM(699), SITE(190282), t282848, uint32_t(2)); }); });
}
(void)({ const Value t282898 = glue({TX(2944), (truthy(o_115985) ? (truthy(get(o_115985, NM(154), SITE(190284))) ? TX(2881) : glue({({ const Value t282849[] = {get(th2_115986, NM(91), SITE(190283))}; call(G.h2_5983, undefined, t282849, uint32_t(1)); }), TX(2886)})) : (looseEqual(get(res_115984, NM(2090), SITE(190288)), null) ? TX(2945) : (less(get(res_115984, NM(1591), SITE(190287)), Value(0.0), 0) ? glue({({ const Value t282850[] = {get(res_115984, NM(2090), SITE(190285))}; call(G.f_5982, undefined, t282850, uint32_t(1)); }), TX(16744)}) : ({ const Value t282851[] = {get(res_115984, NM(2090), SITE(190286))}; call(G.f_5982, undefined, t282851, uint32_t(1)); })))), TX(2801), (truthy(o_115985) ? glue({TX(2861), w_115988, (truthy(({ const Value t282853 = regex(TX(16745), ""); ({ const Value t282854[] = {w_115988}; invoke(t282853, NM(72), SITE(190290), t282854, uint32_t(1)); }); })) ? glue({TX(67), ({ const Value t282852[] = {get(o_115985, NM(2293), SITE(190289))}; call(G.f_5982, undefined, t282852, uint32_t(1)); }), TX(2837)}) : TX(2)), TX(16746)}) : TX(2)), (less(get(res_115984, NM(2195), SITE(190293)), Value(0.0), 1) ? glue({TX(16747), ({ const Value t282855[] = {({ const Value t282856 = get(r4_115982, NM(1331), SITE(190291)); truthy(t282856) ? t282856 : glue({TX(3674), Value(Jround(num(get(res_115984, NM(2195), SITE(190292))))), TX(3675)}); })}; call(G.h2_5983, undefined, t282855, uint32_t(1)); }), TX(2803)}) : TX(2)), (truthy(({ const Value t282860 = get(get(S44_115981, NM(2537), SITE(190297)), NM(63), SITE(190298)); !truthy(t282860) ? t282860 : Value((!looseEqual(get(res_115984, NM(2090), SITE(190299)), null) || less(get(res_115984, NM(1591), SITE(190300)), Value(0.0), 0))); })) ? ({ const Value t282858 = glue({TX(16748), ({ const Value t282857[] = {get(res_115984, NM(1591), SITE(190294)), Value(equal(get(run9_115983, NM(574), SITE(190295)), TX(3654)))}; call(G.startWord_5986, undefined, t282857, uint32_t(2)); }), TX(2803)}); ({ const Value t282859[] = {regex(TX(16749), ""), TX(2)}; invoke(t282858, NM(1654), SITE(190296), t282859, uint32_t(2)); }); }) : TX(2)), TX(16750), (truthy(th2_115986) ? glue({TX(16751), ({ const Value t282861[] = {get(th2_115986, NM(91), SITE(190301))}; call(G.h2_5983, undefined, t282861, uint32_t(1)); }), TX(16752)}) : TX(2)), TX(16753), (truthy(y_115987) ? ({ Value t282866 = ({ const Value t282862 = get(run9_115983, NM(2291), SITE(190302)); ({ const Value t282863[] = {Value(2.0)}; invoke(t282862, NM(437), SITE(190303), t282863, uint32_t(1)); }); }); f21007(TX(16277), t282866, ({ const Value t282864 = get(th2_115986, NM(2291), SITE(190304)); ({ const Value t282865[] = {Value(2.0)}; invoke(t282864, NM(437), SITE(190305), t282865, uint32_t(1)); }); }), th2_115986); }) : TX(2)), (truthy(({ const Value t282883 = ({ const Value t282880 = th2_115986; !truthy(t282880) ? t282880 : Value(!truthy(y_115987)); }); !truthy(t282883) ? t282883 : Value((std::fabs(num(({ const Value t282881 = self; ({ const Value t282882[] = {run9_115983}; invoke(t282881, NM(1069), SITE(190312), t282882, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t282879 = (less(({ const Value t282871 = self; ({ const Value t282872[] = {run9_115983}; invoke(t282871, NM(1069), SITE(190308), t282872, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t282869 = ({ const Value t282867 = self; ({ const Value t282868[] = {run9_115983}; invoke(t282867, NM(1069), SITE(190306), t282868, uint32_t(1)); }); }); ({ const Value t282870[] = {Value(2.0)}; invoke(t282869, NM(437), SITE(190307), t282870, uint32_t(1)); }); }) : TX(2920)); f21007(TX(14360), t282879, (less(({ const Value t282877 = self; ({ const Value t282878[] = {run9_115983}; invoke(t282877, NM(1069), SITE(190311), t282878, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t282875 = Value((-num(({ const Value t282873 = self; ({ const Value t282874[] = {run9_115983}; invoke(t282873, NM(1069), SITE(190309), t282874, uint32_t(1)); }); })))); ({ const Value t282876[] = {Value(2.0)}; invoke(t282875, NM(437), SITE(190310), t282876, uint32_t(1)); }); }) : TX(2920)), th2_115986); }) : TX(2)), ({ Value t282888 = (truthy(({ const Value t282885 = get(res_115984, NM(1591), SITE(190314)); truthy(t282885) ? t282885 : Value(!looseEqual(get(res_115984, NM(2090), SITE(190315)), null)); })) ? ({ const Value t282884[] = {get(res_115984, NM(1591), SITE(190313))}; call(G.f_5982, undefined, t282884, uint32_t(1)); }) : TX(2920)); f21007(TX(14388), t282888, ({ const Value t282887 = th2_115986; !truthy(t282887) ? t282887 : ({ const Value t282886[] = {get(th2_115986, NM(1591), SITE(190316))}; call(G.f_5982, undefined, t282886, uint32_t(1)); }); }), th2_115986); }), ({ Value t282892 = glue({TX(14161), ({ const Value t282889[] = {get(res_115984, NM(2090), SITE(190317))}; call(G.f_5982, undefined, t282889, uint32_t(1)); }), TX(6835)}); f21007(TX(5452), t282892, ({ const Value t282891 = th2_115986; !truthy(t282891) ? t282891 : glue({TX(14161), ({ const Value t282890[] = {get(th2_115986, NM(2090), SITE(190318))}; call(G.f_5982, undefined, t282890, uint32_t(1)); }), TX(6835)}); }), th2_115986); }), (truthy(y_115987) ? ({ Value t282895 = ({ Value t282893 = get(res_115984, NM(2090), SITE(190319)); f21006(t282893, get(run9_115983, NM(2291), SITE(190320))); }); f21007(TX(16754), t282895, ({ Value t282894 = get(th2_115986, NM(2090), SITE(190321)); f21006(t282894, get(th2_115986, NM(2291), SITE(190322))); }), th2_115986); }) : TX(2)), (truthy(({ const bool t282897 = !truthy(th2_115986); !t282897 ? Value(t282897) : element(get(get(S44_115981, NM(617), SITE(190325)), NM(2549), SITE(190326)), 0.0); })) ? f21007(TX(16755), ({ const Value t282896[] = {element(element(get(get(S44_115981, NM(617), SITE(190323)), NM(2549), SITE(190324)), 0.0), 0.0)}; call(G.f_5982, undefined, t282896, uint32_t(1)); }), undefined, th2_115986) : TX(2)), TX(16756)}); set(el2_115979, NM(108), t282898, SITE(190327)); t282898; });
(void)({ const bool t282899 = true; set(get(S44_115981, NM(617), SITE(190328)), NM(610), Value(t282899), SITE(190329)); t282899; });
return undefined;
}
// function 176772
Value w21046(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116049 = c.fn->held_()[0];  Value p_116050 = c[0]; 
(void)({ const Value t283040[] = {p_116050, ({ Obj* t283041 = object(4); t283041->put(NM(174), get(c2_116049, NM(174), SITE(190480))); t283041->put(NM(1961), ({ const Value t283042 = get(get(c2_116049, NM(103), SITE(190481)), NM(1961), SITE(190482)); !t283042.none() ? t283042 : Value(0.75); })); t283041->put(NM(442), get(get(c2_116049, NM(103), SITE(190483)), NM(4351), SITE(190484))); copyInto(t283041, ({ const Value t283043 = get(get(c2_116049, NM(103), SITE(190485)), NM(680), SITE(190486)); truthy(t283043) ? t283043 : Value(object()); })); Value{t283041}; })}; call(G.television_2445, undefined, t283040, uint32_t(2)); });
if (!truthy(get(get(c2_116049, NM(103), SITE(190487)), NM(4351), SITE(190488)))) {
(void)({ const Value t283044 = p_116050; ({ const Value t283045[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t283046 = (0.05 * std::sin((num(get(c2_116049, NM(174), SITE(190489))) * 9.0))); (t283046 * std::sin((num(get(c2_116049, NM(174), SITE(190490))) * 5.3))); })))}; invoke(t283044, NM(524), SITE(190491), t283045, uint32_t(5)); }); });
}
return undefined;
}
// function 177259
Value w21109(const Call& c) { (void)c;     Value c2_116246 = c[0]; 
return ({ const Value t283558 = get(c2_116246, NM(124), SITE(190989)); ({ const Value t283559[] = {({ const Value t283560 = c2_116246; ({ const Value t283561[] = {add(get(get(get(get(c2_116246, NM(876), SITE(190990)), NM(81), SITE(190991)), NM(1972), SITE(190992)), NM(7), SITE(190993)), Value(0.72))}; invoke(t283560, NM(477), SITE(190994), t283561, uint32_t(1)); }); }), Value(({ Value t283562 = get(get(c2_116246, NM(789), SITE(190995)), NM(481), SITE(190996)); (num(t283562) - (1.45 * num(get(get(c2_116246, NM(789), SITE(190997)), NM(152), SITE(190998))))); })), Value(function(w21110, "", 1, {c2_116246}, 2))}; invoke(t283558, NM(81), SITE(190999), t283559, uint32_t(3)); }); });
}
// S35 177593
Value w21193(const Call& c) { Globals& G = *now_; (void)c;     Value t_116362 = c[0]; Value a2_116363 = c[1]; Value b_116364 = c[2]; 
return ({ const Value t283757[] = {Value(({ double t283758 = (num(t_116362) - num(a2_116363)); (t283758 / (num(b_116364) - num(a2_116363))); }))}; call(G.ease19_6055, undefined, t283757, uint32_t(1)); });
}
// function 178442
Value w21293(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116670 = c.fn->held_()[0]; const Value x_116668 = c.fn->held_()[1]; const Value a2_116669 = c.fn->held_()[2];  Value p_116671 = c[0]; 
double y_116672 = (1.42 + (0.24 * std::sin((num(t_116670) * 7.0))));
(void)({ const Value t284534[] = {p_116671, listed({x_116668, Value((G.BEAM2_6066 - 0.24))}), listed({a2_116669, Value(y_116672)})}; call(G.chain2_2432, undefined, t284534, uint32_t(3)); });
(void)({ const Value t284535[] = {p_116671, listed({a2_116669, Value(y_116672)}), listed({add(a2_116669, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_116670) * 7.0)))))})}; call(G.chain2_2432, undefined, t284535, uint32_t(3)); });
return undefined;
}
// on6 179212
Value w21429(const Call& c) { (void)c;     Value t_116893 = c[0]; Value a2_116894 = c[1]; Value b_116895 = c[2]; 
return Value((less(t_116893, a2_116894, 3) && less(t_116893, b_116895, 0)));
}
// at 180125
Value w21544(const Call& c) { (void)c;   const Value w_117178 = c.fn->held_()[0];  Value t_117180 = c[0]; 
return made(SHAPE(2937), {({ const Value t286053 = w_117178; ({ const Value t286054[] = {t_117180}; invoke(t286053, NM(81), SITE(192859), t286054, uint32_t(1)); }); })});
}
// function 180171
Value w21565(const Call& c) { (void)c;      
return Value(1.0);
}
// extras 180186
Value w21574(const Call& c) { (void)c;      
return undefined;
}
// function 180678
Value w21632(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_117424 = c.fn->held_()[0]; const Value t_117413 = c.fn->held_()[1];  Value p2_117425 = c[0]; 
(void)({ const Value t286805 = p2_117425; ({ const Value t286806[] = {Value(0.0), Value(0.0), r4_117424, TX(1913)}; invoke(t286805, NM(171), SITE(193296), t286806, uint32_t(4)); }); });
(void)({ const Value t286807 = p2_117425; ({ const Value t286808[] = {Value(0.0), Value(0.0), Value((num(r4_117424) * 0.55)), TX(4161)}; invoke(t286807, NM(171), SITE(193297), t286808, uint32_t(4)); }); });
(void)({ const Value t286809 = p2_117425; ({ const Value t286810[] = {Value(0.0), Value(0.0), Value((num(r4_117424) * 0.16)), TX(1913), Value(0.0)}; invoke(t286809, NM(171), SITE(193298), t286810, uint32_t(5)); }); });
{ double n3_117426 = 0.0;
for (; (n3_117426 < 12.0); (n3_117426 = (n3_117426 + 1.0))) {
(void)({ const Value t286812 = p2_117425; ({ const Value t286813[] = {listed({listed({Value(((std::cos(({ double t286815 = (({ double t286814 = n3_117426; (t286814 * num(G.TAU76_6193)); }) / 12.0); (t286815 + (num(t_117413) * 0.5)); })) * num(r4_117424)) * 0.78)), Value(((std::sin(({ double t286817 = (({ double t286816 = n3_117426; (t286816 * num(G.TAU76_6193)); }) / 12.0); (t286817 + (num(t_117413) * 0.5)); })) * num(r4_117424)) * 0.78))}), listed({Value((std::cos((({ double t286819 = (({ double t286818 = n3_117426; (t286818 * num(G.TAU76_6193)); }) / 12.0); (t286819 + (num(t_117413) * 0.5)); }) + 0.12)) * num(r4_117424))), Value((std::sin((({ double t286821 = (({ double t286820 = n3_117426; (t286820 * num(G.TAU76_6193)); }) / 12.0); (t286821 + (num(t_117413) * 0.5)); }) + 0.12)) * num(r4_117424)))})}), TX(5720), Value(0.05)}; invoke(t286812, NM(117), SITE(193299), t286813, uint32_t(3)); }); });
} }
return undefined;
}
// at 182376
Value w21791(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117832 = c.fn->held_()[0]; const Value x_117831 = c.fn->held_()[1]; const Value G22_117830 = c.fn->held_()[2]; const Value t0_117833 = c.fn->held_()[3];  Value t_117834 = c[0]; 
Value m3_117835 = ({ const Value t287558 = w_117832; ({ const Value t287559[] = {t_117834}; invoke(t287558, NM(81), SITE(193827), t287559, uint32_t(1)); }); });
if (equal(get(m3_117835, NM(361), SITE(193828)), TX(1138))) {
(void)({ double t287561 = (num(x_117831) - 0.42); f6109(m3_117835, Value(t287561), Value(({ double t287560 = Jmin(1.25, (num(get(G22_117830, NM(227), SITE(193829))) * 0.72)); (t287560 + (0.06 * std::sin((num(t_117834) * 5.0)))); })), undefined); });
}
return made(SHAPE(2942), {m3_117835, (truthy(({ const Value t287562[] = {t_117834, add(t0_117833, Value(3.2)), add(t0_117833, Value(4.0))}; call(G.on10_6281, undefined, t287562, uint32_t(3)); })) ? listed({Value(function(w21792, "", 1, {t_117834, t0_117833, x_117831, G22_117830}, 2))}) : Value(array()))});
}
// at 182483
Value w21821(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117928 = c.fn->held_()[0]; const double x_117927 = num(c.fn->held_()[1]); const double d_117926 = num(c.fn->held_()[2]); const Value G22_117925 = c.fn->held_()[3]; const Value t0_117929 = c.fn->held_()[4];  Value t_117930 = c[0]; 
Value m3_117931 = ({ const Value t287852 = w_117928; ({ const Value t287853[] = {t_117930}; invoke(t287852, NM(81), SITE(194052), t287853, uint32_t(1)); }); });
if (equal(get(m3_117931, NM(361), SITE(194053)), TX(4669))) {
(void)f6109(m3_117931, Value((x_117927 - (d_117926 * 0.5))), get(G22_117925, NM(2406), SITE(194054)), undefined);
}
return made(SHAPE(2987), {m3_117931, made(SHAPE(2997), {Value(({ Value t287856 = ({ const Value t287854[] = {t_117930, Value(0.2), Value(0.8)}; call(G.S40_6280, undefined, t287854, uint32_t(3)); }); (num(t287856) * (1.0 - num(({ const Value t287855[] = {t_117930, Value((num(get(w_117928, NM(174), SITE(194055))) - 1.4)), Value((num(get(w_117928, NM(174), SITE(194056))) - 0.7))}; call(G.S40_6280, undefined, t287855, uint32_t(3)); })))); })), Value((truthy(({ const Value t287857[] = {t_117930, Value((num(t0_117929) - 0.5)), add(t0_117929, Value(4.0))}; call(G.on10_6281, undefined, t287857, uint32_t(3)); })) ? (0.005 * std::sin((num(t_117930) * 77.0))) : 0.0))})});
}
// function 183753
Value w22013(const Call& c) { (void)c;   const Value G22_118401 = c.fn->held_()[0]; const double up6_118409 = num(c.fn->held_()[1]);  Value p2_118453 = c[0]; 
for (Walk t289781(get(G22_118401, NM(1850), SITE(195892))); t289781.next();) { Value m3_118454 = t289781.now();
(void)({ const Value t289782 = p2_118453; ({ const Value t289783[] = {m3_118454, Value(0.0), Value(function(w22014, "", 1, {Value(up6_118409), G22_118401}, 2))}; invoke(t289782, NM(664), SITE(195893), t289783, uint32_t(3)); }); });
}
return undefined;
}
// function 184150
Value w22096(const Call& c) { (void)c;   const Value f3_118673 = c.fn->held_()[0];  Value x_118674 = c[0]; 
return Value(equal(get(x_118674, NM(116), SITE(196502)), f3_118673));
}
// at 184633
Value w22167(const Call& c) { (void)c;   const Value was_118865 = c.fn->held_()[0]; const Value own9_118864 = c.fn->held_()[1];  Value t_118866 = c[0]; 
Value r4_118867 = ({ const Value t290698[] = {t_118866}; call(was_118865, undefined, t290698, uint32_t(1)); });
(void)({ const Value t290702 = ({ const Value t290700 = ({ const Value t290699 = get(r4_118867, NM(2413), SITE(196740)); truthy(t290699) ? t290699 : Value(array()); }); ({ const Value t290701[] = {Value(function(w22168, "", 1, {own9_118864}, 2))}; invoke(t290700, NM(16), SITE(196741), t290701, uint32_t(1)); }); }); set(r4_118867, NM(2413), t290702, SITE(196742)); t290702; });
return r4_118867;
}
// won 184647
Value w22175(const Call& c) { Globals& G = *now_; (void)c;     Value d_118879 = c[0]; 
return made(SHAPE(2964), {({ Value t290711 = made(SHAPE(3045), {(truthy(get(d_118879, NM(1764), SITE(196759))) ? TX(17395) : TX(17396)), glue({({ const Value t290710 = get(d_118879, NM(2295), SITE(196760)); truthy(t290710) ? t290710 : TX(17397); }), TX(17398)}), TX(17399)}); element(t290711, get(d_118879, NM(83), SITE(196761))); }), (equal(get(d_118879, NM(83), SITE(196762)), TX(3551)) ? listed({({ const Value t290712[] = {d_118879, made(SHAPE(3044), {TX(3637), ({ const Value t290713[] = {d_118879, Value(0.1), Value(15.0)}; call(G.late_6378, undefined, t290713, uint32_t(3)); }), Value(0.0), ({ const Value t290714[] = {d_118879, G.clock5_8426}; call(G.raced2_6376, undefined, t290714, uint32_t(2)); })})}; call(G.at17_6379, undefined, t290712, uint32_t(2)); }), ({ const Value t290715[] = {d_118879, made(SHAPE(3044), {TX(3637), ({ const Value t290716[] = {d_118879, Value(0.5), Value(15.6)}; call(G.late_6378, undefined, t290716, uint32_t(3)); }), Value(0.0), ({ const Value t290717[] = {d_118879, G.book_8427}; call(G.raced2_6376, undefined, t290717, uint32_t(2)); })})}; call(G.at17_6379, undefined, t290715, uint32_t(2)); })}) : listed({({ const Value t290718[] = {d_118879, made(SHAPE(3044), {TX(3637), ({ const Value t290719[] = {d_118879, Value(0.1), Value(18.4)}; call(G.late_6378, undefined, t290719, uint32_t(3)); }), Value(0.0), ({ const Value t290720[] = {d_118879, G.home_8424}; call(G.raced2_6376, undefined, t290720, uint32_t(2)); })})}; call(G.at17_6379, undefined, t290718, uint32_t(2)); }), ({ const Value t290721[] = {d_118879, made(SHAPE(3044), {TX(3637), ({ const Value t290722[] = {d_118879, Value(0.4), Value(18.6)}; call(G.late_6378, undefined, t290722, uint32_t(3)); }), Value(0.0), ({ const Value t290723[] = {d_118879, G.cup2_8425}; call(G.raced2_6376, undefined, t290723, uint32_t(2)); })})}; call(G.at17_6379, undefined, t290721, uint32_t(2)); })}))});
}
// function 186908
Value w22472(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_120079 = c.fn->held_()[0]; const double gap3_120080 = num(c.fn->held_()[1]); const Value p_120077 = c.fn->held_()[2]; const Value size2_120081 = c.fn->held_()[3];  const Value t293950 = listOf(c[0]); Value at19_120082 = element(t293950, 0.0); Value what_120083 = element(t293950, 1.0); Value v_120084 = element(t293950, 2.0); Value i_120085 = c[1]; 
double u_120086 = (num(get(self, NM(174), SITE(199203))) - num(at19_120082));
if ((u_120086 <= 0.0)) {
return undefined;
}
double a2_120087 = ({ double t293952 = ({ double t293951 = (G.WIDE15_6479 / 2.0); (t293951 + ((num(i_120085) - ((num(n3_120079) - 1.0) / 2.0)) * gap3_120080)); }); (t293952 - (less(n3_120079, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_120088 = ({ Value t293956 = ({ const Value t293953 = self; ({ const Value t293954[] = {Value(a2_120087)}; invoke(t293953, NM(49), SITE(199204), t293954, uint32_t(1)); }); }); add(t293956, Value((0.14 * (1.0 - num(({ const Value t293955[] = {Value(u_120086), Value(0.0), Value(0.24)}; call(G.st5_6477, undefined, t293955, uint32_t(3)); })))))); }); double sway2_120089 = (truthy(get(self, NM(780), SITE(199205))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_120086))) * std::cos((u_120086 * 8.5))) * (truthy(Jmod(num(i_120085), 2.0)) ? 1.0 : (-1.0)))); const Value t293957 = listOf(G.SLIP_6486); Value w_120090 = element(t293957, 0.0); Value h4_120091 = element(t293957, 1.0); double lean6_120092 = ((num(({ const Value t293958[] = {Value(8.0), i_120085}; call(G.hash_268, undefined, t293958, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t293959 = p_120077; ({ const Value t293960[] = {Value((a2_120087 + 0.004)), Value((num(y_120088) - 0.004)), Value(function(w22473, "", 1, {w_120090, h4_120091}, 2)), Value((sway2_120089 + lean6_120092))}; invoke(t293959, NM(664), SITE(199206), t293960, uint32_t(4)); }); });
(void)({ const Value t293961 = p_120077; ({ const Value t293962[] = {Value(a2_120087), y_120088, Value(function(w22474, "", 1, {w_120090, h4_120091, i_120085, what_120083, size2_120081, v_120084, self}, 2)), Value((sway2_120089 + lean6_120092))}; invoke(t293961, NM(664), SITE(199207), t293962, uint32_t(4)); }); });
return undefined;
}
// make6 187164
Value f22507(double w_120207, double h4_120208) { 
Value c2_120216 = ({ const Value t294334 = global(NM(5), SITE(199436)); ({ const Value t294335[] = {TX(19)}; invoke(t294334, NM(41), SITE(199437), t294335, uint32_t(1)); }); });
(void)({ const double t294336 = w_120207; set(c2_120216, NM(29), Value(t294336), SITE(199438)); t294336; });
(void)({ const double t294337 = h4_120208; set(c2_120216, NM(42), Value(t294337), SITE(199439)); t294337; });
return c2_120216;
}
// function 187304
Value w22527(const Call& c) { Globals& G = *now_; (void)c;   const double l_120341 = num(c.fn->held_()[0]); const Value c2_120340 = c.fn->held_()[1];  Value p3_120342 = c[0]; 
(void)({ const Value t294547 = get(p3_120342, NM(7), SITE(199558)); invoke(t294547, NM(119), SITE(199559), nullptr, uint32_t(0)); });
(void)({ const Value t294548 = get(p3_120342, NM(7), SITE(199560)); ({ const Value t294549[] = {Value(0.0), Value(((-l_120341) / 2.0)), Value(0.017), Value((l_120341 / 2.0)), Value(0.0), Value(0.0), G.TAU86_6497}; invoke(t294548, NM(324), SITE(199561), t294549, uint32_t(7)); }); });
(void)({ Value t294551 = get(p3_120342, NM(7), SITE(199562)); ({ const Value t294550 = G.INK20_6498; set(t294551, NM(289), t294550, SITE(199563)); t294550; }); });
(void)({ const double t294552 = 0.0125; set(get(p3_120342, NM(7), SITE(199564)), NM(290), Value(t294552), SITE(199565)); t294552; });
(void)({ const Value t294553 = get(p3_120342, NM(7), SITE(199566)); invoke(t294553, NM(291), SITE(199567), nullptr, uint32_t(0)); });
(void)({ const Value t294554 = c2_120340; set(get(p3_120342, NM(7), SITE(199568)), NM(289), t294554, SITE(199569)); t294554; });
(void)({ const double t294555 = 0.0092; set(get(p3_120342, NM(7), SITE(199570)), NM(290), Value(t294555), SITE(199571)); t294555; });
(void)({ const Value t294556 = get(p3_120342, NM(7), SITE(199572)); invoke(t294556, NM(291), SITE(199573), nullptr, uint32_t(0)); });
(void)({ const Value t294557 = p3_120342; ({ const Value t294558[] = {Value((-0.006)), Value(((-l_120341) - 0.003)), Value(0.012), Value(0.008), TX(4808), Value(0.0)}; invoke(t294557, NM(61), SITE(199574), t294558, uint32_t(6)); }); });
return undefined;
}
// tarmac2 187444
Value w22549(const Call& c) { Globals& G = *now_; (void)c;     Value p_120444 = c[0]; Value w_120445 = c[1]; Value t294716 = c[2]; if (t294716.undef()) t294716 = TX(17815); Value c2_120446 = t294716; Value t294717 = c[3]; if (t294717.undef()) t294717 = Value(G.BACK7_6524); Value y_120447 = t294717; 
(void)({ const Value t294718 = p_120444; ({ const Value t294719[] = {Value((-0.1)), Value((-2.0)), add(w_120445, Value(0.2)), add(Value(2.0), y_120447), ({ const Value t294720 = p_120444; ({ const Value t294721[] = {Value(0.0), y_120447, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(17816)}), listed({Value(1.0), c2_120446})}; invoke(t294720, NM(127), SITE(199673), t294721, uint32_t(6)); }); }), Value(0.0)}; invoke(t294718, NM(61), SITE(199674), t294719, uint32_t(6)); }); });
{ double i_120448 = 0.0;
for (; ({ double t294723 = i_120448; (t294723 < (num(w_120445) * 26.0)); }); (i_120448 = (i_120448 + 1.0))) {
(void)({ const Value t294724 = p_120444; ({ const Value t294725[] = {Value((num(({ const Value t294726[] = {Value(3.0), Value(i_120448)}; call(G.hash_268, undefined, t294726, uint32_t(2)); })) * num(w_120445))), Value((num(y_120447) - ({ Value t294728 = ({ const Value t294727[] = {Value(4.0), Value(i_120448)}; call(G.hash_268, undefined, t294727, uint32_t(2)); }); (num(t294728) * num(add(y_120447, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_120448, 2.0)) ? TX(17817) : TX(17818)), Value(0.0)}; invoke(t294724, NM(61), SITE(199675), t294725, uint32_t(6)); }); });
} }
return undefined;
}
// function 187568
Value w22566(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120530 = c.fn->held_()[0];  Value p2_120542 = c[0]; 
return ({ const Value t294977 = p2_120542; ({ const Value t294978[] = {get(q2_120530, NM(495), SITE(199777)), Value(((-num(({ const Value t294979[] = {q2_120530}; call(G.mid5_6533, undefined, t294979, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(984), {Value(0.0), Value(1.0)})}; invoke(t294977, NM(1137), SITE(199778), t294978, uint32_t(5)); }); });
}
// live 187624
Value w22570(const Call& c) { Globals& G = *now_; (void)c;   const double T6_120551 = num(c.fn->held_()[0]); const double C7_120553 = num(c.fn->held_()[1]); const Value q2_120549 = c.fn->held_()[2]; const bool big4_120550 = truthy(c.fn->held_()[3]); const double V5_120552 = num(c.fn->held_()[4]);  Value p_120560 = c[0]; Value t_120561 = c[1]; 
for (Walk t295025(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t295025.next();) { const Value t295026 = listOf(t295025.now()); Value a2_120563 = element(t295026, 0.0); Value b_120564 = element(t295026, 1.0); Value i_120565 = element(t295026, 2.0); Value y_120566 = element(t295026, 3.0);
{
double u_120567 = ((num(t_120561) - num(a2_120563)) / 1.5);
if (((u_120567 > 0.0) && (u_120567 < 1.0))) {
(void)({ const Value t295027 = p_120560; ({ const Value t295028[] = {i_120565, (less(b_120564, Value(0.0), 1) ? ({ const Value t295029[] = {Value((-3.0)), Value(14.0), Value(u_120567)}; call(G.mix37_6522, undefined, t295029, uint32_t(3)); }) : ({ const Value t295030[] = {Value(14.0), Value((-3.0)), Value(u_120567)}; call(G.mix37_6522, undefined, t295030, uint32_t(3)); })), y_120566, Value(0.9), made(SHAPE(3075), {Value(1.0), b_120564, Value(1.0), Value((num(t_120561) * 40.0)), Value(1.0)})}; invoke(t295027, NM(1137), SITE(199795), t295028, uint32_t(5)); }); });
}
}
}
(void)({ const Value t295031 = p_120560; ({ const Value t295032[] = {Value(T6_120551), Value(2.4), Value(0.5), Value(0.07)}; invoke(t295031, NM(239), SITE(199796), t295032, uint32_t(4)); }); });
double lean6_120562 = 0.03;
(void)({ const Value t295033 = p_120560; ({ const Value t295034[] = {Value((T6_120551 + 0.3)), Value(0.3), Value(function(w22571, "", 1, {Value(C7_120553), q2_120549}, 2)), Value((-lean6_120562))}; invoke(t295033, NM(664), SITE(199797), t295034, uint32_t(4)); }); });
(void)({ const Value t295035 = p_120560; ({ const Value t295036[] = {Value((T6_120551 + 0.1)), Value(0.0), Value(function(w22572, "", 1, {}, 2))}; invoke(t295035, NM(664), SITE(199798), t295036, uint32_t(3)); }); });
if (big4_120550) {
(void)({ const Value t295037[] = {p_120560, get(q2_120549, NM(2960), SITE(199799)), Value((V5_120552 + (num(({ const Value t295038[] = {get(q2_120549, NM(2960), SITE(199800))}; call(G.long3_6532, undefined, t295038, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_6534, undefined, t295037, uint32_t(4)); });
} else {
{
(void)({ const Value t295039 = p_120560; ({ const Value t295040[] = {Value((V5_120552 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t295039, NM(239), SITE(199801), t295040, uint32_t(4)); }); });
(void)({ const Value t295041 = p_120560; ({ const Value t295042[] = {glue({TX(89), Value(V5_120552), TX(17882), Value((V5_120552 + 5.0)), TX(17883), Value((V5_120552 + 0.12)), TX(393), Value(V5_120552), TX(17884), Value(V5_120552), TX(17885)}), ({ const Value t295043 = p_120560; ({ const Value t295044[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(17886)}), listed({Value(0.6), TX(17140)}), listed({Value(1.0), TX(17846)})}; invoke(t295043, NM(127), SITE(199802), t295044, uint32_t(7)); }); })}; invoke(t295041, NM(550), SITE(199803), t295042, uint32_t(2)); }); });
(void)({ const Value t295045 = p_120560; ({ const Value t295046[] = {Value(V5_120552), Value(0.34), Value(5.0), Value(0.14), TX(5932)}; invoke(t295045, NM(61), SITE(199804), t295046, uint32_t(5)); }); });
(void)({ const Value t295047 = p_120560; ({ const Value t295048[] = {Value((V5_120552 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(17887), G.INK21_6520, Value(0.04)}; invoke(t295047, NM(61), SITE(199805), t295048, uint32_t(7)); }); });
(void)({ const Value t295049 = p_120560; ({ const Value t295050[] = {listed({listed({Value((V5_120552 + 1.7)), Value(0.5)}), listed({Value((V5_120552 + 1.7)), Value(2.1)})}), TX(4420), Value(0.015)}; invoke(t295049, NM(117), SITE(199806), t295050, uint32_t(3)); }); });
(void)({ const Value t295051 = p_120560; ({ const Value t295052[] = {Value((V5_120552 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(4132)}; invoke(t295051, NM(61), SITE(199807), t295052, uint32_t(5)); }); });
(void)({ const Value t295053 = p_120560; ({ const Value t295054[] = {Value((V5_120552 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(6923)}; invoke(t295053, NM(61), SITE(199808), t295054, uint32_t(5)); }); });
(void)({ const Value t295055 = p_120560; ({ const Value t295056[] = {Value((V5_120552 + 1.25)), Value(0.33), Value(0.33), TX(5519)}; invoke(t295055, NM(171), SITE(199809), t295056, uint32_t(4)); }); });
(void)({ const Value t295057 = p_120560; ({ const Value t295058[] = {Value((V5_120552 + 1.25)), Value(0.33), Value(0.18), TX(1900)}; invoke(t295057, NM(171), SITE(199810), t295058, uint32_t(4)); }); });
}
}
(void)({ const Value t295059[] = {p_120560, Value((big4_120550 ? 2.75 : 6.35)), get(q2_120549, NM(80), SITE(199811)), ({ Obj* t295060 = object(5); t295060->put(NM(174), t_120561); t295060->put(NM(361), ((less(t_120561, Value(4.1), 1) && less(t_120561, Value(6.2), 0)) ? TX(1155) : TX(1183))); t295060->put(NM(84), TX(498)); t295060->put(NM(370), Value((-1.0))); copyInto(t295060, ((less(t_120561, Value(4.1), 1) && less(t_120561, Value(6.2), 0)) ? made(SHAPE(3076), {TX(1183), made(SHAPE(3077), {Value(({ double t295063 = (0.3 * num(({ const Value t295061[] = {t_120561, Value(4.1), Value(4.6)}; call(G.st5_6477, undefined, t295061, uint32_t(3)); }))); (t295063 * (1.0 - num(({ const Value t295062[] = {t_120561, Value(5.7), Value(6.2)}; call(G.st5_6477, undefined, t295062, uint32_t(3)); })))); })), Value(({ double t295066 = (0.12 * num(({ const Value t295064[] = {t_120561, Value(4.1), Value(4.6)}; call(G.st5_6477, undefined, t295064, uint32_t(3)); }))); (t295066 * (1.0 - num(({ const Value t295065[] = {t_120561, Value(5.7), Value(6.2)}; call(G.st5_6477, undefined, t295065, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t295060}; })}; call(G.man2_6530, undefined, t295059, uint32_t(4)); });
(void)({ const Value t295067[] = {p_120560, t_120561, Value(11.0), Value(26.0)}; call(G.splash_6536, undefined, t295067, uint32_t(4)); });
(void)({ const Value t295068[] = {p_120560, t_120561, Value(11.0), Value(2.8), Value(90.0), get(q2_120549, NM(492), SITE(199812))}; call(G.rain_6535, undefined, t295068, uint32_t(6)); });
return undefined;
}
// function 188642
Value w22737(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120980 = c[0]; 
(void)({ const Value t296275 = p2_120980; ({ const Value t296276[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t296275, NM(239), SITE(200270), t296276, uint32_t(4)); }); });
(void)({ const Value t296277 = p2_120980; ({ const Value t296278[] = {Value(0.0), Value(0.0), Value(0.058), TX(4382), G.INK21_6520, Value(0.004)}; invoke(t296277, NM(171), SITE(200271), t296278, uint32_t(6)); }); });
(void)({ const Value t296279 = p2_120980; ({ const Value t296280[] = {Value(0.0), Value(0.0), Value(0.047), TX(18045), G.INK21_6520, Value(0.002)}; invoke(t296279, NM(171), SITE(200272), t296280, uint32_t(6)); }); });
(void)({ const Value t296281 = p2_120980; ({ const Value t296282[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(4382), Value(0.013)}; invoke(t296281, NM(275), SITE(200273), t296282, uint32_t(7)); }); });
(void)({ const Value t296283 = p2_120980; ({ const Value t296284[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(18046), Value(0.004)}; invoke(t296283, NM(275), SITE(200274), t296284, uint32_t(7)); }); });
return undefined;
}
// function 188679
Value w22745(const Call& c) { Globals& G = *now_; (void)c;   const double W9_120985 = num(c.fn->held_()[0]); const double H7_120986 = num(c.fn->held_()[1]);  Value p3_121003 = c[0]; 
(void)({ const Value t296347 = p3_121003; ({ const Value t296348[] = {TX(18067), Value((W9_120985 / 2.0)), Value((H7_120986 - 0.064)), Value(0.044), TX(18049)}; invoke(t296347, NM(174), SITE(200299), t296348, uint32_t(5)); }); });
(void)({ const Value t296349 = p3_121003; ({ const Value t296350[] = {Value(0.02), Value((H7_120986 - 0.078)), Value((W9_120985 - 0.04)), Value(0.002), TX(17863), Value(0.0)}; invoke(t296349, NM(61), SITE(200300), t296350, uint32_t(6)); }); });
(void)({ const Value t296351 = p3_121003; ({ const Value t296352[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(18068), TX(17863), Value(0.0), Value(0.002)}; invoke(t296351, NM(61), SITE(200301), t296352, uint32_t(8)); }); });
(void)({ const Value t296353 = p3_121003; ({ const Value t296354[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(18069), Value(0.0)}; invoke(t296353, NM(124), SITE(200302), t296354, uint32_t(3)); }); });
(void)({ const Value t296355 = p3_121003; ({ const Value t296356[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(18070), G.INK21_6520, Value(0.0), Value(0.002)}; invoke(t296355, NM(61), SITE(200303), t296356, uint32_t(8)); }); });
(void)({ const Value t296357 = p3_121003; ({ const Value t296358[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(17834), G.INK21_6520, Value(0.002)}; invoke(t296357, NM(124), SITE(200304), t296358, uint32_t(4)); }); });
(void)({ const Value t296359 = p3_121003; ({ const Value t296360[] = {TX(18071), Value(0.165), Value(0.1), Value(0.026), TX(18049)}; invoke(t296359, NM(174), SITE(200305), t296360, uint32_t(5)); }); });
(void)({ const Value t296361[] = {p3_121003, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines6_6554, undefined, t296361, uint32_t(5)); });
(void)({ const Value t296362[] = {p3_121003, Value(0.335), Value((H7_120986 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines6_6554, undefined, t296362, uint32_t(5)); });
return undefined;
}
// tapetwo 189595
Value w22868(const Call& c) { (void)c;      
return made(SHAPE(1197), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(5031), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22869, "back", 3, {}, 2)), Value(function(w22870, "live", 3, {}, 2))});
}
// function 189648
Value w22875(const Call& c) { (void)c;   const Value q3_121450 = c.fn->held_()[0]; const Value t_121449 = c.fn->held_()[1];  Value p2_121451 = c[0]; 
return ({ const Value t297420 = q3_121450; ({ const Value t297421[] = {p2_121451, t_121449, TX(2649), Value(3.05), made(SHAPE(3135), {TX(499), Value((truthy(({ const Value t297422 = q3_121450; ({ const Value t297423[] = {TX(14952)}; invoke(t297422, NM(84), SITE(200891), t297423, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t297420, NM(2190), SITE(200892), t297421, uint32_t(6)); }); });
}
// back 189718
Value w22893(const Call& c) { Globals& G = *now_; (void)c;     Value p_121475 = c[0]; Value w_121476 = c[1]; Value h4_121477 = c[2]; 
(void)({ const Value t297493[] = {p_121475, w_121476, h4_121477, listed({TX(18260), TX(18261)}), made(SHAPE(3142), {TX(18262), listed({TX(5657), TX(18263)})})}; call(G.room7_6604, undefined, t297493, uint32_t(5)); });
{ double y_121478 = 0.12;
for (; (y_121478 < 1.05); (void)(y_121478 = (y_121478 + 0.155))) {
(void)({ const Value t297495 = p_121475; ({ const Value t297496[] = {listed({listed({Value((-0.1)), Value(y_121478)}), listed({add(w_121476, Value(0.1)), Value(y_121478)})}), TX(18264), Value(0.008)}; invoke(t297495, NM(117), SITE(200924), t297496, uint32_t(3)); }); });
} }
{ double a2_121479 = 0.0;
for (; less(Value(a2_121479), w_121476, 0); (void)(a2_121479 = (a2_121479 + 0.31))) {
(void)({ const Value t297498 = p_121475; ({ const Value t297499[] = {listed({listed({Value(a2_121479), Value(0.12)}), listed({Value(a2_121479), Value(1.05)})}), TX(17922), Value(0.008)}; invoke(t297498, NM(117), SITE(200925), t297499, uint32_t(3)); }); });
} }
(void)({ const Value t297500 = p_121475; ({ const Value t297501[] = {Value((-0.1)), Value(1.05), add(w_121476, Value(0.2)), Value(0.05), TX(18265), Value(0.0)}; invoke(t297500, NM(61), SITE(200926), t297501, uint32_t(6)); }); });
(void)({ const Value t297502[] = {p_121475, Value(0.55), Value(1.2), Value(1.7), Value(1.2), TX(18266), TX(18267)}; call(G.window_2_6602, undefined, t297502, uint32_t(7)); });
(void)({ const Value t297503 = p_121475; ({ const Value t297504[] = {listed({listed({Value(0.5), Value(0.0)}), listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value((-0.5))}), listed({Value(1.0), Value((-0.5))})}), TX(18268), Value(0.0)}; invoke(t297503, NM(124), SITE(200927), t297504, uint32_t(3)); }); });
(void)({ const Value t297505 = p_121475; ({ const Value t297506[] = {Value(2.75), Value(1.35), Value(1.1), Value(0.85), TX(18146), G.INK22_6575, Value(0.02)}; invoke(t297505, NM(61), SITE(200928), t297506, uint32_t(7)); }); });
(void)({ const Value t297507 = p_121475; ({ const Value t297508[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(2.86), Value(2.08)})}), TX(1840), Value(0.012)}; invoke(t297507, NM(117), SITE(200929), t297508, uint32_t(3)); }); });
(void)({ const Value t297509 = p_121475; ({ const Value t297510[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(3.74), Value(1.45)})}), TX(1840), Value(0.012)}; invoke(t297509, NM(117), SITE(200930), t297510, uint32_t(3)); }); });
(void)({ const Value t297511 = p_121475; ({ const Value t297512[] = {listed({listed({Value(2.9), Value(1.52)}), listed({Value(3.1), Value(1.66)}), listed({Value(3.35), Value(1.86)}), listed({Value(3.55), Value(1.95)}), listed({Value(3.7), Value(1.9)})}), TX(17415), Value(0.02)}; invoke(t297511, NM(117), SITE(200931), t297512, uint32_t(3)); }); });
(void)({ const Value t297513 = p_121475; ({ const Value t297514[] = {listed({listed({Value(2.9), Value(1.58)}), listed({Value(3.15), Value(1.8)}), listed({Value(3.4), Value(1.86)}), listed({Value(3.7), Value(1.72)})}), TX(17830), Value(0.02)}; invoke(t297513, NM(117), SITE(200932), t297514, uint32_t(3)); }); });
(void)({ const Value t297515 = p_121475; ({ const Value t297516[] = {Value(4.15), Value(1.3), Value(0.95), Value(0.06), TX(17859)}; invoke(t297515, NM(61), SITE(200933), t297516, uint32_t(5)); }); });
{ double i_121480 = 0.0;
for (; (i_121480 < 7.0); (i_121480 = (i_121480 + 1.0))) {
(void)({ const Value t297518 = p_121475; ({ const Value t297519[] = {Value((4.2 + (i_121480 * 0.125))), Value(1.36), Value(0.1), Value(0.26), ({ Value t297520 = listed({TX(4469), TX(17834), TX(17375), TX(18269)}); element(t297520, Jmod(i_121480, 4.0)); }), G.INK22_6575, Value(0.006)}; invoke(t297518, NM(61), SITE(200934), t297519, uint32_t(7)); }); });
} }
(void)({ const Value t297521 = p_121475; ({ const Value t297522[] = {Value(5.35), Value(0.0), Value(function(w22894, "", 1, {}, 2))}; invoke(t297521, NM(664), SITE(200935), t297522, uint32_t(3)); }); });
(void)({ const Value t297523 = p_121475; ({ const Value t297524[] = {Value(3.0), Value((-0.32)), Value(1.7), Value(0.1), TX(5932), G.INK22_6575, Value(0.02)}; invoke(t297523, NM(61), SITE(200936), t297524, uint32_t(7)); }); });
{ double i_121483 = 0.0;
for (; (i_121483 < 9.0); (i_121483 = (i_121483 + 1.0))) {
(void)({ const Value t297526 = p_121475; ({ const Value t297527[] = {listed({listed({Value((3.06 + (i_121483 * 0.19))), Value((-0.31))}), listed({Value((3.06 + (i_121483 * 0.19))), Value((-0.23))})}), TX(4470), Value(0.02)}; invoke(t297526, NM(117), SITE(200937), t297527, uint32_t(3)); }); });
} }
return undefined;
}
// back 190025
Value w22946(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121600 = c.fn->held_()[0];  Value p_121601 = c[0]; Value w_121602 = c[1]; Value h4_121603 = c[2]; 
(void)({ const Value t297921[] = {p_121601, w_121602, h4_121603, ({ Obj* t297922 = object(3); copyInto(t297922, G.NIGHTFIELD_6617); t297922->put(NM(2514), Value(0.9)); t297922->put(NM(2515), Value(0.26)); Value{t297922}; })}; call(G.strip3_6612, undefined, t297921, uint32_t(4)); });
(void)({ const Value t297923[] = {p_121601, Value((-0.1)), Value(2.4), Value(0.42), made(SHAPE(1193), {Value(!truthy(({ Value t297925; t297925 = ({ const Value t297927 = ({ const Value t297926 = get(q2_121600, NM(267), SITE(201094)); if (t297926.none()) goto L297924; get(t297926, NM(116), SITE(201095)); }); if (t297927.none()) goto L297924; get(t297927, NM(100), SITE(201096)); }); L297924: t297925; })))})}; call(G.rail2_6588, undefined, t297923, uint32_t(5)); });
(void)({ const Value t297928[] = {p_121601, Value(3.05), Value(0.02), Value(0.4)}; call(G.flagline_6590, undefined, t297928, uint32_t(4)); });
for (Walk t297929(listed({Value(3.0), Value(3.22)})); t297929.next();) { Value a2_121604 = t297929.now();
(void)({ const Value t297930[] = {p_121601, a2_121604, Value(0.0), Value(0.0)}; call(G.hole4_6598, undefined, t297930, uint32_t(4)); });
}
return undefined;
}
// live 190487
Value w23023(const Call& c) { Globals& G = *now_; (void)c;     Value p_121831 = c[0]; Value t_121832 = c[1]; Value q3_121833 = c[2]; 
double y_121834 = (num(get(q3_121833, NM(542), SITE(201365))) / 2.0); Value no_121835 = (equal(get(q3_121833, NM(1128), SITE(201366)), TX(3556)) ? ({ const Value t298499[] = {({ const Value t298500[] = {q3_121833, t_121832}; call(G.now3_6625, undefined, t298500, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st5_6477, undefined, t298499, uint32_t(3)); }) : Value(0.0)); Value yes_121836 = (equal(get(q3_121833, NM(1128), SITE(201367)), TX(15435)) ? ({ const Value t298501[] = {({ const Value t298502[] = {q3_121833, t_121832}; call(G.now3_6625, undefined, t298502, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6477, undefined, t298501, uint32_t(3)); }) : Value(0.0)); double d_121837 = (0.012 * num(({ const Value t298503[] = {Value((num(t_121832) * 0.9))}; call(G.sin12_6578, undefined, t298503, uint32_t(1)); }))); double x_121838 = (0.3 - (0.05 * num(no_121835))); double e_121839 = (0.56 + (0.06 * num(yes_121836)));
(void)({ const Value t298504 = p_121831; ({ const Value t298505[] = {listed({listed({Value((x_121838 + 0.07)), Value((y_121834 - 0.055))}), listed({Value(e_121839), Value(((y_121834 - 0.05) + d_121837))}), listed({Value(e_121839), Value(((y_121834 - 0.025) + d_121837))}), listed({Value((x_121838 + 0.07)), Value((y_121834 - 0.03))})}), TX(18226), G.INK22_6575, Value(0.002)}; invoke(t298504, NM(124), SITE(201368), t298505, uint32_t(4)); }); });
{ double i_121840 = 1.0;
for (; (i_121840 < 12.0); (i_121840 = (i_121840 + 1.0))) {
(void)({ const Value t298507 = p_121831; ({ const Value t298508[] = {listed({listed({({ const Value t298509[] = {Value((x_121838 + 0.08)), Value(e_121839), Value((i_121840 / 12.0))}; call(G.mix38_6577, undefined, t298509, uint32_t(3)); }), Value((y_121834 - 0.03))}), listed({({ const Value t298510[] = {Value((x_121838 + 0.08)), Value(e_121839), Value((i_121840 / 12.0))}; call(G.mix38_6577, undefined, t298510, uint32_t(3)); }), Value(((y_121834 - 0.036) - (truthy(Jmod(i_121840, 2.0)) ? 0.0 : 0.006)))})}), TX(5700), Value(0.0014)}; invoke(t298507, NM(117), SITE(201369), t298508, uint32_t(3)); }); });
} }
(void)({ const Value t298511 = p_121831; ({ const Value t298512[] = {Value((e_121839 - 0.004)), Value(((y_121834 - 0.062) + d_121837)), Value(0.008), Value(0.042), TX(1864), G.INK22_6575, Value(0.001), Value(0.0014)}; invoke(t298511, NM(61), SITE(201370), t298512, uint32_t(8)); }); });
(void)({ double t298513 = (0.13 - (0.05 * num(no_121835))); f6779(p_121831, TX(4984), Value(t298513), Value((y_121834 - 0.02)), Value(0.06), 1.15, get(G.CUFF_6628, NM(2215), SITE(201371))); });
(void)({ const Value t298514 = p_121831; ({ const Value t298515[] = {Value(x_121838), Value(y_121834), Value(0.092), TX(18434), G.INK22_6575, Value(0.003)}; invoke(t298514, NM(171), SITE(201372), t298515, uint32_t(6)); }); });
(void)({ const Value t298516 = p_121831; ({ const Value t298517[] = {Value(x_121838), Value(y_121834), Value(0.07), TX(18435), TX(18436), Value(0.002)}; invoke(t298516, NM(171), SITE(201373), t298517, uint32_t(6)); }); });
(void)({ const Value t298518 = p_121831; ({ const Value t298519[] = {Value(x_121838), Value(y_121834), Value(0.02), TX(1864), G.INK22_6575, Value(0.002)}; invoke(t298518, NM(171), SITE(201374), t298519, uint32_t(6)); }); });
(void)({ const Value t298520 = p_121831; ({ const Value t298521[] = {listed({listed({Value(x_121838), Value(y_121834)}), listed({Value((x_121838 + (0.05 * num(({ const Value t298522[] = {Value((num(t_121832) * 0.2))}; call(G.cos11_6579, undefined, t298522, uint32_t(1)); }))))), Value((y_121834 + 0.05))})}), TX(1864), Value(0.009)}; invoke(t298520, NM(570), SITE(201375), t298521, uint32_t(3)); }); });
(void)({ const Value t298523 = p_121831; ({ const Value t298524[] = {TX(18437), Value(x_121838), Value((y_121834 - 0.05)), Value(0.03), TX(18146)}; invoke(t298523, NM(174), SITE(201376), t298524, uint32_t(5)); }); });
(void)({ Value t298527 = (truthy(yes_121836) ? TX(5016) : TX(265)); double t298528 = ({ double t298525 = (0.77 + (0.1 * num(no_121835))); (t298525 - (0.03 * num(yes_121836))); }); double t298529 = (((y_121834 - 0.05) + d_121837) - (0.04 * num(no_121835))); double t298530 = ((-0.05) + (0.1 * num(no_121835))); f6779(p_121831, t298527, Value(t298528), Value(t298529), Value(t298530), 1.05, ({ Obj* t298526 = object(2); copyInto(t298526, get(G.CUFF_6628, NM(2296), SITE(201377))); t298526->put(NM(370), Value((-1.0))); Value{t298526}; })); });
return undefined;
}
// function 190816
Value w23092(const Call& c) { Globals& G = *now_; (void)c;     Value p_122053 = c[0]; Value w_122054 = c[1]; Value h4_122055 = c[2]; 
(void)({ const Value t299070[] = {p_122053, Value((-0.1)), add(w_122054, Value(0.2)), add(h4_122055, Value(0.2)), TX(18183), Value(0.16)}; call(G.planks3_6551, undefined, t299070, uint32_t(6)); });
(void)({ const Value t299071 = p_122053; ({ const Value t299072[] = {Value(1.02), Value((num(h4_122055) * 0.4)), Value(0.9), Value((num(h4_122055) * 0.5)), ({ const Value t299073 = p_122053; ({ const Value t299074[] = {Value(0.0), Value((num(h4_122055) * 0.4)), Value(0.0), Value((num(h4_122055) * 0.9)), listed({Value(0.0), TX(18184)}), listed({Value(1.0), TX(18313)})}; invoke(t299073, NM(127), SITE(201632), t299074, uint32_t(6)); }); }), TX(18135), Value(0.0), Value(0.05)}; invoke(t299071, NM(61), SITE(201633), t299072, uint32_t(8)); }); });
{ double i_122056 = 0.0;
for (; (i_122056 < 6.0); (i_122056 = (i_122056 + 1.0))) {
(void)({ const Value t299076 = p_122053; ({ const Value t299077[] = {Value((1.1 + (i_122056 * 0.13))), Value(({ double t299079 = (num(h4_122055) * 0.56); (t299079 + (0.015 * num(({ const Value t299078[] = {Value(i_122056)}; call(G.sin12_6578, undefined, t299078, uint32_t(1)); })))); })), Value(0.011), TX(4426), Value(0.0)}; invoke(t299076, NM(171), SITE(201634), t299077, uint32_t(5)); }); });
} }
(void)({ const Value t299080 = p_122053; ({ const Value t299081[] = {Value((-0.1)), Value((-0.1)), add(w_122054, Value(0.2)), Value(((num(h4_122055) * 0.22) + 0.1)), ({ const Value t299082 = p_122053; ({ const Value t299083[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_122055) * 0.22)), listed({Value(0.0), TX(17723)}), listed({Value(1.0), TX(18530)})}; invoke(t299082, NM(127), SITE(201635), t299083, uint32_t(6)); }); }), G.INK22_6575, Value(0.0), Value(0.004)}; invoke(t299080, NM(61), SITE(201636), t299081, uint32_t(8)); }); });
return undefined;
}
// live 190995
Value w23128(const Call& c) { Globals& G = *now_; (void)c;     Value p_122172 = c[0]; Value t_122173 = c[1]; Value q3_122174 = c[2]; 
double y_122175 = ((num(get(q3_122174, NM(542), SITE(201768))) / 2.0) - 0.09);
(void)({ const Value t299359 = p_122172; ({ const Value t299360[] = {Value(0.27), Value(y_122175), Value(0.15), Value(0.15), ({ const Value t299361 = p_122172; ({ const Value t299362[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4470)}), listed({Value(0.4), TX(18503)}), listed({Value(1.0), TX(4470)})}; invoke(t299361, NM(127), SITE(201769), t299362, uint32_t(7)); }); }), G.INK22_6575, Value(0.008), Value(0.0025)}; invoke(t299359, NM(61), SITE(201770), t299360, uint32_t(8)); }); });
(void)({ const Value t299363 = p_122172; ({ const Value t299364[] = {Value(0.27), Value((y_122175 + 0.03)), Value(0.15), Value(0.085), TX(18240), G.INK22_6575, Value(0.0), Value(0.0018)}; invoke(t299363, NM(61), SITE(201771), t299364, uint32_t(8)); }); });
(void)({ const Value t299365 = p_122172; ({ const Value t299366[] = {TX(4461), Value(0.345), Value((y_122175 + 0.08)), Value(0.026), TX(18146)}; invoke(t299365, NM(174), SITE(201772), t299366, uint32_t(5)); }); });
(void)({ const Value t299367 = p_122172; ({ const Value t299368[] = {TX(2383), Value(0.345), Value((y_122175 + 0.04)), Value(0.04), TX(18124)}; invoke(t299367, NM(174), SITE(201773), t299368, uint32_t(5)); }); });
(void)({ const Value t299369 = p_122172; ({ const Value t299370[] = {Value(0.345), Value((y_122175 + 0.15)), Value(0.075), Value(0.014), TX(4785), G.INK22_6575, Value(0.002)}; invoke(t299369, NM(549), SITE(201774), t299370, uint32_t(7)); }); });
(void)({ const Value t299371 = p_122172; ({ const Value t299372[] = {Value(0.42), Value((y_122175 + 0.152)), Value(function(w23129, "", 1, {}, 2)), Value((-0.35))}; invoke(t299371, NM(664), SITE(201775), t299372, uint32_t(4)); }); });
{ double i_122177 = 0.0;
for (; (i_122177 < 5.0); (i_122177 = (i_122177 + 1.0))) {
{
double u_122178 = Jmod(({ double t299374 = (num(t_122173) * 0.22); (t299374 + (i_122177 / 5.0)); }), 1.0);
(void)({ const Value t299375 = p_122172; ({ const Value t299376[] = {Value(({ double t299378 = (0.12 + (i_122177 * 0.115)); (t299378 + (0.02 * num(({ const Value t299377[] = {add(t_122173, Value(i_122177))}; call(G.sin12_6578, undefined, t299377, uint32_t(1)); })))); })), Value(((y_122175 + 0.2) + (0.1 * u_122178))), Value((0.03 + (0.04 * u_122178))), Value((0.016 + (0.02 * u_122178))), glue({TX(18569), Value((0.3 * (1.0 - u_122178))), TX(22)}), Value(0.0)}; invoke(t299375, NM(549), SITE(201776), t299376, uint32_t(6)); }); });
}
} }
(void)f6779(p_122172, TX(4984), Value(0.16), Value((y_122175 + 0.05)), Value(0.05), 1.0, get(G.CUFF_6628, NM(2296), SITE(201777)));
(void)({ const Value t299379[] = {p_122172, t_122173, Value(0.7), get(q3_122174, NM(542), SITE(201778)), Value(14.0)}; call(G.drops2_6597, undefined, t299379, uint32_t(5)); });
return undefined;
}
// constructor 191219
Value w23178(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_122320 = c[0]; Value name_122321 = c[1]; Value t299681 = c[2]; if (t299681.undef()) t299681 = Value(0.62); Value high4_122322 = t299681; 
(void)({ const Value t299682[] = {app_122320, name_122321, Value(array())}; superCall(self, c.fn, t299682, uint32_t(3), fresh); });
(void)({ const Value t299683 = high4_122322; set(self, NM(227), t299683, SITE(201916)); t299683; });
(void)({ const Value t299684 = made(SHAPE(3212), {Value(0.0), Value(array())}); set(self, NM(876), t299684, SITE(201917)); t299684; });
(void)({ const double t299685 = 0.0; set(self, NM(174), Value(t299685), SITE(201918)); t299685; });
return self;
}
// function 191677
Value w23244(const Call& c) { (void)c;   const Value e_122484 = c.fn->held_()[0];  Value c2_122493 = c[0]; 
return Value(({ Value t300336 = get(c2_122493, NM(80), SITE(202592)); equal(t300336, get(e_122484, NM(2237), SITE(202593))); }));
}
// sitters 192027
Value w23313(const Call& c) { Globals& G = *now_; (void)c;     Value p_122783 = c[0]; Value w_122784 = c[1]; Value t_122785 = c[2]; Value E2_122786 = c[3]; Value clap_122787 = c[4]; 
{ Box* i_122788 = box(Value(0.0));
for (bool t301000 = false;; t301000 = true) { if (t301000) { i_122788 = box(i_122788->v); (i_122788->v = Value((num(i_122788->v) + 1.0)));
 } if (!less(i_122788->v, Value(5.0), 0)) break;
{
double a2_122789 = ({ double t301001 = (num(w_122784) * 0.4); (t301001 + (num(i_122788->v) * 0.92)); });
(void)({ const Value t301002 = p_122783; ({ const Value t301003[] = {Value(a2_122789), Value((G.FAR16_6664 - 0.02)), Value(function(w23314, "", 1, {Value(reinterpret_cast<uint64_t>(i_122788), 0), t_122785, clap_122787}, 2)), Value(0.0), Value(0.78)}; invoke(t301002, NM(664), SITE(203041), t301003, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 192672
Value w23439(const Call& c) { (void)c;   const double id_123070 = num(c.fn->held_()[0]);  Value l_123072 = c[0]; 
return Value(equal(get(l_123072, NM(80), SITE(203608)), Value(id_123070)));
}
// function 193038
Value w23521(const Call& c) { (void)c;   const Value car3_123240 = c.fn->held_()[0];  Value c2_123249 = c[0]; 
return Value(!equal(c2_123249, car3_123240));
}
// w 193111
Value f23558(Value x_123327, Value y_123328, double lead_123317) { 
return (less(x_123327, y_123328, 1) ? TX(19024) : (less(x_123327, y_123328, 0) ? glue({TX(19025), ({ const Value t302841 = Value(std::fabs(lead_123317)); ({ const Value t302842[] = {Value(2.0)}; invoke(t302841, NM(437), SITE(204710), t302842, uint32_t(1)); }); }), TX(16737)}) : TX(19026)));
}
// function 193171
Value w23587(const Call& c) { (void)c;     Value c2_123402 = c[0]; 
return get(c2_123402, NM(2176), SITE(204908));
}
// on14 193291
Value w23634(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value me_123480 = c.fn->held_()[0]; Box* k_123486 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value l_123482 = c.fn->held_()[2]; const Value q2_123478 = c.fn->held_()[3]; const Value room9_123481 = c.fn->held_()[4]; Box* on14_123487 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
if ((!equal(me_123480, get(self, NM(639), SITE(205212))) || ({ Value t303356 = k_123486->v; less(t303356, lengthOf(l_123482, SITE(205213)), 3); }))) {
return undefined;
}
const Value t303358 = listOf(element(l_123482, ({ const double t303357 = num(k_123486->v); k_123486->v = Value((t303357 + 1.0)); t303357; }))); Value w_123490 = element(t303358, 0.0); Value t_123491 = element(t303358, 1.0); Value len3_123492 = ({ const Value t303359 = get(self, NM(296), SITE(205214)); ({ const Value t303360[] = {({ const Value t303361[] = {get(q2_123478, NM(80), SITE(205215)), w_123490, t_123491}; call(G.lineId_5683, undefined, t303361, uint32_t(3)); }), made(SHAPE(3270), {room9_123481, Value((num(({ const Value t303362 = self; ({ const Value t303363[] = {w_123490}; invoke(t303362, NM(271), SITE(205216), t303363, uint32_t(1)); }); })) * 1.6))})}; invoke(t303359, NM(1173), SITE(205217), t303360, uint32_t(2)); }); });
if (truthy(len3_123492)) {
(void)({ const Value t303365 = ({ const Value t303364[] = {on14_123487->v, Value((num(add(len3_123492, Value(0.3))) * 1000.0))}; call(global(NM(223), SITE(205218)), undefined, t303364, uint32_t(2)); }); set(self, NM(113), t303365, SITE(205219)); t303365; });
}
return undefined;
}
// function 193318
Value w23639(const Call& c) { (void)c;      
return Value(array());
}
// nudge 194598
Value w23762(const Call& c) { Globals& G = *now_; (void)c;     Value k_123666 = c[0]; Value s2_123667 = c[1]; Value a2_123668 = c[2]; 
if (truthy(({ const Value t304265 = ({ const Value t304263 = ({ const Value t304262 = ({ const Value t304261 = element(G.nudged_6895, k_123666); truthy(t304261) ? t304261 : Value(!truthy(get(G.S43_6763, NM(2547), SITE(206085)))); }); truthy(t304262) ? t304262 : call(G.away2_7077, undefined, nullptr, uint32_t(0)); }); truthy(t304263) ? t304263 : G.sheet9_6988; }); truthy(t304265) ? t304265 : Value(less(({ const Value t304264 = get(get(G.host4_6744, NM(219), SITE(206086)), NM(1912), SITE(206087)); truthy(t304264) ? t304264 : Value(0.0); }), Value(0.0), 1)); }))) {
return undefined;
}
(void)({ const double t304266 = 1.0; put(G.nudged_6895, k_123666, Value(t304266)); t304266; });
Value c2_123669 = element(({ const Value t304267[] = {element(get(G.pad2_7151, NM(16), SITE(206088)), a2_123668)}; call(G.codes_5586, undefined, t304267, uint32_t(1)); }), 0.0); Value n3_123670 = (truthy(get(G.pad2_7151, NM(220), SITE(206091))) ? ({ Value t304272 = (truthy(({ const Value t304268 = regex(TX(19246), ""); ({ const Value t304269[] = {c2_123669}; invoke(t304268, NM(72), SITE(206089), t304269, uint32_t(1)); }); })) ? TX(19245) : TX(2)); add(t304272, ({ const Value t304270 = G.pad2_7151; ({ const Value t304271[] = {c2_123669}; invoke(t304270, NM(91), SITE(206090), t304271, uint32_t(1)); }); })); }) : TX(2));
(void)({ const Value t304273[] = {(truthy(n3_123670) ? (equal(a2_123668, TX(5255)) ? glue({n3_123670, TX(2953), s2_123667}) : glue({s2_123667, TX(2953), n3_123670})) : s2_123667), TX(2), Value(4200.0)}; call(G.say4_8458, undefined, t304273, uint32_t(3)); });
return undefined;
}
// infoOf 195286
Value w23866(const Call& c) { Globals& G = *now_; (void)c;     Value k_123755 = c[0]; Value name_123756 = c[1]; 
return glue({TX(19294), k_123755, TX(19295), name_123756, TX(18956), ({ const Value t304784 = G.shown2_6992; ({ const Value t304785[] = {k_123755}; invoke(t304784, NM(84), SITE(206599), t304785, uint32_t(1)); }); }), TX(19296)});
}
// cols2 195307
Value w23878(const Call& c) { (void)c;     Value c2_123792 = restArgs(c, 0); 
return ({ const Value t304835 = ({ const Value t304833 = c2_123792; ({ const Value t304834[] = {Value(function(w23879, "", 1, {}, 2))}; invoke(t304833, NM(16), SITE(206611), t304834, uint32_t(1)); }); }); ({ const Value t304836[] = {TX(2)}; invoke(t304835, NM(17), SITE(206612), t304836, uint32_t(1)); }); });
}
// talks 195353
Value w23896(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t304934[] = {TX(19333), TX(19334), G.TALK_5383, get(get(G.S43_6763, NM(2503), SITE(206693)), NM(2503), SITE(206694))}; call(G.ask_7010, undefined, t304934, uint32_t(4)); }), (truthy(get(get(G.S43_6763, NM(2503), SITE(206701)), NM(2503), SITE(206702))) ? ({ Value t304937 = (truthy(lengthOf(get(G.pa_6745, NM(1186), SITE(206697)), SITE(206698))) ? ({ const Value t304935[] = {TX(19335), TX(19336), G.WHO_5385, get(get(G.S43_6763, NM(2503), SITE(206695)), NM(425), SITE(206696))}; call(G.ask_7010, undefined, t304935, uint32_t(4)); }) : TX(2)); add(t304937, ({ const Value t304936[] = {TX(19337), TX(19338), G.WILD4_5384, get(get(G.S43_6763, NM(2503), SITE(206699)), NM(110), SITE(206700))}; call(G.ask_7010, undefined, t304936, uint32_t(4)); })); }) : TX(2)), ({ const Value t304938[] = {TX(19339), TX(19340), listed({TX(19341), TX(19342), TX(19343), TX(19344)}), get(get(G.S43_6763, NM(2503), SITE(206703)), NM(1837), SITE(206704))}; call(G.ask_7010, undefined, t304938, uint32_t(4)); })});
}
// newDriver 196192
Value w24087(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6822();
(void)({ const Value t306057 = G.drivers_5148; ({ const Value t306058[] = {TX(2)}; invoke(t306057, NM(307), SITE(207664), t306058, uint32_t(1)); }); });
(void)({ const Value t306059 = G.store4_5146; ({ const Value t306060[] = {TX(19729), Value(1.0)}; invoke(t306059, NM(76), SITE(207665), t306060, uint32_t(2)); }); });
(void)({ const Value t306061 = global(NM(2801), SITE(207666)); invoke(t306061, NM(4482), SITE(207667), nullptr, uint32_t(0)); });
return undefined;
}
// on 196655
Value w24161(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad2_7151, NM(220), SITE(208010));
}
// function 196681
Value w24172(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306528 = G.tour_7080; ({ const Value t306529[] = {Value(1.0)}; invoke(t306528, NM(2613), SITE(208025), t306529, uint32_t(1)); }); });
}
// safely 197446
Value w24229(const Call& c) { Globals& G = *now_; (void)c;     Value f3_124217 = c[0]; 
{ try {
(void)call(f3_124217, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t306817) { (void)t306817; Value e_124218 = t306817.v;
(void)({ const Value t306818 = G.report_247; ({ const Value t306819[] = {TX(19814), ({ const Value t306820 = get(e_124218, NM(1612), SITE(208278)); truthy(t306820) ? t306820 : e_124218; })}; invoke(t306818, NM(2818), SITE(208279), t306819, uint32_t(2)); }); });
if (!truthy(({ const Value t306821 = G.told4_7188; ({ const Value t306822[] = {get(e_124218, NM(2817), SITE(208280))}; invoke(t306821, NM(84), SITE(208281), t306822, uint32_t(1)); }); }))) {
{
(void)({ const Value t306823 = G.told4_7188; ({ const Value t306824[] = {get(e_124218, NM(2817), SITE(208282))}; invoke(t306823, NM(307), SITE(208283), t306824, uint32_t(1)); }); });
(void)({ const Value t306825 = global(NM(2498), SITE(208284)); ({ const Value t306826[] = {({ const Value t306827 = get(e_124218, NM(1612), SITE(208285)); truthy(t306827) ? t306827 : e_124218; })}; invoke(t306825, NM(2819), SITE(208286), t306826, uint32_t(1)); }); });
}
}
for (Walk t306828(listed({G.tour_7080, G.strip5_6755, G.stage_6756})); t306828.next();) { Value q2_124219 = t306828.now();
{ double i_124220 = 0.0;
for (; (i_124220 < 40.0); (i_124220 = (i_124220 + 1.0))) {
(void)({ Value t306831; t306831 = ({ const Value t306833 = ({ const Value t306832 = get(q2_124219, NM(103), SITE(208287)); if (t306832.none()) goto L306830; get(t306832, NM(7), SITE(208288)); }); if (t306833.none()) goto L306830; const Value t306834 = get(t306833, NM(40), SITE(208289)); if (t306834.none()) goto L306830; call(t306834, t306833, nullptr, uint32_t(0)); }); L306830: t306831; });
} }
}
} }
return undefined;
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)f8, "clocks.js:206 ringed"},
{(const void*)f14, "leafwork.js:26 make"},
{(const void*)w180, "bodylight.js:34 function"},
{(const void*)f326, "carart.js:1561 shine5"},
{(const void*)f430, "shadows.js:14 dab"},
{(const void*)w457, "mould.js:31 function"},
{(const void*)w463, "mould.js:35 quadraticCurveTo"},
{(const void*)f519, "waterface.js:8 at19"},
{(const void*)w544, "germanyview.js:107 function"},
{(const void*)f582, "alpsview.js:10 flag"},
{(const void*)w694, "road.js:128 function"},
{(const void*)f832, "groves.js:24 seen"},
{(const void*)f869, "roadcars.js:121 box11"},
{(const void*)f877, "roadcars.js:173 limb4"},
{(const void*)w1036, "figure.js:213 harp"},
{(const void*)w1051, "figure.js:215 baby"},
{(const void*)w1058, "figure.js:215 jerry"},
{(const void*)w1099, "fauna.js:232 function"},
{(const void*)w1101, "fauna.js:275 function"},
{(const void*)w1102, "fauna.js:275 function"},
{(const void*)f1109, "fauna.js:291 tail4"},
{(const void*)w1129, "wildkin.js:65 function"},
{(const void*)w1228, "roadstop.js:20 function"},
{(const void*)w1363, "stationlocal.js:70 function"},
{(const void*)g1558, "stationwild.js:26 function"}, {(const void*)w1558, "stationwild.js:26 function"},
{(const void*)g1609, "stationwild.js:52 function"}, {(const void*)w1609, "stationwild.js:52 function"},
{(const void*)f1753, "stationmoonrest.js:13 O2"},
{(const void*)g1845, "stationmoon.js:21 function"}, {(const void*)w1845, "stationmoon.js:21 function"},
{(const void*)w1853, "stationmoon.js:25 function"},
{(const void*)f1938, "africabeasts.js:103 limb4"},
{(const void*)w2118, "roadpaint.js:18 function"},
{(const void*)f2126, "roadpaint.js:30 trace5"},
{(const void*)f2370, "roadview.js:515 lay5"},
{(const void*)f2519, "roadview.js:801 picnic2"},
{(const void*)w2902, "nevadaland.js:175 function"},
{(const void*)f2980, "africahouses.js:36 plant3"},
{(const void*)f3035, "stalls.js:26 stand3"},
{(const void*)f3076, "asiaview.js:99 lo"},
{(const void*)f3092, "asiaview.js:127 r4"}, {(const void*)w3092, "asiaview.js:127 r4"},
{(const void*)w3171, "asiaplaces.js:67 skyline3"},
{(const void*)f3203, "asiaplaces.js:135 citystreet"},
{(const void*)f3230, "africaplaces.js:76 r4"}, {(const void*)w3230, "africaplaces.js:76 r4"},
{(const void*)w3293, "floridaview.js:305 function"},
{(const void*)w3355, "floridaplaces.js:128 function"},
{(const void*)f3455, "mooncity.js:93 street4"},
{(const void*)f3466, "mooncity.js:104 at19"}, {(const void*)w3466, "mooncity.js:104 at19"},
{(const void*)w3473, "mooncity.js:108 function"},
{(const void*)w3503, "mooncity.js:128 function"},
{(const void*)f3545, "mooncity.js:180 t"},
{(const void*)w3590, "mooncity.js:231 function"},
{(const void*)f3626, "moonsky.js:56 fb2"},
{(const void*)f3708, "dreamview.js:51 r4"},
{(const void*)w3830, "japantokyo.js:126 function"},
{(const void*)w3845, "japantokyo.js:139 function"},
{(const void*)w3887, "japantokyo.js:204 function"},
{(const void*)f3892, "japantokyo.js:214 bed2"},
{(const void*)f3897, "japantokyo.js:217 area6"},
{(const void*)f4167, "earth.js:89 sheer"},
{(const void*)w4202, "gorge.js:13 function"},
{(const void*)f4208, "gorge.js:23 r4"},
{(const void*)f4302, "terraces.js:7 at19"},
{(const void*)f4391, "borewall.js:8 block8"},
{(const void*)f4445, "sites.js:298 digits"},
{(const void*)f4446, "sites.js:300 layout2"},
{(const void*)f4495, "mend.js:14 on14"},
{(const void*)w4508, "mend.js:20 function"},
{(const void*)f4567, "form3.js:15 shape9"},
{(const void*)f4583, "form3.js:50 depth"},
{(const void*)f4587, "form3.js:68 clear2"},
{(const void*)w4667, "form3.js:133 function"},
{(const void*)f4668, "form3.js:134 wall22"},
{(const void*)f4791, "storypeople.js:12 stand6"},
{(const void*)f4795, "storypeople.js:16 P15"},
{(const void*)f4906, "gate.js:28 low9"},
{(const void*)f4917, "lines.js:6 relit"},
{(const void*)f4931, "lines.js:26 s2"},
{(const void*)f4936, "tokyo.js:15 B14"}, {(const void*)w4936, "tokyo.js:15 B14"},
{(const void*)w5005, "skin.js:11 function"},
{(const void*)w5059, "solid.js:10 function"},
{(const void*)w5118, "solid.js:65 function"},
{(const void*)w5182, "solid.js:88 function"},
{(const void*)w5384, "crash.js:144 function"},
{(const void*)w5463, "radio.js:24 function"},
{(const void*)w5481, "board.js:53 curve5"},
{(const void*)w5486, "board.js:60 row6"},
{(const void*)w5553, "builder.js:31 function"},
{(const void*)w5616, "builder.js:34 function"},
{(const void*)w5663, "builder.js:136 price"},
{(const void*)f5707, "careerroad.js:18 u"},
{(const void*)w5731, "careerroad.js:36 drop"},
{(const void*)w5776, "career.js:267 decide"},
{(const void*)f5786, "career.js:291 ladderWithout"},
{(const void*)w5807, "career.js:365 phorn"},
{(const void*)w6069, "shoprudy.js:40 function"},
{(const void*)f6182, "shopollie.js:88 garden2"},
{(const void*)w6194, "shopollie.js:94 function"},
{(const void*)w6328, "shophome.js:109 function"},
{(const void*)f6399, "shopshed.js:182 seizes"}, {(const void*)w6399, "shopshed.js:182 seizes"},
{(const void*)w6450, "shopshed.js:238 at"},
{(const void*)w6536, "shoppaint.js:44 view"},
{(const void*)w6614, "shopacts.js:105 function"},
{(const void*)w6623, "shopacts.js:131 at"},
{(const void*)f6682, "shopdeal.js:72 haggle"},
{(const void*)w6744, "shopbig.js:54 function"},
{(const void*)w6756, "shopbig.js:78 function"},
{(const void*)w7038, "draw.js:205 group"},
{(const void*)f7105, "draw.js:295 pos"},
{(const void*)w7218, "dials2.js:164 back"},
{(const void*)w7316, "dials2.js:401 function"},
{(const void*)w7335, "dials2.js:449 live"},
{(const void*)w7465, "dials.js:211 pos"},
{(const void*)w7490, "dials.js:288 up"},
{(const void*)w7636, "dials.js:550 function"},
{(const void*)w7641, "dials.js:562 function"},
{(const void*)w7666, "clocks.js:8 parts"},
{(const void*)f7711, "clocks.js:154 side8"},
{(const void*)w7797, "report.js:6 r1"},
{(const void*)w7803, "report.js:13 way"},
{(const void*)w7903, "motion.js:21 speedSet"},
{(const void*)w7977, "paint.js:100 wear2"},
{(const void*)w8041, "threewheel.js:29 rear"},
{(const void*)w8101, "traffic.js:83 back"},
{(const void*)w8157, "traffic.js:195 first"},
{(const void*)w8173, "traffic.js:232 nose"},
{(const void*)w8378, "traffic.js:594 nose"},
{(const void*)w8380, "traffic.js:598 nose"},
{(const void*)w8550, "bones.js:5 dot"},
{(const void*)w8596, "dusk.js:23 function"},
{(const void*)w8880, "street.js:286 front"},
{(const void*)w8883, "street.js:305 dash"},
{(const void*)w9060, "cars2.js:75 draw"},
{(const void*)w9099, "groupc.js:3 screws"},
{(const void*)w9327, "cars3.js:14 door"},
{(const void*)w9386, "peoples.js:22 moneyAt"},
{(const void*)w9463, "townside.js:36 grass"},
{(const void*)w9538, "mould.js:8 parse"},
{(const void*)w9626, "germanyview.js:92 function"},
{(const void*)w9743, "pumproofs.js:28 near"},
{(const void*)w9819, "germanystation.js:81 shop"},
{(const void*)f9825, "germanystation.js:96 at19"},
{(const void*)w9836, "alpsview.js:7 lamp2"},
{(const void*)w9879, "alpsview.js:78 skislope"},
{(const void*)w9997, "germanysights.js:97 function"},
{(const void*)w10003, "germanysights.js:104 needle"},
{(const void*)f10018, "germanysights.js:131 h4"},
{(const void*)w10022, "germanysights.js:137 farmstead"},
{(const void*)w10107, "germanyland.js:144 firstOld"},
{(const void*)w10173, "germanylittles.js:41 disc"},
{(const void*)w10204, "germanylittles.js:96 wheelmonument"},
{(const void*)w10297, "roadfine.js:47 company"},
{(const void*)w10308, "roadfine.js:74 posed"},
{(const void*)w10356, "roadhorn.js:18 side"},
{(const void*)w10450, "roadclose.js:43 same"},
{(const void*)w10454, "roadclose.js:48 stage"},
{(const void*)w10497, "roadsolid.js:66 step"},
{(const void*)w10515, "roadroom.js:39 test"},
{(const void*)w10518, "roadroom.js:44 at19"},
{(const void*)w10563, "roadhand.js:70 plan"},
{(const void*)w10638, "roadcount.js:7 kin2"},
{(const void*)w10652, "traffic.js:25 wish"},
{(const void*)w10675, "traffic.js:73 over"},
{(const void*)w10739, "roadlamps.js:13 deckOn"},
{(const void*)w10743, "roadlamps.js:17 clearWall"},
{(const void*)f10756, "roadage.js:53 by3"},
{(const void*)w10799, "roadage.js:99 pit3"},
{(const void*)f10802, "roadage.js:99 soft42"},
{(const void*)w11005, "fauna.js:110 STRIDE"},
{(const void*)w11019, "wildkin.js:9 between2"},
{(const void*)w11182, "stationkinds.js:20 say2"},
{(const void*)w11193, "stationkinds.js:47 function"},
{(const void*)w11218, "stationkinds.js:129 function"},
{(const void*)w11285, "roadstop.js:185 rear"},
{(const void*)w11419, "stationplays.js:107 function"},
{(const void*)w11439, "stationplays.js:118 when"},
{(const void*)f11747, "roadherd.js:22 h4"},
{(const void*)w11803, "shopthings.js:1 ease"},
{(const void*)w11839, "cloudpaint.js:6 S11"},
{(const void*)w11954, "weather.js:54 blank"},
{(const void*)w12041, "wild.js:72 gnome"},
{(const void*)w12062, "wild.js:98 snowman"},
{(const void*)w12089, "wild.js:146 function"},
{(const void*)w12106, "weatherview.js:60 between"},
{(const void*)w12167, "shopthings.js:24 ink"},
{(const void*)w12176, "shopthings.js:31 arc"},
{(const void*)w12252, "shopthings.js:133 function"},
{(const void*)f12317, "shopwrecks.js:116 at19"},
{(const void*)w12447, "stills.js:32 function"},
{(const void*)w12587, "alpssights.js:102 function"},
{(const void*)w12594, "alpsvillage.js:5 function"},
{(const void*)w12637, "alpsvillage.js:75 function"},
{(const void*)w12683, "alpsland.js:42 function"},
{(const void*)w12781, "alps.js:4 day3"},
{(const void*)w12788, "alps.js:23 rock"},
{(const void*)w12817, "nevadaview.js:10 pane6"},
{(const void*)w12838, "nevadaview.js:32 ocotillo"},
{(const void*)w12850, "nevadaview.js:46 sage"},
{(const void*)w13055, "nevadaland.js:181 function"},
{(const void*)w13134, "nevadasights.js:29 function"},
{(const void*)w13152, "nevadasights.js:49 function"},
{(const void*)w13222, "nevadasights.js:130 function"},
{(const void*)w13251, "nevadasights.js:159 function"},
{(const void*)f13429, "nevadacity.js:36 show4"},
{(const void*)w13440, "nevadacity.js:56 canalpalace"},
{(const void*)w13496, "africaplants.js:3 function"},
{(const void*)w13583, "africalittles.js:24 parasol"},
{(const void*)w13585, "africalittles.js:27 van"},
{(const void*)w13591, "africalittles.js:33 each"},
{(const void*)w13595, "africalittles.js:36 r"},
{(const void*)w13629, "africalittles.js:56 function"},
{(const void*)w13636, "africalittles.js:63 busstop"},
{(const void*)f13696, "africaview.js:25 X"},
{(const void*)w13763, "africaview.js:104 shoreline"},
{(const void*)w13859, "africamarket.js:44 mats"},
{(const void*)w13894, "asiaview.js:20 neonText2"},
{(const void*)w14111, "asiaplaces.js:166 coveredbridge"},
{(const void*)w14134, "asiaplaces.js:187 glasshouses"},
{(const void*)w14340, "africa.js:32 byCape"},
{(const void*)w14357, "africa.js:80 species"},
{(const void*)w14359, "africa.js:89 dry"},
{(const void*)f14563, "floridaview.js:146 w"},
{(const void*)w14654, "floridaview.js:256 flats"},
{(const void*)w14722, "floridaplaces.js:29 function"},
{(const void*)w14739, "floridaplaces.js:145 function"},
{(const void*)w14741, "floridaplaces.js:149 regatta"},
{(const void*)w14841, "floridaplaces.js:240 function"},
{(const void*)w14858, "floridaplaces.js:264 birdwatchers"},
{(const void*)w14903, "floridacity.js:25 at"},
{(const void*)w15128, "moontown.js:67 shed"},
{(const void*)w15252, "mooncity.js:244 apply"},
{(const void*)w15479, "japankit.js:16 fireworks"},
{(const void*)w15485, "japankit.js:19 crop2"},
{(const void*)f15508, "japankit.js:74 post2"},
{(const void*)w15514, "japankit.js:85 curtain"},
{(const void*)w15560, "japantokyo.js:18 function"},
{(const void*)f15564, "japantokyo.js:22 y"},
{(const void*)w15601, "japantokyo.js:208 stretch"},
{(const void*)w15655, "japanplaces.js:36 function"},
{(const void*)w15716, "japanplaces.js:98 function"},
{(const void*)w15751, "japanlittles.js:40 DAYTIME"},
{(const void*)w15881, "japanview.js:24 S19"},
{(const void*)w15915, "japan.js:43 snow"},
{(const void*)w15930, "japan.js:91 function"},
{(const void*)w15948, "track.js:38 get"},
{(const void*)w15951, "track.js:42 face"},
{(const void*)w15976, "stamps.js:15 breathe"},
{(const void*)w16009, "stamps.js:52 spanOf"},
{(const void*)w16091, "roofs.js:19 ring4"},
{(const void*)f16136, "roofs.js:112 p"},
{(const void*)w16413, "stop.js:16 box"},
{(const void*)w16459, "close.js:44 dir"},
{(const void*)w16496, "moon.js:51 function"},
{(const void*)w16519, "moon.js:74 function"},
{(const void*)w16535, "moon.js:89 function"},
{(const void*)f16548, "moon.js:97 V5"},
{(const void*)f16556, "moon.js:111 r0"}, {(const void*)w16556, "moon.js:111 r0"},
{(const void*)w16665, "moon.js:162 function"},
{(const void*)w16726, "moon.js:235 function"},
{(const void*)w16777, "houses.js:3 sheet4"},
{(const void*)w16892, "scene.js:14 mixc12"},
{(const void*)w16900, "scene.js:40 with"},
{(const void*)w16973, "scene.js:164 whole"},
{(const void*)f17004, "scene.js:196 freeOf"},
{(const void*)w17048, "scene.js:231 function"},
{(const void*)w17076, "scene.js:252 grown"},
{(const void*)f17097, "scene.js:278 g"},
{(const void*)w17117, "scene.js:294 function"},
{(const void*)w17138, "scene.js:312 function"},
{(const void*)w17169, "scene.js:364 work"},
{(const void*)w17194, "scene.js:382 function"},
{(const void*)w17322, "skin.js:8 round12"},
{(const void*)w17347, "out.js:17 weld"},
{(const void*)f17502, "moonview.js:19 side8"},
{(const void*)w17538, "folk.js:6 constructor"},
{(const void*)w17556, "yard.js:31 ours"},
{(const void*)w17724, "view.js:80 function"},
{(const void*)w17740, "view.js:107 gusts"},
{(const void*)w17829, "cab.js:79 function"},
{(const void*)w17932, "scene.js:152 helmOff"},
{(const void*)w18137, "ride.js:49 under"},
{(const void*)w18158, "strip.js:6 shape11"},
{(const void*)w18217, "order.js:4 function"},
{(const void*)w18242, "profile.js:15 add"},
{(const void*)w18253, "garage.js:13 h"},
{(const void*)w18314, "rival.js:3 at15"},
{(const void*)w18354, "link.js:43 function"},
{(const void*)w18409, "rivals.js:74 gear"},
{(const void*)w18442, "eveningroad.js:15 want"},
{(const void*)w18530, "crowd.js:143 crashed"},
{(const void*)w18544, "crowd.js:210 maybe"},
{(const void*)w18709, "surroundlife.js:111 function"},
{(const void*)w18831, "surroundlife.js:212 function"},
{(const void*)w18878, "surround.js:78 function"},
{(const void*)w18880, "surround.js:80 function"},
{(const void*)w18884, "surround.js:84 function"},
{(const void*)w18887, "surround.js:88 function"},
{(const void*)w18913, "surround.js:115 function"},
{(const void*)w18950, "surround.js:154 function"},
{(const void*)w19015, "surround.js:228 function"},
{(const void*)w19068, "station.js:37 stop"},
{(const void*)w19128, "station.js:153 function"},
{(const void*)w19155, "station.js:210 wide"},
{(const void*)g19192, "radio.js:47 play"}, {(const void*)w19192, "radio.js:47 play"},
{(const void*)w19239, "announcer.js:67 function"},
{(const void*)w19351, "stage.js:117 P15"},
{(const void*)w19361, "stage.js:122 say6"},
{(const void*)f19442, "venue.js:108 day17"},
{(const void*)w19466, "venue.js:128 function"},
{(const void*)f19529, "board.js:43 w"},
{(const void*)w19650, "offroad.js:4 ease14"},
{(const void*)w19671, "roadfeel.js:9 step"},
{(const void*)w19723, "tour.js:94 walk"},
{(const void*)w19743, "tour.js:157 hard"},
{(const void*)w19757, "tour.js:211 frame"},
{(const void*)f19859, "hello.js:30 $2"},
{(const void*)w19863, "hello.js:31 function"},
{(const void*)w20044, "builder.js:10 function"},
{(const void*)w20181, "story.js:270 act"},
{(const void*)w20207, "story.js:312 with"},
{(const void*)w20218, "story.js:332 ask"},
{(const void*)w20251, "story.js:383 ask"},
{(const void*)w20291, "story.js:445 with"},
{(const void*)w20336, "roadwords.js:32 lines"},
{(const void*)w20358, "career.js:79 carName"},
{(const void*)w20543, "career.js:492 text"},
{(const void*)w20554, "career.js:495 text"},
{(const void*)w20568, "career.js:499 title"},
{(const void*)w20603, "career.js:546 need2"},
{(const void*)w20696, "career.js:637 waydrop"},
{(const void*)w20723, "career.js:670 roadSky"},
{(const void*)w20774, "career.js:926 function"},
{(const void*)w20840, "career.js:1015 function"},
{(const void*)w20918, "career.js:1056 function"},
{(const void*)w20953, "careerrun.js:16 settled"},
{(const void*)w21005, "careerrun.js:118 slip"},
{(const void*)w21046, "shoprudy.js:66 function"},
{(const void*)w21109, "shopmarta.js:37 function"},
{(const void*)w21193, "shopollie.js:5 S35"},
{(const void*)w21293, "shopollie.js:151 function"},
{(const void*)w21429, "shophome.js:5 on6"},
{(const void*)w21544, "shophome.js:137 at"},
{(const void*)w21565, "shophome.js:146 function"},
{(const void*)w21574, "shopshed.js:5 extras"},
{(const void*)w21632, "shopshed.js:94 function"},
{(const void*)w21791, "shoplife.js:34 at"},
{(const void*)w21821, "shoplife.js:43 at"},
{(const void*)w22013, "shop.js:92 function"},
{(const void*)w22096, "shopdeal.js:16 function"},
{(const void*)w22167, "shopbig.js:60 at"},
{(const void*)w22175, "shopbig.js:66 won"},
{(const void*)w22472, "tin.js:97 function"},
{(const void*)f22507, "lastweek.js:51 make6"},
{(const void*)w22527, "lastweek.js:79 function"},
{(const void*)w22549, "weekcard.js:34 tarmac2"},
{(const void*)w22566, "weekcard.js:58 function"},
{(const void*)w22570, "weekcard.js:66 live"},
{(const void*)w22737, "weekcard.js:189 function"},
{(const void*)w22745, "weekcard.js:192 function"},
{(const void*)w22868, "storyart.js:96 tapetwo"},
{(const void*)w22875, "storyart.js:100 function"},
{(const void*)w22893, "storyart.js:107 back"},
{(const void*)w22946, "storyart.js:133 back"},
{(const void*)w23023, "storyart.js:180 live"},
{(const void*)w23092, "storyart.js:205 function"},
{(const void*)w23128, "storyart.js:215 live"},
{(const void*)w23178, "storyart.js:244 constructor"},
{(const void*)w23244, "roadpages.js:27 function"},
{(const void*)w23313, "roadcards.js:57 sitters"},
{(const void*)w23439, "careerview.js:94 function"},
{(const void*)w23521, "careerview.js:192 function"},
{(const void*)f23558, "careerview.js:222 w"},
{(const void*)w23587, "careerview.js:263 function"},
{(const void*)w23634, "storyvoice.js:26 on14"},
{(const void*)w23639, "main.js:20 function"},
{(const void*)w23762, "main.js:284 nudge"},
{(const void*)w23866, "main.js:384 infoOf"},
{(const void*)w23878, "main.js:394 cols2"},
{(const void*)w23896, "main.js:409 talks"},
{(const void*)w24087, "main.js:552 newDriver"},
{(const void*)w24161, "main.js:631 on"},
{(const void*)w24172, "main.js:633 function"},
{(const void*)w24229, "main.js:775 safely"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
