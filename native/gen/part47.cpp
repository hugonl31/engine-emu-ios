#include "game.hpp"
// make 9142
Value f14(Value name_8673, Value sh4_8674, double s2_8675) { Globals& G = *now_; 
Value kind3_8676 = element(G.KIND2_273, name_8673); Value out10_8677 = made(SHAPE(2), {Value(array()), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), Value(array()), Value(array())});
if (!truthy(kind3_8676)) {
return null;
}
Value all6_8678 = ({ const Value t162 = get(sh4_8674, NM(51), SITE(101)); truthy(t162) ? t162 : listed({sh4_8674}); }); Value low9_8679 = (truthy(get(sh4_8674, NM(52), SITE(103))) ? element(({ const Value t163[] = {listed({get(sh4_8674, NM(52), SITE(102))})}; call(G.box_278, undefined, t163, uint32_t(1)); }), 3.0) : Value(((equal(name_8673, TX(24)) || equal(kind3_8676, TX(25))) ? 0.0 : 0.1))); Value leafy_8681 = (equal(lengthOf(all6_8678, SITE(105)), Value(1.0)) ? all6_8678 : ({ const Value t164 = all6_8678; ({ const Value t165[] = {Value(function(w16, "", 1, {name_8673, kind3_8676, sh4_8674, all6_8678}, 2))}; invoke(t164, NM(70), SITE(104), t165, uint32_t(1)); }); })); Value wood5_8682 = (less(lengthOf(all6_8678, SITE(107)), Value(1.0), 1) ? ({ const Value t166 = all6_8678; ({ const Value t167[] = {Value(function(w17, "", 1, {sh4_8674, all6_8678, name_8673, kind3_8676}, 2))}; invoke(t166, NM(70), SITE(106), t167, uint32_t(1)); }); }) : Value(array()));
if (!truthy(lengthOf(leafy_8681, SITE(108)))) {
return null;
}
const Value t169 = listOf(({ const Value t168[] = {leafy_8681}; call(G.box_278, undefined, t168, uint32_t(1)); })); Value x02_8683 = element(t169, 0.0); Value x12_8684 = element(t169, 1.0); Box* y02_8685 = box(element(t169, 2.0)); Value y12_8686 = element(t169, 3.0);
if (!truthy(get(sh4_8674, NM(51), SITE(109)))) {
(void)(y02_8685->v = Value(Jmax(num(y02_8685->v), num(low9_8679))));
}
double W9_8687 = (num(x12_8684) - num(x02_8683)); double H7_8688 = (num(y12_8686) - num(y02_8685->v));
if (equal(name_8673, TX(26))) {
{
Value core2_8709 = Value(array());
{ double e_8714 = 0.0;
for (; (e_8714 <= 14.0); (e_8714 = (e_8714 + 1.0))) {
{
double u_8715 = (e_8714 / 14.0);
(void)({ const Value t171 = core2_8709; ({ const Value t172[] = {listed({({ const Value t173[] = {x02_8683, x12_8684, Value((0.1 + (0.8 * u_8715)))}; call(G.mix3_265, undefined, t173, uint32_t(3)); }), ({ Value t175 = y02_8685->v; add(t175, Value((H7_8688 * ({ double t174 = ((0.12 + (0.34 * std::sin((M_PI * u_8715)))) + (truthy(double(i32(e_8714) & i32(1.0))) ? 0.09 : 0.0)); (t174 + (0.06 * num(f20(Value(e_8714), 1.0, s2_8675)))); })))); })})}; invoke(t171, NM(2), SITE(110), t172, uint32_t(1)); }); });
}
} }
{ double e_8716 = 8.0;
for (; (e_8716 >= 0.0); (e_8716 = (e_8716 - 1.0))) {
(void)({ const Value t177 = core2_8709; ({ const Value t178[] = {listed({({ const Value t179[] = {x02_8683, x12_8684, Value((0.2 + ((0.6 * e_8716) / 8.0)))}; call(G.mix3_265, undefined, t179, uint32_t(3)); }), add(y02_8685->v, Value((H7_8688 * 0.03)))})}; invoke(t177, NM(2), SITE(111), t178, uint32_t(1)); }); });
} }
(void)({ const Value t180 = get(out10_8677, NM(65), SITE(112)); ({ const Value t181[] = {core2_8709, ({ const Value t182 = core2_8709; ({ const Value t183[] = {Value(function(w24, "", 1, {Value(reinterpret_cast<uint64_t>(y02_8685), 0)}, 2))}; invoke(t182, NM(16), SITE(113), t183, uint32_t(1)); }); })}; invoke(t180, NM(2), SITE(114), t181, uint32_t(2)); }); });
{ double i_8719 = 0.0;
for (; (i_8719 < 54.0); (i_8719 = (i_8719 + 1.0))) {
{
Value x_8720 = ({ const Value t185[] = {x02_8683, x12_8684, Value((0.07 + (0.86 * num(f20(Value(i_8719), 3.0, s2_8675)))))}; call(G.mix3_265, undefined, t185, uint32_t(3)); }); Value y_8721 = ({ Value t186 = y02_8685->v; add(t186, Value((H7_8688 * (0.26 + (0.62 * num(f20(Value(i_8719), 4.0, s2_8675))))))); }); double w_8722 = (W9_8687 * (0.022 + (0.016 * num(f20(Value(i_8719), 5.0, s2_8675))))); double u_8723 = (H7_8688 * (0.075 + (0.05 * num(f20(Value(i_8719), 6.0, s2_8675))))); double up6_8724 = ((num(y_8721) - num(y02_8685->v)) / H7_8688);
if ((!truthy(f18(x_8720, y_8721, y02_8685, leafy_8681)) || !truthy(f18(x_8720, add(y_8721, Value((u_8723 * 0.8))), y02_8685, leafy_8681)))) {
continue;
}
Value l_8725 = f23(x_8720, y_8721, w_8722, u_8723);
if ((Jmod(i_8719, 3.0) == 0.0)) {
{
(void)({ const Value t187 = get(out10_8677, NM(65), SITE(115)); ({ const Value t188[] = {l_8725}; invoke(t187, NM(2), SITE(116), t188, uint32_t(1)); }); });
continue;
}
}
for (Walk t189(listed({Value(0.0), Value(1.0)})); t189.next();) { Value o_8726 = t189.now();
if (({ Value t190 = f20(Value(i_8719), 7.0, s2_8675); less(t190, Value(((up6_8724 * 0.9) + (0.45 * ((truthy(o_8726) ? (num(x_8720) - num(x02_8683)) : (num(x12_8684) - num(x_8720))) / W9_8687)))), 0); })) {
(void)({ const Value t191 = element(((Jmod(i_8719, 3.0) == 1.0) ? get(out10_8677, NM(66), SITE(117)) : get(out10_8677, NM(67), SITE(118))), o_8726); ({ const Value t192[] = {l_8725}; invoke(t191, NM(2), SITE(119), t192, uint32_t(1)); }); });
}
}
}
} }
}
} else {
if (equal(kind3_8676, TX(27))) {
{
for (Walk t193(({ const Value t196 = ({ const Value t195 = get(sh4_8674, NM(54), SITE(120)); truthy(t195) ? t195 : Value(array()); }); invoke(t196, NM(71), SITE(121), nullptr, uint32_t(0)); })); t193.next();) { const Value t194 = listOf(t193.now()); Value n3_8727 = element(t194, 0.0); Value f3_8728 = element(t194, 1.0);
{
bool low__8730 = (std::sin(num(get(f3_8728, NM(60), SITE(122)))) < 0.1);
if (truthy(({ const Value t197 = get(f3_8728, NM(64), SITE(123)); truthy(t197) ? t197 : Value((low__8730 && less(get(f3_8728, NM(62), SITE(124)), Value(1.0), 1))); }))) {
{
Value l_8735 = listed({listed({Value(({ Value t199 = get(f3_8728, NM(7), SITE(125)); (num(t199) - (({ double t198 = std::cos(num(get(f3_8728, NM(60), SITE(126)))); (t198 * num(get(f3_8728, NM(61), SITE(127)))); }) * 0.1)); })), Value(({ Value t201 = get(f3_8728, NM(8), SITE(128)); (num(t201) - (({ double t200 = std::sin(num(get(f3_8728, NM(60), SITE(129)))); (t200 * num(get(f3_8728, NM(61), SITE(130)))); }) * 0.1)); }))})}); double N9_8736 = (num(get(f3_8728, NM(63), SITE(131))) * 2.0);
{ double e_8737 = 0.0;
for (; (e_8737 <= N9_8736); (e_8737 = (e_8737 + 1.0))) {
(void)({ const Value t203 = l_8735; ({ const Value t204[] = {({ double t205 = ((e_8737 / N9_8736) - 0.5); f25(t205, (truthy(double(i32(e_8737) & i32(1.0))) ? 0.62 : (truthy(get(f3_8728, NM(64), SITE(132))) ? 0.84 : 0.96)), f3_8728); })}; invoke(t203, NM(2), SITE(133), t204, uint32_t(1)); }); });
} }
(void)({ const Value t206 = get(out10_8677, NM(65), SITE(134)); ({ const Value t207[] = {l_8735}; invoke(t206, NM(2), SITE(135), t207, uint32_t(1)); }); });
continue;
}
}
double N8_8731 = (less(get(f3_8728, NM(62), SITE(136)), Value(1.0), 1) ? 4.0 : 1.0);
{ double e_8738 = 0.0;
for (; (e_8738 < N8_8731); (e_8738 = (e_8738 + 1.0))) {
{
double u_8739 = (((e_8738 + 0.5) / N8_8731) - 0.5);
(void)({ const Value t209 = get(out10_8677, NM(65), SITE(137)); ({ const Value t210[] = {listed({f25(u_8739, 0.0, f3_8728), f25((u_8739 - 0.07), 0.5, f3_8728), f25(u_8739, 0.84, f3_8728), f25((u_8739 + 0.05), 0.5, f3_8728)})}; invoke(t209, NM(2), SITE(138), t210, uint32_t(1)); }); });
}
} }
if ((!low__8730 || (Jmod(num(n3_8727), 3.0) == 0.0))) {
for (Walk t211(listed({Value(0.0), Value(1.0)})); t211.next();) { Value o_8740 = t211.now();
{
double d_8741 = ((({ double t212 = (truthy(o_8740) ? 1.0 : (-1.0)); (t212 * (std::cos(num(get(f3_8728, NM(60), SITE(139)))) + 0.0001)); }) > (-0.35)) ? 1.0 : 0.0);
if (!truthy(d_8741)) {
continue;
}
{ double e_8742 = 0.0;
for (; ({ double t214 = e_8742; (t214 < (less(get(f3_8728, NM(62), SITE(140)), Value(1.0), 1) ? 3.0 : 1.0)); }); (e_8742 = (e_8742 + 1.0))) {
{
double u_8743 = (less(get(f3_8728, NM(62), SITE(141)), Value(1.0), 1) ? ({ double t215 = (truthy(o_8740) ? (-1.0) : 1.0); (t215 * (0.1 + (0.13 * e_8742))); }) : 0.2);
(void)({ const Value t216 = element(get(out10_8677, NM(66), SITE(142)), o_8740); ({ const Value t217[] = {listed({f25(u_8743, 0.3, f3_8728), f25((u_8743 - 0.04), 0.6, f3_8728), f25(u_8743, 0.8, f3_8728), f25((u_8743 + 0.04), 0.6, f3_8728)})}; invoke(t216, NM(2), SITE(143), t217, uint32_t(1)); }); });
}
} }
}
}
}
}
}
}
} else {
if (equal(kind3_8676, TX(28))) {
{
double r4_8744 = (Jmin(W9_8687, (H7_8688 * 1.3)) * ((equal(name_8673, TX(24)) || equal(name_8673, TX(29))) ? 0.17 : 0.135)); double G23_8745 = (r4_8744 * 1.55);
double i_8746 = 0.0;
{ Value gy_8747 = add(y02_8685->v, Value((r4_8744 * 0.5)));
for (; less(gy_8747, y12_8686, 0); (void)(gy_8747 = add(gy_8747, Value((G23_8745 * 0.8))))) {
{ Value gx_8748 = ({ Value t220 = add(x02_8683, Value((r4_8744 * 0.4))); add(t220, Value(((double(i32(i_8746) & i32(1.0)) * G23_8745) * 0.5))); });
for (; less(gx_8748, x12_8684, 0); (void)(gx_8748 = add(gx_8748, Value(G23_8745)))) {
{
(i_8746 = (i_8746 + 1.0));
Value cx_8749 = ({ Value t221 = gx_8748; add(t221, Value((((num(f20(Value(i_8746), 1.0, s2_8675)) - 0.5) * G23_8745) * 1.15))); }); Value cy_8750 = ({ Value t222 = gy_8747; add(t222, Value((((num(f20(Value(i_8746), 2.0, s2_8675)) - 0.5) * G23_8745) * 1.2))); });
if ((!truthy(f18(cx_8749, cy_8750, y02_8685, leafy_8681)) || less(f20(Value(i_8746), 3.0, s2_8675), Value(0.2), 0))) {
continue;
}
double R6_8751 = (r4_8744 * (0.55 + (0.85 * num(f20(Value(i_8746), 4.0, s2_8675))))); double up6_8752 = ((num(cy_8750) - num(y02_8685->v)) / H7_8688);
if (truthy(({ const Value t223 = f18(cx_8749, Value((num(cy_8750) - (R6_8751 * 0.5))), y02_8685, leafy_8681); !truthy(t223) ? t223 : Value(less(f20(Value(i_8746), 5.0, s2_8675), Value((1.05 - (0.5 * up6_8752))), 0)); }))) {
{
Value l_8753 = Value(array()); double tilt2_8754 = ((num(f20(Value(i_8746), 8.0, s2_8675)) - 0.5) * 0.5); double A3_8755 = (1.08 + (0.16 * num(f20(Value(i_8746), 7.0, s2_8675)))); double B14_8756 = (0.84 - (0.22 * num(f20(Value(i_8746), 9.0, s2_8675))));
{ double e_8757 = 0.0;
for (; (e_8757 <= 5.0); (e_8757 = (e_8757 + 1.0))) {
{
double a2_8758 = (M_PI * (A3_8755 + ((B14_8756 * e_8757) / 5.0)));
(void)({ const Value t225 = l_8753; ({ const Value t226[] = {listed({add(cx_8749, Value((std::cos(a2_8758) * R6_8751))), add(add(cy_8750, Value(((std::sin(a2_8758) * R6_8751) * 0.74))), Value(((std::cos(a2_8758) * R6_8751) * tilt2_8754)))})}; invoke(t225, NM(2), SITE(144), t226, uint32_t(1)); }); });
}
} }
{ double e_8759 = 4.0;
for (; (e_8759 > 0.0); (e_8759 = (e_8759 - 1.0))) {
{
double a2_8760 = (M_PI * (A3_8755 + ((B14_8756 * e_8759) / 5.0))); Value v_8761 = ({ Value t229 = listed({Value(0.5), Value(0.38), Value(0.56), Value(0.4)}); element(t229, double(i32(({ double t228 = e_8759; (t228 + i_8746); })) & i32(3.0))); });
(void)({ const Value t230 = l_8753; ({ const Value t231[] = {listed({add(cx_8749, Value(((std::cos(a2_8760) * R6_8751) * 0.9))), add(add(cy_8750, Value(((std::sin(a2_8760) * R6_8751) * num(v_8761)))), Value(((std::cos(a2_8760) * R6_8751) * tilt2_8754)))})}; invoke(t230, NM(2), SITE(145), t231, uint32_t(1)); }); });
}
} }
(void)({ const Value t232 = get(out10_8677, NM(65), SITE(146)); ({ const Value t233[] = {f21(cx_8749, cy_8750, l_8753, y02_8685, leafy_8681)}; invoke(t232, NM(2), SITE(147), t233, uint32_t(1)); }); });
}
}
for (Walk t234(listed({Value(0.0), Value(1.0)})); t234.next();) { Value o_8762 = t234.now();
{
double d_8763 = (truthy(o_8762) ? 1.0 : (-1.0)); Value side8_8764 = ({ const Value t235[] = {Value((0.5 + ((d_8763 * (num(cx_8749) - (num(add(x02_8683, x12_8684)) / 2.0))) / W9_8687)))}; call(G.clamp4_264, undefined, t235, uint32_t(1)); });
if (({ Value t236 = f20(Value(i_8746), 6.0, s2_8675); less(t236, Value(((0.16 + (0.5 * up6_8752)) + (0.42 * num(side8_8764)))), 1); })) {
continue;
}
Value l_8765 = Value(array()); double m3_8766 = (M_PI * (0.5 - (d_8763 * 0.13)));
{ double e_8767 = 0.0;
for (; (e_8767 <= 5.0); (e_8767 = (e_8767 + 1.0))) {
{
double a2_8768 = (m3_8766 + (((e_8767 / 5.0) - 0.5) * 2.1));
(void)({ const Value t238 = l_8765; ({ const Value t239[] = {listed({add(cx_8749, Value(((std::cos(a2_8768) * R6_8751) * (truthy(double(i32(e_8767) & i32(1.0))) ? 1.02 : 0.86)))), add(cy_8750, Value(((std::sin(a2_8768) * R6_8751) * (truthy(double(i32(e_8767) & i32(1.0))) ? 0.84 : 0.7))))})}; invoke(t238, NM(2), SITE(148), t239, uint32_t(1)); }); });
}
} }
{ double e_8769 = 4.0;
for (; (e_8769 > 0.0); (e_8769 = (e_8769 - 1.0))) {
{
double a2_8770 = (m3_8766 + (((e_8769 / 5.0) - 0.5) * 2.1));
(void)({ const Value t241 = l_8765; ({ const Value t242[] = {listed({add(cx_8749, Value(((std::cos(a2_8770) * R6_8751) * 0.6))), add(cy_8750, Value(((std::sin(a2_8770) * R6_8751) * (truthy(double(i32(e_8769) & i32(1.0))) ? 0.34 : 0.44))))})}; invoke(t241, NM(2), SITE(149), t242, uint32_t(1)); }); });
}
} }
(void)({ const Value t243 = element(get(out10_8677, NM(66), SITE(150)), o_8762); ({ const Value t244[] = {f21(cx_8749, cy_8750, l_8765, y02_8685, leafy_8681)}; invoke(t243, NM(2), SITE(151), t244, uint32_t(1)); }); });
}
}
{ double e_8771 = 0.0;
for (; (e_8771 < 2.0); (e_8771 = (e_8771 + 1.0))) {
{
double a2_8772 = ({ Value t247 = ({ double t246 = i_8746; f20(Value(t246), (10.0 + e_8771), s2_8675); }); (num(t247) * G.TAU4_272); }); Value x_8773 = add(cx_8749, Value(((std::cos(a2_8772) * R6_8751) * 1.05))); Value y_8774 = add(cy_8750, Value(((std::sin(a2_8772) * R6_8751) * 0.8))); double q2_8775 = (r4_8744 * (0.15 + (0.08 * num(({ double t248 = i_8746; f20(Value(t248), (14.0 + e_8771), s2_8675); }))))); double t_8776 = (num(({ double t249 = i_8746; f20(Value(t249), (17.0 + e_8771), s2_8675); })) * 3.0);
if (!truthy(f18(x_8773, y_8774, y02_8685, leafy_8681))) {
continue;
}
Value l_8777 = listed({listed({Value((num(x_8773) - (std::cos(t_8776) * q2_8775))), Value((num(y_8774) - (std::sin(t_8776) * q2_8775)))}), listed({add(x_8773, Value(((std::sin(t_8776) * q2_8775) * 0.5))), Value((num(y_8774) - ((std::cos(t_8776) * q2_8775) * 0.5)))}), listed({add(x_8773, Value((std::cos(t_8776) * q2_8775))), add(y_8774, Value(((std::sin(t_8776) * q2_8775) * 1.3)))})});
if (({ double t251 = ((num(y_8774) - num(y02_8685->v)) / H7_8688); (t251 > (0.3 + (0.4 * num(({ double t250 = i_8746; f20(Value(t250), (20.0 + e_8771), s2_8675); }))))); })) {
for (Walk t252(listed({Value(0.0), Value(1.0)})); t252.next();) { Value o_8778 = t252.now();
{
if (less(({ const Value t253[] = {Value((0.5 + (({ double t254 = (truthy(o_8778) ? 1.0 : (-1.0)); (t254 * (num(x_8773) - (num(add(x02_8683, x12_8684)) / 2.0))); }) / W9_8687)))}; call(G.clamp4_264, undefined, t253, uint32_t(1)); }), Value(0.35), 1)) {
(void)({ const Value t255 = element(get(out10_8677, NM(67), SITE(152)), o_8778); ({ const Value t256[] = {l_8777}; invoke(t255, NM(2), SITE(153), t256, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t257 = get(out10_8677, NM(65), SITE(154)); ({ const Value t258[] = {l_8777}; invoke(t257, NM(2), SITE(155), t258, uint32_t(1)); }); });
}
}
} }
}
} }
} }
(void)({ const Value t259 = leafy_8681; ({ const Value t260[] = {Value(function(w26, "", 2, {Value(r4_8744), Value(reinterpret_cast<uint64_t>(y02_8685), 0), Value(H7_8688), wood5_8682, out10_8677, Value(s2_8675), leafy_8681}, 2))}; invoke(t259, NM(21), SITE(156), t260, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8676, TX(30))) {
{
double n3_8802 = ((H7_8688 > 0.7) ? 9.0 : 6.0);
{ double i_8803 = 0.0;
for (; (i_8803 < n3_8802); (i_8803 = (i_8803 + 1.0))) {
{
Value y_8804 = ({ Value t263 = y02_8685->v; add(t263, Value((H7_8688 * (0.04 + ((0.88 * ({ double t262 = i_8803; (t262 + (0.35 * num(f20(Value(i_8803), 1.0, s2_8675)))); })) / n3_8802))))); }); Value g_8805 = ({ const Value t264[] = {leafy_8681, y_8804, Value(1.0)}; call(G.span2_279, undefined, t264, uint32_t(3)); });
if (!truthy(g_8805)) {
continue;
}
const Value t265 = listOf(g_8805); Value a2_8806 = element(t265, 0.0); Value b_8807 = element(t265, 1.0); double w_8808 = (num(b_8807) - num(a2_8806)); double mid6_8809 = (num(add(a2_8806, b_8807)) / 2.0); double d_8810 = ((H7_8688 / n3_8802) * 0.5);
if ((w_8808 < 0.03)) {
continue;
}
double k_8811 = double(i32(Jmax(4.0, Jround((w_8808 / 0.035)))) | i32(1.0)); Value l_8812 = Value(array());
{ double e_8813 = 0.0;
for (; (e_8813 <= k_8811); (e_8813 = (e_8813 + 1.0))) {
{
double u_8814 = (e_8813 / k_8811);
(void)({ const Value t267 = l_8812; ({ const Value t268[] = {listed({({ const Value t269[] = {a2_8806, b_8807, Value((0.05 + (0.9 * u_8814)))}; call(G.mix3_265, undefined, t269, uint32_t(3)); }), add(add(y_8804, Value(((d_8810 * 0.5) * std::sin((M_PI * u_8814))))), Value((d_8810 * 0.1)))})}; invoke(t267, NM(2), SITE(157), t268, uint32_t(1)); }); });
}
} }
{ double e_8815 = k_8811;
for (; (e_8815 >= 0.0); (e_8815 = (e_8815 - 1.0))) {
{
double u_8816 = (e_8815 / k_8811);
(void)({ const Value t271 = l_8812; ({ const Value t272[] = {listed({({ const Value t273[] = {a2_8806, b_8807, Value((0.05 + (0.9 * u_8816)))}; call(G.mix3_265, undefined, t273, uint32_t(3)); }), Value(({ Value t276 = add(y_8804, Value(((d_8810 * 0.5) * std::sin((M_PI * u_8816))))); (num(t276) - ({ double t275 = (d_8810 * (truthy(double(i32(e_8815) & i32(1.0))) ? 0.95 : 0.3)); (t275 * (0.7 + (0.5 * num(f20(Value(({ double t274 = (i_8803 * 20.0); (t274 + e_8815); })), 2.0, s2_8675))))); })); }))})}; invoke(t271, NM(2), SITE(158), t272, uint32_t(1)); }); });
}
} }
(void)({ const Value t277 = get(out10_8677, NM(65), SITE(159)); ({ const Value t278[] = {({ const Value t279 = l_8812; ({ const Value t280[] = {Value(function(w29, "", 1, {Value(mid6_8809), Value(reinterpret_cast<uint64_t>(y02_8685), 0), leafy_8681}, 2))}; invoke(t279, NM(16), SITE(160), t280, uint32_t(1)); }); })}; invoke(t277, NM(2), SITE(161), t278, uint32_t(1)); }); });
for (Walk t281(listed({Value(0.0), Value(1.0)})); t281.next();) { Value o_8818 = t281.now();
{
double D11_8819 = (truthy(o_8818) ? 1.0 : (-1.0)); Value E2_8820 = (truthy(o_8818) ? b_8807 : a2_8806);
{ double e_8821 = 0.0;
for (; (e_8821 < 3.0); (e_8821 = (e_8821 + 1.0))) {
{
double u_8822 = ({ double t284 = (0.1 + (0.3 * e_8821)); (t284 + (0.12 * num(f20(Value(({ double t283 = (i_8803 * 9.0); (t283 + e_8821); })), 3.0, s2_8675)))); }); Value x_8823 = ({ const Value t285[] = {E2_8820, Value(mid6_8809), Value(u_8822)}; call(G.mix3_265, undefined, t285, uint32_t(3)); }); double z_8824 = (w_8808 * 0.15); Value v_8825 = add(y_8804, Value((d_8810 * (0.95 + (0.5 * u_8822)))));
if (truthy(f18(x_8823, v_8825, y02_8685, leafy_8681))) {
(void)({ const Value t286 = element(get(out10_8677, NM(66), SITE(162)), o_8818); ({ const Value t287[] = {f21(x_8823, v_8825, listed({listed({Value((num(x_8823) - (D11_8819 * z_8824))), add(v_8825, Value((d_8810 * 0.34)))}), listed({add(x_8823, Value(((D11_8819 * z_8824) * 0.2))), add(v_8825, Value((d_8810 * 0.12)))}), listed({add(x_8823, Value(((D11_8819 * z_8824) * 0.9))), Value((num(v_8825) - (d_8810 * 0.34)))}), listed({add(x_8823, Value(((D11_8819 * z_8824) * 0.1))), Value((num(v_8825) - (d_8810 * 0.16)))}), listed({Value((num(x_8823) - ((D11_8819 * z_8824) * 0.5))), add(v_8825, Value((d_8810 * 0.06)))})}), y02_8685, leafy_8681)}; invoke(t286, NM(2), SITE(163), t287, uint32_t(1)); }); });
}
}
} }
}
}
}
} }
}
} else {
if (equal(kind3_8676, TX(31))) {
{
(void)({ const Value t288 = leafy_8681; ({ const Value t289[] = {Value(function(w30, "", 2, {low9_8679, sh4_8674, out10_8677, Value(s2_8675)}, 2))}; invoke(t288, NM(21), SITE(164), t289, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8676, TX(32))) {
{
{ double i_8855 = 0.0;
for (; (i_8855 < 34.0); (i_8855 = (i_8855 + 1.0))) {
{
Value y_8856 = ({ const Value t291[] = {add(y02_8685->v, Value(0.03)), Value((num(y12_8686) - 0.1)), Value((i_8855 / 34.0))}; call(G.mix3_265, undefined, t291, uint32_t(3)); }); Value g_8857 = ({ const Value t292[] = {leafy_8681, y_8856, Value(1.0)}; call(G.span2_279, undefined, t292, uint32_t(3)); });
if (!truthy(g_8857)) {
continue;
}
double u_8858 = (0.1 + (0.8 * num(f20(Value(i_8855), 1.0, s2_8675)))); Value x_8859 = ({ const Value t293[] = {element(g_8857, 0.0), element(g_8857, 1.0), Value(u_8858)}; call(G.mix3_265, undefined, t293, uint32_t(3)); }); double w_8860 = (({ Value t294 = element(g_8857, 1.0); (num(t294) - num(element(g_8857, 0.0))); }) * 0.09); double z_8861 = (0.05 + (0.05 * num(f20(Value(i_8855), 2.0, s2_8675)))); Value l_8862 = f21(x_8859, y_8856, listed({listed({Value((num(x_8859) - (w_8860 * 0.4))), Value((num(y_8856) - (z_8861 * 0.5)))}), listed({Value((num(x_8859) - w_8860)), add(y_8856, Value((z_8861 * 0.2)))}), listed({add(x_8859, Value((w_8860 * 0.2))), add(y_8856, Value(z_8861))}), listed({add(x_8859, Value(w_8860)), add(y_8856, Value((z_8861 * 0.1)))})}), y02_8685, leafy_8681);
if ((Jmod(i_8855, 3.0) == 0.0)) {
(void)({ const Value t295 = get(out10_8677, NM(65), SITE(165)); ({ const Value t296[] = {l_8862}; invoke(t295, NM(2), SITE(166), t296, uint32_t(1)); }); });
} else {
for (Walk t297(listed({Value(0.0), Value(1.0)})); t297.next();) { Value o_8863 = t297.now();
if (((truthy(o_8863) ? u_8858 : (1.0 - u_8858)) > 0.45)) {
(void)({ const Value t298 = element(get(out10_8677, NM(66), SITE(167)), o_8863); ({ const Value t299[] = {l_8862}; invoke(t298, NM(2), SITE(168), t299, uint32_t(1)); }); });
}
}
}
}
} }
}
} else {
if (equal(kind3_8676, TX(33))) {
{
for (Walk t300((truthy(lengthOf(leafy_8681, SITE(169))) ? leafy_8681 : all6_8678)); t300.next();) { Value l_8864 = t300.now();
{
const Value t302 = listOf(({ const Value t301[] = {listed({l_8864})}; call(G.box_278, undefined, t301, uint32_t(1)); })); Value a2_8865 = element(t302, 0.0); Value b_8866 = element(t302, 1.0); Value d_8867 = element(t302, 2.0); Value e_8868 = element(t302, 3.0);
if (({ double t303 = (num(e_8868) - num(d_8867)); (t303 < ((num(b_8866) - num(a2_8865)) * 0.8)); })) {
continue;
}
double N8_8869 = 3.0;
{ double i_8870 = 1.0;
for (; (i_8870 <= N8_8869); (i_8870 = (i_8870 + 1.0))) {
{
Value x_8871 = ({ const Value t305[] = {a2_8865, b_8866, Value((i_8870 / (N8_8869 + 1.0)))}; call(G.mix3_265, undefined, t305, uint32_t(3)); }); Value g_8872 = ({ const Value t306[] = {listed({l_8864}), x_8871, Value(0.0)}; call(G.span2_279, undefined, t306, uint32_t(3)); });
if ((!truthy(g_8872) || (({ Value t307 = element(g_8872, 1.0); (num(t307) - num(element(g_8872, 0.0))); }) < 0.06))) {
continue;
}
double w_8873 = ((num(b_8866) - num(a2_8865)) * 0.035); Value v_8874 = listed({listed({Value((num(x_8871) - w_8873)), add(element(g_8872, 0.0), Value(0.005))}), listed({Value((num(x_8871) - w_8873)), Value((num(element(g_8872, 1.0)) - 0.02))}), listed({add(x_8871, Value(w_8873)), Value((num(element(g_8872, 1.0)) - 0.02))}), listed({add(x_8871, Value(w_8873)), add(element(g_8872, 0.0), Value(0.005))})});
(void)({ const Value t308 = get(out10_8677, NM(65), SITE(170)); ({ const Value t309[] = {v_8874}; invoke(t308, NM(2), SITE(171), t309, uint32_t(1)); }); });
for (Walk t310(listed({Value(0.0), Value(1.0)})); t310.next();) { Value o_8875 = t310.now();
if (({ double t311 = i_8870; (t311 == (truthy(o_8875) ? N8_8869 : 1.0)); })) {
(void)({ const Value t312 = element(get(out10_8677, NM(66), SITE(172)), o_8875); ({ const Value t313[] = {({ const Value t314 = v_8874; ({ const Value t315[] = {Value(function(w33, "", 1, {o_8875, Value(w_8873)}, 2))}; invoke(t314, NM(16), SITE(173), t315, uint32_t(1)); }); })}; invoke(t312, NM(2), SITE(174), t313, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} else {
if (equal(kind3_8676, TX(25))) {
{
{ double i_8877 = 0.0;
for (; (i_8877 < 4.0); (i_8877 = (i_8877 + 1.0))) {
{
Value x_8878 = ({ const Value t317[] = {x02_8683, x12_8684, Value(({ double t318 = (0.18 + (0.2 * i_8877)); (t318 + (0.1 * num(f20(Value(i_8877), 1.0, s2_8675)))); }))}; call(G.mix3_265, undefined, t317, uint32_t(3)); }); Value y_8879 = ({ const Value t319[] = {y02_8685->v, y12_8686, Value((0.35 + (0.4 * num(f20(Value(i_8877), 2.0, s2_8675)))))}; call(G.mix3_265, undefined, t319, uint32_t(3)); }); double z_8880 = (H7_8688 * (0.16 + (0.16 * num(f20(Value(i_8877), 3.0, s2_8675))))); double t_8881 = (((num(f20(Value(i_8877), 4.0, s2_8675)) - 0.5) * W9_8687) * 0.22);
if (truthy(f18(x_8878, y_8879, y02_8685, leafy_8681))) {
(void)({ const Value t320 = get(out10_8677, NM(65), SITE(175)); ({ const Value t321[] = {f21(x_8878, y_8879, listed({listed({x_8878, add(y_8879, Value(z_8880))}), listed({add(add(x_8878, Value((t_8881 * 0.6))), Value((W9_8687 * 0.018))), add(y_8879, Value((z_8880 * 0.2)))}), listed({add(x_8878, Value(t_8881)), Value((num(y_8879) - z_8880))}), listed({Value((num(add(x_8878, Value((t_8881 * 0.4)))) - (W9_8687 * 0.012))), add(y_8879, Value((z_8880 * 0.1)))})}), y02_8685, leafy_8681)}; invoke(t320, NM(2), SITE(176), t321, uint32_t(1)); }); });
}
}
} }
for (Walk t322(listed({Value(0.0), Value(1.0)})); t322.next();) { Value o_8882 = t322.now();
{
double D11_8883 = (truthy(o_8882) ? 1.0 : (-1.0)); Value x_8884 = ({ const Value t323[] = {x02_8683, x12_8684, Value((0.5 + (D11_8883 * 0.2)))}; call(G.mix3_265, undefined, t323, uint32_t(3)); }); Value y_8885 = add(y02_8685->v, Value((H7_8688 * 0.68)));
(void)({ const Value t324 = element(get(out10_8677, NM(66), SITE(177)), o_8882); ({ const Value t325[] = {f21(x_8884, y_8885, listed({listed({Value((num(x_8884) - ((D11_8883 * W9_8687) * 0.16))), add(y_8885, Value((H7_8688 * 0.2)))}), listed({add(x_8884, Value(((D11_8883 * W9_8687) * 0.08))), add(y_8885, Value((H7_8688 * 0.13)))}), listed({add(x_8884, Value(((D11_8883 * W9_8687) * 0.2))), Value((num(y_8885) - (H7_8688 * 0.1)))}), listed({add(x_8884, Value(((D11_8883 * W9_8687) * 0.02))), Value((num(y_8885) - (H7_8688 * 0.02)))})}), y02_8685, leafy_8681)}; invoke(t324, NM(2), SITE(178), t325, uint32_t(1)); }); });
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
if (truthy(({ const Value t327 = ({ const Value t326 = get(sh4_8674, NM(52), SITE(179)); !truthy(t326) ? t326 : Value(equal(kind3_8676, TX(28))); }); !truthy(t327) ? t327 : Value(equal(name_8673, TX(34))); }))) {
{
const Value t329 = listOf(({ const Value t328[] = {listed({get(sh4_8674, NM(52), SITE(180))})}; call(G.box_278, undefined, t328, uint32_t(1)); })); Value d_8886 = element(t329, 2.0); Value e_8887 = element(t329, 3.0);
for (Walk t330(listed({Value(0.7), Value(0.8), Value(0.9)})); t330.next();) { Value u_8888 = t330.now();
{
Value y_8889 = ({ const Value t331[] = {d_8886, e_8887, u_8888}; call(G.mix3_265, undefined, t331, uint32_t(3)); });
for (Walk t332(listed({get(sh4_8674, NM(52), SITE(181))})); t332.next();) { Value t_8890 = t332.now();
{
Value l_8891 = Value(array());
{ double i_8892 = 0.0;
for (; ({ double t334 = i_8892; less(Value(t334), lengthOf(t_8890, SITE(182)), 0); }); (i_8892 = (i_8892 + 1.0))) {
{
Value p_8893 = element(t_8890, i_8892); Value q2_8894 = element(t_8890, ({ double t335 = (i_8892 + 1.0); Jmod(t335, num(lengthOf(t_8890, SITE(183)))); }));
if (less(element(p_8893, 1.0), y_8889, 3)) {
(void)({ const Value t336 = l_8891; ({ const Value t337[] = {p_8893}; invoke(t336, NM(2), SITE(184), t337, uint32_t(1)); }); });
}
if (({ bool t338 = less(element(p_8893, 1.0), y_8889, 3); !(t338 == less(element(q2_8894, 1.0), y_8889, 3)); })) {
(void)({ const Value t339 = l_8891; ({ const Value t340[] = {listed({({ const Value t341[] = {element(p_8893, 0.0), element(q2_8894, 0.0), Value(({ double t343 = (num(y_8889) - num(element(p_8893, 1.0))); (t343 / ({ Value t342 = element(q2_8894, 1.0); (num(t342) - num(element(p_8893, 1.0))); })); }))}; call(G.mix3_265, undefined, t341, uint32_t(3)); }), add(y_8889, Value((truthy(double(i32(num(lengthOf(l_8891, SITE(185)))) & i32(1.0))) ? 0.012 : 0.0)))})}; invoke(t339, NM(2), SITE(186), t340, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_8891, SITE(187)), Value(2.0), 1)) {
(void)({ const Value t344 = get(out10_8677, NM(65), SITE(188)); ({ const Value t345[] = {l_8891}; invoke(t344, NM(2), SITE(189), t345, uint32_t(1)); }); });
}
}
}
}
}
}
}
if (truthy(({ const Value t346 = get(sh4_8674, NM(52), SITE(190)); !truthy(t346) ? t346 : Value(!equal(kind3_8676, TX(27))); }))) {
{
const Value t348 = listOf(({ const Value t347[] = {listed({get(sh4_8674, NM(52), SITE(191))})}; call(G.box_278, undefined, t347, uint32_t(1)); })); Value a2_8895 = element(t348, 0.0); Value b_8896 = element(t348, 1.0); Value d_8897 = element(t348, 2.0); Value e_8898 = element(t348, 3.0); Value foot8_8899 = ({ const Value t349 = Value(function(w34, "", 1, {}, 2)); ({ const Value t350[] = {({ const Value t351[] = {listed({get(sh4_8674, NM(52), SITE(192))}), add(d_8897, Value(((num(e_8898) - num(d_8897)) * 0.15))), Value(1.0)}; call(G.span2_279, undefined, t351, uint32_t(3)); })}; call(t349, undefined, t350, uint32_t(1)); }); });
{ double i_8901 = 0.0;
for (; (i_8901 < 6.0); (i_8901 = (i_8901 + 1.0))) {
{
Value y_8902 = ({ const Value t353[] = {d_8897, e_8898, Value((({ double t354 = i_8901; (t354 + (0.5 * num(f20(Value(i_8901), 40.0, s2_8675)))); }) / 6.0))}; call(G.mix3_265, undefined, t353, uint32_t(3)); }); Value g_8903 = ({ const Value t355[] = {listed({get(sh4_8674, NM(52), SITE(193))}), y_8902, Value(1.0)}; call(G.span2_279, undefined, t355, uint32_t(3)); }); Value g2_8904 = ({ const Value t356[] = {listed({get(sh4_8674, NM(52), SITE(194))}), Value(({ double t357 = (num(e_8898) - 0.001); Jmin(t357, num(add(y_8902, Value(((num(e_8898) - num(d_8897)) * 0.14))))); })), Value(1.0)}; call(G.span2_279, undefined, t356, uint32_t(3)); });
if ((!truthy(g_8903) || !truthy(g2_8904))) {
continue;
}
if ((({ double t359 = ({ Value t358 = element(g_8903, 1.0); (num(t358) - num(element(g_8903, 0.0))); }); (t359 > (1.5 * num(foot8_8899))); }) || ({ double t361 = ({ Value t360 = element(g2_8904, 1.0); (num(t360) - num(element(g2_8904, 0.0))); }); (t361 > (1.5 * num(foot8_8899))); }))) {
continue;
}
double u_8905 = (0.2 + (0.6 * num(f20(Value(i_8901), 41.0, s2_8675)))); double w_8906 = ({ double t363 = ({ Value t362 = element(g_8903, 1.0); (num(t362) - num(element(g_8903, 0.0))); }); (t363 * ((equal(name_8673, TX(35)) || equal(name_8673, TX(34))) ? 0.045 : 0.1)); });
(void)({ const Value t364 = get(out10_8677, NM(69), SITE(195)); ({ const Value t365[] = {listed({listed({Value((num(({ const Value t366[] = {element(g_8903, 0.0), element(g_8903, 1.0), Value(u_8905)}; call(G.mix3_265, undefined, t366, uint32_t(3)); })) - w_8906)), y_8902}), listed({({ const Value t367[] = {element(g2_8904, 0.0), element(g2_8904, 1.0), Value(u_8905)}; call(G.mix3_265, undefined, t367, uint32_t(3)); }), add(y_8902, Value(((num(e_8898) - num(d_8897)) * 0.14)))}), listed({add(({ const Value t368[] = {element(g_8903, 0.0), element(g_8903, 1.0), Value(u_8905)}; call(G.mix3_265, undefined, t368, uint32_t(3)); }), Value(w_8906)), y_8902})})}; invoke(t364, NM(2), SITE(196), t365, uint32_t(1)); }); });
}
} }
(void)({ a2_8895; undefined; });
(void)({ b_8896; undefined; });
}
}
return out10_8677;
}
// keep4 9149
Value f21(Value cx_8700, Value cy_8701, Value l_8702, Box* y02_8685, Value leafy_8681) { 
return ({ const Value t380 = l_8702; ({ const Value t381[] = {Value(function(w22, "", 1, {cx_8700, cy_8701, Value(reinterpret_cast<uint64_t>(y02_8685), 0), leafy_8681}, 2))}; invoke(t380, NM(16), SITE(203), t381, uint32_t(1)); }); });
}
// function 9643
Value w54(const Call& c) { Globals& G = *now_; (void)c;   const double b_9069 = num(c.fn->held_()[0]); const double a2_9068 = num(c.fn->held_()[1]);  Value i_9074 = c[0]; 
return ({ const Value t686 = ({ const Value t683 = ({ const Value t682 = ({ const Value t681 = ({ const Value t679 = G.HARD_308; ({ const Value t680[] = {get(i_9074, NM(83), SITE(328))}; invoke(t679, NM(84), SITE(329), t680, uint32_t(1)); }); }); truthy(t681) ? t681 : Value(equal(get(i_9074, NM(83), SITE(330)), TX(54))); }); truthy(t682) ? t682 : Value(equal(get(i_9074, NM(83), SITE(331)), TX(55))); }); !truthy(t683) ? t683 : Value(less(get(i_9074, NM(7), SITE(332)), Value((b_9069 + 320.0)), 0)); }); !truthy(t686) ? t686 : Value(less(({ Value t685 = get(i_9074, NM(7), SITE(333)); add(t685, ({ const Value t684 = get(i_9074, NM(85), SITE(334)); truthy(t684) ? t684 : Value(0.0); })); }), Value((a2_9068 - 320.0)), 1)); });
}
// r4 10623
double f63(Box* s2_9109) { 
return (num((s2_9109->v = Value(Jmod((num(s2_9109->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w63(const Call& c) { (void)c; Box* s2_9109 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f63(s2_9109)); }
// ustail 14277
Value f134(Value P15_9518, Value top3_9519, double w_9520) { Globals& G = *now_; if (missing(w_9520)) w_9520 = 124.0; 
(void)({ const Value t1659 = P15_9518; ({ const Value t1660[] = {({ const Value t1661[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_9519) - 12.0)), Value(1.0)}; call(G.bx3_445, undefined, t1661, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1659, NM(129), SITE(771), t1660, uint32_t(2)); }); });
(void)({ const Value t1662 = P15_9518; ({ const Value t1663[] = {({ const Value t1664[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_9519) - 12.0)), Value(1.0)}; call(G.bx3_445, undefined, t1664, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1662, NM(128), SITE(772), t1663, uint32_t(4)); }); });
(void)({ const Value t1665 = P15_9518; ({ const Value t1666[] = {({ const Value t1667[] = {Value(50.0), Value(50.0), Value(57.0), top3_9519}; call(G.bx3_445, undefined, t1667, uint32_t(4)); }), TX(129)}; invoke(t1665, NM(129), SITE(773), t1666, uint32_t(2)); }); });
(void)({ const Value t1668[] = {P15_9518, Value((num(top3_9519) - 14.0)), Value(w_9520), TX(129)}; call(G.deck_529, undefined, t1668, uint32_t(4)); });
Value d_9521 = ({ const Value t1669[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx3_445, undefined, t1669, uint32_t(5)); });
(void)({ const Value t1670 = P15_9518; ({ const Value t1671[] = {d_9521, TX(128)}; invoke(t1670, NM(116), SITE(774), t1671, uint32_t(2)); }); });
(void)({ const Value t1672 = P15_9518; ({ const Value t1673[] = {d_9521, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t1672, NM(127), SITE(775), t1673, uint32_t(4)); }); });
{ double x_9522 = 0.0;
for (; (x_9522 < 108.0); (void)(x_9522 = (x_9522 + 30.0))) {
{
(void)({ const Value t1675 = P15_9518; ({ const Value t1676[] = {({ const Value t1677[] = {Value(({ double t1678 = x_9522; (t1678 + (truthy(x_9522) ? 0.0 : 1.0)); })), Value(48.4), Value((x_9522 + 15.0)), Value(54.6)}; call(G.bx3_445, undefined, t1677, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t1675, NM(129), SITE(776), t1676, uint32_t(2)); }); });
(void)({ const Value t1679 = P15_9518; ({ const Value t1680[] = {({ const Value t1681[] = {Value((x_9522 + 15.0)), Value(48.4), Value(Jmin((x_9522 + 30.0), 111.0)), Value(54.6)}; call(G.bx3_445, undefined, t1681, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t1679, NM(129), SITE(777), t1680, uint32_t(2)); }); });
}
} }
(void)({ const Value t1682 = P15_9518; ({ const Value t1683[] = {({ const Value t1684[] = {Value(62.0), Value((num(top3_9519) - 28.0)), Value(122.0), Value((num(top3_9519) - 12.0)), Value(2.0)}; call(G.bx3_445, undefined, t1684, uint32_t(5)); }), TX(119)}; invoke(t1682, NM(129), SITE(778), t1683, uint32_t(2)); }); });
for (Walk t1685(listed({listed({TX(60), Value(112.0)}), listed({TX(143), Value(94.0)}), listed({TX(144), Value(76.0)})})); t1685.next();) { const Value t1686 = listOf(t1685.now()); Value k_9523 = element(t1686, 0.0); Value x_9524 = element(t1686, 1.0);
{
(void)({ const Value t1687 = P15_9518; ({ const Value t1688[] = {k_9523, ({ const Value t1689[] = {x_9524, Value((num(top3_9519) - 20.0)), Value(6.0)}; call(G.ov3_446, undefined, t1689, uint32_t(3)); })}; invoke(t1687, NM(133), SITE(779), t1688, uint32_t(2)); }); });
(void)({ const Value t1690 = P15_9518; ({ const Value t1691[] = {({ const Value t1692[] = {x_9524, Value((num(top3_9519) - 20.0)), Value(6.4)}; call(G.ov3_446, undefined, t1692, uint32_t(3)); }), Value(0.9), TX(70), Value(0.8)}; invoke(t1690, NM(128), SITE(780), t1691, uint32_t(4)); }); });
}
}
for (Walk t1693(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t1693.next();) { Value x_9525 = t1693.now();
(void)({ const Value t1694 = P15_9518; ({ const Value t1695[] = {({ const Value t1696[] = {Value((num(x_9525) - 4.0)), Value((num(top3_9519) - 9.0)), add(x_9525, Value(4.0)), Value((num(top3_9519) - 5.0)), Value(1.0)}; call(G.bx3_445, undefined, t1696, uint32_t(5)); }), TX(59)}; invoke(t1694, NM(116), SITE(781), t1695, uint32_t(2)); }); });
}
(void)({ const Value t1697 = P15_9518; ({ const Value t1698[] = {Value((-34.0)), Value((num(top3_9519) - 22.0)), Value(30.5), Value(14.0)}; invoke(t1697, NM(136), SITE(782), t1698, uint32_t(4)); }); });
return undefined;
}
// curve9 23465
Value f244(Value pts3_10418, Value loop2_10419, Value go4_10368, Value p_10358) { 
Value n3_10420 = lengthOf(pts3_10418, SITE(1721));
if (!truthy(n3_10420)) {
return undefined;
}
Value m3_10422 = (truthy(loop2_10419) ? n3_10420 : Value((num(n3_10420) - 1.0)));

Value s2_10424 = element(pts3_10418, 0.0);
if (truthy(({ const Value t3395 = loop2_10419; !truthy(t3395) ? t3395 : get(s2_10424, NM(61), SITE(1722)); }))) {
{
Value e_10432 = f245((num(n3_10420) - 1.0), loop2_10419, pts3_10418, n3_10420); double f3_10433 = ({ double t3398 = ({ Value t3396 = get(s2_10424, NM(8), SITE(1723)); (num(t3396) - num(get(e_10432, NM(8), SITE(1724)))); }); std::atan2(t3398, ({ Value t3397 = get(s2_10424, NM(7), SITE(1725)); (num(t3397) - num(get(e_10432, NM(7), SITE(1726)))); })); }); double g_10434 = (({ double t3401 = ({ Value t3399 = get(f245(1.0, loop2_10419, pts3_10418, n3_10420), NM(8), SITE(1727)); (num(t3399) - num(get(s2_10424, NM(8), SITE(1728)))); }); std::atan2(t3401, ({ Value t3400 = get(f245(1.0, loop2_10419, pts3_10418, n3_10420), NM(7), SITE(1729)); (num(t3400) - num(get(s2_10424, NM(7), SITE(1730)))); })); }) - f3_10433);
(void)({ Arr* t3402 = array(1); spread(t3402, ({ Value t3411 = f245(1.0, loop2_10419, pts3_10418, n3_10420); f246(s2_10424, t3411, ({ double t3409 = (num(get(s2_10424, NM(61), SITE(1731))) * std::fabs(std::tan((std::atan2(std::sin(g_10434), std::cos(g_10434)) / 2.0)))); double t3410 = (0.5 * ({ double t3405 = ({ Value t3403 = get(f245(1.0, loop2_10419, pts3_10418, n3_10420), NM(7), SITE(1732)); (num(t3403) - num(get(s2_10424, NM(7), SITE(1733)))); }); Jhypot(t3405, ({ Value t3404 = get(f245(1.0, loop2_10419, pts3_10418, n3_10420), NM(8), SITE(1734)); (num(t3404) - num(get(s2_10424, NM(8), SITE(1735)))); })); })); Jmin(Jmin(t3409, t3410), (0.5 * ({ double t3408 = ({ Value t3406 = get(e_10432, NM(7), SITE(1736)); (num(t3406) - num(get(s2_10424, NM(7), SITE(1737)))); }); Jhypot(t3408, ({ Value t3407 = get(e_10432, NM(8), SITE(1738)); (num(t3407) - num(get(s2_10424, NM(8), SITE(1739)))); })); }))); })); })); const Value t3402r = call(go4_10368, undefined, t3402->a, uint32_t(t3402->n)); keep(t3402); t3402r; });
}
} else {
(void)({ const Value t3412[] = {get(s2_10424, NM(7), SITE(1740)), get(s2_10424, NM(8), SITE(1741))}; call(go4_10368, undefined, t3412, uint32_t(2)); });
}
double i_10425 = 0.0;
if (truthy(({ const Value t3416 = ({ const Value t3413 = loop2_10419; !truthy(t3413) ? t3413 : Value(!truthy(get(s2_10424, NM(186), SITE(1742)))); }); !truthy(t3416) ? t3416 : Value(!truthy(({ const Value t3414 = pts3_10418; ({ const Value t3415[] = {Value(function(w247, "", 1, {}, 2))}; invoke(t3414, NM(73), SITE(1743), t3415, uint32_t(1)); }); }))); }))) {
{
(void)f237(p_10358, ({ Arr* t3417 = array(2); spread(t3417, pts3_10418); t3417->push(s2_10424); Value{t3417}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t3418 = loop2_10419; !truthy(t3418) ? t3418 : Value(!truthy(get(s2_10424, NM(186), SITE(1744)))); }))) {
{
while (!truthy(get(element(pts3_10418, i_10425), NM(186), SITE(1745)))) {
(i_10425 = (i_10425 + 1.0));
}
(void)({ const Value t3419 = p_10358; ({ const Value t3420[] = {get(element(pts3_10418, i_10425), NM(7), SITE(1746)), get(element(pts3_10418, i_10425), NM(8), SITE(1747))}; invoke(t3419, NM(326), SITE(1748), t3420, uint32_t(2)); }); });
}
}
{ Value e_10436 = add(Value(i_10425), m3_10422);
for (; less(Value(i_10425), e_10436, 0); ) {
{
Value a2_10437 = f245(i_10425, loop2_10419, pts3_10418, n3_10420); Value b_10438 = f245((i_10425 + 1.0), loop2_10419, pts3_10418, n3_10420); Value nxt_10439 = (truthy(({ const Value t3422 = loop2_10419; truthy(t3422) ? t3422 : Value(less(Value((i_10425 + 2.0)), n3_10420, 0)); })) ? f245((i_10425 + 2.0), loop2_10419, pts3_10418, n3_10420) : null);
if (truthy(get(b_10438, NM(129), SITE(1749)))) {
{
(void)f238(p_10358, a2_10437, b_10438);
(i_10425 = (i_10425 + 1.0));
continue;
}
}
if (truthy(({ const Value t3423 = get(a2_10437, NM(186), SITE(1750)); !truthy(t3423) ? t3423 : get(b_10438, NM(186), SITE(1751)); }))) {
{
if (truthy(({ const Value t3424 = get(b_10438, NM(61), SITE(1752)); !truthy(t3424) ? t3424 : nxt_10439; }))) {
{
double f3_10441 = ({ double t3427 = ({ Value t3425 = get(b_10438, NM(8), SITE(1753)); (num(t3425) - num(get(a2_10437, NM(8), SITE(1754)))); }); std::atan2(t3427, ({ Value t3426 = get(b_10438, NM(7), SITE(1755)); (num(t3426) - num(get(a2_10437, NM(7), SITE(1756)))); })); });
double g_10442 = (({ double t3430 = ({ Value t3428 = get(nxt_10439, NM(8), SITE(1757)); (num(t3428) - num(get(b_10438, NM(8), SITE(1758)))); }); std::atan2(t3430, ({ Value t3429 = get(nxt_10439, NM(7), SITE(1759)); (num(t3429) - num(get(b_10438, NM(7), SITE(1760)))); })); }) - f3_10441);
(void)(g_10442 = ({ double t3431 = std::sin(g_10442); std::atan2(t3431, std::cos(g_10442)); }));
double m4_10443 = ({ double t3439 = ({ Value t3432 = get(b_10438, NM(61), SITE(1761)); (num(t3432) * std::fabs(std::tan((g_10442 / 2.0)))); }); double t3440 = (0.5 * ({ double t3435 = ({ Value t3433 = get(b_10438, NM(7), SITE(1762)); (num(t3433) - num(get(a2_10437, NM(7), SITE(1763)))); }); Jhypot(t3435, ({ Value t3434 = get(b_10438, NM(8), SITE(1764)); (num(t3434) - num(get(a2_10437, NM(8), SITE(1765)))); })); })); Jmin(Jmin(t3439, t3440), (0.5 * ({ double t3438 = ({ Value t3436 = get(nxt_10439, NM(7), SITE(1766)); (num(t3436) - num(get(b_10438, NM(7), SITE(1767)))); }); Jhypot(t3438, ({ Value t3437 = get(nxt_10439, NM(8), SITE(1768)); (num(t3437) - num(get(b_10438, NM(8), SITE(1769)))); })); }))); }); const Value t3441 = listOf(f246(b_10438, a2_10437, m4_10443)); Value x_10444 = element(t3441, 0.0); Value y_10445 = element(t3441, 1.0); const Value t3442 = listOf(f246(b_10438, nxt_10439, m4_10443)); Value u_10446 = element(t3442, 0.0); Value v_10447 = element(t3442, 1.0);
(void)({ const Value t3443 = p_10358; ({ const Value t3444[] = {x_10444, y_10445}; invoke(t3443, NM(276), SITE(1770), t3444, uint32_t(2)); }); });
(void)({ Value t3445 = made(SHAPE(33), {x_10444, y_10445}); f238(p_10358, t3445, made(SHAPE(34), {u_10446, v_10447, Value(std::tan((g_10442 / 4.0)))})); });
}
} else {
(void)({ const Value t3446 = p_10358; ({ const Value t3447[] = {get(b_10438, NM(7), SITE(1771)), get(b_10438, NM(8), SITE(1772))}; invoke(t3446, NM(276), SITE(1773), t3447, uint32_t(2)); }); });
}
(i_10425 = (i_10425 + 1.0));
continue;
}
}
Value run10_10440 = listed({a2_10437});
do {
(void)({ const Value t3448 = run10_10440; ({ const Value t3449[] = {f245((i_10425 = (i_10425 + 1.0)), loop2_10419, pts3_10418, n3_10420)}; invoke(t3448, NM(2), SITE(1774), t3449, uint32_t(1)); }); });
} while ((less(Value(i_10425), e_10436, 0) && !truthy(get(f245(i_10425, loop2_10419, pts3_10418, n3_10420), NM(186), SITE(1775)))));
(void)f237(p_10358, run10_10440, undefined);
}
} }
return undefined;
}
// set8 37766
Value f385(Value k_11333, Value q2_11334, Value c2_11325, Value was_11328) { 
if (truthy(({ const Value t5860 = get(get(global(NM(50), SITE(3543)), NM(465), SITE(3544)), NM(466), SITE(3545)); ({ const Value t5861[] = {c2_11325, k_11333}; invoke(t5860, NM(467), SITE(3546), t5861, uint32_t(2)); }); }))) {
(void)({ const Value t5862 = element(c2_11325, k_11333); put(was_11328, k_11333, t5862); t5862; });
}
(void)({ const Value t5863 = q2_11334; put(c2_11325, k_11333, t5863); t5863; });
return undefined;
}
// closePath 37880
Value w402(const Call& c) { (void)c; Value self = c.self;  Box* cur_11358 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11355 = c.fn->held_()[1];   
(void)(cur_11358->v = null);
(void)({ const Value t5976 = get(own9_11355, NM(277), SITE(3612)); ({ const Value t5977[] = {self}; invoke(t5976, NM(467), SITE(3613), t5977, uint32_t(1)); }); });
return undefined;
}
// function 39753
Value w490(const Call& c) { (void)c;   const Value c2_12160 = c.fn->held_()[0];  const Value t7386 = listOf(c[0]); Value x_12185 = element(t7386, 0.0); Value y_12186 = element(t7386, 1.0); Value e_12187 = c[1]; 
return ({ const Value t7387 = c2_12160; const Value t7388 = element(t7387, (truthy(e_12187) ? TX(257) : TX(258))); ({ const Value t7389[] = {x_12185, y_12186}; call(t7388, t7387, t7389, uint32_t(2)); }); });
}
// mast 40798
Value f523(Value K2_12405, Value P15_12406, Value a2_12407, double H7_12408, double on14_12409) { 
(void)({ const Value t7777 = P15_12406; ({ const Value t7778[] = {listed({listed({Value((num(a2_12407) - 2.6)), Value((-1.0))}), listed({Value((num(a2_12407) - 1.6)), Value(H7_12408)})}), listed({listed({add(a2_12407, Value(2.6)), Value((-1.0))}), listed({add(a2_12407, Value(1.6)), Value(H7_12408)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P15_12406, NM(302), SITE(4725))))))}; invoke(t7777, NM(497), SITE(4726), t7778, uint32_t(5)); }); });
(void)({ const Value t7779 = P15_12406; ({ const Value t7780[] = {listed({listed({listed({Value((num(a2_12407) - 2.6)), Value((-1.0))}), listed({Value((num(a2_12407) - 1.6)), Value(H7_12408)})}), listed({listed({add(a2_12407, Value(2.6)), Value((-1.0))}), listed({add(a2_12407, Value(1.6)), Value(H7_12408)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P15_12406, NM(302), SITE(4727))))))}; invoke(t7779, NM(210), SITE(4728), t7780, uint32_t(3)); }); });
(void)({ const Value t7781 = P15_12406; ({ const Value t7782[] = {Value((num(a2_12407) - 5.0)), Value(H7_12408), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t7781, NM(488), SITE(4729), t7782, uint32_t(5)); }); });
if ((on14_12409 > 0.02)) {
{
(void)({ const Value t7783 = P15_12406; ({ const Value t7784[] = {Value((num(a2_12407) - 4.6)), Value((H7_12408 + 0.4)), Value(9.2), Value(4.2), ({ const Value t7785 = K2_12405; ({ const Value t7786[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on14_12409))}; invoke(t7785, NM(479), SITE(4730), t7786, uint32_t(2)); }); }), Value(false)}; invoke(t7783, NM(488), SITE(4731), t7784, uint32_t(6)); }); });
Value c2_12410 = get(K2_12405, NM(186), SITE(4732)); double r4_12411 = (26.0 * num(get(P15_12406, NM(302), SITE(4733)))); Value x_12412 = ({ const Value t7787 = P15_12406; ({ const Value t7788[] = {a2_12407}; invoke(t7787, NM(481), SITE(4734), t7788, uint32_t(1)); }); }); Value y_12413 = ({ const Value t7789 = P15_12406; ({ const Value t7790[] = {Value((H7_12408 + 2.5))}; invoke(t7789, NM(485), SITE(4735), t7790, uint32_t(1)); }); }); Value g_12414 = ({ const Value t7791 = c2_12410; ({ const Value t7792[] = {x_12412, y_12413, Value(0.0), x_12412, y_12413, Value(r4_12411)}; invoke(t7791, NM(44), SITE(4736), t7792, uint32_t(6)); }); });
(void)({ const Value t7793 = g_12414; ({ const Value t7794[] = {Value(0.0), ({ const Value t7795 = K2_12405; ({ const Value t7796[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on14_12409))}; invoke(t7795, NM(479), SITE(4737), t7796, uint32_t(2)); }); })}; invoke(t7793, NM(45), SITE(4738), t7794, uint32_t(2)); }); });
(void)({ const Value t7797 = g_12414; ({ const Value t7798[] = {Value(0.25), ({ const Value t7799 = K2_12405; ({ const Value t7800[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on14_12409))}; invoke(t7799, NM(479), SITE(4739), t7800, uint32_t(2)); }); })}; invoke(t7797, NM(45), SITE(4740), t7798, uint32_t(2)); }); });
(void)({ const Value t7801 = g_12414; ({ const Value t7802[] = {Value(0.6), ({ const Value t7803 = K2_12405; ({ const Value t7804[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on14_12409))}; invoke(t7803, NM(479), SITE(4741), t7804, uint32_t(2)); }); })}; invoke(t7801, NM(45), SITE(4742), t7802, uint32_t(2)); }); });
(void)({ const Value t7805 = g_12414; ({ const Value t7806[] = {Value(1.0), ({ const Value t7807 = K2_12405; ({ const Value t7808[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t7807, NM(479), SITE(4743), t7808, uint32_t(2)); }); })}; invoke(t7805, NM(45), SITE(4744), t7806, uint32_t(2)); }); });
(void)({ const Value t7809 = g_12414; set(c2_12410, NM(27), t7809, SITE(4745)); t7809; });
(void)({ const Value t7810 = c2_12410; ({ const Value t7811[] = {Value((num(x_12412) - r4_12411)), Value((num(y_12413) - r4_12411)), Value((2.0 * r4_12411)), Value((2.0 * r4_12411))}; invoke(t7810, NM(46), SITE(4746), t7811, uint32_t(4)); }); });
}
}
return undefined;
}
// plate3 41207
Value f527(Value K2_12441, Value B14_12442, Value q2_12443) { Globals& G = *now_; 
Value n3_12444 = get(get(K2_12441, NM(207), SITE(4821)), NM(65), SITE(4822)); Value size2_12446 = ({ const Value t7899[] = {get(q2_12443, NM(174), SITE(4823)), Value((num(get(q2_12443, NM(4), SITE(4824))) - 0.5)), Value((num(get(q2_12443, NM(140), SITE(4825))) * 0.78))}; call(G.fitOf_1205, undefined, t7899, uint32_t(3)); });
if (truthy(get(q2_12443, NM(602), SITE(4826)))) {
(void)({ const Value t7900 = B14_12442; ({ const Value t7901[] = {Value(((-num(get(q2_12443, NM(4), SITE(4827)))) / 2.0)), Value(0.0), get(q2_12443, NM(4), SITE(4828)), get(q2_12443, NM(140), SITE(4829)), (less(n3_12444, Value(0.01), 1) ? ({ const Value t7902 = K2_12441; ({ const Value t7903[] = {f528(get(q2_12443, NM(602), SITE(4830)), K2_12441), ({ const Value t7904 = get(q2_12443, NM(488), SITE(4831)); truthy(t7904) ? t7904 : get(q2_12443, NM(602), SITE(4832)); }), Value(((truthy(get(q2_12443, NM(488), SITE(4833))) ? 0.9 : 0.5) * num(n3_12444)))}; invoke(t7902, NM(480), SITE(4834), t7903, uint32_t(3)); }); }) : f528(get(q2_12443, NM(602), SITE(4835)), K2_12441)), Value(false)}; invoke(t7900, NM(120), SITE(4836), t7901, uint32_t(6)); }); });
}
if (truthy(({ const Value t7905 = get(q2_12443, NM(452), SITE(4837)); !truthy(t7905) ? t7905 : Value(less(n3_12444, Value(0.3), 0)); }))) {
(void)({ const Value t7906[] = {B14_12442, get(q2_12443, NM(174), SITE(4838)), Value(0.0), Value((({ Value t7907 = get(q2_12443, NM(140), SITE(4839)); (num(t7907) - (num(size2_12446) * 0.72)); }) / 2.0)), size2_12446, ({ const Value t7908 = K2_12441; ({ const Value t7909[] = {f528(get(q2_12443, NM(452), SITE(4840)), K2_12441)}; invoke(t7908, NM(479), SITE(4841), t7909, uint32_t(1)); }); })}; call(G.edged_1260, undefined, t7906, uint32_t(6)); });
}
(void)({ const Value t7910 = B14_12442; ({ const Value t7911[] = {get(q2_12443, NM(174), SITE(4842)), Value(0.0), Value((({ Value t7912 = get(q2_12443, NM(140), SITE(4843)); (num(t7912) - (num(size2_12446) * 0.72)); }) / 2.0)), size2_12446, ({ const Value t7913 = K2_12441; ({ const Value t7914[] = {(less(n3_12444, Value(0.01), 1) ? ({ const Value t7915 = K2_12441; ({ const Value t7916[] = {f528(get(q2_12443, NM(190), SITE(4844)), K2_12441), ({ const Value t7917 = get(q2_12443, NM(66), SITE(4845)); truthy(t7917) ? t7917 : get(q2_12443, NM(190), SITE(4846)); }), Value((0.85 * num(n3_12444)))}; invoke(t7915, NM(480), SITE(4847), t7916, uint32_t(3)); }); }) : f528(get(q2_12443, NM(190), SITE(4848)), K2_12441)), Value(1.0)}; invoke(t7913, NM(479), SITE(4849), t7914, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t7910, NM(39), SITE(4850), t7911, uint32_t(7)); }); });
return undefined;
}
// dressed 49394
Value f839(Value land2_14247, Value n3_14248, Value q2_14249) { Globals& G = *now_; if (missing(q2_14249)) q2_14249 = Value(object()); 
Value P15_14250 = ({ const Value t11193 = get(land2_14247, NM(200), SITE(7002)); truthy(t11193) ? t11193 : Value(object()); }); Value h4_14251 = Value(function(w840, "h4", 1, {n3_14248, land2_14247}, 2)); bool hot3_14253 = less(({ const Value t11194 = get(q2_14249, NM(608), SITE(7003)); !t11194.none() ? t11194 : Value(15.0); }), Value(21.0), 1); bool cold3_14254 = less(({ const Value t11195 = get(q2_14249, NM(608), SITE(7004)); !t11195.none() ? t11195 : Value(15.0); }), Value(8.0), 0); bool she_14255 = (Jmod(num(n3_14248), 2.0) == 1.0); bool kid3_14256 = (Jmod(num(n3_14248), 8.0) == 7.0); bool old3_14257 = (Jmod(num(n3_14248), 8.0) == 4.0);
Value o_14258 = made(SHAPE(130), {f841((kid3_14256 ? G.BRIGHT_1562 : ({ const Value t11196 = get(P15_14250, NM(587), SITE(7005)); truthy(t11196) ? t11196 : G.TOP2_1558; })), 1.0, h4_14251, n3_14248, land2_14247), f841(({ const Value t11197 = get(P15_14250, NM(258), SITE(7006)); truthy(t11197) ? t11197 : G.LEGS_1559; }), 2.0, h4_14251, n3_14248, land2_14247), (old3_14257 ? TX(638) : f841(({ const Value t11198 = get(P15_14250, NM(283), SITE(7007)); truthy(t11198) ? t11198 : G.HAIR_1560; }), 3.0, h4_14251, n3_14248, land2_14247)), f841(({ const Value t11199 = get(P15_14250, NM(284), SITE(7008)); truthy(t11199) ? t11199 : G.SKIN2_1561; }), 4.0, h4_14251, n3_14248, land2_14247), f841(listed({TX(639), TX(640), TX(641)}), 5.0, h4_14251, n3_14248, land2_14247), Value((kid3_14256 ? 0.66 : ((she_14255 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f840(Value(6.0), n3_14248, land2_14247))))))), Value(she_14255)});
if (she_14255) {
{
(void)({ const double t11200 = 1.0; put(o_14258, (less(f840(Value(7.0), n3_14248, land2_14247), Value(0.4), 0) ? TX(642) : (less(f840(Value(7.0), n3_14248, land2_14247), Value(0.7), 0) ? TX(643) : TX(644))), Value(t11200)); t11200; });
if ((({ Value t11201 = f840(Value(8.0), n3_14248, land2_14247); less(t11201, Value((equal(get(land2_14247, NM(80), SITE(7009)), TX(487)) ? 0.75 : 0.4)), 0); }) && !kid3_14256)) {
{
(void)({ const double t11202 = (0.6 + (0.35 * num(f840(Value(9.0), n3_14248, land2_14247)))); set(o_14258, NM(151), Value(t11202), SITE(7010)); t11202; });
(void)({ const Value t11203 = ((equal(get(land2_14247, NM(80), SITE(7012)), TX(487)) || hot3_14253) ? f841(G.BRIGHT_1562, 10.0, h4_14251, n3_14248, land2_14247) : get(o_14258, NM(258), SITE(7011))); set(o_14258, NM(258), t11203, SITE(7013)); t11203; });
}
}
}
} else {
if ((less(f840(Value(7.0), n3_14248, land2_14247), Value(0.2), 0) && !kid3_14256)) {
(void)({ const double t11204 = 1.0; set(o_14258, NM(786), Value(t11204), SITE(7014)); t11204; });
}
}
if ((hot3_14253 && !old3_14257)) {
{
(void)({ const double t11205 = 1.0; set(o_14258, NM(594), Value(t11205), SITE(7015)); t11205; });
if ((!truthy(get(o_14258, NM(151), SITE(7016))) && less(f840(Value(11.0), n3_14248, land2_14247), Value(0.45), 0))) {
(void)({ const double t11206 = 1.0; set(o_14258, NM(590), Value(t11206), SITE(7017)); t11206; });
}
}
}
if (cold3_14254) {
{
(void)({ const double t11207 = 0.25; set(o_14258, NM(787), Value(t11207), SITE(7018)); t11207; });
if (less(f840(Value(12.0), n3_14248, land2_14247), Value(0.6), 0)) {
{
(void)({ const double t11208 = 3.0; set(o_14258, NM(297), Value(t11208), SITE(7019)); t11208; });
(void)({ const Value t11209 = f841(G.BRIGHT_1562, 13.0, h4_14251, n3_14248, land2_14247); set(o_14258, NM(597), t11209, SITE(7020)); t11209; });
}
}
}
} else {
if (less(f840(Value(12.0), n3_14248, land2_14247), Value(0.22), 0)) {
{
(void)({ const double t11210 = ((equal(get(land2_14247, NM(80), SITE(7021)), TX(527)) && less(f840(Value(14.0), n3_14248, land2_14247), Value(0.5), 0)) ? 6.0 : (less(f840(Value(14.0), n3_14248, land2_14247), Value(0.6), 0) ? 1.0 : 2.0)); set(o_14258, NM(297), Value(t11210), SITE(7022)); t11210; });
(void)({ const Value t11211 = (equal(get(o_14258, NM(297), SITE(7023)), Value(6.0)) ? TX(645) : f841(G.BRIGHT_1562, 13.0, h4_14251, n3_14248, land2_14247)); set(o_14258, NM(597), t11211, SITE(7024)); t11211; });
}
}
}
if (truthy(get(q2_14249, NM(785), SITE(7025)))) {
(void)({ Value t11212 = get(q2_14249, NM(785), SITE(7026)); Value t11213 = made(SHAPE(131), {Value(she_14255), Value(kid3_14256), Value(old3_14257), Value(hot3_14253), Value(cold3_14254)}); f524(o_14258, t11212, h4_14251, t11213, G.BRIGHT_1562); });
}
if ((less(f840(Value(15.0), n3_14248, land2_14247), Value(0.3), 0) && !kid3_14256)) {
{
(void)({ const double t11214 = 1.0; set(o_14258, NM(788), Value(t11214), SITE(7027)); t11214; });
(void)({ const Value t11215 = f841(G.TOP2_1558, 16.0, h4_14251, n3_14248, land2_14247); set(o_14258, NM(789), t11215, SITE(7028)); t11215; });
}
}
if (less(f840(Value(17.0), n3_14248, land2_14247), Value(0.22), 0)) {
{
(void)({ const Value t11216 = f841(G.TOP2_1558, 18.0, h4_14251, n3_14248, land2_14247); set(o_14258, NM(790), t11216, SITE(7029)); t11216; });
(void)({ const Value t11217 = TX(510); set(o_14258, NM(84), t11217, SITE(7030)); t11217; });
}
}
if ((less(({ const Value t11218 = get(q2_14249, NM(542), SITE(7031)); truthy(t11218) ? t11218 : Value(0.0); }), Value(0.25), 1) && less(f840(Value(19.0), n3_14248, land2_14247), Value(0.62), 0))) {
{
(void)({ const double t11219 = 1.0; set(o_14258, NM(791), Value(t11219), SITE(7032)); t11219; });
(void)({ const Value t11220 = TX(646); set(o_14258, NM(84), t11220, SITE(7033)); t11220; });
(void)({ const Value t11221 = f841(listed({TX(647), TX(648), TX(649), TX(650), TX(651)}), 20.0, h4_14251, n3_14248, land2_14247); set(o_14258, NM(792), t11221, SITE(7034)); t11221; });
}
}
return o_14258;
}
// inside5 52803
Value f919(Value p_14971, Value q2_14972) { 
double a2_14973 = ({ double t12760 = ({ Value t12758 = get(p_14971, NM(103), SITE(8296)); (num(t12758) - num(get(p_14971, NM(140), SITE(8297)))); }); Jmax(t12760, ({ Value t12759 = get(q2_14972, NM(103), SITE(8298)); (num(t12759) - num(get(q2_14972, NM(140), SITE(8299)))); })); }); double b_14974 = ({ Value t12763 = ({ Value t12761 = get(p_14971, NM(103), SITE(8300)); add(t12761, get(p_14971, NM(140), SITE(8301))); }); Jmin(num(t12763), num(({ Value t12762 = get(q2_14972, NM(103), SITE(8302)); add(t12762, get(q2_14972, NM(140), SITE(8303))); }))); });
if ((b_14974 <= a2_14973)) {
return null;
}
double ya_14976 = f920(a2_14973, q2_14972, p_14971); double yb_14977 = f920(b_14974, q2_14972, p_14971); double side8_14978 = (((ya_14976 + yb_14977) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(156), {Value((num(({ Value t12764 = get(p_14971, NM(4), SITE(8304)); add(t12764, get(q2_14972, NM(4), SITE(8305))); })) - Jmin((ya_14976 * side8_14978), (yb_14977 * side8_14978)))), Value(side8_14978), Value((b_14974 - a2_14973)), Value(({ Value t12765 = get(q2_14972, NM(103), SITE(8306)); less(t12765, get(p_14971, NM(103), SITE(8307)), 1); }))});
}
// alone 57490
Value f961(Value f4_15399, Box* few2_15346, Value got_15347, Value c2_15320, bool big4_15333, double w_15327, Value line10_15330) { 
(void)f955(got_15347, c2_15320, big4_15333, w_15327, line10_15330);
bool k2_15400 = truthy(few2_15346->v);
(void)(few2_15346->v = Value(false));
(void)call(f4_15399, undefined, nullptr, uint32_t(0));
(void)(few2_15346->v = Value(k2_15400));
return undefined;
}
// function 58975
Value w1102(const Call& c) { (void)c;   const Value R6_15632 = c.fn->held_()[0];  Value p2_15835 = c[0]; 
return ({ Arr* t15407 = array(1); spread(t15407, p2_15835); const Value t15407r = call(R6_15632, undefined, t15407->a, uint32_t(t15407->n)); keep(t15407); t15407r; });
}
// function 62003
Value w1202(const Call& c) { (void)c;     Value v_16710 = c[0]; 
return Value((num(v_16710) * 0.8));
}
// slabPosts 62730
Value f1236(Value B14_16903, Value T6_16904, Value S44_16905) { 
Value y_16906 = ({ const Value t19105 = S44_16905; ({ const Value t19106[] = {Value(11.8)}; invoke(t19105, NM(140), SITE(12114), t19106, uint32_t(1)); }); });
for (Walk t19107(get(S44_16905, NM(1098), SITE(12115))); t19107.next();) { const Value t19108 = listOf(t19107.now()); Value x_16907 = element(t19108, 0.0); Value u_16908 = element(t19108, 1.0); Value q2_16909 = element(t19108, 2.0); Value w_16910 = element(t19108, 3.0);
{
if ((std::fabs((num(u_16908) - num(x_16907))) > 0.4)) {
{
(void)({ const Value t19109 = B14_16903; ({ const Value t19110[] = {listed({listed({Value((num(x_16907) - (num(w_16910) / 2.0))), Value(0.14)}), listed({Value((num(u_16908) - (num(w_16910) / 2.0))), y_16906}), listed({add(u_16908, Value((num(w_16910) / 2.0))), y_16906}), listed({add(x_16907, Value((num(w_16910) / 2.0))), Value(0.14)})}), ({ const Value t19111 = T6_16904; ({ const Value t19112[] = {q2_16909}; invoke(t19111, NM(887), SITE(12116), t19112, uint32_t(1)); }); })}; invoke(t19109, NM(509), SITE(12117), t19110, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t19113 = B14_16903; ({ const Value t19114[] = {listed({listed({Value((num(x_16907) - (num(w_16910) / 2.0))), Value(0.14)}), listed({Value((num(u_16908) - (num(w_16910) / 2.0))), y_16906}), listed({add(u_16908, Value((num(w_16910) / 2.0))), y_16906}), listed({add(x_16907, Value((num(w_16910) / 2.0))), Value(0.14)})}), ({ const Value t19115 = T6_16904; ({ const Value t19116[] = {q2_16909}; invoke(t19115, NM(887), SITE(12118), t19116, uint32_t(1)); }); })}; invoke(t19113, NM(509), SITE(12119), t19114, uint32_t(2)); }); });
if (truthy(get(S44_16905, NM(191), SITE(12120)))) {
(void)({ const Value t19117 = B14_16903; ({ const Value t19118[] = {Value((num(x_16907) - (num(w_16910) / 2.0))), Value(0.14), w_16910, element(get(S44_16905, NM(191), SITE(12121)), 1.0), ({ const Value t19119 = T6_16904; ({ const Value t19120[] = {element(get(S44_16905, NM(191), SITE(12122)), 0.0)}; invoke(t19119, NM(887), SITE(12123), t19120, uint32_t(1)); }); })}; invoke(t19117, NM(120), SITE(12124), t19118, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 62840
Value w1253(const Call& c) { (void)c;   const Value f3_17016 = c.fn->held_()[0]; const Value dz_17017 = c.fn->held_()[1]; const Value PX_17014 = c.fn->held_()[2]; const Value i_17007 = c.fn->held_()[3]; const Value PY_17015 = c.fn->held_()[4]; const Value K2_17006 = c.fn->held_()[5]; const Value c2_17010 = c.fn->held_()[6]; const Value css12_17012 = c.fn->held_()[7]; const Value ink2_17008 = c.fn->held_()[8]; const Value mixc18_17013 = c.fn->held_()[9]; const Value line10_17018 = c.fn->held_()[10]; const Value level2_17009 = c.fn->held_()[11]; const Value world_17011 = c.fn->held_()[12];  Value z_17021 = c[0]; 
double m3_17022 = (num(f3_17016) / num(add(z_17021, dz_17017)));
return made(SHAPE(174), {Value(m3_17022), z_17021, Value(function(w1254, "X", 1, {PX_17014, i_17007, z_17021}, 2)), Value(function(w1255, "Y", 1, {PY_17015, i_17007, z_17021, Value(m3_17022), level2_17009, world_17011}, 2)), Value(function(w1256, "see", 2, {PX_17014, i_17007, z_17021, K2_17006}, 2)), Value(function(w1257, "rect", 5, {c2_17010, Value(m3_17022), css12_17012, ink2_17008}, 0)), Value(function(w1258, "poly", 2, {c2_17010, css12_17012, ink2_17008}, 0)), Value(function(w1260, "lines", 1, {c2_17010, css12_17012, mixc18_17013, line10_17018}, 0)), Value(function(w1262, "disc", 4, {c2_17010, Value(m3_17022), css12_17012}, 0)), Value(function(w1263, "text", 5, {K2_17006, Value(m3_17022), c2_17010}, 0))});
}
// function 63620
Value w1293(const Call& c) { (void)c;   const Value near14_17194 = c.fn->held_()[0]; const Value i_17179 = c.fn->held_()[1];  Value X_17225 = c[0]; 
return add(f1285(X_17225, i_17179), Value(0.25));
}
// n 64364
Value w1376(const Call& c) { (void)c;     Value S44_17548 = c[0]; 
return ({ const Value t20950 = S44_17548; ({ const Value t20951[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t20950, NM(1137), SITE(13233), t20951, uint32_t(3)); }); });
}
// function 64644
Value w1429(const Call& c) { (void)c;     Value S44_17647 = c[0]; 
return ({ Obj* t21569 = object(5); copyInto(t21569, ({ const Value t21570 = S44_17647; ({ const Value t21571[] = {TX(1168)}; invoke(t21570, NM(425), SITE(13644), t21571, uint32_t(1)); }); })); t21569->put(NM(590), Value(1.0)); t21569->put(NM(594), Value(1.0)); t21569->put(NM(282), Value((truthy(({ const Value t21572 = S44_17647; ({ const Value t21573[] = {Value(0.5)}; invoke(t21572, NM(124), SITE(13645), t21573, uint32_t(1)); }); })) ? 1.0 : 0.0))); t21569->put(NM(283), TX(1459)); Value{t21569}; });
}
// function 64739
static Sleeper g1442(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17680 = c[0]; 
Value a2_17681 = ({ const Value t21756 = S44_17680; ({ const Value t21757[] = {({ Obj* t21758 = object(5); copyInto(t21758, ({ const Value t21759 = S44_17680; ({ const Value t21760[] = {TX(53)}; invoke(t21759, NM(425), SITE(13776), t21760, uint32_t(1)); }); })); t21758->put(NM(297), Value(2.0)); t21758->put(NM(597), TX(514)); t21758->put(NM(786), Value(2.0)); t21758->put(NM(84), ({ 0.0; undefined; })); Value{t21758}; }), TX(13)}; invoke(t21756, NM(1138), SITE(13777), t21757, uint32_t(2)); }); });
(void)({ const Value t21761 = listed({TX(1474), Value((-0.06)), Value(1.42), TX(1280)}); set(a2_17681, NM(220), t21761, SITE(13778)); t21761; });
(void)(co_await Each{({ const Value t21762 = a2_17681; ({ const Value t21763[] = {get(S44_17680, NM(7), SITE(13779)), get(S44_17680, NM(522), SITE(13780))}; invoke(t21762, NM(1136), SITE(13781), t21763, uint32_t(2)); }); })});
(void)({ const Value t21764 = S44_17680; ({ const Value t21765[] = {TX(1475), Value((-12.0)), a2_17681}; invoke(t21764, NM(1122), SITE(13782), t21765, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21766 = a2_17681; ({ const Value t21767[] = {TX(1182), Value(2.5)}; invoke(t21766, NM(1140), SITE(13783), t21767, uint32_t(2)); }); })});
Value k_17682 = ({ const Value t21768 = S44_17680; ({ const Value t21769[] = {TX(1402), TX(9)}; invoke(t21768, NM(1138), SITE(13784), t21769, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21770 = k_17682; ({ const Value t21771[] = {add(get(S44_17680, NM(7), SITE(13785)), Value(1.0)), get(S44_17680, NM(522), SITE(13786))}; invoke(t21770, NM(1136), SITE(13787), t21771, uint32_t(2)); }); })});
(void)({ const double t21772 = 1.0; set(a2_17681, NM(370), Value(t21772), SITE(13788)); t21772; });
(void)(co_await Each{({ const Value t21773 = k_17682; ({ const Value t21774[] = {TX(928), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21773, NM(1140), SITE(13789), t21774, uint32_t(3)); }); })});
(void)({ const Value t21775 = S44_17680; ({ const Value t21776[] = {TX(1475), Value((-12.0)), a2_17681}; invoke(t21775, NM(1122), SITE(13790), t21776, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21777 = S44_17680; ({ const Value t21778[] = {({ const Value t21779 = k_17682; ({ const Value t21780[] = {TX(1407), Value(2.5)}; invoke(t21779, NM(1140), SITE(13791), t21780, uint32_t(2)); }); }), ({ const Value t21781 = a2_17681; ({ const Value t21782[] = {TX(1378), Value(2.5), made(SHAPE(182), {TX(1126)})}; invoke(t21781, NM(1140), SITE(13792), t21782, uint32_t(3)); }); })}; invoke(t21777, NM(292), SITE(13793), t21778, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21783 = S44_17680; ({ const Value t21784[] = {({ const Value t21785 = a2_17681; ({ const Value t21786[] = {Value((-1.0))}; invoke(t21785, NM(143), SITE(13794), t21786, uint32_t(1)); }); }), ({ const Value t21787 = k_17682; ({ const Value t21788[] = {Value(1.0)}; invoke(t21787, NM(143), SITE(13795), t21788, uint32_t(1)); }); })}; invoke(t21783, NM(292), SITE(13796), t21784, uint32_t(2)); }); })});
co_return undefined;
}
Value w1442(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1442(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64904
Value w1476(const Call& c) { (void)c;     Value c2_17746 = c[0]; 
return Value(({ const double t22123 = 0.0; set(c2_17746, NM(1001), Value(t22123), SITE(14045)); t22123; }));
}
// function 66221
static Sleeper g1642(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_18124 = c.fn->held_()[0]; const Value S44_18112 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25013 = b_18124; ({ const Value t25014[] = {Value((num(element(get(S44_18112, NM(545), SITE(16002)), 0.0)) - 3.0)), get(b_18124, NM(522), SITE(16003)), made(SHAPE(271), {Value(4.0)})}; invoke(t25013, NM(1136), SITE(16004), t25014, uint32_t(3)); }); })});
(void)({ const bool t25015 = true; set(b_18124, NM(1144), Value(t25015), SITE(16005)); t25015; });
co_return undefined;
}
Value w1642(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1642(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66289
static Sleeper g1653(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18132 = c.fn->held_()[0]; const Value g_18134 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25162 = S44_18132; ({ const Value t25163[] = {Value(1.0)}; invoke(t25162, NM(1079), SITE(16112), t25163, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25164 = g_18134; ({ const Value t25165[] = {Value((num(element(get(S44_18132, NM(545), SITE(16113)), 0.0)) - 4.0)), get(G.Z_2173, NM(784), SITE(16114)), made(SHAPE(271), {Value(0.8)})}; invoke(t25164, NM(1136), SITE(16115), t25165, uint32_t(3)); }); })});
co_return undefined;
}
Value w1653(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1653(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66447
static Sleeper g1670(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18177 = c.fn->held_()[0]; const Value v_18173 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25458 = a2_18177; ({ const Value t25459[] = {get(v_18173, NM(7), SITE(16327)), get(v_18173, NM(271), SITE(16328)), made(SHAPE(282), {Value(true)})}; invoke(t25458, NM(1136), SITE(16329), t25459, uint32_t(3)); }); })});
(void)({ const bool t25460 = true; set(a2_18177, NM(1144), Value(t25460), SITE(16330)); t25460; });
co_return undefined;
}
Value w1670(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1670(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66761
static Sleeper g1704(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18269 = c[0]; 
Value n3_18270 = ({ const Value t25997 = S44_18269; ({ const Value t25998[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t25997, NM(1137), SITE(16646), t25998, uint32_t(3)); }); }); Value l_18271 = ({ const Value t25999 = global(NM(122), SITE(16647)); ({ const Value t26000[] = {made(SHAPE(6), {n3_18270}), Value(function(w1705, "", 2, {S44_18269}, 2))}; invoke(t25999, NM(123), SITE(16648), t26000, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26001 = S44_18269; ({ Arr* t26002 = array(1); spread(t26002, ({ const Value t26003 = l_18271; ({ const Value t26004[] = {Value(function(w1706, "", 2, {l_18271, S44_18269}, 2))}; invoke(t26003, NM(16), SITE(16649), t26004, uint32_t(1)); }); })); const Value t26002r = invoke(t26001, NM(292), SITE(16650), t26002->a, uint32_t(t26002->n)); keep(t26002); t26002r; }); })});
co_return undefined;
}
Value w1704(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1704(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// R6 67299
Value f1772(Value id_18469, double r4_18470, Value o_18471, Value f3_18472, Value P15_18461) { 
return f1771(id_18469, r4_18470, ({ Obj* t27165 = object(2); t27165->put(NM(81), TX(55)); copyInto(t27165, o_18471); Value{t27165}; }), f3_18472, P15_18461);
}
// function 69435
Value w1898(const Call& c) { (void)c;     Value a2_18861 = c[0]; 
return ({ const Value t29613 = a2_18861; ({ const Value t29614[] = {Value((-1.0))}; invoke(t29613, NM(143), SITE(19000), t29614, uint32_t(1)); }); });
}
// pinMark 72834
Value f1971(Value c2_19338, double x_19339, double y_19340, Value col_19341) { 
(void)({ const Value t30878 = col_19341; set(c2_19338, NM(289), t30878, SITE(20161)); t30878; });
(void)({ const double t30879 = 2.0; set(c2_19338, NM(290), Value(t30879), SITE(20162)); t30879; });
(void)({ const Value t30880 = c2_19338; invoke(t30880, NM(119), SITE(20163), nullptr, uint32_t(0)); });
(void)({ const Value t30881 = c2_19338; ({ const Value t30882[] = {Value((x_19339 - 4.0)), Value((y_19340 + 5.5))}; invoke(t30881, NM(326), SITE(20164), t30882, uint32_t(2)); }); });
(void)({ const Value t30883 = c2_19338; ({ const Value t30884[] = {Value((x_19339 - 4.0)), Value((y_19340 - 1.5))}; invoke(t30883, NM(276), SITE(20165), t30884, uint32_t(2)); }); });
(void)({ const Value t30885 = c2_19338; ({ const Value t30886[] = {Value(x_19339), Value((y_19340 - 1.5)), Value(4.0), Value(M_PI), Value(0.0)}; invoke(t30885, NM(275), SITE(20166), t30886, uint32_t(5)); }); });
(void)({ const Value t30887 = c2_19338; ({ const Value t30888[] = {Value((x_19339 + 4.0)), Value((y_19340 + 2.5))}; invoke(t30887, NM(276), SITE(20167), t30888, uint32_t(2)); }); });
(void)({ const Value t30889 = c2_19338; invoke(t30889, NM(291), SITE(20168), nullptr, uint32_t(0)); });
(void)({ const Value t30890 = c2_19338; invoke(t30890, NM(119), SITE(20169), nullptr, uint32_t(0)); });
(void)({ const Value t30891 = c2_19338; ({ const Value t30892[] = {Value((x_19339 + 1.0)), Value((y_19340 + 1.5))}; invoke(t30891, NM(326), SITE(20170), t30892, uint32_t(2)); }); });
(void)({ const Value t30893 = c2_19338; ({ const Value t30894[] = {Value((x_19339 + 4.0)), Value((y_19340 + 5.5))}; invoke(t30893, NM(276), SITE(20171), t30894, uint32_t(2)); }); });
(void)({ const Value t30895 = c2_19338; ({ const Value t30896[] = {Value((x_19339 + 7.0)), Value((y_19340 + 1.5))}; invoke(t30895, NM(276), SITE(20172), t30896, uint32_t(2)); }); });
(void)({ const Value t30897 = c2_19338; invoke(t30897, NM(277), SITE(20173), nullptr, uint32_t(0)); });
(void)({ const Value t30898 = col_19341; set(c2_19338, NM(27), t30898, SITE(20174)); t30898; });
(void)({ const Value t30899 = c2_19338; invoke(t30899, NM(204), SITE(20175), nullptr, uint32_t(0)); });
return undefined;
}
// h4 79124
Value f2076(Value q2_20646, Value w_20625, double k_20643) { Globals& G = *now_; 
return ({ const Value t33330[] = {get(w_20625, NM(516), SITE(21510)), add(Value(1830.0), q2_20646), Value(k_20643)}; call(G.hash_268, undefined, t33330, uint32_t(3)); });
}
Value w2076(const Call& c) { (void)c; const Value w_20625 = c.fn->held_()[0]; const double k_20643 = num(c.fn->held_()[1]); return Value(f2076(c[0], w_20625, k_20643)); }
// at19 79379
Value f2101(Value X_20807, Value v_20808, Value PX_20682, Value z_20688, Value m3_20689, Value PY_20683, Value world_20684) { 
return listed({({ const Value t33708[] = {X_20807, z_20688}; call(PX_20682, undefined, t33708, uint32_t(2)); }), Value(({ Value t33709 = f2083(X_20807, PY_20683, world_20684, z_20688); (num(t33709) - (num(v_20808) * num(m3_20689))); }))});
}
// function 80211
Value w2163(const Call& c) { (void)c;   const Value z_21266 = c.fn->held_()[0]; const Value noise4_21234 = c.fn->held_()[1]; const Value sd_21238 = c.fn->held_()[2];  Value X_21267 = c[0]; 
return Value(({ double t34419 = (num(z_21266) - 0.2); (t34419 - (0.1 * num(({ const Value t34418[] = {sd_21238, Value((1754.0 + double(i32(num(z_21266)) | i32(0.0)))), Value((num(X_21267) / 5.0))}; call(noise4_21234, undefined, t34418, uint32_t(3)); })))); }));
}
// mouth2 83514
Value f2337(Value X_22931, Value za_22932, Value zb_22933, Value Ha_22934, Value Hb_22935, Box* PX_22194, Box* PY_22195, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Box* yh_22191, Box* H0_22188) { 

return listed({f2338((-3.4), za_22932, ({ const Value t38335[] = {Value((num(X_22931) - 3.4))}; call(Ha_22934, undefined, t38335, uint32_t(1)); }), PX_22194, X_22931, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188), f2338(3.4, za_22932, ({ const Value t38336[] = {add(X_22931, Value(3.4))}; call(Ha_22934, undefined, t38336, uint32_t(1)); }), PX_22194, X_22931, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188), f2338(3.4, zb_22933, ({ const Value t38337[] = {add(X_22931, Value(3.4))}; call(Hb_22935, undefined, t38337, uint32_t(1)); }), PX_22194, X_22931, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188), f2338((-3.4), zb_22933, ({ const Value t38338[] = {Value((num(X_22931) - 3.4))}; call(Hb_22935, undefined, t38338, uint32_t(1)); }), PX_22194, X_22931, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188)});
}
// lay5 84101
Value f2388(Value n3_23323, Value z_23324, Box* CASTS_22220, Box* c2_22158, Box* ROW8_22221, Box* smear_22260, Box* f3_22179, Box* dz_22171, Box* L5_22216, Box* SUN2_22218, Box* SOFT11_22219, Box* carX_22189, Box* s2_22181, Box* yh_22191, Box* H0_22188) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_22220->v, SITE(24949)))) {
return undefined;
}
Value next3_23325 = ({ const Value t39264 = ({ Value t39263 = G.Z3_2646; element(t39263, add(n3_23323, Value(1.0))); }); !t39264.none() ? t39264 : Value((-1000000000.0)); }); Value far8_23326 = ({ const Value t39265 = CASTS_22220->v; ({ const Value t39266[] = {Value(function(w2389, "", 1, {}, 2))}; invoke(t39265, NM(73), SITE(24950), t39266, uint32_t(1)); }); });
if (truthy(far8_23326)) {
{
(void)({ const Value t39267 = c2_22158->v; invoke(t39267, NM(35), SITE(24951), nullptr, uint32_t(0)); });
(void)({ const Value t39268 = c2_22158->v; invoke(t39268, NM(119), SITE(24952), nullptr, uint32_t(0)); });
Value T7_23330 = get(ROW8_22221->v, NM(13), SITE(24953));
(void)call(T7_23330, undefined, nullptr, uint32_t(0));
(void)({ const Value t39269 = c2_22158->v; invoke(t39269, NM(121), SITE(24954), nullptr, uint32_t(0)); });
}
}
double N8_23327 = 1.0;
for (Walk t39270(CASTS_22220->v); t39270.next();) { Value q2_23331 = t39270.now();
(void)(N8_23327 = ({ double t39271 = N8_23327; Jmax(t39271, num(lengthOf(get(q2_23331, NM(802), SITE(24955)), SITE(24956)))); }));
}
(void)(N8_23327 = ({ double t39273 = N8_23327; Jmin(t39273, Jmax(3.0, Jround((8.0 - ({ double t39272 = ((1.2 * num(smear_22260->v)) * num(f3_22179->v)); (t39272 / num(add(z_23324, dz_22171->v))); }))))); }));
(void)({ Value t39287 = c2_22158->v; ({ const Value t39286 = ({ const Value t39274[] = {({ const Value t39275[] = {({ const Value t39276[] = {G.BLACK8_2656, G.SKYDARK_2657, get(L5_22216->v, NM(502), SITE(24957))}; call(G.mixc3_2577, undefined, t39276, uint32_t(3)); }), get(L5_22216->v, NM(104), SITE(24958)), Value((0.3 * num(get(L5_22216->v, NM(1447), SITE(24959)))))}; call(G.mixc3_2577, undefined, t39275, uint32_t(3)); }), ({ const Value t39277[] = {Value(({ double t39285 = ({ double t39284 = ({ double t39280 = (0.3 + (0.16 * num(get(L5_22216->v, NM(1447), SITE(24960))))); (t39280 * ({ double t39279 = (0.8 * num(get(L5_22216->v, NM(1447), SITE(24961)))); Jmax(t39279, ({ double t39278 = (num(get(L5_22216->v, NM(501), SITE(24962))) * 1.5); Jmin(t39278, (0.25 + (0.75 * num(get(L5_22216->v, NM(501), SITE(24963)))))); })); })); }); (t39284 * num(({ const Value t39281[] = {Value(0.62), Value(1.0), Value(({ Value t39283 = get(SUN2_22218->v, NM(117), SITE(24964)); (num(t39283) / num(({ const Value t39282 = get(get(L5_22216->v, NM(234), SITE(24965)), NM(85), SITE(24966)); truthy(t39282) ? t39282 : Value(1.0); }))); }))}; call(G.mix3_265, undefined, t39281, uint32_t(3)); }))); }); (t39285 * num(get(SOFT11_22219->v, NM(36), SITE(24967)))); })), Value(N8_23327)}; call(G.each_1586, undefined, t39277, uint32_t(2)); })}; call(G.css2_2576, undefined, t39274, uint32_t(2)); }); set(t39287, NM(27), t39286, SITE(24968)); t39286; }); });
{ double e_23332 = 0.0;
for (; ({ double t39289 = e_23332; (t39289 < N8_23327); }); (e_23332 = (e_23332 + 1.0))) {
{
(void)({ const Value t39290 = c2_22158->v; invoke(t39290, NM(119), SITE(24969), nullptr, uint32_t(0)); });
for (Walk t39291(CASTS_22220->v); t39291.next();) { Value o_23333 = t39291.now();
{
Value q2_23334 = ({ Value t39295 = get(o_23333, NM(802), SITE(24970)); element(t39295, (({ double t39294 = N8_23327; equal(Value(t39294), lengthOf(get(o_23333, NM(802), SITE(24973)), SITE(24974))); }) ? e_23332 : double(i32(({ double t39293 = ({ double t39292 = (e_23332 + 0.5); (t39292 * num(lengthOf(get(o_23333, NM(802), SITE(24971)), SITE(24972)))); }); (t39293 / N8_23327); })) | i32(0.0)))); }); Value n__23335 = lengthOf(q2_23334, SITE(24975));
{ double i_23336 = 0.0;
for (; less(Value(i_23336), n__23335, 0); (void)(i_23336 = (i_23336 + 3.0))) {
{
double k3_23337 = (num(f3_22179->v) / num(add(element(q2_23334, (i_23336 + 2.0)), dz_22171->v))); Value x_23338 = add(carX_22189->v, Value(((num(element(q2_23334, i_23336)) - num(s2_22181->v)) * k3_23337))); double y_23339 = ((num(yh_22191->v) - ((num(element(q2_23334, (i_23336 + 1.0))) - num(H0_22188->v)) * k3_23337)) + 0.8);
if (truthy(i_23336)) { (void)({ const Value t39297 = c2_22158->v; ({ const Value t39298[] = {x_23338, Value(y_23339)}; invoke(t39297, NM(276), SITE(24976), t39298, uint32_t(2)); }); });
 } else { (void)({ const Value t39299 = c2_22158->v; ({ const Value t39300[] = {x_23338, Value(y_23339)}; invoke(t39299, NM(326), SITE(24977), t39300, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t39301 = c2_22158->v; invoke(t39301, NM(277), SITE(24978), nullptr, uint32_t(0)); });
(void)({ const Value t39302 = n3_23323; set(o_23333, NM(1502), t39302, SITE(24979)); t39302; });
}
}
(void)({ const Value t39303 = c2_22158->v; invoke(t39303, NM(204), SITE(24980), nullptr, uint32_t(0)); });
}
} }
if (truthy(far8_23326)) {
(void)({ const Value t39304 = c2_22158->v; invoke(t39304, NM(40), SITE(24981), nullptr, uint32_t(0)); });
}
double k2_23328 = 0.0;
for (Walk t39305(CASTS_22220->v); t39305.next();) { Value q2_23340 = t39305.now();
if (less(get(q2_23340, NM(101), SITE(24982)), next3_23325, 0)) {
(void)({ const Value t39307 = q2_23340; put(CASTS_22220->v, Value(({ const double t39306 = k2_23328; k2_23328 = (t39306 + 1.0); t39306; })), t39307); t39307; });
}
}
(void)({ const double t39308 = k2_23328; set(CASTS_22220->v, NM(82), Value(t39308), SITE(24983)); t39308; });
return undefined;
}
// function 85876
Value w2519(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24238 = c[0]; Value i_24239 = c[1]; 
return ({ const Value t41953 = c2_22158->v; const Value t41954 = element(t41953, (truthy(i_24239) ? TX(257) : TX(258))); ({ Arr* t41955 = array(1); spread(t41955, p_24238); const Value t41955r = call(t41954, t41953, t41955->a, uint32_t(t41955->n)); keep(t41955); t41955r; }); });
}
// slab4 85949
Value f2524(Value X0__24272, Value X1__24273, double h0_24274, Value h1_24275, Value col_24276, double al_24277, Box* PX_22194, double TZ2_24213, Box* smear_22260, Box* k_22178, Box* PY_22195, Box* c2_22158, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Value world_22160, Box* yh_22191, Box* H0_22188) { Globals& G = *now_; 
double x02_24278 = ({ Value t41977 = f2590(X0__24272, Value(TZ2_24213), carX_22189, s2_22181, f3_22179, dz_22171); (num(t41977) - ((num(smear_22260->v) * num(k_22178->v)) * 0.35)); }); Value x12_24279 = ({ Value t41978 = f2590(X1__24273, Value(TZ2_24213), carX_22189, s2_22181, f3_22179, dz_22171); add(t41978, Value(((num(smear_22260->v) * num(k_22178->v)) * 0.35))); }); double y_24280 = f2591(f2522(Value((num(add(X0__24272, X1__24273)) / 2.0)), world_22160), Value(TZ2_24213), yh_22191, H0_22188, f3_22179, dz_22171);
(void)({ Value t41983 = c2_22158->v; ({ const Value t41982 = ({ const Value t41979[] = {col_24276, Value(({ double t41981 = (al_24277 * ({ Value t41980 = f2590(X1__24273, Value(TZ2_24213), carX_22189, s2_22181, f3_22179, dz_22171); (num(t41980) - num(f2590(X0__24272, Value(TZ2_24213), carX_22189, s2_22181, f3_22179, dz_22171))); })); (t41981 / Jpow(Jmax(0.01, (num(x12_24279) - x02_24278)), 1.0)); }))}; call(G.css2_2576, undefined, t41979, uint32_t(2)); }); set(t41983, NM(27), t41982, SITE(26559)); t41982; }); });
(void)({ const Value t41984 = c2_22158->v; ({ const Value t41985[] = {Value(x02_24278), Value((y_24280 - (num(h1_24275) * num(k_22178->v)))), Value((num(x12_24279) - x02_24278)), Value(((num(h1_24275) - h0_24274) * num(k_22178->v)))}; invoke(t41984, NM(46), SITE(26560), t41985, uint32_t(4)); }); });
return undefined;
}
// veh 86342
Value f2547(Value o_24479_p, Value z_24480, Value H7_24481, Value beam2_24482, Box* note2_22264, Box* c2_22158, Box* rests_22162, Box* f3_22179, Box* dz_22171, Value world_22160, Box* tone3_22259, Box* L5_22216, Box* airy2_22257, Box* pale2_22254, Box* time_22173, Box* PX_22194, Box* PY_22195, Box* mo_22165, Box* need3_22224, Box* LIT6_22301, Box* near14_22310, Box* carX_22189, Box* s2_22181, Box* yh_22191, Box* H0_22188, Box* facing_22203, Box* sunX_22200, Box* w_22163, Value st6_22161, Box* keep4_22270, Box* big4_22263, Box* turn8_22175, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Value box11_22159, Box* right2_22193, Box* land2_22176, Box* v_22168, Box* vel_22167, Box* k_22178, Box* bot_22192, Box* X0_22294, Box* X1_22295, Box* line10_22255, Box* white2_22210, Box* here3_22186, Box* here__22214, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* glare2_22233, Box* thick_22235, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* RG_22172, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* across4_22342, Box* frost_22249, Box* dry6_22250, Box* ground8_22252, Box* rock3_22253, Box* smear_22260, Box* ride6_22429, Box* veh_22431, Box* folk4_22383, Box* lives_22379, Box* herd_22387, Box* animal_22385, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* headlamp_22433, Box* clearOf_22317, Box* kit__22266) { Globals& G = *now_; Box* o_24479 = box(o_24479_p); 
if (truthy(note2_22264->v)) {
return ({ ({ const Value t42526 = note2_22264->v; ({ const Value t42527[] = {listed({TX(2054), get(o_24479->v, NM(103), SITE(26921)), z_24480, o_24479->v, get(c2_22158->v, NM(30), SITE(26922))})}; invoke(t42526, NM(2), SITE(26923), t42527, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t42528 = rests_22162->v; !truthy(t42528) ? t42528 : Value(!truthy(get(o_24479->v, NM(296), SITE(26924)))); }))) {
(void)(o_24479->v = ({ Obj* t42529 = object(2); copyInto(t42529, o_24479->v); t42529->put(NM(370), rests_22162->v); Value{t42529}; }));
}
(void)({ const Value t42530[] = {Value(function(w2548, "", 0, {Value(reinterpret_cast<uint64_t>(o_24479), 0), z_24480, H7_24481, beam2_24482, Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), world_22160, Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(mo_22165), 0), Value(reinterpret_cast<uint64_t>(need3_22224), 0), Value(reinterpret_cast<uint64_t>(LIT6_22301), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(facing_22203), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(w_22163), 0), st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 2))}; call(G.plain2_1077, undefined, t42530, uint32_t(1)); });
return undefined;
}
Value w2547(const Call& c) { (void)c; Box* note2_22264 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_22162 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22160 = c.fn->held_()[5]; Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_22165 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* need3_22224 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* LIT6_22301 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_22203 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_22163 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st6_22161 = c.fn->held_()[24]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[30].b); const Value box11_22159 = c.fn->held_()[31]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2547(c[0], c[1], c[2], c[3], note2_22264, c2_22158, rests_22162, f3_22179, dz_22171, world_22160, tone3_22259, L5_22216, airy2_22257, pale2_22254, time_22173, PX_22194, PY_22195, mo_22165, need3_22224, LIT6_22301, near14_22310, carX_22189, s2_22181, yh_22191, H0_22188, facing_22203, sunX_22200, w_22163, st6_22161, keep4_22270, big4_22263, turn8_22175, view10_22196, along4_22390, inTunnel_22276, box11_22159, right2_22193, land2_22176, v_22168, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, line10_22255, white2_22210, here3_22186, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, clearOf_22317, kit__22266)); }
// function 86462
Value w2565(const Call& c) { (void)c;   const Value st6_22161 = c.fn->held_()[0]; Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_22437 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_22436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_22425 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_22438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine7_22442 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t42742 = st6_22161; ({ const Value t42743[] = {c2_22158->v, myX_22437->v, carY_22436->v, me_22425->v, pitch_22438->v, mine7_22442->v}; invoke(t42742, NM(1146), SITE(27059), t42743, uint32_t(6)); }); });
}
// function 88690
Value w2768(const Call& c) { (void)c;     Value l_25602 = c[0]; 
return Value(equal(l_25602, TX(2080)));
}
// function 90502
Value w2812(const Call& c) { (void)c;   const Value x_25892 = c.fn->held_()[0]; const double w_25893 = num(c.fn->held_()[1]); Box* y_25897 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_25896 = num(c.fn->held_()[3]);  const Value t45087 = listOf(c[0]); Value a2_25900 = element(t45087, 0.0); Value b_25901 = element(t45087, 1.0); 
return listed({add(x_25892, Value((num(a2_25900) * w_25893))), add(({ Value t45088 = y_25897->v; add(t45088, Value((num(a2_25900) * tilt2_25896))); }), b_25901)});
}
// r4 91566
Value f2829(Value n3_26010, Value world_25986, Box* i_26004) { Globals& G = *now_; 
return ({ const Value t45286[] = {get(world_25986, NM(516), SITE(28747)), add(Value(1900.0), n3_26010), i_26004->v}; call(G.hash_268, undefined, t45286, uint32_t(3)); });
}
// Y 91609
Value w2838(const Call& c) { (void)c;   const Value P15_26014 = c.fn->held_()[0];  Value q2_26053 = c[0]; 
return ({ const Value t45564 = P15_26014; ({ const Value t45565[] = {add(q2_26053, Value(0.26))}; invoke(t45564, NM(485), SITE(28878), t45565, uint32_t(1)); }); });
}
// r4 92281
Value f2881(double n3_26415, double s2_26405) { Globals& G = *now_; 
return ({ const Value t46175[] = {Value(s2_26405), Value(n3_26415)}; call(G.hash_268, undefined, t46175, uint32_t(2)); });
}
// function 92402
Value w2898(const Call& c) { Globals& G = *now_; (void)c;   const Value x_26494 = c.fn->held_()[0]; const Value y_26495 = c.fn->held_()[1]; const double m3_26485 = num(c.fn->held_()[2]); const Value z_26478 = c.fn->held_()[3]; const Value r4_26490 = c.fn->held_()[4];  Value K3_26503 = c[0]; 
return f419(K3_26503, made(SHAPE(76), {x_26494, y_26495, Value(m3_26485), ({ const Value t46266[] = {K3_26503, z_26478}; call(G.near23_2778, undefined, t46266, uint32_t(2)); }), ({ const Value t46267 = K3_26503; ({ const Value t46268[] = {({ const Value t46269 = K3_26503; ({ const Value t46270[] = {get(K3_26503, NM(49), SITE(29321)), get(get(K3_26503, NM(207), SITE(29322)), NM(506), SITE(29323)), ({ const Value t46271 = K3_26503; ({ const Value t46272[] = {z_26478}; invoke(t46271, NM(519), SITE(29324), t46272, uint32_t(1)); }); })}; invoke(t46269, NM(480), SITE(29325), t46270, uint32_t(3)); }); }), Value(0.6)}; invoke(t46267, NM(479), SITE(29326), t46268, uint32_t(2)); }); }), r4_26490}), undefined);
}
// function 100773
Value w3084(const Call& c) { (void)c;   const Value w_27793 = c.fn->held_()[0];  Value __27827 = c[0]; Value e_27828 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_27793, Value(0.8))) * num(e_27828)) / 17.0))), Value(2.72)}), listed({Value(((num(w_27793) * num(e_27828)) / 17.0)), Value(3.28)})});
}
// function 100851
Value w3092(const Call& c) { (void)c;   const double X_27857 = num(c.fn->held_()[0]);  Value q2_27861 = c[0]; 
return Value(((equal(get(q2_27861, NM(83), SITE(31123)), TX(486)) && less(Value(X_27857), add(get(q2_27861, NM(103), SITE(31124)), Value(30.0)), 1)) && (X_27857 < (num(get(q2_27861, NM(101), SITE(31125))) - 40.0))));
}
// function 100851
Value w3093(const Call& c) { (void)c;   const Value z_27844 = c.fn->held_()[0]; const double X_27857 = num(c.fn->held_()[1]);  Value q2_27862 = c[0]; 
return Value((((equal(get(q2_27862, NM(83), SITE(31126)), TX(587)) && less(get(q2_27862, NM(522), SITE(31127)), Value(55.0), 1)) && ({ Value t49287 = get(q2_27862, NM(522), SITE(31128)); less(t49287, add(z_27844, Value(30.0)), 0); })) && (std::fabs((num(get(q2_27862, NM(103), SITE(31129))) - X_27857)) < 34.0)));
}
// function 101863
Value w3156(const Call& c) { (void)c;     Value q2_28384 = c[0]; 
return ({ const Value t50370 = get(q2_28384, NM(1691), SITE(31775)); truthy(t50370) ? t50370 : Value(0.0); });
}
// function 104055
Value w3209(const Call& c) { (void)c;   const double X_28900 = num(c.fn->held_()[0]); const Value wide4_28895 = c.fn->held_()[1];  Value q2_28904 = c[0]; 
return Value(((equal(get(q2_28904, NM(83), SITE(32395)), TX(587)) && less(get(q2_28904, NM(522), SITE(32396)), Value(90.0), 0)) && ({ double t51557 = std::fabs(((X_28900 + 3.2) - num(get(q2_28904, NM(103), SITE(32397))))); less(Value(t51557), ({ const Value t51556 = element(wide4_28895, get(q2_28904, NM(603), SITE(32398))); truthy(t51556) ? t51556 : Value(11.0); }), 0); })));
}
// railway 104195
Value f3218(Value K2_29002, Value t_29003) { Globals& G = *now_; 
const Value t51810 = K2_29002; needObject(t51810); Value c2_29004 = get(t51810, NM(186), SITE(32518)); Value L5_29005 = get(t51810, NM(207), SITE(32519)); Value css12_29006 = get(t51810, NM(479), SITE(32520)); Value world_29007 = get(t51810, NM(515), SITE(32521)); Value PX_29008 = get(t51810, NM(523), SITE(32522)); Value PY_29009 = get(t51810, NM(524), SITE(32523)); Value f3_29010 = get(t51810, NM(116), SITE(32524)); Value dz_29011 = get(t51810, NM(517), SITE(32525)); Value time_29012 = get(t51810, NM(507), SITE(32526)); double z_29013 = 57.0; double m3_29014 = (num(f3_29010) / num(add(Value(z_29013), dz_29011))); Value a2_29015 = add(get(t_29003, NM(103), SITE(32527)), Value(170.0)); double b_29016 = (num(get(t_29003, NM(101), SITE(32528))) - 190.0); double len3_29017 = (b_29016 - num(a2_29015)); Value mat5_29018 = ({ const Value t51811[] = {K2_29002}; call(G.near6_3193, undefined, t51811, uint32_t(1)); }); Value ink2_29019 = ({ const Value t51812 = K2_29002; ({ const Value t51813[] = {get(K2_29002, NM(49), SITE(32529)), Value(0.7)}; invoke(t51812, NM(479), SITE(32530), t51813, uint32_t(2)); }); }); Value con_29020 = ({ const Value t51814[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_29018, undefined, t51814, uint32_t(1)); }); Value dk_29021 = ({ const Value t51815[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_29018, undefined, t51815, uint32_t(1)); }); double x02_29023 = Jmax(num(a2_29015), (num(get(K2_29002, NM(613), SITE(32531))) - 40.0)); double x12_29024 = Jmin(b_29016, num(add(get(K2_29002, NM(614), SITE(32532)), Value(40.0))));
if ((x12_29024 < x02_29023)) {
return undefined;
}
(void)({ const double t51816 = 0.9; set(c2_29004, NM(290), Value(t51816), SITE(32533)); t51816; });
{ double i_29032 = std::ceil(((x02_29023 - 30.0) / 30.0));
for (; (i_29032 <= ((x12_29024 + 30.0) / 30.0)); (i_29032 = (i_29032 + 1.0))) {
{
double X_29033 = (i_29032 * 30.0);
if ((less(Value(X_29033), a2_29015, 0) || (X_29033 > b_29016))) {
continue;
}
Value P15_29034 = ({ const Value t51818[] = {K2_29002, ({ const Value t51819[] = {Value(X_29033), Value(z_29013)}; call(PX_29008, undefined, t51819, uint32_t(2)); }), add(({ const Value t51820[] = {({ const Value t51821 = world_29007; ({ const Value t51822[] = {Value(X_29033)}; invoke(t51821, NM(42), SITE(32534), t51822, uint32_t(1)); }); }), Value(z_29013)}; call(PY_29009, undefined, t51820, uint32_t(2)); }), Value(1.0)), Value(m3_29014), ink2_29019}; call(G.pen5_3196, undefined, t51818, uint32_t(5)); });
(void)({ const Value t51823 = P15_29034; ({ const Value t51824[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_3296 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_3296 - 1.6))}), listed({Value(2.6), Value((G.DECK_3296 - 1.6))}), listed({Value(0.8), Value((G.DECK_3296 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_29020}; invoke(t51823, NM(487), SITE(32535), t51824, uint32_t(2)); }); });
if (less(({ const Value t51825[] = {get(world_29007, NM(516), SITE(32536)), Value(2470.0), Value(i_29032)}; call(G.hash_268, undefined, t51825, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t51826 = P15_29034; ({ const Value t51827[] = {({ const Value t51828[] = {Value(double(i32(i_29032) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_3209, undefined, t51828, uint32_t(7)); }), ({ const Value t51829[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_29018, undefined, t51829, uint32_t(1)); }), Value(false)}; invoke(t51826, NM(487), SITE(32537), t51827, uint32_t(3)); }); });
}
}
} }
double n3_29025 = 4.0; double car3_29026 = 21.6; double cycle_29027 = (2.0 * ((len3_29017 / 14.0) + 26.0)); double way4_29028 = ((len3_29017 - 90.0) / 14.0);
for (Walk t51830(listed({Value(0.0), Value(1.0)})); t51830.next();) { Value k2_29035 = t51830.now();
{
double u_29036 = Jmod((Jmod(num(add(time_29012, Value(((num(k2_29035) * cycle_29027) * 0.47)))), cycle_29027) + cycle_29027), cycle_29027); double half6_29037 = (cycle_29027 / 2.0); double v_29038 = ((u_29036 < half6_29037) ? u_29036 : (u_29036 - half6_29037)); double dir_29039 = ((u_29036 < half6_29037) ? 1.0 : (-1.0)); Value p_29040 = ({ const Value t51831[] = {Value(v_29038), Value(13.0), Value((13.0 + way4_29028))}; call(G.ease_267, undefined, t51831, uint32_t(3)); }); Value X_29041 = ({ Value t51832 = add(a2_29015, Value(45.0)); add(t51832, Value((num(((dir_29039 > 0.0) ? p_29040 : Value((1.0 - num(p_29040))))) * (len3_29017 - 90.0)))); }); Value q2_29042 = (truthy(k2_29035) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_29043 = 0.0;
for (; (e_29043 < n3_29025); (e_29043 = (e_29043 + 1.0))) {
{
Value Xc_29044 = add(X_29041, Value(((dir_29039 * (1.5 - e_29043)) * (car3_29026 + 0.5)))); Value x_29045 = ({ const Value t51834[] = {Xc_29044, Value(z_29013)}; call(PX_29008, undefined, t51834, uint32_t(2)); });
if ((less(x_29045, Value((num(get(get(K2_29002, NM(488), SITE(32538)), NM(7), SITE(32539))) - (car3_29026 * m3_29014))), 0) || less(x_29045, add(get(K2_29002, NM(526), SITE(32540)), Value((car3_29026 * m3_29014))), 1))) {
continue;
}
Value P15_29046 = ({ const Value t51835[] = {K2_29002, x_29045, Value(({ double t51836 = f3219(Xc_29044, PY_29009, world_29007, z_29013, m3_29014); (t51836 - ((0.5 + (num(k2_29035) * 0.2)) * m3_29014)); })), Value(m3_29014), ink2_29019, Value(dir_29039)}; call(G.pen5_3196, undefined, t51835, uint32_t(6)); });
(void)({ const Value t51837 = P15_29046; ({ const Value t51838[] = {Value(((-car3_29026) / 2.0)), Value(0.3), Value(car3_29026), Value(3.1), ({ const Value t51839[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_29018, undefined, t51839, uint32_t(1)); })}; invoke(t51837, NM(488), SITE(32541), t51838, uint32_t(5)); }); });
(void)({ const Value t51840 = P15_29046; ({ const Value t51841[] = {Value(((-car3_29026) / 2.0)), Value(0.5), Value(car3_29026), Value(0.5), ({ const Value t51842[] = {q2_29042}; call(mat5_29018, undefined, t51842, uint32_t(1)); }), Value(false)}; invoke(t51840, NM(488), SITE(32542), t51841, uint32_t(6)); }); });
if (!truthy(e_29043)) {
(void)({ const Value t51843 = P15_29046; ({ const Value t51844[] = {listed({listed({Value(((car3_29026 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_29026 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_29026 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_29026 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t51845[] = {q2_29042}; call(mat5_29018, undefined, t51845, uint32_t(1)); })}; invoke(t51843, NM(487), SITE(32543), t51844, uint32_t(2)); }); });
}
Value w_29047 = ({ const Value t51846 = K2_29002; ({ const Value t51847[] = {({ const Value t51848 = K2_29002; ({ const Value t51849[] = {({ const Value t51850 = L5_29005; ({ const Value t51851[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t51850, NM(193), SITE(32544), t51851, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L5_29005, NM(65), SITE(32545)))))}; invoke(t51848, NM(480), SITE(32546), t51849, uint32_t(3)); }); })}; invoke(t51846, NM(479), SITE(32547), t51847, uint32_t(1)); }); });
(void)({ const Value t51852 = c2_29004; invoke(t51852, NM(119), SITE(32548), nullptr, uint32_t(0)); });
{ double j_29048 = 0.0;
for (; (j_29048 < 7.0); (j_29048 = (j_29048 + 1.0))) {
(void)({ const Value t51854 = c2_29004; ({ const Value t51855[] = {Value((num(({ const Value t51856 = P15_29046; ({ const Value t51857[] = {Value(((((-car3_29026) / 2.0) + 1.0) + (j_29048 * 2.9)))}; invoke(t51856, NM(481), SITE(32549), t51857, uint32_t(1)); }); })) - ((dir_29039 < 0.0) ? (2.1 * m3_29014) : 0.0))), ({ const Value t51858 = P15_29046; ({ const Value t51859[] = {Value(2.8)}; invoke(t51858, NM(485), SITE(32550), t51859, uint32_t(1)); }); }), Value((2.1 * m3_29014)), Value((1.35 * m3_29014))}; invoke(t51854, NM(120), SITE(32551), t51855, uint32_t(4)); }); });
} }
(void)({ const Value t51860 = w_29047; set(c2_29004, NM(27), t51860, SITE(32552)); t51860; });
(void)({ const Value t51861 = c2_29004; invoke(t51861, NM(204), SITE(32553), nullptr, uint32_t(0)); });
if ((less(get(L5_29005, NM(65), SITE(32554)), Value(0.01), 1) && !truthy(e_29043))) {
(void)({ const Value t51862[] = {K2_29002, ({ const Value t51863 = P15_29046; ({ const Value t51864[] = {Value((car3_29026 / 2.0))}; invoke(t51863, NM(481), SITE(32555), t51864, uint32_t(1)); }); }), ({ const Value t51865 = P15_29046; ({ const Value t51866[] = {Value(1.0)}; invoke(t51865, NM(485), SITE(32556), t51866, uint32_t(1)); }); }), Value((3.0 * m3_29014)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L5_29005, NM(65), SITE(32557)))))}; call(G.glow3_3197, undefined, t51862, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t51867 = c2_29004; invoke(t51867, NM(119), SITE(32558), nullptr, uint32_t(0)); });
Value l_29029 = Value(array());
{ double X_29049 = x02_29023;
for (; (X_29049 < x12_29024); (void)(X_29049 = (X_29049 + 12.0))) {
(void)({ const Value t51869 = l_29029; ({ const Value t51870[] = {Value(X_29049)}; invoke(t51869, NM(2), SITE(32559), t51870, uint32_t(1)); }); });
} }
(void)({ const Value t51871 = l_29029; ({ const Value t51872[] = {Value(x12_29024)}; invoke(t51871, NM(2), SITE(32560), t51872, uint32_t(1)); }); });
(void)({ const Value t51873 = l_29029; ({ const Value t51874[] = {Value(function(w3220, "", 2, {c2_29004, PX_29008, Value(z_29013), Value(m3_29014), PY_29009, world_29007}, 2))}; invoke(t51873, NM(21), SITE(32561), t51874, uint32_t(1)); }); });
for (Walk t51875(({ const Value t51877 = ({ const Value t51876 = l_29029; invoke(t51876, NM(74), SITE(32562), nullptr, uint32_t(0)); }); invoke(t51877, NM(59), SITE(32563), nullptr, uint32_t(0)); })); t51875.next();) { Value X_29052 = t51875.now();
(void)({ const Value t51878 = c2_29004; ({ const Value t51879[] = {({ const Value t51880[] = {X_29052, Value(z_29013)}; call(PX_29008, undefined, t51880, uint32_t(2)); }), Value((f3219(X_29052, PY_29009, world_29007, z_29013, m3_29014) + (1.7 * m3_29014)))}; invoke(t51878, NM(276), SITE(32564), t51879, uint32_t(2)); }); });
}
(void)({ const Value t51881 = c2_29004; invoke(t51881, NM(277), SITE(32565), nullptr, uint32_t(0)); });
(void)({ const Value t51882 = con_29020; set(c2_29004, NM(27), t51882, SITE(32566)); t51882; });
(void)({ const Value t51883 = c2_29004; invoke(t51883, NM(204), SITE(32567), nullptr, uint32_t(0)); });
(void)({ const Value t51884 = ink2_29019; set(c2_29004, NM(289), t51884, SITE(32568)); t51884; });
(void)({ const Value t51885 = c2_29004; invoke(t51885, NM(291), SITE(32569), nullptr, uint32_t(0)); });
(void)({ const Value t51886 = c2_29004; invoke(t51886, NM(119), SITE(32570), nullptr, uint32_t(0)); });
(void)({ const Value t51887 = l_29029; ({ const Value t51888[] = {Value(function(w3221, "", 2, {c2_29004, PX_29008, Value(z_29013), Value(m3_29014), PY_29009, world_29007}, 2))}; invoke(t51887, NM(21), SITE(32571), t51888, uint32_t(1)); }); });
(void)({ const Value t51890 = ({ const Value t51889[] = {K2_29002, Value(0.3)}; call(G.shade7_3277, undefined, t51889, uint32_t(2)); }); set(c2_29004, NM(289), t51890, SITE(32572)); t51890; });
(void)({ const Value t51891 = c2_29004; invoke(t51891, NM(291), SITE(32573), nullptr, uint32_t(0)); });
double k_29030 = Jmax(2.0, (Jround((len3_29017 / 1100.0)) + 1.0));
{ double i_29055 = 0.0;
for (; (i_29055 < k_29030); (i_29055 = (i_29055 + 1.0))) {
{
Value X_29056 = ({ Value t51894 = add(a2_29015, Value((G.STOPS_3297 / 2.0))); add(t51894, Value((({ double t51893 = (len3_29017 - G.STOPS_3297); (t51893 * i_29055); }) / (k_29030 - 1.0)))); }); Value x_29057 = ({ const Value t51895[] = {X_29056, Value(z_29013)}; call(PX_29008, undefined, t51895, uint32_t(2)); }); double h4_29058 = (G.STOPS_3297 / 2.0);
if ((less(x_29057, Value((num(get(get(K2_29002, NM(488), SITE(32574)), NM(7), SITE(32575))) - (h4_29058 * m3_29014))), 0) || less(x_29057, add(get(K2_29002, NM(526), SITE(32576)), Value((h4_29058 * m3_29014))), 1))) {
continue;
}
Value P15_29059 = ({ const Value t51896[] = {K2_29002, x_29057, ({ const Value t51897[] = {({ const Value t51898 = world_29007; ({ const Value t51899[] = {X_29056}; invoke(t51898, NM(42), SITE(32577), t51899, uint32_t(1)); }); }), Value(z_29013)}; call(PY_29009, undefined, t51897, uint32_t(2)); }), Value(m3_29014), ink2_29019}; call(G.pen5_3196, undefined, t51896, uint32_t(5)); }); double D11_29060 = G.DECK_3296;
(void)({ const Value t51900 = P15_29059; ({ const Value t51901[] = {Value((-h4_29058)), Value((D11_29060 - 1.8)), Value(G.STOPS_3297), Value(3.0), ({ const Value t51902[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_29018, undefined, t51902, uint32_t(1)); })}; invoke(t51900, NM(488), SITE(32578), t51901, uint32_t(5)); }); });
(void)({ const Value t51903 = P15_29059; ({ const Value t51904[] = {listed({listed({Value(((-h4_29058) - 1.0)), Value((D11_29060 + 5.4))}), listed({Value(((-h4_29058) * 0.5)), Value((D11_29060 + 7.6)), Value(0.0), Value((D11_29060 + 7.6))}), listed({Value((h4_29058 * 0.5)), Value((D11_29060 + 7.6)), Value((h4_29058 + 1.0)), Value((D11_29060 + 5.4))}), listed({Value((h4_29058 * 0.5)), Value((D11_29060 + 6.7)), Value(0.0), Value((D11_29060 + 6.7))}), listed({Value(((-h4_29058) * 0.5)), Value((D11_29060 + 6.7)), Value(((-h4_29058) - 1.0)), Value((D11_29060 + 5.4))})}), ({ const Value t51905[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_29018, undefined, t51905, uint32_t(1)); })}; invoke(t51903, NM(722), SITE(32579), t51904, uint32_t(2)); }); });
(void)({ const Value t51906 = P15_29059; ({ const Value t51907[] = {({ const Value t51908 = global(NM(122), SITE(32580)); ({ const Value t51909[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3222, "", 2, {Value(h4_29058), Value(D11_29060)}, 2))}; invoke(t51908, NM(123), SITE(32581), t51909, uint32_t(2)); }); }), ({ const Value t51910[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_29018, undefined, t51910, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_29014)))}; invoke(t51906, NM(210), SITE(32582), t51907, uint32_t(3)); }); });
(void)({ const Value t51911 = P15_29059; ({ const Value t51912[] = {Value((-6.0)), Value((D11_29060 - 0.9)), Value(12.0), Value(1.4), ({ const Value t51913[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_29018, undefined, t51913, uint32_t(1)); })}; invoke(t51911, NM(488), SITE(32583), t51912, uint32_t(5)); }); });
(void)({ const Value t51914 = P15_29059; ({ const Value t51915[] = {({ Value t51917 = listed({TX(2207), TX(2208), TX(2209), TX(2210), TX(2211)}); element(t51917, Jmod(({ double t51916 = i_29055; (t51916 + std::floor((num(get(t_29003, NM(103), SITE(32584))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D11_29060 - 0.62)), Value(0.85), ({ const Value t51918[] = {G.WHITE15_3272, Value(0.95)}; call(css12_29006, undefined, t51918, uint32_t(2)); })}; invoke(t51914, NM(39), SITE(32585), t51915, uint32_t(5)); }); });
for (Walk t51919(listed({Value((-1.0)), Value(1.0)})); t51919.next();) { Value d_29063 = t51919.now();
{
(void)({ const Value t51920 = P15_29059; ({ const Value t51921[] = {listed({listed({Value(((num(d_29063) * h4_29058) * 0.72)), Value((D11_29060 - 1.8))}), listed({Value((num(d_29063) * ((h4_29058 * 0.72) + 2.4))), Value((D11_29060 - 1.8))}), listed({Value((num(d_29063) * ((h4_29058 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_29063) * ((h4_29058 * 0.72) - 12.4))), Value(0.0)})}), dk_29021}; invoke(t51920, NM(487), SITE(32586), t51921, uint32_t(2)); }); });
}
}
if (less(get(L5_29005, NM(65), SITE(32587)), Value(0.01), 1)) {
(void)({ const Value t51922[] = {K2_29002, P15_29059, ({ const Value t51923 = global(NM(122), SITE(32588)); ({ const Value t51924[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3223, "", 2, {Value(h4_29058), Value(D11_29060)}, 2))}; invoke(t51923, NM(123), SITE(32589), t51924, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_3256, undefined, t51922, uint32_t(6)); });
}
{ double e_29066 = 0.0;
for (; (e_29066 < 5.0); (e_29066 = (e_29066 + 1.0))) {
if (less(({ const Value t51926[] = {Value(i_29055), Value(e_29066), Value(double(i32(num(get(t_29003, NM(103), SITE(32590)))) | i32(0.0)))}; call(G.hash_268, undefined, t51926, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t51927 = P15_29059; ({ const Value t51928[] = {listed({listed({listed({Value((((-h4_29058) + 8.0) + (e_29066 * 10.0))), Value((D11_29060 + 1.2))}), listed({Value((((-h4_29058) + 8.0) + (e_29066 * 10.0))), Value((D11_29060 + 2.4))})})}), ({ const Value t51929[] = {({ Value t51930 = G.FRUIT3_3258; element(t51930, e_29066); })}; call(mat5_29018, undefined, t51929, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_29014)))}; invoke(t51927, NM(210), SITE(32591), t51928, uint32_t(3)); }); });
(void)({ const Value t51931 = P15_29059; ({ const Value t51932[] = {Value((((-h4_29058) + 8.0) + (e_29066 * 10.0))), Value((D11_29060 + 2.6)), Value(0.14), ({ const Value t51933[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_29018, undefined, t51933, uint32_t(1)); }), Value(false)}; invoke(t51931, NM(349), SITE(32592), t51932, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// function 104266
Value w3227(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_29090 = c.fn->held_()[0]; Box* i_29088 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G23_29081 = num(c.fn->held_()[2]); const double X_29089 = num(c.fn->held_()[3]);  Value K3_29096 = c[0]; Value P15_29097 = c[1]; 
(void)({ const double t51970 = 0.9; set(get(K3_29096, NM(186), SITE(32617)), NM(290), Value(t51970), SITE(32618)); t51970; });
(void)({ Value t51972 = ({ const Value t51971[] = {K3_29096}; call(G.near6_3193, undefined, t51971, uint32_t(1)); }); f3210(K3_29096, P15_29097, r4_29090, t51972, num(i_29088->v), G23_29081, X_29089); });
return undefined;
}
// function 111561
Value w3314(const Call& c) { Globals& G = *now_; (void)c;   const double id_29924 = num(c.fn->held_()[0]);  Value c2_29935 = c[0]; Value dim15_29936 = c[1]; Value put7_29937 = c[2]; 
(void)({ const Value t53651[] = {G.HULL_3483, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put7_29937, undefined, t53651, uint32_t(2)); });
(void)({ const Value t53652[] = {G.STRIPE_3484, element(G.SHADE_3439, Jmod(id_29924, 6.0)), Value(false)}; call(put7_29937, undefined, t53652, uint32_t(3)); });
return undefined;
}
// r4 114142
Value f3382(double n3_30564, double i_30548) { Globals& G = *now_; 
return ({ const Value t55164[] = {Value(i_30548), Value(n3_30564), Value(91.0)}; call(G.hash_268, undefined, t55164, uint32_t(3)); });
}
// function 114249
Value w3387(const Call& c) { (void)c;     Value __30613 = c[0]; Value e_30614 = c[1]; 
return listed({listed({Value((6.0 + (num(e_30614) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_30614) * 4.0))), Value(5.1)})});
}
// function 117775
Value w3519(const Call& c) { (void)c;   const Value K2_31441 = c.fn->held_()[0];  Value q2_31453 = c[0]; 
return ({ const Value t57189 = get(K2_31441, NM(515), SITE(35701)); ({ const Value t57190[] = {q2_31453}; invoke(t57189, NM(42), SITE(35702), t57190, uint32_t(1)); }); });
}
// function 117825
Value w3525(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_31472 = c.fn->held_()[0]; const Value K2_31466 = c.fn->held_()[1]; const Value Q6_31467 = c.fn->held_()[2]; const Value U2_31468 = c.fn->held_()[3]; const double X_31473 = num(c.fn->held_()[4]); const Value i_31471 = c.fn->held_()[5];   
return ({ const Value t57272 = (less(({ const Value t57271[] = {Value(0.0)}; call(r4_31472, undefined, t57271, uint32_t(1)); }), Value(0.78), 1) ? G.drill_7842 : G.heap4_7843); ({ const Value t57273[] = {K2_31466, Q6_31467, U2_31468, Value(X_31473), i_31471}; call(t57272, undefined, t57273, uint32_t(5)); }); });
}
// t 118186
Value f3560(Value q2_31722, Value K2_31704, Value fog_31707, Value z_31706) { 
return ({ const Value t57931 = K2_31704; ({ const Value t57932[] = {({ const Value t57933 = K2_31704; ({ const Value t57934[] = {({ const Value t57935 = K2_31704; ({ const Value t57936[] = {({ const Value t57937 = get(K2_31704, NM(207), SITE(36083)); ({ const Value t57938[] = {q2_31722}; invoke(t57937, NM(193), SITE(36084), t57938, uint32_t(1)); }); }), get(get(K2_31704, NM(207), SITE(36085)), NM(104), SITE(36086)), Value(0.1)}; invoke(t57935, NM(480), SITE(36087), t57936, uint32_t(3)); }); }), fog_31707, Value((num(z_31706) / 1100.0))}; invoke(t57933, NM(480), SITE(36088), t57934, uint32_t(3)); }); })}; invoke(t57931, NM(479), SITE(36089), t57932, uint32_t(1)); }); });
}
// apron 118496
Value f3589(Value K2_31934, Value t_31935) { 
for (Walk t58493(get(t_31935, NM(102), SITE(36435))); t58493.next();) { Value h4_31936 = t58493.now();
(void)f3590(K2_31934, h4_31936);
}
return undefined;
}
Value w3589(const Call& c) { (void)c;  return Value(f3589(c[0], c[1])); }
// function 118696
Value w3611(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32086 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_32081 = c.fn->held_()[1];  Value B14_32097 = c[0]; 
return ({ const Value t58854 = G.TOWER2_3663; ({ const Value t58855[] = {B14_32097, Value(2.0), Value(1.4), Value(f3609(6.0, i_32086, Q6_32081))}; invoke(t58854, NM(1752), SITE(36708), t58855, uint32_t(4)); }); });
}
// flash2 119188
Value f3656(Value K2_32416) { Globals& G = *now_; 
const Value t59390 = K2_32416; needObject(t59390); Value w_32417 = get(t59390, NM(515), SITE(37068)); Value time_32418 = get(t59390, NM(507), SITE(37069)); Value s2_32419 = get(t59390, NM(103), SITE(37070)); Value c2_32420 = get(t59390, NM(186), SITE(37071)); Value L5_32421 = get(t59390, NM(207), SITE(37072)); Value f3_32422 = get(t59390, NM(116), SITE(37073)); Value dz_32423 = get(t59390, NM(517), SITE(37074)); Value e_32424 = f3636(get(w_32417, NM(516), SITE(37075)), TX(2354), time_32418);
if (!truthy(e_32424)) {
return undefined;
}
Value m3_32425 = ({ const Value t59391 = G.kept10_3765; ({ const Value t59392[] = {w_32417}; invoke(t59391, NM(75), SITE(37076), t59392, uint32_t(1)); }); });
if (!truthy(m3_32425)) {
(void)({ const Value t59393 = G.kept10_3765; ({ const Value t59394[] = {w_32417, (m3_32425 = Value(object()))}; invoke(t59393, NM(76), SITE(37077), t59394, uint32_t(2)); }); });
}
if (({ Value t59398 = ({ Value t59396; t59396 = ({ const Value t59397 = get(m3_32425, NM(399), SITE(37078)); if (t59397.none()) goto L59395; get(t59397, NM(126), SITE(37079)); }); L59395: t59396; }); !equal(t59398, get(e_32424, NM(126), SITE(37080))); })) {
(void)({ Value t59402 = m3_32425; ({ const Value t59401 = made(SHAPE(588), {get(e_32424, NM(126), SITE(37081)), add(s2_32419, Value(((num(({ const Value t59399 = e_32424; ({ const Value t59400[] = {Value(4.0)}; invoke(t59399, NM(61), SITE(37082), t59400, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t59402, NM(399), t59401, SITE(37083)); t59401; }); });
}
Value X_32426 = get(get(m3_32425, NM(399), SITE(37084)), NM(481), SITE(37085)); double z_32427 = 3300.0; Value x_32428 = ({ const Value t59403 = K2_32416; ({ const Value t59404[] = {X_32426, Value(z_32427)}; invoke(t59403, NM(523), SITE(37086), t59404, uint32_t(2)); }); }); Value y_32429 = ({ const Value t59405 = K2_32416; ({ const Value t59406[] = {({ const Value t59407 = get(K2_32416, NM(104), SITE(37087)); ({ const Value t59408[] = {X_32426, Value(z_32427)}; invoke(t59407, NM(81), SITE(37088), t59408, uint32_t(2)); }); }), Value(z_32427)}; invoke(t59405, NM(524), SITE(37089), t59406, uint32_t(2)); }); }); double k_32430 = (num(f3_32422) / num(add(Value(z_32427), dz_32423))); Value t_32431 = get(e_32424, NM(174), SITE(37090));
if ((std::fabs((num(X_32426) - num(s2_32419))) > 5000.0)) {
return undefined;
}
if (less(t_32431, Value(0.5), 0)) {
{
double a2_32435 = (less(t_32431, Value(0.06), 0) ? (num(t_32431) / 0.06) : std::exp(((-(num(t_32431) - 0.06)) * 8.0)));
(void)({ const Value t59409[] = {c2_32420, x_32428, Value((num(y_32429) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_32435)}; call(G.lamp6_3767, undefined, t59409, uint32_t(6)); });
(void)({ const Value t59410[] = {c2_32420, x_32428, Value((num(y_32429) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_32435)}; call(G.dot2_3768, undefined, t59410, uint32_t(6)); });
}
}
Value col_32432 = ({ const Value t59411[] = {({ const Value t59412 = L5_32421; ({ const Value t59413[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t59412, NM(193), SITE(37091), t59413, uint32_t(1)); }); }), get(L5_32421, NM(104), SITE(37092)), Value(0.1)}; call(G.mixc3_2577, undefined, t59411, uint32_t(3)); }); double V5_32433 = (34.0 + (16.0 * num(({ const Value t59414 = e_32424; ({ const Value t59415[] = {Value(5.0)}; invoke(t59414, NM(61), SITE(37093), t59415, uint32_t(1)); }); })))); double g_32434 = 1.62;
{ Box* i_32436 = box(Value(0.0));
for (bool t59416 = false;; t59416 = true) { if (t59416) { i_32436 = box(i_32436->v); (i_32436->v = Value((num(i_32436->v) + 1.0)));
 } if (!less(i_32436->v, Value(60.0), 0)) break;
{
double v_32438 = (V5_32433 * (0.35 + (0.65 * num(f3657(1.0, w_32417, e_32424, i_32436))))); double a2_32439 = (0.72 + (0.24 * (num(f3657(2.0, w_32417, e_32424, i_32436)) - 0.5))); double d_32440 = (truthy(double(i32(num(i_32436->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_32441 = ({ double t59417 = ((v_32438 * std::sin(a2_32439)) * num(t_32431)); (t59417 - (((g_32434 / 2.0) * num(t_32431)) * num(t_32431))); });
if ((h4_32441 < 0.0)) {
continue;
}
double o_32442 = ({ double t59418 = (((v_32438 * std::cos(a2_32439)) * num(t_32431)) * d_32440); (t59418 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3657(3.0, w_32417, e_32424, i_32436)), 2.0)))))); });
(void)({ const Value t59420 = ({ const Value t59419[] = {col_32432, Value((0.5 * (1.0 - ((0.5 * num(t_32431)) / 60.0))))}; call(G.css2_2576, undefined, t59419, uint32_t(2)); }); set(c2_32420, NM(27), t59420, SITE(37094)); t59420; });
double q2_32443 = (1.1 + (num(t_32431) * 0.03));
(void)({ const Value t59421 = c2_32420; ({ const Value t59422[] = {Value((num(add(x_32428, Value((o_32442 * k_32430)))) - (q2_32443 / 2.0))), Value(((num(y_32429) - (h4_32441 * k_32430)) - (q2_32443 / 2.0))), Value(q2_32443), Value(q2_32443)}; invoke(t59421, NM(46), SITE(37095), t59422, uint32_t(4)); }); });
}
} }
return undefined;
}
// r4 121703
Value f3755(Value n3_33213, Value world_33189, Box* i_33208) { Globals& G = *now_; 
return ({ const Value t61141[] = {get(world_33189, NM(516), SITE(38113)), add(Value(3700.0), n3_33213), i_33208->v}; call(G.hash_268, undefined, t61141, uint32_t(3)); });
}
Value w3755(const Call& c) { (void)c; const Value world_33189 = c.fn->held_()[0]; Box* i_33208 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3755(c[0], world_33189, i_33208)); }
// woods3 122823
Value f3791(Value K2_33478, Value n3_33479, Value z_33480, Value i0_33481, Value N8_33482, Value x02_33483, Value dx_33484, Value SP_33485, Value Y_33486) { Globals& G = *now_; 
const Value t61702 = K2_33478; needObject(t61702); Value c2_33487 = get(t61702, NM(186), SITE(38433)); Value L5_33488 = get(t61702, NM(207), SITE(38434)); Value css12_33489 = get(t61702, NM(479), SITE(38435)); Value mixc18_33490 = get(t61702, NM(480), SITE(38436)); Value world_33491 = get(t61702, NM(515), SITE(38437)); Value land2_33492 = get(t61702, NM(104), SITE(38438)); Value PY_33493 = get(t61702, NM(524), SITE(38439)); Value tone3_33494 = get(t61702, NM(372), SITE(38440)); Value G23_33495 = element(G.CROWN_3973, z_33480); double m3_33496 = ({ Value t61703 = get(K2_33478, NM(116), SITE(38441)); (num(t61703) / num(add(z_33480, get(K2_33478, NM(517), SITE(38442))))); }); Value sd_33497 = get(world_33491, NM(516), SITE(38443)); Value R6_33498 = element(get(land2_33492, NM(866), SITE(38444)), n3_33479); double a2_33499 = (std::floor(((num(i0_33481) * num(dx_33484)) / num(G23_33495))) - 13.0); double b_33500 = (std::ceil(((num(add(i0_33481, N8_33482)) * num(dx_33484)) / num(G23_33495))) + 13.0); Value W_2_33501 = construct(global(NM(653), SITE(38445)), nullptr, uint32_t(0)); Value fall3_33504 = ({ const Value t61704[] = {K2_33478}; call(G.seasonHue_3974, undefined, t61704, uint32_t(1)); }); Value top3_33505 = Value(array()); Value kind3_33506 = Value(array()); Value all6_33507 = Value(array()); Value TH2_33508 = Value(array()); Value low9_33509 = (truthy(({ const Value t61708 = get(({ Value t61706 = get(K2_33478, NM(619), SITE(38446)); element(t61706, get(K2_33478, NM(620), SITE(38447))); }), NM(699), SITE(38448)); truthy(t61708) ? t61708 : get(({ Value t61707 = get(K2_33478, NM(619), SITE(38449)); element(t61707, get(K2_33478, NM(622), SITE(38450))); }), NM(699), SITE(38451)); })) ? ({ const Value t61705[] = {Value(0.6), z_33480}; call(PY_33493, undefined, t61705, uint32_t(2)); }) : Value(1000000000.0)); Value B14_33510 = get(get(world_33491, NM(104), SITE(38452)), NM(1192), SITE(38453)); Value room9_33511 = ({ const Value t61713 = ({ const Value t61711 = ({ const Value t61709 = get(K2_33478, NM(450), SITE(38454)); ({ const Value t61710[] = {Value(function(w3796, "", 1, {z_33480, world_33491}, 2))}; invoke(t61709, NM(70), SITE(38455), t61710, uint32_t(1)); }); }); ({ const Value t61712[] = {Value(function(w3797, "", 1, {B14_33510, z_33480}, 2))}; invoke(t61711, NM(16), SITE(38456), t61712, uint32_t(1)); }); }); ({ const Value t61714[] = {({ const Value t61717 = ({ const Value t61715 = get(K2_33478, NM(450), SITE(38457)); ({ const Value t61716[] = {Value(function(w3798, "", 1, {}, 2))}; invoke(t61715, NM(70), SITE(38458), t61716, uint32_t(1)); }); }); ({ const Value t61718[] = {Value(function(w3799, "", 1, {z_33480}, 2))}; invoke(t61717, NM(16), SITE(38459), t61718, uint32_t(1)); }); })}; invoke(t61713, NM(358), SITE(38460), t61714, uint32_t(1)); }); });
bool any2_33512 = false; double left_33513 = 16.0;
{ double i_33535 = a2_33499;
for (; (i_33535 <= b_33500); (i_33535 = (i_33535 + 1.0))) {
{
double X_33536 = (i_33535 * num(G23_33495)); Value H7_33537 = f3794(((X_33536 / num(dx_33484)) - num(i0_33481)), R6_33498, land2_33492, n3_33479, K2_33478, i0_33481); double k0_33538 = std::floor((X_33536 / 160.0)); double up6_33539 = (num(H7_33537) - num(({ const Value t61720 = world_33491; ({ const Value t61721[] = {Value(X_33536)}; invoke(t61720, NM(42), SITE(38461), t61721, uint32_t(1)); }); }))); Value D11_33540 = f3790(world_33491, n3_33479, i_33535, X_33536); Value g_33541 = get(D11_33540, NM(127), SITE(38462)); Value p_33542 = ({ const Value t61722[] = {f3792(k0_33538, W_2_33501, world_33491), f3792((k0_33538 + 1.0), W_2_33501, world_33491), Value(((X_33536 / 160.0) - k0_33538))}; call(G.mix3_265, undefined, t61722, uint32_t(3)); });
(void)({ double t61727 = (i_33535 - a2_33499); ({ const double t61726 = (less(p_33542, Value(0.05), 0) ? 0.0 : ({ Value t61725 = ({ const Value t61723[] = {Value((up6_33539 + (7.0 * num(g_33541)))), Value(3.5), Value(9.0)}; call(G.ease_267, undefined, t61723, uint32_t(3)); }); (num(t61725) * num(({ const Value t61724[] = {add(p_33542, Value((num(g_33541) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_267, undefined, t61724, uint32_t(3)); }))); })); put(top3_33505, Value(t61727), Value(t61726)); t61726; }); });
for (Walk t61728(room9_33511); t61728.next();) { const Value t61729 = listOf(t61728.now()); Value S44_33543 = element(t61729, 0.0); Value W9_33544 = element(t61729, 1.0);
{
double e_33545 = (std::fabs((X_33536 - num(S44_33543))) - num(W9_33544));
if ((e_33545 < 14.0)) {
(void)({ const Value t61730 = top3_33505; const Value t61731 = Value((i_33535 - a2_33499)); const Value t61732 = element(t61730, t61731); const double t61733 = (num(t61732) * num(({ const Value t61734[] = {Value((e_33545 / 14.0))}; call(G.clamp4_264, undefined, t61734, uint32_t(1)); }))); put(t61730, t61731, Value(t61733)); t61733; });
}
}
}
(void)({ double t61736 = (i_33535 - a2_33499); ({ const Value t61735 = get(D11_33540, NM(83), SITE(38463)); put(kind3_33506, Value(t61736), t61735); t61735; }); });
(void)({ const Value t61737 = D11_33540; put(all6_33507, Value((i_33535 - a2_33499)), t61737); t61737; });
if (less(element(top3_33505, (i_33535 - a2_33499)), Value(0.1), 1)) {
(void)(any2_33512 = true);
}
}
} }
if (!any2_33512) {
return undefined;
}
Value z2_33514 = element(made(SHAPE(607), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_33480); double dx2_33515 = ({ double t61738 = (5.0 * num(z2_33514)); (t61738 / num(get(K2_33478, NM(116), SITE(38464)))); }); Value n22_33516 = add(n3_33479, Value(1.0)); Value R22_33517 = element(get(land2_33492, NM(866), SITE(38465)), n22_33516); Value p0_33518 = ({ const Value t61739 = K2_33478; ({ const Value t61740[] = {get(K2_33478, NM(103), SITE(38466)), z2_33514}; invoke(t61739, NM(523), SITE(38467), t61740, uint32_t(2)); }); }); double bands_33521 = (less(z_33480, Value(1000.0), 1) ? 6.0 : (less(z_33480, Value(200.0), 1) ? 11.0 : 7.0)); Value base11_33522 = listed({({ const Value t61741[] = {z_33480, ({ const Value t61742 = K2_33478; ({ const Value t61743[] = {({ const Value t61744 = L5_33488; ({ const Value t61745[] = {listed({Value(56.0), Value(75.0), Value(48.0)})}; invoke(t61744, NM(193), SITE(38468), t61745, uint32_t(1)); }); }), Value(0.8)}; invoke(t61742, NM(512), SITE(38469), t61743, uint32_t(2)); }); })}; call(tone3_33494, undefined, t61741, uint32_t(2)); }), ({ const Value t61746[] = {z_33480, ({ const Value t61747 = K2_33478; ({ const Value t61748[] = {({ const Value t61749 = L5_33488; ({ const Value t61750[] = {listed({Value(66.0), Value(86.0), Value(55.0)})}; invoke(t61749, NM(193), SITE(38470), t61750, uint32_t(1)); }); }), Value(0.8)}; invoke(t61747, NM(512), SITE(38471), t61748, uint32_t(2)); }); })}; call(tone3_33494, undefined, t61746, uint32_t(2)); }), ({ const Value t61751[] = {z_33480, ({ const Value t61752 = K2_33478; ({ const Value t61753[] = {({ const Value t61754 = L5_33488; ({ const Value t61755[] = {element(fall3_33504, 0.0)}; invoke(t61754, NM(193), SITE(38472), t61755, uint32_t(1)); }); }), Value(0.9)}; invoke(t61752, NM(512), SITE(38473), t61753, uint32_t(2)); }); })}; call(tone3_33494, undefined, t61751, uint32_t(2)); }), ({ const Value t61756[] = {z_33480, ({ const Value t61757 = K2_33478; ({ const Value t61758[] = {({ const Value t61759 = L5_33488; ({ const Value t61760[] = {element(fall3_33504, 1.0)}; invoke(t61759, NM(193), SITE(38474), t61760, uint32_t(1)); }); }), Value(0.9)}; invoke(t61757, NM(512), SITE(38475), t61758, uint32_t(2)); }); })}; call(tone3_33494, undefined, t61756, uint32_t(2)); })});
(void)({ const Value t61761 = c2_33487; invoke(t61761, NM(35), SITE(38476), nullptr, uint32_t(0)); });
(void)({ const double t61762 = 0.7; set(c2_33487, NM(290), Value(t61762), SITE(38477)); t61762; });

{ Box* q2_33554 = box(Value(0.0));
for (bool t61763 = false;; t61763 = true) { if (t61763) { q2_33554 = box(q2_33554->v); (q2_33554->v = Value((num(q2_33554->v) + 1.0)));
 } if (!less(q2_33554->v, Value(bands_33521), 0)) break;
{
Value sets2_33555 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_33556 = box(Value(a2_33499));
for (bool t61764 = false;; t61764 = true) { if (t61764) { i_33556 = box(i_33556->v); (i_33556->v = Value((num(i_33556->v) + 1.0)));
 } if (!less(i_33556->v, Value(b_33500), 2)) break;
{
Value t_33557 = ({ Value t61765 = i_33556->v; f3802(num(t61765), num(q2_33554->v), a2_33499, b_33500, TH2_33508, all6_33507, sd_33497, n3_33479, top3_33505); });
if (less(t_33557, Value(0.1), 0)) {
continue;
}
Value H_3_33558 = get(element(all6_33507, (num(i_33556->v) - a2_33499)), NM(140), SITE(38478)); double X_33560 = (num(({ Value t61767 = ({ Value t61766 = i_33556->v; add(t61766, Value((0.5 * double(i32(num(q2_33554->v)) & i32(1.0))))); }); add(t61767, Value((0.5 * (num(f3803(0.0, sd_33497, n3_33479, i_33556, q2_33554, H_3_33558)) - 0.5)))); })) * num(G23_33495)); double u_33561 = ((X_33560 / num(dx_33484)) - num(i0_33481)); double j_33562 = std::floor(u_33561); Value y_33563 = ({ Value t61772 = (((j_33562 >= 0.0) && (j_33562 < (num(N8_33482) - 1.0))) ? ({ const Value t61768[] = {element(Y_33486, j_33562), element(Y_33486, (j_33562 + 1.0)), Value((u_33561 - j_33562))}; call(G.mix3_265, undefined, t61768, uint32_t(3)); }) : ({ const Value t61769[] = {f3794(u_33561, R6_33498, land2_33492, n3_33479, K2_33478, i0_33481), z_33480}; call(PY_33493, undefined, t61769, uint32_t(2)); })); add(t61772, Value(({ double t61771 = (({ double t61770 = (num(q2_33554->v) * num(G23_33495)); (t61770 * (0.8 + (0.28 * num(q2_33554->v)))); }) * m3_33496); (t61771 * (1.0 + (0.35 * (num(f3803(5.0, sd_33497, n3_33479, i_33556, q2_33554, H_3_33558)) - 0.5)))); }))); }); bool leafy_33564 = less(({ Value t61773 = element(kind3_33506, (num(i_33556->v) - a2_33499)); add(t61773, Value((0.5 * (num(f3803(7.0, sd_33497, n3_33479, i_33556, q2_33554, H_3_33558)) - 0.5)))); }), Value((-0.05)), 2); double T6_33565 = ({ double t61774 = (((!leafy_33564 ? (12.0 + (9.0 * num(f3803(1.0, sd_33497, n3_33479, i_33556, q2_33554, H_3_33558)))) : (8.0 + (5.0 * num(f3803(1.0, sd_33497, n3_33479, i_33556, q2_33554, H_3_33558))))) * m3_33496) * num(t_33557)); (t61774 * (0.86 + (0.05 * num(q2_33554->v)))); });
if (truthy(({ const Value t61785 = ({ const Value t61781 = ({ const Value t61778 = ({ const bool t61777 = ({ double t61775 = (num(y_33563) - T6_33565); less(Value(t61775), get(K2_33478, NM(521), SITE(38479)), 1); }); t61777 ? Value(t61777) : ({ const Value t61776 = q2_33554->v; !truthy(t61776) ? t61776 : Value(less(t_33557, Value(0.75), 0)); }); }); truthy(t61778) ? t61778 : Value(less(y_33563, low9_33509, 1)); }); truthy(t61781) ? t61781 : ({ const Value t61780 = q2_33554->v; !truthy(t61780) ? t61780 : Value(({ double t61779 = (num(y_33563) - T6_33565); less(Value(t61779), f3801(X_33560, PY_33493, R22_33517, land2_33492, n22_33516, K2_33478, dx2_33515, z2_33514, z_33480, p0_33518), 1); })); }); }); truthy(t61785) ? t61785 : Value((less(q2_33554->v, Value(3.0), 1) && less(y_33563, ({ const Value t61782[] = {add(({ const Value t61783 = world_33491; ({ const Value t61784[] = {Value(X_33560)}; invoke(t61783, NM(42), SITE(38480), t61784, uint32_t(1)); }); }), Value(2.0)), z_33480}; call(PY_33493, undefined, t61782, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_33566 = (!leafy_33564 ? (less(f3803(2.0, sd_33497, n3_33479, i_33556, q2_33554, H_3_33558), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3803(2.0, sd_33497, n3_33479, i_33556, q2_33554, H_3_33558), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t61786 = element(sets2_33555, k_33566); ({ const Value t61787[] = {({ const Value t61788 = K2_33478; ({ const Value t61789[] = {Value(X_33560), z_33480}; invoke(t61788, NM(523), SITE(38481), t61789, uint32_t(2)); }); }), y_33563, Value(T6_33565), f3803(3.0, sd_33497, n3_33479, i_33556, q2_33554, H_3_33558), Value((((less(add(q2_33554->v, Value(1.0)), Value(bands_33521), 0) && less(add(y_33563, Value(((num(G23_33495) * (0.8 + (0.28 * num(q2_33554->v)))) * m3_33496))), low9_33509, 0)) && (({ Value t61793 = ({ double t61790 = (num(i_33556->v) - 1.0); f3802(t61790, num(add(q2_33554->v, Value(1.0))), a2_33499, b_33500, TH2_33508, all6_33507, sd_33497, n3_33479, top3_33505); }); Value t61794 = ({ Value t61791 = i_33556->v; f3802(num(t61791), num(add(q2_33554->v, Value(1.0))), a2_33499, b_33500, TH2_33508, all6_33507, sd_33497, n3_33479, top3_33505); }); Jmin(Jmin(num(t61793), num(t61794)), num(({ Value t61792 = add(i_33556->v, Value(1.0)); f3802(num(t61792), num(add(q2_33554->v, Value(1.0))), a2_33499, b_33500, TH2_33508, all6_33507, sd_33497, n3_33479, top3_33505); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_33507, (num(i_33556->v) - a2_33499)), NM(143), SITE(38482))}; invoke(t61786, NM(2), SITE(38483), t61787, uint32_t(6)); }); });
}
} }
{ double k_33568 = 0.0;
for (; (k_33568 < 4.0); (k_33568 = (k_33568 + 1.0))) {
{
Value l_33569 = element(sets2_33555, k_33568);
if (!truthy(lengthOf(l_33569, SITE(38484)))) {
continue;
}
Value S44_33570 = ({ const bool t61799 = less(z_33480, Value(480.0), 2); !t61799 ? Value(t61799) : ({ Value t61797; t61797 = ({ const Value t61798 = G.POOL3_3960; if (t61798.none()) goto L61796; element(t61798, ((k_33568 < 2.0) ? TX(2388) : TX(2389))); }); L61796: t61797; }); }); double low__33571 = (truthy(S44_33570) ? 0.74 : 1.0);
(void)({ const Value t61800 = c2_33487; invoke(t61800, NM(119), SITE(38485), nullptr, uint32_t(0)); });
{ double e_33572 = 0.0;
for (; ({ double t61802 = e_33572; less(Value(t61802), lengthOf(l_33569, SITE(38486)), 0); }); (void)(e_33572 = (e_33572 + 6.0))) {
{
Value x_33573 = element(l_33569, e_33572); Value y_33574 = element(l_33569, (e_33572 + 1.0)); double T6_33575 = (num(element(l_33569, (e_33572 + 2.0))) * low__33571); Value r4_33576 = element(l_33569, (e_33572 + 3.0)); Value foot8_33577 = element(l_33569, (e_33572 + 4.0)); double u_33578 = Jmax(0.35, (T6_33575 * 0.035)); double W9_33579 = ({ double t61804 = ({ double t61803 = (num(G23_33495) * m3_33496); (t61803 * ((k_33568 < 2.0) ? 0.56 : 0.78)); }); (t61804 * (0.9 + (0.3 * num(r4_33576)))); }); double F6_33580 = Jmin(num(low9_33509), num(add(y_33574, Value(((1.1 * num(G23_33495)) * m3_33496)))));
Value O2_33581 = null;
if (truthy(({ const bool t61805 = equal(get(c2_33487, NM(537), SITE(38487)), Value(true)); !t61805 ? Value(t61805) : get(G.KEPT2_1588, NM(220), SITE(38488)); }))) {
{
Value out10_33582 = element(l_33569, (e_33572 + 5.0)); Value was_33583 = element(out10_33582, q2_33554->v);
if (truthy(({ const Value t61811 = ({ const Value t61810 = ({ const Value t61809 = ({ const Value t61808 = ({ const Value t61806 = was_33583; !truthy(t61806) ? t61806 : Value(equal(get(was_33583, NM(302), SITE(38489)), Value(m3_33496))); }); !truthy(t61808) ? t61808 : Value(({ Value t61807 = get(was_33583, NM(152), SITE(38490)); equal(t61807, Value(k_33568)); })); }); !truthy(t61809) ? t61809 : Value(equal(get(was_33583, NM(191), SITE(38491)), foot8_33577)); }); !truthy(t61810) ? t61810 : Value((std::fabs((num(get(was_33583, NM(807), SITE(38492))) - T6_33575)) < 0.02)); }); !truthy(t61811) ? t61811 : Value((std::fabs(num(add(Value((num(get(was_33583, NM(514), SITE(38493))) - F6_33580)), y_33574))) < 0.02)); }))) {
{
if (truthy(({ const Value t61814 = get(was_33583, NM(552), SITE(38494)); !truthy(t61814) ? t61814 : ({ const Value t61812 = c2_33487; ({ const Value t61813[] = {get(was_33583, NM(552), SITE(38495)), x_33573, y_33574}; invoke(t61812, NM(1763), SITE(38496), t61813, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_33581 = was_33583);
}
} else {
(void)({ Value t61816 = q2_33554->v; ({ const Value t61815 = made(SHAPE(608), {Value(m3_33496), Value(k_33568), foot8_33577, Value(T6_33575), Value((F6_33580 - num(y_33574))), null}); put(out10_33582, t61816, t61815); t61815; }); });
}
}
}
if ((k_33568 < 2.0)) {
{
if (truthy(foot8_33577)) {
{
(void)({ const Value t61817 = c2_33487; ({ const Value t61818[] = {Value((num(x_33573) - u_33578)), y_33574}; invoke(t61817, NM(326), SITE(38497), t61818, uint32_t(2)); }); });
(void)({ const Value t61819 = c2_33487; ({ const Value t61820[] = {Value((num(x_33573) - u_33578)), Value((num(y_33574) - (T6_33575 * 0.1)))}; invoke(t61819, NM(276), SITE(38498), t61820, uint32_t(2)); }); });
(void)({ const Value t61821 = c2_33487; ({ const Value t61822[] = {Value((num(x_33573) - (W9_33579 * 0.55))), Value((num(y_33574) - (T6_33575 * 0.07)))}; invoke(t61821, NM(276), SITE(38499), t61822, uint32_t(2)); }); });
}
} else {
(void)({ const Value t61823 = c2_33487; ({ const Value t61824[] = {Value((num(x_33573) - W9_33579)), Value(F6_33580)}; invoke(t61823, NM(326), SITE(38500), t61824, uint32_t(2)); }); });
}
(void)({ const Value t61825 = c2_33487; ({ const Value t61826[] = {Value((num(x_33573) - (W9_33579 * 0.96))), Value((num(y_33574) - (T6_33575 * (truthy(foot8_33577) ? 0.13 : 0.3))))}; invoke(t61825, NM(276), SITE(38501), t61826, uint32_t(2)); }); });
(void)({ const Value t61827 = c2_33487; ({ const Value t61828[] = {Value((num(x_33573) - (W9_33579 * 0.5))), Value((num(y_33574) - (T6_33575 * 0.74)))}; invoke(t61827, NM(276), SITE(38502), t61828, uint32_t(2)); }); });
(void)({ const Value t61829 = c2_33487; ({ const Value t61830[] = {add(x_33573, Value(((W9_33579 * 0.1) * (num(r4_33576) - 0.5)))), Value((num(y_33574) - T6_33575))}; invoke(t61829, NM(276), SITE(38503), t61830, uint32_t(2)); }); });
(void)({ const Value t61831 = c2_33487; ({ const Value t61832[] = {add(x_33573, Value((W9_33579 * 0.52))), Value((num(y_33574) - (T6_33575 * 0.7)))}; invoke(t61831, NM(276), SITE(38504), t61832, uint32_t(2)); }); });
(void)({ const Value t61833 = c2_33487; ({ const Value t61834[] = {add(x_33573, Value(W9_33579)), Value((num(y_33574) - (T6_33575 * (truthy(foot8_33577) ? 0.11 : 0.26))))}; invoke(t61833, NM(276), SITE(38505), t61834, uint32_t(2)); }); });
if (truthy(foot8_33577)) {
{
(void)({ const Value t61835 = c2_33487; ({ const Value t61836[] = {add(x_33573, Value((W9_33579 * 0.5))), Value((num(y_33574) - (T6_33575 * 0.06)))}; invoke(t61835, NM(276), SITE(38506), t61836, uint32_t(2)); }); });
(void)({ const Value t61837 = c2_33487; ({ const Value t61838[] = {add(x_33573, Value(u_33578)), Value((num(y_33574) - (T6_33575 * 0.1)))}; invoke(t61837, NM(276), SITE(38507), t61838, uint32_t(2)); }); });
(void)({ const Value t61839 = c2_33487; ({ const Value t61840[] = {add(x_33573, Value(u_33578)), y_33574}; invoke(t61839, NM(276), SITE(38508), t61840, uint32_t(2)); }); });
}
} else {
(void)({ const Value t61841 = c2_33487; ({ const Value t61842[] = {add(x_33573, Value(W9_33579)), Value(F6_33580)}; invoke(t61841, NM(276), SITE(38509), t61842, uint32_t(2)); }); });
}
}
} else {
{
double o_33584 = (((num(r4_33576) - 0.5) * W9_33579) * 0.7); double H7_33585 = (T6_33575 * (0.86 + (0.3 * num(r4_33576))));
if (truthy(foot8_33577)) {
{
(void)({ const Value t61843 = c2_33487; ({ const Value t61844[] = {Value((num(x_33573) - u_33578)), y_33574}; invoke(t61843, NM(326), SITE(38510), t61844, uint32_t(2)); }); });
(void)({ const Value t61845 = c2_33487; ({ const Value t61846[] = {Value((num(x_33573) - u_33578)), Value((num(y_33574) - (T6_33575 * 0.16)))}; invoke(t61845, NM(276), SITE(38511), t61846, uint32_t(2)); }); });
(void)({ const Value t61847 = c2_33487; ({ const Value t61848[] = {Value((num(x_33573) - (W9_33579 * 0.95))), Value((num(y_33574) - (T6_33575 * 0.06))), Value((num(x_33573) - (W9_33579 * 1.02))), Value((num(y_33574) - (H7_33585 * 0.3)))}; invoke(t61847, NM(327), SITE(38512), t61848, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t61849 = c2_33487; ({ const Value t61850[] = {Value((num(x_33573) - (W9_33579 * 0.6))), Value(F6_33580)}; invoke(t61849, NM(326), SITE(38513), t61850, uint32_t(2)); }); });
(void)({ const Value t61851 = c2_33487; ({ const Value t61852[] = {Value((num(x_33573) - (W9_33579 * 1.12))), add(y_33574, Value((T6_33575 * 0.1))), Value((num(x_33573) - (W9_33579 * 1.02))), Value((num(y_33574) - (H7_33585 * 0.22)))}; invoke(t61851, NM(327), SITE(38514), t61852, uint32_t(4)); }); });
}
}
(void)({ const Value t61853 = c2_33487; ({ const Value t61854[] = {Value((num(x_33573) - (W9_33579 * 1.04))), Value((num(y_33574) - (H7_33585 * 0.56))), Value(((num(x_33573) - (W9_33579 * 0.62)) + (o_33584 * 0.4))), Value((num(y_33574) - (H7_33585 * 0.6)))}; invoke(t61853, NM(327), SITE(38515), t61854, uint32_t(4)); }); });
(void)({ const Value t61855 = c2_33487; ({ const Value t61856[] = {Value(((num(x_33573) - (W9_33579 * 0.6)) + o_33584)), Value((num(y_33574) - (H7_33585 * 0.96))), Value(((num(x_33573) - (W9_33579 * 0.12)) + o_33584)), Value((num(y_33574) - (H7_33585 * 0.98)))}; invoke(t61855, NM(327), SITE(38516), t61856, uint32_t(4)); }); });
(void)({ const Value t61857 = c2_33487; ({ const Value t61858[] = {add(add(x_33573, Value((W9_33579 * 0.38))), Value(o_33584)), Value((num(y_33574) - (H7_33585 * 1.02))), add(add(x_33573, Value((W9_33579 * 0.48))), Value((o_33584 * 0.5))), Value((num(y_33574) - (H7_33585 * 0.7)))}; invoke(t61857, NM(327), SITE(38517), t61858, uint32_t(4)); }); });
(void)({ const Value t61859 = c2_33487; ({ const Value t61860[] = {add(x_33573, Value((W9_33579 * 0.98))), Value((num(y_33574) - (H7_33585 * 0.68))), add(x_33573, Value((W9_33579 * 1.02))), Value((num(y_33574) - (H7_33585 * 0.26)))}; invoke(t61859, NM(327), SITE(38518), t61860, uint32_t(4)); }); });
if (truthy(foot8_33577)) {
{
(void)({ const Value t61861 = c2_33487; ({ const Value t61862[] = {add(x_33573, Value((W9_33579 * 0.95))), Value((num(y_33574) - (T6_33575 * 0.05))), add(x_33573, Value(u_33578)), Value((num(y_33574) - (T6_33575 * 0.16)))}; invoke(t61861, NM(327), SITE(38519), t61862, uint32_t(4)); }); });
(void)({ const Value t61863 = c2_33487; ({ const Value t61864[] = {add(x_33573, Value(u_33578)), y_33574}; invoke(t61863, NM(276), SITE(38520), t61864, uint32_t(2)); }); });
}
} else {
(void)({ const Value t61865 = c2_33487; ({ const Value t61866[] = {add(x_33573, Value((W9_33579 * 1.1))), add(y_33574, Value((T6_33575 * 0.08))), add(x_33573, Value((W9_33579 * 0.62))), Value(F6_33580)}; invoke(t61865, NM(327), SITE(38521), t61866, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t61867 = O2_33581; !truthy(t61867) ? t61867 : Value((left_33513 > 0.0)); }))) {
{
(left_33513 = (left_33513 - 1.0));
(void)({ Value t61871 = O2_33581; ({ const Value t61870 = ({ const Value t61868 = c2_33487; ({ const Value t61869[] = {x_33573, y_33574}; invoke(t61868, NM(400), SITE(38522), t61869, uint32_t(2)); }); }); set(t61871, NM(552), t61870, SITE(38523)); t61870; }); });
}
}
}
} }
(void)({ const Value t61875 = ({ const Value t61872[] = {({ const Value t61873[] = {element(base11_33522, k_33568), G.BLACK21_3909, Value((truthy(S44_33570) ? 0.34 : (0.05 + (0.055 * Jmod(({ double t61874 = (num(q2_33554->v) * 2.0); (t61874 + k_33568); }), 3.0)))))}; call(mixc18_33490, undefined, t61873, uint32_t(3)); })}; call(css12_33489, undefined, t61872, uint32_t(1)); }); set(c2_33487, NM(27), t61875, SITE(38524)); t61875; });
(void)({ const Value t61876 = c2_33487; invoke(t61876, NM(204), SITE(38525), nullptr, uint32_t(0)); });
if (truthy(S44_33570)) {
{
Value col_33586 = ({ const Value t61877[] = {element(base11_33522, k_33568), G.BLACK21_3909, Value((0.04 * Jmod(({ double t61878 = (num(q2_33554->v) * 2.0); (t61878 + k_33568); }), 3.0)))}; call(mixc18_33490, undefined, t61877, uint32_t(3)); }); bool lit8_33587 = (less(z_33480, Value(300.0), 0) && less(get(L5_33488, NM(501), SITE(38526)), Value(0.1), 1));
if (lit8_33587) {
{
(void)({ const Value t61884 = ({ const Value t61879[] = {({ const Value t61880[] = {col_33586, ({ const Value t61881 = L5_33488; ({ const Value t61882[] = {({ const Value t61883[] = {listed({Value(78.0), Value(112.0), Value(62.0)}), listed({Value(104.0), Value(138.0), Value(72.0)}), Value(((k_33568 > 1.0) ? 1.0 : 0.0))}; call(mixc18_33490, undefined, t61883, uint32_t(3)); })}; invoke(t61881, NM(66), SITE(38527), t61882, uint32_t(1)); }); }), Value((0.45 * Jmin(1.0, (num(get(L5_33488, NM(501), SITE(38528))) * 1.5))))}; call(mixc18_33490, undefined, t61880, uint32_t(3)); })}; call(css12_33489, undefined, t61879, uint32_t(1)); }); set(c2_33487, NM(27), t61884, SITE(38529)); t61884; });
(void)f3804((0.016 * num(get(L5_33488, NM(271), SITE(38530)))), 0.012, c2_33487, l_33569, S44_33570, K2_33478, z_33480);
}
}
(void)({ const Value t61886 = ({ const Value t61885[] = {col_33586}; call(css12_33489, undefined, t61885, uint32_t(1)); }); set(c2_33487, NM(27), t61886, SITE(38531)); t61886; });
(void)f3804(0.0, 0.0, c2_33487, l_33569, S44_33570, K2_33478, z_33480);
}
}
if (((!truthy(S44_33570) && less(z_33480, Value(120.0), 0)) && less(get(L5_33488, NM(502), SITE(38532)), Value(0.3), 1))) {
{
(void)({ const Value t61889 = ({ const Value t61887[] = {({ const Value t61888[] = {element(base11_33522, k_33568), G.BLACK21_3909, Value(0.3)}; call(mixc18_33490, undefined, t61888, uint32_t(3)); }), Value(0.5)}; call(css12_33489, undefined, t61887, uint32_t(2)); }); set(c2_33487, NM(289), t61889, SITE(38533)); t61889; });
(void)({ const Value t61890 = c2_33487; invoke(t61890, NM(291), SITE(38534), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t61891 = c2_33487; invoke(t61891, NM(40), SITE(38535), nullptr, uint32_t(0)); });
return undefined;
}
// function 122831
Value w3798(const Call& c) { (void)c;     Value q2_33533 = c[0]; 
return Value(equal(get(q2_33533, NM(83), SITE(38554)), TX(55)));
}
// function 123384
Value w3839(const Call& c) { (void)c;   const Value a2_33894 = c.fn->held_()[0]; const double w_33895 = num(c.fn->held_()[1]);  Value __33909 = c[0]; Value e_33910 = c[1]; 
return listed({listed({a2_33894, Value((0.3 + (num(e_33910) * 0.34)))}), listed({add(a2_33894, Value(w_33895)), Value((0.3 + (num(e_33910) * 0.34)))})});
}
// function 123522
Value w3853(const Call& c) { (void)c;   const Value a2_33955 = c.fn->held_()[0]; const Value w_33956 = c.fn->held_()[1]; const double top3_33967 = num(c.fn->held_()[2]);  Value v_34008 = c[0]; 
return listed({listed({add(a2_33955, Value((num(w_33956) * num(v_34008)))), Value(top3_33967)}), listed({add(a2_33955, Value((num(w_33956) * num(v_34008)))), Value((top3_33967 + 1.3))})});
}
// zn 123780
double f3888(Value X_34203, double Zn_34165, double H7_34167, Value a0_34190, Value b0_34191) { Globals& G = *now_; 
return (Zn_34165 + (5.5 * (1.0 - num(({ const Value t63514[] = {Value(f3887(X_34203, H7_34167, a0_34190, b0_34191)), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t63514, uint32_t(3)); })))));
}
Value w3888(const Call& c) { (void)c; const double Zn_34165 = num(c.fn->held_()[0]); const double H7_34167 = num(c.fn->held_()[1]); const Value a0_34190 = c.fn->held_()[2]; const Value b0_34191 = c.fn->held_()[3]; return Value(f3888(c[0], Zn_34165, H7_34167, a0_34190, b0_34191)); }
// greenboard 123860
Value f3899(Value K2_34244, Value P15_34245, double a2_34246, double b_34247, double w_34248, double h4_34249, double X_34250, Value two11_34251) { Globals& G = *now_; if (missing(two11_34251)) two11_34251 = Value(false); 
Value f3_34252 = ({ const Value t63546[] = {K2_34244}; call(G.near6_3193, undefined, t63546, uint32_t(1)); }); Value q2_34253 = ({ const Value t63547[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_34252, undefined, t63547, uint32_t(1)); }); double k_34254 = std::fabs(Jround((X_34250 / 119.0))); Value ink2_34255 = ({ const Value t63548 = K2_34244; ({ const Value t63549[] = {({ const Value t63550 = K2_34244; ({ const Value t63551[] = {({ const Value t63552 = get(K2_34244, NM(207), SITE(39338)); ({ const Value t63553[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t63552, NM(193), SITE(39339), t63553, uint32_t(1)); }); }), G.WHITE25_3906, Value((0.5 * num(({ const Value t63554[] = {K2_34244}; call(G.eve3_3926, undefined, t63554, uint32_t(1)); }))))}; invoke(t63550, NM(480), SITE(39340), t63551, uint32_t(3)); }); }), Value(0.97)}; invoke(t63548, NM(479), SITE(39341), t63549, uint32_t(2)); }); });
(void)({ const Value t63555 = P15_34245; ({ const Value t63556[] = {Value(a2_34246), Value(b_34247), Value(w_34248), Value(h4_34249), q2_34253}; invoke(t63555, NM(488), SITE(39342), t63556, uint32_t(5)); }); });
(void)({ const Value t63557 = P15_34245; ({ const Value t63558[] = {listed({listed({listed({Value((a2_34246 + 0.12)), Value((b_34247 + 0.12))}), listed({Value(((a2_34246 + w_34248) - 0.12)), Value((b_34247 + 0.12))}), listed({Value(((a2_34246 + w_34248) - 0.12)), Value(((b_34247 + h4_34249) - 0.12))}), listed({Value((a2_34246 + 0.12)), Value(((b_34247 + h4_34249) - 0.12))}), listed({Value((a2_34246 + 0.12)), Value((b_34247 + 0.12))})})}), ink2_34255, Value(Jmax(0.8, (0.05 * num(get(P15_34245, NM(302), SITE(39343))))))}; invoke(t63557, NM(210), SITE(39344), t63558, uint32_t(3)); }); });
Value n3_34256 = element(G.EXITS_4013, Jmod(k_34254, 12.0));
(void)({ const Value t63559 = P15_34245; ({ const Value t63560[] = {n3_34256, Value((a2_34246 + (w_34248 * 0.56))), Value((b_34247 + (h4_34249 * (truthy(two11_34251) ? 0.56 : 0.42)))), Value(Jmin((h4_34249 * 0.4), ((w_34248 * 0.62) / num(lengthOf(n3_34256, SITE(39345)))))), ink2_34255}; invoke(t63559, NM(39), SITE(39346), t63560, uint32_t(5)); }); });
if (truthy(two11_34251)) {
(void)({ const Value t63561 = P15_34245; ({ const Value t63562[] = {element(G.EXITS_4013, Jmod((k_34254 + 5.0), 12.0)), Value((a2_34246 + (w_34248 * 0.56))), Value((b_34247 + (h4_34249 * 0.14))), Value(Jmin((h4_34249 * 0.3), ((w_34248 * 0.5) / 3.0))), ink2_34255}; invoke(t63561, NM(39), SITE(39347), t63562, uint32_t(5)); }); });
}
(void)({ const Value t63563 = P15_34245; ({ const Value t63564[] = {Value((a2_34246 + 0.3)), Value((b_34247 + (h4_34249 * 0.62))), Value((w_34248 * 0.16)), Value((h4_34249 * 0.24)), ({ const Value t63565 = K2_34244; ({ const Value t63566[] = {({ const Value t63567 = get(K2_34244, NM(207), SITE(39348)); ({ const Value t63568[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t63567, NM(193), SITE(39349), t63568, uint32_t(1)); }); })}; invoke(t63565, NM(479), SITE(39350), t63566, uint32_t(1)); }); })}; invoke(t63563, NM(488), SITE(39351), t63564, uint32_t(5)); }); });
(void)({ const Value t63569 = P15_34245; ({ const Value t63570[] = {Value(toStr(Value((Jmod(k_34254, 28.0) + 1.0)))), Value(((a2_34246 + 0.3) + (w_34248 * 0.08))), Value((b_34247 + (h4_34249 * 0.66))), Value((h4_34249 * 0.18)), ({ const Value t63571 = K2_34244; ({ const Value t63572[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t63571, NM(479), SITE(39352), t63572, uint32_t(1)); }); })}; invoke(t63569, NM(39), SITE(39353), t63570, uint32_t(5)); }); });
(void)({ const Value t63573 = P15_34245; ({ const Value t63574[] = {listed({listed({Value((a2_34246 + (w_34248 * 0.1))), Value((b_34247 + (h4_34249 * 0.14)))}), listed({Value((a2_34246 + (w_34248 * 0.1))), Value((b_34247 + (h4_34249 * 0.34)))}), listed({Value((a2_34246 + (w_34248 * 0.06))), Value((b_34247 + (h4_34249 * 0.34)))}), listed({Value((a2_34246 + (w_34248 * 0.12))), Value((b_34247 + (h4_34249 * 0.5)))}), listed({Value((a2_34246 + (w_34248 * 0.18))), Value((b_34247 + (h4_34249 * 0.34)))}), listed({Value((a2_34246 + (w_34248 * 0.14))), Value((b_34247 + (h4_34249 * 0.34)))}), listed({Value((a2_34246 + (w_34248 * 0.14))), Value((b_34247 + (h4_34249 * 0.14)))})}), ink2_34255, Value(false)}; invoke(t63573, NM(487), SITE(39354), t63574, uint32_t(3)); }); });
return undefined;
}
// overCity 124180
Value f3934(Value K2_34495, Value n3_34496, Value z_34497, Value i0_34498, Value N8_34499, Value x02_34500, Value dx_34501, Value SP_34502, Value Y_34503) { 
Value A3_34504 = ({ Value t64152 = get(K2_34495, NM(619), SITE(39687)); element(t64152, get(K2_34495, NM(620), SITE(39688))); }); Value B14_34505 = ({ Value t64153 = get(K2_34495, NM(619), SITE(39689)); element(t64153, get(K2_34495, NM(622), SITE(39690))); });
if (truthy(({ const bool t64157 = !truthy(get(K2_34495, NM(634), SITE(39691))); !t64157 ? Value(t64157) : ({ const Value t64156 = ({ const bool t64154 = equal(z_34497, Value(900.0)); !t64154 ? Value(t64154) : f3935(TX(2453), A3_34504, B14_34505); }); truthy(t64156) ? t64156 : ({ const bool t64155 = equal(z_34497, Value(1800.0)); !t64155 ? Value(t64155) : f3935(TX(2454), A3_34504, B14_34505); }); }); }))) {
for (Walk t64158(listed({Value((num(get(K2_34495, NM(103), SITE(39692))) - 2000.0)), get(K2_34495, NM(103), SITE(39693)), add(get(K2_34495, NM(103), SITE(39694)), Value(2000.0))})); t64158.next();) { Value X_34508 = t64158.now();
{
Value q2_34509 = ({ const Value t64159 = get(K2_34495, NM(515), SITE(39695)); ({ const Value t64160[] = {X_34508}; invoke(t64159, NM(455), SITE(39696), t64160, uint32_t(1)); }); });
if ((!equal(X_34508, get(K2_34495, NM(103), SITE(39697))) && equal(q2_34509, ({ const Value t64161 = get(K2_34495, NM(515), SITE(39698)); ({ const Value t64162[] = {get(K2_34495, NM(103), SITE(39699))}; invoke(t64161, NM(455), SITE(39700), t64162, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t64163 = get(get(q2_34509, NM(329), SITE(39701)), NM(1766), SITE(39702)); !truthy(t64163) ? t64163 : Value(equal(z_34497, Value(900.0))); }))) {
(void)f3830(K2_34495, (num(({ Value t64164 = get(q2_34509, NM(461), SITE(39703)); add(t64164, get(q2_34509, NM(101), SITE(39704))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t64165 = get(get(q2_34509, NM(329), SITE(39705)), NM(1776), SITE(39706)); !truthy(t64165) ? t64165 : Value(equal(z_34497, Value(1800.0))); }))) {
(void)f3833(K2_34495, (num(({ Value t64166 = get(q2_34509, NM(461), SITE(39707)); add(t64166, get(q2_34509, NM(101), SITE(39708))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t64168 = (!truthy(get(K2_34495, NM(634), SITE(39709))) && equal(z_34497, Value(1800.0))); !t64168 ? Value(t64168) : ({ const Value t64167 = f3935(TX(1993), A3_34504, B14_34505); truthy(t64167) ? t64167 : f3935(TX(2392), A3_34504, B14_34505); }); }))) {
(void)f3920(K2_34495, ({ const Value t64169 = get(K2_34495, NM(515), SITE(39710)); ({ const Value t64170[] = {get(K2_34495, NM(103), SITE(39711)), Value(function(w3936, "", 1, {}, 2))}; invoke(t64169, NM(267), SITE(39712), t64170, uint32_t(2)); }); }));
}
if (truthy(({ const Value t64172 = ({ const Value t64171 = f3935(TX(1993), A3_34504, B14_34505); !truthy(t64171) ? t64171 : Value(less(z_34497, Value(900.0), 2)); }); !truthy(t64172) ? t64172 : Value(less(z_34497, Value(150.0), 3)); }))) {
(void)f3822(K2_34495, z_34497, i0_34498, N8_34499, x02_34500, dx_34501, SP_34502, Y_34503, undefined);
}
if (truthy(({ const Value t64174 = ({ const Value t64173 = f3935(TX(2392), A3_34504, B14_34505); !truthy(t64173) ? t64173 : Value(less(z_34497, Value(900.0), 3)); }); !truthy(t64174) ? t64174 : Value(less(z_34497, Value(3600.0), 2)); }))) {
{
(void)f3822(K2_34495, z_34497, i0_34498, N8_34499, x02_34500, dx_34501, SP_34502, Y_34503, TX(2392));
if ((equal(z_34497, Value(900.0)) && !truthy(get(K2_34495, NM(634), SITE(39713))))) {
for (Walk t64175(listed({Value((num(get(K2_34495, NM(103), SITE(39714))) - 1200.0)), get(K2_34495, NM(103), SITE(39715)), add(get(K2_34495, NM(103), SITE(39716)), Value(1200.0))})); t64175.next();) { Value X_34511 = t64175.now();
{
Value q2_34512 = ({ const Value t64176 = get(K2_34495, NM(515), SITE(39717)); ({ const Value t64177[] = {X_34511}; invoke(t64176, NM(455), SITE(39718), t64177, uint32_t(1)); }); });
if ((!equal(X_34511, get(K2_34495, NM(103), SITE(39719))) && equal(q2_34512, ({ const Value t64178 = get(K2_34495, NM(515), SITE(39720)); ({ const Value t64179[] = {get(K2_34495, NM(103), SITE(39721))}; invoke(t64178, NM(455), SITE(39722), t64179, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_34512, NM(329), SITE(39723)), NM(1777), SITE(39724)))) {
(void)f3835(K2_34495, ({ Value t64181 = get(q2_34512, NM(461), SITE(39725)); add(t64181, Value((({ Value t64180 = get(q2_34512, NM(101), SITE(39726)); (num(t64180) - num(get(q2_34512, NM(461), SITE(39727)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3934(const Call& c) { (void)c;  return Value(f3934(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 124460
Value w3959(const Call& c) { (void)c;     Value K3_34663 = c[0]; Value P15_34664 = c[1]; Value r4_34665 = c[2]; Value i_34666 = c[3]; Value G23_34667 = c[4]; Value X_34668 = c[5]; 
double n3_34669 = std::fabs(num(i_34666));
if (less(({ const Value t64596[] = {Value(1.0)}; call(r4_34665, undefined, t64596, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3960(K3_34663, P15_34664, (num(G23_34667) / 2.0), 10.0, Value(n3_34669));
}
} else {
if (less(({ const Value t64597[] = {Value(1.0)}; call(r4_34665, undefined, t64597, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3951(K3_34663, P15_34664, 0.2, (num(G23_34667) * 0.48), (n3_34669 * 2.0), X_34668);
(void)({ double t64598 = (num(G23_34667) * 0.52); f3951(K3_34663, P15_34664, t64598, (num(G23_34667) * 0.46), ((n3_34669 * 2.0) + 1.0), X_34668); });
}
} else {
(void)f3953(K3_34663, P15_34664, 0.3, (num(G23_34667) - 0.8), n3_34669, X_34668);
}
}
return undefined;
}
// function 124675
Value w3966(const Call& c) { Globals& G = *now_; (void)c;   const double a2_34730 = num(c.fn->held_()[0]); const Value st6_34734 = c.fn->held_()[1]; const Value P15_34729 = c.fn->held_()[2]; const Value K2_34728 = c.fn->held_()[3]; const Value f3_34733 = c.fn->held_()[4];  Value q2_34735 = c[0]; Value e_34736 = c[1]; 
double x_34737 = ((a2_34730 + 1.44) + (num(e_34736) * 0.46)); bool on14_34738 = equal(st6_34734, e_34736);
(void)({ const Value t64878 = P15_34729; ({ const Value t64879[] = {Value(x_34737), Value(5.53), Value(0.16), (on14_34738 ? ({ const Value t64880 = K2_34728; ({ const Value t64881[] = {q2_34735}; invoke(t64880, NM(479), SITE(40008), t64881, uint32_t(1)); }); }) : ({ const Value t64882[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_34733, undefined, t64882, uint32_t(1)); })), Value(false)}; invoke(t64878, NM(349), SITE(40009), t64879, uint32_t(5)); }); });
if (on14_34738) {
(void)({ const Value t64883[] = {K2_34728, ({ const Value t64884 = P15_34729; ({ const Value t64885[] = {Value(x_34737)}; invoke(t64884, NM(481), SITE(40010), t64885, uint32_t(1)); }); }), ({ const Value t64886 = P15_34729; ({ const Value t64887[] = {Value(5.53)}; invoke(t64886, NM(485), SITE(40011), t64887, uint32_t(1)); }); }), Value((1.5 * num(get(P15_34729, NM(302), SITE(40012))))), q2_34735, Value((0.25 + (0.4 * num(({ const Value t64888[] = {K2_34728}; call(G.eve3_3926, undefined, t64888, uint32_t(1)); })))))}; call(G.glow3_3197, undefined, t64883, uint32_t(6)); });
}
return undefined;
}
// function 124694
Value w3968(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_34752 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_34740 = c.fn->held_()[1]; const Value P15_34743 = c.fn->held_()[2]; const Value d_34755 = c.fn->held_()[3]; const double k_34753 = num(c.fn->held_()[4]); const double y_34754 = num(c.fn->held_()[5]); const Value s2_34747 = c.fn->held_()[6];   
if (!truthy(q2_34752->v)) {
return undefined;
}
(void)({ const Value t64949[] = {K2_34740, P15_34743, Value((((num(d_34755) * 4.5) * k_34753) - (0.8 * k_34753))), Value(((3.4 * k_34753) + y_34754)), Value((1.6 * k_34753)), Value((1.0 * k_34753)), ({ const Value t64950[] = {({ const Value t64951 = get(G.WORD_3923, NM(1083), SITE(40038)); ({ const Value t64952[] = {Value(function(w3969, "", 1, {}, 2))}; invoke(t64951, NM(70), SITE(40039), t64952, uint32_t(1)); }); }), ({ const Value t64953[] = {s2_34747, q2_34752->v, add(d_34755, Value(2.0))}; call(G.hash_268, undefined, t64953, uint32_t(3)); })}; call(G.pickOf3_3981, undefined, t64950, uint32_t(2)); }), ({ Value t64955 = G.BAND_3913; element(t64955, ({ const Value t64954[] = {add(add(s2_34747, Value((num(q2_34752->v) * 2.0))), d_34755), Value(8.0)}; call(G.mod2_3980, undefined, t64954, uint32_t(2)); })); }), made(SHAPE(613), {Value(0.8)})}; call(G.plate5_3932, undefined, t64949, uint32_t(9)); });
if (less(q2_34752->v, Value(5.0), 0)) {
(void)({ const Value t64956[] = {K2_34740, P15_34743, Value(((num(d_34755) * 2.4) * k_34753)), Value(((6.0 * k_34753) + y_34754)), Value((0.7 * k_34753)), Value((0.9 * k_34753)), TX(2)}; call(G.chochin_3939, undefined, t64956, uint32_t(7)); });
}
return undefined;
}
// function 126286
Value w4025(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_35267 = c.fn->held_()[0];  Value X_35274 = c[0]; 
return ({ const Value t66444[] = {K2_35267, X_35274}; call(G.deckAt2_4065, undefined, t66444, uint32_t(2)); });
}
// robed2 126384
Value f4031(Value K2_35315, Value X_35316, Value z_35317, Value seed2_35318, Value o_35319) { Globals& G = *now_; if (missing(o_35319)) o_35319 = Value(object()); 
Value l_35320 = (truthy(get(o_35319, NM(1066), SITE(40843))) ? G.COTTON2_4076 : G.SILK2_4075); Value q2_35321 = ({ const Value t66499 = get(o_35319, NM(178), SITE(40844)); truthy(t66499) ? t66499 : element(l_35320, ({ const Value t66497[] = {Value(({ double t66498 = (num(seed2_35318) * 5.0); (t66498 + double(i32(num(seed2_35318)) >> (u32(2.0) & 31))); })), lengthOf(l_35320, SITE(40845))}; call(G.mod2_3980, undefined, t66497, uint32_t(2)); })); }); Value b_35322 = ({ const Value t66504 = get(o_35319, NM(138), SITE(40846)); truthy(t66504) ? t66504 : (truthy(get(o_35319, NM(1066), SITE(40847))) ? ({ Value t66501 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t66501, ({ const Value t66500[] = {seed2_35318, Value(3.0)}; call(G.mod2_3980, undefined, t66500, uint32_t(2)); })); }) : ({ Value t66503 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t66503, ({ const Value t66502[] = {seed2_35318, Value(4.0)}; call(G.mod2_3980, undefined, t66502, uint32_t(2)); })); })); }); const Value t66505 = o_35319; needObject(t66505); Value t66506 = get(t66505, NM(370), SITE(40848)); if (t66506.undef()) t66506 = Value(1.0); Value dir_35323 = t66506; Value walk6_35324 = get(t66505, NM(784), SITE(40849)); Value pose4_35325 = get(t66505, NM(361), SITE(40850)); Value t66507 = get(t66505, NM(152), SITE(40851)); if (t66507.undef()) t66507 = Value(1.0); Value k_35326 = t66507; Value has10_35327 = get(t66505, NM(84), SITE(40852)); Value x_35328 = ({ const Value t66508 = K2_35315; ({ const Value t66509[] = {X_35316, z_35317}; invoke(t66508, NM(523), SITE(40853), t66509, uint32_t(2)); }); });
if ((less(x_35328, Value((num(get(get(K2_35315, NM(488), SITE(40854)), NM(7), SITE(40855))) - 30.0)), 0) || less(x_35328, add(get(K2_35315, NM(526), SITE(40856)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t66510 = K2_35315; ({ const Value t66511[] = {X_35316, z_35317, ({ Obj* t66512 = object(9); copyInto(t66512, ({ const Value t66513 = K2_35315; ({ const Value t66514[] = {seed2_35318}; invoke(t66513, NM(578), SITE(40857), t66514, uint32_t(1)); }); })); t66512->put(NM(588), ({ const Value t66515[] = {q2_35321}; call(G.hex7_4074, undefined, t66515, uint32_t(1)); })); t66512->put(NM(258), ({ const Value t66516[] = {({ const Value t66517 = q2_35321; ({ const Value t66518[] = {Value(function(w4032, "", 1, {}, 2))}; invoke(t66517, NM(16), SITE(40858), t66518, uint32_t(1)); }); })}; call(G.hex7_4074, undefined, t66516, uint32_t(1)); })); t66512->put(NM(370), dir_35323); t66512->put(NM(784), walk6_35324); t66512->put(NM(361), pose4_35325); t66512->put(NM(152), k_35326); t66512->put(NM(84), has10_35327); copyInto(t66512, ({ const Value t66519 = get(o_35319, NM(147), SITE(40859)); truthy(t66519) ? t66519 : Value(object()); })); Value{t66512}; })}; invoke(t66510, NM(579), SITE(40860), t66511, uint32_t(3)); }); });
double m3_35329 = (({ Value t66520 = get(K2_35315, NM(116), SITE(40861)); (num(t66520) / num(add(z_35317, get(K2_35315, NM(517), SITE(40862))))); }) * num(k_35326)); double y_35330 = ({ Value t66529 = ({ Value t66527 = ({ const Value t66521 = K2_35315; ({ const Value t66522[] = {(less(z_35317, Value(52.0), 0) ? ({ const Value t66523 = get(K2_35315, NM(515), SITE(40863)); ({ const Value t66524[] = {X_35316}; invoke(t66523, NM(42), SITE(40864), t66524, uint32_t(1)); }); }) : ({ const Value t66525 = get(K2_35315, NM(104), SITE(40865)); ({ const Value t66526[] = {X_35316, z_35317}; invoke(t66525, NM(81), SITE(40866), t66526, uint32_t(2)); }); })), z_35317}; invoke(t66521, NM(524), SITE(40867), t66522, uint32_t(2)); }); }); add(t66527, Value((less(z_35317, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t66529) - (num(({ const Value t66528 = get(o_35319, NM(145), SITE(40868)); truthy(t66528) ? t66528 : Value(0.0); })) * m3_35329)); });
if (((m3_35329 < 6.0) || equal(pose4_35325, TX(1323)))) {
return undefined;
}
Value P15_35331 = ({ const Value t66530[] = {K2_35315, x_35328, Value(y_35330), Value(m3_35329), ({ const Value t66531 = K2_35315; ({ const Value t66532[] = {get(K2_35315, NM(49), SITE(40869)), Value(0.5)}; invoke(t66531, NM(479), SITE(40870), t66532, uint32_t(2)); }); }), dir_35323}; call(G.pen6_3917, undefined, t66530, uint32_t(6)); }); Value f3_35332 = ({ const Value t66533[] = {K2_35315}; call(G.near6_3193, undefined, t66533, uint32_t(1)); }); double st6_35333 = (equal(walk6_35324, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk6_35324)))));
(void)({ const Value t66534 = P15_35331; ({ const Value t66535[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st6_35333)), Value(0.1)}), listed({Value((0.2 + st6_35333)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t66536[] = {q2_35321}; call(f3_35332, undefined, t66536, uint32_t(1)); }), Value((m3_35329 > 14.0))}; invoke(t66534, NM(487), SITE(40871), t66535, uint32_t(3)); }); });
(void)({ const Value t66537 = P15_35331; ({ const Value t66538[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st6_35333)), Value(0.12)})})}), ({ const Value t66539[] = {({ const Value t66540[] = {q2_35321, G.BLACK21_3909, Value(0.3)}; call(G.rgb9_3921, undefined, t66540, uint32_t(3)); })}; call(f3_35332, undefined, t66539, uint32_t(1)); }), Value(0.7)}; invoke(t66537, NM(210), SITE(40872), t66538, uint32_t(3)); }); });
(void)({ const Value t66541 = P15_35331; ({ const Value t66542[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t66543[] = {b_35322}; call(f3_35332, undefined, t66543, uint32_t(1)); }), Value(false)}; invoke(t66541, NM(488), SITE(40873), t66542, uint32_t(6)); }); });
if ((!equal(get(o_35319, NM(1785), SITE(40874)), Value(1.0)) && (m3_35329 > 7.0))) {
(void)({ const Value t66544 = P15_35331; ({ const Value t66545[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t66546[] = {b_35322}; call(f3_35332, undefined, t66546, uint32_t(1)); }), Value(false)}; invoke(t66544, NM(488), SITE(40875), t66545, uint32_t(6)); }); });
}
if (!equal(get(o_35319, NM(1786), SITE(40876)), Value(0.0))) {
(void)({ const Value t66547 = P15_35331; ({ const Value t66548[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t66549[] = {({ const Value t66550[] = {q2_35321, G.BLACK21_3909, Value(0.1)}; call(G.rgb9_3921, undefined, t66550, uint32_t(3)); })}; call(f3_35332, undefined, t66549, uint32_t(1)); }), Value(false)}; invoke(t66547, NM(487), SITE(40877), t66548, uint32_t(3)); }); });
}
return undefined;
}
// r4 127483
Value f4036(double n3_35382, double id_35377) { Globals& G = *now_; 
return ({ const Value t66752[] = {Value(id_35377), Value(n3_35382), Value(91.0)}; call(G.hash_268, undefined, t66752, uint32_t(3)); });
}
// strip6 129841
Value f4121(Value a2_36040, Value b2_36041, Box* last4_36003, Value now4_36017, Value L5_35977, Value m3_36032) { 
for (Walk t67584(listed({listed({last4_36003->v, a2_36040}), listed({last4_36003->v, b2_36041}), listed({now4_36017, b2_36041}), listed({last4_36003->v, a2_36040}), listed({now4_36017, b2_36041}), listed({now4_36017, a2_36040})})); t67584.next();) { const Value t67585 = listOf(t67584.now()); Value t_36042 = element(t67585, 0.0); Value k_36043 = element(t67585, 1.0);
(void)f4120(t_36042, k_36043, L5_35977, m3_36032);
}
return undefined;
}
// part 130061
Value f4143(Value e_36228, Value g_36229, bool along4_36230) { Globals& G = *now_; 
if (along4_36230) {
{
double d_36236 = ({ Value t68027 = get(g_36229, NM(103), SITE(41766)); (num(t68027) - num(get(e_36228, NM(103), SITE(41767)))); }); Value own9_36237 = get(get(e_36228, NM(1204), SITE(41768)), NM(514), SITE(41769)); Value his2_36238 = get(get(g_36229, NM(1204), SITE(41770)), NM(514), SITE(41771)); double x_36239 = (truthy(({ const Value t68035 = own9_36237; !truthy(t68035) ? t68035 : Value(({ Value t68034 = get(own9_36237, NM(61), SITE(41781)); !equal(t68034, ({ 0.0; undefined; })); })); })) ? ((d_36236 > 0.0) ? ({ Value t68028 = get(own9_36237, NM(61), SITE(41772)); (num(t68028) - num(get(e_36228, NM(103), SITE(41773)))); }) : ({ Value t68029 = get(e_36228, NM(103), SITE(41774)); (num(t68029) - num(get(own9_36237, NM(117), SITE(41775)))); })) : (truthy(({ const Value t68033 = his2_36238; !truthy(t68033) ? t68033 : Value(({ Value t68032 = get(his2_36238, NM(61), SITE(41780)); !equal(t68032, ({ 0.0; undefined; })); })); })) ? (std::fabs(d_36236) - ((d_36236 > 0.0) ? ({ Value t68030 = get(g_36229, NM(103), SITE(41776)); (num(t68030) - num(get(his2_36238, NM(117), SITE(41777)))); }) : ({ Value t68031 = get(his2_36238, NM(61), SITE(41778)); (num(t68031) - num(get(g_36229, NM(103), SITE(41779)))); }))) : (std::fabs(d_36236) / 2.0)));
return ({ const Value t68036[] = {Value((x_36239 / std::fabs(d_36236))), Value(0.04), Value(0.96)}; call(G.clamp4_264, undefined, t68036, uint32_t(3)); });
}
}
double a2_36231 = ({ Value t68037 = get(e_36228, NM(522), SITE(41782)); Jmin(num(t68037), num(get(g_36229, NM(522), SITE(41783)))); }); double b_36232 = ({ Value t68038 = get(e_36228, NM(522), SITE(41784)); Jmax(num(t68038), num(get(g_36229, NM(522), SITE(41785)))); }); Value n3_36233 = ({ const Value t68039[] = {Value(b_36232)}; call(G.rowOf2_4187, undefined, t68039, uint32_t(1)); }); Value q2_36234 = ((a2_36231 < 57.0) ? Value(57.0) : ({ Value t68040 = G.ROWS_3_4186; element(t68040, add(n3_36233, Value(1.0))); }));
double v_36235 = ((less(q2_36234, Value(a2_36231), 1) && less(q2_36234, Value(b_36232), 0)) ? ((num(q2_36234) - a2_36231) / (b_36232 - a2_36231)) : 0.5);
return ({ const Value t68041[] = {Value((({ Value t68042 = get(e_36228, NM(522), SITE(41786)); less(t68042, get(g_36229, NM(522), SITE(41787)), 0); }) ? v_36235 : (1.0 - v_36235))), Value(0.04), Value(0.96)}; call(G.clamp4_264, undefined, t68041, uint32_t(3)); });
}
// function 130128
Value w4165(const Call& c) { (void)c;   const Value o_36262 = c.fn->held_()[0]; const Value sc_36257 = c.fn->held_()[1];  Value e_36294 = c[0]; 
return listed({Value((0.22 * num(({ Value t68201 = ({ const Value t68199 = o_36262; ({ const Value t68200[] = {e_36294}; invoke(t68199, NM(7), SITE(41969), t68200, uint32_t(1)); }); }); add(t68201, Value((0.35 * num(get(e_36294, NM(522), SITE(41970)))))); })))), Value((2150.0 + (2.6 * ({ Value t68204 = get(e_36294, NM(140), SITE(41971)); (num(t68204) - num(({ const Value t68202 = get(sc_36257, NM(4), SITE(41972)); ({ const Value t68203[] = {get(e_36294, NM(103), SITE(41973))}; invoke(t68202, NM(42), SITE(41974), t68203, uint32_t(1)); }); }))); }))))});
}
// lookOf6 130239
Value f4207(Value sc_36401, Value cut3_36402) { Globals& G = *now_; 
Value id_36403 = get(get(get(sc_36401, NM(4), SITE(42153)), NM(104), SITE(42154)), NM(80), SITE(42155));
if (truthy(({ const Value t68325 = ({ const bool t68323 = equal(id_36403, TX(531)); !t68323 ? Value(t68323) : get(cut3_36402, NM(1400), SITE(42156)); }); !truthy(t68325) ? t68325 : Value(!truthy(({ Value t68324 = get(G.TYPE_4240, NM(1433), SITE(42157)); element(t68324, get(cut3_36402, NM(83), SITE(42158))); }))); }))) {
return get(G.LOOKS4_4239, NM(1804), SITE(42159));
}
if (({ Value t68327 = ({ const Value t68326[] = {id_36403, get(cut3_36402, NM(83), SITE(42160))}; call(G.soilOf2_2540, undefined, t68326, uint32_t(2)); }); !equal(t68327, ({ 0.0; undefined; })); })) {
return get(G.LOOKS4_4239, NM(86), SITE(42161));
}
return ({ const Value t68333 = ({ Value t68332 = G.LOOKS4_4239; element(t68332, ({ const Value t68331 = ({ Value t68329; t68329 = ({ const Value t68330 = element(G.TYPE_4240, id_36403); if (t68330.none()) goto L68328; element(t68330, get(cut3_36402, NM(83), SITE(42162))); }); L68328: t68329; }); truthy(t68331) ? t68331 : (equal(id_36403, TX(531)) ? TX(586) : element(G.BASE_4241, id_36403)); })); }); truthy(t68333) ? t68333 : get(G.LOOKS4_4239, NM(574), SITE(42163)); });
}
// near14 130273
Value f4213(Value l_36483, double v_36484) { 
return get(element(l_36483, Jround((v_36484 * (num(lengthOf(l_36483, SITE(42268))) - 1.0)))), NM(124), SITE(42269));
}
// function 130859
Value w4316(const Call& c) { (void)c;   const Value sd_37283 = c.fn->held_()[0]; const Value P15_37288 = c.fn->held_()[1]; Box* i_37303 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37304 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37319 = c[0]; 
return f4311(add(Value(20.0), e_37319), sd_37283, P15_37288, i_37303, j_37304);
}
// p 131339
Value f4349(Value e_37584, double y_37585, double y02_37577, double r12_37582, double r0_37576, Value a2_37573, Value s2_37574, double o_37575) { 
double r4_37586 = ((y_37585 > y02_37577) ? r12_37582 : r0_37576);
return ({ const Value t70220[] = {add(s2_37574, Value((r4_37586 * std::cos(((num(add(e_37584, Value(0.5))) / 4.0) * M_PI))))), Value((o_37575 + (r4_37586 * std::sin(((num(add(e_37584, Value(0.5))) / 4.0) * M_PI))))), Value(y_37585)}; call(a2_37573, undefined, t70220, uint32_t(3)); });
}
// wordMesh 131508
Value f4360(Value sc_37674, Value i_37675, Value out10_37676) { Globals& G = *now_; 
Value c2_37677 = get(i_37675, NM(778), SITE(43515)); Value V5_37678 = Value(array()); Value k_37679 = ({ const Value t70374[] = {get(get(get(sc_37674, NM(4), SITE(43516)), NM(104), SITE(43517)), NM(80), SITE(43518)), get(i_37675, NM(532), SITE(43519))}; call(G.kindOf2_1242, undefined, t70374, uint32_t(2)); });
Value S44_37681 = element(G.SLABS_1177, k_37679); Value own9_37682 = ({ const Value t70376 = S44_37681; !truthy(t70376) ? t70376 : ({ const Value t70375 = Value(function(w4362, "", 0, {S44_37681}, 2)); call(t70375, undefined, nullptr, uint32_t(0)); }); });
for (Walk t70377(({ const Value t70382 = ({ const Value t70381 = ({ const Value t70379 = own9_37682; truthy(t70379) ? t70379 : element(G.HANG_4319, k_37679); }); truthy(t70381) ? t70381 : ({ Value t70380 = G.HANG_4319; element(t70380, get(get(get(sc_37674, NM(4), SITE(43520)), NM(104), SITE(43521)), NM(80), SITE(43522))); }); }); truthy(t70382) ? t70382 : G.FLAT_4320; })); t70377.next();) { const Value t70378 = listOf(t70377.now()); Value road7_37691 = element(t70378, 0.0); Value x_37692 = element(t70378, 1.0); Value o_37693 = element(t70378, 2.0); Value h4_37694 = element(t70378, 3.0); Value z_37695 = element(t70378, 4.0);
{
Value p_37697 = ({ Value t70383 = get(c2_37677, NM(321), SITE(43523)); f4363(t70383, get(c2_37677, NM(368), SITE(43524)), road7_37691, i_37675, x_37692, z_37695, o_37693, h4_37694, sc_37674, out10_37676); }); Value q2_37698 = ({ Value t70384 = get(c2_37677, NM(322), SITE(43525)); f4363(t70384, get(c2_37677, NM(368), SITE(43526)), road7_37691, i_37675, x_37692, z_37695, o_37693, h4_37694, sc_37674, out10_37676); }); Value r4_37699 = ({ Value t70385 = get(c2_37677, NM(322), SITE(43527)); f4363(t70385, get(c2_37677, NM(369), SITE(43528)), road7_37691, i_37675, x_37692, z_37695, o_37693, h4_37694, sc_37674, out10_37676); }); Value t_37700 = ({ Value t70386 = get(c2_37677, NM(321), SITE(43529)); f4363(t70386, get(c2_37677, NM(369), SITE(43530)), road7_37691, i_37675, x_37692, z_37695, o_37693, h4_37694, sc_37674, out10_37676); });
for (Walk t70387(listed({listed({p_37697, Value(0.0), Value(1.0)}), listed({q2_37698, Value(1.0), Value(1.0)}), listed({r4_37699, Value(1.0), Value(0.0)}), listed({p_37697, Value(0.0), Value(1.0)}), listed({r4_37699, Value(1.0), Value(0.0)}), listed({t_37700, Value(0.0), Value(0.0)})})); t70387.next();) { const Value t70388 = listOf(t70387.now()); Value v_37703 = element(t70388, 0.0); Value u_37704 = element(t70388, 1.0); Value w_37705 = element(t70388, 2.0);
(void)({ const Value t70389 = V5_37678; ({ Arr* t70390 = array(3); spread(t70390, v_37703); t70390->push(u_37704); t70390->push(w_37705); const Value t70390r = invoke(t70389, NM(2), SITE(43531), t70390->a, uint32_t(t70390->n)); keep(t70390); t70390r; }); });
}
}
}
return ({ const Value t70391[] = {V5_37678}; construct(global(NM(205), SITE(43532)), t70391, uint32_t(1)); });
}
// at19 132288
Value f4392(Value p_38014, Value o_38015, Value h4_38016, Value out10_37972) { 
return listed({({ Value t71353 = get(p_38014, NM(7), SITE(43977)); add(t71353, Value((num(get(p_38014, NM(186), SITE(43978))) * num(o_38015)))); }), Value(({ Value t71354 = add(get(p_38014, NM(552), SITE(43979)), h4_38016); (num(t71354) - num(get(out10_37972, NM(8), SITE(43980)))); })), ({ Value t71355 = get(p_38014, NM(522), SITE(43981)); add(t71355, Value((num(get(p_38014, NM(126), SITE(43982))) * num(o_38015)))); })});
}
// bush2 134749
Value f4448(Value K2_38491, Value X_38492, double d_38493) { Globals& G = *now_; 
Value c2_38494 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t71677 = K2_38491; ({ const Value t71678[] = {listed({listed({X_38492, Value(1.05), Value(d_38493)}), listed({add(X_38492, Value(2.2)), Value(0.85), Value(d_38493)}), listed({add(X_38492, Value(2.2)), Value(1.75), Value(d_38493)}), listed({add(X_38492, Value(0.2)), Value(1.6), Value(d_38493)})}), c2_38494}; invoke(t71677, NM(169), SITE(44158), t71678, uint32_t(2)); }); });
(void)({ const Value t71679 = K2_38491; ({ const Value t71680[] = {listed({listed({add(X_38492, Value(2.2)), Value(0.85), Value(d_38493)}), listed({add(X_38492, Value(7.6)), Value(1.45), Value(d_38493)}), listed({add(X_38492, Value(7.6)), Value(1.75), Value(d_38493)}), listed({add(X_38492, Value(2.2)), Value(1.75), Value(d_38493)})}), ({ const Value t71681[] = {c2_38494, Value(0.95)}; call(G.dim10_4389, undefined, t71681, uint32_t(2)); })}; invoke(t71679, NM(169), SITE(44159), t71680, uint32_t(2)); }); });
(void)({ const Value t71682 = K2_38491; ({ const Value t71683[] = {add(X_38492, Value(0.3)), add(X_38492, Value(7.4)), Value(1.32), Value(1.42), Value((d_38493 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t71682, NM(568), SITE(44160), t71683, uint32_t(6)); }); });
(void)({ const Value t71684 = K2_38491; ({ const Value t71685[] = {listed({listed({add(X_38492, Value(1.5)), Value(1.75), Value(d_38493)}), listed({add(X_38492, Value(3.7)), Value(1.7), Value(d_38493)}), listed({add(X_38492, Value(3.4)), Value(2.35), Value(d_38493)}), listed({add(X_38492, Value(1.9)), Value(2.35), Value(d_38493)})}), get(G.C2_4390, NM(228), SITE(44161))}; invoke(t71684, NM(169), SITE(44162), t71685, uint32_t(2)); }); });
(void)({ const Value t71686 = K2_38491; ({ const Value t71687[] = {add(X_38492, Value(1.7)), add(X_38492, Value(3.3)), Value((d_38493 - 5.2)), Value((d_38493 + 5.2)), Value(2.5), Value(2.5), c2_38494}; invoke(t71686, NM(675), SITE(44163), t71687, uint32_t(7)); }); });
(void)({ const Value t71688 = K2_38491; ({ const Value t71689[] = {add(X_38492, Value(1.7)), add(X_38492, Value(3.3)), Value(2.4), Value(2.52), Value((d_38493 - 5.2)), ({ const Value t71690[] = {c2_38494, Value(0.8)}; call(G.dim10_4389, undefined, t71690, uint32_t(2)); })}; invoke(t71688, NM(568), SITE(44164), t71689, uint32_t(6)); }); });
(void)({ const Value t71691 = K2_38491; ({ const Value t71692[] = {listed({listed({add(X_38492, Value(6.7)), Value(1.6), Value(d_38493)}), listed({add(X_38492, Value(7.6)), Value(1.6), Value(d_38493)}), listed({add(X_38492, Value(7.8)), Value(2.9), Value(d_38493)}), listed({add(X_38492, Value(7.2)), Value(2.9), Value(d_38493)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t71691, NM(169), SITE(44165), t71692, uint32_t(2)); }); });
(void)({ const Value t71693 = K2_38491; ({ const Value t71694[] = {add(X_38492, Value(1.5)), Value(0.35), Value(0.35), Value((d_38493 - 0.3)), get(G.C2_4390, NM(990), SITE(44166))}; invoke(t71693, NM(349), SITE(44167), t71694, uint32_t(5)); }); });
(void)({ const Value t71695 = K2_38491; ({ const Value t71696[] = {add(X_38492, Value(1.5)), Value(0.5), Value((d_38493 - 0.28)), add(X_38492, Value(2.2)), Value(0.95), Value(d_38493), Value(0.08), get(G.C2_4390, NM(1848), SITE(44168))}; invoke(t71695, NM(146), SITE(44169), t71696, uint32_t(8)); }); });
(void)({ const Value t71697 = K2_38491; ({ const Value t71698[] = {add(X_38492, Value(7.4)), Value(1.05), Value(0.14), Value(d_38493), get(G.C2_4390, NM(990), SITE(44170))}; invoke(t71697, NM(349), SITE(44171), t71698, uint32_t(5)); }); });
(void)({ const Value t71699 = K2_38491; ({ const Value t71700[] = {Value((num(X_38492) - 0.12)), Value((num(X_38492) - 0.04)), Value(0.5), Value(2.2), Value(d_38493), get(G.C2_4390, NM(65), SITE(44172))}; invoke(t71699, NM(568), SITE(44173), t71700, uint32_t(6)); }); });
return undefined;
}
// line10 134866
Value f4463(Value p_38588, double w_38589, double f3_38590, double z_38591, Value out10_38527) { 
return ({ const Value t71908 = out10_38527; ({ const Value t71909[] = {made(SHAPE(681), {p_38588, Value(w_38589), listed({Value(f3_38590), Value(f3_38590), Value(f3_38590)}), Value(z_38591)})}; invoke(t71908, NM(2), SITE(44229), t71909, uint32_t(1)); }); });
}
// over25 135128
Value f4505(Value f3_38840, double s2_38841, Value A3_38812, Value w_38806) { Globals& G = *now_; 
const Value t72232 = ({ const Value t72230 = A3_38812; ({ const Value t72231[] = {Value(s2_38841)}; invoke(t72230, NM(256), SITE(44342), t72231, uint32_t(1)); }); }); needObject(t72232); Value t_38842 = get(t72232, NM(168), SITE(44343)); Value paint4_38843 = get(t72232, NM(193), SITE(44344)); Value c2_38844 = ({ const Value t72234 = ({ Value t72233 = G.PAINT3_4415; element(t72233, get(f785(w_38806, Value(s2_38841)), NM(452), SITE(44345))); }); truthy(t72234) ? t72234 : get(G.PAINT3_4415, NM(559), SITE(44346)); }); double k_38845 = ((0.36 + (0.64 * num(({ const Value t72235[] = {Value(1.0), paint4_38843}; call(G.min10_4416, undefined, t72235, uint32_t(2)); })))) * 0.87);
return ({ const Value t72236 = f3_38840; ({ const Value t72237[] = {Value(function(w4506, "", 2, {t_38842, Value(k_38845), c2_38844}, 2))}; invoke(t72236, NM(16), SITE(44347), t72237, uint32_t(1)); }); });
}
// H7 135613
Value f4554(double u_39327, Value g_39312) { 
return add(add(g_39312, Value(2.36)), Value((0.34 * (1.0 - (u_39327 * u_39327)))));
}
// steps2 137628
Value f4589(Value s2_39604) { Globals& G = *now_; 
if (truthy(({ const Value t73625 = ({ const Value t73624 = get(s2_39604, NM(1874), SITE(45355)); !truthy(t73624) ? t73624 : Value(equal(get(s2_39604, NM(83), SITE(45356)), TX(2614))); }); !truthy(t73625) ? t73625 : Value(less(get(s2_39604, NM(1084), SITE(45357)), Value(3.0), 1)); }))) {
{
double m4_39615 = (num(({ Value t73626 = get(s2_39604, NM(321), SITE(45358)); add(t73626, get(s2_39604, NM(322), SITE(45359))); })) / 2.0); Value a3_39616 = add(get(s2_39604, NM(321), SITE(45360)), Value(0.06)); double b2_39617 = (num(get(s2_39604, NM(322), SITE(45361))) - 0.06);
double y2_39618 = (num(get(s2_39604, NM(369), SITE(45362))) - 0.5);
for (Walk t73627(get(s2_39604, NM(124), SITE(45363))); t73627.next();) { const Value t73628 = listOf(t73627.now()); Value x_39620 = element(t73628, 0.0); Value v_39621 = element(t73628, 1.0);
{
double e_39622 = ({ double t73629 = (num(x_39620) - num(a3_39616)); Jmin(t73629, (b2_39617 - num(x_39620))); });
if (((e_39622 > 0.3) && (e_39622 < ((m4_39615 - num(a3_39616)) - 0.2)))) {
(void)(y2_39618 = ({ double t73633 = y2_39618; Jmin(t73633, num(({ Value t73632 = get(s2_39604, NM(368), SITE(45364)); add(t73632, Value((({ double t73631 = Jmax(0.1, ({ double t73630 = (num(v_39621) - 0.12); (t73630 - num(get(s2_39604, NM(368), SITE(45365)))); })); (t73631 * (m4_39615 - num(a3_39616))); }) / e_39622))); }))); }));
}
}
}
if (({ double t73634 = y2_39618; less(Value(t73634), add(get(s2_39604, NM(368), SITE(45366)), Value(0.5)), 0); })) {
return null;
}
Value D12_39619 = get(s2_39604, NM(1084), SITE(45367));
(void)({ const double t73635 = 0.45; set(s2_39604, NM(1084), Value(t73635), SITE(45368)); t73635; });
(void)({ const double t73636 = 1.0; set(s2_39604, NM(162), Value(t73636), SITE(45369)); t73636; });
return ({ Obj* t73637 = object(15); copyInto(t73637, s2_39604); t73637->put(NM(124), listed({listed({a3_39616, get(s2_39604, NM(368), SITE(45370))}), listed({Value(b2_39617), get(s2_39604, NM(368), SITE(45371))}), listed({Value(m4_39615), Value(y2_39618)})})); t73637->put(NM(321), a3_39616); t73637->put(NM(322), Value(b2_39617)); t73637->put(NM(369), Value(y2_39618)); t73637->put(NM(140), Value(({ double t73638 = y2_39618; (t73638 - num(get(s2_39604, NM(368), SITE(45372)))); }))); t73637->put(NM(13), Value(0.0)); t73637->put(NM(433), Value((b2_39617 - num(a3_39616)))); t73637->put(NM(129), add(get(s2_39604, NM(129), SITE(45373)), Value(0.3))); t73637->put(NM(1084), Value((num(D12_39619) - 0.3))); t73637->put(NM(126), Value((num(get(s2_39604, NM(126), SITE(45374))) - 0.5))); t73637->put(NM(1876), Value(1.0)); t73637->put(NM(162), Value(0.0)); t73637->put(NM(1874), Value(0.0)); t73637->put(NM(495), Value(array())); Value{t73637}; });
}
}
if (truthy(({ const Value t73647 = ({ const Value t73646 = ({ const Value t73645 = ({ const Value t73644 = ({ const Value t73643 = ({ const Value t73641 = ({ const Value t73640 = ({ const bool t73639 = !equal(get(s2_39604, NM(83), SITE(45375)), TX(2614)); t73639 ? Value(t73639) : get(s2_39604, NM(491), SITE(45376)); }); truthy(t73640) ? t73640 : get(s2_39604, NM(1274), SITE(45377)); }); truthy(t73641) ? t73641 : Value(equal(get(s2_39604, NM(1870), SITE(45378)), TX(2612))); }); truthy(t73643) ? t73643 : Value(({ Value t73642 = get(s2_39604, NM(13), SITE(45379)); less(t73642, Value((0.5 * num(get(s2_39604, NM(433), SITE(45380))))), 1); })); }); truthy(t73644) ? t73644 : Value(less(lengthOf(get(s2_39604, NM(124), SITE(45381)), SITE(45382)), Value(8.0), 0)); }); truthy(t73645) ? t73645 : Value(less(get(s2_39604, NM(4), SITE(45383)), Value(3.0), 0)); }); truthy(t73646) ? t73646 : Value(less(get(s2_39604, NM(4), SITE(45384)), Value(30.0), 1)); }); truthy(t73647) ? t73647 : Value(less(get(s2_39604, NM(1084), SITE(45385)), Value(3.0), 0)); }))) {
return null;
}
Value p_39605 = ({ const Value t73648[] = {get(s2_39604, NM(124), SITE(45386))}; call(G.ccw_4523, undefined, t73648, uint32_t(1)); });
double n3_39606 = 0.0;
{ double i_39623 = 0.0;
for (; ({ double t73650 = i_39623; less(Value(t73650), lengthOf(p_39605, SITE(45387)), 0); }); (i_39623 = (i_39623 + 1.0))) {
{
Value a3_39624 = element(p_39605, i_39623); Value b2_39625 = element(p_39605, ({ double t73651 = (i_39623 + 1.0); Jmod(t73651, num(lengthOf(p_39605, SITE(45388)))); }));
if (((less(({ const Value t73652[] = {Value(({ Value t73653 = element(a3_39624, 1.0); (num(t73653) - num(element(b2_39625, 1.0))); }))}; call(G.abs10_4507, undefined, t73652, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t73654[] = {Value(({ Value t73655 = element(a3_39624, 0.0); (num(t73655) - num(element(b2_39625, 0.0))); }))}; call(G.abs10_4507, undefined, t73654, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t73656 = element(a3_39624, 1.0); less(t73656, add(get(s2_39604, NM(368), SITE(45389)), Value(0.1)), 1); }))) {
(n3_39606 = (n3_39606 + 1.0));
}
}
} }
if ((n3_39606 < 4.0)) {
return null;
}
double ya_39607 = (-1000000000.0); double yb_39608 = (-1000000000.0);
for (Walk t73657(p_39605); t73657.next();) { Value q2_39626 = t73657.now();
{
if (less(({ const Value t73658[] = {Value(({ Value t73659 = element(q2_39626, 0.0); (num(t73659) - num(get(s2_39604, NM(321), SITE(45390)))); }))}; call(G.abs10_4507, undefined, t73658, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_39607 = ({ double t73660 = ya_39607; Jmax(t73660, num(element(q2_39626, 1.0))); }));
}
if (less(({ const Value t73661[] = {Value(({ Value t73662 = element(q2_39626, 0.0); (num(t73662) - num(get(s2_39604, NM(322), SITE(45391)))); }))}; call(G.abs10_4507, undefined, t73661, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_39608 = ({ double t73663 = yb_39608; Jmax(t73663, num(element(q2_39626, 1.0))); }));
}
}
}
double y_39609 = (({ double t73664 = ya_39607; Jmin(t73664, yb_39608); }) - 0.25); double m3_39610 = (num(({ Value t73665 = get(s2_39604, NM(321), SITE(45392)); add(t73665, get(s2_39604, NM(322), SITE(45393))); })) / 2.0); Value a2_39611 = add(get(s2_39604, NM(321), SITE(45394)), Value(0.06)); double b_39612 = (num(get(s2_39604, NM(322), SITE(45395))) - 0.06);
if ((less(Value(y_39609), add(get(s2_39604, NM(368), SITE(45396)), Value(0.05)), 0) || (y_39609 > (num(get(s2_39604, NM(369), SITE(45397))) - 1.0)))) {
return null;
}
Value D11_39613 = get(s2_39604, NM(1084), SITE(45398));
(void)({ const double t73666 = 0.5; set(s2_39604, NM(1084), Value(t73666), SITE(45399)); t73666; });
(void)({ const double t73667 = 1.0; set(s2_39604, NM(162), Value(t73667), SITE(45400)); t73667; });
Value h4_39614 = ({ Obj* t73668 = object(10); copyInto(t73668, s2_39604); t73668->put(NM(124), listed({listed({a2_39611, get(s2_39604, NM(368), SITE(45401))}), listed({Value(b_39612), get(s2_39604, NM(368), SITE(45402))}), listed({Value(b_39612), Value(y_39609)}), listed({Value(m3_39610), Value((num(get(s2_39604, NM(369), SITE(45403))) - 0.55))}), listed({a2_39611, Value(y_39609)})})); t73668->put(NM(321), a2_39611); t73668->put(NM(322), Value(b_39612)); t73668->put(NM(369), Value((num(get(s2_39604, NM(369), SITE(45404))) - 0.55))); t73668->put(NM(129), add(get(s2_39604, NM(129), SITE(45405)), Value(0.3))); t73668->put(NM(1084), Value((num(D11_39613) - 0.3))); t73668->put(NM(126), Value((num(get(s2_39604, NM(126), SITE(45406))) - 0.5))); t73668->put(NM(1876), Value(1.0)); t73668->put(NM(162), Value(0.0)); Value{t73668}; });
return h4_39614;
}
// skin4 138036
Value f4661(Value p_39933, Value b_39934, Value n3_39935, Value c2_39936, Value U2_39734, Box* over25_39762, Value s2_39744, Value f3_39722, Value V5_39726, Box* at19_39750) { Globals& G = *now_; 
Value l_39937 = ({ const Value t74263[] = {p_39933}; call(G.pieces2_4527, undefined, t74263, uint32_t(1)); }); Value gone2_39938 = Value(array());
for (Walk t74264(f4660(b_39934, over25_39762, s2_39744, f3_39722)); t74264.next();) { Value q2_39940 = t74264.now();
{
const Value t74266 = listOf(({ const Value t74265[] = {l_39937, q2_39940}; call(G.without3_4526, undefined, t74265, uint32_t(2)); })); Value a2_39941 = element(t74266, 0.0); Value g_39942 = element(t74266, 1.0);
(void)(l_39937 = a2_39941);
(void)({ const Value t74267 = gone2_39938; ({ Arr* t74268 = array(1); spread(t74268, g_39942); const Value t74268r = invoke(t74267, NM(2), SITE(45942), t74268->a, uint32_t(t74268->n)); keep(t74268); t74268r; }); });
}
}
Value z_39939 = Value(function(w4662, "z", 1, {b_39934}, 2));
for (Walk t74269(l_39937); t74269.next();) { Value q2_39944 = t74269.now();
(void)({ Value t74272 = ({ const Value t74270 = q2_39944; ({ const Value t74271[] = {z_39939}; invoke(t74270, NM(16), SITE(45943), t74271, uint32_t(1)); }); }); f4659(t74272, G.SKIN7_4534, c2_39936, n3_39935, U2_39734, undefined, V5_39726, at19_39750); });
}
for (Walk t74273(gone2_39938); t74273.next();) { Value q2_39945 = t74273.now();
(void)({ Value t74276 = ({ const Value t74274 = q2_39945; ({ const Value t74275[] = {z_39939}; invoke(t74274, NM(16), SITE(45944), t74275, uint32_t(1)); }); }); f4659(t74276, G.PLAIN6_4537, c2_39936, n3_39935, undefined, undefined, V5_39726, at19_39750); });
}
return undefined;
}
// body 138665
Value w4761(const Call& c) { (void)c;   const Value lots_40505 = c.fn->held_()[0]; const Value out10_40494 = c.fn->held_()[1]; const Value at19_40503 = c.fn->held_()[2]; const double sg_40497 = num(c.fn->held_()[3]); const Value walk6_40499 = c.fn->held_()[4]; const Value sc_40492 = c.fn->held_()[5]; const Value off3_40496 = c.fn->held_()[6]; const Value mid6_40495 = c.fn->held_()[7]; const Value cols3_40501 = c.fn->held_()[8];  Value s2_40527 = c[0]; 
Value u_40528 = s2_40527;
while (truthy(get(u_40528, NM(176), SITE(46574)))) {
(void)(u_40528 = get(u_40528, NM(176), SITE(46575)));
}
Value e_40529 = ({ const Value t75023 = ({ const Value t75021 = lots_40505; ({ const Value t75022[] = {get(u_40528, NM(1318), SITE(46576))}; invoke(t75021, NM(75), SITE(46577), t75022, uint32_t(1)); }); }); truthy(t75023) ? t75023 : listed({Value(0.0), Value(0.0), f4759(Value(0.0), Value(0.0), walk6_40499, sc_40492, off3_40496, mid6_40495, sg_40497, cols3_40501, out10_40494), f4759(Value(0.0), Value(0.0), walk6_40499, sc_40492, off3_40496, mid6_40495, sg_40497, cols3_40501, out10_40494)}); }); Value p_40530 = f4757(Value((num(({ Value t75024 = get(s2_40527, NM(321), SITE(46578)); add(t75024, get(s2_40527, NM(322), SITE(46579))); })) / 2.0)), cols3_40501, sc_40492, mid6_40495, sg_40497, out10_40494); double y02_40531 = ({ Value t75025 = element(e_40529, 3.0); (num(t75025) - num(get(out10_40494, NM(8), SITE(46580)))); });
return made(SHAPE(711), {Value(function(w4762, "at", 3, {at19_40503, Value(y02_40531), off3_40496, cols3_40501, sc_40492, mid6_40495, Value(sg_40497), out10_40494}, 2)), listed({Value(((-sg_40497) * num(get(p_40530, NM(126), SITE(46581))))), Value((sg_40497 * num(get(p_40530, NM(186), SITE(46582)))))}), listed({get(p_40530, NM(186), SITE(46583)), get(p_40530, NM(126), SITE(46584))}), Value((truthy(({ const Value t75029 = ({ const Value t75028 = get(s2_40527, NM(176), SITE(46586)); truthy(t75028) ? t75028 : Value(equal(get(s2_40527, NM(1870), SITE(46587)), TX(2612))); }); truthy(t75029) ? t75029 : Value(equal(get(s2_40527, NM(1870), SITE(46588)), TX(2300))); })) ? 0.0 : ({ double t75027 = (({ Value t75026 = element(e_40529, 3.0); (num(t75026) - num(element(e_40529, 2.0))); }) + 0.3); (t75027 + Jmax(0.0, num(get(s2_40527, NM(368), SITE(46585))))); })))});
}
// tone3 138966
Value w4787(const Call& c) { (void)c;     Value q2_40695 = c[0]; 
return q2_40695;
}
// W9 140894
Value f4973(double i2_41941, double j_41942, double s0_41883, Value l_41895, Value P15_41878, Value N8_41929) { 
return listed({Value((f4971(i2_41941, s0_41883, l_41895, P15_41878) * 0.9)), Value((num(f4972(i2_41941, j_41942, l_41895, N8_41929)) * 1.5))});
}
// big4 144256
bool f5042(Value n3_42338, Value d_42318) { 
return (({ double t78081 = std::fabs(num(element(element(d_42318, 0.0), n3_42338))); double t78082 = std::fabs(num(element(element(d_42318, 1.0), n3_42338))); Jmax(Jmax(t78081, t78082), std::fabs(num(element(element(d_42318, 2.0), n3_42338)))); }) > 1.5);
}
// function 145325
Value w5268(const Call& c) { (void)c;     Value v_43587 = c[0]; 
return Value((num(v_43587) / 255.0));
}
// function 146169
Value w5290(const Call& c) { Globals& G = *now_; (void)c;     Value e_43687 = c[0]; 
return Value(!truthy(({ const Value t80116 = G.SPECIAL_4798; ({ const Value t80117[] = {element(e_43687, 1.0)}; invoke(t80116, NM(84), SITE(49665), t80117, uint32_t(1)); }); })));
}
// moonPools 146517
Value f5299(Value w_43732, double a2_43733, Value b_43734) { Globals& G = *now_; 
Value out10_43735 = Value(array()); Value T6_43736 = ({ const Value t80167 = get(({ const Value t80163 = w_43732; ({ const Value t80164[] = {Value((a2_43733 + 40.0))}; invoke(t80163, NM(455), SITE(49693), t80164, uint32_t(1)); }); }), NM(176), SITE(49694)); truthy(t80167) ? t80167 : get(({ const Value t80165 = w_43732; ({ const Value t80166[] = {b_43734}; invoke(t80165, NM(455), SITE(49695), t80166, uint32_t(1)); }); }), NM(176), SITE(49696)); }); Value C7_43737 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_43738 = ({ const Value t80170 = ({ const Value t80168 = w_43732; ({ const Value t80169[] = {Value((a2_43733 - 300.0)), add(b_43734, Value(300.0))}; invoke(t80168, NM(100), SITE(49697), t80169, uint32_t(2)); }); }); ({ const Value t80171[] = {Value(function(w5300, "", 1, {}, 2))}; invoke(t80170, NM(70), SITE(49698), t80171, uint32_t(1)); }); });
for (Walk t80172(({ Arr* t80174 = array(2); spread(t80174, ({ const Value t80177 = ({ const Value t80175 = (truthy(T6_43736) ? get(T6_43736, NM(102), SITE(49699)) : Value(array())); ({ const Value t80176[] = {Value(function(w5301, "", 1, {}, 2))}; invoke(t80175, NM(70), SITE(49700), t80176, uint32_t(1)); }); }); ({ const Value t80178[] = {Value(function(w5302, "", 1, {}, 2))}; invoke(t80177, NM(16), SITE(49701), t80178, uint32_t(1)); }); })); spread(t80174, ({ const Value t80180 = ({ const Value t80179[] = {w_43732, Value(a2_43733), b_43734}; call(G.domesNear_3639, undefined, t80179, uint32_t(3)); }); ({ const Value t80181[] = {Value(function(w5303, "", 1, {}, 2))}; invoke(t80180, NM(16), SITE(49702), t80181, uint32_t(1)); }); })); Value{t80174}; })); t80172.next();) { const Value t80173 = listOf(t80172.now()); Value x_43743 = element(t80173, 0.0); Value y_43744 = element(t80173, 1.0);
{ Box* i_43745 = box(Value(std::ceil((Jmax(a2_43733, num(x_43743)) / 11.0))));
for (bool t80182 = false;; t80182 = true) { if (t80182) { i_43745 = box(i_43745->v); (i_43745->v = Value((num(i_43745->v) + 1.0)));
 } if (!((num(i_43745->v) * 11.0) < Jmin(num(b_43734), num(y_43744)))) break;
{
double X_43746 = (num(i_43745->v) * 11.0);
if (truthy(lengthOf(({ const Value t80183[] = {w_43732, Value((X_43746 - 12.0)), Value((X_43746 + 12.0))}; call(G.locksNear_3612, undefined, t80183, uint32_t(3)); }), SITE(49703)))) {
continue;
}
Value S44_43747 = ({ const Value t80184 = w_43732; ({ const Value t80185[] = {Value(X_43746)}; invoke(t80184, NM(661), SITE(49704), t80185, uint32_t(1)); }); }); double near14_43748 = (30.0 - num(({ const Value t80186[] = {S44_43747}; call(G.nearOf_298, undefined, t80186, uint32_t(1)); })));
for (Walk t80187(listed({Value((-1.0)), Value(1.0)})); t80187.next();) { Value side8_43749 = t80187.now();
{

if (truthy(({ const bool t80191 = less(f5304(0.0, w_43732, side8_43749, i_43745), Value(0.7), 1); t80191 ? Value(t80191) : ({ const bool t80190 = less(side8_43749, Value(0.0), 1); !t80190 ? Value(t80190) : ({ const Value t80188 = stops2_43738; ({ const Value t80189[] = {Value(function(w5305, "", 1, {Value(X_43746)}, 2))}; invoke(t80188, NM(73), SITE(49705), t80189, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t80192 = out10_43735; ({ const Value t80193[] = {made(SHAPE(129), {Value((X_43746 + (6.0 * (num(f5304(1.0, w_43732, side8_43749, i_43745)) - 0.5)))), Value((less(side8_43749, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f5304(2.0, w_43732, side8_43749, i_43745))))) : ((near14_43748 + 12.5) + (3.0 * num(f5304(2.0, w_43732, side8_43749, i_43745)))))), Value((6.0 + (5.0 * num(f5304(3.0, w_43732, side8_43749, i_43745))))), Value((5.0 + (2.5 * num(f5304(4.0, w_43732, side8_43749, i_43745))))), element(C7_43737, double(i32((num(f5304(5.0, w_43732, side8_43749, i_43745)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f5304(6.0, w_43732, side8_43749, i_43745)))))})}; invoke(t80192, NM(2), SITE(49706), t80193, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_43745->v), 2.0) == 0.0)) {
(void)({ const Value t80194 = out10_43735; ({ const Value t80195[] = {made(SHAPE(129), {Value(X_43746), Value(((near14_43748 - 6.0) / 2.0)), Value(25.0), Value(((near14_43748 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t80194, NM(2), SITE(49707), t80195, uint32_t(1)); }); });
}
}
} }
}
return out10_43735;
}
// lights3 165366
Value f5511(Value x_45409, double cx_45410, double y_45411, Value now4_45412, double k_45413) { Globals& G = *now_; if (missing(k_45413)) k_45413 = 1.0; 
bool on14_45414 = (!truthy(get(now4_45412, NM(1576), SITE(52179))) && (equal(get(now4_45412, NM(1913), SITE(52180)), TX(2397)) || equal(get(now4_45412, NM(1913), SITE(52181)), TX(616)))); bool go4_45415 = (((k_45413 > 0.8) && equal(get(now4_45412, NM(1913), SITE(52182)), TX(2897))) && less(get(now4_45412, NM(174), SITE(52183)), Value(1.5), 0));
if ((!on14_45414 && !go4_45415)) {
return null;
}
double s2_45416 = (38.0 * k_45413); double r4_45417 = (14.5 * k_45413); double W9_45418 = ((G.LAMPS7_5458 * s2_45416) + (14.0 * k_45413)); double H7_45419 = (s2_45416 + (8.0 * k_45413)); double l_45420 = (cx_45410 - (W9_45418 / 2.0));
(void)({ const Value t83582 = x_45409; invoke(t83582, NM(35), SITE(52184), nullptr, uint32_t(0)); });
(void)({ const Value t83583 = TX(496); set(x_45409, NM(37), t83583, SITE(52185)); t83583; });
(void)({ const double t83584 = 0.0; set(x_45409, NM(25), Value(t83584), SITE(52186)); t83584; });
(void)({ const Value t83586 = (go4_45415 ? ({ const Value t83585[] = {Value(((1.5 - num(get(now4_45412, NM(174), SITE(52187)))) / 0.5))}; call(G.clamp29_5455, undefined, t83585, uint32_t(1)); }) : Value(1.0)); set(x_45409, NM(30), t83586, SITE(52188)); t83586; });
(void)({ const Value t83587 = TX(2620); set(x_45409, NM(27), t83587, SITE(52189)); t83587; });
(void)({ const Value t83588 = TX(2621); set(x_45409, NM(289), t83588, SITE(52190)); t83588; });
(void)({ const double t83589 = 1.0; set(x_45409, NM(290), Value(t83589), SITE(52191)); t83589; });
(void)({ const Value t83590 = x_45409; invoke(t83590, NM(119), SITE(52192), nullptr, uint32_t(0)); });
(void)({ const Value t83591 = x_45409; ({ const Value t83592[] = {Value((l_45420 + 0.5)), Value((y_45411 + 0.5)), Value((W9_45418 - 1.0)), Value((H7_45419 - 1.0)), Value(9.0)}; invoke(t83591, NM(1634), SITE(52193), t83592, uint32_t(5)); }); });
(void)({ const Value t83593 = x_45409; invoke(t83593, NM(204), SITE(52194), nullptr, uint32_t(0)); });
(void)({ const Value t83594 = x_45409; invoke(t83594, NM(291), SITE(52195), nullptr, uint32_t(0)); });
{ double i_45421 = 0.0;
for (; ({ double t83596 = i_45421; (t83596 < G.LAMPS7_5458); }); (i_45421 = (i_45421 + 1.0))) {
{
double X_45422 = ((l_45420 + (7.0 * k_45413)) + ((i_45421 + 0.5) * s2_45416)); double Y_45423 = (y_45411 + (H7_45419 / 2.0)); bool lit8_45424 = (!go4_45415 && ({ double t83598 = i_45421; less(Value(t83598), ({ const Value t83597 = get(now4_45412, NM(197), SITE(52196)); truthy(t83597) ? t83597 : Value(0.0); }), 0); }));
if (lit8_45424) {
{
Value g_45425 = ({ const Value t83599 = x_45409; ({ const Value t83600[] = {Value(X_45422), Value(Y_45423), Value(0.0), Value(X_45422), Value(Y_45423), Value((r4_45417 * 1.7))}; invoke(t83599, NM(44), SITE(52197), t83600, uint32_t(6)); }); });
(void)({ const Value t83601 = g_45425; ({ const Value t83602[] = {Value(0.0), TX(2930)}; invoke(t83601, NM(45), SITE(52198), t83602, uint32_t(2)); }); });
(void)({ const Value t83603 = g_45425; ({ const Value t83604[] = {Value(1.0), TX(2931)}; invoke(t83603, NM(45), SITE(52199), t83604, uint32_t(2)); }); });
(void)({ const Value t83605 = g_45425; set(x_45409, NM(27), t83605, SITE(52200)); t83605; });
(void)({ const Value t83606 = x_45409; invoke(t83606, NM(119), SITE(52201), nullptr, uint32_t(0)); });
(void)({ const Value t83607 = x_45409; ({ const Value t83608[] = {Value(X_45422), Value(Y_45423), Value((r4_45417 * 1.7)), Value(0.0), Value(G.TAU68_5456)}; invoke(t83607, NM(275), SITE(52202), t83608, uint32_t(5)); }); });
(void)({ const Value t83609 = x_45409; invoke(t83609, NM(204), SITE(52203), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t83610 = x_45409; invoke(t83610, NM(119), SITE(52204), nullptr, uint32_t(0)); });
(void)({ const Value t83611 = x_45409; ({ const Value t83612[] = {Value(X_45422), Value(Y_45423), Value(r4_45417), Value(0.0), Value(G.TAU68_5456)}; invoke(t83611, NM(275), SITE(52205), t83612, uint32_t(5)); }); });
(void)({ const Value t83613 = (lit8_45424 ? TX(2932) : TX(696)); set(x_45409, NM(27), t83613, SITE(52206)); t83613; });
(void)({ const Value t83614 = x_45409; invoke(t83614, NM(204), SITE(52207), nullptr, uint32_t(0)); });
(void)({ const Value t83615 = (lit8_45424 ? TX(2933) : TX(2633)); set(x_45409, NM(289), t83615, SITE(52208)); t83615; });
(void)({ const double t83616 = (lit8_45424 ? 0.8 : 1.1); set(x_45409, NM(290), Value(t83616), SITE(52209)); t83616; });
(void)({ const Value t83617 = x_45409; invoke(t83617, NM(291), SITE(52210), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t83618 = x_45409; invoke(t83618, NM(40), SITE(52211), nullptr, uint32_t(0)); });
return listed({Value(l_45420), Value(y_45411), Value((l_45420 + W9_45418)), Value((y_45411 + H7_45419))});
}
// function 171853
Value w5580(const Call& c) { Globals& G = *now_; (void)c;     Value k2_45815 = c[0]; 
return get(element(G.KITS_130, k2_45815), NM(91), SITE(52979));
}
// function 171881
Value w5591(const Call& c) { (void)c;   Box* ch2_45656 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_45660 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_45837 = c.fn->held_()[2]; const Value k_45838 = c.fn->held_()[3]; const Value q2_45840 = c.fn->held_()[4]; const Value s2_45836 = c.fn->held_()[5]; const Value off3_45842 = c.fn->held_()[6];  Value d_45849 = c[0]; 
return ({ const Value t84484[] = {glue({TX(3134), ({ const Value t84485[] = {get(d_45849, NM(532), SITE(53091))}; call(ours3_45660->v, undefined, t84485, uint32_t(1)); })}), listed({TX(1566), get(c2_45837, NM(80), SITE(53092)), k_45838, add(TX(3135), get(d_45849, NM(80), SITE(53093)))}), made(SHAPE(856), {Value(1.0), ({ const Value t84489 = ({ Value t84487; t84487 = ({ const Value t84488 = get(get(q2_45840, NM(123), SITE(53094)), NM(459), SITE(53095)); if (t84488.none()) goto L84486; get(t84488, NM(717), SITE(53096)); }); L84486: t84487; }); truthy(t84489) ? t84489 : TX(2); }), (!truthy(get(get(q2_45840, NM(123), SITE(53098)), NM(459), SITE(53099))) ? TX(3136) : (less(lengthOf(f5598(s2_45836), SITE(53097)), Value(1.0), 1) ? TX(3133) : off3_45842))})}; call(ch2_45656->v, undefined, t84484, uint32_t(3)); });
}
// telling 172862
Value f5675(Value D11_46055) { 
Box* n3_46056 = box();
Box* ctx_46057 = box();
Box* waiting_46059 = box();
Box* CATCH_46060 = box();
Box* TELL_46061 = box();
Box* SPARE2_46062 = box();
Box* FIXED_46063 = box();
Box* begin4_46065 = box();
begin4_46065->v = Value(function(w5678, "begin4", 1, {Value(reinterpret_cast<uint64_t>(CATCH_46060), 0), D11_46055, Value(reinterpret_cast<uint64_t>(SPARE2_46062), 0), Value(reinterpret_cast<uint64_t>(TELL_46061), 0), Value(reinterpret_cast<uint64_t>(FIXED_46063), 0)}, 0));
Value answer3_46069 = Value(function(w5679, "answer3", 3, {Value(reinterpret_cast<uint64_t>(ctx_46057), 0), D11_46055, Value(reinterpret_cast<uint64_t>(n3_46056), 0)}, 0));
Value late3_46070 = Value(function(w5680, "late3", 1, {Value(reinterpret_cast<uint64_t>(waiting_46059), 0), Value(reinterpret_cast<uint64_t>(ctx_46057), 0), D11_46055, Value(reinterpret_cast<uint64_t>(n3_46056), 0)}, 0));
Value week2_46072 = Value(function(w5682, "week2", 1, {Value(reinterpret_cast<uint64_t>(begin4_46065), 0), Value(reinterpret_cast<uint64_t>(ctx_46057), 0), D11_46055, Value(reinterpret_cast<uint64_t>(CATCH_46060), 0), Value(reinterpret_cast<uint64_t>(SPARE2_46062), 0), Value(reinterpret_cast<uint64_t>(TELL_46061), 0), Value(reinterpret_cast<uint64_t>(FIXED_46063), 0), Value(reinterpret_cast<uint64_t>(n3_46056), 0)}, 0));
Value hear2_46073 = Value(function(w5683, "hear2", 1, {Value(reinterpret_cast<uint64_t>(ctx_46057), 0), Value(reinterpret_cast<uint64_t>(n3_46056), 0), D11_46055}, 0));
Value bark2_46075 = Value(function(w5686, "bark2", 3, {Value(reinterpret_cast<uint64_t>(ctx_46057), 0), Value(reinterpret_cast<uint64_t>(n3_46056), 0), D11_46055}, 0));
Value known5_46076 = Value(function(w5692, "known5", 1, {Value(reinterpret_cast<uint64_t>(ctx_46057), 0), Value(reinterpret_cast<uint64_t>(n3_46056), 0), D11_46055}, 0));
n3_46056->v = Value(function(w5694, "n3", 1, {D11_46055}, 2));
ctx_46057->v = Value(function(w5695, "ctx", 1, {Value(reinterpret_cast<uint64_t>(n3_46056), 0), D11_46055}, 2));
Value run9_46058 = Value(function(w5699, "run9", 1, {}, 2));
waiting_46059->v = Value(function(w5700, "waiting", 1, {Value(reinterpret_cast<uint64_t>(n3_46056), 0), Value(reinterpret_cast<uint64_t>(ctx_46057), 0), D11_46055}, 2));
CATCH_46060->v = Value(14.0); TELL_46061->v = listed({TX(3241), TX(3242), TX(3243), TX(3244), TX(3245)}); SPARE2_46062->v = listed({TX(3246), TX(600), TX(3247), TX(3025), TX(3248), TX(3249), TX(3250), TX(2681), TX(3251)}); FIXED_46063->v = made(SHAPE(877), {Value(5.0), Value(15.0)});
Value text2_46066 = Value(function(w5702, "text2", 2, {Value(reinterpret_cast<uint64_t>(ctx_46057), 0), run9_46058, Value(reinterpret_cast<uint64_t>(n3_46056), 0), D11_46055}, 2));
Value scene3_46067 = Value(function(w5703, "scene3", 2, {Value(reinterpret_cast<uint64_t>(ctx_46057), 0), text2_46066, Value(reinterpret_cast<uint64_t>(n3_46056), 0), D11_46055, run9_46058}, 2));
Value after_46068 = Value(function(w5705, "after", 3, {Value(reinterpret_cast<uint64_t>(ctx_46057), 0), Value(reinterpret_cast<uint64_t>(n3_46056), 0), D11_46055}, 2));
Value heard_46074 = Value(function(w5706, "heard", 1, {}, 2));
Value TRIPS_46077 = listed({listed({TX(49), TX(600)}), listed({TX(48), TX(531)}), listed({TX(487), TX(56)}), listed({TX(527), TX(47)})});
Value away3_46078 = Value(function(w5708, "away3", 2, {D11_46055, TRIPS_46077}, 2));
Value x__46079 = made(SHAPE(878), {n3_46056->v, waiting_46059->v, text2_46066, scene3_46067, after_46068, answer3_46069, late3_46070, week2_46072, begin4_46065->v, hear2_46073, heard_46074, bark2_46075, known5_46076, away3_46078, Value(function(w5709, "short", 1, {}, 2)), Value(function(w5710, "keeps", 2, {Value(reinterpret_cast<uint64_t>(n3_46056), 0), D11_46055}, 2)), Value(function(w5711, "level", 1, {Value(reinterpret_cast<uint64_t>(n3_46056), 0), D11_46055}, 2)), Value(function(w5712, "standing", 2, {Value(reinterpret_cast<uint64_t>(ctx_46057), 0), Value(reinterpret_cast<uint64_t>(n3_46056), 0), D11_46055}, 2)), ctx_46057->v});
return x__46079;
}
// run9 172868
Value w5699(const Call& c) { (void)c;     Value v_46159 = c[0]; Value a2_46160 = restArgs(c, 1); 
return (equal(Value(kindOf(v_46159)), TX(505)) ? ({ Arr* t85242 = array(1); spread(t85242, a2_46160); const Value t85242r = call(v_46159, undefined, t85242->a, uint32_t(t85242->n)); keep(t85242); t85242r; }) : v_46159);
}
// away3 173049
Value f5708(Value s2_46189, Value half6_46190, Value D11_46055, Value TRIPS_46077) { 
if ((!truthy(get(s2_46189, NM(2212), SITE(53893))) || ({ Value t85292 = ({ const Value t85290 = D11_46055; ({ const Value t85291[] = {s2_46189}; invoke(t85290, NM(1463), SITE(53894), t85291, uint32_t(1)); }); }); less(t85292, get(get(s2_46189, NM(2212), SITE(53895)), NM(81), SITE(53896)), 0); }))) {
return TX(2);
}
return element(element(TRIPS_46077, Jmod(({ Value t85294 = get(s2_46189, NM(652), SITE(53897)); (num(t85294) - std::ceil(({ Value t85293 = get(get(s2_46189, NM(2212), SITE(53898)), NM(81), SITE(53899)); (num(t85293) / num(get(D11_46055, NM(2224), SITE(53900)))); }))); }), 4.0)), half6_46190);
}
Value w5708(const Call& c) { (void)c; const Value D11_46055 = c.fn->held_()[0]; const Value TRIPS_46077 = c.fn->held_()[1]; return Value(f5708(c[0], c[1], D11_46055, TRIPS_46077)); }
// callAfter 175555
Value f5912(Value a2_46911, Value b_46912) { 

if (({ Value t87579 = f5913(b_46912); less(t87579, f5913(a2_46911), 1); })) {
return TX(3650);
}
if (truthy(({ const bool t87581 = (less(get(b_46912, NM(2121), SITE(56012)), Value(0.0), 0) && less(get(a2_46911, NM(2121), SITE(56013)), Value(0.0), 3)); t87581 ? Value(t87581) : ({ const Value t87580 = get(get(b_46912, NM(2158), SITE(56014)), NM(2162), SITE(56015)); !truthy(t87580) ? t87580 : Value(!truthy(get(get(a2_46911, NM(2158), SITE(56016)), NM(2162), SITE(56017)))); }); }))) {
return TX(3651);
}
if (truthy(({ const Value t87584 = ({ const Value t87583 = ({ const Value t87582 = get(a2_46911, NM(2255), SITE(56018)); !truthy(t87582) ? t87582 : Value(equal(get(get(a2_46911, NM(2255), SITE(56019)), NM(1913), SITE(56020)), TX(968))); }); !truthy(t87583) ? t87583 : f5914(b_46912); }); !truthy(t87584) ? t87584 : Value(less(get(get(b_46912, NM(2255), SITE(56021)), NM(2235), SITE(56022)), Value(1.0), 1)); }))) {
return TX(3652);
}

if ((({ Value t87585 = f5915(b_46912); less(t87585, f5915(a2_46911), 1); }) && !equal(({ Value t87587; t87587 = ({ const Value t87588 = get(b_46912, NM(2255), SITE(56023)); if (t87588.none()) goto L87586; get(t87588, NM(83), SITE(56024)); }); L87586: t87587; }), TX(3554)))) {
return TX(3653);
}
return null;
}
// function 176301
Value w5989(const Call& c) { (void)c;     Value x_47185 = c[0]; 
return element(x_47185, 1.0);
}
// d 176578
double f6010(Value i_47222) { Globals& G = *now_; 
return (truthy(element(G.T5_5754, i_47222)) ? ({ double t89052 = G.SHORT5_5840; (t89052 / (num(element(get(element(G.T5_5754, i_47222), NM(2023), SITE(57534)), 2.0)) / 3.6)); }) : 0.0);
}
// wreck 177277
Value w6032(const Call& c) { Globals& G = *now_; (void)c;     Value p_47354 = c[0]; Value x_47355 = c[1]; Value y_47356 = c[2]; Value k_47357 = c[3]; const Value t89377 = listOf(c[4]); Value i_47358 = element(t89377, 0.0); Value coat3_47359 = element(t89377, 1.0); Value u_47360 = element(t89377, 2.0); Value hollow_47361 = c[5]; 
Value A3_47362 = element(G.ART2_708, i_47358); Value n3_47363 = lengthOf(get(A3_47362, NM(236), SITE(57714)), SITE(57715)); Value off3_47364 = (less(u_47360, Value(0.25), 1) ? (less(u_47360, Value(0.5), 1) ? ({ const Value t89378 = get(A3_47362, NM(236), SITE(57716)); ({ const Value t89379[] = {Value(function(w6033, "", 2, {}, 2))}; invoke(t89378, NM(16), SITE(57717), t89379, uint32_t(1)); }); }) : listed({Value((num(n3_47363) - 1.0))})) : null);
(void)({ const Value t89380 = p_47354; ({ const Value t89381[] = {i_47358, x_47355, y_47356, k_47357, made(SHAPE(993), {coat3_47359, Value(1.0), off3_47364, hollow_47361})}; invoke(t89380, NM(1146), SITE(57718), t89381, uint32_t(5)); }); });
if (truthy(off3_47364)) {
for (Walk t89382(off3_47364); t89382.next();) { Value q2_47367 = t89382.now();
(void)({ const Value t89383 = p_47354; ({ const Value t89384[] = {Value((num(add(x_47355, Value((num(get(element(get(A3_47362, NM(236), SITE(57719)), q2_47367), NM(7), SITE(57720))) * num(k_47357))))) - 0.02)), y_47356, Value(0.04), Value(((num(get(element(get(A3_47362, NM(236), SITE(57721)), q2_47367), NM(8), SITE(57722))) * num(k_47357)) * 0.8)), TX(4089), Value(0.0)}; invoke(t89383, NM(61), SITE(57723), t89384, uint32_t(6)); }); });
}
}
if (less(u_47360, Value(0.75), 1)) {
(void)({ const Value t89385 = p_47354; ({ const Value t89386[] = {add(x_47355, Value((0.1 * num(k_47357)))), add(y_47356, Value((0.3 * num(k_47357)))), Value((0.5 * num(k_47357))), Value((0.5 * num(k_47357))), TX(376), Value(0.0)}; invoke(t89385, NM(61), SITE(57724), t89386, uint32_t(6)); }); });
}
return undefined;
}
// function 178954
Value w6193(const Call& c) { (void)c;   const Value d_47901 = c.fn->held_()[0];  Value q2_47910 = c[0]; 
return Value((num(q2_47910) * (0.2 + (0.8 * num(d_47901)))));
}
// still11 180274
Value f6277(Value x_48222, Value V5_48223, Value P15_48224, Value s2_48225, Value shop2_48226) { Globals& G = *now_; 
if (truthy(get(P15_48224, NM(143), SITE(58910)))) {
return f6232(x_48222, V5_48223, P15_48224, s2_48225);
}
const Value t91517 = V5_48223; needObject(t91517); Value k_48227 = get(t91517, NM(152), SITE(58911)); Value X_48228 = get(t91517, NM(481), SITE(58912)); Value g_48229 = get(t91517, NM(8), SITE(58913)); Value w_48230 = get(t91517, NM(4), SITE(58914)); Value h4_48231 = get(t91517, NM(140), SITE(58915)); Value B14_48232 = get(V5_48223, NM(456), SITE(58916)); Value p_48233 = ({ const Value t91518[] = {x_48222, k_48227}; construct(G.Pen2_2427, t91518, uint32_t(2)); }); Value R6_48234 = ({ const Value t91519[] = {Value(41.0)}; call(G.rng5_6178, undefined, t91519, uint32_t(1)); }); Value H7_48235 = get(P15_48224, NM(552), SITE(58917)); double top3_48236 = (num(B14_48232) - (G.HIGH10_6180 * num(k_48227))); double y02_48237 = Jmax(0.0, top3_48236);
Value G23_48238 = undefined;
(void)({ const Value t91520 = TX(4499); set(x_48222, NM(27), t91520, SITE(58918)); t91520; });
(void)({ const Value t91521 = x_48222; ({ const Value t91522[] = {Value(0.0), Value(y02_48237), w_48230, Value((num(B14_48232) - y02_48237))}; invoke(t91521, NM(46), SITE(58919), t91522, uint32_t(4)); }); });
double bh_48239 = (0.2 * num(k_48227)); double bw_48240 = (0.4 * num(k_48227));
{ double r4_48244 = 0.0;
for (; ({ double t91524 = (r4_48244 * bh_48239); (t91524 < (num(B14_48232) - y02_48237)); }); (r4_48244 = (r4_48244 + 1.0))) {
{ double q2_48245 = (-1.0);
for (; ({ double t91526 = (q2_48245 * bw_48240); less(Value(t91526), add(w_48230, Value(bw_48240)), 0); }); (q2_48245 = (q2_48245 + 1.0))) {
{
double a2_48246 = ({ double t91527 = (q2_48245 * bw_48240); (t91527 + (truthy(double(i32(r4_48244) & i32(1.0))) ? (bw_48240 / 2.0) : 0.0)); }); double b_48247 = (num(B14_48232) - ((r4_48244 + 1.0) * bh_48239)); Value u_48248 = call(R6_48234, undefined, nullptr, uint32_t(0)); bool hi_48249 = ((((r4_48244 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t91528 = (r4_48244 * 7.0); (t91528 + (q2_48245 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t91529 = (hi_48249 ? glue({TX(470), Value(double(i32((128.0 + (num(u_48248) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((125.0 + (num(u_48248) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((118.0 + (num(u_48248) * 14.0))) | i32(0.0))), TX(22)}) : glue({TX(470), Value(double(i32((184.0 + (num(u_48248) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((182.0 + (num(u_48248) * 13.0))) | i32(0.0))), TX(1), Value(double(i32((170.0 + (num(u_48248) * 14.0))) | i32(0.0))), TX(22)})); set(x_48222, NM(27), t91529, SITE(58920)); t91529; });
(void)({ const Value t91530 = x_48222; ({ const Value t91531[] = {Value((a2_48246 + 0.6)), Value((b_48247 + 0.6)), Value((bw_48240 - 1.2)), Value((bh_48239 - 1.2))}; invoke(t91530, NM(46), SITE(58921), t91531, uint32_t(4)); }); });
}
} }
} }
(void)(G23_48238 = ({ const Value t91532 = x_48222; ({ const Value t91533[] = {Value(0.0), Value(y02_48237), Value(0.0), B14_48232}; invoke(t91532, NM(301), SITE(58922), t91533, uint32_t(4)); }); }));
(void)({ const Value t91534 = G23_48238; ({ const Value t91535[] = {Value(0.0), TX(4500)}; invoke(t91534, NM(45), SITE(58923), t91535, uint32_t(2)); }); });
(void)({ const Value t91536 = G23_48238; ({ const Value t91537[] = {Value(0.35), TX(4501)}; invoke(t91536, NM(45), SITE(58924), t91537, uint32_t(2)); }); });
(void)({ const Value t91538 = G23_48238; ({ const Value t91539[] = {Value(0.8), TX(4502)}; invoke(t91538, NM(45), SITE(58925), t91539, uint32_t(2)); }); });
(void)({ const Value t91540 = G23_48238; ({ const Value t91541[] = {Value(1.0), TX(1788)}; invoke(t91540, NM(45), SITE(58926), t91541, uint32_t(2)); }); });
(void)({ const Value t91542 = G23_48238; set(x_48222, NM(27), t91542, SITE(58927)); t91542; });
(void)({ const Value t91543 = x_48222; ({ const Value t91544[] = {Value(0.0), Value(y02_48237), w_48230, Value((num(B14_48232) - y02_48237))}; invoke(t91543, NM(46), SITE(58928), t91544, uint32_t(4)); }); });
if (!truthy(({ const Value t91545[] = {H7_48235, TX(4503)}; call(G.has9_6188, undefined, t91545, uint32_t(2)); }))) {
{
(void)(G23_48238 = ({ const Value t91546 = x_48222; ({ const Value t91547[] = {({ const Value t91548[] = {get(P15_48224, NM(133), SITE(58929))}; call(X_48228, undefined, t91548, uint32_t(1)); }), Value((num(B14_48232) - (2.1 * num(k_48227)))), Value((0.1 * num(k_48227))), ({ const Value t91549[] = {get(P15_48224, NM(133), SITE(58930))}; call(X_48228, undefined, t91549, uint32_t(1)); }), Value((num(B14_48232) - (1.6 * num(k_48227)))), Value((4.2 * num(k_48227)))}; invoke(t91546, NM(44), SITE(58931), t91547, uint32_t(6)); }); }));
(void)({ const Value t91550 = G23_48238; ({ const Value t91551[] = {Value(0.0), TX(4504)}; invoke(t91550, NM(45), SITE(58932), t91551, uint32_t(2)); }); });
(void)({ const Value t91552 = G23_48238; ({ const Value t91553[] = {Value(1.0), TX(4505)}; invoke(t91552, NM(45), SITE(58933), t91553, uint32_t(2)); }); });
(void)({ const Value t91554 = G23_48238; set(x_48222, NM(27), t91554, SITE(58934)); t91554; });
(void)({ const Value t91555 = x_48222; ({ const Value t91556[] = {Value(0.0), Value(y02_48237), w_48230, Value((num(B14_48232) - y02_48237))}; invoke(t91555, NM(46), SITE(58935), t91556, uint32_t(4)); }); });
}
}
if ((top3_48236 > 0.0)) {
{
(void)({ const Value t91557 = TX(4506); set(x_48222, NM(27), t91557, SITE(58936)); t91557; });
(void)({ const Value t91558 = x_48222; ({ const Value t91559[] = {Value(0.0), Value(0.0), w_48230, Value(top3_48236)}; invoke(t91558, NM(46), SITE(58937), t91559, uint32_t(4)); }); });
(void)({ const Value t91560 = p_48233; ({ const Value t91561[] = {Value(0.0), Value(top3_48236), Value(function(w6278, "", 1, {w_48230, k_48227, Value(top3_48236), X_48228, P15_48224}, 2))}; invoke(t91560, NM(81), SITE(58938), t91561, uint32_t(3)); }); });
(void)({ const Value t91562 = p_48233; ({ const Value t91563[] = {({ const Value t91564[] = {get(P15_48224, NM(186), SITE(58939))}; call(X_48228, undefined, t91564, uint32_t(1)); }), Value((top3_48236 + (0.02 * num(k_48227)))), Value(function(w6279, "", 1, {Value(top3_48236), k_48227, s2_48225}, 2))}; invoke(t91562, NM(81), SITE(58940), t91563, uint32_t(3)); }); });
}
}
(void)({ const Value t91565 = p_48233; ({ const Value t91566[] = {Value(0.0), Value(top3_48236), Value(function(w6283, "", 1, {w_48230, k_48227, X_48228, P15_48224}, 2))}; invoke(t91565, NM(81), SITE(58941), t91566, uint32_t(3)); }); });
(void)(G23_48238 = ({ const Value t91567 = x_48222; ({ const Value t91568[] = {Value(0.0), B14_48232, Value(0.0), g_48229}; invoke(t91567, NM(301), SITE(58942), t91568, uint32_t(4)); }); }));
(void)({ const Value t91569 = G23_48238; ({ const Value t91570[] = {Value(0.0), TX(4507)}; invoke(t91569, NM(45), SITE(58943), t91570, uint32_t(2)); }); });
(void)({ const Value t91571 = G23_48238; ({ const Value t91572[] = {Value(1.0), TX(4508)}; invoke(t91571, NM(45), SITE(58944), t91572, uint32_t(2)); }); });
(void)({ const Value t91573 = G23_48238; set(x_48222, NM(27), t91573, SITE(58945)); t91573; });
(void)({ const Value t91574 = x_48222; ({ const Value t91575[] = {Value(0.0), B14_48232, w_48230, Value((num(g_48229) - num(B14_48232)))}; invoke(t91574, NM(46), SITE(58946), t91575, uint32_t(4)); }); });
(void)({ const Value t91576 = TX(4509); set(x_48222, NM(289), t91576, SITE(58947)); t91576; });
(void)({ const double t91577 = Jmax(1.0, (0.008 * num(k_48227))); set(x_48222, NM(290), Value(t91577), SITE(58948)); t91577; });
(void)({ const Value t91578 = x_48222; invoke(t91578, NM(119), SITE(58949), nullptr, uint32_t(0)); });
(void)({ const Value t91579 = x_48222; ({ const Value t91580[] = {({ const Value t91581[] = {Value((num(get(P15_48224, NM(186), SITE(58950))) - 0.5))}; call(X_48228, undefined, t91581, uint32_t(1)); }), B14_48232}; invoke(t91579, NM(326), SITE(58951), t91580, uint32_t(2)); }); });
(void)({ const Value t91582 = x_48222; ({ const Value t91583[] = {({ const Value t91584[] = {Value((num(get(P15_48224, NM(186), SITE(58952))) - 0.42))}; call(X_48228, undefined, t91584, uint32_t(1)); }), add(B14_48232, Value((0.12 * num(k_48227))))}; invoke(t91582, NM(276), SITE(58953), t91583, uint32_t(2)); }); });
(void)({ const Value t91585 = x_48222; ({ const Value t91586[] = {({ const Value t91587[] = {Value((num(get(P15_48224, NM(186), SITE(58954))) - 0.6))}; call(X_48228, undefined, t91587, uint32_t(1)); }), add(B14_48232, Value((0.24 * num(k_48227))))}; invoke(t91585, NM(276), SITE(58955), t91586, uint32_t(2)); }); });
(void)({ const Value t91588 = x_48222; ({ const Value t91589[] = {({ const Value t91590[] = {Value((num(get(P15_48224, NM(186), SITE(58956))) - 0.5))}; call(X_48228, undefined, t91590, uint32_t(1)); }), g_48229}; invoke(t91588, NM(276), SITE(58957), t91589, uint32_t(2)); }); });
(void)({ const Value t91591 = x_48222; ({ const Value t91592[] = {({ const Value t91593[] = {Value((num(get(P15_48224, NM(186), SITE(58958))) - 0.6))}; call(X_48228, undefined, t91593, uint32_t(1)); }), add(B14_48232, Value((0.24 * num(k_48227))))}; invoke(t91591, NM(326), SITE(58959), t91592, uint32_t(2)); }); });
(void)({ const Value t91594 = x_48222; ({ const Value t91595[] = {({ const Value t91596[] = {Value((num(get(P15_48224, NM(186), SITE(58960))) - 0.95))}; call(X_48228, undefined, t91596, uint32_t(1)); }), add(B14_48232, Value((0.33 * num(k_48227))))}; invoke(t91594, NM(276), SITE(58961), t91595, uint32_t(2)); }); });
(void)({ const Value t91597 = x_48222; invoke(t91597, NM(291), SITE(58962), nullptr, uint32_t(0)); });
(void)({ const Value t91598 = p_48233; ({ const Value t91599[] = {({ const Value t91600[] = {Value((num(get(P15_48224, NM(186), SITE(58963))) - 0.72))}; call(X_48228, undefined, t91600, uint32_t(1)); }), Value((num(g_48229) - (0.12 * num(k_48227)))), Value(function(w6284, "", 1, {}, 2))}; invoke(t91598, NM(81), SITE(58964), t91599, uint32_t(3)); }); });
(void)({ const Value t91601 = TX(4510); set(x_48222, NM(27), t91601, SITE(58965)); t91601; });
for (Walk t91602(listed({listed({add(get(P15_48224, NM(186), SITE(58966)), Value(0.8)), Value(0.2)}), listed({add(get(P15_48224, NM(186), SITE(58967)), Value(1.05)), Value(0.1)}), listed({add(get(P15_48224, NM(117), SITE(58968)), Value(0.2)), Value(0.12)})})); t91602.next();) { const Value t91603 = listOf(t91602.now()); Value a2_48269 = element(t91603, 0.0); Value r4_48270 = element(t91603, 1.0);
{
(void)({ const Value t91604 = x_48222; invoke(t91604, NM(119), SITE(58969), nullptr, uint32_t(0)); });
(void)({ const Value t91605 = x_48222; ({ const Value t91606[] = {({ const Value t91607[] = {a2_48269}; call(X_48228, undefined, t91607, uint32_t(1)); }), Value((num(g_48229) - (0.15 * num(k_48227)))), Value((num(r4_48270) * num(k_48227))), Value((0.035 * num(k_48227))), Value(0.0), Value(0.0), G.TAU75_6170}; invoke(t91605, NM(324), SITE(58970), t91606, uint32_t(7)); }); });
(void)({ const Value t91608 = x_48222; invoke(t91608, NM(204), SITE(58971), nullptr, uint32_t(0)); });
}
}
if (less(get(H7_48235, NM(260), SITE(58972)), Value(40.0), 1)) {
{
(void)({ const Value t91609 = TX(4511); set(x_48222, NM(27), t91609, SITE(58973)); t91609; });
(void)({ const Value t91610 = x_48222; invoke(t91610, NM(119), SITE(58974), nullptr, uint32_t(0)); });
(void)({ const Value t91611 = x_48222; ({ const Value t91612[] = {({ const Value t91613[] = {add(get(P15_48224, NM(186), SITE(58975)), Value(0.9))}; call(X_48228, undefined, t91613, uint32_t(1)); }), Value((num(g_48229) - (0.16 * num(k_48227)))), Value((0.16 * num(k_48227))), Value((0.04 * num(k_48227))), Value(0.1), Value(0.0), G.TAU75_6170}; invoke(t91611, NM(324), SITE(58976), t91612, uint32_t(7)); }); });
(void)({ const Value t91614 = x_48222; invoke(t91614, NM(204), SITE(58977), nullptr, uint32_t(0)); });
}
}
(void)(G23_48238 = ({ const Value t91615 = x_48222; ({ const Value t91616[] = {Value(0.0), g_48229, Value(0.0), h4_48231}; invoke(t91615, NM(301), SITE(58978), t91616, uint32_t(4)); }); }));
(void)({ const Value t91617 = G23_48238; ({ const Value t91618[] = {Value(0.0), TX(4512)}; invoke(t91617, NM(45), SITE(58979), t91618, uint32_t(2)); }); });
(void)({ const Value t91619 = G23_48238; ({ const Value t91620[] = {Value(1.0), TX(4513)}; invoke(t91619, NM(45), SITE(58980), t91620, uint32_t(2)); }); });
(void)({ const Value t91621 = G23_48238; set(x_48222, NM(27), t91621, SITE(58981)); t91621; });
(void)({ const Value t91622 = x_48222; ({ const Value t91623[] = {Value(0.0), g_48229, w_48230, Value((0.12 * num(k_48227)))}; invoke(t91622, NM(46), SITE(58982), t91623, uint32_t(4)); }); });
(void)(G23_48238 = ({ const Value t91624 = x_48222; ({ const Value t91625[] = {Value(0.0), g_48229, Value(0.0), h4_48231}; invoke(t91624, NM(301), SITE(58983), t91625, uint32_t(4)); }); }));
(void)({ const Value t91626 = G23_48238; ({ const Value t91627[] = {Value(0.0), TX(4514)}; invoke(t91626, NM(45), SITE(58984), t91627, uint32_t(2)); }); });
(void)({ const Value t91628 = G23_48238; ({ const Value t91629[] = {Value(1.0), TX(4515)}; invoke(t91628, NM(45), SITE(58985), t91629, uint32_t(2)); }); });
(void)({ const Value t91630 = G23_48238; set(x_48222, NM(27), t91630, SITE(58986)); t91630; });
(void)({ const Value t91631 = x_48222; ({ const Value t91632[] = {Value(0.0), add(g_48229, Value((0.12 * num(k_48227)))), w_48230, h4_48231}; invoke(t91631, NM(46), SITE(58987), t91632, uint32_t(4)); }); });
{ double n3_48271 = double(i32(((num(w_48230) * (num(h4_48231) - num(g_48229))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t91634 = n3_48271; n3_48271 = (t91634 - 1.0); t91634; })); ) {
{
(void)({ const Value t91636 = ({ Value t91635 = listed({TX(4516), TX(4172)}); element(t91635, double(i32(n3_48271) & i32(1.0))); }); set(x_48222, NM(27), t91636, SITE(58988)); t91636; });
(void)({ const Value t91637 = x_48222; ({ const Value t91638[] = {Value((num(call(R6_48234, undefined, nullptr, uint32_t(0))) * num(w_48230))), ({ Value t91640 = add(g_48229, Value((0.13 * num(k_48227)))); add(t91640, Value(({ Value t91639 = call(R6_48234, undefined, nullptr, uint32_t(0)); (num(t91639) * (num(h4_48231) - num(g_48229))); }))); }), Value((1.0 + (num(call(R6_48234, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R6_48234, undefined, nullptr, uint32_t(0)))}; invoke(t91637, NM(46), SITE(58989), t91638, uint32_t(4)); }); });
}
} }
(void)({ const Value t91641 = TX(4517); set(x_48222, NM(27), t91641, SITE(58990)); t91641; });
(void)({ const Value t91642 = x_48222; ({ const Value t91643[] = {Value(0.0), g_48229, w_48230, Value(1.0)}; invoke(t91642, NM(46), SITE(58991), t91643, uint32_t(4)); }); });
(void)({ const Value t91644 = p_48233; ({ const Value t91645[] = {({ const Value t91646[] = {Value((num(get(P15_48224, NM(186), SITE(58992))) - 1.5))}; call(X_48228, undefined, t91646, uint32_t(1)); }), add(g_48229, Value((0.3 * num(k_48227)))), Value(function(w6285, "", 1, {}, 2))}; invoke(t91644, NM(81), SITE(58993), t91645, uint32_t(3)); }); });
(void)({ const Value t91647 = p_48233; ({ const Value t91648[] = {({ const Value t91649[] = {add(get(P15_48224, NM(61), SITE(58994)), Value(0.6))}; call(X_48228, undefined, t91649, uint32_t(1)); }), add(g_48229, Value((0.32 * num(k_48227)))), Value(function(w6286, "", 1, {}, 2))}; invoke(t91647, NM(81), SITE(58995), t91648, uint32_t(3)); }); });
Value sh4_48243 = Value(function(w6289, "sh4", 1, {}, 2));
(void)f6288(TX(4096), Value(function(w6290, "", 1, {}, 2)), p_48233, X_48228, B14_48232, k_48227, P15_48224);
(void)f6288(TX(4097), Value(function(w6291, "", 1, {s2_48225}, 2)), p_48233, X_48228, B14_48232, k_48227, P15_48224);
(void)f6288(TX(567), sh4_48243, p_48233, X_48228, B14_48232, k_48227, P15_48224);
(void)({ const Value t91652 = ({ const Value t91650 = get(H7_48235, NM(1485), SITE(58996)); ({ const Value t91651[] = {Value((-2.0))}; invoke(t91650, NM(74), SITE(58997), t91651, uint32_t(1)); }); }); ({ const Value t91653[] = {Value(function(w6293, "", 2, {p_48233, X_48228, B14_48232, k_48227, P15_48224}, 2))}; invoke(t91652, NM(21), SITE(58998), t91653, uint32_t(1)); }); });
{ Box* n3_48285 = box(Value(0.0));
for (bool t91654 = false;; t91654 = true) { if (t91654) { n3_48285 = box(n3_48285->v); (n3_48285->v = Value((num(n3_48285->v) + 1.0)));
 } if (!less(n3_48285->v, Value(5.0), 0)) break;
(void)({ Value t91655 = add(TX(1077), n3_48285->v); f6288(t91655, Value(function(w6294, "", 1, {H7_48235, Value(reinterpret_cast<uint64_t>(n3_48285), 0)}, 2)), p_48233, X_48228, B14_48232, k_48227, P15_48224); });
} }
if (!truthy(get(H7_48235, NM(2294), SITE(58999)))) {
(void)({ const Value t91656 = p_48233; ({ const Value t91657[] = {({ const Value t91658[] = {add(get(get(get(P15_48224, NM(81), SITE(59000)), NM(1090), SITE(59001)), NM(7), SITE(59002)), Value(1.18))}; call(X_48228, undefined, t91658, uint32_t(1)); }), Value((num(B14_48232) - (1.93 * num(k_48227)))), Value(function(w6296, "", 1, {}, 2))}; invoke(t91656, NM(81), SITE(59003), t91657, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H7_48235, NM(1485), SITE(59004)), SITE(59005)))) {
(void)({ const Value t91659 = p_48233; ({ const Value t91660[] = {({ const Value t91661[] = {add(get(get(get(P15_48224, NM(81), SITE(59006)), NM(1090), SITE(59007)), NM(7), SITE(59008)), Value(0.16))}; call(X_48228, undefined, t91661, uint32_t(1)); }), Value((num(B14_48232) - (1.93 * num(k_48227)))), Value(function(w6297, "", 1, {}, 2))}; invoke(t91659, NM(81), SITE(59009), t91660, uint32_t(3)); }); });
}
(void)f6288(TX(4105), sh4_48243, p_48233, X_48228, B14_48232, k_48227, P15_48224);
(void)f6288(TX(528), Value(function(w6298, "", 1, {}, 2)), p_48233, X_48228, B14_48232, k_48227, P15_48224);
(void)f6288(TX(2775), Value(function(w6299, "", 1, {}, 2)), p_48233, X_48228, B14_48232, k_48227, P15_48224);
(void)f6288(TX(4255), Value(function(w6300, "", 1, {}, 2)), p_48233, X_48228, B14_48232, k_48227, P15_48224);
(void)f6288(TX(4491), Value(function(w6302, "", 1, {H7_48235}, 2)), p_48233, X_48228, B14_48232, k_48227, P15_48224);
(void)f6288(TX(3025), Value(function(w6303, "", 1, {H7_48235}, 2)), p_48233, X_48228, B14_48232, k_48227, P15_48224);
(void)f6288(TX(3360), Value(function(w6304, "", 1, {}, 2)), p_48233, X_48228, B14_48232, k_48227, P15_48224);
(void)f6288(TX(1371), Value(function(w6305, "", 1, {H7_48235}, 2)), p_48233, X_48228, B14_48232, k_48227, P15_48224);
(void)f6288(TX(2020), Value(function(w6306, "", 1, {H7_48235}, 2)), p_48233, X_48228, B14_48232, k_48227, P15_48224);
(void)f6288(TX(4489), Value(function(w6307, "", 1, {}, 2)), p_48233, X_48228, B14_48232, k_48227, P15_48224);
(void)f6288(TX(4091), G.vice_2457, p_48233, X_48228, B14_48232, k_48227, P15_48224);
(void)f6288(TX(4490), Value(function(w6308, "", 1, {H7_48235}, 2)), p_48233, X_48228, B14_48232, k_48227, P15_48224);
(void)f6288(TX(4493), Value(function(w6320, "", 1, {}, 2)), p_48233, X_48228, B14_48232, k_48227, P15_48224);
(void)f6288(TX(53), Value(function(w6321, "", 1, {s2_48225, H7_48235}, 2)), p_48233, X_48228, B14_48232, k_48227, P15_48224);
(void)f6288(TX(71), Value(function(w6324, "", 1, {s2_48225}, 2)), p_48233, X_48228, B14_48232, k_48227, P15_48224);
(void)f6288(TX(1581), Value(function(w6327, "", 1, {}, 2)), p_48233, X_48228, B14_48232, k_48227, P15_48224);
(void)f6288(TX(4210), G.chest2_6194, p_48233, X_48228, B14_48232, k_48227, P15_48224);
if (truthy(f6287(TX(4090), P15_48224))) {
(void)f6288(TX(4090), Value(function(w6329, "", 1, {}, 2)), p_48233, X_48228, B14_48232, k_48227, P15_48224);
}
if (truthy(({ const Value t91662[] = {H7_48235, TX(2344)}; call(G.has9_6188, undefined, t91662, uint32_t(2)); }))) {
(void)({ const Value t91663 = p_48233; ({ const Value t91664[] = {({ const Value t91665[] = {Value((num(get(P15_48224, NM(117), SITE(59010))) - 0.02))}; call(X_48228, undefined, t91665, uint32_t(1)); }), B14_48232, Value(function(w6330, "", 1, {}, 2))}; invoke(t91663, NM(81), SITE(59011), t91664, uint32_t(3)); }); });
} else {
(void)({ const Value t91666 = p_48233; ({ const Value t91667[] = {({ const Value t91668[] = {add(get(P15_48224, NM(117), SITE(59012)), Value(0.02))}; call(X_48228, undefined, t91668, uint32_t(1)); }), Value((num(B14_48232) - (1.18 * num(k_48227)))), Value(function(w6332, "", 1, {}, 2))}; invoke(t91666, NM(81), SITE(59013), t91667, uint32_t(3)); }); });
}
return undefined;
}
Value w6277(const Call& c) { (void)c;  return Value(f6277(c[0], c[1], c[2], c[3], c[4])); }
// function 180567
Value w6331(const Call& c) { (void)c;     Value p3_48343 = c[0]; 
(void)({ const Value t91997 = p3_48343; ({ const Value t91998[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(4382), Value(0.07)}; invoke(t91997, NM(496), SITE(59175), t91998, uint32_t(3)); }); });
(void)({ const Value t91999 = p3_48343; ({ const Value t92000[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(4382), Value(0.055)}; invoke(t91999, NM(496), SITE(59176), t92000, uint32_t(3)); }); });
(void)({ const Value t92001 = p3_48343; ({ const Value t92002[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4615)}; invoke(t92001, NM(61), SITE(59177), t92002, uint32_t(5)); }); });
(void)({ const Value t92003 = p3_48343; ({ const Value t92004[] = {Value(0.15), Value(0.035), Value(0.035), TX(660)}; invoke(t92003, NM(171), SITE(59178), t92004, uint32_t(4)); }); });
(void)({ const Value t92005 = p3_48343; ({ const Value t92006[] = {TX(4616), Value(0.045), Value(0.7), Value(0.05), TX(4617)}; invoke(t92005, NM(174), SITE(59179), t92006, uint32_t(5)); }); });
return undefined;
}
// function 181853
Value w6435(const Call& c) { (void)c;   const Value G23_48652 = c.fn->held_()[0];  Value q2_48669 = c[0]; 
return Value(function(w6436, "", 1, {G23_48652}, 2));
}
// at 181914
Value w6462(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48749 = c.fn->held_()[0]; const bool v_48747 = truthy(c.fn->held_()[1]); const Value d_48744 = c.fn->held_()[2]; const Value G23_48746 = c.fn->held_()[3]; const Value z_48750 = c.fn->held_()[4]; const Value X_48748 = c.fn->held_()[5];  Value t_48751 = c[0]; 
Value k_48752 = ({ const Value t92862 = r4_48749; ({ const Value t92863[] = {t_48751}; invoke(t92862, NM(81), SITE(59697), t92863, uint32_t(1)); }); });
if (v_48747) {
(void)({ const double t92864 = 1.0; set(k_48752, NM(286), Value(t92864), SITE(59698)); t92864; });
}
return ({ Obj* t92865 = object(2); copyInto(t92865, ({ const Value t92866[] = {d_48744, G23_48746, t_48751}; call(G.dead_6252, undefined, t92866, uint32_t(3)); })); t92865->put(NM(2426), listed({({ const Value t92867 = z_48750; ({ const Value t92868[] = {t_48751}; invoke(t92867, NM(81), SITE(59699), t92868, uint32_t(1)); }); }), k_48752, made(SHAPE(1079), {TX(3155), Value((num(X_48748) - 0.05)), Value(1.0), TX(1399), t_48751})})); Value{t92865}; });
}
// x 181952
double f6474(Value t_48791, double hit3_48787) { 
return (less(t_48791, Value(hit3_48787), 0) ? ((-9.5) * Jpow((1.0 - (num(t_48791) / hit3_48787)), 1.5)) : 0.0);
}
// roll6 182008
Value f6499(Value n3_48850, Value a2_48851, Value t_48852, Value X_48847, Value P15_48845) { Globals& G = *now_; 
Value u_48853 = ({ const Value t93045[] = {Value(((num(t_48852) - num(a2_48851)) / 5.6))}; call(G.clamp51_6220, undefined, t93045, uint32_t(1)); });
return listed({({ const Value t93046[] = {add(X_48847, Value(4.6)), Value((num(get(P15_48845, NM(12), SITE(59838))) - 0.8)), u_48853}; call(G.mix24_6219, undefined, t93046, uint32_t(3)); }), u_48853});
}
// function 182192
Value w6537(const Call& c) { (void)c;     Value p2_48994 = c[0]; 
return ({ const Value t93330 = p2_48994; ({ const Value t93331[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(794), Value(0.6)}; invoke(t93330, NM(61), SITE(60041), t93331, uint32_t(6)); }); });
}
// sold 185218
Value f6701(Value c2_49714, Value d_49715) { Globals& G = *now_; 
const Value t94613 = c2_49714; needObject(t94613); Value P15_49716 = get(t94613, NM(887), SITE(60854)); Value G23_49717 = get(t94613, NM(678), SITE(60855)); Value a2_49718 = ({ const Value t94614[] = {P15_49716}; call(G.spot5_6378, undefined, t94614, uint32_t(1)); }); bool dealer2_49719 = equal(get(d_49715, NM(425), SITE(60856)), TX(4880)); Value b_49720 = (dealer2_49719 ? TX(4880) : (equal(get(d_49715, NM(425), SITE(60857)), TX(1171)) ? TX(4730) : TX(3637))); Value f3_49721 = get(G23_49717, NM(149), SITE(60858)); Value z_49722 = ({ const Value t94615[] = {b_49720, add(a2_49718, Value(0.2))}; construct(G.Way2_6065, t94615, uint32_t(2)); }); Value X_49723 = add(({ Value t94616 = get(f3_49721, NM(7), SITE(60859)); add(t94616, get(f3_49721, NM(61), SITE(60860))); }), Value(0.2));
(void)({ const Value t94623 = ({ const Value t94621 = ({ const Value t94619 = ({ const Value t94617 = z_49722; ({ const Value t94618[] = {Value((-1.0))}; invoke(t94617, NM(169), SITE(60861), t94618, uint32_t(1)); }); }); ({ const Value t94620[] = {TX(1212), Value(0.8)}; invoke(t94619, NM(1140), SITE(60862), t94620, uint32_t(2)); }); }); ({ const Value t94622[] = {X_49723, Value(1.1)}; invoke(t94621, NM(1136), SITE(60863), t94622, uint32_t(2)); }); }); ({ const Value t94624[] = {Value((-1.0))}; invoke(t94623, NM(169), SITE(60864), t94624, uint32_t(1)); }); });
Value kick_49724 = add(get(z_49722, NM(174), SITE(60865)), Value(0.45));
(void)({ const Value t94631 = ({ const Value t94629 = ({ const Value t94627 = ({ const Value t94625 = z_49722; ({ const Value t94626[] = {TX(1215), Value(1.1)}; invoke(t94625, NM(1140), SITE(60866), t94626, uint32_t(2)); }); }); ({ const Value t94628[] = {(dealer2_49719 ? TX(1379) : TX(1238)), Value(2.0), (dealer2_49719 ? made(SHAPE(182), {TX(31)}) : Value(object()))}; invoke(t94627, NM(1140), SITE(60867), t94628, uint32_t(3)); }); }); ({ const Value t94630[] = {a2_49718, Value(1.2)}; invoke(t94629, NM(1136), SITE(60868), t94630, uint32_t(2)); }); }); ({ const Value t94632[] = {Value(1.0)}; invoke(t94631, NM(169), SITE(60869), t94632, uint32_t(1)); }); });
Value t1_49725 = add(get(z_49722, NM(174), SITE(60870)), Value(1.6));
(void)({ const Value t94635 = ({ const Value t94633 = z_49722; ({ const Value t94634[] = {TX(634), Value(1.2)}; invoke(t94633, NM(1140), SITE(60871), t94634, uint32_t(2)); }); }); ({ const Value t94636[] = {TX(509), Value(5.4)}; invoke(t94635, NM(1140), SITE(60872), t94636, uint32_t(2)); }); });
Value t2_49726 = add(t1_49725, Value(3.4)); bool back6_49727 = equal(get(d_49715, NM(425), SITE(60873)), TX(4213)); Value len0_49728 = get(z_49722, NM(174), SITE(60874));
(void)({ const Value t94642 = ({ const Value t94639 = ({ const Value t94637 = z_49722; ({ const Value t94638[] = {Value((-1.0))}; invoke(t94637, NM(169), SITE(60875), t94638, uint32_t(1)); }); }); ({ const Value t94640[] = {(truthy(({ const Value t94641[] = {G23_49717}; call(G.pushed2_6383, undefined, t94641, uint32_t(1)); })) ? Value((num(get(get(G23_49717, NM(149), SITE(60876)), NM(7), SITE(60877))) - 0.25)) : get(G23_49717, NM(186), SITE(60878))), Value(1.6)}; invoke(t94639, NM(1136), SITE(60879), t94640, uint32_t(2)); }); }); ({ const Value t94643[] = {Value(1.0)}; invoke(t94642, NM(101), SITE(60880), t94643, uint32_t(1)); }); });
Value go4_49729 = add(get(z_49722, NM(174), SITE(60881)), Value(0.4)); Value len3_49730 = add(go4_49729, Value(3.4)); Value foot8_49731 = ({ const Value t94644[] = {G23_49717}; call(G.pushed2_6383, undefined, t94644, uint32_t(1)); }); bool girls_49732 = (equal(get(d_49715, NM(425), SITE(60882)), TX(1171)) && !truthy(foot8_49731)); Value line10_49733 = ({ Value t94645 = made(SHAPE(1168), {TX(4881), TX(4882), TX(4883), TX(4884)}); element(t94645, get(d_49715, NM(425), SITE(60883))); });
return made(SHAPE(1166), {len3_49730, ({ const Value t94646[] = {P15_49716, G23_49717}; call(G.look5_6379, undefined, t94646, uint32_t(2)); }), (girls_49732 ? listed({add(kick_49724, Value(2.2))}) : (truthy(foot8_49731) ? null : listed({add(go4_49729, Value(0.1))}))), Value((truthy(foot8_49731) ? 0.0 : (num(len3_49730) - 0.1))), ({ Arr* t94647 = array(2); t94647->push(listed({(back6_49727 ? add(t1_49725, Value(0.9)) : add(kick_49724, Value(0.5))), b_49720, line10_49733})); spread(t94647, (equal(get(d_49715, NM(425), SITE(60884)), TX(1171)) ? listed({listed({add(kick_49724, Value(3.6)), TX(1171), TX(4885)})}) : (dealer2_49719 ? listed({listed({add(t1_49725, Value(1.2)), b_49720, TX(4886)})}) : Value(array())))); Value{t94647}; }), ({ Arr* t94648 = array(4); t94648->push(listed({kick_49724, TX(4723), Value(0.0), Value(0.6)})); t94648->push(listed({t1_49725, TX(1142), Value(2.0), Value(0.7)})); t94648->push(listed({t2_49726, TX(1408), Value(0.0), Value(0.7)})); spread(t94648, (truthy(foot8_49731) ? Value(array()) : listed({listed({get(z_49722, NM(174), SITE(60885)), TX(1522), Value(0.0), Value(0.4)})}))); Value{t94648}; }), Value(function(w6702, "at", 1, {G23_49717, go4_49729, z_49722, a2_49718, t1_49725, kick_49724, t2_49726, Value(back6_49727), Value(dealer2_49719), len0_49728, d_49715, f3_49721, Value(girls_49732), foot8_49731, b_49720, P15_49716}, 0))});
}
// function 191130
Value w6794(const Call& c) { (void)c;     Value p2_50103 = c[0]; 
return ({ const Value t95398 = p2_50103; ({ const Value t95399[] = {Value((-0.7)), Value(0.0), Value(0.7), Value(0.3), ({ const Value t95400 = p2_50103; ({ const Value t95401[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(5028)}), listed({Value(0.45), TX(5029)}), listed({Value(1.0), TX(5030)})}; invoke(t95400, NM(127), SITE(61468), t95401, uint32_t(7)); }); })}; invoke(t95398, NM(61), SITE(61469), t95399, uint32_t(5)); }); });
}
// moveTo 194237
Value f6818(Value id_50162, Value byLand_50163) { Globals& G = *now_; 
(void)({ const Value t95535 = id_50162; set(G.S43_6792, NM(1903), t95535, SITE(61557)); t95535; });
(void)({ const Value t95536 = G.store4_5158; ({ const Value t95537[] = {TX(5044), id_50162}; invoke(t95536, NM(76), SITE(61558), t95537, uint32_t(2)); }); });
Value l_50164 = ({ const Value t95541 = ({ Value t95539; t95539 = ({ const Value t95540 = element(G.SITES_4404, id_50162); if (t95540.none()) goto L95538; get(t95540, NM(104), SITE(61559)); }); L95538: t95539; }); truthy(t95541) ? t95541 : element(G.LANDOF_6794, id_50162); });
if (truthy(({ const Value t95546 = ({ const bool t95542 = !truthy(byLand_50163); !t95542 ? Value(t95542) : l_50164; }); !truthy(t95546) ? t95546 : Value(!equal(({ Value t95544; t95544 = get(({ const Value t95545 = get(G.tour_7109, NM(515), SITE(61560)); if (t95545.none()) goto L95543; get(t95545, NM(104), SITE(61561)); }), NM(80), SITE(61562)); L95543: t95544; }), l_50164)); }))) {
{
Value n3_50165 = ({ const Value t95547 = G.LANDS2_4151; ({ const Value t95548[] = {Value(function(w6819, "", 1, {l_50164}, 2))}; invoke(t95547, NM(686), SITE(61563), t95548, uint32_t(1)); }); });
if (less(n3_50165, Value(0.0), 3)) {
{
(void)({ const Value t95549 = G.tour_7109; ({ const Value t95550[] = {TX(1970), n3_50165}; invoke(t95549, NM(691), SITE(61564), t95550, uint32_t(2)); }); });
(void)({ const Value t95551 = G.tour_7109; invoke(t95551, NM(137), SITE(61565), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t95552 = G.venue_7110; ({ const Value t95553[] = {({ const Value t95554 = id_50162; truthy(t95554) ? t95554 : null; })}; invoke(t95552, NM(1903), SITE(61566), t95553, uint32_t(1)); }); });
(void)f6823(undefined);
if (equal(get(G.S43_6792, NM(545), SITE(61567)), TX(609))) {
(void)({ const Value t95555 = G.garage2_7115; ({ const Value t95556[] = {call(G.mineNow_6809, undefined, nullptr, uint32_t(0))}; invoke(t95555, NM(137), SITE(61568), t95556, uint32_t(1)); }); });
}
return undefined;
}
// s 81
Value w6960(const Call& c) { (void)c; Value self = c.self;    Value kind3_50578 = c[0]; Value v_50579 = c[1]; Value t97998 = c[2]; if (t97998.undef()) t97998 = Value(0.0); Value d_50580 = t97998; 
return glue({({ const Value t97999 = self; ({ const Value t98000[] = {kind3_50578, v_50579, d_50580}; invoke(t97999, NM(2681), SITE(64293), t98000, uint32_t(3)); }); }), (equal(kind3_50578, TX(5297)) ? TX(2) : TX(67)), ({ const Value t98001 = self; ({ const Value t98002[] = {kind3_50578}; invoke(t98001, NM(91), SITE(64294), t98002, uint32_t(1)); }); })});
}
// function 1112
Value w7108(const Call& c) { (void)c;   const double dot4_51108 = num(c.fn->held_()[0]); const double minus_51109 = num(c.fn->held_()[1]); const double n3_51107 = num(c.fn->held_()[2]);  Value a2_51117 = c[0]; Value c2_51118 = c[1]; 
return add(a2_51117, Value((equal(c2_51118, TX(2884)) ? dot4_51108 : (equal(c2_51118, TX(114)) ? minus_51109 : n3_51107))));
}
// back 2611
Value w7254(const Call& c) { (void)c;   const Value clk2_51378 = c.fn->held_()[0]; const Value SANS3_51392 = c.fn->held_()[1]; const Value U2_51389 = c.fn->held_()[2];  Value p_52030 = c[0]; Value S44_52031 = c[1]; Value D11_52032 = c[2]; 
Value W9_52033 = TX(5885);
(void)({ const Value t101473 = p_52030; ({ const Value t101474[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t101475 = p_52030; ({ const Value t101476[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5886), TX(5725), TX(5575)}; invoke(t101475, NM(335), SITE(66975), t101476, uint32_t(7)); }); }), TX(5887), Value(1.4)}; invoke(t101473, NM(488), SITE(66976), t101474, uint32_t(8)); }); });
for (Walk t101477(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t101477.next();) { const Value t101478 = listOf(t101477.now()); Value a2_52034 = element(t101478, 0.0); Value b_52035 = element(t101478, 1.0);
{
(void)({ const Value t101479 = p_52030; ({ const Value t101480[] = {a2_52034, b_52035, Value(4.4), TX(5888)}; invoke(t101479, NM(349), SITE(66977), t101480, uint32_t(4)); }); });
(void)({ const Value t101481 = p_52030; ({ const Value t101482[] = {Value((num(a2_52034) - 0.6)), Value((num(b_52035) - 0.8)), Value(2.6), TX(5734)}; invoke(t101481, NM(349), SITE(66978), t101482, uint32_t(4)); }); });
}
}
(void)({ const Value t101483 = p_52030; ({ const Value t101484[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t101485 = p_52030; ({ const Value t101486[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(4381), TX(5889)}; invoke(t101485, NM(335), SITE(66979), t101486, uint32_t(6)); }); })}; invoke(t101483, NM(349), SITE(66980), t101484, uint32_t(4)); }); });
(void)({ const Value t101487 = p_52030; ({ const Value t101488[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5517)}; invoke(t101487, NM(349), SITE(66981), t101488, uint32_t(4)); }); });
(void)({ const Value t101489 = p_52030; ({ const Value t101490[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(684), TX(5890)}; invoke(t101489, NM(925), SITE(66982), t101490, uint32_t(5)); }); });
(void)({ const Value t101491 = p_52030; ({ const Value t101492[] = {S44_52031, Value(85.0), made(SHAPE(1326), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W9_52033, W9_52033, TX(5891)}), Value(5.0), TX(5795)})}; invoke(t101491, NM(2748), SITE(66983), t101492, uint32_t(3)); }); });
(void)({ const Value t101493 = p_52030; ({ const Value t101494[] = {S44_52031, Value(60.0), Value(16.0), W9_52033, made(SHAPE(1298), {made(SHAPE(1271), {Value(0.54), Value(0.13), Value(1.0)}), TX(5892)})}; invoke(t101493, NM(2749), SITE(66984), t101494, uint32_t(5)); }); });
(void)({ const Value t101495 = p_52030; ({ const Value t101496[] = {add(TX(5781), get(S44_52031, NM(2750), SITE(66985))), Value((-48.0)), Value(34.0), Value(7.4), TX(5893), made(SHAPE(1301), {Value(56.0)})}; invoke(t101495, NM(440), SITE(66986), t101496, uint32_t(6)); }); });
for (Walk t101497(listed({listed({Value((-49.0)), TX(4147), listed({TX(10), TX(5894), TX(4584)})}), listed({Value(47.0), TX(5495), listed({TX(4344), TX(5895), TX(5896)})})})); t101497.next();) { const Value t101498 = listOf(t101497.now()); Value y_52036 = element(t101498, 0.0); Value s2_52037 = element(t101498, 1.0); Value l_52038 = element(t101498, 2.0);
{
(void)({ const Value t101499 = p_52030; ({ const Value t101500[] = {Value(106.0), y_52036, Value(44.0), ({ const Value t101501 = p_52030; ({ const Value t101502[] = {Value(0.0), Value((num(y_52036) - 44.0)), Value(0.0), add(y_52036, Value(44.0)), TX(4381), TX(5889)}; invoke(t101501, NM(335), SITE(66987), t101502, uint32_t(6)); }); })}; invoke(t101499, NM(349), SITE(66988), t101500, uint32_t(4)); }); });
(void)({ const Value t101503 = p_52030; ({ const Value t101504[] = {Value(106.0), y_52036, Value(41.4), TX(5517)}; invoke(t101503, NM(349), SITE(66989), t101504, uint32_t(4)); }); });
(void)({ const Value t101505 = p_52030; ({ const Value t101506[] = {Value(106.0), y_52036, Value(40.0), TX(684), TX(5890)}; invoke(t101505, NM(925), SITE(66990), t101506, uint32_t(5)); }); });
{ double k_52039 = 0.0;
for (; (k_52039 <= 8.0); (k_52039 = (k_52039 + 1.0))) {
{
Value w_52040 = ({ const Value t101508[] = {Value(((-120.0) + (30.0 * k_52039)))}; call(clk2_51378, undefined, t101508, uint32_t(1)); }); double c2_52041 = std::cos(num(w_52040)); double q2_52042 = std::sin(num(w_52040)); bool b_52043 = (Jmod(k_52039, 4.0) == 0.0);
(void)({ const Value t101509 = p_52030; ({ const Value t101510[] = {W9_52033, Value((b_52043 ? 2.2 : 1.1)), Value((106.0 + (c2_52041 * 37.0))), add(y_52036, Value((q2_52042 * 37.0))), Value((106.0 + (c2_52041 * (b_52043 ? 30.0 : 33.0)))), add(y_52036, Value((q2_52042 * (b_52043 ? 30.0 : 33.0))))}; invoke(t101509, NM(49), SITE(66991), t101510, uint32_t(6)); }); });
if (b_52043) {
(void)({ const Value t101511 = p_52030; ({ const Value t101512[] = {Value(toStr(Value(Jround(num(element(l_52038, (k_52039 / 4.0))))))), Value((106.0 + (c2_52041 * 20.0))), ({ Value t101513 = add(y_52036, Value((q2_52042 * 20.0))); add(t101513, Value(((k_52039 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W9_52033, ({ Obj* t101514 = object(2); copyInto(t101514, SANS3_51392); t101514->put(NM(1961), Value(17.0)); Value{t101514}; })}; invoke(t101511, NM(2747), SITE(66992), t101512, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101515 = p_52030; ({ const Value t101516[] = {s2_52037, Value(106.0), add(y_52036, Value(25.0)), Value(6.4), TX(5893), made(SHAPE(1311), {Value(5.0), Value(30.0)})}; invoke(t101515, NM(440), SITE(66993), t101516, uint32_t(6)); }); });
}
}
(void)({ const Value t101517 = p_52030; ({ const Value t101518[] = {Value((-77.0)), Value(51.0), Value(62.0), Value(18.0), Value(1.5), TX(5897), TX(5898), Value(0.7)}; invoke(t101517, NM(154), SITE(66994), t101518, uint32_t(8)); }); });
if (!truthy(get(p_52030, NM(2349), SITE(66995)))) {
(void)({ const Value t101519 = p_52030; ({ const Value t101520[] = {TX(5898), Value(1.0), Value((-63.5)), Value(52.0), Value((-63.5)), Value(68.0)}; invoke(t101519, NM(49), SITE(66996), t101520, uint32_t(6)); }); });
}
if (!truthy(get(p_52030, NM(2349), SITE(66997)))) {
(void)({ const Value t101521 = p_52030; ({ const Value t101522[] = {get(U2_51389, NM(126), SITE(66998)), Value((-23.0)), Value(61.0), Value(5.4), TX(5899), made(SHAPE(1311), {Value(5.0), Value(13.0)})}; invoke(t101521, NM(440), SITE(66999), t101522, uint32_t(6)); }); });
}
return undefined;
}
// function 2852
Value w7272(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_51378 = c.fn->held_()[0]; const Value clamp66_51380 = c.fn->held_()[1]; const Value p_52177 = c.fn->held_()[2]; const Value N8_52182 = c.fn->held_()[3];  const Value t101890 = listOf(c[0]); Value f3_52185 = element(t101890, 0.0); Value i_52186 = element(t101890, 1.0); Value d_52187 = element(t101890, 2.0); 
const Value t101891 = listOf(element(get(self, NM(1262), SITE(67216)), i_52186)); Value X_52188 = element(t101891, 0.0); Value y_52189 = element(t101891, 1.0); Value w_52190 = ({ const Value t101892[] = {Value((num(d_52187) * (130.0 - (80.0 * num(({ const Value t101893[] = {f3_52185, Value((-0.02)), Value(1.02)}; call(clamp66_51380, undefined, t101893, uint32_t(3)); }))))))}; call(clk2_51378, undefined, t101892, uint32_t(1)); });
(void)({ const Value t101894 = p_52177; ({ const Value t101895[] = {N8_52182, Value(2.0), add(X_52188, Value((std::cos(num(w_52190)) * 5.0))), add(y_52189, Value((std::sin(num(w_52190)) * 5.0))), add(X_52188, Value((std::cos(num(w_52190)) * 23.0))), add(y_52189, Value((std::sin(num(w_52190)) * 23.0)))}; invoke(t101894, NM(49), SITE(67217), t101895, uint32_t(6)); }); });
return undefined;
}
// function 4508
Value w7378(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52872 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52873 = c.fn->held_()[1]; const Value py2_52874 = c.fn->held_()[2]; const Value h4_52875 = c.fn->held_()[3]; const Value on14_52876 = c.fn->held_()[4]; const Value o_52878 = c.fn->held_()[5];   
return ({ const Value t103478 = self; ({ const Value t103479[] = {s2_52872->v, px3_52873, py2_52874, h4_52875, on14_52876, null, ({ Obj* t103480 = object(2); copyInto(t103480, o_52878); t103480->put(NM(2768), Value(1.0)); Value{t103480}; })}; invoke(t103478, NM(2754), SITE(68155), t103479, uint32_t(7)); }); });
}
// function 4545
Value w7380(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52907 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52908 = c.fn->held_()[1]; const Value py2_52909 = c.fn->held_()[2]; const Value h4_52910 = c.fn->held_()[3]; const Value on14_52911 = c.fn->held_()[4]; const Value o_52913 = c.fn->held_()[5];   
return ({ const Value t103513 = self; ({ const Value t103514[] = {s2_52907->v, px3_52908, py2_52909, h4_52910, on14_52911, null, o_52913}; invoke(t103513, NM(343), SITE(68181), t103514, uint32_t(7)); }); });
}
// live 5035
Value w7452(const Call& c) { Globals& G = *now_; (void)c;     Value p_53279 = c[0]; Value S44_53280 = c[1]; Value D11_53281 = c[2]; Value v_53282 = c[3]; 
(void)({ const Value t104129 = p_53279; ({ const Value t104130[] = {Value(0.0), Value(0.0), ({ const Value t104131 = p_53279; ({ const Value t104132[] = {S44_53280, get(v_53282, NM(0), SITE(68608))}; invoke(t104131, NM(1510), SITE(68609), t104132, uint32_t(2)); }); }), TX(5537), Value(88.0), Value(6.0), TX(6169), Value(16.0)}; invoke(t104129, NM(1520), SITE(68610), t104130, uint32_t(8)); }); });
(void)({ const Value t104133 = p_53279; ({ const Value t104134[] = {Value(0.0), Value(0.0), Value(9.0), TX(6170)}; invoke(t104133, NM(349), SITE(68611), t104134, uint32_t(4)); }); });
(void)({ const Value t104135 = p_53279; ({ const Value t104136[] = {get(v_53282, NM(38), SITE(68612)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t104137 = v_53282; ({ const Value t104138[] = {TX(441), TX(6167)}; invoke(t104137, NM(190), SITE(68613), t104138, uint32_t(2)); }); }), G.DIN_167}; invoke(t104135, NM(2747), SITE(68614), t104136, uint32_t(6)); }); });
(void)({ const Value t104139[] = {p_53279, get(v_53282, NM(1119), SITE(68615)), Value(0.0), Value(72.0), Value(24.0), TX(441), Value(54.0)}; call(G.num2_173, undefined, t104139, uint32_t(7)); });
(void)({ const Value t104140 = p_53279; ({ const Value t104141[] = {get(v_53282, NM(2755), SITE(68616)), Value(0.0), Value(90.0), Value(8.0), TX(6168)}; invoke(t104140, NM(39), SITE(68617), t104141, uint32_t(5)); }); });
return undefined;
}
// function 6492
Value w7575(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53913 = c.fn->held_()[0]; const Value S44_53911 = c.fn->held_()[1]; const Value p_53910 = c.fn->held_()[2];  Value i_53921 = c[0]; Value f3_53922 = c[1]; 
if (truthy(({ const Value t106351 = v_53913; ({ const Value t106352[] = {Value((num(f3_53922) * num(get(S44_53911, NM(130), SITE(70012)))))}; invoke(t106351, NM(66), SITE(70013), t106352, uint32_t(1)); }); }))) {
(void)({ const Value t106353 = self; ({ const Value t106354[] = {p_53910, Value((-1.0)), f3_53922, (({ double t106355 = (num(f3_53922) * num(get(S44_53911, NM(130), SITE(70014)))); less(Value(t106355), get(S44_53911, NM(24), SITE(70015)), 3); }) ? TX(5567) : TX(6587))}; invoke(t106353, NM(1734), SITE(70016), t106354, uint32_t(4)); }); });
}
return undefined;
}
// function 6715
Value w7602(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_54013 = c.fn->held_()[0]; const Value S44_54014 = c.fn->held_()[1];  Value i_54018 = c[0]; Value f3_54019 = c[1]; 
return ({ const Value t106668 = self; ({ const Value t106669[] = {p_54013, f3_54019, (({ double t106670 = (num(f3_54019) * num(get(S44_54014, NM(130), SITE(70224)))); less(Value(t106670), get(S44_54014, NM(24), SITE(70225)), 3); }) ? TX(6645) : TX(6646))}; invoke(t106668, NM(1734), SITE(70226), t106669, uint32_t(3)); }); });
}
// face7 8159
Value w7767(const Call& c) { (void)c;   const Value x_54757 = c.fn->held_()[0]; const Value X_54777 = c.fn->held_()[1]; const Value Y_54778 = c.fn->held_()[2]; const Value r4_54779 = c.fn->held_()[3]; const Value ink2_54766 = c.fn->held_()[4]; const Value F6_54782 = c.fn->held_()[5]; const Value tone3_54758 = c.fn->held_()[6]; const Value glow4_54759 = c.fn->held_()[7];  Value a2_54784 = c[0]; Value b_54785 = c[1]; 
Value g_54786 = ({ const Value t108412 = x_54757; ({ const Value t108413[] = {X_54777, Value((num(Y_54778) - (num(r4_54779) * 0.3))), Value((num(r4_54779) * 0.1)), X_54777, Y_54778, r4_54779}; invoke(t108412, NM(44), SITE(71946), t108413, uint32_t(6)); }); });
(void)({ const Value t108414 = g_54786; ({ const Value t108415[] = {Value(0.0), f7766(a2_54784, ({ Value t108417; t108417 = ({ const Value t108418 = F6_54782; if (t108418.none()) goto L108416; element(t108418, 0.0); }); L108416: t108417; }), undefined, tone3_54758, glow4_54759)}; invoke(t108414, NM(45), SITE(71947), t108415, uint32_t(2)); }); });
(void)({ const Value t108419 = g_54786; ({ const Value t108420[] = {Value(1.0), f7766(b_54785, ({ Value t108422; t108422 = ({ const Value t108423 = F6_54782; if (t108423.none()) goto L108421; element(t108423, 1.0); }); L108421: t108422; }), undefined, tone3_54758, glow4_54759)}; invoke(t108419, NM(45), SITE(71948), t108420, uint32_t(2)); }); });
return g_54786;
}
// off 8925
Value w7860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t109501 = 0.0; set(self, NM(174), Value(t109501), SITE(72992)); t109501; });
(void)({ const double t109502 = 0.0; set(self, NM(152), Value(t109502), SITE(72993)); t109502; });
(void)({ const double t109503 = 0.0; set(self, NM(1642), Value(t109503), SITE(72994)); t109503; });
(void)({ const bool t109504 = false; set(self, NM(233), Value(t109504), SITE(72995)); t109504; });
(void)({ const double t109505 = 0.0; set(self, NM(757), Value(t109505), SITE(72996)); t109505; });
(void)({ const Value t109506 = TX(2); set(self, NM(39), t109506, SITE(72997)); t109506; });
return undefined;
}
// noon 10191
Value w7947(const Call& c) { Globals& G = *now_; (void)c;      
return G.DAY_344;
}
// lid 15854
Value w8420(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57173 = c[0]; 
(void)f146(P15_57173);
(void)({ const Value t116379 = P15_57173; ({ const Value t116380[] = {({ const Value t116381[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx3_445, undefined, t116381, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116379, NM(116), SITE(75712), t116380, uint32_t(3)); }); });
return undefined;
}
// function 15924
Value w8428(const Call& c) { (void)c;   const Value P15_57183 = c.fn->held_()[0];   
return f132(P15_57183, 48.0, 60.0, 82.0);
}
// face 16057
Value w8440(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57210 = c[0]; 
(void)({ const Value t116599 = P15_57210; ({ const Value t116600[] = {({ const Value t116601[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx3_445, undefined, t116601, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116599, NM(116), SITE(75772), t116600, uint32_t(3)); }); });
return undefined;
}
// function 18494
Value w8536(const Call& c) { (void)c;   const Value i_57796 = c.fn->held_()[0];  Value t_57797 = c[0]; 
Value m3_57798 = ({ const Value t121214 = t_57797; ({ const Value t121215[] = {regex(TX(8148), "")}; invoke(t121214, NM(309), SITE(77373), t121215, uint32_t(1)); }); });
if (!truthy(m3_57798)) {
throw Thrown{({ const Value t121216[] = {add(add(add(TX(8149), i_57796), TX(2954)), t_57797)}; call(global(NM(1619), SITE(77374)), undefined, t121216, uint32_t(1)); })};
}
return listed({element(m3_57798, 2.0), made(SHAPE(1439), {(truthy(element(m3_57798, 1.0)) ? TX(305) : (equal(element(m3_57798, 3.0), TX(245)) ? TX(8150) : (equal(element(m3_57798, 3.0), TX(978)) ? TX(8151) : TX(306)))), Value(({ double t121217 = (truthy(element(m3_57798, 4.0)) ? num(element(m3_57798, 4.0)) : 1.0); (t121217 * (equal(element(m3_57798, 3.0), TX(114)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_57798, 3.0), TX(252)))})});
}
// function 20006
Value w8606(const Call& c) { (void)c;     Value q2_58021 = c[0]; 
return Value(!equal(get(q2_58021, NM(271), SITE(77618)), Value(1.0)));
}
// rear 25759
Value w8740(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58470 = c[0]; 
(void)({ const Value t122908 = P15_58470; ({ const Value t122909[] = {({ const Value t122910[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t122910, uint32_t(4)); }), TX(70)}; invoke(t122908, NM(116), SITE(78162), t122909, uint32_t(2)); }); });
(void)({ const Value t122911 = P15_58470; ({ const Value t122912[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t122911, NM(150), SITE(78163), t122912, uint32_t(3)); }); });
(void)({ const Value t122913 = P15_58470; ({ const Value t122914[] = {({ const Value t122915[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box4_742, undefined, t122915, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t122913, NM(116), SITE(78164), t122914, uint32_t(2)); }); });
(void)({ const Value t122916[] = {P15_58470, ({ const Value t122917[] = {G.E53r_759}; call(G.half_737, undefined, t122917, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint_744, undefined, t122916, uint32_t(6)); });
(void)({ const Value t122918 = P15_58470; ({ const Value t122919[] = {({ const Value t122920[] = {TX(8284)}; call(G.shut_739, undefined, t122920, uint32_t(1)); }), TX(70), Value(0.6)}; invoke(t122918, NM(129), SITE(78165), t122919, uint32_t(3)); }); });
(void)({ const Value t122921 = P15_58470; ({ const Value t122922[] = {({ const Value t122923[] = {TX(8285)}; call(G.run2_740, undefined, t122923, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t122921, NM(128), SITE(78166), t122922, uint32_t(4)); }); });
(void)({ const Value t122924[] = {P15_58470, ({ const Value t122925[] = {TX(8286)}; call(G.half_737, undefined, t122925, uint32_t(1)); }), ({ const Value t122926[] = {TX(8287)}; call(G.half_737, undefined, t122926, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane2_746, undefined, t122924, uint32_t(5)); });
(void)({ const Value t122927 = P15_58470; ({ const Value t122928[] = {({ const Value t122929[] = {TX(8288)}; call(G.half_737, undefined, t122929, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t122927, NM(127), SITE(78167), t122928, uint32_t(4)); }); });
(void)({ const Value t122930 = P15_58470; ({ const Value t122931[] = {({ const Value t122932[] = {TX(8289)}; call(G.shut_739, undefined, t122932, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t122930, NM(116), SITE(78168), t122931, uint32_t(3)); }); });
(void)({ const Value t122933 = P15_58470; ({ const Value t122934[] = {TX(8290), Value(1.2), TX(70)}; invoke(t122933, NM(117), SITE(78169), t122934, uint32_t(3)); }); });
(void)({ const Value t122935 = P15_58470; ({ const Value t122936[] = {({ const Value t122937[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov4_741, undefined, t122937, uint32_t(4)); }), TX(70)}; invoke(t122935, NM(116), SITE(78170), t122936, uint32_t(2)); }); });
(void)({ const Value t122938 = P15_58470; ({ const Value t122939[] = {({ const Value t122940[] = {TX(8291)}; call(G.half_737, undefined, t122940, uint32_t(1)); }), TX(152)}; invoke(t122938, NM(116), SITE(78171), t122939, uint32_t(2)); }); });
(void)({ const Value t122941 = P15_58470; ({ const Value t122942[] = {({ const Value t122943[] = {TX(8292)}; call(G.half_737, undefined, t122943, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t122941, NM(116), SITE(78172), t122942, uint32_t(2)); }); });
(void)({ const Value t122944 = P15_58470; ({ const Value t122945[] = {({ const Value t122946[] = {TX(8293)}; call(G.shut_739, undefined, t122946, uint32_t(1)); }), TX(281)}; invoke(t122944, NM(129), SITE(78173), t122945, uint32_t(2)); }); });
(void)({ const Value t122947 = P15_58470; ({ const Value t122948[] = {({ const Value t122949[] = {TX(8294)}; call(G.shut_739, undefined, t122949, uint32_t(1)); }), TX(70), Value(0.4)}; invoke(t122947, NM(129), SITE(78174), t122948, uint32_t(3)); }); });
(void)({ const Value t122950 = P15_58470; ({ const Value t122951[] = {({ const Value t122952[] = {TX(8295)}; call(G.half_737, undefined, t122952, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t122950, NM(116), SITE(78175), t122951, uint32_t(3)); }); });
Value W9_58471 = ({ const Value t122953[] = {TX(8296)}; call(G.half_737, undefined, t122953, uint32_t(1)); });
(void)({ const Value t122954 = P15_58470; ({ const Value t122955[] = {W9_58471}; invoke(t122954, NM(116), SITE(78176), t122955, uint32_t(1)); }); });
(void)({ const Value t122956 = P15_58470; ({ const Value t122957[] = {W9_58471, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t122956, NM(127), SITE(78177), t122957, uint32_t(4)); }); });
(void)({ const Value t122958 = P15_58470; ({ const Value t122959[] = {W9_58471, Value(0.4), TX(123), Value(0.7)}; invoke(t122958, NM(117), SITE(78178), t122959, uint32_t(4)); }); });
(void)({ const Value t122960 = P15_58470; ({ const Value t122961[] = {({ const Value t122962[] = {TX(8297)}; call(G.half_737, undefined, t122962, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.26)}), listed({Value(0.7), TX(281), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t122960, NM(127), SITE(78179), t122961, uint32_t(4)); }); });
(void)({ const Value t122963 = P15_58470; ({ const Value t122964[] = {({ const Value t122965[] = {TX(8298)}; call(G.half_737, undefined, t122965, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122963, NM(127), SITE(78180), t122964, uint32_t(4)); }); });
(void)({ const Value t122966 = P15_58470; ({ const Value t122967[] = {({ const Value t122968[] = {TX(8299)}; call(G.arch_738, undefined, t122968, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t122966, NM(117), SITE(78181), t122967, uint32_t(4)); }); });
Value H7_58472 = ({ const Value t122969[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box4_742, undefined, t122969, uint32_t(5)); });
(void)({ const Value t122970 = P15_58470; ({ const Value t122971[] = {H7_58472}; invoke(t122970, NM(116), SITE(78182), t122971, uint32_t(1)); }); });
(void)({ const Value t122972 = P15_58470; ({ const Value t122973[] = {H7_58472, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.25), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t122972, NM(127), SITE(78183), t122973, uint32_t(4)); }); });
(void)({ const Value t122974 = P15_58470; ({ const Value t122975[] = {H7_58472, Value(0.4), TX(123), Value(0.6)}; invoke(t122974, NM(117), SITE(78184), t122975, uint32_t(4)); }); });
(void)({ const Value t122976 = P15_58470; ({ const Value t122977[] = {({ const Value t122978[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box4_742, undefined, t122978, uint32_t(5)); }), TX(1973), Value(0.55)}; invoke(t122976, NM(116), SITE(78185), t122977, uint32_t(3)); }); });
(void)({ const Value t122979 = P15_58470; ({ const Value t122980[] = {TX(144), ({ const Value t122981[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box4_742, undefined, t122981, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t122979, NM(133), SITE(78186), t122980, uint32_t(3)); }); });
for (Walk t122982(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t122982.next();) { Value y_58474 = t122982.now();
(void)({ const Value t122983 = P15_58470; ({ const Value t122984[] = {glue({TX(8300), y_58474, TX(8301)}), Value(0.25), TX(70), Value(0.3)}; invoke(t122983, NM(128), SITE(78187), t122984, uint32_t(4)); }); });
}
(void)({ const Value t122985 = P15_58470; ({ const Value t122986[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t122985, NM(136), SITE(78188), t122986, uint32_t(4)); }); });
(void)({ const Value t122987 = P15_58470; ({ const Value t122988[] = {({ const Value t122989[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t122989, uint32_t(5)); }), TX(70)}; invoke(t122987, NM(116), SITE(78189), t122988, uint32_t(2)); }); });
(void)({ const Value t122990 = P15_58470; ({ const Value t122991[] = {({ const Value t122992[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t122992, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t122990, NM(117), SITE(78190), t122991, uint32_t(4)); }); });
(void)({ const Value t122993 = P15_58470; ({ const Value t122994[] = {({ const Value t122995[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box4_742, undefined, t122995, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t122993, NM(116), SITE(78191), t122994, uint32_t(2)); }); });
(void)({ const Value t122996 = P15_58470; ({ const Value t122997[] = {({ const Value t122998[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov4_741, undefined, t122998, uint32_t(3)); }), TX(152)}; invoke(t122996, NM(116), SITE(78192), t122997, uint32_t(2)); }); });
(void)({ const Value t122999 = P15_58470; ({ const Value t123000[] = {({ const Value t123001[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box4_742, undefined, t123001, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t122999, NM(116), SITE(78193), t123000, uint32_t(2)); }); });
(void)({ const Value t123002 = P15_58470; ({ const Value t123003[] = {({ const Value t123004[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box4_742, undefined, t123004, uint32_t(5)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t123002, NM(117), SITE(78194), t123003, uint32_t(4)); }); });
(void)({ const Value t123005 = P15_58470; ({ const Value t123006[] = {({ const Value t123007[] = {TX(8302)}; call(G.shut_739, undefined, t123007, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123005, NM(129), SITE(78195), t123006, uint32_t(3)); }); });
(void)({ const Value t123008 = P15_58470; ({ const Value t123009[] = {TX(279), ({ const Value t123010[] = {TX(8303)}; call(G.shut_739, undefined, t123010, uint32_t(1)); }), listed({Value(186.0), Value(34.0), Value(26.0)})}; invoke(t123008, NM(133), SITE(78196), t123009, uint32_t(3)); }); });
(void)({ const Value t123011 = P15_58470; ({ const Value t123012[] = {TX(143), ({ const Value t123013[] = {TX(8304)}; call(G.shut_739, undefined, t123013, uint32_t(1)); }), listed({Value(232.0), Value(78.0), Value(28.0)})}; invoke(t123011, NM(133), SITE(78197), t123012, uint32_t(3)); }); });
(void)({ const Value t123014 = P15_58470; ({ const Value t123015[] = {TX(60), ({ const Value t123016[] = {TX(8305)}; call(G.shut_739, undefined, t123016, uint32_t(1)); }), listed({Value(186.0), Value(24.0), Value(26.0)})}; invoke(t123014, NM(133), SITE(78198), t123015, uint32_t(3)); }); });
for (Walk t123017(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t123017.next();) { Value y_58475 = t123017.now();
(void)({ const Value t123018 = P15_58470; ({ const Value t123019[] = {glue({TX(133), y_58475, TX(8306)}), Value(0.22), TX(70), Value(0.32)}; invoke(t123018, NM(128), SITE(78199), t123019, uint32_t(4)); }); });
}
(void)({ const Value t123020 = P15_58470; ({ const Value t123021[] = {({ const Value t123022[] = {TX(8307)}; call(G.shut_739, undefined, t123022, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t123020, NM(135), SITE(78200), t123021, uint32_t(4)); }); });
Value B14_58473 = ({ const Value t123023[] = {TX(8308)}; call(G.half_737, undefined, t123023, uint32_t(1)); });
(void)({ const Value t123024 = P15_58470; ({ const Value t123025[] = {B14_58473}; invoke(t123024, NM(116), SITE(78201), t123025, uint32_t(1)); }); });
(void)({ const Value t123026 = P15_58470; ({ const Value t123027[] = {B14_58473, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1973), Value(0.7)}), listed({Value(0.53), TX(281), Value(0.55)}), listed({Value(0.55), TX(281), Value(0.16)}), listed({Value(0.88), TX(113), Value(0.06)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t123026, NM(127), SITE(78202), t123027, uint32_t(4)); }); });
(void)({ const Value t123028 = P15_58470; ({ const Value t123029[] = {({ const Value t123030[] = {TX(8309)}; call(G.arch_738, undefined, t123030, uint32_t(1)); }), Value(0.6), TX(123), Value(0.95)}; invoke(t123028, NM(117), SITE(78203), t123029, uint32_t(4)); }); });
(void)({ const Value t123031 = P15_58470; ({ const Value t123032[] = {({ const Value t123033[] = {TX(8310)}; call(G.arch_738, undefined, t123033, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t123031, NM(117), SITE(78204), t123032, uint32_t(4)); }); });
(void)({ const Value t123034 = P15_58470; ({ const Value t123035[] = {({ const Value t123036[] = {TX(8311)}; call(G.run2_740, undefined, t123036, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t123034, NM(128), SITE(78205), t123035, uint32_t(4)); }); });
(void)({ const Value t123037 = P15_58470; ({ const Value t123038[] = {({ const Value t123039[] = {TX(8312)}; call(G.half_737, undefined, t123039, uint32_t(1)); }), TX(70)}; invoke(t123037, NM(116), SITE(78206), t123038, uint32_t(2)); }); });
(void)({ const Value t123040 = P15_58470; ({ const Value t123041[] = {TX(8313), Value(1.2), TX(281)}; invoke(t123040, NM(117), SITE(78207), t123041, uint32_t(3)); }); });
(void)({ const Value t123042 = P15_58470; ({ const Value t123043[] = {({ const Value t123044[] = {TX(8314)}; call(G.shut_739, undefined, t123044, uint32_t(1)); }), TX(70)}; invoke(t123042, NM(116), SITE(78208), t123043, uint32_t(2)); }); });
(void)({ const Value t123045 = P15_58470; ({ const Value t123046[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t123045, NM(153), SITE(78209), t123046, uint32_t(5)); }); });
(void)({ const Value t123047 = P15_58470; ({ const Value t123048[] = {({ const Value t123049[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov4_741, undefined, t123049, uint32_t(4)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t123047, NM(117), SITE(78210), t123048, uint32_t(4)); }); });
(void)({ const Value t123050 = P15_58470; ({ const Value t123051[] = {({ const Value t123052[] = {TX(8315)}; call(G.run2_740, undefined, t123052, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123050, NM(128), SITE(78211), t123051, uint32_t(4)); }); });
(void)({ const Value t123053 = P15_58470; ({ const Value t123054[] = {({ const Value t123055[] = {TX(8316)}; call(G.shut_739, undefined, t123055, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t123053, NM(135), SITE(78212), t123054, uint32_t(4)); }); });
(void)({ const Value t123056 = P15_58470; ({ const Value t123057[] = {({ const Value t123058[] = {TX(8317)}; call(G.run2_740, undefined, t123058, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123056, NM(128), SITE(78213), t123057, uint32_t(4)); }); });
return undefined;
}
// front 26018
Value w8747(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58526 = c[0]; 
Value wood5_58527 = listed({Value(168.0), Value(118.0), Value(66.0)}); Value steel_58528 = listed({Value(150.0), Value(156.0), Value(160.0)});
(void)({ const Value t123467 = P15_58526; invoke(t123467, NM(200), SITE(78343), nullptr, uint32_t(0)); });
(void)({ const Value t123468 = P15_58526; ({ const Value t123469[] = {({ const Value t123470[] = {Value(0.0), Value(65.0), Value(15.4), Value(8.0)}; call(G.ov4_741, undefined, t123470, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t123468, NM(116), SITE(78344), t123469, uint32_t(2)); }); });
(void)({ const Value t123471 = P15_58526; ({ const Value t123472[] = {({ const Value t123473[] = {Value(0.0), Value(65.0), Value(12.6), Value(5.8)}; call(G.ov4_741, undefined, t123473, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t123471, NM(116), SITE(78345), t123472, uint32_t(2)); }); });
(void)({ const Value t123474 = P15_58526; ({ const Value t123475[] = {({ const Value t123476[] = {Value(0.0), Value(65.0), Value(12.6), Value(5.8)}; call(G.ov4_741, undefined, t123476, uint32_t(4)); }), wood5_58527, Value(0.0)}; invoke(t123474, NM(116), SITE(78346), t123475, uint32_t(3)); }); });
(void)({ const Value t123477 = P15_58526; ({ const Value t123478[] = {TX(8382), Value(2.6), steel_58528, Value(1.0)}; invoke(t123477, NM(128), SITE(78347), t123478, uint32_t(4)); }); });
(void)({ const Value t123479 = P15_58526; ({ const Value t123480[] = {({ const Value t123481[] = {Value((-19.0)), Value(31.0), Value(38.0), Value(8.0), Value(1.0)}; call(G.box4_742, undefined, t123481, uint32_t(5)); }), Value(31.0), Value(39.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)})})})}; invoke(t123479, NM(135), SITE(78348), t123480, uint32_t(4)); }); });
(void)({ const Value t123482 = P15_58526; ({ const Value t123483[] = {({ const Value t123484[] = {Value((-20.0)), Value(25.0), Value(40.0), Value(5.6)}; call(G.box4_742, undefined, t123484, uint32_t(4)); }), Value(25.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58527})})}; invoke(t123482, NM(135), SITE(78349), t123483, uint32_t(4)); }); });
(void)({ const Value t123485 = P15_58526; ({ const Value t123486[] = {({ const Value t123487[] = {Value((-28.0)), Value(27.0), Value(56.0), Value(6.0), Value(1.0)}; call(G.box4_742, undefined, t123487, uint32_t(5)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), listed({Value(112.0), Value(78.0), Value(44.0)})}), listed({Value(1.0), listed({Value(184.0), Value(134.0), Value(80.0)})})})}; invoke(t123485, NM(135), SITE(78350), t123486, uint32_t(4)); }); });
for (Walk t123488(listed({Value((-1.0)), Value(1.0)})); t123488.next();) { Value s2_58529 = t123488.now();
{
(void)({ const Value t123489 = P15_58526; ({ const Value t123490[] = {({ const Value t123491[] = {Value(((num(s2_58529) * 13.0) - 7.0)), Value(32.0), Value(14.0), Value(19.0), Value(1.0)}; call(G.box4_742, undefined, t123491, uint32_t(5)); }), Value(32.0), Value(51.0), listed({listed({Value(0.0), listed({Value(124.0), Value(84.0), Value(46.0)})}), listed({Value(1.0), listed({Value(180.0), Value(130.0), Value(76.0)})})})}; invoke(t123489, NM(135), SITE(78351), t123490, uint32_t(4)); }); });
(void)({ const Value t123492 = P15_58526; ({ const Value t123493[] = {({ const Value t123494[] = {Value((num(s2_58529) * 24.0)), Value(32.5), Value(1.4)}; call(G.ov4_741, undefined, t123494, uint32_t(3)); }), steel_58528}; invoke(t123492, NM(116), SITE(78352), t123493, uint32_t(2)); }); });
}
}
return undefined;
}
// rear 28461
Value w8871(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59046 = c[0]; 
Value D11_59047 = ({ const Value t127236[] = {G.B10_815}; call(G.sym_803, undefined, t127236, uint32_t(1)); });
(void)({ const Value t127237 = P15_59046; ({ const Value t127238[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t127237, NM(150), SITE(79656), t127238, uint32_t(3)); }); });
(void)({ const Value t127239[] = {P15_59046, Value(124.0), Value(14.0), Value(33.0)}; call(G.under2_809, undefined, t127239, uint32_t(4)); });
(void)({ const Value t127240 = P15_59046; ({ const Value t127241[] = {D11_59047}; invoke(t127240, NM(116), SITE(79657), t127241, uint32_t(1)); }); });
(void)({ const Value t127242[] = {P15_59046, D11_59047, Value(87.0), Value(25.0), Value(144.0)}; call(G.round6_807, undefined, t127242, uint32_t(5)); });
(void)({ const Value t127243[] = {P15_59046, D11_59047, Value(57.0), Value(62.6), Value(65.4), TX(113), Value(0.55)}; call(G.band3_808, undefined, t127243, uint32_t(7)); });
(void)({ const Value t127244[] = {P15_59046, D11_59047, Value(34.0), Value(46.0), Value(58.0), TX(281), Value(0.4)}; call(G.band3_808, undefined, t127244, uint32_t(7)); });
(void)({ const Value t127245[] = {P15_59046, TX(9042), TX(9043), Value(104.0), Value(136.0)}; call(G.pane3_810, undefined, t127245, uint32_t(5)); });
(void)({ const Value t127246 = P15_59046; ({ const Value t127247[] = {TX(9044), Value(0.4), TX(123), Value(0.3)}; invoke(t127246, NM(128), SITE(79658), t127247, uint32_t(4)); }); });
(void)({ const Value t127248 = P15_59046; ({ const Value t127249[] = {TX(9045), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.4), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t127248, NM(127), SITE(79659), t127249, uint32_t(4)); }); });
(void)({ const Value t127250 = P15_59046; ({ const Value t127251[] = {TX(9046), Value(0.5), TX(123), Value(0.55)}; invoke(t127250, NM(117), SITE(79660), t127251, uint32_t(4)); }); });
(void)({ const Value t127252 = P15_59046; ({ const Value t127253[] = {TX(9047), Value(0.55), TX(123), Value(0.85)}; invoke(t127252, NM(128), SITE(79661), t127253, uint32_t(4)); }); });
(void)({ const Value t127254 = P15_59046; ({ const Value t127255[] = {TX(9048), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t127254, NM(135), SITE(79662), t127255, uint32_t(4)); }); });
(void)({ const Value t127256 = P15_59046; ({ const Value t127257[] = {({ const Value t127258[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_805, undefined, t127258, uint32_t(3)); }), TX(281)}; invoke(t127256, NM(116), SITE(79663), t127257, uint32_t(2)); }); });
(void)({ const Value t127259 = P15_59046; ({ const Value t127260[] = {({ const Value t127261[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_805, undefined, t127261, uint32_t(3)); }), TX(152)}; invoke(t127259, NM(116), SITE(79664), t127260, uint32_t(2)); }); });
(void)({ const Value t127262 = P15_59046; ({ const Value t127263[] = {TX(9049), Value(0.9), TX(70)}; invoke(t127262, NM(117), SITE(79665), t127263, uint32_t(3)); }); });
(void)({ const Value t127264 = P15_59046; ({ const Value t127265[] = {TX(9050), Value(0.7), TX(70), Value(0.9)}; invoke(t127264, NM(117), SITE(79666), t127265, uint32_t(4)); }); });
(void)({ const Value t127266 = P15_59046; ({ const Value t127267[] = {({ const Value t127268[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_805, undefined, t127268, uint32_t(4)); }), TX(70)}; invoke(t127266, NM(116), SITE(79667), t127267, uint32_t(2)); }); });
Value L5_59048 = TX(9051);
(void)({ const Value t127269 = P15_59046; ({ const Value t127270[] = {L5_59048, TX(70)}; invoke(t127269, NM(129), SITE(79668), t127270, uint32_t(2)); }); });
(void)({ const Value t127271 = P15_59046; ({ const Value t127272[] = {TX(60), TX(9052), listed({Value(168.0), Value(28.0), Value(30.0)})}; invoke(t127271, NM(133), SITE(79669), t127272, uint32_t(3)); }); });
Value C7_59049 = TX(9053);
(void)({ const Value t127273 = P15_59046; ({ const Value t127274[] = {C7_59049, listed({Value(178.0), Value(183.0), Value(187.0)})}; invoke(t127273, NM(129), SITE(79670), t127274, uint32_t(2)); }); });
(void)({ const Value t127275 = P15_59046; ({ const Value t127276[] = {C7_59049, Value(68.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t127275, NM(135), SITE(79671), t127276, uint32_t(4)); }); });
(void)({ const Value t127277 = P15_59046; ({ const Value t127278[] = {C7_59049, Value(0.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.8)}; invoke(t127277, NM(128), SITE(79672), t127278, uint32_t(4)); }); });
for (Walk t127279(listed({Value(84.0), Value(86.6), Value(89.0)})); t127279.next();) { Value y_59052 = t127279.now();
(void)({ const Value t127280 = P15_59046; ({ const Value t127281[] = {glue({TX(89), Value((56.0 - ((89.0 - num(y_59052)) * 0.5))), TX(1), y_59052, TX(7205), add(y_59052, Value(0.8))}), Value(0.22), TX(70), Value(0.3)}; invoke(t127280, NM(128), SITE(79673), t127281, uint32_t(4)); }); });
}
for (Walk t127282(listed({listed({TX(144), Value(56.0), Value(73.8), Value(4.5)}), listed({TX(143), Value(69.4), Value(74.9), Value(5.3)})})); t127282.next();) { const Value t127283 = listOf(t127282.now()); Value k_59053 = element(t127283, 0.0); Value x_59054 = element(t127283, 1.0); Value y_59055 = element(t127283, 2.0); Value r4_59056 = element(t127283, 3.0);
{
(void)({ const Value t127284 = P15_59046; ({ const Value t127285[] = {({ const Value t127286[] = {x_59054, y_59055, add(r4_59056, Value(0.7))}; call(G.ell_805, undefined, t127286, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t127284, NM(129), SITE(79674), t127285, uint32_t(2)); }); });
(void)({ const Value t127287 = P15_59046; ({ const Value t127288[] = {k_59053, ({ const Value t127289[] = {x_59054, y_59055, r4_59056}; call(G.ell_805, undefined, t127289, uint32_t(3)); }), listed({Value(206.0), Value(211.0), Value(214.0)})}; invoke(t127287, NM(133), SITE(79675), t127288, uint32_t(3)); }); });
(void)({ const Value t127290 = P15_59046; ({ const Value t127291[] = {({ const Value t127292[] = {x_59054, y_59055, Value((num(r4_59056) * 0.55))}; call(G.ell_805, undefined, t127292, uint32_t(3)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(131.0)}), Value(0.8)}; invoke(t127290, NM(128), SITE(79676), t127291, uint32_t(4)); }); });
(void)({ const Value t127293 = P15_59046; ({ const Value t127294[] = {({ const Value t127295[] = {Value((num(x_59054) - (num(r4_59056) * 0.3))), add(y_59055, Value((num(r4_59056) * 0.4))), Value((num(r4_59056) * 0.32)), Value((num(r4_59056) * 0.2))}; call(G.ell_805, undefined, t127295, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t127293, NM(129), SITE(79677), t127294, uint32_t(3)); }); });
}
}
(void)({ const Value t127296 = P15_59046; ({ const Value t127297[] = {L5_59048, Value(0.5), TX(123), Value(0.8)}; invoke(t127296, NM(128), SITE(79678), t127297, uint32_t(4)); }); });
(void)({ const Value t127298 = P15_59046; ({ const Value t127299[] = {TX(9054), Value(0.5), TX(123), Value(0.75)}; invoke(t127298, NM(128), SITE(79679), t127299, uint32_t(4)); }); });
Value N8_59050 = TX(9055);
(void)({ const Value t127300 = P15_59046; ({ const Value t127301[] = {N8_59050, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.8), TX(281), Value(0.75)}), listed({Value(1.0), TX(1973), Value(0.85)})})}; invoke(t127300, NM(127), SITE(79680), t127301, uint32_t(4)); }); });
(void)({ const Value t127302 = P15_59046; ({ const Value t127303[] = {N8_59050, Value(0.4), TX(123), Value(0.5)}; invoke(t127302, NM(117), SITE(79681), t127303, uint32_t(4)); }); });
(void)({ const Value t127304 = P15_59046; ({ const Value t127305[] = {({ const Value t127306[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t127306, uint32_t(5)); }), TX(70)}; invoke(t127304, NM(116), SITE(79682), t127305, uint32_t(2)); }); });
(void)({ const Value t127307 = P15_59046; ({ const Value t127308[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t127307, NM(136), SITE(79683), t127308, uint32_t(4)); }); });
(void)({ const Value t127309 = P15_59046; ({ const Value t127310[] = {TX(9056), TX(70)}; invoke(t127309, NM(116), SITE(79684), t127310, uint32_t(2)); }); });
(void)({ const Value t127311 = P15_59046; ({ const Value t127312[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t127311, NM(153), SITE(79685), t127312, uint32_t(5)); }); });
(void)({ const Value t127313 = P15_59046; ({ const Value t127314[] = {TX(9057), Value(0.5), TX(123), Value(0.6)}; invoke(t127313, NM(128), SITE(79686), t127314, uint32_t(4)); }); });
Value G23_59051 = TX(9058);
(void)({ const Value t127315 = P15_59046; ({ const Value t127316[] = {G23_59051}; invoke(t127315, NM(116), SITE(79687), t127316, uint32_t(1)); }); });
(void)({ const Value t127317 = P15_59046; ({ const Value t127318[] = {G23_59051, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1973), Value(0.6)}), listed({Value(0.6), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t127317, NM(127), SITE(79688), t127318, uint32_t(4)); }); });
(void)({ const Value t127319 = P15_59046; ({ const Value t127320[] = {TX(9059), Value(0.5), TX(123), Value(0.8)}; invoke(t127319, NM(117), SITE(79689), t127320, uint32_t(4)); }); });
(void)({ const Value t127321 = P15_59046; ({ const Value t127322[] = {TX(287), TX(9060)}; invoke(t127321, NM(133), SITE(79690), t127322, uint32_t(2)); }); });
if (!truthy(get(get(P15_59046, NM(171), SITE(79691)), NM(1194), SITE(79692)))) {
{
Value U2_59057 = TX(9061);
(void)({ const Value t127323 = P15_59046; ({ const Value t127324[] = {U2_59057}; invoke(t127323, NM(129), SITE(79693), t127324, uint32_t(1)); }); });
(void)({ const Value t127325 = P15_59046; ({ const Value t127326[] = {TX(9061), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1973), Value(0.6)}), listed({Value(0.45), TX(1973), Value(0.15)}), listed({Value(1.0), TX(1973), Value(0.5)})})}; invoke(t127325, NM(131), SITE(79694), t127326, uint32_t(4)); }); });
(void)({ const Value t127327 = P15_59046; ({ const Value t127328[] = {TX(9062), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1973), Value(0.6)}), listed({Value(0.45), TX(1973), Value(0.15)}), listed({Value(1.0), TX(1973), Value(0.5)})})}; invoke(t127327, NM(131), SITE(79695), t127328, uint32_t(4)); }); });
(void)({ const Value t127329 = P15_59046; ({ const Value t127330[] = {U2_59057, Value(0.4), TX(123), Value(0.6)}; invoke(t127329, NM(128), SITE(79696), t127330, uint32_t(4)); }); });
Value W9_59058 = TX(9063);
(void)({ const Value t127331 = P15_59046; ({ const Value t127332[] = {W9_59058}; invoke(t127331, NM(116), SITE(79697), t127332, uint32_t(1)); }); });
(void)({ const Value t127333 = P15_59046; ({ const Value t127334[] = {W9_59058, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1973), Value(0.7)}), listed({Value(0.5), TX(281), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t127333, NM(127), SITE(79698), t127334, uint32_t(4)); }); });
(void)({ const Value t127335 = P15_59046; ({ const Value t127336[] = {W9_59058, Value(0.4), TX(123), Value(0.6)}; invoke(t127335, NM(117), SITE(79699), t127336, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 29564
Value w8910(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59263 = c[0]; 
Value D11_59264 = ({ const Value t129091[] = {G.B23_829}; call(G.sym_803, undefined, t129091, uint32_t(1)); }); Value T6_59265 = (truthy(get(get(P15_59263, NM(171), SITE(80405)), NM(328), SITE(80406))) ? TX(165) : TX(120));
(void)({ const Value t129092 = P15_59263; ({ const Value t129093[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t129092, NM(150), SITE(80407), t129093, uint32_t(3)); }); });
(void)({ const Value t129094 = P15_59263; ({ const Value t129095[] = {TX(9469), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t129094, NM(116), SITE(80408), t129095, uint32_t(2)); }); });
(void)({ const Value t129096 = P15_59263; ({ const Value t129097[] = {TX(9470), Value(0.5), TX(129), Value(0.7)}; invoke(t129096, NM(117), SITE(80409), t129097, uint32_t(4)); }); });
(void)({ const Value t129098 = P15_59263; ({ const Value t129099[] = {D11_59264, T6_59265}; invoke(t129098, NM(116), SITE(80410), t129099, uint32_t(2)); }); });
(void)f8911(D11_59264, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P15_59263);
(void)({ const Value t129100 = P15_59263; ({ const Value t129101[] = {TX(9471), TX(70), Value(0.6)}; invoke(t129100, NM(116), SITE(80411), t129101, uint32_t(3)); }); });
(void)({ const Value t129102 = P15_59263; ({ const Value t129103[] = {TX(9472), TX(120)}; invoke(t129102, NM(129), SITE(80412), t129103, uint32_t(2)); }); });
(void)({ const Value t129104 = P15_59263; ({ const Value t129105[] = {TX(9472), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129104, NM(135), SITE(80413), t129105, uint32_t(4)); }); });
(void)({ const Value t129106 = P15_59263; ({ const Value t129107[] = {TX(9473), Value(0.4), TX(70), Value(0.4)}; invoke(t129106, NM(128), SITE(80414), t129107, uint32_t(4)); }); });
Value C7_59267 = TX(9474);
(void)({ const Value t129108 = P15_59263; ({ const Value t129109[] = {C7_59267, TX(120)}; invoke(t129108, NM(129), SITE(80415), t129109, uint32_t(2)); }); });
(void)({ const Value t129110 = P15_59263; ({ const Value t129111[] = {TX(9475), T6_59265}; invoke(t129110, NM(129), SITE(80416), t129111, uint32_t(2)); }); });
(void)({ const Value t129112 = P15_59263; ({ const Value t129113[] = {C7_59267, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t129112, NM(135), SITE(80417), t129113, uint32_t(4)); }); });
(void)({ const Value t129114 = P15_59263; ({ const Value t129115[] = {TX(9476), TX(70)}; invoke(t129114, NM(129), SITE(80418), t129115, uint32_t(2)); }); });
{ double i_59275 = 0.0;
for (; (i_59275 < 4.0); (i_59275 = (i_59275 + 1.0))) {
(void)({ const Value t129117 = P15_59263; ({ const Value t129118[] = {glue({TX(89), Value((62.6 - i_59275)), TX(1), Value((55.6 - (i_59275 * 7.0))), TX(9477)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t129117, NM(128), SITE(80419), t129118, uint32_t(4)); }); });
} }
(void)({ const Value t129119 = P15_59263; ({ const Value t129120[] = {C7_59267, Value(0.4), TX(123), Value(0.7)}; invoke(t129119, NM(128), SITE(80420), t129120, uint32_t(4)); }); });
Value O2_59268 = TX(9478);
(void)({ const Value t129121 = P15_59263; ({ const Value t129122[] = {O2_59268, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t129121, NM(116), SITE(80421), t129122, uint32_t(2)); }); });
(void)({ const Value t129123 = P15_59263; ({ const Value t129124[] = {O2_59268, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(129), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t129123, NM(127), SITE(80422), t129124, uint32_t(4)); }); });
(void)({ const Value t129125 = P15_59263; ({ const Value t129126[] = {TX(9479), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t129125, NM(116), SITE(80423), t129126, uint32_t(2)); }); });
(void)({ const Value t129127 = P15_59263; ({ const Value t129128[] = {({ const Value t129129[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_805, undefined, t129129, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t129127, NM(116), SITE(80424), t129128, uint32_t(2)); }); });
(void)({ const Value t129130 = P15_59263; ({ const Value t129131[] = {({ const Value t129132[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_805, undefined, t129132, uint32_t(3)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t129130, NM(117), SITE(80425), t129131, uint32_t(4)); }); });
(void)({ const Value t129133 = P15_59263; ({ const Value t129134[] = {({ const Value t129135[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_805, undefined, t129135, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t129133, NM(116), SITE(80426), t129134, uint32_t(2)); }); });
(void)({ const Value t129136 = P15_59263; ({ const Value t129137[] = {TX(9480), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t129136, NM(128), SITE(80427), t129137, uint32_t(4)); }); });
(void)({ const Value t129138 = P15_59263; ({ const Value t129139[] = {TX(9481), Value(0.4), TX(152), Value(0.6)}; invoke(t129138, NM(128), SITE(80428), t129139, uint32_t(4)); }); });
(void)({ const Value t129140 = P15_59263; ({ const Value t129141[] = {TX(9482), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t129140, NM(128), SITE(80429), t129141, uint32_t(4)); }); });
(void)({ const Value t129142 = P15_59263; ({ const Value t129143[] = {TX(9483), TX(152)}; invoke(t129142, NM(116), SITE(80430), t129143, uint32_t(2)); }); });
(void)({ const Value t129144 = P15_59263; ({ const Value t129145[] = {TX(9484), Value(0.4), TX(123), Value(0.7)}; invoke(t129144, NM(117), SITE(80431), t129145, uint32_t(4)); }); });
(void)({ const Value t129146 = P15_59263; ({ const Value t129147[] = {({ const Value t129148[] = {Value(36.0), Value(50.4), Value(6.8), Value(5.6), Value(0.6)}; call(G.box5_806, undefined, t129148, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t129146, NM(129), SITE(80432), t129147, uint32_t(2)); }); });
(void)({ const Value t129149 = P15_59263; ({ const Value t129150[] = {TX(143), ({ const Value t129151[] = {Value(36.0), Value(50.4), Value(5.6), Value(4.6), Value(0.5)}; call(G.box5_806, undefined, t129151, uint32_t(5)); })}; invoke(t129149, NM(133), SITE(80433), t129150, uint32_t(2)); }); });
(void)({ const Value t129152 = P15_59263; ({ const Value t129153[] = {({ const Value t129154[] = {Value(32.4), Value(42.6), Value(13.0), Value(4.6), Value(0.8)}; call(G.box5_806, undefined, t129154, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t129152, NM(129), SITE(80434), t129153, uint32_t(2)); }); });
(void)({ const Value t129155 = P15_59263; ({ const Value t129156[] = {TX(60), ({ const Value t129157[] = {Value(32.4), Value(42.6), Value(11.8), Value(3.6), Value(0.5)}; call(G.box5_806, undefined, t129157, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t129155, NM(133), SITE(80435), t129156, uint32_t(3)); }); });
(void)({ const Value t129158 = P15_59263; ({ const Value t129159[] = {({ const Value t129160[] = {Value(0.0), Value(53.0), Value(12.4), Value(4.4), Value(0.6)}; call(G.box5_806, undefined, t129160, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t129158, NM(116), SITE(80436), t129159, uint32_t(2)); }); });
(void)({ const Value t129161 = P15_59263; ({ const Value t129162[] = {TX(287), ({ const Value t129163[] = {Value(0.0), Value(53.0), Value(11.2), Value(3.4), Value(0.5)}; call(G.box5_806, undefined, t129163, uint32_t(5)); }), listed({Value(150.0), Value(24.0), Value(30.0)})}; invoke(t129161, NM(133), SITE(80437), t129162, uint32_t(3)); }); });
if (!truthy(get(get(P15_59263, NM(171), SITE(80438)), NM(1194), SITE(80439)))) {
{
(void)({ const Value t129164 = P15_59263; ({ const Value t129165[] = {TX(9485), Value(1.6), TX(70), Value(1.0)}; invoke(t129164, NM(128), SITE(80440), t129165, uint32_t(4)); }); });
(void)({ const Value t129166 = P15_59263; ({ const Value t129167[] = {TX(9486), Value(0.35), TX(129), Value(0.8)}; invoke(t129166, NM(128), SITE(80441), t129167, uint32_t(4)); }); });
Value W9_59276 = TX(9487);
(void)({ const Value t129168 = P15_59263; ({ const Value t129169[] = {W9_59276, TX(120)}; invoke(t129168, NM(116), SITE(80442), t129169, uint32_t(2)); }); });
(void)({ const Value t129170 = P15_59263; ({ const Value t129171[] = {W9_59276, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(281), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.3)}), listed({Value(0.8), TX(120), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t129170, NM(127), SITE(80443), t129171, uint32_t(4)); }); });
(void)({ const Value t129172 = P15_59263; ({ const Value t129173[] = {W9_59276, Value(0.4), TX(123), Value(0.7)}; invoke(t129172, NM(117), SITE(80444), t129173, uint32_t(4)); }); });
(void)({ const Value t129174 = P15_59263; ({ const Value t129175[] = {TX(9488), Value(0.4), TX(123), Value(0.4)}; invoke(t129174, NM(117), SITE(80445), t129175, uint32_t(4)); }); });
for (Walk t129176(listed({Value(1.0), Value((-1.0))})); t129176.next();) { Value s2_59277 = t129176.now();
{
(void)({ const Value t129177 = P15_59263; ({ const Value t129178[] = {glue({TX(89), Value((num(s2_59277) * 90.6)), TX(9489), Value((num(s2_59277) * 93.0)), TX(9489), Value((num(s2_59277) * 93.0)), TX(9490), Value((num(s2_59277) * 90.6)), TX(9491)}), TX(120)}; invoke(t129177, NM(116), SITE(80446), t129178, uint32_t(2)); }); });
(void)({ const Value t129179 = P15_59263; ({ const Value t129180[] = {glue({TX(89), Value((num(s2_59277) * 90.6)), TX(9489), Value((num(s2_59277) * 93.0)), TX(9489), Value((num(s2_59277) * 93.0)), TX(9490), Value((num(s2_59277) * 90.6)), TX(9491)}), TX(281), Value(0.3)}; invoke(t129179, NM(116), SITE(80447), t129180, uint32_t(3)); }); });
(void)({ const Value t129181 = P15_59263; ({ const Value t129182[] = {glue({TX(89), Value((num(s2_59277) * 90.6)), TX(9489), Value((num(s2_59277) * 93.0)), TX(9489), Value((num(s2_59277) * 93.0)), TX(9490), Value((num(s2_59277) * 90.6)), TX(9491)}), Value(0.35), TX(123), Value(0.7)}; invoke(t129181, NM(117), SITE(80448), t129182, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t129183 = P15_59263; ({ const Value t129184[] = {TX(9492), TX(120)}; invoke(t129183, NM(129), SITE(80449), t129184, uint32_t(2)); }); });
(void)({ const Value t129185 = P15_59263; ({ const Value t129186[] = {TX(9493), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t129185, NM(129), SITE(80450), t129186, uint32_t(2)); }); });
return undefined;
}
// sec3 29770
Value w8924(const Call& c) { (void)c;     Value p_59356 = c[0]; 
return ({ const Value t129449 = p_59356; ({ const Value t129450[] = {Value(function(w8925, "", 1, {}, 2))}; invoke(t129449, NM(16), SITE(80550), t129450, uint32_t(1)); }); });
}
// wheelM 29842
Value w8941(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59436 = c[0]; 
(void)({ const Value t129582[] = {P15_59436, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_848, undefined, t129582, uint32_t(4)); });
(void)({ const Value t129583 = P15_59436; ({ const Value t129584[] = {TX(9541), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t129583, NM(129), SITE(80602), t129584, uint32_t(2)); }); });
(void)({ const Value t129585 = P15_59436; ({ const Value t129586[] = {TX(9542), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t129585, NM(116), SITE(80603), t129586, uint32_t(2)); }); });
(void)({ const Value t129587 = P15_59436; ({ const Value t129588[] = {TX(9543), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t129587, NM(116), SITE(80604), t129588, uint32_t(2)); }); });
(void)({ const Value t129589 = P15_59436; ({ const Value t129590[] = {TX(9544), TX(59)}; invoke(t129589, NM(116), SITE(80605), t129590, uint32_t(2)); }); });
(void)({ const Value t129591 = P15_59436; ({ const Value t129592[] = {TX(9545), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t129591, NM(116), SITE(80606), t129592, uint32_t(2)); }); });
(void)({ const Value t129593 = P15_59436; ({ const Value t129594[] = {TX(9545), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(129), Value(0.3)})})}; invoke(t129593, NM(127), SITE(80607), t129594, uint32_t(4)); }); });
(void)({ const Value t129595 = P15_59436; ({ const Value t129596[] = {({ const Value t129597[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_838, undefined, t129597, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t129595, NM(117), SITE(80608), t129596, uint32_t(4)); }); });
(void)({ const Value t129598 = P15_59436; ({ const Value t129599[] = {({ const Value t129600[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_837, undefined, t129600, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t129598, NM(129), SITE(80609), t129599, uint32_t(2)); }); });
return undefined;
}
// dash 32166
Value w9033(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60003 = c[0]; 
Value T6_60004 = TX(10344);
(void)({ const Value t133527 = P15_60003; ({ const Value t133528[] = {T6_60004, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t133527, NM(116), SITE(82138), t133528, uint32_t(2)); }); });
(void)({ const Value t133529 = P15_60003; ({ const Value t133530[] = {TX(10345), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t133529, NM(127), SITE(82139), t133530, uint32_t(4)); }); });
(void)({ const Value t133531 = P15_60003; ({ const Value t133532[] = {TX(10346), Value(0.35), TX(70), Value(0.8)}; invoke(t133531, NM(117), SITE(82140), t133532, uint32_t(4)); }); });
(void)({ const Value t133533 = P15_60003; ({ const Value t133534[] = {TX(10347), TX(152)}; invoke(t133533, NM(116), SITE(82141), t133534, uint32_t(2)); }); });
for (Walk t133535(listed({Value((-1.0)), Value(1.0)})); t133535.next();) { Value s2_60007 = t133535.now();
(void)({ const Value t133536 = P15_60003; ({ const Value t133537[] = {glue({TX(89), Value((num(s2_60007) * 2.2)), TX(10348), Value((num(s2_60007) * 5.4)), TX(10349), Value((num(s2_60007) * 2.2)), TX(10350)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t133536, NM(116), SITE(82142), t133537, uint32_t(2)); }); });
}
for (Walk t133538(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t133538.next();) { const Value t133539 = listOf(t133538.now()); Value x_60008 = element(t133539, 0.0); Value y_60009 = element(t133539, 1.0); Value c2_60010 = element(t133539, 2.0);
{
(void)({ const Value t133540 = P15_60003; ({ const Value t133541[] = {({ const Value t133542[] = {x_60008, y_60009, Value(1.9)}; call(G.ell_805, undefined, t133542, uint32_t(3)); }), TX(70)}; invoke(t133540, NM(116), SITE(82143), t133541, uint32_t(2)); }); });
(void)({ const Value t133543 = P15_60003; ({ const Value t133544[] = {({ const Value t133545[] = {x_60008, y_60009, Value(1.6)}; call(G.ell_805, undefined, t133545, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t133543, NM(117), SITE(82144), t133544, uint32_t(4)); }); });
(void)({ const Value t133546 = P15_60003; ({ const Value t133547[] = {({ const Value t133548[] = {x_60008, y_60009, Value(1.0)}; call(G.ell_805, undefined, t133548, uint32_t(3)); }), c2_60010}; invoke(t133546, NM(116), SITE(82145), t133547, uint32_t(2)); }); });
}
}
Value A3_60005 = TX(10351);
(void)({ const Value t133549 = P15_60003; ({ const Value t133550[] = {A3_60005, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t133549, NM(127), SITE(82146), t133550, uint32_t(4)); }); });
{
Value c2_60011 = get(P15_60003, NM(186), SITE(82147));
(void)({ const Value t133551 = c2_60011; invoke(t133551, NM(35), SITE(82148), nullptr, uint32_t(0)); });
(void)({ const Value t133552 = c2_60011; ({ const Value t133553[] = {({ const Value t133554[] = {A3_60005}; construct(global(NM(274), SITE(82149)), t133554, uint32_t(1)); })}; invoke(t133552, NM(121), SITE(82150), t133553, uint32_t(1)); }); });
{ double y_60012 = (-36.6); double i_60013 = 0.0;
for (; (y_60012 < (-21.0)); (void)(y_60012 = (y_60012 + 0.8)), (i_60013 = (i_60013 + 1.0))) {
(void)({ const Value t133556 = P15_60003; ({ const Value t133557[] = {glue({TX(10352), Value(y_60012), TX(10353), Value(y_60012)}), Value(0.22), (truthy(Jmod(i_60013, 2.0)) ? TX(92) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t133556, NM(117), SITE(82151), t133557, uint32_t(4)); }); });
} }
{ double x_60014 = 18.6;
for (; (x_60014 < 53.0); (void)(x_60014 = (x_60014 + 0.8))) {
(void)({ const Value t133559 = P15_60003; ({ const Value t133560[] = {glue({TX(89), Value(x_60014), TX(10354), Value(x_60014), TX(10355)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t133559, NM(117), SITE(82152), t133560, uint32_t(4)); }); });
} }
(void)({ const Value t133561 = c2_60011; invoke(t133561, NM(40), SITE(82153), nullptr, uint32_t(0)); });
}
(void)({ const Value t133562 = P15_60003; ({ const Value t133563[] = {A3_60005, Value(0.4), TX(70), Value(0.8)}; invoke(t133562, NM(117), SITE(82154), t133563, uint32_t(4)); }); });
(void)({ const Value t133564 = P15_60003; ({ const Value t133565[] = {({ const Value t133566[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_805, undefined, t133566, uint32_t(3)); }), TX(70)}; invoke(t133564, NM(116), SITE(82155), t133565, uint32_t(2)); }); });
(void)({ const Value t133567 = P15_60003; ({ const Value t133568[] = {({ const Value t133569[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_805, undefined, t133569, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t133567, NM(117), SITE(82156), t133568, uint32_t(4)); }); });
(void)({ const Value t133570 = P15_60003; ({ const Value t133571[] = {({ const Value t133572[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_805, undefined, t133572, uint32_t(3)); }), TX(152)}; invoke(t133570, NM(116), SITE(82157), t133571, uint32_t(2)); }); });
(void)({ const Value t133573 = P15_60003; ({ const Value t133574[] = {TX(10356), Value(0.9), TX(152), Value(1.0)}; invoke(t133573, NM(117), SITE(82158), t133574, uint32_t(4)); }); });
(void)({ const Value t133575 = P15_60003; ({ const Value t133576[] = {TX(10357), Value(0.25), TX(92), Value(0.8)}; invoke(t133575, NM(117), SITE(82159), t133576, uint32_t(4)); }); });
for (Walk t133577(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t133577.next();) { Value x_60015 = t133577.now();
{
(void)({ const Value t133578 = P15_60003; ({ const Value t133579[] = {({ const Value t133580[] = {x_60015, Value((-32.2)), Value(1.05)}; call(G.ell_805, undefined, t133580, uint32_t(3)); }), TX(152)}; invoke(t133578, NM(116), SITE(82160), t133579, uint32_t(2)); }); });
(void)({ const Value t133581 = P15_60003; ({ const Value t133582[] = {({ const Value t133583[] = {x_60015, Value((-32.2)), Value(1.05)}; call(G.ell_805, undefined, t133583, uint32_t(3)); }), Value(0.25), TX(123), Value(0.8)}; invoke(t133581, NM(117), SITE(82161), t133582, uint32_t(4)); }); });
(void)({ const Value t133584 = P15_60003; ({ const Value t133585[] = {glue({TX(89), Value((num(x_60015) - 0.5)), TX(10358), add(x_60015, Value(0.5)), TX(10358), add(x_60015, Value(0.9)), TX(10359), Value((num(x_60015) - 0.9)), TX(10360)}), TX(70)}; invoke(t133584, NM(116), SITE(82162), t133585, uint32_t(2)); }); });
(void)({ const Value t133586 = P15_60003; ({ const Value t133587[] = {glue({TX(89), Value((num(x_60015) - 0.3)), TX(10361), Value((num(x_60015) - 0.5)), TX(10362)}), Value(0.2), TX(129), Value(0.8)}; invoke(t133586, NM(117), SITE(82163), t133587, uint32_t(4)); }); });
}
}
(void)({ const Value t133588 = P15_60003; ({ const Value t133589[] = {({ const Value t133590[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_805, undefined, t133590, uint32_t(3)); }), TX(70)}; invoke(t133588, NM(116), SITE(82164), t133589, uint32_t(2)); }); });
(void)({ const Value t133591 = P15_60003; ({ const Value t133592[] = {({ const Value t133593[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_805, undefined, t133593, uint32_t(3)); }), Value(0.25), TX(152), Value(0.9)}; invoke(t133591, NM(117), SITE(82165), t133592, uint32_t(4)); }); });
(void)({ const Value t133594 = P15_60003; ({ const Value t133595[] = {({ const Value t133596[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_805, undefined, t133596, uint32_t(3)); }), TX(70)}; invoke(t133594, NM(116), SITE(82166), t133595, uint32_t(2)); }); });
(void)({ const Value t133597 = P15_60003; ({ const Value t133598[] = {({ const Value t133599[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_805, undefined, t133599, uint32_t(3)); }), Value(0.3), TX(152), Value(0.9)}; invoke(t133597, NM(117), SITE(82167), t133598, uint32_t(4)); }); });
(void)({ const Value t133600 = P15_60003; ({ const Value t133601[] = {({ const Value t133602[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_805, undefined, t133602, uint32_t(3)); }), TX(152)}; invoke(t133600, NM(116), SITE(82168), t133601, uint32_t(2)); }); });
(void)({ const Value t133603 = P15_60003; ({ const Value t133604[] = {({ const Value t133605[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_805, undefined, t133605, uint32_t(3)); }), Value(0.25), TX(123), Value(0.8)}; invoke(t133603, NM(117), SITE(82169), t133604, uint32_t(4)); }); });
(void)({ const Value t133606 = P15_60003; ({ const Value t133607[] = {TX(10363), Value(0.35), TX(70), Value(0.9)}; invoke(t133606, NM(117), SITE(82170), t133607, uint32_t(4)); }); });
(void)({ const Value t133608 = P15_60003; ({ const Value t133609[] = {TX(10364), TX(70)}; invoke(t133608, NM(116), SITE(82171), t133609, uint32_t(2)); }); });
(void)({ const Value t133610 = P15_60003; ({ const Value t133611[] = {({ const Value t133612[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box5_806, undefined, t133612, uint32_t(5)); }), TX(152)}; invoke(t133610, NM(116), SITE(82172), t133611, uint32_t(2)); }); });
(void)({ const Value t133613 = P15_60003; ({ const Value t133614[] = {({ const Value t133615[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box5_806, undefined, t133615, uint32_t(5)); }), Value(0.3), TX(123), Value(0.8)}; invoke(t133613, NM(117), SITE(82173), t133614, uint32_t(4)); }); });
(void)({ const Value t133616 = P15_60003; ({ const Value t133617[] = {({ const Value t133618[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box5_806, undefined, t133618, uint32_t(5)); }), TX(70)}; invoke(t133616, NM(116), SITE(82174), t133617, uint32_t(2)); }); });
(void)({ const Value t133619 = P15_60003; ({ const Value t133620[] = {({ const Value t133621[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t133621, uint32_t(5)); }), TX(116)}; invoke(t133619, NM(116), SITE(82175), t133620, uint32_t(2)); }); });
(void)({ const Value t133622 = P15_60003; ({ const Value t133623[] = {({ const Value t133624[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_805, undefined, t133624, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t133622, NM(116), SITE(82176), t133623, uint32_t(2)); }); });
Value G23_60006 = TX(10365);
(void)({ const Value t133625 = P15_60003; ({ const Value t133626[] = {G23_60006, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t133625, NM(127), SITE(82177), t133626, uint32_t(4)); }); });
(void)({ const Value t133627 = P15_60003; ({ const Value t133628[] = {G23_60006, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t133627, NM(117), SITE(82178), t133628, uint32_t(4)); }); });
(void)({ const Value t133629 = P15_60003; ({ const Value t133630[] = {TX(10366), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t133629, NM(116), SITE(82179), t133630, uint32_t(2)); }); });
(void)({ const Value t133631 = P15_60003; ({ const Value t133632[] = {TX(10366), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t133631, NM(127), SITE(82180), t133632, uint32_t(4)); }); });
(void)({ const Value t133633 = P15_60003; ({ const Value t133634[] = {({ const Value t133635[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box5_806, undefined, t133635, uint32_t(5)); }), TX(116)}; invoke(t133633, NM(116), SITE(82181), t133634, uint32_t(2)); }); });
(void)({ const Value t133636 = P15_60003; ({ const Value t133637[] = {({ const Value t133638[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box5_806, undefined, t133638, uint32_t(5)); }), Value(0.3), TX(123), Value(0.8)}; invoke(t133636, NM(117), SITE(82182), t133637, uint32_t(4)); }); });
(void)({ const Value t133639 = P15_60003; ({ const Value t133640[] = {({ const Value t133641[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box5_806, undefined, t133641, uint32_t(5)); }), TX(70)}; invoke(t133639, NM(116), SITE(82183), t133640, uint32_t(2)); }); });
(void)({ const Value t133642 = P15_60003; ({ const Value t133643[] = {({ const Value t133644[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box5_806, undefined, t133644, uint32_t(5)); }), Value(0.4), TX(152), Value(0.9)}; invoke(t133642, NM(117), SITE(82184), t133643, uint32_t(4)); }); });
(void)({ const Value t133645 = P15_60003; ({ const Value t133646[] = {({ const Value t133647[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box5_806, undefined, t133647, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t133645, NM(116), SITE(82185), t133646, uint32_t(2)); }); });
for (Walk t133648(listed({Value(28.6), Value(42.2)})); t133648.next();) { Value x_60016 = t133648.now();
(void)({ const Value t133649 = P15_60003; ({ const Value t133650[] = {({ const Value t133651[] = {x_60016, Value((-48.8)), Value(1.3)}; call(G.ell_805, undefined, t133651, uint32_t(3)); }), TX(152)}; invoke(t133649, NM(116), SITE(82186), t133650, uint32_t(2)); }); });
}
(void)({ const Value t133652[] = {P15_60003, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror_811, undefined, t133652, uint32_t(5)); });
return undefined;
}
// dash 34582
Value w9121(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60589 = c[0]; 
(void)({ const Value t138052 = P15_60589; ({ const Value t138053[] = {TX(11187), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t138052, NM(116), SITE(83791), t138053, uint32_t(2)); }); });
Value A3_60590 = ({ const Value t138054[] = {TX(11188)}; call(G.shut_739, undefined, t138054, uint32_t(1)); });
(void)({ const Value t138055 = P15_60589; ({ const Value t138056[] = {A3_60590, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t138055, NM(116), SITE(83792), t138056, uint32_t(2)); }); });
(void)({ const Value t138057 = P15_60589; ({ const Value t138058[] = {A3_60590, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138057, NM(127), SITE(83793), t138058, uint32_t(4)); }); });
{ double x_60594 = (-108.0);
for (; (x_60594 < (-72.0)); (void)(x_60594 = (x_60594 + 5.0))) {
(void)({ const Value t138060 = P15_60589; ({ const Value t138061[] = {({ const Value t138062[] = {Value(x_60594), Value(((-42.6) + ((x_60594 + 108.0) * 0.06))), Value(0.5)}; call(G.ov4_741, undefined, t138062, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t138060, NM(116), SITE(83794), t138061, uint32_t(2)); }); });
} }
Value Z7_60591 = ({ const Value t138063[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box4_742, undefined, t138063, uint32_t(5)); });
(void)({ const Value t138064 = P15_60589; ({ const Value t138065[] = {Z7_60591, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t138064, NM(116), SITE(83795), t138065, uint32_t(2)); }); });
(void)({ const Value t138066 = P15_60589; ({ const Value t138067[] = {Z7_60591, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(0.8), TX(92), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t138066, NM(127), SITE(83796), t138067, uint32_t(4)); }); });
(void)({ const Value t138068 = P15_60589; ({ const Value t138069[] = {({ const Value t138070[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box4_742, undefined, t138070, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138068, NM(116), SITE(83797), t138069, uint32_t(2)); }); });
for (Walk t138071(listed({Value((-90.0)), Value((-68.0))})); t138071.next();) { Value x_60595 = t138071.now();
(void)({ const Value t138072 = P15_60589; ({ const Value t138073[] = {({ const Value t138074[] = {x_60595, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box4_742, undefined, t138074, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t138072, NM(116), SITE(83798), t138073, uint32_t(2)); }); });
}
(void)({ const Value t138075 = P15_60589; ({ const Value t138076[] = {TX(11189), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t138075, NM(116), SITE(83799), t138076, uint32_t(2)); }); });
Value H7_60592 = ({ const Value t138077[] = {TX(11190)}; call(G.shut_739, undefined, t138077, uint32_t(1)); });
(void)({ const Value t138078 = P15_60589; ({ const Value t138079[] = {H7_60592, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t138078, NM(116), SITE(83800), t138079, uint32_t(2)); }); });
(void)({ const Value t138080 = P15_60589; ({ const Value t138081[] = {H7_60592, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t138080, NM(127), SITE(83801), t138081, uint32_t(4)); }); });
(void)({ const Value t138082 = P15_60589; ({ const Value t138083[] = {({ const Value t138084[] = {TX(11191)}; call(G.run2_740, undefined, t138084, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t138082, NM(117), SITE(83802), t138083, uint32_t(4)); }); });
Value R6_60593 = ({ const Value t138085[] = {TX(11192)}; call(G.shut_739, undefined, t138085, uint32_t(1)); });
(void)({ const Value t138086 = P15_60589; ({ const Value t138087[] = {R6_60593, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t138086, NM(116), SITE(83803), t138087, uint32_t(2)); }); });
(void)({ const Value t138088 = P15_60589; ({ const Value t138089[] = {R6_60593, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t138088, NM(127), SITE(83804), t138089, uint32_t(4)); }); });
(void)({ const Value t138090[] = {P15_60589, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_911, undefined, t138090, uint32_t(5)); });
(void)({ const Value t138091[] = {P15_60589, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_911, undefined, t138091, uint32_t(5)); });
(void)({ const Value t138092[] = {P15_60589, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_911, undefined, t138092, uint32_t(5)); });
(void)({ const Value t138093[] = {P15_60589, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138093, uint32_t(5)); });
(void)({ const Value t138094[] = {P15_60589, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138094, uint32_t(5)); });
(void)({ const Value t138095[] = {P15_60589, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_911, undefined, t138095, uint32_t(5)); });
(void)({ const Value t138096 = P15_60589; ({ const Value t138097[] = {({ const Value t138098[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov4_741, undefined, t138098, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t138096, NM(116), SITE(83805), t138097, uint32_t(2)); }); });
(void)({ const Value t138099 = P15_60589; ({ const Value t138100[] = {({ const Value t138101[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov4_741, undefined, t138101, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138099, NM(127), SITE(83806), t138100, uint32_t(4)); }); });
(void)({ const Value t138102 = P15_60589; ({ const Value t138103[] = {({ const Value t138104[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov4_741, undefined, t138104, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138102, NM(116), SITE(83807), t138103, uint32_t(2)); }); });
(void)({ const Value t138105 = P15_60589; ({ const Value t138106[] = {({ const Value t138107[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov4_741, undefined, t138107, uint32_t(3)); }), TX(70)}; invoke(t138105, NM(116), SITE(83808), t138106, uint32_t(2)); }); });
(void)({ const Value t138108 = P15_60589; ({ const Value t138109[] = {({ const Value t138110[] = {TX(11193)}; call(G.shut_739, undefined, t138110, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t138108, NM(116), SITE(83809), t138109, uint32_t(2)); }); });
for (Walk t138111(listed({Value((-60.0)), Value((-56.4))})); t138111.next();) { Value x_60596 = t138111.now();
(void)({ const Value t138112[] = {P15_60589, x_60596, Value((-33.6))}; call(G.flick_912, undefined, t138112, uint32_t(3)); });
}
(void)({ const Value t138113[] = {P15_60589, Value((-24.6)), Value((-36.6))}; call(G.flick_912, undefined, t138113, uint32_t(3)); });
(void)({ const Value t138114[] = {P15_60589, Value((-20.6)), Value((-36.8))}; call(G.flick_912, undefined, t138114, uint32_t(3)); });
for (Walk t138115(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t138115.next();) { const Value t138116 = listOf(t138115.now()); Value x_60597 = element(t138116, 0.0); Value y_60598 = element(t138116, 1.0); Value w_60599 = element(t138116, 2.0);
{
(void)({ const Value t138117 = P15_60589; ({ const Value t138118[] = {({ const Value t138119[] = {Value((num(x_60597) - (num(w_60599) / 2.0))), Value((num(y_60598) - 0.6)), w_60599, Value(1.2), Value(0.2)}; call(G.box4_742, undefined, t138119, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t138117, NM(116), SITE(83810), t138118, uint32_t(2)); }); });
(void)({ const Value t138120 = P15_60589; ({ const Value t138121[] = {glue({TX(89), Value(((num(x_60597) - (num(w_60599) / 2.0)) + 0.8)), TX(1), y_60598, TX(7341), Value((num(add(x_60597, Value((num(w_60599) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t138120, NM(117), SITE(83811), t138121, uint32_t(4)); }); });
}
}
(void)({ const Value t138122[] = {P15_60589, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_910, undefined, t138122, uint32_t(2)); });
(void)({ const Value t138123 = P15_60589; ({ const Value t138124[] = {({ const Value t138125[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov4_741, undefined, t138125, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t138123, NM(116), SITE(83812), t138124, uint32_t(2)); }); });
(void)({ const Value t138126 = P15_60589; ({ const Value t138127[] = {({ const Value t138128[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov4_741, undefined, t138128, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138126, NM(127), SITE(83813), t138127, uint32_t(4)); }); });
(void)({ const Value t138129 = P15_60589; ({ const Value t138130[] = {({ const Value t138131[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov4_741, undefined, t138131, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t138129, NM(116), SITE(83814), t138130, uint32_t(2)); }); });
(void)({ const Value t138132 = P15_60589; ({ const Value t138133[] = {TX(11194), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t138132, NM(117), SITE(83815), t138133, uint32_t(3)); }); });
(void)({ const Value t138134 = P15_60589; ({ const Value t138135[] = {TX(11195), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t138134, NM(117), SITE(83816), t138135, uint32_t(4)); }); });
(void)({ const Value t138136 = P15_60589; ({ const Value t138137[] = {TX(11196), Value(0.5), TX(92), Value(0.3)}; invoke(t138136, NM(117), SITE(83817), t138137, uint32_t(4)); }); });
(void)({ const Value t138138 = P15_60589; ({ const Value t138139[] = {({ const Value t138140[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov4_741, undefined, t138140, uint32_t(3)); }), TX(70)}; invoke(t138138, NM(116), SITE(83818), t138139, uint32_t(2)); }); });
(void)({ const Value t138141 = P15_60589; ({ const Value t138142[] = {({ const Value t138143[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov4_741, undefined, t138143, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t138141, NM(127), SITE(83819), t138142, uint32_t(4)); }); });
(void)({ const Value t138144 = P15_60589; ({ const Value t138145[] = {TX(11197), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t138144, NM(117), SITE(83820), t138145, uint32_t(3)); }); });
return undefined;
}
// draw 35170
Value w9157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60854 = c[0]; Value L5_60855 = c[1]; Value X_60856 = c[2]; 
const Value t139139 = listOf(({ const Value t139138[] = {P15_60854, L5_60855, X_60856, made(SHAPE(1479), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap_926, undefined, t139138, uint32_t(4)); })); Value x_60857 = element(t139139, 0.0); Value y_60858 = element(t139139, 1.0);
(void)({ const Value t139140[] = {P15_60854, ({ const Value t139141[] = {Value((num(x_60857) * 0.72)), Value(0.0), Value((num(x_60857) * 0.22)), y_60858}; call(G.between_937, undefined, t139141, uint32_t(4)); }), Value(0.0), y_60858, Value(0.04)}; call(G.raise_929, undefined, t139140, uint32_t(5)); });
(void)({ const Value t139142[] = {P15_60854, glue({TX(89), ({ const Value t139143[] = {Value((num(x_60857) * 0.72))}; call(G.N3_922, undefined, t139143, uint32_t(1)); }), TX(6916), ({ const Value t139144[] = {Value((num(x_60857) * 0.52))}; call(G.N3_922, undefined, t139144, uint32_t(1)); }), TX(1), ({ const Value t139145[] = {Value((num(y_60858) * 0.4))}; call(G.N3_922, undefined, t139145, uint32_t(1)); }), TX(69), ({ const Value t139146[] = {Value((num(x_60857) * 0.22))}; call(G.N3_922, undefined, t139146, uint32_t(1)); }), TX(1), ({ const Value t139147[] = {y_60858}; call(G.N3_922, undefined, t139147, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_928, undefined, t139142, uint32_t(4)); });
(void)({ const Value t139148[] = {P15_60854, Value((num(x_60857) * 1.95)), Value((num(x_60857) * 1.8)), Value(0.0), add(L5_60855, Value(20.0)), Value(1.6), Value(30.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139148, uint32_t(8)); });
(void)({ const Value t139149[] = {P15_60854, glue({TX(89), ({ const Value t139150[] = {Value((num(x_60857) * 1.62))}; call(G.N3_922, undefined, t139150, uint32_t(1)); }), TX(6916), ({ const Value t139151[] = {Value((num(x_60857) * 1.32))}; call(G.N3_922, undefined, t139151, uint32_t(1)); }), TX(1), ({ const Value t139152[] = {y_60858}; call(G.N3_922, undefined, t139152, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_928, undefined, t139149, uint32_t(4)); });
return undefined;
}
// draw 35530
Value w9203(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61101 = c[0]; Value L5_61102 = c[1]; Value X_61103 = c[2]; 
double y_61104 = (num(L5_61102) - 9.0); Value q2_61105 = ({ const Value t139745[] = {Value((num(L5_61102) - 20.0))}; call(X_61103, undefined, t139745, uint32_t(1)); }); double a2_61106 = (num(q2_61105) * 0.44); double b_61107 = (num(({ const Value t139746[] = {Value(4.0)}; call(X_61103, undefined, t139746, uint32_t(1)); })) * 0.82); double c2_61108 = (num(({ const Value t139747[] = {Value((num(L5_61102) - 36.0))}; call(X_61103, undefined, t139747, uint32_t(1)); })) * 0.84);
(void)f9204(0.0, 0.7, TX(70), 0.85, P15_61101, b_61107, c2_61108, L5_61102, a2_61106, y_61104);
if (truthy(get(get(P15_61101, NM(171), SITE(84240)), NM(628), SITE(84241)))) {
(void)f9204(0.55, 0.3, TX(92), (truthy(({ const Value t139748[] = {P15_61101}; call(G.pale_927, undefined, t139748, uint32_t(1)); })) ? 0.5 : 0.26), P15_61101, b_61107, c2_61108, L5_61102, a2_61106, y_61104);
}
(void)({ const Value t139749[] = {P15_61101, ({ const Value t139750[] = {Value((b_61107 * 0.7)), Value(0.0), Value((a2_61106 * 1.02)), Value((y_61104 - 3.0)), Value(1.0)}; call(G.between_937, undefined, t139750, uint32_t(5)); }), Value(0.0), Value(y_61104), Value(0.06)}; call(G.raise_929, undefined, t139749, uint32_t(5)); });
(void)({ const Value t139751[] = {P15_61101, ({ const Value t139752[] = {Value((b_61107 * 0.7)), Value(0.0), Value((a2_61106 * 1.02)), Value((y_61104 - 3.0)), Value(1.0)}; call(G.two3_935, undefined, t139752, uint32_t(5)); }), Value(0.3)}; call(G.fold_928, undefined, t139751, uint32_t(3)); });
(void)({ const Value t139753[] = {P15_61101, Value(a2_61106), Value((num(q2_61105) * 0.84)), Value((num(L5_61102) - 34.0)), Value((num(L5_61102) - 10.0))}; call(G.lid3_933, undefined, t139753, uint32_t(5)); });
(void)({ const Value t139754[] = {P15_61101, Value((b_61107 * 0.34)), Value(13.0)}; call(G.jets_934, undefined, t139754, uint32_t(3)); });
return undefined;
}
// function 35752
Value w9260(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_61356 = c[0]; 
return listed({Value(({ Value t140191 = element(p_61356, 0.0); (num(t140191) * num(get(self, NM(103), SITE(84419)))); })), element(p_61356, 1.0)});
}
// function 36359
Value w9298(const Call& c) { (void)c;   const Value r4_61516 = c.fn->held_()[0];  Value q2_61519 = c[0]; Value i_61520 = c[1]; 
return listed({({ Value t140942 = element(r4_61516, 0.0); add(t140942, Value((3.2 * std::cos((num(i_61520) * 0.628))))); }), ({ Value t140943 = element(r4_61516, 1.0); add(t140943, Value((3.2 * std::sin((num(i_61520) * 0.628))))); })});
}
// fit 37534
Value w9370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_61782 = c[0]; 
const Value t142262 = self; needObject(t142262); Value B14_61783 = get(t142262, NM(365), SITE(85451)); Value G23_61784 = get(t142262, NM(678), SITE(85452)); Value L5_61785 = Value(array()); Value put7_61786 = Value(function(w9371, "put7", 3, {G23_61784, L5_61785, self}, 2));
if (equal(get(W9_61782, NM(126), SITE(85453)), Value(1.0))) {
(void)({ const Value t142263[] = {get(W9_61782, NM(125), SITE(85454)), get(W9_61782, NM(473), SITE(85455)), W9_61782}; call(put7_61786, undefined, t142263, uint32_t(3)); });
} else {
if (equal(get(W9_61782, NM(126), SITE(85456)), Value(3.0))) {
for (Walk t142264(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t142264.next();) { Value k_61799 = t142264.now();
(void)({ const Value t142265[] = {Value((((num(k_61799) * num(B14_61783)) * 0.29) - 9.0)), get(W9_61782, NM(473), SITE(85457)), W9_61782}; call(put7_61786, undefined, t142265, uint32_t(3)); });
}
} else {
if (truthy(get(W9_61782, NM(20), SITE(85458)))) {
{
(void)({ const Value t142266[] = {Value((((-num(B14_61783)) / 2.0) + 26.0)), get(W9_61782, NM(473), SITE(85459)), W9_61782}; call(put7_61786, undefined, t142266, uint32_t(3)); });
(void)({ const Value t142267[] = {Value(42.0), get(W9_61782, NM(124), SITE(85460)), W9_61782}; call(put7_61786, undefined, t142267, uint32_t(3)); });
}
} else {
{
double u_61800 = (((-num(B14_61783)) / 2.0) + 17.0); double r4_61801 = (num(get(W9_61782, NM(124), SITE(85461))) * 1.27);
(void)({ const Value t142268[] = {Value(u_61800), get(W9_61782, NM(473), SITE(85462)), W9_61782}; call(put7_61786, undefined, t142268, uint32_t(3)); });
(void)({ const Value t142269[] = {Value(({ double t142270 = (u_61800 + (num(B14_61783) * 0.48)); Jmin(t142270, (((num(B14_61783) / 2.0) - 4.0) - r4_61801)); })), get(W9_61782, NM(124), SITE(85463)), ({ Obj* t142271 = object(2); copyInto(t142271, W9_61782); t142271->put(NM(2746), Value(Jmin(112.0, ({ Value t142272 = get(element(L5_61785, 0.0), NM(2746), SITE(85464)); (num(t142272) / G.RAD2_974); })))); Value{t142271}; })}; call(put7_61786, undefined, t142269, uint32_t(3)); });
}
}
}
}
if (truthy(get(W9_61782, NM(12), SITE(85465)))) {
for (Walk t142273(L5_61785); t142273.next();) { Value q2_61802 = t142273.now();
{
(void)({ const double t142274 = (-num(get(q2_61802, NM(125), SITE(85466)))); set(q2_61802, NM(125), Value(t142274), SITE(85467)); t142274; });
Value a2_61803 = get(q2_61802, NM(2745), SITE(85468));
(void)({ const double t142275 = (M_PI - num(a2_61803)); set(q2_61802, NM(2745), Value(t142275), SITE(85469)); t142275; });
(void)({ const double t142276 = (M_PI - num(get(q2_61802, NM(2746), SITE(85470)))); set(q2_61802, NM(2746), Value(t142276), SITE(85471)); t142276; });
}
}
}
return L5_61785;
}
// beginPath 38613
Value w9417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has2_1058 = (G.held_1059 = false));
(void)(G.x0_1046 = (G.y0_1047 = Value(1000000000.0)));
(void)(G.x1_1048 = (G.y1_1049 = Value((-1000000000.0))));
(void)({ const Value t142593 = get(G.P2_1043, NM(119), SITE(85721)); ({ const Value t142594[] = {self}; invoke(t142593, NM(467), SITE(85722), t142594, uint32_t(1)); }); });
return undefined;
}
// draw 40146
Value w9546(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62679 = c[0]; Value r4_62680 = c[1]; Value s2_62681 = c[2]; 
Value q2_62682 = (less(({ const Value t144259[] = {Value(1.0)}; call(r4_62680, undefined, t144259, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_1121 : G.SAND_1118);
(void)({ const Value t144260 = P15_62679; ({ const Value t144261[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_62682}; invoke(t144260, NM(488), SITE(86850), t144261, uint32_t(5)); }); });
(void)({ const Value t144262 = P15_62679; ({ const Value t144263[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t144264 = P15_62679; ({ const Value t144265[] = {G.TILE2_1125}; invoke(t144264, NM(491), SITE(86851), t144265, uint32_t(1)); }); })}; invoke(t144262, NM(487), SITE(86852), t144263, uint32_t(2)); }); });
(void)({ const Value t144266[] = {P15_62679, ({ const Value t144267 = global(NM(122), SITE(86853)); ({ const Value t144268[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w9547, "", 2, {}, 2))}; invoke(t144267, NM(123), SITE(86854), t144268, uint32_t(2)); }); }), G.DARK4_1134}; call(G.gothic_1133, undefined, t144266, uint32_t(3)); });
(void)({ const Value t144269[] = {P15_62679, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_62681, Value(0.3)}; call(G.win_1128, undefined, t144269, uint32_t(9)); });
(void)({ const Value t144270 = P15_62679; ({ const Value t144271[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_62682}; invoke(t144270, NM(487), SITE(86855), t144271, uint32_t(2)); }); });
(void)({ const Value t144272 = P15_62679; ({ const Value t144273[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t144274 = P15_62679; ({ const Value t144275[] = {G.TILE2_1125}; invoke(t144274, NM(491), SITE(86856), t144275, uint32_t(1)); }); })}; invoke(t144272, NM(487), SITE(86857), t144273, uint32_t(2)); }); });
(void)({ const Value t144276 = P15_62679; ({ const Value t144277[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144276, NM(488), SITE(86858), t144277, uint32_t(5)); }); });
(void)({ const Value t144278 = P15_62679; ({ const Value t144279[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t144278, NM(488), SITE(86859), t144279, uint32_t(5)); }); });
(void)({ const Value t144280[] = {P15_62679, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_1124, Value(0.3)}; call(G.tri_1127, undefined, t144280, uint32_t(7)); });
(void)({ const Value t144281[] = {P15_62679, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross2_1129, undefined, t144281, uint32_t(4)); });
return undefined;
}
// id 40953
Value w9627(const Call& c) { Globals& G = *now_; (void)c;     Value p_63097 = c[0]; 
return ({ const Value t145274[] = {Value((Jround((num(p_63097) * 58.2)) * 100.0)), TX(2884)}; call(G.dots_1192, undefined, t145274, uint32_t(2)); });
}
// ec 40953
Value w9629(const Call& c) { Globals& G = *now_; (void)c;     Value p_63099 = c[0]; 
return ({ const Value t145277[] = {Value((Jround((num(p_63099) * 168.6)) * 10.0)), TX(1)}; call(G.dots_1192, undefined, t145277, uint32_t(2)); });
}
// function 41933
Value w9768(const Call& c) { (void)c;   const Value c2_63570 = c.fn->held_()[0]; const Value x_63564 = c.fn->held_()[1]; const Value m3_63566 = c.fn->held_()[2]; const Value y_63565 = c.fn->held_()[3];  const Value t146479 = listOf(c[0]); Value a2_63579 = element(t146479, 0.0); Value b_63580 = element(t146479, 1.0); Value i_63581 = c[1]; 
return ({ const Value t146480 = c2_63570; const Value t146481 = element(t146480, (truthy(i_63581) ? TX(257) : TX(258))); ({ const Value t146482[] = {f9765(a2_63579, x_63564, m3_63566), Value(f9766(b_63580, y_63565, m3_63566))}; call(t146481, t146480, t146482, uint32_t(2)); }); });
}
// race 43342
Value w9872(const Call& c) { (void)c;     Value K2_64300 = c[0]; Value q2_64301 = c[1]; Value T6_64302 = c[2]; 
{ double j_64303 = 0.0;
for (; (j_64303 < 9.0); (j_64303 = (j_64303 + 1.0))) {
(void)({ const Value t148726 = K2_64300; ({ const Value t148727[] = {({ Value t148728 = get(q2_64301, NM(103), SITE(89923)); add(t148728, Value(((j_64303 - 4.0) * 1.5))); }), get(q2_64301, NM(522), SITE(89924)), ({ Obj* t148729 = object(4); copyInto(t148729, ({ const Value t148730 = K2_64300; ({ const Value t148731[] = {({ Value t148732 = get(q2_64301, NM(532), SITE(89925)); add(t148732, Value(j_64303)); })}; invoke(t148730, NM(578), SITE(89926), t148731, uint32_t(1)); }); })); t148729->put(NM(361), ((Jmod(({ double t148738 = ({ Value t148735 = get(K2_64300, NM(507), SITE(89927)); (num(t148735) * (1.0 + (0.6 * num(({ const Value t148733 = T6_64302; ({ const Value t148734[] = {Value((40.0 + j_64303))}; invoke(t148733, NM(61), SITE(89928), t148734, uint32_t(1)); }); }))))); }); (t148738 + (9.0 * num(({ const Value t148736 = T6_64302; ({ const Value t148737[] = {Value((50.0 + j_64303))}; invoke(t148736, NM(61), SITE(89929), t148737, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(1416) : TX(509))); t148729->put(NM(370), Value((truthy(double(i32(j_64303) & i32(1.0))) ? 1.0 : (-1.0)))); t148729->put(NM(152), Value(((Jmod(j_64303, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t148729}; })}; invoke(t148726, NM(579), SITE(89930), t148727, uint32_t(3)); }); });
} }
(void)({ Value t148740 = ({ Value t148739 = get(T6_64302, NM(7), SITE(89931)); add(t148739, Value((7.0 * num(get(T6_64302, NM(302), SITE(89932)))))); }); Value t148741 = get(T6_64302, NM(8), SITE(89933)); f535(K2_64300, t148740, t148741, get(T6_64302, NM(302), SITE(89934)), 3.0, Value(1.0)); });
(void)({ double t148743 = ({ Value t148742 = get(T6_64302, NM(7), SITE(89935)); (num(t148742) - (8.0 * num(get(T6_64302, NM(302), SITE(89936))))); }); Value t148744 = get(T6_64302, NM(8), SITE(89937)); f535(K2_64300, Value(t148743), t148744, get(T6_64302, NM(302), SITE(89938)), 3.0, Value(2.0)); });
return undefined;
}
// function 44363
Value w9925(const Call& c) { (void)c;   const double W9_64773 = num(c.fn->held_()[0]);  Value __64777 = c[0]; Value q2_64778 = c[1]; 
return listed({listed({Value(((-W9_64773) + ((num(q2_64778) * W9_64773) / 16.0))), Value(0.7)}), listed({Value((((-W9_64773) + 0.8) + ((num(q2_64778) * W9_64773) / 16.0))), Value(2.7)})});
}
// viewtower 44701
Value w9946(const Call& c) { (void)c;     Value K2_64962 = c[0]; Value i_64963 = c[1]; Value T6_64964 = c[2]; 
Value P15_64965 = f419(K2_64962, T6_64964, made(SHAPE(1523), {Value(0.2)})); double h4_64966 = (30.0 + (12.0 * num(({ const Value t150735 = T6_64964; ({ const Value t150736[] = {Value(1.0)}; invoke(t150735, NM(61), SITE(91146), t150736, uint32_t(1)); }); })))); Value q2_64967 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t150737 = P15_64965; ({ const Value t150738[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_64966)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_64966)})}), Value(8.0), q2_64967, Value(Jmax(1.0, (0.3 * num(get(T6_64964, NM(302), SITE(91147))))))}; invoke(t150737, NM(497), SITE(91148), t150738, uint32_t(5)); }); });
(void)({ const Value t150739 = P15_64965; ({ const Value t150740[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_64966)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_64966)})})}), q2_64967, Value(Jmax(1.2, (0.5 * num(get(T6_64964, NM(302), SITE(91149))))))}; invoke(t150739, NM(210), SITE(91150), t150740, uint32_t(3)); }); });
Value l_64968 = Value(array());
{ double e_64969 = 0.0;
for (; (e_64969 < 9.0); (e_64969 = (e_64969 + 1.0))) {
(void)({ const Value t150742 = l_64968; ({ const Value t150743[] = {listed({listed({Value(((-3.0) + (double(i32(e_64969) & i32(1.0)) * 6.0))), Value(((h4_64966 * e_64969) / 9.0))}), listed({Value((3.0 - (double(i32(e_64969) & i32(1.0)) * 6.0))), Value(((h4_64966 * (e_64969 + 1.0)) / 9.0))})})}; invoke(t150742, NM(2), SITE(91151), t150743, uint32_t(1)); }); });
} }
(void)({ const Value t150744 = P15_64965; ({ const Value t150745[] = {l_64968, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t150744, NM(210), SITE(91152), t150745, uint32_t(3)); }); });
(void)({ const Value t150746 = P15_64965; ({ const Value t150747[] = {Value((-3.6)), Value(h4_64966), Value(7.2), Value(1.2), q2_64967}; invoke(t150746, NM(488), SITE(91153), t150747, uint32_t(5)); }); });
(void)({ const Value t150748 = P15_64965; ({ const Value t150749[] = {listed({listed({Value((-4.4)), Value((h4_64966 + 3.8))}), listed({Value(0.0), Value((h4_64966 + 6.4))}), listed({Value(4.4), Value((h4_64966 + 3.8))})}), ({ const Value t150750 = P15_64965; ({ const Value t150751[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t150750, NM(491), SITE(91154), t150751, uint32_t(1)); }); })}; invoke(t150748, NM(487), SITE(91155), t150749, uint32_t(2)); }); });
(void)({ const Value t150752 = P15_64965; ({ const Value t150753[] = {listed({listed({listed({Value((-3.2)), Value((h4_64966 + 1.0))}), listed({Value((-3.2)), Value((h4_64966 + 3.8))})}), listed({listed({Value(3.2), Value((h4_64966 + 1.0))}), listed({Value(3.2), Value((h4_64966 + 3.8))})})}), q2_64967, Value(1.0)}; invoke(t150752, NM(210), SITE(91156), t150753, uint32_t(3)); }); });
if (less(get(get(K2_64962, NM(207), SITE(91157)), NM(577), SITE(91158)), Value((-2.0)), 1)) {
for (Walk t150754(listed({Value((-1.6)), Value(0.8)})); t150754.next();) { Value a2_64970 = t150754.now();
(void)({ const Value t150755 = P15_64965; ({ const Value t150756[] = {a2_64970, Value((h4_64966 + 0.6)), Value(0.6), Value(1.5), ({ Value t150757 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t150757, (less(a2_64970, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t150755, NM(488), SITE(91159), t150756, uint32_t(6)); }); });
}
}
return undefined;
}
// function 45285
Value w10005(const Call& c) { (void)c;   const Value K2_65370 = c.fn->held_()[0]; const Value mat5_65376 = c.fn->held_()[1]; const Value css12_65372 = c.fn->held_()[2]; const Value mixc18_65373 = c.fn->held_()[3]; const Value z_65371 = c.fn->held_()[4]; const Value L5_65374 = c.fn->held_()[5]; const double dark5_65375 = num(c.fn->held_()[6]);  Value q2_65379 = c[0]; 
return (less(get(K2_65370, NM(559), SITE(91776)), Value(0.3), 1) ? f10004(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_65372, mixc18_65373, K2_65370, z_65371, L5_65374, dark5_65375) : ({ const Value t151801[] = {({ const Value t151802[] = {({ const Value t151803 = K2_65370; ({ const Value t151804[] = {z_65371, ({ const Value t151805 = L5_65374; ({ const Value t151806[] = {q2_65379}; invoke(t151805, NM(624), SITE(91773), t151806, uint32_t(1)); }); })}; invoke(t151803, NM(372), SITE(91774), t151804, uint32_t(2)); }); }), get(L5_65374, NM(104), SITE(91775)), Value(dark5_65375)}; call(mixc18_65373, undefined, t151802, uint32_t(3)); })}; call(css12_65372, undefined, t151801, uint32_t(1)); }));
}
// function 45796
Value w10047(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65545 = c[0]; Value i_65546 = c[1]; Value T6_65547 = c[2]; 
Value key7_65548 = ({ Value t152124 = add(get(get(K2_65545, NM(515), SITE(91991)), NM(516), SITE(91992)), TX(115)); add(t152124, get(i_65546, NM(103), SITE(91993))); });
Value g_65549 = ({ const Value t152125 = G.capes_1376; ({ const Value t152126[] = {key7_65548}; invoke(t152125, NM(75), SITE(91994), t152126, uint32_t(1)); }); });
if (!truthy(g_65549)) {
{
(void)(g_65549 = made(SHAPE(999), {Value(1.0)}));
Value eye5_65551 = add(({ const Value t152127 = get(K2_65545, NM(515), SITE(91995)); ({ const Value t152128[] = {get(i_65546, NM(103), SITE(91996))}; invoke(t152127, NM(42), SITE(91997), t152128, uint32_t(1)); }); }), Value(4.6));
{ double e_65552 = 0.0;
for (; truthy(({ const bool t152130 = (e_65552 < 60.0); !t152130 ? Value(t152130) : get(g_65549, NM(1291), SITE(91998)); })); (e_65552 = (e_65552 + 1.0))) {
{
Value X_65553 = ({ Value t152132 = get(i_65546, NM(103), SITE(91999)); add(t152132, Value((({ double t152131 = (truthy(double(i32(e_65552) & i32(1.0))) ? 1.0 : (-1.0)); (t152131 * double(i32(e_65552) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_65554 = ({ Value t152133 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t152133, Jmod(double(i32(e_65552) >> (u32(1.0) & 31)), 4.0)); }); Value h4_65555 = ({ const Value t152134 = get(K2_65545, NM(104), SITE(92000)); ({ const Value t152135[] = {X_65553, z_65554}; invoke(t152134, NM(81), SITE(92001), t152135, uint32_t(2)); }); });
if (less(h4_65555, Value(22.0), 0)) {
continue;
}
bool ok2_65556 = true;
{ double p_65557 = 54.0;
for (; (({ double t152137 = p_65557; (t152137 < (num(z_65554) - 30.0)); }) && ok2_65556); (void)(p_65557 = (p_65557 * 1.1))) {
if (({ double t152141 = ({ double t152140 = (num(({ const Value t152138 = get(K2_65545, NM(104), SITE(92002)); ({ const Value t152139[] = {X_65553, Value(p_65557)}; invoke(t152138, NM(81), SITE(92003), t152139, uint32_t(2)); }); })) - num(eye5_65551)); (t152140 / p_65557); }); (t152141 > (((num(h4_65555) - num(eye5_65551)) / num(z_65554)) + 0.004)); })) {
(void)(ok2_65556 = false);
}
} }
if (ok2_65556) {
(void)(g_65549 = made(SHAPE(1572), {X_65553, z_65554}));
}
}
} }
if (less(get(G.capes_1376, NM(111), SITE(92004)), Value(200.0), 1)) {
(void)({ const Value t152142 = G.capes_1376; invoke(t152142, NM(478), SITE(92005), nullptr, uint32_t(0)); });
}
(void)({ const Value t152143 = G.capes_1376; ({ const Value t152144[] = {key7_65548, g_65549}; invoke(t152143, NM(76), SITE(92006), t152144, uint32_t(2)); }); });
}
}
if (truthy(get(g_65549, NM(1291), SITE(92007)))) {
return undefined;
}
double m3_65550 = ({ Value t152146 = get(K2_65545, NM(116), SITE(92008)); (num(t152146) / num(({ Value t152145 = get(g_65549, NM(522), SITE(92009)); add(t152145, get(K2_65545, NM(517), SITE(92010))); }))); });
(void)({ const Value t152147 = G.sights3_1321; ({ const Value t152148[] = {K2_65545, ({ Obj* t152149 = object(3); copyInto(t152149, i_65546); t152149->put(NM(103), get(g_65549, NM(481), SITE(92011))); t152149->put(NM(522), get(g_65549, NM(522), SITE(92012))); Value{t152149}; }), ({ Obj* t152150 = object(5); copyInto(t152150, T6_65547); t152150->put(NM(481), ({ const Value t152151 = K2_65545; ({ const Value t152152[] = {get(g_65549, NM(481), SITE(92013)), get(g_65549, NM(522), SITE(92014))}; invoke(t152151, NM(523), SITE(92015), t152152, uint32_t(2)); }); })); t152150->put(NM(8), add(({ const Value t152153 = K2_65545; ({ const Value t152154[] = {({ const Value t152155 = get(K2_65545, NM(104), SITE(92016)); ({ const Value t152156[] = {get(g_65549, NM(481), SITE(92017)), get(g_65549, NM(522), SITE(92018))}; invoke(t152155, NM(81), SITE(92019), t152156, uint32_t(2)); }); }), get(g_65549, NM(522), SITE(92020))}; invoke(t152153, NM(524), SITE(92021), t152154, uint32_t(2)); }); }), Value(1.0))); t152150->put(NM(302), Value(m3_65550)); t152150->put(NM(484), ({ const Value t152157[] = {K2_65545, get(g_65549, NM(522), SITE(92022))}; call(G.near22_1344, undefined, t152157, uint32_t(2)); })); Value{t152150}; })}; invoke(t152147, NM(2932), SITE(92023), t152148, uint32_t(3)); }); });
return undefined;
}
// tarAt 48694
Value w10207(const Call& c) { Globals& G = *now_; (void)c;     Value w_66232 = c[0]; Value X_66233 = c[1]; Value side8_66234 = c[2]; 
return (less(side8_66234, Value(0.0), 0) ? ({ const Value t153737[] = {({ const Value t153738 = w_66232; ({ const Value t153739[] = {X_66233}; invoke(t153738, NM(661), SITE(93013), t153739, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t153737, uint32_t(1)); }) : Value(35.6));
}
// r 48964
Value w10251(const Call& c) { Globals& G = *now_; (void)c;   const Value w_66416 = c.fn->held_()[0]; const double id_66434 = num(c.fn->held_()[1]);  Value n4_66437 = c[0]; 
return ({ const Value t154142[] = {get(w_66416, NM(516), SITE(93300)), add(Value(964.0), n4_66437), Value(id_66434)}; call(G.hash_268, undefined, t154142, uint32_t(3)); });
}
// kitOf4 49241
Value w10282(const Call& c) { Globals& G = *now_; (void)c;     Value w_66626 = c[0]; Value t_66627 = c[1]; 
Value id_66628 = get(get(w_66626, NM(104), SITE(93526)), NM(80), SITE(93527)); bool big4_66629 = less(get(({ const Value t154513 = w_66626; ({ const Value t154514[] = {get(t_66627, NM(103), SITE(93528))}; invoke(t154513, NM(661), SITE(93529), t154514, uint32_t(1)); }); }), NM(740), SITE(93530)), Value(0.5), 1); Value k_66630 = (equal(id_66628, TX(531)) ? get(G.KITS2_1536, NM(1433), SITE(93531)) : ((equal(id_66628, TX(48)) || equal(id_66628, TX(47))) ? get(G.KITS2_1536, NM(2682), SITE(93532)) : (equal(id_66628, TX(527)) ? get(G.KITS2_1536, NM(1434), SITE(93533)) : (equal(id_66628, TX(487)) ? get(G.KITS2_1536, NM(294), SITE(93534)) : ((!big4_66629 && less(({ const Value t154515[] = {get(w_66626, NM(516), SITE(93538)), Value(1240.0), Value(double(i32(num(get(t_66627, NM(103), SITE(93539)))) | i32(0.0)))}; call(G.hash_268, undefined, t154515, uint32_t(3)); }), Value(0.45), 0)) ? get(G.KITS2_1536, NM(294), SITE(93535)) : (equal(id_66628, TX(56)) ? get(G.KITS2_1536, NM(1808), SITE(93536)) : get(G.KITS2_1536, NM(2948), SITE(93537))))))));
return ({ Obj* t154516 = object(5); copyInto(t154516, k_66630); t154516->put(NM(189), (truthy(({ const Value t154517[] = {t_66627}; call(G.warm_348, undefined, t154517, uint32_t(1)); })) ? G.WARMLIGHT_1534 : G.COOLLIGHT_1535)); t154516->put(NM(54), Value(((({ Value t154518 = get(t_66627, NM(101), SITE(93540)); (num(t154518) - num(get(t_66627, NM(103), SITE(93541)))); }) > 300.0) ? 120.0 : 0.0))); t154516->put(NM(762), Value((less(({ const Value t154519[] = {get(w_66626, NM(516), SITE(93542)), Value(1241.0), Value(double(i32(num(get(t_66627, NM(103), SITE(93543)))) | i32(0.0)))}; call(G.hash_268, undefined, t154519, uint32_t(3)); }), Value(0.7), 0) ? 1.0 : (-1.0)))); t154516->put(NM(34), Value(big4_66629)); Value{t154516}; });
}
// function 50070
Value w10361(const Call& c) { (void)c;     Value __67036 = c[0]; Value n3_67037 = c[1]; 
return ({ const Value t155181 = global(NM(122), SITE(94033)); ({ const Value t155182[] = {made(SHAPE(6), {n3_67037}), Value(function(w10362, "", 2, {n3_67037}, 2))}; invoke(t155181, NM(123), SITE(94034), t155182, uint32_t(2)); }); });
}
// meadow 50200
Value w10367(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67057 = c[0]; Value l_67058 = c[1]; 
double u_67059 = (truthy(({ const Value t155218 = element(l_67058, 0.0); truthy(t155218) ? t155218 : element(l_67058, 2.0); })) ? ({ Value t155217 = ({ const Value t155212[] = {Value(({ Value t155214 = element(c2_67057, 1.0); (num(t155214) - ({ Value t155213 = element(c2_67057, 0.0); Jmax(num(t155213), num(element(c2_67057, 2.0))); })); })), Value((-6.0)), Value(4.5)}; call(G.ease_267, undefined, t155212, uint32_t(3)); }); (num(t155217) * num(({ const Value t155215[] = {Value(({ Value t155216 = element(c2_67057, 1.0); (num(t155216) - num(element(c2_67057, 2.0))); })), Value(3.0), Value(13.0)}; call(G.ease_267, undefined, t155215, uint32_t(3)); }))); }) : 0.0);
if (!truthy(u_67059)) {
return c2_67057;
}
double m3_67060 = ({ double t155220 = (0.5 * num(element(l_67058, 1.0))); (t155220 * (1.0 - num(({ const Value t155219[] = {element(c2_67057, 1.0), Value(84.0), Value(120.0)}; call(G.ease_267, undefined, t155219, uint32_t(3)); })))); });
return listed({Value(({ Value t155221 = element(c2_67057, 0.0); (num(t155221) * (1.0 + (u_67059 * num(add(element(l_67058, 0.0), Value(m3_67060)))))); })), Value(({ Value t155222 = element(c2_67057, 1.0); (num(t155222) * (1.0 + (u_67059 * num(add(element(l_67058, 1.0), Value(m3_67060)))))); })), Value(({ Value t155223 = element(c2_67057, 2.0); (num(t155223) * (1.0 + (u_67059 * num(add(element(l_67058, 2.0), Value((0.8 * m3_67060))))))); }))});
}
// function 50918
Value w10439(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_67267 = c.fn->held_()[0];  Value k2_67269 = c[0]; 
return Value(equal(element(G.CARS_1680, k2_67269), q2_67267));
}
// pick2 51423
Value w10444(const Call& c) { (void)c;     Value list5_67277 = c[0]; Value r4_67278 = c[1]; 
double a2_67279 = (num(r4_67278) * num(({ const Value t155600 = list5_67277; ({ const Value t155601[] = {Value(function(w10445, "", 2, {}, 2)), Value(0.0)}; invoke(t155600, NM(132), SITE(94220), t155601, uint32_t(2)); }); })));
for (Walk t155602(list5_67277); t155602.next();) { Value e_67282 = t155602.now();
if (((a2_67279 = ({ double t155603 = a2_67279; (t155603 - num(element(e_67282, 1.0))); })) <= 0.0)) {
return e_67282;
}
}
return element(list5_67277, 0.0);
}
// horn 51628
Value w10468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t155884 = self; needObject(t155884); Value Q6_67364 = get(t155884, NM(1262), SITE(94524)); Value T6_67365 = get(t155884, NM(807), SITE(94525)); Value A3_67366 = get(Q6_67364, NM(2137), SITE(94526)); Value s2_67367 = get(T6_67365, NM(103), SITE(94527));
(void)({ const double t155885 = Jmin(6.0, num(add(get(self, NM(2262), SITE(94528)), Value(1.0)))); set(self, NM(2262), Value(t155885), SITE(94529)); t155885; });
bool still13_67368 = less(get(self, NM(2262), SITE(94530)), Value(3.4), 1); Value l_67369 = ({ const Value t155888 = ({ const Value t155886 = get(T6_67365, NM(117), SITE(94531)); ({ const Value t155887[] = {Value(function(w10469, "", 1, {s2_67367}, 2))}; invoke(t155886, NM(70), SITE(94532), t155887, uint32_t(1)); }); }); ({ const Value t155889[] = {Value(function(w10470, "", 2, {s2_67367}, 2))}; invoke(t155888, NM(78), SITE(94533), t155889, uint32_t(1)); }); });
Box* n3_67370 = box(Value(0.0));
Value soon2_67371 = Value(function(w10471, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_67370), 0), self}, 2));
if (!still13_67368) {
(void)({ const Value t155890 = self; ({ const Value t155891[] = {Value(false)}; invoke(t155890, NM(751), SITE(94534), t155891, uint32_t(1)); }); });
}
if (still13_67368) {
return Value(0.0);
}
for (Walk t155892(l_67369); t155892.next();) { Value o_67377 = t155892.now();
{
Value c2_67378 = ({ const Value t155893[] = {o_67377}; call(G.classOf_1703, undefined, t155893, uint32_t(1)); }); Value r4_67379 = ({ const Value t155894 = self; invoke(t155894, NM(1391), SITE(94535), nullptr, uint32_t(0)); }); bool truck3_67380 = (equal(c2_67378, TX(769)) || equal(c2_67378, TX(2192)));
if (less(n3_67370->v, Value(2.0), 3)) {
break;
}
if (equal(c2_67378, TX(775))) {
{
(void)({ const double t155895 = 2.4; set(o_67377, NM(822), Value(t155895), SITE(94536)); t155895; });
(n3_67370->v = Value((num(n3_67370->v) + 1.0)));
if (less(r4_67379, get(A3_67366, NM(158), SITE(94537)), 0)) {
(void)({ const Value t155896[] = {o_67377, Value(function(w10472, "", 1, {self}, 2))}; call(soon2_67371, undefined, t155896, uint32_t(2)); });
}
continue;
}
}
if (({ Value t155898 = ({ const Value t155897 = self; invoke(t155897, NM(1391), SITE(94538), nullptr, uint32_t(0)); }); less(t155898, get(A3_67366, NM(399), SITE(94539)), 0); })) {
{
(n3_67370->v = Value((num(n3_67370->v) + 1.0)));
(void)({ const Value t155899[] = {o_67377, Value(function(w10473, "", 1, {}, 2))}; call(soon2_67371, undefined, t155899, uint32_t(2)); });
}
}
if (less(r4_67379, (truck3_67380 ? ({ const Value t155900 = get(A3_67366, NM(1839), SITE(94540)); !t155900.none() ? t155900 : get(A3_67366, NM(158), SITE(94541)); }) : get(A3_67366, NM(158), SITE(94542))), 0)) {
{
(n3_67370->v = Value((num(n3_67370->v) + 1.0)));
(void)({ const Value t155901[] = {o_67377, Value(function(w10474, "", 1, {Value(truck3_67380), A3_67366, self}, 2))}; call(soon2_67371, undefined, t155901, uint32_t(2)); });
}
}
}
}
return n3_67370->v;
}
// function 52055
Value w10500(const Call& c) { (void)c;   const Value prep_67509 = c.fn->held_()[0]; const Value L5_67500 = c.fn->held_()[1]; const Value V5_67494 = c.fn->held_()[2]; const Value moto2_67491 = c.fn->held_()[3];  Value o2_67511 = c[0]; 
(void)({ const Value t156278[] = {o2_67511}; call(prep_67509, undefined, t156278, uint32_t(1)); });
(void)({ const Value t156279 = L5_67500; set(o2_67511, NM(790), t156279, SITE(94934)); t156279; });
(void)({ const double t156280 = 1200.0; set(o2_67511, NM(57), Value(t156280), SITE(94935)); t156280; });
(void)({ const double t156281 = 9.0; set(o2_67511, NM(159), Value(t156281), SITE(94936)); t156281; });
(void)({ const double t156282 = 9.0; set(o2_67511, NM(110), Value(t156282), SITE(94937)); t156282; });
(void)({ const Value t156284 = ({ const Value t156283 = V5_67494; set(o2_67511, NM(440), t156283, SITE(94938)); t156283; }); set(o2_67511, NM(710), t156284, SITE(94939)); t156284; });
(void)({ const double t156285 = 7.5; set(o2_67511, NM(271), Value(t156285), SITE(94940)); t156285; });
(void)({ const bool t156286 = !truthy(moto2_67491); set(o2_67511, NM(2997), Value(t156286), SITE(94941)); t156286; });
(void)({ const double t156287 = 3.4; set(o2_67511, NM(2998), Value(t156287), SITE(94942)); t156287; });
(void)({ const double t156288 = 3.4; set(o2_67511, NM(856), Value(t156288), SITE(94943)); t156288; });
(void)({ const double t156289 = 0.4; set(o2_67511, NM(359), Value(t156289), SITE(94944)); t156289; });
(void)({ const double t156290 = Jmax(num(get(o2_67511, NM(13), SITE(94945))), 72.0); set(o2_67511, NM(13), Value(t156290), SITE(94946)); t156290; });
(void)({ const double t156291 = Jmax(num(get(o2_67511, NM(851), SITE(94947))), 190.0); set(o2_67511, NM(851), Value(t156291), SITE(94948)); t156291; });
return undefined;
}
// function 52099
Value w10505(const Call& c) { (void)c;   const Value T6_67520 = c.fn->held_()[0];  Value o_67525 = c[0]; 
return ({ const Value t156371 = get(T6_67520, NM(117), SITE(95046)); ({ const Value t156372[] = {o_67525}; invoke(t156371, NM(443), SITE(95047), t156372, uint32_t(1)); }); });
}
// tail 52303
Value w10537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_67635 = c[0]; Value half6_67636 = c[1]; Value rel_67637 = c[2]; 
return Value((num(add(add(gap3_67635, Value((2.0 * num(half6_67636)))), Value(3.0))) / Jmax(1.0, num(rel_67637))));
}
// function 52414
Value w10541(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67671 = c.fn->held_()[0]; const Value v_67672 = c.fn->held_()[1];  Value o_67697 = c[0]; 
return Value((((!truthy(get(o_67697, NM(757), SITE(95511))) && ({ Value t156789 = get(o_67697, NM(103), SITE(95512)); less(t156789, Value((num(s2_67671) - 30.0)), 1); })) && ({ double t156791 = (num(get(o_67697, NM(103), SITE(95513))) - num(s2_67671)); (t156791 < ({ double t156790 = G.FAR_1734; (t156790 + (num(v_67672) * 9.0)); })); })) && (less(get(o_67697, NM(370), SITE(95516)), Value(0.0), 1) ? ({ double t156792 = (num(get(o_67697, NM(103), SITE(95514))) - num(s2_67671)); (t156792 < (num(v_67672) * 9.0)); }) : ((num(get(o_67697, NM(103), SITE(95515))) - num(s2_67671)) > 0.0))));
}
// function 52431
Value w10545(const Call& c) { (void)c;   const Value s2_67706 = c.fn->held_()[0];  Value o_67707 = c[0]; 
return ({ const Value t156808 = ({ const Value t156806 = ({ const bool t156804 = (less(get(o_67707, NM(370), SITE(95528)), Value(0.0), 1) && !truthy(get(o_67707, NM(757), SITE(95529)))); !t156804 ? Value(t156804) : ({ const Value t156803 = get(o_67707, NM(753), SITE(95530)); truthy(t156803) ? t156803 : Value(less(get(o_67707, NM(81), SITE(95531)), Value(0.3), 1)); }); }); !truthy(t156806) ? t156806 : Value(({ Value t156805 = get(o_67707, NM(103), SITE(95532)); less(t156805, Value((num(s2_67706) - 220.0)), 1); })); }); !truthy(t156808) ? t156808 : Value(({ Value t156807 = get(o_67707, NM(103), SITE(95533)); less(t156807, add(s2_67706, Value(300.0)), 0); })); });
}
// test 53130
Value w10607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68038 = c[0]; Value z0_68039 = c[1]; Value z_68040 = c[2]; Value h4_68041 = c[3]; Value list5_68042 = c[4]; Value gap3_68043 = c[5]; 
double slack_68044 = 99.0; double first4_68045 = 0.0;
Value us_68046 = ({ const Value t157618 = list5_68042; ({ const Value t157619[] = {Value(function(w10608, "", 1, {self}, 2))}; invoke(t157618, NM(208), SITE(96372), t157619, uint32_t(1)); }); }); Value back6_68047 = (({ Value t157626 = ({ Value t157624; t157624 = ({ const Value t157625 = us_68046; if (t157625.none()) goto L157623; get(t157625, NM(101), SITE(96375)); }); L157623: t157624; }); equal(t157626, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t157622 = get(us_68046, NM(101), SITE(96373)); add(t157622, ({ const Value t157620 = self; ({ const Value t157621[] = {o_68038, Value((num(z_68040) - num(z0_68039)))}; invoke(t157620, NM(2758), SITE(96374), t157621, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t157627(list5_68042); t157627.next();) { Value e_68049 = t157627.now();
{
if ((!equal(e_68049, us_68046) && less(get(e_68049, NM(1246), SITE(96376)), back6_68047, 1))) {
continue;
}
bool free4_68050 = (({ double t157628 = (num(z_68040) - num(h4_68041)); (t157628 >= (num(add(get(e_68049, NM(129), SITE(96377)), gap3_68043)) - 0.01)); }) || ({ Value t157629 = add(z_68040, h4_68041); less(t157629, Value(((num(get(e_68049, NM(60), SITE(96378))) - num(gap3_68043)) + 0.01)), 2); })); bool up6_68051 = less(z_68040, Value((num(({ Value t157630 = get(e_68049, NM(60), SITE(96379)); add(t157630, get(e_68049, NM(129), SITE(96380))); })) / 2.0)), 1); double d_68052 = (up6_68051 ? (num(add(add(get(e_68049, NM(129), SITE(96381)), h4_68041), Value(0.05))) - num(z0_68039)) : (num(z0_68039) - ((num(get(e_68049, NM(60), SITE(96382))) - num(h4_68041)) - 0.05)));
if ((free4_68050 && (d_68052 <= 0.0))) {
continue;
}
if (free4_68050) {
{
double s2_68054 = ({ double t157635 = ({ Value t157633 = get(e_68049, NM(1246), SITE(96383)); (num(t157633) - num(({ const Value t157631 = self; ({ const Value t157632[] = {o_68038, Value(d_68052), Value((num(z_68040) - num(z0_68039)))}; invoke(t157631, NM(3034), SITE(96384), t157632, uint32_t(3)); }); }))); }); (t157635 - num(({ const Value t157634[] = {o_68038}; call(G.tailOf_1747, undefined, t157634, uint32_t(1)); }))); });
if ((s2_68054 >= 0.0)) {
{
if ((s2_68054 < slack_68044)) {
(void)(slack_68044 = s2_68054);
}
continue;
}
}
}
}
if (equal(e_68049, us_68046)) {
return null;
}
double into2_68053 = (less(z_68040, z0_68039, 1) ? (((num(get(e_68049, NM(60), SITE(96385))) - num(h4_68041)) - 0.1) - num(z0_68039)) : (((num(z0_68039) - num(get(e_68049, NM(129), SITE(96386)))) - num(h4_68041)) - 0.1));
if ((into2_68053 <= 0.0)) {
return null;
}
(void)(first4_68045 = ({ double t157639 = first4_68045; Jmax(t157639, (({ Value t157638 = add(get(e_68049, NM(1247), SITE(96387)), Value(0.05)); (num(t157638) - num(({ const Value t157636 = self; ({ const Value t157637[] = {o_68038, Value(into2_68053), Value((num(z_68040) - num(z0_68039)))}; invoke(t157636, NM(3034), SITE(96388), t157637, uint32_t(3)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t157640 = first4_68045; set(self, NM(177), Value(t157640), SITE(96389)); t157640; });
return (((slack_68044 < 0.0) || ({ double t157641 = first4_68045; (t157641 > slack_68044); })) ? null : Value(slack_68044));
}
// three 54483
Value w10715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68734 = c[0]; Value place9_68735 = c[1]; Value x_68736 = c[2]; 
Value T6_68737 = get(self, NM(807), SITE(98361));
return Value(({ double t159609 = ({ double t159605 = ({ double t159603 = ({ Value t159601 = ({ const Value t159597 = get(T6_68737, NM(4), SITE(98362)); ({ const Value t159598[] = {get(x_68736, NM(103), SITE(98363)), get(x_68736, NM(81), SITE(98364)), Value((-1.0))}; invoke(t159597, NM(522), SITE(98365), t159598, uint32_t(3)); }); }); (num(t159601) - num(({ const Value t159599 = get(T6_68737, NM(4), SITE(98366)); ({ const Value t159600[] = {get(o_68734, NM(103), SITE(98367)), place9_68735, Value(1.0)}; invoke(t159599, NM(522), SITE(98368), t159600, uint32_t(3)); }); }))); }); (t159603 - num(({ const Value t159602[] = {o_68734}; call(G.halfOf_1757, undefined, t159602, uint32_t(1)); }))); }); (t159605 - num(({ const Value t159604[] = {x_68736}; call(G.halfOf_1757, undefined, t159604, uint32_t(1)); }))); }); (t159609 > (0.3 + (truthy(({ const Value t159608 = ({ const Value t159606[] = {o_68734}; call(G.heavy_1786, undefined, t159606, uint32_t(1)); }); truthy(t159608) ? t159608 : ({ const Value t159607[] = {x_68736}; call(G.heavy_1786, undefined, t159607, uint32_t(1)); }); })) ? 0.15 : 0.0))); }));
}
// function 54863
Value w10740(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t160044 = self; invoke(t160044, NM(1391), SITE(98830), nullptr, uint32_t(0)); });
}
// at 56219
Value w10823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_69424 = c[0]; 
double q2_69425 = double(i32(num(i_69424)) & i32(1023.0));
if (equal(element(get(self, NM(532), SITE(101380)), q2_69425), i_69424)) {
return element(get(self, NM(140), SITE(101381)), q2_69425);
}
const Value t162078 = self; needObject(t162078); Value R6_69426 = get(t162078, NM(329), SITE(101382)); Value dx_69427 = get(t162078, NM(482), SITE(101383)); Value sd_69428 = get(t162078, NM(1731), SITE(101384)); Value n3_69429 = get(t162078, NM(126), SITE(101385)); double X_69430 = (num(i_69424) * num(dx_69427)); double c2_69431 = std::floor((X_69430 / num(get(R6_69426, NM(359), SITE(101386)))));
double h4_69432 = (-1000000000.0);
{ double e_69437 = (c2_69431 - 2.0);
for (; (e_69437 <= (c2_69431 + 2.0)); (e_69437 = (e_69437 + 1.0))) {
{
Value p_69438 = ({ const Value t162080 = self; ({ const Value t162081[] = {Value(e_69437)}; invoke(t162080, NM(298), SITE(101387), t162081, uint32_t(1)); }); }); double d_69439 = (X_69430 - num(get(p_69438, NM(481), SITE(101388)))); Value w_69440 = ((d_69439 < 0.0) ? get(p_69438, NM(117), SITE(101389)) : get(p_69438, NM(61), SITE(101390)));
double u_69441 = (std::fabs(d_69439) / num(w_69440)); double y_69442 = ({ Value t162084 = get(p_69438, NM(140), SITE(101391)); (num(t162084) - ({ double t162083 = ({ Value t162082 = get(p_69438, NM(140), SITE(101392)); (num(t162082) - num(get(R6_69426, NM(191), SITE(101393)))); }); (t162083 * Jpow(Jmin(1.6, u_69441), num(get(p_69438, NM(124), SITE(101394))))); })); });
if ((equal(get(p_69438, NM(83), SITE(101395)), TX(776)) && (std::fabs(d_69439) < (num(get(R6_69426, NM(359), SITE(101396))) * 0.3)))) {
{
double t_69443 = std::floor((((d_69439 / num(get(R6_69426, NM(359), SITE(101397)))) + 0.3) / 0.12)); double f3_69444 = Jmod((((d_69439 / num(get(R6_69426, NM(359), SITE(101398)))) + 0.3) / 0.12), 1.0);
(void)(y_69442 = ({ double t162087 = y_69442; Jmax(t162087, (({ double t162086 = (num(get(p_69438, NM(140), SITE(101399))) - 90.0); (t162086 - (260.0 * num(({ const Value t162085[] = {sd_69428, add(Value(1290.0), get(p_69438, NM(532), SITE(101400))), Value(t_69443)}; call(G.hash_268, undefined, t162085, uint32_t(3)); })))); }) - ((f3_69444 > 0.74) ? 420.0 : ((f3_69444 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_69444 - 0.4))))))); }));
}
}
(void)(h4_69432 = ({ double t162088 = h4_69432; Jmax(t162088, y_69442); }));
}
} }
double s2_69433 = (num(get(R6_69426, NM(359), SITE(101401))) / 9.0); double r12_69434 = (1.0 - std::fabs(num(({ const Value t162089[] = {sd_69428, add(Value(1240.0), n3_69429), Value((X_69430 / s2_69433))}; call(G.noise_269, undefined, t162089, uint32_t(3)); })))); double r22_69435 = (1.0 - std::fabs(num(({ const Value t162090[] = {sd_69428, add(Value(1260.0), n3_69429), Value((X_69430 / (s2_69433 * 0.36)))}; call(G.noise_269, undefined, t162090, uint32_t(3)); })))); double k_69436 = ({ double t162092 = ({ Value t162091 = get(R6_69426, NM(227), SITE(101402)); (num(t162091) - num(get(R6_69426, NM(191), SITE(101403)))); }); (t162092 * (truthy(get(R6_69426, NM(15), SITE(101404))) ? 0.05 : 0.1)); });
(void)(h4_69432 = (h4_69432 + ((k_69436 * ((r12_69434 * r12_69434) - 0.5)) + ((k_69436 * 0.55) * (r22_69435 - 0.6)))));
(void)({ const Value t162093 = i_69424; put(get(self, NM(532), SITE(101405)), Value(q2_69425), t162093); t162093; });
(void)({ Value t162095 = get(self, NM(140), SITE(101406)); ({ const double t162094 = h4_69432; put(t162095, Value(q2_69425), Value(t162094)); t162094; }); });
return Value(h4_69432);
}
// key_ 56566
Value w10829(const Call& c) { (void)c;     Value l_69464 = restArgs(c, 0); 
return ({ const Value t162141 = ({ const Value t162139 = l_69464; ({ const Value t162140[] = {Value(function(w10830, "", 1, {}, 2))}; invoke(t162139, NM(16), SITE(101427), t162140, uint32_t(1)); }); }); invoke(t162141, NM(17), SITE(101428), nullptr, uint32_t(0)); });
}
// soft_ 56670
Value w10836(const Call& c) { Globals& G = *now_; (void)c;     Value x_69477 = c[0]; Value a2_69478 = c[1]; Value b_69479 = c[2]; 
(void)(x_69477 = ({ const Value t162152[] = {Value(({ double t162153 = (num(x_69477) - num(a2_69478)); (t162153 / (num(b_69479) - num(a2_69478))); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t162152, uint32_t(3)); }));
return Value(({ double t162155 = ({ Value t162154 = x_69477; (num(t162154) * num(x_69477)); }); (t162155 * (3.0 - (2.0 * num(x_69477)))); }));
}
// look 56717
Value w10852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69505 = c[0]; Value t162207 = c[1]; if (t162207.undef()) t162207 = Value(1.0); Value side8_69506 = t162207; 
Value n3_69507 = ({ const Value t162208[] = {Value((num(s2_69505) / G.STEP5_1859))}; call(G.floor_1865, undefined, t162208, uint32_t(1)); }); double k_69508 = ({ double t162209 = (num(n3_69507) * 2.0); (t162209 + (less(side8_69506, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t162210 = self; ({ const Value t162211[] = {get(self, NM(207), SITE(101479)), Value(k_69508), Value(function(w10853, "", 0, {n3_69507, side8_69506, self}, 2)), Value(1500.0)}; invoke(t162210, NM(400), SITE(101480), t162211, uint32_t(4)); }); });
}
// function 56779
Value w10869(const Call& c) { (void)c;   const Value o_69582 = c.fn->held_()[0]; const Value u_69589 = c.fn->held_()[1];   
return Value((num(add(o_69582, u_69589)) - 0.2));
}
// function 56941
Value w10905(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69599 = num(c.fn->held_()[0]); const Value someLane_69613 = c.fn->held_()[1]; const Value on14_69625 = c.fn->held_()[2]; const Value j_69595 = c.fn->held_()[3]; const Value line10_69606 = c.fn->held_()[4]; const double wide4_69720 = num(c.fn->held_()[5]); const Value w_69597 = c.fn->held_()[6]; const Value free4_69607 = c.fn->held_()[7]; const Value N8_69600 = c.fn->held_()[8]; const Value out10_69596 = c.fn->held_()[9];  Value h4_69779 = c[0]; 
double X0_69780 = (S03_69599 + ({ Value t162761 = ({ const Value t162760[] = {Value(0.0)}; call(h4_69779, undefined, t162760, uint32_t(1)); }); (num(t162761) * G.CELL8_1858); })); double l_69781 = (9.0 + (30.0 * Jpow(num(({ const Value t162762[] = {Value(1.0)}; call(h4_69779, undefined, t162762, uint32_t(1)); })), 1.3))); double c2_69782 = f10886(Value(X0_69780), ({ const Value t162763[] = {Value(2.0)}; call(h4_69779, undefined, t162763, uint32_t(1)); }), w_69597); double o0_69783 = (c2_69782 + (less(({ const Value t162767[] = {Value(3.0)}; call(h4_69779, undefined, t162767, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t162766 = (less(({ const Value t162764[] = {Value(4.0)}; call(h4_69779, undefined, t162764, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t162766 * (1.0 + (0.25 * num(({ const Value t162765[] = {Value(5.0)}; call(h4_69779, undefined, t162765, uint32_t(1)); }))))); })));
if (!truthy(f10893(Value(X0_69780), Value((X0_69780 + l_69781)), free4_69607, N8_69600))) {
return undefined;
}
Value p_69784 = Value(array());
double o_69785 = o0_69783;
{ double s2_69786 = 0.0;
for (; (s2_69786 <= l_69781); (void)(s2_69786 = ({ double t162773 = s2_69786; (t162773 + (1.6 + (1.4 * num(({ const Value t162768 = self; ({ const Value t162769[] = {Value(202.0), ({ double t162770 = (num(j_69595) * 8.0); add(Value(t162770), lengthOf(p_69784, SITE(101721))); }), ({ const Value t162771[] = {Value((num(({ const Value t162772[] = {Value(6.0)}; call(h4_69779, undefined, t162772, uint32_t(1)); })) * 999.0))}; call(G.floor_1865, undefined, t162771, uint32_t(1)); })}; invoke(t162768, NM(140), SITE(101722), t162769, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t162775 = p_69784; ({ const Value t162776[] = {listed({Value((X0_69780 + s2_69786)), Value(o_69785)})}; invoke(t162775, NM(2), SITE(101723), t162776, uint32_t(1)); }); });
(void)(o_69785 = (o0_69783 + ({ double t162783 = (num(({ const Value t162777 = self; ({ const Value t162778[] = {Value(203.0), ({ double t162779 = (num(j_69595) * 8.0); add(Value(t162779), lengthOf(p_69784, SITE(101724))); }), ({ const Value t162780[] = {Value((num(({ const Value t162781[] = {Value(6.0)}; call(h4_69779, undefined, t162781, uint32_t(1)); })) * 999.0))}; call(G.floor_1865, undefined, t162780, uint32_t(1)); })}; invoke(t162777, NM(140), SITE(101725), t162778, uint32_t(3)); }); })) - 0.5); (t162783 * (less(({ const Value t162782[] = {Value(3.0)}; call(h4_69779, undefined, t162782, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f10877(p_69784, Value(wide4_69720), Value(0.5), undefined, out10_69596);
return undefined;
}
// point 57188
Value w10961(const Call& c) { Globals& G = *now_; (void)c;     Value t_70046 = c[0]; 
return made(SHAPE(161), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t163200[] = {Value((num(t_70046) * 3.0))}; call(G.sin3_1887, undefined, t163200, uint32_t(1)); })))))}), G.E_1901});
}
// pour 57260
Value w10993(const Call& c) { Globals& G = *now_; (void)c;     Value t_70092 = c[0]; 
Value a2_70093 = ({ const Value t163266[] = {t_70092, Value(0.0), Value(0.7)}; call(G.ease3_1897, undefined, t163266, uint32_t(3)); });
return made(SHAPE(1702), {Value(0.06), ({ const Value t163267[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_70093}; call(G.mid2_1899, undefined, t163267, uint32_t(3)); }), ({ const Value t163268[] = {G.E_1901, listed({Value(0.16), Value(0.16)}), a2_70093}; call(G.mid2_1899, undefined, t163268, uint32_t(3)); }), Value(0.16)});
}
// smooth 58342
Value w11085(const Call& c) { (void)c;     Value l_70217 = c[0]; Value t163491 = c[1]; if (t163491.undef()) t163491 = Value(0.5); Value k_70218 = t163491; 
Value s2_70219 = glue({TX(89), element(element(l_70217, 0.0), 0.0), TX(67), element(element(l_70217, 0.0), 1.0)});
Value n3_70220 = lengthOf(l_70217, SITE(101890));
{ double i_70223 = 0.0;
for (; less(Value(i_70223), n3_70220, 0); (i_70223 = (i_70223 + 1.0))) {
{
Value p_70224 = element(l_70217, Jmod((num(add(Value(i_70223), n3_70220)) - 1.0), num(n3_70220))); Value a2_70225 = element(l_70217, i_70223); Value b_70226 = element(l_70217, Jmod((i_70223 + 1.0), num(n3_70220))); Value q2_70227 = element(l_70217, Jmod((i_70223 + 2.0), num(n3_70220))); double t_70228 = (num(k_70218) / 3.0);
(void)(s2_70219 = ({ Value t163501 = s2_70219; add(t163501, glue({TX(1390), Value(f11086(({ Value t163494 = element(a2_70225, 0.0); add(t163494, Value((({ Value t163493 = element(b_70226, 0.0); (num(t163493) - num(element(p_70224, 0.0))); }) * t_70228))); }))), TX(67), Value(f11086(({ Value t163496 = element(a2_70225, 1.0); add(t163496, Value((({ Value t163495 = element(b_70226, 1.0); (num(t163495) - num(element(p_70224, 1.0))); }) * t_70228))); }))), TX(67), Value(f11086(Value(({ Value t163498 = element(b_70226, 0.0); (num(t163498) - (({ Value t163497 = element(q2_70227, 0.0); (num(t163497) - num(element(a2_70225, 0.0))); }) * t_70228)); })))), TX(67), Value(f11086(Value(({ Value t163500 = element(b_70226, 1.0); (num(t163500) - (({ Value t163499 = element(q2_70227, 1.0); (num(t163499) - num(element(a2_70225, 1.0))); }) * t_70228)); })))), TX(67), Value(f11086(element(b_70226, 0.0))), TX(67), Value(f11086(element(b_70226, 1.0)))})); }));
}
} }
return add(s2_70219, TX(4008));
}
// at6 60635
Value w11113(const Call& c) { Globals& G = *now_; (void)c;     Value l_70374 = c[0]; Value x_70375 = c[1]; 
{ double i_70376 = 0.0;
for (; ({ double t163738 = (i_70376 + 1.0); less(Value(t163738), lengthOf(l_70374, SITE(102003)), 0); }); (i_70376 = (i_70376 + 1.0))) {
{
const Value t163739 = listOf(listed({element(l_70374, i_70376), element(l_70374, (i_70376 + 1.0))})); Value a2_70377 = element(t163739, 0.0); Value b_70378 = element(t163739, 1.0);
if (((({ double t163740 = (num(x_70375) - num(element(a2_70377, 0.0))); (t163740 * (num(x_70375) - num(element(b_70378, 0.0)))); }) <= 0.0) && ({ Value t163741 = element(a2_70377, 0.0); !equal(t163741, element(b_70378, 0.0)); }))) {
return ({ const Value t163742[] = {element(a2_70377, 1.0), element(b_70378, 1.0), Value(({ double t163744 = (num(x_70375) - num(element(a2_70377, 0.0))); (t163744 / ({ Value t163743 = element(b_70378, 0.0); (num(t163743) - num(element(a2_70377, 0.0))); })); }))}; call(G.mix3_265, undefined, t163742, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// table3 64079
Value w11365(const Call& c) { (void)c;     Value S44_71376 = c[0]; Value t167005 = c[1]; if (t167005.undef()) t167005 = Value(1.8); Value w_71377 = t167005; 
return ({ const Value t167006 = S44_71376; ({ const Value t167007[] = {(equal(get(get(S44_71376, NM(1145), SITE(104449)), NM(83), SITE(104450)), TX(55)) ? TX(1112) : ({ const Value t167008 = S44_71376; ({ const Value t167009[] = {TX(11914), TX(1112)}; invoke(t167008, NM(1137), SITE(104448), t167009, uint32_t(2)); }); })), get(S44_71376, NM(7), SITE(104451)), Value((num(get(S44_71376, NM(522), SITE(104452))) - 0.04)), made(SHAPE(1769), {({ const Value t167010 = S44_71376; ({ const Value t167011[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t167010, NM(1137), SITE(104453), t167011, uint32_t(3)); }); })})}; invoke(t167006, NM(411), SITE(104454), t167007, uint32_t(4)); }); });
}
// group4 67262
Value w11397(const Call& c) { (void)c;     Value S44_71452 = c[0]; Value who3_71453 = c[1]; Value n3_71454 = c[2]; Value t167295 = c[3]; if (t167295.undef()) t167295 = TX(13); Value from4_71455 = t167295; Value t167296 = c[4]; if (t167296.undef()) t167296 = Value(1.0); Value gap3_71456 = t167296; 
return ({ const Value t167297 = global(NM(122), SITE(104658)); ({ const Value t167298[] = {made(SHAPE(6), {n3_71454}), Value(function(w11398, "", 2, {S44_71452, who3_71453, from4_71455, gap3_71456}, 2))}; invoke(t167297, NM(123), SITE(104659), t167298, uint32_t(2)); }); });
}
// wait 70161
static Sleeper g11548(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs2_71948 = c[0]; 
Value t_71949 = Value(0.0);
while (less(t_71949, secs2_71948, 0)) {
(void)(t_71949 = ({ Value t169989 = t_71949; add(t169989, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w11548(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11548(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70598
Value w11619(const Call& c) { (void)c;   const Value H7_72130 = c.fn->held_()[0];  Value p_72143 = c[0]; 
return element(element(H7_72130, get(p_72143, NM(80), SITE(107366))), 0.0);
}
// function 70654
Value w11634(const Call& c) { Globals& G = *now_; (void)c;   const Value x_72182 = c.fn->held_()[0]; const Value h4_72186 = c.fn->held_()[1]; const Value z_72183 = c.fn->held_()[2];  Value b_72188 = c[0]; 
return Value(((({ Value t170807 = get(get(b_72188, NM(60), SITE(107469)), NM(784), SITE(107470)); equal(t170807, ({ 0.0; undefined; })); }) && ({ Value t170809 = ({ const Value t170808[] = {Value((num(get(get(b_72188, NM(60), SITE(107471)), NM(7), SITE(107472))) - num(x_72182)))}; call(G.abs8_2212, undefined, t170808, uint32_t(1)); }); less(t170809, add(get(b_72188, NM(4), SITE(107473)), h4_72186), 0); })) && ({ Value t170811 = ({ const Value t170810[] = {Value((num(get(get(b_72188, NM(60), SITE(107474)), NM(522), SITE(107475))) - num(z_72183)))}; call(G.abs8_2212, undefined, t170810, uint32_t(1)); }); less(t170811, add(get(b_72188, NM(473), SITE(107476)), Value(0.22)), 0); })));
}
// alone 70783
Value w11662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72301 = c[0]; Value a2_72302 = c[1]; 
Value P15_72303 = get(self, NM(1145), SITE(107665));
if (!truthy(P15_72303)) {
return undefined;
}
(void)({ Value t171058 = ({ Obj* t171045 = object(2); copyInto(t171045, K2_72301); t171045->put(NM(1093), self); Value{t171045}; }); Value t171059 = ({ const Value t171046 = K2_72301; ({ const Value t171047[] = {({ Value t171048 = get(P15_72303, NM(103), SITE(107666)); add(t171048, get(a2_72302, NM(7), SITE(107667))); }), get(a2_72302, NM(522), SITE(107668))}; invoke(t171046, NM(523), SITE(107669), t171047, uint32_t(2)); }); }); Value t171060 = ({ const Value t171049 = K2_72301; ({ const Value t171050[] = {({ Value t171055 = ({ const Value t171051 = get(K2_72301, NM(515), SITE(107670)); ({ const Value t171052[] = {({ Value t171053 = get(P15_72303, NM(103), SITE(107671)); add(t171053, get(a2_72302, NM(7), SITE(107672))); })}; invoke(t171051, NM(42), SITE(107673), t171052, uint32_t(1)); }); }); add(t171055, ({ const Value t171054 = get(a2_72302, NM(145), SITE(107674)); truthy(t171054) ? t171054 : Value(0.0); })); }), get(a2_72302, NM(522), SITE(107675))}; invoke(t171049, NM(524), SITE(107676), t171050, uint32_t(2)); }); }); f1934(t171058, a2_72302, t171059, t171060, ({ Value t171057 = get(K2_72301, NM(116), SITE(107677)); (num(t171057) / num(({ Value t171056 = get(a2_72302, NM(522), SITE(107678)); add(t171056, get(K2_72301, NM(517), SITE(107679))); }))); })); });
return undefined;
}
// cost 72603
double f11792(Value z_73149, Value q2_73136, Value a2_73141, Value b_73142, Value K2_73120, double T6_73147) { Globals& G = *now_; 
return ({ double t172820 = ({ double t172818 = ({ double t172815 = ({ double t172812 = std::fabs((num(z_73149) - num(get(q2_73136, NM(522), SITE(108902))))); (t172812 + (equal(z_73149, Value(G.MID2_2264)) ? 1.2 : 0.0)); }); (t172815 + ((less(a2_73141, Value(2.4), 0) && (({ double t172814 = (num(z_73149) - G.OURS3_2260); (t172814 * ({ Value t172813 = get(q2_73136, NM(522), SITE(108903)); (num(t172813) - G.OURS3_2260); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t172818 + ((less(b_73142, Value(2.4), 0) && (({ double t172817 = (num(z_73149) - G.THEIRS2_2261); (t172817 * ({ Value t172816 = get(q2_73136, NM(522), SITE(108904)); (num(t172816) - G.THEIRS2_2261); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t172820 + (({ double t172819 = std::fabs((num(z_73149) - num(get(q2_73136, NM(522), SITE(108905))))); (t172819 > (num(get(K2_73120, NM(563), SITE(108906))) * (T6_73147 - 0.15))); }) ? 9.0 : 0.0)); });
}
// function 72683
Value w11802(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_73175 = c.fn->held_()[0]; const double up6_73180 = num(c.fn->held_()[1]); const Value m3_73183 = c.fn->held_()[2];   
(void)({ const Value t172862 = get(K2_73175, NM(186), SITE(108973)); invoke(t172862, NM(35), SITE(108974), nullptr, uint32_t(0)); });
(void)({ const double t172863 = up6_73180; set(get(K2_73175, NM(186), SITE(108975)), NM(30), Value(t172863), SITE(108976)); t172863; });
(void)({ const Value t172864 = K2_73175; ({ const Value t172865[] = {get(m3_73183, NM(481), SITE(108977)), get(m3_73183, NM(522), SITE(108978)), ({ const Value t172866[] = {m3_73183, K2_73175}; call(G.herdsman_2269, undefined, t172866, uint32_t(2)); })}; invoke(t172864, NM(579), SITE(108979), t172865, uint32_t(3)); }); });
(void)({ const Value t172867 = get(K2_73175, NM(186), SITE(108980)); invoke(t172867, NM(40), SITE(108981), nullptr, uint32_t(0)); });
return undefined;
}
// robot 72942
Value w11866(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_2481;
}
// line 75304
Value w12013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t174666 = get(self, NM(3191), SITE(110015)); equal(t174666, Value(G.LIVE2_2360)); })) {
return (truthy(get(self, NM(779), SITE(110022))) ? glue({get(get(self, NM(1145), SITE(110016)), NM(91), SITE(110017)), TX(12045), Value(Jround(num(get(get(self, NM(779), SITE(110018)), NM(608), SITE(110019))))), TX(12046), G.CREDIT_2370}) : glue({TX(12047), get(get(self, NM(1145), SITE(110020)), NM(91), SITE(110021)), TX(12048), G.CREDIT_2370}));
}
Value n3_74131 = get(self, NM(219), SITE(110023)); Value T6_74132 = ({ const Value t174670 = ({ Value t174668; t174668 = ({ const Value t174669 = get(self, NM(1294), SITE(110024)); if (t174669.none()) goto L174667; get(t174669, NM(608), SITE(110025)); }); L174667: t174668; }); !t174670.none() ? t174670 : Value(10.0); });
if ((((equal(n3_74131, TX(12049)) || equal(n3_74131, TX(12040))) || equal(n3_74131, TX(12035))) && less(get(self, NM(743), SITE(110026)), Value(14.0), 1))) {
return TX(12050);
}
if ((equal(n3_74131, TX(12041)) && !truthy(get(self, NM(719), SITE(110027))))) {
return TX(12051);
}
return (({ Value t174671 = get(self, NM(3191), SITE(110029)); equal(t174671, Value(G.RANDOM_2361)); }) ? get(self, NM(91), SITE(110028)) : TX(2));
}
// when 75900
Value w12044(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74347 = c[0]; 
return Value(({ Value t175526 = ({ const Value t175524[] = {get(q2_74347, NM(268), SITE(110768)), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t175524, uint32_t(3)); }); (num(t175526) * (1.0 - num(({ const Value t175525[] = {get(q2_74347, NM(268), SITE(110769)), Value(0.7), Value(0.9)}; call(G.ease_267, undefined, t175525, uint32_t(3)); })))); }));
}
// step 75947
Value w12060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74374 = c[0]; Value dt_74375 = c[1]; 
(void)({ const Value t175581 = K2_74374; set(self, NM(3225), t175581, SITE(110819)); t175581; });
Value o_74376 = get(K2_74374, NM(504), SITE(110820)); Value q2_74377 = ({ const Value t175584 = ({ const Value t175582 = self; ({ const Value t175583[] = {o_74376}; invoke(t175582, NM(754), SITE(110821), t175583, uint32_t(1)); }); }); set(self, NM(780), t175584, SITE(110822)); t175584; }); Value r4_74378 = get(self, NM(1391), SITE(110823));
if (less(dt_74375, Value(0.0), 1)) {
for (Keys t175585(G.RATES2_2403); t175585.next();) { Value k_74379 = t175585.now();
{
Value R6_74380 = element(G.RATES2_2403, k_74379); Value on14_74381 = (truthy(get(o_74376, NM(695), SITE(110825))) ? Value(0.0) : ({ const Value t175586 = R6_74380; ({ const Value t175587[] = {q2_74377}; invoke(t175586, NM(1126), SITE(110824), t175587, uint32_t(1)); }); }));
if (({ Value t175588 = element(get(self, NM(2988), SITE(110826)), k_74379); equal(t175588, ({ 0.0; undefined; })); })) {
(void)({ Value t175592 = get(self, NM(2988), SITE(110831)); ({ const Value t175591 = (truthy(get(R6_74380, NM(177), SITE(110830))) ? ({ const Value t175589[] = {element(get(R6_74380, NM(177), SITE(110827)), 0.0), element(get(R6_74380, NM(177), SITE(110828)), 1.0), call(r4_74378, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t175589, uint32_t(3)); }) : Value((({ double t175590 = ((-std::log((1.0 - (0.999 * num(call(r4_74378, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t175590 / num(get(R6_74380, NM(140), SITE(110829)))); }) * 0.7))); put(t175592, k_74379, t175591); t175591; }); });
}
if (less(on14_74381, Value(0.02), 0)) {
continue;
}
(void)({ const Value t175593 = get(self, NM(2988), SITE(110832)); const Value t175594 = k_74379; const Value t175595 = element(t175593, t175594); const double t175596 = (num(t175595) - (num(dt_74375) * num(on14_74381))); put(t175593, t175594, Value(t175596)); t175596; });
if (less(element(get(self, NM(2988), SITE(110833)), k_74379), Value(0.0), 2)) {
{
(void)({ Value t175601 = get(self, NM(2988), SITE(110837)); ({ const double t175600 = ({ Value t175599 = get(R6_74380, NM(1674), SITE(110834)); (num(t175599) - ({ double t175598 = std::log((1.0 - (0.999 * num(call(r4_74378, undefined, nullptr, uint32_t(0)))))); (t175598 * Jmax(10.0, ({ double t175597 = (3600.0 / num(get(R6_74380, NM(140), SITE(110835)))); (t175597 - num(get(R6_74380, NM(1674), SITE(110836)))); }))); })); }); put(t175601, k_74379, Value(t175600)); t175600; }); });
if (less(lengthOf(get(self, NM(117), SITE(110838)), SITE(110839)), Value(9.0), 0)) {
(void)({ const Value t175602 = self; ({ const Value t175603[] = {K2_74374, k_74379}; invoke(t175602, NM(2563), SITE(110840), t175603, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_74382 = lengthOf(get(self, NM(117), SITE(110841)), SITE(110842));
for (; truthy(({ const double t175605 = num(i_74382); i_74382 = Value((t175605 - 1.0)); t175605; })); ) {
{
Value e_74383 = ({ Value t175606 = get(self, NM(117), SITE(110843)); element(t175606, i_74382); });
(void)({ const Value t175607 = e_74383; const Value t175609 = get(t175607, NM(174), SITE(110844)); const Value t175610 = add(t175609, dt_74375); set(t175607, NM(174), t175610, SITE(110845)); t175610; });
(void)({ const Value t175611 = e_74383; const Value t175613 = get(t175611, NM(481), SITE(110846)); const Value t175614 = add(t175613, Value((num(({ Value t175617 = get(e_74383, NM(3226), SITE(110847)); add(t175617, Value(({ double t175616 = (0.16 * num(get(e_74383, NM(3227), SITE(110848)))); (t175616 * num(({ const Value t175615[] = {get(e_74383, NM(80), SITE(110849)), Value(3.0), Value((num(get(e_74383, NM(174), SITE(110850))) * 0.9))}; call(G.noise_269, undefined, t175615, uint32_t(3)); }))); }))); })) * num(dt_74375)))); set(t175611, NM(481), t175614, SITE(110851)); t175614; });
Value x_74384 = ({ const Value t175618 = K2_74374; ({ const Value t175619[] = {get(e_74383, NM(481), SITE(110852)), get(e_74383, NM(522), SITE(110853))}; invoke(t175618, NM(523), SITE(110854), t175619, uint32_t(2)); }); }); double pad3_74385 = ({ double t175621 = (5.0 * num(get(K2_74374, NM(116), SITE(110855)))); (t175621 / num(({ Value t175620 = get(e_74383, NM(522), SITE(110856)); add(t175620, get(K2_74374, NM(517), SITE(110857))); }))); });
if (((less(get(e_74383, NM(174), SITE(110858)), Value(45.0), 1) || (less(get(e_74383, NM(370), SITE(110862)), Value(0.0), 0) ? less(x_74384, Value((num(get(get(K2_74374, NM(488), SITE(110859)), NM(7), SITE(110860))) - pad3_74385)), 0) : less(x_74384, add(get(K2_74374, NM(526), SITE(110861)), Value(pad3_74385)), 1))) || (less(get(e_74383, NM(370), SITE(110866)), Value(0.0), 0) ? less(x_74384, add(get(K2_74374, NM(526), SITE(110863)), Value(900.0)), 1) : less(x_74384, Value((num(get(get(K2_74374, NM(488), SITE(110864)), NM(7), SITE(110865))) - 900.0)), 0)))) {
(void)({ const Value t175622 = get(self, NM(117), SITE(110867)); ({ const Value t175623[] = {i_74382, Value(1.0)}; invoke(t175622, NM(540), SITE(110868), t175623, uint32_t(2)); }); });
} else {
if (((equal(get(e_74383, NM(152), SITE(110869)), TX(909)) && !truthy(get(e_74383, NM(2253), SITE(110870)))) && (std::fabs((num(x_74384) - (num(({ Value t175624 = get(get(K2_74374, NM(488), SITE(110871)), NM(7), SITE(110872)); add(t175624, get(K2_74374, NM(526), SITE(110873))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t175625 = true; set(e_74383, NM(2253), Value(t175625), SITE(110874)); t175625; });
(void)({ const Value t175626 = get(self, NM(1457), SITE(110875)); ({ const Value t175627[] = {made(SHAPE(423), {TX(12061), Value((num(get(e_74383, NM(522), SITE(110876))) * 0.6)), Value(0.0)})}; invoke(t175626, NM(2), SITE(110877), t175627, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// breath 76604
Value w12104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74607 = c[0]; Value x_74608 = c[1]; Value y_74609 = c[2]; Value m3_74610 = c[3]; Value d_74611 = c[4]; Value seed2_74612 = c[5]; Value t176580 = c[6]; if (t176580.undef()) t176580 = Value(1.0); Value big4_74613 = t176580; 
if (less(m3_74610, Value(6.0), 0)) {
return undefined;
}
double T6_74614 = 3.4; double u_74615 = Jmod(num(({ double t176582 = (num(get(K2_74607, NM(507), SITE(111554))) / T6_74614); add(Value(t176582), ({ const Value t176581[] = {Value(double(i32(num(seed2_74612)) | i32(0.0))), Value(7.0)}; call(G.hash_268, undefined, t176581, uint32_t(2)); })); })), 1.0); double a2_74616 = ({ double t176587 = ({ double t176585 = ((1.0 - num(({ const Value t176583[] = {get(get(K2_74607, NM(504), SITE(111555)), NM(608), SITE(111556)), Value((-3.0)), Value(3.0)}; call(G.ease_267, undefined, t176583, uint32_t(3)); }))) * 0.95); (t176585 * num(({ const Value t176584[] = {Value(u_74615), Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t176584, uint32_t(3)); }))); }); (t176587 * (1.0 - num(({ const Value t176586[] = {Value(u_74615), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t176586, uint32_t(3)); })))); });
if ((a2_74616 < 0.02)) {
return undefined;
}
(void)({ const Value t176588 = get(self, NM(296), SITE(111557)); ({ const Value t176589[] = {get(K2_74607, NM(186), SITE(111558)), Value(({ Value t176590 = add(x_74608, Value((((num(d_74611) * (0.12 + (0.9 * u_74615))) * num(m3_74610)) * num(big4_74613)))); (num(t176590) - (((num(get(get(K2_74607, NM(504), SITE(111559)), NM(505), SITE(111560))) * 0.05) * u_74615) * num(m3_74610))); })), Value((num(y_74609) - ((0.35 * u_74615) * num(m3_74610)))), Value((((0.12 + (0.55 * u_74615)) * num(m3_74610)) * num(big4_74613))), Value((((0.09 + (0.34 * u_74615)) * num(m3_74610)) * num(big4_74613))), ({ const Value t176591 = K2_74607; ({ const Value t176592[] = {get(get(K2_74607, NM(207), SITE(111561)), NM(506), SITE(111562)), get(K2_74607, NM(1234), SITE(111563)), Value(0.85)}; invoke(t176591, NM(480), SITE(111564), t176592, uint32_t(3)); }); }), Value(a2_74616)}; invoke(t176588, NM(211), SITE(111565), t176589, uint32_t(7)); }); });
return undefined;
}
// wiper 76662
Value w12111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74647 = c[0]; Value g_74648 = c[1]; Value m3_74649 = c[2]; Value u_74650 = c[3]; Value t176673 = c[4]; if (t176673.undef()) t176673 = Value(1.0); Value a2_74651 = t176673; 
if (less(a2_74651, Value(0.02), 0)) {
return undefined;
}
const Value t176674 = K2_74647; needObject(t176674); Value c2_74652 = get(t176674, NM(186), SITE(111648)); Value was_74653 = get(c2_74652, NM(30), SITE(111649)); double k_74654 = (0.22 + (0.6 * num(u_74650))); double x02_74655 = (num(add(element(g_74648, 0.0), Value(0.03))) * num(m3_74649)); double y02_74656 = ((-num(add(element(g_74648, 1.0), Value(0.02)))) * num(m3_74649)); double x12_74657 = ({ double t176676 = (num(({ const Value t176675[] = {element(g_74648, 0.0), element(g_74648, 2.0), Value(k_74654)}; call(G.mix3_265, undefined, t176675, uint32_t(3)); })) * num(m3_74649)); (t176676 + (0.05 * num(m3_74649))); }); double y12_74658 = ({ double t176678 = ((-num(({ const Value t176677[] = {element(g_74648, 1.0), element(g_74648, 3.0), Value(k_74654)}; call(G.mix3_265, undefined, t176677, uint32_t(3)); }))) * num(m3_74649)); (t176678 - (0.05 * num(m3_74649))); });
(void)({ const double t176679 = (num(was_74653) * num(a2_74651)); set(c2_74652, NM(30), Value(t176679), SITE(111650)); t176679; });
(void)({ const Value t176682 = ({ const Value t176680 = K2_74647; ({ const Value t176681[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t176680, NM(479), SITE(111651), t176681, uint32_t(2)); }); }); set(c2_74652, NM(289), t176682, SITE(111652)); t176682; });
(void)({ const double t176683 = Jmax(1.5, (0.07 * num(m3_74649))); set(c2_74652, NM(290), Value(t176683), SITE(111653)); t176683; });
(void)({ const Value t176684 = TX(225); set(c2_74652, NM(325), t176684, SITE(111654)); t176684; });
(void)({ const Value t176685 = c2_74652; invoke(t176685, NM(119), SITE(111655), nullptr, uint32_t(0)); });
(void)({ const Value t176686 = c2_74652; ({ const Value t176687[] = {Value(x02_74655), Value(y02_74656)}; invoke(t176686, NM(326), SITE(111656), t176687, uint32_t(2)); }); });
(void)({ const Value t176688 = c2_74652; ({ const Value t176689[] = {Value(x12_74657), Value(y12_74658)}; invoke(t176688, NM(276), SITE(111657), t176689, uint32_t(2)); }); });
(void)({ const Value t176690 = c2_74652; invoke(t176690, NM(291), SITE(111658), nullptr, uint32_t(0)); });
(void)({ const Value t176691 = get(K2_74647, NM(190), SITE(111659)); set(c2_74652, NM(289), t176691, SITE(111660)); t176691; });
(void)({ const double t176692 = 0.7; set(c2_74652, NM(290), Value(t176692), SITE(111661)); t176692; });
(void)({ const Value t176693 = c2_74652; invoke(t176693, NM(291), SITE(111662), nullptr, uint32_t(0)); });
(void)({ const Value t176694 = was_74653; set(c2_74652, NM(30), t176694, SITE(111663)); t176694; });
return undefined;
}
// can 78394
Value w12258(const Call& c) { (void)c;     Value p_75927 = c[0]; Value t179146 = c[1]; if (t179146.undef()) t179146 = TX(12129); Value c2_75928 = t179146; 
(void)({ const Value t179147 = p_75927; ({ const Value t179148[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_75928, Value(1.0), Value(0.01)}; invoke(t179147, NM(61), SITE(113614), t179148, uint32_t(7)); }); });
(void)({ const Value t179149 = p_75927; ({ const Value t179150[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1866), Value(0.0)}; invoke(t179149, NM(61), SITE(113615), t179150, uint32_t(6)); }); });
return undefined;
}
// function 78547
Value w12279(const Call& c) { (void)c;     Value p2_76008 = c[0]; 
(void)({ const Value t179423 = p2_76008; ({ const Value t179424[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(12130), Value(1.0)}; invoke(t179423, NM(61), SITE(113765), t179424, uint32_t(6)); }); });
(void)({ const Value t179425 = p2_76008; ({ const Value t179426[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4979), TX(4310), Value(0.01), Value(0.012)}; invoke(t179425, NM(61), SITE(113766), t179426, uint32_t(8)); }); });
(void)({ const Value t179427 = p2_76008; ({ const Value t179428[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(12191), Value(0.0)}; invoke(t179427, NM(472), SITE(113767), t179428, uint32_t(6)); }); });
return undefined;
}
// lift 78672
Value w12304(const Call& c) { (void)c;      
return undefined;
}
// clamp12 79959
Value w12423(const Call& c) { (void)c;     Value x_76601 = c[0]; Value t180646 = c[1]; if (t180646.undef()) t180646 = Value(0.0); Value a2_76602 = t180646; Value t180647 = c[2]; if (t180647.undef()) t180647 = Value(1.0); Value b_76603 = t180647; 
return (less(x_76601, a2_76602, 0) ? a2_76602 : (less(x_76601, b_76603, 1) ? b_76603 : x_76601));
}
// draw 81267
Value w12483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_76849 = c[0]; Value key7_76850 = c[1]; Value x_76851 = c[2]; Value y_76852 = c[3]; Value m3_76853 = c[4]; Value box11_76854 = c[5]; Value turn8_76855 = c[6]; Value paint4_76856 = c[7]; Value again4_76857 = c[8]; Value t181072 = c[9]; if (t181072.undef()) t181072 = Value(1000000000.0); Value high4_76858 = t181072; 
if (truthy(({ const Value t181075 = ({ const Value t181073 = get(self, NM(2254), SITE(114756)); ({ const Value t181074[] = {key7_76850}; invoke(t181073, NM(84), SITE(114757), t181074, uint32_t(1)); }); }); truthy(t181075) ? t181075 : Value(equal(Value(kindOf(globalOr(NM(5)))), TX(0))); }))) {
return call(paint4_76856, undefined, nullptr, uint32_t(0));
}
Value e_76859 = ({ const Value t181076 = get(self, NM(302), SITE(114758)); ({ const Value t181077[] = {key7_76850}; invoke(t181076, NM(75), SITE(114759), t181077, uint32_t(1)); }); });
if (truthy(({ const Value t181079 = e_76859; !truthy(t181079) ? t181079 : Value(({ Value t181078 = get(get(e_76859, NM(547), SITE(114760)), NM(514), SITE(114761)); !equal(t181078, (equal(get(c2_76849, NM(537), SITE(114763)), Value(true)) ? get(c2_76849, NM(514), SITE(114762)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t181080 = self; ({ const Value t181081[] = {key7_76850, e_76859}; invoke(t181080, NM(1131), SITE(114764), t181081, uint32_t(2)); }); });
(void)(e_76859 = null);
}
}
if (truthy(e_76859)) {
{
(void)({ Value t181083 = e_76859; ({ const Value t181082 = get(self, NM(126), SITE(114765)); set(t181083, NM(3183), t181082, SITE(114766)); t181082; }); });
(void)({ const Value t181084 = m3_76853; set(e_76859, NM(3264), t181084, SITE(114767)); t181084; });
if ((({ Value t181085 = get(e_76859, NM(145), SITE(114768)); less(t181085, element(box11_76854, 1.0), 0); }) && less(get(e_76859, NM(145), SITE(114769)), high4_76858, 0))) {
{
(void)({ const Value t181086 = self; ({ const Value t181087[] = {key7_76850, e_76859}; invoke(t181086, NM(1131), SITE(114770), t181087, uint32_t(2)); }); });
(void)(e_76859 = null);
}
}
}
}
if (!truthy(e_76859)) {
{
Value d_76861 = get(self, NM(473), SITE(114771)); double up6_76862 = ({ Value t181088 = element(box11_76854, 1.0); Jmin(num(t181088), num(add(high4_76858, Value((60.0 / num(m3_76853)))))); }); double ox_76863 = (std::ceil((((-num(element(box11_76854, 0.0))) * num(m3_76853)) * num(d_76861))) + 3.0); double oy_76864 = (std::ceil(((up6_76862 * num(m3_76853)) * num(d_76861))) + 3.0); double W9_76865 = ((ox_76863 + std::ceil(((num(element(box11_76854, 2.0)) * num(m3_76853)) * num(d_76861)))) + 3.0); double H7_76866 = ((oy_76864 + std::ceil(((num(element(box11_76854, 3.0)) * num(m3_76853)) * num(d_76861)))) + 3.0);
if ((((!((W9_76865 > 0.0) && (H7_76866 > 0.0)) || ((W9_76865 * H7_76866) > G.BIG4_2634)) || less(get(self, NM(12), SITE(114772)), Value(0.0), 2)) || ({ Value t181089 = add(get(self, NM(3263), SITE(114773)), Value(((W9_76865 * H7_76866) * 4.0))); less(t181089, Value(G.MOST9_2633), 1); }))) {
return call(paint4_76856, undefined, nullptr, uint32_t(0));
}
Value el2_76867 = (equal(get(c2_76849, NM(537), SITE(114778)), Value(true)) ? ({ const Value t181090 = get(c2_76849, NM(514), SITE(114774)); ({ const Value t181091[] = {Value(W9_76865), Value(H7_76866)}; invoke(t181090, NM(775), SITE(114775), t181091, uint32_t(2)); }); }) : ({ const Value t181092 = global(NM(5), SITE(114776)); ({ const Value t181093[] = {TX(19)}; invoke(t181092, NM(41), SITE(114777), t181093, uint32_t(1)); }); }));
(void)({ const double t181094 = W9_76865; set(el2_76867, NM(29), Value(t181094), SITE(114779)); t181094; });
(void)({ const double t181095 = H7_76866; set(el2_76867, NM(42), Value(t181095), SITE(114780)); t181095; });
Value X_76868 = ({ const Value t181096 = el2_76867; ({ const Value t181097[] = {TX(20)}; invoke(t181096, NM(43), SITE(114781), t181097, uint32_t(1)); }); });
if (!truthy(X_76868)) {
return call(paint4_76856, undefined, nullptr, uint32_t(0));
}
(void)(e_76859 = made(SHAPE(1883), {el2_76867, X_76868, Value(up6_76862), Value(W9_76865), Value(H7_76866), Value(ox_76863), Value(oy_76864), m3_76853, m3_76853, m3_76853, null, null, get(self, NM(126), SITE(114782))}));
if (truthy(({ const Value t181098 = self; ({ const Value t181099[] = {e_76859, x_76851, y_76852, turn8_76855, paint4_76856}; invoke(t181098, NM(204), SITE(114783), t181099, uint32_t(5)); }); }))) {
{
(void)({ const Value t181100 = get(self, NM(2254), SITE(114784)); ({ const Value t181101[] = {key7_76850}; invoke(t181100, NM(307), SITE(114785), t181101, uint32_t(1)); }); });
(void)({ const double t181103 = ({ const double t181102 = 0.0; set(el2_76867, NM(42), Value(t181102), SITE(114786)); t181102; }); set(el2_76867, NM(29), Value(t181103), SITE(114787)); t181103; });
return call(paint4_76856, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t181104 = get(self, NM(302), SITE(114788)); ({ const Value t181105[] = {key7_76850, e_76859}; invoke(t181104, NM(76), SITE(114789), t181105, uint32_t(2)); }); });
(void)({ const Value t181106 = self; const Value t181108 = get(t181106, NM(3263), SITE(114790)); const Value t181109 = add(t181108, Value(((W9_76865 * H7_76866) * 4.0))); set(t181106, NM(3263), t181109, SITE(114791)); t181109; });
}
} else {
if (truthy(({ const bool t181113 = (less(get(self, NM(12), SITE(114792)), Value(0.0), 1) && ({ Value t181110 = get(e_76859, NM(81), SITE(114793)); !equal(t181110, get(self, NM(126), SITE(114794))); })); !t181113 ? Value(t181113) : ({ const Value t181111 = self; ({ const Value t181112[] = {e_76859}; invoke(t181111, NM(584), SITE(114795), t181112, uint32_t(1)); }); }); }))) {
{
double q3_76869 = (num(m3_76853) / num(get(e_76859, NM(3265), SITE(114796))));
if (((q3_76869 > 1.008) || (q3_76869 < 0.97))) {
{
(void)({ const Value t181114 = self; ({ const Value t181115[] = {key7_76850, e_76859}; invoke(t181114, NM(1131), SITE(114797), t181115, uint32_t(2)); }); });
return ({ const Value t181116 = self; ({ const Value t181117[] = {c2_76849, key7_76850, x_76851, y_76852, m3_76853, box11_76854, turn8_76855, paint4_76856, again4_76857, high4_76858}; invoke(t181116, NM(451), SITE(114798), t181117, uint32_t(10)); }); });
}
}
(void)({ const Value t181118 = m3_76853; set(e_76859, NM(302), t181118, SITE(114799)); t181118; });
(void)({ const Value t181119 = get(e_76859, NM(481), SITE(114800)); ({ const Value t181120[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t181119, NM(118), SITE(114801), t181120, uint32_t(6)); }); });
(void)({ const Value t181121 = get(e_76859, NM(481), SITE(114802)); ({ const Value t181122[] = {Value(0.0), Value(0.0), get(e_76859, NM(1008), SITE(114803)), get(e_76859, NM(552), SITE(114804))}; invoke(t181121, NM(1928), SITE(114805), t181122, uint32_t(4)); }); });
(void)({ const Value t181123 = self; ({ const Value t181124[] = {e_76859, x_76851, y_76852, turn8_76855, paint4_76856}; invoke(t181123, NM(204), SITE(114806), t181124, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_76859, NM(737), SITE(114807)), NM(176), SITE(114808)), SITE(114809)))) {
(void)({ const Value t181125[] = {get(get(e_76859, NM(737), SITE(114810)), NM(176), SITE(114811))}; call(again4_76857, undefined, t181125, uint32_t(1)); });
}
double q2_76860 = ({ double t181126 = (num(m3_76853) / num(get(e_76859, NM(302), SITE(114812)))); (t181126 / num(get(self, NM(473), SITE(114813)))); });
(void)({ const Value t181127 = c2_76849; ({ const Value t181128[] = {get(e_76859, NM(547), SITE(114814)), Value((num(x_76851) - (num(get(e_76859, NM(1860), SITE(114815))) * q2_76860))), Value((num(y_76852) - (num(get(e_76859, NM(1862), SITE(114816))) * q2_76860))), Value((num(get(e_76859, NM(1008), SITE(114817))) * q2_76860)), Value((num(get(e_76859, NM(552), SITE(114818))) * q2_76860))}; invoke(t181127, NM(47), SITE(114819), t181128, uint32_t(5)); }); });
({ const Value t181129 = self; const Value t181131 = get(t181129, NM(555), SITE(114820)); const double t181132 = (num(t181131) + 1.0); set(t181129, NM(555), Value(t181132), SITE(114821)); t181132; });
if (truthy(lengthOf(get(e_76859, NM(737), SITE(114822)), SITE(114823)))) {
(void)({ const Value t181133[] = {get(e_76859, NM(737), SITE(114824))}; call(again4_76857, undefined, t181133, uint32_t(1)); });
}
return undefined;
}
// wake3 87146
Value w12566(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77384 = c[0]; Value P15_77385 = c[1]; Value a2_77386 = c[2]; Value len3_77387 = c[3]; 
return ({ const Value t182183 = P15_77385; ({ const Value t182184[] = {listed({listed({listed({a2_77386, Value(0.1)}), listed({Value((num(a2_77386) - num(len3_77387))), Value((-0.2))})}), listed({listed({Value((num(a2_77386) - (num(len3_77387) * 0.1))), Value((-0.35))}), listed({Value((num(a2_77386) - (num(len3_77387) * 0.8))), Value((-0.6))})})}), ({ const Value t182185 = K2_77384; ({ const Value t182186[] = {({ const Value t182187 = K2_77384; ({ const Value t182188[] = {get(get(K2_77384, NM(207), SITE(115455)), NM(49), SITE(115456)), G.WHITE3_1030, Value((0.5 * num(get(get(K2_77384, NM(207), SITE(115457)), NM(502), SITE(115458)))))}; invoke(t182187, NM(480), SITE(115459), t182188, uint32_t(3)); }); }), Value(0.4)}; invoke(t182185, NM(479), SITE(115460), t182186, uint32_t(2)); }); }), Value(0.9)}; invoke(t182183, NM(210), SITE(115461), t182184, uint32_t(3)); }); });
}
// function 87572
Value w12600(const Call& c) { (void)c;   const Value T6_77675 = c.fn->held_()[0];  Value q2_77678 = c[0]; 
return Value(({ double t182957 = (num(element(q2_77678, 1.0)) - 0.8); (t182957 - (1.4 * num(({ const Value t182955 = T6_77675; ({ const Value t182956[] = {Value(5.0), add(element(q2_77678, 0.0), Value(50.0))}; invoke(t182955, NM(61), SITE(115893), t182956, uint32_t(2)); }); })))); }));
}
// high4 88535
double f12718(double i_78341, double e_78342, Value d_78330, Value sd_78281, Value i0_78275, double m3_78284) { Globals& G = *now_; 
return (({ double t184644 = Jmin(1.0, (num(element(d_78330, i_78341)) * 5.0)); (t184644 * (5.0 + (8.0 * num(({ const Value t184643[] = {sd_78281, Value(1706.0), add(i0_78275, Value(i_78341)), Value(e_78342)}; call(G.hash_268, undefined, t184643, uint32_t(4)); }))))); }) * m3_78284);
}
// up6 88538
Value f12720(double i_78348, Value Y_78280, Value D11_78331, Box* e_78343, double R6_78333) { 
return ({ Value t184647 = element(Y_78280, i_78348); add(t184647, Value((({ Value t184646 = element(D11_78331, i_78348); (num(t184646) * num(e_78343->v)); }) / R6_78333))); });
}
// function 89330
Value w12799(const Call& c) { (void)c;   const Value P15_78653 = c.fn->held_()[0];  const Value t185222 = listOf(c[0]); Value t_78654 = element(t185222, 0.0); Value a2_78655 = element(t185222, 1.0); 
(void)({ const Value t185223 = P15_78653; ({ const Value t185224[] = {Value((num(a2_78655) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t185223, NM(488), SITE(117320), t185224, uint32_t(5)); }); });
(void)({ const Value t185225 = P15_78653; ({ const Value t185226[] = {Value((num(a2_78655) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t185225, NM(488), SITE(117321), t185226, uint32_t(5)); }); });
(void)({ const Value t185227 = P15_78653; ({ const Value t185228[] = {t_78654, a2_78655, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t185227, NM(39), SITE(117322), t185228, uint32_t(5)); }); });
return undefined;
}
// tiedhorse 91309
Value w12979(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79575 = c[0]; Value q2_79576 = c[1]; Value T6_79577 = c[2]; 
Value P15_79578 = ({ const Value t187720[] = {K2_79575, q2_79576, T6_79577}; call(G.straight2_2886, undefined, t187720, uint32_t(3)); }); Value wood5_79579 = ({ const Value t187721 = T6_79577; ({ const Value t187722[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t187721, NM(204), SITE(118854), t187722, uint32_t(1)); }); });
(void)({ const Value t187723 = P15_79578; ({ const Value t187724[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood5_79579, Value(Jmax(1.6, (0.1 * num(get(T6_79577, NM(302), SITE(118855))))))}; invoke(t187723, NM(210), SITE(118856), t187724, uint32_t(3)); }); });
{ double j_79580 = 0.0;
for (; ({ double t187728 = j_79580; (t187728 < (1.0 + double(i32((num(({ const Value t187726 = T6_79577; ({ const Value t187727[] = {Value(1.0)}; invoke(t187726, NM(61), SITE(118857), t187727, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_79580 = (j_79580 + 1.0))) {
(void)({ const Value t187729 = K2_79575; ({ const Value t187730[] = {TX(2140), Value(({ double t187731 = (num(get(q2_79576, NM(103), SITE(118858))) - 1.2); (t187731 + (j_79580 * 2.6)); })), add(get(q2_79576, NM(522), SITE(118859)), Value(0.4)), made(SHAPE(1929), {Value((truthy(j_79580) ? (-1.0) : 1.0)), Value(0.28), ({ Value t187734 = listed({TX(12535), TX(12536), TX(900)}); element(t187734, double(i32((num(({ const Value t187732 = T6_79577; ({ const Value t187733[] = {Value((2.0 + j_79580))}; invoke(t187732, NM(61), SITE(118860), t187733, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(12538), Value(({ double t187735 = (num(get(K2_79575, NM(507), SITE(118861))) * 1.6); (t187735 + j_79580); }))})}; invoke(t187729, NM(1161), SITE(118862), t187730, uint32_t(4)); }); });
} }
if (less(({ const Value t187736 = T6_79577; ({ const Value t187737[] = {Value(5.0)}; invoke(t187736, NM(61), SITE(118863), t187737, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t187738 = K2_79575; ({ const Value t187739[] = {add(get(q2_79576, NM(103), SITE(118864)), Value(3.0)), get(q2_79576, NM(522), SITE(118865)), ({ Obj* t187740 = object(3); copyInto(t187740, ({ const Value t187741[] = {K2_79575, Value(Jmod(num(get(q2_79576, NM(532), SITE(118866))), 61.0))}; call(G.cowboy_2888, undefined, t187741, uint32_t(2)); })); t187740->put(NM(361), TX(509)); t187740->put(NM(370), Value((-1.0))); Value{t187740}; })}; invoke(t187738, NM(579), SITE(118867), t187739, uint32_t(3)); }); });
}
return undefined;
}
// badlands 91823
Value w13034(const Call& c) { Globals& G = *now_; (void)c;     Value X_79868 = c[0]; Value z_79869 = c[1]; Value base11_79870 = c[2]; Value k_79871 = c[3]; Value sd_79872 = c[4]; 
double off3_79873 = Jmax(0.0, (num(z_79869) - 36.0)); double R6_79874 = (0.5 + (0.5 * num(({ const Value t188499[] = {sd_79872, add(Value(1430.0), k_79871), Value((num(X_79868) / ((num(z_79869) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t188499, uint32_t(3)); }))));
if (less(z_79869, Value(60.0), 0)) {
return base11_79870;
}
if (less(z_79869, Value(5000.0), 1)) {
return ({ const Value t188501 = ({ const Value t188500[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_2908, undefined, t188500, uint32_t(3)); }); ({ const Value t188502[] = {X_79868, z_79869, base11_79870, k_79871, sd_79872}; call(t188501, undefined, t188502, uint32_t(5)); }); });
}
Value on14_79875 = ({ const Value t188503[] = {({ const Value t188504[] = {sd_79872, Value((1435.0 + (less(z_79869, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_79868) / (900.0 + (num(z_79869) * 0.4))))}; call(G.noise_269, undefined, t188504, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_267, undefined, t188503, uint32_t(3)); }); double w_79876 = (less(z_79869, Value(120.0), 0) ? 26.0 : ((num(z_79869) * 0.16) + 22.0)); double h4_79877 = (less(z_79869, Value(120.0), 0) ? 3.0 : (less(z_79869, Value(200.0), 0) ? 8.0 : (less(z_79869, Value(300.0), 0) ? 19.0 : (less(z_79869, Value(600.0), 0) ? 36.0 : (less(z_79869, Value(1200.0), 0) ? 62.0 : (less(z_79869, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t188507 = add(base11_79870, Value((off3_79873 * 0.004))); add(t188507, Value((({ double t188506 = ((h4_79877 * 0.1) + (h4_79877 * num(({ const Value t188505[] = {sd_79872, Value((1770.0 + (num(k_79871) * 3.0))), X_79868, Value(w_79876)}; call(G.cone3_2907, undefined, t188505, uint32_t(4)); })))); (t188506 * (0.12 + (0.88 * num(on14_79875)))); }) * (0.6 + (0.5 * R6_79874))))); });
}
// LIT5 92264
Value w13069(const Call& c) { (void)c;     Value K2_80021 = c[0]; Value P15_80022 = c[1]; Value l_80023 = c[2]; Value col_80024 = c[3]; Value t188697 = c[4]; if (t188697.undef()) t188697 = Value(0.5); Value al_80025 = t188697; 
double v_80026 = (num(get(get(K2_80021, NM(207), SITE(119396)), NM(65), SITE(119397))) * num(al_80025));
if ((v_80026 < 0.02)) {
return undefined;
}
double a0_80027 = 1000000000.0; double a1_80028 = (-1000000000.0);
for (Walk t188698(l_80023); t188698.next();) { const Value t188699 = listOf(t188698.now()); Value b_80030 = element(t188699, 1.0);
{
(void)(a0_80027 = Jmin(a0_80027, Jmax(0.0, num(b_80030))));
(void)(a1_80028 = Jmax(a1_80028, num(b_80030)));
}
}
Value g_80029 = ({ const Value t188700 = get(K2_80021, NM(186), SITE(119398)); ({ const Value t188701[] = {Value(0.0), ({ const Value t188702 = P15_80022; ({ const Value t188703[] = {Value(a0_80027)}; invoke(t188702, NM(485), SITE(119399), t188703, uint32_t(1)); }); }), Value(0.0), ({ const Value t188704 = P15_80022; ({ const Value t188705[] = {Value(a1_80028)}; invoke(t188704, NM(485), SITE(119400), t188705, uint32_t(1)); }); })}; invoke(t188700, NM(301), SITE(119401), t188701, uint32_t(4)); }); });
(void)({ const Value t188706 = g_80029; ({ const Value t188707[] = {Value(0.0), ({ const Value t188708 = K2_80021; ({ const Value t188709[] = {col_80024, Value(v_80026)}; invoke(t188708, NM(479), SITE(119402), t188709, uint32_t(2)); }); })}; invoke(t188706, NM(45), SITE(119403), t188707, uint32_t(2)); }); });
(void)({ const Value t188710 = g_80029; ({ const Value t188711[] = {Value(0.5), ({ const Value t188712 = K2_80021; ({ const Value t188713[] = {col_80024, Value((v_80026 * 0.5))}; invoke(t188712, NM(479), SITE(119404), t188713, uint32_t(2)); }); })}; invoke(t188710, NM(45), SITE(119405), t188711, uint32_t(2)); }); });
(void)({ const Value t188714 = g_80029; ({ const Value t188715[] = {Value(1.0), ({ const Value t188716 = K2_80021; ({ const Value t188717[] = {col_80024, Value((v_80026 * 0.26))}; invoke(t188716, NM(479), SITE(119406), t188717, uint32_t(2)); }); })}; invoke(t188714, NM(45), SITE(119407), t188715, uint32_t(2)); }); });
(void)({ const Value t188718 = P15_80022; ({ const Value t188719[] = {l_80023}; invoke(t188718, NM(314), SITE(119408), t188719, uint32_t(1)); }); });
(void)({ const Value t188720 = g_80029; set(get(K2_80021, NM(186), SITE(119409)), NM(27), t188720, SITE(119410)); t188720; });
(void)({ const Value t188721 = get(K2_80021, NM(186), SITE(119411)); invoke(t188721, NM(204), SITE(119412), nullptr, uint32_t(0)); });
return undefined;
}
// cells2 92466
Value w13083(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80064 = c[0]; Value type_80065 = c[1]; Value z_80066 = c[2]; Value G23_80067 = c[3]; Value key7_80068 = c[4]; Value f3_80069 = c[5]; 
double m3_80070 = ({ Value t188778 = get(K2_80064, NM(116), SITE(119478)); (num(t188778) / num(add(z_80066, get(K2_80064, NM(517), SITE(119479))))); }); Value sd_80071 = get(get(K2_80064, NM(515), SITE(119480)), NM(516), SITE(119481)); Value xl_80072 = ({ const Value t188779 = K2_80064; ({ const Value t188780[] = {get(K2_80064, NM(103), SITE(119482)), z_80066}; invoke(t188779, NM(523), SITE(119483), t188780, uint32_t(2)); }); }); double a2_80073 = (std::floor((({ Value t188781 = get(K2_80064, NM(103), SITE(119484)); (num(t188781) - ((num(xl_80072) - num(get(get(K2_80064, NM(488), SITE(119485)), NM(7), SITE(119486)))) / m3_80070)); }) / num(G23_80067))) - 1.0); double b_80074 = std::ceil((num(({ Value t188782 = get(K2_80064, NM(103), SITE(119487)); add(t188782, Value(((num(get(K2_80064, NM(526), SITE(119488))) - num(xl_80072)) / m3_80070))); })) / num(G23_80067))); Value ink2_80075 = ({ const Value t188783 = K2_80064; ({ const Value t188784[] = {get(K2_80064, NM(49), SITE(119489)), Value(0.75)}; invoke(t188783, NM(479), SITE(119490), t188784, uint32_t(2)); }); });
{ Box* i_80076 = box(Value(a2_80073));
for (bool t188785 = false;; t188785 = true) { if (t188785) { i_80076 = box(i_80076->v); (i_80076->v = Value((num(i_80076->v) + 1.0)));
 } if (!less(i_80076->v, Value(b_80074), 2)) break;
{
double X_80077 = (num(i_80076->v) * num(G23_80067)); Value t_80078 = ({ const Value t188786[] = {K2_80064, Value(X_80077), add(Value(X_80077), G23_80067)}; call(G.homeAt_996, undefined, t188786, uint32_t(3)); });
if (truthy(({ const bool t188792 = ((!truthy(t_80078) || !equal(({ const Value t188787[] = {K2_80064, t_80078}; call(G.typeOf_2944, undefined, t188787, uint32_t(2)); }), type_80065)) || !truthy(({ const Value t188788 = K2_80064; ({ const Value t188789[] = {Value((X_80077 + (num(G23_80067) / 2.0))), Value(((num(G23_80067) / 2.0) + 18.0))}; invoke(t188788, NM(530), SITE(119491), t188789, uint32_t(2)); }); }))); t188792 ? Value(t188792) : ({ const Value t188790 = get(K2_80064, NM(450), SITE(119492)); ({ const Value t188791[] = {Value(function(w13084, "", 1, {Value(X_80077), G23_80067}, 2))}; invoke(t188790, NM(73), SITE(119493), t188791, uint32_t(1)); }); }); }))) {
continue;
}
Value r4_80079 = Value(function(w13085, "r4", 1, {sd_80071, key7_80068, Value(reinterpret_cast<uint64_t>(i_80076), 0)}, 2)); Value x_80080 = ({ const Value t188793 = K2_80064; ({ const Value t188794[] = {Value(X_80077), z_80066}; invoke(t188793, NM(523), SITE(119494), t188794, uint32_t(2)); }); }); Value y_80081 = add(({ const Value t188795 = K2_80064; ({ const Value t188796[] = {({ const Value t188797 = get(K2_80064, NM(515), SITE(119495)); ({ const Value t188798[] = {Value((X_80077 + (num(G23_80067) / 2.0)))}; invoke(t188797, NM(42), SITE(119496), t188798, uint32_t(1)); }); }), z_80066}; invoke(t188795, NM(524), SITE(119497), t188796, uint32_t(2)); }); }), Value(2.0));
Value on14_80082 = ({ const Value t188799[] = {K2_80064, i_80076->v}; call(G.flick2_2851, undefined, t188799, uint32_t(2)); });
(void)({ const Value t188800 = K2_80064; ({ const Value t188801[] = {glue({type_80065, on14_80082, TX(115), i_80076->v}), x_80080, y_80081, Value(m3_80070), listed({Value((-4.0)), Value(26.0), add(G23_80067, Value(5.0)), Value(2.5)}), Value(function(w13086, "", 2, {f3_80069, r4_80079, Value(reinterpret_cast<uint64_t>(i_80076), 0), Value(X_80077), on14_80082}, 2)), Value(function(w13087, "", 1, {x_80080, y_80081, Value(m3_80070), ink2_80075, r4_80079}, 2))}; invoke(t188800, NM(400), SITE(119498), t188801, uint32_t(7)); }); });
}
} }
return undefined;
}
// night2 93510
Value w13132(const Call& c) { (void)c;     Value e_80187 = c[0]; 
return Value(less(get(e_80187, NM(65), SITE(119578)), Value(0.75), 1));
}
// floorOf2 93712
Value w13146(const Call& c) { (void)c;     Value K2_80233 = c[0]; Value X_80234 = c[1]; Value z_80235 = c[2]; 
double h4_80236 = (-1000000000.0);
{ double e_80237 = (-3.0);
for (; (e_80237 <= 3.0); (e_80237 = (e_80237 + 1.0))) {
(void)(h4_80236 = ({ double t188986 = h4_80236; Jmax(t188986, num(({ const Value t188984 = get(K2_80233, NM(104), SITE(119596)); ({ const Value t188985[] = {add(X_80234, Value((e_80237 * 60.0))), z_80235}; invoke(t188984, NM(81), SITE(119597), t188985, uint32_t(2)); }); }))); }));
} }
return Value(h4_80236);
}
// blimphall 94848
Value w13259(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80955 = c[0]; Value i_80956 = c[1]; Value T6_80957 = c[2]; 
Value P15_80958 = ({ const Value t190989[] = {K2_80955, T6_80957, made(SHAPE(1560), {({ const Value t190990 = K2_80955; ({ const Value t190991[] = {Value(0.5), get(T6_80957, NM(302), SITE(120805))}; invoke(t190990, NM(34), SITE(120806), t190991, uint32_t(2)); }); }), Value((less(({ const Value t190992 = T6_80957; ({ const Value t190993[] = {Value(1.0)}; invoke(t190992, NM(61), SITE(120807), t190993, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t190989, uint32_t(3)); }); Value l_80959 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_80962 = 0.0;
for (; (e_80962 <= 16.0); (e_80962 = (e_80962 + 1.0))) {
{
double a2_80963 = (M_PI * (1.0 - (e_80962 / 16.0)));
(void)({ const Value t190995 = l_80959; ({ const Value t190996[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_80963)))), Value((56.0 * Jpow(std::sin(a2_80963), 0.8)))})}; invoke(t190995, NM(2), SITE(120808), t190996, uint32_t(1)); }); });
}
} }
(void)({ const Value t190997 = l_80959; ({ const Value t190998[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t190997, NM(2), SITE(120809), t190998, uint32_t(1)); }); });
(void)({ const Value t190999 = P15_80958; ({ const Value t191000[] = {l_80959, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t190999, NM(487), SITE(120810), t191000, uint32_t(2)); }); });
(void)({ const Value t191001 = P15_80958; ({ const Value t191002[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t191001, NM(210), SITE(120811), t191002, uint32_t(3)); }); });
(void)({ const Value t191003 = P15_80958; ({ const Value t191004[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t191003, NM(487), SITE(120812), t191004, uint32_t(2)); }); });
(void)({ const Value t191005 = P15_80958; ({ const Value t191006[] = {({ const Value t191007 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t191008[] = {Value(function(w13260, "", 1, {}, 2))}; invoke(t191007, NM(16), SITE(120813), t191008, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t191005, NM(210), SITE(120814), t191006, uint32_t(3)); }); });
double b_80960 = (20.0 + (1.2 * std::sin((num(get(K2_80955, NM(507), SITE(120815))) * 0.3)))); double a0_80961 = 112.0;
(void)({ const Value t191009 = P15_80958; ({ const Value t191010[] = {Value(a0_80961), Value(b_80960), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t191009, NM(490), SITE(120816), t191010, uint32_t(5)); }); });
(void)({ const Value t191011 = P15_80958; ({ const Value t191012[] = {listed({listed({Value((a0_80961 - 28.0)), Value((b_80960 - 2.0))}), listed({Value(a0_80961), Value((b_80960 - 8.2))}), listed({Value((a0_80961 + 28.0)), Value((b_80960 - 2.0))}), listed({Value((a0_80961 + 20.0)), Value((b_80960 - 5.6))}), listed({Value(a0_80961), Value((b_80960 - 8.4))}), listed({Value((a0_80961 - 20.0)), Value((b_80960 - 5.6))})}), Value(0.2)}; invoke(t191011, NM(215), SITE(120817), t191012, uint32_t(2)); }); });
(void)({ const Value t191013 = P15_80958; ({ const Value t191014[] = {Value((a0_80961 - 5.0)), Value((b_80960 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t191013, NM(488), SITE(120818), t191014, uint32_t(5)); }); });
(void)({ const Value t191015 = P15_80958; ({ const Value t191016[] = {listed({listed({Value((a0_80961 + 22.0)), Value((b_80960 + 4.0))}), listed({Value((a0_80961 + 29.0)), Value((b_80960 + 10.0))}), listed({Value((a0_80961 + 34.0)), Value((b_80960 + 10.0))}), listed({Value((a0_80961 + 30.0)), Value((b_80960 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t191015, NM(487), SITE(120819), t191016, uint32_t(2)); }); });
(void)({ const Value t191017 = P15_80958; ({ const Value t191018[] = {listed({listed({listed({Value((a0_80961 - 34.0)), Value((-6.0))}), listed({Value((a0_80961 - 34.0)), Value((b_80960 + 1.0))}), listed({Value((a0_80961 - 29.0)), Value(b_80960)})})}), get(P15_80958, NM(190), SITE(120820)), Value(1.2)}; invoke(t191017, NM(210), SITE(120821), t191018, uint32_t(3)); }); });
(void)({ const Value t191019 = P15_80958; ({ const Value t191020[] = {Value((a0_80961 - 34.0)), Value((b_80960 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t191019, NM(133), SITE(120822), t191020, uint32_t(4)); }); });
return undefined;
}
// snowshoes 95933
Value w13386(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81664 = c[0]; Value q2_81665 = c[1]; Value T6_81666 = c[2]; 
(void)({ const Value t192773[] = {K2_81664, q2_81665, Value(2.0), Value(6.0), made(SHAPE(1997), {TX(1073), Value(3.0)})}; call(G.walkers_3040, undefined, t192773, uint32_t(5)); });
return undefined;
}
// function 96025
Value w13398(const Call& c) { (void)c;   const Value P15_81729 = c.fn->held_()[0]; const double h4_81730 = num(c.fn->held_()[1]); const Value T6_81726 = c.fn->held_()[2]; const double up6_81731 = num(c.fn->held_()[3]);   
(void)({ const Value t192907 = P15_81729; ({ const Value t192908[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_81730))}), listed({Value((-0.2)), Value((0.15 + h4_81730))}), listed({Value((-0.19)), Value((0.27 + h4_81730))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T6_81726, NM(302), SITE(121998))))))}; invoke(t192907, NM(210), SITE(121999), t192908, uint32_t(3)); }); });
(void)({ const Value t192909 = P15_81729; ({ const Value t192910[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_81730))}), listed({Value((-0.15)), Value((0.09 + h4_81730))}), listed({Value((-0.06)), Value((0.15 + h4_81730))}), listed({Value(0.05), Value(((0.15 + h4_81730) + up6_81731))}), listed({Value(0.1), Value((0.1 + h4_81730))}), listed({Value(0.09), Value((0.01 + h4_81730))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t192909, NM(487), SITE(122000), t192910, uint32_t(2)); }); });
(void)({ const Value t192911 = P15_81729; ({ const Value t192912[] = {listed({listed({Value(0.03), Value(((0.12 + h4_81730) + up6_81731))}), listed({Value(0.05), Value(((0.2 + h4_81730) + up6_81731))}), listed({Value(0.11), Value(((0.2 + h4_81730) + up6_81731))}), listed({Value(0.18), Value(((0.13 + h4_81730) + up6_81731))}), listed({Value(0.1), Value(((0.09 + h4_81730) + up6_81731))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t192911, NM(487), SITE(122001), t192912, uint32_t(2)); }); });
(void)({ const Value t192913 = P15_81729; ({ const Value t192914[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_81730))}), listed({Value(0.04), Value(((0.13 + h4_81730) + up6_81731))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t192913, NM(210), SITE(122002), t192914, uint32_t(3)); }); });
return undefined;
}
// roping 96285
Value w13429(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81897 = c[0]; Value q2_81898 = c[1]; Value T6_81899 = c[2]; 
Value g_81900 = ({ const Value t193312[] = {K2_81897, Value(60.0), Value(5.4), Value((num(({ const Value t193313 = T6_81899; ({ const Value t193314[] = {Value(1.0)}; invoke(t193313, NM(61), SITE(122240), t193314, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t193312, uint32_t(4)); }); Value d_81901 = ({ const Value t193315 = get(g_81900, NM(370), SITE(122241)); truthy(t193315) ? t193315 : Value(1.0); });
(void)({ const Value t193316 = K2_81897; ({ const Value t193317[] = {TX(2032), ({ Value t193319 = ({ Value t193318 = get(q2_81898, NM(103), SITE(122242)); add(t193318, get(g_81900, NM(7), SITE(122243))); }); add(t193319, Value((num(d_81901) * 6.0))); }), get(q2_81898, NM(522), SITE(122244)), made(SHAPE(515), {d_81901, Value((num(get(K2_81897, NM(507), SITE(122245))) * 9.0)), TX(12871), TX(12540)})}; invoke(t193316, NM(1161), SITE(122246), t193317, uint32_t(4)); }); });
{ double e_81905 = 0.0;
for (; (e_81905 < 2.0); (e_81905 = (e_81905 + 1.0))) {
(void)({ double t193322 = ({ Value t193321 = get(g_81900, NM(7), SITE(122247)); (num(t193321) - ((num(d_81901) * e_81905) * 4.0)); }); f2950(K2_81897, q2_81898, t193322, d_81901, 5.4, T6_81899, e_81905); });
} }
Value P15_81902 = f419(K2_81897, T6_81899, made(SHAPE(273), {Value(1.0)})); Value a2_81903 = ({ Value t193323 = get(g_81900, NM(7), SITE(122248)); add(t193323, Value((0.42 * num(d_81901)))); }); double w_81904 = (num(get(K2_81897, NM(507), SITE(122249))) * 7.0);
(void)({ const Value t193324 = P15_81902; ({ const Value t193325[] = {listed({listed({listed({({ Value t193326 = get(g_81900, NM(7), SITE(122250)); add(t193326, Value((0.02 * num(d_81901)))); }), Value(2.1)}), listed({({ Value t193327 = get(g_81900, NM(7), SITE(122251)); add(t193327, Value((0.3 * num(d_81901)))); }), Value(2.24)}), listed({a2_81903, Value(2.62)})})}), get(P15_81902, NM(190), SITE(122252)), Value(Jmax(2.0, (0.15 * num(get(T6_81899, NM(302), SITE(122253))))))}; invoke(t193324, NM(210), SITE(122254), t193325, uint32_t(3)); }); });
(void)({ const Value t193328 = P15_81902; ({ const Value t193329[] = {listed({listed({listed({({ Value t193330 = get(g_81900, NM(7), SITE(122255)); add(t193330, Value((0.02 * num(d_81901)))); }), Value(2.1)}), listed({({ Value t193331 = get(g_81900, NM(7), SITE(122256)); add(t193331, Value((0.3 * num(d_81901)))); }), Value(2.24)}), listed({a2_81903, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T6_81899, NM(302), SITE(122257))))))}; invoke(t193328, NM(210), SITE(122258), t193329, uint32_t(3)); }); });
(void)({ const Value t193332 = P15_81902; ({ const Value t193333[] = {listed({listed({listed({a2_81903, Value(2.62)}), listed({add(a2_81903, Value((0.4 * num(d_81901)))), Value(3.0)})}), ({ const Value t193334 = global(NM(122), SITE(122259)); ({ const Value t193335[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13430, "", 2, {a2_81903, d_81901, Value(w_81904)}, 2))}; invoke(t193334, NM(123), SITE(122260), t193335, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t193332, NM(210), SITE(122261), t193333, uint32_t(3)); }); });
return undefined;
}
// function 96471
Value w13452(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_82011 = c.fn->held_()[0]; const Value i_82012 = c.fn->held_()[1]; const Value z_82013 = c.fn->held_()[2];  const Value t193636 = listOf(c[0]); Value d_82015 = element(t193636, 0.0); Value o_82016 = element(t193636, 1.0); Value e_82017 = c[1]; 
if (equal(get(o_82016, NM(361), SITE(122471)), TX(1323))) {
(void)({ const Value t193637[] = {K2_82011, add(get(i_82012, NM(103), SITE(122472)), d_82015), z_82013, ({ const Value t193638 = get(o_82016, NM(370), SITE(122473)); truthy(t193638) ? t193638 : Value(1.0); }), add(get(i_82012, NM(516), SITE(122474)), e_82017)}; call(G.chair_3020, undefined, t193637, uint32_t(5)); });
}
(void)({ const Value t193639 = K2_82011; ({ const Value t193640[] = {add(get(i_82012, NM(103), SITE(122475)), d_82015), z_82013, ({ Obj* t193641 = object(2); copyInto(t193641, ({ const Value t193642 = K2_82011; ({ const Value t193643[] = {({ Value t193644 = get(i_82012, NM(516), SITE(122476)); add(t193644, Value((num(e_82017) * 7.0))); })}; invoke(t193642, NM(578), SITE(122477), t193643, uint32_t(1)); }); })); copyInto(t193641, o_82016); Value{t193641}; })}; invoke(t193639, NM(579), SITE(122478), t193640, uint32_t(3)); }); });
return undefined;
}
// rimlodge 96987
Value w13497(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82354 = c[0]; Value i_82355 = c[1]; Value T6_82356 = c[2]; 
Value P15_82357 = ({ const Value t194585[] = {K2_82354, ({ const Value t194586[] = {K2_82354, i_82355, T6_82356}; call(G.atRoad_3044, undefined, t194586, uint32_t(3)); })}; call(G.kit4_3042, undefined, t194585, uint32_t(2)); }); Value log_82358 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st6_82359 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_82360 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f13498((-24.0), 19.0, 2.0, P15_82357, st6_82359, log_82358, i_82355, rf_82360);
(void)f13498(6.0, 19.0, 2.0, P15_82357, st6_82359, log_82358, i_82355, rf_82360);
(void)f13498((-6.0), 13.0, 3.0, P15_82357, st6_82359, log_82358, i_82355, rf_82360);
(void)({ const Value t194587 = P15_82357; ({ const Value t194588[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_82358}; invoke(t194587, NM(487), SITE(123019), t194588, uint32_t(2)); }); });
(void)({ const Value t194589 = P15_82357; ({ const Value t194590[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t194591 = P15_82357; ({ const Value t194592[] = {rf_82360}; invoke(t194591, NM(491), SITE(123020), t194592, uint32_t(1)); }); })}; invoke(t194589, NM(487), SITE(123021), t194590, uint32_t(2)); }); });
(void)({ const Value t194593 = P15_82357; ({ const Value t194594[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st6_82359}; invoke(t194593, NM(488), SITE(123022), t194594, uint32_t(5)); }); });
(void)({ const Value t194595 = P15_82357; ({ const Value t194596[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st6_82359}; invoke(t194595, NM(488), SITE(123023), t194596, uint32_t(5)); }); });
(void)({ const Value t194597 = P15_82357; ({ const Value t194598[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t194599 = P15_82357; ({ const Value t194600[] = {rf_82360}; invoke(t194599, NM(491), SITE(123024), t194600, uint32_t(1)); }); })}; invoke(t194597, NM(487), SITE(123025), t194598, uint32_t(2)); }); });
for (Walk t194601(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t194601.next();) { Value a2_82369 = t194601.now();
(void)({ const Value t194602 = P15_82357; ({ const Value t194603[] = {Value((num(a2_82369) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_82358, Value(false)}; invoke(t194602, NM(488), SITE(123026), t194603, uint32_t(6)); }); });
}
(void)({ const Value t194604 = P15_82357; ({ const Value t194605[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t194604, NM(488), SITE(123027), t194605, uint32_t(5)); }); });
(void)({ const Value t194606 = P15_82357; ({ const Value t194607[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM3_1031, Value(0.3)}; invoke(t194606, NM(498), SITE(123028), t194607, uint32_t(5)); }); });
(void)({ const Value t194608 = P15_82357; ({ const Value t194609[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t194608, NM(499), SITE(123029), t194609, uint32_t(7)); }); });
if (less(({ const Value t194610[] = {K2_82354}; call(G.doyOf_1039, undefined, t194610, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_82370 = 0.0;
for (; (e_82370 < 30.0); (e_82370 = (e_82370 + 1.0))) {
(void)({ const Value t194612 = P15_82357; ({ const Value t194613[] = {Value(((-24.0) + (e_82370 * 1.7))), Value(8.2), Value(1.8), ({ Value t194614 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t194614, Jmod(e_82370, 3.0)); }), Value(0.9)}; invoke(t194612, NM(133), SITE(123030), t194613, uint32_t(5)); }); });
} }
}
(void)({ const Value t194615 = P15_82357; ({ const Value t194616[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(503), Value(1.0)}; invoke(t194615, NM(500), SITE(123031), t194616, uint32_t(5)); }); });
(void)({ const Value t194617[] = {K2_82354, i_82355, Value((num(get(i_82355, NM(522), SITE(123032))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(124), {TX(1323), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(124), {TX(1323), Value(1.0)})}), listed({Value(3.4), made(SHAPE(277), {Value((-1.0)), TX(1077)})}), listed({Value(10.0), made(SHAPE(273), {Value(1.0)})})})}; call(G.people4_3045, undefined, t194617, uint32_t(4)); });
(void)({ const Value t194618[] = {K2_82354, i_82355, Value((num(get(i_82355, NM(522), SITE(123033))) - 0.6)), listed({listed({Value((-17.0)), TX(2192), TX(820), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(186), TX(12506)})})}; call(G.cars3_3046, undefined, t194618, uint32_t(4)); });
return undefined;
}
// banana 97896
Value w13555(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82647 = c[0]; 
Value L5_82648 = Value(array()); double n3_82649 = 7.0;
{ double i_82650 = 0.0;
for (; (i_82650 < n3_82649); (i_82650 = (i_82650 + 1.0))) {
{
double a2_82651 = ({ double t195058 = ((-1.15) + ((2.3 * i_82650) / (n3_82649 - 1.0))); (t195058 + (0.2 * (num(({ const Value t195057[] = {s2_82647, Value(i_82650)}; call(G.hash_268, undefined, t195057, uint32_t(2)); })) - 0.5))); }); double r4_82652 = (0.62 + (0.2 * num(({ const Value t195059[] = {s2_82647, Value(i_82650), Value(2.0)}; call(G.hash_268, undefined, t195059, uint32_t(3)); })))); double x_82653 = ((std::sin(a2_82651) * r4_82652) * 0.8); double y_82654 = (0.28 + ((std::cos(a2_82651) * r4_82652) * 0.86)); double w_82655 = 0.07;
(void)({ const Value t195060 = L5_82648; ({ const Value t195061[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_82653 * 0.5) - w_82655)), Value((0.26 + ((y_82654 - 0.22) * 0.62)))}), listed({Value(((x_82653 * 0.86) - (w_82655 * 0.4))), Value(y_82654)}), listed({Value(x_82653), Value((y_82654 - 0.1))}), listed({Value(((x_82653 * 0.8) + w_82655)), Value((y_82654 - 0.16))}), listed({Value(((x_82653 * 0.4) + w_82655)), Value((0.26 + ((y_82654 - 0.3) * 0.4)))})})}; invoke(t195060, NM(2), SITE(123260), t195061, uint32_t(1)); }); });
}
} }
return ({ const Value t195062[] = {L5_82648, listed({({ const Value t195063[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_3077, undefined, t195063, uint32_t(6)); }), ({ const Value t195064[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_3077, undefined, t195064, uint32_t(6)); })})}; call(G.many2_3076, undefined, t195062, uint32_t(2)); });
}
// function 98582
Value w13678(const Call& c) { (void)c;   const Value T6_83135 = c.fn->held_()[0];  Value o_83141 = c[0]; 
return ({ const Value t195875 = T6_83135; ({ const Value t195876[] = {o_83141}; invoke(t195875, NM(204), SITE(123680), t195876, uint32_t(1)); }); });
}
// function 100126
Value w13815(const Call& c) { (void)c;   const double y_83915 = num(c.fn->held_()[0]);  Value a2_83929 = c[0]; 
return listed({listed({Value((num(a2_83929) * 0.62)), Value((y_83915 + 2.7))}), listed({Value((num(a2_83929) * 1.08)), Value(y_83915)})});
}
// bloom 101000
Value w13941(const Call& c) { Globals& G = *now_; (void)c;     Value P15_84362 = c[0]; Value s2_84363 = c[1]; Value x_84364 = c[2]; Value y_84365 = c[3]; Value rx_84366 = c[4]; Value ry_84367 = c[5]; Value a2_84368 = c[6]; Value b_84369 = c[7]; 
{ double e_84370 = 0.0;
for (; (e_84370 < 11.0); (e_84370 = (e_84370 + 1.0))) {
{
Value q2_84371 = ({ double t199618 = (e_84370 * 2.4); add(Value(t199618), ({ const Value t199617[] = {s2_84363, Value(e_84370)}; call(G.hash_268, undefined, t199617, uint32_t(2)); })); }); double d_84372 = std::sqrt(((e_84370 + 0.5) / 11.0)); double k_84373 = (0.24 + (0.14 * num(({ const Value t199619[] = {s2_84363, Value(e_84370), Value(3.0)}; call(G.hash_268, undefined, t199619, uint32_t(3)); }))));
(void)({ const Value t199620 = P15_84362; ({ const Value t199621[] = {({ const Value t199622[] = {add(s2_84363, Value(e_84370)), add(x_84364, Value((((std::cos(num(q2_84371)) * num(rx_84366)) * d_84372) * 0.86))), add(y_84365, Value((((std::sin(num(q2_84371)) * num(ry_84367)) * d_84372) * 0.86))), Value((num(rx_84366) * k_84373)), Value(((num(ry_84367) * k_84373) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_3209, undefined, t199622, uint32_t(7)); }), (truthy(Jmod(e_84370, 3.0)) ? a2_84368 : b_84369), Value(false)}; invoke(t199620, NM(487), SITE(126111), t199621, uint32_t(3)); }); });
}
} }
return undefined;
}
// level 101996
Value w14008(const Call& c) { (void)c;     Value K2_84689 = c[0]; 
return ({ const Value t200160 = ({ Value t200152; t200152 = ({ const Value t200159 = get((less(({ Value t200156; t200156 = ({ const Value t200158 = get(({ Value t200157 = get(K2_84689, NM(619), SITE(126343)); element(t200157, get(K2_84689, NM(620), SITE(126344))); }), NM(676), SITE(126345)); if (t200158.none()) goto L200155; get(t200158, NM(677), SITE(126346)); }); L200155: t200156; }), Value(1.0), 1) ? ({ Value t200153 = get(K2_84689, NM(619), SITE(126339)); element(t200153, get(K2_84689, NM(620), SITE(126340))); }) : ({ Value t200154 = get(K2_84689, NM(619), SITE(126341)); element(t200154, get(K2_84689, NM(622), SITE(126342))); })), NM(676), SITE(126347)); if (t200159.none()) goto L200151; get(t200159, NM(677), SITE(126348)); }); L200151: t200152; }); truthy(t200160) ? t200160 : Value(3.0); });
}
// function 103448
Value w14104(const Call& c) { (void)c;     Value y_85643 = c[0]; 
return listed({listed({Value(2.1), y_85643}), listed({Value(6.0), y_85643})});
}
// function 103659
Value w14124(const Call& c) { (void)c;     Value s2_85718 = c[0]; 
return f9(s2_85718, 0.155, 0.0125, 5.0, undefined);
}
// nightmarket 104919
Value w14194(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86271 = c[0]; Value i_86272 = c[1]; Value T6_86273 = c[2]; 
const Value t204879 = T6_86273; needObject(t204879); Value r4_86274 = get(t204879, NM(61), SITE(129345)); Value P15_86275 = ({ const Value t204880[] = {K2_86271, i_86272, T6_86273}; call(G.PT_3278, undefined, t204880, uint32_t(3)); }); const Value t204881 = K2_86271; needObject(t204881); Value L5_86276 = get(t204881, NM(207), SITE(129346)); Value c2_86277 = get(t204881, NM(186), SITE(129347)); Value time_86278 = get(t204881, NM(507), SITE(129348)); double t_86279 = Jmod((Jmod(num(get(get(K2_86271, NM(268), SITE(129349)), NM(174), SITE(129350))), 24.0) + 24.0), 24.0); Value open11_86280 = ({ Value t204884 = ({ const Value t204882[] = {Value(t_86279), Value(16.2), Value(17.6)}; call(G.ease_267, undefined, t204882, uint32_t(3)); }); add(t204884, Value(((1.0 - num(({ const Value t204883[] = {Value(t_86279), Value(1.0), Value(2.4)}; call(G.ease_267, undefined, t204883, uint32_t(3)); }))) * ((t_86279 < 12.0) ? 1.0 : 0.0)))); }); Value q2_86281 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_86282 = 2.0;
for (; (y_86282 >= 0.0); (y_86282 = (y_86282 - 1.0))) {
{ double e_86283 = 0.0;
for (; (e_86283 < 11.0); (e_86283 = (e_86283 + 1.0))) {
{
double a2_86284 = ({ double t204887 = ((-24.0) + (e_86283 * 4.4)); (t204887 + (double(i32(y_86282) & i32(1.0)) * 2.2)); }); double b_86285 = (y_86282 * 0.5);
(void)({ const Value t204888 = P15_86275; ({ const Value t204889[] = {listed({listed({Value(a2_86284), Value((b_86285 + 2.1))}), listed({Value((a2_86284 + 2.0)), Value((b_86285 + 3.3))}), listed({Value((a2_86284 + 4.0)), Value((b_86285 + 2.1))})}), ({ const Value t204890 = T6_86273; ({ const Value t204891[] = {element(q2_86281, Jmod(num(({ double t204893 = ({ double t204892 = (e_86283 * 3.0); (t204892 + y_86282); }); add(Value(t204893), get(i_86272, NM(516), SITE(129351))); })), 5.0))}; invoke(t204890, NM(484), SITE(129352), t204891, uint32_t(1)); }); })}; invoke(t204888, NM(487), SITE(129353), t204889, uint32_t(2)); }); });
(void)({ const Value t204894 = P15_86275; ({ const Value t204895[] = {listed({listed({listed({Value((a2_86284 + 0.1)), Value(b_86285)}), listed({Value((a2_86284 + 0.1)), Value((b_86285 + 2.1))})}), listed({listed({Value((a2_86284 + 3.9)), Value(b_86285)}), listed({Value((a2_86284 + 3.9)), Value((b_86285 + 2.1))})})}), ({ const Value t204896 = T6_86273; ({ const Value t204897[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t204896, NM(484), SITE(129354), t204897, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T6_86273, NM(302), SITE(129355))))))}; invoke(t204894, NM(210), SITE(129356), t204895, uint32_t(3)); }); });
if ((y_86282 == 0.0)) {
{
(void)({ const Value t204898 = P15_86275; ({ const Value t204899[] = {Value((a2_86284 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t204900 = T6_86273; ({ const Value t204901[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t204900, NM(484), SITE(129357), t204901, uint32_t(1)); }); })}; invoke(t204898, NM(488), SITE(129358), t204899, uint32_t(5)); }); });
if (less(open11_86280, Value(0.5), 1)) {
{ double k_86286 = 0.0;
for (; (k_86286 < 6.0); (k_86286 = (k_86286 + 1.0))) {
(void)({ const Value t204903 = P15_86275; ({ const Value t204904[] = {Value(((a2_86284 + 0.7) + (k_86286 * 0.5))), Value(1.05), Value(0.18), ({ const Value t204905 = T6_86273; ({ const Value t204906[] = {({ Value t204908 = G.FRUIT3_3258; element(t204908, Jmod(({ double t204907 = e_86283; (t204907 + k_86286); }), 5.0)); })}; invoke(t204905, NM(484), SITE(129359), t204906, uint32_t(1)); }); }), Value(false)}; invoke(t204903, NM(349), SITE(129360), t204904, uint32_t(5)); }); });
} }
}
}
}
if ((less(open11_86280, Value(0.02), 1) && less(get(L5_86276, NM(65), SITE(129361)), Value(0.01), 1))) {
{
(void)({ const Value t204912 = ({ const Value t204909 = K2_86271; ({ const Value t204910[] = {G.WARM16_3273, Value(({ double t204911 = (0.34 * num(open11_86280)); (t204911 * num(get(L5_86276, NM(65), SITE(129362)))); }))}; invoke(t204909, NM(479), SITE(129363), t204910, uint32_t(2)); }); }); set(c2_86277, NM(27), t204912, SITE(129364)); t204912; });
(void)({ const Value t204913 = c2_86277; invoke(t204913, NM(119), SITE(129365), nullptr, uint32_t(0)); });
(void)({ const Value t204914 = c2_86277; ({ const Value t204915[] = {({ const Value t204916 = P15_86275; ({ const Value t204917[] = {Value(a2_86284)}; invoke(t204916, NM(481), SITE(129366), t204917, uint32_t(1)); }); }), ({ const Value t204918 = P15_86275; ({ const Value t204919[] = {Value((b_86285 + 2.1))}; invoke(t204918, NM(485), SITE(129367), t204919, uint32_t(1)); }); })}; invoke(t204914, NM(326), SITE(129368), t204915, uint32_t(2)); }); });
(void)({ const Value t204920 = c2_86277; ({ const Value t204921[] = {({ const Value t204922 = P15_86275; ({ const Value t204923[] = {Value((a2_86284 + 4.0))}; invoke(t204922, NM(481), SITE(129369), t204923, uint32_t(1)); }); }), ({ const Value t204924 = P15_86275; ({ const Value t204925[] = {Value((b_86285 + 2.1))}; invoke(t204924, NM(485), SITE(129370), t204925, uint32_t(1)); }); })}; invoke(t204920, NM(276), SITE(129371), t204921, uint32_t(2)); }); });
(void)({ const Value t204926 = c2_86277; ({ const Value t204927[] = {({ const Value t204928 = P15_86275; ({ const Value t204929[] = {Value((a2_86284 + 4.0))}; invoke(t204928, NM(481), SITE(129372), t204929, uint32_t(1)); }); }), ({ const Value t204930 = P15_86275; ({ const Value t204931[] = {Value(b_86285)}; invoke(t204930, NM(485), SITE(129373), t204931, uint32_t(1)); }); })}; invoke(t204926, NM(276), SITE(129374), t204927, uint32_t(2)); }); });
(void)({ const Value t204932 = c2_86277; ({ const Value t204933[] = {({ const Value t204934 = P15_86275; ({ const Value t204935[] = {Value(a2_86284)}; invoke(t204934, NM(481), SITE(129375), t204935, uint32_t(1)); }); }), ({ const Value t204936 = P15_86275; ({ const Value t204937[] = {Value(b_86285)}; invoke(t204936, NM(485), SITE(129376), t204937, uint32_t(1)); }); })}; invoke(t204932, NM(276), SITE(129377), t204933, uint32_t(2)); }); });
(void)({ const Value t204938 = c2_86277; invoke(t204938, NM(204), SITE(129378), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open11_86280, Value(0.3), 1)) {
{
{ double e_86287 = 0.0;
for (; (e_86287 < 9.0); (e_86287 = (e_86287 + 1.0))) {
(void)({ const Value t204940 = K2_86271; ({ const Value t204941[] = {Value(({ double t204944 = ({ double t204942 = (num(get(i_86272, NM(103), SITE(129379))) - 22.0); (t204942 + (e_86287 * 5.2)); }); (t204944 + (2.0 * std::sin(({ double t204943 = (num(time_86278) * 0.15); (t204943 + (e_86287 * 2.0)); })))); })), Value((num(get(i_86272, NM(522), SITE(129380))) - 1.8)), ({ Obj* t204945 = object(5); copyInto(t204945, ({ const Value t204946 = K2_86271; ({ const Value t204947[] = {Value(({ double t204948 = Jmod(num(get(i_86272, NM(516), SITE(129381))), 60.0); (t204948 + e_86287); }))}; invoke(t204946, NM(578), SITE(129382), t204947, uint32_t(1)); }); })); t204945->put(NM(370), Value(((std::cos(({ double t204949 = (num(time_86278) * 0.15); (t204949 + (e_86287 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t204945->put(NM(784), (truthy(Jmod(e_86287, 3.0)) ? Value(({ double t204950 = (num(time_86278) * 2.4); (t204950 + e_86287); })) : ({ 0.0; undefined; }))); t204945->put(NM(84), ((Jmod(e_86287, 4.0) == 0.0) ? TX(1077) : ({ 0.0; undefined; }))); t204945->put(NM(152), Value(((Jmod(e_86287, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t204945}; })}; invoke(t204940, NM(579), SITE(129383), t204941, uint32_t(3)); }); });
} }
{ double j_86288 = 0.0;
for (; (j_86288 < 3.0); (j_86288 = (j_86288 + 1.0))) {
{ double e_86289 = 0.0;
for (; (e_86289 < 4.0); (e_86289 = (e_86289 + 1.0))) {
{
Value u_86290 = ({ double t204953 = e_86289; f379(time_86278, 0.2, t204953, Value(4.0), Value((j_86288 * 0.1))); });
(void)({ Value t204962 = ({ const Value t204954 = P15_86275; ({ const Value t204955[] = {add(Value(((-15.0) + (j_86288 * 14.0))), u_86290)}; invoke(t204954, NM(481), SITE(129384), t204955, uint32_t(1)); }); }); Value t204963 = ({ const Value t204956 = P15_86275; ({ const Value t204957[] = {Value((1.4 + (4.4 * num(u_86290))))}; invoke(t204956, NM(485), SITE(129385), t204957, uint32_t(1)); }); }); double t204964 = ({ double t204958 = (0.3 + (1.2 * num(u_86290))); (t204958 * num(get(T6_86273, NM(302), SITE(129386)))); }); Value t204965 = ({ const Value t204959 = K2_86271; ({ const Value t204960[] = {get(L5_86276, NM(506), SITE(129387)), G.WARM16_3273, Value((0.3 * num(get(L5_86276, NM(65), SITE(129388)))))}; invoke(t204959, NM(480), SITE(129389), t204960, uint32_t(3)); }); }); double t204966 = ({ double t204961 = (0.34 * num(open11_86280)); (t204961 * (1.0 - num(u_86290))); }); f417(c2_86277, t204962, t204963, t204964, t204965, Value(t204966), Value(e_86289)); });
}
} }
} }
if (less(get(L5_86276, NM(65), SITE(129390)), Value(0.01), 1)) {
{
(void)({ const Value t204967[] = {K2_86271, P15_86275, ({ const Value t204968 = global(NM(122), SITE(129391)); ({ const Value t204969[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14195, "", 2, {}, 2))}; invoke(t204968, NM(123), SITE(129392), t204969, uint32_t(2)); }); }), G.WARM16_3273, open11_86280, Value(2.2)}; call(G.lampRow_3256, undefined, t204967, uint32_t(6)); });
(void)({ const Value t204970[] = {K2_86271, ({ const Value t204971 = P15_86275; ({ const Value t204972[] = {Value(0.0)}; invoke(t204971, NM(481), SITE(129393), t204972, uint32_t(1)); }); }), ({ const Value t204973 = P15_86275; ({ const Value t204974[] = {Value(3.0)}; invoke(t204973, NM(485), SITE(129394), t204974, uint32_t(1)); }); }), Value((27.0 * num(get(T6_86273, NM(302), SITE(129395))))), G.WARM16_3273, Value(((0.3 * num(get(L5_86276, NM(65), SITE(129396)))) * num(open11_86280)))}; call(G.glow3_3197, undefined, t204970, uint32_t(6)); });
}
}
}
}
(void)({ r4_86274; undefined; });
return undefined;
}
// species 107505
Value w14401(const Call& c) { (void)c;     Value r4_87559 = c[0]; 
return (less(r4_87559, Value(0.8), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : listed({TX(504), Value(0.5), Value(1.6)}));
}
// species 107660
Value w14406(const Call& c) { (void)c;     Value r4_87564 = c[0]; 
return (less(r4_87564, Value(0.44), 0) ? listed({TX(2176), Value(7.0), Value(12.0)}) : (less(r4_87564, Value(0.7), 0) ? listed({TX(2177), Value(6.0), Value(10.0)}) : (less(r4_87564, Value(0.88), 0) ? listed({TX(13083), Value(9.0), Value(15.0)}) : listed({TX(13092), Value(6.0), Value(10.0)}))));
}
// greens 108227
Value w14435(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87624 = c[0]; 
const Value t208421 = S44_87624; needObject(t208421); Value P15_87625 = get(t208421, NM(887), SITE(131448)); Value mat5_87626 = get(t208421, NM(484), SITE(131449)); Value K2_87627 = get(t208421, NM(1204), SITE(131450));
(void)({ const Value t208422 = P15_87625; ({ const Value t208423[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t208424[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_87626, undefined, t208424, uint32_t(1)); })}; invoke(t208422, NM(487), SITE(131451), t208423, uint32_t(2)); }); });
(void)({ const Value t208425 = S44_87624; ({ const Value t208426[] = {Value(function(w14436, "", 0, {S44_87624, K2_87627}, 2))}; invoke(t208425, NM(233), SITE(131452), t208426, uint32_t(1)); }); });
(void)({ const Value t208427[] = {S44_87624, listed({Value((-0.4))})}; call(G.buyers2_3381, undefined, t208427, uint32_t(2)); });
return undefined;
}
// stalls 108478
Value w14471(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87735 = c[0]; Value t208761 = c[1]; if (t208761.undef()) t208761 = Value(0.9); Value free4_87736 = t208761; 
return f3072(K2_87735, made(SHAPE(2114), {Value(47.0), Value(7.3), free4_87736, Value((less(free4_87736, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w14472, "kinds", 1, {}, 2)), (equal(get(({ Value t208764 = get(K2_87735, NM(619), SITE(131662)); element(t208764, get(({ const Value t208762 = get(K2_87735, NM(515), SITE(131663)); ({ const Value t208763[] = {get(K2_87735, NM(103), SITE(131664))}; invoke(t208762, NM(455), SITE(131665), t208763, uint32_t(1)); }); }), NM(199), SITE(131666))); }), NM(256), SITE(131667)), TX(13219)) ? G.DRAWK_3395 : G.draw4_3384)}));
}
// P03 108507
Value w14480(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87763 = c[0]; Value T6_87764 = c[1]; Value i_87765 = c[2]; 
(void)({ const double t208817 = 0.9; set(get(K2_87763, NM(186), SITE(131689)), NM(290), Value(t208817), SITE(131690)); t208817; });
return ({ const Value t208818[] = {K2_87763, get(T6_87764, NM(481), SITE(131691)), add(({ const Value t208819 = K2_87763; ({ const Value t208820[] = {({ const Value t208821 = get(K2_87763, NM(515), SITE(131692)); ({ const Value t208822[] = {get(i_87765, NM(103), SITE(131693))}; invoke(t208821, NM(42), SITE(131694), t208822, uint32_t(1)); }); }), get(i_87765, NM(522), SITE(131695))}; invoke(t208819, NM(524), SITE(131696), t208820, uint32_t(2)); }); }), Value(1.0)), get(T6_87764, NM(302), SITE(131697)), get(T6_87764, NM(49), SITE(131698))}; call(G.pen5_3196, undefined, t208818, uint32_t(5)); });
}
// ground 109092
Value w14533(const Call& c) { Globals& G = *now_; (void)c;     Value d_87944 = c[0]; 
return ({ const Value t209171[] = {d_87944}; call(G.rice_3202, undefined, t209171, uint32_t(1)); });
}
// wave2 110257
double f14605(double q2_88287, Value time_88269) { 
return (0.35 * std::sin(((q2_88287 * 0.5) + (num(time_88269) * 5.0))));
}
// conchbar 110874
Value w14654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88711 = c[0]; Value i_88712 = c[1]; Value T6_88713 = c[2]; 
Value P15_88714 = ({ const Value t211476[] = {K2_88711, i_88712, T6_88713}; call(G.begin_3443, undefined, t211476, uint32_t(3)); }); Value mat5_88715 = ({ const Value t211477[] = {K2_88711}; call(G.near6_3193, undefined, t211477, uint32_t(1)); }); const Value t211478 = T6_88713; needObject(t211478); Value r4_88716 = get(t211478, NM(61), SITE(133190)); const Value t211479 = K2_88711; needObject(t211479); Value L5_88717 = get(t211479, NM(207), SITE(133191)); Value col_88718 = ({ Value t211481 = G.NEON3_3191; element(t211481, ({ Value t211480 = G.TUBES_3438; element(t211480, Jmod(num(get(i_88712, NM(516), SITE(133192))), 7.0)); })); });
(void)({ const Value t211482 = P15_88714; ({ const Value t211483[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t211484[] = {({ Value t211485 = G.CONCH_3442; element(t211485, Jmod(num(get(i_88712, NM(516), SITE(133193))), 6.0)); })}; call(mat5_88715, undefined, t211484, uint32_t(1)); })}; invoke(t211482, NM(488), SITE(133194), t211483, uint32_t(5)); }); });
(void)({ const Value t211486 = P15_88714; ({ const Value t211487[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t211488[] = {element(G.TIN4_3441, 0.0)}; call(mat5_88715, undefined, t211488, uint32_t(1)); })}; invoke(t211486, NM(487), SITE(133195), t211487, uint32_t(2)); }); });
(void)({ const Value t211489 = P15_88714; ({ const Value t211490[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t211491 = K2_88711; ({ const Value t211492[] = {({ const Value t211493 = K2_88711; ({ const Value t211494[] = {({ const Value t211495 = L5_88717; ({ const Value t211496[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t211495, NM(193), SITE(133196), t211496, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L5_88717, NM(65), SITE(133197)))))}; invoke(t211493, NM(480), SITE(133198), t211494, uint32_t(3)); }); })}; invoke(t211491, NM(479), SITE(133199), t211492, uint32_t(1)); }); })}; invoke(t211489, NM(488), SITE(133200), t211490, uint32_t(5)); }); });
(void)({ const Value t211497 = P15_88714; ({ const Value t211498[] = {({ const Value t211499 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t211500[] = {Value(function(w14655, "", 1, {}, 2))}; invoke(t211499, NM(16), SITE(133201), t211500, uint32_t(1)); }); }), ({ const Value t211501[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88715, undefined, t211501, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_88714, NM(302), SITE(133202))))))}; invoke(t211497, NM(210), SITE(133203), t211498, uint32_t(3)); }); });
(void)({ const Value t211502 = P15_88714; ({ const Value t211503[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t211504[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88715, undefined, t211504, uint32_t(1)); })}; invoke(t211502, NM(488), SITE(133204), t211503, uint32_t(5)); }); });
(void)({ const Value t211505 = P15_88714; ({ const Value t211506[] = {({ Arr* t211507 = array(2); t211507->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t211507, ({ const Value t211508 = global(NM(122), SITE(133205)); ({ const Value t211509[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w14656, "", 2, {}, 2))}; invoke(t211508, NM(123), SITE(133206), t211509, uint32_t(2)); }); })); Value{t211507}; }), ({ const Value t211510[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88715, undefined, t211510, uint32_t(1)); }), Value(0.9)}; invoke(t211505, NM(210), SITE(133207), t211506, uint32_t(3)); }); });
{ double e_88722 = 0.0;
for (; (e_88722 < 4.0); (e_88722 = (e_88722 + 1.0))) {
(void)({ const Value t211512 = P15_88714; ({ const Value t211513[] = {Value(((-8.0) + (e_88722 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t211514[] = {K2_88711, ({ const Value t211515[] = {Value(e_88722)}; call(r4_88716, undefined, t211515, uint32_t(1)); })}; call(G.pane7_3195, undefined, t211514, uint32_t(2)); })}; invoke(t211512, NM(488), SITE(133208), t211513, uint32_t(5)); }); });
} }
(void)({ const Value t211516 = P15_88714; ({ const Value t211517[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t211518[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_88715, undefined, t211518, uint32_t(1)); })}; invoke(t211516, NM(488), SITE(133209), t211517, uint32_t(5)); }); });
(void)({ const Value t211519[] = {K2_88711, P15_88714, ({ Value t211520 = listed({TX(13393), TX(13394), TX(13395)}); element(t211520, Jmod(num(get(i_88712, NM(516), SITE(133210))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_88718}; call(G.neonText2_3199, undefined, t211519, uint32_t(7)); });
(void)({ const Value t211521[] = {K2_88711, P15_88714, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_3191, NM(1116), SITE(133211)), Value(1.2)}; call(G.tube6_3198, undefined, t211521, uint32_t(5)); });
{ double e_88723 = 0.0;
for (; (e_88723 < 5.0); (e_88723 = (e_88723 + 1.0))) {
if (less(({ const Value t211523[] = {Value((20.0 + e_88723))}; call(r4_88716, undefined, t211523, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t211524 = K2_88711; ({ const Value t211525[] = {Value(({ double t211526 = (num(get(i_88712, NM(103), SITE(133212))) - 7.0); (t211526 + (e_88723 * 3.2)); })), Value((num(get(i_88712, NM(522), SITE(133213))) - 1.4)), ({ Obj* t211527 = object(4); copyInto(t211527, ({ const Value t211528 = K2_88711; ({ const Value t211529[] = {Value(({ double t211530 = Jmod(num(get(i_88712, NM(516), SITE(133214))), 90.0); (t211530 + e_88723); }))}; invoke(t211528, NM(578), SITE(133215), t211529, uint32_t(1)); }); })); t211527->put(NM(361), (truthy(double(i32(e_88723) & i32(1.0))) ? TX(1323) : TX(509))); t211527->put(NM(84), TX(1077)); t211527->put(NM(370), Value((less(({ const Value t211531[] = {Value((30.0 + e_88723))}; call(r4_88716, undefined, t211531, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t211527}; })}; invoke(t211524, NM(579), SITE(133216), t211525, uint32_t(3)); }); });
}
} }
(void)({ const Value t211532[] = {K2_88711, P15_88714, ({ const Value t211533 = global(NM(122), SITE(133217)); ({ const Value t211534[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14657, "", 2, {}, 2))}; invoke(t211533, NM(123), SITE(133218), t211534, uint32_t(2)); }); }), G.WARM18_3433, Value(1.0), Value(0.6)}; call(G.lampRow_3256, undefined, t211532, uint32_t(6)); });
{ double e_88726 = 0.0;
for (; (e_88726 < 3.0); (e_88726 = (e_88726 + 1.0))) {
(void)({ const Value t211536[] = {K2_88711, made(SHAPE(521), {TX(259), ({ Value t211537 = add(get(i_88712, NM(103), SITE(133219)), Value(12.4)); add(t211537, Value((e_88726 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t211539 = G.COATS5_3448; element(t211539, Jmod(num(({ Value t211538 = get(i_88712, NM(516), SITE(133220)); add(t211538, Value(e_88726)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_88712, NM(522), SITE(133221))) - 3.0)), Value(function(w14658, "", 1, {K2_88711, i_88712}, 2))}; call(G.park_3447, undefined, t211536, uint32_t(4)); });
} }
return undefined;
}
// pelicanposts 111257
Value w14694(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89000 = c[0]; Value q2_89001 = c[1]; Value T6_89002 = c[2]; 
Value P15_89003 = ({ const Value t212252[] = {K2_89000, get(T6_89002, NM(7), SITE(133713)), ({ const Value t212253 = K2_89000; ({ const Value t212254[] = {Value(0.0), get(q2_89001, NM(522), SITE(133714))}; invoke(t212253, NM(524), SITE(133715), t212254, uint32_t(2)); }); }), get(T6_89002, NM(302), SITE(133716)), get(T6_89002, NM(190), SITE(133717))}; call(G.pen5_3196, undefined, t212252, uint32_t(5)); });
{ double j_89004 = 0.0;
for (; (j_89004 < 4.0); (j_89004 = (j_89004 + 1.0))) {
{
double a2_89005 = ((-3.6) + (j_89004 * 2.4)); double h4_89006 = (1.6 + (0.5 * num(({ const Value t212256 = T6_89002; ({ const Value t212257[] = {Value(j_89004)}; invoke(t212256, NM(61), SITE(133718), t212257, uint32_t(1)); }); }))));
(void)({ const Value t212258 = P15_89003; ({ const Value t212259[] = {Value((a2_89005 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_89006 + 0.6)), ({ const Value t212260 = T6_89002; ({ const Value t212261[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t212260, NM(204), SITE(133719), t212261, uint32_t(1)); }); })}; invoke(t212258, NM(488), SITE(133720), t212259, uint32_t(5)); }); });
if (less(({ const Value t212262 = T6_89002; ({ const Value t212263[] = {Value((10.0 + j_89004))}; invoke(t212262, NM(61), SITE(133721), t212263, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t212264 = K2_89000; ({ const Value t212265[] = {TX(1250), add(get(q2_89001, NM(103), SITE(133722)), Value(a2_89005)), get(q2_89001, NM(522), SITE(133723)), made(SHAPE(2118), {({ const Value t212266 = P15_89003; ({ const Value t212267[] = {Value(h4_89006)}; invoke(t212266, NM(485), SITE(133724), t212267, uint32_t(1)); }); }), Value((less(({ const Value t212268 = T6_89002; ({ const Value t212269[] = {Value((20.0 + j_89004))}; invoke(t212268, NM(61), SITE(133725), t212269, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13417)})}; invoke(t212264, NM(1161), SITE(133726), t212265, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t212270 = P15_89003; ({ const Value t212271[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t212272 = T6_89002; ({ const Value t212273[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t212272, NM(204), SITE(133727), t212273, uint32_t(1)); }); }), Value(1.2)}; invoke(t212270, NM(210), SITE(133728), t212271, uint32_t(3)); }); });
return undefined;
}
// S02 113704
Value w14884(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90238 = c[0]; Value T6_90239 = c[1]; Value t216093 = c[2]; if (t216093.undef()) t216093 = Value(1.0); Value dir_90240 = t216093; 
(void)({ const double t216094 = 0.9; set(get(K2_90238, NM(186), SITE(135872)), NM(290), Value(t216094), SITE(135873)); t216094; });
return ({ const Value t216095[] = {K2_90238, get(T6_90239, NM(7), SITE(135874)), get(T6_90239, NM(8), SITE(135875)), get(T6_90239, NM(302), SITE(135876)), get(T6_90239, NM(190), SITE(135877)), dir_90240}; call(G.pen5_3196, undefined, t216095, uint32_t(6)); });
}
// function 114778
Value w14989(const Call& c) { (void)c;     Value e_90691 = c[0]; 
return Value(less(get(get(e_90691, NM(504), SITE(136496)), NM(542), SITE(136497)), Value(0.3), 0));
}
// domesNear 115711
Value w15063(const Call& c) { Globals& G = *now_; (void)c;     Value w_90882 = c[0]; Value a2_90883 = c[1]; Value b_90884 = c[2]; 
Value l_90885 = construct(global(NM(306), SITE(136733)), nullptr, uint32_t(0));
for (Walk t217444(listed({a2_90883, Value((num(add(a2_90883, b_90884)) / 2.0)), b_90884})); t217444.next();) { Value s2_90886 = t217444.now();
{
Value c2_90887 = ({ const Value t217445[] = {w_90882, s2_90886}; call(G.chapter_3627, undefined, t217445, uint32_t(2)); });
if (truthy(({ const Value t217449 = ({ const Value t217447 = get(c2_90887, NM(1070), SITE(136734)); !truthy(t217447) ? t217447 : Value(less(({ Value t217446 = get(get(c2_90887, NM(1070), SITE(136735)), NM(331), SITE(136736)); add(t217446, get(get(c2_90887, NM(1070), SITE(136737)), NM(329), SITE(136738))); }), a2_90883, 1)); }); !truthy(t217449) ? t217449 : Value(less(Value(({ Value t217448 = get(get(c2_90887, NM(1070), SITE(136739)), NM(331), SITE(136740)); (num(t217448) - num(get(get(c2_90887, NM(1070), SITE(136741)), NM(329), SITE(136742)))); })), b_90884, 0)); }))) {
(void)({ const Value t217450 = l_90885; ({ const Value t217451[] = {get(c2_90887, NM(1070), SITE(136743))}; invoke(t217450, NM(307), SITE(136744), t217451, uint32_t(1)); }); });
}
}
}
return ({ Arr* t217452 = array(1); spread(t217452, l_90885); Value{t217452}; });
}
// sail 116010
Value w15095(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91044 = c[0]; Value w_91045 = c[1]; Value h4_91046 = c[2]; Value sd_91047 = c[3]; 
double s2_91048 = (truthy(double(i32(num(sd_91047)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_91051 = Value(array()); double n3_91052 = 14.0;
{ double i_91056 = 0.0;
for (; (i_91056 <= n3_91052); (i_91056 = (i_91056 + 1.0))) {
(void)({ const Value t217725 = l_91051; ({ const Value t217726[] = {listed({Value((s2_91048 * f15096((i_91056 / n3_91052), w_91045))), Value(((num(h4_91046) * i_91056) / n3_91052))})}; invoke(t217725, NM(2), SITE(136896), t217726, uint32_t(1)); }); });
} }
{ double i_91057 = n3_91052;
for (; (i_91057 >= 0.0); (i_91057 = (i_91057 - 1.0))) {
(void)({ const Value t217728 = l_91051; ({ const Value t217729[] = {listed({Value((s2_91048 * f15097((i_91057 / n3_91052), w_91045))), Value(((num(h4_91046) * i_91057) / n3_91052))})}; invoke(t217728, NM(2), SITE(136897), t217729, uint32_t(1)); }); });
} }
(void)({ const Value t217730 = B14_91044; ({ const Value t217731[] = {l_91051, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t217730, NM(487), SITE(136898), t217731, uint32_t(2)); }); });
Value c2_91053 = get(B14_91044, NM(186), SITE(136899));
(void)({ const Value t217732 = c2_91053; invoke(t217732, NM(35), SITE(136900), nullptr, uint32_t(0)); });
(void)({ const Value t217733 = B14_91044; ({ const Value t217734[] = {l_91051}; invoke(t217733, NM(314), SITE(136901), t217734, uint32_t(1)); }); });
(void)({ const Value t217735 = c2_91053; invoke(t217735, NM(277), SITE(136902), nullptr, uint32_t(0)); });
(void)({ const Value t217736 = c2_91053; invoke(t217736, NM(121), SITE(136903), nullptr, uint32_t(0)); });
(void)({ const Value t217737 = B14_91044; ({ const Value t217738[] = {Value(((-num(w_91045)) / 2.0)), Value((num(w_91045) / 2.0)), Value(3.0), Value((num(h4_91046) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_91047, Value(0.56), (truthy(Jmod(num(sd_91047), 3.0)) ? G.WARM21_3646 : G.TEAL_3649)}; invoke(t217737, NM(1738), SITE(136904), t217738, uint32_t(11)); }); });
{ double y_91058 = (-num(w_91045));
for (; ({ double t217741 = y_91058; less(Value(t217741), add(h4_91046, w_91045), 0); }); (void)(y_91058 = ({ double t217739 = y_91058; (t217739 + (num(w_91045) * 0.62)); }))) {
{
(void)({ const Value t217742 = B14_91044; ({ const Value t217743[] = {listed({listed({Value(((-num(w_91045)) / 2.0)), Value(y_91058)}), listed({Value((num(w_91045) / 2.0)), Value(({ double t217744 = y_91058; (t217744 + (num(w_91045) * 0.8)); }))})}), element(G.STONE3_3653, 2.0), Value(0.8), Value(0.9)}; invoke(t217742, NM(49), SITE(136905), t217743, uint32_t(4)); }); });
(void)({ const Value t217745 = B14_91044; ({ const Value t217746[] = {listed({listed({Value((num(w_91045) / 2.0)), Value(y_91058)}), listed({Value(((-num(w_91045)) / 2.0)), Value(({ double t217747 = y_91058; (t217747 + (num(w_91045) * 0.8)); }))})}), element(G.STONE3_3653, 2.0), Value(0.8), Value(0.9)}; invoke(t217745, NM(49), SITE(136906), t217746, uint32_t(4)); }); });
}
} }
(void)({ const Value t217748 = c2_91053; invoke(t217748, NM(40), SITE(136907), nullptr, uint32_t(0)); });
(void)({ const Value t217749 = B14_91044; ({ const Value t217750[] = {({ const Value t217751 = l_91051; ({ const Value t217752[] = {Value(0.0), Value((n3_91052 + 1.0))}; invoke(t217751, NM(74), SITE(136908), t217752, uint32_t(2)); }); }), element(G.STONE3_3653, 2.0), Value(1.1)}; invoke(t217749, NM(49), SITE(136909), t217750, uint32_t(3)); }); });
(void)({ const Value t217753 = B14_91044; ({ const Value t217754[] = {({ const Value t217755 = l_91051; ({ const Value t217756[] = {Value((n3_91052 + 1.0))}; invoke(t217755, NM(74), SITE(136910), t217756, uint32_t(1)); }); }), element(G.STONE3_3653, 2.0), Value(1.1)}; invoke(t217753, NM(49), SITE(136911), t217754, uint32_t(3)); }); });
return undefined;
}
// furnace 116125
Value w15109(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91132 = c[0]; Value w_91133 = c[1]; Value h4_91134 = c[2]; Value sd_91135 = c[3]; 
Value st6_91136 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t217884 = B14_91132; ({ const Value t217885[] = {listed({listed({Value(((-num(w_91133)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_91133)) * 0.34)), Value((num(h4_91134) * 0.5))}), listed({Value(((-num(w_91133)) * 0.16)), Value((num(h4_91134) * 0.7))}), listed({Value(((-num(w_91133)) * 0.14)), h4_91134}), listed({Value((num(w_91133) * 0.14)), h4_91134}), listed({Value((num(w_91133) * 0.16)), Value((num(h4_91134) * 0.7))}), listed({Value((num(w_91133) * 0.34)), Value((num(h4_91134) * 0.5))}), listed({Value((num(w_91133) * 0.3)), Value(0.0)})}), st6_91136}; invoke(t217884, NM(487), SITE(136963), t217885, uint32_t(2)); }); });
(void)({ const Value t217886 = B14_91132; ({ const Value t217887[] = {Value(((-num(w_91133)) * 0.34)), Value(0.0), Value((num(w_91133) * 0.68)), Value((num(h4_91134) * 0.7)), Value(0.4)}; invoke(t217886, NM(15), SITE(136964), t217887, uint32_t(5)); }); });
(void)({ const Value t217888 = B14_91132; ({ const Value t217889[] = {Value(((-num(w_91133)) * 0.2)), Value((num(h4_91134) * 0.08)), Value((num(w_91133) * 0.4)), Value((num(h4_91134) * 0.1)), ({ const Value t217890[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css3_3644, undefined, t217890, uint32_t(2)); }), Value(0.0)}; invoke(t217888, NM(488), SITE(136965), t217889, uint32_t(6)); }); });
(void)({ const Value t217891 = B14_91132; ({ const Value t217892[] = {Value(0.0), Value((num(h4_91134) * 0.13)), Value((num(w_91133) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t217891, NM(470), SITE(136966), t217892, uint32_t(5)); }); });
{ double i_91137 = 0.0;
for (; (i_91137 < 4.0); (i_91137 = (i_91137 + 1.0))) {
(void)({ const Value t217894 = B14_91132; ({ const Value t217895[] = {listed({listed({Value(((-num(w_91133)) * 0.33)), Value((num(h4_91134) * (0.26 + (0.07 * i_91137))))}), listed({Value((num(w_91133) * 0.33)), Value((num(h4_91134) * (0.26 + (0.07 * i_91137))))})}), null, Value(0.0), Value(0.5)}; invoke(t217894, NM(49), SITE(136967), t217895, uint32_t(4)); }); });
} }
(void)({ const Value t217896 = B14_91132; ({ const Value t217897[] = {listed({listed({Value(((-num(w_91133)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_91133)) * 0.5)), Value((num(h4_91134) * 0.8))}), listed({Value(((-num(w_91133)) * 0.14)), Value((num(h4_91134) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t217896, NM(49), SITE(136968), t217897, uint32_t(3)); }); });
(void)({ const Value t217898 = B14_91132; ({ const Value t217899[] = {listed({listed({Value((num(w_91133) * 0.5)), Value(0.0)}), listed({Value((num(w_91133) * 0.5)), Value((num(h4_91134) * 0.66))}), listed({Value((num(w_91133) * 0.2)), Value((num(h4_91134) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t217898, NM(49), SITE(136969), t217899, uint32_t(3)); }); });
(void)({ const Value t217900 = B14_91132; ({ const Value t217901[] = {Value((num(w_91133) * 0.26)), Value(0.0), Value((num(w_91133) * 0.26)), Value((num(h4_91134) * 0.3)), element(G.STONE3_3653, 3.0)}; invoke(t217900, NM(488), SITE(136970), t217901, uint32_t(5)); }); });
(void)({ const Value t217902 = B14_91132; ({ const Value t217903[] = {Value((num(w_91133) * 0.28)), Value((num(w_91133) * 0.5)), Value(1.0), Value((num(h4_91134) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_91135, Value(0.8)}; invoke(t217902, NM(1738), SITE(136971), t217903, uint32_t(10)); }); });
(void)({ const Value t217904 = B14_91132; ({ const Value t217905[] = {listed({listed({Value(((-num(w_91133)) * 0.14)), h4_91134}), listed({Value(((-num(w_91133)) * 0.14)), add(h4_91134, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t217904, NM(49), SITE(136972), t217905, uint32_t(3)); }); });
return undefined;
}
// market 116384
Value w15137(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91331 = c[0]; Value w_91332 = c[1]; Value h4_91333 = c[2]; Value sd_91334 = c[3]; Value n3_91335 = c[4]; 
Value S44_91336 = listed({listed({TX(13569), G.TEAL_3649}), listed({TX(13570), G.AMBER_3650}), listed({TX(13571), G.WARM21_3646}), listed({TX(13572), G.ROSE_3648}), listed({TX(13573), G.VIOLET_3651}), listed({TX(13574), G.AMBER_3650}), listed({TX(13575), G.WARM21_3646}), listed({TX(13576), G.ROSE_3648}), listed({TX(13577), G.AMBER_3650}), listed({TX(13578), G.TEAL_3649}), listed({TX(13579), G.COOL2_3647}), listed({TX(13580), G.TEAL_3649}), listed({TX(13581), G.ROSE_3648}), listed({TX(13582), G.VIOLET_3651}), listed({TX(13583), G.COOL2_3647}), listed({TX(13584), G.TEAL_3649}), listed({TX(13585), G.AMBER_3650}), listed({TX(13586), G.WARM21_3646}), listed({TX(13587), G.AMBER_3650}), listed({TX(13588), G.ROSE_3648}), listed({TX(13589), G.COOL2_3647}), listed({TX(13590), G.VIOLET_3651})});
{ Box* s2_91337 = box(Value(0.0));
for (bool t218286 = false;; t218286 = true) { if (t218286) { s2_91337 = box(s2_91337->v); (s2_91337->v = Value((num(s2_91337->v) + 1.0)));
 } if (!less(s2_91337->v, Value(3.0), 0)) break;
{
double W9_91339 = 4.76; double x_91340 = ((-7.2) + (num(s2_91337->v) * 4.82)); double H7_91341 = ({ double t218287 = (num(h4_91333) - 1.4); (t218287 - (2.6 * num(f15138(1.0, sd_91334, s2_91337)))); }); Value wall6_91342 = ({ Value t218288 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t218288, std::floor((5.0 * num(f15138(2.0, sd_91334, s2_91337))))); }); const Value t218291 = listOf(({ const Value t218289[] = {S44_91336, ({ double t218290 = (num(n3_91335) * 3.0); add(Value(t218290), s2_91337->v); })}; call(G.nameAt_3679, undefined, t218289, uint32_t(2)); })); Value name_91343 = element(t218291, 0.0); Value q2_91344 = element(t218291, 1.0);
(void)({ const Value t218292 = B14_91331; ({ const Value t218293[] = {Value(x_91340), Value(0.0), Value(W9_91339), Value(H7_91341), wall6_91342}; invoke(t218292, NM(488), SITE(137121), t218293, uint32_t(5)); }); });
(void)({ const Value t218294 = B14_91331; ({ const Value t218295[] = {Value((x_91340 + 0.2)), Value(0.3), Value((W9_91339 - 0.4)), Value(2.6), ({ const Value t218296 = B14_91331; ({ const Value t218297[] = {G.WARM21_3646, Value(1.0), Value(0.5)}; invoke(t218296, NM(220), SITE(137122), t218297, uint32_t(3)); }); }), Value(0.6)}; invoke(t218294, NM(488), SITE(137123), t218295, uint32_t(6)); }); });
{ double e_91348 = 0.0;
for (; (e_91348 < 3.0); (e_91348 = (e_91348 + 1.0))) {
{
(void)({ const Value t218299 = B14_91331; ({ const Value t218300[] = {listed({listed({Value(((x_91340 + 0.3) + (e_91348 * 1.45))), Value(0.0)}), listed({Value(((x_91340 + 0.25) + (e_91348 * 1.45))), Value(0.8)}), listed({Value(((x_91340 + 1.6) + (e_91348 * 1.45))), Value(0.8)}), listed({Value(((x_91340 + 1.55) + (e_91348 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t218299, NM(487), SITE(137124), t218300, uint32_t(3)); }); });
{ double k_91349 = 0.0;
for (; (k_91349 < 7.0); (k_91349 = (k_91349 + 1.0))) {
(void)({ const Value t218302 = B14_91331; ({ const Value t218303[] = {Value(({ double t218304 = ((x_91340 + 0.4) + (e_91348 * 1.45)); (t218304 + (k_91349 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_91349) & i32(1.0))))), Value(0.13), ({ const Value t218305[] = {B14_91331, ({ Value t218307 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t218307, Jmod(num(add(({ double t218306 = e_91348; add(Value(t218306), s2_91337->v); }), sd_91334)), 5.0)); }), Value(0.75)}; call(G.dim4_3672, undefined, t218305, uint32_t(3)); })}; invoke(t218302, NM(349), SITE(137125), t218303, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t218308 = B14_91331; ({ const Value t218309[] = {Value((x_91340 + 0.1)), Value(3.2), Value((W9_91339 - 0.2)), Value(0.8), (truthy(get(B14_91331, NM(126), SITE(137127))) ? ({ const Value t218310[] = {({ const Value t218311 = q2_91344; ({ const Value t218312[] = {Value(function(w15139, "", 1, {}, 2))}; invoke(t218311, NM(16), SITE(137126), t218312, uint32_t(1)); }); })}; call(G.css4_3671, undefined, t218310, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t218308, NM(488), SITE(137128), t218309, uint32_t(6)); }); });
(void)({ const Value t218313 = B14_91331; ({ const Value t218314[] = {name_91343, Value((x_91340 + (W9_91339 / 2.0))), Value(3.38), Value(0.52), q2_91344}; invoke(t218313, NM(39), SITE(137129), t218314, uint32_t(5)); }); });
Value A3_91345 = ({ Value t218315 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t218315, std::floor((4.0 * num(f15138(3.0, sd_91334, s2_91337))))); });
{ double e_91351 = 0.0;
for (; (e_91351 < 8.0); (e_91351 = (e_91351 + 1.0))) {
(void)({ const Value t218317 = B14_91331; ({ const Value t218318[] = {listed({listed({Value((x_91340 + ((e_91351 * W9_91339) / 8.0))), Value(3.15)}), listed({Value(((x_91340 - 0.15) + ((e_91351 * (W9_91339 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_91340 - 0.15) + (((e_91351 + 1.0) * (W9_91339 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_91340 + (((e_91351 + 1.0) * W9_91339) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_91351) & i32(1.0))) ? A3_91345 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t218317, NM(487), SITE(137130), t218318, uint32_t(3)); }); });
} }
double f3_91346 = Jmax(1.0, std::floor(((H7_91341 - 4.4) / 2.8)));
{ double i_91352 = 0.0;
for (; (i_91352 < f3_91346); (i_91352 = (i_91352 + 1.0))) {
{
(void)({ const Value t218320[] = {B14_91331, Value((x_91340 + 0.5)), Value((4.6 + (i_91352 * 2.8))), Value(1.4), Value(1.5), G.WARM21_3646, Value(less(f15138((10.0 + i_91352), sd_91334, s2_91337), Value(0.7), 0))}; call(G.win2_3673, undefined, t218320, uint32_t(7)); });
(void)({ const Value t218321[] = {B14_91331, Value((x_91340 + 2.8)), Value((4.6 + (i_91352 * 2.8))), Value(1.4), Value(1.5), G.WARM21_3646, Value(less(f15138((14.0 + i_91352), sd_91334, s2_91337), Value(0.7), 0))}; call(G.win2_3673, undefined, t218321, uint32_t(7)); });
if (less(f15138((18.0 + i_91352), sd_91334, s2_91337), Value(0.6), 0)) {
{
double y_91353 = (6.5 + (i_91352 * 2.8));
(void)({ const Value t218322 = B14_91331; ({ const Value t218323[] = {listed({listed({Value((x_91340 + 0.2)), Value(y_91353)}), listed({Value(((x_91340 + W9_91339) - 0.2)), Value((y_91353 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t218322, NM(49), SITE(137131), t218323, uint32_t(3)); }); });
{ double k_91354 = 0.0;
for (; (k_91354 < 6.0); (k_91354 = (k_91354 + 1.0))) {
(void)({ const Value t218325 = B14_91331; ({ const Value t218326[] = {Value(((x_91340 + 0.4) + (k_91354 * 0.7))), Value(((y_91353 - 0.62) - (0.1 * double(i32(k_91354) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t218327[] = {B14_91331, ({ Value t218329 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t218329, double(i32(num(({ double t218328 = k_91354; add(Value(t218328), s2_91337->v); }))) & i32(3.0))); })}; call(G.dim4_3672, undefined, t218327, uint32_t(2)); }), Value(0.0)}; invoke(t218325, NM(488), SITE(137132), t218326, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f15138(4.0, sd_91334, s2_91337), Value(0.6), 0)) {
(void)({ const Value t218330 = B14_91331; ({ const Value t218331[] = {Value(x_91340), Value(H7_91341), Value(W9_91339), Value(0.9), add(sd_91334, s2_91337->v), Value(1.0)}; invoke(t218330, NM(97), SITE(137133), t218331, uint32_t(6)); }); });
} else {
{
(void)({ const Value t218332 = B14_91331; ({ const Value t218333[] = {Value((x_91340 + 1.0)), Value(H7_91341), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t218332, NM(488), SITE(137134), t218333, uint32_t(5)); }); });
(void)({ const Value t218334 = B14_91331; ({ const Value t218335[] = {Value((x_91340 + 1.2)), Value((H7_91341 + 0.3)), Value(1.2), Value(0.5), ({ const Value t218336 = B14_91331; ({ const Value t218337[] = {G.COOL2_3647, Value(0.7), Value(0.3)}; invoke(t218336, NM(220), SITE(137135), t218337, uint32_t(3)); }); })}; invoke(t218334, NM(488), SITE(137136), t218335, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// sport 116416
Value w15140(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91355 = c[0]; Value w_91356 = c[1]; Value h4_91357 = c[2]; Value sd_91358 = c[3]; Value n3_91359 = c[4]; 
double t_91360 = Jmod((Jmod(num(n3_91359), 5.0) + 5.0), 5.0); double H7_91361 = Jmin(num(h4_91357), 10.0); Value st6_91362 = ({ Value t218339 = G.STONE3_3653; element(t218339, Jmod(num(sd_91358), 5.0)); }); double u_91363 = Jmod((Jmod(std::floor((num(n3_91359) / 5.0)), 3.0) + 3.0), 3.0); Value col_91364 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_91360 + (u_91363 * (truthy(t_91360) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t218340 = B14_91355; ({ const Value t218341[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H7_91361), st6_91362}; invoke(t218340, NM(488), SITE(137137), t218341, uint32_t(5)); }); });
(void)({ const Value t218342 = B14_91355; ({ const Value t218343[] = {listed({listed({Value((-7.2)), Value(H7_91361)}), listed({Value((-7.2)), Value((H7_91361 + 0.8))}), listed({Value(0.0), Value((H7_91361 + 2.0)), Value(7.2), Value((H7_91361 + 0.8))}), listed({Value(7.2), Value(H7_91361)})}), col_91364}; invoke(t218342, NM(487), SITE(137138), t218343, uint32_t(2)); }); });
(void)({ const Value t218344 = B14_91355; ({ const Value t218345[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H7_91361 - 2.2)), ({ const Value t218346 = B14_91355; ({ const Value t218347[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t218346, NM(220), SITE(137139), t218347, uint32_t(3)); }); }), Value(0.7)}; invoke(t218344, NM(488), SITE(137140), t218345, uint32_t(6)); }); });
Value F6_91365 = (truthy(get(B14_91355, NM(126), SITE(137141))) ? ({ const Value t218348[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css4_3671, undefined, t218348, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_91360 == 0.0)) {
{
(void)({ const Value t218349 = B14_91355; ({ const Value t218350[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t218351[] = {B14_91355, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim4_3672, undefined, t218351, uint32_t(3)); }), Value(0.4)}; invoke(t218349, NM(488), SITE(137142), t218350, uint32_t(6)); }); });
for (Walk t218352(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t218352.next();) { Value x_91370 = t218352.now();
{
(void)({ const Value t218353 = B14_91355; ({ const Value t218354[] = {x_91370, Value(2.0), Value(0.15), F6_91365}; invoke(t218353, NM(349), SITE(137143), t218354, uint32_t(4)); }); });
(void)({ const Value t218355 = B14_91355; ({ const Value t218356[] = {listed({listed({Value((num(x_91370) - 0.2)), Value(1.95)}), listed({Value((num(x_91370) - 0.7)), Value(2.3)})}), F6_91365, Value(0.1)}; invoke(t218355, NM(49), SITE(137144), t218356, uint32_t(3)); }); });
}
}
(void)({ const Value t218357 = B14_91355; ({ const Value t218358[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t218357, NM(49), SITE(137145), t218358, uint32_t(3)); }); });
(void)({ const Value t218359 = B14_91355; ({ const Value t218360[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE19_3666}; invoke(t218359, NM(488), SITE(137146), t218360, uint32_t(5)); }); });
(void)f15141(Value(4.4), Value(4.75), 1.0, B14_91355, F6_91365);
}
} else {
if ((t_91360 == 1.0)) {
{
{ double i_91371 = 0.0;
for (; (i_91371 < 40.0); (i_91371 = (i_91371 + 1.0))) {
(void)({ const Value t218362 = B14_91355; ({ const Value t218363[] = {Value(((-6.2) + (12.4 * num(({ const Value t218364[] = {sd_91358, Value(i_91371)}; call(G.hash_268, undefined, t218364, uint32_t(2)); }))))), Value((1.0 + ((H7_91361 - 3.0) * num(({ const Value t218365[] = {sd_91358, Value(i_91371), Value(2.0)}; call(G.hash_268, undefined, t218365, uint32_t(3)); }))))), Value(0.12), ({ Value t218366 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t218366, double(i32(i_91371) & i32(3.0))); })}; invoke(t218362, NM(349), SITE(137147), t218363, uint32_t(4)); }); });
} }
for (Walk t218367(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t218367.next();) { const Value t218368 = listOf(t218367.now()); Value x_91372 = element(t218368, 0.0); Value y_91373 = element(t218368, 1.0);
{
(void)f15141(x_91372, y_91373, 1.0, B14_91355, F6_91365);
(void)({ const Value t218369 = B14_91355; ({ const Value t218370[] = {listed({listed({x_91372, add(y_91373, Value(1.2))}), listed({add(x_91372, Value(0.1)), Value((H7_91361 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t218369, NM(49), SITE(137148), t218370, uint32_t(3)); }); });
}
}
}
} else {
if ((t_91360 == 2.0)) {
{
for (Walk t218371(listed({Value((-5.6)), Value(4.0)})); t218371.next();) { Value x_91374 = t218371.now();
{
(void)({ const Value t218372 = B14_91355; ({ const Value t218373[] = {listed({listed({x_91374, Value(0.8)}), listed({x_91374, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t218372, NM(49), SITE(137149), t218373, uint32_t(3)); }); });
(void)({ const Value t218374 = B14_91355; ({ const Value t218375[] = {add(x_91374, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE19_3666, Value(0.5)}; invoke(t218374, NM(488), SITE(137150), t218375, uint32_t(6)); }); });
}
}
(void)f15141(Value((-2.8)), Value(2.6), 1.0, B14_91355, F6_91365);
(void)f15141(Value((-0.4)), Value(0.8), MISSING, B14_91355, F6_91365);
(void)f15141(Value(2.0), Value(1.4), 1.0, B14_91355, F6_91365);
(void)({ const Value t218376 = B14_91355; ({ const Value t218377[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t218376, NM(349), SITE(137151), t218377, uint32_t(4)); }); });
}
} else {
if ((t_91360 == 3.0)) {
{
for (Walk t218378(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t218378.next();) { Value x_91375 = t218378.now();
{
(void)f15141(x_91375, Value(0.8), 1.0, B14_91355, F6_91365);
(void)({ const Value t218379 = B14_91355; ({ const Value t218380[] = {listed({listed({Value((num(x_91375) - 0.5)), Value(0.85)}), listed({add(x_91375, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t218379, NM(49), SITE(137152), t218380, uint32_t(3)); }); });
(void)({ const Value t218381 = B14_91355; ({ const Value t218382[] = {listed({listed({add(x_91375, Value(0.9)), Value(1.0)}), listed({add(x_91375, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t218381, NM(49), SITE(137153), t218382, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t218383 = B14_91355; ({ const Value t218384[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t218383, NM(49), SITE(137154), t218384, uint32_t(3)); }); });
for (Walk t218385(listed({Value((-3.0)), Value(3.2)})); t218385.next();) { Value x_91376 = t218385.now();
(void)f15141(x_91376, Value(0.8), 1.0, B14_91355, F6_91365);
}
(void)({ const Value t218386 = B14_91355; ({ const Value t218387[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t218386, NM(49), SITE(137155), t218387, uint32_t(3)); }); });
}
}
}
}
}
{ double x_91377 = (-6.6);
for (; (x_91377 < 6.8); (void)(x_91377 = (x_91377 + 2.2))) {
(void)({ const Value t218389 = B14_91355; ({ const Value t218390[] = {listed({listed({Value(x_91377), Value(0.8)}), listed({Value(x_91377), Value((H7_91361 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t218389, NM(49), SITE(137156), t218390, uint32_t(3)); }); });
} }
(void)({ const Value t218391 = B14_91355; ({ const Value t218392[] = {Value((-3.4)), Value((H7_91361 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B14_91355, NM(126), SITE(137158))) ? ({ const Value t218393[] = {({ const Value t218394 = col_91364; ({ const Value t218395[] = {Value(function(w15142, "", 1, {}, 2))}; invoke(t218394, NM(16), SITE(137157), t218395, uint32_t(1)); }); })}; call(G.css4_3671, undefined, t218393, uint32_t(1)); }) : col_91364), Value(0.4)}; invoke(t218391, NM(488), SITE(137159), t218392, uint32_t(6)); }); });
(void)({ const Value t218396 = B14_91355; ({ const Value t218397[] = {element(element(G.HALLS2_3682, u_91363), t_91360), Value(0.0), Value((H7_91361 - 1.05)), Value(0.66), G.WHITE19_3666}; invoke(t218396, NM(39), SITE(137160), t218397, uint32_t(5)); }); });
(void)({ const Value t218398[] = {B14_91355, Value(5.3), Value(1.3), Value(2.3), col_91364}; call(G.door2_3674, undefined, t218398, uint32_t(5)); });
return undefined;
}
// function 120644
Value w15401(const Call& c) { (void)c;   const Value T6_92447 = c.fn->held_()[0];  Value q2_92452 = c[0]; 
return ({ const Value t221206 = T6_92447; ({ const Value t221207[] = {q2_92452}; invoke(t221206, NM(887), SITE(138824), t221207, uint32_t(1)); }); });
}
// function 120852
Value w15419(const Call& c) { (void)c;   const Value v_92517 = c.fn->held_()[0];  Value i_92518 = c[0]; 
return ({ const Value t221303[] = {({ const Value t221304 = v_92517; ({ const Value t221305[] = {i_92518, add(i_92518, Value(2.0))}; invoke(t221304, NM(74), SITE(138906), t221305, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(138905)), undefined, t221303, uint32_t(2)); });
}
// season3 122473
Value w15576(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_93369 = c[0]; Value d_93370 = c[1]; 
double k_93371 = Jround((num(d_93370) * 2.0));
if ((!equal(get(G.season3_3966, NM(152), SITE(139856)), Value(k_93371)) || !equal(get(G.season3_3966, NM(117), SITE(139857)), leaf4_93369))) {
{
(void)({ const double t223074 = k_93371; set(G.season3_3966, NM(152), Value(t223074), SITE(139858)); t223074; });
(void)({ const Value t223075 = leaf4_93369; set(G.season3_3966, NM(117), t223075, SITE(139859)); t223075; });
Value l2_93373 = ({ Value t223078 = G.season3_3966; ({ const Value t223077 = ({ Obj* t223076 = object(1); copyInto(t223076, leaf4_93369); Value{t223076}; }); set(t223078, NM(296), t223077, SITE(139860)); t223077; }); }); Value spring2_93375 = ({ const Value t223079[] = {d_93370, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_3918, undefined, t223079, uint32_t(5)); });
for (Walk t223080(listed({TX(2478), TX(2445), TX(2432), TX(2539), TX(2389), TX(1822)})); t223080.next();) { Value n3_93379 = t223080.now();
(void)({ Value t223081 = listed({Value(152.0), Value(173.0), Value(108.0)}); f15577(n3_93379, t223081, Value((0.5 * num(spring2_93375))), l2_93373); });
}
(void)({ Value t223083 = listed({Value(155.0), Value(159.0), Value(98.0)}); f15577(TX(2577), t223083, Value((0.4 * num(({ const Value t223082[] = {d_93370, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_3918, undefined, t223082, uint32_t(5)); })))), l2_93373); });
(void)({ Value t223085 = listed({Value(150.0), Value(159.0), Value(98.0)}); f15577(TX(2446), t223085, Value((0.45 * num(({ const Value t223084[] = {d_93370, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_3918, undefined, t223084, uint32_t(5)); })))), l2_93373); });
(void)({ Value t223087 = listed({Value(186.0), Value(96.0), Value(60.0)}); f15577(TX(1822), t223087, Value((0.8 * num(({ const Value t223086[] = {d_93370, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_3918, undefined, t223086, uint32_t(5)); })))), l2_93373); });
(void)({ Value t223090 = listed({Value(252.0), Value(208.0), Value(219.0)}); f15577(TX(1822), t223090, ({ const Value t223088 = G.WHEN_3919; ({ const Value t223089[] = {d_93370}; invoke(t223088, NM(3365), SITE(139861), t223089, uint32_t(1)); }); }), l2_93373); });
(void)({ Value t223093 = listed({Value(204.0), Value(62.0), Value(38.0)}); f15577(TX(2478), t223093, Value((0.94 * num(({ const Value t223091 = G.WHEN_3919; ({ const Value t223092[] = {d_93370}; invoke(t223091, NM(3366), SITE(139862), t223092, uint32_t(1)); }); })))), l2_93373); });
(void)({ Value t223096 = listed({Value(186.0), Value(112.0), Value(56.0)}); f15577(TX(2445), t223096, ({ const Value t223094 = G.WHEN_3919; ({ const Value t223095[] = {d_93370}; invoke(t223094, NM(53), SITE(139863), t223095, uint32_t(1)); }); }), l2_93373); });
(void)({ Value t223099 = listed({Value(180.0), Value(122.0), Value(58.0)}); f15577(TX(2389), t223099, Value((0.9 * num(({ const Value t223097 = G.WHEN_3919; ({ const Value t223098[] = {d_93370}; invoke(t223097, NM(53), SITE(139864), t223098, uint32_t(1)); }); })))), l2_93373); });
(void)({ Value t223102 = listed({Value(230.0), Value(186.0), Value(52.0)}); f15577(TX(2432), t223102, ({ const Value t223100 = G.WHEN_3919; ({ const Value t223101[] = {d_93370}; invoke(t223100, NM(3367), SITE(139865), t223101, uint32_t(1)); }); }), l2_93373); });
(void)({ Value t223104 = listed({Value(196.0), Value(104.0), Value(50.0)}); f15577(TX(2539), t223104, Value((0.8 * num(({ const Value t223103[] = {d_93370, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_3918, undefined, t223103, uint32_t(5)); })))), l2_93373); });
(void)({ Value t223107 = listed({Value(212.0), Value(196.0), Value(154.0)}); f15577(TX(13660), t223107, ({ const Value t223105 = G.WHEN_3919; ({ const Value t223106[] = {d_93370}; invoke(t223105, NM(3368), SITE(139866), t223106, uint32_t(1)); }); }), l2_93373); });
(void)({ Value t223110 = listed({Value(176.0), Value(158.0), Value(112.0)}); f15577(TX(13660), t223110, ({ const Value t223108 = G.WHEN_3919; ({ const Value t223109[] = {d_93370}; invoke(t223108, NM(294), SITE(139867), t223109, uint32_t(1)); }); }), l2_93373); });
(void)({ Value t223112 = listed({Value(144.0), Value(168.0), Value(102.0)}); f15577(TX(29), t223112, Value((0.8 * num(({ const Value t223111[] = {d_93370, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_3918, undefined, t223111, uint32_t(5)); })))), l2_93373); });
(void)({ Value t223115 = listed({Value(206.0), Value(44.0), Value(40.0)}); f15577(TX(13661), t223115, ({ const Value t223113 = G.WHEN_3919; ({ const Value t223114[] = {d_93370}; invoke(t223113, NM(3369), SITE(139868), t223114, uint32_t(1)); }); }), l2_93373); });
(void)({ Value t223118 = listed({Value(112.0), Value(128.0), Value(190.0)}); f15577(TX(13662), t223118, Value((0.8 * num(({ const Value t223116 = G.WHEN_3919; ({ const Value t223117[] = {d_93370}; invoke(t223116, NM(3370), SITE(139869), t223117, uint32_t(1)); }); })))), l2_93373); });
for (Keys t223119(G.HELD_3959); t223119.next();) { Value n3_93380 = t223119.now();
{
bool off3_93381 = (equal(n3_93380, TX(1822)) ? (less(d_93370, Value(80.0), 0) || less(d_93370, Value(344.0), 1)) : (equal(n3_93380, TX(2478)) ? (less(d_93370, Value(90.0), 0) || less(d_93370, Value(353.0), 1)) : (equal(n3_93380, TX(2432)) ? (less(d_93370, Value(96.0), 0) || less(d_93370, Value(346.0), 1)) : (less(d_93370, Value(94.0), 0) || less(d_93370, Value(341.0), 1)))));
if (off3_93381) {
(void)({ const Value t223120 = G.BARE2_3965; put(l2_93373, n3_93380, t223120); t223120; });
}
}
}
}
}
Value l_93372 = get(G.season3_3966, NM(296), SITE(139870));
if (truthy(G.POOL3_3960)) {
for (Keys t223121(G.HELD_3959); t223121.next();) { Value n3_93382 = t223121.now();
(void)({ Value t223125 = G.POOL3_3960; ({ const Value t223124 = ({ Value t223123 = element(G.HELD_3959, n3_93382); element(t223123, (({ Value t223122 = element(l_93372, n3_93382); equal(t223122, G.BARE2_3965); }) ? 1.0 : 0.0)); }); put(t223125, n3_93382, t223124); t223124; }); });
}
}
return l_93372;
}
// pierAt 123871
Value w15637(const Call& c) { (void)c;     Value list5_93668 = c[0]; Value i_93669 = c[1]; 
return Value(((Jmod(num(i_93669), 3.0) == 0.0) && !truthy(({ const Value t223545 = list5_93668; ({ const Value t223546[] = {Value(function(w15638, "", 1, {i_93669}, 2))}; invoke(t223545, NM(73), SITE(140084), t223546, uint32_t(1)); }); }))));
}
// function 123871
Value w15638(const Call& c) { (void)c;   const Value i_93669 = c.fn->held_()[0];  Value q2_93670 = c[0]; 
return Value((equal(get(q2_93670, NM(83), SITE(140085)), TX(616)) && (std::fabs(({ Value t223547 = get(q2_93670, NM(103), SITE(140086)); (num(t223547) - (num(i_93669) * 9.0)); })) < 7.0)));
}
// at11 126377
Value w15771(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94627 = c[0]; Value T6_94628 = c[1]; 
(void)({ const double t226102 = 0.9; set(get(K2_94627, NM(186), SITE(141406)), NM(290), Value(t226102), SITE(141407)); t226102; });
return ({ const Value t226103[] = {K2_94627, get(T6_94628, NM(7), SITE(141408)), get(T6_94628, NM(8), SITE(141409)), get(T6_94628, NM(302), SITE(141410)), get(T6_94628, NM(190), SITE(141411))}; call(G.pen6_3917, undefined, t226103, uint32_t(5)); });
}
// kimonos 126882
Value w15830(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95002 = c[0]; Value q2_95003 = c[1]; Value T6_95004 = c[2]; 
double n3_95005 = (1.0 + double(i32((num(({ const Value t227176 = T6_95004; ({ const Value t227177[] = {Value(3.0)}; invoke(t227176, NM(61), SITE(142013), t227177, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_95006 = ({ const Value t227178 = G.WHEN_3919; ({ const Value t227179[] = {({ const Value t227180[] = {K2_95002}; call(G.dayOf2_3914, undefined, t227180, uint32_t(1)); })}; invoke(t227178, NM(1787), SITE(142014), t227179, uint32_t(1)); }); }); bool still13_95007 = less(({ const Value t227181 = T6_95004; ({ const Value t227182[] = {Value(4.0)}; invoke(t227181, NM(61), SITE(142015), t227182, uint32_t(1)); }); }), Value(0.3), 0); bool par_95008 = ((less(get(get(K2_95002, NM(207), SITE(142016)), NM(502), SITE(142017)), Value(0.7), 1) && less(get(get(K2_95002, NM(504), SITE(142018)), NM(551), SITE(142019)), Value(0.5), 0)) && less(({ const Value t227183 = T6_95004; ({ const Value t227184[] = {Value(5.0)}; invoke(t227183, NM(61), SITE(142020), t227184, uint32_t(1)); }); }), Value(0.45), 0));
Value one11_95009 = Value(function(w15831, "one11", 4, {K2_95002, q2_95003, summer3_95006, Value(par_95008), T6_95004}, 2));
if (still13_95007) {
{ double j_95017 = 0.0;
for (; (j_95017 < n3_95005); (j_95017 = (j_95017 + 1.0))) {
(void)({ Value t227187 = ({ Value t227186 = get(q2_95003, NM(103), SITE(142021)); add(t227186, Value((j_95017 * 0.9))); }); double t227188 = j_95017; f15831(t227187, Value(t227188), Value((truthy(double(i32(j_95017) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K2_95002, q2_95003, summer3_95006, par_95008, T6_95004); });
} }
} else {
(void)({ const Value t227189[] = {K2_95002, q2_95003, T6_95004, Value(n3_95005), Value(44.0), Value(0.75), one11_95009}; call(G.walkers3_4077, undefined, t227189, uint32_t(7)); });
}
return undefined;
}
// function 127355
Value w15886(const Call& c) { (void)c;     Value __95360 = c[0]; Value e_95361 = c[1]; 
return listed({add(Value((-6.0)), e_95361), Value((3.3 - (0.5 * std::sin(((num(e_95361) / 12.0) * M_PI)))))});
}
// species 128102
Value w15957(const Call& c) { (void)c;     Value r4_95669 = c[0]; 
return (less(r4_95669, Value(0.5), 0) ? listed({TX(2388), Value(12.0), Value(22.0)}) : (less(r4_95669, Value(0.78), 0) ? listed({TX(2389), Value(7.0), Value(13.0)}) : (less(r4_95669, Value(0.9), 0) ? listed({TX(2577), Value(8.0), Value(13.0)}) : listed({TX(1822), Value(5.0), Value(8.0)}))));
}
// paint 128986
Value w16017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_95910 = c[0]; Value draw5_95911 = c[1]; 
(void)({ const Value t229360 = ({ const Value t229359 = get(at19_95910, NM(559), SITE(143263)); truthy(t229359) ? t229359 : Value(0.0); }); set(self, NM(1073), t229360, SITE(143264)); t229360; });
{ Finally fin_229361([&] {
(void)({ const double t229362 = 0.0; set(self, NM(1073), Value(t229362), SITE(143265)); t229362; });
});
{
return ({ const Value t229363 = self; ({ const Value t229364[] = {at19_95910, draw5_95911}; invoke(t229363, NM(3394), SITE(143266), t229364, uint32_t(2)); }); });
}
}
}
// e 131168
Value f16141(Value v_96496, double r5_96497) { 
return listed({Value((num(element(v_96496, 0.0)) * (1.0 + (0.003 * r5_96497)))), element(v_96496, 1.0)});
}
// f3 131250
Value f16157(double x02_96608, double y02_96609, double x12_96610, double y12_96611, Value c2_96612, double d_96613, Value L5_96558, Value a2_96560, double s2_96573, double o_96574, Value g_96575) { Globals& G = *now_; if (missing(d_96613)) d_96613 = 0.0; 
(void)({ const Value t230391 = L5_96558; ({ const Value t230392[] = {({ const Value t230393[] = {Value((s2_96573 - d_96613)), Value((o_96574 + x02_96608)), add(g_96575, Value(y02_96609))}; call(a2_96560, undefined, t230393, uint32_t(3)); }), ({ const Value t230394[] = {Value((s2_96573 - d_96613)), Value((o_96574 + x12_96610)), add(g_96575, Value(y02_96609))}; call(a2_96560, undefined, t230394, uint32_t(3)); }), ({ const Value t230395[] = {Value((s2_96573 - d_96613)), Value((o_96574 + x12_96610)), add(g_96575, Value(y12_96611))}; call(a2_96560, undefined, t230395, uint32_t(3)); }), ({ const Value t230396[] = {Value((s2_96573 - d_96613)), Value((o_96574 + x02_96608)), add(g_96575, Value(y12_96611))}; call(a2_96560, undefined, t230396, uint32_t(3)); }), c2_96612, Value(3.0)}; invoke(t230391, NM(767), SITE(143984), t230392, uint32_t(6)); }); });
(void)({ const Value t230397 = L5_96558; ({ const Value t230398[] = {({ const Value t230399[] = {Value(((s2_96573 + 0.2) + d_96613)), Value((o_96574 + x12_96610)), add(g_96575, Value(y02_96609))}; call(a2_96560, undefined, t230399, uint32_t(3)); }), ({ const Value t230400[] = {Value(((s2_96573 + 0.2) + d_96613)), Value((o_96574 + x02_96608)), add(g_96575, Value(y02_96609))}; call(a2_96560, undefined, t230400, uint32_t(3)); }), ({ const Value t230401[] = {Value(((s2_96573 + 0.2) + d_96613)), Value((o_96574 + x02_96608)), add(g_96575, Value(y12_96611))}; call(a2_96560, undefined, t230401, uint32_t(3)); }), ({ const Value t230402[] = {Value(((s2_96573 + 0.2) + d_96613)), Value((o_96574 + x12_96610)), add(g_96575, Value(y12_96611))}; call(a2_96560, undefined, t230402, uint32_t(3)); }), ({ const Value t230403[] = {c2_96612, Value(0.7)}; call(G.dim7_4293, undefined, t230403, uint32_t(2)); }), Value(3.0)}; invoke(t230397, NM(767), SITE(143985), t230398, uint32_t(6)); }); });
return undefined;
}
// dim12 136119
Value w16496(const Call& c) { (void)c;     Value q2_98600 = c[0]; Value k_98601 = c[1]; 
return listed({Value((num(element(q2_98600, 0.0)) * num(k_98601))), Value((num(element(q2_98600, 1.0)) * num(k_98601))), Value((num(element(q2_98600, 2.0)) * num(k_98601)))});
}
// band7 136271
Value f16525(Value l_98724, Value oa_98725, Value ua_98726, Value ob_98727, Value ub_98728, Value col_98729, Value k_98730, Value F6_98706, Value L5_98697, Value pt_98708, Value W9_98709, Value cache2_98705, Value sc_98696, Value out10_98698, Value S03_98703) { 
{ double i_98731 = 0.0;
for (; ({ double t234730 = (i_98731 + 1.0); less(Value(t234730), lengthOf(l_98724, SITE(146456)), 0); }); (i_98731 = (i_98731 + 1.0))) {
{
Value a2_98732 = f16522(element(l_98724, i_98731), cache2_98705, sc_98696, out10_98698); Value b_98733 = f16522(element(l_98724, (i_98731 + 1.0)), cache2_98705, sc_98696, out10_98698); Value c2_98735 = (equal(Value(kindOf(col_98729)), TX(505)) ? ({ const Value t234731[] = {a2_98732, b_98733}; call(col_98729, undefined, t234731, uint32_t(2)); }) : col_98729);
if (!truthy(c2_98735)) {
continue;
}
Value va_98736 = ({ Value t234732 = f16526(oa_98725, a2_98732); add(t234732, Value((num(f16526(ua_98726, a2_98732)) * 0.7))); }); Value vb_98737 = ({ Value t234733 = f16526(ob_98727, a2_98732); add(t234733, Value((num(f16526(ub_98728, a2_98732)) * 0.7))); });
(void)({ const Value t234734 = L5_98697; ({ Arr* t234735 = array(7); t234735->push(({ Value t234736 = f16526(oa_98725, a2_98732); f16523(a2_98732, t234736, f16526(ua_98726, a2_98732), out10_98698); })); t234735->push(({ Value t234737 = f16526(oa_98725, b_98733); f16523(b_98733, t234737, f16526(ua_98726, b_98733), out10_98698); })); t234735->push(({ Value t234738 = f16526(ob_98727, b_98733); f16523(b_98733, t234738, f16526(ub_98728, b_98733), out10_98698); })); t234735->push(({ Value t234739 = f16526(ob_98727, a2_98732); f16523(a2_98732, t234739, f16526(ub_98728, a2_98732), out10_98698); })); t234735->push(c2_98735); t234735->push(k_98730); spread(t234735, (equal(k_98730, Value(18.0)) ? Value(array()) : listed({f16524(a2_98732, va_98736, S03_98703), f16524(b_98733, va_98736, S03_98703), f16524(b_98733, vb_98737, S03_98703), f16524(a2_98732, vb_98737, S03_98703)}))); const Value t234735r = invoke(t234734, NM(767), SITE(146457), t234735->a, uint32_t(t234735->n)); keep(t234735); t234735r; }); });
}
} }
return undefined;
}
Value w16525(const Call& c) { (void)c; const Value F6_98706 = c.fn->held_()[0]; const Value L5_98697 = c.fn->held_()[1]; const Value pt_98708 = c.fn->held_()[2]; const Value W9_98709 = c.fn->held_()[3]; const Value cache2_98705 = c.fn->held_()[4]; const Value sc_98696 = c.fn->held_()[5]; const Value out10_98698 = c.fn->held_()[6]; const Value S03_98703 = c.fn->held_()[7]; return Value(f16525(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_98706, L5_98697, pt_98708, W9_98709, cache2_98705, sc_98696, out10_98698, S03_98703)); }
// ARC 136339
Value w16539(const Call& c) { (void)c;     Value f3_98798 = c[0]; Value u_98799 = c[1]; Value t234798 = c[2]; if (t234798.undef()) t234798 = Value(0.0); Value d_98800 = t234798; 
double a2_98801 = (-8.3); Value b_98802 = add(get(f3_98798, NM(770), SITE(146493)), Value(1.4)); double r4_98803 = ((num(b_98802) - a2_98801) / 2.0); double t_98804 = (M_PI * num(u_98799));
return listed({Value(({ double t234799 = (num(add(Value(a2_98801), b_98802)) / 2.0); (t234799 - ((r4_98803 - num(d_98800)) * std::cos(t_98804))); })), Value((3.2 + ((3.7 - num(d_98800)) * Jpow(Jmax(0.0, std::sin(t_98804)), 0.92))))});
}
// function 136381
Value w16558(const Call& c) { (void)c;   const Value fine2_98822 = c.fn->held_()[0];  Value f3_98862 = c[0]; 
return f16545(f3_98862, listed({Value(84.0), Value(78.0), Value(52.0)}), fine2_98822);
}
// function 136382
Value w16559(const Call& c) { (void)c;     Value f3_98863 = c[0]; 
return add(get(f3_98863, NM(770), SITE(146555)), Value(0.8));
}
// function 136456
Value w16569(const Call& c) { (void)c;     Value i_98944 = c[0]; 
return Value((equal(get(i_98944, NM(83), SITE(146642)), TX(54)) || (equal(get(i_98944, NM(83), SITE(146643)), TX(55)) && ({ Value t235196 = get(i_98944, NM(516), SITE(146644)); !equal(t235196, ({ 0.0; undefined; })); }))));
}
// function 136575
Value w16600(const Call& c) { (void)c;   const Value L5_99080 = c.fn->held_()[0]; const Value pt_99082 = c.fn->held_()[1]; const Value f3_99118 = c.fn->held_()[2]; const Value c2_99119 = c.fn->held_()[3];  Value A3_99120 = c[0]; Value B14_99121 = c[1]; Value C7_99122 = c[2]; Value D11_99123 = c[3]; 
return ({ const Value t235332 = L5_99080; ({ const Value t235333[] = {({ Arr* t235334 = array(2); t235334->push(f3_99118); spread(t235334, A3_99120); const Value t235334r = call(pt_99082, undefined, t235334->a, uint32_t(t235334->n)); keep(t235334); t235334r; }), ({ Arr* t235335 = array(2); t235335->push(f3_99118); spread(t235335, B14_99121); const Value t235335r = call(pt_99082, undefined, t235335->a, uint32_t(t235335->n)); keep(t235335); t235335r; }), ({ Arr* t235336 = array(2); t235336->push(f3_99118); spread(t235336, C7_99122); const Value t235336r = call(pt_99082, undefined, t235336->a, uint32_t(t235336->n)); keep(t235336); t235336r; }), ({ Arr* t235337 = array(2); t235337->push(f3_99118); spread(t235337, D11_99123); const Value t235337r = call(pt_99082, undefined, t235337->a, uint32_t(t235337->n)); keep(t235337); t235337r; }), c2_99119, Value(18.0)}; invoke(t235332, NM(767), SITE(146714), t235333, uint32_t(6)); }); });
}
// o 136835
Value w16674(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99506 = c.fn->held_()[0]; const Value z_99508 = c.fn->held_()[1];  Value f3_99514 = c[0]; 
return ({ const Value t235842 = self; ({ const Value t235843[] = {get(Q6_99506, NM(271), SITE(147022)), f3_99514, z_99508}; invoke(t235842, NM(651), SITE(147023), t235843, uint32_t(3)); }); });
}
// bridge 136923
Value w16706(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99653 = c[0]; Value h4_99654 = c[1]; Value Q6_99655 = c[2]; Value l_99656 = c[3]; const Value t235967 = c[4]; needObject(t235967); Value z_99657 = get(t235967, NM(522), SITE(147111)); Value a2_99658 = c[5]; Value b_99659 = c[6]; 
const Value t235968 = k_99653; needObject(t235968); Value L5_99660 = get(t235968, NM(207), SITE(147112)); Value F6_99661 = get(t235968, NM(514), SITE(147113)); Value pt_99662 = get(t235968, NM(3443), SITE(147114)); Value band7_99663 = get(t235968, NM(417), SITE(147115)); Value sc_99664 = get(t235968, NM(1254), SITE(147116)); Value fine2_99665 = get(t235968, NM(285), SITE(147117)); double H7_99666 = 13.0; double S44_99667 = 150.0; Value o_99668 = Value(function(w16707, "o", 1, {Q6_99655, z_99657, self}, 2)); Value st6_99669 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at19_99670 = Value(function(w16708, "at19", 3, {pt_99662}, 2)); Value m3_99671 = ({ const Value t235969 = l_99656; ({ const Value t235970[] = {Value(function(w16709, "", 1, {h4_99654}, 2))}; invoke(t235969, NM(70), SITE(147118), t235970, uint32_t(1)); }); });
if (less(lengthOf(m3_99671, SITE(147119)), Value(2.0), 0)) {
return undefined;
}
for (Walk t235971(listed({Value((-3.4)), Value(3.4)})); t235971.next();) { Value e_99677 = t235971.now();
(void)({ const Value t235972[] = {m3_99671, Value(function(w16710, "", 1, {o_99668, e_99677}, 2)), Value((H7_99666 - 2.0)), Value(function(w16711, "", 1, {o_99668, e_99677}, 2)), Value(H7_99666), st6_99669, get(self, NM(3448), SITE(147120))}; call(band7_99663, undefined, t235972, uint32_t(7)); });
}
(void)({ const Value t235973[] = {m3_99671, Value(function(w16712, "", 1, {o_99668}, 2)), Value((H7_99666 - 2.0)), Value(function(w16713, "", 1, {o_99668}, 2)), Value((H7_99666 - 2.0)), ({ const Value t235974[] = {st6_99669, Value(0.5)}; call(G.dim12_4487, undefined, t235974, uint32_t(2)); }), get(self, NM(3448), SITE(147121))}; call(band7_99663, undefined, t235973, uint32_t(7)); });
{ double s2_99682 = (std::ceil((num(a2_99658) / S44_99667)) * S44_99667);
for (; less(Value(s2_99682), b_99659, 0); (void)(s2_99682 = (s2_99682 + S44_99667))) {
if ((({ double t235976 = s2_99682; less(Value(t235976), add(get(h4_99654, NM(60), SITE(147122)), Value(20.0)), 1); }) && ({ double t235977 = s2_99682; (t235977 < (num(get(h4_99654, NM(129), SITE(147123))) - 20.0)); }))) {
{
Value p_99683 = ({ const Value t235978[] = {Value(s2_99682)}; call(F6_99661, undefined, t235978, uint32_t(1)); });
for (Walk t235979(listed({Value((-3.8)), Value(3.8)})); t235979.next();) { Value e_99684 = t235979.now();
(void)({ const Value t235980 = sc_99664; ({ const Value t235981[] = {L5_99660, p_99683, at19_99670, add(({ const Value t235982[] = {p_99683}; call(o_99668, undefined, t235982, uint32_t(1)); }), e_99684), Value(1.3), Value(48.6), Value(2.0), st6_99669, Value((-2.6)), get(self, NM(3448), SITE(147124))}; invoke(t235980, NM(766), SITE(147125), t235981, uint32_t(10)); }); });
}
(void)({ const Value t235983 = sc_99664; ({ const Value t235984[] = {L5_99660, p_99683, at19_99670, ({ const Value t235985[] = {p_99683}; call(o_99668, undefined, t235985, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st6_99669, Value(38.0), get(self, NM(3448), SITE(147126))}; invoke(t235983, NM(766), SITE(147127), t235984, uint32_t(10)); }); });
{ double e_99685 = 1.0;
for (; (e_99685 < 8.0); (e_99685 = (e_99685 + 1.0))) {
for (Walk t235987(listed({Value((-1.0)), Value(1.0)})); t235987.next();) { Value d_99686 = t235987.now();
for (Walk t235988(listed({Value((-3.6)), Value(3.6)})); t235988.next();) { Value x_99687 = t235988.now();
{
Value s1_99688 = ({ const Value t235989[] = {Value(({ double t235990 = s2_99682; (t235990 + (((num(d_99686) * e_99685) * S44_99667) * 0.062)); })), add(get(h4_99654, NM(60), SITE(147128)), Value(10.0)), Value((num(get(h4_99654, NM(129), SITE(147129))) - 10.0))}; call(G.clamp4_264, undefined, t235989, uint32_t(3)); }); Value g_99689 = ({ const Value t235991[] = {s1_99688}; call(F6_99661, undefined, t235991, uint32_t(1)); }); double q2_99690 = (truthy(fine2_99665) ? 0.09 : 0.2);
(void)({ const Value t235992 = L5_99660; ({ const Value t235993[] = {({ const Value t235994[] = {p_99683, add(({ const Value t235995[] = {p_99683}; call(o_99668, undefined, t235995, uint32_t(1)); }), x_99687), Value((45.0 - (e_99685 * 3.0)))}; call(pt_99662, undefined, t235994, uint32_t(3)); }), ({ const Value t235996[] = {g_99689, add(({ const Value t235997[] = {g_99689}; call(o_99668, undefined, t235997, uint32_t(1)); }), x_99687), Value(H7_99666)}; call(pt_99662, undefined, t235996, uint32_t(3)); }), ({ const Value t235998[] = {g_99689, add(({ const Value t235999[] = {g_99689}; call(o_99668, undefined, t235999, uint32_t(1)); }), x_99687), Value((H7_99666 + (q2_99690 * 2.4)))}; call(pt_99662, undefined, t235998, uint32_t(3)); }), ({ const Value t236000[] = {p_99683, add(({ const Value t236001[] = {p_99683}; call(o_99668, undefined, t236001, uint32_t(1)); }), x_99687), Value(((45.0 - (e_99685 * 3.0)) + (q2_99690 * 2.4)))}; call(pt_99662, undefined, t236000, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(3448), SITE(147130))}; invoke(t235992, NM(767), SITE(147131), t235993, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine2_99665)) {
{
{ double s2_99691 = (std::ceil((num(a2_99658) / 18.0)) * 18.0);
for (; less(Value(s2_99691), b_99659, 0); (void)(s2_99691 = (s2_99691 + 18.0))) {
if ((({ double t236003 = s2_99691; less(Value(t236003), add(get(h4_99654, NM(60), SITE(147132)), Value(18.0)), 1); }) && ({ double t236004 = s2_99691; (t236004 < (num(get(h4_99654, NM(129), SITE(147133))) - 18.0)); }))) {
{
Value p_99692 = ({ const Value t236005[] = {Value(s2_99691)}; call(F6_99661, undefined, t236005, uint32_t(1)); });
(void)({ const Value t236006 = sc_99664; ({ const Value t236007[] = {L5_99660, p_99692, at19_99670, Value(({ Value t236009 = ({ const Value t236008[] = {p_99692}; call(o_99668, undefined, t236008, uint32_t(1)); }); (num(t236009) - (num(get(Q6_99655, NM(271), SITE(147134))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM21_3646, Value((H7_99666 + 2.6)), Value(2.0)}; invoke(t236006, NM(766), SITE(147135), t236007, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// free 136976
Value w16719(const Call& c) { (void)c;      
return undefined;
}
// put7 137307
Value w16764(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D11_99939 = c.fn->held_()[0]; const Value V5_99935 = c.fn->held_()[1];  Value key7_99949 = c[0]; Value A3_99950 = c[1]; Value B14_99951 = c[2]; Value C7_99952 = c[3]; Value E2_99953 = c[4]; Value t236496 = c[5]; if (t236496.undef()) t236496 = Value(1.0); Value sh4_99954 = t236496; Value t236497 = c[6]; if (t236497.undef()) t236497 = Value((-1.0)); Value m0_99955 = t236497; Value t236498 = c[7]; if (t236498.undef()) t236498 = Value(1.0); Value m1_99956 = t236498; 
Value d_99957 = ({ const Value t236499 = D11_99939; ({ const Value t236500[] = {key7_99949}; invoke(t236499, NM(75), SITE(147657), t236500, uint32_t(1)); }); });
if (({ Value t236504 = ({ Value t236502; t236502 = ({ const Value t236503 = d_99957; if (t236503.none()) goto L236501; get(t236503, NM(7), SITE(147658)); }); L236501: t236502; }); equal(t236504, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_99958 = ({ Value t236505 = add(get(d_99957, NM(7), SITE(147659)), Value(0.5)); (num(t236505) / num(get(self, NM(3452), SITE(147660)))); }); double u1_99959 = ({ double t236507 = (num(({ Value t236506 = get(d_99957, NM(7), SITE(147661)); add(t236506, get(d_99957, NM(1008), SITE(147662))); })) - 0.5); (t236507 / num(get(self, NM(3452), SITE(147663)))); }); double v0_99960 = ({ double t236509 = (num(({ Value t236508 = get(d_99957, NM(8), SITE(147664)); add(t236508, get(d_99957, NM(552), SITE(147665))); })) - 0.5); (t236509 / num(get(self, NM(3453), SITE(147666)))); }); double v1_99961 = ({ Value t236510 = add(get(d_99957, NM(8), SITE(147667)), Value(0.5)); (num(t236510) / num(get(self, NM(3453), SITE(147668)))); });
for (Walk t236511(listed({listed({A3_99950, m0_99955, Value(v0_99960)}), listed({B14_99951, m1_99956, Value(v0_99960)}), listed({C7_99952, m1_99956, Value(v1_99961)}), listed({A3_99950, m0_99955, Value(v0_99960)}), listed({C7_99952, m1_99956, Value(v1_99961)}), listed({E2_99953, m0_99955, Value(v1_99961)})})); t236511.next();) { const Value t236512 = listOf(t236511.now()); Value p_99964 = element(t236512, 0.0); Value u_99965 = element(t236512, 1.0); Value v_99966 = element(t236512, 2.0);
(void)({ const Value t236513 = V5_99935; ({ const Value t236514[] = {element(p_99964, 0.0), element(p_99964, 1.0), element(p_99964, 2.0), Value(f16765(u_99965, u0_99958, u1_99959)), v_99966, Value(0.0), sh4_99954}; invoke(t236513, NM(2), SITE(147669), t236514, uint32_t(7)); }); });
}
return undefined;
}
// across4 137325
Value f16770(Value key7_99988, double o_99989, double w_99990, double y_99991, double h4_99992, Value put7_99942, Value f3_99986, Value out10_99933) { 
return ({ const Value t236516[] = {key7_99988, f16763(f3_99986, Value((o_99989 - (w_99990 / 2.0))), Value(y_99991), out10_99933), f16763(f3_99986, Value((o_99989 + (w_99990 / 2.0))), Value(y_99991), out10_99933), f16763(f3_99986, Value((o_99989 + (w_99990 / 2.0))), Value((y_99991 + h4_99992)), out10_99933), f16763(f3_99986, Value((o_99989 - (w_99990 / 2.0))), Value((y_99991 + h4_99992)), out10_99933)}; call(put7_99942, undefined, t236516, uint32_t(5)); });
}
// flank3 137899
Value w16801(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100125 = c[0]; Value col_100126 = c[1]; Value tone3_100127 = c[2]; 
if (truthy(({ const Value t236733 = ({ const Value t236732 = ({ const Value t236731 = ({ const bool t236730 = !truthy(get(s2_100125, NM(186), SITE(147834))); t236730 ? Value(t236730) : get(tone3_100127, NM(549), SITE(147835)); }); truthy(t236731) ? t236731 : Value(!truthy(get(tone3_100127, NM(1137), SITE(147836)))); }); truthy(t236732) ? t236732 : Value(less(get(s2_100125, NM(4), SITE(147837)), Value(2.5), 0)); }); truthy(t236733) ? t236733 : Value(!equal(get(s2_100125, NM(83), SITE(147838)), TX(2614))); }))) {
return col_100126;
}
Value l_100128 = Value(array());
for (Walk t236734(listed({Value(0.04), Value(0.96)})); t236734.next();) { Value u_100130 = t236734.now();
for (Walk t236735(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t236735.next();) { Value v_100131 = t236735.now();
{
Value x_100132 = ({ Value t236736 = get(s2_100125, NM(321), SITE(147839)); add(t236736, Value((num(u_100130) * num(get(s2_100125, NM(4), SITE(147840)))))); }); Value y_100133 = ({ Value t236737 = get(s2_100125, NM(368), SITE(147841)); add(t236737, Value((num(v_100131) * num(get(s2_100125, NM(140), SITE(147842)))))); });
if (truthy(({ const Value t236738[] = {get(s2_100125, NM(124), SITE(147843)), x_100132, y_100133}; call(G.inside10_4511, undefined, t236738, uint32_t(3)); }))) {
(void)({ const Value t236739 = l_100128; ({ const Value t236740[] = {({ const Value t236741 = tone3_100127; ({ const Value t236742[] = {x_100132, y_100133}; invoke(t236741, NM(1137), SITE(147844), t236742, uint32_t(2)); }); })}; invoke(t236739, NM(2), SITE(147845), t236740, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_100128, SITE(147846)), Value(5.0), 0)) {
return col_100126;
}
(void)({ const Value t236743 = l_100128; ({ const Value t236744[] = {Value(function(w16802, "", 2, {}, 2))}; invoke(t236743, NM(78), SITE(147847), t236744, uint32_t(1)); }); });
Value m3_100129 = element(l_100128, std::floor((num(lengthOf(l_100128, SITE(147848))) * 0.6)));
return (({ Value t236747 = ({ const Value t236745[] = {m3_100129}; call(G.lum_4512, undefined, t236745, uint32_t(1)); }); less(t236747, add(({ const Value t236746[] = {col_100126}; call(G.lum_4512, undefined, t236746, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_100129 : col_100126);
}
// hintOf 138470
Value w16821(const Call& c) { Globals& G = *now_; (void)c;     Value what_100182 = c[0]; 
return ({ const Value t236828 = element(G.HINT_4322, what_100182); truthy(t236828) ? t236828 : Value(object()); });
}
// STRIP 138775
Value w16825(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP3_4614;
}
// function 142081
Value w17078(const Call& c) { (void)c;   const Value at19_101091 = c.fn->held_()[0]; const Value oy_101069 = c.fn->held_()[1];  Value p_101333 = c[0]; Value o_101334 = c[1]; Value h4_101335 = c[2]; Value along4_101336 = c[3]; 
Value q2_101337 = f17033(p_101333, o_101334, h4_101335, oy_101069);
return listed({({ Value t239424 = element(q2_101337, 0.0); add(t239424, Value((num(get(p_101333, NM(126), SITE(149985))) * num(along4_101336)))); }), element(q2_101337, 1.0), Value(({ Value t239425 = element(q2_101337, 2.0); (num(t239425) - (num(get(p_101333, NM(186), SITE(149986))) * num(along4_101336))); }))});
}
// function 142263
Value w17112(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value S44_101445 = c.fn->held_()[0]; const Value p_101444 = c.fn->held_()[1]; const Value at19_101436 = c.fn->held_()[2]; const Value b_101441 = c.fn->held_()[3]; const Value S03_101438 = c.fn->held_()[4];  Value u_101447 = c[0]; 
Value z_101448 = ({ const Value t239651[] = {element(S44_101445, 0.0), element(S44_101445, 1.0), u_101447}; call(G.mix3_265, undefined, t239651, uint32_t(3)); }); Value g_101449 = ({ const Value t239652 = self; ({ const Value t239653[] = {p_101444, Value((-1.0)), Value((num(z_101448) - 30.0)), get(p_101444, NM(103), SITE(150223))}; invoke(t239652, NM(775), SITE(150224), t239653, uint32_t(4)); }); });
return made(SHAPE(2326), {({ const Value t239654[] = {p_101444, Value((30.0 - num(z_101448))), Value(({ Value t239655 = get(b_101441, NM(207), SITE(150225)); Jmax(num(t239655), num(add(g_101449, Value(0.14)))); }))}; call(at19_101436, undefined, t239654, uint32_t(3)); }), g_101449, z_101448, Value(({ double t239656 = (num(get(p_101444, NM(103), SITE(150226))) - num(S03_101438)); (t239656 + Jmod(num(S03_101438), 4000.0)); }))});
}
// f3 142470
Value w17161(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value C7_101633 = c.fn->held_()[0]; const Value o_101666 = c.fn->held_()[1];  Value X_101700 = c[0]; 
Value p_101701 = ({ const Value t240162[] = {X_101700}; call(C7_101633, undefined, t240162, uint32_t(1)); });
return Value(Jmin((-0.1), (num(({ const Value t240163 = self; ({ const Value t240164[] = {p_101701, ({ const Value t240165[] = {p_101701}; call(o_101666, undefined, t240165, uint32_t(1)); })}; invoke(t240163, NM(1934), SITE(150592), t240164, uint32_t(2)); }); })) - 0.15)));
}
// function 142889
Value w17225(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_102067 = c.fn->held_()[0]; const Value H8_102118 = c.fn->held_()[1];  Value x_102124 = c[0]; 
return Value((num(({ const Value t241230 = get(self, NM(3403), SITE(151782)); ({ const Value t241231[] = {add(get(i_102067, NM(1938), SITE(151783)), x_102124), get(i_102067, NM(522), SITE(151784))}; invoke(t241230, NM(81), SITE(151785), t241231, uint32_t(2)); }); })) - num(H8_102118)));
}
// function 144005
Value w17342(const Call& c) { (void)c;     Value n3_102893 = c[0]; 
return Value((num(n3_102893) * 0.86));
}
// function 144016
Value w17346(const Call& c) { (void)c;     Value __102911 = c[0]; Value i_102912 = c[1]; 
return Value(double(i32(num(i_102912)) & i32(1.0)));
}
// rounded 145453
Value w17406(const Call& c) { (void)c;     Value w_103125 = c[0]; Value y02_103126 = c[1]; Value y12_103127 = c[2]; Value z_103128 = c[3]; Value t243203 = c[4]; if (t243203.undef()) t243203 = Value(0.3); Value r4_103129 = t243203; 
return listed({listed({Value((-num(w_103125))), y02_103126, z_103128}), listed({w_103125, y02_103126, z_103128}), listed({w_103125, Value((num(y12_103127) - ((num(y12_103127) - num(y02_103126)) * num(r4_103129)))), z_103128}), listed({Value((num(w_103125) * (1.0 - (num(r4_103129) * 0.6)))), y12_103127, z_103128}), listed({Value(({ double t243204 = (-num(w_103125)); (t243204 * (1.0 - (num(r4_103129) * 0.6))); })), y12_103127, z_103128}), listed({Value((-num(w_103125))), Value((num(y12_103127) - ((num(y12_103127) - num(y02_103126)) * num(r4_103129)))), z_103128})});
}
// ring7 145518
Value f17424(double a0_103224, double a1_103225, double b0_103226, double b1_103227, double u_103228, Value d_103217, double C7_103218, double y_103202) { 
return listed({f17423(a0_103224, b0_103226, u_103228, d_103217, C7_103218, y_103202), f17423(a1_103225, b0_103226, u_103228, d_103217, C7_103218, y_103202), f17423(a1_103225, b1_103227, u_103228, d_103217, C7_103218, y_103202), f17423(a0_103224, b1_103227, u_103228, d_103217, C7_103218, y_103202)});
}
// step 145743
Value w17450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243490 = c[0]; if (t243490.undef()) t243490 = Value(10.0); Value budget_103294 = t243490; Value t243491 = c[1]; if (t243491.undef()) t243491 = Value(3.0); Value most2_103295 = t243491; 
if (truthy(get(self, NM(2148), SITE(153868)))) {
{
Value j_103306 = get(self, NM(2148), SITE(153869)); Value r4_103307 = ({ const Value t243492 = get(j_103306, NM(2938), SITE(153870)); invoke(t243492, NM(113), SITE(153871), nullptr, uint32_t(0)); });
if (truthy(get(r4_103307, NM(1082), SITE(153872)))) {
{
(void)({ const Value t243493 = null; set(self, NM(2148), t243493, SITE(153873)); t243493; });
(void)({ const Value t243494 = self; ({ const Value t243495[] = {TX(1720), get(j_103306, NM(126), SITE(153874)), get(r4_103307, NM(114), SITE(153875))}; invoke(t243494, NM(1182), SITE(153876), t243495, uint32_t(3)); }); });
(void)({ const Value t243496 = get(self, NM(537), SITE(153877)); invoke(t243496, NM(172), SITE(153878), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r4_103307, NM(114), SITE(153879)))) {
(void)({ const Value t243497 = self; ({ const Value t243498[] = {TX(13938), get(j_103306, NM(126), SITE(153880)), get(r4_103307, NM(114), SITE(153881))}; invoke(t243497, NM(1182), SITE(153882), t243498, uint32_t(3)); }); });
}
}
}
}
Value l_103296 = ({ const Value t243499 = get(self, NM(1516), SITE(153883)); truthy(t243499) ? t243499 : Value(array()); }); Value own9_103297 = ({ const Value t243500 = l_103296; ({ const Value t243501[] = {Value(function(w17451, "", 1, {}, 2))}; invoke(t243500, NM(686), SITE(153884), t243501, uint32_t(1)); }); }); Value car3_103298 = Value(function(w17452, "car3", 1, {l_103296, self}, 2));
if (less(own9_103297, Value(0.0), 3)) {
return ({ const Value t243502[] = {own9_103297}; call(car3_103298, undefined, t243502, uint32_t(1)); });
}
if (truthy(({ const Value t243504 = lengthOf(l_103296, SITE(153885)); !truthy(t243504) ? t243504 : Value(({ const bool t243503 = !truthy(get(self, NM(610), SITE(153886))); set(self, NM(610), Value(t243503), SITE(153887)); t243503; })); }))) {
return ({ const Value t243505[] = {Value(0.0)}; call(car3_103298, undefined, t243505, uint32_t(1)); });
}
Value q2_103299 = get(self, NM(780), SITE(153888));
if ((!truthy(q2_103299) || !truthy(get(self, NM(1974), SITE(153889))))) {
return (truthy(lengthOf(l_103296, SITE(153891))) ? ({ const Value t243506[] = {Value(0.0)}; call(car3_103298, undefined, t243506, uint32_t(1)); }) : Value(!!truthy(get(self, NM(2148), SITE(153890)))));
}
Value st6_103300 = get(self, NM(3570), SITE(153892));
(void)({ const Value t243507 = get(q2_103299, NM(174), SITE(153893)); set(st6_103300, NM(633), t243507, SITE(153894)); t243507; });
(void)({ const Value t243508 = get(q2_103299, NM(507), SITE(153895)); set(st6_103300, NM(507), t243508, SITE(153896)); t243508; });
(void)({ const Value t243509 = get(q2_103299, NM(103), SITE(153897)); set(st6_103300, NM(81), t243509, SITE(153898)); t243509; });
(void)({ const Value t243510 = get(q2_103299, NM(66), SITE(153899)); set(st6_103300, NM(66), t243510, SITE(153900)); t243510; });
if (!equal(get(self, NM(3571), SITE(153901)), q2_103299)) {
{
(void)({ const Value t243511 = q2_103299; set(self, NM(3571), t243511, SITE(153902)); t243511; });
(void)({ const Value t243512 = st6_103300; ({ const Value t243513[] = {get(q2_103299, NM(103), SITE(153903))}; invoke(t243512, NM(3572), SITE(153904), t243513, uint32_t(1)); }); });
}
}
Value sc_103301 = ({ const Value t243515 = self; Value t243514 = get(t243515, NM(2217), SITE(153905)); if (!truthy(t243514)) { t243514 = ({ const Value t243516[] = {get(self, NM(537), SITE(153907)), get(self, NM(4), SITE(153908)), get(self, NM(1565), SITE(153909)), st6_103300, get(q2_103299, NM(103), SITE(153910))}; construct(G.Scene2_4731, t243516, uint32_t(5)); }); set(t243515, NM(2217), t243514, SITE(153906)); } t243514; });
(void)({ const Value t243517 = get(q2_103299, NM(559), SITE(153911)); set(sc_103301, NM(559), t243517, SITE(153912)); t243517; });
(void)({ const Value t243518 = get(q2_103299, NM(560), SITE(153913)); set(sc_103301, NM(560), t243518, SITE(153914)); t243518; });
(void)({ const Value t243519 = get(q2_103299, NM(440), SITE(153915)); set(sc_103301, NM(440), t243519, SITE(153916)); t243519; });
double lead_103302 = (less(get(q2_103299, NM(296), SITE(153919)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_103299, NM(296), SITE(153917))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_103299, NM(296), SITE(153918)))) * 1.6)));
if (truthy(({ const Value t243526 = get(self, NM(3573), SITE(153920)); !truthy(t243526) ? t243526 : Value(((({ double t243524 = ({ double t243522 = std::fabs(({ Value t243520 = element(get(self, NM(3573), SITE(153921)), 0.0); (num(t243520) - num(element(get(q2_103299, NM(66), SITE(153922)), 0.0))); })); (t243522 + std::fabs(({ Value t243521 = element(get(self, NM(3573), SITE(153923)), 1.0); (num(t243521) - num(element(get(q2_103299, NM(66), SITE(153924)), 1.0))); }))); }); (t243524 + std::fabs(({ Value t243523 = element(get(self, NM(3573), SITE(153925)), 2.0); (num(t243523) - num(element(get(q2_103299, NM(66), SITE(153926)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t243525 = get(self, NM(3574), SITE(153927)); (num(t243525) - num(get(q2_103299, NM(65), SITE(153928)))); })) > 0.14))); }))) {
{
(void)({ const Value t243527 = sc_103301; invoke(t243527, NM(3534), SITE(153929), nullptr, uint32_t(0)); });
(void)({ const Value t243528 = null; set(self, NM(3573), t243528, SITE(153930)); t243528; });
}
}
if (!truthy(get(self, NM(3573), SITE(153931)))) {
{
(void)({ const Value t243529 = get(q2_103299, NM(66), SITE(153932)); set(self, NM(3573), t243529, SITE(153933)); t243529; });
(void)({ const Value t243530 = get(q2_103299, NM(65), SITE(153934)); set(self, NM(3574), t243530, SITE(153935)); t243530; });
}
}
Value t0_103303 = ({ const Value t243531 = global(NM(218), SITE(153936)); invoke(t243531, NM(219), SITE(153937), nullptr, uint32_t(0)); });
Value n3_103304 = Value(0.0); Value m3_103305 = undefined;
do {
{
(void)(m3_103305 = (truthy(({ const Value t243534 = sc_103301; ({ const Value t243535[] = {get(q2_103299, NM(103), SITE(153940)), Value(lead_103302)}; invoke(t243534, NM(294), SITE(153941), t243535, uint32_t(2)); }); })) ? ({ const Value t243532 = sc_103301; ({ const Value t243533[] = {get(q2_103299, NM(103), SITE(153938)), Value(1.0), budget_103294, Value(lead_103302)}; invoke(t243532, NM(1296), SITE(153939), t243533, uint32_t(4)); }); }) : Value(0.0)));
(void)({ Value t243536 = m3_103305; if (!truthy(t243536)) { t243536 = ({ const Value t243537 = sc_103301; ({ const Value t243538[] = {get(q2_103299, NM(103), SITE(153942)), Value(1.0), Value(lead_103302)}; invoke(t243537, NM(2537), SITE(153943), t243538, uint32_t(3)); }); }); m3_103305 = t243536; } t243536; });
if (!truthy(m3_103305)) {
(void)(m3_103305 = ({ Value t243541 = m3_103305; add(t243541, ({ const Value t243539 = sc_103301; ({ const Value t243540[] = {get(q2_103299, NM(103), SITE(153944)), Value(2.0), budget_103294, Value(lead_103302)}; invoke(t243539, NM(1296), SITE(153945), t243540, uint32_t(4)); }); })); }));
}
if (!truthy(m3_103305)) {
(void)(m3_103305 = ({ Value t243544 = m3_103305; add(t243544, ({ const Value t243542 = sc_103301; ({ const Value t243543[] = {get(q2_103299, NM(103), SITE(153946))}; invoke(t243542, NM(3301), SITE(153947), t243543, uint32_t(1)); }); })); }));
}
(void)(n3_103304 = ({ Value t243545 = n3_103304; add(t243545, m3_103305); }));
}
} while (truthy(({ const Value t243548 = ({ const Value t243547 = m3_103305; !truthy(t243547) ? t243547 : Value(less(Value((num(({ const Value t243546 = global(NM(218), SITE(153948)); invoke(t243546, NM(219), SITE(153949), nullptr, uint32_t(0)); })) - num(t0_103303))), budget_103294, 0)); }); !truthy(t243548) ? t243548 : Value(less(n3_103304, most2_103295, 0)); })));
(void)({ const Value t243549 = self; ({ const Value t243550[] = {sc_103301}; invoke(t243549, NM(2356), SITE(153950), t243550, uint32_t(1)); }); });
return Value(((less(n3_103304, Value(0.0), 1) || less(lengthOf(l_103296, SITE(153951)), Value(0.0), 1)) || !!truthy(get(self, NM(2148), SITE(153952)))));
}
// paintSky 145854
Value w17460(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103336 = c[0]; 
(void)({ const Value t243657 = self; ({ const Value t243658[] = {TX(1720), get(q2_103336, NM(126), SITE(154103)), ({ const Value t243659 = get(self, NM(544), SITE(154104)); ({ const Value t243660[] = {q2_103336}; invoke(t243659, NM(193), SITE(154105), t243660, uint32_t(1)); }); })}; invoke(t243657, NM(1182), SITE(154106), t243658, uint32_t(3)); }); });
(void)({ const Value t243661 = get(self, NM(537), SITE(154107)); invoke(t243661, NM(172), SITE(154108), nullptr, uint32_t(0)); });
return undefined;
}
// car 145958
Value w17473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_103353 = c[0]; Value spec2_103354 = c[1]; 
Value q2_103355 = ({ const Value t243757 = get(self, NM(1516), SITE(154218)); ({ const Value t243758[] = {key7_103353}; invoke(t243757, NM(75), SITE(154219), t243758, uint32_t(1)); }); });
if (!truthy(q2_103355)) {
{
(void)({ const Value t243759 = get(self, NM(1516), SITE(154220)); ({ const Value t243760[] = {key7_103353, (q2_103355 = made(SHAPE(2384), {null}))}; invoke(t243759, NM(76), SITE(154221), t243760, uint32_t(2)); }); });
Value m3_103356 = ({ Obj* t243761 = object(2); t243761->put(NM(221), key7_103353); copyInto(t243761, spec2_103354); Value{t243761}; });
if (truthy(get(self, NM(152), SITE(154222)))) {
(void)({ const Value t243762 = get(self, NM(152), SITE(154223)); ({ const Value t243763[] = {made(SHAPE(2385), {m3_103356})}; invoke(t243762, NM(2819), SITE(154224), t243763, uint32_t(1)); }); });
} else {
(void)({ const Value t243764 = get(self, NM(302), SITE(154225)); ({ const Value t243765[] = {m3_103356}; invoke(t243764, NM(1146), SITE(154226), t243765, uint32_t(1)); }); });
}
}
}
(void)({ Value t243768 = q2_103355; ({ const Value t243767 = ({ const Value t243766 = global(NM(218), SITE(154227)); invoke(t243766, NM(219), SITE(154228), nullptr, uint32_t(0)); }); set(t243768, NM(446), t243767, SITE(154229)); t243767; }); });
return get(q2_103355, NM(815), SITE(154230));
}
// beat 146241
Value w17504(const Call& c) { (void)c;     Value q2_103444 = c[0]; 
return Value(({ double t244057 = (less(get(q2_103444, NM(185), SITE(154483)), Value(260.0), 1) ? 1.0 : (less(get(q2_103444, NM(185), SITE(154482)), Value(110.0), 1) ? 2.0 : (less(get(q2_103444, NM(185), SITE(154481)), Value(45.0), 1) ? 3.0 : 6.0))); (t244057 * (truthy(get(q2_103444, NM(1163), SITE(154485))) ? (less(get(q2_103444, NM(185), SITE(154484)), Value(24.0), 1) ? 2.0 : 4.0) : 1.0)); }));
}
// constructor 146435
Value w17527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t244364 = ({ const Value t244363[] = {Value(6000.0)}; construct(G.Heap_4725, t244363, uint32_t(1)); }); set(self, NM(207), t244364, SITE(154775)); t244364; });
(void)({ const Value t244365 = Value(array()); set(self, NM(197), t244365, SITE(154776)); t244365; });
return self;
}
// function 146444
Value w17529(const Call& c) { (void)c;     Value h4_103572 = c[0]; 
return listed({h4_103572, Value(true)});
}
// constructor 146533
Value w17540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103669 = c[0]; 
(void)({ const Value t244494 = A3_103669; set(self, NM(1510), t244494, SITE(154857)); t244494; });
(void)({ const Value t244495 = get(A3_103669, NM(537), SITE(154858)); set(self, NM(537), t244495, SITE(154859)); t244495; });
(void)({ const Value t244496 = get(A3_103669, NM(4), SITE(154860)); set(self, NM(4), t244496, SITE(154861)); t244496; });
(void)({ const Value t244497 = TX(2); set(self, NM(221), t244497, SITE(154862)); t244497; });
(void)({ const Value t244498 = null; set(self, NM(1424), t244498, SITE(154863)); t244498; });
(void)({ const Value t244500 = ({ const Value t244499[] = {Value(24000.0)}; construct(global(NM(205), SITE(154864)), t244499, uint32_t(1)); }); set(self, NM(1199), t244500, SITE(154865)); t244500; });
(void)({ const Value t244501 = construct(global(NM(653), SITE(154866)), nullptr, uint32_t(0)); set(self, NM(477), t244501, SITE(154867)); t244501; });
(void)({ const Value t244502 = Value(array()); set(self, NM(100), t244502, SITE(154868)); t244502; });
return self;
}
// pools 146886
Value w17576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103910 = c[0]; Value K2_103911 = c[1]; Value s2_103912 = c[2]; 
Value dark5_103913 = ({ const Value t245054 = get(get(K2_103911, NM(207), SITE(155255)), NM(65), SITE(155256)); truthy(t245054) ? t245054 : Value(0.0); });
if (truthy(({ const bool t245059 = less(dark5_103913, Value(0.06), 0); t245059 ? Value(t245059) : ({ const bool t245058 = !truthy(get(A3_103910, NM(548), SITE(155257))); !t245058 ? Value(t245058) : ({ const Value t245057 = get(K2_103911, NM(528), SITE(155258)); truthy(t245057) ? t245057 : Value((!truthy(({ const Value t245055[] = {get(A3_103910, NM(4), SITE(155259)), add(s2_103912, Value(60.0))}; call(G.glowOf2_1549, undefined, t245055, uint32_t(2)); })) && !truthy(({ const Value t245056[] = {get(A3_103910, NM(4), SITE(155260)), s2_103912}; call(G.glowOf2_1549, undefined, t245056, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_103914 = (truthy(get(A3_103910, NM(548), SITE(155263))) ? ({ Value t245060 = get(A3_103910, NM(4), SITE(155261)); double t245061 = (num(s2_103912) - 4.0); f5299(t245060, t245061, add(s2_103912, Value(260.0))); }) : ({ Value t245062 = get(A3_103910, NM(4), SITE(155262)); double t245063 = (num(s2_103912) - 4.0); f834(t245062, t245063, add(s2_103912, Value(260.0))); }));
if (!truthy(lengthOf(l_103914, SITE(155264)))) {
return undefined;
}
const Value t245064 = self; needObject(t245064); Value gl_103915 = get(t245064, NM(537), SITE(155265)); Value g_103916 = get(gl_103915, NM(127), SITE(155266)); Value w_103917 = get(A3_103910, NM(4), SITE(155267)); const Value t245065 = A3_103910; needObject(t245065); Value T6_103918 = get(t245065, NM(1565), SITE(155268)); Value eye5_103919 = get(t245065, NM(287), SITE(155269)); Value F6_103920 = ({ const Value t245067 = self; Value t245066 = get(t245067, NM(472), SITE(155270)); if (!truthy(t245066)) { t245066 = ({ const Value t245068[] = {Value((54.0 * 96.0))}; construct(global(NM(205), SITE(155272)), t245068, uint32_t(1)); }); set(t245067, NM(472), t245066, SITE(155271)); } t245066; });
Box* n3_103921 = box(Value(0.0));

for (Walk t245069(l_103914); t245069.next();) { Value q2_103933 = t245069.now();
{
if (less(n3_103921->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t245070(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t245070.next();) { const Value t245071 = listOf(t245070.now()); Value u_103934 = element(t245071, 0.0); Value v_103935 = element(t245071, 1.0);
(void)({ Value t245074 = ({ Value t245072 = get(q2_103933, NM(481), SITE(155273)); add(t245072, Value((num(u_103934) * num(get(q2_103933, NM(61), SITE(155274)))))); }); Value t245075 = ({ Value t245073 = get(q2_103933, NM(171), SITE(155275)); add(t245073, Value((num(v_103935) * num(get(q2_103933, NM(64), SITE(155276)))))); }); Value t245076 = get(q2_103933, NM(186), SITE(155277)); f17577(t245074, t245075, u_103934, v_103935, t245076, get(q2_103933, NM(60), SITE(155278)), T6_103918, n3_103921, eye5_103919, F6_103920, w_103917, dark5_103913); });
}
}
}
Value cull_103923 = ({ const Value t245077 = g_103916; ({ const Value t245078[] = {get(g_103916, NM(3594), SITE(155279))}; invoke(t245077, NM(3595), SITE(155280), t245078, uint32_t(1)); }); });
(void)({ const Value t245079 = g_103916; ({ const Value t245080[] = {get(g_103916, NM(3594), SITE(155281))}; invoke(t245079, NM(1984), SITE(155282), t245080, uint32_t(1)); }); });
(void)({ const Value t245081 = g_103916; ({ const Value t245082[] = {Value(false)}; invoke(t245081, NM(1828), SITE(155283), t245082, uint32_t(1)); }); });
(void)({ const Value t245083 = g_103916; ({ const Value t245084[] = {get(g_103916, NM(3558), SITE(155284)), get(g_103916, NM(3596), SITE(155285))}; invoke(t245083, NM(3597), SITE(155286), t245084, uint32_t(2)); }); });
(void)({ const Value t245085 = gl_103915; ({ const Value t245086[] = {TX(13958)}; invoke(t245085, NM(855), SITE(155287), t245086, uint32_t(1)); }); });
(void)({ const Value t245087 = g_103916; ({ const Value t245088[] = {element(get(get(get(get(gl_103915, NM(124), SITE(155288)), NM(470), SITE(155289)), NM(125), SITE(155290)), NM(81), SITE(155291)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t245087, NM(1829), SITE(155292), t245088, uint32_t(4)); }); });
(void)({ const Value t245089 = gl_103915; ({ const Value t245090[] = {TX(13958), F6_103920, Value((num(n3_103921->v) * 9.0))}; invoke(t245089, NM(779), SITE(155293), t245090, uint32_t(3)); }); });
(void)({ const Value t245091 = g_103916; ({ const Value t245092[] = {Value(true)}; invoke(t245091, NM(1828), SITE(155294), t245092, uint32_t(1)); }); });
(void)({ const Value t245093 = g_103916; ({ const Value t245094[] = {get(g_103916, NM(3558), SITE(155295)), get(g_103916, NM(3559), SITE(155296))}; invoke(t245093, NM(3597), SITE(155297), t245094, uint32_t(2)); }); });
if (truthy(cull_103923)) {
(void)({ const Value t245095 = g_103916; ({ const Value t245096[] = {get(g_103916, NM(3594), SITE(155298))}; invoke(t245095, NM(1827), SITE(155299), t245096, uint32_t(1)); }); });
}
(void)({ const Value t245097 = gl_103915; ({ const Value t245098[] = {TX(2618)}; invoke(t245097, NM(855), SITE(155300), t245098, uint32_t(1)); }); });
return undefined;
}
// function 148150
Value w17640(const Call& c) { (void)c;     Value a2_104356 = c[0]; Value b_104357 = c[1]; 
return Value(({ Value t246475 = get(b_104357, NM(473), SITE(156535)); (num(t246475) - num(get(a2_104356, NM(473), SITE(156536)))); }));
}
// shine_ 149962
Value w17809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105382 = c[0]; Value po_105383 = c[1]; Value pc_105384 = c[2]; Value L5_105385 = c[3]; Value cheap_105386 = c[4]; Value own9_105387 = c[5]; Value t249244 = c[6]; if (t249244.undef()) t249244 = Value(0.0); Value up6_105388 = t249244; 
Value night11_105389 = ({ const Value t249245[] = {get(L5_105385, NM(65), SITE(159026)), Value(0.25), Value(0.7)}; call(G.ease_267, undefined, t249245, uint32_t(3)); });
(void)(up6_105388 = Value((num(up6_105388) * num(night11_105389))));
if (truthy(({ const Value t249247 = ({ const bool t249246 = less(night11_105389, Value(0.02), 0); t249246 ? Value(t249246) : get(self, NM(3670), SITE(159027)); }); !truthy(t249247) ? t249247 : Value(less(up6_105388, Value(0.001), 0)); }))) {
{
if (truthy(({ const Value t249251 = cheap_105386; truthy(t249251) ? t249251 : Value(!truthy(({ Value t249249; t249249 = ({ const Value t249250 = get(self, NM(701), SITE(159028)); if (t249250.none()) goto L249248; lengthOf(t249250, SITE(159029)); }); L249248: t249249; }))); }))) {
return undefined;
}
}
}
Value n3_105390 = Value(array());
double sum5_105391 = 0.0;
Value c2_105392 = listed({Value(0.0), Value(0.0), Value(0.0)}); double sky3_105393 = (num(night11_105389) * (truthy(get(self, NM(3670), SITE(159030))) ? (0.12 * num(({ const Value t249252[] = {up6_105388, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t249252, uint32_t(3)); }))) : (truthy(own9_105387) ? 0.2 : 0.12)));
if (truthy(({ const Value t249256 = ({ Value t249254; t249254 = ({ const Value t249255 = get(self, NM(701), SITE(159031)); if (t249255.none()) goto L249253; lengthOf(t249255, SITE(159032)); }); L249253: t249254; }); !truthy(t249256) ? t249256 : Value(!truthy(cheap_105386)); }))) {
for (Walk t249257(get(self, NM(701), SITE(159033))); t249257.next();) { Value l_105398 = t249257.now();
{
double d_105399 = ({ double t249260 = ({ Value t249258 = element(l_105398, 0.0); (num(t249258) - num(element(at19_105382, 0.0))); }); Jhypot(t249260, ({ Value t249259 = element(l_105398, 2.0); (num(t249259) - num(element(at19_105382, 2.0))); })); }); double w_105400 = ({ Value t249262 = element(l_105398, 3.0); (num(t249262) * (1.0 - num(({ const Value t249261[] = {Value(d_105399), Value(18.0), Value(52.0)}; call(G.ease_267, undefined, t249261, uint32_t(3)); })))); });
if ((w_105400 > 0.002)) {
(void)({ const Value t249263 = n3_105390; ({ const Value t249264[] = {listed({Value(d_105399), l_105398, Value(w_105400)})}; invoke(t249263, NM(2), SITE(159034), t249264, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t249265 = n3_105390; ({ const Value t249266[] = {Value(function(w17810, "", 2, {}, 2))}; invoke(t249265, NM(78), SITE(159035), t249266, uint32_t(1)); }); });
Value next3_105394 = ({ const Value t249270 = ({ Value t249268; t249268 = ({ const Value t249269 = element(n3_105390, 3.0); if (t249269.none()) goto L249267; element(t249269, 0.0); }); L249267: t249268; }); !t249270.none() ? t249270 : Value(99.0); });
(void)({ const double t249271 = Jmin(num(lengthOf(n3_105390, SITE(159036))), 3.0); set(n3_105390, NM(82), Value(t249271), SITE(159037)); t249271; });
for (Walk t249272(n3_105390); t249272.next();) { Value q2_105403 = t249272.now();
{
(void)({ const Value t249273 = q2_105403; const Value t249274 = Value(2.0); const Value t249275 = element(t249273, t249274); const double t249276 = (num(t249275) * (1.0 - num(({ const Value t249277[] = {element(q2_105403, 0.0), Value((0.7 * num(next3_105394))), next3_105394}; call(G.ease_267, undefined, t249277, uint32_t(3)); })))); put(t249273, t249274, Value(t249276)); t249276; });
Value l_105404 = element(q2_105403, 1.0); double e_105405 = ({ double t249280 = (num(element(q2_105403, 2.0)) * 62.0); (t249280 / (({ double t249279 = Jpow(num(element(q2_105403, 0.0)), 2.0); (t249279 + Jpow(({ Value t249278 = element(l_105404, 1.0); (num(t249278) - num(element(at19_105382, 1.0))); }), 2.0)); }) + 6.0)); });
(void)({ const double t249281 = e_105405; put(q2_105403, Value(3.0), Value(t249281)); t249281; });
(void)(sum5_105391 = (sum5_105391 + e_105405));
}
}
double k_105395 = (0.72 / (1.0 + (0.9 * sum5_105391)));

if (less(up6_105388, Value(0.001), 1)) {
{
Value f3_105409 = ({ const Value t249282[] = {up6_105388, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t249282, uint32_t(3)); }); double u_105410 = (-num(element(at19_105382, 0.0))); double v_105411 = (-num(element(at19_105382, 2.0))); double r4_105412 = ({ const double t249283 = Jhypot(u_105410, v_105411); truthy(t249283) ? t249283 : 1.0; }); Value X_105413 = ({ const Value t249284[] = {add(element(at19_105382, 0.0), Value(((u_105410 / r4_105412) * 18.0))), add(element(at19_105382, 0.0), Value(((u_105410 / r4_105412) * 2.2))), f3_105409}; call(G.mix3_265, undefined, t249284, uint32_t(3)); }); Value Y_105414 = ({ const Value t249285[] = {add(element(at19_105382, 1.0), Value(30.0)), add(element(at19_105382, 1.0), Value(0.8)), f3_105409}; call(G.mix3_265, undefined, t249285, uint32_t(3)); }); Value Z7_105415 = ({ const Value t249286[] = {add(element(at19_105382, 2.0), Value(((v_105411 / r4_105412) * 18.0))), add(element(at19_105382, 2.0), Value(((v_105411 / r4_105412) * 2.2))), f3_105409}; call(G.mix3_265, undefined, t249286, uint32_t(3)); }); double q2_105416 = (({ double t249288 = ({ double t249287 = Jpow((num(X_105413) - num(element(at19_105382, 0.0))), 2.0); (t249287 + Jpow(((num(Y_105414) - num(element(at19_105382, 1.0))) - 1.4), 2.0)); }); (t249288 + Jpow((num(Z7_105415) - num(element(at19_105382, 2.0))), 2.0)); }) + 6.0);
(void)({ const Value t249289 = po_105383; ({ const Value t249290[] = {listed({X_105413, Y_105414, Z7_105415, Value((((sky3_105393 + (0.95 * num(up6_105388))) * q2_105416) / 62.0))}), Value(0.0)}; invoke(t249289, NM(76), SITE(159038), t249290, uint32_t(2)); }); });
(void)f17811(sky3_105393, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_105392);
(void)({ double t249291 = (0.95 * num(up6_105388)); f17811(t249291, listed({Value(1.0), Value(0.94), Value(0.82)}), c2_105392); });
}
} else {
if ((sky3_105393 > 0.001)) {
{
double u_105417 = (-num(element(at19_105382, 0.0))); double v_105418 = (-num(element(at19_105382, 2.0))); double r4_105419 = ({ const double t249292 = Jhypot(u_105417, v_105418); truthy(t249292) ? t249292 : 1.0; }); Value X_105420 = add(element(at19_105382, 0.0), Value(((u_105417 / r4_105419) * 18.0))); Value Y_105421 = add(element(at19_105382, 1.0), Value(30.0)); Value Z7_105422 = add(element(at19_105382, 2.0), Value(((v_105418 / r4_105419) * 18.0)));
(void)({ const Value t249293 = po_105383; ({ const Value t249294[] = {listed({X_105420, Y_105421, Z7_105422, Value(((sky3_105393 * (((18.0 * 18.0) + 900.0) + 6.0)) / 62.0))}), Value(0.0)}; invoke(t249293, NM(76), SITE(159039), t249294, uint32_t(2)); }); });
(void)f17811(sky3_105393, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_105392);
}
}
}
(void)({ const Value t249295 = n3_105390; ({ const Value t249296[] = {Value(function(w17812, "", 2, {po_105383, Value(k_105395), c2_105392}, 2))}; invoke(t249295, NM(21), SITE(159040), t249296, uint32_t(1)); }); });
if (truthy(({ const bool t249297 = !truthy(element(po_105383, 3.0)); !t249297 ? Value(t249297) : lengthOf(n3_105390, SITE(159041)); }))) {
(void)({ const double t249298 = 0.0001; put(po_105383, Value(3.0), Value(t249298)); t249298; });
}
double all6_105397 = ({ const double t249300 = ({ double t249299 = (sky3_105393 + (0.95 * num(up6_105388))); (t249299 + (sum5_105391 * k_105395)); }); truthy(t249300) ? t249300 : 1.0; });
{ double i_105427 = 0.0;
for (; (i_105427 < 3.0); (i_105427 = (i_105427 + 1.0))) {
(void)({ double t249303 = i_105427; ({ const double t249302 = (num(element(c2_105392, i_105427)) / all6_105397); put(pc_105384, Value(t249303), Value(t249302)); t249302; }); });
} }
return undefined;
}
// state 150153
Value w17836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 150454
Value w17862(const Call& c) { (void)c;   const Value cx_105669 = c.fn->held_()[0]; const Value D11_105636 = c.fn->held_()[1]; Box* q2_105633 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_105670 = num(c.fn->held_()[3]);  const Value t250062 = listOf(c[0]); Value X_105688 = element(t250062, 0.0); Value Y_105689 = element(t250062, 1.0); Value R7_105690 = element(t250062, 2.0); 
return listed({add(cx_105669, Value(({ double t250063 = (num(X_105688) - num(get(D11_105636, NM(7), SITE(159808)))); (t250063 * num(get(q2_105633->v, NM(152), SITE(159809)))); }))), Value((cy_105670 - ({ double t250064 = (num(Y_105689) - num(get(D11_105636, NM(8), SITE(159810)))); (t250064 * num(get(q2_105633->v, NM(152), SITE(159811)))); }))), Value((num(R7_105690) * num(get(q2_105633->v, NM(152), SITE(159812)))))});
}
// crystals 150937
Value w17893(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105988 = c[0]; 
Value q2_105989 = construct(global(NM(274), SITE(160251)), nullptr, uint32_t(0)); Value S44_105990 = get(p_105988, NM(192), SITE(160252));
Box* seed2_105991 = box(Value(7.0));
double mx_105993 = ({ Value t250647 = ({ const Value t250645 = S44_105990; ({ const Value t250646[] = {Value(function(w17895, "", 2, {}, 2)), Value(0.0)}; invoke(t250645, NM(132), SITE(160253), t250646, uint32_t(2)); }); }); (num(t250647) / num(lengthOf(S44_105990, SITE(160254)))); }); double my_105994 = 14.0;
{ double i_105997 = 0.0;
for (; ({ double t250649 = i_105997; less(Value(t250649), lengthOf(S44_105990, SITE(160255)), 0); }); (i_105997 = (i_105997 + 1.0))) {
{
const Value t250650 = listOf(element(S44_105990, i_105997)); Value x02_105998 = element(t250650, 0.0); Value y02_105999 = element(t250650, 1.0); const Value t250652 = listOf(element(S44_105990, ({ double t250651 = (i_105997 + 1.0); Jmod(t250651, num(lengthOf(S44_105990, SITE(160256)))); }))); Value x12_106000 = element(t250652, 0.0); Value y12_106001 = element(t250652, 1.0); double n3_106002 = Jmax(1.0, Jround((({ double t250653 = (num(x12_106000) - num(x02_105998)); Jhypot(t250653, (num(y12_106001) - num(y02_105999))); }) / 0.55)));
{ double j_106003 = 0.0;
for (; (j_106003 < n3_106002); (j_106003 = (j_106003 + 1.0))) {
{
double t_106004 = (({ double t250655 = j_106003; (t250655 + f17894(seed2_105991)); }) / n3_106002); Value x_106005 = add(x02_105998, Value(((num(x12_106000) - num(x02_105998)) * t_106004))); Value y_106006 = add(y02_105999, Value(((num(y12_106001) - num(y02_105999)) * t_106004))); double a2_106007 = ({ double t250657 = ({ double t250656 = (my_105994 - num(y_106006)); std::atan2(t250656, (mx_105993 - num(x_106005))); }); (t250657 + ((f17894(seed2_105991) - 0.5) * 1.5)); }); double l_106008 = (1.5 + ({ double t250659 = ({ double t250658 = (7.0 * f17894(seed2_105991)); (t250658 * f17894(seed2_105991)); }); (t250659 * f17894(seed2_105991)); })); double ca_106009 = std::cos(a2_106007); double sa_106010 = std::sin(a2_106007);
(void)({ const Value t250660 = q2_105989; ({ const Value t250661[] = {x_106005, y_106006}; invoke(t250660, NM(326), SITE(160257), t250661, uint32_t(2)); }); });
(void)({ const Value t250662 = q2_105989; ({ const Value t250663[] = {add(x_106005, Value((ca_106009 * l_106008))), add(y_106006, Value((sa_106010 * l_106008)))}; invoke(t250662, NM(276), SITE(160258), t250663, uint32_t(2)); }); });
{ double k_106011 = 1.0;
for (; (k_106011 < 5.0); (k_106011 = (k_106011 + 1.0))) {
{
double d_106012 = ((l_106008 * k_106011) / 5.0); double b_106013 = ((l_106008 - d_106012) * 0.42); double e_106014 = (truthy(Jmod(k_106011, 2.0)) ? 1.0 : (-1.0)); Value px3_106015 = add(x_106005, Value((ca_106009 * d_106012))); Value py2_106016 = add(y_106006, Value((sa_106010 * d_106012)));
(void)({ const Value t250665 = q2_105989; ({ const Value t250666[] = {px3_106015, py2_106016}; invoke(t250665, NM(326), SITE(160259), t250666, uint32_t(2)); }); });
(void)({ const Value t250667 = q2_105989; ({ const Value t250668[] = {add(px3_106015, Value((std::cos((a2_106007 + e_106014)) * b_106013))), add(py2_106016, Value((std::sin((a2_106007 + e_106014)) * b_106013)))}; invoke(t250667, NM(276), SITE(160260), t250668, uint32_t(2)); }); });
}
} }
}
} }
}
} }
return q2_105989;
}
// constructor 151817
Value w17971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_106345 = c[0]; Value x_106346 = c[1]; Value layer_106347 = c[2]; 
(void)({ const Value t251325 = ({ const Value t251324 = element(G.LOOKS5_5066, what_106345); set(self, NM(456), t251324, SITE(160620)); t251324; }); set(self, NM(256), t251325, SITE(160621)); t251325; });
(void)({ const Value t251326 = what_106345; set(self, NM(603), t251326, SITE(160622)); t251326; });
(void)({ const Value t251328 = ({ const Value t251327[] = {Value((G.N6_5059 + 1.0))}; construct(global(NM(205), SITE(160623)), t251327, uint32_t(1)); }); set(self, NM(103), t251328, SITE(160624)); t251328; });
(void)({ const Value t251330 = ({ const Value t251329[] = {Value((G.N6_5059 + 1.0))}; construct(global(NM(205), SITE(160625)), t251329, uint32_t(1)); }); set(self, NM(171), t251330, SITE(160626)); t251330; });
(void)({ const Value t251332 = ({ const Value t251331[] = {Value((G.N6_5059 + 1.0))}; construct(global(NM(205), SITE(160627)), t251331, uint32_t(1)); }); set(self, NM(126), t251332, SITE(160628)); t251332; });
(void)({ const Value t251333 = x_106346; set(self, NM(7), t251333, SITE(160629)); t251333; });
(void)({ const double t251334 = 0.0; set(self, NM(8), Value(t251334), SITE(160630)); t251334; });
(void)({ const double t251335 = 0.0; set(self, NM(169), Value(t251335), SITE(160631)); t251335; });
(void)({ const Value t251336 = layer_106347; set(self, NM(1964), t251336, SITE(160632)); t251336; });
(void)({ const Value t251337 = TX(2); set(self, NM(84), t251337, SITE(160633)); t251337; });
(void)({ const bool t251338 = true; set(self, NM(310), Value(t251338), SITE(160634)); t251338; });
(void)({ const Value t251339 = Value(array()); set(self, NM(780), t251339, SITE(160635)); t251339; });
(void)({ const double t251340 = (-1.0); set(self, NM(152), Value(t251340), SITE(160636)); t251340; });
(void)({ const double t251342 = ({ const double t251341 = 0.0; set(self, NM(1245), Value(t251341), SITE(160637)); t251341; }); set(self, NM(174), Value(t251342), SITE(160638)); t251342; });
(void)({ const bool t251343 = false; set(self, NM(1082), Value(t251343), SITE(160639)); t251343; });
(void)({ const double t251345 = ({ const double t251344 = 0.0; set(self, NM(1197), Value(t251344), SITE(160640)); t251344; }); set(self, NM(3750), Value(t251345), SITE(160641)); t251345; });
(void)({ const double t251347 = ({ const double t251346 = 0.0; set(self, NM(863), Value(t251346), SITE(160642)); t251346; }); set(self, NM(1990), Value(t251347), SITE(160643)); t251347; });
(void)({ const Value t251348 = G.DO_5064; ({ const Value t251349[] = {get(self, NM(103), SITE(160644)), Value(0.0)}; invoke(t251348, NM(886), SITE(160645), t251349, uint32_t(2)); }); });
return self;
}
// skip 152414
Value w18000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t251706 = self; invoke(t251706, NM(2665), SITE(160998), nullptr, uint32_t(0)); });
Value c2_106462 = get(self, NM(1464), SITE(160999));
(void)({ const double t251707 = 1.0; set(c2_106462, NM(1461), Value(t251707), SITE(161000)); t251707; });
(void)({ const double t251708 = 0.36; set(c2_106462, NM(81), Value(t251708), SITE(161001)); t251708; });
(void)({ const double t251709 = 0.0; set(c2_106462, NM(442), Value(t251709), SITE(161002)); t251709; });
(void)({ const Value t251710 = get(self, NM(166), SITE(161003)); set(c2_106462, NM(3753), t251710, SITE(161004)); t251710; });
return undefined;
}
// function 152729
Value w18028(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_106637 = c[0]; 
return ({ const Value t252391 = self; ({ const Value t252392[] = {s2_106637}; invoke(t252391, NM(3802), SITE(161466), t252392, uint32_t(1)); }); });
}
// step 154288
Value w18122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107367 = c[0]; 
if (((!truthy(get(self, NM(459), SITE(163633))) || less(get(self, NM(174), SITE(163634)), Value(0.0), 0)) || !less(dt_107367, Value(0.0), 1))) {
return get(self, NM(124), SITE(163635));
}
Value p_107368 = get(self, NM(124), SITE(163636)); Value C7_107369 = get(self, NM(186), SITE(163637)); Value L5_107370 = get(self, NM(459), SITE(163638)); Value k_107371 = get(self, NM(83), SITE(163639)); Value m3_107372 = get(self, NM(302), SITE(163640)); double n3_107373 = Jmax(1.0, std::ceil((num(dt_107367) / 0.004))); double h4_107374 = (num(dt_107367) / n3_107373);
(void)({ const Value t254720 = self; const Value t254722 = get(t254720, NM(174), SITE(163641)); const Value t254723 = add(t254722, dt_107367); set(t254720, NM(174), t254723, SITE(163642)); t254723; });
Value u_107375 = get(self, NM(174), SITE(163643));
(void)({ const Value t254724 = global(NM(50), SITE(163644)); ({ const Value t254725[] = {p_107368, G.REST4_5108}; invoke(t254724, NM(55), SITE(163645), t254725, uint32_t(2)); }); });
if (equal(k_107371, TX(2788))) {
{
Value c2_107376 = ({ const Value t254726[] = {get(self, NM(196), SITE(163646)), u_107375}; call(G.travel_4590, undefined, t254726, uint32_t(2)); });
(void)({ const Value t254727 = get(c2_107376, NM(482), SITE(163647)); set(L5_107370, NM(482), t254727, SITE(163648)); t254727; });
(void)({ const Value t254729 = ({ Value t254728 = get(c2_107376, NM(482), SITE(163649)); add(t254728, get(C7_107369, NM(148), SITE(163650))); }); set(L5_107370, NM(321), t254729, SITE(163651)); t254729; });
if ((!truthy(get(self, NM(3832), SITE(163652))) && less(u_107375, Value((num(get(c2_107376, NM(807), SITE(163653))) * 0.3)), 1))) {
{
(void)({ const bool t254730 = true; set(self, NM(3832), Value(t254730), SITE(163654)); t254730; });
(void)({ const double t254733 = (truthy(({ const Value t254731 = L5_107370; ({ const Value t254732[] = {c2_107376}; invoke(t254731, NM(1155), SITE(163656), t254732, uint32_t(1)); }); })) ? (less(element(get(self, NM(516), SITE(163655)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(441), Value(t254733), SITE(163657)); t254733; });
}
}
(void)({ const Value t254734 = get(c2_107376, NM(482), SITE(163658)); set(p_107368, NM(615), t254734, SITE(163659)); t254734; });
(void)({ const Value t254735 = get(c2_107376, NM(116), SITE(163660)); set(p_107368, NM(1991), t254735, SITE(163661)); t254735; });
(void)({ const Value t254736 = self; ({ const Value t254737[] = {p_107368, u_107375, get(c2_107376, NM(203), SITE(163662)), Value((-num(({ const Value t254738[] = {c2_107376, u_107375, get(C7_107369, NM(83), SITE(163663)), Value(({ Value t254739 = get(C7_107369, NM(149), SITE(163664)); (num(t254739) - num(get(C7_107369, NM(148), SITE(163665)))); }))}; call(G.tail2_4591, undefined, t254738, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t254736, NM(886), SITE(163666), t254737, uint32_t(6)); }); });
if ((less(get(c2_107376, NM(203), SITE(163667)), Value(0.25), 1) && less(u_107375, Value(0.5), 1))) {
{ Value i_107377 = ({ const Value t254741 = L5_107370; ({ const Value t254742[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_107375) - 0.5)) * 0.25)))), dt_107367}; invoke(t254741, NM(643), SITE(163668), t254742, uint32_t(3)); }); });
for (; truthy(({ const double t254743 = num(i_107377); i_107377 = Value((t254743 - 1.0)); t254743; })); ) {
(void)({ const Value t254744 = L5_107370; ({ const Value t254745[] = {Value(1.0), Value(({ Value t254747 = ({ Value t254746 = get(c2_107376, NM(482), SITE(163669)); add(t254746, get(C7_107369, NM(2149), SITE(163670))); }); (num(t254747) - (num(get(c2_107376, NM(116), SITE(163671))) * 0.5)); })), Value((num(get(C7_107369, NM(140), SITE(163672))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t254748[] = {({ double t254749 = (num(u_107375) * 90.0); add(Value(t254749), i_107377); })}; call(G.rand_5106, undefined, t254748, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t254744, NM(1028), SITE(163673), t254745, uint32_t(7)); }); });
} }
}
(void)({ const bool t254750 = less(u_107375, Value(2.1), 1); set(self, NM(159), Value(t254750), SITE(163674)); t254750; });
}
} else {
if (equal(k_107371, TX(14075))) {
{
{ double i_107378 = 0.0;
for (; (i_107378 < n3_107373); (i_107378 = (i_107378 + 1.0))) {
(void)({ const Value t254752 = self; ({ const Value t254753[] = {Value(h4_107374), L5_107370}; invoke(t254752, NM(3835), SITE(163675), t254753, uint32_t(2)); }); });
} }
(void)({ const Value t254754 = get(m3_107372, NM(7), SITE(163676)); set(p_107368, NM(615), t254754, SITE(163677)); t254754; });
(void)({ const Value t254755 = get(m3_107372, NM(804), SITE(163678)); set(p_107368, NM(380), t254755, SITE(163679)); t254755; });
(void)({ const Value t254756 = get(self, NM(893), SITE(163680)); set(p_107368, NM(145), t254756, SITE(163681)); t254756; });
if (truthy(get(self, NM(1004), SITE(163682)))) {
{
{ Value i_107379 = ({ const Value t254758 = L5_107370; ({ const Value t254759[] = {Value(1.0), Value((num(({ const Value t254760[] = {Value((num(get(m3_107372, NM(2877), SITE(163683))) / 12.0))}; call(G.clamp21_5100, undefined, t254760, uint32_t(1)); })) * 90.0)), dt_107367}; invoke(t254758, NM(643), SITE(163684), t254759, uint32_t(3)); }); });
for (; truthy(({ const double t254761 = num(i_107379); i_107379 = Value((t254761 - 1.0)); t254761; })); ) {
(void)({ const Value t254762 = L5_107370; ({ const Value t254763[] = {({ Value t254767 = get(m3_107372, NM(7), SITE(163685)); add(t254767, Value((({ double t254766 = (num(({ const Value t254764[] = {({ double t254765 = (num(u_107375) * 77.0); add(Value(t254765), i_107379); })}; call(G.rand_5106, undefined, t254764, uint32_t(1)); })) - 0.5); (t254766 * num(get(C7_107369, NM(85), SITE(163686)))); }) * 0.6))); }), Value(0.03), Value(({ Value t254769 = get(m3_107372, NM(2877), SITE(163687)); (num(t254769) * (0.4 + (0.5 * num(({ const Value t254768[] = {add(i_107379, u_107375)}; call(G.rand_5106, undefined, t254768, uint32_t(1)); }))))); })), Value((num(({ const Value t254770[] = {({ double t254771 = (num(u_107375) * 31.0); add(Value(t254771), i_107379); })}; call(G.rand_5106, undefined, t254770, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t254772[] = {i_107379}; call(G.rand_5106, undefined, t254772, uint32_t(1)); })))))}; invoke(t254762, NM(3468), SITE(163688), t254763, uint32_t(5)); }); });
} }
{ Value i_107380 = ({ const Value t254774 = L5_107370; ({ const Value t254775[] = {Value(2.0), Value((num(({ const Value t254776[] = {Value((num(get(m3_107372, NM(2877), SITE(163689))) / 10.0))}; call(G.clamp21_5100, undefined, t254776, uint32_t(1)); })) * 20.0)), dt_107367}; invoke(t254774, NM(643), SITE(163690), t254775, uint32_t(3)); }); });
for (; truthy(({ const double t254777 = num(i_107380); i_107380 = Value((t254777 - 1.0)); t254777; })); ) {
(void)({ const Value t254778 = L5_107370; ({ const Value t254779[] = {Value(5.0), get(m3_107372, NM(7), SITE(163691)), Value(0.1), Value((num(get(m3_107372, NM(2877), SITE(163692))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t254778, NM(1028), SITE(163693), t254779, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t254783 = ({ const Value t254782 = ({ const Value t254781 = ({ const Value t254780 = get(self, NM(1004), SITE(163694)); !truthy(t254780) ? t254780 : Value(less(get(m3_107372, NM(2877), SITE(163695)), Value(0.2), 0)); }); !truthy(t254781) ? t254781 : Value((std::fabs(num(get(m3_107372, NM(3834), SITE(163696)))) < 0.1)); }); !truthy(t254782) ? t254782 : Value(less(u_107375, Value(1.5), 1)); }); set(self, NM(159), t254783, SITE(163697)); t254783; });
}
} else {
{
if (!truthy(get(self, NM(3089), SITE(163698)))) {
{ double i_107381 = 0.0;
for (; (i_107381 < n3_107373); (i_107381 = (i_107381 + 1.0))) {
(void)({ const Value t254785 = self; ({ const Value t254786[] = {Value(h4_107374), L5_107370, k_107371}; invoke(t254785, NM(1184), SITE(163699), t254786, uint32_t(3)); }); });
} }
}
(void)({ const Value t254787 = global(NM(50), SITE(163700)); ({ const Value t254788[] = {p_107368, made(SHAPE(2483), {(truthy(get(self, NM(3089), SITE(163702))) ? Value(0.0) : get(m3_107372, NM(7), SITE(163701))), get(m3_107372, NM(522), SITE(163703)), get(m3_107372, NM(60), SITE(163704)), get(m3_107372, NM(1991), SITE(163705)), ({ const Value t254789[] = {Value(((-num(get(self, NM(651), SITE(163706)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp21_5100, undefined, t254789, uint32_t(3)); })})}; invoke(t254787, NM(55), SITE(163707), t254788, uint32_t(2)); }); });
(void)({ const Value t254790 = self; ({ const Value t254791[] = {dt_107367, L5_107370, k_107371, u_107375}; invoke(t254790, NM(611), SITE(163708), t254791, uint32_t(4)); }); });
(void)({ const bool t254792 = (less(get(self, NM(1119), SITE(163709)), Value(0.2), 0) && less(u_107375, Value(1.0), 1)); set(self, NM(159), Value(t254792), SITE(163710)); t254792; });
}
}
}
(void)({ const double t254793 = 0.0; set(L5_107370, NM(166), Value(t254793), SITE(163711)); t254793; });
(void)({ const Value t254795 = ({ double t254794 = (num(get(C7_107369, NM(85), SITE(163712))) / 2.0); add(Value(t254794), (equal(k_107371, TX(2788)) ? Value(0.0) : get(m3_107372, NM(7), SITE(163713)))); }); set(L5_107370, NM(166), t254795, SITE(163714)); t254795; });
(void)({ const Value t254797 = ({ Value t254796 = (equal(k_107371, TX(2788)) ? get(L5_107370, NM(482), SITE(163715)) : get(m3_107372, NM(7), SITE(163716))); add(t254796, get(C7_107369, NM(148), SITE(163717))); }); set(L5_107370, NM(321), t254797, SITE(163718)); t254797; });
(void)({ const Value t254798 = L5_107370; ({ const Value t254799[] = {dt_107367}; invoke(t254798, NM(2744), SITE(163719), t254799, uint32_t(1)); }); });
return p_107368;
}
// right 155061
Value w18186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t255798; t255798 = ({ const Value t255801 = ({ const Value t255800 = ({ Value t255799 = G.ENDS_940; element(t255799, get(self, NM(1146), SITE(164584))); }); if (t255800.none()) goto L255797; get(t255800, NM(1582), SITE(164585)); }); if (t255801.none()) goto L255797; get(t255801, NM(271), SITE(164586)); }); L255797: t255798; }), TX(9)));
}
// function 155119
Value w18188(const Call& c) { (void)c;   const Value st6_107880 = c.fn->held_()[0];  Value q3_107909 = c[0]; 
return Value(((({ Value t256095 = get(q3_107909, NM(103), SITE(164907)); (num(t256095) - num(get(st6_107880, NM(103), SITE(164908)))); }) < 400.0) && (({ Value t256096 = get(q3_107909, NM(101), SITE(164909)); (num(t256096) - num(get(st6_107880, NM(103), SITE(164910)))); }) > (-40.0))));
}
// function 155985
Value w18252(const Call& c) { (void)c;     Value c2_108292 = c[0]; 
return Value(equal(get(get(c2_108292, NM(1274), SITE(166250)), NM(3881), SITE(166251)), Value(4.0)));
}
// rpm 158025
Value w18456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t259298 = get(get(self, NM(302), SITE(168006)), NM(0), SITE(168007)); Jmax(num(t259298), num(get(self, NM(1162), SITE(168008)))); }));
}
// skyOf 158803
Value w18525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109255 = c[0]; 
Value t_109256 = get(get(self, NM(60), SITE(169003)), NM(3865), SITE(169004)); double h4_109257 = num(({ const Value t260239 = n3_109255; ({ const Value t260240[] = {TX(14309)}; invoke(t260239, NM(3970), SITE(169005), t260240, uint32_t(1)); }); })); double w_109258 = num(({ const Value t260241 = n3_109255; ({ const Value t260242[] = {TX(14310)}; invoke(t260241, NM(3970), SITE(169006), t260242, uint32_t(1)); }); })); Value k_109259 = add(add(({ const Value t260243 = n3_109255; ({ const Value t260244[] = {TX(14309)}; invoke(t260243, NM(3970), SITE(169007), t260244, uint32_t(1)); }); }), TX(1)), Value(w_109258));
if ((((!truthy(({ const Value t260245 = n3_109255; ({ const Value t260246[] = {TX(14309)}; invoke(t260245, NM(3970), SITE(169008), t260246, uint32_t(1)); }); })) || !((h4_109257 >= 0.0) && (h4_109257 < 24.01))) || !((w_109258 >= 0.0) && (w_109258 < 18.0))) || (equal(({ Value t260248; t260248 = ({ const Value t260249 = get(self, NM(459), SITE(169009)); if (t260249.none()) goto L260247; get(t260249, NM(152), SITE(169010)); }); L260247: t260248; }), k_109259) && ({ Value t260250 = get(get(self, NM(459), SITE(169011)), NM(515), SITE(169012)); equal(t260250, get(t_109256, NM(515), SITE(169013))); })))) {
return undefined;
}
(void)({ const Value t260251 = t_109256; invoke(t260251, NM(137), SITE(169014), nullptr, uint32_t(0)); });
(void)({ const Value t260256 = made(SHAPE(2557), {k_109259, ({ const Value t260255 = ({ Value t260253; t260253 = ({ const Value t260254 = get(self, NM(459), SITE(169015)); if (t260254.none()) goto L260252; get(t260254, NM(140), SITE(169016)); }); L260252: t260253; }); !t260255.none() ? t260255 : get(t_109256, NM(633), SITE(169017)); }), get(t_109256, NM(515), SITE(169018))}); set(self, NM(459), t260256, SITE(169019)); t260256; });
(void)({ const double t260257 = h4_109257; set(t_109256, NM(633), Value(t260257), SITE(169020)); t260257; });
(void)({ const Value t260258 = null; set(t_109256, NM(1231), t260258, SITE(169021)); t260258; });
(void)({ const Value t260259 = get(t_109256, NM(2475), SITE(169022)); ({ const Value t260260[] = {Value(double(i32(w_109258) | i32(0.0))), Value(true)}; invoke(t260259, NM(691), SITE(169023), t260260, uint32_t(2)); }); });
return undefined;
}
// function 160108
Value w18691(const Call& c) { (void)c;     Value e_109737 = c[0]; 
return Value((({ double t262345 = ({ double t262342 = ({ bool t262341 = (less(get(e_109737, NM(140), SITE(171038)), Value(1400.0), 1) && less(get(e_109737, NM(140), SITE(171039)), Value(2350.0), 0)); (double(t262341) * num(({ const Value t262339 = e_109737; ({ const Value t262340[] = {TX(14439)}; invoke(t262339, NM(81), SITE(171040), t262340, uint32_t(1)); }); }))); }); (t262342 * num(get(e_109737, NM(4081), SITE(171041)))); }); (t262345 * num(({ const Value t262343 = e_109737; ({ const Value t262344[] = {Value(85.0), Value(150.0)}; invoke(t262343, NM(652), SITE(171042), t262344, uint32_t(2)); }); }))); }) * 1.6));
}
// function 160386
Value w18899(const Call& c) { (void)c;     Value e_109953 = c[0]; 
return Value((({ Value t263664 = ({ const Value t263660 = e_109953; ({ const Value t263661[] = {TX(571)}; invoke(t263660, NM(81), SITE(171654), t263661, uint32_t(1)); }); }); (num(t263664) * num(add(({ const Value t263662 = e_109953; ({ const Value t263663[] = {Value((-7.0)), Value((-2.0))}; invoke(t263662, NM(624), SITE(171655), t263663, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 160412
Value w18924(const Call& c) { (void)c;     Value e_109978 = c[0]; 
return Value((({ bool t263855 = equal(get(e_109978, NM(623), SITE(171762)), TX(11895)); (double(t263855) * num(({ const Value t263853 = e_109978; ({ const Value t263854[] = {Value(0.0), Value(5.0)}; invoke(t263853, NM(624), SITE(171763), t263854, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160435
Value w18945(const Call& c) { (void)c;     Value e_109999 = c[0]; 
return Value((({ double t263998 = ({ Value t263995 = ({ const Value t263991 = e_109999; ({ const Value t263992[] = {TX(24), TX(600), TX(2102), TX(2056)}; invoke(t263991, NM(81), SITE(171833), t263992, uint32_t(4)); }); }); (num(t263995) * num(add(({ const Value t263993 = e_109999; ({ const Value t263994[] = {Value((-6.0)), Value(0.0)}; invoke(t263993, NM(624), SITE(171834), t263994, uint32_t(2)); }); }), Value(0.3)))); }); (t263998 * num(({ const Value t263996 = e_109999; ({ const Value t263997[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t263996, NM(652), SITE(171835), t263997, uint32_t(3)); }); }))); }) * 1.2));
}
// function 160452
Value w18961(const Call& c) { (void)c;     Value e_110015 = c[0]; 
return Value(({ double t264090 = ({ Value t264089 = ({ const Value t264085 = e_110015; ({ const Value t264086[] = {TX(34), TX(600), TX(486), TX(3654), TX(633)}; invoke(t264085, NM(81), SITE(171892), t264086, uint32_t(5)); }); }); (num(t264089) * num(({ const Value t264087 = e_110015; ({ const Value t264088[] = {Value((-3.0)), Value(1.0)}; invoke(t264087, NM(624), SITE(171893), t264088, uint32_t(2)); }); }))); }); (t264090 * (truthy(get(e_110015, NM(1886), SITE(171894))) ? 0.5 : 1.4)); }));
}
// function 160466
Value w18973(const Call& c) { (void)c;     Value e_110027 = c[0]; 
return Value(({ double t264157 = ({ double t264156 = ({ Value t264153 = ({ const Value t264149 = e_110027; ({ const Value t264150[] = {TX(2056), TX(3654), TX(600), TX(633)}; invoke(t264149, NM(81), SITE(171934), t264150, uint32_t(4)); }); }); (num(t264153) * num(({ const Value t264151 = e_110027; ({ const Value t264152[] = {Value((-4.0)), Value(2.0)}; invoke(t264151, NM(624), SITE(171935), t264152, uint32_t(2)); }); }))); }); (t264156 * num(({ const Value t264154 = e_110027; ({ const Value t264155[] = {Value(52.0), Value(225.0)}; invoke(t264154, NM(652), SITE(171936), t264155, uint32_t(2)); }); }))); }); (t264157 * (truthy(get(e_110027, NM(1886), SITE(171937))) ? 1.0 : 2.0)); }));
}
// function 160503
Value w19022(const Call& c) { (void)c;     Value e_110076 = c[0]; 
return ({ const Value t264525 = e_110076; ({ const Value t264526[] = {TX(618)}; invoke(t264525, NM(81), SITE(172136), t264526, uint32_t(1)); }); });
}
// function 162278
Value w19221(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_110886 = c.fn->held_()[0]; const Value b_110887 = c.fn->held_()[1]; const Value a2_110871 = c.fn->held_()[2];  Value q3_110893 = c[0]; Value i_110894 = c[1]; 
return ({ const Value t267508 = get(q3_110893, NM(881), SITE(174975)); ({ const Value t267509[] = {Value((equal(k_110886, TX(1265)) ? (0.8 + (0.3 * num(({ const Value t267510[] = {Value(31.0), i_110894, Value((num(get(self, NM(174), SITE(174976))) / 19.0))}; call(G.noise_269, undefined, t267510, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t267518 = ((-0.12) + (0.5 * num(({ const Value t267511[] = {add(Value(31.0), lengthOf(k_110886, SITE(174977))), i_110894, Value(({ double t267513 = (700.0 * num(get(b_110887, NM(2359), SITE(174978)))); (t267513 + ({ Value t267512 = get(self, NM(174), SITE(174979)); (num(t267512) / (6.5 + (2.0 * num(i_110894)))); })); }))}; call(G.noise_269, undefined, t267511, uint32_t(3)); })))); (t267518 - (1.6 * num(({ const Value t267514[] = {Value(((num(({ const Value t267515[] = {add(Value(57.0), lengthOf(k_110886, SITE(174980))), i_110894, Value(({ double t267517 = (900.0 * num(get(b_110887, NM(2359), SITE(174981)))); (t267517 + ({ Value t267516 = get(self, NM(174), SITE(174982)); (num(t267516) / (23.0 + (6.0 * num(i_110894)))); })); }))}; call(G.noise_269, undefined, t267515, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_5385, undefined, t267514, uint32_t(1)); })))); }))))), a2_110871, Value(0.7)}; invoke(t267508, NM(4045), SITE(174983), t267509, uint32_t(3)); }); });
}
// function 162620
Value w19269(const Call& c) { (void)c;   const Value H7_111017 = c.fn->held_()[0];  Value a2_111027 = c[0]; Value b_111028 = c[1]; 
return Value(({ Value t267927 = element(H7_111017, get(a2_111027, NM(80), SITE(175371))); (num(t267927) - num(element(H7_111017, get(b_111028, NM(80), SITE(175372))))); }));
}
// function 165108
Value w19571(const Call& c) { (void)c;     Value q2_112474 = c[0]; 
return element(q2_112474, 1.0);
}
// constructor 166173
Value w19643(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272739 = 0.0; set(self, NM(1632), Value(t272739), SITE(179549)); t272739; });
(void)({ const Value t272741 = ({ const Value t272740 = null; set(self, NM(220), t272740, SITE(179550)); t272740; }); set(self, NM(1291), t272741, SITE(179551)); t272741; });
(void)({ const Value t272742 = ({ 0.0; undefined; }); set(self, NM(1313), t272742, SITE(179552)); t272742; });
return self;
}
// clamp37 167482
Value w19739(const Call& c) { (void)c;     Value x_113339 = c[0]; Value t274560 = c[1]; if (t274560.undef()) t274560 = Value(0.0); Value a2_113340 = t274560; Value t274561 = c[2]; if (t274561.undef()) t274561 = Value(1.0); Value b_113341 = t274561; 
return (less(x_113339, a2_113340, 0) ? a2_113340 : (less(x_113339, b_113341, 1) ? b_113341 : x_113339));
}
// fresh 167553
Value w19748(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t274659 = Value(object()); set(self, NM(400), t274659, SITE(181367)); t274659; });
(void)({ const double t274660 = 0.0; set(self, NM(2602), Value(t274660), SITE(181368)); t274660; });
(void)({ const double t274661 = 1200.0; set(self, NM(1912), Value(t274661), SITE(181369)); t274661; });
(void)({ const Value t274662 = null; set(self, NM(515), t274662, SITE(181370)); t274662; });
(void)({ const Value t274663 = self; ({ const Value t274664[] = {Value(true)}; invoke(t274663, NM(35), SITE(181371), t274664, uint32_t(1)); }); });
return undefined;
}
// three 167763
Value w19765(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(({ const Value t274919 = get(self, NM(2540), SITE(181741)); truthy(t274919) ? t274919 : get(get(self, NM(76), SITE(181742)), NM(1850), SITE(181743)); })) && !truthy(get(self, NM(2603), SITE(181744)))) && !truthy(get(self, NM(1771), SITE(181745)))));
}
// giveUp 167772
Value w19767(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_113404 = c[0]; 
(void)({ const Value t274921 = global(NM(2510), SITE(181754)); ({ const Value t274922[] = {TX(14681), why_113404}; invoke(t274921, NM(32), SITE(181755), t274922, uint32_t(2)); }); });
(void)({ const bool t274923 = true; set(self, NM(1771), Value(t274923), SITE(181756)); t274923; });
(void)({ const Value t274924 = TX(2); set(self, NM(2603), t274924, SITE(181757)); t274924; });
(void)({ Value t274926; t274926 = ({ const Value t274927 = get(self, NM(1603), SITE(181758)); if (t274927.none()) goto L274925; ({ const Value t274928[] = {Value(0.0)}; invoke(t274927, NM(698), SITE(181759), t274928, uint32_t(1)); }); }); L274925: t274926; });
return undefined;
}
// function 168493
Value w19835(const Call& c) { (void)c;   const Value at19_113777 = c.fn->held_()[0]; const double h5_113780 = num(c.fn->held_()[1]);  Value s2_113781 = c[0]; Value z_113782 = c[1]; 
return ({ const Value t276770[] = {add(s2_113781, Value(h5_113780)), z_113782}; call(at19_113777, undefined, t276770, uint32_t(2)); });
}
// function 168729
Value w19867(const Call& c) { Globals& G = *now_; (void)c;   const Value x_113697 = c.fn->held_()[0]; const Value t_113696 = c.fn->held_()[1]; Box* X_113887 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double y_113719 = num(c.fn->held_()[3]); const Value soft9_113722 = c.fn->held_()[4]; const double tight2_113884 = num(c.fn->held_()[5]);  Value q2_113891 = c[0]; Value k_113892 = c[1]; 
(void)({ const Value t276935[] = {x_113697, (truthy(({ const Value t276937 = k_113892; truthy(t276937) ? t276937 : Value(!truthy(get(G.HUD_71, NM(2304), SITE(184206)))); })) ? q2_113891 : ({ const Value t276936[] = {t_113696}; call(G.nitrous_84, undefined, t276936, uint32_t(1)); })), X_113887->v, Value((y_113719 + 18.0)), Value(17.5), soft9_113722}; call(G.figure_105, undefined, t276935, uint32_t(6)); });
(void)(X_113887->v = ({ Value t276938 = X_113887->v; add(t276938, Value(f19864(q2_113891, tight2_113884))); }));
return undefined;
}
// lies3 168857
Value f19886(Value L5_113962) { 
return ({ const Value t277008 = L5_113962; ({ const Value t277009[] = {Value(function(w19887, "", 1, {}, 2))}; invoke(t277008, NM(16), SITE(184240), t277009, uint32_t(1)); }); });
}
// function 168953
Value w19892(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113982 = c[0]; 
if ((equal(get(e_113982, NM(4272), SITE(184250)), null) || equal(get(e_113982, NM(4273), SITE(184251)), null))) {
return undefined;
}
(void)({ const Value t277020 = TX(2613); set(self, NM(754), t277020, SITE(184252)); t277020; });
(void)({ const Value t277021 = self; ({ const Value t277022[] = {Value(({ Value t277028 = get(e_113982, NM(4272), SITE(184253)); Value t277029 = get(e_113982, NM(4273), SITE(184254)); f5533(t277028, t277029, ({ const Value t277027 = ({ const Value t277026 = ({ Value t277024; t277024 = ({ const Value t277025 = get(global(NM(2185), SITE(184255)), NM(4274), SITE(184256)); if (t277025.none()) goto L277023; get(t277025, NM(2664), SITE(184257)); }); L277023: t277024; }); !t277026.none() ? t277026 : Value(Jmod(num(add(get(global(NM(2420), SITE(184258)), NM(4274), SITE(184259)), Value(360.0))), 360.0)); }); !t277027.none() ? t277027 : Value(0.0); })); })), ({ const Value t277030 = global(NM(218), SITE(184260)); invoke(t277030, NM(219), SITE(184261), nullptr, uint32_t(0)); })}; invoke(t277021, NM(655), SITE(184262), t277022, uint32_t(2)); }); });
return undefined;
}
// steer 169452
Value w19951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_114196 = c[0]; 
if ((!equal(get(self, NM(2140), SITE(184746)), Value(0.0)) || (!equal(get(self, NM(1230), SITE(184747)), TX(5130)) && !equal(get(self, NM(1230), SITE(184748)), TX(14823))))) {
return undefined;
}
Value n3_114197 = ({ const Value t277577[] = {add(get(self, NM(753), SITE(184749)), side8_114196), Value(0.0), Value(2.0)}; call(G.clamp38_5597, undefined, t277577, uint32_t(3)); });
if (equal(n3_114197, get(self, NM(753), SITE(184750)))) {
{
(void)({ const Value t277578 = side8_114196; set(self, NM(2784), t277578, SITE(184751)); t277578; });
if (equal(get(self, NM(1230), SITE(184752)), TX(5130))) {
(void)({ const Value t277579 = self; ({ const Value t277580[] = {TX(83)}; invoke(t277579, NM(2356), SITE(184753), t277580, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t277581 = n3_114197; set(self, NM(753), t277581, SITE(184754)); t277581; });
(void)({ const Value t277582 = self; const Value t277584 = get(t277582, NM(2792), SITE(184755)); const double t277585 = double(i32(num(t277584)) | i32((less(side8_114196, Value(0.0), 0) ? 1.0 : 2.0))); set(t277582, NM(2792), Value(t277585), SITE(184756)); t277585; });
if (equal(get(self, NM(1230), SITE(184757)), TX(5130))) {
(void)({ const Value t277586 = self; ({ const Value t277587[] = {(equal(get(self, NM(2792), SITE(184758)), Value(3.0)) ? TX(60) : TX(3021))}; invoke(t277586, NM(2356), SITE(184759), t277587, uint32_t(1)); }); });
}
return undefined;
}
// fill 170469
Value w20042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value front7_114590 = c[0]; 
Value X_114591 = get(self, NM(1565), SITE(185726)); Value to2_114592 = add(front7_114590, Value(G.AHEAD3_5641));
if (!less(get(self, NM(87), SITE(185727)), Value(0.0), 1)) {
return undefined;
}
while ((less(get(self, NM(113), SITE(185728)), to2_114592, 0) && ({ Value t278732 = lengthOf(get(self, NM(117), SITE(185729)), SITE(185730)); less(t278732, Value(G.MOST23_5643), 0); }))) {
{
double at19_114593 = 0.0;
for (Walk t278733(get(self, NM(117), SITE(185731))); t278733.next();) { Value o2_114602 = t278733.now();
if (({ double t278735 = std::fabs(({ Value t278734 = get(o2_114602, NM(103), SITE(185732)); (num(t278734) - num(get(self, NM(113), SITE(185733)))); })); (t278735 < (G.ROOM14_5646 + 10.0)); })) {
(void)(at19_114593 = ({ double t278736 = at19_114593; Jmax(t278736, num(get(o2_114602, NM(103), SITE(185734)))); }));
}
}
if (truthy(at19_114593)) {
{
(void)({ const double t278738 = (({ double t278737 = at19_114593; (t278737 + G.ROOM14_5646); }) + 12.0); set(self, NM(113), Value(t278738), SITE(185735)); t278738; });
continue;
}
}
Value s2_114594 = get(self, NM(113), SITE(185736)); const Value t278741 = listOf(({ const Value t278739 = self; ({ const Value t278740[] = {s2_114594}; invoke(t278739, NM(1931), SITE(185737), t278740, uint32_t(1)); }); })); Value p_114595 = element(t278741, 0.0); Value d_114596 = element(t278741, 1.0); double x_114597 = (num(s2_114594) - num(get(X_114591, NM(461), SITE(185738)))); Value N8_114598 = ({ Value t278744 = get(X_114591, NM(459), SITE(185739)); element(t278744, ({ const Value t278742 = X_114591; ({ const Value t278743[] = {Value(x_114597)}; invoke(t278742, NM(152), SITE(185740), t278743, uint32_t(1)); }); })); });
(void)({ const Value t278745 = self; const Value t278747 = get(t278745, NM(113), SITE(185741)); const Value t278748 = add(t278747, Value(({ double t278750 = G.ROOM14_5646; Jmax(t278750, (num(d_114596) * (0.35 + (1.3 * num(({ const Value t278749 = self; invoke(t278749, NM(1391), SITE(185742), nullptr, uint32_t(0)); })))))); }))); set(t278745, NM(113), t278748, SITE(185743)); t278748; });
if (truthy(({ const Value t278752 = get(p_114595, NM(462), SITE(185744)); !truthy(t278752) ? t278752 : Value(less(({ const Value t278751 = self; invoke(t278751, NM(1391), SITE(185745), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
continue;
}
double left_114599 = (((less(get(self, NM(677), SITE(185747)), Value(1.0), 1) && less(N8_114598, Value(1.0), 1)) && less(({ const Value t278754 = self; invoke(t278754, NM(1391), SITE(185748), nullptr, uint32_t(0)); }), Value(0.22), 0)) ? (1.0 + ((less(N8_114598, Value(2.0), 1) && less(({ const Value t278753 = self; invoke(t278753, NM(1391), SITE(185746), nullptr, uint32_t(0)); }), Value(0.35), 0)) ? 1.0 : 0.0)) : 0.0); Value T6_114600 = get(self, NM(807), SITE(185749));
(void)({ const Value t278755 = get(self, NM(117), SITE(185750)); set(T6_114600, NM(117), t278755, SITE(185751)); t278755; });
Value o_114601 = ({ const Value t278756 = T6_114600; ({ const Value t278757[] = {s2_114594, Value(1.0), p_114595, Value(0.0), null}; invoke(t278756, NM(307), SITE(185752), t278757, uint32_t(5)); }); });
if (!truthy(o_114601)) {
continue;
}
(void)({ const Value t278758 = global(NM(50), SITE(185753)); ({ const Value t278759[] = {o_114601, made(SHAPE(2784), {Value(0.0), Value(0.0), Value((2.0 * num(({ const Value t278760[] = {o_114601}; call(G.halfOf_1757, undefined, t278760, uint32_t(1)); })))), ({ const Value t278761[] = {o_114601}; call(G.weight_5649, undefined, t278761, uint32_t(1)); }), Value(0.0), s2_114594, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((20.0 + (60.0 * num(({ const Value t278762 = self; invoke(t278762, NM(1391), SITE(185754), nullptr, uint32_t(0)); }))))), null, null})}; invoke(t278758, NM(55), SITE(185755), t278759, uint32_t(2)); }); });
if (truthy(({ const double t278763 = left_114599; !truthy(t278763) ? Value(t278763) : Value(!truthy(get(o_114601, NM(850), SITE(185756)))); }))) {
{
(void)({ const double t278764 = left_114599; set(o_114601, NM(753), Value(t278764), SITE(185757)); t278764; });
(void)({ const Value t278765 = o_114601; const Value t278767 = get(t278765, NM(159), SITE(185758)); const double t278768 = (num(t278767) * 1.08); set(t278765, NM(159), Value(t278768), SITE(185759)); t278768; });
(void)({ const Value t278769 = o_114601; const Value t278771 = get(t278769, NM(116), SITE(185760)); const double t278772 = (num(t278771) * 1.12); set(t278769, NM(116), Value(t278772), SITE(185761)); t278772; });
(void)({ const Value t278773 = o_114601; const Value t278775 = get(t278773, NM(710), SITE(185762)); const double t278776 = (num(t278775) * 1.1); set(t278773, NM(710), Value(t278776), SITE(185763)); t278776; });
(void)({ const bool t278777 = true; set(o_114601, NM(4315), Value(t278777), SITE(185764)); t278777; });
(void)({ const double t278779 = (14.0 + (14.0 * num(({ const Value t278778 = self; invoke(t278778, NM(1391), SITE(185765), nullptr, uint32_t(0)); })))); set(o_114601, NM(605), Value(t278779), SITE(185766)); t278779; });
}
}
(void)({ const Value t278784 = ({ const Value t278783 = ({ const Value t278782 = ({ const Value t278780 = X_114591; ({ const Value t278781[] = {get(o_114601, NM(753), SITE(185767)), Value(x_114597)}; invoke(t278780, NM(8), SITE(185768), t278781, uint32_t(2)); }); }); set(o_114601, NM(876), t278782, SITE(185769)); t278782; }); set(o_114601, NM(8), t278783, SITE(185770)); t278783; }); set(o_114601, NM(428), t278784, SITE(185771)); t278784; });
(void)({ const double t278786 = ({ Value t278785 = get(o_114601, NM(8), SITE(185772)); (num(t278785) / G.LANE_288); }); set(o_114601, NM(81), Value(t278786), SITE(185773)); t278786; });
(void)({ const Value t278791 = ({ const Value t278787 = T6_114600; ({ const Value t278788[] = {o_114601, ({ const Value t278789 = get(T6_114600, NM(762), SITE(185774)); ({ const Value t278790[] = {s2_114594}; invoke(t278789, NM(81), SITE(185775), t278790, uint32_t(1)); }); })}; invoke(t278787, NM(1521), SITE(185776), t278788, uint32_t(2)); }); }); set(o_114601, NM(296), t278791, SITE(185777)); t278791; });
}
}
return undefined;
}
// function 170961
Value w20069(const Call& c) { (void)c;     Value b_114770 = c[0]; 
return get(b_114770, NM(85), SITE(186486));
}
// tease 172127
Value w20169(const Call& c) { (void)c;      
return TX(15114);
}
// act 172193
Value w20188(const Call& c) { (void)c;     Value x_115004 = c[0]; 
(void)({ const double t279935 = 1.0; set(get(x_115004, NM(116), SITE(187218)), NM(2140), Value(t279935), SITE(187219)); t279935; });
return undefined;
}
// title 172711
Value w20335(const Call& c) { (void)c;     Value x_115151 = c[0]; 
return (equal(get(get(get(x_115151, NM(103), SITE(187424)), NM(2212), SITE(187425)), NM(101), SITE(187426)), TX(3239)) ? TX(15804) : (equal(get(get(get(x_115151, NM(103), SITE(187421)), NM(2212), SITE(187422)), NM(101), SITE(187423)), TX(3240)) ? TX(15805) : TX(15806)));
}
// atHome 173694
Value w20484(const Call& c) { (void)c;     Value e_115368 = c[0]; 
return Value((!truthy(e_115368) || (!truthy(get(e_115368, NM(1580), SITE(187684))) && !equal(get(e_115368, NM(83), SITE(187685)), TX(3581)))));
}
// nameOf2 173769
Value w20510(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115424 = c[0]; Value id_115425 = c[1]; 
return ({ const Value t280444 = ({ Value t280442; t280442 = ({ const Value t280443 = element(G.RIVALS_5802, id_115425); if (t280443.none()) goto L280441; get(t280443, NM(126), SITE(187757)); }); L280441: t280442; }); truthy(t280444) ? t280444 : id_115425; });
}
// function 174275
Value w20618(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115569 = c.fn->held_()[0];  Value c2_115570 = c[0]; 
return ({ const Value t280720 = ({ const Value t280719 = ({ const Value t280718 = ({ const Value t280716[] = {s2_115569, c2_115570}; call(G.fit2_5917, undefined, t280716, uint32_t(2)); }); !truthy(t280718) ? t280718 : Value(!equal(get(({ Value t280717 = G.CARS6_5749; element(t280717, get(c2_115570, NM(532), SITE(187958))); }), NM(83), SITE(187959)), TX(1616))); }); !truthy(t280719) ? t280719 : Value(less(get(get(c2_115570, NM(1845), SITE(187960)), NM(12), SITE(187961)), Value(35.0), 1)); }); !truthy(t280720) ? t280720 : Value(less(get(c2_115570, NM(2152), SITE(187962)), Value(30.0), 1)); });
}
// function 174457
Value w20687(const Call& c) { Globals& G = *now_; (void)c;   const Value b_115642 = c.fn->held_()[0];  Value f3_115649 = c[0]; 
return Value((({ Value t280914 = get(element(G.FAULTS_5771, f3_115649), NM(758), SITE(188117)); (num(t280914) * num(({ const Value t280913 = element(b_115642, get(element(G.FAULTS_5771, f3_115649), NM(1946), SITE(188118))); truthy(t280913) ? t280913 : Value(0.0); }))); }) * 0.5));
}
// mixture 174745
Value w20719(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115763 = c[0]; Value id_115764 = c[1]; Value k_115765 = c[2]; Value who3_115766 = c[3]; 
(void)({ const Value t281368[] = {s2_115763}; call(G.free2_5926, undefined, t281368, uint32_t(1)); });
Value c2_115767 = ({ const Value t281369[] = {s2_115763, id_115764}; call(G.own8_5853, undefined, t281369, uint32_t(2)); }); Value q2_115768 = ({ const Value t281370[] = {s2_115763, c2_115767, who3_115766}; call(G.mixJob_5933, undefined, t281370, uint32_t(3)); });
(void)({ const Value t281371[] = {Value(!truthy(({ Value t281373; t281373 = ({ const Value t281374 = c2_115767; if (t281374.none()) goto L281372; get(t281374, NM(2161), SITE(188432)); }); L281372: t281373; }))), TX(16087)}; call(G.need2_5925, undefined, t281371, uint32_t(2)); });
(void)({ const Value t281375[] = {({ const Value t281386 = ({ const Value t281380 = ({ const Value t281377 = c2_115767; !truthy(t281377) ? t281377 : ({ const Value t281376[] = {s2_115763, c2_115767}; call(G.ready6_5850, undefined, t281376, uint32_t(2)); }); }); !truthy(t281380) ? t281380 : ({ const Value t281378 = listed({TX(15140), TX(14422)}); ({ const Value t281379[] = {k_115765}; invoke(t281378, NM(443), SITE(188433), t281379, uint32_t(1)); }); }); }); !truthy(t281386) ? t281386 : Value(!truthy(({ const Value t281385 = ({ const bool t281384 = equal(({ Value t281382; t281382 = ({ const Value t281383 = get(c2_115767, NM(845), SITE(188434)); if (t281383.none()) goto L281381; get(t281383, NM(152), SITE(188435)); }); L281381: t281382; }), k_115765); !t281384 ? Value(t281384) : get(get(c2_115767, NM(845), SITE(188436)), NM(1336), SITE(188437)); }); !truthy(t281385) ? t281385 : get(get(c2_115767, NM(845), SITE(188438)), NM(2251), SITE(188439)); }))); }), TX(16088)}; call(G.need2_5925, undefined, t281375, uint32_t(2)); });
(void)({ const Value t281387[] = {s2_115763, get(q2_115768, NM(758), SITE(188440))}; call(G.cash_5928, undefined, t281387, uint32_t(2)); });
if (equal(who3_115766, TX(3155))) {
{
(void)({ const Value t281388[] = {s2_115763}; call(G.evening_5927, undefined, t281388, uint32_t(1)); });
(void)({ const Value t281391 = ({ const Value t281389[] = {({ Value t281390 = get(s2_115763, NM(260), SITE(188441)); add(t281390, Value(((100.0 - num(get(s2_115763, NM(260), SITE(188442)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp42_5734, undefined, t281389, uint32_t(3)); }); set(s2_115763, NM(260), t281391, SITE(188443)); t281391; });
}
}
if (truthy(get(q2_115768, NM(758), SITE(188444)))) {
(void)f5774(s2_115763, Value((-num(get(q2_115768, NM(758), SITE(188445))))), TX(3206));
}
(void)({ const Value t281393 = made(SHAPE(2836), {k_115765, Value(!truthy(({ const Value t281392[] = {s2_115763, get(q2_115768, NM(1134), SITE(188446))}; call(G.hit_5745, undefined, t281392, uint32_t(2)); }))), Value((equal(who3_115766, TX(3161)) || !!truthy(get(c2_115767, NM(2066), SITE(188447)))))}); set(c2_115767, NM(845), t281393, SITE(188448)); t281393; });
return undefined;
}
// buyback 175154
Value w20759(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115879 = c[0]; 
Value e_115880 = get(s2_115879, NM(2255), SITE(188884));
(void)({ const Value t281941[] = {({ const bool t281945 = equal(({ Value t281943; t281943 = ({ const Value t281944 = e_115880; if (t281944.none()) goto L281942; get(t281944, NM(1913), SITE(188885)); }); L281942: t281943; }), TX(3306)); !t281945 ? Value(t281945) : get(e_115880, NM(2375), SITE(188886)); }), TX(16206)}; call(G.need2_5925, undefined, t281941, uint32_t(2)); });
(void)({ const Value t281946[] = {s2_115879, get(e_115880, NM(2341), SITE(188887))}; call(G.cash_5928, undefined, t281946, uint32_t(2)); });
(void)f5774(s2_115879, Value((-num(get(e_115880, NM(2341), SITE(188888))))), TX(3299));
(void)({ const bool t281947 = false; set(e_115880, NM(2375), Value(t281947), SITE(188889)); t281947; });
(void)({ const Value t281949 = ({ const Value t281948[] = {s2_115879, get(e_115880, NM(2347), SITE(188890))}; call(G.nameOf2_5858, undefined, t281948, uint32_t(2)); }); set(e_115880, NM(2362), t281949, SITE(188891)); t281949; });
(void)({ const Value t281950 = get(e_115880, NM(1870), SITE(188892)); set(e_115880, NM(4355), t281950, SITE(188893)); t281950; });
(void)({ const Value t281952 = add(({ const Value t281951 = get(e_115880, NM(2334), SITE(188894)); truthy(t281951) ? t281951 : Value(0.0); }), Value(1.0)); set(e_115880, NM(2334), t281952, SITE(188895)); t281952; });
(void)({ const Value t281953 = get(e_115880, NM(2253), SITE(188896)); ({ const Value t281954[] = {TX(16207)}; invoke(t281953, NM(2), SITE(188897), t281954, uint32_t(1)); }); });
(void)({ const bool t281955 = true; set(e_115880, NM(2354), Value(t281955), SITE(188898)); t281955; });
(void)({ const Value t281956 = TX(3307); set(e_115880, NM(1913), t281956, SITE(188899)); t281956; });
(void)f5896(s2_115879);
return undefined;
}
// loanSizes 175227
Value w20785(const Call& c) { (void)c;     Value s2_115922 = c[0]; 
return ({ const Value t282028 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t282029[] = {Value(function(w20786, "", 1, {s2_115922}, 2))}; invoke(t282028, NM(70), SITE(188961), t282029, uint32_t(1)); }); });
}
// function 176384
Value w20865(const Call& c) { (void)c;     Value c2_116088 = c[0]; 
return ({ const Value t282457 = get(c2_116088, NM(2148), SITE(189414)); !truthy(t282457) ? t282457 : Value(less(get(get(c2_116088, NM(2148), SITE(189415)), NM(12), SITE(189416)), Value(0.0), 1)); });
}
// function 176518
Value w20950(const Call& c) { (void)c;   const Value s2_116253 = c.fn->held_()[0];  Value key7_116257 = c[0]; 
return made(SHAPE(2894), {f5871(s2_116253, key7_116257), f5879(s2_116253, key7_116257, TX(3615))});
}
// css9 177212
Value w21092(const Call& c) { (void)c;     Value c2_116570 = c[0]; Value t284358 = c[1]; if (t284358.undef()) t284358 = Value(1.0); Value a2_116571 = t284358; 
return glue({TX(218), element(c2_116570, 0.0), TX(1), element(c2_116570, 1.0), TX(1), element(c2_116570, 2.0), TX(1), a2_116571, TX(22)});
}
// function 177563
Value w21106(const Call& c) { (void)c;   const Value on14_116585 = c.fn->held_()[0]; const Value n3_116588 = c.fn->held_()[1];  Value p_116589 = c[0]; 
Value u_116590 = element(on14_116585, n3_116588);
for (Walk t284386(listed({Value((-0.5)), Value(0.5)})); t284386.next();) { Value a2_116591 = t284386.now();
(void)({ const Value t284387 = p_116589; ({ const Value t284388[] = {listed({listed({a2_116591, Value(0.09)}), listed({a2_116591, Value(0.5)})}), TX(1842), Value(0.012)}; invoke(t284387, NM(117), SITE(191572), t284388, uint32_t(3)); }); });
}
(void)({ const Value t284389 = p_116589; ({ const Value t284390[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(16761), Value(1.0)}; invoke(t284389, NM(61), SITE(191573), t284390, uint32_t(6)); }); });
(void)({ const Value t284391 = p_116589; ({ const Value t284392[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_116590, Value(0.5), 1) ? TX(16762) : TX(16763))}; invoke(t284391, NM(61), SITE(191574), t284392, uint32_t(5)); }); });
if (less(u_116590, Value(0.06), 1)) {
{
(void)({ const Value t284393 = p_116589; ({ const Value t284394[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_116590))), Value(0.55)}; invoke(t284393, NM(470), SITE(191575), t284394, uint32_t(6)); }); });
(void)({ const Value t284395 = p_116589; ({ const Value t284396[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_116590))), Value(1.5)}; invoke(t284395, NM(470), SITE(191576), t284396, uint32_t(6)); }); });
}
}
return undefined;
}
// constructor 178202
Value w21204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_116870 = c[0]; Value x_116871 = c[1]; Value t285082 = c[2]; if (t285082.undef()) t285082 = Value(object()); Value o_116872 = t285082; 
(void)({ const Value t285083 = who3_116870; set(self, NM(425), t285083, SITE(192264)); t285083; });
(void)({ const Value t285084 = x_116871; set(self, NM(7), t285084, SITE(192265)); t285084; });
(void)({ const Value t285086 = ({ const Value t285085 = get(o_116872, NM(81), SITE(192266)); truthy(t285085) ? t285085 : Value(0.0); }); set(self, NM(174), t285086, SITE(192267)); t285086; });
(void)({ const Value t285087 = o_116872; set(self, NM(171), t285087, SITE(192268)); t285087; });
(void)({ const Value t285089 = (truthy(({ const bool t285088 = less(get(self, NM(174), SITE(192269)), Value(0.0), 1); !t285088 ? Value(t285088) : get(o_116872, NM(1167), SITE(192270)); })) ? listed({listed({Value(0.0), x_116871, TX(509), made(SHAPE(1061), {Value(1.0)})})}) : Value(array())); set(self, NM(152), t285089, SITE(192271)); t285089; });
if ((less(get(self, NM(174), SITE(192272)), Value(0.0), 1) && !truthy(get(o_116872, NM(1167), SITE(192273))))) {
(void)({ const Value t285090 = get(self, NM(152), SITE(192274)); ({ const Value t285091[] = {listed({Value(0.0), x_116871, TX(509)})}; invoke(t285090, NM(2), SITE(192275), t285091, uint32_t(1)); }); });
}
return self;
}
// PARK 178256
Value w21221(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_6096);
}
// covered 178262
Value w21227(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_6111;
}
// function 179349
Value w21370(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117252 = c[0]; 
const Value t285997 = c2_117252; needObject(t285997); Value P15_117253 = get(t285997, NM(887), SITE(192912)); Value w_117254 = ({ const Value t285998[] = {TX(3160), get(P15_117253, NM(690), SITE(192913))}; construct(G.Way2_6065, t285998, uint32_t(2)); });
(void)({ const Value t286021 = ({ const Value t286019 = ({ const Value t286017 = ({ const Value t286015 = ({ const Value t286013 = ({ const Value t286011 = ({ const Value t286009 = ({ const Value t286007 = ({ const Value t286005 = ({ const Value t286003 = ({ const Value t286001 = ({ const Value t285999 = w_117254; ({ const Value t286000[] = {Value((-1.0))}; invoke(t285999, NM(169), SITE(192914), t286000, uint32_t(1)); }); }); ({ const Value t286002[] = {TX(117), Value(1.6)}; invoke(t286001, NM(1140), SITE(192915), t286002, uint32_t(2)); }); }); ({ const Value t286004[] = {Value(1.0)}; invoke(t286003, NM(169), SITE(192916), t286004, uint32_t(1)); }); }); ({ const Value t286006[] = {TX(1445), Value(1.2)}; invoke(t286005, NM(1140), SITE(192917), t286006, uint32_t(2)); }); }); ({ const Value t286008[] = {Value((num(get(P15_117253, NM(186), SITE(192918))) - 0.8)), Value(1.0)}; invoke(t286007, NM(1136), SITE(192919), t286008, uint32_t(2)); }); }); ({ const Value t286010[] = {Value(1.0)}; invoke(t286009, NM(169), SITE(192920), t286010, uint32_t(1)); }); }); ({ const Value t286012[] = {TX(1237), Value(1.8)}; invoke(t286011, NM(1140), SITE(192921), t286012, uint32_t(2)); }); }); ({ const Value t286014[] = {TX(1385), Value(1.4)}; invoke(t286013, NM(1140), SITE(192922), t286014, uint32_t(2)); }); }); ({ const Value t286016[] = {TX(1445), Value(1.2)}; invoke(t286015, NM(1140), SITE(192923), t286016, uint32_t(2)); }); }); ({ const Value t286018[] = {TX(1240), Value(1.6)}; invoke(t286017, NM(1140), SITE(192924), t286018, uint32_t(2)); }); }); ({ const Value t286020[] = {get(P15_117253, NM(690), SITE(192925)), Value(1.0)}; invoke(t286019, NM(1136), SITE(192926), t286020, uint32_t(2)); }); }); invoke(t286021, NM(101), SITE(192927), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_117254, NM(174), SITE(192928)), listed({listed({Value((num(get(w_117254, NM(174), SITE(192929))) - 5.6)), TX(3160), TX(16932)})}), Value(array()), Value(function(w21371, "at", 1, {w_117254}, 2))});
}
// function 180661
Value w21548(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117588 = c[0]; 
const Value t287035 = c2_117588; needObject(t287035); Value P15_117589 = get(t287035, NM(887), SITE(193652)); Value V5_117590 = get(t287035, NM(806), SITE(193653)); Value X_117591 = get(t287035, NM(481), SITE(193654)); Value s2_117592 = get(t287035, NM(103), SITE(193655)); Value t_117593 = get(t287035, NM(174), SITE(193656));
if (truthy(({ const Value t287038 = get(s2_117592, NM(4403), SITE(193657)); truthy(t287038) ? t287038 : Value(less(({ const Value t287036[] = {({ const Value t287037 = get(s2_117592, NM(633), SITE(193658)); !t287037.none() ? t287037 : Value(14.0); })}; call(G.dayOf4_6024, undefined, t287036, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_117594 = (num(t_117593) * 3.1); Value tube8_117595 = ({ const Value t287039[] = {get(P15_117589, NM(552), SITE(193659)), TX(4503)}; call(G.has9_6188, undefined, t287039, uint32_t(2)); }); Value m3_117596 = (truthy(tube8_117595) ? Value((num(get(P15_117589, NM(186), SITE(193660))) - 1.15)) : get(P15_117589, NM(133), SITE(193661)));
(void)({ const Value t287040 = get(c2_117588, NM(124), SITE(193662)); ({ const Value t287041[] = {({ const Value t287042[] = {add(m3_117596, Value(((0.22 * std::sin(a2_117594)) * std::cos((num(t_117593) * 0.7)))))}; call(X_117591, undefined, t287042, uint32_t(1)); }), Value(({ Value t287045 = get(V5_117590, NM(456), SITE(193663)); (num(t287045) - ({ double t287044 = (({ double t287043 = G.HIGH10_6180; (t287043 - (truthy(tube8_117595) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_117594 * 1.7)))); (t287044 * num(get(V5_117590, NM(152), SITE(193664)))); })); })), Value(function(w21549, "", 1, {t_117593}, 2))}; invoke(t287040, NM(81), SITE(193665), t287041, uint32_t(3)); }); });
return undefined;
}
// loader 181483
Value w21694(const Call& c) { Globals& G = *now_; (void)c;     Value p_117972 = c[0]; Value t_117973 = c[1]; Value u_117974 = c[2]; Value load_117975 = c[3]; Value t288167 = c[4]; if (t288167.undef()) t288167 = Value(function(w21695, "what", 1, {}, 2)); Value what_117976 = t288167; 
double hy2_117978 = (0.5 + (num(u_117974) * 1.5)); Value lamp8_117979 = TX(12236);
(void)({ const Value t288168 = p_117972; ({ const Value t288169[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t288168, NM(239), SITE(194425), t288169, uint32_t(3)); }); });
(void)({ const Value t288170 = p_117972; ({ const Value t288171[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_117978 + 0.22))})}), TX(17199), Value(0.13)}; invoke(t288170, NM(496), SITE(194426), t288171, uint32_t(3)); }); });
(void)({ const Value t288172 = p_117972; ({ const Value t288173[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t288174[] = {Value(1.15), Value((hy2_117978 + 0.22)), Value(0.5)}; call(G.mix24_6219, undefined, t288174, uint32_t(3)); })) - 0.06))})}), TX(4471), Value(0.07)}; invoke(t288172, NM(496), SITE(194427), t288173, uint32_t(3)); }); });
(void)({ const Value t288175 = p_117972; ({ const Value t288176[] = {Value((-1.5)), Value((hy2_117978 + 0.1)), Value(0.32), Value(0.3), TX(17200)}; invoke(t288175, NM(61), SITE(194428), t288176, uint32_t(5)); }); });
for (Walk t288177(listed({Value(0.0)})); t288177.next();) { Value a2_117980 = t288177.now();
(void)({ const Value t288178 = p_117972; ({ const Value t288179[] = {listed({listed({Value((-1.45)), Value((hy2_117978 + 0.1))}), listed({Value((-2.35)), Value((hy2_117978 + 0.02))}), listed({Value((-2.35)), Value((hy2_117978 - 0.03))}), listed({Value((-1.45)), Value((hy2_117978 - 0.03))})}), TX(1842)}; invoke(t288178, NM(124), SITE(194429), t288179, uint32_t(2)); }); });
}
if (truthy(load_117975)) {
(void)({ const Value t288180 = p_117972; ({ const Value t288181[] = {Value((-1.95)), Value((hy2_117978 - 0.02)), Value(function(w21696, "", 1, {what_117976, t_117973}, 2))}; invoke(t288180, NM(638), SITE(194430), t288181, uint32_t(3)); }); });
}
(void)({ const Value t288182 = p_117972; ({ const Value t288183[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(17201), G.INK14_6223, Value(0.06)}; invoke(t288182, NM(61), SITE(194431), t288183, uint32_t(7)); }); });
(void)({ const Value t288184 = p_117972; ({ const Value t288185[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(660), Value(0.07)}; invoke(t288184, NM(61), SITE(194432), t288185, uint32_t(7)); }); });
(void)({ const Value t288186 = p_117972; ({ const Value t288187[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(17202), G.INK14_6223, Value(0.02)}; invoke(t288186, NM(124), SITE(194433), t288187, uint32_t(4)); }); });
(void)({ const Value t288188 = p_117972; ({ const Value t288189[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(17201), G.INK14_6223, Value(0.03)}; invoke(t288188, NM(61), SITE(194434), t288189, uint32_t(7)); }); });
(void)({ const Value t288190 = p_117972; ({ const Value t288191[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(660), Value(0.06)}; invoke(t288190, NM(496), SITE(194435), t288191, uint32_t(3)); }); });
(void)({ const Value t288192 = p_117972; ({ const Value t288193[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_117979}; invoke(t288192, NM(171), SITE(194436), t288193, uint32_t(4)); }); });
(void)({ const Value t288194 = p_117972; ({ const Value t288195[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t288194, NM(470), SITE(194437), t288195, uint32_t(5)); }); });
for (Walk t288196(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t288196.next();) { const Value t288197 = listOf(t288196.now()); Value x_117983 = element(t288197, 0.0); Value r4_117984 = element(t288197, 1.0);
(void)({ const Value t288198 = p_117972; ({ const Value t288199[] = {x_117983, r4_117984, Value(function(w21698, "", 1, {r4_117984, t_117973}, 2))}; invoke(t288198, NM(638), SITE(194438), t288199, uint32_t(3)); }); });
}
return undefined;
}
// at 183147
Value w21838(const Call& c) { (void)c;   const double stop2_118340 = num(c.fn->held_()[0]); const Value P15_118334 = c.fn->held_()[1]; const Value w_118339 = c.fn->held_()[2]; const Value r4_118336 = c.fn->held_()[3]; const Value G23_118335 = c.fn->held_()[4]; const Value a2_118337 = c.fn->held_()[5]; const Value c2_118333 = c.fn->held_()[6]; const double v_118338 = num(c.fn->held_()[7]);  Value t_118344 = c[0]; 
double back6_118345 = ((({ double t288844 = Jmin((stop2_118340 - 0.5), (num(get(P15_118334, NM(526), SITE(194868))) - 0.9)); (t288844 - num(get(P15_118334, NM(690), SITE(194869)))); }) / 1.9) + 1.9); Value m3_118346 = ({ const Value t288845 = w_118339; ({ const Value t288846[] = {t_118344}; invoke(t288845, NM(81), SITE(194870), t288846, uint32_t(1)); }); }); double x_118347 = (less(t_118344, Value(back6_118345), 0) ? Jmin(num(f21837(t_118344, a2_118337, v_118338)), stop2_118340) : Jmin(stop2_118340, ((num(get(m3_118346, NM(7), SITE(194871))) - 0.1) - num(r4_118336)))); bool gone2_118348 = less(t_118344, Value((num(get(w_118339, NM(174), SITE(194872))) - 0.1)), 1);
if ((({ Value t288847 = get(m3_118346, NM(784), SITE(194873)); !equal(t288847, ({ 0.0; undefined; })); }) && less(t_118344, Value(back6_118345), 1))) {
{
(void)({ const double t288848 = (-1.0); set(m3_118346, NM(370), Value(t288848), SITE(194874)); t288848; });
(void)({ const double t288849 = 1.0; set(m3_118346, NM(400), Value(t288849), SITE(194875)); t288849; });
(void)({ const Value t288850 = made(SHAPE(714), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_118346, NM(887), t288850, SITE(194876)); t288850; });
}
}
return made(SHAPE(2949), {m3_118346, (gone2_118348 ? Value(array()) : listed({Value(function(w21839, "", 1, {Value(x_118347), r4_118336, G23_118335, a2_118337, c2_118333}, 2))}))});
}
// function 184782
Value w22115(const Call& c) { (void)c;     Value f3_119135 = c[0]; 
return Value(equal(get(f3_119135, NM(116), SITE(197297)), TX(3544)));
}
// back 185059
Value w22173(const Call& c) { (void)c;     Value p_119272 = c[0]; Value P15_119273 = c[1]; 
{ Box* n3_119274 = box(Value(0.0));
for (bool t291836 = false;; t291836 = true) { if (t291836) { n3_119274 = box(n3_119274->v); (n3_119274->v = Value((num(n3_119274->v) + 1.0)));
 } if (!less(n3_119274->v, Value(4.0), 0)) break;
(void)({ const Value t291837 = p_119272; ({ const Value t291838[] = {Value((num(get(P15_119273, NM(526), SITE(197702))) - 0.5)), Value((0.02 + (num(n3_119274->v) * 0.075))), Value(function(w22174, "", 1, {Value(reinterpret_cast<uint64_t>(n3_119274), 0)}, 2))}; invoke(t291837, NM(638), SITE(197703), t291838, uint32_t(3)); }); });
} }
return undefined;
}
// function 185176
Value w22202(const Call& c) { (void)c;     Value p2_119345 = c[0]; 
{ double n3_119346 = 0.0;
for (; (n3_119346 < 3.0); (n3_119346 = (n3_119346 + 1.0))) {
(void)({ const Value t291946 = p2_119345; ({ const Value t291947[] = {Value(0.0), Value((n3_119346 * 0.012)), Value(function(w22203, "", 1, {}, 2)), Value((0.1 * (n3_119346 - 1.0)))}; invoke(t291946, NM(638), SITE(197789), t291947, uint32_t(4)); }); });
} }
(void)({ const Value t291948 = p2_119345; ({ const Value t291949[] = {Value(0.0), Value(0.05), Value(0.016), TX(17366), Value(0.0)}; invoke(t291948, NM(171), SITE(197790), t291949, uint32_t(5)); }); });
return undefined;
}
// function 186087
Value w22326(const Call& c) { (void)c;   const double say6_119746 = num(c.fn->held_()[0]); const Value c2_119737 = c.fn->held_()[1];  Value x_119782 = c[0]; 
return f5472(x_119782, TX(17497), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say6_119746 * 5.0)), ((4.4 - say6_119746) * 4.0)), Value((truthy(get(c2_119737, NM(433), SITE(198397))) ? 150.0 : 128.0)));
}
// spots 186101
Value w22329(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119789 = c[0]; 
return ({ const Value t292961 = get(c2_119789, NM(473), SITE(198407)); Value t292960 = get(t292961, NM(1032), SITE(198405)); if (!truthy(t292960)) { t292960 = ({ const Value t292962[] = {get(c2_119789, NM(473), SITE(198408))}; call(G.place7_6460, undefined, t292962, uint32_t(1)); }); set(t292961, NM(1032), t292960, SITE(198406)); } t292960; });
}
// all 186356
Value w22362(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119929 = c[0]; 
return Value((num(({ Value t293416 = ({ const Value t293412 = G.bank6_6470; ({ const Value t293413[] = {c2_119929, Value(0.0)}; invoke(t293412, NM(626), SITE(198677), t293413, uint32_t(2)); }); }); add(t293416, ({ const Value t293414 = G.bank6_6470; ({ const Value t293415[] = {c2_119929, Value(3.0)}; invoke(t293414, NM(626), SITE(198678), t293415, uint32_t(2)); }); })); })) / 2.0));
}
// rng8 186408
Value w22374(const Call& c) { (void)c;     Box* s2_119963 = box(c[0]); 
return Value(function(w22375, "", 0, {Value(reinterpret_cast<uint64_t>(s2_119963), 0)}, 2));
}
// function 187217
Value w22456(const Call& c) { Globals& G = *now_; (void)c;     Value p_120380 = c[0]; 
(void)({ const Value t294700 = p_120380; ({ const Value t294701[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU84_6475, G.INK18_6476, Value(0.0052)}; invoke(t294700, NM(275), SITE(199884), t294701, uint32_t(7)); }); });
(void)({ const Value t294702 = p_120380; ({ const Value t294703[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU84_6475, TX(2780), Value(0.003)}; invoke(t294702, NM(275), SITE(199885), t294703, uint32_t(7)); }); });
(void)({ const Value t294704 = p_120380; ({ const Value t294705[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(12100), Value(0.005)}; invoke(t294704, NM(117), SITE(199886), t294705, uint32_t(3)); }); });
return undefined;
}
// frame 187500
Value w22512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_120543 = c[0]; 
if (truthy(({ const Value t295008 = ({ const Value t295007 = ({ const bool t295002 = !truthy(get(get(self, NM(488), SITE(200046)), NM(2017), SITE(200047))); t295002 ? Value(t295002) : get(global(NM(5), SITE(200048)), NM(1167), SITE(200049)); }); truthy(t295007) ? t295007 : ({ Value t295004; t295004 = ({ const Value t295005 = get(self, NM(3871), SITE(200050)); const Value t295006 = get(t295005, NM(3170), SITE(200051)); if (t295006.none()) goto L295003; call(t295006, t295005, nullptr, uint32_t(0)); }); L295003: t295004; }); }); truthy(t295008) ? t295008 : Value(!truthy(get(self, NM(473), SITE(200052)))); }))) {
return undefined;
}
Value w_120544 = get(get(self, NM(186), SITE(200053)), NM(3860), SITE(200054));
if (!truthy(w_120544)) {
return undefined;
}
if ((!equal(w_120544, get(self, NM(4), SITE(200055))) || ({ Value t295009 = get(self, NM(2825), SITE(200056)); !equal(t295009, global(NM(422), SITE(200057))); }))) {
{
(void)({ const Value t295010 = w_120544; set(self, NM(4), t295010, SITE(200058)); t295010; });
(void)({ const Value t295011 = global(NM(422), SITE(200059)); set(self, NM(2825), t295011, SITE(200060)); t295011; });
(void)({ const Value t295012 = null; set(self, NM(456), t295012, SITE(200061)); t295012; });
(void)({ const bool t295013 = true; set(self, NM(1398), Value(t295013), SITE(200062)); t295013; });
}
}
if (truthy(({ const Value t295014 = get(self, NM(1141), SITE(200063)); !truthy(t295014) ? t295014 : get(self, NM(757), SITE(200064)); }))) {
(void)({ const Value t295015 = self; invoke(t295015, NM(1764), SITE(200065), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1141), SITE(200066)))) {
{
if (truthy(get(self, NM(1398), SITE(200067)))) {
{
(void)({ const bool t295016 = false; set(self, NM(1398), Value(t295016), SITE(200068)); t295016; });
(void)({ const Value t295017 = self; invoke(t295017, NM(451), SITE(200069), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(48), SITE(200070)), Value(0.0), 1)) {
{
(void)({ const Value t295018 = self; const Value t295020 = get(t295018, NM(48), SITE(200071)); const double t295021 = (num(t295020) - num(dt_120543)); set(t295018, NM(48), Value(t295021), SITE(200072)); t295021; });
(void)({ Value t295023; t295023 = ({ const Value t295024 = get(get(self, NM(3871), SITE(200073)), NM(1122), SITE(200074)); if (t295024.none()) goto L295022; ({ const Value t295025[] = {Value(array())}; invoke(t295024, NM(1315), SITE(200075), t295025, uint32_t(1)); }); }); L295022: t295023; });
}
}
return undefined;
}
}
Value wait_120545 = ({ const Value t295027 = add(({ const Value t295026 = get(self, NM(1079), SITE(200076)); truthy(t295026) ? t295026 : Value(0.0); }), dt_120543); set(self, NM(1079), t295027, SITE(200077)); t295027; });
if (less(wait_120545, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t295028 = 0.0; set(self, NM(1079), Value(t295028), SITE(200078)); t295028; });
Value snd_120546 = get(get(self, NM(3871), SITE(200079)), NM(1122), SITE(200080));
(void)({ Value t295030; t295030 = ({ const Value t295031 = snd_120546; if (t295031.none()) goto L295029; ({ const Value t295032[] = {TX(4396), get(self, NM(2131), SITE(200081))}; invoke(t295031, NM(137), SITE(200082), t295032, uint32_t(2)); }); }); L295029: t295030; });
(void)({ const Value t295033 = self; const Value t295035 = get(t295033, NM(174), SITE(200083)); const Value t295036 = add(t295035, Value(Jmin(num(wait_120545), 0.1))); set(t295033, NM(174), t295036, SITE(200084)); t295036; });
(void)({ const bool t295037 = true; set(self, NM(1398), Value(t295037), SITE(200085)); t295037; });
(void)({ const double t295038 = 2.0; set(self, NM(48), Value(t295038), SITE(200086)); t295038; });
while ((({ Value t295039 = get(self, NM(4040), SITE(200087)); less(t295039, lengthOf(get(get(self, NM(887), SITE(200088)), NM(2358), SITE(200089)), SITE(200090)), 0); }) && ({ Value t295042 = element(({ Value t295040 = get(get(self, NM(887), SITE(200091)), NM(2358), SITE(200092)); element(t295040, get(self, NM(4040), SITE(200093))); }), 0.0); less(t295042, ({ Value t295041 = get(self, NM(174), SITE(200094)); add(t295041, Value(G.AHEAD4_6337)); }), 2); }))) {
{
const Value t295048 = listOf(({ Value t295047 = get(get(self, NM(887), SITE(200095)), NM(2358), SITE(200096)); element(t295047, ({ const Value t295043 = self; const double t295045 = num(get(t295043, NM(4040), SITE(200097))); const double t295046 = (t295045 + 1.0); set(t295043, NM(4040), Value(t295046), SITE(200098)); t295045; })); })); Value at19_120547 = element(t295048, 0.0); Value k_120548 = element(t295048, 1.0); Value dB_120549 = element(t295048, 2.0); Value side8_120550 = element(t295048, 3.0); Value t295049 = element(t295048, 4.0); if (t295049.undef()) t295049 = Value(0.0); Value behind6_120551 = t295049; Value till2_120552 = element(t295048, 5.0);
if (truthy(snd_120546)) {
{
(void)({ const Value t295050 = (truthy(behind6_120551) ? TX(3123) : TX(4396)); set(snd_120546, NM(647), t295050, SITE(200099)); t295050; });
(void)({ const Value t295051 = snd_120546; ({ const Value t295052[] = {k_120548, dB_120549, side8_120550, Value(function(w22513, "", 0, {at19_120547, self}, 2)), (truthy(till2_120552) ? Value(function(w22514, "", 0, {till2_120552, self}, 2)) : null), made(SHAPE(3069), {behind6_120551})}; invoke(t295051, NM(1112), SITE(200100), t295052, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t295054; t295054 = ({ const Value t295055 = snd_120546; if (t295055.none()) goto L295053; ({ const Value t295056[] = {Value(array())}; invoke(t295055, NM(1315), SITE(200101), t295056, uint32_t(1)); }); }); L295053: t295054; });
(void)({ const Value t295057 = self; invoke(t295057, NM(1973), SITE(200102), nullptr, uint32_t(0)); });
(void)({ const Value t295058 = self; invoke(t295058, NM(451), SITE(200103), nullptr, uint32_t(0)); });
return undefined;
}
// function 187719
Value w22536(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P15_120632 = c.fn->held_()[0]; const Value t_120633 = c.fn->held_()[1];  Value p2_120635 = c[0]; 
(void)({ const Value t295332 = self; ({ const Value t295333[] = {p2_120635}; invoke(t295332, NM(3950), SITE(200326), t295333, uint32_t(1)); }); });
Value v_120636 = element(({ const Value t295334[] = {get(P15_120632, NM(754), SITE(200327)), t_120633}; call(G.last2_6522, undefined, t295334, uint32_t(2)); }), 1.0);
(void)({ const Value t295335 = self; ({ const Value t295336[] = {p2_120635, ({ const Value t295337[] = {v_120636}; call(G.heapOf_6520, undefined, t295337, uint32_t(1)); })}; invoke(t295335, NM(1677), SITE(200328), t295336, uint32_t(2)); }); });
(void)({ const Value t295338 = self; ({ const Value t295339[] = {p2_120635, ({ const Value t295340[] = {v_120636}; call(G.heapOf_6520, undefined, t295340, uint32_t(1)); }), ({ const Value t295341 = self; invoke(t295341, NM(270), SITE(200329), nullptr, uint32_t(0)); })}; invoke(t295338, NM(1899), SITE(200330), t295339, uint32_t(3)); }); });
if (truthy(({ const Value t295342 = get(P15_120632, NM(2513), SITE(200331)); !truthy(t295342) ? t295342 : Value(!truthy(get(self, NM(757), SITE(200332)))); }))) {
(void)({ const Value t295343 = self; ({ const Value t295344[] = {p2_120635}; invoke(t295343, NM(2513), SITE(200333), t295344, uint32_t(1)); }); });
}
return undefined;
}
// cross 187982
Value w22570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120753 = c[0]; Value n3_120754 = c[1]; Value u_120755 = c[2]; 
const Value t295677 = listOf(({ const Value t295676[] = {n3_120754}; call(G.cell2_6543, undefined, t295676, uint32_t(1)); })); Value x_120756 = element(t295677, 0.0); Value y_120757 = element(t295677, 1.0); Value W9_120758 = element(t295677, 2.0); Value h4_120759 = element(t295677, 3.0); double a2_120760 = (num(W9_120758) * 0.3); double b_120761 = (num(h4_120759) * 0.28);
for (Walk t295678(listed({listed({({ const Value t295680[] = {Value((num(u_120755) / 0.4))}; call(G.clamp62_6528, undefined, t295680, uint32_t(1)); }), listed({Value(({ double t295681 = (num(x_120756) - a2_120760); (t295681 + f22571(1.0, n3_120754, W9_120758)); })), ({ Value t295682 = add(y_120757, Value(b_120761)); add(t295682, Value(f22571(2.0, n3_120754, W9_120758))); })}), listed({({ Value t295683 = add(x_120756, Value(a2_120760)); add(t295683, Value(f22571(3.0, n3_120754, W9_120758))); }), Value(({ double t295684 = (num(y_120757) - b_120761); (t295684 + f22571(4.0, n3_120754, W9_120758)); }))})}), listed({({ const Value t295685[] = {Value(((num(u_120755) - 0.6) / 0.4))}; call(G.clamp62_6528, undefined, t295685, uint32_t(1)); }), listed({({ Value t295686 = add(x_120756, Value(a2_120760)); add(t295686, Value(f22571(5.0, n3_120754, W9_120758))); }), ({ Value t295687 = add(y_120757, Value(b_120761)); add(t295687, Value(f22571(6.0, n3_120754, W9_120758))); })}), listed({Value(({ double t295688 = (num(x_120756) - a2_120760); (t295688 + f22571(7.0, n3_120754, W9_120758)); })), Value(({ double t295689 = (num(y_120757) - b_120761); (t295689 + f22571(8.0, n3_120754, W9_120758)); }))})})})); t295678.next();) { const Value t295679 = listOf(t295678.now()); Value q2_120764 = element(t295679, 0.0); Value s2_120765 = element(t295679, 1.0); Value e_120766 = element(t295679, 2.0);
if (less(q2_120764, Value(0.0), 1)) {
(void)({ const Value t295690 = p_120753; ({ const Value t295691[] = {listed({s2_120765, listed({({ const Value t295692[] = {element(s2_120765, 0.0), element(e_120766, 0.0), q2_120764}; call(G.mix36_6529, undefined, t295692, uint32_t(3)); }), ({ const Value t295693[] = {element(s2_120765, 1.0), element(e_120766, 1.0), q2_120764}; call(G.mix36_6529, undefined, t295693, uint32_t(3)); })})}), TX(17803), Value(0.0042)}; invoke(t295690, NM(117), SITE(200560), t295691, uint32_t(3)); }); });
}
}
return undefined;
}
// function 188165
Value w22596(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120916 = c[0]; 
(void)({ const Value t296008 = p3_120916; ({ const Value t296009[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(17811), G.INK20_6527, Value(0.001), Value(0.0014)}; invoke(t296008, NM(61), SITE(200772), t296009, uint32_t(8)); }); });
(void)({ const Value t296010 = p3_120916; ({ const Value t296011[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(17660), G.INK20_6527, Value(0.0012)}; invoke(t296010, NM(124), SITE(200773), t296011, uint32_t(4)); }); });
(void)({ const Value t296012 = p3_120916; ({ const Value t296013[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(17812), Value(0.0)}; invoke(t296012, NM(124), SITE(200774), t296013, uint32_t(3)); }); });
return undefined;
}
// lock 189018
Value w22728(const Call& c) { (void)c;     Value q2_121350 = c[0]; 
return made(SHAPE(3112), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4727), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4714), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4722), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4685), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w22729, "torch", 1, {}, 2)), Value(function(w22730, "back", 3, {}, 2)), Value(function(w22733, "live", 0, {}, 2))});
}
// function 189103
Value w22741(const Call& c) { Globals& G = *now_; (void)c;   const Value u_121389 = c.fn->held_()[0];  Value p2_121392 = c[0]; 
(void)({ const Value t297170 = p2_121392; ({ const Value t297171[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t297170, NM(239), SITE(201242), t297171, uint32_t(3)); }); });
(void)({ const Value t297172[] = {p2_121392, Value(3.0)}; call(G.lying_2436, undefined, t297172, uint32_t(2)); });
(void)({ const Value t297173 = p2_121392; ({ const Value t297174[] = {Value(0.72), Value(0.0), Value(function(w22742, "", 1, {}, 2))}; invoke(t297173, NM(638), SITE(201243), t297174, uint32_t(3)); }); });
if (less(u_121389, Value(1.0), 0)) {
(void)({ const Value t297175 = p2_121392; ({ const Value t297176[] = {Value(1.0), Value(function(w22743, "", 0, {}, 2))}; invoke(t297175, NM(1200), SITE(201244), t297176, uint32_t(2)); }); });
}
Value a2_121393 = ({ const Value t297177[] = {Value((-0.4)), Value(0.6), u_121389}; call(G.mix37_6551, undefined, t297177, uint32_t(3)); });
(void)({ const Value t297178 = p2_121392; ({ const Value t297179[] = {glue({TX(89), a2_121393, TX(4740), add(a2_121393, Value(0.03)), TX(67), ({ const Value t297180[] = {Value(0.64), Value(0.6), u_121389}; call(G.mix37_6551, undefined, t297180, uint32_t(3)); }), TX(67), add(a2_121393, ({ const Value t297181[] = {Value(0.35), Value(0.22), u_121389}; call(G.mix37_6551, undefined, t297181, uint32_t(3)); })), TX(17974), ({ const Value t297182[] = {Value(0.75), Value(1.0), u_121389}; call(G.mix37_6551, undefined, t297182, uint32_t(3)); }), TX(17975), ({ const Value t297183[] = {Value(1.1), Value(1.2), u_121389}; call(G.mix37_6551, undefined, t297183, uint32_t(3)); }), TX(67), ({ const Value t297184[] = {Value(0.68), Value(0.74), u_121389}; call(G.mix37_6551, undefined, t297184, uint32_t(3)); }), TX(67), ({ const Value t297185[] = {Value(1.12), Value(1.52), u_121389}; call(G.mix37_6551, undefined, t297185, uint32_t(3)); }), TX(67), ({ const Value t297186[] = {Value(0.4), Value(0.86), u_121389}; call(G.mix37_6551, undefined, t297186, uint32_t(3)); }), TX(473), ({ const Value t297187[] = {Value(1.14), Value(1.5), u_121389}; call(G.mix37_6551, undefined, t297187, uint32_t(3)); }), TX(67), ({ const Value t297188[] = {Value(0.2), Value(0.7), u_121389}; call(G.mix37_6551, undefined, t297188, uint32_t(3)); }), TX(17976), ({ const Value t297189[] = {Value(0.1), Value(0.4), u_121389}; call(G.mix37_6551, undefined, t297189, uint32_t(3)); }), TX(17977), ({ const Value t297190[] = {Value(0.7), Value(0.9), u_121389}; call(G.mix37_6551, undefined, t297190, uint32_t(3)); }), TX(4740), ({ const Value t297191[] = {Value(0.4), Value(0.8), u_121389}; call(G.mix37_6551, undefined, t297191, uint32_t(3)); }), TX(1921), ({ const Value t297192[] = {Value(0.2), Value(0.72), u_121389}; call(G.mix37_6551, undefined, t297192, uint32_t(3)); }), TX(4740), ({ const Value t297193[] = {Value((-0.1)), Value(0.66), u_121389}; call(G.mix37_6551, undefined, t297193, uint32_t(3)); }), TX(17978), a2_121393, TX(17979)}), TX(17980), G.INK21_6549, Value(0.02)}; invoke(t297178, NM(473), SITE(201245), t297179, uint32_t(4)); }); });
for (Walk t297194(listed({Value(0.8), Value(0.95), Value(1.05)})); t297194.next();) { Value b_121395 = t297194.now();
(void)({ const Value t297195 = p2_121392; ({ const Value t297196[] = {listed({listed({b_121395, Value(0.08)}), listed({Value((num(b_121395) - 0.03)), Value(0.5)})}), TX(17981), Value(0.015)}; invoke(t297195, NM(117), SITE(201246), t297196, uint32_t(3)); }); });
}
return undefined;
}
// hand7 189990
Value f22857(double q2_121759, double l_121760, double w_121761, Value c2_121762, Value p_121748, Value a2_121749, Value r4_121751, Value b_121750) { Globals& G = *now_; if (missing(c2_121762)) c2_121762 = TX(17897); 
return ({ const Value t298094 = p_121748; ({ const Value t298095[] = {listed({listed({Value((num(a2_121749) - ((num(({ const Value t298096[] = {Value(q2_121759)}; call(G.sin12_6607, undefined, t298096, uint32_t(1)); })) * num(r4_121751)) * 0.1))), Value((num(b_121750) - ((num(({ const Value t298097[] = {Value(q2_121759)}; call(G.cos11_6608, undefined, t298097, uint32_t(1)); })) * num(r4_121751)) * 0.1)))}), listed({add(a2_121749, Value(((num(({ const Value t298098[] = {Value(q2_121759)}; call(G.sin12_6607, undefined, t298098, uint32_t(1)); })) * num(r4_121751)) * l_121760))), add(b_121750, Value(((num(({ const Value t298099[] = {Value(q2_121759)}; call(G.cos11_6608, undefined, t298099, uint32_t(1)); })) * num(r4_121751)) * l_121760)))})}), c2_121762, Value(w_121761)}; invoke(t298094, NM(117), SITE(201688), t298095, uint32_t(3)); }); });
}
// pit2 191183
Value w23053(const Call& c) { (void)c;     Value q2_122273 = c[0]; Value s2_122274 = c[1]; 
return Value(({ Value t299685 = get(q2_122273, NM(552), SITE(202397)); (num(t299685) - (0.385 * num(s2_122274))); }));
}
// ruled 191203
Value w23058(const Call& c) { Globals& G = *now_; (void)c;     Value p_122288 = c[0]; Value w_122289 = c[1]; Value h4_122290 = c[2]; Value n3_122291 = c[3]; Value t299711 = c[4]; if (t299711.undef()) t299711 = TX(18197); Value c2_122292 = t299711; 
(void)({ const Value t299712 = p_122288; ({ const Value t299713[] = {Value(0.0), Value(0.0), w_122289, h4_122290, TX(18196), G.INK22_6604, Value(0.002), Value(0.0016)}; invoke(t299712, NM(61), SITE(202421), t299713, uint32_t(8)); }); });
{ double i_122293 = 1.0;
for (; less(Value(i_122293), n3_122291, 0); (i_122293 = (i_122293 + 1.0))) {
(void)({ const Value t299715 = p_122288; ({ const Value t299716[] = {listed({listed({Value(0.008), Value(((i_122293 * num(h4_122290)) / num(n3_122291)))}), listed({Value((num(w_122289) - 0.008)), Value(((i_122293 * num(h4_122290)) / num(n3_122291)))})}), c2_122292, Value(0.0008)}; invoke(t299715, NM(117), SITE(202422), t299716, uint32_t(3)); }); });
} }
return undefined;
}
// function 191627
Value w23155(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122606 = c[0]; 
return ({ const Value t300453[] = {p2_122606, Value(0.0), Value(0.0), Value(0.13), made(SHAPE(425), {listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6624, undefined, t300453, uint32_t(5)); });
}
// put 192278
Value w23273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value art2_122974 = c[0]; Value S44_122975 = c[1]; 
Value x_122976 = ({ const Value t301419 = get(self, NM(3871), SITE(203382)); invoke(t301419, NM(2220), SITE(203383), nullptr, uint32_t(0)); });
(void)({ const Value t301420 = art2_122974; ({ const Value t301421[] = {made(SHAPE(3223), {({ const Value t301422 = listed({get(S44_122975, NM(80), SITE(203384)), get(S44_122975, NM(76), SITE(203385)), get(get(x_122976, NM(103), SITE(203386)), NM(516), SITE(203387)), get(x_122976, NM(126), SITE(203388)), get(get(get(x_122976, NM(103), SITE(203389)), NM(2212), SITE(203390)), NM(101), SITE(203391))}); invoke(t301422, NM(17), SITE(203392), nullptr, uint32_t(0)); }), get(S44_122975, NM(76), SITE(203393)), get(S44_122975, NM(80), SITE(203394)), get(x_122976, NM(126), SITE(203395)), ({ const Value t301423 = self; ({ const Value t301424[] = {S44_122975}; invoke(t301423, NM(425), SITE(203396), t301424, uint32_t(1)); }); }), x_122976, ({ const Value t301425 = get(self, NM(3871), SITE(203397)); invoke(t301425, NM(1072), SITE(203398), nullptr, uint32_t(0)); }), get(S44_122975, NM(107), SITE(203399))})}; invoke(t301420, NM(691), SITE(203400), t301421, uint32_t(1)); }); });
return undefined;
}
// function 192561
Value w23340(const Call& c) { (void)c;     Value b_123149 = c[0]; 
return (equal(b_123149, TX(1566)) ? TX(1566) : TX(3006));
}
// back 192733
Value w23358(const Call& c) { Globals& G = *now_; (void)c;     Value p_123261 = c[0]; Value w_123262 = c[1]; Value h4_123263 = c[2]; Value o_123264 = c[3]; 
(void)({ const Value t302217[] = {p_123261, w_123262, Value(1.0), Value(1.35), TX(18782), Value(31.0), Value(5.0), Value(1.0)}; call(G.ridge8_6717, undefined, t302217, uint32_t(8)); });
(void)({ const Value t302218[] = {p_123261, w_123262, Value(0.6), Value(0.8), TX(18783), Value(32.0), Value(6.0)}; call(G.ridge8_6717, undefined, t302218, uint32_t(7)); });
(void)({ const Value t302219 = p_123261; ({ const Value t302220[] = {Value((-0.1)), Value(0.4), add(w_123262, Value(0.2)), Value(0.46), TX(18784), Value(0.0)}; invoke(t302219, NM(61), SITE(204117), t302220, uint32_t(6)); }); });
{ double i_123265 = 0.0;
for (; (i_123265 < 26.0); (i_123265 = (i_123265 + 1.0))) {
(void)({ const Value t302222 = p_123261; ({ const Value t302223[] = {Value((num(({ const Value t302224[] = {Value(33.0), Value(i_123265)}; call(G.hash_268, undefined, t302224, uint32_t(2)); })) * num(w_123262))), Value((0.46 + (0.36 * num(({ const Value t302225[] = {Value(34.0), Value(i_123265)}; call(G.hash_268, undefined, t302225, uint32_t(2)); }))))), Value(0.1), Value(0.035), (truthy(Jmod(i_123265, 3.0)) ? TX(18785) : TX(18786)), Value(0.0)}; invoke(t302222, NM(472), SITE(204118), t302223, uint32_t(6)); }); });
} }
for (Walk t302226(listed({listed({Value((num(w_123262) * 0.44)), Value(1.1)}), listed({Value((num(w_123262) * 0.9)), Value(1.35)}), listed({Value(0.6), Value(0.9)})})); t302226.next();) { const Value t302227 = listOf(t302226.now()); Value a2_123266 = element(t302227, 0.0); Value s2_123267 = element(t302227, 1.0);
{
(void)({ const Value t302228 = p_123261; ({ const Value t302229[] = {listed({listed({a2_123266, Value(0.55)}), listed({add(a2_123266, Value((0.05 * num(s2_123267)))), Value((0.55 + (0.6 * num(s2_123267))))}), listed({Value((num(a2_123266) - (0.2 * num(s2_123267)))), Value((0.55 + (0.98 * num(s2_123267))))})}), TX(16871), Value((0.05 * num(s2_123267)))}; invoke(t302228, NM(496), SITE(204119), t302229, uint32_t(3)); }); });
(void)({ const Value t302230 = p_123261; ({ const Value t302231[] = {listed({listed({add(a2_123266, Value((0.05 * num(s2_123267)))), Value((0.55 + (0.6 * num(s2_123267))))}), listed({add(a2_123266, Value((0.3 * num(s2_123267)))), Value((0.55 + (0.98 * num(s2_123267))))})}), TX(16871), Value((0.045 * num(s2_123267)))}; invoke(t302230, NM(117), SITE(204120), t302231, uint32_t(3)); }); });
for (Walk t302232(listed({listed({Value((-0.3)), Value(1.05), Value(0.46)}), listed({Value(0.3), Value(1.08), Value(0.5)}), listed({Value(0.0), Value(1.18), Value(0.5)})})); t302232.next();) { const Value t302233 = listOf(t302232.now()); Value x_123268 = element(t302233, 0.0); Value y_123269 = element(t302233, 1.0); Value r4_123270 = element(t302233, 2.0);
(void)({ const Value t302234 = p_123261; ({ const Value t302235[] = {add(a2_123266, Value((num(x_123268) * num(s2_123267)))), Value((0.55 + (num(y_123269) * num(s2_123267)))), Value((num(r4_123270) * num(s2_123267))), Value((0.13 * num(s2_123267))), TX(18787), Value(0.0)}; invoke(t302234, NM(472), SITE(204121), t302235, uint32_t(6)); }); });
}
}
}
return undefined;
}
// sitters 192851
Value w23379(const Call& c) { Globals& G = *now_; (void)c;     Value p_123343 = c[0]; Value w_123344 = c[1]; Value t_123345 = c[2]; Value E2_123346 = c[3]; Value clap_123347 = c[4]; 
{ Box* i_123348 = box(Value(0.0));
for (bool t302400 = false;; t302400 = true) { if (t302400) { i_123348 = box(i_123348->v); (i_123348->v = Value((num(i_123348->v) + 1.0)));
 } if (!less(i_123348->v, Value(5.0), 0)) break;
{
double a2_123349 = ({ double t302401 = (num(w_123344) * 0.4); (t302401 + (num(i_123348->v) * 0.92)); });
(void)({ const Value t302402 = p_123343; ({ const Value t302403[] = {Value(a2_123349), Value((G.FAR16_6693 - 0.02)), Value(function(w23380, "", 1, {Value(reinterpret_cast<uint64_t>(i_123348), 0), t_123345, clap_123347}, 2)), Value(0.0), Value(0.78)}; invoke(t302402, NM(638), SITE(204185), t302403, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 192997
Value w23414(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123440 = c.fn->held_()[0]; const Value t_123444 = c.fn->held_()[1]; const Value p_123443 = c.fn->held_()[2];  Value v_123447 = c[0]; Value k_123448 = c[1]; 
if (truthy(v_123447)) {
{
Value a2_123449 = ({ const Value t302584[] = {Value((num(W9_123440) * (0.3 + (num(k_123448) * 0.36)))), Value(({ double t302585 = (num(W9_123440) * 1.5); (t302585 + (num(k_123448) * 3.0)); })), ({ const Value t302586[] = {t_123444, Value((0.4 + (num(k_123448) * 0.5))), Value((6.5 - num(k_123448)))}; call(G.st5_6506, undefined, t302586, uint32_t(3)); })}; call(G.mix39_6689, undefined, t302584, uint32_t(3)); });
if (less(a2_123449, add(W9_123440, Value(3.0)), 0)) {
(void)({ const Value t302587 = p_123443; ({ const Value t302588[] = {a2_123449, Value(0.3), Value(function(w23415, "", 1, {v_123447, a2_123449}, 2)), Value(0.0), Value(0.84)}; invoke(t302587, NM(638), SITE(204262), t302588, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 193000
Value w23415(const Call& c) { Globals& G = *now_; (void)c;   const Value v_123447 = c.fn->held_()[0]; const Value a2_123449 = c.fn->held_()[1];  Value p2_123450 = c[0]; 
return ({ const Value t302589[] = {p2_123450, v_123447, Value(0.0), Value(1.0), made(SHAPE(3241), {Value(true), Value((num(a2_123449) * 3.0))}), Value(0.0001)}; call(G.auto_6563, undefined, t302589, uint32_t(6)); });
}
// row 193812
Value w23565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123754 = c[0]; 
double n3_123755 = (num(({ const Value t303769 = get(self, NM(100), SITE(205384)); ({ const Value t303770[] = {c2_123754}; invoke(t303769, NM(2), SITE(205385), t303770, uint32_t(1)); }); })) - 1.0); Value sure3_123756 = ({ const Value t303774 = get(c2_123754, NM(1140), SITE(205386)); !truthy(t303774) ? t303774 : Value(({ Value t303773 = get(self, NM(527), SITE(205387)); equal(t303773, ({ const Value t303771 = global(NM(2615), SITE(205388)); ({ const Value t303772[] = {get(c2_123754, NM(1140), SITE(205389))}; invoke(t303771, NM(2616), SITE(205390), t303772, uint32_t(1)); }); })); })); }); Value t_123757 = ({ const Value t303776 = listed({({ const Value t303775[] = {c2_123754}; call(G.sum4_6754, undefined, t303775, uint32_t(1)); }), (truthy(get(c2_123754, NM(2188), SITE(205393))) ? glue({get(c2_123754, NM(2188), SITE(205391)), TX(3223), (less(get(c2_123754, NM(2188), SITE(205392)), Value(1.0), 1) ? TX(295) : TX(2))}) : TX(2))}); ({ const Value t303777[] = {global(NM(332), SITE(205394))}; invoke(t303776, NM(70), SITE(205395), t303777, uint32_t(1)); }); });
if (!looseEqual(get(c2_123754, NM(1023), SITE(205396)), null)) {
return glue({TX(18931), ({ const Value t303778 = self; ({ const Value t303779[] = {({ Obj* t303780 = object(2); copyInto(t303780, c2_123754); t303780->put(NM(1023), null); Value{t303780}; })}; invoke(t303778, NM(1502), SITE(205397), t303779, uint32_t(1)); }); }), TX(18932), get(c2_123754, NM(1023), SITE(205398)), TX(18933)});
}
return glue({TX(18934), (truthy(sure3_123756) ? TX(15041) : TX(2)), TX(18935), Value(n3_123755), TX(14229), (truthy(get(c2_123754, NM(442), SITE(205399))) ? TX(2958) : TX(2)), TX(18936), (truthy(sure3_123756) ? TX(18937) : ({ const Value t303781[] = {get(c2_123754, NM(2184), SITE(205400))}; call(G.h3_6751, undefined, t303781, uint32_t(1)); })), TX(17597), (truthy(element(t_123757, 0.0)) ? ({ const Value t303782[] = {element(t_123757, 0.0)}; call(G.h3_6751, undefined, t303782, uint32_t(1)); }) : TX(2)), (truthy(element(t_123757, 1.0)) ? glue({TX(2949), element(t_123757, 1.0), TX(18938)}) : TX(2)), (truthy(get(c2_123754, NM(428), SITE(205401))) ? TX(18939) : TX(2)), TX(17598), (truthy(({ const Value t303785 = get(c2_123754, NM(442), SITE(205404)); truthy(t303785) ? t303785 : get(c2_123754, NM(717), SITE(205405)); })) ? glue({TX(2964), ({ const Value t303783[] = {({ const Value t303784 = get(c2_123754, NM(442), SITE(205402)); truthy(t303784) ? t303784 : get(c2_123754, NM(717), SITE(205403)); })}; call(G.h3_6751, undefined, t303783, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(5149)});
}
// diary 193998
Value w23656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123966 = c[0]; 
Box* y_123967 = box(Value(0.0));
(void)({ const Value t304418 = Value(array()); set(self, NM(4489), t304418, SITE(206053)); t304418; });
return made(SHAPE(3274), {TX(3967), listed({TX(3167)}), ({ Value t304432 = ({ const Value t304424 = ({ const Value t304422 = ({ const Value t304420 = ({ const Value t304419 = get(v_123966, NM(2186), SITE(206054)); truthy(t304419) ? t304419 : Value(array()); }); ({ const Value t304421[] = {Value(function(w23657, "", 1, {}, 2))}; invoke(t304420, NM(70), SITE(206055), t304421, uint32_t(1)); }); }); ({ const Value t304423[] = {Value(function(w23658, "", 1, {self}, 2))}; invoke(t304422, NM(16), SITE(206056), t304423, uint32_t(1)); }); }); ({ const Value t304425[] = {TX(2)}; invoke(t304424, NM(17), SITE(206057), t304425, uint32_t(1)); }); }); add(t304432, ({ const Value t304430 = ({ const Value t304428 = ({ const Value t304427 = ({ Arr* t304426 = array(1); spread(t304426, get(v_123966, NM(210), SITE(206058))); Value{t304426}; }); invoke(t304427, NM(59), SITE(206059), nullptr, uint32_t(0)); }); ({ const Value t304429[] = {Value(function(w23661, "", 1, {Value(reinterpret_cast<uint64_t>(y_123967), 0), self}, 2))}; invoke(t304428, NM(16), SITE(206060), t304429, uint32_t(1)); }); }); ({ const Value t304431[] = {TX(2)}; invoke(t304430, NM(17), SITE(206061), t304431, uint32_t(1)); }); })); })});
}
// $ 194132
Value w23702(const Call& c) { (void)c;     Value q2_124053 = c[0]; 
return ({ const Value t304772 = global(NM(5), SITE(206370)); ({ const Value t304773[] = {q2_124053}; invoke(t304772, NM(2586), SITE(206371), t304773, uint32_t(1)); }); });
}
// function 194267
Value w23718(const Call& c) { (void)c;      
return Value(1.0);
}
// function 194296
Value w23725(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124089 = c[0]; 
return Value(({ Value t304884 = get(c2_124089, NM(532), SITE(206490)); equal(t304884, get(G.S43_6792, NM(532), SITE(206491))); }));
}
// function 195161
Value w23791(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_124191 = c.fn->held_()[0];  Value e_124192 = c[0]; 
if (G.passing_6863) {
return undefined;
}
if (truthy(({ const Value t305452 = G.eaten_6866; ({ const Value t305453[] = {get(e_124192, NM(2575), SITE(207016))}; invoke(t305452, NM(84), SITE(207017), t305453, uint32_t(1)); }); }))) {
(void)(G.upAt_6872 = ({ const Value t305454 = global(NM(218), SITE(207018)); invoke(t305454, NM(219), SITE(207019), nullptr, uint32_t(0)); }));
}
Value l_124193 = G.late2_6868;
(void)(G.late2_6868 = null);
if (truthy(({ const Value t305462 = ({ const Value t305458 = ({ const Value t305456 = ({ const Value t305455 = l_124193; !truthy(t305455) ? t305455 : Value(!truthy(G.maybe_6867)); }); !truthy(t305456) ? t305456 : Value(equal(n3_124191, TX(5111))); }); !truthy(t305458) ? t305458 : Value(({ Value t305457 = get(e_124192, NM(2575), SITE(207020)); equal(t305457, get(get(l_124193, NM(472), SITE(207021)), NM(2575), SITE(207022))); })); }); !truthy(t305462) ? t305462 : Value(({ double t305461 = ({ Value t305460 = ({ const Value t305459[] = {e_124192}; call(G.fingerTime_51, undefined, t305459, uint32_t(1)); }); (num(t305460) - num(get(l_124193, NM(81), SITE(207023)))); }); (t305461 <= G.HELD3_6865); })); }))) {
{
(void)({ const Value t305463 = G.eaten_6866; ({ const Value t305464[] = {get(e_124192, NM(2575), SITE(207024))}; invoke(t305463, NM(115), SITE(207025), t305464, uint32_t(1)); }); });
(void)(G.passing_6863 = true);
(void)({ const Value t305465 = get(l_124193, NM(428), SITE(207026)); ({ const Value t305466[] = {({ const Value t305467[] = {TX(5111), made(SHAPE(3284), {get(e_124192, NM(2575), SITE(207027))})}; construct(global(NM(2696), SITE(207028)), t305467, uint32_t(2)); })}; invoke(t305465, NM(2619), SITE(207029), t305466, uint32_t(1)); }); });
(void)(G.passing_6863 = false);
(void)(G.upAt_6872 = Value((-9000000000.0)));
if (equal(get(get(l_124193, NM(129), SITE(207030)), NM(80), SITE(207031)), TX(490))) {
{
(void)({ const Value t305468[] = {get(l_124193, NM(129), SITE(207032)), get(l_124193, NM(472), SITE(207033))}; call(G.handTo_6864, undefined, t305468, uint32_t(2)); });
(void)(G.passing_6863 = true);
(void)({ const Value t305469 = get(l_124193, NM(129), SITE(207034)); ({ const Value t305470[] = {({ const Value t305471[] = {TX(5111), made(SHAPE(3284), {get(e_124192, NM(2575), SITE(207035))})}; construct(global(NM(2696), SITE(207036)), t305471, uint32_t(2)); })}; invoke(t305469, NM(2619), SITE(207037), t305470, uint32_t(1)); }); });
(void)(G.passing_6863 = false);
}
} else {
(void)({ const Value t305472[] = {get(l_124193, NM(129), SITE(207038))}; call(G.owe_6873, undefined, t305472, uint32_t(1)); });
}
return undefined;
}
}
Value m3_124194 = G.maybe_6867;
if ((!truthy(m3_124194) || ({ Value t305473 = get(e_124192, NM(2575), SITE(207039)); !equal(t305473, get(get(m3_124194, NM(472), SITE(207040)), NM(2575), SITE(207041))); }))) {
return undefined;
}
(void)(G.maybe_6867 = null);
(void)({ const Value t305474[] = {get(m3_124194, NM(174), SITE(207043))}; call(global(NM(1335), SITE(207042)), undefined, t305474, uint32_t(1)); });
(void)({ const Value t305475 = get(get(m3_124194, NM(129), SITE(207044)), NM(18), SITE(207045)); ({ const Value t305476[] = {TX(3233)}; invoke(t305475, NM(2593), SITE(207046), t305476, uint32_t(1)); }); });
if (equal(n3_124191, TX(5112))) {
return undefined;
}
if (({ double t305479 = ({ Value t305478 = ({ const Value t305477[] = {e_124192}; call(G.fingerTime_51, undefined, t305477, uint32_t(1)); }); (num(t305478) - num(get(m3_124194, NM(81), SITE(207047)))); }); (t305479 > G.HELD3_6865); })) {
{
(void)({ const Value t305480 = G.eaten_6866; ({ const Value t305481[] = {get(e_124192, NM(2575), SITE(207048))}; invoke(t305480, NM(307), SITE(207049), t305481, uint32_t(1)); }); });
(void)(G.upAt_6872 = ({ const Value t305482 = global(NM(218), SITE(207050)); invoke(t305482, NM(219), SITE(207051), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (equal(get(get(m3_124194, NM(129), SITE(207052)), NM(80), SITE(207053)), TX(490))) {
{
(void)({ const Value t305483[] = {get(m3_124194, NM(129), SITE(207054)), get(m3_124194, NM(472), SITE(207055))}; call(G.handTo_6864, undefined, t305483, uint32_t(2)); });
(void)(G.passing_6863 = true);
(void)({ const Value t305484 = get(m3_124194, NM(129), SITE(207056)); ({ const Value t305485[] = {({ const Value t305486[] = {TX(5111), made(SHAPE(3284), {get(e_124192, NM(2575), SITE(207057))})}; construct(global(NM(2696), SITE(207058)), t305486, uint32_t(2)); })}; invoke(t305484, NM(2619), SITE(207059), t305485, uint32_t(1)); }); });
(void)(G.passing_6863 = false);
}
} else {
(void)({ const Value t305487[] = {get(m3_124194, NM(129), SITE(207060))}; call(G.owe_6873, undefined, t305487, uint32_t(1)); });
}
return undefined;
}
// nudge 195426
Value w23829(const Call& c) { Globals& G = *now_; (void)c;     Value k_124226 = c[0]; Value s2_124227 = c[1]; Value a2_124228 = c[2]; 
if (truthy(({ const Value t305661 = ({ const Value t305659 = ({ const Value t305658 = ({ const Value t305657 = element(G.nudged2_6924, k_124226); truthy(t305657) ? t305657 : Value(!truthy(get(G.S43_6792, NM(2558), SITE(207225)))); }); truthy(t305658) ? t305658 : call(G.away2_7106, undefined, nullptr, uint32_t(0)); }); truthy(t305659) ? t305659 : G.sheet9_7017; }); truthy(t305661) ? t305661 : Value(less(({ const Value t305660 = get(get(G.host4_6773, NM(219), SITE(207226)), NM(1913), SITE(207227)); truthy(t305660) ? t305660 : Value(0.0); }), Value(0.0), 1)); }))) {
return undefined;
}
(void)({ const double t305662 = 1.0; put(G.nudged2_6924, k_124226, Value(t305662)); t305662; });
Value c2_124229 = element(({ const Value t305663[] = {element(get(G.pad2_7180, NM(16), SITE(207228)), a2_124228)}; call(G.codes_5615, undefined, t305663, uint32_t(1)); }), 0.0); Value n3_124230 = (truthy(get(G.pad2_7180, NM(220), SITE(207231))) ? ({ Value t305668 = (truthy(({ const Value t305664 = regex(TX(19246), ""); ({ const Value t305665[] = {c2_124229}; invoke(t305664, NM(72), SITE(207229), t305665, uint32_t(1)); }); })) ? TX(19245) : TX(2)); add(t305668, ({ const Value t305666 = G.pad2_7180; ({ const Value t305667[] = {c2_124229}; invoke(t305666, NM(91), SITE(207230), t305667, uint32_t(1)); }); })); }) : TX(2));
(void)({ const Value t305669[] = {(truthy(n3_124230) ? (equal(a2_124228, TX(5256)) ? glue({n3_124230, TX(2954), s2_124227}) : glue({s2_124227, TX(2954), n3_124230})) : s2_124227), TX(2), Value(4200.0)}; call(G.say4_8494, undefined, t305669, uint32_t(3)); });
return undefined;
}
// footwork 196310
Value w24033(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_124493 = call(G.feet3_7080, undefined, nullptr, uint32_t(0)); Value was_124494 = G.padFeet_7079;
if (equal(f3_124493, was_124494)) {
return undefined;
}
(void)({ const Value t306799 = G.pad2_7180; invoke(t306799, NM(4300), SITE(208258), nullptr, uint32_t(0)); });
(void)f6903();
if (truthy(({ const Value t306800 = get(G.S43_6792, NM(2558), SITE(208259)); !truthy(t306800) ? t306800 : Value(!truthy(call(G.away2_7106, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t306801[] = {(equal(f3_124493, Value(2.0)) ? glue({TX(19694), ({ const Value t306802 = G.pad2_7180; ({ const Value t306803[] = {TX(14890)}; invoke(t306802, NM(91), SITE(208260), t306803, uint32_t(1)); }); }), TX(19695)}) : (equal(f3_124493, Value(1.0)) ? glue({TX(19696), ({ const Value t306804 = G.pad2_7180; ({ const Value t306805[] = {TX(14890)}; invoke(t306804, NM(91), SITE(208261), t306805, uint32_t(1)); }); }), TX(19697)}) : TX(2))), TX(2), Value(4200.0)}; call(G.say4_8494, undefined, t306801, uint32_t(3)); });
}
return undefined;
}
// function 196786
Value w24098(const Call& c) { Globals& G = *now_; (void)c;      
Value b_124565 = ({ const Value t307350 = G.shEl_7019; ({ const Value t307351[] = {TX(19735)}; invoke(t307350, NM(2586), SITE(208709), t307351, uint32_t(1)); }); });
if (truthy(({ const Value t307353 = b_124565; !truthy(t307353) ? t307353 : ({ Value t307352 = G.isStd_7091; element(t307352, G.sheet9_7017); }); }))) {
(void)({ const Value t307356 = ({ const Value t307354 = G.isStd_7091; const Value t307355 = element(t307354, G.sheet9_7017); call(t307355, t307354, nullptr, uint32_t(0)); }); set(b_124565, NM(2612), t307356, SITE(208710)); t307356; });
}
return undefined;
}
// function 197033
Value w24152(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307465 = ({ const Value t307464 = get(G.S43_6792, NM(2558), SITE(208826)); !truthy(t307464) ? t307464 : get(G.host4_6773, NM(2220), SITE(208827)); }); truthy(t307465) ? t307465 : null; });
}
// function 197078
Value w24168(const Call& c) { (void)c;     Value l_124628 = c[0]; Value n3_124629 = c[1]; 
return listed({n3_124629, get(l_124628, NM(91), SITE(208917))});
}
// heatBest 197247
Value w24177(const Call& c) { Globals& G = *now_; (void)c;     Value id_124638 = c[0]; Value t307584 = c[1]; if (t307584.undef()) t307584 = get(G.S43_6792, NM(677), SITE(208951)); Value level2_124639 = t307584; 
return ({ const Value t307585 = G.store4_5158; ({ const Value t307586[] = {({ const Value t307587[] = {id_124638, level2_124639}; call(G.heatKey_7138, undefined, t307587, uint32_t(2)); }), null}; invoke(t307585, NM(75), SITE(208952), t307586, uint32_t(2)); }); });
}
// function 197530
Value w24251(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t307944 = true; set(G.S43_6792, NM(1878), Value(t307944), SITE(209191)); t307944; });
(void)({ const Value t307945 = G.host4_6773; ({ const Value t307946[] = {TX(5200), made(SHAPE(107), {Value(0.0)})}; invoke(t307945, NM(2539), SITE(209192), t307946, uint32_t(2)); }); });
return undefined;
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)f14, "leafwork.js:26 make"},
{(const void*)f21, "leafwork.js:28 keep4"},
{(const void*)w54, "roadshape.js:67 function"},
{(const void*)f63, "paint.js:109 r4"}, {(const void*)w63, "paint.js:109 r4"},
{(const void*)f134, "traffic.js:442 ustail"},
{(const void*)f244, "carart.js:1352 curve9"},
{(const void*)f385, "mould.js:21 set8"},
{(const void*)w402, "mould.js:34 closePath"},
{(const void*)w490, "germanyview.js:107 function"},
{(const void*)f523, "germanydom.js:98 mast"},
{(const void*)f527, "pumproofs.js:57 plate3"},
{(const void*)f839, "townfolk.js:56 dressed"},
{(const void*)f919, "roadsolid.js:26 inside5"},
{(const void*)f961, "figure.js:156 alone"},
{(const void*)w1102, "fauna.js:189 function"},
{(const void*)w1202, "stationroom.js:79 function"},
{(const void*)f1236, "stationkinds.js:155 slabPosts"},
{(const void*)w1253, "roadstop.js:34 function"},
{(const void*)w1293, "restplace.js:26 function"},
{(const void*)w1376, "stationlocal.js:69 n"},
{(const void*)w1429, "stationlocal.js:108 function"},
{(const void*)g1442, "stationlocal.js:113 function"}, {(const void*)w1442, "stationlocal.js:113 function"},
{(const void*)w1476, "stationlocal.js:128 function"},
{(const void*)g1642, "stationwild.js:55 function"}, {(const void*)w1642, "stationwild.js:55 function"},
{(const void*)g1653, "stationwild.js:57 function"}, {(const void*)w1653, "stationwild.js:57 function"},
{(const void*)g1670, "stationwild.js:62 function"}, {(const void*)w1670, "stationwild.js:62 function"},
{(const void*)g1704, "stationrest.js:51 function"}, {(const void*)w1704, "stationrest.js:51 function"},
{(const void*)f1772, "stationmoonrest.js:13 R6"},
{(const void*)w1898, "stationmoon.js:33 function"},
{(const void*)f1971, "roadposts.js:20 pinMark"},
{(const void*)f2076, "crops.js:20 h4"}, {(const void*)w2076, "crops.js:20 h4"},
{(const void*)f2101, "roadcut.js:35 at19"},
{(const void*)w2163, "roadpaint.js:50 function"},
{(const void*)f2337, "roadview.js:419 mouth2"},
{(const void*)f2388, "roadview.js:515 lay5"},
{(const void*)w2519, "roadview.js:759 function"},
{(const void*)f2524, "roadview.js:765 slab4"},
{(const void*)f2547, "roadview.js:827 veh"}, {(const void*)w2547, "roadview.js:827 veh"},
{(const void*)w2565, "roadview.js:856 function"},
{(const void*)w2768, "alpsland.js:78 function"},
{(const void*)w2812, "nevadaview.js:131 function"},
{(const void*)f2829, "nevadaview.js:320 r4"},
{(const void*)w2838, "nevadaview.js:327 Y"},
{(const void*)f2881, "nevadaland.js:107 r4"},
{(const void*)w2898, "nevadaland.js:130 function"},
{(const void*)w3084, "africamarket.js:66 function"},
{(const void*)w3092, "africamarket.js:90 function"},
{(const void*)w3093, "africamarket.js:90 function"},
{(const void*)w3156, "asiaview.js:202 function"},
{(const void*)w3209, "asiaplaces.js:102 function"},
{(const void*)f3218, "asiaplaces.js:126 railway"},
{(const void*)w3227, "asiaplaces.js:137 function"},
{(const void*)w3314, "floridaview.js:305 function"},
{(const void*)f3382, "floridacity.js:13 r4"},
{(const void*)w3387, "floridacity.js:38 function"},
{(const void*)w3519, "mooncity.js:118 function"},
{(const void*)w3525, "mooncity.js:128 function"},
{(const void*)f3560, "mooncity.js:177 t"},
{(const void*)f3589, "mooncity.js:202 apron"}, {(const void*)w3589, "mooncity.js:202 apron"},
{(const void*)w3611, "mooncity.js:231 function"},
{(const void*)f3656, "moonsky.js:85 flash2"},
{(const void*)f3755, "dreamview.js:171 r4"}, {(const void*)w3755, "dreamview.js:171 r4"},
{(const void*)f3791, "japankit.js:169 woods3"},
{(const void*)w3798, "japankit.js:170 function"},
{(const void*)w3839, "japantokyo.js:95 function"},
{(const void*)w3853, "japantokyo.js:131 function"},
{(const void*)f3888, "japantokyo.js:174 zn"}, {(const void*)w3888, "japantokyo.js:174 zn"},
{(const void*)f3899, "japantokyo.js:185 greenboard"},
{(const void*)f3934, "japantokyo.js:237 overCity"}, {(const void*)w3934, "japantokyo.js:237 overCity"},
{(const void*)w3959, "japantowns.js:41 function"},
{(const void*)w3966, "japansights.js:37 function"},
{(const void*)w3968, "japansights.js:39 function"},
{(const void*)w4025, "japanroad.js:31 function"},
{(const void*)f4031, "japanlittles.js:22 robed2"},
{(const void*)f4036, "japancars.js:23 r4"},
{(const void*)f4121, "bridges.js:49 strip6"},
{(const void*)f4143, "earth.js:57 part"},
{(const void*)w4165, "earth.js:77 function"},
{(const void*)f4207, "earth.js:110 lookOf6"},
{(const void*)f4213, "earth.js:126 near14"},
{(const void*)w4316, "sown.js:51 function"},
{(const void*)f4349, "roofs.js:95 p"},
{(const void*)f4360, "roofs.js:152 wordMesh"},
{(const void*)f4392, "borewall.js:7 at19"},
{(const void*)f4448, "sites.js:294 bush2"},
{(const void*)f4463, "sites.js:317 line10"},
{(const void*)f4505, "mend.js:18 over25"},
{(const void*)f4554, "stop.js:41 H7"},
{(const void*)f4589, "form3.js:60 steps2"},
{(const void*)f4661, "form3.js:119 skin4"},
{(const void*)w4761, "houses.js:43 body"},
{(const void*)w4787, "lineup.js:41 tone3"},
{(const void*)f4973, "cliffs.js:15 W9"},
{(const void*)f5042, "skin.js:30 big4"},
{(const void*)w5268, "solid.js:163 function"},
{(const void*)w5290, "rows.js:10 function"},
{(const void*)f5299, "moonview.js:37 moonPools"},
{(const void*)f5511, "board.js:89 lights3"},
{(const void*)w5580, "builder.js:105 function"},
{(const void*)w5591, "builder.js:119 function"},
{(const void*)f5675, "story.js:529 telling"},
{(const void*)w5699, "story.js:535 run9"},
{(const void*)f5708, "story.js:587 away3"}, {(const void*)w5708, "story.js:587 away3"},
{(const void*)f5912, "career.js:761 callAfter"},
{(const void*)w5989, "career.js:932 function"},
{(const void*)f6010, "career.js:1065 d"},
{(const void*)w6032, "shopyard.js:29 wreck"},
{(const void*)w6193, "shopollie.js:89 function"},
{(const void*)f6277, "shophome.js:41 still11"}, {(const void*)w6277, "shophome.js:41 still11"},
{(const void*)w6331, "shophome.js:71 function"},
{(const void*)w6435, "shopshed.js:219 function"},
{(const void*)w6462, "shopshed.js:247 at"},
{(const void*)f6474, "shopshed.js:258 x"},
{(const void*)f6499, "shopshed.js:276 roll6"},
{(const void*)w6537, "shoppaint.js:32 function"},
{(const void*)f6701, "shopdeal.js:95 sold"},
{(const void*)w6794, "storyart.js:153 function"},
{(const void*)f6818, "main.js:38 moveTo"},
{(const void*)w6960, "units.js:23 s"},
{(const void*)w7108, "draw.js:293 function"},
{(const void*)w7254, "dials2.js:235 back"},
{(const void*)w7272, "dials2.js:288 function"},
{(const void*)w7378, "dials.js:58 function"},
{(const void*)w7380, "dials.js:66 function"},
{(const void*)w7452, "dials.js:162 live"},
{(const void*)w7575, "dials.js:416 function"},
{(const void*)w7602, "dials.js:443 function"},
{(const void*)w7767, "clocks.js:251 face7"},
{(const void*)w7860, "ready.js:16 off"},
{(const void*)w7947, "shelter.js:17 noon"},
{(const void*)w8420, "traffic.js:645 lid"},
{(const void*)w8428, "traffic.js:651 function"},
{(const void*)w8440, "traffic.js:663 face"},
{(const void*)w8536, "carlines.js:66 function"},
{(const void*)w8606, "dusk.js:26 function"},
{(const void*)w8740, "young.js:128 rear"},
{(const void*)w8747, "young.js:211 front"},
{(const void*)w8871, "street.js:110 rear"},
{(const void*)w8910, "street.js:484 rear"},
{(const void*)w8924, "icons.js:5 sec3"},
{(const void*)w8941, "icons.js:34 wheelM"},
{(const void*)w9033, "cars3.js:200 dash"},
{(const void*)w9121, "groupc.js:59 dash"},
{(const void*)w9157, "hoods.js:39 draw"},
{(const void*)w9203, "hoods.js:100 draw"},
{(const void*)w9260, "room.js:52 function"},
{(const void*)w9298, "eight.js:8 function"},
{(const void*)w9370, "blades.js:44 fit"},
{(const void*)w9417, "form.js:37 beginPath"},
{(const void*)w9546, "germanchurches.js:40 draw"},
{(const void*)w9627, "peoples.js:21 id"},
{(const void*)w9629, "peoples.js:21 ec"},
{(const void*)w9768, "alpsview.js:33 function"},
{(const void*)w9872, "alpsview.js:169 race"},
{(const void*)w9925, "germanysights.js:99 function"},
{(const void*)w9946, "germanysights.js:135 viewtower"},
{(const void*)w10005, "germanyland.js:57 function"},
{(const void*)w10047, "germanyland.js:175 function"},
{(const void*)w10207, "groves.js:45 tarAt"},
{(const void*)w10251, "roadside.js:95 r"},
{(const void*)w10282, "tunnelwall.js:15 kitOf4"},
{(const void*)w10361, "shadows.js:10 function"},
{(const void*)w10367, "meadow.js:13 meadow"},
{(const void*)w10439, "roadcars.js:91 function"},
{(const void*)w10444, "roadcars.js:178 pick2"},
{(const void*)w10468, "roadhorn.js:65 horn"},
{(const void*)w10500, "roadfast.js:49 function"},
{(const void*)w10505, "roadfast.js:55 function"},
{(const void*)w10537, "roadclose.js:16 tail"},
{(const void*)w10541, "roadclose.js:41 function"},
{(const void*)w10545, "roadclose.js:46 function"},
{(const void*)w10607, "roadroom.js:39 test"},
{(const void*)w10715, "roadpast.js:25 three"},
{(const void*)w10740, "traffic.js:19 function"},
{(const void*)w10823, "massif.js:11 at"},
{(const void*)w10829, "townlight.js:17 key_"},
{(const void*)w10836, "roadage.js:47 soft_"},
{(const void*)w10852, "roadage.js:57 look"},
{(const void*)w10869, "roadage.js:81 function"},
{(const void*)w10905, "roadage.js:124 function"},
{(const void*)w10961, "figure.js:20 point"},
{(const void*)w10993, "figure.js:53 pour"},
{(const void*)w11085, "fauna.js:13 smooth"},
{(const void*)w11113, "wildkin.js:89 at6"},
{(const void*)w11365, "stationlocal.js:33 table3"},
{(const void*)w11397, "stationmoonrest.js:7 group4"},
{(const void*)g11548, "stationlife.js:97 wait"}, {(const void*)w11548, "stationlife.js:97 wait"},
{(const void*)w11619, "stationlife.js:177 function"},
{(const void*)w11634, "stationlife.js:190 function"},
{(const void*)w11662, "stationlife.js:222 alone"},
{(const void*)f11792, "roadherd.js:47 cost"},
{(const void*)w11802, "roadherd.js:65 function"},
{(const void*)w11866, "shopthings.js:1 robot"},
{(const void*)w12013, "weather.js:99 line"},
{(const void*)w12044, "wild.js:10 when"},
{(const void*)w12060, "wild.js:33 step"},
{(const void*)w12104, "wild.js:112 breath"},
{(const void*)w12111, "wild.js:130 wiper"},
{(const void*)w12258, "shopthings.js:105 can"},
{(const void*)w12279, "shopthings.js:121 function"},
{(const void*)w12304, "shopwrecks.js:4 lift"},
{(const void*)w12423, "roadpaint.js:6 clamp12"},
{(const void*)w12483, "stills.js:24 draw"},
{(const void*)w12566, "alpssights.js:8 wake3"},
{(const void*)w12600, "alpssights.js:59 function"},
{(const void*)f12718, "alpsland.js:41 high4"},
{(const void*)f12720, "alpsland.js:42 up6"},
{(const void*)w12799, "alpslittles.js:56 function"},
{(const void*)w12979, "nevadaview.js:280 tiedhorse"},
{(const void*)w13034, "nevadaland.js:17 badlands"},
{(const void*)w13069, "nevadaland.js:105 LIT5"},
{(const void*)w13083, "nevadaland.js:147 cells2"},
{(const void*)w13132, "nevadathird.js:4 night2"},
{(const void*)w13146, "lap.js:18 floorOf2"},
{(const void*)w13259, "nevadasights.js:130 blimphall"},
{(const void*)w13386, "nevadalittles.js:117 snowshoes"},
{(const void*)w13398, "nevadalittles.js:129 function"},
{(const void*)w13429, "nevadalittles.js:166 roping"},
{(const void*)w13452, "nevadacity.js:7 function"},
{(const void*)w13497, "nevadacity.js:100 rimlodge"},
{(const void*)w13555, "africaplants.js:21 banana"},
{(const void*)w13678, "africalittles.js:65 function"},
{(const void*)w13815, "africaview.js:163 function"},
{(const void*)w13941, "asiaview.js:37 bloom"},
{(const void*)w14008, "asiaview.js:234 level"},
{(const void*)w14104, "asiaview.js:450 function"},
{(const void*)w14124, "asiaplaces.js:16 function"},
{(const void*)w14194, "asiaplaces.js:210 nightmarket"},
{(const void*)w14401, "africa.js:107 species"},
{(const void*)w14406, "africa.js:125 species"},
{(const void*)w14435, "asiabazaar.js:17 greens"},
{(const void*)w14471, "asiabazaar.js:54 stalls"},
{(const void*)w14480, "asiabazaar.js:63 P03"},
{(const void*)w14533, "asia.js:78 ground"},
{(const void*)f14605, "floridaview.js:153 wave2"},
{(const void*)w14654, "floridaview.js:213 conchbar"},
{(const void*)w14694, "floridaview.js:257 pelicanposts"},
{(const void*)w14884, "floridaplaces.js:251 S02"},
{(const void*)w14989, "florida.js:65 function"},
{(const void*)w15063, "moonplace.js:44 domesNear"},
{(const void*)w15095, "moonstamp.js:60 sail"},
{(const void*)w15109, "moonstamp.js:73 furnace"},
{(const void*)w15137, "moontown.js:40 market"},
{(const void*)w15140, "moontown.js:43 sport"},
{(const void*)w15401, "moonstation.js:72 function"},
{(const void*)w15419, "dreamview.js:15 function"},
{(const void*)w15576, "japankit.js:110 season3"},
{(const void*)w15637, "japantokyo.js:190 pierAt"},
{(const void*)w15638, "japantokyo.js:190 function"},
{(const void*)w15771, "japanlittles.js:19 at11"},
{(const void*)w15830, "japanlittles.js:89 kimonos"},
{(const void*)w15886, "japanlittles.js:144 function"},
{(const void*)w15957, "japan.js:61 species"},
{(const void*)w16017, "stamps.js:19 paint"},
{(const void*)f16141, "roofs.js:45 e"},
{(const void*)f16157, "roofs.js:70 f3"},
{(const void*)w16496, "moon.js:4 dim12"},
{(const void*)f16525, "moon.js:48 band7"}, {(const void*)w16525, "moon.js:48 band7"},
{(const void*)w16539, "moon.js:65 ARC"},
{(const void*)w16558, "moon.js:74 function"},
{(const void*)w16559, "moon.js:74 function"},
{(const void*)w16569, "moon.js:89 function"},
{(const void*)w16600, "moon.js:114 function"},
{(const void*)w16674, "moon.js:158 o"},
{(const void*)w16706, "moon.js:167 bridge"},
{(const void*)w16719, "moon.js:175 free"},
{(const void*)w16764, "moon.js:238 put7"},
{(const void*)f16770, "moon.js:242 across4"},
{(const void*)w16801, "form3.js:105 flank3"},
{(const void*)w16821, "houses.js:9 hintOf"},
{(const void*)w16825, "meet.js:1 STRIP"},
{(const void*)w17078, "scene.js:226 function"},
{(const void*)w17112, "scene.js:259 function"},
{(const void*)w17161, "scene.js:299 f3"},
{(const void*)w17225, "scene.js:382 function"},
{(const void*)w17342, "pen.js:38 function"},
{(const void*)w17346, "pen.js:42 function"},
{(const void*)w17406, "out.js:37 rounded"},
{(const void*)f17424, "out.js:62 ring7"},
{(const void*)w17450, "maker.js:22 step"},
{(const void*)w17460, "maker.js:40 paintSky"},
{(const void*)w17473, "mirror.js:19 car"},
{(const void*)w17504, "herd.js:7 beat"},
{(const void*)w17527, "moonview.js:7 constructor"},
{(const void*)w17529, "moonview.js:10 function"},
{(const void*)w17540, "moonview.js:44 constructor"},
{(const void*)w17576, "folk.js:14 pools"},
{(const void*)w17640, "others.js:50 function"},
{(const void*)w17809, "view.js:192 shine_"},
{(const void*)w17836, "cab.js:26 state"},
{(const void*)w17862, "cab.js:77 function"},
{(const void*)w17893, "glass.js:86 crystals"},
{(const void*)w17971, "scene.js:158 constructor"},
{(const void*)w18000, "scene.js:284 skip"},
{(const void*)w18028, "scene.js:392 function"},
{(const void*)w18122, "crash.js:44 step"},
{(const void*)w18186, "ride.js:68 right"},
{(const void*)w18188, "ride.js:80 function"},
{(const void*)w18252, "order.js:4 function"},
{(const void*)w18456, "rivals.js:74 rpm"},
{(const void*)w18525, "evening.js:52 skyOf"},
{(const void*)w18691, "surroundlife.js:41 function"},
{(const void*)w18899, "surround.js:50 function"},
{(const void*)w18924, "surround.js:76 function"},
{(const void*)w18945, "surround.js:98 function"},
{(const void*)w18961, "surround.js:115 function"},
{(const void*)w18973, "surround.js:128 function"},
{(const void*)w19022, "surround.js:166 function"},
{(const void*)w19221, "station.js:240 function"},
{(const void*)w19269, "announcer.js:48 function"},
{(const void*)w19571, "board.js:39 function"},
{(const void*)w19643, "roadaid.js:100 constructor"},
{(const void*)w19739, "tour.js:18 clamp37"},
{(const void*)w19748, "tour.js:31 fresh"},
{(const void*)w19765, "tour.js:64 three"},
{(const void*)w19767, "tour.js:68 giveUp"},
{(const void*)w19835, "tour.js:241 function"},
{(const void*)w19867, "tour.js:290 function"},
{(const void*)f19886, "tour.js:320 lies3"},
{(const void*)w19892, "tilt.js:13 function"},
{(const void*)w19951, "hello.js:50 steer"},
{(const void*)w20042, "others.js:20 fill"},
{(const void*)w20069, "heat.js:37 function"},
{(const void*)w20169, "story.js:127 tease"},
{(const void*)w20188, "story.js:162 act"},
{(const void*)w20335, "story.js:418 title"},
{(const void*)w20484, "career.js:239 atHome"},
{(const void*)w20510, "career.js:276 nameOf2"},
{(const void*)w20618, "career.js:495 function"},
{(const void*)w20687, "career.js:557 function"},
{(const void*)w20719, "career.js:584 mixture"},
{(const void*)w20759, "career.js:633 buyback"},
{(const void*)w20785, "career.js:654 loanSizes"},
{(const void*)w20865, "career.js:974 function"},
{(const void*)w20950, "career.js:1037 function"},
{(const void*)w21092, "shopyard.js:4 css9"},
{(const void*)w21106, "shoprudy.js:63 function"},
{(const void*)w21204, "shopway.js:21 constructor"},
{(const void*)w21221, "shopollie.js:1 PARK"},
{(const void*)w21227, "shopollie.js:1 covered"},
{(const void*)w21370, "shopollie.js:179 function"},
{(const void*)w21548, "shophome.js:90 function"},
{(const void*)w21694, "shopshed.js:94 loader"},
{(const void*)w21838, "shoplife.js:28 at"},
{(const void*)w22115, "shopview.js:13 function"},
{(const void*)w22173, "shopdeal.js:42 back"},
{(const void*)w22202, "shopdeal.js:83 function"},
{(const void*)w22326, "firstplaces.js:95 function"},
{(const void*)w22329, "firstplaces.js:103 spots"},
{(const void*)w22362, "firstplaces.js:155 all"},
{(const void*)w22374, "firstevening.js:7 rng8"},
{(const void*)w22456, "firstevening.js:169 function"},
{(const void*)w22512, "tin.js:47 frame"},
{(const void*)w22536, "tin.js:92 function"},
{(const void*)w22570, "lastweek.js:48 cross"},
{(const void*)w22596, "lastweek.js:87 function"},
{(const void*)w22728, "weekcard.js:140 lock"},
{(const void*)w22741, "weekcard.js:147 function"},
{(const void*)f22857, "storyart.js:34 hand7"},
{(const void*)w23053, "storyart.js:158 pit2"},
{(const void*)w23058, "storyart.js:162 ruled"},
{(const void*)w23155, "storyart.js:203 function"},
{(const void*)w23273, "storyview.js:33 put"},
{(const void*)w23340, "roadpages.js:57 function"},
{(const void*)w23358, "roadcards.js:38 back"},
{(const void*)w23379, "roadcards.js:57 sitters"},
{(const void*)w23414, "roadcards.js:81 function"},
{(const void*)w23415, "roadcards.js:81 function"},
{(const void*)w23565, "careerview.js:163 row"},
{(const void*)w23656, "careerview.js:264 diary"},
{(const void*)w23702, "main.js:14 $"},
{(const void*)w23718, "main.js:43 function"},
{(const void*)w23725, "main.js:58 function"},
{(const void*)w23791, "main.js:245 function"},
{(const void*)w23829, "main.js:284 nudge"},
{(const void*)w24033, "main.js:459 footwork"},
{(const void*)w24098, "main.js:520 function"},
{(const void*)w24152, "main.js:552 function"},
{(const void*)w24168, "main.js:558 function"},
{(const void*)w24177, "main.js:583 heatBest"},
{(const void*)w24251, "main.js:633 function"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
