#include "game.hpp"
// make 9142
Value f14(Value name_8694, Value sh4_8695, double s2_8696) { Globals& G = *now_; 
Value kind3_8697 = element(G.KIND2_273, name_8694); Value out10_8698 = made(SHAPE(2), {Value(array()), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), Value(array()), Value(array())});
if (!truthy(kind3_8697)) {
return null;
}
Value all6_8699 = ({ const Value t162 = get(sh4_8695, NM(51), SITE(101)); truthy(t162) ? t162 : listed({sh4_8695}); }); Value low9_8700 = (truthy(get(sh4_8695, NM(52), SITE(103))) ? element(({ const Value t163[] = {listed({get(sh4_8695, NM(52), SITE(102))})}; call(G.box_278, undefined, t163, uint32_t(1)); }), 3.0) : Value(((equal(name_8694, TX(24)) || equal(kind3_8697, TX(25))) ? 0.0 : 0.1))); Value leafy_8702 = (equal(lengthOf(all6_8699, SITE(105)), Value(1.0)) ? all6_8699 : ({ const Value t164 = all6_8699; ({ const Value t165[] = {Value(function(w16, "", 1, {name_8694, kind3_8697, sh4_8695, all6_8699}, 2))}; invoke(t164, NM(70), SITE(104), t165, uint32_t(1)); }); })); Value wood5_8703 = (less(lengthOf(all6_8699, SITE(107)), Value(1.0), 1) ? ({ const Value t166 = all6_8699; ({ const Value t167[] = {Value(function(w17, "", 1, {sh4_8695, all6_8699, name_8694, kind3_8697}, 2))}; invoke(t166, NM(70), SITE(106), t167, uint32_t(1)); }); }) : Value(array()));
if (!truthy(lengthOf(leafy_8702, SITE(108)))) {
return null;
}
const Value t169 = listOf(({ const Value t168[] = {leafy_8702}; call(G.box_278, undefined, t168, uint32_t(1)); })); Value x02_8704 = element(t169, 0.0); Value x12_8705 = element(t169, 1.0); Box* y02_8706 = box(element(t169, 2.0)); Value y12_8707 = element(t169, 3.0);
if (!truthy(get(sh4_8695, NM(51), SITE(109)))) {
(void)(y02_8706->v = Value(Jmax(num(y02_8706->v), num(low9_8700))));
}
double W9_8708 = (num(x12_8705) - num(x02_8704)); double H7_8709 = (num(y12_8707) - num(y02_8706->v));
if (equal(name_8694, TX(26))) {
{
Value core2_8730 = Value(array());
{ double e_8735 = 0.0;
for (; (e_8735 <= 14.0); (e_8735 = (e_8735 + 1.0))) {
{
double u_8736 = (e_8735 / 14.0);
(void)({ const Value t171 = core2_8730; ({ const Value t172[] = {listed({({ const Value t173[] = {x02_8704, x12_8705, Value((0.1 + (0.8 * u_8736)))}; call(G.mix3_265, undefined, t173, uint32_t(3)); }), ({ Value t175 = y02_8706->v; add(t175, Value((H7_8709 * ({ double t174 = ((0.12 + (0.34 * std::sin((M_PI * u_8736)))) + (truthy(double(i32(e_8735) & i32(1.0))) ? 0.09 : 0.0)); (t174 + (0.06 * num(f20(Value(e_8735), 1.0, s2_8696)))); })))); })})}; invoke(t171, NM(2), SITE(110), t172, uint32_t(1)); }); });
}
} }
{ double e_8737 = 8.0;
for (; (e_8737 >= 0.0); (e_8737 = (e_8737 - 1.0))) {
(void)({ const Value t177 = core2_8730; ({ const Value t178[] = {listed({({ const Value t179[] = {x02_8704, x12_8705, Value((0.2 + ((0.6 * e_8737) / 8.0)))}; call(G.mix3_265, undefined, t179, uint32_t(3)); }), add(y02_8706->v, Value((H7_8709 * 0.03)))})}; invoke(t177, NM(2), SITE(111), t178, uint32_t(1)); }); });
} }
(void)({ const Value t180 = get(out10_8698, NM(65), SITE(112)); ({ const Value t181[] = {core2_8730, ({ const Value t182 = core2_8730; ({ const Value t183[] = {Value(function(w24, "", 1, {Value(reinterpret_cast<uint64_t>(y02_8706), 0)}, 2))}; invoke(t182, NM(16), SITE(113), t183, uint32_t(1)); }); })}; invoke(t180, NM(2), SITE(114), t181, uint32_t(2)); }); });
{ double i_8740 = 0.0;
for (; (i_8740 < 54.0); (i_8740 = (i_8740 + 1.0))) {
{
Value x_8741 = ({ const Value t185[] = {x02_8704, x12_8705, Value((0.07 + (0.86 * num(f20(Value(i_8740), 3.0, s2_8696)))))}; call(G.mix3_265, undefined, t185, uint32_t(3)); }); Value y_8742 = ({ Value t186 = y02_8706->v; add(t186, Value((H7_8709 * (0.26 + (0.62 * num(f20(Value(i_8740), 4.0, s2_8696))))))); }); double w_8743 = (W9_8708 * (0.022 + (0.016 * num(f20(Value(i_8740), 5.0, s2_8696))))); double u_8744 = (H7_8709 * (0.075 + (0.05 * num(f20(Value(i_8740), 6.0, s2_8696))))); double up6_8745 = ((num(y_8742) - num(y02_8706->v)) / H7_8709);
if ((!truthy(f18(x_8741, y_8742, y02_8706, leafy_8702)) || !truthy(f18(x_8741, add(y_8742, Value((u_8744 * 0.8))), y02_8706, leafy_8702)))) {
continue;
}
Value l_8746 = f23(x_8741, y_8742, w_8743, u_8744);
if ((Jmod(i_8740, 3.0) == 0.0)) {
{
(void)({ const Value t187 = get(out10_8698, NM(65), SITE(115)); ({ const Value t188[] = {l_8746}; invoke(t187, NM(2), SITE(116), t188, uint32_t(1)); }); });
continue;
}
}
for (Walk t189(listed({Value(0.0), Value(1.0)})); t189.next();) { Value o_8747 = t189.now();
if (({ Value t190 = f20(Value(i_8740), 7.0, s2_8696); less(t190, Value(((up6_8745 * 0.9) + (0.45 * ((truthy(o_8747) ? (num(x_8741) - num(x02_8704)) : (num(x12_8705) - num(x_8741))) / W9_8708)))), 0); })) {
(void)({ const Value t191 = element(((Jmod(i_8740, 3.0) == 1.0) ? get(out10_8698, NM(66), SITE(117)) : get(out10_8698, NM(67), SITE(118))), o_8747); ({ const Value t192[] = {l_8746}; invoke(t191, NM(2), SITE(119), t192, uint32_t(1)); }); });
}
}
}
} }
}
} else {
if (equal(kind3_8697, TX(27))) {
{
for (Walk t193(({ const Value t196 = ({ const Value t195 = get(sh4_8695, NM(54), SITE(120)); truthy(t195) ? t195 : Value(array()); }); invoke(t196, NM(71), SITE(121), nullptr, uint32_t(0)); })); t193.next();) { const Value t194 = listOf(t193.now()); Value n3_8748 = element(t194, 0.0); Value f3_8749 = element(t194, 1.0);
{
bool low__8751 = (std::sin(num(get(f3_8749, NM(60), SITE(122)))) < 0.1);
if (truthy(({ const Value t197 = get(f3_8749, NM(64), SITE(123)); truthy(t197) ? t197 : Value((low__8751 && less(get(f3_8749, NM(62), SITE(124)), Value(1.0), 1))); }))) {
{
Value l_8756 = listed({listed({Value(({ Value t199 = get(f3_8749, NM(7), SITE(125)); (num(t199) - (({ double t198 = std::cos(num(get(f3_8749, NM(60), SITE(126)))); (t198 * num(get(f3_8749, NM(61), SITE(127)))); }) * 0.1)); })), Value(({ Value t201 = get(f3_8749, NM(8), SITE(128)); (num(t201) - (({ double t200 = std::sin(num(get(f3_8749, NM(60), SITE(129)))); (t200 * num(get(f3_8749, NM(61), SITE(130)))); }) * 0.1)); }))})}); double N9_8757 = (num(get(f3_8749, NM(63), SITE(131))) * 2.0);
{ double e_8758 = 0.0;
for (; (e_8758 <= N9_8757); (e_8758 = (e_8758 + 1.0))) {
(void)({ const Value t203 = l_8756; ({ const Value t204[] = {({ double t205 = ((e_8758 / N9_8757) - 0.5); f25(t205, (truthy(double(i32(e_8758) & i32(1.0))) ? 0.62 : (truthy(get(f3_8749, NM(64), SITE(132))) ? 0.84 : 0.96)), f3_8749); })}; invoke(t203, NM(2), SITE(133), t204, uint32_t(1)); }); });
} }
(void)({ const Value t206 = get(out10_8698, NM(65), SITE(134)); ({ const Value t207[] = {l_8756}; invoke(t206, NM(2), SITE(135), t207, uint32_t(1)); }); });
continue;
}
}
double N8_8752 = (less(get(f3_8749, NM(62), SITE(136)), Value(1.0), 1) ? 4.0 : 1.0);
{ double e_8759 = 0.0;
for (; (e_8759 < N8_8752); (e_8759 = (e_8759 + 1.0))) {
{
double u_8760 = (((e_8759 + 0.5) / N8_8752) - 0.5);
(void)({ const Value t209 = get(out10_8698, NM(65), SITE(137)); ({ const Value t210[] = {listed({f25(u_8760, 0.0, f3_8749), f25((u_8760 - 0.07), 0.5, f3_8749), f25(u_8760, 0.84, f3_8749), f25((u_8760 + 0.05), 0.5, f3_8749)})}; invoke(t209, NM(2), SITE(138), t210, uint32_t(1)); }); });
}
} }
if ((!low__8751 || (Jmod(num(n3_8748), 3.0) == 0.0))) {
for (Walk t211(listed({Value(0.0), Value(1.0)})); t211.next();) { Value o_8761 = t211.now();
{
double d_8762 = ((({ double t212 = (truthy(o_8761) ? 1.0 : (-1.0)); (t212 * (std::cos(num(get(f3_8749, NM(60), SITE(139)))) + 0.0001)); }) > (-0.35)) ? 1.0 : 0.0);
if (!truthy(d_8762)) {
continue;
}
{ double e_8763 = 0.0;
for (; ({ double t214 = e_8763; (t214 < (less(get(f3_8749, NM(62), SITE(140)), Value(1.0), 1) ? 3.0 : 1.0)); }); (e_8763 = (e_8763 + 1.0))) {
{
double u_8764 = (less(get(f3_8749, NM(62), SITE(141)), Value(1.0), 1) ? ({ double t215 = (truthy(o_8761) ? (-1.0) : 1.0); (t215 * (0.1 + (0.13 * e_8763))); }) : 0.2);
(void)({ const Value t216 = element(get(out10_8698, NM(66), SITE(142)), o_8761); ({ const Value t217[] = {listed({f25(u_8764, 0.3, f3_8749), f25((u_8764 - 0.04), 0.6, f3_8749), f25(u_8764, 0.8, f3_8749), f25((u_8764 + 0.04), 0.6, f3_8749)})}; invoke(t216, NM(2), SITE(143), t217, uint32_t(1)); }); });
}
} }
}
}
}
}
}
}
} else {
if (equal(kind3_8697, TX(28))) {
{
double r4_8765 = (Jmin(W9_8708, (H7_8709 * 1.3)) * ((equal(name_8694, TX(24)) || equal(name_8694, TX(29))) ? 0.17 : 0.135)); double G23_8766 = (r4_8765 * 1.55);
double i_8767 = 0.0;
{ Value gy_8768 = add(y02_8706->v, Value((r4_8765 * 0.5)));
for (; less(gy_8768, y12_8707, 0); (void)(gy_8768 = add(gy_8768, Value((G23_8766 * 0.8))))) {
{ Value gx_8769 = ({ Value t220 = add(x02_8704, Value((r4_8765 * 0.4))); add(t220, Value(((double(i32(i_8767) & i32(1.0)) * G23_8766) * 0.5))); });
for (; less(gx_8769, x12_8705, 0); (void)(gx_8769 = add(gx_8769, Value(G23_8766)))) {
{
(i_8767 = (i_8767 + 1.0));
Value cx_8770 = ({ Value t221 = gx_8769; add(t221, Value((((num(f20(Value(i_8767), 1.0, s2_8696)) - 0.5) * G23_8766) * 1.15))); }); Value cy_8771 = ({ Value t222 = gy_8768; add(t222, Value((((num(f20(Value(i_8767), 2.0, s2_8696)) - 0.5) * G23_8766) * 1.2))); });
if ((!truthy(f18(cx_8770, cy_8771, y02_8706, leafy_8702)) || less(f20(Value(i_8767), 3.0, s2_8696), Value(0.2), 0))) {
continue;
}
double R6_8772 = (r4_8765 * (0.55 + (0.85 * num(f20(Value(i_8767), 4.0, s2_8696))))); double up6_8773 = ((num(cy_8771) - num(y02_8706->v)) / H7_8709);
if (truthy(({ const Value t223 = f18(cx_8770, Value((num(cy_8771) - (R6_8772 * 0.5))), y02_8706, leafy_8702); !truthy(t223) ? t223 : Value(less(f20(Value(i_8767), 5.0, s2_8696), Value((1.05 - (0.5 * up6_8773))), 0)); }))) {
{
Value l_8774 = Value(array()); double tilt2_8775 = ((num(f20(Value(i_8767), 8.0, s2_8696)) - 0.5) * 0.5); double A3_8776 = (1.08 + (0.16 * num(f20(Value(i_8767), 7.0, s2_8696)))); double B14_8777 = (0.84 - (0.22 * num(f20(Value(i_8767), 9.0, s2_8696))));
{ double e_8778 = 0.0;
for (; (e_8778 <= 5.0); (e_8778 = (e_8778 + 1.0))) {
{
double a2_8779 = (M_PI * (A3_8776 + ((B14_8777 * e_8778) / 5.0)));
(void)({ const Value t225 = l_8774; ({ const Value t226[] = {listed({add(cx_8770, Value((std::cos(a2_8779) * R6_8772))), add(add(cy_8771, Value(((std::sin(a2_8779) * R6_8772) * 0.74))), Value(((std::cos(a2_8779) * R6_8772) * tilt2_8775)))})}; invoke(t225, NM(2), SITE(144), t226, uint32_t(1)); }); });
}
} }
{ double e_8780 = 4.0;
for (; (e_8780 > 0.0); (e_8780 = (e_8780 - 1.0))) {
{
double a2_8781 = (M_PI * (A3_8776 + ((B14_8777 * e_8780) / 5.0))); Value v_8782 = ({ Value t229 = listed({Value(0.5), Value(0.38), Value(0.56), Value(0.4)}); element(t229, double(i32(({ double t228 = e_8780; (t228 + i_8767); })) & i32(3.0))); });
(void)({ const Value t230 = l_8774; ({ const Value t231[] = {listed({add(cx_8770, Value(((std::cos(a2_8781) * R6_8772) * 0.9))), add(add(cy_8771, Value(((std::sin(a2_8781) * R6_8772) * num(v_8782)))), Value(((std::cos(a2_8781) * R6_8772) * tilt2_8775)))})}; invoke(t230, NM(2), SITE(145), t231, uint32_t(1)); }); });
}
} }
(void)({ const Value t232 = get(out10_8698, NM(65), SITE(146)); ({ const Value t233[] = {f21(cx_8770, cy_8771, l_8774, y02_8706, leafy_8702)}; invoke(t232, NM(2), SITE(147), t233, uint32_t(1)); }); });
}
}
for (Walk t234(listed({Value(0.0), Value(1.0)})); t234.next();) { Value o_8783 = t234.now();
{
double d_8784 = (truthy(o_8783) ? 1.0 : (-1.0)); Value side8_8785 = ({ const Value t235[] = {Value((0.5 + ((d_8784 * (num(cx_8770) - (num(add(x02_8704, x12_8705)) / 2.0))) / W9_8708)))}; call(G.clamp4_264, undefined, t235, uint32_t(1)); });
if (({ Value t236 = f20(Value(i_8767), 6.0, s2_8696); less(t236, Value(((0.16 + (0.5 * up6_8773)) + (0.42 * num(side8_8785)))), 1); })) {
continue;
}
Value l_8786 = Value(array()); double m3_8787 = (M_PI * (0.5 - (d_8784 * 0.13)));
{ double e_8788 = 0.0;
for (; (e_8788 <= 5.0); (e_8788 = (e_8788 + 1.0))) {
{
double a2_8789 = (m3_8787 + (((e_8788 / 5.0) - 0.5) * 2.1));
(void)({ const Value t238 = l_8786; ({ const Value t239[] = {listed({add(cx_8770, Value(((std::cos(a2_8789) * R6_8772) * (truthy(double(i32(e_8788) & i32(1.0))) ? 1.02 : 0.86)))), add(cy_8771, Value(((std::sin(a2_8789) * R6_8772) * (truthy(double(i32(e_8788) & i32(1.0))) ? 0.84 : 0.7))))})}; invoke(t238, NM(2), SITE(148), t239, uint32_t(1)); }); });
}
} }
{ double e_8790 = 4.0;
for (; (e_8790 > 0.0); (e_8790 = (e_8790 - 1.0))) {
{
double a2_8791 = (m3_8787 + (((e_8790 / 5.0) - 0.5) * 2.1));
(void)({ const Value t241 = l_8786; ({ const Value t242[] = {listed({add(cx_8770, Value(((std::cos(a2_8791) * R6_8772) * 0.6))), add(cy_8771, Value(((std::sin(a2_8791) * R6_8772) * (truthy(double(i32(e_8790) & i32(1.0))) ? 0.34 : 0.44))))})}; invoke(t241, NM(2), SITE(149), t242, uint32_t(1)); }); });
}
} }
(void)({ const Value t243 = element(get(out10_8698, NM(66), SITE(150)), o_8783); ({ const Value t244[] = {f21(cx_8770, cy_8771, l_8786, y02_8706, leafy_8702)}; invoke(t243, NM(2), SITE(151), t244, uint32_t(1)); }); });
}
}
{ double e_8792 = 0.0;
for (; (e_8792 < 2.0); (e_8792 = (e_8792 + 1.0))) {
{
double a2_8793 = ({ Value t247 = ({ double t246 = i_8767; f20(Value(t246), (10.0 + e_8792), s2_8696); }); (num(t247) * G.TAU4_272); }); Value x_8794 = add(cx_8770, Value(((std::cos(a2_8793) * R6_8772) * 1.05))); Value y_8795 = add(cy_8771, Value(((std::sin(a2_8793) * R6_8772) * 0.8))); double q2_8796 = (r4_8765 * (0.15 + (0.08 * num(({ double t248 = i_8767; f20(Value(t248), (14.0 + e_8792), s2_8696); }))))); double t_8797 = (num(({ double t249 = i_8767; f20(Value(t249), (17.0 + e_8792), s2_8696); })) * 3.0);
if (!truthy(f18(x_8794, y_8795, y02_8706, leafy_8702))) {
continue;
}
Value l_8798 = listed({listed({Value((num(x_8794) - (std::cos(t_8797) * q2_8796))), Value((num(y_8795) - (std::sin(t_8797) * q2_8796)))}), listed({add(x_8794, Value(((std::sin(t_8797) * q2_8796) * 0.5))), Value((num(y_8795) - ((std::cos(t_8797) * q2_8796) * 0.5)))}), listed({add(x_8794, Value((std::cos(t_8797) * q2_8796))), add(y_8795, Value(((std::sin(t_8797) * q2_8796) * 1.3)))})});
if (({ double t251 = ((num(y_8795) - num(y02_8706->v)) / H7_8709); (t251 > (0.3 + (0.4 * num(({ double t250 = i_8767; f20(Value(t250), (20.0 + e_8792), s2_8696); }))))); })) {
for (Walk t252(listed({Value(0.0), Value(1.0)})); t252.next();) { Value o_8799 = t252.now();
{
if (less(({ const Value t253[] = {Value((0.5 + (({ double t254 = (truthy(o_8799) ? 1.0 : (-1.0)); (t254 * (num(x_8794) - (num(add(x02_8704, x12_8705)) / 2.0))); }) / W9_8708)))}; call(G.clamp4_264, undefined, t253, uint32_t(1)); }), Value(0.35), 1)) {
(void)({ const Value t255 = element(get(out10_8698, NM(67), SITE(152)), o_8799); ({ const Value t256[] = {l_8798}; invoke(t255, NM(2), SITE(153), t256, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t257 = get(out10_8698, NM(65), SITE(154)); ({ const Value t258[] = {l_8798}; invoke(t257, NM(2), SITE(155), t258, uint32_t(1)); }); });
}
}
} }
}
} }
} }
(void)({ const Value t259 = leafy_8702; ({ const Value t260[] = {Value(function(w26, "", 2, {Value(r4_8765), Value(reinterpret_cast<uint64_t>(y02_8706), 0), Value(H7_8709), wood5_8703, out10_8698, Value(s2_8696), leafy_8702}, 2))}; invoke(t259, NM(21), SITE(156), t260, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8697, TX(30))) {
{
double n3_8823 = ((H7_8709 > 0.7) ? 9.0 : 6.0);
{ double i_8824 = 0.0;
for (; (i_8824 < n3_8823); (i_8824 = (i_8824 + 1.0))) {
{
Value y_8825 = ({ Value t263 = y02_8706->v; add(t263, Value((H7_8709 * (0.04 + ((0.88 * ({ double t262 = i_8824; (t262 + (0.35 * num(f20(Value(i_8824), 1.0, s2_8696)))); })) / n3_8823))))); }); Value g_8826 = ({ const Value t264[] = {leafy_8702, y_8825, Value(1.0)}; call(G.span2_279, undefined, t264, uint32_t(3)); });
if (!truthy(g_8826)) {
continue;
}
const Value t265 = listOf(g_8826); Value a2_8827 = element(t265, 0.0); Value b_8828 = element(t265, 1.0); double w_8829 = (num(b_8828) - num(a2_8827)); double mid6_8830 = (num(add(a2_8827, b_8828)) / 2.0); double d_8831 = ((H7_8709 / n3_8823) * 0.5);
if ((w_8829 < 0.03)) {
continue;
}
double k_8832 = double(i32(Jmax(4.0, Jround((w_8829 / 0.035)))) | i32(1.0)); Value l_8833 = Value(array());
{ double e_8834 = 0.0;
for (; (e_8834 <= k_8832); (e_8834 = (e_8834 + 1.0))) {
{
double u_8835 = (e_8834 / k_8832);
(void)({ const Value t267 = l_8833; ({ const Value t268[] = {listed({({ const Value t269[] = {a2_8827, b_8828, Value((0.05 + (0.9 * u_8835)))}; call(G.mix3_265, undefined, t269, uint32_t(3)); }), add(add(y_8825, Value(((d_8831 * 0.5) * std::sin((M_PI * u_8835))))), Value((d_8831 * 0.1)))})}; invoke(t267, NM(2), SITE(157), t268, uint32_t(1)); }); });
}
} }
{ double e_8836 = k_8832;
for (; (e_8836 >= 0.0); (e_8836 = (e_8836 - 1.0))) {
{
double u_8837 = (e_8836 / k_8832);
(void)({ const Value t271 = l_8833; ({ const Value t272[] = {listed({({ const Value t273[] = {a2_8827, b_8828, Value((0.05 + (0.9 * u_8837)))}; call(G.mix3_265, undefined, t273, uint32_t(3)); }), Value(({ Value t276 = add(y_8825, Value(((d_8831 * 0.5) * std::sin((M_PI * u_8837))))); (num(t276) - ({ double t275 = (d_8831 * (truthy(double(i32(e_8836) & i32(1.0))) ? 0.95 : 0.3)); (t275 * (0.7 + (0.5 * num(f20(Value(({ double t274 = (i_8824 * 20.0); (t274 + e_8836); })), 2.0, s2_8696))))); })); }))})}; invoke(t271, NM(2), SITE(158), t272, uint32_t(1)); }); });
}
} }
(void)({ const Value t277 = get(out10_8698, NM(65), SITE(159)); ({ const Value t278[] = {({ const Value t279 = l_8833; ({ const Value t280[] = {Value(function(w29, "", 1, {Value(mid6_8830), Value(reinterpret_cast<uint64_t>(y02_8706), 0), leafy_8702}, 2))}; invoke(t279, NM(16), SITE(160), t280, uint32_t(1)); }); })}; invoke(t277, NM(2), SITE(161), t278, uint32_t(1)); }); });
for (Walk t281(listed({Value(0.0), Value(1.0)})); t281.next();) { Value o_8839 = t281.now();
{
double D11_8840 = (truthy(o_8839) ? 1.0 : (-1.0)); Value E2_8841 = (truthy(o_8839) ? b_8828 : a2_8827);
{ double e_8842 = 0.0;
for (; (e_8842 < 3.0); (e_8842 = (e_8842 + 1.0))) {
{
double u_8843 = ({ double t284 = (0.1 + (0.3 * e_8842)); (t284 + (0.12 * num(f20(Value(({ double t283 = (i_8824 * 9.0); (t283 + e_8842); })), 3.0, s2_8696)))); }); Value x_8844 = ({ const Value t285[] = {E2_8841, Value(mid6_8830), Value(u_8843)}; call(G.mix3_265, undefined, t285, uint32_t(3)); }); double z_8845 = (w_8829 * 0.15); Value v_8846 = add(y_8825, Value((d_8831 * (0.95 + (0.5 * u_8843)))));
if (truthy(f18(x_8844, v_8846, y02_8706, leafy_8702))) {
(void)({ const Value t286 = element(get(out10_8698, NM(66), SITE(162)), o_8839); ({ const Value t287[] = {f21(x_8844, v_8846, listed({listed({Value((num(x_8844) - (D11_8840 * z_8845))), add(v_8846, Value((d_8831 * 0.34)))}), listed({add(x_8844, Value(((D11_8840 * z_8845) * 0.2))), add(v_8846, Value((d_8831 * 0.12)))}), listed({add(x_8844, Value(((D11_8840 * z_8845) * 0.9))), Value((num(v_8846) - (d_8831 * 0.34)))}), listed({add(x_8844, Value(((D11_8840 * z_8845) * 0.1))), Value((num(v_8846) - (d_8831 * 0.16)))}), listed({Value((num(x_8844) - ((D11_8840 * z_8845) * 0.5))), add(v_8846, Value((d_8831 * 0.06)))})}), y02_8706, leafy_8702)}; invoke(t286, NM(2), SITE(163), t287, uint32_t(1)); }); });
}
}
} }
}
}
}
} }
}
} else {
if (equal(kind3_8697, TX(31))) {
{
(void)({ const Value t288 = leafy_8702; ({ const Value t289[] = {Value(function(w30, "", 2, {low9_8700, sh4_8695, out10_8698, Value(s2_8696)}, 2))}; invoke(t288, NM(21), SITE(164), t289, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8697, TX(32))) {
{
{ double i_8876 = 0.0;
for (; (i_8876 < 34.0); (i_8876 = (i_8876 + 1.0))) {
{
Value y_8877 = ({ const Value t291[] = {add(y02_8706->v, Value(0.03)), Value((num(y12_8707) - 0.1)), Value((i_8876 / 34.0))}; call(G.mix3_265, undefined, t291, uint32_t(3)); }); Value g_8878 = ({ const Value t292[] = {leafy_8702, y_8877, Value(1.0)}; call(G.span2_279, undefined, t292, uint32_t(3)); });
if (!truthy(g_8878)) {
continue;
}
double u_8879 = (0.1 + (0.8 * num(f20(Value(i_8876), 1.0, s2_8696)))); Value x_8880 = ({ const Value t293[] = {element(g_8878, 0.0), element(g_8878, 1.0), Value(u_8879)}; call(G.mix3_265, undefined, t293, uint32_t(3)); }); double w_8881 = (({ Value t294 = element(g_8878, 1.0); (num(t294) - num(element(g_8878, 0.0))); }) * 0.09); double z_8882 = (0.05 + (0.05 * num(f20(Value(i_8876), 2.0, s2_8696)))); Value l_8883 = f21(x_8880, y_8877, listed({listed({Value((num(x_8880) - (w_8881 * 0.4))), Value((num(y_8877) - (z_8882 * 0.5)))}), listed({Value((num(x_8880) - w_8881)), add(y_8877, Value((z_8882 * 0.2)))}), listed({add(x_8880, Value((w_8881 * 0.2))), add(y_8877, Value(z_8882))}), listed({add(x_8880, Value(w_8881)), add(y_8877, Value((z_8882 * 0.1)))})}), y02_8706, leafy_8702);
if ((Jmod(i_8876, 3.0) == 0.0)) {
(void)({ const Value t295 = get(out10_8698, NM(65), SITE(165)); ({ const Value t296[] = {l_8883}; invoke(t295, NM(2), SITE(166), t296, uint32_t(1)); }); });
} else {
for (Walk t297(listed({Value(0.0), Value(1.0)})); t297.next();) { Value o_8884 = t297.now();
if (((truthy(o_8884) ? u_8879 : (1.0 - u_8879)) > 0.45)) {
(void)({ const Value t298 = element(get(out10_8698, NM(66), SITE(167)), o_8884); ({ const Value t299[] = {l_8883}; invoke(t298, NM(2), SITE(168), t299, uint32_t(1)); }); });
}
}
}
}
} }
}
} else {
if (equal(kind3_8697, TX(33))) {
{
for (Walk t300((truthy(lengthOf(leafy_8702, SITE(169))) ? leafy_8702 : all6_8699)); t300.next();) { Value l_8885 = t300.now();
{
const Value t302 = listOf(({ const Value t301[] = {listed({l_8885})}; call(G.box_278, undefined, t301, uint32_t(1)); })); Value a2_8886 = element(t302, 0.0); Value b_8887 = element(t302, 1.0); Value d_8888 = element(t302, 2.0); Value e_8889 = element(t302, 3.0);
if (({ double t303 = (num(e_8889) - num(d_8888)); (t303 < ((num(b_8887) - num(a2_8886)) * 0.8)); })) {
continue;
}
double N8_8890 = 3.0;
{ double i_8891 = 1.0;
for (; (i_8891 <= N8_8890); (i_8891 = (i_8891 + 1.0))) {
{
Value x_8892 = ({ const Value t305[] = {a2_8886, b_8887, Value((i_8891 / (N8_8890 + 1.0)))}; call(G.mix3_265, undefined, t305, uint32_t(3)); }); Value g_8893 = ({ const Value t306[] = {listed({l_8885}), x_8892, Value(0.0)}; call(G.span2_279, undefined, t306, uint32_t(3)); });
if ((!truthy(g_8893) || (({ Value t307 = element(g_8893, 1.0); (num(t307) - num(element(g_8893, 0.0))); }) < 0.06))) {
continue;
}
double w_8894 = ((num(b_8887) - num(a2_8886)) * 0.035); Value v_8895 = listed({listed({Value((num(x_8892) - w_8894)), add(element(g_8893, 0.0), Value(0.005))}), listed({Value((num(x_8892) - w_8894)), Value((num(element(g_8893, 1.0)) - 0.02))}), listed({add(x_8892, Value(w_8894)), Value((num(element(g_8893, 1.0)) - 0.02))}), listed({add(x_8892, Value(w_8894)), add(element(g_8893, 0.0), Value(0.005))})});
(void)({ const Value t308 = get(out10_8698, NM(65), SITE(170)); ({ const Value t309[] = {v_8895}; invoke(t308, NM(2), SITE(171), t309, uint32_t(1)); }); });
for (Walk t310(listed({Value(0.0), Value(1.0)})); t310.next();) { Value o_8896 = t310.now();
if (({ double t311 = i_8891; (t311 == (truthy(o_8896) ? N8_8890 : 1.0)); })) {
(void)({ const Value t312 = element(get(out10_8698, NM(66), SITE(172)), o_8896); ({ const Value t313[] = {({ const Value t314 = v_8895; ({ const Value t315[] = {Value(function(w33, "", 1, {o_8896, Value(w_8894)}, 2))}; invoke(t314, NM(16), SITE(173), t315, uint32_t(1)); }); })}; invoke(t312, NM(2), SITE(174), t313, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} else {
if (equal(kind3_8697, TX(25))) {
{
{ double i_8898 = 0.0;
for (; (i_8898 < 4.0); (i_8898 = (i_8898 + 1.0))) {
{
Value x_8899 = ({ const Value t317[] = {x02_8704, x12_8705, Value(({ double t318 = (0.18 + (0.2 * i_8898)); (t318 + (0.1 * num(f20(Value(i_8898), 1.0, s2_8696)))); }))}; call(G.mix3_265, undefined, t317, uint32_t(3)); }); Value y_8900 = ({ const Value t319[] = {y02_8706->v, y12_8707, Value((0.35 + (0.4 * num(f20(Value(i_8898), 2.0, s2_8696)))))}; call(G.mix3_265, undefined, t319, uint32_t(3)); }); double z_8901 = (H7_8709 * (0.16 + (0.16 * num(f20(Value(i_8898), 3.0, s2_8696))))); double t_8902 = (((num(f20(Value(i_8898), 4.0, s2_8696)) - 0.5) * W9_8708) * 0.22);
if (truthy(f18(x_8899, y_8900, y02_8706, leafy_8702))) {
(void)({ const Value t320 = get(out10_8698, NM(65), SITE(175)); ({ const Value t321[] = {f21(x_8899, y_8900, listed({listed({x_8899, add(y_8900, Value(z_8901))}), listed({add(add(x_8899, Value((t_8902 * 0.6))), Value((W9_8708 * 0.018))), add(y_8900, Value((z_8901 * 0.2)))}), listed({add(x_8899, Value(t_8902)), Value((num(y_8900) - z_8901))}), listed({Value((num(add(x_8899, Value((t_8902 * 0.4)))) - (W9_8708 * 0.012))), add(y_8900, Value((z_8901 * 0.1)))})}), y02_8706, leafy_8702)}; invoke(t320, NM(2), SITE(176), t321, uint32_t(1)); }); });
}
}
} }
for (Walk t322(listed({Value(0.0), Value(1.0)})); t322.next();) { Value o_8903 = t322.now();
{
double D11_8904 = (truthy(o_8903) ? 1.0 : (-1.0)); Value x_8905 = ({ const Value t323[] = {x02_8704, x12_8705, Value((0.5 + (D11_8904 * 0.2)))}; call(G.mix3_265, undefined, t323, uint32_t(3)); }); Value y_8906 = add(y02_8706->v, Value((H7_8709 * 0.68)));
(void)({ const Value t324 = element(get(out10_8698, NM(66), SITE(177)), o_8903); ({ const Value t325[] = {f21(x_8905, y_8906, listed({listed({Value((num(x_8905) - ((D11_8904 * W9_8708) * 0.16))), add(y_8906, Value((H7_8709 * 0.2)))}), listed({add(x_8905, Value(((D11_8904 * W9_8708) * 0.08))), add(y_8906, Value((H7_8709 * 0.13)))}), listed({add(x_8905, Value(((D11_8904 * W9_8708) * 0.2))), Value((num(y_8906) - (H7_8709 * 0.1)))}), listed({add(x_8905, Value(((D11_8904 * W9_8708) * 0.02))), Value((num(y_8906) - (H7_8709 * 0.02)))})}), y02_8706, leafy_8702)}; invoke(t324, NM(2), SITE(178), t325, uint32_t(1)); }); });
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
if (truthy(({ const Value t327 = ({ const Value t326 = get(sh4_8695, NM(52), SITE(179)); !truthy(t326) ? t326 : Value(equal(kind3_8697, TX(28))); }); !truthy(t327) ? t327 : Value(equal(name_8694, TX(34))); }))) {
{
const Value t329 = listOf(({ const Value t328[] = {listed({get(sh4_8695, NM(52), SITE(180))})}; call(G.box_278, undefined, t328, uint32_t(1)); })); Value d_8907 = element(t329, 2.0); Value e_8908 = element(t329, 3.0);
for (Walk t330(listed({Value(0.7), Value(0.8), Value(0.9)})); t330.next();) { Value u_8909 = t330.now();
{
Value y_8910 = ({ const Value t331[] = {d_8907, e_8908, u_8909}; call(G.mix3_265, undefined, t331, uint32_t(3)); });
for (Walk t332(listed({get(sh4_8695, NM(52), SITE(181))})); t332.next();) { Value t_8911 = t332.now();
{
Value l_8912 = Value(array());
{ double i_8913 = 0.0;
for (; ({ double t334 = i_8913; less(Value(t334), lengthOf(t_8911, SITE(182)), 0); }); (i_8913 = (i_8913 + 1.0))) {
{
Value p_8914 = element(t_8911, i_8913); Value q2_8915 = element(t_8911, ({ double t335 = (i_8913 + 1.0); Jmod(t335, num(lengthOf(t_8911, SITE(183)))); }));
if (less(element(p_8914, 1.0), y_8910, 3)) {
(void)({ const Value t336 = l_8912; ({ const Value t337[] = {p_8914}; invoke(t336, NM(2), SITE(184), t337, uint32_t(1)); }); });
}
if (({ bool t338 = less(element(p_8914, 1.0), y_8910, 3); !(t338 == less(element(q2_8915, 1.0), y_8910, 3)); })) {
(void)({ const Value t339 = l_8912; ({ const Value t340[] = {listed({({ const Value t341[] = {element(p_8914, 0.0), element(q2_8915, 0.0), Value(({ double t343 = (num(y_8910) - num(element(p_8914, 1.0))); (t343 / ({ Value t342 = element(q2_8915, 1.0); (num(t342) - num(element(p_8914, 1.0))); })); }))}; call(G.mix3_265, undefined, t341, uint32_t(3)); }), add(y_8910, Value((truthy(double(i32(num(lengthOf(l_8912, SITE(185)))) & i32(1.0))) ? 0.012 : 0.0)))})}; invoke(t339, NM(2), SITE(186), t340, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_8912, SITE(187)), Value(2.0), 1)) {
(void)({ const Value t344 = get(out10_8698, NM(65), SITE(188)); ({ const Value t345[] = {l_8912}; invoke(t344, NM(2), SITE(189), t345, uint32_t(1)); }); });
}
}
}
}
}
}
}
if (truthy(({ const Value t346 = get(sh4_8695, NM(52), SITE(190)); !truthy(t346) ? t346 : Value(!equal(kind3_8697, TX(27))); }))) {
{
const Value t348 = listOf(({ const Value t347[] = {listed({get(sh4_8695, NM(52), SITE(191))})}; call(G.box_278, undefined, t347, uint32_t(1)); })); Value a2_8916 = element(t348, 0.0); Value b_8917 = element(t348, 1.0); Value d_8918 = element(t348, 2.0); Value e_8919 = element(t348, 3.0); Value foot8_8920 = ({ const Value t349 = Value(function(w34, "", 1, {}, 2)); ({ const Value t350[] = {({ const Value t351[] = {listed({get(sh4_8695, NM(52), SITE(192))}), add(d_8918, Value(((num(e_8919) - num(d_8918)) * 0.15))), Value(1.0)}; call(G.span2_279, undefined, t351, uint32_t(3)); })}; call(t349, undefined, t350, uint32_t(1)); }); });
{ double i_8922 = 0.0;
for (; (i_8922 < 6.0); (i_8922 = (i_8922 + 1.0))) {
{
Value y_8923 = ({ const Value t353[] = {d_8918, e_8919, Value((({ double t354 = i_8922; (t354 + (0.5 * num(f20(Value(i_8922), 40.0, s2_8696)))); }) / 6.0))}; call(G.mix3_265, undefined, t353, uint32_t(3)); }); Value g_8924 = ({ const Value t355[] = {listed({get(sh4_8695, NM(52), SITE(193))}), y_8923, Value(1.0)}; call(G.span2_279, undefined, t355, uint32_t(3)); }); Value g2_8925 = ({ const Value t356[] = {listed({get(sh4_8695, NM(52), SITE(194))}), Value(({ double t357 = (num(e_8919) - 0.001); Jmin(t357, num(add(y_8923, Value(((num(e_8919) - num(d_8918)) * 0.14))))); })), Value(1.0)}; call(G.span2_279, undefined, t356, uint32_t(3)); });
if ((!truthy(g_8924) || !truthy(g2_8925))) {
continue;
}
if ((({ double t359 = ({ Value t358 = element(g_8924, 1.0); (num(t358) - num(element(g_8924, 0.0))); }); (t359 > (1.5 * num(foot8_8920))); }) || ({ double t361 = ({ Value t360 = element(g2_8925, 1.0); (num(t360) - num(element(g2_8925, 0.0))); }); (t361 > (1.5 * num(foot8_8920))); }))) {
continue;
}
double u_8926 = (0.2 + (0.6 * num(f20(Value(i_8922), 41.0, s2_8696)))); double w_8927 = ({ double t363 = ({ Value t362 = element(g_8924, 1.0); (num(t362) - num(element(g_8924, 0.0))); }); (t363 * ((equal(name_8694, TX(35)) || equal(name_8694, TX(34))) ? 0.045 : 0.1)); });
(void)({ const Value t364 = get(out10_8698, NM(69), SITE(195)); ({ const Value t365[] = {listed({listed({Value((num(({ const Value t366[] = {element(g_8924, 0.0), element(g_8924, 1.0), Value(u_8926)}; call(G.mix3_265, undefined, t366, uint32_t(3)); })) - w_8927)), y_8923}), listed({({ const Value t367[] = {element(g2_8925, 0.0), element(g2_8925, 1.0), Value(u_8926)}; call(G.mix3_265, undefined, t367, uint32_t(3)); }), add(y_8923, Value(((num(e_8919) - num(d_8918)) * 0.14)))}), listed({add(({ const Value t368[] = {element(g_8924, 0.0), element(g_8924, 1.0), Value(u_8926)}; call(G.mix3_265, undefined, t368, uint32_t(3)); }), Value(w_8927)), y_8923})})}; invoke(t364, NM(2), SITE(196), t365, uint32_t(1)); }); });
}
} }
(void)({ a2_8916; undefined; });
(void)({ b_8917; undefined; });
}
}
return out10_8698;
}
// function 9304
Value w31(const Call& c) { (void)c;     Value p_8861 = c[0]; Value i_8862 = c[1]; 
return listed({element(p_8861, 0.0), add(element(p_8861, 1.0), Value(0.004))});
}
// round2 11368
Value f84(Value P15_9302, Value s2_9303, Value k_9304) { Globals& G = *now_; if (missing(k_9304)) k_9304 = Value(1.0); 
Value d_9305 = ({ const Value t928[] = {s2_9303}; call(G.shell_450, undefined, t928, uint32_t(1)); }); Value h4_9306 = element(element(s2_9303, (num(lengthOf(s2_9303, SITE(438))) - 1.0)), 1.0); Value y_9307 = element(element(s2_9303, 0.0), 1.0); double w_9308 = num(({ const Value t929 = global(NM(14), SITE(439)); ({ Arr* t930 = array(1); spread(t930, ({ const Value t931 = s2_9303; ({ const Value t932[] = {Value(function(w85, "", 1, {}, 2))}; invoke(t931, NM(16), SITE(440), t932, uint32_t(1)); }); })); const Value t930r = invoke(t929, NM(130), SITE(441), t930->a, uint32_t(t930->n)); keep(t930); t930r; }); }));
(void)({ const Value t933 = P15_9302; ({ const Value t934[] = {d_9305, y_9307, h4_9306, listed({listed({Value(0.0), G.SH_453, Value(0.55)}), listed({Value(0.14), G.SH_453, Value(0.27)}), listed({Value(0.4), G.SH_453, Value(0.0)})})}; invoke(t933, NM(127), SITE(442), t934, uint32_t(4)); }); });
(void)({ const Value t935 = P15_9302; ({ const Value t936[] = {d_9305, y_9307, h4_9306, listed({listed({Value(0.7), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value((0.25 + (0.2 * num(k_9304))))})})}; invoke(t935, NM(127), SITE(443), t936, uint32_t(4)); }); });
double a2_9309 = (0.15 + (0.2 * num(k_9304)));
(void)({ const Value t937 = P15_9302; ({ const Value t938[] = {d_9305, Value((-w_9308)), Value(w_9308), listed({listed({Value(0.0), G.SH_453, Value(a2_9309)}), listed({Value(0.05), G.SH_453, Value((a2_9309 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_9304)))), G.SH_453, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_9304)))), G.SH_453, Value(0.0)}), listed({Value(0.95), G.SH_453, Value((a2_9309 * 0.45))}), listed({Value(1.0), G.SH_453, Value(a2_9309)})})}; invoke(t937, NM(131), SITE(444), t938, uint32_t(4)); }); });
return undefined;
}
// bump 11415
Value w98(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9363 = c[0]; Value y02_9364 = c[1]; Value y12_9365 = c[2]; Value kind3_9366 = c[3]; Value w_9367 = c[4]; Value t1019 = c[5]; if (t1019.undef()) t1019 = Value((num(w_9367) - 3.0)); Value w0_9368 = t1019; Value t1020 = c[6]; if (t1020.undef()) t1020 = Value(0.0); Value b_9369 = t1020; 
Value d_9370 = ({ const Value t1021[] = {y02_9364, w0_9368, y12_9365, w_9367, Value(Jmin(4.0, ((num(y12_9365) - num(y02_9364)) / 3.0))), Value(0.0), b_9369}; call(G.pan_447, undefined, t1021, uint32_t(7)); }); const Value t1022 = listOf(element(G.COLB_458, kind3_9366)); Value lo_9371 = element(t1022, 0.0); Value hi_9372 = element(t1022, 1.0);
if (!equal(kind3_9366, TX(120))) {
(void)({ const Value t1023 = P15_9363; ({ const Value t1024[] = {d_9370, lo_9371}; invoke(t1023, NM(116), SITE(473), t1024, uint32_t(2)); }); });
}
(void)({ const Value t1025 = P15_9363; ({ const Value t1026[] = {d_9370, y02_9364, add(y12_9365, b_9369), (equal(kind3_9366, TX(116)) ? listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(70), Value(0.1)}), listed({Value(0.55), hi_9372, Value(0.9)}), listed({Value(0.8), hi_9372, Value(0.2)}), listed({Value(1.0), TX(92), Value(0.8)})}) : listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(0.6), hi_9372, Value(0.0)}), listed({Value(1.0), hi_9372, Value((equal(kind3_9366, TX(120)) ? 0.3 : 0.75))})}))}; invoke(t1025, NM(127), SITE(474), t1026, uint32_t(4)); }); });
if (!equal(kind3_9366, TX(120))) {
(void)({ const Value t1027 = P15_9363; ({ const Value t1028[] = {d_9370, Value((-num(w_9367))), w_9367, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.1), TX(70), Value(0.0)}), listed({Value(0.9), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t1027, NM(131), SITE(475), t1028, uint32_t(4)); }); });
}
(void)({ const Value t1029 = P15_9363; ({ const Value t1030[] = {d_9370, Value(0.45), TX(70), Value(0.5)}; invoke(t1029, NM(117), SITE(476), t1030, uint32_t(4)); }); });
return undefined;
}
// longnose 14314
Value f135(Value P15_9547, Value col_9548, Value o_9549) { Globals& G = *now_; if (missing(o_9549)) o_9549 = Value(object()); 
Value top3_9550 = ({ const Value t1699 = get(o_9549, NM(13), SITE(783)); !t1699.none() ? t1699 : Value(300.0); });
(void)({ const Value t1700 = P15_9547; ({ const Value t1701[] = {({ const Value t1702[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_445, undefined, t1702, uint32_t(5)); }), TX(116)}; invoke(t1700, NM(129), SITE(784), t1701, uint32_t(2)); }); });
(void)({ const Value t1703 = P15_9547; ({ const Value t1704[] = {({ const Value t1705[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_445, undefined, t1705, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t1703, NM(135), SITE(785), t1704, uint32_t(4)); }); });
(void)({ const Value t1706 = P15_9547; ({ const Value t1707[] = {({ const Value t1708[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_445, undefined, t1708, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t1706, NM(128), SITE(786), t1707, uint32_t(4)); }); });
for (Walk t1709(listed({Value(168.0), Value(208.0)})); t1709.next();) { Value y_9558 = t1709.now();
(void)({ const Value t1710 = P15_9547; ({ const Value t1711[] = {glue({TX(145), y_9558, TX(146), y_9558}), Value(1.6), TX(70), Value(0.5)}; invoke(t1710, NM(128), SITE(787), t1711, uint32_t(4)); }); });
}
Value c2_9551 = ({ const Value t1712[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top3_9550) - 10.0)), Value(12.0)}), listed({Value(70.0), top3_9550, Value(8.0)}), listed({Value((-70.0)), top3_9550, Value(8.0)}), listed({Value((-86.0)), Value((num(top3_9550) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_444, undefined, t1712, uint32_t(8)); });
(void)({ const Value t1713 = P15_9547; ({ const Value t1714[] = {c2_9551, col_9548}; invoke(t1713, NM(116), SITE(788), t1714, uint32_t(2)); }); });
(void)({ const Value t1715 = P15_9547; ({ const Value t1716[] = {c2_9551, Value(120.0), top3_9550, listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(0.85), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1715, NM(127), SITE(789), t1716, uint32_t(4)); }); });
(void)({ const Value t1717 = P15_9547; ({ const Value t1718[] = {c2_9551, Value(0.6), TX(123), Value(0.6)}; invoke(t1717, NM(117), SITE(790), t1718, uint32_t(4)); }); });
(void)({ Value t1719 = listed({Value(236.0), Value(82.0), Value((num(top3_9550) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f115(P15_9547, t1719, made(SHAPE(11), {Value(0.0), Value(2.4)})); });
(void)({ const Value t1720 = P15_9547; ({ const Value t1721[] = {glue({TX(147), Value((num(top3_9550) - 21.0))}), Value(4.0), col_9548, Value(1.0)}; invoke(t1720, NM(117), SITE(791), t1721, uint32_t(4)); }); });
(void)({ const Value t1722 = P15_9547; ({ const Value t1723[] = {TX(148), Value(1.1), TX(70), Value(0.9)}; invoke(t1722, NM(128), SITE(792), t1723, uint32_t(4)); }); });
Value v_9552 = ({ const Value t1724[] = {Value((num(top3_9550) - 30.0)), Value(84.0), Value((num(top3_9550) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan_447, undefined, t1724, uint32_t(7)); });
(void)({ const Value t1725 = P15_9547; ({ const Value t1726[] = {v_9552, TX(116)}; invoke(t1725, NM(116), SITE(793), t1726, uint32_t(2)); }); });
(void)({ const Value t1727 = P15_9547; ({ const Value t1728[] = {v_9552, Value((num(top3_9550) - 30.0)), Value((num(top3_9550) - 13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t1727, NM(127), SITE(794), t1728, uint32_t(4)); }); });
for (Walk t1729(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t1729.next();) { Value x_9559 = t1729.now();
(void)({ const Value t1730 = P15_9547; ({ const Value t1731[] = {({ const Value t1732[] = {Value((num(x_9559) - 4.0)), Value((num(top3_9550) - 1.0)), add(x_9559, Value(4.0)), add(top3_9550, Value(5.0)), Value(2.0)}; call(G.bx3_445, undefined, t1732, uint32_t(5)); }), TX(149)}; invoke(t1730, NM(116), SITE(795), t1731, uint32_t(2)); }); });
}
Value f3_9553 = ({ const Value t1733[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_444, undefined, t1733, uint32_t(6)); });
(void)({ const Value t1734 = P15_9547; ({ const Value t1735[] = {f3_9553, col_9548}; invoke(t1734, NM(129), SITE(796), t1735, uint32_t(2)); }); });
(void)({ const Value t1736 = P15_9547; ({ const Value t1737[] = {f3_9553, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_453, Value(0.6)}), listed({Value(0.4), G.SH_453, Value(0.1)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t1736, NM(135), SITE(797), t1737, uint32_t(4)); }); });
(void)({ const Value t1738 = P15_9547; ({ const Value t1739[] = {f3_9553, Value(0.6), TX(123), Value(0.7)}; invoke(t1738, NM(128), SITE(798), t1739, uint32_t(4)); }); });
Value h4_9554 = ({ const Value t1740[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t1740, uint32_t(7)); });
(void)({ const Value t1741 = P15_9547; ({ const Value t1742[] = {h4_9554, col_9548}; invoke(t1741, NM(116), SITE(799), t1742, uint32_t(2)); }); });
(void)({ const Value t1743 = P15_9547; ({ const Value t1744[] = {h4_9554, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.2), G.SH_453, Value(0.0)}), listed({Value(0.8), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.45)})})}; invoke(t1743, NM(131), SITE(800), t1744, uint32_t(4)); }); });
(void)({ const Value t1745 = P15_9547; ({ const Value t1746[] = {h4_9554, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t1745, NM(127), SITE(801), t1746, uint32_t(4)); }); });
(void)({ const Value t1747 = P15_9547; ({ const Value t1748[] = {h4_9554, Value(0.6), TX(123), Value(0.7)}; invoke(t1747, NM(117), SITE(802), t1748, uint32_t(4)); }); });
Value g_9555 = ({ const Value t1749[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t1749, uint32_t(7)); });
(void)({ const Value t1750 = P15_9547; ({ const Value t1751[] = {g_9555, TX(116)}; invoke(t1750, NM(116), SITE(803), t1751, uint32_t(2)); }); });
(void)({ const Value t1752[] = {P15_9547, ({ const Value t1753[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t1753, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole_470, undefined, t1752, uint32_t(4)); });
{ double x_9560 = 4.0;
for (; (x_9560 < 42.0); (void)(x_9560 = (x_9560 + 5.0))) {
(void)({ const Value t1755 = P15_9547; ({ const Value t1756[] = {glue({TX(89), Value(x_9560), TX(150), ({ const Value t1757[] = {Value((x_9560 * 0.84))}; call(G.N2_442, undefined, t1757, uint32_t(1)); }), TX(151)}), Value(1.5), TX(152), Value(0.8)}; invoke(t1755, NM(128), SITE(804), t1756, uint32_t(4)); }); });
} }
(void)({ const Value t1758 = P15_9547; ({ const Value t1759[] = {g_9555, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1758, NM(127), SITE(805), t1759, uint32_t(4)); }); });
(void)({ const Value t1760 = P15_9547; ({ const Value t1761[] = {g_9555, Value(0.8), TX(70), Value(0.6)}; invoke(t1760, NM(117), SITE(806), t1761, uint32_t(4)); }); });
(void)({ const Value t1762 = P15_9547; ({ const Value t1763[] = {({ const Value t1764[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx3_445, undefined, t1764, uint32_t(5)); }), TX(116)}; invoke(t1762, NM(129), SITE(807), t1763, uint32_t(2)); }); });
(void)({ const Value t1765 = P15_9547; ({ const Value t1766[] = {({ const Value t1767[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx3_445, undefined, t1767, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t1765, NM(128), SITE(808), t1766, uint32_t(4)); }); });
(void)({ const Value t1768 = P15_9547; ({ const Value t1769[] = {TX(117), ({ const Value t1770[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx3_445, undefined, t1770, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t1768, NM(133), SITE(809), t1769, uint32_t(3)); }); });
(void)({ const Value t1771 = P15_9547; ({ const Value t1772[] = {TX(143), ({ const Value t1773[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx3_445, undefined, t1773, uint32_t(5)); })}; invoke(t1771, NM(133), SITE(810), t1772, uint32_t(2)); }); });
Value b_9556 = ({ const Value t1774[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_444, undefined, t1774, uint32_t(4)); });
(void)({ const Value t1775 = P15_9547; ({ const Value t1776[] = {b_9556, TX(116)}; invoke(t1775, NM(116), SITE(811), t1776, uint32_t(2)); }); });
(void)({ const Value t1777 = P15_9547; ({ const Value t1778[] = {b_9556, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.35), TX(70), Value(0.15)}), listed({Value(0.55), TX(92), Value(0.5)}), listed({Value(0.72), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.55)})})}; invoke(t1777, NM(127), SITE(812), t1778, uint32_t(4)); }); });
(void)({ const Value t1779 = P15_9547; ({ const Value t1780[] = {b_9556, Value(0.8), TX(70), Value(0.6)}; invoke(t1779, NM(117), SITE(813), t1780, uint32_t(4)); }); });
(void)({ const Value t1781 = P15_9547; ({ const Value t1782[] = {({ const Value t1783[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov3_446, undefined, t1783, uint32_t(3)); }), TX(70)}; invoke(t1781, NM(129), SITE(814), t1782, uint32_t(2)); }); });
(void)f107(P15_9547, 74.0, 62.0, 4.6);
(void)({ const Value t1784 = P15_9547; ({ const Value t1785[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t1784, NM(136), SITE(815), t1785, uint32_t(4)); }); });
for (Walk t1786(listed({Value(28.0)})); t1786.next();) { Value x_9561 = t1786.now();
(void)({ const Value t1787 = P15_9547; ({ const Value t1788[] = {({ const Value t1789[] = {Value((num(x_9561) - 5.0)), Value(46.0), add(x_9561, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx3_445, undefined, t1789, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t1787, NM(129), SITE(816), t1788, uint32_t(3)); }); });
}
(void)({ const Value t1790 = P15_9547; ({ const Value t1791[] = {TX(153), Value(1.8), TX(116), Value(1.0)}; invoke(t1790, NM(128), SITE(817), t1791, uint32_t(4)); }); });
Value m3_9557 = ({ const Value t1792[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx3_445, undefined, t1792, uint32_t(5)); });
(void)({ const Value t1793 = P15_9547; ({ const Value t1794[] = {m3_9557, TX(116)}; invoke(t1793, NM(129), SITE(818), t1794, uint32_t(2)); }); });
(void)({ const Value t1795 = P15_9547; ({ const Value t1796[] = {m3_9557, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t1795, NM(135), SITE(819), t1796, uint32_t(4)); }); });
(void)({ const Value t1797 = P15_9547; ({ const Value t1798[] = {m3_9557, Value(0.5), TX(70), Value(0.6)}; invoke(t1797, NM(128), SITE(820), t1798, uint32_t(4)); }); });
return undefined;
}
// function 18551
Value w155(const Call& c) { (void)c;     Value f3_9667 = c[0]; 
return ({ const Value t2132 = get(f3_9667, NM(210), SITE(968)); ({ const Value t2133[] = {Value(function(w156, "", 1, {f3_9667}, 2))}; invoke(t2132, NM(16), SITE(969), t2133, uint32_t(1)); }); });
}
// shade2 20039
Value f220(Value c2_10228, Value glass3_10229, Value q2_10230, double a2_10231, double k_10232, Value eye5_10233) { Globals& G = *now_; if (missing(a2_10231)) a2_10231 = 1.0; if (missing(k_10232)) k_10232 = 1.0; if (missing(eye5_10233)) eye5_10233 = Value(0.0); 
(void)({ const Value t2932 = c2_10228; invoke(t2932, NM(35), SITE(1378), nullptr, uint32_t(0)); });
(void)({ const Value t2933 = c2_10228; ({ const Value t2934[] = {glass3_10229}; invoke(t2933, NM(121), SITE(1379), t2934, uint32_t(1)); }); });
if (!(k_10232 == 1.0)) {
(void)({ const Value t2935 = c2_10228; ({ const Value t2936[] = {Value(k_10232), Value(k_10232)}; invoke(t2935, NM(188), SITE(1380), t2936, uint32_t(2)); }); });
}
if (truthy(eye5_10233)) {
{
(void)({ const Value t2937 = c2_10228; ({ const Value t2938[] = {Value(0.0), Value((num(eye5_10233) * (1.0 - G.LIES_665)))}; invoke(t2937, NM(187), SITE(1381), t2938, uint32_t(2)); }); });
(void)({ const Value t2939 = c2_10228; ({ const Value t2940[] = {Value(1.0), Value(G.LIES_665)}; invoke(t2939, NM(188), SITE(1382), t2940, uint32_t(2)); }); });
}
}
(void)({ const Value t2941 = TX(210); set(c2_10228, NM(27), t2941, SITE(1383)); t2941; });
if (!(a2_10231 == 1.0)) {
(void)({ const Value t2942 = c2_10228; const Value t2944 = get(t2942, NM(30), SITE(1384)); const double t2945 = (num(t2944) * a2_10231); set(t2942, NM(30), Value(t2945), SITE(1385)); t2945; });
}
(void)({ const Value t2946 = c2_10228; ({ const Value t2947[] = {get(q2_10230, NM(211), SITE(1386))}; invoke(t2946, NM(204), SITE(1387), t2947, uint32_t(1)); }); });
(void)({ const Value t2948 = TX(211); set(c2_10228, NM(27), t2948, SITE(1388)); t2948; });
(void)({ const Value t2949 = c2_10228; ({ const Value t2950[] = {get(q2_10230, NM(300), SITE(1389))}; invoke(t2949, NM(204), SITE(1390), t2950, uint32_t(1)); }); });
(void)({ const Value t2951 = c2_10228; invoke(t2951, NM(40), SITE(1391), nullptr, uint32_t(0)); });
return undefined;
}
// function 23952
Value w300(const Call& c) { (void)c;     Value w_10777 = c[0]; 
return f272(get(w_10777, NM(22), SITE(2095)));
}
// ring7 24485
Value f332(double r0_10996, double r12_10997, Value f3_10998, Value ctx_10778) { Globals& G = *now_; 
(void)({ const Value t4908 = ctx_10778; invoke(t4908, NM(119), SITE(2887), nullptr, uint32_t(0)); });
(void)({ const Value t4909 = ctx_10778; ({ const Value t4910[] = {Value(0.0), Value(0.0), Value(r12_10997), Value(0.0), Value(G.TAU6_678)}; invoke(t4909, NM(275), SITE(2888), t4910, uint32_t(5)); }); });
if (truthy(r0_10996)) {
{
(void)({ const Value t4911 = ctx_10778; ({ const Value t4912[] = {Value(r0_10996), Value(0.0)}; invoke(t4911, NM(326), SITE(2889), t4912, uint32_t(2)); }); });
(void)({ const Value t4913 = ctx_10778; ({ const Value t4914[] = {Value(0.0), Value(0.0), Value(r0_10996), Value(0.0), Value(G.TAU6_678), Value(true)}; invoke(t4913, NM(275), SITE(2890), t4914, uint32_t(6)); }); });
}
}
(void)({ const Value t4915 = f3_10998; set(ctx_10778, NM(27), t4915, SITE(2891)); t4915; });
(void)({ const Value t4916 = ctx_10778; ({ const Value t4917[] = {TX(194)}; invoke(t4916, NM(204), SITE(2892), t4917, uint32_t(1)); }); });
return undefined;
}
// has10 39795
bool f497(double i_12245, Value N8_12230, Value land3_12236, Value i0_12229, Value dx_12232, Value world_12237) { 
return ((less(Value(i_12245), N8_12230, 0) && less(({ const Value t7431 = land3_12236; ({ const Value t7432[] = {Value((num(add(i0_12229, Value(i_12245))) * num(dx_12232)))}; invoke(t7431, NM(90), SITE(4537), t7432, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t7433 = world_12237; ({ const Value t7434[] = {Value((num(add(i0_12229, Value(i_12245))) * num(dx_12232))), Value(function(w498, "", 1, {}, 2))}; invoke(t7433, NM(267), SITE(4538), t7434, uint32_t(2)); }); }), Value(0.85), 1));
}
// wear3 41044
Value f524(Value o_12436, Value name_12437, Value r4_12438, Value who3_12439, Value bright3_12440) { Globals& G = *now_; 
Value W9_12441 = element(G.WEAR_1208, name_12437);
if (!truthy(W9_12441)) {
return o_12436;
}
const Value t7812 = who3_12439; needObject(t7812); Value she_12442 = get(t7812, NM(582), SITE(4747)); Value kid3_12443 = get(t7812, NM(583), SITE(4748)); Value old3_12444 = get(t7812, NM(584), SITE(4749)); Value hot3_12445 = get(t7812, NM(585), SITE(4750)); Value cold3_12446 = get(t7812, NM(586), SITE(4751)); bool man4_12448 = (!truthy(she_12442) && !truthy(kid3_12443));
if (truthy(get(W9_12441, NM(284), SITE(4752)))) {
(void)({ const Value t7813 = f525(get(W9_12441, NM(284), SITE(4753)), 41.0, r4_12438); set(o_12436, NM(284), t7813, SITE(4754)); t7813; });
}
if (truthy(({ const Value t7814 = get(W9_12441, NM(587), SITE(4755)); !truthy(t7814) ? t7814 : Value(!truthy(kid3_12443)); }))) {
(void)({ const Value t7815 = f525(get(W9_12441, NM(587), SITE(4756)), 42.0, r4_12438); set(o_12436, NM(588), t7815, SITE(4757)); t7815; });
}
if (truthy(hot3_12445)) {
(void)({ const double t7820 = ((!truthy(old3_12444) && ({ Value t7819 = ({ const Value t7816[] = {Value(43.0)}; call(r4_12438, undefined, t7816, uint32_t(1)); }); less(t7819, (truthy(kid3_12443) ? ({ const Value t7817 = get(W9_12441, NM(589), SITE(4758)); !t7817.none() ? t7817 : Value(0.45); }) : ({ const Value t7818 = get(W9_12441, NM(590), SITE(4759)); !t7818.none() ? t7818 : Value(0.45); })), 0); })) ? 1.0 : 0.0); set(o_12436, NM(590), Value(t7820), SITE(4760)); t7820; });
}
if (truthy(({ const Value t7823 = ({ const Value t7821 = she_12442; !truthy(t7821) ? t7821 : Value(!truthy(kid3_12443)); }); !truthy(t7823) ? t7823 : Value(({ Value t7822 = get(W9_12441, NM(151), SITE(4761)); !equal(t7822, ({ 0.0; undefined; })); })); }))) {
{
Value was_12452 = get(o_12436, NM(151), SITE(4762));
(void)({ const Value t7831 = (({ Value t7830 = ({ const Value t7829[] = {Value(44.0)}; call(r4_12438, undefined, t7829, uint32_t(1)); }); less(t7830, get(W9_12441, NM(151), SITE(4766)), 0); }) ? (truthy(get(W9_12441, NM(282), SITE(4765))) ? ({ Value t7826 = element(get(W9_12441, NM(282), SITE(4763)), 0.0); add(t7826, Value(({ Value t7825 = element(get(W9_12441, NM(282), SITE(4764)), 1.0); (num(t7825) * num(({ const Value t7824[] = {Value(45.0)}; call(r4_12438, undefined, t7824, uint32_t(1)); }))); }))); }) : ({ const Value t7828 = was_12452; truthy(t7828) ? t7828 : Value((0.6 + (0.35 * num(({ const Value t7827[] = {Value(45.0)}; call(r4_12438, undefined, t7827, uint32_t(1)); }))))); })) : Value(0.0)); set(o_12436, NM(151), t7831, SITE(4767)); t7831; });
if (truthy(get(o_12436, NM(151), SITE(4768)))) {
{
(void)({ const double t7832 = 0.0; set(o_12436, NM(590), Value(t7832), SITE(4769)); t7832; });
if (truthy(({ const bool t7833 = !truthy(was_12452); t7833 ? Value(t7833) : get(W9_12441, NM(282), SITE(4770)); }))) {
(void)({ const Value t7835 = f525(({ const Value t7834 = get(W9_12441, NM(591), SITE(4771)); truthy(t7834) ? t7834 : bright3_12440; }), 46.0, r4_12438); set(o_12436, NM(258), t7835, SITE(4772)); t7835; });
}
}
}
}
}
if (truthy(({ const Value t7839 = ({ const bool t7836 = man4_12448; !t7836 ? Value(t7836) : get(W9_12441, NM(592), SITE(4773)); }); !truthy(t7839) ? t7839 : Value(({ Value t7838 = ({ const Value t7837[] = {Value(47.0)}; call(r4_12438, undefined, t7837, uint32_t(1)); }); less(t7838, get(W9_12441, NM(592), SITE(4774)), 0); })); }))) {
{
(void)({ const Value t7841 = ({ const Value t7840 = f525(get(W9_12441, NM(593), SITE(4775)), 48.0, r4_12438); set(o_12436, NM(258), t7840, SITE(4776)); t7840; }); set(o_12436, NM(588), t7841, SITE(4777)); t7841; });
(void)({ const double t7842 = 0.97; set(o_12436, NM(151), Value(t7842), SITE(4778)); t7842; });
(void)({ const double t7843 = 0.0; set(o_12436, NM(590), Value(t7843), SITE(4779)); t7843; });
(void)({ const double t7844 = 0.0; set(o_12436, NM(594), Value(t7844), SITE(4780)); t7844; });
}
} else {
if (truthy(({ const Value t7848 = ({ const bool t7845 = man4_12448; !t7845 ? Value(t7845) : get(W9_12441, NM(595), SITE(4781)); }); !truthy(t7848) ? t7848 : Value(({ Value t7847 = ({ const Value t7846[] = {Value(47.0)}; call(r4_12438, undefined, t7846, uint32_t(1)); }); less(t7847, get(W9_12441, NM(595), SITE(4782)), 0); })); }))) {
{
(void)({ const Value t7849 = f525(get(W9_12441, NM(591), SITE(4783)), 48.0, r4_12438); set(o_12436, NM(258), t7849, SITE(4784)); t7849; });
(void)({ const double t7850 = 0.94; set(o_12436, NM(151), Value(t7850), SITE(4785)); t7850; });
(void)({ const double t7851 = 0.0; set(o_12436, NM(590), Value(t7851), SITE(4786)); t7851; });
}
}
}
if (truthy(cold3_12446)) {
return o_12436;
}
Value field5_12449 = ({ const bool t7853 = !truthy(kid3_12443); !t7853 ? Value(t7853) : ({ const Value t7852 = she_12442; truthy(t7852) ? t7852 : old3_12444; }); });
if (({ Value t7854 = get(W9_12441, NM(596), SITE(4787)); !equal(t7854, ({ 0.0; undefined; })); })) {
{
if (equal(get(o_12436, NM(297), SITE(4788)), Value(5.0))) {
(void)({ const double t7855 = 0.0; set(o_12436, NM(297), Value(t7855), SITE(4789)); t7855; });
}
if ((man4_12448 && ({ Value t7857 = ({ const Value t7856[] = {Value(49.0)}; call(r4_12438, undefined, t7856, uint32_t(1)); }); less(t7857, get(W9_12441, NM(596), SITE(4790)), 0); }))) {
{
(void)({ const double t7858 = 5.0; set(o_12436, NM(297), Value(t7858), SITE(4791)); t7858; });
(void)({ const Value t7859 = f525(listed({TX(514), TX(515), TX(516), TX(517)}), 50.0, r4_12438); set(o_12436, NM(597), t7859, SITE(4792)); t7859; });
}
}
return o_12436;
}
}
if (truthy(({ const Value t7864 = ({ const Value t7861 = ({ const Value t7860 = she_12442; !truthy(t7860) ? t7860 : Value(!truthy(kid3_12443)); }); !truthy(t7861) ? t7861 : get(W9_12441, NM(598), SITE(4793)); }); !truthy(t7864) ? t7864 : Value(({ Value t7863 = ({ const Value t7862[] = {Value(51.0)}; call(r4_12438, undefined, t7862, uint32_t(1)); }); less(t7863, get(W9_12441, NM(598), SITE(4794)), 0); })); }))) {
{
(void)({ const double t7865 = 8.0; set(o_12436, NM(297), Value(t7865), SITE(4795)); t7865; });
(void)({ const Value t7866 = f525(bright3_12440, 52.0, r4_12438); set(o_12436, NM(597), t7866, SITE(4796)); t7866; });
return o_12436;
}
}
if (truthy(({ const Value t7870 = ({ const Value t7867 = field5_12449; !truthy(t7867) ? t7867 : get(W9_12441, NM(599), SITE(4797)); }); !truthy(t7870) ? t7870 : Value(({ Value t7869 = ({ const Value t7868[] = {Value(53.0)}; call(r4_12438, undefined, t7868, uint32_t(1)); }); less(t7869, get(W9_12441, NM(599), SITE(4798)), 0); })); }))) {
{
(void)({ const double t7871 = 6.0; set(o_12436, NM(297), Value(t7871), SITE(4799)); t7871; });
(void)({ const Value t7872 = G.PALM_1206; set(o_12436, NM(597), t7872, SITE(4800)); t7872; });
return o_12436;
}
}
if (({ Value t7873 = get(W9_12441, NM(600), SITE(4801)); !equal(t7873, ({ 0.0; undefined; })); })) {
{
(void)({ const double t7879 = (({ Value t7878 = ({ const Value t7877[] = {Value(54.0)}; call(r4_12438, undefined, t7877, uint32_t(1)); }); less(t7878, get(W9_12441, NM(600), SITE(4803)), 0); }) ? (({ Value t7876 = ({ const Value t7874[] = {Value(55.0)}; call(r4_12438, undefined, t7874, uint32_t(1)); }); less(t7876, ({ const Value t7875 = get(W9_12441, NM(440), SITE(4802)); !t7875.none() ? t7875 : Value(0.7); }), 0); }) ? 1.0 : 2.0) : 0.0); set(o_12436, NM(297), Value(t7879), SITE(4804)); t7879; });
if (truthy(get(o_12436, NM(297), SITE(4805)))) {
(void)({ const Value t7880 = f525(bright3_12440, 56.0, r4_12438); set(o_12436, NM(597), t7880, SITE(4806)); t7880; });
}
}
} else {
if ((equal(get(o_12436, NM(297), SITE(4807)), Value(6.0)) || equal(get(o_12436, NM(297), SITE(4808)), Value(8.0)))) {
{
(void)({ const double t7881 = 1.0; set(o_12436, NM(297), Value(t7881), SITE(4809)); t7881; });
(void)({ const Value t7882 = f525(bright3_12440, 56.0, r4_12438); set(o_12436, NM(597), t7882, SITE(4810)); t7882; });
}
}
}
return o_12436;
}
// church 41841
Value f542(Value K2_12582, Value x_12583, Value y_12584, Value m3_12585, Value o_12586) { Globals& G = *now_; 
const Value t8213 = K2_12582; needObject(t8213); Value c2_12587 = get(t8213, NM(186), SITE(5025)); Value css12_12588 = get(t8213, NM(479), SITE(5026)); Value mixc18_12589 = get(t8213, NM(480), SITE(5027)); Value L5_12590 = get(t8213, NM(207), SITE(5028)); Value mat5_12592 = ({ const Value t8215 = get(o_12586, NM(484), SITE(5029)); truthy(t8215) ? t8215 : ({ const Value t8214[] = {K2_12582}; call(G.near2_1288, undefined, t8214, uint32_t(1)); }); }); Value fl_12593 = ({ const Value t8216 = L5_12590; ({ const Value t8217[] = {f543(12.0, o_12586)}; invoke(t8216, NM(503), SITE(5030), t8217, uint32_t(1)); }); }); Value wall6_12594 = ({ const Value t8218[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_12592, undefined, t8218, uint32_t(1)); }); double top3_12595 = (15.0 + (5.0 * num(f543(1.0, o_12586)))); double w_12596 = 4.4; Value onion2_12597 = ({ const Value t8219 = get(o_12586, NM(609), SITE(5031)); !t8219.none() ? t8219 : Value(less(f543(2.0, o_12586), Value(0.5), 0)); }); Value cap5_12598 = ({ const Value t8220[] = {(truthy(onion2_12597) ? (less(f543(3.0, o_12586), Value(0.5), 0) ? listed({Value(96.0), Value(142.0), Value(118.0)}) : listed({Value(128.0), Value(66.0), Value(54.0)})) : listed({Value(96.0), Value(84.0), Value(80.0)}))}; call(mat5_12592, undefined, t8220, uint32_t(1)); }); Value ink2_12601 = ({ const Value t8221 = get(o_12586, NM(190), SITE(5032)); truthy(t8221) ? t8221 : get(K2_12582, NM(190), SITE(5033)); }); bool snow2_12602 = less(get(K2_12582, NM(559), SITE(5034)), Value(0.3), 1);
(void)({ const Value t8222 = ink2_12601; set(c2_12587, NM(289), t8222, SITE(5035)); t8222; });
(void)({ const double t8223 = (less(m3_12585, Value(2.5), 1) ? 1.0 : 0.7); set(c2_12587, NM(290), Value(t8223), SITE(5036)); t8223; });

(void)({ const Value t8224 = c2_12587; invoke(t8224, NM(119), SITE(5037), nullptr, uint32_t(0)); });
(void)({ const Value t8225 = c2_12587; ({ const Value t8226[] = {f544((w_12596 - 0.3), x_12583, m3_12585), Value(f545(6.4, y_12584, m3_12585)), Value((15.0 * num(m3_12585))), Value((6.8 * num(m3_12585)))}; invoke(t8225, NM(120), SITE(5038), t8226, uint32_t(4)); }); });
(void)f546(wall6_12594, c2_12587, wall6_12594, fl_12593, css12_12588);
(void)({ const Value t8227 = c2_12587; invoke(t8227, NM(119), SITE(5039), nullptr, uint32_t(0)); });
(void)({ const Value t8228 = c2_12587; ({ const Value t8229[] = {f544((w_12596 - 0.4), x_12583, m3_12585), Value(f545(6.2, y_12584, m3_12585))}; invoke(t8228, NM(326), SITE(5040), t8229, uint32_t(2)); }); });
(void)({ const Value t8230 = c2_12587; ({ const Value t8231[] = {f544(w_12596, x_12583, m3_12585), Value(f545(11.4, y_12584, m3_12585))}; invoke(t8230, NM(276), SITE(5041), t8231, uint32_t(2)); }); });
(void)({ const Value t8232 = c2_12587; ({ const Value t8233[] = {f544((w_12596 + 13.0), x_12583, m3_12585), Value(f545(11.4, y_12584, m3_12585))}; invoke(t8232, NM(276), SITE(5042), t8233, uint32_t(2)); }); });
(void)({ const Value t8234 = c2_12587; ({ const Value t8235[] = {f544((w_12596 + 15.4), x_12583, m3_12585), Value(f545(6.2, y_12584, m3_12585))}; invoke(t8234, NM(276), SITE(5043), t8235, uint32_t(2)); }); });
(void)f546((snow2_12602 ? ({ const Value t8236[] = {({ const Value t8237[] = {get(L5_12590, NM(104), SITE(5044)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L5_12590, NM(502), SITE(5045))))))}; call(mixc18_12589, undefined, t8237, uint32_t(3)); })}; call(css12_12588, undefined, t8236, uint32_t(1)); }) : ({ const Value t8238[] = {listed({Value(112.0), Value(78.0), Value(64.0)})}; call(mat5_12592, undefined, t8238, uint32_t(1)); })), c2_12587, wall6_12594, fl_12593, css12_12588);
if (less(m3_12585, Value(0.8), 1)) {
{
(void)({ const Value t8246 = ({ const Value t8239[] = {({ const Value t8240[] = {({ const Value t8241[] = {({ const Value t8242 = L5_12590; ({ const Value t8243[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t8242, NM(193), SITE(5046), t8243, uint32_t(1)); }); }), get(L5_12590, NM(104), SITE(5047)), Value(0.3)}; call(mixc18_12589, undefined, t8241, uint32_t(3)); }), G.WARM6_1283, Value((0.7 * num(({ const Value t8244 = L5_12590; ({ const Value t8245[] = {f543(13.0, o_12586), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t8244, NM(220), SITE(5048), t8245, uint32_t(4)); }); }))))}; call(mixc18_12589, undefined, t8240, uint32_t(3)); })}; call(css12_12588, undefined, t8239, uint32_t(1)); }); set(c2_12587, NM(27), t8246, SITE(5049)); t8246; });
{ double e_12609 = 0.0;
for (; (e_12609 < 4.0); (e_12609 = (e_12609 + 1.0))) {
{
(void)({ const Value t8248 = c2_12587; invoke(t8248, NM(119), SITE(5050), nullptr, uint32_t(0)); });
(void)({ const Value t8249 = c2_12587; ({ const Value t8250[] = {f544(((w_12596 + 2.0) + (e_12609 * 3.2)), x_12583, m3_12585), Value(f545(4.0, y_12584, m3_12585)), Value((0.9 * num(m3_12585))), Value((2.4 * num(m3_12585)))}; invoke(t8249, NM(120), SITE(5051), t8250, uint32_t(4)); }); });
(void)({ const Value t8251 = c2_12587; ({ const Value t8252[] = {f544(((w_12596 + 2.45) + (e_12609 * 3.2)), x_12583, m3_12585), Value(f545(4.0, y_12584, m3_12585)), Value((0.45 * num(m3_12585))), Value(M_PI), Value(0.0)}; invoke(t8251, NM(275), SITE(5052), t8252, uint32_t(5)); }); });
(void)({ const Value t8253 = c2_12587; invoke(t8253, NM(204), SITE(5053), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t8254 = c2_12587; invoke(t8254, NM(119), SITE(5054), nullptr, uint32_t(0)); });
(void)({ const Value t8255 = c2_12587; ({ const Value t8256[] = {f544(0.0, x_12583, m3_12585), Value(f545(top3_12595, y_12584, m3_12585)), Value((w_12596 * num(m3_12585))), Value(((top3_12595 + 0.4) * num(m3_12585)))}; invoke(t8255, NM(120), SITE(5055), t8256, uint32_t(4)); }); });
(void)f546(wall6_12594, c2_12587, wall6_12594, fl_12593, css12_12588);
(void)({ const Value t8257 = c2_12587; invoke(t8257, NM(119), SITE(5056), nullptr, uint32_t(0)); });
if (truthy(onion2_12597)) {
{
(void)({ const Value t8258 = c2_12587; ({ const Value t8259[] = {f544((-0.4), x_12583, m3_12585), Value(f545(top3_12595, y_12584, m3_12585))}; invoke(t8258, NM(326), SITE(5057), t8259, uint32_t(2)); }); });
(void)({ const Value t8260 = c2_12587; ({ const Value t8261[] = {f544((w_12596 + 0.4), x_12583, m3_12585), Value(f545(top3_12595, y_12584, m3_12585))}; invoke(t8260, NM(276), SITE(5058), t8261, uint32_t(2)); }); });
(void)({ const Value t8262 = c2_12587; ({ const Value t8263[] = {f544((w_12596 - 0.3), x_12583, m3_12585), Value(f545((top3_12595 + 0.8), y_12584, m3_12585))}; invoke(t8262, NM(276), SITE(5059), t8263, uint32_t(2)); }); });
(void)({ const Value t8264 = c2_12587; ({ const Value t8265[] = {f544((w_12596 + 1.2), x_12583, m3_12585), Value(f545((top3_12595 + 2.6), y_12584, m3_12585)), f544((w_12596 - 0.2), x_12583, m3_12585), Value(f545((top3_12595 + 4.0), y_12584, m3_12585)), f544(((w_12596 / 2.0) + 0.45), x_12583, m3_12585), Value(f545((top3_12595 + 4.9), y_12584, m3_12585))}; invoke(t8264, NM(338), SITE(5060), t8265, uint32_t(6)); }); });
(void)({ const Value t8266 = c2_12587; ({ const Value t8267[] = {f544(((w_12596 / 2.0) + 0.5), x_12583, m3_12585), Value(f545((top3_12595 + 6.0), y_12584, m3_12585))}; invoke(t8266, NM(276), SITE(5061), t8267, uint32_t(2)); }); });
(void)({ const Value t8268 = c2_12587; ({ const Value t8269[] = {f544(((w_12596 / 2.0) + 1.0), x_12583, m3_12585), Value(f545((top3_12595 + 6.8), y_12584, m3_12585)), f544(((w_12596 / 2.0) + 0.3), x_12583, m3_12585), Value(f545((top3_12595 + 7.4), y_12584, m3_12585)), f544((w_12596 / 2.0), x_12583, m3_12585), Value(f545((top3_12595 + 9.2), y_12584, m3_12585))}; invoke(t8268, NM(338), SITE(5062), t8269, uint32_t(6)); }); });
(void)({ const Value t8270 = c2_12587; ({ const Value t8271[] = {f544(((w_12596 / 2.0) - 0.3), x_12583, m3_12585), Value(f545((top3_12595 + 7.4), y_12584, m3_12585)), f544(((w_12596 / 2.0) - 1.0), x_12583, m3_12585), Value(f545((top3_12595 + 6.8), y_12584, m3_12585)), f544(((w_12596 / 2.0) - 0.5), x_12583, m3_12585), Value(f545((top3_12595 + 6.0), y_12584, m3_12585))}; invoke(t8270, NM(338), SITE(5063), t8271, uint32_t(6)); }); });
(void)({ const Value t8272 = c2_12587; ({ const Value t8273[] = {f544(((w_12596 / 2.0) - 0.45), x_12583, m3_12585), Value(f545((top3_12595 + 4.9), y_12584, m3_12585))}; invoke(t8272, NM(276), SITE(5064), t8273, uint32_t(2)); }); });
(void)({ const Value t8274 = c2_12587; ({ const Value t8275[] = {f544(0.2, x_12583, m3_12585), Value(f545((top3_12595 + 4.0), y_12584, m3_12585)), f544((-1.2), x_12583, m3_12585), Value(f545((top3_12595 + 2.6), y_12584, m3_12585)), f544(0.3, x_12583, m3_12585), Value(f545((top3_12595 + 0.8), y_12584, m3_12585))}; invoke(t8274, NM(338), SITE(5065), t8275, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t8276 = c2_12587; ({ const Value t8277[] = {f544((-0.5), x_12583, m3_12585), Value(f545(top3_12595, y_12584, m3_12585))}; invoke(t8276, NM(326), SITE(5066), t8277, uint32_t(2)); }); });
(void)({ const Value t8278 = c2_12587; ({ const Value t8279[] = {f544((w_12596 / 2.0), x_12583, m3_12585), Value(f545(((top3_12595 + 12.0) + (5.0 * num(f543(4.0, o_12586)))), y_12584, m3_12585))}; invoke(t8278, NM(276), SITE(5067), t8279, uint32_t(2)); }); });
(void)({ const Value t8280 = c2_12587; ({ const Value t8281[] = {f544((w_12596 + 0.5), x_12583, m3_12585), Value(f545(top3_12595, y_12584, m3_12585))}; invoke(t8280, NM(276), SITE(5068), t8281, uint32_t(2)); }); });
}
}
(void)f546(cap5_12598, c2_12587, wall6_12594, fl_12593, css12_12588);
double tip2_12604 = (truthy(onion2_12597) ? (top3_12595 + 9.2) : ((top3_12595 + 12.0) + (5.0 * num(f543(4.0, o_12586)))));
(void)({ const Value t8282 = c2_12587; invoke(t8282, NM(119), SITE(5069), nullptr, uint32_t(0)); });
(void)({ const Value t8283 = c2_12587; ({ const Value t8284[] = {f544((w_12596 / 2.0), x_12583, m3_12585), Value(f545(tip2_12604, y_12584, m3_12585))}; invoke(t8283, NM(326), SITE(5070), t8284, uint32_t(2)); }); });
(void)({ const Value t8285 = c2_12587; ({ const Value t8286[] = {f544((w_12596 / 2.0), x_12583, m3_12585), Value(f545((tip2_12604 + 1.7), y_12584, m3_12585))}; invoke(t8285, NM(276), SITE(5071), t8286, uint32_t(2)); }); });
if (less(m3_12585, Value(1.2), 1)) {
{
(void)({ const Value t8287 = c2_12587; ({ const Value t8288[] = {f544(((w_12596 / 2.0) - 0.5), x_12583, m3_12585), Value(f545((tip2_12604 + 1.1), y_12584, m3_12585))}; invoke(t8287, NM(326), SITE(5072), t8288, uint32_t(2)); }); });
(void)({ const Value t8289 = c2_12587; ({ const Value t8290[] = {f544(((w_12596 / 2.0) + 0.5), x_12583, m3_12585), Value(f545((tip2_12604 + 1.1), y_12584, m3_12585))}; invoke(t8289, NM(276), SITE(5073), t8290, uint32_t(2)); }); });
}
}
(void)({ const Value t8291 = c2_12587; invoke(t8291, NM(291), SITE(5074), nullptr, uint32_t(0)); });
if (less(m3_12585, Value(1.0), 1)) {
{
(void)({ const Value t8292 = c2_12587; invoke(t8292, NM(119), SITE(5075), nullptr, uint32_t(0)); });
(void)({ const Value t8293 = c2_12587; ({ const Value t8294[] = {f544((w_12596 / 2.0), x_12583, m3_12585), Value(f545((top3_12595 - 2.0), y_12584, m3_12585)), Value((1.1 * num(m3_12585))), Value(0.0), Value(G.TAU11_1281)}; invoke(t8293, NM(275), SITE(5076), t8294, uint32_t(5)); }); });
(void)({ const Value t8296 = ({ const Value t8295[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_12592, undefined, t8295, uint32_t(1)); }); set(c2_12587, NM(27), t8296, SITE(5077)); t8296; });
(void)({ const Value t8297 = c2_12587; invoke(t8297, NM(204), SITE(5078), nullptr, uint32_t(0)); });
(void)({ const double t8298 = 0.7; set(c2_12587, NM(290), Value(t8298), SITE(5079)); t8298; });
(void)({ const Value t8299 = c2_12587; invoke(t8299, NM(291), SITE(5080), nullptr, uint32_t(0)); });
double t_12610 = ({ double t8300 = (num(get(get(K2_12582, NM(268), SITE(5081)), NM(174), SITE(5082))) / 12.0); (t8300 * G.TAU11_1281); }); double u_12611 = ({ Value t8301 = get(get(K2_12582, NM(268), SITE(5083)), NM(174), SITE(5084)); (num(t8301) * G.TAU11_1281); });
(void)({ const Value t8302 = c2_12587; invoke(t8302, NM(119), SITE(5085), nullptr, uint32_t(0)); });
(void)({ const Value t8303 = c2_12587; ({ const Value t8304[] = {f544((w_12596 / 2.0), x_12583, m3_12585), Value(f545((top3_12595 - 2.0), y_12584, m3_12585))}; invoke(t8303, NM(326), SITE(5086), t8304, uint32_t(2)); }); });
(void)({ const Value t8305 = c2_12587; ({ const Value t8306[] = {({ Value t8307 = f544((w_12596 / 2.0), x_12583, m3_12585); add(t8307, Value(((std::sin(t_12610) * 0.6) * num(m3_12585)))); }), Value(({ double t8308 = f545((top3_12595 - 2.0), y_12584, m3_12585); (t8308 - ((std::cos(t_12610) * 0.6) * num(m3_12585))); }))}; invoke(t8305, NM(276), SITE(5087), t8306, uint32_t(2)); }); });
(void)({ const Value t8309 = c2_12587; ({ const Value t8310[] = {f544((w_12596 / 2.0), x_12583, m3_12585), Value(f545((top3_12595 - 2.0), y_12584, m3_12585))}; invoke(t8309, NM(326), SITE(5088), t8310, uint32_t(2)); }); });
(void)({ const Value t8311 = c2_12587; ({ const Value t8312[] = {({ Value t8313 = f544((w_12596 / 2.0), x_12583, m3_12585); add(t8313, Value(((std::sin(u_12611) * 0.9) * num(m3_12585)))); }), Value(({ double t8314 = f545((top3_12595 - 2.0), y_12584, m3_12585); (t8314 - ((std::cos(u_12611) * 0.9) * num(m3_12585))); }))}; invoke(t8311, NM(276), SITE(5089), t8312, uint32_t(2)); }); });
(void)({ const Value t8315 = TX(536); set(c2_12587, NM(289), t8315, SITE(5090)); t8315; });
(void)({ const Value t8316 = c2_12587; invoke(t8316, NM(291), SITE(5091), nullptr, uint32_t(0)); });
(void)({ const Value t8317 = ink2_12601; set(c2_12587, NM(289), t8317, SITE(5092)); t8317; });
(void)({ const Value t8322 = ({ const Value t8318[] = {({ const Value t8319[] = {({ const Value t8320 = L5_12590; ({ const Value t8321[] = {listed({Value(50.0), Value(58.0), Value(64.0)})}; invoke(t8320, NM(193), SITE(5093), t8321, uint32_t(1)); }); }), get(L5_12590, NM(104), SITE(5094)), Value(0.3)}; call(mixc18_12589, undefined, t8319, uint32_t(3)); })}; call(css12_12588, undefined, t8318, uint32_t(1)); }); set(c2_12587, NM(27), t8322, SITE(5095)); t8322; });
(void)({ const Value t8323 = c2_12587; ({ const Value t8324[] = {f544(((w_12596 / 2.0) - 0.5), x_12583, m3_12585), Value(f545((top3_12595 - 4.0), y_12584, m3_12585)), m3_12585, Value((1.7 * num(m3_12585)))}; invoke(t8323, NM(46), SITE(5096), t8324, uint32_t(4)); }); });
(void)({ const Value t8325 = c2_12587; invoke(t8325, NM(119), SITE(5097), nullptr, uint32_t(0)); });
(void)({ const Value t8326 = c2_12587; ({ const Value t8327[] = {f544(((w_12596 / 2.0) - 0.7), x_12583, m3_12585), Value(f545(2.0, y_12584, m3_12585)), Value((1.4 * num(m3_12585))), Value((2.4 * num(m3_12585)))}; invoke(t8326, NM(120), SITE(5098), t8327, uint32_t(4)); }); });
(void)({ const Value t8328 = c2_12587; ({ const Value t8329[] = {f544((w_12596 / 2.0), x_12583, m3_12585), Value(f545(2.0, y_12584, m3_12585)), Value((0.7 * num(m3_12585))), Value(M_PI), Value(0.0)}; invoke(t8328, NM(275), SITE(5099), t8329, uint32_t(5)); }); });
(void)({ const Value t8331 = ({ const Value t8330[] = {listed({Value(92.0), Value(64.0), Value(46.0)})}; call(mat5_12592, undefined, t8330, uint32_t(1)); }); set(c2_12587, NM(27), t8331, SITE(5100)); t8331; });
(void)({ const Value t8332 = c2_12587; invoke(t8332, NM(204), SITE(5101), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// crest3 42491
double f549(double u_12638, double H7_12626, Value i_12613) { Globals& G = *now_; 
return ((u_12638 < 1.0) ? (((H7_12626 * Jpow(Jmax(0.0, u_12638), 1.15)) - 3.0) + ((4.0 * num(({ const Value t8506[] = {get(i_12613, NM(516), SITE(5217)), Value(21.0), Value((u_12638 * 5.0))}; call(G.noise_269, undefined, t8506, uint32_t(3)); }))) * Jmin(1.0, (u_12638 * 4.0)))) : (((H7_12626 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_12638 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t8507[] = {get(i_12613, NM(516), SITE(5218)), Value(21.0), Value((u_12638 * 5.0))}; call(G.noise_269, undefined, t8507, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_12638 - 1.0) / 1.5))))));
}
// function 45569
Value w593(const Call& c) { (void)c;   const double q2_13008 = num(c.fn->held_()[0]); const double v_13009 = num(c.fn->held_()[1]); const double b_13002 = num(c.fn->held_()[2]);  Value __13010 = c[0]; Value i_13011 = c[1]; 
return listed({listed({Value((q2_13008 + (((v_13009 - q2_13008) * num(add(i_13011, Value(0.5)))) / 5.0))), Value((b_13002 + 0.12))}), listed({Value((q2_13008 + (((v_13009 - q2_13008) * num(add(i_13011, Value(0.5)))) / 5.0))), Value((b_13002 + 0.78))})});
}
// place9 47823
bool f640(Value x2_13395, Value len3_13396, double gap3_13397, Value L5_13226, Value taken2_13266) { 
double a2_13398 = ((num(x2_13395) - (num(len3_13396) / 2.0)) - gap3_13397); Value b_13399 = add(add(x2_13395, Value((num(len3_13396) / 2.0))), Value(gap3_13397));
if (truthy(({ const bool t10082 = ((a2_13398 < 150.0) || less(b_13399, Value((num(L5_13226) - 150.0)), 1)); t10082 ? Value(t10082) : ({ const Value t10080 = taken2_13266; ({ const Value t10081[] = {Value(function(w641, "", 1, {Value(a2_13398), b_13399}, 2))}; invoke(t10080, NM(73), SITE(6145), t10081, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t10083 = taken2_13266; ({ const Value t10084[] = {listed({Value(a2_13398), b_13399})}; invoke(t10083, NM(2), SITE(6146), t10084, uint32_t(1)); }); });
return true;
}
// function 47837
Value w648(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13226 = c.fn->held_()[0]; const Value high4_13253 = c.fn->held_()[1]; const Value taken2_13266 = c.fn->held_()[2]; const Value R6_13223 = c.fn->held_()[3]; const Value put7_13268 = c.fn->held_()[4]; const Value r4_13224 = c.fn->held_()[5]; const Value c2_13222 = c.fn->held_()[6]; const bool first4_13272 = truthy(c.fn->held_()[7]); const Value nth2_13270 = c.fn->held_()[8]; const Value out10_13229 = c.fn->held_()[9]; Box* land3_13155 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* NAMES14_13158 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value towny_13271 = c.fn->held_()[12]; Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value items_13265 = c.fn->held_()[17]; const Value humps_13251 = c.fn->held_()[18]; const double m3_13242 = num(c.fn->held_()[19]); const Value X_13240 = c.fn->held_()[20]; const Value E2_13248 = c.fn->held_()[21]; const Value H7_13246 = c.fn->held_()[22]; const Value G23_13247 = c.fn->held_()[23];  Value x02_13414 = c[0]; Value i_13415 = c[1]; 
Value x2_13416 = x02_13414; double low9_13417 = 9.0;
{ double q2_13420 = (-8.0);
for (; (q2_13420 <= 8.0); (q2_13420 = (q2_13420 + 1.0))) {
{
Value a2_13421 = ({ const Value t10107[] = {add(x02_13414, Value((q2_13420 * 220.0))), Value(1200.0), Value((num(L5_13226) - 700.0))}; call(G.clamp4_264, undefined, t10107, uint32_t(3)); }); double v_13422 = num(({ Value t10112 = ({ const Value t10108 = global(NM(14), SITE(6163)); ({ Arr* t10109 = array(1); spread(t10109, ({ const Value t10110 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t10111[] = {Value(function(w649, "", 1, {high4_13253, a2_13421, humps_13251, Value(m3_13242), X_13240, E2_13248, H7_13246, G23_13247}, 2))}; invoke(t10110, NM(16), SITE(6164), t10111, uint32_t(1)); }); })); const Value t10109r = invoke(t10108, NM(130), SITE(6165), t10109->a, uint32_t(t10109->n)); keep(t10109); t10109r; }); }); add(t10112, Value((std::fabs(q2_13420) * 0.0004))); }));
if ((v_13422 < low9_13417)) {
{
(void)(low9_13417 = v_13422);
(void)(x2_13416 = a2_13421);
}
}
}
} }
if ((low9_13417 > 0.055)) {
{ Box* a2_13424 = box(Value(1200.0));
for (bool t10113 = false;; t10113 = true) { if (t10113) { a2_13424 = box(a2_13424->v); (void)(a2_13424->v = add(a2_13424->v, Value(160.0)));
 } if (!({ Value t10114 = a2_13424->v; less(t10114, Value((num(L5_13226) - 700.0)), 0); })) break;
{
double v_13425 = num(({ Value t10119 = ({ const Value t10115 = global(NM(14), SITE(6166)); ({ Arr* t10116 = array(1); spread(t10116, ({ const Value t10117 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t10118[] = {Value(function(w650, "", 1, {high4_13253, Value(reinterpret_cast<uint64_t>(a2_13424), 0), humps_13251, Value(m3_13242), X_13240, E2_13248, H7_13246, G23_13247}, 2))}; invoke(t10117, NM(16), SITE(6167), t10118, uint32_t(1)); }); })); const Value t10116r = invoke(t10115, NM(130), SITE(6168), t10116->a, uint32_t(t10116->n)); keep(t10116); t10116r; }); }); add(t10119, Value((std::fabs((num(a2_13424->v) - num(x02_13414))) * 0.000002))); }));
if (((v_13425 < low9_13417) && !truthy(({ const Value t10120 = taken2_13266; ({ const Value t10121[] = {Value(function(w651, "", 1, {Value(reinterpret_cast<uint64_t>(a2_13424), 0)}, 2))}; invoke(t10120, NM(73), SITE(6169), t10121, uint32_t(1)); }); })))) {
{
(void)(low9_13417 = v_13425);
(void)(x2_13416 = a2_13424->v);
}
}
}
} }
}
Value near15_13418 = (truthy(({ const Value t10123 = get(R6_13223, NM(674), SITE(6170)); !truthy(t10123) ? t10123 : Value(({ Value t10122 = x2_13416; less(t10122, Value((num(L5_13226) / 2.0)), 0); })); })) ? TX(607) : TX(2));
(void)({ const Value t10124 = taken2_13266; ({ const Value t10125[] = {listed({Value((num(x2_13416) - 1100.0)), add(x2_13416, Value(350.0))})}; invoke(t10124, NM(2), SITE(6171), t10125, uint32_t(1)); }); });
Value it_13419 = ({ Value t10134 = x2_13416; f642(TX(54), t10134, made(SHAPE(103), {f698(r4_13224, get(c2_13222, NM(199), SITE(6172)), NAMES14_13158), get(c2_13222, NM(199), SITE(6173)), Value((first4_13272 && !truthy(i_13415))), Value(f646(i_13415, towny_13271, c2_13222, journeys9_13163, JOURNEYS_13157, seed2_13153, REG_13156)), add(nth2_13270, i_13415), (equal(get(out10_13229, NM(671), SITE(6177)), TX(593)) ? TX(525) : (truthy(get(R6_13223, NM(719), SITE(6176))) ? TX(608) : (truthy(({ const Value t10128 = get(R6_13223, NM(674), SITE(6174)); truthy(t10128) ? t10128 : ({ const Value t10126 = r4_13224; ({ const Value t10127[] = {Value(0.5)}; invoke(t10126, NM(642), SITE(6175), t10127, uint32_t(1)); }); }); })) ? TX(609) : TX(610)))), Value(std::floor((num(call(r4_13224, undefined, nullptr, uint32_t(0))) * 1000000.0))), near15_13418, Value((Jround((num(({ double t10133 = ({ double t10130 = (1.68 + (equal(get(out10_13229, NM(671), SITE(6178)), TX(593)) ? 0.22 : 0.0)); (t10130 + (truthy(({ const Value t10129 = get(R6_13223, NM(719), SITE(6179)); truthy(t10129) ? t10129 : get(R6_13223, NM(674), SITE(6180)); })) ? 0.12 : 0.0)); }); add(Value(t10133), ({ const Value t10131 = r4_13224; ({ const Value t10132[] = {Value((-0.05)), Value(0.05)}; invoke(t10131, NM(638), SITE(6181), t10132, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_13222, items_13265); });
if (truthy(({ Value t10136; t10136 = ({ const Value t10137 = land3_13155->v; const Value t10138 = get(t10137, NM(720), SITE(6182)); if (t10138.none()) goto L10135; ({ const Value t10139[] = {it_13419}; call(t10138, t10137, t10139, uint32_t(1)); }); }); L10135: t10136; }))) {
(void)({ Value t10140 = add(x2_13416, Value(40.0)); f642(TX(587), t10140, made(SHAPE(104), {TX(611), Value(66.0), Value(1.0), get(it_13419, NM(516), SITE(6183)), TX(2)}), c2_13222, items_13265); });
(void)({ Value t10141 = add(x2_13416, Value(62.0)); f642(TX(587), t10141, made(SHAPE(104), {TX(612), Value(68.0), Value(1.0), get(it_13419, NM(516), SITE(6184)), TX(2)}), c2_13222, items_13265); });
}
return undefined;
}
// function 47988
Value w677(const Call& c) { (void)c;     Value a2_13505 = c[0]; Value b_13506 = c[1]; 
return Value((num(a2_13505) - num(b_13506)));
}
// function 47590
Value w696(const Call& c) { (void)c;     Value __13582 = c[0]; Value i_13583 = c[1]; 
return i_13583;
}
// moved2 47646
Value f728(Value j_13657, Value key7_13658, Value before2_13659, Box* seed2_13153, Box* REG_13156, Box* journeys9_13163, Box* JOURNEYS_13157) { 
Value c2_13660 = f727(j_13657, key7_13658, seed2_13153, REG_13156, journeys9_13163, JOURNEYS_13157);
if (!truthy(c2_13660)) {
return null;
}
Value p_13661 = ({ const Value t10399 = before2_13659; ({ const Value t10400[] = {global(NM(332), SITE(6398))}; invoke(t10399, NM(70), SITE(6399), t10400, uint32_t(1)); }); }); Value ok2_13662 = Value(function(w729, "ok2", 1, {p_13661}, 2));
return (truthy(f729(c2_13660, p_13661)) ? c2_13660 : ({ const Value t10403 = ({ const Value t10401 = f724(j_13657, key7_13658, REG_13156, journeys9_13163, JOURNEYS_13157, seed2_13153); ({ const Value t10402[] = {ok2_13662}; invoke(t10401, NM(208), SITE(6400), t10402, uint32_t(1)); }); }); truthy(t10403) ? t10403 : null; }));
}
// skyline 56498
Value f934(Value K2_15120, double n3_15121, Value z_15122, double dx_15123, double i0_15124, double N8_15125, Value Y_15126) { Globals& G = *now_; 
Value M7_15127 = get(get(get(K2_15120, NM(515), SITE(8507)), NM(104), SITE(8508)), NM(870), SITE(8509)); Value R6_15128 = element(get(M7_15127, NM(871), SITE(8510)), z_15122); Value key7_15129 = get(K2_15120, NM(104), SITE(8511));
Value m3_15130 = ({ const Value t13073 = G.store2_1876; ({ const Value t13074[] = {key7_15129}; invoke(t13073, NM(75), SITE(8512), t13074, uint32_t(1)); }); });
if (!truthy(m3_15130)) {
(void)({ const Value t13075 = G.store2_1876; ({ const Value t13076[] = {key7_15129, (m3_15130 = Value(object()))}; invoke(t13075, NM(76), SITE(8513), t13076, uint32_t(2)); }); });
}
Value r4_15131 = element(m3_15130, z_15122);
if ((!truthy(r4_15131) || !equal(get(r4_15131, NM(482), SITE(8514)), Value(dx_15123)))) {
(void)(r4_15131 = ({ Value t13082 = m3_15130; ({ const Value t13081 = ({ const Value t13077[] = {get(get(K2_15120, NM(515), SITE(8515)), NM(516), SITE(8516)), Value(n3_15121), ({ Obj* t13078 = object(2); t13078->put(NM(191), Value((({ Value t13080 = get(R6_15128, NM(433), SITE(8517)); (num(t13080) - (({ Value t13079 = get(R6_15128, NM(227), SITE(8518)); (num(t13079) - num(get(R6_15128, NM(433), SITE(8519)))); }) * 1.1)); }) - 500.0))); copyInto(t13078, R6_15128); Value{t13078}; }), Value(dx_15123)}; construct(G.Row_1877, t13077, uint32_t(4)); }); put(t13082, z_15122, t13081); t13081; }); }));
}
double g_15132 = ({ double t13084 = ({ Value t13083 = get(R6_15128, NM(127), SITE(8520)); (num(t13083) * num(get(K2_15120, NM(116), SITE(8521)))); }); (t13084 / num(add(z_15122, get(K2_15120, NM(517), SITE(8522))))); }); Value yh_15133 = get(K2_15120, NM(872), SITE(8523));
{ double i_15134 = 0.0;
for (; (i_15134 < N8_15125); (i_15134 = (i_15134 + 1.0))) {
(void)({ double t13090 = i_15134; ({ const double t13089 = (num(yh_15133) - (({ Value t13088 = ({ const Value t13086 = r4_15131; ({ const Value t13087[] = {Value((i0_15124 + i_15134))}; invoke(t13086, NM(81), SITE(8524), t13087, uint32_t(1)); }); }); (num(t13088) - num(get(K2_15120, NM(873), SITE(8525)))); }) * g_15132)); put(Y_15126, Value(t13090), Value(t13089)); t13089; }); });
} }
return r4_15131;
}
// function 57734
Value w965(const Call& c) { (void)c;     Value q2_15493 = c[0]; 
return element(q2_15493, 2.0);
}
// tray 58437
Value w1057(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value area6_15589 = c.fn->held_()[3];   
(void)({ double t14527 = (num(x_15594) - 0.1); Value t14528 = add(y_15595, Value(0.03)); f991(Value(t14527), t14528, 0.4, 0.03, ({ const Value t14526[] = {TX(655)}; call(tint4_15586, undefined, t14526, uint32_t(1)); }), undefined, area6_15589); });
for (Walk t14529(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t14529.next();) { Value a2_15643 = t14529.now();
(void)({ Value t14531 = add(x_15594, a2_15643); Value t14532 = add(y_15595, Value(0.06)); f991(t14531, t14532, 0.06, 0.1, ({ const Value t14530[] = {TX(865)}; call(tint4_15586, undefined, t14530, uint32_t(1)); }), Value(false), area6_15589); });
}
return undefined;
}
// accordion 58452
Value w1060(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_15591 = c.fn->held_()[0]; const Value L5_15582 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value area6_15589 = c.fn->held_()[3];   
Value a2_15648 = listed({add(element(S44_15591, 0.0), Value(0.06)), Value((num(element(S44_15591, 1.0)) - 0.44))}); Value W9_15649 = ({ const Value t14549[] = {Value(0.18), Value(({ Value t14550 = element(L5_15582, 0.0); (num(t14550) - num(element(a2_15648, 0.0))); }))}; call(G.max4_1935, undefined, t14549, uint32_t(2)); });
{ double i_15650 = 0.0;
for (; (i_15650 < 5.0); (i_15650 = (i_15650 + 1.0))) {
(void)({ Value t14555 = ({ Value t14553 = add(element(a2_15648, 0.0), Value(0.06)); add(t14553, Value((({ double t14552 = i_15650; (t14552 * (num(W9_15649) - 0.06)); }) / 5.0))); }); Value t14556 = add(element(a2_15648, 1.0), Value(0.02)); double t14557 = ((num(W9_15649) - 0.06) / 5.0); f991(t14555, t14556, t14557, 0.3, ({ const Value t14554[] = {(truthy(double(i32(i_15650) & i32(1.0))) ? TX(873) : TX(874))}; call(tint4_15586, undefined, t14554, uint32_t(1)); }), Value(false), area6_15589); });
} }
(void)({ Value t14559 = element(a2_15648, 0.0); Value t14560 = element(a2_15648, 1.0); f991(t14559, t14560, 0.08, 0.34, ({ const Value t14558[] = {TX(649)}; call(tint4_15586, undefined, t14558, uint32_t(1)); }), undefined, area6_15589); });
(void)({ Value t14562 = add(element(a2_15648, 0.0), W9_15649); Value t14563 = element(a2_15648, 1.0); f991(t14562, t14563, 0.08, 0.34, ({ const Value t14561[] = {TX(649)}; call(tint4_15586, undefined, t14561, uint32_t(1)); }), undefined, area6_15589); });
return undefined;
}
// probe 58489
Value w1069(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value disc2_15590 = c.fn->held_()[3]; const Value it_15596 = c.fn->held_()[4]; const Value line10_15587 = c.fn->held_()[5]; const Value c2_15583 = c.fn->held_()[6]; const Value w_15584 = c.fn->held_()[7];   
(void)({ Value t14605 = listed({listed({Value((num(x_15594) - 0.05)), y_15595}), listed({add(x_15594, Value(0.2)), Value((num(y_15595) - 0.06))})}); f992(t14605, 0.02, ({ const Value t14604[] = {TX(856)}; call(tint4_15586, undefined, t14604, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ const Value t14606[] = {Value((num(x_15594) - 0.05)), y_15595, Value(0.03), it_15596, Value(false)}; call(disc2_15590, undefined, t14606, uint32_t(5)); });
return undefined;
}
// at19 62856
Value f1249(Value a2_17023, Value b_17024, Value PX_17012, Value X_17021, Value z_17019, Value PY_17013, Value world_17010) { 
return listed({({ const Value t19296[] = {add(X_17021, a2_17023), add(z_17019, b_17024)}; call(PX_17012, undefined, t19296, uint32_t(2)); }), ({ const Value t19297[] = {({ const Value t19298 = world_17010; ({ const Value t19299[] = {add(X_17021, a2_17023)}; invoke(t19298, NM(42), SITE(12241), t19299, uint32_t(1)); }); }), add(z_17019, b_17024)}; call(PY_17013, undefined, t19297, uint32_t(2)); })});
}
// run9 63636
Value f1292(Value z_17242, double al_17243, double w_17244, Value c2_17202, double n3_17215, Value XS_17214, Value css12_17204, Value mark3_17221, Value PX_17207, Value PY_17208, Value world_17203) { 
(void)({ const Value t19804 = c2_17202; invoke(t19804, NM(119), SITE(12609), nullptr, uint32_t(0)); });
{ double q2_17245 = 0.0;
for (; (q2_17245 <= n3_17215); (q2_17245 = (q2_17245 + 1.0))) {
{
Value X_17246 = element(XS_17214, q2_17245);
(void)({ const Value t19806 = c2_17202; const Value t19807 = element(t19806, (truthy(q2_17245) ? TX(257) : TX(258))); ({ Arr* t19808 = array(1); spread(t19808, f1287(X_17246, ({ const Value t19809[] = {X_17246}; call(z_17242, undefined, t19809, uint32_t(1)); }), PX_17207, PY_17208, world_17203)); const Value t19808r = call(t19807, t19806, t19808->a, uint32_t(t19808->n)); keep(t19808); t19808r; }); });
}
} }
(void)({ const Value t19811 = ({ const Value t19810[] = {mark3_17221, Value(al_17243)}; call(css12_17204, undefined, t19810, uint32_t(2)); }); set(c2_17202, NM(289), t19811, SITE(12610)); t19811; });
(void)({ const double t19812 = w_17244; set(c2_17202, NM(290), Value(t19812), SITE(12611)); t19812; });
(void)({ const Value t19813 = c2_17202; invoke(t19813, NM(291), SITE(12612), nullptr, uint32_t(0)); });
return undefined;
}
// function 64671
static Sleeper g1430(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17670 = c[0]; 
Value s2_17671 = ({ const Value t21592 = S44_17670; ({ const Value t21593[] = {TX(13), TX(9)}; invoke(t21592, NM(1137), SITE(13654), t21593, uint32_t(2)); }); }); Value a2_17672 = ({ const Value t21594 = S44_17670; ({ const Value t21595[] = {TX(1169), s2_17671}; invoke(t21594, NM(1138), SITE(13655), t21595, uint32_t(2)); }); }); Value b_17673 = ({ const Value t21596 = S44_17670; ({ const Value t21597[] = {TX(1461), get(a2_17672, NM(7), SITE(13656)), Value((num(get(S44_17670, NM(522), SITE(13657))) - 0.02))}; invoke(t21596, NM(411), SITE(13658), t21597, uint32_t(3)); }); }); double d_17674 = (equal(s2_17671, TX(13)) ? 1.0 : (-1.0));
(void)({ const Value t21599 = ({ const Value t21598 = TX(1462); set(a2_17672, NM(698), t21598, SITE(13659)); t21598; }); set(a2_17672, NM(361), t21599, SITE(13660)); t21599; });
(void)({ const double t21600 = 0.12; set(a2_17672, NM(145), Value(t21600), SITE(13661)); t21600; });
(void)({ const Value t21601 = S44_17670; ({ const Value t21602[] = {TX(1462), Value((-20.0)), a2_17672}; invoke(t21601, NM(1122), SITE(13662), t21602, uint32_t(3)); }); });
Value roll6_17675 = Value(function(w1431, "roll6", 1, {a2_17672, Value(d_17674), S44_17670, b_17673}, 0));
(void)(co_await Each{({ const Value t21603[] = {get(S44_17670, NM(7), SITE(13663))}; call(roll6_17675, undefined, t21603, uint32_t(1)); })});
double t_17676 = 0.0;
Value good2_17677 = ({ const Value t21604 = S44_17670; ({ const Value t21605[] = {Value(0.65)}; invoke(t21604, NM(124), SITE(13664), t21605, uint32_t(1)); }); });
while ((t_17676 < 1.0)) {
{
(void)(t_17676 = ({ double t21606 = t_17676; (t21606 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t21607 = a2_17672; const Value t21609 = get(t21607, NM(7), SITE(13665)); const Value t21610 = add(t21609, Value((d_17674 * 0.035))); set(t21607, NM(7), t21610, SITE(13666)); t21610; });
(void)({ const Value t21611 = get(a2_17672, NM(7), SITE(13667)); set(b_17673, NM(7), t21611, SITE(13668)); t21611; });
(void)({ const double t21613 = (0.12 + ({ double t21612 = (2.2 * t_17676); (t21612 * (1.0 - t_17676)); })); set(a2_17672, NM(145), Value(t21613), SITE(13669)); t21613; });
(void)({ const double t21615 = Jmax(0.0, ({ double t21614 = (1.9 * t_17676); (t21614 * (1.0 - t_17676)); })); set(b_17673, NM(145), Value(t21615), SITE(13670)); t21615; });
}
}
(void)({ const double t21616 = 0.0; set(b_17673, NM(145), Value(t21616), SITE(13671)); t21616; });
(void)({ const double t21617 = 0.12; set(a2_17672, NM(145), Value(t21617), SITE(13672)); t21617; });
if (!truthy(good2_17677)) {
{
(void)({ const double t21618 = 0.0; set(a2_17672, NM(145), Value(t21618), SITE(13673)); t21618; });
(void)({ const double t21619 = 0.0; set(a2_17672, NM(698), Value(t21619), SITE(13674)); t21619; });
(void)({ const Value t21620 = S44_17670; ({ const Value t21621[] = {TX(1425), Value((-14.0)), a2_17672}; invoke(t21620, NM(1122), SITE(13675), t21621, uint32_t(3)); }); });
(void)({ const Value t21622 = b_17673; const Value t21624 = get(t21622, NM(7), SITE(13676)); const Value t21625 = add(t21624, Value((d_17674 * 1.5))); set(t21622, NM(7), t21625, SITE(13677)); t21625; });
(void)(co_await Each{({ const Value t21626 = a2_17672; ({ const Value t21627[] = {TX(1463), Value(2.2)}; invoke(t21626, NM(1140), SITE(13678), t21627, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21628 = a2_17672; ({ const Value t21629[] = {TX(1137), Value(2.0)}; invoke(t21628, NM(1140), SITE(13679), t21629, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21630 = a2_17672; ({ const Value t21631[] = {get(b_17673, NM(7), SITE(13680)), get(S44_17670, NM(522), SITE(13681))}; invoke(t21630, NM(1136), SITE(13682), t21631, uint32_t(2)); }); })});
(void)({ const double t21632 = 0.12; set(a2_17672, NM(145), Value(t21632), SITE(13683)); t21632; });
(void)({ const Value t21634 = ({ const Value t21633 = TX(1462); set(a2_17672, NM(698), t21633, SITE(13684)); t21633; }); set(a2_17672, NM(361), t21634, SITE(13685)); t21634; });
}
} else {
if (truthy(({ const Value t21635 = S44_17670; ({ const Value t21636[] = {Value(0.4)}; invoke(t21635, NM(124), SITE(13686), t21636, uint32_t(1)); }); }))) {
(void)({ const Value t21637 = S44_17670; ({ const Value t21638[] = {TX(1240), Value((-22.0)), a2_17672}; invoke(t21637, NM(1122), SITE(13687), t21638, uint32_t(3)); }); });
}
}
(void)({ const Value t21639 = S44_17670; ({ const Value t21640[] = {TX(1462), Value((-20.0)), a2_17672}; invoke(t21639, NM(1122), SITE(13688), t21640, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21641[] = {((d_17674 > 0.0) ? add(element(get(S44_17670, NM(545), SITE(13689)), 1.0), Value(2.0)) : Value((num(element(get(S44_17670, NM(545), SITE(13690)), 0.0)) - 2.0)))}; call(roll6_17675, undefined, t21641, uint32_t(1)); })});
co_return undefined;
}
Value w1430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64985
Value w1483(const Call& c) { (void)c;   const Value S44_17782 = c.fn->held_()[0];  Value d_17786 = c[0]; Value i_17787 = c[1]; 
return ({ const Value t22260 = d_17786; ({ const Value t22261[] = {Value(({ double t22262 = (num(get(S44_17782, NM(7), SITE(14140))) - 2.0); (t22262 + (num(i_17787) * 0.42)); })), get(d_17786, NM(522), SITE(14141)), made(SHAPE(271), {Value(0.8)})}; invoke(t22260, NM(1136), SITE(14142), t22261, uint32_t(3)); }); });
}
// function 65392
static Sleeper g1548(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17923 = c[0]; 
Value b_17924 = ({ const Value t23157 = S44_17923; ({ const Value t23158[] = {({ Obj* t23159 = object(8); copyInto(t23159, ({ const Value t23160 = S44_17923; ({ const Value t23161[] = {TX(1346)}; invoke(t23160, NM(425), SITE(14707), t23161, uint32_t(1)); }); })); t23159->put(NM(588), TX(1569)); t23159->put(NM(258), TX(1569)); t23159->put(NM(151), Value(1.1)); t23159->put(NM(590), Value(0.0)); t23159->put(NM(297), Value(0.0)); t23159->put(NM(286), Value(0.0)); t23159->put(NM(900), TX(1569)); Value{t23159}; }), TX(13)}; invoke(t23157, NM(1138), SITE(14708), t23158, uint32_t(2)); }); }); Value g_17925 = ({ const Value t23162 = S44_17923; ({ const Value t23163[] = {TX(1372), TX(13)}; invoke(t23162, NM(1138), SITE(14709), t23163, uint32_t(2)); }); }); Value l_17926 = ({ const Value t23164[] = {S44_17923, listed({TX(1372), TX(1346), TX(53), TX(1172)}), Value(4.0), TX(13)}; call(G.group3_2160, undefined, t23164, uint32_t(4)); });
(void)({ const Value t23165 = l_17926; ({ const Value t23166[] = {Value(function(w1549, "", 1, {}, 2))}; invoke(t23165, NM(21), SITE(14710), t23166, uint32_t(1)); }); });
(void)({ const Value t23167 = TX(1570); set(b_17924, NM(84), t23167, SITE(14711)); t23167; });
(void)(co_await Each{({ const Value t23168 = S44_17923; ({ Arr* t23169 = array(3); t23169->push(({ const Value t23170 = g_17925; ({ const Value t23171[] = {add(get(S44_17923, NM(7), SITE(14712)), Value(0.4)), get(S44_17923, NM(522), SITE(14713))}; invoke(t23170, NM(1136), SITE(14714), t23171, uint32_t(2)); }); })); t23169->push(({ const Value t23172 = b_17924; ({ const Value t23173[] = {Value((num(get(S44_17923, NM(7), SITE(14715))) - 0.3)), get(S44_17923, NM(522), SITE(14716))}; invoke(t23172, NM(1136), SITE(14717), t23173, uint32_t(2)); }); })); spread(t23169, ({ const Value t23174 = l_17926; ({ const Value t23175[] = {Value(function(w1550, "", 2, {S44_17923}, 2))}; invoke(t23174, NM(16), SITE(14718), t23175, uint32_t(1)); }); })); const Value t23169r = invoke(t23168, NM(292), SITE(14719), t23169->a, uint32_t(t23169->n)); keep(t23169); t23169r; }); })});
(void)({ const double t23176 = (-1.0); set(g_17925, NM(370), Value(t23176), SITE(14720)); t23176; });
(void)({ const double t23177 = 1.0; set(b_17924, NM(370), Value(t23177), SITE(14721)); t23177; });
(void)(co_await Each{({ const Value t23178 = S44_17923; ({ Arr* t23179 = array(3); t23179->push(({ const Value t23180 = b_17924; ({ const Value t23181[] = {TX(1571), Value(3.0)}; invoke(t23180, NM(1140), SITE(14722), t23181, uint32_t(2)); }); })); t23179->push(({ const Value t23182 = g_17925; ({ const Value t23183[] = {TX(1571), Value(3.0)}; invoke(t23182, NM(1140), SITE(14723), t23183, uint32_t(2)); }); })); spread(t23179, ({ const Value t23184 = l_17926; ({ const Value t23185[] = {Value(function(w1551, "", 1, {}, 2))}; invoke(t23184, NM(16), SITE(14724), t23185, uint32_t(1)); }); })); const Value t23179r = invoke(t23178, NM(292), SITE(14725), t23179->a, uint32_t(t23179->n)); keep(t23179); t23179r; }); })});
(void)({ const Value t23186 = S44_17923; ({ const Value t23187[] = {TX(1240), Value((-14.0)), element(l_17926, 0.0)}; invoke(t23186, NM(1122), SITE(14726), t23187, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23188 = S44_17923; ({ Arr* t23189 = array(3); t23189->push(({ const Value t23190 = b_17924; ({ const Value t23191[] = {TX(1431), Value(6.0)}; invoke(t23190, NM(1140), SITE(14727), t23191, uint32_t(2)); }); })); t23189->push(({ const Value t23192 = g_17925; ({ const Value t23193[] = {TX(1431), Value(6.0)}; invoke(t23192, NM(1140), SITE(14728), t23193, uint32_t(2)); }); })); spread(t23189, ({ const Value t23194 = l_17926; ({ const Value t23195[] = {Value(function(w1552, "", 1, {}, 2))}; invoke(t23194, NM(16), SITE(14729), t23195, uint32_t(1)); }); })); const Value t23189r = invoke(t23188, NM(292), SITE(14730), t23189->a, uint32_t(t23189->n)); keep(t23189); t23189r; }); })});
(void)({ const double t23196 = (-1.0); set(b_17924, NM(370), Value(t23196), SITE(14731)); t23196; });
(void)(co_await Each{({ const Value t23197 = S44_17923; ({ Arr* t23198 = array(2); t23198->push(({ const Value t23199 = b_17924; ({ const Value t23200[] = {TX(1394), Value(1.4)}; invoke(t23199, NM(1140), SITE(14732), t23200, uint32_t(2)); }); })); spread(t23198, ({ const Value t23201 = l_17926; ({ const Value t23202[] = {Value(function(w1553, "", 1, {}, 2))}; invoke(t23201, NM(16), SITE(14733), t23202, uint32_t(1)); }); })); const Value t23198r = invoke(t23197, NM(292), SITE(14734), t23198->a, uint32_t(t23198->n)); keep(t23198); t23198r; }); })});
(void)({ const Value t23203 = ({ 0.0; undefined; }); set(b_17924, NM(84), t23203, SITE(14735)); t23203; });
(void)({ const Value t23204 = TX(1570); set(element(l_17926, 1.0), NM(84), t23204, SITE(14736)); t23204; });
(void)(co_await Each{({ const Value t23205 = element(l_17926, 1.0); ({ const Value t23206[] = {TX(1240), Value(2.4)}; invoke(t23205, NM(1140), SITE(14737), t23206, uint32_t(2)); }); })});
(void)({ const Value t23207 = S44_17923; ({ const Value t23208[] = {TX(1492), Value((-18.0)), element(l_17926, 1.0)}; invoke(t23207, NM(1122), SITE(14738), t23208, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23209 = S44_17923; ({ Arr* t23210 = array(1); spread(t23210, ({ const Value t23212 = ({ Arr* t23211 = array(3); t23211->push(b_17924); t23211->push(g_17925); spread(t23211, l_17926); Value{t23211}; }); ({ const Value t23213[] = {Value(function(w1554, "", 1, {}, 2))}; invoke(t23212, NM(16), SITE(14739), t23213, uint32_t(1)); }); })); const Value t23210r = invoke(t23209, NM(292), SITE(14740), t23210->a, uint32_t(t23210->n)); keep(t23210); t23210r; }); })});
co_return undefined;
}
Value w1548(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1548(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65559
static Sleeper g1575(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17981 = c[0]; 
Value l_17982 = ({ const Value t23597 = S44_17981; ({ const Value t23598[] = {TX(1582), get(S44_17981, NM(7), SITE(14993)), get(S44_17981, NM(522), SITE(14994))}; invoke(t23597, NM(411), SITE(14995), t23598, uint32_t(3)); }); }); Value a2_17983 = ({ const Value t23599 = S44_17981; ({ const Value t23600[] = {({ Obj* t23601 = object(6); copyInto(t23601, ({ const Value t23602 = S44_17981; ({ const Value t23603[] = {TX(1130)}; invoke(t23602, NM(425), SITE(14996), t23603, uint32_t(1)); }); })); t23601->put(NM(906), Value(0.0)); t23601->put(NM(297), Value(1.0)); t23601->put(NM(597), TX(654)); t23601->put(NM(588), TX(654)); t23601->put(NM(258), TX(654)); Value{t23601}; }), TX(13)}; invoke(t23599, NM(1138), SITE(14997), t23600, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23604 = a2_17983; ({ const Value t23605[] = {Value((num(get(S44_17981, NM(7), SITE(14998))) - 0.3)), get(S44_17981, NM(522), SITE(14999))}; invoke(t23604, NM(1136), SITE(15000), t23605, uint32_t(2)); }); })});
double t_17984 = 0.0;
while ((t_17984 < 1.0)) {
{
(void)(t_17984 = ({ double t23606 = t_17984; (t23606 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t23607 = (1.6 * t_17984); set(a2_17983, NM(145), Value(t23607), SITE(15001)); t23607; });
(void)({ const Value t23608 = TX(1379); set(a2_17983, NM(361), t23608, SITE(15002)); t23608; });
}
}
(void)({ const Value t23609 = TX(1081); set(a2_17983, NM(84), t23609, SITE(15003)); t23609; });
{ double i_17985 = 0.0;
for (; (i_17985 < 4.0); (i_17985 = (i_17985 + 1.0))) {
(void)(co_await Each{({ const Value t23611 = a2_17983; ({ const Value t23612[] = {TX(1142), ({ const Value t23613 = S44_17981; ({ const Value t23614[] = {Value(4.0), Value(7.0)}; invoke(t23613, NM(126), SITE(15004), t23614, uint32_t(2)); }); }), made(SHAPE(323), {Value(1.0), Value(true)})}; invoke(t23611, NM(1140), SITE(15005), t23612, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t23615 = S44_17981; ({ const Value t23616[] = {Value(0.5)}; invoke(t23615, NM(124), SITE(15006), t23616, uint32_t(1)); }); }))) {
{
Value b_17986 = ({ const Value t23617 = S44_17981; ({ const Value t23618[] = {TX(1440), add(get(S44_17981, NM(7), SITE(15007)), Value(0.6)), Value((num(get(S44_17981, NM(522), SITE(15008))) - 0.1))}; invoke(t23617, NM(411), SITE(15009), t23618, uint32_t(3)); }); });
(void)({ const Value t23619 = S44_17981; ({ const Value t23620[] = {TX(1425), Value((-12.0)), b_17986}; invoke(t23619, NM(1122), SITE(15010), t23620, uint32_t(3)); }); });
(void)({ const Value t23621 = S44_17981; ({ const Value t23622[] = {TX(1453), add(get(S44_17981, NM(7), SITE(15011)), Value(0.8)), Value((num(get(S44_17981, NM(522), SITE(15012))) - 0.1)), Value(120.0), made(SHAPE(287), {Value(0.7)})}; invoke(t23621, NM(1149), SITE(15013), t23622, uint32_t(5)); }); });
(void)({ const Value t23623 = ({ 0.0; undefined; }); set(a2_17983, NM(84), t23623, SITE(15014)); t23623; });
(void)(co_await Each{({ const Value t23624 = a2_17983; ({ const Value t23625[] = {TX(1386), Value(2.4), made(SHAPE(324), {Value(true)})}; invoke(t23624, NM(1140), SITE(15015), t23625, uint32_t(3)); }); })});
(void)({ const bool t23626 = true; set(b_17986, NM(1144), Value(t23626), SITE(15016)); t23626; });
}
}
(void)({ const Value t23627 = ({ 0.0; undefined; }); set(a2_17983, NM(84), t23627, SITE(15017)); t23627; });
while ((t_17984 > 0.0)) {
{
(void)(t_17984 = ({ double t23628 = t_17984; (t23628 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t23629 = Jmax(0.0, (1.6 * t_17984)); set(a2_17983, NM(145), Value(t23629), SITE(15018)); t23629; });
}
}
(void)({ const double t23630 = 0.0; set(a2_17983, NM(145), Value(t23630), SITE(15019)); t23630; });
(void)(co_await Each{({ const Value t23631 = a2_17983; ({ const Value t23632[] = {TX(1213), Value(3.0)}; invoke(t23631, NM(1140), SITE(15020), t23632, uint32_t(2)); }); })});
(void)({ const bool t23633 = true; set(l_17982, NM(1144), Value(t23633), SITE(15021)); t23633; });
(void)(co_await Each{({ const Value t23634 = a2_17983; ({ const Value t23635[] = {Value((-1.0))}; invoke(t23634, NM(143), SITE(15022), t23635, uint32_t(1)); }); })});
co_return undefined;
}
Value w1575(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1575(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66033
static Sleeper g1624(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18101 = c[0]; 
Value a2_18102 = ({ const Value t24521 = S44_18101; ({ const Value t24522[] = {TX(1169), TX(13)}; invoke(t24521, NM(1138), SITE(15653), t24522, uint32_t(2)); }); }); Value D11_18103 = ({ const Value t24523[] = {S44_18101}; call(G.door_2159, undefined, t24523, uint32_t(1)); });
(void)(co_await Each{({ const Value t24524 = a2_18102; ({ const Value t24525[] = {Value(16.0), made(SHAPE(329), {Value(false)})}; invoke(t24524, NM(606), SITE(15654), t24525, uint32_t(2)); }); })});
(void)({ const double t24526 = 1.0; set(a2_18102, NM(788), Value(t24526), SITE(15655)); t24526; });
(void)(co_await Each{({ const Value t24527 = a2_18102; ({ const Value t24528[] = {D11_18103, get(G.Z_2175, NM(784), SITE(15656)), made(SHAPE(282), {Value(true)})}; invoke(t24527, NM(1136), SITE(15657), t24528, uint32_t(3)); }); })});
(void)({ const Value t24529 = S44_18101; ({ const Value t24530[] = {TX(1596), Value((-20.0)), a2_18102}; invoke(t24529, NM(1122), SITE(15658), t24530, uint32_t(3)); }); });
Value b_18104 = ({ const Value t24531 = S44_18101; ({ const Value t24532[] = {TX(1367), TX(78)}; invoke(t24531, NM(1138), SITE(15659), t24532, uint32_t(2)); }); });
(void)({ const Value t24533 = TX(1081); set(b_18104, NM(84), t24533, SITE(15660)); t24533; });
(void)({ const Value t24534 = S44_18101; ({ const Value t24535[] = {TX(1510), Value((-8.0)), b_18104}; invoke(t24534, NM(1122), SITE(15661), t24535, uint32_t(3)); }); });
{ Box* i_18105 = box(Value(0.0));
for (bool t24536 = false;; t24536 = true) { if (t24536) { i_18105 = box(i_18105->v); (i_18105->v = Value((num(i_18105->v) + 1.0)));
 } if (!less(i_18105->v, Value(3.0), 0)) break;
{
Value x_18106 = add(D11_18103, Value((truthy(double(i32(num(i_18105->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t24537 = S44_18101; ({ const Value t24538[] = {({ const Value t24539 = a2_18102; ({ const Value t24540[] = {x_18106, get(G.Z_2175, NM(784), SITE(15662)), made(SHAPE(282), {Value(true)})}; invoke(t24539, NM(1136), SITE(15663), t24540, uint32_t(3)); }); }), ({ const Value t24541 = Value(function(w1625, "", 0, {S44_18101, b_18104, x_18106, Value(reinterpret_cast<uint64_t>(i_18105), 0)}, 0)); call(t24541, undefined, nullptr, uint32_t(0)); })}; invoke(t24537, NM(292), SITE(15664), t24538, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t24542 = S44_18101; ({ const Value t24543[] = {Value(0.5)}; invoke(t24542, NM(124), SITE(15665), t24543, uint32_t(1)); }); }))) {
{
(void)({ const Value t24544 = S44_18101; ({ const Value t24545[] = {TX(1425), Value((-12.0)), a2_18102}; invoke(t24544, NM(1122), SITE(15666), t24545, uint32_t(3)); }); });
(void)({ const double t24546 = 0.0; set(a2_18102, NM(788), Value(t24546), SITE(15667)); t24546; });
(void)({ const Value t24547 = S44_18101; ({ const Value t24548[] = {TX(1144), add(get(a2_18102, NM(7), SITE(15668)), Value(0.4)), get(G.Z_2175, NM(784), SITE(15669)), Value(60.0)}; invoke(t24547, NM(1149), SITE(15670), t24548, uint32_t(4)); }); });
(void)({ const Value t24549 = S44_18101; ({ const Value t24550[] = {TX(1144), add(get(a2_18102, NM(7), SITE(15671)), Value(0.7)), get(G.Z_2175, NM(784), SITE(15672)), Value(60.0)}; invoke(t24549, NM(1149), SITE(15673), t24550, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t24551 = a2_18102; ({ const Value t24552[] = {TX(1463), Value(1.6)}; invoke(t24551, NM(1140), SITE(15674), t24552, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24553 = S44_18101; ({ const Value t24554[] = {({ const Value t24555 = a2_18102; ({ const Value t24556[] = {TX(286), Value(3.0)}; invoke(t24555, NM(1140), SITE(15675), t24556, uint32_t(2)); }); }), ({ const Value t24557 = b_18104; ({ const Value t24558[] = {TX(1213), Value(3.0)}; invoke(t24557, NM(1140), SITE(15676), t24558, uint32_t(2)); }); })}; invoke(t24553, NM(292), SITE(15677), t24554, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24559 = a2_18102; ({ const Value t24560[] = {TX(1516), Value(3.0)}; invoke(t24559, NM(1140), SITE(15678), t24560, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24561 = b_18104; ({ const Value t24562[] = {TX(929), Value(1.6)}; invoke(t24561, NM(1140), SITE(15679), t24562, uint32_t(2)); }); })});
(void)({ const Value t24563 = S44_18101; ({ const Value t24564[] = {({ const Value t24565 = a2_18102; invoke(t24565, NM(690), SITE(15680), nullptr, uint32_t(0)); })}; invoke(t24563, NM(453), SITE(15681), t24564, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24566 = b_18104; invoke(t24566, NM(690), SITE(15682), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t24567 = a2_18102; ({ const Value t24568[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t24567, NM(143), SITE(15683), t24568, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24569 = b_18104; ({ const Value t24570[] = {TX(1498), Value(3.0)}; invoke(t24569, NM(1140), SITE(15684), t24570, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24571 = b_18104; ({ const Value t24572[] = {TX(1383), Value(2.4)}; invoke(t24571, NM(1140), SITE(15685), t24572, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24573 = b_18104; invoke(t24573, NM(690), SITE(15686), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1624(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1624(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66257
Value w1644(const Call& c) { (void)c;   const Value S44_18147 = c.fn->held_()[0];  Value a2_18151 = c[0]; Value i_18152 = c[1]; 
return ({ const Value t25072 = Value(function(w1645, "", 0, {a2_18151, S44_18147, i_18152}, 0)); call(t25072, undefined, nullptr, uint32_t(0)); });
}
// function 66520
Value w1678(const Call& c) { (void)c;     Value q2_18215 = c[0]; Value i_18216 = c[1]; 
return Value(({ const double t25617 = (truthy(i_18216) ? (-1.0) : 1.0); set(q2_18215, NM(370), Value(t25617), SITE(16430)); t25617; }));
}
// O2 67325
Value f1771(Value id_18487, double r4_18488, Value o_18489, Value f3_18490, Value P15_18483) { 
return ({ const Value t27181[] = {id_18487, Value(r4_18488), ({ Obj* t27182 = object(5); t27182->put(NM(1120), listed({TX(191)})); t27182->put(NM(548), Value(1.0)); t27182->put(NM(1135), Value(1.0)); t27182->put(NM(729), Value(true)); copyInto(t27182, o_18489); Value{t27182}; }), f3_18490}; call(P15_18483, undefined, t27181, uint32_t(4)); });
}
// box11 73144
static Sleeper g1979(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_19450 = num(c.fn->held_()[0]); const Value h4_19439 = c.fn->held_()[1]; const Value w_19438 = c.fn->held_()[2]; const Value S44_19452 = c.fn->held_()[3]; const Value Z7_19453 = c.fn->held_()[4]; Value rad3_19512 = c[0]; 
Value a2_19513 = ({ const Value t31128[] = {Value(n3_19450)}; construct(global(NM(205), SITE(20241)), t31128, uint32_t(1)); }); Value q2_19514 = ({ const Value t31129[] = {Value(n3_19450)}; construct(global(NM(205), SITE(20242)), t31129, uint32_t(1)); }); Value B14_19515 = ({ const Value t31130[] = {Value(n3_19450)}; construct(global(NM(205), SITE(20243)), t31130, uint32_t(1)); });
{ double j_19518 = 0.0;
for (; less(Value(j_19518), h4_19439, 0); (j_19518 = (j_19518 + 1.0))) {
{
Value s3_19519 = Value(0.0); double t2_19520 = 0.0;
double o_19521 = (j_19518 * num(w_19438));
{ double i_19522 = (-num(rad3_19512));
for (; less(Value(i_19522), w_19438, 0); (i_19522 = (i_19522 + 1.0))) {
{
if ((less(add(Value(i_19522), rad3_19512), w_19438, 0) && less(element(S44_19452, add(Value((o_19521 + i_19522)), rad3_19512)), Value(0.0), 1))) {
{
(void)(s3_19519 = ({ Value t31133 = s3_19519; add(t31133, element(Z7_19453, add(Value((o_19521 + i_19522)), rad3_19512))); }));
(t2_19520 = (t2_19520 + 1.0));
}
}
if (((((i_19522 - num(rad3_19512)) - 1.0) >= 0.0) && less(element(S44_19452, (((o_19521 + i_19522) - num(rad3_19512)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_19519 = Value(({ Value t31134 = s3_19519; (num(t31134) - num(element(Z7_19453, (((o_19521 + i_19522) - num(rad3_19512)) - 1.0)))); })));
(t2_19520 = (t2_19520 - 1.0));
}
}
if ((i_19522 >= 0.0)) {
{
(void)({ double t31136 = (o_19521 + i_19522); ({ const Value t31135 = s3_19519; put(a2_19513, Value(t31136), t31135); t31135; }); });
(void)({ double t31138 = (o_19521 + i_19522); ({ const double t31137 = t2_19520; put(q2_19514, Value(t31138), Value(t31137)); t31137; }); });
}
}
}
} }
if ((Jmod(j_19518, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_19438) * 0.5))});
}
}
} }
Value s2_19516 = ({ const Value t31139[] = {w_19438}; construct(global(NM(205), SITE(20244)), t31139, uint32_t(1)); }); Value t_19517 = ({ const Value t31140[] = {w_19438}; construct(global(NM(205), SITE(20245)), t31140, uint32_t(1)); });
{ double j_19523 = (-num(rad3_19512));
for (; less(Value(j_19523), h4_19439, 0); (j_19523 = (j_19523 + 1.0))) {
{
double add11_19524 = (num(add(Value(j_19523), rad3_19512)) * num(w_19438)); double off3_19525 = (((j_19523 - num(rad3_19512)) - 1.0) * num(w_19438)); double to2_19526 = (j_19523 * num(w_19438));
if (less(add(Value(j_19523), rad3_19512), h4_19439, 0)) {
{ double i_19527 = 0.0;
for (; less(Value(i_19527), w_19438, 0); (i_19527 = (i_19527 + 1.0))) {
{
(void)({ const Value t31143 = s2_19516; const Value t31144 = Value(i_19527); const Value t31145 = element(t31143, t31144); const Value t31146 = add(t31145, element(a2_19513, (add11_19524 + i_19527))); put(t31143, t31144, t31146); t31146; });
(void)({ const Value t31147 = t_19517; const Value t31148 = Value(i_19527); const Value t31149 = element(t31147, t31148); const Value t31150 = add(t31149, element(q2_19514, (add11_19524 + i_19527))); put(t31147, t31148, t31150); t31150; });
}
} }
}
if ((((j_19523 - num(rad3_19512)) - 1.0) >= 0.0)) {
{ double i_19528 = 0.0;
for (; less(Value(i_19528), w_19438, 0); (i_19528 = (i_19528 + 1.0))) {
{
(void)({ const Value t31152 = s2_19516; const Value t31153 = Value(i_19528); const Value t31154 = element(t31152, t31153); const double t31155 = (num(t31154) - num(element(a2_19513, (off3_19525 + i_19528)))); put(t31152, t31153, Value(t31155)); t31155; });
(void)({ const Value t31156 = t_19517; const Value t31157 = Value(i_19528); const Value t31158 = element(t31156, t31157); const double t31159 = (num(t31158) - num(element(q2_19514, (off3_19525 + i_19528)))); put(t31156, t31157, Value(t31159)); t31159; });
}
} }
}
if ((j_19523 >= 0.0)) {
{ double i_19529 = 0.0;
for (; less(Value(i_19529), w_19438, 0); (i_19529 = (i_19529 + 1.0))) {
(void)({ double t31163 = (to2_19526 + i_19529); ({ const double t31162 = (less(element(t_19517, i_19529), Value(0.5), 1) ? ({ Value t31161 = element(s2_19516, i_19529); (num(t31161) / num(element(t_19517, i_19529))); }) : 0.0); put(B14_19515, Value(t31163), Value(t31162)); t31162; }); });
} }
}
if ((Jmod(j_19523, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_19438) * 0.4))});
}
}
} }
co_return B14_19515;
}
Value w1979(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1979(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// Yb 79314
double f2095(Value e_20764, Value X_20765, Value q2_20698, double mid6_20724, Value dip2_20723, Value sd_20721) { Globals& G = *now_; 
return ({ double t33701 = ({ double t33698 = ({ double t33697 = (num(e_20764) * 1.35); (t33697 + (0.7 * num(({ const Value t33696[] = {get(q2_20698, NM(532), SITE(21659)), e_20764}; call(G.hash_268, undefined, t33696, uint32_t(2)); })))); }); (t33698 + ((num(X_20765) - mid6_20724) * num(dip2_20723))); }); (t33701 + (0.5 * num(({ const Value t33699[] = {sd_20721, Value(995.0), Value(({ double t33700 = (num(X_20765) / 14.0); (t33700 + (num(e_20764) * 0.3)); }))}; call(G.noise_269, undefined, t33699, uint32_t(3)); })))); });
}
// function 79393
Value w2100(const Call& c) { Globals& G = *now_; (void)c;   const double side8_20732 = num(c.fn->held_()[0]); const double see3_20733 = num(c.fn->held_()[1]); const Value c2_20700 = c.fn->held_()[2]; const Value css12_20701 = c.fn->held_()[3]; const Value mixc18_20702 = c.fn->held_()[4]; const Value col_20715 = c.fn->held_()[5];  Value l_20820 = c[0]; Value o2_20821 = c[1]; 
double lit8_20822 = ({ double t33717 = ((side8_20732 * (truthy(o2_20821) ? 1.0 : (-1.0))) * 0.7); (t33717 + (truthy(o2_20821) ? (-0.55) : 0.45)); }); double al_20823 = ((std::fabs(lit8_20822) * 0.19) * see3_20733);
if (((al_20823 < 0.01) || !truthy(lengthOf(l_20820, SITE(21660))))) {
return undefined;
}
(void)({ const Value t33718 = c2_20700; invoke(t33718, NM(119), SITE(21661), nullptr, uint32_t(0)); });
for (Walk t33719(l_20820); t33719.next();) { Value p_20824 = t33719.now();
{
(void)f2093(p_20824, c2_20700);
(void)({ const Value t33720 = c2_20700; invoke(t33720, NM(277), SITE(21662), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33724 = ({ const Value t33721[] = {((lit8_20822 > 0.0) ? ({ const Value t33722[] = {col_20715, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc18_20702, undefined, t33722, uint32_t(3)); }) : ({ const Value t33723[] = {col_20715, G.BLACK7_2540, Value(0.5)}; call(mixc18_20702, undefined, t33723, uint32_t(3)); })), Value(Jmin(0.5, (al_20823 * 1.5)))}; call(css12_20701, undefined, t33721, uint32_t(2)); }); set(c2_20700, NM(27), t33724, SITE(21663)); t33724; });
(void)({ const Value t33725 = c2_20700; invoke(t33725, NM(204), SITE(21664), nullptr, uint32_t(0)); });
return undefined;
}
// ink2 80273
Value f2170(Value k_21358, Value mixc18_21319, Value WHITE36_21321, Value L5_21320, Value BLACK23_21322, Value white2_21337) { Globals& G = *now_; 
return (equal(k_21358, TX(58)) ? ({ const Value t34552[] = {f2169(G.YELLOW2_2557, mixc18_21319, L5_21320), WHITE36_21321, Value((0.12 * num(get(L5_21320, NM(502), SITE(22263)))))}; call(mixc18_21319, undefined, t34552, uint32_t(3)); }) : (equal(k_21358, TX(1962)) ? f2169(G.ORANGE3_2558, mixc18_21319, L5_21320) : (equal(k_21358, TX(70)) ? ({ const Value t34553[] = {f2169(listed({Value(26.0), Value(27.0), Value(28.0)}), mixc18_21319, L5_21320), BLACK23_21322, Value(0.3)}; call(mixc18_21319, undefined, t34553, uint32_t(3)); }) : white2_21337)));
}
// homes 83948
Value f2379(double n3_23254, Value z_23255, double dx_23256, double i0_23257, double N8_23258, Value x02_23259, Box* f3_22208, Box* dz_22200, Value world_22189, Box* land3_22205, Box* B14_22356, Box* Y_22355, Box* PY_22224, Box* water5_22304, Value seaAt_22301, Value rill_22269, Box* win3_22267, Box* airy2_22286, Box* PX_22223, Box* keep4_22299, Box* c2_22187, Box* tone3_22288, Box* L5_22245, Box* white2_22239, Box* line10_22284, Box* yh_22220, Box* H0_22217, Value st6_22190, Box* here3_22215, Box* carX_22218, Box* s2_22210, Value STILL2_22297, Value still_2_22298, Value box11_22188, Box* ground9_22281, Box* RG_22201, Box* big4_22292, Box* turn8_22204, Box* sunX_22229, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Box* right3_22222, Box* v_22197, Box* vel_22196, Box* k_22207, Box* bot_22221, Box* X0_22323, Box* X1_22324, Box* pale2_22283, Box* here__22243, Box* time_22202, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* glare2_22262, Box* thick_22264, Box* hour_22263, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* now5_22270, Box* own9_22195, Box* len3_22206, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* across4_22371, Box* frost_22278, Box* dry6_22279, Box* rock3_22282, Box* smear_22289, Box* ride6_22458, Box* veh_22460, Box* folk4_22412, Box* lives_22408, Box* herd_22416, Box* animal_22414, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* headlamp_22462, Box* near14_22339, Box* clearOf_22346, Box* kit__22295) { Globals& G = *now_; 
double every2_23260 = 6.0; double m3_23261 = (num(f3_22208->v) / num(add(z_23255, dz_22200->v))); bool solid3_23262 = less(z_23255, Value(1000.0), 0); double G23_23263 = (((every2_23260 * G.STEP8_2649) * num(z_23255)) / 600.0); double wide4_23264 = (solid3_23262 ? std::ceil((42.0 / G23_23263)) : 0.0);
{ Box* i_23265 = box(Value((std::floor(((i0_23257 * dx_23256) / G23_23263)) - wide4_23264)));
for (bool t39004 = false;; t39004 = true) { if (t39004) { i_23265 = box(i_23265->v); (i_23265->v = Value((num(i_23265->v) + 1.0)));
 } if (!((num(i_23265->v) * G23_23263) < ((i0_23257 + N8_23258) * dx_23256))) break;
{
double X_23266 = (num(i_23265->v) * G23_23263); Value r4_23267 = ({ const Value t39005[] = {get(world_22189, NM(516), SITE(24801)), Value((760.0 + n3_23254)), i_23265->v}; call(G.hash_268, undefined, t39005, uint32_t(3)); });
if (less(r4_23267, Value(0.85), 1)) {
continue;
}
double p_23268 = ({ Value t39008 = ({ const Value t39006 = world_22189; ({ const Value t39007[] = {Value(X_23266), Value(function(w2380, "", 1, {}, 2))}; invoke(t39006, NM(267), SITE(24802), t39007, uint32_t(2)); }); }); (num(t39008) * (less(z_23255, Value(3000.0), 1) ? 1.7 : (solid3_23262 ? 0.8 : 1.0))); });
if ((less(r4_23267, Value(p_23268), 1) || (solid3_23262 && !truthy(({ const Value t39009 = land3_22205->v; ({ const Value t39010[] = {Value(X_23266), z_23255}; invoke(t39009, NM(1544), SITE(24803), t39010, uint32_t(2)); }); }))))) {
continue;
}
double j_23269 = (std::floor((X_23266 / dx_23256)) - i0_23257);
if ((((j_23269 >= N8_23258) || ((j_23269 < 0.0) && !solid3_23262)) || (!solid3_23262 && (({ Value t39011 = element(B14_22356->v, j_23269); (num(t39011) - num(element(Y_22355->v, j_23269))); }) < 1.0)))) {
continue;
}
Value R6_23270 = element(get(land3_22205->v, NM(871), SITE(24804)), n3_23254); Value q0_23271 = ({ const Value t39012 = land3_22205->v; ({ const Value t39013[] = {Value(n3_23254), f3_22208->v, Value((i0_23257 + j_23269))}; invoke(t39012, NM(1502), SITE(24805), t39013, uint32_t(3)); }); }); Value y02_23272 = ((j_23269 < 0.0) ? Value(f2593(element(get(R6_23270, NM(140), SITE(24806)), q0_23271), z_23255, yh_22220, H0_22217, f3_22208, dz_22200)) : element(Y_22355->v, j_23269));
if (truthy(({ const Value t39020 = ({ const bool t39017 = solid3_23262; !t39017 ? Value(t39017) : ({ const Value t39016 = element(get(R6_23270, NM(699), SITE(24807)), q0_23271); truthy(t39016) ? t39016 : ({ const Value t39015 = ({ const Value t39014 = water5_22304->v; !truthy(t39014) ? t39014 : Value(less(z_23255, Value(200.0), 1)); }); !truthy(t39015) ? t39015 : Value(f2631(Value(X_23266), land3_22205, world_22189, RG_22201)); }); }); }); !truthy(t39020) ? t39020 : Value(((({ Value t39019 = element(get(R6_23270, NM(140), SITE(24808)), q0_23271); (num(t39019) - num(({ const Value t39018 = rill_22269; truthy(t39018) ? t39018 : Value(0.0); }))); }) * m3_23261) < 1.0)); }))) {
continue;
}
if (truthy(({ const Value t39021 = get(land3_22205->v, NM(561), SITE(24809)); ({ const Value t39022[] = {Value(X_23266), z_23255}; invoke(t39021, NM(729), SITE(24810), t39022, uint32_t(2)); }); }))) {
continue;
}
double on14_23273 = ({ double t39027 = ({ Value t39026 = ({ const Value t39023[] = {({ const Value t39024[] = {get(world_22189, NM(516), SITE(24811)), Value(761.0), i_23265->v, Value(n3_23254)}; call(G.hash_268, undefined, t39024, uint32_t(4)); }), ({ const Value t39025[] = {get(world_22189, NM(516), SITE(24812)), Value(759.0), i_23265->v, Value(n3_23254)}; call(G.hash_268, undefined, t39025, uint32_t(4)); })}; call(win3_22267->v, undefined, t39023, uint32_t(2)); }); (num(t39026) * (0.9 - (0.6 * f2611(z_23255, st6_22190, here3_22215)))); }); (t39027 * (0.55 + ((0.45 * num(r4_23267)) / p_23268))); }); bool awake_23274 = (on14_23273 > 0.01); Value sz_23275 = ({ const Value t39028[] = {Value((1.6 * m3_23261)), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t39028, uint32_t(3)); }); Value x12_23276 = f2592(Value(X_23266), z_23255, carX_22218, s2_22210, f3_22208, dz_22200);
if (solid3_23262) {
{
if (less(({ const Value t39029 = land3_22205->v; ({ const Value t39030[] = {Value(X_23266), z_23255}; invoke(t39029, NM(531), SITE(24813), t39030, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
double yj_23279 = Jmax(num(y02_23272), f2593(({ double t39031 = (truthy(get(get(world_22189, NM(104), SITE(24814)), NM(1545), SITE(24815))) ? (-14.0) : 0.0); f2383(n3_23254, dx_23256, X_23266, t39031, (truthy(get(get(world_22189, NM(104), SITE(24816)), NM(1545), SITE(24817))) ? 27.0 : 33.0), land3_22205, f3_22208, rill_22269); }), z_23255, yh_22220, H0_22217, f3_22208, dz_22200));
if (truthy(get(get(world_22189, NM(104), SITE(24818)), NM(1545), SITE(24819)))) {
{
(void)({ Value t39032 = add(Value((n3_23254 * 1000000.0)), i_23265->v); Value t39033 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2626(t39032, x12_23276, Value((yj_23279 + 1.5)), Value(m3_23261), t39033, Value(function(w2381, "", 1, {world_22189, x12_23276, Value(yj_23279), Value(m3_23261), Value(reinterpret_cast<uint64_t>(i_23265), 0), Value(n3_23254), z_23255, Value(X_23266), Value(awake_23274), Value(on14_23273), r4_23267, Value(p_23268)}, 2)), undefined, STILL2_22297, c2_22187, still_2_22298, box11_22188, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); });
continue;
}
}
double W9_23280 = ((9.0 + (5.0 * num(({ const Value t39034[] = {get(world_22189, NM(516), SITE(24820)), Value(763.0), i_23265->v}; call(G.hash_268, undefined, t39034, uint32_t(3)); })))) * m3_23261); double H7_23281 = (5.0 * m3_23261); double y_23282 = (yj_23279 + 1.5);
(void)({ const Value t39035 = c2_22187->v; invoke(t39035, NM(119), SITE(24821), nullptr, uint32_t(0)); });
(void)({ const Value t39036 = c2_22187->v; ({ const Value t39037[] = {x12_23276, Value(y_23282)}; invoke(t39036, NM(326), SITE(24822), t39037, uint32_t(2)); }); });
(void)({ const Value t39038 = c2_22187->v; ({ const Value t39039[] = {x12_23276, Value((y_23282 - H7_23281))}; invoke(t39038, NM(276), SITE(24823), t39039, uint32_t(2)); }); });
(void)({ const Value t39040 = c2_22187->v; ({ const Value t39041[] = {add(x12_23276, Value((W9_23280 * 0.5))), Value(((y_23282 - H7_23281) - (3.4 * m3_23261)))}; invoke(t39040, NM(276), SITE(24824), t39041, uint32_t(2)); }); });
(void)({ const Value t39042 = c2_22187->v; ({ const Value t39043[] = {add(x12_23276, Value(W9_23280)), Value((y_23282 - H7_23281))}; invoke(t39042, NM(276), SITE(24825), t39043, uint32_t(2)); }); });
(void)({ const Value t39044 = c2_22187->v; ({ const Value t39045[] = {add(x12_23276, Value(W9_23280)), Value(y_23282)}; invoke(t39044, NM(276), SITE(24826), t39045, uint32_t(2)); }); });
if (less(r4_23267, Value((p_23268 * 0.5)), 0)) {
{
(void)({ const Value t39046 = c2_22187->v; ({ const Value t39047[] = {add(x12_23276, Value((W9_23280 * 1.12))), Value(y_23282)}; invoke(t39046, NM(276), SITE(24827), t39047, uint32_t(2)); }); });
(void)({ const Value t39048 = c2_22187->v; ({ const Value t39049[] = {add(x12_23276, Value((W9_23280 * 1.12))), Value((y_23282 - (H7_23281 * 0.8)))}; invoke(t39048, NM(276), SITE(24828), t39049, uint32_t(2)); }); });
(void)({ const Value t39050 = c2_22187->v; ({ const Value t39051[] = {add(x12_23276, Value((W9_23280 * 2.4))), Value((y_23282 - (H7_23281 * 0.8)))}; invoke(t39050, NM(276), SITE(24829), t39051, uint32_t(2)); }); });
(void)({ const Value t39052 = c2_22187->v; ({ const Value t39053[] = {add(x12_23276, Value((W9_23280 * 2.4))), Value(y_23282)}; invoke(t39052, NM(276), SITE(24830), t39053, uint32_t(2)); }); });
}
}
(void)({ const Value t39054 = c2_22187->v; invoke(t39054, NM(277), SITE(24831), nullptr, uint32_t(0)); });
Value q2_23283 = ({ const Value t39055[] = {get(world_22189, NM(516), SITE(24832)), Value(764.0), i_23265->v}; call(G.hash_268, undefined, t39055, uint32_t(3)); }); Value wall6_23284 = (less(q2_23283, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_23283, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t39057 = c2_22187->v; ({ const Value t39056 = f2382(wall6_23284, tone3_22288, z_23255, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215); set(t39057, NM(27), t39056, SITE(24833)); t39056; }); });
(void)({ const Value t39058 = c2_22187->v; invoke(t39058, NM(204), SITE(24834), nullptr, uint32_t(0)); });
if (less(get(L5_22245->v, NM(502), SITE(24835)), Value(0.1), 1)) {
{
(void)({ const Value t39059 = c2_22187->v; invoke(t39059, NM(119), SITE(24836), nullptr, uint32_t(0)); });
(void)({ const Value t39060 = c2_22187->v; ({ const Value t39061[] = {x12_23276, Value((y_23282 - H7_23281))}; invoke(t39060, NM(326), SITE(24837), t39061, uint32_t(2)); }); });
(void)({ const Value t39062 = c2_22187->v; ({ const Value t39063[] = {add(x12_23276, Value((W9_23280 * 0.5))), Value(((y_23282 - H7_23281) - (3.4 * m3_23261)))}; invoke(t39062, NM(276), SITE(24838), t39063, uint32_t(2)); }); });
(void)({ const Value t39064 = c2_22187->v; ({ const Value t39065[] = {add(x12_23276, Value(W9_23280)), Value((y_23282 - H7_23281))}; invoke(t39064, NM(276), SITE(24839), t39065, uint32_t(2)); }); });
(void)({ const Value t39066 = c2_22187->v; invoke(t39066, NM(277), SITE(24840), nullptr, uint32_t(0)); });
if (less(r4_23267, Value((p_23268 * 0.5)), 0)) {
{
(void)({ const Value t39067 = c2_22187->v; ({ const Value t39068[] = {add(x12_23276, Value((W9_23280 * 1.12))), Value((y_23282 - (H7_23281 * 0.8))), Value((W9_23280 * 1.28)), Value((H7_23281 * 0.3))}; invoke(t39067, NM(120), SITE(24841), t39068, uint32_t(4)); }); });
}
}
(void)({ Value t39077 = c2_22187->v; ({ const Value t39076 = (less(white2_22239->v, Value(0.3), 1) ? ({ const Value t39069[] = {({ const Value t39070[] = {f2613(z_23255, ({ const Value t39071[] = {get(L5_22245->v, NM(104), SITE(24842)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L5_22245->v, NM(502), SITE(24843))))))}; call(G.mixc3_2579, undefined, t39071, uint32_t(3)); }), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), get(L5_22245->v, NM(104), SITE(24844)), Value((0.3 * (1.0 - num(get(L5_22245->v, NM(502), SITE(24845))))))}; call(G.mixc3_2579, undefined, t39070, uint32_t(3)); })}; call(G.css2_2578, undefined, t39069, uint32_t(1)); }) : ({ const Value t39072[] = {({ const Value t39073[] = {f2613(z_23255, ({ const Value t39074 = L5_22245->v; ({ const Value t39075[] = {(less(q2_23283, Value(0.7), 0) ? G.ROOF2_2661 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t39074, NM(624), SITE(24846), t39075, uint32_t(1)); }); }), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), get(L5_22245->v, NM(104), SITE(24847)), Value((0.2 + (0.5 * (1.0 - num(get(L5_22245->v, NM(502), SITE(24848)))))))}; call(G.mixc3_2579, undefined, t39073, uint32_t(3)); })}; call(G.css2_2578, undefined, t39072, uint32_t(1)); })); set(t39077, NM(27), t39076, SITE(24849)); t39076; }); });
(void)({ const Value t39078 = c2_22187->v; invoke(t39078, NM(204), SITE(24850), nullptr, uint32_t(0)); });
(void)({ const Value t39079 = c2_22187->v; invoke(t39079, NM(119), SITE(24851), nullptr, uint32_t(0)); });
(void)({ const Value t39080 = c2_22187->v; ({ const Value t39081[] = {x12_23276, Value(y_23282)}; invoke(t39080, NM(326), SITE(24852), t39081, uint32_t(2)); }); });
(void)({ const Value t39082 = c2_22187->v; ({ const Value t39083[] = {x12_23276, Value((y_23282 - H7_23281))}; invoke(t39082, NM(276), SITE(24853), t39083, uint32_t(2)); }); });
(void)({ const Value t39084 = c2_22187->v; ({ const Value t39085[] = {add(x12_23276, Value((W9_23280 * 0.5))), Value(((y_23282 - H7_23281) - (3.4 * m3_23261)))}; invoke(t39084, NM(276), SITE(24854), t39085, uint32_t(2)); }); });
(void)({ const Value t39086 = c2_22187->v; ({ const Value t39087[] = {add(x12_23276, Value(W9_23280)), Value((y_23282 - H7_23281))}; invoke(t39086, NM(276), SITE(24855), t39087, uint32_t(2)); }); });
(void)({ const Value t39088 = c2_22187->v; ({ const Value t39089[] = {add(x12_23276, Value(W9_23280)), Value(y_23282)}; invoke(t39088, NM(276), SITE(24856), t39089, uint32_t(2)); }); });
}
}
(void)({ Value t39093 = c2_22187->v; ({ const Value t39092 = ({ const Value t39090[] = {({ const Value t39091[] = {line10_22284->v, get(L5_22245->v, NM(506), SITE(24857)), Value(f2611(z_23255, st6_22190, here3_22215))}; call(G.mixc3_2579, undefined, t39091, uint32_t(3)); }), Value(0.5)}; call(G.css2_2578, undefined, t39090, uint32_t(2)); }); set(t39093, NM(289), t39092, SITE(24858)); t39092; }); });
(void)({ const double t39094 = 0.8; set(c2_22187->v, NM(290), Value(t39094), SITE(24859)); t39094; });
(void)({ const Value t39095 = c2_22187->v; invoke(t39095, NM(291), SITE(24860), nullptr, uint32_t(0)); });
if (awake_23274) {
{
(void)({ Value t39098 = c2_22187->v; ({ const Value t39097 = ({ const Value t39096[] = {G.WARM11_2654, Value(on14_23273)}; call(G.css2_2578, undefined, t39096, uint32_t(2)); }); set(t39098, NM(27), t39097, SITE(24861)); t39097; }); });
(void)({ const Value t39099 = c2_22187->v; ({ const Value t39100[] = {add(x12_23276, Value((W9_23280 * 0.22))), Value((y_23282 - (H7_23281 * 0.62))), sz_23275, Value((num(sz_23275) * 1.1))}; invoke(t39099, NM(46), SITE(24862), t39100, uint32_t(4)); }); });
if (less(r4_23267, Value((p_23268 * 0.6)), 0)) {
(void)({ const Value t39101 = c2_22187->v; ({ const Value t39102[] = {add(x12_23276, Value((W9_23280 * 0.6))), Value((y_23282 - (H7_23281 * 0.62))), sz_23275, Value((num(sz_23275) * 1.1))}; invoke(t39101, NM(46), SITE(24863), t39102, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_23274) {
continue;
}
(void)({ Value t39105 = c2_22187->v; ({ const Value t39104 = ({ const Value t39103[] = {G.WARM11_2654, Value(on14_23273)}; call(G.css2_2578, undefined, t39103, uint32_t(2)); }); set(t39105, NM(27), t39104, SITE(24864)); t39104; }); });
Value y12_23277 = ({ Value t39109 = add(element(Y_22355->v, j_23269), Value(1.0)); add(t39109, Value(({ double t39108 = Jmin(14.0, (({ Value t39106 = element(B14_22356->v, j_23269); (num(t39106) - num(element(Y_22355->v, j_23269))); }) * 0.3)); (t39108 * num(({ const Value t39107[] = {get(world_22189, NM(516), SITE(24865)), Value(762.0), i_23265->v}; call(G.hash_268, undefined, t39107, uint32_t(3)); }))); }))); });
(void)({ const Value t39110 = c2_22187->v; ({ const Value t39111[] = {x12_23276, y12_23277, sz_23275, sz_23275}; invoke(t39110, NM(46), SITE(24866), t39111, uint32_t(4)); }); });
if (less(r4_23267, Value((p_23268 * 0.35)), 0)) {
(void)({ const Value t39112 = c2_22187->v; ({ const Value t39113[] = {add(x12_23276, Value((num(sz_23275) * 2.4))), add(y12_23277, Value(0.4)), sz_23275, sz_23275}; invoke(t39112, NM(46), SITE(24867), t39113, uint32_t(4)); }); });
}
if (less(r4_23267, Value((p_23268 * 0.15)), 0)) {
(void)({ const Value t39114 = c2_22187->v; ({ const Value t39115[] = {add(x12_23276, Value((num(sz_23275) * 6.0))), add(y12_23277, sz_23275), sz_23275, sz_23275}; invoke(t39114, NM(46), SITE(24868), t39115, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// grow3 84234
Value f2404(Value i_23439, Value world_22189, Value n3_23421, Value slot_23423, Value z_23422, Box* RG_22201, bool close3_23428, Box* land3_22205, Box* blocked_22345, Box* tunnels_22341, Box* stations_22342) { Globals& G = *now_; 
Value r4_23440 = ({ const Value t39645[] = {get(world_22189, NM(516), SITE(25209)), add(Value(500.0), n3_23421), i_23439}; call(G.hash_268, undefined, t39645, uint32_t(3)); }); double X_23441 = (num(add(i_23439, Value((0.8 * num(({ const Value t39646[] = {get(world_22189, NM(516), SITE(25210)), add(Value(520.0), n3_23421), i_23439}; call(G.hash_268, undefined, t39646, uint32_t(3)); })))))) * num(slot_23423)); double grove_23442 = ({ double t39649 = (num(({ const Value t39647[] = {get(world_22189, NM(516), SITE(25211)), Value(540.0), Value(((X_23441 / 420.0) + (num(n3_23421) * 7.3)))}; call(G.noise_269, undefined, t39647, uint32_t(3)); })) * 0.5); (t39649 + (num(({ const Value t39648[] = {get(world_22189, NM(516), SITE(25212)), Value(541.0), Value(((X_23441 / 90.0) + (num(n3_23421) * 3.1)))}; call(G.noise_269, undefined, t39648, uint32_t(3)); })) * 0.3)); });
if (less(r4_23440, Value(0.99), 1)) {
return null;
}
bool deep5_23443 = (less(z_23422, Value(300.0), 0) && ({ double t39650 = (num(z_23422) - 36.0); less(Value(t39650), f814(world_22189, Value(X_23441), Value((-1.0))), 1); })); const Value t39653 = listOf(({ const Value t39651 = world_22189; ({ const Value t39652[] = {Value(X_23441)}; invoke(t39651, NM(658), SITE(25213), t39652, uint32_t(1)); }); })); Value ka_23444 = element(t39653, 0.0); Value kb_23445 = element(t39653, 1.0); Value t_23446 = element(t39653, 2.0); Value mixd_23447 = (truthy(({ const Value t39655 = get(element(RG_22201->v, ka_23444), NM(719), SITE(25214)); truthy(t39655) ? t39655 : get(element(RG_22201->v, kb_23445), NM(719), SITE(25215)); })) ? Value((num(({ const Value t39654[] = {t_23446, Value(0.35), Value(0.5)}; call(G.ease_267, undefined, t39654, uint32_t(3)); })) * 0.5)) : t_23446); Value kind3_23448 = (less(({ const Value t39656[] = {get(world_22189, NM(516), SITE(25216)), add(Value(560.0), n3_23421), i_23439}; call(G.hash_268, undefined, t39656, uint32_t(3)); }), mixd_23447, 0) ? kb_23445 : ka_23444);
Value lush_23449 = ({ const bool t39657 = (equal(get(get(world_22189, NM(104), SITE(25217)), NM(80), SITE(25218)), TX(487)) && less(z_23422, Value(700.0), 0)); !t39657 ? Value(t39657) : f2395(X_23441, z_23422, land3_22205); });
Value p_23450 = ({ const Value t39658[] = {get(element(RG_22201->v, ka_23444), NM(475), SITE(25219)), get(element(RG_22201->v, kb_23445), NM(475), SITE(25220)), t_23446}; call(G.mix3_265, undefined, t39658, uint32_t(3)); });
(void)(p_23450 = Value(({ Value t39663 = ({ const Value t39659[] = {({ Value t39660 = p_23450; add(t39660, Value((grove_23442 * (truthy(get(element(RG_22201->v, kind3_23448), NM(719), SITE(25221))) ? 0.25 : (less(p_23450, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp4_264, undefined, t39659, uint32_t(1)); }); (num(t39663) * (close3_23428 ? (less(z_23422, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t39661 = get(element(RG_22201->v, kind3_23448), NM(1115), SITE(25222)); truthy(t39661) ? t39661 : Value(0.0); }))))) : (truthy(({ const bool t39662 = less(z_23422, Value(200.0), 1); !t39662 ? Value(t39662) : get(element(RG_22201->v, kind3_23448), NM(1553), SITE(25223)); })) ? 0.55 : 1.0))); })));
if (truthy(({ const bool t39664 = deep5_23443; t39664 ? Value(t39664) : lush_23449; }))) {
(void)(p_23450 = Value(0.97));
}
Value wide4_23451 = ({ const Value t39665 = land3_22205->v; ({ const Value t39666[] = {Value(X_23441), z_23422}; invoke(t39665, NM(137), SITE(25224), t39666, uint32_t(2)); }); });
if (less(r4_23440, Value(({ Value t39667 = p_23450; (num(t39667) * num(((deep5_23443 && less(wide4_23451, Value(0.4), 1)) ? Value(1.0) : wide4_23451))); })), 1)) {
return null;
}
if (truthy(({ const Value t39671 = ({ const bool t39670 = less(z_23422, add(f2636(Value(X_23441), world_22189), Value(3.0)), 0); t39670 ? Value(t39670) : ({ const Value t39668 = get(land3_22205->v, NM(561), SITE(25225)); ({ const Value t39669[] = {Value(X_23441), z_23422}; invoke(t39668, NM(729), SITE(25226), t39669, uint32_t(2)); }); }); }); truthy(t39671) ? t39671 : f2393(X_23441, z_23422, land3_22205); }))) {
return null;
}
Value high4_23452 = Value(false);
Value H7_23453 = element(({ const Value t39672 = land3_22205->v; ({ const Value t39673[] = {Value(X_23441), z_23422, add(Value(700.0), n3_23421)}; invoke(t39672, NM(42), SITE(25227), t39673, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t39692 = ({ const Value t39686 = ({ const Value t39683 = ({ const Value t39675 = ({ const Value t39674 = get(element(RG_22201->v, ka_23444), NM(699), SITE(25228)); truthy(t39674) ? t39674 : get(element(RG_22201->v, kb_23445), NM(699), SITE(25229)); }); !truthy(t39675) ? t39675 : Value(less(H7_23453, Value((truthy(get(element(RG_22201->v, kind3_23448), NM(1416), SITE(25230))) ? 0.8 : 4.0)), 0)); }); truthy(t39683) ? t39683 : ({ const Value t39682 = ({ Value t39677; t39677 = ({ const Value t39679 = ({ const Value t39678 = get(element(RG_22201->v, ka_23444), NM(676), SITE(25231)); truthy(t39678) ? t39678 : get(element(RG_22201->v, kb_23445), NM(676), SITE(25232)); }); if (t39679.none()) goto L39676; get(t39679, NM(677), SITE(25233)); }); L39676: t39677; }); !truthy(t39682) ? t39682 : Value(less(H7_23453, ({ Value t39681 = get(({ const Value t39680 = get(element(RG_22201->v, ka_23444), NM(676), SITE(25234)); truthy(t39680) ? t39680 : get(element(RG_22201->v, kb_23445), NM(676), SITE(25235)); }), NM(677), SITE(25236)); add(t39681, Value((truthy(get(element(RG_22201->v, kind3_23448), NM(1416), SITE(25237))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t39686) ? t39686 : ({ const Value t39685 = ({ const Value t39684 = get(element(RG_22201->v, kind3_23448), NM(478), SITE(25238)); !truthy(t39684) ? t39684 : Value(less(z_23422, element(get(element(RG_22201->v, kind3_23448), NM(478), SITE(25239)), 0.0), 3)); }); !truthy(t39685) ? t39685 : Value(less(z_23422, element(get(element(RG_22201->v, kind3_23448), NM(478), SITE(25240)), 1.0), 2)); }); }); truthy(t39692) ? t39692 : ({ const Value t39691 = ({ const Value t39689 = get(element(RG_22201->v, kind3_23448), NM(1554), SITE(25241)); !truthy(t39689) ? t39689 : Value(less(H7_23453, ({ Value t39688 = get(element(RG_22201->v, kind3_23448), NM(1554), SITE(25242)); add(t39688, Value((90.0 * num(({ const Value t39687[] = {get(world_22189, NM(516), SITE(25243)), Value(546.0), Value((X_23441 / 260.0))}; call(G.noise_269, undefined, t39687, uint32_t(3)); }))))); }), 1)); }); !truthy(t39691) ? t39691 : Value(!truthy((high4_23452 = ({ const Value t39690 = get(element(RG_22201->v, kind3_23448), NM(1555), SITE(25244)); !truthy(t39690) ? t39690 : Value(less(r4_23440, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_23452) && !truthy(get(element(RG_22201->v, kind3_23448), NM(1554), SITE(25245)))) && less(H7_23453, Value(1850.0), 1)) && ({ Value t39695 = ({ const Value t39693[] = {get(world_22189, NM(516), SITE(25246)), Value(581.0), i_23439}; call(G.hash_268, undefined, t39693, uint32_t(3)); }); less(t39695, ({ const Value t39694[] = {H7_23453, Value(1800.0), Value(2150.0)}; call(G.ease_267, undefined, t39694, uint32_t(3)); }), 0); }))) {
return null;
}
if (((less(({ const Value t39696 = land3_22205->v; ({ const Value t39697[] = {Value(X_23441), z_23422}; invoke(t39696, NM(531), SITE(25247), t39697, uint32_t(2)); }); }), Value(3.0), 1) && less(z_23422, Value(300.0), 0)) && !truthy(lush_23449))) {
return null;
}
if (truthy(({ const bool t39699 = less(z_23422, Value(62.0), 0); !t39699 ? Value(t39699) : ({ const Value t39698 = get(element(RG_22201->v, ka_23444), NM(462), SITE(25248)); truthy(t39698) ? t39698 : get(element(RG_22201->v, kb_23445), NM(462), SITE(25249)); }); }))) {
return null;
}
if (truthy(({ const bool t39703 = less(z_23422, Value(130.0), 0); !t39703 ? Value(t39703) : ({ const bool t39702 = f2649(Value(X_23441), tunnels_22341, stations_22342); t39702 ? Value(t39702) : lengthOf(({ const Value t39700 = world_22189; ({ const Value t39701[] = {Value((X_23441 - 6.0)), Value((X_23441 + 6.0)), TX(616)}; invoke(t39700, NM(100), SITE(25250), t39701, uint32_t(3)); }); }), SITE(25251)); }); }))) {
return null;
}
Value name3_23454 = (truthy(high4_23452) ? listed({TX(504), Value(0.6), Value(2.4)}) : (truthy(lush_23449) ? (less(({ const Value t39704[] = {get(world_22189, NM(516), SITE(25252)), add(Value(585.0), n3_23421), i_23439}; call(G.hash_268, undefined, t39704, uint32_t(3)); }), Value(0.55), 0) ? listed({TX(1983), Value(7.0), Value(12.0)}) : listed({TX(1984), Value(8.0), Value(13.0)})) : ({ const Value t39705 = element(RG_22201->v, kind3_23448); ({ const Value t39706[] = {Value((num(({ const Value t39707[] = {get(world_22189, NM(516), SITE(25253)), add(Value(585.0), n3_23421), i_23439}; call(G.hash_268, undefined, t39707, uint32_t(3)); })) * (deep5_23443 ? 0.8 : 1.0))), (truthy(get(element(RG_22201->v, kind3_23448), NM(719), SITE(25255))) ? ({ const Value t39708[] = {get(world_22189, NM(516), SITE(25254)), Value(545.0), Value((X_23441 / 70000.0))}; call(G.noise_269, undefined, t39708, uint32_t(3)); }) : Value(0.0)), H7_23453}; invoke(t39705, NM(1114), SITE(25256), t39706, uint32_t(3)); }); }))); const Value t39709 = listOf(name3_23454); Value name_23455 = element(t39709, 0.0); Value lo_23456 = element(t39709, 1.0); Value hi__23457 = element(t39709, 2.0);
return made(SHAPE(471), {Value(X_23441), H7_23453, name_23455, Value(({ double t39714 = ({ Value t39713 = ({ const Value t39710[] = {lo_23456, hi__23457, ({ const Value t39711[] = {get(world_22189, NM(516), SITE(25257)), Value(595.0), i_23439}; call(G.hash_268, undefined, t39711, uint32_t(3)); })}; call(G.mix3_265, undefined, t39710, uint32_t(3)); }); (num(t39713) * ((close3_23428 && !truthy(({ const bool t39712 = deep5_23443; !t39712 ? Value(t39712) : get(element(RG_22201->v, kind3_23448), NM(1118), SITE(25258)); }))) ? 0.72 : 1.0)); }); (t39714 * ((less(H7_23453, Value(1500.0), 1) && !equal(name_23455, TX(504))) ? 0.7 : 1.0)); })), Value(((deep5_23443 && less(n3_23421, Value((num(lengthOf(G.Z3_2648, SITE(25259))) - 1.0)), 0)) && ({ double t39716 = (num(({ Value t39715 = G.Z3_2648; element(t39715, add(n3_23421, Value(1.0))); })) - 38.0); less(Value(t39716), f814(world_22189, Value(X_23441), Value((-1.0))), 1); }))), ({ const Value t39717[] = {get(world_22189, NM(516), SITE(25260)), Value(590.0), i_23439}; call(G.hash_268, undefined, t39717, uint32_t(3)); }), Value(double(i32((num(({ const Value t39718[] = {get(world_22189, NM(516), SITE(25261)), Value(596.0), i_23439}; call(G.hash_268, undefined, t39718, uint32_t(3)); })) * 3.0)) | i32(0.0))), Value(0.0), H7_23453});
}
Value w2404(const Call& c) { (void)c; const Value world_22189 = c.fn->held_()[0]; const Value n3_23421 = c.fn->held_()[1]; const Value slot_23423 = c.fn->held_()[2]; const Value z_23422 = c.fn->held_()[3]; Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const bool close3_23428 = truthy(c.fn->held_()[5]); Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_22345 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_22341 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_22342 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2404(c[0], world_22189, n3_23421, slot_23423, z_23422, RG_22201, close3_23428, land3_22205, blocked_22345, tunnels_22341, stations_22342)); }
// dim22 85342
Value f2473(Value q2_23998, Box* L5_22245) { Globals& G = *now_; 
return ({ const Value t41201 = L5_22245->v; ({ const Value t41202[] = {({ const Value t41203[] = {q2_23998}; call(G.hex5_2577, undefined, t41203, uint32_t(1)); })}; invoke(t41201, NM(193), SITE(26135), t41202, uint32_t(1)); }); });
}
// at19 85751
Value f2497(Value X_24151, Box* PX_22223, Value zf_24143, Box* PY_22224, Value world_22189, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Box* yh_22220, Box* H0_22217) { 
return listed({f2592(X_24151, ({ const Value t41609[] = {X_24151}; call(zf_24143, undefined, t41609, uint32_t(1)); }), carX_22218, s2_22210, f3_22208, dz_22200), Value(({ Value t41613 = ({ const Value t41610 = world_22189; ({ const Value t41611[] = {X_24151}; invoke(t41610, NM(42), SITE(26361), t41611, uint32_t(1)); }); }); f2593(t41613, ({ const Value t41612[] = {X_24151}; call(zf_24143, undefined, t41612, uint32_t(1)); }), yh_22220, H0_22217, f3_22208, dz_22200); }))});
}
// high4 85823
double f2510(Value X_24215, Value up__24203, Value tip2_24205) { 
return (num(up__24203) * num((truthy(tip2_24205) ? ({ const Value t41746[] = {X_24215}; call(tip2_24205, undefined, t41746, uint32_t(1)); }) : Value(1.0))));
}
// function 86138
Value w2538(const Call& c) { (void)c;   Box* X_24400 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24406 = c[0]; 
return Value((equal(get(q2_24406, NM(83), SITE(26784)), TX(486)) && (std::fabs(({ Value t42315 = get(q2_24406, NM(103), SITE(26785)); (num(t42315) - num(X_24400->v)); })) < 14.0)));
}
// course2 86779
Value f2588(double u_24781, Value col_24782, double al_24783, double w2_24784, Box* c2_22187, Value XS_24771, Value world_22189, Value q2_24616, Value A4_24758, Value B15_24759, Box* PX_22223, double z_24637, Box* PY_22224, double m3_24638, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Box* yh_22220, Box* H0_22217) { Globals& G = *now_; 
(void)({ const Value t43250 = c2_22187->v; invoke(t43250, NM(119), SITE(27338), nullptr, uint32_t(0)); });
bool on14_24785 = false;
for (Walk t43251(XS_24771); t43251.next();) { Value X_24786 = t43251.now();
{
if ((f2586(X_24786, world_22189, q2_24616, A4_24758, B15_24759) > (u_24781 + 0.07))) {
{
(void)({ const Value t43252 = c2_22187->v; const Value t43253 = element(t43252, (on14_24785 ? TX(257) : TX(258))); ({ Arr* t43254 = array(1); spread(t43254, f2587(X_24786, Value(u_24781), PX_22223, z_24637, PY_22224, m3_24638, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217)); const Value t43254r = call(t43253, t43252, t43254->a, uint32_t(t43254->n)); keep(t43254); t43254r; }); });
(void)(on14_24785 = true);
}
} else {
(void)(on14_24785 = false);
}
}
}
(void)({ Value t43257 = c2_22187->v; ({ const Value t43256 = ({ const Value t43255[] = {col_24782, Value(al_24783)}; call(G.css2_2578, undefined, t43255, uint32_t(2)); }); set(t43257, NM(289), t43256, SITE(27339)); t43256; }); });
(void)({ const double t43258 = w2_24784; set(c2_22187->v, NM(290), Value(t43258), SITE(27340)); t43258; });
(void)({ const Value t43259 = c2_22187->v; invoke(t43259, NM(291), SITE(27341), nullptr, uint32_t(0)); });
return undefined;
}
// fan2 82287
Value f2596(Value x_24824, Value y_24825, Value ux_24826, Value uy_24827, Value most2_24828, Box* facing_22232, Box* sunX_22229, Box* yh_22220) { Globals& G = *now_; 
return ((less(facing_22232->v, Value(0.0), 1) && less(uy_24827, Value(0.0), 1)) ? ({ const Value t43274[] = {ux_24826, ({ const Value t43275[] = {Value(({ double t43276 = (num(uy_24827) * (num(x_24824) - num(sunX_22229->v))); (t43276 / Jmax(6.0, (num(y_24825) - num(yh_22220->v)))); })), Value((-num(most2_24828))), most2_24828}; call(G.clamp4_264, undefined, t43275, uint32_t(3)); }), facing_22232->v}; call(G.mix3_265, undefined, t43274, uint32_t(3)); }) : ux_24826);
}
// unlit2 82293
bool f2602(Value o_24837) { 
return (equal(get(o_24837, NM(442), SITE(27350)), Value(1.0)) || equal(get(o_24837, NM(442), SITE(27351)), Value(true)));
}
// function 86891
Value w2717(const Call& c) { (void)c;   const Value T7_25319 = c.fn->held_()[0]; const double y_25311 = num(c.fn->held_()[1]); const double up6_25321 = num(c.fn->held_()[2]);  Value a2_25343 = c[0]; 
return ({ const Value t43880 = listed({get(T7_25319, NM(368), SITE(27756)), get(T7_25319, NM(369), SITE(27757))}); ({ const Value t43881[] = {Value(function(w2718, "", 1, {Value(y_25311), Value(up6_25321), a2_25343}, 2))}; invoke(t43880, NM(16), SITE(27758), t43881, uint32_t(1)); }); });
}
// function 87035
Value w2740(const Call& c) { (void)c;   const Value marks5_25401 = c.fn->held_()[0]; const double per_25396 = num(c.fn->held_()[1]);  Value q2_25472 = c[0]; 
return ({ const Value t44180 = get(q2_25472, NM(1630), SITE(28029)); !truthy(t44180) ? t44180 : Value(f2730(q2_25472, marks5_25401, per_25396)); });
}
// function 88157
Value w2752(const Call& c) { (void)c;   const Value c2_25504 = c.fn->held_()[0];  Value p_25526 = c[0]; 
return ({ const Value t44388 = c2_25504; ({ Arr* t44389 = array(1); spread(t44389, p_25526); const Value t44389r = invoke(t44388, NM(276), SITE(28151), t44389->a, uint32_t(t44389->n)); keep(t44389); t44389r; }); });
}
// roof6 92215
Value f2878(Value q2_26416, Value K2_26397, Value css12_26403, Value mixc18_26404, Value o_26401, Value L5_26405) { 
return (less(get(K2_26397, NM(559), SITE(29225)), Value(0.3), 1) ? f2877(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_26403, mixc18_26404, K2_26397, o_26401, L5_26405) : ({ const Value t46096[] = {({ const Value t46097[] = {({ const Value t46098 = K2_26397; ({ const Value t46099[] = {get(o_26401, NM(522), SITE(29220)), ({ const Value t46100 = L5_26405; ({ const Value t46101[] = {q2_26416}; invoke(t46100, NM(624), SITE(29221), t46101, uint32_t(1)); }); })}; invoke(t46098, NM(372), SITE(29222), t46099, uint32_t(2)); }); }), get(L5_26405, NM(104), SITE(29223)), Value((0.5 * (1.0 - num(get(L5_26405, NM(502), SITE(29224))))))}; call(mixc18_26404, undefined, t46097, uint32_t(3)); })}; call(css12_26403, undefined, t46096, uint32_t(1)); }));
}
// function 92418
Value w2896(const Call& c) { Globals& G = *now_; (void)c;   const Value z_26504 = c.fn->held_()[0]; const double X_26502 = num(c.fn->held_()[1]); const Value w_26503 = c.fn->held_()[2];  Value q2_26506 = c[0]; 
return Value((((equal(get(q2_26506, NM(83), SITE(29332)), TX(587)) && ({ Value t46276 = get(q2_26506, NM(522), SITE(29333)); less(t46276, Value((num(z_26504) - 25.0)), 1); })) && ({ Value t46280 = add(Value(X_26502), w_26503); less(t46280, Value(({ Value t46279 = get(q2_26506, NM(103), SITE(29334)); (num(t46279) - num(({ const Value t46278 = ({ Value t46277 = G.HALF3_2941; element(t46277, get(q2_26506, NM(603), SITE(29335))); }); truthy(t46278) ? t46278 : Value(50.0); }))); })), 1); })) && less(Value(X_26502), ({ Value t46283 = get(q2_26506, NM(103), SITE(29336)); add(t46283, ({ const Value t46282 = ({ Value t46281 = G.HALF3_2941; element(t46281, get(q2_26506, NM(603), SITE(29337))); }); truthy(t46282) ? t46282 : Value(50.0); })); }), 0)));
}
// h4 103804
Value f3189(double X_28736, Value dx_28720, Value i0_28717, Value N8_28718, Value Y_28722) { Globals& G = *now_; 
Value u_28737 = ({ const Value t51225[] = {Value(((X_28736 / num(dx_28720)) - num(i0_28717))), Value(0.0), Value((num(N8_28718) - 1.001))}; call(G.clamp4_264, undefined, t51225, uint32_t(3)); }); double j_28738 = double(i32(num(u_28737)) | i32(0.0));
return ({ const Value t51226[] = {element(Y_28722, j_28738), element(Y_28722, (j_28738 + 1.0)), Value((num(u_28737) - j_28738))}; call(G.mix3_265, undefined, t51226, uint32_t(3)); });
}
// function 104268
Value w3223(const Call& c) { (void)c;   const Value c2_29033 = c.fn->held_()[0]; const Value PX_29037 = c.fn->held_()[1]; const double z_29042 = num(c.fn->held_()[2]); const double m3_29043 = num(c.fn->held_()[3]); const Value PY_29038 = c.fn->held_()[4]; const Value world_29036 = c.fn->held_()[5];  Value X_29082 = c[0]; Value i_29083 = c[1]; 
return ({ const Value t51970 = c2_29033; const Value t51971 = element(t51970, (truthy(i_29083) ? TX(257) : TX(258))); ({ const Value t51972[] = {({ const Value t51973[] = {X_29082, Value(z_29042)}; call(PX_29037, undefined, t51973, uint32_t(2)); }), Value((f3221(X_29082, PY_29038, world_29036, z_29042, m3_29043) + (0.35 * m3_29043)))}; call(t51971, t51970, t51972, uint32_t(2)); }); });
}
// R6 105536
Value f3237(Value q2_29190, Value world_29179, Value K2_29166) { 
return (equal(Value(kindOf(get(q2_29190, NM(1709), SITE(32748)))), TX(505)) ? ({ const Value t52154 = q2_29190; ({ const Value t52155[] = {Value(Jmod(num(({ Value t52156 = get(world_29179, NM(576), SITE(32743)); add(t52156, Value((num(get(get(K2_29166, NM(268), SITE(32744)), NM(174), SITE(32745))) / 24.0))); })), 365.0))}; invoke(t52154, NM(1709), SITE(32746), t52155, uint32_t(1)); }); }) : ({ const Value t52157 = get(q2_29190, NM(1709), SITE(32747)); truthy(t52157) ? t52157 : Value(100000.0); }));
}
// shops 105810
Value f3263(double a2_29434, double ww_29435, double n3_29436, Value i_29407, Value P15_29404, Value K2_29403, Value L5_29410, Value mat5_29406) { Globals& G = *now_; 
{ double e_29437 = 0.0;
for (; (e_29437 < n3_29436); (e_29437 = (e_29437 + 1.0))) {
{
double x_29438 = (a2_29434 + ((ww_29435 * e_29437) / n3_29436)); Value q2_29439 = ({ Value t52695 = G.STRONG_3112; element(t52695, Jmod(double(i32(({ double t52694 = (num(i_29407) * 3.0); (t52694 + e_29437); })) & i32(255.0)), 9.0)); });
(void)({ const Value t52696 = P15_29404; ({ const Value t52697[] = {Value((x_29438 + 0.1)), Value(0.0), Value(((ww_29435 / n3_29436) - 0.2)), Value(3.3), ({ const Value t52698 = K2_29403; ({ const Value t52699[] = {({ const Value t52700 = K2_29403; ({ const Value t52701[] = {({ const Value t52702 = L5_29410; ({ const Value t52703[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t52702, NM(193), SITE(32989), t52703, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t52706 = (0.8 * num(get(L5_29410, NM(65), SITE(32990)))); (t52706 * num(({ const Value t52704 = L5_29410; ({ const Value t52705[] = {Value(0.3), Value(0.6)}; invoke(t52704, NM(154), SITE(32991), t52705, uint32_t(2)); }); }))); }))}; invoke(t52700, NM(480), SITE(32992), t52701, uint32_t(3)); }); })}; invoke(t52698, NM(479), SITE(32993), t52699, uint32_t(1)); }); })}; invoke(t52696, NM(488), SITE(32994), t52697, uint32_t(5)); }); });
(void)({ const Value t52707 = P15_29404; ({ const Value t52708[] = {Value((x_29438 + 0.1)), Value(2.6), Value(((ww_29435 / n3_29436) - 0.2)), Value(0.8), ({ const Value t52709[] = {q2_29439}; call(mat5_29406, undefined, t52709, uint32_t(1)); })}; invoke(t52707, NM(488), SITE(32995), t52708, uint32_t(5)); }); });
if (less(get(P15_29404, NM(302), SITE(32996)), Value(4.0), 1)) {
(void)({ const Value t52710 = P15_29404; ({ const Value t52711[] = {({ Value t52713 = G.FIRMS_3334; element(t52713, Jmod(double(i32(({ double t52712 = (num(i_29407) * 7.0); (t52712 + (e_29437 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_29438 + ((ww_29435 / n3_29436) / 2.0))), Value(2.78), Value(0.5), ({ const Value t52714 = K2_29403; ({ const Value t52715[] = {(less(({ Value t52717 = ({ Value t52716 = element(q2_29439, 0.0); add(t52716, element(q2_29439, 1.0)); }); add(t52717, element(q2_29439, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE16_3309), Value(0.95)}; invoke(t52714, NM(479), SITE(32997), t52715, uint32_t(2)); }); })}; invoke(t52710, NM(39), SITE(32998), t52711, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// X 105891
Value w3272(const Call& c) { (void)c;   const Value P15_29495 = c.fn->held_()[0]; const Value w_29501 = c.fn->held_()[1];  Value a2_29505 = c[0]; 
return ({ const Value t52800 = P15_29495; ({ const Value t52801[] = {add(a2_29505, Value((num(w_29501) / 2.0)))}; invoke(t52800, NM(481), SITE(33038), t52801, uint32_t(1)); }); });
}
// done2 109903
Value f3297(Box* l_29743, Value c2_29724, Value PX_29728, double z1_29736, Value PY_29729, double z0_29737, Value css12_29725, Value mixc18_29726, Value water5_29744, Value L5_29727, Value K2_29723, Value world_29730) { 
if (less(lengthOf(l_29743->v, SITE(33354)), Value(2.0), 0)) {
{
(void)(l_29743->v = Value(array()));
return undefined;
}
}
(void)({ const Value t53277 = c2_29724; invoke(t53277, NM(119), SITE(33355), nullptr, uint32_t(0)); });
(void)({ const Value t53278 = l_29743->v; ({ const Value t53279[] = {Value(function(w3298, "", 2, {c2_29724, PX_29728, Value(z1_29736), PY_29729, K2_29723, world_29730}, 2))}; invoke(t53278, NM(21), SITE(33356), t53279, uint32_t(1)); }); });
for (Walk t53280(({ const Value t53282 = ({ const Value t53281 = l_29743->v; invoke(t53281, NM(74), SITE(33357), nullptr, uint32_t(0)); }); invoke(t53282, NM(59), SITE(33358), nullptr, uint32_t(0)); })); t53280.next();) { Value X_29752 = t53280.now();
(void)({ const Value t53283 = c2_29724; ({ const Value t53284[] = {({ const Value t53285[] = {X_29752, Value(z0_29737)}; call(PX_29728, undefined, t53285, uint32_t(2)); }), add(({ const Value t53286[] = {f3295(X_29752, K2_29723, world_29730), Value(z0_29737)}; call(PY_29729, undefined, t53286, uint32_t(2)); }), Value(1.0))}; invoke(t53283, NM(276), SITE(33359), t53284, uint32_t(2)); }); });
}
(void)({ const Value t53287 = c2_29724; invoke(t53287, NM(277), SITE(33360), nullptr, uint32_t(0)); });
Value y02_29748 = ({ const Value t53288[] = {f3295(element(l_29743->v, 0.0), K2_29723, world_29730), Value(z1_29736)}; call(PY_29729, undefined, t53288, uint32_t(2)); }); Value g_29749 = ({ const Value t53289 = c2_29724; ({ const Value t53290[] = {Value(0.0), y02_29748, Value(0.0), ({ const Value t53291[] = {f3295(element(l_29743->v, 0.0), K2_29723, world_29730), Value(z0_29737)}; call(PY_29729, undefined, t53291, uint32_t(2)); })}; invoke(t53289, NM(301), SITE(33361), t53290, uint32_t(4)); }); });
(void)({ const Value t53292 = g_29749; ({ const Value t53293[] = {Value(0.0), ({ const Value t53294[] = {({ const Value t53295[] = {water5_29744, get(L5_29727, NM(104), SITE(33362)), Value(0.62)}; call(mixc18_29726, undefined, t53295, uint32_t(3)); })}; call(css12_29725, undefined, t53294, uint32_t(1)); })}; invoke(t53292, NM(45), SITE(33363), t53293, uint32_t(2)); }); });
(void)({ const Value t53296 = g_29749; ({ const Value t53297[] = {Value(0.35), ({ const Value t53298[] = {({ const Value t53299[] = {water5_29744, get(L5_29727, NM(104), SITE(33364)), Value(0.3)}; call(mixc18_29726, undefined, t53299, uint32_t(3)); })}; call(css12_29725, undefined, t53298, uint32_t(1)); })}; invoke(t53296, NM(45), SITE(33365), t53297, uint32_t(2)); }); });
(void)({ const Value t53300 = g_29749; ({ const Value t53301[] = {Value(1.0), ({ const Value t53302[] = {({ const Value t53303[] = {water5_29744, get(L5_29727, NM(104), SITE(33366)), Value(0.42)}; call(mixc18_29726, undefined, t53303, uint32_t(3)); })}; call(css12_29725, undefined, t53302, uint32_t(1)); })}; invoke(t53300, NM(45), SITE(33367), t53301, uint32_t(2)); }); });
(void)({ const Value t53304 = g_29749; set(c2_29724, NM(27), t53304, SITE(33368)); t53304; });
(void)({ const Value t53305 = c2_29724; invoke(t53305, NM(204), SITE(33369), nullptr, uint32_t(0)); });
(void)({ const Value t53307 = ({ const Value t53306[] = {get(K2_29723, NM(49), SITE(33370)), Value(0.45)}; call(css12_29725, undefined, t53306, uint32_t(2)); }); set(c2_29724, NM(289), t53307, SITE(33371)); t53307; });
(void)({ const double t53308 = 0.8; set(c2_29724, NM(290), Value(t53308), SITE(33372)); t53308; });
(void)({ const Value t53309 = c2_29724; invoke(t53309, NM(291), SITE(33373), nullptr, uint32_t(0)); });
(void)(l_29743->v = Value(array()));
return undefined;
}
// r4 109948
Value f3300(double e_29792, Value world_29778, Value n3_29765, Box* i_29785) { Globals& G = *now_; 
return ({ const Value t53379[] = {get(world_29778, NM(516), SITE(33421)), Value(((1700.0 + e_29792) + (num(n3_29765) * 11.0))), i_29785->v}; call(G.hash_268, undefined, t53379, uint32_t(3)); });
}
// airboat 110944
Value f3311(Value K2_29938, Value P15_29939, Value mat5_29940, Value seed2_29941, Value run9_29942, bool on14_29943) { Globals& G = *now_; 
const Value t53613 = K2_29938; needObject(t53613); Value c2_29944 = get(t53613, NM(186), SITE(33575)); Value css12_29945 = get(t53613, NM(479), SITE(33576)); Value time_29946 = get(t53613, NM(507), SITE(33577));
(void)({ const Value t53614 = P15_29939; ({ const Value t53615[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t53616[] = {({ Value t53617 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t53617, Jmod(num(seed2_29941), 3.0)); })}; call(mat5_29940, undefined, t53616, uint32_t(1)); })}; invoke(t53614, NM(722), SITE(33578), t53615, uint32_t(2)); }); });
(void)({ const Value t53618 = P15_29939; ({ const Value t53619[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t53620[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_29940, undefined, t53620, uint32_t(1)); }), Value(1.2)}; invoke(t53618, NM(210), SITE(33579), t53619, uint32_t(3)); }); });
(void)({ const Value t53621 = P15_29939; ({ const Value t53622[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t53623[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_29940, undefined, t53623, uint32_t(1)); })}; invoke(t53621, NM(488), SITE(33580), t53622, uint32_t(5)); }); });
(void)({ const Value t53624 = c2_29944; invoke(t53624, NM(119), SITE(33581), nullptr, uint32_t(0)); });
(void)({ const Value t53625 = c2_29944; ({ const Value t53626[] = {({ const Value t53627 = P15_29939; ({ const Value t53628[] = {Value((-2.3))}; invoke(t53627, NM(481), SITE(33582), t53628, uint32_t(1)); }); }), ({ const Value t53629 = P15_29939; ({ const Value t53630[] = {Value(1.7)}; invoke(t53629, NM(485), SITE(33583), t53630, uint32_t(1)); }); }), Value((0.26 * num(get(P15_29939, NM(302), SITE(33584))))), Value((1.12 * num(get(P15_29939, NM(302), SITE(33585))))), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t53625, NM(324), SITE(33586), t53626, uint32_t(7)); }); });
(void)({ const Value t53631 = get(P15_29939, NM(190), SITE(33587)); set(c2_29944, NM(289), t53631, SITE(33588)); t53631; });
(void)({ const Value t53637 = ({ const Value t53632[] = {({ const Value t53633 = K2_29938; ({ const Value t53634[] = {({ const Value t53635 = get(K2_29938, NM(207), SITE(33589)); ({ const Value t53636[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t53635, NM(193), SITE(33590), t53636, uint32_t(1)); }); }), get(get(K2_29938, NM(207), SITE(33591)), NM(104), SITE(33592)), Value(0.1)}; invoke(t53633, NM(480), SITE(33593), t53634, uint32_t(3)); }); }), Value((on14_29943 ? 0.5 : 0.18))}; call(css12_29945, undefined, t53632, uint32_t(2)); }); set(c2_29944, NM(27), t53637, SITE(33594)); t53637; });
(void)({ const Value t53638 = c2_29944; invoke(t53638, NM(204), SITE(33595), nullptr, uint32_t(0)); });
(void)({ const Value t53639 = c2_29944; invoke(t53639, NM(291), SITE(33596), nullptr, uint32_t(0)); });
if (!on14_29943) {
(void)({ const Value t53640 = P15_29939; ({ const Value t53641[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t53642[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_29940, undefined, t53642, uint32_t(1)); }), Value(1.4)}; invoke(t53640, NM(210), SITE(33597), t53641, uint32_t(3)); }); });
}
(void)({ const Value t53643 = P15_29939; ({ const Value t53644[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t53645[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_29940, undefined, t53645, uint32_t(1)); })}; invoke(t53643, NM(487), SITE(33598), t53644, uint32_t(2)); }); });
if (on14_29943) {
{
(void)({ const Value t53646 = P15_29939; ({ const Value t53647[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t53648[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29940, undefined, t53648, uint32_t(1)); }), Value(false)}; invoke(t53646, NM(349), SITE(33599), t53647, uint32_t(5)); }); });
(void)({ const Value t53649 = P15_29939; ({ const Value t53650[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t53651[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_29940, undefined, t53651, uint32_t(1)); }), Value(false)}; invoke(t53649, NM(488), SITE(33600), t53650, uint32_t(6)); }); });
for (Walk t53652(listed({Value(0.55), Value(0.95)})); t53652.next();) { Value x_29947 = t53652.now();
{
(void)({ const Value t53653 = P15_29939; ({ const Value t53654[] = {x_29947, Value(1.85), Value(0.14), ({ const Value t53655[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29940, undefined, t53655, uint32_t(1)); }), Value(false)}; invoke(t53653, NM(349), SITE(33601), t53654, uint32_t(5)); }); });
(void)({ const Value t53656 = P15_29939; ({ const Value t53657[] = {Value((num(x_29947) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t53658[] = {({ Value t53659 = G.SHADE_3441; element(t53659, Jmod(num(add(seed2_29941, Value((less(x_29947, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_29940, undefined, t53658, uint32_t(1)); }), Value(false)}; invoke(t53656, NM(488), SITE(33602), t53657, uint32_t(6)); }); });
}
}
(void)({ const Value t53660 = P15_29939; ({ const Value t53661[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t53662[] = {({ const Value t53663 = K2_29938; ({ const Value t53664[] = {get(get(K2_29938, NM(207), SITE(33603)), NM(506), SITE(33604)), G.WHITE17_3434, Value((0.5 * num(get(get(K2_29938, NM(207), SITE(33605)), NM(502), SITE(33606)))))}; invoke(t53663, NM(480), SITE(33607), t53664, uint32_t(3)); }); }), Value(0.5)}; call(css12_29945, undefined, t53662, uint32_t(2)); }), Value(false)}; invoke(t53660, NM(487), SITE(33608), t53661, uint32_t(3)); }); });
}
}
(void)({ run9_29942; undefined; });
(void)({ time_29946; undefined; });
return undefined;
}
// fronts11 111627
Value f3319(Value K2_29976) { Globals& G = *now_; 
const Value t53707 = K2_29976; needObject(t53707); Value world_29977 = get(t53707, NM(515), SITE(33638)); Value right3_29978 = get(t53707, NM(526), SITE(33639)); Value box11_29979 = get(t53707, NM(488), SITE(33640)); Value PX_29980 = get(t53707, NM(523), SITE(33641)); Value PY_29981 = get(t53707, NM(524), SITE(33642)); Value f3_29982 = get(t53707, NM(116), SITE(33643)); Value dz_29983 = get(t53707, NM(517), SITE(33644)); Value s2_29984 = get(t53707, NM(103), SITE(33645)); Value around2_29985 = get(t53707, NM(450), SITE(33646)); Value clearOf_29986 = get(t53707, NM(530), SITE(33647)); Value c2_29987 = get(t53707, NM(186), SITE(33648)); double z_29988 = 60.0; double m3_29989 = (num(f3_29982) / num(add(Value(z_29988), dz_29983))); Value mat5_29990 = ({ const Value t53708[] = {K2_29976}; call(G.near6_3195, undefined, t53708, uint32_t(1)); }); Value ink2_29991 = ({ const Value t53709 = K2_29976; ({ const Value t53710[] = {get(K2_29976, NM(49), SITE(33649)), Value(0.7)}; invoke(t53709, NM(479), SITE(33650), t53710, uint32_t(2)); }); }); Value wide4_29993 = made(SHAPE(538), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t53711[] = {K2_29976, TX(486)}; call(G.either_3468, undefined, t53711, uint32_t(2)); }))) {
{
if ((({ Value t53713 = ({ Value t53712 = get(K2_29976, NM(619), SITE(33651)); element(t53712, get(K2_29976, NM(620), SITE(33652))); }); equal(t53713, get(get(get(world_29977, NM(104), SITE(33653)), NM(649), SITE(33654)), NM(1716), SITE(33655))); }) || ({ Value t53715 = ({ Value t53714 = get(K2_29976, NM(619), SITE(33656)); element(t53714, get(K2_29976, NM(622), SITE(33657))); }); equal(t53715, get(get(get(world_29977, NM(104), SITE(33658)), NM(649), SITE(33659)), NM(1716), SITE(33660))); }))) {
(void)f3321(18.0, true, G.hotel2_7803, s2_29984, PX_29980, z_29988, box11_29979, m3_29989, right3_29978, world_29977, K2_29976, c2_29987, ink2_29991, clearOf_29986, around2_29985, wide4_29993, PY_29981, mat5_29990);
}
if ((({ Value t53717 = ({ Value t53716 = get(K2_29976, NM(619), SITE(33661)); element(t53716, get(K2_29976, NM(620), SITE(33662))); }); equal(t53717, get(get(get(world_29977, NM(104), SITE(33663)), NM(649), SITE(33664)), NM(462), SITE(33665))); }) || ({ Value t53719 = ({ Value t53718 = get(K2_29976, NM(619), SITE(33666)); element(t53718, get(K2_29976, NM(622), SITE(33667))); }); equal(t53719, get(get(get(world_29977, NM(104), SITE(33668)), NM(649), SITE(33669)), NM(462), SITE(33670))); }))) {
(void)f3321(12.5, false, G.conch_7804, s2_29984, PX_29980, z_29988, box11_29979, m3_29989, right3_29978, world_29977, K2_29976, c2_29987, ink2_29991, clearOf_29986, around2_29985, wide4_29993, PY_29981, mat5_29990);
}
}
}
return undefined;
}
Value w3319(const Call& c) { (void)c;  return Value(f3319(c[0])); }
// function 111730
Value w3335(const Call& c) { (void)c;   const double a2_30096 = num(c.fn->held_()[0]); const double w_30097 = num(c.fn->held_()[1]);  Value __30107 = c[0]; Value e_30108 = c[1]; 
return listed({listed({Value(a2_30096), Value((1.2 + (num(e_30108) * 0.6)))}), listed({Value((a2_30096 + w_30097)), Value((1.2 + (num(e_30108) * 0.6)))})});
}
// stream3 112140
Value f3346(Value K2_30205) { Globals& G = *now_; 
const Value t54157 = K2_30205; needObject(t54157); Value c2_30206 = get(t54157, NM(186), SITE(33877)); Value css12_30207 = get(t54157, NM(479), SITE(33878)); Value mixc18_30208 = get(t54157, NM(480), SITE(33879)); Value L5_30209 = get(t54157, NM(207), SITE(33880)); Value PX_30210 = get(t54157, NM(523), SITE(33881)); Value PY_30211 = get(t54157, NM(524), SITE(33882)); Value world_30212 = get(t54157, NM(515), SITE(33883)); Value box11_30213 = get(t54157, NM(488), SITE(33884)); Value right3_30214 = get(t54157, NM(526), SITE(33885)); Value f3_30215 = get(t54157, NM(116), SITE(33886)); Value dz_30216 = get(t54157, NM(517), SITE(33887)); double st6_30217 = 8.0; double z1_30218 = 82.0; double z0_30219 = 57.0; double m3_30220 = (num(f3_30215) / num(add(Value(z1_30218), dz_30216))); double a2_30221 = (std::floor((({ Value t54160 = get(K2_30205, NM(103), SITE(33888)); (num(t54160) - (({ Value t54159 = ({ const Value t54158[] = {get(K2_30205, NM(103), SITE(33889)), Value(z1_30218)}; call(PX_30210, undefined, t54158, uint32_t(2)); }); (num(t54159) - num(get(box11_30213, NM(7), SITE(33890)))); }) / m3_30220)); }) / st6_30217)) - 2.0); double b_30222 = (std::ceil((num(({ Value t54162 = get(K2_30205, NM(103), SITE(33891)); add(t54162, Value(((num(right3_30214) - num(({ const Value t54161[] = {get(K2_30205, NM(103), SITE(33892)), Value(z1_30218)}; call(PX_30210, undefined, t54161, uint32_t(2)); }))) / m3_30220))); })) / st6_30217)) + 2.0); Value sky3_30224 = (truthy(get(L5_30209, NM(544), SITE(33896))) ? ({ const Value t54163[] = {get(L5_30209, NM(506), SITE(33893)), get(L5_30209, NM(13), SITE(33894)), Value(0.3)}; call(mixc18_30208, undefined, t54163, uint32_t(3)); }) : get(L5_30209, NM(506), SITE(33895)));
Box* l_30225 = box(Value(array()));

{ double i_30232 = a2_30221;
for (; (i_30232 <= b_30222); (i_30232 = (i_30232 + 1.0))) {
{
double X_30233 = (i_30232 * st6_30217);
if (f3347(X_30233, K2_30205)) {
(void)({ const Value t54165 = l_30225->v; ({ const Value t54166[] = {Value(X_30233)}; invoke(t54165, NM(2), SITE(33897), t54166, uint32_t(1)); }); });
} else {
(void)f3348(l_30225, c2_30206, PX_30210, z1_30218, PY_30211, K2_30205, z0_30219, css12_30207, mixc18_30208, L5_30209, sky3_30224);
}
}
} }
(void)f3348(l_30225, c2_30206, PX_30210, z1_30218, PY_30211, K2_30205, z0_30219, css12_30207, mixc18_30208, L5_30209, sky3_30224);
if (less(get(L5_30209, NM(65), SITE(33898)), Value(0.9), 1)) {
return undefined;
}
{ double e_30234 = 0.0;
for (; (e_30234 < 3.0); (e_30234 = (e_30234 + 1.0))) {
{
double z_30235 = (77.0 - (e_30234 * 7.0)); double m22_30236 = (num(f3_30215) / num(add(Value(z_30235), dz_30216)));
(void)({ const Value t54168 = c2_30206; invoke(t54168, NM(119), SITE(33899), nullptr, uint32_t(0)); });
{ double i_30237 = std::floor(((a2_30221 * st6_30217) / 11.0));
for (; (i_30237 <= ((b_30222 * st6_30217) / 11.0)); (i_30237 = (i_30237 + 1.0))) {
{
double X_30238 = (num(({ double t54171 = i_30237; add(Value(t54171), ({ const Value t54170[] = {get(world_30212, NM(516), SITE(33900)), Value((1690.0 + e_30234)), Value(i_30237)}; call(G.hash_268, undefined, t54170, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t54172[] = {get(world_30212, NM(516), SITE(33901)), Value((1693.0 + e_30234)), Value(i_30237)}; call(G.hash_268, undefined, t54172, uint32_t(3)); }), Value(0.55), 1) || !f3347(X_30238, K2_30205))) {
continue;
}
Value x_30239 = ({ const Value t54173[] = {Value(X_30238), Value(z_30235)}; call(PX_30210, undefined, t54173, uint32_t(2)); }); Value y_30240 = ({ const Value t54174[] = {({ const Value t54175[] = {K2_30205, Value(X_30238)}; call(G.levOf_3537, undefined, t54175, uint32_t(2)); }), Value(z_30235)}; call(PY_30211, undefined, t54174, uint32_t(2)); }); double w_30241 = ((2.0 + (3.4 * num(({ const Value t54176[] = {get(world_30212, NM(516), SITE(33902)), Value(1696.0), Value(i_30237), Value(e_30234)}; call(G.hash_268, undefined, t54176, uint32_t(4)); })))) * m22_30236);
(void)({ const Value t54177 = c2_30206; ({ const Value t54178[] = {add(x_30239, Value(w_30241)), y_30240}; invoke(t54177, NM(326), SITE(33903), t54178, uint32_t(2)); }); });
(void)({ const Value t54179 = c2_30206; ({ const Value t54180[] = {add(x_30239, Value((1.4 * std::sin(({ double t54181 = (num(get(K2_30205, NM(507), SITE(33904))) * 0.4); (t54181 + i_30237); }))))), y_30240, Value(w_30241), Value(Jmax(0.8, (w_30241 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t54179, NM(324), SITE(33905), t54180, uint32_t(7)); }); });
}
} }
(void)({ const Value t54186 = ({ const Value t54182[] = {({ const Value t54183[] = {({ const Value t54184 = L5_30209; ({ const Value t54185[] = {((e_30234 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t54184, NM(193), SITE(33906), t54185, uint32_t(1)); }); }), get(L5_30209, NM(104), SITE(33907)), Value(0.15)}; call(mixc18_30208, undefined, t54183, uint32_t(3)); }), Value(0.42)}; call(css12_30207, undefined, t54182, uint32_t(2)); }); set(c2_30206, NM(27), t54186, SITE(33908)); t54186; });
(void)({ const Value t54187 = c2_30206; invoke(t54187, NM(204), SITE(33909), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 112483
Value w3372(const Call& c) { (void)c;   const Value w_30459 = c.fn->held_()[0];  Value __30488 = c[0]; Value e_30489 = c[1]; 
return listed({listed({Value(((num(e_30489) * num(w_30459)) / 16.0)), Value(4.2)}), listed({Value(((num(e_30489) * num(w_30459)) / 16.0)), Value(5.0)})});
}
// columns 117202
Value f3448(Value K2_31056, Value Q6_31057, double z_31058, Value o_31059) { Globals& G = *now_; 
const Value t56222 = listOf(({ const Value t56221[] = {K2_31056, Value(z_31058), Value(50.0)}; call(G.span3_3705, undefined, t56221, uint32_t(3)); })); Value x02_31060 = element(t56222, 0.0); Value x12_31061 = element(t56222, 1.0); double h4_31062 = Jround(num(({ const Value t56223 = Q6_31057; ({ const Value t56224[] = {Value(z_31058)}; invoke(t56223, NM(13), SITE(35097), t56224, uint32_t(1)); }); })));
{ double i_31063 = std::floor((num(x02_31060) / num(get(o_31059, NM(1734), SITE(35098)))));
for (; ({ double t56226 = i_31063; (t56226 <= std::ceil((num(x12_31061) / num(get(o_31059, NM(1734), SITE(35099)))))); }); (i_31063 = (i_31063 + 1.0))) {
{
double X_31064 = ({ double t56229 = ({ double t56228 = (i_31063 + 0.5); (t56228 + (0.3 * (num(({ const Value t56227[] = {get(Q6_31057, NM(516), SITE(35100)), Value(7150.0), Value(double(i32(z_31058) | i32(0.0))), Value(i_31063)}; call(G.hash_268, undefined, t56227, uint32_t(4)); })) - 0.5))); }); (t56229 * num(get(o_31059, NM(1734), SITE(35101)))); });
if ((({ Value t56232 = ({ const Value t56230[] = {get(Q6_31057, NM(516), SITE(35102)), Value(7151.0), Value(double(i32(z_31058) | i32(0.0))), Value(i_31063)}; call(G.hash_268, undefined, t56230, uint32_t(4)); }); less(t56232, ({ const Value t56231 = get(o_31059, NM(87), SITE(35103)); !t56231.none() ? t56231 : Value(0.6); }), 1); }) || less(({ const Value t56233 = Q6_31057; ({ const Value t56234[] = {Value(X_31064), Value(z_31058)}; invoke(t56233, NM(1314), SITE(35104), t56234, uint32_t(2)); }); }), Value((h4_31062 * 0.8)), 0))) {
continue;
}
Value D11_31065 = ({ double t56236 = double(i32((num(({ const Value t56235[] = {get(Q6_31057, NM(516), SITE(35105)), Value(7152.0), Value(i_31063)}; call(G.hash_268, undefined, t56235, uint32_t(3)); })) * 3.0)) | i32(0.0)); f3436(Q6_31057, Value((z_31058 + 2.0)), t56236, made(SHAPE(553), {TX(2302), listed({Value(h4_31062), Value(h4_31062)})})); });
(void)f3438(K2_31056, Q6_31057, D11_31065, Value(X_31064), Value(z_31058), ({ const Value t56237 = Q6_31057; ({ const Value t56238[] = {Value(X_31064)}; invoke(t56237, NM(611), SITE(35106), t56238, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// x 117243
Value f3453(double i_31106, Value PX_31089, double i0_31094, double dx_31093, Value z_31083) { 
return ({ const Value t56337[] = {Value(((i0_31094 + i_31106) * dx_31093)), z_31083}; call(PX_31089, undefined, t56337, uint32_t(2)); });
}
// street4 117593
Value f3478(Value K2_31316, Value Q6_31317) { Globals& G = *now_; 
Value st6_31318 = ({ const Value t56799[] = {K2_31316, Q6_31317}; call(G.lookOf5_3735, undefined, t56799, uint32_t(2)); });
const Value t56800 = K2_31316; needObject(t56800); Value c2_31319 = get(t56800, NM(186), SITE(35476)); Value L5_31320 = get(t56800, NM(207), SITE(35477)); Value time_31321 = get(t56800, NM(507), SITE(35478)); double late3_31322 = ({ double t56803 = (1.0 - (0.7 * (1.0 - num(({ const Value t56801[] = {get(K2_31316, NM(633), SITE(35479)), Value(5.5), Value(8.0)}; call(G.ease_267, undefined, t56801, uint32_t(3)); }))))); (t56803 - (0.5 * num(({ const Value t56802[] = {get(K2_31316, NM(633), SITE(35480)), Value(21.5), Value(24.0)}; call(G.ease_267, undefined, t56802, uint32_t(3)); })))); }); Value busy3_31323 = ({ const Value t56804[] = {Value(late3_31322), Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t56804, uint32_t(3)); }); Value P15_31324 = Value(function(w3479, "P15", 1, {K2_31316, L5_31320}, 2)); bool rock3_31325 = !!truthy(get(Q6_31317, NM(566), SITE(35481))); Value seen4_31326 = Value(function(w3480, "seen4", 2, {K2_31316, Q6_31317}, 2)); Value cells4_31327 = Value(function(w3481, "cells4", 3, {K2_31316, Q6_31317}, 2)); Value thing2_31328 = Value(function(w3483, "thing2", 7, {seen4_31326, K2_31316, Q6_31317}, 2));
if (((!truthy(get(K2_31316, NM(1728), SITE(35482))) && !truthy(get(K2_31316, NM(1739), SITE(35483)))) && (equal(get(Q6_31317, NM(83), SITE(35484)), TX(572)) || equal(get(Q6_31317, NM(83), SITE(35485)), TX(273))))) {
(void)f3433(K2_31316, Q6_31317, 82.0);
}
if (truthy(({ const Value t56805 = get(st6_31318, NM(1491), SITE(35486)); !truthy(t56805) ? t56805 : Value(!truthy(get(K2_31316, NM(1728), SITE(35487)))); }))) {
{
double z_31353 = 60.0;
(void)f3481(Value(z_31353), Value(15.0), Value(function(w3485, "", 2, {seen4_31326, Value(z_31353), thing2_31328, Value(rock3_31325), Q6_31317, K2_31316, busy3_31323, time_31321}, 2)), K2_31316, Q6_31317);
}
}
if (truthy(get(K2_31316, NM(1739), SITE(35488)))) {
return undefined;
}
(void)f3449(K2_31316, Q6_31317, Value(58.5), f3479(({ const Value t56806 = get(st6_31318, NM(1109), SITE(35489)); truthy(t56806) ? t56806 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K2_31316, L5_31320), MISSING);
if (truthy(get(st6_31318, NM(1740), SITE(35490)))) {
(void)f3449(K2_31316, Q6_31317, Value(53.0), f3479(get(st6_31318, NM(1740), SITE(35491)), K2_31316, L5_31320), MISSING);
}
(void)f3449(K2_31316, Q6_31317, Value(50.5), f3479(get(st6_31318, NM(1741), SITE(35492)), K2_31316, L5_31320), MISSING);
{
double z_31377 = 50.4; const Value t56808 = listOf(({ const Value t56807[] = {K2_31316, Value(z_31377), Value(4.0)}; call(G.span3_3705, undefined, t56807, uint32_t(3)); })); Value x02_31378 = element(t56808, 0.0); Value x12_31379 = element(t56808, 1.0); double a2_31380 = Jmax(num(x02_31378), num(({ const Value t56809 = Q6_31317; ({ const Value t56810[] = {Value(z_31377)}; invoke(t56809, NM(60), SITE(35493), t56810, uint32_t(1)); }); }))); double b_31381 = Jmin(num(x12_31379), num(({ const Value t56811 = Q6_31317; ({ const Value t56812[] = {Value(z_31377)}; invoke(t56811, NM(129), SITE(35494), t56812, uint32_t(1)); }); })));
if ((b_31381 > a2_31380)) {
{
(void)({ const Value t56813 = c2_31319; invoke(t56813, NM(119), SITE(35495), nullptr, uint32_t(0)); });
double J4_31382 = (truthy(get(st6_31318, NM(1742), SITE(35496))) ? 1.6 : 4.0);
{ double X_31383 = (std::ceil((a2_31380 / J4_31382)) * J4_31382);
for (; (X_31383 < b_31381); (void)(X_31383 = (X_31383 + J4_31382))) {
{
(void)({ const Value t56815 = c2_31319; ({ const Value t56816[] = {({ const Value t56817 = K2_31316; ({ const Value t56818[] = {Value(X_31383), Value(50.4)}; invoke(t56817, NM(523), SITE(35497), t56818, uint32_t(2)); }); }), ({ const Value t56819 = K2_31316; ({ const Value t56820[] = {add(({ const Value t56821 = Q6_31317; ({ const Value t56822[] = {Value(X_31383)}; invoke(t56821, NM(611), SITE(35498), t56822, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t56819, NM(524), SITE(35499), t56820, uint32_t(2)); }); })}; invoke(t56815, NM(326), SITE(35500), t56816, uint32_t(2)); }); });
(void)({ const Value t56823 = c2_31319; ({ const Value t56824[] = {({ const Value t56825 = K2_31316; ({ const Value t56826[] = {Value(X_31383), Value(38.6)}; invoke(t56825, NM(523), SITE(35501), t56826, uint32_t(2)); }); }), ({ const Value t56827 = K2_31316; ({ const Value t56828[] = {add(({ const Value t56829 = Q6_31317; ({ const Value t56830[] = {Value(X_31383)}; invoke(t56829, NM(611), SITE(35502), t56830, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t56827, NM(524), SITE(35503), t56828, uint32_t(2)); }); })}; invoke(t56823, NM(276), SITE(35504), t56824, uint32_t(2)); }); });
}
} }
(void)({ const Value t56836 = ({ const Value t56831 = K2_31316; ({ const Value t56832[] = {({ const Value t56833 = K2_31316; ({ const Value t56834[] = {f3479(get(st6_31318, NM(1741), SITE(35505)), K2_31316, L5_31320), get(L5_31320, NM(49), SITE(35506)), Value(0.4)}; invoke(t56833, NM(480), SITE(35507), t56834, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t56835[] = {Value((num(get(K2_31316, NM(618), SITE(35508))) / 1.4))}; call(G.clamp4_264, undefined, t56835, uint32_t(1)); }))))))}; invoke(t56831, NM(479), SITE(35509), t56832, uint32_t(2)); }); }); set(c2_31319, NM(289), t56836, SITE(35510)); t56836; });
(void)({ const double t56837 = 0.8; set(c2_31319, NM(290), Value(t56837), SITE(35511)); t56837; });
(void)({ const Value t56838 = c2_31319; invoke(t56838, NM(291), SITE(35512), nullptr, uint32_t(0)); });
}
}
}
Value row9_31329 = Value(array());
Value at19_31330 = Value(function(w3489, "at19", 2, {row9_31329}, 2)); Value U2_31331 = made(SHAPE(560), {at19_31330, seen4_31326, cells4_31327, thing2_31328, busy3_31323, P15_31324});
if (truthy(get(K2_31316, NM(1728), SITE(35513)))) {
{
if (truthy(get(st6_31318, NM(1744), SITE(35514)))) {
(void)({ const Value t56839 = K2_31316; ({ const Value t56840[] = {TX(2004), made(SHAPE(561), {Value(47.6)})}; invoke(t56839, NM(1728), SITE(35515), t56840, uint32_t(2)); }); });
}
if (truthy(get(st6_31318, NM(1745), SITE(35516)))) {
(void)({ const Value t56841 = K2_31316; ({ const Value t56842[] = {TX(2314), made(SHAPE(561), {Value(46.3)})}; invoke(t56841, NM(1728), SITE(35517), t56842, uint32_t(2)); }); });
}
(void)({ const Value t56843 = K2_31316; ({ const Value t56844[] = {TX(597), st6_31318}; invoke(t56843, NM(1728), SITE(35518), t56844, uint32_t(2)); }); });
}
} else {
if (truthy(get(st6_31318, NM(1744), SITE(35519)))) {
{
double z_31386 = 47.6; Value a2_31387 = ({ const Value t56845 = Q6_31317; ({ const Value t56846[] = {Value(z_31386)}; invoke(t56845, NM(60), SITE(35520), t56846, uint32_t(1)); }); }); double m3_31388 = ({ Value t56847 = get(K2_31316, NM(116), SITE(35521)); (num(t56847) / num(add(Value(z_31386), get(K2_31316, NM(517), SITE(35522))))); });
(void)({ const Value t56848 = c2_31319; invoke(t56848, NM(119), SITE(35523), nullptr, uint32_t(0)); });
for (Walk t56849(listed({Value((-0.7)), Value(0.7)})); t56849.next();) { Value e_31389 = t56849.now();
{
const Value t56851 = listOf(({ const Value t56850[] = {K2_31316, add(Value(z_31386), e_31389), Value(4.0)}; call(G.span3_3705, undefined, t56850, uint32_t(3)); })); Value x02_31390 = element(t56851, 0.0); Value x12_31391 = element(t56851, 1.0); double p_31392 = Jmax(num(x02_31390), num(a2_31387)); double q2_31393 = Jmin(num(x12_31391), num(({ const Value t56852 = Q6_31317; ({ const Value t56853[] = {Value(z_31386)}; invoke(t56852, NM(129), SITE(35524), t56853, uint32_t(1)); }); })));
if ((q2_31393 > p_31392)) {
{
(void)({ const Value t56854 = c2_31319; ({ const Value t56855[] = {({ const Value t56856 = K2_31316; ({ const Value t56857[] = {Value(p_31392), add(Value(z_31386), e_31389)}; invoke(t56856, NM(523), SITE(35525), t56857, uint32_t(2)); }); }), ({ const Value t56858 = K2_31316; ({ const Value t56859[] = {add(({ const Value t56860 = Q6_31317; ({ const Value t56861[] = {Value(p_31392)}; invoke(t56860, NM(611), SITE(35526), t56861, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31386), e_31389)}; invoke(t56858, NM(524), SITE(35527), t56859, uint32_t(2)); }); })}; invoke(t56854, NM(326), SITE(35528), t56855, uint32_t(2)); }); });
{ double X_31394 = (std::ceil((p_31392 / 20.0)) * 20.0);
for (; (X_31394 < q2_31393); (void)(X_31394 = (X_31394 + 20.0))) {
(void)({ const Value t56863 = c2_31319; ({ const Value t56864[] = {({ const Value t56865 = K2_31316; ({ const Value t56866[] = {Value(X_31394), add(Value(z_31386), e_31389)}; invoke(t56865, NM(523), SITE(35529), t56866, uint32_t(2)); }); }), ({ const Value t56867 = K2_31316; ({ const Value t56868[] = {add(({ const Value t56869 = Q6_31317; ({ const Value t56870[] = {Value(X_31394)}; invoke(t56869, NM(611), SITE(35530), t56870, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31386), e_31389)}; invoke(t56867, NM(524), SITE(35531), t56868, uint32_t(2)); }); })}; invoke(t56863, NM(276), SITE(35532), t56864, uint32_t(2)); }); });
} }
(void)({ const Value t56871 = c2_31319; ({ const Value t56872[] = {({ const Value t56873 = K2_31316; ({ const Value t56874[] = {Value(q2_31393), add(Value(z_31386), e_31389)}; invoke(t56873, NM(523), SITE(35533), t56874, uint32_t(2)); }); }), ({ const Value t56875 = K2_31316; ({ const Value t56876[] = {add(({ const Value t56877 = Q6_31317; ({ const Value t56878[] = {Value(q2_31393)}; invoke(t56877, NM(611), SITE(35534), t56878, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31386), e_31389)}; invoke(t56875, NM(524), SITE(35535), t56876, uint32_t(2)); }); })}; invoke(t56871, NM(276), SITE(35536), t56872, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t56881 = ({ const Value t56879 = K2_31316; ({ const Value t56880[] = {f3479(listed({Value(176.0), Value(184.0), Value(188.0)}), K2_31316, L5_31320), Value(0.8)}; invoke(t56879, NM(479), SITE(35537), t56880, uint32_t(2)); }); }); set(c2_31319, NM(289), t56881, SITE(35538)); t56881; });
(void)({ const double t56882 = 1.0; set(c2_31319, NM(290), Value(t56882), SITE(35539)); t56882; });
(void)({ const Value t56883 = c2_31319; invoke(t56883, NM(291), SITE(35540), nullptr, uint32_t(0)); });
for (Walk t56884(({ const Value t56886[] = {Q6_31317, Value(z_31386), time_31321}; call(G.tramsAt_3708, undefined, t56886, uint32_t(3)); })); t56884.next();) { const Value t56885 = t56884.now(); needObject(t56885); Value X_31395 = get(t56885, NM(481), SITE(35541)); Value d_31396 = get(t56885, NM(473), SITE(35542)); Value j_31397 = get(t56885, NM(580), SITE(35543));
{
double zz_31398 = (z_31386 + (truthy(j_31397) ? 1.3 : (-1.3)));
(void)f3489(Value(zz_31398), Value(function(w3490, "", 0, {X_31395, d_31396, a2_31387, Q6_31317, Value(z_31386), K2_31316, j_31397, Value(zz_31398), L5_31320, Value(m3_31388)}, 2)), row9_31329);
}
}
}
}
}
(void)f3481(Value(54.0), Value(9.0), Value(function(w3492, "", 2, {st6_31318, seen4_31326, at19_31330, K2_31316, Q6_31317, U2_31331, thing2_31328, busy3_31323, time_31321, c2_31319, row9_31329}, 2)), K2_31316, Q6_31317);
double S44_31332 = (num(get(st6_31318, NM(200), SITE(35544))) * num(busy3_31323));
if (!equal(get(Q6_31317, NM(83), SITE(35545)), TX(1995))) {
(void)f3489(Value(51.0), Value(function(w3502, "", 0, {K2_31316, Q6_31317, Value(S44_31332), st6_31318}, 2)), row9_31329);
}
(void)f3489(Value(45.2), Value(function(w3503, "", 0, {K2_31316, Q6_31317, Value(S44_31332), st6_31318}, 2)), row9_31329);
(void)f3489(Value(41.4), Value(function(w3504, "", 0, {K2_31316, Q6_31317, Value(S44_31332), st6_31318}, 2)), row9_31329);
(void)f3489(Value(39.7), Value(function(w3505, "", 0, {K2_31316, Q6_31317, Value(S44_31332), st6_31318}, 2)), row9_31329);
if (truthy(get(st6_31318, NM(1746), SITE(35546)))) {
(void)f3489(Value(40.4), Value(function(w3506, "", 0, {K2_31316, Q6_31317, st6_31318}, 2)), row9_31329);
}
for (Walk t56887(({ const Value t56893 = ({ Value t56889; t56889 = ({ const Value t56890 = st6_31318; const Value t56891 = get(t56890, NM(147), SITE(35547)); if (t56891.none()) goto L56888; ({ const Value t56892[] = {K2_31316, Q6_31317, U2_31331}; call(t56891, t56890, t56892, uint32_t(3)); }); }); L56888: t56889; }); truthy(t56893) ? t56893 : Value(array()); })); t56887.next();) { Value q2_31423 = t56887.now();
(void)({ const Value t56894 = row9_31329; ({ const Value t56895[] = {q2_31423}; invoke(t56894, NM(2), SITE(35548), t56895, uint32_t(1)); }); });
}
if (truthy(get(st6_31318, NM(1747), SITE(35549)))) {
for (Walk t56896(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t56896.next();) { const Value t56897 = listOf(t56896.now()); Value v_31424 = element(t56897, 0.0); Value G23_31425 = element(t56897, 1.0); Value k_31426 = element(t56897, 2.0);
(void)({ double t56898 = (less(v_31424, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st6_31318, NM(1744), SITE(35550))) ? 1.0 : 0.0))); f3489(Value(t56898), Value(function(w3507, "", 0, {K2_31316, Q6_31317, v_31424, st6_31318, G23_31425, busy3_31323, k_31426}, 2)), row9_31329); });
}
}
if (truthy(get(st6_31318, NM(1748), SITE(35551)))) {
{ Box* e_31427 = box(Value(0.0));
for (bool t56899 = false;; t56899 = true) { if (t56899) { e_31427 = box(e_31427->v); (e_31427->v = Value((num(e_31427->v) + 1.0)));
 } if (!({ Value t56900 = e_31427->v; less(t56900, get(st6_31318, NM(1748), SITE(35552)), 0); })) break;
(void)({ double t56901 = (40.0 + (num(e_31427->v) * 0.7)); f3489(Value(t56901), Value(function(w3508, "", 0, {K2_31316, Q6_31317, Value(reinterpret_cast<uint64_t>(e_31427), 0), busy3_31323}, 2)), row9_31329); });
} }
}
if (truthy(({ const Value t56902 = get(st6_31318, NM(1745), SITE(35553)); !truthy(t56902) ? t56902 : Value(!truthy(get(K2_31316, NM(1728), SITE(35554)))); }))) {
(void)f3489(Value(46.3), Value(function(w3510, "", 0, {K2_31316, Q6_31317}, 2)), row9_31329);
}
(void)({ const Value t56903 = row9_31329; ({ const Value t56904[] = {Value(function(w3511, "", 2, {}, 2))}; invoke(t56903, NM(78), SITE(35555), t56904, uint32_t(1)); }); });
for (Walk t56905(row9_31329); t56905.next();) { Value q2_31431 = t56905.now();
(void)({ const Value t56906 = q2_31431; const Value t56907 = element(t56906, Value(1.0)); call(t56907, t56906, nullptr, uint32_t(0)); });
}
return undefined;
}
// r4 118298
Value f3567(double n3_31808, Value Q6_31794, Value z_31795, Box* i_31801) { Globals& G = *now_; 
return ({ const Value t58136[] = {get(Q6_31794, NM(516), SITE(36212)), Value((7650.0 + n3_31808)), z_31795, i_31801->v}; call(G.hash_268, undefined, t58136, uint32_t(4)); });
}
// y 118366
Value f3573(double X_31854, double h4_31855, Value K2_31838, Value Q6_31839, double z_31840) { 
return ({ const Value t58283 = K2_31838; ({ const Value t58284[] = {add(({ const Value t58285 = Q6_31839; ({ const Value t58286[] = {Value(X_31854)}; invoke(t58285, NM(611), SITE(36302), t58286, uint32_t(1)); }); }), Value(h4_31855)), Value(z_31840)}; invoke(t58283, NM(524), SITE(36303), t58284, uint32_t(2)); }); });
}
// function 118603
Value w3595(const Call& c) { Globals& G = *now_; (void)c;   const Value d_32002 = c.fn->held_()[0];   
Value l_32021 = Value(array());
{ double i_32022 = 0.0;
for (; ({ double t58761 = i_32022; (t58761 <= G.NU_3745); }); (i_32022 = (i_32022 + 1.0))) {
{
double u_32023 = ({ double t58763 = ({ double t58762 = i_32022; (t58762 / G.NU_3745); }); (t58763 * G.TAU49_3701); }); Value row9_32024 = Value(array());
{ double j_32025 = 0.0;
for (; ({ double t58765 = j_32025; (t58765 <= G.NV2_3746); }); (j_32025 = (j_32025 + 1.0))) {
{
double e_32026 = ((Jpow(({ double t58766 = j_32025; (t58766 / G.NV2_3746); }), 0.86) * M_PI) / 2.0); double r4_32027 = std::cos(e_32026);
(void)({ const Value t58767 = row9_32024; ({ const Value t58768[] = {listed({({ Value t58769 = get(d_32002, NM(331), SITE(36624)); add(t58769, Value(((num(get(d_32002, NM(329), SITE(36625))) * r4_32027) * std::cos(u_32023)))); }), ({ Value t58770 = get(d_32002, NM(1753), SITE(36626)); add(t58770, Value(((num(get(d_32002, NM(329), SITE(36627))) * r4_32027) * std::sin(u_32023)))); }), Value((num(get(d_32002, NM(227), SITE(36628))) * std::sin(e_32026))), Value(((r4_32027 * std::cos(u_32023)) / num(get(d_32002, NM(329), SITE(36629))))), Value(((r4_32027 * std::sin(u_32023)) / num(get(d_32002, NM(329), SITE(36630))))), Value((std::sin(e_32026) / num(get(d_32002, NM(227), SITE(36631)))))})}; invoke(t58767, NM(2), SITE(36632), t58768, uint32_t(1)); }); });
}
} }
(void)({ const Value t58771 = l_32021; ({ const Value t58772[] = {row9_32024}; invoke(t58771, NM(2), SITE(36633), t58772, uint32_t(1)); }); });
}
} }
return l_32021;
}
// function 118725
Value w3612(const Call& c) { (void)c;   const double X_32116 = num(c.fn->held_()[0]);  Value q2_32125 = c[0]; 
return Value(((equal(get(q2_32125, NM(83), SITE(36724)), TX(54)) && (std::fabs((X_32116 - num(get(q2_32125, NM(103), SITE(36725))))) < 200.0)) || (equal(get(q2_32125, NM(83), SITE(36726)), TX(55)) && (std::fabs((X_32116 - num(get(q2_32125, NM(103), SITE(36727))))) < 120.0))));
}
// function 120766
Value w3710(const Call& c) { (void)c;   const double N8_32865 = num(c.fn->held_()[0]); const Value x_32861 = c.fn->held_()[1];  Value __32868 = c[0]; Value q2_32869 = c[1]; 
double u_32870 = (((num(q2_32869) / (N8_32865 - 1.0)) * 2.0) - 1.0);
return listed({add(x_32861, Value((u_32870 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_32870 * u_32870)))))});
}
// suit 120885
Value f3715(Value K2_32904, Value x_32905, Value y_32906, double m3_32907, Value o_32908) { Globals& G = *now_; if (missing(o_32908)) o_32908 = Value(object()); 
double id_32909 = std::fabs(std::floor(num(({ const Value t60538 = get(o_32908, NM(80), SITE(37694)); truthy(t60538) ? t60538 : Value(0.0); })))); bool she_32910 = less(({ const Value t60539[] = {Value(id_32909), Value(8131.0)}; call(G.hash_268, undefined, t60539, uint32_t(2)); }), Value(0.5), 0); const Value t60542 = listOf(({ Value t60541 = G.PERSON_3866; element(t60541, std::floor((6.0 * num(({ const Value t60540[] = {Value(id_32909), Value(8132.0)}; call(G.hash_268, undefined, t60540, uint32_t(2)); }))))); })); Value hair_32911 = element(t60542, 0.0); Value skin4_32912 = element(t60542, 1.0); Value base11_32913 = made(SHAPE(599), {hair_32911, skin4_32912, Value(she_32910), ({ const Value t60543 = get(o_32908, NM(152), SITE(37695)); truthy(t60543) ? t60543 : Value((she_32910 ? 0.95 : 1.02)); }), Value(((she_32910 && less(({ const Value t60544[] = {Value(id_32909), Value(8133.0)}; call(G.hash_268, undefined, t60544, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_32910 && less(({ const Value t60545[] = {Value(id_32909), Value(8133.0)}; call(G.hash_268, undefined, t60545, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_32910 && less(({ const Value t60546[] = {Value(id_32909), Value(8134.0)}; call(G.hash_268, undefined, t60546, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t60547 = K2_32904; needObject(t60547); Value c2_32914 = get(t60547, NM(186), SITE(37696)); Value t_32915 = add(get(K2_32904, NM(507), SITE(37697)), Value(Jmod(id_32909, 50.0)));
(void)({ const Value t60548 = c2_32914; invoke(t60548, NM(35), SITE(37698), nullptr, uint32_t(0)); });
if (truthy(get(o_32908, NM(245), SITE(37699)))) {
{
(void)({ const Value t60549 = c2_32914; ({ const Value t60550[] = {x_32905, y_32906}; invoke(t60549, NM(187), SITE(37700), t60550, uint32_t(2)); }); });
(void)({ const Value t60551 = c2_32914; ({ const Value t60552[] = {Value(({ double t60554 = (-num(get(o_32908, NM(245), SITE(37701)))); (t60554 * num(({ const Value t60553 = get(o_32908, NM(370), SITE(37702)); truthy(t60553) ? t60553 : Value(1.0); }))); }))}; invoke(t60551, NM(279), SITE(37703), t60552, uint32_t(1)); }); });
(void)(x_32905 = (y_32906 = Value(0.0)));
}
}
(void)({ Value t60567 = x_32905; double t60568 = ({ Value t60556 = y_32906; (num(t60556) - (num(({ const Value t60555 = get(o_32908, NM(145), SITE(37704)); truthy(t60555) ? t60555 : Value(0.0); })) * m3_32907)); }); f959(c2_32914, t60567, Value(t60568), Value(m3_32907), ({ Obj* t60557 = object(13); copyInto(t60557, base11_32913); copyInto(t60557, f1186(Value(id_32909), base11_32913)); t60557->put(NM(370), ({ const Value t60558 = get(o_32908, NM(370), SITE(37705)); truthy(t60558) ? t60558 : Value(1.0); })); t60557->put(NM(361), ({ const Value t60561 = ({ const Value t60560 = ({ Value t60559 = G.POSE_3867; element(t60559, get(o_32908, NM(361), SITE(37706))); }); truthy(t60560) ? t60560 : get(o_32908, NM(361), SITE(37707)); }); truthy(t60561) ? t60561 : (truthy(Jmod(id_32909, 3.0)) ? TX(637) : TX(1213)); })); t60557->put(NM(784), get(o_32908, NM(655), SITE(37708))); t60557->put(NM(172), get(o_32908, NM(172), SITE(37709))); t60557->put(NM(737), get(o_32908, NM(737), SITE(37710))); t60557->put(NM(470), (truthy(get(o_32908, NM(172), SITE(37713))) ? Value(0.0) : get(get(K2_32904, NM(207), SITE(37711)), NM(65), SITE(37712)))); t60557->put(NM(169), (less(get(get(K2_32904, NM(207), SITE(37714)), NM(65), SITE(37715)), Value(0.02), 1) ? Value(function(w3716, "", 1, {K2_32904}, 2)) : null)); t60557->put(NM(168), ({ const Value t60563 = get(o_32908, NM(372), SITE(37716)); truthy(t60563) ? t60563 : ({ const Value t60562[] = {K2_32904}; call(G.tone__3868, undefined, t60562, uint32_t(1)); }); })); t60557->put(NM(49), ({ const Value t60566 = get(o_32908, NM(49), SITE(37717)); truthy(t60566) ? t60566 : ({ const Value t60564 = K2_32904; ({ const Value t60565[] = {get(K2_32904, NM(49), SITE(37718)), Value(0.8)}; invoke(t60564, NM(479), SITE(37719), t60565, uint32_t(2)); }); }); })); t60557->put(NM(507), t_32915); t60557->put(NM(174), t_32915); Value{t60557}; })); });
(void)({ const Value t60569 = c2_32914; invoke(t60569, NM(40), SITE(37720), nullptr, uint32_t(0)); });
return undefined;
}
// woods3 122855
Value f3793(Value K2_33507, Value n3_33508, Value z_33509, Value i0_33510, Value N8_33511, Value x02_33512, Value dx_33513, Value SP_33514, Value Y_33515) { Globals& G = *now_; 
const Value t61730 = K2_33507; needObject(t61730); Value c2_33516 = get(t61730, NM(186), SITE(38453)); Value L5_33517 = get(t61730, NM(207), SITE(38454)); Value css12_33518 = get(t61730, NM(479), SITE(38455)); Value mixc18_33519 = get(t61730, NM(480), SITE(38456)); Value world_33520 = get(t61730, NM(515), SITE(38457)); Value land3_33521 = get(t61730, NM(104), SITE(38458)); Value PY_33522 = get(t61730, NM(524), SITE(38459)); Value tone3_33523 = get(t61730, NM(372), SITE(38460)); Value G23_33524 = element(G.CROWN_3975, z_33509); double m3_33525 = ({ Value t61731 = get(K2_33507, NM(116), SITE(38461)); (num(t61731) / num(add(z_33509, get(K2_33507, NM(517), SITE(38462))))); }); Value sd_33526 = get(world_33520, NM(516), SITE(38463)); Value R6_33527 = element(get(land3_33521, NM(871), SITE(38464)), n3_33508); double a2_33528 = (std::floor(((num(i0_33510) * num(dx_33513)) / num(G23_33524))) - 13.0); double b_33529 = (std::ceil(((num(add(i0_33510, N8_33511)) * num(dx_33513)) / num(G23_33524))) + 13.0); Value W_2_33530 = construct(global(NM(653), SITE(38465)), nullptr, uint32_t(0)); Value fall3_33533 = ({ const Value t61732[] = {K2_33507}; call(G.seasonHue_3976, undefined, t61732, uint32_t(1)); }); Value top3_33534 = Value(array()); Value kind3_33535 = Value(array()); Value all6_33536 = Value(array()); Value TH2_33537 = Value(array()); Value low9_33538 = (truthy(({ const Value t61736 = get(({ Value t61734 = get(K2_33507, NM(619), SITE(38466)); element(t61734, get(K2_33507, NM(620), SITE(38467))); }), NM(699), SITE(38468)); truthy(t61736) ? t61736 : get(({ Value t61735 = get(K2_33507, NM(619), SITE(38469)); element(t61735, get(K2_33507, NM(622), SITE(38470))); }), NM(699), SITE(38471)); })) ? ({ const Value t61733[] = {Value(0.6), z_33509}; call(PY_33522, undefined, t61733, uint32_t(2)); }) : Value(1000000000.0)); Value B14_33539 = get(get(world_33520, NM(104), SITE(38472)), NM(1192), SITE(38473)); Value room9_33540 = ({ const Value t61741 = ({ const Value t61739 = ({ const Value t61737 = get(K2_33507, NM(450), SITE(38474)); ({ const Value t61738[] = {Value(function(w3798, "", 1, {z_33509, world_33520}, 2))}; invoke(t61737, NM(70), SITE(38475), t61738, uint32_t(1)); }); }); ({ const Value t61740[] = {Value(function(w3799, "", 1, {B14_33539, z_33509}, 2))}; invoke(t61739, NM(16), SITE(38476), t61740, uint32_t(1)); }); }); ({ const Value t61742[] = {({ const Value t61745 = ({ const Value t61743 = get(K2_33507, NM(450), SITE(38477)); ({ const Value t61744[] = {Value(function(w3800, "", 1, {}, 2))}; invoke(t61743, NM(70), SITE(38478), t61744, uint32_t(1)); }); }); ({ const Value t61746[] = {Value(function(w3801, "", 1, {z_33509}, 2))}; invoke(t61745, NM(16), SITE(38479), t61746, uint32_t(1)); }); })}; invoke(t61741, NM(358), SITE(38480), t61742, uint32_t(1)); }); });
bool any2_33541 = false; double left_33542 = 16.0;
{ double i_33564 = a2_33528;
for (; (i_33564 <= b_33529); (i_33564 = (i_33564 + 1.0))) {
{
double X_33565 = (i_33564 * num(G23_33524)); Value H7_33566 = f3796(((X_33565 / num(dx_33513)) - num(i0_33510)), R6_33527, land3_33521, n3_33508, K2_33507, i0_33510); double k0_33567 = std::floor((X_33565 / 160.0)); double up6_33568 = (num(H7_33566) - num(({ const Value t61748 = world_33520; ({ const Value t61749[] = {Value(X_33565)}; invoke(t61748, NM(42), SITE(38481), t61749, uint32_t(1)); }); }))); Value D11_33569 = f3792(world_33520, n3_33508, i_33564, X_33565); Value g_33570 = get(D11_33569, NM(127), SITE(38482)); Value p_33571 = ({ const Value t61750[] = {f3794(k0_33567, W_2_33530, world_33520), f3794((k0_33567 + 1.0), W_2_33530, world_33520), Value(((X_33565 / 160.0) - k0_33567))}; call(G.mix3_265, undefined, t61750, uint32_t(3)); });
(void)({ double t61755 = (i_33564 - a2_33528); ({ const double t61754 = (less(p_33571, Value(0.05), 0) ? 0.0 : ({ Value t61753 = ({ const Value t61751[] = {Value((up6_33568 + (7.0 * num(g_33570)))), Value(3.5), Value(9.0)}; call(G.ease_267, undefined, t61751, uint32_t(3)); }); (num(t61753) * num(({ const Value t61752[] = {add(p_33571, Value((num(g_33570) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_267, undefined, t61752, uint32_t(3)); }))); })); put(top3_33534, Value(t61755), Value(t61754)); t61754; }); });
for (Walk t61756(room9_33540); t61756.next();) { const Value t61757 = listOf(t61756.now()); Value S44_33572 = element(t61757, 0.0); Value W9_33573 = element(t61757, 1.0);
{
double e_33574 = (std::fabs((X_33565 - num(S44_33572))) - num(W9_33573));
if ((e_33574 < 14.0)) {
(void)({ const Value t61758 = top3_33534; const Value t61759 = Value((i_33564 - a2_33528)); const Value t61760 = element(t61758, t61759); const double t61761 = (num(t61760) * num(({ const Value t61762[] = {Value((e_33574 / 14.0))}; call(G.clamp4_264, undefined, t61762, uint32_t(1)); }))); put(t61758, t61759, Value(t61761)); t61761; });
}
}
}
(void)({ double t61764 = (i_33564 - a2_33528); ({ const Value t61763 = get(D11_33569, NM(83), SITE(38483)); put(kind3_33535, Value(t61764), t61763); t61763; }); });
(void)({ const Value t61765 = D11_33569; put(all6_33536, Value((i_33564 - a2_33528)), t61765); t61765; });
if (less(element(top3_33534, (i_33564 - a2_33528)), Value(0.1), 1)) {
(void)(any2_33541 = true);
}
}
} }
if (!any2_33541) {
return undefined;
}
Value z2_33543 = element(made(SHAPE(607), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_33509); double dx2_33544 = ({ double t61766 = (5.0 * num(z2_33543)); (t61766 / num(get(K2_33507, NM(116), SITE(38484)))); }); Value n22_33545 = add(n3_33508, Value(1.0)); Value R22_33546 = element(get(land3_33521, NM(871), SITE(38485)), n22_33545); Value p0_33547 = ({ const Value t61767 = K2_33507; ({ const Value t61768[] = {get(K2_33507, NM(103), SITE(38486)), z2_33543}; invoke(t61767, NM(523), SITE(38487), t61768, uint32_t(2)); }); }); double bands_33550 = (less(z_33509, Value(1000.0), 1) ? 6.0 : (less(z_33509, Value(200.0), 1) ? 11.0 : 7.0)); Value base11_33551 = listed({({ const Value t61769[] = {z_33509, ({ const Value t61770 = K2_33507; ({ const Value t61771[] = {({ const Value t61772 = L5_33517; ({ const Value t61773[] = {listed({Value(56.0), Value(75.0), Value(48.0)})}; invoke(t61772, NM(193), SITE(38488), t61773, uint32_t(1)); }); }), Value(0.8)}; invoke(t61770, NM(512), SITE(38489), t61771, uint32_t(2)); }); })}; call(tone3_33523, undefined, t61769, uint32_t(2)); }), ({ const Value t61774[] = {z_33509, ({ const Value t61775 = K2_33507; ({ const Value t61776[] = {({ const Value t61777 = L5_33517; ({ const Value t61778[] = {listed({Value(66.0), Value(86.0), Value(55.0)})}; invoke(t61777, NM(193), SITE(38490), t61778, uint32_t(1)); }); }), Value(0.8)}; invoke(t61775, NM(512), SITE(38491), t61776, uint32_t(2)); }); })}; call(tone3_33523, undefined, t61774, uint32_t(2)); }), ({ const Value t61779[] = {z_33509, ({ const Value t61780 = K2_33507; ({ const Value t61781[] = {({ const Value t61782 = L5_33517; ({ const Value t61783[] = {element(fall3_33533, 0.0)}; invoke(t61782, NM(193), SITE(38492), t61783, uint32_t(1)); }); }), Value(0.9)}; invoke(t61780, NM(512), SITE(38493), t61781, uint32_t(2)); }); })}; call(tone3_33523, undefined, t61779, uint32_t(2)); }), ({ const Value t61784[] = {z_33509, ({ const Value t61785 = K2_33507; ({ const Value t61786[] = {({ const Value t61787 = L5_33517; ({ const Value t61788[] = {element(fall3_33533, 1.0)}; invoke(t61787, NM(193), SITE(38494), t61788, uint32_t(1)); }); }), Value(0.9)}; invoke(t61785, NM(512), SITE(38495), t61786, uint32_t(2)); }); })}; call(tone3_33523, undefined, t61784, uint32_t(2)); })});
(void)({ const Value t61789 = c2_33516; invoke(t61789, NM(35), SITE(38496), nullptr, uint32_t(0)); });
(void)({ const double t61790 = 0.7; set(c2_33516, NM(290), Value(t61790), SITE(38497)); t61790; });

{ Box* q2_33583 = box(Value(0.0));
for (bool t61791 = false;; t61791 = true) { if (t61791) { q2_33583 = box(q2_33583->v); (q2_33583->v = Value((num(q2_33583->v) + 1.0)));
 } if (!less(q2_33583->v, Value(bands_33550), 0)) break;
{
Value sets2_33584 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_33585 = box(Value(a2_33528));
for (bool t61792 = false;; t61792 = true) { if (t61792) { i_33585 = box(i_33585->v); (i_33585->v = Value((num(i_33585->v) + 1.0)));
 } if (!less(i_33585->v, Value(b_33529), 2)) break;
{
Value t_33586 = ({ Value t61793 = i_33585->v; f3804(num(t61793), num(q2_33583->v), a2_33528, b_33529, TH2_33537, all6_33536, sd_33526, n3_33508, top3_33534); });
if (less(t_33586, Value(0.1), 0)) {
continue;
}
Value H_3_33587 = get(element(all6_33536, (num(i_33585->v) - a2_33528)), NM(140), SITE(38498)); double X_33589 = (num(({ Value t61795 = ({ Value t61794 = i_33585->v; add(t61794, Value((0.5 * double(i32(num(q2_33583->v)) & i32(1.0))))); }); add(t61795, Value((0.5 * (num(f3805(0.0, sd_33526, n3_33508, i_33585, q2_33583, H_3_33587)) - 0.5)))); })) * num(G23_33524)); double u_33590 = ((X_33589 / num(dx_33513)) - num(i0_33510)); double j_33591 = std::floor(u_33590); Value y_33592 = ({ Value t61800 = (((j_33591 >= 0.0) && (j_33591 < (num(N8_33511) - 1.0))) ? ({ const Value t61796[] = {element(Y_33515, j_33591), element(Y_33515, (j_33591 + 1.0)), Value((u_33590 - j_33591))}; call(G.mix3_265, undefined, t61796, uint32_t(3)); }) : ({ const Value t61797[] = {f3796(u_33590, R6_33527, land3_33521, n3_33508, K2_33507, i0_33510), z_33509}; call(PY_33522, undefined, t61797, uint32_t(2)); })); add(t61800, Value(({ double t61799 = (({ double t61798 = (num(q2_33583->v) * num(G23_33524)); (t61798 * (0.8 + (0.28 * num(q2_33583->v)))); }) * m3_33525); (t61799 * (1.0 + (0.35 * (num(f3805(5.0, sd_33526, n3_33508, i_33585, q2_33583, H_3_33587)) - 0.5)))); }))); }); bool leafy_33593 = less(({ Value t61801 = element(kind3_33535, (num(i_33585->v) - a2_33528)); add(t61801, Value((0.5 * (num(f3805(7.0, sd_33526, n3_33508, i_33585, q2_33583, H_3_33587)) - 0.5)))); }), Value((-0.05)), 2); double T6_33594 = ({ double t61802 = (((!leafy_33593 ? (12.0 + (9.0 * num(f3805(1.0, sd_33526, n3_33508, i_33585, q2_33583, H_3_33587)))) : (8.0 + (5.0 * num(f3805(1.0, sd_33526, n3_33508, i_33585, q2_33583, H_3_33587))))) * m3_33525) * num(t_33586)); (t61802 * (0.86 + (0.05 * num(q2_33583->v)))); });
if (truthy(({ const Value t61813 = ({ const Value t61809 = ({ const Value t61806 = ({ const bool t61805 = ({ double t61803 = (num(y_33592) - T6_33594); less(Value(t61803), get(K2_33507, NM(521), SITE(38499)), 1); }); t61805 ? Value(t61805) : ({ const Value t61804 = q2_33583->v; !truthy(t61804) ? t61804 : Value(less(t_33586, Value(0.75), 0)); }); }); truthy(t61806) ? t61806 : Value(less(y_33592, low9_33538, 1)); }); truthy(t61809) ? t61809 : ({ const Value t61808 = q2_33583->v; !truthy(t61808) ? t61808 : Value(({ double t61807 = (num(y_33592) - T6_33594); less(Value(t61807), f3803(X_33589, PY_33522, R22_33546, land3_33521, n22_33545, K2_33507, dx2_33544, z2_33543, z_33509, p0_33547), 1); })); }); }); truthy(t61813) ? t61813 : Value((less(q2_33583->v, Value(3.0), 1) && less(y_33592, ({ const Value t61810[] = {add(({ const Value t61811 = world_33520; ({ const Value t61812[] = {Value(X_33589)}; invoke(t61811, NM(42), SITE(38500), t61812, uint32_t(1)); }); }), Value(2.0)), z_33509}; call(PY_33522, undefined, t61810, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_33595 = (!leafy_33593 ? (less(f3805(2.0, sd_33526, n3_33508, i_33585, q2_33583, H_3_33587), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3805(2.0, sd_33526, n3_33508, i_33585, q2_33583, H_3_33587), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t61814 = element(sets2_33584, k_33595); ({ const Value t61815[] = {({ const Value t61816 = K2_33507; ({ const Value t61817[] = {Value(X_33589), z_33509}; invoke(t61816, NM(523), SITE(38501), t61817, uint32_t(2)); }); }), y_33592, Value(T6_33594), f3805(3.0, sd_33526, n3_33508, i_33585, q2_33583, H_3_33587), Value((((less(add(q2_33583->v, Value(1.0)), Value(bands_33550), 0) && less(add(y_33592, Value(((num(G23_33524) * (0.8 + (0.28 * num(q2_33583->v)))) * m3_33525))), low9_33538, 0)) && (({ Value t61821 = ({ double t61818 = (num(i_33585->v) - 1.0); f3804(t61818, num(add(q2_33583->v, Value(1.0))), a2_33528, b_33529, TH2_33537, all6_33536, sd_33526, n3_33508, top3_33534); }); Value t61822 = ({ Value t61819 = i_33585->v; f3804(num(t61819), num(add(q2_33583->v, Value(1.0))), a2_33528, b_33529, TH2_33537, all6_33536, sd_33526, n3_33508, top3_33534); }); Jmin(Jmin(num(t61821), num(t61822)), num(({ Value t61820 = add(i_33585->v, Value(1.0)); f3804(num(t61820), num(add(q2_33583->v, Value(1.0))), a2_33528, b_33529, TH2_33537, all6_33536, sd_33526, n3_33508, top3_33534); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_33536, (num(i_33585->v) - a2_33528)), NM(143), SITE(38502))}; invoke(t61814, NM(2), SITE(38503), t61815, uint32_t(6)); }); });
}
} }
{ double k_33597 = 0.0;
for (; (k_33597 < 4.0); (k_33597 = (k_33597 + 1.0))) {
{
Value l_33598 = element(sets2_33584, k_33597);
if (!truthy(lengthOf(l_33598, SITE(38504)))) {
continue;
}
Value S44_33599 = ({ const bool t61827 = less(z_33509, Value(480.0), 2); !t61827 ? Value(t61827) : ({ Value t61825; t61825 = ({ const Value t61826 = G.POOL3_3962; if (t61826.none()) goto L61824; element(t61826, ((k_33597 < 2.0) ? TX(2389) : TX(2390))); }); L61824: t61825; }); }); double low__33600 = (truthy(S44_33599) ? 0.74 : 1.0);
(void)({ const Value t61828 = c2_33516; invoke(t61828, NM(119), SITE(38505), nullptr, uint32_t(0)); });
{ double e_33601 = 0.0;
for (; ({ double t61830 = e_33601; less(Value(t61830), lengthOf(l_33598, SITE(38506)), 0); }); (void)(e_33601 = (e_33601 + 6.0))) {
{
Value x_33602 = element(l_33598, e_33601); Value y_33603 = element(l_33598, (e_33601 + 1.0)); double T6_33604 = (num(element(l_33598, (e_33601 + 2.0))) * low__33600); Value r4_33605 = element(l_33598, (e_33601 + 3.0)); Value foot8_33606 = element(l_33598, (e_33601 + 4.0)); double u_33607 = Jmax(0.35, (T6_33604 * 0.035)); double W9_33608 = ({ double t61832 = ({ double t61831 = (num(G23_33524) * m3_33525); (t61831 * ((k_33597 < 2.0) ? 0.56 : 0.78)); }); (t61832 * (0.9 + (0.3 * num(r4_33605)))); }); double F6_33609 = Jmin(num(low9_33538), num(add(y_33603, Value(((1.1 * num(G23_33524)) * m3_33525)))));
Value O2_33610 = null;
if (truthy(({ const bool t61833 = equal(get(c2_33516, NM(537), SITE(38507)), Value(true)); !t61833 ? Value(t61833) : get(G.KEPT2_1590, NM(220), SITE(38508)); }))) {
{
Value out10_33611 = element(l_33598, (e_33601 + 5.0)); Value was_33612 = element(out10_33611, q2_33583->v);
if (truthy(({ const Value t61839 = ({ const Value t61838 = ({ const Value t61837 = ({ const Value t61836 = ({ const Value t61834 = was_33612; !truthy(t61834) ? t61834 : Value(equal(get(was_33612, NM(302), SITE(38509)), Value(m3_33525))); }); !truthy(t61836) ? t61836 : Value(({ Value t61835 = get(was_33612, NM(152), SITE(38510)); equal(t61835, Value(k_33597)); })); }); !truthy(t61837) ? t61837 : Value(equal(get(was_33612, NM(191), SITE(38511)), foot8_33606)); }); !truthy(t61838) ? t61838 : Value((std::fabs((num(get(was_33612, NM(807), SITE(38512))) - T6_33604)) < 0.02)); }); !truthy(t61839) ? t61839 : Value((std::fabs(num(add(Value((num(get(was_33612, NM(514), SITE(38513))) - F6_33609)), y_33603))) < 0.02)); }))) {
{
if (truthy(({ const Value t61842 = get(was_33612, NM(552), SITE(38514)); !truthy(t61842) ? t61842 : ({ const Value t61840 = c2_33516; ({ const Value t61841[] = {get(was_33612, NM(552), SITE(38515)), x_33602, y_33603}; invoke(t61840, NM(1763), SITE(38516), t61841, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_33610 = was_33612);
}
} else {
(void)({ Value t61844 = q2_33583->v; ({ const Value t61843 = made(SHAPE(608), {Value(m3_33525), Value(k_33597), foot8_33606, Value(T6_33604), Value((F6_33609 - num(y_33603))), null}); put(out10_33611, t61844, t61843); t61843; }); });
}
}
}
if ((k_33597 < 2.0)) {
{
if (truthy(foot8_33606)) {
{
(void)({ const Value t61845 = c2_33516; ({ const Value t61846[] = {Value((num(x_33602) - u_33607)), y_33603}; invoke(t61845, NM(326), SITE(38517), t61846, uint32_t(2)); }); });
(void)({ const Value t61847 = c2_33516; ({ const Value t61848[] = {Value((num(x_33602) - u_33607)), Value((num(y_33603) - (T6_33604 * 0.1)))}; invoke(t61847, NM(276), SITE(38518), t61848, uint32_t(2)); }); });
(void)({ const Value t61849 = c2_33516; ({ const Value t61850[] = {Value((num(x_33602) - (W9_33608 * 0.55))), Value((num(y_33603) - (T6_33604 * 0.07)))}; invoke(t61849, NM(276), SITE(38519), t61850, uint32_t(2)); }); });
}
} else {
(void)({ const Value t61851 = c2_33516; ({ const Value t61852[] = {Value((num(x_33602) - W9_33608)), Value(F6_33609)}; invoke(t61851, NM(326), SITE(38520), t61852, uint32_t(2)); }); });
}
(void)({ const Value t61853 = c2_33516; ({ const Value t61854[] = {Value((num(x_33602) - (W9_33608 * 0.96))), Value((num(y_33603) - (T6_33604 * (truthy(foot8_33606) ? 0.13 : 0.3))))}; invoke(t61853, NM(276), SITE(38521), t61854, uint32_t(2)); }); });
(void)({ const Value t61855 = c2_33516; ({ const Value t61856[] = {Value((num(x_33602) - (W9_33608 * 0.5))), Value((num(y_33603) - (T6_33604 * 0.74)))}; invoke(t61855, NM(276), SITE(38522), t61856, uint32_t(2)); }); });
(void)({ const Value t61857 = c2_33516; ({ const Value t61858[] = {add(x_33602, Value(((W9_33608 * 0.1) * (num(r4_33605) - 0.5)))), Value((num(y_33603) - T6_33604))}; invoke(t61857, NM(276), SITE(38523), t61858, uint32_t(2)); }); });
(void)({ const Value t61859 = c2_33516; ({ const Value t61860[] = {add(x_33602, Value((W9_33608 * 0.52))), Value((num(y_33603) - (T6_33604 * 0.7)))}; invoke(t61859, NM(276), SITE(38524), t61860, uint32_t(2)); }); });
(void)({ const Value t61861 = c2_33516; ({ const Value t61862[] = {add(x_33602, Value(W9_33608)), Value((num(y_33603) - (T6_33604 * (truthy(foot8_33606) ? 0.11 : 0.26))))}; invoke(t61861, NM(276), SITE(38525), t61862, uint32_t(2)); }); });
if (truthy(foot8_33606)) {
{
(void)({ const Value t61863 = c2_33516; ({ const Value t61864[] = {add(x_33602, Value((W9_33608 * 0.5))), Value((num(y_33603) - (T6_33604 * 0.06)))}; invoke(t61863, NM(276), SITE(38526), t61864, uint32_t(2)); }); });
(void)({ const Value t61865 = c2_33516; ({ const Value t61866[] = {add(x_33602, Value(u_33607)), Value((num(y_33603) - (T6_33604 * 0.1)))}; invoke(t61865, NM(276), SITE(38527), t61866, uint32_t(2)); }); });
(void)({ const Value t61867 = c2_33516; ({ const Value t61868[] = {add(x_33602, Value(u_33607)), y_33603}; invoke(t61867, NM(276), SITE(38528), t61868, uint32_t(2)); }); });
}
} else {
(void)({ const Value t61869 = c2_33516; ({ const Value t61870[] = {add(x_33602, Value(W9_33608)), Value(F6_33609)}; invoke(t61869, NM(276), SITE(38529), t61870, uint32_t(2)); }); });
}
}
} else {
{
double o_33613 = (((num(r4_33605) - 0.5) * W9_33608) * 0.7); double H7_33614 = (T6_33604 * (0.86 + (0.3 * num(r4_33605))));
if (truthy(foot8_33606)) {
{
(void)({ const Value t61871 = c2_33516; ({ const Value t61872[] = {Value((num(x_33602) - u_33607)), y_33603}; invoke(t61871, NM(326), SITE(38530), t61872, uint32_t(2)); }); });
(void)({ const Value t61873 = c2_33516; ({ const Value t61874[] = {Value((num(x_33602) - u_33607)), Value((num(y_33603) - (T6_33604 * 0.16)))}; invoke(t61873, NM(276), SITE(38531), t61874, uint32_t(2)); }); });
(void)({ const Value t61875 = c2_33516; ({ const Value t61876[] = {Value((num(x_33602) - (W9_33608 * 0.95))), Value((num(y_33603) - (T6_33604 * 0.06))), Value((num(x_33602) - (W9_33608 * 1.02))), Value((num(y_33603) - (H7_33614 * 0.3)))}; invoke(t61875, NM(327), SITE(38532), t61876, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t61877 = c2_33516; ({ const Value t61878[] = {Value((num(x_33602) - (W9_33608 * 0.6))), Value(F6_33609)}; invoke(t61877, NM(326), SITE(38533), t61878, uint32_t(2)); }); });
(void)({ const Value t61879 = c2_33516; ({ const Value t61880[] = {Value((num(x_33602) - (W9_33608 * 1.12))), add(y_33603, Value((T6_33604 * 0.1))), Value((num(x_33602) - (W9_33608 * 1.02))), Value((num(y_33603) - (H7_33614 * 0.22)))}; invoke(t61879, NM(327), SITE(38534), t61880, uint32_t(4)); }); });
}
}
(void)({ const Value t61881 = c2_33516; ({ const Value t61882[] = {Value((num(x_33602) - (W9_33608 * 1.04))), Value((num(y_33603) - (H7_33614 * 0.56))), Value(((num(x_33602) - (W9_33608 * 0.62)) + (o_33613 * 0.4))), Value((num(y_33603) - (H7_33614 * 0.6)))}; invoke(t61881, NM(327), SITE(38535), t61882, uint32_t(4)); }); });
(void)({ const Value t61883 = c2_33516; ({ const Value t61884[] = {Value(((num(x_33602) - (W9_33608 * 0.6)) + o_33613)), Value((num(y_33603) - (H7_33614 * 0.96))), Value(((num(x_33602) - (W9_33608 * 0.12)) + o_33613)), Value((num(y_33603) - (H7_33614 * 0.98)))}; invoke(t61883, NM(327), SITE(38536), t61884, uint32_t(4)); }); });
(void)({ const Value t61885 = c2_33516; ({ const Value t61886[] = {add(add(x_33602, Value((W9_33608 * 0.38))), Value(o_33613)), Value((num(y_33603) - (H7_33614 * 1.02))), add(add(x_33602, Value((W9_33608 * 0.48))), Value((o_33613 * 0.5))), Value((num(y_33603) - (H7_33614 * 0.7)))}; invoke(t61885, NM(327), SITE(38537), t61886, uint32_t(4)); }); });
(void)({ const Value t61887 = c2_33516; ({ const Value t61888[] = {add(x_33602, Value((W9_33608 * 0.98))), Value((num(y_33603) - (H7_33614 * 0.68))), add(x_33602, Value((W9_33608 * 1.02))), Value((num(y_33603) - (H7_33614 * 0.26)))}; invoke(t61887, NM(327), SITE(38538), t61888, uint32_t(4)); }); });
if (truthy(foot8_33606)) {
{
(void)({ const Value t61889 = c2_33516; ({ const Value t61890[] = {add(x_33602, Value((W9_33608 * 0.95))), Value((num(y_33603) - (T6_33604 * 0.05))), add(x_33602, Value(u_33607)), Value((num(y_33603) - (T6_33604 * 0.16)))}; invoke(t61889, NM(327), SITE(38539), t61890, uint32_t(4)); }); });
(void)({ const Value t61891 = c2_33516; ({ const Value t61892[] = {add(x_33602, Value(u_33607)), y_33603}; invoke(t61891, NM(276), SITE(38540), t61892, uint32_t(2)); }); });
}
} else {
(void)({ const Value t61893 = c2_33516; ({ const Value t61894[] = {add(x_33602, Value((W9_33608 * 1.1))), add(y_33603, Value((T6_33604 * 0.08))), add(x_33602, Value((W9_33608 * 0.62))), Value(F6_33609)}; invoke(t61893, NM(327), SITE(38541), t61894, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t61895 = O2_33610; !truthy(t61895) ? t61895 : Value((left_33542 > 0.0)); }))) {
{
(left_33542 = (left_33542 - 1.0));
(void)({ Value t61899 = O2_33610; ({ const Value t61898 = ({ const Value t61896 = c2_33516; ({ const Value t61897[] = {x_33602, y_33603}; invoke(t61896, NM(400), SITE(38542), t61897, uint32_t(2)); }); }); set(t61899, NM(552), t61898, SITE(38543)); t61898; }); });
}
}
}
} }
(void)({ const Value t61903 = ({ const Value t61900[] = {({ const Value t61901[] = {element(base11_33551, k_33597), G.BLACK21_3911, Value((truthy(S44_33599) ? 0.34 : (0.05 + (0.055 * Jmod(({ double t61902 = (num(q2_33583->v) * 2.0); (t61902 + k_33597); }), 3.0)))))}; call(mixc18_33519, undefined, t61901, uint32_t(3)); })}; call(css12_33518, undefined, t61900, uint32_t(1)); }); set(c2_33516, NM(27), t61903, SITE(38544)); t61903; });
(void)({ const Value t61904 = c2_33516; invoke(t61904, NM(204), SITE(38545), nullptr, uint32_t(0)); });
if (truthy(S44_33599)) {
{
Value col_33615 = ({ const Value t61905[] = {element(base11_33551, k_33597), G.BLACK21_3911, Value((0.04 * Jmod(({ double t61906 = (num(q2_33583->v) * 2.0); (t61906 + k_33597); }), 3.0)))}; call(mixc18_33519, undefined, t61905, uint32_t(3)); }); bool lit8_33616 = (less(z_33509, Value(300.0), 0) && less(get(L5_33517, NM(501), SITE(38546)), Value(0.1), 1));
if (lit8_33616) {
{
(void)({ const Value t61912 = ({ const Value t61907[] = {({ const Value t61908[] = {col_33615, ({ const Value t61909 = L5_33517; ({ const Value t61910[] = {({ const Value t61911[] = {listed({Value(78.0), Value(112.0), Value(62.0)}), listed({Value(104.0), Value(138.0), Value(72.0)}), Value(((k_33597 > 1.0) ? 1.0 : 0.0))}; call(mixc18_33519, undefined, t61911, uint32_t(3)); })}; invoke(t61909, NM(66), SITE(38547), t61910, uint32_t(1)); }); }), Value((0.45 * Jmin(1.0, (num(get(L5_33517, NM(501), SITE(38548))) * 1.5))))}; call(mixc18_33519, undefined, t61908, uint32_t(3)); })}; call(css12_33518, undefined, t61907, uint32_t(1)); }); set(c2_33516, NM(27), t61912, SITE(38549)); t61912; });
(void)f3806((0.016 * num(get(L5_33517, NM(271), SITE(38550)))), 0.012, c2_33516, l_33598, S44_33599, K2_33507, z_33509);
}
}
(void)({ const Value t61914 = ({ const Value t61913[] = {col_33615}; call(css12_33518, undefined, t61913, uint32_t(1)); }); set(c2_33516, NM(27), t61914, SITE(38551)); t61914; });
(void)f3806(0.0, 0.0, c2_33516, l_33598, S44_33599, K2_33507, z_33509);
}
}
if (((!truthy(S44_33599) && less(z_33509, Value(120.0), 0)) && less(get(L5_33517, NM(502), SITE(38552)), Value(0.3), 1))) {
{
(void)({ const Value t61917 = ({ const Value t61915[] = {({ const Value t61916[] = {element(base11_33551, k_33597), G.BLACK21_3911, Value(0.3)}; call(mixc18_33519, undefined, t61916, uint32_t(3)); }), Value(0.5)}; call(css12_33518, undefined, t61915, uint32_t(2)); }); set(c2_33516, NM(289), t61917, SITE(38553)); t61917; });
(void)({ const Value t61918 = c2_33516; invoke(t61918, NM(291), SITE(38554), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t61919 = c2_33516; invoke(t61919, NM(40), SITE(38555), nullptr, uint32_t(0)); });
return undefined;
}
// function 123426
Value w3843(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33923 = c.fn->held_()[0]; const double h4_33925 = num(c.fn->held_()[1]); const double w_33924 = num(c.fn->held_()[2]); const Value s2_33926 = c.fn->held_()[3];  Value K3_33942 = c[0]; Value P16_33943 = c[1]; 
return ({ const Value t62786[] = {K3_33942, P16_33943, add(a2_33923, Value(0.1)), Value((h4_33925 - 0.85)), Value((w_33924 - 0.2)), Value(0.8), ({ const Value t62787[] = {listed({TX(2404), TX(2424), TX(2425), TX(2426), TX(2408), TX(2427)}), s2_33926}; call(G.turnOf2_3980, undefined, t62787, uint32_t(2)); }), (less(({ const Value t62788[] = {s2_33926, Value(8.0)}; call(G.hash_268, undefined, t62788, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(613), {Value(1.0)})}; call(G.plate5_3934, undefined, t62786, uint32_t(9)); });
}
// function 123554
Value w3855(const Call& c) { (void)c;   const Value a2_33984 = c.fn->held_()[0]; const Value w_33985 = c.fn->held_()[1]; const double top3_33996 = num(c.fn->held_()[2]);  Value v_34037 = c[0]; 
return listed({listed({add(a2_33984, Value((num(w_33985) * num(v_34037)))), Value(top3_33996)}), listed({add(a2_33984, Value((num(w_33985) * num(v_34037)))), Value((top3_33996 + 1.3))})});
}
// flats_ 123564
Value f3856(Value K2_34038, Value P15_34039, Value a2_34040, Value w_34041, Value s2_34042, Value X_34043, Value fl_34044, Value Z7_34045) { Globals& G = *now_; if (missing(Z7_34045)) Z7_34045 = Value(G.FZ_3981); 
const Value t62938 = K2_34038; needObject(t62938); Value L5_34046 = get(t62938, NM(207), SITE(39110)); Value f3_34047 = ({ const Value t62939[] = {K2_34038}; call(G.near6_3195, undefined, t62939, uint32_t(1)); }); double h4_34049 = 2.95; double g_34050 = 3.6; double top3_34051 = (g_34050 + (num(fl_34044) * h4_34049)); Value ti_34052 = ({ Value t62940 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t62940, double(i32((num(f3857(1.0, s2_34042)) * 5.0)) | i32(0.0))); }); double n3_34053 = Jmax(2.0, double(i32((num(w_34041) / 3.4)) | i32(0.0))); bool fine2_34054 = ((less(get(get(K2_34038, NM(504), SITE(39111)), NM(542), SITE(39112)), Value(0.05), 0) && less(get(L5_34046, NM(502), SITE(39113)), Value(0.4), 1)) && less(({ const Value t62941[] = {K2_34038}; call(G.hourOf_3917, undefined, t62941, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t62942[] = {K2_34038, P15_34039, X_34043, a2_34040, w_34041, Value(top3_34051), Z7_34045, Value(11.0), ({ const Value t62943[] = {({ const Value t62944 = ti_34052; ({ const Value t62945[] = {Value(function(w3858, "", 1, {}, 2))}; invoke(t62944, NM(16), SITE(39114), t62945, uint32_t(1)); }); })}; call(f3_34047, undefined, t62943, uint32_t(1)); })}; call(G.flank2_3989, undefined, t62942, uint32_t(9)); });
(void)({ const Value t62946 = P15_34039; ({ const Value t62947[] = {a2_34040, Value(0.0), w_34041, Value(top3_34051), ({ const Value t62948[] = {ti_34052}; call(f3_34047, undefined, t62948, uint32_t(1)); })}; invoke(t62946, NM(488), SITE(39115), t62947, uint32_t(5)); }); });
(void)({ const Value t62949[] = {K2_34038, P15_34039, add(a2_34040, Value(0.2)), Value(g_34050), Value((num(w_34041) - 0.4)), Value((num(fl_34044) * h4_34049)), Value((n3_34053 * 2.0)), fl_34044, s2_34042, made(SHAPE(616), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_3935, undefined, t62949, uint32_t(10)); });
Value rail4_34055 = ({ const Value t62950[] = {({ const Value t62951 = ti_34052; ({ const Value t62952[] = {Value(function(w3859, "", 1, {}, 2))}; invoke(t62951, NM(16), SITE(39116), t62952, uint32_t(1)); }); })}; call(f3_34047, undefined, t62950, uint32_t(1)); });
{ double e_34059 = 0.0;
for (; less(Value(e_34059), fl_34044, 0); (e_34059 = (e_34059 + 1.0))) {
{
(void)({ const Value t62954 = P15_34039; ({ const Value t62955[] = {add(a2_34040, Value(0.1)), Value(((g_34050 + (e_34059 * h4_34049)) + 0.08)), Value((num(w_34041) - 0.2)), Value(0.92), rail4_34055, Value(false)}; invoke(t62954, NM(488), SITE(39117), t62955, uint32_t(6)); }); });
if (less(get(P15_34039, NM(302), SITE(39118)), Value(5.0), 1)) {
{ double k_34060 = 0.0;
for (; (k_34060 < n3_34053); (k_34060 = (k_34060 + 1.0))) {
{
Value v_34061 = ({ const Value t62957[] = {s2_34042, Value(e_34059), Value((k_34060 + 9.0))}; call(G.hash_268, undefined, t62957, uint32_t(3)); });
if ((fine2_34054 && less(v_34061, Value(0.22), 0))) {
(void)({ const Value t62958 = P15_34039; ({ const Value t62959[] = {({ Value t62960 = add(a2_34040, Value(0.4)); add(t62960, Value(((k_34060 * num(w_34041)) / n3_34053))); }), Value(((g_34050 + (e_34059 * h4_34049)) + 0.2)), Value(((num(w_34041) / n3_34053) * 0.5)), Value(0.9), ({ const Value t62961[] = {({ const Value t62962[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_34061) * 4.5))}; call(G.pickOf3_3983, undefined, t62962, uint32_t(2)); })}; call(f3_34047, undefined, t62961, uint32_t(1)); }), Value(false)}; invoke(t62958, NM(488), SITE(39119), t62959, uint32_t(6)); }); });
} else {
if (less(v_34061, Value(0.8), 1)) {
(void)({ const Value t62963 = P15_34039; ({ const Value t62964[] = {({ Value t62965 = add(a2_34040, Value(0.3)); add(t62965, Value((((k_34060 + 0.6) * num(w_34041)) / n3_34053))); }), Value(((g_34050 + (e_34059 * h4_34049)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t62966[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_34047, undefined, t62966, uint32_t(1)); }), Value(false)}; invoke(t62963, NM(488), SITE(39120), t62964, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t62967 = P15_34039; ({ const Value t62968[] = {({ const Value t62971 = ({ const Value t62969 = global(NM(122), SITE(39121)); ({ const Value t62970[] = {made(SHAPE(6), {Value((n3_34053 + 1.0))}), Value(function(w3860, "", 2, {a2_34040, w_34041, Value(n3_34053), Value(g_34050), Value(top3_34051)}, 2))}; invoke(t62969, NM(123), SITE(39122), t62970, uint32_t(2)); }); }); ({ const Value t62972[] = {({ const Value t62973 = global(NM(122), SITE(39123)); ({ const Value t62974[] = {made(SHAPE(6), {fl_34044}), Value(function(w3861, "", 2, {a2_34040, Value(g_34050), Value(h4_34049), w_34041}, 2))}; invoke(t62973, NM(123), SITE(39124), t62974, uint32_t(2)); }); })}; invoke(t62971, NM(358), SITE(39125), t62972, uint32_t(1)); }); }), ({ const Value t62975[] = {K2_34038, Value(0.22)}; call(G.shade9_3936, undefined, t62975, uint32_t(2)); }), Value(0.7)}; invoke(t62967, NM(210), SITE(39126), t62968, uint32_t(3)); }); });
(void)({ const Value t62976 = P15_34039; ({ const Value t62977[] = {Value((num(a2_34040) - 0.05)), Value(top3_34051), add(w_34041, Value(0.1)), Value(0.5), ({ const Value t62978[] = {({ const Value t62979 = ti_34052; ({ const Value t62980[] = {Value(function(w3862, "", 1, {}, 2))}; invoke(t62979, NM(16), SITE(39127), t62980, uint32_t(1)); }); })}; call(f3_34047, undefined, t62978, uint32_t(1)); })}; invoke(t62976, NM(488), SITE(39128), t62977, uint32_t(5)); }); });
if (less(f3857(2.0, s2_34042), Value(0.5), 0)) {
(void)({ const Value t62981 = P15_34039; ({ const Value t62982[] = {add(a2_34040, Value((num(w_34041) * 0.3))), Value((top3_34051 + 0.5)), Value(2.6), Value(2.1), ({ const Value t62983[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_34047, undefined, t62983, uint32_t(1)); })}; invoke(t62981, NM(488), SITE(39129), t62982, uint32_t(5)); }); });
}
if (less(f3857(3.0, s2_34042), Value(0.5), 0)) {
{
(void)({ Value t62984 = add(a2_34040, Value(0.2)); double t62985 = (num(w_34041) * 0.5); f3840(K2_34038, P15_34039, t62984, t62985, g_34050, add(s2_34042, Value(5.0)), X_34043, undefined); });
(void)({ const Value t62986 = P15_34039; ({ const Value t62987[] = {add(a2_34040, Value((num(w_34041) * 0.56))), Value(0.0), Value((num(w_34041) * 0.4)), Value((g_34050 - 0.6)), ({ const Value t62988 = K2_34038; ({ const Value t62989[] = {({ const Value t62990 = K2_34038; ({ const Value t62991[] = {({ const Value t62992 = L5_34046; ({ const Value t62993[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t62992, NM(193), SITE(39130), t62993, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t62994[] = {K2_34038}; call(G.eve3_3928, undefined, t62994, uint32_t(1)); }))))}; invoke(t62990, NM(480), SITE(39131), t62991, uint32_t(3)); }); })}; invoke(t62988, NM(479), SITE(39132), t62989, uint32_t(1)); }); })}; invoke(t62986, NM(488), SITE(39133), t62987, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t62995 = P15_34039; ({ const Value t62996[] = {add(a2_34040, Value(0.2)), Value(0.0), Value((num(w_34041) - 0.4)), Value((g_34050 - 0.3)), ({ const Value t62997[] = {({ const Value t62998 = ti_34052; ({ const Value t62999[] = {Value(function(w3863, "", 1, {}, 2))}; invoke(t62998, NM(16), SITE(39134), t62999, uint32_t(1)); }); })}; call(f3_34047, undefined, t62997, uint32_t(1)); })}; invoke(t62995, NM(488), SITE(39135), t62996, uint32_t(5)); }); });
(void)({ const Value t63000 = P15_34039; ({ const Value t63001[] = {add(a2_34040, Value((num(w_34041) * 0.4))), Value(0.0), Value((num(w_34041) * 0.2)), Value(2.5), ({ const Value t63002 = K2_34038; ({ const Value t63003[] = {({ const Value t63004 = K2_34038; ({ const Value t63005[] = {({ const Value t63006 = L5_34046; ({ const Value t63007[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t63006, NM(193), SITE(39136), t63007, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t63008[] = {K2_34038}; call(G.eve3_3928, undefined, t63008, uint32_t(1)); }))))}; invoke(t63004, NM(480), SITE(39137), t63005, uint32_t(3)); }); })}; invoke(t63002, NM(479), SITE(39138), t63003, uint32_t(1)); }); })}; invoke(t63000, NM(488), SITE(39139), t63001, uint32_t(5)); }); });
{ double e_34068 = 0.0;
for (; (e_34068 < 3.0); (e_34068 = (e_34068 + 1.0))) {
(void)({ const Value t63010 = P15_34039; ({ const Value t63011[] = {({ const Value t63012[] = {Value(({ double t63013 = (num(s2_34042) * 3.0); (t63013 + e_34068); })), add(a2_34040, Value((num(w_34041) * (0.1 + (0.12 * e_34068))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t63012, uint32_t(7)); }), ({ const Value t63014[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_34047, undefined, t63014, uint32_t(1)); }), Value(false)}; invoke(t63010, NM(487), SITE(39140), t63011, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3856(const Call& c) { (void)c;  return Value(f3856(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// r4 124416
Value f3954(double n3_34649, double s2_34639) { Globals& G = *now_; 
return ({ const Value t64529[] = {Value(s2_34639), Value(n3_34649), Value(63.0)}; call(G.hash_268, undefined, t64529, uint32_t(3)); });
}
// H7 126345
Value f4030(Value X_35325, Value world_35316) { 
return ({ const Value t66497 = world_35316; ({ const Value t66498[] = {X_35325}; invoke(t66497, NM(42), SITE(40849), t66498, uint32_t(1)); }); });
}
// function 126361
Value w4032(const Call& c) { (void)c;   const double n3_35319 = num(c.fn->held_()[0]); const Value t_35320 = c.fn->held_()[1]; const Value PX_35314 = c.fn->held_()[2]; const double len3_35322 = num(c.fn->held_()[3]); const Value K2_35310 = c.fn->held_()[4]; const Value PY_35315 = c.fn->held_()[5]; const Value c2_35311 = c.fn->held_()[6]; const Value css12_35313 = c.fn->held_()[7]; const Value f3_35317 = c.fn->held_()[8]; const Value dz_35318 = c.fn->held_()[9]; const Value world_35316 = c.fn->held_()[10];  const Value t66523 = listOf(c[0]); Value X_35337 = element(t66523, 0.0); Value q2_35338 = element(t66523, 1.0); Value k_35339 = element(t66523, 2.0); Value e_35340 = c[1]; 
(void)({ double t66524 = (3.3 + (Jmod(num(e_35340), 3.0) * 1.6)); f4031(X_35337, 60.0, t66524, 0.34, q2_35338, (((0.34 * n3_35319) * num(k_35339)) * num(t_35320)), PX_35314, len3_35322, K2_35310, PY_35315, c2_35311, css12_35313, f3_35317, dz_35318, world_35316); });
(void)f4031(X_35337, 40.2, 0.06, 0.3, q2_35338, (((0.3 * n3_35319) * num(k_35339)) * num(t_35320)), PX_35314, len3_35322, K2_35310, PY_35315, c2_35311, css12_35313, f3_35317, dz_35318, world_35316);
return undefined;
}
// bounds 129324
Value f4044(Value c2_35451, double W9_35452, double H7_35453, double least_35454) { if (missing(least_35454)) least_35454 = 24.0; 
Value d_35455 = ({ const Value t66800[] = {get(get(({ const Value t66801 = c2_35451; ({ const Value t66802[] = {Value(0.0), Value(0.0), Value(W9_35452), Value(H7_35453)}; invoke(t66801, NM(242), SITE(41020), t66802, uint32_t(4)); }); }), NM(235), SITE(41021)), NM(1788), SITE(41022))}; construct(global(NM(1789), SITE(41023)), t66800, uint32_t(1)); });
double x02_35456 = W9_35452; double x12_35457 = (-1.0); double y02_35458 = H7_35453; double y12_35459 = (-1.0);
{ double y_35460 = 0.0;
for (; (y_35460 < H7_35453); (y_35460 = (y_35460 + 1.0))) {
{ double x_35461 = 0.0; double i_35462 = (y_35460 * W9_35452);
for (; (x_35461 < W9_35452); (x_35461 = (x_35461 + 1.0)), (i_35462 = (i_35462 + 1.0))) {
if ((double(u32(num(element(d_35455, i_35462))) >> (u32(24.0) & 31)) > least_35454)) {
{
if (({ double t66805 = x_35461; (t66805 < x02_35456); })) {
(void)(x02_35456 = x_35461);
}
if (({ double t66806 = x_35461; (t66806 > x12_35457); })) {
(void)(x12_35457 = x_35461);
}
if (({ double t66807 = y_35460; (t66807 < y02_35458); })) {
(void)(y02_35458 = y_35460);
}
if (({ double t66808 = y_35460; (t66808 > y12_35459); })) {
(void)(y12_35459 = y_35460);
}
}
}
} }
} }
return ((x12_35457 < 0.0) ? null : listed({Value(x02_35456), Value(y02_35458), Value(x12_35457), Value(y12_35459)}));
}
// function 129345
Value w4046(const Call& c) { (void)c;   const double n3_35477 = num(c.fn->held_()[0]); const Value top3_35474 = c.fn->held_()[1];  Value __35486 = c[0]; Value i_35487 = c[1]; 
double v_35488 = 1000000000.0;
{ Value e_35489 = i_35487;
for (; ({ Value t66856 = e_35489; less(t66856, add(i_35487, Value(n3_35477)), 0); }); (e_35489 = Value((num(e_35489) + 1.0)))) {
(void)(v_35488 = ({ double t66858 = v_35488; Jmin(t66858, num(element(top3_35474, ({ Value t66857 = e_35489; Jmin(num(t66857), (num(lengthOf(top3_35474, SITE(41044))) - 1.0)); })))); }));
} }
return Value(v_35488);
}
// function 130204
Value w4181(const Call& c) { Globals& G = *now_; (void)c;   const Value o_36291 = c.fn->held_()[0]; const Value F6_36300 = c.fn->held_()[1]; const Value sc_36286 = c.fn->held_()[2];  Value e_36360 = c[0]; 
return listed({({ const Value t68267 = o_36291; ({ const Value t68268[] = {e_36360}; invoke(t68267, NM(7), SITE(42043), t68268, uint32_t(1)); }); }), Value((truthy(get(F6_36300, NM(885), SITE(42052))) ? ({ Value t68269 = get(e_36360, NM(140), SITE(42044)); (num(t68269) / num(get(F6_36300, NM(871), SITE(42045)))); }) : ({ Value t68272 = ({ Value t68271 = get(e_36360, NM(563), SITE(42046)); add(t68271, Value((5.0 * num(({ const Value t68270[] = {get(get(sc_36286, NM(4), SITE(42047)), NM(516), SITE(42048)), Value(71.0), Value((num(get(e_36360, NM(103), SITE(42049))) / 60.0)), Value((num(get(e_36360, NM(522), SITE(42050))) / 90.0))}; call(G.noise2_270, undefined, t68270, uint32_t(4)); }))))); }); (num(t68272) / num(get(F6_36300, NM(871), SITE(42051)))); })))});
}
// m3 130773
Value f4288(double al_37155, double y_37156, Box* a2_37122, Value b_37127, double u_37152) { Globals& G = *now_; 
Value A3_37157 = ({ const Value t69541 = a2_37122->v; ({ const Value t69542[] = {Value(al_37155), Value(y_37156)}; invoke(t69541, NM(81), SITE(42946), t69542, uint32_t(2)); }); }); Value B14_37158 = ({ const Value t69543 = b_37127; ({ const Value t69544[] = {Value(al_37155), Value(y_37156)}; invoke(t69543, NM(81), SITE(42947), t69544, uint32_t(2)); }); });
return listed({({ const Value t69545[] = {element(A3_37157, 0.0), element(B14_37158, 0.0), Value(u_37152)}; call(G.mix3_265, undefined, t69545, uint32_t(3)); }), ({ const Value t69546[] = {element(A3_37157, 1.0), element(B14_37158, 1.0), Value(u_37152)}; call(G.mix3_265, undefined, t69546, uint32_t(3)); }), ({ const Value t69547[] = {element(A3_37157, 2.0), element(B14_37158, 2.0), Value(u_37152)}; call(G.mix3_265, undefined, t69547, uint32_t(3)); })});
}
// shuto 131025
Value f4336(Value sc_37502, Value L5_37503, Value at19_37504, Value out10_37505) { Globals& G = *now_; 
Value w_37506 = get(sc_37502, NM(4), SITE(43330)); Value S03_37507 = get(out10_37505, NM(103), SITE(43331)); Value S110_37508 = add(S03_37507, get(out10_37505, NM(85), SITE(43332))); Value list5_37509 = get(out10_37505, NM(100), SITE(43333)); Value all6_37510 = f796(w_37506, S03_37507, S110_37508, list5_37509);
if ((!truthy(lengthOf(all6_37510, SITE(43334))) && !truthy(({ const Value t70085 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t70086[] = {Value(function(w4337, "", 1, {w_37506, S03_37507, list5_37509, S110_37508}, 2))}; invoke(t70085, NM(73), SITE(43335), t70086, uint32_t(1)); }); })))) {
return undefined;
}
Value C7_37512 = construct(global(NM(653), SITE(43336)), nullptr, uint32_t(0));
{ Box* a2_37519 = box(S03_37507);
for (bool t70087 = false;; t70087 = true) { if (t70087) { a2_37519 = box(a2_37519->v); (void)(a2_37519->v = add(a2_37519->v, Value(10.0)));
 } if (!({ Value t70088 = a2_37519->v; less(t70088, Value((num(S110_37508) - 0.01)), 0); })) break;
{
Value b_37520 = add(a2_37519->v, Value(10.0)); Value has10_37521 = ({ const Value t70089 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t70090[] = {Value(function(w4340, "", 1, {w_37506, Value(reinterpret_cast<uint64_t>(a2_37519), 0), list5_37509}, 2))}; invoke(t70089, NM(70), SITE(43337), t70090, uint32_t(1)); }); });
if (!truthy(lengthOf(has10_37521, SITE(43338)))) {
continue;
}
Value A3_37522 = f4339(a2_37519->v, C7_37512, sc_37502, out10_37505); Value B14_37523 = f4339(b_37520, C7_37512, sc_37502, out10_37505); Value up6_37524 = ({ const Value t70091[] = {w_37506, add(a2_37519->v, Value(5.0))}; call(G.noiseAt_1472, undefined, t70091, uint32_t(2)); }); Value pane10_37525 = ({ const Value t70093 = up6_37524; !truthy(t70093) ? t70093 : ({ const Value t70092[] = {w_37506, a2_37519->v}; call(G.clearWall_1473, undefined, t70092, uint32_t(2)); }); });
for (Walk t70094(has10_37521); t70094.next();) { Value side8_37527 = t70094.now();
{

(void)f4341((-0.7), Value((-0.02)), 0.0, Value(0.0), ({ const Value t70095[] = {G.CONCRETE3_4285, Value(0.62)}; call(G.sh_4291, undefined, t70095, uint32_t(2)); }), at19_37504, side8_37527, L5_37503, A3_37522, B14_37523);
(void)f4341(0.0, Value(0.0), 0.0, Value(0.93), G.CONCRETE3_4285, at19_37504, side8_37527, L5_37503, A3_37522, B14_37523);
(void)({ Value t70097 = get(G.WALL_1463, NM(227), SITE(43339)); f4341((-0.03), Value(0.93), (-0.03), t70097, ({ const Value t70096[] = {G.CONCRETE3_4285, Value(0.86)}; call(G.sh_4291, undefined, t70096, uint32_t(2)); }), at19_37504, side8_37527, L5_37503, A3_37522, B14_37523); });
(void)({ Value t70099 = get(G.WALL_1463, NM(227), SITE(43340)); Value t70100 = get(G.WALL_1463, NM(227), SITE(43341)); f4341((-0.03), t70099, 0.3, t70100, ({ const Value t70098[] = {G.CONCRETE3_4285, Value(1.05)}; call(G.sh_4291, undefined, t70098, uint32_t(2)); }), at19_37504, side8_37527, L5_37503, A3_37522, B14_37523); });
(void)({ Value t70102 = get(G.WALL_1463, NM(227), SITE(43342)); f4341(0.3, Value((-1.2)), 0.3, t70102, ({ const Value t70101[] = {G.CONCRETE3_4285, Value(0.8)}; call(G.sh_4291, undefined, t70101, uint32_t(2)); }), at19_37504, side8_37527, L5_37503, A3_37522, B14_37523); });
if (truthy(({ const bool t70103 = less(side8_37527, Value(0.0), 0); !t70103 ? Value(t70103) : up6_37524; }))) {
{
(void)({ Value t70104 = get(G.WALL_1463, NM(227), SITE(43343)); Value t70105 = get(G.WALL_1463, NM(1423), SITE(43344)); f4341(0.1, t70104, 0.1, t70105, (truthy(pane10_37525) ? G.CLEAR4_4287 : G.PANEL3_4286), at19_37504, side8_37527, L5_37503, A3_37522, B14_37523); });
if (!truthy(pane10_37525)) {
(void)f4341(0.08, Value(1.7), 0.08, Value(1.86), ({ const Value t70106[] = {G.PANEL3_4286, Value(0.84)}; call(G.sh_4291, undefined, t70106, uint32_t(2)); }), at19_37504, side8_37527, L5_37503, A3_37522, B14_37523);
}
(void)({ double t70107 = (num(get(G.WALL_1463, NM(1423), SITE(43345))) - 0.1); Value t70108 = add(get(G.WALL_1463, NM(1423), SITE(43346)), Value(0.1)); f4341(0.06, Value(t70107), 0.06, t70108, G.RAIL_4289, at19_37504, side8_37527, L5_37503, A3_37522, B14_37523); });
(void)({ const Value t70109 = sc_37502; ({ const Value t70110[] = {L5_37503, A3_37522, at19_37504, Value((num(side8_37527) * num(add(({ Value t70111 = f4338(A3_37522, side8_37527); add(t70111, get(G.WALL_1463, NM(442), SITE(43347))); }), Value(0.1))))), Value(0.12), Value(({ Value t70112 = get(G.WALL_1463, NM(1423), SITE(43348)); (num(t70112) - num(get(G.WALL_1463, NM(227), SITE(43349)))); })), Value(0.16), G.STEEL6_4288, get(G.WALL_1463, NM(227), SITE(43350))}; invoke(t70109, NM(766), SITE(43351), t70110, uint32_t(9)); }); });
}
}
for (Walk t70113((truthy(Jmod(num(a2_37519->v), 40.0)) ? listed({add(a2_37519->v, Value(2.0))}) : listed({add(a2_37519->v, Value(2.0)), add(a2_37519->v, Value(8.0))}))); t70113.next();) { Value X_37538 = t70113.now();
{
Value p_37539 = (equal(X_37538, a2_37519->v) ? A3_37522 : ({ const Value t70114 = sc_37502; ({ const Value t70115[] = {X_37538, out10_37505}; invoke(t70114, NM(178), SITE(43352), t70115, uint32_t(2)); }); })); double o_37540 = (num(side8_37527) * (num(({ Value t70116 = f4338(p_37539, side8_37527); add(t70116, get(G.WALL_1463, NM(442), SITE(43353))); })) - 0.05));
(void)({ const Value t70117 = get(out10_37505, NM(1098), SITE(43354)); ({ const Value t70118[] = {made(SHAPE(673), {({ const Value t70119[] = {p_37539, Value(o_37540), add(get(p_37539, NM(552), SITE(43355)), Value(0.8))}; call(at19_37504, undefined, t70119, uint32_t(3)); }), Value(0.12), G.LENS2_4290})}; invoke(t70117, NM(2), SITE(43356), t70118, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t70120(all6_37510); t70120.next();) { Value m3_37541 = t70120.now();
{
Value p_37542 = f4339(get(m3_37541, NM(103), SITE(43357)), C7_37512, sc_37502, out10_37505); Value d_37543 = get(m3_37541, NM(271), SITE(43358)); double o_37544 = (num(d_37543) * num(({ Value t70121 = f4338(p_37542, d_37543); add(t70121, get(G.MAST_1462, NM(442), SITE(43359))); }))); Value q2_37545 = get(G.WALL_1463, NM(227), SITE(43360));
(void)({ const Value t70122 = sc_37502; ({ const Value t70123[] = {L5_37503, p_37542, at19_37504, Value(o_37544), Value(0.2), Value((num(get(G.MAST_1462, NM(227), SITE(43361))) - num(q2_37545))), Value(0.2), G.STEEL6_4288, q2_37545}; invoke(t70122, NM(766), SITE(43362), t70123, uint32_t(9)); }); });
(void)({ const Value t70124 = sc_37502; ({ const Value t70125[] = {L5_37503, p_37542, at19_37504, Value((o_37544 - (num(d_37543) * (num(get(G.MAST_1462, NM(270), SITE(43363))) / 2.0)))), get(G.MAST_1462, NM(270), SITE(43364)), Value(0.1), Value(0.12), G.STEEL6_4288, Value((num(get(G.MAST_1462, NM(227), SITE(43365))) - 0.06))}; invoke(t70124, NM(766), SITE(43366), t70125, uint32_t(9)); }); });
(void)({ const Value t70126 = sc_37502; ({ const Value t70127[] = {L5_37503, p_37542, at19_37504, Value((o_37544 - (num(d_37543) * num(get(G.MAST_1462, NM(270), SITE(43367)))))), Value(0.95), Value(0.13), Value(0.34), listed({Value(200.0), Value(200.0), Value(196.0)}), Value((num(get(G.MAST_1462, NM(227), SITE(43368))) - 0.1))}; invoke(t70126, NM(766), SITE(43369), t70127, uint32_t(9)); }); });
(void)({ const Value t70128 = get(out10_37505, NM(197), SITE(43370)); ({ const Value t70129[] = {made(SHAPE(674), {({ const Value t70130[] = {p_37542, Value((o_37544 - (num(d_37543) * num(get(G.MAST_1462, NM(270), SITE(43371)))))), Value((num(({ Value t70131 = get(p_37542, NM(552), SITE(43372)); add(t70131, get(G.MAST_1462, NM(227), SITE(43373))); })) - 0.2))}; call(at19_37504, undefined, t70130, uint32_t(3)); }), Value((truthy(get(m3_37541, NM(559), SITE(43374))) ? 2.6 : 3.0)), ({ Value t70132 = G.GLOW_4293; element(t70132, num(get(m3_37541, NM(559), SITE(43375)))); }), Value(0.8), Value(1.0), ({ const Value t70133[] = {p_37542, Value((o_37544 - (num(d_37543) * num(add(get(G.MAST_1462, NM(270), SITE(43376)), Value(1.4)))))), add(get(p_37542, NM(552), SITE(43377)), Value(0.05))}; call(at19_37504, undefined, t70133, uint32_t(3)); })})}; invoke(t70128, NM(2), SITE(43378), t70129, uint32_t(1)); }); });
}
}
return undefined;
}
// edge8 131028
Value f4338(Value p_37515, Value side8_37516) { 
return (less(side8_37516, Value(0.0), 0) ? get(p_37515, NM(768), SITE(43379)) : get(p_37515, NM(770), SITE(43380)));
}
// hoop 132376
Value f4409(Value s0_38113, Value s1_38114, double d_38115, Value c0_38116, Value c1_38117, double u0_38118, double u1_38119, double m3_38120, double N8_38025, Value L5_38000, Value C7_38007, Value sc_37999, Value out10_38001) { Globals& G = *now_; if (missing(u0_38118)) u0_38118 = 0.0; if (missing(u1_38119)) u1_38119 = 1.0; if (missing(m3_38120)) m3_38120 = Jmax(2.0, Jround((N8_38025 * (u1_38119 - u0_38118)))); 
Value p_38121 = f4393(s0_38113, C7_38007, sc_37999, out10_38001); Value q2_38122 = f4393(s1_38114, C7_38007, sc_37999, out10_38001);
{ double j_38123 = 0.0;
for (; (j_38123 < m3_38120); (j_38123 = (j_38123 + 1.0))) {
{
Value a3_38124 = ({ const Value t71415[] = {Value(u0_38118), Value(u1_38119), Value((j_38123 / m3_38120))}; call(G.mix3_265, undefined, t71415, uint32_t(3)); }); Value b2_38125 = ({ const Value t71416[] = {Value(u0_38118), Value(u1_38119), Value(((j_38123 + 1.0) / m3_38120))}; call(G.mix3_265, undefined, t71416, uint32_t(3)); });
(void)({ const Value t71417 = L5_38000; ({ const Value t71418[] = {f4407(p_38121, a3_38124, Value(d_38115), out10_38001), f4407(q2_38122, a3_38124, Value(d_38115), out10_38001), f4407(q2_38122, b2_38125, Value(d_38115), out10_38001), f4407(p_38121, b2_38125, Value(d_38115), out10_38001), c0_38116, Value(18.0)}; invoke(t71417, NM(767), SITE(44024), t71418, uint32_t(6)); }); });
}
} }
(void)({ c1_38117; undefined; });
return undefined;
}
// function 134863
Value w4460(const Call& c) { (void)c;   const Value q2_38559 = c.fn->held_()[0]; const Value L5_38557 = c.fn->held_()[1]; const Value R6_38558 = c.fn->held_()[2]; const Value out10_38556 = c.fn->held_()[3]; const double d_38581 = num(c.fn->held_()[4]);  Value i_38582 = c[0]; Value X_38583 = c[1]; Value h4_38584 = c[2]; 
(void)f4458(X_38583, (equal(q2_38559, TX(2603)) ? 0.5 : 0.58), MISSING, out10_38556, L5_38557, R6_38558);
for (Walk t71872(({ const Value t71875 = listed({listed({L5_38557, Value((-1.85))}), listed({Value((-1.85)), R6_38558})}); invoke(t71875, NM(71), SITE(44241), nullptr, uint32_t(0)); })); t71872.next();) { const Value t71873 = listOf(t71872.now()); Value j_38585 = element(t71873, 0.0); const Value t71874 = listOf(element(t71873, 1.0)); Value o0_38586 = element(t71874, 0.0); Value o1_38587 = element(t71874, 1.0);
{
double v_38588 = (0.93 + (0.15 * num(({ const Value t71876[] = {j_38585}; call(h4_38584, undefined, t71876, uint32_t(1)); }))));
if (less(({ const Value t71877[] = {j_38585, Value(1.0)}; call(h4_38584, undefined, t71877, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t71878 = out10_38556; ({ const Value t71879[] = {made(SHAPE(683), {listed({listed({X_38583, o0_38586}), listed({add(X_38583, Value(d_38581)), o0_38586}), listed({add(X_38583, Value(d_38581)), o1_38587}), listed({X_38583, o1_38587})}), listed({Value(v_38588), Value(v_38588), Value((v_38588 * 0.995))})})}; invoke(t71878, NM(2), SITE(44242), t71879, uint32_t(1)); }); });
}
if ((equal(q2_38559, TX(46)) && less(({ const Value t71880[] = {j_38585, Value(2.0)}; call(h4_38584, undefined, t71880, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_38589 = add(o0_38586, Value(({ double t71882 = (num(o1_38587) - num(o0_38586)); (t71882 * num(({ const Value t71881[] = {j_38585, Value(3.0)}; call(h4_38584, undefined, t71881, uint32_t(2)); }))); })));
(void)({ const Value t71883 = out10_38556; ({ const Value t71884[] = {made(SHAPE(684), {listed({listed({X_38583, u_38589}), listed({add(X_38583, Value((d_38581 * 0.5))), add(u_38589, Value((0.5 * (num(({ const Value t71885[] = {j_38585, Value(4.0)}; call(h4_38584, undefined, t71885, uint32_t(2)); })) - 0.5))))}), listed({add(X_38583, Value(d_38581)), add(u_38589, Value((1.4 * (num(({ const Value t71886[] = {j_38585, Value(5.0)}; call(h4_38584, undefined, t71886, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t71883, NM(2), SITE(44243), t71884, uint32_t(1)); }); });
}
}
if ((equal(q2_38559, TX(46)) && less(({ const Value t71887[] = {j_38585, Value(6.0)}; call(h4_38584, undefined, t71887, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t71891 = (num(X_38583) - 0.12); Value t71892 = add(o0_38586, Value(({ double t71889 = (num(o1_38587) - num(o0_38586)); (t71889 * num(({ const Value t71888[] = {j_38585, Value(7.0)}; call(h4_38584, undefined, t71888, uint32_t(2)); }))); }))); double t71893 = (0.16 + (0.3 * num(({ const Value t71890[] = {j_38585, Value(8.0)}; call(h4_38584, undefined, t71890, uint32_t(2)); })))); f4455(Value(t71891), t71892, 0.24, t71893, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out10_38556); });
}
if ((equal(q2_38559, TX(2604)) && less(({ const Value t71894[] = {j_38585, Value(2.0)}; call(h4_38584, undefined, t71894, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t71897 = add(X_38583, Value((6.0 * num(({ const Value t71895[] = {j_38585, Value(3.0)}; call(h4_38584, undefined, t71895, uint32_t(2)); }))))); Value t71898 = add(o0_38586, Value((2.0 * num(({ const Value t71896[] = {j_38585, Value(4.0)}; call(h4_38584, undefined, t71896, uint32_t(2)); }))))); f4455(t71897, t71898, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out10_38556); });
}
}
}
return undefined;
}
// mend 135143
Value f4498(Value w_38835, Value P15_38836, Value at19_38837, double S03_38838, Value S110_38839) { Globals& G = *now_; 
Value lies3_38840 = (truthy(get(w_38835, NM(457), SITE(44292))) ? ({ Value t72170 = ({ const Value t72167[] = {w_38835}; call(G.siteOf_4415, undefined, t72167, uint32_t(1)); }); Value t72171 = ({ const Value t72168[] = {Value((S03_38838 - num(get(get(w_38835, NM(457), SITE(44284)), NM(103), SITE(44285))))), Value((-62.0))}; call(G.max10_4419, undefined, t72168, uint32_t(2)); }); Value t72172 = ({ const Value t72169[] = {Value((num(S110_38839) - num(get(get(w_38835, NM(457), SITE(44286)), NM(103), SITE(44287))))), get(get(w_38835, NM(457), SITE(44288)), NM(101), SITE(44289))}; call(G.min10_4418, undefined, t72169, uint32_t(2)); }); f4454(t72170, t72171, t72172, get(get(w_38835, NM(457), SITE(44290)), NM(1853), SITE(44291))); }) : null);
if (truthy(({ const Value t72174 = lies3_38840; !truthy(t72174) ? t72174 : Value(((!truthy(lengthOf(lies3_38840, SITE(44293))) || ({ double t72173 = (S03_38838 - num(get(get(w_38835, NM(457), SITE(44294)), NM(103), SITE(44295)))); less(Value(t72173), get(get(w_38835, NM(457), SITE(44296)), NM(101), SITE(44297)), 1); })) || ((num(S110_38839) - num(get(get(w_38835, NM(457), SITE(44298)), NM(103), SITE(44299)))) < (-62.0)))); }))) {
return null;
}
Value A3_38841 = (truthy(lies3_38840) ? made(SHAPE(687), {Value(function(w4499, "strips", 0, {}, 2)), Value(function(w4500, "marks", 0, {}, 2)), Value(function(w4501, "look", 0, {w_38835}, 2))}) : ({ const Value t72175[] = {w_38835}; call(G.ageOf_1930, undefined, t72175, uint32_t(1)); })); Value V5_38842 = Value(array()); double step5_38843 = ({ Value t72176 = get(element(P15_38836, 1.0), NM(103), SITE(44300)); (num(t72176) - num(get(element(P15_38836, 0.0), NM(103), SITE(44301)))); });







for (Walk t72177(({ const Value t72178 = A3_38841; ({ const Value t72179[] = {Value(S03_38838), S110_38839}; invoke(t72178, NM(1417), SITE(44302), t72179, uint32_t(2)); }); })); t72177.next();) { Value q2_38973 = t72177.now();
if (({ Value t72180 = get(q2_38973, NM(1418), SITE(44303)); !equal(t72180, ({ 0.0; undefined; })); })) {
{
{ Value s2_38974 = get(q2_38973, NM(60), SITE(44304));
for (; ({ Value t72182 = s2_38974; less(t72182, Value((num(get(q2_38973, NM(129), SITE(44305))) - 0.01)), 0); }); ) {
{
Value e_38975 = ({ const Value t72183[] = {get(q2_38973, NM(129), SITE(44306)), Value((num(add(({ const Value t72184[] = {Value(((num(s2_38974) / step5_38843) + 0.000001))}; call(G.floor7_4420, undefined, t72184, uint32_t(1)); }), Value(1.0))) * step5_38843))}; call(G.min10_4418, undefined, t72183, uint32_t(2)); }); Value c0_38977 = ({ Value t72185 = get(q2_38973, NM(116), SITE(44307)); f4504(t72185, f4521(s2_38974, q2_38973)); }); Value c1_38978 = ({ Value t72186 = get(q2_38973, NM(116), SITE(44308)); f4504(t72186, f4521(e_38975, q2_38973)); }); Value l0_38979 = ({ Value t72189 = s2_38974; f4502(t72189, ({ const Value t72187 = q2_38973; ({ const Value t72188[] = {s2_38974}; invoke(t72187, NM(1095), SITE(44309), t72188, uint32_t(1)); }); }), P15_38836, S03_38838, step5_38843, at19_38837); }); Value l1_38980 = ({ Value t72192 = s2_38974; f4502(t72192, ({ const Value t72190 = q2_38973; ({ const Value t72191[] = {s2_38974}; invoke(t72190, NM(1096), SITE(44310), t72191, uint32_t(1)); }); }), P15_38836, S03_38838, step5_38843, at19_38837); }); Value r0_38981 = f4502(e_38975, ({ const Value t72193 = q2_38973; ({ const Value t72194[] = {e_38975}; invoke(t72193, NM(1095), SITE(44311), t72194, uint32_t(1)); }); }), P15_38836, S03_38838, step5_38843, at19_38837); Value r12_38982 = f4502(e_38975, ({ const Value t72195 = q2_38973; ({ const Value t72196[] = {e_38975}; invoke(t72195, NM(1096), SITE(44312), t72196, uint32_t(1)); }); }), P15_38836, S03_38838, step5_38843, at19_38837);
(void)f4503(l1_38980, 0.0, 0.0, 0.0, c0_38977, V5_38842);
(void)f4503(l0_38979, 0.0, 0.0, 0.0, c0_38977, V5_38842);
(void)f4503(r0_38981, 0.0, 0.0, 0.0, c1_38978, V5_38842);
(void)f4503(l1_38980, 0.0, 0.0, 0.0, c0_38977, V5_38842);
(void)f4503(r0_38981, 0.0, 0.0, 0.0, c1_38978, V5_38842);
(void)f4503(r12_38982, 0.0, 0.0, 0.0, c1_38978, V5_38842);
(void)(s2_38974 = e_38975);
}
} }
}
} else {
if (truthy(get(q2_38973, NM(725), SITE(44313)))) {
{
Value l_38985 = listed({listed({get(q2_38973, NM(60), SITE(44314)), ({ const Value t72197 = q2_38973; ({ const Value t72198[] = {get(q2_38973, NM(60), SITE(44315))}; invoke(t72197, NM(1096), SITE(44316), t72198, uint32_t(1)); }); })})});
{ double s2_38986 = (num(({ const Value t72200[] = {Value(((num(get(q2_38973, NM(60), SITE(44317))) / step5_38843) + 0.01))}; call(G.ceil_4421, undefined, t72200, uint32_t(1)); })) * step5_38843);
for (; ({ double t72201 = s2_38986; less(Value(t72201), get(q2_38973, NM(129), SITE(44318)), 0); }); (void)(s2_38986 = (s2_38986 + step5_38843))) {
(void)({ const Value t72202 = l_38985; ({ const Value t72203[] = {listed({Value(s2_38986), ({ const Value t72204 = q2_38973; ({ const Value t72205[] = {Value(s2_38986)}; invoke(t72204, NM(1096), SITE(44319), t72205, uint32_t(1)); }); })})}; invoke(t72202, NM(2), SITE(44320), t72203, uint32_t(1)); }); });
} }
(void)({ const Value t72206 = l_38985; ({ const Value t72207[] = {listed({get(q2_38973, NM(129), SITE(44321)), ({ const Value t72208 = q2_38973; ({ const Value t72209[] = {get(q2_38973, NM(129), SITE(44322))}; invoke(t72208, NM(1096), SITE(44323), t72209, uint32_t(1)); }); })})}; invoke(t72206, NM(2), SITE(44324), t72207, uint32_t(1)); }); });
(void)f4517(l_38985, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step5_38843, S03_38838, S110_38839, V5_38842, P15_38836, at19_38837);
}
}
}
}
if (truthy(lies3_38840)) {
{

for (Walk t72210(lies3_38840); t72210.next();) { Value q2_38990 = t72210.now();
if (!truthy(get(q2_38990, NM(186), SITE(44325)))) {
if (truthy(get(q2_38990, NM(124), SITE(44326)))) { (void)({ Value t72211 = f4522(get(q2_38990, NM(124), SITE(44327)), w_38835); f4509(t72211, get(q2_38990, NM(116), SITE(44328)), lies3_38840, w_38835, A3_38841, S03_38838, S110_38839, step5_38843, P15_38836, at19_38837, V5_38842); });
 } else { (void)({ Value t72212 = f4522(get(q2_38990, NM(117), SITE(44329)), w_38835); Value t72213 = get(q2_38990, NM(4), SITE(44330)); f4517(t72212, t72213, get(q2_38990, NM(116), SITE(44331)), undefined, step5_38843, S03_38838, S110_38839, V5_38842, P15_38836, at19_38837); });
 }
}
}
}
}
Value L5_38852 = Value(array());
{ Value j_38991 = ({ const Value t72215[] = {Value(((S03_38838 - 80.0) / G.CELL8_1903))}; call(G.floor7_4420, undefined, t72215, uint32_t(1)); });
for (; less(Value(({ Value t72216 = j_38991; (num(t72216) * G.CELL8_1903); })), S110_38839, 0); (j_38991 = Value((num(j_38991) + 1.0)))) {
for (Walk t72217(({ const Value t72218 = A3_38841; ({ const Value t72219[] = {j_38991}; invoke(t72218, NM(1224), SITE(44332), t72219, uint32_t(1)); }); })); t72217.next();) { Value m3_38992 = t72217.now();
{
if (truthy(({ const Value t72221 = ({ const Value t72220 = get(m3_38992, NM(621), SITE(44333)); truthy(t72220) ? t72220 : Value(less(get(m3_38992, NM(129), SITE(44334)), Value(S03_38838), 0)); }); truthy(t72221) ? t72221 : Value(less(get(m3_38992, NM(60), SITE(44335)), S110_38839, 1)); }))) {
continue;
}
if (equal(get(m3_38992, NM(174), SITE(44336)), TX(969))) {
(void)({ const Value t72222 = L5_38852; ({ const Value t72223[] = {m3_38992}; invoke(t72222, NM(2), SITE(44337), t72223, uint32_t(1)); }); });
} else {
{
(void)({ Value t72224 = get(m3_38992, NM(124), SITE(44338)); f4509(t72224, get(m3_38992, NM(116), SITE(44339)), lies3_38840, w_38835, A3_38841, S03_38838, S110_38839, step5_38843, P15_38836, at19_38837, V5_38842); });
if (truthy(({ const bool t72225 = less(get(m3_38992, NM(68), SITE(44340)), Value(0.5), 1); t72225 ? Value(t72225) : get(m3_38992, NM(282), SITE(44341)); }))) {
(void)({ const Value t72226 = L5_38852; ({ const Value t72227[] = {made(SHAPE(688), {get(m3_38992, NM(124), SITE(44342)), Value(0.05), ({ const Value t72228 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t72229[] = {Value(function(w4524, "", 0, {m3_38992}, 2))}; invoke(t72228, NM(16), SITE(44343), t72229, uint32_t(1)); }); }), Value(1.0)})}; invoke(t72226, NM(2), SITE(44344), t72227, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t72230(L5_38852); t72230.next();) { Value m3_38993 = t72230.now();
(void)({ Value t72231 = get(m3_38993, NM(124), SITE(44345)); Value t72232 = get(m3_38993, NM(4), SITE(44346)); Value t72233 = get(m3_38993, NM(116), SITE(44347)); f4517(t72231, t72232, t72233, get(m3_38993, NM(629), SITE(44348)), step5_38843, S03_38838, S110_38839, V5_38842, P15_38836, at19_38837); });
}
return (truthy(lengthOf(V5_38842, SITE(44350))) ? ({ const Value t72234[] = {V5_38842}; construct(global(NM(205), SITE(44349)), t72234, uint32_t(1)); }) : null);
}
// land3 138676
Value f4761(Value x_40543, Value b_40544, Value walk6_40528, Value sc_40521, Value off3_40525, Value mid6_40524, double sg_40526, Value cols3_40530, Value out10_40523) { 
Value p_40545 = f4759(x_40543, cols3_40530, sc_40521, mid6_40524, sg_40526, out10_40523);
return (((less(b_40544, Value(0.1), 0) && less(x_40543, element(walk6_40528, 0.0), 1)) && less(x_40543, element(walk6_40528, 1.0), 0)) ? ({ Value t75046 = get(p_40545, NM(552), SITE(46592)); add(t75046, element(walk6_40528, 2.0)); }) : ({ const Value t75047 = sc_40521; ({ const Value t75048[] = {p_40545, Value(1.0), add(off3_40525, b_40544), Value((num(mid6_40524) - (sg_40526 * num(x_40543))))}; invoke(t75047, NM(775), SITE(46593), t75048, uint32_t(4)); }); }));
}
// lanesEach 139846
Value w4830(const Call& c) { (void)c;      
return Value(2.0);
}
// function 140034
Value w4864(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_40974 = c.fn->held_()[0]; const Value cache2_40979 = c.fn->held_()[1]; const Value sc_40972 = c.fn->held_()[2]; const Value S03_40976 = c.fn->held_()[3];  Value v_41165 = c[0]; 
return ({ Value t76400 = element(v_41165, 0.0); double t76401 = ({ double t76399 = (G.EL2_4613 - 0.15); (t76399 - num(element(v_41165, 2.0))); }); f4855(t76400, Value(t76401), element(v_41165, 1.0), out10_40974, cache2_40979, sc_40972, S03_40976); });
}
// at19 140319
Value f4891(Value u_41397, Value v_41398, Value p_41388, Value e_41389, Value X_41390, double w_41391, double m3_41387) { Globals& G = *now_; 
return listed({Value(({ double t76828 = ({ Value t76827 = element(p_41388, 0.0); (num(t76827) - num(element(e_41389, 0.0))); }); (t76828 + ((num(element(X_41390, 0.0)) * num(u_41397)) * w_41391)); })), Value((({ double t76830 = ({ Value t76829 = element(p_41388, 1.0); (num(t76829) - num(element(e_41389, 1.0))); }); (t76830 + (num(v_41398) * G.TALL9_4640)); }) - (6.0 / m3_41387))), Value(({ double t76832 = ({ Value t76831 = element(p_41388, 2.0); (num(t76831) - num(element(e_41389, 2.0))); }); (t76832 + ((num(element(X_41390, 2.0)) * num(u_41397)) * w_41391)); })), Value((0.5 + (num(u_41397) * 0.5))), Value((1.0 - num(v_41398)))});
}
// state4 140729
double f4941(double i_41760, double i0_41747, double i1_41748, Value list5_41746, double G23_41742) { Globals& G = *now_; 
return (((i_41760 < i0_41747) || (i_41760 >= i1_41748)) ? 0.0 : (truthy(({ const Value t77350[] = {list5_41746, Value(((i_41760 + 0.5) * G23_41742)), Value(13.0)}; call(G.clear_999, undefined, t77350, uint32_t(3)); })) ? 2.0 : 1.0));
}
// full 144183
Value f5028(Value p_42252) { 
double q2_42253 = (({ double t78051 = ({ double t78049 = ({ Value t78047 = element(p_42252, 0.0); (num(t78047) * num(element(p_42252, 0.0))); }); (t78049 + ({ Value t78048 = element(p_42252, 1.0); (num(t78048) * num(element(p_42252, 1.0))); })); }); (t78051 + ({ Value t78050 = element(p_42252, 2.0); (num(t78050) * num(element(p_42252, 2.0))); })); }) + 1.0);
return ({ Arr* t78052 = array(3); spread(t78052, p_42252); t78052->push(Value(q2_42253)); t78052->push(Value(std::sqrt(q2_42253))); Value{t78052}; });
}
// function 144244
Value w5040(const Call& c) { (void)c;   const Value z_42310 = c.fn->held_()[0]; const double d_42311 = num(c.fn->held_()[1]); Box* y_42316 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_42218 = c.fn->held_()[3]; const Value high4_42217 = c.fn->held_()[4]; const Value S44_42216 = c.fn->held_()[5];  Value e_42317 = c[0]; 
return Value(({ Value t78094 = f5026(add(z_42310, Value(((d_42311 * num(e_42317)) * 0.6))), A3_42218); f5025(t78094, f5027(y_42316->v, A3_42218), high4_42217, S44_42216); }));
}
// plain10 144471
Value f5082(double w_42537, double h4_42538, double belt2_42539, Value box11_42540) { 
double W9_42541 = (w_42537 / 2.0); Value sec7_42542 = (truthy(box11_42540) ? listed({listed({Value((W9_42541 * 0.8)), Value(26.0)}), listed({Value((W9_42541 * 0.97)), Value(34.0)}), listed({Value(W9_42541), Value(60.0)}), listed({Value(W9_42541), Value((h4_42538 * 0.93))}), listed({Value((W9_42541 * 0.97)), Value((h4_42538 * 0.98))}), listed({Value((W9_42541 * 0.8)), Value(h4_42538)}), listed({Value(0.0), Value(h4_42538)})}) : listed({listed({Value((W9_42541 * 0.78)), Value(16.0)}), listed({Value((W9_42541 * 0.92)), Value(22.0)}), listed({Value(W9_42541), Value(45.0)}), listed({Value((W9_42541 * 0.99)), Value((belt2_42539 * 0.85))}), listed({Value((W9_42541 * 0.93)), Value(belt2_42539)}), listed({Value((W9_42541 * 0.74)), Value((h4_42538 * 0.93))}), listed({Value((W9_42541 * 0.6)), Value((h4_42538 * 0.985))}), listed({Value((W9_42541 * 0.3)), Value(h4_42538)}), listed({Value(0.0), Value(h4_42538)})}));
Value glass3_42544 = glue({TX(89), Value(((-W9_42541) * 0.68)), TX(1), Value((belt2_42539 + 2.0)), TX(69), Value(((-W9_42541) * 0.56)), TX(1), Value((h4_42538 * 0.93)), TX(69), Value((W9_42541 * 0.56)), TX(1), Value((h4_42538 * 0.93)), TX(69), Value((W9_42541 * 0.68)), TX(1), Value((belt2_42539 + 2.0)), TX(91)}); double low9_42545 = Jmin(belt2_42539, 100.0);
return made(SHAPE(760), {Value(w_42537), Value(h4_42538), Value(belt2_42539), sec7_42542, (truthy(box11_42540) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w5088, "rear", 1, {box11_42540, glass3_42544, Value(h4_42538), Value(W9_42541), Value(low9_42545), sec7_42542}, 0)), Value(function(w5089, "front", 1, {box11_42540, Value(W9_42541), Value(h4_42538), glass3_42544, Value(low9_42545), sec7_42542}, 0))});
}
// up6 144631
double f5101(double m4_42665, Value Ol_42578, Value len3_42570) { 
return (({ Value t79310 = f5100(m4_42665, Ol_42578, len3_42570); (num(t79310) - num(f5100((m4_42665 - 12.0), Ol_42578, len3_42570))); }) / 12.0);
}
// function 144792
Value w5129(const Call& c) { (void)c;     Value p_42868 = c[0]; Value q2_42869 = c[1]; 
return Value((num(p_42868) - num(q2_42869)));
}
// d 144950
double f5172(Value z_43024, Value skin4_42839, Value O2_42811, Value len3_42570, Box* topH_42607, Value base11_42815, Value E2_42555, Box* hem_42821, Value roof6_42816, Value bay4_42817) { 
const Value t79676 = listOf(f5131(z_43024, O2_42811, len3_42570, topH_42607, base11_42815, E2_42555, hem_42821, roof6_42816, bay4_42817)); Value t_43025 = element(t79676, 0.0); Value b_43026 = element(t79676, 1.0);
return ({ double t79677 = (num(t_43025) - Jmin(3.2, ((num(t_43025) - num(b_43026)) * 0.25))); Jmin(t79677, num(get(skin4_42839, NM(13), SITE(49460)))); });
}
// function 145011
Value w5189(const Call& c) { (void)c;   const Value q2_43084 = c.fn->held_()[0]; const Value ring7_42826 = c.fn->held_()[1]; const Value nor_42830 = c.fn->held_()[2];  const Value t79727 = listOf(c[0]); Value a2_43089 = element(t79727, 0.0); Value b_43090 = element(t79727, 1.0); 
return made(SHAPE(741), {({ const Value t79728[] = {element(element(ring7_42826, a2_43089), b_43090)}; call(q2_43084, undefined, t79728, uint32_t(1)); }), ({ const Value t79729[] = {element(element(nor_42830, a2_43089), b_43090)}; call(q2_43084, undefined, t79729, uint32_t(1)); })});
}
// up6 145317
Value f5257(double d_43566, Box* topH_42607, Value len3_42570, Value m3_43564, Value liftH_42605, Value Ol_42578) { 
return ({ Value t79944 = ({ const Value t79939 = ({ const Value t79938[] = {Value(((num(len3_42570) - num(m3_43564)) + d_43566))}; call(topH_42607->v, undefined, t79938, uint32_t(1)); }); !t79939.none() ? t79939 : f5103(Value(((num(len3_42570) - num(m3_43564)) + d_43566)), Ol_42578, len3_42570); }); add(t79944, ({ const Value t79940 = global(NM(14), SITE(49553)); ({ Arr* t79941 = array(1); spread(t79941, ({ const Value t79942 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t79943[] = {Value(function(w5258, "", 1, {liftH_42605, Value(d_43566)}, 2))}; invoke(t79942, NM(16), SITE(49554), t79943, uint32_t(1)); }); })); const Value t79941r = invoke(t79940, NM(130), SITE(49555), t79941->a, uint32_t(t79941->n)); keep(t79941); t79941r; }); })); });
}
// function 156295
Value w5415(const Call& c) { (void)c;   const Value el2_44701 = c.fn->held_()[0]; const Value o_44703 = c.fn->held_()[1]; const Value i_44702 = c.fn->held_()[2];   
if (truthy(get(el2_44701, NM(2017), SITE(51190)))) {
(void)({ const Value t82286 = ({ const Value t82285 = get(o_44703, NM(1763), SITE(51191)); truthy(t82285) ? t82285 : Value(function(w5416, "", 0, {el2_44701, i_44702, o_44703}, 2)); }); call(t82286, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 156726
Value w5425(const Call& c) { (void)c;   const double d_44754 = num(c.fn->held_()[0]);  Value p_44756 = c[0]; 
return Value(less(p_44756, Value(d_44754), 3));
}
// function 156782
Value w5431(const Call& c) { (void)c;     Value a2_44787 = c[0]; Value v_44788 = c[1]; 
return add(a2_44787, Value((num(v_44788) * num(v_44788))));
}
// can5 165189
double f5479(Value q2_45248, Value h4_45237, double g_45242) { 
return Jmin(140.0, num((truthy(get(h4_45237, NM(2077), SITE(51893))) ? ({ const Value t83290 = h4_45237; ({ const Value t83291[] = {get(q2_45248, NM(722), SITE(51890))}; invoke(t83290, NM(2077), SITE(51891), t83291, uint32_t(1)); }); }) : Value((num(get(q2_45248, NM(2074), SITE(51892))) * g_45242)))));
}
// function 171789
Value w5557(const Call& c) { (void)c;   const Value step5_45766 = c.fn->held_()[0];  Value x2_45776 = c[0]; 
return Value(equal(get(x2_45776, NM(80), SITE(52775)), step5_45766));
}
// bark2 173299
Value f5688(Value s2_46153, Value id_46154, Value how_46155, Value m3_46156, Box* ctx_46088, Box* n3_46087, Value D11_46086) { Globals& G = *now_; if (missing(m3_46156)) m3_46156 = Value(object()); 
Value l_46157 = ({ Value t85194; t85194 = ({ const Value t85195 = element(G.BARKS_5729, id_46154); if (t85195.none()) goto L85193; element(t85195, how_46155); }); L85193: t85194; });
if (!truthy(l_46157)) {
return TX(2);
}
Value st6_46158 = get(s2_46153, NM(2212), SITE(53776)); Value x_46159 = ({ Obj* t85196 = object(4); copyInto(t85196, f5697(s2_46153, n3_46087, D11_46086)); t85196->put(NM(2226), ({ Value t85199 = ({ const Value t85197 = get(m3_46156, NM(4), SITE(53777)); truthy(t85197) ? t85197 : Value(0.0); }); add(t85199, ({ const Value t85198 = get(m3_46156, NM(117), SITE(53778)); truthy(t85198) ? t85198 : Value(0.0); })); })); t85196->put(NM(563), ({ const Value t85200 = get(m3_46156, NM(563), SITE(53779)); truthy(t85200) ? t85200 : Value(0.0); })); t85196->put(NM(1458), ({ const Value t85201 = get(m3_46156, NM(1458), SITE(53780)); !t85201.none() ? t85201 : Value(2.0); })); Value{t85196}; }); Value q2_46160 = (truthy(st6_46158) ? ({ const Value t85203 = get(st6_46158, NM(779), SITE(53781)); const Value t85204 = add(id_46154, how_46155); Value t85202 = element(t85203, t85204); if (!truthy(t85202)) { t85202 = Value(array()); put(t85203, t85204, t85202); } t85202; }) : Value(array())); Value can5_46161 = ({ const Value t85207 = ({ const Value t85205 = l_46157; ({ const Value t85206[] = {Value(function(w5689, "", 2, {}, 2))}; invoke(t85205, NM(16), SITE(53782), t85206, uint32_t(1)); }); }); ({ const Value t85208[] = {Value(function(w5690, "", 1, {l_46157, x_46159}, 2))}; invoke(t85207, NM(70), SITE(53783), t85208, uint32_t(1)); }); });
Value free4_46162 = ({ const Value t85209 = can5_46161; ({ const Value t85210[] = {Value(function(w5691, "", 1, {q2_46160}, 2))}; invoke(t85209, NM(70), SITE(53784), t85210, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_46162, SITE(53785)))) {
{
(void)({ const Value t85211 = q2_46160; ({ const Value t85212[] = {Value(0.0), Value((num(lengthOf(q2_46160, SITE(53786))) - 1.0))}; invoke(t85211, NM(540), SITE(53787), t85212, uint32_t(2)); }); });
(void)(free4_46162 = ({ const Value t85213 = can5_46161; ({ const Value t85214[] = {Value(function(w5692, "", 1, {q2_46160}, 2))}; invoke(t85213, NM(70), SITE(53788), t85214, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_46162, SITE(53789)))) {
(void)(free4_46162 = can5_46161);
}
}
}
Value own9_46163 = ({ const Value t85215 = free4_46162; ({ const Value t85216[] = {Value(function(w5693, "", 1, {l_46157}, 2))}; invoke(t85215, NM(70), SITE(53790), t85216, uint32_t(1)); }); }); Value k_46164 = (truthy(lengthOf(own9_46163, SITE(53798))) ? element(own9_46163, 0.0) : ({ Value t85223 = free4_46162; element(t85223, std::floor(({ Value t85222 = ({ const Value t85217[] = {({ const Value t85218 = get(s2_46153, NM(516), SITE(53791)); truthy(t85218) ? t85218 : Value(1.0); }), get(x_46159, NM(1463), SITE(53792)), get(get(s2_46153, NM(2104), SITE(53793)), NM(1177), SITE(53794)), ({ Value t85221 = lengthOf(id_46154, SITE(53795)); add(t85221, ({ const Value t85219 = how_46155; ({ const Value t85220[] = {Value(0.0)}; invoke(t85219, NM(738), SITE(53796), t85220, uint32_t(1)); }); })); })}; call(G.hash_268, undefined, t85217, uint32_t(4)); }); (num(t85222) * num(lengthOf(free4_46162, SITE(53797)))); }))); }));
(void)({ const Value t85224 = q2_46160; ({ const Value t85225[] = {k_46164}; invoke(t85224, NM(2), SITE(53799), t85225, uint32_t(1)); }); });
return element(element(l_46157, k_46164), 0.0);
}
Value w5688(const Call& c) { (void)c; Box* ctx_46088 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46087 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46086 = c.fn->held_()[2]; return Value(f5688(c[0], c[1], c[2], c[3], ctx_46088, n3_46087, D11_46086)); }
// text2 173214
Value f5704(Value s2_46198, Value id_46199, Box* ctx_46088, Value run9_46089, Box* n3_46087, Value D11_46086) { Globals& G = *now_; 
Value x_46200 = f5697(s2_46198, n3_46087, D11_46086); Value c2_46201 = element(G.SCENES_5718, id_46199);
return made(SHAPE(883), {id_46199, ({ const Value t85288[] = {get(c2_46201, NM(76), SITE(53891)), x_46200}; call(run9_46089, undefined, t85288, uint32_t(2)); }), ({ const Value t85289[] = {get(c2_46201, NM(107), SITE(53892)), x_46200}; call(run9_46089, undefined, t85289, uint32_t(2)); }), ({ const Value t85290[] = {get(c2_46201, NM(2236), SITE(53893)), x_46200}; call(run9_46089, undefined, t85290, uint32_t(2)); })});
}
Value w5704(const Call& c) { (void)c; Box* ctx_46088 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_46089 = c.fn->held_()[1]; Box* n3_46087 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D11_46086 = c.fn->held_()[3]; return Value(f5704(c[0], c[1], ctx_46088, run9_46089, n3_46087, D11_46086)); }
// driveOffers 174476
Value f5850(Value s2_46717) { Globals& G = *now_; 
if ((less(get(s2_46717, NM(91), SITE(55215)), Value(30.0), 0) || !truthy(({ const Value t86788[] = {s2_46717, Value((0.22 + (num(get(s2_46717, NM(91), SITE(55216))) / 300.0)))}; call(G.hit_5763, undefined, t86788, uint32_t(2)); })))) {
return Value(array());
}
Value sat_46718 = ({ const Value t86789[] = {get(s2_46717, NM(2136), SITE(55217))}; call(G.SATURDAY_5812, undefined, t86789, uint32_t(1)); }); Value o_46719 = Value(array());
if (truthy(({ const Value t86790 = sat_46718; ({ const Value t86791[] = {TX(3492)}; invoke(t86790, NM(443), SITE(55218), t86791, uint32_t(1)); }); }))) {
(void)({ const Value t86792 = o_46719; ({ Arr* t86793 = array(3); spread(t86793, (less(get(s2_46717, NM(91), SITE(55219)), Value(45.0), 3) ? listed({made(SHAPE(938), {({ const Value t86794[] = {s2_46717, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_5761, undefined, t86794, uint32_t(2)); }), TX(3493), TX(3494)})}) : Value(array()))); spread(t86793, (less(get(s2_46717, NM(91), SITE(55220)), Value(38.0), 3) ? listed({made(SHAPE(938), {Value(1.0), TX(2650), TX(3495)})}) : Value(array()))); t86793->push(made(SHAPE(938), {Value(7.0), TX(3496), TX(3497)})); const Value t86793r = invoke(t86792, NM(2), SITE(55221), t86793->a, uint32_t(t86793->n)); keep(t86793); t86793r; }); });
}
if (truthy(({ const Value t86797 = ({ const Value t86795 = sat_46718; ({ const Value t86796[] = {TX(985)}; invoke(t86795, NM(443), SITE(55222), t86796, uint32_t(1)); }); }); !truthy(t86797) ? t86797 : Value(less(get(s2_46717, NM(91), SITE(55223)), Value(40.0), 3)); }))) {
(void)({ const Value t86798 = o_46719; ({ const Value t86799[] = {made(SHAPE(938), {Value(1.0), TX(2650), TX(3498)}), made(SHAPE(938), {Value(13.0), TX(2652), TX(3498)})}; invoke(t86798, NM(2), SITE(55224), t86799, uint32_t(2)); }); });
}
Value d_46720 = ({ const Value t86800[] = {s2_46717, (truthy(lengthOf(o_46719, SITE(55225))) ? o_46719 : listed({null}))}; call(G.pick4_5761, undefined, t86800, uint32_t(2)); });
if ((!truthy(d_46720) || ({ Value t86803 = get(({ Value t86801 = get(s2_46717, NM(2181), SITE(55226)); element(t86801, get(d_46720, NM(1914), SITE(55227))); }), NM(143), SITE(55228)); less(t86803, ({ const Value t86802[] = {s2_46717}; call(G.stamp2_5870, undefined, t86802, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t86804 = object(3); copyInto(t86804, d_46720); t86804->put(NM(87), Value(0.4)); t86804->put(NM(2286), ({ const Value t86805[] = {Value(Jmin(2500.0, (num(get(({ Value t86806 = G.CARS6_5767; element(t86806, get(d_46720, NM(532), SITE(55229))); }), NM(2261), SITE(55230))) * 0.03)))}; call(G.round52_5757, undefined, t86805, uint32_t(1)); })); Value{t86804}; })});
}
// function 175614
Value w5880(const Call& c) { (void)c;     Value g_46830 = c[0]; 
return add(TX(3612), g_46830);
}
// crash 176064
Value f5924(Value s2_47001, Value e_47002, Value car3_47003, double kmh_47004, Value notes_47005, Value out10_47006) { Globals& G = *now_; 
Value c2_47007 = ({ Value t87933 = G.CARS6_5767; element(t87933, get(car3_47003, NM(532), SITE(56415))); }); Value part3_47008 = ({ const Value t87934[] = {Value(Jpow((kmh_47004 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp43_5752, undefined, t87934, uint32_t(3)); }); double v0_47009 = (truthy(c2_47007) ? f5780(car3_47003) : 0.0); Value body0_47010 = get(car3_47003, NM(6), SITE(56416)); Value cost_47011 = (truthy(c2_47007) ? ({ const Value t87935[] = {({ Value t87937 = ({ const Value t87936[] = {get(car3_47003, NM(532), SITE(56417)), Value((90.0 * num(part3_47008)))}; call(G.bodyBill_5850, undefined, t87936, uint32_t(2)); }); add(t87937, Value(((num(part3_47008) * num(get(c2_47007, NM(2261), SITE(56418)))) * 0.15))); })}; call(G.round52_5757, undefined, t87935, uint32_t(1)); }) : Value(0.0)); bool tot_47012 = (truthy(c2_47007) ? less(cost_47011, Value((v0_47009 * 0.75)), 1) : less(part3_47008, Value(0.5), 1));
(void)({ const Value t87938[] = {s2_47001, Value((tot_47012 ? (-3.0) : (-1.0)))}; call(G.known3_5837, undefined, t87938, uint32_t(2)); });
(void)f5855(s2_47001, TX(2019), undefined);
(void)({ const bool t87939 = true; set(out10_47006, NM(1572), Value(t87939), SITE(56419)); t87939; });
(void)({ const bool t87940 = tot_47012; set(out10_47006, NM(2372), Value(t87940), SITE(56420)); t87940; });
(void)({ const double t87942 = Jmax((tot_47012 ? 5.0 : 30.0), ({ Value t87941 = get(car3_47003, NM(6), SITE(56421)); (num(t87941) - (90.0 * num(part3_47008))); })); set(car3_47003, NM(6), Value(t87942), SITE(56422)); t87942; });
if ((less(part3_47008, Value(0.1), 1) || tot_47012)) {
(void)({ const Value t87944 = out10_47006; Value t87943 = get(t87944, NM(2373), SITE(56423)); if (!truthy(t87943)) { t87943 = (tot_47012 ? TX(3677) : TX(3678)); set(t87944, NM(2373), t87943, SITE(56424)); } t87943; });
}
(void)({ const Value t87945 = get(e_47002, NM(2253), SITE(56425)); ({ const Value t87946[] = {(tot_47012 ? TX(3679) : TX(3680))}; invoke(t87945, NM(2), SITE(56426), t87946, uint32_t(1)); }); });
if (truthy(({ const Value t87947 = get(e_47002, NM(1128), SITE(56427)); !truthy(t87947) ? t87947 : Value(!truthy(get(e_47002, NM(87), SITE(56428)))); }))) {
{
(void)({ const Value t87948 = notes_47005; ({ const Value t87949[] = {TX(3681)}; invoke(t87948, NM(2), SITE(56429), t87949, uint32_t(1)); }); });
(void)({ const Value t87950[] = {s2_47001, Value((-12.0))}; call(G.known3_5837, undefined, t87950, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_47003, NM(2182), SITE(56430)))) {
{
Value had_47013 = get(car3_47003, NM(2383), SITE(56431)); Value bill_47014 = f5923(s2_47001, car3_47003, cost_47011);
(void)({ const Value t87952 = e_47002; Value t87951 = get(t87952, NM(1572), SITE(56432)); if (!truthy(t87951)) { t87951 = Value(tot_47012); set(t87952, NM(1572), t87951, SITE(56433)); } t87951; });
(void)({ const Value t87953 = notes_47005; ({ const Value t87954[] = {(truthy(bill_47014) ? glue({({ const Value t87955[] = {bill_47014}; call(G.money_5756, undefined, t87955, uint32_t(1)); }), TX(3682)}) : TX(3683))}; invoke(t87953, NM(2), SITE(56434), t87954, uint32_t(1)); }); });
(void)({ const Value t87956[] = {s2_47001, glue({TX(3684), (truthy(get(e_47002, NM(87), SITE(56437))) ? glue({get(({ Value t87957 = G.RIVALS_5820; element(t87957, get(e_47002, NM(1172), SITE(56435))); }), NM(126), SITE(56436)), TX(3685)}) : TX(3686)), TX(67), ({ const Value t87958[] = {get(car3_47003, NM(532), SITE(56438))}; call(G.carName_5773, undefined, t87958, uint32_t(1)); }), (truthy(had_47013) ? TX(3687) : TX(2)), TX(2861), Value(Jround(kmh_47004)), TX(3688), (truthy(bill_47014) ? glue({TX(3689), ({ const Value t87959[] = {bill_47014}; call(G.money_5756, undefined, t87959, uint32_t(1)); }), TX(2884)}) : TX(3690))}), TX(3031)}; call(G.note_5833, undefined, t87956, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t87960 = get(e_47002, NM(1078), SITE(56439)); !truthy(t87960) ? t87960 : Value(!truthy(get(e_47002, NM(2380), SITE(56440)))); }))) {
{
({ const Value t87961 = s2_47001; const Value t87963 = get(t87961, NM(2287), SITE(56441)); const double t87964 = (num(t87963) + 1.0); set(t87961, NM(2287), Value(t87964), SITE(56442)); t87964; });
(void)({ const double t87965 = 0.0; set(s2_47001, NM(1970), Value(t87965), SITE(56443)); t87965; });
(void)({ const double t87966 = Jmin(5.0, num(add(get(s2_47001, NM(2286), SITE(56444)), Value(1.0)))); set(s2_47001, NM(2286), Value(t87966), SITE(56445)); t87966; });
if (less(get(s2_47001, NM(2287), SITE(56446)), Value(3.0), 3)) {
{
(void)({ const Value t87968 = add(({ const Value t87967[] = {s2_47001}; call(G.stamp2_5870, undefined, t87967, uint32_t(1)); }), Value(12.0)); set(s2_47001, NM(2288), t87968, SITE(56447)); t87968; });
}
}
if (tot_47012) {
{
double v_47015 = (truthy(get(car3_47003, NM(2337), SITE(56450))) ? 0.0 : Jmax(0.0, ({ Value t87969 = get(e_47002, NM(2350), SITE(56448)); (num(t87969) - num(get(e_47002, NM(459), SITE(56449)))); })));
(void)f5776(s2_47001, Value(v_47015), TX(3639));
(void)({ const Value t87972 = ({ const Value t87970 = get(s2_47001, NM(1516), SITE(56451)); ({ const Value t87971[] = {Value(function(w5925, "", 1, {car3_47003}, 2))}; invoke(t87970, NM(70), SITE(56452), t87971, uint32_t(1)); }); }); set(s2_47001, NM(1516), t87972, SITE(56453)); t87972; });
(void)({ const bool t87974 = ({ const bool t87973 = true; set(e_47002, NM(1572), Value(t87973), SITE(56454)); t87973; }); set(e_47002, NM(1144), Value(t87974), SITE(56455)); t87974; });
(void)({ const Value t87975 = notes_47005; ({ const Value t87976[] = {(truthy(get(car3_47003, NM(2337), SITE(56457))) ? add(TX(3691), (equal(get(car3_47003, NM(2337), SITE(56456)), TX(2652)) ? TX(3692) : TX(3693))) : glue({TX(3691), ({ const Value t87977[] = {Value(v_47015)}; call(G.money_5756, undefined, t87977, uint32_t(1)); }), TX(3694)}))}; invoke(t87975, NM(2), SITE(56458), t87976, uint32_t(1)); }); });
(void)({ const Value t87978[] = {s2_47001, glue({TX(3695), ({ const Value t87979[] = {get(car3_47003, NM(532), SITE(56459)), ({ const Value t87980[] = {e_47002, car3_47003}; call(G.foreign_5779, undefined, t87980, uint32_t(2)); })}; call(G.the_5777, undefined, t87979, uint32_t(2)); }), TX(2861), Value(Jround(kmh_47004)), TX(3696), ({ const Value t87981[] = {Value(v_47015)}; call(G.money_5756, undefined, t87981, uint32_t(1)); }), TX(3697), ({ const Value t87982[] = {get(car3_47003, NM(532), SITE(56460)), TX(3698), TX(3699)}; call(G.by2_5784, undefined, t87982, uint32_t(3)); }), TX(2884)}), TX(3031)}; call(G.note_5833, undefined, t87978, uint32_t(3)); });
}
} else {
{
double v_47017 = Jmax(0.0, (num(cost_47011) - num(get(e_47002, NM(459), SITE(56461)))));
(void)f5776(s2_47001, Value((-Jmin(num(cost_47011), num(get(e_47002, NM(459), SITE(56462)))))), TX(3304));
(void)({ const Value t87983 = body0_47010; set(car3_47003, NM(6), t87983, SITE(56463)); t87983; });
(void)({ const Value t87985 = add(({ const Value t87984[] = {s2_47001}; call(G.stamp2_5870, undefined, t87984, uint32_t(1)); }), Value(1.0)); set(car3_47003, NM(143), t87985, SITE(56464)); t87985; });
(void)({ const Value t87988 = glue({({ const Value t87986[] = {get(car3_47003, NM(532), SITE(56465)), ({ const Value t87987[] = {e_47002, car3_47003}; call(G.foreign_5779, undefined, t87987, uint32_t(2)); })}; call(G.The_5778, undefined, t87986, uint32_t(2)); }), TX(3700)}); set(car3_47003, NM(2113), t87988, SITE(56466)); t87988; });
(void)({ const Value t87989 = notes_47005; ({ const Value t87990[] = {glue({TX(3701), ({ const Value t87991[] = {Value(v_47017)}; call(G.money_5756, undefined, t87991, uint32_t(1)); }), TX(3702), ({ const Value t87992[] = {Value(Jmin(num(cost_47011), num(get(e_47002, NM(459), SITE(56467)))))}; call(G.money_5756, undefined, t87992, uint32_t(1)); }), TX(2884)})}; invoke(t87989, NM(2), SITE(56468), t87990, uint32_t(1)); }); });
(void)({ const Value t87993[] = {s2_47001, glue({TX(3675), Value(Jround(kmh_47004)), TX(3703), ({ const Value t87994[] = {Value(v_47017)}; call(G.money_5756, undefined, t87994, uint32_t(1)); }), TX(3704)}), TX(3031)}; call(G.note_5833, undefined, t87993, uint32_t(3)); });
}
}
}
} else {
{
Value bill_47018 = (truthy(c2_47007) ? ({ const Value t87995[] = {({ const Value t87996[] = {get(car3_47003, NM(532), SITE(56469)), Value((num(body0_47010) - num(get(car3_47003, NM(6), SITE(56470)))))}; call(G.bodyBill_5850, undefined, t87996, uint32_t(2)); })}; call(G.round52_5757, undefined, t87995, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t87997 = notes_47005; ({ const Value t87998[] = {(tot_47012 ? (truthy(get(e_47002, NM(1078), SITE(56471))) ? TX(3705) : TX(3706)) : glue({(truthy(get(e_47002, NM(1078), SITE(56472))) ? TX(3707) : TX(3708)), (truthy(bill_47018) ? glue({TX(3709), ({ const Value t87999[] = {bill_47018}; call(G.money_5756, undefined, t87999, uint32_t(1)); }), TX(2884)}) : TX(2))}))}; invoke(t87997, NM(2), SITE(56473), t87998, uint32_t(1)); }); });
(void)({ const Value t88000[] = {s2_47001, (tot_47012 ? glue({TX(3695), ({ const Value t88001[] = {get(car3_47003, NM(532), SITE(56474)), ({ const Value t88002[] = {e_47002, car3_47003}; call(G.foreign_5779, undefined, t88002, uint32_t(2)); })}; call(G.the_5777, undefined, t88001, uint32_t(2)); }), TX(2861), Value(Jround(kmh_47004)), TX(3688), (truthy(get(e_47002, NM(1078), SITE(56475))) ? TX(3710) : TX(3711))}) : glue({TX(3675), Value(Jround(kmh_47004)), TX(3712), ({ const Value t88003[] = {get(car3_47003, NM(532), SITE(56476)), ({ const Value t88004[] = {e_47002, car3_47003}; call(G.foreign_5779, undefined, t88004, uint32_t(2)); })}; call(G.the_5777, undefined, t88003, uint32_t(2)); }), TX(3039), (truthy(get(e_47002, NM(1078), SITE(56477))) ? TX(3713) : TX(3714))})), TX(3031)}; call(G.note_5833, undefined, t88000, uint32_t(3)); });
if (tot_47012) {
{
Value v_47019 = (truthy(get(car3_47003, NM(2337), SITE(56480))) ? Value(0.0) : ({ const Value t88005[] = {Value((num(get(({ Value t88006 = G.CARS6_5767; element(t88006, get(car3_47003, NM(532), SITE(56478))); }), NM(2262), SITE(56479))) * 0.12))}; call(G.round52_5757, undefined, t88005, uint32_t(1)); }));
(void)f5776(s2_47001, v_47019, TX(3573));
(void)({ const Value t88009 = ({ const Value t88007 = get(s2_47001, NM(1516), SITE(56481)); ({ const Value t88008[] = {Value(function(w5926, "", 1, {car3_47003}, 2))}; invoke(t88007, NM(70), SITE(56482), t88008, uint32_t(1)); }); }); set(s2_47001, NM(1516), t88009, SITE(56483)); t88009; });
(void)({ const bool t88011 = ({ const bool t88010 = true; set(e_47002, NM(1572), Value(t88010), SITE(56484)); t88010; }); set(e_47002, NM(1144), Value(t88011), SITE(56485)); t88011; });
(void)({ const Value t88012 = notes_47005; ({ const Value t88013[] = {(truthy(get(car3_47003, NM(2337), SITE(56487))) ? (equal(get(car3_47003, NM(2337), SITE(56486)), TX(2652)) ? TX(3715) : TX(3716)) : glue({TX(3717), ({ const Value t88014[] = {v_47019}; call(G.money_5756, undefined, t88014, uint32_t(1)); }), TX(2884)}))}; invoke(t88012, NM(2), SITE(56488), t88013, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// work 176437
Value w5956(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47135 = c.fn->held_()[0];   
(void)f5776(s2_47135, Value(G.WINTERPAY_5817), TX(3916));
(void)({ const Value t88636[] = {s2_47135, ({ const Value t88637[] = {s2_47135, TX(3917), listed({TX(3918), TX(3919), glue({TX(3920), (truthy(lengthOf(get(s2_47135, NM(1516), SITE(57150)), SITE(57151))) ? glue({TX(3210), ({ const Value t88638[] = {get(element(get(s2_47135, NM(1516), SITE(57148)), 0.0), NM(532), SITE(57149))}; call(G.ride5_5782, undefined, t88638, uint32_t(1)); })}) : TX(3921)), TX(3922)})})}; call(G.say3_5765, undefined, t88637, uint32_t(3)); })}; call(G.note_5833, undefined, t88636, uint32_t(2)); });
return undefined;
}
// function 176621
Value w6006(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47235 = c.fn->held_()[0];  Value c2_47239 = c[0]; 
return ({ const Value t89029[] = {s2_47235, c2_47239}; call(G.ready6_5868, undefined, t89029, uint32_t(2)); });
}
// function 176649
Value w6010(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47245 = c.fn->held_()[0];  Value c2_47250 = c[0]; 
return (truthy(get(c2_47250, NM(1140), SITE(57527))) ? ({ const Value t89060[] = {s2_47245, c2_47250}; call(G.guard_6015, undefined, t89060, uint32_t(2)); }) : c2_47250);
}
// lying3 178591
Value f6119(Value id_47683, Value c2_47684, Value ACTS3_47685) { 
const Value t90040 = c2_47684; needObject(t90040); Value G23_47686 = get(t90040, NM(678), SITE(58165));
if (truthy(get(G23_47686, NM(589), SITE(58166)))) {
return null;
}
Value who3_47687 = get(c2_47684, NM(425), SITE(58167));
if ((equal(id_47683, TX(3006)) || equal(id_47683, TX(3007)))) {
return (equal(get(G23_47686, NM(83), SITE(58168)), TX(770)) ? f6126(c2_47684, id_47683) : f6120(c2_47684, id_47683));
}
if (truthy(({ const bool t90041 = equal(id_47683, TX(4240)); !t90041 ? Value(t90041) : ACTS3_47685; }))) {
return f6132(c2_47684, ACTS3_47685);
}
if (equal(id_47683, TX(4241))) {
return f6138(c2_47684);
}
if (truthy(({ const Value t90044 = ({ const Value t90043 = ({ const bool t90042 = !equal(get(G23_47686, NM(83), SITE(58169)), TX(770)); !t90042 ? Value(t90042) : get(G23_47686, NM(1934), SITE(58170)); }); !truthy(t90043) ? t90043 : Value((equal(id_47683, TX(1567)) || equal(id_47683, TX(3020)))); }); !truthy(t90044) ? t90044 : ACTS3_47685; }))) {
return f6145(c2_47684, id_47683, ACTS3_47685);
}
return null;
}
// down3 178602
Value f6120(Value c2_47688, Value what_47689) { Globals& G = *now_; 
const Value t90045 = c2_47688; needObject(t90045); Value G23_47690 = get(t90045, NM(678), SITE(58171)); Value up6_47691 = ({ const Value t90046[] = {G23_47690}; call(G.heightFor_6094, undefined, t90046, uint32_t(1)); }); Value X_47692 = ({ const Value t90047[] = {get(G23_47690, NM(488), SITE(58172)), Value((num(get(G23_47690, NM(186), SITE(58173))) - 1.1)), add(get(G23_47690, NM(186), SITE(58174)), Value(1.1))}; call(G.clamp48_6087, undefined, t90047, uint32_t(3)); }); double d_47693 = (({ Value t90048 = get(G23_47690, NM(488), SITE(58175)); less(t90048, get(G23_47690, NM(186), SITE(58176)), 1); }) ? (-1.0) : 1.0); double y02_47694 = (num(add(up6_47691, get(G23_47690, NM(813), SITE(58177)))) - 0.03); double y12_47695 = 0.19; Value x_47696 = add(X_47692, Value((d_47693 * 0.66))); bool clu_47697 = equal(what_47689, TX(3007)); double s2_47698 = (equal(what_47689, TX(3006)) ? 1.0 : 0.0);
return made(SHAPE(1005), {what_47689, listed({add(X_47692, Value((d_47693 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t90049 = get(c2_47688, NM(1481), SITE(58178)); truthy(t90049) ? t90049 : get(c2_47688, NM(425), SITE(58179)); }), what_47689})}), listed({listed({Value(0.02), TX(4242)}), listed({Value(0.92), TX(4243), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(622)}), listed({Value(3.8), TX(622)}), listed({Value(4.22), TX(4242)})}), Value(function(w6121, "at", 1, {Value(y02_47694), Value(y12_47695), c2_47688, x_47696, Value(d_47693), X_47692, up6_47691, G23_47690, Value(clu_47697)}, 0))});
}
// view 178649
Value w6133(const Call& c) { (void)c;   const double cut3_47728 = num(c.fn->held_()[0]); const Value ex_47729 = c.fn->held_()[1]; const double d_47730 = num(c.fn->held_()[2]); const Value a2_47725 = c.fn->held_()[3];  Value t_47733 = c[0]; 
return (less(t_47733, Value(cut3_47728), 0) ? listed({add(ex_47729, Value((d_47730 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t90111 = a2_47725; ({ const Value t90112[] = {t_47733}; invoke(t90111, NM(545), SITE(58208), t90112, uint32_t(1)); }); }));
}
// function 179012
Value w6164(const Call& c) { (void)c;   const Value f3_47863 = c.fn->held_()[0]; const double rot_47864 = num(c.fn->held_()[1]); const double sc_47865 = num(c.fn->held_()[2]);  Value p2_47866 = c[0]; 
return ({ const Value t90394 = p2_47866; ({ const Value t90395[] = {Value(0.0), Value(0.0), f3_47863, Value(rot_47864), Value(sc_47865)}; invoke(t90394, NM(638), SITE(58356), t90395, uint32_t(5)); }); });
}
// hang3 179024
Value f6169(Value id_47876, Value f3_47877, Value p_47827, Value X_47822, Value B14_47826, Value k_47821, Value P15_47819) { 
Value q3_47878 = f6168(id_47876, P15_47819);
if (truthy(q3_47878)) {
(void)({ const Value t90410 = p_47827; ({ const Value t90411[] = {({ const Value t90412[] = {get(q3_47878, NM(7), SITE(58363))}; call(X_47822, undefined, t90412, uint32_t(1)); }), Value((num(B14_47826) - (num(get(q3_47878, NM(8), SITE(58364))) * num(k_47821)))), f3_47877}; invoke(t90410, NM(81), SITE(58365), t90411, uint32_t(3)); }); });
}
return undefined;
}
// function 179137
Value w6187(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47820 = c.fn->held_()[0];  Value p2_47921 = c[0]; 
return ({ const Value t90582[] = {p2_47921, made(SHAPE(1019), {get(s2_47820, NM(167), SITE(58445))})}; call(G.under9_6130, undefined, t90582, uint32_t(2)); });
}
// still11 180565
Value f6279(Value x_48253, Value V5_48254, Value P15_48255, Value s2_48256, Value shop2_48257) { Globals& G = *now_; 
if (truthy(get(P15_48255, NM(143), SITE(58930)))) {
return f6234(x_48253, V5_48254, P15_48255, s2_48256);
}
const Value t91549 = V5_48254; needObject(t91549); Value k_48258 = get(t91549, NM(152), SITE(58931)); Value X_48259 = get(t91549, NM(481), SITE(58932)); Value g_48260 = get(t91549, NM(8), SITE(58933)); Value w_48261 = get(t91549, NM(4), SITE(58934)); Value h4_48262 = get(t91549, NM(140), SITE(58935)); Value B14_48263 = get(V5_48254, NM(456), SITE(58936)); Value p_48264 = ({ const Value t91550[] = {x_48253, k_48258}; construct(G.Pen2_2429, t91550, uint32_t(2)); }); Value R6_48265 = ({ const Value t91551[] = {Value(41.0)}; call(G.rng5_6196, undefined, t91551, uint32_t(1)); }); Value H7_48266 = get(P15_48255, NM(552), SITE(58937)); double top3_48267 = (num(B14_48263) - (G.HIGH10_6198 * num(k_48258))); double y02_48268 = Jmax(0.0, top3_48267);
Value G23_48269 = undefined;
(void)({ const Value t91552 = TX(4499); set(x_48253, NM(27), t91552, SITE(58938)); t91552; });
(void)({ const Value t91553 = x_48253; ({ const Value t91554[] = {Value(0.0), Value(y02_48268), w_48261, Value((num(B14_48263) - y02_48268))}; invoke(t91553, NM(46), SITE(58939), t91554, uint32_t(4)); }); });
double bh_48270 = (0.2 * num(k_48258)); double bw_48271 = (0.4 * num(k_48258));
{ double r4_48275 = 0.0;
for (; ({ double t91556 = (r4_48275 * bh_48270); (t91556 < (num(B14_48263) - y02_48268)); }); (r4_48275 = (r4_48275 + 1.0))) {
{ double q2_48276 = (-1.0);
for (; ({ double t91558 = (q2_48276 * bw_48271); less(Value(t91558), add(w_48261, Value(bw_48271)), 0); }); (q2_48276 = (q2_48276 + 1.0))) {
{
double a2_48277 = ({ double t91559 = (q2_48276 * bw_48271); (t91559 + (truthy(double(i32(r4_48275) & i32(1.0))) ? (bw_48271 / 2.0) : 0.0)); }); double b_48278 = (num(B14_48263) - ((r4_48275 + 1.0) * bh_48270)); Value u_48279 = call(R6_48265, undefined, nullptr, uint32_t(0)); bool hi_48280 = ((((r4_48275 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t91560 = (r4_48275 * 7.0); (t91560 + (q2_48276 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t91561 = (hi_48280 ? glue({TX(470), Value(double(i32((128.0 + (num(u_48279) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((125.0 + (num(u_48279) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((118.0 + (num(u_48279) * 14.0))) | i32(0.0))), TX(22)}) : glue({TX(470), Value(double(i32((184.0 + (num(u_48279) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((182.0 + (num(u_48279) * 13.0))) | i32(0.0))), TX(1), Value(double(i32((170.0 + (num(u_48279) * 14.0))) | i32(0.0))), TX(22)})); set(x_48253, NM(27), t91561, SITE(58940)); t91561; });
(void)({ const Value t91562 = x_48253; ({ const Value t91563[] = {Value((a2_48277 + 0.6)), Value((b_48278 + 0.6)), Value((bw_48271 - 1.2)), Value((bh_48270 - 1.2))}; invoke(t91562, NM(46), SITE(58941), t91563, uint32_t(4)); }); });
}
} }
} }
(void)(G23_48269 = ({ const Value t91564 = x_48253; ({ const Value t91565[] = {Value(0.0), Value(y02_48268), Value(0.0), B14_48263}; invoke(t91564, NM(301), SITE(58942), t91565, uint32_t(4)); }); }));
(void)({ const Value t91566 = G23_48269; ({ const Value t91567[] = {Value(0.0), TX(4500)}; invoke(t91566, NM(45), SITE(58943), t91567, uint32_t(2)); }); });
(void)({ const Value t91568 = G23_48269; ({ const Value t91569[] = {Value(0.35), TX(4501)}; invoke(t91568, NM(45), SITE(58944), t91569, uint32_t(2)); }); });
(void)({ const Value t91570 = G23_48269; ({ const Value t91571[] = {Value(0.8), TX(4502)}; invoke(t91570, NM(45), SITE(58945), t91571, uint32_t(2)); }); });
(void)({ const Value t91572 = G23_48269; ({ const Value t91573[] = {Value(1.0), TX(1789)}; invoke(t91572, NM(45), SITE(58946), t91573, uint32_t(2)); }); });
(void)({ const Value t91574 = G23_48269; set(x_48253, NM(27), t91574, SITE(58947)); t91574; });
(void)({ const Value t91575 = x_48253; ({ const Value t91576[] = {Value(0.0), Value(y02_48268), w_48261, Value((num(B14_48263) - y02_48268))}; invoke(t91575, NM(46), SITE(58948), t91576, uint32_t(4)); }); });
if (!truthy(({ const Value t91577[] = {H7_48266, TX(4503)}; call(G.has9_6206, undefined, t91577, uint32_t(2)); }))) {
{
(void)(G23_48269 = ({ const Value t91578 = x_48253; ({ const Value t91579[] = {({ const Value t91580[] = {get(P15_48255, NM(133), SITE(58949))}; call(X_48259, undefined, t91580, uint32_t(1)); }), Value((num(B14_48263) - (2.1 * num(k_48258)))), Value((0.1 * num(k_48258))), ({ const Value t91581[] = {get(P15_48255, NM(133), SITE(58950))}; call(X_48259, undefined, t91581, uint32_t(1)); }), Value((num(B14_48263) - (1.6 * num(k_48258)))), Value((4.2 * num(k_48258)))}; invoke(t91578, NM(44), SITE(58951), t91579, uint32_t(6)); }); }));
(void)({ const Value t91582 = G23_48269; ({ const Value t91583[] = {Value(0.0), TX(4504)}; invoke(t91582, NM(45), SITE(58952), t91583, uint32_t(2)); }); });
(void)({ const Value t91584 = G23_48269; ({ const Value t91585[] = {Value(1.0), TX(4505)}; invoke(t91584, NM(45), SITE(58953), t91585, uint32_t(2)); }); });
(void)({ const Value t91586 = G23_48269; set(x_48253, NM(27), t91586, SITE(58954)); t91586; });
(void)({ const Value t91587 = x_48253; ({ const Value t91588[] = {Value(0.0), Value(y02_48268), w_48261, Value((num(B14_48263) - y02_48268))}; invoke(t91587, NM(46), SITE(58955), t91588, uint32_t(4)); }); });
}
}
if ((top3_48267 > 0.0)) {
{
(void)({ const Value t91589 = TX(4506); set(x_48253, NM(27), t91589, SITE(58956)); t91589; });
(void)({ const Value t91590 = x_48253; ({ const Value t91591[] = {Value(0.0), Value(0.0), w_48261, Value(top3_48267)}; invoke(t91590, NM(46), SITE(58957), t91591, uint32_t(4)); }); });
(void)({ const Value t91592 = p_48264; ({ const Value t91593[] = {Value(0.0), Value(top3_48267), Value(function(w6280, "", 1, {w_48261, k_48258, Value(top3_48267), X_48259, P15_48255}, 2))}; invoke(t91592, NM(81), SITE(58958), t91593, uint32_t(3)); }); });
(void)({ const Value t91594 = p_48264; ({ const Value t91595[] = {({ const Value t91596[] = {get(P15_48255, NM(186), SITE(58959))}; call(X_48259, undefined, t91596, uint32_t(1)); }), Value((top3_48267 + (0.02 * num(k_48258)))), Value(function(w6281, "", 1, {Value(top3_48267), k_48258, s2_48256}, 2))}; invoke(t91594, NM(81), SITE(58960), t91595, uint32_t(3)); }); });
}
}
(void)({ const Value t91597 = p_48264; ({ const Value t91598[] = {Value(0.0), Value(top3_48267), Value(function(w6285, "", 1, {w_48261, k_48258, X_48259, P15_48255}, 2))}; invoke(t91597, NM(81), SITE(58961), t91598, uint32_t(3)); }); });
(void)(G23_48269 = ({ const Value t91599 = x_48253; ({ const Value t91600[] = {Value(0.0), B14_48263, Value(0.0), g_48260}; invoke(t91599, NM(301), SITE(58962), t91600, uint32_t(4)); }); }));
(void)({ const Value t91601 = G23_48269; ({ const Value t91602[] = {Value(0.0), TX(4507)}; invoke(t91601, NM(45), SITE(58963), t91602, uint32_t(2)); }); });
(void)({ const Value t91603 = G23_48269; ({ const Value t91604[] = {Value(1.0), TX(4508)}; invoke(t91603, NM(45), SITE(58964), t91604, uint32_t(2)); }); });
(void)({ const Value t91605 = G23_48269; set(x_48253, NM(27), t91605, SITE(58965)); t91605; });
(void)({ const Value t91606 = x_48253; ({ const Value t91607[] = {Value(0.0), B14_48263, w_48261, Value((num(g_48260) - num(B14_48263)))}; invoke(t91606, NM(46), SITE(58966), t91607, uint32_t(4)); }); });
(void)({ const Value t91608 = TX(4509); set(x_48253, NM(289), t91608, SITE(58967)); t91608; });
(void)({ const double t91609 = Jmax(1.0, (0.008 * num(k_48258))); set(x_48253, NM(290), Value(t91609), SITE(58968)); t91609; });
(void)({ const Value t91610 = x_48253; invoke(t91610, NM(119), SITE(58969), nullptr, uint32_t(0)); });
(void)({ const Value t91611 = x_48253; ({ const Value t91612[] = {({ const Value t91613[] = {Value((num(get(P15_48255, NM(186), SITE(58970))) - 0.5))}; call(X_48259, undefined, t91613, uint32_t(1)); }), B14_48263}; invoke(t91611, NM(326), SITE(58971), t91612, uint32_t(2)); }); });
(void)({ const Value t91614 = x_48253; ({ const Value t91615[] = {({ const Value t91616[] = {Value((num(get(P15_48255, NM(186), SITE(58972))) - 0.42))}; call(X_48259, undefined, t91616, uint32_t(1)); }), add(B14_48263, Value((0.12 * num(k_48258))))}; invoke(t91614, NM(276), SITE(58973), t91615, uint32_t(2)); }); });
(void)({ const Value t91617 = x_48253; ({ const Value t91618[] = {({ const Value t91619[] = {Value((num(get(P15_48255, NM(186), SITE(58974))) - 0.6))}; call(X_48259, undefined, t91619, uint32_t(1)); }), add(B14_48263, Value((0.24 * num(k_48258))))}; invoke(t91617, NM(276), SITE(58975), t91618, uint32_t(2)); }); });
(void)({ const Value t91620 = x_48253; ({ const Value t91621[] = {({ const Value t91622[] = {Value((num(get(P15_48255, NM(186), SITE(58976))) - 0.5))}; call(X_48259, undefined, t91622, uint32_t(1)); }), g_48260}; invoke(t91620, NM(276), SITE(58977), t91621, uint32_t(2)); }); });
(void)({ const Value t91623 = x_48253; ({ const Value t91624[] = {({ const Value t91625[] = {Value((num(get(P15_48255, NM(186), SITE(58978))) - 0.6))}; call(X_48259, undefined, t91625, uint32_t(1)); }), add(B14_48263, Value((0.24 * num(k_48258))))}; invoke(t91623, NM(326), SITE(58979), t91624, uint32_t(2)); }); });
(void)({ const Value t91626 = x_48253; ({ const Value t91627[] = {({ const Value t91628[] = {Value((num(get(P15_48255, NM(186), SITE(58980))) - 0.95))}; call(X_48259, undefined, t91628, uint32_t(1)); }), add(B14_48263, Value((0.33 * num(k_48258))))}; invoke(t91626, NM(276), SITE(58981), t91627, uint32_t(2)); }); });
(void)({ const Value t91629 = x_48253; invoke(t91629, NM(291), SITE(58982), nullptr, uint32_t(0)); });
(void)({ const Value t91630 = p_48264; ({ const Value t91631[] = {({ const Value t91632[] = {Value((num(get(P15_48255, NM(186), SITE(58983))) - 0.72))}; call(X_48259, undefined, t91632, uint32_t(1)); }), Value((num(g_48260) - (0.12 * num(k_48258)))), Value(function(w6286, "", 1, {}, 2))}; invoke(t91630, NM(81), SITE(58984), t91631, uint32_t(3)); }); });
(void)({ const Value t91633 = TX(4510); set(x_48253, NM(27), t91633, SITE(58985)); t91633; });
for (Walk t91634(listed({listed({add(get(P15_48255, NM(186), SITE(58986)), Value(0.8)), Value(0.2)}), listed({add(get(P15_48255, NM(186), SITE(58987)), Value(1.05)), Value(0.1)}), listed({add(get(P15_48255, NM(117), SITE(58988)), Value(0.2)), Value(0.12)})})); t91634.next();) { const Value t91635 = listOf(t91634.now()); Value a2_48300 = element(t91635, 0.0); Value r4_48301 = element(t91635, 1.0);
{
(void)({ const Value t91636 = x_48253; invoke(t91636, NM(119), SITE(58989), nullptr, uint32_t(0)); });
(void)({ const Value t91637 = x_48253; ({ const Value t91638[] = {({ const Value t91639[] = {a2_48300}; call(X_48259, undefined, t91639, uint32_t(1)); }), Value((num(g_48260) - (0.15 * num(k_48258)))), Value((num(r4_48301) * num(k_48258))), Value((0.035 * num(k_48258))), Value(0.0), Value(0.0), G.TAU75_6188}; invoke(t91637, NM(324), SITE(58990), t91638, uint32_t(7)); }); });
(void)({ const Value t91640 = x_48253; invoke(t91640, NM(204), SITE(58991), nullptr, uint32_t(0)); });
}
}
if (less(get(H7_48266, NM(260), SITE(58992)), Value(40.0), 1)) {
{
(void)({ const Value t91641 = TX(4511); set(x_48253, NM(27), t91641, SITE(58993)); t91641; });
(void)({ const Value t91642 = x_48253; invoke(t91642, NM(119), SITE(58994), nullptr, uint32_t(0)); });
(void)({ const Value t91643 = x_48253; ({ const Value t91644[] = {({ const Value t91645[] = {add(get(P15_48255, NM(186), SITE(58995)), Value(0.9))}; call(X_48259, undefined, t91645, uint32_t(1)); }), Value((num(g_48260) - (0.16 * num(k_48258)))), Value((0.16 * num(k_48258))), Value((0.04 * num(k_48258))), Value(0.1), Value(0.0), G.TAU75_6188}; invoke(t91643, NM(324), SITE(58996), t91644, uint32_t(7)); }); });
(void)({ const Value t91646 = x_48253; invoke(t91646, NM(204), SITE(58997), nullptr, uint32_t(0)); });
}
}
(void)(G23_48269 = ({ const Value t91647 = x_48253; ({ const Value t91648[] = {Value(0.0), g_48260, Value(0.0), h4_48262}; invoke(t91647, NM(301), SITE(58998), t91648, uint32_t(4)); }); }));
(void)({ const Value t91649 = G23_48269; ({ const Value t91650[] = {Value(0.0), TX(4512)}; invoke(t91649, NM(45), SITE(58999), t91650, uint32_t(2)); }); });
(void)({ const Value t91651 = G23_48269; ({ const Value t91652[] = {Value(1.0), TX(4513)}; invoke(t91651, NM(45), SITE(59000), t91652, uint32_t(2)); }); });
(void)({ const Value t91653 = G23_48269; set(x_48253, NM(27), t91653, SITE(59001)); t91653; });
(void)({ const Value t91654 = x_48253; ({ const Value t91655[] = {Value(0.0), g_48260, w_48261, Value((0.12 * num(k_48258)))}; invoke(t91654, NM(46), SITE(59002), t91655, uint32_t(4)); }); });
(void)(G23_48269 = ({ const Value t91656 = x_48253; ({ const Value t91657[] = {Value(0.0), g_48260, Value(0.0), h4_48262}; invoke(t91656, NM(301), SITE(59003), t91657, uint32_t(4)); }); }));
(void)({ const Value t91658 = G23_48269; ({ const Value t91659[] = {Value(0.0), TX(4514)}; invoke(t91658, NM(45), SITE(59004), t91659, uint32_t(2)); }); });
(void)({ const Value t91660 = G23_48269; ({ const Value t91661[] = {Value(1.0), TX(4515)}; invoke(t91660, NM(45), SITE(59005), t91661, uint32_t(2)); }); });
(void)({ const Value t91662 = G23_48269; set(x_48253, NM(27), t91662, SITE(59006)); t91662; });
(void)({ const Value t91663 = x_48253; ({ const Value t91664[] = {Value(0.0), add(g_48260, Value((0.12 * num(k_48258)))), w_48261, h4_48262}; invoke(t91663, NM(46), SITE(59007), t91664, uint32_t(4)); }); });
{ double n3_48302 = double(i32(((num(w_48261) * (num(h4_48262) - num(g_48260))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t91666 = n3_48302; n3_48302 = (t91666 - 1.0); t91666; })); ) {
{
(void)({ const Value t91668 = ({ Value t91667 = listed({TX(4516), TX(4172)}); element(t91667, double(i32(n3_48302) & i32(1.0))); }); set(x_48253, NM(27), t91668, SITE(59008)); t91668; });
(void)({ const Value t91669 = x_48253; ({ const Value t91670[] = {Value((num(call(R6_48265, undefined, nullptr, uint32_t(0))) * num(w_48261))), ({ Value t91672 = add(g_48260, Value((0.13 * num(k_48258)))); add(t91672, Value(({ Value t91671 = call(R6_48265, undefined, nullptr, uint32_t(0)); (num(t91671) * (num(h4_48262) - num(g_48260))); }))); }), Value((1.0 + (num(call(R6_48265, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R6_48265, undefined, nullptr, uint32_t(0)))}; invoke(t91669, NM(46), SITE(59009), t91670, uint32_t(4)); }); });
}
} }
(void)({ const Value t91673 = TX(4517); set(x_48253, NM(27), t91673, SITE(59010)); t91673; });
(void)({ const Value t91674 = x_48253; ({ const Value t91675[] = {Value(0.0), g_48260, w_48261, Value(1.0)}; invoke(t91674, NM(46), SITE(59011), t91675, uint32_t(4)); }); });
(void)({ const Value t91676 = p_48264; ({ const Value t91677[] = {({ const Value t91678[] = {Value((num(get(P15_48255, NM(186), SITE(59012))) - 1.5))}; call(X_48259, undefined, t91678, uint32_t(1)); }), add(g_48260, Value((0.3 * num(k_48258)))), Value(function(w6287, "", 1, {}, 2))}; invoke(t91676, NM(81), SITE(59013), t91677, uint32_t(3)); }); });
(void)({ const Value t91679 = p_48264; ({ const Value t91680[] = {({ const Value t91681[] = {add(get(P15_48255, NM(61), SITE(59014)), Value(0.6))}; call(X_48259, undefined, t91681, uint32_t(1)); }), add(g_48260, Value((0.32 * num(k_48258)))), Value(function(w6288, "", 1, {}, 2))}; invoke(t91679, NM(81), SITE(59015), t91680, uint32_t(3)); }); });
Value sh4_48274 = Value(function(w6291, "sh4", 1, {}, 2));
(void)f6290(TX(4096), Value(function(w6292, "", 1, {}, 2)), p_48264, X_48259, B14_48263, k_48258, P15_48255);
(void)f6290(TX(4097), Value(function(w6293, "", 1, {s2_48256}, 2)), p_48264, X_48259, B14_48263, k_48258, P15_48255);
(void)f6290(TX(567), sh4_48274, p_48264, X_48259, B14_48263, k_48258, P15_48255);
(void)({ const Value t91684 = ({ const Value t91682 = get(H7_48266, NM(1485), SITE(59016)); ({ const Value t91683[] = {Value((-2.0))}; invoke(t91682, NM(74), SITE(59017), t91683, uint32_t(1)); }); }); ({ const Value t91685[] = {Value(function(w6295, "", 2, {p_48264, X_48259, B14_48263, k_48258, P15_48255}, 2))}; invoke(t91684, NM(21), SITE(59018), t91685, uint32_t(1)); }); });
{ Box* n3_48316 = box(Value(0.0));
for (bool t91686 = false;; t91686 = true) { if (t91686) { n3_48316 = box(n3_48316->v); (n3_48316->v = Value((num(n3_48316->v) + 1.0)));
 } if (!less(n3_48316->v, Value(5.0), 0)) break;
(void)({ Value t91687 = add(TX(1078), n3_48316->v); f6290(t91687, Value(function(w6296, "", 1, {H7_48266, Value(reinterpret_cast<uint64_t>(n3_48316), 0)}, 2)), p_48264, X_48259, B14_48263, k_48258, P15_48255); });
} }
if (!truthy(get(H7_48266, NM(2294), SITE(59019)))) {
(void)({ const Value t91688 = p_48264; ({ const Value t91689[] = {({ const Value t91690[] = {add(get(get(get(P15_48255, NM(81), SITE(59020)), NM(1090), SITE(59021)), NM(7), SITE(59022)), Value(1.18))}; call(X_48259, undefined, t91690, uint32_t(1)); }), Value((num(B14_48263) - (1.93 * num(k_48258)))), Value(function(w6298, "", 1, {}, 2))}; invoke(t91688, NM(81), SITE(59023), t91689, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H7_48266, NM(1485), SITE(59024)), SITE(59025)))) {
(void)({ const Value t91691 = p_48264; ({ const Value t91692[] = {({ const Value t91693[] = {add(get(get(get(P15_48255, NM(81), SITE(59026)), NM(1090), SITE(59027)), NM(7), SITE(59028)), Value(0.16))}; call(X_48259, undefined, t91693, uint32_t(1)); }), Value((num(B14_48263) - (1.93 * num(k_48258)))), Value(function(w6299, "", 1, {}, 2))}; invoke(t91691, NM(81), SITE(59029), t91692, uint32_t(3)); }); });
}
(void)f6290(TX(4105), sh4_48274, p_48264, X_48259, B14_48263, k_48258, P15_48255);
(void)f6290(TX(528), Value(function(w6300, "", 1, {}, 2)), p_48264, X_48259, B14_48263, k_48258, P15_48255);
(void)f6290(TX(2775), Value(function(w6301, "", 1, {}, 2)), p_48264, X_48259, B14_48263, k_48258, P15_48255);
(void)f6290(TX(4255), Value(function(w6302, "", 1, {}, 2)), p_48264, X_48259, B14_48263, k_48258, P15_48255);
(void)f6290(TX(4491), Value(function(w6304, "", 1, {H7_48266}, 2)), p_48264, X_48259, B14_48263, k_48258, P15_48255);
(void)f6290(TX(3025), Value(function(w6305, "", 1, {H7_48266}, 2)), p_48264, X_48259, B14_48263, k_48258, P15_48255);
(void)f6290(TX(3360), Value(function(w6306, "", 1, {}, 2)), p_48264, X_48259, B14_48263, k_48258, P15_48255);
(void)f6290(TX(1372), Value(function(w6307, "", 1, {H7_48266}, 2)), p_48264, X_48259, B14_48263, k_48258, P15_48255);
(void)f6290(TX(2021), Value(function(w6308, "", 1, {H7_48266}, 2)), p_48264, X_48259, B14_48263, k_48258, P15_48255);
(void)f6290(TX(4489), Value(function(w6309, "", 1, {}, 2)), p_48264, X_48259, B14_48263, k_48258, P15_48255);
(void)f6290(TX(4091), G.vice_2459, p_48264, X_48259, B14_48263, k_48258, P15_48255);
(void)f6290(TX(4490), Value(function(w6310, "", 1, {H7_48266}, 2)), p_48264, X_48259, B14_48263, k_48258, P15_48255);
(void)f6290(TX(4493), Value(function(w6322, "", 1, {}, 2)), p_48264, X_48259, B14_48263, k_48258, P15_48255);
(void)f6290(TX(53), Value(function(w6323, "", 1, {s2_48256, H7_48266}, 2)), p_48264, X_48259, B14_48263, k_48258, P15_48255);
(void)f6290(TX(71), Value(function(w6326, "", 1, {s2_48256}, 2)), p_48264, X_48259, B14_48263, k_48258, P15_48255);
(void)f6290(TX(1582), Value(function(w6329, "", 1, {}, 2)), p_48264, X_48259, B14_48263, k_48258, P15_48255);
(void)f6290(TX(4210), G.chest2_6212, p_48264, X_48259, B14_48263, k_48258, P15_48255);
if (truthy(f6289(TX(4090), P15_48255))) {
(void)f6290(TX(4090), Value(function(w6331, "", 1, {}, 2)), p_48264, X_48259, B14_48263, k_48258, P15_48255);
}
if (truthy(({ const Value t91694[] = {H7_48266, TX(2345)}; call(G.has9_6206, undefined, t91694, uint32_t(2)); }))) {
(void)({ const Value t91695 = p_48264; ({ const Value t91696[] = {({ const Value t91697[] = {Value((num(get(P15_48255, NM(117), SITE(59030))) - 0.02))}; call(X_48259, undefined, t91697, uint32_t(1)); }), B14_48263, Value(function(w6332, "", 1, {}, 2))}; invoke(t91695, NM(81), SITE(59031), t91696, uint32_t(3)); }); });
} else {
(void)({ const Value t91698 = p_48264; ({ const Value t91699[] = {({ const Value t91700[] = {add(get(P15_48255, NM(117), SITE(59032)), Value(0.02))}; call(X_48259, undefined, t91700, uint32_t(1)); }), Value((num(B14_48263) - (1.18 * num(k_48258)))), Value(function(w6334, "", 1, {}, 2))}; invoke(t91698, NM(81), SITE(59033), t91699, uint32_t(3)); }); });
}
return undefined;
}
Value w6279(const Call& c) { (void)c;  return Value(f6279(c[0], c[1], c[2], c[3], c[4])); }
// function 181107
Value w6344(const Call& c) { (void)c;   const Value t_48392 = c.fn->held_()[0];  Value p2_48407 = c[0]; 
(void)({ const Value t92116 = p2_48407; ({ const Value t92117[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t92116, NM(239), SITE(59263), t92117, uint32_t(3)); }); });
(void)({ const Value t92118 = p2_48407; ({ const Value t92119[] = {TX(4640), TX(4641)}; invoke(t92118, NM(473), SITE(59264), t92119, uint32_t(2)); }); });
{ double n3_48408 = 0.0;
for (; (n3_48408 < 12.0); (n3_48408 = (n3_48408 + 1.0))) {
{
double q2_48409 = (M_PI * (0.12 + (n3_48408 * 0.066)));
(void)({ const Value t92121 = p2_48407; ({ const Value t92122[] = {listed({listed({Value((std::cos(q2_48409) * 0.08)), Value((0.02 + (std::sin(q2_48409) * 0.08)))}), listed({Value((std::cos(q2_48409) * 0.115)), Value((0.02 + (std::sin(q2_48409) * 0.115)))})}), TX(4642), Value(0.006)}; invoke(t92121, NM(117), SITE(59265), t92122, uint32_t(3)); }); });
}
} }
(void)({ const Value t92123 = p2_48407; ({ const Value t92124[] = {Value(0.12), Value(0.022), Value(0.009), TX(4643), Value(0.0)}; invoke(t92123, NM(171), SITE(59266), t92124, uint32_t(5)); }); });
(void)({ const Value t92125 = p2_48407; ({ const Value t92126[] = {Value(0.085), Value(0.045), Value(0.005), TX(4643), Value(0.0)}; invoke(t92125, NM(171), SITE(59267), t92126, uint32_t(5)); }); });
for (Walk t92127(listed({Value((-0.05)), Value(0.04)})); t92127.next();) { Value d_48410 = t92127.now();
(void)({ const Value t92128 = p2_48407; ({ const Value t92129[] = {listed({listed({d_48410, Value(0.012)}), listed({add(d_48410, Value((0.015 * std::sin(({ double t92130 = (num(t_48392) * 9.0); (t92130 + (num(d_48410) * 50.0)); }))))), Value(0.0)})}), TX(4644), Value(0.01)}; invoke(t92128, NM(117), SITE(59268), t92129, uint32_t(3)); }); });
}
return undefined;
}
// shedV10 181844
Value w6362(const Call& c) { Globals& G = *now_; (void)c;     const Value t92289 = c[0]; needObject(t92289); Value P15_48487 = get(t92289, NM(892), SITE(59339)); 
Value X_48488 = get(P15_48487, NM(186), SITE(59340)); Value r4_48489 = ({ const Value t92290[] = {TX(3052), add(X_48488, Value(1.05))}; construct(G.Way2_6083, t92290, uint32_t(2)); }); Value z_48490 = ({ const Value t92291[] = {TX(3071), Value((num(X_48488) - 0.98))}; construct(G.Way2_6083, t92291, uint32_t(2)); }); Value y_48491 = ({ const Value t92292[] = {TX(3155), Value((num(X_48488) - 2.5))}; construct(G.Way2_6083, t92292, uint32_t(2)); });
(void)({ const Value t92303 = ({ const Value t92301 = ({ const Value t92299 = ({ const Value t92297 = ({ const Value t92295 = ({ const Value t92293 = r4_48489; ({ const Value t92294[] = {Value((-1.0))}; invoke(t92293, NM(169), SITE(59341), t92294, uint32_t(1)); }); }); ({ const Value t92296[] = {TX(1213), Value(2.7)}; invoke(t92295, NM(1140), SITE(59342), t92296, uint32_t(2)); }); }); ({ const Value t92298[] = {TX(4244), Value(1.2), made(SHAPE(1041), {made(SHAPE(1042), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92297, NM(1140), SITE(59343), t92298, uint32_t(3)); }); }); ({ const Value t92300[] = {TX(1379), Value(9.0)}; invoke(t92299, NM(1140), SITE(59344), t92300, uint32_t(2)); }); }); ({ const Value t92302[] = {TX(509), Value(9.0)}; invoke(t92301, NM(1140), SITE(59345), t92302, uint32_t(2)); }); }); invoke(t92303, NM(101), SITE(59346), nullptr, uint32_t(0)); });
(void)({ const Value t92314 = ({ const Value t92312 = ({ const Value t92310 = ({ const Value t92308 = ({ const Value t92306 = ({ const Value t92304 = z_48490; ({ const Value t92305[] = {Value((-1.0))}; invoke(t92304, NM(169), SITE(59347), t92305, uint32_t(1)); }); }); ({ const Value t92307[] = {TX(635), Value(2.4)}; invoke(t92306, NM(1140), SITE(59348), t92307, uint32_t(2)); }); }); ({ const Value t92309[] = {Value(1.0)}; invoke(t92308, NM(169), SITE(59349), t92309, uint32_t(1)); }); }); ({ const Value t92311[] = {TX(286), Value(2.2)}; invoke(t92310, NM(1140), SITE(59350), t92311, uint32_t(2)); }); }); ({ const Value t92313[] = {TX(929), Value(40.0)}; invoke(t92312, NM(1140), SITE(59351), t92313, uint32_t(2)); }); }); invoke(t92314, NM(101), SITE(59352), nullptr, uint32_t(0)); });
(void)({ const Value t92323 = ({ const Value t92321 = ({ const Value t92319 = ({ const Value t92317 = ({ const Value t92315 = y_48491; ({ const Value t92316[] = {Value((num(X_48488) - 1.86)), Value(0.9)}; invoke(t92315, NM(1136), SITE(59353), t92316, uint32_t(2)); }); }); ({ const Value t92318[] = {Value(1.0)}; invoke(t92317, NM(169), SITE(59354), t92318, uint32_t(1)); }); }); ({ const Value t92320[] = {TX(1213), Value(5.4)}; invoke(t92319, NM(1140), SITE(59355), t92320, uint32_t(2)); }); }); ({ const Value t92322[] = {TX(4670), Value(40.0)}; invoke(t92321, NM(1140), SITE(59356), t92322, uint32_t(2)); }); }); invoke(t92323, NM(101), SITE(59357), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w6363, "view", 1, {X_48488}, 2)), listed({listed({Value(0.2), TX(3071), TX(4671)}), listed({Value(4.0), TX(3071), TX(4672)}), listed({Value(8.1), TX(3052), TX(4673)}), listed({Value(13.3), TX(3071), TX(4674)})}), listed({listed({Value(2.87), TX(1081), Value(5.0)}), listed({Value(10.9), TX(1444)})}), Value(function(w6364, "at", 1, {z_48490, r4_48489, y_48491, X_48488}, 0))});
}
// leaves4 182169
Value f6449(Value c2_48727, Value d_48728) { 
const Value t92816 = c2_48727; needObject(t92816); Value P15_48729 = get(t92816, NM(892), SITE(59659)); Value G23_48730 = get(t92816, NM(678), SITE(59660)); Value X_48731 = add(get(G23_48730, NM(166), SITE(59661)), Value(0.42)); double t0_48732 = 5.0; double t1_48733 = 5.55; double len3_48734 = 15.0; double x02_48735 = (num(get(G23_48730, NM(394), SITE(59662))) - 0.3); double mid6_48736 = (num(add(add(Value((num(get(G23_48730, NM(394), SITE(59663))) - 1.2)), X_48731), Value(1.1))) / 2.0);
return made(SHAPE(1052), {Value(len3_48734), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len3_48734 - 0.1)), Value(function(w6450, "view", 1, {Value(mid6_48736), G23_48730}, 2)), listed({listed({Value(1.4), TX(3052), TX(4707)}), listed({Value(9.4), TX(3052), TX(4708)})}), listed({listed({Value(0.8), TX(4709), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4709), Value(0.0), Value(0.3)}), listed({Value((t0_48732 - 0.5)), TX(4710), Value(4.0), Value(0.4), Value((t0_48732 - 0.2))}), listed({Value(t0_48732), TX(268), Value(5.0), Value(0.3)}), listed({Value(t1_48733), TX(4711), Value(4.0), Value(0.7)}), listed({Value((t1_48733 + 0.02)), TX(4247), Value(2.0), Value(0.7)})}), Value(function(w6451, "at", 1, {Value(t0_48732), Value(t1_48733), X_48731, d_48728, G23_48730, Value(x02_48735)}, 0))});
}
Value w6449(const Call& c) { (void)c;  return Value(f6449(c[0], c[1])); }
// push 182276
Value f6491(Value t_48855, double hit3_48849) { Globals& G = *now_; 
return (less(t_48855, Value(hit3_48849), 0) ? Value(0.0) : ({ const Value t93034[] = {Value(((f6490(t_48855, hit3_48849) * 1.6) + 0.05))}; call(G.clamp52_6238, undefined, t93034, uint32_t(1)); }));
}
// function 185550
Value w6716(const Call& c) { (void)c;   const Value q2_49786 = c.fn->held_()[0];  Value o2_49790 = c[0]; 
return Value(({ Value t94770 = get(o2_49790, NM(80), SITE(60968)); equal(t94770, get(q2_49786, NM(80), SITE(60969))); }));
}
// start2 185589
Value f6721(Value c2_49796, Value d_49797) { Globals& G = *now_; 
Value a2_49798 = f6649(TX(3020), ({ Obj* t94775 = object(8); copyInto(t94775, c2_49796); t94775->put(NM(425), ({ const Value t94776[] = {get(d_49797, NM(647), SITE(60978))}; call(G.HOST_6373, undefined, t94776, uint32_t(1)); })); t94775->put(NM(647), get(d_49797, NM(647), SITE(60979))); t94775->put(NM(1232), get(d_49797, NM(1232), SITE(60980))); t94775->put(NM(2432), get(d_49797, NM(2432), SITE(60981))); t94775->put(NM(2433), get(d_49797, NM(2433), SITE(60982))); t94775->put(NM(295), Value(1.0)); t94775->put(NM(1520), get(d_49797, NM(1520), SITE(60983))); Value{t94775}; })); Value said2_49799 = Value(object());
return ({ Obj* t94777 = object(4); copyInto(t94777, a2_49798); t94777->put(NM(1520), get(d_49797, NM(1520), SITE(60984))); t94777->put(NM(210), ({ const Value t94780 = ({ const Value t94778 = get(a2_49798, NM(210), SITE(60985)); ({ const Value t94779[] = {Value(function(w6722, "", 1, {said2_49799, d_49797}, 2))}; invoke(t94778, NM(16), SITE(60986), t94779, uint32_t(1)); }); }); ({ const Value t94781[] = {Value(function(w6724, "", 1, {d_49797}, 2))}; invoke(t94780, NM(70), SITE(60987), t94781, uint32_t(1)); }); })); t94777->put(NM(1159), Value((num(get(a2_49798, NM(85), SITE(60988))) - 0.05))); Value{t94777}; });
}
// function 197434
Value w6892(const Call& c) { (void)c;   const Value h4_50410 = c.fn->held_()[0];  Value c3_50415 = c[0]; Value k_50416 = c[1]; 
if (truthy(c3_50415)) {
{
(void)({ const Value t96696 = c3_50415; put(get(h4_50410, NM(1000), SITE(62809)), k_50416, t96696); t96696; });
(void)({ const Value t96697 = global(NM(50), SITE(62810)); ({ const Value t96698[] = {({ Value t96699 = get(get(h4_50410, NM(219), SITE(62811)), NM(1567), SITE(62812)); element(t96699, add(k_50416, Value(1.0))); }), made(SHAPE(1237), {c3_50415, get(c3_50415, NM(186), SITE(62813))})}; invoke(t96697, NM(55), SITE(62814), t96698, uint32_t(2)); }); });
}
}
return undefined;
}
// function 562
Value w7012(const Call& c) { (void)c;     Value c2_50768 = c[0]; 
return made(SHAPE(1035), {c2_50768});
}
// figure 894
Value w7064(const Call& c) { Globals& G = *now_; (void)c;     Value x_50959 = c[0]; const Value t98936 = listOf(c[1]); Value name_50960 = element(t98936, 0.0); Value text2_50961 = element(t98936, 1.0); Value unit5_50962 = element(t98936, 2.0); Value c2_50963 = element(t98936, 3.0); Value most2_50964 = element(t98936, 4.0); Value l_50965 = c[2]; Value y_50966 = c[3]; Value t98937 = c[4]; if (t98937.undef()) t98937 = Value(19.0); Value fz_50967 = t98937; Value t98938 = c[5]; if (t98938.undef()) t98938 = TX(2923); Value grey2_50968 = t98938; 
(void)({ const Value t98939[] = {x_50959, name_50960, l_50965, Value(((num(y_50966) - (num(fz_50967) * 0.8)) - 3.5)), Value(12.0), grey2_50968}; call(G.label_60, undefined, t98939, uint32_t(6)); });
(void)({ const Value t98941 = ({ const Value t98940[] = {fz_50967, Value(600.0)}; call(G.F_31, undefined, t98940, uint32_t(2)); }); set(x_50959, NM(26), t98941, SITE(65159)); t98941; });
Value n3_50969 = get(({ const Value t98942 = x_50959; ({ const Value t98943[] = {TX(10)}; invoke(t98942, NM(28), SITE(65160), t98943, uint32_t(1)); }); }), NM(29), SITE(65161)); Value W9_50970 = ({ const Value t98946 = ({ Arr* t98944 = array(1); spread(t98944, Value(toStr(({ const Value t98945 = most2_50964; !t98945.none() ? t98945 : text2_50961; })))); Value{t98944}; }); ({ const Value t98947[] = {Value(function(w7065, "", 2, {n3_50969, x_50959}, 2)), Value(0.0)}; invoke(t98946, NM(132), SITE(65162), t98947, uint32_t(2)); }); });
(void)({ Value t98950 = add(l_50965, W9_50970); Value t98951 = ({ const Value t98948[] = {fz_50967, Value(600.0)}; call(G.F_31, undefined, t98948, uint32_t(2)); }); f4(x_50959, text2_50961, t98950, y_50966, t98951, ({ const Value t98949 = c2_50963; truthy(t98949) ? t98949 : get(G.C_30, NM(39), SITE(65163)); }), undefined); });
if (truthy(unit5_50962)) {
(void)({ const Value t98952[] = {x_50959, unit5_50962, add(add(l_50965, W9_50970), Value(3.0)), y_50966, Value(11.5), grey2_50968}; call(G.label_60, undefined, t98952, uint32_t(6)); });
}
return undefined;
}
// function 992
Value w7093(const Call& c) { (void)c;   const Value k_51070 = c.fn->held_()[0];  Value c2_51071 = c[0]; 
return Value(equal(get(c2_51071, NM(152), SITE(65479)), k_51070));
}
// function 1135
Value w7113(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51124 = c.fn->held_()[0]; const Value cw_51130 = c.fn->held_()[1]; const double ch2_51131 = num(c.fn->held_()[2]); const Value row9_51129 = c.fn->held_()[3]; const Value h4_51127 = c.fn->held_()[4]; const double L5_51128 = num(c.fn->held_()[5]); const Value w_51126 = c.fn->held_()[6]; const double y02_51132 = num(c.fn->held_()[7]);  Value c2_51158 = c[0]; Value i_51159 = c[1]; 
if (!truthy(({ const Value t99346 = G.RUN_91; ({ const Value t99347[] = {element(c2_51158, 0.0)}; invoke(t99346, NM(443), SITE(65577), t99347, uint32_t(1)); }); }))) {
{
const Value t99348 = listOf(f7107(i_51159, row9_51129, cw_51130, h4_51127, ch2_51131, L5_51128, w_51126, y02_51132)); Value px3_51160 = element(t99348, 0.0); Value py2_51161 = element(t99348, 1.0);
(void)({ const Value t99349 = x_51124; ({ const Value t99350[] = {Value((num(px3_51160) - 2.0)), py2_51161, add(cw_51130, Value(4.0)), Value(ch2_51131)}; invoke(t99349, NM(46), SITE(65578), t99350, uint32_t(4)); }); });
}
}
return undefined;
}
// clear 1252
Value w7125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t99559(({ Arr* t99560 = array(4); spread(t99560, get(self, NM(112), SITE(65753))); t99560->push(TX(1667)); t99560->push(TX(199)); t99560->push(TX(5385)); Value{t99560}; })); t99559.next();) { Value k_51256 = t99559.now();
(void)({ Value t99563 = get(self, NM(2718), SITE(65756)); ({ const Value t99562 = ({ const Value t99561[] = {get(self, NM(126), SITE(65754))}; construct(global(NM(205), SITE(65755)), t99561, uint32_t(1)); }); put(t99563, k_51256, t99562); t99562; }); });
}
(void)({ const double t99564 = 0.0; set(self, NM(532), Value(t99564), SITE(65757)); t99564; });
return undefined;
}
// function 1408
Value w7152(const Call& c) { (void)c;   const Value d_51364 = c.fn->held_()[0];  Value n22_51365 = c[0]; Value i_51366 = c[1]; 
return Value((((num(n22_51365) * num(element(get(d_51364, NM(0), SITE(65996)), i_51366))) * M_PI) / 30000.0));
}
// live 1737
Value w7190(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51414 = c.fn->held_()[0]; const Value water5_51415 = c.fn->held_()[1]; const Value fuel2_51416 = c.fn->held_()[2]; const Value oilP2_51413 = c.fn->held_()[3]; const Value volt2_51418 = c.fn->held_()[4]; const Value ITAL_51427 = c.fn->held_()[5];  Value p_51600 = c[0]; Value S44_51601 = c[1]; Value D11_51602 = c[2]; Value v_51603 = c[3]; 
Value t_51604 = get(v_51603, NM(174), SITE(66263));
(void)({ const Value t100254 = listed({({ const Value t100249[] = {t_51604}; call(oilT2_51414, undefined, t100249, uint32_t(1)); }), ({ const Value t100250[] = {t_51604}; call(water5_51415, undefined, t100250, uint32_t(1)); }), ({ const Value t100251[] = {t_51604, D11_51602}; call(fuel2_51416, undefined, t100251, uint32_t(2)); }), ({ const Value t100252[] = {t_51604}; call(oilP2_51413, undefined, t100252, uint32_t(1)); }), ({ const Value t100253[] = {t_51604}; call(volt2_51418, undefined, t100253, uint32_t(1)); })}); ({ const Value t100255[] = {Value(function(w7191, "", 2, {p_51600, self}, 2))}; invoke(t100254, NM(21), SITE(66264), t100255, uint32_t(1)); }); });
(void)({ const Value t100256 = p_51600; ({ const Value t100257[] = {get(v_51603, NM(38), SITE(66265)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t100258 = v_51603; ({ const Value t100259[] = {TX(5599), TX(5612)}; invoke(t100258, NM(190), SITE(66266), t100259, uint32_t(2)); }); }), ({ Obj* t100260 = object(2); copyInto(t100260, ITAL_51427); t100260->put(NM(1961), Value(17.0)); Value{t100260}; })}; invoke(t100256, NM(2747), SITE(66267), t100257, uint32_t(6)); }); });
(void)({ const Value t100261 = p_51600; ({ const Value t100262[] = {get(v_51603, NM(1119), SITE(66268)), Value((-28.0)), Value(54.0), Value(14.5), TX(5599), ({ Obj* t100263 = object(2); copyInto(t100263, ITAL_51427); t100263->put(NM(1961), Value(36.0)); Value{t100263}; })}; invoke(t100261, NM(2747), SITE(66269), t100262, uint32_t(6)); }); });
(void)({ const Value t100264 = p_51600; ({ const Value t100265[] = {get(v_51603, NM(2755), SITE(66270)), Value((-28.0)), Value(66.6), Value(6.8), TX(5600), made(SHAPE(1303), {Value(1.0), Value(36.0)})}; invoke(t100264, NM(39), SITE(66271), t100265, uint32_t(6)); }); });
(void)({ const Value t100266 = p_51600; ({ const Value t100267[] = {Value((-40.0)), Value(0.0), ({ const Value t100268 = p_51600; ({ const Value t100269[] = {S44_51601, get(v_51603, NM(0), SITE(66272))}; invoke(t100268, NM(1510), SITE(66273), t100269, uint32_t(2)); }); }), TX(5613), Value(82.0), Value(5.4), TX(5599), Value(18.0)}; invoke(t100266, NM(1520), SITE(66274), t100267, uint32_t(8)); }); });
(void)({ const Value t100270 = p_51600; ({ const Value t100271[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5614)}; invoke(t100270, NM(349), SITE(66275), t100271, uint32_t(4)); }); });
(void)({ const Value t100272 = p_51600; ({ const Value t100273[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5615)}; invoke(t100272, NM(48), SITE(66276), t100273, uint32_t(5)); }); });
return undefined;
}
// max 2657
Value w7258(const Call& c) { (void)c;      
return Value(10000.0);
}
// back 2766
Value w7268(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51424 = c.fn->held_()[0]; const Value figured_51440 = c.fn->held_()[1]; const Value U2_51421 = c.fn->held_()[2]; const Value clk2_51410 = c.fn->held_()[3];  Value p_52150 = c[0]; Value S44_52151 = c[1]; Value D11_52152 = c[2]; 
Value W9_52153 = TX(5528); Value G23_52154 = TX(5937); Value x_52155 = get(p_52150, NM(7), SITE(67138));
(void)({ const Value t101753 = p_52150; ({ const Value t101754[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t101755 = p_52150; ({ const Value t101756[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5823), TX(5790)}; invoke(t101755, NM(335), SITE(67139), t101756, uint32_t(6)); }); })}; invoke(t101753, NM(488), SITE(67140), t101754, uint32_t(6)); }); });
(void)({ const Value t101757 = x_52155; invoke(t101757, NM(35), SITE(67141), nullptr, uint32_t(0)); });
(void)({ const Value t101758 = x_52155; invoke(t101758, NM(119), SITE(67142), nullptr, uint32_t(0)); });
(void)({ const Value t101759 = x_52155; ({ const Value t101760[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t101759, NM(120), SITE(67143), t101760, uint32_t(4)); }); });
(void)({ const Value t101761 = x_52155; invoke(t101761, NM(121), SITE(67144), nullptr, uint32_t(0)); });
{ double i_52162 = 0.0;
for (; (i_52162 < 62.0); (i_52162 = (i_52162 + 1.0))) {
(void)({ const Value t101763 = p_52150; ({ const Value t101764[] = {(truthy(Jmod(i_52162, 2.0)) ? TX(2622) : TX(352)), Value(1.6), Value(((-178.0) + (i_52162 * 5.8))), Value(70.0), Value((((-178.0) + (i_52162 * 5.8)) + 13.0)), Value(98.0)}; invoke(t101763, NM(49), SITE(67145), t101764, uint32_t(6)); }); });
} }
{ double i_52163 = 0.0;
for (; (i_52163 < 62.0); (i_52163 = (i_52163 + 1.0))) {
(void)({ const Value t101766 = p_52150; ({ const Value t101767[] = {TX(4421), Value(1.2), Value(((-165.0) + (i_52163 * 5.8))), Value(70.0), Value(((-178.0) + (i_52163 * 5.8))), Value(98.0)}; invoke(t101766, NM(49), SITE(67146), t101767, uint32_t(6)); }); });
} }
(void)({ const Value t101768 = x_52155; invoke(t101768, NM(40), SITE(67147), nullptr, uint32_t(0)); });
(void)({ const Value t101769 = p_52150; ({ const Value t101770[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5938)}; invoke(t101769, NM(120), SITE(67148), t101770, uint32_t(5)); }); });
(void)({ const Value t101771 = p_52150; ({ const Value t101772[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t101773 = p_52150; ({ const Value t101774[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5939), TX(5724), TX(408)}; invoke(t101773, NM(335), SITE(67149), t101774, uint32_t(7)); }); }), TX(5527), Value(1.4)}; invoke(t101771, NM(509), SITE(67150), t101772, uint32_t(5)); }); });
(void)({ const Value t101775 = p_52150; ({ const Value t101776[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(5522), TX(5517), Value(1.2)}; invoke(t101775, NM(509), SITE(67151), t101776, uint32_t(5)); }); });
for (Walk t101777(listed({get(self, NM(207), SITE(67152)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(329), SITE(67153))})); t101777.next();) { const Value t101778 = listOf(t101777.now()); Value X_52164 = element(t101778, 0.0); Value y_52165 = element(t101778, 1.0); Value r5_52166 = element(t101778, 2.0);
{
(void)({ const Value t101779 = p_52150; ({ const Value t101780[] = {X_52164, y_52165, add(r5_52166, Value(7.0)), TX(5517)}; invoke(t101779, NM(349), SITE(67154), t101780, uint32_t(4)); }); });
(void)({ const Value t101781 = p_52150; ({ const Value t101782[] = {X_52164, y_52165, add(r5_52166, Value(6.0)), Value(1.2), TX(5690)}; invoke(t101781, NM(48), SITE(67155), t101782, uint32_t(5)); }); });
(void)({ const Value t101783 = p_52150; ({ const Value t101784[] = {X_52164, y_52165, add(r5_52166, Value(2.0)), TX(5645), TX(5847)}; invoke(t101783, NM(930), SITE(67156), t101784, uint32_t(5)); }); });
}
}
(void)({ const Value t101785 = p_52150; ({ const Value t101786[] = {S44_52151, Value(72.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W9_52153, W9_52153, G23_52154}), TX(5839)})}; invoke(t101785, NM(2748), SITE(67157), t101786, uint32_t(3)); }); });
(void)({ const Value t101787 = p_52150; ({ const Value t101788[] = {S44_52151, get(S44_52151, NM(24), SITE(67158)), get(S44_52151, NM(130), SITE(67159)), Value(72.5), Value(4.6), TX(5940)}; invoke(t101787, NM(1121), SITE(67160), t101788, uint32_t(6)); }); });
(void)({ const Value t101789 = p_52150; ({ const Value t101790[] = {S44_52151, Value(51.0), Value(13.0), W9_52153, made(SHAPE(1298), {SANS3_51424, TX(5870)})}; invoke(t101789, NM(2749), SITE(67161), t101790, uint32_t(5)); }); });
(void)({ const Value t101791 = p_52150; ({ const Value t101792[] = {TX(5941), Value(0.0), Value(36.0), Value(7.4), W9_52153, made(SHAPE(1301), {Value(40.0)})}; invoke(t101791, NM(440), SITE(67162), t101792, uint32_t(6)); }); });
(void)({ const Value t101793 = p_52150; ({ const Value t101794[] = {add(TX(5534), get(S44_52151, NM(2750), SITE(67163))), Value(0.0), Value(45.0), Value(6.8), W9_52153, made(SHAPE(1301), {Value(40.0)})}; invoke(t101793, NM(440), SITE(67164), t101794, uint32_t(6)); }); });
const Value t101795 = listOf(get(self, NM(329), SITE(67165))); Value a2_52156 = element(t101795, 0.0); Value b_52157 = element(t101795, 1.0); Value r4_52158 = element(t101795, 2.0);
(void)({ const Value t101796[] = {p_52150, a2_52156, b_52157, add(r4_52158, Value(1.0)), Value(200.0), made(SHAPE(1329), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_51424, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_51440, undefined, t101796, uint32_t(6)); });
(void)({ const Value t101797 = p_52150; ({ const Value t101798[] = {get(U2_51421, NM(126), SITE(67166)), a2_52156, Value((num(b_52157) - 16.0)), Value(6.8), W9_52153, made(SHAPE(1301), {Value(34.0)})}; invoke(t101797, NM(440), SITE(67167), t101798, uint32_t(6)); }); });
const Value t101799 = listOf(get(self, NM(207), SITE(67168))); Value l_52159 = element(t101799, 0.0); Value m3_52160 = element(t101799, 1.0); Value q2_52161 = element(t101799, 2.0);
{ double k_52167 = 0.0;
for (; (k_52167 <= 8.0); (k_52167 = (k_52167 + 1.0))) {
{
Value w_52168 = ({ const Value t101801[] = {Value((218.0 - (9.5 * k_52167)))}; call(clk2_51410, undefined, t101801, uint32_t(1)); }); double c2_52169 = std::cos(num(w_52168)); double s2_52170 = std::sin(num(w_52168)); bool e_52171 = (Jmod(k_52167, 4.0) == 0.0);
(void)({ const Value t101802 = p_52150; ({ const Value t101803[] = {((k_52167 < 1.0) ? TX(5839) : W9_52153), Value((e_52171 ? 2.6 : 1.3)), add(l_52159, Value((c2_52169 * num(q2_52161)))), add(m3_52160, Value((s2_52170 * num(q2_52161)))), add(l_52159, Value((c2_52169 * (num(q2_52161) - (e_52171 ? 9.0 : 6.0))))), add(m3_52160, Value((s2_52170 * (num(q2_52161) - (e_52171 ? 9.0 : 6.0)))))}; invoke(t101802, NM(49), SITE(67169), t101803, uint32_t(6)); }); });
if ((k_52167 == 0.0)) {
(void)({ const Value t101804 = p_52150; ({ const Value t101805[] = {TX(17), add(l_52159, Value((c2_52169 * (num(q2_52161) - 16.0)))), add(m3_52160, Value((s2_52170 * (num(q2_52161) - 16.0)))), Value(7.6), TX(5870), SANS3_51424}; invoke(t101804, NM(2747), SITE(67170), t101805, uint32_t(6)); }); });
}
if ((k_52167 == 8.0)) {
(void)({ const Value t101806 = p_52150; ({ const Value t101807[] = {TX(5942), add(l_52159, Value((c2_52169 * (num(q2_52161) - 17.0)))), add(m3_52160, Value((s2_52170 * (num(q2_52161) - 17.0)))), Value(7.2), W9_52153}; invoke(t101806, NM(440), SITE(67171), t101807, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t101808 = p_52150; ({ const Value t101809[] = {TX(5943), l_52159, add(m3_52160, Value(17.0)), Value(6.8), W9_52153, made(SHAPE(1301), {Value(34.0)})}; invoke(t101808, NM(440), SITE(67172), t101809, uint32_t(6)); }); });
(void)({ const Value t101810 = p_52150; ({ const Value t101811[] = {Value((num(l_52159) - 25.0)), Value((num(m3_52160) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(5544), TX(5686), Value(1.0)}; invoke(t101810, NM(488), SITE(67173), t101811, uint32_t(8)); }); });
return undefined;
}
// live 3178
Value w7302(const Call& c) { (void)c; Value self = c.self;  const Value clamp67_51412 = c.fn->held_()[0]; const Value volt2_51418 = c.fn->held_()[1]; const Value fuel2_51416 = c.fn->held_()[2]; const Value water5_51415 = c.fn->held_()[3]; const Value clk2_51410 = c.fn->held_()[4]; const Value SANS3_51424 = c.fn->held_()[5]; const Value U2_51421 = c.fn->held_()[6];  Value p_52422 = c[0]; Value S44_52423 = c[1]; Value D11_52424 = c[2]; Value v_52425 = c[3]; 
Value t_52426 = get(v_52425, NM(174), SITE(67510)); Value N8_52427 = TX(6038); Value H7_52428 = TX(838);
(void)({ const Value t102411 = listed({({ const Value t102402[] = {Value((num(({ const Value t102403 = get(t_52426, NM(2070), SITE(67511)); truthy(t102403) ? t102403 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp67_51412, undefined, t102402, uint32_t(3)); }), ({ const Value t102404[] = {t_52426}; call(volt2_51418, undefined, t102404, uint32_t(1)); }), ({ const Value t102405[] = {t_52426, D11_52424}; call(fuel2_51416, undefined, t102405, uint32_t(2)); }), ({ const Value t102406[] = {t_52426}; call(water5_51415, undefined, t102406, uint32_t(1)); }), ({ const Value t102407[] = {Value((num(({ const Value t102408 = get(t_52426, NM(2711), SITE(67512)); truthy(t102408) ? t102408 : Value(0.0); })) / 8.0))}; call(clamp67_51412, undefined, t102407, uint32_t(1)); }), ({ const Value t102409[] = {Value(((num(({ const Value t102410 = get(t_52426, NM(2544), SITE(67513)); !t102410.none() ? t102410 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp67_51412, undefined, t102409, uint32_t(1)); })}); ({ const Value t102412[] = {Value(function(w7303, "", 2, {p_52422, clk2_51410, clamp67_51412, N8_52427, H7_52428, self}, 2))}; invoke(t102411, NM(21), SITE(67514), t102412, uint32_t(1)); }); });
(void)({ const Value t102413 = p_52422; ({ const Value t102414[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5620), TX(6039), Value(0.6)}; invoke(t102413, NM(154), SITE(67515), t102414, uint32_t(8)); }); });
(void)({ const Value t102415 = p_52422; ({ const Value t102416[] = {get(v_52425, NM(1119), SITE(67516)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t102417 = v_52425; ({ const Value t102418[] = {TX(6040), TX(6041)}; invoke(t102417, NM(190), SITE(67517), t102418, uint32_t(2)); }); }), ({ Obj* t102419 = object(2); copyInto(t102419, SANS3_51424); t102419->put(NM(1961), Value(24.0)); Value{t102419}; })}; invoke(t102415, NM(2747), SITE(67518), t102416, uint32_t(6)); }); });
(void)({ const Value t102420 = p_52422; ({ const Value t102421[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5620), TX(6039), Value(0.6)}; invoke(t102420, NM(154), SITE(67519), t102421, uint32_t(8)); }); });
(void)({ const Value t102422 = p_52422; ({ const Value t102423[] = {get(v_52425, NM(38), SITE(67520)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t102424 = v_52425; ({ const Value t102425[] = {TX(6040), TX(6041)}; invoke(t102424, NM(190), SITE(67521), t102425, uint32_t(2)); }); }), ({ Obj* t102426 = object(2); copyInto(t102426, SANS3_51424); t102426->put(NM(1961), Value(12.0)); Value{t102426}; })}; invoke(t102422, NM(2747), SITE(67522), t102423, uint32_t(6)); }); });
for (Walk t102427(listed({listed({Value((-74.0)), ({ const Value t102429[] = {Value(((-90.0) + (270.0 * num(f7167(v_52425, Value(240.0), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t102429, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t102430 = p_52422; ({ const Value t102431[] = {S44_52423, get(v_52425, NM(0), SITE(67523))}; invoke(t102430, NM(1510), SITE(67524), t102431, uint32_t(2)); }); })})})); t102427.next();) { const Value t102428 = listOf(t102427.now()); Value X_52434 = element(t102428, 0.0); Value w_52435 = element(t102428, 1.0);
{
(void)({ const Value t102432 = p_52422; ({ const Value t102433[] = {X_52434, Value(8.0), w_52435, TX(5566), Value(44.0), Value(3.0), N8_52427, Value(9.0)}; invoke(t102432, NM(1520), SITE(67525), t102433, uint32_t(8)); }); });
(void)({ const Value t102434 = p_52422; ({ const Value t102435[] = {X_52434, Value(8.0), Value(6.4), H7_52428}; invoke(t102434, NM(349), SITE(67526), t102435, uint32_t(4)); }); });
(void)({ const Value t102436 = p_52422; ({ const Value t102437[] = {X_52434, Value(8.0), Value(6.4), Value(0.7), TX(6042)}; invoke(t102436, NM(48), SITE(67527), t102437, uint32_t(5)); }); });
}
}
return undefined;
}
// pump 4345
Value w7362(const Call& c) { (void)c;     Value p_52774 = c[0]; Value x_52775 = c[1]; Value y_52776 = c[2]; Value h4_52777 = c[3]; Value c2_52778 = c[4]; Value w_52779 = c[5]; 
double q2_52780 = (num(h4_52777) / 2.0);
(void)({ const Value t103263 = p_52774; ({ const Value t103264[] = {c2_52778, w_52779, Value((num(x_52775) - (q2_52780 * 0.62))), add(y_52776, Value(q2_52780)), add(x_52775, Value((q2_52780 * 0.3))), add(y_52776, Value(q2_52780))}; invoke(t103263, NM(49), SITE(68015), t103264, uint32_t(6)); }); });
(void)({ const Value t103265 = get(p_52774, NM(7), SITE(68016)); ({ const Value t103266[] = {Value((num(x_52775) - (q2_52780 * 0.5))), Value((num(y_52776) - q2_52780)), Value((q2_52780 * 0.68)), Value((q2_52780 * 2.0))}; invoke(t103265, NM(607), SITE(68017), t103266, uint32_t(4)); }); });
(void)({ const Value t103267 = p_52774; ({ const Value t103268[] = {c2_52778, w_52779, Value((num(x_52775) - (q2_52780 * 0.5))), Value((num(y_52776) - (q2_52780 * 0.2))), add(x_52775, Value((q2_52780 * 0.18))), Value((num(y_52776) - (q2_52780 * 0.2)))}; invoke(t103267, NM(49), SITE(68018), t103268, uint32_t(6)); }); });
(void)({ const Value t103269 = p_52774; ({ const Value t103270[] = {c2_52778, w_52779, add(x_52775, Value((q2_52780 * 0.18))), Value((num(y_52776) - (q2_52780 * 0.1))), add(x_52775, Value((q2_52780 * 0.5))), y_52776, add(x_52775, Value((q2_52780 * 0.5))), add(y_52776, Value((q2_52780 * 0.6))), add(x_52775, Value((q2_52780 * 0.82))), add(y_52776, Value((q2_52780 * 0.6))), add(x_52775, Value((q2_52780 * 0.82))), Value((num(y_52776) - (q2_52780 * 0.45))), add(x_52775, Value((q2_52780 * 0.45))), Value((num(y_52776) - (q2_52780 * 0.85)))}; invoke(t103269, NM(49), SITE(68019), t103270, uint32_t(14)); }); });
return undefined;
}
// live 5119
Value w7461(const Call& c) { Globals& G = *now_; (void)c;     Value p_53348 = c[0]; Value S44_53349 = c[1]; Value D11_53350 = c[2]; Value v_53351 = c[3]; 
(void)({ const Value t104307 = p_53348; ({ const Value t104308[] = {Value(0.0), Value((-20.0)), ({ const Value t104309 = p_53348; ({ const Value t104310[] = {S44_53349, get(v_53351, NM(0), SITE(68715))}; invoke(t104309, NM(1510), SITE(68716), t104310, uint32_t(2)); }); }), TX(5537), Value(63.0), Value(6.0), TX(6196), Value(14.0)}; invoke(t104307, NM(1520), SITE(68717), t104308, uint32_t(8)); }); });
(void)({ const Value t104311 = p_53348; ({ const Value t104312[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(685)}; invoke(t104311, NM(349), SITE(68718), t104312, uint32_t(4)); }); });
(void)({ const Value t104313 = p_53348; ({ const Value t104314[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(4019)}; invoke(t104313, NM(48), SITE(68719), t104314, uint32_t(5)); }); });
(void)({ const Value t104315 = p_53348; ({ const Value t104316[] = {Value(82.0), Value((-68.0)), Value(11.5), TX(6197), get(v_53351, NM(224), SITE(68720)), TX(5858)}; invoke(t104315, NM(133), SITE(68721), t104316, uint32_t(6)); }); });
(void)({ const Value t104317 = p_53348; ({ const Value t104318[] = {get(v_53351, NM(38), SITE(68722)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t104319 = v_53351; ({ const Value t104320[] = {TX(6198), TX(6199)}; invoke(t104319, NM(190), SITE(68723), t104320, uint32_t(2)); }); }), ({ Obj* t104321 = object(2); copyInto(t104321, G.BOLD_170); t104321->put(NM(1961), Value(22.0)); Value{t104321}; })}; invoke(t104317, NM(2747), SITE(68724), t104318, uint32_t(6)); }); });
(void)({ const Value t104322 = p_53348; ({ const Value t104323[] = {get(v_53351, NM(1119), SITE(68725)), Value(15.5), Value(69.5), Value(12.5), TX(6198), ({ Obj* t104324 = object(2); copyInto(t104324, G.SANS_166); t104324->put(NM(1961), Value(34.0)); Value{t104324}; })}; invoke(t104322, NM(2747), SITE(68726), t104323, uint32_t(6)); }); });
(void)({ const Value t104325 = p_53348; ({ const Value t104326[] = {get(v_53351, NM(2755), SITE(68727)), Value(15.5), Value(83.0), Value(6.6), TX(6200), made(SHAPE(1303), {Value(1.0), Value(34.0)})}; invoke(t104325, NM(39), SITE(68728), t104326, uint32_t(6)); }); });
return undefined;
}
// pos 5270
Value w7475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53409 = c[0]; Value r4_53410 = c[1]; 
return listed({({ const Value t104549 = self; ({ const Value t104550[] = {({ const Value t104551[] = {Value((num(r4_53410) / num(get(S44_53409, NM(130), SITE(68869)))))}; call(G.clamp2_136, undefined, t104551, uint32_t(1)); })}; invoke(t104549, NM(481), SITE(68870), t104550, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// back 5994
Value w7522(const Call& c) { (void)c; Value self = c.self;    Value p_53689 = c[0]; Value S44_53690 = c[1]; 
(void)({ const Value t105632 = p_53689; ({ const Value t105633[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(685), TX(6215), Value(1.6)}; invoke(t105632, NM(509), SITE(69546), t105633, uint32_t(5)); }); });
(void)({ const Value t105634 = p_53689; ({ const Value t105635[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5850), TX(6361)}; invoke(t105634, NM(509), SITE(69547), t105635, uint32_t(4)); }); });
for (Walk t105636(listed({Value((-1.0)), Value(1.0)})); t105636.next();) { Value m3_53692 = t105636.now();
{
(void)({ const Value t105637 = self; ({ const Value t105638[] = {p_53689, m3_53692, Value(0.0), Value(1.0), TX(6462)}; invoke(t105637, NM(390), SITE(69548), t105638, uint32_t(5)); }); });
(void)({ const Value t105639 = self; ({ const Value t105640[] = {p_53689, m3_53692, Value(({ Value t105641 = get(S44_53690, NM(24), SITE(69549)); (num(t105641) / num(get(S44_53690, NM(130), SITE(69550)))); })), Value(1.0), TX(6463)}; invoke(t105639, NM(390), SITE(69551), t105640, uint32_t(5)); }); });
}
}
double st6_53691 = ({ Value t105644 = get(S44_53690, NM(2770), SITE(69552)); (num(t105644) * ((({ Value t105643 = get(S44_53690, NM(130), SITE(69557)); (num(t105643) / num(get(S44_53690, NM(2770), SITE(69558)))); }) > 9.0) ? (less(get(p_53689, NM(152), SITE(69553)), Value(0.6), 0) ? 4.0 : 2.0) : (((({ Value t105642 = get(S44_53690, NM(130), SITE(69554)); (num(t105642) / num(get(S44_53690, NM(2770), SITE(69555)))); }) > 6.0) && less(get(p_53689, NM(152), SITE(69556)), Value(0.6), 0)) ? 2.0 : 1.0))); });
{ double v_53693 = 0.0;
for (; ({ double t105646 = v_53693; less(Value(t105646), get(S44_53690, NM(130), SITE(69559)), 2); }); (void)(v_53693 = (v_53693 + st6_53691))) {
{
double f3_53694 = ({ double t105647 = v_53693; (t105647 / num(get(S44_53690, NM(130), SITE(69560)))); }); const Value t105650 = listOf(({ const Value t105648 = self; ({ const Value t105649[] = {Value(f3_53694), Value(1.0)}; invoke(t105648, NM(81), SITE(69561), t105649, uint32_t(2)); }); })); Value a2_53695 = element(t105650, 0.0); Value b_53696 = element(t105650, 1.0); Value z_53697 = (({ double t105651 = v_53693; less(Value(t105651), get(S44_53690, NM(24), SITE(69562)), 3); }) ? TX(317) : TX(309));
(void)({ const Value t105652 = p_53689; ({ const Value t105653[] = {Value(toStr(Value(({ double t105654 = v_53693; (t105654 / num(get(S44_53690, NM(2750), SITE(69563)))); })))), ((f3_53694 < 0.4) ? Value((num(a2_53695) - 9.0)) : a2_53695), ((f3_53694 < 0.4) ? add(b_53696, Value(((f3_53694 > 0.3) ? 7.0 : 2.0))) : Value((num(b_53696) - 9.5))), Value((9.6 + (f3_53694 * 2.0))), z_53697, made(SHAPE(1315), {Value(700.0)})}; invoke(t105652, NM(39), SITE(69564), t105653, uint32_t(6)); }); });
(void)({ const Value t105655 = p_53689; ({ const Value t105656[] = {Value(toStr(Value(({ double t105657 = v_53693; (t105657 / num(get(S44_53690, NM(2750), SITE(69565)))); })))), Value(((f3_53694 < 0.4) ? (9.0 - num(a2_53695)) : (-num(a2_53695)))), ((f3_53694 < 0.4) ? add(b_53696, Value(((f3_53694 > 0.3) ? 7.0 : 2.0))) : Value((num(b_53696) - 9.5))), Value((9.6 + (f3_53694 * 2.0))), z_53697, made(SHAPE(1315), {Value(700.0)})}; invoke(t105655, NM(39), SITE(69566), t105656, uint32_t(6)); }); });
}
} }
(void)({ const Value t105658 = p_53689; ({ const Value t105659[] = {add(add(TX(5534), get(S44_53690, NM(2750), SITE(69567))), TX(6464)), Value(0.0), Value((-70.0)), Value(7.6), TX(6465)}; invoke(t105658, NM(440), SITE(69568), t105659, uint32_t(5)); }); });
for (Walk t105660(listed({listed({Value((-1.0)), TX(622)}), listed({Value(1.0), TX(5976)})})); t105660.next();) { const Value t105661 = listOf(t105660.now()); Value q2_53698 = element(t105661, 0.0); Value n3_53699 = element(t105661, 1.0);
(void)({ const Value t105662 = p_53689; ({ const Value t105663[] = {n3_53699, Value((num(q2_53698) * 104.0)), Value(21.0), Value(Jmax(10.0, (8.6 / num(get(p_53689, NM(152), SITE(69569)))))), TX(6465)}; invoke(t105662, NM(626), SITE(69570), t105663, uint32_t(5)); }); });
}
return undefined;
}
// live 6539
Value w7585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53974 = c[0]; Value S44_53975 = c[1]; Value D11_53976 = c[2]; Value v_53977 = c[3]; 
(void)({ const Value t106435[] = {Value(40.0), Value(function(w7586, "", 2, {v_53977, S44_53975, p_53974, self}, 2))}; call(G.rowOf_175, undefined, t106435, uint32_t(2)); });
if (truthy(get(v_53977, NM(220), SITE(70069)))) {
{
(void)({ const double t106436 = 0.12; set(get(p_53974, NM(7), SITE(70070)), NM(30), Value(t106436), SITE(70071)); t106436; });
(void)({ const Value t106437 = p_53974; ({ const Value t106438[] = {get(v_53977, NM(1119), SITE(70072)), Value(1.5), Value(47.5), Value(44.0), TX(6599), Value(0.0), made(SHAPE(1372), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t106437, NM(2754), SITE(70073), t106438, uint32_t(7)); }); });
(void)({ const double t106439 = 1.0; set(get(p_53974, NM(7), SITE(70074)), NM(30), Value(t106439), SITE(70075)); t106439; });
}
}
(void)({ const Value t106440 = p_53974; ({ const Value t106441[] = {get(v_53977, NM(1119), SITE(70076)), Value(0.0), Value(46.0), Value(42.0), TX(6603), TX(6604), made(SHAPE(1302), {Value(3.0), Value(94.0)})}; invoke(t106440, NM(2754), SITE(70077), t106441, uint32_t(7)); }); });
(void)({ const Value t106442 = p_53974; ({ const Value t106443[] = {get(v_53977, NM(2755), SITE(70078)), Value(72.0), Value(60.0), Value(9.6), TX(6600), made(SHAPE(1301), {Value(34.0)})}; invoke(t106442, NM(39), SITE(70079), t106443, uint32_t(6)); }); });
(void)({ const Value t106444 = p_53974; ({ const Value t106445[] = {get(v_53977, NM(38), SITE(70080)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t106446 = v_53977; ({ const Value t106447[] = {TX(6603), TX(6605)}; invoke(t106446, NM(190), SITE(70081), t106447, uint32_t(2)); }); }), TX(6604), made(SHAPE(1301), {Value(28.0)})}; invoke(t106444, NM(2754), SITE(70082), t106445, uint32_t(7)); }); });
return undefined;
}
// mix2 7466
Value w7670(const Call& c) { (void)c;     Value a2_54458 = c[0]; Value b_54459 = c[1]; Value f3_54460 = c[2]; 
return add(a2_54458, Value(((num(b_54459) - num(a2_54458)) * num(f3_54460))));
}
// function 8046
Value w7753(const Call& c) { (void)c;   const Value dial_54734 = c.fn->held_()[0]; Box* best2_54744 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_54738 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_54745 = c[0]; Value j_54746 = c[1]; 
double d_54747 = ({ double t108216 = ({ Value t108214 = get(c3_54745, NM(7), SITE(71734)); (num(t108214) - num(element(dial_54734, 0.0))); }); Jhypot(t108216, ({ Value t108215 = get(c3_54745, NM(8), SITE(71735)); (num(t108215) - num(element(dial_54734, 1.0))); })); });
if (truthy(({ const Value t108220 = ({ const Value t108218 = ({ const Value t108217 = get(c3_54745, NM(2191), SITE(71736)); truthy(t108217) ? t108217 : Value((equal(get(c3_54745, NM(152), SITE(71737)), TX(6760)) && less(get(c3_54745, NM(4), SITE(71738)), Value(9.0), 1))); }); !truthy(t108218) ? t108218 : Value(less(Value(d_54747), best2_54744->v, 0)); }); !truthy(t108220) ? t108220 : Value(less(Value(d_54747), ({ const Value t108219 = get(c3_54745, NM(61), SITE(71739)); truthy(t108219) ? t108219 : Value((num(get(c3_54745, NM(4), SITE(71740))) / 2.0)); }), 0)); }))) {
{
(void)(best2_54744->v = Value(d_54747));
(void)(n3_54738->v = j_54746);
}
}
return undefined;
}
// set 8065
Value w7755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_54749 = c[0]; Value spec2_54750 = c[1]; Value t108226 = c[2]; if (t108226.undef()) t108226 = Value(1.0); Value limiter_54751 = t108226; Value C7_54752 = c[3]; 
Value key7_54753 = ({ const Value t108233 = listed({car3_54749, ({ Value t108228; t108228 = ({ const Value t108229 = spec2_54750; if (t108229.none()) goto L108227; get(t108229, NM(2006), SITE(71745)); }); L108227: t108228; }), limiter_54751, ({ Value t108231; t108231 = ({ const Value t108232 = spec2_54750; if (t108232.none()) goto L108230; get(t108232, NM(2012), SITE(71746)); }); L108230: t108231; })}); invoke(t108233, NM(17), SITE(71747), nullptr, uint32_t(0)); });
if (equal(key7_54753, get(self, NM(221), SITE(71748)))) {
return undefined;
}
(void)({ const Value t108234 = key7_54753; set(self, NM(221), t108234, SITE(71749)); t108234; });
(void)({ const Value t108235 = car3_54749; set(self, NM(1146), t108235, SITE(71750)); t108235; });
(void)({ const Value t108237 = ({ const Value t108236 = spec2_54750; truthy(t108236) ? t108236 : Value(object()); }); set(self, NM(2444), t108237, SITE(71751)); t108237; });
Value red_54754 = ({ const Value t108242 = ({ const Value t108241 = ({ Value t108239; t108239 = ({ const Value t108240 = spec2_54750; if (t108240.none()) goto L108238; get(t108240, NM(2006), SITE(71752)); }); L108238: t108239; }); truthy(t108241) ? t108241 : Value(6500.0); }); set(self, NM(24), t108242, SITE(71753)); t108242; });
(void)({ const double t108243 = 1.0; set(self, NM(1398), Value(t108243), SITE(71754)); t108243; });
(void)({ const double t108244 = 0.0; set(self, NM(639), Value(t108244), SITE(71755)); t108244; });
(void)({ const Value t108246 = ({ const Value t108245[] = {car3_54749}; call(G.norm_225, undefined, t108245, uint32_t(1)); }); set(self, NM(207), t108246, SITE(71756)); t108246; });
if (truthy(get(self, NM(459), SITE(71757)))) {
{
Value D11_54755 = ({ const Value t108247 = self; ({ const Value t108248[] = {car3_54749, C7_54752}; invoke(t108247, NM(459), SITE(71758), t108248, uint32_t(2)); }); }); Value n3_54756 = get(D11_54755, NM(1131), SITE(71759)); Value gone2_54757 = element(get(self, NM(207), SITE(71760)), n3_54756); Value small11_54758 = ({ const Value t108249 = get(self, NM(207), SITE(71761)); ({ const Value t108250[] = {Value(function(w7756, "", 1, {gone2_54757}, 2))}; invoke(t108249, NM(686), SITE(71762), t108250, uint32_t(1)); }); });
if ((equal(({ Value t108252; t108252 = ({ const Value t108253 = gone2_54757; if (t108253.none()) goto L108251; get(t108253, NM(152), SITE(71763)); }); L108251: t108252; }), TX(5464)) && less(small11_54758, Value(0.0), 3))) {
{
const Value t108254 = element(get(self, NM(207), SITE(71764)), small11_54758); needObject(t108254); Value x_54760 = get(t108254, NM(7), SITE(71765)); Value y_54761 = get(t108254, NM(8), SITE(71766)); Value Y_54762 = get(t108254, NM(485), SITE(71767)); Value r4_54763 = get(t108254, NM(61), SITE(71768));
(void)({ Value t108257 = get(self, NM(207), SITE(71771)); ({ const Value t108256 = ({ Obj* t108255 = object(8); copyInto(t108255, gone2_54757); t108255->put(NM(7), x_54760); t108255->put(NM(8), y_54761); t108255->put(NM(485), Y_54762); t108255->put(NM(61), r4_54763); t108255->put(NM(2790), listed({element(get(gone2_54757, NM(2790), SITE(71769)), 0.0), Value(40.0), element(get(gone2_54757, NM(2790), SITE(71770)), 2.0), Value(40.0)})); t108255->put(NM(2772), Value(0.0)); t108255->put(NM(989), Value(0.0)); Value{t108255}; }); put(t108257, small11_54758, t108256); t108256; }); });
}
}
(void)({ const Value t108260 = ({ const Value t108258 = get(self, NM(207), SITE(71772)); ({ const Value t108259[] = {Value(function(w7757, "", 2, {n3_54756, D11_54755}, 2))}; invoke(t108258, NM(70), SITE(71773), t108259, uint32_t(1)); }); }); set(self, NM(207), t108260, SITE(71774)); t108260; });
}
}
(void)({ const Value t108263 = ({ const Value t108261 = get(self, NM(207), SITE(71775)); ({ const Value t108262[] = {Value(function(w7758, "", 1, {}, 2))}; invoke(t108261, NM(73), SITE(71776), t108262, uint32_t(1)); }); }); set(self, NM(66), t108263, SITE(71777)); t108263; });
(void)({ const double t108264 = (std::ceil(((num(red_54754) * 1.09) / 1000.0)) * 1000.0); set(self, NM(13), Value(t108264), SITE(71778)); t108264; });
(void)({ const Value t108266 = ({ const Value t108265 = element(G.RED_185, car3_54749); truthy(t108265) ? t108265 : red_54754; }); set(self, NM(24), t108266, SITE(71779)); t108266; });
for (Walk t108267(get(self, NM(207), SITE(71780))); t108267.next();) { Value c2_54767 = t108267.now();
{
(void)({ const double t108269 = ({ const double t108268 = 0.0; set(c2_54767, NM(1199), Value(t108268), SITE(71781)); t108268; }); set(c2_54767, NM(2793), Value(t108269), SITE(71782)); t108269; });
if (equal(get(c2_54767, NM(152), SITE(71783)), TX(5463))) {
{
Value top3_54768 = get(c2_54767, NM(130), SITE(71784)); Value major_54769 = ({ const Value t108270 = get(c2_54767, NM(2770), SITE(71785)); truthy(t108270) ? t108270 : Value(1000.0); });
double need3_54770 = ((num(red_54754) * Jmax(1.0, Jmin(num(limiter_54751), 1.2))) * 1.015);
if (less(Value(need3_54770), top3_54768, 1)) {
{
(void)(top3_54768 = Value(({ double t108271 = std::ceil(((need3_54770 * 1.02) / num(major_54769))); (t108271 * num(major_54769)); })));
(void)({ const Value t108272 = null; set(c2_54767, NM(562), t108272, SITE(71786)); t108272; });
}
}
if (less(red_54754, Value((num(top3_54768) * 0.5)), 0)) {
(void)(top3_54768 = Value(({ double t108275 = (num(major_54769) * 2.0); Jmax(t108275, ({ double t108274 = std::ceil(({ double t108273 = (num(red_54754) * 1.3); (t108273 / num(major_54769)); })); (t108274 * num(major_54769)); })); })));
}
while ((({ Value t108276 = top3_54768; (num(t108276) / num(major_54769)); }) > 17.0)) {
(void)(major_54769 = Value((num(major_54769) * 2.0)));
}
(void)({ const Value t108277 = global(NM(50), SITE(71787)); ({ const Value t108278[] = {c2_54767, made(SHAPE(1393), {top3_54768, Value(0.0), major_54769, ({ const Value t108279 = get(c2_54767, NM(2750), SITE(71788)); truthy(t108279) ? t108279 : Value(1000.0); }), red_54754})}; invoke(t108277, NM(55), SITE(71789), t108278, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t108280 = self; invoke(t108280, NM(1087), SITE(71790), nullptr, uint32_t(0)); });
return undefined;
}
// function 8640
Value w7820(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_55103 = c[0]; 
return ({ const Value t109179 = self; ({ const Value t109180[] = {TX(6813), ({ const Value t109184 = ({ Value t109182; t109182 = ({ const Value t109183 = get(e_55103, NM(2833), SITE(72662)); if (t109183.none()) goto L109181; get(t109183, NM(1620), SITE(72663)); }); L109181: t109182; }); truthy(t109184) ? t109184 : glue({get(e_55103, NM(2831), SITE(72664)), TX(67), get(e_55103, NM(2834), SITE(72665)), TX(115), get(e_55103, NM(2835), SITE(72666))}); })}; invoke(t109179, NM(2832), SITE(72667), t109180, uint32_t(2)); }); });
}
// lid 12461
Value w8173(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56580 = c[0]; 
(void)({ const Value t112629 = P15_56580; ({ const Value t112630[] = {({ const Value t112631[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_444, undefined, t112631, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t112629, NM(116), SITE(74518), t112630, uint32_t(3)); }); });
(void)({ const Value t112632 = P15_56580; ({ const Value t112633[] = {({ const Value t112634[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_444, undefined, t112634, uint32_t(4)); }), TX(165), Value(0.5)}; invoke(t112632, NM(116), SITE(74519), t112633, uint32_t(3)); }); });
(void)({ const Value t112635 = P15_56580; ({ const Value t112636[] = {({ const Value t112637[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx3_445, undefined, t112637, uint32_t(4)); }), TX(119), Value(0.75)}; invoke(t112635, NM(116), SITE(74520), t112636, uint32_t(3)); }); });
return undefined;
}
// function 13341
Value w8240(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56708 = c.fn->held_()[0];   
(void)({ const Value t113742 = P15_56708; ({ const Value t113743[] = {({ const Value t113744[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx3_445, undefined, t113744, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(70), Value(0.65)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t113742, NM(127), SITE(74833), t113743, uint32_t(4)); }); });
return undefined;
}
// first 14146
Value w8295(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56847 = c[0]; Value back6_56848 = c[1]; 
if (truthy(back6_56848)) {
{
(void)({ const Value t114395 = P15_56847; ({ const Value t114396[] = {({ const Value t114397[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx3_445, undefined, t114397, uint32_t(5)); }), TX(165)}; invoke(t114395, NM(116), SITE(75027), t114396, uint32_t(2)); }); });
(void)({ const Value t114398 = P15_56847; ({ const Value t114399[] = {({ const Value t114400[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx3_445, undefined, t114400, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t114398, NM(127), SITE(75028), t114399, uint32_t(4)); }); });
}
}
(void)({ const Value t114401[] = {P15_56847, Value(92.0), Value(118.0)}; call(G.deck_529, undefined, t114401, uint32_t(3)); });
(void)({ const Value t114402 = P15_56847; ({ const Value t114403[] = {({ const Value t114404[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx3_445, undefined, t114404, uint32_t(5)); }), TX(165)}; invoke(t114402, NM(129), SITE(75029), t114403, uint32_t(2)); }); });
return undefined;
}
// first 14438
Value w8317(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56911 = c[0]; 
(void)({ const Value t114689[] = {P15_56911, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_536, undefined, t114689, uint32_t(4)); });
return undefined;
}
// first 14631
Value w8338(const Call& c) { (void)c;     Value P15_56957 = c[0]; 
(void)f140(P15_56957);
return undefined;
}
// function 14768
Value w8349(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56978 = c.fn->held_()[0];   
return ({ const Value t115107 = P15_56978; ({ const Value t115108[] = {({ const Value t115109[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_444, undefined, t115109, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t115107, NM(129), SITE(75250), t115108, uint32_t(3)); }); });
}
// front 16876
Value w8490(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57418 = c[0]; 
Value B14_57419 = ({ const Value t118106[] = {G.S3_586, TX(7560)}; call(G.hull_578, undefined, t118106, uint32_t(2)); });
(void)({ const Value t118107 = P15_57418; ({ const Value t118108[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t118107, NM(150), SITE(76297), t118108, uint32_t(3)); }); });
(void)({ const Value t118109 = P15_57418; ({ const Value t118110[] = {({ const Value t118111[] = {TX(7561)}; call(G.m_577, undefined, t118111, uint32_t(1)); }), TX(70)}; invoke(t118109, NM(116), SITE(76298), t118110, uint32_t(2)); }); });
(void)({ const Value t118112 = P15_57418; ({ const Value t118113[] = {B14_57419}; invoke(t118112, NM(116), SITE(76299), t118113, uint32_t(1)); }); });
(void)({ const Value t118114[] = {P15_57418, B14_57419, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round3_581, undefined, t118114, uint32_t(6)); });
(void)({ const Value t118115 = P15_57418; ({ const Value t118116[] = {({ const Value t118117[] = {TX(7562)}; call(G.m_577, undefined, t118117, uint32_t(1)); }), TX(70)}; invoke(t118115, NM(116), SITE(76300), t118116, uint32_t(2)); }); });
(void)({ const Value t118118 = P15_57418; ({ const Value t118119[] = {({ const Value t118120[] = {TX(7563)}; call(G.m_577, undefined, t118120, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t118118, NM(127), SITE(76301), t118119, uint32_t(4)); }); });
(void)({ const Value t118121 = P15_57418; ({ const Value t118122[] = {({ const Value t118123[] = {TX(7564)}; call(G.s_576, undefined, t118123, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t118121, NM(117), SITE(76302), t118122, uint32_t(4)); }); });
(void)({ const Value t118124 = P15_57418; ({ const Value t118125[] = {({ const Value t118126[] = {TX(7565)}; call(G.s_576, undefined, t118126, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t118124, NM(128), SITE(76303), t118125, uint32_t(4)); }); });
Value K2_57420 = ({ const Value t118127[] = {TX(7566)}; call(G.m_577, undefined, t118127, uint32_t(1)); });
(void)({ const Value t118128 = P15_57418; ({ const Value t118129[] = {K2_57420, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.4), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t118128, NM(127), SITE(76304), t118129, uint32_t(4)); }); });
(void)({ const Value t118130 = P15_57418; ({ const Value t118131[] = {({ const Value t118132[] = {TX(7567)}; call(G.s_576, undefined, t118132, uint32_t(1)); }), Value(0.45), TX(123), Value(0.85)}; invoke(t118130, NM(117), SITE(76305), t118131, uint32_t(4)); }); });
(void)({ const Value t118133 = P15_57418; ({ const Value t118134[] = {({ const Value t118135[] = {TX(7568)}; call(G.s_576, undefined, t118135, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t118133, NM(135), SITE(76306), t118134, uint32_t(4)); }); });
(void)({ const Value t118136 = P15_57418; ({ const Value t118137[] = {({ const Value t118138[] = {TX(7569)}; call(G.s_576, undefined, t118138, uint32_t(1)); }), Value(0.5), TX(113), Value(0.5)}; invoke(t118136, NM(128), SITE(76307), t118137, uint32_t(4)); }); });
(void)({ const Value t118139 = P15_57418; ({ const Value t118140[] = {({ const Value t118141[] = {TX(7570)}; call(G.s_576, undefined, t118141, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118139, NM(135), SITE(76308), t118140, uint32_t(4)); }); });
(void)({ const Value t118142 = P15_57418; ({ const Value t118143[] = {({ const Value t118144[] = {TX(7571)}; call(G.s_576, undefined, t118144, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t118142, NM(128), SITE(76309), t118143, uint32_t(4)); }); });
Value L5_57421 = ({ const Value t118145[] = {TX(7572)}; call(G.s_576, undefined, t118145, uint32_t(1)); });
(void)({ const Value t118146 = P15_57418; ({ const Value t118147[] = {L5_57421, TX(70)}; invoke(t118146, NM(129), SITE(76310), t118147, uint32_t(2)); }); });
(void)({ const Value t118148 = P15_57418; ({ const Value t118149[] = {({ const Value t118150[] = {TX(7573)}; call(G.s_576, undefined, t118150, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t118148, NM(129), SITE(76311), t118149, uint32_t(2)); }); });
(void)({ const Value t118151 = P15_57418; ({ const Value t118152[] = {({ const Value t118153[] = {TX(7573)}; call(G.s_576, undefined, t118153, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t118151, NM(135), SITE(76312), t118152, uint32_t(4)); }); });
(void)({ const Value t118154 = P15_57418; ({ const Value t118155[] = {TX(117), ({ const Value t118156[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring_579, undefined, t118156, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t118154, NM(133), SITE(76313), t118155, uint32_t(3)); }); });
(void)({ const Value t118157 = P15_57418; ({ const Value t118158[] = {TX(117), ({ const Value t118159[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring_579, undefined, t118159, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t118157, NM(133), SITE(76314), t118158, uint32_t(3)); }); });
(void)({ const Value t118160 = P15_57418; ({ const Value t118161[] = {TX(7020), ({ const Value t118162[] = {TX(7574)}; call(G.s_576, undefined, t118162, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t118160, NM(133), SITE(76315), t118161, uint32_t(3)); }); });
(void)({ const Value t118163 = P15_57418; ({ const Value t118164[] = {TX(7020), ({ const Value t118165[] = {TX(7575)}; call(G.s_576, undefined, t118165, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t118163, NM(133), SITE(76316), t118164, uint32_t(3)); }); });
(void)({ const Value t118166 = P15_57418; ({ const Value t118167[] = {TX(143), ({ const Value t118168[] = {TX(7576)}; call(G.s_576, undefined, t118168, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t118166, NM(133), SITE(76317), t118167, uint32_t(3)); }); });
(void)({ const Value t118169[] = {P15_57418, B14_57419, Value(32.0), Value(44.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t118169, uint32_t(6)); });
(void)({ const Value t118170 = P15_57418; ({ const Value t118171[] = {({ const Value t118172[] = {TX(7577)}; call(G.m_577, undefined, t118172, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t118170, NM(127), SITE(76318), t118171, uint32_t(4)); }); });
(void)({ const Value t118173 = P15_57418; ({ const Value t118174[] = {({ const Value t118175[] = {TX(7578)}; call(G.s_576, undefined, t118175, uint32_t(1)); }), Value(0.3), TX(113), Value(0.45)}; invoke(t118173, NM(117), SITE(76319), t118174, uint32_t(4)); }); });
Value M7_57422 = ({ const Value t118176[] = {TX(7579)}; call(G.m_577, undefined, t118176, uint32_t(1)); });
(void)({ const Value t118177 = P15_57418; ({ const Value t118178[] = {M7_57422, TX(70)}; invoke(t118177, NM(116), SITE(76320), t118178, uint32_t(2)); }); });
(void)({ const Value t118179 = P15_57418; ({ const Value t118180[] = {M7_57422, Value(0.4), TX(123), Value(0.8)}; invoke(t118179, NM(117), SITE(76321), t118180, uint32_t(4)); }); });
(void)({ const Value t118181 = P15_57418; ({ const Value t118182[] = {({ const Value t118183[] = {TX(7580)}; call(G.s_576, undefined, t118183, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t118181, NM(135), SITE(76322), t118182, uint32_t(4)); }); });
{ double r4_57424 = 0.0;
for (; (r4_57424 < 8.0); (r4_57424 = (r4_57424 + 1.0))) {
{ double q2_57425 = 0.0;
for (; (q2_57425 < 12.0); (q2_57425 = (q2_57425 + 1.0))) {
{
double x_57426 = (40.0 + (q2_57425 * 3.8)); double y_57427 = ({ double t118186 = (20.6 + (r4_57424 * 2.2)); (t118186 + (truthy(double(i32(q2_57425) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_57427 < (28.6 - ((x_57426 - 38.0) * 0.47))) || (y_57427 > (29.4 + ((x_57426 - 38.0) * 0.2)))) || (x_57426 > (83.4 - (Jmax(0.0, (y_57427 - 25.0)) * 0.86)))) || (y_57427 < 21.6))) {
continue;
}
(void)({ const Value t118187 = P15_57418; ({ const Value t118188[] = {glue({TX(89), Value((x_57426 - 1.4)), TX(1), Value((y_57427 + 1.1)), TX(69), Value((x_57426 + 1.4)), TX(1), Value((y_57427 + 1.1)), TX(69), Value((x_57426 + 2.4)), TX(1), Value(y_57427), TX(69), Value((x_57426 + 1.4)), TX(1), Value((y_57427 - 1.1)), TX(69), Value((x_57426 - 1.4)), TX(1), Value((y_57427 - 1.1)), TX(69), Value((x_57426 - 2.4)), TX(1), Value(y_57427), TX(91)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t118187, NM(128), SITE(76323), t118188, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t118189 = P15_57418; ({ const Value t118190[] = {({ const Value t118191[] = {TX(7581)}; call(G.m_577, undefined, t118191, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t118189, NM(116), SITE(76324), t118190, uint32_t(2)); }); });
{ double x_57428 = 2.0;
for (; (x_57428 < 32.0); (void)(x_57428 = (x_57428 + 3.0))) {
(void)({ const Value t118193 = P15_57418; ({ const Value t118194[] = {glue({TX(89), Value(x_57428), TX(7582)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t118193, NM(128), SITE(76325), t118194, uint32_t(4)); }); });
} }
(void)({ const Value t118195 = P15_57418; ({ const Value t118196[] = {({ const Value t118197[] = {TX(7583)}; call(G.s_576, undefined, t118197, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t118195, NM(128), SITE(76326), t118196, uint32_t(4)); }); });
{ double y_57429 = 17.0;
for (; (y_57429 < 24.6); (void)(y_57429 = (y_57429 + 2.2))) {
(void)({ const Value t118199 = P15_57418; ({ const Value t118200[] = {glue({TX(89), Value((-(48.0 - ((y_57429 - 14.0) * 1.5)))), TX(1), Value(y_57429), TX(7341), Value((48.0 - ((y_57429 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t118199, NM(117), SITE(76327), t118200, uint32_t(4)); }); });
} }
{ double x_57430 = 3.0;
for (; (x_57430 < 44.0); (void)(x_57430 = (x_57430 + 4.0))) {
(void)({ const Value t118202 = P15_57418; ({ const Value t118203[] = {glue({TX(89), Value(x_57430), TX(7584), Value(Jmin(24.4, (15.6 + ((46.0 - x_57430) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t118202, NM(128), SITE(76328), t118203, uint32_t(4)); }); });
} }
Value F6_57423 = ({ const Value t118204[] = {TX(7585)}; call(G.s_576, undefined, t118204, uint32_t(1)); });
(void)({ const Value t118205 = P15_57418; ({ const Value t118206[] = {F6_57423}; invoke(t118205, NM(129), SITE(76329), t118206, uint32_t(1)); }); });
(void)({ const Value t118207 = P15_57418; ({ const Value t118208[] = {F6_57423, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.35), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t118207, NM(135), SITE(76330), t118208, uint32_t(4)); }); });
(void)({ const Value t118209 = P15_57418; ({ const Value t118210[] = {({ const Value t118211[] = {TX(7586)}; call(G.s_576, undefined, t118211, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t118209, NM(128), SITE(76331), t118210, uint32_t(4)); }); });
(void)({ const Value t118212 = P15_57418; ({ const Value t118213[] = {({ const Value t118214[] = {TX(7587)}; call(G.s_576, undefined, t118214, uint32_t(1)); }), Value(0.35), TX(113), Value(0.5)}; invoke(t118212, NM(128), SITE(76332), t118213, uint32_t(4)); }); });
(void)({ const Value t118215 = P15_57418; ({ const Value t118216[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t118215, NM(136), SITE(76333), t118216, uint32_t(4)); }); });
(void)({ const Value t118217 = P15_57418; ({ const Value t118218[] = {({ const Value t118219[] = {TX(7588)}; call(G.m_577, undefined, t118219, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t118217, NM(116), SITE(76334), t118218, uint32_t(2)); }); });
(void)({ const Value t118220 = P15_57418; ({ const Value t118221[] = {({ const Value t118222[] = {TX(7589)}; call(G.s_576, undefined, t118222, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t118220, NM(117), SITE(76335), t118221, uint32_t(4)); }); });
return undefined;
}
// armTo 19689
Value w8565(const Call& c) { Globals& G = *now_; (void)c;     Value sh4_57931 = c[0]; Value g_57932 = c[1]; Value pole3_57933 = c[2]; 
Value w_57934 = g_57932; Value r4_57935 = undefined;
{ double i_57936 = 0.0;
for (; (i_57936 < 4.0); (i_57936 = (i_57936 + 1.0))) {
{
(void)(r4_57935 = ({ const Value t121413[] = {sh4_57931, w_57934, get(G.BODY_624, NM(2891), SITE(77459)), get(G.BODY_624, NM(2892), SITE(77460)), pole3_57933}; call(G.two2_632, undefined, t121413, uint32_t(5)); }));
(void)(w_57934 = ({ const Value t121414[] = {g_57932, ({ const Value t121415[] = {({ const Value t121416[] = {g_57932, get(r4_57935, NM(58), SITE(77461))}; call(G.sub_627, undefined, t121416, uint32_t(2)); })}; call(G.unit2_630, undefined, t121415, uint32_t(1)); }), Value((-num(get(G.BODY_624, NM(1520), SITE(77462)))))}; call(G.add_626, undefined, t121414, uint32_t(3)); }));
}
} }
(void)(r4_57935 = ({ const Value t121417[] = {sh4_57931, w_57934, get(G.BODY_624, NM(2891), SITE(77463)), get(G.BODY_624, NM(2892), SITE(77464)), pole3_57933}; call(G.two2_632, undefined, t121417, uint32_t(5)); }));
return made(SHAPE(1442), {sh4_57931, get(r4_57935, NM(58), SITE(77465)), get(r4_57935, NM(101), SITE(77466)), g_57932, get(r4_57935, NM(214), SITE(77467))});
}
// HAND 19714
Value w8570(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57952 = c[0]; 
Value d_57953 = ({ const Value t121441[] = {({ const Value t121442[] = {get(a2_57952, NM(183), SITE(77489)), get(a2_57952, NM(2893), SITE(77490))}; call(G.sub_627, undefined, t121442, uint32_t(2)); })}; call(G.unit2_630, undefined, t121441, uint32_t(1)); });
return listed({({ const Value t121443[] = {({ const Value t121444[] = {get(a2_57952, NM(547), SITE(77491)), get(a2_57952, NM(2893), SITE(77492)), Value(0.8)}; call(G.at2_635, undefined, t121444, uint32_t(3)); }), Value(3.9), Value(3.9)}; call(G.st_636, undefined, t121443, uint32_t(3)); }), ({ const Value t121445[] = {get(a2_57952, NM(2893), SITE(77493)), Value(3.6), Value(3.8)}; call(G.st_636, undefined, t121445, uint32_t(3)); }), ({ const Value t121446[] = {({ const Value t121447[] = {get(a2_57952, NM(183), SITE(77494)), d_57953, Value((-2.6))}; call(G.add_626, undefined, t121447, uint32_t(3)); }), Value(4.3), Value(4.6)}; call(G.st_636, undefined, t121446, uint32_t(3)); }), ({ const Value t121448[] = {({ const Value t121449[] = {get(a2_57952, NM(183), SITE(77495)), d_57953, Value(1.2)}; call(G.add_626, undefined, t121449, uint32_t(3)); }), Value(4.3), Value(4.6)}; call(G.st_636, undefined, t121448, uint32_t(3)); }), ({ const Value t121450[] = {({ const Value t121451[] = {get(a2_57952, NM(183), SITE(77496)), d_57953, Value(3.4)}; call(G.add_626, undefined, t121451, uint32_t(3)); }), Value(2.8), Value(3.8)}; call(G.st_636, undefined, t121450, uint32_t(3)); })});
}
// SHAFT 19719
Value w8572(const Call& c) { Globals& G = *now_; (void)c;     Value l_57955 = c[0]; 
return listed({({ const Value t121468[] = {({ const Value t121469[] = {get(l_57955, NM(250), SITE(77513)), get(l_57955, NM(262), SITE(77514)), Value(0.56)}; call(G.at2_635, undefined, t121469, uint32_t(3)); }), Value(6.0), Value(5.7)}; call(G.st_636, undefined, t121468, uint32_t(3)); }), ({ const Value t121470[] = {({ const Value t121471[] = {get(l_57955, NM(250), SITE(77515)), get(l_57955, NM(262), SITE(77516)), Value(0.8)}; call(G.at2_635, undefined, t121471, uint32_t(3)); }), Value(5.4), Value(5.2)}; call(G.st_636, undefined, t121470, uint32_t(3)); }), ({ const Value t121472[] = {get(l_57955, NM(262), SITE(77517)), Value(5.2), Value(4.8)}; call(G.st_636, undefined, t121472, uint32_t(3)); })});
}
// nums 20214
Value w8634(const Call& c) { (void)c;     Value t_58117 = c[0]; 
return ({ const Value t121797 = ({ const Value t121796 = ({ const Value t121794 = t_58117; ({ const Value t121795[] = {regex(TX(256), "g")}; invoke(t121794, NM(309), SITE(77712), t121795, uint32_t(1)); }); }); truthy(t121796) ? t121796 : Value(array()); }); ({ const Value t121798[] = {Value(function(w8635, "", 1, {}, 2))}; invoke(t121797, NM(16), SITE(77713), t121798, uint32_t(1)); }); });
}
// tinted 23830
Value w8651(const Call& c) { Globals& G = *now_; (void)c;     Value pic4_58203 = c[0]; Value c2_58204 = c[1]; 
(void)({ Value t121944 = G.dye_694; if (t121944.none()) { t121944 = ({ const Value t121945 = global(NM(5), SITE(77772)); ({ const Value t121946[] = {TX(19)}; invoke(t121945, NM(41), SITE(77773), t121946, uint32_t(1)); }); }); G.dye_694 = t121944; } t121944; });
(void)({ Value t121948 = G.dye_694; ({ const Value t121947 = get(pic4_58203, NM(29), SITE(77774)); set(t121948, NM(29), t121947, SITE(77775)); t121947; }); });
(void)({ Value t121950 = G.dye_694; ({ const Value t121949 = get(pic4_58203, NM(42), SITE(77776)); set(t121950, NM(42), t121949, SITE(77777)); t121949; }); });
Value x_58205 = ({ const Value t121951 = G.dye_694; ({ const Value t121952[] = {TX(20)}; invoke(t121951, NM(43), SITE(77778), t121952, uint32_t(1)); }); });
(void)({ const Value t121953 = x_58205; ({ const Value t121954[] = {pic4_58203, Value(0.0), Value(0.0)}; invoke(t121953, NM(47), SITE(77779), t121954, uint32_t(3)); }); });
(void)({ const Value t121955 = TX(8167); set(x_58205, NM(468), t121955, SITE(77780)); t121955; });
(void)({ const Value t121956 = c2_58204; set(x_58205, NM(27), t121956, SITE(77781)); t121956; });
(void)({ const Value t121957 = x_58205; ({ const Value t121958[] = {Value(0.0), Value(0.0), get(G.dye_694, NM(29), SITE(77782)), get(G.dye_694, NM(42), SITE(77783))}; invoke(t121957, NM(46), SITE(77784), t121958, uint32_t(4)); }); });
return G.dye_694;
}
// dress2 25458
Value w8726(const Call& c) { (void)c;     Value P15_58402 = c[0]; Value col_58403 = c[1]; Value f3_58404 = c[2]; 
if (!truthy(col_58403)) {
return call(f3_58404, undefined, nullptr, uint32_t(0));
}
Value k_58405 = get(P15_58402, NM(152), SITE(77987));
(void)({ const Value t122347 = ({ Obj* t122346 = object(6); copyInto(t122346, k_58405); t122346->put(NM(6), col_58403); t122346->put(NM(64), f8727(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_58403)); t122346->put(NM(65), f8727(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_58403)); t122346->put(NM(189), f8727(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_58403)); t122346->put(NM(190), f8727(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_58403)); Value{t122346}; }); set(P15_58402, NM(152), t122347, SITE(77988)); t122347; });
(void)call(f3_58404, undefined, nullptr, uint32_t(0));
(void)({ const Value t122348 = k_58405; set(P15_58402, NM(152), t122348, SITE(77989)); t122348; });
return undefined;
}
// front 27959
Value w8841(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58926 = c[0]; 
(void)({ const Value t126604[] = {P15_58926, glue({TX(8943)})}; call(G.draw_786, undefined, t126604, uint32_t(2)); });
{ double y_58928 = 57.0;
for (; (y_58928 < 65.0); (void)(y_58928 = (y_58928 + 1.3))) {
(void)({ const Value t126606 = P15_58926; ({ const Value t126607[] = {glue({TX(8944), ({ const Value t126608[] = {Value(y_58928)}; call(G.R2_778, undefined, t126608, uint32_t(1)); }), TX(8945)}), Value(0.4), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.8)}; invoke(t126606, NM(117), SITE(79448), t126607, uint32_t(4)); }); });
} }
(void)({ const Value t126609[] = {P15_58926, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126609, uint32_t(3)); });
(void)({ const Value t126610[] = {P15_58926, Value(7.2), Value(30.0), Value(15.8), listed({Value(178.0), Value(138.0), Value(58.0)})}; call(G.disc_791, undefined, t126610, uint32_t(5)); });
(void)({ const Value t126611[] = {P15_58926, glue({TX(8946)})}; call(G.draw_786, undefined, t126611, uint32_t(2)); });
Value L5_58927 = ({ const Value t126612[] = {Value(0.0), Value(85.5), Value(10.4)}; call(G.ov4_741, undefined, t126612, uint32_t(3)); });
(void)({ const Value t126613 = P15_58926; ({ const Value t126614[] = {L5_58927, TX(116)}; invoke(t126613, NM(116), SITE(79449), t126614, uint32_t(2)); }); });
(void)({ const Value t126615 = P15_58926; ({ const Value t126616[] = {L5_58927, Value(75.0), Value(96.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t126615, NM(127), SITE(79450), t126616, uint32_t(4)); }); });
(void)({ const Value t126617 = P15_58926; ({ const Value t126618[] = {L5_58927, Value(0.4), TX(70), Value(0.65)}; invoke(t126617, NM(117), SITE(79451), t126618, uint32_t(4)); }); });
(void)({ const Value t126619 = P15_58926; ({ const Value t126620[] = {TX(117), TX(8947), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t126619, NM(133), SITE(79452), t126620, uint32_t(3)); }); });
(void)({ const Value t126621 = P15_58926; ({ const Value t126622[] = {({ const Value t126623[] = {Value(0.0), Value(85.5), Value(9.5)}; call(G.ov4_741, undefined, t126623, uint32_t(3)); }), Value(76.0), Value(95.5), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126621, NM(127), SITE(79453), t126622, uint32_t(4)); }); });
for (Walk t126624(listed({Value((-7.5)), Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0), Value(7.5)})); t126624.next();) { Value x_58929 = t126624.now();
(void)({ const Value t126625 = P15_58926; ({ const Value t126626[] = {glue({TX(89), x_58929, TX(1), ({ const Value t126627[] = {Value((85.5 - std::sqrt((87.0 - (num(x_58929) * num(x_58929))))))}; call(G.R2_778, undefined, t126627, uint32_t(1)); }), TX(7684), ({ const Value t126628[] = {Value((85.5 + std::sqrt((87.0 - (num(x_58929) * num(x_58929))))))}; call(G.R2_778, undefined, t126628, uint32_t(1)); })}), Value(0.25), TX(119), Value(0.35)}; invoke(t126625, NM(117), SITE(79454), t126626, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 28404
Value w8869(const Call& c) { (void)c;     Value P15_59066 = c[0]; 
(void)({ const Value t127193 = P15_59066; ({ const Value t127194[] = {TX(9028), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127193, NM(127), SITE(79651), t127194, uint32_t(4)); }); });
return undefined;
}
// seg 29752
Value w8921(const Call& c) { (void)c;     Value p_59362 = c[0]; 
Value s2_59363 = TX(2);
{ double i_59364 = 0.0;
for (; ({ double t129450 = (i_59364 + 1.0); less(Value(t129450), lengthOf(p_59362, SITE(80566)), 0); }); (i_59364 = (i_59364 + 1.0))) {
{
Value b_59365 = element(p_59362, i_59364); Value c2_59366 = element(p_59362, (i_59364 + 1.0)); Value a2_59367 = (truthy(element(b_59365, 2.0)) ? null : element(p_59362, (i_59364 - 1.0))); Value d_59368 = (truthy(element(c2_59366, 2.0)) ? null : element(p_59362, (i_59364 + 2.0))); double L5_59369 = ({ double t129453 = ({ Value t129451 = element(c2_59366, 0.0); (num(t129451) - num(element(b_59365, 0.0))); }); Jhypot(t129453, ({ Value t129452 = element(c2_59366, 1.0); (num(t129452) - num(element(b_59365, 1.0))); })); }); Value u_59371 = f8922(a2_59367, b_59365, c2_59366, L5_59369); Value v_59372 = f8922(b_59365, c2_59366, d_59368, L5_59369);
(void)(s2_59363 = ({ Value t129462 = s2_59363; add(t129462, glue({TX(1391), ({ const Value t129460 = ({ const Value t129458 = listed({({ Value t129454 = element(b_59365, 0.0); add(t129454, element(u_59371, 0.0)); }), ({ Value t129455 = element(b_59365, 1.0); add(t129455, element(u_59371, 1.0)); }), Value(({ Value t129456 = element(c2_59366, 0.0); (num(t129456) - num(element(v_59372, 0.0))); })), Value(({ Value t129457 = element(c2_59366, 1.0); (num(t129457) - num(element(v_59372, 1.0))); })), element(c2_59366, 0.0), element(c2_59366, 1.0)}); ({ const Value t129459[] = {Value(function(w8923, "", 1, {}, 2))}; invoke(t129458, NM(16), SITE(80567), t129459, uint32_t(1)); }); }); ({ const Value t129461[] = {TX(1)}; invoke(t129460, NM(17), SITE(80568), t129461, uint32_t(1)); }); })})); }));
}
} }
return s2_59363;
}
// side3 29786
Value w8935(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59419 = c[0]; Value d_59420 = c[1]; Value x02_59421 = c[2]; Value x12_59422 = c[3]; Value stops2_59423 = c[4]; 
(void)({ const Value t129516 = P15_59419; ({ const Value t129517[] = {d_59420, x02_59421, x12_59422, stops2_59423}; invoke(t129516, NM(131), SITE(80593), t129517, uint32_t(4)); }); });
(void)({ const Value t129518 = P15_59419; ({ const Value t129519[] = {({ const Value t129520[] = {d_59420}; call(G.mir_842, undefined, t129520, uint32_t(1)); }), Value((-num(x02_59421))), Value((-num(x12_59422))), stops2_59423}; invoke(t129518, NM(131), SITE(80594), t129519, uint32_t(4)); }); });
return undefined;
}
// dash 30911
Value w8982(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59679 = c[0]; 
(void)({ const Value t131488 = P15_59679; ({ const Value t131489[] = {TX(9924), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t131488, NM(116), SITE(81346), t131489, uint32_t(2)); }); });
Value s2_59680 = TX(9925);
(void)({ const Value t131490 = P15_59679; ({ const Value t131491[] = {s2_59680, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t131490, NM(116), SITE(81347), t131491, uint32_t(2)); }); });
(void)({ const Value t131492 = P15_59679; ({ const Value t131493[] = {s2_59680, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t131492, NM(127), SITE(81348), t131493, uint32_t(4)); }); });
(void)({ const Value t131494 = P15_59679; ({ const Value t131495[] = {TX(9926), Value(0.5), TX(70), Value(0.9)}; invoke(t131494, NM(117), SITE(81349), t131495, uint32_t(4)); }); });
(void)({ const Value t131496 = P15_59679; ({ const Value t131497[] = {({ const Value t131498[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_837, undefined, t131498, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t131496, NM(116), SITE(81350), t131497, uint32_t(2)); }); });
{ double x_59683 = (-64.0);
for (; (x_59683 < (-33.0)); (void)(x_59683 = (x_59683 + 1.6))) {
(void)({ const Value t131500 = P15_59679; ({ const Value t131501[] = {glue({TX(89), Value(x_59683), TX(9927), Value(x_59683), TX(9928)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t131500, NM(117), SITE(81351), t131501, uint32_t(4)); }); });
} }
(void)({ const Value t131502 = P15_59679; ({ const Value t131503[] = {({ const Value t131504[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_837, undefined, t131504, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t131502, NM(116), SITE(81352), t131503, uint32_t(2)); }); });
{ double y_59684 = (-37.0);
for (; (y_59684 < (-30.6)); (void)(y_59684 = (y_59684 + 1.5))) {
(void)({ const Value t131506 = P15_59679; ({ const Value t131507[] = {glue({TX(9558), Value(y_59684), TX(9834), Value(y_59684)}), Value(0.35), TX(70), Value(0.8)}; invoke(t131506, NM(117), SITE(81353), t131507, uint32_t(4)); }); });
} }
(void)({ const Value t131508 = P15_59679; ({ const Value t131509[] = {({ const Value t131510[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131510, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t131508, NM(116), SITE(81354), t131509, uint32_t(2)); }); });
(void)({ const Value t131511 = P15_59679; ({ const Value t131512[] = {({ const Value t131513[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131513, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t131511, NM(127), SITE(81355), t131512, uint32_t(4)); }); });
(void)({ const Value t131514 = P15_59679; ({ const Value t131515[] = {({ const Value t131516[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131516, uint32_t(5)); }), TX(70)}; invoke(t131514, NM(116), SITE(81356), t131515, uint32_t(2)); }); });
Value t_59681 = TX(9929);
(void)({ const Value t131517 = P15_59679; ({ const Value t131518[] = {t_59681, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t131517, NM(116), SITE(81357), t131518, uint32_t(2)); }); });
(void)({ const Value t131519 = P15_59679; ({ const Value t131520[] = {t_59681, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t131519, NM(117), SITE(81358), t131520, uint32_t(4)); }); });
Value f3_59682 = TX(9930);
(void)({ const Value t131521 = P15_59679; ({ const Value t131522[] = {f3_59682, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t131521, NM(116), SITE(81359), t131522, uint32_t(2)); }); });
(void)({ const Value t131523 = P15_59679; ({ const Value t131524[] = {f3_59682, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t131523, NM(127), SITE(81360), t131524, uint32_t(4)); }); });
(void)({ const Value t131525 = P15_59679; ({ const Value t131526[] = {f3_59682, Value(0.7), TX(152), Value(0.9)}; invoke(t131525, NM(117), SITE(81361), t131526, uint32_t(4)); }); });
(void)({ const Value t131527 = P15_59679; ({ const Value t131528[] = {({ const Value t131529[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_837, undefined, t131529, uint32_t(5)); }), TX(70)}; invoke(t131527, NM(116), SITE(81362), t131528, uint32_t(2)); }); });
for (Walk t131530(listed({Value(16.6), Value(18.6)})); t131530.next();) { Value x_59685 = t131530.now();
(void)({ const Value t131531 = P15_59679; ({ const Value t131532[] = {({ const Value t131533[] = {x_59685, Value((-27.6)), Value(0.7)}; call(G.el_838, undefined, t131533, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t131531, NM(116), SITE(81363), t131532, uint32_t(2)); }); });
}
for (Walk t131534(listed({Value((-33.0)), Value((-36.8))})); t131534.next();) { Value y_59686 = t131534.now();
{
(void)({ const Value t131535 = P15_59679; ({ const Value t131536[] = {({ const Value t131537[] = {Value(15.9), y_59686, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_837, undefined, t131537, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t131535, NM(116), SITE(81364), t131536, uint32_t(2)); }); });
(void)({ const Value t131538 = P15_59679; ({ const Value t131539[] = {({ const Value t131540[] = {Value(16.8), add(y_59686, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_837, undefined, t131540, uint32_t(5)); }), TX(152)}; invoke(t131538, NM(116), SITE(81365), t131539, uint32_t(2)); }); });
}
}
(void)({ const Value t131541 = P15_59679; ({ const Value t131542[] = {({ const Value t131543[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_838, undefined, t131543, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t131541, NM(116), SITE(81366), t131542, uint32_t(2)); }); });
(void)({ const Value t131544 = P15_59679; ({ const Value t131545[] = {TX(9931), Value(1.2), TX(128), Value(1.0)}; invoke(t131544, NM(117), SITE(81367), t131545, uint32_t(4)); }); });
(void)({ const Value t131546 = P15_59679; ({ const Value t131547[] = {({ const Value t131548[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_838, undefined, t131548, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t131546, NM(116), SITE(81368), t131547, uint32_t(2)); }); });
(void)({ const Value t131549 = P15_59679; ({ const Value t131550[] = {({ const Value t131551[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_838, undefined, t131551, uint32_t(3)); }), TX(92), Value(0.5)}; invoke(t131549, NM(116), SITE(81369), t131550, uint32_t(3)); }); });
(void)({ const Value t131552[] = {P15_59679, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror2_850, undefined, t131552, uint32_t(5)); });
return undefined;
}
// rear 32048
Value w9032(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60005 = c[0]; 
Value D11_60006 = ({ const Value t133359[] = {G.B38_882}; call(G.sym_803, undefined, t133359, uint32_t(1)); });
(void)({ const Value t133360 = P15_60005; ({ const Value t133361[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t133360, NM(150), SITE(82082), t133361, uint32_t(3)); }); });
(void)({ const Value t133362[] = {P15_60005, Value(106.0), Value(14.0), Value(40.0)}; call(G.under2_809, undefined, t133362, uint32_t(4)); });
for (Walk t133363(listed({Value((-11.0)), Value(11.0)})); t133363.next();) { Value x_60013 = t133363.now();
{
(void)({ const Value t133364 = P15_60005; ({ const Value t133365[] = {({ const Value t133366[] = {x_60013, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box5_806, undefined, t133366, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t133364, NM(127), SITE(82083), t133365, uint32_t(4)); }); });
}
}
(void)({ const Value t133367 = P15_60005; ({ const Value t133368[] = {D11_60006}; invoke(t133367, NM(116), SITE(82084), t133368, uint32_t(1)); }); });
(void)({ const Value t133369[] = {P15_60005, D11_60006, Value(82.8), Value(30.0), Value(122.2)}; call(G.round6_807, undefined, t133369, uint32_t(5)); });
(void)({ const Value t133370[] = {P15_60005, D11_60006, Value(62.0), Value(74.0), Value(84.0), TX(113), Value(0.34)}; call(G.band3_808, undefined, t133370, uint32_t(7)); });
(void)({ const Value t133371 = P15_60005; ({ const Value t133372[] = {TX(10297), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133371, NM(135), SITE(82085), t133372, uint32_t(4)); }); });
(void)({ const Value t133373 = P15_60005; ({ const Value t133374[] = {TX(10298), Value(0.5), TX(281), Value(0.5)}; invoke(t133373, NM(128), SITE(82086), t133374, uint32_t(4)); }); });
(void)({ const Value t133375 = P15_60005; ({ const Value t133376[] = {TX(10299), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t133375, NM(129), SITE(82087), t133376, uint32_t(2)); }); });
(void)({ const Value t133377 = P15_60005; ({ const Value t133378[] = {TX(10300), Value(0.7), TX(116), Value(0.95)}; invoke(t133377, NM(128), SITE(82088), t133378, uint32_t(4)); }); });
Value K2_60007 = TX(10301);
(void)({ const Value t133379 = P15_60005; ({ const Value t133380[] = {({ const Value t133381[] = {K2_60007}; call(G.sym_803, undefined, t133381, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133379, NM(127), SITE(82089), t133380, uint32_t(4)); }); });
(void)({ const Value t133382 = P15_60005; ({ const Value t133383[] = {({ const Value t133384[] = {K2_60007}; call(G.sym_803, undefined, t133384, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t133382, NM(117), SITE(82090), t133383, uint32_t(4)); }); });
Value W9_60008 = ({ const Value t133385[] = {TX(10302)}; call(G.sym_803, undefined, t133385, uint32_t(1)); }); Value V5_60009 = ({ const Value t133386[] = {TX(10303)}; call(G.sym_803, undefined, t133386, uint32_t(1)); });
(void)({ const Value t133387[] = {P15_60005, W9_60008, V5_60009, Value(88.0), Value(107.0)}; call(G.pane3_810, undefined, t133387, uint32_t(5)); });
(void)({ const Value t133388 = P15_60005; ({ const Value t133389[] = {W9_60008, Value(0.9), TX(116), Value(0.95)}; invoke(t133388, NM(117), SITE(82091), t133389, uint32_t(4)); }); });
(void)({ const Value t133390 = P15_60005; ({ const Value t133391[] = {W9_60008, Value(0.25), TX(123), Value(0.5)}; invoke(t133390, NM(117), SITE(82092), t133391, uint32_t(4)); }); });
for (Walk t133392(listed({Value((-10.0)), Value(10.0)})); t133392.next();) { Value x_60014 = t133392.now();
(void)({ const Value t133393 = P15_60005; ({ const Value t133394[] = {({ const Value t133395[] = {x_60014, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box5_806, undefined, t133395, uint32_t(5)); }), TX(116), Value((less(x_60014, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t133393, NM(116), SITE(82093), t133394, uint32_t(3)); }); });
}
Value R6_60010 = TX(10304);
(void)({ const Value t133396 = P15_60005; ({ const Value t133397[] = {R6_60010, TX(70)}; invoke(t133396, NM(116), SITE(82094), t133397, uint32_t(2)); }); });
(void)({ const Value t133398 = P15_60005; ({ const Value t133399[] = {R6_60010, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(120), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t133398, NM(127), SITE(82095), t133399, uint32_t(4)); }); });
(void)({ const Value t133400 = P15_60005; ({ const Value t133401[] = {R6_60010, Value(0.4), TX(123), Value(0.7)}; invoke(t133400, NM(117), SITE(82096), t133401, uint32_t(4)); }); });
(void)({ const Value t133402 = P15_60005; ({ const Value t133403[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t133402, NM(136), SITE(82097), t133403, uint32_t(4)); }); });
(void)({ const Value t133404 = P15_60005; ({ const Value t133405[] = {({ const Value t133406[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box5_806, undefined, t133406, uint32_t(5)); }), TX(116)}; invoke(t133404, NM(116), SITE(82098), t133405, uint32_t(2)); }); });
(void)({ const Value t133407 = P15_60005; ({ const Value t133408[] = {TX(144), ({ const Value t133409[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box5_806, undefined, t133409, uint32_t(5)); })}; invoke(t133407, NM(133), SITE(82099), t133408, uint32_t(2)); }); });
Value L5_60011 = TX(10305);
(void)({ const Value t133410 = P15_60005; ({ const Value t133411[] = {L5_60011, TX(116)}; invoke(t133410, NM(129), SITE(82100), t133411, uint32_t(2)); }); });
(void)({ const Value t133412 = P15_60005; ({ const Value t133413[] = {L5_60011, Value(0.4), TX(123), Value(0.75)}; invoke(t133412, NM(128), SITE(82101), t133413, uint32_t(4)); }); });
(void)({ const Value t133414 = P15_60005; ({ const Value t133415[] = {TX(60), TX(10306), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t133414, NM(133), SITE(82102), t133415, uint32_t(3)); }); });
(void)({ const Value t133416 = P15_60005; ({ const Value t133417[] = {TX(143), TX(10307), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t133416, NM(133), SITE(82103), t133417, uint32_t(3)); }); });
(void)({ const Value t133418 = P15_60005; ({ const Value t133419[] = {({ const Value t133420[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_805, undefined, t133420, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t133418, NM(129), SITE(82104), t133419, uint32_t(2)); }); });
(void)({ const Value t133421 = P15_60005; ({ const Value t133422[] = {({ const Value t133423[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_805, undefined, t133423, uint32_t(3)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t133421, NM(128), SITE(82105), t133422, uint32_t(4)); }); });
(void)({ const Value t133424 = P15_60005; ({ const Value t133425[] = {({ const Value t133426[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_805, undefined, t133426, uint32_t(4)); }), TX(92), Value(0.4)}; invoke(t133424, NM(129), SITE(82106), t133425, uint32_t(3)); }); });
{ double x_60015 = 44.0;
for (; (x_60015 < 63.0); (void)(x_60015 = (x_60015 + 1.5))) {
(void)({ const Value t133428 = P15_60005; ({ const Value t133429[] = {glue({TX(89), Value(x_60015), TX(10308), Value(x_60015), TX(10309)}), Value(0.18), TX(70), Value(0.3)}; invoke(t133428, NM(128), SITE(82107), t133429, uint32_t(4)); }); });
} }
Value U2_60012 = TX(10310);
(void)({ const Value t133430 = P15_60005; ({ const Value t133431[] = {U2_60012, TX(116)}; invoke(t133430, NM(129), SITE(82108), t133431, uint32_t(2)); }); });
(void)({ const Value t133432 = P15_60005; ({ const Value t133433[] = {U2_60012, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.3), TX(129), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t133432, NM(135), SITE(82109), t133433, uint32_t(4)); }); });
(void)({ const Value t133434 = P15_60005; ({ const Value t133435[] = {U2_60012, Value(0.4), TX(123), Value(0.7)}; invoke(t133434, NM(128), SITE(82110), t133435, uint32_t(4)); }); });
(void)({ const Value t133436[] = {P15_60005, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_884, undefined, t133436, uint32_t(4)); });
(void)({ const Value t133437 = P15_60005; ({ const Value t133438[] = {TX(10311), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1974), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t133437, NM(135), SITE(82111), t133438, uint32_t(4)); }); });
for (Walk t133439(listed({Value((-11.0)), Value(11.0)})); t133439.next();) { Value x_60016 = t133439.now();
(void)({ const Value t133440 = P15_60005; ({ const Value t133441[] = {x_60016, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t133440, NM(153), SITE(82112), t133441, uint32_t(5)); }); });
}
return undefined;
}
// bonnet 33983
Value w9095(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60466 = c[0]; 
Value d_60467 = ({ const Value t136928[] = {TX(10975)}; call(G.shut_739, undefined, t136928, uint32_t(1)); });
(void)({ const Value t136929 = P15_60466; ({ const Value t136930[] = {d_60467}; invoke(t136929, NM(116), SITE(83406), t136930, uint32_t(1)); }); });
(void)({ const Value t136931 = P15_60466; ({ const Value t136932[] = {d_60467, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136931, NM(127), SITE(83407), t136932, uint32_t(4)); }); });
(void)({ const Value t136933 = P15_60466; ({ const Value t136934[] = {({ const Value t136935[] = {TX(10976)}; call(G.run2_740, undefined, t136935, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136933, NM(117), SITE(83408), t136934, uint32_t(4)); }); });
(void)({ const Value t136936 = P15_60466; ({ const Value t136937[] = {({ const Value t136938[] = {TX(10977)}; call(G.run2_740, undefined, t136938, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136936, NM(117), SITE(83409), t136937, uint32_t(4)); }); });
for (Walk t136939(listed({Value(6.0), Value(42.0)})); t136939.next();) { Value x_60468 = t136939.now();
{
(void)({ const Value t136940 = P15_60466; ({ const Value t136941[] = {({ const Value t136942[] = {glue({Value((num(x_60468) - 4.0)), TX(10978), add(x_60468, Value(4.0)), TX(10978), add(x_60468, Value(1.0)), TX(10979), x_60468, TX(10980), Value((num(x_60468) - 1.0)), TX(10981)})}; call(G.shut_739, undefined, t136942, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t136940, NM(116), SITE(83410), t136941, uint32_t(3)); }); });
}
}
return undefined;
}
// draw 35428
Value w9190(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61059 = c[0]; Value L5_61060 = c[1]; Value X_61061 = c[2]; 
const Value t139584 = listOf(({ const Value t139583[] = {P15_61059, L5_61060, X_61061, made(SHAPE(1479), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap_926, undefined, t139583, uint32_t(4)); })); Value x_61062 = element(t139584, 0.0); Value y_61063 = element(t139584, 1.0);
(void)({ const Value t139585[] = {P15_61059, ({ const Value t139586[] = {Value((num(x_61062) * 0.92)), Value(0.0), Value((num(x_61062) * 0.52)), Value((num(y_61063) - 2.0)), Value(4.0)}; call(G.between_937, undefined, t139586, uint32_t(5)); }), Value(0.0), y_61063, Value(0.08)}; call(G.raise_929, undefined, t139585, uint32_t(5)); });
(void)({ const Value t139587[] = {P15_61059, ({ const Value t139588[] = {Value((num(x_61062) * 0.92)), Value(0.0), Value((num(x_61062) * 0.52)), Value((num(y_61063) - 2.0)), Value(4.0)}; call(G.two3_935, undefined, t139588, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_928, undefined, t139587, uint32_t(4)); });
(void)({ const Value t139589[] = {P15_61059, Value((num(x_61062) * 1.18)), Value((num(x_61062) * 1.3)), Value(0.0), add(L5_61060, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139589, uint32_t(8)); });
for (Walk t139590(listed({Value((-1.0)), Value(1.0)})); t139590.next();) { Value s2_61064 = t139590.now();
{
Value w_61065 = ({ const Value t139591[] = {Value((num(L5_61060) * 0.3))}; call(X_61061, undefined, t139591, uint32_t(1)); });
(void)({ const Value t139592[] = {P15_61059, listed({listed({Value(((num(s2_61064) * num(w_61065)) * 0.33)), Value((num(L5_61060) * 0.25))}), listed({Value(((num(s2_61064) * num(w_61065)) * 0.45)), Value((num(L5_61060) * 0.24))}), listed({Value(((num(s2_61064) * num(w_61065)) * 0.44)), Value((num(L5_61060) * 0.35))}), listed({Value(((num(s2_61064) * num(w_61065)) * 0.37)), Value((num(L5_61060) * 0.43))}), listed({Value(((num(s2_61064) * num(w_61065)) * 0.29)), Value((num(L5_61060) * 0.44))})}), made(SHAPE(1484), {Value(1.0), Value(2.0)})}; call(G.hole3_930, undefined, t139592, uint32_t(3)); });
}
}
return undefined;
}
// base11 35747
Value w9255(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_61359 = c.fn->held_()[0];  Value u_61372 = c[0]; 
return Value((num(({ const Value t140201 = self; ({ const Value t140202[] = {Value(Jmax(num(uf_61359), num(u_61372)))}; invoke(t140201, NM(13), SITE(84433), t140202, uint32_t(1)); }); })) - 0.7));
}
// door 36523
Value w9309(const Call& c) { (void)c;     Value D11_61572 = c[0]; 
(void)({ const Value t141164 = D11_61572; ({ const Value t141165[] = {({ const Value t141166 = D11_61572; ({ const Value t141167[] = {Value(0.0), Value(60.0)}; invoke(t141166, NM(1274), SITE(84924), t141167, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t141164, NM(127), SITE(84925), t141165, uint32_t(2)); }); });
(void)({ const Value t141168 = D11_61572; ({ const Value t141169[] = {TX(11463), Value(0.4), TX(70), Value(0.7)}; invoke(t141168, NM(117), SITE(84926), t141169, uint32_t(4)); }); });
(void)({ const Value t141170 = D11_61572; ({ const Value t141171[] = {TX(11464), Value(0.4), TX(70), Value(0.7)}; invoke(t141170, NM(117), SITE(84927), t141171, uint32_t(4)); }); });
(void)({ const Value t141172 = D11_61572; ({ const Value t141173[] = {TX(11465), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t141172, NM(117), SITE(84928), t141173, uint32_t(4)); }); });
{ double b_61573 = 2.0;
for (; (b_61573 < 60.0); (void)(b_61573 = (b_61573 + 5.0))) {
(void)({ const Value t141175 = D11_61572; ({ const Value t141176[] = {({ const Value t141177 = D11_61572; ({ const Value t141178[] = {Value(b_61573), Value(1.5), Value(0.5)}; invoke(t141177, NM(15), SITE(84929), t141178, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t141175, NM(116), SITE(84930), t141176, uint32_t(2)); }); });
} }
{ double h4_61574 = 6.0;
for (; (h4_61574 < 44.0); (void)(h4_61574 = (h4_61574 + 5.0))) {
{
(void)({ const Value t141180 = D11_61572; ({ const Value t141181[] = {({ const Value t141182 = D11_61572; ({ const Value t141183[] = {Value(22.4), Value(h4_61574), Value(0.5)}; invoke(t141182, NM(15), SITE(84931), t141183, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t141180, NM(116), SITE(84932), t141181, uint32_t(2)); }); });
(void)({ const Value t141184 = D11_61572; ({ const Value t141185[] = {({ const Value t141186 = D11_61572; ({ const Value t141187[] = {Value(2.0), Value(h4_61574), Value(0.5)}; invoke(t141186, NM(15), SITE(84933), t141187, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t141184, NM(116), SITE(84934), t141185, uint32_t(2)); }); });
}
} }
(void)({ const Value t141188 = D11_61572; ({ const Value t141189[] = {({ const Value t141190 = D11_61572; ({ const Value t141191[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t141190, NM(488), SITE(84935), t141191, uint32_t(5)); }); }), TX(70)}; invoke(t141188, NM(116), SITE(84936), t141189, uint32_t(2)); }); });
(void)({ const Value t141192 = D11_61572; ({ const Value t141193[] = {TX(11466), Value(1.1), TX(59), Value(0.9), Value(2.0)}; invoke(t141192, NM(117), SITE(84937), t141193, uint32_t(5)); }); });
return undefined;
}
// door 36754
Value w9330(const Call& c) { (void)c;     Value D11_61645 = c[0]; 
(void)({ const Value t141507 = D11_61645; ({ const Value t141508[] = {({ const Value t141509 = D11_61645; ({ const Value t141510[] = {Value(0.0), Value(60.0)}; invoke(t141509, NM(1274), SITE(85087), t141510, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t141507, NM(127), SITE(85088), t141508, uint32_t(2)); }); });
Value I2_61646 = TX(11425);
(void)({ const Value t141511 = D11_61645; ({ const Value t141512[] = {I2_61646, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t141511, NM(116), SITE(85089), t141512, uint32_t(2)); }); });
(void)({ const Value t141513 = D11_61645; ({ const Value t141514[] = {I2_61646, listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.7), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t141513, NM(127), SITE(85090), t141514, uint32_t(2)); }); });
(void)({ const Value t141515 = D11_61645; ({ const Value t141516[] = {I2_61646, Value(0.5), TX(70), Value(0.8)}; invoke(t141515, NM(48), SITE(85091), t141516, uint32_t(4)); }); });
(void)({ const Value t141517 = D11_61645; ({ const Value t141518[] = {TX(11495), Value(0.5), TX(70), Value(0.7)}; invoke(t141517, NM(117), SITE(85092), t141518, uint32_t(4)); }); });
(void)({ const Value t141519 = D11_61645; ({ const Value t141520[] = {TX(11496), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t141519, NM(117), SITE(85093), t141520, uint32_t(4)); }); });
(void)({ const Value t141521 = D11_61645; ({ const Value t141522[] = {({ const Value t141523 = D11_61645; ({ const Value t141524[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t141523, NM(488), SITE(85094), t141524, uint32_t(5)); }); }), TX(70)}; invoke(t141521, NM(116), SITE(85095), t141522, uint32_t(2)); }); });
(void)({ const Value t141525 = D11_61645; ({ const Value t141526[] = {TX(11497), Value(1.4), TX(128), Value(1.0), Value(2.0)}; invoke(t141525, NM(117), SITE(85096), t141526, uint32_t(5)); }); });
(void)({ const Value t141527 = D11_61645; ({ const Value t141528[] = {TX(11498), Value(1.2), TX(70), Value(1.0), Value(3.0)}; invoke(t141527, NM(117), SITE(85097), t141528, uint32_t(5)); }); });
return undefined;
}
// door 37116
Value w9347(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61700 = c[0]; 
(void)({ const Value t141930 = D11_61700; ({ const Value t141931[] = {TX(11339), Value(0.5), TX(70), Value(0.7)}; invoke(t141930, NM(117), SITE(85287), t141931, uint32_t(4)); }); });
{ double k_61702 = (-20.0);
for (; (k_61702 < 80.0); (void)(k_61702 = (k_61702 + 3.0))) {
{
(void)({ const Value t141933 = D11_61700; ({ const Value t141934[] = {listed({listed({Value(k_61702), Value(6.0)}), listed({Value((k_61702 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t141933, NM(117), SITE(85288), t141934, uint32_t(4)); }); });
(void)({ const Value t141935 = D11_61700; ({ const Value t141936[] = {listed({listed({Value((k_61702 + 24.0)), Value(6.0)}), listed({Value(k_61702), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t141935, NM(117), SITE(85289), t141936, uint32_t(4)); }); });
}
} }
Value I2_61701 = TX(11565);
(void)({ const Value t141937 = D11_61700; ({ const Value t141938[] = {I2_61701, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t141937, NM(116), SITE(85290), t141938, uint32_t(2)); }); });
(void)({ const Value t141939 = D11_61700; ({ const Value t141940[] = {I2_61701, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t141939, NM(48), SITE(85291), t141940, uint32_t(4)); }); });
(void)({ const Value t141941 = D11_61700; ({ const Value t141942[] = {TX(11566), Value(0.7), TX(70), Value(1.0), Value(3.0)}; invoke(t141941, NM(117), SITE(85292), t141942, uint32_t(5)); }); });
(void)({ const Value t141943 = D11_61700; ({ const Value t141944[] = {TX(11567), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t141943, NM(117), SITE(85293), t141944, uint32_t(5)); }); });
(void)({ const Value t141945[] = {D11_61700, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_969, undefined, t141945, uint32_t(6)); });
(void)({ const Value t141946 = D11_61700; ({ const Value t141947[] = {TX(11568), Value(0.4), TX(70), Value(0.8)}; invoke(t141946, NM(117), SITE(85294), t141947, uint32_t(4)); }); });
for (Walk t141948(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t141948.next();) { const Value t141949 = listOf(t141948.now()); Value b_61703 = element(t141949, 0.0); Value h4_61704 = element(t141949, 1.0);
(void)({ const Value t141950 = D11_61700; ({ const Value t141951[] = {({ const Value t141952 = D11_61700; ({ const Value t141953[] = {b_61703, h4_61704, Value(0.8)}; invoke(t141952, NM(15), SITE(85295), t141953, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t141950, NM(116), SITE(85296), t141951, uint32_t(3)); }); });
}
return undefined;
}
// function 37191
Value w9351(const Call& c) { (void)c;   Box* u_61715 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t142033 = listOf(c[0]); Value a2_61716 = element(t142033, 0.0); Value b_61717 = element(t142033, 1.0); 
return listed({add(u_61715->v, a2_61716), add(Value(((-28.0) - ((num(u_61715->v) - 46.0) * 0.12))), b_61717)});
}
// door 37264
Value w9355(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61725 = c[0]; 
(void)({ const Value t142105 = D11_61725; ({ const Value t142106[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t142105, NM(117), SITE(85370), t142106, uint32_t(4)); }); });
Value I2_61726 = TX(11587);
(void)({ const Value t142107 = D11_61725; ({ const Value t142108[] = {I2_61726, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t142107, NM(116), SITE(85371), t142108, uint32_t(2)); }); });
{ double h4_61727 = 10.0;
for (; (h4_61727 < 40.0); (void)(h4_61727 = (h4_61727 + 2.4))) {
(void)({ const Value t142110 = D11_61725; ({ const Value t142111[] = {listed({listed({Value(5.0), Value(h4_61727)}), listed({Value(60.0), Value(h4_61727)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t142110, NM(117), SITE(85372), t142111, uint32_t(4)); }); });
} }
(void)({ const Value t142112 = D11_61725; ({ const Value t142113[] = {I2_61726, Value(0.4), TX(70), Value(0.8)}; invoke(t142112, NM(48), SITE(85373), t142113, uint32_t(4)); }); });
(void)({ const Value t142114 = D11_61725; ({ const Value t142115[] = {({ const Value t142116 = D11_61725; ({ const Value t142117[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t142116, NM(488), SITE(85374), t142117, uint32_t(5)); }); }), TX(152), Value(0.9), Value(1.2)}; invoke(t142114, NM(116), SITE(85375), t142115, uint32_t(4)); }); });
(void)({ const Value t142118 = D11_61725; ({ const Value t142119[] = {({ const Value t142120 = D11_61725; ({ const Value t142121[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t142120, NM(488), SITE(85376), t142121, uint32_t(5)); }); }), TX(116), Value(0.95), Value(1.0)}; invoke(t142118, NM(116), SITE(85377), t142119, uint32_t(4)); }); });
(void)({ const Value t142122 = D11_61725; ({ const Value t142123[] = {({ const Value t142124 = D11_61725; ({ const Value t142125[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t142124, NM(488), SITE(85378), t142125, uint32_t(5)); }); }), TX(70), Value(0.8), Value(1.0)}; invoke(t142122, NM(116), SITE(85379), t142123, uint32_t(4)); }); });
(void)({ const Value t142126 = D11_61725; ({ const Value t142127[] = {TX(11588), Value(1.0), TX(116), Value(1.0), Value(2.4)}; invoke(t142126, NM(117), SITE(85380), t142127, uint32_t(5)); }); });
(void)({ const Value t142128 = D11_61725; ({ const Value t142129[] = {TX(11589), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t142128, NM(117), SITE(85381), t142129, uint32_t(5)); }); });
(void)({ const Value t142130 = D11_61725; ({ const Value t142131[] = {TX(11590), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t142130, NM(117), SITE(85382), t142131, uint32_t(5)); }); });
(void)({ const Value t142132[] = {D11_61725, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_968, undefined, t142132, uint32_t(4)); });
(void)({ const Value t142133[] = {D11_61725, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_969, undefined, t142133, uint32_t(5)); });
return undefined;
}
// words 37582
Value w9376(const Call& c) { (void)c;     Value t_61838 = c[0]; 
return ({ const Value t142358[] = {({ const Value t142360 = ({ const Value t142359 = t_61838; invoke(t142359, NM(328), SITE(85519), nullptr, uint32_t(0)); }); ({ const Value t142361[] = {regex(TX(244), "")}; invoke(t142360, NM(20), SITE(85520), t142361, uint32_t(1)); }); })}; construct(global(NM(306), SITE(85521)), t142358, uint32_t(1)); });
}
// fillRect 38747
Value w9441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_62061 = c[0]; Value y_62062 = c[1]; Value w_62063 = c[2]; Value h4_62064 = c[3]; 
(void)({ const Value t142694 = get(G.P2_1043, NM(46), SITE(85799)); ({ const Value t142695[] = {self, x_62061, y_62062, w_62063, h4_62064}; invoke(t142694, NM(467), SITE(85800), t142695, uint32_t(5)); }); });
if (truthy(({ const double t142696 = G.off_1051; truthy(t142696) ? Value(t142696) : Value((((num(h4_62064) * num(G.ky_1054)) < 6.0) && ((num(h4_62064) * num(G.ky_1054)) > (-6.0)))); }))) {
return undefined;
}
Value a2_62065 = G.x0_1046; Value b_62066 = G.y0_1047; Value d_62067 = G.x1_1048; Value e_62068 = G.y1_1049;
(void)(G.x0_1046 = Value(Jmin(num(x_62061), num(add(x_62061, w_62063)))));
(void)(G.y0_1047 = Value(Jmin(num(y_62062), num(add(y_62062, h4_62064)))));
(void)(G.x1_1048 = add(G.x0_1046, Value(std::fabs(num(w_62063)))));
(void)(G.y1_1049 = add(G.y0_1047, Value(std::fabs(num(h4_62064)))));
(void)f460(true);
(void)(G.x0_1046 = a2_62065);
(void)(G.y0_1047 = b_62066);
(void)(G.x1_1048 = d_62067);
(void)(G.y1_1049 = e_62068);
return undefined;
}
// at 39032
Value w9464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62193 = c[0]; Value z_62194 = c[1]; 
if (((({ Value t142934 = get(self, NM(60), SITE(86032)); equal(t142934, ({ 0.0; undefined; })); }) || less(X_62193, get(self, NM(60), SITE(86033)), 0)) || less(X_62193, get(self, NM(129), SITE(86034)), 1))) {
(void)({ const Value t142935 = self; ({ const Value t142936[] = {X_62193, X_62193}; invoke(t142935, NM(100), SITE(86035), t142936, uint32_t(2)); }); });
}
for (Walk t142937(get(self, NM(117), SITE(86036))); t142937.next();) { Value b_62195 = t142937.now();
{
Value S44_62196 = ({ const Value t142938 = self; ({ const Value t142939[] = {b_62195, X_62193}; invoke(t142938, NM(572), SITE(86037), t142939, uint32_t(2)); }); });
if (truthy(({ const Value t142941 = ({ const Value t142940 = S44_62196; !truthy(t142940) ? t142940 : Value(less(z_62194, element(S44_62196, 0.0), 3)); }); !truthy(t142941) ? t142941 : Value(less(z_62194, element(S44_62196, 1.0), 2)); }))) {
return get(b_62195, NM(207), SITE(86038));
}
}
}
return null;
}
// has 40480
Value w9582(const Call& c) { (void)c;     Value R6_62862 = c[0]; 
return get(R6_62862, NM(2920), SITE(87097));
}
// topSide 41176
Value w9681(const Call& c) { Globals& G = *now_; (void)c;     Value land3_63218 = c[0]; Value i_63219 = c[1]; 
Value k_63220 = ({ const Value t145475[] = {land3_63218, i_63219}; call(G.kindOf2_1242, undefined, t145475, uint32_t(2)); }); Value S44_63221 = element(G.SLABS_1177, k_63220);
return (truthy(S44_63221) ? Value(function(w9682, "", 0, {S44_63221}, 2)) : (equal(k_63220, TX(530)) ? Value(function(w9683, "", 1, {}, 2)) : (equal(k_63220, TX(529)) ? Value(function(w9684, "", 1, {}, 2)) : (equal(k_63220, TX(534)) ? Value(function(w9685, "", 0, {}, 2)) : (equal(k_63220, TX(524)) ? Value(function(w9686, "", 0, {}, 2)) : (equal(k_63220, TX(533)) ? Value(function(w9687, "", 0, {}, 2)) : null))))));
}
// edged 41203
Value w9689(const Call& c) { (void)c;     Value B14_63228 = c[0]; Value t_63229 = c[1]; Value x_63230 = c[2]; Value y_63231 = c[3]; Value h4_63232 = c[4]; Value col_63233 = c[5]; 
double e_63234 = (num(h4_63232) * 0.07);
for (Walk t145492(listed({listed({Value((-e_63234)), Value(0.0)}), listed({Value(e_63234), Value(0.0)}), listed({Value(0.0), Value((-e_63234))}), listed({Value(0.0), Value(e_63234)})})); t145492.next();) { const Value t145493 = listOf(t145492.now()); Value u_63235 = element(t145493, 0.0); Value v_63236 = element(t145493, 1.0);
(void)({ const Value t145494 = B14_63228; ({ const Value t145495[] = {t_63229, add(x_63230, u_63235), add(y_63231, v_63236), h4_63232, col_63233, Value(700.0), TX(11)}; invoke(t145494, NM(39), SITE(87663), t145495, uint32_t(7)); }); });
}
return undefined;
}
// rim4 41242
Value f9696(Value Q6_63276, Value l_63277, Value c2_63250, Value S44_63243, Value K2_63237, Value P15_63245, Value L5_63242) { 
(void)({ const Value t145597 = c2_63250; invoke(t145597, NM(119), SITE(87723), nullptr, uint32_t(0)); });
(void)({ const Value t145598 = l_63277; ({ const Value t145599[] = {Value(function(w9697, "", 2, {c2_63250, Q6_63276}, 2))}; invoke(t145598, NM(21), SITE(87724), t145599, uint32_t(1)); }); });
for (Walk t145600(({ const Value t145603 = ({ Arr* t145602 = array(1); spread(t145602, l_63277); Value{t145602}; }); invoke(t145603, NM(59), SITE(87725), nullptr, uint32_t(0)); })); t145600.next();) { const Value t145601 = listOf(t145600.now()); Value x_63281 = element(t145601, 0.0); Value y2_63282 = element(t145601, 1.0);
(void)({ const Value t145604 = c2_63250; ({ const Value t145605[] = {({ const Value t145606 = Q6_63276; ({ const Value t145607[] = {x_63281}; invoke(t145606, NM(481), SITE(87726), t145607, uint32_t(1)); }); }), ({ const Value t145608 = Q6_63276; ({ const Value t145609[] = {add(y2_63282, get(S44_63243, NM(68), SITE(87727)))}; invoke(t145608, NM(485), SITE(87728), t145609, uint32_t(1)); }); })}; invoke(t145604, NM(276), SITE(87729), t145605, uint32_t(2)); }); });
}
(void)({ const Value t145610 = c2_63250; invoke(t145610, NM(277), SITE(87730), nullptr, uint32_t(0)); });
(void)({ const Value t145616 = ({ const Value t145611 = K2_63237; ({ const Value t145612[] = {({ const Value t145613 = K2_63237; ({ const Value t145614[] = {({ const Value t145615[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; call(P15_63245, undefined, t145615, uint32_t(1)); }), listed({Value(200.0), Value(84.0), Value(58.0)}), Value((0.55 * num(get(L5_63242, NM(65), SITE(87731)))))}; invoke(t145613, NM(480), SITE(87732), t145614, uint32_t(3)); }); })}; invoke(t145611, NM(479), SITE(87733), t145612, uint32_t(1)); }); }); set(c2_63250, NM(27), t145616, SITE(87734)); t145616; });
(void)({ const Value t145617 = c2_63250; invoke(t145617, NM(204), SITE(87735), nullptr, uint32_t(0)); });
(void)({ const Value t145618 = c2_63250; invoke(t145618, NM(291), SITE(87736), nullptr, uint32_t(0)); });
return undefined;
}
// board10 41575
Value f9748(double y_63536, double h4_63537, Value q2_63538, Value P15_63509, Value K2_63506, Value L5_63510) { 
return ({ const Value t146403 = P15_63509; ({ const Value t146404[] = {Value((-3.7)), Value(y_63536), Value(7.4), Value(h4_63537), f9746(q2_63538, K2_63506, L5_63510)}; invoke(t146403, NM(488), SITE(88199), t146404, uint32_t(5)); }); });
}
// P15 42220
Value f9807(double t_63832, Value z_63826, double z2_63828, Value i_63821, double up6_63827, Value K2_63820, double w_63829) { Globals& G = *now_; 
Value Z7_63833 = ({ const Value t147099[] = {z_63826, Value(z2_63828), Value(t_63832)}; call(G.mix3_265, undefined, t147099, uint32_t(3)); }); Value X_63834 = ({ Value t147100 = add(get(i_63821, NM(103), SITE(88685)), Value(((up6_63827 * 150.0) * t_63832))); add(t147100, Value(((26.0 * std::sin(num(add(Value((t_63832 * 7.0)), get(i_63821, NM(516), SITE(88686)))))) * t_63832))); });
return listed({({ const Value t147101 = K2_63820; ({ const Value t147102[] = {X_63834, Z7_63833}; invoke(t147101, NM(523), SITE(88687), t147102, uint32_t(2)); }); }), ({ const Value t147103 = K2_63820; ({ const Value t147104[] = {add(({ const Value t147105 = get(K2_63820, NM(104), SITE(88688)); ({ const Value t147106[] = {X_63834, Z7_63833}; invoke(t147105, NM(81), SITE(88689), t147106, uint32_t(2)); }); }), Value(1.0)), Z7_63833}; invoke(t147103, NM(524), SITE(88690), t147104, uint32_t(2)); }); }), Value((({ double t147107 = (w_63829 * num(get(K2_63820, NM(116), SITE(88691)))); (t147107 / num(add(Z7_63833, get(K2_63820, NM(517), SITE(88692))))); }) * (0.7 + (0.3 * std::cos((t_63832 * 5.0))))))});
}
// logistics 44680
Value w9946(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64982 = c[0]; Value i_64983 = c[1]; Value T6_64984 = c[2]; 
Value P15_64985 = f419(K2_64982, T6_64984, made(SHAPE(1523), {Value(1.0)})); double W9_64986 = 96.0; Value q2_64987 = ({ Value t150730 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t150730, double(i32((num(({ const Value t150728 = T6_64984; ({ const Value t150729[] = {Value(1.0)}; invoke(t150728, NM(61), SITE(91146), t150729, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t150731 = P15_64985; ({ const Value t150732[] = {Value((-W9_64986)), Value((-0.4)), Value((W9_64986 * 2.0)), Value(12.6), q2_64987}; invoke(t150731, NM(488), SITE(91147), t150732, uint32_t(5)); }); });
(void)({ const Value t150733 = P15_64985; ({ const Value t150734[] = {Value((-W9_64986)), Value(10.4), Value((W9_64986 * 2.0)), Value(1.8), ({ Value t150737 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t150737, double(i32((num(({ const Value t150735 = T6_64984; ({ const Value t150736[] = {Value(2.0)}; invoke(t150735, NM(61), SITE(91148), t150736, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t150733, NM(488), SITE(91149), t150734, uint32_t(6)); }); });
(void)({ const Value t150738 = P15_64985; ({ const Value t150739[] = {({ const Value t150740 = global(NM(122), SITE(91150)); ({ const Value t150741[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w9947, "", 2, {Value(W9_64986)}, 2))}; invoke(t150740, NM(123), SITE(91151), t150741, uint32_t(2)); }); }), ({ const Value t150742 = K2_64982; ({ const Value t150743[] = {G.BLACK3_1032, Value(0.12)}; invoke(t150742, NM(479), SITE(91152), t150743, uint32_t(2)); }); }), Value(0.6)}; invoke(t150738, NM(210), SITE(91153), t150739, uint32_t(3)); }); });
(void)({ const Value t150744 = P15_64985; ({ const Value t150745[] = {Value((W9_64986 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t150744, NM(488), SITE(91154), t150745, uint32_t(5)); }); });
(void)({ const Value t150746 = P15_64985; ({ const Value t150747[] = {Value((W9_64986 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_64983, NM(516), SITE(91155))}; invoke(t150746, NM(495), SITE(91156), t150747, uint32_t(9)); }); });
{ double e_64991 = 0.0;
for (; (e_64991 < 17.0); (e_64991 = (e_64991 + 1.0))) {
{
double a2_64992 = (((-W9_64986) + 5.0) + (e_64991 * 9.6)); Value open11_64993 = ({ const Value t150749 = T6_64984; ({ const Value t150750[] = {Value(3.0), Value(e_64991)}; invoke(t150749, NM(61), SITE(91157), t150750, uint32_t(2)); }); });
(void)({ const Value t150751 = P15_64985; ({ const Value t150752[] = {Value(a2_64992), Value(0.9), Value(3.4), Value(3.4), (less(open11_64993, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t150751, NM(488), SITE(91158), t150752, uint32_t(5)); }); });
if (less(({ const Value t150753 = T6_64984; ({ const Value t150754[] = {Value(4.0), Value(e_64991)}; invoke(t150753, NM(61), SITE(91159), t150754, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t150755 = P15_64985; ({ const Value t150756[] = {Value((a2_64992 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t150759 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t150759, double(i32((num(({ const Value t150757 = T6_64984; ({ const Value t150758[] = {Value(5.0), Value(e_64991)}; invoke(t150757, NM(61), SITE(91160), t150758, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t150755, NM(488), SITE(91161), t150756, uint32_t(5)); }); });
(void)({ const Value t150760 = P15_64985; ({ const Value t150761[] = {listed({listed({listed({Value((a2_64992 + 0.4)), Value(0.1)}), listed({Value((a2_64992 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_64992 + 3.0)), Value(0.1)}), listed({Value((a2_64992 + 3.0)), Value(1.0)})})}), get(P15_64985, NM(190), SITE(91162)), Value(1.0)}; invoke(t150760, NM(210), SITE(91163), t150761, uint32_t(3)); }); });
}
}
(void)({ const Value t150762 = P15_64985; ({ const Value t150763[] = {Value((a2_64992 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t150762, NM(133), SITE(91164), t150763, uint32_t(5)); }); });
}
} }
Value x_64988 = ({ const Value t150764[] = {K2_64982, Value(70.0), Value(3.0), Value((num(({ const Value t150765 = T6_64984; ({ const Value t150766[] = {Value(6.0)}; invoke(t150765, NM(61), SITE(91165), t150766, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t150764, uint32_t(4)); });
(void)({ const Value t150767 = P15_64985; ({ const Value t150768[] = {Value((num(get(x_64988, NM(7), SITE(91166))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t150767, NM(488), SITE(91167), t150768, uint32_t(5)); }); });
(void)({ const Value t150769 = P15_64985; ({ const Value t150770[] = {(less(get(x_64988, NM(370), SITE(91170)), Value(0.0), 1) ? add(get(x_64988, NM(7), SITE(91168)), Value(6.3)) : Value((num(get(x_64988, NM(7), SITE(91169))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t150769, NM(488), SITE(91171), t150770, uint32_t(5)); }); });
return undefined;
}
// panes2 45334
Value w10024(const Call& c) { (void)c;     Value c2_65472 = c[0]; Value walls2_65473 = c[1]; Value X_65474 = c[2]; Value Y_65475 = c[3]; Value m3_65476 = c[4]; Value dim15_65477 = c[5]; Value t151950 = c[6]; if (t151950.undef()) t151950 = Value(true); Value barns_65478 = t151950; 
Value pane10_65479 = Value(array()); Value gate3_65480 = Value(array());
(void)({ const Value t151951 = walls2_65473; ({ const Value t151952[] = {Value(function(w10025, "", 2, {barns_65478, gate3_65480, pane10_65479}, 2))}; invoke(t151951, NM(21), SITE(91875), t151952, uint32_t(1)); }); });
for (Walk t151953(listed({listed({pane10_65479, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_65480, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t151953.next();) { const Value t151954 = listOf(t151953.now()); Value l_65492 = element(t151954, 0.0); Value q2_65493 = element(t151954, 1.0);
{
(void)({ const Value t151955 = c2_65472; invoke(t151955, NM(119), SITE(91876), nullptr, uint32_t(0)); });
for (Walk t151956(l_65492); t151956.next();) { const Value t151957 = listOf(t151956.now()); Value a2_65494 = element(t151957, 0.0); Value b_65495 = element(t151957, 1.0); Value w_65496 = element(t151957, 2.0); Value H7_65497 = element(t151957, 3.0);
(void)({ const Value t151958 = c2_65472; ({ const Value t151959[] = {({ const Value t151960[] = {a2_65494}; call(X_65474, undefined, t151960, uint32_t(1)); }), ({ const Value t151961[] = {add(b_65495, H7_65497)}; call(Y_65475, undefined, t151961, uint32_t(1)); }), Value((num(w_65496) * num(m3_65476))), Value((num(H7_65497) * num(m3_65476)))}; invoke(t151958, NM(120), SITE(91877), t151959, uint32_t(4)); }); });
}
(void)({ const Value t151963 = ({ const Value t151962[] = {q2_65493}; call(dim15_65477, undefined, t151962, uint32_t(1)); }); set(c2_65472, NM(27), t151963, SITE(91878)); t151963; });
(void)({ const Value t151964 = c2_65472; invoke(t151964, NM(204), SITE(91879), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// breakdown 47010
Value w10142(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66070 = c[0]; Value q2_66071 = c[1]; Value T6_66072 = c[2]; 
(void)({ const Value t153453 = K2_66070; ({ const Value t153454[] = {made(SHAPE(521), {({ Value t153455 = listed({TX(187), TX(137), TX(138), TX(11706)}); element(t153455, Jmod(std::fabs(num(get(q2_66071, NM(532), SITE(92855)))), 4.0)); }), get(q2_66071, NM(103), SITE(92856)), Value(1.0), Value(0.0), Value(4.3), ({ Value t153456 = listed({TX(11781), TX(689), TX(11782), TX(11783)}); element(t153456, Jmod(std::fabs(num(get(q2_66071, NM(532), SITE(92857)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_66071, NM(522), SITE(92858)), get(T6_66072, NM(1567), SITE(92859))}; invoke(t153453, NM(1604), SITE(92860), t153454, uint32_t(3)); }); });
Value P15_66073 = f419(K2_66070, T6_66072, undefined);
{
Value d_66074 = ({ Value t153458 = made(SHAPE(1592), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t153458, ({ Value t153457 = listed({TX(187), TX(137), TX(138), TX(11706)}); element(t153457, Jmod(std::fabs(num(get(q2_66071, NM(532), SITE(92861)))), 4.0)); })); });
(void)({ const Value t153459 = P15_66073; ({ const Value t153460[] = {listed({listed({d_66074, Value(1.02)}), listed({add(d_66074, Value(0.72)), Value(1.82)}), listed({add(d_66074, Value(0.8)), Value(1.76)}), listed({add(d_66074, Value(0.1)), Value(0.96)})}), ({ const Value t153464 = ({ const Value t153462 = ({ Value t153461 = listed({TX(11781), TX(689), TX(11782), TX(11783)}); element(t153461, Jmod(std::fabs(num(get(q2_66071, NM(532), SITE(92862)))), 4.0)); }); ({ const Value t153463[] = {regex(TX(11784), "g")}; invoke(t153462, NM(309), SITE(92863), t153463, uint32_t(1)); }); }); ({ const Value t153465[] = {Value(function(w10143, "", 1, {}, 2))}; invoke(t153464, NM(16), SITE(92864), t153465, uint32_t(1)); }); })}; invoke(t153459, NM(487), SITE(92865), t153460, uint32_t(2)); }); });
(void)({ const Value t153466 = P15_66073; ({ const Value t153467[] = {listed({listed({listed({add(d_66074, Value(0.62)), Value(1.68)}), listed({add(d_66074, Value(0.85)), Value(0.92)})})}), get(P15_66073, NM(190), SITE(92866)), Value(0.8)}; invoke(t153466, NM(210), SITE(92867), t153467, uint32_t(3)); }); });
}
(void)({ const Value t153468 = P15_66073; ({ const Value t153469[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t153468, NM(487), SITE(92868), t153469, uint32_t(2)); }); });
(void)({ const Value t153470 = P15_66073; ({ const Value t153471[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t153470, NM(499), SITE(92869), t153471, uint32_t(7)); }); });
(void)({ const Value t153472[] = {K2_66070, q2_66071, Value(3.0), made(SHAPE(1593), {TX(636), Value((-1.0)), TX(11766)})}; call(G.one4_1388, undefined, t153472, uint32_t(4)); });
if (less(({ const Value t153473 = T6_66072; ({ const Value t153474[] = {Value(3.0)}; invoke(t153473, NM(61), SITE(92870), t153474, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t153475[] = {K2_66070, q2_66071, Value((-3.2)), made(SHAPE(1593), {TX(509), Value(1.0), TX(11766)}), Value(1.0)}; call(G.one4_1388, undefined, t153475, uint32_t(5)); });
}
if ((std::sin((num(get(K2_66070, NM(507), SITE(92871))) * 5.0)) > 0.0)) {
{
(void)({ const Value t153476 = P15_66073; ({ const Value t153477[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t153476, NM(133), SITE(92872), t153477, uint32_t(6)); }); });
(void)({ const Value t153478 = P15_66073; ({ const Value t153479[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t153478, NM(133), SITE(92873), t153479, uint32_t(6)); }); });
}
}
return undefined;
}
// kerb 48895
Value w10239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66406 = c[0]; Value side8_66407 = c[1]; 
Value w_66408 = get(self, NM(4), SITE(93195)); Value c2_66409 = ({ const Value t154009 = w_66408; ({ const Value t154010[] = {X_66406}; invoke(t154009, NM(455), SITE(93196), t154010, uint32_t(1)); }); });
if (truthy(({ const Value t154014 = ({ const Value t154013 = ({ const Value t154012 = ({ const Value t154011 = get(w_66408, NM(457), SITE(93197)); truthy(t154011) ? t154011 : get(self, NM(548), SITE(93198)); }); truthy(t154012) ? t154012 : Value(!truthy(get(get(c2_66409, NM(329), SITE(93199)), NM(462), SITE(93200)))); }); truthy(t154013) ? t154013 : Value(((num(X_66406) - num(get(c2_66409, NM(461), SITE(93201)))) < 420.0)); }); truthy(t154014) ? t154014 : Value(((num(get(c2_66409, NM(101), SITE(93202))) - num(X_66406)) < 420.0)); }))) {
return Value(false);
}
Value q2_66410 = ({ const Value t154015 = w_66408; ({ const Value t154016[] = {X_66406}; invoke(t154015, NM(661), SITE(93203), t154016, uint32_t(1)); }); });
if (less(get(q2_66410, NM(740), SITE(93204)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t154017(({ const Value t154018 = w_66408; ({ const Value t154019[] = {Value((num(X_66406) - 300.0)), add(X_66406, Value(300.0))}; invoke(t154018, NM(100), SITE(93205), t154019, uint32_t(2)); }); })); t154017.next();) { Value i_66411 = t154017.now();
if (((((equal(get(i_66411, NM(83), SITE(93206)), TX(616)) && (std::fabs((num(get(i_66411, NM(103), SITE(93207))) - num(X_66406))) < 55.0)) || ((equal(get(i_66411, NM(83), SITE(93208)), TX(54)) || equal(get(i_66411, NM(83), SITE(93209)), TX(55))) && ({ double t154020 = std::fabs((num(get(i_66411, NM(103), SITE(93210))) - num(X_66406))); less(Value(t154020), add(get(G.STOP_1423, NM(123), SITE(93211)), Value(45.0)), 0); }))) || (((equal(get(i_66411, NM(83), SITE(93212)), TX(592)) || equal(get(i_66411, NM(83), SITE(93213)), TX(61))) && less(X_66406, Value((num(get(i_66411, NM(103), SITE(93214))) - 40.0)), 1)) && less(X_66406, add(get(i_66411, NM(101), SITE(93215)), Value(40.0)), 0))) || (((equal(get(i_66411, NM(83), SITE(93216)), TX(587)) && less(get(i_66411, NM(522), SITE(93217)), Value(62.0), 0)) && less(side8_66407, Value(0.0), 0)) && (std::fabs((num(get(i_66411, NM(103), SITE(93218))) - num(X_66406))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// tinged 50241
Value w10374(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67120 = c[0]; Value t_67121 = c[1]; 
Value q2_67122 = (less(t_67121, Value(0.0), 1) ? G.DRY2_1603 : G.FULL_1604); double u_67123 = Jmin(1.0, std::fabs(num(t_67121)));
double g_67124 = ({ Value t155309 = element(c2_67120, 1.0); (num(t155309) * num(({ const Value t155308[] = {Value(1.0), element(q2_67122, 1.0), Value(u_67123)}; call(G.mix3_265, undefined, t155308, uint32_t(3)); }))); });
return listed({Value(({ Value t155311 = element(c2_67120, 0.0); (num(t155311) * num(({ const Value t155310[] = {Value(1.0), element(q2_67122, 0.0), Value(u_67123)}; call(G.mix3_265, undefined, t155310, uint32_t(3)); }))); })), Value(g_67124), Value((less(t_67121, Value(0.0), 1) ? ({ double t155316 = ({ Value t155313 = element(c2_67120, 2.0); (num(t155313) * num(({ const Value t155312[] = {Value(1.0), element(q2_67122, 2.0), Value(u_67123)}; call(G.mix3_265, undefined, t155312, uint32_t(3)); }))); }); Jmin(t155316, ({ double t155315 = (G.STRAW_1605 * g_67124); Jmax(t155315, ({ double t155314 = (num(element(c2_67120, 2.0)) * g_67124); (t155314 / num(element(c2_67120, 1.0))); })); })); }) : ({ Value t155318 = element(c2_67120, 2.0); (num(t155318) * num(({ const Value t155317[] = {Value(1.0), element(q2_67122, 2.0), Value(u_67123)}; call(G.mix3_265, undefined, t155317, uint32_t(3)); }))); })))});
}
// function 50680
Value w10411(const Call& c) { Globals& G = *now_; (void)c;   const double n3_67217 = num(c.fn->held_()[0]); const Value R6_67216 = c.fn->held_()[1];   
double t_67218 = ({ double t155448 = (n3_67217 / G.STEPS2_1662); (t155448 * G.TAU13_1624); }); const Value t155450 = listOf(({ const Value t155449 = get(R6_67216, NM(820), SITE(94152)); truthy(t155449) ? t155449 : Value(array()); })); Value px3_67219 = element(t155450, 0.0); Value py2_67220 = element(t155450, 1.0); Value pl_67221 = element(t155450, 2.0); Value J4_67223 = f185((truthy(get(R6_67216, NM(820), SITE(94153))) ? ({ Obj* t155451 = object(3); copyInto(t155451, R6_67216); t155451->put(NM(256), Value((-4.0))); t155451->put(NM(253), listed({f10412(0.0, px3_67219, pl_67221, t_67218, py2_67220), f10412(M_PI, px3_67219, pl_67221, t_67218, py2_67220)})); Value{t155451}; }) : R6_67216));
return made(SHAPE(1615), {J4_67223, null});
}
// function 52151
Value w10513(const Call& c) { (void)c;   const Value s2_67562 = c.fn->held_()[0];  Value o_67585 = c[0]; 
return Value(({ Value t156451 = get(o_67585, NM(103), SITE(95108)); less(t156451, add(s2_67562, Value(620.0)), 1); }));
}
// function 52490
Value w10565(const Call& c) { (void)c;   const Value q3_67751 = c.fn->held_()[0]; const double mid6_67738 = num(c.fn->held_()[1]); const Value T6_67750 = c.fn->held_()[2]; const double far8_67752 = num(c.fn->held_()[3]);  Value q5_67765 = c[0]; 
return listed({q5_67765, get(f10563(q5_67765, q3_67751, mid6_67738, T6_67750, far8_67752), NM(710), SITE(95480))});
}
// constructor 53078
Value w10617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68014 = c[0]; 
(void)({ const Value t157532 = T6_68014; set(self, NM(807), t157532, SITE(96209)); t157532; });
(void)({ const Value t157533 = null; set(self, NM(860), t157533, SITE(96210)); t157533; });
(void)({ const double t157534 = (-9.0); set(self, NM(1507), Value(t157534), SITE(96211)); t157534; });
(void)({ const double t157535 = 0.0; set(self, NM(1973), Value(t157535), SITE(96212)); t157535; });
(void)({ const double t157536 = 0.0; set(self, NM(3028), Value(t157536), SITE(96213)); t157536; });
(void)({ const Value t157537 = null; set(self, NM(1852), t157537, SITE(96214)); t157537; });
(void)({ const double t157538 = 0.0; set(self, NM(2981), Value(t157538), SITE(96215)); t157538; });
(void)({ const double t157539 = 0.0; set(self, NM(1091), Value(t157539), SITE(96216)); t157539; });
return self;
}
// at19 53518
Value f10665(Value k_68311, Value L5_68304, Value o_68291, Value m3_68306, Value e_68299, Value W9_68294) { 
return ({ Arr* t158138 = array(2); spread(t158138, L5_68304); t158138->push(({ Obj* t158139 = object(4); t158139->put(NM(779), o_68291); copyInto(t158139, ({ const Value t158140[] = {k_68311}; call(m3_68306, undefined, t158140, uint32_t(1)); })); t158139->put(NM(1246), get(e_68299, NM(1246), SITE(96789))); t158139->put(NM(1247), W9_68294); Value{t158139}; })); Value{t158138}; });
}
// fresh 54535
Value w10734(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t159601 = null; set(self, NM(425), t159601, SITE(98298)); t159601; });
(void)({ const bool t159602 = false; set(self, NM(1771), Value(t159602), SITE(98299)); t159602; });
(void)({ const Value t159603 = made(SHAPE(1671), {Value(0.0), Value(0.0)}); set(self, NM(1973), t159603, SITE(98300)); t159603; });
return undefined;
}
// function 62312
Value w11233(const Call& c) { (void)c;   const Value x_70794 = c.fn->held_()[0]; const Value r4_70795 = c.fn->held_()[1];  Value a2_70796 = c[0]; 
return listed({listed({Value((num(x_70794) - (num(r4_70795) * std::cos(num(a2_70796))))), Value((num(r4_70795) - (num(r4_70795) * std::sin(num(a2_70796)))))}), listed({add(x_70794, Value((num(r4_70795) * std::cos(num(a2_70796))))), add(r4_70795, Value((num(r4_70795) * std::sin(num(a2_70796)))))})});
}
// v 62405
double f11239(double u_70850, double t_70840, Value n3_70847) { 
return (0.1 * std::sin(num(add(Value((t_70840 + (u_70850 * 2.4))), n3_70847))));
}
// function 63289
Value w11314(const Call& c) { (void)c;     Value g2_71198 = c[0]; 
return Value(equal(get(g2_71198, NM(753), SITE(103605)), TX(1391)));
}
// moved 69898
Value w11523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_71881 = c[0]; Value v_71882 = c[1]; 
(void)({ const Value t169660 = add(({ const Value t169659 = get(self, NM(762), SITE(106377)); truthy(t169659) ? t169659 : Value(0.0); }), q2_71881); set(self, NM(762), t169660, SITE(106378)); t169660; });
(void)({ const bool t169661 = less(v_71882, Value(2.4), 1); set(self, NM(563), Value(t169661), SITE(106379)); t169661; });
(void)({ const Value t169668 = (truthy(get(self, NM(1161), SITE(106387))) ? get(self, NM(762), SITE(106380)) : Value(({ double t169667 = ({ double t169665 = ({ Value t169664 = get(self, NM(762), SITE(106381)); (num(t169664) / ({ double t169663 = (truthy(get(self, NM(563), SITE(106382))) ? 1.05 : 0.72); (t169663 * (truthy(({ const Value t169662 = get(get(self, NM(1093), SITE(106383)), NM(1135), SITE(106384)); !truthy(t169662) ? t169662 : Value(!truthy(get(self, NM(638), SITE(106385)))); })) ? 1.5 : 1.0)); })); }); (t169665 * num(G.PI8_2216)); }); (t169667 / num(({ const Value t169666 = get(self, NM(152), SITE(106386)); truthy(t169666) ? t169666 : Value(1.0); }))); }))); set(self, NM(784), t169668, SITE(106388)); t169668; });
return undefined;
}
// all 70211
static Sleeper g11557(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_72011 = restArgs(c, 0); 
Value l_72012 = ({ const Value t170084 = gens_72011; ({ const Value t170085[] = {Value(function(w11558, "", 1, {self}, 2))}; invoke(t170084, NM(16), SITE(106731), t170085, uint32_t(1)); }); });
while (truthy(({ const Value t170086 = l_72012; ({ const Value t170087[] = {Value(function(w11559, "", 1, {}, 2))}; invoke(t170086, NM(73), SITE(106732), t170087, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w11557(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11557(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// direct 70584
Value w11613(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_72158 = c[0]; 
Value N8_72159 = get(self, NM(113), SITE(107308)); Value R6_72160 = get(self, NM(1391), SITE(107309)); Value E2_72161 = get(self, NM(721), SITE(107310)); Value G23_72162 = get(self, NM(1524), SITE(107311)); double k_72164 = std::sqrt(num(E2_72161));
Value M7_72165 = get(self, NM(2297), SITE(107312));
if ((!truthy(M7_72165) || (({ const Value t170663 = M7_72165; const Value t170665 = get(t170663, NM(174), SITE(107313)); const double t170666 = (num(t170665) - num(dt_72158)); set(t170663, NM(174), Value(t170666), SITE(107314)); t170666; }) < 0.0))) {
(void)(M7_72165 = ({ const Value t170668 = (truthy(({ const Value t170667 = M7_72165; !truthy(t170667) ? t170667 : Value(!truthy(get(M7_72165, NM(1005), SITE(107315)))); })) ? made(SHAPE(1803), {Value(true), Value((f11614(35.0, 100.0, R6_72160) / k_72164))}) : made(SHAPE(1804), {Value(false), Value((f11614(60.0, 150.0, R6_72160) * k_72164)), Value((less(E2_72161, Value(0.3), 0) ? 1.0 : ((less(E2_72161, Value(0.8), 1) && less(call(R6_72160, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(2297), t170668, SITE(107316)); t170668; }));
}
{ double i_72171 = 1.0;
for (; (i_72171 < 4.0); (i_72171 = (i_72171 + 1.0))) {
(void)({ const Value t170670 = N8_72159; const Value t170671 = Value(i_72171); const Value t170672 = element(t170670, t170671); const double t170673 = (num(t170672) - (num(dt_72158) * (0.4 + (0.6 * num(E2_72161))))); put(t170670, t170671, Value(t170673)); t170673; });
} }
Value on14_72166 = ({ const Value t170674 = self; invoke(t170674, NM(2496), SITE(107317), nullptr, uint32_t(0)); }); bool full_72167 = (less(on14_72166, get(self, NM(440), SITE(107318)), 3) || ({ Value t170676 = ({ const Value t170675 = self; invoke(t170675, NM(1402), SITE(107319), nullptr, uint32_t(0)); }); less(t170676, Value((2.0 + (5.0 * num(E2_72161)))), 1); }));
(void)({ const Value t170677 = self; const Value t170679 = get(t170677, NM(359), SITE(107320)); const double t170680 = (num(t170679) - (num(dt_72158) * (truthy(on14_72166) ? 1.0 : 1.7))); set(t170677, NM(359), Value(t170680), SITE(107321)); t170680; });
(void)({ const double t170681 = (3.1 / Jpow(num(E2_72161), 0.8)); set(G23_72162, NM(1163), Value(t170681), SITE(107322)); t170681; });
(void)({ const double t170682 = (less(E2_72161, Value(0.7), 1) ? 3.0 : 2.0); set(G23_72162, NM(3), Value(t170682), SITE(107323)); t170682; });
(void)({ const bool t170683 = (full_72167 || less(get(self, NM(359), SITE(107324)), Value(0.0), 1)); set(G23_72162, NM(2595), Value(t170683), SITE(107325)); t170683; });
if (truthy(({ const Value t170684 = get(G23_72162, NM(2595), SITE(107326)); truthy(t170684) ? t170684 : get(G23_72162, NM(2989), SITE(107327)); }))) {
return undefined;
}
Value odd3_72168 = ({ const Value t170685 = get(self, NM(3166), SITE(107328)); ({ const Value t170686[] = {Value(function(w11615, "", 1, {}, 2))}; invoke(t170685, NM(73), SITE(107329), t170686, uint32_t(1)); }); });
{ double r4_72173 = 3.0;
for (; (r4_72173 >= 0.0); (r4_72173 = (r4_72173 - 1.0))) {
{
if (truthy(({ const Value t170690 = ({ const double t170688 = r4_72173; !truthy(t170688) ? Value(t170688) : Value(less(element(N8_72159, r4_72173), Value(0.0), 1)); }); truthy(t170690) ? t170690 : ({ const bool t170689 = (r4_72173 > 1.0); !t170689 ? Value(t170689) : odd3_72168; }); }))) {
continue;
}
Value p_72174 = ({ const Value t170691 = self; ({ const Value t170692[] = {Value(r4_72173)}; invoke(t170691, NM(1137), SITE(107330), t170692, uint32_t(1)); }); });
if (!truthy(p_72174)) {
{
if (truthy(r4_72173)) {
(void)({ const double t170693 = 6.0; put(N8_72159, Value(r4_72173), Value(t170693)); t170693; });
}
continue;
}
}
if (truthy(r4_72173)) {
(void)({ double t170696 = r4_72173; ({ const Value t170695 = ({ Value t170694 = listed({Value(0.0), Value(f11614(110.0, 230.0, R6_72160)), Value(f11614(290.0, 560.0, R6_72160)), Value(f11614(760.0, 1300.0, R6_72160))}); element(t170694, r4_72173); }); put(N8_72159, Value(t170696), t170695); t170695; }); });
}
(void)({ const double t170697 = ((truthy(get(M7_72165, NM(1005), SITE(107331))) ? f11614(25.0, 65.0, R6_72160) : f11614(13.0, 40.0, R6_72160)) / k_72164); set(self, NM(359), Value(t170697), SITE(107332)); t170697; });
(void)({ const bool t170698 = true; set(G23_72162, NM(2595), Value(t170698), SITE(107333)); t170698; });
(void)({ const Value t170699 = self; ({ const Value t170700[] = {p_72174, get(p_72174, NM(1059), SITE(107334))}; invoke(t170699, NM(1112), SITE(107335), t170700, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t170701 = 5.0; set(self, NM(359), Value(t170701), SITE(107336)); t170701; });
return undefined;
}
// tent 71324
Value w11750(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72921 = c[0]; Value a2_72922 = c[1]; Value x_72923 = c[2]; Value y_72924 = c[3]; Value m3_72925 = c[4]; Value t_72926 = c[5]; Value line10_72927 = c[6]; 
return ({ const Value t171953 = ({ const Value t171952[] = {K2_72921, a2_72922, x_72923, y_72924, m3_72925, line10_72927}; call(G.pen2_2236, undefined, t171952, uint32_t(6)); }); ({ const Value t171954[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t171955[] = {({ const Value t171956 = get(a2_72922, NM(792), SITE(108179)); truthy(t171956) ? t171956 : TX(12008); })}; call(t_72926, undefined, t171955, uint32_t(1)); })}; invoke(t171953, NM(509), SITE(108180), t171954, uint32_t(2)); }); });
}
// pieces 72695
Value w11804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73226 = c[0]; 
Value out10_73227 = Value(array());
for (Walk t172924(({ const Value t172925 = get(self, NM(780), SITE(109014)); invoke(t172925, NM(1419), SITE(109015), nullptr, uint32_t(0)); })); t172924.next();) { Value g_73228 = t172924.now();
{
double X_73229 = ({ Value t172926 = get(g_73228, NM(103), SITE(109016)); (num(t172926) - G.SIGN2_2264); });
if ((std::fabs((X_73229 - num(get(K2_73226, NM(103), SITE(109017))))) < 80.0)) {
(void)({ const Value t172927 = out10_73227; ({ const Value t172928[] = {listed({Value(36.9), Value(function(w11805, "", 0, {K2_73226, Value(X_73229), g_73228}, 2))})}; invoke(t172927, NM(2), SITE(109018), t172928, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t172929 = get(g_73228, NM(103), SITE(109019)); (num(t172929) - num(get(K2_73226, NM(103), SITE(109020)))); })) > 90.0)) {
continue;
}
const Value t172930 = g_73228; needObject(t172930); Value T6_73230 = get(t172930, NM(1204), SITE(109021));
for (Walk t172931(get(g_73228, NM(117), SITE(109022))); t172931.next();) { Value q2_73232 = t172931.now();
{
Value p_73233 = f1963(g_73228, q2_73232, K2_73226);
if (truthy(p_73233)) {
(void)({ const Value t172932 = out10_73227; ({ const Value t172933[] = {listed({get(q2_73232, NM(522), SITE(109023)), Value(function(w11806, "", 0, {K2_73226, p_73233, q2_73232}, 2))})}; invoke(t172932, NM(2), SITE(109024), t172933, uint32_t(1)); }); });
}
}
}
double up6_73231 = (truthy(get(g_73228, NM(1785), SITE(109028))) ? (1.0 - num(({ const Value t172934 = get(K2_73226, NM(207), SITE(109025)); ({ const Value t172935[] = {({ const Value t172936[] = {Value(double(i32(num(get(g_73228, NM(103), SITE(109026)))) | i32(0.0))), Value(771.0)}; call(G.hash_268, undefined, t172936, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t172934, NM(220), SITE(109027), t172935, uint32_t(4)); }); }))) : 0.0);
if ((up6_73231 > 0.01)) {
{
Value m3_73234 = get(g_73228, NM(1785), SITE(109029));
(void)({ const Value t172937 = out10_73227; ({ const Value t172938[] = {listed({get(m3_73234, NM(522), SITE(109030)), Value(function(w11807, "", 0, {K2_73226, Value(up6_73231), m3_73234}, 2))})}; invoke(t172937, NM(2), SITE(109031), t172938, uint32_t(1)); }); });
}
}
}
}
return out10_73227;
}
// function 73243
Value w11900(const Call& c) { (void)c;   const Value x_73343 = c.fn->held_()[0]; const Value out10_73346 = c.fn->held_()[1]; const Value foot8_73344 = c.fn->held_()[2]; const Value up6_73345 = c.fn->held_()[3]; const double R6_73347 = num(c.fn->held_()[4]);  Value q2_73348 = c[0]; 
return listed({add(x_73343, Value(((num(element(q2_73348, 0.0)) - num(x_73343)) * num(out10_73346)))), add(foot8_73344, Value(((num(element(q2_73348, 1.0)) - num(foot8_73344)) * num(up6_73345)))), Value((num(element(q2_73348, 2.0)) * num(out10_73346))), Value((num(element(q2_73348, 3.0)) * R6_73347))});
}
// wipe2 73766
Value w11950(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73890 = c[0]; 
(void)(G.held2_2310 = Value(({ Value t173822 = G.held2_2310; (num(t173822) - num(({ const Value t173821[] = {q2_73890}; call(G.size_2312, undefined, t173821, uint32_t(1)); }))); })));
(void)({ Value t173825 = get(q2_73890, NM(923), SITE(109095)); ({ const double t173824 = ({ const double t173823 = 0.0; set(get(q2_73890, NM(923), SITE(109093)), NM(42), Value(t173823), SITE(109094)); t173823; }); set(t173825, NM(29), Value(t173824), SITE(109096)); t173824; }); });
return undefined;
}
// function 78705
Value w12313(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_76117 = c.fn->held_()[0]; const Value r4_76116 = c.fn->held_()[1];  Value __76118 = c[0]; Value i_76119 = c[1]; 
return listed({Value((std::cos(((num(i_76119) * num(G.TAU30_2493)) / num(n3_76117))) * num(r4_76116))), Value((std::sin(((num(i_76119) * num(G.TAU30_2493)) / num(n3_76117))) * num(r4_76116)))});
}
// sunFor 80731
Value w12454(const Call& c) { Globals& G = *now_; (void)c;     Value l_76806 = c[0]; 
if (less(l_76806, element(G.LX_2598, 0.0), 2)) {
return Value((-18.0));
}
double a2_76807 = 0.0; double b_76808 = (num(lengthOf(G.LX_2598, SITE(114685))) - 1.0);
if (less(l_76806, ({ Value t180933 = G.LX_2598; element(t180933, b_76808); }), 3)) {
return Value(66.0);
}
while ((({ double t180934 = b_76808; (t180934 - a2_76807); }) > 1.0)) {
{
double m3_76809 = double(i32(({ double t180935 = a2_76807; (t180935 + b_76808); })) >> (u32(1.0) & 31));
if (less(element(G.LX_2598, m3_76809), l_76806, 2)) { (void)(a2_76807 = m3_76809);
 } else { (void)(b_76808 = m3_76809);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t180941 = a2_76807; (t180941 + ({ double t180940 = (num(l_76806) - num(({ Value t180936 = G.LX_2598; element(t180936, a2_76807); }))); (t180940 / ({ Value t180939 = ({ Value t180937 = G.LX_2598; element(t180937, b_76808); }); (num(t180939) - num(({ Value t180938 = G.LX_2598; element(t180938, a2_76807); }))); })); })); }))));
}
// speck 81188
Value w12472(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76854 = c[0]; 
Value p_76855 = ({ const Value t181014 = G.specks_2624; ({ const Value t181015[] = {c2_76854}; invoke(t181014, NM(75), SITE(114709), t181015, uint32_t(1)); }); });
if (({ Value t181016 = p_76855; equal(t181016, ({ 0.0; undefined; })); })) {
{
const Value t181017 = f1990(Value(128.0), Value(128.0), undefined, undefined); needObject(t181017); Value can5_76856 = get(t181017, NM(923), SITE(114710)); Value g_76857 = get(t181017, NM(127), SITE(114711)); Value d_76858 = ({ Value t181019; t181019 = ({ const Value t181020 = g_76857; const Value t181021 = get(t181020, NM(887), SITE(114712)); if (t181021.none()) goto L181018; ({ const Value t181022[] = {Value(128.0), Value(128.0)}; call(t181021, t181020, t181022, uint32_t(2)); }); }); L181018: t181019; });
if (truthy(d_76858)) {
{
{ double i_76859 = 0.0;
for (; (i_76859 < 16384.0); (i_76859 = (i_76859 + 1.0))) {
{
double v_76860 = ({ double t181027 = (num(({ Value t181024 = G.GRAIN_271; element(t181024, double(i32((i_76859 * 5.0)) & i32(8191.0))); })) * 128.0); (t181027 + (num(({ Value t181026 = G.GRAIN_271; element(t181026, double(i32(({ double t181025 = (i_76859 * 3.0); (t181025 + (double(i32(i_76859) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_76861 = (i_76859 * 4.0);
(void)({ const double t181028 = v_76860; put(get(d_76858, NM(235), SITE(114713)), Value(o_76861), Value(t181028)); t181028; });
(void)({ const double t181029 = v_76860; put(get(d_76858, NM(235), SITE(114714)), Value((o_76861 + 1.0)), Value(t181029)); t181029; });
(void)({ const double t181030 = v_76860; put(get(d_76858, NM(235), SITE(114715)), Value((o_76861 + 2.0)), Value(t181030)); t181030; });
(void)({ const double t181031 = 255.0; put(get(d_76858, NM(235), SITE(114716)), Value((o_76861 + 3.0)), Value(t181031)); t181031; });
}
} }
(void)({ const Value t181032 = g_76857; ({ const Value t181033[] = {d_76858, Value(0.0), Value(0.0)}; invoke(t181032, NM(243), SITE(114717), t181033, uint32_t(3)); }); });
}
}
(void)(p_76855 = ({ const Value t181040 = ({ const Value t181039 = d_76858; !truthy(t181039) ? t181039 : ({ Value t181035; t181035 = ({ const Value t181036 = c2_76854; const Value t181037 = get(t181036, NM(3263), SITE(114718)); if (t181037.none()) goto L181034; ({ const Value t181038[] = {can5_76856, TX(12329)}; call(t181037, t181036, t181038, uint32_t(2)); }); }); L181034: t181035; }); }); truthy(t181040) ? t181040 : null; }));
(void)({ const Value t181041 = G.specks_2624; ({ const Value t181042[] = {c2_76854, p_76855}; invoke(t181041, NM(76), SITE(114719), t181042, uint32_t(2)); }); });
}
}
return p_76855;
}
// function 87847
Value w12623(const Call& c) { (void)c;   const double N8_77897 = num(c.fn->held_()[0]); const Value i_77888 = c.fn->held_()[1]; const double z1_77895 = num(c.fn->held_()[2]); const Value K2_77887 = c.fn->held_()[3]; const Value s0_77894 = c.fn->held_()[4]; const double dir_77890 = num(c.fn->held_()[5]);  Value __77906 = c[0]; Value e_77907 = c[1]; 
return f12622((num(e_77907) / N8_77897), i_77888, z1_77895, K2_77887, s0_77894, dir_77890);
}
// apres 88330
Value w12679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78185 = c[0]; Value i_78186 = c[1]; Value T6_78187 = c[2]; 
Value P15_78188 = f419(K2_78185, T6_78187, undefined); Value sd_78189 = get(i_78186, NM(516), SITE(116770));
(void)({ Value t184328 = ({ const Value t184324 = P15_78188; ({ const Value t184325[] = {Value((-19.0))}; invoke(t184324, NM(481), SITE(116771), t184325, uint32_t(1)); }); }); Value t184329 = ({ const Value t184326 = P15_78188; ({ const Value t184327[] = {Value(0.0)}; invoke(t184326, NM(485), SITE(116772), t184327, uint32_t(1)); }); }); Value t184330 = get(P15_78188, NM(302), SITE(116773)); f536(K2_78185, t184328, t184329, t184330, made(SHAPE(505), {Value(15.0), Value(1.0), sd_78189, Value(true)})); });
(void)({ const Value t184331 = P15_78188; ({ const Value t184332[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t184331, NM(488), SITE(116774), t184332, uint32_t(5)); }); });
(void)({ const Value t184333 = P15_78188; ({ const Value t184334[] = {(truthy(({ const Value t184335[] = {K2_78185}; call(G.snowy_2742, undefined, t184335, uint32_t(1)); })) ? TX(12337) : TX(12338)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t184333, NM(39), SITE(116775), t184334, uint32_t(5)); }); });
(void)({ const Value t184336 = P15_78188; ({ const Value t184337[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t184336, NM(488), SITE(116776), t184337, uint32_t(5)); }); });
(void)({ const Value t184338 = P15_78188; ({ const Value t184339[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED10_2736}; invoke(t184338, NM(487), SITE(116777), t184339, uint32_t(2)); }); });
(void)({ const Value t184340 = P15_78188; ({ const Value t184341[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P15_78188, NM(190), SITE(116778)), Value(1.0)}; invoke(t184340, NM(210), SITE(116779), t184341, uint32_t(3)); }); });
(void)({ const Value t184342 = P15_78188; ({ const Value t184343[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t184342, NM(210), SITE(116780), t184343, uint32_t(3)); }); });
(void)({ const Value t184344 = P15_78188; ({ const Value t184345[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t184344, NM(488), SITE(116781), t184345, uint32_t(5)); }); });
(void)({ const Value t184346 = P15_78188; ({ const Value t184347[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t184346, NM(488), SITE(116782), t184347, uint32_t(5)); }); });
{ double e_78190 = 0.0;
for (; (e_78190 <= 12.0); (e_78190 = (e_78190 + 1.0))) {
(void)({ const Value t184349 = P15_78188; ({ const Value t184350[] = {Value((1.8 + (e_78190 * 1.2))), Value(2.45), Value(2.0), ({ Value t184351 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t184351, Jmod(e_78190, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t184349, NM(133), SITE(116783), t184350, uint32_t(6)); }); });
} }
(void)({ const Value t184352 = P15_78188; ({ const Value t184353[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM3_1031, Value(0.42), Value(0.3)}; invoke(t184352, NM(498), SITE(116784), t184353, uint32_t(6)); }); });
(void)({ const Value t184354 = P15_78188; ({ const Value t184355[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM3_1031, Value(0.3), Value(0.3)}; invoke(t184354, NM(498), SITE(116785), t184355, uint32_t(6)); }); });
if ((less(get(get(K2_78185, NM(504), SITE(116786)), NM(542), SITE(116787)), Value(0.5), 0) && less(get(K2_78185, NM(633), SITE(116788)), Value(9.5), 1))) {
{
double busy3_78191 = (truthy(({ const Value t184356[] = {K2_78185}; call(G.snowy_2742, undefined, t184356, uint32_t(1)); })) ? ((less(get(K2_78185, NM(633), SITE(116789)), Value(14.5), 1) && less(get(K2_78185, NM(633), SITE(116790)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_78192 = 0.0;
for (; (e_78192 < busy3_78191); (e_78192 = (e_78192 + 1.0))) {
(void)({ const Value t184358 = K2_78185; ({ const Value t184359[] = {Value(({ double t184362 = ({ double t184360 = (num(get(i_78186, NM(103), SITE(116791))) - 2.0); (t184360 + (e_78192 * 1.45)); }); (t184362 + (0.5 * num(({ const Value t184361[] = {sd_78189, Value(e_78192)}; call(G.hash_268, undefined, t184361, uint32_t(2)); })))); })), Value(({ double t184363 = (num(get(i_78186, NM(522), SITE(116792))) - 1.4); (t184363 - (Jmod(e_78192, 3.0) * 0.7)); })), ({ Obj* t184364 = object(7); copyInto(t184364, ({ const Value t184365 = K2_78185; ({ const Value t184366[] = {Value(double(i32(num(add(sd_78189, Value((e_78192 * 5.0))))) & i32(4095.0)))}; invoke(t184365, NM(578), SITE(116793), t184366, uint32_t(1)); }); })); t184364->put(NM(370), Value((truthy(double(i32(e_78192) & i32(1.0))) ? 1.0 : (-1.0)))); t184364->put(NM(361), (truthy(({ const Value t184369 = ({ const Value t184367[] = {K2_78185}; call(G.snowy_2742, undefined, t184367, uint32_t(1)); }); !truthy(t184369) ? t184369 : Value((std::sin(({ double t184368 = (num(get(K2_78185, NM(507), SITE(116794))) * 3.4); (t184368 + (e_78192 * 1.7)); })) > 0.55)); })) ? TX(1417) : ((Jmod(e_78192, 4.0) == 2.0) ? TX(1324) : TX(509)))); t184364->put(NM(818), TX(1501)); t184364->put(NM(84), (truthy(double(i32(e_78192) & i32(1.0))) ? TX(1078) : ({ 0.0; undefined; }))); t184364->put(NM(297), Value((truthy(({ const Value t184370[] = {K2_78185}; call(G.snowy_2742, undefined, t184370, uint32_t(1)); })) ? 3.0 : 0.0))); t184364->put(NM(597), ({ Value t184371 = G.CAPS_2738; element(t184371, Jmod(e_78192, 6.0)); })); Value{t184364}; })}; invoke(t184358, NM(579), SITE(116795), t184359, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t184372[] = {K2_78185}; call(G.snowy_2742, undefined, t184372, uint32_t(1)); }))) {
(void)({ const Value t184373 = P15_78188; ({ const Value t184374[] = {({ const Value t184375 = global(NM(122), SITE(116796)); ({ const Value t184376[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w12680, "", 2, {}, 2))}; invoke(t184375, NM(123), SITE(116797), t184376, uint32_t(2)); }); }), ({ Value t184377 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t184377, double(i32(num(sd_78189)) & i32(1.0))); }), Value(1.1)}; invoke(t184373, NM(210), SITE(116798), t184374, uint32_t(3)); }); });
}
return undefined;
}
// swisslake 88412
Value w12690(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78223 = c[0]; Value X_78224 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t184440[] = {sd_78223, Value(1422.0), Value((num(X_78224) / 3000.0))}; call(G.noise_269, undefined, t184440, uint32_t(3)); })))));
}
// near23 88466
Value w12702(const Call& c) { (void)c;     Value K2_78288 = c[0]; Value z_78289 = c[1]; 
const Value t184508 = K2_78288; needObject(t184508); Value css12_78290 = get(t184508, NM(479), SITE(116851)); Value mixc18_78291 = get(t184508, NM(480), SITE(116852)); Value L5_78292 = get(t184508, NM(207), SITE(116853)); double dark5_78293 = (0.5 * (1.0 - num(get(L5_78292, NM(502), SITE(116854))))); Value mat5_78294 = Value(function(w12703, "mat5", 1, {css12_78290, mixc18_78291, K2_78288, z_78289, L5_78292, Value(dark5_78293)}, 2));
(void)({ const Value t184509 = Value(function(w12704, "", 1, {K2_78288, mat5_78294, css12_78290, mixc18_78291, z_78289, L5_78292, Value(dark5_78293)}, 2)); set(mat5_78294, NM(501), t184509, SITE(116855)); t184509; });
return mat5_78294;
}
// function 88788
Value w12740(const Call& c) { Globals& G = *now_; (void)c;     const Value t184864 = listOf(c[0]); Value k_78469 = element(t184864, 0.0); Value f3_78470 = element(t184864, 1.0); 
return listed({k_78469, (truthy(({ const Value t184866 = G.FLOAT_2794; ({ const Value t184867[] = {k_78469}; invoke(t184866, NM(443), SITE(117101), t184867, uint32_t(1)); }); })) ? f3_78470 : ({ const Value t184865[] = {f3_78470}; call(G.ashore_2795, undefined, t184865, uint32_t(1)); }))});
}
// night_ 90627
Value w12911(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79153 = c[0]; Value r4_79154 = c[1]; Value t186148 = c[2]; if (t186148.undef()) t186148 = Value(1.0); Value from4_79155 = t186148; Value t186149 = c[3]; if (t186149.undef()) t186149 = Value((-5.0)); Value to2_79156 = t186149; 
return ({ const Value t186150[] = {get(get(K2_79153, NM(207), SITE(117833)), NM(577), SITE(117834)), r4_79154, from4_79155, to2_79156, Value(1.2)}; call(G.lampAt_2614, undefined, t186150, uint32_t(5)); });
}
// function 90674
Value w12916(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79167 = c.fn->held_()[0]; const Value i_79168 = c.fn->held_()[1]; const Value r4_79170 = c.fn->held_()[2];   
return ({ const Value t186253[] = {K2_79167, i_79168, Value((-0.6)), Value((num(get(i_79168, NM(522), SITE(117893))) - 5.0)), Value(Jmod(num(get(i_79168, NM(516), SITE(117894))), 97.0)), made(SHAPE(636), {(less(({ const Value t186254[] = {Value(7.0)}; call(r4_79170, undefined, t186254, uint32_t(1)); }), Value(0.5), 0) ? TX(636) : TX(509))})}; call(G.people2_2885, undefined, t186253, uint32_t(6)); });
}
// rider4 91218
Value w12960(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79508 = c[0]; Value X_79509 = c[1]; Value z_79510 = c[2]; Value dir_79511 = c[3]; Value seed2_79512 = c[4]; Value walk6_79513 = c[5]; 
double m3_79514 = ({ Value t187520 = get(K2_79508, NM(116), SITE(118694)); (num(t187520) / num(add(z_79510, get(K2_79508, NM(517), SITE(118695))))); }); Value x_79515 = ({ const Value t187521 = K2_79508; ({ const Value t187522[] = {X_79509, z_79510}; invoke(t187521, NM(523), SITE(118696), t187522, uint32_t(2)); }); }); Value y_79516 = ({ const Value t187523 = K2_79508; ({ const Value t187524[] = {({ const Value t187525 = get(K2_79508, NM(104), SITE(118697)); ({ const Value t187526[] = {X_79509, z_79510}; invoke(t187525, NM(81), SITE(118698), t187526, uint32_t(2)); }); }), z_79510}; invoke(t187523, NM(524), SITE(118699), t187524, uint32_t(2)); }); }); Value P15_79517 = ({ const Value t187527[] = {K2_79508, x_79515, y_79516, Value(m3_79514), ({ const Value t187528 = K2_79508; ({ const Value t187529[] = {get(K2_79508, NM(49), SITE(118700)), Value(0.85)}; invoke(t187528, NM(479), SITE(118701), t187529, uint32_t(2)); }); }), dir_79511}; call(G.pen4_2849, undefined, t187527, uint32_t(6)); }); Value o_79518 = ({ const Value t187530 = K2_79508; ({ const Value t187531[] = {seed2_79512}; invoke(t187530, NM(578), SITE(118702), t187531, uint32_t(1)); }); }); double bob_79520 = (equal(walk6_79513, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk6_79513) * 2.0)))); const Value t187532 = K2_79508; needObject(t187532); Value c2_79521 = get(t187532, NM(186), SITE(118703));
(void)({ const Value t187533 = K2_79508; ({ const Value t187534[] = {TX(2141), X_79509, z_79510, made(SHAPE(540), {dir_79511, walk6_79513, Value(((equal(walk6_79513, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K2_79508, NM(507), SITE(118704))) * 0.13)), seed2_79512))) > 0.3)) ? 1.0 : 0.0)), ({ Value t187535 = listed({TX(12535), TX(901), TX(12536), TX(12537)}); element(t187535, Jmod(num(seed2_79512), 4.0)); }), TX(12538), add(Value((num(get(K2_79508, NM(507), SITE(118705))) * 1.4)), seed2_79512)})}; invoke(t187533, NM(1161), SITE(118706), t187534, uint32_t(4)); }); });
(void)({ const Value t187536 = TX(225); set(c2_79521, NM(325), t187536, SITE(118707)); t187536; });
Value leg3_79522 = listed({listed({Value(0.02), Value((1.66 + bob_79520))}), listed({Value(0.26), Value((1.22 + bob_79520))}), listed({Value(0.14), Value((0.82 + bob_79520))}), listed({Value(0.3), Value((0.8 + bob_79520))})}); double w_79523 = Jmax(1.3, (0.15 * m3_79514));
(void)({ const Value t187537 = P15_79517; ({ const Value t187538[] = {listed({leg3_79522}), ({ const Value t187539 = K2_79508; ({ const Value t187540[] = {get(K2_79508, NM(49), SITE(118708)), Value(0.8)}; invoke(t187539, NM(479), SITE(118709), t187540, uint32_t(2)); }); }), Value((w_79523 + 1.4))}; invoke(t187537, NM(210), SITE(118710), t187538, uint32_t(3)); }); });
(void)({ const Value t187541 = P15_79517; ({ const Value t187542[] = {listed({leg3_79522}), f12961(get(o_79518, NM(258), SITE(118711)), K2_79508, z_79510), Value(w_79523)}; invoke(t187541, NM(210), SITE(118712), t187542, uint32_t(3)); }); });
(void)({ const Value t187543 = P15_79517; ({ const Value t187544[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_79520))}), listed({Value(0.03), Value((2.2 + bob_79520))})})}), f12961(get(o_79518, NM(588), SITE(118713)), K2_79508, z_79510), Value(Jmax(2.0, (0.26 * m3_79514)))}; invoke(t187543, NM(210), SITE(118714), t187544, uint32_t(3)); }); });
(void)({ const Value t187545 = P15_79517; ({ const Value t187546[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_79520))}), listed({Value(0.2), Value((1.86 + bob_79520))}), listed({Value(0.46), Value((1.84 + bob_79520))})})}), f12961(get(o_79518, NM(588), SITE(118715)), K2_79508, z_79510), Value(Jmax(1.1, (0.1 * m3_79514)))}; invoke(t187545, NM(210), SITE(118716), t187546, uint32_t(3)); }); });
(void)({ const Value t187547 = P15_79517; ({ const Value t187548[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_79520))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t187549 = K2_79508; ({ const Value t187550[] = {get(K2_79508, NM(49), SITE(118717)), Value(0.6)}; invoke(t187549, NM(479), SITE(118718), t187550, uint32_t(2)); }); }), Value(0.7)}; invoke(t187547, NM(210), SITE(118719), t187548, uint32_t(3)); }); });
(void)({ const Value t187551 = P15_79517; ({ const Value t187552[] = {Value(0.05), Value((2.4 + bob_79520)), Value(0.125), f12961(get(o_79518, NM(284), SITE(118720)), K2_79508, z_79510)}; invoke(t187551, NM(349), SITE(118721), t187552, uint32_t(4)); }); });
(void)({ const Value t187553 = P15_79517; ({ const Value t187554[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_79520))}), listed({Value((-0.08)), Value((2.47 + bob_79520))}), listed({Value((-0.06)), Value((2.66 + bob_79520))}), listed({Value(0.14), Value((2.66 + bob_79520))}), listed({Value(0.17), Value((2.47 + bob_79520))}), listed({Value(0.32), Value((2.45 + bob_79520))}), listed({Value(0.3), Value((2.42 + bob_79520))}), listed({Value((-0.18)), Value((2.42 + bob_79520))})}), f12961(({ Value t187555 = G.HATS2_2889; element(t187555, Jmod(num(seed2_79512), 4.0)); }), K2_79508, z_79510), Value((m3_79514 > 6.0))}; invoke(t187553, NM(487), SITE(118722), t187554, uint32_t(3)); }); });
(void)({ const Value t187556 = TX(241); set(c2_79521, NM(325), t187556, SITE(118723)); t187556; });
return undefined;
}
// greatsOf 92490
Value w13087(const Call& c) { Globals& G = *now_; (void)c;     Value world_80115 = c[0]; Value t_80116 = c[1]; 
return (truthy(get(t_80116, NM(459), SITE(119541))) ? Value(array()) : ({ const Value t188860[] = {made(SHAPE(1942), {world_80115}), t_80116}; call(G.greats_2943, undefined, t188860, uint32_t(2)); }));
}
// hoodoos 94084
Value w13194(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80550 = c[0]; Value i_80551 = c[1]; Value T6_80552 = c[2]; 
Value P15_80553 = ({ const Value t189699[] = {K2_80550, T6_80552}; call(G.kit3_3002, undefined, t189699, uint32_t(2)); }); Value s2_80554 = get(i_80551, NM(516), SITE(120013)); double n3_80555 = 11.0;
(void)({ const Value t189700 = P15_80553; ({ const Value t189701[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t189702 = K2_80550; ({ const Value t189703[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t189702, NM(512), SITE(120014), t189703, uint32_t(2)); }); })}; invoke(t189700, NM(487), SITE(120015), t189701, uint32_t(2)); }); });
Value l_80556 = ({ const Value t189706 = ({ const Value t189704 = global(NM(122), SITE(120016)); ({ const Value t189705[] = {made(SHAPE(6), {Value(n3_80555)}), Value(function(w13195, "", 2, {s2_80554}, 2))}; invoke(t189704, NM(123), SITE(120017), t189705, uint32_t(2)); }); }); ({ const Value t189707[] = {Value(function(w13196, "", 2, {}, 2))}; invoke(t189706, NM(78), SITE(120018), t189707, uint32_t(1)); }); });
for (Walk t189708(l_80556); t189708.next();) { const Value t189709 = listOf(t189708.now()); Value a2_80561 = element(t189709, 0.0); Value h4_80562 = element(t189709, 1.0); Value w_80563 = element(t189709, 2.0); Value e_80564 = element(t189709, 3.0);
{
Value L5_80565 = Value(array()); Value R6_80566 = Value(array()); double k_80567 = 6.0;
{ double q2_80568 = 0.0;
for (; (q2_80568 <= k_80567); (q2_80568 = (q2_80568 + 1.0))) {
{
double u_80569 = (q2_80568 / k_80567); double t_80570 = (num(w_80563) * ((0.62 - (0.26 * u_80569)) + (0.16 * std::sin(num(add(Value((q2_80568 * 2.3)), e_80564))))));
(void)({ const Value t189711 = L5_80565; ({ const Value t189712[] = {listed({Value((num(a2_80561) - t_80570)), Value((num(h4_80562) * u_80569))})}; invoke(t189711, NM(2), SITE(120019), t189712, uint32_t(1)); }); });
(void)({ const Value t189713 = R6_80566; ({ const Value t189714[] = {listed({add(a2_80561, Value(t_80570)), Value((num(h4_80562) * u_80569))})}; invoke(t189713, NM(2), SITE(120020), t189714, uint32_t(1)); }); });
}
} }
(void)({ const Value t189715[] = {K2_80550, P15_80553, ({ Arr* t189716 = array(2); spread(t189716, L5_80565); spread(t189716, ({ const Value t189717 = R6_80566; invoke(t189717, NM(59), SITE(120021), nullptr, uint32_t(0)); })); Value{t189716}; }), ({ Value t189718 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t189718, Jmod(num(e_80564), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_3014, undefined, t189715, uint32_t(6)); });
(void)({ const Value t189719 = P15_80553; ({ const Value t189720[] = {listed({listed({add(a2_80561, Value((num(w_80563) * 0.1))), Value(0.0)}), listed({add(a2_80561, Value((num(w_80563) * 0.1))), h4_80562}), listed({add(a2_80561, Value((num(w_80563) * 0.36))), h4_80562}), listed({add(a2_80561, Value((num(w_80563) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t189719, NM(215), SITE(120022), t189720, uint32_t(2)); }); });
(void)({ const Value t189721 = P15_80553; ({ const Value t189722[] = {listed({listed({Value((num(a2_80561) - (num(w_80563) * 0.7))), h4_80562}), listed({Value((num(a2_80561) - (num(w_80563) * 0.6))), add(h4_80562, Value((num(w_80563) * 0.5)))}), listed({a2_80561, add(h4_80562, Value((num(w_80563) * 0.74)))}), listed({add(a2_80561, Value((num(w_80563) * 0.66))), add(h4_80562, Value((num(w_80563) * 0.46)))}), listed({add(a2_80561, Value((num(w_80563) * 0.74))), h4_80562})}), ({ const Value t189723 = K2_80550; ({ const Value t189724[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t189723, NM(512), SITE(120023), t189724, uint32_t(2)); }); })}; invoke(t189721, NM(487), SITE(120024), t189722, uint32_t(2)); }); });
}
}
return undefined;
}
// hotspring 95206
Value w13300(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81223 = c[0]; Value i_81224 = c[1]; Value T6_81225 = c[2]; 
Value P15_81226 = ({ const Value t191689[] = {K2_81223, T6_81225}; call(G.kit3_3002, undefined, t191689, uint32_t(2)); });
(void)({ const Value t191690 = P15_81226; ({ const Value t191691[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t191692 = K2_81223; ({ const Value t191693[] = {({ const Value t191694 = K2_81223; ({ const Value t191695[] = {get(get(K2_81223, NM(207), SITE(121212)), NM(506), SITE(121213)), ({ const Value t191696 = get(K2_81223, NM(207), SITE(121214)); ({ const Value t191697[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t191696, NM(193), SITE(121215), t191697, uint32_t(1)); }); }), Value(0.5)}; invoke(t191694, NM(480), SITE(121216), t191695, uint32_t(3)); }); })}; invoke(t191692, NM(479), SITE(121217), t191693, uint32_t(1)); }); }), Value(false)}; invoke(t191690, NM(487), SITE(121218), t191691, uint32_t(3)); }); });
(void)({ const Value t191698 = P15_81226; ({ const Value t191699[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t191698, NM(488), SITE(121219), t191699, uint32_t(5)); }); });
(void)({ const Value t191700 = P15_81226; ({ const Value t191701[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t191700, NM(210), SITE(121220), t191701, uint32_t(3)); }); });
(void)({ const Value t191702 = P15_81226; ({ const Value t191703[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t191702, NM(210), SITE(121221), t191703, uint32_t(3)); }); });
if (less(get(get(K2_81223, NM(207), SITE(121222)), NM(577), SITE(121223)), Value((-9.0)), 1)) {
for (Walk t191704(listed({listed({Value((-2.4)), TX(12502)}), listed({Value(0.4), TX(12503)}), listed({Value(2.6), null})})); t191704.next();) { const Value t191705 = listOf(t191704.now()); Value a2_81227 = element(t191705, 0.0); Value h4_81228 = element(t191705, 1.0);
{
(void)({ const Value t191706 = P15_81226; ({ const Value t191707[] = {Value((num(a2_81227) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t191706, NM(488), SITE(121224), t191707, uint32_t(6)); }); });
(void)({ const Value t191708 = P15_81226; ({ const Value t191709[] = {a2_81227, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t191708, NM(349), SITE(121225), t191709, uint32_t(4)); }); });
if (truthy(h4_81228)) {
(void)({ const Value t191710 = P15_81226; ({ const Value t191711[] = {listed({listed({Value((num(a2_81227) - 0.42)), Value(1.78)}), listed({add(a2_81227, Value(0.42)), Value(1.78)}), listed({add(a2_81227, Value(0.2)), Value(2.02)}), listed({Value((num(a2_81227) - 0.2)), Value(2.02)})}), ({ const Value t191712 = K2_81223; ({ const Value t191713[] = {h4_81228}; invoke(t191712, NM(1602), SITE(121226), t191713, uint32_t(1)); }); })}; invoke(t191710, NM(487), SITE(121227), t191711, uint32_t(2)); }); });
}
}
}
}
{ double e_81229 = 0.0;
for (; (e_81229 < 7.0); (e_81229 = (e_81229 + 1.0))) {
{
Value u_81230 = ({ Value t191715 = get(K2_81223, NM(507), SITE(121228)); f379(t191715, 0.09, e_81229, Value(7.0), undefined); });
(void)({ Value t191726 = get(K2_81223, NM(186), SITE(121229)); Value t191727 = ({ const Value t191716 = P15_81226; ({ const Value t191717[] = {Value(({ double t191718 = ((-3.0) + e_81229); (t191718 + (num(u_81230) * 2.0)); }))}; invoke(t191716, NM(481), SITE(121230), t191717, uint32_t(1)); }); }); Value t191728 = ({ const Value t191719 = P15_81226; ({ const Value t191720[] = {Value((1.4 + (num(u_81230) * 3.6)))}; invoke(t191719, NM(485), SITE(121231), t191720, uint32_t(1)); }); }); double t191729 = ({ double t191721 = (0.5 + (1.0 * num(u_81230))); (t191721 * num(get(P15_81226, NM(302), SITE(121232)))); }); Value t191730 = ({ const Value t191722 = K2_81223; ({ const Value t191723[] = {get(get(K2_81223, NM(207), SITE(121233)), NM(506), SITE(121234)), G.WHITE3_1030, Value(0.3)}; invoke(t191722, NM(480), SITE(121235), t191723, uint32_t(3)); }); }); double t191731 = ({ double t191725 = (0.26 * (1.0 - num(u_81230))); (t191725 * (1.0 - (0.5 * num(({ const Value t191724[] = {get(get(K2_81223, NM(504), SITE(121236)), NM(608), SITE(121237)), Value(10.0), Value(28.0)}; call(G.ease_267, undefined, t191724, uint32_t(3)); }))))); }); f417(t191726, t191727, t191728, t191729, t191730, Value(t191731), Value(e_81229)); });
}
} }
(void)({ const Value t191732[] = {K2_81223, i_81224, Value((num(get(i_81224, NM(522), SITE(121238))) - 1.0)), listed({listed({Value((-16.0)), TX(1738), ({ Value t191733 = G.PAINT_3012; element(t191733, Jmod(num(get(i_81224, NM(516), SITE(121239))), 7.0)); })})})}; call(G.cars2_3009, undefined, t191732, uint32_t(4)); });
return undefined;
}
// L5 95247
Value f13302(Value l_81242, double w_81243, Value k_81244, Value c2_81236, Value x_81238, Value d_81234, double m3_81237, Value y_81239, Value K2_81231) { 
(void)({ const Value t191752 = c2_81236; invoke(t191752, NM(119), SITE(121253), nullptr, uint32_t(0)); });
(void)({ const Value t191753 = l_81242; ({ const Value t191754[] = {Value(function(w13303, "", 2, {c2_81236, x_81238, d_81234, Value(m3_81237), y_81239}, 2))}; invoke(t191753, NM(21), SITE(121254), t191754, uint32_t(1)); }); });
(void)({ const double t191755 = w_81243; set(c2_81236, NM(290), Value(t191755), SITE(121255)); t191755; });
(void)({ const Value t191760 = ({ const Value t191756 = K2_81231; ({ const Value t191757[] = {({ const Value t191758 = get(K2_81231, NM(207), SITE(121256)); ({ const Value t191759[] = {k_81244}; invoke(t191758, NM(193), SITE(121257), t191759, uint32_t(1)); }); })}; invoke(t191756, NM(479), SITE(121258), t191757, uint32_t(1)); }); }); set(c2_81236, NM(289), t191760, SITE(121259)); t191760; });
(void)({ const Value t191761 = c2_81236; invoke(t191761, NM(291), SITE(121260), nullptr, uint32_t(0)); });
return undefined;
}
// yoga 95502
Value w13341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81449 = c[0]; Value q2_81450 = c[1]; Value T6_81451 = c[2]; 
if ((less(get(get(K2_81449, NM(504), SITE(121582)), NM(542), SITE(121583)), Value(0.1), 1) || !truthy(({ const Value t192188[] = {K2_81449}; call(G.day7_3027, undefined, t192188, uint32_t(1)); })))) {
return undefined;
}
Value P15_81452 = f419(K2_81449, T6_81451, undefined);
{ double e_81453 = 0.0;
for (; (e_81453 < 3.0); (e_81453 = (e_81453 + 1.0))) {
{
(void)({ const Value t192190 = P15_81452; ({ const Value t192191[] = {Value(((-3.6) + (e_81453 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t192192 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t192192, e_81453); }), Value(false)}; invoke(t192190, NM(488), SITE(121584), t192191, uint32_t(6)); }); });
(void)({ const Value t192193[] = {K2_81449, q2_81450, Value(((-2.7) + (e_81453 * 2.6))), made(SHAPE(124), {({ Value t192195 = listed({TX(1493), TX(700), TX(12886)}); element(t192195, Jmod(({ double t192194 = e_81453; (t192194 + std::fabs(num(get(q2_81450, NM(532), SITE(121585))))); }), 3.0)); }), Value(1.0)}), Value(e_81453)}; call(G.doer_3030, undefined, t192193, uint32_t(5)); });
}
} }
return undefined;
}
// function 96299
Value w13432(const Call& c) { (void)c;   const double w_81942 = num(c.fn->held_()[0]);  Value e_81943 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_81942 + (num(e_81943) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_81942 + (num(e_81943) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_81942 + (num(e_81943) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_81942 + (num(e_81943) * 1.05))))))})});
}
// down 96536
Value w13465(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82114 = c[0]; Value P15_82115 = c[1]; Value t_82116 = c[2]; Value a2_82117 = c[3]; Value top3_82118 = c[4]; Value h4_82119 = c[5]; Value col_82120 = c[6]; Value t193774 = c[7]; if (t193774.undef()) t193774 = Value(1.0); Value on14_82121 = t193774; 
{ double e_82122 = 0.0;
for (; ({ double t193776 = e_82122; less(Value(t193776), lengthOf(t_82116, SITE(122568)), 0); }); (e_82122 = (e_82122 + 1.0))) {
(void)({ const Value t193777[] = {K2_82114, P15_82115, element(t_82116, e_82122), a2_82117, Value((num(top3_82118) - (((e_82122 + 1.0) * num(h4_82119)) * 1.02))), h4_82119, col_82120, on14_82121}; call(G.neonText_2852, undefined, t193777, uint32_t(8)); });
} }
return undefined;
}
// h4 97911
Value f13557(double n3_82681, Value s2_82677) { Globals& G = *now_; 
return ({ const Value t195129[] = {s2_82677, Value(n3_82681)}; call(G.hash_268, undefined, t195129, uint32_t(2)); });
}
// P25 98224
Value w13609(const Call& c) { (void)c;     Value t_82861 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_82861 : ({ const Value t195337[] = {t_82861}; construct(global(NM(274), SITE(123381)), t195337, uint32_t(1)); }));
}
// crocs 98519
Value w13668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83108 = c[0]; Value q2_83109 = c[1]; Value T6_83110 = c[2]; 
Value lv_83111 = ({ const Value t195719 = ({ Value t195712; t195712 = ({ const Value t195714 = get(({ Value t195713 = get(K2_83108, NM(619), SITE(123595)); element(t195713, get(K2_83108, NM(620), SITE(123596))); }), NM(676), SITE(123597)); if (t195714.none()) goto L195711; get(t195714, NM(677), SITE(123598)); }); L195711: t195712; }); !t195719.none() ? t195719 : ({ Value t195716; t195716 = ({ const Value t195718 = get(({ Value t195717 = get(K2_83108, NM(619), SITE(123599)); element(t195717, get(K2_83108, NM(622), SITE(123600))); }), NM(676), SITE(123601)); if (t195718.none()) goto L195715; get(t195718, NM(677), SITE(123602)); }); L195715: t195716; }); });
if (equal(lv_83111, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_83112 = ({ const Value t195720[] = {T6_83110, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3122, undefined, t195720, uint32_t(4)); }); Value y_83113 = ({ const Value t195721 = K2_83108; ({ const Value t195722[] = {lv_83111, get(q2_83109, NM(522), SITE(123603))}; invoke(t195721, NM(524), SITE(123604), t195722, uint32_t(2)); }); }); double m3_83114 = ({ Value t195724 = get(K2_83108, NM(116), SITE(123605)); (num(t195724) / num(({ Value t195723 = get(q2_83109, NM(522), SITE(123606)); add(t195723, get(K2_83108, NM(517), SITE(123607))); }))); }); Value P15_83115 = ({ const Value t195725[] = {K2_83108, ({ const Value t195726 = K2_83108; ({ const Value t195727[] = {get(q2_83109, NM(103), SITE(123608)), get(q2_83109, NM(522), SITE(123609))}; invoke(t195726, NM(523), SITE(123610), t195727, uint32_t(2)); }); }), y_83113, Value(m3_83114), get(T6_83110, NM(190), SITE(123611))}; call(G.pen4_2849, undefined, t195725, uint32_t(5)); }); double L5_83116 = (5.0 + (5.5 * num(n3_83112)));
(void)({ const Value t195728 = P15_83115; ({ const Value t195729[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L5_83116 * 0.4)), Value(0.34)}), listed({Value((L5_83116 * 0.8)), Value(0.16)}), listed({Value(L5_83116), Value((-0.1))})}), ({ const Value t195730 = T6_83110; ({ const Value t195731[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t195730, NM(204), SITE(123612), t195731, uint32_t(1)); }); })}; invoke(t195728, NM(487), SITE(123613), t195729, uint32_t(2)); }); });
{ double j_83117 = 0.0;
for (; less(Value(j_83117), n3_83112, 0); (j_83117 = (j_83117 + 1.0))) {
(void)({ const Value t195733 = K2_83108; ({ const Value t195734[] = {TX(13044), ({ Value t195735 = add(get(q2_83109, NM(103), SITE(123614)), Value(0.4)); add(t195735, Value((j_83117 * 5.5))); }), get(q2_83109, NM(522), SITE(123615)), made(SHAPE(2043), {Value((less(({ const Value t195736 = T6_83110; ({ const Value t195737[] = {Value((8.0 + j_83117))}; invoke(t195736, NM(61), SITE(123616), t195737, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_83113) - (0.28 * m3_83114)))})}; invoke(t195733, NM(1161), SITE(123617), t195734, uint32_t(4)); }); });
} }
return undefined;
}
// footballkids 98703
Value w13695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83251 = c[0]; Value q2_83252 = c[1]; Value T6_83253 = c[2]; 
double n3_83254 = 5.0; double u_83255 = ({ double t196198 = (num(get(K2_83251, NM(507), SITE(123888))) * 0.32); (t196198 + (num(({ const Value t196196 = T6_83253; ({ const Value t196197[] = {Value(1.0)}; invoke(t196196, NM(61), SITE(123889), t196197, uint32_t(1)); }); })) * 9.0)); }); double bx4_83256 = (6.0 * num(({ const Value t196199[] = {get(q2_83252, NM(532), SITE(123890)), Value(4.0), Value(u_83255)}; call(G.noise_269, undefined, t196199, uint32_t(3)); }))); bool dirt2_83257 = less(get(get(K2_83251, NM(504), SITE(123891)), NM(729), SITE(123892)), Value(0.2), 0);
{ double j_83260 = 0.0;
for (; (j_83260 < n3_83254); (j_83260 = (j_83260 + 1.0))) {
{
Value X_83261 = ({ Value t196205 = ({ Value t196202 = ({ Value t196201 = get(q2_83252, NM(103), SITE(123893)); add(t196201, Value((bx4_83256 * (0.5 + (0.1 * j_83260))))); }); add(t196202, Value(((j_83260 - 2.0) * 2.1))); }); add(t196205, Value((num(({ const Value t196203[] = {({ Value t196204 = get(q2_83252, NM(532), SITE(123894)); add(t196204, Value(j_83260)); }), Value(6.0), Value((u_83255 * 1.6))}; call(G.noise_269, undefined, t196203, uint32_t(3)); })) * 1.6))); }); double dir_83262 = (less(X_83261, add(get(q2_83252, NM(103), SITE(123895)), Value(bx4_83256)), 0) ? 1.0 : (-1.0));
(void)({ const Value t196206 = K2_83251; ({ const Value t196207[] = {X_83261, ({ Value t196208 = get(q2_83252, NM(522), SITE(123896)); add(t196208, Value(((Jmod(j_83260, 3.0) - 1.0) * 0.9))); }), ({ Obj* t196209 = object(4); copyInto(t196209, ({ const Value t196210 = K2_83251; ({ const Value t196211[] = {({ Value t196212 = get(q2_83252, NM(532), SITE(123897)); add(t196212, Value(j_83260)); })}; invoke(t196210, NM(578), SITE(123898), t196211, uint32_t(1)); }); })); t196209->put(NM(152), Value((0.7 + (0.1 * Jmod(j_83260, 2.0))))); t196209->put(NM(370), Value(dir_83262)); t196209->put(NM(784), Value(({ double t196213 = (num(get(K2_83251, NM(507), SITE(123899))) * 8.0); (t196213 + (j_83260 * 2.0)); }))); Value{t196209}; })}; invoke(t196206, NM(579), SITE(123900), t196207, uint32_t(3)); }); });
}
} }
double h4_83258 = (std::fabs(num(({ const Value t196214[] = {get(q2_83252, NM(532), SITE(123901)), Value(8.0), Value((u_83255 * 4.0))}; call(G.noise_269, undefined, t196214, uint32_t(3)); }))) * 1.4); Value P15_83259 = ({ const Value t196215[] = {K2_83251, add(get(q2_83252, NM(103), SITE(123902)), Value(bx4_83256)), get(q2_83252, NM(522), SITE(123903)), get(T6_83253, NM(190), SITE(123904))}; call(G.spot_3115, undefined, t196215, uint32_t(4)); });
(void)({ const Value t196216 = P15_83259; ({ const Value t196217[] = {Value(0.0), Value((0.12 + h4_83258)), Value(0.13), ({ const Value t196218 = T6_83253; ({ const Value t196219[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t196218, NM(204), SITE(123905), t196219, uint32_t(1)); }); }), Value(true)}; invoke(t196216, NM(349), SITE(123906), t196217, uint32_t(5)); }); });
if (dirt2_83257) {
(void)({ const Value t196220 = K2_83251; ({ const Value t196221[] = {add(get(q2_83252, NM(103), SITE(123907)), Value(bx4_83256)), Value(function(w13696, "", 1, {K2_83251, q2_83252}, 2)), get(q2_83252, NM(522), SITE(123908)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t196220, NM(915), SITE(123909), t196221, uint32_t(9)); }); });
}
(void)({ const Value t196222 = P15_83259; ({ const Value t196223[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t196224 = T6_83253; ({ const Value t196225[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t196224, NM(204), SITE(123910), t196225, uint32_t(1)); }); }), Value(1.4)}; invoke(t196222, NM(210), SITE(123911), t196223, uint32_t(3)); }); });
return undefined;
}
// bathing 99344
Value w13773(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83683 = c[0]; Value i_83684 = c[1]; Value T6_83685 = c[2]; 
if (!truthy(({ const Value t197549[] = {K2_83683, i_83684, Value((-20.0)), Value(20.0)}; call(G.wide2_3142, undefined, t197549, uint32_t(4)); }))) {
return undefined;
}
Value y_83686 = ({ const Value t197550 = K2_83683; ({ const Value t197551[] = {Value(G.RIVER2_3150), get(i_83684, NM(522), SITE(124818))}; invoke(t197550, NM(524), SITE(124819), t197551, uint32_t(2)); }); }); Value P15_83687 = ({ const Value t197552[] = {K2_83683, get(T6_83685, NM(481), SITE(124820)), y_83686, get(T6_83685, NM(302), SITE(124821)), get(T6_83685, NM(49), SITE(124822))}; call(G.pen4_2849, undefined, t197552, uint32_t(5)); });
Value lit8_83688 = ({ const Value t197553[] = {K2_83683, get(i_83684, NM(516), SITE(124823)), Value((-1.0))}; call(G.day10_3104, undefined, t197553, uint32_t(3)); });
(void)({ const Value t197554[] = {K2_83683, Value((1.0 - num(lit8_83688))), Value(function(w13774, "", 0, {K2_83683, i_83684, T6_83685}, 2))}; call(G.show_3106, undefined, t197554, uint32_t(3)); });
(void)({ const Value t197555[] = {K2_83683, lit8_83688, Value(function(w13775, "", 0, {i_83684, K2_83683, y_83686, T6_83685, P15_83687}, 2))}; call(G.show_3106, undefined, t197555, uint32_t(3)); });
return undefined;
}
// dome3 99563
Value f13790(double x_83809, double y_83810, double r4_83811, Value P15_83802, Value g_83804) { 
Value l_83812 = Value(array());
{ double e_83813 = 0.0;
for (; (e_83813 <= 12.0); (e_83813 = (e_83813 + 1.0))) {
{
double a2_83814 = (M_PI * (1.0 - (e_83813 / 12.0)));
(void)({ const Value t197999 = l_83812; ({ const Value t198000[] = {listed({Value((x_83809 + ((std::cos(a2_83814) * r4_83811) * (1.0 + ((0.12 * std::sin((a2_83814 * 2.0))) * Jsign(std::cos(a2_83814))))))), Value(((y_83810 + ((std::sin(a2_83814) * r4_83811) * 1.1)) + ((e_83813 == 6.0) ? (r4_83811 * 0.3) : 0.0)))})}; invoke(t197999, NM(2), SITE(125145), t198000, uint32_t(1)); }); });
}
} }
(void)({ const Value t198001 = P15_83802; ({ const Value t198002[] = {l_83812, g_83804}; invoke(t198001, NM(487), SITE(125146), t198002, uint32_t(2)); }); });
return undefined;
}
// airstrip 99644
Value w13799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83863 = c[0]; Value i_83864 = c[1]; Value T6_83865 = c[2]; 
if (!truthy(({ const Value t198153[] = {K2_83863, i_83864, Value((-30.0)), Value(30.0)}; call(G.wide2_3142, undefined, t198153, uint32_t(4)); }))) {
return undefined;
}
Value P15_83866 = ({ const Value t198154[] = {K2_83863, i_83864, T6_83865, Value((-4.0))}; call(G.at9_3141, undefined, t198154, uint32_t(4)); }); Value w_83867 = ({ const Value t198155 = T6_83865; ({ const Value t198156[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t198155, NM(484), SITE(125231), t198156, uint32_t(1)); }); }); Value r4_83868 = ({ const Value t198157 = T6_83865; ({ const Value t198158[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t198157, NM(484), SITE(125232), t198158, uint32_t(1)); }); });
(void)({ const Value t198159 = P15_83866; ({ const Value t198160[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T6_83865, NM(49), SITE(125233)), Value(1.4)}; invoke(t198159, NM(210), SITE(125234), t198160, uint32_t(3)); }); });
for (Walk t198161(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t198161.next();) { const Value t198162 = listOf(t198161.now()); Value a2_83870 = element(t198162, 0.0); Value b_83871 = element(t198162, 1.0);
(void)({ const Value t198163 = P15_83866; ({ const Value t198164[] = {a2_83870, b_83871, Value(0.3), ({ const Value t198165 = T6_83865; ({ const Value t198166[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t198165, NM(484), SITE(125235), t198166, uint32_t(1)); }); }), Value(true)}; invoke(t198163, NM(349), SITE(125236), t198164, uint32_t(5)); }); });
}
(void)({ const Value t198167 = P15_83866; ({ const Value t198168[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_83867}; invoke(t198167, NM(487), SITE(125237), t198168, uint32_t(2)); }); });
(void)({ const Value t198169 = P15_83866; ({ const Value t198170[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t198171 = T6_83865; ({ const Value t198172[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t198171, NM(484), SITE(125238), t198172, uint32_t(1)); }); })}; invoke(t198169, NM(487), SITE(125239), t198170, uint32_t(2)); }); });
(void)({ const Value t198173 = P15_83866; ({ const Value t198174[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r4_83868}; invoke(t198173, NM(487), SITE(125240), t198174, uint32_t(2)); }); });
(void)({ const Value t198175 = P15_83866; ({ const Value t198176[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T6_83865, NM(49), SITE(125241)), Value(1.4)}; invoke(t198175, NM(210), SITE(125242), t198176, uint32_t(3)); }); });
(void)({ const Value t198177 = P15_83866; ({ const Value t198178[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T6_83865, NM(49), SITE(125243)), Value(1.2)}; invoke(t198177, NM(210), SITE(125244), t198178, uint32_t(3)); }); });
double s2_83869 = ({ double t198180 = Jsign(({ const double t198179 = (-num(get(get(K2_83863, NM(504), SITE(125245)), NM(505), SITE(125246)))); truthy(t198179) ? t198179 : 1.0; })); (t198180 * Jmin(1.0, (num(get(get(K2_83863, NM(504), SITE(125247)), NM(541), SITE(125248))) / 7.0))); });
(void)({ const Value t198181 = P15_83866; ({ const Value t198182[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_83869))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_83869)))))}), listed({Value((14.0 + (2.8 * s2_83869))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_83869)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t198183 = T6_83865; ({ const Value t198184[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t198183, NM(484), SITE(125249), t198184, uint32_t(1)); }); })}; invoke(t198181, NM(487), SITE(125250), t198182, uint32_t(2)); }); });
(void)({ const Value t198185[] = {K2_83863, P15_83866, get(T6_83865, NM(484), SITE(125251)), get(i_83864, NM(516), SITE(125252)), made(SHAPE(2062), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_7712, undefined, t198185, uint32_t(5)); });
return undefined;
}
// function 100254
Value w13847(const Call& c) { (void)c;   const Value heap5_84076 = c.fn->held_()[0]; const Value land3_84070 = c.fn->held_()[1]; const Value k_84072 = c.fn->held_()[2];   
return ({ const Value t198757 = ({ const Value t198753 = ({ const Value t198748 = heap5_84076; !truthy(t198748) ? t198748 : Value(!truthy(({ Value t198745; t198745 = ({ const Value t198746 = get(land3_84070, NM(1560), SITE(125608)); if (t198746.none()) goto L198744; ({ const Value t198747[] = {k_84072}; invoke(t198746, NM(84), SITE(125609), t198747, uint32_t(1)); }); }); L198744: t198745; }))); }); !truthy(t198753) ? t198753 : Value(!truthy(({ Value t198750; t198750 = ({ const Value t198751 = get(land3_84070, NM(1556), SITE(125610)); if (t198751.none()) goto L198749; ({ const Value t198752[] = {k_84072}; invoke(t198751, NM(84), SITE(125611), t198752, uint32_t(1)); }); }); L198749: t198750; }))); }); !truthy(t198757) ? t198757 : Value(!truthy(({ Value t198755; t198755 = ({ const Value t198756 = get(land3_84070, NM(1622), SITE(125612)); if (t198756.none()) goto L198754; element(t198756, k_84072); }); L198754: t198755; }))); });
}
// hand7 100417
Value f13860(double x_84108, double y_84109, double k_84110, Value q2_84111, Value P15_84105, Value S44_84104, Value mat5_84106) { 
(void)({ const Value t198840 = P15_84105; ({ const Value t198841[] = {listed({listed({listed({Value(x_84108), Value((y_84109 + (0.55 * k_84110)))}), listed({Value(x_84108), Value((y_84109 + (0.8 * k_84110)))})})}), get(S44_84104, NM(190), SITE(125656)), Value(1.4)}; invoke(t198840, NM(210), SITE(125657), t198841, uint32_t(3)); }); });
{ double e_84112 = 0.0;
for (; (e_84112 < 3.0); (e_84112 = (e_84112 + 1.0))) {
(void)({ const Value t198843 = P15_84105; ({ const Value t198844[] = {listed({listed({Value(((x_84108 - (0.3 * k_84110)) + (e_84112 * 0.02))), Value(((y_84109 + (0.42 * k_84110)) - ((e_84112 * 0.22) * k_84110)))}), listed({Value((x_84108 - (0.24 * k_84110))), Value(((y_84109 + (0.2 * k_84110)) - ((e_84112 * 0.22) * k_84110)))}), listed({Value(x_84108), Value(((y_84109 + (0.1 * k_84110)) - ((e_84112 * 0.22) * k_84110)))}), listed({Value((x_84108 + (0.24 * k_84110))), Value(((y_84109 + (0.2 * k_84110)) - ((e_84112 * 0.22) * k_84110)))}), listed({Value((x_84108 + (0.3 * k_84110))), Value(((y_84109 + (0.42 * k_84110)) - ((e_84112 * 0.22) * k_84110)))}), listed({Value(x_84108), Value(((y_84109 + (0.56 * k_84110)) - ((e_84112 * 0.22) * k_84110)))})}), ({ const Value t198845[] = {q2_84111}; call(mat5_84106, undefined, t198845, uint32_t(1)); }), Value((e_84112 < 2.0))}; invoke(t198843, NM(487), SITE(125658), t198844, uint32_t(3)); }); });
} }
return undefined;
}
// function 101273
Value w13993(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84636 = c[0]; 
return ({ const Value t200042[] = {add(s2_84636, Value(9.0))}; call(G.thicket_3225, undefined, t200042, uint32_t(1)); });
}
// function 104415
Value w14149(const Call& c) { (void)c;   const double cy_85905 = num(c.fn->held_()[0]);  Value __85922 = c[0]; Value e_85923 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_85923) * 1.24))), Value((cy_85905 - (num(e_85923) * 0.84)))}), listed({Value(((-4.6) - (num(e_85923) * 1.24))), Value(((cy_85905 + 1.0) - (num(e_85923) * 0.84)))})});
}
// longtails 104427
Value w14151(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85928 = c[0]; Value i_85929 = c[1]; Value T6_85930 = c[2]; 
const Value t203711 = T6_85930; needObject(t203711); Value r4_85931 = get(t203711, NM(61), SITE(128703)); const Value t203712 = K2_85928; needObject(t203712); Value c2_85932 = get(t203712, NM(186), SITE(128704)); double n3_85933 = (3.0 + double(i32((num(({ const Value t203713[] = {Value(1.0)}; call(r4_85931, undefined, t203713, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_85934 = 0.0;
for (; (j_85934 < n3_85933); (j_85934 = (j_85934 + 1.0))) {
{
Value z_85935 = ({ Value t203715 = get(i_85929, NM(522), SITE(128705)); add(t203715, Value((Jmod(j_85934, 2.0) * 9.0))); }); double m3_85936 = ({ Value t203716 = get(K2_85928, NM(116), SITE(128706)); (num(t203716) / num(add(z_85935, get(K2_85928, NM(517), SITE(128707))))); }); Value P15_85937 = ({ const Value t203717[] = {K2_85928, ({ const Value t203718 = K2_85928; ({ const Value t203719[] = {({ Value t203720 = get(i_85929, NM(103), SITE(128708)); add(t203720, Value(((j_85934 - (n3_85933 / 2.0)) * 12.5))); }), z_85935}; invoke(t203718, NM(523), SITE(128709), t203719, uint32_t(2)); }); }), ({ Value t203724 = ({ const Value t203721 = K2_85928; ({ const Value t203722[] = {Value(0.0), z_85935}; invoke(t203721, NM(524), SITE(128710), t203722, uint32_t(2)); }); }); add(t203724, Value((0.5 * std::sin(({ double t203723 = (num(get(K2_85928, NM(507), SITE(128711))) * 0.9); (t203723 + (j_85934 * 2.0)); }))))); }), Value(m3_85936), get(T6_85930, NM(49), SITE(128712)), Value((less(({ const Value t203725[] = {Value(9.0)}; call(r4_85931, undefined, t203725, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t203717, uint32_t(6)); }); Value q2_85938 = ({ const Value t203726 = T6_85930; ({ const Value t203727[] = {({ Value t203729 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t203729, double(i32((num(({ const Value t203728[] = {Value((10.0 + j_85934))}; call(r4_85931, undefined, t203728, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t203726, NM(484), SITE(128713), t203727, uint32_t(1)); }); });
(void)({ const double t203730 = 0.9; set(c2_85932, NM(290), Value(t203730), SITE(128714)); t203730; });
(void)({ const Value t203731[] = {K2_85928, ({ const Value t203732 = P15_85937; ({ const Value t203733[] = {Value(0.0)}; invoke(t203732, NM(481), SITE(128715), t203733, uint32_t(1)); }); }), ({ const Value t203734 = P15_85937; ({ const Value t203735[] = {Value(0.0)}; invoke(t203734, NM(485), SITE(128716), t203735, uint32_t(1)); }); }), Value((9.0 * m3_85936)), Value((0.7 * m3_85936))}; call(G.mirrorOf_3255, undefined, t203731, uint32_t(5)); });
(void)({ const Value t203736 = P15_85937; ({ const Value t203737[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_85938}; invoke(t203736, NM(722), SITE(128717), t203737, uint32_t(2)); }); });
(void)({ const Value t203738 = P15_85937; ({ const Value t203739[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t203740 = T6_85930; ({ const Value t203741[] = {({ Value t203742 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t203742, Jmod(j_85934, 3.0)); })}; invoke(t203740, NM(484), SITE(128718), t203741, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_85936)))}; invoke(t203738, NM(210), SITE(128719), t203739, uint32_t(3)); }); });
(void)({ const Value t203743 = P15_85937; ({ const Value t203744[] = {({ const Value t203745 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t203746[] = {Value(function(w14152, "", 1, {}, 2))}; invoke(t203745, NM(16), SITE(128720), t203746, uint32_t(1)); }); }), ({ const Value t203747 = T6_85930; ({ const Value t203748[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t203747, NM(484), SITE(128721), t203748, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_85936)))}; invoke(t203743, NM(210), SITE(128722), t203744, uint32_t(3)); }); });
(void)({ const Value t203749 = P15_85937; ({ const Value t203750[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t203751 = T6_85930; ({ const Value t203752[] = {({ Value t203754 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t203754, double(i32((num(({ const Value t203753[] = {Value((20.0 + j_85934))}; call(r4_85931, undefined, t203753, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203751, NM(484), SITE(128723), t203752, uint32_t(1)); }); })}; invoke(t203749, NM(722), SITE(128724), t203750, uint32_t(2)); }); });
(void)({ const Value t203755 = P15_85937; ({ const Value t203756[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T6_85930, NM(49), SITE(128725)), Value(1.1)}; invoke(t203755, NM(210), SITE(128726), t203756, uint32_t(3)); }); });
(void)({ const Value t203757 = P15_85937; ({ const Value t203758[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t203759 = T6_85930; ({ const Value t203760[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t203759, NM(484), SITE(128727), t203760, uint32_t(1)); }); })}; invoke(t203757, NM(488), SITE(128728), t203758, uint32_t(5)); }); });
{ double e_85940 = 0.0;
for (; (e_85940 < 3.0); (e_85940 = (e_85940 + 1.0))) {
(void)({ const Value t203762 = P15_85937; ({ const Value t203763[] = {listed({listed({Value((5.8 - (e_85940 * 0.16))), Value((2.9 - (e_85940 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_85940 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t203765 = ({ double t203764 = (num(get(K2_85928, NM(507), SITE(128729))) * 2.2); (t203764 + e_85940); }); (t203765 + j_85934); }))))), Value((1.7 - (e_85940 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_85940 * 0.2)))}), listed({Value((6.1 - (e_85940 * 0.16))), Value((2.9 - (e_85940 * 0.34)))})}), ({ const Value t203766 = T6_85930; ({ const Value t203767[] = {({ Value t203768 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t203768, e_85940); })}; invoke(t203766, NM(484), SITE(128730), t203767, uint32_t(1)); }); }), Value(false)}; invoke(t203762, NM(722), SITE(128731), t203763, uint32_t(3)); }); });
} }
if ((less(get(get(K2_85928, NM(207), SITE(128732)), NM(65), SITE(128733)), Value(0.01), 1) && (Jmod(j_85934, 2.0) == 0.0))) {
(void)({ const Value t203769[] = {K2_85928, P15_85937, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM16_3275, Value(0.8), Value(1.8)}; call(G.lampRow_3258, undefined, t203769, uint32_t(6)); });
}
}
} }
return undefined;
}
// palmlorry 105249
Value w14222(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86535 = c[0]; Value q2_86536 = c[1]; Value T6_86537 = c[2]; 
Value P15_86538 = ({ const Value t205594[] = {K2_86535, get(T6_86537, NM(7), SITE(129828)), get(T6_86537, NM(8), SITE(129829)), get(T6_86537, NM(302), SITE(129830)), get(T6_86537, NM(190), SITE(129831))}; call(G.pen5_3198, undefined, t205594, uint32_t(5)); }); Value f3_86539 = get(T6_86537, NM(204), SITE(129832));
(void)({ const Value t205595 = K2_86535; ({ const Value t205596[] = {made(SHAPE(2080), {TX(2196), get(q2_86536, NM(532), SITE(129833)), get(q2_86536, NM(103), SITE(129834)), Value(1.0), Value(0.0), Value(8.3), ({ Value t205597 = listed({TX(13121), TX(13132), TX(13134)}); element(t205597, Jmod(double(i32(num(get(q2_86536, NM(532), SITE(129835)))) & i32(255.0)), 3.0)); }), TX(13135), Value(0.0), Value(1.0), Value(true)}), get(q2_86536, NM(522), SITE(129836)), ({ const Value t205598[] = {K2_86535, q2_86536}; call(G.verge3_3302, undefined, t205598, uint32_t(2)); })}; invoke(t205595, NM(1604), SITE(129837), t205596, uint32_t(3)); }); });

{ double j_86548 = 0.0;
for (; (j_86548 < 2.0); (j_86548 = (j_86548 + 1.0))) {
{ double e_86549 = 0.0;
for (; ({ double t205601 = e_86549; (t205601 < (15.0 - (j_86548 * 3.0))); }); (e_86549 = (e_86549 + 1.0))) {
(void)({ double t205605 = ({ double t205602 = ((-3.9) + (j_86548 * 0.6)); (t205602 + (e_86549 * 0.4)); }); double t205606 = ({ double t205603 = (2.98 + (j_86548 * 0.3)); (t205603 + (0.06 * double(i32(e_86549) & i32(1.0)))); }); f14223(t205605, t205606, ({ double t205604 = e_86549; (t205604 + (j_86548 * 5.0)); }), q2_86536, P15_86538, f3_86539, T6_86537); });
} }
} }
{ double j_86550 = 0.0;
for (; (j_86550 < 2.0); (j_86550 = (j_86550 + 1.0))) {
{ double e_86551 = 0.0;
for (; ({ double t205609 = e_86551; (t205609 < (7.0 - (j_86550 * 2.0))); }); (e_86551 = (e_86551 + 1.0))) {
(void)({ double t205612 = ({ double t205610 = ((-6.7) + (j_86550 * 0.4)); (t205610 + (e_86551 * 0.4)); }); double t205613 = (0.2 + (j_86550 * 0.32)); f14223(t205612, t205613, (({ double t205611 = e_86551; (t205611 + j_86550); }) + 3.0), q2_86536, P15_86538, f3_86539, T6_86537); });
} }
} }
(void)({ const Value t205614 = K2_86535; ({ const Value t205615[] = {Value((num(get(q2_86536, NM(103), SITE(129838))) - 5.0)), Value((num(get(q2_86536, NM(522), SITE(129839))) - 0.3)), ({ Obj* t205616 = object(3); copyInto(t205616, ({ const Value t205617 = K2_86535; ({ const Value t205618[] = {get(q2_86536, NM(532), SITE(129840))}; invoke(t205617, NM(578), SITE(129841), t205618, uint32_t(1)); }); })); t205616->put(NM(361), TX(1417)); t205616->put(NM(370), Value(1.0)); Value{t205616}; })}; invoke(t205614, NM(579), SITE(129842), t205615, uint32_t(3)); }); });
(void)({ const Value t205619 = K2_86535; ({ const Value t205620[] = {Value((num(get(q2_86536, NM(103), SITE(129843))) - 7.4)), Value((num(get(q2_86536, NM(522), SITE(129844))) - 0.3)), ({ Obj* t205621 = object(4); copyInto(t205621, ({ const Value t205622 = K2_86535; ({ const Value t205623[] = {add(get(q2_86536, NM(532), SITE(129845)), Value(1.0))}; invoke(t205622, NM(578), SITE(129846), t205623, uint32_t(1)); }); })); t205621->put(NM(361), TX(1080)); t205621->put(NM(370), Value(1.0)); t205621->put(NM(84), TX(1393)); Value{t205621}; })}; invoke(t205619, NM(579), SITE(129847), t205620, uint32_t(3)); }); });
return undefined;
}
// function 105294
Value w14228(const Call& c) { (void)c;     Value e_86574 = c[0]; 
return listed({listed({Value((0.5 + (num(e_86574) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_86574) * 0.12))), Value(2.1)})});
}
// dry 107910
Value w14419(const Call& c) { Globals& G = *now_; (void)c;     Value d_87627 = c[0]; 
return Value(((0.2 * num(({ const Value t208365[] = {d_87627}; call(G.rainNorth_3369, undefined, t208365, uint32_t(1)); }))) - 0.4));
}
// function 108319
Value w14449(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87697 = c.fn->held_()[0];  Value __87703 = c[0]; Value e_87704 = c[1]; 
return listed({listed({Value((0.95 + (num(e_87704) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_87704) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t208614[] = {get(S44_87697, NM(532), SITE(131578)), e_87704}; call(G.hash_268, undefined, t208614, uint32_t(2)); })))))})});
}
// bread 108328
Value w14450(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87705 = c[0]; 
const Value t208615 = S44_87705; needObject(t208615); Value P15_87706 = get(t208615, NM(892), SITE(131579)); Value mat5_87707 = get(t208615, NM(484), SITE(131580)); Value K2_87708 = get(t208615, NM(1204), SITE(131581)); Value q2_87709 = ({ Value t208616 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t208616, Jmod(num(get(S44_87705, NM(532), SITE(131582))), 3.0)); });
(void)({ const Value t208617[] = {S44_87705, Value(0.0), Value(1.7), q2_87709}; call(G.cart_3385, undefined, t208617, uint32_t(4)); });
(void)({ const Value t208618 = P15_87706; ({ const Value t208619[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t208620 = K2_87708; ({ const Value t208621[] = {({ const Value t208622 = K2_87708; ({ const Value t208623[] = {({ const Value t208624 = get(K2_87708, NM(207), SITE(131583)); ({ const Value t208625[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t208624, NM(193), SITE(131584), t208625, uint32_t(1)); }); }), G.WARM14_3158, Value(({ double t208626 = (0.75 * num(get(S44_87705, NM(66), SITE(131585)))); (t208626 * num(get(S44_87705, NM(143), SITE(131586)))); }))}; invoke(t208622, NM(480), SITE(131587), t208623, uint32_t(3)); }); }), Value(0.75)}; invoke(t208620, NM(479), SITE(131588), t208621, uint32_t(2)); }); })}; invoke(t208618, NM(488), SITE(131589), t208619, uint32_t(5)); }); });
(void)({ const Value t208627 = P15_87706; ({ const Value t208628[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t208629[] = {q2_87709}; call(mat5_87707, undefined, t208629, uint32_t(1)); })}; invoke(t208627, NM(488), SITE(131590), t208628, uint32_t(5)); }); });
(void)({ const Value t208630 = P15_87706; ({ const Value t208631[] = {(truthy(get(S44_87705, NM(3340), SITE(131591))) ? TX(13214) : TX(13215)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t208632 = K2_87708; ({ const Value t208633[] = {G.WHITE13_3159, Value(0.95)}; invoke(t208632, NM(479), SITE(131592), t208633, uint32_t(2)); }); })}; invoke(t208630, NM(39), SITE(131593), t208631, uint32_t(5)); }); });
(void)({ const Value t208634 = S44_87705; ({ const Value t208635[] = {Value(function(w14451, "", 0, {P15_87706, mat5_87707, S44_87705}, 2))}; invoke(t208634, NM(233), SITE(131594), t208635, uint32_t(1)); }); });
(void)({ const Value t208636[] = {S44_87705, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_3383, undefined, t208636, uint32_t(2)); });
(void)({ const Value t208637 = S44_87705; ({ const Value t208638[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t208637, NM(1672), SITE(131595), t208638, uint32_t(3)); }); });
return undefined;
}
// isTown 108419
Value w14465(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87749 = c[0]; Value X_87750 = c[1]; Value t208776 = c[2]; if (t208776.undef()) t208776 = Value(45.0); Value e_87751 = t208776; 
return ({ const Value t208777[] = {K2_87749, Value((num(X_87750) - Jmax(0.0, (num(e_87751) - 61.0)))), add(X_87750, Value(Jmax(0.0, (num(e_87751) - 86.0))))}; call(G.homeAt_996, undefined, t208777, uint32_t(3)); });
}
// function 108511
Value w14479(const Call& c) { (void)c;   const Value f3_87792 = c.fn->held_()[0];  Value S44_87793 = c[0]; 
(void)({ const bool t208851 = true; set(S44_87793, NM(3340), Value(t208851), SITE(131735)); t208851; });
(void)({ const Value t208852[] = {S44_87793}; call(f3_87792, undefined, t208852, uint32_t(1)); });
return undefined;
}
// mangrove 109712
Value w14582(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209512[] = {Value(5.0), ({ const Value t209513[] = {G.mangrove_3457}; call(G.mid3_3228, undefined, t209513, uint32_t(1)); })}; call(G.set7_3205, undefined, t209512, uint32_t(2)); });
}
// species 114881
Value w14998(const Call& c) { (void)c;     Value r4_90748 = c[0]; 
return (less(r4_90748, Value(0.4), 0) ? listed({TX(2242), Value(10.0), Value(15.0)}) : (less(r4_90748, Value(0.7), 0) ? listed({TX(2241), Value(7.0), Value(11.0)}) : listed({TX(2243), Value(7.0), Value(11.0)})));
}
// swing 116558
Value w15159(const Call& c) { (void)c;     Value B14_91466 = c[0]; 
for (Walk t218572(listed({Value((-1.0)), Value(1.0)})); t218572.next();) { Value s2_91467 = t218572.now();
{
(void)({ const Value t218573 = B14_91466; ({ const Value t218574[] = {listed({listed({Value(((num(s2_91467) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_91467) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t218573, NM(49), SITE(137259), t218574, uint32_t(3)); }); });
(void)({ const Value t218575 = B14_91466; ({ const Value t218576[] = {listed({listed({Value(((num(s2_91467) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_91467) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t218575, NM(49), SITE(137260), t218576, uint32_t(3)); }); });
}
}
(void)({ const Value t218577 = B14_91466; ({ const Value t218578[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t218577, NM(49), SITE(137261), t218578, uint32_t(3)); }); });
return undefined;
}
// stall 116819
Value w15197(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91609 = c[0]; 
(void)({ const Value t218966 = E2_91609; ({ const Value t218967[] = {TX(12666), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_91609, NM(532), SITE(137506)))), 5.0))}; invoke(t218966, NM(691), SITE(137507), t218967, uint32_t(6)); }); });
if (less(get(E2_91609, NM(1141), SITE(137508)), Value(0.2), 1)) {
{
(void)({ const Value t218968 = E2_91609; ({ const Value t218969[] = {Value(1.0), Value(0.5), made(SHAPE(2159), {({ Value t218970 = listed({TX(4244), TX(635), TX(1379)}); element(t218970, Jmod(std::fabs(num(get(E2_91609, NM(532), SITE(137509)))), 3.0)); }), Value((-1.0)), TX(516), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t218968, NM(425), SITE(137510), t218969, uint32_t(5)); }); });
if (less(({ const Value t218971 = E2_91609; ({ const Value t218972[] = {Value(4.0)}; invoke(t218971, NM(61), SITE(137511), t218972, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t218973 = E2_91609; ({ const Value t218974[] = {Value(2.0), Value((-1.4)), made(SHAPE(2148), {TX(637), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t218973, NM(425), SITE(137512), t218974, uint32_t(5)); }); });
}
if (less(({ const Value t218975 = E2_91609; ({ const Value t218976[] = {Value(5.0)}; invoke(t218975, NM(61), SITE(137513), t218976, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218977 = E2_91609; ({ const Value t218978[] = {Value(3.0), Value(1.5), made(SHAPE(124), {TX(929), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t218977, NM(425), SITE(137514), t218978, uint32_t(5)); }); });
}
}
}
(void)({ const Value t218979[] = {E2_91609, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_3691, undefined, t218979, uint32_t(4)); });
return undefined;
}
// PY 117847
Value w15266(const Call& c) { (void)c;   const double S44_91826 = num(c.fn->held_()[0]);  Value y_91830 = c[0]; 
return Value(((-num(y_91830)) * S44_91826));
}
// function 120884
Value w15424(const Call& c) { (void)c;   const Value v_92570 = c.fn->held_()[0];  Value i_92571 = c[0]; 
return ({ const Value t221386[] = {({ const Value t221387 = v_92570; ({ const Value t221388[] = {i_92571, add(i_92571, Value(2.0))}; invoke(t221387, NM(74), SITE(138970), t221388, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(138969)), undefined, t221386, uint32_t(2)); });
}
// probe 121719
Value w15482(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92958 = c[0]; Value q2_92959 = c[1]; Value T6_92960 = c[2]; 
Value P15_92961 = ({ const Value t222425[] = {K2_92958, T6_92960}; call(G.small8_3863, undefined, t222425, uint32_t(2)); }); Value f3_92962 = get(T6_92960, NM(204), SITE(139635));
(void)({ const Value t222426 = T6_92960; ({ const Value t222427[] = {get(T6_92960, NM(7), SITE(139636)), get(T6_92960, NM(8), SITE(139637)), Value(1.3)}; invoke(t222426, NM(239), SITE(139638), t222427, uint32_t(3)); }); });
(void)({ const Value t222428 = P15_92961; ({ const Value t222429[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t222428, NM(210), SITE(139639), t222429, uint32_t(3)); }); });
(void)({ const Value t222430 = P15_92961; ({ const Value t222431[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t222432[] = {G.GOLD5_3860}; call(f3_92962, undefined, t222432, uint32_t(1)); })}; invoke(t222430, NM(487), SITE(139640), t222431, uint32_t(2)); }); });
(void)f3745(K2_92958, P15_92961, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t222433[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_92962, undefined, t222433, uint32_t(1)); }), undefined);
(void)({ const Value t222434 = P15_92961; ({ const Value t222435[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t222434, NM(210), SITE(139641), t222435, uint32_t(3)); }); });
(void)({ const Value t222436[] = {K2_92958, P15_92961, Value((-0.5)), Value(1.62), G.CYAN2_3854, Value(((Jmod(num(({ Value t222437 = get(K2_92958, NM(507), SITE(139642)); add(t222437, get(q2_92959, NM(532), SITE(139643))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_3881, undefined, t222436, uint32_t(6)); });
return undefined;
}
// mare 121851
Value w15492(const Call& c) { Globals& G = *now_; (void)c;     Value X_92981 = c[0]; Value z_92982 = c[1]; Value base11_92983 = c[2]; Value k_92984 = c[3]; Value sd_92985 = c[4]; 
Value n3_92986 = ({ const Value t222450[] = {sd_92985, k_92984, X_92981, Value(((num(z_92982) * 0.42) + 230.0)), Value(((num(z_92982) * 0.15) + 70.0)), Value(((num(z_92982) * 0.05) + 22.0))}; call(G.N34_3891, undefined, t222450, uint32_t(6)); }); double low9_92987 = (9.5 * num(({ const Value t222451[] = {z_92982, Value(64.0), Value(190.0)}; call(G.ease_267, undefined, t222451, uint32_t(3)); })));
return Value(({ double t222459 = ({ double t222453 = ({ double t222452 = ((num(base11_92983) - 0.4) - low9_92987); (t222452 + (Jmin(3.5, (num(z_92982) * 0.012)) * num(n3_92986))); }); (t222453 + (less(z_92982, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_92986, Value(0.1)))) * num(z_92982)) * 0.012) : 0.0)); }); (t222459 + (less(z_92982, Value(5000.0), 1) ? ({ double t222458 = (620.0 * num(({ const Value t222454[] = {({ const Value t222455[] = {({ Value t222457 = ({ const Value t222456[] = {sd_92985, add(k_92984, Value(300.0)), Value((num(X_92981) / (num(z_92982) * 0.3)))}; call(G.noise_269, undefined, t222456, uint32_t(3)); }); add(t222457, Value((0.4 * num(n3_92986)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_267, undefined, t222455, uint32_t(3)); })}; call(G.S18_3892, undefined, t222454, uint32_t(1)); }))); (t222458 * (less(z_92982, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// konbini 124606
Value w15672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93885 = c[0]; Value i_93886 = c[1]; Value T6_93887 = c[2]; 
const Value t223883 = T6_93887; needObject(t223883); Value r4_93888 = get(t223883, NM(61), SITE(140275)); Value P15_93889 = ({ const Value t223884[] = {K2_93885, T6_93887}; call(G.at10_4036, undefined, t223884, uint32_t(2)); }); Value f3_93890 = ({ const Value t223885[] = {K2_93885}; call(G.near6_3195, undefined, t223885, uint32_t(1)); }); double w_93891 = (14.0 + (3.0 * num(({ const Value t223886[] = {Value(1.0)}; call(r4_93888, undefined, t223886, uint32_t(1)); })))); Value s2_93892 = get(i_93886, NM(516), SITE(140276));
(void)({ const Value t223887 = P15_93889; ({ const Value t223888[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t223889[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_93890, undefined, t223889, uint32_t(1)); }), Value(false)}; invoke(t223887, NM(487), SITE(140277), t223888, uint32_t(3)); }); });
(void)({ Value t223890 = get(i_93886, NM(103), SITE(140278)); f3963(K2_93885, P15_93889, ((-w_93891) / 2.0), w_93891, s2_93892, t223890, get(i_93886, NM(522), SITE(140279))); });
const Value t223893 = listOf(({ Value t223892 = G.KONBINI_4043; element(t223892, ({ const Value t223891[] = {s2_93892, Value(4.0)}; call(G.mod2_3982, undefined, t223891, uint32_t(2)); })); })); Value st6_93893 = element(t223893, 1.0);
(void)({ const Value t223894 = P15_93889; ({ const Value t223895[] = {listed({listed({listed({Value(((w_93891 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_93891 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t223896[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_93890, undefined, t223896, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_93889, NM(302), SITE(140280))))))}; invoke(t223894, NM(210), SITE(140281), t223895, uint32_t(3)); }); });
(void)({ const Value t223897 = st6_93893; ({ const Value t223898[] = {Value(function(w15673, "", 2, {P15_93889, Value(w_93891), K2_93885}, 2))}; invoke(t223897, NM(21), SITE(140282), t223898, uint32_t(1)); }); });
(void)({ const Value t223899 = P15_93889; ({ const Value t223900[] = {Value(((w_93891 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t223899, NM(488), SITE(140283), t223900, uint32_t(5)); }); });
(void)({ const Value t223901 = P15_93889; ({ const Value t223902[] = {element(({ Value t223904 = G.KONBINI_4043; element(t223904, ({ const Value t223903[] = {s2_93892, Value(4.0)}; call(G.mod2_3982, undefined, t223903, uint32_t(2)); })); }), 0.0), Value(((w_93891 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t223905 = K2_93885; ({ const Value t223906[] = {element(st6_93893, 0.0), Value(0.98)}; invoke(t223905, NM(479), SITE(140284), t223906, uint32_t(2)); }); })}; invoke(t223901, NM(39), SITE(140285), t223902, uint32_t(5)); }); });
(void)({ const Value t223907[] = {K2_93885, P15_93889, Value(((w_93891 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(13677), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(614), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate5_3934, undefined, t223907, uint32_t(9)); });
(void)({ const Value t223908[] = {K2_93885, P15_93889, Value(((w_93891 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st6_93893, 0.0), Value(0.5)}; call(G.halo4_3933, undefined, t223908, uint32_t(8)); });
for (Walk t223909(listed({listed({Value((((-w_93891) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_93891 / 2.0) + 1.0)), Value(2.0)})})); t223909.next();) { const Value t223910 = listOf(t223909.now()); Value a2_93896 = element(t223910, 0.0); Value k_93897 = element(t223910, 1.0);
if (less(({ const Value t223911[] = {add(Value(10.0), k_93897)}; call(r4_93888, undefined, t223911, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t223912[] = {K2_93885, add(get(i_93886, NM(103), SITE(140286)), a2_93896), Value((num(get(i_93886, NM(522), SITE(140287))) - 3.2)), ({ Value t223914 = listed({TX(2439), TX(2440), TX(2442), TX(2530), TX(137), TX(2495)}); element(t223914, double(i32((num(({ const Value t223913[] = {add(Value(14.0), k_93897)}; call(r4_93888, undefined, t223913, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t223915[] = {add(Value(18.0), k_93897)}; call(r4_93888, undefined, t223915, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_93892, k_93897)}; call(G.park3_4039, undefined, t223912, uint32_t(6)); });
}
}
return undefined;
}
// function 125938
Value w15742(const Call& c) { (void)c;     Value __94444 = c[0]; Value e_94445 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_94445) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_94445) * 4.0))), Value(14.8)})});
}
// stopsign 127458
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95462 = c[0]; Value q2_95463 = c[1]; Value T6_95464 = c[2]; 
Value P15_95465 = ({ const Value t228471[] = {K2_95462, T6_95464}; call(G.at11_4075, undefined, t228471, uint32_t(2)); }); Value f3_95466 = ({ const Value t228472[] = {K2_95462}; call(G.near6_3195, undefined, t228472, uint32_t(1)); });
(void)({ const Value t228473[] = {K2_95462, P15_95465, Value(0.0), Value(2.7)}; call(G.mast3_4084, undefined, t228473, uint32_t(4)); });
(void)({ const Value t228474 = P15_95465; ({ const Value t228475[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t228476[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_95466, undefined, t228476, uint32_t(1)); })}; invoke(t228474, NM(487), SITE(142768), t228475, uint32_t(2)); }); });
(void)({ const Value t228477 = P15_95465; ({ const Value t228478[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t228479[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95466, undefined, t228479, uint32_t(1)); }), Value(1.0)}; invoke(t228477, NM(210), SITE(142769), t228478, uint32_t(3)); }); });
(void)({ const Value t228480 = P15_95465; ({ const Value t228481[] = {TX(13813), Value(0.0), Value(2.62), Value(0.19), ({ const Value t228482[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95466, undefined, t228482, uint32_t(1)); })}; invoke(t228480, NM(39), SITE(142770), t228481, uint32_t(5)); }); });
if (less(({ const Value t228483 = T6_95464; ({ const Value t228484[] = {Value(1.0)}; invoke(t228483, NM(61), SITE(142771), t228484, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t228485[] = {K2_95462, P15_95465, Value(0.0), Value(1.5), Value(0.36), Value(function(w15900, "", 0, {P15_95465, f3_95466}, 2))}; call(G.diamond_4085, undefined, t228485, uint32_t(6)); });
}
return undefined;
}
// resting 127889
Value w15928(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_4105;
}
// lead 128701
Value w15985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95770 = c[0]; 
if (({ Value t229020 = get(get(self, NM(4), SITE(143043)), NM(682), SITE(143044)); !equal(t229020, ({ 0.0; undefined; })); })) {
return listed({get(get(self, NM(4), SITE(143045)), NM(682), SITE(143046)), Value(0.0), Value(0.0), Value(0.0)});
}
if (truthy(get(self, NM(1754), SITE(143047)))) {
return ({ const Value t229021 = self; ({ const Value t229022[] = {listed({({ const Value t229023 = self; ({ const Value t229024[] = {Value((num(s2_95770) - 3000.0))}; invoke(t229023, NM(3390), SITE(143048), t229024, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((num(s2_95770) - 3000.0)), s2_95770}; invoke(t229021, NM(784), SITE(143049), t229022, uint32_t(3)); }); });
}
double h4_95771 = ({ double t229025 = std::floor((num(s2_95770) / G.HOME3_4157)); (t229025 * G.HOME3_4157); }); Value F6_95772 = get(self, NM(514), SITE(143050));
double i_95773 = std::floor(({ double t229026 = (num(s2_95770) - h4_95771); (t229026 / G.LEAD4_4156); })); Value q2_95774 = undefined;
while (((i_95773 > 0.0) && !truthy(({ const Value t229027 = F6_95772; ({ const Value t229028[] = {Value((h4_95771 + ({ double t229029 = i_95773; (t229029 * G.LEAD4_4156); })))}; invoke(t229027, NM(84), SITE(143051), t229028, uint32_t(1)); }); })))) {
(i_95773 = (i_95773 - 1.0));
}
(void)(q2_95774 = ({ const Value t229030 = F6_95772; ({ const Value t229031[] = {Value((h4_95771 + ({ double t229032 = i_95773; (t229032 * G.LEAD4_4156); })))}; invoke(t229030, NM(75), SITE(143052), t229031, uint32_t(1)); }); }));
if (!truthy(q2_95774)) {
{
(void)(q2_95774 = ({ const Value t229033 = self; ({ const Value t229034[] = {listed({({ const Value t229035 = self; ({ const Value t229036[] = {Value((h4_95771 - 48000.0))}; invoke(t229035, NM(3390), SITE(143053), t229036, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((h4_95771 - 48000.0)), Value(h4_95771)}; invoke(t229033, NM(784), SITE(143054), t229034, uint32_t(3)); }); }));
(void)({ Value t229039 = q2_95774; ({ const double t229038 = ({ const double t229037 = 0.0; put(q2_95774, Value(3.0), Value(t229037)); t229037; }); put(t229039, Value(2.0), Value(t229038)); t229038; }); });
(void)({ const Value t229040 = F6_95772; ({ const Value t229041[] = {Value(h4_95771), q2_95774}; invoke(t229040, NM(76), SITE(143055), t229041, uint32_t(2)); }); });
}
}
{ double e2_95776 = (h4_95771 + ({ double t229044 = i_95773; (t229044 * G.LEAD4_4156); }));
for (; less(Value(({ double t229045 = e2_95776; (t229045 + G.LEAD4_4156); })), s2_95770, 2); (void)(e2_95776 = ({ double t229042 = e2_95776; (t229042 + G.LEAD4_4156); }))) {
(void)({ const Value t229046 = F6_95772; ({ const Value t229047[] = {Value(({ double t229048 = e2_95776; (t229048 + G.LEAD4_4156); })), (q2_95774 = ({ const Value t229049 = self; ({ const Value t229050[] = {q2_95774, Value(e2_95776), Value(({ double t229051 = e2_95776; (t229051 + G.LEAD4_4156); }))}; invoke(t229049, NM(784), SITE(143056), t229050, uint32_t(3)); }); }))}; invoke(t229046, NM(76), SITE(143057), t229047, uint32_t(2)); }); });
} }
double e_95775 = (h4_95771 + ({ double t229053 = std::floor(({ double t229052 = (num(s2_95770) - h4_95771); (t229052 / G.LEAD4_4156); })); (t229053 * G.LEAD4_4156); }));
return ({ const Value t229054 = self; ({ const Value t229055[] = {q2_95774, Value(e_95775), s2_95770}; invoke(t229054, NM(784), SITE(143058), t229055, uint32_t(3)); }); });
}
// aside 128850
Value w15998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95852 = c[0]; Value s2_95853 = c[1]; Value o_95854 = c[2]; 
return ({ const Value t229289[] = {({ Obj* t229290 = object(3); t229290->put(NM(186), Value(std::cos(num(get(p_95852, NM(60), SITE(143203)))))); t229290->put(NM(126), Value(std::sin(num(get(p_95852, NM(60), SITE(143204)))))); copyInto(t229290, ({ const Value t229291 = self; ({ const Value t229292[] = {s2_95853, Value(object())}; invoke(t229291, NM(1197), SITE(143205), t229292, uint32_t(2)); }); })); Value{t229290}; }), o_95854}; call(G.lay3_4171, undefined, t229289, uint32_t(2)); });
}
// unbow 128960
Value w16013(const Call& c) { Globals& G = *now_; (void)c;     Value p_95938 = c[0]; Value l_95939 = c[1]; 
Value k_95940 = (less(l_95939, Value(0.0), 0) ? get(p_95938, NM(1859), SITE(143276)) : get(p_95938, NM(1503), SITE(143277))); double r4_95941 = std::fabs(num(l_95939));
if ((!less(k_95940, Value(0.00002), 1) || (r4_95941 < 60.0))) {
return l_95939;
}
double R6_95942 = ((0.9 / num(k_95940)) - 60.0);
return Value((Jsign(num(l_95939)) * (60.0 + (R6_95942 * num(({ const Value t229390[] = {Value(Jmin(0.9995, ((r4_95941 - 60.0) / R6_95942)))}; call(G.atanh_4176, undefined, t229390, uint32_t(1)); }))))));
}
// function 129416
Value w16069(const Call& c) { (void)c; Value self = c.self;    Value a2_96175 = c[0]; Value b_96176 = c[1]; Value side8_96177 = c[2]; 
Box* out10_96178 = box(Value(array()));
(void)({ const Value t229804 = self; ({ const Value t229805[] = {Value((num(add(a2_96175, b_96176)) / 2.0)), Value(function(w16070, "", 1, {a2_96175, b_96176, side8_96177, Value(reinterpret_cast<uint64_t>(out10_96178), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t229804, NM(1937), SITE(143656), t229805, uint32_t(4)); }); });
return out10_96178->v;
}
// bedOf 129929
Value w16090(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96228 = c[0]; Value C7_96229 = c[1]; 
Value R6_96230 = ({ const Value t229864 = get(C7_96229, NM(566), SITE(143705)); truthy(t229864) ? t229864 : G.STONE4_4216; });
return ((equal(get(get(get(sc_96228, NM(4), SITE(143709)), NM(104), SITE(143710)), NM(80), SITE(143711)), TX(48)) && !truthy(get(sc_96228, NM(548), SITE(143712)))) ? ({ const Value t229865[] = {({ const Value t229866[] = {get(C7_96229, NM(186), SITE(143706)), Value(0.87)}; call(G.dim6_4215, undefined, t229866, uint32_t(2)); }), R6_96230, Value((0.85 * num(({ const Value t229867[] = {Value(({ Value t229868 = element(get(C7_96229, NM(186), SITE(143707)), 0.0); (num(t229868) / Jmax(1.0, num(element(get(C7_96229, NM(186), SITE(143708)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_267, undefined, t229867, uint32_t(3)); }))))}; call(G.mixc7_4214, undefined, t229865, uint32_t(3)); }) : R6_96230);
}
// FAR7 131679
Value w16192(const Call& c) { Globals& G = *now_; (void)c;     Value p_96820 = c[0]; 
return ({ const Value t230682[] = {Value((18.0 * ({ double t230686 = ({ Value t230683 = element(p_96820, 3.0); (num(t230683) - num(element(p_96820, 0.0))); }); double t230687 = ({ Value t230684 = element(p_96820, 4.0); (num(t230684) - num(element(p_96820, 1.0))); }); Jhypot({t230686, t230687, ({ Value t230685 = element(p_96820, 5.0); (num(t230685) - num(element(p_96820, 2.0))); })}); }))), Value(180.0), Value(1500.0)}; call(G.clamp4_264, undefined, t230682, uint32_t(3)); });
}
// function 133801
Value w16361(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97853 = c.fn->held_()[0]; const Value bam_97858 = c.fn->held_()[1];  Value X_97938 = c[0]; Value i_97939 = c[1]; Value h4_97940 = c[2]; 
(void)({ double t232558 = (1.15 + (0.35 * num(call(h4_97940, undefined, nullptr, uint32_t(0))))); f16350(X_97938, 0.2, t232558, (0.1 * (num(({ const Value t232557[] = {Value(1.0)}; call(h4_97940, undefined, t232557, uint32_t(1)); })) - 0.5)), K2_97853, bam_97858); });
Value E2_97941 = add(X_97938, Value(2.3));
for (Walk t232559(listed({Value(0.42), Value(0.86)})); t232559.next();) { Value y_97942 = t232559.now();
{
(void)({ const Value t232560 = K2_97853; ({ const Value t232561[] = {Value((num(X_97938) - 0.15)), add(y_97942, Value((0.08 * (num(({ const Value t232562[] = {Value(2.0), y_97942}; call(h4_97940, undefined, t232562, uint32_t(2)); })) - 0.5)))), Value(0.15), add(E2_97941, Value(0.12)), add(y_97942, Value((0.1 * (num(({ const Value t232563[] = {Value(3.0), y_97942}; call(h4_97940, undefined, t232563, uint32_t(2)); })) - 0.5)))), Value(0.15), Value(0.07), ({ const Value t232564[] = {bam_97858, Value((0.84 + (0.2 * num(({ const Value t232565[] = {Value(4.0), y_97942}; call(h4_97940, undefined, t232565, uint32_t(2)); })))))}; call(G.dim10_4391, undefined, t232564, uint32_t(2)); })}; invoke(t232560, NM(146), SITE(145119), t232561, uint32_t(8)); }); });
}
}
if (less(({ const Value t232566[] = {Value(5.0)}; call(h4_97940, undefined, t232566, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t232567 = K2_97853; ({ const Value t232568[] = {X_97938, Value(0.1), Value(0.13), E2_97941, Value(0.82), Value(0.13), Value(0.05), ({ const Value t232569[] = {bam_97858, Value(0.8)}; call(G.dim10_4391, undefined, t232569, uint32_t(2)); })}; invoke(t232567, NM(146), SITE(145120), t232568, uint32_t(8)); }); });
}
for (Walk t232570(listed({Value(0.42), Value(0.86)})); t232570.next();) { Value y_97943 = t232570.now();
(void)({ const Value t232571 = K2_97853; ({ const Value t232572[] = {Value((num(X_97938) - 0.06)), add(X_97938, Value(0.07)), Value((num(y_97943) - 0.04)), add(y_97943, Value(0.13)), Value(0.12), listed({Value(120.0), Value(98.0), Value(66.0)})}; invoke(t232571, NM(568), SITE(145121), t232572, uint32_t(6)); }); });
}
if (less(({ const Value t232573[] = {Value(6.0)}; call(h4_97940, undefined, t232573, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t232574 = K2_97853; ({ const Value t232575[] = {listed({listed({add(X_97938, Value(0.7)), Value(0.28), Value(0.1)}), listed({add(X_97938, Value(1.7)), Value(0.24), Value(0.1)}), listed({add(X_97938, Value(1.66)), Value(0.93), Value(0.1)}), listed({add(X_97938, Value(0.7)), Value(0.95), Value(0.1)})}), ({ Value t232576 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)})}); element(t232576, Jmod(num(i_97939), 3.0)); })}; invoke(t232574, NM(169), SITE(145122), t232575, uint32_t(2)); }); });
}
return undefined;
}
// function 136055
Value w16490(const Call& c) { (void)c;   const Value s2_98559 = c.fn->held_()[0];  Value i_98561 = c[0]; 
return Value((less(s2_98559, Value((num(get(i_98561, NM(103), SITE(146256))) - 2.0)), 1) && less(s2_98559, add(get(i_98561, NM(101), SITE(146257)), Value(2.0)), 0)));
}
// function 136412
Value w16559(const Call& c) { (void)c;     Value f3_98911 = c[0]; 
return get(f3_98911, NM(770), SITE(146615));
}
// function 136414
Value w16566(const Call& c) { (void)c;   const Value fine2_98875 = c.fn->held_()[0];  Value f3_98918 = c[0]; 
return f16550(f3_98918, listed({Value(66.0), Value(66.0), Value(66.0)}), fine2_98875);
}
// D11 136740
Value f16634(Value v_99374) { 
return listed({element(v_99374, 0.0), Value((num(element(v_99374, 1.0)) - 7.0)), element(v_99374, 2.0)});
}
// function 136782
Value w16644(const Call& c) { (void)c;   Box* s2_99430 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_99432 = c[0]; 
return Value((({ Value t235733 = s2_99430->v; less(t235733, Value((num(get(e_99432, NM(60), SITE(146937))) - 2.0)), 1); }) && ({ Value t235734 = s2_99430->v; less(t235734, add(get(e_99432, NM(129), SITE(146938)), Value(2.0)), 0); })));
}
// meet 138820
Value w16843(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_8163;
}
// nevada 140861
Value w16916(const Call& c) { (void)c;     Value K2_100508 = c[0]; Value n3_100509 = c[1]; Value z_100510 = c[2]; 
return f2968(K2_100508, z_100510);
}
// f3 141752
Value w17014(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double v_101043 = num(c.fn->held_()[0]); const Value side8_101034 = c.fn->held_()[1]; const Value e_101038 = c.fn->held_()[2]; const Value a2_101041 = c.fn->held_()[3]; const Value b_101042 = c.fn->held_()[4];  Value j_101047 = c[0]; 
return (truthy(v_101043) ? ({ const Value t238726[] = {({ const Value t238727 = self; ({ const Value t238728[] = {j_101047, side8_101034, add(e_101038, a2_101041)}; invoke(t238727, NM(3495), SITE(149320), t238728, uint32_t(3)); }); }), ({ const Value t238729 = self; ({ const Value t238730[] = {j_101047, side8_101034, add(e_101038, b_101042)}; invoke(t238729, NM(3495), SITE(149321), t238730, uint32_t(3)); }); }), Value(v_101043)}; call(G.mix3_265, undefined, t238726, uint32_t(3)); }) : ({ const Value t238731 = self; ({ const Value t238732[] = {j_101047, side8_101034, add(e_101038, a2_101041)}; invoke(t238731, NM(3495), SITE(149322), t238732, uint32_t(3)); }); }));
}
// function 142129
Value w17093(const Call& c) { (void)c;   const Value X2_101398 = c.fn->held_()[0]; const Value r4_101399 = c.fn->held_()[1];  Value q2_101403 = c[0]; 
return Value(({ double t239526 = std::fabs((num(X2_101398) - num(get(q2_101403, NM(103), SITE(150072))))); less(Value(t239526), add(Value(60.0), r4_101399), 0); }));
}
// function 142422
Value w17141(const Call& c) { (void)c;   const Value X_101650 = c.fn->held_()[0];  Value i_101656 = c[0]; 
return Value((less(X_101650, Value((num(get(i_101656, NM(103), SITE(150487))) - 9.0)), 1) && less(X_101650, add(get(i_101656, NM(101), SITE(150488)), Value(9.0)), 0)));
}
// add11 142716
Value f17195(Value o_102032, Value out10_102014) { 
return ({ const Value t240785 = get(out10_102014, NM(637), SITE(151138)); ({ const Value t240786[] = {o_102032}; invoke(t240785, NM(2), SITE(151139), t240786, uint32_t(1)); }); });
}
// function 142903
Value w17225(const Call& c) { (void)c;   const Value i_102121 = c.fn->held_()[0];  Value K2_102168 = c[0]; 
return f4361(K2_102168, get(i_102121, NM(532), SITE(151858)));
}
// constructor 143631
Value w17300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_102734 = c[0]; 
(void)({ const Value t242267 = ask2_102734; set(self, NM(751), t242267, SITE(152890)); t242267; });
(void)({ const Value t242268 = listed({null, null}); set(self, NM(152), t242268, SITE(152891)); t242268; });
(void)({ const double t242269 = 1.0; set(self, NM(174), Value(t242269), SITE(152892)); t242269; });
(void)({ const double t242270 = 0.0; set(self, NM(1245), Value(t242270), SITE(152893)); t242270; });
(void)({ const double t242271 = 0.0; set(self, NM(126), Value(t242271), SITE(152894)); t242271; });
(void)({ const double t242272 = 14.0; set(self, NM(159), Value(t242272), SITE(152895)); t242272; });
(void)({ const bool t242273 = true; set(self, NM(1398), Value(t242273), SITE(152896)); t242273; });
return self;
}
// box 145461
Value w17401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_103137 = c[0]; Value x12_103138 = c[1]; Value y02_103139 = c[2]; Value y12_103140 = c[3]; Value z0_103141 = c[4]; Value z1_103142 = c[5]; Value col_103143 = c[6]; 

(void)({ const Value t243238 = self; ({ const Value t243239[] = {listed({f17402(z0_103141, x02_103137, y02_103139, x12_103138, y12_103140), f17402(z1_103142, x02_103137, y02_103139, x12_103138, y12_103140)}), col_103143}; invoke(t243238, NM(3567), SITE(153704), t243239, uint32_t(2)); }); });
return undefined;
}
// function 145474
Value w17407(const Call& c) { (void)c;   const double a2_103163 = num(c.fn->held_()[0]);  Value v_103164 = c[0]; 
return Value((num(v_103164) * std::cos(a2_103163)));
}
// constructor 145928
Value w17471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103398 = c[0]; Value world_103399 = c[1]; Value t243771 = c[2]; if (t243771.undef()) t243771 = Value(object()); const Value t243772 = t243771; needObject(t243772); Value t243773 = get(t243772, NM(3579), SITE(154202)); if (t243773.undef()) t243773 = Value(false); Value local2_103400 = t243773; 
(void)({ const Value t243774 = gl_103398; set(self, NM(537), t243774, SITE(154203)); t243774; });
(void)({ const Value t243775 = world_103399; set(self, NM(4), t243775, SITE(154204)); t243775; });
(void)({ const Value t243776 = construct(global(NM(653), SITE(154205)), nullptr, uint32_t(0)); set(self, NM(171), t243776, SITE(154206)); t243776; });
(void)({ const Value t243777 = Value(array()); set(self, NM(779), t243777, SITE(154207)); t243777; });
(void)({ const Value t243778 = Value(array()); set(self, NM(1771), t243778, SITE(154208)); t243778; });
(void)({ const Value t243779 = construct(global(NM(653), SITE(154209)), nullptr, uint32_t(0)); set(self, NM(1516), t243779, SITE(154210)); t243779; });
(void)({ const Value t243780 = construct(global(NM(653), SITE(154211)), nullptr, uint32_t(0)); set(self, NM(450), t243780, SITE(154212)); t243780; });
(void)({ const Value t243781 = construct(global(NM(653), SITE(154213)), nullptr, uint32_t(0)); set(self, NM(62), t243781, SITE(154214)); t243781; });
(void)({ const Value t243782 = construct(global(NM(653), SITE(154215)), nullptr, uint32_t(0)); set(self, NM(53), t243782, SITE(154216)); t243782; });
(void)({ const Value t243783 = construct(global(NM(653), SITE(154217)), nullptr, uint32_t(0)); set(self, NM(57), t243783, SITE(154218)); t243783; });
(void)({ const double t243784 = 0.0; set(self, NM(1974), Value(t243784), SITE(154219)); t243784; });
(void)({ const Value t243785 = null; set(self, NM(2866), t243785, SITE(154220)); t243785; });
(void)({ const Value t243786 = null; set(self, NM(544), t243786, SITE(154221)); t243786; });
(void)({ const Value t243787 = made(SHAPE(495), {Value(function(w17472, "get", 1, {self}, 2))}); set(self, NM(1442), t243787, SITE(154222)); t243787; });
(void)({ const double t243788 = 0.0; set(self, NM(3580), Value(t243788), SITE(154223)); t243788; });
Value set8_103401 = made(SHAPE(2383), {get(world_103399, NM(516), SITE(154224)), get(get(world_103399, NM(104), SITE(154225)), NM(80), SITE(154226)), get(world_103399, NM(576), SITE(154227)), get(world_103399, NM(652), SITE(154228)), get(world_103399, NM(457), SITE(154229)), get(world_103399, NM(654), SITE(154230)), ({ const Value t243790 = get(world_103399, NM(1933), SITE(154231)); !truthy(t243790) ? t243790 : ({ Obj* t243789 = object(1); copyInto(t243789, get(world_103399, NM(1933), SITE(154232))); Value{t243789}; }); }), get(world_103399, NM(3389), SITE(154233))});
if (((!truthy(local2_103400) && !equal(Value(kindOf(globalOr(NM(3576)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2095)))), TX(0)))) {
{ try {
(void)({ const Value t243792[] = {G.tired_4795}; call(global(NM(1335), SITE(154234)), undefined, t243792, uint32_t(1)); });
(void)({ const Value t243794 = ({ const Value t243793 = G.spare2_4792; truthy(t243793) ? t243793 : call(G.born_4791, undefined, nullptr, uint32_t(0)); }); set(self, NM(152), t243794, SITE(154235)); t243794; });
(void)(G.spare2_4792 = null);
(void)({ const double t243795 = (G.calls_4794 = (G.calls_4794 + 1.0)); set(set8_103401, NM(126), Value(t243795), SITE(154236)); t243795; });
(void)({ const Value t243796[] = {get(self, NM(152), SITE(154237)), get(set8_103401, NM(126), SITE(154238)), get(self, NM(779), SITE(154239))}; call(G.hear_4796, undefined, t243796, uint32_t(3)); });
(void)({ Value t243798 = get(self, NM(152), SITE(154240)); ({ const Value t243797 = Value(function(w17473, "", 1, {self}, 2)); set(t243798, NM(3581), t243797, SITE(154241)); t243797; }); });
(void)({ const Value t243799 = get(self, NM(152), SITE(154242)); ({ const Value t243800[] = {made(SHAPE(1165), {set8_103401})}; invoke(t243799, NM(2819), SITE(154243), t243800, uint32_t(1)); }); });
(void)({ const Value t243802 = ({ const Value t243801 = G.spare22_4793; truthy(t243801) ? t243801 : call(G.born_4791, undefined, nullptr, uint32_t(0)); }); set(self, NM(145), t243802, SITE(154244)); t243802; });
(void)(G.spare22_4793 = null);
(void)({ const Value t243803[] = {get(self, NM(145), SITE(154245)), get(set8_103401, NM(126), SITE(154246)), get(self, NM(779), SITE(154247)), Value(true)}; call(G.hear_4796, undefined, t243803, uint32_t(4)); });
(void)({ Value t243805 = get(self, NM(145), SITE(154248)); ({ const Value t243804 = Value(function(w17474, "", 0, {self}, 2)); set(t243805, NM(3581), t243804, SITE(154249)); t243804; }); });
(void)({ const Value t243806 = get(self, NM(145), SITE(154250)); ({ const Value t243807[] = {made(SHAPE(1165), {({ Obj* t243808 = object(2); copyInto(t243808, set8_103401); t243808->put(NM(544), Value(true)); Value{t243808}; })})}; invoke(t243806, NM(2819), SITE(154251), t243807, uint32_t(1)); }); });
}
 catch (Thrown& t243791) { (void)t243791; 
(void)({ Value t243810; t243810 = ({ const Value t243811 = get(self, NM(145), SITE(154252)); if (t243811.none()) goto L243809; invoke(t243811, NM(3578), SITE(154253), nullptr, uint32_t(0)); }); L243809: t243810; });
(void)({ const Value t243812 = null; set(self, NM(145), t243812, SITE(154254)); t243812; });
if (truthy(({ const Value t243813 = get(self, NM(152), SITE(154255)); !truthy(t243813) ? t243813 : Value(!truthy(get(self, NM(779), SITE(154256)))); }))) {
(void)({ const Value t243814 = null; set(self, NM(152), t243814, SITE(154257)); t243814; });
}
} }
}
if (!truthy(get(self, NM(152), SITE(154258)))) {
(void)({ const Value t243815 = self; invoke(t243815, NM(690), SITE(154259), nullptr, uint32_t(0)); });
}
return self;
}
// stamp 146663
Value w17558(const Call& c) { (void)c;   Box* L5_103778 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_103782 = c[0]; 
(void)(L5_103778->v = get(K2_103782, NM(207), SITE(155084)));
return K2_103782;
}
// step 147150
Value w17599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104093 = c[0]; Value K2_104094 = c[1]; Value st6_104095 = c[2]; 
(void)({ const Value t245504 = get(get(A3_104093, NM(1195), SITE(155648)), NM(271), SITE(155649)); set(self, NM(1892), t245504, SITE(155650)); t245504; });
Value w_104096 = get(A3_104093, NM(4), SITE(155651)); Value land3_104097 = get(K2_104094, NM(104), SITE(155652)); Value L5_104098 = get(K2_104094, NM(207), SITE(155653)); Value here3_104099 = get(K2_104094, NM(504), SITE(155654)); Value s2_104100 = get(st6_104095, NM(103), SITE(155655)); Value off3_104101 = ({ const Value t245505 = get(st6_104095, NM(442), SITE(155656)); truthy(t245505) ? t245505 : Value(0.0); }); Value v_104102 = ({ const Value t245506[] = {({ const Value t245507 = get(st6_104095, NM(296), SITE(155657)); truthy(t245507) ? t245507 : Value(0.0); })}; call(G.abs11_4844, undefined, t245506, uint32_t(1)); }); Value i_104103 = ({ Value t245509; t245509 = ({ const Value t245510 = get(st6_104095, NM(685), SITE(155658)); if (t245510.none()) goto L245508; get(t245510, NM(756), SITE(155659)); }); L245508: t245509; }); Value at19_104104 = (truthy(({ const Value t245512 = i_104103; !truthy(t245512) ? t245512 : Value(less(({ const Value t245511[] = {Value((num(get(i_104103, NM(103), SITE(155660))) - num(s2_104100)))}; call(G.abs11_4844, undefined, t245511, uint32_t(1)); }), Value(300.0), 0)); })) ? i_104103 : null); Value stand9_104105 = ({ const bool t245514 = (!!truthy(at19_104104) && less(v_104102, Value(0.3), 0)); !t245514 ? Value(t245514) : ({ const Value t245513[] = {Value((num(s2_104100) - num(get(at19_104104, NM(103), SITE(155661))))), off3_104101}; call(G.inYard_1747, undefined, t245513, uint32_t(2)); }); }); Value len3_104106 = ({ const Value t245515 = get(st6_104095, NM(85), SITE(155662)); truthy(t245515) ? t245515 : Value(4.5); }); bool rest5_104107 = equal(({ Value t245517; t245517 = ({ const Value t245518 = at19_104104; if (t245518.none()) goto L245516; get(t245518, NM(83), SITE(155663)); }); L245516: t245517; }), TX(55));
if (!truthy(get(land3_104097, NM(1093), SITE(155664)))) {
return undefined;
}
bool air_104108 = (!!truthy(at19_104104) && !!truthy(({ Value t245520; t245520 = ({ const Value t245521 = get(w_104096, NM(104), SITE(155665)); const Value t245522 = get(t245521, NM(601), SITE(155666)); if (t245522.none()) goto L245519; ({ const Value t245523[] = {w_104096, get(at19_104104, NM(103), SITE(155667))}; call(t245522, t245521, t245523, uint32_t(2)); }); }); L245519: t245520; })));
if (truthy(({ const Value t245528 = at19_104104; !truthy(t245528) ? t245528 : Value(({ Value t245527 = ({ Value t245525; t245525 = ({ const Value t245526 = get(self, NM(1059), SITE(155668)); if (t245526.none()) goto L245524; get(t245526, NM(103), SITE(155669)); }); L245524: t245525; }); !equal(t245527, get(at19_104104, NM(103), SITE(155670))); })); }))) {
(void)({ const Value t245532 = made(SHAPE(2394), {get(at19_104104, NM(103), SITE(155671)), (rest5_104107 ? TX(55) : TX(54)), get(at19_104104, NM(516), SITE(155672)), (rest5_104107 ? get(G.WC_2131, NM(1083), SITE(155673)) : ({ const Value t245529[] = {w_104096, at19_104104}; call(G.doorOf_2118, undefined, t245529, uint32_t(2)); })), (rest5_104107 ? null : ({ const Value t245530[] = {w_104096, at19_104104}; call(G.roomOf_2112, undefined, t245530, uint32_t(2)); })), ({ const Value t245531[] = {get(get(w_104096, NM(104), SITE(155674)), NM(80), SITE(155675)), at19_104104, Value(true)}; call(G.roofTop_2117, undefined, t245531, uint32_t(3)); })}); set(self, NM(1059), t245532, SITE(155676)); t245532; });
}
(void)({ const Value t245533 = get(land3_104097, NM(1093), SITE(155677)); ({ const Value t245534[] = {made(SHAPE(448), {({ 0.0; undefined; }), Value(0.0), ({ const Value t245535 = get(st6_104095, NM(507), SITE(155678)); truthy(t245535) ? t245535 : Value(0.0); }), ({ const Value t245536 = get(st6_104095, NM(296), SITE(155679)); truthy(t245536) ? t245536 : Value(0.0); }), stand9_104105, listed({Value((-30.0)), Value(30.0)}), ({ const Value t245537 = at19_104104; !truthy(t245537) ? t245537 : get(self, NM(1059), SITE(155680)); }), (truthy(({ const Value t245540 = at19_104104; !truthy(t245540) ? t245540 : ({ const bool t245539 = less(off3_104101, Value(8.0), 1); t245539 ? Value(t245539) : ({ const Value t245538[] = {Value((num(s2_104100) - num(get(at19_104104, NM(103), SITE(155682))))), off3_104101}; call(G.inYard_1747, undefined, t245538, uint32_t(2)); }); }); })) ? made(SHAPE(450), {Value((num(s2_104100) - num(get(at19_104104, NM(103), SITE(155681))))), Value((30.0 - num(off3_104101))), len3_104106}) : null), made(SHAPE(451), {get(get(w_104096, NM(104), SITE(155683)), NM(80), SITE(155684)), Value(air_104108), (air_104108 ? Value(21.0) : get(here3_104099, NM(608), SITE(155685))), (less(get(here3_104099, NM(486), SITE(155687)), Value(0.1), 1) ? Value(0.0) : get(here3_104099, NM(542), SITE(155686))), Value((less(get(here3_104099, NM(486), SITE(155688)), Value(0.15), 1) ? 1.0 : 0.0)), get(K2_104094, NM(559), SITE(155689)), get(L5_104098, NM(65), SITE(155690)), Value(Jmod(num(({ const Value t245541 = get(st6_104095, NM(174), SITE(155691)); !t245541.none() ? t245541 : Value(13.0); })), 24.0)), ({ const Value t245546 = ({ const Value t245545 = ({ Value t245543; t245543 = ({ const Value t245544 = get(here3_104099, NM(505), SITE(155692)); if (t245544.none()) goto L245542; get(t245544, NM(1119), SITE(155693)); }); L245542: t245543; }); !t245545.none() ? t245545 : get(here3_104099, NM(505), SITE(155694)); }); !t245546.none() ? t245546 : Value(3.0); }), ({ const Value t245547 = get(here3_104099, NM(1271), SITE(155695)); truthy(t245547) ? t245547 : Value(0.0); }), get(K2_104094, NM(560), SITE(155696)), ({ const Value t245548 = get(st6_104095, NM(1162), SITE(155697)); truthy(t245548) ? t245548 : Value(0.0); }), Value(!!truthy(get(st6_104095, NM(1028), SITE(155698)))), get(L5_104098, NM(501), SITE(155699))})})}; invoke(t245533, NM(655), SITE(155700), t245534, uint32_t(1)); }); });
(void)({ const Value t245549 = at19_104104; set(self, NM(81), t245549, SITE(155701)); t245549; });
(void)({ const Value t245550 = stand9_104105; set(self, NM(504), t245550, SITE(155702)); t245550; });
return undefined;
}
// left 147801
Value w17630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_104322 = c[0]; 
return Value((1.0 - num(({ const Value t246122[] = {Value(((({ Value t246124 = get(self, NM(507), SITE(156219)); (num(t246124) - num(({ Value t246123 = get(self, NM(892), SITE(156220)); element(t246123, ((num(i_104322) * G.RP_4874) + 7.0)); }))); }) - 90.0) / 210.0))}; call(G.clamp16_4876, undefined, t246122, uint32_t(1)); }))));
}
// H7 148204
Value f17649(Value X_104428, Value w_104419) { 
return ({ const Value t246616 = w_104419; ({ const Value t246617[] = {X_104428}; invoke(t246616, NM(42), SITE(156663), t246617, uint32_t(1)); }); });
}
Value w17649(const Call& c) { (void)c; const Value w_104419 = c.fn->held_()[0]; return Value(f17649(c[0], w_104419)); }
// function 148263
Value w17654(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104451 = c.fn->held_()[0]; const Value H7_104424 = c.fn->held_()[1];   
return ({ const Value t246670[] = {({ Obj* t246671 = object(2); copyInto(t246671, o_104451); t246671->put(NM(370), Value(1.0)); Value{t246671}; }), H7_104424}; call(G.stands2_4923, undefined, t246670, uint32_t(2)); });
}
// function 149452
Value w17755(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value s2_104958 = c.fn->held_()[0]; const Value back6_104970 = c.fn->held_()[1]; const Value here3_104997 = c.fn->held_()[2]; const Value open__104998 = c.fn->held_()[3]; const Value L5_104996 = c.fn->held_()[4];   
return ({ double t248491 = ((num(s2_104958) - num(back6_104970)) - 6.0); f5317(self, s2_104958, t248491, (truthy(get(here3_104997, NM(695), SITE(158350))) ? 0.0 : ({ Value t248490 = ({ const Value t248488 = get(open__104998, NM(542), SITE(158348)); truthy(t248488) ? t248488 : Value(0.0); }); (num(t248490) * (1.0 - num(({ const Value t248489 = get(open__104998, NM(1111), SITE(158349)); truthy(t248489) ? t248489 : Value(0.0); })))); })), L5_104996); });
}
// function 150025
Value w17818(const Call& c) { (void)c;     Value a2_105441 = c[0]; Value b_105442 = c[1]; 
return Value(({ Value t249386 = element(a2_105441, 0.0); (num(t249386) - num(element(b_105442, 0.0))); }));
}
// chance 150673
Value w17889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t250343 = Jmod((num(get(self, NM(516), SITE(160077))) * 16807.0), 2147483647.0); set(self, NM(516), Value(t250343), SITE(160078)); t250343; });
return Value((num(get(self, NM(516), SITE(160079))) / 2147483647.0));
}
// bag 151394
Value w17928(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_8230;
}
// function 151669
Value w17949(const Call& c) { (void)c;     Value p_106351 = c[0]; 
return ({ const Value t251305 = ({ const Value t251303 = p_106351; ({ const Value t251304[] = {TX(1)}; invoke(t251303, NM(20), SITE(160831), t251304, uint32_t(1)); }); }); ({ const Value t251306[] = {Value(function(w17950, "", 1, {}, 2))}; invoke(t251305, NM(16), SITE(160832), t251306, uint32_t(1)); }); });
}
// crashStep 152684
Value w18028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106636 = c[0]; Value t_106637 = c[1]; 
Value c2_106638 = get(self, NM(2210), SITE(161428)); Value g_106639 = get(self, NM(3464), SITE(161429)); Value old3_106640 = get(c2_106638, NM(174), SITE(161430)); Value h4_106641 = get(c2_106638, NM(203), SITE(161431)); Value ps_106642 = get(self, NM(2040), SITE(161432)); Value k_106643 = get(self, NM(83), SITE(161433)); bool bike3_106644 = equal(k_106643, TX(776));
(void)({ const Value t252135 = c2_106638; const Value t252137 = get(t252135, NM(174), SITE(161434)); const Value t252138 = add(t252137, dt_106636); set(t252135, NM(174), t252138, SITE(161435)); t252138; });
Value u_106645 = get(c2_106638, NM(174), SITE(161436));
(void)({ const Value t252140 = get(({ const Value t252139[] = {c2_106638, u_106645}; call(G.travel_4592, undefined, t252139, uint32_t(2)); }), NM(482), SITE(161437)); set(self, NM(482), t252140, SITE(161438)); t252140; });
if ((!truthy(get(c2_106638, NM(3259), SITE(161439))) && less(u_106645, Value((num(get(c2_106638, NM(807), SITE(161440))) * 0.3)), 1))) {
{
(void)({ const bool t252141 = true; set(c2_106638, NM(3259), Value(t252141), SITE(161441)); t252141; });
(void)({ const Value t252142 = self; ({ const Value t252143[] = {c2_106638}; invoke(t252142, NM(1155), SITE(161442), t252143, uint32_t(1)); }); });
}
}
if (!bike3_106644) {
{
if (less(u_106645, get(c2_106638, NM(104), SITE(161443)), 0)) {
(void)({ const Value t252145 = ({ const Value t252144[] = {c2_106638, u_106645, k_106643, get(self, NM(435), SITE(161444))}; call(G.tail2_4593, undefined, t252144, uint32_t(4)); }); set(ps_106642, NM(898), t252145, SITE(161445)); t252145; });
} else {
if (!truthy(get(c2_106638, NM(1009), SITE(161446)))) {
{
(void)({ const bool t252146 = true; set(c2_106638, NM(1009), Value(t252146), SITE(161447)); t252146; });
(void)({ const double t252147 = 0.0; set(ps_106642, NM(898), Value(t252147), SITE(161448)); t252147; });
(void)({ const double t252148 = ((-0.9) * Jmin(1.0, num(h4_106641))); set(ps_106642, NM(3784), Value(t252148), SITE(161449)); t252148; });
(void)({ const Value t252149 = ps_106642; const Value t252151 = get(t252149, NM(3785), SITE(161450)); const Value t252152 = add(t252151, Value((0.5 * num(h4_106641)))); set(t252149, NM(3785), t252152, SITE(161451)); t252152; });
{ double n3_106646 = 0.0;
for (; ({ double t252154 = n3_106646; (t252154 < ((6.0 * num(h4_106641)) + 1.0)); }); (n3_106646 = (n3_106646 + 1.0))) {
(void)({ const Value t252155 = self; ({ const Value t252156[] = {Value(5.0), ({ Value t252157 = get(self, NM(321), SITE(161452)); add(t252157, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t252158 = get(self, NM(505), SITE(161453)); add(t252158, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t252155, NM(1033), SITE(161454), t252156, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t252159 = get(c2_106638, NM(3794), SITE(161455)); equal(t252159, ({ 0.0; undefined; })); })) {
(void)({ const Value t252162 = ({ const Value t252160 = self; ({ const Value t252161[] = {get(c2_106638, NM(1992), SITE(161456)), h4_106641}; invoke(t252160, NM(3795), SITE(161457), t252161, uint32_t(2)); }); }); set(c2_106638, NM(3794), t252162, SITE(161458)); t252162; });
}
if (((less(get(c2_106638, NM(3794), SITE(161459)), Value(0.0), 1) && less(old3_106640, get(c2_106638, NM(3794), SITE(161460)), 0)) && less(u_106645, get(c2_106638, NM(3794), SITE(161461)), 3))) {
{
(void)({ const double t252163 = ((-0.42) * Jmin(1.0, num(h4_106641))); set(ps_106642, NM(3784), Value(t252163), SITE(161462)); t252163; });
(void)({ const Value t252164 = ps_106642; const Value t252166 = get(t252164, NM(3785), SITE(161463)); const double t252167 = (num(t252166) - (0.3 * Jmin(1.0, num(h4_106641)))); set(t252164, NM(3785), Value(t252167), SITE(161464)); t252167; });
{ double n3_106647 = 0.0;
for (; ({ double t252169 = n3_106647; (t252169 < ((4.0 * num(h4_106641)) + 1.0)); }); (n3_106647 = (n3_106647 + 1.0))) {
(void)({ const Value t252170 = self; ({ const Value t252171[] = {Value(5.0), ({ Value t252173 = ({ Value t252172 = get(self, NM(321), SITE(161465)); add(t252172, get(g_106639, NM(149), SITE(161466))); }); add(t252173, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t252174 = get(self, NM(505), SITE(161467)); add(t252174, call(G.bi_4577, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t252170, NM(1033), SITE(161468), t252171, uint32_t(6)); }); });
} }
}
}
if (bike3_106644) {
{
(void)({ const double t252178 = (less(u_106645, Value(0.85), 0) ? (({ double t252177 = std::sin((num(({ const Value t252175[] = {Value((num(u_106645) / 0.85))}; call(G.clamp21_5037, undefined, t252175, uint32_t(1)); })) * M_PI)); (t252177 * num(({ const Value t252176[] = {Value((num(h4_106641) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp21_5037, undefined, t252176, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_106642, NM(898), Value(t252178), SITE(161469)); t252178; });
if (truthy(get(c2_106638, NM(2178), SITE(161470)))) {
{
(void)({ const Value t252180 = ({ const Value t252179[] = {Value(((num(u_106645) - 0.75) / 0.45))}; call(G.ease10_5039, undefined, t252179, uint32_t(1)); }); set(c2_106638, NM(2954), t252180, SITE(161471)); t252180; });
if ((less(old3_106640, Value(1.2), 0) && less(u_106645, Value(1.2), 3))) {
{ double n3_106648 = 0.0;
for (; (n3_106648 < 5.0); (n3_106648 = (n3_106648 + 1.0))) {
(void)({ const Value t252182 = self; ({ const Value t252183[] = {Value(5.0), ({ Value t252184 = get(self, NM(321), SITE(161472)); add(t252184, Value((num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_4577, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t252182, NM(1033), SITE(161473), t252183, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t252187 = ({ const Value t252186 = ({ const Value t252185 = get(self, NM(3777), SITE(161474)); !truthy(t252185) ? t252185 : Value(less(h4_106641, Value(0.35), 1)); }); !truthy(t252186) ? t252186 : Value(less(u_106645, add(Value(0.12), get(c2_106638, NM(807), SITE(161475))), 1)); }); !truthy(t252187) ? t252187 : Value(equal(k_106643, TX(2744))); }))) {
{
(void)({ const bool t252188 = false; set(self, NM(3777), Value(t252188), SITE(161476)); t252188; });
(void)({ const Value t252194 = ({ const Value t252189 = self; ({ const Value t252190[] = {get(G.BIT_4584, NM(440), SITE(161477)), Value((num(({ Value t252191 = get(self, NM(321), SITE(161478)); add(t252191, get(g_106639, NM(149), SITE(161479))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t252192[] = {Value(1.9), Value(3.0)}; call(G.between4_4578, undefined, t252192, uint32_t(2)); }))) - num(h4_106641))), ({ const Value t252193[] = {Value(0.8), Value(2.0)}; call(G.between4_4578, undefined, t252193, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t252189, NM(3465), SITE(161480), t252190, uint32_t(8)); }); }); set(c2_106638, NM(440), t252194, SITE(161481)); t252194; });
}
}
if (((less(h4_106641, Value(0.25), 1) && less(u_106645, Value(0.7), 1)) && !truthy(({ const Value t252195 = G.AIR_4; ({ const Value t252196[] = {get(self, NM(532), SITE(161482))}; invoke(t252195, NM(84), SITE(161483), t252196, uint32_t(1)); }); })))) {
{
double s2_106649 = ((0.9 * Jmin(1.0, num(h4_106641))) * std::exp(((-(num(u_106645) - 0.7)) * 0.22)));
if ((s2_106649 > 0.06)) {
{ Value n3_106650 = ({ const Value t252198 = self; ({ const Value t252199[] = {Value(0.0), Value((26.0 * s2_106649)), dt_106636}; invoke(t252198, NM(643), SITE(161484), t252199, uint32_t(3)); }); });
for (; truthy(({ const double t252200 = num(n3_106650); n3_106650 = Value((t252200 - 1.0)); t252200; })); ) {
(void)({ const Value t252201 = self; ({ const Value t252202[] = {Value(1.0), ({ Value t252208 = ({ Value t252207 = get(self, NM(321), SITE(161485)); add(t252207, Value((truthy(({ const Value t252205 = G.REAR_5047; ({ const Value t252206[] = {get(self, NM(532), SITE(161491))}; invoke(t252205, NM(84), SITE(161492), t252206, uint32_t(1)); }); })) ? (({ Value t252203 = get(g_106639, NM(166), SITE(161486)); (num(t252203) - num(get(c2_106638, NM(116), SITE(161487)))); }) - 0.4) : ({ Value t252204 = add(get(get(self, NM(186), SITE(161488)), NM(2149), SITE(161489)), Value(0.4)); (num(t252204) - (num(get(c2_106638, NM(116), SITE(161490))) * 0.6)); })))); }); add(t252208, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_106639, NM(227), SITE(161493))) * 0.55)), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t252209[] = {Value(1.2), Value(2.4)}; call(G.between4_4578, undefined, t252209, uint32_t(2)); }), Value((0.5 + s2_106649))}; invoke(t252201, NM(1033), SITE(161494), t252202, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2251), SITE(161495))) && less(get(t_106637, NM(1913), SITE(161496)), Value(4.0), 3)) && less(u_106645, Value((truthy(({ const bool t252212 = less(get(t_106637, NM(1326), SITE(161499)), Value(0.0), 1); t252212 ? Value(t252212) : ({ const Value t252210 = self; ({ const Value t252211[] = {t_106637}; invoke(t252210, NM(3796), SITE(161500), t252211, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_106638, NM(2178), SITE(161498)), Value(0.0)) ? 1.0 : (equal(get(c2_106638, NM(2178), SITE(161497)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t252213 = true; set(self, NM(2251), Value(t252213), SITE(161501)); t252213; });
(void)({ const Value t252214 = self; ({ const Value t252215[] = {TX(13564), t_106637}; invoke(t252214, NM(3241), SITE(161502), t252215, uint32_t(2)); }); });
}
}
return undefined;
}
// gone2 153395
Value f18075(double r4_107020, double n3_107021, Value c2_106993) { 
return ({ const Value t253649 = ({ const Value t253648 = ({ const Value t253647 = ({ const Value t253646 = ({ const Value t253645 = c2_106993; !truthy(t253645) ? t253645 : Value(less(get(c2_106993, NM(203), SITE(162593)), Value(0.75), 1)); }); !truthy(t253646) ? t253646 : Value((n3_107021 == 4.0)); }); !truthy(t253647) ? t253647 : Value((r4_107020 > 0.0)); }); !truthy(t253648) ? t253648 : Value((r4_107020 < 4.0)); }); !truthy(t253649) ? t253649 : get(c2_106993, NM(3259), SITE(162594)); });
}
// function 155248
Value w18208(const Call& c) { Globals& G = *now_; (void)c;   const Value v_108025 = c.fn->held_()[0]; const double kin5_108013 = num(c.fn->held_()[1]);  Value n3_108027 = c[0]; Value k_108028 = c[1]; 
return add(n3_108027, Value(((({ Value t256329 = element(v_108025, k_108028); (num(t256329) * num(element(G.LAMPS_347, k_108028))); }) - num(n3_108027)) * kin5_108013)));
}
// three 155347
Value w18220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t256368; t256368 = ({ const Value t256369 = get(self, NM(3870), SITE(165170)); if (t256369.none()) goto L256367; get(t256369, NM(1850), SITE(165171)); }); L256367: t256368; })));
}
// tidy 156386
Value f18322(Value side8_108486) { 
for (Keys t257898(side8_108486); t257898.next();) { Value d_108503 = t257898.now();
{
(void)({ const Value t257899 = element(side8_108486, d_108503); invoke(t257899, NM(2593), SITE(166723), nullptr, uint32_t(0)); });
(void)eraseAt(side8_108486, d_108503);
}
}
return undefined;
}
// who 157206
Value w18400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_108708 = c[0]; 
return ({ const Value t258524 = get(get(self, NM(552), SITE(167335)), NM(3927), SITE(167336)); ({ const Value t258525[] = {Value(function(w18401, "", 1, {no_108708}, 2))}; invoke(t258524, NM(208), SITE(167337), t258525, uint32_t(1)); }); });
}
// function 157907
Value w18451(const Call& c) { (void)c;   const Value i_108940 = c.fn->held_()[0];  Value c2_108941 = c[0]; 
return Value(equal(get(c2_108941, NM(532), SITE(168037)), i_108940));
}
// both 158645
Value w18511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109301 = c[0]; 
if (truthy(({ const Value t260143 = ({ const Value t260140 = get(self, NM(1892), SITE(168835)); !truthy(t260140) ? t260140 : get(self, NM(1893), SITE(168836)); }); !truthy(t260143) ? t260143 : Value(!truthy(({ const Value t260141 = self; ({ const Value t260142[] = {n3_109301}; invoke(t260141, NM(1165), SITE(168837), t260142, uint32_t(1)); }); }))); }))) {
(void)({ const Value t260144 = self; ({ const Value t260145[] = {n3_109301}; invoke(t260144, NM(222), SITE(168838), t260145, uint32_t(1)); }); });
}
return undefined;
}
// take 158678
Value w18516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109315 = c[0]; Value l_109316 = c[1]; 
if (({ Value t260195 = element(l_109316, 0.0); equal(t260195, get(G.SAY4_5229, NM(3963), SITE(168896))); })) {
{
Value c2_109322 = ({ Value t260196 = G.COURSES_5325; element(t260196, element(l_109316, 2.0)); });
(void)({ const Value t260203 = (truthy(({ const Value t260202 = ({ const Value t260201 = ({ const Value t260200 = c2_109322; !truthy(t260200) ? t260200 : Value(less(element(l_109316, 1.0), Value(0.0), 1)); }); !truthy(t260201) ? t260201 : Value(less(element(l_109316, 6.0), Value(0.0), 3)); }); !truthy(t260202) ? t260202 : Value(less(element(l_109316, 6.0), Value(3.0), 2)); })) ? made(SHAPE(2551), {element(l_109316, 1.0), get(c2_109322, NM(80), SITE(168897)), ({ const Value t260197[] = {Value(double(i32(num(element(l_109316, 3.0))) | i32(0.0))), Value(1.0), Value(1000000000.0)}; call(G.clamp4_264, undefined, t260197, uint32_t(3)); }), ({ const Value t260198[] = {Value((num(element(l_109316, 4.0)) / 10000.0)), Value(0.05), Value(1.5)}; call(G.clamp4_264, undefined, t260198, uint32_t(3)); }), ({ const Value t260199[] = {Value(double(i32(num(element(l_109316, 5.0))) | i32(0.0))), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t260199, uint32_t(3)); }), element(l_109316, 6.0), listed({element(l_109316, 7.0), element(l_109316, 8.0)}), Value(array())}) : null); set(self, NM(142), t260203, SITE(168898)); t260203; });
}
} else {
if (truthy(({ const Value t260207 = ({ const Value t260205 = get(self, NM(142), SITE(168899)); !truthy(t260205) ? t260205 : Value(({ Value t260204 = element(l_109316, 1.0); equal(t260204, get(get(self, NM(142), SITE(168900)), NM(80), SITE(168901))); })); }); !truthy(t260207) ? t260207 : Value(({ Value t260206 = element(l_109316, 2.0); equal(t260206, lengthOf(get(get(self, NM(142), SITE(168902)), NM(2601), SITE(168903)), SITE(168904))); })); }))) {
{
Value t_109323 = ({ const Value t260209 = ({ const Value t260208[] = {l_109316, Value(7.0), Value(120.0)}; call(G.word4_5245, undefined, t260208, uint32_t(3)); }); ({ const Value t260210[] = {TX(254)}; invoke(t260209, NM(20), SITE(168905), t260210, uint32_t(1)); }); }); Value i_109324 = ({ const Value t260211[] = {element(l_109316, 3.0)}; call(G.KIND13_5328, undefined, t260211, uint32_t(1)); });
(void)({ const Value t260212 = get(get(self, NM(142), SITE(168906)), NM(2601), SITE(168907)); ({ const Value t260213[] = {made(SHAPE(2552), {({ double t260214 = G.RIVAL0_5230; add(Value(t260214), element(l_109316, 2.0)); }), i_109324, ({ const Value t260215[] = {({ const Value t260216 = element(l_109316, 4.0); truthy(t260216) ? t260216 : Value(1400.0); }), Value(100.0), Value(40000.0)}; call(G.clamp4_264, undefined, t260215, uint32_t(3)); }), ({ const Value t260217[] = {Value(({ const double t260218 = (num(element(l_109316, 5.0)) / 10000.0); truthy(t260218) ? t260218 : 1.0; })), Value(0.3), Value(4.0)}; call(G.clamp4_264, undefined, t260217, uint32_t(3)); }), ({ const Value t260220 = ({ Value t260219 = G.DRIVERS_5299; element(t260219, element(l_109316, 6.0)); }); truthy(t260220) ? t260220 : element(G.DRIVERS_5299, 0.0); }), ({ const Value t260221[] = {i_109324, element(t_109323, 0.0)}; call(G.coatOf_5205, undefined, t260221, uint32_t(2)); }), ({ const Value t260222 = element(t_109323, 1.0); truthy(t260222) ? t260222 : TX(2); })})}; invoke(t260212, NM(2), SITE(168908), t260213, uint32_t(1)); }); });
}
}
}
Value p_109317 = get(self, NM(142), SITE(168909));
if ((!truthy(p_109317) || ({ Value t260223 = lengthOf(get(p_109317, NM(2601), SITE(168910)), SITE(168911)); less(t260223, get(p_109317, NM(2181), SITE(168912)), 0); }))) {
return undefined;
}
(void)({ const Value t260224 = null; set(self, NM(142), t260224, SITE(168913)); t260224; });
Value all6_109318 = add(get(p_109317, NM(2181), SITE(168914)), Value(2.0)); const Value t260225 = listOf(get(p_109317, NM(2990), SITE(168915))); Value a2_109319 = element(t260225, 0.0); Value b_109320 = element(t260225, 1.0);
if (!((((less(a2_109319, Value(0.0), 3) && less(b_109320, Value(0.0), 3)) && less(a2_109319, all6_109318, 0)) && less(b_109320, all6_109318, 0)) && !equal(a2_109319, b_109320))) {
return undefined;
}
(void)({ const Value t260226 = get(p_109317, NM(80), SITE(168916)); set(self, NM(80), t260226, SITE(168917)); t260226; });
Value link2_109321 = ({ const Value t260227[] = {made(SHAPE(2548), {({ const Value t260228[] = {n3_109315}; construct(G.Pipe_5327, t260228, uint32_t(1)); }), Value(false), get(p_109317, NM(80), SITE(168918)), Value(1.0)})}; construct(G.Link_5248, t260227, uint32_t(1)); });
(void)({ const Value t260229 = n3_109315; ({ const Value t260230[] = {Value(true)}; invoke(t260229, NM(670), SITE(168919), t260230, uint32_t(1)); }); });
(void)({ const Value t260231 = self; ({ const Value t260232[] = {Value(false)}; invoke(t260231, NM(1149), SITE(168920), t260232, uint32_t(1)); }); });
(void)({ const Value t260233 = self; ({ const Value t260234[] = {link2_109321}; invoke(t260233, NM(1293), SITE(168921), t260234, uint32_t(1)); }); });
if (truthy(({ const Value t260242 = ({ const bool t260237 = looseEqual(get(n3_109315, NM(2028), SITE(168922)), null); t260237 ? Value(t260237) : ({ const Value t260235[] = {({ const Value t260236[] = {get(n3_109315, NM(2028), SITE(168923))}; call(G.bodyOf_127, undefined, t260236, uint32_t(1)); })}; call(G.mayRace_5307, undefined, t260235, uint32_t(1)); }); }); truthy(t260242) ? t260242 : Value(!truthy(({ const Value t260238 = get(self, NM(60), SITE(168924)); ({ const Value t260239[] = {made(SHAPE(2549), {get(p_109317, NM(1831), SITE(168925)), get(p_109317, NM(2181), SITE(168926)), get(p_109317, NM(677), SITE(168927)), made(SHAPE(2553), {link2_109321, b_109320, listed({({ const Value t260240 = self; ({ const Value t260241[] = {n3_109315, a2_109319}; invoke(t260240, NM(2211), SITE(168928), t260241, uint32_t(2)); }); })}), get(p_109317, NM(2601), SITE(168929)), get(p_109317, NM(516), SITE(168930)), get(p_109317, NM(2020), SITE(168931))})})}; invoke(t260238, NM(3962), SITE(168932), t260239, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t260243 = n3_109315; ({ const Value t260244[] = {listed({get(G.SAY4_5229, NM(3930), SITE(168933)), get(p_109317, NM(80), SITE(168934))})}; invoke(t260243, NM(2356), SITE(168935), t260244, uint32_t(1)); }); });
(void)({ const Value t260245 = null; set(self, NM(2609), t260245, SITE(168936)); t260245; });
(void)({ const Value t260246 = n3_109315; ({ const Value t260247[] = {Value(false)}; invoke(t260246, NM(670), SITE(168937), t260247, uint32_t(1)); }); });
}
}
return undefined;
}
// function 158745
Value w18522(const Call& c) { (void)c;   const Value L5_109335 = c.fn->held_()[0];  Value q2_109340 = c[0]; 
return Value(({ Value t260327 = get(q2_109340, NM(1291), SITE(169032)); equal(t260327, Value((1.0 - num(get(L5_109335, NM(1291), SITE(169033)))))); }));
}
// seek 158972
Value w18547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value most2_109387 = c[0]; 
const Value t260522 = get(self, NM(60), SITE(169281)); needObject(t260522); Value line10_109388 = get(t260522, NM(49), SITE(169282)); Value esc4_109389 = get(t260522, NM(3967), SITE(169283)); Value n3_109390 = get(self, NM(1400), SITE(169284)); Value place9_109393 = (truthy(n3_109390) ? get(n3_109390, NM(1145), SITE(169285)) : Value(G.FAILED_5334));
if (truthy(({ const Value t260523 = get(self, NM(2832), SITE(169286)); truthy(t260523) ? t260523 : Value(equal(place9_109393, Value(G.FAILED_5334))); }))) {
return ({ Value t260531 = f18549((truthy(({ Value t260528; t260528 = ({ const Value t260529 = n3_109390; if (t260529.none()) goto L260527; get(t260529, NM(3977), SITE(169289)); }); L260527: t260528; })) ? G.BARRED_5336 : ({ const Value t260526 = ({ const Value t260525 = get(self, NM(2832), SITE(169287)); truthy(t260525) ? t260525 : ({ Value t260524 = G.OVER5_5335; element(t260524, get(n3_109390, NM(3976), SITE(169288))); }); }); truthy(t260526) ? t260526 : TX(14322); }))); add(t260531, ({ const Value t260530[] = {TX(14323), TX(14324), f18548(TX(272), TX(14325), undefined)}; call(line10_109388, undefined, t260530, uint32_t(3)); })); });
}
if (equal(place9_109393, Value(G.VISITED_5331))) {
return ({ Value t260533 = f18549(glue({get(self, NM(425), SITE(169290)), TX(14326)})); add(t260533, ({ const Value t260532[] = {TX(14323), get(self, NM(425), SITE(169291)), glue({TX(14327), f18548(TX(3059), TX(14328), undefined), f18548(TX(14313), TX(5139), Value(1.0)), TX(2849)})}; call(line10_109388, undefined, t260532, uint32_t(3)); })); });
}
if (equal(place9_109393, Value(G.KNOCKING_5332))) {
return ({ Value t260535 = f18549((truthy(get(self, NM(3966), SITE(169293))) ? glue({TX(5144), get(self, NM(425), SITE(169292)), TX(14329)}) : TX(14330))); add(t260535, ({ const Value t260534[] = {TX(14323), get(self, NM(425), SITE(169294)), f18548(TX(272), TX(14331), undefined)}; call(line10_109388, undefined, t260534, uint32_t(3)); })); });
}
if (equal(get(self, NM(2537), SITE(169295)), TX(14310))) {
return ({ Value t260539 = (truthy(get(n3_109390, NM(1379), SITE(169297))) ? ({ Value t260537 = ({ const Value t260536[] = {TX(14323), TX(14332), glue({TX(14333), get(n3_109390, NM(1379), SITE(169296)), TX(6835)})}; call(line10_109388, undefined, t260536, uint32_t(3)); }); add(t260537, f18549(TX(14334))); }) : f18549(TX(14335))); add(t260539, ({ const Value t260538[] = {TX(14336), TX(14337), glue({TX(14338)})}; call(line10_109388, undefined, t260538, uint32_t(3)); })); });
}
if (truthy(get(n3_109390, NM(3977), SITE(169298)))) {
return f18549(G.BARRED_5336);
}
double more8_109394 = (num(lengthOf(get(self, NM(632), SITE(169299)), SITE(169300))) - num(most2_109387));
return (truthy(lengthOf(get(self, NM(632), SITE(169305)), SITE(169306))) ? ({ Value t260546 = ({ const Value t260544 = ({ const Value t260542 = ({ const Value t260540 = get(self, NM(632), SITE(169301)); ({ const Value t260541[] = {Value(0.0), most2_109387}; invoke(t260540, NM(74), SITE(169302), t260541, uint32_t(2)); }); }); ({ const Value t260543[] = {Value(function(w18550, "", 2, {line10_109388, esc4_109389}, 2))}; invoke(t260542, NM(16), SITE(169303), t260543, uint32_t(1)); }); }); ({ const Value t260545[] = {TX(2)}; invoke(t260544, NM(17), SITE(169304), t260545, uint32_t(1)); }); }); add(t260546, (((more8_109394 > 0.0) && less(most2_109387, Value(5.0), 0)) ? f18549(glue({TX(14339), Value(more8_109394), TX(14340)})) : TX(2))); }) : f18549(TX(14341)));
}
// function 160336
Value w18785(const Call& c) { Globals& G = *now_; (void)c;     Value e_109936 = c[0]; 
return Value(({ Value t263080 = ({ const Value t263077[] = {e_109936, TX(1293), TX(594), TX(13264)}; call(G.at16_5367, undefined, t263077, uint32_t(4)); }); (num(t263080) * num(({ const Value t263078 = e_109936; ({ const Value t263079[] = {Value((-1.0)), Value(5.0)}; invoke(t263078, NM(624), SITE(171518), t263079, uint32_t(2)); }); }))); }));
}
// function 160364
Value w18810(const Call& c) { Globals& G = *now_; (void)c;     Value e_109961 = c[0]; 
return Value((({ Value t263274 = ({ Value t263272 = ({ const Value t263268 = e_109961; ({ const Value t263269[] = {Value(700.0)}; invoke(t263268, NM(450), SITE(171604), t263269, uint32_t(1)); }); }); add(t263272, Value((0.4 * num(({ const Value t263270 = e_109961; ({ const Value t263271[] = {TX(486)}; invoke(t263270, NM(81), SITE(171605), t263271, uint32_t(1)); }); }))))); }); (num(t263274) * num(({ const Value t263273[] = {e_109961, Value(1.4), Value(3.0)}; call(G.airy_5372, undefined, t263273, uint32_t(3)); }))); }) * 0.5));
}
// function 160590
Value w18972(const Call& c) { (void)c;     Value e_110131 = c[0]; 
return Value((({ double t264289 = ({ double t264287 = (num(({ const Value t264283 = e_110131; ({ const Value t264284[] = {TX(1969)}; invoke(t264283, NM(81), SITE(172100), t264284, uint32_t(1)); }); })) * 1.3); (t264287 + (0.3 * num(({ const Value t264285 = e_110131; ({ const Value t264286[] = {TX(2103), TX(24)}; invoke(t264285, NM(81), SITE(172101), t264286, uint32_t(2)); }); })))); }); (t264289 * num(({ Value t264288 = get(e_110131, NM(502), SITE(172102)); add(t264288, get(e_110131, NM(426), SITE(172103))); }))); }) * 0.7));
}
// cools 161144
Value w19113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110457 = c[0]; Value dt_110458 = c[1]; 
Value t_110459 = get(self, NM(174), SITE(173247));
if (truthy(get(o_110457, NM(2543), SITE(173248)))) {
{
(void)({ const double t265730 = Jmin(1.0, num(({ Value t265729 = ({ const Value t265728 = get(self, NM(585), SITE(173249)); truthy(t265728) ? t265728 : Value(0.0); }); add(t265729, Value((num(dt_110458) / 90.0))); }))); set(self, NM(585), Value(t265730), SITE(173250)); t265730; });
(void)({ const Value t265733 = ({ Value t265732 = add(t_110459, Value(7.0)); add(t265732, Value((6.0 * num(({ const Value t265731 = self; invoke(t265731, NM(1391), SITE(173251), nullptr, uint32_t(0)); }))))); }); set(self, NM(4115), t265733, SITE(173252)); t265733; });
return undefined;
}
}
if (!less(get(self, NM(585), SITE(173253)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t265735 = Jmax(0.0, ({ Value t265734 = get(self, NM(585), SITE(173254)); (num(t265734) - (num(dt_110458) / 190.0)); })); set(self, NM(585), Value(t265735), SITE(173255)); t265735; });
if (((less(get(self, NM(757), SITE(173256)), Value(2.0), 0) || less(get(self, NM(585), SITE(173257)), Value(0.12), 0)) || less(t_110459, ({ const Value t265736 = get(self, NM(4115), SITE(173258)); !t265736.none() ? t265736 : Value(0.0); }), 0))) {
return undefined;
}
Value k_110460 = ({ Value t265739 = ({ const Value t265737 = self; ({ const Value t265738[] = {TX(14507)}; invoke(t265737, NM(4111), SITE(173259), t265738, uint32_t(1)); }); }); element(t265739, (less(get(self, NM(585), SITE(173260)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t265743 = ({ Value t265742 = add(t_110459, Value(15.0)); add(t265742, Value(({ double t265741 = (30.0 * (1.0 - num(get(self, NM(585), SITE(173261))))); (t265741 * num(add(Value(1.0), ({ const Value t265740 = self; invoke(t265740, NM(1391), SITE(173262), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(4115), t265743, SITE(173263)); t265743; });
if (truthy(k_110460)) {
{
(void)({ Value t265745; t265745 = ({ const Value t265746 = get(self, NM(171), SITE(173264)); const Value t265747 = get(t265746, NM(4045), SITE(173265)); if (t265747.none()) goto L265744; ({ const Value t265748[] = {k_110460, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(585), SITE(173266)))))))}; call(t265747, t265746, t265748, uint32_t(2)); }); }); L265744: t265745; });
(void)({ Value t265750; t265750 = ({ const Value t265751 = self; const Value t265752 = get(t265751, NM(2104), SITE(173267)); if (t265752.none()) goto L265749; ({ const Value t265753[] = {made(SHAPE(2604), {t_110459, k_110460})}; call(t265752, t265751, t265753, uint32_t(1)); }); }); L265749: t265750; });
}
}
return undefined;
}
// function 161245
Value w19122(const Call& c) { (void)c;     Value a2_110500 = c[0]; Value b_110501 = c[1]; 
return Value(({ double t265938 = ({ Value t265936 = element(b_110501, 2.0); (num(t265936) * Jpow(10.0, (num(element(b_110501, 1.0)) / 20.0))); }); (t265938 - ({ Value t265937 = element(a2_110500, 2.0); (num(t265937) * Jpow(10.0, (num(element(a2_110500, 1.0)) / 20.0))); })); }));
}
// function 162950
Value w19339(const Call& c) { (void)c;     Value w_111298 = c[0]; 
return ({ const Value t268622 = regex(TX(14564), ""); ({ const Value t268623[] = {w_111298}; invoke(t268622, NM(72), SITE(175906), t268623, uint32_t(1)); }); });
}
// tone3 164772
Value f19526(Value q2_112240, double e_112241, Value k_112242, Value t_112243, Value I2_112218, Value hz_112212, Value L5_112200, Value lit8_112203, double warm16_112215, Value cover3_112213, Value snow2_112206, Value here3_112201) { Globals& G = *now_; 
Value id_112244 = add(Value(({ double t271417 = ((({ double t271416 = ({ double t271415 = double(int32_t(u32(num(element(q2_112240, 0.0))) << (u32(16.0) & 31))); double(i32(t271415) | i32(double(int32_t(u32(num(element(q2_112240, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t271416) | i32(num(element(q2_112240, 2.0)))); }) * 32.0) + (e_112241 * 4.0)); (t271417 + (equal(k_112242, Value(2.0)) ? 2.0 : 0.0)); })), t_112243);
Value v_112245 = ({ const Value t271418 = I2_112218; ({ const Value t271419[] = {id_112244}; invoke(t271418, NM(75), SITE(178281), t271419, uint32_t(1)); }); });
if (({ Value t271420 = v_112245; equal(t271420, ({ 0.0; undefined; })); })) {
{
Value far9_112246 = f19524(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_112241), here3_112201); Value own9_112247 = (equal(k_112242, Value(2.0)) ? ({ const Value t271421[] = {({ const Value t271422 = L5_112200; ({ const Value t271423[] = {((less(element(q2_112240, 0.0), Value(200.0), 1) && less(element(q2_112240, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t271424[] = {q2_112240, Value(0.8)}; call(G.dim14_5465, undefined, t271424, uint32_t(2)); }))}; invoke(t271422, NM(193), SITE(178282), t271423, uint32_t(1)); }); }), q2_112240, lit8_112203}; call(G.mixc3_2579, undefined, t271421, uint32_t(3)); }) : ({ const Value t271425[] = {({ const Value t271426 = L5_112200; ({ const Value t271427[] = {q2_112240}; invoke(t271426, NM(193), SITE(178283), t271427, uint32_t(1)); }); }), q2_112240, Value((warm16_112215 * num(lit8_112203)))}; call(G.mixc3_2579, undefined, t271425, uint32_t(3)); }));
(void)({ const Value t271428 = I2_112218; ({ const Value t271429[] = {id_112244, (v_112245 = ({ const Value t271430[] = {({ const Value t271431[] = {(truthy(({ const Value t271433 = t_112243; !truthy(t271433) ? t271433 : Value(less(cover3_112213, Value(0.02), 1)); })) ? ({ const Value t271432[] = {own9_112247, snow2_112206, Value((0.88 * num(cover3_112213)))}; call(G.mixc3_2579, undefined, t271432, uint32_t(3)); }) : own9_112247), get(L5_112200, NM(506), SITE(178284)), Value((num(far9_112246) * (equal(k_112242, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc3_2579, undefined, t271431, uint32_t(3)); })}; call(G.css2_2578, undefined, t271430, uint32_t(1)); }))}; invoke(t271428, NM(76), SITE(178285), t271429, uint32_t(2)); }); });
}
}
return v_112245;
}
// right2 165207
Value w19585(const Call& c) { Globals& G = *now_; (void)c;     Value v_112562 = c[0]; 
double k_112563 = ({ double t271933 = (num(v_112562) * 3.6); (t271933 * num(get(G.U_21, NM(152), SITE(178690)))); });
return Value((std::floor((k_112563 / 5.0)) * 5.0));
}
// function 165780
Value w19629(const Call& c) { (void)c;     Value q2_112748 = c[0]; 
return Value((equal(get(q2_112748, NM(83), SITE(179251)), TX(54)) || equal(get(q2_112748, NM(83), SITE(179252)), TX(55))));
}
// stop2 166264
Value w19659(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value again4_112902 = c.fn->held_()[0]; const Value foot8_112897 = c.fn->held_()[1];   
(void)({ const Value t272983 = self; invoke(t272983, NM(478), SITE(179781), nullptr, uint32_t(0)); });
return ((less(again4_112902, Value(0.0), 1) && less(foot8_112897, Value(0.05), 0)) ? made(SHAPE(2705), {Value(0.0), Value(0.0), Value(false), listed({TX(5042)}), again4_112902}) : null);
}
// fresh 166605
Value w19685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t273370 = 1000.0; set(self, NM(13), Value(t273370), SITE(180149)); t273370; });
(void)({ const Value t273371 = null; set(self, NM(113), t273371, SITE(180150)); t273371; });
(void)({ const double t273372 = 0.0; set(self, NM(129), Value(t273372), SITE(180151)); t273372; });
(void)({ const double t273373 = 0.0; set(self, NM(532), Value(t273373), SITE(180152)); t273373; });
(void)({ const bool t273374 = false; set(self, NM(220), Value(t273374), SITE(180153)); t273374; });
(void)({ const Value t273375 = null; set(self, NM(1313), t273375, SITE(180154)); t273375; });
(void)({ const double t273376 = 0.0; set(self, NM(2680), Value(t273376), SITE(180155)); t273376; });
(void)({ const double t273377 = 0.0; set(self, NM(859), Value(t273377), SITE(180156)); t273377; });
(void)({ const Value t273378 = null; set(self, NM(2251), t273378, SITE(180157)); t273378; });
return undefined;
}
// function 169004
Value w19899(const Call& c) { (void)c;   Box* L5_114092 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* k_114100 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q3_114101 = c[0]; Value i2_114102 = c[1]; 
if (({ Value t277414 = element(q3_114101, 2.0); less(t277414, element(({ Value t277413 = L5_114092->v; element(t277413, k_114100->v); }), 2.0), 3); })) {
(void)(k_114100->v = i2_114102);
}
return undefined;
}
// function 170158
Value w20019(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114594 = c[0]; 
return ({ const Value t278564 = self; ({ const Value t278565[] = {c2_114594}; invoke(t278564, NM(91), SITE(185655), t278565, uint32_t(1)); }); });
}
// function 171282
Value w20108(const Call& c) { (void)c;     Value p2_114974 = c[0]; 
return get(p2_114974, NM(1232), SITE(186979));
}
// log 172625
Value w20266(const Call& c) { (void)c;      
return TX(15422);
}
// ask 172680
Value w20287(const Call& c) { (void)c;      
return listed({TX(15458), listed({listed({TX(15459), TX(15460), TX(15461)}), listed({TX(3557), TX(15462), TX(15192)})})});
}
// log 172980
Value w20362(const Call& c) { (void)c;     Value x_115344 = c[0]; Value k_115345 = c[1]; 
return glue({TX(15808), (equal(k_115345, TX(14963)) ? TX(15809) : TX(15810)), TX(15811)});
}
// function 173883
Value w20491(const Call& c) { (void)c;     Value o_115510 = c[0]; const Value t280740 = listOf(c[1]); Value k_115511 = element(t280740, 0.0); Value v_115512 = element(t280740, 1.0); 
return ({ ({ const Value t280742 = add(({ const Value t280741 = element(o_115510, k_115511); truthy(t280741) ? t280741 : Value(0.0); }), v_115512); put(o_115510, k_115511, t280742); t280742; }); (o_115510); });
}
// mixWear 173977
Value w20512(const Call& c) { (void)c;     Value car3_115555 = c[0]; 
return Value((!truthy(get(car3_115555, NM(845), SITE(188155))) ? 1.0 : (!truthy(get(get(car3_115555, NM(845), SITE(188153)), NM(1336), SITE(188154))) ? 1.6 : (equal(get(get(car3_115555, NM(845), SITE(188151)), NM(152), SITE(188152)), TX(15164)) ? 1.35 : 0.8))));
}
// tellsOf 174135
Value w20569(const Call& c) { (void)c;     Value car3_115664 = c[0]; 
return ({ const Value t281014 = ({ const Value t281012 = get(car3_115664, NM(2147), SITE(188287)); ({ const Value t281013[] = {Value(function(w20570, "", 1, {car3_115664}, 2))}; invoke(t281012, NM(70), SITE(188288), t281013, uint32_t(1)); }); }); ({ const Value t281015[] = {Value(function(w20571, "", 1, {car3_115664}, 2))}; invoke(t281014, NM(16), SITE(188289), t281015, uint32_t(1)); }); });
}
// short 174195
Value w20583(const Call& c) { (void)c;     Value n3_115690 = c[0]; 
return ({ const Value t281093 = ({ const Value t281089 = ({ const Value t281087 = ({ const Value t281086 = n3_115690; truthy(t281086) ? t281086 : TX(2); }); ({ const Value t281088[] = {TX(67)}; invoke(t281087, NM(20), SITE(188332), t281088, uint32_t(1)); }); }); ({ const Value t281090[] = {Value(0.0), Value((truthy(({ const Value t281091 = regex(TX(14647), ""); ({ const Value t281092[] = {n3_115690}; invoke(t281091, NM(72), SITE(188333), t281092, uint32_t(1)); }); })) ? 2.0 : 1.0))}; invoke(t281089, NM(74), SITE(188334), t281090, uint32_t(2)); }); }); ({ const Value t281094[] = {TX(67)}; invoke(t281093, NM(17), SITE(188335), t281094, uint32_t(1)); }); });
}
// b 174574
Value w20687(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115787 = c[0]; 
return listed({({ const Value t281249[] = {({ Value t281251; t281251 = ({ const Value t281254 = ({ const Value t281252 = get(s2_115787, NM(1516), SITE(188488)); ({ const Value t281253[] = {Value(function(w20688, "", 1, {s2_115787}, 2))}; invoke(t281252, NM(208), SITE(188489), t281253, uint32_t(1)); }); }); if (t281254.none()) goto L281250; get(t281254, NM(532), SITE(188490)); }); L281250: t281251; }), TX(16022), TX(16023)}; call(G.by2_5784, undefined, t281249, uint32_t(3)); }), TX(16024)});
}
// stop 174684
Value w20702(const Call& c) { (void)c;     Value why_115802 = c[0]; 
throw Thrown{({ const Value t281273[] = {why_115802}; construct(global(NM(1619), SITE(188507)), t281273, uint32_t(1)); })};
}
// testdrive 174720
Value w20713(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115821 = c[0]; Value id_115822 = c[1]; 
(void)({ const Value t281316[] = {s2_115821}; call(G.free2_5944, undefined, t281316, uint32_t(1)); });
Value l_115823 = ({ const Value t281317 = get(s2_115821, NM(1318), SITE(188537)); ({ const Value t281318[] = {Value(function(w20714, "", 1, {id_115822}, 2))}; invoke(t281317, NM(208), SITE(188538), t281318, uint32_t(1)); }); });
(void)({ const Value t281319[] = {({ const Value t281320 = l_115823; !truthy(t281320) ? t281320 : Value(!truthy(get(l_115823, NM(2330), SITE(188539)))); }), TX(16030)}; call(G.need2_5943, undefined, t281319, uint32_t(2)); });
(void)({ const Value t281321[] = {s2_115821}; call(G.evening_5945, undefined, t281321, uint32_t(1)); });
(void)({ const Value t281322 = G.A2_5947; ({ const Value t281323[] = {s2_115821, id_115822}; invoke(t281322, NM(2198), SITE(188540), t281323, uint32_t(2)); }); });
(void)({ const bool t281324 = true; set(l_115823, NM(2330), Value(t281324), SITE(188541)); t281324; });
(void)({ const Value t281332 = ({ Arr* t281325 = array(1); spread(t281325, ({ const Value t281326[] = {({ Arr* t281327 = array(2); spread(t281327, get(l_115823, NM(2131), SITE(188542))); spread(t281327, ({ const Value t281330 = ({ const Value t281328 = get(get(l_115823, NM(1146), SITE(188543)), NM(2147), SITE(188544)); ({ const Value t281329[] = {Value(function(w20715, "", 1, {}, 2))}; invoke(t281328, NM(70), SITE(188545), t281329, uint32_t(1)); }); }); ({ const Value t281331[] = {Value(function(w20716, "", 1, {}, 2))}; invoke(t281330, NM(16), SITE(188546), t281331, uint32_t(1)); }); })); Value{t281327}; })}; construct(global(NM(306), SITE(188547)), t281326, uint32_t(1)); })); Value{t281325}; }); set(l_115823, NM(2131), t281332, SITE(188548)); t281332; });
return undefined;
}
// ask 175373
Value w20786(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116049 = c[0]; Value k_116050 = c[1]; Value what_116051 = c[2]; 
(void)({ const Value t282330[] = {s2_116049}; call(G.free2_5944, undefined, t282330, uint32_t(1)); });
Value g_116052 = ({ Value t282331 = get(s2_116049, NM(2166), SITE(189279)); element(t282331, num(k_116050)); });
(void)({ const Value t282332[] = {g_116052, TX(16202)}; call(G.need2_5943, undefined, t282332, uint32_t(2)); });
Value r4_116053 = ({ Value t282333 = G.RIVALS_5820; element(t282333, get(g_116052, NM(1914), SITE(189280))); }); Value m3_116054 = ({ Value t282334 = get(s2_116049, NM(2181), SITE(189281)); element(t282334, get(g_116052, NM(1914), SITE(189282))); });
(void)({ const Value t282335[] = {Value(less(get(g_116052, NM(2193), SITE(189283)), Value(2.0), 0)), TX(16203)}; call(G.need2_5943, undefined, t282335, uint32_t(2)); });
({ const Value t282336 = g_116052; const Value t282338 = get(t282336, NM(2193), SITE(189284)); const double t282339 = (num(t282338) + 1.0); set(t282336, NM(2193), Value(t282339), SITE(189285)); t282339; });
if (equal(what_116051, TX(3027))) {
{
if (truthy(({ const Value t282340[] = {s2_116049, Value((less(get(m3_116054, NM(2297), SITE(189286)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_5763, undefined, t282340, uint32_t(2)); }))) {
(void)({ const Value t282342 = ({ const Value t282341[] = {add(get(g_116052, NM(1148), SITE(189287)), Value(0.1))}; call(G.r2_5753, undefined, t282341, uint32_t(1)); }); set(g_116052, NM(1148), t282342, SITE(189288)); t282342; });
} else {
if (truthy(({ const Value t282343[] = {s2_116049, Value(0.4)}; call(G.hit_5763, undefined, t282343, uint32_t(2)); }))) {
{
(void)({ const Value t282344 = get(s2_116049, NM(2166), SITE(189289)); ({ const Value t282345[] = {Value(num(k_116050)), Value(1.0)}; invoke(t282344, NM(540), SITE(189290), t282345, uint32_t(2)); }); });
(void)({ const Value t282346[] = {s2_116049, ({ const Value t282347[] = {s2_116049, TX(16204), listed({glue({TX(16205), get(r4_116053, NM(126), SITE(189291)), TX(16206), ({ const Value t282348[] = {({ const Value t282349[] = {r4_116053}; call(G.he_5828, undefined, t282349, uint32_t(1)); })}; call(G.cap3_5830, undefined, t282348, uint32_t(1)); }), TX(16207), ({ const Value t282350[] = {r4_116053}; call(G.he_5828, undefined, t282350, uint32_t(1)); }), TX(16208)}), glue({TX(16205), get(r4_116053, NM(126), SITE(189292)), TX(16206), ({ const Value t282351[] = {({ const Value t282352[] = {r4_116053}; call(G.he_5828, undefined, t282352, uint32_t(1)); })}; call(G.cap3_5830, undefined, t282351, uint32_t(1)); }), TX(16209), ({ const Value t282353[] = {r4_116053}; call(G.he_5828, undefined, t282353, uint32_t(1)); }), TX(16210)}), glue({get(r4_116053, NM(126), SITE(189293)), TX(16211)}), glue({TX(16212), get(r4_116053, NM(126), SITE(189294)), TX(16213)}), glue({get(r4_116053, NM(126), SITE(189295)), TX(16214)}), glue({TX(16215), get(r4_116053, NM(126), SITE(189296)), TX(16216), ({ const Value t282354[] = {r4_116053}; call(G.he_5828, undefined, t282354, uint32_t(1)); }), TX(16217)}), glue({get(r4_116053, NM(126), SITE(189297)), TX(16218)})})}; call(G.say3_5765, undefined, t282347, uint32_t(3)); })}; call(G.note_5833, undefined, t282346, uint32_t(2)); });
}
} else {
(void)({ const Value t282355 = TX(16219); set(g_116052, NM(1291), t282355, SITE(189298)); t282355; });
}
}
}
} else {
{
(void)({ const Value t282356[] = {Value(({ double t282357 = (num(get(g_116052, NM(2319), SITE(189299))) * 2.0); less(Value(t282357), get(m3_116054, NM(2248), SITE(189300)), 2); })), TX(16220)}; call(G.need2_5943, undefined, t282356, uint32_t(2)); });
if (truthy(({ const Value t282358[] = {s2_116049, Value((less(get(m3_116054, NM(2297), SITE(189301)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_5763, undefined, t282358, uint32_t(2)); }))) {
{
(void)({ const Value t282359 = g_116052; const Value t282361 = get(t282359, NM(2319), SITE(189302)); const double t282362 = (num(t282361) * 2.0); set(t282359, NM(2319), Value(t282362), SITE(189303)); t282362; });
}
} else {
(void)({ const Value t282363 = TX(16221); set(g_116052, NM(1291), t282363, SITE(189304)); t282363; });
}
}
}
return undefined;
}
// function 175600
Value w20832(const Call& c) { Globals& G = *now_; (void)c;     Value i_116145 = c[0]; 
return element(G.T5_5772, i_116145);
}
// dials 176509
Value w20857(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116197 = c[0]; Value c2_116198 = c[1]; 
Value l_116199 = ({ const Value t282676[] = {c2_116198}; call(G.tuneLimits_5982, undefined, t282676, uint32_t(1)); }); Value o_116200 = Value(array());
for (Walk t282677(listed({listed({TX(4821), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(2916)}), listed({TX(5228), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(5401)})})); t282677.next();) { const Value t282678 = listOf(t282677.now()); Value k_116201 = element(t282678, 0.0); Value list5_116202 = element(t282678, 1.0); Value name_116203 = element(t282678, 2.0);
if (({ Value t282679 = element(element(l_116199, k_116201), 1.0); less(t282679, Value((equal(k_116201, TX(4821)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t282680(list5_116202); t282680.next();) { Value v_116204 = t282680.now();
if (!equal(({ const Value t282684 = ({ Value t282682; t282682 = ({ const Value t282683 = get(c2_116198, NM(76), SITE(189590)); if (t282683.none()) goto L282681; element(t282683, k_116201); }); L282681: t282682; }); !t282684.none() ? t282684 : Value((equal(k_116201, TX(4821)) ? 0.0 : 1.0)); }), v_116204)) {
(void)({ const Value t282685 = o_116200; ({ const Value t282686[] = {({ const Value t282687[] = {glue({name_116203, TX(67), ((equal(k_116201, TX(4821)) && !truthy(v_116204)) ? TX(3561) : add(Value(Jround((num(v_116204) * 100.0))), TX(5114)))}), listed({TX(3010), get(c2_116198, NM(80), SITE(189591)), k_116201, v_116204}), made(SHAPE(852), {(equal(k_116201, TX(4821)) ? (less(v_116204, Value(0.2), 1) ? TX(16274) : (truthy(v_116204) ? TX(16275) : TX(2))) : (less(v_116204, Value(1.1), 1) ? TX(16276) : TX(2)))})}; call(G.ch_6013, undefined, t282687, uint32_t(3)); })}; invoke(t282685, NM(2), SITE(189592), t282686, uint32_t(1)); }); });
}
}
}
}
}
return o_116200;
}
// function 176746
Value w20922(const Call& c) { (void)c;     Value x_116356 = c[0]; 
return element(get(x_116356, NM(2183), SITE(190336)), 0.0);
}
// function 176767
Value w20952(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116394 = c.fn->held_()[0];  Value k2_116409 = c[0]; 
return Value((equal(get(element(G.GEAR_5872, k2_116409), NM(425), SITE(190692)), TX(3155)) && !truthy(element(get(s2_116394, NM(38), SITE(190693)), k2_116409))));
}
// function 176781
Value w20963(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116397 = c.fn->held_()[0]; const Value j_116416 = c.fn->held_()[1];  const Value t283800 = c[0]; needObject(t283800); Value h4_116422 = get(t283800, NM(140), SITE(190723)); Value q2_116423 = get(t283800, NM(779), SITE(190724)); 
return ({ const Value t283801[] = {get(element(G.HANDS_5801, h4_116422), NM(91), SITE(190725)), listed({TX(1080), get(c2_116397, NM(80), SITE(190726)), j_116416, h4_116422}), made(SHAPE(859), {get(q2_116423, NM(758), SITE(190727)), get(q2_116423, NM(2188), SITE(190728)), Value(1.0), get(q2_116423, NM(442), SITE(190729)), (equal(h4_116422, TX(3155)) ? glue({get(q2_116423, NM(2188), SITE(190730)), TX(3223), (less(get(q2_116423, NM(2188), SITE(190731)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3039), ({ const Value t283802[] = {get(q2_116423, NM(1134), SITE(190732))}; call(G.oneIn_5984, undefined, t283802, uint32_t(1)); }), TX(16602)}) : glue({get(element(G.HANDS_5801, h4_116422), NM(49), SITE(190733)), (less(get(q2_116423, NM(2192), SITE(190734)), Value(1.0), 1) ? TX(16603) : TX(2))}))})}; call(G.ch_6013, undefined, t283801, uint32_t(3)); });
}
// tick 177100
Value w21080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t284496 = get(self, NM(3876), SITE(191541)); needObject(t284496); Value S44_116653 = get(t284496, NM(863), SITE(191542)); Value host5_116654 = get(t284496, NM(2428), SITE(191543)); Value r4_116655 = get(S44_116653, NM(654), SITE(191544)); Value t_116656 = get(host5_116654, NM(219), SITE(191545));
if ((!truthy(r4_116655) || ({ Value t284497 = get(t_116656, NM(2596), SITE(191546)); equal(t284497, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t284498 = self; ({ const Value t284499[] = {r4_116655, t_116656}; invoke(t284498, NM(1973), SITE(191547), t284499, uint32_t(2)); }); });
if (truthy(get(r4_116655, NM(762), SITE(191548)))) {
return ({ const Value t284500 = self; ({ const Value t284501[] = {r4_116655, t_116656}; invoke(t284500, NM(4379), SITE(191549), t284501, uint32_t(2)); }); });
}
if ((less(get(t_116656, NM(2543), SITE(191550)), Value(0.0), 1) && less(get(t_116656, NM(1992), SITE(191551)), Value(5.0), 1))) {
{
({ const Value t284502 = r4_116655; const Value t284504 = get(t284502, NM(126), SITE(191552)); const double t284505 = (num(t284504) + 1.0); set(t284502, NM(126), Value(t284505), SITE(191553)); t284505; });
if (({ Value t284506 = get(t_116656, NM(0), SITE(191554)); less(t284506, Value((num(get(t_116656, NM(2006), SITE(191555))) * 0.82)), 1); })) {
({ const Value t284507 = r4_116655; const Value t284509 = get(t284507, NM(203), SITE(191556)); const double t284510 = (num(t284509) + 1.0); set(t284507, NM(203), Value(t284510), SITE(191557)); t284510; });
}
}
}
if (truthy(({ const bool t284513 = ((!truthy(get(r4_116655, NM(2627), SITE(191558))) && !truthy(get(r4_116655, NM(2251), SITE(191559)))) && less(get(t_116656, NM(1913), SITE(191560)), Value(1.0), 0)); !t284513 ? Value(t284513) : ({ const Value t284511 = self; ({ const Value t284512[] = {r4_116655, t_116656}; invoke(t284511, NM(159), SITE(191561), t284512, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t284514 = true; set(r4_116655, NM(2627), Value(t284514), SITE(191562)); t284514; });
(void)({ const Value t284515 = get(self, NM(3876), SITE(191563)); ({ const Value t284516[] = {TX(16751), TX(5299), Value(9000.0)}; invoke(t284515, NM(1182), SITE(191564), t284516, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r4_116655, NM(670), SITE(191565))) && !truthy(get(r4_116655, NM(3200), SITE(191566)))) && !truthy(get(r4_116655, NM(2251), SITE(191567)))) && less(get(t_116656, NM(1913), SITE(191568)), Value(1.0), 3)) && (({ Value t284518 = ({ const Value t284517 = global(NM(218), SITE(191569)); invoke(t284517, NM(219), SITE(191570), nullptr, uint32_t(0)); }); (num(t284518) - num(get(S44_116653, NM(2546), SITE(191571)))); }) > 600.0))) {
{
(void)({ const bool t284519 = true; set(r4_116655, NM(3200), Value(t284519), SITE(191572)); t284519; });
(void)({ Value t284521; t284521 = ({ const Value t284522 = r4_116655; const Value t284523 = get(t284522, NM(3077), SITE(191573)); if (t284523.none()) goto L284520; call(t284523, t284522, nullptr, uint32_t(0)); }); L284520: t284521; });
}
}
if (truthy(({ const Value t284526 = get(r4_116655, NM(2138), SITE(191574)); !truthy(t284526) ? t284526 : Value((({ Value t284525 = ({ const Value t284524 = global(NM(218), SITE(191575)); invoke(t284524, NM(219), SITE(191576), nullptr, uint32_t(0)); }); (num(t284525) - num(get(S44_116653, NM(2546), SITE(191577)))); }) > 1500.0)); }))) {
(void)({ const Value t284527 = self; ({ const Value t284528[] = {r4_116655, t_116656}; invoke(t284527, NM(2201), SITE(191578), t284528, uint32_t(2)); }); });
}
return undefined;
}
// function 178355
Value w21206(const Call& c) { (void)c;   const Value c2_116995 = c.fn->held_()[0];  Value p_116996 = c[0]; 
(void)({ const Value t285433 = p_116996; ({ const Value t285434[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_116995, NM(174), SITE(192604))), 2.4) < 1.8) ? TX(12229) : TX(12230)), Value(0.0)}; invoke(t285433, NM(171), SITE(192605), t285434, uint32_t(5)); }); });
double u_116997 = Jmod(num(get(c2_116995, NM(174), SITE(192606))), 21.0);
if ((u_116997 < 5.0)) {
{
(void)({ const Value t285435 = p_116996; ({ const Value t285436[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(16824), Value(0.0)}; invoke(t285435, NM(61), SITE(192607), t285436, uint32_t(6)); }); });
}
}
if ((u_116997 < 9.0)) {
{ double n3_116998 = 0.0;
for (; (n3_116998 < 3.0); (n3_116998 = (n3_116998 + 1.0))) {
{
Value f3_116999 = ({ Value t285438 = get(c2_116995, NM(174), SITE(192608)); f379(t285438, 0.4, n3_116998, Value(3.0), undefined); });
(void)({ const Value t285439 = p_116996; ({ const Value t285440[] = {Value((0.14 + (0.02 * std::sin(({ double t285441 = (num(get(c2_116995, NM(174), SITE(192609))) * 2.0); (t285441 + n3_116998); }))))), Value((0.16 + (num(f3_116999) * 0.32))), Value((0.03 + (num(f3_116999) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_116999))))}; invoke(t285439, NM(470), SITE(192610), t285440, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// LIVE 178545
Value w21253(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_6145;
}
// extras 179772
Value w21459(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_8408;
}
// weeks2 181024
Value w21606(const Call& c) { (void)c;     Value q2_117836 = c[0]; Value s2_117837 = c[1]; Value L5_117838 = c[2]; 
return made(SHAPE(2959), {Value(Jmod((std::floor((((num(({ const Value t287646 = get(q2_117836, NM(2136), SITE(194277)); truthy(t287646) ? t287646 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_117837), 4.0)), Value(!(Jmod(num(s2_117837), 3.0) == 1.0))});
}
// function 181287
Value w21666(const Call& c) { (void)c;      
return Value(1.0);
}
// function 181629
Value w21712(const Call& c) { (void)c;   const double L5_118094 = num(c.fn->held_()[0]); const Value R6_118092 = c.fn->held_()[1];  Value p2_118096 = c[0]; 
{ double a2_118097 = (-0.2);
for (; (a2_118097 < L5_118094); (void)(a2_118097 = (a2_118097 + 0.5))) {
(void)({ const Value t288469 = p2_118096; ({ const Value t288470[] = {Value(a2_118097), Value((0.7 + (num(call(R6_118092, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(470), Value(double(i32((70.0 + (num(call(R6_118092, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((100.0 + (num(call(R6_118092, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((66.0 + (num(call(R6_118092, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t288469, NM(171), SITE(194806), t288470, uint32_t(5)); }); });
} }
(void)({ const Value t288471 = p2_118096; ({ const Value t288472[] = {Value(0.0), Value(0.0), Value(L5_118094), Value(0.8), TX(17198), Value(0.0)}; invoke(t288471, NM(61), SITE(194807), t288472, uint32_t(6)); }); });
(void)({ const Value t288473 = p2_118096; ({ const Value t288474[] = {Value(0.0), Value(0.2), Value(L5_118094), Value(0.3), TX(1934), Value(0.0)}; invoke(t288473, NM(61), SITE(194808), t288474, uint32_t(6)); }); });
(void)({ const Value t288475 = p2_118096; ({ const Value t288476[] = {Value(0.0), Value(0.26), Value(L5_118094), Value(0.05), TX(4447), Value(0.0)}; invoke(t288475, NM(61), SITE(194809), t288476, uint32_t(6)); }); });
{ double a2_118098 = 0.1;
for (; (a2_118098 < L5_118094); (void)(a2_118098 = (a2_118098 + 1.5))) {
(void)({ const Value t288478 = p2_118096; ({ const Value t288479[] = {Value(a2_118098), Value(0.0), Value(0.06), Value(2.1), TX(1843), Value(0.0)}; invoke(t288478, NM(61), SITE(194810), t288479, uint32_t(6)); }); });
} }
{ double y_118099 = 0.55;
for (; (y_118099 < 2.1); (void)(y_118099 = (y_118099 + 0.13))) {
(void)({ const Value t288481 = p2_118096; ({ const Value t288482[] = {listed({listed({Value(0.0), Value(y_118099)}), listed({Value(L5_118094), Value(y_118099)})}), TX(17199), Value(0.007)}; invoke(t288481, NM(117), SITE(194811), t288482, uint32_t(3)); }); });
} }
{ double a2_118100 = 0.0;
for (; (a2_118100 < L5_118094); (void)(a2_118100 = (a2_118100 + 0.13))) {
(void)({ const Value t288484 = p2_118096; ({ const Value t288485[] = {listed({listed({Value(a2_118100), Value(0.5)}), listed({Value(a2_118100), Value(2.1)})}), TX(17200), Value(0.006)}; invoke(t288484, NM(117), SITE(194812), t288485, uint32_t(3)); }); });
} }
(void)({ const Value t288486 = p2_118096; ({ const Value t288487[] = {Value((L5_118094 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4474)}; invoke(t288486, NM(61), SITE(194813), t288487, uint32_t(5)); }); });
(void)({ const Value t288488 = p2_118096; ({ const Value t288489[] = {TX(17201), Value(((L5_118094 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(12301), TX(11), Value(600.0)}; invoke(t288488, NM(174), SITE(194814), t288489, uint32_t(7)); }); });
(void)({ const Value t288490 = p2_118096; ({ const Value t288491[] = {TX(17202), Value(((L5_118094 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1843)}; invoke(t288490, NM(174), SITE(194815), t288491, uint32_t(5)); }); });
return undefined;
}
// function 181714
Value w21723(const Call& c) { (void)c;     Value p3_118144 = c[0]; 
(void)({ const Value t288585 = p3_118144; ({ const Value t288586[] = {TX(17212), TX(4545)}; invoke(t288585, NM(473), SITE(194873), t288586, uint32_t(2)); }); });
(void)({ const Value t288587 = p3_118144; ({ const Value t288588[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(17213), Value(0.0)}; invoke(t288587, NM(472), SITE(194874), t288588, uint32_t(6)); }); });
(void)({ const Value t288589 = p3_118144; ({ const Value t288590[] = {TX(17214), TX(4545)}; invoke(t288589, NM(473), SITE(194875), t288590, uint32_t(2)); }); });
(void)({ const Value t288591 = p3_118144; ({ const Value t288592[] = {Value(0.5), Value(0.53), Value(0.012), TX(1916), Value(0.0)}; invoke(t288591, NM(171), SITE(194876), t288592, uint32_t(5)); }); });
return undefined;
}
// function 181812
Value w21740(const Call& c) { (void)c;     Value a3_118209 = c[0]; Value b_118210 = c[1]; 
return (({ Value t288761 = element(b_118210, 0.0); less(t288761, element(a3_118209, 0.0), 1); }) ? b_118210 : a3_118209);
}
// function 183462
Value w21881(const Call& c) { (void)c;     Value c2_118564 = c[0]; 
return get(get(c2_118564, NM(678), SITE(195415)), NM(1146), SITE(195416));
}
// function 183473
Value w21886(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118576 = c[0]; 
const Value t289415 = c2_118576; needObject(t289415); Value P15_118577 = get(t289415, NM(892), SITE(195431)); double x_118578 = (num(element(get(P15_118577, NM(197), SITE(195432)), 0.0)) - 0.25); Value w_118579 = ({ const Value t289416[] = {TX(3159), get(P15_118577, NM(690), SITE(195433)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289416, uint32_t(3)); });
(void)({ const Value t289419 = ({ const Value t289417 = w_118579; ({ const Value t289418[] = {Value(x_118578), Value(1.15), made(SHAPE(182), {TX(1081)})}; invoke(t289417, NM(1136), SITE(195434), t289418, uint32_t(3)); }); }); ({ const Value t289420[] = {Value(1.0)}; invoke(t289419, NM(169), SITE(195435), t289420, uint32_t(1)); }); });
Value t0_118580 = get(w_118579, NM(174), SITE(195436));
(void)({ const Value t289427 = ({ const Value t289425 = ({ const Value t289423 = ({ const Value t289421 = w_118579; ({ const Value t289422[] = {TX(286), Value(1.8), made(SHAPE(2998), {Value(1.0)})}; invoke(t289421, NM(1140), SITE(195437), t289422, uint32_t(3)); }); }); ({ const Value t289424[] = {TX(1213), Value(2.6), made(SHAPE(182), {TX(1081)})}; invoke(t289423, NM(1140), SITE(195438), t289424, uint32_t(3)); }); }); ({ const Value t289426[] = {get(P15_118577, NM(690), SITE(195439)), Value(1.15), made(SHAPE(182), {TX(1081)})}; invoke(t289425, NM(1136), SITE(195440), t289426, uint32_t(3)); }); }); invoke(t289427, NM(101), SITE(195441), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118579, NM(174), SITE(195442)), listed({listed({add(t0_118580, Value(2.2)), TX(3159), TX(17272)})}), ({ const Value t289428 = listed({Value(0.462), Value(1.386)}); ({ const Value t289429[] = {Value(function(w21887, "", 1, {t0_118580}, 2))}; invoke(t289428, NM(16), SITE(195443), t289429, uint32_t(1)); }); }), Value(function(w21888, "at", 1, {w_118579, t0_118580, Value(x_118578)}, 2))});
}
// at 183546
Value w21904(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_118633 = c.fn->held_()[0]; const Value w_118634 = c.fn->held_()[1];  Value t_118635 = c[0]; 
Value x02_118636 = add(get(P15_118633, NM(690), SITE(195562)), Value(0.95)); Value hit3_118637 = add(get(P15_118633, NM(690), SITE(195563)), Value(0.3)); Value u_118638 = (less(t_118635, Value(3.0), 0) ? ({ const Value t289582[] = {add(x02_118636, Value(0.4)), hit3_118637, ({ const Value t289583[] = {Value((num(t_118635) / 3.0))}; call(G.clamp55_6323, undefined, t289583, uint32_t(1)); })}; call(G.mix27_6324, undefined, t289582, uint32_t(3)); }) : (less(t_118635, Value(3.5), 0) ? add(hit3_118637, Value(((num(t_118635) - 3.0) * 0.16))) : (less(t_118635, Value(4.4), 0) ? ({ const Value t289584[] = {add(hit3_118637, Value(0.08)), hit3_118637, Value(((num(t_118635) - 3.5) / 0.9))}; call(G.mix27_6324, undefined, t289584, uint32_t(3)); }) : (less(t_118635, Value(5.0), 0) ? add(hit3_118637, Value(((num(t_118635) - 4.4) * 0.2))) : ({ const Value t289585[] = {add(hit3_118637, Value(0.12)), add(x02_118636, Value(0.6)), ({ const Value t289586[] = {Value(((num(t_118635) - 5.0) / 4.0))}; call(G.clamp55_6323, undefined, t289586, uint32_t(1)); })}; call(G.mix27_6324, undefined, t289585, uint32_t(3)); })))));
return made(SHAPE(2943), {({ const Value t289587 = w_118634; ({ const Value t289588[] = {t_118635}; invoke(t289587, NM(81), SITE(195564), t289588, uint32_t(1)); }); }), made(SHAPE(3003), {Value(1.0)}), listed({Value(function(w21905, "", 1, {u_118638, t_118635}, 2))})});
}
// function 183633
Value w21930(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118715 = c[0]; 
const Value t289803 = c2_118715; needObject(t289803); Value P15_118716 = get(t289803, NM(892), SITE(195735)); Value x_118717 = add(get(get(get(P15_118716, NM(81), SITE(195736)), NM(3436), SITE(195737)), NM(7), SITE(195738)), Value(0.62)); Value w_118718 = ({ const Value t289804[] = {TX(3161), get(P15_118716, NM(690), SITE(195739)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289804, uint32_t(3)); });
(void)({ const Value t289807 = ({ const Value t289805 = w_118718; ({ const Value t289806[] = {x_118717, Value(1.1)}; invoke(t289805, NM(1136), SITE(195740), t289806, uint32_t(2)); }); }); ({ const Value t289808[] = {Value((-1.0))}; invoke(t289807, NM(169), SITE(195741), t289808, uint32_t(1)); }); });
Value t0_118719 = get(w_118718, NM(174), SITE(195742));
(void)({ const Value t289813 = ({ const Value t289811 = ({ const Value t289809 = w_118718; ({ const Value t289810[] = {TX(490), Value(3.2), made(SHAPE(1041), {made(SHAPE(2948), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t289809, NM(1140), SITE(195743), t289810, uint32_t(3)); }); }); ({ const Value t289812[] = {get(P15_118716, NM(690), SITE(195744)), Value(1.1)}; invoke(t289811, NM(1136), SITE(195745), t289812, uint32_t(2)); }); }); invoke(t289813, NM(101), SITE(195746), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118718, NM(174), SITE(195747)), listed({listed({add(t0_118719, Value(1.4)), TX(3161), TX(17293)})}), listed({listed({t0_118719, TX(1661), Value(0.0), Value(0.75), add(t0_118719, Value(3.2))})}), Value(function(w21931, "at", 1, {w_118718, t0_118719, x_118717}, 2))});
}
// function 183688
Value w21953(const Call& c) { (void)c;     Value c2_118761 = c[0]; 
return Value(!looseEqual(get(c2_118761, NM(177), SITE(195810)), null));
}
// clock4 183997
Value w21992(const Call& c) { (void)c;      
return Value((num(({ const Value t290201 = global(NM(218), SITE(196087)); invoke(t290201, NM(219), SITE(196088), nullptr, uint32_t(0)); })) / 1000.0));
}
// due2 184257
Value w22027(const Call& c) { (void)c;      
return Value(0.0);
}
// function 184635
Value w22068(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_119061 = c.fn->held_()[0];   
return ({ Value t291064 = get(r4_119061, NM(125), SITE(196923)); add(t291064, get(self, NM(4443), SITE(196924))); });
}
// function 185011
Value w22136(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119303 = c.fn->held_()[0];  Value p2_119310 = c[0]; 
(void)({ const Value t291868[] = {p2_119310, TX(14593)}; call(G.brick_2490, undefined, t291868, uint32_t(2)); });
(void)({ const Value t291869 = p2_119310; ({ const Value t291870[] = {Value(0.04), Value(0.065), Value(function(w22137, "", 1, {}, 2))}; invoke(t291869, NM(638), SITE(197767), t291870, uint32_t(3)); }); });
double f3_119311 = Jmod(num(t_119303), 6.0);
if ((f3_119311 < 0.5)) {
{
(void)({ const Value t291871 = p2_119310; ({ const Value t291872[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(17336), Value(0.008)}; invoke(t291871, NM(117), SITE(197768), t291872, uint32_t(3)); }); });
(void)({ const Value t291873 = p2_119310; ({ const Value t291874[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(17336), Value(0.008)}; invoke(t291873, NM(117), SITE(197769), t291874, uint32_t(3)); }); });
}
}
return undefined;
}
// carton 185338
Value w22204(const Call& c) { (void)c;     Value p_119459 = c[0]; Value x_119460 = c[1]; Value y_119461 = c[2]; Value w_119462 = c[3]; Value h4_119463 = c[4]; Value s2_119464 = c[5]; 
return ({ const Value t292314 = p_119459; ({ const Value t292315[] = {x_119460, y_119461, Value(function(w22205, "", 1, {w_119462, h4_119463, s2_119464}, 2))}; invoke(t292314, NM(638), SITE(198183), t292315, uint32_t(3)); }); });
}
// back 185383
Value w22215(const Call& c) { (void)c;     Value p_119483 = c[0]; Value P15_119484 = c[1]; 
return ({ const Value t292363 = p_119483; ({ const Value t292364[] = {add(get(P15_119484, NM(61), SITE(198210)), Value(0.15)), Value(0.02), Value(function(w22216, "", 1, {}, 2))}; invoke(t292363, NM(638), SITE(198211), t292364, uint32_t(3)); }); });
}
// on12 185566
Value w22249(const Call& c) { (void)c;     Value t_119560 = c[0]; Value a2_119561 = c[1]; Value b_119562 = c[2]; 
return Value((less(t_119560, a2_119561, 3) && less(t_119560, b_119562, 0)));
}
// now 185878
Value w22288(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(219), SITE(198505));
}
// function 186305
Value w22351(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_119918 = num(c.fn->held_()[0]); const Value car3_119914 = c.fn->held_()[1]; const double door5_119920 = num(c.fn->held_()[2]); const bool sat_119921 = truthy(c.fn->held_()[3]); const Value c2_119910 = c.fn->held_()[4];  Value x_119922 = c[0]; Value k_119923 = c[1]; 
double f3_119924 = Jmax(1.0, (52.0 / num(k_119923))); double K2_119925 = (num(k_119923) * f3_119924);
(void)({ const Value t293367 = x_119922; ({ const Value t293368[] = {Value(0.0), Value(((-jolt_119918) * num(k_119923)))}; invoke(t293367, NM(187), SITE(198853), t293368, uint32_t(2)); }); });
(void)({ const Value t293369 = x_119922; ({ const Value t293370[] = {Value((1.0 / f3_119924)), Value((1.0 / f3_119924))}; invoke(t293369, NM(188), SITE(198854), t293370, uint32_t(2)); }); });
(void)({ const Value t293371 = car3_119914; ({ const Value t293372[] = {x_119922, made(SHAPE(2500), {Value(function(w22352, "X", 1, {Value(K2_119925)}, 2)), Value(0.0), Value(K2_119925), Value((60.0 * K2_119925)), Value((12.0 * K2_119925))}), made(SHAPE(3066), {({ const Value t293373[] = {Value(door5_119920)}; call(G.clamp60_6439, undefined, t293373, uint32_t(1)); }), Value(sat_119921), get(c2_119910, NM(220), SITE(198855))})}; invoke(t293371, NM(451), SITE(198856), t293372, uint32_t(3)); }); });
return undefined;
}
// turning 187004
Value w22444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_120243 = get(self, NM(174), SITE(199587));
return ({ const bool t294374 = (equal(get(self, NM(220), SITE(199588)), TX(3346)) && !truthy(get(self, NM(563), SITE(199589)))); !t294374 ? Value(t294374) : ({ const Value t294373 = ({ const Value t294371 = G.TRY2_6465; ({ const Value t294372[] = {Value(function(w22445, "", 1, {t_120243}, 2))}; invoke(t294371, NM(73), SITE(199590), t294372, uint32_t(1)); }); }); truthy(t294373) ? t294373 : Value(less(t_120243, Value(G.START5_6466), 3)); }); });
}
// goal 187060
Value w22449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294442 = self; needObject(t294442); Value w_120272 = get(t294442, NM(4), SITE(199687)); Value L5_120273 = get(t294442, NM(207), SITE(199688)); Value low9_120274 = get(t294442, NM(433), SITE(199689)); Value on14_120275 = get(t294442, NM(220), SITE(199690)); Value t_120276 = get(self, NM(174), SITE(199691)); Value P15_120278 = get(L5_120273, NM(2962), SITE(199692)); Value rest5_120279 = made(SHAPE(3069), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on14_120275)) {
return rest5_120279;
}
if (truthy(low9_120274)) {
return ({ Obj* t294443 = object(2); copyInto(t294443, rest5_120279); t294443->put(NM(125), Value(1.0)); Value{t294443}; });
}
if ((equal(on14_120275, TX(3345)) && less(t_120276, Value((G.RING2_6507 - 1.1)), 1))) {
{
if (less(t_120276, Value((num(get(G.END_6504, NM(2190), SITE(199693))) - 1.1)), 1)) {
return rest5_120279;
}
Value c2_120285 = get(L5_120273, NM(438), SITE(199694)); double s2_120286 = ({ double t294444 = (num(w_120272) * 0.6); (t294444 / num(get(c2_120285, NM(4), SITE(199695)))); });
Value g_120287 = ({ Value t294447 = ({ Value t294445 = get(c2_120285, NM(7), SITE(199696)); add(t294445, Value((num(get(c2_120285, NM(4), SITE(199697))) / 2.0))); }); Value t294448 = ({ Value t294446 = get(c2_120285, NM(8), SITE(199698)); add(t294446, Value((num(get(c2_120285, NM(4), SITE(199699))) * 0.71))); }); double t294449 = (num(w_120272) / 2.0); f22450(Value(s2_120286), t294447, t294448, t294449, (num(get(L5_120273, NM(807), SITE(199700))) * 0.53)); });
return ({ Obj* t294450 = object(3); copyInto(t294450, g_120287); t294450->put(NM(7), Value(({ Value t294451 = get(g_120287, NM(7), SITE(199701)); Jmax(num(t294451), (num(w_120272) - (num(w_120272) * s2_120286))); }))); t294450->put(NM(125), Value(1.0)); Value{t294450}; });
}
}
return ({ Obj* t294452 = object(2); copyInto(t294452, ({ Value t294455 = get(L5_120273, NM(2), SITE(199702)); Value t294456 = ({ Value t294453 = get(P15_120278, NM(7), SITE(199703)); add(t294453, Value((num(get(P15_120278, NM(4), SITE(199704))) / 2.0))); }); Value t294457 = ({ Value t294454 = get(P15_120278, NM(8), SITE(199705)); add(t294454, get(P15_120278, NM(140), SITE(199706))); }); double t294458 = (num(w_120272) / 2.0); f22450(t294455, t294456, t294457, t294458, (num(get(L5_120273, NM(807), SITE(199707))) - 16.0)); })); t294452->put(NM(125), Value(1.0)); Value{t294452}; });
}
// function 187572
Value w22507(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_120633 = c[0]; 
return ({ const Value t295319 = self; ({ const Value t295320[] = {p3_120633, Value(true)}; invoke(t295319, NM(717), SITE(200425), t295320, uint32_t(2)); }); });
}
// function 187584
Value w22511(const Call& c) { Globals& G = *now_; (void)c;   const Value b_120606 = c.fn->held_()[0]; const double h4_120602 = num(c.fn->held_()[1]); Box* z_120636 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_120600 = num(c.fn->held_()[3]);  Value p2_120638 = c[0]; 
Value u_120639 = ({ const Value t295336[] = {Value(0.052), Value((-0.098)), b_120606}; call(G.mix34_6496, undefined, t295336, uint32_t(3)); });
(void)({ const Value t295337 = p2_120638; ({ const Value t295338[] = {listed({listed({u_120639, Value((((-h4_120602) / 2.0) - 0.0015))}), listed({add(u_120639, Value(0.002)), Value((less(z_120636->v, Value((th2_120600 - 0.004)), 1) ? ((h4_120602 / 2.0) + 0.001) : ((-h4_120602) / 2.0)))})}), (less(z_120636->v, Value((th2_120600 - 0.004)), 1) ? TX(17723) : TX(17724)), Value(0.0062)}; invoke(t295337, NM(117), SITE(200433), t295338, uint32_t(3)); }); });
return undefined;
}
// function 188029
Value w22575(const Call& c) { (void)c;   const Value w_120847 = c.fn->held_()[0]; const Value h4_120848 = c.fn->held_()[1];  Value __120852 = c[0]; Value j_120853 = c[1]; 
return listed({Value(({ double t295877 = (num(w_120847) / 2.0); (t295877 - ((num(add(j_120853, Value(1.0))) * num(w_120847)) / 13.0)); })), Value(({ double t295878 = (-num(h4_120848)); (t295878 + (truthy(Jmod(num(j_120853), 2.0)) ? 0.004 : 0.0)); }))});
}
// back 189071
Value w22725(const Call& c) { Globals& G = *now_; (void)c;     Value p_121451 = c[0]; Value w_121452 = c[1]; Value h4_121453 = c[2]; 
return ({ const Value t297265[] = {p_121451, w_121452, Value(0.6), Value(2.1)}; call(G.counter_6595, undefined, t297265, uint32_t(4)); });
}
// draw 189887
Value w22862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(456), SITE(202059)))) {
(void)({ const Value t298351 = self; invoke(t298351, NM(4472), SITE(202060), nullptr, uint32_t(0)); });
}
Value E2_121813 = get(self, NM(679), SITE(202061)); Value x_121814 = get(self, NM(7), SITE(202062)); Value t_121815 = ({ const Value t298352 = self; invoke(t298352, NM(219), SITE(202063), nullptr, uint32_t(0)); }); Value p_121816 = ({ const Value t298353[] = {x_121814, get(self, NM(1424), SITE(202064))}; construct(G.Pen8_6565, t298353, uint32_t(2)); }); Value at19_121817 = Value(function(w22863, "at19", 1, {p_121816, self}, 2));
(void)({ const Value t298354 = x_121814; ({ const Value t298355[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t298354, NM(118), SITE(202065), t298355, uint32_t(6)); }); });
(void)({ const Value t298356 = x_121814; ({ const Value t298357[] = {get(self, NM(456), SITE(202066)), Value(0.0), Value(0.0)}; invoke(t298356, NM(47), SITE(202067), t298357, uint32_t(3)); }); });
(void)({ const Value t298358[] = {Value(function(w22864, "", 1, {E2_121813, t_121815}, 2))}; call(at19_121817, undefined, t298358, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(892), SITE(202068)), NM(1520), SITE(202069)), SITE(202070)))) {
(void)({ const Value t298359[] = {Value(function(w22865, "", 1, {self}, 2))}; call(at19_121817, undefined, t298359, uint32_t(1)); });
}
if (truthy(get(E2_121813, NM(967), SITE(202071)))) {
(void)({ const Value t298360 = self; ({ const Value t298361[] = {get(self, NM(189), SITE(202072)), ({ const Value t298362 = E2_121813; ({ const Value t298363[] = {t_121815}; invoke(t298362, NM(967), SITE(202073), t298363, uint32_t(1)); }); })}; invoke(t298360, NM(133), SITE(202074), t298361, uint32_t(2)); }); });
}
(void)({ const Value t298364 = TX(2070); set(x_121814, NM(468), t298364, SITE(202075)); t298364; });
(void)({ const Value t298365 = x_121814; ({ const Value t298366[] = {get(self, NM(189), SITE(202076)), Value(0.0), Value(0.0)}; invoke(t298365, NM(47), SITE(202077), t298366, uint32_t(3)); }); });
(void)({ const Value t298367 = TX(493); set(x_121814, NM(468), t298367, SITE(202078)); t298367; });
if (truthy(get(E2_121813, NM(159), SITE(202079)))) {
(void)({ const Value t298368[] = {Value(function(w22866, "", 1, {E2_121813, t_121815}, 2))}; call(at19_121817, undefined, t298368, uint32_t(1)); });
}
return undefined;
}
// function 190663
Value w22959(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122168 = c[0]; 
(void)({ const Value t299148 = p2_122168; ({ const Value t299149[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(18239), G.INK22_6622, Value(0.002), Value(0.0015)}; invoke(t299148, NM(61), SITE(202461), t299149, uint32_t(8)); }); });
{ double i_122169 = 0.0;
for (; (i_122169 < 11.0); (i_122169 = (i_122169 + 1.0))) {
(void)({ const Value t299151 = p2_122168; ({ const Value t299152[] = {Value((0.2 + (Jmod(i_122169, 4.0) * 0.031))), Value((0.112 - (double(i32((i_122169 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t299153 = listed({TX(17439), TX(18149), TX(18177), TX(17854)}); element(t299153, Jmod(i_122169, 4.0)); }), TX(18170), Value(0.0), Value(0.002)}; invoke(t299151, NM(61), SITE(202462), t299152, uint32_t(8)); }); });
} }
(void)({ const Value t299154 = p2_122168; ({ const Value t299155[] = {TX(18240), Value(0.1), Value(0.05), Value(0.024), TX(4133)}; invoke(t299154, NM(174), SITE(202463), t299155, uint32_t(5)); }); });
(void)({ const Value t299156[] = {p2_122168, Value(0.17), Value(0.14), TX(18148)}; call(G.magnet_6667, undefined, t299156, uint32_t(4)); });
return undefined;
}
// function 191695
Value w23141(const Call& c) { Globals& G = *now_; (void)c;     Value p_122649 = c[0]; Value w_122650 = c[1]; Value h4_122651 = c[2]; Value q3_122652 = c[3]; 
bool out10_122653 = less(({ Value t300564; t300564 = ({ const Value t300565 = get(q3_122652, NM(473), SITE(203075)); if (t300565.none()) goto L300563; get(t300565, NM(126), SITE(203076)); }); L300563: t300564; }), Value(20.0), 1);
(void)({ const Value t300566 = p_122649; ({ const Value t300567[] = {Value((-0.1)), Value((-0.1)), add(w_122650, Value(0.2)), add(h4_122651, Value(0.2)), TX(18490), Value(0.0)}; invoke(t300566, NM(61), SITE(203077), t300567, uint32_t(6)); }); });
(void)({ const Value t300568 = p_122649; ({ const Value t300569[] = {Value((-0.1)), Value((-0.1)), add(w_122650, Value(0.2)), Value((num(h4_122651) * 0.2)), ({ const Value t300570 = p_122649; ({ const Value t300571[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_122651) * 0.14)), listed({Value(0.0), TX(18491)}), listed({Value(1.0), TX(18492)})}; invoke(t300570, NM(127), SITE(203078), t300571, uint32_t(6)); }); }), Value(0.0)}; invoke(t300568, NM(61), SITE(203079), t300569, uint32_t(6)); }); });
(void)({ const Value t300572 = p_122649; ({ const Value t300573[] = {listed({listed({Value(0.06), Value((num(h4_122651) * 0.14))}), listed({Value(0.98), Value((num(h4_122651) * 0.14))}), listed({Value(0.98), Value((num(h4_122651) * 0.92))}), listed({Value(0.3), Value((num(h4_122651) * 0.92))})}), ({ const Value t300574 = p_122649; ({ const Value t300575[] = {Value(0.0), Value((num(h4_122651) * 0.14)), Value(0.6), h4_122651, listed({Value(0.0), TX(18493)}), listed({Value(0.6), TX(18494)}), listed({Value(1.0), TX(18495)})}; invoke(t300574, NM(127), SITE(203080), t300575, uint32_t(7)); }); }), G.INK22_6622, Value(0.008)}; invoke(t300572, NM(124), SITE(203081), t300573, uint32_t(4)); }); });
(void)({ const Value t300576 = p_122649; ({ const Value t300577[] = {listed({listed({Value(0.4), Value((num(h4_122651) * 0.16))}), listed({Value(0.55), Value((num(h4_122651) * 0.16))}), listed({Value(0.72), Value((num(h4_122651) * 0.9))}), listed({Value(0.57), Value((num(h4_122651) * 0.9))})}), TX(18496), Value(0.0)}; invoke(t300576, NM(124), SITE(203082), t300577, uint32_t(3)); }); });
(void)({ const Value t300578 = p_122649; ({ const Value t300579[] = {listed({listed({Value(0.0), Value((num(h4_122651) * 0.13))}), listed({Value(1.1), Value((num(h4_122651) * 0.13))}), listed({Value(1.1), Value((num(h4_122651) * 0.16))}), listed({Value(0.0), Value((num(h4_122651) * 0.16))})}), TX(5879), Value(0.0)}; invoke(t300578, NM(124), SITE(203083), t300579, uint32_t(3)); }); });
for (Walk t300580(listed({listed({Value(0.0), Value(0.92)}), listed({Value(0.004), Value(0.4)}), listed({Value((-0.003)), Value(0.3)})})); t300580.next();) { const Value t300581 = listOf(t300580.now()); Value d_122654 = element(t300581, 0.0); Value al_122655 = element(t300581, 1.0);
(void)({ const Value t300582 = p_122649; ({ const Value t300583[] = {TX(18198), add(Value(0.56), d_122654), add(Value(((num(h4_122651) * 0.5) - 0.06)), d_122654), Value(0.25), glue({TX(18497), al_122655, TX(22)}), TX(11), Value(500.0)}; invoke(t300582, NM(174), SITE(203084), t300583, uint32_t(7)); }); });
}
{ double i_122656 = 0.0;
for (; (i_122656 < 70.0); (i_122656 = (i_122656 + 1.0))) {
(void)({ const Value t300585 = p_122649; ({ const Value t300586[] = {Value((0.36 + (0.42 * num(({ const Value t300587[] = {Value(i_122656), Value(1.0)}; call(G.hash_268, undefined, t300587, uint32_t(2)); }))))), Value(({ double t300589 = ((num(h4_122651) * 0.5) - 0.08); (t300589 + (0.22 * num(({ const Value t300588[] = {Value(i_122656), Value(2.0)}; call(G.hash_268, undefined, t300588, uint32_t(2)); })))); })), Value(0.006), Value(0.004), TX(18498), Value(0.0)}; invoke(t300585, NM(61), SITE(203085), t300586, uint32_t(6)); }); });
} }
{ double i_122657 = 0.0;
for (; (i_122657 < 14.0); (i_122657 = (i_122657 + 1.0))) {
(void)({ const Value t300591 = p_122649; ({ const Value t300592[] = {Value((0.38 + (0.36 * num(({ const Value t300593[] = {Value(i_122657), Value(7.0)}; call(G.hash_268, undefined, t300593, uint32_t(2)); }))))), Value(({ double t300595 = ((num(h4_122651) * 0.5) - 0.08); (t300595 - (0.08 * num(({ const Value t300594[] = {Value(i_122657), Value(8.0)}; call(G.hash_268, undefined, t300594, uint32_t(2)); })))); })), Value(0.0022), TX(18499), Value(0.0)}; invoke(t300591, NM(171), SITE(203086), t300592, uint32_t(5)); }); });
} }
if (out10_122653) {
{
(void)({ const Value t300596 = p_122649; ({ const Value t300597[] = {Value(0.72), Value((num(h4_122651) * 0.02)), Value(0.16), Value(0.05), TX(1867), G.INK22_6622, Value(0.02)}; invoke(t300596, NM(61), SITE(203087), t300597, uint32_t(7)); }); });
(void)({ const Value t300598 = p_122649; ({ const Value t300599[] = {Value(0.8), Value(((num(h4_122651) * 0.02) + 0.025)), Value(0.014), TX(5879)}; invoke(t300598, NM(171), SITE(203088), t300599, uint32_t(4)); }); });
}
}
return undefined;
}
// what 191785
Value w23158(const Call& c) { (void)c;     Value p2_122707 = c[0]; Value h4_122708 = c[1]; 
return ({ const Value t300739 = p2_122707; ({ const Value t300740[] = {add(element(h4_122708, 0.0), Value(0.1)), Value((num(element(h4_122708, 1.0)) - 0.09)), Value(function(w23159, "", 1, {}, 2))}; invoke(t300739, NM(638), SITE(203155), t300740, uint32_t(3)); }); });
}
// function 192783
Value w23341(const Call& c) { (void)c;   const Value sim_123235 = c.fn->held_()[0];  Value c2_123237 = c[0]; 
return Value(({ Value t302192 = get(c2_123237, NM(532), SITE(204190)); equal(t302192, get(sim_123235, NM(532), SITE(204191))); }));
}
// alps 193067
Value w23396(const Call& c) { Globals& G = *now_; (void)c;     Value p_123487 = c[0]; 
(void)({ const Value t302772 = p_123487; ({ const Value t302773[] = {Value(0.0), Value(0.1), Value(0.2), Value(0.1), TX(18834), G.INK23_6705, Value(0.008)}; invoke(t302772, NM(472), SITE(204625), t302773, uint32_t(7)); }); });
(void)({ const Value t302774 = p_123487; ({ const Value t302775[] = {Value((-0.2)), Value(0.02), Value(0.4), Value(0.09), TX(18835), Value(0.0)}; invoke(t302774, NM(61), SITE(204626), t302775, uint32_t(6)); }); });
(void)({ const Value t302776 = p_123487; ({ const Value t302777[] = {Value(0.0), Value(0.02), Value(0.2), Value(0.035), TX(17002), Value(0.0)}; invoke(t302776, NM(472), SITE(204627), t302777, uint32_t(6)); }); });
(void)({ const Value t302778 = p_123487; ({ const Value t302779[] = {TX(18836), Value(0.0), Value(0.04), Value(0.08), TX(18837)}; invoke(t302778, NM(174), SITE(204628), t302779, uint32_t(5)); }); });
return undefined;
}
// cone5 193112
Value w23406(const Call& c) { (void)c;     Value p_123513 = c[0]; Value a2_123514 = c[1]; Value t302829 = c[2]; if (t302829.undef()) t302829 = Value(0.0); Value y_123515 = t302829; Value t302830 = c[3]; if (t302830.undef()) t302830 = Value(1.0); Value s2_123516 = t302830; 
return ({ const Value t302831 = p_123513; ({ const Value t302832[] = {a2_123514, y_123515, Value(function(w23407, "", 1, {}, 2)), Value(0.0), s2_123516}; invoke(t302831, NM(638), SITE(204650), t302832, uint32_t(5)); }); });
}
// easel 193123
Value w23409(const Call& c) { Globals& G = *now_; (void)c;     Value p_123526 = c[0]; Value a2_123527 = c[1]; Value l_123528 = c[2]; Value t_123529 = c[3]; 
(void)({ const Value t302856 = p_123526; ({ const Value t302857[] = {listed({listed({Value((num(a2_123527) - 0.62)), Value(0.0)}), listed({Value((num(a2_123527) - 0.3)), Value(1.9)})}), TX(17883), Value(0.05)}; invoke(t302856, NM(496), SITE(204658), t302857, uint32_t(3)); }); });
(void)({ const Value t302858 = p_123526; ({ const Value t302859[] = {listed({listed({add(a2_123527, Value(0.62)), Value(0.0)}), listed({add(a2_123527, Value(0.3)), Value(1.9)})}), TX(17883), Value(0.05)}; invoke(t302858, NM(496), SITE(204659), t302859, uint32_t(3)); }); });
(void)({ const Value t302860 = p_123526; ({ const Value t302861[] = {Value((num(a2_123527) - 0.82)), Value(0.62), Value(1.64), Value(1.14), TX(18142), G.INK23_6705, Value(0.02)}; invoke(t302860, NM(61), SITE(204660), t302861, uint32_t(7)); }); });
(void)({ const Value t302862 = p_123526; ({ const Value t302863[] = {Value((num(a2_123527) - 0.82)), Value(0.62), Value(1.64), Value(1.14), Value(0.0), TX(17883), Value(0.0), Value(0.04)}; invoke(t302862, NM(61), SITE(204661), t302863, uint32_t(8)); }); });
if (!truthy(({ Value t302865; t302865 = ({ const Value t302866 = l_123528; if (t302866.none()) goto L302864; lengthOf(t302866, SITE(204662)); }); L302864: t302865; }))) {
return undefined;
}
double n3_123530 = Jmax(2.0, std::ceil((num(lengthOf(l_123528, SITE(204663))) * num(t_123529)))); Value P15_123531 = ({ const Value t302869 = ({ const Value t302867 = l_123528; ({ const Value t302868[] = {Value(0.0), Value(n3_123530)}; invoke(t302867, NM(74), SITE(204664), t302868, uint32_t(2)); }); }); ({ const Value t302870[] = {Value(function(w23410, "", 1, {a2_123527}, 2))}; invoke(t302869, NM(16), SITE(204665), t302870, uint32_t(1)); }); });
(void)({ const Value t302871 = p_123526; ({ const Value t302872[] = {P15_123531, TX(18789), Value(0.05)}; invoke(t302871, NM(117), SITE(204666), t302872, uint32_t(3)); }); });
(void)({ const Value t302873 = p_123526; ({ const Value t302874[] = {element(element(P15_123531, 0.0), 0.0), element(element(P15_123531, 0.0), 1.0), Value(0.05), TX(18142), TX(18850), Value(0.025)}; invoke(t302873, NM(171), SITE(204667), t302874, uint32_t(6)); }); });
if (less(t_123529, Value(1.0), 3)) {
{
Value z_123534 = ({ const Value t302875 = P15_123531; ({ const Value t302876[] = {Value((-1.0))}; invoke(t302875, NM(81), SITE(204668), t302876, uint32_t(1)); }); });
(void)({ const Value t302877 = p_123526; ({ const Value t302878[] = {listed({listed({element(z_123534, 0.0), element(z_123534, 1.0)}), listed({element(z_123534, 0.0), add(element(z_123534, 1.0), Value(0.24))})}), TX(18850), Value(0.018)}; invoke(t302877, NM(117), SITE(204669), t302878, uint32_t(3)); }); });
{ double i_123535 = 0.0;
for (; (i_123535 < 6.0); (i_123535 = (i_123535 + 1.0))) {
(void)({ const Value t302880 = p_123526; ({ const Value t302881[] = {({ Value t302882 = element(z_123534, 0.0); add(t302882, Value((Jmod(i_123535, 3.0) * 0.05))); }), ({ Value t302883 = add(element(z_123534, 1.0), Value(0.14)); add(t302883, Value((double(i32((i_123535 / 3.0)) | i32(0.0)) * 0.05))); }), Value(0.05), Value(0.05), (truthy(Jmod(i_123535, 2.0)) ? TX(18850) : TX(6411)), Value(0.0)}; invoke(t302880, NM(61), SITE(204670), t302881, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 193840
Value w23548(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t303876; t303876 = ({ const Value t303877 = get(self, NM(3876), SITE(205410)); const Value t303878 = get(t303877, NM(4497), SITE(205411)); if (t303878.none()) goto L303875; ({ const Value t303879[] = {Value(false)}; call(t303878, t303877, t303879, uint32_t(1)); }); }); L303875: t303876; });
}
// frame 194046
Value w23568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_123885 = c[0]; 
if (truthy(get(get(self, NM(547), SITE(205648)), NM(1167), SITE(205649)))) {
return undefined;
}
if (truthy(get(get(self, NM(744), SITE(205650)), NM(220), SITE(205651)))) {
(void)({ const Value t304050 = get(self, NM(744), SITE(205652)); ({ const Value t304051[] = {dt_123885}; invoke(t304050, NM(386), SITE(205653), t304051, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2251), SITE(205654)), NM(220), SITE(205655)))) {
(void)({ const Value t304052 = get(self, NM(2251), SITE(205656)); ({ const Value t304053[] = {dt_123885}; invoke(t304052, NM(386), SITE(205657), t304053, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(103), SITE(205658)))) {
(void)({ const Value t304054 = get(self, NM(4494), SITE(205659)); ({ const Value t304055[] = {dt_123885}; invoke(t304054, NM(386), SITE(205660), t304055, uint32_t(1)); }); });
} else {
{
(void)({ const Value t304056 = get(self, NM(1899), SITE(205661)); ({ const Value t304057[] = {dt_123885}; invoke(t304056, NM(386), SITE(205662), t304057, uint32_t(1)); }); });
(void)({ const Value t304058 = get(self, NM(101), SITE(205663)); ({ const Value t304059[] = {dt_123885}; invoke(t304058, NM(386), SITE(205664), t304059, uint32_t(1)); }); });
if (truthy(({ const Value t304060 = get(get(self, NM(1899), SITE(205665)), NM(1141), SITE(205666)); !truthy(t304060) ? t304060 : get(get(get(self, NM(1899), SITE(205667)), NM(488), SITE(205668)), NM(2017), SITE(205669)); }))) {
(void)({ const Value t304061 = get(self, NM(219), SITE(205670)); invoke(t304061, NM(737), SITE(205671), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t304062 = get(self, NM(219), SITE(205672)); ({ const Value t304063[] = {dt_123885}; invoke(t304062, NM(386), SITE(205673), t304063, uint32_t(1)); }); });
}
(void)({ const Value t304064 = get(self, NM(778), SITE(205674)); ({ const Value t304065[] = {dt_123885}; invoke(t304064, NM(386), SITE(205675), t304065, uint32_t(1)); }); });
(void)({ const Value t304066 = get(self, NM(2251), SITE(205676)); ({ const Value t304067[] = {dt_123885}; invoke(t304066, NM(386), SITE(205677), t304067, uint32_t(1)); }); });
(void)({ const Value t304068 = get(self, NM(606), SITE(205678)); ({ const Value t304069[] = {dt_123885}; invoke(t304068, NM(386), SITE(205679), t304069, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 194075
Value w23576(const Call& c) { (void)c;   const Value e_123894 = c.fn->held_()[0];  Value c2_123906 = c[0]; 
return Value(({ Value t304141 = get(c2_123906, NM(80), SITE(205766)); equal(t304141, get(get(e_123894, NM(127), SITE(205767)), NM(1146), SITE(205768))); }));
}
// info 194143
Value w23615(const Call& c) { (void)c;   const Value all6_123988 = c.fn->held_()[0];  Value i_123992 = c[0]; 
return ({ const Value t304362 = all6_123988; ({ const Value t304363[] = {Value(function(w23616, "", 1, {i_123992}, 2))}; invoke(t304362, NM(208), SITE(205970), t304363, uint32_t(1)); }); });
}
// function 194295
Value w23700(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_124173 = c[0]; 
return ({ const Value t304960 = self; ({ const Value t304961[] = {g_124173}; invoke(t304960, NM(488), SITE(206587), t304961, uint32_t(1)); }); });
}
// function 194402
Value w23731(const Call& c) { (void)c;     const Value t305238 = listOf(c[0]); Value w_124241 = element(t305238, 0.0); 
return w_124241;
}
// f2 194907
Value w23787(const Call& c) { (void)c;     Value v_124315 = c[0]; Value t305483 = c[1]; if (t305483.undef()) t305483 = Value(3.0); Value d_124316 = t305483; 
return (looseEqual(v_124315, null) ? TX(2) : ({ const Value t305484 = v_124315; ({ const Value t305485[] = {d_124316}; invoke(t305484, NM(437), SITE(207103), t305485, uint32_t(1)); }); }));
}
// foot7 195532
Value w23832(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t306031 = G.S43_6810; ({ const double t306030 = ({ double t306027 = G.byUp_6899; double t306028 = G.byDown_6900; Value t306029 = G.byPad_6901; Jmax(Jmax(Jmax(t306027, t306028), num(t306029)), G.byKey2_6902); }); set(t306031, NM(2152), Value(t306030), SITE(207611)); t306030; }); });
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 196022
Value w23929(const Call& c) { Globals& G = *now_; (void)c;   const Value e_124472 = c.fn->held_()[0];   
return ({ const Value t306459[] = {e_124472}; call(G.atLine_6997, undefined, t306459, uint32_t(1)); });
}
// no3D 196031
Value w23932(const Call& c) { Globals& G = *now_; (void)c;     Value why_124474 = c[0]; Value out10_124475 = c[1]; 
if ((!truthy(call(G.early2_7155, undefined, nullptr, uint32_t(0))) && !truthy(out10_124475))) {
{
if ((({ Value t306465 = ({ const Value t306464 = global(NM(218), SITE(208004)); invoke(t306464, NM(219), SITE(208005), nullptr, uint32_t(0)); }); (num(t306465) - num(G.anewAt_6999)); }) > 2000.0)) {
{
(void)(G.anewAt_6999 = ({ const Value t306466 = global(NM(218), SITE(208006)); invoke(t306466, NM(219), SITE(208007), nullptr, uint32_t(0)); }));
(void)({ const Value t306467 = G.tour_7129; invoke(t306467, NM(2605), SITE(208008), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value words2_124476 = (equal(why_124474, G.CANNOT_255) ? TX(19286) : TX(19287));
(void)({ const Value t306468 = G.tour_7129; invoke(t306468, NM(2605), SITE(208009), nullptr, uint32_t(0)); });
if (truthy(({ Value t306470; t306470 = ({ const Value t306471 = get(G.S43_6810, NM(654), SITE(208010)); if (t306471.none()) goto L306469; get(t306471, NM(762), SITE(208011)); }); L306469: t306470; }))) {
{
(void)({ const Value t306472 = words2_124476; set(G.Runs_6035, NM(1642), t306472, SITE(208012)); t306472; });
(void)f6879(TX(5101), Value(true));
}
} else {
{
(void)f6893();
(void)({ const Value t306473 = TX(3356); set(G.pick6_7139, NM(603), t306473, SITE(208013)); t306473; });
(void)f6871(TX(3027), undefined);
(void)({ const Value t306474[] = {words2_124476, TX(5299), Value(6000.0)}; call(G.say4_8515, undefined, t306474, uint32_t(3)); });
}
}
return undefined;
}
// function 196391
Value w23962(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t306659 = ({ const Value t306658 = ({ const Value t306657 = ({ const bool t306656 = !truthy(G.hello_7031); !t306656 ? Value(t306656) : get(get(G.S43_6810, NM(2577), SITE(208212)), NM(1237), SITE(208213)); }); !truthy(t306657) ? t306657 : Value(!truthy(get(G.tilt_7032, NM(220), SITE(208214)))); }); !truthy(t306658) ? t306658 : Value(!equal(get(G.tilt_7032, NM(754), SITE(208215)), TX(3059))); }); !truthy(t306659) ? t306659 : Value(!equal(get(G.tilt_7032, NM(754), SITE(208216)), TX(305))); }))) {
(void)call(G.tiltNow_7035, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 196591
Value w24064(const Call& c) { Globals& G = *now_; (void)c;     Value e_124687 = c[0]; 
(void)(G.tagged_7095 = null);
Value b_124688 = ({ Value t307285; t307285 = ({ const Value t307286 = get(e_124687, NM(3895), SITE(208742)); const Value t307287 = get(t307286, NM(2615), SITE(208743)); if (t307287.none()) goto L307284; ({ const Value t307288[] = {TX(19255)}; call(t307287, t307286, t307288, uint32_t(1)); }); }); L307284: t307285; });
(void)call(G.untag_7097, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t307289 = b_124688; !truthy(t307289) ? t307289 : Value(!G.passing_6881); }))) {
(void)(G.tagT_7094 = ({ const Value t307290[] = {Value(function(w24065, "", 0, {b_124688, e_124687}, 2)), Value(380.0)}; call(global(NM(223), SITE(208744)), undefined, t307290, uint32_t(2)); }));
}
return undefined;
}
// sky 196683
Value w24086(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307386 = G.SKYPAGE_7106; ({ const Value t307387[] = {Value(function(w24087, "", 1, {}, 2))}; invoke(t307386, NM(529), SITE(208804), t307387, uint32_t(1)); }); });
}
// tel 197312
Value w24164(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host4_6791, NM(219), SITE(209264));
}
// seen3 197489
Value w24211(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_124834 = ({ const Value t308080 = G.tour_7129; invoke(t308080, NM(1721), SITE(209439), nullptr, uint32_t(0)); });
return Value((((((!truthy(get(global(NM(5), SITE(209440)), NM(1167), SITE(209441))) && !truthy(G.sheet9_7036)) && !truthy(G.hello_7031)) && equal(get(G.S43_6810, NM(545), SITE(209442)), TX(3063))) && !!truthy(({ Value t308082; t308082 = ({ const Value t308083 = q2_124834; if (t308083.none()) goto L308081; get(t308083, NM(220), SITE(209443)); }); L308081: t308082; }))) && !less(({ Value t308085; t308085 = ({ const Value t308086 = get(G.tour_7129, NM(1078), SITE(209444)); if (t308086.none()) goto L308084; get(t308086, NM(152), SITE(209445)); }); L308084: t308085; }), Value(0.05), 1)));
}
// function 197761
Value w24246(const Call& c) { (void)c;     Value e_124885 = c[0]; 
return ({ const Value t308339 = e_124885; ({ const Value t308340[] = {TX(19815)}; invoke(t308339, NM(2579), SITE(209621), t308340, uint32_t(1)); }); });
}
// function 198144
Value w24321(const Call& c) { Globals& G = *now_; (void)c;     Value v_124946 = c[0]; Value ix_124947 = c[1]; Value nr_124948 = c[2]; 
if ((Jmod(num(nr_124948), 2.0) == 0.0)) {
(void)({ const Value t308646 = G.traces2_6799; ({ const Value t308647[] = {v_124946, ix_124947, Value(equal(get(G.S43_6810, NM(1230), SITE(209800)), TX(2387)))}; invoke(t308646, NM(2), SITE(209801), t308647, uint32_t(3)); }); });
}
Value t_124949 = element(v_124946, get(ix_124947, NM(174), SITE(209802))); Value k_124950 = element(v_124946, get(ix_124947, NM(1992), SITE(209803))); double goal_124951 = (less(get(G.U_21, NM(152), SITE(209804)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_124949, get(G.trip3_7216, NM(174), SITE(209805)), 0)) {
(void)({ const double t308648 = 0.0; set(G.trip3_7216, NM(1246), Value(t308648), SITE(209806)); t308648; });
}
if (less(k_124950, Value(1.0), 0)) {
{
(void)({ const double t308649 = 0.0; set(G.trip3_7216, NM(1246), Value(t308649), SITE(209807)); t308649; });
(void)({ const double t308650 = 0.0; set(G.trip3_7216, NM(13), Value(t308650), SITE(209808)); t308650; });
}
} else {
{
if (!truthy(get(G.trip3_7216, NM(1246), SITE(209809)))) {
{
(void)({ const Value t308651 = t_124949; set(G.trip3_7216, NM(1246), t308651, SITE(209810)); t308651; });
(void)({ const Value t308652 = null; set(G.trip3_7216, NM(219), t308652, SITE(209811)); t308652; });
}
}
if ((looseEqual(get(G.trip3_7216, NM(219), SITE(209812)), null) && less(k_124950, Value(goal_124951), 3))) {
(void)({ Value t308658 = G.trip3_7216; ({ const double t308657 = ({ Value t308656 = (less(get(G.trip3_7216, NM(152), SITE(209817)), Value(goal_124951), 0) ? ({ Value t308655 = get(G.trip3_7216, NM(174), SITE(209813)); add(t308655, Value(({ double t308654 = ({ double t308653 = (num(t_124949) - num(get(G.trip3_7216, NM(174), SITE(209814)))); (t308653 * (goal_124951 - num(get(G.trip3_7216, NM(152), SITE(209815))))); }); (t308654 / Jmax(0.001, (num(k_124950) - num(get(G.trip3_7216, NM(152), SITE(209816)))))); }))); }) : t_124949); (num(t308656) - num(get(G.trip3_7216, NM(1246), SITE(209818)))); }); set(t308658, NM(219), Value(t308657), SITE(209819)); t308657; }); });
}
(void)({ Value t308660 = G.trip3_7216; ({ const double t308659 = Jmax(num(get(G.trip3_7216, NM(13), SITE(209820))), num(k_124950)); set(t308660, NM(13), Value(t308659), SITE(209821)); t308659; }); });
}
}
(void)({ const Value t308661 = t_124949; set(G.trip3_7216, NM(174), t308661, SITE(209822)); t308661; });
(void)({ const Value t308662 = k_124950; set(G.trip3_7216, NM(152), t308662, SITE(209823)); t308662; });
return undefined;
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)f14, "leafwork.js:26 make"},
{(const void*)w31, "leafwork.js:53 function"},
{(const void*)f84, "traffic.js:20 round2"},
{(const void*)w98, "traffic.js:34 bump"},
{(const void*)f135, "traffic.js:447 longnose"},
{(const void*)w155, "carlines.js:78 function"},
{(const void*)f220, "dusk.js:43 shade2"},
{(const void*)w300, "carart.js:1466 function"},
{(const void*)f332, "carart.js:1576 ring7"},
{(const void*)f497, "germanyview.js:113 has10"},
{(const void*)f524, "peoples.js:72 wear3"},
{(const void*)f542, "alpsview.js:26 church"},
{(const void*)f549, "alpsview.js:115 crest3"},
{(const void*)w593, "germanyland.js:128 function"},
{(const void*)f640, "road.js:122 place9"},
{(const void*)w648, "road.js:129 function"},
{(const void*)w677, "road.js:161 function"},
{(const void*)w696, "road.js:23 function"},
{(const void*)f728, "road.js:50 moved2"},
{(const void*)f934, "massif.js:18 skyline"},
{(const void*)w965, "figure.js:156 function"},
{(const void*)w1057, "figure.js:212 tray"},
{(const void*)w1060, "figure.js:213 accordion"},
{(const void*)w1069, "figure.js:214 probe"},
{(const void*)f1249, "roadstop.js:29 at19"},
{(const void*)f1292, "restplace.js:26 run9"},
{(const void*)g1430, "stationlocal.js:109 function"}, {(const void*)w1430, "stationlocal.js:109 function"},
{(const void*)w1483, "stationlocal.js:134 function"},
{(const void*)g1548, "stationwild.js:17 function"}, {(const void*)w1548, "stationwild.js:17 function"},
{(const void*)g1575, "stationwild.js:25 function"}, {(const void*)w1575, "stationwild.js:25 function"},
{(const void*)g1624, "stationwild.js:50 function"}, {(const void*)w1624, "stationwild.js:50 function"},
{(const void*)w1644, "stationwild.js:56 function"},
{(const void*)w1678, "stationwild.js:64 function"},
{(const void*)f1771, "stationmoonrest.js:13 O2"},
{(const void*)g1979, "cloudpaint.js:58 box11"}, {(const void*)w1979, "cloudpaint.js:58 box11"},
{(const void*)f2095, "roadcut.js:22 Yb"},
{(const void*)w2100, "roadcut.js:33 function"},
{(const void*)f2170, "roadpaint.js:59 ink2"},
{(const void*)f2379, "roadview.js:493 homes"},
{(const void*)f2404, "roadview.js:537 grow3"}, {(const void*)w2404, "roadview.js:537 grow3"},
{(const void*)f2473, "roadview.js:657 dim22"},
{(const void*)f2497, "roadview.js:733 at19"},
{(const void*)f2510, "roadview.js:747 high4"},
{(const void*)w2538, "roadview.js:792 function"},
{(const void*)f2588, "roadview.js:896 course2"},
{(const void*)f2596, "roadview.js:197 fan2"},
{(const void*)f2602, "roadview.js:204 unlit2"},
{(const void*)w2717, "roadview.js:916 function"},
{(const void*)w2740, "roadview.js:957 function"},
{(const void*)w2752, "alpsvillage.js:35 function"},
{(const void*)f2878, "nevadaland.js:89 roof6"},
{(const void*)w2896, "nevadaland.js:128 function"},
{(const void*)f3189, "asiaplaces.js:56 h4"},
{(const void*)w3223, "asiaplaces.js:131 function"},
{(const void*)f3237, "africaplaces.js:41 R6"},
{(const void*)f3263, "africaplaces.js:97 shops"},
{(const void*)w3272, "africaplaces.js:113 X"},
{(const void*)f3297, "floridaview.js:91 done2"},
{(const void*)f3300, "floridaview.js:99 r4"},
{(const void*)f3311, "floridaview.js:218 airboat"},
{(const void*)f3319, "floridaview.js:314 fronts11"}, {(const void*)w3319, "floridaview.js:314 fronts11"},
{(const void*)w3335, "floridaview.js:341 function"},
{(const void*)f3346, "floridaplaces.js:61 stream3"},
{(const void*)w3372, "floridaplaces.js:118 function"},
{(const void*)f3448, "mooncity.js:39 columns"},
{(const void*)f3453, "mooncity.js:45 x"},
{(const void*)f3478, "mooncity.js:93 street4"},
{(const void*)f3567, "mooncity.js:180 r4"},
{(const void*)f3573, "mooncity.js:185 y"},
{(const void*)w3595, "mooncity.js:211 function"},
{(const void*)w3612, "mooncity.js:231 function"},
{(const void*)w3710, "moonrest.js:31 function"},
{(const void*)f3715, "dreamview.js:16 suit"},
{(const void*)f3793, "japankit.js:169 woods3"},
{(const void*)w3843, "japantokyo.js:97 function"},
{(const void*)w3855, "japantokyo.js:131 function"},
{(const void*)f3856, "japantokyo.js:135 flats_"}, {(const void*)w3856, "japantokyo.js:135 flats_"},
{(const void*)f3954, "japantowns.js:32 r4"},
{(const void*)f4030, "japanroad.js:34 H7"},
{(const void*)w4032, "japanroad.js:35 function"},
{(const void*)f4044, "stamps.js:64 bounds"},
{(const void*)w4046, "stamps.js:68 function"},
{(const void*)w4181, "earth.js:84 function"},
{(const void*)f4288, "sown.js:18 m3"},
{(const void*)f4336, "shuto.js:5 shuto"},
{(const void*)f4338, "shuto.js:7 edge8"},
{(const void*)f4409, "borewall.js:29 hoop"},
{(const void*)w4460, "sites.js:313 function"},
{(const void*)f4498, "mend.js:11 mend"},
{(const void*)f4761, "houses.js:41 land3"},
{(const void*)w4830, "meet.js:10 lanesEach"},
{(const void*)w4864, "meet.js:56 function"},
{(const void*)f4891, "meet.js:120 at19"},
{(const void*)f4941, "tokyo.js:15 state4"},
{(const void*)f5028, "skin.js:18 full"},
{(const void*)w5040, "skin.js:26 function"},
{(const void*)f5082, "solid.js:23 plain10"},
{(const void*)f5101, "solid.js:44 up6"},
{(const void*)w5129, "solid.js:65 function"},
{(const void*)f5172, "solid.js:82 d"},
{(const void*)w5189, "solid.js:88 function"},
{(const void*)f5257, "solid.js:154 up6"},
{(const void*)w5415, "garage.js:12 function"},
{(const void*)w5425, "ground.js:34 function"},
{(const void*)w5431, "rival.js:13 function"},
{(const void*)f5479, "board.js:18 can5"},
{(const void*)w5557, "builder.js:28 function"},
{(const void*)f5688, "story.js:572 bark2"}, {(const void*)w5688, "story.js:572 bark2"},
{(const void*)f5704, "story.js:549 text2"}, {(const void*)w5704, "story.js:549 text2"},
{(const void*)f5850, "career.js:449 driveOffers"},
{(const void*)w5880, "career.js:695 function"},
{(const void*)f5924, "career.js:800 crash"},
{(const void*)w5956, "career.js:892 work"},
{(const void*)w6006, "career.js:947 function"},
{(const void*)w6010, "career.js:960 function"},
{(const void*)f6119, "shopunder.js:11 lying3"},
{(const void*)f6120, "shopunder.js:15 down3"},
{(const void*)w6133, "shopunder.js:33 view"},
{(const void*)w6164, "shopollie.js:62 function"},
{(const void*)f6169, "shopollie.js:64 hang3"},
{(const void*)w6187, "shopollie.js:72 function"},
{(const void*)f6279, "shophome.js:41 still11"}, {(const void*)w6279, "shophome.js:41 still11"},
{(const void*)w6344, "shophome.js:115 function"},
{(const void*)w6362, "shopshed.js:119 shedV10"},
{(const void*)f6449, "shopshed.js:229 leaves4"}, {(const void*)w6449, "shopshed.js:229 leaves4"},
{(const void*)f6491, "shopshed.js:268 push"},
{(const void*)w6716, "shopdeal.js:113 function"},
{(const void*)f6721, "shopbig.js:12 start2"},
{(const void*)w6892, "main.js:566 function"},
{(const void*)w7012, "draw.js:124 function"},
{(const void*)w7064, "draw.js:238 figure"},
{(const void*)w7093, "draw.js:265 function"},
{(const void*)w7113, "draw.js:295 function"},
{(const void*)w7125, "draw.js:318 clear"},
{(const void*)w7152, "draw.js:365 function"},
{(const void*)w7190, "dials2.js:57 live"},
{(const void*)w7258, "dials2.js:244 max"},
{(const void*)w7268, "dials2.js:269 back"},
{(const void*)w7302, "dials2.js:353 live"},
{(const void*)w7362, "dials.js:24 pump"},
{(const void*)w7461, "dials.js:179 live"},
{(const void*)w7475, "dials.js:211 pos"},
{(const void*)w7522, "dials.js:335 back"},
{(const void*)w7585, "dials.js:422 live"},
{(const void*)w7670, "clocks.js:6 mix2"},
{(const void*)w7753, "clocks.js:227 function"},
{(const void*)w7755, "clocks.js:232 set"},
{(const void*)w7820, "report.js:17 function"},
{(const void*)w8173, "traffic.js:216 lid"},
{(const void*)w8240, "traffic.js:316 function"},
{(const void*)w8295, "traffic.js:429 first"},
{(const void*)w8317, "traffic.js:469 first"},
{(const void*)w8338, "traffic.js:500 first"},
{(const void*)w8349, "traffic.js:511 function"},
{(const void*)w8490, "eight.js:252 front"},
{(const void*)w8565, "bones.js:8 armTo"},
{(const void*)w8570, "bones.js:20 HAND"},
{(const void*)w8572, "bones.js:22 SHAFT"},
{(const void*)w8634, "carpipes.js:18 nums"},
{(const void*)w8651, "carart.js:1444 tinted"},
{(const void*)w8726, "young.js:22 dress2"},
{(const void*)w8841, "bikes.js:436 front"},
{(const void*)w8869, "street.js:89 bonnet"},
{(const void*)w8921, "icons.js:3 seg"},
{(const void*)w8935, "icons.js:15 side3"},
{(const void*)w8982, "icons.js:498 dash"},
{(const void*)w9032, "cars3.js:168 rear"},
{(const void*)w9095, "cars2.js:308 bonnet"},
{(const void*)w9190, "hoods.js:84 draw"},
{(const void*)w9255, "room.js:50 base11"},
{(const void*)w9309, "eight.js:73 door"},
{(const void*)w9330, "icons.js:42 door"},
{(const void*)w9347, "cars2.js:21 door"},
{(const void*)w9351, "cars2.js:40 function"},
{(const void*)w9355, "cars2.js:63 door"},
{(const void*)w9376, "many.js:4 words"},
{(const void*)w9441, "form.js:46 fillRect"},
{(const void*)w9464, "water.js:83 at"},
{(const void*)w9582, "germanydom.js:45 has"},
{(const void*)w9681, "pumproofs.js:40 topSide"},
{(const void*)w9689, "pumproofs.js:56 edged"},
{(const void*)f9696, "pumproofs.js:68 rim4"},
{(const void*)f9748, "germanystation.js:100 board10"},
{(const void*)f9807, "alpsview.js:79 P15"},
{(const void*)w9946, "germanysights.js:133 logistics"},
{(const void*)w10024, "germanyland.js:77 panes2"},
{(const void*)w10142, "germanylittles.js:111 breakdown"},
{(const void*)w10239, "roadside.js:71 kerb"},
{(const void*)w10374, "meadow.js:26 tinged"},
{(const void*)w10411, "roadfine.js:74 function"},
{(const void*)w10513, "roadfast.js:62 function"},
{(const void*)w10565, "roadyard.js:86 function"},
{(const void*)w10617, "roadsolid.js:35 constructor"},
{(const void*)f10665, "roadroom.js:68 at19"},
{(const void*)w10734, "roadround.js:8 fresh"},
{(const void*)w11233, "stationkinds.js:34 function"},
{(const void*)f11239, "stationkinds.js:57 v"},
{(const void*)w11314, "roadstop.js:140 function"},
{(const void*)w11523, "stationlife.js:46 moved"},
{(const void*)g11557, "stationlife.js:102 all"}, {(const void*)w11557, "stationlife.js:102 all"},
{(const void*)w11613, "stationlife.js:166 direct"},
{(const void*)w11750, "stationlife.js:267 tent"},
{(const void*)w11804, "roadherd.js:61 pieces"},
{(const void*)w11900, "cloudpaint.js:82 function"},
{(const void*)w11950, "leaf.js:5 wipe2"},
{(const void*)w12313, "shopwrecks.js:6 function"},
{(const void*)w12454, "light.js:32 sunFor"},
{(const void*)w12472, "light.js:183 speck"},
{(const void*)w12623, "alpssights.js:91 function"},
{(const void*)w12679, "alpsvillage.js:72 apres"},
{(const void*)w12690, "alpsland.js:5 swisslake"},
{(const void*)w12702, "alpsland.js:22 near23"},
{(const void*)w12740, "alpsland.js:95 function"},
{(const void*)w12911, "nevadaview.js:156 night_"},
{(const void*)w12916, "nevadaview.js:165 function"},
{(const void*)w12960, "nevadaview.js:257 rider4"},
{(const void*)w13087, "nevadaland.js:143 greatsOf"},
{(const void*)w13194, "nevadasights.js:49 hoodoos"},
{(const void*)w13300, "nevadasights.js:165 hotspring"},
{(const void*)f13302, "nevadalittles.js:9 L5"},
{(const void*)w13341, "nevadalittles.js:53 yoga"},
{(const void*)w13432, "nevadalittles.js:162 function"},
{(const void*)w13465, "nevadacity.js:13 down"},
{(const void*)f13557, "africaplants.js:19 h4"},
{(const void*)w13609, "africahouses.js:39 P25"},
{(const void*)w13668, "africalittles.js:54 crocs"},
{(const void*)w13695, "africalittles.js:76 footballkids"},
{(const void*)w13773, "africaview.js:55 bathing"},
{(const void*)f13790, "africaview.js:67 dome3"},
{(const void*)w13799, "africaview.js:75 airstrip"},
{(const void*)w13847, "stalls.js:24 function"},
{(const void*)f13860, "africamarket.js:12 hand7"},
{(const void*)w13993, "asiaview.js:65 function"},
{(const void*)w14149, "asiaplaces.js:159 function"},
{(const void*)w14151, "asiaplaces.js:162 longtails"},
{(const void*)w14222, "asiaplaces.js:241 palmlorry"},
{(const void*)w14228, "asiaplaces.js:245 function"},
{(const void*)w14419, "africa.js:152 dry"},
{(const void*)w14449, "asiabazaar.js:23 function"},
{(const void*)w14450, "asiabazaar.js:25 bread"},
{(const void*)w14465, "asiabazaar.js:40 isTown"},
{(const void*)w14479, "asiabazaar.js:55 function"},
{(const void*)w14582, "floridaview.js:30 mangrove"},
{(const void*)w14998, "florida.js:70 species"},
{(const void*)w15159, "moontown.js:56 swing"},
{(const void*)w15197, "moontown.js:100 stall"},
{(const void*)w15266, "mooncity.js:127 PY"},
{(const void*)w15424, "dreamview.js:15 function"},
{(const void*)w15482, "dreamview.js:164 probe"},
{(const void*)w15492, "dream.js:8 mare"},
{(const void*)w15672, "japansights.js:23 konbini"},
{(const void*)w15742, "japanplaces.js:76 function"},
{(const void*)w15899, "japanlittles.js:152 stopsign"},
{(const void*)w15928, "japanview.js:38 resting"},
{(const void*)w15985, "track.js:22 lead"},
{(const void*)w15998, "track.js:48 aside"},
{(const void*)w16013, "track.js:73 unbow"},
{(const void*)w16069, "stamps.js:79 function"},
{(const void*)w16090, "earth.js:15 bedOf"},
{(const void*)w16192, "steam.js:2 FAR7"},
{(const void*)w16361, "sites.js:144 function"},
{(const void*)w16490, "close.js:23 function"},
{(const void*)w16559, "moon.js:74 function"},
{(const void*)w16566, "moon.js:74 function"},
{(const void*)f16634, "moon.js:135 D11"},
{(const void*)w16644, "moon.js:146 function"},
{(const void*)w16843, "meet.js:1 meet"},
{(const void*)w16916, "skyline.js:8 nevada"},
{(const void*)w17014, "scene.js:168 f3"},
{(const void*)w17093, "scene.js:232 function"},
{(const void*)w17141, "scene.js:283 function"},
{(const void*)f17195, "scene.js:348 add11"},
{(const void*)w17225, "scene.js:378 function"},
{(const void*)w17300, "sky.js:28 constructor"},
{(const void*)w17401, "out.js:26 box"},
{(const void*)w17407, "out.js:29 function"},
{(const void*)w17471, "mirror.js:10 constructor"},
{(const void*)w17558, "moonview.js:47 stamp"},
{(const void*)w17599, "yard.js:8 step"},
{(const void*)w17630, "rubber.js:23 left"},
{(const void*)f17649, "others.js:41 H7"}, {(const void*)w17649, "others.js:41 H7"},
{(const void*)w17654, "others.js:47 function"},
{(const void*)w17755, "view.js:70 function"},
{(const void*)w17818, "view.js:177 function"},
{(const void*)w17889, "glass.js:12 chance"},
{(const void*)w17928, "crash.js:1 bag"},
{(const void*)w17949, "scene.js:87 function"},
{(const void*)w18028, "scene.js:332 crashStep"},
{(const void*)f18075, "scene.js:540 gone2"},
{(const void*)w18208, "ride.js:80 function"},
{(const void*)w18220, "strip.js:19 three"},
{(const void*)f18322, "garage.js:35 tidy"},
{(const void*)w18400, "link.js:17 who"},
{(const void*)w18451, "pace.js:9 function"},
{(const void*)w18511, "eveningroad.js:16 both"},
{(const void*)w18516, "eveningroad.js:24 take"},
{(const void*)w18522, "eveningroad.js:41 function"},
{(const void*)w18547, "evening.js:56 seek"},
{(const void*)w18785, "surroundlife.js:119 function"},
{(const void*)w18810, "surroundlife.js:146 function"},
{(const void*)w18972, "surround.js:105 function"},
{(const void*)w19113, "surround.js:271 cools"},
{(const void*)w19122, "surround.js:288 function"},
{(const void*)w19339, "announcer.js:95 function"},
{(const void*)f19526, "venue.js:123 tone3"},
{(const void*)w19585, "board.js:22 right2"},
{(const void*)w19629, "roaddock.js:32 function"},
{(const void*)w19659, "roadaid.js:71 stop2"},
{(const void*)w19685, "bend.js:9 fresh"},
{(const void*)w19899, "tour.js:300 function"},
{(const void*)w20019, "pad.js:36 function"},
{(const void*)w20108, "heat.js:39 function"},
{(const void*)w20266, "story.js:248 log"},
{(const void*)w20287, "story.js:277 ask"},
{(const void*)w20362, "story.js:404 log"},
{(const void*)w20491, "career.js:191 function"},
{(const void*)w20512, "career.js:232 mixWear"},
{(const void*)w20569, "career.js:321 tellsOf"},
{(const void*)w20583, "career.js:356 short"},
{(const void*)w20687, "career.js:503 b"},
{(const void*)w20702, "career.js:546 stop"},
{(const void*)w20713, "career.js:555 testdrive"},
{(const void*)w20786, "career.js:625 ask"},
{(const void*)w20832, "career.js:692 function"},
{(const void*)w20857, "career.js:896 dials"},
{(const void*)w20922, "career.js:1008 function"},
{(const void*)w20952, "career.js:1017 function"},
{(const void*)w20963, "career.js:1024 function"},
{(const void*)w21080, "careerrun.js:68 tick"},
{(const void*)w21206, "shopmarta.js:35 function"},
{(const void*)w21253, "shopollie.js:1 LIVE"},
{(const void*)w21459, "shophome.js:1 extras"},
{(const void*)w21606, "shophome.js:102 weeks2"},
{(const void*)w21666, "shophome.js:146 function"},
{(const void*)w21712, "shopshed.js:69 function"},
{(const void*)w21723, "shopshed.js:83 function"},
{(const void*)w21740, "shopshed.js:101 function"},
{(const void*)w21881, "shoplife.js:30 function"},
{(const void*)w21886, "shoplife.js:32 function"},
{(const void*)w21904, "shoplife.js:37 at"},
{(const void*)w21930, "shoplife.js:46 function"},
{(const void*)w21953, "shoplife.js:56 function"},
{(const void*)w21992, "shopvoice.js:75 clock4"},
{(const void*)w22027, "shopsound.js:45 due2"},
{(const void*)w22068, "shop.js:48 function"},
{(const void*)w22136, "shop.js:112 function"},
{(const void*)w22204, "shopdeal.js:39 carton"},
{(const void*)w22215, "shopdeal.js:50 back"},
{(const void*)w22249, "shopbig.js:4 on12"},
{(const void*)w22288, "shopfilm.js:37 now"},
{(const void*)w22351, "firstplaces.js:80 function"},
{(const void*)w22444, "firstevening.js:77 turning"},
{(const void*)w22449, "firstevening.js:88 goal"},
{(const void*)w22507, "firstevening.js:179 function"},
{(const void*)w22511, "firstevening.js:181 function"},
{(const void*)w22575, "tin.js:99 function"},
{(const void*)w22725, "weekcard.js:115 back"},
{(const void*)w22862, "weekcard.js:213 draw"},
{(const void*)w22959, "storyart.js:93 function"},
{(const void*)w23141, "storyart.js:188 function"},
{(const void*)w23158, "storyart.js:191 what"},
{(const void*)w23341, "roadpages.js:24 function"},
{(const void*)w23396, "roadcards.js:45 alps"},
{(const void*)w23406, "roadcards.js:52 cone5"},
{(const void*)w23409, "roadcards.js:55 easel"},
{(const void*)w23548, "careerview.js:108 function"},
{(const void*)w23568, "careerview.js:141 frame"},
{(const void*)w23576, "careerview.js:146 function"},
{(const void*)w23615, "careerview.js:182 info"},
{(const void*)w23700, "careerview.js:265 function"},
{(const void*)w23731, "storyvoice.js:24 function"},
{(const void*)w23787, "main.js:128 f2"},
{(const void*)w23832, "main.js:265 foot7"},
{(const void*)w23929, "main.js:320 function"},
{(const void*)w23932, "main.js:323 no3D"},
{(const void*)w23962, "main.js:374 function"},
{(const void*)w24064, "main.js:457 function"},
{(const void*)w24086, "main.js:474 sky"},
{(const void*)w24164, "main.js:548 tel"},
{(const void*)w24211, "main.js:572 seen3"},
{(const void*)w24246, "main.js:621 function"},
{(const void*)w24321, "main.js:673 function"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
