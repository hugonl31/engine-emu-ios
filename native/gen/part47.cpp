#include "game.hpp"
// make 9142
Value f14(Value name_8693, Value sh4_8694, double s2_8695) { Globals& G = *now_; 
Value kind3_8696 = element(G.KIND2_273, name_8693); Value out10_8697 = made(SHAPE(2), {Value(array()), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), Value(array()), Value(array())});
if (!truthy(kind3_8696)) {
return null;
}
Value all6_8698 = ({ const Value t162 = get(sh4_8694, NM(51), SITE(101)); truthy(t162) ? t162 : listed({sh4_8694}); }); Value low9_8699 = (truthy(get(sh4_8694, NM(52), SITE(103))) ? element(({ const Value t163[] = {listed({get(sh4_8694, NM(52), SITE(102))})}; call(G.box_278, undefined, t163, uint32_t(1)); }), 3.0) : Value(((equal(name_8693, TX(24)) || equal(kind3_8696, TX(25))) ? 0.0 : 0.1))); Value leafy_8701 = (equal(lengthOf(all6_8698, SITE(105)), Value(1.0)) ? all6_8698 : ({ const Value t164 = all6_8698; ({ const Value t165[] = {Value(function(w16, "", 1, {name_8693, kind3_8696, sh4_8694, all6_8698}, 2))}; invoke(t164, NM(70), SITE(104), t165, uint32_t(1)); }); })); Value wood5_8702 = (less(lengthOf(all6_8698, SITE(107)), Value(1.0), 1) ? ({ const Value t166 = all6_8698; ({ const Value t167[] = {Value(function(w17, "", 1, {sh4_8694, all6_8698, name_8693, kind3_8696}, 2))}; invoke(t166, NM(70), SITE(106), t167, uint32_t(1)); }); }) : Value(array()));
if (!truthy(lengthOf(leafy_8701, SITE(108)))) {
return null;
}
const Value t169 = listOf(({ const Value t168[] = {leafy_8701}; call(G.box_278, undefined, t168, uint32_t(1)); })); Value x02_8703 = element(t169, 0.0); Value x12_8704 = element(t169, 1.0); Box* y02_8705 = box(element(t169, 2.0)); Value y12_8706 = element(t169, 3.0);
if (!truthy(get(sh4_8694, NM(51), SITE(109)))) {
(void)(y02_8705->v = Value(Jmax(num(y02_8705->v), num(low9_8699))));
}
double W9_8707 = (num(x12_8704) - num(x02_8703)); double H7_8708 = (num(y12_8706) - num(y02_8705->v));
if (equal(name_8693, TX(26))) {
{
Value core2_8729 = Value(array());
{ double e_8734 = 0.0;
for (; (e_8734 <= 14.0); (e_8734 = (e_8734 + 1.0))) {
{
double u_8735 = (e_8734 / 14.0);
(void)({ const Value t171 = core2_8729; ({ const Value t172[] = {listed({({ const Value t173[] = {x02_8703, x12_8704, Value((0.1 + (0.8 * u_8735)))}; call(G.mix3_265, undefined, t173, uint32_t(3)); }), ({ Value t175 = y02_8705->v; add(t175, Value((H7_8708 * ({ double t174 = ((0.12 + (0.34 * std::sin((M_PI * u_8735)))) + (truthy(double(i32(e_8734) & i32(1.0))) ? 0.09 : 0.0)); (t174 + (0.06 * num(f20(Value(e_8734), 1.0, s2_8695)))); })))); })})}; invoke(t171, NM(2), SITE(110), t172, uint32_t(1)); }); });
}
} }
{ double e_8736 = 8.0;
for (; (e_8736 >= 0.0); (e_8736 = (e_8736 - 1.0))) {
(void)({ const Value t177 = core2_8729; ({ const Value t178[] = {listed({({ const Value t179[] = {x02_8703, x12_8704, Value((0.2 + ((0.6 * e_8736) / 8.0)))}; call(G.mix3_265, undefined, t179, uint32_t(3)); }), add(y02_8705->v, Value((H7_8708 * 0.03)))})}; invoke(t177, NM(2), SITE(111), t178, uint32_t(1)); }); });
} }
(void)({ const Value t180 = get(out10_8697, NM(65), SITE(112)); ({ const Value t181[] = {core2_8729, ({ const Value t182 = core2_8729; ({ const Value t183[] = {Value(function(w24, "", 1, {Value(reinterpret_cast<uint64_t>(y02_8705), 0)}, 2))}; invoke(t182, NM(16), SITE(113), t183, uint32_t(1)); }); })}; invoke(t180, NM(2), SITE(114), t181, uint32_t(2)); }); });
{ double i_8739 = 0.0;
for (; (i_8739 < 54.0); (i_8739 = (i_8739 + 1.0))) {
{
Value x_8740 = ({ const Value t185[] = {x02_8703, x12_8704, Value((0.07 + (0.86 * num(f20(Value(i_8739), 3.0, s2_8695)))))}; call(G.mix3_265, undefined, t185, uint32_t(3)); }); Value y_8741 = ({ Value t186 = y02_8705->v; add(t186, Value((H7_8708 * (0.26 + (0.62 * num(f20(Value(i_8739), 4.0, s2_8695))))))); }); double w_8742 = (W9_8707 * (0.022 + (0.016 * num(f20(Value(i_8739), 5.0, s2_8695))))); double u_8743 = (H7_8708 * (0.075 + (0.05 * num(f20(Value(i_8739), 6.0, s2_8695))))); double up6_8744 = ((num(y_8741) - num(y02_8705->v)) / H7_8708);
if ((!truthy(f18(x_8740, y_8741, y02_8705, leafy_8701)) || !truthy(f18(x_8740, add(y_8741, Value((u_8743 * 0.8))), y02_8705, leafy_8701)))) {
continue;
}
Value l_8745 = f23(x_8740, y_8741, w_8742, u_8743);
if ((Jmod(i_8739, 3.0) == 0.0)) {
{
(void)({ const Value t187 = get(out10_8697, NM(65), SITE(115)); ({ const Value t188[] = {l_8745}; invoke(t187, NM(2), SITE(116), t188, uint32_t(1)); }); });
continue;
}
}
for (Walk t189(listed({Value(0.0), Value(1.0)})); t189.next();) { Value o_8746 = t189.now();
if (({ Value t190 = f20(Value(i_8739), 7.0, s2_8695); less(t190, Value(((up6_8744 * 0.9) + (0.45 * ((truthy(o_8746) ? (num(x_8740) - num(x02_8703)) : (num(x12_8704) - num(x_8740))) / W9_8707)))), 0); })) {
(void)({ const Value t191 = element(((Jmod(i_8739, 3.0) == 1.0) ? get(out10_8697, NM(66), SITE(117)) : get(out10_8697, NM(67), SITE(118))), o_8746); ({ const Value t192[] = {l_8745}; invoke(t191, NM(2), SITE(119), t192, uint32_t(1)); }); });
}
}
}
} }
}
} else {
if (equal(kind3_8696, TX(27))) {
{
for (Walk t193(({ const Value t196 = ({ const Value t195 = get(sh4_8694, NM(54), SITE(120)); truthy(t195) ? t195 : Value(array()); }); invoke(t196, NM(71), SITE(121), nullptr, uint32_t(0)); })); t193.next();) { const Value t194 = listOf(t193.now()); Value n3_8747 = element(t194, 0.0); Value f3_8748 = element(t194, 1.0);
{
bool low__8750 = (std::sin(num(get(f3_8748, NM(60), SITE(122)))) < 0.1);
if (truthy(({ const Value t197 = get(f3_8748, NM(64), SITE(123)); truthy(t197) ? t197 : Value((low__8750 && less(get(f3_8748, NM(62), SITE(124)), Value(1.0), 1))); }))) {
{
Value l_8755 = listed({listed({Value(({ Value t199 = get(f3_8748, NM(7), SITE(125)); (num(t199) - (({ double t198 = std::cos(num(get(f3_8748, NM(60), SITE(126)))); (t198 * num(get(f3_8748, NM(61), SITE(127)))); }) * 0.1)); })), Value(({ Value t201 = get(f3_8748, NM(8), SITE(128)); (num(t201) - (({ double t200 = std::sin(num(get(f3_8748, NM(60), SITE(129)))); (t200 * num(get(f3_8748, NM(61), SITE(130)))); }) * 0.1)); }))})}); double N9_8756 = (num(get(f3_8748, NM(63), SITE(131))) * 2.0);
{ double e_8757 = 0.0;
for (; (e_8757 <= N9_8756); (e_8757 = (e_8757 + 1.0))) {
(void)({ const Value t203 = l_8755; ({ const Value t204[] = {({ double t205 = ((e_8757 / N9_8756) - 0.5); f25(t205, (truthy(double(i32(e_8757) & i32(1.0))) ? 0.62 : (truthy(get(f3_8748, NM(64), SITE(132))) ? 0.84 : 0.96)), f3_8748); })}; invoke(t203, NM(2), SITE(133), t204, uint32_t(1)); }); });
} }
(void)({ const Value t206 = get(out10_8697, NM(65), SITE(134)); ({ const Value t207[] = {l_8755}; invoke(t206, NM(2), SITE(135), t207, uint32_t(1)); }); });
continue;
}
}
double N8_8751 = (less(get(f3_8748, NM(62), SITE(136)), Value(1.0), 1) ? 4.0 : 1.0);
{ double e_8758 = 0.0;
for (; (e_8758 < N8_8751); (e_8758 = (e_8758 + 1.0))) {
{
double u_8759 = (((e_8758 + 0.5) / N8_8751) - 0.5);
(void)({ const Value t209 = get(out10_8697, NM(65), SITE(137)); ({ const Value t210[] = {listed({f25(u_8759, 0.0, f3_8748), f25((u_8759 - 0.07), 0.5, f3_8748), f25(u_8759, 0.84, f3_8748), f25((u_8759 + 0.05), 0.5, f3_8748)})}; invoke(t209, NM(2), SITE(138), t210, uint32_t(1)); }); });
}
} }
if ((!low__8750 || (Jmod(num(n3_8747), 3.0) == 0.0))) {
for (Walk t211(listed({Value(0.0), Value(1.0)})); t211.next();) { Value o_8760 = t211.now();
{
double d_8761 = ((({ double t212 = (truthy(o_8760) ? 1.0 : (-1.0)); (t212 * (std::cos(num(get(f3_8748, NM(60), SITE(139)))) + 0.0001)); }) > (-0.35)) ? 1.0 : 0.0);
if (!truthy(d_8761)) {
continue;
}
{ double e_8762 = 0.0;
for (; ({ double t214 = e_8762; (t214 < (less(get(f3_8748, NM(62), SITE(140)), Value(1.0), 1) ? 3.0 : 1.0)); }); (e_8762 = (e_8762 + 1.0))) {
{
double u_8763 = (less(get(f3_8748, NM(62), SITE(141)), Value(1.0), 1) ? ({ double t215 = (truthy(o_8760) ? (-1.0) : 1.0); (t215 * (0.1 + (0.13 * e_8762))); }) : 0.2);
(void)({ const Value t216 = element(get(out10_8697, NM(66), SITE(142)), o_8760); ({ const Value t217[] = {listed({f25(u_8763, 0.3, f3_8748), f25((u_8763 - 0.04), 0.6, f3_8748), f25(u_8763, 0.8, f3_8748), f25((u_8763 + 0.04), 0.6, f3_8748)})}; invoke(t216, NM(2), SITE(143), t217, uint32_t(1)); }); });
}
} }
}
}
}
}
}
}
} else {
if (equal(kind3_8696, TX(28))) {
{
double r4_8764 = (Jmin(W9_8707, (H7_8708 * 1.3)) * ((equal(name_8693, TX(24)) || equal(name_8693, TX(29))) ? 0.17 : 0.135)); double G23_8765 = (r4_8764 * 1.55);
double i_8766 = 0.0;
{ Value gy_8767 = add(y02_8705->v, Value((r4_8764 * 0.5)));
for (; less(gy_8767, y12_8706, 0); (void)(gy_8767 = add(gy_8767, Value((G23_8765 * 0.8))))) {
{ Value gx_8768 = ({ Value t220 = add(x02_8703, Value((r4_8764 * 0.4))); add(t220, Value(((double(i32(i_8766) & i32(1.0)) * G23_8765) * 0.5))); });
for (; less(gx_8768, x12_8704, 0); (void)(gx_8768 = add(gx_8768, Value(G23_8765)))) {
{
(i_8766 = (i_8766 + 1.0));
Value cx_8769 = ({ Value t221 = gx_8768; add(t221, Value((((num(f20(Value(i_8766), 1.0, s2_8695)) - 0.5) * G23_8765) * 1.15))); }); Value cy_8770 = ({ Value t222 = gy_8767; add(t222, Value((((num(f20(Value(i_8766), 2.0, s2_8695)) - 0.5) * G23_8765) * 1.2))); });
if ((!truthy(f18(cx_8769, cy_8770, y02_8705, leafy_8701)) || less(f20(Value(i_8766), 3.0, s2_8695), Value(0.2), 0))) {
continue;
}
double R6_8771 = (r4_8764 * (0.55 + (0.85 * num(f20(Value(i_8766), 4.0, s2_8695))))); double up6_8772 = ((num(cy_8770) - num(y02_8705->v)) / H7_8708);
if (truthy(({ const Value t223 = f18(cx_8769, Value((num(cy_8770) - (R6_8771 * 0.5))), y02_8705, leafy_8701); !truthy(t223) ? t223 : Value(less(f20(Value(i_8766), 5.0, s2_8695), Value((1.05 - (0.5 * up6_8772))), 0)); }))) {
{
Value l_8773 = Value(array()); double tilt2_8774 = ((num(f20(Value(i_8766), 8.0, s2_8695)) - 0.5) * 0.5); double A3_8775 = (1.08 + (0.16 * num(f20(Value(i_8766), 7.0, s2_8695)))); double B14_8776 = (0.84 - (0.22 * num(f20(Value(i_8766), 9.0, s2_8695))));
{ double e_8777 = 0.0;
for (; (e_8777 <= 5.0); (e_8777 = (e_8777 + 1.0))) {
{
double a2_8778 = (M_PI * (A3_8775 + ((B14_8776 * e_8777) / 5.0)));
(void)({ const Value t225 = l_8773; ({ const Value t226[] = {listed({add(cx_8769, Value((std::cos(a2_8778) * R6_8771))), add(add(cy_8770, Value(((std::sin(a2_8778) * R6_8771) * 0.74))), Value(((std::cos(a2_8778) * R6_8771) * tilt2_8774)))})}; invoke(t225, NM(2), SITE(144), t226, uint32_t(1)); }); });
}
} }
{ double e_8779 = 4.0;
for (; (e_8779 > 0.0); (e_8779 = (e_8779 - 1.0))) {
{
double a2_8780 = (M_PI * (A3_8775 + ((B14_8776 * e_8779) / 5.0))); Value v_8781 = ({ Value t229 = listed({Value(0.5), Value(0.38), Value(0.56), Value(0.4)}); element(t229, double(i32(({ double t228 = e_8779; (t228 + i_8766); })) & i32(3.0))); });
(void)({ const Value t230 = l_8773; ({ const Value t231[] = {listed({add(cx_8769, Value(((std::cos(a2_8780) * R6_8771) * 0.9))), add(add(cy_8770, Value(((std::sin(a2_8780) * R6_8771) * num(v_8781)))), Value(((std::cos(a2_8780) * R6_8771) * tilt2_8774)))})}; invoke(t230, NM(2), SITE(145), t231, uint32_t(1)); }); });
}
} }
(void)({ const Value t232 = get(out10_8697, NM(65), SITE(146)); ({ const Value t233[] = {f21(cx_8769, cy_8770, l_8773, y02_8705, leafy_8701)}; invoke(t232, NM(2), SITE(147), t233, uint32_t(1)); }); });
}
}
for (Walk t234(listed({Value(0.0), Value(1.0)})); t234.next();) { Value o_8782 = t234.now();
{
double d_8783 = (truthy(o_8782) ? 1.0 : (-1.0)); Value side8_8784 = ({ const Value t235[] = {Value((0.5 + ((d_8783 * (num(cx_8769) - (num(add(x02_8703, x12_8704)) / 2.0))) / W9_8707)))}; call(G.clamp4_264, undefined, t235, uint32_t(1)); });
if (({ Value t236 = f20(Value(i_8766), 6.0, s2_8695); less(t236, Value(((0.16 + (0.5 * up6_8772)) + (0.42 * num(side8_8784)))), 1); })) {
continue;
}
Value l_8785 = Value(array()); double m3_8786 = (M_PI * (0.5 - (d_8783 * 0.13)));
{ double e_8787 = 0.0;
for (; (e_8787 <= 5.0); (e_8787 = (e_8787 + 1.0))) {
{
double a2_8788 = (m3_8786 + (((e_8787 / 5.0) - 0.5) * 2.1));
(void)({ const Value t238 = l_8785; ({ const Value t239[] = {listed({add(cx_8769, Value(((std::cos(a2_8788) * R6_8771) * (truthy(double(i32(e_8787) & i32(1.0))) ? 1.02 : 0.86)))), add(cy_8770, Value(((std::sin(a2_8788) * R6_8771) * (truthy(double(i32(e_8787) & i32(1.0))) ? 0.84 : 0.7))))})}; invoke(t238, NM(2), SITE(148), t239, uint32_t(1)); }); });
}
} }
{ double e_8789 = 4.0;
for (; (e_8789 > 0.0); (e_8789 = (e_8789 - 1.0))) {
{
double a2_8790 = (m3_8786 + (((e_8789 / 5.0) - 0.5) * 2.1));
(void)({ const Value t241 = l_8785; ({ const Value t242[] = {listed({add(cx_8769, Value(((std::cos(a2_8790) * R6_8771) * 0.6))), add(cy_8770, Value(((std::sin(a2_8790) * R6_8771) * (truthy(double(i32(e_8789) & i32(1.0))) ? 0.34 : 0.44))))})}; invoke(t241, NM(2), SITE(149), t242, uint32_t(1)); }); });
}
} }
(void)({ const Value t243 = element(get(out10_8697, NM(66), SITE(150)), o_8782); ({ const Value t244[] = {f21(cx_8769, cy_8770, l_8785, y02_8705, leafy_8701)}; invoke(t243, NM(2), SITE(151), t244, uint32_t(1)); }); });
}
}
{ double e_8791 = 0.0;
for (; (e_8791 < 2.0); (e_8791 = (e_8791 + 1.0))) {
{
double a2_8792 = ({ Value t247 = ({ double t246 = i_8766; f20(Value(t246), (10.0 + e_8791), s2_8695); }); (num(t247) * G.TAU4_272); }); Value x_8793 = add(cx_8769, Value(((std::cos(a2_8792) * R6_8771) * 1.05))); Value y_8794 = add(cy_8770, Value(((std::sin(a2_8792) * R6_8771) * 0.8))); double q2_8795 = (r4_8764 * (0.15 + (0.08 * num(({ double t248 = i_8766; f20(Value(t248), (14.0 + e_8791), s2_8695); }))))); double t_8796 = (num(({ double t249 = i_8766; f20(Value(t249), (17.0 + e_8791), s2_8695); })) * 3.0);
if (!truthy(f18(x_8793, y_8794, y02_8705, leafy_8701))) {
continue;
}
Value l_8797 = listed({listed({Value((num(x_8793) - (std::cos(t_8796) * q2_8795))), Value((num(y_8794) - (std::sin(t_8796) * q2_8795)))}), listed({add(x_8793, Value(((std::sin(t_8796) * q2_8795) * 0.5))), Value((num(y_8794) - ((std::cos(t_8796) * q2_8795) * 0.5)))}), listed({add(x_8793, Value((std::cos(t_8796) * q2_8795))), add(y_8794, Value(((std::sin(t_8796) * q2_8795) * 1.3)))})});
if (({ double t251 = ((num(y_8794) - num(y02_8705->v)) / H7_8708); (t251 > (0.3 + (0.4 * num(({ double t250 = i_8766; f20(Value(t250), (20.0 + e_8791), s2_8695); }))))); })) {
for (Walk t252(listed({Value(0.0), Value(1.0)})); t252.next();) { Value o_8798 = t252.now();
{
if (less(({ const Value t253[] = {Value((0.5 + (({ double t254 = (truthy(o_8798) ? 1.0 : (-1.0)); (t254 * (num(x_8793) - (num(add(x02_8703, x12_8704)) / 2.0))); }) / W9_8707)))}; call(G.clamp4_264, undefined, t253, uint32_t(1)); }), Value(0.35), 1)) {
(void)({ const Value t255 = element(get(out10_8697, NM(67), SITE(152)), o_8798); ({ const Value t256[] = {l_8797}; invoke(t255, NM(2), SITE(153), t256, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t257 = get(out10_8697, NM(65), SITE(154)); ({ const Value t258[] = {l_8797}; invoke(t257, NM(2), SITE(155), t258, uint32_t(1)); }); });
}
}
} }
}
} }
} }
(void)({ const Value t259 = leafy_8701; ({ const Value t260[] = {Value(function(w26, "", 2, {Value(r4_8764), Value(reinterpret_cast<uint64_t>(y02_8705), 0), Value(H7_8708), wood5_8702, out10_8697, Value(s2_8695), leafy_8701}, 2))}; invoke(t259, NM(21), SITE(156), t260, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8696, TX(30))) {
{
double n3_8822 = ((H7_8708 > 0.7) ? 9.0 : 6.0);
{ double i_8823 = 0.0;
for (; (i_8823 < n3_8822); (i_8823 = (i_8823 + 1.0))) {
{
Value y_8824 = ({ Value t263 = y02_8705->v; add(t263, Value((H7_8708 * (0.04 + ((0.88 * ({ double t262 = i_8823; (t262 + (0.35 * num(f20(Value(i_8823), 1.0, s2_8695)))); })) / n3_8822))))); }); Value g_8825 = ({ const Value t264[] = {leafy_8701, y_8824, Value(1.0)}; call(G.span2_279, undefined, t264, uint32_t(3)); });
if (!truthy(g_8825)) {
continue;
}
const Value t265 = listOf(g_8825); Value a2_8826 = element(t265, 0.0); Value b_8827 = element(t265, 1.0); double w_8828 = (num(b_8827) - num(a2_8826)); double mid6_8829 = (num(add(a2_8826, b_8827)) / 2.0); double d_8830 = ((H7_8708 / n3_8822) * 0.5);
if ((w_8828 < 0.03)) {
continue;
}
double k_8831 = double(i32(Jmax(4.0, Jround((w_8828 / 0.035)))) | i32(1.0)); Value l_8832 = Value(array());
{ double e_8833 = 0.0;
for (; (e_8833 <= k_8831); (e_8833 = (e_8833 + 1.0))) {
{
double u_8834 = (e_8833 / k_8831);
(void)({ const Value t267 = l_8832; ({ const Value t268[] = {listed({({ const Value t269[] = {a2_8826, b_8827, Value((0.05 + (0.9 * u_8834)))}; call(G.mix3_265, undefined, t269, uint32_t(3)); }), add(add(y_8824, Value(((d_8830 * 0.5) * std::sin((M_PI * u_8834))))), Value((d_8830 * 0.1)))})}; invoke(t267, NM(2), SITE(157), t268, uint32_t(1)); }); });
}
} }
{ double e_8835 = k_8831;
for (; (e_8835 >= 0.0); (e_8835 = (e_8835 - 1.0))) {
{
double u_8836 = (e_8835 / k_8831);
(void)({ const Value t271 = l_8832; ({ const Value t272[] = {listed({({ const Value t273[] = {a2_8826, b_8827, Value((0.05 + (0.9 * u_8836)))}; call(G.mix3_265, undefined, t273, uint32_t(3)); }), Value(({ Value t276 = add(y_8824, Value(((d_8830 * 0.5) * std::sin((M_PI * u_8836))))); (num(t276) - ({ double t275 = (d_8830 * (truthy(double(i32(e_8835) & i32(1.0))) ? 0.95 : 0.3)); (t275 * (0.7 + (0.5 * num(f20(Value(({ double t274 = (i_8823 * 20.0); (t274 + e_8835); })), 2.0, s2_8695))))); })); }))})}; invoke(t271, NM(2), SITE(158), t272, uint32_t(1)); }); });
}
} }
(void)({ const Value t277 = get(out10_8697, NM(65), SITE(159)); ({ const Value t278[] = {({ const Value t279 = l_8832; ({ const Value t280[] = {Value(function(w29, "", 1, {Value(mid6_8829), Value(reinterpret_cast<uint64_t>(y02_8705), 0), leafy_8701}, 2))}; invoke(t279, NM(16), SITE(160), t280, uint32_t(1)); }); })}; invoke(t277, NM(2), SITE(161), t278, uint32_t(1)); }); });
for (Walk t281(listed({Value(0.0), Value(1.0)})); t281.next();) { Value o_8838 = t281.now();
{
double D11_8839 = (truthy(o_8838) ? 1.0 : (-1.0)); Value E2_8840 = (truthy(o_8838) ? b_8827 : a2_8826);
{ double e_8841 = 0.0;
for (; (e_8841 < 3.0); (e_8841 = (e_8841 + 1.0))) {
{
double u_8842 = ({ double t284 = (0.1 + (0.3 * e_8841)); (t284 + (0.12 * num(f20(Value(({ double t283 = (i_8823 * 9.0); (t283 + e_8841); })), 3.0, s2_8695)))); }); Value x_8843 = ({ const Value t285[] = {E2_8840, Value(mid6_8829), Value(u_8842)}; call(G.mix3_265, undefined, t285, uint32_t(3)); }); double z_8844 = (w_8828 * 0.15); Value v_8845 = add(y_8824, Value((d_8830 * (0.95 + (0.5 * u_8842)))));
if (truthy(f18(x_8843, v_8845, y02_8705, leafy_8701))) {
(void)({ const Value t286 = element(get(out10_8697, NM(66), SITE(162)), o_8838); ({ const Value t287[] = {f21(x_8843, v_8845, listed({listed({Value((num(x_8843) - (D11_8839 * z_8844))), add(v_8845, Value((d_8830 * 0.34)))}), listed({add(x_8843, Value(((D11_8839 * z_8844) * 0.2))), add(v_8845, Value((d_8830 * 0.12)))}), listed({add(x_8843, Value(((D11_8839 * z_8844) * 0.9))), Value((num(v_8845) - (d_8830 * 0.34)))}), listed({add(x_8843, Value(((D11_8839 * z_8844) * 0.1))), Value((num(v_8845) - (d_8830 * 0.16)))}), listed({Value((num(x_8843) - ((D11_8839 * z_8844) * 0.5))), add(v_8845, Value((d_8830 * 0.06)))})}), y02_8705, leafy_8701)}; invoke(t286, NM(2), SITE(163), t287, uint32_t(1)); }); });
}
}
} }
}
}
}
} }
}
} else {
if (equal(kind3_8696, TX(31))) {
{
(void)({ const Value t288 = leafy_8701; ({ const Value t289[] = {Value(function(w30, "", 2, {low9_8699, sh4_8694, out10_8697, Value(s2_8695)}, 2))}; invoke(t288, NM(21), SITE(164), t289, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8696, TX(32))) {
{
{ double i_8875 = 0.0;
for (; (i_8875 < 34.0); (i_8875 = (i_8875 + 1.0))) {
{
Value y_8876 = ({ const Value t291[] = {add(y02_8705->v, Value(0.03)), Value((num(y12_8706) - 0.1)), Value((i_8875 / 34.0))}; call(G.mix3_265, undefined, t291, uint32_t(3)); }); Value g_8877 = ({ const Value t292[] = {leafy_8701, y_8876, Value(1.0)}; call(G.span2_279, undefined, t292, uint32_t(3)); });
if (!truthy(g_8877)) {
continue;
}
double u_8878 = (0.1 + (0.8 * num(f20(Value(i_8875), 1.0, s2_8695)))); Value x_8879 = ({ const Value t293[] = {element(g_8877, 0.0), element(g_8877, 1.0), Value(u_8878)}; call(G.mix3_265, undefined, t293, uint32_t(3)); }); double w_8880 = (({ Value t294 = element(g_8877, 1.0); (num(t294) - num(element(g_8877, 0.0))); }) * 0.09); double z_8881 = (0.05 + (0.05 * num(f20(Value(i_8875), 2.0, s2_8695)))); Value l_8882 = f21(x_8879, y_8876, listed({listed({Value((num(x_8879) - (w_8880 * 0.4))), Value((num(y_8876) - (z_8881 * 0.5)))}), listed({Value((num(x_8879) - w_8880)), add(y_8876, Value((z_8881 * 0.2)))}), listed({add(x_8879, Value((w_8880 * 0.2))), add(y_8876, Value(z_8881))}), listed({add(x_8879, Value(w_8880)), add(y_8876, Value((z_8881 * 0.1)))})}), y02_8705, leafy_8701);
if ((Jmod(i_8875, 3.0) == 0.0)) {
(void)({ const Value t295 = get(out10_8697, NM(65), SITE(165)); ({ const Value t296[] = {l_8882}; invoke(t295, NM(2), SITE(166), t296, uint32_t(1)); }); });
} else {
for (Walk t297(listed({Value(0.0), Value(1.0)})); t297.next();) { Value o_8883 = t297.now();
if (((truthy(o_8883) ? u_8878 : (1.0 - u_8878)) > 0.45)) {
(void)({ const Value t298 = element(get(out10_8697, NM(66), SITE(167)), o_8883); ({ const Value t299[] = {l_8882}; invoke(t298, NM(2), SITE(168), t299, uint32_t(1)); }); });
}
}
}
}
} }
}
} else {
if (equal(kind3_8696, TX(33))) {
{
for (Walk t300((truthy(lengthOf(leafy_8701, SITE(169))) ? leafy_8701 : all6_8698)); t300.next();) { Value l_8884 = t300.now();
{
const Value t302 = listOf(({ const Value t301[] = {listed({l_8884})}; call(G.box_278, undefined, t301, uint32_t(1)); })); Value a2_8885 = element(t302, 0.0); Value b_8886 = element(t302, 1.0); Value d_8887 = element(t302, 2.0); Value e_8888 = element(t302, 3.0);
if (({ double t303 = (num(e_8888) - num(d_8887)); (t303 < ((num(b_8886) - num(a2_8885)) * 0.8)); })) {
continue;
}
double N8_8889 = 3.0;
{ double i_8890 = 1.0;
for (; (i_8890 <= N8_8889); (i_8890 = (i_8890 + 1.0))) {
{
Value x_8891 = ({ const Value t305[] = {a2_8885, b_8886, Value((i_8890 / (N8_8889 + 1.0)))}; call(G.mix3_265, undefined, t305, uint32_t(3)); }); Value g_8892 = ({ const Value t306[] = {listed({l_8884}), x_8891, Value(0.0)}; call(G.span2_279, undefined, t306, uint32_t(3)); });
if ((!truthy(g_8892) || (({ Value t307 = element(g_8892, 1.0); (num(t307) - num(element(g_8892, 0.0))); }) < 0.06))) {
continue;
}
double w_8893 = ((num(b_8886) - num(a2_8885)) * 0.035); Value v_8894 = listed({listed({Value((num(x_8891) - w_8893)), add(element(g_8892, 0.0), Value(0.005))}), listed({Value((num(x_8891) - w_8893)), Value((num(element(g_8892, 1.0)) - 0.02))}), listed({add(x_8891, Value(w_8893)), Value((num(element(g_8892, 1.0)) - 0.02))}), listed({add(x_8891, Value(w_8893)), add(element(g_8892, 0.0), Value(0.005))})});
(void)({ const Value t308 = get(out10_8697, NM(65), SITE(170)); ({ const Value t309[] = {v_8894}; invoke(t308, NM(2), SITE(171), t309, uint32_t(1)); }); });
for (Walk t310(listed({Value(0.0), Value(1.0)})); t310.next();) { Value o_8895 = t310.now();
if (({ double t311 = i_8890; (t311 == (truthy(o_8895) ? N8_8889 : 1.0)); })) {
(void)({ const Value t312 = element(get(out10_8697, NM(66), SITE(172)), o_8895); ({ const Value t313[] = {({ const Value t314 = v_8894; ({ const Value t315[] = {Value(function(w33, "", 1, {o_8895, Value(w_8893)}, 2))}; invoke(t314, NM(16), SITE(173), t315, uint32_t(1)); }); })}; invoke(t312, NM(2), SITE(174), t313, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} else {
if (equal(kind3_8696, TX(25))) {
{
{ double i_8897 = 0.0;
for (; (i_8897 < 4.0); (i_8897 = (i_8897 + 1.0))) {
{
Value x_8898 = ({ const Value t317[] = {x02_8703, x12_8704, Value(({ double t318 = (0.18 + (0.2 * i_8897)); (t318 + (0.1 * num(f20(Value(i_8897), 1.0, s2_8695)))); }))}; call(G.mix3_265, undefined, t317, uint32_t(3)); }); Value y_8899 = ({ const Value t319[] = {y02_8705->v, y12_8706, Value((0.35 + (0.4 * num(f20(Value(i_8897), 2.0, s2_8695)))))}; call(G.mix3_265, undefined, t319, uint32_t(3)); }); double z_8900 = (H7_8708 * (0.16 + (0.16 * num(f20(Value(i_8897), 3.0, s2_8695))))); double t_8901 = (((num(f20(Value(i_8897), 4.0, s2_8695)) - 0.5) * W9_8707) * 0.22);
if (truthy(f18(x_8898, y_8899, y02_8705, leafy_8701))) {
(void)({ const Value t320 = get(out10_8697, NM(65), SITE(175)); ({ const Value t321[] = {f21(x_8898, y_8899, listed({listed({x_8898, add(y_8899, Value(z_8900))}), listed({add(add(x_8898, Value((t_8901 * 0.6))), Value((W9_8707 * 0.018))), add(y_8899, Value((z_8900 * 0.2)))}), listed({add(x_8898, Value(t_8901)), Value((num(y_8899) - z_8900))}), listed({Value((num(add(x_8898, Value((t_8901 * 0.4)))) - (W9_8707 * 0.012))), add(y_8899, Value((z_8900 * 0.1)))})}), y02_8705, leafy_8701)}; invoke(t320, NM(2), SITE(176), t321, uint32_t(1)); }); });
}
}
} }
for (Walk t322(listed({Value(0.0), Value(1.0)})); t322.next();) { Value o_8902 = t322.now();
{
double D11_8903 = (truthy(o_8902) ? 1.0 : (-1.0)); Value x_8904 = ({ const Value t323[] = {x02_8703, x12_8704, Value((0.5 + (D11_8903 * 0.2)))}; call(G.mix3_265, undefined, t323, uint32_t(3)); }); Value y_8905 = add(y02_8705->v, Value((H7_8708 * 0.68)));
(void)({ const Value t324 = element(get(out10_8697, NM(66), SITE(177)), o_8902); ({ const Value t325[] = {f21(x_8904, y_8905, listed({listed({Value((num(x_8904) - ((D11_8903 * W9_8707) * 0.16))), add(y_8905, Value((H7_8708 * 0.2)))}), listed({add(x_8904, Value(((D11_8903 * W9_8707) * 0.08))), add(y_8905, Value((H7_8708 * 0.13)))}), listed({add(x_8904, Value(((D11_8903 * W9_8707) * 0.2))), Value((num(y_8905) - (H7_8708 * 0.1)))}), listed({add(x_8904, Value(((D11_8903 * W9_8707) * 0.02))), Value((num(y_8905) - (H7_8708 * 0.02)))})}), y02_8705, leafy_8701)}; invoke(t324, NM(2), SITE(178), t325, uint32_t(1)); }); });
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
if (truthy(({ const Value t327 = ({ const Value t326 = get(sh4_8694, NM(52), SITE(179)); !truthy(t326) ? t326 : Value(equal(kind3_8696, TX(28))); }); !truthy(t327) ? t327 : Value(equal(name_8693, TX(34))); }))) {
{
const Value t329 = listOf(({ const Value t328[] = {listed({get(sh4_8694, NM(52), SITE(180))})}; call(G.box_278, undefined, t328, uint32_t(1)); })); Value d_8906 = element(t329, 2.0); Value e_8907 = element(t329, 3.0);
for (Walk t330(listed({Value(0.7), Value(0.8), Value(0.9)})); t330.next();) { Value u_8908 = t330.now();
{
Value y_8909 = ({ const Value t331[] = {d_8906, e_8907, u_8908}; call(G.mix3_265, undefined, t331, uint32_t(3)); });
for (Walk t332(listed({get(sh4_8694, NM(52), SITE(181))})); t332.next();) { Value t_8910 = t332.now();
{
Value l_8911 = Value(array());
{ double i_8912 = 0.0;
for (; ({ double t334 = i_8912; less(Value(t334), lengthOf(t_8910, SITE(182)), 0); }); (i_8912 = (i_8912 + 1.0))) {
{
Value p_8913 = element(t_8910, i_8912); Value q2_8914 = element(t_8910, ({ double t335 = (i_8912 + 1.0); Jmod(t335, num(lengthOf(t_8910, SITE(183)))); }));
if (less(element(p_8913, 1.0), y_8909, 3)) {
(void)({ const Value t336 = l_8911; ({ const Value t337[] = {p_8913}; invoke(t336, NM(2), SITE(184), t337, uint32_t(1)); }); });
}
if (({ bool t338 = less(element(p_8913, 1.0), y_8909, 3); !(t338 == less(element(q2_8914, 1.0), y_8909, 3)); })) {
(void)({ const Value t339 = l_8911; ({ const Value t340[] = {listed({({ const Value t341[] = {element(p_8913, 0.0), element(q2_8914, 0.0), Value(({ double t343 = (num(y_8909) - num(element(p_8913, 1.0))); (t343 / ({ Value t342 = element(q2_8914, 1.0); (num(t342) - num(element(p_8913, 1.0))); })); }))}; call(G.mix3_265, undefined, t341, uint32_t(3)); }), add(y_8909, Value((truthy(double(i32(num(lengthOf(l_8911, SITE(185)))) & i32(1.0))) ? 0.012 : 0.0)))})}; invoke(t339, NM(2), SITE(186), t340, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_8911, SITE(187)), Value(2.0), 1)) {
(void)({ const Value t344 = get(out10_8697, NM(65), SITE(188)); ({ const Value t345[] = {l_8911}; invoke(t344, NM(2), SITE(189), t345, uint32_t(1)); }); });
}
}
}
}
}
}
}
if (truthy(({ const Value t346 = get(sh4_8694, NM(52), SITE(190)); !truthy(t346) ? t346 : Value(!equal(kind3_8696, TX(27))); }))) {
{
const Value t348 = listOf(({ const Value t347[] = {listed({get(sh4_8694, NM(52), SITE(191))})}; call(G.box_278, undefined, t347, uint32_t(1)); })); Value a2_8915 = element(t348, 0.0); Value b_8916 = element(t348, 1.0); Value d_8917 = element(t348, 2.0); Value e_8918 = element(t348, 3.0); Value foot8_8919 = ({ const Value t349 = Value(function(w34, "", 1, {}, 2)); ({ const Value t350[] = {({ const Value t351[] = {listed({get(sh4_8694, NM(52), SITE(192))}), add(d_8917, Value(((num(e_8918) - num(d_8917)) * 0.15))), Value(1.0)}; call(G.span2_279, undefined, t351, uint32_t(3)); })}; call(t349, undefined, t350, uint32_t(1)); }); });
{ double i_8921 = 0.0;
for (; (i_8921 < 6.0); (i_8921 = (i_8921 + 1.0))) {
{
Value y_8922 = ({ const Value t353[] = {d_8917, e_8918, Value((({ double t354 = i_8921; (t354 + (0.5 * num(f20(Value(i_8921), 40.0, s2_8695)))); }) / 6.0))}; call(G.mix3_265, undefined, t353, uint32_t(3)); }); Value g_8923 = ({ const Value t355[] = {listed({get(sh4_8694, NM(52), SITE(193))}), y_8922, Value(1.0)}; call(G.span2_279, undefined, t355, uint32_t(3)); }); Value g2_8924 = ({ const Value t356[] = {listed({get(sh4_8694, NM(52), SITE(194))}), Value(({ double t357 = (num(e_8918) - 0.001); Jmin(t357, num(add(y_8922, Value(((num(e_8918) - num(d_8917)) * 0.14))))); })), Value(1.0)}; call(G.span2_279, undefined, t356, uint32_t(3)); });
if ((!truthy(g_8923) || !truthy(g2_8924))) {
continue;
}
if ((({ double t359 = ({ Value t358 = element(g_8923, 1.0); (num(t358) - num(element(g_8923, 0.0))); }); (t359 > (1.5 * num(foot8_8919))); }) || ({ double t361 = ({ Value t360 = element(g2_8924, 1.0); (num(t360) - num(element(g2_8924, 0.0))); }); (t361 > (1.5 * num(foot8_8919))); }))) {
continue;
}
double u_8925 = (0.2 + (0.6 * num(f20(Value(i_8921), 41.0, s2_8695)))); double w_8926 = ({ double t363 = ({ Value t362 = element(g_8923, 1.0); (num(t362) - num(element(g_8923, 0.0))); }); (t363 * ((equal(name_8693, TX(35)) || equal(name_8693, TX(34))) ? 0.045 : 0.1)); });
(void)({ const Value t364 = get(out10_8697, NM(69), SITE(195)); ({ const Value t365[] = {listed({listed({Value((num(({ const Value t366[] = {element(g_8923, 0.0), element(g_8923, 1.0), Value(u_8925)}; call(G.mix3_265, undefined, t366, uint32_t(3)); })) - w_8926)), y_8922}), listed({({ const Value t367[] = {element(g2_8924, 0.0), element(g2_8924, 1.0), Value(u_8925)}; call(G.mix3_265, undefined, t367, uint32_t(3)); }), add(y_8922, Value(((num(e_8918) - num(d_8917)) * 0.14)))}), listed({add(({ const Value t368[] = {element(g_8923, 0.0), element(g_8923, 1.0), Value(u_8925)}; call(G.mix3_265, undefined, t368, uint32_t(3)); }), Value(w_8926)), y_8922})})}; invoke(t364, NM(2), SITE(196), t365, uint32_t(1)); }); });
}
} }
(void)({ a2_8915; undefined; });
(void)({ b_8916; undefined; });
}
}
return out10_8697;
}
// sprig 9157
Value f23(Value x_8730, Value y_8731, double w_8732, double u_8733) { 
return listed({listed({Value((num(x_8730) - (w_8732 * 0.5))), y_8731}), listed({Value((num(x_8730) - (w_8732 * 0.8))), add(y_8731, Value((u_8733 * 0.8)))}), listed({Value((num(x_8730) - (w_8732 * 0.1))), add(y_8731, Value((u_8733 * 0.55)))}), listed({add(x_8730, Value((w_8732 * 0.1))), add(y_8731, Value(u_8733))}), listed({add(x_8730, Value((w_8732 * 0.45))), add(y_8731, Value((u_8733 * 0.5)))}), listed({add(x_8730, Value((w_8732 * 0.9))), add(y_8731, Value((u_8733 * 0.75)))}), listed({add(x_8730, Value((w_8732 * 0.45))), y_8731})});
}
// function 11383
Value w89(const Call& c) { (void)c;   const Value r4_9322 = c.fn->held_()[0];  Value q2_9329 = c[0]; 
return ({ Arr* t984 = array(2); spread(t984, q2_9329); t984->push(add(r4_9322, Value(1.0))); Value{t984}; });
}
// car 11462
Value f100(Value q2_9379) { Globals& G = *now_; 
Value s2_9380 = get(q2_9379, NM(103), SITE(480)); Value h4_9381 = element(element(s2_9380, (num(lengthOf(s2_9380, SITE(481))) - 1.0)), 1.0); double w_9382 = num(({ const Value t1042 = global(NM(14), SITE(482)); ({ Arr* t1043 = array(1); spread(t1043, ({ const Value t1044 = s2_9380; ({ const Value t1045[] = {Value(function(w101, "", 1, {}, 2))}; invoke(t1044, NM(16), SITE(483), t1045, uint32_t(1)); }); })); const Value t1043r = invoke(t1042, NM(130), SITE(484), t1043->a, uint32_t(t1043->n)); keep(t1043); t1043r; }); })); Value low9_9383 = element(element(s2_9380, 0.0), 1.0); Value open11_9384 = get(q2_9379, NM(137), SITE(485)); Value W9_9385 = ({ const Value t1046 = get(q2_9379, NM(4), SITE(486)); truthy(t1046) ? t1046 : Value(Jround((2.0 * w_9382))); }); Value near14_9386 = ({ Value t1048 = get(q2_9379, NM(138), SITE(487)); add(t1048, ({ const Value t1047 = get(q2_9379, NM(139), SITE(488)); !t1047.none() ? t1047 : Value(7.0); })); });
return ({ Obj* t1049 = object(11); t1049->put(NM(4), ({ const Value t1050[] = {W9_9385}; call(G.N2_442, undefined, t1050, uint32_t(1)); })); t1049->put(NM(140), ({ const Value t1051 = get(q2_9379, NM(140), SITE(489)); truthy(t1051) ? t1051 : h4_9381; })); t1049->put(NM(138), get(q2_9379, NM(138), SITE(490))); t1049->put(NM(141), s2_9380); t1049->put(NM(142), ({ const Value t1052 = get(q2_9379, NM(142), SITE(491)); truthy(t1052) ? t1052 : G.CAR_465; })); t1049->put(NM(143), ({ const Value t1053[] = {({ const Value t1058 = get(q2_9379, NM(143), SITE(492)); truthy(t1058) ? t1058 : add(Value(w_9382), ({ const Value t1057 = ({ Value t1055; t1055 = ({ const Value t1056 = get(q2_9379, NM(144), SITE(493)); if (t1056.none()) goto L1054; element(t1056, 0.0); }); L1054: t1055; }); !t1057.none() ? t1057 : Value(14.0); })); })}; call(G.N2_442, undefined, t1053, uint32_t(1)); })); copyInto(t1049, (truthy(get(q2_9379, NM(145), SITE(494))) ? made(SHAPE(8), {Value(true)}) : Value(object()))); copyInto(t1049, (truthy(get(q2_9379, NM(146), SITE(496))) ? made(SHAPE(9), {get(q2_9379, NM(146), SITE(495))}) : Value(object()))); copyInto(t1049, ({ const Value t1059 = get(q2_9379, NM(147), SITE(497)); truthy(t1059) ? t1059 : Value(object()); })); t1049->put(NM(148), Value(function(w102, "rear", 1, {q2_9379, low9_9383, Value(w_9382), near14_9386, s2_9380}, 0))); t1049->put(NM(149), Value(function(w104, "front", 1, {q2_9379, low9_9383, s2_9380, open11_9384, Value(w_9382), near14_9386}, 0))); Value{t1049}; });
}
// tail 13482
Value f118(Value P15_9443, double top3_9444, Value o_9445) { Globals& G = *now_; if (missing(o_9445)) o_9445 = Value(object()); 
Value fr_9446 = ({ const Value t1404[] = {Value((-num(({ const Value t1405 = get(o_9445, NM(4), SITE(660)); !t1405.none() ? t1405 : Value(124.0); })))), Value((top3_9444 - 16.0)), ({ const Value t1406 = get(o_9445, NM(4), SITE(661)); !t1406.none() ? t1406 : Value(124.0); }), Value(top3_9444), Value(2.0)}; call(G.bx3_445, undefined, t1404, uint32_t(5)); }); double y_9447 = (top3_9444 - 34.0);
(void)({ const Value t1407 = P15_9443; ({ const Value t1408[] = {({ const Value t1409[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_9444 - 16.0)), Value(1.0)}; call(G.bx3_445, undefined, t1409, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1407, NM(129), SITE(662), t1408, uint32_t(2)); }); });
(void)({ const Value t1410 = P15_9443; ({ const Value t1411[] = {({ const Value t1412[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_9444 - 16.0)), Value(1.0)}; call(G.bx3_445, undefined, t1412, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1410, NM(128), SITE(663), t1411, uint32_t(4)); }); });
(void)({ const Value t1413 = P15_9443; ({ const Value t1414[] = {({ const Value t1415[] = {Value(52.0), Value(46.0), Value(60.0), Value((top3_9444 - 14.0))}; call(G.bx3_445, undefined, t1415, uint32_t(4)); }), TX(119)}; invoke(t1413, NM(129), SITE(664), t1414, uint32_t(2)); }); });
(void)({ const Value t1416 = P15_9443; ({ const Value t1417[] = {fr_9446, TX(119)}; invoke(t1416, NM(116), SITE(665), t1417, uint32_t(2)); }); });
(void)({ const Value t1418 = P15_9443; ({ const Value t1419[] = {fr_9446, Value((top3_9444 - 16.0)), Value(top3_9444), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1418, NM(127), SITE(666), t1419, uint32_t(4)); }); });
(void)({ const Value t1420 = P15_9443; ({ const Value t1421[] = {({ const Value t1422[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t1422, uint32_t(5)); }), TX(129)}; invoke(t1420, NM(116), SITE(667), t1421, uint32_t(2)); }); });
(void)({ const Value t1423 = P15_9443; ({ const Value t1424[] = {({ const Value t1425[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t1425, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t1423, NM(127), SITE(668), t1424, uint32_t(4)); }); });
if (!equal(get(o_9445, NM(184), SITE(669)), Value(0.0))) {
{ double x_9448 = 4.0;
for (; (x_9448 < 110.0); (void)(x_9448 = (x_9448 + 26.0))) {
(void)({ const Value t1427 = P15_9443; ({ const Value t1428[] = {({ const Value t1429[] = {listed({Value(x_9448), Value(43.0)}), listed({Value((x_9448 + 12.0)), Value(43.0)}), listed({Value((x_9448 + 18.0)), Value(54.0)}), listed({Value((x_9448 + 6.0)), Value(54.0)})}; call(G.pp_444, undefined, t1429, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t1427, NM(129), SITE(670), t1428, uint32_t(3)); }); });
} }
}
(void)({ const Value t1430 = P15_9443; ({ const Value t1431[] = {({ const Value t1432[] = {Value(76.0), Value((y_9447 - 1.0)), Value(123.0), Value((y_9447 + 15.0)), Value(2.0)}; call(G.bx3_445, undefined, t1432, uint32_t(5)); }), TX(119)}; invoke(t1430, NM(129), SITE(671), t1431, uint32_t(2)); }); });
(void)({ const Value t1433[] = {P15_9443, listed({listed({Value(79.0), Value((y_9447 + 1.0))}), listed({Value(121.0), Value((y_9447 + 1.0))}), listed({Value(121.0), Value((y_9447 + 13.0))}), listed({Value(79.0), Value((y_9447 + 13.0))})}), TX(130), Value(false), Value(1.0), TX(119)}; call(G.lam_7283, undefined, t1433, uint32_t(6)); });
(void)({ const Value t1434 = P15_9443; ({ const Value t1435[] = {({ const Value t1436[] = {listed({Value(108.0), Value((y_9447 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_9447 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_9447 - 1.0)), Value(1.0)})}; call(G.pp_444, undefined, t1436, uint32_t(3)); }), TX(59)}; invoke(t1434, NM(129), SITE(672), t1435, uint32_t(2)); }); });
(void)({ const Value t1437[] = {P15_9443, Value((y_9447 + 7.0)), ({ const Value t1438 = get(o_9445, NM(136), SITE(673)); truthy(t1438) ? t1438 : TX(121); }), ({ const Value t1439 = get(o_9445, NM(185), SITE(674)); !t1439.none() ? t1439 : Value((-44.0)); })}; call(G.plate_7287, undefined, t1437, uint32_t(4)); });
(void)({ const Value t1440 = P15_9443; ({ const Value t1441[] = {({ const Value t1442[] = {Value(18.0), Value(y_9447), Value(46.0), Value((y_9447 + 14.0)), Value(1.0)}; call(G.bx3_445, undefined, t1442, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t1440, NM(116), SITE(675), t1441, uint32_t(3)); }); });
return undefined;
}
// pic4 19660
Value f184(Value q3_10012, double w_9982, double h4_9983) { 
Value c3_10013 = ({ const Value t2668 = global(NM(5), SITE(1193)); ({ const Value t2669[] = {TX(19)}; invoke(t2668, NM(41), SITE(1194), t2669, uint32_t(1)); }); });
(void)({ const double t2670 = w_9982; set(c3_10013, NM(29), Value(t2670), SITE(1195)); t2670; });
(void)({ const double t2671 = h4_9983; set(c3_10013, NM(42), Value(t2671), SITE(1196)); t2671; });
(void)({ const Value t2674 = ({ const Value t2672 = c3_10013; ({ const Value t2673[] = {TX(20)}; invoke(t2672, NM(43), SITE(1197), t2673, uint32_t(1)); }); }); ({ const Value t2675[] = {q3_10012, Value(0.0), Value(0.0)}; invoke(t2674, NM(243), SITE(1198), t2675, uint32_t(3)); }); });
return c3_10013;
}
// crease 24242
Value f322(Value q2_10934, double al_10935, Value lit8_10812, Value ctx_10777, Value lum2_10798, double u_10803, Value base11_10805, Value topL_10808, Value footL_10809, Value fill_10797, Value d_10784) { 
if ((!truthy(q2_10934) || !truthy(lengthOf(lit8_10812, SITE(2602))))) {
return undefined;
}
(void)({ const Value t4577 = TX(371); set(ctx_10777, NM(289), t4577, SITE(2603)); t4577; });
(void)f303(Value(1.0), Value((al_10935 * 0.8)), u_10803, ctx_10777, base11_10805);
(void)({ const Value t4578 = ctx_10777; ({ const Value t4579[] = {q2_10934}; invoke(t4578, NM(291), SITE(2604), t4579, uint32_t(1)); }); });
(void)f320(q2_10934, 0.9, (al_10935 * (less(lum2_10798, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit8_10812, ctx_10777, u_10803, topL_10808, footL_10809, lum2_10798, fill_10797, d_10784, base11_10805);
return undefined;
}
// function 25260
Value w362(const Call& c) { (void)c;     Value t_11178 = c[0]; 
return ({ const Value t5709[] = {element(({ const Value t5710 = t_11178; ({ const Value t5711[] = {TX(1)}; invoke(t5710, NM(20), SITE(3444), t5711, uint32_t(1)); }); }), 1.0)}; call(global(NM(352), SITE(3443)), undefined, t5709, uint32_t(1)); });
}
// ellipse 37908
Value w408(const Call& c) { (void)c; Value self = c.self;  Box* NEW_11386 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11375 = c.fn->held_()[1];  Value x_11461 = c[0]; Value y_11462 = c[1]; Value r4_11463 = c[2]; Value s2_11464 = c[3]; Value t_11465 = c[4]; Value a2_11466 = c[5]; Value b_11467 = c[6]; Value q2_11468 = c[7]; 
(void)({ const Value t6023 = get(get(NEW_11386->v, NM(324), SITE(3635)), NM(220), SITE(3636)); ({ const Value t6024[] = {self, x_11461, y_11462, r4_11463, s2_11464, t_11465, a2_11466, b_11467, q2_11468}; invoke(t6023, NM(467), SITE(3637), t6024, uint32_t(9)); }); });
(void)({ const Value t6025 = get(own9_11375, NM(324), SITE(3638)); ({ const Value t6026[] = {self, x_11461, y_11462, r4_11463, s2_11464, t_11465, a2_11466, b_11467, q2_11468}; invoke(t6025, NM(467), SITE(3639), t6026, uint32_t(9)); }); });
return undefined;
}
// chemist 41610
Value f529(Value K2_12468, Value P15_12469) { Globals& G = *now_; 
const Value t7922 = K2_12468; needObject(t7922); Value L5_12470 = get(t7922, NM(207), SITE(4856)); Value stone3_12471 = listed({Value(158.0), Value(92.0), Value(76.0)}); Value white2_12472 = listed({Value(240.0), Value(238.0), Value(230.0)});
(void)({ const Value t7923 = P15_12469; ({ const Value t7924[] = {Value((-5.0)), Value((-2.0)), Value(10.0), Value(10.4), listed({Value(234.0), Value(220.0), Value(176.0)})}; invoke(t7923, NM(488), SITE(4857), t7924, uint32_t(5)); }); });
(void)({ const Value t7925 = P15_12469; ({ const Value t7926[] = {Value((-5.0)), Value((-0.2)), Value(10.0), Value(0.9), stone3_12471, Value(false)}; invoke(t7925, NM(488), SITE(4858), t7926, uint32_t(6)); }); });
(void)({ const Value t7927 = P15_12469; ({ const Value t7928[] = {Value((-5.0)), Value(2.05), Value(10.0), Value(0.14), white2_12472, Value(false)}; invoke(t7927, NM(488), SITE(4859), t7928, uint32_t(6)); }); });
(void)({ const Value t7929 = P15_12469; ({ const Value t7930[] = {Value((-5.3)), Value(8.4), Value(10.6), Value(0.3), listed({Value(134.0), Value(110.0), Value(84.0)})}; invoke(t7929, NM(488), SITE(4860), t7930, uint32_t(5)); }); });
(void)({ const Value t7931 = P15_12469; ({ const Value t7932[] = {listed({listed({Value((-5.3)), Value(8.7)}), listed({Value((-4.6)), Value(9.7)}), listed({Value(4.6), Value(9.7)}), listed({Value(5.3), Value(8.7)})}), listed({Value(128.0), Value(74.0), Value(58.0)})}; invoke(t7931, NM(487), SITE(4861), t7932, uint32_t(2)); }); });
for (Walk t7933(listed({Value((-3.1)), Value(3.1)})); t7933.next();) { Value x_12475 = t7933.now();
{
(void)({ const Value t7934 = P15_12469; ({ const Value t7935[] = {Value((num(x_12475) - 0.8)), Value(2.5), Value(1.6), Value(2.75), white2_12472, Value(false)}; invoke(t7934, NM(488), SITE(4862), t7935, uint32_t(6)); }); });
(void)({ const Value t7936 = P15_12469; ({ const Value t7937[] = {Value((num(x_12475) - 0.55)), Value(2.65), Value(1.1), Value(2.4), f530(0.4, K2_12468, L5_12470)}; invoke(t7936, NM(488), SITE(4863), t7937, uint32_t(5)); }); });
(void)({ const Value t7938 = P15_12469; ({ const Value t7939[] = {Value((num(x_12475) - 0.95)), Value(5.2), Value(1.9), Value(0.22), white2_12472, Value(false)}; invoke(t7938, NM(488), SITE(4864), t7939, uint32_t(6)); }); });
(void)({ const Value t7940 = P15_12469; ({ const Value t7941[] = {Value((num(x_12475) - 0.05)), Value(2.65), Value(0.1), Value(2.4), white2_12472, Value(false)}; invoke(t7940, NM(488), SITE(4865), t7941, uint32_t(6)); }); });
(void)({ const Value t7942 = P15_12469; ({ const Value t7943[] = {Value((num(x_12475) - 0.55)), Value(4.1), Value(1.1), Value(0.1), white2_12472, Value(false)}; invoke(t7942, NM(488), SITE(4866), t7943, uint32_t(6)); }); });
}
}
(void)({ const Value t7944 = P15_12469; ({ const Value t7945[] = {Value((-0.85)), Value(2.1), Value(1.7), Value(3.2), white2_12472, Value(false)}; invoke(t7944, NM(488), SITE(4867), t7945, uint32_t(6)); }); });
(void)({ const Value t7946 = P15_12469; ({ const Value t7947[] = {Value((-0.6)), Value(2.1), Value(1.2), Value(2.9), listed({Value(62.0), Value(54.0), Value(50.0)})}; invoke(t7946, NM(488), SITE(4868), t7947, uint32_t(5)); }); });
(void)({ const Value t7948 = P15_12469; ({ const Value t7949[] = {Value((-1.0)), Value(5.25), Value(2.0), Value(0.24), white2_12472, Value(false)}; invoke(t7948, NM(488), SITE(4869), t7949, uint32_t(6)); }); });
for (Walk t7950(listed({Value((-3.1)), Value(0.0), Value(3.1)})); t7950.next();) { Value x_12476 = t7950.now();
{
(void)({ const Value t7951 = P15_12469; ({ const Value t7952[] = {Value((num(x_12476) - 0.5)), Value(6.75), Value(1.0), Value(1.3), white2_12472, Value(false)}; invoke(t7951, NM(488), SITE(4870), t7952, uint32_t(6)); }); });
(void)({ const Value t7953 = P15_12469; ({ const Value t7954[] = {Value((num(x_12476) - 0.36)), Value(6.87), Value(0.72), Value(1.05), f530((0.35 + (0.04 * num(x_12476))), K2_12468, L5_12470)}; invoke(t7953, NM(488), SITE(4871), t7954, uint32_t(5)); }); });
}
}
(void)({ const Value t7955 = P15_12469; ({ const Value t7956[] = {TX(535), Value(0.0), Value(5.72), Value(0.82), ({ const Value t7957 = K2_12468; ({ const Value t7958[] = {({ const Value t7959 = K2_12468; ({ const Value t7960[] = {listed({Value(40.0), Value(36.0), Value(32.0)}), listed({Value(255.0), Value(226.0), Value(170.0)}), get(L5_12470, NM(65), SITE(4872))}; invoke(t7959, NM(480), SITE(4873), t7960, uint32_t(3)); }); })}; invoke(t7957, NM(479), SITE(4874), t7958, uint32_t(1)); }); })}; invoke(t7955, NM(39), SITE(4875), t7956, uint32_t(5)); }); });
(void)({ const Value t7961 = P15_12469; ({ const Value t7962[] = {Value(0.0), Value(5.4), Value(3.0), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.8), Value(0.14)}; invoke(t7961, NM(133), SITE(4876), t7962, uint32_t(6)); }); });
(void)({ const Value t7963 = P15_12469; ({ const Value t7964[] = {listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)}), listed({Value(1.2), Value(2.1)}), listed({Value(4.5), Value(0.0)})}), stone3_12471}; invoke(t7963, NM(487), SITE(4877), t7964, uint32_t(2)); }); });
(void)({ const Value t7965 = P15_12469; ({ const Value t7966[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.35), listed({Value(84.0), Value(66.0), Value(54.0)})}; invoke(t7965, NM(488), SITE(4878), t7966, uint32_t(5)); }); });
(void)({ const Value t7967 = P15_12469; ({ const Value t7968[] = {({ Arr* t7969 = array(2); t7969->push(listed({listed({Value((-4.5)), Value(0.95)}), listed({Value((-1.2)), Value(3.05)}), listed({Value(1.2), Value(3.05)}), listed({Value(4.5), Value(0.95)})})); spread(t7969, ({ const Value t7970 = row({-4.5, -3.4, -2.3, -1.2, -0.4, 0.4, 1.2, 2.3, 3.4, 4.5}); ({ const Value t7971[] = {Value(function(w531, "", 1, {}, 2))}; invoke(t7970, NM(16), SITE(4879), t7971, uint32_t(1)); }); })); Value{t7969}; }), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(Jmax(1.0, (0.07 * num(get(P15_12469, NM(302), SITE(4880))))))}; invoke(t7967, NM(210), SITE(4881), t7968, uint32_t(3)); }); });
for (Walk t7972(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t7972.next();) { Value x_12479 = t7972.now();
{
(void)({ const Value t7973 = P15_12469; ({ const Value t7974[] = {x_12479, Value(3.05), Value(0.24), listed({Value(92.0), Value(120.0), Value(70.0)}), Value(false)}; invoke(t7973, NM(349), SITE(4882), t7974, uint32_t(5)); }); });
(void)({ const Value t7975 = P15_12469; ({ const Value t7976[] = {add(x_12479, Value(0.12)), Value(3.16), Value(0.12), listed({Value(206.0), Value(92.0), Value(84.0)}), Value(false)}; invoke(t7975, NM(349), SITE(4883), t7976, uint32_t(5)); }); });
}
}
(void)({ const Value t7977 = P15_12469; ({ const Value t7978[] = {Value(3.6), Value(6.3), Value(1.1), Value(0.07), listed({Value(60.0), Value(56.0), Value(52.0)}), Value(false)}; invoke(t7977, NM(488), SITE(4884), t7978, uint32_t(6)); }); });
(void)({ const Value t7979 = P15_12469; ({ const Value t7980[] = {Value(4.1), Value(5.65), Value(0.6), Value(0.6), G.gold_1274}; invoke(t7979, NM(488), SITE(4885), t7980, uint32_t(5)); }); });
(void)({ const Value t7981 = P15_12469; ({ const Value t7982[] = {Value((-2.05)), Value(1.6), Value(0.85), Value(0.95), listed({Value(204.0), Value(48.0), Value(38.0)})}; invoke(t7981, NM(488), SITE(4886), t7982, uint32_t(5)); }); });
(void)({ const Value t7983 = P15_12469; ({ const Value t7984[] = {Value((-1.85)), Value(2.55), Value(0.45), Value(0.16), listed({Value(150.0), Value(34.0), Value(28.0)}), Value(false)}; invoke(t7983, NM(488), SITE(4887), t7984, uint32_t(6)); }); });
(void)({ const Value t7985 = P15_12469; ({ const Value t7986[] = {listed({listed({Value((-2.05)), Value(2.3)}), listed({Value((-2.4)), Value(2.7)}), listed({Value((-2.3)), Value(2.76)}), listed({Value((-1.95)), Value(2.5)})}), listed({Value(150.0), Value(34.0), Value(28.0)})}; invoke(t7985, NM(487), SITE(4888), t7986, uint32_t(2)); }); });
return undefined;
}
// X 41842
Value f544(double a2_12605, Value x_12582, Value m3_12584) { 
return add(x_12582, Value((a2_12605 * num(m3_12584))));
}
// box11 43638
Value f572(double x_12858, double y_12859, double u_12860, double v_12861, Value q2_12862, double up6_12863, Value P15_12840, Value a2_12841, double b_12842, Value K2_12839, Value L5_12847, Value on14_12846) { 
return ({ const Value t8892 = P15_12840; ({ const Value t8893[] = {add(a2_12841, Value(x_12858)), Value((b_12842 + y_12859)), Value(u_12860), Value(v_12861), f569(q2_12862, up6_12863, K2_12839, L5_12847, on14_12846), Value(false)}; invoke(t8892, NM(488), SITE(5426), t8893, uint32_t(6)); }); });
}
// function 45569
Value w593(const Call& c) { (void)c;   const double q2_13007 = num(c.fn->held_()[0]); const double v_13008 = num(c.fn->held_()[1]); const double b_13001 = num(c.fn->held_()[2]);  Value __13009 = c[0]; Value i_13010 = c[1]; 
return listed({listed({Value((q2_13007 + (((v_13008 - q2_13007) * num(add(i_13010, Value(0.5)))) / 5.0))), Value((b_13001 + 0.12))}), listed({Value((q2_13007 + (((v_13008 - q2_13007) * num(add(i_13010, Value(0.5)))) / 5.0))), Value((b_13001 + 0.78))})});
}
// heart 45649
Value f598(Value K2_13041, Value q2_13042, Value T6_13043) { Globals& G = *now_; 
const Value t9313 = q2_13042; needObject(t9313); Value kind3_13044 = get(t9313, NM(83), SITE(5694)); Value g_13045 = get(t9313, NM(127), SITE(5695)); Value m3_13046 = get(T6_13043, NM(302), SITE(5696)); Value r4_13047 = Value(function(w599, "r4", 1, {K2_13041, g_13045}, 2)); Value P15_13048 = f419(K2_13041, made(SHAPE(76), {Value(({ Value t9314 = get(T6_13043, NM(481), SITE(5697)); (num(t9314) - ((num(get(element(G.CHURCH_1135, kind3_13044), NM(4), SITE(5698))) / 2.0) * num(m3_13046))); })), add(get(T6_13043, NM(8), SITE(5699)), Value(1.0)), m3_13046, ({ const Value t9315[] = {K2_13041}; call(G.near_1101, undefined, t9315, uint32_t(1)); }), get(K2_13041, NM(190), SITE(5700)), r4_13047}), undefined);
(void)({ const Value t9316 = element(G.CHURCH_1135, kind3_13044); ({ const Value t9317[] = {P15_13048, r4_13047, Value(double(i32(num(g_13045)) & i32(1023.0)))}; invoke(t9316, NM(451), SITE(5701), t9317, uint32_t(3)); }); });
{
const Value t9318 = listOf(element(G.LIT4_1368, kind3_13044)); Value x02_13050 = element(t9318, 0.0); Value x12_13051 = element(t9318, 1.0); Value up6_13052 = element(t9318, 2.0);
(void)({ const Value t9319 = P15_13048; ({ const Value t9320[] = {listed({listed({x02_13050, Value((-2.0))}), listed({x02_13050, up6_13052}), listed({x12_13051, up6_13052}), listed({x12_13051, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t9319, NM(493), SITE(5702), t9320, uint32_t(3)); }); });
}
(void)({ const Value t9321 = P15_13048; ({ const Value t9322[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(225), Value(2.0)}; invoke(t9321, NM(500), SITE(5703), t9322, uint32_t(5)); }); });
(void)({ const Value t9323 = P15_13048; ({ const Value t9324[] = {add(get(element(G.CHURCH_1135, kind3_13044), NM(4), SITE(5704)), Value(6.0)), Value(0.0), Value(12.0), TX(225), Value(4.0)}; invoke(t9323, NM(500), SITE(5705), t9324, uint32_t(5)); }); });
return undefined;
}
Value w598(const Call& c) { (void)c;  return Value(f598(c[0], c[1], c[2])); }
// grade 47703
Value f634(double m3_13241, Value H7_13245, Value X_13239, Value G23_13246) { 
{ double i_13317 = 0.0;
for (; (i_13317 < m3_13241); (i_13317 = (i_13317 + 1.0))) {
(void)({ double t10018 = i_13317; ({ const double t10017 = ({ double t10016 = ({ Value t10014 = element(H7_13245, (i_13317 + 1.0)); (num(t10014) - num(element(H7_13245, i_13317))); }); (t10016 / ({ Value t10015 = element(X_13239, (i_13317 + 1.0)); (num(t10015) - num(element(X_13239, i_13317))); })); }); put(G23_13246, Value(t10018), Value(t10017)); t10017; }); });
} }
return undefined;
}
// function 47835
Value w644(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13221 = c.fn->held_()[0]; Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_13407 = c[0]; Value q2_13408 = c[1]; 
return add(a2_13407, Value((({ Value t10094 = get(q2_13408, NM(532), SITE(6152)); less(t10094, get(c2_13221, NM(532), SITE(6153)), 0); }) ? (truthy(f693(q2_13408, TX(594), REG_13155)) ? 2.0 : (truthy(f693(q2_13408, TX(54), REG_13155)) ? Jmax(1.0, Jround((({ double t10093 = ({ Value t10092 = get(q2_13408, NM(207), SITE(6151)); (num(t10092) / G.KM_1410); }); (t10093 / num(f693(q2_13408, TX(54), REG_13155))); }) + 0.15))) : 0.0)) : 0.0)));
}
// icon 50039
Value f850(Value c2_14348, Value name_14349, Value x_14350, double y_14351, Value col_14352, Value back6_14353) { Globals& G = *now_; 
(void)({ const Value t11314 = c2_14348; invoke(t11314, NM(35), SITE(7121), nullptr, uint32_t(0)); });
(void)({ const Value t11315 = c2_14348; ({ const Value t11316[] = {x_14350, Value(y_14351)}; invoke(t11315, NM(187), SITE(7122), t11316, uint32_t(2)); }); });
if (equal(name_14349, TX(658))) {
{
(void)({ const Value t11317 = col_14352; set(c2_14348, NM(27), t11317, SITE(7123)); t11317; });
(void)({ const Value t11318 = TX(11); set(c2_14348, NM(31), t11318, SITE(7124)); t11318; });
(void)({ const Value t11319 = c2_14348; ({ const Value t11320[] = {TX(659), Value(0.0), Value((-1.0))}; invoke(t11319, NM(33), SITE(7125), t11320, uint32_t(3)); }); });
(void)({ const Value t11321 = c2_14348; invoke(t11321, NM(40), SITE(7126), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_14354 = element(G.ICON_1584, name_14349);
(void)({ const Value t11323 = ({ const Value t11322 = col_14352; set(c2_14348, NM(289), t11322, SITE(7127)); t11322; }); set(c2_14348, NM(27), t11323, SITE(7128)); t11323; });
(void)({ const double t11324 = 1.2; set(c2_14348, NM(290), Value(t11324), SITE(7129)); t11324; });
(void)({ const Value t11326 = ({ const Value t11325 = TX(225); set(c2_14348, NM(325), t11325, SITE(7130)); t11325; }); set(c2_14348, NM(303), t11326, SITE(7131)); t11326; });
if (truthy(get(I2_14354, NM(116), SITE(7132)))) {
{
(void)({ const Value t11328 = ({ const Value t11327[] = {get(I2_14354, NM(116), SITE(7133))}; call(G.say_1582, undefined, t11327, uint32_t(1)); }); ({ const Value t11329[] = {c2_14348}; call(t11328, undefined, t11329, uint32_t(1)); }); });
(void)({ const Value t11330 = c2_14348; invoke(t11330, NM(204), SITE(7134), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_14354, NM(171), SITE(7135)))) {
for (Walk t11331(get(I2_14354, NM(171), SITE(7136))); t11331.next();) { const Value t11332 = listOf(t11331.now()); Value a2_14355 = element(t11332, 0.0); Value b_14356 = element(t11332, 1.0); Value r4_14357 = element(t11332, 2.0);
{
(void)({ const Value t11333 = c2_14348; invoke(t11333, NM(119), SITE(7137), nullptr, uint32_t(0)); });
(void)({ const Value t11334 = c2_14348; ({ const Value t11335[] = {a2_14355, b_14356, r4_14357, Value(0.0), Value(7.0)}; invoke(t11334, NM(275), SITE(7138), t11335, uint32_t(5)); }); });
(void)({ const Value t11336 = c2_14348; invoke(t11336, NM(204), SITE(7139), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_14354, NM(61), SITE(7140)))) {
for (Walk t11337(get(I2_14354, NM(61), SITE(7141))); t11337.next();) { const Value t11338 = listOf(t11337.now()); Value a2_14358 = element(t11338, 0.0); Value b_14359 = element(t11338, 1.0); Value r4_14360 = element(t11338, 2.0);
{
(void)({ const Value t11339 = c2_14348; invoke(t11339, NM(119), SITE(7142), nullptr, uint32_t(0)); });
(void)({ const Value t11340 = c2_14348; ({ const Value t11341[] = {a2_14358, b_14359, r4_14360, Value(0.0), Value(7.0)}; invoke(t11340, NM(275), SITE(7143), t11341, uint32_t(5)); }); });
(void)({ const Value t11342 = c2_14348; invoke(t11342, NM(291), SITE(7144), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_14354, NM(140), SITE(7145)))) {
{
(void)({ const Value t11343 = back6_14353; set(c2_14348, NM(27), t11343, SITE(7146)); t11343; });
(void)({ const Value t11345 = ({ const Value t11344[] = {get(I2_14354, NM(140), SITE(7147))}; call(G.say_1582, undefined, t11344, uint32_t(1)); }); ({ const Value t11346[] = {c2_14348}; call(t11345, undefined, t11346, uint32_t(1)); }); });
(void)({ const Value t11347 = c2_14348; invoke(t11347, NM(204), SITE(7148), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_14354, NM(117), SITE(7149)))) {
{
(void)({ const Value t11349 = ({ const Value t11348[] = {get(I2_14354, NM(117), SITE(7150))}; call(G.say_1582, undefined, t11348, uint32_t(1)); }); ({ const Value t11350[] = {c2_14348}; call(t11349, undefined, t11350, uint32_t(1)); }); });
(void)({ const Value t11351 = c2_14348; invoke(t11351, NM(291), SITE(7151), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11352 = c2_14348; invoke(t11352, NM(40), SITE(7152), nullptr, uint32_t(0)); });
return undefined;
}
// box11 51131
Value f901(Value x02_14832, Value x12_14833, double y02_14834, double y12_14835, Value col_14836, double A3_14837, Value al_14820, Value c2_14817, Value T6_14822) { if (missing(A3_14837)) A3_14837 = 1.0; 
(void)({ const double t12331 = (num(al_14820) * A3_14837); set(c2_14817, NM(30), Value(t12331), SITE(7950)); t12331; });
(void)({ const Value t12333 = ({ const Value t12332[] = {col_14836}; call(T6_14822, undefined, t12332, uint32_t(1)); }); set(c2_14817, NM(27), t12333, SITE(7951)); t12333; });
(void)({ const Value t12334 = c2_14817; ({ const Value t12335[] = {x02_14832, Value(y02_14834), Value((num(x12_14833) - num(x02_14832))), Value((y12_14835 - y02_14834))}; invoke(t12334, NM(46), SITE(7952), t12335, uint32_t(4)); }); });
return undefined;
}
// function 57731
Value w965(const Call& c) { (void)c;     Value q2_15492 = c[0]; 
return element(q2_15492, 2.0);
}
// case 58287
Value w1016(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value o_15591 = c.fn->held_()[3]; const Value area6_15588 = c.fn->held_()[4]; const Value line10_15586 = c.fn->held_()[5]; const Value c2_15582 = c.fn->held_()[6]; const Value w_15583 = c.fn->held_()[7];   
(void)({ double t14374 = (num(x_15593) - 0.2); double t14375 = (num(y_15594) - 0.42); f991(Value(t14374), Value(t14375), 0.42, 0.34, ({ const Value t14372[] = {({ const Value t14373 = get(o_15591, NM(792), SITE(9374)); truthy(t14373) ? t14373 : TX(825); })}; call(tint4_15585, undefined, t14372, uint32_t(1)); }), undefined, area6_15588); });
(void)f992(listed({listed({Value((num(x_15593) - 0.06)), Value((num(y_15594) - 0.08))}), listed({x_15593, y_15594}), listed({add(x_15593, Value(0.06)), Value((num(y_15594) - 0.08))})}), 0.02, undefined, line10_15586, c2_15582, w_15583);
return undefined;
}
// sack 58522
Value w1081(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15582 = c.fn->held_()[0]; const Value S44_15590 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value w_15583 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4];   
(void)({ const Value t14659 = c2_15582; invoke(t14659, NM(119), SITE(9404), nullptr, uint32_t(0)); });
(void)({ const Value t14660 = c2_15582; ({ const Value t14661[] = {Value((num(element(S44_15590, 0.0)) - 0.2)), add(element(S44_15590, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU16_1931)}; invoke(t14660, NM(324), SITE(9405), t14661, uint32_t(7)); }); });
(void)({ const Value t14663 = ({ const Value t14662[] = {TX(893)}; call(tint4_15585, undefined, t14662, uint32_t(1)); }); set(c2_15582, NM(27), t14663, SITE(9406)); t14663; });
(void)({ const Value t14664 = c2_15582; invoke(t14664, NM(204), SITE(9407), nullptr, uint32_t(0)); });
if (less(w_15583, Value(0.11), 0)) {
{
(void)({ const Value t14665 = line10_15586; set(c2_15582, NM(289), t14665, SITE(9408)); t14665; });
(void)({ const double t14666 = (0.8 * num(w_15583)); set(c2_15582, NM(290), Value(t14666), SITE(9409)); t14666; });
(void)({ const Value t14667 = c2_15582; invoke(t14667, NM(291), SITE(9410), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 59319
Value w1115(const Call& c) { (void)c;   const Value face7_15748 = c.fn->held_()[0]; Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15680 = c.fn->held_()[2];   
if (!truthy(face7_15748)) {
(void)({ const Value t15636 = c2_15674->v; ({ const Value t15637[] = {get(q2_15680, NM(552), SITE(9962))}; invoke(t15636, NM(291), SITE(9963), t15637, uint32_t(1)); }); });
}
return undefined;
}
// slabSide 62662
Value f1222(Value K2_16840, Value i_16841, Value S44_16842, Value T6_16843, Value box11_16844) { Globals& G = *now_; 
const Value t18936 = K2_16840; needObject(t18936); Value c2_16845 = get(t18936, NM(186), SITE(11975)); Value L5_16846 = get(t18936, NM(207), SITE(11976)); Value P15_16847 = get(T6_16843, NM(892), SITE(11977)); Value N8_16848 = ({ const Value t18937[] = {add(get(S44_16842, NM(1095), SITE(11978)), Value(6.4))}; call(box11_16844, undefined, t18937, uint32_t(1)); }); Value F6_16849 = ({ const Value t18938[] = {add(get(S44_16842, NM(1096), SITE(11979)), Value(6.4))}; call(box11_16844, undefined, t18938, uint32_t(1)); }); Value y02_16850 = ({ const Value t18939 = S44_16842; ({ const Value t18940[] = {get(S44_16842, NM(1095), SITE(11980))}; invoke(t18939, NM(140), SITE(11981), t18940, uint32_t(1)); }); }); Value y12_16851 = ({ const Value t18941 = S44_16842; ({ const Value t18942[] = {get(S44_16842, NM(1096), SITE(11982))}; invoke(t18941, NM(140), SITE(11983), t18942, uint32_t(1)); }); }); Value n3_16852 = ({ const Value t18943 = get(S44_16842, NM(166), SITE(11984)); truthy(t18943) ? t18943 : Value(0.0); }); Value M7_16853 = ({ const Value t18945 = n3_16852; !truthy(t18945) ? t18945 : ({ const Value t18944[] = {add(add(get(S44_16842, NM(1095), SITE(11985)), n3_16852), Value(6.4))}; call(box11_16844, undefined, t18944, uint32_t(1)); }); }); Value ym_16854 = ({ const Value t18948 = n3_16852; !truthy(t18948) ? t18948 : ({ const Value t18946 = S44_16842; ({ const Value t18947[] = {add(get(S44_16842, NM(1095), SITE(11986)), n3_16852)}; invoke(t18946, NM(140), SITE(11987), t18947, uint32_t(1)); }); }); });

(void)({ Value t18950 = f1223(Value(0.0), n3_16852, F6_16849, S44_16842, y12_16851, M7_16853, ym_16854, N8_16848, y02_16850); f1226(t18950, ({ const Value t18949[] = {K2_16840, P15_16847, get(S44_16842, NM(176), SITE(11988))}; call(G.below2_1271, undefined, t18949, uint32_t(3)); }), c2_16845); });
Value t_16857 = f1223(get(S44_16842, NM(174), SITE(11989)), n3_16852, F6_16849, S44_16842, y12_16851, M7_16853, ym_16854, N8_16848, y02_16850);
if (({ Value t18951 = element(element(t_16857, 0.0), 1.0); less(t18951, element(element(t_16857, (truthy(n3_16852) ? 2.0 : 1.0)), 1.0), 0); })) {
{
(void)f1226(t_16857, ({ const Value t18952 = K2_16840; ({ const Value t18953[] = {({ const Value t18954[] = {K2_16840, T6_16843, get(S44_16842, NM(13), SITE(11990))}; call(G.top2_2093, undefined, t18954, uint32_t(3)); })}; invoke(t18952, NM(479), SITE(11991), t18953, uint32_t(1)); }); }), c2_16845);
if (truthy(({ const Value t18955 = get(S44_16842, NM(339), SITE(11992)); !truthy(t18955) ? t18955 : Value(!truthy(get(S44_16842, NM(627), SITE(11993)))); }))) {
{
Value q3_16874 = ({ const Value t18956 = K2_16840; ({ const Value t18957[] = {({ const Value t18958[] = {get(S44_16842, NM(339), SITE(11994))}; call(P15_16847, undefined, t18958, uint32_t(1)); }), Value(0.7)}; invoke(t18956, NM(479), SITE(11995), t18957, uint32_t(2)); }); });
(void)({ const Value t18959 = q3_16874; set(c2_16845, NM(289), t18959, SITE(11996)); t18959; });
(void)({ const double t18960 = 0.8; set(c2_16845, NM(290), Value(t18960), SITE(11997)); t18960; });
(void)({ const Value t18961 = c2_16845; invoke(t18961, NM(119), SITE(11998), nullptr, uint32_t(0)); });
{ Value x_16875 = add(get(S44_16842, NM(60), SITE(11999)), Value(1.0));
for (; ({ Value t18963 = x_16875; less(t18963, get(S44_16842, NM(129), SITE(12000)), 0); }); (void)(x_16875 = add(x_16875, Value(1.0)))) {
{
(void)({ const Value t18964 = c2_16845; ({ const Value t18965[] = {({ const Value t18966 = N8_16848; ({ const Value t18967[] = {x_16875}; invoke(t18966, NM(481), SITE(12001), t18967, uint32_t(1)); }); }), ({ const Value t18968 = N8_16848; ({ const Value t18969[] = {add(y02_16850, get(S44_16842, NM(174), SITE(12002)))}; invoke(t18968, NM(485), SITE(12003), t18969, uint32_t(1)); }); })}; invoke(t18964, NM(326), SITE(12004), t18965, uint32_t(2)); }); });
(void)({ const Value t18970 = c2_16845; ({ const Value t18971[] = {({ const Value t18972 = F6_16849; ({ const Value t18973[] = {x_16875}; invoke(t18972, NM(481), SITE(12005), t18973, uint32_t(1)); }); }), ({ const Value t18974 = F6_16849; ({ const Value t18975[] = {add(y12_16851, get(S44_16842, NM(174), SITE(12006)))}; invoke(t18974, NM(485), SITE(12007), t18975, uint32_t(1)); }); })}; invoke(t18970, NM(276), SITE(12008), t18971, uint32_t(2)); }); });
}
} }
(void)({ const Value t18976 = c2_16845; invoke(t18976, NM(291), SITE(12009), nullptr, uint32_t(0)); });
}
}
}
}

if (truthy(get(S44_16842, NM(627), SITE(12010)))) {
{
Value y_16881 = add(y02_16850, get(S44_16842, NM(174), SITE(12011))); Value mid6_16882 = ({ const Value t18977[] = {Value(((num(({ Value t18978 = get(S44_16842, NM(1095), SITE(12012)); add(t18978, get(S44_16842, NM(1096), SITE(12013))); })) / 2.0) + 6.4))}; call(box11_16844, undefined, t18977, uint32_t(1)); }); Value r4_16885 = listed({({ double t18979 = (num(get(S44_16842, NM(60), SITE(12014))) - 0.3); f1230(Value(t18979), (num(y_16881) - 0.1), N8_16848); }), ({ Value t18980 = get(S44_16842, NM(60), SITE(12015)); f1229(t18980, add(y_16881, get(S44_16842, NM(627), SITE(12016))), mid6_16882); }), ({ Value t18981 = get(S44_16842, NM(129), SITE(12017)); f1229(t18981, add(y_16881, get(S44_16842, NM(627), SITE(12018))), mid6_16882); }), ({ Value t18982 = add(get(S44_16842, NM(129), SITE(12019)), Value(0.3)); f1230(t18982, (num(y_16881) - 0.1), N8_16848); })});
(void)f1226(r4_16885, ({ const Value t18983 = K2_16840; ({ const Value t18984[] = {({ const Value t18985[] = {K2_16840, T6_16843, get(S44_16842, NM(13), SITE(12020))}; call(G.top2_2093, undefined, t18985, uint32_t(3)); })}; invoke(t18983, NM(479), SITE(12021), t18984, uint32_t(1)); }); }), c2_16845);
(void)({ const Value t18989 = ({ const Value t18986 = K2_16840; ({ const Value t18987[] = {({ const Value t18988[] = {get(S44_16842, NM(339), SITE(12022))}; call(P15_16847, undefined, t18988, uint32_t(1)); }), Value(0.8)}; invoke(t18986, NM(479), SITE(12023), t18987, uint32_t(2)); }); }); set(c2_16845, NM(289), t18989, SITE(12024)); t18989; });
(void)({ const double t18990 = 0.9; set(c2_16845, NM(290), Value(t18990), SITE(12025)); t18990; });
(void)({ const Value t18991 = c2_16845; invoke(t18991, NM(119), SITE(12026), nullptr, uint32_t(0)); });
if (truthy(({ const Value t18992[] = {S44_16842}; call(G.reedy_2099, undefined, t18992, uint32_t(1)); }))) {
for (Walk t18993(listed({Value(0.25), Value(0.5), Value(0.75)})); t18993.next();) { Value u_16890 = t18993.now();
{
Value p_16892 = ({ Value t18994 = element(r4_16885, 0.0); f1231(t18994, element(r4_16885, 1.0), u_16890); }); Value q3_16893 = ({ Value t18995 = element(r4_16885, 3.0); f1231(t18995, element(r4_16885, 2.0), u_16890); });
(void)({ const Value t18996 = c2_16845; ({ const Value t18997[] = {element(p_16892, 0.0), element(p_16892, 1.0)}; invoke(t18996, NM(326), SITE(12027), t18997, uint32_t(2)); }); });
(void)({ const Value t18998 = c2_16845; ({ const Value t18999[] = {element(q3_16893, 0.0), element(q3_16893, 1.0)}; invoke(t18998, NM(276), SITE(12028), t18999, uint32_t(2)); }); });
}
}
} else {
{ Value x_16896 = add(get(S44_16842, NM(60), SITE(12029)), Value(0.8));
for (; ({ Value t19001 = x_16896; less(t19001, get(S44_16842, NM(129), SITE(12030)), 0); }); (void)(x_16896 = add(x_16896, Value(0.8)))) {
{
(void)({ const Value t19002 = c2_16845; ({ const Value t19003[] = {({ const Value t19004 = N8_16848; ({ const Value t19005[] = {x_16896}; invoke(t19004, NM(481), SITE(12031), t19005, uint32_t(1)); }); }), ({ const Value t19006 = N8_16848; ({ const Value t19007[] = {y_16881}; invoke(t19006, NM(485), SITE(12032), t19007, uint32_t(1)); }); })}; invoke(t19002, NM(326), SITE(12033), t19003, uint32_t(2)); }); });
(void)({ const Value t19008 = c2_16845; ({ const Value t19009[] = {({ const Value t19010 = mid6_16882; ({ const Value t19011[] = {x_16896}; invoke(t19010, NM(481), SITE(12034), t19011, uint32_t(1)); }); }), ({ const Value t19012 = mid6_16882; ({ const Value t19013[] = {add(y_16881, get(S44_16842, NM(627), SITE(12035)))}; invoke(t19012, NM(485), SITE(12036), t19013, uint32_t(1)); }); })}; invoke(t19008, NM(276), SITE(12037), t19009, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t19014 = c2_16845; invoke(t19014, NM(291), SITE(12038), nullptr, uint32_t(0)); });
(void)({ const Value t19015 = c2_16845; invoke(t19015, NM(119), SITE(12039), nullptr, uint32_t(0)); });
(void)({ const Value t19016 = r4_16885; ({ const Value t19017[] = {Value(function(w1232, "", 2, {c2_16845}, 2))}; invoke(t19016, NM(21), SITE(12040), t19017, uint32_t(1)); }); });
(void)({ const Value t19018 = c2_16845; invoke(t19018, NM(277), SITE(12041), nullptr, uint32_t(0)); });
(void)({ const Value t19019 = get(T6_16843, NM(190), SITE(12042)); set(c2_16845, NM(289), t19019, SITE(12043)); t19019; });
(void)({ const double t19020 = 1.0; set(c2_16845, NM(290), Value(t19020), SITE(12044)); t19020; });
(void)({ const Value t19021 = c2_16845; invoke(t19021, NM(291), SITE(12045), nullptr, uint32_t(0)); });
}
}
(void)({ Value t19025 = get(S44_16842, NM(174), SITE(12046)); f1228(Value(0.0), t19025, ({ const Value t19022 = K2_16840; ({ const Value t19023[] = {({ const Value t19024[] = {get(S44_16842, NM(452), SITE(12047))}; call(P15_16847, undefined, t19024, uint32_t(1)); })}; invoke(t19022, NM(479), SITE(12048), t19023, uint32_t(1)); }); }), n3_16852, N8_16848, S44_16842, y02_16850, c2_16845, F6_16849, y12_16851, M7_16853, ym_16854); });
for (Walk t19026(listed({get(S44_16842, NM(49), SITE(12049)), get(S44_16842, NM(1097), SITE(12050))})); t19026.next();) { Value q3_16900 = t19026.now();
if (truthy(q3_16900)) {
(void)({ Value t19032 = element(q3_16900, 1.0); Value t19033 = element(q3_16900, 2.0); f1228(t19032, t19033, ({ const Value t19027 = K2_16840; ({ const Value t19028[] = {({ const Value t19029 = K2_16840; ({ const Value t19030[] = {({ const Value t19031[] = {element(q3_16900, 0.0)}; call(P15_16847, undefined, t19031, uint32_t(1)); }), element(q3_16900, 0.0), Value((0.6 * num(get(L5_16846, NM(65), SITE(12051)))))}; invoke(t19029, NM(480), SITE(12052), t19030, uint32_t(3)); }); })}; invoke(t19027, NM(479), SITE(12053), t19028, uint32_t(1)); }); }), n3_16852, N8_16848, S44_16842, y02_16850, c2_16845, F6_16849, y12_16851, M7_16853, ym_16854); });
}
}
(void)({ const Value t19034 = get(T6_16843, NM(190), SITE(12054)); set(c2_16845, NM(289), t19034, SITE(12055)); t19034; });
(void)({ const double t19035 = 1.0; set(c2_16845, NM(290), Value(t19035), SITE(12056)); t19035; });
(void)({ const Value t19036 = c2_16845; invoke(t19036, NM(119), SITE(12057), nullptr, uint32_t(0)); });
{
Value p_16901 = f1223(Value(0.0), n3_16852, F6_16849, S44_16842, y12_16851, M7_16853, ym_16854, N8_16848, y02_16850); Value q3_16902 = f1223(get(S44_16842, NM(174), SITE(12058)), n3_16852, F6_16849, S44_16842, y12_16851, M7_16853, ym_16854, N8_16848, y02_16850); Value o_16903 = (truthy(n3_16852) ? listed({element(p_16901, 1.0), element(p_16901, 2.0), element(p_16901, 3.0), element(p_16901, 4.0), element(q3_16902, 4.0), element(q3_16902, 3.0), element(q3_16902, 2.0), element(q3_16902, 1.0)}) : listed({element(p_16901, 1.0), element(p_16901, 2.0), element(q3_16902, 2.0), element(q3_16902, 1.0)}));
(void)({ const Value t19037 = o_16903; ({ const Value t19038[] = {Value(function(w1233, "", 2, {c2_16845}, 2))}; invoke(t19037, NM(21), SITE(12059), t19038, uint32_t(1)); }); });
(void)({ const Value t19039 = c2_16845; invoke(t19039, NM(277), SITE(12060), nullptr, uint32_t(0)); });
(void)({ const Value t19040 = c2_16845; invoke(t19040, NM(291), SITE(12061), nullptr, uint32_t(0)); });
}
if (less(get(L5_16846, NM(65), SITE(12062)), Value(0.01), 1)) {
{
(void)({ const Value t19043 = ({ const Value t19041 = K2_16840; ({ const Value t19042[] = {listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.9 * num(get(L5_16846, NM(65), SITE(12063)))))}; invoke(t19041, NM(479), SITE(12064), t19042, uint32_t(2)); }); }); set(c2_16845, NM(27), t19043, SITE(12065)); t19043; });
{ Value x_16907 = add(get(S44_16842, NM(60), SITE(12066)), Value(1.0));
for (; ({ Value t19045 = x_16907; less(t19045, Value((num(get(S44_16842, NM(129), SITE(12067))) - 1.2)), 0); }); (void)(x_16907 = add(x_16907, Value(2.8)))) {
(void)({ const Value t19046 = c2_16845; ({ const Value t19047[] = {({ const Value t19048 = N8_16848; ({ const Value t19049[] = {x_16907}; invoke(t19048, NM(481), SITE(12068), t19049, uint32_t(1)); }); }), Value((num(({ const Value t19050 = N8_16848; ({ const Value t19051[] = {y02_16850}; invoke(t19050, NM(485), SITE(12069), t19051, uint32_t(1)); }); })) - 1.0)), Value((1.3 * num(get(N8_16848, NM(302), SITE(12070))))), Value(1.6)}; invoke(t19046, NM(46), SITE(12071), t19047, uint32_t(4)); }); });
} }
}
}
Value q2_16859 = ({ Value t19052 = get(K2_16840, NM(515), SITE(12072)); f526(t19052, i_16841, get(T6_16843, NM(1089), SITE(12073))); }); double x02_16860 = (num(({ Value t19053 = get(S44_16842, NM(60), SITE(12074)); add(t19053, get(S44_16842, NM(129), SITE(12075))); })) / 2.0); Value z_16861 = ({ const Value t19054[] = {S44_16842}; call(G.wordSize_2100, undefined, t19054, uint32_t(1)); });
if (truthy(q2_16859)) {
{
Value y_16908 = add(y02_16850, (truthy(get(S44_16842, NM(627), SITE(12078))) ? add(get(S44_16842, NM(174), SITE(12076)), Value(0.12)) : Value((num(get(S44_16842, NM(174), SITE(12077))) - 0.02)))); Value y2_16909 = y_16908;
if (!truthy(get(q2_16859, NM(602), SITE(12079)))) {
for (Walk t19055(listed({Value((-1.0)), Value(1.0)})); t19055.next();) { Value e_16910 = t19055.now();
(void)({ const Value t19056 = N8_16848; ({ const Value t19057[] = {Value((x02_16860 + (((num(e_16910) * num(get(q2_16859, NM(4), SITE(12080)))) * num(z_16861)) * 0.36))), Value((num(y_16908) - 0.1)), Value(0.06), Value(0.4), ({ const Value t19058[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(P15_16847, undefined, t19058, uint32_t(1)); }), Value(false)}; invoke(t19056, NM(120), SITE(12081), t19057, uint32_t(6)); }); });
}
}
(void)f527(K2_16840, made(SHAPE(173), {get(N8_16848, NM(302), SITE(12082)), Value(function(w1234, "rect", 6, {N8_16848, Value(x02_16860), z_16861, y2_16909}, 2)), Value(function(w1235, "text", 7, {N8_16848, Value(x02_16860), z_16861, y2_16909}, 2))}), q2_16859);
}
}
return undefined;
}
// function 63815
Value w1328(const Call& c) { (void)c;   const Value w_17374 = c.fn->held_()[0]; const Value light5_17378 = c.fn->held_()[1]; const double day17_17375 = num(c.fn->held_()[2]); const Value sun_17376 = c.fn->held_()[3]; const Value c2_17357 = c.fn->held_()[4]; const Value K2_17351 = c.fn->held_()[5]; const Value X_17365 = c.fn->held_()[6]; const Value Y_17366 = c.fn->held_()[7]; const double T6_17362 = num(c.fn->held_()[8]); const Value css12_17358 = c.fn->held_()[9];  Value d_17405 = c[0]; Value share9_17406 = c[1]; 
double k_17407 = (less(d_17405, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t20110 = element(get(w_17374, NM(66), SITE(12796)), k_17407); f1327(t20110, light5_17378, (((0.72 * day17_17375) * num(sun_17376)) * num(share9_17406)), c2_17357, K2_17351, X_17365, Y_17366, T6_17362, css12_17358); });
(void)({ Value t20111 = element(get(w_17374, NM(67), SITE(12797)), k_17407); f1327(t20111, light5_17378, (((0.8 * day17_17375) * num(sun_17376)) * num(share9_17406)), c2_17357, K2_17351, X_17365, Y_17366, T6_17362, css12_17358); });
return undefined;
}
// function 64275
static Sleeper g1354(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17521 = c[0]; 
Value l_17522 = ({ const Value t20717[] = {S44_17521, listed({TX(1346), TX(1122), TX(53)}), ({ const Value t20718 = S44_17521; ({ const Value t20719[] = {Value(2.0), Value(3.0)}; invoke(t20718, NM(1137), SITE(13071), t20719, uint32_t(2)); }); })}; call(G.group2_2157, undefined, t20717, uint32_t(3)); });
(void)({ const Value t20720 = l_17522; ({ const Value t20721[] = {Value(function(w1355, "", 1, {}, 2))}; invoke(t20720, NM(21), SITE(13072), t20721, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20722 = S44_17521; ({ Arr* t20723 = array(1); spread(t20723, ({ const Value t20724 = l_17522; ({ const Value t20725[] = {Value(function(w1356, "", 2, {S44_17521}, 2))}; invoke(t20724, NM(16), SITE(13073), t20725, uint32_t(1)); }); })); const Value t20723r = invoke(t20722, NM(292), SITE(13074), t20723->a, uint32_t(t20723->n)); keep(t20723); t20723r; }); })});
if (truthy(({ const Value t20726 = S44_17521; ({ const Value t20727[] = {Value(0.5)}; invoke(t20726, NM(124), SITE(13075), t20727, uint32_t(1)); }); }))) {
(void)({ const Value t20728 = S44_17521; ({ const Value t20729[] = {TX(1392), Value((-22.0)), element(l_17522, 0.0)}; invoke(t20728, NM(1122), SITE(13076), t20729, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20730 = S44_17521; ({ Arr* t20731 = array(1); spread(t20731, ({ const Value t20732 = l_17522; ({ const Value t20733[] = {Value(function(w1357, "", 1, {}, 2))}; invoke(t20732, NM(16), SITE(13077), t20733, uint32_t(1)); }); })); const Value t20731r = invoke(t20730, NM(292), SITE(13078), t20731->a, uint32_t(t20731->n)); keep(t20731); t20731r; }); })});
(void)(co_await Each{({ const Value t20734 = S44_17521; ({ Arr* t20735 = array(1); spread(t20735, ({ const Value t20736 = l_17522; ({ const Value t20737[] = {Value(function(w1358, "", 1, {}, 2))}; invoke(t20736, NM(16), SITE(13079), t20737, uint32_t(1)); }); })); const Value t20735r = invoke(t20734, NM(292), SITE(13080), t20735->a, uint32_t(t20735->n)); keep(t20735); t20735r; }); })});
co_return undefined;
}
Value w1354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64406
static Sleeper g1382(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17579 = c[0]; 
Value l_17580 = ({ const Value t21020[] = {S44_17579, Value(function(w1383, "", 1, {}, 2)), Value(2.0)}; call(G.group2_2157, undefined, t21020, uint32_t(3)); });
(void)(co_await Each{({ const Value t21021 = S44_17579; ({ Arr* t21022 = array(1); spread(t21022, ({ const Value t21023 = l_17580; ({ const Value t21024[] = {Value(function(w1384, "", 2, {S44_17579}, 2))}; invoke(t21023, NM(16), SITE(13272), t21024, uint32_t(1)); }); })); const Value t21022r = invoke(t21021, NM(292), SITE(13273), t21022->a, uint32_t(t21022->n)); keep(t21022); t21022r; }); })});
(void)(co_await Each{({ const Value t21025 = element(l_17580, 0.0); ({ const Value t21026[] = {TX(1418), Value(5.0), made(SHAPE(182), {TX(1418)})}; invoke(t21025, NM(1140), SITE(13274), t21026, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21027 = element(l_17580, 1.0); ({ const Value t21028[] = {TX(929), Value(3.0)}; invoke(t21027, NM(1140), SITE(13275), t21028, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21029 = S44_17579; ({ Arr* t21030 = array(1); spread(t21030, ({ const Value t21031 = l_17580; ({ const Value t21032[] = {Value(function(w1385, "", 1, {}, 2))}; invoke(t21031, NM(16), SITE(13276), t21032, uint32_t(1)); }); })); const Value t21030r = invoke(t21029, NM(292), SITE(13277), t21030->a, uint32_t(t21030->n)); keep(t21030); t21030r; }); })});
(void)(co_await Each{({ const Value t21033 = S44_17579; ({ Arr* t21034 = array(1); spread(t21034, ({ const Value t21035 = l_17580; ({ const Value t21036[] = {Value(function(w1386, "", 1, {}, 2))}; invoke(t21035, NM(16), SITE(13278), t21036, uint32_t(1)); }); })); const Value t21034r = invoke(t21033, NM(292), SITE(13279), t21034->a, uint32_t(t21034->n)); keep(t21034); t21034r; }); })});
(void)(co_await Each{({ const Value t21037 = S44_17579; ({ Arr* t21038 = array(1); spread(t21038, ({ const Value t21039 = l_17580; ({ const Value t21040[] = {Value(function(w1387, "", 1, {}, 2))}; invoke(t21039, NM(16), SITE(13280), t21040, uint32_t(1)); }); })); const Value t21038r = invoke(t21037, NM(292), SITE(13281), t21038->a, uint32_t(t21038->n)); keep(t21038); t21038r; }); })});
co_return undefined;
}
Value w1382(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1382(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64585
static Sleeper g1422(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17653 = c[0]; 
Value a2_17654 = ({ const Value t21433 = S44_17653; ({ const Value t21434[] = {({ const Value t21435 = S44_17653; ({ const Value t21436[] = {TX(1123), TX(1169), TX(1139), TX(53)}; invoke(t21435, NM(1137), SITE(13539), t21436, uint32_t(4)); }); })}; invoke(t21433, NM(1138), SITE(13540), t21434, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21437 = a2_17654; ({ const Value t21438[] = {get(S44_17653, NM(7), SITE(13541)), get(S44_17653, NM(522), SITE(13542))}; invoke(t21437, NM(1136), SITE(13543), t21438, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21439 = a2_17654; ({ const Value t21440[] = {TX(1246), Value(4.0), made(SHAPE(182), {(truthy(({ const Value t21441 = S44_17653; ({ const Value t21442[] = {Value(0.4)}; invoke(t21441, NM(124), SITE(13544), t21442, uint32_t(1)); }); })) ? TX(88) : ({ 0.0; undefined; }))})}; invoke(t21439, NM(1140), SITE(13545), t21440, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21443 = a2_17654; ({ const Value t21444[] = {TX(1133), Value(2.0)}; invoke(t21443, NM(1140), SITE(13546), t21444, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21445 = a2_17654; ({ const Value t21446[] = {TX(1125), Value(3.0), made(SHAPE(182), {TX(1263)})}; invoke(t21445, NM(1140), SITE(13547), t21446, uint32_t(3)); }); })});
(void)({ const double t21447 = 0.0; set(a2_17654, NM(297), Value(t21447), SITE(13548)); t21447; });
(void)({ const Value t21448 = S44_17653; ({ const Value t21449[] = {TX(1441), Value((-12.0)), a2_17654, Value(0.5)}; invoke(t21448, NM(1122), SITE(13549), t21449, uint32_t(4)); }); });
(void)({ const Value t21450 = S44_17653; ({ const Value t21451[] = {TX(634), get(S44_17653, NM(7), SITE(13550)), Value((num(get(S44_17653, NM(522), SITE(13551))) - 0.02)), made(SHAPE(289), {get(a2_17654, NM(370), SITE(13552)), Value(0.5)})}; invoke(t21450, NM(411), SITE(13553), t21451, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21452 = a2_17654; ({ const Value t21453[] = {TX(278), Value(1.0), made(SHAPE(182), {TX(1263)})}; invoke(t21452, NM(1140), SITE(13554), t21453, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21454 = a2_17654; ({ const Value t21455[] = {TX(1158), Value(1.2)}; invoke(t21454, NM(1140), SITE(13555), t21455, uint32_t(2)); }); })});
(void)({ const Value t21456 = S44_17653; ({ const Value t21457[] = {TX(1453), get(S44_17653, NM(7), SITE(13556)), get(S44_17653, NM(522), SITE(13557)), Value(90.0), made(SHAPE(287), {Value(0.6)})}; invoke(t21456, NM(1149), SITE(13558), t21457, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21458 = a2_17654; ({ const Value t21459[] = {TX(1183), Value(2.0)}; invoke(t21458, NM(1140), SITE(13559), t21459, uint32_t(2)); }); })});
(void)({ const Value t21460 = S44_17653; ({ const Value t21461[] = {TX(1184), Value((-18.0)), a2_17654}; invoke(t21460, NM(1122), SITE(13560), t21461, uint32_t(3)); }); });
if (truthy(({ const Value t21462 = S44_17653; ({ const Value t21463[] = {Value(0.35)}; invoke(t21462, NM(124), SITE(13561), t21463, uint32_t(1)); }); }))) {
{
Value b_17655 = ({ const Value t21464 = S44_17653; ({ const Value t21465[] = {TX(1135), TX(9)}; invoke(t21464, NM(1138), SITE(13562), t21465, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21466 = b_17655; ({ const Value t21467[] = {add(get(S44_17653, NM(7), SITE(13563)), Value(1.2)), get(S44_17653, NM(522), SITE(13564))}; invoke(t21466, NM(1136), SITE(13565), t21467, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21468 = b_17655; ({ const Value t21469[] = {TX(1183), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21468, NM(1140), SITE(13566), t21469, uint32_t(3)); }); })});
(void)({ const Value t21470 = S44_17653; ({ const Value t21471[] = {TX(634), add(get(S44_17653, NM(7), SITE(13567)), Value(0.3)), Value((num(get(S44_17653, NM(522), SITE(13568))) - 0.02)), made(SHAPE(273), {Value(1.0)})}; invoke(t21470, NM(411), SITE(13569), t21471, uint32_t(4)); }); });
(void)({ const Value t21472 = S44_17653; ({ const Value t21473[] = {TX(1441), Value((-12.0)), b_17655}; invoke(t21472, NM(1122), SITE(13570), t21473, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21474 = a2_17654; ({ const Value t21475[] = {TX(1394), Value(1.0), made(SHAPE(277), {Value(1.0), TX(1263)})}; invoke(t21474, NM(1140), SITE(13571), t21475, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21476 = b_17655; ({ const Value t21477[] = {TX(1386), Value(1.6)}; invoke(t21476, NM(1140), SITE(13572), t21477, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21478 = S44_17653; ({ const Value t21479[] = {({ const Value t21480 = a2_17654; ({ const Value t21481[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t21480, NM(143), SITE(13573), t21481, uint32_t(2)); }); }), ({ const Value t21482 = b_17655; ({ const Value t21483[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t21482, NM(143), SITE(13574), t21483, uint32_t(2)); }); })}; invoke(t21478, NM(292), SITE(13575), t21479, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t21484 = a2_17654; invoke(t21484, NM(143), SITE(13576), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64822
static Sleeper g1450(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17716 = c[0]; 
Value cloth4_17717 = (equal(get(get(S44_17716, NM(1093), SITE(13871)), NM(200), SITE(13872)), TX(1280)) ? TX(1482) : TX(1483)); Value l_17718 = ({ const Value t21874[] = {S44_17716, Value(function(w1451, "", 1, {cloth4_17717}, 2)), ({ const Value t21875 = S44_17716; ({ const Value t21876[] = {Value(2.0), Value(3.0)}; invoke(t21875, NM(1137), SITE(13873), t21876, uint32_t(2)); }); }), TX(13), Value(1.0)}; call(G.group2_2157, undefined, t21874, uint32_t(5)); });
(void)({ const Value t21877 = l_17718; ({ const Value t21878[] = {Value(function(w1452, "", 1, {}, 2))}; invoke(t21877, NM(21), SITE(13874), t21878, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21879 = S44_17716; ({ Arr* t21880 = array(1); spread(t21880, ({ const Value t21881 = l_17718; ({ const Value t21882[] = {Value(function(w1453, "", 2, {S44_17716}, 2))}; invoke(t21881, NM(16), SITE(13875), t21882, uint32_t(1)); }); })); const Value t21880r = invoke(t21879, NM(292), SITE(13876), t21880->a, uint32_t(t21880->n)); keep(t21880); t21880r; }); })});
Value b_17719 = ({ const Value t21883 = S44_17716; ({ const Value t21884[] = {({ const Value t21885 = S44_17716; ({ const Value t21886[] = {TX(1346), TX(1122), TX(1367)}; invoke(t21885, NM(1137), SITE(13877), t21886, uint32_t(3)); }); }), TX(9)}; invoke(t21883, NM(1138), SITE(13878), t21884, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21887 = b_17719; ({ const Value t21888[] = {add(get(S44_17716, NM(7), SITE(13879)), Value(1.1)), get(S44_17716, NM(522), SITE(13880))}; invoke(t21887, NM(1136), SITE(13881), t21888, uint32_t(2)); }); })});
(void)({ const double t21889 = (-1.0); set(b_17719, NM(370), Value(t21889), SITE(13882)); t21889; });
(void)(co_await Each{({ const Value t21890 = S44_17716; ({ const Value t21891[] = {({ const Value t21892 = b_17719; ({ const Value t21893[] = {TX(1484), Value(2.6)}; invoke(t21892, NM(1140), SITE(13883), t21893, uint32_t(2)); }); }), ({ const Value t21894 = element(l_17718, 0.0); ({ const Value t21895[] = {TX(1379), Value(2.6), made(SHAPE(273), {Value(1.0)})}; invoke(t21894, NM(1140), SITE(13884), t21895, uint32_t(3)); }); })}; invoke(t21890, NM(292), SITE(13885), t21891, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21896 = b_17719; ({ const Value t21897[] = {TX(117), Value(2.0), made(SHAPE(182), {TX(784)})}; invoke(t21896, NM(1140), SITE(13886), t21897, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21898 = S44_17716; ({ Arr* t21899 = array(2); t21899->push(({ const Value t21900 = b_17719; ({ const Value t21901[] = {TX(1484), Value(3.0)}; invoke(t21900, NM(1140), SITE(13887), t21901, uint32_t(2)); }); })); spread(t21899, ({ const Value t21902 = l_17718; ({ const Value t21903[] = {Value(function(w1454, "", 1, {}, 2))}; invoke(t21902, NM(16), SITE(13888), t21903, uint32_t(1)); }); })); const Value t21899r = invoke(t21898, NM(292), SITE(13889), t21899->a, uint32_t(t21899->n)); keep(t21899); t21899r; }); })});
(void)({ const Value t21904 = S44_17716; ({ const Value t21905[] = {({ const Value t21906 = b_17719; ({ const Value t21907[] = {Value(1.0)}; invoke(t21906, NM(143), SITE(13890), t21907, uint32_t(1)); }); })}; invoke(t21904, NM(453), SITE(13891), t21905, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21908 = S44_17716; ({ Arr* t21909 = array(1); spread(t21909, ({ const Value t21910 = l_17718; ({ const Value t21911[] = {Value(function(w1455, "", 1, {}, 2))}; invoke(t21910, NM(16), SITE(13892), t21911, uint32_t(1)); }); })); const Value t21909r = invoke(t21908, NM(292), SITE(13893), t21909->a, uint32_t(t21909->n)); keep(t21909); t21909r; }); })});
co_return undefined;
}
Value w1450(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1450(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64878
static Sleeper g1466(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17746 = c[0]; 
Value l_17747 = ({ const Value t22028[] = {S44_17746, listed({TX(53), TX(1122)}), Value(3.0)}; call(G.group2_2157, undefined, t22028, uint32_t(3)); });
(void)({ const Value t22029 = l_17747; ({ const Value t22030[] = {Value(function(w1467, "", 1, {}, 2))}; invoke(t22029, NM(21), SITE(13973), t22030, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22031 = S44_17746; ({ Arr* t22032 = array(1); spread(t22032, ({ const Value t22033 = l_17747; ({ const Value t22034[] = {Value(function(w1468, "", 2, {S44_17746}, 2))}; invoke(t22033, NM(16), SITE(13974), t22034, uint32_t(1)); }); })); const Value t22032r = invoke(t22031, NM(292), SITE(13975), t22032->a, uint32_t(t22032->n)); keep(t22032); t22032r; }); })});
for (Walk t22035(listed({TX(1182), TX(1493), TX(1264), TX(1493), TX(700), TX(1182), TX(1368)})); t22035.next();) { Value p_17751 = t22035.now();
{
Value d_17752 = ({ const Value t22036 = S44_17746; ({ const Value t22037[] = {Value((-1.0)), Value(1.0)}; invoke(t22036, NM(1137), SITE(13976), t22037, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22038 = S44_17746; ({ Arr* t22039 = array(1); spread(t22039, ({ const Value t22040 = l_17747; ({ const Value t22041[] = {Value(function(w1469, "", 1, {p_17751, d_17752}, 2))}; invoke(t22040, NM(16), SITE(13977), t22041, uint32_t(1)); }); })); const Value t22039r = invoke(t22038, NM(292), SITE(13978), t22039->a, uint32_t(t22039->n)); keep(t22039); t22039r; }); })});
}
}
(void)(co_await Each{({ const Value t22042 = S44_17746; ({ Arr* t22043 = array(1); spread(t22043, ({ const Value t22044 = l_17747; ({ const Value t22045[] = {Value(function(w1470, "", 1, {}, 2))}; invoke(t22044, NM(16), SITE(13979), t22045, uint32_t(1)); }); })); const Value t22043r = invoke(t22042, NM(292), SITE(13980), t22043->a, uint32_t(t22043->n)); keep(t22043); t22043r; }); })});
co_return undefined;
}
Value w1466(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1466(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64917
static Sleeper g1473(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17758 = c[0]; 
Value s2_17759 = ({ const Value t22103 = S44_17758; ({ const Value t22104[] = {Value((-1.0)), Value(1.0)}; invoke(t22103, NM(1137), SITE(14028), t22104, uint32_t(2)); }); }); Value h4_17760 = ({ const Value t22105 = S44_17758; ({ const Value t22106[] = {TX(1486), null, made(SHAPE(288), {(less(s2_17759, Value(0.0), 1) ? Value((num(element(get(S44_17758, NM(545), SITE(14029)), 0.0)) - 1.0)) : add(element(get(S44_17758, NM(545), SITE(14030)), 1.0), Value(1.0))), get(S44_17758, NM(522), SITE(14031))})}; invoke(t22105, NM(1139), SITE(14032), t22106, uint32_t(3)); }); }); Value l_17761 = listed({h4_17760});
(void)({ const Value t22107 = s2_17759; set(h4_17760, NM(370), t22107, SITE(14033)); t22107; });
{ double i_17762 = 0.0;
for (; (i_17762 < 5.0); (i_17762 = (i_17762 + 1.0))) {
(void)({ const Value t22109 = l_17761; ({ const Value t22110[] = {({ const Value t22111 = S44_17758; ({ const Value t22112[] = {TX(1486), null, made(SHAPE(297), {Value(({ Value t22113 = get(h4_17760, NM(7), SITE(14034)); (num(t22113) - (num(s2_17759) * (0.5 + (i_17762 * 0.28)))); })), Value((num(get(S44_17758, NM(522), SITE(14035))) - 0.03)), Value(0.24), TX(991)})}; invoke(t22111, NM(1139), SITE(14036), t22112, uint32_t(3)); }); })}; invoke(t22109, NM(2), SITE(14037), t22110, uint32_t(1)); }); });
} }
if (truthy(({ const Value t22114 = S44_17758; ({ const Value t22115[] = {Value(0.5)}; invoke(t22114, NM(124), SITE(14038), t22115, uint32_t(1)); }); }))) {
(void)({ const Value t22116 = S44_17758; ({ const Value t22117[] = {TX(1496), Value((-22.0)), h4_17760}; invoke(t22116, NM(1122), SITE(14039), t22117, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t22118 = S44_17758; ({ Arr* t22119 = array(1); spread(t22119, ({ const Value t22120 = l_17761; ({ const Value t22121[] = {Value(function(w1474, "", 2, {S44_17758, s2_17759}, 2))}; invoke(t22120, NM(16), SITE(14040), t22121, uint32_t(1)); }); })); const Value t22119r = invoke(t22118, NM(292), SITE(14041), t22119->a, uint32_t(t22119->n)); keep(t22119); t22119r; }); })});
{ double i_17765 = 0.0;
for (; (i_17765 < 4.0); (i_17765 = (i_17765 + 1.0))) {
{
(void)({ const Value t22123 = l_17761; ({ const Value t22124[] = {Value(function(w1475, "", 1, {S44_17758}, 2))}; invoke(t22123, NM(21), SITE(14042), t22124, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22125 = S44_17758; ({ const Value t22126[] = {({ const Value t22127 = S44_17758; ({ const Value t22128[] = {Value(1.5), Value(3.0)}; invoke(t22127, NM(126), SITE(14043), t22128, uint32_t(2)); }); })}; invoke(t22125, NM(859), SITE(14044), t22126, uint32_t(1)); }); })});
}
} }
(void)({ const Value t22129 = l_17761; ({ const Value t22130[] = {Value(function(w1476, "", 1, {}, 2))}; invoke(t22129, NM(21), SITE(14045), t22130, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22131 = S44_17758; ({ Arr* t22132 = array(1); spread(t22132, ({ const Value t22133 = l_17761; ({ const Value t22134[] = {Value(function(w1477, "", 1, {s2_17759, S44_17758}, 2))}; invoke(t22133, NM(16), SITE(14046), t22134, uint32_t(1)); }); })); const Value t22132r = invoke(t22131, NM(292), SITE(14047), t22132->a, uint32_t(t22132->n)); keep(t22132); t22132r; }); })});
co_return undefined;
}
Value w1473(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1473(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65208
static Sleeper g1519(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17862 = c[0]; 
Value l_17863 = ({ const Value t22768 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t22769[] = {Value(function(w1520, "", 0, {S44_17862}, 2))}; invoke(t22768, NM(16), SITE(14485), t22769, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22770 = S44_17862; ({ Arr* t22771 = array(1); spread(t22771, ({ const Value t22772 = l_17863; ({ const Value t22773[] = {Value(function(w1521, "", 2, {S44_17862}, 2))}; invoke(t22772, NM(16), SITE(14486), t22773, uint32_t(1)); }); })); const Value t22771r = invoke(t22770, NM(292), SITE(14487), t22771->a, uint32_t(t22771->n)); keep(t22771); t22771r; }); })});
for (Walk t22774(l_17863); t22774.next();) { Value a2_17866 = t22774.now();
(void)({ const double t22775 = 1.0; set(a2_17866, NM(370), Value(t22775), SITE(14488)); t22775; });
}
for (Walk t22776(listed({listed({TX(1182), Value(6.0)}), listed({TX(1238), Value(6.0)}), listed({TX(1433), Value(6.0)}), listed({TX(1408), Value(4.0)}), listed({TX(1182), Value(5.0)})})); t22776.next();) { const Value t22777 = listOf(t22776.now()); Value p_17867 = element(t22777, 0.0); Value d_17868 = element(t22777, 1.0);
(void)(co_await Each{({ const Value t22778 = S44_17862; ({ Arr* t22779 = array(1); spread(t22779, ({ const Value t22780 = l_17863; ({ const Value t22781[] = {Value(function(w1522, "", 2, {S44_17862, p_17867, d_17868}, 2))}; invoke(t22780, NM(16), SITE(14489), t22781, uint32_t(1)); }); })); const Value t22779r = invoke(t22778, NM(292), SITE(14490), t22779->a, uint32_t(t22779->n)); keep(t22779); t22779r; }); })});
}
(void)(co_await Each{({ const Value t22782 = S44_17862; ({ Arr* t22783 = array(1); spread(t22783, ({ const Value t22784 = l_17863; ({ const Value t22785[] = {Value(function(w1524, "", 1, {S44_17862}, 2))}; invoke(t22784, NM(16), SITE(14491), t22785, uint32_t(1)); }); })); const Value t22783r = invoke(t22782, NM(292), SITE(14492), t22783->a, uint32_t(t22783->n)); keep(t22783); t22783r; }); })});
co_return undefined;
}
Value w1519(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1519(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65608
static Sleeper g1577(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17992 = c[0]; 
Value v_17993 = (co_await Each{({ const Value t23704 = S44_17992; ({ const Value t23705[] = {made(SHAPE(319), {TX(1565)})}; invoke(t23704, NM(1146), SITE(15067), t23705, uint32_t(1)); }); })});
if (!truthy(v_17993)) {
co_return undefined;
}
Value a2_17994 = ({ const Value t23706 = v_17993; ({ const Value t23707[] = {TX(1135)}; invoke(t23706, NM(143), SITE(15068), t23707, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23708 = a2_17994; ({ const Value t23709[] = {({ const Value t23710 = S44_17992; ({ const Value t23711[] = {Value(8.0), Value(14.0)}; invoke(t23710, NM(126), SITE(15069), t23711, uint32_t(2)); }); })}; invoke(t23708, NM(606), SITE(15070), t23709, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23712 = a2_17994; ({ const Value t23713[] = {add(get(v_17993, NM(7), SITE(15071)), Value(0.3)), get(v_17993, NM(271), SITE(15072))}; invoke(t23712, NM(1136), SITE(15073), t23713, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23714 = a2_17994; ({ const Value t23715[] = {TX(1387), Value(2.0)}; invoke(t23714, NM(1140), SITE(15074), t23715, uint32_t(2)); }); })});
(void)({ const Value t23716 = S44_17992; ({ const Value t23717[] = {TX(1442), Value((-18.0)), a2_17994}; invoke(t23716, NM(1122), SITE(15075), t23717, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23718 = a2_17994; ({ const Value t23719[] = {TX(1446), Value(2.0)}; invoke(t23718, NM(1140), SITE(15076), t23719, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23720 = a2_17994; ({ const Value t23721[] = {TX(1386), Value(2.0)}; invoke(t23720, NM(1140), SITE(15077), t23721, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23722 = a2_17994; ({ const Value t23723[] = {TX(117), Value(3.0)}; invoke(t23722, NM(1140), SITE(15078), t23723, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23724 = a2_17994; ({ const Value t23725[] = {TX(1187), Value(8.0), made(SHAPE(182), {TX(636)})}; invoke(t23724, NM(1140), SITE(15079), t23725, uint32_t(3)); }); })});
Value b_17995 = ({ const Value t23726 = S44_17992; ({ const Value t23727[] = {TX(1445), ({ const Value t23728 = S44_17992; ({ const Value t23729[] = {TX(13), TX(9)}; invoke(t23728, NM(1137), SITE(15080), t23729, uint32_t(2)); }); })}; invoke(t23726, NM(1138), SITE(15081), t23727, uint32_t(2)); }); });
(void)({ const Value t23730 = TX(1583); set(b_17995, NM(84), t23730, SITE(15082)); t23730; });
(void)(co_await Each{({ const Value t23731 = b_17995; ({ const Value t23732[] = {add(get(v_17993, NM(7), SITE(15083)), Value(1.2)), get(v_17993, NM(271), SITE(15084))}; invoke(t23731, NM(1136), SITE(15085), t23732, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23733 = S44_17992; ({ const Value t23734[] = {({ const Value t23735 = b_17995; ({ const Value t23736[] = {TX(117), Value(7.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t23735, NM(1140), SITE(15086), t23736, uint32_t(3)); }); }), ({ const Value t23737 = a2_17994; ({ const Value t23738[] = {TX(278), Value(7.0)}; invoke(t23737, NM(1140), SITE(15087), t23738, uint32_t(2)); }); })}; invoke(t23733, NM(292), SITE(15088), t23734, uint32_t(2)); }); })});
(void)({ const Value t23739 = S44_17992; ({ const Value t23740[] = {TX(1584), Value((-14.0)), v_17993}; invoke(t23739, NM(1122), SITE(15089), t23740, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23741 = S44_17992; ({ const Value t23742[] = {({ const Value t23743 = a2_17994; ({ const Value t23744[] = {TX(1240), Value(2.0)}; invoke(t23743, NM(1140), SITE(15090), t23744, uint32_t(2)); }); }), ({ const Value t23745 = b_17995; ({ const Value t23746[] = {TX(1265), Value(2.0)}; invoke(t23745, NM(1140), SITE(15091), t23746, uint32_t(2)); }); })}; invoke(t23741, NM(292), SITE(15092), t23742, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23747 = S44_17992; ({ const Value t23748[] = {({ const Value t23749 = a2_17994; ({ const Value t23750[] = {TX(1568), Value(1.6)}; invoke(t23749, NM(1140), SITE(15093), t23750, uint32_t(2)); }); }), ({ const Value t23751 = b_17995; ({ const Value t23752[] = {TX(1568), Value(1.6)}; invoke(t23751, NM(1140), SITE(15094), t23752, uint32_t(2)); }); })}; invoke(t23747, NM(292), SITE(15095), t23748, uint32_t(2)); }); })});
(void)({ const Value t23753 = S44_17992; ({ const Value t23754[] = {({ const Value t23755 = b_17995; invoke(t23755, NM(143), SITE(15096), nullptr, uint32_t(0)); })}; invoke(t23753, NM(453), SITE(15097), t23754, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23756 = v_17993; ({ const Value t23757[] = {a2_17994}; invoke(t23756, NM(1147), SITE(15098), t23757, uint32_t(1)); }); })});
(void)({ const Value t23758 = v_17993; invoke(t23758, NM(1148), SITE(15099), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23759 = S44_17992; ({ const Value t23760[] = {Value(1.4)}; invoke(t23759, NM(859), SITE(15100), t23760, uint32_t(1)); }); })});
(void)({ const Value t23761 = v_17993; invoke(t23761, NM(1149), SITE(15101), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1577(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1577(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66090
static Sleeper g1627(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18111 = c[0]; 
Value w_18112 = ({ const Value t24659 = S44_18111; ({ const Value t24660[] = {TX(1122), TX(13)}; invoke(t24659, NM(1138), SITE(15742), t24660, uint32_t(2)); }); }); Value t_18113 = ({ const Value t24661 = S44_18111; ({ const Value t24662[] = {({ Obj* t24663 = object(2); copyInto(t24663, ({ const Value t24664 = S44_18111; ({ const Value t24665[] = {TX(1594)}; invoke(t24664, NM(425), SITE(15743), t24665, uint32_t(1)); }); })); t24663->put(NM(912), Value(0.0)); Value{t24663}; }), TX(9)}; invoke(t24661, NM(1138), SITE(15744), t24662, uint32_t(2)); }); });
(void)({ const double t24666 = 1.0; set(w_18112, NM(788), Value(t24666), SITE(15745)); t24666; });
(void)(co_await Each{({ const Value t24667 = S44_18111; ({ const Value t24668[] = {({ const Value t24669 = w_18112; ({ const Value t24670[] = {get(S44_18111, NM(7), SITE(15746)), get(S44_18111, NM(522), SITE(15747))}; invoke(t24669, NM(1136), SITE(15748), t24670, uint32_t(2)); }); }), ({ const Value t24671 = t_18113; ({ const Value t24672[] = {add(get(S44_18111, NM(7), SITE(15749)), Value(1.2)), get(S44_18111, NM(522), SITE(15750))}; invoke(t24671, NM(1136), SITE(15751), t24672, uint32_t(2)); }); })}; invoke(t24667, NM(292), SITE(15752), t24668, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24673 = t_18113; ({ const Value t24674[] = {add(get(S44_18111, NM(7), SITE(15753)), Value(0.5)), get(S44_18111, NM(522), SITE(15754)), made(SHAPE(282), {Value(true)})}; invoke(t24673, NM(1136), SITE(15755), t24674, uint32_t(3)); }); })});
(void)({ const Value t24675 = S44_18111; ({ const Value t24676[] = {TX(1444), Value((-10.0)), w_18112}; invoke(t24675, NM(1122), SITE(15756), t24676, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24677 = S44_18111; ({ const Value t24678[] = {({ const Value t24679 = t_18113; ({ const Value t24680[] = {TX(1387), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t24679, NM(1140), SITE(15757), t24680, uint32_t(3)); }); }), ({ const Value t24681 = w_18112; ({ const Value t24682[] = {TX(1387), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t24681, NM(1140), SITE(15758), t24682, uint32_t(3)); }); })}; invoke(t24677, NM(292), SITE(15759), t24678, uint32_t(2)); }); })});
if (truthy(({ const Value t24683 = S44_18111; ({ const Value t24684[] = {Value(0.55)}; invoke(t24683, NM(124), SITE(15760), t24684, uint32_t(1)); }); }))) {
{
(void)({ const Value t24685 = S44_18111; ({ const Value t24686[] = {TX(1442), Value((-12.0)), w_18112}; invoke(t24685, NM(1122), SITE(15761), t24686, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24687 = S44_18111; ({ const Value t24688[] = {({ const Value t24689 = w_18112; ({ const Value t24690[] = {TX(1605), Value(1.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24689, NM(1140), SITE(15762), t24690, uint32_t(3)); }); }), ({ const Value t24691 = t_18113; ({ const Value t24692[] = {TX(1386), Value(1.0)}; invoke(t24691, NM(1140), SITE(15763), t24692, uint32_t(2)); }); })}; invoke(t24687, NM(292), SITE(15764), t24688, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24693 = S44_18111; ({ const Value t24694[] = {({ const Value t24695 = w_18112; ({ const Value t24696[] = {TX(1605), Value(1.2), made(SHAPE(273), {Value(1.0)})}; invoke(t24695, NM(1140), SITE(15765), t24696, uint32_t(3)); }); }), ({ const Value t24697 = t_18113; ({ const Value t24698[] = {TX(1463), Value(1.6)}; invoke(t24697, NM(1140), SITE(15766), t24698, uint32_t(2)); }); })}; invoke(t24693, NM(292), SITE(15767), t24694, uint32_t(2)); }); })});
(void)({ const Value t24699 = S44_18111; ({ const Value t24700[] = {({ const Value t24701 = t_18113; ({ const Value t24702[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t24701, NM(143), SITE(15768), t24702, uint32_t(2)); }); })}; invoke(t24699, NM(453), SITE(15769), t24700, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24703 = w_18112; ({ const Value t24704[] = {TX(1137), Value(2.0)}; invoke(t24703, NM(1140), SITE(15770), t24704, uint32_t(2)); }); })});
(void)({ const Value t24705 = S44_18111; ({ const Value t24706[] = {TX(1423), Value((-14.0)), w_18112}; invoke(t24705, NM(1122), SITE(15771), t24706, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24707 = w_18112; ({ const Value t24708[] = {TX(1213), Value(3.0)}; invoke(t24707, NM(1140), SITE(15772), t24708, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24709 = w_18112; ({ const Value t24710[] = {Value(1.0)}; invoke(t24709, NM(143), SITE(15773), t24710, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t24711 = 0.0; set(w_18112, NM(788), Value(t24711), SITE(15774)); t24711; });
(void)({ const double t24712 = 1.0; set(t_18113, NM(788), Value(t24712), SITE(15775)); t24712; });
Value h4_18114 = ({ const Value t24713 = S44_18111; ({ const Value t24714[] = {({ const Value t24715 = S44_18111; ({ const Value t24716[] = {TX(1402), TX(1123), TX(1210), TX(1169)}; invoke(t24715, NM(1137), SITE(15776), t24716, uint32_t(4)); }); }), TX(9), get(S44_18111, NM(522), SITE(15777))}; invoke(t24713, NM(1138), SITE(15778), t24714, uint32_t(3)); }); }); Value d_18115 = ({ const Value t24722 = ({ const Value t24717 = S44_18111; ({ const Value t24718[] = {Value(0.5)}; invoke(t24717, NM(124), SITE(15779), t24718, uint32_t(1)); }); }); !truthy(t24722) ? t24722 : ({ const Value t24719 = S44_18111; ({ const Value t24720[] = {({ const Value t24721[] = {S44_18111}; call(G.breed_2178, undefined, t24721, uint32_t(1)); }), h4_18114}; invoke(t24719, NM(1139), SITE(15780), t24720, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t24723 = S44_18111; ({ const Value t24724[] = {({ const Value t24725 = t_18113; ({ const Value t24726[] = {Value((num(element(get(S44_18111, NM(545), SITE(15781)), 1.0)) - 1.0)), get(S44_18111, NM(522), SITE(15782)), made(SHAPE(282), {Value(true)})}; invoke(t24725, NM(1136), SITE(15783), t24726, uint32_t(3)); }); }), ({ const Value t24727 = h4_18114; ({ const Value t24728[] = {Value((num(element(get(S44_18111, NM(545), SITE(15784)), 1.0)) - 2.4)), get(S44_18111, NM(522), SITE(15785))}; invoke(t24727, NM(1136), SITE(15786), t24728, uint32_t(2)); }); })}; invoke(t24723, NM(292), SITE(15787), t24724, uint32_t(2)); }); })});
if (truthy(d_18115)) {
{
(void)({ const bool t24730 = ({ const bool t24729 = true; set(d_18115, NM(710), Value(t24729), SITE(15788)); t24729; }); set(d_18115, NM(1141), Value(t24730), SITE(15789)); t24730; });
(void)({ const Value t24731[] = {S44_18111, d_18115, Value((-8.0))}; call(G.bark_2179, undefined, t24731, uint32_t(3)); });
}
}
(void)({ const Value t24732 = S44_18111; ({ const Value t24733[] = {TX(1510), Value((-8.0)), h4_18114}; invoke(t24732, NM(1122), SITE(15790), t24733, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24734 = S44_18111; ({ const Value t24735[] = {({ const Value t24736 = t_18113; ({ const Value t24737[] = {TX(1463), Value(2.0)}; invoke(t24736, NM(1140), SITE(15791), t24737, uint32_t(2)); }); }), ({ const Value t24738 = h4_18114; ({ const Value t24739[] = {TX(1213), Value(2.0)}; invoke(t24738, NM(1140), SITE(15792), t24739, uint32_t(2)); }); })}; invoke(t24734, NM(292), SITE(15793), t24735, uint32_t(2)); }); })});
(void)({ const double t24740 = 0.0; set(t_18113, NM(788), Value(t24740), SITE(15794)); t24740; });
(void)({ const double t24741 = 1.0; set(h4_18114, NM(788), Value(t24741), SITE(15795)); t24741; });
(void)({ const Value t24742 = S44_18111; ({ const Value t24743[] = {({ const Value t24744 = t_18113; ({ const Value t24745[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t24744, NM(143), SITE(15796), t24745, uint32_t(2)); }); })}; invoke(t24742, NM(453), SITE(15797), t24743, uint32_t(1)); }); });
if (truthy(d_18115)) {
(void)({ const bool t24747 = ({ const bool t24746 = false; set(d_18115, NM(710), Value(t24746), SITE(15798)); t24746; }); set(d_18115, NM(1141), Value(t24747), SITE(15799)); t24747; });
}
(void)(co_await Each{({ const Value t24748 = h4_18114; ({ const Value t24749[] = {add(get(S44_18111, NM(7), SITE(15800)), Value(0.8)), get(S44_18111, NM(522), SITE(15801))}; invoke(t24748, NM(1136), SITE(15802), t24749, uint32_t(2)); }); })});
(void)({ const double t24750 = 0.0; set(h4_18114, NM(788), Value(t24750), SITE(15803)); t24750; });
(void)({ const double t24751 = 1.0; set(w_18112, NM(788), Value(t24751), SITE(15804)); t24751; });
(void)(co_await Each{({ const Value t24752 = S44_18111; ({ const Value t24753[] = {({ const Value t24754 = w_18112; ({ const Value t24755[] = {TX(1573), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24754, NM(1140), SITE(15805), t24755, uint32_t(3)); }); }), ({ const Value t24756 = h4_18114; ({ const Value t24757[] = {TX(1573), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24756, NM(1140), SITE(15806), t24757, uint32_t(3)); }); })}; invoke(t24752, NM(292), SITE(15807), t24753, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24758 = S44_18111; ({ const Value t24759[] = {({ const Value t24760 = w_18112; ({ const Value t24761[] = {Value((-1.0))}; invoke(t24760, NM(143), SITE(15808), t24761, uint32_t(1)); }); }), ({ const Value t24762 = h4_18114; ({ const Value t24763[] = {Value(1.0)}; invoke(t24762, NM(143), SITE(15809), t24763, uint32_t(1)); }); })}; invoke(t24758, NM(292), SITE(15810), t24759, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1627(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1627(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66165
static Sleeper g1630(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18123 = c[0]; 
Value s2_18124 = ({ const Value t24838 = S44_18123; ({ const Value t24839[] = {Value((-1.0)), Value(1.0)}; invoke(t24838, NM(1137), SITE(15860), t24839, uint32_t(2)); }); }); Value l_18125 = ({ const Value t24840[] = {S44_18123, listed({TX(1135), TX(1135)}), Value(2.0), (less(s2_18124, Value(0.0), 1) ? TX(9) : TX(13))}; call(G.group3_2160, undefined, t24840, uint32_t(4)); });
(void)(co_await Each{({ const Value t24841 = S44_18123; ({ Arr* t24842 = array(1); spread(t24842, ({ const Value t24843 = l_18125; ({ const Value t24844[] = {Value(function(w1631, "", 2, {S44_18123, s2_18124}, 2))}; invoke(t24843, NM(16), SITE(15861), t24844, uint32_t(1)); }); })); const Value t24842r = invoke(t24841, NM(292), SITE(15862), t24842->a, uint32_t(t24842->n)); keep(t24842); t24842r; }); })});
(void)({ const Value t24845 = TX(1127); set(element(l_18125, 0.0), NM(84), t24845, SITE(15863)); t24845; });
Value h4_18126 = ({ const Value t24846 = S44_18123; ({ const Value t24847[] = {TX(1554), null, made(SHAPE(288), {(less(s2_18124, Value(0.0), 1) ? Value((num(element(get(S44_18123, NM(545), SITE(15864)), 0.0)) - 2.0)) : add(element(get(S44_18123, NM(545), SITE(15865)), 1.0), Value(2.0))), get(S44_18123, NM(522), SITE(15866))})}; invoke(t24846, NM(1139), SITE(15867), t24847, uint32_t(3)); }); }); Value g_18127 = ({ const Value t24852 = ({ const Value t24848 = S44_18123; ({ const Value t24849[] = {Value(0.5)}; invoke(t24848, NM(124), SITE(15868), t24849, uint32_t(1)); }); }); !truthy(t24852) ? t24852 : ({ const Value t24850 = S44_18123; ({ const Value t24851[] = {TX(1554), null, made(SHAPE(288), {(less(s2_18124, Value(0.0), 1) ? Value((num(element(get(S44_18123, NM(545), SITE(15869)), 0.0)) - 5.0)) : add(element(get(S44_18123, NM(545), SITE(15870)), 1.0), Value(5.0))), Value((num(get(S44_18123, NM(522), SITE(15871))) - 0.2))})}; invoke(t24850, NM(1139), SITE(15872), t24851, uint32_t(3)); }); }); });
(void)({ const Value t24853 = S44_18123; ({ const Value t24854[] = {TX(1554), Value((-8.0)), h4_18126}; invoke(t24853, NM(1122), SITE(15873), t24854, uint32_t(3)); }); });
(void)({ const Value t24855 = S44_18123; ({ const Value t24856[] = {({ const Value t24857 = element(l_18125, 0.0); ({ const Value t24858[] = {TX(1126), Value(3.0), made(SHAPE(182), {TX(1127)})}; invoke(t24857, NM(1140), SITE(15874), t24858, uint32_t(3)); }); })}; invoke(t24855, NM(453), SITE(15875), t24856, uint32_t(1)); }); });
if (truthy(g_18127)) {
(void)({ const Value t24859 = S44_18123; ({ const Value t24860[] = {({ const Value t24861 = g_18127; ({ const Value t24862[] = {Value(({ Value t24863 = get(S44_18123, NM(7), SITE(15876)); (num(t24863) - (num(s2_18124) * 3.4)); })), Value((num(get(S44_18123, NM(522), SITE(15877))) - 0.2)), made(SHAPE(271), {Value(2.4)})}; invoke(t24861, NM(1136), SITE(15878), t24862, uint32_t(3)); }); })}; invoke(t24859, NM(453), SITE(15879), t24860, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t24864 = h4_18126; ({ const Value t24865[] = {Value(({ Value t24866 = get(S44_18123, NM(7), SITE(15880)); (num(t24866) - (num(s2_18124) * 2.0)); })), get(S44_18123, NM(522), SITE(15881)), made(SHAPE(271), {Value(3.0)})}; invoke(t24864, NM(1136), SITE(15882), t24865, uint32_t(3)); }); })});
(void)({ const Value t24867 = S44_18123; ({ const Value t24868[] = {TX(1444), Value((-8.0)), element(l_18125, 0.0)}; invoke(t24867, NM(1122), SITE(15883), t24868, uint32_t(3)); }); });
(void)({ Value t24870 = element(l_18125, 0.0); ({ const Value t24869 = ({ 0.0; undefined; }); set(t24870, NM(84), t24869, SITE(15884)); t24869; }); });
Value b_18128 = ({ const Value t24871 = S44_18123; ({ const Value t24872[] = {TX(784), Value(({ Value t24873 = get(S44_18123, NM(7), SITE(15885)); (num(t24873) - (num(s2_18124) * 0.4)); })), get(S44_18123, NM(522), SITE(15886))}; invoke(t24871, NM(411), SITE(15887), t24872, uint32_t(3)); }); });
(void)({ const Value t24874 = S44_18123; ({ const Value t24875[] = {({ const Value t24876 = S44_18123; ({ Arr* t24877 = array(1); spread(t24877, ({ const Value t24878 = l_18125; ({ const Value t24879[] = {Value(function(w1632, "", 1, {S44_18123, s2_18124}, 2))}; invoke(t24878, NM(16), SITE(15888), t24879, uint32_t(1)); }); })); const Value t24877r = invoke(t24876, NM(292), SITE(15889), t24877->a, uint32_t(t24877->n)); keep(t24877); t24877r; }); })}; invoke(t24874, NM(453), SITE(15890), t24875, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24880 = h4_18126; ({ const Value t24881[] = {Value(({ Value t24882 = get(S44_18123, NM(7), SITE(15891)); (num(t24882) - (num(s2_18124) * 0.8)); })), get(S44_18123, NM(522), SITE(15892)), made(SHAPE(271), {Value(1.4)})}; invoke(t24880, NM(1136), SITE(15893), t24881, uint32_t(3)); }); })});
(void)({ const double t24883 = 1.0; set(h4_18126, NM(1006), Value(t24883), SITE(15894)); t24883; });
(void)({ const Value t24884 = S44_18123; ({ const Value t24885[] = {TX(1602), Value((-12.0)), h4_18126}; invoke(t24884, NM(1122), SITE(15895), t24885, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24886 = S44_18123; ({ const Value t24887[] = {({ const Value t24888 = S44_18123; ({ const Value t24889[] = {Value(6.0), Value(10.0)}; invoke(t24888, NM(126), SITE(15896), t24889, uint32_t(2)); }); })}; invoke(t24886, NM(859), SITE(15897), t24887, uint32_t(1)); }); })});
(void)({ const double t24890 = 0.0; set(h4_18126, NM(1006), Value(t24890), SITE(15898)); t24890; });
(void)({ const bool t24891 = true; set(b_18128, NM(1144), Value(t24891), SITE(15899)); t24891; });
(void)({ const Value t24892 = S44_18123; ({ const Value t24893[] = {TX(1554), Value((-8.0)), h4_18126}; invoke(t24892, NM(1122), SITE(15900), t24893, uint32_t(3)); }); });
Value m3_18129 = ({ const Value t24894 = S44_18123; ({ const Value t24895[] = {TX(1367), (less(s2_18124, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t24894, NM(1138), SITE(15901), t24895, uint32_t(2)); }); });
(void)({ const Value t24896 = TX(1081); set(m3_18129, NM(84), t24896, SITE(15902)); t24896; });
(void)(co_await Each{({ const Value t24897 = m3_18129; ({ const Value t24898[] = {({ Value t24899 = get(S44_18123, NM(7), SITE(15903)); add(t24899, Value((num(s2_18124) * 2.4))); }), get(S44_18123, NM(522), SITE(15904))}; invoke(t24897, NM(1136), SITE(15905), t24898, uint32_t(2)); }); })});
(void)({ const Value t24900 = S44_18123; ({ const Value t24901[] = {TX(1510), Value((-10.0)), m3_18129}; invoke(t24900, NM(1122), SITE(15906), t24901, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24902 = m3_18129; ({ const Value t24903[] = {TX(286), Value(1.6), made(SHAPE(273), {Value((-num(s2_18124)))})}; invoke(t24902, NM(1140), SITE(15907), t24903, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24904 = S44_18123; ({ const Value t24905[] = {({ const Value t24906 = m3_18129; ({ const Value t24907[] = {TX(588), Value(3.0), made(SHAPE(273), {Value((-num(s2_18124)))})}; invoke(t24906, NM(1140), SITE(15908), t24907, uint32_t(3)); }); }), ({ const Value t24908 = Value(function(w1633, "", 0, {h4_18126, s2_18124, S44_18123}, 0)); call(t24908, undefined, nullptr, uint32_t(0)); }), (truthy(g_18127) ? ({ const Value t24909 = Value(function(w1634, "", 0, {g_18127, s2_18124, S44_18123}, 0)); call(t24909, undefined, nullptr, uint32_t(0)); }) : ({ const Value t24910 = S44_18123; ({ const Value t24911[] = {Value(0.0)}; invoke(t24910, NM(859), SITE(15909), t24911, uint32_t(1)); }); }))}; invoke(t24904, NM(292), SITE(15910), t24905, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24912 = m3_18129; ({ const Value t24913[] = {TX(1133), Value(3.0)}; invoke(t24912, NM(1140), SITE(15911), t24913, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24914 = m3_18129; ({ const Value t24915[] = {s2_18124}; invoke(t24914, NM(143), SITE(15912), t24915, uint32_t(1)); }); })});
co_return undefined;
}
Value w1630(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1630(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66474
Value w1671(const Call& c) { (void)c;   const Value l_18195 = c.fn->held_()[0];   
return ({ const Value t25479 = l_18195; ({ const Value t25480[] = {Value(function(w1672, "", 1, {}, 2))}; invoke(t25479, NM(529), SITE(16339), t25480, uint32_t(1)); }); });
}
// function 67207
Value w1757(const Call& c) { (void)c;     Value a2_18437 = c[0]; 
return ({ const Value t26972 = a2_18437; ({ const Value t26973[] = {TX(1368), Value(3.0)}; invoke(t26972, NM(1140), SITE(17288), t26973, uint32_t(2)); }); });
}
// function 67245
static Sleeper g1761(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18439 = c.fn->held_()[0]; const Value g_18443 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t27051 = S44_18439; ({ const Value t27052[] = {Value(0.8)}; invoke(t27051, NM(859), SITE(17339), t27052, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27053 = g_18443; ({ const Value t27054[] = {Value((-1.0)), made(SHAPE(271), {Value(0.95)})}; invoke(t27053, NM(143), SITE(17340), t27054, uint32_t(2)); }); })});
co_return undefined;
}
Value w1761(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1761(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67418
static Sleeper g1779(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18521 = c[0]; 
Value T6_18522 = ({ const Value t27392 = get(S44_18521, NM(1093), SITE(17556)); ({ const Value t27393[] = {S44_18521, get(S44_18521, NM(7), SITE(17557))}; invoke(t27392, NM(1174), SITE(17558), t27393, uint32_t(2)); }); });
if (!truthy(T6_18522)) {
co_return undefined;
}
Value m3_18523 = ({ const Value t27394 = S44_18521; ({ const Value t27395[] = {({ const Value t27396 = S44_18521; ({ const Value t27397[] = {TX(1346), TX(1123)}; invoke(t27396, NM(1137), SITE(17559), t27397, uint32_t(2)); }); }), TX(13)}; invoke(t27394, NM(1138), SITE(17560), t27395, uint32_t(2)); }); }); Value k_18524 = ({ const Value t27398 = S44_18521; ({ const Value t27399[] = {TX(1578), TX(13)}; invoke(t27398, NM(1138), SITE(17561), t27399, uint32_t(2)); }); }); const Value t27401 = listOf(({ const Value t27400[] = {T6_18522}; call(G.seats2_2163, undefined, t27400, uint32_t(1)); })); Value p_18525 = element(t27401, 0.0); Value q2_18526 = element(t27401, 1.0);
(void)({ const Value t27402 = ({ 0.0; undefined; }); set(m3_18523, NM(84), t27402, SITE(17562)); t27402; });
(void)({ const Value t27403 = k_18524; const Value t27405 = get(t27403, NM(7), SITE(17563)); const double t27406 = (num(t27405) - 0.7); set(t27403, NM(7), Value(t27406), SITE(17564)); t27406; });
(void)(co_await Each{({ const Value t27407 = S44_18521; ({ const Value t27408[] = {({ const Value t27409 = m3_18523; ({ const Value t27410[] = {element(p_18525, 0.0), element(p_18525, 1.0), G.slow2_2169}; invoke(t27409, NM(1136), SITE(17565), t27410, uint32_t(3)); }); }), ({ const Value t27411 = k_18524; ({ const Value t27412[] = {add(get(T6_18522, NM(7), SITE(17566)), Value(1.7)), Value((G.TZ_2130 - 0.3)), G.slow2_2169}; invoke(t27411, NM(1136), SITE(17567), t27412, uint32_t(3)); }); })}; invoke(t27407, NM(292), SITE(17568), t27408, uint32_t(2)); }); })});
(void)({ const Value t27413 = element(p_18525, 2.0); set(m3_18523, NM(370), t27413, SITE(17569)); t27413; });
(void)({ const Value t27415 = ({ const Value t27414 = TX(1324); set(m3_18523, NM(361), t27414, SITE(17570)); t27414; }); set(m3_18523, NM(698), t27415, SITE(17571)); t27415; });
(void)({ const double t27416 = (-1.0); set(k_18524, NM(370), Value(t27416), SITE(17572)); t27416; });
{ double i_18527 = 0.0;
for (; (i_18527 < 4.0); (i_18527 = (i_18527 + 1.0))) {
{
(void)(co_await Each{({ const Value t27418 = S44_18521; ({ const Value t27419[] = {({ const Value t27420 = m3_18523; ({ const Value t27421[] = {({ const Value t27422 = S44_18521; ({ const Value t27423[] = {TX(1727), TX(1468), TX(1324)}; invoke(t27422, NM(1137), SITE(17573), t27423, uint32_t(3)); }); }), Value(4.0), made(SHAPE(185), {TX(1144), TX(1728)})}; invoke(t27420, NM(1140), SITE(17574), t27421, uint32_t(3)); }); }), ({ const Value t27424 = k_18524; ({ const Value t27425[] = {({ const Value t27426 = S44_18521; ({ const Value t27427[] = {TX(1408), TX(1076), TX(1240), TX(117)}; invoke(t27426, NM(1137), SITE(17575), t27427, uint32_t(4)); }); }), Value(4.0), made(SHAPE(185), {(truthy(({ const Value t27428 = S44_18521; ({ const Value t27429[] = {Value(0.5)}; invoke(t27428, NM(124), SITE(17576), t27429, uint32_t(1)); }); })) ? TX(1144) : ({ 0.0; undefined; })), TX(1729)})}; invoke(t27424, NM(1140), SITE(17577), t27425, uint32_t(3)); }); })}; invoke(t27418, NM(292), SITE(17578), t27419, uint32_t(2)); }); })});
if (truthy(({ const Value t27430 = S44_18521; ({ const Value t27431[] = {Value(0.6)}; invoke(t27430, NM(124), SITE(17579), t27431, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27432[] = {S44_18521, k_18524, ({ Value t27435 = get(T6_18522, NM(7), SITE(17580)); add(t27435, ({ const Value t27433 = S44_18521; ({ const Value t27434[] = {Value(1.7), Value(3.2)}; invoke(t27433, NM(126), SITE(17581), t27434, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_7552, undefined, t27432, uint32_t(4)); })});
}
}
} }
(void)({ q2_18526; undefined; });
(void)({ const double t27436 = 0.0; set(m3_18523, NM(698), Value(t27436), SITE(17582)); t27436; });
(void)({ const Value t27437 = TX(509); set(m3_18523, NM(361), t27437, SITE(17583)); t27437; });
(void)(co_await Each{({ const Value t27438 = m3_18523; ({ const Value t27439[] = {add(get(T6_18522, NM(7), SITE(17584)), Value(1.2)), Value(24.2), G.slow2_2169}; invoke(t27438, NM(1136), SITE(17585), t27439, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27440 = S44_18521; ({ const Value t27441[] = {({ const Value t27442 = m3_18523; ({ const Value t27443[] = {Value(1.0), G.slow2_2169}; invoke(t27442, NM(143), SITE(17586), t27443, uint32_t(2)); }); }), ({ const Value t27444 = k_18524; ({ const Value t27445[] = {Value(1.0), G.slow2_2169}; invoke(t27444, NM(143), SITE(17587), t27445, uint32_t(2)); }); })}; invoke(t27440, NM(292), SITE(17588), t27441, uint32_t(2)); }); })});
co_return undefined;
}
Value w1779(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1779(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69183
static Sleeper g1849(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18767 = c[0]; 
Value l_18768 = ({ const Value t28950[] = {S44_18767, listed({TX(1403), TX(1172)}), Value(3.0)}; call(G.group5_2188, undefined, t28950, uint32_t(3)); }); Value m3_18769 = ({ const Value t28951 = S44_18767; ({ const Value t28952[] = {TX(1346), TX(13)}; invoke(t28951, NM(1138), SITE(18552), t28952, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28953 = S44_18767; ({ Arr* t28954 = array(2); t28954->push(({ const Value t28955 = m3_18769; ({ const Value t28956[] = {Value((num(get(S44_18767, NM(7), SITE(18553))) - 3.2)), get(S44_18767, NM(522), SITE(18554)), G.slow3_2187}; invoke(t28955, NM(1136), SITE(18555), t28956, uint32_t(3)); }); })); spread(t28954, ({ const Value t28957 = l_18768; ({ const Value t28958[] = {Value(function(w1850, "", 2, {S44_18767}, 2))}; invoke(t28957, NM(16), SITE(18556), t28958, uint32_t(1)); }); })); const Value t28954r = invoke(t28953, NM(292), SITE(18557), t28954->a, uint32_t(t28954->n)); keep(t28954); t28954r; }); })});
(void)({ const double t28959 = 1.0; set(m3_18769, NM(370), Value(t28959), SITE(18558)); t28959; });
Value far8_18770 = ({ const Value t28960 = l_18768; ({ const Value t28961[] = {Value(function(w1851, "", 2, {S44_18767}, 2))}; invoke(t28960, NM(16), SITE(18559), t28961, uint32_t(1)); }); });
for (Walk t28962(far8_18770); t28962.next();) { const Value t28963 = listOf(t28962.now()); Value a2_18776 = element(t28963, 0.0); Value x_18777 = element(t28963, 1.0);
{
(void)(co_await Each{({ const Value t28964[] = {S44_18767, a2_18776, x_18777, Value(0.5)}; call(G.bound_7569, undefined, t28964, uint32_t(4)); })});
(void)({ const double t28965 = (-1.0); set(a2_18776, NM(370), Value(t28965), SITE(18560)); t28965; });
(void)(co_await Each{({ const Value t28966 = a2_18776; ({ const Value t28967[] = {TX(1240), Value(1.4)}; invoke(t28966, NM(1140), SITE(18561), t28967, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28968 = m3_18769; ({ const Value t28969[] = {TX(1432), Value(2.0)}; invoke(t28968, NM(1140), SITE(18562), t28969, uint32_t(2)); }); })});
const Value t28972 = listOf(element(({ const Value t28970 = far8_18770; ({ const Value t28971[] = {Value(function(w1852, "", 2, {}, 2))}; invoke(t28970, NM(78), SITE(18563), t28971, uint32_t(1)); }); }), 0.0)); Value w_18771 = element(t28972, 0.0);
(void)(co_await Each{({ const Value t28973 = S44_18767; ({ const Value t28974[] = {({ const Value t28975 = w_18771; ({ const Value t28976[] = {TX(286), Value(2.4)}; invoke(t28975, NM(1140), SITE(18564), t28976, uint32_t(2)); }); }), ({ const Value t28977 = m3_18769; ({ const Value t28978[] = {TX(1265), Value(2.0)}; invoke(t28977, NM(1140), SITE(18565), t28978, uint32_t(2)); }); })}; invoke(t28973, NM(292), SITE(18566), t28974, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28979 = S44_18767; ({ Arr* t28980 = array(2); t28980->push(({ const Value t28981 = m3_18769; ({ const Value t28982[] = {Value(1.0), G.slow3_2187}; invoke(t28981, NM(143), SITE(18567), t28982, uint32_t(2)); }); })); spread(t28980, ({ const Value t28983 = l_18768; ({ const Value t28984[] = {Value(function(w1853, "", 1, {}, 2))}; invoke(t28983, NM(16), SITE(18568), t28984, uint32_t(1)); }); })); const Value t28980r = invoke(t28979, NM(292), SITE(18569), t28980->a, uint32_t(t28980->n)); keep(t28980); t28980r; }); })});
co_return undefined;
}
Value w1849(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1849(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69216
static Sleeper g1856(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r4_18786 = c.fn->held_()[0]; Box* t_18787 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S44_18785 = c.fn->held_()[2];  
while (!truthy(get(r4_18786, NM(710), SITE(18628)))) {
{
(void)(t_18787->v = ({ Value t29068 = t_18787->v; add(t29068, (co_await Rest{undefined})); }));
(void)({ const Value t29070 = ({ Value t29069 = get(S44_18785, NM(7), SITE(18629)); add(t29069, Value((0.05 * std::sin((num(t_18787->v) * 7.0))))); }); set(r4_18786, NM(7), t29070, SITE(18630)); t29070; });
}
}
co_return undefined;
}
Value w1856(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1856(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69246
static Sleeper g1863(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18796 = c[0]; 
const Value t29113 = listOf(({ const Value t29112[] = {S44_18796, TX(1130), Value(2.0), TX(13), Value(1.7)}; call(G.group5_2188, undefined, t29112, uint32_t(5)); })); Value a2_18797 = element(t29113, 0.0); Value b_18798 = element(t29113, 1.0); Value c2_18799 = ({ const Value t29114 = S44_18796; ({ const Value t29115[] = {TX(1123), TX(13)}; invoke(t29114, NM(1138), SITE(18652), t29115, uint32_t(2)); }); }); Value g_18800 = ({ const Value t29116 = S44_18796; ({ const Value t29117[] = {TX(1774), Value((num(get(a2_18797, NM(7), SITE(18653))) - 0.85)), get(S44_18796, NM(522), SITE(18654)), made(SHAPE(8), {Value(0.5)})}; invoke(t29116, NM(411), SITE(18655), t29117, uint32_t(4)); }); });
(void)({ const Value t29121 = ({ const Value t29120 = ({ const Value t29119 = ({ const Value t29118 = TX(1379); set(b_18798, NM(361), t29118, SITE(18656)); t29118; }); set(a2_18797, NM(361), t29119, SITE(18657)); t29119; }); set(b_18798, NM(698), t29120, SITE(18658)); t29120; }); set(a2_18797, NM(698), t29121, SITE(18659)); t29121; });
(void)({ const Value t29122 = c2_18799; const Value t29124 = get(t29122, NM(7), SITE(18660)); const double t29125 = (num(t29124) - 5.0); set(t29122, NM(7), Value(t29125), SITE(18661)); t29125; });
Value tie_18801 = ({ const Value t29126 = S44_18796; ({ const Value t29127[] = {({ const Value t29128 = Value(function(w1864, "", 0, {g_18800, a2_18797, b_18798}, 0)); call(t29128, undefined, nullptr, uint32_t(0)); })}; invoke(t29126, NM(453), SITE(18662), t29127, uint32_t(1)); }); });
(void)({ tie_18801; undefined; });
(void)(co_await Each{({ const Value t29129 = S44_18796; ({ const Value t29130[] = {({ const Value t29131 = a2_18797; ({ const Value t29132[] = {add(get(S44_18796, NM(7), SITE(18663)), Value(0.85)), get(S44_18796, NM(522), SITE(18664)), made(SHAPE(293), {Value(0.6), Value(true)})}; invoke(t29131, NM(1136), SITE(18665), t29132, uint32_t(3)); }); }), ({ const Value t29133 = b_18798; ({ const Value t29134[] = {Value((num(get(S44_18796, NM(7), SITE(18666))) - 0.85)), get(S44_18796, NM(522), SITE(18667)), made(SHAPE(293), {Value(0.6), Value(true)})}; invoke(t29133, NM(1136), SITE(18668), t29134, uint32_t(3)); }); })}; invoke(t29129, NM(292), SITE(18669), t29130, uint32_t(2)); }); })});
(void)({ const double t29135 = 0.02; set(g_18800, NM(145), Value(t29135), SITE(18670)); t29135; });
(void)({ const double t29137 = ({ const double t29136 = 0.0; set(b_18798, NM(698), Value(t29136), SITE(18671)); t29136; }); set(a2_18797, NM(698), Value(t29137), SITE(18672)); t29137; });
(void)(co_await Each{({ const Value t29138 = S44_18796; ({ const Value t29139[] = {({ const Value t29140 = a2_18797; ({ const Value t29141[] = {TX(1511), Value(3.0)}; invoke(t29140, NM(1140), SITE(18673), t29141, uint32_t(2)); }); }), ({ const Value t29142 = b_18798; ({ const Value t29143[] = {TX(1133), Value(3.0)}; invoke(t29142, NM(1140), SITE(18674), t29143, uint32_t(2)); }); })}; invoke(t29138, NM(292), SITE(18675), t29139, uint32_t(2)); }); })});
(void)({ const Value t29144 = S44_18796; ({ const Value t29145[] = {({ const Value t29146 = c2_18799; ({ const Value t29147[] = {Value((num(get(S44_18796, NM(7), SITE(18676))) - 2.4)), get(S44_18796, NM(522), SITE(18677)), G.slow3_2187}; invoke(t29146, NM(1136), SITE(18678), t29147, uint32_t(3)); }); })}; invoke(t29144, NM(453), SITE(18679), t29145, uint32_t(1)); }); });
(void)({ const double t29148 = 1.0; set(g_18800, NM(66), Value(t29148), SITE(18680)); t29148; });
(void)({ const Value t29149 = S44_18796; ({ const Value t29150[] = {TX(1587), Value((-20.0)), g_18800}; invoke(t29149, NM(1122), SITE(18681), t29150, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29151 = S44_18796; ({ const Value t29152[] = {({ const Value t29153 = a2_18797; ({ const Value t29154[] = {TX(286), Value(1.6)}; invoke(t29153, NM(1140), SITE(18682), t29154, uint32_t(2)); }); }), ({ const Value t29155 = b_18798; ({ const Value t29156[] = {TX(286), Value(1.6)}; invoke(t29155, NM(1140), SITE(18683), t29156, uint32_t(2)); }); })}; invoke(t29151, NM(292), SITE(18684), t29152, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29157 = c2_18799; ({ const Value t29158[] = {TX(929), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29157, NM(1140), SITE(18685), t29158, uint32_t(3)); }); })});
(void)({ const double t29159 = 0.0; set(g_18800, NM(66), Value(t29159), SITE(18686)); t29159; });
(void)({ const double t29160 = 0.5; set(g_18800, NM(145), Value(t29160), SITE(18687)); t29160; });
(void)({ const Value t29162 = ({ const Value t29161 = TX(1379); set(b_18798, NM(698), t29161, SITE(18688)); t29161; }); set(a2_18797, NM(698), t29162, SITE(18689)); t29162; });
(void)(co_await Each{({ const Value t29163 = S44_18796; ({ const Value t29164[] = {({ const Value t29165 = a2_18797; ({ const Value t29166[] = {add(element(get(S44_18796, NM(545), SITE(18690)), 1.0), Value(4.0)), get(S44_18796, NM(522), SITE(18691)), made(SHAPE(293), {Value(1.0), Value(true)})}; invoke(t29165, NM(1136), SITE(18692), t29166, uint32_t(3)); }); }), ({ const Value t29167 = b_18798; ({ const Value t29168[] = {add(element(get(S44_18796, NM(545), SITE(18693)), 1.0), Value(2.3)), get(S44_18796, NM(522), SITE(18694)), made(SHAPE(293), {Value(1.0), Value(true)})}; invoke(t29167, NM(1136), SITE(18695), t29168, uint32_t(3)); }); }), ({ const Value t29169 = Value(function(w1865, "", 0, {S44_18796, c2_18799}, 0)); call(t29169, undefined, nullptr, uint32_t(0)); })}; invoke(t29163, NM(292), SITE(18696), t29164, uint32_t(3)); }); })});
(void)({ const bool t29172 = ({ const bool t29171 = ({ const bool t29170 = true; set(b_18798, NM(1144), Value(t29170), SITE(18697)); t29170; }); set(a2_18797, NM(1144), Value(t29171), SITE(18698)); t29171; }); set(g_18800, NM(1144), Value(t29172), SITE(18699)); t29172; });
(void)(co_await Each{({ const Value t29173 = c2_18799; ({ const Value t29174[] = {Value(1.0), G.slow3_2187}; invoke(t29173, NM(143), SITE(18700), t29174, uint32_t(2)); }); })});
co_return undefined;
}
Value w1863(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1863(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// box11 73141
static Sleeper g1979(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_19449 = num(c.fn->held_()[0]); const Value h4_19438 = c.fn->held_()[1]; const Value w_19437 = c.fn->held_()[2]; const Value S44_19451 = c.fn->held_()[3]; const Value Z7_19452 = c.fn->held_()[4]; Value rad3_19511 = c[0]; 
Value a2_19512 = ({ const Value t31128[] = {Value(n3_19449)}; construct(global(NM(205), SITE(20241)), t31128, uint32_t(1)); }); Value q2_19513 = ({ const Value t31129[] = {Value(n3_19449)}; construct(global(NM(205), SITE(20242)), t31129, uint32_t(1)); }); Value B14_19514 = ({ const Value t31130[] = {Value(n3_19449)}; construct(global(NM(205), SITE(20243)), t31130, uint32_t(1)); });
{ double j_19517 = 0.0;
for (; less(Value(j_19517), h4_19438, 0); (j_19517 = (j_19517 + 1.0))) {
{
Value s3_19518 = Value(0.0); double t2_19519 = 0.0;
double o_19520 = (j_19517 * num(w_19437));
{ double i_19521 = (-num(rad3_19511));
for (; less(Value(i_19521), w_19437, 0); (i_19521 = (i_19521 + 1.0))) {
{
if ((less(add(Value(i_19521), rad3_19511), w_19437, 0) && less(element(S44_19451, add(Value((o_19520 + i_19521)), rad3_19511)), Value(0.0), 1))) {
{
(void)(s3_19518 = ({ Value t31133 = s3_19518; add(t31133, element(Z7_19452, add(Value((o_19520 + i_19521)), rad3_19511))); }));
(t2_19519 = (t2_19519 + 1.0));
}
}
if (((((i_19521 - num(rad3_19511)) - 1.0) >= 0.0) && less(element(S44_19451, (((o_19520 + i_19521) - num(rad3_19511)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_19518 = Value(({ Value t31134 = s3_19518; (num(t31134) - num(element(Z7_19452, (((o_19520 + i_19521) - num(rad3_19511)) - 1.0)))); })));
(t2_19519 = (t2_19519 - 1.0));
}
}
if ((i_19521 >= 0.0)) {
{
(void)({ double t31136 = (o_19520 + i_19521); ({ const Value t31135 = s3_19518; put(a2_19512, Value(t31136), t31135); t31135; }); });
(void)({ double t31138 = (o_19520 + i_19521); ({ const double t31137 = t2_19519; put(q2_19513, Value(t31138), Value(t31137)); t31137; }); });
}
}
}
} }
if ((Jmod(j_19517, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_19437) * 0.5))});
}
}
} }
Value s2_19515 = ({ const Value t31139[] = {w_19437}; construct(global(NM(205), SITE(20244)), t31139, uint32_t(1)); }); Value t_19516 = ({ const Value t31140[] = {w_19437}; construct(global(NM(205), SITE(20245)), t31140, uint32_t(1)); });
{ double j_19522 = (-num(rad3_19511));
for (; less(Value(j_19522), h4_19438, 0); (j_19522 = (j_19522 + 1.0))) {
{
double add11_19523 = (num(add(Value(j_19522), rad3_19511)) * num(w_19437)); double off3_19524 = (((j_19522 - num(rad3_19511)) - 1.0) * num(w_19437)); double to2_19525 = (j_19522 * num(w_19437));
if (less(add(Value(j_19522), rad3_19511), h4_19438, 0)) {
{ double i_19526 = 0.0;
for (; less(Value(i_19526), w_19437, 0); (i_19526 = (i_19526 + 1.0))) {
{
(void)({ const Value t31143 = s2_19515; const Value t31144 = Value(i_19526); const Value t31145 = element(t31143, t31144); const Value t31146 = add(t31145, element(a2_19512, (add11_19523 + i_19526))); put(t31143, t31144, t31146); t31146; });
(void)({ const Value t31147 = t_19516; const Value t31148 = Value(i_19526); const Value t31149 = element(t31147, t31148); const Value t31150 = add(t31149, element(q2_19513, (add11_19523 + i_19526))); put(t31147, t31148, t31150); t31150; });
}
} }
}
if ((((j_19522 - num(rad3_19511)) - 1.0) >= 0.0)) {
{ double i_19527 = 0.0;
for (; less(Value(i_19527), w_19437, 0); (i_19527 = (i_19527 + 1.0))) {
{
(void)({ const Value t31152 = s2_19515; const Value t31153 = Value(i_19527); const Value t31154 = element(t31152, t31153); const double t31155 = (num(t31154) - num(element(a2_19512, (off3_19524 + i_19527)))); put(t31152, t31153, Value(t31155)); t31155; });
(void)({ const Value t31156 = t_19516; const Value t31157 = Value(i_19527); const Value t31158 = element(t31156, t31157); const double t31159 = (num(t31158) - num(element(q2_19513, (off3_19524 + i_19527)))); put(t31156, t31157, Value(t31159)); t31159; });
}
} }
}
if ((j_19522 >= 0.0)) {
{ double i_19528 = 0.0;
for (; less(Value(i_19528), w_19437, 0); (i_19528 = (i_19528 + 1.0))) {
(void)({ double t31163 = (to2_19525 + i_19528); ({ const double t31162 = (less(element(t_19516, i_19528), Value(0.5), 1) ? ({ Value t31161 = element(s2_19515, i_19528); (num(t31161) / num(element(t_19516, i_19528))); }) : 0.0); put(B14_19514, Value(t31163), Value(t31162)); t31162; }); });
} }
}
if ((Jmod(j_19522, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_19437) * 0.4))});
}
}
} }
co_return B14_19514;
}
Value w1979(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1979(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 76940
Value w2051(const Call& c) { (void)c;     Value a2_20516 = c[0]; Value b_20517 = c[1]; 
return (({ Value t32865 = element(b_20517, 0.0); less(t32865, element(a2_20516, 0.0), 1); }) ? b_20517 : a2_20516);
}
// function 80344
Value w2183(const Call& c) { (void)c;   const Value rim1_21344 = c.fn->held_()[0]; const Value Q6_21318 = c.fn->held_()[1];  Value i_21418 = c[0]; 
return Value(f2180(element(Q6_21318, i_21418)));
}
// e 80356
double f2194(Value i_21435, Value Q6_21318) { 
return Jmax(0.16, (num(get(element(Q6_21318, i_21435), NM(1430), SITE(22306))) * 0.36));
}
// top3 82567
Value f2284(double up6_22508, double sh4_22509, Box* c2_22179, Value P16_22492, double Y2_22487, double nn_22491, double q2_22489, Value world_22181, Box* i_22483) { 
(void)({ const Value t37462 = c2_22179->v; ({ const Value t37463[] = {add(element(P16_22492, 0.0), Value(sh4_22509)), Value(Y2_22487)}; invoke(t37462, NM(326), SITE(24020), t37463, uint32_t(2)); }); });
double y02_22510 = Y2_22487;
{ double j_22511 = 1.0;
for (; (j_22511 <= nn_22491); (j_22511 = (j_22511 + 1.0))) {
{
double u_22512 = ((j_22511 - 0.5) / nn_22491); double env_22513 = Jpow(std::sin((M_PI * u_22512)), 0.7); double hj_22514 = (((q2_22489 * env_22513) * (0.5 + (1.15 * num(f2283((30.0 + j_22511), world_22181, i_22483))))) * up6_22508); double y12_22515 = ((j_22511 == nn_22491) ? Y2_22487 : (Y2_22487 - ({ double t37465 = ((q2_22489 * up6_22508) * Jpow(std::sin(((M_PI * j_22511) / nn_22491)), 0.8)); (t37465 * (0.28 + (0.4 * num(f2283((50.0 + j_22511), world_22181, i_22483))))); }))); Value a3_22516 = add(element(P16_22492, (j_22511 - 1.0)), Value(sh4_22509)); Value b1_22517 = add(element(P16_22492, j_22511), Value(sh4_22509)); double yt_22518 = (Jmin(y02_22510, y12_22515) - (hj_22514 * 0.62));
(void)({ const Value t37466 = c2_22179->v; ({ const Value t37467[] = {Value((num(a3_22516) - ((num(b1_22517) - num(a3_22516)) * 0.06))), Value(yt_22518), add(b1_22517, Value(((num(b1_22517) - num(a3_22516)) * 0.06))), Value(yt_22518), b1_22517, Value(y12_22515)}; invoke(t37466, NM(338), SITE(24021), t37467, uint32_t(6)); }); });
(void)(y02_22510 = y12_22515);
}
} }
return undefined;
}
// all6 84383
Value f2411(double most2_23517, Box* c2_22179, Value l_23513, Value draw5_23514) { 
(void)({ const Value t39749 = c2_22179->v; invoke(t39749, NM(119), SITE(25271), nullptr, uint32_t(0)); });
{ double i_23518 = 0.0;
for (; ({ double t39751 = i_23518; less(Value(t39751), lengthOf(l_23513, SITE(25272)), 0); }); (void)(i_23518 = (i_23518 + 5.0))) {
if (less(element(l_23513, (i_23518 + 3.0)), Value(most2_23517), 2)) {
(void)({ const Value t39752[] = {Value(i_23518)}; call(draw5_23514, undefined, t39752, uint32_t(1)); });
}
} }
return undefined;
}
// on14 84503
Value f2429(double X_23627, Value world_22181, bool pole3_23614, Value st6_22182) { 
Value q2_23628 = ({ const Value t39958 = world_22181; ({ const Value t39959[] = {Value(X_23627)}; invoke(t39958, NM(156), SITE(25387), t39959, uint32_t(1)); }); });
return ({ const Value t39963 = ({ const Value t39960 = q2_23628; !truthy(t39960) ? t39960 : Value(equal(get(q2_23628, NM(700), SITE(25388)), Value(pole3_23614))); }); !truthy(t39963) ? t39963 : Value(!truthy(get(({ const Value t39961 = world_22181; ({ const Value t39962[] = {Value(X_23627), get(st6_22182, NM(174), SITE(25389))}; invoke(t39961, NM(81), SITE(25390), t39962, uint32_t(2)); }); }), NM(695), SITE(25391)))); });
}
// dust2 85351
Value f2474(Value X_24021, Value H7_24022, Value z_24023, Value dir_24024, Value n3_24025, Value long5_24026, Value tall2_24027, Value a0_24028, Value fast_24029, Box* f3_22200, Box* dz_22192, Box* time_22194, Box* c2_22179, Box* PX_22215, Box* PY_22216, Box* tone3_22280, Box* L5_22237, Box* here3_22207, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209, Box* ground9_22273, Box* airy2_22278, Value st6_22182) { Globals& G = *now_; if (missing(fast_24029)) fast_24029 = Value(5.0); 
double m3_24030 = (num(f3_22200->v) / num(add(z_24023, dz_22192->v)));
{ double j_24031 = 0.0;
for (; less(Value(j_24031), n3_24025, 0); (j_24031 = (j_24031 + 1.0))) {
{
double go4_24032 = ({ double t41247 = ((num(time_22194->v) * num(fast_24029)) / num(long5_24026)); (t41247 + (j_24031 / num(n3_24025))); }); Value a2_24033 = ({ Value t41250 = ({ const Value t41248[] = {Value(go4_24032)}; call(G.frac__2708, undefined, t41248, uint32_t(1)); }); add(t41250, Value((((num(({ const Value t41249[] = {Value(j_24031), Value(78.0), Value(std::floor(go4_24032))}; call(G.hash_268, undefined, t41249, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_24025)))); });
if ((less(a2_24033, Value(0.0), 0) || less(a2_24033, Value(1.0), 1))) {
continue;
}
double X12_24034 = (num(X_24021) - ((num(dir_24024) * num(a2_24033)) * num(long5_24026)));
double r4_24035 = (({ double t41252 = Jmin(0.9, (0.12 + (num(tall2_24027) * 0.5))); (t41252 + ({ double t41251 = (num(tall2_24027) * 0.7); (t41251 * Jpow(num(a2_24033), 0.7)); })); }) * m3_24030);
for (Walk t41253(listed({Value(0.0), Value(1.0), Value(2.0)})); t41253.next();) { Value e_24036 = t41253.now();
(void)({ Value t41264 = c2_22179->v; double t41265 = ({ Value t41254 = f2590(Value(X12_24034), z_24023, carX_22210, s2_22202, f3_22200, dz_22192); (num(t41254) - (((((num(dir_24024) * num(e_24036)) * num(long5_24026)) / num(n3_24025)) / 3.0) * m3_24030)); }); double t41266 = ({ double t41258 = f2591(({ const Value t41255[] = {Value(X12_24034)}; call(H7_24022, undefined, t41255, uint32_t(1)); }), z_24023, yh_22212, H0_22209, f3_22200, dz_22192); (t41258 - Jmax((r4_24035 * 0.72), ((0.35 + ({ double t41257 = (num(a2_24033) * num(tall2_24027)); (t41257 * (0.55 + (0.5 * num(({ const Value t41256[] = {Value(j_24031), e_24036, Value(77.0)}; call(G.hash_268, undefined, t41256, uint32_t(3)); }))))); })) * m3_24030))); }); double t41267 = (r4_24035 * (1.0 - (0.14 * num(e_24036)))); Value t41268 = ({ const Value t41259[] = {f2611(z_24023, undefined, ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), ({ const Value t41260[] = {get(L5_22237->v, NM(506), SITE(26149)), G.WARM11_2654, Value(0.15)}; call(G.mixc3_2579, undefined, t41260, uint32_t(3)); }), Value(0.55)}; call(G.mixc3_2579, undefined, t41259, uint32_t(3)); }); double t41269 = ({ double t41263 = ({ double t41262 = ({ double t41261 = (num(a0_24028) * 0.85); (t41261 * (1.0 - num(a2_24033))); }); (t41262 * Jmin(1.0, (num(a2_24033) * 14.0))); }); (t41263 * (1.0 - num(get(here3_22207->v, NM(729), SITE(26150))))); }); f417(t41264, Value(t41265), Value(t41266), t41267, t41268, Value(t41269), add(Value(j_24031), e_24036)); });
}
}
} }
return undefined;
}
Value w2474(const Call& c) { (void)c; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st6_22182 = c.fn->held_()[15]; return Value(f2474(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_22200, dz_22192, time_22194, c2_22179, PX_22215, PY_22216, tone3_22280, L5_22237, here3_22207, carX_22210, s2_22202, yh_22212, H0_22209, ground9_22273, airy2_22278, st6_22182)); }
// guards 85732
Value f2492(Value world_22181, Box* land3_22197, Box* X0_22315, Box* X1_22316, Value rail4_22427, Box* f3_22200, Box* dz_22192, Box* smear_22281, Box* PX_22215, Box* PY_22216, Box* c2_22179, Box* along4_22411, Box* L5_22237, Box* pale2_22275, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209) { 
Value zf_24130 = Value(function(w2493, "zf", 1, {world_22181}, 2));
for (Walk t41544(({ const Value t41545 = get(land3_22197->v, NM(271), SITE(26318)); ({ const Value t41546[] = {Value((num(X0_22315->v) - 20.0)), add(X1_22316->v, Value(20.0)), Value((-1.0))}; invoke(t41545, NM(293), SITE(26319), t41546, uint32_t(3)); }); })); t41544.next();) { Value g_24133 = t41544.now();
if (truthy(get(g_24133, NM(83), SITE(26320)))) { (void)f2494(g_24133, zf_24130, X0_22315, X1_22316, f3_22200, dz_22192, smear_22281, PX_22215, PY_22216, world_22181, c2_22179, along4_22411, L5_22237, carX_22210, s2_22202, yh_22212, H0_22209);
 } else { (void)({ Value t41547 = get(g_24133, NM(60), SITE(26321)); Value t41548 = get(g_24133, NM(129), SITE(26322)); f2506(t41547, t41548, zf_24130, Value(0.75), Value(1.0), get(g_24133, NM(145), SITE(26323)), X0_22315, X1_22316, f3_22200, dz_22192, c2_22179, along4_22411, PX_22215, PY_22216, world_22181, L5_22237, pale2_22275, smear_22281, carX_22210, s2_22202, yh_22212, H0_22209); });
 }
}
return undefined;
}
// fore2 83049
Value f2671(Value k2_25102, Value R22_25091, Box* land3_22197, Box* n3_25054, Box* f3_22200, double u2_25095, double q2_25096) { 
return ({ Value t43653 = get(R22_25091, NM(699), SITE(27582)); element(t43653, ({ const Value t43651 = land3_22197->v; ({ const Value t43652[] = {add(n3_25054->v, Value(1.0)), f3_22200->v, Value(Jround((u2_25095 + (num(k2_25102) * q2_25096))))}; invoke(t43651, NM(1502), SITE(27583), t43652, uint32_t(3)); }); })); });
}
// wetter 83049
Value f2672(Value k2_25103, Value R6_25060, Box* land3_22197, Box* n3_25054, Box* f3_22200, double i0_25057, Value R22_25091, double u2_25095, double q2_25096) { 
return ({ const Value t43654 = f2670(k2_25103, R6_25060, land3_22197, n3_25054, f3_22200, i0_25057); truthy(t43654) ? t43654 : f2671(k2_25103, R22_25091, land3_22197, n3_25054, f3_22200, u2_25095, q2_25096); });
}
Value w2672(const Call& c) { (void)c; const Value R6_25060 = c.fn->held_()[0]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25054 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_25057 = num(c.fn->held_()[4]); const Value R22_25091 = c.fn->held_()[5]; const double u2_25095 = num(c.fn->held_()[6]); const double q2_25096 = num(c.fn->held_()[7]); return Value(f2672(c[0], R6_25060, land3_22197, n3_25054, f3_22200, i0_25057, R22_25091, u2_25095, q2_25096)); }
// chimney2 90251
Value f2782(Value K2_25689, Value x_25690, Value y_25691, double w_25692, double h4_25693, Value o_25694) { Globals& G = *now_; 
const Value t44668 = K2_25689; needObject(t44668); Value c2_25695 = get(t44668, NM(186), SITE(28348)); Value L5_25696 = get(t44668, NM(207), SITE(28349)); Value css12_25697 = get(t44668, NM(479), SITE(28350)); Value mixc18_25698 = get(t44668, NM(480), SITE(28351)); Value l_25700 = ({ Value t44669 = G.PROFILE_2877; element(t44669, get(o_25694, NM(83), SITE(28352))); }); Value z_25701 = get(o_25694, NM(522), SITE(28353)); Value face7_25702 = get(o_25694, NM(169), SITE(28354)); Value glowK_25704 = get(o_25694, NM(470), SITE(28355)); Value Q6_25707 = ({ const Value t44670 = l_25700; ({ const Value t44671[] = {Value(function(w2787, "", 2, {x_25690, Value(w_25692), y_25691, Value(h4_25693), o_25694}, 2))}; invoke(t44670, NM(16), SITE(28356), t44671, uint32_t(1)); }); });

(void)({ const Value t44672 = c2_25695; invoke(t44672, NM(35), SITE(28357), nullptr, uint32_t(0)); });
(void)f2788(c2_25695, Q6_25707, o_25694, y_25691);
(void)({ const Value t44674 = ({ const Value t44673[] = {f2785(face7_25702, mixc18_25698, L5_25696, glowK_25704, K2_25689, z_25701)}; call(css12_25697, undefined, t44673, uint32_t(1)); }); set(c2_25695, NM(27), t44674, SITE(28358)); t44674; });
(void)({ const Value t44675 = c2_25695; invoke(t44675, NM(204), SITE(28359), nullptr, uint32_t(0)); });
(void)({ const Value t44676 = c2_25695; invoke(t44676, NM(121), SITE(28360), nullptr, uint32_t(0)); });
Value X0_25709 = element(element(Q6_25707, 0.0), 0.0); double W9_25710 = (num(element(({ const Value t44677 = Q6_25707; ({ const Value t44678[] = {Value((-1.0))}; invoke(t44677, NM(81), SITE(28361), t44678, uint32_t(1)); }); }), 0.0)) - num(X0_25709)); double foot8_25711 = (equal(get(o_25694, NM(83), SITE(28362)), TX(2084)) ? 0.48 : 0.44);
(void)({ const Value t44680 = ({ const Value t44679[] = {f2785(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc18_25698, L5_25696, glowK_25704, K2_25689, z_25701)}; call(css12_25697, undefined, t44679, uint32_t(1)); }); set(c2_25695, NM(27), t44680, SITE(28363)); t44680; });
(void)({ const Value t44681 = c2_25695; invoke(t44681, NM(119), SITE(28364), nullptr, uint32_t(0)); });
(void)({ const Value t44682 = c2_25695; ({ const Value t44683[] = {X0_25709, add(y_25691, Value(6.0))}; invoke(t44682, NM(326), SITE(28365), t44683, uint32_t(2)); }); });
(void)({ const Value t44684 = c2_25695; ({ const Value t44685[] = {X0_25709, Value((num(y_25691) - ((h4_25693 * foot8_25711) * 0.9)))}; invoke(t44684, NM(276), SITE(28366), t44685, uint32_t(2)); }); });
double n3_25712 = 14.0;
{ double i_25725 = 0.0;
for (; (i_25725 <= n3_25712); (i_25725 = (i_25725 + 1.0))) {
(void)({ const Value t44687 = c2_25695; ({ const Value t44688[] = {add(X0_25709, Value(((W9_25710 * i_25725) / n3_25712))), Value((num(y_25691) - (h4_25693 * ((foot8_25711 - 0.03) + (0.07 * num(({ const Value t44689[] = {get(o_25694, NM(516), SITE(28367)), Value((60.0 + i_25725))}; call(G.hash_268, undefined, t44689, uint32_t(2)); })))))))}; invoke(t44687, NM(276), SITE(28368), t44688, uint32_t(2)); }); });
} }
(void)({ const Value t44690 = c2_25695; ({ const Value t44691[] = {add(X0_25709, Value(W9_25710)), add(y_25691, Value(6.0))}; invoke(t44690, NM(276), SITE(28369), t44691, uint32_t(2)); }); });
(void)({ const Value t44692 = c2_25695; invoke(t44692, NM(204), SITE(28370), nullptr, uint32_t(0)); });
(void)({ const Value t44693 = c2_25695; invoke(t44693, NM(119), SITE(28371), nullptr, uint32_t(0)); });
{ double i_25726 = 0.0;
for (; (i_25726 < 4.0); (i_25726 = (i_25726 + 1.0))) {
{
double b_25727 = (foot8_25711 * ({ double t44695 = (0.2 + (0.2 * i_25726)); (t44695 + (0.06 * num(f2783((70.0 + i_25726), o_25694)))); }));
(void)({ const Value t44696 = c2_25695; ({ const Value t44697[] = {X0_25709, Value((num(y_25691) - (h4_25693 * b_25727)))}; invoke(t44696, NM(326), SITE(28372), t44697, uint32_t(2)); }); });
{ double e_25728 = 1.0;
for (; (e_25728 <= 9.0); (e_25728 = (e_25728 + 1.0))) {
(void)({ const Value t44699 = c2_25695; ({ const Value t44700[] = {add(X0_25709, Value(((W9_25710 * e_25728) / 9.0))), Value((num(y_25691) - (h4_25693 * (b_25727 + (0.016 * (num(({ const Value t44701[] = {get(o_25694, NM(516), SITE(28373)), Value((80.0 + i_25726)), Value(e_25728)}; call(G.hash_268, undefined, t44701, uint32_t(3)); })) - 0.5))))))}; invoke(t44699, NM(276), SITE(28374), t44700, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t44703 = ({ const Value t44702[] = {f2785(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc18_25698, L5_25696, glowK_25704, K2_25689, z_25701), Value(0.55)}; call(css12_25697, undefined, t44702, uint32_t(2)); }); set(c2_25695, NM(289), t44703, SITE(28375)); t44703; });
(void)({ const double t44704 = Jmax(0.7, (h4_25693 * 0.016)); set(c2_25695, NM(290), Value(t44704), SITE(28376)); t44704; });
(void)({ const Value t44705 = c2_25695; invoke(t44705, NM(291), SITE(28377), nullptr, uint32_t(0)); });
(void)({ const Value t44706 = c2_25695; invoke(t44706, NM(119), SITE(28378), nullptr, uint32_t(0)); });
{ double i_25729 = 0.0;
for (; (i_25729 < 3.0); (i_25729 = (i_25729 + 1.0))) {
(void)({ const Value t44708 = c2_25695; ({ const Value t44709[] = {X0_25709, Value((num(y_25691) - (h4_25693 * ({ double t44710 = (0.6 + (0.13 * i_25729)); (t44710 + (0.05 * num(f2783((90.0 + i_25729), o_25694)))); })))), Value(W9_25710), Value(Jmax(0.6, (h4_25693 * 0.018)))}; invoke(t44708, NM(120), SITE(28379), t44709, uint32_t(4)); }); });
} }
(void)({ const Value t44711 = c2_25695; ({ const Value t44712[] = {X0_25709, Value((num(y_25691) - (h4_25693 * 1.02))), Value(W9_25710), Value((h4_25693 * 0.075))}; invoke(t44711, NM(120), SITE(28380), t44712, uint32_t(4)); }); });
(void)({ const Value t44714 = ({ const Value t44713[] = {f2785(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc18_25698, L5_25696, glowK_25704, K2_25689, z_25701), Value(0.5)}; call(css12_25697, undefined, t44713, uint32_t(2)); }); set(c2_25695, NM(27), t44714, SITE(28381)); t44714; });
(void)({ const Value t44715 = c2_25695; invoke(t44715, NM(204), SITE(28382), nullptr, uint32_t(0)); });
Value shade10_25713 = f2785(({ const Value t44716[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face7_25702, Value(0.18)}; call(mixc18_25698, undefined, t44716, uint32_t(3)); }), mixc18_25698, L5_25696, glowK_25704, K2_25689, z_25701); double hard_25714 = ({ double t44718 = ({ double t44717 = (0.24 + (0.66 * num(get(L5_25696, NM(501), SITE(28383))))); (t44717 * (0.3 + (0.7 * num(get(L5_25696, NM(502), SITE(28384)))))); }); double t44719 = (0.7 * num(glowK_25704)); Jmax(Jmax(t44718, t44719), (0.5 * num(get(L5_25696, NM(502), SITE(28385))))); });
(void)({ const Value t44720[] = {Value((-num(get(o_25694, NM(501), SITE(28386))))), Value(function(w2790, "", 2, {c2_25695, x_25690, Value(w_25692), y_25691, Value(h4_25693), Value(foot8_25711), css12_25697, shade10_25713, Value(hard_25714), o_25694}, 2))}; call(G.halves_1028, undefined, t44720, uint32_t(2)); });
(void)({ const Value t44721[] = {Value((-num(get(o_25694, NM(501), SITE(28387))))), Value(function(w2791, "", 2, {c2_25695, Value(w_25692), x_25690, y_25691, Value(h4_25693), Value(foot8_25711), css12_25697, shade10_25713, Value(hard_25714), o_25694}, 2))}; call(G.halves_1028, undefined, t44721, uint32_t(2)); });
(void)({ const Value t44722 = c2_25695; invoke(t44722, NM(119), SITE(28388), nullptr, uint32_t(0)); });
{ double i_25742 = 0.0;
for (; (i_25742 < 7.0); (i_25742 = (i_25742 + 1.0))) {
{
double a2_25743 = ((-1.0) + ((2.0 * num(({ double t44724 = i_25742; add(Value(t44724), f2783((190.0 + i_25742), o_25694)); }))) / 7.0)); Value xx_25744 = add(x_25690, Value(((a2_25743 * w_25692) * 0.5))); double y02_25745 = (num(y_25691) - ((h4_25693 * foot8_25711) * (1.0 - (0.5 * std::fabs(a2_25743)))));
(void)({ const Value t44725 = c2_25695; ({ const Value t44726[] = {xx_25744, Value(y02_25745)}; invoke(t44725, NM(326), SITE(28389), t44726, uint32_t(2)); }); });
(void)({ const Value t44727 = c2_25695; ({ const Value t44728[] = {add(xx_25744, Value(((a2_25743 * w_25692) * 0.09))), Value((y02_25745 + (h4_25693 * 0.14)))}; invoke(t44727, NM(276), SITE(28390), t44728, uint32_t(2)); }); });
(void)({ const Value t44729 = c2_25695; ({ const Value t44730[] = {add(add(xx_25744, Value(((a2_25743 * w_25692) * 0.2))), Value(2.0)), Value((y02_25745 + (h4_25693 * 0.34)))}; invoke(t44729, NM(276), SITE(28391), t44730, uint32_t(2)); }); });
(void)({ const Value t44731 = c2_25695; ({ const Value t44732[] = {add(xx_25744, Value(((a2_25743 * w_25692) * 0.1))), Value((y02_25745 + (h4_25693 * 0.2)))}; invoke(t44731, NM(276), SITE(28392), t44732, uint32_t(2)); }); });
(void)({ const Value t44733 = c2_25695; invoke(t44733, NM(277), SITE(28393), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44735 = ({ const Value t44734[] = {shade10_25713, Value((0.42 * hard_25714))}; call(css12_25697, undefined, t44734, uint32_t(2)); }); set(c2_25695, NM(27), t44735, SITE(28394)); t44735; });
(void)({ const Value t44736 = c2_25695; invoke(t44736, NM(204), SITE(28395), nullptr, uint32_t(0)); });
if (truthy(({ const bool t44737 = less(get(K2_25689, NM(559), SITE(28396)), Value(0.15), 1); t44737 ? Value(t44737) : get(o_25694, NM(486), SITE(28397)); }))) {
{
(void)({ const Value t44738 = c2_25695; invoke(t44738, NM(119), SITE(28398), nullptr, uint32_t(0)); });
{ double i_25746 = 0.0;
for (; (i_25746 < 9.0); (i_25746 = (i_25746 + 1.0))) {
{
Value xx_25747 = add(X0_25709, Value(((W9_25710 * num(({ double t44740 = i_25746; add(Value(t44740), f2783((210.0 + i_25746), o_25694)); }))) / 9.0)));
(void)({ const Value t44741 = c2_25695; ({ const Value t44742[] = {xx_25747, Value((num(y_25691) - (h4_25693 * (foot8_25711 * num(f2783((220.0 + i_25746), o_25694)))))), Value((W9_25710 * 0.09)), Value(1.0)}; invoke(t44741, NM(120), SITE(28399), t44742, uint32_t(4)); }); });
}
} }
(void)({ const Value t44743 = c2_25695; ({ const Value t44744[] = {X0_25709, Value((num(y_25691) - (h4_25693 * 1.02))), Value(W9_25710), Value((h4_25693 * 0.05))}; invoke(t44743, NM(120), SITE(28400), t44744, uint32_t(4)); }); });
(void)({ const Value t44747 = ({ const Value t44745[] = {({ const Value t44746[] = {get(L5_25696, NM(104), SITE(28401)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L5_25696, NM(502), SITE(28402))))))}; call(mixc18_25698, undefined, t44746, uint32_t(3)); }), Value(0.85)}; call(css12_25697, undefined, t44745, uint32_t(2)); }); set(c2_25695, NM(27), t44747, SITE(28403)); t44747; });
(void)({ const Value t44748 = c2_25695; invoke(t44748, NM(204), SITE(28404), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44749 = c2_25695; invoke(t44749, NM(40), SITE(28405), nullptr, uint32_t(0)); });
(void)f2788(c2_25695, Q6_25707, o_25694, y_25691);
(void)({ const Value t44754 = ({ const Value t44750[] = {({ const Value t44751[] = {get(K2_25689, NM(49), SITE(28406)), get(L5_25696, NM(506), SITE(28407)), Value(((num(({ const Value t44752 = K2_25689; ({ const Value t44753[] = {z_25701}; invoke(t44752, NM(519), SITE(28408), t44753, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc18_25698, undefined, t44751, uint32_t(3)); }), Value(0.7)}; call(css12_25697, undefined, t44750, uint32_t(2)); }); set(c2_25695, NM(289), t44754, SITE(28409)); t44754; });
(void)({ const double t44755 = 0.9; set(c2_25695, NM(290), Value(t44755), SITE(28410)); t44755; });
(void)({ const Value t44756 = c2_25695; invoke(t44756, NM(291), SITE(28411), nullptr, uint32_t(0)); });
return undefined;
}
// function 92092
Value w2863(const Call& c) { (void)c;     Value p_26299 = c[0]; Value q2_26300 = c[1]; 
return Value(({ Value t45905 = element(p_26299, 1.0); (num(t45905) - num(element(q2_26300, 1.0))); }));
}
// function 99798
Value w3037(const Call& c) { (void)c;     Value q2_27448 = c[0]; 
return element(q2_27448, 1.0);
}
// grav 99979
bool f3052(Value X_27606, Value world_27596, Value K2_27583) { 
Value q2_27607 = ({ const Value t48805 = world_27596; ({ const Value t48806[] = {X_27606, get(get(K2_27583, NM(268), SITE(30829)), NM(174), SITE(30830))}; invoke(t48805, NM(81), SITE(30831), t48806, uint32_t(2)); }); });
return equal(get(q2_27607, NM(724), SITE(30832)), TX(613));
}
// function 101338
Value w3104(const Call& c) { (void)c;   const Value c2_27899 = c.fn->held_()[0];   
return ({ const Value t49437 = c2_27899; invoke(t49437, NM(204), SITE(31213), nullptr, uint32_t(0)); });
}
// function 101499
Value w3119(const Call& c) { (void)c;     Value o_28099 = c[0]; 
return ({ const Value t49815 = get(o_28099, NM(1688), SITE(31416)); truthy(t49815) ? t49815 : Value(0.0); });
}
// capehouse 105669
Value f3247(Value K2_29298, Value P15_29299, Value mat5_29300, Value r4_29301, double w_29302, double kind3_29303) { Globals& G = *now_; 
Value white2_29304 = ({ const Value t52275[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_29300, undefined, t52275, uint32_t(1)); }); Value th2_29305 = ({ const Value t52276[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_29300, undefined, t52276, uint32_t(1)); }); Value sh4_29306 = ({ const Value t52277[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_29300, undefined, t52277, uint32_t(1)); }); bool big4_29307 = less(get(P15_29299, NM(302), SITE(32807)), Value(3.0), 1);
(void)({ const Value t52278 = P15_29299; ({ const Value t52279[] = {Value(((-w_29302) / 2.0)), Value(0.0), Value(w_29302), Value(3.2), white2_29304}; invoke(t52278, NM(488), SITE(32808), t52279, uint32_t(5)); }); });
(void)({ const Value t52280 = P15_29299; ({ const Value t52281[] = {listed({listed({Value((((-w_29302) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_29302) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_29302 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_29302 / 2.0) + 0.4)), Value(3.0)})}), th2_29305}; invoke(t52280, NM(487), SITE(32809), t52281, uint32_t(2)); }); });
Value G23_29308 = ((kind3_29303 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_29303 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t52282(listed({Value((-1.0)), Value(1.0)})); t52282.next();) { Value d_29310 = t52282.now();
(void)({ const Value t52283 = P15_29299; ({ const Value t52284[] = {listed({listed({Value(((num(d_29310) * w_29302) / 2.0)), Value(0.0)}), listed({Value(((num(d_29310) * w_29302) / 2.0)), Value(3.2)}), listed({Value((num(d_29310) * ((w_29302 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_29310) * ((w_29302 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_29310) * ((w_29302 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_29310) * ((w_29302 / 2.0) - 1.2))), Value(3.0)})}), white2_29304}; invoke(t52283, NM(487), SITE(32810), t52284, uint32_t(2)); }); });
}
(void)({ const Value t52285 = P15_29299; ({ const Value t52286[] = {G23_29308, white2_29304}; invoke(t52285, NM(487), SITE(32811), t52286, uint32_t(2)); }); });
(void)({ const Value t52287 = P15_29299; ({ const Value t52288[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t52289[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_29300, undefined, t52289, uint32_t(1)); })}; invoke(t52287, NM(488), SITE(32812), t52288, uint32_t(5)); }); });
(void)({ const Value t52290 = P15_29299; ({ const Value t52291[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t52292[] = {K2_29298, ({ const Value t52293[] = {Value(40.0)}; call(r4_29301, undefined, t52293, uint32_t(1)); })}; call(G.pane7_3197, undefined, t52292, uint32_t(2)); })}; invoke(t52290, NM(488), SITE(32813), t52291, uint32_t(5)); }); });
double nw_29309 = std::floor((((w_29302 / 2.0) - 3.4) / 2.4));
for (Walk t52294(listed({Value((-1.0)), Value(1.0)})); t52294.next();) { Value d_29311 = t52294.now();
{ double e_29312 = 0.0;
for (; (e_29312 < nw_29309); (e_29312 = (e_29312 + 1.0))) {
{
double x_29313 = (num(d_29311) * (4.0 + (e_29312 * 2.4)));
(void)({ const Value t52296 = P15_29299; ({ const Value t52297[] = {Value((x_29313 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t52298[] = {K2_29298, ({ const Value t52299[] = {Value(({ double t52300 = (41.0 + e_29312); (t52300 + (less(d_29311, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_29301, undefined, t52299, uint32_t(1)); })}; call(G.pane7_3197, undefined, t52298, uint32_t(2)); })}; invoke(t52296, NM(488), SITE(32814), t52297, uint32_t(5)); }); });
if (big4_29307) {
{
(void)({ const Value t52301 = P15_29299; ({ const Value t52302[] = {Value((x_29313 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh4_29306}; invoke(t52301, NM(488), SITE(32815), t52302, uint32_t(5)); }); });
(void)({ const Value t52303 = P15_29299; ({ const Value t52304[] = {Value((x_29313 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh4_29306}; invoke(t52303, NM(488), SITE(32816), t52304, uint32_t(5)); }); });
(void)({ const Value t52305 = P15_29299; ({ const Value t52306[] = {listed({listed({listed({Value(x_29313), Value(1.0)}), listed({Value(x_29313), Value(2.5)})}), listed({listed({Value((x_29313 - 0.5)), Value(1.75)}), listed({Value((x_29313 + 0.5)), Value(1.75)})})}), white2_29304, Value(0.7)}; invoke(t52305, NM(210), SITE(32817), t52306, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t52307 = P15_29299; ({ const Value t52308[] = {Value((((-w_29302) / 2.0) - 0.8)), Value(0.0), Value((w_29302 + 1.6)), Value(0.3), ({ const Value t52309[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_29300, undefined, t52309, uint32_t(1)); })}; invoke(t52307, NM(488), SITE(32818), t52308, uint32_t(5)); }); });
return undefined;
}
// blanketman 106610
Value f3277(Value K2_29524, Value X_29525, Value z_29526, Value i_29527, Value dir_29528, Value walk6_29529) { Globals& G = *now_; if (missing(dir_29528)) dir_29528 = Value(1.0); 
(void)({ const Value t52837 = K2_29524; ({ const Value t52838[] = {X_29525, z_29526, ({ Obj* t52839 = object(3); copyInto(t52839, ({ const Value t52840 = K2_29524; ({ const Value t52841[] = {i_29527}; invoke(t52840, NM(578), SITE(33066), t52841, uint32_t(1)); }); })); t52839->put(NM(370), dir_29528); t52839->put(NM(784), walk6_29529); Value{t52839}; })}; invoke(t52837, NM(579), SITE(33067), t52838, uint32_t(3)); }); });
Value q2_29530 = ({ Value t52842 = G.WOOL_3341; element(t52842, Jmod(double(i32(num(i_29527)) & i32(255.0)), 5.0)); }); Value P15_29531 = ({ const Value t52843[] = {K2_29524, X_29525, z_29526, dir_29528, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_29530}; call(G.cloth_3339, undefined, t52843, uint32_t(6)); });
if (less(get(P15_29531, NM(302), SITE(33068)), Value(4.0), 1)) {
(void)({ const Value t52844 = P15_29531; ({ const Value t52845[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t52846 = K2_29524; ({ const Value t52847[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t52846, NM(479), SITE(33069), t52847, uint32_t(2)); }); }), Value(1.0)}; invoke(t52844, NM(210), SITE(33070), t52845, uint32_t(3)); }); });
}
(void)({ const Value t52848[] = {K2_29524, P15_29531, Value(0.02), Value(1.7)}; call(G.strawhat_3340, undefined, t52848, uint32_t(4)); });
return undefined;
}
// rooster 112484
Value f3371(Value P15_30482, Value mat5_30483, Value a2_30484, double h4_30485, Value i_30486) { Globals& G = *now_; 
double k_30487 = (h4_30485 / 1.9); Value q2_30488 = ({ Value t54879 = G.LOUD_3542; element(t54879, Jmod(double(i32(num(i_30486)) & i32(1023.0)), 8.0)); });
(void)({ const Value t54880 = P15_30482; ({ const Value t54881[] = {Value((num(a2_30484) - (0.4 * k_30487))), Value(0.0), Value((0.8 * k_30487)), Value((0.25 * k_30487)), ({ const Value t54882[] = {G.CREAM5_3507}; call(mat5_30483, undefined, t54882, uint32_t(1)); })}; invoke(t54880, NM(488), SITE(34169), t54881, uint32_t(5)); }); });
(void)({ const Value t54883 = P15_30482; ({ const Value t54884[] = {listed({listed({f3372((-0.1), 0.25, a2_30484, k_30487), f3372((-0.05), 0.7, a2_30484, k_30487)}), listed({f3372(0.12, 0.25, a2_30484, k_30487), f3372(0.05, 0.7, a2_30484, k_30487)})}), ({ const Value t54885[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_30483, undefined, t54885, uint32_t(1)); }), Value(1.6)}; invoke(t54883, NM(210), SITE(34170), t54884, uint32_t(3)); }); });
(void)({ const Value t54886 = P15_30482; ({ const Value t54887[] = {listed({f3372(0.3, 1.25, a2_30484, k_30487), f3372(0.1, 0.6, a2_30484, k_30487), ({ Arr* t54888 = array(2); spread(t54888, f3372((-0.4), 0.55, a2_30484, k_30487)); spread(t54888, f3372((-0.45), 1.0, a2_30484, k_30487)); Value{t54888}; }), ({ Arr* t54889 = array(2); spread(t54889, f3372((-0.9), 1.1, a2_30484, k_30487)); spread(t54889, f3372((-0.8), 1.7, a2_30484, k_30487)); Value{t54889}; }), ({ Arr* t54890 = array(2); spread(t54890, f3372((-0.4), 1.5, a2_30484, k_30487)); spread(t54890, f3372((-0.3), 1.15, a2_30484, k_30487)); Value{t54890}; }), ({ Arr* t54891 = array(2); spread(t54891, f3372(0.0, 1.1, a2_30484, k_30487)); spread(t54891, f3372(0.1, 1.65, a2_30484, k_30487)); Value{t54891}; }), f3372(0.4, 1.7, a2_30484, k_30487)}), ({ const Value t54892[] = {q2_30488}; call(mat5_30483, undefined, t54892, uint32_t(1)); })}; invoke(t54886, NM(722), SITE(34171), t54887, uint32_t(2)); }); });
(void)({ const Value t54893 = P15_30482; ({ const Value t54894[] = {add(a2_30484, Value((0.24 * k_30487))), Value((1.68 * k_30487)), Value((0.17 * k_30487)), ({ const Value t54895[] = {q2_30488}; call(mat5_30483, undefined, t54895, uint32_t(1)); })}; invoke(t54893, NM(349), SITE(34172), t54894, uint32_t(4)); }); });
(void)({ const Value t54896 = P15_30482; ({ const Value t54897[] = {listed({f3372(0.12, 1.82, a2_30484, k_30487), f3372(0.16, 2.0, a2_30484, k_30487), f3372(0.24, 1.86, a2_30484, k_30487), f3372(0.32, 2.0, a2_30484, k_30487), f3372(0.38, 1.8, a2_30484, k_30487)}), ({ const Value t54898[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_30483, undefined, t54898, uint32_t(1)); })}; invoke(t54896, NM(487), SITE(34173), t54897, uint32_t(2)); }); });
(void)({ const Value t54899 = P15_30482; ({ const Value t54900[] = {listed({f3372(0.38, 1.72, a2_30484, k_30487), f3372(0.56, 1.64, a2_30484, k_30487), f3372(0.38, 1.6, a2_30484, k_30487)}), ({ const Value t54901[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_30483, undefined, t54901, uint32_t(1)); })}; invoke(t54899, NM(487), SITE(34174), t54900, uint32_t(2)); }); });
return undefined;
}
// lobby 114265
Value f3385(Value K2_30622, Value i_30623, Value X_30624, Value m3_30625) { Globals& G = *now_; 
Value mat5_30627 = ({ const Value t55249[] = {K2_30622}; call(G.near6_3195, undefined, t55249, uint32_t(1)); }); Value P15_30628 = ({ const Value t55250[] = {K2_30622, ({ const Value t55251 = K2_30622; ({ const Value t55252[] = {X_30624, Value(60.0)}; invoke(t55251, NM(523), SITE(34374), t55252, uint32_t(2)); }); }), add(({ const Value t55253 = K2_30622; ({ const Value t55254[] = {({ const Value t55255 = get(K2_30622, NM(515), SITE(34375)); ({ const Value t55256[] = {add(X_30624, Value(24.0))}; invoke(t55255, NM(42), SITE(34376), t55256, uint32_t(1)); }); }), Value(60.0)}; invoke(t55253, NM(524), SITE(34377), t55254, uint32_t(2)); }); }), Value(1.0)), m3_30625, ({ const Value t55257 = K2_30622; ({ const Value t55258[] = {get(K2_30622, NM(49), SITE(34378)), Value(0.7)}; invoke(t55257, NM(479), SITE(34379), t55258, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t55250, uint32_t(5)); }); const Value t55259 = K2_30622; needObject(t55259); Value L5_30629 = get(t55259, NM(207), SITE(34380));
(void)({ const double t55260 = 0.9; set(get(K2_30622, NM(186), SITE(34381)), NM(290), Value(t55260), SITE(34382)); t55260; });
double w_30630 = 34.0; Value lit8_30631 = ({ const Value t55261 = L5_30629; ({ const Value t55262[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t55261, NM(220), SITE(34383), t55262, uint32_t(4)); }); });
(void)({ const Value t55263 = P15_30628; ({ const Value t55264[] = {Value(4.0), Value(0.0), Value(w_30630), Value(6.4), ({ const Value t55265[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_30627, undefined, t55265, uint32_t(1)); })}; invoke(t55263, NM(488), SITE(34384), t55264, uint32_t(5)); }); });
(void)({ const Value t55266 = P15_30628; ({ const Value t55267[] = {Value(5.4), Value(0.3), Value((w_30630 - 2.8)), Value(4.8), ({ const Value t55268 = K2_30622; ({ const Value t55269[] = {({ const Value t55270 = K2_30622; ({ const Value t55271[] = {({ const Value t55272 = L5_30629; ({ const Value t55273[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t55272, NM(193), SITE(34385), t55273, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit8_30631)))}; invoke(t55270, NM(480), SITE(34386), t55271, uint32_t(3)); }); })}; invoke(t55268, NM(479), SITE(34387), t55269, uint32_t(1)); }); })}; invoke(t55266, NM(488), SITE(34388), t55267, uint32_t(5)); }); });
(void)f568(K2_30622, P15_30628, Value(5.4), 0.3, (w_30630 - 2.8), 4.8, i_30623, lit8_30631);
(void)({ const Value t55274 = P15_30628; ({ const Value t55275[] = {({ const Value t55276 = global(NM(122), SITE(34389)); ({ const Value t55277[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3387, "", 2, {}, 2))}; invoke(t55276, NM(123), SITE(34390), t55277, uint32_t(2)); }); }), ({ const Value t55278[] = {G.CREAM6_3561}; call(mat5_30627, undefined, t55278, uint32_t(1)); }), Value(1.1)}; invoke(t55274, NM(210), SITE(34391), t55275, uint32_t(3)); }); });
(void)({ const Value t55279 = P15_30628; ({ const Value t55280[] = {Value(2.6), Value(6.2), Value((w_30630 + 2.8)), Value(0.8), ({ const Value t55281[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_30627, undefined, t55281, uint32_t(1)); })}; invoke(t55279, NM(488), SITE(34392), t55280, uint32_t(5)); }); });
(void)({ const Value t55282 = P15_30628; ({ const Value t55283[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t55284[] = {({ Value t55285 = G.SHADE_3441; element(t55285, double(i32((num(f3386(1.0, K2_30622, i_30623)) * 6.0)) | i32(0.0))); })}; call(mat5_30627, undefined, t55284, uint32_t(1)); })}; invoke(t55282, NM(487), SITE(34393), t55283, uint32_t(2)); }); });
(void)({ const Value t55286 = P15_30628; ({ const Value t55287[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t55288[] = {G.CREAM6_3561}; call(mat5_30627, undefined, t55288, uint32_t(1)); }), Value(2.0)}; invoke(t55286, NM(210), SITE(34394), t55287, uint32_t(3)); }); });
Value t_30632 = ({ Value t55289 = G.RESORTS_3574; element(t55289, Jmod((double(i32(num(i_30623)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_30636 = ({ Value t55291 = G.NEON3_3193; element(t55291, ({ Value t55290 = listed({TX(2255), TX(2257), TX(2182), TX(2256)}); element(t55290, double(i32((num(f3386(2.0, K2_30622, i_30623)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t55292[] = {K2_30622, P15_30628, t_30632, Value(21.0), Value(7.4), Value(1.5), ({ const Value t55293 = K2_30622; ({ const Value t55294[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_30636, ({ const Value t55295[] = {get(L5_30629, NM(65), SITE(34395)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t55295, uint32_t(3)); })}; invoke(t55293, NM(480), SITE(34396), t55294, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_3201, undefined, t55292, uint32_t(8)); });
}
for (Walk t55296(listed({Value(2.0), Value(40.0), Value(43.4)})); t55296.next();) { Value a2_30637 = t55296.now();
(void)({ double t55299 = (9.0 + (4.0 * num(({ const Value t55297[] = {i_30623, Value(double(i32(num(a2_30637)) | i32(0.0)))}; call(G.hash_268, undefined, t55297, uint32_t(2)); })))); double t55300 = double(i32(num(add(Value((num(i_30623) * 3.0)), a2_30637))) & i32(1023.0)); f3305(K2_30622, P15_30628, a2_30637, Value(t55299), Value(t55300), ({ const Value t55298[] = {G.LEAF3_3560}; call(mat5_30627, undefined, t55298, uint32_t(1)); }), TX(2242)); });
}
{ double e_30638 = 0.0;
for (; (e_30638 < 5.0); (e_30638 = (e_30638 + 1.0))) {
(void)({ const Value t55302 = P15_30628; ({ const Value t55303[] = {Value((39.6 + (e_30638 * 1.5))), Value(0.5), Value(0.85), ({ const Value t55304[] = {(truthy(double(i32(e_30638) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_30627, undefined, t55304, uint32_t(1)); }), Value(false)}; invoke(t55302, NM(349), SITE(34397), t55303, uint32_t(5)); }); });
} }
for (Walk t55305(listed({listed({Value(7.0), ({ Value t55307 = listed({TX(265), TX(139), TX(265), TX(186)}); element(t55307, double(i32((num(f3386(3.0, K2_30622, i_30623)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t55308 = listed({TX(186), TX(265), TX(139)}); element(t55308, double(i32((num(f3386(4.0, K2_30622, i_30623)) * 3.0)) | i32(0.0))); })})})); t55305.next();) { const Value t55306 = listOf(t55305.now()); Value a2_30639 = element(t55306, 0.0); Value k_30640 = element(t55306, 1.0);
(void)({ const Value t55309 = K2_30622; ({ const Value t55310[] = {made(SHAPE(521), {k_30640, add(X_30624, a2_30639), Value(1.0), Value(0.0), Value(4.6), ({ Value t55312 = G.COATS5_3450; element(t55312, ({ double t55311 = double(i32(num(add(Value((num(f3386(5.0, K2_30622, i_30623)) * 8.0)), a2_30639))) | i32(0.0)); Jmod(t55311, num(lengthOf(G.COATS5_3450, SITE(34398)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K2_30622, NM(515), SITE(34399)), NM(42), SITE(34400))}; invoke(t55309, NM(1604), SITE(34401), t55310, uint32_t(3)); }); });
}
if (less(get(L5_30629, NM(577), SITE(34402)), Value((-20.0)), 1)) {
{ double e_30641 = 0.0;
for (; (e_30641 < 4.0); (e_30641 = (e_30641 + 1.0))) {
(void)({ const Value t55314 = K2_30622; ({ const Value t55315[] = {({ Value t55316 = add(X_30624, Value(15.0)); add(t55316, Value((e_30641 * 4.0))); }), Value(59.0), ({ Obj* t55317 = object(4); copyInto(t55317, ({ const Value t55318 = K2_30622; ({ const Value t55319[] = {Value(double(i32(({ double t55320 = (num(i_30623) * 5.0); (t55320 + e_30641); })) & i32(4095.0)))}; invoke(t55318, NM(578), SITE(34403), t55319, uint32_t(1)); }); })); t55317->put(NM(588), (truthy(e_30641) ? ({ 0.0; undefined; }) : TX(2287))); t55317->put(NM(370), Value((truthy(double(i32(e_30641) & i32(1.0))) ? 1.0 : (-1.0)))); t55317->put(NM(84), ((e_30641 == 2.0) ? TX(2288) : ({ 0.0; undefined; }))); Value{t55317}; })}; invoke(t55314, NM(579), SITE(34404), t55315, uint32_t(3)); }); });
} }
}
if (less(get(L5_30629, NM(65), SITE(34405)), Value(0.01), 1)) {
(void)({ const Value t55321[] = {K2_30622, ({ const Value t55322 = P15_30628; ({ const Value t55323[] = {Value(21.0)}; invoke(t55322, NM(481), SITE(34406), t55323, uint32_t(1)); }); }), ({ const Value t55324 = P15_30628; ({ const Value t55325[] = {Value(3.0)}; invoke(t55324, NM(485), SITE(34407), t55325, uint32_t(1)); }); }), Value((16.0 * num(get(P15_30628, NM(302), SITE(34408))))), G.WARM20_3559, Value((0.2 * num(lit8_30631)))}; call(G.glow3_3199, undefined, t55321, uint32_t(6)); });
}
return undefined;
}
// function 117855
Value w3530(const Call& c) { (void)c;   const Value K2_31487 = c.fn->held_()[0]; const Value Q6_31488 = c.fn->held_()[1];   
return f3541(K2_31487, Q6_31488, 48.0, 1.0, 4.2, 74.0);
}
// y 118240
Value f3563(Value X_31772, double h4_31773, Value K2_31755, Value Q6_31756, double z_31757) { 
return ({ const Value t58067 = K2_31755; ({ const Value t58068[] = {add(({ const Value t58069 = Q6_31756; ({ const Value t58070[] = {X_31772}; invoke(t58069, NM(611), SITE(36167), t58070, uint32_t(1)); }); }), Value(h4_31773)), Value(z_31757)}; invoke(t58067, NM(524), SITE(36168), t58068, uint32_t(2)); }); });
}
// function 118719
Value w3611(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32107 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_32102 = c.fn->held_()[1];  Value B14_32118 = c[0]; 
return ({ const Value t58872 = G.TOWER2_3665; ({ const Value t58873[] = {B14_32118, Value(2.0), Value(1.4), Value(f3609(6.0, i_32107, Q6_32102))}; invoke(t58872, NM(1752), SITE(36716), t58873, uint32_t(4)); }); });
}
// PX 118761
Value w3619(const Call& c) { (void)c;     Value X_32145 = c[0]; 
return X_32145;
}
// function 121170
Value w3742(const Call& c) { (void)c;   const Value x_33119 = c.fn->held_()[0]; const Value u_33140 = c.fn->held_()[1]; const Value R6_33120 = c.fn->held_()[2]; const Value h4_33126 = c.fn->held_()[3];  Value __33141 = c[0]; Value i_33142 = c[1]; 
double a2_33143 = (((num(i_33142) / 8.0) * M_PI) / 2.0);
return listed({add(x_33119, Value(((num(u_33140) * num(R6_33120)) * std::cos(a2_33143)))), Value(((std::sin(a2_33143) * num(R6_33120)) * num(h4_33126)))});
}
// at19 121186
Value f3744(double p_33157, Value q2_33158, double x_33147, double u_33153, double v_33154, Value y_33148) { 
return listed({Value(((x_33147 + (p_33157 * u_33153)) - (num(q2_33158) * v_33154))), ({ Value t61043 = add(y_33148, Value((p_33157 * v_33154))); add(t61043, Value((num(q2_33158) * u_33153))); })});
}
// lo 122686
Value f3777(double X_33381, Value PY_33365, Value n3_33350, Value land3_33363, Value K2_33349, double dx2_33371, Value z2_33368) { 
return ({ const Value t61551[] = {(less(n3_33350, Value(11.0), 0) ? ({ Value t61555 = get(({ Value t61552 = get(land3_33363, NM(871), SITE(38359)); element(t61552, add(n3_33350, Value(1.0))); }), NM(140), SITE(38360)); element(t61555, ({ const Value t61553 = land3_33363; ({ const Value t61554[] = {add(n3_33350, Value(1.0)), get(K2_33349, NM(116), SITE(38361)), Value(Jround((X_33381 / dx2_33371)))}; invoke(t61553, NM(1502), SITE(38362), t61554, uint32_t(3)); }); })); }) : ({ const Value t61556 = land3_33363; ({ const Value t61557[] = {Value(X_33381), z2_33368}; invoke(t61556, NM(81), SITE(38363), t61557, uint32_t(2)); }); })), z2_33368}; call(PY_33365, undefined, t61551, uint32_t(2)); });
}
// woods3 122846
Value f3791(Value K2_33499, Value n3_33500, Value z_33501, Value i0_33502, Value N8_33503, Value x02_33504, Value dx_33505, Value SP_33506, Value Y_33507) { Globals& G = *now_; 
const Value t61720 = K2_33499; needObject(t61720); Value c2_33508 = get(t61720, NM(186), SITE(38441)); Value L5_33509 = get(t61720, NM(207), SITE(38442)); Value css12_33510 = get(t61720, NM(479), SITE(38443)); Value mixc18_33511 = get(t61720, NM(480), SITE(38444)); Value world_33512 = get(t61720, NM(515), SITE(38445)); Value land3_33513 = get(t61720, NM(104), SITE(38446)); Value PY_33514 = get(t61720, NM(524), SITE(38447)); Value tone3_33515 = get(t61720, NM(372), SITE(38448)); Value G23_33516 = element(G.CROWN_3975, z_33501); double m3_33517 = ({ Value t61721 = get(K2_33499, NM(116), SITE(38449)); (num(t61721) / num(add(z_33501, get(K2_33499, NM(517), SITE(38450))))); }); Value sd_33518 = get(world_33512, NM(516), SITE(38451)); Value R6_33519 = element(get(land3_33513, NM(871), SITE(38452)), n3_33500); double a2_33520 = (std::floor(((num(i0_33502) * num(dx_33505)) / num(G23_33516))) - 13.0); double b_33521 = (std::ceil(((num(add(i0_33502, N8_33503)) * num(dx_33505)) / num(G23_33516))) + 13.0); Value W_2_33522 = construct(global(NM(653), SITE(38453)), nullptr, uint32_t(0)); Value fall3_33525 = ({ const Value t61722[] = {K2_33499}; call(G.seasonHue_3976, undefined, t61722, uint32_t(1)); }); Value top3_33526 = Value(array()); Value kind3_33527 = Value(array()); Value all6_33528 = Value(array()); Value TH2_33529 = Value(array()); Value low9_33530 = (truthy(({ const Value t61726 = get(({ Value t61724 = get(K2_33499, NM(619), SITE(38454)); element(t61724, get(K2_33499, NM(620), SITE(38455))); }), NM(699), SITE(38456)); truthy(t61726) ? t61726 : get(({ Value t61725 = get(K2_33499, NM(619), SITE(38457)); element(t61725, get(K2_33499, NM(622), SITE(38458))); }), NM(699), SITE(38459)); })) ? ({ const Value t61723[] = {Value(0.6), z_33501}; call(PY_33514, undefined, t61723, uint32_t(2)); }) : Value(1000000000.0)); Value B14_33531 = get(get(world_33512, NM(104), SITE(38460)), NM(1192), SITE(38461)); Value room9_33532 = ({ const Value t61731 = ({ const Value t61729 = ({ const Value t61727 = get(K2_33499, NM(450), SITE(38462)); ({ const Value t61728[] = {Value(function(w3796, "", 1, {z_33501, world_33512}, 2))}; invoke(t61727, NM(70), SITE(38463), t61728, uint32_t(1)); }); }); ({ const Value t61730[] = {Value(function(w3797, "", 1, {B14_33531, z_33501}, 2))}; invoke(t61729, NM(16), SITE(38464), t61730, uint32_t(1)); }); }); ({ const Value t61732[] = {({ const Value t61735 = ({ const Value t61733 = get(K2_33499, NM(450), SITE(38465)); ({ const Value t61734[] = {Value(function(w3798, "", 1, {}, 2))}; invoke(t61733, NM(70), SITE(38466), t61734, uint32_t(1)); }); }); ({ const Value t61736[] = {Value(function(w3799, "", 1, {z_33501}, 2))}; invoke(t61735, NM(16), SITE(38467), t61736, uint32_t(1)); }); })}; invoke(t61731, NM(358), SITE(38468), t61732, uint32_t(1)); }); });
bool any2_33533 = false; double left_33534 = 16.0;
{ double i_33556 = a2_33520;
for (; (i_33556 <= b_33521); (i_33556 = (i_33556 + 1.0))) {
{
double X_33557 = (i_33556 * num(G23_33516)); Value H7_33558 = f3794(((X_33557 / num(dx_33505)) - num(i0_33502)), R6_33519, land3_33513, n3_33500, K2_33499, i0_33502); double k0_33559 = std::floor((X_33557 / 160.0)); double up6_33560 = (num(H7_33558) - num(({ const Value t61738 = world_33512; ({ const Value t61739[] = {Value(X_33557)}; invoke(t61738, NM(42), SITE(38469), t61739, uint32_t(1)); }); }))); Value D11_33561 = f3790(world_33512, n3_33500, i_33556, X_33557); Value g_33562 = get(D11_33561, NM(127), SITE(38470)); Value p_33563 = ({ const Value t61740[] = {f3792(k0_33559, W_2_33522, world_33512), f3792((k0_33559 + 1.0), W_2_33522, world_33512), Value(((X_33557 / 160.0) - k0_33559))}; call(G.mix3_265, undefined, t61740, uint32_t(3)); });
(void)({ double t61745 = (i_33556 - a2_33520); ({ const double t61744 = (less(p_33563, Value(0.05), 0) ? 0.0 : ({ Value t61743 = ({ const Value t61741[] = {Value((up6_33560 + (7.0 * num(g_33562)))), Value(3.5), Value(9.0)}; call(G.ease_267, undefined, t61741, uint32_t(3)); }); (num(t61743) * num(({ const Value t61742[] = {add(p_33563, Value((num(g_33562) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_267, undefined, t61742, uint32_t(3)); }))); })); put(top3_33526, Value(t61745), Value(t61744)); t61744; }); });
for (Walk t61746(room9_33532); t61746.next();) { const Value t61747 = listOf(t61746.now()); Value S44_33564 = element(t61747, 0.0); Value W9_33565 = element(t61747, 1.0);
{
double e_33566 = (std::fabs((X_33557 - num(S44_33564))) - num(W9_33565));
if ((e_33566 < 14.0)) {
(void)({ const Value t61748 = top3_33526; const Value t61749 = Value((i_33556 - a2_33520)); const Value t61750 = element(t61748, t61749); const double t61751 = (num(t61750) * num(({ const Value t61752[] = {Value((e_33566 / 14.0))}; call(G.clamp4_264, undefined, t61752, uint32_t(1)); }))); put(t61748, t61749, Value(t61751)); t61751; });
}
}
}
(void)({ double t61754 = (i_33556 - a2_33520); ({ const Value t61753 = get(D11_33561, NM(83), SITE(38471)); put(kind3_33527, Value(t61754), t61753); t61753; }); });
(void)({ const Value t61755 = D11_33561; put(all6_33528, Value((i_33556 - a2_33520)), t61755); t61755; });
if (less(element(top3_33526, (i_33556 - a2_33520)), Value(0.1), 1)) {
(void)(any2_33533 = true);
}
}
} }
if (!any2_33533) {
return undefined;
}
Value z2_33535 = element(made(SHAPE(607), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_33501); double dx2_33536 = ({ double t61756 = (5.0 * num(z2_33535)); (t61756 / num(get(K2_33499, NM(116), SITE(38472)))); }); Value n22_33537 = add(n3_33500, Value(1.0)); Value R22_33538 = element(get(land3_33513, NM(871), SITE(38473)), n22_33537); Value p0_33539 = ({ const Value t61757 = K2_33499; ({ const Value t61758[] = {get(K2_33499, NM(103), SITE(38474)), z2_33535}; invoke(t61757, NM(523), SITE(38475), t61758, uint32_t(2)); }); }); double bands_33542 = (less(z_33501, Value(1000.0), 1) ? 6.0 : (less(z_33501, Value(200.0), 1) ? 11.0 : 7.0)); Value base11_33543 = listed({({ const Value t61759[] = {z_33501, ({ const Value t61760 = K2_33499; ({ const Value t61761[] = {({ const Value t61762 = L5_33509; ({ const Value t61763[] = {listed({Value(56.0), Value(75.0), Value(48.0)})}; invoke(t61762, NM(193), SITE(38476), t61763, uint32_t(1)); }); }), Value(0.8)}; invoke(t61760, NM(512), SITE(38477), t61761, uint32_t(2)); }); })}; call(tone3_33515, undefined, t61759, uint32_t(2)); }), ({ const Value t61764[] = {z_33501, ({ const Value t61765 = K2_33499; ({ const Value t61766[] = {({ const Value t61767 = L5_33509; ({ const Value t61768[] = {listed({Value(66.0), Value(86.0), Value(55.0)})}; invoke(t61767, NM(193), SITE(38478), t61768, uint32_t(1)); }); }), Value(0.8)}; invoke(t61765, NM(512), SITE(38479), t61766, uint32_t(2)); }); })}; call(tone3_33515, undefined, t61764, uint32_t(2)); }), ({ const Value t61769[] = {z_33501, ({ const Value t61770 = K2_33499; ({ const Value t61771[] = {({ const Value t61772 = L5_33509; ({ const Value t61773[] = {element(fall3_33525, 0.0)}; invoke(t61772, NM(193), SITE(38480), t61773, uint32_t(1)); }); }), Value(0.9)}; invoke(t61770, NM(512), SITE(38481), t61771, uint32_t(2)); }); })}; call(tone3_33515, undefined, t61769, uint32_t(2)); }), ({ const Value t61774[] = {z_33501, ({ const Value t61775 = K2_33499; ({ const Value t61776[] = {({ const Value t61777 = L5_33509; ({ const Value t61778[] = {element(fall3_33525, 1.0)}; invoke(t61777, NM(193), SITE(38482), t61778, uint32_t(1)); }); }), Value(0.9)}; invoke(t61775, NM(512), SITE(38483), t61776, uint32_t(2)); }); })}; call(tone3_33515, undefined, t61774, uint32_t(2)); })});
(void)({ const Value t61779 = c2_33508; invoke(t61779, NM(35), SITE(38484), nullptr, uint32_t(0)); });
(void)({ const double t61780 = 0.7; set(c2_33508, NM(290), Value(t61780), SITE(38485)); t61780; });

{ Box* q2_33575 = box(Value(0.0));
for (bool t61781 = false;; t61781 = true) { if (t61781) { q2_33575 = box(q2_33575->v); (q2_33575->v = Value((num(q2_33575->v) + 1.0)));
 } if (!less(q2_33575->v, Value(bands_33542), 0)) break;
{
Value sets2_33576 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_33577 = box(Value(a2_33520));
for (bool t61782 = false;; t61782 = true) { if (t61782) { i_33577 = box(i_33577->v); (i_33577->v = Value((num(i_33577->v) + 1.0)));
 } if (!less(i_33577->v, Value(b_33521), 2)) break;
{
Value t_33578 = ({ Value t61783 = i_33577->v; f3802(num(t61783), num(q2_33575->v), a2_33520, b_33521, TH2_33529, all6_33528, sd_33518, n3_33500, top3_33526); });
if (less(t_33578, Value(0.1), 0)) {
continue;
}
Value H_3_33579 = get(element(all6_33528, (num(i_33577->v) - a2_33520)), NM(140), SITE(38486)); double X_33581 = (num(({ Value t61785 = ({ Value t61784 = i_33577->v; add(t61784, Value((0.5 * double(i32(num(q2_33575->v)) & i32(1.0))))); }); add(t61785, Value((0.5 * (num(f3803(0.0, sd_33518, n3_33500, i_33577, q2_33575, H_3_33579)) - 0.5)))); })) * num(G23_33516)); double u_33582 = ((X_33581 / num(dx_33505)) - num(i0_33502)); double j_33583 = std::floor(u_33582); Value y_33584 = ({ Value t61790 = (((j_33583 >= 0.0) && (j_33583 < (num(N8_33503) - 1.0))) ? ({ const Value t61786[] = {element(Y_33507, j_33583), element(Y_33507, (j_33583 + 1.0)), Value((u_33582 - j_33583))}; call(G.mix3_265, undefined, t61786, uint32_t(3)); }) : ({ const Value t61787[] = {f3794(u_33582, R6_33519, land3_33513, n3_33500, K2_33499, i0_33502), z_33501}; call(PY_33514, undefined, t61787, uint32_t(2)); })); add(t61790, Value(({ double t61789 = (({ double t61788 = (num(q2_33575->v) * num(G23_33516)); (t61788 * (0.8 + (0.28 * num(q2_33575->v)))); }) * m3_33517); (t61789 * (1.0 + (0.35 * (num(f3803(5.0, sd_33518, n3_33500, i_33577, q2_33575, H_3_33579)) - 0.5)))); }))); }); bool leafy_33585 = less(({ Value t61791 = element(kind3_33527, (num(i_33577->v) - a2_33520)); add(t61791, Value((0.5 * (num(f3803(7.0, sd_33518, n3_33500, i_33577, q2_33575, H_3_33579)) - 0.5)))); }), Value((-0.05)), 2); double T6_33586 = ({ double t61792 = (((!leafy_33585 ? (12.0 + (9.0 * num(f3803(1.0, sd_33518, n3_33500, i_33577, q2_33575, H_3_33579)))) : (8.0 + (5.0 * num(f3803(1.0, sd_33518, n3_33500, i_33577, q2_33575, H_3_33579))))) * m3_33517) * num(t_33578)); (t61792 * (0.86 + (0.05 * num(q2_33575->v)))); });
if (truthy(({ const Value t61803 = ({ const Value t61799 = ({ const Value t61796 = ({ const bool t61795 = ({ double t61793 = (num(y_33584) - T6_33586); less(Value(t61793), get(K2_33499, NM(521), SITE(38487)), 1); }); t61795 ? Value(t61795) : ({ const Value t61794 = q2_33575->v; !truthy(t61794) ? t61794 : Value(less(t_33578, Value(0.75), 0)); }); }); truthy(t61796) ? t61796 : Value(less(y_33584, low9_33530, 1)); }); truthy(t61799) ? t61799 : ({ const Value t61798 = q2_33575->v; !truthy(t61798) ? t61798 : Value(({ double t61797 = (num(y_33584) - T6_33586); less(Value(t61797), f3801(X_33581, PY_33514, R22_33538, land3_33513, n22_33537, K2_33499, dx2_33536, z2_33535, z_33501, p0_33539), 1); })); }); }); truthy(t61803) ? t61803 : Value((less(q2_33575->v, Value(3.0), 1) && less(y_33584, ({ const Value t61800[] = {add(({ const Value t61801 = world_33512; ({ const Value t61802[] = {Value(X_33581)}; invoke(t61801, NM(42), SITE(38488), t61802, uint32_t(1)); }); }), Value(2.0)), z_33501}; call(PY_33514, undefined, t61800, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_33587 = (!leafy_33585 ? (less(f3803(2.0, sd_33518, n3_33500, i_33577, q2_33575, H_3_33579), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3803(2.0, sd_33518, n3_33500, i_33577, q2_33575, H_3_33579), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t61804 = element(sets2_33576, k_33587); ({ const Value t61805[] = {({ const Value t61806 = K2_33499; ({ const Value t61807[] = {Value(X_33581), z_33501}; invoke(t61806, NM(523), SITE(38489), t61807, uint32_t(2)); }); }), y_33584, Value(T6_33586), f3803(3.0, sd_33518, n3_33500, i_33577, q2_33575, H_3_33579), Value((((less(add(q2_33575->v, Value(1.0)), Value(bands_33542), 0) && less(add(y_33584, Value(((num(G23_33516) * (0.8 + (0.28 * num(q2_33575->v)))) * m3_33517))), low9_33530, 0)) && (({ Value t61811 = ({ double t61808 = (num(i_33577->v) - 1.0); f3802(t61808, num(add(q2_33575->v, Value(1.0))), a2_33520, b_33521, TH2_33529, all6_33528, sd_33518, n3_33500, top3_33526); }); Value t61812 = ({ Value t61809 = i_33577->v; f3802(num(t61809), num(add(q2_33575->v, Value(1.0))), a2_33520, b_33521, TH2_33529, all6_33528, sd_33518, n3_33500, top3_33526); }); Jmin(Jmin(num(t61811), num(t61812)), num(({ Value t61810 = add(i_33577->v, Value(1.0)); f3802(num(t61810), num(add(q2_33575->v, Value(1.0))), a2_33520, b_33521, TH2_33529, all6_33528, sd_33518, n3_33500, top3_33526); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_33528, (num(i_33577->v) - a2_33520)), NM(143), SITE(38490))}; invoke(t61804, NM(2), SITE(38491), t61805, uint32_t(6)); }); });
}
} }
{ double k_33589 = 0.0;
for (; (k_33589 < 4.0); (k_33589 = (k_33589 + 1.0))) {
{
Value l_33590 = element(sets2_33576, k_33589);
if (!truthy(lengthOf(l_33590, SITE(38492)))) {
continue;
}
Value S44_33591 = ({ const bool t61817 = less(z_33501, Value(480.0), 2); !t61817 ? Value(t61817) : ({ Value t61815; t61815 = ({ const Value t61816 = G.POOL3_3962; if (t61816.none()) goto L61814; element(t61816, ((k_33589 < 2.0) ? TX(2389) : TX(2390))); }); L61814: t61815; }); }); double low__33592 = (truthy(S44_33591) ? 0.74 : 1.0);
(void)({ const Value t61818 = c2_33508; invoke(t61818, NM(119), SITE(38493), nullptr, uint32_t(0)); });
{ double e_33593 = 0.0;
for (; ({ double t61820 = e_33593; less(Value(t61820), lengthOf(l_33590, SITE(38494)), 0); }); (void)(e_33593 = (e_33593 + 6.0))) {
{
Value x_33594 = element(l_33590, e_33593); Value y_33595 = element(l_33590, (e_33593 + 1.0)); double T6_33596 = (num(element(l_33590, (e_33593 + 2.0))) * low__33592); Value r4_33597 = element(l_33590, (e_33593 + 3.0)); Value foot8_33598 = element(l_33590, (e_33593 + 4.0)); double u_33599 = Jmax(0.35, (T6_33596 * 0.035)); double W9_33600 = ({ double t61822 = ({ double t61821 = (num(G23_33516) * m3_33517); (t61821 * ((k_33589 < 2.0) ? 0.56 : 0.78)); }); (t61822 * (0.9 + (0.3 * num(r4_33597)))); }); double F6_33601 = Jmin(num(low9_33530), num(add(y_33595, Value(((1.1 * num(G23_33516)) * m3_33517)))));
Value O2_33602 = null;
if (truthy(({ const bool t61823 = equal(get(c2_33508, NM(537), SITE(38495)), Value(true)); !t61823 ? Value(t61823) : get(G.KEPT2_1590, NM(220), SITE(38496)); }))) {
{
Value out10_33603 = element(l_33590, (e_33593 + 5.0)); Value was_33604 = element(out10_33603, q2_33575->v);
if (truthy(({ const Value t61829 = ({ const Value t61828 = ({ const Value t61827 = ({ const Value t61826 = ({ const Value t61824 = was_33604; !truthy(t61824) ? t61824 : Value(equal(get(was_33604, NM(302), SITE(38497)), Value(m3_33517))); }); !truthy(t61826) ? t61826 : Value(({ Value t61825 = get(was_33604, NM(152), SITE(38498)); equal(t61825, Value(k_33589)); })); }); !truthy(t61827) ? t61827 : Value(equal(get(was_33604, NM(191), SITE(38499)), foot8_33598)); }); !truthy(t61828) ? t61828 : Value((std::fabs((num(get(was_33604, NM(807), SITE(38500))) - T6_33596)) < 0.02)); }); !truthy(t61829) ? t61829 : Value((std::fabs(num(add(Value((num(get(was_33604, NM(514), SITE(38501))) - F6_33601)), y_33595))) < 0.02)); }))) {
{
if (truthy(({ const Value t61832 = get(was_33604, NM(552), SITE(38502)); !truthy(t61832) ? t61832 : ({ const Value t61830 = c2_33508; ({ const Value t61831[] = {get(was_33604, NM(552), SITE(38503)), x_33594, y_33595}; invoke(t61830, NM(1763), SITE(38504), t61831, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_33602 = was_33604);
}
} else {
(void)({ Value t61834 = q2_33575->v; ({ const Value t61833 = made(SHAPE(608), {Value(m3_33517), Value(k_33589), foot8_33598, Value(T6_33596), Value((F6_33601 - num(y_33595))), null}); put(out10_33603, t61834, t61833); t61833; }); });
}
}
}
if ((k_33589 < 2.0)) {
{
if (truthy(foot8_33598)) {
{
(void)({ const Value t61835 = c2_33508; ({ const Value t61836[] = {Value((num(x_33594) - u_33599)), y_33595}; invoke(t61835, NM(326), SITE(38505), t61836, uint32_t(2)); }); });
(void)({ const Value t61837 = c2_33508; ({ const Value t61838[] = {Value((num(x_33594) - u_33599)), Value((num(y_33595) - (T6_33596 * 0.1)))}; invoke(t61837, NM(276), SITE(38506), t61838, uint32_t(2)); }); });
(void)({ const Value t61839 = c2_33508; ({ const Value t61840[] = {Value((num(x_33594) - (W9_33600 * 0.55))), Value((num(y_33595) - (T6_33596 * 0.07)))}; invoke(t61839, NM(276), SITE(38507), t61840, uint32_t(2)); }); });
}
} else {
(void)({ const Value t61841 = c2_33508; ({ const Value t61842[] = {Value((num(x_33594) - W9_33600)), Value(F6_33601)}; invoke(t61841, NM(326), SITE(38508), t61842, uint32_t(2)); }); });
}
(void)({ const Value t61843 = c2_33508; ({ const Value t61844[] = {Value((num(x_33594) - (W9_33600 * 0.96))), Value((num(y_33595) - (T6_33596 * (truthy(foot8_33598) ? 0.13 : 0.3))))}; invoke(t61843, NM(276), SITE(38509), t61844, uint32_t(2)); }); });
(void)({ const Value t61845 = c2_33508; ({ const Value t61846[] = {Value((num(x_33594) - (W9_33600 * 0.5))), Value((num(y_33595) - (T6_33596 * 0.74)))}; invoke(t61845, NM(276), SITE(38510), t61846, uint32_t(2)); }); });
(void)({ const Value t61847 = c2_33508; ({ const Value t61848[] = {add(x_33594, Value(((W9_33600 * 0.1) * (num(r4_33597) - 0.5)))), Value((num(y_33595) - T6_33596))}; invoke(t61847, NM(276), SITE(38511), t61848, uint32_t(2)); }); });
(void)({ const Value t61849 = c2_33508; ({ const Value t61850[] = {add(x_33594, Value((W9_33600 * 0.52))), Value((num(y_33595) - (T6_33596 * 0.7)))}; invoke(t61849, NM(276), SITE(38512), t61850, uint32_t(2)); }); });
(void)({ const Value t61851 = c2_33508; ({ const Value t61852[] = {add(x_33594, Value(W9_33600)), Value((num(y_33595) - (T6_33596 * (truthy(foot8_33598) ? 0.11 : 0.26))))}; invoke(t61851, NM(276), SITE(38513), t61852, uint32_t(2)); }); });
if (truthy(foot8_33598)) {
{
(void)({ const Value t61853 = c2_33508; ({ const Value t61854[] = {add(x_33594, Value((W9_33600 * 0.5))), Value((num(y_33595) - (T6_33596 * 0.06)))}; invoke(t61853, NM(276), SITE(38514), t61854, uint32_t(2)); }); });
(void)({ const Value t61855 = c2_33508; ({ const Value t61856[] = {add(x_33594, Value(u_33599)), Value((num(y_33595) - (T6_33596 * 0.1)))}; invoke(t61855, NM(276), SITE(38515), t61856, uint32_t(2)); }); });
(void)({ const Value t61857 = c2_33508; ({ const Value t61858[] = {add(x_33594, Value(u_33599)), y_33595}; invoke(t61857, NM(276), SITE(38516), t61858, uint32_t(2)); }); });
}
} else {
(void)({ const Value t61859 = c2_33508; ({ const Value t61860[] = {add(x_33594, Value(W9_33600)), Value(F6_33601)}; invoke(t61859, NM(276), SITE(38517), t61860, uint32_t(2)); }); });
}
}
} else {
{
double o_33605 = (((num(r4_33597) - 0.5) * W9_33600) * 0.7); double H7_33606 = (T6_33596 * (0.86 + (0.3 * num(r4_33597))));
if (truthy(foot8_33598)) {
{
(void)({ const Value t61861 = c2_33508; ({ const Value t61862[] = {Value((num(x_33594) - u_33599)), y_33595}; invoke(t61861, NM(326), SITE(38518), t61862, uint32_t(2)); }); });
(void)({ const Value t61863 = c2_33508; ({ const Value t61864[] = {Value((num(x_33594) - u_33599)), Value((num(y_33595) - (T6_33596 * 0.16)))}; invoke(t61863, NM(276), SITE(38519), t61864, uint32_t(2)); }); });
(void)({ const Value t61865 = c2_33508; ({ const Value t61866[] = {Value((num(x_33594) - (W9_33600 * 0.95))), Value((num(y_33595) - (T6_33596 * 0.06))), Value((num(x_33594) - (W9_33600 * 1.02))), Value((num(y_33595) - (H7_33606 * 0.3)))}; invoke(t61865, NM(327), SITE(38520), t61866, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t61867 = c2_33508; ({ const Value t61868[] = {Value((num(x_33594) - (W9_33600 * 0.6))), Value(F6_33601)}; invoke(t61867, NM(326), SITE(38521), t61868, uint32_t(2)); }); });
(void)({ const Value t61869 = c2_33508; ({ const Value t61870[] = {Value((num(x_33594) - (W9_33600 * 1.12))), add(y_33595, Value((T6_33596 * 0.1))), Value((num(x_33594) - (W9_33600 * 1.02))), Value((num(y_33595) - (H7_33606 * 0.22)))}; invoke(t61869, NM(327), SITE(38522), t61870, uint32_t(4)); }); });
}
}
(void)({ const Value t61871 = c2_33508; ({ const Value t61872[] = {Value((num(x_33594) - (W9_33600 * 1.04))), Value((num(y_33595) - (H7_33606 * 0.56))), Value(((num(x_33594) - (W9_33600 * 0.62)) + (o_33605 * 0.4))), Value((num(y_33595) - (H7_33606 * 0.6)))}; invoke(t61871, NM(327), SITE(38523), t61872, uint32_t(4)); }); });
(void)({ const Value t61873 = c2_33508; ({ const Value t61874[] = {Value(((num(x_33594) - (W9_33600 * 0.6)) + o_33605)), Value((num(y_33595) - (H7_33606 * 0.96))), Value(((num(x_33594) - (W9_33600 * 0.12)) + o_33605)), Value((num(y_33595) - (H7_33606 * 0.98)))}; invoke(t61873, NM(327), SITE(38524), t61874, uint32_t(4)); }); });
(void)({ const Value t61875 = c2_33508; ({ const Value t61876[] = {add(add(x_33594, Value((W9_33600 * 0.38))), Value(o_33605)), Value((num(y_33595) - (H7_33606 * 1.02))), add(add(x_33594, Value((W9_33600 * 0.48))), Value((o_33605 * 0.5))), Value((num(y_33595) - (H7_33606 * 0.7)))}; invoke(t61875, NM(327), SITE(38525), t61876, uint32_t(4)); }); });
(void)({ const Value t61877 = c2_33508; ({ const Value t61878[] = {add(x_33594, Value((W9_33600 * 0.98))), Value((num(y_33595) - (H7_33606 * 0.68))), add(x_33594, Value((W9_33600 * 1.02))), Value((num(y_33595) - (H7_33606 * 0.26)))}; invoke(t61877, NM(327), SITE(38526), t61878, uint32_t(4)); }); });
if (truthy(foot8_33598)) {
{
(void)({ const Value t61879 = c2_33508; ({ const Value t61880[] = {add(x_33594, Value((W9_33600 * 0.95))), Value((num(y_33595) - (T6_33596 * 0.05))), add(x_33594, Value(u_33599)), Value((num(y_33595) - (T6_33596 * 0.16)))}; invoke(t61879, NM(327), SITE(38527), t61880, uint32_t(4)); }); });
(void)({ const Value t61881 = c2_33508; ({ const Value t61882[] = {add(x_33594, Value(u_33599)), y_33595}; invoke(t61881, NM(276), SITE(38528), t61882, uint32_t(2)); }); });
}
} else {
(void)({ const Value t61883 = c2_33508; ({ const Value t61884[] = {add(x_33594, Value((W9_33600 * 1.1))), add(y_33595, Value((T6_33596 * 0.08))), add(x_33594, Value((W9_33600 * 0.62))), Value(F6_33601)}; invoke(t61883, NM(327), SITE(38529), t61884, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t61885 = O2_33602; !truthy(t61885) ? t61885 : Value((left_33534 > 0.0)); }))) {
{
(left_33534 = (left_33534 - 1.0));
(void)({ Value t61889 = O2_33602; ({ const Value t61888 = ({ const Value t61886 = c2_33508; ({ const Value t61887[] = {x_33594, y_33595}; invoke(t61886, NM(400), SITE(38530), t61887, uint32_t(2)); }); }); set(t61889, NM(552), t61888, SITE(38531)); t61888; }); });
}
}
}
} }
(void)({ const Value t61893 = ({ const Value t61890[] = {({ const Value t61891[] = {element(base11_33543, k_33589), G.BLACK21_3911, Value((truthy(S44_33591) ? 0.34 : (0.05 + (0.055 * Jmod(({ double t61892 = (num(q2_33575->v) * 2.0); (t61892 + k_33589); }), 3.0)))))}; call(mixc18_33511, undefined, t61891, uint32_t(3)); })}; call(css12_33510, undefined, t61890, uint32_t(1)); }); set(c2_33508, NM(27), t61893, SITE(38532)); t61893; });
(void)({ const Value t61894 = c2_33508; invoke(t61894, NM(204), SITE(38533), nullptr, uint32_t(0)); });
if (truthy(S44_33591)) {
{
Value col_33607 = ({ const Value t61895[] = {element(base11_33543, k_33589), G.BLACK21_3911, Value((0.04 * Jmod(({ double t61896 = (num(q2_33575->v) * 2.0); (t61896 + k_33589); }), 3.0)))}; call(mixc18_33511, undefined, t61895, uint32_t(3)); }); bool lit8_33608 = (less(z_33501, Value(300.0), 0) && less(get(L5_33509, NM(501), SITE(38534)), Value(0.1), 1));
if (lit8_33608) {
{
(void)({ const Value t61902 = ({ const Value t61897[] = {({ const Value t61898[] = {col_33607, ({ const Value t61899 = L5_33509; ({ const Value t61900[] = {({ const Value t61901[] = {listed({Value(78.0), Value(112.0), Value(62.0)}), listed({Value(104.0), Value(138.0), Value(72.0)}), Value(((k_33589 > 1.0) ? 1.0 : 0.0))}; call(mixc18_33511, undefined, t61901, uint32_t(3)); })}; invoke(t61899, NM(66), SITE(38535), t61900, uint32_t(1)); }); }), Value((0.45 * Jmin(1.0, (num(get(L5_33509, NM(501), SITE(38536))) * 1.5))))}; call(mixc18_33511, undefined, t61898, uint32_t(3)); })}; call(css12_33510, undefined, t61897, uint32_t(1)); }); set(c2_33508, NM(27), t61902, SITE(38537)); t61902; });
(void)f3804((0.016 * num(get(L5_33509, NM(271), SITE(38538)))), 0.012, c2_33508, l_33590, S44_33591, K2_33499, z_33501);
}
}
(void)({ const Value t61904 = ({ const Value t61903[] = {col_33607}; call(css12_33510, undefined, t61903, uint32_t(1)); }); set(c2_33508, NM(27), t61904, SITE(38539)); t61904; });
(void)f3804(0.0, 0.0, c2_33508, l_33590, S44_33591, K2_33499, z_33501);
}
}
if (((!truthy(S44_33591) && less(z_33501, Value(120.0), 0)) && less(get(L5_33509, NM(502), SITE(38540)), Value(0.3), 1))) {
{
(void)({ const Value t61907 = ({ const Value t61905[] = {({ const Value t61906[] = {element(base11_33543, k_33589), G.BLACK21_3911, Value(0.3)}; call(mixc18_33511, undefined, t61906, uint32_t(3)); }), Value(0.5)}; call(css12_33510, undefined, t61905, uint32_t(2)); }); set(c2_33508, NM(289), t61907, SITE(38541)); t61907; });
(void)({ const Value t61908 = c2_33508; invoke(t61908, NM(291), SITE(38542), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t61909 = c2_33508; invoke(t61909, NM(40), SITE(38543), nullptr, uint32_t(0)); });
return undefined;
}
// function 123832
Value w3897(const Call& c) { (void)c;   const double H7_34188 = num(c.fn->held_()[0]); const Value a0_34211 = c.fn->held_()[1]; const Value b0_34212 = c.fn->held_()[2];  Value X_34246 = c[0]; 
return Value((f3887(X_34246, H7_34188, a0_34211, b0_34212) < 4.4));
}
// function 129431
Value w4049(const Call& c) { (void)c;     Value q3_35531 = c[0]; 
return Value((truthy(get(q3_35531, NM(1676), SITE(41046))) ? 1.0 : 0.0));
}
// corner5 129861
Value f4120(Value t_36057, Value k_36058, Value L5_35998, Value m3_36053) { 
bool out__36059 = (equal(k_36058, TX(275)) || equal(k_36058, TX(2565))); Value c2_36060 = (equal(element(k_36058, 0.0), TX(2564)) ? get(t_36057, NM(537), SITE(41454)) : get(t_36057, NM(1795), SITE(41455)));
(void)({ const Value t67599 = L5_35998; ({ const Value t67600[] = {element(t_36057, k_36058), c2_36060, Value(0.0), Value(({ double t67601 = Jmod(num(get(t_36057, NM(481), SITE(41456))), 4000.0); (t67601 + (equal(k_36058, TX(275)) ? (-9.0) : (equal(k_36058, TX(2564)) ? (-4.0) : (equal(k_36058, TX(246)) ? 4.0 : 9.0)))); })), get(t_36057, NM(522), SITE(41457)), m3_36053, Value((out__36059 ? 0.06 : 1.0))}; invoke(t67599, NM(691), SITE(41458), t67600, uint32_t(7)); }); });
return undefined;
}
// r4 130596
Value f4257(Value e_36962, Value sd_36933, Box* i_36946, Box* j_36942, Value side8_36944) { Globals& G = *now_; 
return ({ const Value t69207[] = {sd_36933, add(Value(1730.0), e_36962), ({ double t69208 = (num(i_36946->v) * 64.0); add(Value(t69208), j_36942->v); }), side8_36944}; call(G.hash_268, undefined, t69207, uint32_t(4)); });
}
Value w4257(const Call& c) { (void)c; const Value sd_36933 = c.fn->held_()[0]; Box* i_36946 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36942 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36944 = c.fn->held_()[3]; return Value(f4257(c[0], sd_36933, i_36946, j_36942, side8_36944)); }
// mid6 132519
double f4419(Value p_38256) { 
return (num(({ double t71423 = (-num(get(p_38256, NM(768), SITE(44024)))); add(Value(t71423), get(p_38256, NM(774), SITE(44025))); })) / 2.0);
}
// clip2 137943
Value f4622(Value p_39756, Value cut3_39748, Value c0_39749, Value c1_39750) { Globals& G = *now_; 
if (!truthy(cut3_39748)) {
return p_39756;
}
double x02_39757 = num(({ const Value t74061 = global(NM(14), SITE(45808)); ({ Arr* t74062 = array(1); spread(t74062, ({ const Value t74063 = p_39756; ({ const Value t74064[] = {Value(function(w4623, "", 1, {}, 2))}; invoke(t74063, NM(16), SITE(45809), t74064, uint32_t(1)); }); })); const Value t74062r = invoke(t74061, NM(134), SITE(45810), t74062->a, uint32_t(t74062->n)); keep(t74062); t74062r; }); })); double x12_39758 = num(({ const Value t74065 = global(NM(14), SITE(45811)); ({ Arr* t74066 = array(1); spread(t74066, ({ const Value t74067 = p_39756; ({ const Value t74068[] = {Value(function(w4624, "", 1, {}, 2))}; invoke(t74067, NM(16), SITE(45812), t74068, uint32_t(1)); }); })); const Value t74066r = invoke(t74065, NM(130), SITE(45813), t74066->a, uint32_t(t74066->n)); keep(t74066); t74066r; }); }));
if ((less(Value(x02_39757), c0_39749, 3) && less(Value(x12_39758), c1_39750, 2))) {
return p_39756;
}
if ((less(Value(x02_39757), c1_39750, 3) || less(Value(x12_39758), c0_39749, 2))) {
return null;
}
(void)(p_39756 = ({ const Value t74069[] = {({ const Value t74070[] = {p_39756}; call(G.ccw_4525, undefined, t74070, uint32_t(1)); }), listed({c0_39749, Value(0.0)}), listed({c0_39749, Value(1.0)}), Value((-1.0))}; call(G.half2_4527, undefined, t74069, uint32_t(4)); }));
return ({ const Value t74072 = p_39756; !truthy(t74072) ? t74072 : ({ const Value t74071[] = {p_39756, listed({c1_39750, Value(0.0)}), listed({c1_39750, Value(1.0)}), Value(1.0)}; call(G.half2_4527, undefined, t74071, uint32_t(4)); }); });
}
// at19 138600
Value f4743(Value x_40451, Value y_40452, Value b_40453, Value ex_40448, Value eb_40449) { 
return listed({Value(({ double t74942 = (num(element(ex_40448, 0.0)) * num(x_40451)); (t74942 + (num(element(eb_40449, 0.0)) * num(b_40453))); })), y_40452, Value(({ double t74943 = (num(element(ex_40448, 1.0)) * num(x_40451)); (t74943 + (num(element(eb_40449, 1.0)) * num(b_40453))); }))});
}
Value w4743(const Call& c) { (void)c; const Value ex_40448 = c.fn->held_()[0]; const Value eb_40449 = c.fn->held_()[1]; return Value(f4743(c[0], c[1], c[2], ex_40448, eb_40449)); }
// U2 138754
double f4774(Value x_40636, Value c2_40622) { 
return ({ double t75181 = (num(x_40636) - num(get(c2_40622, NM(321), SITE(46756)))); (t75181 / ({ Value t75180 = get(c2_40622, NM(322), SITE(46757)); (num(t75180) - num(get(c2_40622, NM(321), SITE(46758)))); })); });
}
// one11 138764
Value f4776(Value a2_40649, Value d_40650, Value g_40646, Box* x02_40638, Value y02_40639, Box* x12_40640, Value y12_40641, Value L5_40627, Value c2_40622) { 
Value y_40651 = element(g_40646, 1.0);
for (Walk t75184(listed({listed({a2_40649, x02_40638->v, y02_40639}), listed({d_40650, x12_40640->v, y02_40639}), listed({d_40650, x12_40640->v, y12_40641}), listed({a2_40649, x02_40638->v, y02_40639}), listed({d_40650, x12_40640->v, y12_40641}), listed({a2_40649, x02_40638->v, y12_40641})})); t75184.next();) { const Value t75185 = listOf(t75184.now()); Value q2_40652 = element(t75185, 0.0); Value u_40653 = element(t75185, 1.0); Value v_40654 = element(t75185, 2.0);
(void)({ const Value t75186 = L5_40627; ({ const Value t75187[] = {element(q2_40652, 0.0), add(y_40651, v_40654), element(q2_40652, 1.0), Value(f4774(u_40653, c2_40622)), Value(f4775(v_40654, c2_40622))}; invoke(t75186, NM(2), SITE(46762), t75187, uint32_t(5)); }); });
}
return undefined;
}
// wires 139840
Value w4831(const Call& c) { (void)c;      
return null;
}
// at 139844
Value w4833(const Call& c) { (void)c; Value self = c.self;  const Value w_40943 = c.fn->held_()[0]; const Value height_40950 = c.fn->held_()[1]; const Value a0_40948 = c.fn->held_()[2]; const Value H0_40947 = c.fn->held_()[3]; const Value m3_40944 = c.fn->held_()[4];  Value s2_40961 = c[0]; Value t_40962 = c[1]; 
Value q2_40963 = ({ Obj* t75944 = object(13); copyInto(t75944, ({ const Value t75945 = w_40943; ({ const Value t75946[] = {s2_40961, t_40962}; invoke(t75945, NM(81), SITE(47296), t75946, uint32_t(2)); }); })); t75944->put(NM(42), f4822(s2_40961, H0_40947, w_40943, m3_40944)); t75944->put(NM(648), Value(0.0)); t75944->put(NM(683), Value(0.0)); t75944->put(NM(722), Value(0.0)); t75944->put(NM(669), a0_40948); t75944->put(NM(670), TX(593)); t75944->put(NM(724), TX(43)); t75944->put(NM(93), TX(52)); t75944->put(NM(92), Value(0.1)); t75944->put(NM(695), null); t75944->put(NM(726), null); t75944->put(NM(462), null); Value{t75944}; });
if (truthy(({ const Value t75947 = global(NM(50), SITE(47297)); ({ const Value t75948[] = {self, TX(2681)}; invoke(t75947, NM(1904), SITE(47298), t75948, uint32_t(2)); }); }))) {
(void)({ const Value t75949 = self; ({ const Value t75950[] = {q2_40963, s2_40961, t_40962}; invoke(t75949, NM(732), SITE(47299), t75950, uint32_t(3)); }); });
}
return q2_40963;
}
// spot7 140947
Value f4988(double X_42035, Value z_42036, Value side8_42037, Value sc_41985, Value out10_41989) { 
Value p_42038 = ({ const Value t77704 = sc_41985; ({ const Value t77705[] = {Value(X_42035), out10_41989}; invoke(t77704, NM(178), SITE(48318), t77705, uint32_t(2)); }); }); double o_42039 = (less(side8_42037, Value(0.0), 0) ? (num(z_42036) - 30.0) : (num(add(get(p_42038, NM(774), SITE(48319)), z_42036)) - 47.5));
return made(SHAPE(739), {p_42038, Value(o_42039), ({ const Value t77706 = sc_41985; ({ const Value t77707[] = {p_42038, side8_42037, Value(o_42039), Value(X_42035)}; invoke(t77706, NM(775), SITE(48320), t77707, uint32_t(4)); }); }), Value(function(w4989, "e", 1, {p_42038, side8_42037, Value(o_42039), out10_41989}, 2))});
}
// add11 144258
Value f5040(double i_42323, Value w_42324, Value d_42325, Value n3_42326, Value p_42327, Value more8_42328, double least_42329, Value one11_42238, Value D11_42226) { if (missing(more8_42328)) more8_42328 = one11_42238; if (missing(least_42329)) least_42329 = 0.16; 
if ((less(w_42324, Value(0.01), 0) || less(element(D11_42226, (i_42323 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_42330 = (f5028(Value(i_42323), p_42327, Value(least_42329), D11_42226) * num(w_42324));
if ((k_42330 < 0.01)) {
return undefined;
}
double x_42331 = (num(element(element(d_42325, 0.0), n3_42326)) * k_42330); double y_42332 = (num(element(element(d_42325, 1.0), n3_42326)) * k_42330); double z_42333 = (num(element(element(d_42325, 2.0), n3_42326)) * k_42330);
{ double e_42334 = 0.0;
for (; ({ double t78086 = e_42334; less(Value(t78086), lengthOf(more8_42328, SITE(48502)), 0); }); (e_42334 = (e_42334 + 1.0))) {
{
Value o_42335 = add(Value(i_42323), element(more8_42328, e_42334));
(void)({ const Value t78087 = D11_42226; const Value t78088 = o_42335; const Value t78089 = element(t78087, t78088); const Value t78090 = add(t78089, Value(x_42331)); put(t78087, t78088, t78090); t78090; });
(void)({ const Value t78091 = D11_42226; const Value t78092 = add(o_42335, Value(1.0)); const Value t78093 = element(t78091, t78092); const Value t78094 = add(t78093, Value(y_42332)); put(t78091, t78092, t78094); t78094; });
(void)({ const Value t78095 = D11_42226; const Value t78096 = add(o_42335, Value(2.0)); const Value t78097 = element(t78095, t78096); const Value t78098 = add(t78097, Value(z_42333)); put(t78095, t78096, t78098); t78098; });
}
} }
return undefined;
}
// draw 144376
Value w5057(const Call& c) { Globals& G = *now_; (void)c;   const Value o_42435 = c.fn->held_()[0]; const Value A3_42448 = c.fn->held_()[1];  Value c2_42452 = c[0]; Value k_42453 = c[1]; 
(void)({ const Value t78176 = c2_42452; invoke(t78176, NM(35), SITE(48606), nullptr, uint32_t(0)); });
(void)({ Value t78178 = get(o_42435, NM(1518), SITE(48607)); double t78179 = (((-num(get(A3_42448, NM(394), SITE(48608)))) * 100.0) * num(k_42453)); double t78180 = (100.0 * num(k_42453)); f301(c2_42452, t78178, Value(t78179), Value(0.0), Value(t78180), made(SHAPE(756), {Value(1.0), get(o_42435, NM(193), SITE(48609)), Value(function(w5058, "tone", 1, {}, 2)), TX(749), Value(false), Value(true), Value(!truthy(get(o_42435, NM(172), SITE(48610)))), (equal(get(o_42435, NM(1518), SITE(48611)), Value(18.0)) ? listed({Value(0.0), Value(1.0)}) : ({ 0.0; undefined; })), (truthy(get(o_42435, NM(654), SITE(48615))) ? ({ const Value t78177[] = {get(o_42435, NM(1518), SITE(48612)), get(get(o_42435, NM(193), SITE(48613)), NM(186), SITE(48614))}; call(G.racer_729, undefined, t78177, uint32_t(2)); }) : ({ 0.0; undefined; })), Value(2.0)})); });
(void)({ const Value t78181 = c2_42452; invoke(t78181, NM(40), SITE(48616), nullptr, uint32_t(0)); });
return undefined;
}
// function 144711
Value w5114(const Call& c) { (void)c;   const Value P05_42734 = c.fn->held_()[0];  Value a2_42745 = c[0]; Value i_42746 = c[1]; 
return Value(std::fabs((num(a2_42745) - num(element(P05_42734, i_42746)))));
}
// arch4 148772
Value f5333(double d_44088, Value c2_44089, Value x_44065, Value X_44067, Value T6_44071, double m3_44075, double r4_44076, Value Y_44068, double F6_44069) { Globals& G = *now_; 
(void)({ const Value t80879 = ({ const Value t80878[] = {c2_44089}; call(G.css6_4957, undefined, t80878, uint32_t(1)); }); set(x_44065, NM(27), t80879, SITE(50220)); t80879; });
(void)({ const Value t80880 = x_44065; invoke(t80880, NM(119), SITE(50221), nullptr, uint32_t(0)); });
(void)({ const Value t80881 = x_44065; ({ const Value t80882[] = {({ const Value t80883[] = {get(T6_44071, NM(117), SITE(50222)), Value(d_44088)}; call(X_44067, undefined, t80883, uint32_t(2)); }), f5331(d_44088, 0.0, Y_44068, F6_44069)}; invoke(t80881, NM(326), SITE(50223), t80882, uint32_t(2)); }); });
{ double i_44090 = 0.0;
for (; (i_44090 <= 12.0); (i_44090 = (i_44090 + 1.0))) {
{
double a2_44091 = ((M_PI * i_44090) / 12.0);
(void)({ const Value t80885 = x_44065; ({ const Value t80886[] = {({ const Value t80887[] = {Value((m3_44075 + (((({ Value t80888 = get(T6_44071, NM(117), SITE(50224)); less(t80888, get(T6_44071, NM(61), SITE(50225)), 0); }) ? (-1.0) : 1.0) * r4_44076) * std::cos(a2_44091)))), Value(d_44088)}; call(X_44067, undefined, t80887, uint32_t(2)); }), f5331(d_44088, (2.75 + (2.95 * std::sin(a2_44091))), Y_44068, F6_44069)}; invoke(t80885, NM(276), SITE(50226), t80886, uint32_t(2)); }); });
}
} }
(void)({ const Value t80889 = x_44065; ({ const Value t80890[] = {({ const Value t80891[] = {get(T6_44071, NM(61), SITE(50227)), Value(d_44088)}; call(X_44067, undefined, t80891, uint32_t(2)); }), f5331(d_44088, 0.0, Y_44068, F6_44069)}; invoke(t80889, NM(276), SITE(50228), t80890, uint32_t(2)); }); });
(void)({ const Value t80892 = x_44065; invoke(t80892, NM(277), SITE(50229), nullptr, uint32_t(0)); });
(void)({ const Value t80893 = x_44065; invoke(t80893, NM(204), SITE(50230), nullptr, uint32_t(0)); });
return undefined;
}
// function 151236
Value w5352(const Call& c) { (void)c;   const Value k_44231 = c.fn->held_()[0];  Value n3_44232 = c[0]; 
return Value((num(n3_44232) * num(k_44231)));
}
// function 154943
Value w5388(const Call& c) { (void)c;     Value v_44609 = c[0]; 
return Value((num(v_44609) * 0.86));
}
// edge7 157622
Value f5450(Value W9_45035, Value h4_45036, Value v_45037, double a2_45038, double A3_45039, Value wall6_45040, Value hard_45041, Value torn_45042, Value mu_45043, Value load_45044, Value mild2_45045) { Globals& G = *now_; 
(void)({ const double t82889 = 0.0; set(W9_45035, NM(1447), Value(t82889), SITE(51579)); t82889; });
bool on14_45046 = less(get(W9_45035, NM(615), SITE(51580)), Value(0.0), 1);
(void)({ const double t82891 = Jmax(0.0, (num(({ const Value t82890 = get(W9_45035, NM(615), SITE(51581)); truthy(t82890) ? t82890 : Value(0.0); })) - num(h4_45036))); set(W9_45035, NM(615), Value(t82891), SITE(51582)); t82891; });
if (!truthy(wall6_45040)) {
{
(void)({ const double t82892 = 0.0; set(W9_45035, NM(615), Value(t82892), SITE(51583)); t82892; });
return undefined;
}
}
Value K2_45047 = get(W9_45035, NM(1204), SITE(51584)); double e_45048 = ({ double t82895 = ({ double t82893 = (num(get(K2_45047, NM(207), SITE(51585))) * 0.8); (t82893 * std::fabs(std::sin(num(get(W9_45035, NM(645), SITE(51586)))))); }); Jmin(t82895, (0.32 * Jmax(0.0, ({ Value t82894 = element(wall6_45040, 1.0); (num(t82894) - num(element(wall6_45040, 0.0))); })))); }); Value lo_45049 = add(element(wall6_45040, 0.0), Value(e_45048)); double hi_45050 = (num(element(wall6_45040, 1.0)) - e_45048); double s2_45051 = (less(get(W9_45035, NM(8), SITE(51588)), lo_45049, 0) ? (-1.0) : (less(get(W9_45035, NM(8), SITE(51587)), Value(hi_45050), 1) ? 1.0 : 0.0));
if (!truthy(s2_45051)) {
{
(void)({ const bool t82896 = false; set(W9_45035, NM(245), Value(t82896), SITE(51589)); t82896; });
if ((less(get(W9_45035, NM(2061), SITE(51592)), Value(0.0), 0) ? ({ Value t82897 = get(W9_45035, NM(8), SITE(51590)); less(t82897, add(lo_45049, Value(0.15)), 1); }) : less(get(W9_45035, NM(8), SITE(51591)), Value((hi_45050 - 0.15)), 0))) {
(void)({ const double t82898 = 0.0; set(W9_45035, NM(615), Value(t82898), SITE(51593)); t82898; });
}
return undefined;
}
}
(void)({ const double t82899 = 0.3; set(W9_45035, NM(615), Value(t82899), SITE(51594)); t82899; });
(void)({ const double t82900 = s2_45051; set(W9_45035, NM(2061), Value(t82900), SITE(51595)); t82900; });
double u_45052 = (num(get(W9_45035, NM(866), SITE(51596))) * s2_45051); double deep4_45053 = std::fabs((num(get(W9_45035, NM(8), SITE(51597))) - num(((s2_45051 < 0.0) ? lo_45049 : Value(hi_45050))))); Value solid3_45054 = ({ const bool t82901 = !truthy(hard_45041); t82901 ? Value(t82901) : element(hard_45041, ((s2_45051 < 0.0) ? 0.0 : 1.0)); });
(void)({ const double t82902 = s2_45051; set(W9_45035, NM(1447), Value(t82902), SITE(51598)); t82902; });
(void)({ const Value t82905 = ((s2_45051 < 0.0) ? ({ Value t82903 = get(W9_45035, NM(8), SITE(51599)); add(t82903, Value(Jmin(deep4_45053, Jmax(0.02, (5.0 * num(h4_45036)))))); }) : Value(({ Value t82904 = get(W9_45035, NM(8), SITE(51600)); (num(t82904) - Jmin(deep4_45053, Jmax(0.02, (5.0 * num(h4_45036))))); }))); set(W9_45035, NM(8), t82905, SITE(51601)); t82905; });
if ((u_45052 <= 0.0)) {
return undefined;
}
bool first4_45055 = ((!truthy(get(W9_45035, NM(245), SITE(51602))) && !on14_45046) && (u_45052 > 0.25));
(void)({ const bool t82906 = true; set(W9_45035, NM(245), Value(t82906), SITE(51603)); t82906; });
Value soft9_45056 = ({ const bool t82907 = !!truthy(mild2_45045); !t82907 ? Value(t82907) : element(mild2_45045, ((s2_45051 < 0.0) ? 0.0 : 1.0)); }); Value paid2_45057 = get(W9_45035, NM(2056), SITE(51604));
if (truthy(({ const Value t82908 = torn_45042; !truthy(t82908) ? t82908 : Value(!truthy(soft9_45056)); }))) {
(void)({ const Value t82909 = W9_45035; ({ const Value t82910[] = {Value(u_45052), Value(({ double t82911 = (num(mu_45043) * num(load_45044)); (t82911 * G.G19_5250); }))}; invoke(t82909, NM(2062), SITE(51605), t82910, uint32_t(2)); }); });
}
if (truthy(soft9_45056)) {
(void)({ const Value t82912 = W9_45035; const Value t82914 = get(t82912, NM(1546), SITE(51606)); const Value t82915 = add(t82914, Value(((0.5 * A3_45039) * num(({ const Value t82916[] = {Value(a2_45038), Value(2.0), Value(10.0)}; call(G.ease13_5252, undefined, t82916, uint32_t(3)); }))))); set(t82912, NM(1546), t82915, SITE(51607)); t82915; });
} else {
if (first4_45055) {
{
if (!less(get(W9_45035, NM(2056), SITE(51608)), paid2_45057, 1)) {
(void)({ const Value t82917 = W9_45035; const Value t82919 = get(t82917, NM(2057), SITE(51609)); const double t82920 = (num(t82919) - Jmin(a2_45038, ((a2_45038 * (1.0 - std::cos(num(get(W9_45035, NM(645), SITE(51610)))))) + (0.3 * u_45052)))); set(t82917, NM(2057), Value(t82920), SITE(51611)); t82920; });
}
if (truthy(solid3_45054)) {
{
if (!less(({ Value t82922; t82922 = ({ const Value t82923 = get(W9_45035, NM(860), SITE(51612)); if (t82923.none()) goto L82921; get(t82923, NM(296), SITE(51613)); }); L82921: t82922; }), Value(u_45052), 1)) {
(void)({ const Value t82924 = made(SHAPE(804), {Value((-s2_45051)), Value(u_45052)}); set(W9_45035, NM(860), t82924, SITE(51614)); t82924; });
}
}
} else {
{
(void)({ const double t82926 = Jmax(num(({ const Value t82925 = get(W9_45035, NM(452), SITE(51615)); truthy(t82925) ? t82925 : Value(0.0); })), u_45052); set(W9_45035, NM(452), Value(t82926), SITE(51616)); t82926; });
(void)({ const double t82929 = ({ Value t82928 = get(W9_45035, NM(2063), SITE(51617)); Jmax(num(t82928), num(({ const Value t82927[] = {Value(u_45052), Value(2.5), Value(11.0)}; call(G.ease13_5252, undefined, t82927, uint32_t(3)); }))); }); set(W9_45035, NM(2063), Value(t82929), SITE(51618)); t82929; });
({ const Value t82930 = W9_45035; const Value t82932 = get(t82930, NM(2064), SITE(51619)); const double t82933 = (num(t82932) + 1.0); set(t82930, NM(2064), Value(t82933), SITE(51620)); t82933; });
}
}
}
} else {
{
double p_45059 = ({ double t82935 = Jmin((u_45052 / num(h4_45036)), (1.2 * A3_45039)); (t82935 * (0.25 + (0.75 * num(({ const Value t82934[] = {Value(a2_45038), Value(4.0), Value(16.0)}; call(G.ease13_5252, undefined, t82934, uint32_t(3)); }))))); });
(void)({ const double t82936 = Jmax(num(get(W9_45035, NM(2065), SITE(51621))), p_45059); set(W9_45035, NM(2065), Value(t82936), SITE(51622)); t82936; });
(void)({ const Value t82937 = W9_45035; const Value t82939 = get(t82937, NM(1546), SITE(51623)); const Value t82940 = add(t82939, Value(((truthy(torn_45042) ? 0.32 : 0.18) * p_45059))); set(t82937, NM(1546), t82940, SITE(51624)); t82940; });
}
}
}
(void)({ const double t82941 = 0.0; set(W9_45035, NM(866), Value(t82941), SITE(51625)); t82941; });
double into2_45058 = (num(get(W9_45035, NM(645), SITE(51626))) * (-s2_45051));
if ((into2_45058 > 0.0)) {
{
double by3_45060 = Jmin(into2_45058, (Jmax(0.25, Jmin(3.2, ((into2_45058 * 9.0) + (first4_45055 ? 0.4 : 0.0)))) * num(h4_45036)));
(void)({ const Value t82942 = W9_45035; const Value t82944 = get(t82942, NM(645), SITE(51627)); const Value t82945 = add(t82944, Value((s2_45051 * by3_45060))); set(t82942, NM(645), t82945, SITE(51628)); t82945; });
if (((num(get(W9_45035, NM(61), SITE(51629))) * (-s2_45051)) > 0.0)) {
(void)({ const Value t82946 = W9_45035; const Value t82948 = get(t82946, NM(61), SITE(51630)); const double t82949 = (num(t82948) * std::exp(((-num(h4_45036)) / 0.06))); set(t82946, NM(61), Value(t82949), SITE(51631)); t82949; });
}
}
}
(void)({ const Value t82952 = ({ const Value t82950[] = {Value(({ double t82951 = (-num(v_45037)); (t82951 * std::tan(num(get(W9_45035, NM(645), SITE(51632))))); })), Value(((-0.5) * a2_45038)), Value((0.5 * a2_45038))}; call(G.clamp26_5251, undefined, t82950, uint32_t(3)); }); set(W9_45035, NM(4), t82952, SITE(51633)); t82952; });
return undefined;
}
// function 165360
Value w5496(const Call& c) { Globals& G = *now_; (void)c;   Box* T6_45335 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value y_45330 = c.fn->held_()[1]; Box* z_45337 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value x_45326 = c.fn->held_()[3]; Box* short2_45339 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* X_45341 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* nz_45338 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value grey2_45332 = c.fn->held_()[7]; const Value at19_45342 = c.fn->held_()[8]; const double gap3_45340 = num(c.fn->held_()[9]);  Value q2_45347 = c[0]; Value i_45348 = c[1]; 
const Value t83444 = listOf(element(T6_45335->v, i_45348)); Value W9_45349 = element(t83444, 0.0); Value n3_45350 = element(t83444, 1.0); double ny_45351 = ((num(y_45330) - (num(z_45337->v) * 0.8)) - 3.5);
(void)({ const Value t83445[] = {x_45326, (truthy(({ const Value t83446 = short2_45339->v; !truthy(t83446) ? t83446 : get(q2_45347, NM(302), SITE(52028)); })) ? get(q2_45347, NM(302), SITE(52026)) : get(q2_45347, NM(126), SITE(52027))), X_45341->v, Value(ny_45351), nz_45338->v, grey2_45332}; call(G.label_60, undefined, t83445, uint32_t(6)); });
(void)({ Value t83449 = get(q2_45347, NM(174), SITE(52029)); Value t83450 = add(X_45341->v, n3_45350); Value t83451 = ({ const Value t83447[] = {z_45337->v, Value(600.0)}; call(G.F_31, undefined, t83447, uint32_t(2)); }); f4(x_45326, t83449, t83450, y_45330, t83451, ({ const Value t83448 = get(q2_45347, NM(186), SITE(52030)); truthy(t83448) ? t83448 : get(G.C_30, NM(39), SITE(52031)); }), undefined); });
if (truthy(get(q2_45347, NM(125), SITE(52032)))) {
(void)({ const Value t83452[] = {x_45326, get(q2_45347, NM(125), SITE(52033)), add(add(X_45341->v, n3_45350), Value(3.0)), y_45330, Value((num(nz_45338->v) - 0.5)), grey2_45332}; call(G.label_60, undefined, t83452, uint32_t(6)); });
}
if (!looseEqual(get(q2_45347, NM(146), SITE(52034)), null)) {
(void)({ const Value t83453[] = {x_45326, X_45341->v, add(y_45330, Value(3.5)), Value(Jmax(num(W9_45349), 30.0)), q2_45347}; call(G.bar2_5492, undefined, t83453, uint32_t(5)); });
}
(void)({ const Value t83454 = at19_45342; ({ const Value t83455[] = {listed({X_45341->v, add(X_45341->v, W9_45349)})}; invoke(t83454, NM(2), SITE(52035), t83455, uint32_t(1)); }); });
(void)(X_45341->v = ({ Value t83456 = X_45341->v; add(t83456, add(W9_45349, Value(gap3_45340))); }));
return undefined;
}
// best2 171170
Value f5545(Value l_45635, Value r4_45623, Value has10_45625) { Globals& G = *now_; 
double o_45636 = std::floor(({ Value t84033 = call(r4_45623, undefined, nullptr, uint32_t(0)); (num(t84033) * num(lengthOf(l_45635, SITE(52549)))); }));
Value b_45637 = null; double d2_45638 = (-1.0);
{ double n3_45639 = 0.0;
for (; ({ double t84035 = n3_45639; less(Value(t84035), lengthOf(l_45635, SITE(52550)), 0); }); (n3_45639 = (n3_45639 + 1.0))) {
{
Value q3_45640 = element(l_45635, ({ double t84036 = (n3_45639 + o_45636); Jmod(t84036, num(lengthOf(l_45635, SITE(52551)))); })); double f3_45641 = f5543(q3_45640, has10_45625);
if ((f3_45641 >= G.APART5_5694)) {
return listed({q3_45640, Value(f3_45641)});
}
if ((f3_45641 > d2_45638)) {
{
(void)(d2_45638 = f3_45641);
(void)(b_45637 = q3_45640);
}
}
}
} }
return listed({b_45637, Value(d2_45638)});
}
// put8 172082
Value f5575(Value t2_45827, Value R6_45821, Box* he2_45688, Box* his2_45689) { 
return (truthy(R6_45821) ? ({ const Value t84354 = ({ const Value t84351 = ({ const Value t84349 = t2_45827; ({ const Value t84350[] = {TX(3083), get(R6_45821, NM(126), SITE(52956))}; invoke(t84349, NM(1662), SITE(52957), t84350, uint32_t(2)); }); }); ({ const Value t84352[] = {TX(3084), ({ const Value t84353[] = {R6_45821}; call(he2_45688->v, undefined, t84353, uint32_t(1)); })}; invoke(t84351, NM(1662), SITE(52958), t84352, uint32_t(2)); }); }); ({ const Value t84355[] = {TX(3085), ({ const Value t84356[] = {R6_45821}; call(his2_45689->v, undefined, t84356, uint32_t(1)); })}; invoke(t84354, NM(1662), SITE(52959), t84355, uint32_t(2)); }); }) : t2_45827);
}
// drop 173417
Value w5738(const Call& c) { (void)c;   const Value free4_46235 = c.fn->held_()[0]; const Value need3_46224 = c.fn->held_()[1]; const Value stamp3_46223 = c.fn->held_()[2];  Value s2_46313 = c[0]; 
(void)({ const Value t85447[] = {s2_46313}; call(free4_46235, undefined, t85447, uint32_t(1)); });
(void)({ const Value t85448[] = {({ Value t85450; t85450 = ({ const Value t85451 = get(s2_46313, NM(2090), SITE(54041)); if (t85451.none()) goto L85449; get(t85451, NM(219), SITE(54042)); }); L85449: t85450; }), TX(3296)}; call(need3_46224, undefined, t85448, uint32_t(2)); });
(void)f5731(s2_46313, stamp3_46223);
(void)({ const Value t85452 = null; set(get(s2_46313, NM(2090), SITE(54043)), NM(219), t85452, SITE(54044)); t85452; });
return undefined;
}
// function 174112
Value w5796(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46546 = c.fn->held_()[0];  Value f4_46550 = c[0]; 
return ({ const Value t86195 = ({ const Value t86193 = ({ const Value t86190 = element(G.BEGINS_5795, f4_46550); !truthy(t86190) ? t86190 : Value(!truthy(({ const Value t86189[] = {car3_46546, f4_46550}; call(G.has8_5838, undefined, t86189, uint32_t(2)); }))); }); !truthy(t86193) ? t86193 : Value(({ Value t86192 = element(car3_46546, ({ Value t86191 = G.FIELD5_5796; element(t86191, get(element(G.FAULTS_5789, f4_46550), NM(1946), SITE(54686))); })); less(t86192, element(G.BEGINS_5795, f4_46550), 0); })); }); !truthy(t86195) ? t86195 : Value(less(element(car3_46546, ({ Value t86194 = G.FIELD5_5796; element(t86194, get(element(G.FAULTS_5789, f4_46550), NM(1946), SITE(54687))); })), Value(0.0), 1)); });
}
// function 175794
Value w5910(const Call& c) { (void)c;     Value x_46926 = c[0]; 
return get(x_46926, NM(116), SITE(55992));
}
// hint 176583
Value w6003(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47227 = c[0]; Value screen5_47228 = c[1]; Value arg_47229 = c[2]; 
if ((!equal(screen5_47228, TX(3933)) && (less(get(get(s2_47227, NM(2104), SITE(57445)), NM(1177), SITE(57446)), Value(2.0), 1) || less(get(s2_47227, NM(652), SITE(57447)), Value(1.0), 1)))) {
return TX(2);
}
Value e_47230 = get(s2_47227, NM(2255), SITE(57448));
if (truthy(e_47230)) {
return (equal(get(e_47230, NM(1913), SITE(57459)), TX(969)) ? (truthy(get(e_47230, NM(1895), SITE(57449))) ? TX(3979) : TX(3980)) : ((!equal(get(e_47230, NM(1913), SITE(57457)), TX(3638)) || !truthy(get(e_47230, NM(2305), SITE(57458)))) ? TX(2) : ((less(get(e_47230, NM(2340), SITE(57454)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t88994[] = {({ const Value t88996 = ({ const Value t88995[] = {s2_47227}; call(G.carOf2_5967, undefined, t88995, uint32_t(1)); }); truthy(t88996) ? t88996 : made(SHAPE(985), {Value(array())}); }), get(e_47230, NM(1458), SITE(57455)), ({ const Value t88997[] = {e_47230}; call(G.groundOf_5857, undefined, t88997, uint32_t(1)); })}; call(G.lastRuns_5863, undefined, t88994, uint32_t(3)); }), SITE(57456)))) ? (truthy(get(e_47230, NM(211), SITE(57451))) ? TX(3981) : glue({TX(3982), ({ const Value t88992[] = {get(e_47230, NM(532), SITE(57450))}; call(G.marked_5783, undefined, t88992, uint32_t(1)); }), TX(2884)})) : (truthy(get(e_47230, NM(211), SITE(57453))) ? TX(2) : glue({TX(3983), ({ const Value t88993[] = {get(e_47230, NM(532), SITE(57452))}; call(G.marked_5783, undefined, t88993, uint32_t(1)); }), TX(3984)})))));
}
if (equal(screen5_47228, TX(3167))) {
return (truthy(({ const Value t89002 = get(s2_47227, NM(2285), SITE(57470)); truthy(t89002) ? t89002 : get(s2_47227, NM(2222), SITE(57471)); })) ? TX(2) : ((!truthy(lengthOf(get(s2_47227, NM(1516), SITE(57467)), SITE(57468))) && !truthy(get(s2_47227, NM(2103), SITE(57469)))) ? TX(3985) : (truthy(({ const Value t89001 = ({ const Value t89000 = get(get(s2_47227, NM(2104), SITE(57460)), NM(1177), SITE(57461)); truthy(t89000) ? t89000 : Value((!truthy(get(s2_47227, NM(2103), SITE(57462))) && !truthy(({ const Value t88998 = get(s2_47227, NM(1516), SITE(57463)); ({ const Value t88999[] = {Value(function(w6004, "", 1, {s2_47227}, 2))}; invoke(t88998, NM(73), SITE(57464), t88999, uint32_t(1)); }); })))); }); truthy(t89001) ? t89001 : Value(!truthy(get(element(get(f5970(s2_47227), NM(2400), SITE(57465)), 1.0), NM(2086), SITE(57466)))); })) ? TX(2) : f6000(s2_47227))));
}
if (equal(screen5_47228, TX(3946))) {
return (truthy(lengthOf(get(s2_47227, NM(1516), SITE(57472)), SITE(57473))) ? TX(2) : TX(3986));
}
if (equal(screen5_47228, TX(3933))) {
{
Value q2_47232 = f5871(s2_47227, arg_47229); Value c2_47233 = ({ const Value t89005 = get(s2_47227, NM(2103), SITE(57474)); truthy(t89005) ? t89005 : element(({ const Value t89003 = get(s2_47227, NM(1516), SITE(57475)); ({ const Value t89004[] = {Value(function(w6005, "", 1, {q2_47232}, 2))}; invoke(t89003, NM(70), SITE(57476), t89004, uint32_t(1)); }); }), 0.0); }); double late3_47234 = (truthy(({ const Value t89012 = c2_47233; !truthy(t89012) ? t89012 : get(q2_47232, NM(2342), SITE(57481)); })) ? ({ Value t89011 = ({ const Value t89006[] = {c2_47233}; call(G.expected_5864, undefined, t89006, uint32_t(1)); }); (num(t89011) - num(({ const Value t89007 = global(NM(14), SITE(57477)); ({ Arr* t89008 = array(1); spread(t89008, ({ const Value t89009 = get(q2_47232, NM(1516), SITE(57478)); ({ const Value t89010[] = {Value(function(w6006, "", 1, {}, 2))}; invoke(t89009, NM(16), SITE(57479), t89010, uint32_t(1)); }); })); const Value t89008r = invoke(t89007, NM(134), SITE(57480), t89008->a, uint32_t(t89008->n)); keep(t89008); t89008r; }); }))); }) : 0.0);
if ((late3_47234 > 0.4)) {
return glue({TX(3987), ((late3_47234 > 1.5) ? add(Value(Jround(late3_47234)), TX(3988)) : TX(3989)), TX(3990)});
}
return (truthy(({ const Value t89018 = ({ const Value t89017 = ({ const bool t89016 = !truthy(({ Value t89014; t89014 = ({ const Value t89015 = q2_47232; if (t89015.none()) goto L89013; get(t89015, NM(2305), SITE(57482)); }); L89013: t89014; })); t89016 ? Value(t89016) : get(q2_47232, NM(211), SITE(57483)); }); truthy(t89017) ? t89017 : Value(less(get(get(s2_47227, NM(2104), SITE(57484)), NM(1177), SITE(57485)), Value(2.0), 1)); }); truthy(t89018) ? t89018 : Value(less(get(s2_47227, NM(652), SITE(57486)), Value(1.0), 1)); })) ? TX(2) : TX(3991));
}
}
return TX(2);
}
// function 178169
Value w6093(const Call& c) { (void)c;     Value q2_47566 = c[0]; 
return Value((num(element(({ const Value t89806 = q2_47566; ({ const Value t89807[] = {TX(1)}; invoke(t89806, NM(20), SITE(57988), t89807, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// boots 178593
Value f6124(Value c2_47702, Value what_47703) { Globals& G = *now_; 
const Value t90067 = c2_47702; needObject(t90067); Value G23_47704 = get(t90067, NM(678), SITE(58175)); Value X_47705 = ({ const Value t90068[] = {get(G23_47704, NM(488), SITE(58176)), Value((num(get(G23_47704, NM(186), SITE(58177))) - 1.1)), add(get(G23_47704, NM(186), SITE(58178)), Value(1.1))}; call(G.clamp48_6087, undefined, t90068, uint32_t(3)); }); bool clu_47706 = equal(what_47703, TX(3007)); Value mx_47707 = add(X_47705, Value(0.98));
return made(SHAPE(1009), {what_47703, listed({add(X_47705, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t90069 = get(c2_47702, NM(1481), SITE(58179)); truthy(t90069) ? t90069 : get(c2_47702, NM(425), SITE(58180)); }), what_47703})}), ({ Arr* t90070 = array(2); spread(t90070, ({ const Value t90071[] = {({ const Value t90072[] = {Value(0.05), Value(1.1)}; call(G.backs2_6078, undefined, t90072, uint32_t(2)); }), TX(4242), Value((-2.0))}; call(G.cue_6082, undefined, t90071, uint32_t(3)); })); spread(t90070, ({ const Value t90073[] = {({ const Value t90074[] = {Value(3.8), Value(4.9)}; call(G.backs2_6078, undefined, t90074, uint32_t(2)); }), TX(4242), Value((-2.0))}; call(G.cue_6082, undefined, t90073, uint32_t(3)); })); Value{t90070}; }), Value(function(w6125, "at", 1, {X_47705, c2_47702, mx_47707, G23_47704, Value(clu_47706)}, 0))});
}
// function 178994
Value w6168(const Call& c) { (void)c;     Value p2_47871 = c[0]; 
(void)({ const Value t90403 = p2_47871; ({ const Value t90404[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(4298)}; invoke(t90403, NM(61), SITE(58354), t90404, uint32_t(5)); }); });
(void)({ const Value t90405 = p2_47871; ({ const Value t90406[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(4299)}; invoke(t90405, NM(61), SITE(58355), t90406, uint32_t(5)); }); });
return undefined;
}
// garden2 179210
Value f6189(Value p_47919, double w_47920, double h4_47921, Value s2_47922, Value t_47923) { Globals& G = *now_; 
Value d_47924 = ({ const Value t90589[] = {({ const Value t90590 = get(s2_47922, NM(633), SITE(58438)); !t90590.none() ? t90590 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t90589, uint32_t(1)); }); Value wet7_47925 = ({ const Value t90591 = get(s2_47922, NM(729), SITE(58439)); truthy(t90591) ? t90591 : Value(0.0); }); Value up6_47927 = ({ const Value t90592[] = {({ const Value t90593[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_47924}; call(G.mixc16_6143, undefined, t90593, uint32_t(3)); }), ({ const Value t90594 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t90595[] = {Value(function(w6192, "", 1, {d_47924}, 2))}; invoke(t90594, NM(16), SITE(58440), t90595, uint32_t(1)); }); }), Value((truthy(wet7_47925) ? 0.7 : 0.0))}; call(G.mixc16_6143, undefined, t90592, uint32_t(3)); }); Value lo_47928 = ({ const Value t90596[] = {({ const Value t90597[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_47924}; call(G.mixc16_6143, undefined, t90597, uint32_t(3)); }), ({ const Value t90598 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t90599[] = {Value(function(w6193, "", 1, {d_47924}, 2))}; invoke(t90598, NM(16), SITE(58441), t90599, uint32_t(1)); }); }), Value((truthy(wet7_47925) ? 0.7 : 0.0))}; call(G.mixc16_6143, undefined, t90596, uint32_t(3)); }); Value z_47929 = get(s2_47922, NM(1468), SITE(58442));
(void)({ const Value t90600 = p_47919; ({ const Value t90601[] = {Value(0.0), Value(0.0), Value(w_47920), Value(h4_47921), Value(function(w6194, "", 1, {Value(w_47920), Value(h4_47921), lo_47928, up6_47927, wet7_47925, z_47929, t_47923, s2_47922, d_47924}, 2))}; invoke(t90600, NM(121), SITE(58443), t90601, uint32_t(5)); }); });
for (Walk t90602(listed({Value(1.0), Value(2.0)})); t90602.next();) { Value a2_47957 = t90602.now();
(void)({ const Value t90603 = p_47919; ({ const Value t90604[] = {Value((((w_47920 * num(a2_47957)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_47921), TX(4340), Value(0.0)}; invoke(t90603, NM(61), SITE(58444), t90604, uint32_t(6)); }); });
}
for (Walk t90605(listed({Value(1.0), Value(2.0), Value(3.0)})); t90605.next();) { Value b_47958 = t90605.now();
(void)({ const Value t90606 = p_47919; ({ const Value t90607[] = {Value(0.0), Value(({ double t90608 = ((h4_47921 * num(b_47958)) / 4.0); (t90608 - (equal(b_47958, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_47920), Value((equal(b_47958, Value(2.0)) ? 0.04 : 0.022)), TX(4340), Value(0.0)}; invoke(t90606, NM(61), SITE(58445), t90607, uint32_t(6)); }); });
}
(void)({ const Value t90609 = p_47919; ({ const Value t90610[] = {listed({listed({Value(0.05), Value((h4_47921 * 0.95))}), listed({Value(0.16), Value((h4_47921 * 0.6))})}), TX(4367), Value(0.04)}; invoke(t90609, NM(117), SITE(58446), t90610, uint32_t(3)); }); });
return undefined;
}
// function 179840
Value w6234(const Call& c) { (void)c;   const double L5_48102 = num(c.fn->held_()[0]); const Value dim15_48099 = c.fn->held_()[1]; const bool sn_48103 = truthy(c.fn->held_()[2]); const Value d_48098 = c.fn->held_()[3]; const Value R6_48096 = c.fn->held_()[4]; const Value hz_48104 = c.fn->held_()[5];  Value p2_48114 = c[0]; 
Value roofs_48115 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(4411)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(4412)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(4413)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(4411)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(4412)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(4413)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(4411)})});
for (Walk t91017(roofs_48115); t91017.next();) { const Value t91018 = listOf(t91017.now()); Value a2_48117 = element(t91018, 0.0); Value b_48118 = element(t91018, 1.0); Value z_48119 = element(t91018, 2.0); Value c2_48120 = element(t91018, 3.0);
if (less(a2_48117, Value(L5_48102), 0)) {
{
(void)({ const Value t91019 = p2_48114; ({ const Value t91020[] = {a2_48117, Value(0.0), b_48118, Value((num(z_48119) * 0.62)), ({ const Value t91021[] = {c2_48120}; call(dim15_48099, undefined, t91021, uint32_t(1)); }), Value(0.0)}; invoke(t91019, NM(61), SITE(58694), t91020, uint32_t(6)); }); });
(void)({ const Value t91022 = p2_48114; ({ const Value t91023[] = {listed({listed({Value((num(a2_48117) - 0.1)), Value((num(z_48119) * 0.62))}), listed({add(a2_48117, Value((num(b_48118) * 0.5))), z_48119}), listed({add(add(a2_48117, b_48118), Value(0.1)), Value((num(z_48119) * 0.62))})}), ({ const Value t91024[] = {(sn_48103 ? TX(4414) : TX(4415))}; call(dim15_48099, undefined, t91024, uint32_t(1)); }), Value(0.0)}; invoke(t91022, NM(124), SITE(58695), t91023, uint32_t(3)); }); });
{ double n3_48121 = 0.0;
for (; (n3_48121 < 2.0); (n3_48121 = (n3_48121 + 1.0))) {
(void)({ const Value t91026 = p2_48114; ({ const Value t91027[] = {({ Value t91029 = add(a2_48117, Value(0.2)); add(t91029, Value(({ double t91028 = n3_48121; (t91028 * (num(b_48118) - 0.65)); }))); }), Value((num(z_48119) * 0.3)), Value(0.22), Value(0.26), ((less(d_48098, Value(0.5), 0) && less(call(R6_48096, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(4085) : ({ const Value t91030[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim15_48099, undefined, t91030, uint32_t(1)); })), Value(0.0)}; invoke(t91026, NM(61), SITE(58696), t91027, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_48116 = (equal(hz_48104, TX(4372)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_48104, TX(4373)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_48104, TX(4370)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_48122 = 0.0;
for (; (a2_48122 < L5_48102); (void)(a2_48122 = (a2_48122 + 0.16))) {
{
double y_48123 = ({ double t91032 = (0.88 + (0.05 * std::sin((a2_48122 * 9.0)))); (t91032 + (0.04 * num(call(R6_48096, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t91033 = p2_48114; ({ const Value t91034[] = {Value(a2_48122), Value((y_48123 - 0.1)), Value(0.14), ({ const Value t91035[] = {({ const Value t91036 = leaf4_48116; ({ const Value t91037[] = {Value(function(w6235, "", 1, {R6_48096}, 2))}; invoke(t91036, NM(16), SITE(58697), t91037, uint32_t(1)); }); })}; call(dim15_48099, undefined, t91035, uint32_t(1)); }), Value(0.0)}; invoke(t91033, NM(171), SITE(58698), t91034, uint32_t(5)); }); });
}
} }
(void)({ const Value t91038 = p2_48114; ({ const Value t91039[] = {Value(0.0), Value(0.0), Value(L5_48102), Value(0.82), ({ const Value t91040[] = {({ const Value t91041 = leaf4_48116; ({ const Value t91042[] = {Value(function(w6236, "", 1, {}, 2))}; invoke(t91041, NM(16), SITE(58699), t91042, uint32_t(1)); }); })}; call(dim15_48099, undefined, t91040, uint32_t(1)); }), Value(0.0)}; invoke(t91038, NM(61), SITE(58700), t91039, uint32_t(6)); }); });
{ double n3_48126 = 0.0;
for (; (n3_48126 < (L5_48102 * 12.0)); (n3_48126 = (n3_48126 + 1.0))) {
(void)({ const Value t91044 = p2_48114; ({ const Value t91045[] = {Value((num(call(R6_48096, undefined, nullptr, uint32_t(0))) * L5_48102)), Value((0.1 + (num(call(R6_48096, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R6_48096, undefined, nullptr, uint32_t(0)))))), ({ const Value t91046[] = {({ const Value t91047 = leaf4_48116; ({ const Value t91048[] = {Value(function(w6237, "", 1, {R6_48096}, 2))}; invoke(t91047, NM(16), SITE(58701), t91048, uint32_t(1)); }); })}; call(dim15_48099, undefined, t91046, uint32_t(1)); }), Value(0.0)}; invoke(t91044, NM(171), SITE(58702), t91045, uint32_t(5)); }); });
} }
if (sn_48103) {
{ double a2_48128 = 0.0;
for (; (a2_48128 < L5_48102); (void)(a2_48128 = (a2_48128 + 0.16))) {
(void)({ const Value t91050 = p2_48114; ({ const Value t91051[] = {Value(a2_48128), Value((0.86 + (0.05 * std::sin((a2_48128 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t91052[] = {TX(4381)}; call(dim15_48099, undefined, t91052, uint32_t(1)); }), Value(0.0)}; invoke(t91050, NM(472), SITE(58703), t91051, uint32_t(6)); }); });
} }
}
return undefined;
}
// still11 180531
Value f6277(Value x_48245, Value V5_48246, Value P15_48247, Value s2_48248, Value shop2_48249) { Globals& G = *now_; 
if (truthy(get(P15_48247, NM(143), SITE(58918)))) {
return f6232(x_48245, V5_48246, P15_48247, s2_48248);
}
const Value t91539 = V5_48246; needObject(t91539); Value k_48250 = get(t91539, NM(152), SITE(58919)); Value X_48251 = get(t91539, NM(481), SITE(58920)); Value g_48252 = get(t91539, NM(8), SITE(58921)); Value w_48253 = get(t91539, NM(4), SITE(58922)); Value h4_48254 = get(t91539, NM(140), SITE(58923)); Value B14_48255 = get(V5_48246, NM(456), SITE(58924)); Value p_48256 = ({ const Value t91540[] = {x_48245, k_48250}; construct(G.Pen2_2429, t91540, uint32_t(2)); }); Value R6_48257 = ({ const Value t91541[] = {Value(41.0)}; call(G.rng5_6196, undefined, t91541, uint32_t(1)); }); Value H7_48258 = get(P15_48247, NM(552), SITE(58925)); double top3_48259 = (num(B14_48255) - (G.HIGH10_6198 * num(k_48250))); double y02_48260 = Jmax(0.0, top3_48259);
Value G23_48261 = undefined;
(void)({ const Value t91542 = TX(4499); set(x_48245, NM(27), t91542, SITE(58926)); t91542; });
(void)({ const Value t91543 = x_48245; ({ const Value t91544[] = {Value(0.0), Value(y02_48260), w_48253, Value((num(B14_48255) - y02_48260))}; invoke(t91543, NM(46), SITE(58927), t91544, uint32_t(4)); }); });
double bh_48262 = (0.2 * num(k_48250)); double bw_48263 = (0.4 * num(k_48250));
{ double r4_48267 = 0.0;
for (; ({ double t91546 = (r4_48267 * bh_48262); (t91546 < (num(B14_48255) - y02_48260)); }); (r4_48267 = (r4_48267 + 1.0))) {
{ double q2_48268 = (-1.0);
for (; ({ double t91548 = (q2_48268 * bw_48263); less(Value(t91548), add(w_48253, Value(bw_48263)), 0); }); (q2_48268 = (q2_48268 + 1.0))) {
{
double a2_48269 = ({ double t91549 = (q2_48268 * bw_48263); (t91549 + (truthy(double(i32(r4_48267) & i32(1.0))) ? (bw_48263 / 2.0) : 0.0)); }); double b_48270 = (num(B14_48255) - ((r4_48267 + 1.0) * bh_48262)); Value u_48271 = call(R6_48257, undefined, nullptr, uint32_t(0)); bool hi_48272 = ((((r4_48267 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t91550 = (r4_48267 * 7.0); (t91550 + (q2_48268 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t91551 = (hi_48272 ? glue({TX(470), Value(double(i32((128.0 + (num(u_48271) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((125.0 + (num(u_48271) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((118.0 + (num(u_48271) * 14.0))) | i32(0.0))), TX(22)}) : glue({TX(470), Value(double(i32((184.0 + (num(u_48271) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((182.0 + (num(u_48271) * 13.0))) | i32(0.0))), TX(1), Value(double(i32((170.0 + (num(u_48271) * 14.0))) | i32(0.0))), TX(22)})); set(x_48245, NM(27), t91551, SITE(58928)); t91551; });
(void)({ const Value t91552 = x_48245; ({ const Value t91553[] = {Value((a2_48269 + 0.6)), Value((b_48270 + 0.6)), Value((bw_48263 - 1.2)), Value((bh_48262 - 1.2))}; invoke(t91552, NM(46), SITE(58929), t91553, uint32_t(4)); }); });
}
} }
} }
(void)(G23_48261 = ({ const Value t91554 = x_48245; ({ const Value t91555[] = {Value(0.0), Value(y02_48260), Value(0.0), B14_48255}; invoke(t91554, NM(301), SITE(58930), t91555, uint32_t(4)); }); }));
(void)({ const Value t91556 = G23_48261; ({ const Value t91557[] = {Value(0.0), TX(4500)}; invoke(t91556, NM(45), SITE(58931), t91557, uint32_t(2)); }); });
(void)({ const Value t91558 = G23_48261; ({ const Value t91559[] = {Value(0.35), TX(4501)}; invoke(t91558, NM(45), SITE(58932), t91559, uint32_t(2)); }); });
(void)({ const Value t91560 = G23_48261; ({ const Value t91561[] = {Value(0.8), TX(4502)}; invoke(t91560, NM(45), SITE(58933), t91561, uint32_t(2)); }); });
(void)({ const Value t91562 = G23_48261; ({ const Value t91563[] = {Value(1.0), TX(1789)}; invoke(t91562, NM(45), SITE(58934), t91563, uint32_t(2)); }); });
(void)({ const Value t91564 = G23_48261; set(x_48245, NM(27), t91564, SITE(58935)); t91564; });
(void)({ const Value t91565 = x_48245; ({ const Value t91566[] = {Value(0.0), Value(y02_48260), w_48253, Value((num(B14_48255) - y02_48260))}; invoke(t91565, NM(46), SITE(58936), t91566, uint32_t(4)); }); });
if (!truthy(({ const Value t91567[] = {H7_48258, TX(4503)}; call(G.has9_6206, undefined, t91567, uint32_t(2)); }))) {
{
(void)(G23_48261 = ({ const Value t91568 = x_48245; ({ const Value t91569[] = {({ const Value t91570[] = {get(P15_48247, NM(133), SITE(58937))}; call(X_48251, undefined, t91570, uint32_t(1)); }), Value((num(B14_48255) - (2.1 * num(k_48250)))), Value((0.1 * num(k_48250))), ({ const Value t91571[] = {get(P15_48247, NM(133), SITE(58938))}; call(X_48251, undefined, t91571, uint32_t(1)); }), Value((num(B14_48255) - (1.6 * num(k_48250)))), Value((4.2 * num(k_48250)))}; invoke(t91568, NM(44), SITE(58939), t91569, uint32_t(6)); }); }));
(void)({ const Value t91572 = G23_48261; ({ const Value t91573[] = {Value(0.0), TX(4504)}; invoke(t91572, NM(45), SITE(58940), t91573, uint32_t(2)); }); });
(void)({ const Value t91574 = G23_48261; ({ const Value t91575[] = {Value(1.0), TX(4505)}; invoke(t91574, NM(45), SITE(58941), t91575, uint32_t(2)); }); });
(void)({ const Value t91576 = G23_48261; set(x_48245, NM(27), t91576, SITE(58942)); t91576; });
(void)({ const Value t91577 = x_48245; ({ const Value t91578[] = {Value(0.0), Value(y02_48260), w_48253, Value((num(B14_48255) - y02_48260))}; invoke(t91577, NM(46), SITE(58943), t91578, uint32_t(4)); }); });
}
}
if ((top3_48259 > 0.0)) {
{
(void)({ const Value t91579 = TX(4506); set(x_48245, NM(27), t91579, SITE(58944)); t91579; });
(void)({ const Value t91580 = x_48245; ({ const Value t91581[] = {Value(0.0), Value(0.0), w_48253, Value(top3_48259)}; invoke(t91580, NM(46), SITE(58945), t91581, uint32_t(4)); }); });
(void)({ const Value t91582 = p_48256; ({ const Value t91583[] = {Value(0.0), Value(top3_48259), Value(function(w6278, "", 1, {w_48253, k_48250, Value(top3_48259), X_48251, P15_48247}, 2))}; invoke(t91582, NM(81), SITE(58946), t91583, uint32_t(3)); }); });
(void)({ const Value t91584 = p_48256; ({ const Value t91585[] = {({ const Value t91586[] = {get(P15_48247, NM(186), SITE(58947))}; call(X_48251, undefined, t91586, uint32_t(1)); }), Value((top3_48259 + (0.02 * num(k_48250)))), Value(function(w6279, "", 1, {Value(top3_48259), k_48250, s2_48248}, 2))}; invoke(t91584, NM(81), SITE(58948), t91585, uint32_t(3)); }); });
}
}
(void)({ const Value t91587 = p_48256; ({ const Value t91588[] = {Value(0.0), Value(top3_48259), Value(function(w6283, "", 1, {w_48253, k_48250, X_48251, P15_48247}, 2))}; invoke(t91587, NM(81), SITE(58949), t91588, uint32_t(3)); }); });
(void)(G23_48261 = ({ const Value t91589 = x_48245; ({ const Value t91590[] = {Value(0.0), B14_48255, Value(0.0), g_48252}; invoke(t91589, NM(301), SITE(58950), t91590, uint32_t(4)); }); }));
(void)({ const Value t91591 = G23_48261; ({ const Value t91592[] = {Value(0.0), TX(4507)}; invoke(t91591, NM(45), SITE(58951), t91592, uint32_t(2)); }); });
(void)({ const Value t91593 = G23_48261; ({ const Value t91594[] = {Value(1.0), TX(4508)}; invoke(t91593, NM(45), SITE(58952), t91594, uint32_t(2)); }); });
(void)({ const Value t91595 = G23_48261; set(x_48245, NM(27), t91595, SITE(58953)); t91595; });
(void)({ const Value t91596 = x_48245; ({ const Value t91597[] = {Value(0.0), B14_48255, w_48253, Value((num(g_48252) - num(B14_48255)))}; invoke(t91596, NM(46), SITE(58954), t91597, uint32_t(4)); }); });
(void)({ const Value t91598 = TX(4509); set(x_48245, NM(289), t91598, SITE(58955)); t91598; });
(void)({ const double t91599 = Jmax(1.0, (0.008 * num(k_48250))); set(x_48245, NM(290), Value(t91599), SITE(58956)); t91599; });
(void)({ const Value t91600 = x_48245; invoke(t91600, NM(119), SITE(58957), nullptr, uint32_t(0)); });
(void)({ const Value t91601 = x_48245; ({ const Value t91602[] = {({ const Value t91603[] = {Value((num(get(P15_48247, NM(186), SITE(58958))) - 0.5))}; call(X_48251, undefined, t91603, uint32_t(1)); }), B14_48255}; invoke(t91601, NM(326), SITE(58959), t91602, uint32_t(2)); }); });
(void)({ const Value t91604 = x_48245; ({ const Value t91605[] = {({ const Value t91606[] = {Value((num(get(P15_48247, NM(186), SITE(58960))) - 0.42))}; call(X_48251, undefined, t91606, uint32_t(1)); }), add(B14_48255, Value((0.12 * num(k_48250))))}; invoke(t91604, NM(276), SITE(58961), t91605, uint32_t(2)); }); });
(void)({ const Value t91607 = x_48245; ({ const Value t91608[] = {({ const Value t91609[] = {Value((num(get(P15_48247, NM(186), SITE(58962))) - 0.6))}; call(X_48251, undefined, t91609, uint32_t(1)); }), add(B14_48255, Value((0.24 * num(k_48250))))}; invoke(t91607, NM(276), SITE(58963), t91608, uint32_t(2)); }); });
(void)({ const Value t91610 = x_48245; ({ const Value t91611[] = {({ const Value t91612[] = {Value((num(get(P15_48247, NM(186), SITE(58964))) - 0.5))}; call(X_48251, undefined, t91612, uint32_t(1)); }), g_48252}; invoke(t91610, NM(276), SITE(58965), t91611, uint32_t(2)); }); });
(void)({ const Value t91613 = x_48245; ({ const Value t91614[] = {({ const Value t91615[] = {Value((num(get(P15_48247, NM(186), SITE(58966))) - 0.6))}; call(X_48251, undefined, t91615, uint32_t(1)); }), add(B14_48255, Value((0.24 * num(k_48250))))}; invoke(t91613, NM(326), SITE(58967), t91614, uint32_t(2)); }); });
(void)({ const Value t91616 = x_48245; ({ const Value t91617[] = {({ const Value t91618[] = {Value((num(get(P15_48247, NM(186), SITE(58968))) - 0.95))}; call(X_48251, undefined, t91618, uint32_t(1)); }), add(B14_48255, Value((0.33 * num(k_48250))))}; invoke(t91616, NM(276), SITE(58969), t91617, uint32_t(2)); }); });
(void)({ const Value t91619 = x_48245; invoke(t91619, NM(291), SITE(58970), nullptr, uint32_t(0)); });
(void)({ const Value t91620 = p_48256; ({ const Value t91621[] = {({ const Value t91622[] = {Value((num(get(P15_48247, NM(186), SITE(58971))) - 0.72))}; call(X_48251, undefined, t91622, uint32_t(1)); }), Value((num(g_48252) - (0.12 * num(k_48250)))), Value(function(w6284, "", 1, {}, 2))}; invoke(t91620, NM(81), SITE(58972), t91621, uint32_t(3)); }); });
(void)({ const Value t91623 = TX(4510); set(x_48245, NM(27), t91623, SITE(58973)); t91623; });
for (Walk t91624(listed({listed({add(get(P15_48247, NM(186), SITE(58974)), Value(0.8)), Value(0.2)}), listed({add(get(P15_48247, NM(186), SITE(58975)), Value(1.05)), Value(0.1)}), listed({add(get(P15_48247, NM(117), SITE(58976)), Value(0.2)), Value(0.12)})})); t91624.next();) { const Value t91625 = listOf(t91624.now()); Value a2_48292 = element(t91625, 0.0); Value r4_48293 = element(t91625, 1.0);
{
(void)({ const Value t91626 = x_48245; invoke(t91626, NM(119), SITE(58977), nullptr, uint32_t(0)); });
(void)({ const Value t91627 = x_48245; ({ const Value t91628[] = {({ const Value t91629[] = {a2_48292}; call(X_48251, undefined, t91629, uint32_t(1)); }), Value((num(g_48252) - (0.15 * num(k_48250)))), Value((num(r4_48293) * num(k_48250))), Value((0.035 * num(k_48250))), Value(0.0), Value(0.0), G.TAU75_6188}; invoke(t91627, NM(324), SITE(58978), t91628, uint32_t(7)); }); });
(void)({ const Value t91630 = x_48245; invoke(t91630, NM(204), SITE(58979), nullptr, uint32_t(0)); });
}
}
if (less(get(H7_48258, NM(260), SITE(58980)), Value(40.0), 1)) {
{
(void)({ const Value t91631 = TX(4511); set(x_48245, NM(27), t91631, SITE(58981)); t91631; });
(void)({ const Value t91632 = x_48245; invoke(t91632, NM(119), SITE(58982), nullptr, uint32_t(0)); });
(void)({ const Value t91633 = x_48245; ({ const Value t91634[] = {({ const Value t91635[] = {add(get(P15_48247, NM(186), SITE(58983)), Value(0.9))}; call(X_48251, undefined, t91635, uint32_t(1)); }), Value((num(g_48252) - (0.16 * num(k_48250)))), Value((0.16 * num(k_48250))), Value((0.04 * num(k_48250))), Value(0.1), Value(0.0), G.TAU75_6188}; invoke(t91633, NM(324), SITE(58984), t91634, uint32_t(7)); }); });
(void)({ const Value t91636 = x_48245; invoke(t91636, NM(204), SITE(58985), nullptr, uint32_t(0)); });
}
}
(void)(G23_48261 = ({ const Value t91637 = x_48245; ({ const Value t91638[] = {Value(0.0), g_48252, Value(0.0), h4_48254}; invoke(t91637, NM(301), SITE(58986), t91638, uint32_t(4)); }); }));
(void)({ const Value t91639 = G23_48261; ({ const Value t91640[] = {Value(0.0), TX(4512)}; invoke(t91639, NM(45), SITE(58987), t91640, uint32_t(2)); }); });
(void)({ const Value t91641 = G23_48261; ({ const Value t91642[] = {Value(1.0), TX(4513)}; invoke(t91641, NM(45), SITE(58988), t91642, uint32_t(2)); }); });
(void)({ const Value t91643 = G23_48261; set(x_48245, NM(27), t91643, SITE(58989)); t91643; });
(void)({ const Value t91644 = x_48245; ({ const Value t91645[] = {Value(0.0), g_48252, w_48253, Value((0.12 * num(k_48250)))}; invoke(t91644, NM(46), SITE(58990), t91645, uint32_t(4)); }); });
(void)(G23_48261 = ({ const Value t91646 = x_48245; ({ const Value t91647[] = {Value(0.0), g_48252, Value(0.0), h4_48254}; invoke(t91646, NM(301), SITE(58991), t91647, uint32_t(4)); }); }));
(void)({ const Value t91648 = G23_48261; ({ const Value t91649[] = {Value(0.0), TX(4514)}; invoke(t91648, NM(45), SITE(58992), t91649, uint32_t(2)); }); });
(void)({ const Value t91650 = G23_48261; ({ const Value t91651[] = {Value(1.0), TX(4515)}; invoke(t91650, NM(45), SITE(58993), t91651, uint32_t(2)); }); });
(void)({ const Value t91652 = G23_48261; set(x_48245, NM(27), t91652, SITE(58994)); t91652; });
(void)({ const Value t91653 = x_48245; ({ const Value t91654[] = {Value(0.0), add(g_48252, Value((0.12 * num(k_48250)))), w_48253, h4_48254}; invoke(t91653, NM(46), SITE(58995), t91654, uint32_t(4)); }); });
{ double n3_48294 = double(i32(((num(w_48253) * (num(h4_48254) - num(g_48252))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t91656 = n3_48294; n3_48294 = (t91656 - 1.0); t91656; })); ) {
{
(void)({ const Value t91658 = ({ Value t91657 = listed({TX(4516), TX(4172)}); element(t91657, double(i32(n3_48294) & i32(1.0))); }); set(x_48245, NM(27), t91658, SITE(58996)); t91658; });
(void)({ const Value t91659 = x_48245; ({ const Value t91660[] = {Value((num(call(R6_48257, undefined, nullptr, uint32_t(0))) * num(w_48253))), ({ Value t91662 = add(g_48252, Value((0.13 * num(k_48250)))); add(t91662, Value(({ Value t91661 = call(R6_48257, undefined, nullptr, uint32_t(0)); (num(t91661) * (num(h4_48254) - num(g_48252))); }))); }), Value((1.0 + (num(call(R6_48257, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R6_48257, undefined, nullptr, uint32_t(0)))}; invoke(t91659, NM(46), SITE(58997), t91660, uint32_t(4)); }); });
}
} }
(void)({ const Value t91663 = TX(4517); set(x_48245, NM(27), t91663, SITE(58998)); t91663; });
(void)({ const Value t91664 = x_48245; ({ const Value t91665[] = {Value(0.0), g_48252, w_48253, Value(1.0)}; invoke(t91664, NM(46), SITE(58999), t91665, uint32_t(4)); }); });
(void)({ const Value t91666 = p_48256; ({ const Value t91667[] = {({ const Value t91668[] = {Value((num(get(P15_48247, NM(186), SITE(59000))) - 1.5))}; call(X_48251, undefined, t91668, uint32_t(1)); }), add(g_48252, Value((0.3 * num(k_48250)))), Value(function(w6285, "", 1, {}, 2))}; invoke(t91666, NM(81), SITE(59001), t91667, uint32_t(3)); }); });
(void)({ const Value t91669 = p_48256; ({ const Value t91670[] = {({ const Value t91671[] = {add(get(P15_48247, NM(61), SITE(59002)), Value(0.6))}; call(X_48251, undefined, t91671, uint32_t(1)); }), add(g_48252, Value((0.32 * num(k_48250)))), Value(function(w6286, "", 1, {}, 2))}; invoke(t91669, NM(81), SITE(59003), t91670, uint32_t(3)); }); });
Value sh4_48266 = Value(function(w6289, "sh4", 1, {}, 2));
(void)f6288(TX(4096), Value(function(w6290, "", 1, {}, 2)), p_48256, X_48251, B14_48255, k_48250, P15_48247);
(void)f6288(TX(4097), Value(function(w6291, "", 1, {s2_48248}, 2)), p_48256, X_48251, B14_48255, k_48250, P15_48247);
(void)f6288(TX(567), sh4_48266, p_48256, X_48251, B14_48255, k_48250, P15_48247);
(void)({ const Value t91674 = ({ const Value t91672 = get(H7_48258, NM(1485), SITE(59004)); ({ const Value t91673[] = {Value((-2.0))}; invoke(t91672, NM(74), SITE(59005), t91673, uint32_t(1)); }); }); ({ const Value t91675[] = {Value(function(w6293, "", 2, {p_48256, X_48251, B14_48255, k_48250, P15_48247}, 2))}; invoke(t91674, NM(21), SITE(59006), t91675, uint32_t(1)); }); });
{ Box* n3_48308 = box(Value(0.0));
for (bool t91676 = false;; t91676 = true) { if (t91676) { n3_48308 = box(n3_48308->v); (n3_48308->v = Value((num(n3_48308->v) + 1.0)));
 } if (!less(n3_48308->v, Value(5.0), 0)) break;
(void)({ Value t91677 = add(TX(1078), n3_48308->v); f6288(t91677, Value(function(w6294, "", 1, {H7_48258, Value(reinterpret_cast<uint64_t>(n3_48308), 0)}, 2)), p_48256, X_48251, B14_48255, k_48250, P15_48247); });
} }
if (!truthy(get(H7_48258, NM(2294), SITE(59007)))) {
(void)({ const Value t91678 = p_48256; ({ const Value t91679[] = {({ const Value t91680[] = {add(get(get(get(P15_48247, NM(81), SITE(59008)), NM(1090), SITE(59009)), NM(7), SITE(59010)), Value(1.18))}; call(X_48251, undefined, t91680, uint32_t(1)); }), Value((num(B14_48255) - (1.93 * num(k_48250)))), Value(function(w6296, "", 1, {}, 2))}; invoke(t91678, NM(81), SITE(59011), t91679, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H7_48258, NM(1485), SITE(59012)), SITE(59013)))) {
(void)({ const Value t91681 = p_48256; ({ const Value t91682[] = {({ const Value t91683[] = {add(get(get(get(P15_48247, NM(81), SITE(59014)), NM(1090), SITE(59015)), NM(7), SITE(59016)), Value(0.16))}; call(X_48251, undefined, t91683, uint32_t(1)); }), Value((num(B14_48255) - (1.93 * num(k_48250)))), Value(function(w6297, "", 1, {}, 2))}; invoke(t91681, NM(81), SITE(59017), t91682, uint32_t(3)); }); });
}
(void)f6288(TX(4105), sh4_48266, p_48256, X_48251, B14_48255, k_48250, P15_48247);
(void)f6288(TX(528), Value(function(w6298, "", 1, {}, 2)), p_48256, X_48251, B14_48255, k_48250, P15_48247);
(void)f6288(TX(2775), Value(function(w6299, "", 1, {}, 2)), p_48256, X_48251, B14_48255, k_48250, P15_48247);
(void)f6288(TX(4255), Value(function(w6300, "", 1, {}, 2)), p_48256, X_48251, B14_48255, k_48250, P15_48247);
(void)f6288(TX(4491), Value(function(w6302, "", 1, {H7_48258}, 2)), p_48256, X_48251, B14_48255, k_48250, P15_48247);
(void)f6288(TX(3025), Value(function(w6303, "", 1, {H7_48258}, 2)), p_48256, X_48251, B14_48255, k_48250, P15_48247);
(void)f6288(TX(3360), Value(function(w6304, "", 1, {}, 2)), p_48256, X_48251, B14_48255, k_48250, P15_48247);
(void)f6288(TX(1372), Value(function(w6305, "", 1, {H7_48258}, 2)), p_48256, X_48251, B14_48255, k_48250, P15_48247);
(void)f6288(TX(2021), Value(function(w6306, "", 1, {H7_48258}, 2)), p_48256, X_48251, B14_48255, k_48250, P15_48247);
(void)f6288(TX(4489), Value(function(w6307, "", 1, {}, 2)), p_48256, X_48251, B14_48255, k_48250, P15_48247);
(void)f6288(TX(4091), G.vice_2459, p_48256, X_48251, B14_48255, k_48250, P15_48247);
(void)f6288(TX(4490), Value(function(w6308, "", 1, {H7_48258}, 2)), p_48256, X_48251, B14_48255, k_48250, P15_48247);
(void)f6288(TX(4493), Value(function(w6320, "", 1, {}, 2)), p_48256, X_48251, B14_48255, k_48250, P15_48247);
(void)f6288(TX(53), Value(function(w6321, "", 1, {s2_48248, H7_48258}, 2)), p_48256, X_48251, B14_48255, k_48250, P15_48247);
(void)f6288(TX(71), Value(function(w6324, "", 1, {s2_48248}, 2)), p_48256, X_48251, B14_48255, k_48250, P15_48247);
(void)f6288(TX(1582), Value(function(w6327, "", 1, {}, 2)), p_48256, X_48251, B14_48255, k_48250, P15_48247);
(void)f6288(TX(4210), G.chest2_6212, p_48256, X_48251, B14_48255, k_48250, P15_48247);
if (truthy(f6287(TX(4090), P15_48247))) {
(void)f6288(TX(4090), Value(function(w6329, "", 1, {}, 2)), p_48256, X_48251, B14_48255, k_48250, P15_48247);
}
if (truthy(({ const Value t91684[] = {H7_48258, TX(2345)}; call(G.has9_6206, undefined, t91684, uint32_t(2)); }))) {
(void)({ const Value t91685 = p_48256; ({ const Value t91686[] = {({ const Value t91687[] = {Value((num(get(P15_48247, NM(117), SITE(59018))) - 0.02))}; call(X_48251, undefined, t91687, uint32_t(1)); }), B14_48255, Value(function(w6330, "", 1, {}, 2))}; invoke(t91685, NM(81), SITE(59019), t91686, uint32_t(3)); }); });
} else {
(void)({ const Value t91688 = p_48256; ({ const Value t91689[] = {({ const Value t91690[] = {add(get(P15_48247, NM(117), SITE(59020)), Value(0.02))}; call(X_48251, undefined, t91690, uint32_t(1)); }), Value((num(B14_48255) - (1.18 * num(k_48250)))), Value(function(w6332, "", 1, {}, 2))}; invoke(t91688, NM(81), SITE(59021), t91689, uint32_t(3)); }); });
}
return undefined;
}
Value w6277(const Call& c) { (void)c;  return Value(f6277(c[0], c[1], c[2], c[3], c[4])); }
// function 180731
Value w6305(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48258 = c.fn->held_()[0];  Value p2_48325 = c[0]; 
return ({ const Value t91871[] = {p2_48325, made(SHAPE(369), {Value((truthy(get(get(H7_48258, NM(38), SITE(59114)), NM(2454), SITE(59115))) ? 2.0 : (truthy(get(get(H7_48258, NM(38), SITE(59112)), NM(2459), SITE(59113))) ? 1.0 : 0.0)))})}; call(G.overall_6219, undefined, t91871, uint32_t(2)); });
}
// view 181950
Value w6401(const Call& c) { (void)c;   const Value c1_48569 = c.fn->held_()[0]; const Value c3_48571 = c.fn->held_()[1]; const Value P15_48562 = c.fn->held_()[2]; const Value c22_48570 = c.fn->held_()[3]; const double hx7_48574 = num(c.fn->held_()[4]); const double hy2_48575 = num(c.fn->held_()[5]); const Value d_48561 = c.fn->held_()[6]; const Value G23_48563 = c.fn->held_()[7];  Value t_48576 = c[0]; 
return ((less(t_48576, c1_48569, 0) || less(t_48576, c3_48571, 1)) ? listed({add(get(P15_48562, NM(186), SITE(59503)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_48576, c22_48570, 0) ? listed({Value(hx7_48574), Value((hy2_48575 + 0.12)), Value(9.0)}) : (equal(get(d_48561, NM(152), SITE(59506)), TX(2748)) ? listed({add(get(G23_48563, NM(186), SITE(59504)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G23_48563, NM(186), SITE(59505)), Value(1.3), Value(5.0)}))));
}
// function 182110
Value w6434(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48684 = c.fn->held_()[0];  Value q2_48691 = c[0]; 
return ({ const Value t92771[] = {t_48684, q2_48691, add(q2_48691, Value(0.35))}; call(G.on7_6243, undefined, t92771, uint32_t(3)); });
}
// function 182158
Value w6459(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48757 = c.fn->held_()[0];  Value p2_48763 = c[0]; 
return ({ const Value t92858[] = {p2_48763, made(SHAPE(1071), {Value(1.0), t_48757, Value(1.0)})}; call(G.hung_2505, undefined, t92858, uint32_t(2)); });
}
// at 182269
Value w6501(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48868 = c.fn->held_()[0]; const Value X_48870 = c.fn->held_()[1];  Value t_48878 = c[0]; 
bool second4_48879 = less(t_48878, Value(6.8), 1); double s2_48880 = (num(t_48878) - 6.8); Value L5_48881 = Value(array()); Value wheels2_48882 = Value(array());
for (Walk t93069(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t93069.next();) { const Value t93070 = listOf(t93069.now()); Value n3_48886 = element(t93070, 0.0); Value a2_48887 = element(t93070, 1.0);
{
const Value t93071 = listOf(f6499(n3_48886, a2_48887, t_48878, X_48870, P15_48868)); Value x_48888 = element(t93071, 0.0); Value u_48889 = element(t93071, 1.0);
if ((less(u_48889, Value(0.0), 2) || less(u_48889, Value(1.0), 3))) {
continue;
}
Value who3_48890 = ({ Value t93072 = listed({TX(3637), TX(4735), TX(4730), TX(4645)}); element(t93072, Jmod(num(n3_48886), 4.0)); });
(void)({ const Value t93073 = L5_48881; ({ const Value t93074[] = {made(SHAPE(1088), {who3_48890, add(TX(76), n3_48886), add(x_48888, Value(0.55)), Value((-1.0)), TX(4736), Value((num(add(x_48888, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(1048), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_48878})}; invoke(t93073, NM(2), SITE(59849), t93074, uint32_t(1)); }); });
(void)({ const Value t93075 = wheels2_48882; ({ const Value t93076[] = {listed({x_48888, n3_48886})}; invoke(t93075, NM(2), SITE(59850), t93076, uint32_t(1)); }); });
}
}
Value lx2_48883 = (second4_48879 ? ({ Value t93080 = ({ const Value t93077[] = {add(get(P15_48868, NM(526), SITE(59851)), Value(2.6)), add(X_48870, Value(3.6)), ({ const Value t93078[] = {Value(s2_48880), Value(0.0), Value(2.2)}; call(G.S37_6242, undefined, t93078, uint32_t(3)); })}; call(G.mix24_6237, undefined, t93077, uint32_t(3)); }); add(t93080, Value((num(({ const Value t93079[] = {Value(s2_48880), Value(4.2), Value(6.4)}; call(G.S37_6242, undefined, t93079, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_48884 = (second4_48879 ? ({ const Value t93081[] = {Value(s2_48880), Value(2.2), Value(4.0)}; call(G.S37_6242, undefined, t93081, uint32_t(3)); }) : Value(0.0)); Value sit2_48885 = made(SHAPE(1089), {TX(4730), TX(4729), Value((num(get(P15_48868, NM(186), SITE(59852))) - 2.62)), Value(1.0), ((Jmod(num(t_48878), 7.0) < 4.0) ? TX(1324) : TX(1467)), Value(Jmod(num(t_48878), 7.0)), TX(1078), TX(4471), Value(0.1), TX(4737)});
if ((Jmod(num(t_48878), 7.0) < 4.0)) {
{
(void)({ const Value t93082 = made(SHAPE(1090), {listed({Value(0.1), Value(0.14)})}); set(sit2_48885, NM(892), t93082, SITE(59853)); t93082; });
(void)({ const Value t93083 = TX(636); set(sit2_48885, NM(84), t93083, SITE(59854)); t93083; });
}
}
return made(SHAPE(1091), {Value(1.0), ({ Arr* t93084 = array(3); t93084->push(sit2_48885); spread(t93084, L5_48881); spread(t93084, (second4_48879 ? listed({made(SHAPE(1083), {TX(3052), add(lx2_48883, Value(1.25)), Value((-1.0)), TX(2387), t_48878, Value(0.72), Value(1.0), TX(4731)})}) : listed({made(SHAPE(1079), {TX(3052), add(X_48870, Value(2.55)), Value((-1.0)), TX(635), t_48878})}))); Value{t93084}; }), listed({Value(function(w6502, "", 1, {X_48870, Value(second4_48879), Value(s2_48880), t_48878}, 2))}), made(SHAPE(8), {up6_48884}), listed({Value(function(w6504, "", 1, {P15_48868}, 2))}), listed({Value(function(w6505, "", 1, {Value(second4_48879), lx2_48883, t_48878, up6_48884, Value(s2_48880), P15_48868, wheels2_48882}, 2))})});
}
// function 182651
Value w6568(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49177 = c.fn->held_()[0]; const Value old3_49179 = c.fn->held_()[1]; const double fl_49176 = num(c.fn->held_()[2]); const double R6_49173 = num(c.fn->held_()[3]); const Value ox_49181 = c.fn->held_()[4]; const Value oy_49182 = c.fn->held_()[5]; const Value mx_49174 = c.fn->held_()[6]; const Value hx7_49171 = c.fn->held_()[7]; const Value put7_49180 = c.fn->held_()[8]; const Value hy2_49172 = c.fn->held_()[9]; const Value w_49169 = c.fn->held_()[10]; const Value G23_49167 = c.fn->held_()[11]; const Value n3_49168 = c.fn->held_()[12]; const Value c2_49166 = c.fn->held_()[13];  Value p_49184 = c[0]; 
if (less(t_49177, Value(1.4), 3)) {
{
if (less(old3_49179, Value(0.9), 1)) {
(void)({ const Value t93669 = p_49184; ({ const Value t93670[] = {Value(fl_49176), Value(0.0), Value(function(w6569, "", 1, {Value(R6_49173)}, 2))}; invoke(t93669, NM(638), SITE(60222), t93670, uint32_t(3)); }); });
}
(void)({ const Value t93671 = p_49184; ({ const Value t93672[] = {ox_49181, (less(old3_49179, Value(0.97), 1) ? Value(0.02) : oy_49182), Value(function(w6570, "", 1, {Value(R6_49173)}, 2)), Value(0.0), Value(1.0), Value((less(old3_49179, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t93671, NM(638), SITE(60223), t93672, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t93673[] = {t_49177, Value(2.05), Value(2.7)}; call(G.on9_6301, undefined, t93673, uint32_t(3)); }))) {
(void)({ const Value t93674 = p_49184; ({ const Value t93675[] = {({ const Value t93676[] = {Value((num(mx_49174) - 0.32)), hx7_49171, put7_49180}; call(G.mix26_6296, undefined, t93676, uint32_t(3)); }), ({ const Value t93677[] = {Value(0.5), hy2_49172, put7_49180}; call(G.mix26_6296, undefined, t93677, uint32_t(3)); }), Value(function(w6571, "", 1, {Value(R6_49173)}, 2))}; invoke(t93674, NM(638), SITE(60224), t93675, uint32_t(3)); }); });
}
(void)({ const Value t93678 = p_49184; ({ const Value t93679[] = {Value(((num(hx7_49171) - num(get(w_49169, NM(61), SITE(60225)))) - 1.02)), Value(0.0), Value(function(w6572, "", 1, {w_49169, G23_49167, n3_49168, c2_49166}, 2))}; invoke(t93678, NM(638), SITE(60226), t93679, uint32_t(3)); }); });
if (less(t_49177, Value(4.4), 1)) {
(void)({ const Value t93680 = p_49184; ({ const Value t93681[] = {hx7_49171, hy2_49172, Value((R6_49173 * 0.7)), Value(((-1.0) + (num(t_49177) * 9.0))), Value((1.0 + (num(t_49177) * 9.0))), TX(4809), Value(0.02)}; invoke(t93680, NM(275), SITE(60227), t93681, uint32_t(7)); }); });
}
return undefined;
}
// bottle 182806
Value f6615(Value c2_49330) { Globals& G = *now_; 
const Value t93912 = c2_49330; needObject(t93912); Value G23_49331 = get(t93912, NM(678), SITE(60346)); Value x02_49332 = add(element(get(G23_49331, NM(1083), SITE(60347)), 0.0), Value(0.12)); double sx_49333 = ({ Value t93913 = add(element(get(G23_49331, NM(1083), SITE(60348)), 0.0), Value(0.78)); Jmin(num(t93913), (num(element(get(G23_49331, NM(1083), SITE(60349)), 1.0)) - 0.28)); }); Value y_49334 = add(get(G23_49331, NM(813), SITE(60350)), Value(0.1));
return made(SHAPE(1005), {TX(4818), listed({Value(sx_49333), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_49330, NM(425), SITE(60351)), TX(4818)})}), ({ Arr* t93914 = array(4); t93914->push(listed({Value(0.06), TX(1584)})); t93914->push(listed({Value(1.36), TX(4247), Value((-7.0))})); spread(t93914, ({ const Value t93915[] = {({ const Value t93916[] = {Value(1.62), Value(3.2)}; call(G.backs2_6078, undefined, t93916, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93915, uint32_t(2)); })); t93914->push(listed({Value(3.83), TX(1523)})); Value{t93914}; }), Value(function(w6616, "at", 1, {x02_49332, Value(sx_49333), y_49334, c2_49330}, 0))});
}
// function 182963
Value w6648(const Call& c) { (void)c;     Value l_49468 = c[0]; 
return Value(!equal(element(l_49468, 1.0), TX(3155)));
}
// function 185516
Value w6714(const Call& c) { (void)c;   const Value q2_49778 = c.fn->held_()[0];  Value o2_49782 = c[0]; 
return Value(({ Value t94760 = get(o2_49782, NM(80), SITE(60956)); equal(t94760, get(q2_49778, NM(80), SITE(60957))); }));
}
// function 185523
Value w6718(const Call& c) { (void)c;     Value q2_49787 = c[0]; 
return get(q2_49787, NM(174), SITE(60965));
}
// start2 185555
Value f6719(Value c2_49788, Value d_49789) { Globals& G = *now_; 
Value a2_49790 = f6647(TX(3020), ({ Obj* t94765 = object(8); copyInto(t94765, c2_49788); t94765->put(NM(425), ({ const Value t94766[] = {get(d_49789, NM(647), SITE(60966))}; call(G.HOST_6373, undefined, t94766, uint32_t(1)); })); t94765->put(NM(647), get(d_49789, NM(647), SITE(60967))); t94765->put(NM(1232), get(d_49789, NM(1232), SITE(60968))); t94765->put(NM(2432), get(d_49789, NM(2432), SITE(60969))); t94765->put(NM(2433), get(d_49789, NM(2433), SITE(60970))); t94765->put(NM(295), Value(1.0)); t94765->put(NM(1520), get(d_49789, NM(1520), SITE(60971))); Value{t94765}; })); Value said2_49791 = Value(object());
return ({ Obj* t94767 = object(4); copyInto(t94767, a2_49790); t94767->put(NM(1520), get(d_49789, NM(1520), SITE(60972))); t94767->put(NM(210), ({ const Value t94770 = ({ const Value t94768 = get(a2_49790, NM(210), SITE(60973)); ({ const Value t94769[] = {Value(function(w6720, "", 1, {said2_49791, d_49789}, 2))}; invoke(t94768, NM(16), SITE(60974), t94769, uint32_t(1)); }); }); ({ const Value t94771[] = {Value(function(w6722, "", 1, {d_49789}, 2))}; invoke(t94770, NM(70), SITE(60975), t94771, uint32_t(1)); }); })); t94767->put(NM(1159), Value((num(get(a2_49790, NM(85), SITE(60976))) - 0.05))); Value{t94767}; });
}
// function 185654
Value w6752(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49901 = c.fn->held_()[0]; const Value t_49911 = c.fn->held_()[1];  Value p_49918 = c[0]; 
Value x02_49920 = add(element(get(P15_49901, NM(688), SITE(61055)), 0.0), Value(0.1)); Value x12_49921 = get(P15_49901, NM(2343), SITE(61056));
for (Walk t94896(listed({listed({x02_49920, add(get(P15_49901, NM(186), SITE(61057)), Value(0.3))}), listed({add(get(P15_49901, NM(186), SITE(61058)), Value(0.3)), x12_49921})})); t94896.next();) { const Value t94897 = listOf(t94896.now()); Value f3_49923 = element(t94897, 0.0); Value g_49924 = element(t94897, 1.0);
{
Value q2_49925 = null;
{ double n3_49926 = 0.0;
for (; (n3_49926 <= 14.0); (n3_49926 = (n3_49926 + 1.0))) {
{
Value s2_49927 = listed({({ const Value t94899[] = {f3_49923, g_49924, Value((n3_49926 / 14.0))}; call(G.mix30_6409, undefined, t94899, uint32_t(3)); }), Value(f6753((n3_49926 / 14.0)))});
if (truthy(q2_49925)) {
(void)({ const Value t94900 = p_49918; ({ const Value t94901[] = {listed({q2_49925, s2_49927}), TX(661), Value(0.012)}; invoke(t94900, NM(117), SITE(61059), t94901, uint32_t(3)); }); });
}
(void)(q2_49925 = s2_49927);
if (truthy(Jmod(n3_49926, 2.0))) {
{
(void)({ const Value t94902 = p_49918; ({ const Value t94903[] = {element(s2_49927, 0.0), Value((num(element(s2_49927, 1.0)) - 0.05)), Value(0.035), ({ Value t94904 = listed({TX(4912), TX(4913), TX(4914), TX(4915)}); element(t94904, Jmod(double(i32(n3_49926) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t94902, NM(171), SITE(61060), t94903, uint32_t(5)); }); });
(void)({ const Value t94905 = p_49918; ({ const Value t94906[] = {element(s2_49927, 0.0), Value((num(element(s2_49927, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t94907 = (num(t_49911) * 3.0); (t94907 + n3_49926); })))))}; invoke(t94905, NM(470), SITE(61061), t94906, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// function 185734
Value w6761(const Call& c) { (void)c;   const Value c2_49946 = c.fn->held_()[0];  Value q2_49949 = c[0]; 
return Value(({ Value t95009 = get(q2_49949, NM(80), SITE(61163)); equal(t95009, ({ Value t95007; t95007 = ({ const Value t95008 = c2_49946; if (t95008.none()) goto L95006; get(t95008, NM(80), SITE(61164)); }); L95006: t95007; })); }));
}
// live 191409
Value w6800(const Call& c) { Globals& G = *now_; (void)c;   const double go4_50132 = num(c.fn->held_()[0]);  Value p_50136 = c[0]; Value t_50137 = c[1]; Value q2_50138 = c[2]; 
if ((go4_50132 > 1.0)) {
{
Value away3_50142 = ({ const Value t95437 = q2_50138; ({ const Value t95438[] = {TX(2744)}; invoke(t95437, NM(2055), SITE(61484), t95438, uint32_t(1)); }); }); double x_50143 = (4.6 + (less(away3_50142, Value(0.0), 0) ? 0.0 : (2.4 * num(({ const Value t95439[] = {away3_50142, Value(0.0), Value(7.0)}; call(G.st5_6524, undefined, t95439, uint32_t(3)); })))));
if (less(away3_50142, Value(0.0), 0)) {
(void)({ const Value t95440[] = {p_50136, made(SHAPE(1201), {Value(59.0), Value(0.0)}), Value(x_50143), Value(1.0), listed({listed({Value(1.17), TX(2652), made(SHAPE(1202), {t_50137, TX(2387)})})}), made(SHAPE(637), {Value(1.0)})}; call(G.inside12_6650, undefined, t95440, uint32_t(6)); });
} else {
{
(void)({ const Value t95441[] = {p_50136, made(SHAPE(1201), {Value(59.0), Value(0.0)}), Value(x_50143), Value(1.0), made(SHAPE(1203), {Value((x_50143 * 3.0)), Value(1.0)})}; call(G.auto_6581, undefined, t95441, uint32_t(5)); });
(void)({ const Value t95442 = q2_50138; ({ const Value t95443[] = {p_50136, t_50137, TX(2652), Value(3.35), made(SHAPE(1196), {TX(4998), Value(1.0)})}; invoke(t95442, NM(2205), SITE(61485), t95443, uint32_t(5)); }); });
}
}
(void)({ const Value t95444[] = {p_50136, Value(x_50143), t_50137}; call(G.chalk_6658, undefined, t95444, uint32_t(3)); });
(void)({ const Value t95445 = q2_50138; ({ const Value t95446[] = {p_50136, t_50137, TX(3493), Value(1.0), made(SHAPE(1196), {TX(1385), Value(1.0)})}; invoke(t95445, NM(2205), SITE(61486), t95446, uint32_t(5)); }); });
(void)({ const Value t95447 = q2_50138; ({ const Value t95448[] = {p_50136, t_50137, TX(3052), Value(2.0), made(SHAPE(1196), {TX(1400), Value(1.0)})}; invoke(t95447, NM(2205), SITE(61487), t95448, uint32_t(5)); }); });
if (equal(get(q2_50138, NM(1137), SITE(61488)), TX(5042))) {
(void)({ const Value t95449[] = {p_50136, t_50137, Value(2.4), Value(0.1), Value(9.0), Value(0.8), Value(0.4), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.5)}; call(G.smoke5_6584, undefined, t95449, uint32_t(11)); });
}
return undefined;
}
}
double u_50139 = (truthy(go4_50132) ? Jmin(1.0, (Jmax(0.0, (num(t_50137) - 1.0)) / 2.6)) : 0.0); double a2_50140 = (3.6 + ((9.0 * u_50139) * u_50139)); double z_50141 = (truthy(({ const double t95450 = go4_50132; !truthy(t95450) ? Value(t95450) : Value(less(t_50137, Value(0.4), 1)); })) ? 1.0 : 0.0);
if (truthy(({ const double t95451 = z_50141; !truthy(t95451) ? Value(t95451) : Value((u_50139 < 1.0)); }))) {
(void)({ const Value t95452[] = {p_50136, t_50137, Value((Jmin(a2_50140, 6.0) - 1.6)), Value(0.12), Value(12.0), Value(1.2), Value(0.5), listed({Value(226.0), Value(220.0), Value(216.0)}), Value((0.4 * (1.0 - u_50139))), Value((-0.9)), Value(0.7)}; call(G.smoke5_6584, undefined, t95452, uint32_t(11)); });
}
if ((a2_50140 < 11.0)) {
{
(void)({ const Value t95453[] = {p_50136, made(SHAPE(1201), {Value(59.0), Value(0.0)}), Value(a2_50140), Value(1.0), (truthy(({ const double t95456 = go4_50132; truthy(t95456) ? Value(t95456) : ({ const Value t95454 = get(q2_50138, NM(504), SITE(61489)); ({ const Value t95455[] = {TX(3438)}; invoke(t95454, NM(84), SITE(61490), t95455, uint32_t(1)); }); }); })) ? listed({listed({Value(1.17), TX(2652), made(SHAPE(1204), {t_50137, TX(2387), Value(1.0)})})}) : Value(array())), made(SHAPE(1205), {Value((a2_50140 * 3.0)), Value(1.0), Value((truthy(go4_50132) ? (0.03 * num(({ const Value t95457[] = {t_50137, Value(0.9), Value(1.2)}; call(G.st5_6524, undefined, t95457, uint32_t(3)); }))) : 0.0))})}; call(G.inside12_6650, undefined, t95453, uint32_t(6)); });
if ((!truthy(go4_50132) || less(t_50137, Value(1.0), 0))) {
(void)({ const Value t95458[] = {p_50136, Value(a2_50140), t_50137}; call(G.chalk_6658, undefined, t95458, uint32_t(3)); });
}
if (truthy(({ const Value t95459 = get(q2_50138, NM(504), SITE(61491)); ({ const Value t95460[] = {TX(3438)}; invoke(t95459, NM(84), SITE(61492), t95460, uint32_t(1)); }); }))) {
{
(void)({ const Value t95461[] = {p_50136, t_50137, Value((a2_50140 - 2.4)), Value(0.16), Value(7.0), Value(0.7), Value(0.3), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.4)}; call(G.smoke5_6584, undefined, t95461, uint32_t(11)); });
(void)({ const Value t95462 = p_50136; ({ const Value t95463[] = {Value((a2_50140 + 2.5)), Value(0.62), Value(1.2), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t95462, NM(470), SITE(61493), t95463, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const double t95464 = go4_50132; !truthy(t95464) ? Value(t95464) : Value((u_50139 >= 1.0)); }))) {
(void)({ const Value t95465 = p_50136; ({ const Value t95466[] = {Value(7.1), Value(0.72), Value(0.02), TX(5043), Value(0.0)}; invoke(t95465, NM(171), SITE(61494), t95466, uint32_t(5)); }); });
}
(void)({ const Value t95467 = q2_50138; ({ const Value t95468[] = {p_50136, t_50137, TX(3052), Value(1.35), made(SHAPE(1196), {(truthy(go4_50132) ? TX(1400) : TX(1379)), Value(1.0)})}; invoke(t95467, NM(2205), SITE(61495), t95468, uint32_t(5)); }); });
(void)({ const Value t95469 = q2_50138; ({ const Value t95470[] = {p_50136, t_50137, TX(3493), Value((truthy(go4_50132) ? 2.1 : 0.6)), made(SHAPE(1196), {(truthy(go4_50132) ? TX(1385) : TX(637)), Value(1.0)})}; invoke(t95469, NM(2205), SITE(61496), t95470, uint32_t(5)); }); });
if ((!truthy(go4_50132) && !truthy(({ const Value t95471 = get(q2_50138, NM(504), SITE(61497)); ({ const Value t95472[] = {TX(3438)}; invoke(t95471, NM(84), SITE(61498), t95472, uint32_t(1)); }); })))) {
(void)({ const Value t95473 = q2_50138; ({ const Value t95474[] = {p_50136, t_50137, TX(2652), Value(6.3), made(SHAPE(1206), {Value((-1.0)), TX(637), Value(1.0)})}; invoke(t95473, NM(2205), SITE(61499), t95474, uint32_t(5)); }); });
}
return undefined;
}
// fix 150
Value w6969(const Call& c) { (void)c;     Value v_50629 = c[0]; Value d_50630 = c[1]; 
Value s2_50631 = ({ const Value t98056 = v_50629; ({ const Value t98057[] = {d_50630}; invoke(t98056, NM(437), SITE(64328), t98057, uint32_t(1)); }); });
return (truthy(({ const Value t98060 = regex(TX(5376), ""); ({ const Value t98061[] = {s2_50631}; invoke(t98060, NM(72), SITE(64330), t98061, uint32_t(1)); }); })) ? ({ const Value t98058 = s2_50631; ({ const Value t98059[] = {Value(1.0)}; invoke(t98058, NM(74), SITE(64329), t98059, uint32_t(1)); }); }) : s2_50631);
}
// footing 797
Value w7049(const Call& c) { Globals& G = *now_; (void)c;     Value x_50885 = c[0]; Value t_50886 = c[1]; Value l_50887 = c[2]; Value e_50888 = c[3]; Value y_50889 = c[4]; Value says_50890 = c[5]; Value L5_50891 = c[6]; Value sign4_50892 = c[7]; Value over25_50893 = c[8]; Value us_50894 = c[9]; Value bare6_50895 = c[10]; Value t98795 = c[11]; if (t98795.undef()) t98795 = Value(19.0); Value fz_50896 = t98795; 
Value grey2_50897 = G.NAME_98;
(void)({ const Value t98796 = TX(5441); set(x_50885, NM(37), t98796, SITE(65059)); t98796; });
(void)({ const double t98797 = 5.0; set(x_50885, NM(25), Value(t98797), SITE(65060)); t98797; });
Box* X_50898 = box(l_50887);
if (!truthy(get(says_50890, NM(38), SITE(65061)))) {
{
(void)({ Value t98799 = (equal(get(t_50886, NM(38), SITE(65064)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50886, NM(38), SITE(65063))) ? TX(18) : get(t_50886, NM(38), SITE(65062)))); Value t98800 = add(X_50898->v, Value(9.0)); Value t98801 = ({ const Value t98798[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98798, uint32_t(2)); }); f4(x_50885, t98799, t98800, y_50889, t98801, (truthy(get(t_50886, NM(2608), SITE(65066))) ? get(G.C_30, NM(32), SITE(65065)) : grey2_50897), TX(11)); });
(void)(X_50898->v = add(X_50898->v, Value(30.0)));
}
}
if (!truthy(get(says_50890, NM(1119), SITE(65067)))) {
{
(void)({ const Value t98803 = ({ const Value t98802[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98802, uint32_t(2)); }); set(x_50885, NM(26), t98803, SITE(65068)); t98803; });
Value n3_50899 = get(({ const Value t98804 = x_50885; ({ const Value t98805[] = {TX(5442)}; invoke(t98804, NM(28), SITE(65069), t98805, uint32_t(1)); }); }), NM(29), SITE(65070));
(void)({ double t98809 = Jround(({ double t98807 = std::fabs(num(({ const Value t98806 = get(t_50886, NM(1992), SITE(65071)); truthy(t98806) ? t98806 : Value(0.0); }))); (t98807 * num(get(G.U_21, NM(152), SITE(65072)))); })); Value t98810 = add(X_50898->v, n3_50899); Value t98811 = ({ const Value t98808[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98808, uint32_t(2)); }); f4(x_50885, Value(t98809), t98810, y_50889, t98811, (truthy(over25_50893) ? get(G.C_30, NM(32), SITE(65073)) : get(G.C_30, NM(39), SITE(65074))), undefined); });
(void)({ const Value t98812[] = {x_50885, get(G.U_21, NM(126), SITE(65075)), add(add(X_50898->v, n3_50899), Value(4.0)), y_50889, Value(12.0), grey2_50897}; call(G.label_60, undefined, t98812, uint32_t(6)); });
(void)(X_50898->v = ({ Value t98813 = X_50898->v; add(t98813, add(n3_50899, Value(42.0))); }));
}
}
if (!truthy(bare6_50895)) {
{
if (truthy(sign4_50892)) {
{
(void)({ const Value t98814[] = {x_50885, add(X_50898->v, Value(15.0)), Value((num(y_50889) - 11.0)), Value(15.0), sign4_50892, us_50894, over25_50893}; call(G.roundel_103, undefined, t98814, uint32_t(7)); });
(void)(X_50898->v = add(X_50898->v, Value(42.0)));
}
}
if (truthy(({ const Value t98817 = ({ const Value t98816 = ({ const Value t98815 = get(G.HUD_71, NM(2304), SITE(65076)); !truthy(t98815) ? t98815 : Value(!truthy(get(G.HUD_71, NM(147), SITE(65077)))); }); !truthy(t98816) ? t98816 : Value(!truthy(get(G.EYE_113, NM(654), SITE(65078)))); }); !truthy(t98817) ? t98817 : Value(less(lengthOf(L5_50891, SITE(65079)), Value(2.0), 1)); }))) {
(void)({ const Value t98819 = ({ const Value t98818[] = {element(L5_50891, 2.0), t_50886}; call(G.swap_85, undefined, t98818, uint32_t(2)); }); put(L5_50891, Value(2.0), t98819); t98819; });
}
Value W9_50900 = ({ const Value t98820 = L5_50891; ({ const Value t98821[] = {Value(function(w7050, "", 1, {x_50885, fz_50896}, 2))}; invoke(t98820, NM(16), SITE(65080), t98821, uint32_t(1)); }); });
while ((less(lengthOf(W9_50900, SITE(65081)), Value(1.0), 1) && ({ Value t98822 = f7051(W9_50900); less(t98822, Value((num(e_50888) - num(X_50898->v))), 1); }))) {
{
(void)({ const Value t98823 = W9_50900; invoke(t98823, NM(79), SITE(65082), nullptr, uint32_t(0)); });
(void)({ const Value t98824 = L5_50891; invoke(t98824, NM(79), SITE(65083), nullptr, uint32_t(0)); });
}
}
double gap3_50902 = (less(lengthOf(W9_50900, SITE(65086)), Value(1.0), 1) ? Jmin(30.0, ({ double t98828 = ({ double t98827 = (num(e_50888) - num(X_50898->v)); (t98827 - num(({ const Value t98825 = W9_50900; ({ const Value t98826[] = {Value(function(w7053, "", 2, {}, 2)), Value(0.0)}; invoke(t98825, NM(132), SITE(65084), t98826, uint32_t(2)); }); }))); }); (t98828 / (num(lengthOf(W9_50900, SITE(65085))) - 1.0)); })) : 0.0);
(void)({ const Value t98829 = L5_50891; ({ const Value t98830[] = {Value(function(w7054, "", 2, {x_50885, Value(reinterpret_cast<uint64_t>(X_50898), 0), y_50889, fz_50896, grey2_50897, W9_50900, Value(gap3_50902)}, 2))}; invoke(t98829, NM(21), SITE(65087), t98830, uint32_t(1)); }); });
}
}
(void)({ const Value t98831 = TX(496); set(x_50885, NM(37), t98831, SITE(65088)); t98831; });
(void)({ const double t98832 = 0.0; set(x_50885, NM(25), Value(t98832), SITE(65089)); t98832; });
return undefined;
}
// sort2 967
Value w7083(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_51019 = c[0]; 
return ({ const Value t99079 = l_51019; ({ const Value t99080[] = {Value(function(w7084, "", 2, {self}, 2))}; invoke(t99079, NM(78), SITE(65260), t99080, uint32_t(1)); }); });
}
// bodyOf 3727
Value w7350(const Call& c) { Globals& G = *now_; (void)c;     Value i_52751 = c[0]; 
return (truthy(({ const bool t103234 = less(i_52751, Value((-10.0)), 0); !t103234 ? Value(t103234) : element(G.ROWS_126, i_52751); })) ? element(element(G.ROWS_126, i_52751), 0.0) : i_52751);
}
// bowl 4707
Value w7399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53046 = c[0]; Value py2_53047 = c[1]; Value r4_53048 = c[2]; Value c0_53049 = c[3]; Value c1_53050 = c[4]; 
Value g_53051 = ({ const Value t103682 = get(self, NM(7), SITE(68297)); ({ const Value t103683[] = {px3_53046, Value((num(py2_53047) - (num(r4_53048) * 0.3))), Value((num(r4_53048) * 0.1)), px3_53046, py2_53047, r4_53048}; invoke(t103682, NM(44), SITE(68298), t103683, uint32_t(6)); }); });
(void)({ const Value t103684 = g_53051; ({ const Value t103685[] = {Value(0.0), c0_53049}; invoke(t103684, NM(45), SITE(68299), t103685, uint32_t(2)); }); });
(void)({ const Value t103686 = g_53051; ({ const Value t103687[] = {Value(1.0), c1_53050}; invoke(t103686, NM(45), SITE(68300), t103687, uint32_t(2)); }); });
(void)({ const Value t103688 = self; ({ const Value t103689[] = {px3_53046, py2_53047, r4_53048, g_53051}; invoke(t103688, NM(349), SITE(68301), t103689, uint32_t(4)); }); });
return undefined;
}
// wood 4995
Value w7441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53288 = c[0]; Value t_53289 = c[1]; Value w_53290 = c[2]; Value h4_53291 = c[3]; 
(void)({ const Value t104127 = get(self, NM(7), SITE(68592)); invoke(t104127, NM(119), SITE(68593), nullptr, uint32_t(0)); });
(void)({ const Value t104128 = get(self, NM(7), SITE(68594)); ({ const Value t104129[] = {l_53288, t_53289, w_53290, h4_53291}; invoke(t104128, NM(120), SITE(68595), t104129, uint32_t(4)); }); });
return undefined;
}
// oilP 5004
Value w7444(const Call& c) { (void)c;     Value t_53292 = c[0]; 
return Value((num(({ const Value t104130 = get(t_53292, NM(2711), SITE(68596)); truthy(t104130) ? t104130 : Value(0.0); })) / 8.0));
}
// back 5806
Value w7509(const Call& c) { Globals& G = *now_; (void)c;     Value p_53610 = c[0]; Value S44_53611 = c[1]; 
Value x_53612 = get(p_53610, NM(7), SITE(69380));
(void)({ const Value t105372 = TX(5614); set(x_53612, NM(27), t105372, SITE(69381)); t105372; });
(void)({ const Value t105373 = TX(6416); set(x_53612, NM(289), t105373, SITE(69382)); t105373; });
(void)({ const double t105374 = 1.6; set(x_53612, NM(290), Value(t105374), SITE(69383)); t105374; });
for (Walk t105375(listed({Value(1.0), Value(0.0)})); t105375.next();) { Value w_53613 = t105375.now();
{
(void)({ const Value t105376 = x_53612; invoke(t105376, NM(119), SITE(69384), nullptr, uint32_t(0)); });
for (Walk t105377(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t105377.next();) { const Value t105378 = listOf(t105377.now()); Value a2_53614 = element(t105378, 0.0); Value b_53615 = element(t105378, 1.0);
{
(void)({ const Value t105379 = x_53612; ({ const Value t105380[] = {Value(((num(a2_53614) * 78.0) + 20.0)), Value((num(b_53615) * 78.0))}; invoke(t105379, NM(326), SITE(69385), t105380, uint32_t(2)); }); });
(void)({ const Value t105381 = x_53612; ({ const Value t105382[] = {Value((num(a2_53614) * 78.0)), Value((num(b_53615) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU2_135)}; invoke(t105381, NM(275), SITE(69386), t105382, uint32_t(5)); }); });
}
}
if (truthy(w_53613)) { (void)({ const Value t105383 = x_53612; invoke(t105383, NM(291), SITE(69387), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t105384 = x_53612; invoke(t105384, NM(204), SITE(69388), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t105385 = p_53610; ({ const Value t105386[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(5614)}; invoke(t105385, NM(349), SITE(69389), t105386, uint32_t(4)); }); });
(void)({ const Value t105387 = p_53610; ({ const Value t105388[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(6416)}; invoke(t105387, NM(48), SITE(69390), t105388, uint32_t(5)); }); });
(void)({ const Value t105389 = p_53610; ({ const Value t105390[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(5614)}; invoke(t105389, NM(120), SITE(69391), t105390, uint32_t(5)); }); });
for (Walk t105391(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t105391.next();) { const Value t105392 = listOf(t105391.now()); Value a2_53616 = element(t105392, 0.0); Value b_53617 = element(t105392, 1.0);
(void)({ const Value t105393 = p_53610; ({ const Value t105394[] = {Value((num(a2_53616) * 80.0)), Value((num(b_53617) * 80.0)), Value(7.5), Value((((num(a2_53616) * num(b_53617)) * 0.9) + 0.2))}; invoke(t105393, NM(2759), SITE(69392), t105394, uint32_t(4)); }); });
}
(void)({ const Value t105395 = p_53610; ({ const Value t105396[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(5604)}; invoke(t105395, NM(349), SITE(69393), t105396, uint32_t(4)); }); });
(void)({ const Value t105397 = p_53610; ({ const Value t105398[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(5518)}; invoke(t105397, NM(48), SITE(69394), t105398, uint32_t(5)); }); });
(void)({ const Value t105399 = p_53610; ({ const Value t105400[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(6417), TX(6336)}; invoke(t105399, NM(930), SITE(69395), t105400, uint32_t(5)); }); });
(void)({ const Value t105401 = p_53610; ({ const Value t105402[] = {S44_53611, Value(75.0), made(SHAPE(1365), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(6418), TX(6418), TX(6419)}), Value((truthy(get(S44_53611, NM(683), SITE(69396))) ? 800.0 : 0.0))})}; invoke(t105401, NM(2748), SITE(69397), t105402, uint32_t(3)); }); });
(void)({ const Value t105403 = p_53610; ({ const Value t105404[] = {S44_53611, Value(43.0), Value(18.5), TX(6418), made(SHAPE(1366), {G.RAF_161, Value((truthy(get(S44_53611, NM(683), SITE(69398))) ? 500.0 : 0.0))})}; invoke(t105403, NM(2749), SITE(69399), t105404, uint32_t(5)); }); });
(void)({ const Value t105405 = p_53610; ({ const Value t105406[] = {TX(6404), Value(0.0), Value((-28.0)), Value(9.6), TX(6418), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105405, NM(39), SITE(69400), t105406, uint32_t(6)); }); });
(void)({ const Value t105407 = p_53610; ({ const Value t105408[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4857), TX(449)}; invoke(t105407, NM(488), SITE(69401), t105408, uint32_t(7)); }); });
return undefined;
}
// arc 6887
Value w7620(const Call& c) { (void)c;     Value p_54118 = c[0]; Value S44_54119 = c[1]; Value col_54120 = c[2]; 
{ double i_54121 = 0.0;
for (; (i_54121 < 48.0); (i_54121 = (i_54121 + 1.0))) {
{
Value c2_54122 = ({ const Value t106934[] = {Value(({ double t106935 = ((i_54121 + 0.5) / 48.0); (t106935 * num(get(S44_54119, NM(130), SITE(70410)))); }))}; call(col_54120, undefined, t106934, uint32_t(1)); });
if (truthy(c2_54122)) {
(void)({ const Value t106936 = p_54118; ({ const Value t106937[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_54122, add(({ const Value t106938 = p_54118; ({ const Value t106939[] = {S44_54119, Value(({ double t106940 = (i_54121 / 48.0); (t106940 * num(get(S44_54119, NM(130), SITE(70411)))); }))}; invoke(t106938, NM(1510), SITE(70412), t106939, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t106941 = p_54118; ({ const Value t106942[] = {S44_54119, Value(({ double t106943 = ((i_54121 + 1.0) / 48.0); (t106943 * num(get(S44_54119, NM(130), SITE(70413)))); }))}; invoke(t106941, NM(1510), SITE(70414), t106942, uint32_t(2)); }); })) - 0.009))}; invoke(t106936, NM(48), SITE(70415), t106937, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// mid6 7006
double f7634(double half7_54190, Value edge8_54181, Value sl_54170, Value w_54166, Value sr_54171) { 
return (truthy(edge8_54181) ? (half7_54190 + 2.0) : ({ double t107103 = ((num(add(sl_54170, w_54166)) - num(sr_54171)) / 2.0); (t107103 + (truthy(({ const Value t107102 = sl_54170; !truthy(t107102) ? t107102 : Value(!truthy(sr_54171)); })) ? 4.0 : 0.0)); }));
}
// function 7310
Value w7654(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_54347 = c.fn->held_()[0]; const Value at19_54353 = c.fn->held_()[1]; const double y_54351 = num(c.fn->held_()[2]); const double w_54349 = num(c.fn->held_()[3]);  const Value t107532 = listOf(c[0]); Value name_54354 = element(t107532, 0.0); Value v_54355 = element(t107532, 1.0); Value i_54356 = c[1]; 
if (less(v_54355, Value(99.5), 0)) {
(void)({ const Value t107533 = self; ({ const Value t107534[] = {x_54347, name_54354, element(at19_54353, i_54356), Value(y_54351), Value(w_54349), v_54355}; invoke(t107533, NM(785), SITE(71081), t107534, uint32_t(6)); }); });
}
return undefined;
}
// v 7501
Value w7679(const Call& c) { (void)c;     Value t_54471 = c[0]; 
return ({ const Value t107767 = get(t_54471, NM(2544), SITE(71318)); !t107767.none() ? t107767 : Value(20.0); });
}
// on 7852
Value w7718(const Call& c) { Globals& G = *now_; (void)c;     Value p_54632 = c[0]; Value v_54633 = c[1]; Value t_54634 = c[2]; Value c2_54635 = c[3]; Value D11_54636 = c[4]; 

(void)f7719(v_54633, p_54632);
if (truthy(get(D11_54636, NM(459), SITE(71517)))) {
return undefined;
}
double q2_54639 = ({ Value t108009 = get(v_54633, NM(0), SITE(71518)); (num(t108009) / num(get(v_54633, NM(130), SITE(71519)))); }); double R6_54640 = 9.2;
(void)({ const Value t108010 = p_54632; ({ const Value t108011[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(6753)}; invoke(t108010, NM(48), SITE(71520), t108011, uint32_t(5)); }); });
(void)({ const Value t108012[] = {p_54632, Value(0.0), Value(0.0), Value((R6_54640 - 0.9)), Value(R6_54640), f7721(({ Value t108013 = get(v_54633, NM(24), SITE(71521)); (num(t108013) / num(get(v_54633, NM(130), SITE(71522)))); })), f7721(1.0), TX(5880)}; call(G.wedge_217, undefined, t108012, uint32_t(8)); });
{ double i_54650 = 0.0;
for (; ({ double t108015 = i_54650; (t108015 <= (num(get(v_54633, NM(130), SITE(71523))) / 500.0)); }); (i_54650 = (i_54650 + 1.0))) {
{
Value g2_54651 = f7721(({ double t108016 = (i_54650 * 500.0); (t108016 / num(get(v_54633, NM(130), SITE(71524)))); })); double C8_54652 = std::cos(num(g2_54651)); double s3_54653 = std::sin(num(g2_54651)); bool b_54654 = (Jmod(i_54650, 2.0) == 0.0);
(void)({ const Value t108017 = p_54632; ({ const Value t108018[] = {(({ double t108019 = (i_54650 * 500.0); less(Value(t108019), get(v_54633, NM(24), SITE(71525)), 3); }) ? TX(6734) : TX(6229)), Value((b_54654 ? 0.32 : 0.18)), Value((C8_54652 * R6_54640)), Value((s3_54653 * R6_54640)), Value((C8_54652 * (R6_54640 - (b_54654 ? 1.3 : 0.9)))), Value((s3_54653 * (R6_54640 - (b_54654 ? 1.3 : 0.9))))}; invoke(t108017, NM(49), SITE(71526), t108018, uint32_t(6)); }); });
if (b_54654) {
(void)({ const Value t108020 = p_54632; ({ const Value t108021[] = {Value((i_54650 / 2.0)), Value((C8_54652 * 6.8)), Value((s3_54653 * 6.8)), Value(1.35), (({ double t108022 = (i_54650 * 500.0); less(Value(t108022), get(v_54633, NM(24), SITE(71527)), 3); }) ? TX(6734) : TX(6229)), G.LEAN_203}; invoke(t108020, NM(2681), SITE(71528), t108021, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t108023 = p_54632; ({ const Value t108024[] = {get(v_54633, NM(38), SITE(71529)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t108025 = get(v_54633, NM(0), SITE(71530)); less(t108025, get(v_54633, NM(24), SITE(71531)), 1); }) ? TX(6226) : TX(309)), G.LEAN_203}; invoke(t108023, NM(2681), SITE(71532), t108024, uint32_t(6)); }); });
(void)({ const Value t108026 = p_54632; ({ const Value t108027[] = {get(v_54633, NM(1119), SITE(71533)), Value(0.0), Value(3.2), Value(2.2), TX(309), G.LEAN_203}; invoke(t108026, NM(2681), SITE(71534), t108027, uint32_t(6)); }); });
(void)({ const Value t108028 = p_54632; ({ const Value t108029[] = {get(G.U_21, NM(126), SITE(71535)), Value(0.0), Value(5.7), Value(1.0), TX(1871)}; invoke(t108028, NM(2791), SITE(71536), t108029, uint32_t(5)); }); });
Value g_54641 = f7721(q2_54639); double C7_54642 = std::cos(num(g_54641)); double s2_54643 = std::sin(num(g_54641));
(void)({ const Value t108030 = p_54632; ({ const Value t108031[] = {TX(5655), Value(0.5), Value((C7_54642 * 4.6)), Value((s2_54643 * 4.6)), Value((C7_54642 * 8.9)), Value((s2_54643 * 8.9))}; invoke(t108030, NM(49), SITE(71537), t108031, uint32_t(6)); }); });
return undefined;
}
// function 7993
Value w7725(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_54670 = c.fn->held_()[0];  Value c2_54671 = c[0]; 
return ({ Obj* t108093 = object(5); copyInto(t108093, ({ Value t108094 = G.KIND_205; element(t108094, get(c2_54671, NM(152), SITE(71581))); })); copyInto(t108093, look7_54670); copyInto(t108093, c2_54671); t108093->put(NM(485), Value((-num(get(c2_54671, NM(8), SITE(71582)))))); t108093->put(NM(442), ({ const Value t108095 = get(c2_54671, NM(442), SITE(71583)); truthy(t108095) ? t108095 : listed({Value(0.0), Value(0.0)}); })); Value{t108093}; });
}
// function 8648
Value w7822(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t109188 = self; invoke(t109188, NM(49), SITE(72668), nullptr, uint32_t(0)); });
(void)({ const Value t109189 = self; ({ const Value t109190[] = {Value(true)}; invoke(t109189, NM(2539), SITE(72669), t109190, uint32_t(1)); }); });
return undefined;
}
// function 8849
Value w7852(const Call& c) { (void)c;     Value a2_55169 = c[0]; Value b_55170 = c[1]; 
return Value((num(a2_55169) - num(b_55170)));
}
// metres 9871
Value w7924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_55476 = c[0]; Value k_55477 = c[1]; 
return Value(((num(get(self, NM(124), SITE(73418))) * Jmin(num(w_55476), 640.0)) / num(k_55477)));
}
// function 11316
Value w8080(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56294 = c.fn->held_()[0]; const Value n3_56296 = c.fn->held_()[1]; Box* t_56295 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_56297 = c[0]; Value i_56298 = c[1]; 
Value a2_56299 = element(p_56294, Jmod((num(add(i_56298, n3_56296)) - 1.0), num(n3_56296))); Value b_56300 = element(p_56294, Jmod(num(add(i_56298, Value(1.0))), num(n3_56296)));
(void)(t_56295->v = ({ Value t111574 = t_56295->v; add(t111574, ({ Value t111573 = (truthy(i_56298) ? TX(473) : TX(89)); add(t111573, (truthy(element(q2_56297, 2.0)) ? glue({f8081(a2_56299, q2_56297), TX(90), ({ const Value t111569[] = {element(q2_56297, 0.0)}; call(G.N2_442, undefined, t111569, uint32_t(1)); }), TX(1), ({ const Value t111570[] = {element(q2_56297, 1.0)}; call(G.N2_442, undefined, t111570, uint32_t(1)); }), TX(67), f8081(b_56300, q2_56297), TX(67)}) : glue({({ const Value t111571[] = {element(q2_56297, 0.0)}; call(G.N2_442, undefined, t111571, uint32_t(1)); }), TX(1), ({ const Value t111572[] = {element(q2_56297, 1.0)}; call(G.N2_442, undefined, t111572, uint32_t(1)); }), TX(67)}))); })); }));
return undefined;
}
// back 12346
Value w8163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56541 = c[0]; 
(void)({ const Value t112495[] = {P15_56541, ({ const Value t112496[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx3_445, undefined, t112496, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one_488, undefined, t112495, uint32_t(5)); });
(void)({ const Value t112497 = P15_56541; ({ const Value t112498[] = {({ const Value t112499[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx3_445, undefined, t112499, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t112497, NM(116), SITE(74477), t112498, uint32_t(3)); }); });
(void)({ const Value t112500 = P15_56541; ({ const Value t112501[] = {({ const Value t112502[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx3_445, undefined, t112502, uint32_t(5)); }), Value(0.6), TX(129), Value(0.4)}; invoke(t112500, NM(117), SITE(74478), t112501, uint32_t(4)); }); });
(void)({ const Value t112503 = P15_56541; ({ const Value t112504[] = {({ const Value t112505[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx3_445, undefined, t112505, uint32_t(5)); }), TX(119), Value(0.7)}; invoke(t112503, NM(116), SITE(74479), t112504, uint32_t(3)); }); });
Value L5_56542 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t112506[] = {P15_56541, L5_56542, TX(6994), Value(true), Value(4.0), TX(119)}; call(G.lam_7283, undefined, t112506, uint32_t(6)); });
(void)({ const Value t112507[] = {P15_56541, Value(46.0), Value(74.0), TX(92), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump_7286, undefined, t112507, uint32_t(7)); });
(void)({ const Value t112508[] = {P15_56541, Value(61.0), TX(121)}; call(G.plate_7287, undefined, t112508, uint32_t(3)); });
(void)({ const Value t112509 = P15_56541; ({ const Value t112510[] = {({ const Value t112511[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t112511, uint32_t(5)); }), TX(6947)}; invoke(t112509, NM(129), SITE(74480), t112510, uint32_t(2)); }); });
(void)({ const Value t112512 = P15_56541; ({ const Value t112513[] = {TX(287), ({ const Value t112514[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx3_445, undefined, t112514, uint32_t(5)); })}; invoke(t112512, NM(133), SITE(74481), t112513, uint32_t(2)); }); });
(void)({ const Value t112515[] = {P15_56541, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe_460, undefined, t112515, uint32_t(4)); });
return undefined;
}
// lid 12743
Value w8187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56604 = c[0]; 
(void)({ const Value t112991 = P15_56604; ({ const Value t112992[] = {({ const Value t112993[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx3_445, undefined, t112993, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t112991, NM(116), SITE(74610), t112992, uint32_t(3)); }); });
(void)({ const Value t112994 = P15_56604; ({ const Value t112995[] = {({ const Value t112996[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx3_445, undefined, t112996, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t112994, NM(116), SITE(74611), t112995, uint32_t(3)); }); });
return undefined;
}
// nose 13360
Value w8239(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56705 = c[0]; 
(void)f115(P15_56705, listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}), undefined);
(void)({ Value t113736 = ({ const Value t113735[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_444, undefined, t113735, uint32_t(4)); }); f97(P15_56705, t113736, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t113737 = P15_56705; ({ const Value t113738[] = {TX(143), ({ const Value t113739[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx3_445, undefined, t113739, uint32_t(5)); })}; invoke(t113737, NM(133), SITE(74822), t113738, uint32_t(2)); }); });
(void)({ const Value t113740 = P15_56705; ({ const Value t113741[] = {({ const Value t113742[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx3_445, undefined, t113742, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113740, NM(117), SITE(74823), t113741, uint32_t(4)); }); });
(void)({ const Value t113743[] = {P15_56705, ({ const Value t113744[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx3_445, undefined, t113744, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole_470, undefined, t113743, uint32_t(4)); });
(void)({ const Value t113745[] = {P15_56705, Value(34.0), Value(53.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7286, undefined, t113745, uint32_t(6)); });
(void)({ const Value t113746[] = {P15_56705, Value(44.0)}; call(G.keip_516, undefined, t113746, uint32_t(2)); });
return undefined;
}
// back 13564
Value w8254(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56747 = c[0]; 
(void)({ const Value t113876 = P15_56747; ({ const Value t113877[] = {({ const Value t113878[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx3_445, undefined, t113878, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.12), TX(92), Value(0.1)}), listed({Value(0.3), TX(70), Value(0.04)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(0.9), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t113876, NM(131), SITE(74855), t113877, uint32_t(4)); }); });
(void)f117(P15_56747, 121.0, 122.0, 390.0, made(SHAPE(1420), {listed({Value(30.0), Value(74.0)})}));
{ double y_56748 = 140.0;
for (; (y_56748 < 380.0); (void)(y_56748 = (y_56748 + 22.0))) {
(void)({ const Value t113880 = P15_56747; ({ const Value t113881[] = {glue({TX(7074), Value(y_56748), TX(7075), Value((y_56748 - 3.0))}), Value(1.6), TX(119), Value(0.8)}; invoke(t113880, NM(128), SITE(74856), t113881, uint32_t(4)); }); });
} }
(void)f118(P15_56747, 118.0, undefined);
(void)({ const Value t113882[] = {P15_56747, Value(128.0)}; call(G.sheets_522, undefined, t113882, uint32_t(2)); });
(void)({ const Value t113883[] = {P15_56747, Value(118.0), Value(393.4)}; call(G.tops_524, undefined, t113883, uint32_t(3)); });
(void)({ const Value t113884[] = {P15_56747, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_523, undefined, t113884, uint32_t(4)); });
return undefined;
}
// front 16876
Value w8488(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57410 = c[0]; 
Value B14_57411 = ({ const Value t118096[] = {G.S3_586, TX(7560)}; call(G.hull_578, undefined, t118096, uint32_t(2)); });
(void)({ const Value t118097 = P15_57410; ({ const Value t118098[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t118097, NM(150), SITE(76285), t118098, uint32_t(3)); }); });
(void)({ const Value t118099 = P15_57410; ({ const Value t118100[] = {({ const Value t118101[] = {TX(7561)}; call(G.m_577, undefined, t118101, uint32_t(1)); }), TX(70)}; invoke(t118099, NM(116), SITE(76286), t118100, uint32_t(2)); }); });
(void)({ const Value t118102 = P15_57410; ({ const Value t118103[] = {B14_57411}; invoke(t118102, NM(116), SITE(76287), t118103, uint32_t(1)); }); });
(void)({ const Value t118104[] = {P15_57410, B14_57411, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round3_581, undefined, t118104, uint32_t(6)); });
(void)({ const Value t118105 = P15_57410; ({ const Value t118106[] = {({ const Value t118107[] = {TX(7562)}; call(G.m_577, undefined, t118107, uint32_t(1)); }), TX(70)}; invoke(t118105, NM(116), SITE(76288), t118106, uint32_t(2)); }); });
(void)({ const Value t118108 = P15_57410; ({ const Value t118109[] = {({ const Value t118110[] = {TX(7563)}; call(G.m_577, undefined, t118110, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t118108, NM(127), SITE(76289), t118109, uint32_t(4)); }); });
(void)({ const Value t118111 = P15_57410; ({ const Value t118112[] = {({ const Value t118113[] = {TX(7564)}; call(G.s_576, undefined, t118113, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t118111, NM(117), SITE(76290), t118112, uint32_t(4)); }); });
(void)({ const Value t118114 = P15_57410; ({ const Value t118115[] = {({ const Value t118116[] = {TX(7565)}; call(G.s_576, undefined, t118116, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t118114, NM(128), SITE(76291), t118115, uint32_t(4)); }); });
Value K2_57412 = ({ const Value t118117[] = {TX(7566)}; call(G.m_577, undefined, t118117, uint32_t(1)); });
(void)({ const Value t118118 = P15_57410; ({ const Value t118119[] = {K2_57412, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.4), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t118118, NM(127), SITE(76292), t118119, uint32_t(4)); }); });
(void)({ const Value t118120 = P15_57410; ({ const Value t118121[] = {({ const Value t118122[] = {TX(7567)}; call(G.s_576, undefined, t118122, uint32_t(1)); }), Value(0.45), TX(123), Value(0.85)}; invoke(t118120, NM(117), SITE(76293), t118121, uint32_t(4)); }); });
(void)({ const Value t118123 = P15_57410; ({ const Value t118124[] = {({ const Value t118125[] = {TX(7568)}; call(G.s_576, undefined, t118125, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t118123, NM(135), SITE(76294), t118124, uint32_t(4)); }); });
(void)({ const Value t118126 = P15_57410; ({ const Value t118127[] = {({ const Value t118128[] = {TX(7569)}; call(G.s_576, undefined, t118128, uint32_t(1)); }), Value(0.5), TX(113), Value(0.5)}; invoke(t118126, NM(128), SITE(76295), t118127, uint32_t(4)); }); });
(void)({ const Value t118129 = P15_57410; ({ const Value t118130[] = {({ const Value t118131[] = {TX(7570)}; call(G.s_576, undefined, t118131, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118129, NM(135), SITE(76296), t118130, uint32_t(4)); }); });
(void)({ const Value t118132 = P15_57410; ({ const Value t118133[] = {({ const Value t118134[] = {TX(7571)}; call(G.s_576, undefined, t118134, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t118132, NM(128), SITE(76297), t118133, uint32_t(4)); }); });
Value L5_57413 = ({ const Value t118135[] = {TX(7572)}; call(G.s_576, undefined, t118135, uint32_t(1)); });
(void)({ const Value t118136 = P15_57410; ({ const Value t118137[] = {L5_57413, TX(70)}; invoke(t118136, NM(129), SITE(76298), t118137, uint32_t(2)); }); });
(void)({ const Value t118138 = P15_57410; ({ const Value t118139[] = {({ const Value t118140[] = {TX(7573)}; call(G.s_576, undefined, t118140, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t118138, NM(129), SITE(76299), t118139, uint32_t(2)); }); });
(void)({ const Value t118141 = P15_57410; ({ const Value t118142[] = {({ const Value t118143[] = {TX(7573)}; call(G.s_576, undefined, t118143, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t118141, NM(135), SITE(76300), t118142, uint32_t(4)); }); });
(void)({ const Value t118144 = P15_57410; ({ const Value t118145[] = {TX(117), ({ const Value t118146[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring_579, undefined, t118146, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t118144, NM(133), SITE(76301), t118145, uint32_t(3)); }); });
(void)({ const Value t118147 = P15_57410; ({ const Value t118148[] = {TX(117), ({ const Value t118149[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring_579, undefined, t118149, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t118147, NM(133), SITE(76302), t118148, uint32_t(3)); }); });
(void)({ const Value t118150 = P15_57410; ({ const Value t118151[] = {TX(7020), ({ const Value t118152[] = {TX(7574)}; call(G.s_576, undefined, t118152, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t118150, NM(133), SITE(76303), t118151, uint32_t(3)); }); });
(void)({ const Value t118153 = P15_57410; ({ const Value t118154[] = {TX(7020), ({ const Value t118155[] = {TX(7575)}; call(G.s_576, undefined, t118155, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t118153, NM(133), SITE(76304), t118154, uint32_t(3)); }); });
(void)({ const Value t118156 = P15_57410; ({ const Value t118157[] = {TX(143), ({ const Value t118158[] = {TX(7576)}; call(G.s_576, undefined, t118158, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t118156, NM(133), SITE(76305), t118157, uint32_t(3)); }); });
(void)({ const Value t118159[] = {P15_57410, B14_57411, Value(32.0), Value(44.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t118159, uint32_t(6)); });
(void)({ const Value t118160 = P15_57410; ({ const Value t118161[] = {({ const Value t118162[] = {TX(7577)}; call(G.m_577, undefined, t118162, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t118160, NM(127), SITE(76306), t118161, uint32_t(4)); }); });
(void)({ const Value t118163 = P15_57410; ({ const Value t118164[] = {({ const Value t118165[] = {TX(7578)}; call(G.s_576, undefined, t118165, uint32_t(1)); }), Value(0.3), TX(113), Value(0.45)}; invoke(t118163, NM(117), SITE(76307), t118164, uint32_t(4)); }); });
Value M7_57414 = ({ const Value t118166[] = {TX(7579)}; call(G.m_577, undefined, t118166, uint32_t(1)); });
(void)({ const Value t118167 = P15_57410; ({ const Value t118168[] = {M7_57414, TX(70)}; invoke(t118167, NM(116), SITE(76308), t118168, uint32_t(2)); }); });
(void)({ const Value t118169 = P15_57410; ({ const Value t118170[] = {M7_57414, Value(0.4), TX(123), Value(0.8)}; invoke(t118169, NM(117), SITE(76309), t118170, uint32_t(4)); }); });
(void)({ const Value t118171 = P15_57410; ({ const Value t118172[] = {({ const Value t118173[] = {TX(7580)}; call(G.s_576, undefined, t118173, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t118171, NM(135), SITE(76310), t118172, uint32_t(4)); }); });
{ double r4_57416 = 0.0;
for (; (r4_57416 < 8.0); (r4_57416 = (r4_57416 + 1.0))) {
{ double q2_57417 = 0.0;
for (; (q2_57417 < 12.0); (q2_57417 = (q2_57417 + 1.0))) {
{
double x_57418 = (40.0 + (q2_57417 * 3.8)); double y_57419 = ({ double t118176 = (20.6 + (r4_57416 * 2.2)); (t118176 + (truthy(double(i32(q2_57417) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_57419 < (28.6 - ((x_57418 - 38.0) * 0.47))) || (y_57419 > (29.4 + ((x_57418 - 38.0) * 0.2)))) || (x_57418 > (83.4 - (Jmax(0.0, (y_57419 - 25.0)) * 0.86)))) || (y_57419 < 21.6))) {
continue;
}
(void)({ const Value t118177 = P15_57410; ({ const Value t118178[] = {glue({TX(89), Value((x_57418 - 1.4)), TX(1), Value((y_57419 + 1.1)), TX(69), Value((x_57418 + 1.4)), TX(1), Value((y_57419 + 1.1)), TX(69), Value((x_57418 + 2.4)), TX(1), Value(y_57419), TX(69), Value((x_57418 + 1.4)), TX(1), Value((y_57419 - 1.1)), TX(69), Value((x_57418 - 1.4)), TX(1), Value((y_57419 - 1.1)), TX(69), Value((x_57418 - 2.4)), TX(1), Value(y_57419), TX(91)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t118177, NM(128), SITE(76311), t118178, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t118179 = P15_57410; ({ const Value t118180[] = {({ const Value t118181[] = {TX(7581)}; call(G.m_577, undefined, t118181, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t118179, NM(116), SITE(76312), t118180, uint32_t(2)); }); });
{ double x_57420 = 2.0;
for (; (x_57420 < 32.0); (void)(x_57420 = (x_57420 + 3.0))) {
(void)({ const Value t118183 = P15_57410; ({ const Value t118184[] = {glue({TX(89), Value(x_57420), TX(7582)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t118183, NM(128), SITE(76313), t118184, uint32_t(4)); }); });
} }
(void)({ const Value t118185 = P15_57410; ({ const Value t118186[] = {({ const Value t118187[] = {TX(7583)}; call(G.s_576, undefined, t118187, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t118185, NM(128), SITE(76314), t118186, uint32_t(4)); }); });
{ double y_57421 = 17.0;
for (; (y_57421 < 24.6); (void)(y_57421 = (y_57421 + 2.2))) {
(void)({ const Value t118189 = P15_57410; ({ const Value t118190[] = {glue({TX(89), Value((-(48.0 - ((y_57421 - 14.0) * 1.5)))), TX(1), Value(y_57421), TX(7341), Value((48.0 - ((y_57421 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t118189, NM(117), SITE(76315), t118190, uint32_t(4)); }); });
} }
{ double x_57422 = 3.0;
for (; (x_57422 < 44.0); (void)(x_57422 = (x_57422 + 4.0))) {
(void)({ const Value t118192 = P15_57410; ({ const Value t118193[] = {glue({TX(89), Value(x_57422), TX(7584), Value(Jmin(24.4, (15.6 + ((46.0 - x_57422) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t118192, NM(128), SITE(76316), t118193, uint32_t(4)); }); });
} }
Value F6_57415 = ({ const Value t118194[] = {TX(7585)}; call(G.s_576, undefined, t118194, uint32_t(1)); });
(void)({ const Value t118195 = P15_57410; ({ const Value t118196[] = {F6_57415}; invoke(t118195, NM(129), SITE(76317), t118196, uint32_t(1)); }); });
(void)({ const Value t118197 = P15_57410; ({ const Value t118198[] = {F6_57415, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.35), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t118197, NM(135), SITE(76318), t118198, uint32_t(4)); }); });
(void)({ const Value t118199 = P15_57410; ({ const Value t118200[] = {({ const Value t118201[] = {TX(7586)}; call(G.s_576, undefined, t118201, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t118199, NM(128), SITE(76319), t118200, uint32_t(4)); }); });
(void)({ const Value t118202 = P15_57410; ({ const Value t118203[] = {({ const Value t118204[] = {TX(7587)}; call(G.s_576, undefined, t118204, uint32_t(1)); }), Value(0.35), TX(113), Value(0.5)}; invoke(t118202, NM(128), SITE(76320), t118203, uint32_t(4)); }); });
(void)({ const Value t118205 = P15_57410; ({ const Value t118206[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t118205, NM(136), SITE(76321), t118206, uint32_t(4)); }); });
(void)({ const Value t118207 = P15_57410; ({ const Value t118208[] = {({ const Value t118209[] = {TX(7588)}; call(G.m_577, undefined, t118209, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t118207, NM(116), SITE(76322), t118208, uint32_t(2)); }); });
(void)({ const Value t118210 = P15_57410; ({ const Value t118211[] = {({ const Value t118212[] = {TX(7589)}; call(G.s_576, undefined, t118212, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t118210, NM(117), SITE(76323), t118211, uint32_t(4)); }); });
return undefined;
}
// draw 17242
Value w8500(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57521 = c[0]; 
Value T6_57522 = ({ const Value t118894[] = {TX(7736)}; call(G.m_577, undefined, t118894, uint32_t(1)); }); Value c2_57523 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t118895 = P15_57521; ({ const Value t118896[] = {T6_57522, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t118895, NM(117), SITE(76550), t118896, uint32_t(4)); }); });
(void)({ const Value t118897 = P15_57521; ({ const Value t118898[] = {T6_57522, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t118897, NM(117), SITE(76551), t118898, uint32_t(4)); }); });
for (Walk t118899(listed({Value((-1.0)), Value(1.0)})); t118899.next();) { Value k_57524 = t118899.now();
(void)({ const Value t118900 = P15_57521; ({ const Value t118901[] = {glue({TX(89), Value((num(k_57524) * 18.1)), TX(7737), Value((num(k_57524) * 21.0)), TX(7738)}), Value(0.3), TX(70), Value(0.7)}; invoke(t118900, NM(117), SITE(76552), t118901, uint32_t(4)); }); });
}
for (Walk t118902(listed({Value((-1.0)), Value(1.0)})); t118902.next();) { Value k_57525 = t118902.now();
{

(void)({ const Value t118903 = P15_57521; ({ const Value t118904[] = {f8501(TX(7739), k_57525), c2_57523}; invoke(t118903, NM(116), SITE(76553), t118904, uint32_t(2)); }); });
(void)({ const Value t118905 = P15_57521; ({ const Value t118906[] = {f8501(TX(7739), k_57525), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t118905, NM(127), SITE(76554), t118906, uint32_t(4)); }); });
(void)({ const Value t118907 = P15_57521; ({ const Value t118908[] = {f8501(TX(7740), k_57525), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t118907, NM(116), SITE(76555), t118908, uint32_t(2)); }); });
(void)({ const Value t118909 = P15_57521; ({ const Value t118910[] = {({ const Value t118911[] = {Value((num(k_57525) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box3_580, undefined, t118911, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t118909, NM(116), SITE(76556), t118910, uint32_t(2)); }); });
(void)({ const Value t118912 = P15_57521; ({ const Value t118913[] = {glue({TX(89), Value((num(k_57525) * 14.6)), TX(7741)}), Value(0.3), TX(70), Value(0.9)}; invoke(t118912, NM(117), SITE(76557), t118913, uint32_t(4)); }); });
(void)({ const Value t118914 = P15_57521; ({ const Value t118915[] = {glue({TX(89), Value(((num(k_57525) * 12.0) - 0.8)), TX(7742)}), Value(0.4), TX(152), Value(0.8)}; invoke(t118914, NM(117), SITE(76558), t118915, uint32_t(4)); }); });
}
}
(void)({ const Value t118916 = P15_57521; ({ const Value t118917[] = {({ const Value t118918[] = {TX(7743)}; call(G.s_576, undefined, t118918, uint32_t(1)); }), c2_57523}; invoke(t118916, NM(116), SITE(76559), t118917, uint32_t(2)); }); });
(void)({ const Value t118919 = P15_57521; ({ const Value t118920[] = {({ const Value t118921[] = {TX(7744)}; call(G.s_576, undefined, t118921, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t118919, NM(116), SITE(76560), t118920, uint32_t(2)); }); });
(void)({ const Value t118922 = P15_57521; ({ const Value t118923[] = {({ const Value t118924[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118924, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t118922, NM(116), SITE(76561), t118923, uint32_t(2)); }); });
(void)({ const Value t118925 = P15_57521; ({ const Value t118926[] = {({ const Value t118927[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118927, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t118925, NM(127), SITE(76562), t118926, uint32_t(4)); }); });
(void)({ const Value t118928 = P15_57521; ({ const Value t118929[] = {({ const Value t118930[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118930, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t118928, NM(117), SITE(76563), t118929, uint32_t(4)); }); });
(void)({ const Value t118931 = P15_57521; ({ const Value t118932[] = {({ const Value t118933[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring_579, undefined, t118933, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t118931, NM(117), SITE(76564), t118932, uint32_t(4)); }); });
(void)({ const Value t118934 = P15_57521; ({ const Value t118935[] = {TX(7745), Value(0.3), TX(92), Value(0.2)}; invoke(t118934, NM(117), SITE(76565), t118935, uint32_t(4)); }); });
return undefined;
}
// tube8 18060
Value f8525(Value d_57729, double w_57730, Value P15_57723) { 
(void)({ const Value t120632 = P15_57723; ({ const Value t120633[] = {d_57729, Value((w_57730 + 0.6)), TX(70), Value(0.35)}; invoke(t120632, NM(117), SITE(77174), t120633, uint32_t(4)); }); });
(void)({ const Value t120634 = P15_57723; ({ const Value t120635[] = {d_57729, Value(w_57730), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t120634, NM(117), SITE(77175), t120635, uint32_t(4)); }); });
(void)({ const Value t120636 = P15_57723; ({ const Value t120637[] = {d_57729, Value((w_57730 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t120636, NM(117), SITE(77176), t120637, uint32_t(4)); }); });
(void)({ const Value t120638 = P15_57723; ({ const Value t120639[] = {d_57729, Value((w_57730 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t120638, NM(117), SITE(77177), t120639, uint32_t(4)); }); });
return undefined;
}
// arc 18526
Value w8543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57848 = c[0]; Value y_57849 = c[1]; Value r4_57850 = c[2]; Value s2_57851 = c[3]; Value e_57852 = c[4]; Value back6_57853 = c[5]; 
double d_57854 = (num(e_57852) - num(s2_57851));
if (truthy(back6_57853)) {
{
while ((d_57854 > 0.0)) {
(void)(d_57854 = (d_57854 - (2.0 * M_PI)));
}
}
} else {
while ((d_57854 < 0.0)) {
(void)(d_57854 = (d_57854 + (2.0 * M_PI)));
}
}
double n3_57855 = Jmax(6.0, std::ceil(((std::fabs(d_57854) * num(r4_57850)) / 2.0)));
{ double k_57856 = 0.0;
for (; (k_57856 <= n3_57855); (k_57856 = (k_57856 + 1.0))) {
{
Value p_57857 = listed({add(x_57848, Value((num(r4_57850) * std::cos(num(add(s2_57851, Value((({ double t121272 = d_57854; (t121272 * k_57856); }) / n3_57855)))))))), add(y_57849, Value((num(r4_57850) * std::sin(num(add(s2_57851, Value((({ double t121273 = d_57854; (t121273 * k_57856); }) / n3_57855))))))))});
if (!truthy(get(self, NM(779), SITE(77407)))) {
(void)({ const Value t121274 = self; ({ Arr* t121275 = array(1); spread(t121275, p_57857); const Value t121275r = invoke(t121274, NM(326), SITE(77408), t121275->a, uint32_t(t121275->n)); keep(t121275); t121275r; }); });
} else {
(void)({ const Value t121276 = get(self, NM(779), SITE(77409)); ({ const Value t121277[] = {p_57857}; invoke(t121276, NM(2), SITE(77410), t121277, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// function 20031
Value w8618(const Call& c) { (void)c;     Value v_58070 = c[0]; 
return f191(v_58070, 1.0, 0.0, 0.0, Value(false), Value(3.0));
}
// function 23963
Value w8659(const Call& c) { (void)c;     const Value t122003 = listOf(c[0]); Value x_58215 = element(t122003, 0.0); Value r4_58216 = element(t122003, 1.0); Value rim4_58217 = element(t122003, 2.0); Value style_58218 = element(t122003, 3.0); Value kind3_58219 = element(t122003, 4.0); 
return made(SHAPE(1457), {Value((num(x_58215) / 100.0)), Value((num(r4_58216) / 100.0)), Value((num(r4_58216) / 100.0)), Value((num(rim4_58217) / 100.0)), style_58218, ({ const Value t122004 = kind3_58219; truthy(t122004) ? t122004 : TX(2); })});
}
// h4 25442
double f8721(double j_58382, double k3_58380, double k2_58379, Value p_58363, Value k_58378, Value A3_58370, Value q2_58364, Value B14_58371) { 
return ({ double t122322 = ({ double t122321 = ({ double t122320 = ((((2.0 * k3_58380) - (3.0 * k2_58379)) + 1.0) * num(element(p_58363, j_58382))); (t122320 + ({ Value t122319 = add(Value((k3_58380 - (2.0 * k2_58379))), k_58378); (num(t122319) * num(element(A3_58370, j_58382))); })); }); (t122321 + (((3.0 * k2_58379) - (2.0 * k3_58380)) * num(element(q2_58364, j_58382)))); }); (t122322 + ((k3_58380 - k2_58379) * num(element(B14_58371, j_58382)))); });
}
// m3 25460
Value f8725(Value b_58399, double t_58400, Value col_58395) { 
return ({ const Value t122339 = col_58395; ({ const Value t122340[] = {Value(function(w8726, "", 2, {b_58399, Value(t_58400)}, 2))}; invoke(t122339, NM(16), SITE(77978), t122340, uint32_t(1)); }); });
}
// draw 26598
Value w8767(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58630 = c[0]; 
Value c2_58631 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t124750 = P15_58630; ({ const Value t124751[] = {({ const Value t124752[] = {TX(8650)}; call(G.half_737, undefined, t124752, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124750, NM(127), SITE(78770), t124751, uint32_t(4)); }); });
(void)({ const Value t124753 = P15_58630; ({ const Value t124754[] = {({ const Value t124755[] = {TX(8651)}; call(G.run2_740, undefined, t124755, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t124753, NM(128), SITE(78771), t124754, uint32_t(4)); }); });
for (Walk t124756(listed({Value((-1.0)), Value(1.0)})); t124756.next();) { Value k_58632 = t124756.now();
{
Value q2_58633 = ({ const Value t124757[] = {Value(((num(k_58632) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box4_742, undefined, t124757, uint32_t(5)); });
(void)({ const Value t124758 = P15_58630; ({ const Value t124759[] = {q2_58633, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124758, NM(116), SITE(78772), t124759, uint32_t(2)); }); });
(void)({ const Value t124760 = P15_58630; ({ const Value t124761[] = {q2_58633, Value(0.3), TX(129), Value(0.5)}; invoke(t124760, NM(117), SITE(78773), t124761, uint32_t(4)); }); });
(void)({ const Value t124762 = P15_58630; ({ const Value t124763[] = {({ const Value t124764[] = {Value((num(k_58632) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov4_741, undefined, t124764, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t124762, NM(116), SITE(78774), t124763, uint32_t(2)); }); });
(void)({ const Value t124765 = P15_58630; ({ const Value t124766[] = {({ const Value t124767[] = {Value((num(k_58632) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov4_741, undefined, t124767, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t124765, NM(116), SITE(78775), t124766, uint32_t(2)); }); });
}
}
(void)({ const Value t124768[] = {P15_58630, Value(19.0), Value(2.9), c2_58631}; call(G.rim_748, undefined, t124768, uint32_t(4)); });
(void)({ const Value t124769 = P15_58630; ({ const Value t124770[] = {({ const Value t124771[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov4_741, undefined, t124771, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t124769, NM(117), SITE(78776), t124770, uint32_t(4)); }); });
(void)({ const Value t124772 = P15_58630; ({ const Value t124773[] = {({ const Value t124774[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov4_741, undefined, t124774, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t124772, NM(127), SITE(78777), t124773, uint32_t(4)); }); });
return undefined;
}
// fins 27453
Value w8816(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58838 = c[0]; Value x_58839 = c[1]; Value y02_58840 = c[2]; Value y12_58841 = c[3]; Value n3_58842 = c[4]; Value t126338 = c[5]; if (t126338.undef()) t126338 = Value(0.8); Value a2_58843 = t126338; 
{ double i_58844 = 0.0;
for (; less(Value(i_58844), n3_58842, 2); (i_58844 = (i_58844 + 1.0))) {
(void)({ const Value t126340 = P15_58838; ({ const Value t126341[] = {glue({TX(89), Value((-num(x_58839))), TX(1), ({ const Value t126342[] = {add(y02_58840, Value((({ double t126343 = (num(y12_58841) - num(y02_58840)); (t126343 * i_58844); }) / num(n3_58842))))}; call(G.R2_778, undefined, t126342, uint32_t(1)); }), TX(7341), x_58839}), Value(0.45), listed({Value(84.0), Value(91.0), Value(96.0)}), a2_58843}; invoke(t126340, NM(117), SITE(79340), t126341, uint32_t(4)); }); });
} }
return undefined;
}
// bonnet 30895
Value w8978(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59663 = c[0]; 
for (Walk t131452(listed({Value((-1.0)), Value(1.0)})); t131452.next();) { Value s2_59665 = t131452.now();
{
Value d_59667 = glue({TX(89), Value(f8979(9.0, s2_59665)), TX(9909), Value(f8979(12.0, s2_59665)), TX(9910), Value(f8979(18.0, s2_59665)), TX(9911), Value(f8979(24.0, s2_59665)), TX(9912), Value(f8979(31.0, s2_59665)), TX(9913), Value(f8979(36.0, s2_59665)), TX(9914), Value(f8979(38.0, s2_59665)), TX(9915), Value(f8979(10.0, s2_59665)), TX(9916)});
(void)({ const Value t131453 = P15_59663; ({ const Value t131454[] = {d_59667, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1974)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131453, NM(127), SITE(81324), t131454, uint32_t(4)); }); });
(void)({ const Value t131455 = P15_59663; ({ const Value t131456[] = {d_59667, Value(0.35), TX(123), Value(0.6)}; invoke(t131455, NM(117), SITE(81325), t131456, uint32_t(4)); }); });
(void)({ const Value t131457 = P15_59663; ({ const Value t131458[] = {glue({TX(89), Value(f8979(14.0, s2_59665)), TX(9917), Value(f8979(20.0, s2_59665)), TX(9918)}), Value(1.0), TX(128), Value(1.0)}; invoke(t131457, NM(117), SITE(81326), t131458, uint32_t(4)); }); });
(void)({ const Value t131459 = P15_59663; ({ const Value t131460[] = {({ const Value t131461[] = {Value(f8979(20.4, s2_59665)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131461, uint32_t(3)); }), TX(152)}; invoke(t131459, NM(116), SITE(81327), t131460, uint32_t(2)); }); });
(void)({ const Value t131462 = P15_59663; ({ const Value t131463[] = {({ const Value t131464[] = {Value(f8979(20.4, s2_59665)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131464, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(152), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t131462, NM(127), SITE(81328), t131463, uint32_t(4)); }); });
(void)({ const Value t131465 = P15_59663; ({ const Value t131466[] = {({ const Value t131467[] = {Value(f8979(20.4, s2_59665)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131467, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t131465, NM(117), SITE(81329), t131466, uint32_t(4)); }); });
}
}
Value b_59664 = TX(9919);
(void)({ const Value t131468 = P15_59663; ({ const Value t131469[] = {b_59664, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131468, NM(127), SITE(81330), t131469, uint32_t(4)); }); });
(void)({ const Value t131470 = P15_59663; ({ const Value t131471[] = {b_59664, Value(0.4), TX(123), Value(0.6)}; invoke(t131470, NM(117), SITE(81331), t131471, uint32_t(4)); }); });
for (Walk t131472(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t131472.next();) { const Value t131473 = listOf(t131472.now()); Value x02_59669 = element(t131473, 0.0); Value x12_59670 = element(t131473, 1.0);
(void)({ const Value t131474 = P15_59663; ({ const Value t131475[] = {glue({TX(89), x02_59669, TX(9920), Value((num(add(x02_59669, x12_59670)) / 2.0)), TX(9921), x12_59670, TX(9922)}), Value(0.4), ((equal(x02_59669, Value(10.0)) || equal(x02_59669, Value(56.0))) ? TX(281) : TX(113)), Value(0.7)}; invoke(t131474, NM(117), SITE(81332), t131475, uint32_t(4)); }); });
}
(void)({ const Value t131476 = P15_59663; ({ const Value t131477[] = {TX(9923), Value(0.4), TX(113), Value(0.6)}; invoke(t131476, NM(117), SITE(81333), t131477, uint32_t(4)); }); });
return undefined;
}
// p 32028
Value f9029(double r4_59995, double t_59996, double c2_59991, double s2_59992) { 
return glue({({ const Value t133345 = Value(((r4_59995 * c2_59991) - (t_59996 * s2_59992))); ({ const Value t133346[] = {Value(2.0)}; invoke(t133345, NM(437), SITE(82068), t133346, uint32_t(1)); }); }), TX(1), ({ const Value t133347 = Value(((r4_59995 * s2_59992) + (t_59996 * c2_59991))); ({ const Value t133348[] = {Value(2.0)}; invoke(t133347, NM(437), SITE(82069), t133348, uint32_t(1)); }); })});
}
// rear 32048
Value w9030(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59997 = c[0]; 
Value D11_59998 = ({ const Value t133349[] = {G.B38_882}; call(G.sym_803, undefined, t133349, uint32_t(1)); });
(void)({ const Value t133350 = P15_59997; ({ const Value t133351[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t133350, NM(150), SITE(82070), t133351, uint32_t(3)); }); });
(void)({ const Value t133352[] = {P15_59997, Value(106.0), Value(14.0), Value(40.0)}; call(G.under2_809, undefined, t133352, uint32_t(4)); });
for (Walk t133353(listed({Value((-11.0)), Value(11.0)})); t133353.next();) { Value x_60005 = t133353.now();
{
(void)({ const Value t133354 = P15_59997; ({ const Value t133355[] = {({ const Value t133356[] = {x_60005, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box5_806, undefined, t133356, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t133354, NM(127), SITE(82071), t133355, uint32_t(4)); }); });
}
}
(void)({ const Value t133357 = P15_59997; ({ const Value t133358[] = {D11_59998}; invoke(t133357, NM(116), SITE(82072), t133358, uint32_t(1)); }); });
(void)({ const Value t133359[] = {P15_59997, D11_59998, Value(82.8), Value(30.0), Value(122.2)}; call(G.round6_807, undefined, t133359, uint32_t(5)); });
(void)({ const Value t133360[] = {P15_59997, D11_59998, Value(62.0), Value(74.0), Value(84.0), TX(113), Value(0.34)}; call(G.band3_808, undefined, t133360, uint32_t(7)); });
(void)({ const Value t133361 = P15_59997; ({ const Value t133362[] = {TX(10297), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133361, NM(135), SITE(82073), t133362, uint32_t(4)); }); });
(void)({ const Value t133363 = P15_59997; ({ const Value t133364[] = {TX(10298), Value(0.5), TX(281), Value(0.5)}; invoke(t133363, NM(128), SITE(82074), t133364, uint32_t(4)); }); });
(void)({ const Value t133365 = P15_59997; ({ const Value t133366[] = {TX(10299), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t133365, NM(129), SITE(82075), t133366, uint32_t(2)); }); });
(void)({ const Value t133367 = P15_59997; ({ const Value t133368[] = {TX(10300), Value(0.7), TX(116), Value(0.95)}; invoke(t133367, NM(128), SITE(82076), t133368, uint32_t(4)); }); });
Value K2_59999 = TX(10301);
(void)({ const Value t133369 = P15_59997; ({ const Value t133370[] = {({ const Value t133371[] = {K2_59999}; call(G.sym_803, undefined, t133371, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133369, NM(127), SITE(82077), t133370, uint32_t(4)); }); });
(void)({ const Value t133372 = P15_59997; ({ const Value t133373[] = {({ const Value t133374[] = {K2_59999}; call(G.sym_803, undefined, t133374, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t133372, NM(117), SITE(82078), t133373, uint32_t(4)); }); });
Value W9_60000 = ({ const Value t133375[] = {TX(10302)}; call(G.sym_803, undefined, t133375, uint32_t(1)); }); Value V5_60001 = ({ const Value t133376[] = {TX(10303)}; call(G.sym_803, undefined, t133376, uint32_t(1)); });
(void)({ const Value t133377[] = {P15_59997, W9_60000, V5_60001, Value(88.0), Value(107.0)}; call(G.pane3_810, undefined, t133377, uint32_t(5)); });
(void)({ const Value t133378 = P15_59997; ({ const Value t133379[] = {W9_60000, Value(0.9), TX(116), Value(0.95)}; invoke(t133378, NM(117), SITE(82079), t133379, uint32_t(4)); }); });
(void)({ const Value t133380 = P15_59997; ({ const Value t133381[] = {W9_60000, Value(0.25), TX(123), Value(0.5)}; invoke(t133380, NM(117), SITE(82080), t133381, uint32_t(4)); }); });
for (Walk t133382(listed({Value((-10.0)), Value(10.0)})); t133382.next();) { Value x_60006 = t133382.now();
(void)({ const Value t133383 = P15_59997; ({ const Value t133384[] = {({ const Value t133385[] = {x_60006, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box5_806, undefined, t133385, uint32_t(5)); }), TX(116), Value((less(x_60006, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t133383, NM(116), SITE(82081), t133384, uint32_t(3)); }); });
}
Value R6_60002 = TX(10304);
(void)({ const Value t133386 = P15_59997; ({ const Value t133387[] = {R6_60002, TX(70)}; invoke(t133386, NM(116), SITE(82082), t133387, uint32_t(2)); }); });
(void)({ const Value t133388 = P15_59997; ({ const Value t133389[] = {R6_60002, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(120), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t133388, NM(127), SITE(82083), t133389, uint32_t(4)); }); });
(void)({ const Value t133390 = P15_59997; ({ const Value t133391[] = {R6_60002, Value(0.4), TX(123), Value(0.7)}; invoke(t133390, NM(117), SITE(82084), t133391, uint32_t(4)); }); });
(void)({ const Value t133392 = P15_59997; ({ const Value t133393[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t133392, NM(136), SITE(82085), t133393, uint32_t(4)); }); });
(void)({ const Value t133394 = P15_59997; ({ const Value t133395[] = {({ const Value t133396[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box5_806, undefined, t133396, uint32_t(5)); }), TX(116)}; invoke(t133394, NM(116), SITE(82086), t133395, uint32_t(2)); }); });
(void)({ const Value t133397 = P15_59997; ({ const Value t133398[] = {TX(144), ({ const Value t133399[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box5_806, undefined, t133399, uint32_t(5)); })}; invoke(t133397, NM(133), SITE(82087), t133398, uint32_t(2)); }); });
Value L5_60003 = TX(10305);
(void)({ const Value t133400 = P15_59997; ({ const Value t133401[] = {L5_60003, TX(116)}; invoke(t133400, NM(129), SITE(82088), t133401, uint32_t(2)); }); });
(void)({ const Value t133402 = P15_59997; ({ const Value t133403[] = {L5_60003, Value(0.4), TX(123), Value(0.75)}; invoke(t133402, NM(128), SITE(82089), t133403, uint32_t(4)); }); });
(void)({ const Value t133404 = P15_59997; ({ const Value t133405[] = {TX(60), TX(10306), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t133404, NM(133), SITE(82090), t133405, uint32_t(3)); }); });
(void)({ const Value t133406 = P15_59997; ({ const Value t133407[] = {TX(143), TX(10307), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t133406, NM(133), SITE(82091), t133407, uint32_t(3)); }); });
(void)({ const Value t133408 = P15_59997; ({ const Value t133409[] = {({ const Value t133410[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_805, undefined, t133410, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t133408, NM(129), SITE(82092), t133409, uint32_t(2)); }); });
(void)({ const Value t133411 = P15_59997; ({ const Value t133412[] = {({ const Value t133413[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_805, undefined, t133413, uint32_t(3)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t133411, NM(128), SITE(82093), t133412, uint32_t(4)); }); });
(void)({ const Value t133414 = P15_59997; ({ const Value t133415[] = {({ const Value t133416[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_805, undefined, t133416, uint32_t(4)); }), TX(92), Value(0.4)}; invoke(t133414, NM(129), SITE(82094), t133415, uint32_t(3)); }); });
{ double x_60007 = 44.0;
for (; (x_60007 < 63.0); (void)(x_60007 = (x_60007 + 1.5))) {
(void)({ const Value t133418 = P15_59997; ({ const Value t133419[] = {glue({TX(89), Value(x_60007), TX(10308), Value(x_60007), TX(10309)}), Value(0.18), TX(70), Value(0.3)}; invoke(t133418, NM(128), SITE(82095), t133419, uint32_t(4)); }); });
} }
Value U2_60004 = TX(10310);
(void)({ const Value t133420 = P15_59997; ({ const Value t133421[] = {U2_60004, TX(116)}; invoke(t133420, NM(129), SITE(82096), t133421, uint32_t(2)); }); });
(void)({ const Value t133422 = P15_59997; ({ const Value t133423[] = {U2_60004, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.3), TX(129), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t133422, NM(135), SITE(82097), t133423, uint32_t(4)); }); });
(void)({ const Value t133424 = P15_59997; ({ const Value t133425[] = {U2_60004, Value(0.4), TX(123), Value(0.7)}; invoke(t133424, NM(128), SITE(82098), t133425, uint32_t(4)); }); });
(void)({ const Value t133426[] = {P15_59997, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_884, undefined, t133426, uint32_t(4)); });
(void)({ const Value t133427 = P15_59997; ({ const Value t133428[] = {TX(10311), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1974), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t133427, NM(135), SITE(82099), t133428, uint32_t(4)); }); });
for (Walk t133429(listed({Value((-11.0)), Value(11.0)})); t133429.next();) { Value x_60008 = t133429.now();
(void)({ const Value t133430 = P15_59997; ({ const Value t133431[] = {x_60008, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t133430, NM(153), SITE(82100), t133431, uint32_t(5)); }); });
}
return undefined;
}
// rear 33186
Value w9064(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60309 = c[0]; 
(void)({ const Value t135287 = P15_60309; ({ const Value t135288[] = {({ const Value t135289[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135289, uint32_t(4)); }), TX(70)}; invoke(t135287, NM(116), SITE(82841), t135288, uint32_t(2)); }); });
(void)({ const Value t135290 = P15_60309; ({ const Value t135291[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t135290, NM(150), SITE(82842), t135291, uint32_t(3)); }); });
(void)({ const Value t135292[] = {P15_60309, ({ const Value t135293[] = {G.E45r_894}; call(G.half_737, undefined, t135293, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint_744, undefined, t135292, uint32_t(6)); });
Value T6_60310 = ({ const Value t135294[] = {TX(10668)}; call(G.half_737, undefined, t135294, uint32_t(1)); });
(void)({ const Value t135295 = P15_60309; ({ const Value t135296[] = {T6_60310, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t135295, NM(116), SITE(82843), t135296, uint32_t(2)); }); });
(void)({ const Value t135297 = P15_60309; ({ const Value t135298[] = {T6_60310, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t135297, NM(127), SITE(82844), t135298, uint32_t(4)); }); });
(void)({ const Value t135299 = P15_60309; ({ const Value t135300[] = {({ const Value t135301[] = {TX(10669)}; call(G.shut_739, undefined, t135301, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t135299, NM(135), SITE(82845), t135300, uint32_t(4)); }); });
(void)({ const Value t135302 = P15_60309; ({ const Value t135303[] = {({ const Value t135304[] = {TX(10670)}; call(G.shut_739, undefined, t135304, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t135302, NM(135), SITE(82846), t135303, uint32_t(4)); }); });
(void)({ const Value t135305 = P15_60309; ({ const Value t135306[] = {({ const Value t135307[] = {TX(10671)}; call(G.run2_740, undefined, t135307, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135305, NM(128), SITE(82847), t135306, uint32_t(4)); }); });
(void)({ const Value t135308 = P15_60309; ({ const Value t135309[] = {({ const Value t135310[] = {TX(10672)}; call(G.half_737, undefined, t135310, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t135308, NM(116), SITE(82848), t135309, uint32_t(2)); }); });
(void)({ const Value t135311 = P15_60309; ({ const Value t135312[] = {({ const Value t135313[] = {TX(10673)}; call(G.half_737, undefined, t135313, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t135311, NM(127), SITE(82849), t135312, uint32_t(4)); }); });
Value l_60311 = ({ const Value t135314[] = {TX(10674)}; call(G.half_737, undefined, t135314, uint32_t(1)); });
(void)({ const Value t135315 = P15_60309; ({ const Value t135316[] = {l_60311, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135315, NM(127), SITE(82850), t135316, uint32_t(4)); }); });
(void)({ const Value t135317 = P15_60309; ({ const Value t135318[] = {({ const Value t135319[] = {TX(10675)}; call(G.run2_740, undefined, t135319, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135317, NM(117), SITE(82851), t135318, uint32_t(4)); }); });
(void)({ const Value t135320 = P15_60309; ({ const Value t135321[] = {({ const Value t135322[] = {TX(10676)}; call(G.shut_739, undefined, t135322, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t135320, NM(129), SITE(82852), t135321, uint32_t(2)); }); });
for (Walk t135323(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t135323.next();) { Value y_60316 = t135323.now();
(void)({ const Value t135324 = P15_60309; ({ const Value t135325[] = {glue({TX(10677), y_60316, TX(10678)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t135324, NM(128), SITE(82853), t135325, uint32_t(4)); }); });
}
Value lip_60312 = ({ const Value t135326[] = {TX(10679)}; call(G.half_737, undefined, t135326, uint32_t(1)); });
(void)({ const Value t135327 = P15_60309; ({ const Value t135328[] = {lip_60312}; invoke(t135327, NM(116), SITE(82854), t135328, uint32_t(1)); }); });
(void)({ const Value t135329 = P15_60309; ({ const Value t135330[] = {lip_60312, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t135329, NM(127), SITE(82855), t135330, uint32_t(4)); }); });
(void)({ const Value t135331 = P15_60309; ({ const Value t135332[] = {({ const Value t135333[] = {TX(10680)}; call(G.arch_738, undefined, t135333, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t135331, NM(117), SITE(82856), t135332, uint32_t(4)); }); });
(void)({ const Value t135334 = P15_60309; ({ const Value t135335[] = {({ const Value t135336[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box4_742, undefined, t135336, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t135334, NM(129), SITE(82857), t135335, uint32_t(3)); }); });
(void)({ const Value t135337 = P15_60309; ({ const Value t135338[] = {TX(287), ({ const Value t135339[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box4_742, undefined, t135339, uint32_t(5)); }), TX(6947)}; invoke(t135337, NM(133), SITE(82858), t135338, uint32_t(3)); }); });
Value h4_60313 = ({ const Value t135340[] = {TX(10681)}; call(G.half_737, undefined, t135340, uint32_t(1)); });
(void)({ const Value t135341 = P15_60309; ({ const Value t135342[] = {h4_60313, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(113), Value(0.14)}), listed({Value(0.5), TX(281), Value(0.06)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t135341, NM(127), SITE(82859), t135342, uint32_t(4)); }); });
(void)({ const Value t135343 = P15_60309; ({ const Value t135344[] = {({ const Value t135345[] = {TX(10682)}; call(G.arch_738, undefined, t135345, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t135343, NM(117), SITE(82860), t135344, uint32_t(4)); }); });
for (Walk t135346(listed({listed({Value(55.6), Value(71.6), TX(60)}), listed({Value(40.0), Value(72.6), TX(143)})})); t135346.next();) { const Value t135347 = listOf(t135346.now()); Value x_60317 = element(t135347, 0.0); Value y_60318 = element(t135347, 1.0); Value k_60319 = element(t135347, 2.0);
{
(void)({ const Value t135348 = P15_60309; ({ const Value t135349[] = {({ const Value t135350[] = {x_60317, y_60318, Value(7.0)}; call(G.ov4_741, undefined, t135350, uint32_t(3)); }), listed({Value(12.0), Value(12.0), Value(13.0)})}; invoke(t135348, NM(129), SITE(82861), t135349, uint32_t(2)); }); });
(void)({ const Value t135351 = P15_60309; ({ const Value t135352[] = {TX(279), ({ const Value t135353[] = {x_60317, y_60318, Value(5.9)}; call(G.ov4_741, undefined, t135353, uint32_t(3)); }), listed({Value(122.0), Value(8.0), Value(12.0)})}; invoke(t135351, NM(133), SITE(82862), t135352, uint32_t(3)); }); });
if (equal(k_60319, TX(60))) {
(void)({ const Value t135354 = P15_60309; ({ const Value t135355[] = {TX(5218), ({ const Value t135356[] = {x_60317, y_60318, Value(3.5)}; call(G.ov4_741, undefined, t135356, uint32_t(3)); }), listed({Value(158.0), Value(14.0), Value(18.0)})}; invoke(t135354, NM(133), SITE(82863), t135355, uint32_t(3)); }); });
} else {
(void)({ const Value t135357 = P15_60309; ({ const Value t135358[] = {TX(143), ({ const Value t135359[] = {x_60317, y_60318, Value(3.2)}; call(G.ov4_741, undefined, t135359, uint32_t(3)); }), listed({Value(150.0), Value(34.0), Value(26.0)})}; invoke(t135357, NM(133), SITE(82864), t135358, uint32_t(3)); }); });
}
(void)({ const Value t135360 = P15_60309; ({ const Value t135361[] = {({ const Value t135362[] = {x_60317, y_60318, Value(4.2)}; call(G.ov4_741, undefined, t135362, uint32_t(3)); }), Value(0.7), listed({Value(54.0), Value(4.0), Value(8.0)}), Value(0.9)}; invoke(t135360, NM(128), SITE(82865), t135361, uint32_t(4)); }); });
(void)({ const Value t135363 = P15_60309; ({ const Value t135364[] = {({ const Value t135365[] = {x_60317, y_60318, Value(5.9)}; call(G.ov4_741, undefined, t135365, uint32_t(3)); }), Value((num(y_60318) - 6.0)), add(y_60318, Value(6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.55), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t135363, NM(135), SITE(82866), t135364, uint32_t(4)); }); });
(void)({ const Value t135366 = P15_60309; ({ const Value t135367[] = {({ const Value t135368[] = {Value((num(x_60317) - 1.8)), add(y_60318, Value(2.8)), Value(1.5), Value(0.8)}; call(G.ov4_741, undefined, t135368, uint32_t(4)); }), TX(92), Value(0.4)}; invoke(t135366, NM(129), SITE(82867), t135367, uint32_t(3)); }); });
}
}
(void)({ const Value t135369 = P15_60309; ({ const Value t135370[] = {({ const Value t135371[] = {TX(10683)}; call(G.run2_740, undefined, t135371, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t135369, NM(117), SITE(82868), t135370, uint32_t(4)); }); });
(void)({ const Value t135372 = P15_60309; ({ const Value t135373[] = {({ const Value t135374[] = {TX(10684)}; call(G.run2_740, undefined, t135374, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t135372, NM(117), SITE(82869), t135373, uint32_t(4)); }); });
Value M7_60314 = ({ const Value t135375[] = {TX(10685)}; call(G.half_737, undefined, t135375, uint32_t(1)); });
(void)({ const Value t135376 = P15_60309; ({ const Value t135377[] = {M7_60314, TX(70)}; invoke(t135376, NM(116), SITE(82870), t135377, uint32_t(2)); }); });
(void)({ const Value t135378 = P15_60309; ({ const Value t135379[] = {M7_60314, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t135378, NM(127), SITE(82871), t135379, uint32_t(4)); }); });
(void)({ const Value t135380 = P15_60309; ({ const Value t135381[] = {({ const Value t135382[] = {TX(10686)}; call(G.arch_738, undefined, t135382, uint32_t(1)); }), Value(0.8), TX(113), Value(0.3)}; invoke(t135380, NM(117), SITE(82872), t135381, uint32_t(4)); }); });
(void)({ const Value t135383 = P15_60309; ({ const Value t135384[] = {({ const Value t135385[] = {TX(10687)}; call(G.arch_738, undefined, t135385, uint32_t(1)); }), Value(0.5), TX(123), Value(0.9)}; invoke(t135383, NM(117), SITE(82873), t135384, uint32_t(4)); }); });
{ double y_60320 = 31.0;
for (; (y_60320 < 53.0); (void)(y_60320 = (y_60320 + 1.7))) {
{
double w_60321 = ((y_60320 < 42.0) ? (60.0 - ((y_60320 - 31.0) * 0.42)) : (55.0 - ((y_60320 - 42.0) * 2.1)));
if ((w_60321 > 27.0)) {
(void)({ const Value t135387 = P15_60309; ({ const Value t135388[] = {glue({TX(10688), Value(y_60320), TX(7341), Value(Jround(w_60321))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t135387, NM(128), SITE(82874), t135388, uint32_t(4)); }); });
}
}
} }
{ double x_60322 = 29.0;
for (; (x_60322 < 58.0); (void)(x_60322 = (x_60322 + 2.2))) {
(void)({ const Value t135390 = P15_60309; ({ const Value t135391[] = {glue({TX(89), Value(x_60322), TX(10689), Value(Jround(((x_60322 < 44.0) ? 51.0 : (50.0 - ((x_60322 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t135390, NM(128), SITE(82875), t135391, uint32_t(4)); }); });
} }
(void)({ const Value t135392 = P15_60309; ({ const Value t135393[] = {TX(10690), ({ const Value t135394[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t135394, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t135392, NM(133), SITE(82876), t135393, uint32_t(3)); }); });
(void)({ const Value t135395 = P15_60309; ({ const Value t135396[] = {TX(10690), ({ const Value t135397[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t135397, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t135395, NM(133), SITE(82877), t135396, uint32_t(3)); }); });
(void)({ const Value t135398 = P15_60309; ({ const Value t135399[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t135398, NM(136), SITE(82878), t135399, uint32_t(4)); }); });
Value D11_60315 = ({ const Value t135400[] = {TX(10691)}; call(G.half_737, undefined, t135400, uint32_t(1)); });
(void)({ const Value t135401 = P15_60309; ({ const Value t135402[] = {D11_60315, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t135401, NM(127), SITE(82879), t135402, uint32_t(4)); }); });
(void)({ const Value t135403 = P15_60309; ({ const Value t135404[] = {({ const Value t135405[] = {TX(10691)}; call(G.half_737, undefined, t135405, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t135403, NM(117), SITE(82880), t135404, uint32_t(4)); }); });
for (Walk t135406(listed({Value(18.0), Value(32.0), Value(46.0)})); t135406.next();) { Value x_60323 = t135406.now();
(void)({ const Value t135407 = P15_60309; ({ const Value t135408[] = {glue({TX(89), x_60323, TX(10692), Value((num(x_60323) - 0.6)), TX(1), Value((less(x_60323, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t135407, NM(128), SITE(82881), t135408, uint32_t(4)); }); });
}
(void)({ const Value t135409 = P15_60309; ({ const Value t135410[] = {({ const Value t135411[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box4_742, undefined, t135411, uint32_t(5)); }), TX(70)}; invoke(t135409, NM(116), SITE(82882), t135410, uint32_t(2)); }); });
(void)({ const Value t135412 = P15_60309; ({ const Value t135413[] = {Value((-4.1)), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t135412, NM(153), SITE(82883), t135413, uint32_t(5)); }); });
(void)({ const Value t135414 = P15_60309; ({ const Value t135415[] = {Value(4.1), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t135414, NM(153), SITE(82884), t135415, uint32_t(5)); }); });
(void)({ const Value t135416 = P15_60309; ({ const Value t135417[] = {({ const Value t135418[] = {TX(10693)}; call(G.half_737, undefined, t135418, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135416, NM(116), SITE(82885), t135417, uint32_t(3)); }); });
(void)({ const Value t135419 = P15_60309; ({ const Value t135420[] = {({ const Value t135421[] = {TX(10694)}; call(G.run2_740, undefined, t135421, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135419, NM(128), SITE(82886), t135420, uint32_t(4)); }); });
return undefined;
}
// bonnet 33303
Value w9066(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60335 = c[0]; 
Value d_60336 = ({ const Value t135545[] = {TX(10718)}; call(G.shut_739, undefined, t135545, uint32_t(1)); });
(void)({ const Value t135546 = P15_60335; ({ const Value t135547[] = {d_60336}; invoke(t135546, NM(116), SITE(82929), t135547, uint32_t(1)); }); });
(void)({ const Value t135548 = P15_60335; ({ const Value t135549[] = {d_60336, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t135548, NM(127), SITE(82930), t135549, uint32_t(4)); }); });
for (Walk t135550(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t135550.next();) { const Value t135551 = listOf(t135550.now()); Value a2_60337 = element(t135551, 0.0); Value b_60338 = element(t135551, 1.0); Value c2_60339 = element(t135551, 2.0); Value e_60340 = element(t135551, 3.0);
{
(void)({ const Value t135552 = P15_60335; ({ const Value t135553[] = {({ const Value t135554[] = {glue({a2_60337, TX(10719), b_60338, TX(10720), e_60340, TX(10721), c2_60339, TX(10722)})}; call(G.shut_739, undefined, t135554, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t135552, NM(116), SITE(82931), t135553, uint32_t(2)); }); });
(void)({ const Value t135555 = P15_60335; ({ const Value t135556[] = {glue({TX(89), add(a2_60337, Value(2.0)), TX(10723), Value((num(b_60338) - 1.0)), TX(10724), add(a2_60337, Value(3.0)), TX(10725), Value((num(b_60338) - 2.0)), TX(10726)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135555, NM(117), SITE(82932), t135556, uint32_t(4)); }); });
}
}
(void)({ const Value t135557 = P15_60335; ({ const Value t135558[] = {({ const Value t135559[] = {TX(10727)}; call(G.run2_740, undefined, t135559, uint32_t(1)); }), Value(0.45), TX(123), Value(0.5)}; invoke(t135557, NM(117), SITE(82933), t135558, uint32_t(4)); }); });
return undefined;
}
// bonnet 34178
Value w9098(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60505 = c[0]; 
Value d_60506 = ({ const Value t137311[] = {TX(11043)}; call(G.shut_739, undefined, t137311, uint32_t(1)); });
(void)({ const Value t137312 = P15_60505; ({ const Value t137313[] = {d_60506}; invoke(t137312, NM(116), SITE(83523), t137313, uint32_t(1)); }); });
(void)({ const Value t137314 = P15_60505; ({ const Value t137315[] = {d_60506, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t137314, NM(127), SITE(83524), t137315, uint32_t(4)); }); });
(void)({ const Value t137316 = P15_60505; ({ const Value t137317[] = {({ const Value t137318[] = {TX(11044)}; call(G.run2_740, undefined, t137318, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137316, NM(117), SITE(83525), t137317, uint32_t(4)); }); });
(void)({ const Value t137319 = P15_60505; ({ const Value t137320[] = {({ const Value t137321[] = {TX(11045)}; call(G.run2_740, undefined, t137321, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137319, NM(117), SITE(83526), t137320, uint32_t(4)); }); });
return undefined;
}
// function 34448
Value w9117(const Call& c) { (void)c;     Value v_60583 = c[0]; 
return ({ const Value t137844 = ({ const Value t137842 = Value(Jround(num(v_60583))); ({ const Value t137843[] = {Value(16.0)}; invoke(t137842, NM(1202), SITE(83712), t137843, uint32_t(1)); }); }); ({ const Value t137845[] = {Value(2.0), TX(10)}; invoke(t137844, NM(1203), SITE(83713), t137845, uint32_t(2)); }); });
}
// door 36174
Value w9288(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61512 = c[0]; 
(void)({ const Value t140749 = D11_61512; ({ const Value t140750[] = {TX(11392), Value(0.45), TX(70), Value(0.7)}; invoke(t140749, NM(117), SITE(84722), t140750, uint32_t(4)); }); });
Value I2_61513 = TX(11393);
(void)({ const Value t140751 = D11_61512; ({ const Value t140752[] = {I2_61513, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t140751, NM(116), SITE(84723), t140752, uint32_t(2)); }); });
(void)({ const Value t140753 = D11_61512; ({ const Value t140754[] = {I2_61513, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t140753, NM(127), SITE(84724), t140754, uint32_t(2)); }); });
for (Walk t140755(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t140755.next();) { Value h4_61514 = t140755.now();
(void)({ const Value t140756 = D11_61512; ({ const Value t140757[] = {listed({listed({Value(25.0), h4_61514}), listed({Value(70.0), h4_61514})}), Value(0.35), TX(70), Value(0.45)}; invoke(t140756, NM(117), SITE(84725), t140757, uint32_t(4)); }); });
}
(void)({ const Value t140758 = D11_61512; ({ const Value t140759[] = {I2_61513, Value(0.4), TX(70), Value(0.7)}; invoke(t140758, NM(48), SITE(84726), t140759, uint32_t(4)); }); });
(void)({ const Value t140760 = D11_61512; ({ const Value t140761[] = {({ const Value t140762 = D11_61512; ({ const Value t140763[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t140762, NM(488), SITE(84727), t140763, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140760, NM(116), SITE(84728), t140761, uint32_t(2)); }); });
(void)({ const Value t140764 = D11_61512; ({ const Value t140765[] = {({ const Value t140766 = D11_61512; ({ const Value t140767[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t140766, NM(488), SITE(84729), t140767, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t140764, NM(48), SITE(84730), t140765, uint32_t(4)); }); });
(void)({ const Value t140768 = D11_61512; ({ const Value t140769[] = {({ const Value t140770 = D11_61512; ({ const Value t140771[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t140770, NM(488), SITE(84731), t140771, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t140768, NM(116), SITE(84732), t140769, uint32_t(4)); }); });
(void)({ const Value t140772 = D11_61512; ({ const Value t140773[] = {TX(11394), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t140772, NM(116), SITE(84733), t140773, uint32_t(4)); }); });
(void)({ const Value t140774 = D11_61512; ({ const Value t140775[] = {TX(11395), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t140774, NM(117), SITE(84734), t140775, uint32_t(5)); }); });
(void)({ const Value t140776[] = {D11_61512, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_956, undefined, t140776, uint32_t(4)); });
return undefined;
}
// door 36362
Value w9299(const Call& c) { (void)c;     Value D11_61546 = c[0]; 
Value I2_61547 = TX(11426);
(void)({ const Value t140970 = D11_61546; ({ const Value t140971[] = {I2_61547, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t140970, NM(116), SITE(84822), t140971, uint32_t(2)); }); });
(void)({ const Value t140972 = D11_61546; ({ const Value t140973[] = {I2_61547, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t140972, NM(127), SITE(84823), t140973, uint32_t(2)); }); });
(void)({ const Value t140974 = D11_61546; ({ const Value t140975[] = {I2_61547, Value(0.45), TX(70), Value(0.8)}; invoke(t140974, NM(48), SITE(84824), t140975, uint32_t(4)); }); });
(void)({ const Value t140976 = D11_61546; ({ const Value t140977[] = {TX(11427), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140976, NM(116), SITE(84825), t140977, uint32_t(2)); }); });
for (Walk t140978(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t140978.next();) { const Value t140979 = listOf(t140978.now()); Value b_61548 = element(t140979, 0.0); Value h4_61549 = element(t140979, 1.0);
{
(void)({ const Value t140980 = D11_61546; ({ const Value t140981[] = {({ const Value t140982 = D11_61546; ({ const Value t140983[] = {b_61548, h4_61549, add(b_61548, Value(2.6)), add(h4_61549, Value(3.0)), Value(0.5)}; invoke(t140982, NM(488), SITE(84826), t140983, uint32_t(5)); }); }), TX(70)}; invoke(t140980, NM(116), SITE(84827), t140981, uint32_t(2)); }); });
(void)({ const Value t140984 = D11_61546; ({ const Value t140985[] = {({ const Value t140986 = D11_61546; ({ const Value t140987[] = {b_61548, h4_61549, add(b_61548, Value(2.6)), add(h4_61549, Value(3.0)), Value(0.5)}; invoke(t140986, NM(488), SITE(84828), t140987, uint32_t(5)); }); }), Value(0.25), TX(129), Value(0.6)}; invoke(t140984, NM(48), SITE(84829), t140985, uint32_t(4)); }); });
}
}
(void)({ const Value t140988 = D11_61546; ({ const Value t140989[] = {({ const Value t140990 = D11_61546; ({ const Value t140991[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t140990, NM(488), SITE(84830), t140991, uint32_t(5)); }); }), TX(152)}; invoke(t140988, NM(116), SITE(84831), t140989, uint32_t(2)); }); });
(void)({ const Value t140992 = D11_61546; ({ const Value t140993[] = {({ const Value t140994 = D11_61546; ({ const Value t140995[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t140994, NM(488), SITE(84832), t140995, uint32_t(5)); }); }), TX(70)}; invoke(t140992, NM(116), SITE(84833), t140993, uint32_t(2)); }); });
(void)({ const Value t140996 = D11_61546; ({ const Value t140997[] = {({ const Value t140998 = D11_61546; ({ const Value t140999[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t140998, NM(488), SITE(84834), t140999, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.0)}; invoke(t140996, NM(116), SITE(84835), t140997, uint32_t(4)); }); });
(void)({ const Value t141000 = D11_61546; ({ const Value t141001[] = {TX(11428), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t141000, NM(117), SITE(84836), t141001, uint32_t(5)); }); });
(void)({ const Value t141002 = D11_61546; ({ const Value t141003[] = {TX(11429), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t141002, NM(116), SITE(84837), t141003, uint32_t(4)); }); });
return undefined;
}
// door 36504
Value w9306(const Call& c) { (void)c;     Value D11_61561 = c[0]; Value P15_61562 = c[1]; Value far8_61563 = c[2]; 
if (truthy(far8_61563)) {
return undefined;
}
(void)({ const Value t141128 = D11_61561; ({ const Value t141129[] = {TX(11374), Value(0.5), TX(70), Value(0.75)}; invoke(t141128, NM(117), SITE(84899), t141129, uint32_t(4)); }); });
(void)({ const Value t141130 = D11_61561; ({ const Value t141131[] = {({ const Value t141132 = D11_61561; ({ const Value t141133[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t141132, NM(15), SITE(84900), t141133, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t141130, NM(116), SITE(84901), t141131, uint32_t(2)); }); });
(void)({ const Value t141134 = D11_61561; ({ const Value t141135[] = {({ const Value t141136 = D11_61561; ({ const Value t141137[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t141136, NM(15), SITE(84902), t141137, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t141134, NM(48), SITE(84903), t141135, uint32_t(4)); }); });
(void)({ const Value t141138 = D11_61561; ({ const Value t141139[] = {({ const Value t141140 = D11_61561; ({ const Value t141141[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t141140, NM(15), SITE(84904), t141141, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t141138, NM(48), SITE(84905), t141139, uint32_t(4)); }); });
(void)({ const Value t141142 = D11_61561; ({ const Value t141143[] = {({ const Value t141144 = D11_61561; ({ const Value t141145[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t141144, NM(488), SITE(84906), t141145, uint32_t(5)); }); }), TX(70)}; invoke(t141142, NM(116), SITE(84907), t141143, uint32_t(2)); }); });
(void)({ const Value t141146 = D11_61561; ({ const Value t141147[] = {({ const Value t141148 = D11_61561; ({ const Value t141149[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t141148, NM(488), SITE(84908), t141149, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t141146, NM(116), SITE(84909), t141147, uint32_t(4)); }); });
(void)({ const Value t141150 = D11_61561; ({ const Value t141151[] = {TX(11461), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t141150, NM(116), SITE(84910), t141151, uint32_t(4)); }); });
(void)({ const Value t141152 = D11_61561; ({ const Value t141153[] = {TX(11462), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t141152, NM(117), SITE(84911), t141153, uint32_t(5)); }); });
return undefined;
}
// tube8 36544
Value f9311(Value t_61580, double w_61581, Value P15_61568, Value D11_61567) { 
(void)({ const Value t141216 = P15_61568; ({ const Value t141217[] = {({ const Value t141218 = D11_61567; ({ const Value t141219[] = {t_61580, Value(false)}; invoke(t141218, NM(124), SITE(84943), t141219, uint32_t(2)); }); }), Value((w_61581 + 0.7)), TX(70), Value(0.6)}; invoke(t141216, NM(117), SITE(84944), t141217, uint32_t(4)); }); });
(void)({ const Value t141220 = P15_61568; ({ const Value t141221[] = {({ const Value t141222 = D11_61567; ({ const Value t141223[] = {t_61580, Value(false)}; invoke(t141222, NM(124), SITE(84945), t141223, uint32_t(2)); }); }), Value(w_61581), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t141220, NM(117), SITE(84946), t141221, uint32_t(4)); }); });
(void)({ const Value t141224 = P15_61568; ({ const Value t141225[] = {({ const Value t141226 = D11_61567; ({ const Value t141227[] = {({ const Value t141228 = t_61580; ({ const Value t141229[] = {Value(function(w9312, "", 1, {Value(w_61581)}, 2))}; invoke(t141228, NM(16), SITE(84947), t141229, uint32_t(1)); }); }), Value(false)}; invoke(t141226, NM(124), SITE(84948), t141227, uint32_t(2)); }); }), Value((w_61581 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t141224, NM(117), SITE(84949), t141225, uint32_t(4)); }); });
return undefined;
}
// function 37472
Value w9358(const Call& c) { (void)c;     Value r4_61748 = c[0]; Value i_61749 = c[1]; 
return Value(({ Value t142200 = element(r4_61748, 8.0); (num(t142200) / num(element(r4_61748, i_61749))); }));
}
// hives 39894
Value w9522(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62569 = c[0]; Value q2_62570 = c[1]; Value T6_62571 = c[2]; 
double n3_62572 = (5.0 + double(i32((num(({ const Value t143877 = T6_62571; ({ const Value t143878[] = {Value(1.0)}; invoke(t143877, NM(61), SITE(86678), t143878, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_62573 = 0.0;
for (; (e_62573 < n3_62572); (e_62573 = (e_62573 + 1.0))) {
{
const Value t143883 = listOf(({ const Value t143880 = T6_62571; ({ const Value t143881[] = {({ Value t143882 = get(T6_62571, NM(481), SITE(86679)); add(t143882, Value(((e_62573 - (n3_62572 / 2.0)) * 1.05))); })}; invoke(t143880, NM(81), SITE(86680), t143881, uint32_t(1)); }); })); Value x_62574 = element(t143883, 0.0); Value y_62575 = element(t143883, 1.0); Value m3_62576 = get(T6_62571, NM(302), SITE(86681)); Value P15_62577 = ({ const Value t143884[] = {K2_62569, x_62574, y_62575, m3_62576, get(T6_62571, NM(190), SITE(86682))}; call(G.pen_1102, undefined, t143884, uint32_t(5)); });
(void)({ const double t143885 = 0.9; set(get(K2_62569, NM(186), SITE(86683)), NM(290), Value(t143885), SITE(86684)); t143885; });
(void)({ const Value t143886 = P15_62577; ({ const Value t143887[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t143888 = T6_62571; ({ const Value t143889[] = {({ Value t143891 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t143891, double(i32((num(({ const Value t143890[] = {get(q2_62570, NM(532), SITE(86685)), Value(e_62573)}; call(G.hash_268, undefined, t143890, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t143888, NM(204), SITE(86686), t143889, uint32_t(1)); }); })}; invoke(t143886, NM(488), SITE(86687), t143887, uint32_t(5)); }); });
(void)({ const Value t143892 = P15_62577; ({ const Value t143893[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t143894 = T6_62571; ({ const Value t143895[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t143894, NM(204), SITE(86688), t143895, uint32_t(1)); }); })}; invoke(t143892, NM(488), SITE(86689), t143893, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 41492
Value w9732(const Call& c) { (void)c;     Value y_63471 = c[0]; 
return listed({listed({Value(((-9.9) + ((num(y_63471) - 3.9) * 1.02))), y_63471}), listed({Value((14.9 - ((num(y_63471) - 3.9) * 1.02))), y_63471})});
}
// n 41654
Value w9749(const Call& c) { (void)c;     Value r4_63548 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t146430[] = {Value(4.0)}; call(r4_63548, undefined, t146430, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// dam 42392
Value w9822(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63927 = c[0]; Value i_63928 = c[1]; Value T6_63929 = c[2]; 
const Value t147311 = K2_63927; needObject(t147311); Value c2_63930 = get(t147311, NM(186), SITE(88817)); Value css12_63931 = get(t147311, NM(479), SITE(88818)); Value L5_63932 = get(t147311, NM(207), SITE(88819)); const Value t147312 = T6_63929; needObject(t147312); Value m3_63933 = get(t147312, NM(302), SITE(88820)); Value X_63934 = get(t147312, NM(481), SITE(88821)); Value y_63935 = get(t147312, NM(8), SITE(88822)); double w_63936 = (95.0 + (60.0 * num(({ const Value t147313 = T6_63929; ({ const Value t147314[] = {Value(1.0)}; invoke(t147313, NM(61), SITE(88823), t147314, uint32_t(1)); }); })))); double h4_63937 = 62.0; double top3_63938 = (num(y_63935) - (h4_63937 * num(m3_63933)));

(void)({ const Value t147315 = c2_63930; invoke(t147315, NM(119), SITE(88824), nullptr, uint32_t(0)); });
(void)({ const Value t147316 = c2_63930; ({ const Value t147317[] = {Value((num(X_63934) - (w_63936 * num(m3_63933)))), Value(top3_63938)}; invoke(t147316, NM(326), SITE(88825), t147317, uint32_t(2)); }); });
(void)({ const Value t147318 = c2_63930; ({ const Value t147319[] = {X_63934, Value((top3_63938 + (5.0 * num(m3_63933)))), add(X_63934, Value((w_63936 * num(m3_63933)))), Value(top3_63938)}; invoke(t147318, NM(327), SITE(88826), t147319, uint32_t(4)); }); });
(void)({ const Value t147320 = c2_63930; ({ const Value t147321[] = {add(X_63934, Value(((w_63936 * 0.6) * num(m3_63933)))), add(y_63935, Value((6.0 * num(m3_63933))))}; invoke(t147320, NM(276), SITE(88827), t147321, uint32_t(2)); }); });
(void)({ const Value t147322 = c2_63930; ({ const Value t147323[] = {Value((num(X_63934) - ((w_63936 * 0.6) * num(m3_63933)))), add(y_63935, Value((6.0 * num(m3_63933))))}; invoke(t147322, NM(276), SITE(88828), t147323, uint32_t(2)); }); });
(void)({ const Value t147324 = c2_63930; invoke(t147324, NM(277), SITE(88829), nullptr, uint32_t(0)); });
(void)({ const Value t147327 = ({ const Value t147325 = T6_63929; ({ const Value t147326[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t147325, NM(484), SITE(88830), t147326, uint32_t(1)); }); }); set(c2_63930, NM(27), t147327, SITE(88831)); t147327; });
(void)({ const Value t147328 = c2_63930; invoke(t147328, NM(204), SITE(88832), nullptr, uint32_t(0)); });
(void)({ const Value t147329 = get(T6_63929, NM(49), SITE(88833)); set(c2_63930, NM(289), t147329, SITE(88834)); t147329; });
(void)({ const double t147330 = 0.8; set(c2_63930, NM(290), Value(t147330), SITE(88835)); t147330; });
(void)({ const Value t147331 = c2_63930; invoke(t147331, NM(291), SITE(88836), nullptr, uint32_t(0)); });
(void)({ const Value t147332 = c2_63930; invoke(t147332, NM(35), SITE(88837), nullptr, uint32_t(0)); });
(void)({ const double t147333 = 0.3; set(c2_63930, NM(30), Value(t147333), SITE(88838)); t147333; });
(void)({ const Value t147334 = c2_63930; invoke(t147334, NM(119), SITE(88839), nullptr, uint32_t(0)); });
{ double e_63944 = (-5.0);
for (; (e_63944 <= 5.0); (e_63944 = (e_63944 + 1.0))) {
{
(void)({ const Value t147336 = c2_63930; ({ const Value t147337[] = {add(X_63934, Value((((e_63944 * w_63936) * 0.17) * num(m3_63933)))), Value((top3_63938 + (3.0 * num(m3_63933))))}; invoke(t147336, NM(326), SITE(88840), t147337, uint32_t(2)); }); });
(void)({ const Value t147338 = c2_63930; ({ const Value t147339[] = {add(X_63934, Value((((e_63944 * w_63936) * 0.11) * num(m3_63933)))), add(y_63935, Value((4.0 * num(m3_63933))))}; invoke(t147338, NM(276), SITE(88841), t147339, uint32_t(2)); }); });
}
} }
(void)({ const Value t147340 = c2_63930; invoke(t147340, NM(291), SITE(88842), nullptr, uint32_t(0)); });
(void)({ const Value t147341 = c2_63930; invoke(t147341, NM(40), SITE(88843), nullptr, uint32_t(0)); });
(void)({ const Value t147345 = ({ const Value t147342[] = {({ const Value t147343 = K2_63927; ({ const Value t147344[] = {get(L5_63932, NM(506), SITE(88844)), G.WHITE6_1282, Value((0.3 + (0.5 * num(get(L5_63932, NM(502), SITE(88845))))))}; invoke(t147343, NM(480), SITE(88846), t147344, uint32_t(3)); }); }), Value(0.75)}; call(css12_63931, undefined, t147342, uint32_t(2)); }); set(c2_63930, NM(27), t147345, SITE(88847)); t147345; });
if (less(({ const Value t147346 = T6_63929; ({ const Value t147347[] = {Value(2.0)}; invoke(t147346, NM(61), SITE(88848), t147347, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147348 = c2_63930; ({ const Value t147349[] = {Value((num(X_63934) - 1.0)), Value((top3_63938 + (3.0 * num(m3_63933)))), Value(2.2), Value((h4_63937 * num(m3_63933)))}; invoke(t147348, NM(46), SITE(88849), t147349, uint32_t(4)); }); });
}
(void)f9823((-1.0), c2_63930, X_63934, w_63936, m3_63933, y_63935, h4_63937, top3_63938, i_63928, K2_63927, L5_63932, T6_63929, css12_63931);
(void)f9823(1.0, c2_63930, X_63934, w_63936, m3_63933, y_63935, h4_63937, top3_63938, i_63928, K2_63927, L5_63932, T6_63929, css12_63931);
{ double e_63945 = (-6.0);
for (; (e_63945 <= 6.0); (e_63945 = (e_63945 + 1.0))) {
{
Value a2_63946 = ({ const Value t147351 = L5_63932; ({ const Value t147352[] = {Value(((e_63945 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t147351, NM(220), SITE(88850), t147352, uint32_t(4)); }); });
if (less(a2_63946, Value(0.01), 1)) {
(void)({ const Value t147354 = ({ const Value t147353[] = {G.WARM6_1283, Value((0.8 * num(a2_63946)))}; call(css12_63931, undefined, t147353, uint32_t(2)); }); set(c2_63930, NM(27), t147354, SITE(88851)); t147354; });
(void)({ const Value t147355 = c2_63930; ({ const Value t147356[] = {add(X_63934, Value((((e_63945 * w_63936) * 0.15) * num(m3_63933)))), Value((top3_63938 - 1.5)), Value(1.2), Value(1.2)}; invoke(t147355, NM(46), SITE(88852), t147356, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// bees 42808
Value w9843(const Call& c) { (void)c;     Value K2_64064 = c[0]; Value q2_64065 = c[1]; Value T6_64066 = c[2]; 
const Value t147766 = K2_64064; needObject(t147766); Value c2_64067 = get(t147766, NM(186), SITE(89180)); const Value t147767 = T6_64066; needObject(t147767); Value x_64068 = get(t147767, NM(7), SITE(89181)); Value y_64069 = get(t147767, NM(8), SITE(89182)); Value m3_64070 = get(t147767, NM(302), SITE(89183));
(void)({ const Value t147768 = T6_64066; ({ const Value t147769[] = {x_64068, y_64069, Value(2.0)}; invoke(t147768, NM(239), SITE(89184), t147769, uint32_t(3)); }); });
(void)({ const Value t147772 = ({ const Value t147770 = T6_64066; ({ const Value t147771[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t147770, NM(204), SITE(89185), t147771, uint32_t(1)); }); }); set(c2_64067, NM(27), t147772, SITE(89186)); t147772; });
(void)({ const Value t147773 = c2_64067; ({ const Value t147774[] = {Value((num(x_64068) - (2.0 * num(m3_64070)))), Value((num(y_64069) - (1.62 * num(m3_64070)))), Value((3.9 * num(m3_64070))), Value((1.3 * num(m3_64070)))}; invoke(t147773, NM(46), SITE(89187), t147774, uint32_t(4)); }); });
for (Walk t147775(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t147775.next();) { Value a2_64071 = t147775.now();
(void)({ const Value t147776 = c2_64067; ({ const Value t147777[] = {add(x_64068, Value((num(a2_64071) * num(m3_64070)))), Value((num(y_64069) - (0.4 * num(m3_64070)))), Value((0.13 * num(m3_64070))), Value((0.4 * num(m3_64070)))}; invoke(t147776, NM(46), SITE(89188), t147777, uint32_t(4)); }); });
}
{ double b_64072 = 0.0;
for (; (b_64072 < 2.0); (b_64072 = (b_64072 + 1.0))) {
{ double e_64073 = 0.0;
for (; (e_64073 < 6.0); (e_64073 = (e_64073 + 1.0))) {
{
(void)({ const Value t147788 = ({ const Value t147780 = T6_64066; ({ const Value t147781[] = {({ Value t147787 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t147787, ({ double t147786 = Jmod(num(({ double t147783 = ({ double t147782 = (e_64073 * 3.0); (t147782 + (b_64072 * 2.0)); }); add(Value(t147783), get(q2_64065, NM(532), SITE(89189))); })), 5.0); (t147786 + ((Jmod(num(({ double t147785 = ({ double t147784 = (e_64073 * 3.0); (t147784 + (b_64072 * 2.0)); }); add(Value(t147785), get(q2_64065, NM(532), SITE(89190))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t147780, NM(204), SITE(89191), t147781, uint32_t(1)); }); }); set(c2_64067, NM(27), t147788, SITE(89192)); t147788; });
(void)({ const Value t147789 = get(T6_64066, NM(190), SITE(89193)); set(c2_64067, NM(289), t147789, SITE(89194)); t147789; });
(void)({ const double t147790 = 0.7; set(c2_64067, NM(290), Value(t147790), SITE(89195)); t147790; });
(void)({ const Value t147791 = c2_64067; invoke(t147791, NM(119), SITE(89196), nullptr, uint32_t(0)); });
(void)({ const Value t147792 = c2_64067; ({ const Value t147793[] = {add(x_64068, Value((((e_64073 - 3.0) * 0.62) * num(m3_64070)))), Value((num(y_64069) - ((0.95 + (b_64072 * 0.62)) * num(m3_64070)))), Value((0.58 * num(m3_64070))), Value((0.56 * num(m3_64070)))}; invoke(t147792, NM(120), SITE(89197), t147793, uint32_t(4)); }); });
(void)({ const Value t147794 = c2_64067; invoke(t147794, NM(204), SITE(89198), nullptr, uint32_t(0)); });
(void)({ const Value t147795 = c2_64067; invoke(t147795, NM(291), SITE(89199), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t147798 = ({ const Value t147796 = T6_64066; ({ const Value t147797[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t147796, NM(204), SITE(89200), t147797, uint32_t(1)); }); }); set(c2_64067, NM(27), t147798, SITE(89201)); t147798; });
(void)({ const Value t147799 = c2_64067; invoke(t147799, NM(119), SITE(89202), nullptr, uint32_t(0)); });
(void)({ const Value t147800 = c2_64067; ({ const Value t147801[] = {Value((num(x_64068) - (2.25 * num(m3_64070)))), Value((num(y_64069) - (1.56 * num(m3_64070))))}; invoke(t147800, NM(326), SITE(89203), t147801, uint32_t(2)); }); });
(void)({ const Value t147802 = c2_64067; ({ const Value t147803[] = {add(x_64068, Value((2.15 * num(m3_64070)))), Value((num(y_64069) - (1.56 * num(m3_64070))))}; invoke(t147802, NM(276), SITE(89204), t147803, uint32_t(2)); }); });
(void)({ const Value t147804 = c2_64067; ({ const Value t147805[] = {add(x_64068, Value((1.95 * num(m3_64070)))), Value((num(y_64069) - (1.86 * num(m3_64070))))}; invoke(t147804, NM(276), SITE(89205), t147805, uint32_t(2)); }); });
(void)({ const Value t147806 = c2_64067; ({ const Value t147807[] = {Value((num(x_64068) - (2.05 * num(m3_64070)))), Value((num(y_64069) - (1.86 * num(m3_64070))))}; invoke(t147806, NM(276), SITE(89206), t147807, uint32_t(2)); }); });
(void)({ const Value t147808 = c2_64067; invoke(t147808, NM(277), SITE(89207), nullptr, uint32_t(0)); });
(void)({ const Value t147809 = c2_64067; invoke(t147809, NM(204), SITE(89208), nullptr, uint32_t(0)); });
(void)({ const Value t147810 = c2_64067; invoke(t147810, NM(291), SITE(89209), nullptr, uint32_t(0)); });
(void)({ const Value t147811 = K2_64064; ({ const Value t147812[] = {add(get(q2_64065, NM(103), SITE(89210)), Value(2.9)), get(q2_64065, NM(522), SITE(89211)), made(SHAPE(1541), {TX(11693), TX(11693), Value(2.0), TX(11693), TX(1080), Value((-1.0))})}; invoke(t147811, NM(579), SITE(89212), t147812, uint32_t(3)); }); });
return undefined;
}
// house7 44792
Value w9953(const Call& c) { (void)c;   const Value K2_65024 = c.fn->held_()[0]; const Value T6_65026 = c.fn->held_()[1]; const double m3_65028 = num(c.fn->held_()[2]); const Value i_65025 = c.fn->held_()[3];  const Value t150939 = listOf(c[0]); Value a2_65040 = element(t150939, 0.0); Value up6_65041 = element(t150939, 1.0); Value e_65042 = element(t150939, 2.0); 
return ({ const Value t150940 = get(get(K2_65024, NM(515), SITE(91274)), NM(104), SITE(91275)); ({ const Value t150941[] = {K2_65024, ({ Value t150942 = get(T6_65026, NM(481), SITE(91276)); add(t150942, Value((num(a2_65040) * m3_65028))); }), Value((({ Value t150943 = get(T6_65026, NM(8), SITE(91277)); (num(t150943) - (num(up6_65041) * m3_65028)); }) + 1.0)), Value((m3_65028 * (0.94 + (0.12 * num(({ const Value t150944 = T6_65026; ({ const Value t150945[] = {Value(3.0), e_65042}; invoke(t150944, NM(61), SITE(91278), t150945, uint32_t(2)); }); })))))), made(SHAPE(467), {({ Value t150946 = get(i_65025, NM(516), SITE(91279)); add(t150946, Value((num(e_65042) * 7.0))); }), Value((21.0 + Jmod(num(e_65042), 3.0))), get(i_65025, NM(522), SITE(91280)), get(i_65025, NM(103), SITE(91281)), ({ const Value t150947 = get(K2_65024, NM(207), SITE(91282)); ({ const Value t150948[] = {({ const Value t150949 = T6_65026; ({ const Value t150950[] = {Value(4.0), e_65042}; invoke(t150949, NM(61), SITE(91283), t150950, uint32_t(2)); }); }), ({ const Value t150951 = T6_65026; ({ const Value t150952[] = {Value(5.0), e_65042}; invoke(t150951, NM(61), SITE(91284), t150952, uint32_t(2)); }); })}; invoke(t150947, NM(154), SITE(91285), t150948, uint32_t(2)); }); }), Value((less(({ const Value t150953 = T6_65026; ({ const Value t150954[] = {Value(6.0), e_65042}; invoke(t150953, NM(61), SITE(91286), t150954, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_65041)))})}; invoke(t150940, NM(1545), SITE(91287), t150941, uint32_t(5)); }); });
}
// function 44797
Value w9954(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_65033 = c.fn->held_()[0]; const Value i_65025 = c.fn->held_()[1]; const Value type_65030 = c.fn->held_()[2];   
return ({ const Value t150955[] = {P1_65033, Value(({ double t150958 = Jmod(num(get(i_65025, NM(516), SITE(91288))), 5.0); (t150958 + (truthy(({ const Value t150956 = G.SOUTH_1324; ({ const Value t150957[] = {type_65030}; invoke(t150956, NM(443), SITE(91289), t150957, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t150960 = G.BRICKED_1323; ({ const Value t150961[] = {type_65030}; invoke(t150960, NM(443), SITE(91291), t150961, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t150959 = G.PALE_1322; element(t150959, Jmod(num(get(i_65025, NM(516), SITE(91290))), 3.0)); })), (truthy(({ const Value t150962 = listed({TX(11726), TX(11660)}); ({ const Value t150963[] = {type_65030}; invoke(t150962, NM(443), SITE(91292), t150963, uint32_t(1)); }); })) ? G.SLATE_1034 : G.TILE_1035)}; call(G.kirk_1326, undefined, t150955, uint32_t(4)); });
}
// has 45306
Value w10012(const Call& c) { (void)c;     Value R6_65430 = c[0]; 
return get(R6_65430, NM(2928), SITE(91854));
}
// function 47085
Value w10148(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66094 = c.fn->held_()[0];  Value doy_66095 = c[0]; 
double on14_66096 = ({ Value t153551 = ({ const Value t153549[] = {doy_66095, Value(208.0), Value(224.0)}; call(G.ease_267, undefined, t153549, uint32_t(3)); }); (num(t153551) * (1.0 - num(({ const Value t153550[] = {doy_66095, Value(248.0), Value(266.0)}; call(G.ease_267, undefined, t153550, uint32_t(3)); })))); }); Value late3_66097 = ({ const Value t153552[] = {doy_66095, Value(250.0), Value(280.0)}; call(G.ease_267, undefined, t153552, uint32_t(3)); }); Value a2_66098 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_66094); Value b_66099 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_66094); Value g_66100 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t153553 = a2_66098; ({ const Value t153554[] = {Value(function(w10149, "", 2, {g_66100, late3_66097, b_66099, Value(on14_66096)}, 2))}; invoke(t153553, NM(16), SITE(92911), t153554, uint32_t(1)); }); });
}
// juniper 47117
Value w10152(const Call& c) { (void)c;     Value set8_66117 = c[0]; Value h4_66118 = c[1]; 
return ({ const Value t153583[] = {Value(5.0), Value(function(w10153, "", 1, {h4_66118}, 2))}; call(set8_66117, undefined, t153583, uint32_t(2)); });
}
// placeNear 49342
Value w10289(const Call& c) { Globals& G = *now_; (void)c;     Value w_66682 = c[0]; Value a2_66683 = c[1]; Value b_66684 = c[2]; 
return ({ const Value t154600 = ({ const Value t154598 = w_66682; ({ const Value t154599[] = {Value((num(a2_66683) - G.APART_1554)), add(b_66684, Value(G.APART_1554))}; invoke(t154598, NM(100), SITE(93585), t154599, uint32_t(2)); }); }); ({ const Value t154601[] = {Value(function(w10290, "", 1, {a2_66683, b_66684}, 2))}; invoke(t154600, NM(73), SITE(93586), t154601, uint32_t(1)); }); });
}
// townOf 49344
Value w10291(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66686 = c[0]; 
Value t_66687 = ({ const Value t154604 = G.towns_1556; ({ const Value t154605[] = {c2_66686}; invoke(t154604, NM(75), SITE(93591), t154605, uint32_t(1)); }); });
if (({ Value t154606 = t_66687; equal(t154606, ({ 0.0; undefined; })); })) {
(void)({ const Value t154607 = G.towns_1556; ({ const Value t154608[] = {c2_66686, (t_66687 = ({ const Value t154613 = ({ Value t154610; t154610 = ({ const Value t154611 = get(c2_66686, NM(637), SITE(93592)); if (t154611.none()) goto L154609; ({ const Value t154612[] = {Value(function(w10292, "", 1, {}, 2))}; invoke(t154611, NM(208), SITE(93593), t154612, uint32_t(1)); }); }); L154609: t154610; }); truthy(t154613) ? t154613 : null; }))}; invoke(t154607, NM(76), SITE(93594), t154608, uint32_t(2)); }); });
}
return t_66687;
}
// function 49634
Value w10311(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_66763 = c[0]; 
return Value((({ Value t154740 = element(q2_66763, 1.0); less(t154740, get(self, NM(60), SITE(93707)), 1); }) && ({ Value t154741 = element(q2_66763, 0.0); less(t154741, get(self, NM(129), SITE(93708)), 0); })));
}
// high 49713
Value w10322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66824 = c[0]; 
return add(({ const Value t154877 = self; ({ const Value t154878[] = {get(get(self, NM(81), SITE(93762)), NM(892), SITE(93763)), X_66824}; invoke(t154877, NM(2954), SITE(93764), t154878, uint32_t(2)); }); }), Value(0.12));
}
// high4 49840
Value w10342(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_66963 = c[0]; 
return ({ const Value t155124 = self; ({ const Value t155125[] = {X_66963}; invoke(t155124, NM(227), SITE(93980), t155125, uint32_t(1)); }); });
}
// up6 49897
double f10350(Value X_67031, double e_67032, Value o_66989, bool hedge_67012, Value seed2_67009, double st6_67018, Value q2_66994) { Globals& G = *now_; 
return ({ Value t155205 = get(o_66989, NM(140), SITE(94052)); (num(t155205) * (hedge_67012 ? (1.0 + ({ double t155204 = (0.1 * (num(({ const Value t155202[] = {seed2_67009, Value((1480.0 + (({ Value t155203 = get(o_66989, NM(563), SITE(94054)); equal(t155203, ({ 0.0; undefined; })); }) ? e_67032 : (Jmod((num(add(get(o_66989, NM(563), SITE(94053)), Value(1.0))) - e_67032), 2.0) + 2.0)))), Value(Jround((num(X_67031) / st6_67018)))}; call(G.hash_268, undefined, t155202, uint32_t(3)); })) - 0.5)); (t155204 * (1.0 - num(q2_66994))); })) : 1.0)); });
}
// rings 50088
Value w10365(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_67077 = c[0]; 
return ({ Value t155240 = G.RINGS_1586; element(t155240, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_67077) / 1.6))))); });
}
// function 50681
Value w10409(const Call& c) { Globals& G = *now_; (void)c;   const double n3_67210 = num(c.fn->held_()[0]); const Value R6_67209 = c.fn->held_()[1];   
double t_67211 = ({ double t155439 = (n3_67210 / G.STEPS2_1662); (t155439 * G.TAU13_1624); }); const Value t155441 = listOf(({ const Value t155440 = get(R6_67209, NM(820), SITE(94140)); truthy(t155440) ? t155440 : Value(array()); })); Value px3_67212 = element(t155441, 0.0); Value py2_67213 = element(t155441, 1.0); Value pl_67214 = element(t155441, 2.0); Value J4_67216 = f185((truthy(get(R6_67209, NM(820), SITE(94141))) ? ({ Obj* t155442 = object(3); copyInto(t155442, R6_67209); t155442->put(NM(256), Value((-4.0))); t155442->put(NM(253), listed({f10410(0.0, px3_67212, pl_67214, t_67211, py2_67213), f10410(M_PI, px3_67212, pl_67214, t_67211, py2_67213)})); Value{t155442}; }) : R6_67209));
return made(SHAPE(1615), {J4_67216, null});
}
// function 50746
Value w10417(const Call& c) { (void)c;     Value col_67236 = c[0]; Value n3_67237 = c[1]; 
return listed({({ const Value t155486 = ({ const Value t155484 = ({ const Value t155482 = ({ Arr* t155479 = array(1); spread(t155479, ({ const Value t155481 = ({ const Value t155480[] = {Value(12.0)}; call(global(NM(122), SITE(94159)), undefined, t155480, uint32_t(1)); }); invoke(t155481, NM(112), SITE(94160), nullptr, uint32_t(0)); })); Value{t155479}; }); ({ const Value t155483[] = {Value(function(w10418, "", 1, {n3_67237}, 2))}; invoke(t155482, NM(70), SITE(94161), t155483, uint32_t(1)); }); }); ({ const Value t155485[] = {Value(function(w10419, "", 1, {}, 2))}; invoke(t155484, NM(16), SITE(94162), t155485, uint32_t(1)); }); }); ({ const Value t155487[] = {TX(2)}; invoke(t155486, NM(17), SITE(94163), t155487, uint32_t(1)); }); }), col_67236});
}
// hexOf 51234
Value w10444(const Call& c) { (void)c;     Value h4_67312 = c[0]; 
return ({ const Value t155652 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t155653[] = {Value(function(w10445, "", 1, {h4_67312}, 2))}; invoke(t155652, NM(16), SITE(94249), t155653, uint32_t(1)); }); });
}
// fresh 51899
Value w10485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t156013 = null; set(self, NM(654), t156013, SITE(94651)); t156013; });
(void)({ const bool t156014 = false; set(self, NM(2994), Value(t156014), SITE(94652)); t156014; });
(void)({ const Value t156015 = null; set(self, NM(2993), t156015, SITE(94653)); t156015; });
(void)({ const Value t156016 = null; set(self, NM(2217), t156016, SITE(94654)); t156016; });
(void)({ const bool t156017 = false; set(self, NM(2995), Value(t156017), SITE(94655)); t156017; });
(void)({ const bool t156018 = false; set(self, NM(2595), Value(t156018), SITE(94656)); t156018; });
(void)({ const Value t156019 = null; set(self, NM(2996), t156019, SITE(94657)); t156019; });
(void)({ const double t156020 = 0.0; set(self, NM(808), Value(t156020), SITE(94658)); t156020; });
return undefined;
}
// function 52491
Value w10563(const Call& c) { (void)c;   const Value q3_67744 = c.fn->held_()[0]; const double mid6_67731 = num(c.fn->held_()[1]); const Value T6_67743 = c.fn->held_()[2]; const double far8_67745 = num(c.fn->held_()[3]);  Value q5_67758 = c[0]; 
return listed({q5_67758, get(f10561(q5_67758, q3_67744, mid6_67731, T6_67743, far8_67745), NM(710), SITE(95468))});
}
// tail 52551
Value w10573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_67774 = c[0]; Value half6_67775 = c[1]; Value rel_67776 = c[2]; 
return Value((num(add(add(gap3_67774, Value((2.0 * num(half6_67775)))), Value(3.0))) / Jmax(1.0, num(rel_67776))));
}
// function 54429
Value w10726(const Call& c) { (void)c;     Value a2_68739 = c[0]; Value b_68740 = c[1]; 
return Value(({ Value t159466 = get(a2_68739, NM(103), SITE(98154)); (num(t159466) - num(get(b_68740, NM(103), SITE(98155)))); }));
}
// function 57168
Value w10938(const Call& c) { (void)c;     Value q2_69902 = c[0]; 
return ({ const Value t162981 = get(q2_69902, NM(1691), SITE(101930)); truthy(t162981) ? t162981 : Value(0.0); });
}
// bite 57293
Value w10954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70027 = c[0]; Value l_70028 = c[1]; Value d_70029 = c[2]; Value side8_70030 = c[3]; Value near14_70031 = c[4]; Value far8_70032 = c[5]; Value j_70033 = c[6]; Value u_70034 = c[7]; Value put7_70035 = c[8]; 
if (truthy(({ const bool t163186 = less(side8_70030, Value(0.0), 1); !t163186 ? Value(t163186) : ({ const Value t163184 = get(({ const Value t163182 = self; ({ const Value t163183[] = {Value(((num(j_70033) * G.CELL8_1903) + 1.0))}; invoke(t163182, NM(1485), SITE(101971), t163183, uint32_t(1)); }); }), NM(1159), SITE(101972)); ({ const Value t163185[] = {Value(function(w10955, "", 1, {X_70027, l_70028}, 2))}; invoke(t163184, NM(73), SITE(101973), t163185, uint32_t(1)); }); }); }))) {
return undefined;
}
Value n3_70036 = ({ const Value t163187[] = {Value(5.0), ({ const Value t163188[] = {Value((num(l_70028) / 0.5))}; call(G.round7_1911, undefined, t163188, uint32_t(1)); })}; call(G.max3_1913, undefined, t163187, uint32_t(2)); }); Value out10_70037 = Value(array()); Value back6_70038 = Value(array()); Value id_70039 = ({ const Value t163189[] = {Value((num(u_70034) * 9999.0))}; call(G.floor_1910, undefined, t163189, uint32_t(1)); });
{ double i_70041 = 0.0;
for (; less(Value(i_70041), n3_70036, 2); (i_70041 = (i_70041 + 1.0))) {
{
Value s2_70042 = add(X_70027, Value(((num(l_70028) * i_70041) / num(n3_70036)))); Value e_70043 = (less(side8_70030, Value(0.0), 1) ? Value((num(({ const Value t163191[] = {s2_70042}; call(near14_70031, undefined, t163191, uint32_t(1)); })) - 0.02)) : add(({ const Value t163192[] = {s2_70042}; call(far8_70032, undefined, t163192, uint32_t(1)); }), Value(0.02))); double k_70044 = ({ double t163199 = (Jpow(num(({ const Value t163193[] = {Value(((M_PI * i_70041) / num(n3_70036)))}; call(G.sin3_1915, undefined, t163193, uint32_t(1)); })), 0.6) * num(d_70029)); (t163199 * ({ double t163198 = (0.5 + (0.35 * num(({ const Value t163194 = self; ({ const Value t163195[] = {Value(206.0), add(id_70039, j_70033), Value(i_70041)}; invoke(t163194, NM(140), SITE(101974), t163195, uint32_t(3)); }); })))); (t163198 + (0.6 * num(({ const Value t163196 = self; ({ const Value t163197[] = {Value(206.0), add(id_70039, j_70033), Value(double(i32(i_70041) >> (u32(2.0) & 31)))}; invoke(t163196, NM(140), SITE(101975), t163197, uint32_t(3)); }); })))); })); });
(void)({ const Value t163200 = out10_70037; ({ const Value t163201[] = {listed({s2_70042, e_70043})}; invoke(t163200, NM(2), SITE(101976), t163201, uint32_t(1)); }); });
if (truthy(({ const double t163202 = i_70041; !truthy(t163202) ? Value(t163202) : Value(less(Value(i_70041), n3_70036, 0)); }))) {
(void)({ const Value t163203 = back6_70038; ({ const Value t163204[] = {listed({s2_70042, add(e_70043, Value((num(side8_70030) * k_70044)))})}; invoke(t163203, NM(1190), SITE(101977), t163204, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t163205[] = {({ Arr* t163206 = array(2); spread(t163206, out10_70037); spread(t163206, back6_70038); Value{t163206}; })}; call(put7_70035, undefined, t163205, uint32_t(1)); });
return undefined;
}
// function 57346
Value w10965(const Call& c) { (void)c;   const Value area6_70081 = c.fn->held_()[0]; const Value k_70079 = c.fn->held_()[1];  Value p_70101 = c[0]; 
return ({ const Value t163330[] = {p_70101, ({ const Value t163331 = get(k_70079, NM(168), SITE(102011)); ({ const Value t163332[] = {Value(function(w10966, "", 2, {}, 2))}; invoke(t163331, NM(16), SITE(102012), t163332, uint32_t(1)); }); }), made(SHAPE(287), {Value(2.0)})}; call(area6_70081, undefined, t163330, uint32_t(3)); });
}
// brow 57519
Value w11032(const Call& c) { Globals& G = *now_; (void)c;     Value t_70238 = c[0]; 
Value u_70239 = ({ const Value t163552[] = {t_70238, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_1943, undefined, t163552, uint32_t(4)); });
return made(SHAPE(1721), {({ const Value t163553[] = {G.D4_1945, listed({Value(0.12), Value(0.24)}), u_70239}; call(G.mid2_1944, undefined, t163553, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// board 57633
Value w11101(const Call& c) { (void)c;     Value t_70317 = c[0]; 
return made(SHAPE(714), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// STRIDE 58745
Value w11130(const Call& c) { Globals& G = *now_; (void)c;     Value name_70408 = c[0]; Value run9_70409 = c[1]; Value t163863 = c[2]; if (t163863.undef()) t163863 = Value(1.0); Value k_70410 = t163863; 
Value q2_70411 = element(G.KIN2_1985, name_70408);
if (!truthy(q2_70411)) {
return Value((truthy(element(G.GO_1990, name_70408)) ? (num(({ const Value t163864 = G.GO_1990; const Value t163865 = element(t163864, name_70408); ({ const Value t163866[] = {run9_70409}; call(t163865, t163864, t163866, uint32_t(1)); }); })) * num(k_70410)) : 0.0));
}
Value d_70412 = element(({ Value t163867 = G.GAITS_1987; element(t163867, (truthy(run9_70409) ? (truthy(get(q2_70411, NM(1011), SITE(102152))) ? TX(913) : TX(914)) : TX(638))); }), 1.0);
return Value((({ double t163869 = ((2.0 * num(({ const Value t163868[] = {q2_70411, run9_70409, d_70412}; call(G.reach__1989, undefined, t163868, uint32_t(3)); }))) / num(d_70412)); (t163869 * num(get(q2_70411, NM(103), SITE(102153)))); }) * num(k_70410)));
}
// function 62270
Value w11225(const Call& c) { (void)c;   const Value x02_70745 = c.fn->held_()[0]; const Value x12_70746 = c.fn->held_()[1];  Value y_70748 = c[0]; 
return listed({listed({x02_70745, y_70748}), listed({x12_70746, y_70748})});
}
// push 68167
static Sleeper g11417(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_71540 = c.fn->held_()[0]; const Value S44_71539 = c.fn->held_()[1]; const Value c2_71541 = c.fn->held_()[2]; Value x_71543 = c[0]; 
(void)({ const Value t167570 = TX(1379); set(a2_71540, NM(361), t167570, SITE(104848)); t167570; });
double dir_71544 = (less(x_71543, get(a2_71540, NM(7), SITE(104849)), 0) ? (-1.0) : 1.0);
(void)({ const Value t167571 = S44_71539; ({ const Value t167572[] = {({ const Value t167573 = Value(function(w11418, "", 0, {a2_71540, c2_71541}, 0)); call(t167573, undefined, nullptr, uint32_t(0)); })}; invoke(t167571, NM(453), SITE(104850), t167572, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167574 = a2_71540; ({ const Value t167575[] = {x_71543, get(S44_71539, NM(522), SITE(104851)), made(SHAPE(276), {Value(true), Value(0.95)})}; invoke(t167574, NM(1136), SITE(104852), t167575, uint32_t(3)); }); })});
co_return undefined;
}
Value w11417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68789
static Sleeper g11469(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_71705 = c.fn->held_()[0]; const Value S44_71690 = c.fn->held_()[1];  
{ double i_71706 = 0.0;
for (; (i_71706 < 6.0); (i_71706 = (i_71706 + 1.0))) {
{
(void)(co_await Each{({ const Value t168839 = b_71705; ({ const Value t168840[] = {({ Value t168843 = get(b_71705, NM(7), SITE(105745)); add(t168843, ({ const Value t168841 = S44_71690; ({ const Value t168842[] = {Value((-0.8)), Value(0.8)}; invoke(t168841, NM(126), SITE(105746), t168842, uint32_t(2)); }); })); }), get(b_71705, NM(522), SITE(105747)), made(SHAPE(271), {Value(0.5)})}; invoke(t168839, NM(1136), SITE(105748), t168840, uint32_t(3)); }); })});
(void)({ const double t168844 = 1.0; set(b_71705, NM(1006), Value(t168844), SITE(105749)); t168844; });
(void)(co_await Each{({ const Value t168845 = S44_71690; ({ const Value t168846[] = {({ const Value t168847 = S44_71690; ({ const Value t168848[] = {Value(0.6), Value(2.0)}; invoke(t168847, NM(126), SITE(105750), t168848, uint32_t(2)); }); })}; invoke(t168845, NM(859), SITE(105751), t168846, uint32_t(1)); }); })});
(void)({ const double t168849 = 0.0; set(b_71705, NM(1006), Value(t168849), SITE(105752)); t168849; });
(void)(co_await Each{({ const Value t168850 = S44_71690; ({ const Value t168851[] = {({ const Value t168852 = S44_71690; ({ const Value t168853[] = {Value(0.2), Value(1.0)}; invoke(t168852, NM(126), SITE(105753), t168853, uint32_t(2)); }); })}; invoke(t168850, NM(859), SITE(105754), t168851, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w11469(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11469(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 70228
double f11561(Value g_72007) { 
return (30.0 - num(get(g_72007, NM(442), SITE(106727))));
}
// Y 70881
double f11679(Value v_72380, Value y_72372, Value m3_72373) { 
return (num(y_72372) - (num(v_72380) * num(m3_72373)));
}
Value w11679(const Call& c) { (void)c; const Value y_72372 = c.fn->held_()[0]; const Value m3_72373 = c.fn->held_()[1]; return Value(f11679(c[0], y_72372, m3_72373)); }
// pram 71155
Value w11728(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72747 = c[0]; Value a2_72748 = c[1]; Value x_72749 = c[2]; Value y_72750 = c[3]; Value m3_72751 = c[4]; Value t_72752 = c[5]; Value line10_72753 = c[6]; 
Value P15_72754 = ({ const Value t171644[] = {K2_72747, a2_72748, x_72749, y_72750, m3_72751, line10_72753}; call(G.pen2_2236, undefined, t171644, uint32_t(6)); });
(void)({ const Value t171645[] = {P15_72754, t_72752, Value((-0.26)), Value(0.13)}; call(G.wheel3_2237, undefined, t171645, uint32_t(4)); });
(void)({ const Value t171646[] = {P15_72754, t_72752, Value(0.26), Value(0.13)}; call(G.wheel3_2237, undefined, t171646, uint32_t(4)); });
(void)({ const Value t171647 = P15_72754; ({ const Value t171648[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t171649[] = {({ const Value t171650 = get(a2_72748, NM(792), SITE(107979)); truthy(t171650) ? t171650 : TX(11925); })}; call(t_72752, undefined, t171649, uint32_t(1)); })}; invoke(t171647, NM(509), SITE(107980), t171648, uint32_t(2)); }); });
(void)({ const Value t171651 = P15_72754; ({ const Value t171652[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t171653[] = {TX(655)}; call(t_72752, undefined, t171653, uint32_t(1)); }), Value(0.03)}; invoke(t171651, NM(49), SITE(107981), t171652, uint32_t(3)); }); });
(void)({ const Value t171654 = get(P15_72754, NM(186), SITE(107982)); invoke(t171654, NM(119), SITE(107983), nullptr, uint32_t(0)); });
(void)({ const Value t171655 = get(P15_72754, NM(186), SITE(107984)); ({ const Value t171656[] = {({ const Value t171657 = P15_72754; ({ const Value t171658[] = {Value(0.1)}; invoke(t171657, NM(481), SITE(107985), t171658, uint32_t(1)); }); }), ({ const Value t171659 = P15_72754; ({ const Value t171660[] = {Value(0.7)}; invoke(t171659, NM(485), SITE(107986), t171660, uint32_t(1)); }); }), Value((0.28 * num(m3_72751))), (less(get(a2_72748, NM(370), SITE(107987)), Value(0.0), 1) ? Value(((-num(G.PI8_2216)) / 2.0)) : G.PI8_2216), Value((less(get(a2_72748, NM(370), SITE(107988)), Value(0.0), 1) ? 0.0 : (num(G.PI8_2216) * 1.5)))}; invoke(t171655, NM(275), SITE(107989), t171656, uint32_t(5)); }); });
(void)({ const Value t171661 = get(P15_72754, NM(186), SITE(107990)); ({ const Value t171662[] = {({ const Value t171663 = P15_72754; ({ const Value t171664[] = {Value(0.1)}; invoke(t171663, NM(481), SITE(107991), t171664, uint32_t(1)); }); }), ({ const Value t171665 = P15_72754; ({ const Value t171666[] = {Value(0.7)}; invoke(t171665, NM(485), SITE(107992), t171666, uint32_t(1)); }); })}; invoke(t171661, NM(276), SITE(107993), t171662, uint32_t(2)); }); });
(void)({ Value t171670 = get(P15_72754, NM(186), SITE(107995)); ({ const Value t171669 = ({ const Value t171667[] = {({ const Value t171668 = get(a2_72748, NM(792), SITE(107994)); truthy(t171668) ? t171668 : TX(11925); })}; call(t_72752, undefined, t171667, uint32_t(1)); }); set(t171670, NM(27), t171669, SITE(107996)); t171669; }); });
(void)({ const Value t171671 = get(P15_72754, NM(186), SITE(107997)); invoke(t171671, NM(204), SITE(107998), nullptr, uint32_t(0)); });
return undefined;
}
// outside 72903
Value w11812(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_2508;
}
// pizza 72961
Value w11865(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_2467;
}
// q2 72995
double f11883(double a2_73242, double b_73243, double dx_73244, double dy_73245, double j_73236, Value P15_73228, double i_73235, Value g_73230) { 
double o_73246 = (({ double t172947 = (Jmod((j_73236 + b_73243), num(P15_73228)) * num(P15_73228)); (t172947 + Jmod((i_73235 + a2_73242), num(P15_73228))); }) * 2.0);
return ({ double t172948 = (num(element(g_73230, o_73246)) * dx_73244); (t172948 + (num(element(g_73230, (o_73246 + 1.0))) * dy_73245)); });
}
// wipe2 73763
Value w11948(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73880 = c[0]; 
(void)(G.held2_2310 = Value(({ Value t173808 = G.held2_2310; (num(t173808) - num(({ const Value t173807[] = {q2_73880}; call(G.size_2312, undefined, t173807, uint32_t(1)); }))); })));
(void)({ Value t173811 = get(q2_73880, NM(923), SITE(109072)); ({ const double t173810 = ({ const double t173809 = 0.0; set(get(q2_73880, NM(923), SITE(109070)), NM(42), Value(t173809), SITE(109071)); t173809; }); set(t173811, NM(29), Value(t173810), SITE(109073)); t173810; }); });
return undefined;
}
// get 74407
Value w11975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73927 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_73994 = c[0]; Value kind3_73995 = c[1]; Value cw_73996 = c[2]; Value ch2_73997 = c[3]; Value seed2_73998 = c[4]; Value p_73999 = c[5]; Value seen4_74000 = c[6]; Value light5_74001 = c[7]; Value order3_74002 = c[8]; 
double step5_74003 = (({ Value t174111 = get(light5_74001, NM(428), SITE(109366)); equal(t174111, ({ 0.0; undefined; })); }) ? G.FORMS3_2355 : ({ double t174110 = G.FORMS3_2355; Jmin(t174110, std::floor(num(get(light5_74001, NM(428), SITE(109365))))); })); Value make6_74004 = Value(function(w11976, "make6", 2, {Value(step5_74003), kind3_73995, cw_73996, ch2_73997, seed2_73998, p_73999, self}, 2));
Value q2_74005 = ({ const Value t174115 = ({ const Value t174112 = get(self, NM(637), SITE(109367)); ({ const Value t174113[] = {key7_73994}; invoke(t174112, NM(75), SITE(109368), t174113, uint32_t(1)); }); }); truthy(t174115) ? t174115 : ({ const Value t174114[] = {key7_73994, Value(0.0)}; call(make6_74004, undefined, t174114, uint32_t(2)); }); });
if (truthy(({ const Value t174118 = ({ const Value t174116 = get(q2_74005, NM(124), SITE(109369)); !truthy(t174116) ? t174116 : p_73999; }); !truthy(t174118) ? t174118 : Value(({ Value t174117 = get(get(q2_74005, NM(124), SITE(109370)), NM(692), SITE(109371)); !equal(t174117, get(p_73999, NM(692), SITE(109372))); })); }))) {
{
(void)({ const Value t174119 = self; ({ const Value t174120[] = {key7_73994, q2_74005}; invoke(t174119, NM(1131), SITE(109373), t174120, uint32_t(2)); }); });
(void)(q2_74005 = ({ const Value t174121[] = {key7_73994, Value(0.0)}; call(make6_74004, undefined, t174121, uint32_t(2)); }));
}
}
if (truthy(({ const Value t174128 = ({ const bool t174124 = ({ Value t174122 = get(light5_74001, NM(428), SITE(109374)); !equal(t174122, ({ 0.0; undefined; })); }); !t174124 ? Value(t174124) : ({ const Value t174123 = get(self, NM(460), SITE(109375)); truthy(t174123) ? t174123 : Value(less(get(light5_74001, NM(265), SITE(109376)), Value(0.02), 0)); }); }); !truthy(t174128) ? t174128 : Value((({ Value t174127 = get(q2_74005, NM(628), SITE(109380)); less(t174127, Value(G.FORMS3_2355), 1); }) ? !less(get(light5_74001, NM(584), SITE(109377)), Value(0.0), 1) : (std::fabs(({ Value t174126 = get(q2_74005, NM(628), SITE(109378)); (num(t174126) - ({ double t174125 = G.FORMS3_2355; Jmin(t174125, num(get(light5_74001, NM(428), SITE(109379)))); })); })) > 1.01))); }))) {
{
(void)({ const Value t174129 = self; ({ const Value t174130[] = {key7_73994, q2_74005}; invoke(t174129, NM(1131), SITE(109381), t174130, uint32_t(2)); }); });
(void)(q2_74005 = ({ const Value t174131[] = {key7_73994, Value(0.0)}; call(make6_74004, undefined, t174131, uint32_t(2)); }));
}
}
bool other2_74006 = ((((num(get(q2_74005, NM(879), SITE(109382))) / num(cw_73996)) < 0.6) || ((num(get(q2_74005, NM(879), SITE(109383))) / num(cw_73996)) > 2.2)) || !!truthy(({ const Value t174133 = get(q2_74005, NM(124), SITE(109384)); !truthy(t174133) ? t174133 : Value(({ Value t174132 = get(get(q2_74005, NM(124), SITE(109385)), NM(1247), SITE(109386)); !equal(t174132, get(p_73999, NM(1247), SITE(109387))); })); })));
if ((other2_74006 && !truthy(get(q2_74005, NM(923), SITE(109388))))) {
{
(void)({ const Value t174134 = self; ({ const Value t174135[] = {key7_73994, q2_74005}; invoke(t174134, NM(1131), SITE(109389), t174135, uint32_t(2)); }); });
(void)(q2_74005 = ({ const Value t174136[] = {key7_73994, Value(0.0)}; call(make6_74004, undefined, t174136, uint32_t(2)); }));
}
} else {
if (other2_74006) {
{
Value e_74011 = get(q2_74005, NM(113), SITE(109390));
if (truthy(({ const Value t174140 = e_74011; !truthy(t174140) ? t174140 : ({ const bool t174139 = (!equal(get(e_74011, NM(879), SITE(109391)), cw_73996) && (((num(get(e_74011, NM(879), SITE(109392))) / num(cw_73996)) < 0.6) || ((num(get(e_74011, NM(879), SITE(109393))) / num(cw_73996)) > 2.2))); t174139 ? Value(t174139) : ({ const Value t174138 = get(e_74011, NM(124), SITE(109394)); !truthy(t174138) ? t174138 : Value(({ Value t174137 = get(get(e_74011, NM(124), SITE(109395)), NM(1247), SITE(109396)); !equal(t174137, get(p_73999, NM(1247), SITE(109397))); })); }); }); }))) {
{
(void)({ const Value t174141 = self; ({ const Value t174142[] = {get(e_74011, NM(221), SITE(109398)), e_74011}; invoke(t174141, NM(1131), SITE(109399), t174142, uint32_t(2)); }); });
(void)({ const Value t174143 = null; set(q2_74005, NM(113), t174143, SITE(109400)); t174143; });
}
}
Value m3_74012 = ({ const Value t174145 = q2_74005; Value t174144 = get(t174145, NM(113), SITE(109401)); if (!truthy(t174144)) { t174144 = ({ const Value t174146[] = {add(TX(1961), key7_73994), get(q2_74005, NM(2875), SITE(109403)), get(q2_74005, NM(628), SITE(109404))}; call(make6_74004, undefined, t174146, uint32_t(3)); }); set(t174145, NM(113), t174144, SITE(109402)); } t174144; });
if (truthy(({ const Value t174152 = ({ const Value t174147 = self; ({ const Value t174148[] = {m3_74012, seen4_74000, light5_74001, Value(0.4)}; invoke(t174147, NM(751), SITE(109405), t174148, uint32_t(4)); }); }); !truthy(t174152) ? t174152 : ({ const Value t174151 = get(q2_74005, NM(1398), SITE(109406)); truthy(t174151) ? t174151 : Value(({ double t174150 = ({ Value t174149 = get(self, NM(507), SITE(109407)); (num(t174149) - num(get(q2_74005, NM(1324), SITE(109408)))); }); (t174150 >= G.VEIL_2354); })); }); }))) {
{
if (!truthy(get(_Heaven_73927->v, NM(1164), SITE(109409)))) {
(void)({ const Value t174153 = get(self, NM(507), SITE(109410)); set(m3_74012, NM(1324), t174153, SITE(109411)); t174153; });
}
(void)({ const Value t174154 = get(self, NM(637), SITE(109412)); ({ const Value t174155[] = {get(m3_74012, NM(221), SITE(109413))}; invoke(t174154, NM(115), SITE(109414), t174155, uint32_t(1)); }); });
(void)({ const Value t174156 = key7_73994; set(m3_74012, NM(221), t174156, SITE(109415)); t174156; });
(void)({ const Value t174157 = get(self, NM(637), SITE(109416)); ({ const Value t174158[] = {key7_73994, m3_74012}; invoke(t174157, NM(76), SITE(109417), t174158, uint32_t(2)); }); });
(void)({ const Value t174159 = null; set(q2_74005, NM(113), t174159, SITE(109418)); t174159; });
if (truthy(get(q2_74005, NM(1325), SITE(109419)))) {
{
(void)({ const Value t174160 = self; ({ const Value t174161[] = {get(q2_74005, NM(1325), SITE(109420))}; invoke(t174160, NM(710), SITE(109421), t174161, uint32_t(1)); }); });
(void)({ const Value t174162 = null; set(q2_74005, NM(1325), t174162, SITE(109422)); t174162; });
}
}
(void)({ const Value t174163 = q2_74005; set(m3_74012, NM(1325), t174163, SITE(109423)); t174163; });
(void)(q2_74005 = m3_74012);
}
}
}
} else {
if (truthy(get(q2_74005, NM(113), SITE(109424)))) {
{
(void)({ const Value t174164 = self; ({ const Value t174165[] = {get(get(q2_74005, NM(113), SITE(109425)), NM(221), SITE(109426)), get(q2_74005, NM(113), SITE(109427))}; invoke(t174164, NM(1131), SITE(109428), t174165, uint32_t(2)); }); });
(void)({ const Value t174166 = null; set(q2_74005, NM(113), t174166, SITE(109429)); t174166; });
}
}
}
}
return ({ const Value t174167 = self; ({ const Value t174168[] = {q2_74005, seen4_74000, light5_74001, order3_74002}; invoke(t174167, NM(751), SITE(109430), t174168, uint32_t(4)); }); });
}
// function 76707
Value w12118(const Call& c) { (void)c;   const Value time_74705 = c.fn->held_()[0];  Value e_74711 = c[0]; 
return Value((({ double t176798 = (num(time_74705) - num(get(e_74711, NM(1246), SITE(111747)))); less(Value(t176798), get(e_74711, NM(807), SITE(111748)), 0); }) && less(time_74705, get(e_74711, NM(1246), SITE(111749)), 3)));
}
// function 78703
Value w12313(const Call& c) { (void)c;   const Value p_76110 = c.fn->held_()[0]; const Value r4_76112 = c.fn->held_()[1];  const Value t179668 = listOf(c[0]); Value x_76113 = element(t179668, 0.0); Value y_76114 = element(t179668, 1.0); Value n3_76115 = c[1]; 
return ({ const Value t179669 = p_76110; ({ const Value t179670[] = {x_76113, y_76114, Value(function(w12314, "", 1, {n3_76115, r4_76112}, 2))}; invoke(t179669, NM(638), SITE(113910), t179670, uint32_t(3)); }); });
}
// function 82118
Value w12549(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77337 = c[0]; 
Value l_77338 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_77339 = 0.0;
for (; (i_77339 < 26.0); (i_77339 = (i_77339 + 1.0))) {
{
double y_77340 = (0.12 + ((0.8 * i_77339) / 26.0)); double d_77341 = (truthy(double(i32(i_77339) & i32(1.0))) ? 1.0 : (-1.0)); double w_77342 = (({ double t182026 = (0.05 + (0.035 * num(({ const Value t182025[] = {s2_77337, Value(i_77339)}; call(G.hash_268, undefined, t182025, uint32_t(2)); })))); (t182026 * std::sin((M_PI * (0.15 + ((0.8 * i_77339) / 26.0))))); }) * 1.3); double u_77343 = (0.13 + (0.05 * num(({ const Value t182027[] = {s2_77337, Value(i_77339), Value(2.0)}; call(G.hash_268, undefined, t182027, uint32_t(3)); }))));
(void)({ const Value t182028 = l_77338; ({ const Value t182029[] = {listed({Value(0.0), Value(y_77340), Value(((d_77341 * w_77342) * 0.7)), Value((y_77340 + (u_77343 * 0.6))), Value(2.0)}), listed({Value(((d_77341 * w_77342) * 0.7)), Value((y_77340 + (u_77343 * 0.6))), Value((d_77341 * w_77342)), Value(Jmin(1.0, (y_77340 + (u_77343 * 1.2)))), Value(1.0)})}; invoke(t182028, NM(2), SITE(115364), t182029, uint32_t(2)); }); });
}
} }
return l_77338;
}
// P23 89926
Value w12848(const Call& c) { (void)c;     Value t_78887 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_78887 : ({ const Value t185757[] = {t_78887}; construct(global(NM(274), SITE(117651)), t185757, uint32_t(1)); }));
}
// q2 90892
Value f12928(double a2_79313, double b_79314, double big4_79311) { 
return listed({Value((a2_79313 * big4_79311)), Value((b_79314 * big4_79311))});
}
// longhorns 91279
Value w12970(const Call& c) { (void)c;     Value K2_79559 = c[0]; Value q2_79560 = c[1]; Value T6_79561 = c[2]; 
(void)({ const Value t187679 = K2_79559; ({ const Value t187680[] = {q2_79560, TX(1613), made(SHAPE(1516), {Value(double(i32((3.0 + (num(({ const Value t187681 = T6_79561; ({ const Value t187682[] = {Value(1.0)}; invoke(t187681, NM(61), SITE(118808), t187682, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(12550), TX(12551)}), listed({TX(12552), TX(12553)}), listed({TX(12554), TX(12555)}), listed({TX(12556), TX(12557)})})})}; invoke(t187679, NM(1579), SITE(118809), t187680, uint32_t(3)); }); });
return undefined;
}
// night3 97388
Value w13518(const Call& c) { (void)c;     Value e_82493 = c[0]; 
return Value(less(get(e_82493, NM(65), SITE(123242)), Value(0.75), 1));
}
// snow 97424
Value w13524(const Call& c) { (void)c;     Value d_82523 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_82523) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// roofbags 98270
Value w13612(const Call& c) { Globals& G = *now_; (void)c;     Value c2_82879 = c[0]; Value a2_82880 = c[1]; Value b_82881 = c[2]; Value y_82882 = c[3]; 
Value x_82883 = a2_82880;
{ double i_82884 = 0.0;
for (; ({ Value t195381 = x_82883; less(t195381, Value((num(b_82881) - 0.3)), 0); }); (i_82884 = (i_82884 + 1.0))) {
{
double w_82885 = (0.42 + (0.4 * num(({ const Value t195382[] = {Value(i_82884), Value(5.0)}; call(G.hash_268, undefined, t195382, uint32_t(2)); })))); double h4_82886 = (0.26 + (0.34 * num(({ const Value t195383[] = {Value(i_82884), Value(6.0)}; call(G.hash_268, undefined, t195383, uint32_t(2)); }))));
(void)({ const Value t195384 = c2_82879; ({ const Value t195385[] = {x_82883, add(y_82882, Value(0.05)), Value(Jmin(w_82885, (num(b_82881) - num(x_82883)))), Value(h4_82886)}; invoke(t195384, NM(120), SITE(123380), t195385, uint32_t(4)); }); });
if (less(({ const Value t195386[] = {Value(i_82884), Value(7.0)}; call(G.hash_268, undefined, t195386, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t195387 = c2_82879; ({ const Value t195388[] = {add(x_82883, Value(0.06)), add(add(y_82882, Value(0.05)), Value(h4_82886)), Value((w_82885 * 0.6)), Value(0.2)}; invoke(t195387, NM(120), SITE(123381), t195388, uint32_t(4)); }); });
}
(void)(x_82883 = add(x_82883, Value((w_82885 + 0.03))));
}
} }
(void)({ const Value t195389 = c2_82879; ({ const Value t195390[] = {a2_82880, add(y_82882, Value(0.05))}; invoke(t195389, NM(326), SITE(123382), t195390, uint32_t(2)); }); });
(void)({ const Value t195391 = c2_82879; ({ const Value t195392[] = {b_82881, add(y_82882, Value(0.05))}; invoke(t195391, NM(276), SITE(123383), t195392, uint32_t(2)); }); });
return Value(true);
}
// on14 98527
Value f13669(Value q3_83120, Value c2_83112, Value e_83114) { 
(void)({ const Value t195744 = c2_83112; invoke(t195744, NM(119), SITE(123613), nullptr, uint32_t(0)); });
(void)({ const Value t195745 = e_83114; ({ const Value t195746[] = {Value(function(w13670, "", 2, {c2_83112}, 2))}; invoke(t195745, NM(21), SITE(123614), t195746, uint32_t(1)); }); });
(void)({ const Value t195747 = c2_83112; invoke(t195747, NM(277), SITE(123615), nullptr, uint32_t(0)); });
(void)({ const Value t195748 = q3_83120; set(c2_83112, NM(27), t195748, SITE(123616)); t195748; });
(void)({ const Value t195749 = c2_83112; invoke(t195749, NM(204), SITE(123617), nullptr, uint32_t(0)); });
return undefined;
}
// bakkie 98716
Value w13697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83259 = c[0]; Value q2_83260 = c[1]; Value T6_83261 = c[2]; 
(void)({ const Value t196229[] = {K2_83259, q2_83260, made(SHAPE(2050), {TX(1740), get(q2_83260, NM(103), SITE(123903)), Value((less(({ const Value t196230 = T6_83261; ({ const Value t196231[] = {Value(1.0)}; invoke(t196230, NM(61), SITE(123904), t196231, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t196234 = listed({TX(824), TX(13061), TX(13062)}); element(t196234, double(i32((num(({ const Value t196232 = T6_83261; ({ const Value t196233[] = {Value(2.0)}; invoke(t196232, NM(61), SITE(123905), t196233, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t196237 = listed({TX(12445), TX(13063), TX(3959)}); element(t196237, double(i32((num(({ const Value t196235 = T6_83261; ({ const Value t196236[] = {Value(3.0)}; invoke(t196235, NM(61), SITE(123906), t196236, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_3135, undefined, t196229, uint32_t(3)); });
(void)({ const Value t196238 = K2_83259; ({ const Value t196239[] = {add(get(q2_83260, NM(103), SITE(123907)), Value(3.4)), get(q2_83260, NM(522), SITE(123908)), ({ Obj* t196240 = object(3); copyInto(t196240, ({ const Value t196241 = K2_83259; ({ const Value t196242[] = {get(q2_83260, NM(532), SITE(123909))}; invoke(t196241, NM(578), SITE(123910), t196242, uint32_t(1)); }); })); t196240->put(NM(297), Value(2.0)); t196240->put(NM(597), TX(13064)); Value{t196240}; })}; invoke(t196238, NM(579), SITE(123911), t196239, uint32_t(3)); }); });
return undefined;
}
// quivers 99625
Value w13796(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83843 = c[0]; Value i_83844 = c[1]; Value T6_83845 = c[2]; 
if (!truthy(({ const Value t198108[] = {K2_83843, i_83844, Value((-40.0)), Value(40.0)}; call(G.wide2_3142, undefined, t198108, uint32_t(4)); }))) {
return undefined;
}
Value P15_83846 = ({ const Value t198109[] = {K2_83843, i_83844, T6_83845}; call(G.at9_3141, undefined, t198109, uint32_t(3)); }); Value l_83847 = Value(array());
{ double e_83848 = 0.0;
for (; (e_83848 < 11.0); (e_83848 = (e_83848 + 1.0))) {
{
bool big4_83849 = less(({ const Value t198111 = T6_83845; ({ const Value t198112[] = {Value((e_83848 + 50.0))}; invoke(t198111, NM(61), SITE(125195), t198112, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t198113 = l_83847; ({ const Value t198114[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t198117 = (e_83848 * 0.618); add(Value(t198117), ({ const Value t198115 = T6_83845; ({ const Value t198116[] = {Value(70.0)}; invoke(t198115, NM(61), SITE(125196), t198116, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big4_83849 ? (3.0 + (2.4 * num(({ const Value t198118 = T6_83845; ({ const Value t198119[] = {Value(e_83848)}; invoke(t198118, NM(61), SITE(125197), t198119, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t198120 = T6_83845; ({ const Value t198121[] = {Value(e_83848)}; invoke(t198120, NM(61), SITE(125198), t198121, uint32_t(1)); }); }))))))})}; invoke(t198113, NM(2), SITE(125199), t198114, uint32_t(1)); }); });
}
} }
(void)({ const Value t198122[] = {K2_83843, P15_83846, get(T6_83845, NM(484), SITE(125200)), l_83847, get(i_83844, NM(516), SITE(125201)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_3146, undefined, t198122, uint32_t(6)); });
{ double e_83850 = 0.0;
for (; (e_83850 < 8.0); (e_83850 = (e_83850 + 1.0))) {
(void)({ double t198131 = ({ double t198127 = ({ double t198124 = (num(get(i_83844, NM(103), SITE(125202))) - 30.0); (t198124 + (e_83850 * 8.4)); }); (t198127 + (3.0 * num(({ const Value t198125 = T6_83845; ({ const Value t198126[] = {Value((e_83850 + 20.0))}; invoke(t198125, NM(61), SITE(125203), t198126, uint32_t(1)); }); })))); }); double t198132 = (num(get(i_83844, NM(522), SITE(125204))) - 1.0); double t198133 = (4.5 + (3.0 * num(({ const Value t198128 = T6_83845; ({ const Value t198129[] = {Value((e_83850 + 30.0))}; invoke(t198128, NM(61), SITE(125205), t198129, uint32_t(1)); }); })))); Value t198134 = ({ Value t198130 = get(i_83844, NM(516), SITE(125206)); add(t198130, Value(e_83850)); }); f3001(K2_83843, TX(13098), Value(t198131), Value(t198132), Value(t198133), t198134, get(T6_83845, NM(484), SITE(125207)), undefined, undefined); });
} }
return undefined;
}
// seals 99688
Value w13801(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83892 = c[0]; Value i_83893 = c[1]; Value T03_83894 = c[2]; 
if (!truthy(({ const Value t198257[] = {K2_83892, i_83893, Value((-40.0)), Value(40.0)}; call(G.wide2_3142, undefined, t198257, uint32_t(4)); }))) {
return undefined;
}
Value T6_83895 = ({ const Value t198258[] = {K2_83892, i_83893, T03_83894, Value((-4.0))}; call(G.shoreline_3153, undefined, t198258, uint32_t(4)); }); Value y_83896 = ({ const Value t198259 = K2_83892; ({ const Value t198260[] = {Value(1.3), get(T6_83895, NM(522), SITE(125283))}; invoke(t198259, NM(524), SITE(125284), t198260, uint32_t(2)); }); }); Value P15_83897 = ({ const Value t198261[] = {K2_83892, get(T6_83895, NM(481), SITE(125285)), y_83896, get(T6_83895, NM(302), SITE(125286)), get(T6_83895, NM(49), SITE(125287))}; call(G.pen4_2849, undefined, t198261, uint32_t(5)); });
(void)({ const Value t198262 = P15_83897; ({ const Value t198263[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t198264 = T6_83895; ({ const Value t198265[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t198264, NM(484), SITE(125288), t198265, uint32_t(1)); }); })}; invoke(t198262, NM(487), SITE(125289), t198263, uint32_t(2)); }); });
{ double j_83898 = 0.0;
for (; (j_83898 < 34.0); (j_83898 = (j_83898 + 1.0))) {
{
double x_83899 = ((-31.0) + (63.0 * num(({ const Value t198267 = T6_83895; ({ const Value t198268[] = {Value((j_83898 + 100.0))}; invoke(t198267, NM(61), SITE(125290), t198268, uint32_t(1)); }); })))); double b_83900 = (0.9 - (1.4 * num(({ const Value t198269 = T6_83895; ({ const Value t198270[] = {Value((j_83898 + 140.0))}; invoke(t198269, NM(61), SITE(125291), t198270, uint32_t(1)); }); })))); double d_83901 = (less(({ const Value t198271 = T6_83895; ({ const Value t198272[] = {Value((j_83898 + 180.0))}; invoke(t198271, NM(61), SITE(125292), t198272, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_83902 = (less(({ const Value t198274 = T6_83895; ({ const Value t198275[] = {Value((j_83898 + 220.0))}; invoke(t198274, NM(61), SITE(125294), t198275, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t198273 = (num(get(K2_83892, NM(507), SITE(125293))) * 1.4); (t198273 + j_83898); })))) : 0.16); double k_83903 = (less(({ const Value t198276 = T6_83895; ({ const Value t198277[] = {Value((j_83898 + 260.0))}; invoke(t198276, NM(61), SITE(125295), t198277, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t198278 = P15_83897; ({ const Value t198279[] = {listed({f13802((-1.0), 0.0, x_83899, d_83901, k_83903, b_83900), f13802((-0.8), 0.3, x_83899, d_83901, k_83903, b_83900), f13802((-0.1), 0.5, x_83899, d_83901, k_83903, b_83900), f13802(0.3, (0.42 + (up6_83902 * 0.6)), x_83899, d_83901, k_83903, b_83900), f13802(0.42, (0.55 + up6_83902), x_83899, d_83901, k_83903, b_83900), f13802(0.62, (0.56 + up6_83902), x_83899, d_83901, k_83903, b_83900), f13802(0.8, (0.42 + up6_83902), x_83899, d_83901, k_83903, b_83900), f13802(0.62, (0.3 + (up6_83902 * 0.4)), x_83899, d_83901, k_83903, b_83900), f13802(0.7, 0.0, x_83899, d_83901, k_83903, b_83900)}), ({ const Value t198280 = T6_83895; ({ const Value t198281[] = {({ Value t198282 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t198282, Jmod(j_83898, 3.0)); })}; invoke(t198280, NM(484), SITE(125296), t198281, uint32_t(1)); }); }), Value(less(get(T6_83895, NM(302), SITE(125297)), Value(2.4), 1))}; invoke(t198278, NM(487), SITE(125298), t198279, uint32_t(3)); }); });
}
} }
return undefined;
}
// kiosk 100528
Value w13876(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84155 = c[0]; 
const Value t198998 = S44_84155; needObject(t198998); Value P15_84156 = get(t198998, NM(892), SITE(125747)); Value mat5_84157 = get(t198998, NM(484), SITE(125748)); Value K2_84158 = get(t198998, NM(1204), SITE(125749)); Value q2_84159 = ({ Value t198999 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t198999, double(i32(num(get(S44_84155, NM(532), SITE(125750)))) & i32(3.0))); }); double w_84160 = 2.3;
(void)({ const Value t199000 = P15_84156; ({ const Value t199001[] = {Value(((-w_84160) / 2.0)), Value(0.08), Value(w_84160), Value(2.3), ({ const Value t199002[] = {q2_84159}; call(mat5_84157, undefined, t199002, uint32_t(1)); })}; invoke(t199000, NM(488), SITE(125751), t199001, uint32_t(5)); }); });
(void)({ const Value t199003 = P15_84156; ({ const Value t199004[] = {Value((((-w_84160) / 2.0) + 0.25)), Value(1.0), Value((w_84160 - 0.5)), Value(0.85), ({ const Value t199005 = K2_84158; ({ const Value t199006[] = {({ const Value t199007 = K2_84158; ({ const Value t199008[] = {({ const Value t199009 = get(K2_84158, NM(207), SITE(125752)); ({ const Value t199010[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t199009, NM(193), SITE(125753), t199010, uint32_t(1)); }); }), G.WARM14_3158, Value(({ double t199011 = (0.75 * num(get(S44_84155, NM(66), SITE(125754)))); (t199011 * (0.3 + (0.7 * num(get(S44_84155, NM(143), SITE(125755)))))); }))}; invoke(t199007, NM(480), SITE(125756), t199008, uint32_t(3)); }); })}; invoke(t199005, NM(479), SITE(125757), t199006, uint32_t(1)); }); })}; invoke(t199003, NM(488), SITE(125758), t199004, uint32_t(5)); }); });
(void)({ const Value t199012 = P15_84156; ({ const Value t199013[] = {listed({listed({Value((((-w_84160) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_84160) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_84160 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_84160 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t199014[] = {({ const Value t199015 = q2_84159; ({ const Value t199016[] = {Value(function(w13877, "", 1, {}, 2))}; invoke(t199015, NM(16), SITE(125759), t199016, uint32_t(1)); }); })}; call(mat5_84157, undefined, t199014, uint32_t(1)); })}; invoke(t199012, NM(487), SITE(125760), t199013, uint32_t(2)); }); });
(void)({ const Value t199017 = P15_84156; ({ const Value t199018[] = {Value((((-w_84160) / 2.0) - 0.1)), Value(2.36), Value((w_84160 + 0.2)), Value(0.5), ({ const Value t199019[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_84157, undefined, t199019, uint32_t(1)); })}; invoke(t199017, NM(488), SITE(125761), t199018, uint32_t(5)); }); });
(void)({ const Value t199020 = P15_84156; ({ const Value t199021[] = {(less(({ const Value t199022 = S44_84155; ({ const Value t199023[] = {Value(5.0)}; invoke(t199022, NM(61), SITE(125762), t199023, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13110) : TX(13111)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t199024 = K2_84158; ({ const Value t199025[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t199024, NM(479), SITE(125763), t199025, uint32_t(2)); }); })}; invoke(t199020, NM(39), SITE(125764), t199021, uint32_t(5)); }); });
if (truthy(get(S44_84155, NM(34), SITE(125765)))) {
(void)({ const Value t199026 = P15_84156; ({ const Value t199027[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t199028[] = {S44_84155, Value(0.2)}; call(G.K__3168, undefined, t199028, uint32_t(2)); }), Value(0.7)}; invoke(t199026, NM(210), SITE(125766), t199027, uint32_t(3)); }); });
}
(void)({ const Value t199029 = S44_84155; ({ const Value t199030[] = {Value(function(w13878, "", 0, {K2_84158, S44_84155}, 2))}; invoke(t199029, NM(233), SITE(125767), t199030, uint32_t(1)); }); });
(void)({ const Value t199031[] = {S44_84155, Value(2.1), q2_84159, made(SHAPE(1315), {Value(1.1)})}; call(G.sunshade_7732, undefined, t199031, uint32_t(4)); });
(void)({ const Value t199032 = S44_84155; ({ const Value t199033[] = {Value(0.0), Value(1.8)}; invoke(t199032, NM(1672), SITE(125768), t199033, uint32_t(2)); }); });
return undefined;
}
// craft 100598
Value w13888(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84192 = c[0]; 
const Value t199144 = S44_84192; needObject(t199144); Value P15_84193 = get(t199144, NM(892), SITE(125833)); Value mat5_84194 = get(t199144, NM(484), SITE(125834)); Value r4_84195 = get(t199144, NM(61), SITE(125835));
(void)({ const Value t199145[] = {S44_84192, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_7731, undefined, t199145, uint32_t(5)); });
(void)({ const Value t199146 = S44_84192; ({ const Value t199147[] = {Value(function(w13889, "", 0, {S44_84192, P15_84193, mat5_84194}, 2))}; invoke(t199146, NM(233), SITE(125836), t199147, uint32_t(1)); }); });
(void)({ const Value t199148[] = {S44_84192, Value(0.5)}; call(G.seller_3176, undefined, t199148, uint32_t(2)); });
(void)({ const Value t199149[] = {S44_84192, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_3177, undefined, t199149, uint32_t(2)); });
(void)({ r4_84195; undefined; });
return undefined;
}
// function 100851
Value w13917(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_84284 = c.fn->held_()[0]; const Value mat5_84283 = c.fn->held_()[1]; const Value K2_84279 = c.fn->held_()[2]; const Value i_84280 = c.fn->held_()[3]; const Value z_84282 = c.fn->held_()[4];   
{ double e_84287 = 0.0;
for (; (e_84287 < 4.0); (e_84287 = (e_84287 + 1.0))) {
{
double x_84288 = ((-3.6) + (e_84287 * 1.1));
(void)({ const Value t199466 = P15_84284; ({ const Value t199467[] = {listed({listed({Value((x_84288 - 0.7)), Value(0.0)}), listed({Value((x_84288 - 0.5)), Value(0.8)}), listed({Value(x_84288), Value(1.1)}), listed({Value((x_84288 + 0.5)), Value(0.8)}), listed({Value((x_84288 + 0.7)), Value(0.0)})}), ({ const Value t199468[] = {listed({Value((112.0 + (8.0 * e_84287))), Value(146.0), Value(70.0)})}; call(mat5_84283, undefined, t199468, uint32_t(1)); })}; invoke(t199466, NM(487), SITE(126018), t199467, uint32_t(2)); }); });
}
} }
{ double e_84289 = 0.0;
for (; (e_84289 < 7.0); (e_84289 = (e_84289 + 1.0))) {
{
double u_84290 = Jmod(({ double t199472 = (num(get(K2_84279, NM(507), SITE(126019))) * 0.05); (t199472 + (({ double t199471 = e_84289; (t199471 + (0.7 * num(({ const Value t199470[] = {get(i_84280, NM(516), SITE(126020)), Value(e_84289), Value(41.0)}; call(G.hash_268, undefined, t199470, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back6_84291 = (u_84290 > 0.5); double x_84292 = ((-14.0) + (15.0 * (back6_84291 ? (2.0 - (2.0 * u_84290)) : (2.0 * u_84290))));
(void)({ const Value t199473 = K2_84279; ({ const Value t199474[] = {add(get(i_84280, NM(103), SITE(126021)), Value(x_84292)), Value(({ double t199475 = (num(z_84282) - 1.8); (t199475 - (0.3 * double(i32(e_84289) & i32(1.0)))); })), ({ Obj* t199476 = object(3); copyInto(t199476, ({ const Value t199477 = K2_84279; ({ const Value t199478[] = {Value(double(i32(num(({ Value t199479 = get(i_84280, NM(516), SITE(126022)); add(t199479, Value(e_84289)); }))) & i32(1023.0)))}; invoke(t199477, NM(578), SITE(126023), t199478, uint32_t(1)); }); })); t199476->put(NM(370), Value((back6_84291 ? (-1.0) : 1.0))); t199476->put(NM(784), Value(({ double t199480 = (num(get(K2_84279, NM(507), SITE(126024))) * 5.0); (t199480 + e_84289); }))); Value{t199476}; })}; invoke(t199473, NM(579), SITE(126025), t199474, uint32_t(3)); }); });
if (!back6_84291) {
(void)({ const Value t199481 = P15_84284; ({ const Value t199482[] = {listed({listed({Value((x_84292 - 0.36)), Value(1.7)}), listed({Value((x_84292 - 0.3)), Value(2.1)}), listed({Value((x_84292 + 0.3)), Value(2.1)}), listed({Value((x_84292 + 0.36)), Value(1.7)})}), ({ const Value t199483[] = {(truthy(double(i32(e_84289) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_84283, undefined, t199483, uint32_t(1)); })}; invoke(t199481, NM(487), SITE(126026), t199482, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// bay 102428
Value w14038(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85033 = c[0]; Value i_85034 = c[1]; Value T6_85035 = c[2]; 
const Value t201187 = K2_85033; needObject(t201187); Value c2_85036 = get(t201187, NM(186), SITE(127002)); Value css12_85037 = get(t201187, NM(479), SITE(127003)); Value mixc18_85038 = get(t201187, NM(480), SITE(127004)); Value L5_85039 = get(t201187, NM(207), SITE(127005)); const Value t201188 = T6_85035; needObject(t201188); Value r4_85040 = get(t201188, NM(61), SITE(127006)); double m3_85041 = Jmax(num(get(T6_85035, NM(302), SITE(127007))), 0.1); double y_85042 = ({ Value t201191 = add(get(K2_85033, NM(872), SITE(127008)), Value(1.2)); Jmax(num(t201191), num(({ const Value t201189 = K2_85033; ({ const Value t201190[] = {Value(4.0), get(i_85034, NM(522), SITE(127009))}; invoke(t201189, NM(524), SITE(127010), t201190, uint32_t(2)); }); }))); }); Value P15_85043 = ({ const Value t201192[] = {K2_85033, get(T6_85035, NM(481), SITE(127011)), Value(y_85042), Value(m3_85041), get(T6_85035, NM(49), SITE(127012))}; call(G.pen5_3198, undefined, t201192, uint32_t(5)); }); Value n3_85044 = get(L5_85039, NM(65), SITE(127013)); Value body3_85045 = ({ const Value t201193[] = {({ const Value t201194[] = {({ const Value t201195[] = {({ const Value t201196 = K2_85033; ({ const Value t201197[] = {get(i_85034, NM(522), SITE(127014))}; invoke(t201196, NM(372), SITE(127015), t201197, uint32_t(1)); }); }), get(L5_85039, NM(506), SITE(127016)), Value(0.35)}; call(mixc18_85038, undefined, t201195, uint32_t(3)); }), (less(get(L5_85039, NM(502), SITE(127018)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L5_85039, NM(104), SITE(127017))), Value(0.4)}; call(mixc18_85038, undefined, t201194, uint32_t(3)); })}; call(css12_85037, undefined, t201193, uint32_t(1)); });
(void)({ const double t201198 = 0.7; set(c2_85036, NM(290), Value(t201198), SITE(127019)); t201198; });
if (less(n3_85044, Value(0.05), 1)) {
{
(void)({ const Value t201199 = c2_85036; invoke(t201199, NM(35), SITE(127020), nullptr, uint32_t(0)); });
(void)({ const Value t201200 = c2_85036; ({ const Value t201201[] = {get(T6_85035, NM(481), SITE(127021)), Value(y_85042)}; invoke(t201200, NM(187), SITE(127022), t201201, uint32_t(2)); }); });
(void)({ const Value t201202 = c2_85036; ({ const Value t201203[] = {Value(1.0), Value(0.25)}; invoke(t201202, NM(188), SITE(127023), t201203, uint32_t(2)); }); });
(void)({ const Value t201204[] = {K2_85033, Value(0.0), Value(0.0), Value((1500.0 * m3_85041)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_85044)))}; call(G.glow3_3199, undefined, t201204, uint32_t(6)); });
(void)({ const Value t201205 = c2_85036; invoke(t201205, NM(40), SITE(127024), nullptr, uint32_t(0)); });
}
}
Value win3_85046 = Value(array());
{ double j_85047 = 0.0;
for (; (j_85047 < 34.0); (j_85047 = (j_85047 + 1.0))) {
{
double a2_85048 = ({ double t201208 = ((j_85047 - 17.0) * 42.0); (t201208 + (24.0 * num(({ const Value t201207[] = {Value(1.0), Value(j_85047)}; call(r4_85040, undefined, t201207, uint32_t(2)); })))); }); double mid6_85049 = Jmax(0.0, (1.0 - (std::fabs((j_85047 - 20.0)) / 12.0))); double h4_85050 = ({ double t201211 = (14.0 + (24.0 * num(({ const Value t201209[] = {Value(2.0), Value(j_85047)}; call(r4_85040, undefined, t201209, uint32_t(2)); })))); (t201211 + ((90.0 * mid6_85049) * Jpow(num(({ const Value t201210[] = {Value(3.0), Value(j_85047)}; call(r4_85040, undefined, t201210, uint32_t(2)); })), 2.0))); }); double w_85051 = (20.0 + (22.0 * num(({ const Value t201212[] = {Value(4.0), Value(j_85047)}; call(r4_85040, undefined, t201212, uint32_t(2)); }))));
(void)({ const Value t201213 = P15_85043; ({ const Value t201214[] = {Value(a2_85048), Value((-8.0)), Value(w_85051), Value((h4_85050 + 8.0)), body3_85045, Value((m3_85041 > 0.14))}; invoke(t201213, NM(488), SITE(127025), t201214, uint32_t(6)); }); });
{ double e_85052 = 0.0;
for (; (e_85052 < 3.0); (e_85052 = (e_85052 + 1.0))) {
(void)({ const Value t201216 = win3_85046; ({ const Value t201217[] = {listed({Value((a2_85048 + (w_85051 * num(({ const Value t201218[] = {Value((20.0 + e_85052)), Value(j_85047)}; call(r4_85040, undefined, t201218, uint32_t(2)); }))))), Value((h4_85050 * num(({ const Value t201219[] = {Value((30.0 + e_85052)), Value(j_85047)}; call(r4_85040, undefined, t201219, uint32_t(2)); })))), ({ const Value t201220[] = {Value((40.0 + e_85052)), Value(j_85047)}; call(r4_85040, undefined, t201220, uint32_t(2)); })})}; invoke(t201216, NM(2), SITE(127026), t201217, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t201221 = c2_85036; invoke(t201221, NM(119), SITE(127027), nullptr, uint32_t(0)); });
(void)({ const Value t201222 = c2_85036; ({ const Value t201223[] = {({ const Value t201224 = P15_85043; ({ const Value t201225[] = {Value((-560.0))}; invoke(t201224, NM(481), SITE(127028), t201225, uint32_t(1)); }); }), ({ const Value t201226 = P15_85043; ({ const Value t201227[] = {Value(58.0)}; invoke(t201226, NM(485), SITE(127029), t201227, uint32_t(1)); }); }), Value((56.0 * m3_85041)), Value(0.0), Value(G.TAU41_3187)}; invoke(t201222, NM(275), SITE(127030), t201223, uint32_t(5)); }); });
(void)({ const Value t201231 = (less(n3_85044, Value(0.2), 1) ? ({ const Value t201228[] = {({ Value t201230 = G.NEON3_3193; element(t201230, ({ Value t201229 = G.COLS4_3194; element(t201229, Jmod(std::floor((num(get(K2_85033, NM(507), SITE(127031))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_85044)))}; call(css12_85037, undefined, t201228, uint32_t(2)); }) : get(T6_85035, NM(49), SITE(127032))); set(c2_85036, NM(289), t201231, SITE(127033)); t201231; });
(void)({ const Value t201232 = c2_85036; invoke(t201232, NM(291), SITE(127034), nullptr, uint32_t(0)); });
if (less(n3_85044, Value(0.1), 1)) {
{
for (Walk t201233(win3_85046); t201233.next();) { const Value t201234 = listOf(t201233.now()); Value a2_85053 = element(t201234, 0.0); Value b_85054 = element(t201234, 1.0); Value q2_85055 = element(t201234, 2.0);
{
(void)({ const Value t201239 = ({ const Value t201235[] = {(less(q2_85055, Value(0.16), 0) ? ({ const Value t201238 = ({ Value t201237 = G.NEON3_3193; element(t201237, ({ Value t201236 = G.COLS4_3194; element(t201236, double(i32((num(q2_85055) * 40.0)) | i32(0.0))); })); }); truthy(t201238) ? t201238 : G.WARM15_3189; }) : G.WARM15_3189), Value((0.85 * num(n3_85044)))}; call(css12_85037, undefined, t201235, uint32_t(2)); }); set(c2_85036, NM(27), t201239, SITE(127035)); t201239; });
(void)({ const Value t201240 = c2_85036; ({ const Value t201241[] = {({ const Value t201242 = P15_85043; ({ const Value t201243[] = {a2_85053}; invoke(t201242, NM(481), SITE(127036), t201243, uint32_t(1)); }); }), ({ const Value t201244 = P15_85043; ({ const Value t201245[] = {b_85054}; invoke(t201244, NM(485), SITE(127037), t201245, uint32_t(1)); }); }), Value((less(q2_85055, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t201240, NM(46), SITE(127038), t201241, uint32_t(4)); }); });
}
}
{ double j_85056 = 0.0;
for (; (j_85056 < 26.0); (j_85056 = (j_85056 + 1.0))) {
{
Value x_85057 = ({ const Value t201247 = P15_85043; ({ const Value t201248[] = {Value(({ double t201250 = ((j_85056 - 13.0) * 56.0); (t201250 + (20.0 * num(({ const Value t201249[] = {Value(50.0), Value(j_85056)}; call(r4_85040, undefined, t201249, uint32_t(2)); })))); }))}; invoke(t201247, NM(481), SITE(127039), t201248, uint32_t(1)); }); }); double l_85058 = (5.0 + (12.0 * num(({ const Value t201251[] = {Value(51.0), Value(j_85056)}; call(r4_85040, undefined, t201251, uint32_t(2)); }))));
(void)({ const Value t201257 = ({ const Value t201252[] = {(less(({ const Value t201256[] = {Value(52.0), Value(j_85056)}; call(r4_85040, undefined, t201256, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t201255 = G.NEON3_3193; element(t201255, ({ Value t201254 = G.COLS4_3194; element(t201254, double(i32((num(({ const Value t201253[] = {Value(53.0), Value(j_85056)}; call(r4_85040, undefined, t201253, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM15_3189), Value((0.28 * num(n3_85044)))}; call(css12_85037, undefined, t201252, uint32_t(2)); }); set(c2_85036, NM(27), t201257, SITE(127040)); t201257; });
(void)({ const Value t201258 = c2_85036; ({ const Value t201259[] = {add(x_85057, Value((std::sin(({ double t201260 = (num(get(K2_85033, NM(507), SITE(127041))) * 1.3); (t201260 + j_85056); })) * 0.6))), Value((y_85042 + 1.0)), Value(1.2), Value(l_85058)}; invoke(t201258, NM(46), SITE(127042), t201259, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// basketwomen 103131
Value w14094(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85569 = c[0]; Value q2_85570 = c[1]; Value T6_85571 = c[2]; 
bool java_85572 = equal(({ const Value t202763[] = {get(K2_85569, NM(515), SITE(128085)), get(q2_85570, NM(103), SITE(128086))}; call(G.peopleAt_1189, undefined, t202763, uint32_t(2)); }), TX(1298)); double n3_85573 = (2.0 + double(i32((num(({ const Value t202764 = T6_85571; ({ const Value t202765[] = {Value(1.0)}; invoke(t202764, NM(61), SITE(128087), t202765, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_85574 = (less(({ const Value t202766 = T6_85571; ({ const Value t202767[] = {Value(2.0)}; invoke(t202766, NM(61), SITE(128088), t202767, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85575 = (Jmod(num(({ Value t202770 = get(K2_85569, NM(507), SITE(128089)); add(t202770, Value((num(({ const Value t202768 = T6_85571; ({ const Value t202769[] = {Value(3.0)}; invoke(t202768, NM(61), SITE(128090), t202769, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_85576 = 0.0;
for (; (j_85576 < n3_85573); (j_85576 = (j_85576 + 1.0))) {
{
Value X_85577 = ({ Value t202772 = get(q2_85570, NM(103), SITE(128091)); add(t202772, Value((dir_85574 * (u_85575 - (j_85576 * 1.7))))); }); double k_85578 = ((j_85576 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t202773 = K2_85569; ({ const Value t202774[] = {X_85577, get(q2_85570, NM(522), SITE(128092)), ({ Obj* t202775 = object(6); copyInto(t202775, ({ const Value t202776 = K2_85569; ({ const Value t202777[] = {({ Value t202778 = get(q2_85570, NM(532), SITE(128093)); add(t202778, Value(j_85576)); })}; invoke(t202776, NM(578), SITE(128094), t202777, uint32_t(1)); }); })); t202775->put(NM(588), ({ Value t202779 = (java_85572 ? listed({TX(13160), TX(13161), TX(13162)}) : listed({TX(13163), TX(13164), TX(13165)})); element(t202779, Jmod(j_85576, 3.0)); })); t202775->put(NM(258), TX(13166)); t202775->put(NM(784), Value(((u_85575 * 4.0) + j_85576))); t202775->put(NM(370), Value(dir_85574)); t202775->put(NM(152), Value(k_85578)); Value{t202775}; })}; invoke(t202773, NM(579), SITE(128095), t202774, uint32_t(3)); }); });
const Value t202781 = listOf(({ const Value t202780[] = {K2_85569, X_85577, get(q2_85570, NM(522), SITE(128096))}; call(G.foot4_3249, undefined, t202780, uint32_t(3)); })); Value x_85579 = element(t202781, 0.0); Value y_85580 = element(t202781, 1.0); Value m3_85581 = element(t202781, 2.0); Value P15_85582 = ({ const Value t202782[] = {K2_85569, x_85579, y_85580, Value((num(m3_85581) * k_85578)), get(T6_85571, NM(190), SITE(128097)), Value(dir_85574)}; call(G.pen5_3198, undefined, t202782, uint32_t(6)); }); Value f3_85583 = get(T6_85571, NM(204), SITE(128098));
if (less(m3_85581, Value(3.0), 0)) {
continue;
}
(void)({ const Value t202783 = P15_85582; ({ const Value t202784[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t202785[] = {(java_85572 ? listed({Value(104.0), Value(70.0), Value(46.0)}) : listed({Value(44.0), Value(54.0), Value(88.0)}))}; call(f3_85583, undefined, t202785, uint32_t(1)); })}; invoke(t202783, NM(487), SITE(128099), t202784, uint32_t(2)); }); });
if (!java_85572) {
(void)({ const Value t202786 = P15_85582; ({ const Value t202787[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t202788[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_85583, undefined, t202788, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_85581))))}; invoke(t202786, NM(210), SITE(128100), t202787, uint32_t(3)); }); });
}
(void)({ const Value t202789 = P15_85582; ({ const Value t202790[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t202791[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_85583, undefined, t202791, uint32_t(1)); })}; invoke(t202789, NM(487), SITE(128101), t202790, uint32_t(2)); }); });
(void)({ const Value t202792 = P15_85582; ({ const Value t202793[] = {({ const Value t202794[] = {({ Value t202795 = get(q2_85570, NM(532), SITE(128102)); add(t202795, Value(j_85576)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t202794, uint32_t(7)); }), ({ const Value t202796[] = {(truthy(double(i32(j_85576) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_85583, undefined, t202796, uint32_t(1)); })}; invoke(t202792, NM(487), SITE(128103), t202793, uint32_t(2)); }); });
(void)({ const Value t202797 = P15_85582; ({ const Value t202798[] = {(java_85572 ? listed({listed({Value((-0.17)), Value(1.4)}), listed({Value((-0.17)), Value(1.76)}), listed({Value((-0.06)), Value(1.88)}), listed({Value(0.1), Value(1.86)}), listed({Value(0.15), Value(1.74)}), listed({Value(0.02), Value(1.72)}), listed({Value(0.02), Value(1.42)})}) : listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})})), ({ const Value t202799[] = {(java_85572 ? ({ Value t202800 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(150.0), Value(92.0), Value(88.0)}), listed({Value(112.0), Value(132.0), Value(140.0)})}); element(t202800, Jmod(j_85576, 3.0)); }) : listed({Value(190.0), Value(66.0), Value(78.0)}))}; call(f3_85583, undefined, t202799, uint32_t(1)); })}; invoke(t202797, NM(487), SITE(128104), t202798, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 103471
Value w14107(const Call& c) { (void)c;     Value y_85684 = c[0]; 
return listed({listed({Value(2.1), y_85684}), listed({Value(6.0), y_85684})});
}
// function 103687
Value w14131(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_85760 = c.fn->held_()[0];  Value j_85763 = c[0]; 
return listed({Value((num(({ Value t203305 = add(j_85763, Value(0.5)); add(t203305, Value((0.3 * (num(({ const Value t203304[] = {sd_85760, Value(2300.0), j_85763}; call(G.hash_268, undefined, t203304, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t203306[] = {sd_85760, Value(2301.0), j_85763}; call(G.hash_268, undefined, t203306, uint32_t(3)); })))))});
}
// griot 106773
Value w14349(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87384 = c[0]; Value q2_87385 = c[1]; Value T6_87386 = c[2]; 
Value P15_87387 = ({ const Value t208004[] = {K2_87384, get(T6_87386, NM(7), SITE(131244)), get(T6_87386, NM(8), SITE(131245)), get(T6_87386, NM(302), SITE(131246)), get(T6_87386, NM(190), SITE(131247))}; call(G.pen5_3198, undefined, t208004, uint32_t(5)); }); Value f3_87388 = get(T6_87386, NM(204), SITE(131248));
(void)({ const Value t208005 = K2_87384; ({ const Value t208006[] = {get(q2_87385, NM(103), SITE(131249)), get(q2_87385, NM(522), SITE(131250)), ({ Obj* t208007 = object(4); copyInto(t208007, ({ const Value t208008 = K2_87384; ({ const Value t208009[] = {get(q2_87385, NM(532), SITE(131251))}; invoke(t208008, NM(578), SITE(131252), t208009, uint32_t(1)); }); })); t208007->put(NM(361), TX(1324)); t208007->put(NM(818), TX(1501)); t208007->put(NM(370), Value(1.0)); Value{t208007}; })}; invoke(t208005, NM(579), SITE(131253), t208006, uint32_t(3)); }); });
(void)({ const Value t208010 = P15_87387; ({ const Value t208011[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t208012[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_87388, undefined, t208012, uint32_t(1)); })}; invoke(t208010, NM(349), SITE(131254), t208011, uint32_t(4)); }); });
(void)({ const Value t208013 = P15_87387; ({ const Value t208014[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t208015[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_87388, undefined, t208015, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T6_87386, NM(302), SITE(131255))))))}; invoke(t208013, NM(210), SITE(131256), t208014, uint32_t(3)); }); });
if (less(get(T6_87386, NM(302), SITE(131257)), Value(5.0), 1)) {
(void)({ const Value t208016 = P15_87387; ({ const Value t208017[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t208018 = K2_87384; ({ const Value t208019[] = {G.WHITE16_3309, Value(0.7)}; invoke(t208018, NM(479), SITE(131258), t208019, uint32_t(2)); }); }), Value(0.6)}; invoke(t208016, NM(210), SITE(131259), t208017, uint32_t(3)); }); });
}
{ double j_87389 = 0.0;
for (; (j_87389 < 4.0); (j_87389 = (j_87389 + 1.0))) {
(void)({ const Value t208021 = K2_87384; ({ const Value t208022[] = {({ Value t208023 = add(get(q2_87385, NM(103), SITE(131260)), Value(1.8)); add(t208023, Value((j_87389 * 0.7))); }), ({ Value t208024 = get(q2_87385, NM(522), SITE(131261)); add(t208024, Value((double(i32(j_87389) & i32(1.0)) * 0.5))); }), ({ Obj* t208025 = object(4); copyInto(t208025, ({ const Value t208026 = K2_87384; ({ const Value t208027[] = {({ Value t208028 = add(get(q2_87385, NM(532), SITE(131262)), Value(3.0)); add(t208028, Value(j_87389)); })}; invoke(t208026, NM(578), SITE(131263), t208027, uint32_t(1)); }); })); t208025->put(NM(152), Value((0.62 + (0.1 * Jmod(j_87389, 3.0))))); t208025->put(NM(370), Value((-1.0))); t208025->put(NM(361), ((std::sin(({ double t208029 = (num(get(K2_87384, NM(507), SITE(131264))) * 3.0); (t208029 + j_87389); })) > 0.2) ? TX(1417) : TX(509))); Value{t208025}; })}; invoke(t208021, NM(579), SITE(131265), t208022, uint32_t(3)); }); });
} }
return undefined;
}
// plain6 106879
Value w14370(const Call& c) { (void)c;     Value t208225 = c[0]; if (t208225.undef()) t208225 = Value(object()); const Value t208226 = t208225; needObject(t208226); Value t208227 = get(t208226, NM(433), SITE(131400)); if (t208227.undef()) t208227 = Value(260.0); Value low9_87481 = t208227; Value t208228 = get(t208226, NM(3337), SITE(131401)); if (t208228.undef()) t208228 = Value(1.4); Value bumps_87482 = t208228; Value t208229 = get(t208226, NM(898), SITE(131402)); if (t208229.undef()) t208229 = Value(0.002); Value lift6_87483 = t208229; 
return Value(function(w14371, "", 5, {bumps_87482, lift6_87483, low9_87481}, 2));
}
// species 107875
Value w14416(const Call& c) { (void)c;     Value r4_87614 = c[0]; 
return (less(r4_87614, Value(0.66), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87614, Value(0.78), 0) ? listed({TX(13190), Value(5.0), Value(11.0)}) : (less(r4_87614, Value(0.92), 0) ? listed({TX(2230), Value(2.0), Value(4.0)}) : listed({TX(504), Value(0.5), Value(1.6)}))));
}
// r4 108628
Value f14492(double n3_87873, Value sd_87862, Box* f3_87868, Box* e_87869) { Globals& G = *now_; 
return ({ const Value t209145[] = {sd_87862, ({ double t209146 = (num(f3_87868->v) * 20.0); add(Value(t209146), e_87869->v); }), Value(n3_87873)}; call(G.hash_268, undefined, t209145, uint32_t(3)); });
}
// soft4 109702
Value w14572(const Call& c) { Globals& G = *now_; (void)c;     Value f3_88139 = c[0]; 
return ({ const Value t209480 = global(NM(50), SITE(132038)); ({ const Value t209481[] = {({ const Value t209482[] = {Value(5.0), f3_88139}; call(G.set7_3205, undefined, t209482, uint32_t(2)); }), made(SHAPE(1018), {Value(true)})}; invoke(t209480, NM(55), SITE(132039), t209481, uint32_t(2)); }); });
}
// turn 110077
Value w14594(const Call& c) { (void)c;     Value t_88167 = c[0]; Value v_88168 = c[1]; Value half6_88169 = c[2]; 
double T6_88170 = ((2.0 * num(half6_88169)) / num(v_88168)); double q2_88171 = Jmod((Jmod((num(t_88167) / T6_88170), 2.0) + 2.0), 2.0);
return ((q2_88171 < 1.0) ? listed({Value((((q2_88171 * 2.0) - 1.0) * num(half6_88169))), Value(1.0)}) : listed({Value(((3.0 - (q2_88171 * 2.0)) * num(half6_88169))), Value((-1.0))}));
}
// q2 110308
Value f14610(double v_88352, double x_88348, double y_88349) { 
double b_88353 = (M_PI * (1.0 - (v_88352 / 6.0)));
return listed({Value((x_88348 + (std::cos(b_88353) * 5.4))), Value(((y_88349 + 6.6) + (std::sin(b_88353) * 4.0)))});
}
// B5 111817
Value w14744(const Call& c) { (void)c;     Value w_89307 = c[0]; Value d_89308 = c[1]; Value h4_89309 = c[2]; Value m3_89310 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_89307, d_89308, h4_89309}), m3_89310});
}
// function 115302
Value w15022(const Call& c) { Globals& G = *now_; (void)c;   const Value k_90771 = c.fn->held_()[0]; const Value f3_90772 = c.fn->held_()[1]; const Value memo2_90760 = c.fn->held_()[2];  Value K2_90773 = c[0]; Value q2_90774 = c[1]; Value T6_90775 = c[2]; 
if (truthy(({ const Value t217282 = ({ const bool t217281 = (less(get(q2_90774, NM(522), SITE(136585)), Value(58.0), 1) && !truthy(({ const Value t217276 = get(G.florida_3598, NM(1560), SITE(136586)); ({ const Value t217277[] = {k_90771}; invoke(t217276, NM(84), SITE(136587), t217277, uint32_t(1)); }); }))); !t217281 ? Value(t217281) : ({ const Value t217280 = get(({ Value t217278 = get(K2_90773, NM(619), SITE(136588)); element(t217278, get(K2_90773, NM(620), SITE(136589))); }), NM(3348), SITE(136590)); truthy(t217280) ? t217280 : get(({ Value t217279 = get(K2_90773, NM(619), SITE(136591)); element(t217279, get(K2_90773, NM(622), SITE(136592))); }), NM(3348), SITE(136593)); }); }); !truthy(t217282) ? t217282 : Value(!truthy(f15020(K2_90773, q2_90774, memo2_90760))); }))) {
return undefined;
}
(void)({ const Value t217283[] = {K2_90773, q2_90774, T6_90775}; call(f3_90772, undefined, t217283, uint32_t(3)); });
return undefined;
}
// function 115316
Value w15025(const Call& c) { (void)c;     Value p_90782 = c[0]; 
return add(({ const Value t217297 = Value((std::floor((num(p_90782) * 190.0)) / 100.0)); ({ const Value t217298[] = {Value(2.0)}; invoke(t217297, NM(437), SITE(136608), t217298, uint32_t(1)); }); }), TX(14));
}
// slab 115992
Value w15090(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91047 = c[0]; Value w_91048 = c[1]; Value h4_91049 = c[2]; Value sd_91050 = c[3]; 
Value st6_91052 = ({ Value t217725 = G.STONE3_3655; element(t217725, Jmod(num(sd_91050), 5.0)); }); double a2_91053 = ((-num(w_91048)) / 2.0); double s2_91054 = (less(f15091(1.0, sd_91050), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t217726 = B14_91047; ({ const Value t217727[] = {({ const Value t217728 = listed({listed({Value(a2_91053), Value(0.0)}), listed({Value(a2_91053), Value((num(h4_91049) - (num(w_91048) * 0.3)))}), listed({Value(a2_91053), h4_91049, Value((a2_91053 + (num(w_91048) * 0.34))), h4_91049}), listed({Value((num(w_91048) / 2.0)), h4_91049}), listed({Value((num(w_91048) / 2.0)), Value(0.0)})}); ({ const Value t217729[] = {Value(function(w15092, "", 1, {Value(s2_91054)}, 2))}; invoke(t217728, NM(16), SITE(136912), t217729, uint32_t(1)); }); }), st6_91052}; invoke(t217726, NM(487), SITE(136913), t217727, uint32_t(2)); }); });
(void)({ const Value t217730 = B14_91047; ({ const Value t217731[] = {Value((a2_91053 + 1.2)), Value(((num(w_91048) / 2.0) - 1.2)), Value(5.0), Value((num(h4_91049) - (num(w_91048) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_91050}; invoke(t217730, NM(1738), SITE(136914), t217731, uint32_t(9)); }); });
double x_91055 = ({ double t217732 = (s2_91054 * num(w_91048)); (t217732 * (0.16 + (0.1 * num(f15091(2.0, sd_91050))))); });
(void)({ const Value t217733 = B14_91047; ({ const Value t217734[] = {Value((x_91055 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_91049) - 2.0)), ({ const Value t217735 = B14_91047; ({ const Value t217736[] = {G.COOL2_3649, Value(0.75), Value(0.2)}; invoke(t217735, NM(220), SITE(136915), t217736, uint32_t(3)); }); }), Value(0.0)}; invoke(t217733, NM(488), SITE(136916), t217734, uint32_t(6)); }); });
(void)({ const Value t217737 = B14_91047; ({ const Value t217738[] = {listed({listed({Value(x_91055), Value(2.0)}), listed({Value(x_91055), Value((num(h4_91049) - 3.0))})}), ({ const Value t217739 = B14_91047; ({ const Value t217740[] = {G.COOL2_3649, Value(0.9), Value(0.5)}; invoke(t217739, NM(220), SITE(136917), t217740, uint32_t(3)); }); }), Value(0.5)}; invoke(t217737, NM(49), SITE(136918), t217738, uint32_t(3)); }); });
{ double y_91060 = (24.0 + (10.0 * num(f15091(3.0, sd_91050))));
for (; ({ double t217743 = y_91060; (t217743 < (num(h4_91049) - 18.0)); }); (void)(y_91060 = ({ double t217741 = y_91060; (t217741 + (36.0 + (12.0 * num(f15091(double(i32(y_91060) | i32(0.0)), sd_91050))))); }))) {
{
(void)({ const Value t217744 = B14_91047; ({ const Value t217745[] = {Value(a2_91053), Value(y_91060), w_91048, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t217744, NM(488), SITE(136919), t217745, uint32_t(6)); }); });
(void)({ const Value t217746 = B14_91047; ({ const Value t217747[] = {Value(a2_91053), Value(y_91060), w_91048, Value(0.7), st6_91052, Value(0.0)}; invoke(t217746, NM(488), SITE(136920), t217747, uint32_t(6)); }); });
(void)({ const Value t217748 = B14_91047; ({ const Value t217749[] = {Value((a2_91053 + 0.5)), Value((y_91060 + 0.6)), Value((num(w_91048) - 1.0)), Value(3.2), add(sd_91050, Value(double(i32(y_91060) | i32(0.0))))}; invoke(t217748, NM(97), SITE(136921), t217749, uint32_t(5)); }); });
if (truthy(get(B14_91047, NM(126), SITE(136922)))) {
(void)({ const Value t217750 = B14_91047; ({ const Value t217751[] = {Value(0.0), Value((y_91060 + 3.0)), Value((num(w_91048) * 0.7)), G.WARM21_3648, Value(0.3)}; invoke(t217750, NM(470), SITE(136923), t217751, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t217752[] = {B14_91047, Value((num(w_91048) * 0.6)), h4_91049, sd_91050}; call(G.roofing_3664, undefined, t217752, uint32_t(4)); });
(void)({ const Value t217753 = B14_91047; ({ const Value t217754[] = {Value(a2_91053), Value(0.0), w_91048, Value((num(h4_91049) * 0.97)), Value(0.22)}; invoke(t217753, NM(15), SITE(136924), t217754, uint32_t(5)); }); });
return undefined;
}
// man4 116444
Value f15144(Value x_91408, Value y_91409, double a2_91410, Value B14_91396, Value F6_91406) { if (missing(a2_91410)) a2_91410 = 0.0; 
(void)({ const Value t218464 = B14_91396; ({ const Value t218465[] = {x_91408, add(y_91409, Value(1.5)), Value(0.14), F6_91406}; invoke(t218464, NM(349), SITE(137202), t218465, uint32_t(4)); }); });
(void)({ const Value t218466 = B14_91396; ({ const Value t218467[] = {listed({listed({x_91408, add(y_91409, Value(1.35))}), listed({add(x_91408, Value((a2_91410 * 0.2))), add(y_91409, Value(0.7))})}), F6_91406, Value(0.26)}; invoke(t218466, NM(49), SITE(137203), t218467, uint32_t(3)); }); });
(void)({ const Value t218468 = B14_91396; ({ const Value t218469[] = {listed({listed({add(x_91408, Value((a2_91410 * 0.2))), add(y_91409, Value(0.7))}), listed({Value((num(x_91408) - 0.2)), y_91409})}), F6_91406, Value(0.13)}; invoke(t218468, NM(49), SITE(137204), t218469, uint32_t(3)); }); });
(void)({ const Value t218470 = B14_91396; ({ const Value t218471[] = {listed({listed({add(x_91408, Value((a2_91410 * 0.2))), add(y_91409, Value(0.7))}), listed({add(x_91408, Value(0.25)), add(y_91409, Value(0.05))})}), F6_91406, Value(0.13)}; invoke(t218470, NM(49), SITE(137205), t218471, uint32_t(3)); }); });
(void)({ const Value t218472 = B14_91396; ({ const Value t218473[] = {listed({listed({x_91408, add(y_91409, Value(1.25))}), listed({add(x_91408, Value(0.45)), add(add(y_91409, Value(1.5)), Value((a2_91410 * 0.2)))})}), F6_91406, Value(0.1)}; invoke(t218472, NM(49), SITE(137206), t218473, uint32_t(3)); }); });
return undefined;
}
// tea 116702
Value w15182(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91542 = c[0]; 
(void)({ const Value t218787 = get(E2_91542, NM(892), SITE(137358)); ({ const Value t218788[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t218789 = E2_91542; ({ const Value t218790[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t218789, NM(178), SITE(137359), t218790, uint32_t(1)); }); }), Value(true)}; invoke(t218787, NM(488), SITE(137360), t218788, uint32_t(6)); }); });
for (Walk t218791(listed({Value((-0.8)), Value(0.75)})); t218791.next();) { Value x_91543 = t218791.now();
(void)({ const Value t218792 = get(E2_91542, NM(892), SITE(137361)); ({ const Value t218793[] = {listed({listed({listed({x_91543, Value(0.0)}), listed({x_91543, Value(0.7)})})}), ({ const Value t218794 = E2_91542; ({ const Value t218795[] = {G.POST2_3688}; invoke(t218794, NM(178), SITE(137362), t218795, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_91542, NM(302), SITE(137363))))))}; invoke(t218792, NM(210), SITE(137364), t218793, uint32_t(3)); }); });
}
if (less(get(E2_91542, NM(1141), SITE(137365)), Value(0.25), 1)) {
for (Walk t218796(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1467)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1468)})})); t218796.next();) { const Value t218797 = listOf(t218796.now()); Value k_91544 = element(t218797, 0.0); Value x_91545 = element(t218797, 1.0); Value d_91546 = element(t218797, 2.0); Value p_91547 = element(t218797, 3.0);
{
(void)({ const Value t218798 = get(E2_91542, NM(892), SITE(137366)); ({ const Value t218799[] = {Value((num(x_91545) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t218800 = E2_91542; ({ const Value t218801[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218800, NM(178), SITE(137367), t218801, uint32_t(1)); }); }), Value(true)}; invoke(t218798, NM(488), SITE(137368), t218799, uint32_t(6)); }); });
(void)({ const Value t218802 = E2_91542; ({ const Value t218803[] = {k_91544, x_91545, ({ Obj* t218804 = object(4); t218804->put(NM(361), p_91547); t218804->put(NM(370), d_91546); t218804->put(NM(788), Value(0.0)); copyInto(t218804, (equal(k_91544, Value(1.0)) ? made(SHAPE(2151), {TX(12919)}) : Value(0.0))); Value{t218804}; })}; invoke(t218802, NM(425), SITE(137369), t218803, uint32_t(3)); }); });
}
}
}
return undefined;
}
// remember 117114
Value w15225(const Call& c) { Globals& G = *now_; (void)c;     Value w_91716 = c[0]; Value k_91717 = c[1]; Value make6_91718 = c[2]; 
Value m3_91719 = ({ const Value t219202 = G.places_3710; ({ const Value t219203[] = {w_91716}; invoke(t219202, NM(75), SITE(137657), t219203, uint32_t(1)); }); });
if (!truthy(m3_91719)) {
(void)({ const Value t219204 = G.places_3710; ({ const Value t219205[] = {w_91716, (m3_91719 = construct(global(NM(653), SITE(137658)), nullptr, uint32_t(0)))}; invoke(t219204, NM(76), SITE(137659), t219205, uint32_t(2)); }); });
}
Value q2_91720 = ({ const Value t219206 = m3_91719; ({ const Value t219207[] = {k_91717}; invoke(t219206, NM(75), SITE(137660), t219207, uint32_t(1)); }); });
if (!truthy(q2_91720)) {
{
if (less(get(m3_91719, NM(111), SITE(137661)), Value(24.0), 1)) {
(void)({ const Value t219208 = m3_91719; ({ const Value t219209[] = {get(({ const Value t219211 = ({ const Value t219210 = m3_91719; invoke(t219210, NM(112), SITE(137662), nullptr, uint32_t(0)); }); invoke(t219211, NM(113), SITE(137663), nullptr, uint32_t(0)); }), NM(114), SITE(137664))}; invoke(t219208, NM(115), SITE(137665), t219209, uint32_t(1)); }); });
}
(void)({ const Value t219212 = m3_91719; ({ const Value t219213[] = {k_91717, (q2_91720 = call(make6_91718, undefined, nullptr, uint32_t(0)))}; invoke(t219212, NM(76), SITE(137666), t219213, uint32_t(2)); }); });
}
}
return q2_91720;
}
// b 117130
Value w15238(const Call& c) { (void)c;   const Value d_91733 = c.fn->held_()[0];  Value z_91737 = c[0]; 
return Value((num(({ Value t219225 = get(d_91733, NM(331), SITE(137687)); add(t219225, Value(f15236(z_91737, d_91733))); })) - 14.0));
}
// open 120567
Value w15391(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92416 = c[0]; Value i_92417 = c[1]; Value B14_92418 = c[2]; Value T6_92419 = c[3]; Value P15_92420 = c[4]; Value mat5_92421 = c[5]; Value F6_92422 = c[6]; 
const Value t221058 = K2_92416; needObject(t221058); Value c2_92423 = get(t221058, NM(186), SITE(138745)); Value L5_92424 = get(t221058, NM(207), SITE(138746)); Value H7_92425 = Value(function(w15392, "H7", 1, {}, 2));
for (Walk t221059(listed({Value((-9.0)), Value(9.0)})); t221059.next();) { Value a2_92427 = t221059.now();
{
(void)({ const Value t221060 = P15_92420; ({ const Value t221061[] = {Value((num(a2_92427) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_92427)) / 14.0))), ({ const Value t221062[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_92421, undefined, t221062, uint32_t(1)); })}; invoke(t221060, NM(488), SITE(138747), t221061, uint32_t(5)); }); });
(void)({ const Value t221063 = P15_92420; ({ const Value t221064[] = {listed({listed({listed({a2_92427, Value(3.7)}), listed({Value((num(a2_92427) - 3.0)), Value(f15392(Value(((num(a2_92427) - 3.0) / 14.0))))})}), listed({listed({a2_92427, Value(3.7)}), listed({add(a2_92427, Value(3.0)), Value(f15392(Value((num(add(a2_92427, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t221063, NM(210), SITE(138748), t221064, uint32_t(3)); }); });
}
}
(void)({ const Value t221065 = c2_92423; invoke(t221065, NM(119), SITE(138749), nullptr, uint32_t(0)); });
(void)({ const Value t221066 = c2_92423; ({ const Value t221067[] = {({ const Value t221068 = B14_92418; ({ const Value t221069[] = {Value((-14.0))}; invoke(t221068, NM(481), SITE(138750), t221069, uint32_t(1)); }); }), ({ const Value t221070 = B14_92418; ({ const Value t221071[] = {Value(f15392(Value((-1.0))))}; invoke(t221070, NM(485), SITE(138751), t221071, uint32_t(1)); }); })}; invoke(t221066, NM(326), SITE(138752), t221067, uint32_t(2)); }); });
(void)({ const Value t221072 = c2_92423; ({ const Value t221073[] = {({ const Value t221074 = B14_92418; ({ const Value t221075[] = {Value(14.0)}; invoke(t221074, NM(481), SITE(138753), t221075, uint32_t(1)); }); }), ({ const Value t221076 = B14_92418; ({ const Value t221077[] = {Value(f15392(Value(1.0)))}; invoke(t221076, NM(485), SITE(138754), t221077, uint32_t(1)); }); })}; invoke(t221072, NM(276), SITE(138755), t221073, uint32_t(2)); }); });
(void)({ const Value t221078 = c2_92423; ({ const Value t221079[] = {({ const Value t221080 = F6_92422; ({ const Value t221081[] = {Value(14.0)}; invoke(t221080, NM(481), SITE(138756), t221081, uint32_t(1)); }); }), ({ const Value t221082 = F6_92422; ({ const Value t221083[] = {Value(f15392(Value(1.0)))}; invoke(t221082, NM(485), SITE(138757), t221083, uint32_t(1)); }); })}; invoke(t221078, NM(276), SITE(138758), t221079, uint32_t(2)); }); });
(void)({ const Value t221084 = c2_92423; ({ const Value t221085[] = {({ const Value t221086 = F6_92422; ({ const Value t221087[] = {Value((-14.0))}; invoke(t221086, NM(481), SITE(138759), t221087, uint32_t(1)); }); }), ({ const Value t221088 = F6_92422; ({ const Value t221089[] = {Value(f15392(Value((-1.0))))}; invoke(t221088, NM(485), SITE(138760), t221089, uint32_t(1)); }); })}; invoke(t221084, NM(276), SITE(138761), t221085, uint32_t(2)); }); });
(void)({ const Value t221090 = c2_92423; invoke(t221090, NM(277), SITE(138762), nullptr, uint32_t(0)); });
(void)({ const Value t221097 = ({ const Value t221091 = K2_92416; ({ const Value t221092[] = {({ const Value t221093 = K2_92416; ({ const Value t221094[] = {({ const Value t221095 = T6_92419; ({ const Value t221096[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t221095, NM(892), SITE(138763), t221096, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L5_92424, NM(65), SITE(138764)))))}; invoke(t221093, NM(480), SITE(138765), t221094, uint32_t(3)); }); })}; invoke(t221091, NM(479), SITE(138766), t221092, uint32_t(1)); }); }); set(c2_92423, NM(27), t221097, SITE(138767)); t221097; });
(void)({ const Value t221098 = c2_92423; invoke(t221098, NM(204), SITE(138768), nullptr, uint32_t(0)); });
(void)({ const Value t221099 = P15_92420; ({ const Value t221100[] = {listed({listed({Value((-14.4)), Value((f15392(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f15392(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f15392(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f15392(Value((-1.0))) + 0.62))})}), ({ const Value t221101[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_92421, undefined, t221101, uint32_t(1)); })}; invoke(t221099, NM(487), SITE(138769), t221100, uint32_t(2)); }); });
(void)({ const Value t221102 = P15_92420; ({ const Value t221103[] = {listed({listed({Value((-14.4)), Value((f15392(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f15392(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f15392(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f15392(Value((-1.0))) + 0.38))})}), ({ const Value t221104[] = {get(T6_92419, NM(1089), SITE(138770))}; call(mat5_92421, undefined, t221104, uint32_t(1)); })}; invoke(t221102, NM(487), SITE(138771), t221103, uint32_t(2)); }); });
{ double e_92428 = (-7.0);
for (; (e_92428 < 7.0); (e_92428 = (e_92428 + 1.0))) {
(void)({ const Value t221106 = P15_92420; ({ const Value t221107[] = {listed({listed({Value(((e_92428 * 2.0) + 0.1)), Value((f15392(Value((e_92428 / 7.0))) + 0.66))}), listed({Value(((e_92428 * 2.0) + 1.9)), Value((f15392(Value(((e_92428 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_92428 * 2.0) + 2.2)), Value((f15392(Value(((e_92428 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_92428 * 2.0) + 0.4)), Value((f15392(Value((e_92428 / 7.0))) + 1.15))})}), ({ const Value t221108[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_92421, undefined, t221108, uint32_t(1)); })}; invoke(t221106, NM(487), SITE(138772), t221107, uint32_t(2)); }); });
} }
(void)({ const Value t221109[] = {K2_92416, B14_92418, H7_92425, Value(14.0)}; call(G.lampsUnder_3836, undefined, t221109, uint32_t(4)); });
return undefined;
}
// function 123033
Value w15600(const Call& c) { (void)c;   const Value f3_93517 = c.fn->held_()[0]; const Value a2_93520 = c.fn->held_()[1]; const Value w_93521 = c.fn->held_()[2]; const Value s2_93522 = c.fn->held_()[3]; const Value X_93523 = c.fn->held_()[4]; const Value o_93524 = c.fn->held_()[5];  Value K3_93525 = c[0]; Value P16_93526 = c[1]; 
(void)({ const double t223381 = 0.8; set(get(K3_93525, NM(186), SITE(140017)), NM(290), Value(t223381), SITE(140018)); t223381; });
(void)({ Arr* t223382 = array(7); t223382->push(K3_93525); t223382->push(P16_93526); t223382->push(a2_93520); t223382->push(w_93521); t223382->push(s2_93522); t223382->push(X_93523); spread(t223382, o_93524); const Value t223382r = call(f3_93517, undefined, t223382->a, uint32_t(t223382->n)); keep(t223382); t223382r; });
return undefined;
}
// kiln 125582
Value w15710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94184 = c[0]; Value i_94185 = c[1]; Value T6_94186 = c[2]; 
Value P15_94187 = ({ const Value t224751[] = {K2_94184, T6_94186}; call(G.at10_4036, undefined, t224751, uint32_t(2)); }); Value f3_94188 = ({ const Value t224752[] = {K2_94184}; call(G.near6_3195, undefined, t224752, uint32_t(1)); }); Value s2_94189 = get(i_94185, NM(516), SITE(140715)); double n3_94190 = 6.0;
(void)({ const Value t224753 = P15_94187; ({ const Value t224754[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t224755[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_94188, undefined, t224755, uint32_t(1)); })}; invoke(t224753, NM(722), SITE(140716), t224754, uint32_t(2)); }); });
(void)({ const Value t224756 = P15_94187; ({ const Value t224757[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t224758[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94188, undefined, t224758, uint32_t(1)); }), Value(1.2)}; invoke(t224756, NM(210), SITE(140717), t224757, uint32_t(3)); }); });
{ double e_94191 = (n3_94190 - 1.0);
for (; (e_94191 >= 0.0); (e_94191 = (e_94191 - 1.0))) {
{
double a2_94192 = ((-9.0) + (e_94191 * 3.6)); double y_94193 = (e_94191 * 1.1);
(void)({ const Value t224760 = P15_94187; ({ const Value t224761[] = {listed({listed({Value((a2_94192 - 2.0)), Value((y_94193 - 1.0))}), listed({Value((a2_94192 - 2.0)), Value((y_94193 + 1.6)), Value((a2_94192 - 1.0)), Value((y_94193 + 2.4))}), listed({Value((a2_94192 + 0.4)), Value((y_94193 + 3.2)), Value((a2_94192 + 1.7)), Value((y_94193 + 2.2))}), listed({Value((a2_94192 + 2.6)), Value((y_94193 + 1.2)), Value((a2_94192 + 2.6)), Value((y_94193 - 1.0))})}), ({ const Value t224762[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_94188, undefined, t224762, uint32_t(1)); })}; invoke(t224760, NM(722), SITE(140718), t224761, uint32_t(2)); }); });
(void)({ const Value t224763 = P15_94187; ({ const Value t224764[] = {listed({listed({Value((a2_94192 - 0.5)), Value((y_94193 - 0.4))}), listed({Value((a2_94192 - 0.5)), Value((y_94193 + 0.8)), Value((a2_94192 + 0.2)), Value((y_94193 + 0.9))}), listed({Value((a2_94192 + 0.9)), Value((y_94193 + 0.8)), Value((a2_94192 + 0.9)), Value((y_94193 - 0.4))})}), ({ const Value t224765 = K2_94184; ({ const Value t224766[] = {({ const Value t224767 = K2_94184; ({ const Value t224768[] = {({ const Value t224769 = get(K2_94184, NM(207), SITE(140719)); ({ const Value t224770[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t224769, NM(193), SITE(140720), t224770, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t224771 = T6_94186; ({ const Value t224772[] = {Value(1.0)}; invoke(t224771, NM(61), SITE(140721), t224772, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t224767, NM(480), SITE(140722), t224768, uint32_t(3)); }); })}; invoke(t224765, NM(479), SITE(140723), t224766, uint32_t(1)); }); })}; invoke(t224763, NM(722), SITE(140724), t224764, uint32_t(2)); }); });
}
} }
(void)({ const Value t224773 = P15_94187; ({ const Value t224774[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t224775[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_94188, undefined, t224775, uint32_t(1)); })}; invoke(t224773, NM(487), SITE(140725), t224774, uint32_t(2)); }); });
(void)({ const Value t224776 = P15_94187; ({ const Value t224777[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t224778[] = {element(G.WOOD5_4025, 0.0)}; call(f3_94188, undefined, t224778, uint32_t(1)); }), Value(1.4)}; invoke(t224776, NM(210), SITE(140726), t224777, uint32_t(3)); }); });
(void)({ const Value t224779 = P15_94187; ({ const Value t224780[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t224781[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_94188, undefined, t224781, uint32_t(1)); })}; invoke(t224779, NM(488), SITE(140727), t224780, uint32_t(5)); }); });
(void)({ const Value t224782[] = {K2_94184, P15_94187, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_94189, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_3977, undefined, t224782, uint32_t(9)); });
{ double y_94194 = 0.0;
for (; (y_94194 < 3.0); (y_94194 = (y_94194 + 1.0))) {
{
(void)({ const Value t224784 = P15_94187; ({ const Value t224785[] = {Value((-24.0)), Value((0.5 + (y_94194 * 0.9))), Value(9.0), Value(0.1), ({ const Value t224786[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94188, undefined, t224786, uint32_t(1)); }), Value(false)}; invoke(t224784, NM(488), SITE(140728), t224785, uint32_t(6)); }); });
{ double e_94195 = 0.0;
for (; (e_94195 < 10.0); (e_94195 = (e_94195 + 1.0))) {
(void)({ const Value t224788 = P15_94187; ({ const Value t224789[] = {listed({listed({Value(((-23.7) + (e_94195 * 0.9))), Value((0.6 + (y_94194 * 0.9)))}), listed({Value(((-23.9) + (e_94195 * 0.9))), Value((1.0 + (y_94194 * 0.9))), Value(((-23.5) + (e_94195 * 0.9))), Value((1.15 + (y_94194 * 0.9)))}), listed({Value(((-23.2) + (e_94195 * 0.9))), Value((1.15 + (y_94194 * 0.9)))}), listed({Value(((-22.9) + (e_94195 * 0.9))), Value((1.0 + (y_94194 * 0.9))), Value(((-23.1) + (e_94195 * 0.9))), Value((0.6 + (y_94194 * 0.9)))})}), ({ const Value t224790[] = {({ Value t224793 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t224793, ({ const Value t224791[] = {add(Value(({ double t224792 = (e_94195 * 3.0); (t224792 + y_94194); })), s2_94189), Value(4.0)}; call(G.mod2_3982, undefined, t224791, uint32_t(2)); })); })}; call(f3_94188, undefined, t224790, uint32_t(1)); }), Value(false)}; invoke(t224788, NM(722), SITE(140729), t224789, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// stonelantern 126592
Value w15799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94794 = c[0]; Value q2_94795 = c[1]; Value T6_94796 = c[2]; 
Value P15_94797 = ({ const Value t226523[] = {K2_94794, T6_94796}; call(G.at11_4075, undefined, t226523, uint32_t(2)); }); double n3_94798 = (1.0 + double(i32((num(({ const Value t226524 = T6_94796; ({ const Value t226525[] = {Value(1.0)}; invoke(t226524, NM(61), SITE(141621), t226525, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t226526 = T6_94796; ({ const Value t226527[] = {get(T6_94796, NM(7), SITE(141622)), get(T6_94796, NM(8), SITE(141623)), Value(0.6)}; invoke(t226526, NM(239), SITE(141624), t226527, uint32_t(3)); }); });
{ double e_94799 = 0.0;
for (; (e_94799 < n3_94798); (e_94799 = (e_94799 + 1.0))) {
(void)({ const Value t226529[] = {K2_94794, P15_94797, Value(((e_94799 - ((n3_94798 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t226530[] = {get(q2_94795, NM(532), SITE(141625)), Value(e_94799)}; call(G.hash_268, undefined, t226530, uint32_t(2)); })))))}; call(G.lantern_4030, undefined, t226529, uint32_t(4)); });
} }
return undefined;
}
// frogs 126757
Value w15817(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94920 = c[0]; Value q2_94921 = c[1]; Value T6_94922 = c[2]; 
const Value t226918 = K2_94920; needObject(t226918); Value c2_94923 = get(t226918, NM(186), SITE(141852)); Value L5_94924 = get(t226918, NM(207), SITE(141853));
{ double e_94925 = 0.0;
for (; (e_94925 < 5.0); (e_94925 = (e_94925 + 1.0))) {
{
Value u_94926 = ({ Value t226920 = get(K2_94920, NM(507), SITE(141854)); double t226921 = e_94925; f379(t226920, 0.35, t226921, Value(5.0), get(q2_94921, NM(532), SITE(141855))); }); Value m3_94927 = get(T6_94922, NM(302), SITE(141856)); const Value t226926 = listOf(({ const Value t226922 = T6_94922; ({ const Value t226923[] = {({ Value t226925 = get(q2_94921, NM(103), SITE(141857)); add(t226925, Value(((num(({ const Value t226924[] = {get(q2_94921, NM(532), SITE(141858)), Value(e_94925)}; call(G.hash_268, undefined, t226924, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t226922, NM(81), SITE(141859), t226923, uint32_t(1)); }); })); Value x_94928 = element(t226926, 0.0); Value y_94929 = element(t226926, 1.0);
(void)({ const Value t226931 = ({ const Value t226927 = K2_94920; ({ const Value t226928[] = {({ const Value t226929 = K2_94920; ({ const Value t226930[] = {get(L5_94924, NM(506), SITE(141860)), G.WHITE25_3908, Value(0.3)}; invoke(t226929, NM(480), SITE(141861), t226930, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_94926))))}; invoke(t226927, NM(479), SITE(141862), t226928, uint32_t(2)); }); }); set(c2_94923, NM(289), t226931, SITE(141863)); t226931; });
(void)({ const double t226932 = 0.8; set(c2_94923, NM(290), Value(t226932), SITE(141864)); t226932; });
(void)({ const Value t226933 = c2_94923; invoke(t226933, NM(119), SITE(141865), nullptr, uint32_t(0)); });
(void)({ const Value t226934 = c2_94923; ({ const Value t226935[] = {x_94928, y_94929, Value(((0.1 + (0.6 * num(u_94926))) * num(m3_94927))), Value(((0.02 + (0.09 * num(u_94926))) * num(m3_94927))), Value(0.0), Value(0.0), Value(G.TAU54_3907)}; invoke(t226934, NM(324), SITE(141866), t226935, uint32_t(7)); }); });
(void)({ const Value t226936 = c2_94923; invoke(t226936, NM(291), SITE(141867), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// reach6 128634
Value w15976(const Call& c) { Globals& G = *now_; (void)c;     Value d_95735 = c[0]; 
return Value((less(d_95735, Value(G.PLAIN4_4162), 2) ? 0.0 : ({ double t228899 = G.MEAN_4163; Jmin(t228899, ({ double t228898 = (10.0 * (num(d_95735) - G.PLAIN4_4162)); (t228898 * (1.0 - (0.5 * Jmin(1.0, (num(d_95735) / 300.0))))); })); })));
}
// lead 131292
Value f16164(Value x_96681, Value W9_96671) { Globals& G = *now_; 
return ({ const Value t230559[] = {Value(6.8), Value(9.2), Value(({ double t230561 = (num(x_96681) - num(get(W9_96671, NM(6), SITE(144072)))); (t230561 / ({ Value t230560 = get(W9_96671, NM(390), SITE(144073)); (num(t230560) - num(get(W9_96671, NM(6), SITE(144074)))); })); }))}; call(G.mix3_265, undefined, t230559, uint32_t(3)); });
}
// function 134421
Value w16406(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_98132 = c.fn->held_()[0]; const Value lime_98138 = c.fn->held_()[1];  Value a2_98191 = c[0]; 
(void)({ const Value t233612 = K2_98132; ({ const Value t233613[] = {add(a2_98191, Value(1.0)), Value(3.6)}; invoke(t233612, NM(81), SITE(145632), t233613, uint32_t(2)); }); });
(void)({ const Value t233614 = K2_98132; ({ const Value t233615[] = {a2_98191, add(a2_98191, Value(1.9)), Value(3.4), Value(4.3), Value(0.4), Value(0.47), ({ const Value t233616[] = {lime_98138, Value(0.92)}; call(G.dim10_4391, undefined, t233616, uint32_t(2)); })}; invoke(t233614, NM(488), SITE(145633), t233615, uint32_t(7)); }); });
for (Walk t233617(listed({listed({Value(0.0), Value(3.4)}), listed({Value(1.9), Value(3.4)}), listed({Value(0.0), Value(4.3)}), listed({Value(1.9), Value(4.3)})})); t233617.next();) { const Value t233618 = listOf(t233617.now()); Value f3_98192 = element(t233618, 0.0); Value e_98193 = element(t233618, 1.0);
(void)({ const Value t233619 = K2_98132; ({ const Value t233620[] = {add(a2_98191, f3_98192), e_98193, Value(0.0), Value(0.52), Value(0.08), get(G.C2_4392, NM(53), SITE(145634))}; invoke(t233619, NM(700), SITE(145635), t233620, uint32_t(6)); }); });
}
(void)({ const Value t233621 = K2_98132; ({ const Value t233622[] = {add(a2_98191, Value(0.5)), Value(3.7), Value(0.45), Value(1.0), Value(1.0)}; invoke(t233621, NM(1785), SITE(145636), t233622, uint32_t(5)); }); });
(void)({ const Value t233623 = K2_98132; ({ const Value t233624[] = {add(a2_98191, Value(1.3)), Value(3.8), Value(0.45), Value(1.0), Value(14.0)}; invoke(t233623, NM(1785), SITE(145637), t233624, uint32_t(5)); }); });
(void)({ const Value t233625 = K2_98132; ({ const Value t233626[] = {add(a2_98191, Value(2.6)), Value(3.0), listed({Value(58.0), Value(74.0), Value(62.0)}), Value(0.9)}; invoke(t233625, NM(1905), SITE(145638), t233626, uint32_t(4)); }); });
return undefined;
}
// mixc11 136141
Value w16498(const Call& c) { Globals& G = *now_; (void)c;     Value a2_98638 = c[0]; Value b_98639 = c[1]; Value t_98640 = c[2]; 
return listed({({ const Value t234563[] = {element(a2_98638, 0.0), element(b_98639, 0.0), t_98640}; call(G.mix3_265, undefined, t234563, uint32_t(3)); }), ({ const Value t234564[] = {element(a2_98638, 1.0), element(b_98639, 1.0), t_98640}; call(G.mix3_265, undefined, t234564, uint32_t(3)); }), ({ const Value t234565[] = {element(a2_98638, 2.0), element(b_98639, 2.0), t_98640}; call(G.mix3_265, undefined, t234565, uint32_t(3)); })});
}
// roof 136260
Value w16520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_98720 = c[0]; Value f3_98721 = c[1]; Value lat2_98722 = c[2]; 
Value w_98723 = get(self, NM(4), SITE(146408)); Value s2_98724 = get(f3_98721, NM(103), SITE(146409)); double d_98725 = ({ double t234709 = (num(s2_98724) - num(get(h4_98720, NM(60), SITE(146410)))); Jmin(t234709, (num(get(h4_98720, NM(129), SITE(146411))) - num(s2_98724))); }); Value L5_98726 = Value(function(w16521, "L5", 1, {w_98723, h4_98720, s2_98724, f3_98721, self}, 2)); double a2_98727 = std::fabs(num(lat2_98722));
Value R6_98728 = ((a2_98727 > 60.0) ? ({ const Value t234710[] = {lat2_98722}; call(L5_98726, undefined, t234710, uint32_t(1)); }) : ({ const Value t234711[] = {({ const Value t234713 = ({ const Value t234712[] = {w_98723, h4_98720, Value((-1.0))}; call(G.place32_3747, undefined, t234712, uint32_t(3)); }); ({ const Value t234714[] = {s2_98724, Value(30.0)}; invoke(t234713, NM(491), SITE(146412), t234714, uint32_t(2)); }); }), ({ const Value t234715[] = {lat2_98722}; call(L5_98726, undefined, t234715, uint32_t(1)); }), ({ const Value t234716[] = {Value(a2_98727), Value(4.0), Value(60.0)}; call(G.ease_267, undefined, t234716, uint32_t(3)); })}; call(G.mix3_265, undefined, t234711, uint32_t(3)); }));
(void)(R6_98728 = Value(({ Value t234720 = R6_98728; Jmax(Jmax(num(t234720), ({ double t234719 = (11.5 * (1.0 - num(({ const Value t234717[] = {Value(a2_98727), Value(24.0), Value(80.0)}; call(G.ease_267, undefined, t234717, uint32_t(3)); })))); (t234719 + ((a2_98727 < 80.0) ? (1.6 * num(({ const Value t234718[] = {get(h4_98720, NM(516), SITE(146413)), Value(71.0), Value(((num(lat2_98722) / 9.0) + d_98725))}; call(G.noise_269, undefined, t234718, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R6_98728;
}
// field 136366
Value w16543(const Call& c) { (void)c; Value self = c.self;  Box* _Moon_98659 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_98846 = c[0]; Value t234865 = c[1]; if (t234865.undef()) t234865 = Value(24.0); Value n3_98847 = t234865; 
return Value(function(w16544, "MOUTH", 1, {Value(reinterpret_cast<uint64_t>(_Moon_98659), 0)}, 2));
}
// function 136411
Value w16565(const Call& c) { (void)c;     Value f3_98907 = c[0]; 
return add(get(f3_98907, NM(770), SITE(146598)), Value(1.36));
}
// function 136592
Value w16602(const Call& c) { (void)c;   const Value r0_99137 = c.fn->held_()[0];  Value f3_99157 = c[0]; 
return add(f16592(f3_99157), Value(0.06));
}
// function 136815
Value w16651(const Call& c) { (void)c;   const Value h4_99440 = c.fn->held_()[0];  Value s2_99458 = c[0]; 
return Value((less(s2_99458, add(get(h4_99440, NM(60), SITE(146997)), Value(12.0)), 1) && less(s2_99458, Value((num(get(h4_99440, NM(129), SITE(146998))) - 12.0)), 0)));
}
// o 136858
Value w16677(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99547 = c.fn->held_()[0]; const Value z_99549 = c.fn->held_()[1];  Value f3_99555 = c[0]; 
return ({ const Value t235907 = self; ({ const Value t235908[] = {get(Q6_99547, NM(271), SITE(147063)), f3_99555, z_99549}; invoke(t235907, NM(651), SITE(147064), t235908, uint32_t(3)); }); });
}
// function 137280
Value w16750(const Call& c) { (void)c;   const double o0_99902 = num(c.fn->held_()[0]);  Value e_99905 = c[0]; 
return listed({Value(({ double t236473 = ({ double t236472 = (num(get(e_99905, NM(103), SITE(147610))) - o0_99902); Jhypot(t236472, num(get(e_99905, NM(522), SITE(147611)))); }); (t236473 + (equal(get(get(e_99905, NM(473), SITE(147612)), NM(83), SITE(147613)), TX(1535)) ? 400.0 : 0.0)); })), e_99905});
}
// plate6 137320
Value f16761(double w_99966, double h4_99967, Value t_99968, Value k_99969) { 
return Value(function(w16762, "", 1, {Value(w_99966), Value(h4_99967), t_99968}, 2));
}
// ccw 137806
Value w16792(const Call& c) { Globals& G = *now_; (void)c;     Value p_100115 = c[0]; 
return (less(({ const Value t236695[] = {p_100115}; call(G.area5_4510, undefined, t236695, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t236694 = ({ const Value t236693 = p_100115; invoke(t236693, NM(74), SITE(147801), nullptr, uint32_t(0)); }); invoke(t236694, NM(59), SITE(147802), nullptr, uint32_t(0)); }) : p_100115);
}
// canopy3 140336
Value w16896(const Call& c) { (void)c;      
Value c2_100444 = ({ const Value t237495 = global(NM(5), SITE(148336)); ({ const Value t237496[] = {TX(19)}; invoke(t237495, NM(41), SITE(148337), t237496, uint32_t(1)); }); });
(void)({ const double t237498 = ({ const double t237497 = 256.0; set(c2_100444, NM(42), Value(t237497), SITE(148338)); t237497; }); set(c2_100444, NM(29), Value(t237498), SITE(148339)); t237498; });
Value x_100445 = ({ const Value t237499 = c2_100444; ({ const Value t237500[] = {TX(20)}; invoke(t237499, NM(43), SITE(148340), t237500, uint32_t(1)); }); }); double n3_100446 = 12.0;
{ double i_100448 = 0.0;
for (; (i_100448 < n3_100446); (i_100448 = (i_100448 + 1.0))) {
{
double a2_100449 = (((i_100448 / n3_100446) * M_PI) * 2.0); double b_100450 = ((((i_100448 + 1.0) / n3_100446) * M_PI) * 2.0);
(void)({ const Value t237502 = x_100445; invoke(t237502, NM(119), SITE(148341), nullptr, uint32_t(0)); });
(void)({ const Value t237503 = x_100445; ({ const Value t237504[] = {Value((128.0 + (std::cos(a2_100449) * 14.0))), Value((128.0 + (std::sin(a2_100449) * 14.0)))}; invoke(t237503, NM(326), SITE(148342), t237504, uint32_t(2)); }); });
(void)({ const Value t237505 = x_100445; ({ const Value t237506[] = {Value((128.0 + (std::cos(a2_100449) * 118.0))), Value((128.0 + (std::sin(a2_100449) * 118.0)))}; invoke(t237505, NM(276), SITE(148343), t237506, uint32_t(2)); }); });
double e_100451 = ((a2_100449 + b_100450) / 2.0);
(void)({ const Value t237507 = x_100445; ({ const Value t237508[] = {Value((128.0 + (std::cos(e_100451) * 110.0))), Value((128.0 + (std::sin(e_100451) * 110.0))), Value((128.0 + (std::cos(b_100450) * 118.0))), Value((128.0 + (std::sin(b_100450) * 118.0)))}; invoke(t237507, NM(327), SITE(148344), t237508, uint32_t(4)); }); });
(void)({ const Value t237509 = x_100445; ({ const Value t237510[] = {Value((128.0 + (std::cos(b_100450) * 14.0))), Value((128.0 + (std::sin(b_100450) * 14.0)))}; invoke(t237509, NM(276), SITE(148345), t237510, uint32_t(2)); }); });
(void)({ const Value t237511 = x_100445; invoke(t237511, NM(277), SITE(148346), nullptr, uint32_t(0)); });
(void)({ const Value t237512 = (truthy(double(i32(i_100448) & i32(1.0))) ? TX(13909) : TX(13910)); set(x_100445, NM(27), t237512, SITE(148347)); t237512; });
(void)({ const Value t237513 = x_100445; invoke(t237513, NM(204), SITE(148348), nullptr, uint32_t(0)); });
(void)({ const Value t237514 = TX(13911); set(x_100445, NM(289), t237514, SITE(148349)); t237514; });
(void)({ const double t237515 = 2.0; set(x_100445, NM(290), Value(t237515), SITE(148350)); t237515; });
(void)({ const Value t237516 = x_100445; invoke(t237516, NM(291), SITE(148351), nullptr, uint32_t(0)); });
}
} }
Value g_100447 = ({ const Value t237517 = x_100445; ({ const Value t237518[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t237517, NM(44), SITE(148352), t237518, uint32_t(6)); }); });
(void)({ const Value t237519 = g_100447; ({ const Value t237520[] = {Value(0.0), TX(308)}; invoke(t237519, NM(45), SITE(148353), t237520, uint32_t(2)); }); });
(void)({ const Value t237521 = g_100447; ({ const Value t237522[] = {Value(1.0), TX(13912)}; invoke(t237521, NM(45), SITE(148354), t237522, uint32_t(2)); }); });
(void)({ const Value t237523 = TX(494); set(x_100445, NM(468), t237523, SITE(148355)); t237523; });
(void)({ const Value t237524 = g_100447; set(x_100445, NM(27), t237524, SITE(148356)); t237524; });
(void)({ const Value t237525 = x_100445; ({ const Value t237526[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t237525, NM(46), SITE(148357), t237526, uint32_t(4)); }); });
(void)({ const Value t237527 = TX(493); set(x_100445, NM(468), t237527, SITE(148358)); t237527; });
(void)({ const Value t237528 = TX(13913); set(x_100445, NM(27), t237528, SITE(148359)); t237528; });
(void)({ const Value t237529 = x_100445; ({ const Value t237530[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t237529, NM(46), SITE(148360), t237530, uint32_t(4)); }); });
return c2_100444;
}
// function 142104
Value w17081(const Call& c) { (void)c;   const Value at19_101132 = c.fn->held_()[0]; const Value oy_101110 = c.fn->held_()[1];  Value p_101374 = c[0]; Value o_101375 = c[1]; Value h4_101376 = c[2]; Value along4_101377 = c[3]; 
Value q2_101378 = f17036(p_101374, o_101375, h4_101376, oy_101110);
return listed({({ Value t239489 = element(q2_101378, 0.0); add(t239489, Value((num(get(p_101374, NM(126), SITE(150026))) * num(along4_101377)))); }), element(q2_101378, 1.0), Value(({ Value t239490 = element(q2_101378, 2.0); (num(t239490) - (num(get(p_101374, NM(186), SITE(150027))) * num(along4_101377))); }))});
}
// function 142118
Value w17084(const Call& c) { (void)c;   const Value X2_101379 = c.fn->held_()[0]; const Value r4_101380 = c.fn->held_()[1];  Value q2_101382 = c[0]; 
return Value((less(X2_101379, Value(((num(get(q2_101382, NM(103), SITE(150034))) - num(r4_101380)) - 10.0)), 1) && less(X2_101379, add(add(get(q2_101382, NM(101), SITE(150035)), r4_101380), Value(10.0)), 0)));
}
// function 142618
Value w17181(const Call& c) { (void)c;     Value q2_101871 = c[0]; 
return ({ const Value t240412 = get(q2_101871, NM(1118), SITE(150811)); truthy(t240412) ? t240412 : Value(0.0); });
}
// u 143236
double f17259(Value m3_102442, Value c2_102422) { 
return ({ double t241663 = (num(m3_102442) - num(get(c2_102422, NM(321), SITE(152242)))); (t241663 / ({ Value t241662 = get(c2_102422, NM(322), SITE(152243)); (num(t241662) - num(get(c2_102422, NM(321), SITE(152244)))); })); });
}
Value w17259(const Call& c) { (void)c; const Value c2_102422 = c.fn->held_()[0]; return Value(f17259(c[0], c2_102422)); }
// stand7 145360
Value w17369(const Call& c) { (void)c;     Value h4_103017 = c[0]; Value low9_103018 = c[1]; 
Value y02_103019 = element(get(h4_103017, NM(663), SITE(153597)), 0.0); Value F6_103020 = ({ Value t243060 = get(h4_103017, NM(663), SITE(153598)); element(t243060, ({ double t243059 = (num(lengthOf(get(h4_103017, NM(663), SITE(153599)), SITE(153600))) - 1.0); Jmin(t243059, Jmax(0.0, Jround((num(get(h4_103017, NM(191), SITE(153601))) * 20.0)))); })); });
Value b_103022 = get(h4_103017, NM(158), SITE(153602)); Value a2_103023 = Value(0.3);
{ double i_103028 = 0.0;
for (; (i_103028 < 9.0); (i_103028 = (i_103028 + 1.0))) {
{
(void)(a2_103023 = ({ double t243064 = ({ double t243062 = Jmin(Jmax(0.15, f17370(0.37, b_103022, h4_103017, y02_103019)), 0.34); double t243063 = f17370(0.13, b_103022, h4_103017, y02_103019); Jmax(Jmax(t243062, t243063), ((0.15 * num(low9_103018)) + 0.02)); }); add(Value(t243064), get(h4_103017, NM(145), SITE(153603))); }));
(void)(b_103022 = Value(({ Value t243066 = get(h4_103017, NM(158), SITE(153604)); Jmin(num(t243066), (({ double t243065 = ((num(add(a2_103023, y02_103019)) - num(F6_103020)) / num(low9_103018)); (t243065 - num(get(h4_103017, NM(191), SITE(153605)))); }) - 0.05)); })));
}
} }
return listed({({ Value t243067 = get(h4_103017, NM(522), SITE(153606)); add(t243067, b_103022); }), add(y02_103019, a2_103023)});
}
// tri 145416
Value w17384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_103074 = c[0]; Value n3_103075 = c[1]; Value col_103076 = c[2]; Value uv_103077 = c[3]; 
Value N8_103078 = ({ const Value t243132[] = {({ const Value t243133[] = {element(n3_103075, 0.0), element(n3_103075, 1.0)}; call(G.add10_4770, undefined, t243133, uint32_t(2)); }), element(n3_103075, 2.0)}; call(G.add10_4770, undefined, t243132, uint32_t(2)); }); Value l_103079 = (less(({ const Value t243134[] = {({ const Value t243135[] = {({ const Value t243136[] = {element(p_103074, 1.0), element(p_103074, 0.0)}; call(G.sub2_4771, undefined, t243136, uint32_t(2)); }), ({ const Value t243137[] = {element(p_103074, 2.0), element(p_103074, 0.0)}; call(G.sub2_4771, undefined, t243137, uint32_t(2)); })}; call(G.cross5_4773, undefined, t243135, uint32_t(2)); }), N8_103078}; call(G.dot3_4772, undefined, t243134, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t243138(l_103079); t243138.next();) { Value i_103080 = t243138.now();
(void)({ const Value t243139 = get(self, NM(100), SITE(153645)); ({ const Value t243140[] = {listed({element(p_103074, i_103080), ({ const Value t243141[] = {element(n3_103075, i_103080)}; call(G.unit3_4774, undefined, t243141, uint32_t(1)); }), (truthy(uv_103077) ? element(uv_103077, i_103080) : (equal(col_103076, TX(120)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3565), SITE(153646)), col_103076))), Value((equal(col_103076, TX(120)) ? 1.0 : 0.0))})}; invoke(t243139, NM(2), SITE(153647), t243140, uint32_t(1)); }); });
}
return undefined;
}
// quad 145431
Value w17390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_103095 = c[0]; Value n3_103096 = c[1]; Value col_103097 = c[2]; Value uv_103098 = c[3]; 
if (!truthy(({ const Value t243167 = global(NM(122), SITE(153663)); ({ const Value t243168[] = {element(n3_103096, 0.0)}; invoke(t243167, NM(773), SITE(153664), t243168, uint32_t(1)); }); }))) {
(void)(n3_103096 = listed({n3_103096, n3_103096, n3_103096, n3_103096}));
}

(void)({ const Value t243169 = self; ({ const Value t243170[] = {f17391(p_103095), f17391(n3_103096), col_103097, f17391(uv_103098)}; invoke(t243169, NM(3566), SITE(153665), t243170, uint32_t(4)); }); });
(void)({ const Value t243171 = self; ({ const Value t243172[] = {f17392(p_103095), f17392(n3_103096), col_103097, f17392(uv_103098)}; invoke(t243171, NM(3566), SITE(153666), t243172, uint32_t(4)); }); });
return undefined;
}
// function 145836
Value w17458(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_103365 = c[0]; 
return Value((!truthy(({ const Value t243704 = get(i_103365, NM(1891), SITE(154115)); !truthy(t243704) ? t243704 : Value(!truthy(get(i_103365, NM(862), SITE(154116)))); })) && ({ Value t243705 = get(i_103365, NM(481), SITE(154117)); less(t243705, Value((num(get(get(self, NM(779), SITE(154118)), NM(103), SITE(154119))) - 55.0)), 1); })));
}
// function 146433
Value w17530(const Call& c) { (void)c;     Value a2_103589 = c[0]; Value b_103590 = c[1]; 
return Value(({ Value t244437 = (truthy(get(b_103590, NM(174), SITE(154841))) ? Value(({ Value t244435 = get(b_103590, NM(1245), SITE(154838)); (num(t244435) * Jmin(400.0, num(add(get(b_103590, NM(185), SITE(154839)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_103590, NM(185), SITE(154840)))); (num(t244437) - num((truthy(get(a2_103589, NM(174), SITE(154845))) ? Value(({ Value t244436 = get(a2_103589, NM(1245), SITE(154842)); (num(t244436) * Jmin(400.0, num(add(get(a2_103589, NM(185), SITE(154843)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_103589, NM(185), SITE(154844)))))); }));
}
// side8 146580
Value f17550(double a2_103742, double b_103743, Value y03_103744, Value y13_103745, Value c2_103746, Value q2_103747, double o_103748, Value k_103728, Value L5_103713, double near14_103721, Value W9_103724, Value C7_103718, Value U2_103716, Value V5_103717) { if (missing(q2_103747)) q2_103747 = k_103728; if (missing(o_103748)) o_103748 = 0.0; 
return ({ const Value t244674 = L5_103713; ({ const Value t244675[] = {f17549(a2_103742, y03_103744, Value((near14_103721 * num(add(W9_103724, Value(o_103748))))), C7_103718, U2_103716, V5_103717), f17549(b_103743, y03_103744, Value((near14_103721 * num(add(W9_103724, Value(o_103748))))), C7_103718, U2_103716, V5_103717), f17549(b_103743, y13_103745, Value((near14_103721 * num(add(W9_103724, Value(o_103748))))), C7_103718, U2_103716, V5_103717), f17549(a2_103742, y13_103745, Value((near14_103721 * num(add(W9_103724, Value(o_103748))))), C7_103718, U2_103716, V5_103717), c2_103746, q2_103747}; invoke(t244674, NM(767), SITE(155027), t244675, uint32_t(6)); }); });
}
// waits 146668
Value w17558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103776 = c[0]; Value ms_103777 = c[1]; 
if (less(ms_103777, Value(40.0), 0)) {
(void)({ const bool t244714 = false; set(self, NM(2325), Value(t244714), SITE(155063)); t244714; });
}
if (truthy(({ const bool t244715 = less(ms_103777, Value(3000.0), 1); t244715 ? Value(t244715) : get(self, NM(2325), SITE(155064)); }))) {
return Value(false);
}
Value t_103778 = get(({ const Value t244716 = get(self, NM(4), SITE(155065)); ({ const Value t244717[] = {s2_103776}; invoke(t244716, NM(455), SITE(155066), t244717, uint32_t(1)); }); }), NM(176), SITE(155067));
if ((!truthy(({ const Value t244718[] = {get(self, NM(4), SITE(155068)), s2_103776}; call(G.domeAt_3631, undefined, t244718, uint32_t(2)); })) && !truthy(({ Value t244720; t244720 = ({ const Value t244722 = ({ const Value t244721 = t_103778; if (t244721.none()) goto L244719; get(t244721, NM(102), SITE(155069)); }); ({ const Value t244723[] = {Value(function(w17559, "", 1, {s2_103776}, 2))}; invoke(t244722, NM(73), SITE(155070), t244723, uint32_t(1)); }); }); L244719: t244720; })))) {
return Value(false);
}
for (Walk t244724(({ const Value t244725 = get(get(get(self, NM(1510), SITE(155071)), NM(173), SITE(155072)), NM(450), SITE(155073)); invoke(t244725, NM(1419), SITE(155074), nullptr, uint32_t(0)); })); t244724.next();) { Value q2_103780 = t244724.now();
if (truthy(({ const bool t244729 = (less(add(get(q2_103780, NM(103), SITE(155075)), Value(100.0)), s2_103776, 1) && ({ Value t244726 = get(q2_103780, NM(103), SITE(155076)); less(t244726, add(s2_103776, Value(300.0)), 0); })); !t244729 ? Value(t244729) : ({ const Value t244727 = get(q2_103780, NM(637), SITE(155077)); ({ const Value t244728[] = {Value(function(w17560, "", 1, {}, 2))}; invoke(t244727, NM(73), SITE(155078), t244728, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t244730 = true; set(self, NM(2325), Value(t244730), SITE(155079)); t244730; });
return Value(false);
}
}
}
return Value(true);
}
// function 146781
Value w17573(const Call& c) { Globals& G = *now_; (void)c;     Value e_103859 = c[0]; 
return ({ Value t244985 = G.BOARD3_3806; element(t244985, get(e_103859, NM(152), SITE(155276))); });
}
// left 147792
Value w17628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_104310 = c[0]; 
return Value((1.0 - num(({ const Value t246104[] = {Value(((({ Value t246106 = get(self, NM(507), SITE(156196)); (num(t246106) - num(({ Value t246105 = get(self, NM(892), SITE(156197)); element(t246105, ((num(i_104310) * G.RP_4874) + 7.0)); }))); }) - 90.0) / 210.0))}; call(G.clamp16_4876, undefined, t246104, uint32_t(1)); }))));
}
// constructor 148382
Value w17671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104562 = c[0]; 
(void)({ const Value t246855 = gl_104562; set(self, NM(537), t246855, SITE(156941)); t246855; });
Value f3_104563 = ({ const Value t246856[] = {Value(((G.MOST18_4932 * 6.0) * 5.0))}; construct(global(NM(205), SITE(156942)), t246856, uint32_t(1)); });
{ Box* i_104564 = box(Value(0.0));
for (bool t246857 = false;; t246857 = true) { if (t246857) { i_104564 = box(i_104564->v); (i_104564->v = Value((num(i_104564->v) + 1.0)));
 } if (!({ Value t246858 = i_104564->v; less(t246858, Value(G.MOST18_4932), 0); })) break;
{
Value p_104565 = listed({call(G.rnd3_4930, undefined, nullptr, uint32_t(0)), call(G.rnd3_4930, undefined, nullptr, uint32_t(0)), call(G.rnd3_4930, undefined, nullptr, uint32_t(0))});
(void)({ const Value t246859 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t246860[] = {Value(function(w17672, "", 2, {f3_104563, p_104565, Value(reinterpret_cast<uint64_t>(i_104564), 0)}, 2))}; invoke(t246859, NM(21), SITE(156943), t246860, uint32_t(1)); }); });
}
} }
(void)({ const Value t246863 = ({ const Value t246861 = gl_104562; ({ const Value t246862[] = {TX(13944), f3_104563}; invoke(t246861, NM(1890), SITE(156944), t246862, uint32_t(2)); }); }); set(self, NM(1890), t246863, SITE(156945)); t246863; });
(void)({ const Value t246864 = Value(object()); set(self, NM(762), t246864, SITE(156946)); t246864; });
(void)({ const double t246865 = 1.0; set(self, NM(819), Value(t246865), SITE(156947)); t246865; });
return self;
}
// function 149017
Value w17708(const Call& c) { Globals& G = *now_; (void)c;     Value o_104786 = c[0]; 
return ({ const Value t247335[] = {o_104786, Value(0.52)}; call(G.put5_4965, undefined, t247335, uint32_t(2)); });
}
// over 151110
Value w17912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Glass_105823 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_106137 = c[0]; Value q2_106138 = c[1]; 
Value p_106139 = get(self, NM(124), SITE(160482)); Value s2_106140 = get(self, NM(779), SITE(160483));
if ((!truthy(p_106139) || !truthy(s2_106140))) {
return undefined;
}
Value W9_106141 = get(s2_106140, NM(2651), SITE(160484)); Value k_106142 = get(q2_106138, NM(152), SITE(160485)); Value L5_106143 = get(q2_106138, NM(189), SITE(160486)); Value arms_106144 = get(p_106139, NM(257), SITE(160487)); Value F6_106145 = get(self, NM(149), SITE(160488));
(void)({ const Value t250926 = x_106137; invoke(t250926, NM(35), SITE(160489), nullptr, uint32_t(0)); });
(void)({ const Value t250927 = x_106137; ({ const Value t250928[] = {get(q2_106138, NM(481), SITE(160490)), get(q2_106138, NM(485), SITE(160491))}; invoke(t250927, NM(187), SITE(160492), t250928, uint32_t(2)); }); });
(void)({ const Value t250929 = x_106137; ({ const Value t250930[] = {k_106142, Value((-num(k_106142)))}; invoke(t250929, NM(188), SITE(160493), t250930, uint32_t(2)); }); });
if (!truthy(get(self, NM(49), SITE(160494)))) {
{
Value l_106153 = ({ const Value t250931 = construct(global(NM(274), SITE(160495)), nullptr, uint32_t(0)); set(self, NM(49), t250931, SITE(160496)); t250931; });
(void)({ const Value t250932 = get(p_106139, NM(192), SITE(160497)); ({ const Value t250933[] = {Value(function(w17913, "", 2, {l_106153}, 2))}; invoke(t250932, NM(21), SITE(160498), t250933, uint32_t(1)); }); });
(void)({ const Value t250934 = l_106153; invoke(t250934, NM(277), SITE(160499), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t250935 = x_106137; ({ const Value t250936[] = {get(self, NM(49), SITE(160500))}; invoke(t250935, NM(121), SITE(160501), t250936, uint32_t(1)); }); });
if (less(get(self, NM(915), SITE(160502)), Value(0.06), 1)) {
{
if (!truthy(get(self, NM(54), SITE(160503)))) {
{
Value f3_106157 = ({ const Value t250937 = construct(global(NM(274), SITE(160504)), nullptr, uint32_t(0)); set(self, NM(54), t250937, SITE(160505)); t250937; });
(void)({ const Value t250938 = f3_106157; ({ const Value t250939[] = {get(self, NM(49), SITE(160506))}; invoke(t250938, NM(379), SITE(160507), t250939, uint32_t(1)); }); });
for (Walk t250940(arms_106144); t250940.next();) { Value A3_106158 = t250940.now();
{
double N8_106159 = 24.0;
{ double j_106163 = 0.0;
for (; (j_106163 <= ((2.0 * N8_106159) + 1.0)); (j_106163 = (j_106163 + 1.0))) {
{
bool up6_106164 = (j_106163 <= N8_106159); Value a2_106165 = ({ Value t250944 = get(A3_106158, NM(2745), SITE(160508)); add(t250944, Value((({ double t250943 = ({ Value t250942 = get(A3_106158, NM(2746), SITE(160509)); (num(t250942) - num(get(A3_106158, NM(2745), SITE(160510)))); }); (t250943 * (up6_106164 ? j_106163 : (((2.0 * N8_106159) + 1.0) - j_106163))); }) / N8_106159))); }); const Value t250948 = listOf(f17914(a2_106165, ({ Value t250947 = (up6_106164 ? get(A3_106158, NM(1684), SITE(160511)) : get(A3_106158, NM(1683), SITE(160512))); (num(t250947) * num(({ const Value t250945 = _Glass_105823->v; ({ const Value t250946[] = {A3_106158, a2_106165}; invoke(t250945, NM(57), SITE(160513), t250946, uint32_t(2)); }); }))); }), p_106139, A3_106158)); Value e_106166 = element(t250948, 0.0); Value h4_106167 = element(t250948, 1.0);
if (truthy(j_106163)) { (void)({ const Value t250949 = f3_106157; ({ const Value t250950[] = {e_106166, h4_106167}; invoke(t250949, NM(276), SITE(160514), t250950, uint32_t(2)); }); });
 } else { (void)({ const Value t250951 = f3_106157; ({ const Value t250952[] = {e_106166, h4_106167}; invoke(t250951, NM(326), SITE(160515), t250952, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t250953 = f3_106157; invoke(t250953, NM(277), SITE(160516), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t250957 = ({ const Value t250954[] = {({ const Value t250955 = L5_106143; ({ const Value t250956[] = {listed({Value(176.0), Value(152.0), Value(116.0)})}; invoke(t250955, NM(193), SITE(160517), t250956, uint32_t(1)); }); }), Value((0.15 * num(get(self, NM(915), SITE(160518)))))}; call(G.css7_5008, undefined, t250954, uint32_t(2)); }); set(x_106137, NM(27), t250957, SITE(160519)); t250957; });
(void)({ const Value t250958 = x_106137; ({ const Value t250959[] = {get(self, NM(54), SITE(160520)), TX(194)}; invoke(t250958, NM(204), SITE(160521), t250959, uint32_t(2)); }); });
(void)({ const Value t250963 = ({ const Value t250960[] = {({ const Value t250961 = L5_106143; ({ const Value t250962[] = {listed({Value(176.0), Value(152.0), Value(116.0)})}; invoke(t250961, NM(193), SITE(160522), t250962, uint32_t(1)); }); }), Value((0.05 * num(get(self, NM(915), SITE(160523)))))}; call(G.css7_5008, undefined, t250960, uint32_t(2)); }); set(x_106137, NM(27), t250963, SITE(160524)); t250963; });
(void)({ const Value t250964 = x_106137; ({ const Value t250965[] = {get(self, NM(49), SITE(160525))}; invoke(t250964, NM(204), SITE(160526), t250965, uint32_t(1)); }); });
}
}
if (less(get(self, NM(512), SITE(160527)), Value(0.02), 1)) {
{
if (!truthy(get(self, NM(3189), SITE(160528)))) {
(void)({ const Value t250968 = ({ const Value t250966 = _Glass_105823->v; ({ const Value t250967[] = {p_106139}; invoke(t250966, NM(3744), SITE(160529), t250967, uint32_t(1)); }); }); set(self, NM(3189), t250968, SITE(160530)); t250968; });
}
Value white2_106169 = f17915(44.0, L5_106143); Value f3_106170 = get(self, NM(512), SITE(160531));
(void)({ const Value t250969 = TX(225); set(x_106137, NM(303), t250969, SITE(160532)); t250969; });
(void)({ const Value t250971 = ({ const Value t250970[] = {white2_106169, Value((0.085 * num(f3_106170)))}; call(G.css7_5008, undefined, t250970, uint32_t(2)); }); set(x_106137, NM(289), t250971, SITE(160533)); t250971; });
{ double j_106173 = 1.0;
for (; (j_106173 < 11.0); (j_106173 = (j_106173 + 1.0))) {
{
(void)({ const double t250974 = ({ double t250973 = (3.1 * j_106173); (t250973 * (0.35 + (0.65 * num(f3_106170)))); }); set(x_106137, NM(290), Value(t250974), SITE(160534)); t250974; });
(void)({ const Value t250975 = x_106137; ({ const Value t250976[] = {get(self, NM(49), SITE(160535))}; invoke(t250975, NM(291), SITE(160536), t250976, uint32_t(1)); }); });
}
} }
(void)({ const Value t250978 = ({ const Value t250977[] = {f17915(165.0, L5_106143), Value((0.3 * num(f3_106170)))}; call(G.css7_5008, undefined, t250977, uint32_t(2)); }); set(x_106137, NM(289), t250978, SITE(160537)); t250978; });
(void)({ const double t250979 = 0.11; set(x_106137, NM(290), Value(t250979), SITE(160538)); t250979; });
(void)({ const Value t250980 = x_106137; ({ const Value t250981[] = {get(self, NM(3189), SITE(160539))}; invoke(t250980, NM(291), SITE(160540), t250981, uint32_t(1)); }); });
}
}
Value hue3_106146 = (truthy(({ const bool t250986 = less(get(self, NM(3740), SITE(160544)), Value(0.08), 1); t250986 ? Value(t250986) : lengthOf(F6_106145, SITE(160545)); })) ? listed({({ const Value t250982 = L5_106143; ({ const Value t250983[] = {listed({Value(40.0), Value(45.0), Value(45.0)})}; invoke(t250982, NM(193), SITE(160541), t250983, uint32_t(1)); }); }), ({ const Value t250984 = get(L5_106143, NM(506), SITE(160542)); ({ const Value t250985[] = {Value(function(w17917, "", 1, {L5_106143}, 2))}; invoke(t250984, NM(16), SITE(160543), t250985, uint32_t(1)); }); })}) : null); Value tint4_106147 = ({ const Value t250991 = hue3_106146; !truthy(t250991) ? t250991 : ({ const Value t250990 = ({ const Value t250988 = ({ const Value t250987 = hue3_106146; invoke(t250987, NM(212), SITE(160546), nullptr, uint32_t(0)); }); ({ const Value t250989[] = {Value(function(w17918, "", 1, {}, 2))}; invoke(t250988, NM(16), SITE(160547), t250989, uint32_t(1)); }); }); invoke(t250990, NM(17), SITE(160548), nullptr, uint32_t(0)); }); });
if (less(get(self, NM(3740), SITE(160549)), Value(0.08), 1)) {
{
Value key7_106176 = glue({get(self, NM(1146), SITE(160550)), TX(67), k_106142, TX(67), tint4_106147});
if (!equal(get(self, NM(3745), SITE(160551)), key7_106176)) {
{
(void)({ const Value t250992 = key7_106176; set(self, NM(3745), t250992, SITE(160552)); t250992; });
(void)({ const Value t250999 = ({ const Value t250993 = _Glass_105823->v; ({ const Value t250994[] = {({ const Value t250996 = self; Value t250995 = get(t250996, NM(193), SITE(160553)); if (!truthy(t250995)) { t250995 = ({ const Value t250997 = _Glass_105823->v; ({ const Value t250998[] = {p_106139}; invoke(t250997, NM(3746), SITE(160555), t250998, uint32_t(1)); }); }); set(t250996, NM(193), t250995, SITE(160554)); } t250995; }), p_106139, Value((num(k_106142) * 1.5)), hue3_106146}; invoke(t250993, NM(3747), SITE(160556), t250994, uint32_t(4)); }); }); set(self, NM(775), t250999, SITE(160557)); t250999; });
}
}
Value c2_106177 = get(self, NM(775), SITE(160558));
(void)({ const double t251000 = Jmin(1.0, (num(get(self, NM(3740), SITE(160559))) * 1.6)); set(x_106137, NM(30), Value(t251000), SITE(160560)); t251000; });
(void)({ const Value t251001 = x_106137; ({ const Value t251002[] = {get(c2_106177, NM(186), SITE(160561)), get(c2_106177, NM(7), SITE(160562)), get(c2_106177, NM(8), SITE(160563)), get(c2_106177, NM(4), SITE(160564)), get(c2_106177, NM(140), SITE(160565))}; invoke(t251001, NM(47), SITE(160566), t251002, uint32_t(5)); }); });
(void)({ const double t251003 = 1.0; set(x_106137, NM(30), Value(t251003), SITE(160567)); t251003; });
}
}
if (truthy(lengthOf(F6_106145, SITE(160568)))) {
{
if (!equal(get(self, NM(1532), SITE(160569)), tint4_106147)) {
{
(void)({ const Value t251004 = tint4_106147; set(self, NM(1532), t251004, SITE(160570)); t251004; });
(void)({ const Value t251007 = ({ const Value t251005 = _Glass_105823->v; ({ const Value t251006[] = {hue3_106146, get(self, NM(3748), SITE(160571))}; invoke(t251005, NM(3748), SITE(160572), t251006, uint32_t(2)); }); }); set(self, NM(3748), t251007, SITE(160573)); t251007; });
}
}
Value c2_106178 = get(self, NM(3748), SITE(160574));
{ double i_106179 = 0.0;
for (; ({ double t251009 = i_106179; less(Value(t251009), lengthOf(F6_106145, SITE(160575)), 0); }); (void)(i_106179 = (i_106179 + 4.0))) {
(void)({ const Value t251010 = x_106137; ({ const Value t251011[] = {c2_106178, Value(({ Value t251012 = element(F6_106145, i_106179); (num(t251012) - num(element(F6_106145, (i_106179 + 2.0)))); })), Value(({ Value t251013 = element(F6_106145, (i_106179 + 1.0)); (num(t251013) - num(element(F6_106145, (i_106179 + 3.0)))); })), Value((2.0 * num(element(F6_106145, (i_106179 + 2.0))))), Value((2.0 * num(element(F6_106145, (i_106179 + 3.0)))))}; invoke(t251010, NM(47), SITE(160576), t251011, uint32_t(5)); }); });
} }
}
}
Value at19_106148 = (truthy(W9_106141) ? get(W9_106141, NM(81), SITE(160577)) : Value(0.0)); Value rub3_106149 = ({ const Value t251014[] = {({ const Value t251015 = L5_106143; ({ const Value t251016[] = {listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t251015, NM(193), SITE(160578), t251016, uint32_t(1)); }); }), Value(1.0)}; call(G.css7_5008, undefined, t251014, uint32_t(2)); }); Value shine5_106150 = ({ const Value t251017[] = {({ const Value t251018 = L5_106143; ({ const Value t251019[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t251018, NM(193), SITE(160579), t251019, uint32_t(1)); }); }), Value(0.55)}; call(G.css7_5008, undefined, t251017, uint32_t(2)); });
(void)({ const Value t251020 = TX(225); set(x_106137, NM(325), t251020, SITE(160580)); t251020; });
(void)({ const Value t251021 = TX(225); set(x_106137, NM(303), t251021, SITE(160581)); t251021; });
Value line10_106152 = Value(function(w17920, "line10", 0, {x_106137}, 2));
for (Walk t251022(arms_106144); t251022.next();) { Value A3_106188 = t251022.now();
{
Value a2_106189 = ({ Value t251024 = get(A3_106188, NM(2745), SITE(160582)); add(t251024, Value((({ Value t251023 = get(A3_106188, NM(2746), SITE(160583)); (num(t251023) - num(get(A3_106188, NM(2745), SITE(160584)))); }) * num(at19_106148)))); }); Value f3_106190 = ({ const Value t251025 = _Glass_105823->v; ({ const Value t251026[] = {A3_106188, a2_106189}; invoke(t251025, NM(57), SITE(160585), t251026, uint32_t(2)); }); }); double r0_106191 = (num(get(A3_106188, NM(1683), SITE(160586))) * num(f3_106190)); double r12_106192 = (num(get(A3_106188, NM(1684), SITE(160587))) * num(f3_106190)); double mid6_106193 = ((r0_106191 + r12_106192) / 2.0); double d_106194 = Jsign(({ Value t251027 = get(A3_106188, NM(2746), SITE(160588)); (num(t251027) - num(get(A3_106188, NM(2745), SITE(160589)))); })); Value arm3_106195 = ({ const Value t251028[] = {({ const Value t251029 = L5_106143; ({ const Value t251030[] = {(truthy(get(A3_106188, NM(1848), SITE(160590))) ? listed({Value(150.0), Value(155.0), Value(158.0)}) : listed({Value(24.0), Value(26.0), Value(27.0)}))}; invoke(t251029, NM(193), SITE(160591), t251030, uint32_t(1)); }); }), Value(1.0)}; call(G.css7_5008, undefined, t251028, uint32_t(2)); }); Value body3_106196 = get(p_106139, NM(2910), SITE(160592));
for (Walk t251031((truthy(get(A3_106188, NM(2911), SITE(160593))) ? listed({Value((-1.1)), Value(2.6)}) : listed({Value(0.0)}))); t251031.next();) { Value o_106197 = t251031.now();
{
double h4_106198 = (truthy(get(A3_106188, NM(2911), SITE(160594))) ? 0.42 : 0.62); double n3_106199 = (truthy(get(A3_106188, NM(1848), SITE(160595))) ? 0.8 : 1.0); double c2_106200 = (num(o_106197) - (0.9 * d_106194));
(void)({ const Value t251032 = x_106137; invoke(t251032, NM(119), SITE(160596), nullptr, uint32_t(0)); });
(void)({ const Value t251033 = listed({f17919(A3_106188, 0.0, a2_106189, Value((num(o_106197) - (h4_106198 * n3_106199))), p_106139), f17919(A3_106188, (mid6_106193 * 0.3), a2_106189, Value((c2_106200 - ((h4_106198 * 0.9) * n3_106199))), p_106139), f17919(A3_106188, mid6_106193, a2_106189, Value((((num(o_106197) * 0.5) - (0.45 * d_106194)) - 0.24)), p_106139), f17919(A3_106188, mid6_106193, a2_106189, Value((((num(o_106197) * 0.5) - (0.45 * d_106194)) + 0.24)), p_106139), f17919(A3_106188, (mid6_106193 * 0.3), a2_106189, Value((c2_106200 + ((h4_106198 * 0.9) * n3_106199))), p_106139), f17919(A3_106188, 0.0, a2_106189, add(o_106197, Value((h4_106198 * n3_106199))), p_106139)}); ({ const Value t251034[] = {Value(function(w17922, "", 2, {x_106137}, 2))}; invoke(t251033, NM(21), SITE(160597), t251034, uint32_t(1)); }); });
(void)({ const Value t251035 = x_106137; invoke(t251035, NM(277), SITE(160598), nullptr, uint32_t(0)); });
(void)({ const Value t251036 = arm3_106195; set(x_106137, NM(27), t251036, SITE(160599)); t251036; });
(void)({ const Value t251037 = x_106137; invoke(t251037, NM(204), SITE(160600), nullptr, uint32_t(0)); });
(void)({ const Value t251038[] = {f17919(A3_106188, 2.0, a2_106189, add(o_106197, Value(0.2)), p_106139), f17919(A3_106188, (mid6_106193 * 0.3), a2_106189, Value((c2_106200 + 0.2)), p_106139), f17919(A3_106188, (mid6_106193 * 0.9), a2_106189, Value((((num(o_106197) * 0.5) - (0.45 * d_106194)) + 0.1)), p_106139)}; call(line10_106152, undefined, t251038, uint32_t(3)); });
(void)({ const Value t251039 = shine5_106150; set(x_106137, NM(289), t251039, SITE(160601)); t251039; });
(void)({ const double t251040 = (0.13 * num(body3_106196)); set(x_106137, NM(290), Value(t251040), SITE(160602)); t251040; });
(void)({ const Value t251041 = x_106137; invoke(t251041, NM(291), SITE(160603), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t251042[] = {f17919(A3_106188, (r0_106191 + 1.5), a2_106189, Value(((-0.16) * d_106194)), p_106139), f17919(A3_106188, ((r0_106191 + mid6_106193) / 2.0), a2_106189, Value(((-0.34) * d_106194)), p_106139), f17919(A3_106188, mid6_106193, a2_106189, Value(((-0.5) * d_106194)), p_106139), f17919(A3_106188, ((r12_106192 + mid6_106193) / 2.0), a2_106189, Value(((-0.34) * d_106194)), p_106139), f17919(A3_106188, (r12_106192 - 1.5), a2_106189, Value(((-0.16) * d_106194)), p_106139)}; call(line10_106152, undefined, t251042, uint32_t(5)); });
(void)({ const Value t251043 = arm3_106195; set(x_106137, NM(289), t251043, SITE(160604)); t251043; });
(void)({ const double t251044 = 0.3; set(x_106137, NM(290), Value(t251044), SITE(160605)); t251044; });
(void)({ const Value t251045 = x_106137; invoke(t251045, NM(291), SITE(160606), nullptr, uint32_t(0)); });
(void)({ const Value t251046[] = {f17919(A3_106188, r0_106191, a2_106189, Value(0.0), p_106139), f17919(A3_106188, r12_106192, a2_106189, Value(0.0), p_106139)}; call(line10_106152, undefined, t251046, uint32_t(2)); });
(void)({ const Value t251047 = rub3_106149; set(x_106137, NM(289), t251047, SITE(160607)); t251047; });
(void)({ const double t251048 = 0.4; set(x_106137, NM(290), Value(t251048), SITE(160608)); t251048; });
(void)({ const Value t251049 = x_106137; invoke(t251049, NM(291), SITE(160609), nullptr, uint32_t(0)); });
(void)({ const Value t251050[] = {f17919(A3_106188, (mid6_106193 - 1.5), a2_106189, Value(((-0.4) * d_106194)), p_106139), f17919(A3_106188, (mid6_106193 + 1.5), a2_106189, Value(((-0.4) * d_106194)), p_106139)}; call(line10_106152, undefined, t251050, uint32_t(2)); });
(void)({ const double t251051 = (truthy(get(A3_106188, NM(1848), SITE(160610))) ? 0.6 : 0.85); set(x_106137, NM(290), Value(t251051), SITE(160611)); t251051; });
(void)({ const Value t251052 = x_106137; invoke(t251052, NM(291), SITE(160612), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t251053 = x_106137; invoke(t251053, NM(40), SITE(160613), nullptr, uint32_t(0)); });
return undefined;
}
// function 153962
Value w18107(const Call& c) { (void)c;     Value h4_107312 = c[0]; 
return h4_107312;
}
// at 154607
Value w18143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107623 = c[0]; Value q2_107624 = c[1]; Value x_107625 = c[2]; Value side8_107626 = c[3]; Value up6_107627 = c[4]; 
return ({ const Value t255306 = get(A3_107623, NM(1565), SITE(164153)); ({ const Value t255307[] = {add(get(q2_107624, NM(81), SITE(164154)), x_107625), add(({ const Value t255308 = get(q2_107624, NM(271), SITE(164155)); truthy(t255308) ? t255308 : Value(0.0); }), side8_107626), up6_107627}; invoke(t255306, NM(1059), SITE(164156), t255307, uint32_t(3)); }); });
}
// map 155848
Value w18249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108307 = c[0]; Value w_108308 = c[1]; Value H7_108309 = c[2]; Value end2_108310 = c[3]; Value FIN_108311 = c[4]; Value t_108312 = c[5]; Value rival_108313 = c[6]; Value air_108314 = c[7]; Value brief_108315 = c[8]; 
double P15_108316 = 6.0; double W9_108317 = ((num(w_108308) - (P15_108316 * 2.0)) - 4.0); Value ys_108319 = (truthy(air_108314) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H7_108309) * 0.42)), Value(({ double t257409 = (num(H7_108309) * 0.72); Jmin(t257409, (num(H7_108309) - 17.0)); }))}));
if (truthy(air_108314)) {
{
(void)({ const Value t257410 = TX(2073); set(x_108307, NM(37), t257410, SITE(166262)); t257410; });
(void)({ const double t257411 = 5.0; set(x_108307, NM(25), Value(t257411), SITE(166263)); t257411; });
}
}
(void)({ const Value t257413 = ({ const Value t257412[] = {Value(11.0)}; call(G.F_31, undefined, t257412, uint32_t(1)); }); set(x_108307, NM(26), t257413, SITE(166264)); t257413; });
double free4_108320 = 1000000000.0;
(void)({ const Value t257414 = TX(11); set(x_108307, NM(31), t257414, SITE(166265)); t257414; });
for (Walk t257415(({ const Value t257420 = ({ const Value t257418 = ({ Arr* t257417 = array(2); t257417->push(listed({TX(2), Value(0.0)})); spread(t257417, G.SPLITS_26); Value{t257417}; }); ({ const Value t257419[] = {Value(function(w18251, "", 1, {FIN_108311}, 2))}; invoke(t257418, NM(70), SITE(166266), t257419, uint32_t(1)); }); }); invoke(t257420, NM(59), SITE(166267), nullptr, uint32_t(0)); })); t257415.next();) { const Value t257416 = listOf(t257415.now()); Value n3_108325 = element(t257416, 0.0); Value m3_108326 = element(t257416, 1.0);
{
bool last4_108327 = (std::fabs((num(m3_108326) - num(FIN_108311))) < 3.0);
(void)({ const Value t257421 = (last4_108327 ? get(G.C_30, NM(39), SITE(166268)) : (truthy(air_108314) ? TX(14112) : get(G.C_30, NM(1629), SITE(166269)))); set(x_108307, NM(27), t257421, SITE(166270)); t257421; });
(void)({ const Value t257422 = x_108307; ({ const Value t257423[] = {Value(f18250(m3_108326, P15_108316, FIN_108311, end2_108310, W9_108317)), Value(({ Value t257424 = element(ys_108319, 0.0); (num(t257424) - (truthy(air_108314) ? 4.0 : 7.0)); })), Value((last4_108327 ? 2.0 : 1.0)), Value(({ double t257426 = ({ Value t257425 = element(ys_108319, 1.0); (num(t257425) - num(element(ys_108319, 0.0))); }); (t257426 + (truthy(air_108314) ? 8.0 : 14.0)); }))}; invoke(t257422, NM(46), SITE(166271), t257423, uint32_t(4)); }); });
if (truthy(({ const bool t257428 = (({ double t257427 = f18250(m3_108326, P15_108316, FIN_108311, end2_108310, W9_108317); (t257427 < free4_108320); }) && (f18250(m3_108326, P15_108316, FIN_108311, end2_108310, W9_108317) > 22.0)); !t257428 ? Value(t257428) : n3_108325; }))) {
{
(void)({ const Value t257429 = (truthy(air_108314) ? get(G.C_30, NM(39), SITE(166272)) : get(G.C_30, NM(215), SITE(166273))); set(x_108307, NM(27), t257429, SITE(166274)); t257429; });
(void)({ const Value t257430[] = {x_108307, n3_108325, Value(f18250(m3_108326, P15_108316, FIN_108311, end2_108310, W9_108317)), Value((truthy(air_108314) ? 10.0 : 11.0)), Value(3.0)}; call(G.ink_55, undefined, t257430, uint32_t(5)); });
(void)(free4_108320 = (f18250(m3_108326, P15_108316, FIN_108311, end2_108310, W9_108317) - 58.0));
}
}
}
}
(void)({ const Value t257431 = TX(13); set(x_108307, NM(31), t257431, SITE(166275)); t257431; });
(void)({ const Value t257432 = ys_108319; ({ const Value t257433[] = {Value(function(w18252, "", 2, {air_108314, x_108307, FIN_108311, end2_108310, Value(P15_108316), Value(W9_108317)}, 2))}; invoke(t257432, NM(21), SITE(166276), t257433, uint32_t(1)); }); });
(void)({ const Value t257434 = get(G.C_30, NM(24), SITE(166277)); set(x_108307, NM(27), t257434, SITE(166278)); t257434; });
(void)({ const Value t257435 = x_108307; ({ const Value t257436[] = {Value(f18250(end2_108310, P15_108316, FIN_108311, end2_108310, W9_108317)), Value(({ Value t257437 = element(ys_108319, 0.0); (num(t257437) - (truthy(air_108314) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t257439 = ({ Value t257438 = element(ys_108319, 1.0); (num(t257438) - num(element(ys_108319, 0.0))); }); (t257439 + (truthy(air_108314) ? 8.0 : 14.0)); }))}; invoke(t257435, NM(46), SITE(166279), t257436, uint32_t(4)); }); });

if (truthy(rival_108313)) {
(void)({ Value t257440 = get(rival_108313, NM(1912), SITE(166280)); Value t257441 = element(ys_108319, 0.0); f18253(t257440, t257441, (truthy(air_108314) ? TX(6470) : TX(14113)), undefined, x_108307, P15_108316, FIN_108311, end2_108310, W9_108317); });
}
(void)({ Value t257443 = ({ const Value t257442 = get(t_108312, NM(1912), SITE(166281)); truthy(t257442) ? t257442 : Value(0.0); }); Value t257444 = element(ys_108319, 1.0); f18253(t257443, t257444, get(G.C_30, NM(39), SITE(166282)), Value(true), x_108307, P15_108316, FIN_108311, end2_108310, W9_108317); });
double left_108322 = (equal(get(t_108312, NM(1913), SITE(166285)), Value(3.0)) ? (num(end2_108310) - num(get(t_108312, NM(1912), SITE(166283)))) : (num(FIN_108311) - num(get(t_108312, NM(1912), SITE(166284)))));
if ((!truthy(brief_108315) && (equal(get(t_108312, NM(1913), SITE(166286)), Value(2.0)) || equal(get(t_108312, NM(1913), SITE(166287)), Value(3.0))))) {
{
(void)({ const Value t257446 = ({ const Value t257445[] = {Value((truthy(air_108314) ? 13.0 : 12.0)), Value((truthy(air_108314) ? 600.0 : 500.0))}; call(G.F_31, undefined, t257445, uint32_t(2)); }); set(x_108307, NM(26), t257446, SITE(166288)); t257446; });
(void)({ const Value t257447 = ((equal(get(t_108312, NM(1913), SITE(166292)), Value(3.0)) && (left_108322 < 80.0)) ? get(G.C_30, NM(24), SITE(166289)) : (truthy(air_108314) ? get(G.C_30, NM(39), SITE(166290)) : get(G.C_30, NM(215), SITE(166291)))); set(x_108307, NM(27), t257447, SITE(166293)); t257447; });
(void)({ const Value t257448 = TX(9); set(x_108307, NM(31), t257448, SITE(166294)); t257448; });
(void)({ const Value t257449 = x_108307; ({ const Value t257450[] = {glue({({ const Value t257451 = Value(Jmax(0.0, left_108322)); ({ const Value t257452[] = {Value(0.0)}; invoke(t257451, NM(437), SITE(166295), t257452, uint32_t(1)); }); }), TX(14114), (equal(get(t_108312, NM(1913), SITE(166296)), Value(3.0)) ? TX(14115) : TX(14116))}), Value(({ double t257453 = f18250((equal(get(t_108312, NM(1913), SITE(166297)), Value(3.0)) ? end2_108310 : FIN_108311), P15_108316, FIN_108311, end2_108310, W9_108317); (t257453 - (equal(get(t_108312, NM(1913), SITE(166298)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_108314) ? 43.0 : (num(H7_108309) - 1.0)))}; invoke(t257449, NM(33), SITE(166299), t257450, uint32_t(3)); }); });
(void)({ const Value t257454 = TX(13); set(x_108307, NM(31), t257454, SITE(166300)); t257454; });
}
}
(void)({ const Value t257455 = TX(496); set(x_108307, NM(37), t257455, SITE(166301)); t257455; });
(void)({ const double t257456 = 0.0; set(x_108307, NM(25), Value(t257456), SITE(166302)); t257456; });
return undefined;
}
// function 156107
Value w18270(const Call& c) { (void)c;     Value c2_108397 = c[0]; 
return Value(equal(get(get(c2_108397, NM(1274), SITE(166451)), NM(3886), SITE(166452)), Value(8.0)));
}
// function 156488
Value w18343(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_108510 = c.fn->held_()[0];  Value inp_108542 = c[0]; 
Value k_108543 = get(get(inp_108542, NM(105), SITE(166925)), NM(152), SITE(166926)); double g_108544 = ((equal(element(k_108543, 0.0), TX(199)) && less(lengthOf(k_108543, SITE(166928)), Value(4.0), 0)) ? num(({ const Value t258110 = k_108543; ({ const Value t258111[] = {Value(1.0)}; invoke(t258110, NM(74), SITE(166927), t258111, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t258113 = ((g_108544 >= 0.0) ? ({ const Value t258112 = element(get(t_108510, NM(2068), SITE(166929)), g_108544); !t258112.none() ? t258112 : Value(1.0); }) : element(t_108510, k_108543)); set(inp_108542, NM(114), t258113, SITE(166930)); t258113; });
(void)({ const Value t258114 = Value(function(w18344, "", 0, {Value(g_108544), inp_108542, t_108510, k_108543, self}, 2)); set(inp_108542, NM(3910), t258114, SITE(166931)); t258114; });
return undefined;
}
// at14 156724
Value w18369(const Call& c) { (void)c;     Value g_108617 = c[0]; Value d_108618 = c[1]; 
Value k_108619 = ({ const Value t258370 = g_108617; ({ const Value t258371[] = {Value(function(w18370, "", 1, {d_108618}, 2))}; invoke(t258370, NM(686), SITE(167210), t258371, uint32_t(1)); }); });
return (less(k_108619, Value(1.0), 0) ? null : Value((num(k_108619) - ({ double t258373 = (num(element(g_108617, k_108619)) - num(d_108618)); (t258373 / Jmax(0.000001, ({ Value t258372 = element(g_108617, k_108619); (num(t258372) - num(element(g_108617, (num(k_108619) - 1.0)))); }))); }))));
}
// field 158974
Value w18549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t260532 = get(self, NM(60), SITE(169284)); needObject(t260532); Value line10_109389 = get(t260532, NM(49), SITE(169285)); Value esc4_109390 = get(t260532, NM(3967), SITE(169286));
return (truthy(({ const Value t260544 = ({ const Value t260536 = regex(TX(14350), ""); ({ const Value t260537[] = {({ const Value t260538 = get(self, NM(60), SITE(169289)); invoke(t260538, NM(3969), SITE(169290), nullptr, uint32_t(0)); })}; invoke(t260536, NM(72), SITE(169291), t260537, uint32_t(1)); }); }); !truthy(t260544) ? t260544 : Value(!truthy(({ const Value t260539 = listed({Value(G.VISITED_5331), Value(G.KNOCKING_5332), Value(G.TOGETHER_5333)}); ({ const Value t260540[] = {({ Value t260542; t260542 = ({ const Value t260543 = get(self, NM(1400), SITE(169292)); if (t260543.none()) goto L260541; get(t260543, NM(1145), SITE(169293)); }); L260541: t260542; })}; invoke(t260539, NM(443), SITE(169294), t260540, uint32_t(1)); }); }))); })) ? ({ const Value t260533[] = {TX(14347), TX(14348), glue({TX(14349), ({ const Value t260534[] = {({ const Value t260535 = get(self, NM(60), SITE(169287)); invoke(t260535, NM(3969), SITE(169288), nullptr, uint32_t(0)); })}; call(esc4_109390, undefined, t260534, uint32_t(1)); }), TX(5098)})}; call(line10_109389, undefined, t260533, uint32_t(3)); }) : TX(2));
}
// cell3 159124
Value f18564(Value q2_109474, Value k_109475, Value f3_109465, Value speed_109466) { 
return (!truthy(q2_109474) ? TX(14409) : (equal(k_109475, Value(0.0)) ? (truthy(({ const Value t260771 = element(q2_109474, 3.0); truthy(t260771) ? t260771 : element(q2_109474, 0.0); })) ? ({ const Value t260770[] = {element(q2_109474, 0.0)}; call(f3_109465, undefined, t260770, uint32_t(1)); }) : TX(2921)) : (!truthy(element(q2_109474, 3.0)) ? TX(2921) : (equal(k_109475, Value(1.0)) ? ({ const Value t260772[] = {element(q2_109474, 1.0)}; call(f3_109465, undefined, t260772, uint32_t(1)); }) : ({ const Value t260773[] = {element(q2_109474, 2.0)}; call(speed_109466, undefined, t260773, uint32_t(1)); })))));
}
// greet 159437
Value w18586(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_109514 = get(self, NM(4018), SITE(169898));
if (!truthy(get(self, NM(4017), SITE(169899)))) {
return undefined;
}
(void)({ const bool t261047 = false; set(self, NM(4017), Value(t261047), SITE(169900)); t261047; });
(void)({ const Value t261048 = self; ({ const Value t261049[] = {Value((0.1 + (0.2 * num(L5_109514))))}; invoke(t261048, NM(3679), SITE(169901), t261049, uint32_t(1)); }); });
if (truthy(get(self, NM(4023), SITE(169902)))) {
(void)({ const Value t261050 = self; ({ const Value t261051[] = {Value(0.45), Value(0.0), listed({TX(1183), TX(1432), TX(1403)}), made(SHAPE(2571), {Value(0.2), Value(1.2)})}; invoke(t261050, NM(4020), SITE(169903), t261051, uint32_t(4)); }); });
} else {
if (less(L5_109514, Value(0.85), 1)) {
{
(void)({ const Value t261052 = self; ({ const Value t261053[] = {Value(0.6), Value(0.0), listed({TX(1240), TX(1432), TX(1676)}), made(SHAPE(2571), {Value(0.35), Value(1.0)})}; invoke(t261052, NM(4020), SITE(169904), t261053, uint32_t(4)); }); });
(void)({ const Value t261054 = self; ({ const Value t261055[] = {Value(0.5), Value(0.0), TX(14422), made(SHAPE(2568), {Value(2.5)})}; invoke(t261054, NM(4020), SITE(169905), t261055, uint32_t(4)); }); });
}
} else {
if (less(L5_109514, Value(0.5), 1)) {
(void)({ const Value t261056 = self; ({ const Value t261057[] = {Value(0.25), Value(0.0), listed({TX(1432), TX(1676), TX(14422)}), made(SHAPE(2571), {Value(0.1), Value(1.2)})}; invoke(t261056, NM(4020), SITE(169906), t261057, uint32_t(4)); }); });
}
}
}
return undefined;
}
// doused 159555
Value w18592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109536 = get(self, NM(219), SITE(170032));
if (truthy(({ const Value t261197 = get(n3_109536, NM(2640), SITE(170033)); truthy(t261197) ? t261197 : Value((!truthy(get(n3_109536, NM(1326), SITE(170034))) && !truthy(get(get(n3_109536, NM(2251), SITE(170035)), NM(1326), SITE(170036))))); }))) {
return undefined;
}
(void)({ const bool t261198 = true; set(n3_109536, NM(2640), Value(t261198), SITE(170037)); t261198; });
(void)({ const bool t261199 = false; set(n3_109536, NM(1326), Value(t261199), SITE(170038)); t261199; });
(void)({ const Value t261200 = null; set(n3_109536, NM(4035), t261200, SITE(170039)); t261200; });
if ((less(get(self, NM(2379), SITE(170040)), Value(0.0), 1) && !truthy(get(n3_109536, NM(2074), SITE(170041))))) {
{
(void)({ const double t261201 = Jmin(num(get(self, NM(2379), SITE(170042))), 0.5); set(self, NM(2379), Value(t261201), SITE(170043)); t261201; });
(void)({ const double t261202 = Jmin(num(get(self, NM(1576), SITE(170044))), 3.0); set(self, NM(1576), Value(t261202), SITE(170045)); t261202; });
return ({ const Value t261203 = self; ({ const Value t261204[] = {Value(0.8), Value(3.0), listed({TX(14424), TX(14420)}), made(SHAPE(2571), {Value(0.15), Value(0.8)})}; invoke(t261203, NM(4020), SITE(170046), t261204, uint32_t(4)); }); });
}
}
double w_109537 = (truthy(({ const Value t261209 = ({ const Value t261205 = get(self, NM(1482), SITE(170047)); ({ const Value t261206[] = {Value(function(w18593, "", 1, {self}, 2))}; invoke(t261205, NM(73), SITE(170048), t261206, uint32_t(1)); }); }); truthy(t261209) ? t261209 : ({ const Value t261207 = get(self, NM(142), SITE(170049)); ({ const Value t261208[] = {Value(function(w18594, "", 1, {}, 2))}; invoke(t261207, NM(73), SITE(170050), t261208, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t261210 = self; ({ const Value t261211[] = {Value(0.2)}; invoke(t261210, NM(3679), SITE(170051), t261211, uint32_t(1)); }); });
(void)({ const Value t261214 = ({ const Value t261212 = get(self, NM(142), SITE(170052)); ({ const Value t261213[] = {Value(function(w18595, "", 1, {}, 2))}; invoke(t261212, NM(70), SITE(170053), t261213, uint32_t(1)); }); }); set(self, NM(142), t261214, SITE(170054)); t261214; });
(void)({ const Value t261215 = self; ({ const Value t261216[] = {Value(3.0), listed({TX(1432), TX(1432), TX(14432)}), made(SHAPE(2571), {Value(0.6), Value(w_109537)})}; invoke(t261215, NM(3055), SITE(170055), t261216, uint32_t(3)); }); });
(void)({ const Value t261217 = self; ({ const Value t261218[] = {Value((num(get(self, NM(110), SITE(170056))) * 0.5)), Value(2.0), listed({TX(1676), TX(14419)}), made(SHAPE(2568), {Value((w_109537 + 2.0))})}; invoke(t261217, NM(4020), SITE(170057), t261218, uint32_t(4)); }); });
return undefined;
}
// mix 160143
Value w18669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109782 = c[0]; Value dt_109783 = c[1]; 
if ((!truthy(({ const Value t262194 = self; invoke(t262194, NM(4052), SITE(171020), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(140), SITE(171021)), NM(2220), SITE(171022)), NM(754), SITE(171023)), TX(14443)))) {
return undefined;
}
(void)({ const Value t262195 = self; invoke(t262195, NM(3792), SITE(171024), nullptr, uint32_t(0)); });
Value here3_109784 = ({ const Value t262196 = self; invoke(t262196, NM(504), SITE(171025), nullptr, uint32_t(0)); }); Value S44_109785 = get(self, NM(4003), SITE(171026)); Value c2_109786 = get(self, NM(2220), SITE(171027)); Value a2_109787 = get(c2_109786, NM(4048), SITE(171028));
double x_109788 = (Jmax(0.0, (std::fabs((num(({ const Value t262197 = get(t_109782, NM(1912), SITE(171029)); truthy(t262197) ? t262197 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near14_109789 = Jmax(0.42, (1.0 / (1.0 + (x_109788 * x_109788)))); double loud_109790 = (truthy(get(t_109782, NM(2543), SITE(171033))) ? ({ Value t262204 = ({ const Value t262198[] = {Value(({ Value t262201 = ({ const Value t262199 = get(t_109782, NM(0), SITE(171030)); truthy(t262199) ? t262199 : Value(0.0); }); (num(t262201) / num(({ const Value t262200 = get(t_109782, NM(2006), SITE(171031)); truthy(t262200) ? t262200 : Value(7000.0); }))); }))}; call(G.lim2_5359, undefined, t262198, uint32_t(1)); }); (num(t262204) * (0.3 + (0.7 * num(({ const Value t262202[] = {({ const Value t262203 = get(t_109782, NM(2876), SITE(171032)); truthy(t262203) ? t262203 : Value(0.0); })}; call(G.lim2_5359, undefined, t262202, uint32_t(1)); }))))); }) : 0.0); bool talk3_109791 = less(({ const Value t262205 = get(t_109782, NM(2515), SITE(171034)); truthy(t262205) ? t262205 : Value(0.0); }), Value(0.0), 1); double open11_109792 = (equal(get(self, NM(972), SITE(171035)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t262207 = add(({ const Value t262206 = get(self, NM(625), SITE(171036)); truthy(t262206) ? t262206 : Value(0.0); }), dt_109783); set(self, NM(625), t262207, SITE(171037)); t262207; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t262208 = 0.0; set(self, NM(625), Value(t262208), SITE(171038)); t262208; });
(void)({ const double t262210 = (num(({ const Value t262209 = get(self, NM(667), SITE(171039)); !t262209.none() ? t262209 : Value(0.0); })) - 0.05); set(self, NM(667), Value(t262210), SITE(171040)); t262210; });
if (less(get(self, NM(667), SITE(171041)), Value(0.0), 2)) {
{
(void)({ const double t262211 = (1.5 + (3.0 * chance())); set(self, NM(667), Value(t262211), SITE(171042)); t262211; });
(void)({ const double t262212 = ((chance() * 2.0) - 1.0); set(self, NM(4084), Value(t262212), SITE(171043)); t262212; });
}
}
(void)({ const Value t262218 = ({ Value t262217 = ({ const Value t262213 = get(self, NM(1377), SITE(171044)); truthy(t262213) ? t262213 : Value(0.0); }); add(t262217, Value((({ Value t262216 = ({ const Value t262214 = get(self, NM(4084), SITE(171045)); truthy(t262214) ? t262214 : Value(0.0); }); (num(t262216) - num(({ const Value t262215 = get(self, NM(1377), SITE(171046)); truthy(t262215) ? t262215 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1377), t262218, SITE(171047)); t262218; });
Value w_109793 = get(self, NM(1377), SITE(171048));
(void)({ const Value t262219 = get(get(self, NM(143), SITE(171049)), NM(886), SITE(171050)); ({ const Value t262220[] = {Value(({ double t262222 = (((((num(get(self, NM(2550), SITE(171051))) * open11_109792) * (0.35 + (0.65 * near14_109789))) * (talk3_109791 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_109790))) * 1.4); (t262222 * num(({ const Value t262221[] = {Value((2.6 * num(w_109793)))}; call(G.db_5360, undefined, t262221, uint32_t(1)); }))); })), a2_109787, Value(0.12)}; invoke(t262219, NM(4050), SITE(171052), t262220, uint32_t(3)); }); });
(void)({ const Value t262223 = get(get(self, NM(372), SITE(171053)), NM(4068), SITE(171054)); ({ const Value t262224[] = {Value(({ double t262225 = ((equal(get(self, NM(972), SITE(171055)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near14_109789))); (t262225 * (1.0 + (0.3 * num(w_109793)))); })), a2_109787, Value(0.15)}; invoke(t262223, NM(4050), SITE(171056), t262224, uint32_t(3)); }); });
Value kind3_109794 = (truthy(here3_109784) ? element(listed({TX(2), TX(1471), TX(14444), TX(510)}), S44_109785) : TX(2));
if (truthy(({ const bool t262233 = !equal(({ const Value t262229 = ({ Value t262227; t262227 = ({ const Value t262228 = get(self, NM(835), SITE(171057)); if (t262228.none()) goto L262226; get(t262228, NM(83), SITE(171058)); }); L262226: t262227; }); truthy(t262229) ? t262229 : TX(2); }), kind3_109794); t262233 ? Value(t262233) : ({ Value t262231; t262231 = ({ const Value t262232 = get(self, NM(835), SITE(171059)); if (t262232.none()) goto L262230; get(t262232, NM(2373), SITE(171060)); }); L262230: t262231; }); }))) {
{
if (truthy(get(self, NM(835), SITE(171061)))) {
{
(void)({ const Value t262234 = self; ({ const Value t262235[] = {get(self, NM(835), SITE(171062)), Value(0.0), Value(2.0), Value(true)}; invoke(t262234, NM(1200), SITE(171063), t262235, uint32_t(4)); }); });
if (truthy(get(get(self, NM(835), SITE(171064)), NM(2373), SITE(171065)))) {
(void)({ const Value t262236 = add(get(self, NM(174), SITE(171066)), Value(20.0)); set(self, NM(4085), t262236, SITE(171067)); t262236; });
}
(void)({ const Value t262237 = null; set(self, NM(835), t262237, SITE(171068)); t262237; });
}
}
if (truthy(({ const Value t262241 = ({ const Value t262238 = kind3_109794; !truthy(t262238) ? t262238 : Value(!truthy(get(self, NM(3533), SITE(171069)))); }); !truthy(t262241) ? t262241 : Value(({ Value t262240 = get(self, NM(174), SITE(171070)); less(t262240, ({ const Value t262239 = get(self, NM(4085), SITE(171071)); truthy(t262239) ? t262239 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t262242 = true; set(self, NM(3533), Value(t262242), SITE(171072)); t262242; });
(void)({ const Value t262245 = ({ const Value t262243 = self; ({ const Value t262244[] = {kind3_109794}; invoke(t262243, NM(1153), SITE(171073), t262244, uint32_t(1)); }); }); ({ const Value t262246[] = {Value(function(w18670, "", 1, {self}, 2))}; invoke(t262245, NM(1340), SITE(171074), t262246, uint32_t(1)); }); });
}
}
}
}
Value want_109795 = ({ const Value t262247 = self; invoke(t262247, NM(518), SITE(171075), nullptr, uint32_t(0)); });
if (truthy(({ Value t262249; t262249 = ({ const Value t262250 = get(self, NM(835), SITE(171076)); if (t262250.none()) goto L262248; get(t262250, NM(886), SITE(171077)); }); L262248: t262249; }))) {
(void)({ const Value t262251 = get(get(get(self, NM(835), SITE(171078)), NM(886), SITE(171079)), NM(886), SITE(171080)); ({ const Value t262252[] = {get(want_109795, NM(835), SITE(171081)), a2_109787, Value((less(get(self, NM(2379), SITE(171083)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(4007), SITE(171082))) ? 0.5 : 0.6)))}; invoke(t262251, NM(4050), SITE(171084), t262252, uint32_t(3)); }); });
}
for (Keys t262253(G.LAYER_5361); t262253.next();) { Value k_109797 = t262253.now();
{
Value L5_109798 = ({ const Value t262255 = get(self, NM(732), SITE(171085)); const Value t262256 = k_109797; Value t262254 = element(t262255, t262256); if (!truthy(t262254)) { t262254 = made(SHAPE(2587), {null, Value(0.0), Value((-99.0))}); put(t262255, t262256, t262254); } t262254; }); Value up6_109799 = element(want_109795, k_109797); Value soon2_109800 = ({ const bool t262261 = less(up6_109799, Value(0.003), 1); t262261 ? Value(t262261) : ({ const Value t262260 = here3_109784; !truthy(t262260) ? t262260 : ({ const Value t262257 = G.LAYER_5361; const Value t262258 = element(t262257, k_109797); ({ const Value t262259[] = {self}; call(t262258, t262257, t262259, uint32_t(1)); }); }); }); });
if (truthy(({ Value t262263; t262263 = ({ const Value t262264 = get(L5_109798, NM(129), SITE(171086)); if (t262264.none()) goto L262262; get(t262264, NM(2373), SITE(171087)); }); L262262: t262263; }))) {
{
(void)({ const Value t262265 = null; set(L5_109798, NM(129), t262265, SITE(171088)); t262265; });
(void)({ const Value t262266 = add(get(self, NM(174), SITE(171089)), Value(20.0)); set(L5_109798, NM(1691), t262266, SITE(171090)); t262266; });
}
}
if (truthy(({ const Value t262270 = ({ const Value t262268 = ({ const Value t262267 = soon2_109800; !truthy(t262267) ? t262267 : Value(!truthy(get(L5_109798, NM(129), SITE(171091)))); }); !truthy(t262268) ? t262268 : Value(!truthy(get(L5_109798, NM(1141), SITE(171092)))); }); !truthy(t262270) ? t262270 : Value(({ Value t262269 = get(self, NM(174), SITE(171093)); less(t262269, get(L5_109798, NM(1691), SITE(171094)), 1); })); }))) {
{
(void)({ const bool t262271 = true; set(L5_109798, NM(1141), Value(t262271), SITE(171095)); t262271; });
(void)({ const Value t262274 = ({ const Value t262272 = self; ({ const Value t262273[] = {k_109797}; invoke(t262272, NM(1153), SITE(171096), t262273, uint32_t(1)); }); }); ({ const Value t262275[] = {Value(function(w18671, "", 1, {L5_109798, self}, 2))}; invoke(t262274, NM(1340), SITE(171097), t262275, uint32_t(1)); }); });
}
}
if (truthy(({ Value t262277; t262277 = ({ const Value t262278 = get(L5_109798, NM(129), SITE(171098)); if (t262278.none()) goto L262276; get(t262278, NM(886), SITE(171099)); }); L262276: t262277; }))) {
{
(void)({ const Value t262279 = get(get(get(L5_109798, NM(129), SITE(171100)), NM(886), SITE(171101)), NM(886), SITE(171102)); ({ const Value t262280[] = {up6_109799, a2_109787, Value(0.5)}; invoke(t262279, NM(4050), SITE(171103), t262280, uint32_t(3)); }); });
if (truthy(soon2_109800)) {
(void)({ const Value t262281 = get(self, NM(174), SITE(171104)); set(L5_109798, NM(81), t262281, SITE(171105)); t262281; });
} else {
if ((({ Value t262282 = get(self, NM(174), SITE(171106)); (num(t262282) - num(get(L5_109798, NM(81), SITE(171107)))); }) > 25.0)) {
{
(void)({ const Value t262283 = self; ({ const Value t262284[] = {get(L5_109798, NM(129), SITE(171108)), Value(0.0), Value(0.5), Value(true)}; invoke(t262283, NM(1200), SITE(171109), t262284, uint32_t(4)); }); });
(void)({ const Value t262285 = null; set(L5_109798, NM(129), t262285, SITE(171110)); t262285; });
}
}
}
}
}
}
}
return undefined;
}
// lim3 160203
Value w18672(const Call& c) { (void)c;     Value x_109802 = c[0]; Value t262291 = c[1]; if (t262291.undef()) t262291 = Value(0.0); Value a2_109803 = t262291; Value t262292 = c[2]; if (t262292.undef()) t262292 = Value(1.0); Value b_109804 = t262292; 
return (less(x_109802, a2_109803, 0) ? a2_109803 : (less(x_109802, b_109804, 1) ? b_109804 : x_109802));
}
// function 160256
Value w18717(const Call& c) { Globals& G = *now_; (void)c;     Value e_109858 = c[0]; 
return Value(({ double t262635 = ({ Value t262632 = ({ const Value t262629[] = {e_109858, TX(2107), TX(2108), TX(11888)}; call(G.at16_5367, undefined, t262629, uint32_t(4)); }); (num(t262632) * num(({ const Value t262630 = e_109858; ({ const Value t262631[] = {Value((-1.0)), Value(4.0)}; invoke(t262630, NM(624), SITE(171286), t262631, uint32_t(2)); }); }))); }); (t262635 * (0.5 + (0.5 * num(({ const Value t262633 = e_109858; ({ const Value t262634[] = {Value(20.0), Value(190.0)}; invoke(t262633, NM(652), SITE(171287), t262634, uint32_t(2)); }); }))))); }));
}
// function 160357
Value w18810(const Call& c) { Globals& G = *now_; (void)c;     Value e_109951 = c[0]; 
return Value(({ double t263280 = (({ double t263279 = ({ double t263278 = ({ Value t263276 = get(e_109951, NM(1078), SITE(171587)); (num(t263276) * (truthy(({ const Value t263275 = ({ const Value t263272 = e_109951; ({ const Value t263273[] = {TX(2057)}; invoke(t263272, NM(81), SITE(171588), t263273, uint32_t(1)); }); }); truthy(t263275) ? t263275 : ({ const Value t263274[] = {e_109951, TX(2107), TX(2108), TX(2539)}; call(G.at16_5367, undefined, t263274, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t263278 * num(({ const Value t263277[] = {get(e_109951, NM(608), SITE(171589)), Value((-9.0)), Value((-2.0))}; call(G.up3_5365, undefined, t263277, uint32_t(3)); }))); }); (t263279 * (0.4 + (0.8 * num(get(e_109951, NM(502), SITE(171590)))))); }) * 0.7); (t263280 * double(less(get(e_109951, NM(140), SITE(171591)), Value(2100.0), 0))); }));
}
// function 160391
Value w18842(const Call& c) { Globals& G = *now_; (void)c;     Value e_109983 = c[0]; 
return Value(({ Value t263554 = ({ const Value t263551[] = {e_109983, TX(14446), TX(14449), TX(2215)}; call(G.at16_5367, undefined, t263551, uint32_t(4)); }); (num(t263554) * num(({ Value t263553 = ({ Value t263552 = get(e_109983, NM(549), SITE(171705)); add(t263552, Value((0.5 * num(get(e_109983, NM(426), SITE(171706)))))); }); add(t263553, Value((0.5 * num(get(e_109983, NM(4086), SITE(171707)))))); }))); }));
}
// function 160549
Value w18940(const Call& c) { (void)c;     Value e_110089 = c[0]; 
return Value(({ double t264082 = ({ double t264081 = ({ Value t264078 = ({ const Value t264074 = e_110089; ({ const Value t264075[] = {TX(14451), TX(486), TX(608), TX(26), TX(2240)}; invoke(t264074, NM(81), SITE(171975), t264075, uint32_t(5)); }); }); (num(t264078) * num(({ const Value t264076 = e_110089; ({ const Value t264077[] = {Value((-3.0)), Value(2.0)}; invoke(t264076, NM(624), SITE(171976), t264077, uint32_t(2)); }); }))); }); (t264081 * num(add(Value(0.3), ({ const Value t264079 = e_110089; ({ const Value t264080[] = {Value(60.0), Value(240.0)}; invoke(t264079, NM(652), SITE(171977), t264080, uint32_t(2)); }); })))); }); (t264082 * (truthy(get(e_110089, NM(1886), SITE(171978))) ? 0.5 : 1.0)); }));
}
// function 160575
Value w18964(const Call& c) { (void)c;     Value e_110113 = c[0]; 
return Value((({ Value t264237 = ({ const Value t264235 = e_110113; ({ const Value t264236[] = {TX(24), TX(486), TX(179), TX(2103)}; invoke(t264235, NM(81), SITE(172056), t264236, uint32_t(4)); }); }); (num(t264237) * num(get(e_110113, NM(549), SITE(172057)))); }) * 1.0));
}
// function 160600
Value w18988(const Call& c) { (void)c;     Value e_110137 = c[0]; 
return Value((({ Value t264373 = ({ Value t264371 = ({ const Value t264367 = e_110137; ({ const Value t264368[] = {TX(634)}; invoke(t264367, NM(81), SITE(172143), t264368, uint32_t(1)); }); }); add(t264371, Value((0.4 * num(({ const Value t264369 = e_110137; ({ const Value t264370[] = {TX(618)}; invoke(t264369, NM(81), SITE(172144), t264370, uint32_t(1)); }); }))))); }); (num(t264373) * num(({ Value t264372 = get(e_110137, NM(502), SITE(172145)); add(t264372, Value((0.5 * num(get(e_110137, NM(426), SITE(172146)))))); }))); }) * 0.8));
}
// near_ 160750
Value w19058(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_110233 = c[0]; Value r4_110234 = c[1]; 
return Value((truthy(({ Value t264971; t264971 = ({ const Value t264972 = get(self, NM(696), SITE(172512)); if (t264972.none()) goto L264970; ({ const Value t264973[] = {Value(function(w19059, "", 1, {what_110233, r4_110234, self}, 2))}; invoke(t264972, NM(73), SITE(172513), t264973, uint32_t(1)); }); }); L264970: t264971; })) ? 1.0 : 0.0));
}
// function 160893
Value w19077(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_110310 = c[0]; 
return Value(!truthy(({ const Value t265292 = get(self, NM(780), SITE(172819)); ({ const Value t265293[] = {Value(function(w19078, "", 1, {g_110310}, 2))}; invoke(t265292, NM(73), SITE(172820), t265293, uint32_t(1)); }); })));
}
// long 161375
Value w19129(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110526 = c[0]; 
return ({ const Value t266045 = ({ Value t266043; t266043 = ({ const Value t266044 = element(get(self, NM(4001), SITE(173564)), k_110526); if (t266044.none()) goto L266042; get(t266044, NM(103), SITE(173565)); }); L266042: t266043; }); truthy(t266045) ? t266045 : Value(1.0); });
}
// function 161375
Value w19137(const Call& c) { (void)c;   const Value log_110524 = c.fn->held_()[0];  Value e_110536 = c[0]; 
return ({ const Value t266063[] = {({ Obj* t266064 = object(2); t266064->put(NM(4128), Value(true)); copyInto(t266064, e_110536); Value{t266064}; })}; call(log_110524, undefined, t266063, uint32_t(1)); });
}
// function 162845
Value w19305(const Call& c) { (void)c;   const Value n3_111200 = c.fn->held_()[0];  Value e_111201 = c[0]; 
return ({ const Value t268362 = global(NM(2510), SITE(175717)); ({ const Value t268363[] = {TX(14560), n3_111200, e_111201}; invoke(t268362, NM(32), SITE(175718), t268363, uint32_t(3)); }); });
}
// function 163160
Value w19383(const Call& c) { (void)c;   const Value d_111390 = c.fn->held_()[0];  Value n3_111391 = c[0]; Value q2_111392 = c[1]; 
return Value((((num(n3_111391) * num(element(get(d_111390, NM(0), SITE(176104)), q2_111392))) * M_PI) / 30000.0));
}
// function 163636
Value w19414(const Call& c) { (void)c;   const Value l_111590 = c.fn->held_()[0]; const Value r4_111591 = c.fn->held_()[1];  Value c2_111595 = c[0]; 
return Value((less(c2_111595, l_111590, 1) && less(c2_111595, r4_111591, 0)));
}
// white2 164502
Value f19491(Value q2_111994, Value cover3_111976, Value snow2_111977) { Globals& G = *now_; 
return (less(cover3_111976, Value(0.01), 1) ? ({ const Value t270865[] = {q2_111994, snow2_111977, Value((0.9 * num(cover3_111976)))}; call(G.mixc3_2579, undefined, t270865, uint32_t(3)); }) : q2_111994);
}
// X 164607
Value f19500(Value q2_112089, Value box11_112064, Value s2_112068, double m3_112071) { 
return ({ Value t271146 = ({ Value t271145 = get(box11_112064, NM(7), SITE(178055)); add(t271145, Value((num(get(box11_112064, NM(4), SITE(178056))) * 0.36))); }); add(t271146, Value(((num(q2_112089) - num(s2_112068)) * m3_112071))); });
}
Value w19500(const Call& c) { (void)c; const Value box11_112064 = c.fn->held_()[0]; const Value s2_112068 = c.fn->held_()[1]; const double m3_112071 = num(c.fn->held_()[2]); return Value(f19500(c[0], box11_112064, s2_112068, m3_112071)); }
// function 164650
Value w19504(const Call& c) { (void)c;   const Value q__112110 = c.fn->held_()[0];  Value p_112119 = c[0]; 
return ({ const Value t271159 = p_112119; ({ const Value t271160[] = {q__112110}; invoke(t271159, NM(16), SITE(178062), t271160, uint32_t(1)); }); });
}
// function 164749
Value w19516(const Call& c) { (void)c;     Value f3_112178 = c[0]; 
return Value(less(get(f3_112178, NM(473), SITE(178110)), Value((-0.2)), 2));
}
// function 164790
Value w19528(const Call& c) { (void)c;   const Value I2_112206 = c.fn->held_()[0]; const Value hz_112200 = c.fn->held_()[1]; const Value L5_112188 = c.fn->held_()[2]; const Value lit8_112191 = c.fn->held_()[3]; const double warm16_112203 = num(c.fn->held_()[4]); const Value cover3_112201 = c.fn->held_()[5]; const Value snow2_112194 = c.fn->held_()[6]; const Value here3_112189 = c.fn->held_()[7];  Value q2_112246 = c[0]; Value k_112247 = c[1]; Value t_112248 = c[2]; 
return f19524(q2_112246, 0.0, k_112247, t_112248, I2_112206, hz_112200, L5_112188, lit8_112191, warm16_112203, cover3_112201, snow2_112194, here3_112189);
}
// step 165549
Value w19604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_112651 = c[0]; Value t_112652 = c[1]; 
Value n3_112653 = get(h4_112651, NM(219), SITE(178776)); Value w_112654 = get(self, NM(1313), SITE(178777)); Value say6_112655 = Value(function(w19605, "say6", 5, {t_112652, self}, 2));
(void)({ const Value t272060 = made(SHAPE(2698), {get(n3_112653, NM(1913), SITE(178778)), get(n3_112653, NM(143), SITE(178779)), get(n3_112653, NM(1145), SITE(178780)), ({ Value t272055; t272055 = ({ const Value t272056 = get(n3_112653, NM(656), SITE(178781)); if (t272056.none()) goto L272054; get(t272056, NM(91), SITE(178782)); }); L272054: t272055; }), ({ Value t272058; t272058 = ({ const Value t272059 = get(n3_112653, NM(1507), SITE(178783)); if (t272059.none()) goto L272057; get(t272059, NM(91), SITE(178784)); }); L272057: t272058; }), get(n3_112653, NM(2034), SITE(178785)), Value(!!truthy(get(n3_112653, NM(2268), SITE(178786))))}); set(self, NM(1313), t272060, SITE(178787)); t272060; });
if (truthy(get(n3_112653, NM(143), SITE(178788)))) {
{
if (truthy(({ const Value t272061 = w_112654; !truthy(t272061) ? t272061 : Value(!truthy(get(w_112654, NM(143), SITE(178789)))); }))) {
{
(void)({ const double t272062 = 0.0; set(get(self, NM(779), SITE(178790)), NM(82), Value(t272062), SITE(178791)); t272062; });
(void)({ const Value t272063 = add(t_112652, Value(9.0)); set(self, NM(1151), t272063, SITE(178792)); t272063; });
return listed({(equal(get(n3_112653, NM(143), SITE(178793)), TX(2936)) ? TX(14649) : TX(14650)), TX(3031), Value(5000.0)});
}
}
return null;
}
}
if (!truthy(w_112654)) {
return null;
}
if ((equal(get(n3_112653, NM(1913), SITE(178794)), TX(2897)) && !equal(get(w_112654, NM(1913), SITE(178795)), TX(2897)))) {
{
(void)({ const double t272064 = 0.0; set(get(self, NM(779), SITE(178796)), NM(82), Value(t272064), SITE(178797)); t272064; });
(void)({ const double t272065 = 0.0; set(self, NM(1151), Value(t272065), SITE(178798)); t272065; });
(void)({ const Value t272066 = get(n3_112653, NM(1145), SITE(178799)); set(self, NM(1145), t272066, SITE(178800)); t272066; });
(void)({ const Value t272067 = t_112652; set(self, NM(2055), t272067, SITE(178801)); t272067; });
(void)({ const Value t272068[] = {TX(14651), TX(3062), Value(900.0)}; call(say6_112655, undefined, t272068, uint32_t(3)); });
}
}
if (truthy(({ const Value t272069 = get(n3_112653, NM(2268), SITE(178802)); !truthy(t272069) ? t272069 : Value(!truthy(get(w_112654, NM(2268), SITE(178803)))); }))) {
(void)({ const Value t272070[] = {TX(14652), TX(3031), Value(2600.0), Value(1.0)}; call(say6_112655, undefined, t272070, uint32_t(4)); });
}
if (equal(get(n3_112653, NM(1913), SITE(178804)), TX(2897))) {
{
if (({ Value t272071 = get(n3_112653, NM(2034), SITE(178805)); less(t272071, get(w_112654, NM(2034), SITE(178806)), 0); })) {
{
double d_112664 = ({ const double t272075 = ({ Value t272074 = ({ Value t272073 = ({ const Value t272072 = get(self, NM(3811), SITE(178807)); truthy(t272072) ? t272072 : Value(0.0); }); add(t272073, get(w_112654, NM(2034), SITE(178808))); }); (num(t272074) - num(get(n3_112653, NM(2034), SITE(178809)))); }); set(self, NM(3811), Value(t272075), SITE(178810)); t272075; }); double H7_112665 = std::ceil(num(get(n3_112653, NM(2034), SITE(178811))));
(void)({ const Value t272077 = self; Value t272076 = get(t272077, NM(4200), SITE(178812)); if (t272076.none()) { t272076 = t_112652; set(t272077, NM(4200), t272076, SITE(178813)); } t272076; });
if ((less(get(n3_112653, NM(2034), SITE(178814)), Value(60.0), 2) && less(get(w_112654, NM(2034), SITE(178815)), Value(60.0), 1))) {
(void)({ const Value t272078[] = {TX(14653), TX(5299), Value(3000.0), Value(1.0)}; call(say6_112655, undefined, t272078, uint32_t(4)); });
} else {
if ((less(get(n3_112653, NM(2034), SITE(178816)), Value(30.0), 2) && less(get(w_112654, NM(2034), SITE(178817)), Value(30.0), 1))) {
(void)({ const Value t272079[] = {TX(14654), TX(3031), Value(3200.0), Value(1.0)}; call(say6_112655, undefined, t272079, uint32_t(4)); });
} else {
if (((d_112664 >= 4.0) && !((num(t_112652) - num(get(self, NM(4201), SITE(178818)))) < 1.5))) {
{
(void)({ const Value t272080 = t_112652; set(self, NM(4201), t272080, SITE(178819)); t272080; });
(void)({ const double t272081 = 0.0; set(self, NM(3811), Value(t272081), SITE(178820)); t272081; });
(void)({ const Value t272082[] = {glue({((({ Value t272084 = get(n3_112653, NM(174), SITE(178821)); (num(t272084) - num(({ const Value t272083 = get(h4_112651, NM(4202), SITE(178822)); !t272083.none() ? t272083 : Value((-9.0)); }))); }) < 1.5) ? TX(14655) : TX(14656)), TX(14657), Value(H7_112665)}), TX(5299), Value(1500.0), Value(1.0)}; call(say6_112655, undefined, t272082, uint32_t(4)); });
}
}
}
}
}
} else {
if (truthy(({ const Value t272085 = get(self, NM(4200), SITE(178823)); !truthy(t272085) ? t272085 : Value(((num(t_112652) - num(get(self, NM(4200), SITE(178824)))) > 1.0)); }))) {
{
(void)({ const Value t272086 = null; set(self, NM(4200), t272086, SITE(178825)); t272086; });
(void)({ const double t272087 = 0.0; set(self, NM(3811), Value(t272087), SITE(178826)); t272087; });
}
}
}
if (less(get(n3_112653, NM(174), SITE(178827)), Value(3.0), 0)) {
{
(void)({ const Value t272088 = get(self, NM(1145), SITE(178828)); set(self, NM(2499), t272088, SITE(178829)); t272088; });
(void)({ const Value t272089 = get(n3_112653, NM(1145), SITE(178830)); set(self, NM(428), t272089, SITE(178831)); t272089; });
(void)({ const Value t272090 = t_112652; set(self, NM(2055), t272090, SITE(178832)); t272090; });
}
} else {
if (truthy(get(self, NM(2499), SITE(178833)))) {
{
if (({ Value t272091 = get(n3_112653, NM(1145), SITE(178834)); !equal(t272091, get(self, NM(2499), SITE(178835))); })) {
(void)({ const Value t272092[] = {glue({({ const Value t272093[] = {get(n3_112653, NM(1145), SITE(178836))}; call(G.NTH_5473, undefined, t272093, uint32_t(1)); }), TX(14658)}), TX(2), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112655, undefined, t272092, uint32_t(5)); });
}
(void)({ const double t272094 = 0.0; set(self, NM(2499), Value(t272094), SITE(178837)); t272094; });
(void)({ const Value t272096 = ({ const Value t272095 = get(n3_112653, NM(1145), SITE(178838)); set(self, NM(428), t272095, SITE(178839)); t272095; }); set(self, NM(1145), t272096, SITE(178840)); t272096; });
}
} else {
if (({ Value t272097 = get(n3_112653, NM(1145), SITE(178841)); !equal(t272097, get(self, NM(1145), SITE(178842))); })) {
{
if (({ Value t272098 = get(self, NM(428), SITE(178843)); !equal(t272098, get(n3_112653, NM(1145), SITE(178844))); })) {
{
(void)({ const Value t272099 = get(n3_112653, NM(1145), SITE(178845)); set(self, NM(428), t272099, SITE(178846)); t272099; });
(void)({ const Value t272100 = t_112652; set(self, NM(2055), t272100, SITE(178847)); t272100; });
}
} else {
if (((num(t_112652) - num(get(self, NM(2055), SITE(178848)))) > 1.0)) {
{
bool up6_112666 = ({ Value t272101 = get(n3_112653, NM(1145), SITE(178849)); less(t272101, get(self, NM(1145), SITE(178850)), 0); }); Value who3_112667 = ({ const Value t272102[] = {(up6_112666 ? ({ Value t272104; t272104 = ({ const Value t272105 = get(n3_112653, NM(1507), SITE(178851)); if (t272105.none()) goto L272103; get(t272105, NM(91), SITE(178852)); }); L272103: t272104; }) : ({ Value t272107; t272107 = ({ const Value t272108 = get(n3_112653, NM(656), SITE(178853)); if (t272108.none()) goto L272106; get(t272108, NM(91), SITE(178854)); }); L272106: t272107; }))}; call(G.first2_5479, undefined, t272102, uint32_t(1)); });
(void)({ const Value t272109[] = {(up6_112666 ? (equal(get(n3_112653, NM(1145), SITE(178856)), Value(1.0)) ? TX(14659) : glue({({ const Value t272110[] = {get(n3_112653, NM(1145), SITE(178855))}; call(G.NTH_5473, undefined, t272110, uint32_t(1)); }), (truthy(who3_112667) ? glue({TX(14660), who3_112667}) : TX(2))})) : glue({(truthy(who3_112667) ? glue({who3_112667, TX(14661)}) : TX(2)), TX(14662), ({ const Value t272111[] = {get(n3_112653, NM(1145), SITE(178857))}; call(G.NTH_5473, undefined, t272111, uint32_t(1)); })})), (up6_112666 ? TX(3062) : TX(2)), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112655, undefined, t272109, uint32_t(5)); });
(void)({ const Value t272112 = get(n3_112653, NM(1145), SITE(178858)); set(self, NM(1145), t272112, SITE(178859)); t272112; });
}
}
}
}
} else {
(void)({ const Value t272113 = get(n3_112653, NM(1145), SITE(178860)); set(self, NM(428), t272113, SITE(178861)); t272113; });
}
}
}
double end2_112663 = (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? 1609.0 : 1000.0);
if ((((!truthy(get(self, NM(1294), SITE(178862))) && less(get(n3_112653, NM(12), SITE(178863)), Value(end2_112663), 0)) && less(get(n3_112653, NM(12), SITE(178864)), Value(50.0), 1)) && less(get(get(h4_112651, NM(1831), SITE(178865)), NM(85), SITE(178866)), Value((end2_112663 * 1.5)), 1))) {
{
(void)({ const bool t272114 = true; set(self, NM(1294), Value(t272114), SITE(178867)); t272114; });
(void)({ const Value t272115[] = {(truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? TX(14663) : TX(14664)), TX(2), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112655, undefined, t272115, uint32_t(5)); });
}
}
}
}
if (truthy(({ const Value t272116 = get(h4_112651, NM(172), SITE(178868)); !truthy(t272116) ? t272116 : Value(!truthy(get(self, NM(575), SITE(178869)))); }))) {
{
(void)({ const bool t272117 = true; set(self, NM(575), Value(t272117), SITE(178870)); t272117; });
if (equal(get(n3_112653, NM(1913), SITE(178871)), TX(2897))) {
(void)({ const Value t272118[] = {TX(14665), TX(5299), Value(1800.0)}; call(say6_112655, undefined, t272118, uint32_t(3)); });
}
}
}
if ((equal(get(n3_112653, NM(1913), SITE(178872)), TX(2896)) && !equal(get(w_112654, NM(1913), SITE(178873)), TX(2896)))) {
{
(void)({ const double t272119 = 0.0; set(get(self, NM(779), SITE(178874)), NM(82), Value(t272119), SITE(178875)); t272119; });
(void)({ const double t272120 = 0.0; set(self, NM(1151), Value(t272120), SITE(178876)); t272120; });
(void)({ const Value t272121[] = {(equal(get(n3_112653, NM(1145), SITE(178878)), Value(1.0)) ? TX(2947) : glue({TX(14666), ({ const Value t272122[] = {get(n3_112653, NM(1145), SITE(178877))}; call(G.NTH_5473, undefined, t272122, uint32_t(1)); })})), TX(3062), Value(2600.0)}; call(say6_112655, undefined, t272121, uint32_t(3)); });
}
}
(void)({ const Value t272125 = ({ const Value t272123 = get(self, NM(779), SITE(178879)); ({ const Value t272124[] = {Value(function(w19606, "", 1, {t_112652}, 2))}; invoke(t272123, NM(70), SITE(178880), t272124, uint32_t(1)); }); }); set(self, NM(779), t272125, SITE(178881)); t272125; });
if (truthy(({ const Value t272138 = ({ const bool t272131 = (less(t_112652, get(self, NM(1151), SITE(178882)), 0) || !truthy(lengthOf(get(self, NM(779), SITE(178883)), SITE(178884)))); t272131 ? Value(t272131) : ({ const Value t272130 = ({ Value t272127; t272127 = ({ const Value t272128 = h4_112651; const Value t272129 = get(t272128, NM(4203), SITE(178885)); if (t272129.none()) goto L272126; call(t272129, t272128, nullptr, uint32_t(0)); }); L272126: t272127; }); !truthy(t272130) ? t272130 : Value(!equal(element(element(get(self, NM(779), SITE(178886)), 0.0), 1.0), TX(3031))); }); }); truthy(t272138) ? t272138 : ({ const Value t272137 = ({ const Value t272136 = ({ Value t272133; t272133 = ({ const Value t272135 = ({ const Value t272134 = get(h4_112651, NM(626), SITE(178887)); if (t272134.none()) goto L272132; get(t272134, NM(779), SITE(178888)); }); if (t272135.none()) goto L272132; get(t272135, NM(765), SITE(178889)); }); L272132: t272133; }); !truthy(t272136) ? t272136 : Value(equal(get(n3_112653, NM(1913), SITE(178890)), TX(2897))); }); !truthy(t272137) ? t272137 : element(element(get(self, NM(779), SITE(178891)), 0.0), 4.0); }); }))) {
return null;
}
Value m3_112656 = ({ const Value t272139 = get(self, NM(779), SITE(178892)); invoke(t272139, NM(224), SITE(178893), nullptr, uint32_t(0)); });
(void)({ const Value t272140 = add(t_112652, Value((num(element(m3_112656, 2.0)) / 1000.0))); set(self, NM(1151), t272140, SITE(178894)); t272140; });
return ({ const Value t272141 = m3_112656; ({ const Value t272142[] = {Value(0.0), Value(3.0)}; invoke(t272141, NM(74), SITE(178895), t272142, uint32_t(2)); }); });
}
// clutch 165997
Value w19645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112805 = c[0]; Value act5_112806 = c[1]; Value box11_112807 = c[2]; Value shifting_112808 = c[3]; 
if (!equal(box11_112807, Value(2.0))) {
return Value(0.0);
}
Value n3_112809 = ({ const Value t272528 = act5_112806; ({ const Value t272529[] = {Value(function(w19646, "", 1, {}, 2))}; invoke(t272528, NM(686), SITE(179340), t272529, uint32_t(1)); }); });
if (less(n3_112809, Value(0.0), 3)) {
{
const Value t272532 = listOf(({ const Value t272530 = act5_112806; ({ const Value t272531[] = {n3_112809, Value(1.0)}; invoke(t272530, NM(540), SITE(179341), t272531, uint32_t(2)); }); })); Value k_112812 = element(t272532, 0.0);
(void)({ const Value t272534 = self; Value t272533 = get(t272534, NM(407), SITE(179342)); if (!truthy(t272533)) { t272533 = made(SHAPE(2704), {k_112812, Value(0.0)}); set(t272534, NM(407), t272533, SITE(179343)); } t272533; });
}
}
Value l_112810 = get(self, NM(407), SITE(179344));
if (!truthy(l_112810)) {
return Value(0.0);
}
(void)({ const Value t272535 = l_112810; const Value t272537 = get(t272535, NM(174), SITE(179345)); const Value t272538 = add(t272537, dt_112805); set(t272535, NM(174), t272538, SITE(179346)); t272538; });
if (truthy(({ const Value t272539 = get(l_112810, NM(152), SITE(179347)); !truthy(t272539) ? t272539 : Value(less(get(l_112810, NM(174), SITE(179348)), Value(0.15), 1)); }))) {
{
(void)({ const Value t272540 = act5_112806; ({ const Value t272541[] = {get(l_112810, NM(152), SITE(179349))}; invoke(t272540, NM(2), SITE(179350), t272541, uint32_t(1)); }); });
(void)({ const Value t272542 = TX(2); set(l_112810, NM(152), t272542, SITE(179351)); t272542; });
}
}
if (truthy(({ const Value t272544 = ({ const Value t272543 = shifting_112808; !truthy(t272543) ? t272543 : Value(less(get(l_112810, NM(174), SITE(179352)), Value(0.3), 1)); }); !truthy(t272544) ? t272544 : Value(less(get(l_112810, NM(174), SITE(179353)), Value(0.4), 0)); }))) {
(void)({ const double t272545 = 0.3; set(l_112810, NM(174), Value(t272545), SITE(179354)); t272545; });
}
if (less(get(l_112810, NM(174), SITE(179355)), Value(0.85), 1)) {
(void)({ const Value t272546 = null; set(self, NM(407), t272546, SITE(179356)); t272546; });
}
return (less(get(l_112810, NM(174), SITE(179359)), Value(0.4), 0) ? ({ const Value t272547[] = {Value((num(get(l_112810, NM(174), SITE(179357))) / 0.08))}; call(G.clamp32_5520, undefined, t272547, uint32_t(1)); }) : ({ const Value t272548[] = {Value((1.0 - ((num(get(l_112810, NM(174), SITE(179358))) - 0.4) / 0.45)))}; call(G.clamp32_5520, undefined, t272548, uint32_t(1)); }));
}
// step 166327
Value w19663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_112917 = c[0]; 
Value m3_112918 = ({ const Value t272986 = self; ({ const Value t272987[] = {o_112917}; invoke(t272986, NM(57), SITE(179785), t272987, uint32_t(1)); }); }); const Value t272988 = o_112917; needObject(t272988); Value s2_112919 = get(t272988, NM(103), SITE(179786)); Value at19_112920 = get(t272988, NM(81), SITE(179787)); Value after_112921 = get(t272988, NM(1449), SITE(179788)); Value asked6_112922 = get(t272988, NM(2193), SITE(179789)); Value inside13_112923 = get(t272988, NM(1197), SITE(179790));
if (truthy(({ const bool t272990 = !equal(get(self, NM(220), SITE(179791)), null); !t272990 ? Value(t272990) : ({ const Value t272989 = inside13_112923; truthy(t272989) ? t272989 : Value(less(s2_112919, get(self, NM(220), SITE(179792)), 1)); }); }))) {
(void)({ const Value t272991 = null; set(self, NM(220), t272991, SITE(179793)); t272991; });
} else {
if ((!equal(get(self, NM(220), SITE(179794)), null) && !truthy(asked6_112922))) {
{
(void)({ const Value t272992 = get(self, NM(220), SITE(179795)); set(self, NM(1291), t272992, SITE(179796)); t272992; });
(void)({ const Value t272993 = null; set(self, NM(220), t272993, SITE(179797)); t272993; });
}
}
}
if (truthy(({ const Value t273001 = ({ const Value t272998 = ({ const Value t272996 = ({ const Value t272995 = ({ const bool t272994 = !truthy(get(o_112917, NM(1314), SITE(179798))); t272994 ? Value(t272994) : asked6_112922; }); truthy(t272995) ? t272995 : inside13_112923; }); truthy(t272996) ? t272996 : Value(!truthy(at19_112920)); }); truthy(t272998) ? t272998 : Value(({ Value t272997 = get(at19_112920, NM(103), SITE(179799)); equal(t272997, get(self, NM(1291), SITE(179800))); })); }); truthy(t273001) ? t273001 : Value(({ Value t273000 = get(o_112917, NM(685), SITE(179801)); less(t273000, Value(({ double t272999 = G.FULL3_5530; (t272999 * num(get(o_112917, NM(752), SITE(179802)))); })), 1); })); }))) {
return Value(false);
}
double left_112924 = (({ Value t273002 = get(at19_112920, NM(103), SITE(179803)); (num(t273002) - num(get(G.STOP_1423, NM(123), SITE(179804)))); }) - num(s2_112919));
if (truthy(({ const bool t273005 = ((left_112924 > G.EARLY2_5531) || (left_112924 < Jmax(120.0, (num(({ const Value t273003 = get(o_112917, NM(296), SITE(179805)); truthy(t273003) ? t273003 : Value(0.0); })) * 5.0)))); t273005 ? Value(t273005) : ({ const Value t273004 = after_112921; !truthy(t273004) ? t273004 : Value(less(Value((num(get(after_112921, NM(103), SITE(179806))) - num(s2_112919))), m3_112918, 0)); }); }))) {
return Value(false);
}
(void)({ const Value t273006 = get(at19_112920, NM(103), SITE(179807)); set(self, NM(220), t273006, SITE(179808)); t273006; });
return Value(true);
}
// step 166571
Value w19679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113025 = c[0]; const Value t273327 = c[1]; needObject(t273327); Value heat_113026 = get(t273327, NM(2540), SITE(180102)); Value s2_113027 = get(t273327, NM(103), SITE(180103)); Value y_113028 = get(t273327, NM(8), SITE(180104)); Value still13_113029 = get(t273327, NM(757), SITE(180105)); 
if (less(({ const Value t273328 = self; const Value t273330 = get(t273328, NM(174), SITE(180106)); const Value t273331 = add(t273330, dt_113025); set(t273328, NM(174), t273331, SITE(180107)); t273331; }), Value(0.03), 0)) {
return undefined;
}
(void)({ const double t273332 = (less(get(self, NM(174), SITE(180109)), Value(0.06), 1) ? 0.0 : (num(get(self, NM(174), SITE(180108))) - 0.03)); set(self, NM(174), Value(t273332), SITE(180110)); t273332; });
double n3_113030 = 0.0;
for (Walk t273333(get(get(heat_113026, NM(219), SITE(180111)), NM(1567), SITE(180112))); t273333.next();) { Value f3_113031 = t273333.now();
{
if (truthy(get(f3_113031, NM(1077), SITE(180113)))) {
continue;
}
if (({ double t273334 = n3_113030; (t273334 >= G.MOST23_5541); })) {
break;
}
double x_113032 = (num(get(f3_113031, NM(103), SITE(180114))) - num(s2_113027)); bool yes_113033 = (((!truthy(still13_113029) && !truthy(get(f3_113031, NM(143), SITE(180115)))) && less(get(f3_113031, NM(0), SITE(180116)), Value(0.0), 1)) && (std::fabs(x_113032) < G.FAR13_5542));
(void)({ const Value t273335 = self; ({ const Value t273336[] = {Value(n3_113030), Value(yes_113033), (yes_113033 ? made(SHAPE(1634), {Value(({ double t273337 = G.ID_5540; (t273337 + n3_113030); })), add(get(f3_113031, NM(532), SITE(180117)), Value(1000.0)), Value(x_113032), Value((num(get(f3_113031, NM(8), SITE(180118))) - num(y_113028))), get(f3_113031, NM(296), SITE(180119)), Value(({ double t273340 = Jround(num(get(f3_113031, NM(0), SITE(180120)))); (t273340 + (0.9 * num(({ const Value t273338[] = {({ const Value t273339 = get(f3_113031, NM(2027), SITE(180121)); truthy(t273339) ? t273339 : Value(0.0); })}; call(G.clamp4_264, undefined, t273338, uint32_t(1)); })))); }))}) : null)}; invoke(t273335, NM(764), SITE(180122), t273336, uint32_t(3)); }); });
(n3_113030 = (n3_113030 + 1.0));
}
}
{ for (; ({ double t273342 = n3_113030; (t273342 < G.MOST23_5541); }); (n3_113030 = (n3_113030 + 1.0))) {
(void)({ const Value t273343 = self; ({ const Value t273344[] = {Value(n3_113030), Value(false)}; invoke(t273343, NM(764), SITE(180123), t273344, uint32_t(2)); }); });
} }
return undefined;
}
// leave 166584
Value w19680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
{ double n3_113034 = 0.0;
for (; ({ double t273346 = n3_113034; (t273346 < G.MOST23_5541); }); (n3_113034 = (n3_113034 + 1.0))) {
(void)({ const Value t273347 = self; ({ const Value t273348[] = {Value(n3_113034), Value(false)}; invoke(t273347, NM(764), SITE(180124), t273348, uint32_t(2)); }); });
} }
return undefined;
}
// clamp34 166689
Value w19688(const Call& c) { (void)c;     Value x_113074 = c[0]; Value t273465 = c[1]; if (t273465.undef()) t273465 = Value(0.0); Value a2_113075 = t273465; Value t273466 = c[2]; if (t273466.undef()) t273466 = Value(1.0); Value b_113076 = t273466; 
return (less(x_113074, a2_113075, 0) ? a2_113075 : (less(x_113074, b_113076, 1) ? b_113076 : x_113074));
}
// moor 166810
Value w19701(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value D11_113125 = c[0]; 
Value W9_113126 = get(self, NM(150), SITE(180376)); double a2_113127 = (0.38 * std::fabs(num(get(get(self, NM(1077), SITE(180377)), NM(296), SITE(180378)))));
(void)({ const double t273607 = ({ const double t273606 = (-num(get(W9_113126, NM(8), SITE(180379)))); set(D11_113125, NM(442), Value(t273606), SITE(180380)); t273606; }); set(D11_113125, NM(456), Value(t273607), SITE(180381)); t273607; });
(void)({ const Value t273609 = ({ const Value t273608[] = {Value((-num(get(W9_113126, NM(866), SITE(180382))))), Value((-a2_113127)), Value(a2_113127)}; call(G.clamp34_5549, undefined, t273608, uint32_t(3)); }); set(D11_113125, NM(125), t273609, SITE(180383)); t273609; });
(void)({ const double t273610 = 0.0; set(D11_113125, NM(867), Value(t273610), SITE(180384)); t273610; });
(void)({ const bool t273611 = true; set(self, NM(4212), Value(t273611), SITE(180385)); t273611; });
if (truthy(get(self, NM(807), SITE(180386)))) {
{
(void)({ const double t273613 = ({ const double t273612 = 0.0; set(W9_113126, NM(866), Value(t273612), SITE(180387)); t273612; }); set(W9_113126, NM(8), Value(t273613), SITE(180388)); t273613; });
(void)({ const Value t273614 = self; invoke(t273614, NM(691), SITE(180389), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t273615 = self; invoke(t273615, NM(1131), SITE(180390), nullptr, uint32_t(0)); });
return undefined;
}
// ease15 167387
Value w19735(const Call& c) { Globals& G = *now_; (void)c;     Value x_113378 = c[0]; Value a2_113379 = c[1]; Value b_113380 = c[2]; 
(void)(x_113378 = ({ const Value t274511[] = {Value(({ double t274512 = (num(x_113378) - num(a2_113379)); (t274512 / (num(b_113380) - num(a2_113379))); }))}; call(G.clamp35_5555, undefined, t274511, uint32_t(1)); }));
return Value(({ double t274514 = ({ Value t274513 = x_113378; (num(t274513) * num(x_113378)); }); (t274514 * (3.0 - (2.0 * num(x_113378)))); }));
}
// id 167739
Value w19764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t274977 = G.LANDS2_4153; element(t274977, get(get(self, NM(76), SITE(181649)), NM(104), SITE(181650))); }), NM(80), SITE(181651));
}
// constructor 169517
Value w19943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_114310 = c[0]; Value o_114311 = c[1]; 
Box* loop2_114319 = box();
(void)({ const Value t277725 = el2_114310; set(self, NM(547), t277725, SITE(184863)); t277725; });
(void)({ const Value t277726 = o_114311; set(self, NM(171), t277726, SITE(184864)); t277726; });
Value N8_114312 = get(o_114311, NM(1339), SITE(184865));
(void)({ const Value t277727 = (truthy(N8_114312) ? lengthOf(N8_114312, SITE(184866)) : Value(G.PAGES_5616)); set(self, NM(126), t277727, SITE(184867)); t277727; });
(void)({ const double t277728 = 0.0; set(self, NM(174), Value(t277728), SITE(184868)); t277728; });
(void)({ const double t277730 = ({ const double t277729 = 0.0; set(self, NM(81), Value(t277729), SITE(184869)); t277729; }); set(self, NM(2140), Value(t277730), SITE(184870)); t277730; });
(void)({ const double t277732 = ({ const double t277731 = 1.0; set(self, NM(7), Value(t277731), SITE(184871)); t277731; }); set(self, NM(753), Value(t277732), SITE(184872)); t277732; });
(void)({ const double t277733 = 0.0; set(self, NM(2877), Value(t277733), SITE(184873)); t277733; });
(void)({ const double t277734 = 0.0; set(self, NM(762), Value(t277734), SITE(184874)); t277734; });
(void)({ const Value t277735 = TX(771); set(self, NM(1230), t277735, SITE(184875)); t277735; });
(void)({ const Value t277736 = Value(object()); set(self, NM(446), t277736, SITE(184876)); t277736; });
(void)({ const Value t277737 = Value(object()); set(self, NM(4292), t277737, SITE(184877)); t277737; });
(void)({ const Value t277738 = Value(array()); set(self, NM(3394), t277738, SITE(184878)); t277738; });
(void)({ const Value t277739 = construct(G.Beat_250, nullptr, uint32_t(0)); set(self, NM(1054), t277739, SITE(184879)); t277739; });
(void)({ const double t277740 = (-99.0); set(self, NM(1311), Value(t277740), SITE(184880)); t277740; });
(void)({ const double t277741 = 0.0; set(self, NM(152), Value(t277741), SITE(184881)); t277741; });
(void)({ const double t277742 = 0.0; set(self, NM(1990), Value(t277742), SITE(184882)); t277742; });
(void)({ const double t277743 = 0.0; set(self, NM(2792), Value(t277743), SITE(184883)); t277743; });
(void)({ const double t277744 = 0.0; set(self, NM(2784), Value(t277744), SITE(184884)); t277744; });
(void)({ const Value t277745 = null; set(self, NM(4293), t277745, SITE(184885)); t277745; });
Value last4_114313 = (truthy(get(o_114311, NM(1398), SITE(184887))) ? glue({TX(14798)}) : glue({TX(14799), (truthy(get(o_114311, NM(1763), SITE(184886))) ? TX(3149) : TX(14800)), TX(5149)}));
(void)({ const Value t277776 = ({ Value t277775 = (truthy(N8_114312) ? ({ const Value t277748 = ({ const Value t277746 = N8_114312; ({ const Value t277747[] = {Value(function(w19944, "", 2, {N8_114312, o_114311}, 2))}; invoke(t277746, NM(16), SITE(184888), t277747, uint32_t(1)); }); }); ({ const Value t277749[] = {TX(2)}; invoke(t277748, NM(17), SITE(184889), t277749, uint32_t(1)); }); }) : glue({TX(14801), get(G.SAY6_5623, NM(233), SITE(184890)), TX(14802), ({ const Value t277750[] = {Value((-1.0))}; call(G.arrow_5626, undefined, t277750, uint32_t(1)); }), TX(14803), ({ const Value t277751[] = {Value(1.0)}; call(G.arrow_5626, undefined, t277751, uint32_t(1)); }), TX(14804), ({ const Value t277754 = ({ const Value t277752 = G.LANDS7_5618; ({ const Value t277753[] = {Value(function(w19946, "", 1, {o_114311}, 2))}; invoke(t277752, NM(16), SITE(184891), t277753, uint32_t(1)); }); }); ({ const Value t277755[] = {TX(2)}; invoke(t277754, NM(17), SITE(184892), t277755, uint32_t(1)); }); }), TX(14805), ({ const Value t277758 = ({ const Value t277756 = G.VIEWS2_5620; ({ const Value t277757[] = {Value(function(w19947, "", 1, {}, 2))}; invoke(t277756, NM(16), SITE(184893), t277757, uint32_t(1)); }); }); ({ const Value t277759[] = {TX(2)}; invoke(t277758, NM(17), SITE(184894), t277759, uint32_t(1)); }); }), TX(14806), ({ const Value t277762 = ({ const Value t277760 = G.DO2_5621; ({ const Value t277761[] = {Value(function(w19948, "", 1, {}, 2))}; invoke(t277760, NM(16), SITE(184895), t277761, uint32_t(1)); }); }); ({ const Value t277763[] = {TX(2)}; invoke(t277762, NM(17), SITE(184896), t277763, uint32_t(1)); }); }), TX(14807), (truthy(get(o_114311, NM(1398), SITE(184897))) ? TX(14808) : TX(14809)), TX(14810), ({ const Value t277766 = ({ const Value t277764 = G.REAL_5622; ({ const Value t277765[] = {Value(function(w19949, "", 2, {o_114311}, 2))}; invoke(t277764, NM(16), SITE(184898), t277765, uint32_t(1)); }); }); ({ const Value t277767[] = {TX(2)}; invoke(t277766, NM(17), SITE(184899), t277767, uint32_t(1)); }); }), TX(14811), ({ const Value t277768 = get(o_114311, NM(1962), SITE(184900)); truthy(t277768) ? t277768 : TX(2); }), TX(14812), last4_114313, (truthy(get(o_114311, NM(1398), SITE(184901))) ? TX(14813) : TX(2)), TX(2849)})); add(t277775, glue({TX(14814), ({ const Value t277773 = ({ const Value t277771 = ({ const Value t277769 = global(NM(122), SITE(184902)); ({ const Value t277770[] = {made(SHAPE(6), {get(self, NM(126), SITE(184903))})}; invoke(t277769, NM(123), SITE(184904), t277770, uint32_t(1)); }); }); ({ const Value t277772[] = {Value(function(w19950, "", 0, {}, 2))}; invoke(t277771, NM(16), SITE(184905), t277772, uint32_t(1)); }); }); ({ const Value t277774[] = {TX(2)}; invoke(t277773, NM(17), SITE(184906), t277774, uint32_t(1)); }); }), TX(14815)})); }); set(el2_114310, NM(108), t277776, SITE(184907)); t277776; });

(void)({ const Value t277780 = ({ Arr* t277777 = array(1); spread(t277777, ({ const Value t277778 = el2_114310; ({ const Value t277779[] = {TX(14816)}; invoke(t277778, NM(2590), SITE(184908), t277779, uint32_t(1)); }); })); Value{t277777}; }); set(self, NM(4294), t277780, SITE(184909)); t277780; });
(void)({ const Value t277784 = ({ Arr* t277781 = array(1); spread(t277781, ({ const Value t277782 = el2_114310; ({ const Value t277783[] = {TX(14817)}; invoke(t277782, NM(2590), SITE(184910), t277783, uint32_t(1)); }); })); Value{t277781}; }); set(self, NM(1056), t277784, SITE(184911)); t277784; });
(void)({ const Value t277785 = f19951(TX(14818), el2_114310); set(self, NM(186), t277785, SITE(184912)); t277785; });
(void)({ const Value t277790 = ({ Value t277787; t277787 = ({ const Value t277788 = get(self, NM(186), SITE(184913)); if (t277788.none()) goto L277786; ({ const Value t277789[] = {TX(20), made(SHAPE(2777), {Value(true)})}; invoke(t277788, NM(43), SITE(184914), t277789, uint32_t(2)); }); }); L277786: t277787; }); set(self, NM(1401), t277790, SITE(184915)); t277790; });
(void)({ const Value t277791 = f19951(TX(14819), el2_114310); set(self, NM(1182), t277791, SITE(184916)); t277791; });
(void)({ const bool t277792 = false; set(el2_114310, NM(1167), Value(t277792), SITE(184917)); t277792; });
(void)({ Value t277794 = f19951(TX(14820), el2_114310); ({ const Value t277793 = Value(function(w19952, "", 0, {self}, 2)); set(t277794, NM(3893), t277793, SITE(184918)); t277793; }); });
(void)({ Value t277796 = f19951(TX(14821), el2_114310); ({ const Value t277795 = Value(function(w19953, "", 0, {self}, 2)); set(t277796, NM(3893), t277795, SITE(184919)); t277795; }); });
if (!truthy(N8_114312)) {
(void)({ Value t277798 = f19951(TX(14822), el2_114310); ({ const Value t277797 = Value(function(w19954, "", 0, {self}, 2)); set(t277798, NM(3893), t277797, SITE(184920)); t277797; }); });
}
for (Walk t277799(({ const Value t277800 = el2_114310; ({ const Value t277801[] = {TX(14823)}; invoke(t277800, NM(2590), SITE(184921), t277801, uint32_t(1)); }); })); t277799.next();) { Value b_114333 = t277799.now();
(void)({ const Value t277802 = Value(function(w19955, "", 0, {b_114333, self}, 2)); set(b_114333, NM(3893), t277802, SITE(184922)); t277802; });
}
for (Walk t277803(({ const Value t277804 = el2_114310; ({ const Value t277805[] = {TX(14824)}; invoke(t277804, NM(2590), SITE(184923), t277805, uint32_t(1)); }); })); t277803.next();) { Value b_114334 = t277803.now();
(void)({ const Value t277806 = Value(function(w19956, "", 0, {b_114334, self}, 2)); set(b_114334, NM(3893), t277806, SITE(184924)); t277806; });
}
Box* f3_114315 = box(null);
Value down5_114316 = Value(function(w19957, "down5", 1, {Value(reinterpret_cast<uint64_t>(f3_114315), 0), self}, 2)); Value move3_114317 = Value(function(w19958, "move3", 1, {Value(reinterpret_cast<uint64_t>(f3_114315), 0), el2_114310, self}, 2));
Value up6_114318 = Value(function(w19959, "up6", 1, {Value(reinterpret_cast<uint64_t>(f3_114315), 0), self}, 2));
(void)({ const Value t277807 = listed({listed({TX(5109), down5_114316}), listed({TX(5110), move3_114317}), listed({TX(5111), up6_114318}), listed({TX(5112), up6_114318})}); set(self, NM(1217), t277807, SITE(184925)); t277807; });
for (Walk t277808(get(self, NM(1217), SITE(184926))); t277808.next();) { const Value t277809 = listOf(t277808.now()); Value k_114347 = element(t277809, 0.0); Value g_114348 = element(t277809, 1.0);
(void)({ const Value t277810 = el2_114310; ({ const Value t277811[] = {k_114347, g_114348}; invoke(t277810, NM(2572), SITE(184927), t277811, uint32_t(2)); }); });
}
(void)({ const Value t277812 = Value(function(w19961, "", 1, {self}, 2)); set(self, NM(1159), t277812, SITE(184928)); t277812; });
(void)({ const Value t277813 = el2_114310; ({ const Value t277814[] = {TX(4714), get(self, NM(1159), SITE(184929)), Value(true)}; invoke(t277813, NM(2572), SITE(184930), t277814, uint32_t(3)); }); });
for (Walk t277815((truthy(N8_114312) ? ({ const Value t277818 = ({ const Value t277816 = N8_114312; ({ const Value t277817[] = {Value(function(w19962, "", 1, {}, 2))}; invoke(t277816, NM(70), SITE(184931), t277817, uint32_t(1)); }); }); ({ const Value t277819[] = {Value(function(w19963, "", 1, {}, 2))}; invoke(t277818, NM(16), SITE(184932), t277819, uint32_t(1)); }); }) : ({ Arr* t277820 = array(4); t277820->push(TX(2744)); spread(t277820, G.LANDS7_5618); spread(t277820, ({ const Value t277821 = G.VIEWS2_5620; ({ const Value t277822[] = {Value(function(w19964, "", 1, {}, 2))}; invoke(t277821, NM(16), SITE(184933), t277822, uint32_t(1)); }); })); spread(t277820, ({ const Value t277823 = G.DO2_5621; ({ const Value t277824[] = {Value(function(w19965, "", 1, {}, 2))}; invoke(t277823, NM(16), SITE(184934), t277824, uint32_t(1)); }); })); Value{t277820}; }))); t277815.next();) { Value n3_114354 = t277815.now();
(void)({ const Value t277825 = self; ({ const Value t277826[] = {n3_114354}; invoke(t277825, NM(1329), SITE(184935), t277826, uint32_t(1)); }); });
}
(void)({ const Value t277827 = self; invoke(t277827, NM(1002), SITE(184936), nullptr, uint32_t(0)); });
loop2_114319->v = Value(function(w19966, "loop2", 1, {Value(reinterpret_cast<uint64_t>(loop2_114319), 0), self}, 2));
(void)({ const Value t277828[] = {loop2_114319->v}; call(global(NM(2648), SITE(184937)), undefined, t277828, uint32_t(1)); });
return self;
}
// close 169645
Value w19974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t277923 = c[0]; if (t277923.undef()) t277923 = null; Value level2_114367 = t277923; 
if (truthy(get(self, NM(159), SITE(185068)))) {
return undefined;
}
(void)({ const bool t277924 = true; set(self, NM(159), Value(t277924), SITE(185069)); t277924; });
for (Walk t277925(get(self, NM(1217), SITE(185070))); t277925.next();) { const Value t277926 = listOf(t277925.now()); Value k_114368 = element(t277926, 0.0); Value g_114369 = element(t277926, 1.0);
(void)({ const Value t277927 = get(self, NM(547), SITE(185071)); ({ const Value t277928[] = {k_114368, g_114369}; invoke(t277927, NM(4287), SITE(185072), t277928, uint32_t(2)); }); });
}
(void)({ const Value t277929 = get(self, NM(547), SITE(185073)); ({ const Value t277930[] = {TX(4714), get(self, NM(1159), SITE(185074)), Value(true)}; invoke(t277929, NM(4287), SITE(185075), t277930, uint32_t(3)); }); });
(void)({ const bool t277931 = true; set(get(self, NM(547), SITE(185076)), NM(1167), Value(t277931), SITE(185077)); t277931; });
(void)({ const Value t277932 = TX(2); set(get(self, NM(547), SITE(185078)), NM(108), t277932, SITE(185079)); t277932; });
(void)({ const Value t277933 = Value(object()); set(self, NM(4292), t277933, SITE(185080)); t277933; });
(void)({ const Value t277934 = Value(array()); set(self, NM(3394), t277934, SITE(185081)); t277934; });
(void)({ Value t277936; t277936 = ({ const Value t277937 = get(self, NM(171), SITE(185082)); const Value t277938 = get(t277937, NM(862), SITE(185083)); if (t277938.none()) goto L277935; ({ const Value t277939[] = {level2_114367}; call(t277938, t277937, t277939, uint32_t(1)); }); }); L277935: t277936; });
return undefined;
}
// ok2 170072
Value f20002(Value c2_114559, Value m3_114556) { 
return ({ const Value t278428 = c2_114559; !truthy(t278428) ? t278428 : Value((!truthy(({ const Value t278422 = c2_114559; ({ const Value t278423[] = {TX(979)}; invoke(t278422, NM(202), SITE(185521), t278423, uint32_t(1)); }); })) || !truthy(({ const Value t278426 = ({ const Value t278424 = global(NM(50), SITE(185522)); ({ const Value t278425[] = {m3_114556}; invoke(t278424, NM(112), SITE(185523), t278425, uint32_t(1)); }); }); ({ const Value t278427[] = {Value(function(w20003, "", 1, {m3_114556, c2_114559}, 2))}; invoke(t278426, NM(73), SITE(185524), t278427, uint32_t(1)); }); })))); });
}
Value w20002(const Call& c) { (void)c; const Value m3_114556 = c.fn->held_()[0]; return Value(f20002(c[0], m3_114556)); }
// layout3 170082
Value w20006(const Call& c) { Globals& G = *now_; (void)c;     Value t278437 = c[0]; if (t278437.undef()) t278437 = Value(0.0); Value steer3_114563 = t278437; Value t278438 = c[1]; if (t278438.undef()) t278438 = Value(1.0); Value feet4_114564 = t278438; 
Value m3_114565 = element(G.STEERS_5638, steer3_114563); Value x_114566 = (equal(steer3_114563, Value(2.0)) ? TX(14908) : TX(14909));
return (equal(feet4_114564, Value(2.0)) ? ({ Obj* t278439 = object(10); copyInto(t278439, m3_114565); t278439->put(NM(2152), TX(14910)); t278439->put(NM(392), TX(14911)); t278439->put(NM(1520), TX(14912)); t278439->put(NM(2051), TX(11818)); t278439->put(NM(98), add(x_114566, TX(114))); t278439->put(NM(1763), add(x_114566, TX(2974))); t278439->put(NM(474), TX(5246)); t278439->put(NM(1028), TX(5242)); t278439->put(NM(1850), TX(5243)); Value{t278439}; }) : (equal(feet4_114564, Value(3.0)) ? ({ Obj* t278440 = object(9); copyInto(t278440, m3_114565); t278440->put(NM(2027), TX(5246)); t278440->put(NM(392), TX(14911)); t278440->put(NM(2152), TX(14910)); t278440->put(NM(1520), TX(14913)); t278440->put(NM(474), TX(11818)); t278440->put(NM(98), TX(14914)); t278440->put(NM(1028), TX(5242)); t278440->put(NM(1850), TX(5243)); Value{t278440}; }) : m3_114565));
}
// blank3 170950
Value w20079(const Call& c) { (void)c;     Value o_114872 = c[0]; Value t279477 = c[1]; if (t279477.undef()) t279477 = Value(0.0); Value s2_114873 = t279477; Value t279478 = c[2]; if (t279478.undef()) t279478 = Value(0.0); Value y_114874 = t279478; Value t279479 = c[3]; if (t279479.undef()) t279479 = Value(0.0); Value v_114875 = t279479; 
(void)({ const Value t279480 = made(SHAPE(2788), {s2_114873, y_114874, v_114875, Value(0.0), Value(0.0), Value(99.0)}); set(o_114872, NM(127), t279480, SITE(186490)); t279480; });
(void)({ const double t279483 = ({ const double t279482 = ({ const double t279481 = 0.0; set(o_114872, NM(2099), Value(t279481), SITE(186491)); t279481; }); set(o_114872, NM(2101), Value(t279482), SITE(186492)); t279482; }); set(o_114872, NM(2100), Value(t279483), SITE(186493)); t279483; });
(void)({ const Value t279484 = v_114875; set(o_114872, NM(2098), t279484, SITE(186494)); t279484; });
(void)({ const bool t279485 = false; set(o_114872, NM(833), Value(t279485), SITE(186495)); t279485; });
return undefined;
}
// seasonOf 171633
Value w20132(const Call& c) { Globals& G = *now_; (void)c;     Value week2_115099 = c[0]; 
Value d_115100 = ({ const Value t280305[] = {week2_115099}; call(G.yearDay_5698, undefined, t280305, uint32_t(1)); });
return (less(d_115100, Value(316.0), 3) ? TX(4372) : (less(d_115100, Value(152.0), 0) ? TX(4373) : (less(d_115100, Value(244.0), 0) ? TX(4374) : TX(4370))));
}
// told3 172201
Value w20144(const Call& c) { (void)c;     Value x_115116 = c[0]; 
return Value(equal(get(get(x_115116, NM(473), SITE(187552)), NM(2223), SITE(187553)), TX(3232)));
}
// then 172398
Value w20203(const Call& c) { (void)c;     Value x_115168 = c[0]; Value k_115169 = c[1]; 
return (equal(k_115169, TX(14015)) ? listed({listed({TX(15136), TX(15154), TX(15155)}), listed({TX(15136), TX(15156), TX(15139)})}) : listed({listed({TX(248), TX(1075)}), listed({TX(15140), TX(15157), TX(15158)}), listed({TX(248), TX(15146)}), listed({TX(15136), TX(15159), TX(15160)}), listed({TX(2), TX(15161)})}));
}
// useNames 173692
Value w20457(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115445 = c[0]; 
(void)(G.given_5774 = f3_115445);
return undefined;
}
// score 174040
Value w20543(const Call& c) { (void)c;     Value s2_115610 = c[0]; Value cls_115611 = c[1]; Value id_115612 = c[2]; Value p_115613 = c[3]; 
Value o_115614 = ({ const Value t280870 = element(get(s2_115610, NM(2289), SITE(188162)), cls_115611); const Value t280871 = id_115612; Value t280869 = element(t280870, t280871); if (!truthy(t280869)) { t280869 = Value(array()); put(t280870, t280871, t280869); } t280869; });
(void)({ const Value t280872 = p_115613; put(o_115614, Value((std::ceil((num(get(s2_115610, NM(2136), SITE(188163))) / 2.0)) - 1.0)), t280872); t280872; });
return undefined;
}
// fit2 174519
Value w20619(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115731 = c[0]; Value c2_115732 = c[1]; 
return ({ const Value t281111 = ({ const Value t281110 = ({ const Value t281109[] = {s2_115731, c2_115732}; call(G.ready6_5868, undefined, t281109, uint32_t(2)); }); !truthy(t281110) ? t281110 : Value(!truthy(get(c2_115732, NM(2161), SITE(188336)))); }); !truthy(t281111) ? t281111 : Value(!truthy(get(c2_115732, NM(2337), SITE(188337)))); });
}
// ok 174534
Value w20655(const Call& c) { (void)c;      
return Value(true);
}
// title 174538
Value w20672(const Call& c) { (void)c;      
return TX(16011);
}
// function 174693
Value w20713(const Call& c) { (void)c;     Value x_115809 = c[0]; 
return get(x_115809, NM(116), SITE(188466));
}
// function 176727
Value w20944(const Call& c) { Globals& G = *now_; (void)c;     Value c3_116375 = c[0]; 
return ({ const Value t283422[] = {c3_116375}; call(G.winterCar_5995, undefined, t283422, uint32_t(1)); });
}
// function 176733
Value w20947(const Call& c) { (void)c;   const Value s2_116377 = c.fn->held_()[0];  Value k2_116390 = c[0]; 
return element(get(s2_116377, NM(38), SITE(190604)), k2_116390);
}
// function 176804
Value w21000(const Call& c) { (void)c;     Value h4_116477 = c[0]; 
return get(h4_116477, NM(502), SITE(190907));
}
// ctx 176875
Value w21040(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116542 = c[0]; 
return ({ const Value t284121 = G.TALE_6025; ({ const Value t284122[] = {s2_116542}; invoke(t284121, NM(2220), SITE(191070), t284122, uint32_t(1)); }); });
}
// n 176875
Value w21042(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116544 = c[0]; 
return ({ const Value t284125 = G.TALE_6025; ({ const Value t284126[] = {s2_116544}; invoke(t284125, NM(126), SITE(191072), t284126, uint32_t(1)); }); });
}
// function 177860
Value w21148(const Call& c) { (void)c;   const Value c2_116794 = c.fn->held_()[0];  Value p_116795 = c[0]; 
(void)({ const Value t284875 = p_116795; ({ const Value t284876[] = {Value(0.041), Value(0.0), Value(function(w21149, "", 1, {}, 2))}; invoke(t284875, NM(638), SITE(192046), t284876, uint32_t(3)); }); });
{ double n3_116797 = 0.0;
for (; (n3_116797 < 3.0); (n3_116797 = (n3_116797 + 1.0))) {
{
Value f3_116798 = ({ Value t284878 = get(c2_116794, NM(174), SITE(192047)); f379(t284878, 0.32, n3_116797, Value(3.0), undefined); });
(void)({ const Value t284879 = p_116795; ({ const Value t284880[] = {Value((0.041 + (0.025 * std::sin(({ double t284882 = ({ double t284881 = (num(get(c2_116794, NM(174), SITE(192048))) * 1.6); (t284881 + (n3_116797 * 2.0)); }); (t284882 + (num(f3_116798) * 3.0)); }))))), Value((0.11 + (num(f3_116798) * 0.34))), Value((0.025 + (num(f3_116798) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_116798) * M_PI))))}; invoke(t284879, NM(470), SITE(192049), t284880, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 178373
Value w21219(const Call& c) { (void)c;     Value c2_117009 = c[0]; 
if (truthy(({ Value t285438; t285438 = ({ const Value t285439 = get(get(c2_117009, NM(103), SITE(192617)), NM(1577), SITE(192618)); if (t285439.none()) goto L285437; ({ const Value t285440[] = {TX(1246)}; invoke(t285439, NM(443), SITE(192619), t285440, uint32_t(1)); }); }); L285437: t285438; }))) {
return undefined;
}
Value st6_117010 = get(c2_117009, NM(1621), SITE(192620)); Value a2_117011 = get(st6_117010, NM(732), SITE(192621)); Value t_117012 = get(st6_117010, NM(507), SITE(192622));
(void)({ const double t285441 = (0.1 + (0.06 * std::sin((num(get(c2_117009, NM(174), SITE(192623))) * 0.5)))); set(st6_117010, NM(732), Value(t285441), SITE(192624)); t285441; });
(void)({ const Value t285442 = get(c2_117009, NM(174), SITE(192625)); set(st6_117010, NM(507), t285442, SITE(192626)); t285442; });
(void)({ const double t285443 = (num(get(c2_117009, NM(174), SITE(192627))) * 3.0); set(st6_117010, NM(1799), Value(t285443), SITE(192628)); t285443; });
(void)({ const double t285445 = ({ double t285444 = (9.25 * num(get(c2_117009, NM(174), SITE(192629)))); (t285444 - (2.7 * std::cos((num(get(c2_117009, NM(174), SITE(192630))) * 0.5)))); }); set(st6_117010, NM(4180), Value(t285445), SITE(192631)); t285445; });
(void)({ const double t285447 = ({ double t285446 = (1.35 * num(get(c2_117009, NM(174), SITE(192632)))); (t285446 - (1.62 * std::cos((num(get(c2_117009, NM(174), SITE(192633))) * 0.5)))); }); set(st6_117010, NM(1144), Value(t285447), SITE(192634)); t285447; });
(void)({ const Value t285448 = st6_117010; ({ const Value t285449[] = {get(c2_117009, NM(7), SITE(192635))}; invoke(t285448, NM(4188), SITE(192636), t285449, uint32_t(1)); }); });
(void)({ const Value t285450 = a2_117011; set(st6_117010, NM(732), t285450, SITE(192637)); t285450; });
(void)({ const Value t285451 = t_117012; set(st6_117010, NM(507), t285451, SITE(192638)); t285451; });
return undefined;
}
// function 178551
Value w21281(const Call& c) { (void)c;   const Value x_117080 = c.fn->held_()[0]; const Value d_117081 = c.fn->held_()[1];  Value p_117082 = c[0]; 
return ({ const Value t285554 = p_117082; ({ const Value t285555[] = {Value((num(x_117080) - (num(d_117081) * 0.78))), Value(0.0), Value(function(w21282, "", 1, {}, 2)), Value(0.0), d_117081, Value(1.0)}; invoke(t285554, NM(638), SITE(192726), t285555, uint32_t(6)); }); });
}
// light4 179819
Value w21492(const Call& c) { Globals& G = *now_; (void)c;     Value s2_117525 = c[0]; Value t286715 = c[1]; if (t286715.undef()) t286715 = Value(0.0); Value lamps4_117526 = t286715; 
Value d_117527 = ({ const Value t286716[] = {({ const Value t286717 = get(s2_117525, NM(633), SITE(193527)); !t286717.none() ? t286717 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t286716, uint32_t(1)); }); Value dusk5_117528 = ({ const Value t286718[] = {Value((1.0 - (std::fabs((num(d_117527) - 0.45)) * 2.6)))}; call(G.clamp50_6169, undefined, t286718, uint32_t(1)); }); double grey2_117529 = (truthy(get(s2_117525, NM(729), SITE(193528))) ? 0.7 : 0.0);
return made(SHAPE(2957), {d_117527, dusk5_117528, Value(function(w21493, "dim", 1, {lamps4_117526, d_117527, dusk5_117528}, 2)), ({ const Value t286719[] = {({ const Value t286720[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_117527}; call(G.mixc17_6177, undefined, t286720, uint32_t(3)); }), ({ const Value t286721 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t286722[] = {Value(function(w21495, "", 1, {d_117527}, 2))}; invoke(t286721, NM(16), SITE(193529), t286722, uint32_t(1)); }); }), Value(grey2_117529)}; call(G.mixc17_6177, undefined, t286719, uint32_t(3)); }), ({ const Value t286723[] = {({ const Value t286724[] = {({ const Value t286725[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_117527}; call(G.mixc17_6177, undefined, t286725, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk5_117528) * (1.0 - grey2_117529)))}; call(G.mixc17_6177, undefined, t286724, uint32_t(3)); }), ({ const Value t286726 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t286727[] = {Value(function(w21496, "", 1, {d_117527}, 2))}; invoke(t286726, NM(16), SITE(193530), t286727, uint32_t(1)); }); }), Value(grey2_117529)}; call(G.mixc17_6177, undefined, t286723, uint32_t(3)); })});
}
// function 180887
Value w21572(const Call& c) { (void)c;   const Value f3_117752 = c.fn->held_()[0];  Value c2_117753 = c[0]; 
if (truthy(get(get(c2_117753, NM(892), SITE(194018)), NM(143), SITE(194019)))) {
(void)({ const Value t287412[] = {c2_117753}; call(f3_117752, undefined, t287412, uint32_t(1)); });
}
return undefined;
}
// function 180929
Value w21583(const Call& c) { (void)c;     Value c2_117781 = c[0]; 
return ({ const Value t287474 = c2_117781; ({ const Value t287475[] = {TX(4494), Value(function(w21584, "", 1, {c2_117781}, 2))}; invoke(t287474, NM(2445), SITE(194074), t287475, uint32_t(2)); }); });
}
// at 181230
Value w21649(const Call& c) { (void)c;   const Value h4_117941 = c.fn->held_()[0]; const Value g_117940 = c.fn->held_()[1];  Value t_117943 = c[0]; 
return made(SHAPE(2953), {({ const Value t287975 = h4_117941; ({ const Value t287976[] = {t_117943}; invoke(t287975, NM(81), SITE(194465), t287976, uint32_t(1)); }); }), listed({({ const Value t287977 = g_117940; ({ const Value t287978[] = {t_117943}; invoke(t287977, NM(81), SITE(194466), t287978, uint32_t(1)); }); })})});
}
// extras 181267
Value w21671(const Call& c) { (void)c;      
return undefined;
}
// plan 181543
Value w21694(const Call& c) { (void)c;     Value i_118038 = c[0]; Value wide4_118039 = c[1]; Value G23_118040 = c[2]; Value q2_118041 = c[3]; 
Value c2_118042 = get(G23_118040, NM(186), SITE(194637));
return made(SHAPE(2972), {Value(array()), Value(object()), Value((num(c2_118042) - 1.6)), add(c2_118042, Value(1.6)), c2_118042, add(c2_118042, Value(1.2)), Value((num(c2_118042) - 1.6))});
}
// screen4 181775
Value w21731(const Call& c) { Globals& G = *now_; (void)c;     Value G23_118181 = c[0]; 
return ({ const Value t288658 = G.screens_6259; const Value t288659 = get(G23_118181, NM(532), SITE(194854)); Value t288657 = element(t288658, t288659); if (!truthy(t288657)) { t288657 = ({ const Value t288660 = Value(function(w21732, "", 0, {G23_118181}, 2)); call(t288660, undefined, nullptr, uint32_t(0)); }); put(t288658, t288659, t288657); } t288657; });
}
// function 181897
Value w21770(const Call& c) { (void)c;     Value p3_118248 = c[0]; 
return f6353(p3_118248, made(SHAPE(2977), {Value(0.0)}));
}
// function 183373
Value w21862(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118495 = c.fn->held_()[0]; const bool sit2_118499 = truthy(c.fn->held_()[1]); const Value u_118497 = c.fn->held_()[2];  Value p2_118501 = c[0]; 
(void)({ const Value t289203 = p2_118501; ({ const Value t289204[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t289203, NM(239), SITE(195219), t289204, uint32_t(3)); }); });
(void)({ const Value t289205[] = {p2_118501, made(SHAPE(2992), {t_118495, (sit2_118499 ? TX(1324) : TX(638)), Value(((less(u_118497, Value(0.0), 1) && less(u_118497, Value(1.0), 0)) ? (num(t_118495) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_118495), 3.0) < 1.5))})}; call(G.dog_2479, undefined, t289205, uint32_t(2)); });
return undefined;
}
// enter 184426
Value w22042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118991 = c[0]; 
Value key7_118992 = ({ const Value t290628 = listed({get(q2_118991, NM(647), SITE(196460)), get(q2_118991, NM(80), SITE(196461)), get(q2_118991, NM(532), SITE(196462)), get(q2_118991, NM(1232), SITE(196463)), get(q2_118991, NM(1463), SITE(196464))}); invoke(t290628, NM(17), SITE(196465), nullptr, uint32_t(0)); });
if (equal(key7_118992, get(self, NM(221), SITE(196466)))) {
{
(void)({ const Value t290630 = ({ Obj* t290629 = object(2); copyInto(t290629, get(self, NM(779), SITE(196467))); copyInto(t290629, q2_118991); Value{t290629}; }); set(self, NM(779), t290630, SITE(196468)); t290630; });
return undefined;
}
}
Value same_118993 = ({ const Value t290632 = get(self, NM(221), SITE(196469)); !truthy(t290632) ? t290632 : Value(({ Value t290631 = get(self, NM(647), SITE(196470)); equal(t290631, get(q2_118991, NM(647), SITE(196471))); })); });
(void)({ const Value t290633 = key7_118992; set(self, NM(221), t290633, SITE(196472)); t290633; });
(void)({ const Value t290634 = q2_118991; set(self, NM(779), t290634, SITE(196473)); t290634; });
(void)({ const Value t290635 = get(q2_118991, NM(647), SITE(196474)); set(self, NM(647), t290635, SITE(196475)); t290635; });
Value d_118994 = ({ const Value t290640 = ({ Value t290637; t290637 = ({ const Value t290638 = get(self, NM(2428), SITE(196476)); const Value t290639 = get(t290638, NM(219), SITE(196477)); if (t290639.none()) goto L290636; call(t290639, t290638, nullptr, uint32_t(0)); }); L290636: t290637; }); truthy(t290640) ? t290640 : construct(global(NM(745), SITE(196478)), nullptr, uint32_t(0)); });
(void)({ const Value t290641 = get(self, NM(1146), SITE(196479)); ({ const Value t290642[] = {get(q2_118991, NM(532), SITE(196480)), ({ const Value t290643 = get(q2_118991, NM(1232), SITE(196481)); truthy(t290643) ? t290643 : Value(0.0); }), get(q2_118991, NM(3763), SITE(196482))}; invoke(t290641, NM(76), SITE(196483), t290642, uint32_t(3)); }); });
(void)({ Value t290645 = get(self, NM(1717), SITE(196484)); ({ const Value t290644 = ({ 0.0; undefined; }); set(t290645, NM(532), t290644, SITE(196485)); t290644; }); });
(void)({ const Value t290646 = get(get(self, NM(1146), SITE(196486)), NM(127), SITE(196487)); set(self, NM(678), t290646, SITE(196488)); t290646; });
(void)({ const Value t290647 = (truthy(same_118993) ? get(self, NM(174), SITE(196489)) : Value(0.0)); set(self, NM(174), t290647, SITE(196490)); t290647; });
(void)({ const Value t290648 = Value(object()); set(self, NM(1447), t290648, SITE(196491)); t290648; });
(void)({ const Value t290649 = null; set(self, NM(256), t290649, SITE(196492)); t290649; });
(void)({ const Value t290650 = null; set(self, NM(428), t290650, SITE(196493)); t290650; });
(void)({ const double t290651 = 1.0; set(get(self, NM(1464), SITE(196494)), NM(522), Value(t290651), SITE(196495)); t290651; });
(void)({ const Value t290652 = Value(object()); set(self, NM(4292), t290652, SITE(196496)); t290652; });
(void)({ const Value t290655 = ({ const Value t290654 = ({ const Value t290653 = null; set(self, NM(2253), t290653, SITE(196497)); t290653; }); set(self, NM(2356), t290654, SITE(196498)); t290654; }); set(self, NM(563), t290655, SITE(196499)); t290655; });
if (!truthy(same_118993)) {
{
(void)({ const double t290658 = ({ const double t290657 = ({ const double t290656 = 0.0; set(self, NM(1102), Value(t290656), SITE(196500)); t290656; }); set(self, NM(4440), Value(t290657), SITE(196501)); t290657; }); set(self, NM(4013), Value(t290658), SITE(196502)); t290658; });
(void)({ const Value t290659 = ({ 0.0; undefined; }); set(self, NM(2268), t290659, SITE(196503)); t290659; });
}
}
(void)({ const Value t290660 = f6658(get(self, NM(647), SITE(196504)), q2_118991); set(self, NM(337), t290660, SITE(196505)); t290660; });
(void)({ const Value t290667 = ({ Value t290665 = get(self, NM(2855), SITE(196506)); Value t290666 = get(self, NM(647), SITE(196507)); f6659(t290665, t290666, ({ Obj* t290661 = object(4); copyInto(t290661, q2_118991); t290661->put(NM(678), get(self, NM(678), SITE(196508))); t290661->put(NM(2458), d_118994); t290661->put(NM(633), ({ Value t290664 = ({ const Value t290662 = d_118994; invoke(t290662, NM(1389), SITE(196509), nullptr, uint32_t(0)); }); add(t290664, Value((num(({ const Value t290663 = d_118994; invoke(t290663, NM(1390), SITE(196510), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t290661}; })); }); set(self, NM(296), t290667, SITE(196511)); t290667; });
if (equal(get(self, NM(647), SITE(196512)), TX(3161))) {
(void)({ const Value t290668 = get(self, NM(337), SITE(196513)); const Value t290670 = get(t290668, NM(1983), SITE(196514)); const Value t290671 = add(t290670, ({ const Value t290672 = get(get(self, NM(2855), SITE(196515)), NM(4441), SITE(196516)); truthy(t290672) ? t290672 : Value(0.0); })); set(t290668, NM(1983), t290671, SITE(196517)); t290671; });
}
(void)({ const Value t290673 = self; invoke(t290673, NM(35), SITE(196518), nullptr, uint32_t(0)); });
(void)({ const Value t290674 = null; set(self, NM(142), t290674, SITE(196519)); t290674; });
(void)({ const Value t290677 = ((equal(get(self, NM(2584), SITE(196523)), Value(2.0)) || equal(get(self, NM(2584), SITE(196524)), Value(1.0))) ? ({ const Value t290675 = get(get(self, NM(296), SITE(196520)), NM(2496), SITE(196521)); ({ const Value t290676[] = {Value(function(w22043, "", 2, {}, 2))}; invoke(t290675, NM(16), SITE(196522), t290676, uint32_t(1)); }); }) : Value(array())); set(self, NM(3394), t290677, SITE(196525)); t290677; });
if (truthy(({ const Value t290678 = get(get(self, NM(296), SITE(196526)), NM(2275), SITE(196527)); !truthy(t290678) ? t290678 : get(self, NM(2584), SITE(196528)); }))) {
(void)({ const Value t290679 = self; ({ const Value t290680[] = {({ const Value t290681[] = {get(self, NM(647), SITE(196529))}; call(G.VOICE3_6374, undefined, t290681, uint32_t(1)); }), get(get(self, NM(296), SITE(196530)), NM(2275), SITE(196531)), Value(1.2)}; invoke(t290679, NM(4408), SITE(196532), t290680, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(296), SITE(196533)), NM(1563), SITE(196534)))) {
(void)({ Value t290685 = ({ const Value t290683 = get(self, NM(2855), SITE(196537)); Value t290682 = get(t290683, NM(4364), SITE(196535)); if (!truthy(t290682)) { t290682 = Value(object()); set(t290683, NM(4364), t290682, SITE(196536)); } t290682; }); ({ const double t290684 = 1.0; put(t290685, get(get(self, NM(296), SITE(196538)), NM(1563), SITE(196539)), Value(t290684)); t290684; }); });
}
return undefined;
}
// function 184598
Value w22064(const Call& c) { (void)c;   const Value q2_119050 = c.fn->held_()[0]; const Value now5_119047 = c.fn->held_()[1];   
return Value(({ Value t290992 = element(q2_119050, 4.0); (num(t290992) - num(call(now5_119047, undefined, nullptr, uint32_t(0)))); }));
}
// function 185121
Value w22174(const Call& c) { (void)c;   const Value id_119352 = c.fn->held_()[0];  Value q2_119363 = c[0]; 
return Value(({ Value t292038 = get(q2_119363, NM(80), SITE(197896)); equal(t292038, Value(num(id_119352))); }));
}
// frame 185912
Value w22300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119668 = c[0]; 
if (truthy(({ const Value t292818 = ({ const bool t292813 = !truthy(get(self, NM(220), SITE(198543))); t292813 ? Value(t292813) : get(global(NM(5), SITE(198544)), NM(1167), SITE(198545)); }); truthy(t292818) ? t292818 : ({ Value t292815; t292815 = ({ const Value t292816 = get(self, NM(3876), SITE(198546)); const Value t292817 = get(t292816, NM(3171), SITE(198547)); if (t292817.none()) goto L292814; call(t292817, t292816, nullptr, uint32_t(0)); }); L292814: t292815; }); }))) {
return undefined;
}
Value w_119669 = ({ const Value t292820 = add(({ const Value t292819 = get(self, NM(859), SITE(198548)); truthy(t292819) ? t292819 : Value(0.0); }), dt_119668); set(self, NM(859), t292820, SITE(198549)); t292820; });
if (less(w_119669, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t292821 = 0.0; set(self, NM(859), Value(t292821), SITE(198550)); t292821; });
(void)({ const Value t292822 = get(self, NM(744), SITE(198551)); ({ const Value t292823[] = {w_119669}; invoke(t292822, NM(655), SITE(198552), t292823, uint32_t(1)); }); });
if (truthy(({ const Value t292824 = get(self, NM(220), SITE(198553)); !truthy(t292824) ? t292824 : get(get(self, NM(744), SITE(198554)), NM(563), SITE(198555)); }))) {
(void)({ const Value t292825 = get(self, NM(744), SITE(198556)); invoke(t292825, NM(451), SITE(198557), nullptr, uint32_t(0)); });
}
return undefined;
}
// hen 185972
Value w22310(const Call& c) { Globals& G = *now_; (void)c;     Value p_119690 = c[0]; Value a2_119691 = c[1]; Value b_119692 = c[2]; Value o_119693 = c[3]; 
return ({ const Value t292851[] = {p_119690, a2_119691, b_119692, Value(function(w22311, "", 2, {o_119693}, 2))}; call(G.px2_6449, undefined, t292851, uint32_t(4)); });
}
// function 185974
Value w22315(const Call& c) { (void)c;   const Value r4_119705 = c.fn->held_()[0]; const Value col_119706 = c.fn->held_()[1]; const Value al_119707 = c.fn->held_()[2]; const Value n3_119708 = c.fn->held_()[3];  Value x_119709 = c[0]; Value k_119710 = c[1]; 
return f417(x_119709, Value(0.0), Value(0.0), (num(r4_119705) * num(k_119710)), col_119706, al_119707, n3_119708);
}
// lamps 186421
Value w22374(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120014 = c[0]; 
Value l_120015 = ({ const Value t293512 = G.lot3_6479; ({ const Value t293513[] = {c2_120014}; invoke(t293512, NM(1037), SITE(198892), t293513, uint32_t(1)); }); }); Value P15_120016 = ({ const Value t293514 = G.lot3_6479; ({ const Value t293515[] = {l_120015}; invoke(t293514, NM(1098), SITE(198893), t293515, uint32_t(1)); }); }); Value X_120017 = ({ const Value t293516 = G.lot3_6479; ({ const Value t293517[] = {l_120015}; invoke(t293516, NM(626), SITE(198894), t293517, uint32_t(1)); }); }); Value G23_120018 = ({ const Value t293518 = G.lot3_6479; ({ const Value t293519[] = {c2_120014}; invoke(t293518, NM(66), SITE(198895), t293519, uint32_t(1)); }); });
return ({ Arr* t293520 = array(2); spread(t293520, ({ const Value t293521 = P15_120016; ({ const Value t293522[] = {Value(function(w22375, "", 2, {c2_120014}, 2))}; invoke(t293521, NM(206), SITE(198896), t293522, uint32_t(1)); }); })); t293520->push(listed({X_120017, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G23_120018)))})); Value{t293520}; });
}
// function 187537
Value w22502(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_120585 = num(c.fn->held_()[0]); const double mouth2_120588 = num(c.fn->held_()[1]); const double rot_120586 = num(c.fn->held_()[2]);  Value p_120614 = c[0]; 
return ({ const Value t295244 = p_120614; ({ const Value t295245[] = {Value(0.0), Value(0.0), Value(function(w22503, "", 1, {Value(h4_120585), Value(mouth2_120588), self}, 2)), Value(rot_120586)}; invoke(t295244, NM(638), SITE(200337), t295245, uint32_t(4)); }); });
}
// function 187725
Value w22536(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t295398 = null; set(self, NM(456), t295398, SITE(200421)); t295398; });
(void)({ const bool t295399 = true; set(self, NM(1398), Value(t295399), SITE(200422)); t295399; });
return undefined;
}
// function 188047
Value w22586(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_120882 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_120883 = c[0]; 
return ({ const Value t295940 = self; ({ const Value t295941[] = {p6_120883, i_120882->v}; invoke(t295940, NM(1052), SITE(200854), t295941, uint32_t(2)); }); });
}
// draw 188399
Value w22625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(456), SITE(201122)))) {
(void)({ const Value t296380 = self; invoke(t296380, NM(4471), SITE(201123), nullptr, uint32_t(0)); });
}
const Value t296381 = self; needObject(t296381); Value x_121083 = get(t296381, NM(7), SITE(201124)); Value k_121084 = get(t296381, NM(152), SITE(201125)); Value P15_121085 = get(t296381, NM(892), SITE(201126)); Value t_121086 = get(t296381, NM(174), SITE(201127)); Value p_121087 = ({ const Value t296382[] = {x_121083, k_121084}; construct(G.Pen7_6543, t296382, uint32_t(2)); }); Value live3_121088 = get(self, NM(1141), SITE(201128)); Value arm3_121089 = (truthy(live3_121088) ? ({ const Value t296383 = self; invoke(t296383, NM(270), SITE(201129), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t296384 = true; set(p_121087, NM(285), Value(t296384), SITE(201130)); t296384; });
(void)({ const Value t296385 = x_121083; ({ const Value t296386[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t296385, NM(118), SITE(201131), t296386, uint32_t(6)); }); });
(void)({ const Value t296387 = TX(493); set(x_121083, NM(468), t296387, SITE(201132)); t296387; });
(void)({ const Value t296388 = self; ({ const Value t296389[] = {x_121083}; invoke(t296388, NM(1402), SITE(201133), t296389, uint32_t(1)); }); });
(void)({ const Value t296390 = x_121083; ({ const Value t296391[] = {get(self, NM(456), SITE(201134)), Value(0.0), Value(0.0)}; invoke(t296390, NM(47), SITE(201135), t296391, uint32_t(3)); }); });
(void)({ const Value t296392 = p_121087; ({ const Value t296393[] = {Value(0.0), get(self, NM(368), SITE(201136)), Value(function(w22626, "", 1, {P15_121085, live3_121088, t_121086, arm3_121089, self}, 2))}; invoke(t296392, NM(81), SITE(201137), t296393, uint32_t(3)); }); });
(void)({ const Value t296394 = TX(2070); set(x_121083, NM(468), t296394, SITE(201138)); t296394; });
(void)({ const Value t296395 = x_121083; ({ const Value t296396[] = {get(self, NM(189), SITE(201139)), Value(0.0), Value(0.0)}; invoke(t296395, NM(47), SITE(201140), t296396, uint32_t(3)); }); });
(void)({ const Value t296397 = TX(493); set(x_121083, NM(468), t296397, SITE(201141)); t296397; });
return undefined;
}
// back 188689
Value w22666(const Call& c) { Globals& G = *now_; (void)c;     Value p_121294 = c[0]; Value w_121295 = c[1]; Value h4_121296 = c[2]; 
(void)({ const Value t296810[] = {p_121294, w_121295, h4_121296, TX(17894), TX(17895)}; call(G.night10_6586, undefined, t296810, uint32_t(5)); });
{ double i_121297 = 0.0;
for (; (i_121297 < 16.0); (i_121297 = (i_121297 + 1.0))) {
(void)({ const Value t296812 = p_121294; ({ const Value t296813[] = {Value((i_121297 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t296814[] = {Value(1.0), Value(i_121297)}; call(G.hash_268, undefined, t296814, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t296815[] = {Value(2.0), Value(i_121297)}; call(G.hash_268, undefined, t296815, uint32_t(2)); }))))), TX(17896), Value(0.0)}; invoke(t296812, NM(171), SITE(201329), t296813, uint32_t(5)); }); });
} }
{ double i_121298 = 0.0;
for (; (i_121298 < 9.0); (i_121298 = (i_121298 + 1.0))) {
(void)({ const Value t296817 = p_121294; ({ const Value t296818[] = {Value(({ double t296820 = (0.6 + (i_121298 * 1.2)); (t296820 + (0.5 * num(({ const Value t296819[] = {Value(3.0), Value(i_121298)}; call(G.hash_268, undefined, t296819, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t296821[] = {Value(4.0), Value(i_121298)}; call(G.hash_268, undefined, t296821, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_121298, 3.0)) ? TX(4419) : TX(17897)), Value(0.0)}; invoke(t296817, NM(61), SITE(201330), t296818, uint32_t(6)); }); });
} }
(void)({ const Value t296822 = p_121294; ({ const Value t296823[] = {Value((-0.1)), Value(0.3), add(w_121295, Value(0.2)), Value(0.32), TX(17898), Value(0.0)}; invoke(t296822, NM(61), SITE(201331), t296823, uint32_t(6)); }); });
(void)({ const Value t296824[] = {p_121294, w_121295, TX(17899), Value(0.34)}; call(G.tarmac2_6588, undefined, t296824, uint32_t(4)); });
(void)({ const Value t296825 = p_121294; ({ const Value t296826[] = {Value((-0.1)), Value(0.3), add(w_121295, Value(0.2)), Value(0.025), TX(2716), Value(0.0)}; invoke(t296825, NM(61), SITE(201332), t296826, uint32_t(6)); }); });
{ double a2_121299 = 0.3;
for (; less(Value(a2_121299), w_121295, 0); (void)(a2_121299 = (a2_121299 + 1.35))) {
(void)({ const Value t296828 = p_121294; ({ const Value t296829[] = {Value(a2_121299), Value(0.34), Value(0.07), Value(0.44), TX(5024)}; invoke(t296828, NM(61), SITE(201333), t296829, uint32_t(5)); }); });
} }
(void)({ const Value t296830 = p_121294; ({ const Value t296831[] = {Value((-0.1)), Value(0.62), add(w_121295, Value(0.2)), Value(0.17), ({ const Value t296832 = p_121294; ({ const Value t296833[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(5024)}), listed({Value(0.5), TX(4613)}), listed({Value(1.0), TX(1832)})}; invoke(t296832, NM(127), SITE(201334), t296833, uint32_t(7)); }); })}; invoke(t296830, NM(61), SITE(201335), t296831, uint32_t(5)); }); });
(void)({ const Value t296834 = p_121294; ({ const Value t296835[] = {Value((-0.1)), Value(0.695), add(w_121295, Value(0.2)), Value(0.02), TX(1843), Value(0.0)}; invoke(t296834, NM(61), SITE(201336), t296835, uint32_t(6)); }); });
(void)({ const Value t296836 = p_121294; ({ const Value t296837[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4471)}; invoke(t296836, NM(61), SITE(201337), t296837, uint32_t(5)); }); });
(void)({ const Value t296838 = p_121294; ({ const Value t296839[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4471)}; invoke(t296838, NM(61), SITE(201338), t296839, uint32_t(5)); }); });
(void)({ const Value t296840 = p_121294; ({ const Value t296841[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(17850), G.INK21_6567, Value(0.04)}; invoke(t296840, NM(61), SITE(201339), t296841, uint32_t(7)); }); });
(void)({ const Value t296842 = p_121294; ({ const Value t296843[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4474), Value(0.03), Value(0.02)}; invoke(t296842, NM(61), SITE(201340), t296843, uint32_t(8)); }); });
(void)({ const Value t296844 = p_121294; ({ const Value t296845[] = {TX(17900), Value(0.8), Value(1.6), Value(0.3), TX(17901)}; invoke(t296844, NM(174), SITE(201341), t296845, uint32_t(5)); }); });
return undefined;
}
// tint 189522
Value w22802(const Call& c) { (void)c;     Value c2_121644 = c[0]; 
return c2_121644;
}
// function 189576
Value w22811(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121658 = c.fn->held_()[0];  Value p2_121667 = c[0]; 
(void)({ const Value t297927 = p2_121667; ({ const Value t297928[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1944), G.INK21_6567, Value(0.012)}; invoke(t297927, NM(61), SITE(201753), t297928, uint32_t(7)); }); });
(void)({ const Value t297929 = p2_121667; ({ const Value t297930[] = {Value((less(t_121658, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16975), Value(0.0)}; invoke(t297929, NM(61), SITE(201754), t297930, uint32_t(6)); }); });
for (Walk t297931(listed({Value((-0.055)), Value(0.055)})); t297931.next();) { Value a2_121668 = t297931.now();
(void)({ const Value t297932 = p2_121667; ({ const Value t297933[] = {a2_121668, Value(0.018), Value(0.018), TX(1916)}; invoke(t297932, NM(171), SITE(201755), t297933, uint32_t(4)); }); });
}
return undefined;
}
// live 189690
Value w22828(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121710 = c.fn->held_()[0];  Value p_121711 = c[0]; Value t_121712 = c[1]; 
Value u_121713 = ({ const Value t298063[] = {t_121712, Value(3.0), Value(3.7)}; call(G.st5_6524, undefined, t298063, uint32_t(3)); });
if (less(t_121712, Value(2.2), 0)) {
(void)({ const Value t298064[] = {p_121711, t_121712, TX(3052), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk4_6578, undefined, t298064, uint32_t(4)); });
} else {
{
if ((!equal(get(q2_121710, NM(2161), SITE(201804)), TX(770)) && !equal(get(q2_121710, NM(2161), SITE(201805)), TX(4700)))) {
(void)({ const Value t298065 = p_121711; ({ const Value t298066[] = {Value(1.9), Value(0.74), Value(function(w22829, "", 1, {}, 2))}; invoke(t298065, NM(638), SITE(201806), t298066, uint32_t(3)); }); });
}
(void)({ const Value t298067[] = {p_121711, Value(2.0), TX(3052), made(SHAPE(3118), {t_121712, made(SHAPE(1734), {listed({({ const Value t298068[] = {Value(0.08), Value(0.46), u_121713}; call(G.mix37_6569, undefined, t298068, uint32_t(3)); }), ({ const Value t298069[] = {Value((-0.46)), Value((-0.16)), u_121713}; call(G.mix37_6569, undefined, t298069, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_121713)))), Value(0.03)})})}; call(G.man2_6577, undefined, t298067, uint32_t(4)); });
}
}
(void)({ const Value t298070[] = {p_121711, Value(3.35), TX(3155), made(SHAPE(3101), {add(t_121712, Value(1.0)), Value((-1.0)), TX(1400)})}; call(G.man2_6577, undefined, t298070, uint32_t(4)); });
if (less(u_121713, Value(0.2), 1)) {
(void)({ const Value t298071 = p_121711; ({ const Value t298072[] = {add(Value((2.0 + 0.03)), ({ const Value t298073[] = {Value(0.08), Value(0.46), u_121713}; call(G.mix37_6569, undefined, t298073, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t298074[] = {Value((-0.46)), Value((-0.16)), u_121713}; call(G.mix37_6569, undefined, t298074, uint32_t(3)); }))) - 0.03)), Value(function(w22830, "", 1, {t_121712}, 2))}; invoke(t298071, NM(638), SITE(201807), t298072, uint32_t(3)); }); });
}
return undefined;
}
// function 190436
Value w22924(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122064 = c.fn->held_()[0]; const Value i_122066 = c.fn->held_()[1];  Value p2_122071 = c[0]; 
return ({ const Value t298830[] = {p2_122071, q2_122064, i_122066}; call(G.under11_6656, undefined, t298830, uint32_t(3)); });
}
// lineday 191130
Value w23046(const Call& c) { (void)c;      
return made(SHAPE(3153), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(18373), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w23047, "back", 3, {}, 2)), Value(function(w23048, "live", 3, {}, 2))});
}
// function 191712
Value w23149(const Call& c) { Globals& G = *now_; (void)c;     Value p_122665 = c[0]; Value w_122666 = c[1]; Value h4_122667 = c[2]; 
(void)({ const Value t300592 = p_122665; ({ const Value t300593[] = {Value((-0.1)), Value((-0.1)), add(w_122666, Value(0.2)), add(h4_122667, Value(0.2)), TX(18505), Value(0.0)}; invoke(t300592, NM(61), SITE(203032), t300593, uint32_t(6)); }); });
{ double i_122668 = 0.0;
for (; (i_122668 < 6.0); (i_122668 = (i_122668 + 1.0))) {
(void)({ const Value t300595 = p_122665; ({ const Value t300596[] = {listed({listed({Value((-0.1)), Value((i_122668 * 0.09))}), listed({add(w_122666, Value(0.1)), Value(((i_122668 * 0.09) + 0.004))})}), TX(18506), Value(0.002)}; invoke(t300595, NM(117), SITE(203033), t300596, uint32_t(3)); }); });
} }
(void)({ const Value t300597 = p_122665; ({ const Value t300598[] = {Value(0.31), Value((num(h4_122667) / 2.0)), Value(function(w23150, "", 1, {}, 2)), Value(0.03)}; invoke(t300597, NM(638), SITE(203034), t300598, uint32_t(4)); }); });
(void)({ const Value t300599 = p_122665; ({ const Value t300600[] = {Value(0.31), Value(((num(h4_122667) / 2.0) + 0.15)), Value(0.008), TX(18226), G.INK22_6622, Value(0.001)}; invoke(t300599, NM(171), SITE(203035), t300600, uint32_t(6)); }); });
return undefined;
}
// live 192076
Value w23225(const Call& c) { Globals& G = *now_; (void)c;     Value p_122912 = c[0]; Value t_122913 = c[1]; Value q3_122914 = c[2]; 
double y_122915 = ((num(get(q3_122914, NM(552), SITE(203315))) / 2.0) - 0.09);
(void)({ const Value t301180 = p_122912; ({ const Value t301181[] = {Value(0.27), Value(y_122915), Value(0.15), Value(0.15), ({ const Value t301182 = p_122912; ({ const Value t301183[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4471)}), listed({Value(0.4), TX(18523)}), listed({Value(1.0), TX(4471)})}; invoke(t301182, NM(127), SITE(203316), t301183, uint32_t(7)); }); }), G.INK22_6622, Value(0.008), Value(0.0025)}; invoke(t301180, NM(61), SITE(203317), t301181, uint32_t(8)); }); });
(void)({ const Value t301184 = p_122912; ({ const Value t301185[] = {Value(0.27), Value((y_122915 + 0.03)), Value(0.15), Value(0.085), TX(18260), G.INK22_6622, Value(0.0), Value(0.0018)}; invoke(t301184, NM(61), SITE(203318), t301185, uint32_t(8)); }); });
(void)({ const Value t301186 = p_122912; ({ const Value t301187[] = {TX(4462), Value(0.345), Value((y_122915 + 0.08)), Value(0.026), TX(18166)}; invoke(t301186, NM(174), SITE(203319), t301187, uint32_t(5)); }); });
(void)({ const Value t301188 = p_122912; ({ const Value t301189[] = {TX(2385), Value(0.345), Value((y_122915 + 0.04)), Value(0.04), TX(18144)}; invoke(t301188, NM(174), SITE(203320), t301189, uint32_t(5)); }); });
(void)({ const Value t301190 = p_122912; ({ const Value t301191[] = {Value(0.345), Value((y_122915 + 0.15)), Value(0.075), Value(0.014), TX(4786), G.INK22_6622, Value(0.002)}; invoke(t301190, NM(472), SITE(203321), t301191, uint32_t(7)); }); });
(void)({ const Value t301192 = p_122912; ({ const Value t301193[] = {Value(0.42), Value((y_122915 + 0.152)), Value(function(w23226, "", 1, {}, 2)), Value((-0.35))}; invoke(t301192, NM(638), SITE(203322), t301193, uint32_t(4)); }); });
{ double i_122917 = 0.0;
for (; (i_122917 < 5.0); (i_122917 = (i_122917 + 1.0))) {
{
double u_122918 = Jmod(({ double t301195 = (num(t_122913) * 0.22); (t301195 + (i_122917 / 5.0)); }), 1.0);
(void)({ const Value t301196 = p_122912; ({ const Value t301197[] = {Value(({ double t301199 = (0.12 + (i_122917 * 0.115)); (t301199 + (0.02 * num(({ const Value t301198[] = {add(t_122913, Value(i_122917))}; call(G.sin12_6625, undefined, t301198, uint32_t(1)); })))); })), Value(((y_122915 + 0.2) + (0.1 * u_122918))), Value((0.03 + (0.04 * u_122918))), Value((0.016 + (0.02 * u_122918))), glue({TX(18589), Value((0.3 * (1.0 - u_122918))), TX(22)}), Value(0.0)}; invoke(t301196, NM(472), SITE(203323), t301197, uint32_t(6)); }); });
}
} }
(void)f6786(p_122912, TX(4985), Value(0.16), Value((y_122915 + 0.05)), Value(0.05), 1.0, get(G.CUFF_6675, NM(2311), SITE(203324)));
(void)({ const Value t301200[] = {p_122912, t_122913, Value(0.7), get(q3_122914, NM(552), SITE(203325)), Value(14.0)}; call(G.drops2_6644, undefined, t301200, uint32_t(5)); });
return undefined;
}
// matchbox 192149
Value w23241(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122959 = c[0]; 
return ({ const Value t301286[] = {Value(0.52), Value(0.0), Value(function(w23242, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(186.0), Value(168.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.2), Value(0.3), Value(0.24), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(1143), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(5032), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w23243, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301286, uint32_t(4)); });
}
// function 192333
Value w23280(const Call& c) { (void)c;     Value q2_123069 = c[0]; 
return element(q2_123069, 1.0);
}
// grid 192801
Value w23362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123295 = c[0]; 
Value V5_123296 = get(self, NM(296), SITE(204298)); Value h4_123297 = get(self, NM(140), SITE(204299)); Value f3_123298 = ({ const Value t302315 = self; ({ const Value t302316[] = {get(V5_123296, NM(103), SITE(204300))}; invoke(t302315, NM(1567), SITE(204301), t302316, uint32_t(1)); }); }); Value home2_123299 = element(get(element(get(v_123295, NM(2186), SITE(204302)), 0.0), NM(2183), SITE(204303)), 0.0);
return made(SHAPE(3233), {get(v_123295, NM(107), SITE(204304)), get(v_123295, NM(1643), SITE(204305)), ({ const Value t302335 = listed({({ const Value t302317 = self; ({ const Value t302318[] = {v_123295, TX(2398), made(SHAPE(3234), {({ const Value t302319 = get(f3_123298, NM(2601), SITE(204306)); ({ const Value t302320[] = {Value(function(w23363, "", 2, {f3_123298}, 2))}; invoke(t302319, NM(16), SITE(204307), t302320, uint32_t(1)); }); })})}; invoke(t302317, NM(1962), SITE(204308), t302318, uint32_t(3)); }); }), glue({TX(18693), ({ const Value t302321[] = {get(v_123295, NM(39), SITE(204309))}; call(h4_123297, undefined, t302321, uint32_t(1)); }), TX(2804)}), ({ const Value t302322 = self; ({ const Value t302323[] = {get(v_123295, NM(2217), SITE(204310))}; invoke(t302322, NM(2251), SITE(204311), t302323, uint32_t(1)); }); }), glue({TX(18688), ({ const Value t302326 = ({ const Value t302324 = get(f3_123298, NM(2601), SITE(204312)); ({ const Value t302325[] = {Value(function(w23364, "", 2, {self}, 2))}; invoke(t302324, NM(16), SITE(204313), t302325, uint32_t(1)); }); }); ({ const Value t302327[] = {TX(2)}; invoke(t302326, NM(17), SITE(204314), t302327, uint32_t(1)); }); }), TX(2849)}), glue({TX(18688), ({ const Value t302328 = self; ({ const Value t302329[] = {v_123295, get(f3_123298, NM(507), SITE(204315))}; invoke(t302328, NM(16), SITE(204316), t302329, uint32_t(2)); }); }), ({ const Value t302330 = self; ({ const Value t302331[] = {get(v_123295, NM(2248), SITE(204317)), Value(less(lengthOf(get(v_123295, NM(2248), SITE(204318)), SITE(204319)), Value(3.0), 0))}; invoke(t302330, NM(2273), SITE(204320), t302331, uint32_t(2)); }); }), TX(2849)}), ({ const Value t302332 = self; invoke(t302332, NM(2608), SITE(204321), nullptr, uint32_t(0)); }), glue({TX(18688), ({ const Value t302333 = V5_123296; ({ const Value t302334[] = {home2_123299}; invoke(t302333, NM(1502), SITE(204322), t302334, uint32_t(1)); }); }), TX(2849)})}); ({ const Value t302336[] = {TX(2)}; invoke(t302335, NM(17), SITE(204323), t302336, uint32_t(1)); }); }), TX(18720)});
}
// at19 193514
Value w23492(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_123751 = c.fn->held_()[0];  Value f3_123753 = c[0]; 
return ({ const Value t303334 = p_123751; ({ const Value t303335[] = {Value(0.0), get(self, NM(368), SITE(204838)), f3_123753}; invoke(t303334, NM(81), SITE(204839), t303335, uint32_t(3)); }); });
}
// pic3 193528
Value w23495(const Call& c) { Globals& G = *now_; (void)c;     Value g_123756 = c[0]; 
return glue({TX(18881), get(g_123756, NM(532), SITE(204842)), TX(14238), (truthy(get(g_123756, NM(1633), SITE(204845))) ? glue({TX(18882), ({ const Value t303340[] = {get(g_123756, NM(1633), SITE(204843))}; call(G.idOf_384, undefined, t303340, uint32_t(1)); }), TX(14828)}) : glue({TX(18883), ({ const Value t303341 = get(g_123756, NM(1232), SITE(204844)); !t303341.none() ? t303341 : Value(0.0); }), TX(14828)})), TX(18884)});
}
// function 193790
Value w23542(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(113), SITE(205174))) ? ({ const Value t303677 = self; invoke(t303677, NM(1112), SITE(205172), nullptr, uint32_t(0)); }) : ({ const Value t303678 = self; ({ const Value t303679[] = {Value(true)}; invoke(t303678, NM(451), SITE(205173), t303679, uint32_t(1)); }); }));
}
// function 194028
Value w23567(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123869 = c[0]; 
double i_123870 = num(get(get(c2_123869, NM(105), SITE(205597)), NM(532), SITE(205598))); Value d_123871 = get(c2_123869, NM(105), SITE(205599));
(void)f5412(c2_123869, Value(i_123870), made(SHAPE(3262), {get(G.C_30, NM(39), SITE(205600)), (truthy(get(d_123871, NM(336), SITE(205608))) ? ({ Value t304003 = get(get(get(self, NM(670), SITE(205601)), NM(219), SITE(205602)), NM(1000), SITE(205603)); element(t304003, num(get(d_123871, NM(336), SITE(205604)))); }) : (truthy(get(d_123871, NM(1633), SITE(205607))) ? ({ const Value t304004[] = {Value(i_123870), Value(num(get(d_123871, NM(1633), SITE(205605)))), null}; call(G.other_387, undefined, t304004, uint32_t(3)); }) : ({ const Value t304005[] = {Value(i_123870), ({ const Value t304006[] = {({ const Value t304007 = get(d_123871, NM(1232), SITE(205606)); truthy(t304007) ? t304007 : TX(10); })}; call(G.coatIn_6763, undefined, t304006, uint32_t(1)); })}; call(G.paintOf_378, undefined, t304005, uint32_t(2)); })))}));
return undefined;
}
// function 194049
Value w23586(const Call& c) { (void)c;   const Value pts3_123902 = c.fn->held_()[0];  Value p_123913 = c[0]; Value n3_123914 = c[1]; 
return Value(((Jmod(num(n3_123914), std::ceil((num(lengthOf(pts3_123902, SITE(205755))) / 90.0))) == 0.0) || equal(n3_123914, Value((num(lengthOf(pts3_123902, SITE(205756))) - 1.0)))));
}
// function 194368
Value w23728(const Call& c) { (void)c;     const Value t305167 = listOf(c[0]); Value w_124224 = element(t305167, 0.0); 
return w_124224;
}
// off2 195813
Value w23876(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host4_6791, NM(219), SITE(207744)), NM(2543), SITE(207745)), Value(0.0), 1) && !less(get(get(G.host4_6791, NM(219), SITE(207746)), NM(2001), SITE(207747)), Value(0.0), 2)));
}
// walks 195857
Value w23888(const Call& c) { Globals& G = *now_; (void)c;     Value v_124431 = c[0]; 
if (truthy(({ const Value t306244 = ({ const Value t306243 = v_124431; !truthy(t306243) ? t306243 : Value(G.handSelf_6912); }); !truthy(t306244) ? t306244 : G.handOn_6909; }))) {
{
(void)(G.handSelf_6912 = false);
(void)({ const Value t306245[] = {Value(false)}; call(G.hand6_6913, undefined, t306245, uint32_t(1)); });
}
}
if (!equal(G.back5_6972, v_124431)) {
(void)({ const Value t306246 = G.host4_6791; ({ const Value t306247[] = {TX(3010), made(SHAPE(1211), {Value(130.0), Value(num((G.back5_6972 = v_124431)))})}; invoke(t306246, NM(2539), SITE(207785), t306247, uint32_t(2)); }); });
}
return undefined;
}
// next2 195917
Value w23904(const Call& c) { Globals& G = *now_; (void)c;     Value d_124437 = c[0]; 
if (truthy(({ const Value t306293 = get(G.S43_6810, NM(654), SITE(207839)); truthy(t306293) ? t306293 : get(G.tour_7129, NM(2540), SITE(207840)); }))) {
return undefined;
}
Value l_124438 = ({ const Value t306294[] = {call(G.garageCars_6790, undefined, nullptr, uint32_t(0)), ({ const Value t306295 = G.store4_5170; ({ const Value t306296[] = {TX(14148), TX(2863)}; invoke(t306295, NM(75), SITE(207841), t306296, uint32_t(2)); }); })}; call(G.row5_5159, undefined, t306294, uint32_t(2)); });
(void)({ Value t306302 = G.S43_6810; ({ const Value t306301 = element(l_124438, ({ Value t306300 = ({ Value t306299 = add(({ const Value t306297 = l_124438; ({ const Value t306298[] = {get(G.S43_6810, NM(532), SITE(207842))}; invoke(t306297, NM(229), SITE(207843), t306298, uint32_t(1)); }); }), d_124437); add(t306299, lengthOf(l_124438, SITE(207844))); }); Jmod(num(t306300), num(lengthOf(l_124438, SITE(207845)))); })); set(t306302, NM(532), t306301, SITE(207846)); t306301; }); });
(void)f6823(undefined);
return undefined;
}
// togAbs 196187
Value w23940(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306516[] = {TX(5169)}; call(G.flip3_7014, undefined, t306516, uint32_t(1)); });
}
// key 197189
Value w24149(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307814 = ({ const Value t307813 = get(G.pad2_7200, NM(220), SITE(209155)); !truthy(t307813) ? t307813 : ({ const Value t307811 = G.pad2_7200; ({ const Value t307812[] = {get(get(G.pad2_7200, NM(16), SITE(209156)), NM(685), SITE(209157))}; invoke(t307811, NM(91), SITE(209158), t307812, uint32_t(1)); }); }); }); truthy(t307814) ? t307814 : TX(5330); });
}
// shift 197287
Value w24169(const Call& c) { Globals& G = *now_; (void)c;     Value v_124769 = c[0]; 
(void)({ const Value t307857 = v_124769; set(G.S43_6810, NM(2583), t307857, SITE(209208)); t307857; });
(void)({ const Value t307858 = G.store4_5170; ({ const Value t307859[] = {TX(5129), v_124769}; invoke(t307858, NM(76), SITE(209209), t307859, uint32_t(2)); }); });
(void)f6831();
(void)f6873();
return undefined;
}
// room8 197638
Value w24230(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.hello_7031) ? ({ const Value t308129[] = {TX(5361)}; call(G.__6783, undefined, t308129, uint32_t(1)); }) : (truthy(G.sheet9_7036) ? ({ const Value t308132 = ({ const Value t308130 = G.shEl_7038; ({ const Value t308131[] = {TX(5134)}; invoke(t308130, NM(2586), SITE(209447), t308131, uint32_t(1)); }); }); truthy(t308132) ? t308132 : G.shEl_7038; }) : (!truthy(get(G.S43_6810, NM(2558), SITE(209449))) ? ({ const Value t308133[] = {TX(5363)}; call(G.__6783, undefined, t308133, uint32_t(1)); }) : (truthy(call(G.open9_7168, undefined, nullptr, uint32_t(0))) ? ({ const Value t308134[] = {TX(5066)}; call(G.__6783, undefined, t308134, uint32_t(1)); }) : (truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0))) ? ({ const Value t308135[] = {(equal(get(G.S43_6810, NM(545), SITE(209448)), TX(609)) ? TX(5194) : TX(5195))}; call(G.__6783, undefined, t308135, uint32_t(1)); }) : ({ const Value t308136[] = {TX(5193)}; call(G.__6783, undefined, t308136, uint32_t(1)); }))))));
}
// still_ 197730
Value w24251(const Call& c) { (void)c;     Value e_124876 = c[0]; 
return Value((equal(({ Value t308293; t308293 = ({ const Value t308294 = get(e_124876, NM(2573), SITE(209545)); if (t308294.none()) goto L308292; get(t308294, NM(4549), SITE(209546)); }); L308292: t308293; }), TX(19818)) && !truthy(({ const Value t308295 = get(e_124876, NM(109), SITE(209547)); invoke(t308295, NM(328), SITE(209548), nullptr, uint32_t(0)); }))));
}
// pedal 197770
Value w24263(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124890 = c[0]; Value v_124891 = c[1]; 
return ({ const Value t308351 = (equal(n3_124890, TX(5217)) ? G.setGas_6878 : (equal(n3_124890, TX(5218)) ? G.setBrake_6879 : (equal(n3_124890, TX(3007)) ? Value(function(w24264, "", 1, {}, 2)) : G.pull_6932))); ({ const Value t308352[] = {v_124891}; call(t308351, undefined, t308352, uint32_t(1)); }); });
}
// function 197775
Value w24266(const Call& c) { (void)c;   const Value l_124893 = c.fn->held_()[0];  Value b_124894 = c[0]; 
return ({ const Value t308357 = get(b_124894, NM(18), SITE(209590)); ({ const Value t308358[] = {TX(5278), ({ const Value t308359 = l_124893; ({ const Value t308360[] = {({ const Value t308361 = get(get(b_124894, NM(105), SITE(209591)), NM(296), SITE(209592)); ({ const Value t308362[] = {Value(1.0)}; invoke(t308361, NM(74), SITE(209593), t308362, uint32_t(1)); }); })}; invoke(t308359, NM(443), SITE(209594), t308360, uint32_t(1)); }); })}; invoke(t308357, NM(19), SITE(209595), t308358, uint32_t(2)); }); });
}
// pressed 198151
Value w24321(const Call& c) { Globals& G = *now_; (void)c;     Value t_124940 = c[0]; 
Value now5_124941 = ({ const Value t308597 = global(NM(218), SITE(209746)); invoke(t308597, NM(219), SITE(209747), nullptr, uint32_t(0)); });
if (!(((((((!equal(get(G.S43_6810, NM(1230), SITE(209748)), TX(52)) && !G.shut2_6825) && less(get(t_124940, NM(2543), SITE(209749)), Value(0.0), 1)) && !equal(get(t_124940, NM(38), SITE(209750)), Value(0.0))) && !truthy(get(t_124940, NM(2608), SITE(209751)))) && less(get(G.S43_6810, NM(2027), SITE(209752)), Value(0.3), 1)) && less(get(G.S43_6810, NM(2152), SITE(209753)), Value(0.8), 1)) && (std::fabs(num(get(t_124940, NM(1992), SITE(209754)))) < 1.0))) {
(void)(G.footAt_7220 = now5_124941);
}
return Value(((num(now5_124941) - num(G.footAt_7220)) > 1800.0));
}
// headNow 198963
Value w24363(const Call& c) { Globals& G = *now_; (void)c;      
Value r4_124997 = call(G.friend_5202, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t308803 = r4_124997; !truthy(t308803) ? t308803 : get(r4_124997, NM(1771), SITE(210022)); })) ? glue({({ const Value t308802[] = {Value(std::fabs(num(get(r4_124997, NM(1771), SITE(210019)))))}; call(G.f2_6850, undefined, t308802, uint32_t(1)); }), TX(19855), (less(get(r4_124997, NM(1771), SITE(210021)), Value(0.0), 1) ? get(r4_124997, NM(2030), SITE(210020)) : TX(3155))}) : TX(2));
}
// take2 199033
static Sleeper g24378(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_125006 = c[0]; 
{ bool t308838 = false; Value t308837; try {
if (truthy(get(q2_125006, NM(698), SITE(210048)))) {
{
(void)(G.m2_7246 = null);
(void)(G.open10_7247 = Value(0.0));
(void)(G.buf_7249 = Value(array()));
(void)(G.move2_7250 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_125006, NM(137), SITE(210049)))) {
{
(void)(G.m2_7246 = null);
(void)(G.open10_7247 = Value(0.0));
(void)(G.buf_7249 = listed({listed({TX(265), get(get(q2_125006, NM(137), SITE(210050)), NM(126), SITE(210051))})}));
(void)(G.move2_7250 = Value(array()));
if (truthy(get(get(q2_125006, NM(137), SITE(210052)), NM(544), SITE(210053)))) {
(void)({ const Value t308839[] = {Value(1000000000.0)}; call(G.from3_4788, undefined, t308839, uint32_t(1)); });
}
{ bool t308842 = false; Value t308841; try {
if (truthy(({ const Value t308843 = get(global(NM(4554), SITE(210054)), NM(4555), SITE(210055)); !truthy(t308843) ? t308843 : get(global(NM(4554), SITE(210056)), NM(4458), SITE(210057)); }))) {
(void)(co_await Wait{({ const Value t308844 = global(NM(3257), SITE(210058)); ({ const Value t308845[] = {({ const Value t308846 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t308847[] = {Value(function(w24379, "", 1, {}, 2))}; invoke(t308846, NM(16), SITE(210059), t308847, uint32_t(1)); }); })}; invoke(t308844, NM(292), SITE(210060), t308845, uint32_t(1)); }); })});
}
}
 catch (Thrown& t308840) { t308842 = true; t308841 = t308840.v; } if (t308842) { 
} }
(void)(G.m2_7246 = ({ const Value t308848[] = {get(q2_125006, NM(137), SITE(210061)), G.say5_7252}; construct(G.Maker_4790, t308848, uint32_t(2)); }));
(void)call(G.send_7253, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t308849 = get(q2_125006, NM(81), SITE(210062)); !truthy(t308849) ? t308849 : G.m2_7246; }))) {
(void)({ const Value t308850 = G.m2_7246; ({ const Value t308851[] = {get(q2_125006, NM(81), SITE(210063))}; invoke(t308850, NM(81), SITE(210064), t308851, uint32_t(1)); }); });
}
if (truthy(({ const Value t308852 = get(q2_125006, NM(1146), SITE(210065)); !truthy(t308852) ? t308852 : G.m2_7246; }))) {
(void)({ const Value t308853 = G.m2_7246; ({ const Value t308854[] = {get(q2_125006, NM(1146), SITE(210066))}; invoke(t308853, NM(1146), SITE(210067), t308854, uint32_t(1)); }); });
}
if (truthy(({ const Value t308855 = get(q2_125006, NM(544), SITE(210068)); !truthy(t308855) ? t308855 : G.m2_7246; }))) {
{
(void)({ const Value t308856 = G.m2_7246; ({ const Value t308857[] = {get(get(q2_125006, NM(544), SITE(210069)), NM(268), SITE(210070))}; invoke(t308856, NM(732), SITE(210071), t308857, uint32_t(1)); }); });
(void)({ const Value t308858 = G.m2_7246; ({ const Value t308859[] = {get(q2_125006, NM(544), SITE(210072))}; invoke(t308858, NM(4556), SITE(210073), t308859, uint32_t(1)); }); });
}
}
(void)call(G.wake6_7255, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t308836) { t308838 = true; t308837 = t308836.v; } if (t308838) { Value e_125009 = t308837;
(void)({ const Value t308860[] = {listed({listed({TX(13939), ({ Value t308864 = add(get(e_125009, NM(2831), SITE(210075)), TX(67)); add(t308864, ({ const Value t308862 = ({ const Value t308861 = get(e_125009, NM(1620), SITE(210076)); truthy(t308861) ? t308861 : TX(2); }); ({ const Value t308863[] = {Value(0.0), Value(500.0)}; invoke(t308862, NM(74), SITE(210077), t308863, uint32_t(2)); }); })); })})})}; call(global(NM(2819), SITE(210074)), undefined, t308860, uint32_t(1)); });
} }
co_return undefined;
}
Value w24378(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g24378(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)f14, "leafwork.js:26 make"},
{(const void*)f23, "leafwork.js:31 sprig"},
{(const void*)w89, "traffic.js:26 function"},
{(const void*)f100, "traffic.js:46 car"},
{(const void*)f118, "traffic.js:336 tail"},
{(const void*)f184, "bodylight.js:68 pic4"},
{(const void*)f322, "carart.js:1545 crease"},
{(const void*)w362, "carart.js:1650 function"},
{(const void*)w408, "mould.js:37 ellipse"},
{(const void*)f529, "germanystation.js:116 chemist"},
{(const void*)f544, "alpsview.js:27 X"},
{(const void*)f572, "window.js:20 box11"},
{(const void*)w593, "germanyland.js:128 function"},
{(const void*)f598, "germanyland.js:142 heart"}, {(const void*)w598, "germanyland.js:142 heart"},
{(const void*)f634, "road.js:75 grade"},
{(const void*)w644, "road.js:127 function"},
{(const void*)f850, "sightnames.js:81 icon"},
{(const void*)f901, "roadcars.js:121 box11"},
{(const void*)w965, "figure.js:156 function"},
{(const void*)w1016, "figure.js:208 case"},
{(const void*)w1081, "figure.js:215 sack"},
{(const void*)w1115, "fauna.js:195 function"},
{(const void*)f1222, "stationkinds.js:136 slabSide"},
{(const void*)w1328, "restplace.js:71 function"},
{(const void*)g1354, "stationlocal.js:58 function"}, {(const void*)w1354, "stationlocal.js:58 function"},
{(const void*)g1382, "stationlocal.js:71 function"}, {(const void*)w1382, "stationlocal.js:71 function"},
{(const void*)g1422, "stationlocal.js:97 function"}, {(const void*)w1422, "stationlocal.js:97 function"},
{(const void*)g1450, "stationlocal.js:123 function"}, {(const void*)w1450, "stationlocal.js:123 function"},
{(const void*)g1466, "stationlocal.js:126 function"}, {(const void*)w1466, "stationlocal.js:126 function"},
{(const void*)g1473, "stationlocal.js:128 function"}, {(const void*)w1473, "stationlocal.js:128 function"},
{(const void*)g1519, "stationlocal.js:161 function"}, {(const void*)w1519, "stationlocal.js:161 function"},
{(const void*)g1577, "stationwild.js:27 function"}, {(const void*)w1577, "stationwild.js:27 function"},
{(const void*)g1627, "stationwild.js:52 function"}, {(const void*)w1627, "stationwild.js:52 function"},
{(const void*)g1630, "stationwild.js:54 function"}, {(const void*)w1630, "stationwild.js:54 function"},
{(const void*)w1671, "stationwild.js:62 function"},
{(const void*)w1757, "stationrest.js:71 function"},
{(const void*)g1761, "stationrest.js:73 function"}, {(const void*)w1761, "stationrest.js:73 function"},
{(const void*)g1779, "stationmoonrest.js:23 function"}, {(const void*)w1779, "stationmoonrest.js:23 function"},
{(const void*)g1849, "stationmoon.js:17 function"}, {(const void*)w1849, "stationmoon.js:17 function"},
{(const void*)g1856, "stationmoon.js:19 function"}, {(const void*)w1856, "stationmoon.js:19 function"},
{(const void*)g1863, "stationmoon.js:21 function"}, {(const void*)w1863, "stationmoon.js:21 function"},
{(const void*)g1979, "cloudpaint.js:58 box11"}, {(const void*)w1979, "cloudpaint.js:58 box11"},
{(const void*)w2051, "weatherview.js:22 function"},
{(const void*)w2183, "roadpaint.js:69 function"},
{(const void*)f2194, "roadpaint.js:75 e"},
{(const void*)f2284, "roadview.js:254 top3"},
{(const void*)f2411, "roadview.js:563 all6"},
{(const void*)f2429, "roadview.js:579 on14"},
{(const void*)f2474, "roadview.js:664 dust2"}, {(const void*)w2474, "roadview.js:664 dust2"},
{(const void*)f2492, "roadview.js:731 guards"},
{(const void*)f2671, "roadview.js:342 fore2"},
{(const void*)f2672, "roadview.js:342 wetter"}, {(const void*)w2672, "roadview.js:342 wetter"},
{(const void*)f2782, "nevadaview.js:80 chimney2"},
{(const void*)w2863, "nevadaland.js:63 function"},
{(const void*)w3037, "africaview.js:109 function"},
{(const void*)f3052, "africaview.js:143 grav"},
{(const void*)w3104, "asiaview.js:105 function"},
{(const void*)w3119, "asiaview.js:139 function"},
{(const void*)f3247, "africaplaces.js:69 capehouse"},
{(const void*)f3277, "africaplaces.js:199 blanketman"},
{(const void*)f3371, "floridaplaces.js:122 rooster"},
{(const void*)f3385, "floridacity.js:38 lobby"},
{(const void*)w3530, "mooncity.js:129 function"},
{(const void*)f3563, "mooncity.js:179 y"},
{(const void*)w3611, "mooncity.js:231 function"},
{(const void*)w3619, "mooncity.js:247 PX"},
{(const void*)w3742, "dreamview.js:92 function"},
{(const void*)f3744, "dreamview.js:97 at19"},
{(const void*)f3777, "japankit.js:141 lo"},
{(const void*)f3791, "japankit.js:169 woods3"},
{(const void*)w3897, "japantokyo.js:177 function"},
{(const void*)w4049, "coarse.js:13 function"},
{(const void*)f4120, "bridges.js:49 corner5"},
{(const void*)f4257, "gorge.js:81 r4"}, {(const void*)w4257, "gorge.js:81 r4"},
{(const void*)f4419, "borewall.js:52 mid6"},
{(const void*)f4622, "form3.js:113 clip2"},
{(const void*)f4743, "houses.js:27 at19"}, {(const void*)w4743, "houses.js:27 at19"},
{(const void*)f4774, "houses.js:56 U2"},
{(const void*)f4776, "houses.js:58 one11"},
{(const void*)w4831, "meet.js:10 wires"},
{(const void*)w4833, "meet.js:11 at"},
{(const void*)f4988, "wetland.js:12 spot7"},
{(const void*)f5040, "skin.js:28 add11"},
{(const void*)w5057, "solid.js:8 draw"},
{(const void*)w5114, "solid.js:55 function"},
{(const void*)f5333, "rear.js:55 arch4"},
{(const void*)w5352, "fork.js:16 function"},
{(const void*)w5388, "crash.js:143 function"},
{(const void*)f5450, "manual.js:50 edge7"},
{(const void*)w5496, "board.js:63 function"},
{(const void*)f5545, "heat.js:28 best2"},
{(const void*)f5575, "builder.js:90 put8"},
{(const void*)w5738, "careerroad.js:36 drop"},
{(const void*)w5796, "career.js:326 function"},
{(const void*)w5910, "career.js:752 function"},
{(const void*)w6003, "career.js:944 hint"},
{(const void*)w6093, "shopcar.js:50 function"},
{(const void*)f6124, "shopunder.js:24 boots"},
{(const void*)w6168, "shopollie.js:65 function"},
{(const void*)f6189, "shopollie.js:88 garden2"},
{(const void*)w6234, "shopdrive.js:32 function"},
{(const void*)f6277, "shophome.js:41 still11"}, {(const void*)w6277, "shophome.js:41 still11"},
{(const void*)w6305, "shophome.js:61 function"},
{(const void*)w6401, "shopshed.js:171 view"},
{(const void*)w6434, "shopshed.js:219 function"},
{(const void*)w6459, "shopshed.js:240 function"},
{(const void*)w6501, "shopshed.js:277 at"},
{(const void*)w6568, "shopacts.js:39 function"},
{(const void*)f6615, "shopacts.js:94 bottle"},
{(const void*)w6648, "shopacts.js:174 function"},
{(const void*)w6714, "shopdeal.js:113 function"},
{(const void*)w6718, "shopdeal.js:115 function"},
{(const void*)f6719, "shopbig.js:12 start2"},
{(const void*)w6752, "shopbig.js:54 function"},
{(const void*)w6761, "shopbig.js:72 function"},
{(const void*)w6800, "storyart.js:155 live"},
{(const void*)w6969, "draw.js:7 fix"},
{(const void*)w7049, "draw.js:214 footing"},
{(const void*)w7083, "draw.js:256 sort2"},
{(const void*)w7350, "swaps.js:8 bodyOf"},
{(const void*)w7399, "dials.js:88 bowl"},
{(const void*)w7441, "dials.js:148 wood"},
{(const void*)w7444, "dials.js:151 oilP"},
{(const void*)w7509, "dials.js:308 back"},
{(const void*)w7620, "dials.js:463 arc"},
{(const void*)f7634, "dials.js:512 mid6"},
{(const void*)w7654, "dials.js:579 function"},
{(const void*)w7679, "clocks.js:18 v"},
{(const void*)w7718, "clocks.js:153 on"},
{(const void*)w7725, "clocks.js:208 function"},
{(const void*)w7822, "report.js:18 function"},
{(const void*)w7852, "beat.js:11 function"},
{(const void*)w7924, "motion.js:76 metres"},
{(const void*)w8080, "traffic.js:9 function"},
{(const void*)w8163, "traffic.js:191 back"},
{(const void*)w8187, "traffic.js:248 lid"},
{(const void*)w8239, "traffic.js:317 nose"},
{(const void*)w8254, "traffic.js:355 back"},
{(const void*)w8488, "eight.js:252 front"},
{(const void*)w8500, "eight.js:376 draw"},
{(const void*)f8525, "eight.js:632 tube8"},
{(const void*)w8543, "carlines.js:71 arc"},
{(const void*)w8618, "dusk.js:37 function"},
{(const void*)w8659, "carart.js:1472 function"},
{(const void*)f8721, "young.js:17 h4"},
{(const void*)f8725, "young.js:22 m3"},
{(const void*)w8767, "young.js:436 draw"},
{(const void*)w8816, "bikes.js:30 fins"},
{(const void*)w8978, "icons.js:493 bonnet"},
{(const void*)f9029, "cars3.js:161 p"},
{(const void*)w9030, "cars3.js:168 rear"},
{(const void*)w9064, "cars2.js:16 rear"},
{(const void*)w9066, "cars2.js:59 bonnet"},
{(const void*)w9098, "cars2.js:372 bonnet"},
{(const void*)w9117, "groupc.js:13 function"},
{(const void*)w9288, "street.js:23 door"},
{(const void*)w9299, "eight.js:9 door"},
{(const void*)w9306, "eight.js:66 door"},
{(const void*)f9311, "eight.js:76 tube8"},
{(const void*)w9358, "blades.js:25 function"},
{(const void*)w9522, "germanyview.js:127 hives"},
{(const void*)w9732, "germanystation.js:72 function"},
{(const void*)w9749, "trains.js:6 n"},
{(const void*)w9822, "alpsview.js:96 dam"},
{(const void*)w9843, "alpsview.js:140 bees"},
{(const void*)w9953, "germanysights.js:151 house7"},
{(const void*)w9954, "germanysights.js:152 function"},
{(const void*)w10012, "germanyland.js:66 has"},
{(const void*)w10148, "europe.js:14 function"},
{(const void*)w10152, "europe.js:23 juniper"},
{(const void*)w10289, "townfolk.js:29 placeNear"},
{(const void*)w10291, "townfolk.js:30 townOf"},
{(const void*)w10311, "townside.js:32 function"},
{(const void*)w10322, "townside.js:54 high"},
{(const void*)w10342, "townside.js:76 high4"},
{(const void*)f10350, "townside.js:87 up6"},
{(const void*)w10365, "shadows.js:11 rings"},
{(const void*)w10409, "roadfine.js:74 function"},
{(const void*)w10417, "roadcars.js:10 function"},
{(const void*)w10444, "roadcars.js:139 hexOf"},
{(const void*)w10485, "roadfast.js:10 fresh"},
{(const void*)w10563, "roadyard.js:86 function"},
{(const void*)w10573, "roadclose.js:16 tail"},
{(const void*)w10726, "roadhand.js:184 function"},
{(const void*)w10938, "roadage.js:120 function"},
{(const void*)w10954, "roadage.js:148 bite"},
{(const void*)w10965, "roadage.js:161 function"},
{(const void*)w11032, "figure.js:55 brow"},
{(const void*)w11101, "figure.js:124 board"},
{(const void*)w11130, "fauna.js:110 STRIDE"},
{(const void*)w11225, "stationkinds.js:21 function"},
{(const void*)g11417, "stationplays.js:81 push"}, {(const void*)w11417, "stationplays.js:81 push"},
{(const void*)g11469, "stationplays.js:112 function"}, {(const void*)w11469, "stationplays.js:112 function"},
{(const void*)f11561, "stationlife.js:106 z"},
{(const void*)f11679, "stationlife.js:246 Y"}, {(const void*)w11679, "stationlife.js:246 Y"},
{(const void*)w11728, "stationlife.js:264 pram"},
{(const void*)w11812, "shopwrecks.js:1 outside"},
{(const void*)w11865, "shopthings.js:1 pizza"},
{(const void*)f11883, "cloudpaint.js:10 q2"},
{(const void*)w11948, "leaf.js:5 wipe2"},
{(const void*)w11975, "clouds.js:156 get"},
{(const void*)w12118, "wild.js:135 function"},
{(const void*)w12313, "shopwrecks.js:8 function"},
{(const void*)w12549, "roadview.js:159 function"},
{(const void*)w12848, "tow.js:4 P23"},
{(const void*)f12928, "nevadaview.js:206 q2"},
{(const void*)w12970, "nevadaview.js:271 longhorns"},
{(const void*)w13518, "nevada.js:4 night3"},
{(const void*)w13524, "nevada.js:22 snow"},
{(const void*)w13612, "africahouses.js:58 roofbags"},
{(const void*)f13669, "africalittles.js:56 on14"},
{(const void*)w13697, "africalittles.js:78 bakkie"},
{(const void*)w13796, "africaview.js:74 quivers"},
{(const void*)w13801, "africaview.js:81 seals"},
{(const void*)w13876, "africamarket.js:27 kiosk"},
{(const void*)w13888, "africamarket.js:35 craft"},
{(const void*)w13917, "africamarket.js:83 function"},
{(const void*)w14038, "asiaview.js:308 bay"},
{(const void*)w14094, "asiaview.js:397 basketwomen"},
{(const void*)w14107, "asiaview.js:450 function"},
{(const void*)w14131, "asiaplaces.js:21 function"},
{(const void*)w14349, "africaplaces.js:225 griot"},
{(const void*)w14370, "africa.js:14 plain6"},
{(const void*)w14416, "africa.js:148 species"},
{(const void*)f14492, "asiabazaar.js:76 r4"},
{(const void*)w14572, "floridaview.js:29 soft4"},
{(const void*)w14594, "floridaview.js:127 turn"},
{(const void*)f14610, "floridaview.js:154 q2"},
{(const void*)w14744, "floridaview.js:358 B5"},
{(const void*)w15022, "florida.js:153 function"},
{(const void*)w15025, "florida.js:155 function"},
{(const void*)w15090, "moonstamp.js:54 slab"},
{(const void*)f15144, "moontown.js:43 man4"},
{(const void*)w15182, "moontown.js:83 tea"},
{(const void*)w15225, "mooncity.js:14 remember"},
{(const void*)w15238, "mooncity.js:16 b"},
{(const void*)w15391, "moonstation.js:62 open"},
{(const void*)w15600, "japantokyo.js:18 function"},
{(const void*)w15710, "japanplaces.js:45 kiln"},
{(const void*)w15799, "japanlittles.js:58 stonelantern"},
{(const void*)w15817, "japanlittles.js:73 frogs"},
{(const void*)w15976, "track.js:9 reach6"},
{(const void*)f16164, "roofs.js:74 lead"},
{(const void*)w16406, "sites.js:231 function"},
{(const void*)w16498, "moon.js:4 mixc11"},
{(const void*)w16520, "moon.js:38 roof"},
{(const void*)w16543, "moon.js:66 field"},
{(const void*)w16565, "moon.js:76 function"},
{(const void*)w16602, "moon.js:114 function"},
{(const void*)w16651, "moon.js:152 function"},
{(const void*)w16677, "moon.js:158 o"},
{(const void*)w16750, "moon.js:221 function"},
{(const void*)f16761, "moon.js:235 plate6"},
{(const void*)w16792, "form3.js:88 ccw"},
{(const void*)w16896, "meet.js:125 canopy3"},
{(const void*)w17081, "scene.js:226 function"},
{(const void*)w17084, "scene.js:231 function"},
{(const void*)w17181, "scene.js:321 function"},
{(const void*)f17259, "scene.js:435 u"}, {(const void*)w17259, "scene.js:435 u"},
{(const void*)w17369, "solid.js:167 stand7"},
{(const void*)w17384, "out.js:15 tri"},
{(const void*)w17390, "out.js:18 quad"},
{(const void*)w17458, "maker.js:31 function"},
{(const void*)w17530, "herd.js:28 function"},
{(const void*)f17550, "moonview.js:19 side8"},
{(const void*)w17558, "moonview.js:51 waits"},
{(const void*)w17573, "moonview.js:75 function"},
{(const void*)w17628, "rubber.js:23 left"},
{(const void*)w17671, "fall.js:8 constructor"},
{(const void*)w17708, "hall.js:10 function"},
{(const void*)w17912, "glass.js:91 over"},
{(const void*)w18107, "scene.js:626 function"},
{(const void*)w18143, "crash.js:82 at"},
{(const void*)w18249, "strip.js:98 map"},
{(const void*)w18270, "order.js:4 function"},
{(const void*)w18343, "garage.js:65 function"},
{(const void*)w18369, "ground.js:37 at14"},
{(const void*)w18549, "evening.js:65 field"},
{(const void*)f18564, "evening.js:120 cell3"},
{(const void*)w18586, "crowd.js:100 greet"},
{(const void*)w18592, "crowd.js:137 doused"},
{(const void*)w18669, "crowd.js:302 mix"},
{(const void*)w18672, "surroundlife.js:6 lim3"},
{(const void*)w18717, "surroundlife.js:50 function"},
{(const void*)w18810, "surroundlife.js:148 function"},
{(const void*)w18842, "surroundlife.js:182 function"},
{(const void*)w18940, "surround.js:74 function"},
{(const void*)w18964, "surround.js:99 function"},
{(const void*)w18988, "surround.js:124 function"},
{(const void*)w19058, "surround.js:189 near_"},
{(const void*)w19077, "surround.js:222 function"},
{(const void*)w19129, "station.js:37 long"},
{(const void*)w19137, "station.js:37 function"},
{(const void*)w19305, "announcer.js:67 function"},
{(const void*)w19383, "stage.js:24 function"},
{(const void*)w19414, "stage.js:107 function"},
{(const void*)f19491, "venue.js:76 white2"},
{(const void*)f19500, "venue.js:103 X"}, {(const void*)w19500, "venue.js:103 X"},
{(const void*)w19504, "venue.js:107 function"},
{(const void*)w19516, "venue.js:119 function"},
{(const void*)w19528, "venue.js:127 function"},
{(const void*)w19604, "board.js:98 step"},
{(const void*)w19645, "roadaid.js:13 clutch"},
{(const void*)w19663, "roadaid.js:103 step"},
{(const void*)w19679, "heard.js:9 step"},
{(const void*)w19680, "heard.js:14 leave"},
{(const void*)w19688, "reins.js:8 clamp34"},
{(const void*)w19701, "reins.js:33 moor"},
{(const void*)w19735, "offroad.js:4 ease15"},
{(const void*)w19764, "tour.js:23 id"},
{(const void*)w19943, "hello.js:22 constructor"},
{(const void*)w19974, "hello.js:45 close"},
{(const void*)f20002, "pad.js:16 ok2"}, {(const void*)w20002, "pad.js:16 ok2"},
{(const void*)w20006, "pad.js:25 layout3"},
{(const void*)w20079, "fed.js:9 blank3"},
{(const void*)w20132, "yearday.js:3 seasonOf"},
{(const void*)w20144, "story.js:24 told3"},
{(const void*)w20203, "story.js:133 then"},
{(const void*)w20457, "career.js:81 useNames"},
{(const void*)w20543, "career.js:288 score"},
{(const void*)w20619, "career.js:485 fit2"},
{(const void*)w20655, "career.js:497 ok"},
{(const void*)w20672, "career.js:501 title"},
{(const void*)w20713, "career.js:555 function"},
{(const void*)w20944, "career.js:1015 function"},
{(const void*)w20947, "career.js:1017 function"},
{(const void*)w21000, "career.js:1051 function"},
{(const void*)w21040, "career.js:1075 ctx"},
{(const void*)w21042, "career.js:1075 n"},
{(const void*)w21148, "shoprudy.js:68 function"},
{(const void*)w21219, "shopmarta.js:44 function"},
{(const void*)w21281, "shopunder.js:8 function"},
{(const void*)w21492, "shopdrive.js:26 light4"},
{(const void*)w21572, "shophome.js:85 function"},
{(const void*)w21583, "shophome.js:92 function"},
{(const void*)w21649, "shophome.js:140 at"},
{(const void*)w21671, "shopshed.js:5 extras"},
{(const void*)w21694, "shopshed.js:55 plan"},
{(const void*)w21731, "shopshed.js:101 screen4"},
{(const void*)w21770, "shopshed.js:156 function"},
{(const void*)w21862, "shoplife.js:25 function"},
{(const void*)w22042, "shop.js:19 enter"},
{(const void*)w22064, "shop.js:47 function"},
{(const void*)w22174, "shopview.js:37 function"},
{(const void*)w22300, "shopfilm.js:46 frame"},
{(const void*)w22310, "firstplaces.js:12 hen"},
{(const void*)w22315, "firstplaces.js:13 function"},
{(const void*)w22374, "firstplaces.js:119 lamps"},
{(const void*)w22502, "firstevening.js:179 function"},
{(const void*)w22536, "tin.js:40 function"},
{(const void*)w22586, "tin.js:110 function"},
{(const void*)w22625, "lastweek.js:80 draw"},
{(const void*)w22666, "weekcard.js:65 back"},
{(const void*)w22802, "weekcard.js:170 tint"},
{(const void*)w22811, "weekcard.js:175 function"},
{(const void*)w22828, "weekcard.js:186 live"},
{(const void*)w22924, "storyart.js:68 function"},
{(const void*)w23046, "storyart.js:135 lineday"},
{(const void*)w23149, "storyart.js:190 function"},
{(const void*)w23225, "storyart.js:215 live"},
{(const void*)w23241, "storyart.js:222 matchbox"},
{(const void*)w23280, "storyart.js:247 function"},
{(const void*)w23362, "roadpages.js:46 grid"},
{(const void*)w23492, "roadcards.js:119 at19"},
{(const void*)w23495, "careerview.js:8 pic3"},
{(const void*)w23542, "careerview.js:104 function"},
{(const void*)w23567, "careerview.js:142 function"},
{(const void*)w23586, "careerview.js:153 function"},
{(const void*)w23728, "storyvoice.js:24 function"},
{(const void*)w23876, "main.js:300 off2"},
{(const void*)w23888, "main.js:303 walks"},
{(const void*)w23904, "main.js:312 next2"},
{(const void*)w23940, "main.js:348 togAbs"},
{(const void*)w24149, "main.js:539 key"},
{(const void*)w24169, "main.js:553 shift"},
{(const void*)w24230, "main.js:604 room8"},
{(const void*)w24251, "main.js:624 still_"},
{(const void*)w24263, "main.js:633 pedal"},
{(const void*)w24266, "main.js:633 function"},
{(const void*)w24321, "main.js:684 pressed"},
{(const void*)w24363, "main.js:832 headNow"},
{(const void*)g24378, "makerwork.js:6 take2"}, {(const void*)w24378, "makerwork.js:6 take2"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
