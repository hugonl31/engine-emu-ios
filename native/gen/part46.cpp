#include "game.hpp"
// make 9146
Value f14(Value name_8628, Value sh4_8629, double s2_8630) { Globals& G = *now_; 
Value kind3_8631 = element(G.KIND2_273, name_8628); Value out10_8632 = made(SHAPE(2), {Value(array()), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), Value(array()), Value(array())});
if (!truthy(kind3_8631)) {
return null;
}
Value all6_8633 = ({ const Value t162 = get(sh4_8629, NM(51), SITE(101)); truthy(t162) ? t162 : listed({sh4_8629}); }); Value low9_8634 = (truthy(get(sh4_8629, NM(52), SITE(103))) ? element(({ const Value t163[] = {listed({get(sh4_8629, NM(52), SITE(102))})}; call(G.box_278, undefined, t163, uint32_t(1)); }), 3.0) : Value(((equal(name_8628, TX(24)) || equal(kind3_8631, TX(25))) ? 0.0 : 0.1))); Value leafy_8636 = (equal(lengthOf(all6_8633, SITE(105)), Value(1.0)) ? all6_8633 : ({ const Value t164 = all6_8633; ({ const Value t165[] = {Value(function(w16, "", 1, {name_8628, kind3_8631, sh4_8629, all6_8633}, 2))}; invoke(t164, NM(70), SITE(104), t165, uint32_t(1)); }); })); Value wood5_8637 = (less(lengthOf(all6_8633, SITE(107)), Value(1.0), 1) ? ({ const Value t166 = all6_8633; ({ const Value t167[] = {Value(function(w17, "", 1, {sh4_8629, all6_8633, name_8628, kind3_8631}, 2))}; invoke(t166, NM(70), SITE(106), t167, uint32_t(1)); }); }) : Value(array()));
if (!truthy(lengthOf(leafy_8636, SITE(108)))) {
return null;
}
const Value t169 = listOf(({ const Value t168[] = {leafy_8636}; call(G.box_278, undefined, t168, uint32_t(1)); })); Value x02_8638 = element(t169, 0.0); Value x12_8639 = element(t169, 1.0); Box* y02_8640 = box(element(t169, 2.0)); Value y12_8641 = element(t169, 3.0);
if (!truthy(get(sh4_8629, NM(51), SITE(109)))) {
(void)(y02_8640->v = Value(Jmax(num(y02_8640->v), num(low9_8634))));
}
double W9_8642 = (num(x12_8639) - num(x02_8638)); double H7_8643 = (num(y12_8641) - num(y02_8640->v));
if (equal(name_8628, TX(26))) {
{
Value core2_8664 = Value(array());
{ double e_8669 = 0.0;
for (; (e_8669 <= 14.0); (e_8669 = (e_8669 + 1.0))) {
{
double u_8670 = (e_8669 / 14.0);
(void)({ const Value t171 = core2_8664; ({ const Value t172[] = {listed({({ const Value t173[] = {x02_8638, x12_8639, Value((0.1 + (0.8 * u_8670)))}; call(G.mix3_265, undefined, t173, uint32_t(3)); }), ({ Value t175 = y02_8640->v; add(t175, Value((H7_8643 * ({ double t174 = ((0.12 + (0.34 * std::sin((M_PI * u_8670)))) + (truthy(double(i32(e_8669) & i32(1.0))) ? 0.09 : 0.0)); (t174 + (0.06 * num(f20(Value(e_8669), 1.0, s2_8630)))); })))); })})}; invoke(t171, NM(2), SITE(110), t172, uint32_t(1)); }); });
}
} }
{ double e_8671 = 8.0;
for (; (e_8671 >= 0.0); (e_8671 = (e_8671 - 1.0))) {
(void)({ const Value t177 = core2_8664; ({ const Value t178[] = {listed({({ const Value t179[] = {x02_8638, x12_8639, Value((0.2 + ((0.6 * e_8671) / 8.0)))}; call(G.mix3_265, undefined, t179, uint32_t(3)); }), add(y02_8640->v, Value((H7_8643 * 0.03)))})}; invoke(t177, NM(2), SITE(111), t178, uint32_t(1)); }); });
} }
(void)({ const Value t180 = get(out10_8632, NM(65), SITE(112)); ({ const Value t181[] = {core2_8664, ({ const Value t182 = core2_8664; ({ const Value t183[] = {Value(function(w24, "", 1, {Value(reinterpret_cast<uint64_t>(y02_8640), 0)}, 2))}; invoke(t182, NM(16), SITE(113), t183, uint32_t(1)); }); })}; invoke(t180, NM(2), SITE(114), t181, uint32_t(2)); }); });
{ double i_8674 = 0.0;
for (; (i_8674 < 54.0); (i_8674 = (i_8674 + 1.0))) {
{
Value x_8675 = ({ const Value t185[] = {x02_8638, x12_8639, Value((0.07 + (0.86 * num(f20(Value(i_8674), 3.0, s2_8630)))))}; call(G.mix3_265, undefined, t185, uint32_t(3)); }); Value y_8676 = ({ Value t186 = y02_8640->v; add(t186, Value((H7_8643 * (0.26 + (0.62 * num(f20(Value(i_8674), 4.0, s2_8630))))))); }); double w_8677 = (W9_8642 * (0.022 + (0.016 * num(f20(Value(i_8674), 5.0, s2_8630))))); double u_8678 = (H7_8643 * (0.075 + (0.05 * num(f20(Value(i_8674), 6.0, s2_8630))))); double up6_8679 = ((num(y_8676) - num(y02_8640->v)) / H7_8643);
if ((!truthy(f18(x_8675, y_8676, y02_8640, leafy_8636)) || !truthy(f18(x_8675, add(y_8676, Value((u_8678 * 0.8))), y02_8640, leafy_8636)))) {
continue;
}
Value l_8680 = f23(x_8675, y_8676, w_8677, u_8678);
if ((Jmod(i_8674, 3.0) == 0.0)) {
{
(void)({ const Value t187 = get(out10_8632, NM(65), SITE(115)); ({ const Value t188[] = {l_8680}; invoke(t187, NM(2), SITE(116), t188, uint32_t(1)); }); });
continue;
}
}
for (Walk t189(listed({Value(0.0), Value(1.0)})); t189.next();) { Value o_8681 = t189.now();
if (({ Value t190 = f20(Value(i_8674), 7.0, s2_8630); less(t190, Value(((up6_8679 * 0.9) + (0.45 * ((truthy(o_8681) ? (num(x_8675) - num(x02_8638)) : (num(x12_8639) - num(x_8675))) / W9_8642)))), 0); })) {
(void)({ const Value t191 = element(((Jmod(i_8674, 3.0) == 1.0) ? get(out10_8632, NM(66), SITE(117)) : get(out10_8632, NM(67), SITE(118))), o_8681); ({ const Value t192[] = {l_8680}; invoke(t191, NM(2), SITE(119), t192, uint32_t(1)); }); });
}
}
}
} }
}
} else {
if (equal(kind3_8631, TX(27))) {
{
for (Walk t193(({ const Value t196 = ({ const Value t195 = get(sh4_8629, NM(54), SITE(120)); truthy(t195) ? t195 : Value(array()); }); invoke(t196, NM(71), SITE(121), nullptr, uint32_t(0)); })); t193.next();) { const Value t194 = listOf(t193.now()); Value n3_8682 = element(t194, 0.0); Value f3_8683 = element(t194, 1.0);
{
bool low__8685 = (std::sin(num(get(f3_8683, NM(60), SITE(122)))) < 0.1);
if (truthy(({ const Value t197 = get(f3_8683, NM(64), SITE(123)); truthy(t197) ? t197 : Value((low__8685 && less(get(f3_8683, NM(62), SITE(124)), Value(1.0), 1))); }))) {
{
Value l_8690 = listed({listed({Value(({ Value t199 = get(f3_8683, NM(7), SITE(125)); (num(t199) - (({ double t198 = std::cos(num(get(f3_8683, NM(60), SITE(126)))); (t198 * num(get(f3_8683, NM(61), SITE(127)))); }) * 0.1)); })), Value(({ Value t201 = get(f3_8683, NM(8), SITE(128)); (num(t201) - (({ double t200 = std::sin(num(get(f3_8683, NM(60), SITE(129)))); (t200 * num(get(f3_8683, NM(61), SITE(130)))); }) * 0.1)); }))})}); double N9_8691 = (num(get(f3_8683, NM(63), SITE(131))) * 2.0);
{ double e_8692 = 0.0;
for (; (e_8692 <= N9_8691); (e_8692 = (e_8692 + 1.0))) {
(void)({ const Value t203 = l_8690; ({ const Value t204[] = {({ double t205 = ((e_8692 / N9_8691) - 0.5); f25(t205, (truthy(double(i32(e_8692) & i32(1.0))) ? 0.62 : (truthy(get(f3_8683, NM(64), SITE(132))) ? 0.84 : 0.96)), f3_8683); })}; invoke(t203, NM(2), SITE(133), t204, uint32_t(1)); }); });
} }
(void)({ const Value t206 = get(out10_8632, NM(65), SITE(134)); ({ const Value t207[] = {l_8690}; invoke(t206, NM(2), SITE(135), t207, uint32_t(1)); }); });
continue;
}
}
double N8_8686 = (less(get(f3_8683, NM(62), SITE(136)), Value(1.0), 1) ? 4.0 : 1.0);
{ double e_8693 = 0.0;
for (; (e_8693 < N8_8686); (e_8693 = (e_8693 + 1.0))) {
{
double u_8694 = (((e_8693 + 0.5) / N8_8686) - 0.5);
(void)({ const Value t209 = get(out10_8632, NM(65), SITE(137)); ({ const Value t210[] = {listed({f25(u_8694, 0.0, f3_8683), f25((u_8694 - 0.07), 0.5, f3_8683), f25(u_8694, 0.84, f3_8683), f25((u_8694 + 0.05), 0.5, f3_8683)})}; invoke(t209, NM(2), SITE(138), t210, uint32_t(1)); }); });
}
} }
if ((!low__8685 || (Jmod(num(n3_8682), 3.0) == 0.0))) {
for (Walk t211(listed({Value(0.0), Value(1.0)})); t211.next();) { Value o_8695 = t211.now();
{
double d_8696 = ((({ double t212 = (truthy(o_8695) ? 1.0 : (-1.0)); (t212 * (std::cos(num(get(f3_8683, NM(60), SITE(139)))) + 0.0001)); }) > (-0.35)) ? 1.0 : 0.0);
if (!truthy(d_8696)) {
continue;
}
{ double e_8697 = 0.0;
for (; ({ double t214 = e_8697; (t214 < (less(get(f3_8683, NM(62), SITE(140)), Value(1.0), 1) ? 3.0 : 1.0)); }); (e_8697 = (e_8697 + 1.0))) {
{
double u_8698 = (less(get(f3_8683, NM(62), SITE(141)), Value(1.0), 1) ? ({ double t215 = (truthy(o_8695) ? (-1.0) : 1.0); (t215 * (0.1 + (0.13 * e_8697))); }) : 0.2);
(void)({ const Value t216 = element(get(out10_8632, NM(66), SITE(142)), o_8695); ({ const Value t217[] = {listed({f25(u_8698, 0.3, f3_8683), f25((u_8698 - 0.04), 0.6, f3_8683), f25(u_8698, 0.8, f3_8683), f25((u_8698 + 0.04), 0.6, f3_8683)})}; invoke(t216, NM(2), SITE(143), t217, uint32_t(1)); }); });
}
} }
}
}
}
}
}
}
} else {
if (equal(kind3_8631, TX(28))) {
{
double r4_8699 = (Jmin(W9_8642, (H7_8643 * 1.3)) * ((equal(name_8628, TX(24)) || equal(name_8628, TX(29))) ? 0.17 : 0.135)); double G22_8700 = (r4_8699 * 1.55);
double i_8701 = 0.0;
{ Value gy_8702 = add(y02_8640->v, Value((r4_8699 * 0.5)));
for (; less(gy_8702, y12_8641, 0); (void)(gy_8702 = add(gy_8702, Value((G22_8700 * 0.8))))) {
{ Value gx_8703 = ({ Value t220 = add(x02_8638, Value((r4_8699 * 0.4))); add(t220, Value(((double(i32(i_8701) & i32(1.0)) * G22_8700) * 0.5))); });
for (; less(gx_8703, x12_8639, 0); (void)(gx_8703 = add(gx_8703, Value(G22_8700)))) {
{
(i_8701 = (i_8701 + 1.0));
Value cx_8704 = ({ Value t221 = gx_8703; add(t221, Value((((num(f20(Value(i_8701), 1.0, s2_8630)) - 0.5) * G22_8700) * 1.15))); }); Value cy_8705 = ({ Value t222 = gy_8702; add(t222, Value((((num(f20(Value(i_8701), 2.0, s2_8630)) - 0.5) * G22_8700) * 1.2))); });
if ((!truthy(f18(cx_8704, cy_8705, y02_8640, leafy_8636)) || less(f20(Value(i_8701), 3.0, s2_8630), Value(0.2), 0))) {
continue;
}
double R6_8706 = (r4_8699 * (0.55 + (0.85 * num(f20(Value(i_8701), 4.0, s2_8630))))); double up6_8707 = ((num(cy_8705) - num(y02_8640->v)) / H7_8643);
if (truthy(({ const Value t223 = f18(cx_8704, Value((num(cy_8705) - (R6_8706 * 0.5))), y02_8640, leafy_8636); !truthy(t223) ? t223 : Value(less(f20(Value(i_8701), 5.0, s2_8630), Value((1.05 - (0.5 * up6_8707))), 0)); }))) {
{
Value l_8708 = Value(array()); double tilt2_8709 = ((num(f20(Value(i_8701), 8.0, s2_8630)) - 0.5) * 0.5); double A3_8710 = (1.08 + (0.16 * num(f20(Value(i_8701), 7.0, s2_8630)))); double B14_8711 = (0.84 - (0.22 * num(f20(Value(i_8701), 9.0, s2_8630))));
{ double e_8712 = 0.0;
for (; (e_8712 <= 5.0); (e_8712 = (e_8712 + 1.0))) {
{
double a2_8713 = (M_PI * (A3_8710 + ((B14_8711 * e_8712) / 5.0)));
(void)({ const Value t225 = l_8708; ({ const Value t226[] = {listed({add(cx_8704, Value((std::cos(a2_8713) * R6_8706))), add(add(cy_8705, Value(((std::sin(a2_8713) * R6_8706) * 0.74))), Value(((std::cos(a2_8713) * R6_8706) * tilt2_8709)))})}; invoke(t225, NM(2), SITE(144), t226, uint32_t(1)); }); });
}
} }
{ double e_8714 = 4.0;
for (; (e_8714 > 0.0); (e_8714 = (e_8714 - 1.0))) {
{
double a2_8715 = (M_PI * (A3_8710 + ((B14_8711 * e_8714) / 5.0))); Value v_8716 = ({ Value t229 = listed({Value(0.5), Value(0.38), Value(0.56), Value(0.4)}); element(t229, double(i32(({ double t228 = e_8714; (t228 + i_8701); })) & i32(3.0))); });
(void)({ const Value t230 = l_8708; ({ const Value t231[] = {listed({add(cx_8704, Value(((std::cos(a2_8715) * R6_8706) * 0.9))), add(add(cy_8705, Value(((std::sin(a2_8715) * R6_8706) * num(v_8716)))), Value(((std::cos(a2_8715) * R6_8706) * tilt2_8709)))})}; invoke(t230, NM(2), SITE(145), t231, uint32_t(1)); }); });
}
} }
(void)({ const Value t232 = get(out10_8632, NM(65), SITE(146)); ({ const Value t233[] = {f21(cx_8704, cy_8705, l_8708, y02_8640, leafy_8636)}; invoke(t232, NM(2), SITE(147), t233, uint32_t(1)); }); });
}
}
for (Walk t234(listed({Value(0.0), Value(1.0)})); t234.next();) { Value o_8717 = t234.now();
{
double d_8718 = (truthy(o_8717) ? 1.0 : (-1.0)); Value side8_8719 = ({ const Value t235[] = {Value((0.5 + ((d_8718 * (num(cx_8704) - (num(add(x02_8638, x12_8639)) / 2.0))) / W9_8642)))}; call(G.clamp4_264, undefined, t235, uint32_t(1)); });
if (({ Value t236 = f20(Value(i_8701), 6.0, s2_8630); less(t236, Value(((0.16 + (0.5 * up6_8707)) + (0.42 * num(side8_8719)))), 1); })) {
continue;
}
Value l_8720 = Value(array()); double m3_8721 = (M_PI * (0.5 - (d_8718 * 0.13)));
{ double e_8722 = 0.0;
for (; (e_8722 <= 5.0); (e_8722 = (e_8722 + 1.0))) {
{
double a2_8723 = (m3_8721 + (((e_8722 / 5.0) - 0.5) * 2.1));
(void)({ const Value t238 = l_8720; ({ const Value t239[] = {listed({add(cx_8704, Value(((std::cos(a2_8723) * R6_8706) * (truthy(double(i32(e_8722) & i32(1.0))) ? 1.02 : 0.86)))), add(cy_8705, Value(((std::sin(a2_8723) * R6_8706) * (truthy(double(i32(e_8722) & i32(1.0))) ? 0.84 : 0.7))))})}; invoke(t238, NM(2), SITE(148), t239, uint32_t(1)); }); });
}
} }
{ double e_8724 = 4.0;
for (; (e_8724 > 0.0); (e_8724 = (e_8724 - 1.0))) {
{
double a2_8725 = (m3_8721 + (((e_8724 / 5.0) - 0.5) * 2.1));
(void)({ const Value t241 = l_8720; ({ const Value t242[] = {listed({add(cx_8704, Value(((std::cos(a2_8725) * R6_8706) * 0.6))), add(cy_8705, Value(((std::sin(a2_8725) * R6_8706) * (truthy(double(i32(e_8724) & i32(1.0))) ? 0.34 : 0.44))))})}; invoke(t241, NM(2), SITE(149), t242, uint32_t(1)); }); });
}
} }
(void)({ const Value t243 = element(get(out10_8632, NM(66), SITE(150)), o_8717); ({ const Value t244[] = {f21(cx_8704, cy_8705, l_8720, y02_8640, leafy_8636)}; invoke(t243, NM(2), SITE(151), t244, uint32_t(1)); }); });
}
}
{ double e_8726 = 0.0;
for (; (e_8726 < 2.0); (e_8726 = (e_8726 + 1.0))) {
{
double a2_8727 = ({ Value t247 = ({ double t246 = i_8701; f20(Value(t246), (10.0 + e_8726), s2_8630); }); (num(t247) * G.TAU4_272); }); Value x_8728 = add(cx_8704, Value(((std::cos(a2_8727) * R6_8706) * 1.05))); Value y_8729 = add(cy_8705, Value(((std::sin(a2_8727) * R6_8706) * 0.8))); double q2_8730 = (r4_8699 * (0.15 + (0.08 * num(({ double t248 = i_8701; f20(Value(t248), (14.0 + e_8726), s2_8630); }))))); double t_8731 = (num(({ double t249 = i_8701; f20(Value(t249), (17.0 + e_8726), s2_8630); })) * 3.0);
if (!truthy(f18(x_8728, y_8729, y02_8640, leafy_8636))) {
continue;
}
Value l_8732 = listed({listed({Value((num(x_8728) - (std::cos(t_8731) * q2_8730))), Value((num(y_8729) - (std::sin(t_8731) * q2_8730)))}), listed({add(x_8728, Value(((std::sin(t_8731) * q2_8730) * 0.5))), Value((num(y_8729) - ((std::cos(t_8731) * q2_8730) * 0.5)))}), listed({add(x_8728, Value((std::cos(t_8731) * q2_8730))), add(y_8729, Value(((std::sin(t_8731) * q2_8730) * 1.3)))})});
if (({ double t251 = ((num(y_8729) - num(y02_8640->v)) / H7_8643); (t251 > (0.3 + (0.4 * num(({ double t250 = i_8701; f20(Value(t250), (20.0 + e_8726), s2_8630); }))))); })) {
for (Walk t252(listed({Value(0.0), Value(1.0)})); t252.next();) { Value o_8733 = t252.now();
{
if (less(({ const Value t253[] = {Value((0.5 + (({ double t254 = (truthy(o_8733) ? 1.0 : (-1.0)); (t254 * (num(x_8728) - (num(add(x02_8638, x12_8639)) / 2.0))); }) / W9_8642)))}; call(G.clamp4_264, undefined, t253, uint32_t(1)); }), Value(0.35), 1)) {
(void)({ const Value t255 = element(get(out10_8632, NM(67), SITE(152)), o_8733); ({ const Value t256[] = {l_8732}; invoke(t255, NM(2), SITE(153), t256, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t257 = get(out10_8632, NM(65), SITE(154)); ({ const Value t258[] = {l_8732}; invoke(t257, NM(2), SITE(155), t258, uint32_t(1)); }); });
}
}
} }
}
} }
} }
(void)({ const Value t259 = leafy_8636; ({ const Value t260[] = {Value(function(w26, "", 2, {Value(r4_8699), Value(reinterpret_cast<uint64_t>(y02_8640), 0), Value(H7_8643), wood5_8637, out10_8632, Value(s2_8630), leafy_8636}, 2))}; invoke(t259, NM(21), SITE(156), t260, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8631, TX(30))) {
{
double n3_8757 = ((H7_8643 > 0.7) ? 9.0 : 6.0);
{ double i_8758 = 0.0;
for (; (i_8758 < n3_8757); (i_8758 = (i_8758 + 1.0))) {
{
Value y_8759 = ({ Value t263 = y02_8640->v; add(t263, Value((H7_8643 * (0.04 + ((0.88 * ({ double t262 = i_8758; (t262 + (0.35 * num(f20(Value(i_8758), 1.0, s2_8630)))); })) / n3_8757))))); }); Value g_8760 = ({ const Value t264[] = {leafy_8636, y_8759, Value(1.0)}; call(G.span2_279, undefined, t264, uint32_t(3)); });
if (!truthy(g_8760)) {
continue;
}
const Value t265 = listOf(g_8760); Value a2_8761 = element(t265, 0.0); Value b_8762 = element(t265, 1.0); double w_8763 = (num(b_8762) - num(a2_8761)); double mid6_8764 = (num(add(a2_8761, b_8762)) / 2.0); double d_8765 = ((H7_8643 / n3_8757) * 0.5);
if ((w_8763 < 0.03)) {
continue;
}
double k_8766 = double(i32(Jmax(4.0, Jround((w_8763 / 0.035)))) | i32(1.0)); Value l_8767 = Value(array());
{ double e_8768 = 0.0;
for (; (e_8768 <= k_8766); (e_8768 = (e_8768 + 1.0))) {
{
double u_8769 = (e_8768 / k_8766);
(void)({ const Value t267 = l_8767; ({ const Value t268[] = {listed({({ const Value t269[] = {a2_8761, b_8762, Value((0.05 + (0.9 * u_8769)))}; call(G.mix3_265, undefined, t269, uint32_t(3)); }), add(add(y_8759, Value(((d_8765 * 0.5) * std::sin((M_PI * u_8769))))), Value((d_8765 * 0.1)))})}; invoke(t267, NM(2), SITE(157), t268, uint32_t(1)); }); });
}
} }
{ double e_8770 = k_8766;
for (; (e_8770 >= 0.0); (e_8770 = (e_8770 - 1.0))) {
{
double u_8771 = (e_8770 / k_8766);
(void)({ const Value t271 = l_8767; ({ const Value t272[] = {listed({({ const Value t273[] = {a2_8761, b_8762, Value((0.05 + (0.9 * u_8771)))}; call(G.mix3_265, undefined, t273, uint32_t(3)); }), Value(({ Value t276 = add(y_8759, Value(((d_8765 * 0.5) * std::sin((M_PI * u_8771))))); (num(t276) - ({ double t275 = (d_8765 * (truthy(double(i32(e_8770) & i32(1.0))) ? 0.95 : 0.3)); (t275 * (0.7 + (0.5 * num(f20(Value(({ double t274 = (i_8758 * 20.0); (t274 + e_8770); })), 2.0, s2_8630))))); })); }))})}; invoke(t271, NM(2), SITE(158), t272, uint32_t(1)); }); });
}
} }
(void)({ const Value t277 = get(out10_8632, NM(65), SITE(159)); ({ const Value t278[] = {({ const Value t279 = l_8767; ({ const Value t280[] = {Value(function(w29, "", 1, {Value(mid6_8764), Value(reinterpret_cast<uint64_t>(y02_8640), 0), leafy_8636}, 2))}; invoke(t279, NM(16), SITE(160), t280, uint32_t(1)); }); })}; invoke(t277, NM(2), SITE(161), t278, uint32_t(1)); }); });
for (Walk t281(listed({Value(0.0), Value(1.0)})); t281.next();) { Value o_8773 = t281.now();
{
double D11_8774 = (truthy(o_8773) ? 1.0 : (-1.0)); Value E2_8775 = (truthy(o_8773) ? b_8762 : a2_8761);
{ double e_8776 = 0.0;
for (; (e_8776 < 3.0); (e_8776 = (e_8776 + 1.0))) {
{
double u_8777 = ({ double t284 = (0.1 + (0.3 * e_8776)); (t284 + (0.12 * num(f20(Value(({ double t283 = (i_8758 * 9.0); (t283 + e_8776); })), 3.0, s2_8630)))); }); Value x_8778 = ({ const Value t285[] = {E2_8775, Value(mid6_8764), Value(u_8777)}; call(G.mix3_265, undefined, t285, uint32_t(3)); }); double z_8779 = (w_8763 * 0.15); Value v_8780 = add(y_8759, Value((d_8765 * (0.95 + (0.5 * u_8777)))));
if (truthy(f18(x_8778, v_8780, y02_8640, leafy_8636))) {
(void)({ const Value t286 = element(get(out10_8632, NM(66), SITE(162)), o_8773); ({ const Value t287[] = {f21(x_8778, v_8780, listed({listed({Value((num(x_8778) - (D11_8774 * z_8779))), add(v_8780, Value((d_8765 * 0.34)))}), listed({add(x_8778, Value(((D11_8774 * z_8779) * 0.2))), add(v_8780, Value((d_8765 * 0.12)))}), listed({add(x_8778, Value(((D11_8774 * z_8779) * 0.9))), Value((num(v_8780) - (d_8765 * 0.34)))}), listed({add(x_8778, Value(((D11_8774 * z_8779) * 0.1))), Value((num(v_8780) - (d_8765 * 0.16)))}), listed({Value((num(x_8778) - ((D11_8774 * z_8779) * 0.5))), add(v_8780, Value((d_8765 * 0.06)))})}), y02_8640, leafy_8636)}; invoke(t286, NM(2), SITE(163), t287, uint32_t(1)); }); });
}
}
} }
}
}
}
} }
}
} else {
if (equal(kind3_8631, TX(31))) {
{
(void)({ const Value t288 = leafy_8636; ({ const Value t289[] = {Value(function(w30, "", 2, {low9_8634, sh4_8629, out10_8632, Value(s2_8630)}, 2))}; invoke(t288, NM(21), SITE(164), t289, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8631, TX(32))) {
{
{ double i_8810 = 0.0;
for (; (i_8810 < 34.0); (i_8810 = (i_8810 + 1.0))) {
{
Value y_8811 = ({ const Value t291[] = {add(y02_8640->v, Value(0.03)), Value((num(y12_8641) - 0.1)), Value((i_8810 / 34.0))}; call(G.mix3_265, undefined, t291, uint32_t(3)); }); Value g_8812 = ({ const Value t292[] = {leafy_8636, y_8811, Value(1.0)}; call(G.span2_279, undefined, t292, uint32_t(3)); });
if (!truthy(g_8812)) {
continue;
}
double u_8813 = (0.1 + (0.8 * num(f20(Value(i_8810), 1.0, s2_8630)))); Value x_8814 = ({ const Value t293[] = {element(g_8812, 0.0), element(g_8812, 1.0), Value(u_8813)}; call(G.mix3_265, undefined, t293, uint32_t(3)); }); double w_8815 = (({ Value t294 = element(g_8812, 1.0); (num(t294) - num(element(g_8812, 0.0))); }) * 0.09); double z_8816 = (0.05 + (0.05 * num(f20(Value(i_8810), 2.0, s2_8630)))); Value l_8817 = f21(x_8814, y_8811, listed({listed({Value((num(x_8814) - (w_8815 * 0.4))), Value((num(y_8811) - (z_8816 * 0.5)))}), listed({Value((num(x_8814) - w_8815)), add(y_8811, Value((z_8816 * 0.2)))}), listed({add(x_8814, Value((w_8815 * 0.2))), add(y_8811, Value(z_8816))}), listed({add(x_8814, Value(w_8815)), add(y_8811, Value((z_8816 * 0.1)))})}), y02_8640, leafy_8636);
if ((Jmod(i_8810, 3.0) == 0.0)) {
(void)({ const Value t295 = get(out10_8632, NM(65), SITE(165)); ({ const Value t296[] = {l_8817}; invoke(t295, NM(2), SITE(166), t296, uint32_t(1)); }); });
} else {
for (Walk t297(listed({Value(0.0), Value(1.0)})); t297.next();) { Value o_8818 = t297.now();
if (((truthy(o_8818) ? u_8813 : (1.0 - u_8813)) > 0.45)) {
(void)({ const Value t298 = element(get(out10_8632, NM(66), SITE(167)), o_8818); ({ const Value t299[] = {l_8817}; invoke(t298, NM(2), SITE(168), t299, uint32_t(1)); }); });
}
}
}
}
} }
}
} else {
if (equal(kind3_8631, TX(33))) {
{
for (Walk t300((truthy(lengthOf(leafy_8636, SITE(169))) ? leafy_8636 : all6_8633)); t300.next();) { Value l_8819 = t300.now();
{
const Value t302 = listOf(({ const Value t301[] = {listed({l_8819})}; call(G.box_278, undefined, t301, uint32_t(1)); })); Value a2_8820 = element(t302, 0.0); Value b_8821 = element(t302, 1.0); Value d_8822 = element(t302, 2.0); Value e_8823 = element(t302, 3.0);
if (({ double t303 = (num(e_8823) - num(d_8822)); (t303 < ((num(b_8821) - num(a2_8820)) * 0.8)); })) {
continue;
}
double N8_8824 = 3.0;
{ double i_8825 = 1.0;
for (; (i_8825 <= N8_8824); (i_8825 = (i_8825 + 1.0))) {
{
Value x_8826 = ({ const Value t305[] = {a2_8820, b_8821, Value((i_8825 / (N8_8824 + 1.0)))}; call(G.mix3_265, undefined, t305, uint32_t(3)); }); Value g_8827 = ({ const Value t306[] = {listed({l_8819}), x_8826, Value(0.0)}; call(G.span2_279, undefined, t306, uint32_t(3)); });
if ((!truthy(g_8827) || (({ Value t307 = element(g_8827, 1.0); (num(t307) - num(element(g_8827, 0.0))); }) < 0.06))) {
continue;
}
double w_8828 = ((num(b_8821) - num(a2_8820)) * 0.035); Value v_8829 = listed({listed({Value((num(x_8826) - w_8828)), add(element(g_8827, 0.0), Value(0.005))}), listed({Value((num(x_8826) - w_8828)), Value((num(element(g_8827, 1.0)) - 0.02))}), listed({add(x_8826, Value(w_8828)), Value((num(element(g_8827, 1.0)) - 0.02))}), listed({add(x_8826, Value(w_8828)), add(element(g_8827, 0.0), Value(0.005))})});
(void)({ const Value t308 = get(out10_8632, NM(65), SITE(170)); ({ const Value t309[] = {v_8829}; invoke(t308, NM(2), SITE(171), t309, uint32_t(1)); }); });
for (Walk t310(listed({Value(0.0), Value(1.0)})); t310.next();) { Value o_8830 = t310.now();
if (({ double t311 = i_8825; (t311 == (truthy(o_8830) ? N8_8824 : 1.0)); })) {
(void)({ const Value t312 = element(get(out10_8632, NM(66), SITE(172)), o_8830); ({ const Value t313[] = {({ const Value t314 = v_8829; ({ const Value t315[] = {Value(function(w33, "", 1, {o_8830, Value(w_8828)}, 2))}; invoke(t314, NM(16), SITE(173), t315, uint32_t(1)); }); })}; invoke(t312, NM(2), SITE(174), t313, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} else {
if (equal(kind3_8631, TX(25))) {
{
{ double i_8832 = 0.0;
for (; (i_8832 < 4.0); (i_8832 = (i_8832 + 1.0))) {
{
Value x_8833 = ({ const Value t317[] = {x02_8638, x12_8639, Value(({ double t318 = (0.18 + (0.2 * i_8832)); (t318 + (0.1 * num(f20(Value(i_8832), 1.0, s2_8630)))); }))}; call(G.mix3_265, undefined, t317, uint32_t(3)); }); Value y_8834 = ({ const Value t319[] = {y02_8640->v, y12_8641, Value((0.35 + (0.4 * num(f20(Value(i_8832), 2.0, s2_8630)))))}; call(G.mix3_265, undefined, t319, uint32_t(3)); }); double z_8835 = (H7_8643 * (0.16 + (0.16 * num(f20(Value(i_8832), 3.0, s2_8630))))); double t_8836 = (((num(f20(Value(i_8832), 4.0, s2_8630)) - 0.5) * W9_8642) * 0.22);
if (truthy(f18(x_8833, y_8834, y02_8640, leafy_8636))) {
(void)({ const Value t320 = get(out10_8632, NM(65), SITE(175)); ({ const Value t321[] = {f21(x_8833, y_8834, listed({listed({x_8833, add(y_8834, Value(z_8835))}), listed({add(add(x_8833, Value((t_8836 * 0.6))), Value((W9_8642 * 0.018))), add(y_8834, Value((z_8835 * 0.2)))}), listed({add(x_8833, Value(t_8836)), Value((num(y_8834) - z_8835))}), listed({Value((num(add(x_8833, Value((t_8836 * 0.4)))) - (W9_8642 * 0.012))), add(y_8834, Value((z_8835 * 0.1)))})}), y02_8640, leafy_8636)}; invoke(t320, NM(2), SITE(176), t321, uint32_t(1)); }); });
}
}
} }
for (Walk t322(listed({Value(0.0), Value(1.0)})); t322.next();) { Value o_8837 = t322.now();
{
double D11_8838 = (truthy(o_8837) ? 1.0 : (-1.0)); Value x_8839 = ({ const Value t323[] = {x02_8638, x12_8639, Value((0.5 + (D11_8838 * 0.2)))}; call(G.mix3_265, undefined, t323, uint32_t(3)); }); Value y_8840 = add(y02_8640->v, Value((H7_8643 * 0.68)));
(void)({ const Value t324 = element(get(out10_8632, NM(66), SITE(177)), o_8837); ({ const Value t325[] = {f21(x_8839, y_8840, listed({listed({Value((num(x_8839) - ((D11_8838 * W9_8642) * 0.16))), add(y_8840, Value((H7_8643 * 0.2)))}), listed({add(x_8839, Value(((D11_8838 * W9_8642) * 0.08))), add(y_8840, Value((H7_8643 * 0.13)))}), listed({add(x_8839, Value(((D11_8838 * W9_8642) * 0.2))), Value((num(y_8840) - (H7_8643 * 0.1)))}), listed({add(x_8839, Value(((D11_8838 * W9_8642) * 0.02))), Value((num(y_8840) - (H7_8643 * 0.02)))})}), y02_8640, leafy_8636)}; invoke(t324, NM(2), SITE(178), t325, uint32_t(1)); }); });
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
if (truthy(({ const Value t327 = ({ const Value t326 = get(sh4_8629, NM(52), SITE(179)); !truthy(t326) ? t326 : Value(equal(kind3_8631, TX(28))); }); !truthy(t327) ? t327 : Value(equal(name_8628, TX(34))); }))) {
{
const Value t329 = listOf(({ const Value t328[] = {listed({get(sh4_8629, NM(52), SITE(180))})}; call(G.box_278, undefined, t328, uint32_t(1)); })); Value d_8841 = element(t329, 2.0); Value e_8842 = element(t329, 3.0);
for (Walk t330(listed({Value(0.7), Value(0.8), Value(0.9)})); t330.next();) { Value u_8843 = t330.now();
{
Value y_8844 = ({ const Value t331[] = {d_8841, e_8842, u_8843}; call(G.mix3_265, undefined, t331, uint32_t(3)); });
for (Walk t332(listed({get(sh4_8629, NM(52), SITE(181))})); t332.next();) { Value t_8845 = t332.now();
{
Value l_8846 = Value(array());
{ double i_8847 = 0.0;
for (; ({ double t334 = i_8847; less(Value(t334), lengthOf(t_8845, SITE(182)), 0); }); (i_8847 = (i_8847 + 1.0))) {
{
Value p_8848 = element(t_8845, i_8847); Value q2_8849 = element(t_8845, ({ double t335 = (i_8847 + 1.0); Jmod(t335, num(lengthOf(t_8845, SITE(183)))); }));
if (less(element(p_8848, 1.0), y_8844, 3)) {
(void)({ const Value t336 = l_8846; ({ const Value t337[] = {p_8848}; invoke(t336, NM(2), SITE(184), t337, uint32_t(1)); }); });
}
if (({ bool t338 = less(element(p_8848, 1.0), y_8844, 3); !(t338 == less(element(q2_8849, 1.0), y_8844, 3)); })) {
(void)({ const Value t339 = l_8846; ({ const Value t340[] = {listed({({ const Value t341[] = {element(p_8848, 0.0), element(q2_8849, 0.0), Value(({ double t343 = (num(y_8844) - num(element(p_8848, 1.0))); (t343 / ({ Value t342 = element(q2_8849, 1.0); (num(t342) - num(element(p_8848, 1.0))); })); }))}; call(G.mix3_265, undefined, t341, uint32_t(3)); }), add(y_8844, Value((truthy(double(i32(num(lengthOf(l_8846, SITE(185)))) & i32(1.0))) ? 0.012 : 0.0)))})}; invoke(t339, NM(2), SITE(186), t340, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_8846, SITE(187)), Value(2.0), 1)) {
(void)({ const Value t344 = get(out10_8632, NM(65), SITE(188)); ({ const Value t345[] = {l_8846}; invoke(t344, NM(2), SITE(189), t345, uint32_t(1)); }); });
}
}
}
}
}
}
}
if (truthy(({ const Value t346 = get(sh4_8629, NM(52), SITE(190)); !truthy(t346) ? t346 : Value(!equal(kind3_8631, TX(27))); }))) {
{
const Value t348 = listOf(({ const Value t347[] = {listed({get(sh4_8629, NM(52), SITE(191))})}; call(G.box_278, undefined, t347, uint32_t(1)); })); Value a2_8850 = element(t348, 0.0); Value b_8851 = element(t348, 1.0); Value d_8852 = element(t348, 2.0); Value e_8853 = element(t348, 3.0); Value foot8_8854 = ({ const Value t349 = Value(function(w34, "", 1, {}, 2)); ({ const Value t350[] = {({ const Value t351[] = {listed({get(sh4_8629, NM(52), SITE(192))}), add(d_8852, Value(((num(e_8853) - num(d_8852)) * 0.15))), Value(1.0)}; call(G.span2_279, undefined, t351, uint32_t(3)); })}; call(t349, undefined, t350, uint32_t(1)); }); });
{ double i_8856 = 0.0;
for (; (i_8856 < 6.0); (i_8856 = (i_8856 + 1.0))) {
{
Value y_8857 = ({ const Value t353[] = {d_8852, e_8853, Value((({ double t354 = i_8856; (t354 + (0.5 * num(f20(Value(i_8856), 40.0, s2_8630)))); }) / 6.0))}; call(G.mix3_265, undefined, t353, uint32_t(3)); }); Value g_8858 = ({ const Value t355[] = {listed({get(sh4_8629, NM(52), SITE(193))}), y_8857, Value(1.0)}; call(G.span2_279, undefined, t355, uint32_t(3)); }); Value g2_8859 = ({ const Value t356[] = {listed({get(sh4_8629, NM(52), SITE(194))}), Value(({ double t357 = (num(e_8853) - 0.001); Jmin(t357, num(add(y_8857, Value(((num(e_8853) - num(d_8852)) * 0.14))))); })), Value(1.0)}; call(G.span2_279, undefined, t356, uint32_t(3)); });
if ((!truthy(g_8858) || !truthy(g2_8859))) {
continue;
}
if ((({ double t359 = ({ Value t358 = element(g_8858, 1.0); (num(t358) - num(element(g_8858, 0.0))); }); (t359 > (1.5 * num(foot8_8854))); }) || ({ double t361 = ({ Value t360 = element(g2_8859, 1.0); (num(t360) - num(element(g2_8859, 0.0))); }); (t361 > (1.5 * num(foot8_8854))); }))) {
continue;
}
double u_8860 = (0.2 + (0.6 * num(f20(Value(i_8856), 41.0, s2_8630)))); double w_8861 = ({ double t363 = ({ Value t362 = element(g_8858, 1.0); (num(t362) - num(element(g_8858, 0.0))); }); (t363 * ((equal(name_8628, TX(35)) || equal(name_8628, TX(34))) ? 0.045 : 0.1)); });
(void)({ const Value t364 = get(out10_8632, NM(69), SITE(195)); ({ const Value t365[] = {listed({listed({Value((num(({ const Value t366[] = {element(g_8858, 0.0), element(g_8858, 1.0), Value(u_8860)}; call(G.mix3_265, undefined, t366, uint32_t(3)); })) - w_8861)), y_8857}), listed({({ const Value t367[] = {element(g2_8859, 0.0), element(g2_8859, 1.0), Value(u_8860)}; call(G.mix3_265, undefined, t367, uint32_t(3)); }), add(y_8857, Value(((num(e_8853) - num(d_8852)) * 0.14)))}), listed({add(({ const Value t368[] = {element(g_8858, 0.0), element(g_8858, 1.0), Value(u_8860)}; call(G.mix3_265, undefined, t368, uint32_t(3)); }), Value(w_8861)), y_8857})})}; invoke(t364, NM(2), SITE(196), t365, uint32_t(1)); }); });
}
} }
(void)({ a2_8850; undefined; });
(void)({ b_8851; undefined; });
}
}
return out10_8632;
}
// function 9167
Value w24(const Call& c) { (void)c;   Box* y02_8640 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t386 = listOf(c[0]); Value x_8672 = element(t386, 0.0); Value y_8673 = element(t386, 1.0); 
return listed({Value((num(x_8672) * 0.8)), ({ Value t387 = y02_8640->v; add(t387, Value(((num(y_8673) - num(y02_8640->v)) * 0.72))); })});
}
// function 9264
Value w27(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8743 = c.fn->held_()[0]; Box* nx_8750 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_8744 = c.fn->held_()[2]; Box* ny_8751 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_8754 = c[0]; 
return ({ const Value t413[] = {t2_8754, Value((num(x_8743) - (num(nx_8750->v) * 0.02))), Value((num(y_8744) - (num(ny_8751->v) * 0.02)))}; call(G.inside_277, undefined, t413, uint32_t(3)); });
}
// function 9371
Value w34(const Call& c) { (void)c;     Value q2_8855 = c[0]; 
return Value((truthy(q2_8855) ? ({ Value t474 = element(q2_8855, 1.0); (num(t474) - num(element(q2_8855, 0.0))); }) : 1.0));
}
// doors 13466
Value f117(Value P15_9366, double x_9367, double y02_9368, double y12_9369, Value o_9370) { Globals& G = *now_; if (missing(o_9370)) o_9370 = Value(object()); 
(void)({ const Value t1359 = P15_9366; ({ const Value t1360[] = {({ const Value t1361[] = {Value((-x_9367)), Value(y02_9368), Value(x_9367), Value(y12_9369), Value(1.5)}; call(G.bx3_445, undefined, t1361, uint32_t(5)); }), Value(1.2), TX(119), Value(0.8)}; invoke(t1359, NM(117), SITE(647), t1360, uint32_t(4)); }); });
(void)({ const Value t1362 = P15_9366; ({ const Value t1363[] = {glue({TX(122), Value(y02_9368), TX(127), Value(y12_9369)}), Value(1.6), TX(70), Value(0.85)}; invoke(t1362, NM(117), SITE(648), t1363, uint32_t(4)); }); });
Value n3_9371 = ({ const Value t1364 = get(o_9370, NM(181), SITE(649)); !t1364.none() ? t1364 : Value(4.0); });
{ double i_9372 = 0.0;
for (; less(Value(i_9372), n3_9371, 0); (i_9372 = (i_9372 + 1.0))) {
{
Value y_9373 = ({ const Value t1366[] = {Value((y02_9368 + 14.0)), Value((y12_9369 - 20.0)), Value(({ double t1367 = i_9372; (t1367 / (num(n3_9371) - 1.0)); }))}; call(G.I_443, undefined, t1366, uint32_t(3)); });
(void)({ const Value t1368 = P15_9366; ({ const Value t1369[] = {({ const Value t1370[] = {Value((x_9367 - 15.0)), y_9373, Value((x_9367 + 2.0)), add(y_9373, Value(5.4)), Value(1.0)}; call(G.bx3_445, undefined, t1370, uint32_t(5)); }), TX(128)}; invoke(t1368, NM(129), SITE(650), t1369, uint32_t(2)); }); });
(void)({ const Value t1371 = P15_9366; ({ const Value t1372[] = {glue({TX(89), Value((x_9367 - 15.0)), TX(1), ({ const Value t1373[] = {y_9373}; call(G.N2_442, undefined, t1373, uint32_t(1)); }), TX(69), Value((x_9367 + 1.0)), TX(1), ({ const Value t1374[] = {y_9373}; call(G.N2_442, undefined, t1374, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.6)}; invoke(t1371, NM(128), SITE(651), t1372, uint32_t(4)); }); });
}
} }
for (Walk t1375(({ const Value t1376 = get(o_9370, NM(182), SITE(652)); truthy(t1376) ? t1376 : listed({Value(26.0), Value(66.0)}); })); t1375.next();) { Value r4_9374 = t1375.now();
{
double X_9375 = ((x_9367 * num(r4_9374)) / 100.0);
(void)({ const Value t1377 = P15_9366; ({ const Value t1378[] = {glue({TX(89), ({ const Value t1379[] = {Value(X_9375)}; call(G.N2_442, undefined, t1379, uint32_t(1)); }), TX(1), Value((y02_9368 + 2.0)), TX(69), ({ const Value t1380[] = {Value(X_9375)}; call(G.N2_442, undefined, t1380, uint32_t(1)); }), TX(1), Value((y12_9369 - 2.0))}), Value(2.6), TX(128), Value(1.0)}; invoke(t1377, NM(128), SITE(653), t1378, uint32_t(4)); }); });
(void)({ const Value t1381 = P15_9366; ({ const Value t1382[] = {glue({TX(89), ({ const Value t1383[] = {Value((X_9375 - 0.7))}; call(G.N2_442, undefined, t1383, uint32_t(1)); }), TX(1), Value((y02_9368 + 2.0)), TX(69), ({ const Value t1384[] = {Value((X_9375 - 0.7))}; call(G.N2_442, undefined, t1384, uint32_t(1)); }), TX(1), Value((y12_9369 - 2.0))}), Value(0.7), TX(92), Value(0.4)}; invoke(t1381, NM(128), SITE(654), t1382, uint32_t(4)); }); });
(void)({ const Value t1385 = P15_9366; ({ const Value t1386[] = {glue({TX(89), ({ const Value t1387[] = {Value((X_9375 + 1.4))}; call(G.N2_442, undefined, t1387, uint32_t(1)); }), TX(1), Value((y02_9368 + 2.0)), TX(69), ({ const Value t1388[] = {Value((X_9375 + 1.4))}; call(G.N2_442, undefined, t1388, uint32_t(1)); }), TX(1), Value((y12_9369 - 2.0))}), Value(0.5), TX(70), Value(0.5)}; invoke(t1385, NM(128), SITE(655), t1386, uint32_t(4)); }); });
for (Walk t1389(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t1389.next();) { Value t_9377 = t1389.now();
(void)({ const Value t1390 = P15_9366; ({ const Value t1391[] = {({ const Value t1392[] = {Value((X_9375 - 3.6)), Value((num(({ const Value t1393[] = {Value(y02_9368), Value(y12_9369), t_9377}; call(G.I_443, undefined, t1393, uint32_t(3)); })) - 2.6)), Value((X_9375 + 3.6)), add(({ const Value t1394[] = {Value(y02_9368), Value(y12_9369), t_9377}; call(G.I_443, undefined, t1394, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx3_445, undefined, t1392, uint32_t(5)); }), TX(128)}; invoke(t1390, NM(129), SITE(656), t1391, uint32_t(2)); }); });
}
Value h4_9376 = add(Value(y02_9368), ({ const Value t1395 = get(o_9370, NM(183), SITE(657)); !t1395.none() ? t1395 : Value(34.0); }));
(void)({ const Value t1396 = P15_9366; ({ const Value t1397[] = {glue({TX(89), ({ const Value t1398[] = {Value(X_9375)}; call(G.N2_442, undefined, t1398, uint32_t(1)); }), TX(1), h4_9376, TX(69), ({ const Value t1399[] = {Value((X_9375 - (x_9367 * 0.24)))}; call(G.N2_442, undefined, t1399, uint32_t(1)); }), TX(1), Value((num(h4_9376) - 2.0))}), Value(3.0), TX(128), Value(1.0)}; invoke(t1396, NM(128), SITE(658), t1397, uint32_t(4)); }); });
(void)({ const Value t1400 = P15_9366; ({ const Value t1401[] = {glue({TX(89), ({ const Value t1402[] = {Value(X_9375)}; call(G.N2_442, undefined, t1402, uint32_t(1)); }), TX(1), Value((num(h4_9376) - 1.4)), TX(69), ({ const Value t1403[] = {Value((X_9375 - (x_9367 * 0.24)))}; call(G.N2_442, undefined, t1403, uint32_t(1)); }), TX(1), Value((num(h4_9376) - 3.4))}), Value(0.7), TX(70), Value(0.5)}; invoke(t1400, NM(128), SITE(659), t1401, uint32_t(4)); }); });
}
}
return undefined;
}
// function 18559
Value w159(const Call& c) { (void)c;   const Value x_9606 = c.fn->held_()[0];  Value p_9610 = c[0]; 
return Value(less(element(p_9610, 0.0), x_9606, 0));
}
// cast 19291
Value f168(Value list5_9699, double W9_9700, double H7_9701, double s2_9702, double x02_9703, Value high4_9704) { Globals& G = *now_; 
Value out10_9705 = listed({({ const Value t2221[] = {Value((W9_9700 * H7_9701))}; construct(global(NM(205), SITE(1014)), t2221, uint32_t(1)); }), ({ const Value t2222[] = {Value((W9_9700 * H7_9701))}; construct(global(NM(205), SITE(1015)), t2222, uint32_t(1)); }), null, null});
for (Walk t2223(list5_9699); t2223.next();) { Value f3_9706 = t2223.now();
{
if (equal(get(f3_9706, NM(83), SITE(1016)), TX(195))) {
{
(void)({ const Value t2224 = listed({get(f3_9706, NM(152), SITE(1017)), get(f3_9706, NM(214), SITE(1018))}); put(out10_9705, Value(3.0), t2224); t2224; });
continue;
}
}
if (!truthy(({ const Value t2225 = regex(TX(196), ""); ({ const Value t2226[] = {get(f3_9706, NM(83), SITE(1019))}; invoke(t2225, NM(72), SITE(1020), t2226, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_9706, NM(83), SITE(1021)), TX(197))) {
(void)({ const Value t2228 = out10_9705; const Value t2229 = Value(2.0); Value t2227 = element(t2228, t2229); if (!truthy(t2227)) { t2227 = ({ const Value t2230[] = {Value((W9_9700 * H7_9701))}; construct(global(NM(205), SITE(1022)), t2230, uint32_t(1)); }); put(t2228, t2229, t2227); } t2227; });
}
(void)f161(f3_9706, W9_9700, H7_9701, s2_9702, x02_9703, high4_9704, element(out10_9705, ({ Value t2231 = made(SHAPE(13), {Value(0.0), Value(1.0), Value(2.0)}); element(t2231, get(f3_9706, NM(83), SITE(1023))); })));
}
}
for (Walk t2232(list5_9699); t2232.next();) { Value f3_9707 = t2232.now();
if ((equal(get(f3_9707, NM(83), SITE(1024)), TX(198)) || equal(get(f3_9707, NM(83), SITE(1025)), TX(113)))) {
for (Walk t2233(get(f3_9707, NM(210), SITE(1026))); t2233.next();) { Value L5_9708 = t2233.now();
{
if (less(lengthOf(L5_9708, SITE(1027)), Value(2.0), 0)) {
continue;
}
Value at19_9709 = listed({Value(0.0)});
{ double n3_9722 = 1.0;
for (; ({ double t2235 = n3_9722; less(Value(t2235), lengthOf(L5_9708, SITE(1028)), 0); }); (n3_9722 = (n3_9722 + 1.0))) {
(void)({ const Value t2236 = at19_9709; ({ const Value t2237[] = {({ Value t2241 = element(at19_9709, (n3_9722 - 1.0)); add(t2241, Value(({ double t2240 = ({ Value t2238 = element(element(L5_9708, n3_9722), 0.0); (num(t2238) - num(element(element(L5_9708, (n3_9722 - 1.0)), 0.0))); }); Jhypot(t2240, ({ Value t2239 = element(element(L5_9708, n3_9722), 1.0); (num(t2239) - num(element(element(L5_9708, (n3_9722 - 1.0)), 1.0))); })); }))); })}; invoke(t2236, NM(2), SITE(1029), t2237, uint32_t(1)); }); });
} }
Value all6_9710 = ({ const Value t2242 = element(at19_9709, (num(lengthOf(at19_9709, SITE(1030))) - 1.0)); truthy(t2242) ? t2242 : Value(1.0); }); Value R6_9711 = ({ Value t2243 = get(f3_9707, NM(214), SITE(1031)); add(t2243, get(f3_9707, NM(211), SITE(1032))); }); Value lx2_9712 = ({ const Value t2244 = L5_9708; ({ const Value t2245[] = {Value(function(w169, "", 1, {}, 2))}; invoke(t2244, NM(16), SITE(1033), t2245, uint32_t(1)); }); }); Value ly2_9713 = ({ const Value t2246 = L5_9708; ({ const Value t2247[] = {Value(function(w170, "", 1, {}, 2))}; invoke(t2246, NM(16), SITE(1034), t2247, uint32_t(1)); }); }); double bx4_9714 = Jmax(0.0, (std::floor((((num(({ const Value t2248 = global(NM(14), SITE(1035)); ({ Arr* t2249 = array(1); spread(t2249, lx2_9712); const Value t2249r = invoke(t2248, NM(134), SITE(1036), t2249->a, uint32_t(t2249->n)); keep(t2249); t2249r; }); })) - num(R6_9711)) - x02_9703) * s2_9702)) - 1.0)); double by3_9715 = Jmax(0.0, (std::floor((((num(high4_9704) - num(({ const Value t2250 = global(NM(14), SITE(1037)); ({ Arr* t2251 = array(1); spread(t2251, ly2_9713); const Value t2251r = invoke(t2250, NM(130), SITE(1038), t2251->a, uint32_t(t2251->n)); keep(t2251); t2251r; }); }))) - num(R6_9711)) * s2_9702)) - 1.0)); double bw_9716 = (Jmin(W9_9700, (std::ceil(((num(add(({ const Value t2252 = global(NM(14), SITE(1039)); ({ Arr* t2253 = array(1); spread(t2253, lx2_9712); const Value t2253r = invoke(t2252, NM(130), SITE(1040), t2253->a, uint32_t(t2253->n)); keep(t2253); t2253r; }); }), R6_9711)) - x02_9703) * s2_9702)) + 2.0)) - bx4_9714); double bh_9717 = (Jmin(H7_9701, (std::ceil((num(add(Value((num(high4_9704) - num(({ const Value t2254 = global(NM(14), SITE(1041)); ({ Arr* t2255 = array(1); spread(t2255, ly2_9713); const Value t2255r = invoke(t2254, NM(134), SITE(1042), t2255->a, uint32_t(t2255->n)); keep(t2255); t2255r; }); })))), R6_9711)) * s2_9702)) + 2.0)) - by3_9715);
if (!((bw_9716 > 0.0) && (bh_9717 > 0.0))) {
continue;
}
Value DM_9718 = ({ const Value t2257 = ({ const Value t2256[] = {Value((bw_9716 * bh_9717))}; construct(global(NM(213), SITE(1043)), t2256, uint32_t(1)); }); ({ const Value t2258[] = {Value((-1.0))}; invoke(t2257, NM(204), SITE(1044), t2258, uint32_t(1)); }); }); Value DS_9719 = ({ const Value t2259[] = {Value((bw_9716 * bh_9717))}; construct(global(NM(217), SITE(1045)), t2259, uint32_t(1)); }); Value DU_9720 = ({ const Value t2260[] = {Value((bw_9716 * bh_9717))}; construct(global(NM(213), SITE(1046)), t2260, uint32_t(1)); });
{ double n3_9725 = 1.0;
for (; ({ double t2262 = n3_9725; less(Value(t2262), lengthOf(L5_9708, SITE(1047)), 0); }); (n3_9725 = (n3_9725 + 1.0))) {
{
const Value t2263 = listOf(element(L5_9708, (n3_9725 - 1.0))); Value a2_9726 = element(t2263, 0.0); Value b_9727 = element(t2263, 1.0); const Value t2264 = listOf(element(L5_9708, n3_9725)); Value c2_9728 = element(t2264, 0.0); Value d_9729 = element(t2264, 1.0); double ux_9730 = (num(c2_9728) - num(a2_9726)); double uy_9731 = (num(d_9729) - num(b_9727)); double l2_9732 = ((ux_9730 * ux_9730) + (uy_9731 * uy_9731));
if ((l2_9732 < 0.000001)) {
continue;
}
double X0_9733 = Jmax(0.0, std::floor((((Jmin(num(a2_9726), num(c2_9728)) - num(R6_9711)) - x02_9703) * s2_9702))); double X1_9734 = Jmin((W9_9700 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_9726), num(c2_9728))), R6_9711)) - x02_9703) * s2_9702))); double Y0_9735 = Jmax(0.0, std::floor((((num(high4_9704) - Jmax(num(b_9727), num(d_9729))) - num(R6_9711)) * s2_9702))); double Y1_9736 = Jmin((H7_9701 - 1.0), std::ceil((num(add(Value((num(high4_9704) - Jmin(num(b_9727), num(d_9729)))), R6_9711)) * s2_9702)));
{ double Y_9737 = Y0_9735;
for (; (Y_9737 <= Y1_9736); (Y_9737 = (Y_9737 + 1.0))) {
{ double X_9738 = X0_9733;
for (; (X_9738 <= X1_9734); (X_9738 = (X_9738 + 1.0))) {
{
double x_9739 = (x02_9703 + (X_9738 / s2_9702)); double y_9740 = (num(high4_9704) - (Y_9737 / s2_9702)); double t0_9741 = (({ double t2267 = ((x_9739 - num(a2_9726)) * ux_9730); (t2267 + ((y_9740 - num(b_9727)) * uy_9731)); }) / l2_9732); double t_9742 = ((t0_9741 < 0.0) ? 0.0 : ((t0_9741 > 1.0) ? 1.0 : t0_9741)); double dx_9743 = ((x_9739 - num(a2_9726)) - (ux_9730 * t_9742)); double dy_9744 = ((y_9740 - num(b_9727)) - (uy_9731 * t_9742)); double m3_9745 = ((dx_9743 * dx_9743) + (dy_9744 * dy_9744));
if ((m3_9745 > (num(R6_9711) * num(R6_9711)))) {
continue;
}
double o_9746 = (({ double t2268 = ((Y_9737 - by3_9715) * bw_9716); (t2268 + X_9738); }) - bx4_9714); Value q2_9747 = element(DM_9718, o_9746);
if ((less(q2_9747, Value(0.0), 3) && less(q2_9747, Value(m3_9745), 2))) {
continue;
}
bool past_9748 = (((t0_9741 < 0.0) && (n3_9725 == 1.0)) || ((t0_9741 > 1.0) && ({ double t2269 = n3_9725; (t2269 == (num(lengthOf(L5_9708, SITE(1048))) - 1.0)); })));
(void)({ const double t2270 = m3_9745; put(DM_9718, Value(o_9746), Value(t2270)); t2270; });
(void)({ const double t2271 = (past_9748 ? 0.0 : (((((dy_9744 * ux_9730) - (dx_9743 * uy_9731)) / std::sqrt(l2_9732)) < 0.0) ? 1.0 : (-1.0))); put(DS_9719, Value(o_9746), Value(t2271)); t2271; });
(void)({ const double t2272 = (num(add(element(at19_9709, (n3_9725 - 1.0)), Value((t_9742 * std::sqrt(l2_9732))))) / num(all6_9710)); put(DU_9720, Value(o_9746), Value(t2272)); t2272; });
}
} }
} }
}
} }
Value to2_9721 = element(out10_9705, (equal(get(f3_9707, NM(83), SITE(1049)), TX(198)) ? 0.0 : 1.0));
{ double k_9749 = 0.0;
for (; ({ double t2274 = k_9749; less(Value(t2274), lengthOf(DM_9718, SITE(1050)), 0); }); (k_9749 = (k_9749 + 1.0))) {
{
Value m3_9750 = element(DM_9718, k_9749); Value side8_9751 = element(DS_9719, k_9749); Value u_9752 = element(DU_9720, k_9749);
if ((less(m3_9750, Value(0.0), 0) || !truthy(side8_9751))) {
continue;
}
double o_9753 = (({ double t2275 = ((double(i32((k_9749 / bw_9716)) | i32(0.0)) + by3_9715) * W9_9700); (t2275 + Jmod(k_9749, bw_9716)); }) + bx4_9714); double e_9754 = (std::sqrt(num(m3_9750)) * num(side8_9751)); double on14_9755 = ({ double t2284 = ({ double t2281 = ({ Value t2279 = ({ const Value t2276[] = {Value(({ double t2277 = (e_9754 + (num(get(f3_9707, NM(211), SITE(1051))) / 2.0)); (t2277 / num(get(f3_9707, NM(211), SITE(1052)))); }))}; call(G.ease2_608, undefined, t2276, uint32_t(1)); }); (num(t2279) * (1.0 - num(({ const Value t2278[] = {Value((e_9754 / num(get(f3_9707, NM(214), SITE(1053)))))}; call(G.ease2_608, undefined, t2278, uint32_t(1)); })))); }); (t2281 * num((less(get(f3_9707, NM(60), SITE(1055)), Value(0.0), 1) ? ({ const Value t2280[] = {Value((num(u_9752) / num(get(f3_9707, NM(60), SITE(1054)))))}; call(G.ease2_608, undefined, t2280, uint32_t(1)); }) : Value(1.0)))); }); (t2284 * num((less(get(f3_9707, NM(129), SITE(1057)), Value(0.0), 1) ? ({ const Value t2282[] = {Value(({ double t2283 = (1.0 - num(u_9752)); (t2283 / num(get(f3_9707, NM(129), SITE(1056)))); }))}; call(G.ease2_608, undefined, t2282, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t2286 = (1.0 - ({ double t2285 = (1.0 - num(element(to2_9721, o_9753))); (t2285 * (1.0 - (num(get(f3_9707, NM(152), SITE(1058))) * on14_9755))); })); put(to2_9721, Value(o_9753), Value(t2286)); t2286; });
}
} }
}
}
}
}
return out10_9705;
}
// skin4 19886
Value f203(Value S44_10044, Value k_10045, Value n3_10046, Value m3_10047, Value face7_10027, Value end2_10030) { Globals& G = *now_; 
Value l_10048 = f201(S44_10044, m3_10047); double e_10049 = (num(lengthOf(l_10048, SITE(1351))) - 1.0);
{ double j_10062 = 0.0;
for (; (j_10062 < e_10049); (j_10062 = (j_10062 + 1.0))) {
{ double i_10063 = 0.0;
for (; less(Value(i_10063), n3_10046, 0); (i_10063 = (i_10063 + 1.0))) {
{
Value a2_10064 = ({ Value t2824 = element(l_10048, j_10062); f204(t2824, i_10063, MISSING, MISSING, n3_10046); }); Value b_10065 = ({ Value t2825 = element(l_10048, j_10062); f204(t2825, (i_10063 + 1.0), MISSING, MISSING, n3_10046); }); Value c2_10066 = ({ Value t2826 = element(l_10048, (j_10062 + 1.0)); f204(t2826, (i_10063 + 1.0), MISSING, MISSING, n3_10046); }); Value d_10067 = ({ Value t2827 = element(l_10048, (j_10062 + 1.0)); f204(t2827, i_10063, MISSING, MISSING, n3_10046); });
(void)({ const Value t2828[] = {element(a2_10064, 0.0), element(b_10065, 0.0), element(c2_10066, 0.0), element(a2_10064, 1.0), element(b_10065, 1.0), element(c2_10066, 1.0), k_10045}; call(face7_10027, undefined, t2828, uint32_t(7)); });
(void)({ const Value t2829[] = {element(a2_10064, 0.0), element(c2_10066, 0.0), element(d_10067, 0.0), element(a2_10064, 1.0), element(c2_10066, 1.0), element(d_10067, 1.0), k_10045}; call(face7_10027, undefined, t2829, uint32_t(7)); });
}
} }
} }
for (Walk t2830(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(e_10049), Value(1.0)})})); t2830.next();) { const Value t2831 = listOf(t2830.now()); Value j_10068 = element(t2831, 0.0); Value z_10069 = element(t2831, 1.0);
{
Value r4_10070 = element(l_10048, j_10068); double g_10071 = (num(element(get(r4_10070, NM(296), SITE(1352)), 3.0)) * num(end2_10030)); Value T6_10072 = ({ const Value t2832 = get(r4_10070, NM(174), SITE(1353)); ({ const Value t2833[] = {Value(function(w205, "", 1, {z_10069}, 2))}; invoke(t2832, NM(16), SITE(1354), t2833, uint32_t(1)); }); }); Value C7_10073 = ({ const Value t2834[] = {listed({element(get(r4_10070, NM(296), SITE(1355)), 0.0), element(get(r4_10070, NM(296), SITE(1356)), 1.0), element(get(r4_10070, NM(296), SITE(1357)), 2.0)}), T6_10072, Value(g_10071)}; call(G.add_626, undefined, t2834, uint32_t(3)); });
{ double i_10075 = 0.0;
for (; less(Value(i_10075), n3_10046, 0); (i_10075 = (i_10075 + 1.0))) {
{
Value a2_10076 = f204(r4_10070, i_10075, MISSING, MISSING, n3_10046); Value b_10077 = f204(r4_10070, (i_10075 + 1.0), MISSING, MISSING, n3_10046); Value a1_10078 = ({ double t2836 = i_10075; f204(r4_10070, t2836, 0.72, ((num(z_10069) * g_10071) * 0.62), n3_10046); }); Value b1_10079 = ({ double t2837 = (i_10075 + 1.0); f204(r4_10070, t2837, 0.72, ((num(z_10069) * g_10071) * 0.62), n3_10046); }); Value na_10080 = ({ const Value t2838[] = {({ const Value t2839[] = {element(a2_10076, 1.0), T6_10072, Value(0.9)}; call(G.add_626, undefined, t2839, uint32_t(3)); })}; call(G.unit2_630, undefined, t2838, uint32_t(1)); }); Value nb_10081 = ({ const Value t2840[] = {({ const Value t2841[] = {element(b_10077, 1.0), T6_10072, Value(0.9)}; call(G.add_626, undefined, t2841, uint32_t(3)); })}; call(G.unit2_630, undefined, t2840, uint32_t(1)); }); Value F6_10082 = (less(z_10069, Value(0.0), 1) ? listed({listed({a2_10076, b_10077, b1_10079, element(a2_10076, 1.0), element(b_10077, 1.0), nb_10081}), listed({a2_10076, b1_10079, a1_10078, element(a2_10076, 1.0), nb_10081, na_10080}), listed({a1_10078, b1_10079, listed({C7_10073}), na_10080, nb_10081, T6_10072})}) : listed({listed({b_10077, a2_10076, b1_10079, element(b_10077, 1.0), element(a2_10076, 1.0), nb_10081}), listed({a2_10076, a1_10078, b1_10079, element(a2_10076, 1.0), na_10080, nb_10081}), listed({b1_10079, a1_10078, listed({C7_10073}), nb_10081, na_10080, T6_10072})}));
for (Walk t2842(F6_10082); t2842.next();) { const Value t2843 = listOf(t2842.now()); Value p_10083 = element(t2843, 0.0); Value q2_10084 = element(t2843, 1.0); Value s2_10085 = element(t2843, 2.0); Value x_10086 = element(t2843, 3.0); Value y_10087 = element(t2843, 4.0); Value w_10088 = element(t2843, 5.0);
(void)({ const Value t2844[] = {element(p_10083, 0.0), element(q2_10084, 0.0), element(s2_10085, 0.0), x_10086, y_10087, w_10088, k_10045}; call(face7_10027, undefined, t2844, uint32_t(7)); });
}
}
} }
}
}
return undefined;
}
// M7 19919
Value f209(Value q2_10122, Value J4_10112, double ca_10116, double sa_10117) { 
return listed({Value(({ Value t2897 = ({ Value t2896 = element(get(J4_10112, NM(255), SITE(1370)), 0.0); add(t2896, Value((num(element(q2_10122, 0.0)) * ca_10116))); }); (num(t2897) - (num(element(q2_10122, 1.0)) * sa_10117)); })), ({ Value t2899 = ({ Value t2898 = element(get(J4_10112, NM(255), SITE(1371)), 1.0); add(t2898, Value((num(element(q2_10122, 0.0)) * sa_10117))); }); add(t2899, Value((num(element(q2_10122, 1.0)) * ca_10116))); }), ({ Value t2900 = element(get(J4_10112, NM(255), SITE(1372)), 2.0); add(t2900, element(q2_10122, 2.0)); })});
}
Value w209(const Call& c) { (void)c; const Value J4_10112 = c.fn->held_()[0]; const double ca_10116 = num(c.fn->held_()[1]); const double sa_10117 = num(c.fn->held_()[2]); return Value(f209(c[0], J4_10112, ca_10116, sa_10117)); }
// function 24179
Value w318(const Call& c) { (void)c;     Value h4_10851 = c[0]; 
return ({ const Value t4549[] = {h4_10851, Value(16.0)}; call(global(NM(414), SITE(2582)), undefined, t4549, uint32_t(2)); });
}
// arm3 38031
Value f408(double d_11453, double s2_11417, Value o_11411, double fat_11426, double sh4_11420, double sway2_11425, Value L5_11421) { 
double swing3_11454 = ((d_11453 > 0.0) ? (-s2_11417) : s2_11417); Value held6_11455 = ({ const bool t6171 = (d_11453 > 0.0); !t6171 ? Value(t6171) : get(o_11411, NM(511), SITE(3833)); }); Value e_11456 = listed({Value(((d_11453 * 0.265) * fat_11426)), Value((sh4_11420 - 0.27))}); Value q2_11457 = (truthy(held6_11455) ? listed({Value((d_11453 * 0.16)), Value((sh4_11420 - 0.06))}) : listed({Value(((d_11453 * (0.25 - (0.03 * std::fabs(swing3_11454)))) * fat_11426)), Value(((sh4_11420 - 0.5) + (0.07 * Jmax(0.0, swing3_11454))))}));
(void)({ Value t6172 = listed({listed({Value((((d_11453 * 0.185) * fat_11426) + sway2_11425)), Value((sh4_11420 - 0.04))}), e_11456, q2_11457}); f404(t6172, 0.085, (truthy(get(o_11411, NM(466), SITE(3836))) ? get(o_11411, NM(284), SITE(3834)) : get(o_11411, NM(460), SITE(3835))), L5_11421); });
if (truthy(get(o_11411, NM(466), SITE(3837)))) {
(void)({ Value t6173 = listed({listed({Value((((d_11453 * 0.185) * fat_11426) + sway2_11425)), Value((sh4_11420 - 0.04))}), listed({Value(((d_11453 * 0.235) * fat_11426)), Value((sh4_11420 - 0.18))})}); f404(t6173, 0.1, get(o_11411, NM(460), SITE(3838)), L5_11421); });
}
(void)({ Value t6174 = element(q2_11457, 0.0); Value t6175 = element(q2_11457, 1.0); f405(t6174, t6175, 0.042, 0.042, get(o_11411, NM(284), SITE(3839)), L5_11421); });
if (truthy(({ const bool t6176 = (d_11453 < 0.0); !t6176 ? Value(t6176) : get(o_11411, NM(508), SITE(3840)); }))) {
{
(void)f404(listed({q2_11457, listed({element(q2_11457, 0.0), Value((num(element(q2_11457, 1.0)) - 0.1))})}), 0.02, TX(521), L5_11421);
(void)({ Value t6178 = listed({listed({Value((num(element(q2_11457, 0.0)) - 0.11)), Value((num(element(q2_11457, 1.0)) - 0.1))}), listed({add(element(q2_11457, 0.0), Value(0.11)), Value((num(element(q2_11457, 1.0)) - 0.1))}), listed({add(element(q2_11457, 0.0), Value(0.12)), Value((num(element(q2_11457, 1.0)) - 0.34))}), listed({Value((num(element(q2_11457, 0.0)) - 0.12)), Value((num(element(q2_11457, 1.0)) - 0.34))})}); f406(t6178, ({ const Value t6177 = get(o_11411, NM(509), SITE(3841)); truthy(t6177) ? t6177 : TX(522); }), L5_11421); });
}
}
return q2_11457;
}
// r 46432
Value w633(const Call& c) { Globals& G = *now_; (void)c;   const Value o_13199 = c.fn->held_()[0];  Value n3_13231 = c[0]; 
return ({ const Value t9705[] = {get(o_13199, NM(492), SITE(6027)), n3_13231}; call(G.hash_268, undefined, t9705, uint32_t(2)); });
}
// function 48530
Value w668(const Call& c) { (void)c;     Value q2_13422 = c[0]; 
return Value((((equal(get(q2_13422, NM(83), SITE(6168)), TX(61)) || equal(get(q2_13422, NM(83), SITE(6169)), TX(495))) || equal(get(q2_13422, NM(83), SITE(6170)), TX(62))) || equal(get(q2_13422, NM(83), SITE(6171)), TX(369))));
}
// function 48905
Value w718(const Call& c) { (void)c;   const double y_13753 = num(c.fn->held_()[0]);  Value t_13756 = c[0]; 
return Value((less(Value((y_13753 + 300.0)), element(t_13756, 0.0), 1) && less(Value((y_13753 - 300.0)), element(t_13756, 1.0), 0)));
}
// sea 48584
Value f758(Value q2_13898, Box* REG_13426) { 
return f740(q2_13898, TX(646), REG_13426);
}
// function 48585
Value w761(const Call& c) { (void)c;   Box* REG_13426 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13901 = c[0]; 
return f740(q2_13901, TX(634), REG_13426);
}
// boardAt 51230
Value f891(Value w_14743, Value s2_14744, Value town2_14745) { Globals& G = *now_; 
Value id_14746 = ({ const Value t12438[] = {w_14743, s2_14744}; call(G.kitAt_1643, undefined, t12438, uint32_t(2)); }); Value B14_14747 = element(G.BOARD_1669, id_14746);
if (!truthy(B14_14747)) {
return null;
}
const Value t12443 = listOf((truthy(({ const Value t12442 = ({ const bool t12439 = !truthy(town2_14745); !t12439 ? Value(t12439) : get(B14_14747, NM(845), SITE(8072)); }); !truthy(t12442) ? t12442 : Value(less(get(({ const Value t12440 = w_14743; ({ const Value t12441[] = {s2_14744}; invoke(t12440, NM(497), SITE(8073), t12441, uint32_t(1)); }); }), NM(763), SITE(8074)), Value(0.5), 1)); })) ? get(B14_14747, NM(845), SITE(8069)) : (truthy(town2_14745) ? get(B14_14747, NM(487), SITE(8070)) : get(B14_14747, NM(695), SITE(8071))))); Value fill_14748 = element(t12443, 0.0); Value ink2_14749 = element(t12443, 1.0); Value rim4_14750 = element(t12443, 2.0);
return made(SHAPE(150), {fill_14748, ink2_14749, rim4_14750, Value(!!truthy(get(B14_14747, NM(524), SITE(8075))))});
}
// pretzel 57365
Value w978(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_15320 = c.fn->held_()[0]; const Value c2_15317 = c.fn->held_()[1]; const Value x_15328 = c.fn->held_()[2]; const Value y_15329 = c.fn->held_()[3];   
(void)({ const Value t13933 = ({ const Value t13932[] = {TX(811)}; call(tint4_15320, undefined, t13932, uint32_t(1)); }); set(c2_15317, NM(289), t13933, SITE(9100)); t13933; });
(void)({ const double t13934 = 0.035; set(c2_15317, NM(290), Value(t13934), SITE(9101)); t13934; });
(void)({ const Value t13935 = c2_15317; invoke(t13935, NM(119), SITE(9102), nullptr, uint32_t(0)); });
(void)({ const Value t13936 = c2_15317; ({ const Value t13937[] = {add(x_15328, Value(0.03)), add(y_15329, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU16_1841)}; invoke(t13936, NM(275), SITE(9103), t13937, uint32_t(5)); }); });
(void)({ const Value t13938 = c2_15317; ({ const Value t13939[] = {Value((num(x_15328) - 0.02)), add(y_15329, Value(0.03))}; invoke(t13938, NM(326), SITE(9104), t13939, uint32_t(2)); }); });
(void)({ const Value t13940 = c2_15317; ({ const Value t13941[] = {add(x_15328, Value(0.08)), add(y_15329, Value(0.1))}; invoke(t13940, NM(276), SITE(9105), t13941, uint32_t(2)); }); });
(void)({ const Value t13942 = c2_15317; invoke(t13942, NM(291), SITE(9106), nullptr, uint32_t(0)); });
return undefined;
}
// gascan 57408
Value w989(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value area6_15323 = c.fn->held_()[3]; const Value line10_15321 = c.fn->held_()[4]; const Value c2_15317 = c.fn->held_()[5]; const Value w_15318 = c.fn->held_()[6];   
(void)({ double t13988 = (num(x_15328) - 0.14); double t13989 = (num(y_15329) - 0.34); f963(Value(t13988), Value(t13989), 0.3, 0.3, ({ const Value t13987[] = {TX(822)}; call(tint4_15320, undefined, t13987, uint32_t(1)); }), undefined, area6_15323); });
(void)f964(listed({listed({Value((num(x_15328) - 0.06)), Value((num(y_15329) - 0.04))}), listed({add(x_15328, Value(0.04)), Value((num(y_15329) - 0.04))})}), 0.03, undefined, line10_15321, c2_15317, w_15318);
return undefined;
}
// limb2 57843
Value f1060(Value c2_15392, Value p_15393, Value w_15394) { Globals& G = *now_; 
Value n3_15395 = lengthOf(p_15393, SITE(9160)); Value L5_15396 = Value(array()); Value R6_15397 = Value(array());
{ double i_15400 = 0.0;
for (; less(Value(i_15400), n3_15395, 0); (i_15400 = (i_15400 + 1.0))) {
{
Value a2_15401 = element(p_15393, ({ const Value t14312[] = {Value(0.0), Value((i_15400 - 1.0))}; call(G.max4_1867, undefined, t14312, uint32_t(2)); })); Value b_15402 = element(p_15393, ({ const Value t14313[] = {Value((num(n3_15395) - 1.0)), Value((i_15400 + 1.0))}; call(G.min4_1866, undefined, t14313, uint32_t(2)); })); Value d_15403 = ({ const Value t14317 = ({ const Value t14314[] = {Value(({ Value t14315 = element(b_15402, 0.0); (num(t14315) - num(element(a2_15401, 0.0))); })), Value(({ Value t14316 = element(b_15402, 1.0); (num(t14316) - num(element(a2_15401, 1.0))); }))}; call(G.hypot3_1871, undefined, t14314, uint32_t(2)); }); truthy(t14317) ? t14317 : Value(0.000001); }); double u_15404 = ({ double t14319 = ((-({ Value t14318 = element(b_15402, 1.0); (num(t14318) - num(element(a2_15401, 1.0))); })) / num(d_15403)); (t14319 * num(element(w_15394, i_15400))); }); double v_15405 = ({ double t14321 = (({ Value t14320 = element(b_15402, 0.0); (num(t14320) - num(element(a2_15401, 0.0))); }) / num(d_15403)); (t14321 * num(element(w_15394, i_15400))); });
(void)({ const Value t14322 = L5_15396; ({ const Value t14323[] = {listed({add(element(element(p_15393, i_15400), 0.0), Value(u_15404)), add(element(element(p_15393, i_15400), 1.0), Value(v_15405))})}; invoke(t14322, NM(2), SITE(9161), t14323, uint32_t(1)); }); });
(void)({ const Value t14324 = R6_15397; ({ const Value t14325[] = {listed({Value((num(element(element(p_15393, i_15400), 0.0)) - u_15404)), Value((num(element(element(p_15393, i_15400), 1.0)) - v_15405))})}; invoke(t14324, NM(2), SITE(9162), t14325, uint32_t(1)); }); });
}
} }
Value q2_15398 = ({ Arr* t14326 = array(2); spread(t14326, L5_15396); spread(t14326, ({ const Value t14327 = R6_15397; invoke(t14327, NM(59), SITE(9163), nullptr, uint32_t(0)); })); Value{t14326}; }); Value k_15399 = lengthOf(q2_15398, SITE(9164));
(void)({ const Value t14328 = c2_15392; ({ const Value t14329[] = {Value((num(({ Value t14330 = element(element(q2_15398, 0.0), 0.0); add(t14330, element(element(q2_15398, (num(k_15399) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t14331 = element(element(q2_15398, 0.0), 1.0); add(t14331, element(element(q2_15398, (num(k_15399) - 1.0)), 1.0)); })) / 2.0))}; invoke(t14328, NM(326), SITE(9165), t14329, uint32_t(2)); }); });
{ double i_15406 = 0.0;
for (; less(Value(i_15406), k_15399, 0); (i_15406 = (i_15406 + 1.0))) {
{
Value a2_15407 = element(q2_15398, i_15406); Value b_15408 = element(q2_15398, Jmod((i_15406 + 1.0), num(k_15399)));
(void)({ const Value t14333 = c2_15392; ({ const Value t14334[] = {element(a2_15407, 0.0), element(a2_15407, 1.0), Value((num(({ Value t14335 = element(a2_15407, 0.0); add(t14335, element(b_15408, 0.0)); })) / 2.0)), Value((num(({ Value t14336 = element(a2_15407, 1.0); add(t14336, element(b_15408, 1.0)); })) / 2.0))}; invoke(t14333, NM(327), SITE(9166), t14334, uint32_t(4)); }); });
}
} }
(void)({ const Value t14337 = c2_15392; invoke(t14337, NM(277), SITE(9167), nullptr, uint32_t(0)); });
return undefined;
}
// hump2 58406
Value f1085(Value q2_15415, Box* c2_15409) { 
if ((!truthy(get(q2_15415, NM(89), SITE(9688))) && !truthy(get(q2_15415, NM(1020), SITE(9689))))) {
return undefined;
}
(void)({ const Value t15231 = c2_15409->v; invoke(t15231, NM(119), SITE(9690), nullptr, uint32_t(0)); });
if (truthy(get(q2_15415, NM(89), SITE(9691)))) {
{
(void)({ const Value t15232 = c2_15409->v; ({ const Value t15233[] = {Value(0.16), Value(0.94)}; invoke(t15232, NM(326), SITE(9692), t15233, uint32_t(2)); }); });
(void)({ const Value t15234 = c2_15409->v; ({ const Value t15235[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t15234, NM(327), SITE(9693), t15235, uint32_t(4)); }); });
(void)({ const Value t15236 = c2_15409->v; ({ const Value t15237[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t15236, NM(327), SITE(9694), t15237, uint32_t(4)); }); });
(void)({ const Value t15238 = c2_15409->v; invoke(t15238, NM(277), SITE(9695), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15415, NM(1020), SITE(9696)))) {
{
(void)({ const Value t15239 = c2_15409->v; ({ const Value t15240[] = {Value(0.4), Value(0.62)}; invoke(t15239, NM(326), SITE(9697), t15240, uint32_t(2)); }); });
(void)({ const Value t15241 = c2_15409->v; ({ const Value t15242[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t15241, NM(327), SITE(9698), t15242, uint32_t(4)); }); });
(void)({ const Value t15243 = c2_15409->v; invoke(t15243, NM(277), SITE(9699), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 63320
Value f1277(Value n4_17108, Value i_17089) { Globals& G = *now_; 
return ({ const Value t19673[] = {({ const Value t19674 = get(i_17089, NM(492), SITE(12535)); truthy(t19674) ? t19674 : Value(1.0); }), n4_17108}; call(G.hash_268, undefined, t19673, uint32_t(2)); });
}
Value w1277(const Call& c) { (void)c; const Value i_17089 = c.fn->held_()[0]; return Value(f1277(c[0], i_17089)); }
// function 63886
static Sleeper g1334(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17346 = c[0]; 
Value a2_17347 = ({ const Value t20469 = S44_17346; ({ const Value t20470[] = {({ const Value t20471 = S44_17346; ({ const Value t20472[] = {TX(53), TX(1342), TX(1119)}; invoke(t20471, NM(1128), SITE(12909), t20472, uint32_t(3)); }); }), ({ const Value t20473 = S44_17346; ({ const Value t20474[] = {TX(13), TX(9)}; invoke(t20473, NM(1128), SITE(12910), t20474, uint32_t(2)); }); })}; invoke(t20469, NM(1129), SITE(12911), t20470, uint32_t(2)); }); });
(void)({ const double t20475 = 1.0; set(a2_17347, NM(508), Value(t20475), SITE(12912)); t20475; });
(void)({ const Value t20476 = TX(1384); set(a2_17347, NM(84), t20476, SITE(12913)); t20476; });
(void)({ const Value t20478 = ({ const Value t20477 = TX(1385); set(a2_17347, NM(361), t20477, SITE(12914)); t20477; }); set(a2_17347, NM(723), t20478, SITE(12915)); t20478; });
(void)(co_await Each{({ const Value t20479 = a2_17347; ({ const Value t20480[] = {get(S44_17346, NM(7), SITE(12916)), get(S44_17346, NM(493), SITE(12917)), made(SHAPE(275), {Value(true), Value(0.9)})}; invoke(t20479, NM(1127), SITE(12918), t20480, uint32_t(3)); }); })});
Value c2_17348 = ({ const Value t20481 = S44_17346; ({ const Value t20482[] = {TX(1384), add(get(S44_17346, NM(7), SITE(12919)), Value(0.7)), get(S44_17346, NM(493), SITE(12920))}; invoke(t20481, NM(411), SITE(12921), t20482, uint32_t(3)); }); });
(void)({ const Value t20483 = ({ 0.0; undefined; }); set(a2_17347, NM(84), t20483, SITE(12922)); t20483; });
(void)({ const double t20484 = 0.0; set(a2_17347, NM(723), Value(t20484), SITE(12923)); t20484; });
{ double i_17349 = 0.0;
for (; (i_17349 < 5.0); (i_17349 = (i_17349 + 1.0))) {
{
(void)(co_await Each{({ const Value t20486 = a2_17347; ({ const Value t20487[] = {TX(117), Value(1.3), made(SHAPE(276), {Value(1.0), TX(1259)})}; invoke(t20486, NM(1131), SITE(12924), t20487, uint32_t(3)); }); })});
(void)({ const Value t20488 = S44_17346; ({ const Value t20489[] = {TX(1386), Value((-20.0)), c2_17348}; invoke(t20488, NM(1113), SITE(12925), t20489, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t20490 = a2_17347; ({ const Value t20491[] = {TX(1133), Value(1.6)}; invoke(t20490, NM(1131), SITE(12926), t20491, uint32_t(2)); }); })});
(void)({ const bool t20492 = true; set(c2_17348, NM(1135), Value(t20492), SITE(12927)); t20492; });
(void)({ const Value t20493 = TX(1384); set(a2_17347, NM(84), t20493, SITE(12928)); t20493; });
(void)({ const Value t20495 = ({ const Value t20494 = TX(1385); set(a2_17347, NM(361), t20494, SITE(12929)); t20494; }); set(a2_17347, NM(723), t20495, SITE(12930)); t20495; });
(void)(co_await Each{({ const Value t20496 = a2_17347; ({ const Value t20497[] = {Value(6.0), made(SHAPE(277), {Value(true)})}; invoke(t20496, NM(636), SITE(12931), t20497, uint32_t(2)); }); })});
(void)({ const Value t20498 = ({ 0.0; undefined; }); set(a2_17347, NM(84), t20498, SITE(12932)); t20498; });
(void)({ const double t20499 = 0.0; set(a2_17347, NM(723), Value(t20499), SITE(12933)); t20499; });
(void)(co_await Each{({ const Value t20500 = a2_17347; ({ const Value t20501[] = {TX(1209), Value(2.0)}; invoke(t20500, NM(1131), SITE(12934), t20501, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20502 = a2_17347; invoke(t20502, NM(143), SITE(12935), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1334(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1334(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63933
static Sleeper g1341(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17361 = c[0]; 
const Value t20573 = listOf(({ const Value t20572[] = {S44_17361, listed({TX(1119), TX(1126), TX(53)}), Value(2.0)}; call(G.group2_2133, undefined, t20572, uint32_t(3)); })); Value a2_17362 = element(t20573, 0.0); Value b_17363 = element(t20573, 1.0);
(void)(co_await Each{({ const Value t20574 = S44_17361; ({ const Value t20575[] = {({ const Value t20576 = a2_17362; ({ const Value t20577[] = {add(get(S44_17361, NM(7), SITE(12979)), Value(0.5)), get(S44_17361, NM(493), SITE(12980))}; invoke(t20576, NM(1127), SITE(12981), t20577, uint32_t(2)); }); }), ({ const Value t20578 = b_17363; ({ const Value t20579[] = {Value((num(get(S44_17361, NM(7), SITE(12982))) - 0.5)), get(S44_17361, NM(493), SITE(12983))}; invoke(t20578, NM(1127), SITE(12984), t20579, uint32_t(2)); }); })}; invoke(t20574, NM(292), SITE(12985), t20575, uint32_t(2)); }); })});
(void)({ const double t20580 = (-1.0); set(a2_17362, NM(370), Value(t20580), SITE(12986)); t20580; });
(void)({ const double t20581 = 1.0; set(b_17363, NM(370), Value(t20581), SITE(12987)); t20581; });
(void)({ const Value t20582 = S44_17361; ({ const Value t20583[] = {TX(1386), Value((-20.0)), a2_17362}; invoke(t20582, NM(1113), SITE(12988), t20583, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20584 = S44_17361; ({ const Value t20585[] = {({ const Value t20586 = a2_17362; ({ const Value t20587[] = {TX(1390), Value(1.0), made(SHAPE(181), {TX(1148)})}; invoke(t20586, NM(1131), SITE(12989), t20587, uint32_t(3)); }); }), ({ const Value t20588 = b_17363; ({ const Value t20589[] = {TX(1390), Value(1.0), made(SHAPE(181), {TX(1148)})}; invoke(t20588, NM(1131), SITE(12990), t20589, uint32_t(3)); }); })}; invoke(t20584, NM(292), SITE(12991), t20585, uint32_t(2)); }); })});
{ double i_17364 = 0.0;
for (; (i_17364 < 4.0); (i_17364 = (i_17364 + 1.0))) {
{
(void)(co_await Each{({ const Value t20591 = S44_17361; ({ const Value t20592[] = {({ const Value t20593 = a2_17362; ({ const Value t20594[] = {(truthy(double(i32(i_17364) & i32(1.0))) ? TX(1179) : TX(1121)), ({ const Value t20595 = S44_17361; ({ const Value t20596[] = {Value(3.0), Value(6.0)}; invoke(t20595, NM(126), SITE(12992), t20596, uint32_t(2)); }); }), made(SHAPE(181), {TX(1148)})}; invoke(t20593, NM(1131), SITE(12993), t20594, uint32_t(3)); }); }), ({ const Value t20597 = b_17363; ({ const Value t20598[] = {(truthy(double(i32(i_17364) & i32(1.0))) ? TX(1121) : TX(497)), ({ const Value t20599 = S44_17361; ({ const Value t20600[] = {Value(3.0), Value(6.0)}; invoke(t20599, NM(126), SITE(12994), t20600, uint32_t(2)); }); }), made(SHAPE(181), {TX(1148)})}; invoke(t20597, NM(1131), SITE(12995), t20598, uint32_t(3)); }); })}; invoke(t20591, NM(292), SITE(12996), t20592, uint32_t(2)); }); })});
if (truthy(({ const Value t20601 = S44_17361; ({ const Value t20602[] = {Value(0.4)}; invoke(t20601, NM(124), SITE(12997), t20602, uint32_t(1)); }); }))) {
(void)({ const Value t20603 = S44_17361; ({ const Value t20604[] = {TX(1180), Value((-20.0)), a2_17362}; invoke(t20603, NM(1113), SITE(12998), t20604, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t20605 = a2_17362; ({ const Value t20606[] = {TX(1121), Value(3.0), made(SHAPE(181), {TX(1148)})}; invoke(t20605, NM(1131), SITE(12999), t20606, uint32_t(3)); }); })});
(void)({ const Value t20607 = S44_17361; ({ const Value t20608[] = {TX(1391), Value((-20.0)), a2_17362}; invoke(t20607, NM(1113), SITE(13000), t20608, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20609 = S44_17361; ({ const Value t20610[] = {({ const Value t20611 = a2_17362; ({ const Value t20612[] = {Value(1.0)}; invoke(t20611, NM(143), SITE(13001), t20612, uint32_t(1)); }); }), ({ const Value t20613 = b_17363; ({ const Value t20614[] = {Value((-1.0))}; invoke(t20613, NM(143), SITE(13002), t20614, uint32_t(1)); }); })}; invoke(t20609, NM(292), SITE(13003), t20610, uint32_t(2)); }); })});
co_return undefined;
}
Value w1341(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1341(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64220
Value w1398(const Call& c) { (void)c;     Value S44_17477 = c[0]; 
return ({ Obj* t21210 = object(5); copyInto(t21210, ({ const Value t21211 = S44_17477; ({ const Value t21212[] = {TX(53)}; invoke(t21211, NM(425), SITE(13404), t21212, uint32_t(1)); }); })); t21210->put(NM(506), Value(2.0)); t21210->put(NM(297), Value(2.0)); t21210->put(NM(469), TX(1446)); t21210->put(NM(84), ({ 0.0; undefined; })); Value{t21210}; });
}
// function 64291
static Sleeper g1408(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17496 = c[0]; 
Value a2_17497 = ({ const Value t21374 = S44_17496; ({ const Value t21375[] = {TX(1131), TX(13)}; invoke(t21374, NM(1129), SITE(13514), t21375, uint32_t(2)); }); });
(void)({ const Value t21376 = TX(1123); set(a2_17497, NM(84), t21376, SITE(13515)); t21376; });
(void)(co_await Each{({ const Value t21377 = a2_17497; ({ const Value t21378[] = {get(S44_17496, NM(7), SITE(13516)), get(S44_17496, NM(493), SITE(13517))}; invoke(t21377, NM(1127), SITE(13518), t21378, uint32_t(2)); }); })});
(void)({ const double t21379 = 1.0; set(a2_17497, NM(370), Value(t21379), SITE(13519)); t21379; });
(void)(co_await Each{({ const Value t21380 = a2_17497; ({ const Value t21381[] = {TX(1122), ({ const Value t21382 = S44_17496; ({ const Value t21383[] = {Value(4.0), Value(7.0)}; invoke(t21382, NM(126), SITE(13520), t21383, uint32_t(2)); }); }), made(SHAPE(181), {TX(1123)})}; invoke(t21380, NM(1131), SITE(13521), t21381, uint32_t(3)); }); })});
Value g_17498 = ({ const Value t21384 = S44_17496; ({ const Value t21385[] = {TX(1451), null, made(SHAPE(290), {add(get(S44_17496, NM(7), SITE(13522)), Value(9.0)), Value((num(get(S44_17496, NM(493), SITE(13523))) - 0.1)), Value(5.5), Value((-1.0)), TX(1452)})}; invoke(t21384, NM(1130), SITE(13524), t21385, uint32_t(3)); }); });
(void)({ const Value t21386 = S44_17496; ({ const Value t21387[] = {(equal(get(get(S44_17496, NM(219), SITE(13525)), NM(104), SITE(13526)), TX(49)) ? TX(1453) : TX(1454)), Value((-12.0)), g_17498}; invoke(t21386, NM(1113), SITE(13527), t21387, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21388 = g_17498; ({ const Value t21389[] = {add(get(S44_17496, NM(7), SITE(13528)), Value(0.3)), Value(1.4), made(SHAPE(291), {Value(true), Value(false), Value(6.0)})}; invoke(t21388, NM(1146), SITE(13529), t21389, uint32_t(3)); }); })});
(void)({ const Value t21390 = ({ 0.0; undefined; }); set(a2_17497, NM(84), t21390, SITE(13530)); t21390; });
(void)({ const Value t21391 = S44_17496; ({ const Value t21392[] = {({ const Value t21393 = a2_17497; ({ const Value t21394[] = {TX(1455), Value(2.2)}; invoke(t21393, NM(1131), SITE(13531), t21394, uint32_t(2)); }); })}; invoke(t21391, NM(453), SITE(13532), t21392, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21395 = g_17498; ({ const Value t21396[] = {Value((num(get(S44_17496, NM(7), SITE(13533))) - 11.0)), Value(7.0), made(SHAPE(291), {Value(true), Value(false), Value(6.5)})}; invoke(t21395, NM(1146), SITE(13534), t21396, uint32_t(3)); }); })});
(void)({ const bool t21397 = true; set(g_17498, NM(1135), Value(t21397), SITE(13535)); t21397; });
(void)(co_await Each{({ const Value t21398 = a2_17497; ({ const Value t21399[] = {TX(1382), Value(1.6)}; invoke(t21398, NM(1131), SITE(13536), t21399, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21400 = a2_17497; ({ const Value t21401[] = {TX(1379), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t21400, NM(1131), SITE(13537), t21401, uint32_t(3)); }); })});
if (truthy(({ const Value t21402 = S44_17496; ({ const Value t21403[] = {Value(0.5)}; invoke(t21402, NM(124), SITE(13538), t21403, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21404 = a2_17497; ({ const Value t21405[] = {Value(9.0)}; invoke(t21404, NM(636), SITE(13539), t21405, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t21406 = a2_17497; ({ const Value t21407[] = {Value(1.0)}; invoke(t21406, NM(143), SITE(13540), t21407, uint32_t(1)); }); })});
co_return undefined;
}
Value w1408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65467
Value w1591(const Call& c) { (void)c;   const Value S44_17874 = c.fn->held_()[0]; const Value D11_17876 = c.fn->held_()[1];  Value a2_17898 = c[0]; Value i_17899 = c[1]; 
return ({ const Value t24084 = Value(function(w1592, "", 0, {S44_17874, i_17899, a2_17898, D11_17876}, 0)); call(t24084, undefined, nullptr, uint32_t(0)); });
}
// function 65782
Value w1611(const Call& c) { (void)c;     Value a2_17954 = c[0]; 
(void)({ const Value t24662 = TX(597); set(a2_17954, NM(84), t24662, SITE(15750)); t24662; });
(void)({ const Value t24663 = TX(840); set(a2_17954, NM(512), t24663, SITE(15751)); t24663; });
return undefined;
}
// function 66545
Value w1706(const Call& c) { (void)c;   const Value p_18169 = c.fn->held_()[0];  Value a2_18170 = c[0]; Value i_18171 = c[1]; 
return ({ const Value t26130 = a2_18170; ({ const Value t26131[] = {p_18169, Value((3.6 + (num(i_18171) * 0.15))), made(SHAPE(272), {Value(1.0)})}; invoke(t26130, NM(1131), SITE(16724), t26131, uint32_t(3)); }); });
}
// function 69044
Value w1863(const Call& c) { (void)c;     Value a2_18678 = c[0]; 
return Value(({ const double t29304 = 1.0; set(a2_18678, NM(370), Value(t29304), SITE(18805)); t29304; }));
}
// touch 69291
Value w1904(const Call& c) { Globals& G = *now_; (void)c;     Value L5_18799 = c[0]; Value a2_18800 = c[1]; Value x_18801 = c[2]; Value z_18802 = c[3]; Value t29662 = c[4]; if (t29662.undef()) t29662 = Value(object()); const Value t29663 = t29662; needObject(t29663); Value t29664 = get(t29663, NM(780), SITE(19045)); if (t29664.undef()) t29664 = Value(false); Value still13_18803 = t29664; Value t29665 = get(t29663, NM(1185), SITE(19046)); if (t29665.undef()) t29665 = Value(true); Value solid3_18804 = t29665; Value t29666 = get(t29663, NM(1186), SITE(19047)); if (t29666.undef()) t29666 = Value(true); Value others_18805 = t29666; 
const Value t29668 = listOf(({ const Value t29667 = f1891(a2_18800); truthy(t29667) ? t29667 : listed({Value(0.2), Value(0.15)}); })); Value w_18806 = element(t29668, 0.0); Value d_18807 = element(t29668, 1.0);
if (truthy(solid3_18804)) {
{
for (Walk t29669(({ const Value t29670 = L5_18799; invoke(t29670, NM(1187), SITE(19048), nullptr, uint32_t(0)); })); t29669.next();) { Value s2_18808 = t29669.now();
if ((({ Value t29673 = ({ const Value t29671[] = {Value((num(x_18801) - num(get(s2_18808, NM(7), SITE(19049)))))}; call(G.abs7_2170, undefined, t29671, uint32_t(1)); }); less(t29673, ({ Value t29672 = get(s2_18808, NM(4), SITE(19050)); add(t29672, Value((num(w_18806) * 0.8))); }), 0); }) && ({ Value t29676 = ({ const Value t29674[] = {Value((num(z_18802) - num(get(s2_18808, NM(493), SITE(19051)))))}; call(G.abs7_2170, undefined, t29674, uint32_t(1)); }); less(t29676, ({ Value t29675 = get(s2_18808, NM(550), SITE(19052)); add(t29675, Value((num(d_18807) * 0.8))); }), 0); }))) {
return s2_18808;
}
}
}
}
if (!truthy(others_18805)) {
return null;
}
for (Walk t29677(f1903(L5_18799)); t29677.next();) { Value b_18809 = t29677.now();
if ((((((!equal(get(b_18809, NM(60), SITE(19053)), a2_18800) && !truthy(({ const Value t29679 = still13_18803; !truthy(t29679) ? t29679 : Value(({ Value t29678 = get(get(b_18809, NM(60), SITE(19054)), NM(496), SITE(19055)); !equal(t29678, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_18809, NM(60), SITE(19056)), NM(1163), SITE(19057)), a2_18800)) && ({ Value t29680 = get(a2_18800, NM(1163), SITE(19058)); !equal(t29680, get(b_18809, NM(60), SITE(19059))); })) && !truthy(({ const Value t29681[] = {a2_18800, get(b_18809, NM(60), SITE(19060))}; call(G.own5_2182, undefined, t29681, uint32_t(2)); }))) && less(({ const Value t29682[] = {x_18801, z_18802, b_18809, get(get(b_18809, NM(60), SITE(19061)), NM(7), SITE(19062)), get(get(b_18809, NM(60), SITE(19063)), NM(493), SITE(19064)), ({ Value t29683 = add(w_18806, get(b_18809, NM(4), SITE(19065))); add(t29683, Value(G.AIR5_2181)); }), ({ Value t29684 = add(d_18807, get(b_18809, NM(550), SITE(19066))); add(t29684, Value(G.AIR5_2181)); })}; call(G.deep_2183, undefined, t29682, uint32_t(7)); }), Value(1.0), 0))) {
return b_18809;
}
}
return null;
}
// leg3 71791
Value f1927(Value l_19022, Value c2_18971) { 
(void)({ const Value t30207 = c2_18971; invoke(t30207, NM(119), SITE(19546), nullptr, uint32_t(0)); });
for (Walk t30208(l_19022); t30208.next();) { const Value t30209 = listOf(t30208.now()); Value a2_19023 = element(t30209, 0.0); Value b_19024 = element(t30209, 1.0); Value t_19025 = element(t30209, 2.0);
(void)({ const Value t30210 = c2_18971; ({ const Value t30211[] = {Value((num(a2_19023) - (num(t_19025) / 2.0))), b_19024}; invoke(t30210, NM(276), SITE(19547), t30211, uint32_t(2)); }); });
}
{ double i_19026 = (num(lengthOf(l_19022, SITE(19548))) - 1.0);
for (; (i_19026 >= 0.0); (i_19026 = (i_19026 - 1.0))) {
(void)({ const Value t30213 = c2_18971; ({ const Value t30214[] = {({ Value t30215 = element(element(l_19022, i_19026), 0.0); add(t30215, Value((num(element(element(l_19022, i_19026), 2.0)) / 2.0))); }), element(element(l_19022, i_19026), 1.0)}; invoke(t30213, NM(276), SITE(19549), t30214, uint32_t(2)); }); });
} }
(void)({ const Value t30216 = c2_18971; invoke(t30216, NM(277), SITE(19550), nullptr, uint32_t(0)); });
return undefined;
}
// head6 71805
Value f1929(Value f3_19028, Value c2_18971, Value q2_18977, double turn8_18996, double bob_18990) { 
return f1928(Value(function(w1930, "", 0, {c2_18971, q2_18977, Value(turn8_18996), f3_19028}, 2)), c2_18971, bob_18990);
}
// function 76590
Value w2032(const Call& c) { (void)c;   const double top3_20343 = num(c.fn->held_()[0]);  Value p_20348 = c[0]; 
return Value(less(element(p_20348, 1.0), Value((top3_20343 - 0.14)), 1));
}
// cropAt 78784
Value f2057(Value w_20479, Value X_20480, Value side8_20481) { Globals& G = *now_; 
Value T6_20482 = ({ Value t33137 = G.SOWN_2502; element(t33137, get(get(w_20479, NM(104), SITE(21372)), NM(80), SITE(21373))); });
if (truthy(({ const bool t33138 = !truthy(T6_20482); t33138 ? Value(t33138) : get(w_20479, NM(482), SITE(21374)); }))) {
return null;
}
const Value t33141 = listOf(({ const Value t33139 = w_20479; ({ const Value t33140[] = {X_20480}; invoke(t33139, NM(684), SITE(21375), t33140, uint32_t(1)); }); })); Value a2_20483 = element(t33141, 0.0); Value b_20484 = element(t33141, 1.0); Value t_20485 = element(t33141, 2.0); Value RG_20486 = get(get(w_20479, NM(104), SITE(21376)), NM(675), SITE(21377)); Value R6_20487 = element(RG_20486, (less(t_20485, Value(0.5), 0) ? a2_20483 : b_20484));
Box* flag3_20488 = box(null);
for (Keys t33142(T6_20482); t33142.next();) { Value k2_20499 = t33142.now();
if (truthy(element(R6_20487, k2_20499))) {
(void)(flag3_20488->v = k2_20499);
}
}
if (!truthy(flag3_20488->v)) {
return null;
}
Value kind3_20489 = element(T6_20482, flag3_20488->v); Value K2_20490 = element(G.KINDS8_2503, kind3_20489); double i_20491 = std::floor((num(X_20480) / num(get(K2_20490, NM(85), SITE(21378))))); double l_20492 = ({ double t33143 = (i_20491 * num(get(K2_20490, NM(85), SITE(21379)))); (t33143 + (num(get(K2_20490, NM(359), SITE(21380))) / 2.0)); }); double r4_20493 = ({ Value t33144 = add(Value(l_20492), get(K2_20490, NM(85), SITE(21381))); (num(t33144) - num(get(K2_20490, NM(359), SITE(21382)))); });
if ((less(X_20480, Value(l_20492), 0) || less(X_20480, Value(r4_20493), 1))) {
return null;
}
Value M7_20494 = ({ const Value t33146 = w_20479; Value t33145 = get(t33146, NM(1395), SITE(21383)); if (!truthy(t33145)) { t33145 = construct(global(NM(679), SITE(21385)), nullptr, uint32_t(0)); set(t33146, NM(1395), t33145, SITE(21384)); } t33145; }); double key7_20495 = ((i_20491 * 2.0) + (less(side8_20481, Value(0.0), 1) ? 1.0 : 0.0));
Value v_20496 = ({ const Value t33147 = M7_20494; ({ const Value t33148[] = {Value(key7_20495)}; invoke(t33147, NM(75), SITE(21386), t33148, uint32_t(1)); }); });
if ((({ Value t33149 = v_20496; !equal(t33149, ({ 0.0; undefined; })); }) && (!truthy(v_20496) || equal(get(v_20496, NM(83), SITE(21387)), kind3_20489)))) {
return v_20496;
}
if (less(get(M7_20494, NM(111), SITE(21388)), Value(4000.0), 1)) {
(void)({ const Value t33150 = M7_20494; invoke(t33150, NM(530), SITE(21389), nullptr, uint32_t(0)); });
}
double k_20497 = (i_20491 + (less(side8_20481, Value(0.0), 1) ? G.OTHER_2504 : 0.0)); Value h4_20498 = Value(function(w2058, "h4", 1, {w_20479, Value(k_20497)}, 2));
(void)(v_20496 = (((({ Value t33151 = f2058(Value(0.0), w_20479, k_20497); less(t33151, get(K2_20490, NM(87), SITE(21390)), 0); }) && less(({ const Value t33152 = w_20479; ({ const Value t33153[] = {Value(l_20492), Value(function(w2059, "", 1, {Value(reinterpret_cast<uint64_t>(flag3_20488), 0)}, 2))}; invoke(t33152, NM(267), SITE(21391), t33153, uint32_t(2)); }); }), Value(0.8), 1)) && less(({ const Value t33154 = w_20479; ({ const Value t33155[] = {Value(r4_20493), Value(function(w2060, "", 1, {Value(reinterpret_cast<uint64_t>(flag3_20488), 0)}, 2))}; invoke(t33154, NM(267), SITE(21392), t33155, uint32_t(2)); }); }), Value(0.8), 1)) ? made(SHAPE(406), {kind3_20489, K2_20490, Value(l_20492), Value(r4_20493), Value(k_20497), h4_20498}) : null));
if (truthy(v_20496)) {
for (Walk t33156(({ const Value t33157 = w_20479; ({ const Value t33158[] = {Value((l_20492 - 330.0)), Value((r4_20493 + 330.0))}; invoke(t33157, NM(100), SITE(21393), t33158, uint32_t(2)); }); })); t33156.next();) { Value q2_20503 = t33156.now();
{
Value e_20504 = ((({ Value t33159 = get(q2_20503, NM(101), SITE(21396)); !equal(t33159, ({ 0.0; undefined; })); }) && ({ Value t33160 = get(q2_20503, NM(101), SITE(21397)); less(t33160, get(q2_20503, NM(103), SITE(21398)), 1); })) ? get(q2_20503, NM(101), SITE(21394)) : get(q2_20503, NM(103), SITE(21395))); double free4_20505 = (equal(get(q2_20503, NM(83), SITE(21407)), TX(492)) ? 50.0 : ((equal(get(q2_20503, NM(83), SITE(21405)), TX(54)) || equal(get(q2_20503, NM(83), SITE(21406)), TX(55))) ? (less(side8_20481, Value(0.0), 1) ? 210.0 : 0.0) : (equal(get(q2_20503, NM(83), SITE(21404)), TX(623)) ? (less(side8_20481, Value(0.0), 0) ? 70.0 : 0.0) : (equal(get(q2_20503, NM(83), SITE(21403)), TX(616)) ? (truthy(({ const Value t33162 = ({ const Value t33161 = get(q2_20503, NM(493), SITE(21399)); !truthy(t33161) ? t33161 : Value(less(get(q2_20503, NM(493), SITE(21400)), Value(120.0), 1)); }); truthy(t33162) ? t33162 : Value(less(side8_20481, Value(0.0), 1)); })) ? 0.0 : 60.0) : ((equal(get(q2_20503, NM(83), SITE(21401)), TX(495)) || equal(get(q2_20503, NM(83), SITE(21402)), TX(61))) ? 16.0 : 0.0)))));
if (truthy(({ const Value t33164 = ({ const double t33163 = free4_20505; !truthy(t33163) ? Value(t33163) : Value(((num(get(q2_20503, NM(103), SITE(21408))) - free4_20505) < r4_20493)); }); !truthy(t33164) ? t33164 : Value(less(add(e_20504, Value(free4_20505)), Value(l_20492), 1)); }))) {
{
(void)(v_20496 = null);
break;
}
}
}
}
}
if (truthy(({ const Value t33171 = ({ const Value t33165 = v_20496; !truthy(t33165) ? t33165 : Value(!equal(kind3_20489, TX(1945))); }); !truthy(t33171) ? t33171 : Value((({ Value t33169 = ({ const Value t33166[] = {w_20479, Value((l_20492 + 10.0)), side8_20481}; call(G.outlook_1496, undefined, t33166, uint32_t(3)); }); Value t33170 = ({ const Value t33167[] = {w_20479, Value(((l_20492 + r4_20493) / 2.0)), side8_20481}; call(G.outlook_1496, undefined, t33167, uint32_t(3)); }); Jmax(Jmax(num(t33169), num(t33170)), num(({ const Value t33168[] = {w_20479, Value((r4_20493 - 10.0)), side8_20481}; call(G.outlook_1496, undefined, t33168, uint32_t(3)); }))); }) > 0.5)); }))) {
(void)(v_20496 = null);
}
(void)({ const Value t33172 = M7_20494; ({ const Value t33173[] = {Value(key7_20495), v_20496}; invoke(t33172, NM(76), SITE(21409), t33173, uint32_t(2)); }); });
return v_20496;
}
// stones 79253
Value f2104(Value p_20866, Value x_20867, Value y_20868, Value k_20869, double top3_20870, Value c2_20763) { Globals& G = *now_; 
double N8_20871 = (1.0 + double(i32((num(get(p_20866, NM(632), SITE(21686))) * 3.0)) | i32(0.0)));
{ double e_20872 = 0.0;
for (; (e_20872 < N8_20871); (e_20872 = (e_20872 + 1.0))) {
{
double r4_20873 = ((0.14 + (0.34 * Jpow(num(({ const Value t33781[] = {get(p_20866, NM(495), SITE(21687)), Value((41.0 + e_20872))}; call(G.hash_268, undefined, t33781, uint32_t(2)); })), 2.0))) * num(k_20869)); Value X_20874 = add(x_20867, Value((((num(({ const Value t33782[] = {get(p_20866, NM(495), SITE(21688)), Value((44.0 + e_20872))}; call(G.hash_268, undefined, t33782, uint32_t(2)); })) - 0.5) * 2.4) * num(k_20869)))); Value Y_20875 = add(y_20868, Value((((num(({ const Value t33783[] = {get(p_20866, NM(495), SITE(21689)), Value((47.0 + e_20872))}; call(G.hash_268, undefined, t33783, uint32_t(2)); })) - 0.5) * 0.5) * num(k_20869))));
if ((r4_20873 < 0.7)) {
continue;
}
if (truthy(top3_20870)) {
{
(void)({ const Value t33784 = c2_20763; ({ const Value t33785[] = {Value((num(X_20874) - (r4_20873 * 0.8))), Value((num(Y_20875) - (r4_20873 * 0.5)))}; invoke(t33784, NM(326), SITE(21690), t33785, uint32_t(2)); }); });
(void)({ const Value t33786 = c2_20763; ({ const Value t33787[] = {Value((num(X_20874) - (r4_20873 * 0.25))), Value((num(Y_20875) - (r4_20873 * 1.02)))}; invoke(t33786, NM(276), SITE(21691), t33787, uint32_t(2)); }); });
(void)({ const Value t33788 = c2_20763; ({ const Value t33789[] = {add(X_20874, Value((r4_20873 * 0.55))), Value((num(Y_20875) - (r4_20873 * 0.86)))}; invoke(t33788, NM(276), SITE(21692), t33789, uint32_t(2)); }); });
(void)({ const Value t33790 = c2_20763; ({ const Value t33791[] = {add(X_20874, Value((r4_20873 * 0.75))), Value((num(Y_20875) - (r4_20873 * 0.5)))}; invoke(t33790, NM(276), SITE(21693), t33791, uint32_t(2)); }); });
(void)({ const Value t33792 = c2_20763; invoke(t33792, NM(277), SITE(21694), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t33793 = c2_20763; ({ const Value t33794[] = {Value((num(X_20874) - r4_20873)), Y_20875}; invoke(t33793, NM(326), SITE(21695), t33794, uint32_t(2)); }); });
(void)({ const Value t33795 = c2_20763; ({ const Value t33796[] = {Value((num(X_20874) - (r4_20873 * 0.85))), Value((num(Y_20875) - (r4_20873 * 0.6)))}; invoke(t33795, NM(276), SITE(21696), t33796, uint32_t(2)); }); });
(void)({ const Value t33797 = c2_20763; ({ const Value t33798[] = {Value((num(X_20874) - (r4_20873 * 0.25))), Value((num(Y_20875) - (r4_20873 * 1.05)))}; invoke(t33797, NM(276), SITE(21697), t33798, uint32_t(2)); }); });
(void)({ const Value t33799 = c2_20763; ({ const Value t33800[] = {add(X_20874, Value((r4_20873 * 0.6))), Value((num(Y_20875) - (r4_20873 * 0.9)))}; invoke(t33799, NM(276), SITE(21698), t33800, uint32_t(2)); }); });
(void)({ const Value t33801 = c2_20763; ({ const Value t33802[] = {add(X_20874, Value((r4_20873 * 1.05))), Value((num(Y_20875) - (r4_20873 * 0.3)))}; invoke(t33801, NM(276), SITE(21699), t33802, uint32_t(2)); }); });
(void)({ const Value t33803 = c2_20763; ({ const Value t33804[] = {add(X_20874, Value((r4_20873 * 0.95))), add(Y_20875, Value((r4_20873 * 0.05)))}; invoke(t33803, NM(276), SITE(21700), t33804, uint32_t(2)); }); });
(void)({ const Value t33805 = c2_20763; invoke(t33805, NM(277), SITE(21701), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// tuft4 79281
Value f2107(Value p_20884, Value x_20885, Value y_20886, Value k_20887, bool light5_20888, Value o_20762, Value c2_20763) { Globals& G = *now_; 
double N8_20889 = (2.0 + double(i32((num(get(p_20884, NM(632), SITE(21704))) * 4.0)) | i32(0.0)));
{ double g_20890 = 0.0;
for (; (g_20890 < N8_20889); (g_20890 = (g_20890 + 1.0))) {
{
if (!(less(({ const Value t33807[] = {get(p_20884, NM(495), SITE(21705)), Value((60.0 + g_20890))}; call(G.hash_268, undefined, t33807, uint32_t(2)); }), Value(0.45), 0) == light5_20888)) {
continue;
}
Value X_20891 = add(x_20885, Value((((num(({ const Value t33808[] = {get(p_20884, NM(495), SITE(21706)), Value((64.0 + g_20890))}; call(G.hash_268, undefined, t33808, uint32_t(2)); })) - 0.5) * 5.0) * num(k_20887)))); Value Y_20892 = add(y_20886, Value((((num(({ const Value t33809[] = {get(p_20884, NM(495), SITE(21707)), Value((68.0 + g_20890))}; call(G.hash_268, undefined, t33809, uint32_t(2)); })) - 0.5) * 0.9) * num(k_20887)))); double h4_20893 = (({ Value t33811 = get(o_20762, NM(226), SITE(21708)); (num(t33811) * (0.6 + (0.7 * num(({ const Value t33810[] = {get(p_20884, NM(495), SITE(21709)), Value((72.0 + g_20890))}; call(G.hash_268, undefined, t33810, uint32_t(2)); }))))); }) * num(k_20887));
if ((h4_20893 < 1.4)) {
continue;
}
{ double e_20894 = (-1.0);
for (; (e_20894 <= 1.0); (e_20894 = (e_20894 + 1.0))) {
{
double w_20895 = (h4_20893 * 0.17);
(void)({ const Value t33813 = c2_20763; ({ const Value t33814[] = {Value((num(add(X_20891, Value(((e_20894 * w_20895) * 1.2)))) - w_20895)), Y_20892}; invoke(t33813, NM(326), SITE(21710), t33814, uint32_t(2)); }); });
(void)({ const Value t33815 = c2_20763; ({ const Value t33816[] = {({ Value t33817 = add(X_20891, Value(((e_20894 * h4_20893) * 0.5))); add(t33817, Value((num(get(o_20762, NM(245), SITE(21711))) * h4_20893))); }), Value((num(Y_20892) - (h4_20893 * (1.0 - ({ double t33818 = (0.25 * e_20894); (t33818 * e_20894); })))))}; invoke(t33815, NM(276), SITE(21712), t33816, uint32_t(2)); }); });
(void)({ const Value t33819 = c2_20763; ({ const Value t33820[] = {add(add(X_20891, Value(((e_20894 * w_20895) * 1.2))), Value(w_20895)), Y_20892}; invoke(t33819, NM(276), SITE(21713), t33820, uint32_t(2)); }); });
(void)({ const Value t33821 = c2_20763; invoke(t33821, NM(277), SITE(21714), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 79820
Value w2133(const Call& c) { Globals& G = *now_; (void)c;   const Value world_20925 = c.fn->held_()[0]; const double l_21042 = num(c.fn->held_()[1]); const double n3_21038 = num(c.fn->held_()[2]);  Value X_21043 = c[0]; 
return Value(({ double t34107 = ({ Value t34106 = ({ const Value t34103[] = {({ const Value t34104 = world_20925; ({ const Value t34105[] = {X_21043}; invoke(t34104, NM(497), SITE(21986), t34105, uint32_t(1)); }); })}; call(G.base_295, undefined, t34103, uint32_t(1)); }); (num(t34106) - G.OURS_289); }); (t34107 + (G.LANE_288 * (l_21042 - n3_21038))); }));
}
// e 80005
double f2176(Value i_21268, Value Q6_21151) { 
return Jmax(0.16, (num(get(element(Q6_21151, i_21268), NM(1422), SITE(22198))) * 0.36));
}
// face8 83433
Value f2338(double a3_22953, double b_22954, double m3_22949, Box* B14_22181, Box* Y_22180, Value RIM3_22184, Box* RG_22026, Box* ra_22065, Box* rb_22066, Value world_22014, double n3_22943, double i0_22946, Box* c2_22012, Value x02_22948, Box* SP_22115, Value r4_22950, Value z_22944, Box* airy2_22111, Box* time_22027, Box* L5_22070, Value st6_22015, Box* here3_22040) { Globals& G = *now_; 
if (((b_22954 - a3_22953) < 2.0)) {
return undefined;
}
Value cap6_22955 = ({ const Value t38545[] = {Value((3.4 * m3_22949)), Value(1.0), Value(9.0)}; call(G.clamp4_264, undefined, t38545, uint32_t(3)); });
(void)({ const Value t38546 = c2_22012->v; invoke(t38546, NM(119), SITE(24560), nullptr, uint32_t(0)); });
{ double i_22959 = a3_22953;
for (; (i_22959 <= b_22954); (i_22959 = (i_22959 + 1.0))) {
(void)({ const Value t38548 = c2_22012->v; ({ const Value t38549[] = {add(x02_22948, Value(({ double t38550 = i_22959; (t38550 * num(SP_22115->v)); }))), f2339(i_22959, B14_22181, Y_22180, RIM3_22184, cap6_22955, RG_22026, ra_22065, rb_22066, world_22014, n3_22943, i0_22946)}; invoke(t38548, NM(276), SITE(24561), t38549, uint32_t(2)); }); });
} }
{ double i_22960 = b_22954;
for (; (i_22960 >= a3_22953); (i_22960 = (i_22960 - 1.0))) {
(void)({ const Value t38552 = c2_22012->v; ({ const Value t38553[] = {add(x02_22948, Value(({ double t38554 = i_22960; (t38554 * num(SP_22115->v)); }))), element(B14_22181->v, i_22960)}; invoke(t38552, NM(276), SITE(24562), t38553, uint32_t(2)); }); });
} }
(void)({ const Value t38555 = c2_22012->v; invoke(t38555, NM(277), SITE(24563), nullptr, uint32_t(0)); });
(void)({ Value t38558 = c2_22012->v; ({ const Value t38557 = ({ const Value t38556[] = {r4_22950}; call(G.css2_2554, undefined, t38556, uint32_t(1)); }); set(t38558, NM(27), t38557, SITE(24564)); t38557; }); });
(void)({ const Value t38559[] = {Value(function(w2340, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2))}; call(G.row_1084, undefined, t38559, uint32_t(1)); });
(void)({ const Value t38560 = c2_22012->v; invoke(t38560, NM(119), SITE(24565), nullptr, uint32_t(0)); });
{ double e_22961 = 1.0;
for (; (e_22961 < 6.0); (e_22961 = (e_22961 + 1.0))) {
{
bool pen7_22962 = false;
{ double i_22963 = a3_22953;
for (; (i_22963 <= b_22954); (i_22963 = (i_22963 + 1.0))) {
{
double hh_22964 = ({ Value t38563 = element(B14_22181->v, i_22963); (num(t38563) - num(f2339(i_22963, B14_22181, Y_22180, RIM3_22184, cap6_22955, RG_22026, ra_22065, rb_22066, world_22014, n3_22943, i0_22946))); }); double d_22965 = ({ double t38566 = ({ double t38564 = ((e_22961 / 6.0) * 34.0); (t38564 * (less(z_22944, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_22944)) + 0.25))); }); (t38566 + (3.0 * num(({ const Value t38565[] = {get(world_22014, NM(492), SITE(24566)), Value((744.0 + e_22961)), Value(((i0_22946 + i_22963) / 6.0))}; call(G.noise_269, undefined, t38565, uint32_t(3)); })))); });
if (((d_22965 > (hh_22964 - 1.5)) || less(({ const Value t38567[] = {get(world_22014, NM(492), SITE(24567)), Value((750.0 + e_22961)), Value((((i0_22946 + i_22963) / 7.0) + (n3_22943 * 9.0)))}; call(G.noise_269, undefined, t38567, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_22962 = false);
continue;
}
}
if (pen7_22962) { (void)({ const Value t38568 = c2_22012->v; ({ const Value t38569[] = {add(x02_22948, Value(({ double t38570 = i_22963; (t38570 * num(SP_22115->v)); }))), add(f2339(i_22963, B14_22181, Y_22180, RIM3_22184, cap6_22955, RG_22026, ra_22065, rb_22066, world_22014, n3_22943, i0_22946), Value(d_22965))}; invoke(t38568, NM(276), SITE(24568), t38569, uint32_t(2)); }); });
 } else { (void)({ const Value t38571 = c2_22012->v; ({ const Value t38572[] = {add(x02_22948, Value(({ double t38573 = i_22963; (t38573 * num(SP_22115->v)); }))), add(f2339(i_22963, B14_22181, Y_22180, RIM3_22184, cap6_22955, RG_22026, ra_22065, rb_22066, world_22014, n3_22943, i0_22946), Value(d_22965))}; invoke(t38571, NM(326), SITE(24569), t38572, uint32_t(2)); }); });
 }
(void)(pen7_22962 = true);
}
} }
}
} }
{ double i_22966 = (a3_22953 + 1.0);
for (; (i_22966 < b_22954); (i_22966 = (i_22966 + 1.0))) {
if (less(({ const Value t38575[] = {get(world_22014, NM(492), SITE(24570)), Value(757.0), Value((i0_22946 + i_22966)), Value(n3_22943)}; call(G.hash_268, undefined, t38575, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_22967 = ({ Value t38576 = element(B14_22181->v, i_22966); (num(t38576) - num(f2339(i_22966, B14_22181, Y_22180, RIM3_22184, cap6_22955, RG_22026, ra_22065, rb_22066, world_22014, n3_22943, i0_22946))); });
(void)({ const Value t38577 = c2_22012->v; ({ const Value t38578[] = {add(x02_22948, Value(({ double t38579 = i_22966; (t38579 * num(SP_22115->v)); }))), add(f2339(i_22966, B14_22181, Y_22180, RIM3_22184, cap6_22955, RG_22026, ra_22065, rb_22066, world_22014, n3_22943, i0_22946), Value((hh_22967 * 0.1)))}; invoke(t38577, NM(326), SITE(24571), t38578, uint32_t(2)); }); });
(void)({ const Value t38580 = c2_22012->v; ({ const Value t38581[] = {add(add(x02_22948, Value(({ double t38582 = i_22966; (t38582 * num(SP_22115->v)); }))), Value(2.0)), ({ Value t38584 = f2339(i_22966, B14_22181, Y_22180, RIM3_22184, cap6_22955, RG_22026, ra_22065, rb_22066, world_22014, n3_22943, i0_22946); add(t38584, Value((hh_22967 * (0.3 + (0.5 * num(({ const Value t38583[] = {get(world_22014, NM(492), SITE(24572)), Value(758.0), Value((i0_22946 + i_22966))}; call(G.hash_268, undefined, t38583, uint32_t(3)); }))))))); })}; invoke(t38580, NM(276), SITE(24573), t38581, uint32_t(2)); }); });
}
}
} }
(void)({ Value t38588 = c2_22012->v; ({ const Value t38587 = ({ const Value t38585[] = {({ const Value t38586[] = {r4_22950, G.BLACK8_2634, Value(0.55)}; call(G.mixc3_2555, undefined, t38586, uint32_t(3)); }), Value((0.5 * (1.0 - f2590(z_22944, st6_22015, here3_22040))))}; call(G.css2_2554, undefined, t38585, uint32_t(2)); }); set(t38588, NM(289), t38587, SITE(24574)); t38587; }); });
(void)({ const double t38589 = 0.8; set(c2_22012->v, NM(290), Value(t38589), SITE(24575)); t38589; });
(void)({ const Value t38590 = c2_22012->v; invoke(t38590, NM(291), SITE(24576), nullptr, uint32_t(0)); });
(void)({ const Value t38591 = c2_22012->v; invoke(t38591, NM(119), SITE(24577), nullptr, uint32_t(0)); });

{ double i_22969 = a3_22953;
for (; (i_22969 <= b_22954); (i_22969 = (i_22969 + 1.0))) {
(void)({ const Value t38593 = c2_22012->v; ({ const Value t38594[] = {add(x02_22948, Value(({ double t38595 = i_22969; (t38595 * num(SP_22115->v)); }))), Value(({ Value t38596 = element(B14_22181->v, i_22969); (num(t38596) - (f2341(i_22969, world_22014, n3_22943, i0_22946, time_22027, z_22944) * 1.5)); }))}; invoke(t38593, NM(276), SITE(24578), t38594, uint32_t(2)); }); });
} }
{ double i_22970 = b_22954;
for (; (i_22970 >= a3_22953); (i_22970 = (i_22970 - 1.0))) {
(void)({ const Value t38598 = c2_22012->v; ({ const Value t38599[] = {add(x02_22948, Value(({ double t38600 = i_22970; (t38600 * num(SP_22115->v)); }))), ({ Value t38601 = element(B14_22181->v, i_22970); add(t38601, Value((f2341(i_22970, world_22014, n3_22943, i0_22946, time_22027, z_22944) * 0.5))); })}; invoke(t38598, NM(276), SITE(24579), t38599, uint32_t(2)); }); });
} }
(void)({ const Value t38602 = c2_22012->v; invoke(t38602, NM(277), SITE(24580), nullptr, uint32_t(0)); });
(void)({ Value t38606 = c2_22012->v; ({ const Value t38605 = ({ const Value t38603[] = {({ const Value t38604[] = {get(L5_22070->v, NM(49), SITE(24581)), G.WHITE10_2631, Value((0.8 * num(get(L5_22070->v, NM(576), SITE(24582)))))}; call(G.mixc3_2555, undefined, t38604, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L5_22070->v, NM(576), SITE(24583))))))}; call(G.css2_2554, undefined, t38603, uint32_t(2)); }); set(t38606, NM(27), t38605, SITE(24584)); t38605; }); });
(void)({ const Value t38607 = c2_22012->v; invoke(t38607, NM(204), SITE(24585), nullptr, uint32_t(0)); });
return undefined;
}
// homes 83588
Value f2359(double n3_23077, Value z_23078, double dx_23079, double i0_23080, double N8_23081, Value x02_23082, Box* f3_22033, Box* dz_22025, Value world_22014, Box* land2_22030, Box* B14_22181, Box* Y_22180, Box* PY_22049, Box* water5_22129, Value seaAt_22126, Value rill_22094, Box* win3_22092, Box* airy2_22111, Box* PX_22048, Box* keep4_22124, Box* c2_22012, Box* tone3_22113, Box* L5_22070, Box* white2_22064, Box* line10_22109, Box* yh_22045, Box* H0_22042, Value st6_22015, Box* here3_22040, Box* carX_22043, Box* s2_22035, Value STILL2_22122, Value still_2_22123, Value box11_22013, Box* ground8_22106, Box* RG_22026, Box* big4_22117, Box* turn8_22029, Box* sunX_22054, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Box* right2_22047, Box* v_22022, Box* vel_22021, Box* k_22032, Box* bot_22046, Box* X0_22148, Box* X1_22149, Box* pale2_22108, Box* here__22068, Box* time_22027, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* glare2_22087, Box* thick_22089, Box* hour_22088, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* across4_22196, Box* frost_22103, Box* dry6_22104, Box* rock3_22107, Box* smear_22114, Box* ride6_22281, Box* veh_22283, Box* folk4_22237, Box* lives_22233, Box* herd_22241, Box* animal_22239, Box* stroll2_22238, Box* looks_22236, Box* dust2_22242, Box* blinkOn_22243, Box* headlamp_22285, Box* near15_22164, Box* clearOf_22171, Box* kit__22120) { Globals& G = *now_; 
double every2_23083 = 6.0; double m3_23084 = (num(f3_22033->v) / num(add(z_23078, dz_22025->v))); bool solid3_23085 = less(z_23078, Value(1000.0), 0); double G22_23086 = (((every2_23083 * G.STEP7_2625) * num(z_23078)) / 600.0); double wide4_23087 = (solid3_23085 ? std::ceil((42.0 / G22_23086)) : 0.0);
{ Box* i_23088 = box(Value((std::floor(((i0_23080 * dx_23079) / G22_23086)) - wide4_23087)));
for (bool t38814 = false;; t38814 = true) { if (t38814) { i_23088 = box(i_23088->v); (i_23088->v = Value((num(i_23088->v) + 1.0)));
 } if (!((num(i_23088->v) * G22_23086) < ((i0_23080 + N8_23081) * dx_23079))) break;
{
double X_23089 = (num(i_23088->v) * G22_23086); Value r4_23090 = ({ const Value t38815[] = {get(world_22014, NM(492), SITE(24673)), Value((760.0 + n3_23077)), i_23088->v}; call(G.hash_268, undefined, t38815, uint32_t(3)); });
if (less(r4_23090, Value(0.85), 1)) {
continue;
}
double p_23091 = ({ Value t38818 = ({ const Value t38816 = world_22014; ({ const Value t38817[] = {Value(X_23089), Value(function(w2360, "", 1, {}, 2))}; invoke(t38816, NM(267), SITE(24674), t38817, uint32_t(2)); }); }); (num(t38818) * (less(z_23078, Value(3000.0), 1) ? 1.7 : (solid3_23085 ? 0.8 : 1.0))); });
if ((less(r4_23090, Value(p_23091), 1) || (solid3_23085 && !truthy(({ const Value t38819 = land2_22030->v; ({ const Value t38820[] = {Value(X_23089), z_23078}; invoke(t38819, NM(1536), SITE(24675), t38820, uint32_t(2)); }); }))))) {
continue;
}
double j_23092 = (std::floor((X_23089 / dx_23079)) - i0_23080);
if ((((j_23092 >= N8_23081) || ((j_23092 < 0.0) && !solid3_23085)) || (!solid3_23085 && (({ Value t38821 = element(B14_22181->v, j_23092); (num(t38821) - num(element(Y_22180->v, j_23092))); }) < 1.0)))) {
continue;
}
Value R6_23093 = element(get(land2_22030->v, NM(855), SITE(24676)), n3_23077); Value q0_23094 = ({ const Value t38822 = land2_22030->v; ({ const Value t38823[] = {Value(n3_23077), f3_22033->v, Value((i0_23080 + j_23092))}; invoke(t38822, NM(1494), SITE(24677), t38823, uint32_t(3)); }); }); Value y02_23095 = ((j_23092 < 0.0) ? Value(f2572(element(get(R6_23093, NM(140), SITE(24678)), q0_23094), z_23078, yh_22045, H0_22042, f3_22033, dz_22025)) : element(Y_22180->v, j_23092));
if (truthy(({ const Value t38830 = ({ const bool t38827 = solid3_23085; !t38827 ? Value(t38827) : ({ const Value t38826 = element(get(R6_23093, NM(724), SITE(24679)), q0_23094); truthy(t38826) ? t38826 : ({ const Value t38825 = ({ const Value t38824 = water5_22129->v; !truthy(t38824) ? t38824 : Value(less(z_23078, Value(200.0), 1)); }); !truthy(t38825) ? t38825 : Value(f2610(Value(X_23089), land2_22030, world_22014, RG_22026)); }); }); }); !truthy(t38830) ? t38830 : Value(((({ Value t38829 = element(get(R6_23093, NM(140), SITE(24680)), q0_23094); (num(t38829) - num(({ const Value t38828 = rill_22094; truthy(t38828) ? t38828 : Value(0.0); }))); }) * m3_23084) < 1.0)); }))) {
continue;
}
if (truthy(({ const Value t38831 = get(land2_22030->v, NM(615), SITE(24681)); ({ const Value t38832[] = {Value(X_23089), z_23078}; invoke(t38831, NM(754), SITE(24682), t38832, uint32_t(2)); }); }))) {
continue;
}
double on14_23096 = ({ double t38837 = ({ Value t38836 = ({ const Value t38833[] = {({ const Value t38834[] = {get(world_22014, NM(492), SITE(24683)), Value(761.0), i_23088->v, Value(n3_23077)}; call(G.hash_268, undefined, t38834, uint32_t(4)); }), ({ const Value t38835[] = {get(world_22014, NM(492), SITE(24684)), Value(759.0), i_23088->v, Value(n3_23077)}; call(G.hash_268, undefined, t38835, uint32_t(4)); })}; call(win3_22092->v, undefined, t38833, uint32_t(2)); }); (num(t38836) * (0.9 - (0.6 * f2590(z_23078, st6_22015, here3_22040)))); }); (t38837 * (0.55 + ((0.45 * num(r4_23090)) / p_23091))); }); bool awake_23097 = (on14_23096 > 0.01); Value sz_23098 = ({ const Value t38838[] = {Value((1.6 * m3_23084)), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t38838, uint32_t(3)); }); Value x12_23099 = f2571(Value(X_23089), z_23078, carX_22043, s2_22035, f3_22033, dz_22025);
if (solid3_23085) {
{
if (less(({ const Value t38839 = land2_22030->v; ({ const Value t38840[] = {Value(X_23089), z_23078}; invoke(t38839, NM(599), SITE(24685), t38840, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
double yj_23102 = Jmax(num(y02_23095), f2572(({ double t38841 = (truthy(get(get(world_22014, NM(104), SITE(24686)), NM(1537), SITE(24687))) ? (-14.0) : 0.0); f2363(n3_23077, dx_23079, X_23089, t38841, (truthy(get(get(world_22014, NM(104), SITE(24688)), NM(1537), SITE(24689))) ? 27.0 : 33.0), land2_22030, f3_22033, rill_22094); }), z_23078, yh_22045, H0_22042, f3_22033, dz_22025));
if (truthy(get(get(world_22014, NM(104), SITE(24690)), NM(1537), SITE(24691)))) {
{
(void)({ Value t38842 = add(Value((n3_23077 * 1000000.0)), i_23088->v); Value t38843 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2605(t38842, x12_23099, Value((yj_23102 + 1.5)), Value(m3_23084), t38843, Value(function(w2361, "", 1, {world_22014, x12_23099, Value(yj_23102), Value(m3_23084), Value(reinterpret_cast<uint64_t>(i_23088), 0), Value(n3_23077), z_23078, Value(X_23089), Value(awake_23097), Value(on14_23096), r4_23090, Value(p_23091)}, 2)), undefined, STILL2_22122, c2_22012, still_2_22123, box11_22013, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); });
continue;
}
}
double W9_23103 = ((9.0 + (5.0 * num(({ const Value t38844[] = {get(world_22014, NM(492), SITE(24692)), Value(763.0), i_23088->v}; call(G.hash_268, undefined, t38844, uint32_t(3)); })))) * m3_23084); double H7_23104 = (5.0 * m3_23084); double y_23105 = (yj_23102 + 1.5);
(void)({ const Value t38845 = c2_22012->v; invoke(t38845, NM(119), SITE(24693), nullptr, uint32_t(0)); });
(void)({ const Value t38846 = c2_22012->v; ({ const Value t38847[] = {x12_23099, Value(y_23105)}; invoke(t38846, NM(326), SITE(24694), t38847, uint32_t(2)); }); });
(void)({ const Value t38848 = c2_22012->v; ({ const Value t38849[] = {x12_23099, Value((y_23105 - H7_23104))}; invoke(t38848, NM(276), SITE(24695), t38849, uint32_t(2)); }); });
(void)({ const Value t38850 = c2_22012->v; ({ const Value t38851[] = {add(x12_23099, Value((W9_23103 * 0.5))), Value(((y_23105 - H7_23104) - (3.4 * m3_23084)))}; invoke(t38850, NM(276), SITE(24696), t38851, uint32_t(2)); }); });
(void)({ const Value t38852 = c2_22012->v; ({ const Value t38853[] = {add(x12_23099, Value(W9_23103)), Value((y_23105 - H7_23104))}; invoke(t38852, NM(276), SITE(24697), t38853, uint32_t(2)); }); });
(void)({ const Value t38854 = c2_22012->v; ({ const Value t38855[] = {add(x12_23099, Value(W9_23103)), Value(y_23105)}; invoke(t38854, NM(276), SITE(24698), t38855, uint32_t(2)); }); });
if (less(r4_23090, Value((p_23091 * 0.5)), 0)) {
{
(void)({ const Value t38856 = c2_22012->v; ({ const Value t38857[] = {add(x12_23099, Value((W9_23103 * 1.12))), Value(y_23105)}; invoke(t38856, NM(276), SITE(24699), t38857, uint32_t(2)); }); });
(void)({ const Value t38858 = c2_22012->v; ({ const Value t38859[] = {add(x12_23099, Value((W9_23103 * 1.12))), Value((y_23105 - (H7_23104 * 0.8)))}; invoke(t38858, NM(276), SITE(24700), t38859, uint32_t(2)); }); });
(void)({ const Value t38860 = c2_22012->v; ({ const Value t38861[] = {add(x12_23099, Value((W9_23103 * 2.4))), Value((y_23105 - (H7_23104 * 0.8)))}; invoke(t38860, NM(276), SITE(24701), t38861, uint32_t(2)); }); });
(void)({ const Value t38862 = c2_22012->v; ({ const Value t38863[] = {add(x12_23099, Value((W9_23103 * 2.4))), Value(y_23105)}; invoke(t38862, NM(276), SITE(24702), t38863, uint32_t(2)); }); });
}
}
(void)({ const Value t38864 = c2_22012->v; invoke(t38864, NM(277), SITE(24703), nullptr, uint32_t(0)); });
Value q2_23106 = ({ const Value t38865[] = {get(world_22014, NM(492), SITE(24704)), Value(764.0), i_23088->v}; call(G.hash_268, undefined, t38865, uint32_t(3)); }); Value wall6_23107 = (less(q2_23106, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_23106, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t38867 = c2_22012->v; ({ const Value t38866 = f2362(wall6_23107, tone3_22113, z_23078, L5_22070, ground8_22106, airy2_22111, st6_22015, here3_22040); set(t38867, NM(27), t38866, SITE(24705)); t38866; }); });
(void)({ const Value t38868 = c2_22012->v; invoke(t38868, NM(204), SITE(24706), nullptr, uint32_t(0)); });
if (less(get(L5_22070->v, NM(576), SITE(24707)), Value(0.1), 1)) {
{
(void)({ const Value t38869 = c2_22012->v; invoke(t38869, NM(119), SITE(24708), nullptr, uint32_t(0)); });
(void)({ const Value t38870 = c2_22012->v; ({ const Value t38871[] = {x12_23099, Value((y_23105 - H7_23104))}; invoke(t38870, NM(326), SITE(24709), t38871, uint32_t(2)); }); });
(void)({ const Value t38872 = c2_22012->v; ({ const Value t38873[] = {add(x12_23099, Value((W9_23103 * 0.5))), Value(((y_23105 - H7_23104) - (3.4 * m3_23084)))}; invoke(t38872, NM(276), SITE(24710), t38873, uint32_t(2)); }); });
(void)({ const Value t38874 = c2_22012->v; ({ const Value t38875[] = {add(x12_23099, Value(W9_23103)), Value((y_23105 - H7_23104))}; invoke(t38874, NM(276), SITE(24711), t38875, uint32_t(2)); }); });
(void)({ const Value t38876 = c2_22012->v; invoke(t38876, NM(277), SITE(24712), nullptr, uint32_t(0)); });
if (less(r4_23090, Value((p_23091 * 0.5)), 0)) {
{
(void)({ const Value t38877 = c2_22012->v; ({ const Value t38878[] = {add(x12_23099, Value((W9_23103 * 1.12))), Value((y_23105 - (H7_23104 * 0.8))), Value((W9_23103 * 1.28)), Value((H7_23104 * 0.3))}; invoke(t38877, NM(120), SITE(24713), t38878, uint32_t(4)); }); });
}
}
(void)({ Value t38887 = c2_22012->v; ({ const Value t38886 = (less(white2_22064->v, Value(0.3), 1) ? ({ const Value t38879[] = {({ const Value t38880[] = {f2592(z_23078, ({ const Value t38881[] = {get(L5_22070->v, NM(104), SITE(24714)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L5_22070->v, NM(576), SITE(24715))))))}; call(G.mixc3_2555, undefined, t38881, uint32_t(3)); }), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), get(L5_22070->v, NM(104), SITE(24716)), Value((0.3 * (1.0 - num(get(L5_22070->v, NM(576), SITE(24717))))))}; call(G.mixc3_2555, undefined, t38880, uint32_t(3)); })}; call(G.css2_2554, undefined, t38879, uint32_t(1)); }) : ({ const Value t38882[] = {({ const Value t38883[] = {f2592(z_23078, ({ const Value t38884 = L5_22070->v; ({ const Value t38885[] = {(less(q2_23106, Value(0.7), 0) ? G.ROOF_2637 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t38884, NM(651), SITE(24718), t38885, uint32_t(1)); }); }), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), get(L5_22070->v, NM(104), SITE(24719)), Value((0.2 + (0.5 * (1.0 - num(get(L5_22070->v, NM(576), SITE(24720)))))))}; call(G.mixc3_2555, undefined, t38883, uint32_t(3)); })}; call(G.css2_2554, undefined, t38882, uint32_t(1)); })); set(t38887, NM(27), t38886, SITE(24721)); t38886; }); });
(void)({ const Value t38888 = c2_22012->v; invoke(t38888, NM(204), SITE(24722), nullptr, uint32_t(0)); });
(void)({ const Value t38889 = c2_22012->v; invoke(t38889, NM(119), SITE(24723), nullptr, uint32_t(0)); });
(void)({ const Value t38890 = c2_22012->v; ({ const Value t38891[] = {x12_23099, Value(y_23105)}; invoke(t38890, NM(326), SITE(24724), t38891, uint32_t(2)); }); });
(void)({ const Value t38892 = c2_22012->v; ({ const Value t38893[] = {x12_23099, Value((y_23105 - H7_23104))}; invoke(t38892, NM(276), SITE(24725), t38893, uint32_t(2)); }); });
(void)({ const Value t38894 = c2_22012->v; ({ const Value t38895[] = {add(x12_23099, Value((W9_23103 * 0.5))), Value(((y_23105 - H7_23104) - (3.4 * m3_23084)))}; invoke(t38894, NM(276), SITE(24726), t38895, uint32_t(2)); }); });
(void)({ const Value t38896 = c2_22012->v; ({ const Value t38897[] = {add(x12_23099, Value(W9_23103)), Value((y_23105 - H7_23104))}; invoke(t38896, NM(276), SITE(24727), t38897, uint32_t(2)); }); });
(void)({ const Value t38898 = c2_22012->v; ({ const Value t38899[] = {add(x12_23099, Value(W9_23103)), Value(y_23105)}; invoke(t38898, NM(276), SITE(24728), t38899, uint32_t(2)); }); });
}
}
(void)({ Value t38903 = c2_22012->v; ({ const Value t38902 = ({ const Value t38900[] = {({ const Value t38901[] = {line10_22109->v, get(L5_22070->v, NM(579), SITE(24729)), Value(f2590(z_23078, st6_22015, here3_22040))}; call(G.mixc3_2555, undefined, t38901, uint32_t(3)); }), Value(0.5)}; call(G.css2_2554, undefined, t38900, uint32_t(2)); }); set(t38903, NM(289), t38902, SITE(24730)); t38902; }); });
(void)({ const double t38904 = 0.8; set(c2_22012->v, NM(290), Value(t38904), SITE(24731)); t38904; });
(void)({ const Value t38905 = c2_22012->v; invoke(t38905, NM(291), SITE(24732), nullptr, uint32_t(0)); });
if (awake_23097) {
{
(void)({ Value t38908 = c2_22012->v; ({ const Value t38907 = ({ const Value t38906[] = {G.WARM11_2630, Value(on14_23096)}; call(G.css2_2554, undefined, t38906, uint32_t(2)); }); set(t38908, NM(27), t38907, SITE(24733)); t38907; }); });
(void)({ const Value t38909 = c2_22012->v; ({ const Value t38910[] = {add(x12_23099, Value((W9_23103 * 0.22))), Value((y_23105 - (H7_23104 * 0.62))), sz_23098, Value((num(sz_23098) * 1.1))}; invoke(t38909, NM(46), SITE(24734), t38910, uint32_t(4)); }); });
if (less(r4_23090, Value((p_23091 * 0.6)), 0)) {
(void)({ const Value t38911 = c2_22012->v; ({ const Value t38912[] = {add(x12_23099, Value((W9_23103 * 0.6))), Value((y_23105 - (H7_23104 * 0.62))), sz_23098, Value((num(sz_23098) * 1.1))}; invoke(t38911, NM(46), SITE(24735), t38912, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_23097) {
continue;
}
(void)({ Value t38915 = c2_22012->v; ({ const Value t38914 = ({ const Value t38913[] = {G.WARM11_2630, Value(on14_23096)}; call(G.css2_2554, undefined, t38913, uint32_t(2)); }); set(t38915, NM(27), t38914, SITE(24736)); t38914; }); });
Value y12_23100 = ({ Value t38919 = add(element(Y_22180->v, j_23092), Value(1.0)); add(t38919, Value(({ double t38918 = Jmin(14.0, (({ Value t38916 = element(B14_22181->v, j_23092); (num(t38916) - num(element(Y_22180->v, j_23092))); }) * 0.3)); (t38918 * num(({ const Value t38917[] = {get(world_22014, NM(492), SITE(24737)), Value(762.0), i_23088->v}; call(G.hash_268, undefined, t38917, uint32_t(3)); }))); }))); });
(void)({ const Value t38920 = c2_22012->v; ({ const Value t38921[] = {x12_23099, y12_23100, sz_23098, sz_23098}; invoke(t38920, NM(46), SITE(24738), t38921, uint32_t(4)); }); });
if (less(r4_23090, Value((p_23091 * 0.35)), 0)) {
(void)({ const Value t38922 = c2_22012->v; ({ const Value t38923[] = {add(x12_23099, Value((num(sz_23098) * 2.4))), add(y12_23100, Value(0.4)), sz_23098, sz_23098}; invoke(t38922, NM(46), SITE(24739), t38923, uint32_t(4)); }); });
}
if (less(r4_23090, Value((p_23091 * 0.15)), 0)) {
(void)({ const Value t38924 = c2_22012->v; ({ const Value t38925[] = {add(x12_23099, Value((num(sz_23098) * 6.0))), add(y12_23100, sz_23098), sz_23098, sz_23098}; invoke(t38924, NM(46), SITE(24740), t38925, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// r4 83829
Value f2378(double e_23230, Value world_22014, Box* q2_23215, Value zz_23209) { Globals& G = *now_; 
return ({ const Value t39259[] = {get(world_22014, NM(492), SITE(24955)), Value((786.0 + e_23230)), q2_23215->v, zz_23209}; call(G.hash_268, undefined, t39259, uint32_t(4)); });
}
// tone3 81939
Value f2592(Value z_24669, Value q2_24670, Box* ground8_22106, Box* L5_22070, Box* airy2_22111, Value st6_22015, Box* here3_22040) { Globals& G = *now_; if (missing(q2_24670)) q2_24670 = ground8_22106->v; 
return ({ const Value t43107[] = {q2_24670, get(L5_22070->v, NM(57), SITE(27227)), Value(f2591(z_24669, airy2_22111, L5_22070, st6_22015, here3_22040))}; call(G.mixc3_2555, undefined, t43107, uint32_t(3)); });
}
Value w2592(const Call& c) { (void)c; Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st6_22015 = c.fn->held_()[3]; Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2592(c[0], c[1], ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040)); }
// little 82591
Value w2644(const Call& c) { (void)c;   Box* rests_22016 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22014 = c.fn->held_()[5]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT11_22073 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_22098 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st6_22015 = c.fn->held_()[29]; Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[38].b); const Value box11_22013 = c.fn->held_()[39]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_22071 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* note2_22118 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__22028 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_22102 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_22019 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_22078 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22155 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22057 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22017 = reinterpret_cast<Box*>(c.fn->held_()[91].b);  Value q2_24872 = c[0]; 
return f2437(q2_24872, rests_22016, f3_22033, dz_22025, PX_22048, PY_22049, world_22014, land2_22030, line10_22109, airy2_22111, tone3_22113, L5_22070, c2_22012, SOFT11_22073, herd_22241, time_22027, here3_22040, dust2_22242, veh_22283, turn8_22029, white2_22064, blinkOn_22243, folk4_22237, looks_22236, RG_22026, v_22022, s2_22035, frost_22103, LEAFS2_22098, stroll2_22238, st6_22015, carX_22043, yh_22045, H0_22042, keep4_22124, big4_22117, sunX_22054, view10_22050, along4_22244, inTunnel_22130, box11_22013, right2_22047, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, pale2_22108, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, lives_22233, animal_22239, headlamp_22285, near15_22164, clearOf_22171, kit__22120, WX_22071, note2_22118, gone__22028, snowy7_22102, mo_22019, need3_22078, LIT6_22155, facing_22057, w_22017);
}
// bottom 93065
Value f2921(Value K2_26636, Value z_26637, Value i0_26638, Value N8_26639, Value x02_26640, Value dx_26641) { Globals& G = *now_; 
if ((!equal(z_26637, Value(15000.0)) || !(equal(get(({ Value t46777 = get(K2_26636, NM(646), SITE(29541)); element(t46777, get(K2_26636, NM(647), SITE(29542))); }), NM(1633), SITE(29543)), TX(2137)) || equal(get(({ Value t46778 = get(K2_26636, NM(646), SITE(29544)); element(t46778, get(K2_26636, NM(649), SITE(29545))); }), NM(1633), SITE(29546)), TX(2137))))) {
return undefined;
}
const Value t46779 = K2_26636; needObject(t46779); Value c2_26642 = get(t46779, NM(186), SITE(29547)); Value css12_26643 = get(t46779, NM(555), SITE(29548)); Value L5_26644 = get(t46779, NM(207), SITE(29549)); Value on14_26645 = ({ const Value t46780[] = {K2_26636, TX(1972)}; call(G.share4_2959, undefined, t46780, uint32_t(2)); }); Value al_26646 = ({ const Value t46781[] = {get(K2_26636, NM(103), SITE(29550))}; call(on14_26645, undefined, t46781, uint32_t(1)); });
if (less(al_26646, Value(0.02), 0)) {
return undefined;
}
Value y02_26647 = ({ const Value t46782 = K2_26636; ({ const Value t46783[] = {Value(1700.0), z_26637}; invoke(t46782, NM(593), SITE(29551), t46783, uint32_t(2)); }); }); Value y12_26648 = ({ const Value t46784 = K2_26636; ({ const Value t46785[] = {Value(G.RIVER_2950), z_26637}; invoke(t46784, NM(593), SITE(29552), t46785, uint32_t(2)); }); }); Value g_26649 = ({ const Value t46786 = c2_26642; ({ const Value t46787[] = {Value(0.0), y02_26647, Value(0.0), y12_26648}; invoke(t46786, NM(301), SITE(29553), t46787, uint32_t(4)); }); });
(void)({ const Value t46788 = g_26649; ({ const Value t46789[] = {Value(0.0), ({ const Value t46790[] = {get(L5_26644, NM(579), SITE(29554)), Value(0.0)}; call(css12_26643, undefined, t46790, uint32_t(2)); })}; invoke(t46788, NM(45), SITE(29555), t46789, uint32_t(2)); }); });
(void)({ const Value t46791 = g_26649; ({ const Value t46792[] = {Value(1.0), ({ const Value t46793[] = {({ const Value t46794 = K2_26636; ({ const Value t46795[] = {get(L5_26644, NM(579), SITE(29556)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L5_26644, NM(576), SITE(29557)))))}; invoke(t46794, NM(556), SITE(29558), t46795, uint32_t(3)); }); }), Value((0.34 * num(al_26646)))}; call(css12_26643, undefined, t46793, uint32_t(2)); })}; invoke(t46791, NM(45), SITE(29559), t46792, uint32_t(2)); }); });
(void)({ const Value t46796 = g_26649; set(c2_26642, NM(27), t46796, SITE(29560)); t46796; });
(void)({ const Value t46797 = c2_26642; ({ const Value t46798[] = {get(get(K2_26636, NM(476), SITE(29561)), NM(7), SITE(29562)), y02_26647, Value(({ Value t46799 = get(K2_26636, NM(595), SITE(29563)); (num(t46799) - num(get(get(K2_26636, NM(476), SITE(29564)), NM(7), SITE(29565)))); })), Value((num(get(K2_26636, NM(591), SITE(29566))) - num(y02_26647)))}; invoke(t46797, NM(46), SITE(29567), t46798, uint32_t(4)); }); });
double m3_26650 = ({ Value t46800 = get(K2_26636, NM(116), SITE(29568)); (num(t46800) / num(add(z_26637, get(K2_26636, NM(587), SITE(29569))))); }); Value sd_26651 = get(get(K2_26636, NM(500), SITE(29570)), NM(492), SITE(29571)); double G22_26652 = 900.0;
(void)({ const Value t46801 = c2_26642; invoke(t46801, NM(119), SITE(29572), nullptr, uint32_t(0)); });
{ Box* j_26653 = box(Value((std::floor(((num(i0_26638) * num(dx_26641)) / G22_26652)) - 1.0)));
for (bool t46802 = false;; t46802 = true) { if (t46802) { j_26653 = box(j_26653->v); (j_26653->v = Value((num(j_26653->v) + 1.0)));
 } if (!({ Value t46803 = j_26653->v; less(t46803, Value((((num(add(i0_26638, N8_26639)) * num(dx_26641)) / G22_26652) + 1.0)), 2); })) break;
{

if (less(f2922(0.0, sd_26651, j_26653), Value(0.42), 1)) {
continue;
}
double X_26655 = (num(({ Value t46804 = j_26653->v; add(t46804, f2922(1.0, sd_26651, j_26653)); })) * G22_26652); Value x_26656 = ({ const Value t46805 = K2_26636; ({ const Value t46806[] = {Value(X_26655), z_26637}; invoke(t46805, NM(592), SITE(29573), t46806, uint32_t(2)); }); }); double w_26657 = ((200.0 + (500.0 * num(f2922(2.0, sd_26651, j_26653)))) * m3_26650); Value y_26658 = ({ const Value t46807 = K2_26636; ({ const Value t46808[] = {Value(({ double t46809 = (G.RIVER_2950 - 40.0); (t46809 + (90.0 * num(f2922(3.0, sd_26651, j_26653)))); })), z_26637}; invoke(t46807, NM(593), SITE(29574), t46808, uint32_t(2)); }); });
(void)({ const Value t46810 = c2_26642; ({ const Value t46811[] = {Value((num(x_26656) - (w_26657 / 2.0))), y_26658}; invoke(t46810, NM(326), SITE(29575), t46811, uint32_t(2)); }); });
(void)({ const Value t46812 = c2_26642; ({ const Value t46813[] = {x_26656, Value((num(y_26658) - 1.3)), add(x_26656, Value((w_26657 / 2.0))), add(y_26658, Value(0.4))}; invoke(t46812, NM(327), SITE(29576), t46813, uint32_t(4)); }); });
(void)({ const Value t46814 = c2_26642; ({ const Value t46815[] = {x_26656, add(y_26658, Value(1.0)), Value((num(x_26656) - (w_26657 / 2.0))), y_26658}; invoke(t46814, NM(327), SITE(29577), t46815, uint32_t(4)); }); });
}
} }
(void)({ const Value t46819 = ({ const Value t46816[] = {({ const Value t46817 = K2_26636; ({ const Value t46818[] = {get(L5_26644, NM(579), SITE(29578)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L5_26644, NM(576), SITE(29579)))))}; invoke(t46817, NM(556), SITE(29580), t46818, uint32_t(3)); }); }), Value((0.6 * num(al_26646)))}; call(css12_26643, undefined, t46816, uint32_t(2)); }); set(c2_26642, NM(27), t46819, SITE(29581)); t46819; });
(void)({ const Value t46820 = c2_26642; invoke(t46820, NM(204), SITE(29582), nullptr, uint32_t(0)); });
return undefined;
}
// on14 96920
double f2945(double X_26832, Value K2_26815, Value zr_26816) { 
Value w_26833 = get(K2_26815, NM(500), SITE(29891)); Value c2_26834 = ({ const Value t47299 = w_26833; ({ const Value t47300[] = {Value(X_26832)}; invoke(t47299, NM(480), SITE(29892), t47300, uint32_t(1)); }); }); Value R6_26835 = ({ Value t47301 = get(K2_26815, NM(646), SITE(29893)); element(t47301, get(c2_26834, NM(199), SITE(29894))); });
if (!truthy(get(R6_26835, NM(1657), SITE(29895)))) {
return 0.0;
}
if (less(get(R6_26835, NM(1657), SITE(29896)), zr_26816, 2)) {
return 1.0;
}
if (!truthy(get(R6_26835, NM(366), SITE(29897)))) {
return 0.0;
}
Value CITY4_26836 = listed({TX(52), TX(2119), TX(2103)}); double d_26837 = (truthy(({ const Value t47306 = CITY4_26836; ({ const Value t47307[] = {get(({ const Value t47308 = w_26833; ({ const Value t47309[] = {add(get(c2_26834, NM(101), SITE(29904)), Value(1.0))}; invoke(t47308, NM(480), SITE(29905), t47309, uint32_t(1)); }); }), NM(199), SITE(29906))}; invoke(t47306, NM(443), SITE(29907), t47307, uint32_t(1)); }); })) ? (num(get(c2_26834, NM(101), SITE(29898))) - X_26832) : (truthy(({ const Value t47302 = CITY4_26836; ({ const Value t47303[] = {get(({ const Value t47304 = w_26833; ({ const Value t47305[] = {Value((num(get(c2_26834, NM(486), SITE(29900))) - 1.0))}; invoke(t47304, NM(480), SITE(29901), t47305, uint32_t(1)); }); }), NM(199), SITE(29902))}; invoke(t47302, NM(443), SITE(29903), t47303, uint32_t(1)); }); })) ? (X_26832 - num(get(c2_26834, NM(486), SITE(29899)))) : 1000000000.0));
return (less(Value(d_26837), element(made(SHAPE(517), {Value(5200.0), Value(1700.0)}), zr_26816), 0) ? 1.0 : 0.0);
}
// at19 100923
Value f3078(double a2_27747, double v_27748, Value l1_27732, Value r12_27733, Value l2_27734, Value r22_27735, Value ya_27736, Value yb_27737, Value yc_27738, Value yd_27739) { Globals& G = *now_; 
return listed({({ const Value t49188[] = {({ const Value t49189[] = {l1_27732, r12_27733, Value(a2_27747)}; call(G.mix3_265, undefined, t49189, uint32_t(3)); }), ({ const Value t49190[] = {l2_27734, r22_27735, Value(a2_27747)}; call(G.mix3_265, undefined, t49190, uint32_t(3)); }), Value(v_27748)}; call(G.mix3_265, undefined, t49188, uint32_t(3)); }), ({ const Value t49191[] = {({ const Value t49192[] = {ya_27736, yb_27737, Value(a2_27747)}; call(G.mix3_265, undefined, t49192, uint32_t(3)); }), ({ const Value t49193[] = {yc_27738, yd_27739, Value(a2_27747)}; call(G.mix3_265, undefined, t49193, uint32_t(3)); }), Value(v_27748)}; call(G.mix3_265, undefined, t49191, uint32_t(3)); })});
}
// function 103880
Value w3201(const Call& c) { Globals& G = *now_; (void)c;   const double h4_28883 = num(c.fn->held_()[0]); const double D11_28885 = num(c.fn->held_()[1]);  Value __28889 = c[0]; Value e_28890 = c[1]; 
return listed({Value((((-h4_28883) + 5.0) + ((num(e_28890) * (G.STOPS_3275 - 10.0)) / 7.0))), Value((D11_28885 + 5.0))});
}
// shoals 109355
Value f3260(Value K2_29370) { Globals& G = *now_; 
const Value t52753 = K2_29370; needObject(t52753); Value c2_29371 = get(t52753, NM(186), SITE(32982)); Value css12_29372 = get(t52753, NM(555), SITE(32983)); Value mixc18_29373 = get(t52753, NM(556), SITE(32984)); Value L5_29374 = get(t52753, NM(207), SITE(32985)); Value PX_29375 = get(t52753, NM(592), SITE(32986)); Value PY_29376 = get(t52753, NM(593), SITE(32987)); Value f3_29377 = get(t52753, NM(116), SITE(32988)); Value dz_29378 = get(t52753, NM(587), SITE(32989)); Value box11_29379 = get(t52753, NM(476), SITE(32990)); Value right2_29380 = get(t52753, NM(595), SITE(32991)); Value sd_29381 = get(get(K2_29370, NM(500), SITE(32992)), NM(492), SITE(32993));
if (less(get(L5_29374, NM(576), SITE(32994)), Value(0.02), 0)) {
return undefined;
}
Value pale2_29382 = ({ const Value t52754[] = {({ const Value t52755 = L5_29374; ({ const Value t52756[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t52755, NM(193), SITE(32995), t52756, uint32_t(1)); }); }), get(L5_29374, NM(579), SITE(32996)), Value(0.25)}; call(mixc18_29373, undefined, t52754, uint32_t(3)); }); Value dark5_29383 = ({ const Value t52757[] = {({ const Value t52758 = L5_29374; ({ const Value t52759[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t52758, NM(193), SITE(32997), t52759, uint32_t(1)); }); }), get(L5_29374, NM(104), SITE(32998)), Value(0.2)}; call(mixc18_29373, undefined, t52757, uint32_t(3)); });
{ Box* e_29384 = box(Value(0.0));
for (bool t52760 = false;; t52760 = true) { if (t52760) { e_29384 = box(e_29384->v); (e_29384->v = Value((num(e_29384->v) + 1.0)));
 } if (!less(e_29384->v, Value(7.0), 0)) break;
{
double z_29385 = (150.0 * Jpow(1.42, num(e_29384->v))); double G22_29386 = (z_29385 * 0.95); double m3_29387 = (num(f3_29377) / num(add(Value(z_29385), dz_29378))); Value y_29388 = ({ const Value t52761[] = {Value(0.0), Value(z_29385)}; call(PY_29376, undefined, t52761, uint32_t(2)); });
if ((less(y_29388, get(K2_29370, NM(591), SITE(32999)), 1) || less(y_29388, add(get(K2_29370, NM(856), SITE(33000)), Value(2.0)), 0))) {
continue;
}
{ Box* i_29389 = box(Value(std::floor((((({ Value t52764 = get(box11_29379, NM(7), SITE(33001)); (num(t52764) - num(({ const Value t52763[] = {Value(0.0), Value(z_29385)}; call(PX_29375, undefined, t52763, uint32_t(2)); }))); }) / m3_29387) - G22_29386) / G22_29386))));
for (bool t52762 = false;; t52762 = true) { if (t52762) { i_29389 = box(i_29389->v); (i_29389->v = Value((num(i_29389->v) + 1.0)));
 } if (!({ Value t52766 = i_29389->v; less(t52766, Value(((((num(right2_29380) - num(({ const Value t52765[] = {Value(0.0), Value(z_29385)}; call(PX_29375, undefined, t52765, uint32_t(2)); }))) / m3_29387) + G22_29386) / G22_29386)), 2); })) break;
{

if (less(f3261(0.0, sd_29381, e_29384, i_29389), Value(0.62), 1)) {
continue;
}
double X_29391 = (num(({ Value t52767 = i_29389->v; add(t52767, f3261(1.0, sd_29381, e_29384, i_29389)); })) * G22_29386); double a2_29392 = ({ double t52771 = ({ double t52770 = ({ Value t52768 = get(L5_29374, NM(576), SITE(33002)); (num(t52768) * (less(f3261(2.0, sd_29381, e_29384, i_29389), Value(0.55), 0) ? 0.3 : 0.26)); }); (t52770 * num(({ const Value t52769[] = {K2_29370, Value(X_29391), TX(646)}; call(G.share5_3445, undefined, t52769, uint32_t(3)); }))); }); (t52771 * (1.0 - (0.5 * num(get(get(K2_29370, NM(501), SITE(33003)), NM(533), SITE(33004)))))); });
if ((a2_29392 < 0.02)) {
continue;
}
Value x_29393 = ({ const Value t52772[] = {Value(X_29391), Value(z_29385)}; call(PX_29375, undefined, t52772, uint32_t(2)); }); double w_29394 = ((G22_29386 * m3_29387) * (0.3 + (0.4 * num(f3261(3.0, sd_29381, e_29384, i_29389))))); double h4_29395 = Jmax(1.0, ({ double t52774 = (num(({ const Value t52773[] = {Value(0.0), Value((z_29385 * 0.86))}; call(PY_29376, undefined, t52773, uint32_t(2)); })) - num(y_29388)); (t52774 * (0.5 + (0.7 * num(f3261(4.0, sd_29381, e_29384, i_29389))))); }));
(void)({ const Value t52776 = ({ const Value t52775[] = {(less(f3261(2.0, sd_29381, e_29384, i_29389), Value(0.55), 0) ? pale2_29382 : dark5_29383), Value(a2_29392)}; call(css12_29372, undefined, t52775, uint32_t(2)); }); set(c2_29371, NM(27), t52776, SITE(33005)); t52776; });
(void)({ const Value t52777 = c2_29371; invoke(t52777, NM(119), SITE(33006), nullptr, uint32_t(0)); });
(void)({ const Value t52778 = c2_29371; ({ const Value t52779[] = {x_29393, y_29388, Value(w_29394), Value(h4_29395), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t52778, NM(324), SITE(33007), t52779, uint32_t(7)); }); });
(void)({ const Value t52780 = c2_29371; ({ const Value t52781[] = {add(x_29393, Value((w_29394 * (0.5 - num(f3261(5.0, sd_29381, e_29384, i_29389)))))), add(y_29388, Value((h4_29395 * 0.5))), Value((w_29394 * 0.7)), Value((h4_29395 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t52780, NM(324), SITE(33008), t52781, uint32_t(7)); }); });
(void)({ const Value t52782 = c2_29371; invoke(t52782, NM(204), SITE(33009), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// fronts11 111223
Value f3295(Value K2_29772) { Globals& G = *now_; 
const Value t53466 = K2_29772; needObject(t53466); Value world_29773 = get(t53466, NM(500), SITE(33482)); Value right2_29774 = get(t53466, NM(595), SITE(33483)); Value box11_29775 = get(t53466, NM(476), SITE(33484)); Value PX_29776 = get(t53466, NM(592), SITE(33485)); Value PY_29777 = get(t53466, NM(593), SITE(33486)); Value f3_29778 = get(t53466, NM(116), SITE(33487)); Value dz_29779 = get(t53466, NM(587), SITE(33488)); Value s2_29780 = get(t53466, NM(103), SITE(33489)); Value around2_29781 = get(t53466, NM(450), SITE(33490)); Value clearOf_29782 = get(t53466, NM(598), SITE(33491)); Value c2_29783 = get(t53466, NM(186), SITE(33492)); double z_29784 = 60.0; double m3_29785 = (num(f3_29778) / num(add(Value(z_29784), dz_29779))); Value mat5_29786 = ({ const Value t53467[] = {K2_29772}; call(G.near6_3171, undefined, t53467, uint32_t(1)); }); Value ink2_29787 = ({ const Value t53468 = K2_29772; ({ const Value t53469[] = {get(K2_29772, NM(49), SITE(33493)), Value(0.7)}; invoke(t53468, NM(555), SITE(33494), t53469, uint32_t(2)); }); }); Value wide4_29789 = made(SHAPE(537), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t53470[] = {K2_29772, TX(492)}; call(G.either_3444, undefined, t53470, uint32_t(2)); }))) {
{
if ((({ Value t53472 = ({ Value t53471 = get(K2_29772, NM(646), SITE(33495)); element(t53471, get(K2_29772, NM(647), SITE(33496))); }); equal(t53472, get(get(get(world_29773, NM(104), SITE(33497)), NM(675), SITE(33498)), NM(1708), SITE(33499))); }) || ({ Value t53474 = ({ Value t53473 = get(K2_29772, NM(646), SITE(33500)); element(t53473, get(K2_29772, NM(649), SITE(33501))); }); equal(t53474, get(get(get(world_29773, NM(104), SITE(33502)), NM(675), SITE(33503)), NM(1708), SITE(33504))); }))) {
(void)f3297(18.0, true, G.hotel2_7738, s2_29780, PX_29776, z_29784, box11_29775, m3_29785, right2_29774, world_29773, K2_29772, c2_29783, ink2_29787, clearOf_29782, around2_29781, wide4_29789, PY_29777, mat5_29786);
}
if ((({ Value t53476 = ({ Value t53475 = get(K2_29772, NM(646), SITE(33505)); element(t53475, get(K2_29772, NM(647), SITE(33506))); }); equal(t53476, get(get(get(world_29773, NM(104), SITE(33507)), NM(675), SITE(33508)), NM(487), SITE(33509))); }) || ({ Value t53478 = ({ Value t53477 = get(K2_29772, NM(646), SITE(33510)); element(t53477, get(K2_29772, NM(649), SITE(33511))); }); equal(t53478, get(get(get(world_29773, NM(104), SITE(33512)), NM(675), SITE(33513)), NM(487), SITE(33514))); }))) {
(void)f3297(12.5, false, G.conch_7739, s2_29780, PX_29776, z_29784, box11_29775, m3_29785, right2_29774, world_29773, K2_29772, c2_29783, ink2_29787, clearOf_29782, around2_29781, wide4_29789, PY_29777, mat5_29786);
}
}
}
return undefined;
}
Value w3295(const Call& c) { (void)c;  return Value(f3295(c[0])); }
// towers 116760
Value f3416(Value K2_30798, Value Q6_30799, Value z_30800, Value o_30801) { Globals& G = *now_; 
const Value t55890 = listOf(({ const Value t55889[] = {K2_30798, z_30800, Value(46.0)}; call(G.span3_3681, undefined, t55889, uint32_t(3)); })); Value x02_30802 = element(t55890, 0.0); Value x12_30803 = element(t55890, 1.0); Value a2_30804 = ({ const Value t55891 = Q6_30799; ({ const Value t55892[] = {z_30800}; invoke(t55891, NM(60), SITE(34877), t55892, uint32_t(1)); }); }); Value b_30805 = ({ const Value t55893 = Q6_30799; ({ const Value t55894[] = {z_30800}; invoke(t55893, NM(129), SITE(34878), t55894, uint32_t(1)); }); }); double i0_30806 = std::floor((Jmax(num(x02_30802), num(a2_30804)) / num(get(o_30801, NM(1726), SITE(34879))))); double i1_30807 = std::ceil((Jmin(num(x12_30803), num(b_30805)) / num(get(o_30801, NM(1726), SITE(34880)))));
{ Box* i_30808 = box(Value(i0_30806));
for (bool t55895 = false;; t55895 = true) { if (t55895) { i_30808 = box(i_30808->v); (i_30808->v = Value((num(i_30808->v) + 1.0)));
 } if (!less(i_30808->v, Value(i1_30807), 2)) break;
{

if (({ Value t55897 = f3417(0.0, Q6_30799, z_30800, i_30808); less(t55897, ({ const Value t55896 = get(o_30801, NM(87), SITE(34881)); !t55896.none() ? t55896 : Value(0.85); }), 1); })) {
continue;
}
double X_30811 = ({ Value t55899 = ({ Value t55898 = add(i_30808->v, Value(0.5)); add(t55898, Value((0.3 * (num(f3417(1.0, Q6_30799, z_30800, i_30808)) - 0.5)))); }); (num(t55899) * num(get(o_30801, NM(1726), SITE(34882)))); }); Value D11_30812 = ({ Obj* t55900 = object(1); copyInto(t55900, f3412(Q6_30799, z_30800, (({ double t55901 = f3418(num(i_30808->v), Q6_30799, z_30800, o_30801); (t55901 == f3418((num(i_30808->v) - 1.0), Q6_30799, z_30800, o_30801)); }) ? (f3418(num(i_30808->v), Q6_30799, z_30800, o_30801) + 1.0) : f3418(num(i_30808->v), Q6_30799, z_30800, o_30801)), o_30801)); Value{t55900}; });
if ((({ double t55902 = (X_30811 - (num(get(D11_30812, NM(4), SITE(34883))) / 2.0)); less(Value(t55902), add(a2_30804, Value(3.0)), 0); }) || ({ double t55903 = (X_30811 + (num(get(D11_30812, NM(4), SITE(34884))) / 2.0)); (t55903 > (num(b_30805) - 3.0)); }))) {
continue;
}
Value most2_30813 = ({ const Value t55904 = Q6_30799; ({ const Value t55905[] = {Value(X_30811), z_30800}; invoke(t55904, NM(1306), SITE(34885), t55905, uint32_t(2)); }); });
if (less(get(D11_30812, NM(140), SITE(34886)), most2_30813, 1)) {
{
if (less(most2_30813, Value(7.0), 0)) {
continue;
}
(void)({ const double t55906 = Jmax(6.0, (std::floor((num(most2_30813) / 12.0)) * 12.0)); set(D11_30812, NM(140), Value(t55906), SITE(34887)); t55906; });
}
}
(void)({ Value t55911 = ({ Value t55910 = ({ const Value t55907 = Q6_30799; ({ const Value t55908[] = {Value(X_30811)}; invoke(t55907, NM(640), SITE(34888), t55908, uint32_t(1)); }); }); add(t55910, ({ const Value t55909 = get(o_30801, NM(882), SITE(34889)); truthy(t55909) ? t55909 : Value(0.0); })); }); f3414(K2_30798, Q6_30799, D11_30812, Value(X_30811), z_30800, t55911, ((equal(get(o_30801, NM(83), SITE(34890)), TX(2295)) && less(f3417(8.0, Q6_30799, z_30800, i_30808), Value(0.5), 0)) ? made(SHAPE(550), {Value(true)}) : Value(object()))); });
if (({ Value t55912 = get(o_30801, NM(397), SITE(34891)); !equal(t55912, ({ 0.0; undefined; })); })) {
(void)f3419(K2_30798, Q6_30799, D11_30812, X_30811, z_30800, o_30801);
}
if (truthy(({ const Value t55915 = ({ const Value t55914 = get(o_30801, NM(1178), SITE(34892)); !truthy(t55914) ? t55914 : Value(({ Value t55913 = f3417(5.0, Q6_30799, z_30800, i_30808); less(t55913, get(o_30801, NM(1178), SITE(34893)), 0); })); }); !truthy(t55915) ? t55915 : Value(less(get(D11_30812, NM(140), SITE(34894)), Value(40.0), 1)); }))) {
(void)({ double t55921 = (X_30811 + (({ double t55916 = (num(f3417(6.0, Q6_30799, z_30800, i_30808)) - 0.5); (t55916 * num(get(D11_30812, NM(4), SITE(34895)))); }) * 0.8)); Value t55922 = ({ const Value t55917 = Q6_30799; ({ const Value t55918[] = {Value(X_30811)}; invoke(t55917, NM(640), SITE(34896), t55918, uint32_t(1)); }); }); double t55923 = ({ double t55920 = (num(get(D11_30812, NM(140), SITE(34897))) - 4.0); Jmin(t55920, num(({ const Value t55919[] = {K2_30798, z_30800}; call(G.up2_3694, undefined, t55919, uint32_t(2)); }))); }); f3420(K2_30798, t55921, z_30800, t55922, t55923, f3417(7.0, Q6_30799, z_30800, i_30808)); });
}
}
} }
return undefined;
}
// street4 117189
Value f3454(Value K2_31112, Value Q6_31113) { Globals& G = *now_; 
Value st6_31114 = ({ const Value t56558[] = {K2_31112, Q6_31113}; call(G.lookOf5_3711, undefined, t56558, uint32_t(2)); });
const Value t56559 = K2_31112; needObject(t56559); Value c2_31115 = get(t56559, NM(186), SITE(35320)); Value L5_31116 = get(t56559, NM(207), SITE(35321)); Value time_31117 = get(t56559, NM(502), SITE(35322)); double late3_31118 = ({ double t56562 = (1.0 - (0.7 * (1.0 - num(({ const Value t56560[] = {get(K2_31112, NM(488), SITE(35323)), Value(5.5), Value(8.0)}; call(G.ease_267, undefined, t56560, uint32_t(3)); }))))); (t56562 - (0.5 * num(({ const Value t56561[] = {get(K2_31112, NM(488), SITE(35324)), Value(21.5), Value(24.0)}; call(G.ease_267, undefined, t56561, uint32_t(3)); })))); }); Value busy3_31119 = ({ const Value t56563[] = {Value(late3_31118), Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t56563, uint32_t(3)); }); Value P15_31120 = Value(function(w3455, "P15", 1, {K2_31112, L5_31116}, 2)); bool rock3_31121 = !!truthy(get(Q6_31113, NM(619), SITE(35325))); Value seen4_31122 = Value(function(w3456, "seen4", 2, {K2_31112, Q6_31113}, 2)); Value cells4_31123 = Value(function(w3457, "cells4", 3, {K2_31112, Q6_31113}, 2)); Value thing2_31124 = Value(function(w3459, "thing2", 7, {seen4_31122, K2_31112, Q6_31113}, 2));
if (((!truthy(get(K2_31112, NM(1720), SITE(35326))) && !truthy(get(K2_31112, NM(1731), SITE(35327)))) && (equal(get(Q6_31113, NM(83), SITE(35328)), TX(601)) || equal(get(Q6_31113, NM(83), SITE(35329)), TX(273))))) {
(void)f3409(K2_31112, Q6_31113, 82.0);
}
if (truthy(({ const Value t56564 = get(st6_31114, NM(1483), SITE(35330)); !truthy(t56564) ? t56564 : Value(!truthy(get(K2_31112, NM(1720), SITE(35331)))); }))) {
{
double z_31149 = 60.0;
(void)f3457(Value(z_31149), Value(15.0), Value(function(w3461, "", 2, {seen4_31122, Value(z_31149), thing2_31124, Value(rock3_31121), Q6_31113, K2_31112, busy3_31119, time_31117}, 2)), K2_31112, Q6_31113);
}
}
if (truthy(get(K2_31112, NM(1731), SITE(35332)))) {
return undefined;
}
(void)f3425(K2_31112, Q6_31113, Value(58.5), f3455(({ const Value t56565 = get(st6_31114, NM(1100), SITE(35333)); truthy(t56565) ? t56565 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K2_31112, L5_31116), MISSING);
if (truthy(get(st6_31114, NM(1732), SITE(35334)))) {
(void)f3425(K2_31112, Q6_31113, Value(53.0), f3455(get(st6_31114, NM(1732), SITE(35335)), K2_31112, L5_31116), MISSING);
}
(void)f3425(K2_31112, Q6_31113, Value(50.5), f3455(get(st6_31114, NM(1733), SITE(35336)), K2_31112, L5_31116), MISSING);
{
double z_31173 = 50.4; const Value t56567 = listOf(({ const Value t56566[] = {K2_31112, Value(z_31173), Value(4.0)}; call(G.span3_3681, undefined, t56566, uint32_t(3)); })); Value x02_31174 = element(t56567, 0.0); Value x12_31175 = element(t56567, 1.0); double a2_31176 = Jmax(num(x02_31174), num(({ const Value t56568 = Q6_31113; ({ const Value t56569[] = {Value(z_31173)}; invoke(t56568, NM(60), SITE(35337), t56569, uint32_t(1)); }); }))); double b_31177 = Jmin(num(x12_31175), num(({ const Value t56570 = Q6_31113; ({ const Value t56571[] = {Value(z_31173)}; invoke(t56570, NM(129), SITE(35338), t56571, uint32_t(1)); }); })));
if ((b_31177 > a2_31176)) {
{
(void)({ const Value t56572 = c2_31115; invoke(t56572, NM(119), SITE(35339), nullptr, uint32_t(0)); });
double J4_31178 = (truthy(get(st6_31114, NM(1734), SITE(35340))) ? 1.6 : 4.0);
{ double X_31179 = (std::ceil((a2_31176 / J4_31178)) * J4_31178);
for (; (X_31179 < b_31177); (void)(X_31179 = (X_31179 + J4_31178))) {
{
(void)({ const Value t56574 = c2_31115; ({ const Value t56575[] = {({ const Value t56576 = K2_31112; ({ const Value t56577[] = {Value(X_31179), Value(50.4)}; invoke(t56576, NM(592), SITE(35341), t56577, uint32_t(2)); }); }), ({ const Value t56578 = K2_31112; ({ const Value t56579[] = {add(({ const Value t56580 = Q6_31113; ({ const Value t56581[] = {Value(X_31179)}; invoke(t56580, NM(640), SITE(35342), t56581, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t56578, NM(593), SITE(35343), t56579, uint32_t(2)); }); })}; invoke(t56574, NM(326), SITE(35344), t56575, uint32_t(2)); }); });
(void)({ const Value t56582 = c2_31115; ({ const Value t56583[] = {({ const Value t56584 = K2_31112; ({ const Value t56585[] = {Value(X_31179), Value(38.6)}; invoke(t56584, NM(592), SITE(35345), t56585, uint32_t(2)); }); }), ({ const Value t56586 = K2_31112; ({ const Value t56587[] = {add(({ const Value t56588 = Q6_31113; ({ const Value t56589[] = {Value(X_31179)}; invoke(t56588, NM(640), SITE(35346), t56589, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t56586, NM(593), SITE(35347), t56587, uint32_t(2)); }); })}; invoke(t56582, NM(276), SITE(35348), t56583, uint32_t(2)); }); });
}
} }
(void)({ const Value t56595 = ({ const Value t56590 = K2_31112; ({ const Value t56591[] = {({ const Value t56592 = K2_31112; ({ const Value t56593[] = {f3455(get(st6_31114, NM(1733), SITE(35349)), K2_31112, L5_31116), get(L5_31116, NM(49), SITE(35350)), Value(0.4)}; invoke(t56592, NM(556), SITE(35351), t56593, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t56594[] = {Value((num(get(K2_31112, NM(645), SITE(35352))) / 1.4))}; call(G.clamp4_264, undefined, t56594, uint32_t(1)); }))))))}; invoke(t56590, NM(555), SITE(35353), t56591, uint32_t(2)); }); }); set(c2_31115, NM(289), t56595, SITE(35354)); t56595; });
(void)({ const double t56596 = 0.8; set(c2_31115, NM(290), Value(t56596), SITE(35355)); t56596; });
(void)({ const Value t56597 = c2_31115; invoke(t56597, NM(291), SITE(35356), nullptr, uint32_t(0)); });
}
}
}
Value row9_31125 = Value(array());
Value at19_31126 = Value(function(w3465, "at19", 2, {row9_31125}, 2)); Value U2_31127 = made(SHAPE(559), {at19_31126, seen4_31122, cells4_31123, thing2_31124, busy3_31119, P15_31120});
if (truthy(get(K2_31112, NM(1720), SITE(35357)))) {
{
if (truthy(get(st6_31114, NM(1736), SITE(35358)))) {
(void)({ const Value t56598 = K2_31112; ({ const Value t56599[] = {TX(2001), made(SHAPE(560), {Value(47.6)})}; invoke(t56598, NM(1720), SITE(35359), t56599, uint32_t(2)); }); });
}
if (truthy(get(st6_31114, NM(1737), SITE(35360)))) {
(void)({ const Value t56600 = K2_31112; ({ const Value t56601[] = {TX(2312), made(SHAPE(560), {Value(46.3)})}; invoke(t56600, NM(1720), SITE(35361), t56601, uint32_t(2)); }); });
}
(void)({ const Value t56602 = K2_31112; ({ const Value t56603[] = {TX(625), st6_31114}; invoke(t56602, NM(1720), SITE(35362), t56603, uint32_t(2)); }); });
}
} else {
if (truthy(get(st6_31114, NM(1736), SITE(35363)))) {
{
double z_31182 = 47.6; Value a2_31183 = ({ const Value t56604 = Q6_31113; ({ const Value t56605[] = {Value(z_31182)}; invoke(t56604, NM(60), SITE(35364), t56605, uint32_t(1)); }); }); double m3_31184 = ({ Value t56606 = get(K2_31112, NM(116), SITE(35365)); (num(t56606) / num(add(Value(z_31182), get(K2_31112, NM(587), SITE(35366))))); });
(void)({ const Value t56607 = c2_31115; invoke(t56607, NM(119), SITE(35367), nullptr, uint32_t(0)); });
for (Walk t56608(listed({Value((-0.7)), Value(0.7)})); t56608.next();) { Value e_31185 = t56608.now();
{
const Value t56610 = listOf(({ const Value t56609[] = {K2_31112, add(Value(z_31182), e_31185), Value(4.0)}; call(G.span3_3681, undefined, t56609, uint32_t(3)); })); Value x02_31186 = element(t56610, 0.0); Value x12_31187 = element(t56610, 1.0); double p_31188 = Jmax(num(x02_31186), num(a2_31183)); double q2_31189 = Jmin(num(x12_31187), num(({ const Value t56611 = Q6_31113; ({ const Value t56612[] = {Value(z_31182)}; invoke(t56611, NM(129), SITE(35368), t56612, uint32_t(1)); }); })));
if ((q2_31189 > p_31188)) {
{
(void)({ const Value t56613 = c2_31115; ({ const Value t56614[] = {({ const Value t56615 = K2_31112; ({ const Value t56616[] = {Value(p_31188), add(Value(z_31182), e_31185)}; invoke(t56615, NM(592), SITE(35369), t56616, uint32_t(2)); }); }), ({ const Value t56617 = K2_31112; ({ const Value t56618[] = {add(({ const Value t56619 = Q6_31113; ({ const Value t56620[] = {Value(p_31188)}; invoke(t56619, NM(640), SITE(35370), t56620, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31182), e_31185)}; invoke(t56617, NM(593), SITE(35371), t56618, uint32_t(2)); }); })}; invoke(t56613, NM(326), SITE(35372), t56614, uint32_t(2)); }); });
{ double X_31190 = (std::ceil((p_31188 / 20.0)) * 20.0);
for (; (X_31190 < q2_31189); (void)(X_31190 = (X_31190 + 20.0))) {
(void)({ const Value t56622 = c2_31115; ({ const Value t56623[] = {({ const Value t56624 = K2_31112; ({ const Value t56625[] = {Value(X_31190), add(Value(z_31182), e_31185)}; invoke(t56624, NM(592), SITE(35373), t56625, uint32_t(2)); }); }), ({ const Value t56626 = K2_31112; ({ const Value t56627[] = {add(({ const Value t56628 = Q6_31113; ({ const Value t56629[] = {Value(X_31190)}; invoke(t56628, NM(640), SITE(35374), t56629, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31182), e_31185)}; invoke(t56626, NM(593), SITE(35375), t56627, uint32_t(2)); }); })}; invoke(t56622, NM(276), SITE(35376), t56623, uint32_t(2)); }); });
} }
(void)({ const Value t56630 = c2_31115; ({ const Value t56631[] = {({ const Value t56632 = K2_31112; ({ const Value t56633[] = {Value(q2_31189), add(Value(z_31182), e_31185)}; invoke(t56632, NM(592), SITE(35377), t56633, uint32_t(2)); }); }), ({ const Value t56634 = K2_31112; ({ const Value t56635[] = {add(({ const Value t56636 = Q6_31113; ({ const Value t56637[] = {Value(q2_31189)}; invoke(t56636, NM(640), SITE(35378), t56637, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31182), e_31185)}; invoke(t56634, NM(593), SITE(35379), t56635, uint32_t(2)); }); })}; invoke(t56630, NM(276), SITE(35380), t56631, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t56640 = ({ const Value t56638 = K2_31112; ({ const Value t56639[] = {f3455(listed({Value(176.0), Value(184.0), Value(188.0)}), K2_31112, L5_31116), Value(0.8)}; invoke(t56638, NM(555), SITE(35381), t56639, uint32_t(2)); }); }); set(c2_31115, NM(289), t56640, SITE(35382)); t56640; });
(void)({ const double t56641 = 1.0; set(c2_31115, NM(290), Value(t56641), SITE(35383)); t56641; });
(void)({ const Value t56642 = c2_31115; invoke(t56642, NM(291), SITE(35384), nullptr, uint32_t(0)); });
for (Walk t56643(({ const Value t56645[] = {Q6_31113, Value(z_31182), time_31117}; call(G.tramsAt_3684, undefined, t56645, uint32_t(3)); })); t56643.next();) { const Value t56644 = t56643.now(); needObject(t56644); Value X_31191 = get(t56644, NM(477), SITE(35385)); Value d_31192 = get(t56644, NM(550), SITE(35386)); Value j_31193 = get(t56644, NM(632), SITE(35387));
{
double zz_31194 = (z_31182 + (truthy(j_31193) ? 1.3 : (-1.3)));
(void)f3465(Value(zz_31194), Value(function(w3466, "", 0, {X_31191, d_31192, a2_31183, Q6_31113, Value(z_31182), K2_31112, j_31193, Value(zz_31194), L5_31116, Value(m3_31184)}, 2)), row9_31125);
}
}
}
}
}
(void)f3457(Value(54.0), Value(9.0), Value(function(w3468, "", 2, {st6_31114, seen4_31122, at19_31126, K2_31112, Q6_31113, U2_31127, thing2_31124, busy3_31119, time_31117, c2_31115, row9_31125}, 2)), K2_31112, Q6_31113);
double S44_31128 = (num(get(st6_31114, NM(200), SITE(35388))) * num(busy3_31119));
if (!equal(get(Q6_31113, NM(83), SITE(35389)), TX(1992))) {
(void)f3465(Value(51.0), Value(function(w3478, "", 0, {K2_31112, Q6_31113, Value(S44_31128), st6_31114}, 2)), row9_31125);
}
(void)f3465(Value(45.2), Value(function(w3479, "", 0, {K2_31112, Q6_31113, Value(S44_31128), st6_31114}, 2)), row9_31125);
(void)f3465(Value(41.4), Value(function(w3480, "", 0, {K2_31112, Q6_31113, Value(S44_31128), st6_31114}, 2)), row9_31125);
(void)f3465(Value(39.7), Value(function(w3481, "", 0, {K2_31112, Q6_31113, Value(S44_31128), st6_31114}, 2)), row9_31125);
if (truthy(get(st6_31114, NM(1738), SITE(35390)))) {
(void)f3465(Value(40.4), Value(function(w3482, "", 0, {K2_31112, Q6_31113, st6_31114}, 2)), row9_31125);
}
for (Walk t56646(({ const Value t56652 = ({ Value t56648; t56648 = ({ const Value t56649 = st6_31114; const Value t56650 = get(t56649, NM(147), SITE(35391)); if (t56650.none()) goto L56647; ({ const Value t56651[] = {K2_31112, Q6_31113, U2_31127}; call(t56650, t56649, t56651, uint32_t(3)); }); }); L56647: t56648; }); truthy(t56652) ? t56652 : Value(array()); })); t56646.next();) { Value q2_31219 = t56646.now();
(void)({ const Value t56653 = row9_31125; ({ const Value t56654[] = {q2_31219}; invoke(t56653, NM(2), SITE(35392), t56654, uint32_t(1)); }); });
}
if (truthy(get(st6_31114, NM(1739), SITE(35393)))) {
for (Walk t56655(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t56655.next();) { const Value t56656 = listOf(t56655.now()); Value v_31220 = element(t56656, 0.0); Value G22_31221 = element(t56656, 1.0); Value k_31222 = element(t56656, 2.0);
(void)({ double t56657 = (less(v_31220, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st6_31114, NM(1736), SITE(35394))) ? 1.0 : 0.0))); f3465(Value(t56657), Value(function(w3483, "", 0, {K2_31112, Q6_31113, v_31220, st6_31114, G22_31221, busy3_31119, k_31222}, 2)), row9_31125); });
}
}
if (truthy(get(st6_31114, NM(1740), SITE(35395)))) {
{ Box* e_31223 = box(Value(0.0));
for (bool t56658 = false;; t56658 = true) { if (t56658) { e_31223 = box(e_31223->v); (e_31223->v = Value((num(e_31223->v) + 1.0)));
 } if (!({ Value t56659 = e_31223->v; less(t56659, get(st6_31114, NM(1740), SITE(35396)), 0); })) break;
(void)({ double t56660 = (40.0 + (num(e_31223->v) * 0.7)); f3465(Value(t56660), Value(function(w3484, "", 0, {K2_31112, Q6_31113, Value(reinterpret_cast<uint64_t>(e_31223), 0), busy3_31119}, 2)), row9_31125); });
} }
}
if (truthy(({ const Value t56661 = get(st6_31114, NM(1737), SITE(35397)); !truthy(t56661) ? t56661 : Value(!truthy(get(K2_31112, NM(1720), SITE(35398)))); }))) {
(void)f3465(Value(46.3), Value(function(w3486, "", 0, {K2_31112, Q6_31113}, 2)), row9_31125);
}
(void)({ const Value t56662 = row9_31125; ({ const Value t56663[] = {Value(function(w3487, "", 2, {}, 2))}; invoke(t56662, NM(78), SITE(35399), t56663, uint32_t(1)); }); });
for (Walk t56664(row9_31125); t56664.next();) { Value q2_31227 = t56664.now();
(void)({ const Value t56665 = q2_31227; const Value t56666 = element(t56665, Value(1.0)); call(t56666, t56665, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 117296
Value w3470(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31112 = c.fn->held_()[0]; const Value Q6_31113 = c.fn->held_()[1]; const Value U2_31127 = c.fn->held_()[2]; const Value it_31207 = c.fn->held_()[3]; const double C7_31205 = num(c.fn->held_()[4]); const double z_31202 = num(c.fn->held_()[5]); const Value r4_31199 = c.fn->held_()[6]; const Value i_31198 = c.fn->held_()[7];   
return f3398(K2_31112, Q6_31113, U2_31127, it_31207, C7_31205, z_31202, r4_31199, i_31198, G.KIOSK_3705);
}
// function 117403
Value w3497(const Call& c) { (void)c;   const Value K2_31266 = c.fn->held_()[0];  Value q2_31278 = c[0]; 
return ({ const Value t56976 = get(K2_31266, NM(500), SITE(35565)); ({ const Value t56977[] = {q2_31278}; invoke(t56976, NM(42), SITE(35566), t56977, uint32_t(1)); }); });
}
// cometAt 118445
Value f3616(Value w_32006, Value s2_32007) { Globals& G = *now_; 
Value c2_32008 = ({ const Value t58771 = w_32006; ({ const Value t58772[] = {s2_32007}; invoke(t58771, NM(480), SITE(36663), t58772, uint32_t(1)); }); }); double n3_32009 = 0.0;
if (truthy(({ const Value t58774 = get(c2_32008, NM(176), SITE(36664)); !truthy(t58774) ? t58774 : Value(less(s2_32007, Value((num(({ Value t58773 = get(get(c2_32008, NM(176), SITE(36665)), NM(103), SITE(36666)); add(t58773, get(get(c2_32008, NM(176), SITE(36667)), NM(101), SITE(36668))); })) / 2.0)), 0)); }))) {
(void)(c2_32008 = ({ const Value t58775 = w_32006; ({ const Value t58776[] = {Value((num(get(c2_32008, NM(486), SITE(36669))) - 1.0))}; invoke(t58775, NM(480), SITE(36670), t58776, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_32008, NM(176), SITE(36671))) && (({ const double t58777 = n3_32009; n3_32009 = (t58777 + 1.0); t58777; }) < 14.0))) {
(void)(c2_32008 = ({ const Value t58778 = w_32006; ({ const Value t58779[] = {Value((num(get(c2_32008, NM(486), SITE(36672))) - 1.0))}; invoke(t58778, NM(480), SITE(36673), t58779, uint32_t(1)); }); }));
}
return (({ Value t58781 = ({ const Value t58780[] = {get(w_32006, NM(492), SITE(36675)), Value(7990.0), Value(Jround(num(get(c2_32008, NM(486), SITE(36676)))))}; call(G.hash_268, undefined, t58780, uint32_t(3)); }); less(t58781, Value(G.COMET_3735), 0); }) ? made(SHAPE(583), {Value(Jround(num(get(c2_32008, NM(486), SITE(36674)))))}) : null);
}
// tint 119173
Value w3641(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32315 = c.fn->held_()[0];  Value v_32353 = c[0]; 
return ({ const Value t59444[] = {K2_32315, ({ const Value t59445[] = {v_32353}; call(G.hexa_3772, undefined, t59445, uint32_t(1)); }), Value(0.92)}; call(G.lit5_3757, undefined, t59444, uint32_t(3)); });
}
// G22 119224
Value f3646(double X_32385, Value K2_32374) { 
return ({ const Value t59521 = get(K2_32374, NM(500), SITE(37119)); ({ const Value t59522[] = {Value(X_32385)}; invoke(t59521, NM(42), SITE(37120), t59522, uint32_t(1)); }); });
}
// function 120775
Value w3720(const Call& c) { (void)c;   const Value x_32923 = c.fn->held_()[0]; const Value u_32944 = c.fn->held_()[1]; const Value R6_32924 = c.fn->held_()[2]; const Value h4_32930 = c.fn->held_()[3];  Value __32945 = c[0]; Value i_32946 = c[1]; 
double a2_32947 = (((num(i_32946) / 8.0) * M_PI) / 2.0);
return listed({add(x_32923, Value(((num(u_32944) * num(R6_32924)) * std::cos(a2_32947)))), Value(((std::sin(a2_32947) * num(R6_32924)) * num(h4_32930)))});
}
// function 121340
Value w3737(const Call& c) { (void)c;   const double i_33044 = num(c.fn->held_()[0]); const Value K2_33040 = c.fn->held_()[1];  Value e_33058 = c[0]; 
return Value(Jmod(num(add(Value(f3736(i_33044, K2_33040)), e_33058)), 5.0));
}
// function 121341
Value w3740(const Call& c) { (void)c;   const double x_33060 = num(c.fn->held_()[0]); const Value name_33046 = c.fn->held_()[1]; const double h4_33062 = num(c.fn->held_()[2]); const double y_33061 = num(c.fn->held_()[3]); const double post2_33063 = num(c.fn->held_()[4]);  Value d_33064 = c[0]; 
return listed({listed({Value((x_33060 + (((num(d_33064) * num(lengthOf(name_33046, SITE(38020)))) * h4_33062) * 0.24))), Value(((y_33061 - 0.35) - post2_33063))}), listed({Value((x_33060 + (((num(d_33064) * num(lengthOf(name_33046, SITE(38021)))) * h4_33062) * 0.24))), Value((y_33061 - 0.3))})});
}
// office_ 123187
Value f3840(Value K2_33865, Value P15_33866, Value a2_33867, Value w_33868, Value s2_33869, Value X_33870, Value fl_33871, Value Z7_33872) { Globals& G = *now_; if (missing(Z7_33872)) Z7_33872 = Value(G.FZ_3957); 
const Value t62777 = K2_33865; needObject(t62777); Value L5_33873 = get(t62777, NM(207), SITE(38985)); Value f3_33874 = ({ const Value t62778[] = {K2_33865}; call(G.near6_3171, undefined, t62778, uint32_t(1)); }); double h4_33876 = 3.5; double g_33877 = 5.0; double top3_33878 = (g_33877 + (num(fl_33871) * h4_33876)); bool glass3_33879 = less(f3841(1.0, s2_33869), Value(0.5), 0); Value ti_33880 = (glass3_33879 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t62779 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t62779, double(i32((num(f3841(2.0, s2_33869)) * 4.0)) | i32(0.0))); })); Value body3_33881 = (glass3_33879 ? ({ const Value t62780 = K2_33865; ({ const Value t62781[] = {({ const Value t62782 = K2_33865; ({ const Value t62783[] = {({ const Value t62784 = K2_33865; ({ const Value t62785[] = {({ const Value t62786 = L5_33873; ({ const Value t62787[] = {ti_33880}; invoke(t62786, NM(193), SITE(38986), t62787, uint32_t(1)); }); }), get(L5_33873, NM(579), SITE(38987)), Value((0.4 * num(get(L5_33873, NM(576), SITE(38988)))))}; invoke(t62784, NM(556), SITE(38989), t62785, uint32_t(3)); }); }), get(L5_33873, NM(104), SITE(38990)), Value(0.14)}; invoke(t62782, NM(556), SITE(38991), t62783, uint32_t(3)); }); })}; invoke(t62780, NM(555), SITE(38992), t62781, uint32_t(1)); }); }) : ({ const Value t62788[] = {ti_33880}; call(f3_33874, undefined, t62788, uint32_t(1)); }));
(void)({ const Value t62789[] = {K2_33865, P15_33866, X_33870, a2_33867, w_33868, Value(top3_33878), Z7_33872, Value(16.0), ({ const Value t62790[] = {({ const Value t62791 = ti_33880; ({ const Value t62792[] = {Value(function(w3842, "", 1, {}, 2))}; invoke(t62791, NM(16), SITE(38993), t62792, uint32_t(1)); }); })}; call(f3_33874, undefined, t62790, uint32_t(1)); })}; call(G.flank2_3965, undefined, t62789, uint32_t(9)); });
(void)({ const Value t62793 = P15_33866; ({ const Value t62794[] = {a2_33867, Value(0.0), w_33868, Value(top3_33878), body3_33881}; invoke(t62793, NM(476), SITE(38994), t62794, uint32_t(5)); }); });
if (glass3_33879) {
{
(void)({ const Value t62795[] = {K2_33865, P15_33866, a2_33867, Value(g_33877), w_33868, Value((num(fl_33871) * h4_33876)), Value(Jround((num(w_33868) / 1.6))), fl_33871, s2_33869, made(SHAPE(617), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_3911, undefined, t62795, uint32_t(10)); });
}
} else {
if (less(f3841(3.0, s2_33869), Value(0.5), 0)) {
(void)({ const Value t62796[] = {K2_33865, P15_33866, add(a2_33867, Value(0.6)), Value(g_33877), Value((num(w_33868) - 1.2)), Value((num(fl_33871) * h4_33876)), Value(Jround((num(w_33868) / 2.4))), fl_33871, s2_33869, made(SHAPE(615), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_3911, undefined, t62796, uint32_t(10)); });
} else {
(void)({ const Value t62797[] = {K2_33865, P15_33866, add(a2_33867, Value(0.3)), Value(g_33877), Value((num(w_33868) - 0.6)), Value((num(fl_33871) * h4_33876)), Value(Jround((num(w_33868) / 1.8))), fl_33871, s2_33869, made(SHAPE(615), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_3911, undefined, t62797, uint32_t(10)); });
}
}
(void)({ const Value t62798 = P15_33866; ({ const Value t62799[] = {a2_33867, Value(0.0), w_33868, Value(g_33877), ({ const Value t62800[] = {(glass3_33879 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t62801 = ti_33880; ({ const Value t62802[] = {Value(function(w3843, "", 1, {}, 2))}; invoke(t62801, NM(16), SITE(38995), t62802, uint32_t(1)); }); }))}; call(f3_33874, undefined, t62800, uint32_t(1)); })}; invoke(t62798, NM(476), SITE(38996), t62799, uint32_t(5)); }); });
(void)({ const Value t62803 = P15_33866; ({ const Value t62804[] = {add(a2_33867, Value(1.0)), Value(0.2), Value((num(w_33868) - 2.0)), Value((g_33877 - 1.2)), ({ const Value t62805 = K2_33865; ({ const Value t62806[] = {({ const Value t62807 = K2_33865; ({ const Value t62808[] = {({ const Value t62809 = K2_33865; ({ const Value t62810[] = {({ const Value t62811 = L5_33873; ({ const Value t62812[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t62811, NM(193), SITE(38997), t62812, uint32_t(1)); }); }), get(L5_33873, NM(579), SITE(38998)), Value(0.2)}; invoke(t62809, NM(556), SITE(38999), t62810, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t62813[] = {K2_33865}; call(G.eve3_3904, undefined, t62813, uint32_t(1)); }))) + 0.08))}; invoke(t62807, NM(556), SITE(39000), t62808, uint32_t(3)); }); })}; invoke(t62805, NM(555), SITE(39001), t62806, uint32_t(1)); }); })}; invoke(t62803, NM(476), SITE(39002), t62804, uint32_t(5)); }); });
if (less(get(P15_33866, NM(302), SITE(39003)), Value(4.0), 1)) {
(void)({ const Value t62814 = P15_33866; ({ const Value t62815[] = {({ const Value t62816 = global(NM(122), SITE(39004)); ({ const Value t62817[] = {made(SHAPE(6), {Value(Jround((num(w_33868) / 3.0)))}), Value(function(w3844, "", 2, {a2_33867, w_33868, Value(g_33877)}, 2))}; invoke(t62816, NM(123), SITE(39005), t62817, uint32_t(2)); }); }), ({ const Value t62818[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_33874, undefined, t62818, uint32_t(1)); }), Value(1.0)}; invoke(t62814, NM(210), SITE(39006), t62815, uint32_t(3)); }); });
}
(void)({ Value t62820 = add(a2_33867, Value(1.0)); double t62821 = (num(w_33868) - 2.0); f615(K2_33865, P15_33866, t62820, 0.2, t62821, (g_33877 - 1.2), s2_33869, ({ const Value t62819[] = {K2_33865}; call(G.eve3_3904, undefined, t62819, uint32_t(1)); })); });
(void)({ const Value t62822 = P15_33866; ({ const Value t62823[] = {add(a2_33867, Value((num(w_33868) * 0.4))), Value(2.7), Value((num(w_33868) * 0.2)), Value(0.3), ({ const Value t62824[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_33874, undefined, t62824, uint32_t(1)); })}; invoke(t62822, NM(476), SITE(39007), t62823, uint32_t(5)); }); });
(void)({ const Value t62825 = P15_33866; ({ const Value t62826[] = {({ const Value t62827[] = {get(G.WORD_3901, NM(1762), SITE(39008)), s2_33869}; call(G.turnOf2_3956, undefined, t62827, uint32_t(2)); }), add(a2_33867, Value((num(w_33868) / 2.0))), Value((g_33877 - 0.82)), Value(0.6), ({ const Value t62828 = K2_33865; ({ const Value t62829[] = {({ const Value t62830 = K2_33865; ({ const Value t62831[] = {({ const Value t62832 = L5_33873; ({ const Value t62833[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t62832, NM(193), SITE(39009), t62833, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t62834[] = {K2_33865}; call(G.eve3_3904, undefined, t62834, uint32_t(1)); }))))}; invoke(t62830, NM(556), SITE(39010), t62831, uint32_t(3)); }); })}; invoke(t62828, NM(555), SITE(39011), t62829, uint32_t(1)); }); }), TX(11)}; invoke(t62825, NM(39), SITE(39012), t62826, uint32_t(6)); }); });
(void)({ const Value t62835 = P15_33866; ({ const Value t62836[] = {Value((num(a2_33867) - 0.1)), Value(top3_33878), add(w_33868, Value(0.2)), Value(0.8), ({ const Value t62837[] = {(glass3_33879 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t62838 = ti_33880; ({ const Value t62839[] = {Value(function(w3845, "", 1, {}, 2))}; invoke(t62838, NM(16), SITE(39013), t62839, uint32_t(1)); }); }))}; call(f3_33874, undefined, t62837, uint32_t(1)); })}; invoke(t62835, NM(476), SITE(39014), t62836, uint32_t(5)); }); });
if (less(f3841(6.0, s2_33869), Value(0.5), 0)) {
(void)({ const Value t62840 = P15_33866; ({ const Value t62841[] = {add(a2_33867, Value((num(w_33868) * 0.25))), Value((top3_33878 + 0.8)), Value((num(w_33868) * 0.5)), Value(2.6), ({ const Value t62842[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_33874, undefined, t62842, uint32_t(1)); })}; invoke(t62840, NM(476), SITE(39015), t62841, uint32_t(5)); }); });
}
return undefined;
}
Value w3840(const Call& c) { (void)c;  return Value(f3840(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 123695
Value w3897(const Call& c) { (void)c;   const Value c2_34210 = c.fn->held_()[0];  Value v_34245 = c[0]; Value e_34246 = c[1]; 
return ({ const Value t63802 = c2_34210; const Value t63803 = element(t63802, (truthy(e_34246) ? TX(257) : TX(258))); ({ const Value t63804[] = {element(v_34245, 0.0), element(v_34245, 1.0)}; call(t63803, t63802, t63804, uint32_t(2)); }); });
}
// walls 128925
Value f4021(Value c2_35259, double W9_35260, double H7_35261, double k_35262, double k2_35263, Value m3_35264, double ox_35265, double oy_35266) { 
Value d_35267 = get(({ const Value t66568 = c2_35259; ({ const Value t66569[] = {Value(0.0), Value(0.0), Value(W9_35260), Value(H7_35261)}; invoke(t66568, NM(242), SITE(40868), t66569, uint32_t(4)); }); }), NM(235), SITE(40869)); double step5_35268 = Jmax(1.0, Jround(((k_35262 * num(m3_35264)) * 0.5))); double foot8_35269 = std::floor(Jmin((H7_35261 - 1.0), Jround((oy_35266 * k2_35263)))); Value top3_35270 = Value(array()); Value out10_35271 = Value(array());
{ double x_35277 = 0.0;
for (; (x_35277 < W9_35260); (void)(x_35277 = (x_35277 + step5_35268))) {
{
double y_35278 = 0.0;
while (((y_35278 < foot8_35269) && less(element(d_35267, ((({ double t66571 = (y_35278 * W9_35260); (t66571 + x_35277); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_35278 = (y_35278 + 1.0));
}
double full_35279 = 0.0;
{ double e_35281 = y_35278;
for (; (e_35281 < foot8_35269); (void)(e_35281 = (e_35281 + 4.0))) {
if (less(element(d_35267, ((({ double t66573 = (e_35281 * W9_35260); (t66573 + x_35277); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_35279 = (full_35279 + 1.0));
}
} }
bool solid3_35280 = ({ double t66574 = (full_35279 * 4.0); (t66574 > ((foot8_35269 - y_35278) * 0.8)); });
(void)({ const Value t66575 = top3_35270; ({ const Value t66576[] = {Value((solid3_35280 ? (((foot8_35269 - y_35278) / k2_35263) / num(m3_35264)) : 0.0))}; invoke(t66575, NM(2), SITE(40870), t66576, uint32_t(1)); }); });
}
} }
Value raw_35272 = ({ const Value t66577 = top3_35270; invoke(t66577, NM(74), SITE(40871), nullptr, uint32_t(0)); }); double n3_35273 = Jmax(2.0, Jround((((2.6 * k_35262) * num(m3_35264)) / step5_35268))); Value low9_35274 = ({ const Value t66578 = top3_35270; ({ const Value t66579[] = {Value(function(w4022, "", 2, {Value(n3_35273), top3_35270}, 2))}; invoke(t66578, NM(16), SITE(40872), t66579, uint32_t(1)); }); });
{ double i_35286 = 0.0;
for (; ({ double t66581 = i_35286; less(Value(t66581), lengthOf(top3_35270, SITE(40873)), 0); }); (i_35286 = (i_35286 + 1.0))) {
{
double v_35287 = 0.0;
{ double e_35288 = Jmax(0.0, ((i_35286 - n3_35273) + 1.0));
for (; ({ double t66583 = e_35288; (t66583 <= i_35286); }); (e_35288 = (e_35288 + 1.0))) {
(void)(v_35287 = ({ double t66584 = v_35287; Jmax(t66584, num(element(low9_35274, e_35288))); }));
} }
(void)({ double t66586 = i_35286; ({ const double t66585 = v_35287; put(top3_35270, Value(t66586), Value(t66585)); t66585; }); });
}
} }
Value thin4_35275 = Value(array());
{ double i_35289 = 0.0;
for (; ({ double t66588 = i_35289; less(Value(t66588), lengthOf(raw_35272, SITE(40874)), 0); }); (i_35289 = (i_35289 + 1.0))) {
if ((less(element(raw_35272, i_35289), Value(3.5), 1) && less(element(top3_35270, i_35289), Value(2.0), 0))) {
{
double e_35290 = i_35289;
while (((({ double t66589 = (e_35290 + 1.0); less(Value(t66589), lengthOf(raw_35272, SITE(40875)), 0); }) && less(element(raw_35272, (e_35290 + 1.0)), Value(3.5), 1)) && less(element(top3_35270, (e_35290 + 1.0)), Value(2.0), 0))) {
(e_35290 = (e_35290 + 1.0));
}
(void)({ const Value t66590 = thin4_35275; ({ const Value t66591[] = {listed({Value(((((((({ double t66592 = i_35289; (t66592 + e_35290); }) + 1.0) / 2.0) * step5_35268) / k_35262) - ox_35265) / num(m3_35264))), ({ const Value t66593 = global(NM(14), SITE(40876)); ({ Arr* t66594 = array(1); spread(t66594, ({ const Value t66595 = raw_35272; ({ const Value t66596[] = {Value(i_35289), Value((e_35290 + 1.0))}; invoke(t66595, NM(74), SITE(40877), t66596, uint32_t(2)); }); })); const Value t66594r = invoke(t66593, NM(130), SITE(40878), t66594->a, uint32_t(t66594->n)); keep(t66594); t66594r; }); })})}; invoke(t66590, NM(2), SITE(40879), t66591, uint32_t(1)); }); });
(void)(i_35289 = e_35290);
}
}
} }
(void)({ const Value t66598 = made(SHAPE(649), {Value(((-ox_35265) / num(m3_35264))), Value(((step5_35268 / k_35262) / num(m3_35264))), ({ const Value t66597 = top3_35270; invoke(t66597, NM(74), SITE(40880), nullptr, uint32_t(0)); }), thin4_35275}); set(out10_35271, NM(688), t66598, SITE(40881)); t66598; });

{ double i_35305 = 1.0;
for (; ({ double t66600 = i_35305; less(Value(t66600), lengthOf(top3_35270, SITE(40882)), 0); }); (i_35305 = (i_35305 + 1.0))) {
for (Walk t66601(listed({Value(1.0), Value((-1.0))})); t66601.next();) { Value s2_35306 = t66601.now();
{
Value a2_35307 = (less(s2_35306, Value(0.0), 1) ? element(top3_35270, (i_35305 - 1.0)) : element(top3_35270, i_35305)); Value b_35308 = (less(s2_35306, Value(0.0), 1) ? element(top3_35270, i_35305) : element(top3_35270, (i_35305 - 1.0)));
if ((((num(b_35308) - num(a2_35307)) < 1.6) || less(b_35308, Value(2.5), 0))) {
continue;
}
double x_35309 = Jmin((W9_35260 - 1.0), Jmax(0.0, ((less(s2_35306, Value(0.0), 1) ? (i_35305 + 1.0) : (i_35305 - 2.0)) * step5_35268)));
Value up6_35310 = f4023(x_35309, s2_35306, 3.4, (num(b_35308) * 0.85), k_35262, m3_35264, k2_35263, foot8_35269, W9_35260, d_35267);
if (truthy(f4024(up6_35310))) {
continue;
}
Value l0_35312 = f4023(x_35309, s2_35306, 0.7, 2.5, k_35262, m3_35264, k2_35263, foot8_35269, W9_35260, d_35267); Value low10_35314 = (truthy(({ const bool t66610 = !truthy(up6_35310); t66610 ? Value(t66610) : ({ const Value t66609 = ({ const Value t66603 = l0_35312; !truthy(t66603) ? t66603 : Value(({ Value t66602 = f4025(l0_35312); less(t66602, add(f4025(up6_35310), Value(20.0)), 1); })); }); !truthy(t66609) ? t66609 : Value((({ Value t66608 = ({ const Value t66604 = global(NM(14), SITE(40883)); ({ Arr* t66605 = array(1); spread(t66605, l0_35312); const Value t66605r = invoke(t66604, NM(130), SITE(40884), t66605->a, uint32_t(t66605->n)); keep(t66605); t66605r; }); }); (num(t66608) - num(({ const Value t66606 = global(NM(14), SITE(40885)); ({ Arr* t66607 = array(1); spread(t66607, l0_35312); const Value t66607r = invoke(t66606, NM(134), SITE(40886), t66607->a, uint32_t(t66607->n)); keep(t66607); t66607r; }); }))); }) < 90.0)); }); })) ? l0_35312 : up6_35310);
if (truthy(low10_35314)) {
(void)({ const Value t66611 = out10_35271; ({ const Value t66612[] = {listed({Value(((((i_35305 * step5_35268) / k_35262) - ox_35265) / num(m3_35264))), b_35308, ({ const Value t66613 = up6_35310; truthy(t66613) ? t66613 : low10_35314; }), s2_35306, low10_35314})}; invoke(t66611, NM(2), SITE(40887), t66612, uint32_t(1)); }); });
}
}
}
} }
return out10_35271;
}
// spot7 129162
Value f4055(Value X_35523, Value z_35524, Value sc_35513, Value out10_35515, Value side8_35521) { 
Value p_35525 = ({ const Value t66984 = sc_35513; ({ const Value t66985[] = {X_35523, out10_35515}; invoke(t66984, NM(178), SITE(41095), t66985, uint32_t(2)); }); }); double o_35526 = (num(side8_35521) * (less(side8_35521, Value(0.0), 0) ? (num(z_35524) - 30.0) : (num(add(get(p_35525, NM(1785), SITE(41096)), z_35524)) - 35.6))); double b_35527 = std::fabs(o_35526);
if (less(Value(b_35527), add((less(side8_35521, Value(0.0), 0) ? get(p_35525, NM(1784), SITE(41097)) : get(p_35525, NM(1785), SITE(41098))), Value(2.0)), 0)) {
return null;
}
double q2_35528 = (num(side8_35521) * b_35527); Value e_35529 = Value(function(w4056, "e", 2, {p_35525, Value(q2_35528), out10_35515}, 2));
return made(SHAPE(658), {p_35525, ({ const Value t66986 = sc_35513; ({ const Value t66987[] = {p_35525, side8_35521, Value(b_35527), X_35523}; invoke(t66986, NM(1264), SITE(41099), t66987, uint32_t(4)); }); }), e_35529});
}
// box11 129244
Value f4067(Value a0_35624, Value a1_35625, double b0_35626, double b1_35627, Value H8_35628, Value R7_35629, Value wall7_35630, Value roof7_35631, Value flat12_35632, Value snow2_35571, Box* y02_35600, Value out10_35562, Value L5_35561, Value wood5_35596, Value sc_35560, Value q2_35587, Value v_35598, Value side8_35576, double X_35581) { Globals& G = *now_; 
Value top3_35633 = ({ const Value t67046 = snow2_35571; truthy(t67046) ? t67046 : roof7_35631; }); double m3_35634 = (num(add(a0_35624, a1_35625)) / 2.0); double d_35635 = ((b0_35626 + b1_35627) / 2.0);
{
Value F7_35639 = listed({f4064(a0_35624, Value(b0_35626), sc_35560, out10_35562, q2_35587, v_35598, side8_35576, X_35581), f4064(Value(m3_35634), Value(b0_35626), sc_35560, out10_35562, q2_35587, v_35598, side8_35576, X_35581), f4064(a1_35625, Value(b0_35626), sc_35560, out10_35562, q2_35587, v_35598, side8_35576, X_35581)}); Value B14_35640 = listed({f4064(a0_35624, Value(b1_35627), sc_35560, out10_35562, q2_35587, v_35598, side8_35576, X_35581), f4064(Value(m3_35634), Value(b1_35627), sc_35560, out10_35562, q2_35587, v_35598, side8_35576, X_35581), f4064(a1_35625, Value(b1_35627), sc_35560, out10_35562, q2_35587, v_35598, side8_35576, X_35581)});
(void)(y02_35600->v = Value(({ double t67052 = (num(({ const Value t67047 = global(NM(14), SITE(41140)); ({ Arr* t67048 = array(1); spread(t67048, F7_35639); const Value t67048r = invoke(t67047, NM(130), SITE(41141), t67048->a, uint32_t(t67048->n)); keep(t67048); t67048r; }); })) - 0.15); Jmax(t67052, ({ Value t67051 = ({ const Value t67049 = global(NM(14), SITE(41142)); ({ Arr* t67050 = array(1); spread(t67050, B14_35640); const Value t67050r = invoke(t67049, NM(130), SITE(41143), t67050->a, uint32_t(t67050->n)); keep(t67050); t67050r; }); }); (num(t67051) - (num(H8_35628) * 0.5)); })); })));
}
Value under13_35636 = listed({Value(92.0), Value(88.0), Value(82.0)});
(void)f4068(a0_35624, b0_35626, a1_35625, b0_35626, 0.92, wall7_35630, under13_35636, out10_35562, L5_35561, y02_35600, sc_35560, q2_35587, v_35598, side8_35576, X_35581);
(void)f4068(a0_35624, b1_35627, a0_35624, b0_35626, 0.76, wall7_35630, under13_35636, out10_35562, L5_35561, y02_35600, sc_35560, q2_35587, v_35598, side8_35576, X_35581);
(void)f4068(a1_35625, b0_35626, a1_35625, b1_35627, 0.7, wall7_35630, under13_35636, out10_35562, L5_35561, y02_35600, sc_35560, q2_35587, v_35598, side8_35576, X_35581);
(void)f4068(a1_35625, b1_35627, a0_35624, b1_35627, 0.66, wall7_35630, under13_35636, out10_35562, L5_35561, y02_35600, sc_35560, q2_35587, v_35598, side8_35576, X_35581);
(void)({ const Value t67053 = L5_35561; ({ const Value t67054[] = {f4065(a0_35624, b0_35626, Value(0.25), q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4065(a1_35625, b0_35626, Value(0.25), q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4065(a1_35625, b0_35626, H8_35628, q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4065(a0_35624, b0_35626, H8_35628, q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4061(wall7_35630, 0.92), Value(3.0)}; invoke(t67053, NM(1749), SITE(41144), t67054, uint32_t(6)); }); });
(void)({ const Value t67055 = L5_35561; ({ const Value t67056[] = {f4065(a0_35624, b1_35627, Value(0.25), q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4065(a0_35624, b0_35626, Value(0.25), q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4065(a0_35624, b0_35626, H8_35628, q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4065(a0_35624, b1_35627, H8_35628, q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4061(wall7_35630, 0.76), Value(3.0)}; invoke(t67055, NM(1749), SITE(41145), t67056, uint32_t(6)); }); });
(void)({ const Value t67057 = L5_35561; ({ const Value t67058[] = {f4065(a1_35625, b0_35626, Value(0.25), q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4065(a1_35625, b1_35627, Value(0.25), q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4065(a1_35625, b1_35627, H8_35628, q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4065(a1_35625, b0_35626, H8_35628, q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4061(wall7_35630, 0.7), Value(3.0)}; invoke(t67057, NM(1749), SITE(41146), t67058, uint32_t(6)); }); });
if (truthy(flat12_35632)) {
{
(void)({ const Value t67059 = L5_35561; ({ const Value t67060[] = {({ double t67061 = (num(a0_35624) - 0.5); f4065(Value(t67061), (b0_35626 - 0.5), Value((num(H8_35628) - 0.1)), q2_35587, v_35598, side8_35576, y02_35600, out10_35562); }), ({ Value t67062 = add(a1_35625, Value(0.5)); f4065(t67062, (b0_35626 - 0.5), Value((num(H8_35628) - 0.1)), q2_35587, v_35598, side8_35576, y02_35600, out10_35562); }), ({ double t67063 = (num(a1_35625) - 0.6); f4065(Value(t67063), d_35635, add(H8_35628, R7_35629), q2_35587, v_35598, side8_35576, y02_35600, out10_35562); }), ({ Value t67064 = add(a0_35624, Value(0.6)); f4065(t67064, d_35635, add(H8_35628, R7_35629), q2_35587, v_35598, side8_35576, y02_35600, out10_35562); }), f4061(top3_35633, 1.0), Value(3.0)}; invoke(t67059, NM(1749), SITE(41147), t67060, uint32_t(6)); }); });
(void)({ const Value t67065 = L5_35561; ({ const Value t67066[] = {f4065(Value((num(a0_35624) - 0.5)), b1_35627, H8_35628, q2_35587, v_35598, side8_35576, y02_35600, out10_35562), ({ double t67067 = (num(a0_35624) - 0.5); f4065(Value(t67067), (b0_35626 - 0.5), Value((num(H8_35628) - 0.1)), q2_35587, v_35598, side8_35576, y02_35600, out10_35562); }), ({ Value t67068 = add(a0_35624, Value(0.6)); f4065(t67068, d_35635, add(H8_35628, R7_35629), q2_35587, v_35598, side8_35576, y02_35600, out10_35562); }), ({ Value t67069 = add(a0_35624, Value(0.6)); f4065(t67069, d_35635, add(H8_35628, R7_35629), q2_35587, v_35598, side8_35576, y02_35600, out10_35562); }), f4061(top3_35633, 0.84), Value(3.0)}; invoke(t67065, NM(1749), SITE(41148), t67066, uint32_t(6)); }); });
(void)({ const Value t67070 = L5_35561; ({ const Value t67071[] = {({ Value t67072 = add(a1_35625, Value(0.5)); f4065(t67072, (b0_35626 - 0.5), Value((num(H8_35628) - 0.1)), q2_35587, v_35598, side8_35576, y02_35600, out10_35562); }), f4065(add(a1_35625, Value(0.5)), b1_35627, H8_35628, q2_35587, v_35598, side8_35576, y02_35600, out10_35562), ({ double t67073 = (num(a1_35625) - 0.6); f4065(Value(t67073), d_35635, add(H8_35628, R7_35629), q2_35587, v_35598, side8_35576, y02_35600, out10_35562); }), ({ double t67074 = (num(a1_35625) - 0.6); f4065(Value(t67074), d_35635, add(H8_35628, R7_35629), q2_35587, v_35598, side8_35576, y02_35600, out10_35562); }), f4061(top3_35633, 0.8), Value(3.0)}; invoke(t67070, NM(1749), SITE(41149), t67071, uint32_t(6)); }); });
}
} else {
{
Value g_35652 = f4061(({ const Value t67075 = wood5_35596; truthy(t67075) ? t67075 : wall7_35630; }), 0.9);
(void)({ const Value t67076 = L5_35561; ({ const Value t67077[] = {f4065(a0_35624, b0_35626, H8_35628, q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4065(a1_35625, b0_35626, H8_35628, q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4065(Value(m3_35634), b0_35626, add(H8_35628, R7_35629), q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4065(Value(m3_35634), b0_35626, add(H8_35628, R7_35629), q2_35587, v_35598, side8_35576, y02_35600, out10_35562), g_35652, Value(3.0)}; invoke(t67076, NM(1749), SITE(41150), t67077, uint32_t(6)); }); });
if (truthy(wood5_35596)) {
(void)({ const Value t67078 = L5_35561; ({ const Value t67079[] = {f4065(a0_35624, (b0_35626 - 0.05), Value((num(H8_35628) * 0.45)), q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4065(a1_35625, (b0_35626 - 0.05), Value((num(H8_35628) * 0.45)), q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4065(a1_35625, (b0_35626 - 0.05), H8_35628, q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4065(a0_35624, (b0_35626 - 0.05), H8_35628, q2_35587, v_35598, side8_35576, y02_35600, out10_35562), g_35652, Value(3.0)}; invoke(t67078, NM(1749), SITE(41151), t67079, uint32_t(6)); }); });
}
(void)({ const Value t67080 = L5_35561; ({ const Value t67081[] = {({ double t67082 = (num(a0_35624) - 0.6); f4065(Value(t67082), b1_35627, Value((num(H8_35628) - 0.5)), q2_35587, v_35598, side8_35576, y02_35600, out10_35562); }), ({ double t67083 = (num(a0_35624) - 0.6); f4065(Value(t67083), (b0_35626 - 0.7), Value((num(H8_35628) - 0.5)), q2_35587, v_35598, side8_35576, y02_35600, out10_35562); }), f4065(Value(m3_35634), (b0_35626 - 0.7), add(add(H8_35628, R7_35629), Value(0.2)), q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4065(Value(m3_35634), b1_35627, add(add(H8_35628, R7_35629), Value(0.2)), q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4061(top3_35633, 0.98), Value(3.0)}; invoke(t67080, NM(1749), SITE(41152), t67081, uint32_t(6)); }); });
(void)({ const Value t67084 = L5_35561; ({ const Value t67085[] = {({ Value t67086 = add(a1_35625, Value(0.6)); f4065(t67086, (b0_35626 - 0.7), Value((num(H8_35628) - 0.5)), q2_35587, v_35598, side8_35576, y02_35600, out10_35562); }), ({ Value t67087 = add(a1_35625, Value(0.6)); f4065(t67087, b1_35627, Value((num(H8_35628) - 0.5)), q2_35587, v_35598, side8_35576, y02_35600, out10_35562); }), f4065(Value(m3_35634), b1_35627, add(add(H8_35628, R7_35629), Value(0.2)), q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4065(Value(m3_35634), (b0_35626 - 0.7), add(add(H8_35628, R7_35629), Value(0.2)), q2_35587, v_35598, side8_35576, y02_35600, out10_35562), f4061(top3_35633, 0.86), Value(3.0)}; invoke(t67084, NM(1749), SITE(41153), t67085, uint32_t(6)); }); });
}
}
double N8_35638 = Jmax(1.0, Jround(((num(a1_35625) - num(a0_35624)) / 3.4)));
{ double f3_35653 = 0.0;
for (; ({ double t67089 = f3_35653; (t67089 < (less(H8_35628, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_35653 = (f3_35653 + 1.0))) {
{ double e_35654 = 0.0;
for (; (e_35654 < N8_35638); (e_35654 = (e_35654 + 1.0))) {
{
Value c2_35655 = ({ const Value t67091[] = {a0_35624, a1_35625, Value(((e_35654 + 0.5) / N8_35638))}; call(G.mix3_265, undefined, t67091, uint32_t(3)); });
(void)({ const Value t67092 = L5_35561; ({ const Value t67093[] = {({ double t67094 = (num(c2_35655) - 0.5); f4065(Value(t67094), (b0_35626 - 0.08), Value((1.0 + (f3_35653 * 2.7))), q2_35587, v_35598, side8_35576, y02_35600, out10_35562); }), ({ Value t67095 = add(c2_35655, Value(0.5)); f4065(t67095, (b0_35626 - 0.08), Value((1.0 + (f3_35653 * 2.7))), q2_35587, v_35598, side8_35576, y02_35600, out10_35562); }), ({ Value t67096 = add(c2_35655, Value(0.5)); f4065(t67096, (b0_35626 - 0.08), Value((2.2 + (f3_35653 * 2.7))), q2_35587, v_35598, side8_35576, y02_35600, out10_35562); }), ({ double t67097 = (num(c2_35655) - 0.5); f4065(Value(t67097), (b0_35626 - 0.08), Value((2.2 + (f3_35653 * 2.7))), q2_35587, v_35598, side8_35576, y02_35600, out10_35562); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t67092, NM(1749), SITE(41154), t67093, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 129439
Value w4090(const Call& c) { (void)c;   const Value X_35831 = c.fn->held_()[0]; const Value z_35830 = c.fn->held_()[1]; const Value side8_35827 = c.fn->held_()[2]; const Value sc_35801 = c.fn->held_()[3]; const Value out10_35803 = c.fn->held_()[4];  Value e_35843 = c[0]; 
return f4089(add(X_35831, e_35843), z_35830, side8_35827, sc_35801, out10_35803);
}
// function 129654
Value w4116(const Call& c) { (void)c;     Value l_36029 = c[0]; 
return ({ const Value t67802 = l_36029; ({ const Value t67803[] = {Value(function(w4117, "", 1, {}, 2))}; invoke(t67802, NM(16), SITE(41622), t67803, uint32_t(1)); }); });
}
// function 129726
Value w4135(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36082 = c.fn->held_()[0]; const Value tiled2_36103 = c.fn->held_()[1]; const double j_36088 = num(c.fn->held_()[2]); const Value c2_36101 = c.fn->held_()[3];  Value e_36108 = c[0]; 
return ({ const Value t67970[] = {({ const Value t67971 = sc_36082; ({ const Value t67972[] = {f4132(e_36108, tiled2_36103, j_36088, c2_36101), Value(0.6)}; invoke(t67971, NM(584), SITE(41808), t67972, uint32_t(2)); }); }), get(get(e_36108, NM(1195), SITE(41809)), NM(259), SITE(41810))}; call(G.dim5_4191, undefined, t67970, uint32_t(2)); });
}
// function 129839
Value w4181(const Call& c) { (void)c;     Value e_36223 = c[0]; 
return ({ const Value t68108 = get(e_36223, NM(58), SITE(42011)); truthy(t68108) ? t68108 : Value(!equal(get(e_36223, NM(754), SITE(42012)), null)); });
}
// function 129991
Value w4201(const Call& c) { (void)c;   const Value C7_36392 = c.fn->held_()[0];  Value v_36413 = c[0]; Value i_36414 = c[1]; 
return Value((({ double t68394 = (0.74 * num(v_36413)); (t68394 + (0.26 * num(element(get(C7_36392, NM(186), SITE(42193)), i_36414)))); }) * 0.92));
}
// function 130423
Value w4274(const Call& c) { (void)c;   const double H7_37041 = num(c.fn->held_()[0]); const Value sc_37029 = c.fn->held_()[1]; Box* X_37045 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __37057 = c[0]; Value j_37058 = c[1]; 
return Value((H7_37041 * (0.95 + (0.1 * num(f4273(j_37058, sc_37029, X_37045))))));
}
// mid6 132203
double f4413(Value p_38140) { 
return (num(({ double t71301 = (-num(get(p_38140, NM(1784), SITE(43932)))); add(Value(t71301), get(p_38140, NM(1785), SITE(43933))); })) / 2.0);
}
// nose 135010
double f4518(Value sd_38882, Value X_38883) { Globals& G = *now_; 
double i_38884 = std::floor((num(X_38883) / G.WIDE9_4432));

if (less(Value(f4519(i_38884, sd_38882)), X_38883, 1)) {
(i_38884 = (i_38884 - 1.0));
}
double l_38886 = f4519(i_38884, sd_38882); double u_38887 = ({ double t72255 = (num(X_38883) - l_38886); (t72255 / (f4519((i_38884 + 1.0), sd_38882) - l_38886)); });
return ((0.45 + (0.55 * num(({ const Value t72256[] = {sd_38882, Value(2007.0), Value(i_38884)}; call(G.hash_268, undefined, t72256, uint32_t(3)); })))) * Jpow(std::sin((M_PI * u_38887)), 0.7));
}
// shape9 137079
Value f4566(Value notes_39424, Value H7_39425) { Globals& G = *now_; if (missing(H7_39425)) H7_39425 = Value(object()); 
Value G22_39426 = get(H7_39425, NM(640), SITE(44705));
Value l_39427 = Value(array()); Value L5_39428 = ({ const Value t73092 = notes_39424; ({ const Value t73093[] = {Value(function(w4567, "", 1, {H7_39425}, 2))}; invoke(t73092, NM(70), SITE(44706), t73093, uint32_t(1)); }); });
for (Walk t73094(L5_39428); t73094.next();) { Value q2_39434 = t73094.now();
{
(void)({ const double t73101 = (truthy(G22_39426) ? ({ Value t73099 = ({ const Value t73095[] = {get(q2_39434, NM(321), SITE(44707))}; call(G22_39426, undefined, t73095, uint32_t(1)); }); Value t73100 = ({ const Value t73096[] = {Value((num(({ Value t73097 = get(q2_39434, NM(321), SITE(44708)); add(t73097, get(q2_39434, NM(322), SITE(44709))); })) / 2.0))}; call(G22_39426, undefined, t73096, uint32_t(1)); }); Jmax(Jmax(num(t73099), num(t73100)), num(({ const Value t73098[] = {get(q2_39434, NM(322), SITE(44710))}; call(G22_39426, undefined, t73098, uint32_t(1)); }))); }) : 0.0); set(q2_39434, NM(127), Value(t73101), SITE(44711)); t73101; });
(void)({ const Value t73112 = ({ const bool t73111 = !truthy(get(H7_39425, NM(97), SITE(44712))); !t73111 ? Value(t73111) : ({ const Value t73110 = ({ const Value t73104 = ({ const Value t73102[] = {get(q2_39434, NM(186), SITE(44713))}; call(G.green4_4503, undefined, t73102, uint32_t(1)); }); !truthy(t73104) ? t73104 : ({ const Value t73103 = get(q2_39434, NM(15), SITE(44714)); truthy(t73103) ? t73103 : Value(less(lengthOf(get(q2_39434, NM(124), SITE(44715)), SITE(44716)), Value(14.0), 1)); }); }); truthy(t73110) ? t73110 : ({ const Value t73109 = ({ const Value t73106 = ({ const Value t73105[] = {get(q2_39434, NM(186), SITE(44717))}; call(G.leafy__4504, undefined, t73105, uint32_t(1)); }); !truthy(t73106) ? t73106 : Value(less(get(q2_39434, NM(4), SITE(44718)), Value(14.0), 0)); }); !truthy(t73109) ? t73109 : ({ const bool t73108 = less(lengthOf(get(q2_39434, NM(124), SITE(44719)), SITE(44720)), Value(5.0), 1); t73108 ? Value(t73108) : ({ const Value t73107 = get(q2_39434, NM(15), SITE(44721)); !truthy(t73107) ? t73107 : Value(less(get(q2_39434, NM(368), SITE(44722)), Value(1.0), 1)); }); }); }); }); }); set(q2_39434, NM(1067), t73112, SITE(44723)); t73112; });
(void)({ const Value t73121 = ({ const Value t73120 = ({ const Value t73116 = ({ const Value t73114 = ({ const Value t73113[] = {get(q2_39434, NM(186), SITE(44724))}; call(G.green4_4503, undefined, t73113, uint32_t(1)); }); !truthy(t73114) ? t73114 : Value(less(get(q2_39434, NM(140), SITE(44725)), Value(1.2), 0)); }); !truthy(t73116) ? t73116 : Value(({ Value t73115 = get(q2_39434, NM(368), SITE(44726)); less(t73115, add(get(q2_39434, NM(127), SITE(44727)), Value(0.6)), 0); })); }); truthy(t73120) ? t73120 : Value(((((((({ Value t73117 = get(q2_39434, NM(4), SITE(44728)); less(t73117, Value((5.0 * num(get(q2_39434, NM(140), SITE(44729))))), 1); }) && ({ Value t73118 = get(q2_39434, NM(368), SITE(44730)); less(t73118, add(get(q2_39434, NM(127), SITE(44731)), Value(0.8)), 0); })) && less(get(q2_39434, NM(140), SITE(44732)), Value(5.0), 0)) && less(lengthOf(get(q2_39434, NM(124), SITE(44733)), SITE(44734)), Value(9.0), 0)) && less(get(q2_39434, NM(204), SITE(44735)), Value(0.97), 0)) && ({ Value t73119 = get(q2_39434, NM(369), SITE(44736)); less(t73119, add(get(q2_39434, NM(127), SITE(44737)), Value(5.0)), 0); })) && !truthy(get(H7_39425, NM(433), SITE(44738))))); }); set(q2_39434, NM(1391), t73121, SITE(44739)); t73121; });
Value t_39435 = ({ const Value t73122[] = {get(q2_39434, NM(124), SITE(44740)), ({ Value t73123 = get(q2_39434, NM(368), SITE(44741)); add(t73123, Value((num(get(q2_39434, NM(140), SITE(44742))) * 0.93))); })}; call(G.span5_4498, undefined, t73122, uint32_t(2)); }); Value b_39436 = ({ const Value t73124[] = {get(q2_39434, NM(124), SITE(44743)), ({ Value t73125 = get(q2_39434, NM(368), SITE(44744)); add(t73125, Value((num(get(q2_39434, NM(140), SITE(44745))) * 0.07))); })}; call(G.span5_4498, undefined, t73124, uint32_t(2)); });
(void)({ const double t73127 = (truthy(t_39435) ? ({ Value t73126 = element(t_39435, 1.0); (num(t73126) - num(element(t_39435, 0.0))); }) : 0.0); set(q2_39434, NM(13), Value(t73127), SITE(44746)); t73127; });
(void)({ const Value t73129 = (truthy(b_39436) ? Value(({ Value t73128 = element(b_39436, 1.0); (num(t73128) - num(element(b_39436, 0.0))); })) : get(q2_39434, NM(4), SITE(44747))); set(q2_39434, NM(433), t73129, SITE(44748)); t73129; });
(void)({ const double t73131 = (truthy(t_39435) ? ({ Value t73130 = element(t_39435, 0.0); (num(t73130) - num(get(q2_39434, NM(321), SITE(44749)))); }) : (num(get(q2_39434, NM(4), SITE(44750))) / 2.0)); set(q2_39434, NM(538), Value(t73131), SITE(44751)); t73131; });
(void)({ const double t73133 = (truthy(t_39435) ? ({ Value t73132 = get(q2_39434, NM(322), SITE(44752)); (num(t73132) - num(element(t_39435, 1.0))); }) : (num(get(q2_39434, NM(4), SITE(44753))) / 2.0)); set(q2_39434, NM(1864), Value(t73133), SITE(44754)); t73133; });
}
}

Value roofs_39430 = construct(global(NM(679), SITE(44755)), nullptr, uint32_t(0));
if (!truthy(get(H7_39425, NM(1865), SITE(44756)))) {
(void)({ const Value t73134 = L5_39428; ({ const Value t73135[] = {Value(function(w4569, "", 2, {notes_39424, L5_39428, roofs_39430}, 2))}; invoke(t73134, NM(21), SITE(44757), t73135, uint32_t(1)); }); });
}

for (Walk t73136(L5_39428); t73136.next();) { Value q2_39459 = t73136.now();
{
if (truthy(({ const Value t73138 = ({ const Value t73137 = get(q2_39459, NM(1866), SITE(44758)); truthy(t73137) ? t73137 : get(q2_39459, NM(1067), SITE(44759)); }); truthy(t73138) ? t73138 : get(q2_39459, NM(1391), SITE(44760)); }))) {
continue;
}
Value roof6_39460 = ({ const Value t73139 = roofs_39430; ({ const Value t73140[] = {q2_39459}; invoke(t73139, NM(75), SITE(44761), t73140, uint32_t(1)); }); }); double mid6_39461 = (num(({ Value t73141 = get(q2_39459, NM(321), SITE(44762)); add(t73141, get(q2_39459, NM(322), SITE(44763))); })) / 2.0); bool foot8_39462 = (({ Value t73144 = get(q2_39459, NM(368), SITE(44764)); less(t73144, ({ Value t73143 = get(q2_39459, NM(127), SITE(44765)); add(t73143, ({ const Value t73142 = get(H7_39425, NM(191), SITE(44766)); !t73142.none() ? t73142 : Value(1.35); })); }), 0); }) || ((((((({ Value t73145 = get(H7_39425, NM(191), SITE(44767)); equal(t73145, ({ 0.0; undefined; })); }) && ({ Value t73146 = get(q2_39459, NM(368), SITE(44768)); less(t73146, add(get(q2_39459, NM(127), SITE(44769)), Value(3.4)), 0); })) && less(get(q2_39459, NM(140), SITE(44770)), Value(4.0), 1)) && less(get(q2_39459, NM(4), SITE(44771)), Value(4.0), 1)) && !truthy(get(q2_39459, NM(1867), SITE(44772)))) && f4568(q2_39459)) && !truthy(({ const Value t73147 = l_39427; ({ const Value t73148[] = {Value(function(w4573, "", 1, {q2_39459}, 2))}; invoke(t73147, NM(73), SITE(44773), t73148, uint32_t(1)); }); }))));
if (truthy(get(q2_39459, NM(1867), SITE(44774)))) {
{
Value s2_39467 = ({ const Value t73149[] = {q2_39459, null, TX(2611)}; call(G.make4_4508, undefined, t73149, uint32_t(3)); });
(void)({ const bool t73150 = true; set(s2_39467, NM(136), Value(t73150), SITE(44775)); t73150; });
(void)({ const Value t73151 = l_39427; ({ const Value t73152[] = {s2_39467}; invoke(t73151, NM(2), SITE(44776), t73152, uint32_t(1)); }); });
continue;
}
}
Value on14_39463 = ({ const Value t73153 = l_39427; ({ const Value t73154[] = {Value(function(w4574, "", 1, {q2_39459, Value(mid6_39461)}, 2))}; invoke(t73153, NM(1868), SITE(44777), t73154, uint32_t(1)); }); });
if (truthy(({ const Value t73157 = on14_39463; !truthy(t73157) ? t73157 : Value(!truthy(({ const Value t73156 = ({ const Value t73155 = roof6_39460; !truthy(t73155) ? t73155 : Value(foot8_39462); }); !truthy(t73156) ? t73156 : Value(less(get(q2_39459, NM(4), SITE(44778)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_39459, NM(4), SITE(44779)), Value(0.25), 1) && less(get(q2_39459, NM(4), SITE(44780)), Value(4.0), 0)) && less(get(q2_39459, NM(140), SITE(44781)), Value(0.4), 1)) && less(get(q2_39459, NM(140), SITE(44782)), Value(3.4), 0)) && less(lengthOf(get(q2_39459, NM(124), SITE(44783)), SITE(44784)), Value(7.0), 0)) && ({ Value t73158 = get(q2_39459, NM(4), SITE(44785)); less(t73158, Value((num(get(on14_39463, NM(4), SITE(44786))) * 0.6)), 0); })) && less(({ const Value t73159[] = {get(q2_39459, NM(186), SITE(44787)), get(on14_39463, NM(186), SITE(44788))}; call(G.far5_4502, undefined, t73159, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_39459, NM(204), SITE(44789)), Value(0.8), 1)) && !({ Value t73160 = get(q2_39459, NM(368), SITE(44790)); less(t73160, add(get(on14_39463, NM(368), SITE(44791)), Value(0.35)), 0); }))) {
(void)({ const Value t73161 = get(on14_39463, NM(569), SITE(44792)); ({ const Value t73162[] = {q2_39459}; invoke(t73161, NM(2), SITE(44793), t73162, uint32_t(1)); }); });
}
if (((({ Value t73163 = get(q2_39459, NM(4), SITE(44794)); less(t73163, Value((0.8 * num(get(on14_39463, NM(4), SITE(44795))))), 1); }) && ({ Value t73164 = get(q2_39459, NM(140), SITE(44796)); less(t73164, Value((0.4 * num(get(on14_39463, NM(140), SITE(44797))))), 0); })) && less(get(q2_39459, NM(204), SITE(44798)), Value(0.9), 1))) {
(void)({ const Value t73166 = add(({ const Value t73165 = get(on14_39463, NM(1054), SITE(44799)); truthy(t73165) ? t73165 : Value(0.0); }), Value(1.0)); set(on14_39463, NM(1054), t73166, SITE(44800)); t73166; });
}
({ const Value t73167 = on14_39463; const Value t73169 = get(t73167, NM(1708), SITE(44801)); const double t73170 = (num(t73169) + 1.0); set(t73167, NM(1708), Value(t73170), SITE(44802)); t73170; });
continue;
}
}
if (((less(get(q2_39459, NM(204), SITE(44803)), Value(0.5), 0) && less(lengthOf(get(q2_39459, NM(124), SITE(44804)), SITE(44805)), Value(4.0), 1)) && less(get(q2_39459, NM(4), SITE(44806)), Value(2.0), 1))) {
{
Value s2_39469 = ({ const Value t73171 = l_39427; ({ const Value t73172[] = {Value(function(w4575, "", 1, {q2_39459}, 2))}; invoke(t73171, NM(1868), SITE(44807), t73172, uint32_t(1)); }); });
if (truthy(({ const Value t73173 = s2_39469; !truthy(t73173) ? t73173 : Value(!truthy(get(s2_39469, NM(1266), SITE(44808)))); }))) {
{
(void)({ const Value t73174 = q2_39459; set(s2_39469, NM(1266), t73174, SITE(44809)); t73174; });
continue;
}
}
}
}
if (foot8_39462) {
{
if (!f4568(q2_39459)) {
{
if ((((less(get(q2_39459, NM(4), SITE(44810)), Value(0.9), 1) && less(get(q2_39459, NM(4), SITE(44811)), Value(2.2), 0)) && less(get(q2_39459, NM(140), SITE(44812)), Value(5.0), 1)) && less(get(q2_39459, NM(204), SITE(44813)), Value(0.5), 1))) {
(void)({ const Value t73175 = l_39427; ({ const Value t73176[] = {({ const Value t73177[] = {q2_39459, null, TX(1987)}; call(G.make4_4508, undefined, t73177, uint32_t(3)); })}; invoke(t73175, NM(2), SITE(44814), t73176, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t73178 = l_39427; ({ const Value t73179[] = {({ const Value t73180[] = {q2_39459, roof6_39460, TX(500)}; call(G.make4_4508, undefined, t73180, uint32_t(3)); })}; invoke(t73178, NM(2), SITE(44815), t73179, uint32_t(1)); }); });
continue;
}
}
Value under13_39464 = ({ const Value t73181 = l_39427; ({ const Value t73182[] = {Value(function(w4576, "", 1, {q2_39459}, 2))}; invoke(t73181, NM(1868), SITE(44816), t73182, uint32_t(1)); }); });
const Value t73183 = listOf(f4572(mid6_39461, l_39427)); Value t_39465 = element(t73183, 0.0);
if (truthy(({ const Value t73188 = ({ const Value t73187 = ({ const Value t73184 = under13_39464; !truthy(t73184) ? t73184 : Value(less(get(q2_39459, NM(4), SITE(44817)), Value(0.35), 1)); }); !truthy(t73187) ? t73187 : Value((less(get(q2_39459, NM(140), SITE(44818)), Value(0.5), 1) || ((less(get(q2_39459, NM(140), SITE(44819)), Value(0.4999), 1) && ({ Value t73185 = get(H7_39425, NM(15), SITE(44820)); !equal(t73185, ({ 0.0; undefined; })); })) && ({ Value t73186 = get(under13_39464, NM(140), SITE(44821)); less(t73186, get(H7_39425, NM(15), SITE(44822)), 3); })))); }); !truthy(t73188) ? t73188 : Value(less(get(q2_39459, NM(204), SITE(44823)), Value(0.4), 1)); }))) {
{
if ((({ Value t73189 = get(q2_39459, NM(369), SITE(44824)); less(t73189, Value((num(t_39465) - 0.15)), 0); }) && !truthy(({ const Value t73194 = ({ const Value t73192 = ({ const Value t73191 = ({ const Value t73190 = get(under13_39464, NM(565), SITE(44825)); !truthy(t73190) ? t73190 : Value(less(get(q2_39459, NM(4), SITE(44826)), Value(0.8), 1)); }); !truthy(t73191) ? t73191 : Value(less(get(q2_39459, NM(4), SITE(44827)), Value(7.0), 0)); }); !truthy(t73192) ? t73192 : Value(less(get(q2_39459, NM(140), SITE(44828)), Value(0.7), 1)); }); !truthy(t73194) ? t73194 : Value(({ Value t73193 = get(q2_39459, NM(369), SITE(44829)); less(t73193, add(get(under13_39464, NM(369), SITE(44830)), Value(0.3)), 1); })); })))) {
{
({ const Value t73195 = under13_39464; const Value t73197 = get(t73195, NM(1708), SITE(44831)); const double t73198 = (num(t73197) + 1.0); set(t73195, NM(1708), Value(t73198), SITE(44832)); t73198; });
continue;
}
}
if (((((((((!truthy(get(under13_39464, NM(565), SITE(44833))) && equal(lengthOf(get(q2_39459, NM(124), SITE(44834)), SITE(44835)), Value(4.0))) && equal(lengthOf(get(under13_39464, NM(124), SITE(44836)), SITE(44837)), Value(4.0))) && less(get(q2_39459, NM(204), SITE(44838)), Value(0.97), 1)) && less(get(under13_39464, NM(204), SITE(44839)), Value(0.97), 1)) && less(({ const Value t73199[] = {Value(({ Value t73200 = get(q2_39459, NM(321), SITE(44840)); (num(t73200) - num(get(under13_39464, NM(321), SITE(44841)))); }))}; call(G.abs10_4496, undefined, t73199, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t73201[] = {Value(({ Value t73202 = get(q2_39459, NM(322), SITE(44842)); (num(t73202) - num(get(under13_39464, NM(322), SITE(44843)))); }))}; call(G.abs10_4496, undefined, t73201, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t73203[] = {Value(({ Value t73204 = get(q2_39459, NM(368), SITE(44844)); (num(t73204) - num(get(under13_39464, NM(369), SITE(44845)))); }))}; call(G.abs10_4496, undefined, t73203, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t73205[] = {get(q2_39459, NM(186), SITE(44846)), get(under13_39464, NM(186), SITE(44847))}; call(G.far5_4502, undefined, t73205, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t73206 = under13_39464; needObject(t73206); Value x02_39473 = get(t73206, NM(321), SITE(44848)); Value x12_39474 = get(t73206, NM(322), SITE(44849)); Value y02_39475 = get(t73206, NM(368), SITE(44850));
(void)({ const Value t73207 = listed({listed({x02_39473, y02_39475}), listed({x12_39474, y02_39475}), listed({x12_39474, get(q2_39459, NM(369), SITE(44851))}), listed({x02_39473, get(q2_39459, NM(369), SITE(44852))})}); set(under13_39464, NM(124), t73207, SITE(44853)); t73207; });
(void)({ const Value t73208 = get(q2_39459, NM(369), SITE(44854)); set(under13_39464, NM(369), t73208, SITE(44855)); t73208; });
(void)({ const double t73209 = (num(get(q2_39459, NM(369), SITE(44856))) - num(y02_39475)); set(under13_39464, NM(140), Value(t73209), SITE(44857)); t73209; });
(void)({ const double t73211 = ({ Value t73210 = get(under13_39464, NM(4), SITE(44858)); (num(t73210) * num(get(under13_39464, NM(140), SITE(44859)))); }); set(under13_39464, NM(846), Value(t73211), SITE(44860)); t73211; });
(void)({ const Value t73213 = add(({ const Value t73212 = get(under13_39464, NM(1054), SITE(44861)); truthy(t73212) ? t73212 : Value(0.0); }), Value(1.0)); set(under13_39464, NM(1054), t73213, SITE(44862)); t73213; });
if (truthy(roof6_39460)) {
(void)({ const Value t73214 = roof6_39460; set(under13_39464, NM(565), t73214, SITE(44863)); t73214; });
}
continue;
}
}
Value s2_39472 = ({ const Value t73215[] = {q2_39459, roof6_39460, TX(2612)}; call(G.make4_4508, undefined, t73215, uint32_t(3)); });
(void)({ const Value t73216 = under13_39464; set(s2_39472, NM(176), t73216, SITE(44864)); t73216; });
(void)({ const Value t73217 = l_39427; ({ const Value t73218[] = {s2_39472}; invoke(t73217, NM(2), SITE(44865), t73218, uint32_t(1)); }); });
continue;
}
}
{
Value s2_39476 = ({ const bool t73221 = (((!truthy(under13_39464) && equal(lengthOf(get(q2_39459, NM(124), SITE(44866)), SITE(44867)), Value(4.0))) && less(get(q2_39459, NM(140), SITE(44868)), Value(2.0), 1)) && less(get(q2_39459, NM(4), SITE(44869)), Value(4.0), 1)); !t73221 ? Value(t73221) : ({ const Value t73219 = l_39427; ({ const Value t73220[] = {Value(function(w4577, "", 1, {q2_39459}, 2))}; invoke(t73219, NM(1868), SITE(44870), t73220, uint32_t(1)); }); }); });
if (truthy(s2_39476)) {
{
(void)({ const Value t73222 = listed({listed({get(q2_39459, NM(321), SITE(44871)), get(s2_39476, NM(369), SITE(44872))}), listed({get(q2_39459, NM(322), SITE(44873)), get(s2_39476, NM(369), SITE(44874))}), listed({get(q2_39459, NM(322), SITE(44875)), get(q2_39459, NM(369), SITE(44876))}), listed({get(q2_39459, NM(321), SITE(44877)), get(q2_39459, NM(369), SITE(44878))})}); set(q2_39459, NM(124), t73222, SITE(44879)); t73222; });
(void)({ const Value t73223 = get(s2_39476, NM(369), SITE(44880)); set(q2_39459, NM(368), t73223, SITE(44881)); t73223; });
(void)({ const double t73225 = ({ Value t73224 = get(q2_39459, NM(369), SITE(44882)); (num(t73224) - num(get(q2_39459, NM(368), SITE(44883)))); }); set(q2_39459, NM(140), Value(t73225), SITE(44884)); t73225; });
Value e_39478 = ({ const Value t73226[] = {q2_39459, null, TX(2612)}; call(G.make4_4508, undefined, t73226, uint32_t(3)); });
(void)({ const Value t73227 = s2_39476; set(e_39478, NM(176), t73227, SITE(44885)); t73227; });
(void)({ const Value t73228 = l_39427; ({ const Value t73229[] = {e_39478}; invoke(t73228, NM(2), SITE(44886), t73229, uint32_t(1)); }); });
continue;
}
}
}
if (((((less(get(q2_39459, NM(140), SITE(44887)), Value(2.6), 1) && less(get(q2_39459, NM(4), SITE(44888)), Value(2.4), 1)) && ({ Value t73230 = get(q2_39459, NM(4), SITE(44889)); less(t73230, Value((1.45 * num(get(q2_39459, NM(140), SITE(44890))))), 0); })) && less(get(q2_39459, NM(204), SITE(44891)), Value(0.55), 1)) && !truthy(get(H7_39425, NM(136), SITE(44892))))) {
{
(void)({ const Value t73231 = l_39427; ({ const Value t73232[] = {({ const Value t73233[] = {q2_39459, roof6_39460, TX(2299)}; call(G.make4_4508, undefined, t73233, uint32_t(3)); })}; invoke(t73231, NM(2), SITE(44893), t73232, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t73237 = ((less(get(q2_39459, NM(4), SITE(44894)), Value(1.4), 1) && ({ Value t73234 = get(q2_39459, NM(140), SITE(44895)); less(t73234, Value((truthy(get(H7_39425, NM(136), SITE(44896))) ? 0.3 : 0.8)), 1); })) && ({ Value t73235 = get(q2_39459, NM(204), SITE(44897)); less(t73235, Value((truthy(get(H7_39425, NM(136), SITE(44898))) ? 0.3 : 0.6)), 1); })); !t73237 ? Value(t73237) : ({ const Value t73236 = get(H7_39425, NM(136), SITE(44899)); truthy(t73236) ? t73236 : Value(!truthy(get(q2_39459, NM(15), SITE(44900)))); }); }))) {
{
Value s2_39479 = ({ const Value t73238[] = {q2_39459, null, TX(2611)}; call(G.make4_4508, undefined, t73238, uint32_t(3)); });
(void)({ const bool t73239 = true; set(s2_39479, NM(136), Value(t73239), SITE(44901)); t73239; });
(void)({ const Value t73240 = l_39427; ({ const Value t73241[] = {s2_39479}; invoke(t73240, NM(2), SITE(44902), t73241, uint32_t(1)); }); });
}
}
}
}
if (({ Value t73243 = lengthOf(l_39427, SITE(44903)); less(t73243, ({ const Value t73242 = get(H7_39425, NM(3), SITE(44904)); truthy(t73242) ? t73242 : Value(64.0); }), 1); })) {
{
Value base11_39480 = ({ const Value t73244[] = {({ const Value t73245 = l_39427; ({ const Value t73246[] = {Value(function(w4578, "", 1, {}, 2))}; invoke(t73245, NM(16), SITE(44905), t73246, uint32_t(1)); }); })}; construct(global(NM(306), SITE(44906)), t73244, uint32_t(1)); }); Value k_39481 = ({ const Value t73251 = ({ const Value t73249 = ({ const Value t73247 = l_39427; ({ const Value t73248[] = {Value(function(w4579, "", 1, {base11_39480}, 2))}; invoke(t73247, NM(70), SITE(44907), t73248, uint32_t(1)); }); }); ({ const Value t73250[] = {Value(function(w4580, "", 2, {}, 2))}; invoke(t73249, NM(78), SITE(44908), t73250, uint32_t(1)); }); }); ({ const Value t73252[] = {Value(0.0), Value(({ Value t73254 = lengthOf(l_39427, SITE(44909)); (num(t73254) - num(({ const Value t73253 = get(H7_39425, NM(3), SITE(44910)); truthy(t73253) ? t73253 : Value(64.0); }))); }))}; invoke(t73251, NM(74), SITE(44911), t73252, uint32_t(2)); }); });
Value out10_39482 = ({ const Value t73255[] = {k_39481}; construct(global(NM(306), SITE(44912)), t73255, uint32_t(1)); });
{ Value i_39487 = lengthOf(l_39427, SITE(44913));
for (; truthy(({ const double t73257 = num(i_39487); i_39487 = Value((t73257 - 1.0)); t73257; })); ) {
if (truthy(({ const Value t73258 = out10_39482; ({ const Value t73259[] = {element(l_39427, i_39487)}; invoke(t73258, NM(84), SITE(44914), t73259, uint32_t(1)); }); }))) {
(void)({ const Value t73260 = l_39427; ({ const Value t73261[] = {i_39487, Value(1.0)}; invoke(t73260, NM(526), SITE(44915), t73261, uint32_t(2)); }); });
}
} }
}
}
if (truthy(get(H7_39425, NM(424), SITE(44916)))) {
{
for (Walk t73262(l_39427); t73262.next();) { Value s2_39488 = t73262.now();
if ((equal(get(s2_39488, NM(1869), SITE(44917)), TX(500)) && less(get(s2_39488, NM(368), SITE(44918)), Value(0.5), 1))) {
{
Value q2_39489 = ({ const Value t73263 = l_39427; ({ const Value t73264[] = {Value(function(w4581, "", 1, {s2_39488}, 2))}; invoke(t73263, NM(208), SITE(44919), t73264, uint32_t(1)); }); });
if (truthy(q2_39489)) {
{
(void)({ const Value t73265 = TX(2612); set(s2_39488, NM(1869), t73265, SITE(44920)); t73265; });
(void)({ const Value t73266 = q2_39489; set(s2_39488, NM(176), t73266, SITE(44921)); t73266; });
}
}
}
}
}
}
}
for (Walk t73267(l_39427); t73267.next();) { Value s2_39491 = t73267.now();
{
(void)f4582(s2_39491, H7_39425);
(void)({ const Value t73268 = get(H7_39425, NM(424), SITE(44922)); set(s2_39491, NM(424), t73268, SITE(44923)); t73268; });
}
}
if (!truthy(get(H7_39425, NM(1074), SITE(44924)))) {
{ Value i_39492 = lengthOf(l_39427, SITE(44925));
for (; truthy(({ const double t73270 = num(i_39492); i_39492 = Value((t73270 - 1.0)); t73270; })); ) {
{
Value s2_39493 = element(l_39427, i_39492); Value u_39494 = get(s2_39493, NM(176), SITE(44926));
if (truthy(({ const Value t73276 = ({ const Value t73275 = ({ const Value t73273 = ({ const Value t73271 = u_39494; !truthy(t73271) ? t73271 : Value(!truthy(get(u_39494, NM(565), SITE(44927)))); }); !truthy(t73273) ? t73273 : Value(({ Value t73272 = get(s2_39493, NM(1074), SITE(44928)); less(t73272, get(u_39494, NM(1074), SITE(44929)), 1); })); }); !truthy(t73275) ? t73275 : Value(({ Value t73274 = get(s2_39493, NM(4), SITE(44930)); less(t73274, Value((0.82 * num(get(u_39494, NM(4), SITE(44931))))), 1); })); }); !truthy(t73276) ? t73276 : Value(equal(get(u_39494, NM(83), SITE(44932)), TX(2613))); }))) {
(void)({ const Value t73277 = get(s2_39493, NM(1074), SITE(44933)); set(u_39494, NM(1074), t73277, SITE(44934)); t73277; });
}
}
} }
}
for (Walk t73278(l_39427); t73278.next();) { Value s2_39495 = t73278.now();
if (equal(get(s2_39495, NM(1869), SITE(44935)), TX(2612))) {
(void)f4594(s2_39495);
}
}
(void)f4595(l_39427);
if (truthy(get(H7_39425, NM(1870), SITE(44936)))) {
{
for (Walk t73279(l_39427); t73279.next();) { Value s2_39496 = t73279.now();
if (equal(get(s2_39496, NM(1869), SITE(44937)), TX(1987))) {
{
(void)({ const Value t73281 = ({ const Value t73280[] = {get(s2_39496, NM(129), SITE(44938)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t73280, uint32_t(3)); }); set(s2_39496, NM(129), t73281, SITE(44939)); t73281; });
(void)({ const double t73283 = ({ Value t73282 = get(H7_39425, NM(1870), SITE(44940)); (num(t73282) - num(get(s2_39496, NM(129), SITE(44941)))); }); set(s2_39496, NM(1074), Value(t73283), SITE(44942)); t73283; });
}
}
}
}
}
for (Walk t73284(({ const Value t73285 = l_39427; invoke(t73285, NM(74), SITE(44943), nullptr, uint32_t(0)); })); t73284.next();) { Value s2_39497 = t73284.now();
{
Value a2_39498 = f4583(s2_39497);
if (truthy(a2_39498)) {
(void)({ const Value t73286 = l_39427; ({ const Value t73287[] = {a2_39498}; invoke(t73286, NM(2), SITE(44944), t73287, uint32_t(1)); }); });
}
}
}
(void)f4584(l_39427);
Value f3_39432 = made(SHAPE(702), {l_39427, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t73288(l_39427); t73288.next();) { Value s2_39499 = t73288.now();
{
(void)({ const double t73290 = ({ Value t73289 = get(f3_39432, NM(321), SITE(44945)); Jmin(num(t73289), num(get(s2_39499, NM(321), SITE(44946)))); }); set(f3_39432, NM(321), Value(t73290), SITE(44947)); t73290; });
(void)({ const double t73292 = ({ Value t73291 = get(f3_39432, NM(322), SITE(44948)); Jmax(num(t73291), num(get(s2_39499, NM(322), SITE(44949)))); }); set(f3_39432, NM(322), Value(t73292), SITE(44950)); t73292; });
(void)({ const double t73294 = ({ Value t73293 = get(f3_39432, NM(1871), SITE(44951)); Jmin(num(t73293), num(get(s2_39499, NM(129), SITE(44952)))); }); set(f3_39432, NM(1871), Value(t73294), SITE(44953)); t73294; });
(void)({ const double t73297 = ({ Value t73296 = get(f3_39432, NM(1872), SITE(44954)); Jmax(num(t73296), num(({ Value t73295 = get(s2_39499, NM(129), SITE(44955)); add(t73295, get(s2_39499, NM(1074), SITE(44956))); }))); }); set(f3_39432, NM(1872), Value(t73297), SITE(44957)); t73297; });
}
}
return f3_39432;
}
// function 137355
Value w4588(const Call& c) { Globals& G = *now_; (void)c;   const Value x_39542 = c.fn->held_()[0]; const double d_39543 = num(c.fn->held_()[1]);  Value q2_39544 = c[0]; 
return (less(({ const Value t73573[] = {Value((num(element(q2_39544, 0.0)) - num(x_39542)))}; call(G.abs10_4496, undefined, t73573, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_39544, 0.0), Value(d_39543)), element(q2_39544, 1.0)}) : q2_39544);
}
// atCut 137617
Value f4619(Value a2_39645, Value b_39646, Value cut3_39632, Value c0_39633, Value c1_39634) { Globals& G = *now_; 
return ({ const Value t73949 = cut3_39632; !truthy(t73949) ? t73949 : Value((((!truthy(element(cut3_39632, 2.0)) && less(({ const Value t73945[] = {Value((num(element(a2_39645, 0.0)) - num(c0_39633)))}; call(G.abs10_4496, undefined, t73945, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t73946[] = {Value((num(element(b_39646, 0.0)) - num(c0_39633)))}; call(G.abs10_4496, undefined, t73946, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_39632, 3.0)) && less(({ const Value t73947[] = {Value((num(element(a2_39645, 0.0)) - num(c1_39634)))}; call(G.abs10_4496, undefined, t73947, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t73948[] = {Value((num(element(b_39646, 0.0)) - num(c1_39634)))}; call(G.abs10_4496, undefined, t73948, uint32_t(1)); }), Value(0.001), 0)))); });
}
// function 137839
Value w4678(const Call& c) { (void)c;   Box* B14_39661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_39974 = c[0]; Value y_39975 = c[1]; Value b2_39976 = c[2]; 
return listed({Value((num(b2_39976) - num(B14_39661->v))), Value((num(y_39975) * 1.3))});
}
// island 138375
Value f4758(Value f3_40448, Value at19_40449, Value t_40450, Value V5_40451) { Globals& G = *now_; 
double n3_40452 = 36.0; double cx_40453 = (num(({ Value t74931 = get(f3_40448, NM(321), SITE(46513)); add(t74931, get(f3_40448, NM(322), SITE(46514))); })) / 2.0); double cb_40454 = (num(({ Value t74932 = get(f3_40448, NM(1871), SITE(46515)); add(t74932, get(f3_40448, NM(1872), SITE(46516))); })) / 2.0); Value soil_40455 = ({ const Value t74933 = get(t_40450, NM(104), SITE(46517)); ({ const Value t74934[] = {Value(function(w4759, "", 2, {t_40450}, 2))}; invoke(t74933, NM(16), SITE(46518), t74934, uint32_t(1)); }); }); Value up6_40456 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_40457 = listed({Value(0.0), Value(0.0)});
Value top3_40459 = f4760(11.0, 0.0, n3_40452, cx_40453, at19_40449, f3_40448, cb_40454); Value foot8_40460 = f4760(14.0, (-1.6), n3_40452, cx_40453, at19_40449, f3_40448, cb_40454); Value m3_40461 = ({ const Value t74935[] = {Value(cx_40453), Value(0.0), Value(cb_40454)}; call(at19_40449, undefined, t74935, uint32_t(3)); });
{ double e_40472 = 0.0;
for (; (e_40472 < n3_40452); (e_40472 = (e_40472 + 1.0))) {
{
double g_40473 = Jmod((e_40472 + 1.0), n3_40452);
for (Walk t74937(listed({m3_40461, element(top3_40459, e_40472), element(top3_40459, g_40473)})); t74937.next();) { Value p_40474 = t74937.now();
(void)({ const Value t74938 = V5_40451; ({ const Value t74939[] = {p_40474, no_40457, get(t_40450, NM(104), SITE(46519)), Value(G.PLAIN6_4526), up6_40456}; invoke(t74938, NM(716), SITE(46520), t74939, uint32_t(5)); }); });
}
for (Walk t74940(listed({element(top3_40459, e_40472), element(foot8_40460, e_40472), element(foot8_40460, g_40473), element(top3_40459, e_40472), element(foot8_40460, g_40473), element(top3_40459, g_40473)})); t74940.next();) { Value p_40475 = t74940.now();
(void)({ const Value t74941 = V5_40451; ({ const Value t74942[] = {p_40475, no_40457, soil_40455, Value(G.PLAIN6_4526), up6_40456}; invoke(t74941, NM(716), SITE(46521), t74942, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// face7 139536
Value f4851(Value X0_40978, Value X1_40979, double o0_40980, Value o1_40981, double y02_40982, Value y12_40983, Value c2_40984, double k_40985, Value L5_40849, Value out10_40850, Value cache2_40855, Value sc_40848, Value S03_40852) { if (missing(k_40985)) k_40985 = 3.0; 
return ({ const Value t76252 = L5_40849; ({ const Value t76253[] = {f4847(X0_40978, Value(o0_40980), Value(y02_40982), out10_40850, cache2_40855, sc_40848, S03_40852), f4847(X1_40979, o1_40981, Value(y02_40982), out10_40850, cache2_40855, sc_40848, S03_40852), f4847(X1_40979, o1_40981, y12_40983, out10_40850, cache2_40855, sc_40848, S03_40852), f4847(X0_40978, Value(o0_40980), y12_40983, out10_40850, cache2_40855, sc_40848, S03_40852), c2_40984, Value(k_40985)}; invoke(t76252, NM(1749), SITE(47348), t76253, uint32_t(6)); }); });
}
// quad2 140468
Value f4945(Value x_41713, Value ya_41714, Value y_41715, Value za_41716, Value col_41717, Value L5_41677, Value at19_41678, Value a2_41709, Value b_41710) { 
return ({ const Value t77276 = L5_41677; ({ const Value t77277[] = {({ const Value t77278[] = {a2_41709, ({ const Value t77279[] = {a2_41709}; call(x_41713, undefined, t77279, uint32_t(1)); }), ({ Value t77281 = get(a2_41709, NM(542), SITE(48065)); add(t77281, ({ const Value t77280[] = {get(a2_41709, NM(103), SITE(48066))}; call(ya_41714, undefined, t77280, uint32_t(1)); })); })}; call(at19_41678, undefined, t77278, uint32_t(3)); }), ({ const Value t77282[] = {b_41710, ({ const Value t77283[] = {b_41710}; call(x_41713, undefined, t77283, uint32_t(1)); }), ({ Value t77285 = get(b_41710, NM(542), SITE(48067)); add(t77285, ({ const Value t77284[] = {get(b_41710, NM(103), SITE(48068))}; call(ya_41714, undefined, t77284, uint32_t(1)); })); })}; call(at19_41678, undefined, t77282, uint32_t(3)); }), ({ const Value t77286[] = {b_41710, ({ const Value t77287[] = {b_41710}; call(za_41716, undefined, t77287, uint32_t(1)); }), ({ Value t77289 = get(b_41710, NM(542), SITE(48069)); add(t77289, ({ const Value t77288[] = {get(b_41710, NM(103), SITE(48070))}; call(y_41715, undefined, t77288, uint32_t(1)); })); })}; call(at19_41678, undefined, t77286, uint32_t(3)); }), ({ const Value t77290[] = {a2_41709, ({ const Value t77291[] = {a2_41709}; call(za_41716, undefined, t77291, uint32_t(1)); }), ({ Value t77293 = get(a2_41709, NM(542), SITE(48071)); add(t77293, ({ const Value t77292[] = {get(a2_41709, NM(103), SITE(48072))}; call(y_41715, undefined, t77292, uint32_t(1)); })); })}; call(at19_41678, undefined, t77290, uint32_t(3)); }), col_41717, Value(3.0)}; invoke(t77276, NM(1749), SITE(48073), t77277, uint32_t(6)); }); });
}
// tone 144016
Value w5048(const Call& c) { (void)c;     Value q2_42322 = c[0]; 
return q2_42322;
}
// out10 144101
Value f5071(Value q2_42406, Value sec7_42402) { 
return add(add(TX(89), ({ const Value t78146 = ({ const Value t78144 = ({ Arr* t78137 = array(2); spread(t78137, ({ const Value t78138 = sec7_42402; ({ const Value t78139[] = {Value(function(w5072, "", 1, {}, 2))}; invoke(t78138, NM(16), SITE(48571), t78139, uint32_t(1)); }); })); spread(t78137, ({ const Value t78142 = ({ const Value t78141 = ({ const Value t78140 = sec7_42402; invoke(t78140, NM(74), SITE(48572), nullptr, uint32_t(0)); }); invoke(t78141, NM(59), SITE(48573), nullptr, uint32_t(0)); }); ({ const Value t78143[] = {Value(function(w5073, "", 1, {}, 2))}; invoke(t78142, NM(16), SITE(48574), t78143, uint32_t(1)); }); })); Value{t78137}; }); ({ const Value t78145[] = {Value(function(w5074, "", 1, {}, 2))}; invoke(t78144, NM(16), SITE(48575), t78145, uint32_t(1)); }); }); ({ const Value t78147[] = {TX(69)}; invoke(t78146, NM(17), SITE(48576), t78147, uint32_t(1)); }); })), TX(91));
}
// function 144176
Value w5085(const Call& c) { (void)c;   const Value c2_42437 = c.fn->held_()[0]; const double x_42489 = num(c.fn->held_()[1]); const double tw_42434 = num(c.fn->held_()[2]); const double kE_42436 = num(c.fn->held_()[3]); const double y_42490 = num(c.fn->held_()[4]); const double th2_42435 = num(c.fn->held_()[5]);  const Value t79138 = listOf(c[0]); Value a2_42502 = element(t79138, 0.0); Value b_42503 = element(t79138, 1.0); Value i_42504 = c[1]; 
return ({ const Value t79139 = c2_42437; const Value t79140 = element(t79139, (truthy(i_42504) ? TX(257) : TX(258))); ({ const Value t79141[] = {Value(f5082(a2_42502, x_42489, tw_42434, kE_42436)), Value(f5083(b_42503, y_42490, th2_42435, kE_42436))}; call(t79140, t79139, t79141, uint32_t(2)); }); });
}
// hub2 144468
Value f5128(double z_42770, double y_42771, Value open11_42694) { 
return ({ const Value t79326 = open11_42694; ({ const Value t79327[] = {Value(function(w5129, "", 1, {Value(z_42770), Value(y_42771)}, 2))}; invoke(t79326, NM(208), SITE(49252), t79327, uint32_t(1)); }); });
}
// Q6 144719
Value f5197(Value q2_43084, double k_43085, Value n4_43086, Value put7_42472, Value V5_42471, Value len3_42430) { 
for (Walk t79652(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79652.next();) { Value i_43087 = t79652.now();
(void)({ Value t79653 = element(q2_43084, i_43087); f5107(t79653, listed({Value(0.0), Value(0.0)}), Value(k_43085), Value(0.0), n4_43086, V5_42471, len3_42430); });
}
return undefined;
}
// share9 147482
Value f5302(Value c2_43776, Value k_43747) { Globals& G = *now_; 
return ({ const Value t80308 = ({ const Value t80307 = element(G.PAINT3_4404, c2_43776); truthy(t80307) ? t80307 : get(G.PAINT3_4404, NM(613), SITE(49761)); }); ({ const Value t80309[] = {Value(function(w5303, "", 2, {k_43747}, 2))}; invoke(t80308, NM(16), SITE(49762), t80309, uint32_t(1)); }); });
}
// function 162367
Value w5462(const Call& c) { (void)c;   const Value x_44974 = c.fn->held_()[0]; const Value l_44985 = c.fn->held_()[1]; const double W9_44983 = num(c.fn->held_()[2]); const double y_44986 = num(c.fn->held_()[3]);  Value s2_44991 = c[0]; Value n3_44992 = c[1]; 
return ({ const Value t82813 = x_44974; ({ const Value t82814[] = {s2_44991, add(l_44985, Value((W9_44983 / 2.0))), Value(((y_44986 + 15.0) + (num(n3_44992) * 14.0)))}; invoke(t82813, NM(33), SITE(51560), t82814, uint32_t(3)); }); });
}
// function 170570
Value w5549(const Call& c) { (void)c;   const Value f3_45546 = c.fn->held_()[0]; Box* FAULTS2_45431 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_45530 = c.fn->held_()[2];  Value x2_45547 = c[0]; 
return ({ const Value t83767 = ({ const bool t83766 = (equal(get(x2_45547, NM(116), SITE(52472)), f3_45546) && equal(get(element(FAULTS2_45431->v, f3_45546), NM(1945), SITE(52473)), TX(178))); !t83766 ? Value(t83766) : get(b_45530, NM(400), SITE(52474)); }); !truthy(t83767) ? t83767 : Value(!truthy(f5596(b_45530))); });
}
// function 172324
Value w5738(const Call& c) { (void)c;   const Value speedOf_46012 = c.fn->held_()[0]; const Value D11_45989 = c.fn->held_()[1];  Value x_46143 = c[0]; Value y_46144 = c[1]; 
return Value(({ Value t85247 = f5704(y_46144, D11_45989); (num(t85247) - num(f5704(x_46143, D11_45989))); }));
}
// function 172476
Value w5756(const Call& c) { (void)c;     Value y_46192 = c[0]; 
return get(y_46192, NM(400), SITE(54128));
}
// function 172954
Value w5792(const Call& c) { (void)c;   const Value s2_46333 = c.fn->held_()[0]; const Value now4_46335 = c.fn->held_()[1];  Value id_46340 = c[0]; 
return Value(less(get(element(get(s2_46333, NM(2165), SITE(54461)), id_46340), NM(143), SITE(54462)), now4_46335, 2));
}
// function 173186
Value w5830(const Call& c) { (void)c;     Value h4_46450 = c[0]; 
return Value(less(get(h4_46450, NM(576), SITE(54859)), Value(90.0), 2));
}
// function 174407
Value w5871(const Call& c) { (void)c;     Value x_46609 = c[0]; 
return element(x_46609, 1.0);
}
// function 175338
Value w5961(const Call& c) { (void)c;   const Value s2_46931 = c.fn->held_()[0];  Value k_46952 = c[0]; 
return f5859(s2_46931, k_46952);
}
// plan4 176337
Value f6022(Value i_47160, Value wide4_47161, Value G22_47162) { Globals& G = *now_; if (missing(wide4_47161)) wide4_47161 = Value(0.0); 
Value A3_47163 = element(G.ART2_708, i_47160); double c2_47164 = (num(({ Value t88983 = get(A3_47163, NM(394), SITE(57432)); add(t88983, get(A3_47163, NM(166), SITE(57433))); })) / 2.0); double h4_47165 = Jmax(1.95, (num(lengthOf(A3_47163, SITE(57434))) / 2.0)); double l_47166 = ((c2_47164 - h4_47165) - 0.22); double r4_47167 = ((c2_47164 + h4_47165) + 0.2); Value W9_47168 = Value(array());
(void)f6023(TX(2018), (l_47166 - 1.66), 0.0, TX(2604), undefined, W9_47168);
(void)f6023(TX(4088), (l_47166 - 1.42), 0.155, TX(2018), undefined, W9_47168);
(void)f6023(TX(4089), (l_47166 - 0.52), 0.88, TX(2018), undefined, W9_47168);
(void)f6023(TX(4090), (l_47166 - 1.6), 0.88, TX(2018), undefined, W9_47168);
(void)f6023(TX(4091), (l_47166 - 1.2), 0.88, TX(2018), undefined, W9_47168);
(void)f6023(TX(4092), (l_47166 - 0.98), 0.88, TX(2018), made(SHAPE(286), {listed({Value(0.36), Value(0.15)})}), W9_47168);
(void)f6023(TX(4093), (l_47166 - 1.62), 1.3, TX(1531), undefined, W9_47168);
(void)f6023(TX(4094), (c2_47164 - 2.2), 1.62, TX(1531), undefined, W9_47168);
(void)f6023(TX(4095), (c2_47164 - 0.68), 1.7, TX(1531), undefined, W9_47168);
(void)f6023(TX(1679), (c2_47164 - 0.08), 2.28, TX(1531), undefined, W9_47168);
(void)f6023(TX(4096), (c2_47164 - 0.02), 1.78, TX(1531), made(SHAPE(286), {listed({Value(0.62), Value(0.36)})}), W9_47168);
(void)f6023(TX(596), (c2_47164 + 0.92), 2.02, TX(1531), undefined, W9_47168);
(void)f6023(TX(4097), (c2_47164 + 0.96), 2.05, TX(596), made(SHAPE(286), {listed({Value(0.42), Value(0.27)})}), W9_47168);
(void)f6023(TX(4098), (c2_47164 + 1.44), 2.05, TX(596), made(SHAPE(286), {listed({Value(0.62), Value(0.2)})}), W9_47168);
(void)f6023(TX(4099), (c2_47164 + 1.12), 1.52, TX(1531), made(SHAPE(286), {listed({Value(0.38), Value(0.38)})}), W9_47168);
(void)f6023(TX(4100), (c2_47164 + 1.72), 1.52, TX(1531), made(SHAPE(286), {listed({Value(0.42), Value(0.3)})}), W9_47168);
(void)f6023(TX(1105), r4_47167, 0.0, TX(2604), undefined, W9_47168);
(void)f6023(TX(4101), (r4_47167 - 0.01), 0.88, TX(1105), undefined, W9_47168);
(void)f6023(TX(1242), (r4_47167 + 0.1), 2.2, TX(1531), undefined, W9_47168);
(void)f6023(TX(4102), (r4_47167 + 0.78), 1.12, TX(1531), undefined, W9_47168);
(void)f6023(TX(4103), (r4_47167 + 0.74), 1.0, TX(1531), made(SHAPE(286), {listed({Value(0.34), Value(0.03)})}), W9_47168);
(void)f6023(TX(4104), (r4_47167 + 0.87), 1.03, TX(4103), made(SHAPE(286), {listed({Value(0.082), Value(0.095)})}), W9_47168);
(void)f6023(TX(4105), (r4_47167 + 0.68), 0.0, TX(2604), undefined, W9_47168);
(void)f6023(TX(2339), (r4_47167 + 1.5), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.65), Value(0.41)})}), W9_47168);
(void)f6023(TX(4106), (r4_47167 + 1.55), 0.41, TX(2339), undefined, W9_47168);
(void)f6023(TX(4107), (r4_47167 + 1.97), 0.41, TX(2339), made(SHAPE(992), {TX(1140)}), W9_47168);
(void)f6023(TX(4108), (r4_47167 + 1.44), 1.1, TX(1531), undefined, W9_47168);
if (less(wide4_47161, Value(0.7), 1)) {
{
(void)f6023(TX(4109), (l_47166 - 2.42), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.65), Value(1.03)})}), W9_47168);
(void)f6023(TX(4110), (l_47166 - 2.36), 1.55, TX(1531), made(SHAPE(286), {listed({Value(0.52), Value(0.72)})}), W9_47168);
}
}
if (less(wide4_47161, Value(1.6), 1)) {
(void)f6023(TX(4111), (r4_47167 + 2.5), 0.0, TX(2604), undefined, W9_47168);
}
if (less(wide4_47161, Value(2.6), 1)) {
(void)f6023(TX(78), (r4_47167 + 2.95), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.92), Value(2.05)})}), W9_47168);
}
return made(SHAPE(993), {W9_47168, ({ const Value t88984 = global(NM(50), SITE(57435)); ({ const Value t88985[] = {({ const Value t88986 = W9_47168; ({ const Value t88987[] = {Value(function(w6024, "", 1, {}, 2))}; invoke(t88986, NM(16), SITE(57436), t88987, uint32_t(1)); }); })}; invoke(t88984, NM(1380), SITE(57437), t88985, uint32_t(1)); }); }), Value(l_47166), Value(r4_47167), Value(c2_47164), listed({Value(Jmin((c2_47164 - 1.65), (truthy(({ const Value t88991 = ({ Value t88989; t88989 = ({ const Value t88990 = G22_47162; if (t88990.none()) goto L88988; get(t88990, NM(1933), SITE(57439)); }); L88988: t88989; }); !truthy(t88991) ? t88991 : get(G22_47162, NM(1137), SITE(57440)); })) ? (num(get(G22_47162, NM(2133), SITE(57438))) - 0.75) : 9000000000.0))), Value(Jmax((c2_47164 + 1.65), num((truthy(({ const Value t88995 = ({ Value t88993; t88993 = ({ const Value t88994 = G22_47162; if (t88994.none()) goto L88992; get(t88994, NM(1933), SITE(57442)); }); L88992: t88993; }); !truthy(t88995) ? t88995 : get(G22_47162, NM(1137), SITE(57443)); })) ? add(get(G22_47162, NM(2133), SITE(57441)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_47164 - 1.35)), Value((c2_47164 + 1.15))}), Value((r4_47167 + 0.4))});
}
Value w6022(const Call& c) { (void)c;  return Value(f6022(c[0], c[1], c[2])); }
// function 176477
Value w6044(const Call& c) { (void)c;     Value p2_47240 = c[0]; 
return ({ const Value t89151 = p2_47240; ({ const Value t89152[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(4143)}; invoke(t89151, NM(61), SITE(57538), t89152, uint32_t(5)); }); });
}
// function 177076
Value w6101(const Call& c) { (void)c;   const Value u_47407 = c.fn->held_()[0];  Value p2_47409 = c[0]; 
(void)({ const Value t89530 = p2_47409; ({ const Value t89531[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t89532 = p2_47409; ({ const Value t89533[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1840)}), listed({Value(1.0), TX(1836)})}; invoke(t89532, NM(127), SITE(57805), t89533, uint32_t(6)); }); })}; invoke(t89530, NM(61), SITE(57806), t89531, uint32_t(5)); }); });
{ double n3_47410 = 0.0;
for (; (n3_47410 < 6.0); (n3_47410 = (n3_47410 + 1.0))) {
{
(void)({ const Value t89535 = p2_47409; ({ const Value t89536[] = {Value(((-0.27) + (n3_47410 * 0.105))), Value(0.1), Value(0.016), TX(1840), Value(0.0)}; invoke(t89535, NM(171), SITE(57807), t89536, uint32_t(5)); }); });
if (less(u_47407, Value(0.3), 0)) {
(void)({ const Value t89537 = p2_47409; ({ const Value t89538[] = {Value(((-0.31) + (n3_47410 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(376), Value(0.0)}; invoke(t89537, NM(61), SITE(57808), t89538, uint32_t(6)); }); });
}
}
} }
if (less(u_47407, Value(0.15), 1)) {
(void)({ const Value t89539 = p2_47409; ({ const Value t89540[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1833)}; invoke(t89539, NM(124), SITE(57809), t89540, uint32_t(2)); }); });
}
if (less(u_47407, Value(0.3), 1)) {
(void)({ const Value t89541 = p2_47409; ({ const Value t89542[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1864)}; invoke(t89541, NM(61), SITE(57810), t89542, uint32_t(5)); }); });
}
if (less(u_47407, Value(0.45), 1)) {
{ double n3_47411 = 0.0;
for (; (n3_47411 < 6.0); (n3_47411 = (n3_47411 + 1.0))) {
(void)({ const Value t89544 = p2_47409; ({ const Value t89545[] = {glue({TX(89), Value(((-0.28) + (n3_47411 * 0.105))), TX(4223), Value(((-0.27) + (n3_47411 * 0.105))), TX(1850), Value(((-0.2) + (n3_47411 * 0.08))), TX(4224)}), Value(0.0), TX(4225), Value(0.03)}; invoke(t89544, NM(550), SITE(57811), t89545, uint32_t(4)); }); });
} }
}
if (less(u_47407, Value(0.6), 1)) {
(void)({ const Value t89546 = p2_47409; ({ const Value t89547[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(4217), Value(1.0), Value(0.025)}; invoke(t89546, NM(61), SITE(57812), t89547, uint32_t(7)); }); });
}
if (less(u_47407, Value(0.72), 1)) {
{ double n3_47412 = 0.0;
for (; (n3_47412 < 6.0); (n3_47412 = (n3_47412 + 1.0))) {
(void)({ const Value t89549 = p2_47409; ({ const Value t89550[] = {Value(((-0.27) + (n3_47412 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(376), Value(0.0)}; invoke(t89549, NM(61), SITE(57813), t89550, uint32_t(6)); }); });
} }
}
if (less(u_47407, Value(0.85), 1)) {
{
(void)({ const Value t89551 = p2_47409; ({ const Value t89552[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1840)}; invoke(t89551, NM(171), SITE(57814), t89552, uint32_t(4)); }); });
(void)({ const Value t89553 = p2_47409; ({ const Value t89554[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1840)}; invoke(t89553, NM(171), SITE(57815), t89554, uint32_t(4)); }); });
(void)({ const Value t89555 = p2_47409; ({ const Value t89556[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1841), Value(0.014)}; invoke(t89555, NM(117), SITE(57816), t89556, uint32_t(3)); }); });
}
}
return undefined;
}
// view 177454
Value w6137(const Call& c) { (void)c;   const Value G22_47527 = c.fn->held_()[0]; const Value a2_47538 = c.fn->held_()[1];  Value t_47554 = c[0]; 
return (less(t_47554, Value(8.7), 0) ? listed({add(get(G22_47527, NM(394), SITE(57945)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t89779 = a2_47538; ({ const Value t89780[] = {t_47554}; invoke(t89779, NM(603), SITE(57946), t89780, uint32_t(1)); }); }));
}
// function 178296
Value w6206(const Call& c) { (void)c;   const Value X_47767 = c.fn->held_()[0]; const Value y_47775 = c.fn->held_()[1]; const Value G22_47765 = c.fn->held_()[2]; const double down5_47774 = num(c.fn->held_()[3]); const Value show4_47776 = c.fn->held_()[4]; const Value hx7_47780 = c.fn->held_()[5]; const double dir_47771 = num(c.fn->held_()[6]); const Value hy2_47781 = c.fn->held_()[7]; const bool clu_47772 = truthy(c.fn->held_()[8]); const bool fresh5_47778 = truthy(c.fn->held_()[9]); const double nose2_47777 = num(c.fn->held_()[10]); const Value t_47773 = c.fn->held_()[11];  Value p_47782 = c[0]; 
(void)({ const Value t90352 = p_47782; ({ const Value t90353[] = {X_47767, Value(0.0), Value(function(w6207, "", 1, {y_47775}, 2))}; invoke(t90352, NM(664), SITE(58247), t90353, uint32_t(3)); }); });
(void)({ const Value t90354 = p_47782; ({ const Value t90355[] = {X_47767, y_47775, Value(function(w6208, "", 1, {G22_47765, Value(down5_47774)}, 2)), Value(0.0), get(G22_47765, NM(2404), SITE(58248)), Value(1.0)}; invoke(t90354, NM(664), SITE(58249), t90355, uint32_t(6)); }); });
if (truthy(show4_47776)) {
(void)({ const Value t90356 = p_47782; ({ const Value t90357[] = {add(hx7_47780, Value((dir_47771 * 0.04))), add(hy2_47781, Value(0.02)), Value(function(w6209, "", 1, {Value(clu_47772), Value(fresh5_47778)}, 2)), Value((clu_47772 ? 0.0 : (0.25 * dir_47771))), Value((clu_47772 ? 1.15 : 0.9))}; invoke(t90356, NM(664), SITE(58250), t90357, uint32_t(5)); }); });
}
if (truthy(({ const Value t90359 = ({ const Value t90358 = show4_47776; !truthy(t90358) ? t90358 : Value((nose2_47777 > 0.5)); }); !truthy(t90359) ? t90359 : Value(!clu_47772); }))) {
{ double n3_47786 = 0.0;
for (; (n3_47786 < 3.0); (n3_47786 = (n3_47786 + 1.0))) {
(void)({ const Value t90361 = p_47782; ({ const Value t90362[] = {listed({listed({add(hx7_47780, Value((dir_47771 * (0.02 + (n3_47786 * 0.03))))), add(hy2_47781, Value(0.06))}), listed({add(hx7_47780, Value((dir_47771 * (0.03 + (n3_47786 * 0.03))))), ({ Value t90364 = add(hy2_47781, Value(0.1)); add(t90364, Value((0.02 * std::sin(({ double t90363 = (num(t_47773) * 6.0); (t90363 + n3_47786); }))))); })})}), TX(4391), Value(0.006)}; invoke(t90361, NM(117), SITE(58251), t90362, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 178689
Value w6233(const Call& c) { (void)c;   const Value dim15_47868 = c.fn->held_()[0]; const Value D11_47866 = c.fn->held_()[1];  Value p2_47920 = c[0]; 
(void)({ const Value t90708 = p2_47920; ({ const Value t90709[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t90710[] = {get(D11_47866, NM(328), SITE(58455))}; call(dim15_47868, undefined, t90710, uint32_t(1)); })}; invoke(t90708, NM(61), SITE(58456), t90709, uint32_t(5)); }); });
(void)({ const Value t90711 = p2_47920; ({ const Value t90712[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t90713[] = {get(D11_47866, NM(328), SITE(58457))}; call(dim15_47868, undefined, t90713, uint32_t(1)); })}; invoke(t90711, NM(61), SITE(58458), t90712, uint32_t(5)); }); });
return undefined;
}
// function 180635
Value w6361(const Call& c) { (void)c;   const Value t_48267 = c.fn->held_()[0]; const Value X_48263 = c.fn->held_()[1]; const Value u_48268 = c.fn->held_()[2];  Value p_48272 = c[0]; 
if (less(t_48267, Value(10.6), 1)) {
(void)({ const Value t91972 = p_48272; ({ const Value t91973[] = {add(X_48263, Value(1.62)), Value(0.0), Value(function(w6362, "", 1, {}, 2))}; invoke(t91972, NM(664), SITE(59076), t91973, uint32_t(3)); }); });
} else {
(void)({ const Value t91974 = p_48272; ({ const Value t91975[] = {X_48263, Value(0.12), Value(function(w6363, "", 1, {u_48268, t_48267}, 2))}; invoke(t91974, NM(664), SITE(59077), t91975, uint32_t(3)); }); });
}
return undefined;
}
// lamp7 181289
Value f6535(Value p_48838, Value X_48839, double y_48840, Value hot3_48841, Value G22_48842) { 
(void)({ const Value t92981 = p_48838; ({ const Value t92982[] = {X_48839, Value(0.0), Value(function(w6536, "", 1, {}, 2))}; invoke(t92981, NM(664), SITE(59789), t92982, uint32_t(3)); }); });
(void)({ const Value t92983 = p_48838; ({ const Value t92984[] = {listed({listed({Value((num(X_48839) - 0.42)), Value(0.075)}), listed({add(X_48839, Value(0.34)), Value(0.075)})}), TX(4204), Value(0.05)}; invoke(t92983, NM(570), SITE(59790), t92984, uint32_t(3)); }); });
for (Walk t92985(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t92985.next();) { Value q2_48844 = t92985.now();
(void)({ const Value t92986 = p_48838; ({ const Value t92987[] = {add(X_48839, q2_48844), Value(0.035), Value(0.035), TX(825)}; invoke(t92986, NM(171), SITE(59791), t92987, uint32_t(4)); }); });
}
(void)({ const Value t92988 = p_48838; ({ const Value t92989[] = {listed({listed({X_48839, Value(0.08)}), listed({X_48839, Value((y_48840 + 0.34))})}), TX(4722), Value(0.055)}; invoke(t92988, NM(570), SITE(59792), t92989, uint32_t(3)); }); });
(void)({ const Value t92990 = p_48838; ({ const Value t92991[] = {Value((num(X_48839) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1833), Value(1.0), Value(0.015)}; invoke(t92990, NM(61), SITE(59793), t92991, uint32_t(7)); }); });
(void)({ const Value t92992 = p_48838; ({ const Value t92993[] = {add(X_48839, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_48841, Value(0.5), 1) ? TX(4780) : TX(436)), Value(0.5)}; invoke(t92992, NM(171), SITE(59794), t92993, uint32_t(5)); }); });
(void)({ const Value t92994 = p_48838; ({ const Value t92995[] = {listed({listed({add(X_48839, Value(0.16)), Value((y_48840 + 0.26))}), listed({X_48839, Value((y_48840 + 0.3))}), listed({Value((num(X_48839) - 0.95)), Value((y_48840 + 0.18))})}), TX(4204), Value(0.04)}; invoke(t92994, NM(570), SITE(59795), t92995, uint32_t(3)); }); });
(void)({ const Value t92996 = p_48838; ({ const Value t92997[] = {listed({listed({X_48839, Value((y_48840 - 0.12))}), listed({Value((num(X_48839) - 0.42)), Value((y_48840 + 0.2))})}), TX(435), Value(0.022)}; invoke(t92996, NM(570), SITE(59796), t92997, uint32_t(3)); }); });
(void)({ const Value t92998 = p_48838; ({ const Value t92999[] = {listed({listed({Value((num(X_48839) - 1.05)), Value((y_48840 + 0.19))}), listed({Value((num(X_48839) - 1.05)), Value((y_48840 + 0.06))})}), TX(1840), Value(0.035)}; invoke(t92998, NM(570), SITE(59797), t92999, uint32_t(3)); }); });
(void)({ const Value t93000 = p_48838; ({ const Value t93001[] = {listed({listed({Value((num(X_48839) - 1.6)), Value((y_48840 + 0.09))}), listed({Value((num(X_48839) - 0.5)), Value((y_48840 + 0.09))}), listed({Value((num(X_48839) - 0.44)), Value((y_48840 - 0.03))}), listed({Value((num(X_48839) - 1.66)), Value((y_48840 - 0.03))})}), TX(4781)}; invoke(t93000, NM(124), SITE(59798), t93001, uint32_t(2)); }); });
(void)({ const Value t93002 = p_48838; ({ const Value t93003[] = {Value((num(X_48839) - 1.62)), Value((y_48840 - 0.055)), Value(1.14), Value(0.035), (less(hot3_48841, Value(0.05), 1) ? glue({TX(4782), Value(double(i32((120.0 + (90.0 * num(hot3_48841)))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (60.0 * num(hot3_48841)))) | i32(0.0))), TX(22)}) : TX(4783)), Value(0.6)}; invoke(t93002, NM(61), SITE(59799), t93003, uint32_t(6)); }); });
{ double n3_48845 = 0.0;
for (; (n3_48845 < 6.0); (n3_48845 = (n3_48845 + 1.0))) {
(void)({ const Value t93005 = p_48838; ({ const Value t93006[] = {listed({listed({Value(({ double t93007 = (num(X_48839) - 1.52); (t93007 + (n3_48845 * 0.19)); })), Value((y_48840 - 0.06))}), listed({Value(({ double t93008 = (num(X_48839) - 1.52); (t93008 + (n3_48845 * 0.19)); })), Value((y_48840 - 0.02))})}), TX(4784), Value(0.01)}; invoke(t93005, NM(117), SITE(59800), t93006, uint32_t(3)); }); });
} }
return undefined;
}
// home 184368
Value f6715(Value c2_49582, Value d_49583) { Globals& G = *now_; 
const Value t94374 = c2_49582; needObject(t94374); Value P15_49584 = get(t94374, NM(876), SITE(60696)); Value G22_49585 = get(t94374, NM(703), SITE(60697)); bool first4_49586 = equal(get(d_49583, NM(83), SITE(60698)), TX(4895)); Value a2_49587 = ({ const Value t94375[] = {P15_49584, Value(1.7)}; call(G.spot6_6367, undefined, t94375, uint32_t(2)); }); double stop2_49588 = 3.2; double len3_49589 = 6.6; Value small11_49591 = ({ const Value t94376 = get(G22_49585, NM(461), SITE(60699)); truthy(t94376) ? t94376 : Value(equal(get(G22_49585, NM(83), SITE(60700)), TX(772))); }); Value who3_49592 = (first4_49586 ? listed({listed({TX(3157), Value(0.0)})}) : G.crew2_6366);
return made(SHAPE(1072), {Value(len3_49589), listed({Value(0.62)}), Value(4.1), Value(function(w6717, "view", 1, {G22_49585, a2_49587}, 2)), Value(array()), (first4_49586 ? listed({listed({Value(1.0), TX(1419), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4896), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4896), Value((-1.0)), Value(0.3)})})), Value(function(w6718, "at", 1, {G22_49585, small11_49591, who3_49592, a2_49587, d_49583, Value(first4_49586), Value(stop2_49588)}, 0))});
}
Value w6715(const Call& c) { (void)c;  return Value(f6715(c[0], c[1])); }
// front6 195814
Value f6860() { Globals& G = *now_; 
(void)({ Value t95985 = ({ const Value t95983[] = {TX(5154)}; call(G.__6732, undefined, t95983, uint32_t(1)); }); ({ const Value t95984 = get(get(G.drivers_5146, NM(219), SITE(62222)), NM(91), SITE(62223)); set(t95985, NM(109), t95984, SITE(62224)); t95984; }); });
return undefined;
}
// band 722
Value w7017(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98224 = ({ const Value t98222 = ({ const bool t98221 = (equal(get(G.HUD_71, NM(551), SITE(64663)), Value(1.0)) || equal(get(G.HUD_71, NM(551), SITE(64664)), Value(2.0))); !t98221 ? Value(t98221) : call(G.there_69, undefined, nullptr, uint32_t(0)); }); !truthy(t98222) ? t98222 : get(G.upright_67, NM(2567), SITE(64665)); }); !truthy(t98224) ? t98224 : ({ const Value t98223 = get(G.HUD_71, NM(539), SITE(64666)); truthy(t98223) ? t98223 : call(G.few_83, undefined, nullptr, uint32_t(0)); }); });
}
// function 840
Value w7044(const Call& c) { (void)c;   const Value had_50693 = c.fn->held_()[0];  Value c2_50694 = c[0]; 
return Value(!truthy(({ const Value t98421 = had_50693; ({ const Value t98422[] = {element(c2_50694, 0.0)}; invoke(t98421, NM(443), SITE(64806), t98422, uint32_t(1)); }); })));
}
// lines 1162
Value w7102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50940 = c[0]; Value t_50941 = c[1]; 
Value B14_50942 = get(self, NM(417), SITE(65289)); double up6_50943 = (truthy(({ const Value t98942 = ({ const bool t98941 = !truthy(B14_50942); !t98941 ? Value(t98941) : get(G.EYE_113, NM(680), SITE(65290)); }); !truthy(t98942) ? t98942 : get(G.low_68, NM(2567), SITE(65291)); })) ? 37.0 : 0.0); Value w_50944 = get(get(self, NM(103), SITE(65292)), NM(4), SITE(65293)); double h4_50945 = (num(get(get(self, NM(103), SITE(65294)), NM(140), SITE(65295))) - up6_50943); Value one11_50946 = ({ const Value t98944 = ({ const bool t98943 = !!truthy(B14_50942); !t98943 ? Value(t98943) : get(G.low_68, NM(2567), SITE(65296)); }); !truthy(t98944) ? t98944 : Value(less(w_50944, Value(300.0), 1)); }); Value bars7_50947 = ({ const Value t98952 = ({ const Value t98949 = ({ const bool t98948 = !!truthy(({ Value t98946; t98946 = ({ const Value t98947 = B14_50942; if (t98947.none()) goto L98945; get(t98947, NM(1137), SITE(65297)); }); L98945: t98946; })); !t98948 ? Value(t98948) : get(G.low_68, NM(2567), SITE(65298)); }); !truthy(t98949) ? t98949 : Value(less(global(NM(9), SITE(65299)), Value(700.0), 0)); }); !truthy(t98952) ? t98952 : ({ const Value t98950 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t98951[] = {get(get(self, NM(1137), SITE(65300)), NM(495), SITE(65301))}; invoke(t98950, NM(443), SITE(65302), t98951, uint32_t(1)); }); }); }); double cols3_50948 = (truthy(bars7_50947) ? (truthy(one11_50946) ? 4.0 : 2.0) : (truthy(one11_50946) ? 6.0 : (truthy(B14_50942) ? 3.0 : 4.0))); Value wB_50949 = (truthy(bars7_50947) ? Value(Jmin(num(w_50944), ({ double t98954 = (truthy(one11_50946) ? 236.0 : 234.0); (t98954 - Jround(num(get(({ const Value t98953 = get(get(self, NM(103), SITE(65303)), NM(605), SITE(65304)); invoke(t98953, NM(11), SITE(65305), nullptr, uint32_t(0)); }), NM(12), SITE(65306))))); }))) : w_50944); Value desk_50950 = ({ const Value t98955 = B14_50942; truthy(t98955) ? t98955 : Value(!truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))); }); Value two11_50951 = (truthy(B14_50942) ? Value(0.0) : call(G.eights_108, undefined, nullptr, uint32_t(0))); Value tall2_50952 = ({ const bool t98956 = (!truthy(desk_50950) && !truthy(get(G.EYE_113, NM(680), SITE(65307)))); !t98956 ? Value(t98956) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); const Value t98959 = listOf((truthy(desk_50950) ? listed({Value(((num(wB_50949) - ((truthy(({ const Value t98957 = one11_50946; truthy(t98957) ? t98957 : bars7_50947; })) ? 11.0 : 14.0) * (cols3_50948 - 1.0))) / cols3_50948)), Value(1.0)}) : (truthy(two11_50951) ? listed({Value(G.COL_107), Value(G.COL_107)}) : ({ const Value t98958[] = {w_50944}; call(G.flanks_110, undefined, t98958, uint32_t(1)); })))); Value fw_50953 = element(t98959, 0.0); Value second4_50954 = element(t98959, 1.0); Value cw_50955 = fw_50953;
if (truthy(({ const double t98960 = up6_50943; !truthy(t98960) ? Value(t98960) : Value(!truthy(get(G.HUD_71, NM(2453), SITE(65308)))); }))) {
{
double l_50971 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (num(w_50944) - ({ Value t98962 = call(G.slab_78, undefined, nullptr, uint32_t(0)); Jmax(num(t98962), ({ double t98961 = (num(global(NM(9), SITE(65309))) * 0.335); (t98961 - ((num(global(NM(9), SITE(65310))) - num(w_50944)) / 2.0)); })); })) : 0.0); double q2_50972 = ((num(call(G.slim_77, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double y_50973 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (((up6_50943 + h4_50945) - 93.5) - num(call(G.keys_76, undefined, nullptr, uint32_t(0)))) : 31.0);
(void)({ const Value t98963 = x_50940; invoke(t98963, NM(35), SITE(65311), nullptr, uint32_t(0)); });
(void)({ const Value t98964 = TX(2070); set(x_50940, NM(37), t98964, SITE(65312)); t98964; });
(void)({ const double t98965 = (4.0 * num(get(get(self, NM(103), SITE(65313)), NM(550), SITE(65314)))); set(x_50940, NM(25), Value(t98965), SITE(65315)); t98965; });
if (less(get(t_50941, NM(2000), SITE(65316)), Value(99.5), 0)) {
(void)({ const Value t98966 = self; ({ const Value t98967[] = {x_50940, TX(5450), Value(l_50971), Value(y_50973), Value(q2_50972), get(t_50941, NM(2000), SITE(65317))}; invoke(t98966, NM(504), SITE(65318), t98967, uint32_t(6)); }); });
}
if (less(get(t_50941, NM(2007), SITE(65319)), Value(99.5), 0)) {
(void)({ const Value t98968 = self; ({ const Value t98969[] = {x_50940, TX(5451), Value(((l_50971 + q2_50972) + 8.0)), Value(y_50973), Value(q2_50972), get(t_50941, NM(2007), SITE(65320))}; invoke(t98968, NM(504), SITE(65321), t98969, uint32_t(6)); }); });
}
(void)({ const Value t98970 = x_50940; invoke(t98970, NM(40), SITE(65322), nullptr, uint32_t(0)); });
}
}
if (!truthy(cw_50955)) {
return undefined;
}
Value front7_50956 = ({ const Value t98971 = get(get(global(NM(5), SITE(65323)), NM(6), SITE(65324)), NM(18), SITE(65325)); ({ const Value t98972[] = {TX(2903)}; invoke(t98971, NM(2081), SITE(65326), t98972, uint32_t(1)); }); }); double B_2_50957 = (truthy(front7_50956) ? 33.0 : 31.0);
if (truthy(({ const Value t98973 = two11_50951; !truthy(t98973) ? t98973 : front7_50956; }))) {
{
double q2_50974 = ((num(cw_50955) - 8.0) / 2.0); double y_50975 = (((h4_50945 - 17.0) - (B_2_50957 * 4.0)) - 6.0);
(void)({ const Value t98974 = x_50940; invoke(t98974, NM(35), SITE(65327), nullptr, uint32_t(0)); });
(void)({ const Value t98975 = TX(2070); set(x_50940, NM(37), t98975, SITE(65328)); t98975; });
(void)({ const double t98976 = (4.0 * num(get(get(self, NM(103), SITE(65329)), NM(550), SITE(65330)))); set(x_50940, NM(25), Value(t98976), SITE(65331)); t98976; });
if (less(get(t_50941, NM(2000), SITE(65332)), Value(99.5), 0)) {
(void)({ const Value t98977 = self; ({ const Value t98978[] = {x_50940, TX(5450), Value(0.0), Value(y_50975), Value(q2_50974), get(t_50941, NM(2000), SITE(65333))}; invoke(t98977, NM(504), SITE(65334), t98978, uint32_t(6)); }); });
}
if (less(get(t_50941, NM(2007), SITE(65335)), Value(99.5), 0)) {
(void)({ const Value t98979 = self; ({ const Value t98980[] = {x_50940, TX(5451), Value((q2_50974 + 8.0)), Value(y_50975), Value(q2_50974), get(t_50941, NM(2007), SITE(65336))}; invoke(t98979, NM(504), SITE(65337), t98980, uint32_t(6)); }); });
}
(void)({ const Value t98981 = x_50940; invoke(t98981, NM(40), SITE(65338), nullptr, uint32_t(0)); });
}
}
double rows6_50958 = (truthy(one11_50946) ? 1.0 : (truthy(desk_50950) ? 2.0 : (truthy(({ const Value t98982 = two11_50951; truthy(t98982) ? t98982 : tall2_50952; })) ? 4.0 : Jmax(1.0, Jmin(4.0, std::floor((h4_50945 / 36.0))))))); double n0_50959 = (truthy(desk_50950) ? (cols3_50948 * rows6_50958) : (truthy(({ const Value t98983 = two11_50951; truthy(t98983) ? t98983 : second4_50954; })) ? (rows6_50958 * 2.0) : rows6_50958)); Value all6_50960 = (truthy(bars7_50947) ? ({ const Value t98984 = get(self, NM(2697), SITE(65339)); ({ const Value t98985[] = {Value(function(w7103, "", 1, {}, 2))}; invoke(t98984, NM(70), SITE(65340), t98985, uint32_t(1)); }); }) : ({ const Value t98986 = self; ({ const Value t98987[] = {Value(n0_50959), Value(!!truthy(B14_50942))}; invoke(t98986, NM(446), SITE(65341), t98987, uint32_t(2)); }); })); double n3_50961 = Jmin(n0_50959, num(lengthOf(all6_50960, SITE(65342)))); double L5_50962 = (truthy(second4_50954) ? std::ceil((n3_50961 / 2.0)) : n3_50961); double side8_50963 = (num(({ const Value t98988 = two11_50951; truthy(t98988) ? t98988 : w_50944; })) - num(cw_50955)); Value squat_50964 = ({ const bool t98990 = ((!truthy(B14_50942) && !truthy(desk_50950)) && !truthy(get(G.EYE_113, NM(680), SITE(65343)))); !t98990 ? Value(t98990) : ({ const bool t98989 = (rows6_50958 < 4.0); t98989 ? Value(t98989) : tall2_50952; }); }); double ch2_50965 = (truthy(two11_50951) ? B_2_50957 : (truthy(squat_50964) ? (truthy(tall2_50952) ? Jmin((truthy(call(G.lens_74, undefined, nullptr, uint32_t(0))) ? 32.0 : 34.5), (h4_50945 / 4.0)) : ((h4_50945 + 16.0) / 4.0)) : ({ double t98993 = (truthy(B14_50942) ? (truthy(({ const Value t98991 = one11_50946; truthy(t98991) ? t98991 : Value(!truthy(get(G.low_68, NM(2567), SITE(65344)))); })) ? 54.0 : 46.0) : (truthy(desk_50950) ? 47.0 : (truthy(({ const double t98992 = up6_50943; !truthy(t98992) ? Value(t98992) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (truthy(call(G.lens_74, undefined, nullptr, uint32_t(0))) ? 30.6 : 32.5) : 39.0))); Jmin(t98993, ((h4_50945 - (truthy(one11_50946) ? 52.0 : (truthy(B14_50942) ? (truthy(get(G.low_68, NM(2567), SITE(65345))) ? 42.0 : 26.0) : 2.0))) / rows6_50958)); }))); Value fz_50966 = (truthy(one11_50946) ? Value(15.5) : (truthy(desk_50950) ? ({ const Value t98994[] = {Value((num(cw_50955) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp_34, undefined, t98994, uint32_t(3)); }) : Value(15.5))); double far8_50967 = (truthy(({ const Value t98998 = ({ const bool t98997 = !truthy(desk_50950); !t98997 ? Value(t98997) : get(G.EYE_113, NM(680), SITE(65348)); }); !truthy(t98998) ? t98998 : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (num(w_50944) - ({ Value t98996 = call(G.slab_78, undefined, nullptr, uint32_t(0)); Jmax(num(t98996), ({ double t98995 = (num(global(NM(9), SITE(65346))) * 0.335); (t98995 - ((num(global(NM(9), SITE(65347))) - num(w_50944)) / 2.0)); })); })) : 0.0); double y02_50968 = (truthy(two11_50951) ? ((h4_50945 - 17.0) - (ch2_50965 * 4.0)) : (truthy(B14_50942) ? (truthy(get(G.HUD_71, NM(551), SITE(65350))) ? (h4_50945 - 2.0) : ((h4_50945 - (ch2_50965 * rows6_50958)) - (truthy(one11_50946) ? 38.0 : (truthy(get(G.low_68, NM(2567), SITE(65349))) ? 22.0 : 0.0)))) : (up6_50943 + (truthy(squat_50964) ? (h4_50945 - (ch2_50965 * (truthy(tall2_50952) ? Jmax(3.0, L5_50962) : 3.0))) : (truthy(({ const double t98999 = up6_50943; !truthy(t98999) ? Value(t98999) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (h4_50945 - (ch2_50965 * L5_50962)) : ((h4_50945 - (ch2_50965 * (truthy(desk_50950) ? 2.0 : L5_50962))) / 2.0)))))); Value at19_50969 = (truthy(desk_50950) ? Value(function(w7104, "", 1, {Value(cols3_50948), cw_50955, one11_50946, bars7_50947, Value(y02_50968), Value(ch2_50965)}, 2)) : Value(function(w7105, "", 1, {Value(far8_50967), Value(L5_50962), w_50944, cw_50955, Value(n3_50961), Value(up6_50943), Value(h4_50945), Value(side8_50963), Value(y02_50968), Value(ch2_50965)}, 2)));
Value grey2_50970 = (truthy(({ const Value t99000 = B14_50942; truthy(t99000) ? t99000 : desk_50950; })) ? TX(2921) : call(G.pastel_114, undefined, nullptr, uint32_t(0)));
(void)({ const Value t99001 = TX(2070); set(x_50940, NM(37), t99001, SITE(65351)); t99001; });
(void)({ const double t99004 = (truthy(({ const Value t99003 = B14_50942; !truthy(t99003) ? t99003 : Value(!truthy(({ const Value t99002 = get(G.EYE_113, NM(680), SITE(65354)); !truthy(t99002) ? t99002 : get(G.low_68, NM(2567), SITE(65355)); }))); })) ? 0.0 : (4.0 * num(get(get(self, NM(103), SITE(65352)), NM(550), SITE(65353))))); set(x_50940, NM(25), Value(t99004), SITE(65356)); t99004; });
if (truthy(({ Value t99006; t99006 = ({ const Value t99007 = B14_50942; if (t99007.none()) goto L99005; get(t99007, NM(1137), SITE(65357)); }); L99005: t99006; }))) {
{
double top3_50979 = (truthy(({ const Value t99008 = get(G.low_68, NM(2567), SITE(65358)); !truthy(t99008) ? t99008 : Value(!truthy(get(G.HUD_71, NM(551), SITE(65359)))); })) ? (h4_50945 - 22.0) : (y02_50968 - 21.0));
(void)({ const bool t99009 = false; set(B14_50942, NM(1539), Value(t99009), SITE(65360)); t99009; });
bool full_50980 = ((less(get(G.EYE_113, NM(220), SITE(65361)), Value(0.5), 0) && !truthy(get(G.low_68, NM(2567), SITE(65362)))) && !truthy(get(G.HUD_71, NM(551), SITE(65363)))); Value apart4_50981 = ({ const Value t99010 = get(G.HUD_71, NM(1063), SITE(65364)); !truthy(t99010) ? t99010 : Value(!truthy(get(G.low_68, NM(2567), SITE(65365)))); });
bool worn4_50982 = ((full_50980 || less(get(t_50941, NM(2000), SITE(65366)), Value(99.5), 0)) || less(get(t_50941, NM(2007), SITE(65367)), Value(99.5), 0)); const Value t99012 = listOf((truthy(get(G.low_68, NM(2567), SITE(65369))) ? ({ const Value t99011[] = {get(x_50940, NM(1618), SITE(65368)), Value((top3_50979 + (worn4_50982 ? 17.0 : 22.0)))}; call(G.nook_73, undefined, t99011, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)}))); Value nl_50983 = element(t99012, 0.0); Value nr_50984 = element(t99012, 1.0);
if ((!truthy(apart4_50981) && (full_50980 || less(get(t_50941, NM(2000), SITE(65370)), Value(99.5), 0)))) {
(void)({ const Value t99013 = B14_50942; ({ const Value t99014[] = {x_50940, nl_50983, Value(top3_50979), TX(5450), ({ const Value t99015 = get(t_50941, NM(2000), SITE(65371)); !t99015.none() ? t99015 : Value(100.0); }), Value(0.0)}; invoke(t99013, NM(2033), SITE(65372), t99014, uint32_t(6)); }); });
}
if ((!truthy(apart4_50981) && (full_50980 || less(get(t_50941, NM(2007), SITE(65373)), Value(99.5), 0)))) {
(void)({ const Value t99016 = B14_50942; ({ const Value t99017[] = {x_50940, Value((num(wB_50949) - num(nr_50984))), Value(top3_50979), TX(5451), ({ const Value t99018 = get(t_50941, NM(2007), SITE(65374)); !t99018.none() ? t99018 : Value(100.0); }), Value(1.0)}; invoke(t99016, NM(2033), SITE(65375), t99017, uint32_t(6)); }); });
}
Value L6_50985 = made(SHAPE(1268), {Value(((num(add(wB_50949, nl_50983)) - num(nr_50984)) / 2.0)), Value((worn4_50982 ? ((((num(wB_50949) - num(nl_50983)) - num(nr_50984)) / 2.0) - 54.0) : (((num(wB_50949) - num(nl_50983)) - num(nr_50984)) / 2.0))), Value((top3_50979 + (worn4_50982 ? 17.0 : 22.0))), Value(1.0)});
if (!truthy(apart4_50981)) {
(void)({ const Value t99019 = B14_50942; ({ const Value t99020[] = {x_50940, t_50941, L6_50985, Value(less(get(B14_50942, NM(665), SITE(65376)), Value(0.0), 1))}; invoke(t99019, NM(197), SITE(65377), t99020, uint32_t(4)); }); });
}
if (truthy(get(G.low_68, NM(2567), SITE(65378)))) {
{
if (truthy(get(G.HUD_71, NM(551), SITE(65379)))) {
{
(void)({ const double t99021 = 0.0; set(B14_50942, NM(1419), Value(t99021), SITE(65380)); t99021; });
(void)({ const Value t99022 = w_50944; set(B14_50942, NM(2701), t99022, SITE(65381)); t99022; });
}
}
(void)({ const Value t99023 = B14_50942; ({ const Value t99024[] = {x_50940, t_50941, ({ Obj* t99025 = object(2); copyInto(t99025, L6_50985); t99025->put(NM(2080), Value((top3_50979 + (truthy(get(G.HUD_71, NM(551), SITE(65382))) ? (worn4_50982 ? (-2.0) : 8.0) : 22.0)))); Value{t99025}; })}; invoke(t99023, NM(777), SITE(65383), t99024, uint32_t(3)); }); });
}
} else {
if (truthy(get(G.HUD_71, NM(551), SITE(65384)))) {
{
if (!truthy(apart4_50981)) {
(void)({ const Value t99026 = B14_50942; ({ const Value t99027[] = {x_50940, t_50941, L6_50985}; invoke(t99026, NM(777), SITE(65385), t99027, uint32_t(3)); }); });
}
}
} else {
{
double v_50986 = std::fabs(Jround(num(({ const Value t99028 = get(self, NM(989), SITE(65386)); ({ const Value t99029[] = {TX(1811), Value(({ Value t99031 = ({ const Value t99030 = get(t_50941, NM(1991), SITE(65387)); truthy(t99030) ? t99030 : Value(0.0); }); (num(t99031) * num(get(G.U_21, NM(152), SITE(65388)))); })), Value(300.0), Value(0.0)}; invoke(t99028, NM(81), SITE(65389), t99029, uint32_t(4)); }); })))); double y_50987 = (top3_50979 + 15.0);
if ((less(get(t_50941, NM(449), SITE(65390)), Value(0.0), 1) && !truthy(({ const Value t99034 = get(G.HUD_71, NM(1063), SITE(65391)); !truthy(t99034) ? t99034 : ({ const Value t99032 = get(get(global(NM(5), SITE(65392)), NM(6), SITE(65393)), NM(18), SITE(65394)); ({ const Value t99033[] = {TX(3014)}; invoke(t99032, NM(2081), SITE(65395), t99033, uint32_t(1)); }); }); })))) {
{
(void)({ const Value t99036 = ({ const Value t99035[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t99035, uint32_t(2)); }); set(x_50940, NM(26), t99036, SITE(65396)); t99036; });
Value u_50988 = get(({ const Value t99037 = x_50940; ({ const Value t99038[] = {get(G.U_21, NM(126), SITE(65397))}; invoke(t99037, NM(28), SITE(65398), t99038, uint32_t(1)); }); }), NM(29), SITE(65399));
double z__50989 = (less(w_50944, Value(380.0), 0) ? 25.0 : 29.0);
(void)({ const Value t99040 = ({ const Value t99039[] = {Value(z__50989), Value(600.0)}; call(G.F_31, undefined, t99039, uint32_t(2)); }); set(x_50940, NM(26), t99040, SITE(65400)); t99040; });
Value n4_50990 = get(({ const Value t99041 = x_50940; ({ const Value t99042[] = {TX(5440)}; invoke(t99041, NM(28), SITE(65401), t99042, uint32_t(1)); }); }), NM(29), SITE(65402)); double l_50991 = ({ double t99044 = ({ double t99043 = (num(w_50944) / 2.0); (t99043 - (num(add(add(n4_50990, u_50988), Value(36.0))) / 2.0)); }); (t99044 - (less(w_50944, Value(380.0), 0) ? 9.0 : 0.0)); });
(void)({ Value t99046 = (equal(get(t_50941, NM(38), SITE(65405)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50941, NM(38), SITE(65404))) ? TX(18) : get(t_50941, NM(38), SITE(65403)))); Value t99047 = ({ const Value t99045[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t99045, uint32_t(2)); }); f4(x_50940, t99046, Value((l_50991 + 8.0)), Value(y_50987), t99047, get(G.C_30, NM(211), SITE(65406)), TX(11)); });
(void)({ Value t99049 = add(Value((l_50991 + 32.0)), n4_50990); Value t99050 = ({ const Value t99048[] = {Value(z__50989), Value(600.0)}; call(G.F_31, undefined, t99048, uint32_t(2)); }); f4(x_50940, Value(v_50986), t99049, Value(y_50987), t99050, get(G.C_30, NM(39), SITE(65407)), undefined); });
(void)({ const Value t99051[] = {x_50940, get(G.U_21, NM(126), SITE(65408)), add(Value((l_50991 + 36.0)), n4_50990), Value(y_50987), Value(12.5), get(G.C_30, NM(211), SITE(65409))}; call(G.label_60, undefined, t99051, uint32_t(6)); });
}
}
if (truthy(get(G.HUD_71, NM(1063), SITE(65410)))) {
{
(void)({ const Value t99052 = TX(534); set(x_50940, NM(37), t99052, SITE(65411)); t99052; });
(void)({ const double t99053 = 0.0; set(x_50940, NM(25), Value(t99053), SITE(65412)); t99053; });
return undefined;
}
}
(void)({ const double t99054 = ((num(w_50944) / 2.0) - 90.0); set(B14_50942, NM(1419), Value(t99054), SITE(65413)); t99054; });
(void)({ const double t99055 = ((num(w_50944) / 2.0) + 90.0); set(B14_50942, NM(2701), Value(t99055), SITE(65414)); t99055; });
(void)({ const Value t99056 = B14_50942; ({ const Value t99057[] = {x_50940, t_50941, ({ Obj* t99058 = object(2); copyInto(t99058, L6_50985); t99058->put(NM(2080), Value((top3_50979 - 8.0))); Value{t99058}; })}; invoke(t99056, NM(777), SITE(65415), t99057, uint32_t(3)); }); });
}
}
}
}
}
if ((!truthy(get(G.HUD_71, NM(551), SITE(65416))) && !truthy(({ const double t99059 = up6_50943; !truthy(t99059) ? Value(t99059) : Value(less(get(G.HUD_71, NM(452), SITE(65417)), Value(0.0), 1)); })))) {
(void)({ Value t99065 = G.HUD_71; ({ const Value t99064 = ({ const Value t99062 = ({ const Value t99060 = all6_50960; ({ const Value t99061[] = {Value(0.0), Value(n3_50961)}; invoke(t99060, NM(74), SITE(65418), t99061, uint32_t(2)); }); }); ({ const Value t99063[] = {Value(function(w7106, "", 1, {}, 2))}; invoke(t99062, NM(16), SITE(65419), t99063, uint32_t(1)); }); }); set(t99065, NM(2235), t99064, SITE(65420)); t99064; }); });
}
if (truthy(lengthOf(get(G.HUD_71, NM(2235), SITE(65421)), SITE(65422)))) {
(void)({ const Value t99068 = ({ const Value t99066 = all6_50960; ({ const Value t99067[] = {Value(0.0), Value(n3_50961)}; invoke(t99066, NM(74), SITE(65423), t99067, uint32_t(2)); }); }); ({ const Value t99069[] = {Value(function(w7107, "", 2, {at19_50969, Value(ch2_50965), t_50941, cw_50955, x_50940, B14_50942, fz_50966, desk_50950, grey2_50970, self}, 2))}; invoke(t99068, NM(21), SITE(65424), t99069, uint32_t(1)); }); });
}
(void)({ const double t99070 = 1.0; set(x_50940, NM(30), Value(t99070), SITE(65425)); t99070; });
(void)({ const Value t99071 = TX(534); set(x_50940, NM(37), t99071, SITE(65426)); t99071; });
(void)({ const double t99072 = 0.0; set(x_50940, NM(25), Value(t99072), SITE(65427)); t99072; });
return undefined;
}
// pick7 1540
Value f7156(Value e_51253, Value t_51254, double n3_51239, Value skip_51235, Value from4_51238) { 
Value l2_51255 = Value(array());
{ double i_51256 = 0.0;
for (; (i_51256 <= n3_51239); (i_51256 = (i_51256 + 1.0))) {
if (((!truthy(({ const Value t99523 = skip_51235; !truthy(t99523) ? t99523 : Value((i_51256 == n3_51239)); })) && less(Value((i_51256 * 10.0)), from4_51238, 3)) && (less(Value((i_51256 * 10.0)), t_51254, 2) ? (Jmod(((i_51256 * 10.0) - num(from4_51238)), num(e_51253)) == 0.0) : (({ double t99524 = ((i_51256 * 10.0) - num(t_51254)); Jmod(t99524, (2.0 * num(e_51253))); }) == 0.0)))) {
(void)({ const Value t99525 = l2_51255; ({ const Value t99526[] = {Value(i_51256)}; invoke(t99525, NM(2), SITE(65792), t99526, uint32_t(1)); }); });
}
} }
return l2_51255;
}
// live 1741
Value w7175(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51172 = c.fn->held_()[0]; const Value water5_51173 = c.fn->held_()[1]; const Value fuel2_51174 = c.fn->held_()[2]; const Value oilP2_51171 = c.fn->held_()[3]; const Value volt2_51176 = c.fn->held_()[4]; const Value ITAL_51185 = c.fn->held_()[5];  Value p_51358 = c[0]; Value S44_51359 = c[1]; Value D11_51360 = c[2]; Value v_51361 = c[3]; 
Value t_51362 = get(v_51361, NM(174), SITE(65961));
(void)({ const Value t99817 = listed({({ const Value t99812[] = {t_51362}; call(oilT2_51172, undefined, t99812, uint32_t(1)); }), ({ const Value t99813[] = {t_51362}; call(water5_51173, undefined, t99813, uint32_t(1)); }), ({ const Value t99814[] = {t_51362, D11_51360}; call(fuel2_51174, undefined, t99814, uint32_t(2)); }), ({ const Value t99815[] = {t_51362}; call(oilP2_51171, undefined, t99815, uint32_t(1)); }), ({ const Value t99816[] = {t_51362}; call(volt2_51176, undefined, t99816, uint32_t(1)); })}); ({ const Value t99818[] = {Value(function(w7176, "", 2, {p_51358, self}, 2))}; invoke(t99817, NM(21), SITE(65962), t99818, uint32_t(1)); }); });
(void)({ const Value t99819 = p_51358; ({ const Value t99820[] = {get(v_51361, NM(38), SITE(65963)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t99821 = v_51361; ({ const Value t99822[] = {TX(5595), TX(5608)}; invoke(t99821, NM(190), SITE(65964), t99822, uint32_t(2)); }); }), ({ Obj* t99823 = object(2); copyInto(t99823, ITAL_51185); t99823->put(NM(1960), Value(17.0)); Value{t99823}; })}; invoke(t99819, NM(2731), SITE(65965), t99820, uint32_t(6)); }); });
(void)({ const Value t99824 = p_51358; ({ const Value t99825[] = {get(v_51361, NM(1110), SITE(65966)), Value((-28.0)), Value(54.0), Value(14.5), TX(5595), ({ Obj* t99826 = object(2); copyInto(t99826, ITAL_51185); t99826->put(NM(1960), Value(36.0)); Value{t99826}; })}; invoke(t99824, NM(2731), SITE(65967), t99825, uint32_t(6)); }); });
(void)({ const Value t99827 = p_51358; ({ const Value t99828[] = {get(v_51361, NM(2739), SITE(65968)), Value((-28.0)), Value(66.6), Value(6.8), TX(5596), made(SHAPE(1301), {Value(1.0), Value(36.0)})}; invoke(t99827, NM(39), SITE(65969), t99828, uint32_t(6)); }); });
(void)({ const Value t99829 = p_51358; ({ const Value t99830[] = {Value((-40.0)), Value(0.0), ({ const Value t99831 = p_51358; ({ const Value t99832[] = {S44_51359, get(v_51361, NM(0), SITE(65970))}; invoke(t99831, NM(1502), SITE(65971), t99832, uint32_t(2)); }); }), TX(5609), Value(82.0), Value(5.4), TX(5595), Value(18.0)}; invoke(t99829, NM(1512), SITE(65972), t99830, uint32_t(8)); }); });
(void)({ const Value t99833 = p_51358; ({ const Value t99834[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5610)}; invoke(t99833, NM(349), SITE(65973), t99834, uint32_t(4)); }); });
(void)({ const Value t99835 = p_51358; ({ const Value t99836[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5611)}; invoke(t99835, NM(48), SITE(65974), t99836, uint32_t(5)); }); });
return undefined;
}
// function 2377
Value w7219(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51663 = c.fn->held_()[0]; const Value clk2_51168 = c.fn->held_()[1]; const Value clamp64_51170 = c.fn->held_()[2]; const Value N8_51668 = c.fn->held_()[3]; const Value hub2_51669 = c.fn->held_()[4];  Value f3_51670 = c[0]; Value i_51671 = c[1]; 
const Value t100741 = listOf(element(get(self, NM(1253), SITE(66502)), i_51671)); Value X_51672 = element(t100741, 0.0); Value y_51673 = element(t100741, 1.0);
(void)({ const Value t100742 = p_51663; ({ const Value t100743[] = {X_51672, add(y_51673, Value(4.0)), ({ const Value t100744[] = {Value(((-60.0) + (120.0 * num(({ const Value t100745[] = {f3_51670, Value((-0.02)), Value(1.02)}; call(clamp64_51170, undefined, t100745, uint32_t(3)); })))))}; call(clk2_51168, undefined, t100744, uint32_t(1)); }), TX(5533), Value(23.0), Value(2.6), N8_51668, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100742, NM(1512), SITE(66503), t100743, uint32_t(9)); }); });
(void)({ const Value t100746 = p_51663; ({ const Value t100747[] = {X_51672, add(y_51673, Value(4.0)), Value(5.4), hub2_51669}; invoke(t100746, NM(349), SITE(66504), t100747, uint32_t(4)); }); });
return undefined;
}
// function 2808
Value w7255(const Call& c) { (void)c;   const Value p_51930 = c.fn->held_()[0]; const Value l_51936 = c.fn->held_()[1]; const Value m3_51937 = c.fn->held_()[2];  const Value t101409 = listOf(c[0]); Value c2_51942 = element(t101409, 0.0); Value on14_51943 = element(t101409, 1.0); Value i_51944 = c[1]; 
return ({ const Value t101410 = p_51930; ({ const Value t101411[] = {Value(({ double t101412 = (num(l_51936) - 15.0); (t101412 + (num(i_51944) * 15.0)); })), Value((num(m3_51937) - 28.0)), Value(4.8), (truthy(on14_51943) ? c2_51942 : TX(652))}; invoke(t101410, NM(349), SITE(66894), t101411, uint32_t(4)); }); });
}
// function 3184
Value w7288(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52180 = c.fn->held_()[0]; const Value clk2_51168 = c.fn->held_()[1]; const Value clamp64_51170 = c.fn->held_()[2]; const Value N8_52185 = c.fn->held_()[3]; const Value H7_52186 = c.fn->held_()[4];  Value f3_52187 = c[0]; Value i_52188 = c[1]; 
const Value t102001 = listOf(element(get(self, NM(1253), SITE(67226)), i_52188)); Value x_52189 = element(t102001, 0.0); Value y_52190 = element(t102001, 1.0); double r4_52191 = (less(i_52188, Value(3.0), 1) ? 13.4 : (truthy(i_52188) ? 9.2 : 12.6));
(void)({ const Value t102002 = p_52180; ({ const Value t102003[] = {x_52189, y_52190, ({ const Value t102004[] = {Value(((-52.0) + (104.0 * num(({ const Value t102005[] = {f3_52187, Value((-0.03)), Value(1.05)}; call(clamp64_51170, undefined, t102005, uint32_t(3)); })))))}; call(clk2_51168, undefined, t102004, uint32_t(1)); }), TX(5562), Value(r4_52191), Value(1.9), N8_52185, Value(3.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102002, NM(1512), SITE(67227), t102003, uint32_t(9)); }); });
(void)({ const Value t102006 = p_52180; ({ const Value t102007[] = {x_52189, y_52190, Value(2.6), H7_52186}; invoke(t102006, NM(349), SITE(67228), t102007, uint32_t(4)); }); });
return undefined;
}
// bowl 4988
Value w7426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53047 = c[0]; Value py2_53048 = c[1]; Value r4_53049 = c[2]; Value c0_53050 = c[3]; Value c1_53051 = c[4]; 
Value h4_53052 = ({ const Value t103684[] = {c0_53050}; call(G.hue_149, undefined, t103684, uint32_t(1)); });
if ((less(get(h4_53052, NM(117), SITE(68290)), Value(0.5), 0) && !truthy(({ const Value t103687 = ({ const Value t103686 = ({ const Value t103685 = get(self, NM(116), SITE(68291)); !truthy(t103685) ? t103685 : Value(less(get(h4_53052, NM(103), SITE(68292)), Value(0.5), 1)); }); !truthy(t103686) ? t103686 : Value(less(get(h4_53052, NM(117), SITE(68293)), Value(0.1), 1)); }); !truthy(t103687) ? t103687 : Value(less(r4_53049, Value(20.0), 1)); })))) {
return undefined;
}
(void)({ const Value t103690 = ({ const Value t103689 = self; Value t103688 = get(t103689, NM(36), SITE(68294)); if (!truthy(t103688)) { t103688 = Value(array()); set(t103689, NM(36), t103688, SITE(68295)); } t103688; }); ({ const Value t103691[] = {listed({px3_53047, py2_53048, r4_53049})}; invoke(t103690, NM(2), SITE(68296), t103691, uint32_t(1)); }); });
(void)({ const bool t103692 = true; set(self, NM(2757), Value(t103692), SITE(68297)); t103692; });
Value n3_53053 = ({ const Value t103696 = get(self, NM(116), SITE(68298)); truthy(t103696) ? t103696 : ({ const Value t103693[] = {({ const Value t103694[] = {c0_53050, ({ const Value t103695 = get(self, NM(126), SITE(68299)); truthy(t103695) ? t103695 : TX(6159); }), Value((less(get(h4_53052, NM(103), SITE(68300)), Value(0.4), 1) ? 0.0 : 0.5))}; call(G.toward_152, undefined, t103694, uint32_t(3)); }), TX(365), Value(0.2)}; call(G.toward_152, undefined, t103693, uint32_t(3)); }); });
(void)({ const Value t103697[] = {px3_53047, py2_53048, r4_53049, n3_53053, ({ const Value t103698[] = {n3_53053, TX(365), Value(0.17)}; call(G.toward_152, undefined, t103698, uint32_t(3)); })}; call(superGet(HOMECLASS, NM(914), false, self), self, t103697, uint32_t(5)); });
(void)({ const bool t103699 = false; set(self, NM(2757), Value(t103699), SITE(68301)); t103699; });
return undefined;
}
// live 5746
Value w7489(const Call& c) { Globals& G = *now_; (void)c;     Value p_53349 = c[0]; Value S44_53350 = c[1]; Value D11_53351 = c[2]; Value v_53352 = c[3]; 
(void)({ const Value t104861 = p_53349; ({ const Value t104862[] = {get(v_53352, NM(38), SITE(69037)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t104863 = v_53352; ({ const Value t104864[] = {TX(6013), TX(6393)}; invoke(t104863, NM(190), SITE(69038), t104864, uint32_t(2)); }); }), ({ Obj* t104865 = object(2); copyInto(t104865, G.SANS_166); t104865->put(NM(1960), Value(17.0)); Value{t104865}; })}; invoke(t104861, NM(2731), SITE(69039), t104862, uint32_t(6)); }); });
(void)({ const Value t104866 = p_53349; ({ const Value t104867[] = {get(v_53352, NM(1110), SITE(69040)), Value((-21.0)), Value(49.8), Value(11.5), TX(6013), ({ Obj* t104868 = object(2); copyInto(t104868, G.SANS_166); t104868->put(NM(1960), Value(34.0)); Value{t104868}; })}; invoke(t104866, NM(2731), SITE(69041), t104867, uint32_t(6)); }); });
(void)({ const Value t104869 = p_53349; ({ const Value t104870[] = {get(v_53352, NM(2739), SITE(69042)), Value((-21.0)), Value(60.0), Value(6.0), TX(6391), made(SHAPE(1301), {Value(1.0), Value(34.0)})}; invoke(t104869, NM(39), SITE(69043), t104870, uint32_t(6)); }); });
(void)({ const Value t104871 = p_53349; ({ const Value t104872[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t104873[] = {get(v_53352, NM(174), SITE(69044))}; call(G.oilP_154, undefined, t104873, uint32_t(1)); }), TX(5704)}; invoke(t104871, NM(2737), SITE(69045), t104872, uint32_t(7)); }); });
(void)({ const Value t104874 = p_53349; ({ const Value t104875[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t104876[] = {get(v_53352, NM(174), SITE(69046))}; call(G.water_156, undefined, t104876, uint32_t(1)); }), TX(5704)}; invoke(t104874, NM(2737), SITE(69047), t104875, uint32_t(7)); }); });
(void)({ const Value t104877 = p_53349; ({ const Value t104878[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t104879[] = {get(v_53352, NM(174), SITE(69048)), D11_53351}; call(G.fuel_157, undefined, t104879, uint32_t(2)); }), TX(5704)}; invoke(t104877, NM(2737), SITE(69049), t104878, uint32_t(7)); }); });
(void)({ const Value t104880 = p_53349; ({ const Value t104881[] = {Value((-36.0)), Value(0.0), ({ const Value t104882 = p_53349; ({ const Value t104883[] = {S44_53350, get(v_53352, NM(0), SITE(69050))}; invoke(t104882, NM(1502), SITE(69051), t104883, uint32_t(2)); }); }), TX(5562), Value(66.0), Value(5.4), TX(6394), Value(16.0)}; invoke(t104880, NM(1512), SITE(69052), t104881, uint32_t(8)); }); });
(void)({ const Value t104884 = p_53349; ({ const Value t104885[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(6041)}; invoke(t104884, NM(349), SITE(69053), t104885, uint32_t(4)); }); });
(void)({ const Value t104886 = p_53349; ({ const Value t104887[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5883)}; invoke(t104886, NM(48), SITE(69054), t104887, uint32_t(5)); }); });
return undefined;
}
// function 8010
Value w7723(const Call& c) { (void)c;     Value c2_54457 = c[0]; 
return listed({get(c2_54457, NM(152), SITE(71327)), Value(({ Value t107704 = get(c2_54457, NM(7), SITE(71328)); (num(t107704) - num(get(c2_54457, NM(61), SITE(71329)))); })), ({ Value t107705 = get(c2_54457, NM(7), SITE(71330)); add(t107705, get(c2_54457, NM(61), SITE(71331))); })});
}
// trip 8127
Value w7748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_54541 = ({ Value t107870 = get(self, NM(474), SITE(71524)); (num(t107870) * num(get(G.U_21, NM(152), SITE(71525)))); });
return ((w_54541 < 1000.0) ? ({ const Value t107871 = Value(w_54541); ({ const Value t107872[] = {Value(1.0)}; invoke(t107871, NM(437), SITE(71526), t107872, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_54541)))));
}
// constructor 8591
Value w7795(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t108642 = false; set(self, NM(220), Value(t108642), SITE(72271)); t108642; });
(void)({ const Value t108643 = Value(array()); set(self, NM(855), t108643, SITE(72272)); t108643; });
(void)({ const Value t108644 = construct(global(NM(679), SITE(72273)), nullptr, uint32_t(0)); set(self, NM(2235), t108644, SITE(72274)); t108644; });
(void)({ const double t108645 = 0.0; set(self, NM(126), Value(t108645), SITE(72275)); t108645; });
(void)({ const double t108646 = 0.0; set(self, NM(1286), Value(t108646), SITE(72276)); t108646; });
(void)({ const double t108647 = 0.0; set(self, NM(2318), Value(t108647), SITE(72277)); t108647; });
(void)({ const double t108648 = 0.0; set(self, NM(2793), Value(t108648), SITE(72278)); t108648; });
(void)({ const double t108649 = 0.0; set(self, NM(1069), Value(t108649), SITE(72279)); t108649; });
(void)({ const Value t108650 = self; invoke(t108650, NM(530), SITE(72280), nullptr, uint32_t(0)); });
return self;
}
// function 8643
Value w7804(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_54860 = c[0]; 
return ({ const Value t108740 = self; ({ const Value t108741[] = {TX(5299), t_54860}; invoke(t108740, NM(2817), SITE(72359), t108741, uint32_t(2)); }); });
}
// function 8647
Value w7808(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t108756 = self; ({ const Value t108757[] = {(truthy(get(global(NM(5), SITE(72371)), NM(1158), SITE(72372))) ? TX(6812) : TX(6813))}; invoke(t108756, NM(2239), SITE(72373), t108757, uint32_t(1)); }); });
(void)({ const double t108758 = 0.0; set(self, NM(1286), Value(t108758), SITE(72374)); t108758; });
if (truthy(get(global(NM(5), SITE(72375)), NM(1158), SITE(72376)))) {
(void)({ const Value t108759 = self; ({ const Value t108760[] = {Value(true)}; invoke(t108759, NM(2527), SITE(72377), t108760, uint32_t(1)); }); });
}
return undefined;
}
// now 8837
Value w7835(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t109026 = get(G.TICK_248, NM(174), SITE(72641)); !t109026.none() ? t109026 : ({ const Value t109025 = global(NM(218), SITE(72642)); invoke(t109025, NM(219), SITE(72643), nullptr, uint32_t(0)); }); });
}
// reset 9751
Value w7905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109519 = null; set(self, NM(2582), t109519, SITE(72951)); t109519; });
return undefined;
}
// wipe 11441
Value w8086(const Call& c) { (void)c;     Value P15_56148 = c[0]; Value y_56149 = c[1]; Value l_56150 = c[2]; Value t111298 = c[3]; if (t111298.undef()) t111298 = Value(true); Value two11_56151 = t111298; 
(void)({ const Value t111299 = P15_56148; ({ const Value t111300[] = {glue({TX(89), Value(((-num(l_56150)) * 0.1)), TX(1), y_56149, TX(69), Value(((-num(l_56150)) * 0.96)), TX(1), add(y_56149, Value(4.0))}), Value(1.0), TX(70), Value(0.9)}; invoke(t111299, NM(117), SITE(73955), t111300, uint32_t(4)); }); });
if (truthy(two11_56151)) {
(void)({ const Value t111301 = P15_56148; ({ const Value t111302[] = {glue({TX(89), Value((num(l_56150) * 0.9)), TX(1), y_56149, TX(69), Value((num(l_56150) * 0.12)), TX(1), add(y_56149, Value(4.4))}), Value(1.0), TX(70), Value(0.9)}; invoke(t111301, NM(117), SITE(73956), t111302, uint32_t(4)); }); });
}
return undefined;
}
// back 11783
Value w8106(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56195 = c[0]; 
(void)({ const Value t111506 = P15_56195; ({ const Value t111507[] = {TX(6951), Value(0.5), TX(123), Value(0.7)}; invoke(t111506, NM(117), SITE(74014), t111507, uint32_t(4)); }); });
(void)({ const Value t111508[] = {P15_56195, TX(6952)}; call(G.line_468, undefined, t111508, uint32_t(2)); });
(void)({ const Value t111509 = P15_56195; ({ const Value t111510[] = {({ const Value t111511[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan_447, undefined, t111511, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111509, NM(116), SITE(74015), t111510, uint32_t(3)); }); });
(void)({ const Value t111512 = P15_56195; ({ const Value t111513[] = {({ const Value t111514[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx3_445, undefined, t111514, uint32_t(4)); }), TX(119), Value(0.6)}; invoke(t111512, NM(116), SITE(74016), t111513, uint32_t(3)); }); });
(void)({ const Value t111515[] = {P15_56195, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(6953), Value(false), Value(2.4)}; call(G.lam_7223, undefined, t111515, uint32_t(5)); });
(void)({ const Value t111516 = P15_56195; ({ const Value t111517[] = {TX(287), ({ const Value t111518[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx3_445, undefined, t111518, uint32_t(5)); })}; invoke(t111516, NM(133), SITE(74017), t111517, uint32_t(2)); }); });
(void)({ const Value t111519 = P15_56195; ({ const Value t111520[] = {({ const Value t111521[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx3_445, undefined, t111521, uint32_t(5)); }), TX(6943)}; invoke(t111519, NM(129), SITE(74018), t111520, uint32_t(2)); }); });
return undefined;
}
// nose 12005
Value w8125(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56236 = c[0]; 
(void)({ Value t111722 = ({ const Value t111721[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_444, undefined, t111721, uint32_t(4)); }); f97(P15_56236, t111722, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t111723 = P15_56236; ({ const Value t111724[] = {TX(143), ({ const Value t111725[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_444, undefined, t111725, uint32_t(4)); })}; invoke(t111723, NM(133), SITE(74082), t111724, uint32_t(2)); }); });
Value d_56237 = ({ const Value t111726[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111726, uint32_t(7)); });
(void)({ const Value t111727[] = {P15_56236, d_56237, Value(62.0), Value(77.0)}; call(G.hole_470, undefined, t111727, uint32_t(4)); });
(void)({ const Value t111728[] = {P15_56236, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(152), Value(0.55), Value(0.9)}; call(G.slats_469, undefined, t111728, uint32_t(9)); });
(void)({ const Value t111729 = P15_56236; ({ const Value t111730[] = {d_56237, Value(1.4), TX(116), Value(0.8)}; invoke(t111729, NM(117), SITE(74083), t111730, uint32_t(4)); }); });
(void)({ const Value t111731[] = {P15_56236, ({ const Value t111732[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan_447, undefined, t111732, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole_470, undefined, t111731, uint32_t(4)); });
(void)({ const Value t111733 = P15_56236; ({ const Value t111734[] = {({ const Value t111735[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t111735, uint32_t(5)); }), TX(119)}; invoke(t111733, NM(116), SITE(74084), t111734, uint32_t(2)); }); });
(void)({ const Value t111736 = P15_56236; ({ const Value t111737[] = {({ const Value t111738[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx3_445, undefined, t111738, uint32_t(5)); }), TX(119)}; invoke(t111736, NM(129), SITE(74085), t111737, uint32_t(2)); }); });
(void)({ const Value t111739 = P15_56236; ({ const Value t111740[] = {({ const Value t111741[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx3_445, undefined, t111741, uint32_t(5)); }), TX(119)}; invoke(t111739, NM(116), SITE(74086), t111740, uint32_t(2)); }); });
(void)({ const Value t111742 = P15_56236; ({ const Value t111743[] = {({ const Value t111744[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx3_445, undefined, t111744, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t111742, NM(135), SITE(74087), t111743, uint32_t(4)); }); });
(void)({ const Value t111745 = P15_56236; ({ const Value t111746[] = {({ const Value t111747[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov3_446, undefined, t111747, uint32_t(4)); }), TX(152), Value(0.85)}; invoke(t111745, NM(129), SITE(74088), t111746, uint32_t(3)); }); });
(void)({ const Value t111748 = P15_56236; ({ const Value t111749[] = {TX(6978), Value(1.4), TX(119), Value(1.0)}; invoke(t111748, NM(128), SITE(74089), t111749, uint32_t(4)); }); });
return undefined;
}
// discs 12432
Value w8155(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56320 = c[0]; Value x_56321 = c[1]; Value r4_56322 = c[2]; Value l_56323 = c[3]; Value t112161 = c[4]; if (t112161.undef()) t112161 = TX(119); Value rim4_56324 = t112161; 
for (Walk t112162(l_56323); t112162.next();) { const Value t112163 = listOf(t112162.now()); Value k_56325 = element(t112163, 0.0); Value y_56326 = element(t112163, 1.0);
{
(void)({ const Value t112164 = P15_56320; ({ const Value t112165[] = {({ const Value t112166[] = {x_56321, y_56326, add(r4_56322, Value(1.3))}; call(G.ov3_446, undefined, t112166, uint32_t(3)); }), rim4_56324}; invoke(t112164, NM(129), SITE(74208), t112165, uint32_t(2)); }); });
(void)({ const Value t112167 = P15_56320; ({ const Value t112168[] = {k_56325, ({ const Value t112169[] = {x_56321, y_56326, r4_56322}; call(G.ov3_446, undefined, t112169, uint32_t(3)); })}; invoke(t112167, NM(133), SITE(74209), t112168, uint32_t(2)); }); });
if (truthy(({ const Value t112170[] = {P15_56320}; call(G.dim_454, undefined, t112170, uint32_t(1)); }))) {
(void)({ const Value t112171 = P15_56320; ({ const Value t112172[] = {({ const Value t112173[] = {x_56321, y_56326, r4_56322}; call(G.ov3_446, undefined, t112173, uint32_t(3)); }), Value((num(y_56326) - num(r4_56322))), add(y_56326, r4_56322), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t112171, NM(135), SITE(74210), t112172, uint32_t(4)); }); });
}
}
}
return undefined;
}
// face 12829
Value w8182(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56381 = c[0]; 
(void)({ const Value t112636 = P15_56381; ({ const Value t112637[] = {({ const Value t112638[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx3_445, undefined, t112638, uint32_t(4)); }), TX(165)}; invoke(t112636, NM(116), SITE(74339), t112637, uint32_t(2)); }); });
return undefined;
}
// function 13182
Value w8211(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56446 = c.fn->held_()[0];   
return ({ const Value t113122 = P15_56446; ({ const Value t113123[] = {({ const Value t113124[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx3_445, undefined, t113124, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t113122, NM(116), SITE(74481), t113123, uint32_t(2)); }); });
}
// trailer 13515
Value w8235(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56497 = c[0]; 
return f109(({ Obj* t113412 = object(8); t113412->put(NM(152), Value(0.2)); t113412->put(NM(142), G.BOX_467); t113412->put(NM(174), G.ART_525); t113412->put(NM(138), Value(260.0)); t113412->put(NM(175), Value(80.0)); t113412->put(NM(176), Value(26.0)); t113412->put(NM(166), Value(function(w8236, "nose", 1, {q2_56497}, 0))); copyInto(t113412, q2_56497); Value{t113412}; }));
}
// back 13632
Value w8247(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56522 = c[0]; 
(void)({ const Value t113525 = P15_56522; ({ const Value t113526[] = {({ const Value t113527[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx3_445, undefined, t113527, uint32_t(4)); }), Value(1.0), TX(70), Value(0.6)}; invoke(t113525, NM(117), SITE(74589), t113526, uint32_t(4)); }); });
{ double y_56523 = 158.0;
for (; (y_56523 < 372.0); (void)(y_56523 = (y_56523 + 34.0))) {
(void)({ const Value t113529 = P15_56522; ({ const Value t113530[] = {({ const Value t113531[] = {Value(9.0), Value(y_56523), Value(107.0), Value((y_56523 + 18.0)), Value(2.0)}; call(G.bx3_445, undefined, t113531, uint32_t(5)); }), TX(70), Value(0.16)}; invoke(t113529, NM(129), SITE(74590), t113530, uint32_t(3)); }); });
(void)({ const Value t113532 = P15_56522; ({ const Value t113533[] = {glue({TX(7076), Value((y_56523 + 18.0)), TX(146), Value((y_56523 + 18.0))}), Value(0.8), TX(113), Value(0.5)}; invoke(t113532, NM(128), SITE(74591), t113533, uint32_t(4)); }); });
} }
(void)f117(P15_56522, 113.0, 143.0, 385.0, made(SHAPE(1419), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t113534(listed({Value(135.0), Value(383.0)})); t113534.next();) { Value y_56524 = t113534.now();
{
(void)({ const Value t113535 = P15_56522; ({ const Value t113536[] = {({ const Value t113537[] = {Value(110.0), y_56524, Value(122.0), add(y_56524, Value(12.0)), Value(1.0)}; call(G.bx3_445, undefined, t113537, uint32_t(5)); }), TX(281)}; invoke(t113535, NM(129), SITE(74592), t113536, uint32_t(2)); }); });
(void)({ const Value t113538 = P15_56522; ({ const Value t113539[] = {({ const Value t113540[] = {Value(116.0), add(y_56524, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113540, uint32_t(4)); }), TX(70)}; invoke(t113538, NM(129), SITE(74593), t113539, uint32_t(2)); }); });
}
}
(void)({ const Value t113541 = P15_56522; ({ const Value t113542[] = {({ const Value t113543[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx3_445, undefined, t113543, uint32_t(5)); }), TX(92), Value(0.5)}; invoke(t113541, NM(116), SITE(74594), t113542, uint32_t(3)); }); });
(void)({ const Value t113544 = P15_56522; ({ const Value t113545[] = {({ const Value t113546[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx3_445, undefined, t113546, uint32_t(5)); }), TX(92), Value(0.4)}; invoke(t113544, NM(116), SITE(74595), t113545, uint32_t(3)); }); });
(void)f118(P15_56522, 132.0, undefined);
(void)({ const Value t113547[] = {P15_56522, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_522, undefined, t113547, uint32_t(4)); });
return undefined;
}
// back 13914
Value w8263(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56557 = c[0]; 
Value l_56558 = ({ const Value t113700[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx3_445, undefined, t113700, uint32_t(5)); });
(void)f117(P15_56557, 104.0, 198.0, 312.0, made(SHAPE(1419), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t113701 = P15_56557; ({ const Value t113702[] = {l_56558, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t113701, NM(116), SITE(74641), t113702, uint32_t(2)); }); });
(void)({ const Value t113703 = P15_56557; ({ const Value t113704[] = {l_56558, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t113703, NM(127), SITE(74642), t113704, uint32_t(4)); }); });
{ double x_56559 = 8.0;
for (; (x_56559 < 104.0); (void)(x_56559 = (x_56559 + 12.0))) {
(void)({ const Value t113706 = P15_56557; ({ const Value t113707[] = {glue({TX(89), Value(x_56559), TX(7087), Value(x_56559), TX(7088)}), Value(0.8), TX(70), Value(0.22)}; invoke(t113706, NM(128), SITE(74643), t113707, uint32_t(4)); }); });
} }
(void)({ const Value t113708 = P15_56557; ({ const Value t113709[] = {l_56558, Value(0.9), TX(70), Value(0.7)}; invoke(t113708, NM(117), SITE(74644), t113709, uint32_t(4)); }); });
(void)({ const Value t113710 = P15_56557; ({ const Value t113711[] = {({ const Value t113712[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx3_445, undefined, t113712, uint32_t(5)); }), TX(119)}; invoke(t113710, NM(129), SITE(74645), t113711, uint32_t(2)); }); });
(void)({ const Value t113713 = P15_56557; ({ const Value t113714[] = {TX(7089), Value(3.0), TX(152), Value(0.9)}; invoke(t113713, NM(128), SITE(74646), t113714, uint32_t(4)); }); });
(void)f131(P15_56557, 92.0, made(SHAPE(1313), {Value(104.0)}));
(void)({ const Value t113715[] = {P15_56557, Value(100.0), Value(312.0)}; call(G.tops_524, undefined, t113715, uint32_t(3)); });
(void)({ const Value t113716 = P15_56557; ({ const Value t113717[] = {({ const Value t113718[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_444, undefined, t113718, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t113716, NM(129), SITE(74647), t113717, uint32_t(2)); }); });
return undefined;
}
// formsOf 19238
Value w8533(const Call& c) { Globals& G = *now_; (void)c;     Value i_57625 = c[0]; 
return ({ const Value t120860 = G.kept2_606; const Value t120861 = i_57625; Value t120859 = element(t120860, t120861); if (t120859.none()) { t120859 = ({ const Value t120863 = ({ const Value t120862 = element(G.FORMS_605, i_57625); truthy(t120862) ? t120862 : Value(array()); }); ({ const Value t120864[] = {Value(function(w8534, "", 1, {i_57625}, 2))}; invoke(t120863, NM(16), SITE(77126), t120864, uint32_t(1)); }); }); put(t120860, t120861, t120859); } t120859; });
}
// function 20020
Value w8601(const Call& c) { Globals& G = *now_; (void)c;   const Value x_57826 = c.fn->held_()[0]; const Value C7_57819 = c.fn->held_()[1]; const Value H7_57820 = c.fn->held_()[2];  Value d_57827 = c[0]; 
return listed({({ const Value t121245[] = {add(x_57826, d_57827), Value((num(C7_57819) - 4.0)), Value(0.9)}; call(G.st2_657, undefined, t121245, uint32_t(3)); }), ({ const Value t121246[] = {add(x_57826, d_57827), Value((num(element(H7_57820, 1.0)) - 8.0)), Value(0.9)}; call(G.st2_657, undefined, t121246, uint32_t(3)); })});
}
// num3 23367
Value w8622(const Call& c) { (void)c;     Value s2_57882 = c[0]; 
return ({ const Value t121373 = ({ const Value t121371 = s2_57882; ({ const Value t121372[] = {TX(1)}; invoke(t121371, NM(20), SITE(77416), t121372, uint32_t(1)); }); }); ({ const Value t121374[] = {global(NM(305), SITE(77417))}; invoke(t121373, NM(16), SITE(77418), t121374, uint32_t(1)); }); });
}
// stalks 25488
Value w8717(const Call& c) { (void)c;     Value P15_58196 = c[0]; Value y_58197 = c[1]; Value t121966 = c[2]; if (t121966.undef()) t121966 = Value(24.0); Value l_58198 = t121966; Value t121967 = c[3]; if (t121967.undef()) t121967 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_58199 = t121967; 
(void)({ const Value t121968 = P15_58196; ({ const Value t121969[] = {glue({TX(8177), y_58197, TX(69), Value((-num(l_58198))), TX(1), add(y_58197, Value(2.6))}), Value(1.7), col_58199, Value(1.0)}; invoke(t121968, NM(117), SITE(77700), t121969, uint32_t(4)); }); });
(void)({ const Value t121970 = P15_58196; ({ const Value t121971[] = {glue({TX(8178), y_58197, TX(69), l_58198, TX(1), add(y_58197, Value(2.6))}), Value(1.7), col_58199, Value(1.0)}; invoke(t121970, NM(117), SITE(77701), t121971, uint32_t(4)); }); });
return undefined;
}
// dash 26288
Value w8743(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58351 = c[0]; 
(void)({ const Value t123655 = P15_58351; ({ const Value t123656[] = {({ const Value t123657[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box4_742, undefined, t123657, uint32_t(5)); }), TX(70)}; invoke(t123655, NM(116), SITE(78267), t123656, uint32_t(2)); }); });
(void)({ const Value t123658 = P15_58351; ({ const Value t123659[] = {({ const Value t123660[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t123660, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t123658, NM(127), SITE(78268), t123659, uint32_t(4)); }); });
(void)({ const Value t123661 = P15_58351; ({ const Value t123662[] = {({ const Value t123663[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t123663, uint32_t(4)); }), TX(70)}; invoke(t123661, NM(116), SITE(78269), t123662, uint32_t(2)); }); });
Value d_58352 = ({ const Value t123664[] = {TX(8504)}; call(G.shut_739, undefined, t123664, uint32_t(1)); });
(void)({ const Value t123665 = P15_58351; ({ const Value t123666[] = {d_58352, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t123665, NM(116), SITE(78270), t123666, uint32_t(2)); }); });
(void)({ const Value t123667 = P15_58351; ({ const Value t123668[] = {d_58352, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t123667, NM(127), SITE(78271), t123668, uint32_t(4)); }); });
(void)({ const Value t123669 = P15_58351; ({ const Value t123670[] = {({ const Value t123671[] = {TX(8505)}; call(G.shut_739, undefined, t123671, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t123669, NM(127), SITE(78272), t123670, uint32_t(4)); }); });
(void)({ const Value t123672 = P15_58351; ({ const Value t123673[] = {({ const Value t123674[] = {TX(8506)}; call(G.shut_739, undefined, t123674, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t123672, NM(127), SITE(78273), t123673, uint32_t(4)); }); });
(void)({ const Value t123675 = P15_58351; ({ const Value t123676[] = {({ const Value t123677[] = {TX(8507)}; call(G.run2_740, undefined, t123677, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t123675, NM(117), SITE(78274), t123676, uint32_t(4)); }); });
(void)({ const Value t123678 = P15_58351; ({ const Value t123679[] = {({ const Value t123680[] = {TX(8508)}; call(G.run2_740, undefined, t123680, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123678, NM(117), SITE(78275), t123679, uint32_t(4)); }); });
(void)({ const Value t123681 = P15_58351; ({ const Value t123682[] = {({ const Value t123683[] = {TX(8509)}; call(G.shut_739, undefined, t123683, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t123681, NM(116), SITE(78276), t123682, uint32_t(2)); }); });
(void)({ const Value t123684 = P15_58351; ({ const Value t123685[] = {({ const Value t123686[] = {TX(8510)}; call(G.run2_740, undefined, t123686, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t123684, NM(117), SITE(78277), t123685, uint32_t(4)); }); });
(void)({ const Value t123687[] = {P15_58351, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t123687, uint32_t(7)); });
(void)({ const Value t123688 = P15_58351; ({ const Value t123689[] = {({ const Value t123690[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t123690, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t123688, NM(116), SITE(78278), t123689, uint32_t(2)); }); });
(void)({ const Value t123691 = P15_58351; ({ const Value t123692[] = {({ const Value t123693[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov4_741, undefined, t123693, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t123691, NM(116), SITE(78279), t123692, uint32_t(2)); }); });
(void)({ const Value t123694 = P15_58351; ({ const Value t123695[] = {TX(8511), Value(0.7), TX(152), Value(0.8)}; invoke(t123694, NM(117), SITE(78280), t123695, uint32_t(4)); }); });
(void)({ const Value t123696 = P15_58351; ({ const Value t123697[] = {({ const Value t123698[] = {TX(8512)}; call(G.shut_739, undefined, t123698, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t123696, NM(127), SITE(78281), t123697, uint32_t(4)); }); });
(void)({ const Value t123699[] = {P15_58351, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t123699, uint32_t(7)); });
(void)({ const Value t123700[] = {P15_58351, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t123700, uint32_t(7)); });
(void)({ const Value t123701 = P15_58351; ({ const Value t123702[] = {({ const Value t123703[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box4_742, undefined, t123703, uint32_t(5)); }), TX(70)}; invoke(t123701, NM(116), SITE(78282), t123702, uint32_t(2)); }); });
(void)({ const Value t123704 = P15_58351; ({ const Value t123705[] = {({ const Value t123706[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box4_742, undefined, t123706, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t123704, NM(116), SITE(78283), t123705, uint32_t(3)); }); });
(void)({ const Value t123707 = P15_58351; ({ const Value t123708[] = {({ const Value t123709[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov4_741, undefined, t123709, uint32_t(3)); }), TX(129), Value(0.8)}; invoke(t123707, NM(116), SITE(78284), t123708, uint32_t(3)); }); });
(void)({ const Value t123710 = P15_58351; ({ const Value t123711[] = {({ const Value t123712[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov4_741, undefined, t123712, uint32_t(3)); }), TX(129), Value(0.8)}; invoke(t123710, NM(116), SITE(78285), t123711, uint32_t(3)); }); });
(void)({ const Value t123713 = P15_58351; ({ const Value t123714[] = {({ const Value t123715[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box4_742, undefined, t123715, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t123713, NM(116), SITE(78286), t123714, uint32_t(2)); }); });
for (Walk t123716(listed({Value(33.4), Value(41.8), Value(50.2)})); t123716.next();) { Value x_58353 = t123716.now();
{
(void)({ const Value t123717 = P15_58351; ({ const Value t123718[] = {({ const Value t123719[] = {x_58353, Value((-46.2)), Value(3.0)}; call(G.ov4_741, undefined, t123719, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t123717, NM(116), SITE(78287), t123718, uint32_t(2)); }); });
(void)({ const Value t123720 = P15_58351; ({ const Value t123721[] = {glue({TX(89), x_58353, TX(8513)}), Value(0.7), TX(152), Value(0.8)}; invoke(t123720, NM(117), SITE(78288), t123721, uint32_t(4)); }); });
}
}
(void)({ const Value t123722 = P15_58351; ({ const Value t123723[] = {({ const Value t123724[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t123724, uint32_t(5)); }), TX(59), Value(0.85)}; invoke(t123722, NM(116), SITE(78289), t123723, uint32_t(3)); }); });
return undefined;
}
// rear 27827
Value w8823(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58679 = c[0]; 
(void)({ const Value t126124[] = {P15_58679, glue({TX(8923)})}; call(G.draw_786, undefined, t126124, uint32_t(2)); });
(void)({ const Value t126125 = P15_58679; ({ const Value t126126[] = {G.shutGlass_795, TX(128)}; invoke(t126125, NM(129), SITE(79136), t126126, uint32_t(2)); }); });
(void)({ const Value t126127 = P15_58679; ({ const Value t126128[] = {G.shutGlass_795, Value(107.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126127, NM(135), SITE(79137), t126128, uint32_t(4)); }); });
(void)({ const Value t126129[] = {P15_58679, glue({TX(8924)})}; call(G.draw_786, undefined, t126129, uint32_t(2)); });
(void)({ const Value t126130[] = {P15_58679, Value((-12.1)), Value(16.0), Value(48.0)}; call(G.chain_792, undefined, t126130, uint32_t(4)); });
(void)({ const Value t126131[] = {P15_58679, Value(31.6), Value(18.0)}; call(G.tyre2_788, undefined, t126131, uint32_t(3)); });
(void)({ const Value t126132[] = {P15_58679, glue({TX(8925)})}; call(G.draw_786, undefined, t126132, uint32_t(2)); });
(void)({ const Value t126133 = P15_58679; ({ const Value t126134[] = {({ const Value t126135[] = {TX(8926)}; call(G.half_737, undefined, t126135, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t126133, NM(117), SITE(79138), t126134, uint32_t(4)); }); });
(void)({ const Value t126136 = P15_58679; ({ const Value t126137[] = {Value(0.0), Value(65.2), Value(21.0), Value(13.0)}; invoke(t126136, NM(136), SITE(79139), t126137, uint32_t(4)); }); });
return undefined;
}
// dim15 29569
Value f8898(Value d_59059, double y02_59060, double y12_59061, Value s2_59062, Value P15_59053) { 
return ({ const Value t128786 = P15_59053; ({ const Value t128787[] = {d_59059, Value(y02_59060), Value(y12_59061), ({ const Value t128788 = s2_59062; ({ const Value t128789[] = {Value(function(w8899, "", 1, {}, 2))}; invoke(t128788, NM(16), SITE(80175), t128789, uint32_t(1)); }); })}; invoke(t128786, NM(127), SITE(80176), t128787, uint32_t(4)); }); });
}
// front 30519
Value w8952(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59339 = c[0]; 
(void)({ const Value t130401 = P15_59339; ({ const Value t130402[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t130401, NM(150), SITE(80788), t130402, uint32_t(3)); }); });
(void)({ const Value t130403 = P15_59339; ({ const Value t130404[] = {TX(9780), TX(70)}; invoke(t130403, NM(116), SITE(80789), t130404, uint32_t(2)); }); });
Value O2_59340 = ({ const Value t130405[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull2_835, undefined, t130405, uint32_t(1)); });
(void)({ const Value t130406[] = {P15_59339, O2_59340, Value(83.4), Value(132.3), made(SHAPE(1471), {Value(0.13), Value(0.28)})}; call(G.shell2_839, undefined, t130406, uint32_t(5)); });
(void)({ const Value t130407[] = {P15_59339, ({ const Value t130408[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull2_835, undefined, t130408, uint32_t(1)); }), ({ const Value t130409[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull2_835, undefined, t130409, uint32_t(1)); }), Value(86.0), Value(125.0)}; call(G.pane4_840, undefined, t130407, uint32_t(5)); });
(void)({ const Value t130410 = P15_59339; ({ const Value t130411[] = {TX(9781), Value(1.0), TX(70)}; invoke(t130410, NM(117), SITE(80790), t130411, uint32_t(3)); }); });
(void)({ const Value t130412 = P15_59339; ({ const Value t130413[] = {TX(9782), Value(1.0), TX(70)}; invoke(t130412, NM(117), SITE(80791), t130413, uint32_t(3)); }); });
(void)({ const Value t130414 = P15_59339; ({ const Value t130415[] = {({ const Value t130416[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull2_835, undefined, t130416, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.5), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t130414, NM(127), SITE(80792), t130415, uint32_t(4)); }); });
(void)({ const Value t130417 = P15_59339; ({ const Value t130418[] = {TX(9783), Value(0.5), TX(123), Value(0.8)}; invoke(t130417, NM(128), SITE(80793), t130418, uint32_t(4)); }); });
(void)({ const Value t130419 = P15_59339; ({ const Value t130420[] = {TX(9784), TX(281), Value(0.5)}; invoke(t130419, NM(116), SITE(80794), t130420, uint32_t(3)); }); });
(void)({ const Value t130421 = P15_59339; ({ const Value t130422[] = {TX(9785), TX(70)}; invoke(t130421, NM(116), SITE(80795), t130422, uint32_t(2)); }); });
(void)({ const Value t130423[] = {P15_59339, TX(9786), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.28)}), listed({Value(0.7), TX(281), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; call(G.side3_843, undefined, t130423, uint32_t(5)); });
(void)({ const Value t130424 = P15_59339; ({ const Value t130425[] = {TX(9787), TX(70)}; invoke(t130424, NM(116), SITE(80796), t130425, uint32_t(2)); }); });
for (Walk t130426(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t130426.next();) { Value y_59342 = t130426.now();
(void)({ const Value t130427 = P15_59339; ({ const Value t130428[] = {glue({TX(9788), y_59342, TX(9789), y_59342}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t130427, NM(117), SITE(80797), t130428, uint32_t(4)); }); });
}
(void)({ const Value t130429 = P15_59339; ({ const Value t130430[] = {TX(9790), Value(0.5), TX(123), Value(0.7)}; invoke(t130429, NM(117), SITE(80798), t130430, uint32_t(4)); }); });
Value L5_59341 = TX(9791);
(void)({ const Value t130431 = P15_59339; ({ const Value t130432[] = {L5_59341, TX(70)}; invoke(t130431, NM(129), SITE(80799), t130432, uint32_t(2)); }); });
(void)({ const Value t130433 = P15_59339; ({ const Value t130434[] = {TX(117), TX(9792), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t130433, NM(133), SITE(80800), t130434, uint32_t(3)); }); });
if (!truthy(({ const Value t130435[] = {P15_59339, TX(117)}; call(G.on_841, undefined, t130435, uint32_t(2)); }))) {
{
(void)({ const Value t130436 = P15_59339; ({ const Value t130437[] = {TX(9793), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t130436, NM(135), SITE(80801), t130437, uint32_t(4)); }); });
(void)({ const Value t130438 = P15_59339; ({ const Value t130439[] = {({ const Value t130440[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_838, undefined, t130440, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t130438, NM(129), SITE(80802), t130439, uint32_t(3)); }); });
(void)({ const Value t130441 = P15_59339; ({ const Value t130442[] = {({ const Value t130443[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_838, undefined, t130443, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t130441, NM(129), SITE(80803), t130442, uint32_t(3)); }); });
}
}
{ double x_59343 = 44.2;
for (; (x_59343 < 63.4); (void)(x_59343 = (x_59343 + 1.7))) {
(void)({ const Value t130445 = P15_59339; ({ const Value t130446[] = {glue({TX(89), Value(x_59343), TX(9794), Value(x_59343), TX(9795)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t130445, NM(128), SITE(80804), t130446, uint32_t(4)); }); });
} }
(void)({ const Value t130447 = P15_59339; ({ const Value t130448[] = {TX(9796), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t130447, NM(128), SITE(80805), t130448, uint32_t(4)); }); });
(void)({ const Value t130449 = P15_59339; ({ const Value t130450[] = {TX(9797), Value(0.7), TX(123), Value(0.85)}; invoke(t130449, NM(117), SITE(80806), t130450, uint32_t(4)); }); });
(void)({ const Value t130451 = P15_59339; ({ const Value t130452[] = {({ const Value t130453[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull2_835, undefined, t130453, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130451, NM(127), SITE(80807), t130452, uint32_t(4)); }); });
(void)({ const Value t130454 = P15_59339; ({ const Value t130455[] = {({ const Value t130456[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_837, undefined, t130456, uint32_t(5)); }), TX(70)}; invoke(t130454, NM(116), SITE(80808), t130455, uint32_t(2)); }); });
(void)({ const Value t130457 = P15_59339; ({ const Value t130458[] = {({ const Value t130459[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_837, undefined, t130459, uint32_t(5)); }), TX(70)}; invoke(t130457, NM(129), SITE(80809), t130458, uint32_t(2)); }); });
(void)({ const Value t130460 = P15_59339; ({ const Value t130461[] = {({ const Value t130462[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_837, undefined, t130462, uint32_t(5)); }), TX(70)}; invoke(t130460, NM(129), SITE(80810), t130461, uint32_t(2)); }); });
(void)({ const Value t130463 = P15_59339; ({ const Value t130464[] = {TX(143), TX(9798)}; invoke(t130463, NM(133), SITE(80811), t130464, uint32_t(2)); }); });
(void)({ const Value t130465 = P15_59339; ({ const Value t130466[] = {({ const Value t130467[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_837, undefined, t130467, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t130465, NM(129), SITE(80812), t130466, uint32_t(2)); }); });
{ double x_59344 = 40.6;
for (; (x_59344 < 73.0); (void)(x_59344 = (x_59344 + 1.7))) {
(void)({ const Value t130469 = P15_59339; ({ const Value t130470[] = {glue({TX(89), Value(x_59344), TX(9799), Value(x_59344), TX(9800)}), Value(0.22), TX(70), Value(0.3)}; invoke(t130469, NM(128), SITE(80813), t130470, uint32_t(4)); }); });
} }
(void)({ const Value t130471 = P15_59339; ({ const Value t130472[] = {TX(9801), Value(0.5), TX(123), Value(0.65)}; invoke(t130471, NM(117), SITE(80814), t130472, uint32_t(4)); }); });
(void)({ const Value t130473 = P15_59339; ({ const Value t130474[] = {TX(9802), TX(281)}; invoke(t130473, NM(116), SITE(80815), t130474, uint32_t(2)); }); });
(void)({ const Value t130475 = P15_59339; ({ const Value t130476[] = {TX(9802), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t130475, NM(127), SITE(80816), t130476, uint32_t(4)); }); });
(void)({ const Value t130477 = P15_59339; ({ const Value t130478[] = {({ const Value t130479[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t130479, uint32_t(5)); }), TX(70)}; invoke(t130477, NM(129), SITE(80817), t130478, uint32_t(2)); }); });
for (Walk t130480(listed({Value(14.0)})); t130480.next();) { Value x_59345 = t130480.now();
(void)({ const Value t130481 = P15_59339; ({ const Value t130482[] = {glue({TX(89), Value((num(x_59345) - 1.4)), TX(9803), add(x_59345, Value(1.4)), TX(9803), add(x_59345, Value(2.0)), TX(9804), Value((num(x_59345) - 2.0)), TX(9805)}), TX(120), Value(0.8)}; invoke(t130481, NM(129), SITE(80818), t130482, uint32_t(3)); }); });
}
(void)({ const Value t130483 = P15_59339; ({ const Value t130484[] = {({ const Value t130485[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_837, undefined, t130485, uint32_t(5)); }), TX(70)}; invoke(t130483, NM(129), SITE(80819), t130484, uint32_t(2)); }); });
(void)({ const Value t130486 = P15_59339; ({ const Value t130487[] = {({ const Value t130488[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_837, undefined, t130488, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t130486, NM(129), SITE(80820), t130487, uint32_t(2)); }); });
{ double x_59346 = 45.4;
for (; (x_59346 < 57.0); (void)(x_59346 = (x_59346 + 1.6))) {
(void)({ const Value t130490 = P15_59339; ({ const Value t130491[] = {glue({TX(89), Value(x_59346), TX(9806), Value(x_59346), TX(9807)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t130490, NM(128), SITE(80821), t130491, uint32_t(4)); }); });
} }
(void)({ const Value t130492 = P15_59339; ({ const Value t130493[] = {({ const Value t130494[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull2_835, undefined, t130494, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130492, NM(127), SITE(80822), t130493, uint32_t(4)); }); });
(void)({ const Value t130495 = P15_59339; ({ const Value t130496[] = {TX(9808), Value(0.4), TX(123), Value(0.5)}; invoke(t130495, NM(117), SITE(80823), t130496, uint32_t(4)); }); });
(void)({ const Value t130497 = P15_59339; ({ const Value t130498[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t130497, NM(136), SITE(80824), t130498, uint32_t(4)); }); });
return undefined;
}
// draw 31312
Value w8980(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59532 = c[0]; 
Value s2_59533 = TX(10046);
(void)({ const Value t131735 = P15_59532; ({ const Value t131736[] = {s2_59533, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t131735, NM(129), SITE(81311), t131736, uint32_t(2)); }); });
(void)({ const Value t131737 = P15_59532; ({ const Value t131738[] = {s2_59533, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t131737, NM(135), SITE(81312), t131738, uint32_t(4)); }); });
(void)({ const Value t131739 = P15_59532; ({ const Value t131740[] = {s2_59533, Value(0.35), TX(70), Value(0.8)}; invoke(t131739, NM(128), SITE(81313), t131740, uint32_t(4)); }); });
(void)({ const Value t131741 = P15_59532; ({ const Value t131742[] = {({ const Value t131743[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_837, undefined, t131743, uint32_t(5)); }), TX(70)}; invoke(t131741, NM(129), SITE(81314), t131742, uint32_t(2)); }); });
(void)({ const Value t131744 = P15_59532; ({ const Value t131745[] = {({ const Value t131746[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_837, undefined, t131746, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t131744, NM(128), SITE(81315), t131745, uint32_t(4)); }); });
(void)({ const Value t131747 = P15_59532; ({ const Value t131748[] = {TX(10047), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t131747, NM(116), SITE(81316), t131748, uint32_t(2)); }); });
(void)({ const Value t131749 = P15_59532; ({ const Value t131750[] = {TX(10048), TX(70)}; invoke(t131749, NM(116), SITE(81317), t131750, uint32_t(2)); }); });
Value r4_59534 = TX(10049);
(void)({ const Value t131751 = P15_59532; ({ const Value t131752[] = {r4_59534, Value(3.5), TX(70), Value(1.0)}; invoke(t131751, NM(117), SITE(81318), t131752, uint32_t(4)); }); });
(void)({ const Value t131753 = P15_59532; ({ const Value t131754[] = {r4_59534, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t131753, NM(117), SITE(81319), t131754, uint32_t(4)); }); });
(void)({ const Value t131755 = P15_59532; ({ const Value t131756[] = {TX(10050), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t131755, NM(117), SITE(81320), t131756, uint32_t(4)); }); });
(void)({ const Value t131757 = P15_59532; ({ const Value t131758[] = {({ const Value t131759[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_838, undefined, t131759, uint32_t(3)); }), TX(70)}; invoke(t131757, NM(116), SITE(81321), t131758, uint32_t(2)); }); });
(void)({ const Value t131760 = P15_59532; ({ const Value t131761[] = {({ const Value t131762[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_838, undefined, t131762, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t131760, NM(116), SITE(81322), t131761, uint32_t(2)); }); });
(void)({ const Value t131763 = P15_59532; ({ const Value t131764[] = {({ const Value t131765[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_838, undefined, t131765, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t131763, NM(127), SITE(81323), t131764, uint32_t(4)); }); });
(void)({ const Value t131766 = P15_59532; ({ const Value t131767[] = {({ const Value t131768[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_838, undefined, t131768, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t131766, NM(116), SITE(81324), t131767, uint32_t(2)); }); });
(void)({ const Value t131769 = P15_59532; ({ const Value t131770[] = {({ const Value t131771[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_838, undefined, t131771, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t131769, NM(117), SITE(81325), t131770, uint32_t(4)); }); });
return undefined;
}
// dash 33997
Value w9081(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60227 = c[0]; 
(void)({ const Value t136506 = P15_60227; ({ const Value t136507[] = {({ const Value t136508[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box4_742, undefined, t136508, uint32_t(5)); }), TX(70)}; invoke(t136506, NM(116), SITE(83109), t136507, uint32_t(2)); }); });
(void)({ const Value t136509 = P15_60227; ({ const Value t136510[] = {({ const Value t136511[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box4_742, undefined, t136511, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136509, NM(127), SITE(83110), t136510, uint32_t(4)); }); });
(void)({ const Value t136512 = P15_60227; ({ const Value t136513[] = {({ const Value t136514[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box4_742, undefined, t136514, uint32_t(4)); }), TX(70)}; invoke(t136512, NM(116), SITE(83111), t136513, uint32_t(2)); }); });
Value F6_60228 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_60229 = ({ const Value t136515[] = {TX(10978)}; call(G.shut_739, undefined, t136515, uint32_t(1)); });
(void)({ const Value t136516 = P15_60227; ({ const Value t136517[] = {d_60229, F6_60228}; invoke(t136516, NM(116), SITE(83112), t136517, uint32_t(2)); }); });
(void)({ const Value t136518 = P15_60227; ({ const Value t136519[] = {d_60229, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t136518, NM(127), SITE(83113), t136519, uint32_t(4)); }); });
Value H7_60230 = ({ const Value t136520[] = {TX(10979)}; call(G.shut_739, undefined, t136520, uint32_t(1)); });
(void)({ const Value t136521 = P15_60227; ({ const Value t136522[] = {H7_60230, F6_60228}; invoke(t136521, NM(116), SITE(83114), t136522, uint32_t(2)); }); });
(void)({ const Value t136523 = P15_60227; ({ const Value t136524[] = {H7_60230, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t136523, NM(127), SITE(83115), t136524, uint32_t(4)); }); });
(void)({ const Value t136525 = P15_60227; ({ const Value t136526[] = {({ const Value t136527[] = {TX(10980)}; call(G.run2_740, undefined, t136527, uint32_t(1)); }), Value(0.4), TX(70), Value(0.5)}; invoke(t136525, NM(117), SITE(83116), t136526, uint32_t(4)); }); });
(void)({ const Value t136528 = P15_60227; ({ const Value t136529[] = {({ const Value t136530[] = {TX(10981)}; call(G.shut_739, undefined, t136530, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t136528, NM(116), SITE(83117), t136529, uint32_t(2)); }); });
(void)({ const Value t136531 = P15_60227; ({ const Value t136532[] = {({ const Value t136533[] = {TX(10982)}; call(G.shut_739, undefined, t136533, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t136531, NM(116), SITE(83118), t136532, uint32_t(2)); }); });
(void)({ const Value t136534 = P15_60227; ({ const Value t136535[] = {({ const Value t136536[] = {TX(10983)}; call(G.run2_740, undefined, t136536, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t136534, NM(117), SITE(83119), t136535, uint32_t(4)); }); });
(void)({ const Value t136537 = P15_60227; ({ const Value t136538[] = {({ const Value t136539[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov4_741, undefined, t136539, uint32_t(3)); }), TX(70)}; invoke(t136537, NM(116), SITE(83120), t136538, uint32_t(2)); }); });
(void)({ const Value t136540 = P15_60227; ({ const Value t136541[] = {({ const Value t136542[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov4_741, undefined, t136542, uint32_t(3)); }), TX(116)}; invoke(t136540, NM(116), SITE(83121), t136541, uint32_t(2)); }); });
(void)({ const Value t136543 = P15_60227; ({ const Value t136544[] = {({ const Value t136545[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov4_741, undefined, t136545, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t136543, NM(116), SITE(83122), t136544, uint32_t(2)); }); });
for (Walk t136546(listed({Value(45.0), Value(55.4), Value(65.8)})); t136546.next();) { Value x_60232 = t136546.now();
(void)({ const Value t136547 = P15_60227; ({ const Value t136548[] = {({ const Value t136549[] = {x_60232, Value((-34.0)), Value(5.0)}; call(G.ov4_741, undefined, t136549, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t136547, NM(116), SITE(83123), t136548, uint32_t(2)); }); });
}
for (Walk t136550(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t136550.next();) { const Value t136551 = listOf(t136550.now()); Value x_60233 = element(t136551, 0.0); Value c2_60234 = element(t136551, 1.0);
{
(void)({ const Value t136552 = P15_60227; ({ const Value t136553[] = {({ const Value t136554[] = {Value((num(x_60233) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t136554, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t136552, NM(116), SITE(83124), t136553, uint32_t(2)); }); });
(void)({ const Value t136555 = P15_60227; ({ const Value t136556[] = {({ const Value t136557[] = {x_60233, Value((-43.8)), Value(1.9)}; call(G.ov4_741, undefined, t136557, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t136555, NM(116), SITE(83125), t136556, uint32_t(2)); }); });
(void)({ const Value t136558 = P15_60227; ({ const Value t136559[] = {glue({TX(89), Value((num(x_60233) - 2.1)), TX(10984), Value((num(x_60233) - 0.6)), TX(10985)}), Value(0.5), c2_60234, Value(1.0)}; invoke(t136558, NM(117), SITE(83126), t136559, uint32_t(4)); }); });
}
}
(void)({ const Value t136560 = P15_60227; ({ const Value t136561[] = {({ const Value t136562[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov4_741, undefined, t136562, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t136560, NM(116), SITE(83127), t136561, uint32_t(2)); }); });
Value G22_60231 = ({ const Value t136563[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box4_742, undefined, t136563, uint32_t(5)); });
(void)({ const Value t136564 = P15_60227; ({ const Value t136565[] = {G22_60231, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t136564, NM(116), SITE(83128), t136565, uint32_t(2)); }); });
(void)({ const Value t136566 = P15_60227; ({ const Value t136567[] = {G22_60231, Value(0.5), TX(70), Value(0.75)}; invoke(t136566, NM(117), SITE(83129), t136567, uint32_t(4)); }); });
for (Walk t136568(listed({Value(78.0), Value(120.0)})); t136568.next();) { Value x_60235 = t136568.now();
for (Walk t136569(listed({Value((-44.6)), Value((-31.4))})); t136569.next();) { Value y_60236 = t136569.now();
(void)({ const Value t136570 = P15_60227; ({ const Value t136571[] = {({ const Value t136572[] = {x_60235, y_60236, Value(0.7)}; call(G.ov4_741, undefined, t136572, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t136570, NM(116), SITE(83130), t136571, uint32_t(2)); }); });
}
}
for (Walk t136573(listed({Value(66.0), Value(96.0)})); t136573.next();) { Value x_60237 = t136573.now();
{
(void)({ const Value t136574 = P15_60227; ({ const Value t136575[] = {({ const Value t136576[] = {x_60237, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov4_741, undefined, t136576, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t136574, NM(116), SITE(83131), t136575, uint32_t(2)); }); });
(void)({ const Value t136577 = P15_60227; ({ const Value t136578[] = {({ const Value t136579[] = {x_60237, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov4_741, undefined, t136579, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t136577, NM(117), SITE(83132), t136578, uint32_t(4)); }); });
}
}
for (Walk t136580(listed({Value(45.0), Value(54.6), Value(64.2)})); t136580.next();) { Value x_60238 = t136580.now();
{
(void)({ const Value t136581 = P15_60227; ({ const Value t136582[] = {({ const Value t136583[] = {x_60238, Value((-55.0)), Value(4.4)}; call(G.ov4_741, undefined, t136583, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t136581, NM(116), SITE(83133), t136582, uint32_t(2)); }); });
(void)({ const Value t136584 = P15_60227; ({ const Value t136585[] = {({ const Value t136586[] = {x_60238, Value((-55.0)), Value(4.4)}; call(G.ov4_741, undefined, t136586, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t136584, NM(117), SITE(83134), t136585, uint32_t(4)); }); });
(void)({ const Value t136587 = P15_60227; ({ const Value t136588[] = {({ const Value t136589[] = {x_60238, Value((-55.0)), Value(3.2)}; call(G.ov4_741, undefined, t136589, uint32_t(3)); }), TX(70)}; invoke(t136587, NM(116), SITE(83135), t136588, uint32_t(2)); }); });
for (Walk t136590(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t136590.next();) { Value y_60239 = t136590.now();
(void)({ const Value t136591 = P15_60227; ({ const Value t136592[] = {glue({TX(89), Value((num(x_60238) - 2.6)), TX(1), y_60239, TX(7337), add(x_60238, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t136591, NM(117), SITE(83136), t136592, uint32_t(4)); }); });
}
}
}
(void)({ const Value t136593 = P15_60227; ({ const Value t136594[] = {({ const Value t136595[] = {TX(10986)}; call(G.shut_739, undefined, t136595, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t136593, NM(127), SITE(83137), t136594, uint32_t(4)); }); });
(void)({ const Value t136596 = P15_60227; ({ const Value t136597[] = {({ const Value t136598[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box4_742, undefined, t136598, uint32_t(5)); }), TX(128)}; invoke(t136596, NM(116), SITE(83138), t136597, uint32_t(2)); }); });
for (Walk t136599(listed({Value(40.0), Value(43.4), Value(46.8)})); t136599.next();) { Value x_60240 = t136599.now();
(void)({ const Value t136600 = P15_60227; ({ const Value t136601[] = {glue({TX(89), x_60240, TX(10987)}), Value(1.0), TX(70), Value(1.0)}; invoke(t136600, NM(117), SITE(83139), t136601, uint32_t(4)); }); });
}
(void)({ const Value t136602 = P15_60227; ({ const Value t136603[] = {TX(10988), Value(1.0), TX(116), Value(1.0)}; invoke(t136602, NM(117), SITE(83140), t136603, uint32_t(4)); }); });
(void)({ const Value t136604 = P15_60227; ({ const Value t136605[] = {({ const Value t136606[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov4_741, undefined, t136606, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t136604, NM(127), SITE(83141), t136605, uint32_t(4)); }); });
(void)({ const Value t136607 = P15_60227; ({ const Value t136608[] = {({ const Value t136609[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box4_742, undefined, t136609, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t136607, NM(116), SITE(83142), t136608, uint32_t(2)); }); });
{ double k_60241 = 0.0;
for (; (k_60241 < 4.0); (k_60241 = (k_60241 + 1.0))) {
(void)({ const Value t136611 = P15_60227; ({ const Value t136612[] = {({ const Value t136613[] = {Value(((-46.4) + (k_60241 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t136613, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t136611, NM(116), SITE(83143), t136612, uint32_t(2)); }); });
} }
return undefined;
}
// speaker2 36110
Value w9271(const Call& c) { (void)c;     Value D11_61263 = c[0]; Value b_61264 = c[1]; Value h4_61265 = c[2]; Value r4_61266 = c[3]; Value t140249 = c[4]; if (t140249.undef()) t140249 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61267 = t140249; 
(void)({ const Value t140250 = D11_61263; ({ const Value t140251[] = {({ const Value t140252 = D11_61263; ({ const Value t140253[] = {b_61264, h4_61265, r4_61266}; invoke(t140252, NM(15), SITE(84399), t140253, uint32_t(3)); }); }), col_61267}; invoke(t140250, NM(116), SITE(84400), t140251, uint32_t(2)); }); });
(void)({ const Value t140254 = D11_61263; ({ const Value t140255[] = {({ const Value t140256 = D11_61263; ({ const Value t140257[] = {b_61264, h4_61265, r4_61266}; invoke(t140256, NM(15), SITE(84401), t140257, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t140254, NM(48), SITE(84402), t140255, uint32_t(4)); }); });
(void)({ const Value t140258 = D11_61263; ({ const Value t140259[] = {({ const Value t140260 = D11_61263; ({ const Value t140261[] = {b_61264, h4_61265, Value((num(r4_61266) * 0.72))}; invoke(t140260, NM(15), SITE(84403), t140261, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140258, NM(48), SITE(84404), t140259, uint32_t(4)); }); });
return undefined;
}
// door 37268
Value w9340(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61483 = c[0]; 
(void)({ const Value t141668 = D11_61483; ({ const Value t141669[] = {TX(11340), Value(0.4), TX(70), Value(0.7)}; invoke(t141668, NM(117), SITE(85068), t141669, uint32_t(4)); }); });
Value I2_61484 = TX(11583);
(void)({ const Value t141670 = D11_61483; ({ const Value t141671[] = {I2_61484, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t141670, NM(116), SITE(85069), t141671, uint32_t(2)); }); });
{ double h4_61485 = 10.0;
for (; (h4_61485 < 40.0); (void)(h4_61485 = (h4_61485 + 2.4))) {
(void)({ const Value t141673 = D11_61483; ({ const Value t141674[] = {listed({listed({Value(5.0), Value(h4_61485)}), listed({Value(60.0), Value(h4_61485)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t141673, NM(117), SITE(85070), t141674, uint32_t(4)); }); });
} }
(void)({ const Value t141675 = D11_61483; ({ const Value t141676[] = {I2_61484, Value(0.4), TX(70), Value(0.8)}; invoke(t141675, NM(48), SITE(85071), t141676, uint32_t(4)); }); });
(void)({ const Value t141677 = D11_61483; ({ const Value t141678[] = {({ const Value t141679 = D11_61483; ({ const Value t141680[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t141679, NM(476), SITE(85072), t141680, uint32_t(5)); }); }), TX(152), Value(0.9), Value(1.2)}; invoke(t141677, NM(116), SITE(85073), t141678, uint32_t(4)); }); });
(void)({ const Value t141681 = D11_61483; ({ const Value t141682[] = {({ const Value t141683 = D11_61483; ({ const Value t141684[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t141683, NM(476), SITE(85074), t141684, uint32_t(5)); }); }), TX(116), Value(0.95), Value(1.0)}; invoke(t141681, NM(116), SITE(85075), t141682, uint32_t(4)); }); });
(void)({ const Value t141685 = D11_61483; ({ const Value t141686[] = {({ const Value t141687 = D11_61483; ({ const Value t141688[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t141687, NM(476), SITE(85076), t141688, uint32_t(5)); }); }), TX(70), Value(0.8), Value(1.0)}; invoke(t141685, NM(116), SITE(85077), t141686, uint32_t(4)); }); });
(void)({ const Value t141689 = D11_61483; ({ const Value t141690[] = {TX(11584), Value(1.0), TX(116), Value(1.0), Value(2.4)}; invoke(t141689, NM(117), SITE(85078), t141690, uint32_t(5)); }); });
(void)({ const Value t141691 = D11_61483; ({ const Value t141692[] = {TX(11585), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t141691, NM(117), SITE(85079), t141692, uint32_t(5)); }); });
(void)({ const Value t141693 = D11_61483; ({ const Value t141694[] = {TX(11586), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t141693, NM(117), SITE(85080), t141694, uint32_t(5)); }); });
(void)({ const Value t141695[] = {D11_61483, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_968, undefined, t141695, uint32_t(4)); });
(void)({ const Value t141696[] = {D11_61483, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_969, undefined, t141696, uint32_t(5)); });
return undefined;
}
// mm 37615
Value w9370(const Call& c) { Globals& G = *now_; (void)c;     Value p_61615 = c[0]; 
return ({ const Value t141948[] = {Value((Jround((num(p_61615) * 17.4)) * 100.0)), TX(1)}; call(G.dots_994, undefined, t141948, uint32_t(2)); });
}
// function 37918
Value w9406(const Call& c) { (void)c;     Value i_61709 = c[0]; 
return Value(equal(get(i_61709, NM(83), SITE(85342)), TX(492)));
}
// see 38131
Value w9407(const Call& c) { Globals& G = *now_; (void)c;     Value x_61710 = c[0]; Value y_61711 = c[1]; 
if (less(x_61710, G.x0_1056, 0)) {
(void)(G.x0_1056 = x_61710);
}
if (less(x_61710, G.x1_1058, 1)) {
(void)(G.x1_1058 = x_61710);
}
if (less(y_61711, G.y0_1057, 0)) {
(void)(G.y0_1057 = y_61711);
}
if (less(y_61711, G.y1_1059, 1)) {
(void)(G.y1_1059 = y_61711);
}
return undefined;
}
// plain2 38432
Value w9436(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61785 = c[0]; 
(G.off_1061 = (G.off_1061 + 1.0));
(void)({ const Value t142180 = global(NM(525), SITE(85427)); ({ const Value t142181[] = {Value(1.0)}; invoke(t142180, NM(442), SITE(85428), t142181, uint32_t(1)); }); });
{ Finally fin_142182([&] {
(G.off_1061 = (G.off_1061 - 1.0));
(void)({ const Value t142183 = global(NM(525), SITE(85429)); ({ const Value t142184[] = {Value((-1.0))}; invoke(t142183, NM(442), SITE(85430), t142184, uint32_t(1)); }); });
});
{
return call(f3_61785, undefined, nullptr, uint32_t(0));
}
}
}
// band7 38684
Value f9476(Value a2_61982, Value b_61983, Value d0_61984, Value d1_61985, Value u0_61986, Value u1_61987, Value X0_61950, Value Xe_61951, Value c2_61939, Value zb_61932, Value edge7_61946, Value PX_61944, Value PY_61945, Value high4_61947, Value dX_61948, Value O2_61949) { if (missing(u0_61986)) u0_61986 = Value(0.0); if (missing(u1_61987)) u1_61987 = Value(0.0); 
(void)(a2_61982 = Value(Jmax(num(a2_61982), num(X0_61950))));
(void)(b_61983 = Value(Jmin(num(b_61983), num(Xe_61951))));
if ((({ Value t142582 = b_61983; (num(t142582) - num(a2_61982)); }) < 0.05)) {
return undefined;
}
(void)({ Value t142583 = a2_61982; f9474(t142583, b_61983, d0_61984, u0_61986, false, zb_61932, edge7_61946, c2_61939, PX_61944, PY_61945, high4_61947, dX_61948, X0_61950, O2_61949); });
(void)({ Value t142584 = b_61983; f9474(t142584, a2_61982, d1_61985, u1_61987, true, zb_61932, edge7_61946, c2_61939, PX_61944, PY_61945, high4_61947, dX_61948, X0_61950, O2_61949); });
(void)({ const Value t142585 = c2_61939; invoke(t142585, NM(277), SITE(85690), nullptr, uint32_t(0)); });
return undefined;
}
Value w9476(const Call& c) { (void)c; const Value X0_61950 = c.fn->held_()[0]; const Value Xe_61951 = c.fn->held_()[1]; const Value c2_61939 = c.fn->held_()[2]; const Value zb_61932 = c.fn->held_()[3]; const Value edge7_61946 = c.fn->held_()[4]; const Value PX_61944 = c.fn->held_()[5]; const Value PY_61945 = c.fn->held_()[6]; const Value high4_61947 = c.fn->held_()[7]; const Value dX_61948 = c.fn->held_()[8]; const Value O2_61949 = c.fn->held_()[9]; return Value(f9476(c[0], c[1], c[2], c[3], c[4], c[5], X0_61950, Xe_61951, c2_61939, zb_61932, edge7_61946, PX_61944, PY_61945, high4_61947, dX_61948, O2_61949)); }
// edge7 38783
Value w9485(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62059 = c[0]; 
return ({ const Value t142693 = self; ({ const Value t142694[] = {X_62059}; invoke(t142693, NM(452), SITE(85814), t142694, uint32_t(1)); }); });
}
// view 40203
Value w9570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62441 = c[0]; Value z_62442 = c[1]; 
if (((({ Value t143260 = get(self, NM(60), SITE(86277)); equal(t143260, ({ 0.0; undefined; })); }) || less(X_62441, get(self, NM(60), SITE(86278)), 0)) || less(X_62441, get(self, NM(129), SITE(86279)), 1))) {
(void)({ const Value t143261 = self; ({ const Value t143262[] = {X_62441, X_62441}; invoke(t143261, NM(100), SITE(86280), t143262, uint32_t(2)); }); });
}
for (Walk t143263(get(self, NM(117), SITE(86281))); t143263.next();) { Value b_62443 = t143263.now();
if ((less(z_62442, get(b_62443, NM(450), SITE(86282)), 0) && ({ double t143265 = std::fabs((num(X_62441) - num(get(b_62443, NM(103), SITE(86283))))); (t143265 < ({ double t143264 = (num(get(b_62443, NM(295), SITE(86284))) * 0.92); (t143264 + (num(z_62442) * 0.42)); })); }))) {
return Value((less(get(b_62443, NM(450), SITE(86285)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// function 40795
Value w9611(const Call& c) { Globals& G = *now_; (void)c;   const Value X_62703 = c.fn->held_()[0]; const Value K2_62702 = c.fn->held_()[1]; const Value h4_62704 = c.fn->held_()[2];  Value a2_62706 = c[0]; 
Value u_62707 = ({ const Value t143978[] = {Value((((num(a2_62706) - num(X_62703)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp4_264, undefined, t143978, uint32_t(3)); }); double j_62708 = double(i32(num(u_62707)) | i32(0.0));
return listed({({ const Value t143979 = K2_62702; ({ const Value t143980[] = {a2_62706, Value(54.0)}; invoke(t143979, NM(592), SITE(86748), t143980, uint32_t(2)); }); }), add(({ const Value t143981 = K2_62702; ({ const Value t143982[] = {({ const Value t143983[] = {element(h4_62704, j_62708), element(h4_62704, (j_62708 + 1.0)), Value((num(u_62707) - j_62708))}; call(G.mix3_265, undefined, t143983, uint32_t(3)); }), Value(54.0)}; invoke(t143981, NM(593), SITE(86749), t143982, uint32_t(2)); }); }), Value(1.0))});
}
// dykesheep 41079
Value w9632(const Call& c) { (void)c;     Value K2_62844 = c[0]; Value q2_62845 = c[1]; Value T6_62846 = c[2]; 
(void)({ const Value t144256 = K2_62844; ({ const Value t144257[] = {q2_62845, TX(1685), made(SHAPE(1522), {Value((9.0 + double(i32((num(({ const Value t144258 = T6_62846; ({ const Value t144259[] = {Value(1.0)}; invoke(t144258, NM(61), SITE(86967), t144259, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(11608), TX(11608)}), listed({TX(11609), TX(11609)}), listed({TX(11609), TX(11610)})})})}; invoke(t144256, NM(1570), SITE(86968), t144257, uint32_t(3)); }); });
return undefined;
}
// function 41624
Value w9682(const Call& c) { (void)c;   const Value l_63082 = c.fn->held_()[0]; const Value T6_63083 = c.fn->held_()[1];  Value p_63088 = c[0]; 
return listed({listed({Value(f9681(p_63088, l_63082, T6_63083)), Value((-0.2))}), listed({Value(f9681(p_63088, l_63082, T6_63083)), Value(1.05)})});
}
// function 42157
Value w9751(const Call& c) { (void)c;     Value x_63399 = c[0]; 
double a2_63400 = std::fabs(num(x_63399));
return Value(((a2_63400 < 9.4) ? 6.85 : Jmax(4.4, (6.85 - ((a2_63400 - 9.4) * 0.6)))));
}
// top3 43235
double f9883(Value a2_64064, double h4_64049, Value i_64040) { Globals& G = *now_; 
return ((h4_64049 + (7.0 * num(({ const Value t147522[] = {get(i_64040, NM(492), SITE(89019)), Value(3.0), Value((num(a2_64064) * 5.0))}; call(G.noise_269, undefined, t147522, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_64064)), 1.9)));
}
// hull4 44653
Value w9954(const Call& c) { (void)c;     Value P15_64578 = c[0]; Value len3_64579 = c[1]; Value up6_64580 = c[2]; Value col_64581 = c[3]; Value low9_64582 = c[4]; 
double h4_64583 = (num(len3_64579) / 2.0);
(void)({ const Value t149203 = P15_64578; ({ const Value t149204[] = {listed({listed({Value((-h4_64583)), Value(0.0)}), listed({Value(((-h4_64583) - (num(len3_64579) * 0.004))), up6_64580}), listed({Value((h4_64583 - (num(len3_64579) * 0.03))), Value((num(up6_64580) * 1.02))}), listed({Value((h4_64583 + (num(len3_64579) * 0.02))), Value((num(up6_64580) * 1.25))}), listed({Value((h4_64583 - (num(len3_64579) * 0.035))), Value(0.0)})}), col_64581}; invoke(t149203, NM(562), SITE(90306), t149204, uint32_t(2)); }); });
if (truthy(low9_64582)) {
(void)({ const Value t149205 = P15_64578; ({ const Value t149206[] = {listed({listed({Value((-h4_64583)), Value(0.0)}), listed({Value((-h4_64583)), Value((num(up6_64580) * 0.16))}), listed({Value((h4_64583 - (num(len3_64579) * 0.03))), Value((num(up6_64580) * 0.16))}), listed({Value((h4_64583 - (num(len3_64579) * 0.035))), Value(0.0)})}), low9_64582, Value(false)}; invoke(t149205, NM(562), SITE(90307), t149206, uint32_t(3)); }); });
}
return undefined;
}
// lakes 45915
Value w10044(const Call& c) { Globals& G = *now_; (void)c;     Value X_65333 = c[0]; Value z_65334 = c[1]; Value base11_65335 = c[2]; Value k_65336 = c[3]; Value sd_65337 = c[4]; Value w_65338 = c[5]; 
Value V5_65339 = get(G.LEVEL2_1385, NM(1700), SITE(91684)); Value B14_65340 = ({ const Value t151538[] = {w_65338, X_65333}; call(G.far3_1205, undefined, t151538, uint32_t(2)); }); Value q2_65341 = ({ const Value t151539[] = {sd_65337, add(Value(1440.0), k_65336), Value((num(X_65333) / ((num(z_65334) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t151539, uint32_t(3)); }); Value R6_65342 = ({ const Value t151540[] = {sd_65337, add(Value(1430.0), k_65336), Value((num(X_65333) / ((num(z_65334) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151540, uint32_t(3)); });
if (less(z_65334, Value(62.0), 0)) {
return Value(({ Value t151542 = add(V5_65339, Value(1.4)); Jmax(num(t151542), ({ double t151541 = (num(base11_65335) - 1.5); (t151541 + (0.4 * num(q2_65341))); })); }));
}
if (less(z_65334, Value(78.0), 0)) {
return (less(B14_65340, Value(90.0), 0) ? Value(({ Value t151544 = add(V5_65339, Value(1.2)); Jmax(num(t151544), ({ double t151543 = (num(base11_65335) - 2.6); (t151543 + (0.5 * num(q2_65341))); })); })) : ({ const Value t151545[] = {Value((num(base11_65335) - 2.4)), add(V5_65339, Value(0.9)), ({ const Value t151546[] = {B14_65340, Value(80.0), Value(160.0)}; call(G.ease_267, undefined, t151546, uint32_t(3)); })}; call(G.mix3_265, undefined, t151545, uint32_t(3)); }));
}
Value up6_65343 = ({ Value t151552 = ({ Value t151551 = ({ Value t151550 = ({ const Value t151547[] = {Value((num(base11_65335) - 2.2)), add(V5_65339, Value(1.8)), ({ const Value t151548[] = {B14_65340, Value(80.0), Value(150.0)}; call(G.ease_267, undefined, t151548, uint32_t(3)); })}; call(G.mix3_265, undefined, t151547, uint32_t(3)); }); add(t151550, Value(({ double t151549 = (1.0 - std::exp(((-Jmax(0.0, (num(z_65334) - Jmax(70.0, num(B14_65340))))) / 900.0))); (t151549 * (16.0 + (20.0 * num(R6_65342)))); }))); }); add(t151551, Value((1.4 * num(q2_65341)))); }); add(t151552, Value((less(z_65334, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t151553[] = {Value((num(V5_65339) - 3.0)), up6_65343, ({ const Value t151554[] = {Value((num(z_65334) - num(B14_65340))), Value(((-14.0) - (num(z_65334) * 0.06))), Value((6.0 + (num(z_65334) * 0.06)))}; call(G.ease_267, undefined, t151554, uint32_t(3)); })}; call(G.mix3_265, undefined, t151553, uint32_t(3)); });
}
// fruit 45965
Value w10051(const Call& c) { (void)c;     Value kind3_65393 = c[0]; 
return Value(function(w10052, "", 3, {kind3_65393}, 2));
}
// table 47262
Value w10151(const Call& c) { (void)c;     Value P15_65830 = c[0]; Value a2_65831 = c[1]; Value t152478 = c[2]; if (t152478.undef()) t152478 = Value(1.8); Value w_65832 = t152478; 
(void)({ const Value t152479 = P15_65830; ({ const Value t152480[] = {a2_65831, Value(0.7), w_65832, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t152479, NM(476), SITE(92305), t152480, uint32_t(5)); }); });
(void)({ const Value t152481 = P15_65830; ({ const Value t152482[] = {listed({listed({listed({add(a2_65831, Value(0.2)), Value(0.0)}), listed({add(a2_65831, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_65831, w_65832)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_65831, w_65832)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_65831) - 0.3)), Value(0.42)}), listed({add(a2_65831, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_65831, w_65832)) - 0.2)), Value(0.42)}), listed({add(add(a2_65831, w_65832), Value(0.3)), Value(0.42)})})}), get(P15_65830, NM(190), SITE(92306)), Value(Jmax(1.0, (0.06 * num(get(P15_65830, NM(302), SITE(92307))))))}; invoke(t152481, NM(210), SITE(92308), t152482, uint32_t(3)); }); });
return undefined;
}
// cafe 47718
Value w10190(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66096 = c[0]; Value q2_66097 = c[1]; Value T6_66098 = c[2]; 
Value P15_66099 = f477(K2_66096, T6_66098, undefined);
if ((!truthy(({ const Value t153198[] = {K2_66096}; call(G.warm3_1444, undefined, t153198, uint32_t(1)); })) || less(get(get(K2_66096, NM(501), SITE(92735)), NM(489), SITE(92736)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K2_66096, NM(207), SITE(92737)), NM(630), SITE(92738)), Value((-11.0)), 1)) {
{
Value g_66100 = ({ const Value t153199[] = {K2_66096, Value(4.0), Value(0.8), ({ const Value t153200 = T6_66098; ({ const Value t153201[] = {Value(9.0)}; invoke(t153200, NM(61), SITE(92739), t153201, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t153199, uint32_t(4)); });
(void)({ const Value t153202 = K2_66096; ({ const Value t153203[] = {({ Value t153204 = get(q2_66097, NM(103), SITE(92740)); add(t153204, get(g_66100, NM(7), SITE(92741))); }), add(get(q2_66097, NM(493), SITE(92742)), Value(0.6)), made(SHAPE(1587), {TX(11768), TX(11769), TX(518), TX(1074), Value((num(get(g_66100, NM(474), SITE(92743))) * 4.4)), get(g_66100, NM(370), SITE(92744))})}; invoke(t153202, NM(505), SITE(92745), t153203, uint32_t(3)); }); });
}
}
{ double e_66101 = 0.0;
for (; (e_66101 < 3.0); (e_66101 = (e_66101 + 1.0))) {
{
double a2_66102 = ((e_66101 - 1.0) * 3.6);
(void)({ const Value t153206[] = {P15_66099, Value(a2_66102), Value(2.5), Value(1.35), ({ Value t153208 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t153208, Jmod(double(i32(num(({ double t153207 = e_66101; add(Value(t153207), get(q2_66097, NM(495), SITE(92746))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_1448, undefined, t153206, uint32_t(5)); });
(void)({ const Value t153209 = P15_66099; ({ const Value t153210[] = {Value(a2_66102), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t153209, NM(564), SITE(92747), t153210, uint32_t(5)); }); });
(void)({ const Value t153211 = P15_66099; ({ const Value t153212[] = {listed({listed({listed({Value(a2_66102), Value(0.0)}), listed({Value(a2_66102), Value(0.74)})})}), get(P15_66099, NM(190), SITE(92748)), Value(1.0)}; invoke(t153211, NM(210), SITE(92749), t153212, uint32_t(3)); }); });
if (less(get(get(K2_66096, NM(207), SITE(92750)), NM(630), SITE(92751)), Value((-11.0)), 1)) {
{
(void)({ const Value t153213[] = {K2_66096, q2_66097, Value((a2_66102 - 0.85)), made(SHAPE(1532), {TX(1320), TX(1497), Value(1.0), (truthy(double(i32(e_66101) & i32(1.0))) ? TX(1074) : ({ 0.0; undefined; }))}), Value((e_66101 * 2.0))}; call(G.one5_1445, undefined, t153213, uint32_t(5)); });
if (less(({ const Value t153214 = T6_66098; ({ const Value t153215[] = {Value(e_66101)}; invoke(t153214, NM(61), SITE(92752), t153215, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t153216[] = {K2_66096, q2_66097, Value((a2_66102 + 0.85)), made(SHAPE(1533), {TX(1320), TX(1497), Value((-1.0))}), Value(((e_66101 * 2.0) + 1.0))}; call(G.one5_1445, undefined, t153216, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// meadow 49384
Value w10264(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66413 = c[0]; Value l_66414 = c[1]; 
double u_66415 = (truthy(({ const Value t153952 = element(l_66414, 0.0); truthy(t153952) ? t153952 : element(l_66414, 2.0); })) ? ({ Value t153951 = ({ const Value t153946[] = {Value(({ Value t153948 = element(c2_66413, 1.0); (num(t153948) - ({ Value t153947 = element(c2_66413, 0.0); Jmax(num(t153947), num(element(c2_66413, 2.0))); })); })), Value((-6.0)), Value(4.5)}; call(G.ease_267, undefined, t153946, uint32_t(3)); }); (num(t153951) * num(({ const Value t153949[] = {Value(({ Value t153950 = element(c2_66413, 1.0); (num(t153950) - num(element(c2_66413, 2.0))); })), Value(3.0), Value(13.0)}; call(G.ease_267, undefined, t153949, uint32_t(3)); }))); }) : 0.0);
if (!truthy(u_66415)) {
return c2_66413;
}
double m3_66416 = ({ double t153954 = (0.5 * num(element(l_66414, 1.0))); (t153954 * (1.0 - num(({ const Value t153953[] = {element(c2_66413, 1.0), Value(84.0), Value(120.0)}; call(G.ease_267, undefined, t153953, uint32_t(3)); })))); });
return listed({Value(({ Value t153955 = element(c2_66413, 0.0); (num(t153955) * (1.0 + (u_66415 * num(add(element(l_66414, 0.0), Value(m3_66416)))))); })), Value(({ Value t153956 = element(c2_66413, 1.0); (num(t153956) * (1.0 + (u_66415 * num(add(element(l_66414, 1.0), Value(m3_66416)))))); })), Value(({ Value t153957 = element(c2_66413, 2.0); (num(t153957) * (1.0 + (u_66415 * num(add(element(l_66414, 2.0), Value((0.8 * m3_66416))))))); }))});
}
// function 52071
Value w10473(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_67212 = c.fn->held_()[0]; Box* far8_67213 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_67214 = c[0]; Value i_67215 = c[1]; 
if (({ double t155912 = std::fabs((num(get(q2_67214, NM(103), SITE(95054))) - num(s2_67212))); (t155912 > std::fabs((num(get(({ Value t155911 = get(self, NM(117), SITE(95055)); element(t155911, far8_67213->v); }), NM(103), SITE(95056))) - num(s2_67212)))); })) {
(void)(far8_67213->v = i_67215);
}
return undefined;
}
// function 52645
Value w10527(const Call& c) { (void)c;   const Value e_67533 = c.fn->held_()[0];  Value x_67543 = c[0]; 
return Value(!equal(x_67543, e_67533));
}
// flee 53272
Value w10578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67853 = c[0]; Value r4_67854 = c[1]; Value t_67855 = c[2]; Value why_67856 = c[3]; Value how_67857 = c[4]; 
Value T6_67858 = get(self, NM(790), SITE(96548)); Value S44_67859 = get(self, NM(846), SITE(96549)); bool first4_67860 = ({ Value t157442 = get(o_67853, NM(2986), SITE(96550)); equal(t157442, ({ 0.0; undefined; })); });
if (truthy(get(r4_67854, NM(453), SITE(96551)))) {
{
Value q2_67862 = get(r4_67854, NM(453), SITE(96552)); Value was_67863 = get(q2_67862, NM(2986), SITE(96553));
(void)({ const Value t157443 = ({ 0.0; undefined; }); set(q2_67862, NM(2206), t157443, SITE(96554)); t157443; });
(void)({ const double t157444 = 0.0; set(q2_67862, NM(2983), Value(t157444), SITE(96555)); t157444; });
(void)({ const Value t157447 = ({ const Value t157445 = S44_67859; ({ const Value t157446[] = {q2_67862, get(r4_67854, NM(428), SITE(96556))}; invoke(t157445, NM(2206), SITE(96557), t157446, uint32_t(2)); }); }); set(q2_67862, NM(2986), t157447, SITE(96558)); t157447; });
(void)({ const Value t157448 = get(T6_67858, NM(1049), SITE(96559)); ({ const Value t157449[] = {q2_67862, get(q2_67862, NM(2986), SITE(96560)), Value(1.1), Value(true)}; invoke(t157448, NM(2206), SITE(96561), t157449, uint32_t(4)); }); });
if (truthy(({ const bool t157450 = equal(was_67863, ({ 0.0; undefined; })); t157450 ? Value(t157450) : get(r4_67854, NM(474), SITE(96562)); }))) {
{
({ const Value t157451 = get(self, NM(1972), SITE(96563)); const Value t157452 = (truthy(get(r4_67854, NM(474), SITE(96564))) ? TX(11838) : TX(11839)); const Value t157453 = element(t157451, t157452); const double t157454 = (num(t157453) + 1.0); put(t157451, t157452, Value(t157454)); t157454; });
(void)({ const Value t157455 = self; ({ const Value t157456[] = {q2_67862, Value(G.LONG2_1620), TX(11837), Value(0.15)}; invoke(t157455, NM(2342), SITE(96565), t157456, uint32_t(4)); }); });
}
}
if (truthy(get(r4_67854, NM(474), SITE(96566)))) {
(void)({ const Value t157457 = get(get(r4_67854, NM(474), SITE(96567)), NM(442), SITE(96568)); set(q2_67862, NM(3038), t157457, SITE(96569)); t157457; });
}
(void)({ const Value t157458 = add(get(T6_67858, NM(502), SITE(96570)), Value(1.2)); set(q2_67862, NM(3039), t157458, SITE(96571)); t157458; });
(void)({ Value t157460; t157460 = ({ const Value t157461 = self; const Value t157462 = get(t157461, NM(2088), SITE(96572)); if (t157462.none()) goto L157459; ({ const Value t157463[] = {made(SHAPE(1656), {q2_67862, (truthy(get(r4_67854, NM(474), SITE(96573))) ? Value(9.0) : t_67855), ({ const Value t157464 = get(r4_67854, NM(474), SITE(96574)); truthy(t157464) ? t157464 : made(SHAPE(1657), {get(r4_67854, NM(428), SITE(96575)), Value(false)}); }), (truthy(get(r4_67854, NM(474), SITE(96576))) ? TX(11838) : TX(11839))})}; call(t157462, t157461, t157463, uint32_t(1)); }); }); L157459: t157460; });
}
}
Value l_67861 = ({ const Value t157465 = S44_67859; ({ const Value t157466[] = {o_67853, get(r4_67854, NM(493), SITE(96577))}; invoke(t157465, NM(2206), SITE(96578), t157466, uint32_t(2)); }); });
(void)({ const Value t157467 = ({ 0.0; undefined; }); set(o_67853, NM(2206), t157467, SITE(96579)); t157467; });
(void)({ const double t157468 = 0.0; set(o_67853, NM(2983), Value(t157468), SITE(96580)); t157468; });
(void)({ const Value t157469 = l_67861; set(o_67853, NM(2986), t157469, SITE(96581)); t157469; });
(void)({ const Value t157470 = get(r4_67854, NM(442), SITE(96582)); set(o_67853, NM(3038), t157470, SITE(96583)); t157470; });
(void)({ const Value t157471 = (truthy(get(r4_67854, NM(1286), SITE(96585))) ? get(r4_67854, NM(493), SITE(96584)) : ({ 0.0; undefined; })); set(o_67853, NM(3034), t157471, SITE(96586)); t157471; });
(void)({ const Value t157472 = get(T6_67858, NM(1049), SITE(96587)); ({ const Value t157473[] = {o_67853, l_67861, Value(Jmax(0.7, Jmin(3.0, num(add(t_67855, Value(0.5)))))), Value(true)}; invoke(t157472, NM(2206), SITE(96588), t157473, uint32_t(4)); }); });
if ((((!truthy(get(r4_67854, NM(442), SITE(96589))) && (std::fabs((num(l_67861) - Jround(num(l_67861)))) < 0.2)) && less(l_67861, Value((-0.2)), 1)) && less(l_67861, Value((num(({ const Value t157474[] = {get(o_67853, NM(806), SITE(96590)), get(o_67853, NM(370), SITE(96591))}; call(G.lanesOf_300, undefined, t157474, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t157475 = Jround(num(l_67861)); set(o_67853, NM(776), Value(t157475), SITE(96592)); t157475; });
(void)({ const double t157476 = 0.0; set(o_67853, NM(2516), Value(t157476), SITE(96593)); t157476; });
}
}
(void)({ Value t157478; t157478 = ({ const Value t157479 = self; const Value t157480 = get(t157479, NM(2088), SITE(96594)); if (t157480.none()) goto L157477; ({ const Value t157481[] = {made(SHAPE(1656), {o_67853, t_67855, r4_67854, why_67856})}; call(t157480, t157479, t157481, uint32_t(1)); }); }); L157477: t157478; });
if (!first4_67860) {
return undefined;
}
({ const Value t157482 = get(self, NM(1972), SITE(96595)); const Value t157483 = why_67856; const Value t157484 = element(t157482, t157483); const double t157485 = (num(t157484) + 1.0); put(t157482, t157483, Value(t157485)); t157485; });
(void)({ const double t157486 = 1.0; set(self, NM(2436), Value(t157486), SITE(96596)); t157486; });
(void)({ const Value t157487 = why_67856; set(self, NM(1286), t157487, SITE(96597)); t157487; });
if (!equal(how_67857, ({ 0.0; undefined; }))) {
(void)({ const Value t157488 = self; ({ const Value t157489[] = {o_67853, how_67857, TX(11837)}; invoke(t157488, NM(2342), SITE(96598), t157489, uint32_t(3)); }); });
}
return undefined;
}
// sees 53675
Value w10601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68025 = c[0]; Value dir_68026 = c[1]; Value far8_68027 = c[2]; 
Value m3_68028 = far8_68027;
{ double x_68029 = 0.0;
for (; ({ double t158051 = x_68029; (t158051 < Jmin(num(m3_68028), 260.0)); }); (void)(x_68029 = (x_68029 + 20.0))) {
{
Value p_68030 = ({ const Value t158052 = get(get(self, NM(790), SITE(97212)), NM(474), SITE(97213)); ({ const Value t158053[] = {add(s2_68025, Value((num(dir_68026) * x_68029)))}; invoke(t158052, NM(81), SITE(97214), t158053, uint32_t(1)); }); });
if (truthy(get(p_68030, NM(720), SITE(97215)))) {
return Value(x_68029);
}
if (less(get(p_68030, NM(747), SITE(97216)), Value((1.0 / 760.0)), 1)) {
(void)(m3_68028 = Value(({ Value t158055 = m3_68028; Jmin(num(t158055), ({ double t158054 = x_68029; (t158054 + (6.3 / std::sqrt(num(get(p_68030, NM(747), SITE(97217)))))); })); })));
} else {
if (truthy(get(p_68030, NM(687), SITE(97218)))) {
(void)(m3_68028 = Value(({ Value t158056 = m3_68028; Jmin(num(t158056), (x_68029 + 150.0)); })));
}
}
}
} }
return m3_68028;
}
// look 54371
Value w10664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68328 = c[0]; Value at19_68329 = c[1]; Value r4_68330 = c[2]; 
(void)({ const double t159054 = ({ const double t159053 = G.FAR2_1758; set(r4_68330, NM(158), Value(t159053), SITE(98230)); t159053; }); set(r4_68330, NM(149), Value(t159054), SITE(98231)); t159054; });
(void)({ const double t159056 = ({ const double t159055 = 0.0; set(r4_68330, NM(3073), Value(t159055), SITE(98232)); t159055; }); set(r4_68330, NM(3068), Value(t159056), SITE(98233)); t159056; });
(void)({ const double t159057 = G.FAR2_1758; set(r4_68330, NM(1062), Value(t159057), SITE(98234)); t159057; });
(void)({ const Value t159058 = null; set(r4_68330, NM(425), t159058, SITE(98235)); t159058; });
for (Walk t159059(get(self, NM(117), SITE(98236))); t159059.next();) { Value q2_68331 = t159059.now();
{
if (truthy(({ const Value t159072 = ({ const Value t159063 = ({ const bool t159061 = (equal(q2_68331, o_68328) || ({ Value t159060 = get(q2_68331, NM(370), SITE(98237)); !equal(t159060, get(o_68328, NM(370), SITE(98238))); })); t159061 ? Value(t159061) : get(q2_68331, NM(780), SITE(98239)); }); truthy(t159063) ? t159063 : ({ const Value t159062 = get(o_68328, NM(15), SITE(98240)); !truthy(t159062) ? t159062 : Value(equal(get(q2_68331, NM(152), SITE(98241)), TX(2164))); }); }); truthy(t159072) ? t159072 : Value(((({ double t159070 = std::fabs((num(((less(get(q2_68331, NM(370), SITE(98243)), Value(0.0), 1) && less(get(q2_68331, NM(81), SITE(98244)), Value(0.0), 0)) ? Value(0.0) : get(q2_68331, NM(81), SITE(98242)))) - num(at19_68329))); (t159070 > (truthy(get(o_68328, NM(999), SITE(98246))) ? 0.5 : Jmin(0.86, Jmax(0.64, num(({ double t159069 = (num(add(({ Value t159066 = ({ const Value t159064[] = {o_68328}; call(G.halfOf_1700, undefined, t159064, uint32_t(1)); }); add(t159066, ({ const Value t159065[] = {q2_68331}; call(G.halfOf_1700, undefined, t159065, uint32_t(1)); })); }), Value(0.2))) / 3.7); add(Value(t159069), ({ const Value t159067 = self; ({ const Value t159068[] = {q2_68331}; invoke(t159067, NM(2435), SITE(98245), t159068, uint32_t(1)); }); })); })))))); }) && (std::fabs((num(((less(get(q2_68331, NM(370), SITE(98248)), Value(0.0), 1) && less(get(q2_68331, NM(428), SITE(98249)), Value(0.0), 0)) ? Value(0.0) : get(q2_68331, NM(428), SITE(98247)))) - num(at19_68329))) > 0.3)) && !(((less(at19_68329, Value((-0.6)), 0) && ({ Value t159071 = get(o_68328, NM(2986), SITE(98250)); !equal(t159071, ({ 0.0; undefined; })); })) && less(get(q2_68331, NM(370), SITE(98251)), Value(0.0), 1)) && (std::fabs((num(get(q2_68331, NM(81), SITE(98252))) - num(at19_68329))) < 0.55)))); }))) {
continue;
}
double d_68332 = ({ double t159074 = ({ Value t159073 = get(q2_68331, NM(103), SITE(98253)); (num(t159073) - num(get(o_68328, NM(103), SITE(98254)))); }); (t159074 * num(get(o_68328, NM(370), SITE(98255)))); }); double g_68333 = (std::fabs(d_68332) - (num(({ Value t159075 = get(q2_68331, NM(85), SITE(98256)); add(t159075, get(o_68328, NM(85), SITE(98257))); })) / 2.0));
if (((d_68332 > 0.0) || ((d_68332 == 0.0) && ({ Value t159076 = get(q2_68331, NM(80), SITE(98258)); less(t159076, get(o_68328, NM(80), SITE(98259)), 1); })))) {
{
if (less(Value(g_68333), get(r4_68330, NM(149), SITE(98260)), 0)) {
{
(void)({ const double t159077 = g_68333; set(r4_68330, NM(149), Value(t159077), SITE(98261)); t159077; });
(void)({ const Value t159078 = get(q2_68331, NM(296), SITE(98262)); set(r4_68330, NM(3068), t159078, SITE(98263)); t159078; });
(void)({ const Value t159079 = q2_68331; set(r4_68330, NM(425), t159079, SITE(98264)); t159079; });
}
}
}
} else {
if (less(Value(g_68333), get(r4_68330, NM(158), SITE(98265)), 0)) {
{
(void)({ const double t159080 = g_68333; set(r4_68330, NM(158), Value(t159080), SITE(98266)); t159080; });
(void)({ const Value t159081 = get(q2_68331, NM(296), SITE(98267)); set(r4_68330, NM(3073), t159081, SITE(98268)); t159081; });
}
}
}
}
}
if ((less(get(o_68328, NM(370), SITE(98269)), Value(0.0), 1) && (!equal(get(self, NM(3023), SITE(98270)), null) || less(get(get(self, NM(3014), SITE(98271)), NM(12), SITE(98272)), Value((-50.0)), 1)))) {
{
double d_68334 = ({ Value t159082 = get(self, NM(103), SITE(98273)); (num(t159082) - num(get(o_68328, NM(103), SITE(98274)))); }); double g_68335 = (std::fabs(d_68334) - (num(({ Value t159083 = get(self, NM(85), SITE(98275)); add(t159083, get(o_68328, NM(85), SITE(98276))); })) / 2.0));
if (truthy(({ const bool t159085 = (d_68334 > 0.0); !t159085 ? Value(t159085) : ({ const Value t159084 = get(get(self, NM(3014), SITE(98277)), NM(1154), SITE(98278)); truthy(t159084) ? t159084 : get(o_68328, NM(2985), SITE(98279)); }); }))) {
{
if ((((((g_68335 > (-1.0)) || (std::fabs((num(at19_68329) - num(get(o_68328, NM(81), SITE(98280))))) > 0.5)) && less(get(get(self, NM(3014), SITE(98281)), NM(12), SITE(98282)), Value((-50.0)), 1)) && (!truthy(({ const Value t159086 = get(self, NM(3014), SITE(98283)); ({ const Value t159087[] = {o_68328, at19_68329, Value(g_68335)}; invoke(t159086, NM(530), SITE(98284), t159087, uint32_t(3)); }); })) || ((less(get(self, NM(143), SITE(98285)), Value(0.3), 1) && less(get(self, NM(792), SITE(98286)), Value((-0.1)), 1)) && (std::fabs((num(({ const Value t159088 = self; ({ const Value t159089[] = {get(self, NM(792), SITE(98287))}; invoke(t159088, NM(159), SITE(98288), t159089, uint32_t(1)); }); })) - num(at19_68329))) < 0.3)))) && less(Value(g_68335), get(r4_68330, NM(149), SITE(98289)), 0))) {
{
(void)({ const double t159090 = g_68335; set(r4_68330, NM(149), Value(t159090), SITE(98290)); t159090; });
(void)({ const double t159091 = Jmax(0.0, num(get(self, NM(296), SITE(98291)))); set(r4_68330, NM(3068), Value(t159091), SITE(98292)); t159091; });
(void)({ const Value t159092 = self; set(r4_68330, NM(425), t159092, SITE(98293)); t159092; });
}
}
return r4_68330;
}
}
if (equal(get(self, NM(3023), SITE(98294)), null)) {
return r4_68330;
}
if (truthy(({ const Value t159095 = get(self, NM(1713), SITE(98295)); !truthy(t159095) ? t159095 : Value(((g_68335 < 3.0) || (((d_68334 > 0.0) && ({ Value t159093 = get(o_68328, NM(296), SITE(98296)); less(t159093, get(self, NM(296), SITE(98297)), 1); })) && ((g_68335 / ({ Value t159094 = get(o_68328, NM(296), SITE(98298)); (num(t159094) - num(get(self, NM(296), SITE(98299)))); })) < 3.0)))); }))) {
return r4_68330;
}
double me_68336 = Jmax(0.0, num(({ const Value t159096 = self; ({ const Value t159097[] = {get(self, NM(143), SITE(98300))}; invoke(t159096, NM(159), SITE(98301), t159097, uint32_t(1)); }); })));
bool here3_68337 = (({ double t159101 = std::fabs((me_68336 - num(at19_68329))); less(Value(t159101), ((less(get(self, NM(296), SITE(98304)), Value((-0.3)), 0) && ({ Value t159100 = get(o_68328, NM(2986), SITE(98305)); !equal(t159100, ({ 0.0; undefined; })); })) ? ({ const Value t159098 = self; ({ const Value t159099[] = {o_68328}; invoke(t159098, NM(1439), SITE(98302), t159099, uint32_t(1)); }); }) : Value((truthy(get(o_68328, NM(999), SITE(98303))) ? 0.5 : 0.66))), 0); }) || (std::fabs((num(({ const Value t159102 = self; ({ const Value t159103[] = {get(self, NM(792), SITE(98306))}; invoke(t159102, NM(159), SITE(98307), t159103, uint32_t(1)); }); })) - num(at19_68329))) < 0.3));
if ((((!here3_68337 && less(at19_68329, Value(0.5), 1)) && less(get(self, NM(1314), SITE(98308)), Value(9.0), 0)) && (d_68334 > 0.0))) {
{
double t_68338 = (({ Value t159107 = get(o_68328, NM(296), SITE(98313)); less(t159107, add(get(self, NM(296), SITE(98314)), Value(0.3)), 1); }) ? ({ double t159106 = ((d_68334 + (num(({ Value t159104 = get(self, NM(85), SITE(98309)); add(t159104, get(o_68328, NM(85), SITE(98310))); })) / 2.0)) + 6.0); (t159106 / ({ Value t159105 = get(o_68328, NM(296), SITE(98311)); (num(t159105) - num(get(self, NM(296), SITE(98312)))); })); }) : 99.0);
(void)(here3_68337 = (t_68338 > (num(get(self, NM(1314), SITE(98315))) - 0.8)));
}
}
if (here3_68337) {
{
if ((d_68334 > 0.0)) {
{
if (less(Value(g_68335), get(r4_68330, NM(149), SITE(98316)), 0)) {
{
(void)({ const double t159108 = g_68335; set(r4_68330, NM(149), Value(t159108), SITE(98317)); t159108; });
(void)({ const double t159109 = Jmax(0.0, num(get(self, NM(296), SITE(98318)))); set(r4_68330, NM(3068), Value(t159109), SITE(98319)); t159109; });
(void)({ const Value t159110 = self; set(r4_68330, NM(425), t159110, SITE(98320)); t159110; });
}
}
}
} else {
{
(void)({ const double t159111 = g_68335; set(r4_68330, NM(1062), Value(t159111), SITE(98321)); t159111; });
if (less(Value(g_68335), get(r4_68330, NM(158), SITE(98322)), 0)) {
{
(void)({ const double t159112 = g_68335; set(r4_68330, NM(158), Value(t159112), SITE(98323)); t159112; });
(void)({ const double t159113 = Jmax(0.0, num(get(self, NM(296), SITE(98324)))); set(r4_68330, NM(3073), Value(t159113), SITE(98325)); t159113; });
}
}
}
}
}
}
}
}
return r4_68330;
}
// function 54532
Value w10679(const Call& c) { (void)c;   Box* x_68401 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_68399 = c.fn->held_()[1];  Value q2_68406 = c[0]; 
return Value(((({ Value t159253 = get(q2_68406, NM(3077), SITE(98477)); equal(t159253, x_68401->v); }) && !equal(q2_68406, o_68399)) && ({ Value t159254 = get(q2_68406, NM(103), SITE(98478)); less(t159254, get(o_68399, NM(103), SITE(98479)), 1); })));
}
// stays 54834
Value w10704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_68532 = c[0]; 
if (truthy(({ const Value t159664 = get(self, NM(1140), SITE(99048)); truthy(t159664) ? t159664 : Value((equal(get(self, NM(1930), SITE(99049)), Value(2.0)) && less(v_68532, Value(1.3), 1))); }))) {
(void)({ const double t159665 = 0.0; set(self, NM(1930), Value(t159665), SITE(99050)); t159665; });
}
return Value(!!truthy(get(self, NM(1930), SITE(99051))));
}
// function 56076
Value w10752(const Call& c) { (void)c;     Value i_68873 = c[0]; 
return Value(equal(get(i_68873, NM(83), SITE(100589)), TX(61)));
}
// function 56194
Value w10791(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_69026 = c.fn->held_()[0]; const Value j_68971 = c.fn->held_()[1]; Box* i_69030 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_69031 = c[0]; 
return ({ const Value t161267[] = {get(self, NM(492), SITE(100806)), add(Value(({ double t161268 = (G.SALT_1818 + 100.0); (t161268 + (num(e_69026) * 12.0)); })), q2_69031), j_68971, i_69030->v}; call(G.hash_268, undefined, t161267, uint32_t(4)); });
}
// fill 56692
Value w10934(const Call& c) { Globals& G = *now_; (void)c;     Value t_69507 = c[0]; 
return made(SHAPE(1721), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t162058[] = {Value((num(t_69507) * 0.5))}; call(G.sin3_1842, undefined, t162058, uint32_t(1)); }))))});
}
// shiver 56736
Value w10963(const Call& c) { Globals& G = *now_; (void)c;     Value t_69540 = c[0]; 
return made(SHAPE(1730), {listed({Value((0.18 + (0.012 * num(({ const Value t162110[] = {Value((num(t_69540) * 40.0))}; call(G.sin3_1842, undefined, t162110, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t162111[] = {Value((num(t_69540) * 37.0))}; call(G.sin3_1842, undefined, t162111, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t162112[] = {Value((num(t_69540) * 43.0))}; call(G.sin3_1842, undefined, t162112, uint32_t(1)); })))), Value((0.025 * num(({ const Value t162113[] = {({ const Value t162114[] = {Value((num(t_69540) * 5.0))}; call(G.sin3_1842, undefined, t162114, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162113, uint32_t(1)); })))), Value(0.14)});
}
// keep 60811
Value w11055(const Call& c) { Globals& G = *now_; (void)c;     Value m3_69866 = c[0]; Value k_69867 = c[1]; Value f3_69868 = c[2]; 
Value v_69869 = ({ const Value t162642 = m3_69866; ({ const Value t162643[] = {k_69867}; invoke(t162642, NM(75), SITE(101231), t162643, uint32_t(1)); }); });
if (({ Value t162644 = v_69869; equal(t162644, ({ 0.0; undefined; })); })) {
{
if (({ Value t162645 = get(m3_69866, NM(111), SITE(101232)); less(t162645, Value(G.KEEP5_1977), 1); })) {
(void)({ const Value t162646 = m3_69866; invoke(t162646, NM(530), SITE(101233), nullptr, uint32_t(0)); });
}
(void)({ const Value t162647 = m3_69866; ({ const Value t162648[] = {k_69867, (v_69869 = call(f3_69868, undefined, nullptr, uint32_t(0)))}; invoke(t162647, NM(76), SITE(101234), t162648, uint32_t(2)); }); });
}
}
return v_69869;
}
// opens 61212
Value w11118(const Call& c) { Globals& G = *now_; (void)c;     Value x_70123 = c[0]; Value len3_70124 = c[1]; Value mid6_70125 = c[2]; Value things21_70126 = c[3]; 
return Value(!truthy(get(({ Value t163184 = made(SHAPE(1746), {x_70123, get(G.YARD_2000, NM(1502), SITE(101602)), Value(0.0), len3_70124, Value(0.0), Value(1.8)}); Value t163185 = get(G.YARD_2000, NM(1074), SITE(101603)); f1165(t163184, t163185, mid6_70125, ({ Arr* t163181 = array(2); spread(t163181, things21_70126); t163181->push(made(SHAPE(1745), {({ const Value t163182[] = {add(({ Value t163183 = add(x_70123, Value((num(len3_70124) / 2.0))); add(t163183, Value(G.KEEP6_2002)); }), Value(2.25)), get(G.YARD_2000, NM(1502), SITE(101604)), Value(4.5), Value(1.8)}; call(G.box8_2016, undefined, t163182, uint32_t(4)); })})); Value{t163181}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(1070), SITE(101605))));
}
// most2 61527
double f11166(bool wide4_70267, Value S44_70263) { 
return (f11167(S44_70263) ? 1.0 : (wide4_70267 ? 3.0 : 2.0));
}
// guest 61604
static Sleeper g11175(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70289 = c[0]; Value there2_70290 = c[1]; Value t163732 = c[2]; if (t163732.undef()) t163732 = Value(0.0); Value i_70291 = t163732; 
Value p_70292 = get(self, NM(124), SITE(102108));
Value a2_70293 = undefined;
if (truthy(there2_70290)) {
{
(void)(a2_70293 = ({ const Value t163733 = S44_70289; ({ const Value t163734[] = {({ const Value t163735 = S44_70289; ({ const Value t163736[] = {TX(1131)}; invoke(t163735, NM(425), SITE(102109), t163736, uint32_t(1)); }); }), ({ Value t163737 = get(p_70292, NM(1074), SITE(102110)); add(t163737, Value((truthy(double(i32(num(i_70291)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_2056, NM(149), SITE(102111))}; invoke(t163733, NM(716), SITE(102112), t163734, uint32_t(3)); }); }));
(void)({ const bool t163738 = true; set(a2_70293, NM(664), Value(t163738), SITE(102113)); t163738; });
if (equal(get(a2_70293, NM(84), SITE(102114)), TX(2561))) {
(void)({ Value t163740 = a2_70293; ({ const Value t163739 = ({ 0.0; undefined; }); set(t163740, NM(84), t163739, SITE(102115)); t163739; }); });
}
if (truthy(({ const Value t163747 = ({ const bool t163744 = !looseEqual(get(p_70292, NM(790), SITE(102116)), null); !t163744 ? Value(t163744) : ({ const bool t163743 = equal(i_70291, Value(0.0)); t163743 ? Value(t163743) : ({ const Value t163741 = S44_70289; ({ const Value t163742[] = {Value(0.35)}; invoke(t163741, NM(124), SITE(102117), t163742, uint32_t(1)); }); }); }); }); !truthy(t163747) ? t163747 : ({ const Value t163745 = get(self, NM(1165), SITE(102118)); ({ const Value t163746[] = {null}; invoke(t163745, NM(443), SITE(102119), t163746, uint32_t(1)); }); }); }))) {
{
(void)({ Value t163750 = a2_70293; ({ const Value t163749 = ({ Value t163748 = get(p_70292, NM(790), SITE(102120)); add(t163748, Value((truthy(element(get(self, NM(1165), SITE(102121)), 0.0)) ? 0.62 : (-0.62)))); }); set(t163750, NM(7), t163749, SITE(102122)); t163749; }); });
(void)({ Value t163752 = a2_70293; ({ const Value t163751 = add(get(G.IN_2056, NM(149), SITE(102123)), Value(0.3)); set(t163752, NM(493), t163751, SITE(102124)); t163751; }); });
(void)(co_await Each{({ const Value t163753 = self; ({ const Value t163754[] = {a2_70293, ({ const Value t163755 = S44_70289; ({ const Value t163756[] = {Value(20.0), Value(80.0)}; invoke(t163755, NM(126), SITE(102125), t163756, uint32_t(2)); }); })}; invoke(t163753, NM(244), SITE(102126), t163754, uint32_t(2)); }); })});
}
} else {
{
Value q2_70294 = ({ const Value t163757 = self; ({ const Value t163758[] = {S44_70289}; invoke(t163757, NM(1044), SITE(102127), t163758, uint32_t(1)); }); });
(void)({ Value t163760 = a2_70293; ({ const Value t163759 = get(q2_70294, NM(7), SITE(102128)); set(t163760, NM(7), t163759, SITE(102129)); t163759; }); });
(void)({ Value t163762 = a2_70293; ({ const Value t163761 = get(q2_70294, NM(493), SITE(102130)); set(t163762, NM(493), t163761, SITE(102131)); t163761; }); });
(void)(co_await Each{({ const Value t163763 = a2_70293; ({ const Value t163764[] = {({ const Value t163765 = S44_70289; ({ const Value t163766[] = {TX(117), TX(1442), TX(1209)}; invoke(t163765, NM(1128), SITE(102132), t163766, uint32_t(3)); }); }), ({ const Value t163767 = S44_70289; ({ const Value t163768[] = {Value(1.0), Value(5.0)}; invoke(t163767, NM(126), SITE(102133), t163768, uint32_t(2)); }); })}; invoke(t163763, NM(1131), SITE(102134), t163764, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_70293 = ({ const Value t163769 = S44_70289; ({ const Value t163770[] = {TX(1131), ({ const Value t163771 = S44_70289; ({ const Value t163772[] = {TX(13), TX(9)}; invoke(t163771, NM(1128), SITE(102135), t163772, uint32_t(2)); }); }), Value(23.7)}; invoke(t163769, NM(1129), SITE(102136), t163770, uint32_t(3)); }); }));
}
if (!truthy(there2_70290)) {
{
(void)(co_await Each{({ const Value t163773 = a2_70293; ({ const Value t163774[] = {get(p_70292, NM(1074), SITE(102137)), Value(24.2)}; invoke(t163773, NM(1127), SITE(102138), t163774, uint32_t(2)); }); })});
(void)({ const Value t163775 = S44_70289; ({ const Value t163776[] = {TX(1589), Value((-20.0)), a2_70293}; invoke(t163775, NM(1113), SITE(102139), t163776, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t163777 = self; ({ const Value t163778[] = {a2_70293, ({ const Value t163779 = S44_70289; ({ const Value t163780[] = {Value(9.0), Value(38.0)}; invoke(t163779, NM(126), SITE(102140), t163780, uint32_t(2)); }); })}; invoke(t163777, NM(2587), SITE(102141), t163778, uint32_t(2)); }); })});
if (truthy(({ const bool t163783 = !truthy(there2_70290); !t163783 ? Value(t163783) : ({ const Value t163781 = S44_70289; ({ const Value t163782[] = {Value(0.6)}; invoke(t163781, NM(124), SITE(102142), t163782, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t163784 = self; ({ const Value t163785[] = {a2_70293, ({ const Value t163786 = S44_70289; ({ const Value t163787[] = {Value(40.0), Value(150.0)}; invoke(t163786, NM(126), SITE(102143), t163787, uint32_t(2)); }); })}; invoke(t163784, NM(244), SITE(102144), t163785, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t163788 = a2_70293; ({ const Value t163789[] = {get(p_70292, NM(1074), SITE(102145)), Value(24.2)}; invoke(t163788, NM(1127), SITE(102146), t163789, uint32_t(2)); }); })});
(void)({ const Value t163790 = S44_70289; ({ const Value t163791[] = {TX(1589), Value((-22.0)), a2_70293}; invoke(t163790, NM(1113), SITE(102147), t163791, uint32_t(3)); }); });
if (truthy(({ const Value t163792 = S44_70289; ({ const Value t163793[] = {Value(0.25)}; invoke(t163792, NM(124), SITE(102148), t163793, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t163794 = a2_70293; ({ const Value t163795[] = {({ const Value t163796 = S44_70289; ({ const Value t163797[] = {TX(1121), TX(498), TX(1122), TX(1178)}; invoke(t163796, NM(1128), SITE(102149), t163797, uint32_t(4)); }); }), ({ const Value t163798 = S44_70289; ({ const Value t163799[] = {Value(3.0), Value(9.0)}; invoke(t163798, NM(126), SITE(102150), t163799, uint32_t(2)); }); }), made(SHAPE(181), {({ const Value t163800 = S44_70289; ({ const Value t163801[] = {TX(1074), TX(498), TX(1123)}; invoke(t163800, NM(1128), SITE(102151), t163801, uint32_t(3)); }); })})}; invoke(t163794, NM(1131), SITE(102152), t163795, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t163802 = a2_70293; ({ const Value t163803[] = {Value(0.0), made(SHAPE(560), {Value(23.7)})}; invoke(t163802, NM(143), SITE(102153), t163803, uint32_t(2)); }); })});
co_return undefined;
}
Value w11175(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11175(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// say2 61919
Value w11177(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70299 = c[0]; Value B14_70300 = c[1]; Value T6_70301 = c[2]; Value t_70302 = c[3]; Value x_70303 = c[4]; Value y_70304 = c[5]; Value h4_70305 = c[6]; Value c2_70306 = c[7]; Value t163811 = c[8]; if (t163811.undef()) t163811 = G.WARM9_2061; Value on14_70307 = t163811; 
return ({ const Value t163812 = B14_70300; ({ const Value t163813[] = {t_70302, x_70303, y_70304, h4_70305, ({ const Value t163814 = K2_70299; ({ const Value t163815[] = {(less(get(get(K2_70299, NM(207), SITE(102163)), NM(65), SITE(102164)), Value(0.01), 1) ? ({ const Value t163816 = K2_70299; ({ const Value t163817[] = {({ const Value t163818 = T6_70301; ({ const Value t163819[] = {c2_70306}; invoke(t163818, NM(876), SITE(102158), t163819, uint32_t(1)); }); }), on14_70307, Value((0.85 * num(get(get(K2_70299, NM(207), SITE(102159)), NM(65), SITE(102160)))))}; invoke(t163816, NM(556), SITE(102161), t163817, uint32_t(3)); }); }) : ({ const Value t163820 = T6_70301; ({ const Value t163821[] = {c2_70306}; invoke(t163820, NM(876), SITE(102162), t163821, uint32_t(1)); }); })), Value(0.97)}; invoke(t163814, NM(555), SITE(102165), t163815, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t163812, NM(39), SITE(102166), t163813, uint32_t(7)); }); });
}
// try_ 63035
Value f11271(Value V5_70801, double far8_70802, double back6_70803, Value tightest_70804, Value g_70761, Value i_70762, Value solid3_70796) { Globals& G = *now_; 
Value rec_70805 = Value(array()); Value q2_70806 = ({ Value t165584 = element(G.YARD_2000, V5_70801); Value t165585 = get(i_70762, NM(103), SITE(103410)); f1165(g_70761, t165584, t165585, solid3_70796, Value(far8_70802), back6_70803, tightest_70804, rec_70805, Value(less(get(g_70761, NM(1068), SITE(103411)), Value(6.0), 1))); });
return (({ Value t165587 = get(q2_70806, NM(1072), SITE(103412)); equal(t165587, ({ 0.0; undefined; })); }) ? null : ({ Obj* t165586 = object(5); copyInto(t165586, q2_70806); t165586->put(NM(117), rec_70805); t165586->put(NM(428), V5_70801); t165586->put(NM(2696), tightest_70804); t165586->put(NM(158), Value(back6_70803)); Value{t165586}; }));
}
// function 63678
static Sleeper g11314(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_70956 = c.fn->held_()[0]; Value S44_70957 = c[0]; 
Value a2_70958 = ({ const Value t166041 = S44_70957; ({ const Value t166042[] = {({ Obj* t166043 = object(2); copyInto(t166043, ({ const Value t166044 = S44_70957; ({ const Value t166045[] = {({ const Value t166046 = get(o_70956, NM(425), SITE(103792)); truthy(t166046) ? t166046 : TX(1119); })}; invoke(t166044, NM(425), SITE(103793), t166045, uint32_t(1)); }); })); copyInto(t166043, get(o_70956, NM(256), SITE(103794))); Value{t166043}; }), TX(13)}; invoke(t166041, NM(1129), SITE(103795), t166042, uint32_t(2)); }); });
(void)({ const Value t166047 = get(o_70956, NM(84), SITE(103796)); set(a2_70958, NM(84), t166047, SITE(103797)); t166047; });
bool st6_70959 = !equal(get(o_70956, NM(801), SITE(103798)), Value(false));
(void)(co_await Each{({ const Value t166048 = a2_70958; ({ const Value t166049[] = {get(S44_70957, NM(7), SITE(103799)), get(S44_70957, NM(493), SITE(103800))}; invoke(t166048, NM(1127), SITE(103801), t166049, uint32_t(2)); }); })});
Value t_70960 = ({ const bool t166052 = st6_70959; !t166052 ? Value(t166052) : ({ const Value t166050 = S44_70957; ({ const Value t166051[] = {TX(1497), get(S44_70957, NM(7), SITE(103802)), add(get(S44_70957, NM(493), SITE(103803)), Value(0.05))}; invoke(t166050, NM(411), SITE(103804), t166051, uint32_t(3)); }); }); }); Value h4_70961 = ({ const Value t166053 = S44_70957; ({ const Value t166054[] = {({ const Value t166055 = get(o_70956, NM(476), SITE(103805)); truthy(t166055) ? t166055 : TX(88); }), add(get(S44_70957, NM(7), SITE(103806)), Value(0.8)), Value((num(get(S44_70957, NM(493), SITE(103807))) - 0.08)), made(SHAPE(1766), {Value(0.0)})}; invoke(t166053, NM(411), SITE(103808), t166054, uint32_t(4)); }); });
(void)({ const double t166056 = 1.0; set(a2_70958, NM(370), Value(t166056), SITE(103809)); t166056; });
(void)({ const Value t166058 = ({ const Value t166057 = get(o_70956, NM(361), SITE(103810)); set(a2_70958, NM(361), t166057, SITE(103811)); t166057; }); set(a2_70958, NM(723), t166058, SITE(103812)); t166058; });
Value off3_70962 = ({ const Value t166059 = S44_70957; ({ const Value t166060[] = {get(o_70956, NM(1113), SITE(103813)), a2_70958, ({ const Value t166061 = get(o_70956, NM(1114), SITE(103814)); truthy(t166061) ? t166061 : Value((-12.0)); })}; invoke(t166059, NM(1144), SITE(103815), t166060, uint32_t(3)); }); }); Value more8_70963 = Value(array()); Value T6_70964 = ({ const Value t166062 = S44_70957; ({ const Value t166063[] = {({ const Value t166064 = get(o_70956, NM(123), SITE(103816)); truthy(t166064) ? t166064 : Value(45.0); }), ({ const Value t166065 = get(o_70956, NM(428), SITE(103817)); truthy(t166065) ? t166065 : Value(95.0); })}; invoke(t166062, NM(126), SITE(103818), t166063, uint32_t(2)); }); }); Value t0_70965 = get(S44_70957, NM(174), SITE(103819));
double n3_70966 = 0.0;
while (less(Value((num(get(S44_70957, NM(174), SITE(103820))) - num(t0_70965))), T6_70964, 0)) {
{
(void)(co_await Each{({ const Value t166066 = S44_70957; ({ const Value t166067[] = {({ const Value t166068 = S44_70957; ({ const Value t166069[] = {Value(3.0), Value(9.0)}; invoke(t166068, NM(126), SITE(103821), t166069, uint32_t(2)); }); })}; invoke(t166066, NM(1069), SITE(103822), t166067, uint32_t(1)); }); })});
if (truthy(({ const bool t166074 = less(lengthOf(({ const Value t166070 = more8_70963; ({ const Value t166071[] = {Value(function(w11315, "", 1, {}, 2))}; invoke(t166070, NM(70), SITE(103823), t166071, uint32_t(1)); }); }), SITE(103824)), Value(3.0), 0); !t166074 ? Value(t166074) : ({ const Value t166072 = S44_70957; ({ const Value t166073[] = {Value(0.75)}; invoke(t166072, NM(124), SITE(103825), t166073, uint32_t(1)); }); }); }))) {
{
double i_70968 = (n3_70966 = (n3_70966 + 1.0));
(void)({ const Value t166075 = more8_70963; ({ const Value t166076[] = {({ const Value t166077 = S44_70957; ({ const Value t166078[] = {({ const Value t166079 = Value(function(w11316, "", 0, {S44_70957, Value(i_70968), o_70956, h4_70961}, 0)); call(t166079, undefined, nullptr, uint32_t(0)); })}; invoke(t166077, NM(453), SITE(103826), t166078, uint32_t(1)); }); })}; invoke(t166075, NM(2), SITE(103827), t166076, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_70962, undefined, nullptr, uint32_t(0));
(void)({ const double t166080 = 0.0; set(a2_70958, NM(723), Value(t166080), SITE(103828)); t166080; });
(void)({ const Value t166081 = TX(500); set(a2_70958, NM(361), t166081, SITE(103829)); t166081; });
if (truthy(({ const Value t166082 = more8_70963; ({ const Value t166083[] = {Value(function(w11317, "", 1, {}, 2))}; invoke(t166082, NM(73), SITE(103830), t166083, uint32_t(1)); }); }))) {
(void)({ const Value t166084 = S44_70957; ({ const Value t166085[] = {TX(1419), Value((-16.0)), a2_70958}; invoke(t166084, NM(1113), SITE(103831), t166085, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166086 = a2_70958; ({ const Value t166087[] = {TX(1364), Value(2.4)}; invoke(t166086, NM(1131), SITE(103832), t166087, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166088 = S44_70957; ({ const Value t166089[] = {Value(function(w11318, "", 0, {more8_70963}, 2)), Value(45.0)}; invoke(t166088, NM(1142), SITE(103833), t166089, uint32_t(2)); }); })});
(void)({ const bool t166090 = true; set(h4_70961, NM(1135), Value(t166090), SITE(103834)); t166090; });
if (truthy(t_70960)) {
(void)({ const bool t166091 = true; set(t_70960, NM(1135), Value(t166091), SITE(103835)); t166091; });
}
(void)(co_await Each{({ const Value t166092 = a2_70958; ({ const Value t166093[] = {TX(1234), Value(1.4)}; invoke(t166092, NM(1131), SITE(103836), t166093, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166094 = a2_70958; invoke(t166094, NM(143), SITE(103837), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11314(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11314(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67954
Value w11380(const Call& c) { (void)c;   const Value buy2_71141 = c.fn->held_()[0];   
return get(buy2_71141, NM(1072), SITE(104485));
}
// function 68568
static Sleeper g11438(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71305 = c[0]; 
Value c2_71306 = listed({({ const Value t168203 = S44_71305; ({ const Value t168204[] = {TX(998), Value((num(get(S44_71305, NM(7), SITE(105338))) - 2.0)), get(S44_71305, NM(493), SITE(105339))}; invoke(t168203, NM(411), SITE(105340), t168204, uint32_t(3)); }); }), ({ const Value t168205 = S44_71305; ({ const Value t168206[] = {TX(998), add(get(S44_71305, NM(7), SITE(105341)), Value(2.0)), get(S44_71305, NM(493), SITE(105342))}; invoke(t168205, NM(411), SITE(105343), t168206, uint32_t(3)); }); })}); Value a2_71307 = ({ const Value t168207 = S44_71305; ({ const Value t168208[] = {TX(1126), TX(13)}; invoke(t168207, NM(1129), SITE(105344), t168208, uint32_t(2)); }); }); Value b_71308 = ({ const Value t168209 = S44_71305; ({ const Value t168210[] = {TX(1126), TX(13)}; invoke(t168209, NM(1129), SITE(105345), t168210, uint32_t(2)); }); });
(void)({ const Value t168211 = b_71308; const Value t168213 = get(t168211, NM(7), SITE(105346)); const double t168214 = (num(t168213) - 1.0); set(t168211, NM(7), Value(t168214), SITE(105347)); t168214; });
(void)({ const Value t168215 = TX(11931); set(a2_71307, NM(84), t168215, SITE(105348)); t168215; });
(void)(co_await Each{({ const Value t168216 = S44_71305; ({ const Value t168217[] = {({ const Value t168218 = a2_71307; ({ const Value t168219[] = {Value((num(get(S44_71305, NM(7), SITE(105349))) - 0.6)), get(S44_71305, NM(493), SITE(105350))}; invoke(t168218, NM(1127), SITE(105351), t168219, uint32_t(2)); }); }), ({ const Value t168220 = b_71308; ({ const Value t168221[] = {add(get(S44_71305, NM(7), SITE(105352)), Value(0.9)), get(S44_71305, NM(493), SITE(105353))}; invoke(t168220, NM(1127), SITE(105354), t168221, uint32_t(2)); }); })}; invoke(t168216, NM(292), SITE(105355), t168217, uint32_t(2)); }); })});
(void)({ const double t168222 = (-1.0); set(b_71308, NM(370), Value(t168222), SITE(105356)); t168222; });
{ double i_71309 = 0.0;
for (; (i_71309 < 4.0); (i_71309 = (i_71309 + 1.0))) {
{
(void)(co_await Each{({ const Value t168224 = S44_71305; ({ const Value t168225[] = {({ const Value t168226 = a2_71307; ({ const Value t168227[] = {TX(11931), ({ const Value t168228 = S44_71305; ({ const Value t168229[] = {Value(4.0), Value(7.0)}; invoke(t168228, NM(126), SITE(105357), t168229, uint32_t(2)); }); })}; invoke(t168226, NM(1131), SITE(105358), t168227, uint32_t(2)); }); }), ({ const Value t168230 = b_71308; ({ const Value t168231[] = {({ const Value t168232 = S44_71305; ({ const Value t168233[] = {TX(1209), TX(1396), TX(498), TX(925), TX(1121)}; invoke(t168232, NM(1128), SITE(105359), t168233, uint32_t(5)); }); }), ({ const Value t168234 = S44_71305; ({ const Value t168235[] = {Value(4.0), Value(7.0)}; invoke(t168234, NM(126), SITE(105360), t168235, uint32_t(2)); }); }), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t168230, NM(1131), SITE(105361), t168231, uint32_t(3)); }); })}; invoke(t168224, NM(292), SITE(105362), t168225, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t168236 = S44_71305; ({ const Value t168237[] = {Value(0.4)}; invoke(t168236, NM(124), SITE(105363), t168237, uint32_t(1)); }); }))) {
{
(void)({ const Value t168238 = S44_71305; ({ const Value t168239[] = {TX(1180), Value((-20.0)), b_71308}; invoke(t168238, NM(1113), SITE(105364), t168239, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168240 = S44_71305; ({ const Value t168241[] = {({ const Value t168242 = a2_71307; ({ const Value t168243[] = {TX(1179), Value(2.5)}; invoke(t168242, NM(1131), SITE(105365), t168243, uint32_t(2)); }); }), ({ const Value t168244 = b_71308; ({ const Value t168245[] = {TX(1179), Value(2.5)}; invoke(t168244, NM(1131), SITE(105366), t168245, uint32_t(2)); }); })}; invoke(t168240, NM(292), SITE(105367), t168241, uint32_t(2)); }); })});
}
}
(void)({ const Value t168246 = c2_71306; ({ const Value t168247[] = {Value(function(w11439, "", 1, {}, 2))}; invoke(t168246, NM(21), SITE(105368), t168247, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168248 = S44_71305; ({ const Value t168249[] = {({ const Value t168250 = a2_71307; ({ const Value t168251[] = {Value(1.0)}; invoke(t168250, NM(143), SITE(105369), t168251, uint32_t(1)); }); }), ({ const Value t168252 = b_71308; ({ const Value t168253[] = {Value(1.0)}; invoke(t168252, NM(143), SITE(105370), t168253, uint32_t(1)); }); })}; invoke(t168248, NM(292), SITE(105371), t168249, uint32_t(2)); }); })});
co_return undefined;
}
Value w11438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68665
Value w11448(const Call& c) { (void)c;     Value a2_71333 = c[0]; 
return Value(({ const double t168436 = 1.0; set(a2_71333, NM(370), Value(t168436), SITE(105498)); t168436; }));
}
// wait 69834
static Sleeper g11505(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs2_71552 = c[0]; 
Value t_71553 = Value(0.0);
while (less(t_71553, secs2_71552, 0)) {
(void)(t_71553 = ({ Value t169179 = t_71553; add(t169179, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w11505(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11505(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back 69886
Value w11519(const Call& c) { (void)c; Value self = c.self;  const Value g_71570 = c.fn->held_()[0];   
return Value(({ Value t169223 = get(self, NM(7), SITE(106151)); (num(t169223) - ({ double t169222 = (num(get(g_71570, NM(85), SITE(106152))) / 2.0); (t169222 * num(({ const Value t169221 = get(g_71570, NM(370), SITE(106153)); truthy(t169221) ? t169221 : Value(1.0); }))); })); }));
}
// function 70242
Value w11567(const Call& c) { (void)c;     Value S44_71725 = c[0]; 
return Value(less(get(get(S44_71725, NM(1103), SITE(106734)), NM(61), SITE(106735)), Value(1.0), 1));
}
// siren 70910
Value w11692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72396 = c[0]; Value a2_72397 = c[1]; Value x_72398 = c[2]; Value y_72399 = c[3]; Value m3_72400 = c[4]; 
Value P15_72401 = ({ const Value t170954[] = {K2_72396, a2_72397, x_72398, y_72399, m3_72400}; call(G.pen2_2212, undefined, t170954, uint32_t(5)); }); bool b_72402 = (Jmod((num(get(K2_72396, NM(502), SITE(107516))) * 3.0), 1.0) < 0.5);
for (Walk t170955(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_72402 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t170955.next();) { const Value t170956 = listOf(t170955.now()); Value d_72403 = element(t170956, 0.0); Value q2_72404 = element(t170956, 1.0);
{
(void)({ const Value t170957 = P15_72401; ({ const Value t170958[] = {d_72403, ({ const Value t170959 = get(a2_72397, NM(140), SITE(107517)); truthy(t170959) ? t170959 : Value(1.55); }), Value(0.5), ({ const Value t170960 = K2_72396; ({ const Value t170961[] = {q2_72404, Value(((less(d_72403, Value(0.0), 1) == b_72402) ? 0.3 : 0.08))}; invoke(t170960, NM(555), SITE(107518), t170961, uint32_t(2)); }); }), Value(false)}; invoke(t170957, NM(349), SITE(107519), t170958, uint32_t(5)); }); });
(void)({ const Value t170962 = P15_72401; ({ const Value t170963[] = {d_72403, ({ const Value t170964 = get(a2_72397, NM(140), SITE(107520)); truthy(t170964) ? t170964 : Value(1.55); }), Value(0.09), ({ const Value t170965 = K2_72396; ({ const Value t170966[] = {q2_72404, Value(((less(d_72403, Value(0.0), 1) == b_72402) ? 1.0 : 0.4))}; invoke(t170965, NM(555), SITE(107521), t170966, uint32_t(2)); }); }), Value(false)}; invoke(t170962, NM(349), SITE(107522), t170963, uint32_t(5)); }); });
}
}
return undefined;
}
// horn 70954
Value w11698(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72447 = c[0]; Value a2_72448 = c[1]; Value x_72449 = c[2]; Value y_72450 = c[3]; Value m3_72451 = c[4]; Value t_72452 = c[5]; 
Value P15_72453 = ({ const Value t171029[] = {K2_72447, a2_72448, x_72449, y_72450, m3_72451}; call(G.pen2_2212, undefined, t171029, uint32_t(5)); });
(void)({ const Value t171030 = P15_72453; ({ const Value t171031[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t171032[] = {TX(885)}; call(t_72452, undefined, t171032, uint32_t(1)); }), Value(0.09)}; invoke(t171030, NM(49), SITE(107561), t171031, uint32_t(3)); }); });
(void)({ const Value t171033 = P15_72453; ({ const Value t171034[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t171035[] = {TX(885)}; call(t_72452, undefined, t171035, uint32_t(1)); })}; invoke(t171033, NM(581), SITE(107562), t171034, uint32_t(2)); }); });
return undefined;
}
// clamp 72583
Value w11791(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp8_2398;
}
// skin2 72839
Value w11847(const Call& c) { Globals& G = *now_; (void)c;     const Value t172102 = c[0]; needObject(t172102); Value S44_72852 = get(t172102, NM(846), SITE(108450)); Value Z7_72853 = get(t172102, NM(867), SITE(108451)); Value C7_72854 = get(t172102, NM(794), SITE(108452)); Value seed2_72855 = c[1]; Value ph_72856 = c[2]; const Value t172103 = c[3]; needObject(t172103); Value t172104 = get(t172103, NM(191), SITE(108453)); if (t172104.undef()) t172104 = Value(0.06); Value foot8_72857 = t172104; Value t172105 = get(t172103, NM(1398), SITE(108454)); if (t172105.undef()) t172105 = Value(1.0); Value crisp_72858 = t172105; Value t172106 = get(t172103, NM(2323), SITE(108455)); if (t172106.undef()) t172106 = Value(0.0); Value torn_72859 = t172106; Value t172107 = get(t172103, NM(65), SITE(108456)); if (t172107.undef()) t172107 = Value(0.5); Value dark5_72860 = t172107; Value t172108 = get(t172103, NM(227), SITE(108457)); if (t172108.undef()) t172108 = Value(0.5); Value high4_72861 = t172108; Value t172109 = get(t172103, NM(481), SITE(108458)); if (t172109.undef()) t172109 = Value(0.024); Value base11_72862 = t172109; Value t172110 = get(t172103, NM(755), SITE(108459)); if (t172110.undef()) t172110 = Value(0.0); Value hazy2_72863 = t172110; Value t172111 = get(t172103, NM(589), SITE(108460)); if (t172111.undef()) t172111 = Value(0.0); Value airy2_72864 = t172111; 
Value ox_72865 = ({ const Value t172112[] = {seed2_72855, Value(1.0)}; call(G.hash_268, undefined, t172112, uint32_t(2)); }); Value oy_72866 = ({ Value t172114 = ({ const Value t172113[] = {seed2_72855, Value(2.0)}; call(G.hash_268, undefined, t172113, uint32_t(2)); }); add(t172114, Value((num(ph_72856) * 0.012))); });
return Value(function(w11848, "", 3, {S44_72852, ox_72865, oy_72866, foot8_72857, torn_72859, crisp_72858, base11_72862, hazy2_72863, airy2_72864, Z7_72853, dark5_72860, high4_72861, C7_72854}, 2));
}
// as 73233
Value w11886(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73301 = c[0]; Value ph_73302 = c[1]; Value r4_73303 = c[2]; 
Value a2_73304 = ({ const Value t172773[] = {Value((-0.5)), Value(0.5)}; call(r4_73303, undefined, t172773, uint32_t(2)); }); double ca_73305 = std::cos(num(a2_73304)); double sa_73306 = std::sin(num(a2_73304)); Value s0_73307 = ({ const Value t172774[] = {s2_73301, Value(7.0)}; call(G.hash_268, undefined, t172774, uint32_t(2)); }); Value s1_73308 = ({ const Value t172775[] = {s2_73301, Value(8.0)}; call(G.hash_268, undefined, t172775, uint32_t(2)); });
return Value(function(w11887, "", 3, {Value(ca_73305), Value(sa_73306), s0_73307, s1_73308, ph_73302}, 2));
}
// function 74167
Value w11938(const Call& c) { (void)c;   const Value q2_73590 = c.fn->held_()[0];  Value e_73597 = c[0]; Value i_73598 = c[1]; 
return Value((std::fabs((num(e_73597) - num(element(get(q2_73590, NM(3167), SITE(108983)), i_73598)))) < 5.0));
}
// launch 75645
Value w12018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73990 = c[0]; Value k_73991 = c[1]; 
Value R6_73992 = element(G.RATES2_2381, k_73991); Value r4_73993 = get(self, NM(1383), SITE(110339)); Value z_73994 = ({ const Value t174818[] = {element(get(R6_73992, NM(493), SITE(110340)), 0.0), element(get(R6_73992, NM(493), SITE(110341)), 1.0), call(r4_73993, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t174818, uint32_t(3)); }); double m3_73995 = ({ Value t174819 = get(K2_73990, NM(116), SITE(110342)); (num(t174819) / num(add(z_73994, get(K2_73990, NM(587), SITE(110343))))); }); Value L5_73996 = ({ Value t174823 = get(K2_73990, NM(103), SITE(110344)); add(t174823, Value((({ Value t174822 = get(get(K2_73990, NM(476), SITE(110345)), NM(7), SITE(110346)); (num(t174822) - num(({ const Value t174820 = K2_73990; ({ const Value t174821[] = {get(K2_73990, NM(103), SITE(110347)), z_73994}; invoke(t174820, NM(592), SITE(110348), t174821, uint32_t(2)); }); }))); }) / m3_73995))); }); Value Q6_73997 = ({ Value t174827 = get(K2_73990, NM(103), SITE(110349)); add(t174827, Value((({ Value t174826 = get(K2_73990, NM(595), SITE(110350)); (num(t174826) - num(({ const Value t174824 = K2_73990; ({ const Value t174825[] = {get(K2_73990, NM(103), SITE(110351)), z_73994}; invoke(t174824, NM(592), SITE(110352), t174825, uint32_t(2)); }); }))); }) / m3_73995))); }); double W9_73998 = (num(Q6_73997) - num(L5_73996)); double wd_73999 = (less(get(get(K2_73990, NM(501), SITE(110353)), NM(578), SITE(110354)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_74000 = ({ const Value t174828 = get(get(K2_73990, NM(268), SITE(110355)), NM(296), SITE(110356)); truthy(t174828) ? t174828 : Value(0.0); });
if (truthy(({ const Value t174830 = ({ const Value t174829 = get(K2_73990, NM(366), SITE(110357)); !truthy(t174829) ? t174829 : get(R6_73992, NM(1038), SITE(110358)); }); !truthy(t174830) ? t174830 : Value(less(z_73994, Value(45.0), 0)); }))) {
return null;
}
double sp_74001 = ({ double t174831 = Jmax(5.0, std::fabs(num(get(get(K2_73990, NM(501), SITE(110359)), NM(578), SITE(110360))))); (t174831 * num(get(R6_73992, NM(116), SITE(110361)))); });
double rel_74002 = ((wd_73999 * sp_74001) - num(v_74000));
double s2_74003 = ((rel_74002 < 0.0) ? (-1.0) : 1.0);
(void)(rel_74002 = (s2_74003 * num(({ const Value t174832[] = {Value(std::fabs(rel_74002)), Value((W9_73998 / 13.0)), Value((W9_73998 / num(get(R6_73992, NM(790), SITE(110362)))))}; call(G.clamp4_264, undefined, t174832, uint32_t(3)); }))));
Value X_74004 = ((s2_74003 < 0.0) ? add(Q6_73997, Value(3.0)) : Value((num(L5_73996) - 3.0)));
Value e_74005 = made(SHAPE(1858), {k_73991, z_73994, X_74004, add(Value(rel_74002), v_74000), Value(rel_74002), Value(s2_74003), Value(wd_73999), Value(0.0), Value(({ double t174837 = (({ const Value t174833 = self; const Value t174835 = get(t174833, NM(126), SITE(110363)); const double t174836 = (num(t174835) + 1.0); set(t174833, NM(126), Value(t174836), SITE(110364)); t174836; }) * 7.0); (t174837 + double(i32((num(call(r4_73993, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R6_73992, NM(1038), SITE(110367))) ? Value(0.0) : ({ const Value t174838[] = {get(R6_73992, NM(3210), SITE(110365)), get(R6_73992, NM(3211), SITE(110366)), call(r4_73993, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t174838, uint32_t(3)); })), call(r4_73993, undefined, nullptr, uint32_t(0)), Value(({ double t174839 = (less(call(r4_73993, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t174839 * (1.5 + (3.0 * num(call(r4_73993, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t174840 = get(self, NM(117), SITE(110368)); ({ const Value t174841[] = {e_74005}; invoke(t174840, NM(2), SITE(110369), t174841, uint32_t(1)); }); });
return e_74005;
}
// function 76150
Value w12055(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_74137 = c.fn->held_()[0]; const double side8_74155 = num(c.fn->held_()[1]); const Value st6_74145 = c.fn->held_()[2]; const Value time_74140 = c.fn->held_()[3]; const Value P15_74142 = c.fn->held_()[4]; const Value snow2_74153 = c.fn->held_()[5];   
(void)({ const Value t175586 = c2_74137; ({ const Value t175587[] = {Value(({ double t175589 = ((side8_74155 * 0.35) * num(({ const Value t175588[] = {st6_74145, Value(0.42), Value(0.55)}; call(G.ease_267, undefined, t175588, uint32_t(3)); }))); (t175589 * std::fabs(std::sin((num(time_74140) * 2.2)))); }))}; invoke(t175586, NM(279), SITE(110870), t175587, uint32_t(1)); }); });
(void)({ const Value t175590 = c2_74137; invoke(t175590, NM(119), SITE(110871), nullptr, uint32_t(0)); });
for (Walk t175591(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t175591.next();) { Value X_74179 = t175591.now();
{
(void)({ const Value t175592 = c2_74137; ({ const Value t175593[] = {X_74179, Value(0.0)}; invoke(t175592, NM(326), SITE(110872), t175593, uint32_t(2)); }); });
(void)({ const Value t175594 = c2_74137; ({ const Value t175595[] = {Value((num(X_74179) * 0.95)), Value(0.82)}; invoke(t175594, NM(276), SITE(110873), t175595, uint32_t(2)); }); });
}
}
(void)({ const Value t175596 = c2_74137; invoke(t175596, NM(291), SITE(110874), nullptr, uint32_t(0)); });
(void)({ const Value t175598 = ({ const Value t175597[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_74142, undefined, t175597, uint32_t(1)); }); set(c2_74137, NM(27), t175598, SITE(110875)); t175598; });
(void)({ const Value t175599 = c2_74137; invoke(t175599, NM(119), SITE(110876), nullptr, uint32_t(0)); });
(void)({ const Value t175600 = c2_74137; ({ const Value t175601[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU27_2380)}; invoke(t175600, NM(324), SITE(110877), t175601, uint32_t(7)); }); });
(void)({ const Value t175602 = c2_74137; invoke(t175602, NM(204), SITE(110878), nullptr, uint32_t(0)); });
(void)({ const Value t175603 = snow2_74153; set(c2_74137, NM(27), t175603, SITE(110879)); t175603; });
(void)({ const Value t175604 = c2_74137; invoke(t175604, NM(204), SITE(110880), nullptr, uint32_t(0)); });
(void)({ const Value t175605 = c2_74137; invoke(t175605, NM(291), SITE(110881), nullptr, uint32_t(0)); });
return undefined;
}
// W 76615
Value w12094(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(4), SITE(111419)), NM(693), SITE(111420));
}
// compressor 77975
Value w12204(const Call& c) { (void)c;     Value p_75499 = c[0]; Value t178177 = c[1]; if (t178177.undef()) t178177 = Value(object()); Value s2_75500 = t178177; 
double j_75501 = (truthy(get(s2_75500, NM(220), SITE(112992))) ? (std::sin((num(get(s2_75500, NM(174), SITE(112991))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t178178 = p_75499; ({ const Value t178179[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t178178, NM(239), SITE(112993), t178179, uint32_t(3)); }); });
(void)({ const Value t178180 = p_75499; ({ const Value t178181[] = {Value(0.86), Value(0.09), Value(0.085), TX(652)}; invoke(t178180, NM(171), SITE(112994), t178181, uint32_t(4)); }); });
(void)({ const Value t178182 = p_75499; ({ const Value t178183[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5928)}; invoke(t178182, NM(61), SITE(112995), t178183, uint32_t(5)); }); });
(void)({ const Value t178184 = p_75499; ({ const Value t178185[] = {Value(0.0), Value(j_75501), Value(function(w12205, "", 1, {s2_75500}, 2))}; invoke(t178184, NM(664), SITE(112996), t178185, uint32_t(3)); }); });
return undefined;
}
// kept8 80900
Value w12434(const Call& c) { (void)c;     Value K2_76431 = c[0]; Value key7_76432 = c[1]; Value x_76433 = c[2]; Value y_76434 = c[3]; Value m3_76435 = c[4]; Value box11_76436 = c[5]; Value paint4_76437 = c[6]; Value mk_76438 = c[7]; 
return (truthy(get(K2_76431, NM(400), SITE(114165))) ? ({ const Value t180200 = K2_76431; ({ const Value t180201[] = {key7_76432, x_76433, y_76434, m3_76435, box11_76436, paint4_76437, mk_76438}; invoke(t180200, NM(400), SITE(114164), t180201, uint32_t(7)); }); }) : ({ const Value t180202[] = {K2_76431, ({ const Value t180203[] = {K2_76431}; call(mk_76438, undefined, t180203, uint32_t(1)); })}; call(paint4_76437, undefined, t180202, uint32_t(2)); }));
}
// function 81426
Value w12464(const Call& c) { (void)c;     Value r4_76643 = c[0]; 
return get(r4_76643, NM(724), SITE(114504));
}
// stage 81494
Value w12468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_76688 = c[0]; Value eye5_76689 = c[1]; 
if (truthy(({ Value t180816; t180816 = ({ const Value t180817 = get(get(get(self, NM(4), SITE(114592)), NM(104), SITE(114593)), NM(149), SITE(114594)); if (t180817.none()) goto L180815; ({ const Value t180818[] = {get(i_76688, NM(478), SITE(114595))}; invoke(t180817, NM(443), SITE(114596), t180818, uint32_t(1)); }); }); L180815: t180816; }))) {
{
Value m4_76692 = ({ const Value t180820 = self; Value t180819 = get(t180820, NM(3259), SITE(114597)); if (!truthy(t180819)) { t180819 = construct(global(NM(679), SITE(114599)), nullptr, uint32_t(0)); set(t180820, NM(3259), t180819, SITE(114598)); } t180819; });
Value g2_76693 = ({ const Value t180821 = m4_76692; ({ const Value t180822[] = {get(i_76688, NM(103), SITE(114600))}; invoke(t180821, NM(75), SITE(114601), t180822, uint32_t(1)); }); });
if (!truthy(g2_76693)) {
{
Value H7_76694 = add(({ const Value t180823 = get(self, NM(4), SITE(114602)); ({ const Value t180824[] = {get(i_76688, NM(103), SITE(114603))}; invoke(t180823, NM(42), SITE(114604), t180824, uint32_t(1)); }); }), eye5_76689); Value tan_76695 = Value(function(w12469, "tan", 1, {i_76688, H7_76694, self}, 2));
Value z_76696 = Value((less(get(i_76688, NM(493), SITE(114605)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_76698 = get(i_76688, NM(493), SITE(114606));
for (; ({ Value t180826 = q2_76698; less(t180826, z_76696, 1); }); (void)(q2_76698 = Value((num(q2_76698) * 0.94)))) {
{
bool ok2_76699 = true;
{ double p_76700 = 53.0;
for (; (({ double t180828 = p_76700; (t180828 < (num(q2_76698) - 1.0)); }) && ok2_76699); (void)(p_76700 = (p_76700 * 1.06))) {
if (({ Value t180831 = ({ const Value t180829[] = {Value(p_76700)}; call(tan_76695, undefined, t180829, uint32_t(1)); }); less(t180831, add(({ const Value t180830[] = {q2_76698}; call(tan_76695, undefined, t180830, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_76699 = false);
}
} }
if (ok2_76699) {
{
(void)(z_76696 = q2_76698);
break;
}
}
}
} }
if (less(get(m4_76692, NM(111), SITE(114607)), Value(300.0), 1)) {
(void)({ const Value t180832 = m4_76692; invoke(t180832, NM(530), SITE(114608), nullptr, uint32_t(0)); });
}
(void)({ const Value t180833 = m4_76692; ({ const Value t180834[] = {get(i_76688, NM(103), SITE(114609)), (g2_76693 = ({ Obj* t180835 = object(2); copyInto(t180835, i_76688); t180835->put(NM(493), z_76696); Value{t180835}; }))}; invoke(t180833, NM(76), SITE(114610), t180834, uint32_t(2)); }); });
}
}
return g2_76693;
}
}
if (((!truthy(get(get(get(self, NM(4), SITE(114611)), NM(104), SITE(114612)), NM(854), SITE(114613))) || equal(get(i_76688, NM(478), SITE(114614)), TX(627))) || less(get(i_76688, NM(493), SITE(114615)), Value(130.0), 0))) {
return i_76688;
}
Value m3_76690 = ({ const Value t180837 = self; Value t180836 = get(t180837, NM(3259), SITE(114616)); if (!truthy(t180836)) { t180836 = construct(global(NM(679), SITE(114618)), nullptr, uint32_t(0)); set(t180837, NM(3259), t180836, SITE(114617)); } t180836; });
Value g_76691 = ({ const Value t180838 = m3_76690; ({ const Value t180839[] = {get(i_76688, NM(103), SITE(114619))}; invoke(t180838, NM(75), SITE(114620), t180839, uint32_t(1)); }); });
if (!truthy(g_76691)) {
{
Value z_76701 = undefined; Value what_76702 = get(i_76688, NM(478), SITE(114621));
Value H7_76703 = add(({ const Value t180840 = get(self, NM(4), SITE(114622)); ({ const Value t180841[] = {get(i_76688, NM(103), SITE(114623))}; invoke(t180840, NM(42), SITE(114624), t180841, uint32_t(1)); }); }), eye5_76689); Value tan_76704 = Value(function(w12470, "tan", 1, {i_76688, H7_76703, self}, 2)); Value tall2_76705 = ({ const Value t180847 = ({ const Value t180846 = ({ Value t180843; t180843 = ({ const Value t180844 = get(get(get(self, NM(4), SITE(114625)), NM(104), SITE(114626)), NM(226), SITE(114627)); if (t180844.none()) goto L180842; element(t180844, get(i_76688, NM(478), SITE(114628))); }); L180842: t180843; }); truthy(t180846) ? t180846 : ({ Value t180845 = made(SHAPE(1883), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t180845, get(i_76688, NM(478), SITE(114629))); }); }); truthy(t180847) ? t180847 : Value(60.0); });
{ Value q2_76712 = get(i_76688, NM(493), SITE(114630));
for (; ({ Value t180849 = q2_76712; less(t180849, Value(Jmax(120.0, (num(get(i_76688, NM(493), SITE(114631))) * 0.36))), 3); }); (void)(q2_76712 = Value((num(q2_76712) * 0.93)))) {
if (f12471(q2_76712, tall2_76705, tan_76704)) {
{
(void)(z_76701 = q2_76712);
break;
}
}
} }
if (!truthy(z_76701)) {
{
{ double q2_76713 = 140.0;
for (; (q2_76713 >= 60.0); (void)(q2_76713 = (q2_76713 * 0.95))) {
if (f12471(Value(q2_76713), Value(2.0), tan_76704)) {
{
(void)(z_76701 = Value(q2_76713));
(void)(what_76702 = (less(({ const Value t180851[] = {get(get(self, NM(4), SITE(114632)), NM(492), SITE(114633)), Value(990.0), get(i_76688, NM(492), SITE(114634))}; call(G.hash_268, undefined, t180851, uint32_t(3)); }), Value(0.75), 0) ? TX(12327) : TX(179)));
break;
}
}
} }
}
}
if (less(get(m3_76690, NM(111), SITE(114635)), Value(300.0), 1)) {
(void)({ const Value t180852 = m3_76690; invoke(t180852, NM(530), SITE(114636), nullptr, uint32_t(0)); });
}
(void)({ const Value t180853 = m3_76690; ({ const Value t180854[] = {get(i_76688, NM(103), SITE(114637)), (g_76691 = ({ Obj* t180855 = object(3); copyInto(t180855, i_76688); t180855->put(NM(493), ({ const Value t180856 = z_76701; truthy(t180856) ? t180856 : get(i_76688, NM(493), SITE(114638)); })); t180855->put(NM(478), (truthy(z_76701) ? what_76702 : get(i_76688, NM(478), SITE(114639)))); Value{t180855}; }))}; invoke(t180853, NM(76), SITE(114640), t180854, uint32_t(2)); }); });
}
}
return g_76691;
}
// poplar 81659
Value w12484(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76806 = c[0]; 
Value l_76807 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_76808 = 0.0;
for (; (i_76808 <= 6.0); (i_76808 = (i_76808 + 1.0))) {
(void)({ const Value t181013 = l_76807; ({ const Value t181014[] = {listed({Value(({ double t181016 = (-(0.085 + (0.03 * num(({ const Value t181015[] = {s2_76806, Value(i_76808)}; call(G.hash_268, undefined, t181015, uint32_t(2)); }))))); (t181016 * std::sin((M_PI * (0.12 + ((0.88 * i_76808) / 6.0))))); })), Value((0.1 + ((0.9 * i_76808) / 6.0)))})}; invoke(t181013, NM(2), SITE(114732), t181014, uint32_t(1)); }); });
} }
{ double i_76809 = 5.0;
for (; (i_76809 >= 0.0); (i_76809 = (i_76809 - 1.0))) {
(void)({ const Value t181018 = l_76807; ({ const Value t181019[] = {listed({Value(({ double t181021 = (0.085 + (0.03 * num(({ const Value t181020[] = {s2_76806, Value(i_76809), Value(1.0)}; call(G.hash_268, undefined, t181020, uint32_t(3)); })))); (t181021 * std::sin((M_PI * (0.12 + ((0.88 * i_76809) / 6.0))))); })), Value((0.1 + ((0.9 * i_76809) / 6.0)))})}; invoke(t181018, NM(2), SITE(114733), t181019, uint32_t(1)); }); });
} }
(void)({ const Value t181022 = l_76807; ({ const Value t181023[] = {listed({Value(0.015), Value(0.0)})}; invoke(t181022, NM(2), SITE(114734), t181023, uint32_t(1)); }); });
(void)({ const Value t181024 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_76807, NM(52), t181024, SITE(114735)); t181024; });
return l_76807;
}
// scree 86897
Value w12534(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77095 = c[0]; Value P15_77096 = c[1]; Value w_77097 = c[2]; Value h4_77098 = c[3]; Value s2_77099 = c[4]; Value t181545 = c[5]; if (t181545.undef()) t181545 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_77100 = t181545; 
Value l_77101 = listed({listed({Value((((-num(w_77097)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_77097)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_77097))), Value((-8.0))})});
{ double e_77102 = 0.0;
for (; (e_77102 <= 16.0); (e_77102 = (e_77102 + 1.0))) {
{
double u_77103 = (e_77102 / 16.0);
(void)({ const Value t181547 = l_77101; ({ const Value t181548[] = {listed({Value(({ double t181549 = (-num(w_77097)); (t181549 + ((2.0 * num(w_77097)) * u_77103)); })), Value(({ double t181551 = (num(h4_77098) * Jpow(std::sin((M_PI * u_77103)), 0.7)); (t181551 * (0.7 + (0.5 * num(({ const Value t181550[] = {s2_77099, Value((70.0 + e_77102))}; call(G.hash_268, undefined, t181550, uint32_t(2)); }))))); }))})}; invoke(t181547, NM(2), SITE(114999), t181548, uint32_t(1)); }); });
}
} }
(void)({ const Value t181552 = l_77101; ({ const Value t181553[] = {listed({w_77097, Value((-8.0))}), listed({add(w_77097, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_77097) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t181552, NM(2), SITE(115000), t181553, uint32_t(3)); }); });
(void)({ const Value t181554 = P15_77096; ({ const Value t181555[] = {l_77101, ({ const Value t181556 = K2_77095; ({ const Value t181557[] = {col_77100, Value(0.7)}; invoke(t181556, NM(584), SITE(115001), t181557, uint32_t(2)); }); }), Value(false)}; invoke(t181554, NM(562), SITE(115002), t181555, uint32_t(3)); }); });
return undefined;
}
// r 87706
Value w12610(const Call& c) { Globals& G = *now_; (void)c;   const Value i_77613 = c.fn->held_()[0]; const Value e_77639 = c.fn->held_()[1];  Value n3_77645 = c[0]; 
return ({ const Value t183118[] = {get(i_77613, NM(492), SITE(115982)), e_77639, n3_77645}; call(G.hash_268, undefined, t183118, uint32_t(3)); });
}
// lago 88029
Value w12641(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77770 = c[0]; Value X_77771 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t183533[] = {sd_77770, Value(1421.0), Value((num(X_77771) / 3400.0))}; call(G.noise_269, undefined, t183533, uint32_t(3)); })))));
}
// function 88625
Value w12712(const Call& c) { (void)c;     Value e_78055 = c[0]; 
return Value((less(get(e_78055, NM(614), SITE(116534)), Value(250.0), 1) && less(get(e_78055, NM(614), SITE(116535)), Value(300.0), 0)));
}
// loads 89458
Value w12797(const Call& c) { (void)c;     Value k_78417 = c[0]; Value e_78418 = c[1]; 
return element((less(get(e_78418, NM(613), SITE(116967)), Value(0.3), 1) ? made(SHAPE(1918), {listed({listed({listed({TX(1078), Value(5.0)}), listed({TX(178), Value(4.0)}), listed({TX(12488), Value(1.0)}), listed({TX(691), Value((truthy(get(e_78418, NM(1515), SITE(116965))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(1078), Value(4.0)}), listed({TX(178), Value(4.0)}), listed({TX(12488), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(1078), Value(5.0)}), listed({TX(178), Value(1.0)}), listed({TX(12488), Value(0.6)}), listed({TX(691), Value((truthy(get(e_78418, NM(1515), SITE(116966))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(1078), Value(4.0)}), listed({TX(12488), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(1078), Value(4.0)}), listed({TX(12488), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(1078), Value(3.0)}), listed({TX(178), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(1078), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(1078), Value(1.0)}), listed({TX(178), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(1078), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1919), {listed({listed({listed({TX(189), Value(4.0)}), listed({TX(178), Value(3.0)}), listed({TX(12489), Value(0.6)}), listed({TX(12490), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(189), Value(3.0)}), listed({TX(178), Value(3.0)}), listed({TX(12489), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(189), Value(3.0)}), listed({TX(178), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(189), Value(1.0)}), listed({TX(12490), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(12490), Value(1.0)}), listed({TX(189), Value(1.0)}), listed({TX(12489), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(189), Value(1.0)}), listed({TX(12490), Value(1.0)}), listed({TX(12489), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(189), Value(1.0)})}), Value(0.12)})})), k_78417);
}
// function 90978
Value w12939(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79187 = c.fn->held_()[0]; const Value P15_79190 = c.fn->held_()[1]; const Value q2_79188 = c.fn->held_()[2]; const Value T6_79189 = c.fn->held_()[3];   
(void)({ const Value t186949[] = {K2_79187, P15_79190, Value(0.0), get(q2_79188, NM(495), SITE(118341))}; call(G.lyingDog_2869, undefined, t186949, uint32_t(4)); });
if (less(({ const Value t186950 = T6_79189; ({ const Value t186951[] = {Value(2.0)}; invoke(t186950, NM(61), SITE(118342), t186951, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t186952[] = {K2_79187, P15_79190, Value(2.4), add(get(q2_79188, NM(495), SITE(118343)), Value(1.0))}; call(G.lyingDog_2869, undefined, t186952, uint32_t(4)); });
}
return undefined;
}
// range2 91450
Value w12985(const Call& c) { (void)c;     Value near__79434 = c[0]; Value far_2_79435 = c[1]; Value w_79436 = c[2]; 
return Value(function(w12986, "", 5, {near__79434, far_2_79435, w_79436}, 2));
}
// day6 93352
Value w13106(const Call& c) { (void)c;     Value K2_79845 = c[0]; 
return Value((less(get(get(K2_79845, NM(207), SITE(119060)), NM(630), SITE(119061)), Value((-3.0)), 1) && less(get(get(K2_79845, NM(501), SITE(119062)), NM(489), SITE(119063)), Value(0.3), 0)));
}
// localcasino 93977
Value w13172(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80283 = c[0]; Value i_80284 = c[1]; Value T6_80285 = c[2]; 
(void)({ const Value t189308[] = {K2_80283, i_80284, Value(function(w13173, "", 0, {K2_80283, T6_80285, i_80284}, 2))}; call(G.rooted_2987, undefined, t189308, uint32_t(3)); });
(void)({ const Value t189309[] = {K2_80283, i_80284, Value(Jmax(53.0, (num(get(i_80284, NM(493), SITE(119724))) - 5.0))), ({ const Value t189310 = global(NM(122), SITE(119725)); ({ const Value t189311[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w13174, "", 2, {i_80284}, 2))}; invoke(t189310, NM(123), SITE(119726), t189311, uint32_t(2)); }); })}; call(G.cars2_2985, undefined, t189309, uint32_t(4)); });
return undefined;
}
// granitecape 94374
Value w13207(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80495 = c[0]; Value i_80496 = c[1]; Value T6_80497 = c[2]; 
Value o_80498 = ({ const Value t189983[] = {K2_80495, i_80496, T6_80497, Value(10.0)}; call(G.across_2699, undefined, t189983, uint32_t(4)); });
if (!truthy(o_80498)) {
return undefined;
}
Value P15_80499 = ({ const Value t189984[] = {K2_80495, get(o_80498, NM(790), SITE(120168)), made(SHAPE(1565), {Value(Jmax(1.0, (0.85 / num(get(get(o_80498, NM(790), SITE(120169)), NM(302), SITE(120170)))))), Value((less(({ const Value t189985 = T6_80497; ({ const Value t189986[] = {Value(1.0)}; invoke(t189985, NM(61), SITE(120171), t189986, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t189984, uint32_t(3)); }); Value s2_80500 = get(i_80496, NM(492), SITE(120172));
(void)({ const Value t189987 = P15_80499; ({ const Value t189988[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t189987, NM(562), SITE(120173), t189988, uint32_t(2)); }); });
{ double e_80501 = 0.0;
for (; (e_80501 < 16.0); (e_80501 = (e_80501 + 1.0))) {
(void)({ const Value t189990[] = {K2_80495, P15_80499, Value(({ double t189992 = ((-70.0) + (e_80501 * 9.0)); (t189992 + (4.0 * num(({ const Value t189991[] = {s2_80500, Value(e_80501)}; call(G.hash_268, undefined, t189991, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t189994 = (9.0 * num(({ const Value t189993[] = {s2_80500, Value(e_80501), Value(1.0)}; call(G.hash_268, undefined, t189993, uint32_t(3)); }))); (t189994 * std::sin(((M_PI * e_80501) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t189995[] = {s2_80500, Value(e_80501), Value(2.0)}; call(G.hash_268, undefined, t189995, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t189996[] = {s2_80500, Value(e_80501), Value(3.0)}; call(G.hash_268, undefined, t189996, uint32_t(3)); }))))), add(s2_80500, Value(e_80501)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block3_2989, undefined, t189990, uint32_t(8)); });
} }
{ double e_80502 = 0.0;
for (; (e_80502 < 8.0); (e_80502 = (e_80502 + 1.0))) {
(void)({ const Value t189998 = P15_80499; ({ const Value t189999[] = {Value(((-40.0) + (e_80502 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_80502 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t190000[] = {s2_80500, Value(e_80502), Value(4.0)}; call(G.hash_268, undefined, t190000, uint32_t(3)); }))))), TX(537), Value(e_80502)}; invoke(t189998, NM(574), SITE(120174), t189999, uint32_t(5)); }); });
} }
(void)({ const Value t190001[] = {K2_80495, P15_80499, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror3_1168, undefined, t190001, uint32_t(6)); });
return undefined;
}
// javelinas 96060
Value w13402(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81593 = c[0]; Value q2_81594 = c[1]; Value T6_81595 = c[2]; 
(void)({ const Value t192779[] = {K2_81593, q2_81594, TX(81), Value((4.0 + double(i32((num(({ const Value t192780 = T6_81595; ({ const Value t192781[] = {Value(1.0)}; invoke(t192780, NM(61), SITE(121895), t192781, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(2011), {listed({TX(12964), TX(12965)}), Value(0.72), TX(12966)})}; call(G.flock_3014, undefined, t192779, uint32_t(6)); });
return undefined;
}
// function 96126
Value w13414(const Call& c) { (void)c;   const Value n3_81647 = c.fn->held_()[0]; const Value a2_81643 = c.fn->held_()[1]; const Value d_81645 = c.fn->held_()[2]; const Value b_81644 = c.fn->held_()[3]; const Value e_81646 = c.fn->held_()[4]; const Value v_81650 = c.fn->held_()[5]; const Value r4_81649 = c.fn->held_()[6]; const Value q2_81648 = c.fn->held_()[7];  Value K3_81651 = c[0]; Value P16_81652 = c[1]; 
return ({ const Value t192861 = P16_81652; ({ const Value t192862[] = {n3_81647, Value(function(w13415, "", 1, {n3_81647, a2_81643, d_81645, b_81644, e_81646, K3_81651, v_81650}, 2)), Value(Jmax(1.0, num(r4_81649))), q2_81648}; invoke(t192861, NM(197), SITE(121958), t192862, uint32_t(4)); }); });
}
// species 97071
Value w13479(const Call& c) { (void)c;     Value r4_82085 = c[0]; 
return (less(r4_82085, Value(0.8), 0) ? listed({TX(26), Value(0.5), Value(1.3)}) : (less(r4_82085, Value(0.94), 0) ? listed({TX(2014), Value(0.6), Value(1.6)}) : listed({TX(2567), Value(2.4), Value(5.0)})));
}
// h4 97535
Value f13514(Value n4_82270, Value s2_82258, Box* i_82261) { Globals& G = *now_; 
return ({ const Value t194269[] = {({ double t194270 = (num(s2_82258) * 13.0); add(Value(t194270), i_82261->v); }), n4_82270}; call(G.hash_268, undefined, t194269, uint32_t(2)); });
}
// mopane 97559
Value w13516(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82294 = c[0]; 
Value L5_82296 = Value(array()); Value W9_82297 = Value(array());
{ double i_82299 = 0.0;
for (; (i_82299 < 5.0); (i_82299 = (i_82299 + 1.0))) {
{
double a2_82300 = ((-0.7) + ((1.4 * i_82299) / 4.0)); double x_82301 = (std::sin(a2_82300) * 0.6); double y_82302 = (0.5 + ((0.34 * std::cos(a2_82300)) * num(f13517((3.0 + i_82299), s2_82294))));
(void)({ const Value t194272 = W9_82297; ({ const Value t194273[] = {({ const Value t194274[] = {Value(0.0), Value(0.0), Value((x_82301 * 0.8)), Value(y_82302), Value(0.016), Value(0.008)}; call(G.stick2_3055, undefined, t194274, uint32_t(6)); })}; invoke(t194272, NM(2), SITE(122723), t194273, uint32_t(1)); }); });
(void)({ const Value t194275 = L5_82296; ({ const Value t194276[] = {({ const Value t194277[] = {Value(({ double t194278 = (num(s2_82294) * 5.0); (t194278 + i_82299); })), Value(x_82301), Value((y_82302 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f13517((9.0 + i_82299), s2_82294))))), Value(12.0), Value(0.2)}; call(G.lobe_3056, undefined, t194277, uint32_t(7)); })}; invoke(t194275, NM(2), SITE(122724), t194276, uint32_t(1)); }); });
}
} }
return ({ const Value t194279[] = {({ const Value t194280[] = {L5_82296, W9_82297}; call(G.many2_3054, undefined, t194280, uint32_t(2)); }), G.ball2_3060}; call(G.far4_3058, undefined, t194279, uint32_t(2)); });
}
// h4 97595
Value f13522(double n4_82331, Value s2_82325) { Globals& G = *now_; 
return ({ const Value t194326[] = {s2_82325, Value(n4_82331)}; call(G.hash_268, undefined, t194326, uint32_t(2)); });
}
// ostriches 98009
Value w13595(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82554 = c[0]; Value q2_82555 = c[1]; Value T6_82556 = c[2]; 
if ((less(({ const Value t194615 = T6_82556; ({ const Value t194616[] = {Value(2.0)}; invoke(t194615, NM(61), SITE(122865), t194616, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K2_82554, NM(207), SITE(122866)), NM(576), SITE(122867)), Value(0.3), 1))) {
{
const Value t194620 = listOf(({ Value t194618 = listed({TX(1331), TX(13029), TX(13029)}); Value t194619 = ({ const Value t194617[] = {T6_82556, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194617, uint32_t(4)); }); f2982(K2_82554, q2_82555, T6_82556, t194618, t194619, 4.0, 9.0, 190.0, made(SHAPE(281), {Value(1.0)})); })); Value X_82557 = element(t194620, 0.0); Value dir_82558 = element(t194620, 1.0);
if (less(get(get(K2_82554, NM(501), SITE(122868)), NM(754), SITE(122869)), Value(0.2), 0)) {
(void)({ const Value t194621 = K2_82554; ({ const Value t194622[] = {Value((num(X_82557) - (num(dir_82558) * 1.0))), Value(function(w13596, "", 1, {q2_82555, K2_82554}, 2)), get(q2_82555, NM(493), SITE(122870)), dir_82558, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t194621, NM(899), SITE(122871), t194622, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t194624 = listed({TX(1331), TX(13029)}); f2980(K2_82554, q2_82555, T6_82556, t194624, ({ const Value t194623[] = {T6_82556, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3098, undefined, t194623, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// flamingos 98126
Value w13622(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82670 = c[0]; Value q2_82671 = c[1]; Value T6_82672 = c[2]; 
const Value t194834 = K2_82670; needObject(t194834); Value c2_82673 = get(t194834, NM(186), SITE(123010)); Value L5_82674 = get(t194834, NM(207), SITE(123011)); Value e_82675 = Value(array());
{ double j_82677 = 0.0;
for (; (j_82677 <= 24.0); (j_82677 = (j_82677 + 1.0))) {
{
double a2_82678 = ({ double t194836 = (j_82677 / 24.0); (t194836 * G.TAU39_3084); }); Value X_82679 = ({ Value t194838 = get(q2_82671, NM(103), SITE(123012)); add(t194838, Value((std::cos(a2_82678) * ({ double t194837 = (21.0 + (3.0 * std::sin(num(add(Value((a2_82678 * 3.0)), get(q2_82671, NM(495), SITE(123013))))))); (t194837 + (2.0 * std::sin(((a2_82678 * 5.0) + (num(get(q2_82671, NM(495), SITE(123014))) * 2.0))))); })))); }); Value z_82680 = ({ Value t194839 = add(get(q2_82671, NM(493), SITE(123015)), Value(1.6)); add(t194839, Value((std::sin(a2_82678) * (4.2 + (0.7 * std::sin(num(add(Value((a2_82678 * 4.0)), get(q2_82671, NM(495), SITE(123016)))))))))); });
(void)({ const Value t194840 = e_82675; ({ const Value t194841[] = {listed({({ const Value t194842 = K2_82670; ({ const Value t194843[] = {X_82679, z_82680}; invoke(t194842, NM(592), SITE(123017), t194843, uint32_t(2)); }); }), ({ const Value t194844 = K2_82670; ({ const Value t194845[] = {({ const Value t194846 = get(K2_82670, NM(104), SITE(123018)); ({ const Value t194847[] = {X_82679, z_82680}; invoke(t194846, NM(81), SITE(123019), t194847, uint32_t(2)); }); }), z_82680}; invoke(t194844, NM(593), SITE(123020), t194845, uint32_t(2)); }); })})}; invoke(t194840, NM(2), SITE(123021), t194841, uint32_t(1)); }); });
}
} }

(void)f13623(({ const Value t194848 = K2_82670; ({ const Value t194849[] = {({ const Value t194850 = K2_82670; ({ const Value t194851[] = {({ const Value t194852 = K2_82670; ({ const Value t194853[] = {get(L5_82674, NM(13), SITE(123022)), get(L5_82674, NM(579), SITE(123023)), Value(0.7)}; invoke(t194852, NM(556), SITE(123024), t194853, uint32_t(3)); }); }), get(L5_82674, NM(104), SITE(123025)), Value(0.3)}; invoke(t194850, NM(556), SITE(123026), t194851, uint32_t(3)); }); }), Value(0.9)}; invoke(t194848, NM(555), SITE(123027), t194849, uint32_t(2)); }); }), c2_82673, e_82675);
(void)({ Value t194855 = ({ const Value t194854[] = {T6_82672, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_3098, undefined, t194854, uint32_t(4)); }); f2980(K2_82670, q2_82671, T6_82672, TX(1244), t194855, 30.0, made(SHAPE(2026), {Value(1.0), Value(0.1)})); });
return undefined;
}
// fireside 98264
Value w13644(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82778 = c[0]; Value q2_82779 = c[1]; Value T6_82780 = c[2]; 
Value P15_82781 = ({ const Value t195190[] = {K2_82778, q2_82779, T6_82780}; call(G.straight3_3097, undefined, t195190, uint32_t(3)); });
(void)({ const Value t195191[] = {K2_82778, P15_82781, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_3093, undefined, t195191, uint32_t(6)); });
{ double j_82782 = 0.0;
for (; (j_82782 < 3.0); (j_82782 = (j_82782 + 1.0))) {
(void)({ const Value t195193 = K2_82778; ({ const Value t195194[] = {({ Value t195196 = get(q2_82779, NM(103), SITE(123223)); add(t195196, ({ Value t195195 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t195195, j_82782); })); }), ({ Value t195198 = get(q2_82779, NM(493), SITE(123224)); add(t195198, ({ Value t195197 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t195197, j_82782); })); }), ({ Obj* t195199 = object(4); copyInto(t195199, ({ const Value t195200 = K2_82778; ({ const Value t195201[] = {({ Value t195202 = get(q2_82779, NM(495), SITE(123225)); add(t195202, Value(j_82782)); })}; invoke(t195200, NM(631), SITE(123226), t195201, uint32_t(1)); }); })); t195199->put(NM(361), TX(1320)); t195199->put(NM(801), TX(2171)); t195199->put(NM(370), Value((truthy(j_82782) ? (-1.0) : 1.0))); Value{t195199}; })}; invoke(t195193, NM(505), SITE(123227), t195194, uint32_t(3)); }); });
} }
(void)f2978(K2_82778, P15_82781, 0.0, 1.0);
(void)({ const Value t195203 = P15_82781; ({ const Value t195204[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t195205 = K2_82778; ({ const Value t195206[] = {G.BLACK10_3087, Value(0.85)}; invoke(t195205, NM(555), SITE(123228), t195206, uint32_t(2)); }); })}; invoke(t195203, NM(562), SITE(123229), t195204, uint32_t(2)); }); });
if (less(({ const Value t195207 = T6_82780; ({ const Value t195208[] = {Value(3.0)}; invoke(t195207, NM(61), SITE(123230), t195208, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t195209 = K2_82778; ({ const Value t195210[] = {Value((num(get(q2_82779, NM(103), SITE(123231))) - 2.9)), add(get(q2_82779, NM(493), SITE(123232)), Value(0.3)), ({ Obj* t195211 = object(2); copyInto(t195211, ({ const Value t195212 = K2_82778; ({ const Value t195213[] = {add(get(q2_82779, NM(495), SITE(123233)), Value(6.0))}; invoke(t195212, NM(631), SITE(123234), t195213, uint32_t(1)); }); })); t195211->put(NM(361), TX(1413)); Value{t195211}; })}; invoke(t195209, NM(505), SITE(123235), t195210, uint32_t(3)); }); });
}
return undefined;
}
// farm 98824
Value w13713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83150 = c[0]; Value i_83151 = c[1]; Value T6_83152 = c[2]; 
if (!truthy(({ const Value t196354[] = {K2_83150, i_83151, Value((-50.0)), Value(50.0)}; call(G.wide2_3118, undefined, t196354, uint32_t(4)); }))) {
return undefined;
}
Value white2_83153 = ({ const Value t196355 = T6_83152; ({ const Value t196356[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t196355, NM(559), SITE(124006), t196356, uint32_t(1)); }); }); Value th2_83154 = ({ const Value t196357 = T6_83152; ({ const Value t196358[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t196357, NM(559), SITE(124007), t196358, uint32_t(1)); }); }); Value lit8_83155 = ({ const Value t196359[] = {K2_83150, get(i_83151, NM(492), SITE(124008))}; call(G.inside6_3116, undefined, t196359, uint32_t(2)); }); Value P15_83156 = ({ const Value t196360[] = {K2_83150, i_83151, T6_83152}; call(G.at9_3117, undefined, t196360, uint32_t(3)); });
for (Walk t196361(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t196361.next();) { const Value t196362 = listOf(t196361.now()); Value a2_83158 = element(t196362, 0.0); Value h4_83159 = element(t196362, 1.0);
(void)({ Value t196363 = add(get(i_83151, NM(103), SITE(124009)), a2_83158); Value t196364 = add(get(i_83151, NM(493), SITE(124010)), Value(3.0)); Value t196365 = add(get(i_83151, NM(492), SITE(124011)), a2_83158); f2979(K2_83150, TX(13079), t196363, t196364, h4_83159, t196365, get(T6_83152, NM(559), SITE(124012)), undefined, undefined); });
}
(void)({ const Value t196366 = P15_83156; ({ const Value t196367[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th2_83154}; invoke(t196366, NM(562), SITE(124013), t196367, uint32_t(2)); }); });
(void)({ const Value t196368 = P15_83156; ({ const Value t196369[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_83153}; invoke(t196368, NM(476), SITE(124014), t196369, uint32_t(5)); }); });
for (Walk t196370(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t196370.next();) { Value x_83160 = t196370.now();
{
double c2_83161 = (truthy(x_83160) ? 0.8 : 1.15);
(void)({ const Value t196371 = P15_83156; ({ const Value t196372[] = {listed({listed({Value((num(x_83160) - (2.6 * c2_83161))), Value(3.0)}), listed({Value((num(x_83160) - (2.5 * c2_83161))), Value(4.0)}), listed({Value((num(x_83160) - (1.9 * c2_83161))), Value(4.3)}), listed({Value((num(x_83160) - (1.8 * c2_83161))), Value(5.4)}), listed({Value((num(x_83160) - (1.1 * c2_83161))), Value(5.7)}), listed({Value((num(x_83160) - (0.8 * c2_83161))), Value(6.8)}), listed({x_83160, Value(7.3)}), listed({add(x_83160, Value((0.8 * c2_83161))), Value(6.8)}), listed({add(x_83160, Value((1.1 * c2_83161))), Value(5.7)}), listed({add(x_83160, Value((1.8 * c2_83161))), Value(5.4)}), listed({add(x_83160, Value((1.9 * c2_83161))), Value(4.3)}), listed({add(x_83160, Value((2.5 * c2_83161))), Value(4.0)}), listed({add(x_83160, Value((2.6 * c2_83161))), Value(3.0)})}), white2_83153}; invoke(t196371, NM(562), SITE(124015), t196372, uint32_t(2)); }); });
(void)({ const Value t196373 = P15_83156; ({ const Value t196374[] = {Value((num(x_83160) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t196375 = K2_83150; ({ const Value t196376[] = {({ const Value t196377 = K2_83150; ({ const Value t196378[] = {({ const Value t196379 = get(K2_83150, NM(207), SITE(124016)); ({ const Value t196380[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t196379, NM(193), SITE(124017), t196380, uint32_t(1)); }); }), G.WARM13_3086, lit8_83155}; invoke(t196377, NM(556), SITE(124018), t196378, uint32_t(3)); }); })}; invoke(t196375, NM(555), SITE(124019), t196376, uint32_t(1)); }); })}; invoke(t196373, NM(476), SITE(124020), t196374, uint32_t(5)); }); });
}
}
for (Walk t196381(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t196381.next();) { Value x_83162 = t196381.now();
(void)({ const Value t196382 = P15_83156; ({ const Value t196383[] = {x_83162, Value(0.9), Value(1.1), Value(1.6), ({ const Value t196384 = K2_83150; ({ const Value t196385[] = {({ const Value t196386 = K2_83150; ({ const Value t196387[] = {({ const Value t196388 = get(K2_83150, NM(207), SITE(124021)); ({ const Value t196389[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t196388, NM(193), SITE(124022), t196389, uint32_t(1)); }); }), G.WARM13_3086, Value((less(({ const Value t196390 = T6_83152; ({ const Value t196391[] = {add(x_83162, Value(40.0))}; invoke(t196390, NM(61), SITE(124023), t196391, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit8_83155)) : 0.0))}; invoke(t196386, NM(556), SITE(124024), t196387, uint32_t(3)); }); })}; invoke(t196384, NM(555), SITE(124025), t196385, uint32_t(1)); }); })}; invoke(t196382, NM(476), SITE(124026), t196383, uint32_t(5)); }); });
}
(void)({ const Value t196392 = P15_83156; ({ const Value t196393[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t196394 = T6_83152; ({ const Value t196395[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t196394, NM(559), SITE(124027), t196395, uint32_t(1)); }); })}; invoke(t196392, NM(476), SITE(124028), t196393, uint32_t(5)); }); });
(void)({ const Value t196396 = P15_83156; ({ const Value t196397[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t196398 = T6_83152; ({ const Value t196399[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t196398, NM(559), SITE(124029), t196399, uint32_t(1)); }); })}; invoke(t196396, NM(476), SITE(124030), t196397, uint32_t(5)); }); });
Value Q6_83157 = ({ const Value t196400[] = {K2_83150, i_83151, T6_83152, Value(42.0)}; call(G.at9_3117, undefined, t196400, uint32_t(4)); });
(void)({ const Value t196401[] = {K2_83150, Q6_83157, get(T6_83152, NM(559), SITE(124031)), Value(0.0), Value(9.0)}; call(G.pumpWheel_3120, undefined, t196401, uint32_t(5)); });
(void)({ const Value t196402[] = {K2_83150, Q6_83157, get(T6_83152, NM(559), SITE(124032)), Value(2.6), Value(7.0)}; call(G.dam_3121, undefined, t196402, uint32_t(5)); });
{ double j_83163 = 0.0;
for (; (j_83163 < 6.0); (j_83163 = (j_83163 + 1.0))) {
(void)({ const Value t196404 = K2_83150; ({ const Value t196405[] = {TX(1685), Value(({ double t196406 = (num(get(i_83151, NM(103), SITE(124033))) - 44.0); (t196406 + (j_83163 * 2.4)); })), Value((num(get(i_83151, NM(493), SITE(124034))) - 2.0)), made(SHAPE(2058), {Value((truthy(double(i32(j_83163) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(13075), TX(13075)})}; invoke(t196404, NM(1152), SITE(124035), t196405, uint32_t(4)); }); });
} }
(void)({ const Value t196407 = K2_83150; ({ const Value t196408[] = {made(SHAPE(520), {TX(1735), add(get(i_83151, NM(103), SITE(124036)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(12863), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_83151, NM(493), SITE(124037))) - 2.0)), get(get(K2_83150, NM(500), SITE(124038)), NM(42), SITE(124039))}; invoke(t196407, NM(1596), SITE(124040), t196408, uint32_t(3)); }); });
return undefined;
}
// function 98934
Value w13724(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_3126 + 0.95));
}
// room 99662
Value w13760(const Call& c) { Globals& G = *now_; (void)c;     Value i_83476 = c[0]; 
return ({ const Value t197411 = ({ Value t197410 = made(SHAPE(2063), {made(SHAPE(2064), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(28)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1920), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(28)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t197410, ({ const Value t197409[] = {i_83476}; call(G.look2_3130, undefined, t197409, uint32_t(1)); })); }); truthy(t197411) ? t197411 : made(SHAPE(2064), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(28)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// bank3 99793
Value w13773(const Call& c) { (void)c;     Value K2_83544 = c[0]; Value i_83545 = c[1]; Value T6_83546 = c[2]; Value w_83547 = c[3]; 
const Value t197677 = K2_83544; needObject(t197677); Value c2_83548 = get(t197677, NM(186), SITE(124884)); Value m3_83549 = get(T6_83546, NM(302), SITE(124885)); double n3_83550 = 8.0; Value low9_83552 = ({ const Value t197678 = global(NM(122), SITE(124886)); ({ const Value t197679[] = {made(SHAPE(6), {Value((n3_83550 + 1.0))}), Value(function(w13775, "", 2, {K2_83544, i_83545, T6_83546, w_83547, Value(n3_83550)}, 2))}; invoke(t197678, NM(123), SITE(124887), t197679, uint32_t(2)); }); });
if (({ Value t197682 = ({ const Value t197680 = global(NM(14), SITE(124888)); ({ Arr* t197681 = array(1); spread(t197681, low9_83552); const Value t197681r = invoke(t197680, NM(130), SITE(124889), t197681->a, uint32_t(t197681->n)); keep(t197681); t197681r; }); }); less(t197682, Value((0.35 * num(m3_83549))), 0); })) {
return undefined;
}
double l_83553 = (Jmax(0.0, num(element(low9_83552, 0.0))) / num(m3_83549)); double r4_83554 = (Jmax(0.0, num(element(low9_83552, n3_83550))) / num(m3_83549));
(void)({ const Value t197683 = c2_83548; invoke(t197683, NM(119), SITE(124890), nullptr, uint32_t(0)); });
(void)({ const Value t197684 = c2_83548; ({ const Value t197685[] = {Value(({ Value t197686 = get(T6_83546, NM(477), SITE(124891)); (num(t197686) - (num(w_83547) * num(m3_83549))); })), get(T6_83546, NM(8), SITE(124892))}; invoke(t197684, NM(326), SITE(124893), t197685, uint32_t(2)); }); });
(void)({ const Value t197687 = c2_83548; ({ const Value t197688[] = {({ Value t197689 = get(T6_83546, NM(477), SITE(124894)); add(t197689, Value((num(w_83547) * num(m3_83549)))); }), get(T6_83546, NM(8), SITE(124895))}; invoke(t197687, NM(276), SITE(124896), t197688, uint32_t(2)); }); });
(void)({ const Value t197690 = c2_83548; ({ const Value t197691[] = {({ Value t197692 = get(T6_83546, NM(477), SITE(124897)); add(t197692, Value((num(add(w_83547, Value((1.4 * (r4_83554 + 8.0))))) * num(m3_83549)))); }), ({ Value t197693 = get(T6_83546, NM(8), SITE(124898)); add(t197693, Value(((r4_83554 + 8.0) * num(m3_83549)))); })}; invoke(t197690, NM(276), SITE(124899), t197691, uint32_t(2)); }); });
{ double e_83558 = n3_83550;
for (; (e_83558 >= 0.0); (e_83558 = (e_83558 - 1.0))) {
(void)({ const Value t197695 = c2_83548; ({ const Value t197696[] = {({ Value t197698 = get(T6_83546, NM(477), SITE(124900)); add(t197698, Value((({ double t197697 = f13774(Value(e_83558), i_83545, w_83547, n3_83550); (t197697 - num(get(i_83545, NM(103), SITE(124901)))); }) * num(m3_83549)))); }), ({ Value t197700 = ({ Value t197699 = get(T6_83546, NM(8), SITE(124902)); add(t197699, Value(Jmax(0.0, num(element(low9_83552, e_83558))))); }); add(t197700, Value((8.0 * num(m3_83549)))); })}; invoke(t197695, NM(276), SITE(124903), t197696, uint32_t(2)); }); });
} }
(void)({ const Value t197701 = c2_83548; ({ const Value t197702[] = {Value(({ Value t197703 = get(T6_83546, NM(477), SITE(124904)); (num(t197703) - (num(add(w_83547, Value((1.4 * (l_83553 + 8.0))))) * num(m3_83549))); })), ({ Value t197704 = get(T6_83546, NM(8), SITE(124905)); add(t197704, Value(((l_83553 + 8.0) * num(m3_83549)))); })}; invoke(t197701, NM(276), SITE(124906), t197702, uint32_t(2)); }); });
(void)({ const Value t197705 = c2_83548; invoke(t197705, NM(277), SITE(124907), nullptr, uint32_t(0)); });
(void)({ const Value t197706 = get(T6_83546, NM(1405), SITE(124908)); set(c2_83548, NM(27), t197706, SITE(124909)); t197706; });
(void)({ const Value t197707 = c2_83548; invoke(t197707, NM(204), SITE(124910), nullptr, uint32_t(0)); });
(void)({ const Value t197710 = ({ const Value t197708 = K2_83544; ({ const Value t197709[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t197708, NM(555), SITE(124911), t197709, uint32_t(2)); }); }); set(c2_83548, NM(27), t197710, SITE(124912)); t197710; });
(void)({ const Value t197711 = c2_83548; invoke(t197711, NM(204), SITE(124913), nullptr, uint32_t(0)); });
return undefined;
}
// banyan 100758
Value w13915(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84104 = c[0]; 
Value bark2_84105 = listed({listed({Value((-0.11)), Value(0.0)}), listed({Value((-0.055)), Value(0.05)}), listed({Value((-0.036)), Value(0.14)}), listed({Value((-0.028)), Value(0.3)}), listed({Value((-0.036)), Value(0.42)}), listed({Value((-0.012)), Value(0.36)}), listed({Value(0.004), Value(0.45)}), listed({Value(0.014), Value(0.35)}), listed({Value(0.034), Value(0.43)}), listed({Value(0.026), Value(0.29)}), listed({Value(0.036), Value(0.13)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.045), Value(0.03)}), listed({Value(0.012), Value(0.012)}), listed({Value((-0.02)), Value(0.03)}), listed({Value((-0.055)), Value(0.012)})}); Value m3_84106 = listed({bark2_84105});
{ double i_84109 = 0.0;
for (; (i_84109 < 6.0); (i_84109 = (i_84109 + 1.0))) {
{
double u_84110 = (((i_84109 / 5.0) * 2.0) - 1.0);
(void)({ const Value t198976 = m3_84106; ({ const Value t198977[] = {({ const Value t198978[] = {Value(({ double t198979 = (num(s2_84104) * 17.0); (t198979 + i_84109); })), Value((u_84110 * 0.47)), Value(((0.47 - ((0.05 * u_84110) * u_84110)) + (0.05 * num(({ const Value t198980[] = {s2_84104, Value(i_84109), Value(8.0)}; call(G.hash_268, undefined, t198980, uint32_t(3)); }))))), Value(0.15), Value(0.095), Value(13.0), Value(0.2)}; call(G.blob2_3187, undefined, t198978, uint32_t(7)); })}; invoke(t198976, NM(2), SITE(125608), t198977, uint32_t(1)); }); });
}
} }
{ double i_84111 = 0.0;
for (; (i_84111 < 7.0); (i_84111 = (i_84111 + 1.0))) {
{
double u_84112 = (((i_84111 / 6.0) * 2.0) - 1.0);
(void)({ const Value t198982 = m3_84106; ({ const Value t198983[] = {({ const Value t198984[] = {Value(({ double t198985 = (num(s2_84104) * 13.0); (t198985 + i_84111); })), Value((u_84112 * 0.52)), Value(((0.64 - ((0.1 * u_84112) * u_84112)) + (0.06 * num(({ const Value t198986[] = {s2_84104, Value(i_84111)}; call(G.hash_268, undefined, t198986, uint32_t(2)); }))))), Value(0.19), Value(0.14), Value(14.0), Value(0.18)}; call(G.blob2_3187, undefined, t198984, uint32_t(7)); })}; invoke(t198982, NM(2), SITE(125609), t198983, uint32_t(1)); }); });
}
} }
(void)({ const Value t198987 = m3_84106; ({ const Value t198988[] = {({ const Value t198989[] = {s2_84104, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.16)}; call(G.blob2_3187, undefined, t198989, uint32_t(7)); })}; invoke(t198987, NM(2), SITE(125610), t198988, uint32_t(1)); }); });
Value ropes_84107 = Value(array());
{ double i_84113 = 0.0;
for (; (i_84113 < 12.0); (i_84113 = (i_84113 + 1.0))) {
{
double x_84114 = ((((i_84113 / 11.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_84114) > 0.09)) {
{
bool down5_84115 = less(({ const Value t198991[] = {s2_84104, Value(i_84113), Value(5.0)}; call(G.hash_268, undefined, t198991, uint32_t(3)); }), Value(0.6), 0);
(void)({ const Value t198992 = ropes_84107; ({ const Value t198993[] = {({ const Value t198994[] = {Value(x_84114), Value(0.5), Value((x_84114 + (0.02 * (num(({ const Value t198995[] = {s2_84104, Value(i_84113), Value(3.0)}; call(G.hash_268, undefined, t198995, uint32_t(3)); })) - 0.5)))), Value((down5_84115 ? 0.0 : (0.12 + (0.24 * num(({ const Value t198996[] = {s2_84104, Value(i_84113), Value(6.0)}; call(G.hash_268, undefined, t198996, uint32_t(3)); })))))), Value((down5_84115 ? (0.009 + (0.006 * num(({ const Value t198997[] = {s2_84104, Value(i_84113), Value(7.0)}; call(G.hash_268, undefined, t198997, uint32_t(3)); })))) : 0.004)), Value((down5_84115 ? 0.012 : 0.003))}; call(G.stick3_3184, undefined, t198994, uint32_t(6)); })}; invoke(t198992, NM(2), SITE(125611), t198993, uint32_t(1)); }); });
}
}
}
} }
Value g_84108 = ({ const Value t198998[] = {({ Arr* t198999 = array(2); spread(t198999, m3_84106); spread(t198999, ropes_84107); Value{t198999}; })}; call(G.many3_3183, undefined, t198998, uint32_t(1)); });
(void)({ const Value t199001 = ({ const Value t199000[] = {m3_84106}; call(G.many3_3183, undefined, t199000, uint32_t(1)); }); set(g_84108, NM(1969), t199001, SITE(125612)); t199001; });
(void)({ const Value t199003 = ({ const Value t199002 = bark2_84105; set(get(g_84108, NM(1969), SITE(125613)), NM(52), t199002, SITE(125614)); t199002; }); set(g_84108, NM(52), t199003, SITE(125615)); t199003; });
(void)({ const double t199004 = 24.0; set(g_84108, NM(56), Value(t199004), SITE(125616)); t199004; });
(void)({ const Value t199005 = listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.06)), Value(0.4)}), listed({Value((-0.64)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.64), Value(0.74)}), listed({Value(0.66), Value(0.44)}), listed({Value(0.06), Value(0.4)}), listed({Value(0.1), Value(0.0)})}); set(g_84108, NM(57), t199005, SITE(125617)); t199005; });
return g_84108;
}
// function 100869
Value w13945(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84185 = c[0]; 
return ({ const Value t199136[] = {add(s2_84185, Value(9.0))}; call(G.thicket_3201, undefined, t199136, uint32_t(1)); });
}
// washing 101594
Value w13961(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84258 = c[0]; Value P15_84259 = c[1]; Value a2_84260 = c[2]; Value b_84261 = c[3]; Value h4_84262 = c[4]; Value seed2_84263 = c[5]; Value fill_84264 = c[6]; 
double n3_84265 = Jmax(3.0, double(i32(((num(b_84261) - num(a2_84260)) / 0.8)) | i32(0.0)));
(void)({ const Value t199276 = P15_84259; ({ const Value t199277[] = {listed({listed({listed({a2_84260, Value(0.0)}), listed({a2_84260, h4_84262})}), listed({listed({b_84261, Value(0.0)}), listed({b_84261, h4_84262})}), listed({listed({a2_84260, h4_84262}), listed({Value((num(add(a2_84260, b_84261)) / 2.0)), Value((num(h4_84262) - 0.2))}), listed({b_84261, h4_84262})})})}; invoke(t199276, NM(210), SITE(125758), t199277, uint32_t(1)); }); });
if (less(get(get(K2_84258, NM(501), SITE(125759)), NM(489), SITE(125760)), Value(0.3), 1)) {
return undefined;
}
{ double e_84266 = 0.0;
for (; (e_84266 < n3_84265); (e_84266 = (e_84266 + 1.0))) {
{
Value x_84267 = ({ Value t199280 = add(a2_84260, Value(0.4)); add(t199280, Value((({ double t199279 = ((num(b_84261) - num(a2_84260)) - 0.8); (t199279 * e_84266); }) / n3_84265))); }); double s2_84268 = (0.06 * std::sin(({ double t199281 = (num(get(K2_84258, NM(502), SITE(125761))) * 1.7); (t199281 + e_84266); })));
(void)({ const Value t199282 = P15_84259; ({ const Value t199283[] = {listed({listed({x_84267, Value((num(h4_84262) - 0.12))}), listed({add(x_84267, Value(0.5)), Value((num(h4_84262) - 0.12))}), listed({add(add(x_84267, Value(0.5)), Value(s2_84268)), Value(({ double t199285 = (num(h4_84262) - 0.8); (t199285 - (0.3 * num(({ const Value t199284[] = {seed2_84263, Value(e_84266)}; call(G.hash_268, undefined, t199284, uint32_t(2)); })))); }))}), listed({add(x_84267, Value(s2_84268)), Value(({ double t199287 = (num(h4_84262) - 0.8); (t199287 - (0.3 * num(({ const Value t199286[] = {seed2_84263, Value(e_84266)}; call(G.hash_268, undefined, t199286, uint32_t(2)); })))); }))})}), ({ const Value t199288[] = {({ Value t199290 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t199290, double(i32((num(({ const Value t199289[] = {seed2_84263, Value(e_84266), Value(3.0)}; call(G.hash_268, undefined, t199289, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_84264, undefined, t199288, uint32_t(1)); })}; invoke(t199282, NM(562), SITE(125762), t199283, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 104498
Value w14149(const Call& c) { (void)c;   Box* a2_85846 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_85848 = num(c.fn->held_()[1]); const double up6_85849 = num(c.fn->held_()[2]);  Value __85853 = c[0]; Value e_85854 = c[1]; 
return listed({listed({({ Value t204001 = add(a2_85846->v, Value(0.3)); add(t204001, Value(((num(e_85854) * (w_85848 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t204002 = add(a2_85846->v, Value(0.3)); add(t204002, Value(((num(e_85854) * (w_85848 - 0.6)) / 5.0))); }), Value(up6_85849)})});
}
// nightmarket 104547
Value w14151(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85873 = c[0]; Value i_85874 = c[1]; Value T6_85875 = c[2]; 
const Value t204056 = T6_85875; needObject(t204056); Value r4_85876 = get(t204056, NM(61), SITE(128801)); Value P15_85877 = ({ const Value t204057[] = {K2_85873, i_85874, T6_85875}; call(G.PT_3256, undefined, t204057, uint32_t(3)); }); const Value t204058 = K2_85873; needObject(t204058); Value L5_85878 = get(t204058, NM(207), SITE(128802)); Value c2_85879 = get(t204058, NM(186), SITE(128803)); Value time_85880 = get(t204058, NM(502), SITE(128804)); double t_85881 = Jmod((Jmod(num(get(get(K2_85873, NM(268), SITE(128805)), NM(174), SITE(128806))), 24.0) + 24.0), 24.0); Value open11_85882 = ({ Value t204061 = ({ const Value t204059[] = {Value(t_85881), Value(16.2), Value(17.6)}; call(G.ease_267, undefined, t204059, uint32_t(3)); }); add(t204061, Value(((1.0 - num(({ const Value t204060[] = {Value(t_85881), Value(1.0), Value(2.4)}; call(G.ease_267, undefined, t204060, uint32_t(3)); }))) * ((t_85881 < 12.0) ? 1.0 : 0.0)))); }); Value q2_85883 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_85884 = 2.0;
for (; (y_85884 >= 0.0); (y_85884 = (y_85884 - 1.0))) {
{ double e_85885 = 0.0;
for (; (e_85885 < 11.0); (e_85885 = (e_85885 + 1.0))) {
{
double a2_85886 = ({ double t204064 = ((-24.0) + (e_85885 * 4.4)); (t204064 + (double(i32(y_85884) & i32(1.0)) * 2.2)); }); double b_85887 = (y_85884 * 0.5);
(void)({ const Value t204065 = P15_85877; ({ const Value t204066[] = {listed({listed({Value(a2_85886), Value((b_85887 + 2.1))}), listed({Value((a2_85886 + 2.0)), Value((b_85887 + 3.3))}), listed({Value((a2_85886 + 4.0)), Value((b_85887 + 2.1))})}), ({ const Value t204067 = T6_85875; ({ const Value t204068[] = {element(q2_85883, Jmod(num(({ double t204070 = ({ double t204069 = (e_85885 * 3.0); (t204069 + y_85884); }); add(Value(t204070), get(i_85874, NM(492), SITE(128807))); })), 5.0))}; invoke(t204067, NM(559), SITE(128808), t204068, uint32_t(1)); }); })}; invoke(t204065, NM(562), SITE(128809), t204066, uint32_t(2)); }); });
(void)({ const Value t204071 = P15_85877; ({ const Value t204072[] = {listed({listed({listed({Value((a2_85886 + 0.1)), Value(b_85887)}), listed({Value((a2_85886 + 0.1)), Value((b_85887 + 2.1))})}), listed({listed({Value((a2_85886 + 3.9)), Value(b_85887)}), listed({Value((a2_85886 + 3.9)), Value((b_85887 + 2.1))})})}), ({ const Value t204073 = T6_85875; ({ const Value t204074[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t204073, NM(559), SITE(128810), t204074, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T6_85875, NM(302), SITE(128811))))))}; invoke(t204071, NM(210), SITE(128812), t204072, uint32_t(3)); }); });
if ((y_85884 == 0.0)) {
{
(void)({ const Value t204075 = P15_85877; ({ const Value t204076[] = {Value((a2_85886 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t204077 = T6_85875; ({ const Value t204078[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t204077, NM(559), SITE(128813), t204078, uint32_t(1)); }); })}; invoke(t204075, NM(476), SITE(128814), t204076, uint32_t(5)); }); });
if (less(open11_85882, Value(0.5), 1)) {
{ double k_85888 = 0.0;
for (; (k_85888 < 6.0); (k_85888 = (k_85888 + 1.0))) {
(void)({ const Value t204080 = P15_85877; ({ const Value t204081[] = {Value(((a2_85886 + 0.7) + (k_85888 * 0.5))), Value(1.05), Value(0.18), ({ const Value t204082 = T6_85875; ({ const Value t204083[] = {({ Value t204085 = G.FRUIT3_3236; element(t204085, Jmod(({ double t204084 = e_85885; (t204084 + k_85888); }), 5.0)); })}; invoke(t204082, NM(559), SITE(128815), t204083, uint32_t(1)); }); }), Value(false)}; invoke(t204080, NM(349), SITE(128816), t204081, uint32_t(5)); }); });
} }
}
}
}
if ((less(open11_85882, Value(0.02), 1) && less(get(L5_85878, NM(65), SITE(128817)), Value(0.01), 1))) {
{
(void)({ const Value t204089 = ({ const Value t204086 = K2_85873; ({ const Value t204087[] = {G.WARM16_3251, Value(({ double t204088 = (0.34 * num(open11_85882)); (t204088 * num(get(L5_85878, NM(65), SITE(128818)))); }))}; invoke(t204086, NM(555), SITE(128819), t204087, uint32_t(2)); }); }); set(c2_85879, NM(27), t204089, SITE(128820)); t204089; });
(void)({ const Value t204090 = c2_85879; invoke(t204090, NM(119), SITE(128821), nullptr, uint32_t(0)); });
(void)({ const Value t204091 = c2_85879; ({ const Value t204092[] = {({ const Value t204093 = P15_85877; ({ const Value t204094[] = {Value(a2_85886)}; invoke(t204093, NM(477), SITE(128822), t204094, uint32_t(1)); }); }), ({ const Value t204095 = P15_85877; ({ const Value t204096[] = {Value((b_85887 + 2.1))}; invoke(t204095, NM(560), SITE(128823), t204096, uint32_t(1)); }); })}; invoke(t204091, NM(326), SITE(128824), t204092, uint32_t(2)); }); });
(void)({ const Value t204097 = c2_85879; ({ const Value t204098[] = {({ const Value t204099 = P15_85877; ({ const Value t204100[] = {Value((a2_85886 + 4.0))}; invoke(t204099, NM(477), SITE(128825), t204100, uint32_t(1)); }); }), ({ const Value t204101 = P15_85877; ({ const Value t204102[] = {Value((b_85887 + 2.1))}; invoke(t204101, NM(560), SITE(128826), t204102, uint32_t(1)); }); })}; invoke(t204097, NM(276), SITE(128827), t204098, uint32_t(2)); }); });
(void)({ const Value t204103 = c2_85879; ({ const Value t204104[] = {({ const Value t204105 = P15_85877; ({ const Value t204106[] = {Value((a2_85886 + 4.0))}; invoke(t204105, NM(477), SITE(128828), t204106, uint32_t(1)); }); }), ({ const Value t204107 = P15_85877; ({ const Value t204108[] = {Value(b_85887)}; invoke(t204107, NM(560), SITE(128829), t204108, uint32_t(1)); }); })}; invoke(t204103, NM(276), SITE(128830), t204104, uint32_t(2)); }); });
(void)({ const Value t204109 = c2_85879; ({ const Value t204110[] = {({ const Value t204111 = P15_85877; ({ const Value t204112[] = {Value(a2_85886)}; invoke(t204111, NM(477), SITE(128831), t204112, uint32_t(1)); }); }), ({ const Value t204113 = P15_85877; ({ const Value t204114[] = {Value(b_85887)}; invoke(t204113, NM(560), SITE(128832), t204114, uint32_t(1)); }); })}; invoke(t204109, NM(276), SITE(128833), t204110, uint32_t(2)); }); });
(void)({ const Value t204115 = c2_85879; invoke(t204115, NM(204), SITE(128834), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open11_85882, Value(0.3), 1)) {
{
{ double e_85889 = 0.0;
for (; (e_85889 < 9.0); (e_85889 = (e_85889 + 1.0))) {
(void)({ const Value t204117 = K2_85873; ({ const Value t204118[] = {Value(({ double t204121 = ({ double t204119 = (num(get(i_85874, NM(103), SITE(128835))) - 22.0); (t204119 + (e_85889 * 5.2)); }); (t204121 + (2.0 * std::sin(({ double t204120 = (num(time_85880) * 0.15); (t204120 + (e_85889 * 2.0)); })))); })), Value((num(get(i_85874, NM(493), SITE(128836))) - 1.8)), ({ Obj* t204122 = object(5); copyInto(t204122, ({ const Value t204123 = K2_85873; ({ const Value t204124[] = {Value(({ double t204125 = Jmod(num(get(i_85874, NM(492), SITE(128837))), 60.0); (t204125 + e_85889); }))}; invoke(t204123, NM(631), SITE(128838), t204124, uint32_t(1)); }); })); t204122->put(NM(370), Value(((std::cos(({ double t204126 = (num(time_85880) * 0.15); (t204126 + (e_85889 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t204122->put(NM(496), (truthy(Jmod(e_85889, 3.0)) ? Value(({ double t204127 = (num(time_85880) * 2.4); (t204127 + e_85889); })) : ({ 0.0; undefined; }))); t204122->put(NM(84), ((Jmod(e_85889, 4.0) == 0.0) ? TX(1074) : ({ 0.0; undefined; }))); t204122->put(NM(152), Value(((Jmod(e_85889, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t204122}; })}; invoke(t204117, NM(505), SITE(128839), t204118, uint32_t(3)); }); });
} }
{ double j_85890 = 0.0;
for (; (j_85890 < 3.0); (j_85890 = (j_85890 + 1.0))) {
{ double e_85891 = 0.0;
for (; (e_85891 < 4.0); (e_85891 = (e_85891 + 1.0))) {
{
Value u_85892 = ({ double t204130 = e_85891; f417(time_85880, 0.2, t204130, Value(4.0), Value((j_85890 * 0.1))); });
(void)({ Value t204139 = ({ const Value t204131 = P15_85877; ({ const Value t204132[] = {add(Value(((-15.0) + (j_85890 * 14.0))), u_85892)}; invoke(t204131, NM(477), SITE(128840), t204132, uint32_t(1)); }); }); Value t204140 = ({ const Value t204133 = P15_85877; ({ const Value t204134[] = {Value((1.4 + (4.4 * num(u_85892))))}; invoke(t204133, NM(560), SITE(128841), t204134, uint32_t(1)); }); }); double t204141 = ({ double t204135 = (0.3 + (1.2 * num(u_85892))); (t204135 * num(get(T6_85875, NM(302), SITE(128842)))); }); Value t204142 = ({ const Value t204136 = K2_85873; ({ const Value t204137[] = {get(L5_85878, NM(579), SITE(128843)), G.WARM16_3251, Value((0.3 * num(get(L5_85878, NM(65), SITE(128844)))))}; invoke(t204136, NM(556), SITE(128845), t204137, uint32_t(3)); }); }); double t204143 = ({ double t204138 = (0.34 * num(open11_85882)); (t204138 * (1.0 - num(u_85892))); }); f425(c2_85879, t204139, t204140, t204141, t204142, Value(t204143), Value(e_85891)); });
}
} }
} }
if (less(get(L5_85878, NM(65), SITE(128846)), Value(0.01), 1)) {
{
(void)({ const Value t204144[] = {K2_85873, P15_85877, ({ const Value t204145 = global(NM(122), SITE(128847)); ({ const Value t204146[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14152, "", 2, {}, 2))}; invoke(t204145, NM(123), SITE(128848), t204146, uint32_t(2)); }); }), G.WARM16_3251, open11_85882, Value(2.2)}; call(G.lampRow_3234, undefined, t204144, uint32_t(6)); });
(void)({ const Value t204147[] = {K2_85873, ({ const Value t204148 = P15_85877; ({ const Value t204149[] = {Value(0.0)}; invoke(t204148, NM(477), SITE(128849), t204149, uint32_t(1)); }); }), ({ const Value t204150 = P15_85877; ({ const Value t204151[] = {Value(3.0)}; invoke(t204150, NM(560), SITE(128850), t204151, uint32_t(1)); }); }), Value((27.0 * num(get(T6_85875, NM(302), SITE(128851))))), G.WARM16_3251, Value(((0.3 * num(get(L5_85878, NM(65), SITE(128852)))) * num(open11_85882)))}; call(G.glow3_3175, undefined, t204147, uint32_t(6)); });
}
}
}
}
(void)({ r4_85876; undefined; });
return undefined;
}
// function 106258
Value w14289(const Call& c) { (void)c;   const double n3_86859 = num(c.fn->held_()[0]); const Value K2_86853 = c.fn->held_()[1]; const Value q2_86854 = c.fn->held_()[2]; const double dir_86856 = num(c.fn->held_()[3]); const Value u_86857 = c.fn->held_()[4];   
{ double j_86860 = 0.0;
for (; (j_86860 < n3_86859); (j_86860 = (j_86860 + 1.0))) {
(void)({ const Value t206876 = K2_86853; ({ const Value t206877[] = {((j_86860 == (n3_86859 - 1.0)) ? TX(2030) : TX(1610)), ({ Value t206878 = get(q2_86854, NM(103), SITE(130486)); add(t206878, Value((dir_86856 * (num(u_86857) - (j_86860 * 2.7))))); }), ({ Value t206879 = get(q2_86854, NM(493), SITE(130487)); add(t206879, Value((Jmod(j_86860, 3.0) * 0.9))); }), made(SHAPE(2103), {Value(dir_86856), Value(({ double t206880 = (num(u_86857) * 1.6); (t206880 + j_86860); })), ({ Value t206881 = get(K2_86853, NM(502), SITE(130488)); add(t206881, Value(j_86860)); }), TX(12516), Value(double(i32(j_86860) & i32(3.0)))})}; invoke(t206876, NM(1152), SITE(130489), t206877, uint32_t(4)); }); });
} }
(void)({ Value t206883 = ({ Value t206882 = get(q2_86854, NM(103), SITE(130490)); add(t206882, Value((dir_86856 * num(add(u_86857, Value(3.0)))))); }); Value t206884 = get(q2_86854, NM(493), SITE(130491)); Value t206885 = get(q2_86854, NM(495), SITE(130492)); f3253(K2_86853, t206883, t206884, t206885, dir_86856, Value((num(u_86857) * 4.2))); });
(void)({ Value t206887 = ({ Value t206886 = get(q2_86854, NM(103), SITE(130493)); add(t206886, Value((dir_86856 * ((num(u_86857) - (n3_86859 * 2.7)) - 0.6)))); }); double t206888 = (num(get(q2_86854, NM(493), SITE(130494))) - 0.3); Value t206889 = add(get(q2_86854, NM(495), SITE(130495)), Value(1.0)); f3253(K2_86853, t206887, Value(t206888), t206889, dir_86856, Value(((num(u_86857) * 4.2) + 1.0))); });
return undefined;
}
// rainNorth 106535
Value w14334(const Call& c) { Globals& G = *now_; (void)c;     Value d_87132 = c[0]; 
return Value(({ Value t207438 = ({ const Value t207436[] = {d_87132, Value(175.0), Value(215.0)}; call(G.ease_267, undefined, t207436, uint32_t(3)); }); (num(t207438) * (1.0 - num(({ const Value t207437[] = {d_87132, Value(262.0), Value(310.0)}; call(G.ease_267, undefined, t207437, uint32_t(3)); })))); }));
}
// dry 106736
Value w14346(const Call& c) { Globals& G = *now_; (void)c;     Value d_87149 = c[0]; 
return Value(((0.16 * num(({ const Value t207450[] = {d_87149}; call(G.green3_3324, undefined, t207450, uint32_t(1)); }))) - 0.42));
}
// species 107433
Value w14369(const Call& c) { (void)c;     Value r4_87174 = c[0]; 
return (less(r4_87174, Value(0.7), 0) ? listed({TX(13186), Value(8.0), Value(14.0)}) : listed({TX(2176), Value(4.0), Value(7.0)}));
}
// eve2 108278
Value w14457(const Call& c) { (void)c;     Value e_87455 = c[0]; 
return Value(less(get(e_87455, NM(65), SITE(131287)), Value(0.3), 1));
}
// capelight 109800
Value w14557(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87809 = c[0]; Value i_87810 = c[1]; Value T6_87811 = c[2]; 
const Value t208891 = T6_87811; needObject(t208891); Value r4_87812 = get(t208891, NM(61), SITE(131618)); Value P15_87813 = ({ const Value t208892[] = {K2_87809, i_87810, T6_87811}; call(G.begin_3421, undefined, t208892, uint32_t(3)); }); const Value t208893 = K2_87809; needObject(t208893); Value c2_87814 = get(t208893, NM(186), SITE(131619)); Value L5_87815 = get(t208893, NM(207), SITE(131620)); Value time_87816 = get(t208893, NM(502), SITE(131621)); Value mat5_87817 = ({ const Value t208894[] = {K2_87809}; call(G.near6_3171, undefined, t208894, uint32_t(1)); }); double H7_87818 = 34.0; double red_87820 = double(i32(num(get(i_87810, NM(492), SITE(131622)))) & i32(1.0)); Value dark5_87821 = ({ const Value t208895[] = {(truthy(red_87820) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_87817, undefined, t208895, uint32_t(1)); }); Value l_87822 = Value(array());
(void)({ const Value t208896 = P15_87813; ({ const Value t208897[] = {listed({listed({Value((-num(f14558(0.0, H7_87818)))), Value(0.0)}), listed({Value((-num(f14558(H7_87818, H7_87818)))), Value(H7_87818)}), listed({f14558(H7_87818, H7_87818), Value(H7_87818)}), listed({f14558(0.0, H7_87818), Value(0.0)})}), ({ const Value t208898[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_87817, undefined, t208898, uint32_t(1)); })}; invoke(t208896, NM(562), SITE(131623), t208897, uint32_t(2)); }); });
{ double e_87824 = 0.0;
for (; (e_87824 < 5.0); (e_87824 = (e_87824 + 1.0))) {
{
double y_87825 = ((e_87824 * H7_87818) / 5.0); Value q2_87826 = Value(array());
{ double v_87827 = 0.0;
for (; (v_87827 <= 8.0); (v_87827 = (v_87827 + 1.0))) {
{
double u_87828 = (((v_87827 / 8.0) * 2.0) - 1.0); double y12_87829 = (y_87825 + ((((std::asin(u_87828) / M_PI) + 0.5) * H7_87818) / 5.0));
(void)({ const Value t208901 = q2_87826; ({ const Value t208902[] = {listed({Value((num(f14558(y12_87829, H7_87818)) * u_87828)), Value(y12_87829)})}; invoke(t208901, NM(2), SITE(131624), t208902, uint32_t(1)); }); });
}
} }
{ double v_87830 = 8.0;
for (; (v_87830 >= 0.0); (v_87830 = (v_87830 - 1.0))) {
{
double u_87831 = (((v_87830 / 8.0) * 2.0) - 1.0); double y12_87832 = Jmin(H7_87818, ((y_87825 + ((((std::asin(u_87831) / M_PI) + 0.5) * H7_87818) / 5.0)) + (H7_87818 / 10.0)));
(void)({ const Value t208904 = q2_87826; ({ const Value t208905[] = {listed({Value((num(f14558(y12_87832, H7_87818)) * u_87831)), Value(y12_87832)})}; invoke(t208904, NM(2), SITE(131625), t208905, uint32_t(1)); }); });
}
} }
(void)({ const Value t208906 = l_87822; ({ const Value t208907[] = {q2_87826}; invoke(t208906, NM(2), SITE(131626), t208907, uint32_t(1)); }); });
}
} }
for (Walk t208908(l_87822); t208908.next();) { Value q2_87833 = t208908.now();
(void)({ const Value t208909 = P15_87813; ({ const Value t208910[] = {q2_87833, dark5_87821, Value(false)}; invoke(t208909, NM(562), SITE(131627), t208910, uint32_t(3)); }); });
}
(void)({ const Value t208911 = P15_87813; ({ const Value t208912[] = {listed({listed({listed({Value((-num(f14558(0.0, H7_87818)))), Value(0.0)}), listed({Value((-num(f14558(H7_87818, H7_87818)))), Value(H7_87818)})}), listed({listed({f14558(0.0, H7_87818), Value(0.0)}), listed({f14558(H7_87818, H7_87818), Value(H7_87818)})})})}; invoke(t208911, NM(210), SITE(131628), t208912, uint32_t(1)); }); });
(void)({ const Value t208913 = P15_87813; ({ const Value t208914[] = {Value((-3.0)), Value(H7_87818), Value(6.0), Value(0.5), dark5_87821}; invoke(t208913, NM(476), SITE(131629), t208914, uint32_t(5)); }); });
(void)({ const Value t208915 = P15_87813; ({ const Value t208916[] = {({ Arr* t208917 = array(2); t208917->push(listed({listed({Value((-3.0)), Value((H7_87818 + 1.4))}), listed({Value(3.0), Value((H7_87818 + 1.4))})})); spread(t208917, ({ const Value t208918 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t208919[] = {Value(function(w14559, "", 1, {Value(H7_87818)}, 2))}; invoke(t208918, NM(16), SITE(131630), t208919, uint32_t(1)); }); })); Value{t208917}; })}; invoke(t208915, NM(210), SITE(131631), t208916, uint32_t(1)); }); });
(void)({ const Value t208920 = P15_87813; ({ const Value t208921[] = {Value((-1.5)), Value((H7_87818 + 0.5)), Value(3.0), Value(2.8), ({ const Value t208922 = K2_87809; ({ const Value t208923[] = {({ const Value t208924 = K2_87809; ({ const Value t208925[] = {({ const Value t208926 = L5_87815; ({ const Value t208927[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t208926, NM(193), SITE(131632), t208927, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L5_87815, NM(65), SITE(131633)))))}; invoke(t208924, NM(556), SITE(131634), t208925, uint32_t(3)); }); })}; invoke(t208922, NM(555), SITE(131635), t208923, uint32_t(1)); }); })}; invoke(t208920, NM(476), SITE(131636), t208921, uint32_t(5)); }); });
(void)({ const Value t208928 = P15_87813; ({ const Value t208929[] = {listed({listed({Value((-2.0)), Value((H7_87818 + 3.2))}), listed({Value(0.0), Value((H7_87818 + 5.2))}), listed({Value(2.0), Value((H7_87818 + 3.2))})}), dark5_87821}; invoke(t208928, NM(562), SITE(131637), t208929, uint32_t(2)); }); });
(void)({ const Value t208930 = P15_87813; ({ const Value t208931[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t208932[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_87817, undefined, t208932, uint32_t(1)); })}; invoke(t208930, NM(476), SITE(131638), t208931, uint32_t(5)); }); });
(void)({ const Value t208933 = P15_87813; ({ const Value t208934[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t208935[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_87817, undefined, t208935, uint32_t(1)); })}; invoke(t208933, NM(562), SITE(131639), t208934, uint32_t(2)); }); });
(void)({ const Value t208936 = P15_87813; ({ const Value t208937[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t208938[] = {K2_87809, ({ const Value t208939[] = {Value(1.0)}; call(r4_87812, undefined, t208939, uint32_t(1)); })}; call(G.pane7_3173, undefined, t208938, uint32_t(2)); })}; invoke(t208936, NM(476), SITE(131640), t208937, uint32_t(5)); }); });
(void)({ const Value t208940 = P15_87813; ({ const Value t208941[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t208942[] = {K2_87809, ({ const Value t208943[] = {Value(2.0)}; call(r4_87812, undefined, t208943, uint32_t(1)); })}; call(G.pane7_3173, undefined, t208942, uint32_t(2)); })}; invoke(t208940, NM(476), SITE(131641), t208941, uint32_t(5)); }); });
(void)({ const Value t208944 = P15_87813; ({ const Value t208945[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t208946[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_87817, undefined, t208946, uint32_t(1)); })}; invoke(t208944, NM(476), SITE(131642), t208945, uint32_t(5)); }); });
for (Walk t208947(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t208947.next();) { const Value t208948 = listOf(t208947.now()); Value x_87835 = element(t208948, 0.0); Value h4_87836 = element(t208948, 1.0);
(void)({ double t208950 = double(i32(num(add(get(i_87810, NM(492), SITE(131643)), x_87835))) | i32(0.0)); f3283(K2_87809, P15_87813, x_87835, h4_87836, Value(t208950), ({ const Value t208949[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_87817, undefined, t208949, uint32_t(1)); }), undefined); });
}
if (less(get(L5_87815, NM(65), SITE(131644)), Value(0.05), 1)) {
{
Value t_87837 = ({ double t208951 = (num(time_87816) * 0.52); add(Value(t208951), get(i_87810, NM(492), SITE(131645))); }); Value a2_87838 = get(L5_87815, NM(65), SITE(131646));
for (Walk t208952(listed({Value(0.0), Value(M_PI)})); t208952.next();) { Value d_87839 = t208952.now();
{
double u_87840 = std::cos(num(add(t_87837, d_87839))); double v_87841 = std::sin(num(add(t_87837, d_87839))); Value x_87842 = ({ const Value t208953 = P15_87813; ({ const Value t208954[] = {Value(0.0)}; invoke(t208953, NM(477), SITE(131647), t208954, uint32_t(1)); }); }); Value y_87843 = ({ const Value t208955 = P15_87813; ({ const Value t208956[] = {Value((H7_87818 + 1.9))}; invoke(t208955, NM(560), SITE(131648), t208956, uint32_t(1)); }); }); double L22_87844 = (260.0 * std::fabs(u_87840));
if (((v_87841 < (-0.05)) && (std::fabs(u_87840) < 0.4))) {
continue;
}
Value g_87845 = ({ const Value t208957 = c2_87814; ({ const Value t208958[] = {x_87842, y_87843, add(x_87842, Value((Jsign(u_87840) * L22_87844))), y_87843}; invoke(t208957, NM(301), SITE(131649), t208958, uint32_t(4)); }); });
(void)({ const Value t208959 = g_87845; ({ const Value t208960[] = {Value(0.0), ({ const Value t208961 = K2_87809; ({ const Value t208962[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_87838)))}; invoke(t208961, NM(555), SITE(131650), t208962, uint32_t(2)); }); })}; invoke(t208959, NM(45), SITE(131651), t208960, uint32_t(2)); }); });
(void)({ const Value t208963 = g_87845; ({ const Value t208964[] = {Value(1.0), ({ const Value t208965 = K2_87809; ({ const Value t208966[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t208965, NM(555), SITE(131652), t208966, uint32_t(2)); }); })}; invoke(t208963, NM(45), SITE(131653), t208964, uint32_t(2)); }); });
(void)({ const Value t208967 = g_87845; set(c2_87814, NM(27), t208967, SITE(131654)); t208967; });
(void)({ const Value t208968 = c2_87814; invoke(t208968, NM(119), SITE(131655), nullptr, uint32_t(0)); });
(void)({ const Value t208969 = c2_87814; ({ const Value t208970[] = {x_87842, y_87843}; invoke(t208969, NM(326), SITE(131656), t208970, uint32_t(2)); }); });
(void)({ const Value t208971 = c2_87814; ({ const Value t208972[] = {add(x_87842, Value((Jsign(u_87840) * L22_87844))), Value(((num(y_87843) - 5.0) - (12.0 * std::fabs(u_87840))))}; invoke(t208971, NM(276), SITE(131657), t208972, uint32_t(2)); }); });
(void)({ const Value t208973 = c2_87814; ({ const Value t208974[] = {add(x_87842, Value((Jsign(u_87840) * L22_87844))), add(add(y_87843, Value(5.0)), Value((12.0 * std::fabs(u_87840))))}; invoke(t208973, NM(276), SITE(131658), t208974, uint32_t(2)); }); });
(void)({ const Value t208975 = c2_87814; invoke(t208975, NM(277), SITE(131659), nullptr, uint32_t(0)); });
(void)({ const Value t208976 = c2_87814; invoke(t208976, NM(204), SITE(131660), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t208977[] = {K2_87809, ({ const Value t208978 = P15_87813; ({ const Value t208979[] = {Value(0.0)}; invoke(t208978, NM(477), SITE(131661), t208979, uint32_t(1)); }); }), ({ const Value t208980 = P15_87813; ({ const Value t208981[] = {Value((H7_87818 + 1.9))}; invoke(t208980, NM(560), SITE(131662), t208981, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_87837))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_87837, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_87838)))}; call(G.glow3_3175, undefined, t208977, uint32_t(6)); });
}
}
return undefined;
}
// mailbox 110910
Value w14654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88618 = c[0]; Value q2_88619 = c[1]; Value T6_88620 = c[2]; 
Value P15_88621 = ({ const Value t211488[] = {K2_88618, T6_88620}; call(G.small6_3422, undefined, t211488, uint32_t(2)); }); Value f3_88622 = get(T6_88620, NM(204), SITE(133205)); double k_88623 = (truthy(({ const Value t211495 = get(({ Value t211493 = get(K2_88618, NM(646), SITE(133208)); element(t211493, get(K2_88618, NM(647), SITE(133209))); }), NM(724), SITE(133210)); truthy(t211495) ? t211495 : get(({ Value t211494 = get(K2_88618, NM(646), SITE(133211)); element(t211494, get(K2_88618, NM(647), SITE(133212))); }), NM(3325), SITE(133213)); })) ? double(i32((num(({ const Value t211489 = T6_88620; ({ const Value t211490[] = {Value(1.0)}; invoke(t211489, NM(61), SITE(133206), t211490, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t211491 = T6_88620; ({ const Value t211492[] = {Value(1.0)}; invoke(t211491, NM(61), SITE(133207), t211492, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t211496 = P15_88621; ({ const Value t211497[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t211498[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_88622, undefined, t211498, uint32_t(1)); }), Value(1.8)}; invoke(t211496, NM(210), SITE(133214), t211497, uint32_t(3)); }); });
if ((k_88623 == 0.0)) {
{
Value g_88624 = ({ const Value t211499[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_88622, undefined, t211499, uint32_t(1)); });
(void)({ const Value t211500 = P15_88621; ({ const Value t211501[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_88624}; invoke(t211500, NM(562), SITE(133215), t211501, uint32_t(2)); }); });
(void)({ const Value t211502 = P15_88621; ({ const Value t211503[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_88624}; invoke(t211502, NM(747), SITE(133216), t211503, uint32_t(2)); }); });
(void)({ const Value t211504 = P15_88621; ({ const Value t211505[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t211506 = K2_88618; ({ const Value t211507[] = {G.BLACK15_3412}; invoke(t211506, NM(555), SITE(133217), t211507, uint32_t(1)); }); }), Value(false)}; invoke(t211504, NM(349), SITE(133218), t211505, uint32_t(5)); }); });
}
} else {
if ((k_88623 == 1.0)) {
{
(void)({ const Value t211508 = P15_88621; ({ const Value t211509[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t211510[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_88622, undefined, t211510, uint32_t(1)); })}; invoke(t211508, NM(349), SITE(133219), t211509, uint32_t(4)); }); });
(void)({ const Value t211511 = P15_88621; ({ const Value t211512[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t211513[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_88622, undefined, t211513, uint32_t(1)); })}; invoke(t211511, NM(562), SITE(133220), t211512, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t211514 = P15_88621; ({ const Value t211515[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t211516[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_88622, undefined, t211516, uint32_t(1)); })}; invoke(t211514, NM(747), SITE(133221), t211515, uint32_t(2)); }); });
(void)({ const Value t211517 = P15_88621; ({ const Value t211518[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t211519[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_88622, undefined, t211519, uint32_t(1)); }), Value(false)}; invoke(t211517, NM(476), SITE(133222), t211518, uint32_t(6)); }); });
}
}
}
return undefined;
}
// field 113834
Value w14899(const Call& c) { (void)c;   const Value K2_90150 = c.fn->held_()[0]; const Value z_90153 = c.fn->held_()[1];  Value Q6_90162 = c[0]; 
return ({ const Value t216089 = get(K2_90150, NM(104), SITE(135801)); ({ const Value t216090[] = {Q6_90162, z_90153}; invoke(t216089, NM(81), SITE(135802), t216090, uint32_t(2)); }); });
}
// plain7 114059
Value w14925(const Call& c) { Globals& G = *now_; (void)c;     Value X_90268 = c[0]; Value z_90269 = c[1]; Value base11_90270 = c[2]; Value k_90271 = c[3]; Value sd_90272 = c[4]; 
Value n3_90273 = ({ const Value t216338[] = {sd_90272, k_90271, X_90268, Value(((num(z_90269) * 0.42) + 230.0)), Value(((num(z_90269) * 0.15) + 70.0)), Value(((num(z_90269) * 0.05) + 22.0))}; call(G.N33_3564, undefined, t216338, uint32_t(6)); });
return Value(({ double t216341 = ({ double t216339 = (num(base11_90270) - 0.8); (t216339 + ((Jmin(num(z_90269), 1400.0) * 0.0011) * num(n3_90273))); }); (t216341 + (less(z_90269, Value(1500.0), 1) ? (4.0 + ({ double t216340 = (0.0009 * num(z_90269)); (t216340 * num(add(Value(1.0), n3_90273))); })) : 0.0)); }));
}
// snow 114082
Value w14929(const Call& c) { (void)c;      
return Value(9000.0);
}
// r4 115659
Value f15056(double i_90669, Value sd_90664) { Globals& G = *now_; 
return ({ const Value t216959[] = {sd_90664, Value(5.0), Value(i_90669)}; call(G.hash_268, undefined, t216959, uint32_t(3)); });
}
// b 116735
Value w15192(const Call& c) { (void)c;   const Value d_91294 = c.fn->held_()[0];  Value z_91298 = c[0]; 
return Value((num(({ Value t218337 = get(d_91294, NM(331), SITE(137102)); add(t218337, Value(f15190(z_91298, d_91294))); })) - 14.0));
}
// ROOF2 119184
Value w15283(const Call& c) { (void)c;     Value B14_91585 = c[0]; Value w_91586 = c[1]; Value h4_91587 = c[2]; Value sd_91588 = c[3]; 
(void)({ const Value t218954 = B14_91585; ({ const Value t218955[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t218954, NM(476), SITE(137464), t218955, uint32_t(6)); }); });
(void)({ const Value t218956 = B14_91585; ({ const Value t218957[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t218956, NM(476), SITE(137465), t218957, uint32_t(6)); }); });
{ double x_91590 = (-6.0);
for (; (x_91590 < 6.0); (void)(x_91590 = (x_91590 + 3.0))) {
(void)({ const Value t218959 = B14_91585; ({ const Value t218960[] = {listed({listed({Value(x_91590), Value(0.0)}), listed({Value(x_91590), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t218959, NM(49), SITE(137466), t218960, uint32_t(4)); }); });
} }
(void)({ const Value t218961 = B14_91585; ({ const Value t218962[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t218961, NM(49), SITE(137467), t218962, uint32_t(4)); }); });
(void)({ const Value t218963 = B14_91585; ({ const Value t218964[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t218963, NM(476), SITE(137468), t218964, uint32_t(6)); }); });
(void)({ const Value t218965 = B14_91585; ({ const Value t218966[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t218965, NM(476), SITE(137469), t218966, uint32_t(6)); }); });
double y_91589 = 1.5;
if ((Jmod(num(sd_91588), 3.0) == 0.0)) {
{
{ double x_91591 = (-4.6);
for (; (x_91591 < 4.6); (void)(x_91591 = (x_91591 + 0.5))) {
(void)({ const Value t218968 = B14_91585; ({ const Value t218969[] = {Value(x_91591), Value(y_91589), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t218968, NM(476), SITE(137470), t218969, uint32_t(6)); }); });
} }
(void)({ const Value t218970 = B14_91585; ({ const Value t218971[] = {Value((-4.7)), Value((y_91589 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t218970, NM(476), SITE(137471), t218971, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_91588), 3.0) == 1.0)) {
{
(void)({ const Value t218972 = B14_91585; ({ const Value t218973[] = {listed({listed({Value((-6.0)), Value((y_91589 + 0.32))}), listed({Value(6.0), Value((y_91589 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t218972, NM(49), SITE(137472), t218973, uint32_t(3)); }); });
(void)({ const Value t218974 = B14_91585; ({ const Value t218975[] = {listed({listed({Value((-6.0)), Value((y_91589 + 0.7))}), listed({Value(6.0), Value((y_91589 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t218974, NM(49), SITE(137473), t218975, uint32_t(3)); }); });
for (Walk t218976(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t218976.next();) { Value x_91592 = t218976.now();
(void)({ const Value t218977 = B14_91585; ({ const Value t218978[] = {x_91592, Value(y_91589), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t218977, NM(476), SITE(137474), t218978, uint32_t(5)); }); });
}
}
} else {
{ double j_91593 = 0.0;
for (; (j_91593 < 2.0); (j_91593 = (j_91593 + 1.0))) {
{ double i_91594 = 0.0;
for (; ({ double t218981 = i_91594; (t218981 < (9.0 - j_91593)); }); (i_91594 = (i_91594 + 1.0))) {
{
double x_91595 = ({ double t218982 = ((-5.0) + (i_91594 * 1.1)); (t218982 + (j_91593 * 0.55)); }); double Y_91596 = (y_91589 + (j_91593 * 0.36));
(void)({ const Value t218983 = B14_91585; ({ const Value t218984[] = {listed({listed({Value(x_91595), Value(Y_91596)}), listed({Value((x_91595 - 0.1)), Value((Y_91596 + 0.2))}), listed({Value((x_91595 + 0.1)), Value((Y_91596 + 0.38))}), listed({Value((x_91595 + 0.9)), Value((Y_91596 + 0.38))}), listed({Value((x_91595 + 1.06)), Value((Y_91596 + 0.18))}), listed({Value((x_91595 + 0.94)), Value(Y_91596)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t218983, NM(562), SITE(137475), t218984, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_91586; undefined; });
(void)({ h4_91587; undefined; });
return undefined;
}
// lampsUnder 120250
Value w15351(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92030 = c[0]; Value B14_92031 = c[1]; Value H7_92032 = c[2]; Value w_92033 = c[3]; Value t220332 = c[4]; if (t220332.undef()) t220332 = G.COOL3_3795; Value q2_92034 = t220332; 
if (less(get(get(K2_92030, NM(207), SITE(138251)), NM(65), SITE(138252)), Value(0.01), 0)) {
return undefined;
}
const Value t220333 = K2_92030; needObject(t220333); Value c2_92035 = get(t220333, NM(186), SITE(138253));
(void)({ const Value t220339 = ({ const Value t220334 = K2_92030; ({ const Value t220335[] = {({ const Value t220336 = K2_92030; ({ const Value t220337[] = {q2_92034, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t220336, NM(556), SITE(138254), t220337, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t220338[] = {get(get(K2_92030, NM(207), SITE(138255)), NM(65), SITE(138256)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t220338, uint32_t(3)); }))))}; invoke(t220334, NM(555), SITE(138257), t220335, uint32_t(2)); }); }); set(c2_92035, NM(27), t220339, SITE(138258)); t220339; });
{ double e_92036 = (-10.0);
for (; (e_92036 <= 10.0); (void)(e_92036 = (e_92036 + 4.0))) {
(void)({ const Value t220341 = c2_92035; ({ const Value t220342[] = {({ const Value t220343 = B14_92031; ({ const Value t220344[] = {Value(e_92036)}; invoke(t220343, NM(477), SITE(138259), t220344, uint32_t(1)); }); }), ({ const Value t220345 = B14_92031; ({ const Value t220346[] = {Value((num(({ const Value t220347[] = {Value((e_92036 / num(w_92033)))}; call(H7_92032, undefined, t220347, uint32_t(1)); })) - 0.12))}; invoke(t220345, NM(560), SITE(138260), t220346, uint32_t(1)); }); }), Value((1.7 * num(get(B14_92031, NM(302), SITE(138261))))), Value(1.7)}; invoke(t220341, NM(46), SITE(138262), t220342, uint32_t(4)); }); });
} }
return undefined;
}
// oldcar 121305
Value w15432(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92501 = c[0]; Value q2_92502 = c[1]; 
const Value t221499 = K2_92501; needObject(t221499); Value c2_92503 = get(t221499, NM(186), SITE(139002)); Value y_92504 = ({ const Value t221500 = K2_92501; ({ const Value t221501[] = {({ const Value t221502 = get(K2_92501, NM(500), SITE(139003)); ({ const Value t221503[] = {get(q2_92502, NM(103), SITE(139004))}; invoke(t221502, NM(42), SITE(139005), t221503, uint32_t(1)); }); }), get(q2_92502, NM(493), SITE(139006))}; invoke(t221500, NM(593), SITE(139007), t221501, uint32_t(2)); }); }); double m3_92505 = ({ Value t221505 = get(K2_92501, NM(116), SITE(139008)); (num(t221505) / num(({ Value t221504 = get(q2_92502, NM(493), SITE(139009)); add(t221504, get(K2_92501, NM(587), SITE(139010))); }))); });
(void)({ const Value t221506 = c2_92503; invoke(t221506, NM(35), SITE(139011), nullptr, uint32_t(0)); });
(void)({ const Value t221507 = c2_92503; invoke(t221507, NM(119), SITE(139012), nullptr, uint32_t(0)); });
(void)({ const Value t221508 = c2_92503; ({ const Value t221509[] = {Value((num(({ const Value t221510 = K2_92501; ({ const Value t221511[] = {get(q2_92502, NM(103), SITE(139013)), get(q2_92502, NM(493), SITE(139014))}; invoke(t221510, NM(592), SITE(139015), t221511, uint32_t(2)); }); })) - (2.0 * m3_92505))), Value((num(y_92504) - (3.0 * m3_92505))), Value((4.0 * m3_92505)), Value((2.45 * m3_92505))}; invoke(t221508, NM(120), SITE(139016), t221509, uint32_t(4)); }); });
(void)({ const Value t221512 = c2_92503; invoke(t221512, NM(121), SITE(139017), nullptr, uint32_t(0)); });
(void)({ const Value t221513[] = {K2_92501, Value((num(get(q2_92502, NM(103), SITE(139018))) - 0.3)), Value((num(get(q2_92502, NM(493), SITE(139019))) - 0.3)), made(SHAPE(2204), {Value(1.0), TX(1320), Value((-0.08))})}; call(G.who_3848, undefined, t221513, uint32_t(4)); });
(void)({ const Value t221514 = c2_92503; invoke(t221514, NM(40), SITE(139020), nullptr, uint32_t(0)); });
(void)({ const Value t221515 = K2_92501; ({ const Value t221516[] = {made(SHAPE(562), {TX(265), get(q2_92502, NM(495), SITE(139021)), get(q2_92502, NM(103), SITE(139022)), Value(1.0), Value(0.0), Value(4.4), TX(12585), Value(0.0), Value(1.0), Value(true)}), get(q2_92502, NM(493), SITE(139023)), Value(function(w15433, "", 1, {K2_92501}, 2))}; invoke(t221515, NM(1596), SITE(139024), t221516, uint32_t(3)); }); });
return undefined;
}
// rocks 121397
Value w15435(const Call& c) { (void)c;     Value q2_92512 = c[0]; 
return ({ const Value t221532 = global(NM(50), SITE(139036)); ({ const Value t221533[] = {({ const Value t221534[] = {Value(6.0), Value(function(w15436, "", 1, {}, 2))}; call(q2_92512, undefined, t221534, uint32_t(2)); }), made(SHAPE(1016), {Value(true)})}; invoke(t221532, NM(55), SITE(139037), t221533, uint32_t(2)); }); });
}
// upTo 121452
Value w15445(const Call& c) { Globals& G = *now_; (void)c;     Value z_92537 = c[0]; 
{ double i_92538 = 1.0;
for (; ({ double t221555 = i_92538; less(Value(t221555), lengthOf(G.RISE2_3870, SITE(139038)), 0); }); (i_92538 = (i_92538 + 1.0))) {
if (less(z_92537, element(({ Value t221556 = G.RISE2_3870; element(t221556, i_92538); }), 0.0), 2)) {
{
const Value t221558 = listOf(({ Value t221557 = G.RISE2_3870; element(t221557, (i_92538 - 1.0)); })); Value a2_92539 = element(t221558, 0.0); Value p_92540 = element(t221558, 1.0); const Value t221560 = listOf(({ Value t221559 = G.RISE2_3870; element(t221559, i_92538); })); Value b_92541 = element(t221560, 0.0); Value q2_92542 = element(t221560, 1.0);
return ({ const Value t221561[] = {p_92540, q2_92542, Value(Jmax(0.0, ({ double t221562 = (num(z_92537) - num(a2_92539)); (t221562 / (num(b_92541) - num(a2_92539))); })))}; call(G.mix3_265, undefined, t221561, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// bon 121744
Value w15476(const Call& c) { (void)c;     Value d_92623 = c[0]; 
return Value((less(d_92623, Value(222.0), 1) && less(d_92623, Value(230.0), 0)));
}
// chigi 121901
Value w15500(const Call& c) { (void)c;     Value K2_92767 = c[0]; Value P15_92768 = c[1]; Value x_92769 = c[2]; Value R6_92770 = c[3]; Value y_92771 = c[4]; Value col_92772 = c[5]; Value t221940 = c[6]; if (t221940.undef()) t221940 = Value(1.0); Value k_92773 = t221940; 
(void)({ const Value t221941 = P15_92768; ({ const Value t221942[] = {({ const Value t221943 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t221944[] = {Value(function(w15501, "", 1, {x_92769, R6_92770, k_92773, y_92771}, 2))}; invoke(t221943, NM(206), SITE(139212), t221944, uint32_t(1)); }); }), col_92772, Value(Jmax(1.0, ({ double t221945 = (0.16 * num(k_92773)); (t221945 * num(get(P15_92768, NM(302), SITE(139213)))); })))}; invoke(t221941, NM(210), SITE(139214), t221942, uint32_t(3)); }); });
double n3_92774 = 5.0;
{ double i_92776 = 0.0;
for (; (i_92776 < n3_92774); (i_92776 = (i_92776 + 1.0))) {
(void)({ const Value t221947 = P15_92768; ({ const Value t221948[] = {Value(({ Value t221949 = add(x_92769, Value((((i_92776 - ((n3_92774 - 1.0) / 2.0)) * num(R6_92770)) * 0.34))); (num(t221949) - (0.3 * num(k_92773))); })), add(y_92771, Value(0.22)), Value((0.6 * num(k_92773))), Value((0.28 * num(k_92773))), col_92772, Value(less(get(P15_92768, NM(302), SITE(139215)), Value(8.0), 1))}; invoke(t221947, NM(476), SITE(139216), t221948, uint32_t(6)); }); });
} }
return undefined;
}
// take 122022
Value w15519(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92901 = c[0]; 
Value m3_92902 = Value(array());
{ double i_92904 = 0.0;
for (; (i_92904 < 7.0); (i_92904 = (i_92904 + 1.0))) {
{
double u_92905 = (((i_92904 / 6.0) * 2.0) - 1.0); double L5_92906 = (0.8 + (0.2 * num(({ const Value t222153[] = {s2_92901, Value(i_92904), Value(2.0)}; call(G.hash_268, undefined, t222153, uint32_t(3)); })))); double a2_92907 = ((u_92905 * 0.1) + (0.05 * (num(({ const Value t222154[] = {s2_92901, Value(i_92904)}; call(G.hash_268, undefined, t222154, uint32_t(2)); })) - 0.5))); double x12_92908 = ((u_92905 * 0.13) + ((std::sin(a2_92907) * L5_92906) * 0.7)); double y12_92909 = (L5_92906 * 0.82); double x2_92910 = (x12_92908 + ((u_92905 >= 0.0) ? 0.1 : (-0.1))); double y2_92911 = L5_92906;
(void)({ const Value t222155 = m3_92902; ({ const Value t222156[] = {({ const Value t222157[] = {Value((u_92905 * 0.13)), Value(0.0), Value(x12_92908), Value(y12_92909), Value(0.007), Value(0.005)}; call(G.stick3_3184, undefined, t222157, uint32_t(6)); }), ({ const Value t222158[] = {Value(x12_92908), Value(y12_92909), Value(x2_92910), Value((y2_92911 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_3184, undefined, t222158, uint32_t(6)); })}; invoke(t222155, NM(2), SITE(139295), t222156, uint32_t(2)); }); });
{ double e_92912 = 0.0;
for (; (e_92912 < 6.0); (e_92912 = (e_92912 + 1.0))) {
{
double v_92913 = (0.42 + (0.11 * e_92912));
(void)({ const Value t222160 = m3_92902; ({ const Value t222161[] = {({ const Value t222162[] = {Value(({ double t222164 = ({ double t222163 = (num(s2_92901) * 9.0); (t222163 + (i_92904 * 7.0)); }); (t222164 + e_92912); })), ({ Value t222167 = ({ const Value t222165[] = {Value((u_92905 * 0.13)), Value(x12_92908), Value(v_92913)}; call(G.mix3_265, undefined, t222165, uint32_t(3)); }); add(t222167, Value((0.09 * (num(({ const Value t222166[] = {s2_92901, Value(i_92904), Value((e_92912 + 9.0))}; call(G.hash_268, undefined, t222166, uint32_t(3)); })) - 0.5)))); }), Value(((y12_92909 * v_92913) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_3187, undefined, t222162, uint32_t(7)); })}; invoke(t222160, NM(2), SITE(139296), t222161, uint32_t(1)); }); });
}
} }
(void)({ const Value t222168 = m3_92902; ({ const Value t222169[] = {({ const Value t222170[] = {Value(({ double t222171 = (num(s2_92901) * 7.0); (t222171 + i_92904); })), Value(x2_92910), Value((y2_92911 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_3187, undefined, t222170, uint32_t(7)); })}; invoke(t222168, NM(2), SITE(139297), t222169, uint32_t(1)); }); });
}
} }
Value g_92903 = ({ const Value t222172[] = {m3_92902}; call(G.many3_3183, undefined, t222172, uint32_t(1)); });
(void)({ const double t222173 = 16.0; set(g_92903, NM(56), Value(t222173), SITE(139298)); t222173; });
(void)({ const Value t222174 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_92903, NM(57), t222174, SITE(139299)); t222174; });
return g_92903;
}
// side5 122645
Value w15558(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93094 = c[0]; Value P15_93095 = c[1]; Value X_93096 = c[2]; Value a2_93097 = c[3]; Value w_93098 = c[4]; Value top3_93099 = c[5]; Value Z7_93100 = c[6]; Value D11_93101 = c[7]; Value col_93102 = c[8]; Value t222502 = c[9]; if (t222502.undef()) t222502 = Value(0.0); Value y02_93103 = t222502; 
if (!equal(get(G.NOTE_3964, NM(1195), SITE(139438)), K2_93094)) {
(void)(G.NOTE_3964 = made(SHAPE(2205), {K2_93094, get(K2_93094, NM(500), SITE(139439)), Value(array())}));
}
if ((!truthy(y02_93103) && less(top3_93099, Value(6.0), 1))) {
(void)({ const Value t222503 = get(G.NOTE_3964, NM(117), SITE(139440)); ({ const Value t222504[] = {listed({add(X_93096, a2_93097), w_93098, top3_93099, Z7_93100})}; invoke(t222503, NM(2), SITE(139441), t222504, uint32_t(1)); }); });
}
if (truthy(get(get(K2_93094, NM(268), SITE(139442)), NM(1455), SITE(139443)))) {
return undefined;
}
const Value t222505 = K2_93094; needObject(t222505); Value c2_93104 = get(t222505, NM(186), SITE(139444)); Value mid6_93105 = get(K2_93094, NM(103), SITE(139445)); Value l_93106 = (less(add(add(X_93096, a2_93097), w_93098), mid6_93105, 0) ? add(a2_93097, w_93098) : (less(add(X_93096, a2_93097), mid6_93105, 1) ? a2_93097 : null));
if (equal(l_93106, null)) {
return undefined;
}
Value x12_93107 = ({ const Value t222506 = P15_93095; ({ const Value t222507[] = {l_93106}; invoke(t222506, NM(477), SITE(139446), t222507, uint32_t(1)); }); }); Value x2_93108 = ({ const Value t222508 = K2_93094; ({ const Value t222509[] = {add(X_93096, l_93106), add(Z7_93100, D11_93101)}; invoke(t222508, NM(592), SITE(139447), t222509, uint32_t(2)); }); }); double k_93109 = ({ Value t222511 = add(Z7_93100, get(K2_93094, NM(587), SITE(139448))); (num(t222511) / num(({ Value t222510 = add(Z7_93100, D11_93101); add(t222510, get(K2_93094, NM(587), SITE(139449))); }))); }); Value hz_93110 = get(K2_93094, NM(856), SITE(139450)); const Value t222512 = listOf(f15559(top3_93099, P15_93095, hz_93110, k_93109)); Value t1_93112 = element(t222512, 0.0); Value t2_93113 = element(t222512, 1.0); const Value t222513 = listOf(f15559(y02_93103, P15_93095, hz_93110, k_93109)); Value b1_93114 = element(t222513, 0.0); Value b2_93115 = element(t222513, 1.0);
if ((std::fabs((num(x2_93108) - num(x12_93107))) < 0.8)) {
return undefined;
}
(void)({ const Value t222514 = c2_93104; invoke(t222514, NM(119), SITE(139451), nullptr, uint32_t(0)); });
(void)({ const Value t222515 = c2_93104; ({ const Value t222516[] = {x12_93107, t1_93112}; invoke(t222515, NM(326), SITE(139452), t222516, uint32_t(2)); }); });
(void)({ const Value t222517 = c2_93104; ({ const Value t222518[] = {x2_93108, t2_93113}; invoke(t222517, NM(276), SITE(139453), t222518, uint32_t(2)); }); });
(void)({ const Value t222519 = c2_93104; ({ const Value t222520[] = {x2_93108, b2_93115}; invoke(t222519, NM(276), SITE(139454), t222520, uint32_t(2)); }); });
(void)({ const Value t222521 = c2_93104; ({ const Value t222522[] = {x12_93107, b1_93114}; invoke(t222521, NM(276), SITE(139455), t222522, uint32_t(2)); }); });
(void)({ const Value t222523 = c2_93104; invoke(t222523, NM(277), SITE(139456), nullptr, uint32_t(0)); });
(void)({ const Value t222524 = col_93102; set(c2_93104, NM(27), t222524, SITE(139457)); t222524; });
(void)({ const Value t222525 = c2_93104; invoke(t222525, NM(204), SITE(139458), nullptr, uint32_t(0)); });
return undefined;
}
// r4 122678
Value f15562(double e_93128, double k_93129, double n3_93130) { Globals& G = *now_; 
return ({ const Value t222574[] = {Value((777.0 + n3_93130)), Value(e_93128), Value(k_93129)}; call(G.hash_268, undefined, t222574, uint32_t(3)); });
}
// function 125512
Value w15690(const Call& c) { (void)c;   const double w_93975 = num(c.fn->held_()[0]);  Value __93978 = c[0]; Value e_93979 = c[1]; 
return listed({listed({Value((((-w_93975) / 2.0) + ((num(e_93979) * w_93975) / 5.0))), Value(0.4)}), listed({Value((((-w_93975) / 2.0) + ((num(e_93979) * w_93975) / 5.0))), Value(3.8)})});
}
// skihill 125642
Value w15704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94068 = c[0]; Value i_94069 = c[1]; Value T6_94070 = c[2]; 
Value P15_94071 = ({ const Value t224921[] = {K2_94068, T6_94070}; call(G.at10_4012, undefined, t224921, uint32_t(2)); }); Value q2_94072 = get(T6_94070, NM(559), SITE(140681)); bool white2_94073 = less(get(K2_94068, NM(613), SITE(140682)), Value(0.3), 1); Value s2_94074 = get(i_94069, NM(492), SITE(140683)); Value col_94075 = ({ const Value t224922 = K2_94068; ({ const Value t224923[] = {({ const Value t224924 = K2_94068; ({ const Value t224925[] = {get(i_94069, NM(493), SITE(140684)), ({ const Value t224926 = get(K2_94068, NM(207), SITE(140685)); ({ const Value t224927[] = {(white2_94073 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t224926, NM(193), SITE(140686), t224927, uint32_t(1)); }); })}; invoke(t224924, NM(372), SITE(140687), t224925, uint32_t(2)); }); })}; invoke(t224922, NM(555), SITE(140688), t224923, uint32_t(1)); }); }); Value out10_94077 = Value(array());
{ double e_94081 = 0.0;
for (; (e_94081 <= 30.0); (e_94081 = (e_94081 + 1.0))) {
(void)({ const Value t224929 = out10_94077; ({ const Value t224930[] = {listed({Value(((-100.0) + (e_94081 * 6.6))), Value(f15705(((-100.0) + (e_94081 * 6.6))))})}; invoke(t224929, NM(2), SITE(140689), t224930, uint32_t(1)); }); });
} }
(void)({ const Value t224931 = P15_94071; ({ const Value t224932[] = {({ Arr* t224933 = array(3); t224933->push(listed({Value((-100.0)), Value((-6.0))})); spread(t224933, out10_94077); t224933->push(listed({Value(98.0), Value((-6.0))})); Value{t224933}; }), ({ const Value t224934[] = {(white2_94073 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_94072, undefined, t224934, uint32_t(1)); }), Value(false)}; invoke(t224931, NM(562), SITE(140690), t224932, uint32_t(3)); }); });
{ double y_94082 = 0.0;
for (; (y_94082 < 5.0); (y_94082 = (y_94082 + 1.0))) {
{ double e_94083 = 0.0;
for (; (e_94083 < 38.0); (e_94083 = (e_94083 + 1.0))) {
{
double x_94084 = ({ double t224937 = ((-96.0) + (e_94083 * 5.0)); (t224937 + (2.4 * double(i32(y_94082) & i32(1.0)))); }); double h4_94085 = ({ double t224938 = f15705(x_94084); (t224938 * (1.0 - (y_94082 * 0.2))); });
if ((h4_94085 > 3.0)) {
(void)({ const Value t224939[] = {K2_94068, P15_94071, Value(x_94084), Value((9.0 + (4.0 * num(({ const Value t224940[] = {s2_94074, Value(e_94083), Value(y_94082)}; call(G.hash_268, undefined, t224940, uint32_t(3)); }))))), (less(({ const Value t224941[] = {s2_94074, Value(e_94083), Value((y_94082 + 9.0))}; call(G.hash_268, undefined, t224941, uint32_t(3)); }), Value(0.7), 0) ? TX(2387) : TX(2388)), ({ const Value t224942[] = {Value(({ double t224943 = e_94083; (t224943 + y_94082); })), Value(6.0)}; call(G.mod2_3958, undefined, t224942, uint32_t(2)); }), (white2_94073 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_94085 - 3.0))}; call(G.grow2_3945, undefined, t224939, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t224944 = P15_94071; ({ const Value t224945[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_94075, Value(false)}; invoke(t224944, NM(562), SITE(140691), t224945, uint32_t(3)); }); });
(void)({ const Value t224946 = P15_94071; ({ const Value t224947[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_94075, Value(false)}; invoke(t224946, NM(562), SITE(140692), t224947, uint32_t(3)); }); });
Value l_94078 = Value(array()); double n3_94079 = 7.0;
{ double e_94086 = 0.0;
for (; (e_94086 <= n3_94079); (e_94086 = (e_94086 + 1.0))) {
{
double u_94087 = (e_94086 / n3_94079);
(void)({ const Value t224949 = l_94078; ({ const Value t224950[] = {listed({listed({Value(((-30.0) + (25.0 * u_94087))), Value(((62.0 * u_94087) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_94087))), Value(((62.0 * u_94087) + 6.0))})})}; invoke(t224949, NM(2), SITE(140693), t224950, uint32_t(1)); }); });
}
} }
(void)({ const Value t224951 = P15_94071; ({ const Value t224952[] = {l_94078, ({ const Value t224953[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_94072, undefined, t224953, uint32_t(1)); }), Value(1.0)}; invoke(t224951, NM(210), SITE(140694), t224952, uint32_t(3)); }); });
(void)({ const Value t224954 = P15_94071; ({ const Value t224955[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T6_94070, NM(49), SITE(140695)), Value(0.7)}; invoke(t224954, NM(210), SITE(140696), t224955, uint32_t(3)); }); });
{ double e_94088 = 0.0;
for (; (e_94088 < 9.0); (e_94088 = (e_94088 + 1.0))) {
{
double u_94089 = Jmod(({ double t224957 = (num(get(K2_94068, NM(502), SITE(140697))) * 0.008); (t224957 + (e_94088 / 9.0)); }), 1.0);
(void)({ const Value t224958 = P15_94071; ({ const Value t224959[] = {Value(((-31.0) + (25.0 * u_94089))), Value(((62.0 * u_94089) + 2.4)), Value(1.8), Value(1.4), ({ const Value t224960[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_94072, undefined, t224960, uint32_t(1)); }), Value(false)}; invoke(t224958, NM(476), SITE(140698), t224959, uint32_t(6)); }); });
}
} }
(void)({ const Value t224961 = P15_94071; ({ const Value t224962[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t224963[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_94072, undefined, t224963, uint32_t(1)); })}; invoke(t224961, NM(476), SITE(140699), t224962, uint32_t(5)); }); });
(void)({ const Value t224964 = P15_94071; ({ const Value t224965[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t224966[] = {(white2_94073 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_94072, undefined, t224966, uint32_t(1)); })}; invoke(t224964, NM(562), SITE(140700), t224965, uint32_t(2)); }); });
if ((white2_94073 && less(get(get(K2_94068, NM(207), SITE(140701)), NM(576), SITE(140702)), Value(0.3), 1))) {
{ double e_94090 = 0.0;
for (; (e_94090 < 14.0); (e_94090 = (e_94090 + 1.0))) {
{
const Value t224969 = listOf(({ Value t224968 = get(K2_94068, NM(502), SITE(140703)); f418(t224968, Value(0.022), Value(e_94090), Value(47.0)); })); Value u_94091 = element(t224969, 0.0); Value r4_94092 = element(t224969, 1.0); double a2_94093 = ({ double t224970 = (num(u_94091) * 10.0); Jmin(Jmin(1.0, t224970), ((1.0 - num(u_94091)) * 10.0)); });
(void)({ const Value t224971 = P15_94071; ({ const Value t224972[] = {({ Value t224979 = ({ const Value t224973[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t224974[] = {Value(1.0)}; call(r4_94092, undefined, t224974, uint32_t(1)); }))))), u_94091}; call(G.mix3_265, undefined, t224973, uint32_t(3)); }); add(t224979, Value(({ double t224978 = (2.5 + (3.0 * num(({ const Value t224975[] = {Value(2.0)}; call(r4_94092, undefined, t224975, uint32_t(1)); })))); (t224978 * std::sin(({ double t224977 = (num(u_94091) * (24.0 + (12.0 * num(({ const Value t224976[] = {Value(3.0)}; call(r4_94092, undefined, t224976, uint32_t(1)); }))))); (t224977 + e_94090); }))); }))); }), Value((58.0 - (56.0 * num(u_94091)))), Value(0.7), ({ const Value t224980 = K2_94068; ({ const Value t224981[] = {({ const Value t224982 = K2_94068; ({ const Value t224983[] = {get(({ const Value t224984 = K2_94068; ({ const Value t224985[] = {Value(e_94090)}; invoke(t224984, NM(631), SITE(140704), t224985, uint32_t(1)); }); }), NM(460), SITE(140705))}; invoke(t224982, NM(1594), SITE(140706), t224983, uint32_t(1)); }); }), Value(a2_94093)}; invoke(t224980, NM(555), SITE(140707), t224981, uint32_t(2)); }); }), Value(false)}; invoke(t224971, NM(349), SITE(140708), t224972, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t224986[] = {K2_94068}; call(G.eve3_3904, undefined, t224986, uint32_t(1)); }), Value(0.2), 1) && white2_94073) && less(({ const Value t224987[] = {K2_94068}; call(G.hourOf_3893, undefined, t224987, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t224988[] = {K2_94068}; call(G.hourOf_3893, undefined, t224988, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_94094 = 0.0;
for (; (e_94094 < 7.0); (e_94094 = (e_94094 + 1.0))) {
(void)({ const Value t224990 = T6_94070; ({ const Value t224991[] = {({ const Value t224992 = P15_94071; ({ const Value t224993[] = {Value(((-28.0) + (4.0 * e_94094)))}; invoke(t224992, NM(477), SITE(140709), t224993, uint32_t(1)); }); }), ({ const Value t224994 = P15_94071; ({ const Value t224995[] = {Value((6.0 + (9.0 * e_94094)))}; invoke(t224994, NM(560), SITE(140710), t224995, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t224990, NM(66), SITE(140711), t224991, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 125998
Value w15726(const Call& c) { (void)c;   const Value q2_94226 = c.fn->held_()[0];  Value e_94227 = c[0]; 
return ({ const Value t225275[] = {({ const Value t225276 = q2_94226; ({ const Value t225277[] = {e_94227, add(e_94227, Value(2.0))}; invoke(t225276, NM(74), SITE(140860), t225277, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(140859)), undefined, t225275, uint32_t(2)); });
}
// mat5 127267
Value f15868(Value q2_95110, Value K2_95101, Value T6_95104) { 
return ({ const Value t227836 = K2_95101; ({ const Value t227837[] = {({ const Value t227838 = T6_95104; ({ const Value t227839[] = {q2_95110}; invoke(t227838, NM(876), SITE(142304), t227839, uint32_t(1)); }); })}; invoke(t227836, NM(555), SITE(142305), t227837, uint32_t(1)); }); });
}
// plane 130890
Value w16116(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96222 = c[0]; Value sc_96223 = c[1]; Value L5_96224 = c[2]; Value i_96225 = c[3]; 
const Value t229578 = T6_96222; needObject(t229578); Value a2_96226 = get(t229578, NM(60), SITE(143438)); Value box11_96227 = get(t229578, NM(476), SITE(143439)); Value m3_96228 = get(i_96225, NM(103), SITE(143440)); Value W9_96229 = G.PLANE_1305; Value ochre_96230 = G.PLASTER_1323; Value white2_96231 = listed({Value(250.0), Value(246.0), Value(232.0)}); Value X_96232 = listed({get(W9_96229, NM(6), SITE(143441)), Value(6.4), Value(11.0), get(W9_96229, NM(390), SITE(143442))}); Value y_96235 = get(W9_96229, NM(176), SITE(143443));
for (Walk t229579(listed({Value((-1.0)), Value(1.0)})); t229579.next();) { Value e_96241 = t229579.now();
{
{ double n3_96244 = 0.0;
for (; (n3_96244 < 3.0); (n3_96244 = (n3_96244 + 1.0))) {
{
Value p_96245 = element(X_96232, n3_96244); Value q2_96246 = element(X_96232, (n3_96244 + 1.0)); const Value t229581 = listOf((less(e_96241, Value(0.0), 1) ? listed({p_96245, q2_96246}) : listed({q2_96246, p_96245}))); Value s2_96247 = element(t229581, 0.0); Value t_96248 = element(t229581, 1.0); Value S44_96249 = add(m3_96228, Value((num(e_96241) * num(s2_96247)))); Value V5_96250 = add(m3_96228, Value((num(e_96241) * num(t_96248))));
(void)({ const Value t229582 = L5_96224; ({ const Value t229583[] = {({ const Value t229584[] = {S44_96249, f16117(s2_96247, W9_96229), f16119(s2_96247, y_96235, W9_96229)}; call(a2_96226, undefined, t229584, uint32_t(3)); }), ({ const Value t229585[] = {S44_96249, f16118(s2_96247, W9_96229), f16119(s2_96247, y_96235, W9_96229)}; call(a2_96226, undefined, t229585, uint32_t(3)); }), ({ const Value t229586[] = {V5_96250, f16118(t_96248, W9_96229), f16119(t_96248, y_96235, W9_96229)}; call(a2_96226, undefined, t229586, uint32_t(3)); }), ({ const Value t229587[] = {V5_96250, f16117(t_96248, W9_96229), f16119(t_96248, y_96235, W9_96229)}; call(a2_96226, undefined, t229587, uint32_t(3)); }), ({ const Value t229588 = sc_96223; ({ const Value t229589[] = {ochre_96230}; invoke(t229588, NM(584), SITE(143444), t229589, uint32_t(1)); }); }), Value(3.0)}; invoke(t229582, NM(1749), SITE(143445), t229583, uint32_t(6)); }); });
(void)({ const Value t229590[] = {T6_96222, L5_96224, m3_96228, listed({listed({Value((num(e_96241) * num(t_96248))), f16117(t_96248, W9_96229)}), listed({Value((num(e_96241) * num(t_96248))), f16118(t_96248, W9_96229)}), listed({Value((num(e_96241) * num(s2_96247))), f16118(s2_96247, W9_96229)}), listed({Value((num(e_96241) * num(s2_96247))), f16117(s2_96247, W9_96229)})}), Value(function(w16120, "", 0, {y_96235}, 2)), ochre_96230, listed({Value((-num(get(W9_96229, NM(390), SITE(143446))))), get(W9_96229, NM(390), SITE(143447)), Value(6.4), Value(17.0)}), Value(10.0)}; call(G.soffit_4276, undefined, t229590, uint32_t(8)); });
(void)({ const Value t229591 = L5_96224; ({ const Value t229592[] = {({ const Value t229593[] = {V5_96250, f16117(t_96248, W9_96229), y_96235}; call(a2_96226, undefined, t229593, uint32_t(3)); }), ({ const Value t229594[] = {S44_96249, f16117(s2_96247, W9_96229), y_96235}; call(a2_96226, undefined, t229594, uint32_t(3)); }), ({ const Value t229595[] = {S44_96249, f16117(s2_96247, W9_96229), f16119(s2_96247, y_96235, W9_96229)}; call(a2_96226, undefined, t229595, uint32_t(3)); }), ({ const Value t229596[] = {V5_96250, f16117(t_96248, W9_96229), f16119(t_96248, y_96235, W9_96229)}; call(a2_96226, undefined, t229596, uint32_t(3)); }), ({ const Value t229597[] = {ochre_96230, Value(0.86)}; call(G.dim6_4271, undefined, t229597, uint32_t(2)); }), Value(3.0)}; invoke(t229591, NM(1749), SITE(143448), t229592, uint32_t(6)); }); });
(void)({ const Value t229598 = L5_96224; ({ const Value t229599[] = {({ const Value t229600[] = {V5_96250, Value((num(f16117(t_96248, W9_96229)) - 0.02)), add(y_96235, Value(0.1))}; call(a2_96226, undefined, t229600, uint32_t(3)); }), ({ const Value t229601[] = {S44_96249, Value((num(f16117(s2_96247, W9_96229)) - 0.02)), add(y_96235, Value(0.1))}; call(a2_96226, undefined, t229601, uint32_t(3)); }), ({ const Value t229602[] = {S44_96249, Value((num(f16117(s2_96247, W9_96229)) - 0.02)), add(y_96235, Value(0.2))}; call(a2_96226, undefined, t229602, uint32_t(3)); }), ({ const Value t229603[] = {V5_96250, Value((num(f16117(t_96248, W9_96229)) - 0.02)), add(y_96235, Value(0.2))}; call(a2_96226, undefined, t229603, uint32_t(3)); }), white2_96231, Value(3.0)}; invoke(t229598, NM(1749), SITE(143449), t229599, uint32_t(6)); }); });
(void)({ const Value t229604 = L5_96224; ({ const Value t229605[] = {({ const Value t229606[] = {S44_96249, f16118(s2_96247, W9_96229), y_96235}; call(a2_96226, undefined, t229606, uint32_t(3)); }), ({ const Value t229607[] = {V5_96250, f16118(t_96248, W9_96229), y_96235}; call(a2_96226, undefined, t229607, uint32_t(3)); }), ({ const Value t229608[] = {V5_96250, f16118(t_96248, W9_96229), f16119(t_96248, y_96235, W9_96229)}; call(a2_96226, undefined, t229608, uint32_t(3)); }), ({ const Value t229609[] = {S44_96249, f16118(s2_96247, W9_96229), f16119(s2_96247, y_96235, W9_96229)}; call(a2_96226, undefined, t229609, uint32_t(3)); }), ({ const Value t229610[] = {ochre_96230, Value(0.9)}; call(G.dim6_4271, undefined, t229610, uint32_t(2)); }), Value(3.0)}; invoke(t229604, NM(1749), SITE(143450), t229605, uint32_t(6)); }); });
}
} }
Value x_96242 = add(m3_96228, Value((num(e_96241) * num(get(W9_96229, NM(390), SITE(143451)))))); Value o_96243 = listed({f16117(get(W9_96229, NM(390), SITE(143452)), W9_96229), f16118(get(W9_96229, NM(390), SITE(143453)), W9_96229)});
(void)({ const Value t229611 = L5_96224; ({ Arr* t229612 = array(3); spread(t229612, (less(e_96241, Value(0.0), 0) ? listed({({ const Value t229613[] = {x_96242, element(o_96243, 0.0), y_96235}; call(a2_96226, undefined, t229613, uint32_t(3)); }), ({ const Value t229614[] = {x_96242, element(o_96243, 1.0), y_96235}; call(a2_96226, undefined, t229614, uint32_t(3)); }), ({ const Value t229615[] = {x_96242, element(o_96243, 1.0), add(y_96235, get(W9_96229, NM(278), SITE(143454)))}; call(a2_96226, undefined, t229615, uint32_t(3)); }), ({ const Value t229616[] = {x_96242, element(o_96243, 0.0), add(y_96235, get(W9_96229, NM(278), SITE(143455)))}; call(a2_96226, undefined, t229616, uint32_t(3)); })}) : listed({({ const Value t229617[] = {x_96242, element(o_96243, 1.0), y_96235}; call(a2_96226, undefined, t229617, uint32_t(3)); }), ({ const Value t229618[] = {x_96242, element(o_96243, 0.0), y_96235}; call(a2_96226, undefined, t229618, uint32_t(3)); }), ({ const Value t229619[] = {x_96242, element(o_96243, 0.0), add(y_96235, get(W9_96229, NM(278), SITE(143456)))}; call(a2_96226, undefined, t229619, uint32_t(3)); }), ({ const Value t229620[] = {x_96242, element(o_96243, 1.0), add(y_96235, get(W9_96229, NM(278), SITE(143457)))}; call(a2_96226, undefined, t229620, uint32_t(3)); })}))); t229612->push((less(e_96241, Value(0.0), 0) ? ochre_96230 : ({ const Value t229621[] = {ochre_96230, Value(0.7)}; call(G.dim6_4271, undefined, t229621, uint32_t(2)); }))); t229612->push(Value(3.0)); const Value t229612r = invoke(t229611, NM(1749), SITE(143458), t229612->a, uint32_t(t229612->n)); keep(t229612); t229612r; }); });
}
}
(void)({ const Value t229622[] = {Value((num(m3_96228) - num(get(W9_96229, NM(6), SITE(143459))))), add(m3_96228, get(W9_96229, NM(6), SITE(143460))), Value(6.4), Value(27.3), Value((num(y_96235) - 0.1)), add(y_96235, Value(1.7)), ochre_96230}; call(box11_96227, undefined, t229622, uint32_t(7)); });
(void)({ const Value t229623[] = {T6_96222, L5_96224, m3_96228, listed({listed({get(W9_96229, NM(6), SITE(143461)), Value(6.4)}), listed({get(W9_96229, NM(6), SITE(143462)), Value(27.3)}), listed({Value((-num(get(W9_96229, NM(6), SITE(143463))))), Value(27.3)}), listed({Value((-num(get(W9_96229, NM(6), SITE(143464))))), Value(6.4)})}), Value(function(w16121, "", 0, {y_96235}, 2)), ochre_96230, listed({Value((-num(get(W9_96229, NM(390), SITE(143465))))), get(W9_96229, NM(390), SITE(143466)), Value(4.8), Value(27.3)})}; call(G.soffit_4276, undefined, t229623, uint32_t(7)); });
for (Walk t229624(listed({Value((-num(get(W9_96229, NM(1097), SITE(143467))))), get(W9_96229, NM(1097), SITE(143468))})); t229624.next();) { Value x_96253 = t229624.now();
(void)({ const Value t229625[] = {Value((num(add(m3_96228, x_96253)) - 0.25)), add(add(m3_96228, x_96253), Value(0.25)), Value((G.P13_4270 - 0.25)), Value((G.P13_4270 + 0.25)), Value(0.15), Value((num(y_96235) - 0.1)), ochre_96230}; call(box11_96227, undefined, t229625, uint32_t(7)); });
}
(void)({ const Value t229626[] = {Value((num(m3_96228) - num(get(W9_96229, NM(6), SITE(143469))))), add(m3_96228, get(W9_96229, NM(6), SITE(143470))), Value(25.6), Value(27.3), Value(3.7), Value((num(y_96235) - 0.1)), ochre_96230}; call(box11_96227, undefined, t229626, uint32_t(7)); });
for (Walk t229627(listed({Value(0.35), Value(0.8), Value(1.25)})); t229627.next();) { Value h4_96254 = t229627.now();
(void)({ const Value t229628[] = {T6_96222, L5_96224, Value(((num(m3_96228) - num(get(W9_96229, NM(6), SITE(143471)))) - 0.03)), add(add(m3_96228, get(W9_96229, NM(6), SITE(143472))), Value(0.03)), Value(6.37), Value(27.3), add(y_96235, h4_96254), add(add(y_96235, h4_96254), Value(0.1)), white2_96231}; call(G.ring4_4284, undefined, t229628, uint32_t(9)); });
}
Value nose2_96236 = listed({listed({Value((-num(get(W9_96229, NM(6), SITE(143473))))), Value(6.4)}), listed({Value((-1.5)), Value(5.3)}), listed({Value(0.0), Value(4.8)}), listed({Value(1.5), Value(5.3)}), listed({get(W9_96229, NM(6), SITE(143474)), Value(6.4)})});
{ double n3_96255 = 0.0;
for (; (n3_96255 < 4.0); (n3_96255 = (n3_96255 + 1.0))) {
{
const Value t229630 = listOf(element(nose2_96236, n3_96255)); Value p_96256 = element(t229630, 0.0); Value o_96257 = element(t229630, 1.0); const Value t229631 = listOf(element(nose2_96236, (n3_96255 + 1.0))); Value q2_96258 = element(t229631, 0.0); Value r4_96259 = element(t229631, 1.0); Value k_96260 = ({ Value t229632 = listed({Value(0.98), Value(0.92), Value(0.84), Value(0.76)}); element(t229632, n3_96255); });
(void)f16122((-0.1), 1.7, ({ const Value t229633[] = {ochre_96230, k_96260}; call(G.dim6_4271, undefined, t229633, uint32_t(2)); }), MISSING, L5_96224, a2_96226, m3_96228, q2_96258, r4_96259, y_96235, p_96256, o_96257);
(void)f16122(0.85, 1.35, listed({Value(58.0), Value(72.0), Value(80.0)}), 0.02, L5_96224, a2_96226, m3_96228, q2_96258, r4_96259, y_96235, p_96256, o_96257);
(void)({ const Value t229634 = L5_96224; ({ const Value t229635[] = {({ const Value t229636[] = {add(m3_96228, p_96256), o_96257, add(y_96235, Value(1.7))}; call(a2_96226, undefined, t229636, uint32_t(3)); }), ({ const Value t229637[] = {add(m3_96228, p_96256), Value(6.4), add(y_96235, Value(1.7))}; call(a2_96226, undefined, t229637, uint32_t(3)); }), ({ const Value t229638[] = {add(m3_96228, q2_96258), Value(6.4), add(y_96235, Value(1.7))}; call(a2_96226, undefined, t229638, uint32_t(3)); }), ({ const Value t229639[] = {add(m3_96228, q2_96258), r4_96259, add(y_96235, Value(1.7))}; call(a2_96226, undefined, t229639, uint32_t(3)); }), ({ const Value t229640 = sc_96223; ({ const Value t229641[] = {ochre_96230}; invoke(t229640, NM(584), SITE(143475), t229641, uint32_t(1)); }); }), Value(3.0)}; invoke(t229634, NM(1749), SITE(143476), t229635, uint32_t(6)); }); });
(void)({ const Value t229642[] = {T6_96222, L5_96224, m3_96228, listed({listed({q2_96258, r4_96259}), listed({q2_96258, Value(6.4)}), listed({p_96256, Value(6.4)}), listed({p_96256, o_96257})}), Value(function(w16123, "", 0, {y_96235}, 2)), ochre_96230, listed({Value((-num(get(W9_96229, NM(390), SITE(143477))))), get(W9_96229, NM(390), SITE(143478)), Value(4.8), Value(27.3)})}; call(G.soffit_4276, undefined, t229642, uint32_t(7)); });
}
} }
Value c0_96237 = add(y_96235, Value(1.7)); Value c1_96238 = add(c0_96237, Value(2.0));
(void)({ const Value t229643[] = {Value((num(m3_96228) - 3.0)), add(m3_96228, Value(3.0)), Value(8.2), Value(14.0), c0_96237, c1_96238, ochre_96230}; call(box11_96227, undefined, t229643, uint32_t(7)); });
(void)({ const Value t229644[] = {T6_96222, L5_96224, Value((num(m3_96228) - 3.03)), add(m3_96228, Value(3.03)), Value(8.17), Value(12.6), add(c0_96237, Value(0.7)), add(c0_96237, Value(1.4)), listed({Value(58.0), Value(72.0), Value(80.0)})}; call(G.ring4_4284, undefined, t229644, uint32_t(9)); });
{

(void)({ Value t229645 = listed({Value((-3.04)), Value(8.16)}); f16124(t229645, listed({Value((-3.04)), Value(12.6)}), L5_96224, a2_96226, m3_96228, c0_96237); });
(void)({ Value t229646 = listed({Value(3.04), Value(8.16)}); f16124(t229646, listed({Value((-3.04)), Value(8.16)}), L5_96224, a2_96226, m3_96228, c0_96237); });
}
for (Walk t229647(listed({Value(0.45), Value(1.7)})); t229647.next();) { Value h4_96269 = t229647.now();
(void)({ const Value t229648[] = {T6_96222, L5_96224, Value((num(m3_96228) - 3.04)), add(m3_96228, Value(3.04)), Value(8.16), Value(14.0), add(c0_96237, h4_96269), add(add(c0_96237, h4_96269), Value(0.1)), white2_96231}; call(G.ring4_4284, undefined, t229648, uint32_t(9)); });
}
for (Walk t229649(listed({listed({Value(10.6), Value(15.4), Value(4.6)}), listed({Value(10.6), Value(14.2), Value(6.6)}), listed({Value(10.6), Value(12.6), Value(8.2)})})); t229649.next();) { const Value t229650 = listOf(t229649.now()); Value o0_96270 = element(t229650, 0.0); Value o1_96271 = element(t229650, 1.0); Value h4_96272 = element(t229650, 2.0);
(void)({ const Value t229651[] = {Value((num(m3_96228) - 0.7)), add(m3_96228, Value(0.7)), o0_96270, o1_96271, Value((num(c1_96238) - 0.1)), add(add(y_96235, h4_96272), Value(1.7)), ochre_96230}; call(box11_96227, undefined, t229651, uint32_t(7)); });
}
for (Walk t229652(listed({Value(10.9), Value(12.3)})); t229652.next();) { Value o_96273 = t229652.now();
(void)({ const Value t229653[] = {Value((num(m3_96228) - 0.05)), add(m3_96228, Value(0.05)), Value((num(o_96273) - 0.05)), add(o_96273, Value(0.05)), add(y_96235, Value(9.9)), add(y_96235, Value(11.8)), listed({Value(120.0), Value(116.0), Value(104.0)})}; call(box11_96227, undefined, t229653, uint32_t(7)); });
}
for (Walk t229654(listed({Value(11.5), Value(10.9)})); t229654.next();) { Value q2_96274 = t229654.now();
(void)({ const Value t229655 = L5_96224; ({ const Value t229656[] = {({ const Value t229657[] = {Value((num(m3_96228) - 0.72)), Value(10.6), Value((num(add(y_96235, q2_96274)) - 2.0))}; call(a2_96226, undefined, t229657, uint32_t(3)); }), ({ const Value t229658[] = {Value((num(m3_96228) - 0.72)), Value(12.6), Value((num(add(y_96235, q2_96274)) - 2.0))}; call(a2_96226, undefined, t229658, uint32_t(3)); }), ({ const Value t229659[] = {Value((num(m3_96228) - 0.72)), Value(12.6), Value((num(add(y_96235, q2_96274)) - 1.9))}; call(a2_96226, undefined, t229659, uint32_t(3)); }), ({ const Value t229660[] = {Value((num(m3_96228) - 0.72)), Value(10.6), Value((num(add(y_96235, q2_96274)) - 1.9))}; call(a2_96226, undefined, t229660, uint32_t(3)); }), listed({Value(224.0), Value(200.0), Value(150.0)}), Value(G.UNDER3_4273)}; invoke(t229655, NM(1749), SITE(143479), t229656, uint32_t(6)); }); });
}
return y_96235;
}
// vents2 131270
Value w16144(const Call& c) { (void)c;     Value l_96367 = c[0]; Value at19_96368 = c[1]; 
return (truthy(({ Value t229779; t229779 = ({ const Value t229780 = l_96367; if (t229780.none()) goto L229778; lengthOf(t229780, SITE(143529)); }); L229778: t229779; })) ? ({ const Value t229776 = ({ const Value t229774 = ({ const Value t229772 = l_96367; ({ const Value t229773[] = {Value(function(w16145, "", 2, {}, 2))}; invoke(t229772, NM(78), SITE(143526), t229773, uint32_t(1)); }); }); ({ const Value t229775[] = {Value(0.0), Value(12.0)}; invoke(t229774, NM(74), SITE(143527), t229775, uint32_t(2)); }); }); ({ const Value t229777[] = {Value(function(w16146, "", 1, {at19_96368}, 2))}; invoke(t229776, NM(16), SITE(143528), t229777, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// function 131339
Value w16151(const Call& c) { (void)c;   const Value s2_96388 = c.fn->held_()[0];  Value g_96389 = c[0]; 
return Value((less(s2_96388, get(g_96389, NM(103), SITE(143543)), 1) && less(s2_96388, get(g_96389, NM(101), SITE(143544)), 0)));
}
// line 131431
Value w16154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96396 = c[0]; 
Value l_96397 = ({ const Value t229824 = get(self, NM(302), SITE(143562)); ({ const Value t229825[] = {get(g_96396, NM(103), SITE(143563))}; invoke(t229824, NM(75), SITE(143564), t229825, uint32_t(1)); }); });
if (truthy(l_96397)) {
return l_96397;
}
Value F6_96398 = ({ Value t229826 = G.LINES2_4323; element(t229826, get(g_96396, NM(478), SITE(143565))); }); Value c2_96399 = get(self, NM(186), SITE(143566)); Value z_96400 = ({ const Value t229827 = self; ({ const Value t229828[] = {g_96396, F6_96398}; invoke(t229827, NM(3389), SITE(143567), t229828, uint32_t(2)); }); }); double lat2_96401 = (30.0 - num(z_96400)); double n3_96402 = std::ceil(({ Value t229829 = add(get(F6_96398, NM(295), SITE(143568)), Value(100.0)); (num(t229829) / G.GAP3_4324); })); Value G22_96403 = Value(array()); Value top3_96404 = Value(array()); Value S44_96405 = Value(array());
{ double e_96411 = (-n3_96402);
for (; (e_96411 <= n3_96402); (e_96411 = (e_96411 + 1.0))) {
{
Value X_96412 = ({ Value t229832 = get(g_96396, NM(103), SITE(143569)); add(t229832, Value(({ double t229831 = e_96411; (t229831 * G.GAP3_4324); }))); });
(void)({ const Value t229833 = G22_96403; ({ const Value t229834[] = {({ const Value t229835 = self; ({ const Value t229836[] = {X_96412, Value(lat2_96401)}; invoke(t229835, NM(640), SITE(143570), t229836, uint32_t(2)); }); })}; invoke(t229833, NM(2), SITE(143571), t229834, uint32_t(1)); }); });
if (truthy(({ const Value t229837 = lengthOf(S44_96405, SITE(143572)); !truthy(t229837) ? t229837 : Value(double(i32(e_96411) & i32(1.0))); }))) {
(void)({ const Value t229838 = S44_96405; ({ const Value t229839[] = {element(S44_96405, (num(lengthOf(S44_96405, SITE(143573))) - 1.0))}; invoke(t229838, NM(2), SITE(143574), t229839, uint32_t(1)); }); });
} else {
{
Value eye5_96413 = add(({ const Value t229840 = get(c2_96399, NM(4), SITE(143575)); ({ const Value t229841[] = {X_96412}; invoke(t229840, NM(42), SITE(143576), t229841, uint32_t(1)); }); }), Value(2.0));
double t_96414 = (-9.0);
for (Walk t229842(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t229842.next();) { Value u_96415 = t229842.now();
(void)(t_96414 = ({ double t229845 = t_96414; Jmax(t229845, ((num(({ const Value t229843 = self; ({ const Value t229844[] = {X_96412, Value((lat2_96401 * num(u_96415)))}; invoke(t229843, NM(640), SITE(143577), t229844, uint32_t(2)); }); })) - num(eye5_96413)) / num(u_96415))); }));
}
(void)({ const Value t229846 = S44_96405; ({ const Value t229847[] = {add(add(eye5_96413, Value(t_96414)), Value(1.0))}; invoke(t229846, NM(2), SITE(143578), t229847, uint32_t(1)); }); });
}
}
}
} }
Value N8_96406 = lengthOf(G22_96403, SITE(143579)); double d_96407 = ({ Value t229848 = get(F6_96398, NM(3390), SITE(143580)); (num(t229848) * G.GAP3_4324); }); double most2_96409 = (truthy(get(F6_96398, NM(258), SITE(143581))) ? 14.0 : 17.0);
{ double i_96420 = 0.0;
for (; less(Value(i_96420), N8_96406, 0); (i_96420 = (i_96420 + 1.0))) {
(void)({ const Value t229850 = top3_96404; ({ const Value t229851[] = {Value(({ Value t229854 = element(G22_96403, i_96420); Jmax(num(t229854), ({ double t229853 = ({ Value t229852 = element(S44_96405, i_96420); (num(t229852) - num(get(F6_96398, NM(145), SITE(143582)))); }); Jmin(t229853, (f16155(Value(i_96420), G22_96403) + most2_96409)); })); }))}; invoke(t229850, NM(2), SITE(143583), t229851, uint32_t(1)); }); });
} }
{ double i_96421 = 1.0;
for (; less(Value(i_96421), N8_96406, 0); (i_96421 = (i_96421 + 1.0))) {
(void)({ double t229858 = i_96421; ({ const double t229857 = ({ Value t229856 = element(top3_96404, i_96421); Jmax(num(t229856), (num(element(top3_96404, (i_96421 - 1.0))) - d_96407)); }); put(top3_96404, Value(t229858), Value(t229857)); t229857; }); });
} }
{ double i_96422 = (num(N8_96406) - 2.0);
for (; (i_96422 >= 0.0); (i_96422 = (i_96422 - 1.0))) {
(void)({ double t229862 = i_96422; ({ const double t229861 = ({ Value t229860 = element(top3_96404, i_96422); Jmax(num(t229860), (num(element(top3_96404, (i_96422 + 1.0))) - d_96407)); }); put(top3_96404, Value(t229862), Value(t229861)); t229861; }); });
} }
Value H7_96410 = ({ const Value t229863 = G22_96403; ({ const Value t229864[] = {Value(function(w16156, "", 2, {top3_96404, Value(most2_96409), G22_96403}, 2))}; invoke(t229863, NM(16), SITE(143584), t229864, uint32_t(1)); }); });
{ double r4_96425 = 0.0;
for (; (r4_96425 < 6.0); (r4_96425 = (r4_96425 + 1.0))) {
{ double i_96426 = 1.0;
for (; ({ double t229867 = i_96426; (t229867 < (num(N8_96406) - 1.0)); }); (i_96426 = (i_96426 + 1.0))) {
(void)({ Value t229874 = H7_96410; double t229875 = i_96426; ({ const double t229873 = (num(({ Value t229872 = ({ Value t229870 = ({ Value t229868 = H7_96410; element(t229868, (i_96426 - 1.0)); }); add(t229870, Value((2.0 * num(({ Value t229869 = H7_96410; element(t229869, i_96426); }))))); }); add(t229872, ({ Value t229871 = H7_96410; element(t229871, (i_96426 + 1.0)); })); })) / 4.0); put(t229874, Value(t229875), Value(t229873)); t229873; }); });
} }
} }
(void)(H7_96410 = ({ const Value t229876 = H7_96410; ({ const Value t229877[] = {Value(function(w16157, "", 2, {G22_96403, F6_96398}, 2))}; invoke(t229876, NM(16), SITE(143585), t229877, uint32_t(1)); }); }));
(void)(l_96397 = ({ Obj* t229878 = object(9); copyInto(t229878, F6_96398); t229878->put(NM(478), get(g_96396, NM(478), SITE(143586))); t229878->put(NM(103), get(g_96396, NM(103), SITE(143587))); t229878->put(NM(493), z_96400); t229878->put(NM(492), get(g_96396, NM(492), SITE(143588))); t229878->put(NM(677), Value(lat2_96401)); t229878->put(NM(126), Value(n3_96402)); t229878->put(NM(542), H7_96410); t229878->put(NM(703), G22_96403); Value{t229878}; }));
if (less(get(get(self, NM(302), SITE(143589)), NM(111), SITE(143590)), Value(40.0), 1)) {
(void)({ const Value t229879 = get(self, NM(302), SITE(143591)); invoke(t229879, NM(530), SITE(143592), nullptr, uint32_t(0)); });
}
(void)({ const Value t229880 = get(self, NM(302), SITE(143593)); ({ const Value t229881[] = {get(g_96396, NM(103), SITE(143594)), l_96397}; invoke(t229880, NM(76), SITE(143595), t229881, uint32_t(2)); }); });
return l_96397;
}
// bulbs 132699
Value w16234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96870 = c[0]; Value X1_96871 = c[1]; Value d_96872 = c[2]; Value y_96873 = c[3]; Value n3_96874 = c[4]; Value t230408 = c[5]; if (t230408.undef()) t230408 = Value(0.4); Value sag_96875 = t230408; Value t230409 = c[6]; if (t230409.undef()) t230409 = get(G.C2_4379, NM(133), SITE(143948)); Value c2_96876 = t230409; 
{ double i_96877 = 0.0;
for (; less(Value(i_96877), n3_96874, 0); (i_96877 = (i_96877 + 1.0))) {
{
double u_96878 = ((i_96877 + 0.5) / num(n3_96874)); Value X_96879 = add(X0_96870, Value(((num(X1_96871) - num(X0_96870)) * u_96878))); double Y_96880 = (num(y_96873) - (((num(sag_96875) * 4.0) * u_96878) * (1.0 - u_96878)));
{
double e_96881 = (truthy(get(get(self, NM(1902), SITE(143949)), NM(1512), SITE(143950))) ? 0.045 : 0.07);
(void)({ const Value t230411 = self; ({ const Value t230412[] = {Value((num(X_96879) - e_96881)), add(X_96879, Value(e_96881)), Value((Y_96880 - (e_96881 * 1.3))), Value((Y_96880 + e_96881)), d_96872, c2_96876, Value(2.0)}; invoke(t230411, NM(621), SITE(143951), t230412, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1902), SITE(143952)), NM(1512), SITE(143953)))) {
{
double u1_96882 = ((i_96877 + 1.5) / num(n3_96874)); double Z7_96883 = ((u1_96882 > 1.0) ? 0.0 : 1.0);
if (truthy(Z7_96883)) {
(void)({ const Value t230413 = self; ({ const Value t230414[] = {X_96879, Value((Y_96880 + e_96881)), d_96872, add(X0_96870, Value(((num(X1_96871) - num(X0_96870)) * u1_96882))), Value(((num(y_96873) - (((num(sag_96875) * 4.0) * u1_96882) * (1.0 - u1_96882))) + e_96881)), d_96872, Value(0.018), get(G.C2_4379, NM(65), SITE(143954))}; invoke(t230413, NM(146), SITE(143955), t230414, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t230415 = get(self, NM(197), SITE(143956)); ({ const Value t230416[] = {made(SHAPE(717), {Value((num(add(X0_96870, X1_96871)) / 2.0)), d_96872, Value((num(y_96873) - num(sag_96875))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t230415, NM(2), SITE(143957), t230416, uint32_t(1)); }); });
return undefined;
}
// P15 132978
Value w16266(const Call& c) { (void)c;   const Value X_97091 = c.fn->held_()[0]; const Value r4_97094 = c.fn->held_()[1]; const Value y_97092 = c.fn->held_()[2]; const Value flat12_97096 = c.fn->held_()[3]; const Value d_97093 = c.fn->held_()[4];  const Value t230864 = listOf(c[0]); Value w_97106 = element(t230864, 0.0); Value h4_97107 = element(t230864, 1.0); Value t_97108 = c[1]; 
return listed({add(X_97091, Value(((std::cos(num(t_97108)) * num(r4_97094)) * num(w_97106)))), add(y_97092, Value(((num(h4_97107) * num(r4_97094)) * num(flat12_97096)))), add(d_97093, Value(((std::sin(num(t_97108)) * num(r4_97094)) * num(w_97106))))});
}
// tank 133083
Value w16272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97178 = c[0]; Value d_97179 = c[1]; Value t231030 = c[2]; if (t231030.undef()) t231030 = Value(13.0); Value h4_97180 = t231030; Value t231031 = c[3]; if (t231031.undef()) t231031 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_97181 = t231031; 
(void)({ const Value t231032 = self; ({ const Value t231033[] = {X_97178, d_97179}; invoke(t231032, NM(81), SITE(144249), t231033, uint32_t(2)); }); });
double r4_97182 = 2.6;
for (Walk t231034(listed({Value((-1.7)), Value(1.7)})); t231034.next();) { Value a2_97183 = t231034.now();
for (Walk t231035(listed({Value((-1.7)), Value(1.7)})); t231035.next();) { Value e_97184 = t231035.now();
(void)({ const Value t231036 = self; ({ const Value t231037[] = {Value((num(add(X_97178, a2_97183)) - 0.2)), add(add(X_97178, a2_97183), Value(0.2)), Value((num(add(d_97179, e_97184)) - 0.2)), add(add(d_97179, e_97184), Value(0.2)), Value(0.0), h4_97180, ({ const Value t231038[] = {c2_97181, Value(0.84)}; call(G.dim10_4378, undefined, t231038, uint32_t(2)); })}; invoke(t231036, NM(476), SITE(144250), t231037, uint32_t(7)); }); });
}
}
for (Walk t231039(listed({Value((num(h4_97180) * 0.33)), Value((num(h4_97180) * 0.66))})); t231039.next();) { Value y_97185 = t231039.now();
(void)({ const Value t231040 = self; ({ const Value t231041[] = {Value((num(X_97178) - 1.8)), add(X_97178, Value(1.8)), Value((num(d_97179) - 1.8)), add(d_97179, Value(1.8)), y_97185, add(y_97185, Value(0.25)), ({ const Value t231042[] = {c2_97181, Value(0.78)}; call(G.dim10_4378, undefined, t231042, uint32_t(2)); })}; invoke(t231040, NM(476), SITE(144251), t231041, uint32_t(7)); }); });
}
{ double i_97186 = 0.0;
for (; (i_97186 < 8.0); (i_97186 = (i_97186 + 1.0))) {
{
double a2_97187 = ((((i_97186 + 0.5) / 8.0) * M_PI) * 2.0); double b_97188 = (a2_97187 + (M_PI / 4.0)); double f3_97190 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_97187 + 0.4))))));
if ((!truthy(get(self, NM(1849), SITE(144252))) && (std::sin(((a2_97187 + b_97188) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t231044 = self; ({ const Value t231045[] = {listed({f16273(a2_97187, r4_97182, h4_97180, X_97178, d_97179), f16273(b_97188, r4_97182, h4_97180, X_97178, d_97179), f16273(b_97188, r4_97182, add(h4_97180, Value(3.0)), X_97178, d_97179), f16273(a2_97187, r4_97182, add(h4_97180, Value(3.0)), X_97178, d_97179)}), ({ const Value t231046[] = {c2_97181, Value(f3_97190)}; call(G.dim10_4378, undefined, t231046, uint32_t(2)); })}; invoke(t231044, NM(169), SITE(144253), t231045, uint32_t(2)); }); });
(void)({ const Value t231047 = self; ({ const Value t231048[] = {listed({f16273(a2_97187, (r4_97182 + 0.02), add(h4_97180, Value(2.2)), X_97178, d_97179), f16273(b_97188, (r4_97182 + 0.02), add(h4_97180, Value(2.2)), X_97178, d_97179), f16273(b_97188, (r4_97182 + 0.02), add(h4_97180, Value(2.7)), X_97178, d_97179), f16273(a2_97187, (r4_97182 + 0.02), add(h4_97180, Value(2.7)), X_97178, d_97179)}), ({ const Value t231049[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_97190)}; call(G.dim10_4378, undefined, t231049, uint32_t(2)); })}; invoke(t231047, NM(169), SITE(144254), t231048, uint32_t(2)); }); });
(void)({ const Value t231050 = self; ({ const Value t231051[] = {listed({f16273(a2_97187, r4_97182, add(h4_97180, Value(3.0)), X_97178, d_97179), f16273(b_97188, r4_97182, add(h4_97180, Value(3.0)), X_97178, d_97179), f16273(b_97188, 0.2, add(h4_97180, Value(4.0)), X_97178, d_97179), f16273(a2_97187, 0.2, add(h4_97180, Value(4.0)), X_97178, d_97179)}), ({ const Value t231052[] = {c2_97181, Value((f3_97190 * 1.05))}; call(G.dim10_4378, undefined, t231052, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231050, NM(169), SITE(144255), t231051, uint32_t(4)); }); });
}
} }
for (Walk t231053(listed({Value((-0.2)), Value(0.2)})); t231053.next();) { Value e_97194 = t231053.now();
(void)({ const Value t231054 = self; ({ const Value t231055[] = {add(add(X_97178, Value(1.95)), e_97194), Value((num(d_97179) - 1.95)), Value(0.0), h4_97180, Value(0.05), get(G.C2_4379, NM(1847), SITE(144256))}; invoke(t231054, NM(725), SITE(144257), t231055, uint32_t(6)); }); });
}
{ double i_97195 = 0.0;
for (; ({ double t231057 = i_97195; (t231057 < (num(h4_97180) / 0.8)); }); (i_97195 = (i_97195 + 1.0))) {
(void)({ const Value t231058 = self; ({ const Value t231059[] = {add(X_97178, Value(1.75)), add(X_97178, Value(2.15)), Value((0.4 + (i_97195 * 0.8))), Value((0.45 + (i_97195 * 0.8))), Value((num(d_97179) - 1.95)), get(G.C2_4379, NM(1847), SITE(144258))}; invoke(t231058, NM(621), SITE(144259), t231059, uint32_t(6)); }); });
} }
return undefined;
}
// power 133174
Value w16278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97245 = c[0]; Value d_97246 = c[1]; 
(void)({ const Value t231188 = self; ({ const Value t231189[] = {X_97245, d_97246}; invoke(t231188, NM(81), SITE(144311), t231189, uint32_t(2)); }); });
(void)({ const Value t231190 = self; ({ const Value t231191[] = {X_97245, add(X_97245, Value(1.5)), d_97246, add(d_97246, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t231190, NM(476), SITE(144312), t231191, uint32_t(7)); }); });
(void)({ const Value t231192 = self; ({ const Value t231193[] = {add(X_97245, Value(0.15)), add(X_97245, Value(0.7)), add(d_97246, Value(0.1)), add(d_97246, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t231192, NM(476), SITE(144313), t231193, uint32_t(7)); }); });
(void)({ const Value t231194 = self; ({ const Value t231195[] = {add(X_97245, Value(0.82)), add(X_97245, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_97246) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t231194, NM(621), SITE(144314), t231195, uint32_t(6)); }); });
(void)({ const Value t231196 = self; ({ const Value t231197[] = {add(X_97245, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_97246) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t231196, NM(349), SITE(144315), t231197, uint32_t(5)); }); });
for (Walk t231198(listed({add(X_97245, Value(0.3)), add(X_97245, Value(1.2))})); t231198.next();) { Value q2_97247 = t231198.now();
(void)({ const Value t231199 = self; ({ const Value t231200[] = {q2_97247, Value(0.2), Value(0.2), add(d_97246, Value(0.05)), get(G.C2_4379, NM(979), SITE(144316))}; invoke(t231199, NM(349), SITE(144317), t231200, uint32_t(5)); }); });
}
(void)({ const Value t231201 = self; ({ const Value t231202[] = {add(X_97245, Value(0.35)), add(d_97246, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_4379, NM(2477), SITE(144318))}; invoke(t231201, NM(725), SITE(144319), t231202, uint32_t(6)); }); });
(void)({ const Value t231203 = self; ({ const Value t231204[] = {add(X_97245, Value(1.75)), add(X_97245, Value(2.1)), add(d_97246, Value(0.2)), add(d_97246, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t231203, NM(476), SITE(144320), t231204, uint32_t(7)); }); });
(void)({ const Value t231205 = get(self, NM(1919), SITE(144321)); ({ const Value t231206[] = {made(SHAPE(2253), {add(X_97245, Value(0.35)), add(d_97246, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t231205, NM(2), SITE(144322), t231206, uint32_t(1)); }); });
return undefined;
}
// palm 133290
Value w16288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97315 = c[0]; Value d_97316 = c[1]; Value h4_97317 = c[2]; 
(void)({ const Value t231366 = self; ({ const Value t231367[] = {X_97315, d_97316}; invoke(t231366, NM(81), SITE(144400), t231367, uint32_t(2)); }); });
double lean6_97318 = (0.8 * (num(({ const Value t231368 = self; invoke(t231368, NM(61), SITE(144401), nullptr, uint32_t(0)); })) - 0.5)); Value T6_97319 = add(X_97315, Value(((lean6_97318 * num(h4_97317)) * 0.3)));
{ double i_97320 = 0.0;
for (; (i_97320 < 4.0); (i_97320 = (i_97320 + 1.0))) {
{
double u_97321 = (i_97320 / 4.0); double v_97322 = ((i_97320 + 1.0) / 4.0); double w_97323 = (0.17 - (0.02 * i_97320));
(void)({ const Value t231370 = self; ({ const Value t231371[] = {listed({listed({Value((num(f16289(u_97321, X_97315, lean6_97318, h4_97317)) - w_97323)), Value((num(h4_97317) * u_97321)), d_97316}), listed({add(f16289(u_97321, X_97315, lean6_97318, h4_97317), Value(w_97323)), Value((num(h4_97317) * u_97321)), d_97316}), listed({add(f16289(v_97322, X_97315, lean6_97318, h4_97317), Value((w_97323 * 0.9))), Value((num(h4_97317) * v_97322)), d_97316}), listed({Value((num(f16289(v_97322, X_97315, lean6_97318, h4_97317)) - (w_97323 * 0.9))), Value((num(h4_97317) * v_97322)), d_97316})}), ({ const Value t231372[] = {get(G.C2_4379, NM(52), SITE(144402)), Value((truthy(double(i32(i_97320) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim10_4378, undefined, t231372, uint32_t(2)); })}; invoke(t231370, NM(169), SITE(144403), t231371, uint32_t(2)); }); });
}
} }
{ double i_97326 = 0.0;
for (; (i_97326 < 9.0); (i_97326 = (i_97326 + 1.0))) {
{
double a2_97327 = ((((i_97326 / 9.0) * M_PI) * 2.0) + 0.3); double L5_97328 = (2.1 + (0.5 * num(({ const Value t231374 = self; invoke(t231374, NM(61), SITE(144404), nullptr, uint32_t(0)); })))); double x_97329 = (std::cos(a2_97327) * L5_97328); double z_97330 = ((std::sin(a2_97327) * L5_97328) * 0.8); double up6_97331 = (0.35 + (0.3 * num(({ const Value t231375 = self; invoke(t231375, NM(61), SITE(144405), nullptr, uint32_t(0)); })))); double dn_97332 = (0.5 + (0.5 * num(({ const Value t231376 = self; invoke(t231376, NM(61), SITE(144406), nullptr, uint32_t(0)); })))); double w_97333 = 0.26; Value c2_97334 = ({ const Value t231377[] = {get(G.C2_4379, NM(1067), SITE(144407)), Value((0.8 + (0.35 * num(({ const Value t231378 = self; invoke(t231378, NM(61), SITE(144408), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t231377, uint32_t(2)); });
(void)({ const Value t231379 = self; ({ const Value t231380[] = {listed({listed({T6_97319, h4_97317, d_97316}), listed({add(T6_97319, Value((x_97329 * 0.5))), Value((num(add(h4_97317, Value(up6_97331))) - w_97333)), add(d_97316, Value((z_97330 * 0.5)))}), listed({add(T6_97319, Value((x_97329 * 0.55))), add(add(h4_97317, Value(up6_97331)), Value((w_97333 * 0.7))), add(d_97316, Value((z_97330 * 0.55)))}), listed({T6_97319, add(h4_97317, Value(0.12)), d_97316})}), c2_97334, Value(3.0), Value(1.0)}; invoke(t231379, NM(169), SITE(144409), t231380, uint32_t(4)); }); });
(void)({ const Value t231381 = self; ({ const Value t231382[] = {listed({listed({add(T6_97319, Value((x_97329 * 0.5))), Value((num(add(h4_97317, Value(up6_97331))) - w_97333)), add(d_97316, Value((z_97330 * 0.5)))}), listed({add(T6_97319, Value(x_97329)), Value(((num(add(h4_97317, Value(up6_97331))) - dn_97332) - 0.3)), add(d_97316, Value(z_97330))}), listed({add(T6_97319, Value(x_97329)), Value(((num(add(h4_97317, Value(up6_97331))) - dn_97332) - 0.2)), add(d_97316, Value(z_97330))}), listed({add(T6_97319, Value((x_97329 * 0.55))), add(add(h4_97317, Value(up6_97331)), Value((w_97333 * 0.7))), add(d_97316, Value((z_97330 * 0.55)))})}), ({ const Value t231383[] = {c2_97334, Value(0.88)}; call(G.dim10_4378, undefined, t231383, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231381, NM(169), SITE(144410), t231382, uint32_t(4)); }); });
}
} }
return undefined;
}
// tar4 135178
Value w16401(const Call& c) { Globals& G = *now_; (void)c;     Value i_97933 = c[0]; Value s2_97934 = c[1]; 
double d_97935 = (num(s2_97934) - num(get(i_97933, NM(103), SITE(145327))));
return Value(({ double t233163 = (30.0 - num(({ const Value t233161[] = {Value(d_97935)}; call(G.verge_2011, undefined, t233161, uint32_t(1)); }))); (t233163 + (equal(get(i_97933, NM(83), SITE(145328)), TX(54)) ? (5.4 * num(({ const Value t233162[] = {Value(d_97935)}; call(G.bay3_4449, undefined, t233162, uint32_t(1)); }))) : 0.0)); }));
}
// fogAt 135816
Value w16458(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_98201 = c[0]; Value day17_98202 = c[1]; 
return ({ const Value t233669[] = {({ const Value t233670[] = {element(G.FOG_4479, kind3_98201), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc11_4475, undefined, t233670, uint32_t(3)); }), element(G.FOG_4479, kind3_98201), day17_98202}; call(G.mixc11_4475, undefined, t233669, uint32_t(3)); });
}
// leave 135942
Value w16481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_98293 = c[0]; 
for (Walk t233839(({ const Value t233840 = get(out10_98293, NM(2795), SITE(145835)); truthy(t233840) ? t233840 : Value(array()); })); t233839.next();) { Value A3_98294 = t233839.now();
if (!truthy(({ const Value t233841 = A3_98294; const Value t233843 = get(t233841, NM(3426), SITE(145836)); const double t233844 = (num(t233843) - 1.0); set(t233841, NM(3426), Value(t233844), SITE(145837)); t233844; }))) {
{
(void)({ const Value t233845 = A3_98294; invoke(t233845, NM(1122), SITE(145838), nullptr, uint32_t(0)); });
(void)({ const Value t233846 = get(self, NM(2795), SITE(145839)); ({ const Value t233847[] = {get(A3_98294, NM(80), SITE(145840))}; invoke(t233846, NM(115), SITE(145841), t233847, uint32_t(1)); }); });
}
}
}
(void)({ const Value t233848 = null; set(out10_98293, NM(2795), t233848, SITE(145842)); t233848; });
return undefined;
}
// function 135978
Value w16491(const Call& c) { (void)c;     Value v_98358 = c[0]; Value i_98359 = c[1]; Value q2_98360 = c[2]; 
return Value((!truthy(i_98359) || ((num(v_98358) - num(element(q2_98360, (num(i_98359) - 1.0)))) > 0.2)));
}
// function 136265
Value w16561(const Call& c) { (void)c;   const Value L5_98679 = c.fn->held_()[0]; const Value pt_98681 = c.fn->held_()[1]; const Value f3_98717 = c.fn->held_()[2]; const Value c2_98718 = c.fn->held_()[3];  Value A3_98719 = c[0]; Value B14_98720 = c[1]; Value C7_98721 = c[2]; Value D11_98722 = c[3]; 
return ({ const Value t234500 = L5_98679; ({ const Value t234501[] = {({ Arr* t234502 = array(2); t234502->push(f3_98717); spread(t234502, A3_98719); const Value t234502r = call(pt_98681, undefined, t234502->a, uint32_t(t234502->n)); keep(t234502); t234502r; }), ({ Arr* t234503 = array(2); t234503->push(f3_98717); spread(t234503, B14_98720); const Value t234503r = call(pt_98681, undefined, t234503->a, uint32_t(t234503->n)); keep(t234503); t234503r; }), ({ Arr* t234504 = array(2); t234504->push(f3_98717); spread(t234504, C7_98721); const Value t234504r = call(pt_98681, undefined, t234504->a, uint32_t(t234504->n)); keep(t234504); t234504r; }), ({ Arr* t234505 = array(2); t234505->push(f3_98717); spread(t234505, D11_98722); const Value t234505r = call(pt_98681, undefined, t234505->a, uint32_t(t234505->n)); keep(t234505); t234505r; }), c2_98718, Value(18.0)}; invoke(t234500, NM(1749), SITE(146162), t234501, uint32_t(6)); }); });
}
// stopNear 136340
Value f16570(Value s2_98822, Value stops2_98809) { 
return ({ const Value t234676 = stops2_98809; ({ const Value t234677[] = {Value(function(w16571, "", 1, {s2_98822}, 2))}; invoke(t234676, NM(73), SITE(146237), t234677, uint32_t(1)); }); });
}
Value w16570(const Call& c) { (void)c; const Value stops2_98809 = c.fn->held_()[0]; return Value(f16570(c[0], stops2_98809)); }
// street 136435
Value w16598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98952 = c[0]; Value q2_98953 = c[1]; Value a2_98954 = c[2]; Value b_98955 = c[3]; Value U2_98956 = c[4]; Value stopNear_98957 = c[5]; 
const Value t234765 = k_98952; needObject(t234765); Value sc_98958 = get(t234765, NM(1245), SITE(146288)); Value L5_98959 = get(t234765, NM(207), SITE(146289)); Value F6_98960 = get(t234765, NM(586), SITE(146290)); Value pt_98961 = get(t234765, NM(3427), SITE(146291)); Value out10_98962 = get(t234765, NM(143), SITE(146292)); Value fine2_98963 = get(t234765, NM(285), SITE(146293));
if (!truthy(fine2_98963)) {
return undefined;
}
bool hall5_98964 = ({ Value t234766 = get(q2_98953, NM(60), SITE(146294)); !equal(t234766, ({ 0.0; undefined; })); }); Value kind3_98965 = (hall5_98964 ? get(q2_98953, NM(83), SITE(146295)) : TX(273)); Value col_98966 = ({ const Value t234767 = element(made(SHAPE(579), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_98965); truthy(t234767) ? t234767 : G.WARM21_3624; }); Value steel_98967 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at19_98968 = Value(function(w16599, "at19", 3, {pt_98961}, 2)); Value w_98969 = get(self, NM(4), SITE(146296)); Value st6_98970 = ({ const Value t234768[] = {made(SHAPE(1940), {w_98969}), ({ const Value t234769[] = {w_98969, q2_98953, Value((-1.0))}; call(G.place32_3723, undefined, t234769, uint32_t(3)); })}; call(G.lookAt_3725, undefined, t234768, uint32_t(2)); });
{ Box* s2_98976 = box(Value((std::ceil((num(a2_98954) / 32.0)) * 32.0)));
for (bool t234770 = false;; t234770 = true) { if (t234770) { s2_98976 = box(s2_98976->v); (void)(s2_98976->v = add(s2_98976->v, Value(32.0)));
 } if (!less(s2_98976->v, b_98955, 0)) break;
{
if (truthy(({ const bool t234778 = (({ Value t234772 = s2_98976->v; less(t234772, add(({ const Value t234771 = get(q2_98953, NM(60), SITE(146297)); !t234771.none() ? t234771 : get(q2_98953, NM(103), SITE(146298)); }), Value(14.0)), 0); }) || ({ Value t234774 = s2_98976->v; less(t234774, Value((num(({ const Value t234773 = get(q2_98953, NM(129), SITE(146299)); !t234773.none() ? t234773 : get(q2_98953, NM(101), SITE(146300)); })) - 14.0)), 1); })); t234778 ? Value(t234778) : ({ const Value t234776 = ({ const Value t234775[] = {w_98969, Value((num(s2_98976->v) - 4.0)), add(s2_98976->v, Value(4.0))}; call(G.locksNear_3590, undefined, t234775, uint32_t(3)); }); ({ const Value t234777[] = {Value(function(w16600, "", 1, {Value(reinterpret_cast<uint64_t>(s2_98976), 0)}, 2))}; invoke(t234776, NM(73), SITE(146301), t234777, uint32_t(1)); }); }); }))) {
continue;
}
Value p_98977 = ({ const Value t234779[] = {s2_98976->v}; call(F6_98960, undefined, t234779, uint32_t(1)); });
for (Walk t234780(listed({Value((-1.0)), Value(1.0)})); t234780.next();) { Value side8_98979 = t234780.now();
{
if (truthy(({ const bool t234782 = less(side8_98979, Value(0.0), 1); !t234782 ? Value(t234782) : ({ const Value t234781[] = {s2_98976->v}; call(stopNear_98957, undefined, t234781, uint32_t(1)); }); }))) {
continue;
}
Value o_98980 = ({ const Value t234783 = self; ({ const Value t234784[] = {side8_98979, p_98977, Value(37.3)}; invoke(t234783, NM(677), SITE(146302), t234784, uint32_t(3)); }); }); double e_98981 = (-num(side8_98979));
(void)({ const Value t234785 = sc_98958; ({ const Value t234786[] = {L5_98959, p_98977, at19_98968, o_98980, Value(0.15), Value(6.4), Value(0.15), steel_98967, Value(0.0), add(U2_98956, Value(3.0))}; invoke(t234785, NM(1097), SITE(146303), t234786, uint32_t(10)); }); });
(void)({ const Value t234787 = sc_98958; ({ const Value t234788[] = {L5_98959, p_98977, at19_98968, add(o_98980, Value((e_98981 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_98967, Value(6.4), add(U2_98956, Value(3.0))}; invoke(t234787, NM(1097), SITE(146304), t234788, uint32_t(10)); }); });
(void)({ const Value t234789 = sc_98958; ({ const Value t234790[] = {L5_98959, p_98977, at19_98968, add(o_98980, Value((e_98981 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_98956, Value(3.0))}; invoke(t234789, NM(1097), SITE(146305), t234790, uint32_t(10)); }); });
(void)({ const Value t234791 = L5_98959; ({ const Value t234792[] = {({ const Value t234793[] = {p_98977, add(o_98980, Value((e_98981 * 0.9))), Value(6.29)}; call(pt_98961, undefined, t234793, uint32_t(3)); }), ({ const Value t234794[] = {p_98977, add(o_98980, Value((e_98981 * 2.2))), Value(6.29)}; call(pt_98961, undefined, t234794, uint32_t(3)); }), ({ const Value t234795[] = {({ const Value t234796[] = {add(s2_98976->v, Value(0.34))}; call(F6_98960, undefined, t234796, uint32_t(1)); }), add(o_98980, Value((e_98981 * 2.2))), Value(6.29)}; call(pt_98961, undefined, t234795, uint32_t(3)); }), ({ const Value t234797[] = {({ const Value t234798[] = {add(s2_98976->v, Value(0.34))}; call(F6_98960, undefined, t234798, uint32_t(1)); }), add(o_98980, Value((e_98981 * 0.9))), Value(6.29)}; call(pt_98961, undefined, t234797, uint32_t(3)); }), col_98966, Value(17.0)}; invoke(t234791, NM(1749), SITE(146306), t234792, uint32_t(6)); }); });
(void)({ const Value t234799 = get(out10_98962, NM(197), SITE(146307)); ({ const Value t234800[] = {made(SHAPE(674), {({ const Value t234801[] = {p_98977, add(o_98980, Value((e_98981 * 1.5))), Value(6.2)}; call(pt_98961, undefined, t234801, uint32_t(3)); }), Value(3.2), ({ const Value t234802 = col_98966; ({ const Value t234803[] = {Value(function(w16601, "", 1, {}, 2))}; invoke(t234802, NM(16), SITE(146308), t234803, uint32_t(1)); }); }), Value(0.75), Value(({ double t234804 = (Jround((num(s2_98976->v) / 32.0)) * 2.0); (t234804 + (less(side8_98979, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t234805[] = {p_98977, add(o_98980, Value((e_98981 * 1.5))), Value(0.12)}; call(pt_98961, undefined, t234805, uint32_t(3)); })})}; invoke(t234799, NM(2), SITE(146309), t234800, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st6_98970, NM(1483), SITE(146310)))) {
return undefined;
}
Value A3_98971 = ({ const Value t234806 = get(q2_98953, NM(60), SITE(146311)); !t234806.none() ? t234806 : get(q2_98953, NM(103), SITE(146312)); }); Value B14_98972 = ({ const Value t234807 = get(q2_98953, NM(129), SITE(146313)); !t234807.none() ? t234807 : get(q2_98953, NM(101), SITE(146314)); });
{ double s2_98983 = (std::ceil((num(get(out10_98962, NM(103), SITE(146315))) / 50.0)) * 50.0);
for (; ({ double t234810 = s2_98983; less(Value(t234810), ({ Value t234809 = get(out10_98962, NM(103), SITE(146316)); add(t234809, get(out10_98962, NM(85), SITE(146317))); }), 0); }); (void)(s2_98983 = (s2_98983 + 50.0))) {
{
if ((({ double t234811 = (s2_98983 + 50.0); less(Value(t234811), add(A3_98971, Value(4.0)), 0); }) || ({ double t234812 = s2_98983; (t234812 > (num(B14_98972) - 4.0)); }))) {
continue;
}
for (Walk t234813(listed({Value((-1.0)), Value(1.0)})); t234813.next();) { Value side8_98984 = t234813.now();
if ((less(side8_98984, Value(0.0), 0) || !truthy(({ const Value t234814[] = {Value((s2_98983 + 25.0))}; call(stopNear_98957, undefined, t234814, uint32_t(1)); })))) {
(void)({ const Value t234815 = get(out10_98962, NM(663), SITE(146318)); ({ const Value t234816[] = {made(SHAPE(2287), {TX(132), q2_98953, Value(s2_98983), side8_98984, Value(1.0), Value(24.4), Value((hall5_98964 ? 11.0 : 3.0))})}; invoke(t234815, NM(2), SITE(146319), t234816, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// here3 137002
bool f16727(Value s2_99566, double a2_99536, double b_99537) { 
return (less(s2_99566, Value(a2_99536), 3) && less(s2_99566, Value(b_99537), 0));
}
// wall 138482
Value w16803(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall4_8105;
}
// function 140728
Value w16887(const Call& c) { (void)c;     const Value t236722 = listOf(c[0]); Value k_100083 = element(t236722, 0.0); Value l_100084 = element(t236722, 1.0); 
return ({ const Value t236725 = ({ const Value t236723 = l_100084; ({ const Value t236724[] = {TX(67)}; invoke(t236723, NM(20), SITE(147841), t236724, uint32_t(1)); }); }); ({ const Value t236726[] = {Value(function(w16888, "", 1, {k_100083}, 2))}; invoke(t236725, NM(16), SITE(147842), t236726, uint32_t(1)); }); });
}
// lowOf 140954
Value w16920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100183 = c[0]; 
Value M7_100184 = ({ const Value t237054 = self; Value t237053 = get(t237054, NM(1366), SITE(148129)); if (t237053.none()) { t237053 = construct(global(NM(679), SITE(148131)), nullptr, uint32_t(0)); set(t237054, NM(1366), t237053, SITE(148130)); } t237053; });
Value v_100185 = ({ const Value t237055 = M7_100184; ({ const Value t237056[] = {s2_100183}; invoke(t237055, NM(75), SITE(148132), t237056, uint32_t(1)); }); });
if (({ Value t237057 = v_100185; equal(t237057, ({ 0.0; undefined; })); })) {
{
(void)(v_100185 = Value(1000000000.0));
{ double e_100186 = (-2400.0);
for (; (e_100186 <= 6400.0); (void)(e_100186 = (e_100186 + 400.0))) {
(void)(v_100185 = Value(({ Value t237061 = v_100185; Jmin(num(t237061), num(({ const Value t237059 = get(self, NM(4), SITE(148133)); ({ const Value t237060[] = {add(s2_100183, Value(e_100186))}; invoke(t237059, NM(42), SITE(148134), t237060, uint32_t(1)); }); }))); })));
} }
(void)(v_100185 = Value((num(v_100185) - 40.0)));
if (less(get(M7_100184, NM(111), SITE(148135)), Value(600.0), 1)) {
(void)({ const Value t237062 = M7_100184; invoke(t237062, NM(530), SITE(148136), nullptr, uint32_t(0)); });
}
(void)({ const Value t237063 = M7_100184; ({ const Value t237064[] = {s2_100183, v_100185}; invoke(t237063, NM(76), SITE(148137), t237064, uint32_t(2)); }); });
}
}
return v_100185;
}
// fold 141144
Value w16942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100353 = c[0]; Value k_100354 = c[1]; 
double a2_100355 = (num(k_100354) * G.PIECE_4679);
return Value(({ double t237354 = (truthy(({ const Value t237349 = self; ({ const Value t237350[] = {Value((num(k_100354) - 1.0))}; invoke(t237349, NM(1792), SITE(148346), t237350, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t237348[] = {Value((num(s2_100353) - a2_100355)), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t237348, uint32_t(3)); })))); Jmax(t237354, (truthy(({ const Value t237352 = self; ({ const Value t237353[] = {add(k_100354, Value(1.0))}; invoke(t237352, NM(1792), SITE(148347), t237353, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t237351[] = {Value(((a2_100355 + G.PIECE_4679) - num(s2_100353))), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t237351, uint32_t(3)); }))))); }));
}
// col 142087
Value w17101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101208 = c[0]; Value out10_101209 = c[1]; 
Value c2_101210 = ({ const Value t239122 = get(self, NM(174), SITE(149858)); ({ const Value t239123[] = {s2_101208, Value(object())}; invoke(t239122, NM(81), SITE(149859), t239123, uint32_t(2)); }); }); Value q2_101211 = ({ const Value t239124 = get(self, NM(4), SITE(149860)); ({ const Value t239125[] = {s2_101208}; invoke(t239124, NM(497), SITE(149861), t239125, uint32_t(1)); }); }); Value st6_101212 = ({ const Value t239126 = get(out10_101209, NM(100), SITE(149862)); ({ const Value t239127[] = {Value(function(w17102, "", 1, {s2_101208}, 2))}; invoke(t239126, NM(208), SITE(149863), t239127, uint32_t(1)); }); });
return ({ Obj* t239128 = object(11); t239128->put(NM(103), s2_101208); copyInto(t239128, ({ const Value t239129 = get(self, NM(174), SITE(149864)); ({ const Value t239130[] = {s2_101208, Value(object())}; invoke(t239129, NM(1188), SITE(149865), t239130, uint32_t(2)); }); })); t239128->put(NM(7), Value(({ Value t239131 = get(c2_101210, NM(7), SITE(149866)); (num(t239131) - num(get(out10_101209, NM(7), SITE(149867)))); }))); t239128->put(NM(8), Value(({ Value t239132 = get(c2_101210, NM(8), SITE(149868)); (num(t239132) - num(get(out10_101209, NM(8), SITE(149869)))); }))); t239128->put(NM(493), Value(({ Value t239133 = get(c2_101210, NM(493), SITE(149870)); (num(t239133) - num(get(out10_101209, NM(493), SITE(149871)))); }))); t239128->put(NM(186), Value(std::cos(num(get(c2_101210, NM(60), SITE(149872)))))); t239128->put(NM(126), Value(std::sin(num(get(c2_101210, NM(60), SITE(149873)))))); t239128->put(NM(542), get(c2_101210, NM(8), SITE(149874))); t239128->put(NM(1784), Value((num(({ const Value t239134[] = {q2_101211}; call(G.farOf_299, undefined, t239134, uint32_t(1)); })) - 30.0))); t239128->put(NM(1785), ({ double t239139 = (30.0 - num(({ const Value t239135[] = {q2_101211}; call(G.nearOf_298, undefined, t239135, uint32_t(1)); }))); add(Value(t239139), (truthy(st6_101212) ? ({ const Value t239136 = self; ({ const Value t239137[] = {st6_101212, s2_101208, Value((30.0 - num(({ const Value t239138[] = {q2_101211}; call(G.nearOf_298, undefined, t239138, uint32_t(1)); }))))}; invoke(t239136, NM(1525), SITE(149875), t239137, uint32_t(3)); }); }) : Value(0.0))); })); t239128->put(NM(1788), Value((30.0 - num(({ const Value t239140[] = {q2_101211}; call(G.nearOf_298, undefined, t239140, uint32_t(1)); }))))); Value{t239128}; });
}
// function 142215
Value w17135(const Call& c) { (void)c;   const Value X_101377 = c.fn->held_()[0]; const Value side8_101364 = c.fn->held_()[1]; const Value z_101367 = c.fn->held_()[2];  Value q3_101403 = c[0]; 
return Value(((((std::fabs((num(X_101377) - num(get(q3_101403, NM(103), SITE(150173))))) < 24.0) && less(side8_101364, Value(0.0), 1)) && less(z_101367, Value(110.0), 0)) && equal(get(q3_101403, NM(83), SITE(150174)), TX(54))));
}
// over 142267
Value w17141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101421 = c[0]; Value X_101422 = c[1]; 
return Value(({ Value t239490 = ({ const Value t239486 = self; ({ const Value t239487[] = {p_101421, Value((-1.0)), add(get(p_101421, NM(1784), SITE(150186)), Value(0.01)), X_101422}; invoke(t239486, NM(1264), SITE(150187), t239487, uint32_t(4)); }); }); Jmin(num(t239490), num(({ const Value t239488 = self; ({ const Value t239489[] = {p_101421, Value(1.0), add(get(p_101421, NM(1785), SITE(150188)), Value(0.01)), X_101422}; invoke(t239488, NM(1264), SITE(150189), t239489, uint32_t(4)); }); }))); }));
}
// stand7 144998
Value w17325(const Call& c) { (void)c;     Value h4_102561 = c[0]; Value low9_102562 = c[1]; 
Value y02_102563 = element(get(h4_102561, NM(688), SITE(152953)), 0.0); Value F6_102564 = ({ Value t242120 = get(h4_102561, NM(688), SITE(152954)); element(t242120, ({ double t242119 = (num(lengthOf(get(h4_102561, NM(688), SITE(152955)), SITE(152956))) - 1.0); Jmin(t242119, Jmax(0.0, Jround((num(get(h4_102561, NM(191), SITE(152957))) * 20.0)))); })); });
Value b_102566 = get(h4_102561, NM(158), SITE(152958)); Value a2_102567 = Value(0.3);
{ double i_102572 = 0.0;
for (; (i_102572 < 9.0); (i_102572 = (i_102572 + 1.0))) {
{
(void)(a2_102567 = ({ double t242124 = ({ double t242122 = Jmin(Jmax(0.15, f17326(0.37, b_102566, h4_102561, y02_102563)), 0.34); double t242123 = f17326(0.13, b_102566, h4_102561, y02_102563); Jmax(Jmax(t242122, t242123), ((0.15 * num(low9_102562)) + 0.02)); }); add(Value(t242124), get(h4_102561, NM(145), SITE(152959))); }));
(void)(b_102566 = Value(({ Value t242126 = get(h4_102561, NM(158), SITE(152960)); Jmin(num(t242126), (({ double t242125 = ((num(add(a2_102567, y02_102563)) - num(F6_102564)) / num(low9_102562)); (t242125 - num(get(h4_102561, NM(191), SITE(152961)))); }) - 0.05)); })));
}
} }
return listed({({ Value t242127 = get(h4_102561, NM(493), SITE(152962)); add(t242127, b_102566); }), add(y02_102563, a2_102567)});
}
// function 145111
Value w17362(const Call& c) { (void)c;   const Value s2_102704 = c.fn->held_()[0];  Value v_102706 = c[0]; 
return Value((num(v_102706) * num(s2_102704)));
}
// paintSky 145514
Value w17419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102922 = c[0]; 
(void)({ const Value t242782 = self; ({ const Value t242783[] = {TX(1718), get(q2_102922, NM(126), SITE(153507)), ({ const Value t242784 = get(self, NM(602), SITE(153508)); ({ const Value t242785[] = {q2_102922}; invoke(t242784, NM(193), SITE(153509), t242785, uint32_t(1)); }); })}; invoke(t242782, NM(1173), SITE(153510), t242783, uint32_t(3)); }); });
(void)({ const Value t242786 = get(self, NM(522), SITE(153511)); invoke(t242786, NM(172), SITE(153512), nullptr, uint32_t(0)); });
return undefined;
}
// footOf 145878
Value w17454(const Call& c) { (void)c;     Value most2_103017 = c[0]; Value now4_103018 = c[1]; Value t243167 = c[2]; if (t243167.undef()) t243167 = Value(1.0); Value more8_103019 = t243167; 
return (less(more8_103019, Value(1.6), 1) ? now4_103018 : Value(Jmax(num(most2_103017), num(now4_103018))));
}
// function 145970
Value w17474(const Call& c) { (void)c;     Value a2_103079 = c[0]; Value b_103080 = c[1]; 
return Value(({ Value t243356 = (truthy(get(b_103080, NM(174), SITE(154048))) ? Value(({ Value t243354 = get(b_103080, NM(1236), SITE(154045)); (num(t243354) * Jmin(400.0, num(add(get(b_103080, NM(185), SITE(154046)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_103080, NM(185), SITE(154047)))); (num(t243356) - num((truthy(get(a2_103079, NM(174), SITE(154052))) ? Value(({ Value t243355 = get(a2_103079, NM(1236), SITE(154049)); (num(t243355) * Jmin(400.0, num(add(get(a2_103079, NM(185), SITE(154050)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_103079, NM(185), SITE(154051)))))); }));
}
// VS 146849
Value w17552(const Call& c) { (void)c;     Value attr_103690 = c[0]; Value out10_103691 = c[1]; Value body3_103692 = c[2]; 
return glue({TX(13956), attr_103690, TX(13957), ({ const Value t244681 = out10_103691; ({ const Value t244682[] = {regex(TX(13958), "g"), TX(3019)}; invoke(t244681, NM(1654), SITE(155120), t244682, uint32_t(2)); }); }), TX(13959), body3_103692, TX(13960)});
}
// css6 148176
Value w17636(const Call& c) { (void)c;     Value c2_104198 = c[0]; Value t246058 = c[1]; if (t246058.undef()) t246058 = Value(1.0); Value a2_104199 = t246058; 
return glue({TX(218), Value(double(i32(num(element(c2_104198, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_104198, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_104198, 2.0))) | i32(0.0))), TX(1), a2_104199, TX(22)});
}
// function 149037
Value w17707(const Call& c) { Globals& G = *now_; (void)c;   const Value lit8_104461 = c.fn->held_()[0];  Value v2_104554 = c[0]; Value k_104555 = c[1]; 
return Value((num(({ const Value t247408[] = {Value((num(element(lit8_104461, k_104555)) / Jmax(0.04, num(v2_104554)))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t247408, uint32_t(3)); })) * 0.74));
}
// eaves_ 149353
Value w17740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104752 = c[0]; 
Value l_104753 = ({ const Value t247868 = self; Value t247867 = get(t247868, NM(2084), SITE(158001)); if (!truthy(t247867)) { t247867 = listed({({ const Value t247869[] = {Value(12.0)}; construct(global(NM(205), SITE(158003)), t247869, uint32_t(1)); }), ({ const Value t247870[] = {Value(12.0)}; construct(global(NM(205), SITE(158004)), t247870, uint32_t(1)); })}); set(t247868, NM(2084), t247867, SITE(158002)); } t247867; });
for (Walk t247871(l_104753); t247871.next();) { Value q2_104762 = t247871.now();
{ double n3_104763 = 0.0;
for (; (n3_104763 < 3.0); (n3_104763 = (n3_104763 + 1.0))) {
{
(void)({ double t247875 = (n3_104763 * 4.0); ({ const double t247874 = ({ const double t247873 = 0.0; put(q2_104762, Value(((n3_104763 * 4.0) + 1.0)), Value(t247873)); t247873; }); put(q2_104762, Value(t247875), Value(t247874)); t247874; }); });
(void)({ const double t247876 = (-1000000.0); put(q2_104762, Value(((n3_104763 * 4.0) + 2.0)), Value(t247876)); t247876; });
(void)({ const double t247877 = (-1000000.0); put(q2_104762, Value(((n3_104763 * 4.0) + 3.0)), Value(t247877)); t247877; });
}
} }
}
if (truthy(get(get(self, NM(4), SITE(158005)), NM(482), SITE(158006)))) {
return l_104753;
}
Box* i_104754 = box(null);
for (Walk t247878(({ const Value t247879 = get(self, NM(4), SITE(158007)); ({ const Value t247880[] = {Value((num(s2_104752) - 80.0)), add(s2_104752, Value(260.0)), TX(54)}; invoke(t247879, NM(100), SITE(158008), t247880, uint32_t(3)); }); })); t247878.next();) { Value q2_104764 = t247878.now();
if ((!truthy(i_104754->v) || ({ double t247881 = std::fabs((num(get(q2_104764, NM(103), SITE(158009))) - num(s2_104752))); (t247881 < std::fabs((num(get(i_104754->v, NM(103), SITE(158010))) - num(s2_104752)))); }))) {
(void)(i_104754->v = q2_104764);
}
}
if ((!truthy(i_104754->v) || (std::fabs((num(get(i_104754->v, NM(103), SITE(158011))) - num(s2_104752))) > 260.0))) {
return l_104753;
}
Value R6_104755 = ({ const Value t247882[] = {get(self, NM(4), SITE(158012)), i_104754->v}; call(G.over20_4457, undefined, t247882, uint32_t(2)); }); Value e_104756 = get(self, NM(287), SITE(158013)); Value P15_104757 = ({ const Value t247883 = get(R6_104755, NM(124), SITE(158014)); ({ const Value t247884[] = {Value(function(w17741, "", 1, {Value(reinterpret_cast<uint64_t>(i_104754), 0), self}, 2))}; invoke(t247883, NM(16), SITE(158015), t247884, uint32_t(1)); }); }); Value N8_104758 = lengthOf(P15_104757, SITE(158016)); double y_104759 = ({ Value t247888 = ({ Value t247887 = ({ const Value t247885 = get(self, NM(4), SITE(158017)); ({ const Value t247886[] = {get(i_104754->v, NM(103), SITE(158018))}; invoke(t247885, NM(42), SITE(158019), t247886, uint32_t(1)); }); }); add(t247887, get(R6_104755, NM(8), SITE(158020))); }); (num(t247888) - num(element(e_104756, 1.0))); });
double mx_104760 = 0.0; double mz_104761 = 0.0;
for (Walk t247889(P15_104757); t247889.next();) { Value p_104767 = t247889.now();
{
(void)(mx_104760 = ({ double t247890 = mx_104760; (t247890 + (num(element(p_104767, 0.0)) / num(N8_104758))); }));
(void)(mz_104761 = ({ double t247891 = mz_104761; (t247891 + (num(element(p_104767, 2.0)) / num(N8_104758))); }));
}
}
{ double n3_104768 = 0.0;
for (; (n3_104768 < 6.0); (n3_104768 = (n3_104768 + 1.0))) {
{
Value p_104769 = element(P15_104757, Jmod(n3_104768, num(N8_104758))); Value q2_104770 = element(P15_104757, Jmod((n3_104768 + 1.0), num(N8_104758))); double d_104771 = ({ const double t247896 = ({ double t247895 = ({ Value t247893 = element(q2_104770, 0.0); (num(t247893) - num(element(p_104769, 0.0))); }); Jhypot(t247895, ({ Value t247894 = element(q2_104770, 2.0); (num(t247894) - num(element(p_104769, 2.0))); })); }); truthy(t247896) ? t247896 : 1.0; });
double x_104772 = (({ Value t247897 = element(q2_104770, 2.0); (num(t247897) - num(element(p_104769, 2.0))); }) / d_104771); double z_104773 = (({ Value t247898 = element(p_104769, 0.0); (num(t247898) - num(element(q2_104770, 0.0))); }) / d_104771);
if ((({ double t247903 = ({ double t247900 = x_104772; (t247900 * ({ double t247899 = mx_104760; (t247899 - num(element(p_104769, 0.0))); })); }); (t247903 + ({ double t247902 = z_104773; (t247902 * ({ double t247901 = mz_104761; (t247901 - num(element(p_104769, 2.0))); })); })); }) < 0.0)) {
{
(void)(x_104772 = (-x_104772));
(void)(z_104773 = (-z_104773));
}
}
Value t_104774 = element(l_104753, ((n3_104768 < 3.0) ? 0.0 : 1.0)); double j_104775 = (Jmod(n3_104768, 3.0) * 4.0);
(void)({ const double t247904 = x_104772; put(t_104774, Value(j_104775), Value(t247904)); t247904; });
(void)({ const double t247905 = z_104773; put(t_104774, Value((j_104775 + 1.0)), Value(t247905)); t247905; });
(void)({ const double t247911 = ({ double t247910 = ({ double t247907 = x_104772; (t247907 * ({ Value t247906 = element(e_104756, 0.0); (num(t247906) - num(element(p_104769, 0.0))); })); }); (t247910 + ({ double t247909 = z_104773; (t247909 * ({ Value t247908 = element(e_104756, 2.0); (num(t247908) - num(element(p_104769, 2.0))); })); })); }); put(t_104774, Value((j_104775 + 2.0)), Value(t247911)); t247911; });
(void)({ const double t247912 = y_104759; put(t_104774, Value((j_104775 + 3.0)), Value(t247912)); t247912; });
}
} }
return l_104753;
}
// seat2 149710
Value w17778(const Call& c) { Globals& G = *now_; (void)c;     Value i_105061 = c[0]; 
Value C7_105062 = ({ Value t248473; t248473 = ({ const Value t248474 = element(G.ENDS_940, i_105061); if (t248474.none()) goto L248472; get(t248474, NM(1573), SITE(158437)); }); L248472: t248473; });
return Value((truthy(({ const bool t248475 = !truthy(C7_105062); t248475 ? Value(t248475) : get(element(G.ENDS_940, i_105061), NM(212), SITE(158440)); })) ? 0.0 : (equal(get(C7_105062, NM(271), SITE(158439)), TX(13)) ? (-0.35) : (equal(get(C7_105062, NM(271), SITE(158438)), TX(9)) ? 0.35 : 0.0))));
}
// function 151136
Value w17889(const Call& c) { (void)c;     Value p_105788 = c[0]; 
return element(p_105788, 0.0);
}
// r4 151901
double f17944(Box* q2_105980) { 
(void)(q2_105980->v = Value((std::sin(((num(q2_105980->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_105980->v = Value(({ Value t250577 = q2_105980->v; (num(t250577) - std::floor(num(q2_105980->v))); }))));
}
// hit 152140
Value w17962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_106065 = c[0]; 
if (truthy(({ const Value t250910 = get(self, NM(101), SITE(160501)); !truthy(t250910) ? t250910 : Value((std::fabs(({ Value t250909 = get(self, NM(101), SITE(160502)); (num(t250909) - num(get(self, NM(166), SITE(160503)))); })) < 6.0)); }))) {
(void)({ const Value t250911 = get(self, NM(101), SITE(160504)); set(self, NM(166), t250911, SITE(160505)); t250911; });
}
bool bike3_106066 = equal(get(self, NM(83), SITE(160506)), TX(772));
(void)({ const Value t250914 = ({ Obj* t250912 = object(7); copyInto(t250912, ({ const Value t250913[] = {kmh_106065, get(self, NM(83), SITE(160507))}; call(G.blow_4577, undefined, t250913, uint32_t(2)); })); t250912->put(NM(2909), Value(0.0)); t250912->put(NM(492), listed({call(G.bi_4564, undefined, nullptr, uint32_t(0)), call(G.bi_4564, undefined, nullptr, uint32_t(0)), call(G.bi_4564, undefined, nullptr, uint32_t(0)), call(G.bi_4564, undefined, nullptr, uint32_t(0)), call(G.bi_4564, undefined, nullptr, uint32_t(0)), call(G.bi_4564, undefined, nullptr, uint32_t(0))})); t250912->put(NM(3240), Value(false)); t250912->put(NM(993), Value(false)); t250912->put(NM(440), Value((-1.0))); t250912->put(NM(211), Value((bike3_106066 || equal(get(self, NM(83), SITE(160508)), TX(4196))))); Value{t250912}; }); set(self, NM(2194), t250914, SITE(160509)); t250914; });
if (truthy(({ const bool t250915 = bike3_106066; !t250915 ? Value(t250915) : get(get(self, NM(2194), SITE(160510)), NM(2162), SITE(160511)); }))) {
(void)({ const Value t250916 = self; invoke(t250916, NM(3768), SITE(160512), nullptr, uint32_t(0)); });
}
return undefined;
}
// suit 152215
Value w17969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Obj* t251048 = object(2); copyInto(t251048, get(G.LOOKS5_5052, NM(362), SITE(160624))); copyInto(t251048, ({ const Value t251049[] = {get(self, NM(495), SITE(160625)), ({ const Value t251054 = get(self, NM(1750), SITE(160626)); truthy(t251054) ? t251054 : ({ Value t251051; t251051 = ({ const Value t251053 = ({ const Value t251052[] = {get(self, NM(425), SITE(160627))}; call(G.worn_383, undefined, t251052, uint32_t(1)); }); if (t251053.none()) goto L251050; get(t251053, NM(186), SITE(160628)); }); L251050: t251051; }); })}; call(G.dress_726, undefined, t251049, uint32_t(2)); })); Value{t251048}; });
}
// floor 155167
Value w18176(const Call& c) { (void)c;   const Value f3_107556 = c.fn->held_()[0];   
return Value((truthy(get(f3_107556, NM(260), SITE(165164))) ? 0.797 : 0.715));
}
// setup 156052
Value w18288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t256994 = c[0]; if (t256994.undef()) t256994 = TX(52); Value to2_108010 = t256994; 
Value e_108011 = ({ const Value t256999 = ({ const Value t256995 = get(self, NM(476), SITE(166134)); ({ const Value t256996[] = {TX(14251)}; invoke(t256995, NM(2574), SITE(166135), t256996, uint32_t(1)); }); }); truthy(t256999) ? t256999 : ({ const Value t256997 = get(self, NM(476), SITE(166136)); ({ const Value t256998[] = {TX(14252)}; invoke(t256997, NM(2574), SITE(166137), t256998, uint32_t(1)); }); }); }); Value b_108012 = ({ const Value t257000 = global(NM(5), SITE(166138)); ({ const Value t257001[] = {TX(14253)}; invoke(t257000, NM(41), SITE(166139), t257001, uint32_t(1)); }); });
(void)({ const Value t257002 = TX(14254); set(b_108012, NM(2554), t257002, SITE(166140)); t257002; });
(void)({ const Value t257003 = glue({TX(14255), to2_108010, TX(5095), (equal(to2_108010, TX(52)) ? TX(14256) : TX(14257)), TX(5147)}); set(b_108012, NM(108), t257003, SITE(166141)); t257003; });
(void)({ const Value t257004 = e_108011; ({ const Value t257005[] = {b_108012}; invoke(t257004, NM(1291), SITE(166142), t257005, uint32_t(1)); }); });
(void)({ const Value t257006 = b_108012; ({ const Value t257007[] = {made(SHAPE(2528), {TX(3025)})}; invoke(t257006, NM(3875), SITE(166143), t257007, uint32_t(1)); }); });
return undefined;
}
// along2 156186
Value w18304(const Call& c) { (void)c;     Value a2_108049 = c[0]; Value k_108050 = c[1]; 
double n3_108051 = (num(lengthOf(a2_108049, SITE(166253))) - 1.0);
if (less(k_108050, Value(0.0), 2)) {
return element(a2_108049, 0.0);
}
if (less(k_108050, Value(n3_108051), 3)) {
return element(a2_108049, n3_108051);
}
double i_108052 = double(i32(num(k_108050)) | i32(0.0)); double f3_108053 = (num(k_108050) - i_108052); double d_108054 = ({ Value t257103 = element(a2_108049, (i_108052 + 1.0)); (num(t257103) - num(element(a2_108049, i_108052))); });
if ((d_108054 <= 0.0)) {
return add(element(a2_108049, i_108052), Value((d_108054 * f3_108053)));
}
double u_108056 = f18305(((i_108052 > 0.0) ? ({ Value t257104 = element(a2_108049, i_108052); (num(t257104) - num(element(a2_108049, (i_108052 - 1.0)))); }) : 0.0), d_108054); double v_108057 = f18305(d_108054, (((i_108052 + 2.0) <= n3_108051) ? ({ Value t257105 = element(a2_108049, (i_108052 + 2.0)); (num(t257105) - num(element(a2_108049, (i_108052 + 1.0)))); }) : d_108054));
return add(element(a2_108049, i_108052), Value((f3_108053 * (u_108056 + (f3_108053 * ((((3.0 * d_108054) - (2.0 * u_108056)) - v_108057) + (f3_108053 * ((u_108056 + v_108057) - (2.0 * d_108054)))))))));
}
// leave 156824
Value w18347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(450), SITE(166630)))) {
return undefined;
}
(void)({ const Value t257508 = self; ({ const Value t257509[] = {get(G.SAY4_5201, NM(3903), SITE(166631))}; invoke(t257508, NM(1173), SITE(166632), t257509, uint32_t(1)); }); });
(void)({ const bool t257510 = false; set(self, NM(450), Value(t257510), SITE(166633)); t257510; });
return undefined;
}
// backs 157628
Value w18406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108522 = c[0]; 
{ double i_108523 = 0.0;
for (; ({ double t258501 = i_108523; less(Value(t258501), get(H7_108522, NM(126), SITE(167542)), 0); }); (i_108523 = (i_108523 + 1.0))) {
{
Value b_108524 = ({ Value t258502 = get(H7_108522, NM(292), SITE(167543)); element(t258502, i_108523); }); double g_108525 = ({ double t258505 = ({ Value t258503 = get(self, NM(103), SITE(167544)); (num(t258503) - num(get(b_108524, NM(103), SITE(167545)))); }); (t258505 - (num(({ Value t258504 = get(b_108524, NM(85), SITE(167546)); add(t258504, get(self, NM(85), SITE(167547))); })) / 2.0)); });
if ((((!equal(b_108524, self) && (g_108525 > (-1.0))) && (g_108525 < (1.2 + (1.5 * num(get(b_108524, NM(296), SITE(167548))))))) && ({ double t258508 = std::fabs(({ Value t258506 = get(b_108524, NM(8), SITE(167549)); (num(t258506) - num(get(self, NM(8), SITE(167550)))); })); (t258508 < ((num(({ Value t258507 = get(b_108524, NM(4), SITE(167551)); add(t258507, get(self, NM(4), SITE(167552))); })) / 2.0) + 0.2)); }))) {
return Value(false);
}
}
} }
return Value(true);
}
// function 159705
Value w18809(const Call& c) { (void)c;     Value e_109415 = c[0]; 
return Value(1.0);
}
// function 159868
Value w18917(const Call& c) { Globals& G = *now_; (void)c;     Value e_109528 = c[0]; 
return Value((({ double t263062 = ({ double t263059 = ({ Value t263056 = ({ const Value t263053 = e_109528; ({ const Value t263054[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t263053, NM(678), SITE(171161), t263054, uint32_t(3)); }); }); (num(t263056) * num(({ const Value t263055[] = {get(e_109528, NM(490), SITE(171162)), Value(22.0), Value(27.0)}; call(G.up4_5342, undefined, t263055, uint32_t(3)); }))); }); (t263059 * num(({ const Value t263057 = e_109528; ({ const Value t263058[] = {Value(4.0), Value(14.0)}; invoke(t263057, NM(651), SITE(171163), t263058, uint32_t(2)); }); }))); }); (t263062 * num(({ const Value t263060 = e_109528; ({ const Value t263061[] = {TX(492), TX(628), TX(2054)}; invoke(t263060, NM(81), SITE(171164), t263061, uint32_t(3)); }); }))); }) * 2.0));
}
// function 159895
Value w18943(const Call& c) { Globals& G = *now_; (void)c;     Value e_109554 = c[0]; 
return Value(({ double t263263 = ({ double t263261 = ({ double t263258 = ({ Value t263256 = ({ const Value t263252 = e_109554; ({ const Value t263253[] = {Value(196.0), Value(280.0)}; invoke(t263252, NM(678), SITE(171270), t263253, uint32_t(2)); }); }); (num(t263256) * (0.5 + (0.5 * num(({ const Value t263254 = e_109554; ({ const Value t263255[] = {Value(51.0)}; invoke(t263254, NM(96), SITE(171271), t263255, uint32_t(1)); }); }))))); }); (t263258 * num(({ Value t263257 = get(e_109554, NM(426), SITE(171272)); add(t263257, get(e_109554, NM(607), SITE(171273))); }))); }); (t263261 * num(({ const Value t263259 = e_109554; ({ const Value t263260[] = {TX(265), TX(179), TX(14430), TX(14434), TX(492)}; invoke(t263259, NM(81), SITE(171274), t263260, uint32_t(5)); }); }))); }); (t263263 * num(({ const Value t263262[] = {get(e_109554, NM(490), SITE(171275)), Value(9.0), Value(14.0)}; call(G.up4_5342, undefined, t263262, uint32_t(3)); }))); }));
}
// any 160808
Value w19075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_110003 = c[0]; 
Value L5_110004 = ({ const Value t265056 = ({ const Value t265055 = self; Value t265054 = get(t265055, NM(4113), SITE(172884)); if (!truthy(t265054)) { t265054 = construct(global(NM(679), SITE(172886)), nullptr, uint32_t(0)); set(t265055, NM(4113), t265054, SITE(172885)); } t265054; }); ({ const Value t265057[] = {name_110003}; invoke(t265056, NM(75), SITE(172887), t265057, uint32_t(1)); }); });
if (!truthy(L5_110004)) {
(void)({ const Value t265058 = get(self, NM(4113), SITE(172888)); ({ const Value t265059[] = {name_110003, (L5_110004 = ({ const Value t265062 = ({ const Value t265060 = global(NM(50), SITE(172889)); ({ const Value t265061[] = {get(self, NM(3976), SITE(172890))}; invoke(t265060, NM(112), SITE(172891), t265061, uint32_t(1)); }); }); ({ const Value t265063[] = {Value(function(w19076, "", 1, {name_110003}, 2))}; invoke(t265062, NM(70), SITE(172892), t265063, uint32_t(1)); }); }))}; invoke(t265058, NM(76), SITE(172893), t265059, uint32_t(2)); }); });
}
return L5_110004;
}
// recall 161052
Value w19102(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110093 = c[0]; 
(void)({ const Value t265398 = get(self, NM(4101), SITE(173212)); ({ const Value t265399[] = {k_110093}; invoke(t265398, NM(2), SITE(173213), t265399, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(4101), SITE(173214)), SITE(173215)), Value(2.0), 1)) {
(void)({ const Value t265400 = get(self, NM(4101), SITE(173216)); invoke(t265400, NM(224), SITE(173217), nullptr, uint32_t(0)); });
}
return undefined;
}
// F6 161184
Value f19125(Value type_110149, Value f3_110150, Value q2_110151, Value c2_110140) { 
Value b_110152 = ({ const Value t265666 = c2_110140; invoke(t265666, NM(4042), SITE(173515), nullptr, uint32_t(0)); });
(void)({ const Value t265667 = type_110149; set(b_110152, NM(199), t265667, SITE(173516)); t265667; });
(void)({ const Value t265668 = f3_110150; set(get(b_110152, NM(4043), SITE(173517)), NM(114), t265668, SITE(173518)); t265668; });
if (truthy(q2_110151)) {
(void)({ const Value t265669 = q2_110151; set(get(b_110152, NM(1253), SITE(173519)), NM(114), t265669, SITE(173520)); t265669; });
}
return b_110152;
}
// function 162993
Value w19348(const Call& c) { (void)c;   const Value n3_111041 = c.fn->held_()[0];  Value m3_111042 = c[0]; Value q2_111043 = c[1]; 
Value v_111044 = (truthy(n3_111041) ? Value(({ Value t268326 = element(q2_111043, 1.0); f19340(t268326, element(q2_111043, 0.0)); })) : element(q2_111043, 1.0));
return (less(v_111044, element(m3_111042, 1.0), 1) ? listed({element(q2_111043, 0.0), v_111044}) : m3_111042);
}
// far6 164429
Value w19500(const Call& c) { Globals& G = *now_; (void)c;     Value m3_111930 = c[0]; 
return Value((num(m3_111930) / (truthy(call(G.mile_5430, undefined, nullptr, uint32_t(0))) ? 1609.344 : 1000.0)));
}
// function 164499
Value w19509(const Call& c) { (void)c;     Value q2_111969 = c[0]; 
return element(q2_111969, 0.0);
}
// slows 164915
Value w19533(const Call& c) { (void)c;     Value q2_112059 = c[0]; 
for (Walk t270785(get(q2_112059, NM(100), SITE(177902))); t270785.next();) { Value b_112060 = t270785.now();
(void)({ const double t270786 = 0.0; set(b_112060, NM(296), Value(t270786), SITE(177903)); t270786; });
}
(void)({ const double t270787 = 0.0; set(q2_112059, NM(203), Value(t270787), SITE(177904)); t270787; });
return Value(function(w19534, "", 2, {q2_112059}, 2));
}
// along 165006
Value w19545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(({ const Value t270873 = ({ const Value t270872 = get(self, NM(664), SITE(178018)); !truthy(t270872) ? t270872 : Value(equal(({ Value t270870; t270870 = ({ const Value t270871 = get(self, NM(81), SITE(178019)); if (t270871.none()) goto L270869; get(t270871, NM(83), SITE(178020)); }); L270869: t270870; }), TX(54))); }); !truthy(t270873) ? t270873 : Value(less(get(self, NM(442), SITE(178021)), Value(11.8), 0)); })) ? 1.2 : 0.0));
}
// rest3 166871
Value w19697(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_112768 = get(self, NM(1595), SITE(180575));
(void)({ const Value t273405 = null; set(self, NM(1595), t273405, SITE(180576)); t273405; });
(void)({ Value t273407; t273407 = ({ const Value t273408 = r4_112768; if (t273408.none()) goto L273406; invoke(t273408, NM(101), SITE(180577), nullptr, uint32_t(0)); }); L273406: t273407; });
return undefined;
}
// load 166877
Value w19698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t273410 = ({ const Value t273409 = get(self, NM(1849), SITE(180578)); !truthy(t273409) ? t273409 : Value(!truthy(get(self, NM(1595), SITE(180579)))); }); !truthy(t273410) ? t273410 : Value(!truthy(get(self, NM(2953), SITE(180580)))); }))) {
(void)({ const Value t273415 = ({ const Value t273413 = ({ const Value t273411 = global(NM(3238), SITE(180581)); ({ const Value t273412[] = {G.ride_exports_4803}; invoke(t273411, NM(3239), SITE(180582), t273412, uint32_t(1)); }); }); ({ const Value t273414[] = {Value(function(w19699, "", 1, {self}, 2)), Value(function(w19700, "", 1, {self}, 2))}; invoke(t273413, NM(1332), SITE(180583), t273414, uint32_t(2)); }); }); set(self, NM(2953), t273415, SITE(180584)); t273415; });
}
return undefined;
}
// function 168043
Value w19813(const Call& c) { (void)c;     Value q2_113332 = c[0]; 
return ({ const Value t275442[] = {q2_113332, Value(900.0)}; call(global(NM(223), SITE(183004)), undefined, t275442, uint32_t(2)); });
}
// X 168635
double f19878(double o_113618, Value z_113619, double vx_113596, double eye5_113608, double bend4_113604, double K2_113606) { 
return (vx_113596 + ((((o_113618 - eye5_113608) + (((bend4_113604 * num(z_113619)) * num(z_113619)) * 0.5)) * K2_113606) / num(z_113619)));
}
// constructor 169863
Value w19971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value track3_114058 = c[0]; Value level2_114059 = c[1]; Value seed2_114060 = c[2]; Value o_114061 = c[3]; 
(void)({ const Value t277527[] = {track3_114058, level2_114059, seed2_114060, o_114061}; superCall(self, c.fn, t277527, uint32_t(4), fresh); });
(void)({ const bool t277528 = false; set(self, NM(3991), Value(t277528), SITE(184907)); t277528; });
(void)({ const Value t277529 = construct(global(NM(679), SITE(184908)), nullptr, uint32_t(0)); set(self, NM(1625), t277529, SITE(184909)); t277529; });
(void)({ const double t277530 = 0.0; set(self, NM(502), Value(t277530), SITE(184910)); t277530; });
return self;
}
// none 171092
Value w20059(const Call& c) { (void)c;      
return TX(15027);
}
// ask 171139
Value w20071(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(15071), TX(15072), TX(15073)}), listed({TX(3057), TX(15074), TX(15075)})})});
}
// tease 171299
Value w20121(const Call& c) { (void)c;      
return TX(15286);
}
// only 171386
Value w20150(const Call& c) { Globals& G = *now_; (void)c;     Value x_114388 = c[0]; 
return ({ const Value t278343 = ({ const Value t278342[] = {x_114388}; call(G.know_5665, undefined, t278342, uint32_t(1)); }); !truthy(t278343) ? t278343 : Value(equal(get(get(x_114388, NM(550), SITE(185957)), NM(4300), SITE(185958)), TX(3491))); });
}
// lines 171501
Value w20191(const Call& c) { Globals& G = *now_; (void)c;     Value x_114423 = c[0]; 
return ({ Arr* t278370 = array(10); t278370->push(listed({TX(2), TX(15519)})); spread(t278370, (truthy(({ const Value t278371[] = {x_114423}; call(G.know_5665, undefined, t278371, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2649), TX(15520), TX(15521)}), listed({TX(2), TX(15522)}), listed({TX(3158), TX(15523), TX(2579)})}))); t278370->push(listed({TX(248), TX(5253)})); t278370->push(listed({TX(2649), TX(15524), TX(14948)})); t278370->push(listed({TX(3158), TX(15525), TX(2579)})); t278370->push(listed({TX(15108), TX(15526), TX(15527)})); t278370->push(listed({TX(2649), TX(15528), TX(15529)})); t278370->push(listed({TX(2), TX(15530)})); spread(t278370, (truthy(get(get(x_114423, NM(116), SITE(185986)), NM(2214), SITE(185987))) ? listed({listed({TX(15108), TX(15531), TX(15127)}), listed({TX(2), TX(15532)})}) : Value(array()))); t278370->push(listed({TX(2649), TX(15533), TX(15534)})); Value{t278370}; });
}
// log 171602
Value w20212(const Call& c) { (void)c;      
return TX(15630);
}
// function 172867
Value w20436(const Call& c) { (void)c;   const Value n3_114792 = c.fn->held_()[0];  Value h4_114793 = c[0]; 
return Value(equal(get(h4_114793, NM(126), SITE(186470)), n3_114792));
}
// function 173473
Value w20594(const Call& c) { (void)c;     Value x_114967 = c[0]; 
return get(x_114967, NM(116), SITE(186746));
}
// order 173553
Value w20613(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115013 = c[0]; Value i_115014 = c[1]; Value v_115015 = c[2]; 
(void)({ const Value t279356[] = {s2_115013}; call(G.free2_5893, undefined, t279356, uint32_t(1)); });
(void)(i_115014 = Value(num(i_115014)));
(void)({ const Value t279357[] = {({ const Value t279362 = ({ const Value t279358[] = {i_115014}; call(G.forNew_5798, undefined, t279358, uint32_t(1)); }); !truthy(t279362) ? t279362 : Value(({ Value t279361 = get(({ Value t279359 = G.CARS6_5716; element(t279359, i_115014); }), NM(2162), SITE(186869)); less(t279361, ({ const Value t279360[] = {s2_115013}; call(G.tier_5875, undefined, t279360, uint32_t(1)); }), 2); })); }), TX(16023)}; call(G.need2_5892, undefined, t279357, uint32_t(2)); });
(void)({ const Value t279363[] = {Value(less(lengthOf(get(s2_115013, NM(1508), SITE(186870)), SITE(186871)), Value(4.0), 0)), TX(16005)}; call(G.need2_5892, undefined, t279363, uint32_t(2)); });
(void)({ const Value t279364[] = {element(({ Value t279365 = G.PAINTS_371; element(t279365, i_115014); }), v_115015), TX(16024)}; call(G.need2_5892, undefined, t279364, uint32_t(2)); });
Value p_115016 = ({ const Value t279366[] = {s2_115013, i_115014}; call(G.newPrice_5797, undefined, t279366, uint32_t(2)); });
(void)({ const Value t279367[] = {s2_115013, p_115016}; call(G.cash_5895, undefined, t279367, uint32_t(2)); });
(void)f5762(s2_115013, Value((-num(p_115016))), TX(3571));
Value car3_115017 = f5764(s2_115013, i_115014, Value(0.0));
(void)({ const Value t279368 = global(NM(50), SITE(186872)); ({ const Value t279369[] = {car3_115017, made(SHAPE(2824), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_115016, Value(num(v_115015)), add(({ const Value t279370[] = {s2_115013}; call(G.stamp2_5819, undefined, t279370, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(910), {get(({ Value t279371 = G.CARS6_5716; element(t279371, i_115014); }), NM(484), SITE(186873)), Value(98.0)}), glue({TX(16025), ({ const Value t279372[] = {i_115014}; call(G.carName_5722, undefined, t279372, uint32_t(1)); }), TX(2834), ({ const Value t279374 = get(element(({ Value t279373 = G.PAINTS_371; element(t279373, i_115014); }), v_115015), NM(126), SITE(186874)); invoke(t279374, NM(2192), SITE(186875), nullptr, uint32_t(0)); }), TX(16026), ({ const Value t279375[] = {i_115014, TX(3532), TX(3533)}; call(G.by2_5733, undefined, t279375, uint32_t(3)); }), TX(16027)})})}; invoke(t279368, NM(55), SITE(186876), t279369, uint32_t(2)); }); });
(void)({ const Value t279376 = get(s2_115013, NM(1508), SITE(186877)); ({ const Value t279377[] = {car3_115017}; invoke(t279376, NM(2), SITE(186878), t279377, uint32_t(1)); }); });
(void)({ Value t279380 = get(s2_115013, NM(2142), SITE(186881)); ({ const Value t279379 = add(({ const Value t279378 = get(get(s2_115013, NM(2142), SITE(186879)), NM(2348), SITE(186880)); truthy(t279378) ? t279378 : Value(0.0); }), Value(1.0)); set(t279380, NM(2348), t279379, SITE(186882)); t279379; }); });
(void)({ const Value t279381[] = {s2_115013, glue({TX(16028), ({ const Value t279382[] = {i_115014}; call(G.carName_5722, undefined, t279382, uint32_t(1)); }), TX(3786), ({ const Value t279384 = get(element(({ Value t279383 = G.PAINTS_371; element(t279383, i_115014); }), v_115015), NM(126), SITE(186883)); invoke(t279384, NM(2192), SITE(186884), nullptr, uint32_t(0)); }), TX(3037), ({ const Value t279385[] = {p_115016}; call(G.money_5705, undefined, t279385, uint32_t(1)); }), TX(16029)})}; call(G.note_5782, undefined, t279381, uint32_t(2)); });
return undefined;
}
// function 173589
Value w20617(const Call& c) { (void)c;   const Value c2_115026 = c.fn->held_()[0];  Value x_115028 = c[0]; 
return Value(!equal(x_115028, c2_115026));
}
// set 173805
Value w20636(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115113 = c[0]; Value id_115114 = c[1]; Value k_115115 = c[2]; Value v_115116 = c[3]; 
Value e_115117 = get(s2_115113, NM(2239), SITE(187148)); Value c2_115118 = (truthy(e_115117) ? ({ const Value t279772[] = {s2_115113}; call(G.carOf2_5916, undefined, t279772, uint32_t(1)); }) : ({ const Value t279773[] = {s2_115113, id_115114}; call(G.own8_5820, undefined, t279773, uint32_t(2)); }));
(void)({ const Value t279774[] = {({ const Value t279780 = ({ const Value t279776 = ({ const Value t279775 = c2_115118; !truthy(t279775) ? t279775 : Value((!truthy(e_115117) || equal(get(e_115117, NM(1912), SITE(187149)), TX(3636)))); }); !truthy(t279776) ? t279776 : Value(!truthy(get(c2_115118, NM(2166), SITE(187150)))); }); !truthy(t279780) ? t279780 : Value(!truthy(({ Value t279778; t279778 = ({ const Value t279779 = e_115117; if (t279779.none()) goto L279777; get(t279779, NM(233), SITE(187151)); }); L279777: t279778; }))); }), TX(16081)}; call(G.need2_5892, undefined, t279774, uint32_t(2)); });
Value l_115119 = element(({ const Value t279781[] = {c2_115118}; call(G.tuneLimits_5931, undefined, t279781, uint32_t(1)); }), k_115115);
(void)({ const Value t279782[] = {({ const Value t279785 = l_115119; !truthy(t279785) ? t279785 : ({ const Value t279783 = listed({TX(4819), TX(5225)}); ({ const Value t279784[] = {k_115115}; invoke(t279783, NM(443), SITE(187152), t279784, uint32_t(1)); }); }); }), TX(16082)}; call(G.need2_5892, undefined, t279782, uint32_t(2)); });
(void)({ const Value t279789 = ({ Obj* t279786 = object(2); copyInto(t279786, get(c2_115118, NM(76), SITE(187153))); { const Name k_ = nameOf(k_115115); t279786->put(k_, ({ const Value t279787[] = {({ const Value t279788[] = {Value(num(v_115116)), element(l_115119, 0.0), element(l_115119, 1.0)}; call(G.clamp40_5701, undefined, t279788, uint32_t(3)); })}; call(G.r2_5702, undefined, t279787, uint32_t(1)); })); } Value{t279786}; }); set(c2_115118, NM(76), t279789, SITE(187154)); t279789; });
if (truthy(({ Value t279791; t279791 = ({ const Value t279792 = e_115117; if (t279792.none()) goto L279790; get(t279792, NM(2289), SITE(187155)); }); L279790: t279791; }))) {
(void)({ const Value t279796 = ({ const Value t279793[] = {e_115117, ({ const Value t279794[] = {c2_115118, get(e_115117, NM(1450), SITE(187156)), ({ const Value t279795[] = {e_115117}; call(G.groundOf_5806, undefined, t279795, uint32_t(1)); })}; call(G.expected_5813, undefined, t279794, uint32_t(3)); })}; call(G.clampDial_5932, undefined, t279793, uint32_t(2)); }); set(e_115117, NM(2290), t279796, SITE(187157)); t279796; });
}
return undefined;
}
// RANK 175326
Value w20748(const Call& c) { (void)c;     Value q2_115366 = c[0]; 
return (truthy(get(q2_115366, NM(1571), SITE(187846))) ? Value(3.0) : (equal(get(q2_115366, NM(221), SITE(187845)), TX(3551)) ? Value(12.0) : (truthy(get(q2_115366, NM(127), SITE(187844))) ? Value(9.0) : ({ const Value t280610 = ({ Value t280609 = made(SHAPE(2837), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t280609, get(q2_115366, NM(83), SITE(187843))); }); !t280610.none() ? t280610 : Value(0.0); }))));
}
// function 175431
Value w20785(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115410 = c.fn->held_()[0];  Value c2_115436 = c[0]; 
return ({ const bool t280846 = less(get(c2_115436, NM(1620), SITE(188129)), Value(800.0), 0); !t280846 ? Value(t280846) : ({ const Value t280845[] = {s2_115410, c2_115436}; call(G.ready6_5817, undefined, t280845, uint32_t(2)); }); });
}
// function 175485
Value w20797(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115483 = c[0]; 
return ({ const Value t281167[] = {q2_115483}; call(G.sec5_5707, undefined, t281167, uint32_t(1)); });
}
// slip 175510
Value w20815(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115515 = c[0]; 
Value p_115516 = get(s2_115515, NM(2206), SITE(188560));
if (truthy(get(p_115516, NM(695), SITE(188561)))) {
return made(SHAPE(2867), {TX(3023), get(p_115516, NM(91), SITE(188562)), ({ const Value t281287 = ({ const Value t281285 = ({ Arr* t281281 = array(2); t281281->push(({ Value t281283; t281283 = ({ const Value t281284 = get(p_115516, NM(2313), SITE(188563)); if (t281284.none()) goto L281282; get(t281284, NM(174), SITE(188564)); }); L281282: t281283; })); spread(t281281, get(p_115516, NM(210), SITE(188565))); Value{t281281}; }); ({ const Value t281286[] = {global(NM(332), SITE(188566))}; invoke(t281285, NM(70), SITE(188567), t281286, uint32_t(1)); }); }); ({ const Value t281288[] = {TX(67)}; invoke(t281287, NM(17), SITE(188568), t281288, uint32_t(1)); }); }), (looseEqual(get(p_115516, NM(2185), SITE(188571)), null) ? null : made(SHAPE(2868), {get(p_115516, NM(2185), SITE(188569)), get(p_115516, NM(2312), SITE(188570))})), ({ Arr* t281289 = array(4); t281289->push(listed({TX(16472), ({ const Value t281290[] = {get(p_115516, NM(57), SITE(188572))}; call(G.kms_5960, undefined, t281290, uint32_t(1)); })})); spread(t281289, (truthy(get(p_115516, NM(267), SITE(188577))) ? listed({listed({TX(16473), ({ const Value t281291[] = {get(p_115516, NM(267), SITE(188573))}; call(G.kms_5960, undefined, t281291, uint32_t(1)); })})}) : (({ Value t281293 = get(p_115516, NM(474), SITE(188575)); less(t281293, add(get(p_115516, NM(57), SITE(188576)), Value(0.5)), 1); }) ? listed({listed({TX(16474), ({ const Value t281292[] = {get(p_115516, NM(474), SITE(188574))}; call(G.kms_5960, undefined, t281292, uint32_t(1)); })})}) : Value(array())))); spread(t281289, ({ const Value t281295 = ({ const Value t281294 = get(p_115516, NM(2238), SITE(188578)); truthy(t281294) ? t281294 : Value(array()); }); ({ const Value t281296[] = {Value(function(w20816, "", 1, {}, 2))}; invoke(t281295, NM(16), SITE(188579), t281296, uint32_t(1)); }); })); spread(t281289, (truthy(({ const Value t281299 = get(p_115516, NM(2148), SITE(188583)); !truthy(t281299) ? t281299 : Value(!looseEqual(get(p_115516, NM(2185), SITE(188584)), null)); })) ? listed({listed({TX(16468), ({ const Value t281297[] = {get(p_115516, NM(2148), SITE(188580))}; call(G.kms_5960, undefined, t281297, uint32_t(1)); })}), listed({TX(16475), (truthy(get(p_115516, NM(441), SITE(188582))) ? add(TX(5093), ({ const Value t281298[] = {get(p_115516, NM(441), SITE(188581))}; call(G.money_5705, undefined, t281298, uint32_t(1)); })) : TX(16476))})}) : Value(array()))); Value{t281289}; }), get(p_115516, NM(1331), SITE(188585)), ({ const Value t281300 = G.ROADDO_5846; ({ const Value t281301[] = {Value(function(w20817, "", 1, {p_115516}, 2))}; invoke(t281300, NM(16), SITE(188586), t281301, uint32_t(1)); }); }), listed({made(SHAPE(848), {TX(2), TX(2), listed({({ const Value t281302[] = {(truthy(get(p_115516, NM(2210), SITE(188587))) ? TX(16477) : TX(3340)), listed({TX(2612)}), made(SHAPE(901), {Value(true)})}; call(G.ch_5962, undefined, t281302, uint32_t(3)); })})})})});
}
return made(SHAPE(2869), {TX(3023), (truthy(get(p_115516, NM(2250), SITE(188589))) ? TX(16478) : get(p_115516, NM(91), SITE(188588))), ({ const Value t281306 = ({ const Value t281304 = ({ Arr* t281303 = array(2); t281303->push(get(p_115516, NM(2360), SITE(188590))); spread(t281303, get(p_115516, NM(1883), SITE(188591))); Value{t281303}; }); ({ const Value t281305[] = {global(NM(332), SITE(188592))}; invoke(t281304, NM(70), SITE(188593), t281305, uint32_t(1)); }); }); ({ const Value t281307[] = {TX(67)}; invoke(t281306, NM(17), SITE(188594), t281307, uint32_t(1)); }); }), ({ Arr* t281308 = array(2); spread(t281308, ({ const Value t281310 = ({ const Value t281309 = get(p_115516, NM(2238), SITE(188595)); truthy(t281309) ? t281309 : Value(array()); }); ({ const Value t281311[] = {Value(function(w20818, "", 1, {}, 2))}; invoke(t281310, NM(16), SITE(188596), t281311, uint32_t(1)); }); })); spread(t281308, (less(({ Value t281317; t281317 = ({ const Value t281318 = get(p_115516, NM(2238), SITE(188599)); if (t281318.none()) goto L281316; lengthOf(t281318, SITE(188600)); }); L281316: t281317; }), Value(1.0), 1) ? listed({listed({TX(16479), ({ const Value t281312[] = {({ const Value t281313[] = {({ const Value t281314 = get(p_115516, NM(2238), SITE(188597)); ({ const Value t281315[] = {Value(function(w20819, "", 1, {}, 2))}; invoke(t281314, NM(16), SITE(188598), t281315, uint32_t(1)); }); })}; call(G.sum3_5704, undefined, t281313, uint32_t(1)); })}; call(G.plus_5784, undefined, t281312, uint32_t(1)); })})}) : Value(array()))); Value{t281308}; }), get(p_115516, NM(2088), SITE(188601)), listed({made(SHAPE(848), {TX(2), ({ const Value t281324 = ({ Value t281320; t281320 = ({ const Value t281323 = ({ const Value t281321 = get(s2_115515, NM(2277), SITE(188602)); ({ const Value t281322[] = {Value((-1.0))}; invoke(t281321, NM(81), SITE(188603), t281322, uint32_t(1)); }); }); if (t281323.none()) goto L281319; get(t281323, NM(174), SITE(188604)); }); L281319: t281320; }); truthy(t281324) ? t281324 : TX(2); }), listed({({ const Value t281325[] = {TX(3340), listed({TX(2612)}), made(SHAPE(901), {Value(true)})}; call(G.ch_5962, undefined, t281325, uint32_t(3)); })})})})});
}
// function 175530
Value w20836(const Call& c) { (void)c;     Value x_115558 = c[0]; 
return ({ const Value t281674 = ({ const Value t281673 = get(x_115558, NM(2115), SITE(188908)); truthy(t281673) ? t281673 : get(x_115558, NM(817), SITE(188909)); }); truthy(t281674) ? t281674 : get(x_115558, NM(2307), SITE(188910)); });
}
// function 175530
Value w20839(const Call& c) { (void)c;   const Value c2_115544 = c.fn->held_()[0]; const Value k_115545 = c.fn->held_()[1];  Value j_115561 = c[0]; 
return Value((((((((!(equal(j_115561, TX(3526)) && (less(get(c2_115544, NM(2000), SITE(188913)), Value(75.0), 1) || less(get(c2_115544, NM(2000), SITE(188914)), Value(0.0), 2))) && !(equal(j_115561, TX(3517)) && less(get(c2_115544, NM(2000), SITE(188915)), Value(90.0), 1))) && !truthy(({ const bool t281676 = equal(j_115561, TX(3516)); !t281676 ? Value(t281676) : ({ const bool t281675 = (less(get(c2_115544, NM(2000), SITE(188916)), Value(45.0), 1) || less(get(k_115545, NM(2245), SITE(188917)), Value(100000.0), 1)); t281675 ? Value(t281675) : get(c2_115544, NM(456), SITE(188918)); }); }))) && !truthy(({ const Value t281679 = get(c2_115544, NM(288), SITE(188919)); !truthy(t281679) ? t281679 : ({ const Value t281677 = listed({TX(3526), TX(3517)}); ({ const Value t281678[] = {j_115561}; invoke(t281677, NM(443), SITE(188920), t281678, uint32_t(1)); }); }); }))) && !truthy(({ const Value t281682 = get(c2_115544, NM(687), SITE(188921)); !truthy(t281682) ? t281682 : ({ const Value t281680 = listed({TX(3526), TX(3517)}); ({ const Value t281681[] = {j_115561}; invoke(t281680, NM(443), SITE(188922), t281681, uint32_t(1)); }); }); }))) && !(equal(j_115561, TX(178)) && less(get(c2_115544, NM(2007), SITE(188923)), Value(80.0), 1))) && !(equal(j_115561, TX(3005)) && less(get(c2_115544, NM(2136), SITE(188924)), Value(75.0), 1))) && !(equal(j_115561, TX(2875)) && less(get(c2_115544, NM(2138), SITE(188925)), Value(75.0), 1))));
}
// honk 175962
Value w20975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_115837 = c[0]; 
const Value t282540 = get(self, NM(3849), SITE(189966)); needObject(t282540); Value host5_115838 = get(t282540, NM(2414), SITE(189967)); Value S44_115839 = get(t282540, NM(846), SITE(189968));
if ((!truthy(n3_115837) && !truthy(get(self, NM(4342), SITE(189969))))) {
return undefined;
}
(void)({ const Value t282541[] = {get(self, NM(4343), SITE(189971))}; call(global(NM(1327), SITE(189970)), undefined, t282541, uint32_t(1)); });
if (truthy(n3_115837)) {
{
(void)({ const Value t282543 = ({ const Value t282542 = global(NM(218), SITE(189972)); invoke(t282542, NM(219), SITE(189973), nullptr, uint32_t(0)); }); set(self, NM(4342), t282543, SITE(189974)); t282543; });
(void)f20976(76.0, n3_115837, host5_115838);
(void)f20976(75.0, Value(1.0), host5_115838);
}
} else {
if (truthy(get(self, NM(4342), SITE(189975)))) {
{
double t_115843 = ({ Value t282545 = add(get(self, NM(4342), SITE(189976)), Value(450.0)); (num(t282545) - num(({ const Value t282544 = global(NM(218), SITE(189977)); invoke(t282544, NM(219), SITE(189978), nullptr, uint32_t(0)); }))); });
if ((t_115843 > 0.0)) {
{
(void)({ const Value t282547 = ({ const Value t282546[] = {Value(function(w20977, "", 0, {self}, 2)), Value(t_115843)}; call(global(NM(223), SITE(189979)), undefined, t282546, uint32_t(2)); }); set(self, NM(4343), t282547, SITE(189980)); t282547; });
return undefined;
}
}
(void)({ const double t282548 = 0.0; set(self, NM(4342), Value(t282548), SITE(189981)); t282548; });
(void)f20976(75.0, Value(0.0), host5_115838);
(void)({ const Value t282550 = ({ const Value t282549[] = {Value(function(w20978, "", 0, {S44_115839, host5_115838}, 2)), Value(900.0)}; call(global(NM(223), SITE(189982)), undefined, t282549, uint32_t(2)); }); set(self, NM(4343), t282550, SITE(189983)); t282550; });
}
}
}
return undefined;
}
// function 176643
Value w21027(const Call& c) { (void)c;     Value c2_115953 = c[0]; 
return ({ const Value t282816 = c2_115953; ({ const Value t282817[] = {TX(4101), Value(function(w21028, "", 1, {c2_115953}, 2))}; invoke(t282816, NM(2431), SITE(190322), t282817, uint32_t(2)); }); });
}
// function 177137
Value w21094(const Call& c) { (void)c;   const Value c2_116152 = c.fn->held_()[0];  Value p_116153 = c[0]; 
if (({ double t283354 = (3.5 * num(get(get(c2_116152, NM(789), SITE(190859)), NM(152), SITE(190860)))); less(Value(t283354), get(get(c2_116152, NM(789), SITE(190861)), NM(481), SITE(190862)), 1); })) {
return undefined;
}
(void)({ const Value t283355 = p_116153; ({ const Value t283356[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(794), Value(1.0), Value(0.03)}; invoke(t283355, NM(61), SITE(190863), t283356, uint32_t(7)); }); });
(void)({ const Value t283357 = p_116153; ({ const Value t283358[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1829), Value(0.012)}; invoke(t283357, NM(117), SITE(190864), t283358, uint32_t(3)); }); });
(void)({ const Value t283359 = p_116153; ({ const Value t283360[] = {Value(0.82), Value(0.2), Value(0.012), TX(12224), Value(0.0)}; invoke(t283359, NM(171), SITE(190865), t283360, uint32_t(5)); }); });
(void)({ const Value t283361 = get(p_116153, NM(7), SITE(190866)); invoke(t283361, NM(119), SITE(190867), nullptr, uint32_t(0)); });
(void)({ const Value t283362 = get(p_116153, NM(7), SITE(190868)); ({ const Value t283363[] = {Value(0.3), Value(0.02)}; invoke(t283362, NM(326), SITE(190869), t283363, uint32_t(2)); }); });
{ double n3_116154 = 1.0;
for (; (n3_116154 < 6.0); (n3_116154 = (n3_116154 + 1.0))) {
(void)({ const Value t283365 = get(p_116153, NM(7), SITE(190870)); ({ const Value t283366[] = {Value((0.3 + ({ double t283368 = (std::sin(({ double t283367 = (num(get(c2_116152, NM(174), SITE(190871))) * 6.0); (t283367 - n3_116154); })) * 0.012); (t283368 * n3_116154); }))), Value((0.02 - (n3_116154 * 0.045)))}; invoke(t283365, NM(276), SITE(190872), t283366, uint32_t(2)); }); });
} }
(void)({ const Value t283369 = p_116153; ({ const Value t283370[] = {TX(1938), Value(0.014)}; invoke(t283369, NM(190), SITE(190873), t283370, uint32_t(2)); }); });
return undefined;
}
// backs2 177231
Value w21113(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116193 = c[0]; Value b_116194 = c[1]; 
Value l_116195 = Value(array());
{ Value q2_116196 = a2_116193;
for (; less(add(q2_116196, Value(0.3)), b_116194, 2); (void)(q2_116196 = ({ Value t283438 = q2_116196; add(t283438, Value(G.TICK2_6025)); }))) {
(void)({ const Value t283440 = l_116195; ({ const Value t283441[] = {q2_116196}; invoke(t283440, NM(2), SITE(190956), t283441, uint32_t(1)); }); });
} }
return l_116195;
}
// HIGH 177300
Value w21134(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH8_6057);
}
// star2 177595
Value w21186(const Call& c) { Globals& G = *now_; (void)c;     Value p_116301 = c[0]; Value t283679 = c[1]; if (t283679.undef()) t283679 = Value(0.0); Value a2_116302 = t283679; 
double R6_116303 = 0.55;
(void)({ const Value t283680 = p_116301; ({ const Value t283681[] = {Value(0.0), Value(0.0), Value(0.3), TX(658)}; invoke(t283680, NM(171), SITE(191110), t283681, uint32_t(4)); }); });
{ double n3_116304 = 0.0;
for (; (n3_116304 < 9.0); (n3_116304 = (n3_116304 + 1.0))) {
(void)({ const Value t283683 = p_116301; ({ const Value t283684[] = {Value(0.0), Value(0.0), Value(function(w21187, "", 1, {Value(R6_116303)}, 2)), add(Value((({ double t283685 = n3_116304; (t283685 * num(G.TAU73_6048)); }) / 9.0)), a2_116302)}; invoke(t283683, NM(664), SITE(191111), t283684, uint32_t(4)); }); });
} }
(void)({ const Value t283686 = p_116301; ({ const Value t283687[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t283688 = p_116301; ({ const Value t283689[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(12077)}), listed({Value(0.5), TX(6461)}), listed({Value(1.0), TX(1846)})}; invoke(t283688, NM(127), SITE(191112), t283689, uint32_t(7)); }); })}; invoke(t283686, NM(171), SITE(191113), t283687, uint32_t(4)); }); });
{ double n3_116308 = 0.0;
for (; (n3_116308 < 9.0); (n3_116308 = (n3_116308 + 1.0))) {
(void)({ const Value t283691 = p_116301; ({ const Value t283692[] = {Value((std::cos((({ double t283693 = n3_116308; (t283693 * num(G.TAU73_6048)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t283694 = n3_116308; (t283694 * num(G.TAU73_6048)); }) / 9.0)) * 0.16)), Value(0.011), TX(12082), Value(0.0)}; invoke(t283691, NM(171), SITE(191114), t283692, uint32_t(5)); }); });
} }
(void)({ const Value t283695 = p_116301; ({ const Value t283696[] = {Value(0.0), Value(0.0), Value(0.09), TX(1830)}; invoke(t283695, NM(171), SITE(191115), t283696, uint32_t(4)); }); });
(void)({ const Value t283697 = p_116301; ({ const Value t283698[] = {Value(0.0), Value(0.0), Value(0.035), TX(12074)}; invoke(t283697, NM(171), SITE(191116), t283698, uint32_t(4)); }); });
return undefined;
}
// mixc16 177998
Value w21215(const Call& c) { (void)c;     Value a2_116398 = c[0]; Value b_116399 = c[1]; Value u_116400 = c[2]; 
return ({ const Value t283967 = a2_116398; ({ const Value t283968[] = {Value(function(w21216, "", 2, {b_116399, u_116400}, 2))}; invoke(t283967, NM(16), SITE(191257), t283968, uint32_t(1)); }); });
}
// function 178492
Value w21318(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116669 = c[0]; 
const Value t284639 = c2_116669; needObject(t284639); Value P15_116670 = get(t284639, NM(876), SITE(191789)); Value w_116671 = ({ const Value t284640[] = {TX(3158), get(P15_116670, NM(715), SITE(191790))}; construct(G.Way2_6032, t284640, uint32_t(2)); });
(void)({ const Value t284645 = ({ const Value t284643 = ({ const Value t284641 = w_116671; ({ const Value t284642[] = {TX(500), Value(0.6)}; invoke(t284641, NM(1131), SITE(191791), t284642, uint32_t(2)); }); }); ({ const Value t284644[] = {Value((num(get(get(get(P15_116670, NM(81), SITE(191792)), NM(766), SITE(191793)), NM(7), SITE(191794))) - 0.3)), Value(1.05)}; invoke(t284643, NM(1127), SITE(191795), t284644, uint32_t(2)); }); }); ({ const Value t284646[] = {Value(1.0)}; invoke(t284645, NM(169), SITE(191796), t284646, uint32_t(1)); }); });
Value t0_116672 = get(w_116671, NM(174), SITE(191797));
(void)({ const Value t284655 = ({ const Value t284653 = ({ const Value t284651 = ({ const Value t284649 = ({ const Value t284647 = w_116671; ({ const Value t284648[] = {TX(4390), Value(1.4), made(SHAPE(1039), {made(SHAPE(2936), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t284647, NM(1131), SITE(191798), t284648, uint32_t(3)); }); }); ({ const Value t284650[] = {TX(272), Value(1.2)}; invoke(t284649, NM(1131), SITE(191799), t284650, uint32_t(2)); }); }); ({ const Value t284652[] = {TX(1364), Value(2.4)}; invoke(t284651, NM(1131), SITE(191800), t284652, uint32_t(2)); }); }); ({ const Value t284654[] = {get(P15_116670, NM(715), SITE(191801)), Value(1.05)}; invoke(t284653, NM(1127), SITE(191802), t284654, uint32_t(2)); }); }); invoke(t284655, NM(101), SITE(191803), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_116671, NM(174), SITE(191804)), listed({listed({add(t0_116672, Value(2.2)), TX(3158), TX(16920)})}), listed({listed({add(t0_116672, Value(1.2)), TX(11927), Value(0.0), Value(0.9)})}), Value(function(w21319, "at", 1, {w_116671, t0_116672}, 2))});
}
// function 179039
Value w21403(const Call& c) { (void)c;   const Value r4_116773 = c.fn->held_()[0]; const Value c2_116767 = c.fn->held_()[1]; Box* n3_116771 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_116776 = c[0]; 
return ({ const Value t284892 = p_116776; ({ const Value t284893[] = {Value(0.0), Value(0.0), Value(function(w21404, "", 1, {r4_116773}, 2)), ({ double t284896 = ({ Value t284895 = get(c2_116767, NM(174), SITE(192045)); (num(t284895) * (1.4 + (1.2 * num(({ const Value t284894[] = {Value(3.0)}; call(r4_116773, undefined, t284894, uint32_t(1)); }))))); }); add(Value(t284896), n3_116771->v); })}; invoke(t284892, NM(664), SITE(192046), t284893, uint32_t(4)); }); });
}
// cup 179237
Value w21435(const Call& c) { Globals& G = *now_; (void)c;     Value p_116853 = c[0]; Value n3_116854 = c[1]; 
(void)({ const Value t285144 = p_116853; ({ const Value t285145[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4566)}; invoke(t285144, NM(61), SITE(192198), t285145, uint32_t(5)); }); });
(void)({ const Value t285146 = p_116853; ({ const Value t285147[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(4160), Value(0.0)}; invoke(t285146, NM(61), SITE(192199), t285147, uint32_t(6)); }); });
(void)({ const Value t285148 = p_116853; ({ const Value t285149[] = {TX(17019), ({ const Value t285150 = p_116853; ({ const Value t285151[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17020)}), listed({Value(0.4), TX(17021)}), listed({Value(1.0), TX(17022)})}; invoke(t285150, NM(127), SITE(192200), t285151, uint32_t(7)); }); })}; invoke(t285148, NM(550), SITE(192201), t285149, uint32_t(2)); }); });
for (Walk t285152(listed({Value((-1.0)), Value(1.0)})); t285152.next();) { Value d_116855 = t285152.now();
(void)({ const Value t285153 = p_116853; ({ const Value t285154[] = {Value((num(d_116855) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU75_6137, TX(4160), Value(0.009)}; invoke(t285153, NM(275), SITE(192202), t285154, uint32_t(7)); }); });
}
(void)({ const Value t285155 = p_116853; ({ const Value t285156[] = {Value(toStr(add(n3_116854, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(17023)}; invoke(t285155, NM(174), SITE(192203), t285156, uint32_t(5)); }); });
return undefined;
}
// at 179914
Value w21501(const Call& c) { Globals& G = *now_; (void)c;   const Value g_117014 = c.fn->held_()[0]; const Value t0_117016 = c.fn->held_()[1]; const Value t1_117017 = c.fn->held_()[2]; const double x_117013 = num(c.fn->held_()[3]); const Value P15_117012 = c.fn->held_()[4]; const Value h4_117015 = c.fn->held_()[5];  Value t_117018 = c[0]; 
Value m3_117019 = ({ const Value t285637 = g_117014; ({ const Value t285638[] = {t_117018}; invoke(t285637, NM(81), SITE(192567), t285638, uint32_t(1)); }); }); Value run9_117020 = ({ const Value t285639[] = {t_117018, add(t0_117016, Value(5.9)), add(t0_117016, Value(10.0))}; call(G.on6_6144, undefined, t285639, uint32_t(3)); }); Value a2_117021 = (less(t_117018, t0_117016, 0) ? (truthy(m3_117019) ? add(get(m3_117019, NM(7), SITE(192568)), Value(0.86)) : Value((-99.0))) : Value((less(t_117018, t1_117017, 0) ? (Jmax((x_117013 - 0.35), num(add(get(P15_117012, NM(12), SITE(192569)), Value(0.42)))) + 0.86) : (truthy(m3_117019) ? (num(get(m3_117019, NM(7), SITE(192570))) - 0.86) : (-99.0)))));
return made(SHAPE(2949), {({ const Value t285640 = h4_117015; ({ const Value t285641[] = {t_117018}; invoke(t285640, NM(81), SITE(192571), t285641, uint32_t(1)); }); }), listed({m3_117019}), made(SHAPE(281), {run9_117020}), (less(a2_117021, Value((-90.0)), 1) ? listed({Value(function(w21502, "", 1, {a2_117021, t_117018, run9_117020, t1_117017}, 2))}) : Value(array()))});
}
// plan 180333
Value w21579(const Call& c) { (void)c;     Value i_117202 = c[0]; Value wide4_117203 = c[1]; Value G22_117204 = c[2]; Value q2_117205 = c[3]; 
Value c2_117206 = get(G22_117204, NM(186), SITE(192933));
return made(SHAPE(2960), {Value(array()), Value(object()), Value((num(c2_117206) - 1.6)), add(c2_117206, Value(1.6)), c2_117206, add(c2_117206, Value(1.2)), Value((num(c2_117206) - 1.6))});
}
// plan 180447
Value w21599(const Call& c) { (void)c;     Value i_117268 = c[0]; Value wide4_117269 = c[1]; Value G22_117270 = c[2]; 
return made(SHAPE(1872), {Value(array()), Value(object()), get(G22_117270, NM(186), SITE(193044)), Value((num(get(G22_117270, NM(186), SITE(193045))) - 2.2)), add(get(G22_117270, NM(186), SITE(193046)), Value(2.2)), Value((num(get(G22_117270, NM(186), SITE(193047))) - 2.6)), Value((num(get(G22_117270, NM(186), SITE(193048))) - 1.35))});
}
// function 182349
Value w21802(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117827 = c[0]; 
const Value t287616 = c2_117827; needObject(t287616); Value P15_117828 = get(t287616, NM(876), SITE(193878)); Value G22_117829 = get(t287616, NM(703), SITE(193879)); double d_117830 = (truthy(get(G22_117829, NM(148), SITE(193880))) ? (-1.0) : 1.0); double x_117831 = (truthy(get(G22_117829, NM(148), SITE(193884))) ? (num(get(G22_117829, NM(2133), SITE(193881))) - 0.55) : ({ double t287617 = (num(get(G22_117829, NM(166), SITE(193882))) - 0.15); Jmin(t287617, num(add(get(G22_117829, NM(2133), SITE(193883)), Value(0.62)))); })); Value w_117832 = ({ const Value t287618[] = {TX(3159), get(P15_117828, NM(715), SITE(193885))}; construct(G.Way2_6032, t287618, uint32_t(2)); });
(void)({ const Value t287621 = ({ const Value t287619 = w_117832; ({ const Value t287620[] = {Value(x_117831)}; invoke(t287619, NM(1127), SITE(193886), t287620, uint32_t(1)); }); }); ({ const Value t287622[] = {Value((-d_117830))}; invoke(t287621, NM(169), SITE(193887), t287622, uint32_t(1)); }); });
Value t0_117833 = get(w_117832, NM(174), SITE(193888));
(void)({ const Value t287629 = ({ const Value t287627 = ({ const Value t287625 = ({ const Value t287623 = w_117832; ({ const Value t287624[] = {TX(4668), Value(4.0), made(SHAPE(184), {TX(4833), TX(4380)})}; invoke(t287623, NM(1131), SITE(193889), t287624, uint32_t(3)); }); }); ({ const Value t287626[] = {TX(500), Value(1.6)}; invoke(t287625, NM(1131), SITE(193890), t287626, uint32_t(2)); }); }); ({ const Value t287628[] = {get(P15_117828, NM(715), SITE(193891))}; invoke(t287627, NM(1127), SITE(193892), t287628, uint32_t(1)); }); }); invoke(t287629, NM(101), SITE(193893), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_117832, NM(174), SITE(193894)), listed({listed({add(t0_117833, Value(3.0)), TX(3159), TX(17260)})}), Value(array()), Value(function(w21803, "at", 1, {w_117832, Value(x_117831), Value(d_117830), G22_117829, t0_117833}, 2))});
}
// take 182610
static Sleeper g21861(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_117944 = c[0]; Value file2_117945 = c[1]; Value k_117946 = c[2]; 
Value raw_117947 = (co_await Wait{({ const Value t287882 = ({ const Value t287880[] = {({ const Value t287881[] = {file2_117945, get(self, NM(481), SITE(194122))}; construct(global(NM(3558), SITE(194123)), t287881, uint32_t(2)); })}; call(global(NM(1321), SITE(194121)), undefined, t287880, uint32_t(1)); }); ({ const Value t287883[] = {Value(function(w21862, "", 1, {file2_117945}, 2))}; invoke(t287882, NM(1332), SITE(194124), t287883, uint32_t(1)); }); })}); Value rate_117948 = ({ const Value t287884 = get(d_117944, NM(1715), SITE(194125)); truthy(t287884) ? t287884 : Value(24000.0); });
(void)({ Value t287886 = get(self, NM(4391), SITE(194126)); ({ const Value t287885 = made(SHAPE(2999), {raw_117947, rate_117948, Value(0.0)}); put(t287886, k_117946, t287885); t287885; }); });
co_return undefined;
}
Value w21861(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21861(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// see 183475
Value w21971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118250 = c[0]; Value t289093 = c[1]; if (t289093.undef()) t289093 = Value(7.0); Value s2_118251 = t289093; 
Value V5_118252 = get(self, NM(789), SITE(195294)); Value z_118253 = ({ const Value t289094[] = {Value(({ double t289097 = ({ double t289095 = (num(get(V5_118252, NM(4), SITE(195295))) * 0.5); (t289095 / num(get(q2_118250, NM(4), SITE(195296)))); }); Jmin(t289097, ({ double t289096 = (num(get(V5_118252, NM(140), SITE(195297))) * 0.56); (t289096 / num(get(q2_118250, NM(140), SITE(195298)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp53_6314, undefined, t289094, uint32_t(3)); });
(void)({ const Value t289104 = made(SHAPE(3016), {get(q2_118250, NM(80), SITE(195299)), z_118253, ({ const Value t289098[] = {({ Value t289099 = get(q2_118250, NM(7), SITE(195300)); add(t289099, Value((num(get(q2_118250, NM(4), SITE(195301))) / 2.0))); }), Value(((num(get(V5_118252, NM(4), SITE(195302))) / 2.0) / num(z_118253))), Value(({ Value t289100 = get(V5_118252, NM(4), SITE(195303)); (num(t289100) - ((num(get(V5_118252, NM(4), SITE(195304))) / 2.0) / num(z_118253))); }))}; call(G.clamp53_6314, undefined, t289098, uint32_t(3)); }), ({ const Value t289101[] = {({ Value t289102 = get(q2_118250, NM(8), SITE(195305)); add(t289102, Value((num(get(q2_118250, NM(140), SITE(195306))) / 2.0))); }), Value(((num(get(V5_118252, NM(140), SITE(195307))) / 2.0) / num(z_118253))), Value(({ Value t289103 = get(V5_118252, NM(140), SITE(195308)); (num(t289103) - ((num(get(V5_118252, NM(140), SITE(195309))) / 2.0) / num(z_118253))); }))}; call(G.clamp53_6314, undefined, t289101, uint32_t(3)); }), s2_118251}); set(self, NM(428), t289104, SITE(195310)); t289104; });
(void)({ const double t289107 = ({ Value t289106 = ({ Value t289105 = get(q2_118250, NM(7), SITE(195311)); add(t289105, Value((num(get(q2_118250, NM(4), SITE(195312))) / 2.0))); }); (num(t289106) / num(get(V5_118252, NM(4), SITE(195313)))); }); set(self, NM(4405), Value(t289107), SITE(195314)); t289107; });
(void)({ const Value t289108 = self; ({ const Value t289109[] = {get(q2_118250, NM(80), SITE(195315))}; invoke(t289108, NM(2121), SITE(195316), t289109, uint32_t(1)); }); });
return get(q2_118250, NM(80), SITE(195317));
}
// at19 183763
Value f22017(Value m3_118454, Value y_118455, Value f3_118456, Value p_118445, Value X_118448, Value B14_118451, Value k_118452) { 
return ({ const Value t289751 = p_118445; ({ const Value t289752[] = {({ const Value t289753[] = {m3_118454}; call(X_118448, undefined, t289753, uint32_t(1)); }), Value((num(B14_118451) - (num(y_118455) * num(k_118452)))), f3_118456}; invoke(t289751, NM(81), SITE(195976), t289752, uint32_t(3)); }); });
}
Value w22017(const Call& c) { (void)c; const Value p_118445 = c.fn->held_()[0]; const Value X_118448 = c.fn->held_()[1]; const Value B14_118451 = c.fn->held_()[2]; const Value k_118452 = c.fn->held_()[3]; return Value(f22017(c[0], c[1], c[2], p_118445, X_118448, B14_118451, k_118452)); }
// function 183793
Value w22023(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118450 = c.fn->held_()[0];  Value p2_118467 = c[0]; 
(void)({ const Value t289778[] = {p2_118467}; call(G.creeper_2420, undefined, t289778, uint32_t(1)); });
(void)({ const Value t289779 = p2_118467; ({ const Value t289780[] = {Value(0.12), Value(0.125), Value(function(w22024, "", 1, {t_118450}, 2))}; invoke(t289779, NM(664), SITE(195987), t289780, uint32_t(3)); }); });
return undefined;
}
// save 183841
Value w22034(const Call& c) { (void)c;   const Value app_118480 = c.fn->held_()[0];  Value m3_118483 = c[0]; 
return ({ const Value t289833 = get(app_118480, NM(1637), SITE(196026)); ({ const Value t289834[] = {TX(1589), m3_118483}; invoke(t289833, NM(76), SITE(196027), t289834, uint32_t(2)); }); });
}
// swap 183932
Value w22065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_118537 = c[0]; Value was_118538 = c[1]; Value next3_118539 = c[2]; 
const Value t290023 = listOf(a2_118537); Value n3_118540 = element(t290023, 0.0); Value id_118541 = element(t290023, 1.0); Value x_118542 = element(t290023, 2.0); Value w_118543 = element(t290023, 3.0); Value b_118544 = ({ const Value t290024 = get(was_118538, NM(1508), SITE(196220)); ({ const Value t290025[] = {Value(function(w22066, "", 1, {id_118541}, 2))}; invoke(t290024, NM(208), SITE(196221), t290025, uint32_t(1)); }); }); Value c2_118545 = ({ const Value t290026 = get(next3_118539, NM(1508), SITE(196222)); ({ const Value t290027[] = {Value(function(w22067, "", 1, {id_118541}, 2))}; invoke(t290026, NM(208), SITE(196223), t290027, uint32_t(1)); }); });
if ((!truthy(b_118544) || !truthy(c2_118545))) {
return ({ 0.0; undefined; });
}
if (equal(n3_118540, TX(191))) {
{
Value k_118558 = ({ const Value t290034 = ({ Value t290029; t290029 = ({ const Value t290030 = get(get(next3_118539, NM(2142), SITE(196224)), NM(2145), SITE(196225)); if (t290030.none()) goto L290028; get(t290030, NM(152), SITE(196226)); }); L290028: t290029; }); truthy(t290034) ? t290034 : ({ Value t290032; t290032 = ({ const Value t290033 = get(get(was_118538, NM(2142), SITE(196227)), NM(2145), SITE(196228)); if (t290033.none()) goto L290031; get(t290033, NM(152), SITE(196229)); }); L290031: t290032; }); }); Value say6_118559 = ({ const Value t290040 = element(({ const Value t290035[] = {x_118542, add(TX(17326), k_118558)}; call(G.about_6271, undefined, t290035, uint32_t(2)); }), 0.0); truthy(t290040) ? t290040 : ({ Value t290037; t290037 = ({ const Value t290039 = ({ const Value t290038 = element(G.DOOMED_131, k_118558); if (t290038.none()) goto L290036; get(t290038, NM(2322), SITE(196230)); }); if (t290039.none()) goto L290036; element(t290039, x_118542); }); L290036: t290037; }); });
return (truthy(({ const Value t290041 = element(G.ROOM15_6320, x_118542); !truthy(t290041) ? t290041 : say6_118559; })) ? Value(function(w22068, "", 0, {x_118542, next3_118539, id_118541, say6_118559, self}, 2)) : null);
}
}
if (equal(n3_118540, TX(1563))) {
return null;
}
Value job3_118546 = (equal(({ Value t290043; t290043 = ({ const Value t290044 = get(b_118544, NM(2132), SITE(196232)); if (t290044.none()) goto L290042; get(t290044, NM(478), SITE(196233)); }); L290042: t290043; }), TX(3018)) ? get(b_118544, NM(2132), SITE(196231)) : null);
if ((!truthy(({ const Value t290045 = listed({TX(3128), TX(604), TX(55), TX(3095)}); ({ const Value t290046[] = {n3_118540}; invoke(t290045, NM(443), SITE(196234), t290046, uint32_t(1)); }); })) && !truthy(({ const bool t290047 = equal(n3_118540, TX(3138)); !t290047 ? Value(t290047) : job3_118546; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_118540, TX(604)) && equal(w_118543, TX(3141)))) {
return null;
}
Value build9_118547 = ({ const Value t290048 = get(c2_118545, NM(717), SITE(196235)); truthy(t290048) ? t290048 : get(b_118544, NM(717), SITE(196236)); }); Value kit5_118548 = ({ const Value t290050 = build9_118547; !truthy(t290050) ? t290050 : ({ Value t290049 = G.KITS_130; element(t290049, get(build9_118547, NM(152), SITE(196237))); }); }); Value step5_118549 = (equal(n3_118540, TX(3138)) ? get(job3_118546, NM(681), SITE(196238)) : (equal(n3_118540, TX(3128)) ? ({ const Value t290054 = ({ Value t290052; t290052 = ({ const Value t290053 = get(c2_118545, NM(2132), SITE(196239)); if (t290053.none()) goto L290051; get(t290053, NM(681), SITE(196240)); }); L290051: t290052; }); truthy(t290054) ? t290054 : TX(3019); }) : (equal(n3_118540, TX(604)) ? x_118542 : (equal(n3_118540, TX(55)) ? TX(3025) : TX(272))))); bool done2_118550 = !truthy(({ Value t290056; t290056 = ({ const Value t290057 = get(c2_118545, NM(2132), SITE(196241)); if (t290057.none()) goto L290055; get(t290057, NM(12), SITE(196242)); }); L290055: t290056; })); Value who3_118551 = (equal(n3_118540, TX(604)) ? w_118543 : (equal(n3_118540, TX(55)) ? TX(3159) : TX(3153))); Value act5_118552 = (equal(step5_118549, TX(272)) ? TX(3018) : ({ Value t290059; t290059 = ({ const Value t290063 = ({ const Value t290061 = ({ const Value t290060 = kit5_118548; if (t290060.none()) goto L290058; get(t290060, NM(869), SITE(196243)); }); ({ const Value t290062[] = {Value(function(w22069, "", 1, {step5_118549}, 2))}; invoke(t290061, NM(208), SITE(196244), t290062, uint32_t(1)); }); }); if (t290063.none()) goto L290058; get(t290063, NM(2189), SITE(196245)); }); L290058: t290059; }));
if ((!truthy(act5_118552) || (equal(act5_118552, TX(3018)) && !done2_118550))) {
return null;
}
bool whole3_118553 = (equal(step5_118549, TX(272)) ? ({ Value t290064 = get(b_118544, NM(495), SITE(196246)); !equal(t290064, get(c2_118545, NM(495), SITE(196247))); }) : !!truthy(({ Value t290066; t290066 = ({ const Value t290067 = get(get(build9_118547, NM(2133), SITE(196248)), NM(391), SITE(196249)); if (t290067.none()) goto L290065; get(t290067, NM(292), SITE(196250)); }); L290065: t290066; }))); Value room9_118554 = ({ const Value t290068 = self; ({ const Value t290069[] = {who3_118551}; invoke(t290068, NM(81), SITE(196251), t290069, uint32_t(1)); }); }); Value last4_118555 = ({ const Value t290070[] = {next3_118539}; call(G.jobShow_5890, undefined, t290070, uint32_t(1)); });
return ({ const Value t290071 = self; ({ const Value t290072[] = {next3_118539, id_118541, room9_118554, act5_118552, made(SHAPE(3033), {Value((equal(act5_118552, TX(3018)) && !whole3_118553)), (equal(step5_118549, TX(272)) ? ({ const Value t290073[] = {get(b_118544, NM(495), SITE(196252))}; call(G.engineOf_128, undefined, t290073, uint32_t(1)); }) : ({ const Value t290074[] = {get(b_118544, NM(495), SITE(196253))}; call(G.bodyOf_127, undefined, t290074, uint32_t(1)); })), (equal(step5_118549, TX(272)) ? ({ const Value t290075[] = {get(b_118544, NM(495), SITE(196254))}; call(G.bodyOf_127, undefined, t290075, uint32_t(1)); }) : get(kit5_118548, NM(2000), SITE(196255))), (equal(({ const Value t290076[] = {room9_118554}; call(G.HOST_6322, undefined, t290076, uint32_t(1)); }), who3_118551) ? null : who3_118551), Value((equal(who3_118551, TX(3157)) && !!truthy(({ Value t290078; t290078 = ({ const Value t290079 = last4_118555; if (t290079.none()) goto L290077; get(t290079, NM(4323), SITE(196256)); }); L290077: t290078; })))), Value(function(w22070, "engine", 1, {next3_118539, c2_118545, self}, 2))})}; invoke(t290071, NM(1103), SITE(196257), t290072, uint32_t(5)); }); });
}
// function 184184
Value w22112(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_118672 = c.fn->held_()[0]; const Value m3_118673 = c.fn->held_()[1]; const Value u_118675 = c.fn->held_()[2];  Value p_118676 = c[0]; 
return ({ const Value t290315[] = {p_118676, G22_118672, m3_118673, u_118675}; call(G.floor8_6339, undefined, t290315, uint32_t(4)); });
}
// pushed2 184220
Value w22114(const Call& c) { (void)c;     Value G22_118678 = c[0]; 
return get(G22_118678, NM(461), SITE(196480));
}
// topAt 184872
Value w22216(const Call& c) { Globals& G = *now_; (void)c;     Value a2_118949 = c[0]; 
double i_118950 = 0.0;
while ((({ double t290965 = i_118950; (t290965 < (num(lengthOf(G.TOP14_6409, SITE(196937))) - 2.0)); }) && less(element(({ Value t290966 = G.TOP14_6409; element(t290966, (i_118950 + 1.0)); }), 0.0), a2_118949, 0))) {
(i_118950 = (i_118950 + 1.0));
}
const Value t290969 = listOf(listed({({ Value t290967 = G.TOP14_6409; element(t290967, i_118950); }), ({ Value t290968 = G.TOP14_6409; element(t290968, (i_118950 + 1.0)); })})); Value p_118951 = element(t290969, 0.0); Value q2_118952 = element(t290969, 1.0);
return ({ const Value t290970[] = {element(p_118951, 1.0), element(q2_118952, 1.0), ({ const Value t290971[] = {Value(({ double t290973 = (num(a2_118949) - num(element(p_118951, 0.0))); (t290973 / ({ Value t290972 = element(q2_118952, 0.0); (num(t290972) - num(element(p_118951, 0.0))); })); }))}; call(G.clamp57_6388, undefined, t290971, uint32_t(1)); })}; call(G.mix31_6389, undefined, t290970, uint32_t(3)); });
}
// function 185045
Value w22229(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119052 = c[0]; 
(void)({ const Value t291206 = p2_119052; ({ const Value t291207[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t291206, NM(239), SITE(197033), t291207, uint32_t(4)); }); });
(void)({ const Value t291208[] = {p2_119052}; call(G.tractor_6407, undefined, t291208, uint32_t(1)); });
return undefined;
}
// settle 185744
Value w22323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t292236 = ({ const Value t292235 = self; invoke(t292235, NM(792), SITE(197771), nullptr, uint32_t(0)); }); set(self, NM(1456), t292236, SITE(197772)); t292236; });
(void)({ const double t292237 = 1.0; set(get(self, NM(446), SITE(197773)), NM(829), Value(t292237), SITE(197774)); t292237; });
for (Walk t292238(listed({TX(3344), TX(3342), TX(3343)})); t292238.next();) { Value k_119383 = t292238.now();
(void)({ Value t292240 = get(self, NM(3991), SITE(197776)); ({ const double t292239 = (equal(k_119383, get(self, NM(220), SITE(197775))) ? 1.0 : 0.0); put(t292240, k_119383, Value(t292239)); t292239; }); });
}
(void)({ const Value t292241 = self; ({ const Value t292242[] = {Value(true)}; invoke(t292241, NM(4431), SITE(197777), t292242, uint32_t(1)); }); });
return undefined;
}
// stacks 186805
Value w22460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120012 = c[0]; Value q2_120013 = c[1]; 
double many4_120014 = Jmin(3.0, std::floor((num(get(q2_120013, NM(2499), SITE(199073))) / 10.0))); double few2_120015 = Jmod(num(get(q2_120013, NM(2499), SITE(199074))), 10.0);
{ double i_120016 = 0.0;
for (; (i_120016 < many4_120014); (i_120016 = (i_120016 + 1.0))) {
{
if (!truthy(i_120016)) {
(void)({ const Value t293790 = p_120012; ({ const Value t293791[] = {Value(0.295), Value(0.0), Value(function(w22461, "", 1, {}, 2))}; invoke(t293790, NM(664), SITE(199075), t293791, uint32_t(3)); }); });
}
(void)({ const Value t293792 = self; ({ const Value t293793[] = {p_120012, Value((0.295 + ((num(({ const Value t293794[] = {Value(4.0), Value(i_120016)}; call(G.hash_268, undefined, t293794, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_120016 * 0.07))}; invoke(t293792, NM(1147), SITE(199076), t293793, uint32_t(3)); }); });
}
} }
for (Walk t293795(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few2_120015 - 5.0)))}), listed({Value((0.53 - ((few2_120015 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few2_120015))})})); t293795.next();) { const Value t293796 = listOf(t293795.now()); Value a2_120018 = element(t293796, 0.0); Value f3_120019 = element(t293796, 1.0); Value n3_120020 = element(t293796, 2.0);
{
if (truthy(n3_120020)) {
(void)({ const Value t293797 = p_120012; ({ const Value t293798[] = {a2_120018, Value(0.0), Value(function(w22462, "", 1, {}, 2))}; invoke(t293797, NM(664), SITE(199077), t293798, uint32_t(3)); }); });
}
{ double i_120022 = 0.0;
for (; less(Value(i_120022), n3_120020, 0); (i_120022 = (i_120022 + 1.0))) {
(void)({ const Value t293800 = self; ({ const Value t293801[] = {p_120012, add(a2_120018, Value(((num(({ const Value t293802[] = {Value(3.0), add(Value(i_120022), f3_120019)}; call(G.hash_268, undefined, t293802, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_120022 * 0.021)), add(Value(i_120022), f3_120019)}; invoke(t293800, NM(510), SITE(199078), t293801, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// lit8 187098
Value f22498(Value u_120181, Value v_120182, Value rx_120183, Value ry_120184, Value col_120185, double al_120186, Value y_120173, double X0_120166, Value g_120154, double X_120161, double n3_120169, double Y0_120167, double Y_120162) { 
return ({ double t294279 = ((((X0_120166 + (num(u_120181) * num(g_120154))) - X_120161) / n3_120169) + 1.0); double t294280 = ((((Y0_120167 - (num(v_120182) * num(g_120154))) - Y_120162) / n3_120169) + 1.0); double t294281 = ((num(rx_120183) * num(g_120154)) / n3_120169); f2028(y_120173, Value(t294279), Value(t294280), Value(t294281), Value(((num(ry_120184) * num(g_120154)) / n3_120169)), col_120185, Value(al_120186)); });
}
// constructor 188588
Value w22732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_120917 = c[0]; 
(void)({ const Value t296149[] = {app_120917, TX(18066), Value(array())}; superCall(self, c.fn, t296149, uint32_t(3), fresh); });
(void)({ const Value t296150 = get(self, NM(476), SITE(200155)); ({ const Value t296151[] = {TX(17588), TX(17785)}; invoke(t296150, NM(106), SITE(200156), t296151, uint32_t(2)); }); });
(void)({ const Value t296152 = self; invoke(t296152, NM(1972), SITE(200157), nullptr, uint32_t(0)); });
return self;
}
// function 189007
Value w22767(const Call& c) { (void)c;   const Value a2_121073 = c.fn->held_()[0]; const Value h4_121076 = c.fn->held_()[1]; const Value b_121074 = c.fn->held_()[2]; const Value y_121075 = c.fn->held_()[3];  Value p2_121078 = c[0]; 
(void)({ const Value t296422 = TX(18110); set(get(p2_121078, NM(7), SITE(200358)), NM(289), t296422, SITE(200359)); t296422; });
(void)({ Value t296426 = get(p2_121078, NM(7), SITE(200361)); ({ const Value t296425 = ({ const Value t296423 = p2_121078; ({ const Value t296424[] = {Value(0.008)}; invoke(t296423, NM(4), SITE(200360), t296424, uint32_t(1)); }); }); set(t296426, NM(290), t296425, SITE(200362)); t296425; }); });
(void)({ const Value t296427 = get(p2_121078, NM(7), SITE(200363)); invoke(t296427, NM(119), SITE(200364), nullptr, uint32_t(0)); });
{ double x_121079 = (num(a2_121073) - num(h4_121076));
for (; less(Value(x_121079), b_121074, 0); (void)(x_121079 = (x_121079 + 0.11))) {
{
(void)({ const Value t296429 = get(p2_121078, NM(7), SITE(200365)); ({ const Value t296430[] = {Value(x_121079), y_121075}; invoke(t296429, NM(326), SITE(200366), t296430, uint32_t(2)); }); });
(void)({ const Value t296431 = get(p2_121078, NM(7), SITE(200367)); ({ const Value t296432[] = {add(Value(x_121079), h4_121076), add(y_121075, h4_121076)}; invoke(t296431, NM(276), SITE(200368), t296432, uint32_t(2)); }); });
(void)({ const Value t296433 = get(p2_121078, NM(7), SITE(200369)); ({ const Value t296434[] = {add(Value(x_121079), h4_121076), y_121075}; invoke(t296433, NM(326), SITE(200370), t296434, uint32_t(2)); }); });
(void)({ const Value t296435 = get(p2_121078, NM(7), SITE(200371)); ({ const Value t296436[] = {Value(x_121079), add(y_121075, h4_121076)}; invoke(t296435, NM(276), SITE(200372), t296436, uint32_t(2)); }); });
}
} }
(void)({ const Value t296437 = get(p2_121078, NM(7), SITE(200373)); invoke(t296437, NM(291), SITE(200374), nullptr, uint32_t(0)); });
return undefined;
}
// lightout 189773
Value w22905(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(6.4), Value(0.55), listed({Value(84.0), Value(92.0), Value(120.0)}), listed({listed({Value(5.2), Value(1.4), Value(1.8), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)}), listed({Value(4.2), Value(0.5), Value(2.4), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(18214), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w22906, "back", 3, {}, 2)), Value(function(w22907, "live", 3, {}, 2)), Value(function(w22908, "over", 1, {}, 2))});
}
// glass 190451
Value w23022(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121795 = c[0]; 
return ({ const Value t298442[] = {Value(0.98), Value(0.0), Value(function(w23023, "", 4, {}, 2)), made(SHAPE(3174), {(less(({ Value t298444; t298444 = ({ const Value t298445 = get(q2_121795, NM(267), SITE(201281)); if (t298445.none()) goto L298443; get(t298445, NM(126), SITE(201282)); }); L298443: t298444; }), Value(20.0), 1) ? listed({Value(238.0), Value(230.0), Value(214.0)}) : listed({Value(150.0), Value(146.0), Value(144.0)})), (less(({ Value t298447; t298447 = ({ const Value t298448 = get(q2_121795, NM(267), SITE(201283)); if (t298448.none()) goto L298446; get(t298448, NM(126), SITE(201284)); }); L298446: t298447; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.4), Value(0.6), Value(0.45), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)})})), listed({listed({Value(0.8), TX(4712), Value((-18.0)), Value(0.5)})}), Value(function(w23024, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t298442, uint32_t(4)); });
}
// function 190781
Value w23098(const Call& c) { Globals& G = *now_; (void)c;     Value p_122028 = c[0]; Value w_122029 = c[1]; Value h4_122030 = c[2]; Value q3_122031 = c[3]; 
(void)({ const Value t299002[] = {p_122028, w_122029, h4_122030, TX(18543)}; call(G.boards11_6627, undefined, t299002, uint32_t(4)); });
(void)({ const Value t299003 = p_122028; ({ const Value t299004[] = {Value(0.42), Value((num(h4_122030) / 2.0)), Value(function(w23099, "", 1, {q3_122031}, 2)), Value((-0.05))}; invoke(t299003, NM(664), SITE(201547), t299004, uint32_t(4)); }); });
return undefined;
}
// function 190924
Value w23123(const Call& c) { Globals& G = *now_; (void)c;     Value p_122112 = c[0]; Value w_122113 = c[1]; Value h4_122114 = c[2]; 
(void)({ const Value t299227[] = {p_122112, w_122113, h4_122114, TX(18581)}; call(G.boards11_6627, undefined, t299227, uint32_t(4)); });
return undefined;
}
// constructor 191289
Value w23185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_122303 = c[0]; Value app_122304 = c[1]; 
(void)({ const Value t299723 = el2_122303; set(self, NM(605), t299723, SITE(202018)); t299723; });
(void)({ const Value t299724 = app_122304; set(self, NM(3849), t299724, SITE(202019)); t299724; });
Value h4_122305 = get(app_122304, NM(554), SITE(202020)); Value b_122306 = ({ const Value t299727 = ({ const Value t299725 = global(NM(5), SITE(202021)); ({ const Value t299726[] = {TX(17395)}; invoke(t299725, NM(41), SITE(202022), t299726, uint32_t(1)); }); }); set(self, NM(476), t299727, SITE(202023)); t299727; });
(void)({ const Value t299728 = h4_122305; set(self, NM(140), t299728, SITE(202024)); t299728; });
(void)({ const Value t299729 = TX(18611); set(b_122306, NM(2554), t299729, SITE(202025)); t299729; });
(void)({ const Value t299730 = TX(18612); set(b_122306, NM(108), t299730, SITE(202026)); t299730; });
(void)({ const Value t299732 = ({ const Value t299731[] = {app_122304, TX(18613), Value(0.62)}; construct(G.StoryArt_6637, t299731, uint32_t(3)); }); set(self, NM(1510), t299732, SITE(202027)); t299732; });
(void)({ const double t299733 = (-1.0); set(get(get(self, NM(1510), SITE(202028)), NM(476), SITE(202029)), NM(4447), Value(t299733), SITE(202030)); t299733; });
(void)({ const Value t299734 = b_122306; ({ const Value t299735[] = {get(get(self, NM(1510), SITE(202031)), NM(476), SITE(202032))}; invoke(t299734, NM(2553), SITE(202033), t299735, uint32_t(1)); }); });
(void)({ const Value t299737 = ({ const Value t299736[] = {app_122304, TX(18614), Value(0.4)}; construct(G.StoryArt_6637, t299736, uint32_t(3)); }); set(self, NM(4232), t299737, SITE(202034)); t299737; });
(void)({ const bool t299738 = true; set(get(self, NM(4232), SITE(202035)), NM(1820), Value(t299738), SITE(202036)); t299738; });
(void)({ const Value t299741 = ({ const Value t299739 = b_122306; ({ const Value t299740[] = {TX(13982)}; invoke(t299739, NM(2574), SITE(202037), t299740, uint32_t(1)); }); }); set(self, NM(107), t299741, SITE(202038)); t299741; });
(void)({ const Value t299744 = ({ const Value t299742 = b_122306; ({ const Value t299743[] = {TX(18615)}; invoke(t299742, NM(2574), SITE(202039), t299743, uint32_t(1)); }); }); set(self, NM(2322), t299744, SITE(202040)); t299744; });
(void)({ const Value t299747 = ({ const Value t299745 = b_122306; ({ const Value t299746[] = {TX(18616)}; invoke(t299745, NM(2574), SITE(202041), t299746, uint32_t(1)); }); }); set(self, NM(191), t299747, SITE(202042)); t299747; });
(void)({ const Value t299750 = ({ const Value t299748 = b_122306; ({ const Value t299749[] = {TX(18617)}; invoke(t299748, NM(2574), SITE(202043), t299749, uint32_t(1)); }); }); set(self, NM(7), t299750, SITE(202044)); t299750; });
(void)({ const Value t299751 = b_122306; ({ const Value t299752[] = {TX(4712), Value(function(w23186, "", 1, {self}, 2))}; invoke(t299751, NM(2560), SITE(202045), t299752, uint32_t(2)); }); });
return self;
}
// function 191564
Value w23234(const Call& c) { (void)c;   const double k_122423 = num(c.fn->held_()[0]); const Value q2_122406 = c.fn->held_()[1];  Value s2_122424 = c[0]; Value y_122425 = c[1]; Value i_122426 = c[2]; 
return add(s2_122424, Value((truthy(i_122426) ? Jmax(0.0, (k_122423 * (num(y_122425) - num(({ Value t300167 = get(q2_122406, NM(1461), SITE(202500)); element(t300167, (num(i_122426) - 1.0)); }))))) : 0.0)));
}
// live 191734
Value w23268(const Call& c) { Globals& G = *now_; (void)c;     Value p_122581 = c[0]; Value t_122582 = c[1]; Value E2_122583 = c[2]; 
return ({ const Value t300518 = p_122581; ({ const Value t300519[] = {Value(1.5), Value(1.38), Value(function(w23269, "", 1, {}, 2)), Value((truthy(get(E2_122583, NM(48), SITE(202784))) ? ({ double t300522 = (0.5 * num(({ const Value t300520[] = {Value((num(t_122582) * 7.0))}; call(G.sin13_6657, undefined, t300520, uint32_t(1)); }))); (t300522 * num(({ const Value t300521[] = {Value((num(get(E2_122583, NM(101), SITE(202783))) - num(t_122582)))}; call(G.clamp63_6655, undefined, t300521, uint32_t(1)); }))); }) : 0.0))}; invoke(t300518, NM(664), SITE(202785), t300519, uint32_t(4)); }); });
}
// way 191933
Value w23308(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122728 = c[0]; 
double W9_122729 = 8.4;
return ({ const Value t300846[] = {q2_122728, Value(W9_122729), made(SHAPE(3227), {Value(6.5), listed({listed({Value(0.5), TX(4703), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(1.0), TX(1139), Value((-8.0)), Value(0.6)})}), Value(function(w23309, "back", 1, {}, 2)), Value(function(w23310, "live", 2, {q2_122728, Value(W9_122729)}, 2))})}; call(G.base10_6705, undefined, t300846, uint32_t(3)); });
}
// function 192050
Value w23332(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122795 = c[0]; 
(void)({ const Value t300968[] = {p2_122795, Value(0.0), Value(1.0), Value(0.74)}; call(G.table10_6668, undefined, t300968, uint32_t(4)); });
(void)({ const Value t300969 = p2_122795; ({ const Value t300970[] = {Value(0.3), Value(0.74), Value(function(w23333, "", 1, {}, 2))}; invoke(t300969, NM(664), SITE(202962), t300970, uint32_t(3)); }); });
(void)({ const Value t300971 = p2_122795; ({ const Value t300972[] = {Value(0.62), Value(0.74), Value(function(w23334, "", 1, {}, 2))}; invoke(t300971, NM(664), SITE(202963), t300972, uint32_t(3)); }); });
return undefined;
}
// function 192328
Value w23389(const Call& c) { Globals& G = *now_; (void)c;     Value __122932 = c[0]; Value n3_122933 = c[1]; 
return glue({TX(15901), ({ const Value t301319 = Value(({ double t301318 = num(n3_122933); (t301318 / num(element(get(get(G.U_21, NM(806), SITE(203159)), NM(2539), SITE(203160)), 0.0))); })); ({ const Value t301320[] = {Value(2.0)}; invoke(t301319, NM(437), SITE(203161), t301320, uint32_t(1)); }); }), TX(18868)});
}
// after 192422
Value w23405(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_122951 = c[0]; Value k_122952 = c[1]; 
return ({ const Value t301425 = G.tale_5975; ({ const Value t301426[] = {get(self, NM(103), SITE(203247)), id_122951, k_122952}; invoke(t301425, NM(1441), SITE(203248), t301426, uint32_t(3)); }); });
}
// function 192961
Value w23533(const Call& c) { (void)c;   const Value q2_123208 = c.fn->held_()[0];  Value a2_123211 = c[0]; Value c2_123212 = c[1]; 
return (({ double t302579 = std::fabs((num(get(c2_123212, NM(2290), SITE(204503))) - num(q2_123208))); (t302579 < (std::fabs((num(get(a2_123211, NM(2290), SITE(204504))) - num(q2_123208))) - 1e-9)); }) ? c2_123212 : a2_123211);
}
// function 193048
Value w23575(const Call& c) { (void)c;   const Value g_123313 = c.fn->held_()[0];   
return glue({TX(19103), ({ const Value t302818 = ({ const Value t302816 = get(g_123313, NM(100), SITE(204768)); ({ const Value t302817[] = {Value(function(w23576, "", 1, {}, 2))}; invoke(t302816, NM(16), SITE(204769), t302817, uint32_t(1)); }); }); ({ const Value t302819[] = {TX(2)}; invoke(t302818, NM(17), SITE(204770), t302819, uint32_t(1)); }); }), TX(2848)});
}
// function 193061
Value w23586(const Call& c) { (void)c;   const Value who3_123322 = c.fn->held_()[0];  Value c2_123339 = c[0]; 
return Value((!truthy(get(c2_123339, NM(1131), SITE(204856))) || !equal(f23585(get(c2_123339, NM(1131), SITE(204857))), who3_123322)));
}
// over24 194051
Value w23690(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_123502 = ({ const Value t303734 = listed({({ const Value t303732[] = {TX(5104)}; call(G.__6732, undefined, t303732, uint32_t(1)); }), ({ const Value t303733[] = {TX(5105)}; call(G.__6732, undefined, t303733, uint32_t(1)); })}); ({ const Value t303735[] = {Value(function(w23691, "", 1, {}, 2))}; invoke(t303734, NM(16), SITE(205620), t303735, uint32_t(1)); }); }); double foot8_123503 = ({ Value t303737 = global(NM(10), SITE(205621)); (num(t303737) - ({ Value t303736 = get(element(q2_123502, 0.0), NM(2080), SITE(205622)); Jmax(num(t303736), num(get(element(q2_123502, 1.0), NM(2080), SITE(205623)))); })); }); double top3_123504 = ({ Value t303739 = global(NM(10), SITE(205624)); (num(t303739) - ({ Value t303738 = get(element(q2_123502, 0.0), NM(13), SITE(205625)); Jmax(num(t303738), num(get(element(q2_123502, 1.0), NM(13), SITE(205626)))); })); });
return (truthy(({ const Value t303741 = ({ const Value t303740 = call(G.unseen_6821, undefined, nullptr, uint32_t(0)); !truthy(t303740) ? t303740 : Value((foot8_123503 > 90.0)); }); !truthy(t303741) ? t303741 : Value(((top3_123504 - foot8_123503) > 30.0)); })) ? made(SHAPE(1504), {Value(foot8_123503), Value(top3_123504)}) : null);
}
// handDown 194353
Value w23727(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_6774) {
return undefined;
}
(void)(G.handSelf_6861 = false);
(void)(G.handOff_6860 = G.handOn_6858);
if (!truthy(G.handOff_6860)) {
(void)({ const Value t303942[] = {call(G.keeps2_6870, undefined, nullptr, uint32_t(0))}; call(G.takes2_6871, undefined, t303942, uint32_t(1)); });
}
(void)({ const Value t303943[] = {Value(!truthy(G.handOn_6858))}; call(G.hand6_6862, undefined, t303943, uint32_t(1)); });
(void)(G.handAt_6859 = ({ const Value t303944 = global(NM(218), SITE(205863)); invoke(t303944, NM(219), SITE(205864), nullptr, uint32_t(0)); }));
(void)(G.pulled_6863 = !truthy(G.handOff_6860));
return undefined;
}
// function 195431
Value w23978(const Call& c) { Globals& G = *now_; (void)c;     Value k_123871 = c[0]; 
return Value(({ Value t305300 = element(get(G.tour_7077, NM(76), SITE(207029)), k_123871); equal(t305300, element(G.TOUR_5539, k_123871)); }));
}
// function 196403
Value w24123(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306085 = G.held5_7115; invoke(t306085, NM(530), SITE(207735), nullptr, uint32_t(0)); });
(void)({ Value t306087; t306087 = ({ const Value t306088 = get(G.tour_7077, NM(4199), SITE(207736)); if (t306088.none()) goto L306086; invoke(t306088, NM(4187), SITE(207737), nullptr, uint32_t(0)); }); L306086: t306087; });
(void)({ const Value t306089[] = {Value(0.0)}; call(G.setGas_6827, undefined, t306089, uint32_t(1)); });
(void)({ const Value t306090[] = {Value(0.0)}; call(G.setBrake_6828, undefined, t306090, uint32_t(1)); });
(void)call(G.aUp_6916, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6937, undefined, nullptr, uint32_t(0));
(void)f6846(Value(false));
(void)({ const Value t306091[] = {Value(false)}; call(G.horn2_6885, undefined, t306091, uint32_t(1)); });
(void)call(G.lampUp_6900, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 196504
Value w24138(const Call& c) { Globals& G = *now_; (void)c;     Value e_124045 = c[0]; 
return ({ const bool t306235 = !truthy(({ const Value t306233[] = {e_124045}; call(G.still__7135, undefined, t306233, uint32_t(1)); })); !t306235 ? Value(t306235) : ({ const Value t306234[] = {e_124045}; call(G.inSight_7125, undefined, t306234, uint32_t(1)); }); });
}
// hold3 196531
Value w24152(const Call& c) { (void)c;     Value down5_124064 = c[0]; Value up6_124065 = c[1]; 
return made(SHAPE(3293), {down5_124064, up6_124065});
}
// onway 196556
Value w24163(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(G.sheet9_6983, TX(3501)));
}
// function 196583
Value w24183(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_6966, undefined, nullptr, uint32_t(0));
}
// function 197638
Value w24235(const Call& c) { (void)c;     Value b_124155 = c[0]; 
return ({ const Value t306702 = Value(function(w24236, "", 0, {b_124155}, 2)); set(b_124155, NM(3866), t306702, SITE(208229)); t306702; });
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)f14, "leafwork.js:26 make"},
{(const void*)w24, "leafwork.js:31 function"},
{(const void*)w27, "leafwork.js:46 function"},
{(const void*)w34, "leafwork.js:67 function"},
{(const void*)f117, "traffic.js:331 doors"},
{(const void*)w159, "carlines.js:79 function"},
{(const void*)f168, "carforms.js:389 cast"},
{(const void*)f203, "bones.js:73 skin4"},
{(const void*)f209, "bones.js:86 M7"}, {(const void*)w209, "bones.js:86 M7"},
{(const void*)w318, "carart.js:1534 function"},
{(const void*)f408, "townfolk.js:68 arm3"},
{(const void*)w633, "germanyland.js:114 r"},
{(const void*)w668, "road.js:10 function"},
{(const void*)w718, "road.js:144 function"},
{(const void*)f758, "road.js:37 sea"},
{(const void*)w761, "road.js:38 function"},
{(const void*)f891, "roadkit.js:83 boardAt"},
{(const void*)w978, "figure.js:207 pretzel"},
{(const void*)w989, "figure.js:208 gascan"},
{(const void*)f1060, "fauna.js:101 limb2"},
{(const void*)f1085, "fauna.js:194 hump2"},
{(const void*)f1277, "restplace.js:37 r4"}, {(const void*)w1277, "restplace.js:37 r4"},
{(const void*)g1334, "stationlocal.js:56 function"}, {(const void*)w1334, "stationlocal.js:56 function"},
{(const void*)g1341, "stationlocal.js:59 function"}, {(const void*)w1341, "stationlocal.js:59 function"},
{(const void*)w1398, "stationlocal.js:94 function"},
{(const void*)g1408, "stationlocal.js:101 function"}, {(const void*)w1408, "stationlocal.js:101 function"},
{(const void*)w1591, "stationwild.js:39 function"},
{(const void*)w1611, "stationwild.js:53 function"},
{(const void*)w1706, "stationrest.js:58 function"},
{(const void*)w1863, "stationmoon.js:30 function"},
{(const void*)w1904, "stationway.js:37 touch"},
{(const void*)f1927, "africabeasts.js:93 leg3"},
{(const void*)f1929, "africabeasts.js:95 head6"},
{(const void*)w2032, "weatherview.js:22 function"},
{(const void*)f2057, "crops.js:16 cropAt"},
{(const void*)f2104, "groundwork.js:21 stones"},
{(const void*)f2107, "groundwork.js:24 tuft4"},
{(const void*)w2133, "roadpaint.js:38 function"},
{(const void*)f2176, "roadpaint.js:75 e"},
{(const void*)f2338, "roadview.js:467 face8"},
{(const void*)f2359, "roadview.js:493 homes"},
{(const void*)f2378, "roadview.js:527 r4"},
{(const void*)f2592, "roadview.js:208 tone3"}, {(const void*)w2592, "roadview.js:208 tone3"},
{(const void*)w2644, "roadview.js:329 little"},
{(const void*)f2921, "nevadacanyon.js:56 bottom"},
{(const void*)f2945, "nevadacity.js:153 on14"},
{(const void*)f3078, "asiaview.js:103 at19"},
{(const void*)w3201, "asiaplaces.js:133 function"},
{(const void*)f3260, "floridaview.js:64 shoals"},
{(const void*)f3295, "floridaview.js:314 fronts11"}, {(const void*)w3295, "floridaview.js:314 fronts11"},
{(const void*)f3416, "mooncity.js:29 towers"},
{(const void*)f3454, "mooncity.js:93 street4"},
{(const void*)w3470, "mooncity.js:107 function"},
{(const void*)w3497, "mooncity.js:118 function"},
{(const void*)f3616, "moonsky.js:26 cometAt"},
{(const void*)w3641, "moonlockview.js:57 tint"},
{(const void*)f3646, "moonlockview.js:71 G22"},
{(const void*)w3720, "dreamview.js:92 function"},
{(const void*)w3737, "dreamview.js:174 function"},
{(const void*)w3740, "dreamview.js:174 function"},
{(const void*)f3840, "japantokyo.js:138 office_"}, {(const void*)w3840, "japantokyo.js:138 office_"},
{(const void*)w3897, "japantokyo.js:217 function"},
{(const void*)f4021, "stamps.js:64 walls"},
{(const void*)f4055, "coarse.js:76 spot7"},
{(const void*)f4067, "coarse.js:95 box11"},
{(const void*)w4090, "bridges.js:46 function"},
{(const void*)w4116, "earth.js:47 function"},
{(const void*)w4135, "earth.js:74 function"},
{(const void*)w4181, "earth.js:101 function"},
{(const void*)w4201, "gorge.js:13 function"},
{(const void*)w4274, "sown.js:38 function"},
{(const void*)f4413, "borewall.js:52 mid6"},
{(const void*)f4518, "canyon.js:12 nose"},
{(const void*)f4566, "form3.js:15 shape9"},
{(const void*)w4588, "form3.js:68 function"},
{(const void*)f4619, "form3.js:113 atCut"},
{(const void*)w4678, "form3.js:137 function"},
{(const void*)f4758, "houses.js:46 island"},
{(const void*)f4851, "meet.js:18 face7"},
{(const void*)f4945, "tokyo.js:35 quad2"},
{(const void*)w5048, "solid.js:8 tone"},
{(const void*)f5071, "solid.js:24 out10"},
{(const void*)w5085, "solid.js:39 function"},
{(const void*)f5128, "solid.js:71 hub2"},
{(const void*)f5197, "solid.js:108 Q6"},
{(const void*)f5302, "pits.js:12 share9"},
{(const void*)w5462, "stage.js:15 function"},
{(const void*)w5549, "builder.js:31 function"},
{(const void*)w5738, "careerroad.js:64 function"},
{(const void*)w5756, "career.js:77 function"},
{(const void*)w5792, "career.js:360 function"},
{(const void*)w5830, "career.js:427 function"},
{(const void*)w5871, "career.js:704 function"},
{(const void*)w5961, "career.js:929 function"},
{(const void*)f6022, "shoprudy.js:9 plan4"}, {(const void*)w6022, "shoprudy.js:9 plan4"},
{(const void*)w6044, "shoprudy.js:35 function"},
{(const void*)w6101, "shopmarta.js:27 function"},
{(const void*)w6137, "shopunder.js:49 view"},
{(const void*)w6206, "shopollie.js:144 function"},
{(const void*)w6233, "shopdrive.js:37 function"},
{(const void*)w6361, "shopshed.js:130 function"},
{(const void*)f6535, "shoppaint.js:51 lamp7"},
{(const void*)f6715, "shopbig.js:22 home"}, {(const void*)w6715, "shopbig.js:22 home"},
{(const void*)f6860, "main.js:521 front6"},
{(const void*)w7017, "draw.js:188 band"},
{(const void*)w7044, "draw.js:225 function"},
{(const void*)w7102, "draw.js:301 lines"},
{(const void*)f7156, "dials2.js:16 pick7"},
{(const void*)w7175, "dials2.js:57 live"},
{(const void*)w7219, "dials2.js:182 function"},
{(const void*)w7255, "dials2.js:276 function"},
{(const void*)w7288, "dials2.js:353 function"},
{(const void*)w7426, "dials.js:147 bowl"},
{(const void*)w7489, "dials.js:297 live"},
{(const void*)w7723, "clocks.js:215 function"},
{(const void*)w7748, "clocks.js:242 trip"},
{(const void*)w7795, "report.js:9 constructor"},
{(const void*)w7804, "report.js:17 function"},
{(const void*)w7808, "report.js:18 function"},
{(const void*)w7835, "beat.js:6 now"},
{(const void*)w7905, "motion.js:41 reset"},
{(const void*)w8086, "traffic.js:40 wipe"},
{(const void*)w8106, "traffic.js:101 back"},
{(const void*)w8125, "traffic.js:137 nose"},
{(const void*)w8155, "traffic.js:208 discs"},
{(const void*)w8182, "traffic.js:258 face"},
{(const void*)w8211, "traffic.js:290 function"},
{(const void*)w8235, "traffic.js:345 trailer"},
{(const void*)w8247, "traffic.js:363 back"},
{(const void*)w8263, "traffic.js:405 back"},
{(const void*)w8533, "carforms.js:378 formsOf"},
{(const void*)w8601, "dusk.js:32 function"},
{(const void*)w8622, "carart.js:1318 num3"},
{(const void*)w8717, "young.js:28 stalks"},
{(const void*)w8743, "young.js:318 dash"},
{(const void*)w8823, "bikes.js:315 rear"},
{(const void*)f8898, "street.js:485 dim15"},
{(const void*)w8952, "icons.js:337 front"},
{(const void*)w8980, "icons.js:651 draw"},
{(const void*)w9081, "cars2.js:309 dash"},
{(const void*)w9271, "street.js:4 speaker2"},
{(const void*)w9340, "cars2.js:63 door"},
{(const void*)w9370, "peoples.js:21 mm"},
{(const void*)w9406, "townfolk.js:30 function"},
{(const void*)w9407, "form.js:6 see"},
{(const void*)w9436, "form.js:55 plain2"},
{(const void*)f9476, "townside.js:61 band7"}, {(const void*)w9476, "townside.js:61 band7"},
{(const void*)w9485, "townside.js:76 edge7"},
{(const void*)w9570, "water.js:85 view"},
{(const void*)w9611, "germanyview.js:87 function"},
{(const void*)w9632, "germanyview.js:131 dykesheep"},
{(const void*)w9682, "germanydom.js:42 function"},
{(const void*)w9751, "pumproofs.js:39 function"},
{(const void*)f9883, "alpsview.js:85 top3"},
{(const void*)w9954, "germanysights.js:9 hull4"},
{(const void*)w10044, "germanyland.js:16 lakes"},
{(const void*)w10051, "germanyland.js:26 fruit"},
{(const void*)w10151, "germanylittles.js:8 table"},
{(const void*)w10190, "germanylittles.js:82 cafe"},
{(const void*)w10264, "meadow.js:13 meadow"},
{(const void*)w10473, "roadknown.js:9 function"},
{(const void*)w10527, "roadroom.js:68 function"},
{(const void*)w10578, "roadhand.js:122 flee"},
{(const void*)w10601, "roadround.js:14 sees"},
{(const void*)w10664, "traffic.js:55 look"},
{(const void*)w10679, "traffic.js:94 function"},
{(const void*)w10704, "traffic.js:156 stays"},
{(const void*)w10752, "roadage.js:53 function"},
{(const void*)w10791, "roadage.js:91 function"},
{(const void*)w10934, "figure.js:87 fill"},
{(const void*)w10963, "figure.js:116 shiver"},
{(const void*)w11055, "roadside.js:28 keep"},
{(const void*)w11118, "roadyard.js:61 opens"},
{(const void*)f11166, "stationroom.js:46 most2"},
{(const void*)g11175, "stationroom.js:62 guest"}, {(const void*)w11175, "stationroom.js:62 guest"},
{(const void*)w11177, "stationkinds.js:20 say2"},
{(const void*)f11271, "roadstop.js:162 try_"},
{(const void*)g11314, "stationlocal.js:24 function"}, {(const void*)w11314, "stationlocal.js:24 function"},
{(const void*)w11380, "stationplays.js:87 function"},
{(const void*)g11438, "stationplays.js:121 function"}, {(const void*)w11438, "stationplays.js:121 function"},
{(const void*)w11448, "stationplays.js:127 function"},
{(const void*)g11505, "stationlife.js:97 wait"}, {(const void*)w11505, "stationlife.js:97 wait"},
{(const void*)w11519, "stationlife.js:106 back"},
{(const void*)w11567, "stationlife.js:169 function"},
{(const void*)w11692, "stationlife.js:267 siren"},
{(const void*)w11698, "stationlife.js:267 horn"},
{(const void*)w11791, "shopthings.js:1 clamp"},
{(const void*)w11847, "cloudpaint.js:63 skin2"},
{(const void*)w11886, "cloudpaint.js:186 as"},
{(const void*)w11938, "clouds.js:175 function"},
{(const void*)w12018, "wild.js:39 launch"},
{(const void*)w12055, "wild.js:95 function"},
{(const void*)w12094, "weatherview.js:30 W"},
{(const void*)w12204, "shopthings.js:95 compressor"},
{(const void*)w12434, "stills.js:12 kept8"},
{(const void*)w12464, "roadview.js:96 function"},
{(const void*)w12468, "roadview.js:116 stage"},
{(const void*)w12484, "roadview.js:140 poplar"},
{(const void*)w12534, "alpssights.js:25 scree"},
{(const void*)w12610, "alpsvillage.js:24 r"},
{(const void*)w12641, "alpsland.js:5 lago"},
{(const void*)w12712, "alpsregions.js:37 function"},
{(const void*)w12797, "alps.js:69 loads"},
{(const void*)w12939, "nevadaview.js:282 function"},
{(const void*)w12985, "nevadaland.js:8 range2"},
{(const void*)w13106, "nevadasights.js:6 day6"},
{(const void*)w13172, "nevadasights.js:79 localcasino"},
{(const void*)w13207, "nevadasights.js:119 granitecape"},
{(const void*)w13402, "nevadalittles.js:187 javelinas"},
{(const void*)w13414, "nevadacity.js:11 function"},
{(const void*)w13479, "nevada.js:27 species"},
{(const void*)f13514, "africaplants.js:23 h4"},
{(const void*)w13516, "africaplants.js:26 mopane"},
{(const void*)f13522, "africaplants.js:31 h4"},
{(const void*)w13595, "africalittles.js:38 ostriches"},
{(const void*)w13622, "africalittles.js:56 flamingos"},
{(const void*)w13644, "africalittles.js:73 fireside"},
{(const void*)w13713, "africaview.js:43 farm"},
{(const void*)w13724, "africaview.js:54 function"},
{(const void*)w13760, "africaview.js:150 room"},
{(const void*)w13773, "stalls.js:8 bank3"},
{(const void*)w13915, "asiaview.js:52 banyan"},
{(const void*)w13945, "asiaview.js:65 function"},
{(const void*)w13961, "asiaview.js:229 washing"},
{(const void*)w14149, "asiaplaces.js:206 function"},
{(const void*)w14151, "asiaplaces.js:210 nightmarket"},
{(const void*)w14289, "africaplaces.js:207 function"},
{(const void*)w14334, "africa.js:32 rainNorth"},
{(const void*)w14346, "africa.js:62 dry"},
{(const void*)w14369, "africa.js:142 species"},
{(const void*)w14457, "asia.js:5 eve2"},
{(const void*)w14557, "floridaview.js:146 capelight"},
{(const void*)w14654, "floridaview.js:260 mailbox"},
{(const void*)w14899, "floridacity.js:25 field"},
{(const void*)w14925, "florida.js:18 plain7"},
{(const void*)w14929, "florida.js:26 snow"},
{(const void*)f15056, "moonstamp.js:62 r4"},
{(const void*)w15192, "mooncity.js:16 b"},
{(const void*)w15283, "moonlockview.js:64 ROOF2"},
{(const void*)w15351, "moonstation.js:68 lampsUnder"},
{(const void*)w15432, "dreamview.js:163 oldcar"},
{(const void*)w15435, "dreamview.js:188 rocks"},
{(const void*)w15445, "dream.js:11 upTo"},
{(const void*)w15476, "japankit.js:16 bon"},
{(const void*)w15500, "japankit.js:71 chigi"},
{(const void*)w15519, "japankit.js:97 take"},
{(const void*)w15558, "japantokyo.js:22 side5"},
{(const void*)f15562, "japantokyo.js:26 r4"},
{(const void*)w15690, "japanplaces.js:74 function"},
{(const void*)w15704, "japanplaces.js:85 skihill"},
{(const void*)w15726, "japanlittles.js:18 function"},
{(const void*)f15868, "japancars.js:44 mat5"},
{(const void*)w16116, "roofs.js:73 plane"},
{(const void*)w16144, "steam.js:4 vents2"},
{(const void*)w16151, "gallery.js:6 function"},
{(const void*)w16154, "rails.js:13 line"},
{(const void*)w16234, "sites.js:38 bulbs"},
{(const void*)w16266, "sites.js:78 P15"},
{(const void*)w16272, "sites.js:92 tank"},
{(const void*)w16278, "sites.js:102 power"},
{(const void*)w16288, "sites.js:116 palm"},
{(const void*)w16401, "stop.js:10 tar4"},
{(const void*)w16458, "moon.js:8 fogAt"},
{(const void*)w16481, "moon.js:42 leave"},
{(const void*)w16491, "moon.js:51 function"},
{(const void*)w16561, "moon.js:114 function"},
{(const void*)f16570, "moon.js:126 stopNear"}, {(const void*)w16570, "moon.js:126 stopNear"},
{(const void*)w16598, "moon.js:144 street"},
{(const void*)f16727, "moon.js:238 here3"},
{(const void*)w16803, "meet.js:1 wall"},
{(const void*)w16887, "scene.js:20 function"},
{(const void*)w16920, "scene.js:64 lowOf"},
{(const void*)w16942, "scene.js:109 fold"},
{(const void*)w17101, "scene.js:284 col"},
{(const void*)w17135, "scene.js:307 function"},
{(const void*)w17141, "scene.js:320 over"},
{(const void*)w17325, "solid.js:167 stand7"},
{(const void*)w17362, "out.js:31 function"},
{(const void*)w17419, "maker.js:40 paintSky"},
{(const void*)w17454, "rules.js:47 footOf"},
{(const void*)w17474, "herd.js:23 function"},
{(const void*)w17552, "gl.js:62 VS"},
{(const void*)w17636, "rear.js:35 css6"},
{(const void*)w17707, "view.js:78 function"},
{(const void*)w17740, "view.js:136 eaves_"},
{(const void*)w17778, "cab.js:19 seat2"},
{(const void*)w17889, "scene.js:87 function"},
{(const void*)f17944, "scene.js:257 r4"},
{(const void*)w17962, "scene.js:327 hit"},
{(const void*)w17969, "scene.js:355 suit"},
{(const void*)w18176, "strip.js:71 floor"},
{(const void*)w18288, "garage.js:80 setup"},
{(const void*)w18304, "rival.js:5 along2"},
{(const void*)w18347, "link.js:59 leave"},
{(const void*)w18406, "rivals.js:120 backs"},
{(const void*)w18809, "surroundlife.js:210 function"},
{(const void*)w18917, "surround.js:132 function"},
{(const void*)w18943, "surround.js:160 function"},
{(const void*)w19075, "station.js:85 any"},
{(const void*)w19102, "station.js:137 recall"},
{(const void*)f19125, "station.js:162 F6"},
{(const void*)w19348, "stage.js:122 function"},
{(const void*)w19500, "board.js:11 far6"},
{(const void*)w19509, "board.js:37 function"},
{(const void*)w19533, "board.js:133 slows"},
{(const void*)w19545, "roaddock.js:27 along"},
{(const void*)w19697, "tour.js:75 rest3"},
{(const void*)w19698, "tour.js:76 load"},
{(const void*)w19813, "tilt.js:15 function"},
{(const void*)f19878, "hello.js:73 X"},
{(const void*)w19971, "fed.js:34 constructor"},
{(const void*)w20059, "story.js:82 none"},
{(const void*)w20071, "story.js:106 ask"},
{(const void*)w20121, "story.js:199 tease"},
{(const void*)w20150, "story.js:252 only"},
{(const void*)w20191, "story.js:313 lines"},
{(const void*)w20212, "story.js:349 log"},
{(const void*)w20436, "career.js:301 function"},
{(const void*)w20594, "career.js:554 function"},
{(const void*)w20613, "career.js:562 order"},
{(const void*)w20617, "career.js:564 function"},
{(const void*)w20636, "career.js:585 set"},
{(const void*)w20748, "career.js:916 RANK"},
{(const void*)w20785, "career.js:974 function"},
{(const void*)w20797, "career.js:1001 function"},
{(const void*)w20815, "career.js:1014 slip"},
{(const void*)w20836, "career.js:1019 function"},
{(const void*)w20839, "career.js:1019 function"},
{(const void*)w20975, "careerrun.js:99 honk"},
{(const void*)w21027, "shoprudy.js:66 function"},
{(const void*)w21094, "shopmarta.js:38 function"},
{(const void*)w21113, "shopway.js:11 backs2"},
{(const void*)w21134, "shopollie.js:1 HIGH"},
{(const void*)w21186, "shopollie.js:33 star2"},
{(const void*)w21215, "shopollie.js:87 mixc16"},
{(const void*)w21318, "shopollie.js:188 function"},
{(const void*)w21403, "shopdrive.js:67 function"},
{(const void*)w21435, "shophome.js:32 cup"},
{(const void*)w21501, "shophome.js:130 at"},
{(const void*)w21579, "shopshed.js:55 plan"},
{(const void*)w21599, "shopshed.js:80 plan"},
{(const void*)w21802, "shoplife.js:43 function"},
{(const void*)g21861, "shopvoice.js:45 take"}, {(const void*)w21861, "shopvoice.js:45 take"},
{(const void*)w21971, "shop.js:62 see"},
{(const void*)f22017, "shop.js:111 at19"}, {(const void*)w22017, "shop.js:111 at19"},
{(const void*)w22023, "shop.js:114 function"},
{(const void*)w22034, "shopview.js:18 save"},
{(const void*)w22065, "shopview.js:43 swap"},
{(const void*)w22112, "shopdeal.js:60 function"},
{(const void*)w22114, "shopdeal.js:81 pushed2"},
{(const void*)w22216, "firstplaces.js:43 topAt"},
{(const void*)w22229, "firstplaces.js:74 function"},
{(const void*)w22323, "firstevening.js:74 settle"},
{(const void*)w22460, "tin.js:104 stacks"},
{(const void*)f22498, "lastweek.js:65 lit8"},
{(const void*)w22732, "weekcard.js:199 constructor"},
{(const void*)w22767, "storyart.js:30 function"},
{(const void*)w22905, "storyart.js:123 lightout"},
{(const void*)w23022, "storyart.js:188 glass"},
{(const void*)w23098, "storyart.js:212 function"},
{(const void*)w23123, "storyart.js:220 function"},
{(const void*)w23185, "storyview.js:26 constructor"},
{(const void*)w23234, "roadpages.js:31 function"},
{(const void*)w23268, "roadcards.js:34 live"},
{(const void*)w23308, "roadcards.js:64 way"},
{(const void*)w23332, "roadcards.js:81 function"},
{(const void*)w23389, "careerview.js:13 function"},
{(const void*)w23405, "careerview.js:72 after"},
{(const void*)w23533, "careerview.js:214 function"},
{(const void*)w23575, "careerview.js:264 function"},
{(const void*)w23586, "careerview.js:270 function"},
{(const void*)w23690, "main.js:221 over24"},
{(const void*)w23727, "main.js:274 handDown"},
{(const void*)w23978, "main.js:477 function"},
{(const void*)w24123, "main.js:605 function"},
{(const void*)w24138, "main.js:625 function"},
{(const void*)w24152, "main.js:632 hold3"},
{(const void*)w24163, "main.js:637 onway"},
{(const void*)w24183, "main.js:638 function"},
{(const void*)w24235, "main.js:824 function"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
