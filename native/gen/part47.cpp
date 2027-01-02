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
// plainOf 9404
Value f35(Value sh4_8927, Value far8_8928) { Globals& G = *now_; if (missing(far8_8928)) far8_8928 = Value(false); 
Value kept17_8929 = (truthy(far8_8928) ? G.roughs_286 : G.plains_285);
Value p_8930 = ({ const Value t475 = kept17_8929; ({ const Value t476[] = {sh4_8927}; invoke(t475, NM(75), SITE(241), t476, uint32_t(1)); }); });
if (({ Value t477 = p_8930; !equal(t477, ({ 0.0; undefined; })); })) {
return p_8930;
}
(void)({ const Value t478 = kept17_8929; ({ const Value t479[] = {sh4_8927, (p_8930 = sh4_8927)}; invoke(t478, NM(76), SITE(242), t479, uint32_t(2)); }); });
Value all6_8931 = get(sh4_8927, NM(51), SITE(243));
if ((!truthy(all6_8931) || less(lengthOf(all6_8931, SITE(244)), Value(4.0), 0))) {
return p_8930;
}
const Value t481 = listOf(({ const Value t480[] = {all6_8931}; call(G.box_278, undefined, t480, uint32_t(1)); })); Value x02_8932 = element(t481, 0.0); Value x12_8933 = element(t481, 1.0); Value y02_8934 = element(t481, 2.0); Value y12_8935 = element(t481, 3.0); double G23_8936 = ({ double t483 = ({ double t482 = (num(y12_8935) - num(y02_8934)); Jmax(t482, ((num(x12_8933) - num(x02_8932)) * 0.7)); }); (t483 / (truthy(far8_8928) ? 40.0 : G.FINE__287)); });
if (!(G23_8936 > 0.0)) {
return p_8930;
}
double W9_8937 = (std::ceil(((num(x12_8933) - num(x02_8932)) / G23_8936)) + 2.0); double H7_8938 = (std::ceil(((num(y12_8935) - num(y02_8934)) / G23_8936)) + 2.0); Value M7_8939 = ({ const Value t484[] = {Value((W9_8937 * H7_8938))}; construct(global(NM(77), SITE(245)), t484, uint32_t(1)); });
for (Walk t485(all6_8931); t485.next();) { Value l_8943 = t485.now();
{ double j_8944 = 1.0;
for (; (j_8944 < (H7_8938 - 1.0)); (j_8944 = (j_8944 + 1.0))) {
{
Value y_8945 = add(y02_8934, Value(((j_8944 - 0.5) * G23_8936))); Value c2_8946 = Value(array());
{ double i_8947 = 0.0; double k_8948 = (num(lengthOf(l_8943, SITE(246))) - 1.0);
for (; ({ double t489 = i_8947; less(Value(t489), lengthOf(l_8943, SITE(247)), 0); }); (void)(k_8948 = ({ const double t487 = i_8947; i_8947 = (t487 + 1.0); t487; }))) {
{
Value a2_8949 = element(l_8943, k_8948); Value b_8950 = element(l_8943, i_8947);
if (({ bool t490 = less(element(a2_8949, 1.0), y_8945, 1); !(t490 == less(element(b_8950, 1.0), y_8945, 1)); })) {
(void)({ const Value t491 = c2_8946; ({ const Value t492[] = {({ Value t497 = element(a2_8949, 0.0); add(t497, Value(({ double t496 = ({ double t494 = ({ Value t493 = element(b_8950, 0.0); (num(t493) - num(element(a2_8949, 0.0))); }); (t494 * (num(y_8945) - num(element(a2_8949, 1.0)))); }); (t496 / ({ Value t495 = element(b_8950, 1.0); (num(t495) - num(element(a2_8949, 1.0))); })); }))); })}; invoke(t491, NM(2), SITE(248), t492, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t498 = c2_8946; ({ const Value t499[] = {Value(function(w36, "", 2, {}, 2))}; invoke(t498, NM(78), SITE(249), t499, uint32_t(1)); }); });
{ double e_8953 = 0.0;
for (; ({ double t501 = (e_8953 + 1.0); less(Value(t501), lengthOf(c2_8946, SITE(250)), 0); }); (void)(e_8953 = (e_8953 + 2.0))) {
{
double a2_8954 = (((num(element(c2_8946, e_8953)) - num(x02_8932)) / G23_8936) + 0.5); double b_8955 = (((num(element(c2_8946, (e_8953 + 1.0))) - num(x02_8932)) / G23_8936) + 0.5);
double m3_8956 = std::ceil(a2_8954); double n4_8957 = (std::ceil(b_8955) - 1.0);
if (({ double t502 = n4_8957; (t502 < m3_8956); })) {
(void)(m3_8956 = (n4_8957 = Jround(((a2_8954 + b_8955) / 2.0))));
}
{ double i_8958 = Jmax(1.0, m3_8956);
for (; ({ double t504 = i_8958; (t504 <= Jmin((W9_8937 - 2.0), n4_8957)); }); (i_8958 = (i_8958 + 1.0))) {
(void)({ const double t506 = 1.0; put(M7_8939, Value(({ double t505 = (j_8944 * W9_8937); (t505 + i_8958); })), Value(t506)); t506; });
} }
}
} }
}
} }
}
Value out10_8940 = Value(array());
if (!f39(M7_8939, W9_8937, H7_8938, 1.0, (W9_8937 - 1.0), out10_8940, 0.0)) {
return p_8930;
}
Value n3_8941 = Value(0.0); Value was_8942 = Value(0.0);
for (Walk t507(out10_8940); t507.next();) { Value l_8959 = t507.now();
(void)(n3_8941 = ({ Value t508 = n3_8941; add(t508, add(lengthOf(l_8959, SITE(251)), Value(8.0))); }));
}
for (Walk t509(all6_8931); t509.next();) { Value l_8960 = t509.now();
(void)(was_8942 = ({ Value t510 = was_8942; add(t510, add(lengthOf(l_8960, SITE(252)), Value(8.0))); }));
}
if (({ Value t511 = n3_8941; less(t511, Value((num(was_8942) * 0.8)), 1); })) {
return p_8930;
}
(void)(p_8930 = made(SHAPE(3), {({ const Value t512 = out10_8940; ({ const Value t513[] = {Value(function(w37, "", 1, {x02_8932, Value(G23_8936), y02_8934}, 2))}; invoke(t512, NM(16), SITE(253), t513, uint32_t(1)); }); })}));
for (Walk t514(get(p_8930, NM(51), SITE(254))); t514.next();) { Value l_8964 = t514.now();
{
double a2_8965 = 0.0;
{ double i_8966 = 0.0; double j_8967 = (num(lengthOf(l_8964, SITE(255))) - 1.0);
for (; ({ double t517 = i_8966; less(Value(t517), lengthOf(l_8964, SITE(256)), 0); }); (void)(j_8967 = ({ const double t515 = i_8966; i_8966 = (t515 + 1.0); t515; }))) {
(void)(a2_8965 = ({ double t521 = a2_8965; (t521 + ({ double t520 = ({ Value t518 = element(element(l_8964, j_8967), 0.0); (num(t518) * num(element(element(l_8964, i_8966), 1.0))); }); (t520 - ({ Value t519 = element(element(l_8964, i_8966), 0.0); (num(t519) * num(element(element(l_8964, j_8967), 1.0))); })); })); }));
} }
if ((a2_8965 > 0.0)) {
(void)({ const Value t522 = l_8964; invoke(t522, NM(59), SITE(257), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t523 = kept17_8929; ({ const Value t524[] = {sh4_8927, p_8930}; invoke(t523, NM(76), SITE(258), t524, uint32_t(2)); }); });
return p_8930;
}
// stretches 9581
Value f44(Value land3_9025, Value R6_9026, Value road7_9027, Value seed2_9028, Value id_9029, Value L5_9030, Value items_9031) { Globals& G = *now_; 
Value first4_9032 = ({ const Value t583[] = {land3_9025, R6_9026, road7_9027}; call(G.usual_307, undefined, t583, uint32_t(3)); }); Value out10_9033 = listed({made(SHAPE(4), {Value(0.0), first4_9032})}); Value q2_9034 = ({ const Value t587 = ({ const Value t584 = global(NM(50), SITE(275)); ({ const Value t585[] = {({ const Value t586[] = {land3_9025, R6_9026, road7_9027}; call(G.wantOf_306, undefined, t586, uint32_t(3)); })}; invoke(t584, NM(71), SITE(276), t585, uint32_t(1)); }); }); ({ const Value t588[] = {Value(function(w45, "", 1, {}, 2))}; invoke(t587, NM(70), SITE(277), t588, uint32_t(1)); }); }); Value cell3_9035 = element(G.CELL_303, road7_9027);
if (((!truthy(lengthOf(q2_9034, SITE(278))) || !truthy(cell3_9035)) || less(L5_9030, Value(5000.0), 0))) {
return out10_9033;
}

{ Box* k_9044 = box(Value(0.0));
for (bool t589 = false;; t589 = true) { if (t589) { k_9044 = box(k_9044->v); (k_9044->v = Value((num(k_9044->v) + 1.0)));
 } if (!({ double t590 = (num(add(k_9044->v, Value(0.5))) * num(cell3_9035)); (t590 < (num(L5_9030) - 1500.0)); })) break;
{

Value u_9046 = f49(Value(0.0), seed2_9028, id_9029, k_9044); Value what_9047 = null;
for (Walk t591(q2_9034); t591.next();) { const Value t592 = listOf(t591.now()); Value name_9051 = element(t592, 0.0); Value p_9052 = element(t592, 1.0);
if (less((u_9046 = Value(({ Value t593 = u_9046; (num(t593) - (num(p_9052) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_9047 = name_9051);
break;
}
}
}
if (!truthy(what_9047)) {
continue;
}
double from4_9048 = Jmax(1400.0, ({ double t594 = ((num(k_9044->v) * num(cell3_9035)) + 300.0); (t594 + (900.0 * num(f49(Value(1.0), seed2_9028, id_9029, k_9044)))); })); double to2_9049 = ({ double t596 = (num(L5_9030) - 1400.0); Jmin(t596, ({ double t595 = (num(k_9044->v) * num(cell3_9035)); (t595 + (num(cell3_9035) * (0.72 + (0.24 * num(f49(Value(2.0), seed2_9028, id_9029, k_9044)))))); })); });
if (((to2_9049 - from4_9048) < 1500.0)) {
continue;
}
if (equal(what_9047, TX(37))) {
{
Value x_9053 = Value(from4_9048); bool side8_9054 = less(f49(Value(3.0), seed2_9028, id_9029, k_9044), Value(0.5), 0);
Value l_9055 = Value(array());
while (less(x_9053, Value((to2_9049 - 900.0)), 0)) {
{
double e_9056 = Jmin(to2_9049, num(({ Value t597 = add(x_9053, Value(1500.0)); add(t597, Value((600.0 * num(f49(add(Value(4.0), lengthOf(l_9055, SITE(279))), seed2_9028, id_9029, k_9044))))); })));
(void)({ const Value t598 = l_9055; ({ const Value t599[] = {listed({x_9053, Value((((to2_9049 - e_9056) < 900.0) ? to2_9049 : e_9056)), (side8_9054 ? TX(37) : TX(38))})}; invoke(t598, NM(2), SITE(280), t599, uint32_t(1)); }); });
(void)(side8_9054 = !side8_9054);
(void)(x_9053 = element(({ const Value t600 = l_9055; ({ const Value t601[] = {Value((-1.0))}; invoke(t600, NM(81), SITE(281), t601, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t602(l_9055); t602.next();) { const Value t603 = listOf(t602.now()); Value a2_9057 = element(t603, 0.0); Value b_9058 = element(t603, 1.0); Value n3_9059 = element(t603, 2.0);
if (!f46(a2_9057, b_9058, true, items_9031)) {
{
(void)({ const double t604 = 0.0; set(l_9055, NM(82), Value(t604), SITE(282)); t604; });
break;
}
} else {
(void)({ n3_9059; undefined; });
}
}
for (Walk t605(l_9055); t605.next();) { const Value t606 = listOf(t605.now()); Value a2_9060 = element(t606, 0.0); Value n3_9061 = element(t606, 2.0);
(void)({ const Value t607 = out10_9033; ({ const Value t608[] = {made(SHAPE(4), {a2_9060, n3_9061})}; invoke(t607, NM(2), SITE(283), t608, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_9055, SITE(284)))) {
(void)({ const Value t609 = out10_9033; ({ const Value t610[] = {made(SHAPE(4), {element(({ const Value t611 = l_9055; ({ const Value t612[] = {Value((-1.0))}; invoke(t611, NM(81), SITE(285), t612, uint32_t(1)); }); }), 1.0), first4_9032})}; invoke(t609, NM(2), SITE(286), t610, uint32_t(1)); }); });
}
}
} else {
if (f46(Value(from4_9048), Value(to2_9049), (!equal(what_9047, TX(39)) && !equal(what_9047, TX(40))), items_9031)) {
(void)({ const Value t613 = out10_9033; ({ const Value t614[] = {made(SHAPE(4), {Value(from4_9048), what_9047}), made(SHAPE(4), {Value(to2_9049), first4_9032})}; invoke(t613, NM(2), SITE(287), t614, uint32_t(2)); }); });
}
}
}
} }
return out10_9033;
}
// surfaces 9617
Value f50(Value top3_9062, Value land3_9063, Value R6_9064, Value road7_9065, Value seed2_9066, Value id_9067, Value L5_9068, Value items_9069) { Globals& G = *now_; 
Value out10_9070 = Value(array());
(void)({ const Value t633 = top3_9062; ({ const Value t634[] = {Value(function(w51, "", 2, {seed2_9066, id_9067, top3_9062, L5_9068, out10_9070, land3_9063}, 2))}; invoke(t633, NM(21), SITE(298), t634, uint32_t(1)); }); });
Value D11_9071 = ({ Value t635 = G.DIRT_311; element(t635, get(land3_9063, NM(80), SITE(299))); }); Value share9_9072 = ({ const Value t640 = get(R6_9064, NM(86), SITE(300)); !t640.none() ? t640 : (truthy(({ const Value t639 = ({ const Value t638 = ({ const Value t637 = ({ const bool t636 = equal(road7_9065, TX(41)); !t636 ? Value(t636) : D11_9071; }); !truthy(t637) ? t637 : Value(!truthy(get(R6_9064, NM(88), SITE(302)))); }); !truthy(t638) ? t638 : Value(!truthy(get(R6_9064, NM(89), SITE(303)))); }); !truthy(t639) ? t639 : Value(!truthy(get(R6_9064, NM(90), SITE(304)))); })) ? get(D11_9071, NM(87), SITE(301)) : Value(0.0)); });
if ((less(share9_9072, Value(0.0), 1) && less(L5_9068, Value(6000.0), 1))) {
{ Box* k_9086 = box(Value(0.0));
for (bool t641 = false;; t641 = true) { if (t641) { k_9086 = box(k_9086->v); (k_9086->v = Value((num(k_9086->v) + 1.0)));
 } if (!({ double t642 = (num(add(k_9086->v, Value(0.5))) * 9000.0); (t642 < (num(L5_9068) - 2000.0)); })) break;
{

if (({ Value t643 = f53(0.0, seed2_9066, id_9067, k_9086); less(t643, Value((num(share9_9072) * 4.2)), 1); })) {
continue;
}
double a2_9088 = Jmax(1800.0, ({ double t644 = (num(k_9086->v) * 9000.0); (t644 + (5200.0 * num(f53(1.0, seed2_9066, id_9067, k_9086)))); })); double b_9089 = ({ double t645 = (num(L5_9068) - 1800.0); Jmin(t645, ((a2_9088 + 1200.0) + (1700.0 * num(f53(2.0, seed2_9066, id_9067, k_9086))))); });
if (truthy(({ const bool t648 = ((b_9089 - a2_9088) < 700.0); t648 ? Value(t648) : ({ const Value t646 = items_9069; ({ const Value t647[] = {Value(function(w54, "", 1, {Value(b_9089), Value(a2_9088)}, 2))}; invoke(t646, NM(73), SITE(305), t647, uint32_t(1)); }); }); }))) {
continue;
}
Value after_9091 = f55(b_9089, out10_9070); Value keep4_9092 = ({ const Value t649 = out10_9070; ({ const Value t650[] = {Value(function(w56, "", 1, {Value(a2_9088), Value(b_9089)}, 2))}; invoke(t649, NM(70), SITE(306), t650, uint32_t(1)); }); });
(void)({ const double t651 = 0.0; set(out10_9070, NM(82), Value(t651), SITE(307)); t651; });
(void)({ const Value t652 = out10_9070; ({ Arr* t653 = array(3); spread(t653, keep4_9092); t653->push(made(SHAPE(5), {Value(a2_9088), TX(42), Value(0.7), TX(42)})); t653->push(({ Obj* t654 = object(2); copyInto(t654, after_9091); t654->put(NM(7), Value(b_9089)); Value{t654}; })); const Value t653r = invoke(t652, NM(2), SITE(308), t653->a, uint32_t(t653->n)); keep(t653); t653r; }); });
(void)({ const Value t655 = out10_9070; ({ const Value t656[] = {Value(function(w57, "", 2, {}, 2))}; invoke(t655, NM(78), SITE(309), t656, uint32_t(1)); }); });
}
} }
}
return out10_9070;
}
// lam 11381
Value w87(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9315 = c[0]; const Value t943 = listOf(c[1]); Value a2_9316 = element(t943, 0.0); Value b_9317 = element(t943, 1.0); Value c2_9318 = element(t943, 2.0); Value d_9319 = element(t943, 3.0); Value parts5_9320 = c[2]; Value t944 = c[3]; if (t944.undef()) t944 = Value(false); Value up6_9321 = t944; Value t945 = c[4]; if (t945.undef()) t945 = Value(1.2); Value r4_9322 = t945; Value t946 = c[5]; if (t946.undef()) t946 = TX(70); Value house7_9323 = t946; 
(void)({ const Value t947 = P15_9315; ({ const Value t948[] = {({ Arr* t949 = array(1); spread(t949, ({ const Value t950 = listed({a2_9316, b_9317, c2_9318, d_9319}); ({ const Value t951[] = {Value(function(w88, "", 1, {r4_9322}, 2))}; invoke(t950, NM(16), SITE(447), t951, uint32_t(1)); }); })); const Value t949r = call(G.pp_444, undefined, t949->a, uint32_t(t949->n)); keep(t949); t949r; }), house7_9323}; invoke(t947, NM(129), SITE(448), t948, uint32_t(2)); }); });
(void)({ const Value t952 = P15_9315; ({ const Value t953[] = {({ Arr* t954 = array(1); spread(t954, ({ const Value t955 = listed({a2_9316, b_9317, c2_9318, d_9319}); ({ const Value t956[] = {Value(function(w89, "", 1, {r4_9322}, 2))}; invoke(t955, NM(16), SITE(449), t956, uint32_t(1)); }); })); const Value t954r = call(G.pp_444, undefined, t954->a, uint32_t(t954->n)); keep(t954); t954r; }), Value(1.7), house7_9323, Value(1.0)}; invoke(t952, NM(128), SITE(450), t953, uint32_t(4)); }); });
Value l_9324 = ({ const Value t959 = ({ const Value t957 = parts5_9320; ({ const Value t958[] = {TX(67)}; invoke(t957, NM(20), SITE(451), t958, uint32_t(1)); }); }); ({ const Value t960[] = {Value(function(w90, "", 1, {}, 2))}; invoke(t959, NM(16), SITE(452), t960, uint32_t(1)); }); }); Value all6_9325 = ({ const Value t961 = l_9324; ({ const Value t962[] = {Value(function(w91, "", 2, {}, 2)), Value(0.0)}; invoke(t961, NM(132), SITE(453), t962, uint32_t(2)); }); });
double t_9327 = 0.0;
for (Walk t963(l_9324); t963.next();) { const Value t964 = listOf(t963.now()); Value k_9335 = element(t964, 0.0); Value n3_9336 = element(t964, 1.0);
{
double t0_9337 = ({ double t965 = t_9327; (t965 + (truthy(t_9327) ? 0.012 : 0.0)); }); double t1_9338 = (t_9327 = ({ double t966 = t_9327; (t966 + (num(n3_9336) / num(all6_9325))); })); Value q2_9339 = (truthy(up6_9321) ? listed({f92(0.0, t0_9337, a2_9316, b_9317, d_9319, c2_9318), f92(1.0, t0_9337, a2_9316, b_9317, d_9319, c2_9318), f92(1.0, t1_9338, a2_9316, b_9317, d_9319, c2_9318), f92(0.0, t1_9338, a2_9316, b_9317, d_9319, c2_9318)}) : listed({f92(t0_9337, 0.0, a2_9316, b_9317, d_9319, c2_9318), f92(t1_9338, 0.0, a2_9316, b_9317, d_9319, c2_9318), f92(t1_9338, 1.0, a2_9316, b_9317, d_9319, c2_9318), f92(t0_9337, 1.0, a2_9316, b_9317, d_9319, c2_9318)})); Value e_9340 = ({ Arr* t967 = array(1); spread(t967, ({ const Value t968 = q2_9339; ({ const Value t969[] = {Value(function(w93, "", 1, {r4_9322}, 2))}; invoke(t968, NM(16), SITE(454), t969, uint32_t(1)); }); })); const Value t967r = call(G.pp_444, undefined, t967->a, uint32_t(t967->n)); keep(t967); t967r; });
if (equal(k_9335, TX(114))) {
continue;
}
(void)({ const Value t970 = P15_9315; ({ const Value t971[] = {k_9335, e_9340}; invoke(t970, NM(133), SITE(455), t971, uint32_t(2)); }); });
if (truthy(({ const Value t972[] = {P15_9315}; call(G.dim_454, undefined, t972, uint32_t(1)); }))) {
{
double y02_9342 = num(({ const Value t973 = global(NM(14), SITE(456)); ({ Arr* t974 = array(1); spread(t974, ({ const Value t975 = q2_9339; ({ const Value t976[] = {Value(function(w94, "", 1, {}, 2))}; invoke(t975, NM(16), SITE(457), t976, uint32_t(1)); }); })); const Value t974r = invoke(t973, NM(134), SITE(458), t974->a, uint32_t(t974->n)); keep(t974); t974r; }); })); double y12_9343 = num(({ const Value t977 = global(NM(14), SITE(459)); ({ Arr* t978 = array(1); spread(t978, ({ const Value t979 = q2_9339; ({ const Value t980[] = {Value(function(w95, "", 1, {}, 2))}; invoke(t979, NM(16), SITE(460), t980, uint32_t(1)); }); })); const Value t978r = invoke(t977, NM(130), SITE(461), t978->a, uint32_t(t978->n)); keep(t978); t978r; }); }));
(void)({ const Value t981 = P15_9315; ({ const Value t982[] = {e_9340, Value(y02_9342), Value(y12_9343), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t981, NM(135), SITE(462), t982, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 11463
Value w101(const Call& c) { (void)c;     Value p_9387 = c[0]; 
return element(p_9387, 0.0);
}
// big 12077
Value f109(Value q2_9415) { Globals& G = *now_; 
Value s2_9416 = get(q2_9415, NM(103), SITE(581)); double w_9417 = num(({ const Value t1250 = global(NM(14), SITE(582)); ({ Arr* t1251 = array(1); spread(t1251, ({ const Value t1252 = s2_9416; ({ const Value t1253[] = {Value(function(w110, "", 1, {}, 2))}; invoke(t1252, NM(16), SITE(583), t1253, uint32_t(1)); }); })); const Value t1251r = invoke(t1250, NM(130), SITE(584), t1251->a, uint32_t(t1251->n)); keep(t1251); t1251r; }); })); Value h4_9418 = element(element(s2_9416, (num(lengthOf(s2_9416, SITE(585))) - 1.0)), 1.0); Value low9_9419 = element(element(s2_9416, 0.0), 1.0);
return ({ Obj* t1254 = object(10); t1254->put(NM(4), ({ const Value t1255 = get(q2_9415, NM(4), SITE(586)); truthy(t1255) ? t1255 : Value(Jround((2.0 * w_9417))); })); t1254->put(NM(140), ({ const Value t1256 = get(q2_9415, NM(140), SITE(587)); truthy(t1256) ? t1256 : h4_9418; })); t1254->put(NM(138), get(q2_9415, NM(138), SITE(588))); t1254->put(NM(141), s2_9416); t1254->put(NM(142), ({ const Value t1257 = get(q2_9415, NM(142), SITE(589)); truthy(t1257) ? t1257 : G.VAN_466; })); t1254->put(NM(143), ({ const Value t1258[] = {({ const Value t1261 = get(q2_9415, NM(143), SITE(590)); truthy(t1261) ? t1261 : add((truthy(get(q2_9415, NM(173), SITE(594))) ? ({ Value t1260 = ({ Value t1259 = element(get(q2_9415, NM(173), SITE(591)), 0.0); add(t1259, element(get(q2_9415, NM(173), SITE(592)), 2.0)); }); add(t1260, element(get(q2_9415, NM(173), SITE(593)), 4.0)); }) : Value(w_9417)), Value(1.0)); })}; call(G.N2_442, undefined, t1258, uint32_t(1)); })); copyInto(t1254, (truthy(get(q2_9415, NM(145), SITE(595))) ? made(SHAPE(8), {Value(true)}) : Value(object()))); copyInto(t1254, ({ const Value t1262 = get(q2_9415, NM(147), SITE(596)); truthy(t1262) ? t1262 : Value(object()); })); t1254->put(NM(148), Value(function(w111, "rear", 1, {q2_9415, low9_9419, s2_9416}, 0))); t1254->put(NM(149), Value(function(w113, "front", 1, {q2_9415, low9_9419, s2_9416}, 0))); Value{t1254}; });
}
// function 23617
Value w261(const Call& c) { (void)c;     Value t_10578 = c[0]; 
return ({ const Value t3683 = t_10578; invoke(t3683, NM(328), SITE(1892), nullptr, uint32_t(0)); });
}
// function 37836
Value w397(const Call& c) { (void)c;   const Value Y_11372 = c.fn->held_()[0]; const Value c2_11402 = c.fn->held_()[1]; Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_11405 = c[0]; 
return ({ const Value t5946[] = {element(({ Value t5947 = element(q2_11405, 0.0); f393(c2_11402, t5947, element(q2_11405, 1.0), M7_11376); }), 1.0)}; call(Y_11372, undefined, t5946, uint32_t(1)); });
}
// lines 38116
Value w427(const Call& c) { (void)c;   const Value ink2_11537 = c.fn->held_()[0]; const double w0_11541 = num(c.fn->held_()[1]); const Value c2_11528 = c.fn->held_()[2]; const Value X_11539 = c.fn->held_()[3]; const Value Y_11540 = c.fn->held_()[4]; const Value col_11544 = c.fn->held_()[5]; const Value x_11535 = c.fn->held_()[6]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_11533 = num(c.fn->held_()[8]); const Value dir_11534 = c.fn->held_()[9]; const double y_11536 = num(c.fn->held_()[10]); const Value mat5_11538 = c.fn->held_()[11];  Value l_11563 = c[0]; Value t6127 = c[1]; if (t6127.undef()) t6127 = ink2_11537; Value q2_11564 = t6127; Value t6128 = c[2]; if (t6128.undef()) t6128 = Value(w0_11541); Value w_11565 = t6128; 
(void)({ const Value t6129 = c2_11528; invoke(t6129, NM(119), SITE(3702), nullptr, uint32_t(0)); });
for (Walk t6130(l_11563); t6130.next();) { Value p_11566 = t6130.now();
{ double i_11567 = 0.0;
for (; ({ double t6132 = i_11567; less(Value(t6132), lengthOf(p_11566, SITE(3703)), 0); }); (i_11567 = (i_11567 + 1.0))) {
(void)({ const Value t6133 = c2_11528; const Value t6134 = element(t6133, (truthy(i_11567) ? TX(257) : TX(258))); ({ const Value t6135[] = {f420(element(element(p_11566, i_11567), 0.0), x_11535, ox_11545, m3_11533, dir_11534), Value(f421(element(element(p_11566, i_11567), 1.0), y_11536, m3_11533))}; call(t6134, t6133, t6135, uint32_t(2)); }); });
} }
}
(void)({ const Value t6136 = f422(q2_11564, mat5_11538); set(c2_11528, NM(289), t6136, SITE(3704)); t6136; });
(void)({ const Value t6137 = w_11565; set(c2_11528, NM(290), t6137, SITE(3705)); t6137; });
(void)({ const Value t6138 = c2_11528; invoke(t6138, NM(291), SITE(3706), nullptr, uint32_t(0)); });
return undefined;
}
// long 38184
Value w436(const Call& c) { (void)c;   Box* P15_11546 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11614 = c[0]; Value b_11615 = c[1]; Value w_11616 = c[2]; Value h4_11617 = c[3]; Value rise_11618 = c[4]; Value wall6_11619 = c[5]; Value roof6_11620 = c[6]; Value t6208 = c[7]; if (t6208.undef()) t6208 = Value(0.0); Value hip_11621 = t6208; Value t6209 = c[8]; if (t6209.undef()) t6209 = Value(0.5); Value ov5_11622 = t6209; 
(void)({ const Value t6210 = P15_11546->v; ({ const Value t6211[] = {a2_11614, b_11615, w_11616, h4_11617, wall6_11619}; invoke(t6210, NM(488), SITE(3739), t6211, uint32_t(5)); }); });
(void)({ const Value t6212 = P15_11546->v; ({ const Value t6213[] = {listed({listed({Value((num(a2_11614) - num(ov5_11622))), Value((num(add(b_11615, h4_11617)) - 0.2))}), listed({add(Value((num(a2_11614) - (num(ov5_11622) * 0.4))), hip_11621), add(add(b_11615, h4_11617), rise_11618)}), listed({Value((num(({ Value t6214 = add(a2_11614, w_11616); add(t6214, Value((num(ov5_11622) * 0.4))); })) - num(hip_11621))), add(add(b_11615, h4_11617), rise_11618)}), listed({add(add(a2_11614, w_11616), ov5_11622), Value((num(add(b_11615, h4_11617)) - 0.2))})}), ({ const Value t6215 = P15_11546->v; ({ const Value t6216[] = {roof6_11620}; invoke(t6215, NM(491), SITE(3740), t6216, uint32_t(1)); }); })}; invoke(t6212, NM(487), SITE(3741), t6213, uint32_t(2)); }); });
return undefined;
}
// at19 39064
Value f467(Value o_11904, double a2_11905, Value view10_11898, Value box11_11895, double w_11900, Value f3_11897, Value K2_11891, Value here3_11893) { Globals& G = *now_; 
double d_11906 = (num(get(o_11904, NM(550), SITE(4129))) - num(view10_11898));
(void)(d_11906 = ({ double t6811 = d_11906; (t6811 - ({ double t6810 = G.TAU9_1087; (t6810 * Jround(({ double t6809 = d_11906; (t6809 / G.TAU9_1087); }))); })); }));
return listed({({ Value t6816 = add(get(box11_11895, NM(7), SITE(4130)), Value((w_11900 / 2.0))); add(t6816, Value((num(f3_11897) * (truthy(({ Value t6814; t6814 = ({ const Value t6815 = get(K2_11891, NM(268), SITE(4131)); if (t6815.none()) goto L6813; get(t6815, NM(15), SITE(4132)); }); L6813: t6814; })) ? d_11906 : std::tan(num(({ const Value t6812[] = {Value(d_11906), Value((-1.4)), Value(1.4)}; call(G.clamp4_264, undefined, t6812, uint32_t(3)); }))))))); }), Value(({ double t6818 = (a2_11905 * (1.0 - num(({ const Value t6817[] = {Value(std::fabs(d_11906)), Value(1.0), Value(1.3)}; call(G.ease_267, undefined, t6817, uint32_t(3)); })))); (t6818 * (1.0 - (num(get(here3_11893, NM(551), SITE(4133))) * 0.9))); }))});
}
// function 39741
Value w489(const Call& c) { (void)c;     Value R6_12197 = c[0]; 
return Value((truthy(get(R6_12197, NM(90), SITE(4513))) ? 1.0 : 0.0));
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
// r4 43549
Value f562(double n3_12790, double k_12791, Value seed2_12775) { Globals& G = *now_; if (missing(k_12791)) k_12791 = 0.0; 
return ({ const Value t8798[] = {seed2_12775, Value(n3_12790), Value(k_12791)}; call(G.hash_268, undefined, t8798, uint32_t(3)); });
}
// lights4 48020
Value f690(Value out10_13545, Value put7_13546, Box* seed2_13152) { Globals& G = *now_; 
Value L5_13547 = get(out10_13545, NM(207), SITE(6256)); Value gap3_13548 = get(get(out10_13545, NM(329), SITE(6257)), NM(98), SITE(6258));
{ Box* x_13549 = box(Value((500.0 + (num(gap3_13548) * (0.3 + (0.5 * num(({ const Value t10230[] = {seed2_13152->v, Value(981.0), get(out10_13545, NM(80), SITE(6259))}; call(G.hash_268, undefined, t10230, uint32_t(3)); })))))))); double k_13550 = 0.0;
for (bool t10229 = false;; t10229 = true) { if (t10229) { x_13549 = box(x_13549->v); (k_13550 = (k_13550 + 1.0));
 } if (!({ Value t10231 = x_13549->v; less(t10231, Value((num(L5_13547) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t10232 = get(out10_13545, NM(637), SITE(6260)); ({ const Value t10233[] = {Value(function(w691, "", 1, {Value(reinterpret_cast<uint64_t>(x_13549), 0)}, 2))}; invoke(t10232, NM(73), SITE(6261), t10233, uint32_t(1)); }); }))) {
{
double long4_13552 = (62.0 + (24.0 * num(({ const Value t10234[] = {seed2_13152->v, Value(982.0), get(out10_13545, NM(80), SITE(6262))}; call(G.hash_268, undefined, t10234, uint32_t(3)); })))); double v_13553 = (num(({ const Value t10235 = get(get(out10_13545, NM(329), SITE(6263)), NM(721), SITE(6264)); truthy(t10235) ? t10235 : Value(13.0); })) * 0.95);
(void)({ const Value t10236[] = {TX(616), x_13549->v, made(SHAPE(108), {Value(k_13550), Value(long4_13552), Value((0.52 + (0.12 * num(({ const Value t10237[] = {seed2_13152->v, Value(983.0), get(out10_13545, NM(80), SITE(6265)), Value(k_13550)}; call(G.hash_268, undefined, t10237, uint32_t(4)); }))))), Value(({ double t10239 = (num(x_13549->v) / v_13553); (t10239 + (6.0 * (num(({ const Value t10238[] = {seed2_13152->v, Value(984.0), get(out10_13545, NM(80), SITE(6266)), Value(k_13550)}; call(G.hash_268, undefined, t10238, uint32_t(4)); })) - 0.5))); }))})}; call(put7_13546, undefined, t10236, uint32_t(3)); });
}
}
(void)(x_13549->v = ({ Value t10241 = x_13549->v; add(t10241, Value((num(gap3_13548) * (0.7 + (0.6 * num(({ const Value t10240[] = {seed2_13152->v, Value(985.0), get(out10_13545, NM(80), SITE(6267)), Value(k_13550)}; call(G.hash_268, undefined, t10240, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// of4 48138
Value f751(Value s2_13741, Value f3_13742, Box* blend4_13197, Box* REG_13155, Box* find2_13193, Box* EDGE8_13196, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { Globals& G = *now_; 
const Value t10520 = listOf(f739(s2_13741, find2_13193, EDGE8_13196, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); Value a2_13743 = element(t10520, 0.0); Value b_13744 = element(t10520, 1.0); Value t_13745 = element(t10520, 2.0);
return (truthy(t_13745) ? ({ const Value t10521[] = {({ const Value t10522[] = {element(REG_13155->v, a2_13743), a2_13743}; call(f3_13742, undefined, t10522, uint32_t(2)); }), ({ const Value t10523[] = {element(REG_13155->v, b_13744), b_13744}; call(f3_13742, undefined, t10523, uint32_t(2)); }), t_13745}; call(G.mix3_265, undefined, t10521, uint32_t(3)); }) : ({ const Value t10524[] = {element(REG_13155->v, a2_13743), a2_13743}; call(f3_13742, undefined, t10524, uint32_t(2)); }));
}
Value w751(const Call& c) { (void)c; Box* blend4_13197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE8_13196 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f751(c[0], c[1], blend4_13197, REG_13155, find2_13193, EDGE8_13196, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); }
// lanesEach 48236
Value w774(const Call& c) { Globals& G = *now_; (void)c;   const Value across4_13200 = c.fn->held_()[0]; Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land3_13154 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_13813 = c[0]; 
return ({ const Value t10596[] = {f742(s2_13813, find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188, land3_13154, REG_13155), Value(1.0)}; call(G.lanesOf_300, undefined, t10596, uint32_t(2)); });
}
// function 49398
Value w837(const Call& c) { (void)c;   const double X_14257 = num(c.fn->held_()[0]);  Value t_14266 = c[0]; 
return Value((less(Value(X_14257), add(get(t_14266, NM(60), SITE(7007)), Value(5.0)), 1) && (X_14257 < (num(get(t_14266, NM(129), SITE(7008))) - 5.0))));
}
// light 50118
Value f856(Value cast2_14392, Value most2_14393) { 
double k_14394 = Jmin(1.0, (num(most2_14393) / num(get(cast2_14392, NM(85), SITE(7168))))); double x_14395 = (num(get(cast2_14392, NM(7), SITE(7169))) * k_14394); double z_14396 = (num(get(cast2_14392, NM(522), SITE(7170))) * k_14394); double l_14397 = ({ const double t11379 = Jhypot(x_14395, z_14396); truthy(t11379) ? t11379 : 1.0; });
return made(SHAPE(133), {Value(x_14395), Value(z_14396), Value(l_14397), Value(((-z_14396) / l_14397)), Value((x_14395 / l_14397)), Value(((Jround((std::atan2(x_14395, z_14396) * 20.0)) * 1000.0) + Jround((l_14397 * 4.0))))});
}
// function 50660
Value w880(const Call& c) { (void)c;     Value a2_14650 = c[0]; Value b_14651 = c[1]; 
return Value(({ Value t11921 = get(a2_14650, NM(522), SITE(7563)); (num(t11921) - num(get(b_14651, NM(522), SITE(7564)))); }));
}
// fixed 52414
Value f922(Value kind3_15026, Value mid6_15027, Value land3_15028) { Globals& G = *now_; 
if (equal(kind3_15026, TX(55))) {
return Value(array());
}
Value l_15029 = listed({made(SHAPE(157), {({ const Value t12849[] = {mid6_15027, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box8_1759, undefined, t12849, uint32_t(4)); }), Value(true)})});
for (Walk t12850((equal(land3_15028, TX(191)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : ((equal(land3_15028, TX(49)) || equal(land3_15028, TX(531))) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t12850.next();) { Value x_15030 = t12850.now();
(void)({ const Value t12851 = l_15029; ({ const Value t12852[] = {made(SHAPE(157), {({ const Value t12853[] = {add(mid6_15027, x_15030), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box8_1759, undefined, t12853, uint32_t(4)); }), Value(true)})}; invoke(t12851, NM(2), SITE(8356), t12852, uint32_t(1)); }); });
}
return l_15029;
}
// cash 58347
Value w1033(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
(void)({ double t14436 = (num(x_15593) - 0.02); f991(Value(t14436), y_15594, 0.13, 0.06, ({ const Value t14435[] = {TX(840)}; call(tint4_15585, undefined, t14435, uint32_t(1)); }), undefined, area6_15588); });
return undefined;
}
// flowers 58380
Value w1042(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value disc2_15589 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6];   
(void)({ Value t14466 = listed({listed({x_15593, Value((num(y_15594) - 0.12))}), listed({add(x_15593, Value(0.04)), add(y_15594, Value(0.12))})}); f992(t14466, 0.03, ({ const Value t14465[] = {TX(848)}; call(tint4_15585, undefined, t14465, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
for (Walk t14467(listed({listed({Value(0.0), Value(0.16), TX(849)}), listed({Value(0.07), Value(0.2), TX(850)}), listed({Value(0.12), Value(0.13), TX(849)}), listed({Value(0.05), Value(0.12), TX(851)})})); t14467.next();) { const Value t14468 = listOf(t14467.now()); Value a2_15639 = element(t14468, 0.0); Value b_15640 = element(t14468, 1.0); Value q2_15641 = element(t14468, 2.0);
(void)({ const Value t14469[] = {add(x_15593, a2_15639), add(y_15594, b_15640), Value(0.05), ({ const Value t14470[] = {q2_15641}; call(tint4_15585, undefined, t14470, uint32_t(1)); }), Value(false)}; call(disc2_15589, undefined, t14469, uint32_t(5)); });
}
return undefined;
}
// limb2 58726
Value f1088(Value c2_15657, Value p_15658, Value w_15659) { Globals& G = *now_; 
Value n3_15660 = lengthOf(p_15658, SITE(9418)); Value L5_15661 = Value(array()); Value R6_15662 = Value(array());
{ double i_15665 = 0.0;
for (; less(Value(i_15665), n3_15660, 0); (i_15665 = (i_15665 + 1.0))) {
{
Value a2_15666 = element(p_15658, ({ const Value t14701[] = {Value(0.0), Value((i_15665 - 1.0))}; call(G.max5_1957, undefined, t14701, uint32_t(2)); })); Value b_15667 = element(p_15658, ({ const Value t14702[] = {Value((num(n3_15660) - 1.0)), Value((i_15665 + 1.0))}; call(G.min5_1956, undefined, t14702, uint32_t(2)); })); Value d_15668 = ({ const Value t14706 = ({ const Value t14703[] = {Value(({ Value t14704 = element(b_15667, 0.0); (num(t14704) - num(element(a2_15666, 0.0))); })), Value(({ Value t14705 = element(b_15667, 1.0); (num(t14705) - num(element(a2_15666, 1.0))); }))}; call(G.hypot3_1961, undefined, t14703, uint32_t(2)); }); truthy(t14706) ? t14706 : Value(0.000001); }); double u_15669 = ({ double t14708 = ((-({ Value t14707 = element(b_15667, 1.0); (num(t14707) - num(element(a2_15666, 1.0))); })) / num(d_15668)); (t14708 * num(element(w_15659, i_15665))); }); double v_15670 = ({ double t14710 = (({ Value t14709 = element(b_15667, 0.0); (num(t14709) - num(element(a2_15666, 0.0))); }) / num(d_15668)); (t14710 * num(element(w_15659, i_15665))); });
(void)({ const Value t14711 = L5_15661; ({ const Value t14712[] = {listed({add(element(element(p_15658, i_15665), 0.0), Value(u_15669)), add(element(element(p_15658, i_15665), 1.0), Value(v_15670))})}; invoke(t14711, NM(2), SITE(9419), t14712, uint32_t(1)); }); });
(void)({ const Value t14713 = R6_15662; ({ const Value t14714[] = {listed({Value((num(element(element(p_15658, i_15665), 0.0)) - u_15669)), Value((num(element(element(p_15658, i_15665), 1.0)) - v_15670))})}; invoke(t14713, NM(2), SITE(9420), t14714, uint32_t(1)); }); });
}
} }
Value q2_15663 = ({ Arr* t14715 = array(2); spread(t14715, L5_15661); spread(t14715, ({ const Value t14716 = R6_15662; invoke(t14716, NM(59), SITE(9421), nullptr, uint32_t(0)); })); Value{t14715}; }); Value k_15664 = lengthOf(q2_15663, SITE(9422));
(void)({ const Value t14717 = c2_15657; ({ const Value t14718[] = {Value((num(({ Value t14719 = element(element(q2_15663, 0.0), 0.0); add(t14719, element(element(q2_15663, (num(k_15664) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t14720 = element(element(q2_15663, 0.0), 1.0); add(t14720, element(element(q2_15663, (num(k_15664) - 1.0)), 1.0)); })) / 2.0))}; invoke(t14717, NM(326), SITE(9423), t14718, uint32_t(2)); }); });
{ double i_15671 = 0.0;
for (; less(Value(i_15671), k_15664, 0); (i_15671 = (i_15671 + 1.0))) {
{
Value a2_15672 = element(q2_15663, i_15671); Value b_15673 = element(q2_15663, Jmod((i_15671 + 1.0), num(k_15664)));
(void)({ const Value t14722 = c2_15657; ({ const Value t14723[] = {element(a2_15672, 0.0), element(a2_15672, 1.0), Value((num(({ Value t14724 = element(a2_15672, 0.0); add(t14724, element(b_15673, 0.0)); })) / 2.0)), Value((num(({ Value t14725 = element(a2_15672, 1.0); add(t14725, element(b_15673, 1.0)); })) / 2.0))}; invoke(t14722, NM(327), SITE(9424), t14723, uint32_t(4)); }); });
}
} }
(void)({ const Value t14726 = c2_15657; invoke(t14726, NM(277), SITE(9425), nullptr, uint32_t(0)); });
return undefined;
}
// function 60000
Value w1129(const Call& c) { (void)c;   const Value o_16039 = c.fn->held_()[0];  Value v_16123 = c[0]; 
return ({ const Value t16685 = o_16039; ({ const Value t16686[] = {v_16123}; invoke(t16685, NM(168), SITE(10697), t16686, uint32_t(1)); }); });
}
// s2 60925
Value f1161(double off3_16386, double S44_16387, bool go4_16361, double f3_16377, double ph_16362) { Globals& G = *now_; 
if (!go4_16361) {
return listed({Value((truthy(f3_16377) ? 0.025 : 0.0)), Value(0.0)});
}
double p_16388 = Jmod((ph_16362 + off3_16386), 1.0);
return ((p_16388 < 0.62) ? listed({Value((S44_16387 * (1.0 - ((2.0 * p_16388) / 0.62)))), Value(0.0)}) : listed({Value((S44_16387 * ((-1.0) + ((2.0 * (p_16388 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t17664[] = {Value((((p_16388 - 0.62) / 0.38) * num(G.PI5_2011)))}; call(G.sin6_2006, undefined, t17664, uint32_t(1)); }))))}));
}
// tameLeaves 61636
Value f1181(Value t_16606) { 
for (Keys t18292(t_16606); t18292.next();) { Value k_16607 = t18292.now();
(void)({ const Value t18293 = f1179(element(t_16606, k_16607), false); put(t_16606, k_16607, t18293); t18293; });
}
return t_16606;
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
// lines 62898
Value w1260(const Call& c) { (void)c; Value self = c.self;  const Value c2_17031 = c.fn->held_()[0]; const Value css12_17033 = c.fn->held_()[1]; const Value mixc18_17034 = c.fn->held_()[2]; const Value line10_17039 = c.fn->held_()[3];  Value p_17063 = c[0]; Value t19351 = c[1]; if (t19351.undef()) t19351 = Value(0.8); Value w_17064 = t19351; Value t19352 = c[2]; if (t19352.undef()) t19352 = Value(0.7); Value al_17065 = t19352; Value col_17066 = c[3]; 
(void)({ const Value t19353 = c2_17031; invoke(t19353, NM(119), SITE(12278), nullptr, uint32_t(0)); });
for (Walk t19354(p_17063); t19354.next();) { Value l_17067 = t19354.now();
(void)({ const Value t19355 = l_17067; ({ const Value t19356[] = {Value(function(w1261, "", 2, {c2_17031, self}, 2))}; invoke(t19355, NM(21), SITE(12279), t19356, uint32_t(1)); }); });
}
(void)({ const Value t19360 = ({ const Value t19357[] = {({ const Value t19359 = col_17066; truthy(t19359) ? t19359 : ({ const Value t19358[] = {line10_17039, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_17034, undefined, t19358, uint32_t(3)); }); }), al_17065}; call(css12_17033, undefined, t19357, uint32_t(2)); }); set(c2_17031, NM(289), t19360, SITE(12280)); t19360; });
(void)({ const Value t19361 = w_17064; set(c2_17031, NM(290), t19361, SITE(12281)); t19361; });
(void)({ const Value t19362 = c2_17031; invoke(t19362, NM(291), SITE(12282), nullptr, uint32_t(0)); });
return undefined;
}
// restFront 63669
Value f1294(Value K2_17255, Value i_17256) { Globals& G = *now_; 
const Value t19814 = K2_17255; needObject(t19814); Value c2_17257 = get(t19814, NM(186), SITE(12613)); Value world_17258 = get(t19814, NM(515), SITE(12614)); Value css12_17259 = get(t19814, NM(479), SITE(12615)); Value mixc18_17260 = get(t19814, NM(480), SITE(12616)); Value L5_17261 = get(t19814, NM(207), SITE(12617)); Value dz_17262 = get(t19814, NM(517), SITE(12618)); Value line10_17263 = get(t19814, NM(49), SITE(12619)); Value ink2_17264 = ({ const Value t19815[] = {({ const Value t19816[] = {line10_17263, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17260, undefined, t19816, uint32_t(3)); }), Value(0.9)}; call(css12_17259, undefined, t19815, uint32_t(2)); }); Value box11_17265 = f1251(K2_17255, i_17256, ink2_17264, undefined); Value out10_17266 = Value(array()); Value look7_17267 = ({ Obj* t19817 = object(3); copyInto(t19817, ({ const Value t19818[] = {world_17258, i_17256}; call(G.lookOf3_2140, undefined, t19818, uint32_t(2)); })); t19817->put(NM(486), get(K2_17255, NM(559), SITE(12620))); t19817->put(NM(1111), ({ const Value t19819[] = {get(L5_17261, NM(104), SITE(12621)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19820 = (0.2 + (0.16 * num(get(L5_17261, NM(548), SITE(12622))))); (t19820 + (0.64 * num(get(L5_17261, NM(502), SITE(12623))))); }))}; call(mixc18_17260, undefined, t19819, uint32_t(3)); })); Value{t19817}; }); Value P15_17268 = ({ const Value t19821[] = {K2_17255}; call(G.paintOf2_2142, undefined, t19821, uint32_t(1)); }); Value r4_17269 = Value(function(w1295, "r4", 1, {i_17256}, 2)); Value n3_17270 = get(L5_17261, NM(65), SITE(12624));
Value warm16_17273 = Value(function(w1302, "warm16", 0, {css12_17259, n3_17270}, 2));
(void)({ Value t19822 = get(G.WC_2131, NM(522), SITE(12625)); double t19823 = (num(get(G.WC_2131, NM(60), SITE(12626))) - 1.0); Value t19824 = add(get(G.WC_2131, NM(129), SITE(12627)), Value(1.0)); f1298(TX(1111), t19822, t19823, t19824, 8.0, Value(function(w1303, "", 2, {look7_17267, P15_17268, warm16_17273, i_17256}, 2)), 3.2, box11_17265, out10_17266, c2_17257, K2_17255, i_17256, ink2_17264); });
(void)({ const Value t19825 = G.TABLES_2128; ({ const Value t19826[] = {Value(function(w1304, "", 2, {look7_17267, P15_17268, r4_17269, box11_17265, out10_17266, c2_17257, K2_17255, i_17256, ink2_17264}, 2))}; invoke(t19825, NM(21), SITE(12628), t19826, uint32_t(1)); }); });
(void)({ const Value t19827 = G.LAMPS3_2132; ({ const Value t19828[] = {Value(function(w1308, "", 2, {P15_17268, css12_17259, mixc18_17260, n3_17270, c2_17257, look7_17267, K2_17255, box11_17265, out10_17266}, 2))}; invoke(t19827, NM(21), SITE(12629), t19828, uint32_t(1)); }); });
(void)({ double t19829 = (G.BIN_2133 - 0.4); double t19830 = (G.BIN_2133 + 1.2); f1296(24.5, t19829, Value(t19830), Value(function(w1310, "", 1, {P15_17268}, 2)), box11_17265, out10_17266, c2_17257); });
(void)({ double t19831 = (G.BOARD2_2134 - 1.4); double t19832 = (G.BOARD2_2134 + 1.4); f1298(TX(1112), Value(25.4), t19831, Value(t19832), 4.0, Value(function(w1311, "", 2, {look7_17267, P15_17268, r4_17269}, 2)), MISSING, box11_17265, out10_17266, c2_17257, K2_17255, i_17256, ink2_17264); });
(void)({ double t19833 = (G.SCOPE_2135 - 0.6); double t19834 = (G.SCOPE_2135 + 0.6); f1296(27.4, t19833, Value(t19834), Value(function(w1312, "", 1, {P15_17268}, 2)), box11_17265, out10_17266, c2_17257); });
if (truthy(get(look7_17267, NM(1112), SITE(12630)))) {
(void)f1296(26.6, (-24.5), Value((-17.0)), Value(function(w1313, "", 1, {K2_17255, P15_17268, r4_17269}, 2)), box11_17265, out10_17266, c2_17257);
}
if (truthy(get(look7_17267, NM(830), SITE(12631)))) {
(void)f1296(26.6, (-25.0), Value((-16.8)), Value(function(w1314, "", 1, {look7_17267, K2_17255, P15_17268, r4_17269}, 2)), box11_17265, out10_17266, c2_17257);
}
if (truthy(get(look7_17267, NM(1113), SITE(12632)))) {
(void)f1296(27.6, (-16.0), Value(6.0), Value(function(w1315, "", 1, {P15_17268}, 2)), box11_17265, out10_17266, c2_17257);
}
Value kinds4_17274 = (truthy(get(look7_17267, NM(475), SITE(12640))) ? ({ const Value t19835 = get(look7_17267, NM(475), SITE(12633)); ({ const Value t19836[] = {Value(function(w1316, "", 1, {K2_17255}, 2))}; invoke(t19835, NM(70), SITE(12634), t19836, uint32_t(1)); }); }) : (truthy(({ Value t19842; t19842 = ({ const Value t19844 = ({ Value t19843 = get(K2_17255, NM(619), SITE(12637)); element(t19843, get(K2_17255, NM(620), SITE(12638))); }); if (t19844.none()) goto L19841; get(t19844, NM(1114), SITE(12639)); }); L19841: t19842; })) ? ({ const Value t19839 = ({ const Value t19837 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t19838[] = {Value(function(w1317, "", 2, {K2_17255, r4_17269, i_17256}, 2))}; invoke(t19837, NM(16), SITE(12635), t19838, uint32_t(1)); }); }); ({ const Value t19840[] = {Value(function(w1318, "", 1, {K2_17255}, 2))}; invoke(t19839, NM(70), SITE(12636), t19840, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_17274, SITE(12641)))) {
(void)({ const Value t19845 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t19846[] = {Value(function(w1319, "", 2, {r4_17269, look7_17267, kinds4_17274, K2_17255, i_17256, box11_17265, out10_17266, c2_17257, ink2_17264}, 2))}; invoke(t19845, NM(21), SITE(12642), t19846, uint32_t(1)); }); });
}
return out10_17266;
}
// function 63730
Value w1316(const Call& c) { (void)c;   const Value K2_17255 = c.fn->held_()[0];  Value q2_17323 = c[0]; 
return ({ Value t19956 = get(K2_17255, NM(508), SITE(12688)); element(t19956, element(q2_17323, 0.0)); });
}
// function 64323
Value w1364(const Call& c) { (void)c;   const Value S44_17537 = c.fn->held_()[0];  Value a2_17544 = c[0]; 
Value p_17545 = ({ const Value t20863 = S44_17537; ({ const Value t20864[] = {TX(1214), TX(1183), TX(1400), TX(1125), TX(635), TX(1213)}; invoke(t20863, NM(1137), SITE(13168), t20864, uint32_t(6)); }); });
return ({ const Value t20865 = a2_17544; ({ const Value t20866[] = {p_17545, ({ const Value t20867 = S44_17537; ({ const Value t20868[] = {Value(3.0), Value(7.0)}; invoke(t20867, NM(126), SITE(13169), t20868, uint32_t(2)); }); }), made(SHAPE(182), {(equal(p_17545, TX(1214)) ? TX(1215) : (equal(p_17545, TX(1125)) ? TX(1078) : ({ 0.0; undefined; })))})}; invoke(t20865, NM(1140), SITE(13170), t20866, uint32_t(3)); }); });
}
// function 64407
Value w1383(const Call& c) { (void)c;     Value S45_17581 = c[0]; 
return ({ Obj* t21041 = object(4); copyInto(t21041, ({ const Value t21042 = S45_17581; ({ const Value t21043[] = {({ const Value t21044 = S45_17581; ({ const Value t21045[] = {TX(1123), TX(1346)}; invoke(t21044, NM(1137), SITE(13282), t21045, uint32_t(2)); }); })}; invoke(t21042, NM(425), SITE(13283), t21043, uint32_t(1)); }); })); t21041->put(NM(790), ({ const Value t21046 = S45_17581; ({ const Value t21047[] = {TX(891), TX(1419)}; invoke(t21046, NM(1137), SITE(13284), t21047, uint32_t(2)); }); })); t21041->put(NM(297), Value(4.0)); t21041->put(NM(597), ({ const Value t21048 = S45_17581; ({ const Value t21049[] = {TX(1287), TX(891)}; invoke(t21048, NM(1137), SITE(13285), t21049, uint32_t(2)); }); })); Value{t21041}; });
}
// function 64553
Value w1410(const Call& c) { (void)c;     Value a2_17635 = c[0]; 
return ({ const Value t21333 = a2_17635; ({ const Value t21334[] = {TX(1183), Value(2.0)}; invoke(t21333, NM(1140), SITE(13483), t21334, uint32_t(2)); }); });
}
// function 65098
Value w1506(const Call& c) { (void)c;   const Value S44_17823 = c.fn->held_()[0];  Value a2_17827 = c[0]; Value i_17828 = c[1]; 
return ({ const Value t22527 = a2_17827; ({ const Value t22528[] = {add(Value((num(get(S44_17823, NM(7), SITE(14330))) - 1.0)), i_17828), get(S44_17823, NM(522), SITE(14331))}; invoke(t22527, NM(1136), SITE(14332), t22528, uint32_t(2)); }); });
}
// function 65727
Value w1589(const Call& c) { (void)c;   const Value o_18022 = c.fn->held_()[0];   
return get(o_18022, NM(1144), SITE(15252));
}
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
// function 66550
Value w1686(const Call& c) { (void)c;     Value a2_18228 = c[0]; 
return ({ const Value t25662 = a2_18228; ({ const Value t25663[] = {Value(1.0), made(SHAPE(271), {Value(0.8)})}; invoke(t25662, NM(143), SITE(16457), t25663, uint32_t(2)); }); });
}
// function 66945
static Sleeper g1731(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18360 = c[0]; 
Value o_18361 = ({ const Value t26415 = S44_18360; ({ const Value t26416[] = {TX(1135), TX(13)}; invoke(t26415, NM(1138), SITE(16902), t26416, uint32_t(2)); }); }); Value d_18362 = ({ const Value t26417 = S44_18360; ({ const Value t26418[] = {({ const Value t26419[] = {S44_18360}; call(G.breed_2178, undefined, t26419, uint32_t(1)); }), o_18361, made(SHAPE(274), {Value(false)})}; invoke(t26417, NM(1139), SITE(16903), t26418, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26420 = o_18361; ({ const Value t26421[] = {Value((num(get(S44_18360, NM(7), SITE(16904))) - 2.0)), get(S44_18360, NM(522), SITE(16905))}; invoke(t26420, NM(1136), SITE(16906), t26421, uint32_t(2)); }); })});
(void)({ const bool t26422 = true; set(d_18362, NM(1141), Value(t26422), SITE(16907)); t26422; });
(void)({ const Value t26423 = TX(1213); set(o_18361, NM(361), t26423, SITE(16908)); t26423; });
{ double i_18363 = 0.0;
for (; (i_18363 < 4.0); (i_18363 = (i_18363 + 1.0))) {
{
(void)(co_await Each{({ const Value t26425 = d_18362; ({ const Value t26426[] = {({ Value t26429 = get(S44_18360, NM(7), SITE(16909)); add(t26429, ({ const Value t26427 = S44_18360; ({ const Value t26428[] = {Value((-3.0)), Value(4.0)}; invoke(t26427, NM(126), SITE(16910), t26428, uint32_t(2)); }); })); }), ({ Value t26432 = get(S44_18360, NM(522), SITE(16911)); add(t26432, ({ const Value t26430 = S44_18360; ({ const Value t26431[] = {Value((-0.3)), Value(0.3)}; invoke(t26430, NM(126), SITE(16912), t26431, uint32_t(2)); }); })); }), made(SHAPE(271), {({ const Value t26433 = S44_18360; ({ const Value t26434[] = {Value(2.5), Value(5.0)}; invoke(t26433, NM(126), SITE(16913), t26434, uint32_t(2)); }); })})}; invoke(t26425, NM(1136), SITE(16914), t26426, uint32_t(3)); }); })});
if (truthy(({ const Value t26435 = S44_18360; ({ const Value t26436[] = {Value(0.5)}; invoke(t26435, NM(124), SITE(16915), t26436, uint32_t(1)); }); }))) {
(void)({ const Value t26437[] = {S44_18360, d_18362, Value((-17.0))}; call(G.bark_2179, undefined, t26437, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t26438[] = {S44_18360, d_18362, Value(1.0)}; call(G.sniff_7556, undefined, t26438, uint32_t(3)); })});
(void)({ const bool t26439 = true; set(d_18362, NM(1141), Value(t26439), SITE(16916)); t26439; });
}
} }
(void)({ const Value t26440 = S44_18360; ({ const Value t26441[] = {TX(1676), Value((-20.0)), o_18361}; invoke(t26440, NM(1122), SITE(16917), t26441, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26442 = o_18361; ({ const Value t26443[] = {TX(1239), Value(1.4)}; invoke(t26442, NM(1140), SITE(16918), t26443, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26444 = d_18362; ({ const Value t26445[] = {add(get(o_18361, NM(7), SITE(16919)), Value(0.7)), Value((num(get(S44_18360, NM(522), SITE(16920))) - 0.1)), made(SHAPE(271), {Value(5.0)})}; invoke(t26444, NM(1136), SITE(16921), t26445, uint32_t(3)); }); })});
(void)({ const bool t26446 = false; set(d_18362, NM(1141), Value(t26446), SITE(16922)); t26446; });
(void)(co_await Each{({ const Value t26447 = o_18361; ({ const Value t26448[] = {TX(1573), Value(1.4)}; invoke(t26447, NM(1140), SITE(16923), t26448, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26449 = o_18361; ({ const Value t26450[] = {Value((-1.0))}; invoke(t26449, NM(143), SITE(16924), t26450, uint32_t(1)); }); })});
co_return undefined;
}
Value w1731(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1731(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67251
Value w1763(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18445 = c.fn->held_()[0]; const Value k_18446 = c.fn->held_()[1];  Value __18450 = c[0]; Value i_18451 = c[1]; 
return ({ const Value t27081 = S44_18445; ({ const Value t27082[] = {k_18446, null, made(SHAPE(288), {Value(Jmax((-60.0), ({ double t27083 = (num(element(get(S44_18445, NM(545), SITE(17358)), 0.0)) - 1.5); (t27083 - (num(i_18451) * 0.8)); }))), ({ Value t27084 = get(G.Z_2175, NM(158), SITE(17359)); add(t27084, Value(((Jmod(num(i_18451), 3.0) - 1.0) * 0.35))); })})}; invoke(t27081, NM(1139), SITE(17360), t27082, uint32_t(3)); }); });
}
// pickup 67801
static Sleeper g1822(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18640 = c[0]; Value o_18641 = c[1]; Value p_18642 = c[2]; Value t28214 = c[3]; if (t28214.undef()) t28214 = ({ const Value t28215 = S44_18640; ({ const Value t28216[] = {Value(0.8)}; invoke(t28215, NM(124), SITE(18077), t28216, uint32_t(1)); }); }); Value polite_18643 = t28214; 
if (!truthy(polite_18643)) {
{
(void)(co_await Each{({ const Value t28217 = o_18641; ({ const Value t28218[] = {TX(637), Value(1.2), made(SHAPE(273), {Value((-num(get(o_18641, NM(370), SITE(18078)))))})}; invoke(t28217, NM(1140), SITE(18079), t28218, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t28219 = o_18641; ({ const Value t28220[] = {Value(({ Value t28221 = get(p_18642, NM(7), SITE(18080)); (num(t28221) - (0.3 * num(get(o_18641, NM(370), SITE(18081))))); })), add(get(p_18642, NM(522), SITE(18082)), Value(0.05))}; invoke(t28219, NM(1136), SITE(18083), t28220, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28222 = o_18641; ({ const Value t28223[] = {TX(1239), Value(1.8), made(SHAPE(360), {TX(784), TX(833)})}; invoke(t28222, NM(1140), SITE(18084), t28223, uint32_t(3)); }); })});
(void)({ const double t28224 = 0.0; set(p_18642, NM(1151), Value(t28224), SITE(18085)); t28224; });
(void)({ const double t28225 = 1.0; set(o_18641, NM(788), Value(t28225), SITE(18086)); t28225; });
(void)({ const Value t28226 = TX(833); set(o_18641, NM(789), t28226, SITE(18087)); t28226; });
co_return Value(true);
}
Value w1822(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1822(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 69278
static Sleeper g1866(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18802 = c[0]; 
Value v_18803 = ({ const Value t29184 = S44_18802; ({ const Value t29185[] = {({ Obj* t29186 = object(4); copyInto(t29186, ({ const Value t29187 = S44_18802; ({ const Value t29188[] = {TX(1123)}; invoke(t29187, NM(425), SITE(18709), t29188, uint32_t(1)); }); })); t29186->put(NM(297), Value(0.0)); t29186->put(NM(786), Value(0.0)); t29186->put(NM(787), Value(0.0)); Value{t29186}; }), TX(9)}; invoke(t29184, NM(1138), SITE(18710), t29185, uint32_t(2)); }); });
(void)({ const double t29189 = 0.82; set(v_18803, NM(152), Value(t29189), SITE(18711)); t29189; });
(void)({ const double t29190 = 1.0; set(v_18803, NM(1185), Value(t29190), SITE(18712)); t29190; });
(void)(co_await Each{({ const Value t29191 = v_18803; ({ const Value t29192[] = {add(get(S44_18802, NM(7), SITE(18713)), Value(1.6)), get(S44_18802, NM(522), SITE(18714)), made(SHAPE(271), {Value(0.5)})}; invoke(t29191, NM(1136), SITE(18715), t29192, uint32_t(3)); }); })});
(void)({ const double t29193 = (-1.0); set(v_18803, NM(370), Value(t29193), SITE(18716)); t29193; });
Value a2_18804 = ({ const Value t29194 = S44_18802; ({ const Value t29195[] = {TX(1130), TX(13), Value(14.1)}; invoke(t29194, NM(1138), SITE(18717), t29195, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29196 = S44_18802; ({ const Value t29197[] = {({ const Value t29198 = v_18803; ({ const Value t29199[] = {TX(509), Value(9.0)}; invoke(t29198, NM(1140), SITE(18718), t29199, uint32_t(2)); }); }), ({ const Value t29200 = a2_18804; ({ const Value t29201[] = {Value((num(get(S44_18802, NM(7), SITE(18719))) - 3.0)), Value(14.1), G.slow3_2187}; invoke(t29200, NM(1136), SITE(18720), t29201, uint32_t(3)); }); })}; invoke(t29196, NM(292), SITE(18721), t29197, uint32_t(2)); }); })});
(void)({ const double t29202 = 1.0; set(a2_18804, NM(370), Value(t29202), SITE(18722)); t29202; });
(void)(co_await Each{({ const Value t29203 = a2_18804; ({ const Value t29204[] = {TX(1386), Value(1.6)}; invoke(t29203, NM(1140), SITE(18723), t29204, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29205 = S44_18802; ({ const Value t29206[] = {({ const Value t29207 = v_18803; ({ const Value t29208[] = {TX(286), Value(2.6)}; invoke(t29207, NM(1140), SITE(18724), t29208, uint32_t(2)); }); }), ({ const Value t29209 = a2_18804; ({ const Value t29210[] = {TX(637), Value(3.0)}; invoke(t29209, NM(1140), SITE(18725), t29210, uint32_t(2)); }); })}; invoke(t29205, NM(292), SITE(18726), t29206, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29211 = a2_18804; ({ const Value t29212[] = {TX(1417), Value(2.4)}; invoke(t29211, NM(1140), SITE(18727), t29212, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29213 = v_18803; ({ const Value t29214[] = {TX(1368), Value(2.2)}; invoke(t29213, NM(1140), SITE(18728), t29214, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29215 = a2_18804; ({ const Value t29216[] = {TX(1187), Value(4.0), made(SHAPE(277), {Value((-1.0)), TX(636)})}; invoke(t29215, NM(1140), SITE(18729), t29216, uint32_t(3)); }); })});
(void)({ const double t29217 = 1.0; set(v_18803, NM(370), Value(t29217), SITE(18730)); t29217; });
(void)(co_await Each{({ const Value t29218 = v_18803; ({ const Value t29219[] = {add(element(get(S44_18802, NM(545), SITE(18731)), 1.0), Value(3.0)), get(S44_18802, NM(522), SITE(18732)), made(SHAPE(271), {Value(0.9)})}; invoke(t29218, NM(1136), SITE(18733), t29219, uint32_t(3)); }); })});
(void)({ const bool t29220 = true; set(v_18803, NM(1144), Value(t29220), SITE(18734)); t29220; });
(void)(co_await Each{({ const Value t29221 = a2_18804; ({ const Value t29222[] = {TX(1133), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29221, NM(1140), SITE(18735), t29222, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29223 = a2_18804; ({ const Value t29224[] = {TX(1446), Value(2.4)}; invoke(t29223, NM(1140), SITE(18736), t29224, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29225 = a2_18804; ({ const Value t29226[] = {TX(1241), Value(2.0)}; invoke(t29225, NM(1140), SITE(18737), t29226, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29227 = a2_18804; ({ const Value t29228[] = {Value((-1.0)), G.slow3_2187}; invoke(t29227, NM(143), SITE(18738), t29228, uint32_t(2)); }); })});
co_return undefined;
}
Value w1866(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1866(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// level2 74769
double f2003(double q2_20067) { 
return ((q2_20067 < 0.86) ? 0.0 : ((q2_20067 < 1.2) ? 1.2 : ((q2_20067 < 1.7) ? 1.7 : 2.4)));
}
// function 79628
Value w2124(const Call& c) { (void)c;   const Value c2_20930 = c.fn->held_()[0];  Value p_21047 = c[0]; Value x_21048 = c[1]; Value y_21049 = c[2]; Value k_21050 = c[3]; 
if (equal(get(p_21047, NM(152), SITE(21811)), TX(25))) {
(void)f2122(p_21047, x_21048, y_21049, k_21050, 1.0, c2_20930);
}
return undefined;
}
// H7 83225
double f2305(Value i_22681, Value P15_22318, Value V5_22319) { 
return ({ Value t37938 = element(P15_22318, i_22681); (num(t37938) - num(element(V5_22319, i_22681))); });
}
// tarOf 83534
Value f2336(Box* frost_22270, Box* L5_22237, Box* snowy7_22269, Box* white2_22231) { Globals& G = *now_; 
return ({ const Value t38350[] = {f2607(({ const Value t38351 = L5_22237->v; ({ const Value t38352[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t38351, NM(193), SITE(24512), t38352, uint32_t(1)); }); }), Value(0.3), snowy7_22269, white2_22231), get(L5_22237->v, NM(49), SITE(24513)), Value((0.1 + (0.06 * (1.0 - num(get(L5_22237->v, NM(549), SITE(24514)))))))}; call(G.mixc3_2579, undefined, t38350, uint32_t(3)); });
}
// function 83595
Value w2344(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38485 = c2_22179->v; invoke(t38485, NM(204), SITE(24584), nullptr, uint32_t(0)); });
}
// T7 83786
Value f2357(double i_23127, Box* B14_22348, Box* Y_22347, Value RIM3_22351, Value cap6_23124, Box* RG_22193, Box* ra_22232, Box* rb_22233, Value world_22181, double n3_23112, double i0_23115) { Globals& G = *now_; 
return ({ Value t38800 = ({ const Value t38788[] = {element(B14_22348->v, i_23127), element(Y_22347->v, i_23127), ({ const Value t38789[] = {element(RIM3_22351, i_23127), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t38789, uint32_t(3)); })}; call(G.mix3_265, undefined, t38788, uint32_t(3)); }); add(t38800, Value(({ Value t38799 = ({ const Value t38790[] = {element(RIM3_22351, i_23127), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t38790, uint32_t(3)); }); (num(t38799) * ({ Value t38798 = add(cap6_23124, Value(({ double t38796 = ({ Value t38791 = element(B14_22348->v, i_23127); (num(t38791) - num(element(Y_22347->v, i_23127))); }); (t38796 * num(({ Value t38795 = ({ const Value t38793 = ({ const Value t38792 = get(element(RG_22193->v, ra_22232->v), NM(1542), SITE(24702)); truthy(t38792) ? t38792 : get(element(RG_22193->v, rb_22233->v), NM(1542), SITE(24703)); }); truthy(t38793) ? t38793 : Value(0.16); }); add(t38795, Value((0.12 * num(({ const Value t38794[] = {get(world_22181, NM(516), SITE(24704)), Value((742.0 + n3_23112)), Value(((i0_23115 + i_23127) / 5.0))}; call(G.noise_269, undefined, t38794, uint32_t(3)); }))))); }))); }))); Jmin(num(t38798), ({ Value t38797 = element(B14_22348->v, i_23127); (num(t38797) - num(element(Y_22347->v, i_23127))); })); })); }))); });
}
// function 86072
Value w2529(const Call& c) { (void)c;   Box* X_24342 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_24353 = c[0]; 
return Value((((equal(get(i_24353, NM(83), SITE(26602)), TX(61)) || equal(get(i_24353, NM(83), SITE(26603)), TX(592))) && ({ Value t42085 = X_24342->v; less(t42085, Value((num(get(i_24353, NM(103), SITE(26604))) - 5.0)), 1); })) && ({ Value t42086 = X_24342->v; less(t42086, add(get(i_24353, NM(101), SITE(26605)), Value(5.0)), 0); })));
}
// function 86286
Value w2541(const Call& c) { (void)c;   Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_24459 = c[0]; 
return listed({({ Value t42431 = element(q2_24459, 0.0); f2590(t42431, element(q2_24459, 2.0), carX_22210, s2_22202, f3_22200, dz_22192); }), Value((({ Value t42432 = element(q2_24459, 1.0); f2591(t42432, element(q2_24459, 2.0), yh_22212, H0_22209, f3_22200, dz_22192); }) + 0.6))});
}
// more8 86374
Value f2552(Value art2_24528, Box* c2_22179, Value o_24504, Box* PX_22215, Value z_24505, Box* PY_22216, Value H7_24506, double m3_24508, Box* L5_22237, Box* time_22194, Value ink2_24514, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209, double kin6_24509, Box* tone3_22280, double lit__24510, Box* ground9_22273, Box* airy2_22278, Value st6_22182, Box* here3_22207) { 
return ({ Value t42643 = c2_22179->v; Value t42644 = f2590(get(o_24504, NM(103), SITE(27013)), z_24505, carX_22210, s2_22202, f3_22200, dz_22192); double t42645 = f2591(({ const Value t42639[] = {get(o_24504, NM(103), SITE(27014))}; call(H7_24506, undefined, t42639, uint32_t(1)); }), z_24505, yh_22212, H0_22209, f3_22200, dz_22192); double t42646 = std::atan((({ Value t42642 = ({ const Value t42640[] = {add(get(o_24504, NM(103), SITE(27015)), Value(1.0))}; call(H7_24506, undefined, t42640, uint32_t(1)); }); (num(t42642) - num(({ const Value t42641[] = {Value((num(get(o_24504, NM(103), SITE(27016))) - 1.0))}; call(H7_24506, undefined, t42641, uint32_t(1)); }))); }) / 2.0)); Value t42647 = get(L5_22237->v, NM(65), SITE(27017)); f906(t42643, o_24504, t42644, t42645, m3_24508, t42646, t42647, time_22194->v, art2_24528, ink2_24514, Value(function(w2553, "", 1, {Value(kin6_24509), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), z_24505, Value(reinterpret_cast<uint64_t>(L5_22237), 0), o_24504, Value(lit__24510), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), st6_22182, Value(reinterpret_cast<uint64_t>(here3_22207), 0)}, 2))); });
}
// function 82288
Value w2606(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_24835 = c[0]; Value i_24836 = c[1]; 
return ({ const Value t43287[] = {q2_24835, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_24836), (truthy(WX_22238->v) ? ({ const Value t43288[] = {({ const Value t43289 = get(here3_22207->v, NM(1078), SITE(27344)); truthy(t43289) ? t43289 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t43288, uint32_t(3)); }) : Value(0.0))}; call(G.mix3_265, undefined, t43287, uint32_t(3)); });
}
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
// function 91590
Value w2830(const Call& c) { Globals& G = *now_; (void)c;   const double X_26026 = num(c.fn->held_()[0]);  Value q3_26032 = c[0]; 
return Value((((equal(get(q3_26032, NM(83), SITE(28756)), TX(587)) && less(get(q3_26032, NM(522), SITE(28757)), Value(90.0), 0)) && ((X_26026 + 14.0) > ({ Value t45307 = get(q3_26032, NM(103), SITE(28758)); (num(t45307) - num(element(({ const Value t45306 = ({ Value t45305 = G.WIDE6_2897; element(t45305, get(q3_26032, NM(603), SITE(28759))); }); truthy(t45306) ? t45306 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_26026), ({ Value t45310 = get(q3_26032, NM(103), SITE(28760)); add(t45310, element(({ const Value t45309 = ({ Value t45308 = G.WIDE6_2897; element(t45308, get(q3_26032, NM(603), SITE(28761))); }); truthy(t45309) ? t45309 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// function 92039
Value w2857(const Call& c) { (void)c;   const Value on14_26228 = c.fn->held_()[0]; const Value i0_26217 = c.fn->held_()[1]; const Value dx_26220 = c.fn->held_()[2];  Value i_26229 = c[0]; 
return Value(less(({ const Value t45781[] = {Value((num(add(i0_26217, i_26229)) * num(dx_26220)))}; call(on14_26228, undefined, t45781, uint32_t(1)); }), Value(0.6), 1));
}
// function 92136
Value w2868(const Call& c) { (void)c;   const Value d_26345 = c.fn->held_()[0];  Value i_26348 = c[0]; 
return Value(less(element(d_26345, i_26348), Value(0.03), 1));
}
// function 92617
Value w2919(const Call& c) { (void)c;     Value v_26632 = c[0]; 
return Value((num(v_26632) * 0.8));
}
// function 97365
Value w2985(const Call& c) { (void)c;   const Value K2_27065 = c.fn->held_()[0];  Value X_27093 = c[0]; 
return listed({Value((num(X_27093) - num(get(K2_27065, NM(103), SITE(30142))))), Value((({ double t47656 = f2982(X_27093, K2_27065); (t47656 + f2980(X_27093, K2_27065)); }) - 1.5))});
}
// function 99757
Value w3030(const Call& c) { Globals& G = *now_; (void)c;   const double X_27394 = num(c.fn->held_()[0]);  Value q2_27399 = c[0]; 
return Value(((equal(get(q2_27399, NM(83), SITE(30505)), TX(587)) && less(get(q2_27399, NM(522), SITE(30506)), Value(90.0), 0)) && ({ double t48332 = std::fabs(((X_27394 + 5.0) - num(get(q2_27399, NM(103), SITE(30507))))); less(Value(t48332), add(({ const Value t48331 = ({ Value t48330 = G.ROOM6_3152; element(t48330, get(q2_27399, NM(603), SITE(30508))); }); !t48331.none() ? t48331 : Value(16.0); }), Value(5.0)), 0); })));
}
// paint_ 99985
Value f3054(Value a3_27612, Value b_27613, Value dX_27588, Value c2_27590, Value X0_27587, Value M7_27586, Value PX_27594, Value A3_27584, Value K2_27583, Value css12_27591, Value mixc18_27592, Value base11_27599, Value L5_27593, Value sd_27601, Value PY_27595, Value world_27596) { Globals& G = *now_; 
double n3_27614 = Jmax(2.0, std::ceil(((num(b_27613) - num(a3_27612)) / num(dX_27588))));
(void)({ const Value t48810 = c2_27590; invoke(t48810, NM(119), SITE(30834), nullptr, uint32_t(0)); });
{ double i_27615 = 0.0;
for (; (i_27615 <= n3_27614); (i_27615 = (i_27615 + 1.0))) {
{
Value X_27616 = ({ const Value t48812[] = {a3_27612, b_27613, Value((i_27615 / n3_27614))}; call(G.mix3_265, undefined, t48812, uint32_t(3)); }); double k_27617 = double(i32(num(({ const Value t48813[] = {Value(((num(X_27616) - num(X0_27587)) / num(dX_27588))), Value(0.0), M7_27586}; call(G.clamp4_264, undefined, t48813, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t48814 = c2_27590; ({ const Value t48815[] = {({ const Value t48816[] = {X_27616, element(A3_27584, k_27617)}; call(PX_27594, undefined, t48816, uint32_t(2)); }), f3053(X_27616, element(A3_27584, k_27617), PY_27595, world_27596)}; invoke(t48814, NM(276), SITE(30835), t48815, uint32_t(2)); }); });
}
} }
{ double i_27618 = n3_27614;
for (; (i_27618 >= 0.0); (i_27618 = (i_27618 - 1.0))) {
{
Value X_27619 = ({ const Value t48818[] = {a3_27612, b_27613, Value((i_27618 / n3_27614))}; call(G.mix3_265, undefined, t48818, uint32_t(3)); });
(void)({ const Value t48819 = c2_27590; ({ const Value t48820[] = {({ const Value t48821[] = {X_27619, Value((truthy(get(K2_27583, NM(1601), SITE(30836))) ? 24.6 : 24.6))}; call(PX_27594, undefined, t48821, uint32_t(2)); }), f3053(X_27619, Value(24.6), PY_27595, world_27596)}; invoke(t48819, NM(276), SITE(30837), t48820, uint32_t(2)); }); });
}
} }
(void)({ const Value t48822 = c2_27590; invoke(t48822, NM(277), SITE(30838), nullptr, uint32_t(0)); });
(void)({ const Value t48827 = ({ const Value t48823[] = {({ const Value t48824[] = {base11_27599, ({ const Value t48825 = L5_27593; ({ const Value t48826[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t48825, NM(193), SITE(30839), t48826, uint32_t(1)); }); }), Value(0.34)}; call(mixc18_27592, undefined, t48824, uint32_t(3)); })}; call(css12_27591, undefined, t48823, uint32_t(1)); }); set(c2_27590, NM(27), t48827, SITE(30840)); t48827; });
(void)({ const Value t48828 = c2_27590; invoke(t48828, NM(204), SITE(30841), nullptr, uint32_t(0)); });
for (Walk t48829(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t48829.next();) { Value z_27620 = t48829.now();
{
(void)({ const Value t48830 = c2_27590; invoke(t48830, NM(119), SITE(30842), nullptr, uint32_t(0)); });
{ double i_27621 = 0.0;
for (; (i_27621 <= n3_27614); (i_27621 = (i_27621 + 1.0))) {
{
Value X_27622 = ({ const Value t48832[] = {a3_27612, b_27613, Value((i_27621 / n3_27614))}; call(G.mix3_265, undefined, t48832, uint32_t(3)); });
(void)({ const Value t48833 = c2_27590; ({ const Value t48834[] = {({ const Value t48835[] = {X_27622, add(z_27620, Value((0.25 * num(({ const Value t48836[] = {sd_27601, Value(1830.0), Value((num(X_27622) / 40.0))}; call(G.noise_269, undefined, t48836, uint32_t(3)); })))))}; call(PX_27594, undefined, t48835, uint32_t(2)); }), f3053(X_27622, z_27620, PY_27595, world_27596)}; invoke(t48833, NM(276), SITE(30843), t48834, uint32_t(2)); }); });
}
} }
(void)({ const Value t48839 = ({ const Value t48837[] = {({ const Value t48838[] = {base11_27599, G.BLACK10_3111, Value(0.3)}; call(mixc18_27592, undefined, t48838, uint32_t(3)); }), Value(0.3)}; call(css12_27591, undefined, t48837, uint32_t(2)); }); set(c2_27590, NM(289), t48839, SITE(30844)); t48839; });
(void)({ const double t48840 = (less(z_27620, Value(30.0), 0) ? 5.0 : 3.5); set(c2_27590, NM(290), Value(t48840), SITE(30845)); t48840; });
(void)({ const Value t48841 = c2_27590; invoke(t48841, NM(291), SITE(30846), nullptr, uint32_t(0)); });
}
}
if (((num(get(K2_27583, NM(618), SITE(30847))) * 8.0) < 9.0)) {
{
(void)({ const Value t48844 = ({ const Value t48842[] = {({ const Value t48843[] = {base11_27599, G.WHITE12_3109, Value(0.35)}; call(mixc18_27592, undefined, t48843, uint32_t(3)); }), Value(0.5)}; call(css12_27591, undefined, t48842, uint32_t(2)); }); set(c2_27590, NM(27), t48844, SITE(30848)); t48844; });
{ double X_27623 = (std::ceil((num(a3_27612) / 1.5)) * 1.5);
for (; less(Value(X_27623), b_27613, 0); (void)(X_27623 = (X_27623 + 1.5))) {
{
Value h4_27624 = ({ const Value t48846[] = {sd_27601, Value(1831.0), Value(Jround((X_27623 / 1.5)))}; call(G.hash_268, undefined, t48846, uint32_t(3)); }); double z_27625 = (25.0 + (11.0 * num(h4_27624)));
(void)({ const Value t48847 = c2_27590; ({ const Value t48848[] = {({ const Value t48849[] = {Value(X_27623), Value(z_27625)}; call(PX_27594, undefined, t48849, uint32_t(2)); }), Value((num(f3053(Value(X_27623), Value(z_27625), PY_27595, world_27596)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t48847, NM(46), SITE(30849), t48848, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 101452
Value w3111(const Call& c) { (void)c;   const Value c2_27967 = c.fn->held_()[0];  Value p_28003 = c[0]; Value i_28004 = c[1]; 
return ({ const Value t49552 = c2_27967; const Value t49553 = element(t49552, (truthy(i_28004) ? TX(257) : TX(258))); ({ const Value t49554[] = {element(p_28003, 0.0), element(p_28003, 1.0)}; call(t49553, t49552, t49554, uint32_t(2)); }); });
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
// function 111742
Value w3336(const Call& c) { (void)c;   const double a2_30088 = num(c.fn->held_()[0]); const double w_30089 = num(c.fn->held_()[1]); const double y_30108 = num(c.fn->held_()[2]);  Value __30110 = c[0]; Value v_30111 = c[1]; 
return listed({listed({Value(((a2_30088 - 0.5) + ((num(v_30111) * (w_30089 + 1.0)) / 16.0))), Value((y_30108 + 0.1))}), listed({Value(((a2_30088 - 0.5) + ((num(v_30111) * (w_30089 + 1.0)) / 16.0))), Value((y_30108 + 0.95))})});
}
// H7 112099
Value f3343(double u_30180, Value land3_30162, Value n3_30150, Value f3_30163, double X_30175, double w_30176, double m3_30166, Value dx_30154) { 
return ({ Value t54146 = get(element(get(land3_30162, NM(871), SITE(33862)), n3_30150), NM(140), SITE(33863)); element(t54146, ({ const Value t54144 = land3_30162; ({ const Value t54145[] = {n3_30150, f3_30163, Value(Jround(((X_30175 + ((u_30180 * w_30176) / m3_30166)) / num(dx_30154))))}; invoke(t54144, NM(1502), SITE(33864), t54145, uint32_t(3)); }); })); });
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
// design 117146
Value f3434(Value Q6_30974, Value z_30975, double j_30976, Value o_30977) { Globals& G = *now_; 
Value kind3_30979 = ({ const Value t56097 = get(o_30977, NM(83), SITE(34995)); truthy(t56097) ? t56097 : ({ const Value t56093[] = {({ const Value t56096 = ({ Value t56095 = G.MIXES_3714; element(t56095, ({ const Value t56094 = get(o_30977, NM(845), SITE(34996)); truthy(t56094) ? t56094 : get(Q6_30974, NM(83), SITE(34997)); })); }); truthy(t56096) ? t56096 : get(G.MIXES_3714, NM(635), SITE(34998)); }), f3435(1.0, Q6_30974, z_30975, j_30976)}; call(G.choose_3715, undefined, t56093, uint32_t(2)); }); }); const Value t56098 = listOf(element(G.WIDE9_3716, kind3_30979)); Value a2_30980 = element(t56098, 0.0); Value b_30981 = element(t56098, 1.0);
return made(SHAPE(550), {kind3_30979, Value(Jround(num(({ const Value t56099[] = {a2_30980, b_30981, f3435(2.0, Q6_30974, z_30975, j_30976)}; call(G.mix3_265, undefined, t56099, uint32_t(3)); })))), Value(Jround(num(({ Arr* t56100 = array(2); spread(t56100, get(o_30977, NM(227), SITE(34999))); t56100->push(Value(({ Value t56102 = f3435(3.0, Q6_30974, z_30975, j_30976); Jpow(num(t56102), num(({ const Value t56101 = get(o_30977, NM(1732), SITE(35000)); truthy(t56101) ? t56101 : Value(1.2); }))); }))); const Value t56100r = call(G.mix3_265, undefined, t56100->a, uint32_t(t56100->n)); keep(t56100); t56100r; })))), Value(std::floor((num(f3435(4.0, Q6_30974, z_30975, j_30976)) * 997.0)))});
}
// robots 117791
Value f3518(Value K2_31462, Value Q6_31463, double z_31464, Value share9_31465) { Globals& G = *now_; 
if (truthy(get(K2_31462, NM(1728), SITE(35703)))) {
return undefined;
}
const Value t57194 = K2_31462; needObject(t57194); Value time_31466 = get(t57194, NM(507), SITE(35704)); double v_31467 = 1.9; double G23_31468 = 36.0; const Value t57196 = listOf(({ const Value t57195[] = {K2_31462, Value(z_31464), Value(3.0)}; call(G.span3_3705, undefined, t57195, uint32_t(3)); })); Value x02_31469 = element(t57196, 0.0); Value x12_31470 = element(t57196, 1.0); double off3_31471 = (v_31467 * num(time_31466));
{ double i_31472 = (std::floor(((num(x02_31469) - off3_31471) / G23_31468)) - 1.0);
for (; ({ double t57198 = i_31472; (t57198 <= std::ceil(((num(x12_31470) - off3_31471) / G23_31468))); }); (i_31472 = (i_31472 + 1.0))) {
{
if (less(({ const Value t57199[] = {get(Q6_31463, NM(516), SITE(35705)), Value(7390.0), Value(i_31472)}; call(G.hash_268, undefined, t57199, uint32_t(3)); }), share9_31465, 1)) {
continue;
}
double X_31473 = ((i_31472 * G23_31468) + off3_31471);
if ((less(Value(X_31473), add(({ const Value t57200 = Q6_31463; ({ const Value t57201[] = {Value(z_31464)}; invoke(t57200, NM(60), SITE(35706), t57201, uint32_t(1)); }); }), Value(10.0)), 0) || (X_31473 > (num(({ const Value t57202 = Q6_31463; ({ const Value t57203[] = {Value(z_31464)}; invoke(t57202, NM(129), SITE(35707), t57203, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t57204 = K2_31462; ({ const Value t57205[] = {made(SHAPE(564), {TX(2326), Value(double(i32(i_31472) & i32(7.0))), Value(X_31473), Value(1.0), Value(v_31467), Value(1.24), ({ Value t57206 = listed({TX(2327), TX(1772), TX(1778)}); element(t57206, Jmod(std::fabs(i_31472), 3.0)); }), Value(X_31473), Value(0.0)}), Value(z_31464), Value(function(w3519, "", 1, {K2_31462}, 2))}; invoke(t57204, NM(1604), SITE(35708), t57205, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 117851
Value w3527(const Call& c) { (void)c;   const Value U2_31489 = c.fn->held_()[0]; const Value out10_31491 = c.fn->held_()[1]; const Value K2_31487 = c.fn->held_()[2]; const Value Q6_31488 = c.fn->held_()[3];  Value i_31495 = c[0]; Value r4_31496 = c[1]; 
double X_31497 = (num(add(i_31495, Value(0.5))) * 34.0);
if (truthy(({ const Value t57292 = U2_31489; ({ const Value t57293[] = {Value(X_31497), Value(58.0), Value(14.0)}; invoke(t57292, NM(446), SITE(35752), t57293, uint32_t(3)); }); }))) {
(void)({ const Value t57294 = out10_31491; ({ const Value t57295[] = {listed({Value(57.6), Value(function(w3528, "", 0, {K2_31487, Q6_31488, U2_31489, Value(X_31497), r4_31496}, 2))})}; invoke(t57294, NM(2), SITE(35753), t57295, uint32_t(1)); }); });
}
return undefined;
}
// G23 118476
Value f3585(double X_31940, Value world_31928) { 
return ({ const Value t58503 = world_31928; ({ const Value t58504[] = {Value(X_31940)}; invoke(t58503, NM(42), SITE(36436), t58504, uint32_t(1)); }); });
}
// at19 118953
Value f3645(double y02_32282, double wide4_32283, double a3_32284, Value col_32285, double streak2_32286, double v_32273, double u_32272, Box* R6_32275, Box* G23_32276, Box* B14_32277) { Globals& G = *now_; 
double q2_32287 = ((v_32273 - y02_32282) / wide4_32283);
double k_32288 = ((a3_32284 * std::exp(((-q2_32287) * q2_32287))) * (1.0 + (streak2_32286 * num(({ const Value t59165[] = {Value(77.0), Value(3.0), Value((q2_32287 * 3.1)), Value((u_32272 * 1.3))}; call(G.noise_269, undefined, t59165, uint32_t(4)); })))));
(void)(R6_32275->v = ({ Value t59166 = R6_32275->v; add(t59166, Value((num(element(col_32285, 0.0)) * k_32288))); }));
(void)(G23_32276->v = ({ Value t59167 = G23_32276->v; add(t59167, Value((num(element(col_32285, 1.0)) * k_32288))); }));
(void)(B14_32277->v = ({ Value t59168 = B14_32277->v; add(t59168, Value((num(element(col_32285, 2.0)) * k_32288))); }));
return undefined;
}
// frame5 120721
Value f3706(double d_32842, double y_32843, double t_32844, Value x_32832, double r4_32836) { 
return listed({listed({Value((num(x_32832) - d_32842)), Value(y_32843)}), listed({Value((num(x_32832) - d_32842)), Value((t_32844 - r4_32836))}), listed({Value(((num(x_32832) - d_32842) + r4_32836)), Value(t_32844)}), listed({Value((num(add(add(x_32832, Value(1.0)), Value(d_32842))) - r4_32836)), Value(t_32844)}), listed({add(add(x_32832, Value(1.0)), Value(d_32842)), Value((t_32844 - r4_32836))}), listed({add(add(x_32832, Value(1.0)), Value(d_32842)), Value(y_32843)})});
}
// function 121109
Value w3738(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_33102 = c.fn->held_()[0]; const Value o_33103 = c.fn->held_()[1];  Value c2_33111 = c[0]; Value dim15_33112 = c[1]; 
Value lw_33113 = get(c2_33111, NM(290), SITE(37962));
for (Walk t60901(listed({Value((-1.14)), Value(1.14)})); t60901.next();) { Value x_33114 = t60901.now();
{
(void)({ const Value t60902 = c2_33111; invoke(t60902, NM(119), SITE(37963), nullptr, uint32_t(0)); });
(void)({ const Value t60903 = c2_33111; ({ const Value t60904[] = {x_33114, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU53_3850)}; invoke(t60903, NM(275), SITE(37964), t60904, uint32_t(5)); }); });
(void)({ const Value t60907 = ({ const Value t60905 = K2_33102; ({ const Value t60906[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t60905, NM(479), SITE(37965), t60906, uint32_t(2)); }); }); set(c2_33111, NM(27), t60907, SITE(37966)); t60907; });
(void)({ const Value t60908 = c2_33111; invoke(t60908, NM(204), SITE(37967), nullptr, uint32_t(0)); });
(void)({ const Value t60910 = ({ const Value t60909[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim15_33112, undefined, t60909, uint32_t(1)); }); set(c2_33111, NM(289), t60910, SITE(37968)); t60910; });
(void)({ const double t60911 = 0.09; set(c2_33111, NM(290), Value(t60911), SITE(37969)); t60911; });
(void)({ const Value t60912 = c2_33111; invoke(t60912, NM(291), SITE(37970), nullptr, uint32_t(0)); });
(void)({ const double t60913 = Jmax(0.025, num(lw_33113)); set(c2_33111, NM(290), Value(t60913), SITE(37971)); t60913; });
(void)({ const Value t60914 = c2_33111; invoke(t60914, NM(119), SITE(37972), nullptr, uint32_t(0)); });
{ double e_33115 = 0.0;
for (; (e_33115 < 8.0); (e_33115 = (e_33115 + 1.0))) {
{
double a2_33116 = ({ double t60918 = ({ double t60916 = (e_33115 / 8.0); (t60916 * G.TAU53_3850); }); (t60918 - (num(({ const Value t60917 = get(o_33103, NM(374), SITE(37973)); truthy(t60917) ? t60917 : Value(0.0); })) / 0.41)); });
(void)({ const Value t60919 = c2_33111; ({ const Value t60920[] = {add(x_33114, Value((0.1 * std::cos(a2_33116)))), Value((0.41 + (0.1 * std::sin(a2_33116))))}; invoke(t60919, NM(326), SITE(37974), t60920, uint32_t(2)); }); });
(void)({ const Value t60921 = c2_33111; ({ const Value t60922[] = {add(x_33114, Value((0.33 * std::cos(a2_33116)))), Value((0.41 + (0.33 * std::sin(a2_33116))))}; invoke(t60921, NM(276), SITE(37975), t60922, uint32_t(2)); }); });
}
} }
(void)({ const Value t60923 = c2_33111; invoke(t60923, NM(291), SITE(37976), nullptr, uint32_t(0)); });
(void)({ const Value t60924 = c2_33111; invoke(t60924, NM(119), SITE(37977), nullptr, uint32_t(0)); });
(void)({ const Value t60925 = c2_33111; ({ const Value t60926[] = {x_33114, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU53_3850)}; invoke(t60925, NM(275), SITE(37978), t60926, uint32_t(5)); }); });
(void)({ const Value t60928 = ({ const Value t60927[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim15_33112, undefined, t60927, uint32_t(1)); }); set(c2_33111, NM(27), t60928, SITE(37979)); t60928; });
(void)({ const Value t60929 = c2_33111; invoke(t60929, NM(204), SITE(37980), nullptr, uint32_t(0)); });
}
}
(void)({ const double t60930 = (num(lw_33113) * 0.9); set(c2_33111, NM(290), Value(t60930), SITE(37981)); t60930; });
(void)({ const Value t60933 = ({ const Value t60931 = K2_33102; ({ const Value t60932[] = {get(K2_33102, NM(49), SITE(37982)), Value(0.85)}; invoke(t60931, NM(479), SITE(37983), t60932, uint32_t(2)); }); }); set(c2_33111, NM(289), t60933, SITE(37984)); t60933; });
(void)({ const Value t60935 = ({ const Value t60934[] = {G.GOLD5_3860}; call(dim15_33112, undefined, t60934, uint32_t(1)); }); set(c2_33111, NM(27), t60935, SITE(37985)); t60935; });
(void)({ const Value t60936 = c2_33111; invoke(t60936, NM(119), SITE(37986), nullptr, uint32_t(0)); });
(void)({ const Value t60937 = c2_33111; ({ const Value t60938[] = {Value((-1.52)), Value(2.62)}; invoke(t60937, NM(326), SITE(37987), t60938, uint32_t(2)); }); });
(void)({ const Value t60939 = c2_33111; ({ const Value t60940[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t60939, NM(327), SITE(37988), t60940, uint32_t(4)); }); });
(void)({ const Value t60941 = c2_33111; invoke(t60941, NM(277), SITE(37989), nullptr, uint32_t(0)); });
(void)({ const Value t60942 = c2_33111; invoke(t60942, NM(204), SITE(37990), nullptr, uint32_t(0)); });
(void)({ const Value t60943 = c2_33111; invoke(t60943, NM(291), SITE(37991), nullptr, uint32_t(0)); });
(void)({ const Value t60944 = c2_33111; invoke(t60944, NM(119), SITE(37992), nullptr, uint32_t(0)); });
(void)({ const Value t60945 = c2_33111; ({ const Value t60946[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t60945, NM(120), SITE(37993), t60946, uint32_t(4)); }); });
(void)({ const Value t60948 = ({ const Value t60947[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim15_33112, undefined, t60947, uint32_t(1)); }); set(c2_33111, NM(27), t60948, SITE(37994)); t60948; });
(void)({ const Value t60949 = c2_33111; invoke(t60949, NM(204), SITE(37995), nullptr, uint32_t(0)); });
(void)({ const Value t60950 = c2_33111; invoke(t60950, NM(291), SITE(37996), nullptr, uint32_t(0)); });
return undefined;
}
// own9 121735
double f3758(double j_33253, Value K2_33236) { Globals& G = *now_; 
return double(i32((num(({ const Value t61252[] = {get(get(K2_33236, NM(515), SITE(38156)), NM(516), SITE(38157)), Value(3701.0), Value(j_33253)}; call(G.hash_268, undefined, t61252, uint32_t(3)); })) * 5.0)) | i32(0.0));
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
// function 122854
Value w3798(const Call& c) { (void)c;     Value q2_33554 = c[0]; 
return Value(equal(get(q2_33554, NM(83), SITE(38562)), TX(55)));
}
// r4 122977
Value f3806(double e_33644, Value sd_33631, Value n3_33616, Box* i_33634) { Globals& G = *now_; 
return ({ const Value t62013[] = {sd_33631, Value(((3560.0 + (num(n3_33616) * 10.0)) + e_33644)), i_33634->v}; call(G.hash_268, undefined, t62013, uint32_t(3)); });
}
// function 124964
Value w3989(const Call& c) { (void)c;     Value a2_34974 = c[0]; 
return listed({listed({a2_34974, Value(0.0)}), listed({a2_34974, Value(6.6)})});
}
// bounds 129315
Value f4042(Value c2_35443, double W9_35444, double H7_35445, double least_35446) { if (missing(least_35446)) least_35446 = 24.0; 
Value d_35447 = ({ const Value t66790[] = {get(get(({ const Value t66791 = c2_35443; ({ const Value t66792[] = {Value(0.0), Value(0.0), Value(W9_35444), Value(H7_35445)}; invoke(t66791, NM(242), SITE(41008), t66792, uint32_t(4)); }); }), NM(235), SITE(41009)), NM(1788), SITE(41010))}; construct(global(NM(1789), SITE(41011)), t66790, uint32_t(1)); });
double x02_35448 = W9_35444; double x12_35449 = (-1.0); double y02_35450 = H7_35445; double y12_35451 = (-1.0);
{ double y_35452 = 0.0;
for (; (y_35452 < H7_35445); (y_35452 = (y_35452 + 1.0))) {
{ double x_35453 = 0.0; double i_35454 = (y_35452 * W9_35444);
for (; (x_35453 < W9_35444); (x_35453 = (x_35453 + 1.0)), (i_35454 = (i_35454 + 1.0))) {
if ((double(u32(num(element(d_35447, i_35454))) >> (u32(24.0) & 31)) > least_35446)) {
{
if (({ double t66795 = x_35453; (t66795 < x02_35448); })) {
(void)(x02_35448 = x_35453);
}
if (({ double t66796 = x_35453; (t66796 > x12_35449); })) {
(void)(x12_35449 = x_35453);
}
if (({ double t66797 = y_35452; (t66797 < y02_35450); })) {
(void)(y02_35450 = y_35452);
}
if (({ double t66798 = y_35452; (t66798 > y12_35451); })) {
(void)(y12_35451 = y_35452);
}
}
}
} }
} }
return ((x12_35449 < 0.0) ? null : listed({Value(x02_35448), Value(y02_35450), Value(x12_35449), Value(y12_35451)}));
}
// function 130178
Value w4170(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_36324 = c.fn->held_()[0]; const Value A3_36323 = c.fn->held_()[1]; Box* near14_36320 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_36280 = c.fn->held_()[3];   
(void)({ const Value t68233 = A3_36323; Value t68232 = get(t68233, NM(1502), SITE(41996)); if (t68232.none()) { t68232 = ({ const Value t68234[] = {get(own9_36324, NM(522), SITE(41998))}; call(G.rowOf2_4189, undefined, t68234, uint32_t(1)); }); set(t68233, NM(1502), t68232, SITE(41997)); } t68232; });
double sg_36335 = (truthy(get(near14_36320->v, NM(514), SITE(41999))) ? (-1.0) : 1.0); Value D11_36336 = ({ const Value t68235 = l_36280; ({ const Value t68236[] = {Value(function(w4171, "", 1, {A3_36323}, 2))}; invoke(t68235, NM(16), SITE(42000), t68236, uint32_t(1)); }); }); double m3_36337 = num(({ const Value t68237 = global(NM(14), SITE(42001)); ({ Arr* t68238 = array(1); spread(t68238, ({ const Value t68239 = D11_36336; ({ const Value t68240[] = {get(global(NM(14), SITE(42002)), NM(1803), SITE(42003))}; invoke(t68239, NM(16), SITE(42004), t68240, uint32_t(1)); }); })); const Value t68238r = invoke(t68237, NM(130), SITE(42005), t68238->a, uint32_t(t68238->n)); keep(t68238); t68238r; }); }));
return ({ const Value t68241 = D11_36336; ({ const Value t68242[] = {Value(function(w4172, "", 1, {Value(sg_36335), Value(m3_36337)}, 2))}; invoke(t68241, NM(16), SITE(42006), t68242, uint32_t(1)); }); });
}
// r4 130684
Value f4280(Value e_37088, Value b_37071, Box* j_37073, Value bank7_37075, Box* m3_37076, Value side8_37072) { Globals& G = *now_; 
return ({ const Value t69413[] = {Value(double(i32(num(get(b_37071, NM(103), SITE(42857)))) | i32(0.0))), add(Value(1800.0), e_37088), ({ Value t69414 = add(Value((num(j_37073->v) * 8.0)), bank7_37075); add(t69414, Value((2.0 * num(m3_37076->v)))); }), side8_37072}; call(G.hash_268, undefined, t69413, uint32_t(4)); });
}
// function 130877
Value w4313(const Call& c) { (void)c;   const Value X_37327 = c.fn->held_()[0];  Value q2_37337 = c[0]; 
return Value((less(X_37327, Value((num(get(q2_37337, NM(103), SITE(43112))) - 6.0)), 1) && less(X_37327, add(get(q2_37337, NM(101), SITE(43113)), Value(6.0)), 0)));
}
// function 131344
Value w4345(const Call& c) { (void)c;   const Value S44_37542 = c.fn->held_()[0];  Value x_37572 = c[0]; Value o_37573 = c[1]; 
return ({ const Value t70208 = S44_37542; ({ const Value t70209[] = {o_37573}; invoke(t70208, NM(140), SITE(43423), t70209, uint32_t(1)); }); });
}
// one11 132196
Value f4381(double x02_37901, Value x12_37902, double k0_37903, Value B14_37848, Value i_37897, Value at19_37854, Value y02_37895, Value y12_37896, Value wall6_37853, double sd_37852, Value L5_37842) { Globals& G = *now_; 
double n3_37904 = Jmax(1.0, Jround(({ double t70808 = std::fabs((num(x12_37902) - x02_37901)); (t70808 / num(get(B14_37848, NM(1113), SITE(43730)))); }))); Value cuts2_37905 = listed({Value(0.0)});
{ double k_37906 = (truthy(double(i32(num(i_37897)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_37906 < n3_37904); (k_37906 = (k_37906 + 1.0))) {
(void)({ const Value t70810 = cuts2_37905; ({ const Value t70811[] = {Value((k_37906 / n3_37904))}; invoke(t70810, NM(2), SITE(43731), t70811, uint32_t(1)); }); });
} }
(void)({ const Value t70812 = cuts2_37905; ({ const Value t70813[] = {Value(1.0)}; invoke(t70812, NM(2), SITE(43732), t70813, uint32_t(1)); }); });
{ double k_37907 = 0.0;
for (; ({ double t70815 = (k_37907 + 1.0); less(Value(t70815), lengthOf(cuts2_37905, SITE(43733)), 0); }); (k_37907 = (k_37907 + 1.0))) {
(void)({ Value t70825 = ({ const Value t70816[] = {({ const Value t70817[] = {Value(x02_37901), x12_37902, element(cuts2_37905, k_37907)}; call(G.mix3_265, undefined, t70817, uint32_t(3)); }), y02_37895}; call(at19_37854, undefined, t70816, uint32_t(2)); }); Value t70826 = ({ const Value t70818[] = {({ const Value t70819[] = {Value(x02_37901), x12_37902, element(cuts2_37905, (k_37907 + 1.0))}; call(G.mix3_265, undefined, t70819, uint32_t(3)); }), y02_37895}; call(at19_37854, undefined, t70818, uint32_t(2)); }); Value t70827 = ({ const Value t70820[] = {({ const Value t70821[] = {Value(x02_37901), x12_37902, element(cuts2_37905, (k_37907 + 1.0))}; call(G.mix3_265, undefined, t70821, uint32_t(3)); }), y12_37896}; call(at19_37854, undefined, t70820, uint32_t(2)); }); Value t70828 = ({ const Value t70822[] = {({ const Value t70823[] = {Value(x02_37901), x12_37902, element(cuts2_37905, k_37907)}; call(G.mix3_265, undefined, t70823, uint32_t(3)); }), y12_37896}; call(at19_37854, undefined, t70822, uint32_t(2)); }); f4378(t70825, t70826, t70827, t70828, ({ double t70824 = (k_37907 + k0_37903); f4377(wall6_37853, i_37897, t70824, (num(add(y02_37895, y12_37896)) / 2.0), B14_37848, sd_37852); }), L5_37842); });
} }
return undefined;
}
// back6 132209
Value f4382(double k_37908, double m4_37899, double am_37865, double side__37867, double SPRING_37866, Value B14_37848) { 
double u_37909 = (-std::cos(((M_PI * k_37908) / m4_37899)));
return listed({Value((am_37865 + (side__37867 * u_37909))), Value((SPRING_37866 + ((2.95 + (num(get(B14_37848, NM(1830), SITE(43734))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_37909 * u_37909)))))))});
}
// pool4 132312
double f4395(Value s2_38041, Value t_37994) { Globals& G = *now_; 
return (0.74 + (0.3 * std::cos(((({ double t71377 = (num(s2_38041) - num(get(t_37994, NM(103), SITE(43993)))); (t71377 / G.LAMPS2_1540); }) * 2.0) * M_PI))));
}
// function 132420
Value w4410(const Call& c) { (void)c;     Value u_38157 = c[0]; 
return Value((1.0 - num(u_38157)));
}
// P15 135481
Value f4545(Value q2_39221, double x_39222, double y_39223, Value at19_39204, Value p_39203) { 
return ({ const Value t72665[] = {q2_39221, Value(x_39222), add(get(p_39203, NM(552), SITE(44555)), Value(y_39223))}; call(at19_39204, undefined, t72665, uint32_t(3)); });
}
// function 135789
Value w4567(const Call& c) { (void)c;   const Value top3_39489 = c.fn->held_()[0];   
return Value((num(top3_39489) - 0.01));
}
// function 137499
Value w4581(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39575 = c.fn->held_()[0];  Value s3_39586 = c[0]; 
return Value(((((((!truthy(get(s3_39586, NM(491), SITE(45207))) && ({ Value t73529 = get(s3_39586, NM(13), SITE(45208)); less(t73529, Value((0.3 * num(get(s3_39586, NM(433), SITE(45209))))), 0); })) && ({ Value t73531 = ({ const Value t73530[] = {get(s3_39586, NM(321), SITE(45210)), get(s3_39586, NM(322), SITE(45211)), get(q2_39575, NM(321), SITE(45212)), get(q2_39575, NM(322), SITE(45213))}; call(G.cross4_4518, undefined, t73530, uint32_t(4)); }); less(t73531, Value((0.92 * num(get(s3_39586, NM(4), SITE(45214))))), 1); })) && ({ Value t73532 = get(q2_39575, NM(369), SITE(45215)); less(t73532, Value((num(get(s3_39586, NM(369), SITE(45216))) - 0.2)), 1); })) && ({ Value t73533 = get(q2_39575, NM(369), SITE(45217)); less(t73533, add(get(s3_39586, NM(369), SITE(45218)), Value(1.6)), 0); })) && ({ Value t73534 = get(q2_39575, NM(321), SITE(45219)); less(t73534, Value((num(get(s3_39586, NM(321), SITE(45220))) - 2.5)), 1); })) && ({ Value t73535 = get(q2_39575, NM(322), SITE(45221)); less(t73535, add(get(s3_39586, NM(322), SITE(45222)), Value(2.5)), 0); })));
}
// function 137996
Value w4642(const Call& c) { (void)c;   const Value z_39838 = c.fn->held_()[0]; const double ha_39849 = num(c.fn->held_()[1]); const double hb_39850 = num(c.fn->held_()[2]); const Value a2_39847 = c.fn->held_()[3]; const Value b_39848 = c.fn->held_()[4];  Value v_39861 = c[0]; 
return listed({element(v_39861, 0.0), element(v_39861, 1.0), add(z_39838, f4640(element(v_39861, 0.0), ha_39849, hb_39850, a2_39847, b_39848))});
}
// M7 138374
Value f4717(Value v_40291, Value card5_40215, double q2_40227, double k_40221) { 
return ({ Value t74754 = get(card5_40215, NM(321), SITE(46324)); add(t74754, Value(((num(v_40291) * q2_40227) / k_40221))); });
}
// ring7 138709
Value f4766(double more8_40580, double y_40581, double n3_40568, double cx_40569, Value at19_40565, Value f3_40564, double cb_40570) { 
return ({ const Value t75072 = global(NM(122), SITE(46615)); ({ const Value t75073[] = {made(SHAPE(6), {Value(n3_40568)}), Value(function(w4767, "", 2, {Value(n3_40568), Value(more8_40580), Value(cx_40569), at19_40565, f3_40564, Value(y_40581), Value(cb_40570)}, 2))}; invoke(t75072, NM(123), SITE(46616), t75073, uint32_t(2)); }); });
}
// y 140075
double f4850(double u_41069) { 
return ((4.35 - (0.32 * std::sin((u_41069 * M_PI)))) + (0.1 * u_41069));
}
// at19 140283
Value f4887(Value X_41364, double h4_41365, Value A3_41355, Value m3_41358, double o_41361, Value e_41360) { 
Value p_41366 = ({ const Value t76719 = get(A3_41355, NM(1565), SITE(47708)); ({ const Value t76720[] = {add(get(m3_41358, NM(103), SITE(47709)), X_41364), Value(o_41361), Value(h4_41365)}; invoke(t76719, NM(1059), SITE(47710), t76720, uint32_t(3)); }); });
return listed({Value(({ Value t76721 = element(p_41366, 0.0); (num(t76721) - num(element(e_41360, 0.0))); })), Value(({ Value t76722 = element(p_41366, 1.0); (num(t76722) - num(element(e_41360, 1.0))); })), Value(({ Value t76723 = element(p_41366, 2.0); (num(t76723) - num(element(e_41360, 2.0))); }))});
}
// function 140331
Value w4890(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_41370 = c.fn->held_()[0];  Value v_41395 = c[0]; 
return ({ const Value t76823[] = {add(v_41395, Value((0.25 * num(({ const Value t76824 = get(get(get(A3_41370, NM(1204), SITE(47769)), NM(207), SITE(47770)), NM(65), SITE(47771)); truthy(t76824) ? t76824 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t76823, uint32_t(3)); });
}
// state4 140720
double f4939(double i_41752, double i0_41739, double i1_41740, Value list5_41738, double G23_41734) { Globals& G = *now_; 
return (((i_41752 < i0_41739) || (i_41752 >= i1_41740)) ? 0.0 : (truthy(({ const Value t77340[] = {list5_41738, Value(((i_41752 + 0.5) * G23_41734)), Value(13.0)}; call(G.clear_999, undefined, t77340, uint32_t(3)); })) ? 2.0 : 1.0));
}
// row9 156096
Value f5393(Value n3_44634, Value v_44635) { Globals& G = *now_; 
return ((looseEqual(v_44635, null) || equal(v_44635, TX(2))) ? TX(2) : glue({TX(2855), n3_44634, TX(2856), ({ const Value t82113[] = {v_44635}; call(G.esc_5145, undefined, t82113, uint32_t(1)); }), TX(2857)}));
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
// function 173540
Value w5754(const Call& c) { (void)c;   const Value ref_46377 = c.fn->held_()[0];  Value c3_46389 = c[0]; 
return Value(({ Value t85731 = get(c3_46389, NM(80), SITE(54303)); equal(t85731, Value(num(ref_46377))); }));
}
// won 175813
Value f5914(Value s2_46940) { 
return ({ const bool t87621 = equal(({ Value t87616; t87616 = ({ const Value t87617 = get(s2_46940, NM(2255), SITE(56035)); if (t87617.none()) goto L87615; get(t87617, NM(1913), SITE(56036)); }); L87615: t87616; }), TX(3307)); t87621 ? Value(t87621) : ({ Value t87619; t87619 = ({ const Value t87620 = get(s2_46940, NM(2255), SITE(56037)); if (t87620.none()) goto L87618; get(t87620, NM(2266), SITE(56038)); }); L87618: t87619; }); });
}
// function 176568
Value w5996(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_47164 = c.fn->held_()[0];  Value d_47215 = c[0]; 
return lengthOf(({ const Value t88963[] = {car3_47164, d_47215}; call(G.lastRuns_5863, undefined, t88963, uint32_t(2)); }), SITE(57424));
}
// function 176836
Value w6011(const Call& c) { (void)c;     Value l_47246 = c[0]; 
return get(l_47246, NM(1146), SITE(57543));
}
// function 177365
Value w6020(const Call& c) { (void)c;     Value p3_47301 = c[0]; 
(void)({ const Value t89257 = p3_47301; ({ const Value t89258[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1838)}; invoke(t89257, NM(61), SITE(57655), t89258, uint32_t(5)); }); });
(void)({ const Value t89259 = p3_47301; ({ const Value t89260[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1903)}; invoke(t89259, NM(61), SITE(57656), t89260, uint32_t(5)); }); });
return undefined;
}
// function 177688
Value w6057(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47472 = c[0]; 
return ({ const Value t89579 = p2_47472; ({ const Value t89580[] = {Value(0.26), Value(0.06), G.jacket_2473, Value(0.0), Value(0.88)}; invoke(t89579, NM(638), SITE(57840), t89580, uint32_t(5)); }); });
}
// cat 178393
Value f6114(Value p_47644, Value t_47645, Value s2_47646) { if (missing(s2_47646)) s2_47646 = Value(object()); 
Value f3_47647 = TX(4228); double tail4_47648 = (std::sin((num(t_47645) * 1.3)) * 0.05); bool blink2_47649 = (Jmod(num(t_47645), 5.3) < 0.15); Value up6_47650 = get(s2_47646, NM(2423), SITE(58118));
(void)({ const Value t89983 = p_47644; ({ const Value t89984[] = {glue({TX(4229), Value((0.37 + tail4_47648)), TX(4230), Value((0.36 + tail4_47648)), TX(4231), Value((0.33 + tail4_47648)), TX(4232)}), Value(0.0), f3_47647, Value(0.035)}; invoke(t89983, NM(473), SITE(58119), t89984, uint32_t(4)); }); });
(void)({ const Value t89985 = p_47644; ({ const Value t89986[] = {TX(4233), f3_47647}; invoke(t89985, NM(473), SITE(58120), t89986, uint32_t(2)); }); });
(void)({ const Value t89987 = p_47644; ({ const Value t89988[] = {TX(4234), f3_47647}; invoke(t89987, NM(473), SITE(58121), t89988, uint32_t(2)); }); });
(void)({ const Value t89989 = p_47644; ({ const Value t89990[] = {TX(4235), f3_47647, f3_47647, Value(0.008)}; invoke(t89989, NM(473), SITE(58122), t89990, uint32_t(4)); }); });
(void)({ const Value t89991 = p_47644; ({ const Value t89992[] = {TX(4236), TX(4237), Value(0.0)}; invoke(t89991, NM(473), SITE(58123), t89992, uint32_t(3)); }); });
for (Walk t89993(listed({Value(0.065), Value(0.13)})); t89993.next();) { Value a2_47651 = t89993.now();
if (blink2_47649) { (void)({ const Value t89994 = p_47644; ({ const Value t89995[] = {listed({listed({Value((num(a2_47651) - 0.014)), Value(0.2)}), listed({add(a2_47651, Value(0.014)), Value(0.2)})}), TX(1867), Value(0.006)}; invoke(t89994, NM(117), SITE(58124), t89995, uint32_t(3)); }); });
 } else { (void)({ const Value t89996 = p_47644; ({ const Value t89997[] = {a2_47651, Value(0.2), Value(0.015), Value((truthy(up6_47650) ? 0.018 : 0.012)), TX(4238), Value(0.0)}; invoke(t89996, NM(472), SITE(58125), t89997, uint32_t(6)); }); });
 }
}
(void)({ const Value t89998 = p_47644; ({ const Value t89999[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(4239), Value(0.0)}; invoke(t89998, NM(124), SITE(58126), t89999, uint32_t(3)); }); });
return undefined;
}
Value w6114(const Call& c) { (void)c;  return Value(f6114(c[0], c[1], c[2])); }
// function 178624
Value w6134(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_47721 = c.fn->held_()[0]; const Value t_47728 = c.fn->held_()[1]; const double run9_47729 = num(c.fn->held_()[2]); const Value y02_47724 = c.fn->held_()[3];  Value p_47733 = c[0]; 
(void)({ const Value t90117 = p_47733; ({ const Value t90118[] = {Value((num(ex_47721) - 0.23)), Value(0.0), Value(function(w6135, "", 1, {t_47728}, 2))}; invoke(t90117, NM(638), SITE(58204), t90118, uint32_t(3)); }); });
if ((run9_47729 > 0.03)) {
(void)({ const Value t90119 = p_47733; ({ const Value t90120[] = {listed({listed({ex_47721, y02_47724}), listed({add(ex_47721, Value((0.005 * std::sin((num(t_47728) * 23.0))))), ({ const Value t90121[] = {y02_47724, Value(0.1), ({ const Value t90122[] = {t_47728, Value(0.6), Value(0.8)}; call(G.S24_6089, undefined, t90122, uint32_t(3)); })}; call(G.mix20_6086, undefined, t90121, uint32_t(3)); })})}), TX(4245), Value((0.008 + (0.016 * run9_47729)))}; invoke(t90119, NM(117), SITE(58205), t90120, uint32_t(3)); }); });
}
return undefined;
}
// function 179981
Value w6258(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p3_48184 = c[0]; 
(void)({ const Value t91283 = p3_48184; ({ const Value t91284[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t91285[] = {TX(4445)}; call(dim15_48099, undefined, t91285, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t91283, NM(61), SITE(58814), t91284, uint32_t(7)); }); });
(void)({ const Value t91286 = p3_48184; ({ const Value t91287[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t91288[] = {TX(4446)}; call(dim15_48099, undefined, t91288, uint32_t(1)); })}; invoke(t91286, NM(61), SITE(58815), t91287, uint32_t(5)); }); });
return undefined;
}
// function 180046
Value w6265(const Call& c) { (void)c;     Value p3_48205 = c[0]; 
(void)({ const Value t91418 = p3_48205; ({ const Value t91419[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(4430)}; invoke(t91418, NM(61), SITE(58859), t91419, uint32_t(5)); }); });
(void)({ const Value t91420 = p3_48205; ({ const Value t91421[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(4430)}; invoke(t91420, NM(61), SITE(58860), t91421, uint32_t(5)); }); });
(void)({ const Value t91422 = p3_48205; ({ const Value t91423[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4472), Value(0.0)}; invoke(t91422, NM(61), SITE(58861), t91423, uint32_t(6)); }); });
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
// function 181884
Value w6391(const Call& c) { (void)c;   const Value u_48527 = c.fn->held_()[0]; const Value t_48526 = c.fn->held_()[1];  Value p2_48533 = c[0]; 
return f6357(p2_48533, Value(0.42), Value(0.96), u_48527, 0.84, 0.75, t_48526);
}
// function 182059
Value w6423(const Call& c) { (void)c;   const bool v_48638 = truthy(c.fn->held_()[0]); const Value t_48647 = c.fn->held_()[1]; const double dead2_48640 = num(c.fn->held_()[2]); const Value G23_48637 = c.fn->held_()[3]; const double dx_48648 = num(c.fn->held_()[4]);  Value p_48651 = c[0]; 
if ((v_48638 && less(t_48647, Value(dead2_48640), 1))) {
{
Value a2_48652 = ({ double t92713 = f6419(Value(dead2_48640)); add(Value(t92713), get(G23_48637, NM(2149), SITE(59580))); });
(void)({ const Value t92714 = p_48651; ({ const Value t92715[] = {listed({listed({a2_48652, Value(0.02)}), listed({add(Value(dx_48648), get(G23_48637, NM(2149), SITE(59581))), Value(0.02)})}), TX(4706), Value(0.02)}; invoke(t92714, NM(117), SITE(59582), t92715, uint32_t(3)); }); });
}
}
return undefined;
}
// function 182115
Value w6439(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48684 = c.fn->held_()[0]; const Value X_48676 = c.fn->held_()[1];  Value p_48698 = c[0]; 
if (less(t_48684, Value(12.0), 1)) {
(void)({ const Value t92783[] = {p_48698, Value(((num(X_48676) - 0.3) - 0.27)), Value((less(t_48684, Value(14.4), 1) ? 1.12 : 1.32)), t_48684}; call(G.baked_6276, undefined, t92783, uint32_t(4)); });
}
return undefined;
}
// at 182137
Value w6449(const Call& c) { Globals& G = *now_; (void)c;   const double t0_48724 = num(c.fn->held_()[0]); const double t1_48725 = num(c.fn->held_()[1]); const Value X_48723 = c.fn->held_()[2]; const Value d_48720 = c.fn->held_()[3]; const Value G23_48722 = c.fn->held_()[4]; const double x02_48727 = num(c.fn->held_()[5]);  Value t_48730 = c[0]; 
bool run9_48731 = less(t_48730, Value(0.6), 1); Value u_48732 = ({ const Value t92807[] = {Value(((num(t_48730) - t0_48724) / (t1_48725 - t0_48724)))}; call(G.clamp52_6238, undefined, t92807, uint32_t(1)); }); double f3_48733 = (num(u_48732) * num(u_48732)); double sag_48734 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t92808[] = {Value((((num(t_48730) - t0_48724) + 0.5) / 0.4))}; call(G.clamp52_6238, undefined, t92808, uint32_t(1)); }))), 3.0)))); double up6_48735 = ({ Value t92813 = ({ const Value t92809[] = {Value(sag_48734), Value(G.UP_6266), ({ const Value t92810[] = {t_48730, Value(t0_48724), Value((t0_48724 + 0.5))}; call(G.S37_6242, undefined, t92810, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92809, uint32_t(3)); }); (num(t92813) - ({ double t92812 = ({ double t92811 = (0.012 * std::sin(((num(t_48730) - t0_48724) * 9.0))); (t92811 * std::exp(((-Jmax(0.0, (num(t_48730) - t0_48724))) * 1.8))); }); (t92812 * (less(t_48730, Value(t0_48724), 1) ? 1.0 : 0.0)); })); }); double j_48736 = (run9_48731 ? (0.013 * std::sin((num(t_48730) * 31.0))) : 0.0); Value y_48737 = ({ Value t92814 = listed({listed({Value(0.0), X_48723, TX(1213)}), listed({Value((t0_48724 + 0.2)), X_48723, TX(1386)}), listed({Value(9.0), X_48723, TX(509)}), listed({Value(10.4), X_48723, TX(1446)})}); f6115(t_48730, TX(3155), t92814, made(SHAPE(273), {Value((-1.0))})); }); Value z_48738 = ({ Value t92815 = listed({listed({Value(0.0), add(X_48723, Value(0.85)), TX(1400)}), listed({Value((t0_48724 + 0.4)), add(X_48723, Value(0.85)), TX(1133)}), listed({Value(9.0), add(X_48723, Value(0.85)), TX(1213)})}); f6115(t_48730, TX(3052), t92815, made(SHAPE(273), {Value((-1.0))})); });
return made(SHAPE(1069), {made(SHAPE(1070), {Value(run9_48731), Value(up6_48735), Value((less(t_48730, Value(t0_48724), 0) ? j_48736 : 0.0))}), listed({z_48738, y_48737}), (less(t_48730, Value(t0_48724), 0) ? listed({({ const Value t92816[] = {d_48720, G23_48722, Value(sag_48734), Value(0.0), Value(j_48736), made(SHAPE(1071), {Value(run9_48731), t_48730, Value(less(t_48730, Value((t0_48724 - 0.5)), 1))})}; call(G.ghost_6267, undefined, t92816, uint32_t(6)); })}) : listed({({ const Value t92817[] = {d_48720, G23_48722, Value(up6_48735), Value(0.0), Value(0.0), made(SHAPE(1061), {Value(1.0)})}; call(G.ghost_6267, undefined, t92817, uint32_t(6)); })})), (less(t_48730, Value(t0_48724), 0) ? Value(array()) : listed({Value(function(w6450, "", 1, {u_48732, G23_48722, Value(x02_48727), Value(f3_48733), Value(run9_48731), t_48730, Value(j_48736)}, 2))})), made(SHAPE(1072), {Value(Jmin(num(t_48730), 5.0)), ({ const Value t92818[] = {t_48730, Value(6.0), Value(8.0)}; call(G.S37_6242, undefined, t92818, uint32_t(3)); })}), Value(function(w6452, "fx", 2, {Value(run9_48731), G23_48722, d_48720, t_48730, Value(t1_48725), Value(x02_48727)}, 2))});
}
// at 182824
Value w6620(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49342 = c.fn->held_()[0]; const Value mx_49345 = c.fn->held_()[1]; const Value d_49344 = c.fn->held_()[2]; const Value y_49347 = c.fn->held_()[3]; const bool gas_49346 = truthy(c.fn->held_()[4]);  Value t_49348 = c[0]; 
Value put7_49349 = ({ const Value t93945[] = {t_49348, Value(0.9), Value(1.6)}; call(G.S39_6300, undefined, t93945, uint32_t(3)); }); Value m3_49350 = ({ Value t93946 = get(c2_49342, NM(425), SITE(60364)); Value t93947 = listed({listed({Value(0.0), mx_49345, TX(4392)}), listed({Value(1.65), mx_49345, TX(1567), made(SHAPE(182), {TX(4242)})}), listed({Value(3.2), mx_49345, (equal(get(c2_49342, NM(425), SITE(60365)), TX(3159)) ? TX(1265) : TX(4392))})}); f6115(t_49348, t93946, t93947, made(SHAPE(273), {Value((-num(d_49344)))})); }); Value hx7_49351 = ({ const Value t93948[] = {Value((num(mx_49345) - (num(d_49344) * 0.4))), Value((num(mx_49345) - (num(d_49344) * 0.54))), put7_49349}; call(G.mix26_6296, undefined, t93948, uint32_t(3)); }); Value hy2_49352 = ({ const Value t93949[] = {Value(1.34), Value((num(y_49347) - 0.12)), put7_49349}; call(G.mix26_6296, undefined, t93949, uint32_t(3)); });
if (less(t_49348, Value(1.65), 0)) {
(void)f6116(m3_49350, hx7_49351, hy2_49352, made(SHAPE(1013), {Value(1.0)}));
} else {
if (less(t_49348, Value(3.2), 0)) {
{
(void)({ const Value t93950 = made(SHAPE(1137), {Value(0.6)}); set(m3_49350, NM(892), t93950, SITE(60366)); t93950; });
(void)({ double t93952 = (num(mx_49345) - (num(d_49344) * 0.5)); f6116(m3_49350, Value(t93952), add(y_49347, Value((0.03 * num(({ const Value t93951[] = {t_49348, Value(1.72)}; call(G.swing2_6077, undefined, t93951, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(1127), {made(SHAPE(1128), {Value(({ Value t93955 = ({ const Value t93953[] = {t_49348, Value(0.06), Value(0.42)}; call(G.S39_6300, undefined, t93953, uint32_t(3)); }); (num(t93955) * (1.0 - num(({ const Value t93954[] = {t_49348, Value(3.5), Value(3.85)}; call(G.S39_6300, undefined, t93954, uint32_t(3)); })))); }))}), listed({m3_49350}), listed({Value(function(w6621, "", 1, {t_49348, hx7_49351, hy2_49352, Value(gas_49346)}, 2))})});
}
// function 185503
Value w6706(const Call& c) { (void)c;   const Value g_49758 = c.fn->held_()[0]; const Value G23_49740 = c.fn->held_()[1]; const Value d_49738 = c.fn->held_()[2]; const Value t_49757 = c.fn->held_()[3];  Value p_49766 = c[0]; 
return ({ const Value t94700 = p_49766; ({ const Value t94701[] = {g_49758, Value(0.0), Value(function(w6707, "", 1, {G23_49740, d_49738, t_49757}, 2))}; invoke(t94700, NM(638), SITE(60914), t94701, uint32_t(3)); }); });
}
// at 185580
Value w6730(const Call& c) { (void)c;   const Value G23_49816 = c.fn->held_()[0]; const Value small11_49822 = c.fn->held_()[1]; const Value who3_49823 = c.fn->held_()[2]; const Value a2_49818 = c.fn->held_()[3]; const Value d_49814 = c.fn->held_()[4]; const bool first4_49817 = truthy(c.fn->held_()[5]); const double stop2_49819 = num(c.fn->held_()[6]);  Value t_49826 = c[0]; 
double g_49827 = f6728(t_49826, stop2_49819); Value y_49828 = (less(t_49826, Value(5.0), 1) ? made(SHAPE(1174), {TX(3155), ({ Value t94806 = get(G23_49816, NM(186), SITE(61003)); add(t94806, Value((truthy(small11_49822) ? 0.1 : 0.0))); }), Value(1.0), TX(1240), TX(4899), Value((num(t_49826) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(1175), {made(SHAPE(1176), {Value(g_49827), Value((g_49827 / num(get(get(G23_49816, NM(149), SITE(61004)), NM(61), SITE(61005))))), Value((g_49827 / num(get(get(G23_49816, NM(149), SITE(61006)), NM(61), SITE(61007))))), Value(0.0), Value(true), Value((less(t_49826, Value(4.8), 0) ? 2.0 : 0.0)), Value((less(t_49826, Value(4.1), 0) ? (0.003 * std::sin((num(t_49826) * 90.0))) : 0.0))}), ({ Arr* t94807 = array(2); spread(t94807, (truthy(y_49828) ? listed({y_49828}) : Value(array()))); spread(t94807, ({ const Value t94808 = who3_49823; ({ const Value t94809[] = {Value(function(w6731, "", 2, {a2_49818, t_49826}, 2))}; invoke(t94808, NM(16), SITE(61008), t94809, uint32_t(1)); }); })); Value{t94807}; }), made(SHAPE(1177), {get(d_49814, NM(2105), SITE(61009)), Value((first4_49817 ? 0.06 : (less(t_49826, Value(5.6), 0) ? 1.0 : 0.6)))})});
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
// group 782
Value w7045(const Call& c) { Globals& G = *now_; (void)c;     Value w_50870 = c[0]; Value h4_50871 = c[1]; Value plate6_50872 = c[2]; 
if (truthy(get(G.upright_67, NM(2579), SITE(65048)))) {
{
(void)(h4_50871 = Value(Jmax(num(h4_50871), 60.0)));
double d2_50876 = Jmax(40.0, (truthy(plate6_50872) ? Jmax(112.0, (num(w_50870) * 0.32)) : Jmin(104.0, (num(w_50870) * 0.32)))); double side8_50877 = (((num(w_50870) / 2.0) - (d2_50876 / 2.0)) - 8.0);
return made(SHAPE(1265), {Value(1.0), Value(d2_50876), Value((num(h4_50871) - 16.0)), Value((num(w_50870) / 2.0)), Value(({ double t98780 = (num(h4_50871) - 2.0); (t98780 - ((num(h4_50871) - 16.0) / 2.0)); })), Value(side8_50877), Value((((num(w_50870) / 2.0) + (d2_50876 / 2.0)) + 10.0))});
}
}
Value room9_50873 = (less(get(G.HUD_71, NM(647), SITE(65050)), Value(0.0), 1) ? Value(Jmin(num(w_50870), num(get(G.HUD_71, NM(647), SITE(65049))))) : w_50870); bool tight2_50874 = less(room9_50873, Value(200.0), 0); Value d_50875 = (tight2_50874 ? ({ const Value t98781[] = {Value((num(room9_50873) - 88.0)), Value(80.0), Value(96.0)}; call(G.clamp_34, undefined, t98781, uint32_t(3)); }) : (truthy(plate6_50872) ? ({ const Value t98782[] = {Value((num(room9_50873) - 104.0)), Value(96.0), Value(112.0)}; call(G.clamp_34, undefined, t98782, uint32_t(3)); }) : Value(96.0)));
return made(SHAPE(1266), {Value(0.0), Value(tight2_50874), d_50875, Value(Jmin(num(d_50875), 96.0)), Value(((num(d_50875) / 2.0) + 1.0)), Value(((num(h4_50871) - 17.0) - (Jmin(num(d_50875), 96.0) / 2.0))), add(d_50875, Value(9.0)), room9_50873});
}
// setCar 1315
Value w7131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51288 = c[0]; 
(void)({ const Value t99631 = car3_51288; set(self, NM(1146), t99631, SITE(65823)); t99631; });
(void)({ const double t99632 = 40.0; set(self, NM(13), Value(t99632), SITE(65824)); t99632; });
(void)({ const bool t99633 = true; set(get(self, NM(103), SITE(65825)), NM(2580), Value(t99633), SITE(65826)); t99633; });
return undefined;
}
// drums 1489
Value f7160(Value p_51434, Value s2_51435, Value x_51436, Value y_51437, double h4_51438, double n3_51439, Value ink2_51440, Value bed3_51441, Value SOFT11_51420) { if (missing(ink2_51440)) ink2_51440 = TX(5515); if (missing(bed3_51441)) bed3_51441 = TX(5516); 
if (truthy(get(p_51434, NM(2349), SITE(66044)))) {
return undefined;
}
if (truthy(get(p_51434, NM(751), SITE(66045)))) {
(void)({ const Value t99886 = p_51434; ({ const Value t99887[] = {s2_51435, x_51436, y_51437}; invoke(t99886, NM(2198), SITE(66046), t99887, uint32_t(3)); }); });
}
(void)(s2_51435 = ({ const Value t99888 = Value(toStr(s2_51435)); ({ const Value t99889[] = {Value(n3_51439), TX(67)}; invoke(t99888, NM(1203), SITE(66047), t99889, uint32_t(2)); }); }));
double w_51442 = (h4_51438 * 0.82); double W9_51443 = (n3_51439 * w_51442);
(void)({ const Value t99890 = p_51434; ({ const Value t99891[] = {Value(((num(x_51436) - (W9_51443 / 2.0)) - 2.0)), Value((num(y_51437) - (h4_51438 * 0.68))), Value((W9_51443 + 4.0)), Value((h4_51438 * 1.36)), Value(2.0), TX(5517), TX(5518)}; invoke(t99890, NM(488), SITE(66048), t99891, uint32_t(7)); }); });
{ double i_51444 = 0.0;
for (; (i_51444 < n3_51439); (i_51444 = (i_51444 + 1.0))) {
{
double l_51445 = ({ double t99893 = (num(x_51436) - (W9_51443 / 2.0)); (t99893 + (i_51444 * w_51442)); });
(void)({ const Value t99894 = p_51434; ({ const Value t99895[] = {Value((l_51445 + 0.6)), Value((num(y_51437) - (h4_51438 * 0.62))), Value((w_51442 - 1.2)), Value((h4_51438 * 1.24)), bed3_51441}; invoke(t99894, NM(120), SITE(66049), t99895, uint32_t(5)); }); });
(void)({ const Value t99896 = p_51434; ({ const Value t99897[] = {Value((l_51445 + 0.6)), Value((num(y_51437) - (h4_51438 * 0.62))), Value((w_51442 - 1.2)), Value((h4_51438 * 0.22)), TX(352)}; invoke(t99896, NM(120), SITE(66050), t99897, uint32_t(5)); }); });
(void)({ const Value t99898 = p_51434; ({ const Value t99899[] = {Value((l_51445 + 0.6)), add(y_51437, Value((h4_51438 * 0.4))), Value((w_51442 - 1.2)), Value((h4_51438 * 0.22)), TX(352)}; invoke(t99898, NM(120), SITE(66051), t99899, uint32_t(5)); }); });
if (equal(({ Value t99900 = s2_51435; element(t99900, i_51444); }), TX(67))) {
(void)({ const Value t99901 = p_51434; ({ const Value t99902[] = {Value((l_51445 + 0.6)), Value((num(y_51437) - (h4_51438 * 0.62))), Value((w_51442 - 1.2)), Value((h4_51438 * 1.24)), TX(5519)}; invoke(t99901, NM(120), SITE(66052), t99902, uint32_t(5)); }); });
} else {
(void)({ const Value t99903 = p_51434; ({ const Value t99904[] = {({ Value t99905 = s2_51435; element(t99905, i_51444); }), Value((l_51445 + (w_51442 / 2.0))), y_51437, Value((h4_51438 * 0.8)), ink2_51440, SOFT11_51420}; invoke(t99903, NM(2747), SITE(66053), t99904, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// back 1619
Value w7179(const Call& c) { (void)c;   const Value LEAN4_51418 = c.fn->held_()[0];  Value p_51540 = c[0]; Value S44_51541 = c[1]; Value D11_51542 = c[2]; 
(void)({ const Value t100033 = p_51540; ({ const Value t100034[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -101.0, 44.0, -84.0, 150.0, -78.0, 154.0, 70.0, 44.0, 84.0, -56.0, 101.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(5541), TX(5542), Value(1.4)}; invoke(t100033, NM(509), SITE(66130), t100034, uint32_t(5)); }); });
(void)({ const Value t100035 = p_51540; ({ const Value t100036[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(5517)}; invoke(t100035, NM(349), SITE(66131), t100036, uint32_t(4)); }); });
(void)({ const Value t100037 = p_51540; ({ const Value t100038[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1843)}; invoke(t100037, NM(48), SITE(66132), t100038, uint32_t(5)); }); });
(void)({ const Value t100039 = p_51540; ({ const Value t100040[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(5543), TX(5544)}; invoke(t100039, NM(930), SITE(66133), t100040, uint32_t(5)); }); });
(void)({ const Value t100041 = p_51540; ({ const Value t100042[] = {S44_51541, get(S44_51541, NM(24), SITE(66134)), get(S44_51541, NM(130), SITE(66135)), Value(87.0), Value(8.0), TX(5545)}; invoke(t100041, NM(1121), SITE(66136), t100042, uint32_t(6)); }); });
(void)({ const Value t100043 = p_51540; ({ const Value t100044[] = {S44_51541, Value(91.0), made(SHAPE(1300), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5546), TX(5546), TX(711)})})}; invoke(t100043, NM(2748), SITE(66137), t100044, uint32_t(3)); }); });
(void)({ const Value t100045 = p_51540; ({ const Value t100046[] = {S44_51541, Value(65.0), Value(14.5), TX(5546), made(SHAPE(1298), {LEAN4_51418, TX(5547)})}; invoke(t100045, NM(2749), SITE(66138), t100046, uint32_t(5)); }); });
(void)({ const Value t100047 = p_51540; ({ const Value t100048[] = {add(add(TX(5534), get(S44_51541, NM(2750), SITE(66139))), TX(2829)), Value((-56.0)), Value(32.0), Value(8.0), TX(5548), made(SHAPE(1222), {Value(1.0)})}; invoke(t100047, NM(440), SITE(66140), t100048, uint32_t(6)); }); });
(void)({ const Value t100049 = p_51540; ({ const Value t100050[] = {TX(5549), Value((-56.0)), Value((-30.0)), Value(6.6), TX(5550), made(SHAPE(1222), {Value(1.0)})}; invoke(t100049, NM(440), SITE(66141), t100050, uint32_t(6)); }); });
(void)({ const Value t100051 = p_51540; ({ const Value t100052[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(5551), TX(5552)}; invoke(t100051, NM(154), SITE(66142), t100052, uint32_t(7)); }); });
(void)({ const Value t100053 = p_51540; ({ const Value t100054[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(2711), TX(5553), Value(1.2)}; invoke(t100053, NM(488), SITE(66143), t100054, uint32_t(8)); }); });
(void)({ const Value t100055 = p_51540; ({ const Value t100056[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(5554), TX(5555)}; invoke(t100055, NM(488), SITE(66144), t100056, uint32_t(7)); }); });
{ double i_51543 = 0.0;
for (; (i_51543 < 5.0); (i_51543 = (i_51543 + 1.0))) {
(void)({ const Value t100058 = p_51540; ({ const Value t100059[] = {Value((58.0 + (i_51543 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(5556)}; invoke(t100058, NM(488), SITE(66145), t100059, uint32_t(6)); }); });
} }
return undefined;
}
// back 1717
Value w7186(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_51419 = c.fn->held_()[0];  Value p_51585 = c[0]; Value S44_51586 = c[1]; 
(void)({ const Value t100205 = p_51585; ({ const Value t100206[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5594), TX(5595), Value(1.3)}; invoke(t100205, NM(509), SITE(66233), t100206, uint32_t(5)); }); });
(void)({ const Value t100207 = p_51585; ({ const Value t100208[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5596)}; invoke(t100207, NM(2757), SITE(66234), t100208, uint32_t(5)); }); });
(void)({ const Value t100209 = p_51585; ({ const Value t100210[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5551)}; invoke(t100209, NM(349), SITE(66235), t100210, uint32_t(4)); }); });
(void)({ const Value t100211 = p_51585; ({ const Value t100212[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t100213 = p_51585; ({ const Value t100214[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t100213, NM(312), SITE(66236), t100214, uint32_t(3)); }); })}; invoke(t100211, NM(48), SITE(66237), t100212, uint32_t(5)); }); });
(void)({ const Value t100215 = p_51585; ({ const Value t100216[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5597), TX(5598)}; invoke(t100215, NM(930), SITE(66238), t100216, uint32_t(5)); }); });
(void)({ const Value t100217 = p_51585; ({ const Value t100218[] = {S44_51586, Value(88.0), made(SHAPE(1297), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5599), TX(5599), TX(5600)}), TX(5601)})}; invoke(t100217, NM(2748), SITE(66239), t100218, uint32_t(3)); }); });
(void)({ const Value t100219 = p_51585; ({ const Value t100220[] = {S44_51586, Value(63.0), Value(14.5), TX(5599), made(SHAPE(1298), {ITAL_51419, TX(5531)})}; invoke(t100219, NM(2749), SITE(66240), t100220, uint32_t(5)); }); });
(void)({ const Value t100221 = p_51585; ({ const Value t100222[] = {add(TX(5602), get(S44_51586, NM(2750), SITE(66241))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5603)}; invoke(t100221, NM(440), SITE(66242), t100222, uint32_t(5)); }); });
(void)({ const Value t100223 = p_51585; ({ const Value t100224[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5604), TX(5605)}; invoke(t100223, NM(154), SITE(66243), t100224, uint32_t(7)); }); });
Value names6_51587 = listed({TX(5606), TX(5607), TX(5608), TX(5609), TX(5610)});
(void)({ const Value t100225 = get(self, NM(552), SITE(66244)); ({ const Value t100226[] = {Value(function(w7187, "", 2, {p_51585, names6_51587}, 2))}; invoke(t100225, NM(21), SITE(66245), t100226, uint32_t(1)); }); });
{ double i_51591 = 0.0;
for (; (i_51591 < 3.0); (i_51591 = (i_51591 + 1.0))) {
{
(void)({ const Value t100228 = p_51585; ({ const Value t100229[] = {Value((84.0 + (i_51591 * 17.0))), Value(84.0), Value(4.6), ({ const Value t100230 = p_51585; ({ const Value t100231[] = {Value((84.0 + (i_51591 * 17.0))), Value(84.0), Value(5.0)}; invoke(t100230, NM(1848), SITE(66246), t100231, uint32_t(3)); }); })}; invoke(t100228, NM(349), SITE(66247), t100229, uint32_t(4)); }); });
(void)({ const Value t100232 = p_51585; ({ const Value t100233[] = {TX(415), Value(2.4), Value((84.0 + (i_51591 * 17.0))), Value(84.0), Value((84.0 + (i_51591 * 17.0))), Value(77.0)}; invoke(t100232, NM(49), SITE(66248), t100233, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 1728
Value w7187(const Call& c) { (void)c;   const Value p_51585 = c.fn->held_()[0]; const Value names6_51587 = c.fn->held_()[1];  const Value t100234 = listOf(c[0]); Value x_51588 = element(t100234, 0.0); Value y_51589 = element(t100234, 1.0); Value i_51590 = c[1]; 
(void)({ const Value t100235 = p_51585; ({ const Value t100236[] = {x_51588, y_51589, Value(22.5), TX(5551)}; invoke(t100235, NM(349), SITE(66249), t100236, uint32_t(4)); }); });
(void)({ const Value t100237 = p_51585; ({ const Value t100238[] = {x_51588, y_51589, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1310), {Value(4.0), element(names6_51587, i_51590), TX(5611), Value(1.3), TX(5599), Value(6.8), Value(0.56)})}; invoke(t100237, NM(589), SITE(66250), t100238, uint32_t(6)); }); });
return undefined;
}
// live 2261
Value w7223(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51408 = c.fn->held_()[0]; const Value water5_51407 = c.fn->held_()[1]; const Value oilP2_51405 = c.fn->held_()[2]; const Value clk2_51402 = c.fn->held_()[3]; const Value clamp67_51404 = c.fn->held_()[4]; const Value SOFT11_51420 = c.fn->held_()[5]; const Value TOP17_51424 = c.fn->held_()[6]; const Value bodyOf3_51414 = c.fn->held_()[7]; const Value U2_51413 = c.fn->held_()[8];  Value p_51838 = c[0]; Value S44_51839 = c[1]; Value D11_51840 = c[2]; Value v_51841 = c[3]; 
Value t_51842 = get(v_51841, NM(174), SITE(66685)); Value N8_51843 = TX(5801); Value hub2_51844 = TX(5802);
(void)({ const Value t100995 = listed({({ const Value t100992[] = {t_51842, D11_51840}; call(fuel2_51408, undefined, t100992, uint32_t(2)); }), ({ const Value t100993[] = {t_51842}; call(water5_51407, undefined, t100993, uint32_t(1)); }), ({ const Value t100994[] = {t_51842}; call(oilP2_51405, undefined, t100994, uint32_t(1)); })}); ({ const Value t100996[] = {Value(function(w7224, "", 2, {p_51838, clk2_51402, clamp67_51404, N8_51843, hub2_51844, self}, 2))}; invoke(t100995, NM(21), SITE(66686), t100996, uint32_t(1)); }); });
(void)f7160(p_51838, get(v_51841, NM(1119), SITE(66687)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT11_51420);
(void)({ Value t100999 = get(v_51841, NM(38), SITE(66688)); f7160(p_51838, t100999, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t100997 = v_51841; ({ const Value t100998[] = {TX(5515), TX(5536)}; invoke(t100997, NM(190), SITE(66689), t100998, uint32_t(2)); }); }), undefined, SOFT11_51420); });
for (Walk t101000(listed({listed({Value((-96.0)), ({ const Value t101002[] = {Value(((-132.0) + (264.0 * num(f7165(v_51841, f7161(D11_51840, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t101002, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t101003 = p_51838; ({ const Value t101004[] = {S44_51839, get(v_51841, NM(0), SITE(66690))}; invoke(t101003, NM(1510), SITE(66691), t101004, uint32_t(2)); }); })})})); t101000.next();) { const Value t101001 = listOf(t101000.now()); Value X_51849 = element(t101001, 0.0); Value w_51850 = element(t101001, 1.0);
{
(void)({ const Value t101005 = p_51838; ({ const Value t101006[] = {X_51849, Value((-6.0)), w_51850, TX(5537), Value(52.0), Value(3.8), N8_51843, Value(8.0)}; invoke(t101005, NM(1520), SITE(66692), t101006, uint32_t(8)); }); });
(void)({ const Value t101007 = p_51838; ({ const Value t101008[] = {X_51849, Value((-6.0)), Value(7.4), hub2_51844}; invoke(t101007, NM(349), SITE(66693), t101008, uint32_t(4)); }); });
(void)({ const Value t101009 = p_51838; ({ const Value t101010[] = {X_51849, Value((-6.0)), Value(7.4), Value(1.0), TX(5803)}; invoke(t101009, NM(48), SITE(66694), t101010, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2397
Value w7235(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4];  Value p_51915 = c[0]; Value S44_51916 = c[1]; Value D11_51917 = c[2]; 
Value W9_51918 = TX(5836); Value st6_51919 = made(SHAPE(1271), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t101178 = p_51915; ({ const Value t101179[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t101180 = p_51915; ({ const Value t101181[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5837), TX(5701), TX(5780)}; invoke(t101180, NM(335), SITE(66796), t101181, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101178, NM(509), SITE(66797), t101179, uint32_t(5)); }); });
(void)({ const Value t101182 = p_51915; ({ const Value t101183[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5756), TX(5517), Value(1.2)}; invoke(t101182, NM(509), SITE(66798), t101183, uint32_t(5)); }); });
(void)({ const Value t101184[] = {p_51915, Value((-26.0)), Value(0.0), Value(60.0), f7161(D11_51917, TOP17_51424, bodyOf3_51414), made(SHAPE(1324), {Value((-128.0)), Value(128.0), Value(8.4), st6_51919, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_51432, undefined, t101184, uint32_t(6)); });
(void)({ const Value t101185 = p_51915; ({ const Value t101186[] = {get(U2_51413, NM(126), SITE(66799)), Value((-26.0)), Value(20.0), Value(6.8), W9_51918}; invoke(t101185, NM(440), SITE(66800), t101186, uint32_t(5)); }); });
(void)({ const Value t101187 = p_51915; ({ const Value t101188[] = {S44_51916, Value(56.0), made(SHAPE(1297), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_51918, W9_51918, W9_51918}), TX(5838)})}; invoke(t101187, NM(2748), SITE(66801), t101188, uint32_t(3)); }); });
(void)({ const Value t101189 = p_51915; ({ const Value t101190[] = {S44_51916, get(S44_51916, NM(24), SITE(66802)), get(S44_51916, NM(130), SITE(66803)), Value(57.0), Value(3.0), TX(5839)}; invoke(t101189, NM(1121), SITE(66804), t101190, uint32_t(6)); }); });
(void)({ const Value t101191 = p_51915; ({ const Value t101192[] = {S44_51916, Value(39.0), Value(12.0), W9_51918, made(SHAPE(1298), {st6_51919, TX(5840)})}; invoke(t101191, NM(2749), SITE(66805), t101192, uint32_t(5)); }); });
(void)({ const Value t101193 = p_51915; ({ const Value t101194[] = {add(add(TX(5534), get(S44_51916, NM(2750), SITE(66806))), TX(2829)), Value(104.0), Value(26.0), Value(6.6), W9_51918, made(SHAPE(1301), {Value(46.0)})}; invoke(t101193, NM(440), SITE(66807), t101194, uint32_t(6)); }); });
for (Walk t101195(get(self, NM(1262), SITE(66808))); t101195.next();) { const Value t101196 = listOf(t101195.now()); Value X_51920 = element(t101196, 0.0); Value y_51921 = element(t101196, 1.0); Value a2_51922 = element(t101196, 2.0); Value b_51923 = element(t101196, 3.0); Value n3_51924 = element(t101196, 4.0);
{
{ double k_51925 = 0.0;
for (; (k_51925 <= 4.0); (k_51925 = (k_51925 + 1.0))) {
{
Value w_51926 = ({ const Value t101198[] = {Value((20.0 + (k_51925 * 22.5)))}; call(clk2_51402, undefined, t101198, uint32_t(1)); }); double c2_51927 = std::cos(num(w_51926)); double s2_51928 = std::sin(num(w_51926)); bool hot3_51929 = (equal(n3_51924, TX(5491)) ? (k_51925 == 4.0) : (k_51925 == 0.0));
(void)({ const Value t101199 = p_51915; ({ const Value t101200[] = {(hot3_51929 ? TX(5838) : W9_51918), Value((truthy(Jmod(k_51925, 2.0)) ? 1.1 : 2.2)), Value(((num(X_51920) - 12.0) + (c2_51927 * 38.0))), add(y_51921, Value((s2_51928 * 38.0))), Value(((num(X_51920) - 12.0) + (c2_51927 * 31.0))), add(y_51921, Value((s2_51928 * 31.0)))}; invoke(t101199, NM(49), SITE(66809), t101200, uint32_t(6)); }); });
}
} }
(void)({ const Value t101201 = p_51915; ({ const Value t101202[] = {(equal(n3_51924, TX(5491)) ? b_51923 : b_51923), add(X_51920, Value(8.0)), Value((num(y_51921) - 42.0)), Value(7.0), W9_51918, st6_51919}; invoke(t101201, NM(2747), SITE(66810), t101202, uint32_t(6)); }); });
(void)({ const Value t101203 = p_51915; ({ const Value t101204[] = {a2_51922, add(X_51920, Value(26.0)), add(y_51921, Value(24.0)), Value(7.0), W9_51918, st6_51919}; invoke(t101203, NM(2747), SITE(66811), t101204, uint32_t(6)); }); });
(void)({ const Value t101205 = p_51915; ({ const Value t101206[] = {n3_51924, Value((num(X_51920) - 6.0)), add(y_51921, Value(34.0)), Value(6.0), TX(5841), made(SHAPE(1301), {Value(34.0)})}; invoke(t101205, NM(440), SITE(66812), t101206, uint32_t(6)); }); });
}
}
(void)({ const Value t101207 = p_51915; ({ const Value t101208[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5842), TX(5544), Value(0.8)}; invoke(t101207, NM(488), SITE(66813), t101208, uint32_t(8)); }); });
return undefined;
}
// two6 4913
Value w7421(const Call& c) { Globals& G = *now_; (void)c;     Value n3_53206 = c[0]; 
return ({ const Value t104001 = ({ const Value t103999 = Value(Jround(num(({ const Value t103998[] = {n3_53206, Value(0.0), Value(255.0)}; call(G.clamp2_136, undefined, t103998, uint32_t(3)); })))); ({ const Value t104000[] = {Value(16.0)}; invoke(t103999, NM(1202), SITE(68512), t104000, uint32_t(1)); }); }); ({ const Value t104002[] = {Value(2.0), TX(10)}; invoke(t104001, NM(1203), SITE(68513), t104002, uint32_t(2)); }); });
}
// live 5705
Value w7500(const Call& c) { (void)c; Value self = c.self;    Value p_53570 = c[0]; Value S44_53571 = c[1]; Value D11_53572 = c[2]; Value v_53573 = c[3]; 
(void)({ const Value t105231 = TX(6384); set(get(p_53570, NM(7), SITE(69293)), NM(27), t105231, SITE(69294)); t105231; });
{ double i_53574 = 0.0;
for (; (i_53574 < 40.0); (i_53574 = (i_53574 + 1.0))) {
if (truthy(({ const Value t105233 = v_53573; ({ const Value t105234[] = {Value(({ double t105235 = ((i_53574 + 0.5) / 40.0); (t105235 * num(get(S44_53571, NM(130), SITE(69295)))); }))}; invoke(t105233, NM(66), SITE(69296), t105234, uint32_t(1)); }); }))) {
{
Value u_53575 = ({ const Value t105236 = self; ({ const Value t105237[] = {Value((i_53574 / 40.0))}; invoke(t105236, NM(145), SITE(69297), t105237, uint32_t(1)); }); });
(void)({ const Value t105238 = get(p_53570, NM(7), SITE(69298)); ({ const Value t105239[] = {({ const Value t105240 = self; ({ const Value t105241[] = {Value((i_53574 / 40.0))}; invoke(t105240, NM(481), SITE(69299), t105241, uint32_t(1)); }); }), add(Value(10.0), u_53575), Value(3.4), Value((36.0 - num(u_53575)))}; invoke(t105238, NM(46), SITE(69300), t105239, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t105242 = p_53570; ({ const Value t105243[] = {get(v_53573, NM(38), SITE(69301)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t105244 = v_53573; ({ const Value t105245[] = {TX(6384), TX(6385)}; invoke(t105244, NM(190), SITE(69302), t105245, uint32_t(2)); }); }), TX(6386), made(SHAPE(1301), {Value(20.0)})}; invoke(t105242, NM(2754), SITE(69303), t105243, uint32_t(7)); }); });
(void)({ const Value t105246 = p_53570; ({ const Value t105247[] = {get(v_53573, NM(1119), SITE(69304)), Value(4.0), Value((-32.0)), Value(24.0), TX(6384), TX(6386), made(SHAPE(1302), {Value(3.0), Value(50.0)})}; invoke(t105246, NM(2754), SITE(69305), t105247, uint32_t(7)); }); });
return undefined;
}
// function 7076
Value w7639(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_54263 = c.fn->held_()[0]; const Value quiet4_54233 = c.fn->held_()[1]; const Value none2_54235 = c.fn->held_()[2]; const Value D11_54225 = c.fn->held_()[3]; const Value S44_54226 = c.fn->held_()[4];  Value k_54264 = c[0]; 
Value p_54265 = ({ const Value t107365[] = {b_54263, k_54264}; construct(G.Pen_147, t107365, uint32_t(2)); });
(void)({ const Value t107366 = get(self, NM(219), SITE(70891)); set(p_54265, NM(382), t107366, SITE(70892)); t107366; });
(void)({ const Value t107367 = quiet4_54233; set(p_54265, NM(2349), t107367, SITE(70893)); t107367; });
(void)({ const Value t107368 = none2_54235; set(p_54265, NM(1891), t107368, SITE(70894)); t107368; });
(void)({ const Value t107369 = get(D11_54225, NM(158), SITE(70895)); ({ const Value t107370[] = {D11_54225, p_54265, S44_54226, self}; invoke(t107369, NM(467), SITE(70896), t107370, uint32_t(4)); }); });
return undefined;
}
// v 7503
Value w7681(const Call& c) { (void)c;     Value t_54473 = c[0]; 
return ({ const Value t107769 = get(t_54473, NM(2070), SITE(71320)); truthy(t107769) ? t107769 : Value(0.0); });
}
// bar 7521
Value w7689(const Call& c) { Globals& G = *now_; (void)c;     Value p_54491 = c[0]; Value x_54492 = c[1]; Value y_54493 = c[2]; Value w_54494 = c[3]; Value h4_54495 = c[4]; Value f3_54496 = c[5]; Value on14_54497 = c[6]; Value t107777 = c[7]; if (t107777.undef()) t107777 = TX(2784); Value off3_54498 = t107777; 
(void)({ const Value t107778 = p_54491; ({ const Value t107779[] = {x_54492, y_54493, w_54494, h4_54495, off3_54498}; invoke(t107778, NM(120), SITE(71326), t107779, uint32_t(5)); }); });
(void)({ const Value t107780 = p_54491; ({ const Value t107781[] = {x_54492, y_54493, Value((num(w_54494) * num(({ const Value t107782[] = {f3_54496}; call(G.clamp3_188, undefined, t107782, uint32_t(1)); })))), h4_54495, on14_54497}; invoke(t107780, NM(120), SITE(71327), t107781, uint32_t(5)); }); });
return undefined;
}
// function 8393
Value w7791(const Call& c) { (void)c;     const Value t108805 = listOf(c[0]); Value v_54982 = element(t108805, 0.0); Value i_54983 = c[1]; Value a2_54984 = c[2]; 
return Value(equal(({ const Value t108806 = a2_54984; ({ const Value t108807[] = {Value(function(w7792, "", 1, {v_54982}, 2))}; invoke(t108806, NM(686), SITE(72268), t108807, uint32_t(1)); }); }), i_54983));
}
// both 11039
Value w8038(const Call& c) { (void)c;     Value f3_56166 = c[0]; 
(void)({ const Value t111225[] = {Value(1.0)}; call(f3_56166, undefined, t111225, uint32_t(1)); });
(void)({ const Value t111226[] = {Value((-1.0))}; call(f3_56166, undefined, t111226, uint32_t(1)); });
return undefined;
}
// dim 11366
Value w8093(const Call& c) { (void)c;     Value P15_56358 = c[0]; 
return Value(!truthy(get(get(P15_56358, NM(171), SITE(74229)), NM(66), SITE(74230))));
}
// one 12076
Value w8146(const Call& c) { (void)c;     Value P15_56484 = c[0]; Value d_56485 = c[1]; Value y02_56486 = c[2]; Value y12_56487 = c[3]; Value t112226 = c[4]; if (t112226.undef()) t112226 = Value(1.4); Value f3_56488 = t112226; 
return f86(P15_56484, d_56485, y02_56486, y12_56487, f3_56488);
}
// nose 13175
Value w8223(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56680 = c[0]; 
Value v_56681 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f115(P15_56680, v_56681, made(SHAPE(1419), {Value(3.0), Value(0.0)}));
(void)({ const Value t113534[] = {P15_56680, ({ Arr* t113535 = array(1); spread(t113535, v_56681); const Value t113535r = call(G.pan_447, undefined, t113535->a, uint32_t(t113535->n)); keep(t113535); t113535r; }), Value(function(w8224, "", 0, {P15_56680}, 2))}; call(G.inside3_452, undefined, t113534, uint32_t(3)); });
(void)({ const Value t113536 = P15_56680; ({ const Value t113537[] = {({ const Value t113538[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx3_445, undefined, t113538, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t113536, NM(116), SITE(74768), t113537, uint32_t(3)); }); });
(void)({ Value t113540 = ({ const Value t113539[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx3_445, undefined, t113539, uint32_t(5)); }); f97(P15_56680, t113540, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t113541 = P15_56680; ({ const Value t113542[] = {TX(143), ({ const Value t113543[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx3_445, undefined, t113543, uint32_t(5)); })}; invoke(t113541, NM(133), SITE(74769), t113542, uint32_t(2)); }); });
(void)({ const Value t113544 = P15_56680; ({ const Value t113545[] = {TX(7060), Value(0.6), TX(123), Value(0.4)}; invoke(t113544, NM(117), SITE(74770), t113545, uint32_t(4)); }); });
(void)({ const Value t113546[] = {P15_56680, ({ const Value t113547[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan_447, undefined, t113547, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole_470, undefined, t113546, uint32_t(4)); });
(void)({ const Value t113548[] = {P15_56680, Value(124.0), Value(106.0), Value(false)}; call(G.wipe_462, undefined, t113548, uint32_t(4)); });
return undefined;
}
// lamps 13883
Value w8275(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56788 = c[0]; 
(void)({ const Value t114119 = ({ const Value t114118[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair_530, undefined, t114118, uint32_t(5)); }); ({ const Value t114120[] = {P16_56788}; call(t114119, undefined, t114120, uint32_t(1)); }); });
(void)({ const Value t114121[] = {P16_56788, ({ const Value t114122[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan_447, undefined, t114122, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole_470, undefined, t114121, uint32_t(4)); });
(void)({ const Value t114123[] = {P16_56788, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(129), Value(0.5), Value(1.4)}; call(G.slats_469, undefined, t114123, uint32_t(9)); });
(void)({ const Value t114124 = P16_56788; ({ const Value t114125[] = {({ const Value t114126[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov3_446, undefined, t114126, uint32_t(3)); }), TX(70)}; invoke(t114124, NM(129), SITE(74930), t114125, uint32_t(2)); }); });
(void)f107(P16_56788, 84.0, 50.0, 4.6);
return undefined;
}
// first 14454
Value w8319(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56907 = c[0]; 
(void)({ const Value t114689[] = {P15_56907, Value(118.0), Value(118.0), TX(129)}; call(G.deck_529, undefined, t114689, uint32_t(4)); });
Value O2_56908 = TX(7126);
(void)({ const Value t114690 = P15_56907; ({ const Value t114691[] = {O2_56908, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t114690, NM(116), SITE(75114), t114691, uint32_t(2)); }); });
(void)({ const Value t114692[] = {P15_56907, O2_56908, Value(function(w8320, "", 0, {P15_56907, O2_56908}, 2))}; call(G.inside3_452, undefined, t114692, uint32_t(3)); });
return undefined;
}
// function 14573
Value w8333(const Call& c) { (void)c;   const Value dx_56938 = c.fn->held_()[0]; const Value y_56939 = c.fn->held_()[1];  Value p_56945 = c[0]; 
return glue({add(element(p_56945, 0.0), dx_56938), TX(1), add(element(p_56945, 1.0), y_56939)});
}
// nose 14782
Value w8348(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56972 = c[0]; 
(void)({ Value t115100 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f115(P15_56972, t115100, made(SHAPE(11), {Value(0.0), Value(3.0)})); });
(void)({ const Value t115101 = P15_56972; ({ const Value t115102[] = {TX(7151), Value(2.4), TX(70), Value(1.0)}; invoke(t115101, NM(117), SITE(75239), t115102, uint32_t(4)); }); });
(void)({ const Value t115103 = P15_56972; ({ const Value t115104[] = {TX(7152), Value(1.6), TX(70), Value(1.0)}; invoke(t115103, NM(128), SITE(75240), t115104, uint32_t(4)); }); });
for (Walk t115105(listed({Value(0.0)})); t115105.next();) { Value x_56974 = t115105.now();
(void)({ const Value t115106 = P15_56972; ({ const Value t115107[] = {({ const Value t115108[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx3_445, undefined, t115108, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t115106, NM(116), SITE(75241), t115107, uint32_t(3)); }); });
}
for (Walk t115109(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t115109.next();) { Value x_56975 = t115109.now();
(void)({ const Value t115110 = P15_56972; ({ const Value t115111[] = {({ const Value t115112[] = {Value((num(x_56975) - 5.0)), Value(346.0), add(x_56975, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx3_445, undefined, t115112, uint32_t(5)); }), TX(149)}; invoke(t115110, NM(116), SITE(75242), t115111, uint32_t(2)); }); });
}
(void)({ Value t115114 = ({ const Value t115113[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_444, undefined, t115113, uint32_t(4)); }); f97(P15_56972, t115114, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t115115 = P15_56972; ({ const Value t115116[] = {({ const Value t115117[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov3_446, undefined, t115117, uint32_t(3)); }), Value(0.7), TX(152), Value(0.7)}; invoke(t115115, NM(128), SITE(75243), t115116, uint32_t(4)); }); });
(void)({ const Value t115118 = P15_56972; ({ const Value t115119[] = {TX(143), ({ const Value t115120[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_444, undefined, t115120, uint32_t(4)); })}; invoke(t115118, NM(133), SITE(75244), t115119, uint32_t(2)); }); });
Value g_56973 = ({ const Value t115121[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t115121, uint32_t(7)); });
(void)({ const Value t115122[] = {P15_56972, g_56973, Value(74.0), Value(105.0)}; call(G.hole_470, undefined, t115122, uint32_t(4)); });
(void)({ const Value t115123[] = {P15_56972, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(152), Value(0.7), Value(2.0)}; call(G.slats_469, undefined, t115123, uint32_t(9)); });
(void)({ const Value t115124 = P15_56972; ({ const Value t115125[] = {g_56973, Value(1.2), TX(152), Value(0.9)}; invoke(t115124, NM(117), SITE(75245), t115125, uint32_t(4)); }); });
(void)({ const Value t115126[] = {P15_56972, Value(36.0), Value(66.0), TX(120), Value(126.0), Value(121.0)}; call(G.bump_7286, undefined, t115126, uint32_t(6)); });
(void)({ const Value t115127 = P15_56972; ({ const Value t115128[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t115127, NM(136), SITE(75246), t115128, uint32_t(4)); }); });
(void)({ const Value t115129 = P15_56972; ({ const Value t115130[] = {({ const Value t115131[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov3_446, undefined, t115131, uint32_t(4)); }), TX(70)}; invoke(t115129, NM(129), SITE(75247), t115130, uint32_t(2)); }); });
(void)f107(P15_56972, 94.0, 50.0, 4.4);
return undefined;
}
// lid 15948
Value w8430(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57211 = c[0]; 
(void)({ const Value t116501 = P15_57211; ({ const Value t116502[] = {({ const Value t116503[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx3_445, undefined, t116503, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116501, NM(116), SITE(75750), t116502, uint32_t(3)); }); });
return undefined;
}
// lid 16091
Value w8444(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57238 = c[0]; 
(void)({ const Value t116656 = P15_57238; ({ const Value t116657[] = {({ const Value t116658[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx3_445, undefined, t116658, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116656, NM(116), SITE(75794), t116657, uint32_t(3)); }); });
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
// clamp5 19333
Value w8549(const Call& c) { (void)c;     Value v_57868 = c[0]; Value t121312 = c[1]; if (t121312.undef()) t121312 = Value(0.0); Value a2_57869 = t121312; Value t121313 = c[2]; if (t121313.undef()) t121313 = Value(1.0); Value b_57870 = t121313; 
return (less(v_57868, a2_57869, 0) ? a2_57869 : (less(v_57868, b_57870, 1) ? b_57870 : v_57868));
}
// closed 19982
Value w8592(const Call& c) { Globals& G = *now_; (void)c;     Value k_58006 = c[0]; Value q2_58007 = c[1]; 
Value S44_58008 = element(G.CLOSED_652, k_58006);
if (({ Value t121570 = S44_58008; equal(t121570, ({ 0.0; undefined; })); })) {
{
double x_58009 = (num(({ Value t121572; t121572 = ({ const Value t121573 = get(q2_58007, NM(818), SITE(77608)); if (t121573.none()) goto L121571; element(t121573, 0.0); }); L121571: t121572; })) * 100.0); double y_58010 = (num(({ Value t121575; t121575 = ({ const Value t121576 = get(q2_58007, NM(818), SITE(77609)); if (t121576.none()) goto L121574; element(t121576, 1.0); }); L121574: t121575; })) * 100.0);
(void)(S44_58008 = ({ Value t121581 = G.CLOSED_652; ({ const Value t121580 = (truthy(({ const Value t121579 = get(q2_58007, NM(818), SITE(77612)); !truthy(t121579) ? t121579 : Value(!truthy(({ const Value t121577 = G.NONE_653; ({ const Value t121578[] = {k_58006}; invoke(t121577, NM(84), SITE(77613), t121578, uint32_t(1)); }); }))); })) ? listed({Value((x_58009 + 13.5)), Value((y_58010 - 58.5)), Value(14.0), Value((x_58009 + 53.0)), Value((y_58010 - 24.0)), Value((less(get(q2_58007, NM(227), SITE(77610)), Value(2.4), 1) ? 52.0 : 35.0)), Value(((num(get(q2_58007, NM(227), SITE(77611))) * 100.0) - 7.0))}) : null); put(t121581, k_58006, t121580); t121580; }); }));
}
}
return S44_58008;
}
// on14 19997
Value f8602(double t_58033, double b_58034, Value J4_58026, Value up6_58027, Value n3_58028) { 
return listed({({ Value t121634 = ({ Value t121633 = element(get(J4_58026, NM(246), SITE(77628)), 0.0); add(t121633, Value((num(element(up6_58027, 0.0)) * t_58033))); }); add(t121634, Value((num(element(n3_58028, 0.0)) * b_58034))); }), ({ Value t121636 = ({ Value t121635 = element(get(J4_58026, NM(246), SITE(77629)), 1.0); add(t121635, Value((num(element(up6_58027, 1.0)) * t_58033))); }); add(t121636, Value((num(element(n3_58028, 1.0)) * b_58034))); })});
}
// kitOf2 23759
Value w8640(const Call& c) { (void)c;     Value L5_58149 = c[0]; Value ax2_58150 = c[1]; 
return ({ const Value t121874 = L5_58149; !truthy(t121874) ? t121874 : ({ const Value t121872 = ({ const Value t121870 = Value(array()); ({ const Value t121871[] = {L5_58149}; invoke(t121870, NM(358), SITE(77739), t121871, uint32_t(1)); }); }); ({ const Value t121873[] = {Value(function(w8641, "", 1, {ax2_58150}, 2))}; invoke(t121872, NM(16), SITE(77740), t121873, uint32_t(1)); }); }); });
}
// R 25399
Value w8703(const Call& c) { (void)c;     Value n3_58308 = c[0]; 
return Value((Jround((num(n3_58308) * 100.0)) / 100.0));
}
// box5 28246
Value w8856(const Call& c) { (void)c;     Value x_58985 = c[0]; Value y_58986 = c[1]; Value w_58987 = c[2]; Value h4_58988 = c[3]; Value t126954 = c[4]; if (t126954.undef()) t126954 = Value(0.0); Value r4_58989 = t126954; 
return glue({TX(89), add(Value((num(x_58985) - (num(w_58987) / 2.0))), r4_58989), TX(1), Value((num(y_58986) - (num(h4_58988) / 2.0))), TX(2726), Value((num(w_58987) - (2.0 * num(r4_58989)))), TX(483), r4_58989, TX(484), r4_58989, TX(1), r4_58989, TX(2727), Value((num(h4_58988) - (2.0 * num(r4_58989)))), TX(7252), r4_58989, TX(67), Value((-num(r4_58989))), TX(1), r4_58989, TX(2726), Value(((2.0 * num(r4_58989)) - num(w_58987))), TX(483), Value((-num(r4_58989))), TX(484), Value((-num(r4_58989))), TX(1), Value((-num(r4_58989))), TX(2727), Value(((2.0 * num(r4_58989)) - num(h4_58988))), TX(7252), Value((-num(r4_58989))), TX(67), r4_58989, TX(1), Value((-num(r4_58989))), TX(91)});
}
// dash 30420
Value w8960(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59550 = c[0]; 
(void)({ const Value t130650[] = {P15_59550, TX(9755), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid2_849, undefined, t130650, uint32_t(6)); });
(void)({ const Value t130651 = P15_59550; ({ const Value t130652[] = {TX(9756), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t130651, NM(127), SITE(81011), t130652, uint32_t(4)); }); });
(void)({ const Value t130653 = P15_59550; ({ const Value t130654[] = {({ const Value t130655[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_837, undefined, t130655, uint32_t(5)); }), TX(70)}; invoke(t130653, NM(116), SITE(81012), t130654, uint32_t(2)); }); });
{ double i_59552 = 0.0;
for (; (i_59552 < 11.0); (i_59552 = (i_59552 + 1.0))) {
for (Walk t130657(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t130657.next();) { Value y_59553 = t130657.now();
(void)({ const Value t130658 = P15_59550; ({ const Value t130659[] = {({ const Value t130660[] = {Value((39.8 + (i_59552 * 1.36))), y_59553, Value(0.34)}; call(G.el_838, undefined, t130660, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t130658, NM(116), SITE(81013), t130659, uint32_t(2)); }); });
}
} }
Value b_59551 = TX(9757);
(void)({ const Value t130661 = P15_59550; ({ const Value t130662[] = {b_59551, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t130661, NM(116), SITE(81014), t130662, uint32_t(2)); }); });
(void)({ const Value t130663 = P15_59550; ({ const Value t130664[] = {b_59551, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t130663, NM(127), SITE(81015), t130664, uint32_t(4)); }); });
(void)({ const Value t130665 = P15_59550; ({ const Value t130666[] = {b_59551, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t130665, NM(117), SITE(81016), t130666, uint32_t(4)); }); });
for (Walk t130667(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t130667.next();) { Value x_59554 = t130667.now();
{
(void)({ const Value t130668 = P15_59550; ({ const Value t130669[] = {({ const Value t130670[] = {x_59554, Value((-40.6)), Value(1.5)}; call(G.el_838, undefined, t130670, uint32_t(3)); }), TX(70)}; invoke(t130668, NM(116), SITE(81017), t130669, uint32_t(2)); }); });
(void)({ const Value t130671 = P15_59550; ({ const Value t130672[] = {({ const Value t130673[] = {x_59554, Value((-40.4)), Value(0.9)}; call(G.el_838, undefined, t130673, uint32_t(3)); }), TX(116)}; invoke(t130671, NM(116), SITE(81018), t130672, uint32_t(2)); }); });
}
}
(void)({ const Value t130674 = P15_59550; ({ const Value t130675[] = {({ const Value t130676[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_838, undefined, t130676, uint32_t(3)); }), TX(128)}; invoke(t130674, NM(116), SITE(81019), t130675, uint32_t(2)); }); });
(void)({ const Value t130677 = P15_59550; ({ const Value t130678[] = {({ const Value t130679[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_838, undefined, t130679, uint32_t(3)); }), TX(70)}; invoke(t130677, NM(116), SITE(81020), t130678, uint32_t(2)); }); });
(void)({ const Value t130680 = P15_59550; ({ const Value t130681[] = {TX(9758), Value(0.5), TX(70), Value(0.8)}; invoke(t130680, NM(117), SITE(81021), t130681, uint32_t(4)); }); });
(void)({ const Value t130682[] = {P15_59550, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror2_850, undefined, t130682, uint32_t(5)); });
return undefined;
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
// between 35133
Value w9152(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60849 = c[0]; Value y02_60850 = c[1]; Value x12_60851 = c[2]; Value y12_60852 = c[3]; Value t139098 = c[4]; if (t139098.undef()) t139098 = Value(0.0); Value b_60853 = t139098; 
return get((G.lane_936 = made(SHAPE(1477), {x02_60849, x12_60851, y02_60850, y12_60852, b_60853, glue({({ const Value t139099[] = {x02_60849, y02_60850, x12_60851, y12_60852, b_60853}; call(G.two3_935, undefined, t139099, uint32_t(5)); }), TX(69), ({ const Value t139100[] = {Value((-num(x12_60851)))}; call(G.N3_922, undefined, t139100, uint32_t(1)); }), TX(1), ({ const Value t139101[] = {y12_60852}; call(G.N3_922, undefined, t139101, uint32_t(1)); }), TX(90), ({ const Value t139102[] = {Value((((-num(add(x02_60849, x12_60851))) / 2.0) - num(b_60853)))}; call(G.N3_922, undefined, t139102, uint32_t(1)); }), TX(1), ({ const Value t139103[] = {Value((num(add(y02_60850, y12_60852)) / 2.0))}; call(G.N3_922, undefined, t139103, uint32_t(1)); }), TX(67), ({ const Value t139104[] = {Value((-num(x02_60849)))}; call(G.N3_922, undefined, t139104, uint32_t(1)); }), TX(1), ({ const Value t139105[] = {y02_60850}; call(G.N3_922, undefined, t139105, uint32_t(1)); }), TX(91)})})), NM(473), SITE(84166));
}
// d 35531
Value f9204(double e_61134, double w_61135, Value k_61136, double o_61137, Value P15_61125, double b_61131, double c2_61132, Value L5_61126, double a2_61130, double y_61128) { Globals& G = *now_; 
return ({ const Value t139781 = P15_61125; ({ const Value t139782[] = {glue({TX(89), ({ const Value t139783[] = {Value((b_61131 - e_61134))}; call(G.N3_922, undefined, t139783, uint32_t(1)); }), TX(6904), ({ const Value t139784[] = {Value(((((b_61131 + c2_61132) / 2.0) + 1.0) - e_61134))}; call(G.N3_922, undefined, t139784, uint32_t(1)); }), TX(1), ({ const Value t139785[] = {Value((num(L5_61126) * 0.45))}; call(G.N3_922, undefined, t139785, uint32_t(1)); }), TX(67), ({ const Value t139786[] = {Value((c2_61132 - e_61134))}; call(G.N3_922, undefined, t139786, uint32_t(1)); }), TX(1), ({ const Value t139787[] = {Value(((num(L5_61126) - 36.0) - e_61134))}; call(G.N3_922, undefined, t139787, uint32_t(1)); }), TX(69), ({ const Value t139788[] = {Value(((a2_61130 - 1.4) - e_61134))}; call(G.N3_922, undefined, t139788, uint32_t(1)); }), TX(1), ({ const Value t139789[] = {Value(((num(L5_61126) - 35.0) - e_61134))}; call(G.N3_922, undefined, t139789, uint32_t(1)); }), TX(69), ({ const Value t139790[] = {Value(((a2_61130 - 2.0) - e_61134))}; call(G.N3_922, undefined, t139790, uint32_t(1)); }), TX(1), ({ const Value t139791[] = {Value(((y_61128 - 2.0) - e_61134))}; call(G.N3_922, undefined, t139791, uint32_t(1)); }), TX(90), ({ const Value t139792[] = {Value((a2_61130 * 0.5))}; call(G.N3_922, undefined, t139792, uint32_t(1)); }), TX(1), ({ const Value t139793[] = {Value((y_61128 - e_61134))}; call(G.N3_922, undefined, t139793, uint32_t(1)); }), TX(160), ({ const Value t139794[] = {Value((y_61128 - e_61134))}; call(G.N3_922, undefined, t139794, uint32_t(1)); })}), Value(w_61135), k_61136, Value(o_61137)}; invoke(t139781, NM(128), SITE(84256), t139782, uint32_t(4)); }); });
}
// sh4 35752
Value w9256(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_61373 = c[0]; Value b_61374 = c[1]; 
return ({ const Value t140204[] = {({ Arr* t140205 = array(2); spread(t140205, ({ const Value t140206 = a2_61373; ({ const Value t140207[] = {Value(function(w9257, "", 2, {a2_61373, self}, 2))}; invoke(t140206, NM(16), SITE(84425), t140207, uint32_t(1)); }); })); spread(t140205, ({ const Value t140210 = ({ const Value t140209 = ({ Arr* t140208 = array(1); spread(t140208, b_61374); Value{t140208}; }); invoke(t140209, NM(59), SITE(84426), nullptr, uint32_t(0)); }); ({ const Value t140211[] = {Value(function(w9258, "", 2, {b_61374, self}, 2))}; invoke(t140210, NM(16), SITE(84427), t140211, uint32_t(1)); }); })); Value{t140205}; }), Value(true)}; call(G.curve2_949, undefined, t140204, uint32_t(2)); });
}
// crank4 36860
Value w9333(const Call& c) { (void)c;     Value D11_61648 = c[0]; Value b_61649 = c[1]; Value h4_61650 = c[2]; Value x_61651 = c[3]; Value y_61652 = c[4]; Value t141613 = c[5]; if (t141613.undef()) t141613 = TX(152); Value col_61653 = t141613; Value t141614 = c[6]; if (t141614.undef()) t141614 = TX(70); Value tip2_61654 = t141614; 
(void)({ const Value t141615 = D11_61648; ({ const Value t141616[] = {({ const Value t141617 = D11_61648; ({ const Value t141618[] = {b_61649, h4_61650, Value(2.4)}; invoke(t141617, NM(15), SITE(85130), t141618, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141615, NM(116), SITE(85131), t141616, uint32_t(4)); }); });
(void)({ const Value t141619 = D11_61648; ({ const Value t141620[] = {({ const Value t141621 = D11_61648; ({ const Value t141622[] = {b_61649, h4_61650, Value(2.4)}; invoke(t141621, NM(15), SITE(85132), t141622, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141619, NM(48), SITE(85133), t141620, uint32_t(5)); }); });
(void)({ const Value t141623 = D11_61648; ({ const Value t141624[] = {listed({listed({b_61649, h4_61650}), listed({add(b_61649, x_61651), add(h4_61650, y_61652)})}), Value(1.7), col_61653, Value(1.0), Value(3.0)}; invoke(t141623, NM(117), SITE(85134), t141624, uint32_t(5)); }); });
(void)({ const Value t141625 = D11_61648; ({ const Value t141626[] = {listed({listed({Value((num(b_61649) - 0.3)), h4_61650}), listed({Value((num(add(b_61649, x_61651)) - 0.3)), add(h4_61650, y_61652)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t141625, NM(117), SITE(85135), t141626, uint32_t(5)); }); });
(void)({ const Value t141627 = D11_61648; ({ const Value t141628[] = {({ const Value t141629 = D11_61648; ({ const Value t141630[] = {add(b_61649, x_61651), add(h4_61650, y_61652), Value(2.0)}; invoke(t141629, NM(15), SITE(85136), t141630, uint32_t(3)); }); }), tip2_61654, Value(1.0), Value(6.0)}; invoke(t141627, NM(116), SITE(85137), t141628, uint32_t(4)); }); });
(void)({ const Value t141631 = D11_61648; ({ const Value t141632[] = {({ const Value t141633 = D11_61648; ({ const Value t141634[] = {add(b_61649, x_61651), add(h4_61650, y_61652), Value(2.0)}; invoke(t141633, NM(15), SITE(85138), t141634, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141631, NM(48), SITE(85139), t141632, uint32_t(5)); }); });
return undefined;
}
// speaker4 37042
Value w9341(const Call& c) { (void)c;     Value D11_61675 = c[0]; Value b_61676 = c[1]; Value h4_61677 = c[2]; Value r4_61678 = c[3]; Value t141834 = c[4]; if (t141834.undef()) t141834 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61679 = t141834; 
(void)({ const Value t141835 = D11_61675; ({ const Value t141836[] = {({ const Value t141837 = D11_61675; ({ const Value t141838[] = {b_61676, h4_61677, r4_61678}; invoke(t141837, NM(15), SITE(85235), t141838, uint32_t(3)); }); }), col_61679}; invoke(t141835, NM(116), SITE(85236), t141836, uint32_t(2)); }); });
(void)({ const Value t141839 = D11_61675; ({ const Value t141840[] = {({ const Value t141841 = D11_61675; ({ const Value t141842[] = {b_61676, h4_61677, r4_61678}; invoke(t141841, NM(15), SITE(85237), t141842, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t141839, NM(48), SITE(85238), t141840, uint32_t(4)); }); });
(void)({ const Value t141843 = D11_61675; ({ const Value t141844[] = {({ const Value t141845 = D11_61675; ({ const Value t141846[] = {b_61676, h4_61677, Value((num(r4_61678) * 0.72))}; invoke(t141845, NM(15), SITE(85239), t141846, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t141843, NM(48), SITE(85240), t141844, uint32_t(4)); }); });
return undefined;
}
// rotate 38704
Value w9432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_62043 = c[0]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142666 = get(G.P2_1043, NM(279), SITE(85769)); ({ const Value t142667[] = {self, a2_62043}; invoke(t142666, NM(467), SITE(85770), t142667, uint32_t(2)); }); });
return undefined;
}
// own2 41006
Value w9641(const Call& c) { Globals& G = *now_; (void)c;     Value t_63147 = c[0]; 
return Value(!equal(({ const Value t145326[] = {t_63147}; call(G.script_1200, undefined, t145326, uint32_t(1)); }), TX(2)));
}
// function 41174
Value w9678(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145464 = ({ const Value t145462 = G.FAMILY_1229; ({ const Value t145463[] = {Value(12.0)}; invoke(t145462, NM(140), SITE(87633), t145463, uint32_t(1)); }); }); add(t145464, get(G.FAMILY_1229, NM(174), SITE(87634))); });
}
// sun 41685
Value w9758(const Call& c) { (void)c;   const Value K2_63555 = c.fn->held_()[0];  Value q2_63557 = c[0]; 
return ({ const Value t146443 = K2_63555; ({ const Value t146444[] = {({ const Value t146445 = K2_63555; ({ const Value t146446[] = {({ const Value t146447 = get(K2_63555, NM(207), SITE(88215)); ({ const Value t146448[] = {q2_63557}; invoke(t146447, NM(624), SITE(88216), t146448, uint32_t(1)); }); }), get(get(K2_63555, NM(207), SITE(88217)), NM(104), SITE(88218)), Value(0.14)}; invoke(t146445, NM(480), SITE(88219), t146446, uint32_t(3)); }); })}; invoke(t146443, NM(479), SITE(88220), t146444, uint32_t(1)); }); });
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
// ibex 42617
Value w9833(const Call& c) { (void)c;     Value K2_63988 = c[0]; Value q2_63989 = c[1]; 
(void)({ const Value t147480 = K2_63988; ({ const Value t147481[] = {q2_63989, TX(938), made(SHAPE(325), {Value(10.0)})}; invoke(t147480, NM(1579), SITE(88942), t147481, uint32_t(3)); }); });
return undefined;
}
// elevated 44287
Value w9918(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64740 = c[0]; Value i_64741 = c[1]; Value T6_64742 = c[2]; 
Value P15_64743 = f419(K2_64740, T6_64742, made(SHAPE(1523), {Value(1.0)})); Value g_64744 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W9_64745 = 190.0; Value l_64746 = Value(array()); Value z_64747 = get(i_64741, NM(522), SITE(90707));
{ double a2_64749 = (-W9_64745);
for (; (a2_64749 <= W9_64745); (void)(a2_64749 = (a2_64749 + 16.0))) {
(void)({ const Value t150012 = l_64746; ({ const Value t150013[] = {listed({listed({Value(a2_64749), Value((truthy(get(get(K2_64740, NM(268), SITE(90708)), NM(1463), SITE(90709))) ? (-50.0) : 0.0))}), listed({Value(a2_64749), Value(5.2)})}), listed({listed({Value((a2_64749 - 2.4)), Value(5.2)}), listed({Value(a2_64749), Value(3.4)}), listed({Value((a2_64749 + 2.4)), Value(5.2)})})}; invoke(t150012, NM(2), SITE(90710), t150013, uint32_t(2)); }); });
} }
(void)({ const Value t150014 = P15_64743; ({ const Value t150015[] = {l_64746, g_64744, Value(Jmax(1.4, (0.5 * num(get(T6_64742, NM(302), SITE(90711))))))}; invoke(t150014, NM(210), SITE(90712), t150015, uint32_t(3)); }); });
Value x_64748 = ({ const Value t150016[] = {K2_64740, Value(1500.0), Value(11.0), ({ const Value t150017 = T6_64742; ({ const Value t150018[] = {Value(1.0)}; invoke(t150017, NM(61), SITE(90713), t150018, uint32_t(1)); }); }), Value((less(({ const Value t150019 = T6_64742; ({ const Value t150020[] = {Value(2.0)}; invoke(t150019, NM(61), SITE(90714), t150020, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1037, undefined, t150016, uint32_t(5)); });
{ double e_64750 = 0.0;
for (; (e_64750 < 6.0); (e_64750 = (e_64750 + 1.0))) {
{
Value a2_64751 = add(x_64748, Value(((e_64750 - 3.0) * 13.2)));
if ((std::fabs(num(a2_64751)) > (W9_64745 + 60.0))) {
continue;
}
(void)({ const Value t150022 = P15_64743; ({ const Value t150023[] = {a2_64751, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t150022, NM(488), SITE(90715), t150023, uint32_t(5)); }); });
(void)({ const Value t150024 = P15_64743; ({ const Value t150025[] = {add(a2_64751, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(514), {Value(1.0)})}; invoke(t150024, NM(495), SITE(90716), t150025, uint32_t(10)); }); });
(void)({ const Value t150026 = P15_64743; ({ const Value t150027[] = {a2_64751, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t150026, NM(488), SITE(90717), t150027, uint32_t(6)); }); });
(void)({ const Value t150028 = P15_64743; ({ const Value t150029[] = {add(a2_64751, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t150028, NM(490), SITE(90718), t150029, uint32_t(6)); }); });
}
} }
(void)({ const Value t150030 = P15_64743; ({ const Value t150031[] = {Value((-W9_64745)), Value(5.2), Value((W9_64745 * 2.0)), Value(1.7), g_64744}; invoke(t150030, NM(488), SITE(90719), t150031, uint32_t(5)); }); });
(void)({ const Value t150032 = P15_64743; ({ const Value t150033[] = {listed({listed({Value((-W9_64745)), Value(5.2)}), listed({Value(W9_64745), Value(5.2)})}), listed({listed({Value((-W9_64745)), Value(6.9)}), listed({Value(W9_64745), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t150032, NM(497), SITE(90720), t150033, uint32_t(5)); }); });
(void)({ z_64747; undefined; });
return undefined;
}
// wood 45256
Value w9999(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65373 = c[0]; Value r4_65374 = c[1]; Value s2_65375 = c[2]; 
{ double e_65376 = 0.0;
for (; (e_65376 < 9.0); (e_65376 = (e_65376 + 1.0))) {
(void)({ const Value t151776 = P15_65373; ({ const Value t151777[] = {Value(({ double t151779 = ((-40.0) + (e_65376 * 10.0)); (t151779 + (4.0 * num(({ const Value t151778[] = {s2_65375, Value(e_65376)}; call(G.hash_268, undefined, t151778, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t151780[] = {s2_65375, Value(e_65376), Value(1.0)}; call(G.hash_268, undefined, t151780, uint32_t(3)); }))))), (less(({ const Value t151781[] = {s2_65375, Value(e_65376), Value(2.0)}; call(G.hash_268, undefined, t151781, uint32_t(3)); }), Value(0.7), 0) ? TX(225) : TX(11728)), Value(e_65376)}; invoke(t151776, NM(500), SITE(91736), t151777, uint32_t(5)); }); });
} }
return undefined;
}
// has 45308
Value w10015(const Call& c) { (void)c;     Value R6_65438 = c[0]; 
return get(R6_65438, NM(636), SITE(91855));
}
// autumn 45833
Value w10059(const Call& c) { (void)c;     Value e_65602 = c[0]; 
return Value((less(get(e_65602, NM(560), SITE(92056)), Value(244.0), 1) && less(get(e_65602, NM(560), SITE(92057)), Value(330.0), 0)));
}
// function 46903
Value w10133(const Call& c) { (void)c;     Value e_66006 = c[0]; 
return listed({listed({Value(((-num(e_66006)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_66006) * 0.8))), Value(0.05)})});
}
// track 48934
Value w10244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66427 = c[0]; Value z_66428 = c[1]; Value side8_66429 = c[2]; 
Value w_66430 = get(self, NM(4), SITE(93273)); Value q2_66431 = ({ const Value t154092 = w_66430; ({ const Value t154093[] = {X_66427}; invoke(t154092, NM(661), SITE(93274), t154093, uint32_t(1)); }); });
if (truthy(({ const Value t154099 = ({ const Value t154096 = ({ const Value t154094 = self; ({ const Value t154095[] = {X_66427, side8_66429, Value(16.0)}; invoke(t154094, NM(629), SITE(93275), t154095, uint32_t(3)); }); }); truthy(t154096) ? t154096 : Value(less(get(q2_66431, NM(740), SITE(93276)), Value(0.02), 1)); }); truthy(t154099) ? t154099 : ({ const Value t154097 = self; ({ const Value t154098[] = {X_66427, side8_66429}; invoke(t154097, NM(729), SITE(93277), t154098, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t154100(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t154100.next();) { Value d_66434 = t154100.now();
if (truthy(({ const Value t154101 = self; ({ const Value t154102[] = {Value(std::floor(({ Value t154103 = add(X_66427, d_66434); (num(t154103) / G.STEP_1503); }))), side8_66429}; invoke(t154101, NM(220), SITE(93278), t154102, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t154109 = less(side8_66429, Value(0.0), 0); !t154109 ? Value(t154109) : ({ Value t154105; t154105 = lengthOf(({ const Value t154106 = get(self, NM(104), SITE(93279)); const Value t154107 = get(t154106, NM(1480), SITE(93280)); if (t154107.none()) goto L154104; ({ const Value t154108[] = {Value((num(X_66427) - 20.0)), add(X_66427, Value(20.0))}; call(t154107, t154106, t154108, uint32_t(2)); }); }), SITE(93281)); L154104: t154105; }); }))) {
return Value(false);
}
Value was_66432 = ({ const Value t154110 = w_66430; ({ const Value t154111[] = {X_66427}; invoke(t154110, NM(42), SITE(93282), t154111, uint32_t(1)); }); }); double at19_66433 = 45.0;
if ((std::fabs(({ Value t154114 = ({ const Value t154112 = self; ({ const Value t154113[] = {X_66427, Value(53.0), side8_66429}; invoke(t154112, NM(611), SITE(93283), t154113, uint32_t(3)); }); }); (num(t154114) - num(was_66432)); })) > 1.6)) {
return Value(false);
}
{ double e_66435 = 53.0;
for (; less(Value(e_66435), z_66428, 2); (void)(e_66435 = (e_66435 + 5.0))) {
{
Value h4_66436 = ({ const Value t154116 = self; ({ const Value t154117[] = {X_66427, Value(e_66435), side8_66429}; invoke(t154116, NM(611), SITE(93284), t154117, uint32_t(3)); }); });
if (({ double t154119 = std::fabs((num(h4_66436) - num(was_66432))); (t154119 > ((0.24 * ({ double t154118 = e_66435; (t154118 - at19_66433); })) + 0.3)); })) {
return Value(false);
}
(void)(was_66432 = h4_66436);
(void)(at19_66433 = e_66435);
}
} }
return Value(true);
}
// function 48956
Value w10249(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_66453 = c[0]; 
return ({ const Value t154166 = ({ const Value t154164 = get(self, NM(1564), SITE(93312)); ({ const Value t154165[] = {element(q2_66453, 0.0)}; invoke(t154164, NM(84), SITE(93313), t154165, uint32_t(1)); }); }); !truthy(t154166) ? t154166 : Value(!truthy(element(q2_66453, 2.0))); });
}
// sightOf 49994
Value w10358(const Call& c) { Globals& G = *now_; (void)c;     Value land3_67054 = c[0]; Value what_67055 = c[1]; 
return ({ const Value t155228 = ({ Value t155226; t155226 = ({ const Value t155227 = element(G.OWN2_1579, land3_67054); if (t155227.none()) goto L155225; element(t155227, what_67055); }); L155225: t155226; }); truthy(t155228) ? t155228 : element(G.SIGHTS_1581, what_67055); });
}
// function 52116
Value w10507(const Call& c) { (void)c;   const Value T6_67557 = c.fn->held_()[0];  Value o_67562 = c[0]; 
return ({ const Value t156428 = get(T6_67557, NM(117), SITE(95078)); ({ const Value t156429[] = {o_67562}; invoke(t156428, NM(443), SITE(95079), t156429, uint32_t(1)); }); });
}
// drop4 52245
Value w10529(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_67642 = c.fn->held_()[0]; const Value t_67639 = c.fn->held_()[1];  Value o_67648 = c[0]; 
(void)({ const Value t156637 = get(self, NM(12), SITE(95274)); ({ const Value t156638[] = {made(SHAPE(1635), {({ const Value t156639 = M7_67642; ({ const Value t156640[] = {o_67648}; invoke(t156639, NM(75), SITE(95275), t156640, uint32_t(1)); }); }), t_67639, Value(3.0)})}; invoke(t156637, NM(2), SITE(95276), t156638, uint32_t(1)); }); });
(void)({ const Value t156641 = M7_67642; ({ const Value t156642[] = {o_67648}; invoke(t156641, NM(115), SITE(95277), t156642, uint32_t(1)); }); });
return undefined;
}
// constructor 52880
Value w10601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67951 = c[0]; 
(void)({ const Value t157366 = T6_67951; set(self, NM(807), t157366, SITE(96039)); t157366; });
(void)({ const Value t157367 = construct(global(NM(653), SITE(96040)), nullptr, uint32_t(0)); set(self, NM(710), t157367, SITE(96041)); t157367; });
(void)({ const Value t157368 = Value(array()); set(self, NM(117), t157368, SITE(96042)); t157368; });
Value w_67952 = get(T6_67951, NM(4), SITE(96043));
(void)({ const Value t157369 = Value(function(w10602, "", 1, {w_67952, T6_67951}, 2)); set(w_67952, NM(1781), t157369, SITE(96044)); t157369; });
return self;
}
// past 53320
Value w10636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68127 = c[0]; Value d_68128 = c[1]; Value dz_68129 = c[2]; 
(void)(d_68128 = Value(({ double t157821 = Jmax(0.0, std::fabs(num(d_68128))); (t157821 / G.LANE_288); })));
double D11_68130 = ({ Value t157822 = d_68128; Jmax(num(t157822), (std::fabs(num(dz_68129)) / G.LANE_288)); }); double a2_68131 = ({ double t157826 = ({ Value t157824 = ({ const Value t157823[] = {o_68127, Value(2.0)}; call(G.sway_1808, undefined, t157823, uint32_t(2)); }); (num(t157824) * num(get(self, NM(183), SITE(96521)))); }); (t157826 * num(({ const Value t157825 = self; invoke(t157825, NM(3034), SITE(96522), nullptr, uint32_t(0)); }))); }); double k_68132 = 0.98;
if (truthy(({ const Value t157830 = ({ const Value t157827[] = {o_68127}; call(G.two5_1617, undefined, t157827, uint32_t(1)); }); !truthy(t157830) ? t157830 : Value(({ Value t157829 = get(o_68127, NM(296), SITE(96523)); less(t157829, ({ const Value t157828[] = {o_68127}; call(G.walk_1623, undefined, t157828, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t157831 = self; ({ const Value t157832[] = {o_68127, Value(({ double t157833 = Jmin(num(d_68128), (D11_68130 * 0.97)); (t157833 * G.LANE_288); })), dz_68129, Value(a2_68131)}; invoke(t157831, NM(3035), SITE(96524), t157832, uint32_t(4)); }); });
}
double V5_68133 = Jmin(num(({ const Value t157834 = self; ({ const Value t157835[] = {o_68127}; invoke(t157834, NM(1723), SITE(96525), t157835, uint32_t(1)); }); })), std::sqrt(((D11_68130 * a2_68131) / k_68132))); double A3_68134 = (((V5_68133 * V5_68133) / 2.0) / a2_68131); double B14_68135 = ((((k_68132 * V5_68133) * V5_68133) / a2_68131) - A3_68134); double back6_68136 = (D11_68130 - num(d_68128));
return add(({ Value t157838 = ({ const Value t157836 = self; ({ const Value t157837[] = {o_68127, dz_68129, Value(a2_68131)}; invoke(t157836, NM(1173), SITE(96526), t157837, uint32_t(3)); }); }); add(t157838, Value((less(d_68128, Value(A3_68134), 0) ? std::sqrt(((2.0 * num(d_68128)) / a2_68131)) : ((back6_68136 >= B14_68135) ? ((V5_68133 / a2_68131) + ((num(d_68128) - A3_68134) / V5_68133)) : (((V5_68133 / a2_68131) + (((D11_68130 - A3_68134) - B14_68135) / V5_68133)) + ((((V5_68133 - std::sqrt((((V5_68133 * V5_68133) * Jmax(0.0, back6_68136)) / Jmax(0.000001, B14_68135)))) * 2.0) * B14_68135) / (V5_68133 * V5_68133))))))); }), Value(0.04));
}
// way_ 54252
Value w10720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68663 = c[0]; Value t_68664 = c[1]; Value me_68665 = c[2]; Value W9_68666 = c[3]; Value ask2_68667 = c[4]; 
Value S44_68668 = get(self, NM(863), SITE(97797)); Value l_68669 = ({ const Value t159134 = S44_68668; ({ const Value t159135[] = {o_68663, t_68664, me_68665, W9_68666}; invoke(t159134, NM(100), SITE(97798), t159135, uint32_t(4)); }); }); Value a2_68670 = ({ const Value t159136 = S44_68668; ({ const Value t159137[] = {o_68663, t_68664, me_68665, W9_68666, l_68669}; invoke(t159136, NM(208), SITE(97799), t159137, uint32_t(5)); }); });
if (truthy(({ const Value t159138 = a2_68670; !truthy(t159138) ? t159138 : Value(!truthy(get(a2_68670, NM(3039), SITE(97800)))); }))) {
return a2_68670;
}
if (truthy(ask2_68667)) {
return ({ const Value t159141 = a2_68670; truthy(t159141) ? t159141 : ({ const Value t159139 = S44_68668; ({ const Value t159140[] = {o_68663, t_68664, me_68665, W9_68666, l_68669}; invoke(t159139, NM(86), SITE(97801), t159140, uint32_t(5)); }); }); });
}
Value c2_68671 = ({ const bool t159144 = less(t_68664, Value(1.6), 0); !t159144 ? Value(t159144) : ({ const Value t159142 = S44_68668; ({ const Value t159143[] = {o_68663, t_68664, me_68665, W9_68666}; invoke(t159142, NM(3065), SITE(97802), t159143, uint32_t(4)); }); }); });
return ({ const Value t159157 = ({ const Value t159156 = ({ const Value t159152 = ({ const Value t159149 = ({ const Value t159145 = c2_68671; truthy(t159145) ? t159145 : a2_68670; }); truthy(t159149) ? t159149 : ({ const bool t159148 = less(t_68664, Value(1.6), 0); !t159148 ? Value(t159148) : ({ const Value t159146 = S44_68668; ({ const Value t159147[] = {o_68663, t_68664, me_68665, W9_68666}; invoke(t159146, NM(245), SITE(97803), t159147, uint32_t(4)); }); }); }); }); truthy(t159152) ? t159152 : ({ const Value t159150 = S44_68668; ({ const Value t159151[] = {o_68663, t_68664, me_68665, W9_68666, l_68669}; invoke(t159150, NM(86), SITE(97804), t159151, uint32_t(5)); }); }); }); truthy(t159156) ? t159156 : ({ const bool t159155 = less(t_68664, Value(1.6), 0); !t159155 ? Value(t159155) : ({ const Value t159153 = S44_68668; ({ const Value t159154[] = {o_68663, t_68664, me_68665, W9_68666, Value(true)}; invoke(t159153, NM(245), SITE(97805), t159154, uint32_t(5)); }); }); }); }); truthy(t159157) ? t159157 : null; });
}
// fresh 54693
Value w10745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t159809 = G.GONE_1829; set(self, NM(12), Value(t159809), SITE(98517)); t159809; });
(void)({ const Value t159810 = null; set(self, NM(8), t159810, SITE(98518)); t159810; });
(void)({ const double t159811 = 0.0; set(self, NM(125), Value(t159811), SITE(98519)); t159811; });
(void)({ const bool t159812 = false; set(self, NM(1163), Value(t159812), SITE(98520)); t159812; });
return undefined;
}
// three 54737
Value w10752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68877 = c[0]; Value place9_68878 = c[1]; Value x_68879 = c[2]; 
Value T6_68880 = get(self, NM(807), SITE(98579));
return Value(({ double t159891 = ({ double t159887 = ({ double t159885 = ({ Value t159883 = ({ const Value t159879 = get(T6_68880, NM(4), SITE(98580)); ({ const Value t159880[] = {get(x_68879, NM(103), SITE(98581)), get(x_68879, NM(81), SITE(98582)), Value((-1.0))}; invoke(t159879, NM(522), SITE(98583), t159880, uint32_t(3)); }); }); (num(t159883) - num(({ const Value t159881 = get(T6_68880, NM(4), SITE(98584)); ({ const Value t159882[] = {get(o_68877, NM(103), SITE(98585)), place9_68878, Value(1.0)}; invoke(t159881, NM(522), SITE(98586), t159882, uint32_t(3)); }); }))); }); (t159885 - num(({ const Value t159884[] = {o_68877}; call(G.halfOf_1802, undefined, t159884, uint32_t(1)); }))); }); (t159887 - num(({ const Value t159886[] = {x_68879}; call(G.halfOf_1802, undefined, t159886, uint32_t(1)); }))); }); (t159891 > (0.3 + (truthy(({ const Value t159890 = ({ const Value t159888[] = {o_68877}; call(G.heavy_1831, undefined, t159888, uint32_t(1)); }); truthy(t159890) ? t159890 : ({ const Value t159889[] = {x_68879}; call(G.heavy_1831, undefined, t159889, uint32_t(1)); }); })) ? 0.15 : 0.0))); }));
}
// column 55176
Value w10788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69033 = c[0]; Value dir_69034 = c[1]; 
Value near14_69035 = Value(function(w10789, "near14", 1, {dir_69034, s2_69033}, 2));
return ({ const Value t160416 = ({ const bool t160412 = ({ double t160409 = std::fabs((num(s2_69033) - num(({ Value t160408 = get(self, NM(1567), SITE(99141)); element(t160408, (less(dir_69034, Value(0.0), 1) ? 0.0 : 1.0)); })))); (t160409 < G.APART2_1855); }); t160412 ? Value(t160412) : ({ const Value t160410 = get(self, NM(117), SITE(99142)); ({ const Value t160411[] = {near14_69035}; invoke(t160410, NM(73), SITE(99143), t160411, uint32_t(1)); }); }); }); truthy(t160416) ? t160416 : ({ const bool t160415 = less(dir_69034, Value(0.0), 1); !t160415 ? Value(t160415) : ({ const Value t160413 = get(get(self, NM(833), SITE(99144)), NM(117), SITE(99145)); ({ const Value t160414[] = {near14_69035}; invoke(t160413, NM(73), SITE(99146), t160414, uint32_t(1)); }); }); }); });
}
// broad 55363
Value w10806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69136 = c[0]; 
return Value((num(({ Value t160738 = add(({ const Value t160732[] = {o_69136}; call(G.halfOf_1802, undefined, t160732, uint32_t(1)); }), Value(0.05)); add(t160738, Value(({ double t160737 = (num(get(o_69136, NM(85), SITE(99466))) / 2.0); (t160737 * std::fabs(std::sin(num(({ const Value t160736 = ({ Value t160734; t160734 = ({ const Value t160735 = get(o_69136, NM(639), SITE(99467)); if (t160735.none()) goto L160733; get(t160735, NM(857), SITE(99468)); }); L160733: t160734; }); truthy(t160736) ? t160736 : Value(0.0); }))))); }))); })) / 3.7));
}
// function 55628
Value w10830(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_69254 = c.fn->held_()[0]; const Value v_69255 = c.fn->held_()[1];  Value o_69262 = c[0]; 
return Value(((less(get(o_69262, NM(370), SITE(99989)), Value(0.0), 0) && !truthy(get(o_69262, NM(757), SITE(99990)))) && ({ double t161137 = std::fabs((num(get(o_69262, NM(103), SITE(99991))) - num(s2_69254))); (t161137 < ({ double t161136 = (num(({ Value t161135 = get(o_69262, NM(85), SITE(99992)); add(t161135, get(self, NM(85), SITE(99993))); })) / 2.0); (t161136 + (num(add(Value(Jmax(0.0, num(v_69255))), get(o_69262, NM(296), SITE(99994)))) * 0.6)); })); })));
}
// function 57181
Value w10941(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_69742 = num(c.fn->held_()[0]); const Value on14_69768 = c.fn->held_()[1]; const Value w_69740 = c.fn->held_()[2]; const Value far8_69752 = c.fn->held_()[3]; const Value near14_69751 = c.fn->held_()[4]; const Value j_69738 = c.fn->held_()[5]; const Value line10_69749 = c.fn->held_()[6]; const double wide4_69863 = num(c.fn->held_()[7]); const Value free4_69750 = c.fn->held_()[8]; const Value N8_69743 = c.fn->held_()[9]; const Value out10_69739 = c.fn->held_()[10];  Value h4_69914 = c[0]; 
double X_69915 = (S03_69742 + ({ Value t163011 = ({ const Value t163010[] = {Value(0.0)}; call(h4_69914, undefined, t163010, uint32_t(1)); }); (num(t163011) * G.CELL8_1903); }));
if (!truthy(({ double t163012 = (X_69915 - 3.0); f10930(Value(t163012), Value((X_69915 + 3.0)), free4_69750, N8_69743); }))) {
return undefined;
}
Value Q6_69916 = ({ const Value t163013 = w_69740; ({ const Value t163014[] = {Value(X_69915)}; invoke(t163013, NM(661), SITE(101932), t163014, uint32_t(1)); }); }); double e_69917 = (less(get(Q6_69916, NM(740), SITE(101934)), Value(0.5), 1) ? ({ double t163015 = G.LANE_288; (t163015 * (num(get(Q6_69916, NM(126), SITE(101933))) - 0.5)); }) : f10917(Value(X_69915), w_69740)); Value p_69918 = Value(array());
double o_69919 = (less(({ const Value t163016[] = {Value(1.0)}; call(h4_69914, undefined, t163016, uint32_t(1)); }), Value(0.7), 0) ? (f10916(Value(X_69915), w_69740) + 0.05) : (G.LANE_288 * 0.5));
double end2_69920 = (less(({ const Value t163020[] = {Value(2.0)}; call(h4_69914, undefined, t163020, uint32_t(1)); }), Value(0.5), 0) ? (e_69917 - 0.05) : ({ double t163019 = o_69919; (t163019 + ({ double t163018 = (e_69917 - o_69919); (t163018 * (0.35 + (0.5 * num(({ const Value t163017[] = {Value(3.0)}; call(h4_69914, undefined, t163017, uint32_t(1)); }))))); })); }));
{ double k_69921 = 0.0;
for (; ((k_69921 < 14.0) && (o_69919 < end2_69920)); (k_69921 = (k_69921 + 1.0))) {
{
(void)({ const Value t163022 = p_69918; ({ const Value t163023[] = {listed({Value(X_69915), ({ const Value t163024[] = {Value(o_69919), Value((f10917(Value(X_69915), w_69740) - 0.05))}; call(G.min3_1912, undefined, t163024, uint32_t(2)); })})}; invoke(t163022, NM(2), SITE(101935), t163023, uint32_t(1)); }); });
(void)(X_69915 = ({ double t163030 = X_69915; (t163030 + ((num(({ const Value t163025 = self; ({ const Value t163026[] = {Value(200.0), Value(({ double t163027 = (num(j_69738) * 16.0); (t163027 + k_69921); })), ({ const Value t163028[] = {Value((num(({ const Value t163029[] = {Value(4.0)}; call(h4_69914, undefined, t163029, uint32_t(1)); })) * 999.0))}; call(G.floor_1910, undefined, t163028, uint32_t(1)); })}; invoke(t163025, NM(140), SITE(101936), t163026, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_69919 = ({ double t163036 = o_69919; (t163036 + (0.45 + (0.6 * num(({ const Value t163031 = self; ({ const Value t163032[] = {Value(201.0), Value(({ double t163033 = (num(j_69738) * 16.0); (t163033 + k_69921); })), ({ const Value t163034[] = {Value((num(({ const Value t163035[] = {Value(4.0)}; call(h4_69914, undefined, t163035, uint32_t(1)); })) * 999.0))}; call(G.floor_1910, undefined, t163034, uint32_t(1)); })}; invoke(t163031, NM(140), SITE(101937), t163032, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t163037 = p_69918; ({ const Value t163038[] = {listed({Value(X_69915), ({ const Value t163039[] = {Value(o_69919), Value(end2_69920), Value((f10917(Value(X_69915), w_69740) - 0.05))}; call(G.min3_1912, undefined, t163039, uint32_t(3)); })})}; invoke(t163037, NM(2), SITE(101938), t163038, uint32_t(1)); }); });
(void)({ double t163041 = (wide4_69863 * (0.8 + (0.5 * num(({ const Value t163040[] = {Value(5.0)}; call(h4_69914, undefined, t163040, uint32_t(1)); }))))); f10914(p_69918, Value(t163041), Value(0.46), made(SHAPE(1693), {Value(1.0)}), out10_69739); });
return undefined;
}
// between2 60474
Value w11144(const Call& c) { (void)c;     Value a2_70488 = c[0]; Value b_70489 = c[1]; Value k_70490 = c[2]; 
return (less(k_70490, Value(0.0), 2) ? a2_70488 : (less(k_70490, Value(1.0), 3) ? b_70489 : ({ const Value t163963 = a2_70488; ({ const Value t163964[] = {Value(function(w11145, "", 2, {b_70489, k_70490}, 2))}; invoke(t163963, NM(16), SITE(102191), t163964, uint32_t(1)); }); })));
}
// function 60576
Value w11148(const Call& c) { (void)c;   const Value x_70513 = c.fn->held_()[0]; const Value k_70512 = c.fn->held_()[1]; const Value y_70514 = c.fn->held_()[2];  Value p_70515 = c[0]; 
return listed({add(x_70513, Value(((num(element(p_70515, 0.0)) - num(x_70513)) * num(k_70512)))), (less(element(p_70515, 1.0), Value(0.01), 0) ? element(p_70515, 1.0) : add(y_70514, Value(((num(element(p_70515, 1.0)) - num(y_70514)) * num(k_70512)))))});
}
// pieces 63529
Value w11330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_71298 = c[0]; Value i_71299 = c[1]; 
return ({ const Value t166537 = get(self, NM(117), SITE(104086)); ({ const Value t166538[] = {Value(function(w11331, "", 1, {i_71299, K2_71298}, 2))}; invoke(t166537, NM(16), SITE(104087), t166538, uint32_t(1)); }); });
}
// function 64133
Value w11375(const Call& c) { (void)c;     Value q2_71438 = c[0]; 
return Value(({ const bool t167169 = true; set(q2_71438, NM(1144), Value(t167169), SITE(104551)); t167169; }));
}
// function 68083
static Sleeper g11409(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71519 = c[0]; 
Value a2_71520 = ({ const Value t167416 = S44_71519; ({ const Value t167417[] = {TX(1135), ({ const Value t167418 = S44_71519; ({ const Value t167419[] = {TX(13), TX(9)}; invoke(t167418, NM(1137), SITE(104743), t167419, uint32_t(2)); }); })}; invoke(t167416, NM(1138), SITE(104744), t167417, uint32_t(2)); }); });
if (truthy(({ const Value t167420 = S44_71519; ({ const Value t167421[] = {Value(0.5)}; invoke(t167420, NM(124), SITE(104745), t167421, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167422 = a2_71520; ({ const Value t167423[] = {get(S44_71519, NM(7), SITE(104746))}; invoke(t167422, NM(1136), SITE(104747), t167423, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t167424[] = {S44_71519, a2_71520, ({ const Value t167425 = S44_71519; ({ const Value t167426[] = {Value(3.0), Value(9.0)}; invoke(t167425, NM(126), SITE(104748), t167426, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t167424, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t167427 = a2_71520; ({ const Value t167428[] = {Value((equal(get(a2_71520, NM(123), SITE(104749)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t167427, NM(143), SITE(104750), t167428, uint32_t(1)); }); })});
co_return undefined;
}
Value w11409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68098
static Sleeper g11411(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71523 = c[0]; 
Value a2_71524 = ({ const Value t167446 = S44_71523; ({ const Value t167447[] = {({ const Value t167448 = S44_71523; ({ const Value t167449[] = {TX(1123), TX(1346), TX(1165), TX(1130), TX(53)}; invoke(t167448, NM(1137), SITE(104763), t167449, uint32_t(5)); }); })}; invoke(t167446, NM(1138), SITE(104764), t167447, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167450 = a2_71524; ({ const Value t167451[] = {get(S44_71523, NM(7), SITE(104765)), get(S44_71523, NM(522), SITE(104766))}; invoke(t167450, NM(1136), SITE(104767), t167451, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167452[] = {S44_71523, a2_71524, ({ const Value t167453 = S44_71523; ({ const Value t167454[] = {Value(18.0), Value(40.0)}; invoke(t167453, NM(126), SITE(104768), t167454, uint32_t(2)); }); })}; call(G.smoker_7560, undefined, t167452, uint32_t(3)); })});
(void)(co_await Each{({ const Value t167455 = a2_71524; invoke(t167455, NM(143), SITE(104769), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11411(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11411(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68918
static Sleeper g11484(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71742 = c[0]; 
Value c2_71743 = listed({({ const Value t169078 = S44_71742; ({ const Value t169079[] = {TX(1002), Value((num(get(S44_71742, NM(7), SITE(105918))) - 2.0)), get(S44_71742, NM(522), SITE(105919))}; invoke(t169078, NM(411), SITE(105920), t169079, uint32_t(3)); }); }), ({ const Value t169080 = S44_71742; ({ const Value t169081[] = {TX(1002), add(get(S44_71742, NM(7), SITE(105921)), Value(2.0)), get(S44_71742, NM(522), SITE(105922))}; invoke(t169080, NM(411), SITE(105923), t169081, uint32_t(3)); }); })}); Value a2_71744 = ({ const Value t169082 = S44_71742; ({ const Value t169083[] = {TX(1130), TX(13)}; invoke(t169082, NM(1138), SITE(105924), t169083, uint32_t(2)); }); }); Value b_71745 = ({ const Value t169084 = S44_71742; ({ const Value t169085[] = {TX(1130), TX(13)}; invoke(t169084, NM(1138), SITE(105925), t169085, uint32_t(2)); }); });
(void)({ const Value t169086 = b_71745; const Value t169088 = get(t169086, NM(7), SITE(105926)); const double t169089 = (num(t169088) - 1.0); set(t169086, NM(7), Value(t169089), SITE(105927)); t169089; });
(void)({ const Value t169090 = TX(11936); set(a2_71744, NM(84), t169090, SITE(105928)); t169090; });
(void)(co_await Each{({ const Value t169091 = S44_71742; ({ const Value t169092[] = {({ const Value t169093 = a2_71744; ({ const Value t169094[] = {Value((num(get(S44_71742, NM(7), SITE(105929))) - 0.6)), get(S44_71742, NM(522), SITE(105930))}; invoke(t169093, NM(1136), SITE(105931), t169094, uint32_t(2)); }); }), ({ const Value t169095 = b_71745; ({ const Value t169096[] = {add(get(S44_71742, NM(7), SITE(105932)), Value(0.9)), get(S44_71742, NM(522), SITE(105933))}; invoke(t169095, NM(1136), SITE(105934), t169096, uint32_t(2)); }); })}; invoke(t169091, NM(292), SITE(105935), t169092, uint32_t(2)); }); })});
(void)({ const double t169097 = (-1.0); set(b_71745, NM(370), Value(t169097), SITE(105936)); t169097; });
{ double i_71746 = 0.0;
for (; (i_71746 < 4.0); (i_71746 = (i_71746 + 1.0))) {
{
(void)(co_await Each{({ const Value t169099 = S44_71742; ({ const Value t169100[] = {({ const Value t169101 = a2_71744; ({ const Value t169102[] = {TX(11936), ({ const Value t169103 = S44_71742; ({ const Value t169104[] = {Value(4.0), Value(7.0)}; invoke(t169103, NM(126), SITE(105937), t169104, uint32_t(2)); }); })}; invoke(t169101, NM(1140), SITE(105938), t169102, uint32_t(2)); }); }), ({ const Value t169105 = b_71745; ({ const Value t169106[] = {({ const Value t169107 = S44_71742; ({ const Value t169108[] = {TX(1213), TX(1400), TX(636), TX(929), TX(1125)}; invoke(t169107, NM(1137), SITE(105939), t169108, uint32_t(5)); }); }), ({ const Value t169109 = S44_71742; ({ const Value t169110[] = {Value(4.0), Value(7.0)}; invoke(t169109, NM(126), SITE(105940), t169110, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t169105, NM(1140), SITE(105941), t169106, uint32_t(3)); }); })}; invoke(t169099, NM(292), SITE(105942), t169100, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t169111 = S44_71742; ({ const Value t169112[] = {Value(0.4)}; invoke(t169111, NM(124), SITE(105943), t169112, uint32_t(1)); }); }))) {
{
(void)({ const Value t169113 = S44_71742; ({ const Value t169114[] = {TX(1184), Value((-20.0)), b_71745}; invoke(t169113, NM(1122), SITE(105944), t169114, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169115 = S44_71742; ({ const Value t169116[] = {({ const Value t169117 = a2_71744; ({ const Value t169118[] = {TX(1183), Value(2.5)}; invoke(t169117, NM(1140), SITE(105945), t169118, uint32_t(2)); }); }), ({ const Value t169119 = b_71745; ({ const Value t169120[] = {TX(1183), Value(2.5)}; invoke(t169119, NM(1140), SITE(105946), t169120, uint32_t(2)); }); })}; invoke(t169115, NM(292), SITE(105947), t169116, uint32_t(2)); }); })});
}
}
(void)({ const Value t169121 = c2_71743; ({ const Value t169122[] = {Value(function(w11485, "", 1, {}, 2))}; invoke(t169121, NM(21), SITE(105948), t169122, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t169123 = S44_71742; ({ const Value t169124[] = {({ const Value t169125 = a2_71744; ({ const Value t169126[] = {Value(1.0)}; invoke(t169125, NM(143), SITE(105949), t169126, uint32_t(1)); }); }), ({ const Value t169127 = b_71745; ({ const Value t169128[] = {Value(1.0)}; invoke(t169127, NM(143), SITE(105950), t169128, uint32_t(1)); }); })}; invoke(t169123, NM(292), SITE(105951), t169124, uint32_t(2)); }); })});
co_return undefined;
}
Value w11484(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11484(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// p 70072
Value w11538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_71936 = c[0]; 
return Value(less(({ const Value t169841 = self; invoke(t169841, NM(61), SITE(106534), nullptr, uint32_t(0)); }), q2_71936, 0));
}
// function 70540
Value w11606(const Call& c) { (void)c;   const double h4_72129 = num(c.fn->held_()[0]);  Value q3_72136 = c[0]; 
return Value(less(element(q3_72136, 0.0), Value(h4_72129), 1));
}
// at19 70777
Value f11655(Value q2_72329, Box* x_72299, Value x12_72289, Box* z_72300, Value z1_72290) { Globals& G = *now_; 
return ({ Value t171079 = x_72299->v; add(t171079, Value(({ double t171078 = (num(x12_72289) - num(x_72299->v)); (t171078 * num(({ const Value t171075[] = {Value(({ double t171077 = (num(q2_72329) - num(z_72300->v)); (t171077 / ({ const double t171076 = (num(z1_72290) - num(z_72300->v)); truthy(t171076) ? t171076 : 0.000001; })); }))}; call(G.clamp8_2218, undefined, t171075, uint32_t(1)); }))); }))); });
}
// function 70925
Value w11685(const Call& c) { (void)c;   const Value c2_72375 = c.fn->held_()[0]; const Value X_72377 = c.fn->held_()[1]; const Value Y_72378 = c.fn->held_()[2]; const Value x_72371 = c.fn->held_()[3]; const Value m3_72373 = c.fn->held_()[4]; const Value d_72376 = c.fn->held_()[5]; const Value y_72372 = c.fn->held_()[6];  const Value t171243 = listOf(c[0]); Value u_72401 = element(t171243, 0.0); Value v_72402 = element(t171243, 1.0); Value i_72403 = c[1]; 
return ({ const Value t171244 = c2_72375; const Value t171245 = element(t171244, (truthy(i_72403) ? TX(257) : TX(258))); ({ const Value t171246[] = {f11678(u_72401, x_72371, m3_72373, d_72376), Value(f11679(v_72402, y_72372, m3_72373))}; call(t171245, t171244, t171246, uint32_t(2)); }); });
}
// sack 72908
Value w11817(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_2512;
}
// fb 73050
Value w11888(const Call& c) { Globals& G = *now_; (void)c;     Value x_73276 = c[0]; Value y_73277 = c[1]; 
return ({ const Value t172968[] = {G.F3_2280, x_73276, y_73277}; call(G.read3_2287, undefined, t172968, uint32_t(3)); });
}
// dice3 73056
Value w11890(const Call& c) { (void)c;     Value seed2_73280 = c[0]; Value k_73281 = c[1]; 
Box* n3_73282 = box(Value(0.0));
return Value(function(w11891, "", 0, {seed2_73280, k_73281, Value(reinterpret_cast<uint64_t>(n3_73282), 0)}, 2));
}
// function 73565
Value w11929(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73706 = c.fn->held_()[0]; const Value s1_73707 = c.fn->held_()[1]; const Value ph_73700 = c.fn->held_()[2]; const double ca_73703 = num(c.fn->held_()[3]); const double sa_73704 = num(c.fn->held_()[4]); const Value k_73705 = c.fn->held_()[5];  Value U2_73708 = c[0]; Value Z7_73709 = c[1]; Value lod_73710 = c[2]; 
Value m3_73711 = ({ const Value t173614[] = {add(Value((num(U2_73708) * 0.1)), s0_73706), ({ Value t173615 = add(Value((num(Z7_73709) * 0.1)), s1_73707); add(t173615, Value((num(ph_73700) * 0.004))); })}; call(G.fb_2288, undefined, t173614, uint32_t(2)); }); double w_73712 = (0.06 * num(m3_73711)); double x_73713 = (({ double t173616 = (num(U2_73708) * ca_73703); (t173616 + (num(Z7_73709) * sa_73704)); }) + w_73712); double y_73714 = (({ double t173617 = ((-num(U2_73708)) * sa_73704); (t173617 + (num(Z7_73709) * ca_73703)); }) + w_73712); Value g_73715 = ({ const Value t173618[] = {add(Value(((x_73713 * num(k_73705)) * 0.16)), s0_73706), add(Value(((y_73714 * num(k_73705)) * 0.085)), s1_73707)}; call(G.wo_2289, undefined, t173618, uint32_t(2)); }); double wave2_73716 = (0.5 + (0.5 * std::sin(({ double t173619 = ((y_73714 * num(k_73705)) * 1.55); (t173619 + (5.0 * num(m3_73711))); })))); double q2_73717 = ({ double t173620 = (((num(g_73715) * 0.8) + (0.2 * wave2_73716)) - 0.5); (t173620 + (0.14 * num(m3_73711))); }); Value big4_73718 = ({ const Value t173621[] = {({ Value t173624 = ({ const Value t173622[] = {add(Value((num(U2_73708) * 0.16)), s1_73707), add(Value((num(Z7_73709) * 0.16)), s0_73706)}; call(G.fb_2288, undefined, t173622, uint32_t(2)); }); add(t173624, Value((0.25 * num(({ const Value t173623[] = {Value((num(U2_73708) * 0.6)), add(Value((num(Z7_73709) * 0.6)), s1_73707)}; call(G.fb_2288, undefined, t173623, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_267, undefined, t173621, uint32_t(3)); });
(void)(G.A_2290 = Value((num(({ const Value t173625[] = {Value(0.36), ({ const Value t173626[] = {Value(q2_73717), Value((-0.04)), Value(0.34)}; call(G.ease_267, undefined, t173626, uint32_t(3)); }), lod_73710}; call(G.mix3_265, undefined, t173625, uint32_t(3)); })) * num(big4_73718))));
(void)(G.H3_2291 = Value((0.012 * q2_73717)));
(void)(G.O_2292 = Value((0.16 * (1.0 - num(g_73715)))));
return undefined;
}
// deck 73622
Value w11938(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73792 = c[0]; Value ph_73793 = c[1]; Value r4_73794 = c[2]; Value p_73795 = c[3]; 
Value a2_73796 = ({ const Value t173701[] = {Value((-0.5)), Value(0.5)}; call(r4_73794, undefined, t173701, uint32_t(2)); }); double ca_73797 = std::cos(num(a2_73796)); double sa_73798 = std::sin(num(a2_73796)); Value s0_73799 = ({ const Value t173702[] = {s2_73792, Value(7.0)}; call(G.hash_268, undefined, t173702, uint32_t(2)); }); Value s1_73800 = ({ const Value t173703[] = {s2_73792, Value(8.0)}; call(G.hash_268, undefined, t173703, uint32_t(2)); }); Value torn_73801 = ({ const Value t173704[] = {Value(0.6), Value(1.25)}; call(r4_73794, undefined, t173704, uint32_t(2)); }); Value gap3_73802 = ({ const Value t173705 = get(p_73795, NM(359), SITE(109060)); !t173705.none() ? t173705 : Value(0.12); });
return Value(function(w11939, "", 3, {Value(ca_73797), Value(sa_73798), s0_73799, s1_73800, ph_73793, torn_73801, p_73795, gap3_73802}, 2));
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
// constructor 75949
Value w12060(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_74405 = c[0]; 
(void)({ const Value t175620 = view10_74405; set(self, NM(296), t175620, SITE(110831)); t175620; });
(void)({ const Value t175621 = get(view10_74405, NM(4), SITE(110832)); set(self, NM(4), t175621, SITE(110833)); t175621; });
(void)({ const Value t175622 = get(global(NM(14), SITE(110834)), NM(1392), SITE(110835)); set(self, NM(1391), t175622, SITE(110836)); t175622; });
(void)({ const Value t175623 = Value(array()); set(self, NM(117), t175623, SITE(110837)); t175623; });
(void)({ const Value t175624 = Value(object()); set(self, NM(2989), t175624, SITE(110838)); t175624; });
(void)({ const Value t175625 = construct(global(NM(653), SITE(110839)), nullptr, uint32_t(0)); set(self, NM(2226), t175625, SITE(110840)); t175625; });
(void)({ const Value t175626 = construct(global(NM(653), SITE(110841)), nullptr, uint32_t(0)); set(self, NM(3225), t175626, SITE(110842)); t175626; });
(void)({ const Value t175627 = Value(array()); set(self, NM(293), t175627, SITE(110843)); t175627; });
(void)({ const Value t175628 = Value(array()); set(self, NM(1457), t175628, SITE(110844)); t175628; });
(void)({ const double t175629 = 0.0; set(self, NM(126), Value(t175629), SITE(110845)); t175629; });
return self;
}
// clamp9 77832
Value w12199(const Call& c) { (void)c;     Value x_75721 = c[0]; Value t178602 = c[1]; if (t178602.undef()) t178602 = Value(0.0); Value a2_75722 = t178602; Value t178603 = c[2]; if (t178603.undef()) t178603 = Value(1.0); Value b_75723 = t178603; 
return (less(x_75721, a2_75722, 0) ? a2_75722 : (less(x_75721, b_75723, 1) ? b_75723 : x_75721));
}
// pan2 78662
Value w12298(const Call& c) { (void)c;     Value p_76094 = c[0]; Value t179621 = c[1]; if (t179621.undef()) t179621 = Value(object()); Value s2_76095 = t179621; 
(void)({ const Value t179622 = p_76094; ({ const Value t179623[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t179622, NM(239), SITE(113887), t179623, uint32_t(3)); }); });
(void)({ const Value t179624 = p_76094; ({ const Value t179625[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1836)}; invoke(t179624, NM(124), SITE(113888), t179625, uint32_t(2)); }); });
if (truthy(get(s2_76095, NM(2431), SITE(113889)))) {
(void)({ const Value t179626 = p_76094; ({ const Value t179627[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(12232), Value(0.0)}; invoke(t179626, NM(472), SITE(113890), t179627, uint32_t(6)); }); });
}
return undefined;
}
// key 78917
Value w12337(const Call& c) { (void)c;     Value s2_76182 = c[0]; 
return ({ const Value t179791 = listed({TX(3654), Value(Jround(num(get(s2_76182, NM(633), SITE(113986)))))}); invoke(t179791, NM(17), SITE(113987), nullptr, uint32_t(0)); });
}
// sack 79004
Value w12347(const Call& c) { Globals& G = *now_; (void)c;     Value p_76223 = c[0]; Value t179880 = c[1]; if (t179880.undef()) t179880 = Value(0.55); Value h4_76224 = t179880; 
(void)({ const Value t179881 = p_76223; ({ const Value t179882[] = {glue({TX(89), Value(((-num(h4_76224)) * 0.36)), TX(12305), Value(((-num(h4_76224)) * 0.46)), TX(67), Value((num(h4_76224) * 0.5)), TX(67), Value(((-num(h4_76224)) * 0.22)), TX(67), Value((num(h4_76224) * 0.82)), TX(473), Value(((-num(h4_76224)) * 0.28)), TX(67), h4_76224, TX(2092), Value((num(h4_76224) * 0.28)), TX(473), Value((num(h4_76224) * 0.22)), TX(67), Value((num(h4_76224) * 0.82)), TX(393), Value((num(h4_76224) * 0.46)), TX(67), Value((num(h4_76224) * 0.5)), TX(67), Value((num(h4_76224) * 0.36)), TX(11870)}), TX(12306), G.INK5_2494, Value(0.01)}; invoke(t179881, NM(473), SITE(114032), t179882, uint32_t(4)); }); });
{ double n3_76225 = 0.0;
for (; (n3_76225 < 5.0); (n3_76225 = (n3_76225 + 1.0))) {
(void)({ const Value t179884 = p_76223; ({ const Value t179885[] = {listed({listed({Value(((-num(h4_76224)) * 0.34)), Value((num(h4_76224) * (0.12 + (n3_76225 * 0.15))))}), listed({Value((num(h4_76224) * 0.34)), Value((num(h4_76224) * (0.1 + (n3_76225 * 0.15))))})}), TX(12307), Value(0.007)}; invoke(t179884, NM(117), SITE(114033), t179885, uint32_t(3)); }); });
} }
(void)({ const Value t179886 = p_76223; ({ const Value t179887[] = {TX(12308), Value(0.0), Value((num(h4_76224) * 0.34)), Value((num(h4_76224) * 0.18)), TX(12309)}; invoke(t179886, NM(174), SITE(114034), t179887, uint32_t(5)); }); });
for (Walk t179888(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t179888.next();) { const Value t179889 = listOf(t179888.now()); Value a2_76226 = element(t179889, 0.0); Value b_76227 = element(t179889, 1.0);
(void)({ const Value t179890 = p_76223; ({ const Value t179891[] = {Value((num(a2_76226) * num(h4_76224))), Value((num(b_76227) * num(h4_76224))), Value(function(w12348, "", 1, {h4_76224}, 2))}; invoke(t179890, NM(638), SITE(114035), t179891, uint32_t(3)); }); });
}
return undefined;
}
// tuft 79191
Value w12370(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76282 = c[0]; Value x_76283 = c[1]; Value y_76284 = c[2]; Value rx_76285 = c[3]; Value ry_76286 = c[4]; Value n3_76287 = c[5]; Value rough_76288 = c[6]; 
Value l_76289 = Value(array());
{ double e_76290 = 0.0;
for (; less(Value(e_76290), n3_76287, 0); (e_76290 = (e_76290 + 1.0))) {
{
double a2_76291 = ({ double t180031 = ({ double t180029 = ((-e_76290) / num(n3_76287)); (t180029 * G.TAU31_2532); }); (t180031 + (0.5 * num(({ const Value t180030[] = {s2_76282, Value(77.0)}; call(G.hash_268, undefined, t180030, uint32_t(2)); })))); }); double k_76292 = ({ double t180033 = (1.0 + (num(rough_76288) * (num(({ const Value t180032[] = {s2_76282, Value(e_76290)}; call(G.hash_268, undefined, t180032, uint32_t(2)); })) - 0.5))); (t180033 - (truthy(double(i32(e_76290) & i32(1.0))) ? (num(rough_76288) * 0.45) : 0.0)); });
(void)({ const Value t180034 = l_76289; ({ const Value t180035[] = {listed({add(x_76283, Value(((std::cos(a2_76291) * num(rx_76285)) * k_76292))), Value(Jmax(0.0, num(add(y_76284, Value(((std::sin(a2_76291) * num(ry_76286)) * k_76292))))))})}; invoke(t180034, NM(2), SITE(114102), t180035, uint32_t(1)); }); });
}
} }
return l_76289;
}
// r4 79246
Value f12386(double e_76352, Value s2_76348) { Globals& G = *now_; 
return ({ const Value t180118[] = {s2_76348, Value(e_76352)}; call(G.hash_268, undefined, t180118, uint32_t(2)); });
}
// street 81080
Value w12463(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76820 = c[0]; Value r4_76821 = c[1]; 
return ({ const Value t180958[] = {({ const Value t180959[] = {get(L5_76820, NM(577), SITE(114668)), r4_76821, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_2614, undefined, t180959, uint32_t(5)); })}; call(G.stutter_2616, undefined, t180958, uint32_t(1)); });
}
// squares2 88352
Value w12681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78189 = c[0]; 
for (Walk t184365(get(K2_78189, NM(450), SITE(116786))); t184365.next();) { Value i_78190 = t184365.now();
if ((equal(get(i_78190, NM(83), SITE(116787)), TX(587)) && equal(get(i_78190, NM(603), SITE(116788)), TX(12340)))) {
{
Value x_78191 = ({ const Value t184366 = K2_78189; ({ const Value t184367[] = {get(i_78190, NM(103), SITE(116789)), Value(66.0)}; invoke(t184366, NM(523), SITE(116790), t184367, uint32_t(2)); }); });
if ((less(x_78191, Value((num(get(get(K2_78189, NM(488), SITE(116791)), NM(7), SITE(116792))) - 260.0)), 1) && less(x_78191, add(get(K2_78189, NM(526), SITE(116793)), Value(260.0)), 0))) {
(void)({ const Value t184368[] = {K2_78189, i_78190}; call(G.foot3_2758, undefined, t184368, uint32_t(2)); });
}
}
}
}
return undefined;
}
// middle 88687
Value w12733(const Call& c) { Globals& G = *now_; (void)c;     Value world_78434 = c[0]; Value t_78435 = c[1]; 
if (truthy(get(t_78435, NM(459), SITE(117039)))) {
return null;
}
Value look7_78436 = ({ const Value t184804[] = {world_78434, Value((num(({ Value t184805 = get(t_78435, NM(103), SITE(117040)); add(t184805, get(t_78435, NM(101), SITE(117041))); })) / 2.0))}; call(G.lookOf4_2788, undefined, t184804, uint32_t(2)); }); bool chalet2_78437 = equal(look7_78436, TX(2081)); double G23_78438 = (chalet2_78437 ? 15.5 : 60.0); double g_78439 = Jround(((num(({ Value t184806 = get(t_78435, NM(103), SITE(117042)); add(t184806, get(t_78435, NM(101), SITE(117043))); })) / 2.0) / G23_78438)); double A3_78440 = (g_78439 * G23_78438); Value l_78441 = ({ const Value t184807 = world_78434; ({ const Value t184808[] = {Value((A3_78440 - 3000.0)), Value((A3_78440 + 3000.0))}; invoke(t184807, NM(100), SITE(117044), t184808, uint32_t(2)); }); });
if (chalet2_78437) {
{
const Value t184809 = listOf(f377(world_78434, t_78435)); Value a2_78444 = element(t184809, 0.0); Value b_78445 = element(t184809, 1.0);
return (truthy(({ const bool t184811 = (less(Value(A3_78440), a2_78444, 1) && less(Value(A3_78440), b_78445, 0)); !t184811 ? Value(t184811) : ({ const Value t184810[] = {l_78441, Value((A3_78440 + 7.0)), Value(22.0)}; call(G.clear_999, undefined, t184810, uint32_t(3)); }); })) ? made(SHAPE(1898), {TX(12358), Value(1.0), Value(A3_78440), Value(94.0), Value(std::fabs(g_78439))}) : null);
}
}
if (truthy(({ const Value t184817 = ({ const Value t184815 = ({ const Value t184814 = get(get(({ const Value t184812 = world_78434; ({ const Value t184813[] = {Value(A3_78440)}; invoke(t184812, NM(455), SITE(117045), t184813, uint32_t(1)); }); }), NM(329), SITE(117046)), NM(1636), SITE(117047)); truthy(t184814) ? t184814 : Value(less(Value(A3_78440), add(get(t_78435, NM(103), SITE(117048)), Value(90.0)), 2)); }); truthy(t184815) ? t184815 : Value(((A3_78440 + G23_78438) >= (num(get(t_78435, NM(101), SITE(117049))) - 110.0))); }); truthy(t184817) ? t184817 : Value(!truthy(({ const Value t184816[] = {l_78441, Value((A3_78440 + (G23_78438 / 2.0))), Value(46.0)}; call(G.clear_999, undefined, t184816, uint32_t(3)); }))); }))) {
return null;
}
Value what_78442 = ({ const Value t184818 = element(made(SHAPE(1899), {TX(12359), TX(2076)}), look7_78436); truthy(t184818) ? t184818 : TX(12358); }); bool lift6_78443 = equal(what_78442, TX(2076));
return made(SHAPE(1900), {what_78442, Value((A3_78440 + (lift6_78443 ? 22.0 : 8.0))), Value((lift6_78443 ? 74.0 : 92.0)), Value(double(i32(g_78439) & i32(1023.0))), Value(g_78439)});
}
// flock 89448
Value w12812(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78750 = c[0]; Value q2_78751 = c[1]; Value T6_78752 = c[2]; 
if (!truthy(({ const Value t185392[] = {K2_78750}; call(G.out4_2813, undefined, t185392, uint32_t(1)); }))) {
return undefined;
}
Value g_78753 = ({ const Value t185393[] = {K2_78750, Value(40.0), Value(0.35), Value((num(({ const Value t185394 = T6_78752; ({ const Value t185395[] = {Value(1.0)}; invoke(t185394, NM(61), SITE(117421), t185395, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185393, uint32_t(4)); });
{ double e_78754 = 0.0;
for (; (e_78754 < 16.0); (e_78754 = (e_78754 + 1.0))) {
(void)({ const Value t185397 = K2_78750; ({ const Value t185398[] = {TX(1688), Value(({ Value t185403 = ({ Value t185399 = get(q2_78751, NM(103), SITE(117422)); add(t185399, get(g_78753, NM(7), SITE(117423))); }); (num(t185403) - ({ Value t185402 = get(g_78753, NM(370), SITE(117424)); (num(t185402) * ({ double t185401 = (2.0 + (e_78754 * 0.95)); (t185401 + (0.5 * num(({ const Value t185400[] = {get(q2_78751, NM(532), SITE(117425)), Value(e_78754)}; call(G.hash_268, undefined, t185400, uint32_t(2)); })))); })); })); })), get(q2_78751, NM(522), SITE(117426)), made(SHAPE(1916), {get(g_78753, NM(370), SITE(117427)), Value(({ double t185404 = (num(get(g_78753, NM(762), SITE(117428))) * 3.0); (t185404 + (e_78754 * 1.7)); })), ((Jmod(e_78754, 5.0) == 0.0) ? TX(2235) : TX(1491))})}; invoke(t185397, NM(1161), SITE(117429), t185398, uint32_t(4)); }); });
} }
(void)({ const Value t185405[] = {K2_78750, q2_78751, ({ Value t185406 = get(g_78753, NM(7), SITE(117430)); add(t185406, Value((num(get(g_78753, NM(370), SITE(117431))) * 1.6))); }), made(SHAPE(1917), {Value((num(get(g_78753, NM(762), SITE(117432))) * 4.4)), get(g_78753, NM(370), SITE(117433)), TX(1393), Value(2.0), TX(1598)})}; call(G.one6_2816, undefined, t185405, uint32_t(4)); });
(void)({ const Value t185407 = K2_78750; ({ const Value t185408[] = {TX(970), Value(({ Value t185410 = ({ Value t185409 = get(q2_78751, NM(103), SITE(117434)); add(t185409, get(g_78753, NM(7), SITE(117435))); }); (num(t185410) - (num(get(g_78753, NM(370), SITE(117436))) * 19.5)); })), get(q2_78751, NM(522), SITE(117437)), made(SHAPE(482), {get(g_78753, NM(370), SITE(117438)), Value((num(get(g_78753, NM(762), SITE(117439))) * 5.0)), TX(2025), Value((num(get(K2_78750, NM(507), SITE(117440))) * 5.0))})}; invoke(t185407, NM(1161), SITE(117441), t185408, uint32_t(4)); }); });
return undefined;
}
// function 89810
Value w12839(const Call& c) { (void)c;   const Value h4_78839 = c.fn->held_()[0];  Value s2_78841 = c[0]; 
Value l_78842 = Value(array()); double n3_78843 = 9.0;
{ double e_78844 = 0.0;
for (; (e_78844 <= n3_78843); (e_78844 = (e_78844 + 1.0))) {
(void)({ const Value t185579 = l_78842; ({ const Value t185580[] = {listed({Value((-(0.03 + ({ double t185582 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_78844) / n3_78843))))); (t185582 * (0.85 + (0.3 * num(({ const Value t185581[] = {s2_78841, Value(e_78844)}; call(h4_78839, undefined, t185581, uint32_t(2)); }))))); })))), Value(((e_78844 / n3_78843) * 0.96))})}; invoke(t185579, NM(2), SITE(117543), t185580, uint32_t(1)); }); });
} }
(void)({ const Value t185583 = l_78842; ({ const Value t185584[] = {listed({Value(0.0), Value(1.0)})}; invoke(t185583, NM(2), SITE(117544), t185584, uint32_t(1)); }); });
{ double e_78845 = n3_78843;
for (; (e_78845 >= 0.0); (e_78845 = (e_78845 - 1.0))) {
(void)({ const Value t185586 = l_78842; ({ const Value t185587[] = {listed({Value((0.03 + ({ double t185589 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_78845) / n3_78843))))); (t185589 * (0.85 + (0.3 * num(({ const Value t185588[] = {s2_78841, Value(e_78845), Value(1.0)}; call(h4_78839, undefined, t185588, uint32_t(3)); }))))); }))), Value(((e_78845 / n3_78843) * 0.96))})}; invoke(t185586, NM(2), SITE(117545), t185587, uint32_t(1)); }); });
} }
(void)({ const Value t185592 = ({ const Value t185590 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t185591[] = {Value(function(w12840, "", 1, {h4_78839, s2_78841}, 2))}; invoke(t185590, NM(16), SITE(117546), t185591, uint32_t(1)); }); }); set(l_78842, NM(486), t185592, SITE(117547)); t185592; });
return l_78842;
}
// function 92496
Value w13089(const Call& c) { (void)c;   const Value f3_80110 = c.fn->held_()[0]; const Value r4_80120 = c.fn->held_()[1]; Box* i_80117 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_80118 = num(c.fn->held_()[3]); const Value on14_80123 = c.fn->held_()[4];  Value K3_80126 = c[0]; Value P15_80127 = c[1]; 
return ({ const Value t188869[] = {P15_80127, r4_80120, i_80117->v, Value(X_80118), get(P15_80127, NM(1262), SITE(119544)), K3_80126, on14_80123}; call(f3_80110, undefined, t188869, uint32_t(7)); });
}
// framing 94347
Value w13217(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80710 = c[0]; Value i_80711 = c[1]; Value T6_80712 = c[2]; 
Value P15_80713 = ({ const Value t190165[] = {K2_80710, T6_80712}; call(G.kit3_3002, undefined, t190165, uint32_t(2)); }); Value w_80714 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_80715 = 0.0;
for (; (h4_80715 < 2.0); (h4_80715 = (h4_80715 + 1.0))) {
{
double a2_80716 = ((-22.0) + (h4_80715 * 24.0)); Value l_80717 = Value(array()); bool done2_80718 = ({ double t190167 = h4_80715; (t190167 == Jmod(num(get(i_80711, NM(516), SITE(120292))), 2.0)); });
if (done2_80718) {
{
(void)({ const Value t190168 = P15_80713; ({ const Value t190169[] = {Value(a2_80716), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t190168, NM(488), SITE(120293), t190169, uint32_t(5)); }); });
(void)({ const Value t190170 = P15_80713; ({ const Value t190171[] = {Value((a2_80716 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t190170, NM(495), SITE(120294), t190171, uint32_t(10)); }); });
(void)({ const Value t190172 = P15_80713; ({ const Value t190173[] = {Value((a2_80716 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t190172, NM(488), SITE(120295), t190173, uint32_t(5)); }); });
(void)({ const Value t190174 = P15_80713; ({ const Value t190175[] = {TX(12858), Value((a2_80716 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t190174, NM(39), SITE(120296), t190175, uint32_t(5)); }); });
}
} else {
{
{ double e_80720 = 0.0;
for (; (e_80720 <= 12.0); (e_80720 = (e_80720 + 1.0))) {
(void)({ const Value t190177 = l_80717; ({ const Value t190178[] = {listed({listed({Value((a2_80716 + (e_80720 * 1.4))), Value(0.0)}), listed({Value((a2_80716 + (e_80720 * 1.4))), Value(5.8)})})}; invoke(t190177, NM(2), SITE(120297), t190178, uint32_t(1)); }); });
} }
(void)({ const Value t190179 = l_80717; ({ const Value t190180[] = {listed({listed({Value(a2_80716), Value(2.9)}), listed({Value((a2_80716 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_80716), Value(5.8)}), listed({Value((a2_80716 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_80716), Value(0.0)}), listed({Value((a2_80716 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_80716 + 15.4)), Value(2.9)}), listed({Value((a2_80716 + 17.0)), Value(0.0)})})}; invoke(t190179, NM(2), SITE(120298), t190180, uint32_t(4)); }); });
(void)({ const Value t190181 = P15_80713; ({ const Value t190182[] = {l_80717, w_80714, Value(Jmax(1.1, (0.14 * num(get(P15_80713, NM(302), SITE(120299))))))}; invoke(t190181, NM(210), SITE(120300), t190182, uint32_t(3)); }); });
}
}
Value t_80719 = Value(array());
{ double e_80721 = 0.0;
for (; (e_80721 <= 6.0); (e_80721 = (e_80721 + 1.0))) {
(void)({ const Value t190184 = t_80719; ({ const Value t190185[] = {listed({listed({Value((a2_80716 + (e_80721 * 1.4))), Value(5.8)}), listed({Value((a2_80716 + 8.5)), Value(9.2)}), listed({Value(((a2_80716 + 17.0) - (e_80721 * 1.4))), Value(5.8)})})}; invoke(t190184, NM(2), SITE(120301), t190185, uint32_t(1)); }); });
} }
(void)({ const Value t190186 = P15_80713; ({ const Value t190187[] = {t_80719, w_80714, Value(Jmax(1.0, (0.12 * num(get(P15_80713, NM(302), SITE(120302))))))}; invoke(t190186, NM(210), SITE(120303), t190187, uint32_t(3)); }); });
}
} }
(void)({ const Value t190188 = P15_80713; ({ const Value t190189[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_80714}; invoke(t190188, NM(488), SITE(120304), t190189, uint32_t(5)); }); });
(void)({ const Value t190190 = P15_80713; ({ const Value t190191[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_80714}; invoke(t190190, NM(488), SITE(120305), t190191, uint32_t(5)); }); });
(void)({ const Value t190192 = P15_80713; ({ const Value t190193[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t190192, NM(488), SITE(120306), t190193, uint32_t(5)); }); });
(void)({ const Value t190194[] = {K2_80710, i_80711, Value((num(get(i_80711, NM(522), SITE(120307))) - 1.0)), listed({listed({Value((-10.0)), TX(1738), element(G.PAINT_3012, 2.0)}), listed({Value(20.0), TX(1738), element(G.PAINT_3012, 0.0), Value((-1.0))})})}; call(G.cars2_3009, undefined, t190194, uint32_t(4)); });
(void)({ const Value t190195[] = {K2_80710, i_80711, Value((num(get(i_80711, NM(522), SITE(120308))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1585), {TX(1080), Value(3.0), TX(12486), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1585), {TX(1080), Value(3.0), TX(12486), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1955), {TX(12859), Value(3.0), TX(12860), Value(1.0)})})})}; call(G.people3_3008, undefined, t190195, uint32_t(4)); });
return undefined;
}
// grainbins 95135
Value w13290(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81175 = c[0]; Value i_81176 = c[1]; Value T6_81177 = c[2]; 
Value P15_81178 = ({ const Value t191553[] = {K2_81175, T6_81177, made(SHAPE(273), {Value((less(({ const Value t191554 = T6_81177; ({ const Value t191555[] = {Value(1.0)}; invoke(t191554, NM(61), SITE(121116), t191555, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191553, uint32_t(3)); }); Value q2_81179 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_81180 = 0.0;
for (; (e_81180 < 4.0); (e_81180 = (e_81180 + 1.0))) {
{
double a2_81181 = ((-20.0) + (e_81180 * 8.6)); double w_81182 = 7.6; Value h4_81183 = ({ Value t191557 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t191557, e_81180); });
(void)({ const Value t191558 = P15_81178; ({ const Value t191559[] = {Value(a2_81181), Value((-0.5)), Value(w_81182), h4_81183, q2_81179}; invoke(t191558, NM(496), SITE(121117), t191559, uint32_t(5)); }); });
(void)({ const Value t191560 = P15_81178; ({ const Value t191561[] = {({ const Value t191562 = global(NM(122), SITE(121118)); ({ const Value t191563[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13291, "", 2, {Value(a2_81181), h4_81183, Value(w_81182)}, 2))}; invoke(t191562, NM(123), SITE(121119), t191563, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t191560, NM(210), SITE(121120), t191561, uint32_t(3)); }); });
(void)({ const Value t191564 = P15_81178; ({ const Value t191565[] = {listed({listed({Value((a2_81181 - 0.2)), Value((num(h4_81183) - 0.5))}), listed({Value((a2_81181 + (w_81182 * 0.42))), add(h4_81183, Value(2.6))}), listed({Value((a2_81181 + (w_81182 * 0.58))), add(h4_81183, Value(2.6))}), listed({Value(((a2_81181 + w_81182) + 0.2)), Value((num(h4_81183) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t191564, NM(487), SITE(121121), t191565, uint32_t(2)); }); });
}
} }
(void)({ const Value t191566 = P15_81178; ({ const Value t191567[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t191566, NM(488), SITE(121122), t191567, uint32_t(5)); }); });
(void)({ const Value t191568 = P15_81178; ({ const Value t191569[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t191568, NM(210), SITE(121123), t191569, uint32_t(3)); }); });
(void)({ const Value t191570 = P15_81178; ({ const Value t191571[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t191570, NM(133), SITE(121124), t191571, uint32_t(4)); }); });
(void)({ const Value t191572 = P15_81178; ({ const Value t191573[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t191572, NM(488), SITE(121125), t191573, uint32_t(5)); }); });
(void)({ const Value t191574 = P15_81178; ({ const Value t191575[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t191576 = P15_81178; ({ const Value t191577[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t191576, NM(491), SITE(121126), t191577, uint32_t(1)); }); })}; invoke(t191574, NM(487), SITE(121127), t191575, uint32_t(2)); }); });
(void)({ const Value t191578 = K2_81175; ({ const Value t191579[] = {made(SHAPE(1548), {TX(12528), Value((num(get(i_81176, NM(103), SITE(121128))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(2083), Value(0.0), Value(1.0)}), Value((num(get(i_81176, NM(522), SITE(121129))) - 1.0)), Value(function(w13292, "", 1, {K2_81175, i_81176}, 2))}; invoke(t191578, NM(1604), SITE(121130), t191579, uint32_t(3)); }); });
return undefined;
}
// skaters 95756
Value w13367(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81590 = c[0]; Value q2_81591 = c[1]; Value T6_81592 = c[2]; 
Value P15_81593 = f419(K2_81590, T6_81592, undefined);
for (Walk t192509(listed({Value((-1.0)), Value(1.0)})); t192509.next();) { Value d_81595 = t192509.now();
(void)({ const Value t192510 = P15_81593; ({ const Value t192511[] = {({ const Value t192512 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t192513[] = {Value(function(w13368, "", 1, {d_81595}, 2))}; invoke(t192512, NM(16), SITE(121776), t192513, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t192510, NM(487), SITE(121777), t192511, uint32_t(2)); }); });
}
Value g_81594 = ({ const Value t192514[] = {K2_81590, Value(2.1), Value(2.4), ({ const Value t192515 = T6_81592; ({ const Value t192516[] = {Value(1.0)}; invoke(t192515, NM(61), SITE(121778), t192516, uint32_t(1)); }); })}; call(G.toFro_1038, undefined, t192514, uint32_t(4)); });
(void)({ const Value t192517 = P15_81593; ({ const Value t192518[] = {listed({listed({listed({Value((num(get(g_81594, NM(7), SITE(121779))) - 0.4)), Value(0.14)}), listed({add(get(g_81594, NM(7), SITE(121780)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T6_81592, NM(302), SITE(121781))))))}; invoke(t192517, NM(210), SITE(121782), t192518, uint32_t(3)); }); });
for (Walk t192519(listed({Value((-0.24)), Value(0.24)})); t192519.next();) { Value a2_81598 = t192519.now();
(void)({ const Value t192520 = P15_81593; ({ const Value t192521[] = {add(get(g_81594, NM(7), SITE(121783)), a2_81598), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t192520, NM(349), SITE(121784), t192521, uint32_t(5)); }); });
}
(void)({ const Value t192522[] = {K2_81590, get(q2_81591, NM(522), SITE(121785)), ({ const Value t192523 = P15_81593; ({ const Value t192524[] = {get(g_81594, NM(7), SITE(121786))}; invoke(t192523, NM(481), SITE(121787), t192524, uint32_t(1)); }); }), ({ const Value t192525 = P15_81593; ({ const Value t192526[] = {Value(0.15)}; invoke(t192525, NM(485), SITE(121788), t192526, uint32_t(1)); }); }), get(q2_81591, NM(532), SITE(121789)), made(SHAPE(1985), {({ const Value t192527 = get(g_81594, NM(370), SITE(121790)); truthy(t192527) ? t192527 : Value(1.0); }), Value(0.88), Value(4.0), TX(2512), TX(1462)})}; call(G.manAt_3029, undefined, t192522, uint32_t(6)); });
(void)({ const Value t192528[] = {K2_81590, q2_81591, Value(5.6), made(SHAPE(1986), {Value((-1.0)), Value(0.85), TX(1324)}), Value(1.0)}; call(G.one7_3028, undefined, t192528, uint32_t(5)); });
(void)({ const Value t192529[] = {K2_81590, q2_81591, Value((-5.4)), made(SHAPE(1980), {Value(1.0), Value(0.86), TX(1078)}), Value(2.0)}; call(G.one7_3028, undefined, t192529, uint32_t(5)); });
return undefined;
}
// boatramp 95843
Value w13377(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81646 = c[0]; Value q2_81647 = c[1]; Value T6_81648 = c[2]; 
if (!truthy(({ const Value t192669[] = {K2_81646, q2_81647}; call(G.byWater_3023, undefined, t192669, uint32_t(2)); }))) {
return undefined;
}
Value P15_81649 = f419(K2_81646, T6_81648, undefined);
(void)({ const Value t192670[] = {K2_81646, q2_81647, Value((-4.6)), TX(1738), Value(5.4), ({ Value t192671 = G.PAINT2_3032; element(t192671, Jmod(std::fabs(num(get(q2_81647, NM(532), SITE(121860)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3033, undefined, t192670, uint32_t(7)); });
(void)({ const Value t192672 = P15_81649; ({ const Value t192673[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P15_81649, NM(190), SITE(121861)), Value(1.4)}; invoke(t192672, NM(210), SITE(121862), t192673, uint32_t(3)); }); });
(void)({ const Value t192674 = P15_81649; ({ const Value t192675[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192674, NM(349), SITE(121863), t192675, uint32_t(4)); }); });
(void)({ const Value t192676 = P15_81649; ({ const Value t192677[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192676, NM(349), SITE(121864), t192677, uint32_t(4)); }); });
(void)({ const Value t192678 = P15_81649; ({ const Value t192679[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t192678, NM(487), SITE(121865), t192679, uint32_t(2)); }); });
(void)({ const Value t192680 = P15_81649; ({ const Value t192681[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t192682 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t192682, double(i32(num(get(q2_81647, NM(532), SITE(121866)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T6_81648, NM(302), SITE(121867))))))}; invoke(t192680, NM(210), SITE(121868), t192681, uint32_t(3)); }); });
(void)({ const Value t192683 = P15_81649; ({ const Value t192684[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t192683, NM(487), SITE(121869), t192684, uint32_t(2)); }); });
(void)({ const Value t192685 = P15_81649; ({ const Value t192686[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t192685, NM(488), SITE(121870), t192686, uint32_t(5)); }); });
(void)({ const Value t192687[] = {K2_81646, q2_81647, Value(7.2), made(SHAPE(1574), {Value((-1.0)), TX(1417)})}; call(G.one7_3028, undefined, t192687, uint32_t(4)); });
(void)({ const Value t192688[] = {K2_81646, q2_81647, Value((-8.0)), made(SHAPE(1952), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one7_3028, undefined, t192688, uint32_t(5)); });
return undefined;
}
// weatherballoon 96107
Value w13408(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81797 = c[0]; Value q2_81798 = c[1]; Value T6_81799 = c[2]; 
Value P15_81800 = f419(K2_81797, T6_81799, undefined); double u_81801 = Jmod((num(get(K2_81797, NM(507), SITE(122080))) * 0.03), 1.0); double b_81802 = (3.0 + (60.0 * Jpow(num(({ const Value t193048[] = {Value(u_81801), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t193048, uint32_t(3)); })), 1.4))); double a2_81803 = (16.0 * num(({ const Value t193049[] = {Value(u_81801), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t193049, uint32_t(3)); }))); double r4_81804 = 1.1;
if ((u_81801 < 0.97)) {
{
(void)({ const Value t193050 = P15_81800; ({ const Value t193051[] = {Value(a2_81803), Value((b_81802 + r4_81804)), Value(r4_81804), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t193050, NM(349), SITE(122081), t193051, uint32_t(4)); }); });
(void)({ const Value t193052 = P15_81800; ({ const Value t193053[] = {listed({listed({listed({Value(a2_81803), Value(b_81802)}), listed({Value((a2_81803 - 0.2)), Value((b_81802 - 2.2))})})}), get(P15_81800, NM(190), SITE(122082)), Value(0.7)}; invoke(t193052, NM(210), SITE(122083), t193053, uint32_t(3)); }); });
(void)({ const Value t193054 = P15_81800; ({ const Value t193055[] = {Value((a2_81803 - 0.4)), Value((b_81802 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t193054, NM(488), SITE(122084), t193055, uint32_t(5)); }); });
}
}
(void)({ const Value t193056[] = {K2_81797, q2_81798, Value((-5.0)), TX(1738), Value(5.4), TX(12853)}; call(G.lying2_3033, undefined, t193056, uint32_t(6)); });
(void)({ const Value t193057[] = {K2_81797, q2_81798, Value((-1.4)), made(SHAPE(1574), {Value(1.0), ((u_81801 < 0.25) ? TX(1417) : TX(509))})}; call(G.one7_3028, undefined, t193057, uint32_t(4)); });
(void)({ const Value t193058[] = {K2_81797, q2_81798, Value(1.4), made(SHAPE(1574), {Value((-1.0)), TX(636)}), Value(1.0)}; call(G.one7_3028, undefined, t193058, uint32_t(5)); });
return undefined;
}
// h4 97832
Value f13544(double n4_82583, Value s2_82576) { Globals& G = *now_; 
return ({ const Value t194995[] = {s2_82576, Value(n4_82583)}; call(G.hash_268, undefined, t194995, uint32_t(2)); });
}
// mango 98028
Value w13583(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195245[] = {Value(5.0), Value(function(w13584, "", 1, {}, 2))}; call(G.set6_3077, undefined, t195245, uint32_t(2)); });
}
// tea 100572
Value w13883(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84175 = c[0]; 
const Value t199097 = S44_84175; needObject(t199097); Value P15_84176 = get(t199097, NM(892), SITE(125810)); Value mat5_84177 = get(t199097, NM(484), SITE(125811)); Value K2_84178 = get(t199097, NM(1204), SITE(125812));
(void)({ const Value t199098[] = {S44_84175, Value(0.0), Value(3.4), Value(2.15), ({ const Value t199099 = S44_84175; ({ const Value t199100[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199099, NM(1137), SITE(125813), t199100, uint32_t(2)); }); })}; call(G.tarp_7731, undefined, t199098, uint32_t(5)); });
(void)({ const Value t199101[] = {S44_84175, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_3167, undefined, t199101, uint32_t(4)); });
(void)({ const Value t199102 = P15_84176; ({ const Value t199103[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t199104[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_84177, undefined, t199104, uint32_t(1)); })}; invoke(t199102, NM(487), SITE(125814), t199103, uint32_t(2)); }); });
(void)({ const Value t199105 = S44_84175; ({ const Value t199106[] = {Value(function(w13884, "", 0, {P15_84176, S44_84175, K2_84178}, 2))}; invoke(t199105, NM(233), SITE(125815), t199106, uint32_t(1)); }); });
(void)f3071(S44_84175, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t199107 = S44_84175; ({ const Value t199108[] = {Value((-0.3)), Value(2.0)}; invoke(t199107, NM(1672), SITE(125816), t199108, uint32_t(2)); }); });
return undefined;
}
// lanterns 100686
Value w13898(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84225 = c[0]; 
const Value t199256 = S44_84225; needObject(t199256); Value P15_84226 = get(t199256, NM(892), SITE(125886)); Value mat5_84227 = get(t199256, NM(484), SITE(125887)); Value K2_84228 = get(t199256, NM(1204), SITE(125888));
(void)({ const Value t199257 = P15_84226; ({ const Value t199258[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S44_84225, NM(53), SITE(125889)), get(S44_84225, NM(407), SITE(125890))}; invoke(t199257, NM(210), SITE(125891), t199258, uint32_t(3)); }); });
{ double e_84229 = 0.0;
for (; (e_84229 < 5.0); (e_84229 = (e_84229 + 1.0))) {
{
double x_84230 = ((-1.5) + (e_84229 * 0.76)); double h4_84231 = (1.9 - (0.28 * double(i32(e_84229) & i32(1.0)))); Value q2_84232 = ({ Value t199260 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t199260, Jmod(e_84229, 3.0)); });
(void)({ const Value t199261 = P15_84226; ({ const Value t199262[] = {listed({listed({listed({Value(x_84230), Value(2.35)}), listed({Value(x_84230), Value((h4_84231 + 0.26))})})}), get(S44_84225, NM(190), SITE(125892)), Value(0.8)}; invoke(t199261, NM(210), SITE(125893), t199262, uint32_t(3)); }); });
(void)({ const Value t199263 = P15_84226; ({ const Value t199264[] = {listed({listed({Value((x_84230 - 0.09)), Value((h4_84231 - 0.3))}), listed({Value((x_84230 - 0.2)), Value(h4_84231)}), listed({Value((x_84230 - 0.1)), Value((h4_84231 + 0.26))}), listed({Value((x_84230 + 0.1)), Value((h4_84231 + 0.26))}), listed({Value((x_84230 + 0.2)), Value(h4_84231)}), listed({Value((x_84230 + 0.09)), Value((h4_84231 - 0.3))})}), ({ const Value t199265 = K2_84228; ({ const Value t199266[] = {({ const Value t199267 = K2_84228; ({ const Value t199268[] = {({ const Value t199269 = get(K2_84228, NM(207), SITE(125894)); ({ const Value t199270[] = {q2_84232}; invoke(t199269, NM(193), SITE(125895), t199270, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t199271 = (0.8 * num(get(S44_84225, NM(66), SITE(125896)))); (t199271 * num(get(S44_84225, NM(143), SITE(125897)))); }))}; invoke(t199267, NM(480), SITE(125898), t199268, uint32_t(3)); }); })}; invoke(t199265, NM(479), SITE(125899), t199266, uint32_t(1)); }); })}; invoke(t199263, NM(487), SITE(125900), t199264, uint32_t(2)); }); });
if (less(get(S44_84225, NM(66), SITE(125901)), Value(0.03), 1)) {
(void)({ const Value t199272[] = {K2_84228, ({ const Value t199273 = P15_84226; ({ const Value t199274[] = {Value(x_84230)}; invoke(t199273, NM(481), SITE(125902), t199274, uint32_t(1)); }); }), ({ const Value t199275 = P15_84226; ({ const Value t199276[] = {Value(h4_84231)}; invoke(t199275, NM(485), SITE(125903), t199276, uint32_t(1)); }); }), Value((1.3 * num(get(S44_84225, NM(302), SITE(125904))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t199277 = (0.34 * num(get(S44_84225, NM(66), SITE(125905)))); (t199277 * num(get(S44_84225, NM(143), SITE(125906)))); }))}; call(G.glow2_2850, undefined, t199272, uint32_t(6)); });
}
}
} }
(void)({ const Value t199278 = S44_84225; ({ const Value t199279[] = {Value(function(w13899, "", 0, {P15_84226, mat5_84227, S44_84225}, 2))}; invoke(t199278, NM(233), SITE(125907), t199279, uint32_t(1)); }); });
(void)({ const Value t199280[] = {S44_84225, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_3167, undefined, t199280, uint32_t(4)); });
(void)({ const Value t199281[] = {S44_84225, Value(2.5)}; call(G.seller_3176, undefined, t199281, uint32_t(2)); });
(void)({ const Value t199282[] = {S44_84225, listed({Value((-0.6))})}; call(G.buyers_3177, undefined, t199282, uint32_t(2)); });
return undefined;
}
// banyan 101153
Value w13961(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84543 = c[0]; 
Value bark2_84544 = listed({listed({Value((-0.11)), Value(0.0)}), listed({Value((-0.055)), Value(0.05)}), listed({Value((-0.036)), Value(0.14)}), listed({Value((-0.028)), Value(0.3)}), listed({Value((-0.036)), Value(0.42)}), listed({Value((-0.012)), Value(0.36)}), listed({Value(0.004), Value(0.45)}), listed({Value(0.014), Value(0.35)}), listed({Value(0.034), Value(0.43)}), listed({Value(0.026), Value(0.29)}), listed({Value(0.036), Value(0.13)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.045), Value(0.03)}), listed({Value(0.012), Value(0.012)}), listed({Value((-0.02)), Value(0.03)}), listed({Value((-0.055)), Value(0.012)})}); Value m3_84545 = listed({bark2_84544});
{ double i_84548 = 0.0;
for (; (i_84548 < 6.0); (i_84548 = (i_84548 + 1.0))) {
{
double u_84549 = (((i_84548 / 5.0) * 2.0) - 1.0);
(void)({ const Value t199864 = m3_84545; ({ const Value t199865[] = {({ const Value t199866[] = {Value(({ double t199867 = (num(s2_84543) * 17.0); (t199867 + i_84548); })), Value((u_84549 * 0.47)), Value(((0.47 - ((0.05 * u_84549) * u_84549)) + (0.05 * num(({ const Value t199868[] = {s2_84543, Value(i_84548), Value(8.0)}; call(G.hash_268, undefined, t199868, uint32_t(3)); }))))), Value(0.15), Value(0.095), Value(13.0), Value(0.2)}; call(G.blob2_3211, undefined, t199866, uint32_t(7)); })}; invoke(t199864, NM(2), SITE(126193), t199865, uint32_t(1)); }); });
}
} }
{ double i_84550 = 0.0;
for (; (i_84550 < 7.0); (i_84550 = (i_84550 + 1.0))) {
{
double u_84551 = (((i_84550 / 6.0) * 2.0) - 1.0);
(void)({ const Value t199870 = m3_84545; ({ const Value t199871[] = {({ const Value t199872[] = {Value(({ double t199873 = (num(s2_84543) * 13.0); (t199873 + i_84550); })), Value((u_84551 * 0.52)), Value(((0.64 - ((0.1 * u_84551) * u_84551)) + (0.06 * num(({ const Value t199874[] = {s2_84543, Value(i_84550)}; call(G.hash_268, undefined, t199874, uint32_t(2)); }))))), Value(0.19), Value(0.14), Value(14.0), Value(0.18)}; call(G.blob2_3211, undefined, t199872, uint32_t(7)); })}; invoke(t199870, NM(2), SITE(126194), t199871, uint32_t(1)); }); });
}
} }
(void)({ const Value t199875 = m3_84545; ({ const Value t199876[] = {({ const Value t199877[] = {s2_84543, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.16)}; call(G.blob2_3211, undefined, t199877, uint32_t(7)); })}; invoke(t199875, NM(2), SITE(126195), t199876, uint32_t(1)); }); });
Value ropes_84546 = Value(array());
{ double i_84552 = 0.0;
for (; (i_84552 < 12.0); (i_84552 = (i_84552 + 1.0))) {
{
double x_84553 = ((((i_84552 / 11.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_84553) > 0.09)) {
{
bool down5_84554 = less(({ const Value t199879[] = {s2_84543, Value(i_84552), Value(5.0)}; call(G.hash_268, undefined, t199879, uint32_t(3)); }), Value(0.6), 0);
(void)({ const Value t199880 = ropes_84546; ({ const Value t199881[] = {({ const Value t199882[] = {Value(x_84553), Value(0.5), Value((x_84553 + (0.02 * (num(({ const Value t199883[] = {s2_84543, Value(i_84552), Value(3.0)}; call(G.hash_268, undefined, t199883, uint32_t(3)); })) - 0.5)))), Value((down5_84554 ? 0.0 : (0.12 + (0.24 * num(({ const Value t199884[] = {s2_84543, Value(i_84552), Value(6.0)}; call(G.hash_268, undefined, t199884, uint32_t(3)); })))))), Value((down5_84554 ? (0.009 + (0.006 * num(({ const Value t199885[] = {s2_84543, Value(i_84552), Value(7.0)}; call(G.hash_268, undefined, t199885, uint32_t(3)); })))) : 0.004)), Value((down5_84554 ? 0.012 : 0.003))}; call(G.stick3_3208, undefined, t199882, uint32_t(6)); })}; invoke(t199880, NM(2), SITE(126196), t199881, uint32_t(1)); }); });
}
}
}
} }
Value g_84547 = ({ const Value t199886[] = {({ Arr* t199887 = array(2); spread(t199887, m3_84545); spread(t199887, ropes_84546); Value{t199887}; })}; call(G.many3_3207, undefined, t199886, uint32_t(1)); });
(void)({ const Value t199889 = ({ const Value t199888[] = {m3_84545}; call(G.many3_3207, undefined, t199888, uint32_t(1)); }); set(g_84547, NM(1970), t199889, SITE(126197)); t199889; });
(void)({ const Value t199891 = ({ const Value t199890 = bark2_84544; set(get(g_84547, NM(1970), SITE(126198)), NM(52), t199890, SITE(126199)); t199890; }); set(g_84547, NM(52), t199891, SITE(126200)); t199891; });
(void)({ const double t199892 = 24.0; set(g_84547, NM(56), Value(t199892), SITE(126201)); t199892; });
(void)({ const Value t199893 = listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.06)), Value(0.4)}), listed({Value((-0.64)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.64), Value(0.74)}), listed({Value(0.66), Value(0.44)}), listed({Value(0.06), Value(0.4)}), listed({Value(0.1), Value(0.0)})}); set(g_84547, NM(57), t199893, SITE(126202)); t199893; });
return g_84547;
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
// latex 105229
Value w14218(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86513 = c[0]; Value q2_86514 = c[1]; Value T6_86515 = c[2]; 
Value P15_86516 = ({ const Value t205554[] = {K2_86513, get(T6_86515, NM(7), SITE(129786)), get(T6_86515, NM(8), SITE(129787)), get(T6_86515, NM(302), SITE(129788)), get(T6_86515, NM(190), SITE(129789))}; call(G.pen5_3198, undefined, t205554, uint32_t(5)); }); Value f3_86517 = get(T6_86515, NM(204), SITE(129790));
(void)({ const double t205555 = 0.9; set(get(K2_86513, NM(186), SITE(129791)), NM(290), Value(t205555), SITE(129792)); t205555; });
(void)({ const Value t205556 = P15_86516; ({ const Value t205557[] = {({ const Value t205560 = ({ const Value t205558 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t205559[] = {Value(function(w14219, "", 1, {}, 2))}; invoke(t205558, NM(16), SITE(129793), t205559, uint32_t(1)); }); }); ({ const Value t205561[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t205560, NM(358), SITE(129794), t205561, uint32_t(1)); }); }), ({ const Value t205562[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_86517, undefined, t205562, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_86515, NM(302), SITE(129795))))))}; invoke(t205556, NM(210), SITE(129796), t205557, uint32_t(3)); }); });
{ double j_86519 = 0.0;
for (; (j_86519 < 2.0); (j_86519 = (j_86519 + 1.0))) {
{ double e_86520 = 0.0;
for (; (e_86520 < 11.0); (e_86520 = (e_86520 + 1.0))) {
{
double a2_86521 = ((-3.4) + (e_86520 * 0.62)); double s2_86522 = (0.03 * std::sin(({ double t205565 = (num(get(K2_86513, NM(507), SITE(129797))) * 1.4); (t205565 + e_86520); })));
(void)({ const Value t205566 = P15_86516; ({ const Value t205567[] = {listed({listed({Value(a2_86521), Value((1.88 - (j_86519 * 0.9)))}), listed({Value((a2_86521 + 0.48)), Value((1.88 - (j_86519 * 0.9)))}), listed({Value(((a2_86521 + 0.48) + s2_86522)), Value((1.12 - (j_86519 * 0.9)))}), listed({Value((a2_86521 + s2_86522)), Value((1.12 - (j_86519 * 0.9)))})}), ({ const Value t205568[] = {((double(i32(num(({ double t205570 = e_86520; add(Value(t205570), get(q2_86514, NM(532), SITE(129798))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t205569 = e_86520; (t205569 + j_86519); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_86517, undefined, t205568, uint32_t(1)); })}; invoke(t205566, NM(487), SITE(129799), t205567, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t205571 = K2_86513; ({ const Value t205572[] = {add(get(q2_86514, NM(103), SITE(129800)), Value(4.7)), get(q2_86514, NM(522), SITE(129801)), ({ Obj* t205573 = object(3); copyInto(t205573, ({ const Value t205574 = K2_86513; ({ const Value t205575[] = {get(q2_86514, NM(532), SITE(129802))}; invoke(t205574, NM(578), SITE(129803), t205575, uint32_t(1)); }); })); t205573->put(NM(361), TX(490)); t205573->put(NM(370), Value((-1.0))); Value{t205573}; })}; invoke(t205571, NM(579), SITE(129804), t205572, uint32_t(3)); }); });
return undefined;
}
// function 106708
Value w14343(const Call& c) { (void)c;   const Value c2_87337 = c.fn->held_()[0]; const Value T6_87332 = c.fn->held_()[1]; const Value K2_87330 = c.fn->held_()[2]; const Value q2_87331 = c.fn->held_()[3];  const Value t207884 = listOf(c[0]); Value a2_87343 = element(t207884, 0.0); Value b_87344 = element(t207884, 1.0); Value k_87345 = element(t207884, 2.0); Value j_87346 = c[1]; 
(void)({ const Value t207885 = c2_87337; invoke(t207885, NM(35), SITE(131156), nullptr, uint32_t(0)); });
(void)({ const Value t207886 = c2_87337; ({ const Value t207887[] = {Value(0.0), Value(({ double t207888 = (-num(b_87344)); (t207888 * num(get(T6_87332, NM(302), SITE(131157)))); }))}; invoke(t207886, NM(187), SITE(131158), t207887, uint32_t(2)); }); });
(void)f14342(a2_87343, b_87344, k_87345, j_87346, K2_87330, q2_87331);
(void)({ const Value t207889 = c2_87337; invoke(t207889, NM(40), SITE(131159), nullptr, uint32_t(0)); });
return undefined;
}
// species 107061
Value w14388(const Call& c) { (void)c;     Value r4_87583 = c[0]; Value d_87584 = c[1]; 
return (less(r4_87583, Value(0.3), 0) ? listed({TX(647), Value(5.0), Value(10.0)}) : (less(r4_87583, Value(0.5), 0) ? listed({TX(2230), Value(3.0), Value(6.5)}) : (less(r4_87583, Value(0.56), 0) ? listed({TX(13076), Value(6.0), Value(11.0)}) : (less(r4_87583, Value((0.6 + (num(d_87584) * 0.02))), 0) ? listed({TX(13209), Value(6.0), Value(10.0)}) : (less(r4_87583, Value(0.84), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2571), Value(1.6), Value(3.6)}))))));
}
// room3 108413
Value w14465(const Call& c) { (void)c;     Value K2_87742 = c[0]; Value X_87743 = c[1]; Value w_87744 = c[2]; 
return ({ const Value t208767 = ({ const Value t208763 = K2_87742; ({ const Value t208764[] = {X_87743, add(Value(9.0), w_87744)}; invoke(t208763, NM(530), SITE(131663), t208764, uint32_t(2)); }); }); !truthy(t208767) ? t208767 : Value(!truthy(({ const Value t208765 = get(K2_87742, NM(450), SITE(131664)); ({ const Value t208766[] = {Value(function(w14466, "", 1, {X_87743, w_87744}, 2))}; invoke(t208765, NM(73), SITE(131665), t208766, uint32_t(1)); }); }))); });
}
// function 108661
Value w14498(const Call& c) { (void)c;     Value e_87889 = c[0]; 
return Value(less(get(e_87889, NM(65), SITE(131865)), Value(0.5), 0));
}
// roll4 111969
Value w14758(const Call& c) { Globals& G = *now_; (void)c;     Value sd_89372 = c[0]; Value k_89373 = c[1]; Value X_89374 = c[2]; Value z_89375 = c[3]; 
return Value(({ double t213279 = ({ double t213277 = (num(({ const Value t213275[] = {sd_89372, k_89373, Value((num(X_89374) / ((num(z_89375) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t213275, uint32_t(3)); })) * 0.6); (t213277 + (num(({ const Value t213276[] = {sd_89372, add(k_89373, Value(40.0)), Value((num(X_89374) / ((num(z_89375) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t213276, uint32_t(3)); })) * 0.27)); }); (t213279 + (num(({ const Value t213278[] = {sd_89372, add(k_89373, Value(80.0)), Value((num(X_89374) / ((num(z_89375) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t213278, uint32_t(3)); })) * 0.13)); }));
}
// fair3 114428
Value w14964(const Call& c) { Globals& G = *now_; (void)c;     Value e_90669 = c[0]; 
return ({ const Value t217190 = ({ const Value t217189 = ({ const Value t217188[] = {e_90669}; call(G.day15_3583, undefined, t217188, uint32_t(1)); }); !truthy(t217189) ? t217189 : Value(less(get(get(e_90669, NM(504), SITE(136510)), NM(542), SITE(136511)), Value(0.15), 0)); }); !truthy(t217190) ? t217190 : Value(less(get(get(e_90669, NM(504), SITE(136512)), NM(551), SITE(136513)), Value(0.85), 0)); });
}
// row4 115367
Value w15028(const Call& c) { Globals& G = *now_; (void)c;     Value x_90788 = c[0]; Value n3_90789 = c[1]; Value t217301 = c[2]; if (t217301.undef()) t217301 = Value(G.ROOM10_3604); Value d_90790 = t217301; 
return ({ const Value t217302 = global(NM(122), SITE(136613)); ({ const Value t217303[] = {made(SHAPE(6), {add(n3_90789, Value(1.0))}), Value(function(w15029, "", 2, {x_90788, d_90790}, 2))}; invoke(t217302, NM(123), SITE(136614), t217303, uint32_t(2)); }); });
}
// r4 116071
Value f15104(double q3_91124, Value sd_91116, Box* i_91119) { Globals& G = *now_; 
return ({ const Value t217862[] = {sd_91116, Value((6.0 + q3_91124)), i_91119->v}; call(G.hash_268, undefined, t217862, uint32_t(3)); });
}
// r4 116231
Value f15120(double i_91245, Value sd_91241) { Globals& G = *now_; 
return ({ const Value t218113[] = {sd_91241, Value(50.0), Value(i_91245)}; call(G.hash_268, undefined, t218113, uint32_t(3)); });
}
// busker 116758
Value w15188(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91572 = c[0]; 
Value k_91573 = (truthy(double(i32(num(get(E2_91572, NM(532), SITE(137426)))) & i32(1.0))) ? TX(1426) : TX(1204));
if (less(get(E2_91572, NM(1141), SITE(137427)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t218874 = E2_91572; ({ const Value t218875[] = {Value(1.0), Value(0.0), made(SHAPE(2155), {k_91573, (equal(k_91573, TX(1204)) ? TX(1204) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t218874, NM(425), SITE(137428), t218875, uint32_t(3)); }); });
(void)({ const Value t218876 = get(E2_91572, NM(892), SITE(137429)); ({ const Value t218877[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t218878 = E2_91572; ({ const Value t218879[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t218878, NM(178), SITE(137430), t218879, uint32_t(1)); }); }), Value(true)}; invoke(t218876, NM(488), SITE(137431), t218877, uint32_t(6)); }); });
for (Walk t218880(({ const Value t218882 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t218882, NM(71), SITE(137432), nullptr, uint32_t(0)); })); t218880.next();) { const Value t218881 = listOf(t218880.now()); Value i_91574 = element(t218881, 0.0); Value x_91575 = element(t218881, 1.0);
if (less(({ const Value t218883 = E2_91572; ({ const Value t218884[] = {add(Value(10.0), i_91574)}; invoke(t218883, NM(61), SITE(137433), t218884, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t218885 = E2_91572; ({ const Value t218886[] = {add(Value(2.0), i_91574), x_91575, ({ Obj* t218887 = object(3); t218887->put(NM(361), element(listed({TX(1432), TX(509), TX(637)}), i_91574)); t218887->put(NM(370), Value((-1.0))); copyInto(t218887, (equal(i_91574, Value(1.0)) ? made(SHAPE(595), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t218887}; })}; invoke(t218885, NM(425), SITE(137434), t218886, uint32_t(3)); }); });
}
}
(void)({ const Value t218888[] = {E2_91572, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_3691, undefined, t218888, uint32_t(5)); });
return undefined;
}
// football 116833
Value w15198(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91604 = c[0]; 
(void)({ const Value t218979 = E2_91604; ({ const Value t218980[] = {TX(13607), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t218979, NM(691), SITE(137503), t218980, uint32_t(5)); }); });
(void)({ Value t218984 = get(get(E2_91604, NM(1204), SITE(137505)), NM(186), SITE(137506)); ({ const Value t218983 = ({ const Value t218981 = E2_91604; ({ const Value t218982[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t218981, NM(178), SITE(137504), t218982, uint32_t(1)); }); }); set(t218984, NM(289), t218983, SITE(137507)); t218983; }); });
if (less(get(E2_91604, NM(1141), SITE(137508)), Value(0.25), 0)) {
return undefined;
}
double t_91605 = (num(get(E2_91604, NM(174), SITE(137509))) * 0.5); double bx4_91606 = ((6.0 * std::sin((t_91605 * 0.9))) + (1.5 * std::sin((t_91605 * 2.3)))); Value b_91607 = ({ const Value t218985[] = {get(E2_91604, NM(174), SITE(137510)), Value(1.7)}; call(G.flight2_3690, undefined, t218985, uint32_t(2)); });
{ double k_91608 = 0.0;
for (; (k_91608 < 7.0); (k_91608 = (k_91608 + 1.0))) {
{
double T6_91609 = ((t_91605 - 0.25) - (0.13 * k_91608)); Value x_91610 = ((k_91608 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_91605)))) : ({ const Value t218987[] = {Value(({ double t218988 = (((6.0 * std::sin((T6_91609 * 0.9))) + (1.5 * std::sin((T6_91609 * 2.3)))) * (0.6 + (0.1 * k_91608))); (t218988 + ((k_91608 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp4_264, undefined, t218987, uint32_t(3)); })); double v_91611 = ((((6.0 * 0.9) * 0.5) * std::cos((T6_91609 * 0.9))) + (1.7 * std::cos((T6_91609 * 2.3)))); bool go4_91612 = ((std::fabs(v_91611) > 0.5) && (k_91608 < 6.0));
(void)({ const Value t218989 = E2_91604; ({ const Value t218990[] = {Value((1.0 + k_91608)), x_91610, made(SHAPE(2162), {Value(go4_91612), (go4_91612 ? Value(({ double t218991 = (num(get(E2_91604, NM(174), SITE(137511))) * 5.0); (t218991 + k_91608); })) : ({ 0.0; undefined; })), (go4_91612 ? ({ 0.0; undefined; }) : TX(637)), Value(((k_91608 == 6.0) ? (-1.0) : ((v_91611 > 0.0) ? 1.0 : (-1.0)))), ((k_91608 == 6.0) ? TX(13608) : (truthy(double(i32(k_91608) & i32(1.0))) ? TX(11695) : TX(2321))), (truthy(double(i32(k_91608) & i32(1.0))) ? TX(2320) : TX(12930)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_91608, 3.0) - 1.0) * 1.0))}; invoke(t218989, NM(425), SITE(137512), t218990, uint32_t(5)); }); });
}
} }
(void)({ const Value t218992[] = {E2_91604, Value(bx4_91606), Value((0.12 + (num(get(b_91607, NM(140), SITE(137513))) * 0.5))), G.WHITE19_3668, Value(0.12)}; call(G.ball3_3693, undefined, t218992, uint32_t(5)); });
return undefined;
}
// function 117124
Value w15227(const Call& c) { (void)c;   const Value h4_91722 = c.fn->held_()[0]; const Value w_91721 = c.fn->held_()[1];   

return made(SHAPE(2174), {h4_91722, add(TX(979), get(h4_91722, NM(516), SITE(137668))), get(h4_91722, NM(516), SITE(137669)), get(h4_91722, NM(83), SITE(137670)), Value(true), f15228(0.0, h4_91722), f15228(1.0, h4_91722), Value(function(w15230, "ground", 1, {w_91721, h4_91722}, 2)), Value(function(w15231, "roof", 2, {h4_91722, w_91721}, 2)), Value(function(w15232, "top", 1, {h4_91722}, 2)), Value(function(w15233, "may", 2, {h4_91722, w_91721}, 2))});
}
// domePlace 117128
Value w15234(const Call& c) { Globals& G = *now_; (void)c;     Value w_91732 = c[0]; Value d_91733 = c[1]; 
return ({ const Value t219221[] = {w_91732, add(TX(75), Value(Jround(num(get(d_91733, NM(103), SITE(137680)))))), Value(function(w15235, "", 0, {d_91733, w_91732}, 2))}; call(G.remember_3711, undefined, t219221, uint32_t(3)); });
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
// pts2 121503
Value w15460(const Call& c) { (void)c;     Value sd_92805 = c[0]; Value n3_92806 = c[1]; Value k_92807 = c[2]; 
return ({ const Value t222021 = global(NM(122), SITE(139316)); ({ const Value t222022[] = {made(SHAPE(6), {n3_92806}), Value(function(w15461, "", 2, {n3_92806, sd_92805, k_92807}, 2))}; invoke(t222021, NM(123), SITE(139317), t222022, uint32_t(2)); }); });
}
// function 122289
Value w15545(const Call& c) { Globals& G = *now_; (void)c;   const Value x_93173 = c.fn->held_()[0]; const Value W9_93182 = c.fn->held_()[1]; const Value R6_93184 = c.fn->held_()[2]; const Value y_93175 = c.fn->held_()[3]; const Value h4_93176 = c.fn->held_()[4];  Value u_93204 = c[0]; 
return listed({listed({Value((num(x_93173) - num(({ const Value t222826[] = {W9_93182, R6_93184, u_93204}; call(G.mix3_265, undefined, t222826, uint32_t(3)); })))), add(y_93175, Value(((num(h4_93176) * num(u_93204)) * 0.96)))}), listed({add(x_93173, ({ const Value t222827[] = {W9_93182, R6_93184, u_93204}; call(G.mix3_265, undefined, t222827, uint32_t(3)); })), add(y_93175, Value(((num(h4_93176) * num(u_93204)) * 0.96)))})});
}
// post2 122303
Value f15549(double d_93231, Value P211_93229, Value x_93218, double s2_93225, double w_93226, double y_93228, Value col_93223) { 
return ({ const Value t222874 = P211_93229; ({ const Value t222875[] = {listed({listed({Value((num(add(x_93218, Value((d_93231 * s2_93225)))) - w_93226)), Value(0.0)}), listed({Value((num(add(x_93218, Value(((d_93231 * s2_93225) * 0.95)))) - (w_93226 * 0.84))), Value(y_93228)}), listed({add(add(x_93218, Value(((d_93231 * s2_93225) * 0.95))), Value((w_93226 * 0.84))), Value(y_93228)}), listed({add(add(x_93218, Value((d_93231 * s2_93225))), Value(w_93226)), Value(0.0)})}), col_93223}; invoke(t222874, NM(487), SITE(139821), t222875, uint32_t(2)); }); });
}
// side5 123040
Value w15604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93533 = c[0]; Value P15_93534 = c[1]; Value X_93535 = c[2]; Value a2_93536 = c[3]; Value w_93537 = c[4]; Value top3_93538 = c[5]; Value Z7_93539 = c[6]; Value D11_93540 = c[7]; Value col_93541 = c[8]; Value t223390 = c[9]; if (t223390.undef()) t223390 = Value(0.0); Value y02_93542 = t223390; 
if (!equal(get(G.NOTE_3988, NM(1204), SITE(140023)), K2_93533)) {
(void)(G.NOTE_3988 = made(SHAPE(2207), {K2_93533, get(K2_93533, NM(515), SITE(140024)), Value(array())}));
}
if ((!truthy(y02_93542) && less(top3_93538, Value(6.0), 1))) {
(void)({ const Value t223391 = get(G.NOTE_3988, NM(117), SITE(140025)); ({ const Value t223392[] = {listed({add(X_93535, a2_93536), w_93537, top3_93538, Z7_93539})}; invoke(t223391, NM(2), SITE(140026), t223392, uint32_t(1)); }); });
}
if (truthy(get(get(K2_93533, NM(268), SITE(140027)), NM(1463), SITE(140028)))) {
return undefined;
}
const Value t223393 = K2_93533; needObject(t223393); Value c2_93543 = get(t223393, NM(186), SITE(140029)); Value mid6_93544 = get(K2_93533, NM(103), SITE(140030)); Value l_93545 = (less(add(add(X_93535, a2_93536), w_93537), mid6_93544, 0) ? add(a2_93536, w_93537) : (less(add(X_93535, a2_93536), mid6_93544, 1) ? a2_93536 : null));
if (equal(l_93545, null)) {
return undefined;
}
Value x12_93546 = ({ const Value t223394 = P15_93534; ({ const Value t223395[] = {l_93545}; invoke(t223394, NM(481), SITE(140031), t223395, uint32_t(1)); }); }); Value x2_93547 = ({ const Value t223396 = K2_93533; ({ const Value t223397[] = {add(X_93535, l_93545), add(Z7_93539, D11_93540)}; invoke(t223396, NM(523), SITE(140032), t223397, uint32_t(2)); }); }); double k_93548 = ({ Value t223399 = add(Z7_93539, get(K2_93533, NM(517), SITE(140033))); (num(t223399) / num(({ Value t223398 = add(Z7_93539, D11_93540); add(t223398, get(K2_93533, NM(517), SITE(140034))); }))); }); Value hz_93549 = get(K2_93533, NM(872), SITE(140035)); const Value t223400 = listOf(f15605(top3_93538, P15_93534, hz_93549, k_93548)); Value t1_93551 = element(t223400, 0.0); Value t2_93552 = element(t223400, 1.0); const Value t223401 = listOf(f15605(y02_93542, P15_93534, hz_93549, k_93548)); Value b1_93553 = element(t223401, 0.0); Value b2_93554 = element(t223401, 1.0);
if ((std::fabs((num(x2_93547) - num(x12_93546))) < 0.8)) {
return undefined;
}
(void)({ const Value t223402 = c2_93543; invoke(t223402, NM(119), SITE(140036), nullptr, uint32_t(0)); });
(void)({ const Value t223403 = c2_93543; ({ const Value t223404[] = {x12_93546, t1_93551}; invoke(t223403, NM(326), SITE(140037), t223404, uint32_t(2)); }); });
(void)({ const Value t223405 = c2_93543; ({ const Value t223406[] = {x2_93547, t2_93552}; invoke(t223405, NM(276), SITE(140038), t223406, uint32_t(2)); }); });
(void)({ const Value t223407 = c2_93543; ({ const Value t223408[] = {x2_93547, b2_93554}; invoke(t223407, NM(276), SITE(140039), t223408, uint32_t(2)); }); });
(void)({ const Value t223409 = c2_93543; ({ const Value t223410[] = {x12_93546, b1_93553}; invoke(t223409, NM(276), SITE(140040), t223410, uint32_t(2)); }); });
(void)({ const Value t223411 = c2_93543; invoke(t223411, NM(277), SITE(140041), nullptr, uint32_t(0)); });
(void)({ const Value t223412 = col_93541; set(c2_93543, NM(27), t223412, SITE(140042)); t223412; });
(void)({ const Value t223413 = c2_93543; invoke(t223413, NM(204), SITE(140043), nullptr, uint32_t(0)); });
return undefined;
}
// pencil 123495
Value w15618(const Call& c) { Globals& G = *now_; (void)c;     Value l_93650 = restArgs(c, 0); 
return ({ Arr* t223559 = array(3); t223559->push(TX(4935)); t223559->push(G.pencil__7958); spread(t223559, l_93650); const Value t223559r = call(G.whole_3986, undefined, t223559->a, uint32_t(t223559->n)); keep(t223559); t223559r; });
}
// stretch 124076
Value w15642(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93712 = c[0]; Value X_93713 = c[1]; 
return Value(less(({ const Value t223613[] = {get(get(K2_93712, NM(515), SITE(140128)), NM(516), SITE(140129)), Value(4720.0), Value(std::floor((num(X_93713) / 620.0)))}; call(G.hash_268, undefined, t223613, uint32_t(3)); }), Value(0.55), 0));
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
// function 127596
Value w15905(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_95489 = c.fn->held_()[0]; const double low9_95493 = num(c.fn->held_()[1]); const Value P15_95490 = c.fn->held_()[2]; const double y_95491 = num(c.fn->held_()[3]); const double sw_95492 = num(c.fn->held_()[4]); const Value K2_95483 = c.fn->held_()[5]; const Value T6_95486 = c.fn->held_()[6];  Value q2_95494 = c[0]; Value e_95495 = c[1]; 
double a2_95496 = ((-0.4) + (num(e_95495) * 0.4)); double d_95497 = (truthy(({ const bool t228535 = equal(e_95495, Value(1.0)); !t228535 ? Value(t228535) : at19_95489; })) ? low9_95493 : (2.2 + (0.1 * num(e_95495))));
(void)({ const Value t228536 = P15_95490; ({ const Value t228537[] = {listed({listed({Value(a2_95496), Value((y_95491 - 0.42))}), listed({Value((a2_95496 + (sw_95492 * 2.0))), ({ const Value t228538[] = {Value(y_95491), Value(d_95497), Value(0.5)}; call(G.mix3_265, undefined, t228538, uint32_t(3)); }), Value((a2_95496 + sw_95492)), Value((d_95497 + 0.3))})}), null, ({ const Value t228539 = K2_95483; ({ const Value t228540[] = {({ const Value t228541 = T6_95486; ({ const Value t228542[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t228541, NM(892), SITE(142784), t228542, uint32_t(1)); }); })}; invoke(t228539, NM(479), SITE(142785), t228540, uint32_t(1)); }); })}; invoke(t228536, NM(722), SITE(142786), t228537, uint32_t(3)); }); });
(void)({ const Value t228543 = P15_95490; ({ const Value t228544[] = {Value(((a2_95496 - 0.06) + sw_95492)), Value(d_95497), Value(0.12), Value(0.32), ({ const Value t228545 = K2_95483; ({ const Value t228546[] = {({ const Value t228547 = T6_95486; ({ const Value t228548[] = {q2_95494}; invoke(t228547, NM(892), SITE(142787), t228548, uint32_t(1)); }); })}; invoke(t228545, NM(479), SITE(142788), t228546, uint32_t(1)); }); })}; invoke(t228543, NM(488), SITE(142789), t228544, uint32_t(5)); }); });
(void)({ const Value t228549 = P15_95490; ({ const Value t228550[] = {listed({listed({listed({Value((a2_95496 + sw_95492)), Value(d_95497)}), listed({Value(((a2_95496 + 0.13) + sw_95492)), Value((d_95497 - 0.16))})})}), ({ const Value t228551 = K2_95483; ({ const Value t228552[] = {({ const Value t228553 = T6_95486; ({ const Value t228554[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t228553, NM(892), SITE(142790), t228554, uint32_t(1)); }); })}; invoke(t228551, NM(479), SITE(142791), t228552, uint32_t(1)); }); }), Value(1.4)}; invoke(t228549, NM(210), SITE(142792), t228550, uint32_t(3)); }); });
return undefined;
}
// hills3 127923
Value w15945(const Call& c) { Globals& G = *now_; (void)c;     Value X_95641 = c[0]; Value z_95642 = c[1]; Value base11_95643 = c[2]; Value k_95644 = c[3]; Value sd_95645 = c[4]; Value w_95646 = c[5]; 
Value n3_95647 = ({ const Value t228801[] = {sd_95645, k_95644, X_95641, Value(((num(z_95642) * 0.4) + 180.0)), Value(((num(z_95642) * 0.15) + 60.0)), Value(((num(z_95642) * 0.05) + 20.0))}; call(G.N35_4125, undefined, t228801, uint32_t(6)); }); double off3_95648 = Jmax(0.0, (num(z_95642) - 42.0)); Value r4_95649 = ({ const Value t228802[] = {sd_95645, add(k_95644, Value(100.0)), X_95641, Value(((num(z_95642) * 0.24) + 190.0))}; call(G.ribs2_4127, undefined, t228802, uint32_t(4)); }); Value view10_95650 = ({ const Value t228803[] = {w_95646, X_95641}; call(G.open6_4133, undefined, t228803, uint32_t(2)); }); double side8_95651 = ({ Value t228806 = ({ const Value t228804[] = {({ const Value t228805[] = {sd_95645, Value(610.0), Value((num(X_95641) / 900.0))}; call(G.noise_269, undefined, t228805, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_267, undefined, t228804, uint32_t(3)); }); (num(t228806) * (1.0 - (0.95 * num(view10_95650)))); });
if (less(z_95642, Value(60.0), 0)) {
return add(base11_95643, Value(((off3_95648 * 0.06) * side8_95651)));
}
return ({ Value t228810 = ({ Value t228809 = add(base11_95643, Value((((side8_95651 * Jmin(off3_95648, 420.0)) * 0.42) * (0.35 + (0.9 * num(r4_95649)))))); add(t228809, Value(({ double t228808 = (less(z_95642, Value(420.0), 1) ? ({ double t228807 = (60.0 + ((Jmin(num(z_95642), 6000.0) * 0.052) * num(r4_95649))); (t228807 + (less(z_95642, Value(8000.0), 1) ? (500.0 * num(r4_95649)) : 0.0)); }) : 0.0); (t228808 * (1.0 - (0.9 * num(view10_95650)))); }))); }); add(t228810, Value(((Jmin(off3_95648, 300.0) * 0.04) * num(n3_95647)))); });
}
// function 129024
Value w16023(const Call& c) { (void)c;   const Value draw__95966 = c.fn->held_()[0]; const Value K2_95997 = c.fn->held_()[1];   
return ({ const Value t229481[] = {K2_95997}; call(draw__95966, undefined, t229481, uint32_t(1)); });
}
// function 129052
Value w16032(const Call& c) { (void)c;   const Value oy2_96020 = c.fn->held_()[0]; const Value k22_96022 = c.fn->held_()[1]; const Value m4_96018 = c.fn->held_()[2];  Value Y_96031 = c[0]; 
return Value(((num(oy2_96020) - (num(Y_96031) / num(k22_96022))) / num(m4_96018)));
}
// noon2 129114
Value w16038(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_95987 = c.fn->held_()[0]; const Value at19_95953 = c.fn->held_()[1]; Box* notes_95961 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out10_95982 = c.fn->held_()[3]; Box* m3_95958 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_95983 = num(c.fn->held_()[5]); const double TW_95977 = num(c.fn->held_()[6]); const double kx2_95979 = num(c.fn->held_()[7]); const double oy_95984 = num(c.fn->held_()[8]); const double TH2_95978 = num(c.fn->held_()[9]); const double ky2_95980 = num(c.fn->held_()[10]); Box* form2_95988 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_96054 = get(self, NM(633), SITE(143436));
(void)({ const double t229570 = 12.5; set(self, NM(633), Value(t229570), SITE(143437)); t229570; });
{ Finally fin_229571([&] {
(void)({ const Value t229572 = h5_96054; set(self, NM(633), t229572, SITE(143438)); t229572; });
});
{
(void)call(go4_95987, undefined, nullptr, uint32_t(0));
(void)(form2_95988->v = ({ const Value t229573 = at19_95953; ({ const Value t229574[] = {made(SHAPE(2241), {notes_95961->v, out10_95982, m3_95958->v, Value(((-ox_95983) / num(m3_95958->v))), Value((((TW_95977 / kx2_95979) - ox_95983) / num(m3_95958->v))), Value((oy_95984 / num(m3_95958->v))), Value(((oy_95984 - (TH2_95978 / ky2_95980)) / num(m3_95958->v)))})}; invoke(t229573, NM(1398), SITE(143439), t229574, uint32_t(1)); }); }));
}
}
return undefined;
}
// bedOf 129920
Value w16088(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96216 = c[0]; Value C7_96217 = c[1]; 
Value R6_96218 = ({ const Value t229846 = get(C7_96217, NM(566), SITE(143682)); truthy(t229846) ? t229846 : G.STONE4_4216; });
return ((equal(get(get(get(sc_96216, NM(4), SITE(143686)), NM(104), SITE(143687)), NM(80), SITE(143688)), TX(48)) && !truthy(get(sc_96216, NM(548), SITE(143689)))) ? ({ const Value t229847[] = {({ const Value t229848[] = {get(C7_96217, NM(186), SITE(143683)), Value(0.87)}; call(G.dim6_4215, undefined, t229848, uint32_t(2)); }), R6_96218, Value((0.85 * num(({ const Value t229849[] = {Value(({ Value t229850 = element(get(C7_96217, NM(186), SITE(143684)), 0.0); (num(t229850) / Jmax(1.0, num(element(get(C7_96217, NM(186), SITE(143685)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_267, undefined, t229849, uint32_t(3)); }))))}; call(G.mixc7_4214, undefined, t229847, uint32_t(3)); }) : R6_96218);
}
// sh 131013
Value w16122(const Call& c) { (void)c;     Value c2_96337 = c[0]; Value k_96338 = c[1]; 
return ({ const Value t230002 = c2_96337; ({ const Value t230003[] = {Value(function(w16123, "", 1, {k_96338}, 2))}; invoke(t230002, NM(16), SITE(143811), t230003, uint32_t(1)); }); });
}
// function 131811
Value w16212(const Call& c) { (void)c;   const double k_96905 = num(c.fn->held_()[0]);  Value v_96906 = c[0]; 
return Value((num(v_96906) * k_96905));
}
// function 134396
Value w16400(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_98132 = c.fn->held_()[0]; const Value PAINTS2_98142 = c.fn->held_()[1];  Value q2_98182 = c[0]; 
(void)({ const Value t233576 = K2_98132; ({ const Value t233577[] = {add(q2_98182, Value(1.0)), Value(3.0)}; invoke(t233576, NM(81), SITE(145615), t233577, uint32_t(2)); }); });
(void)({ const Value t233578 = K2_98132; ({ const Value t233579[] = {q2_98182, add(q2_98182, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t233580[] = {element(PAINTS2_98142, 1.0), Value(0.9)}; call(G.dim10_4391, undefined, t233580, uint32_t(2)); })}; invoke(t233578, NM(488), SITE(145616), t233579, uint32_t(7)); }); });
for (Walk t233581(listed({Value(0.2), Value(2.0)})); t233581.next();) { Value e_98183 = t233581.now();
(void)({ const Value t233582 = K2_98132; ({ const Value t233583[] = {Value((num(add(q2_98182, e_98183)) - 0.12)), add(add(q2_98182, e_98183), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t233582, NM(488), SITE(145617), t233583, uint32_t(7)); }); });
}
(void)({ const Value t233584 = K2_98132; ({ const Value t233585[] = {add(q2_98182, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t233584, NM(1785), SITE(145618), t233585, uint32_t(5)); }); });
(void)({ const Value t233586 = K2_98132; ({ const Value t233587[] = {add(q2_98182, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t233586, NM(1785), SITE(145619), t233587, uint32_t(5)); }); });
return undefined;
}
// function 135296
Value w16432(const Call& c) { (void)c;   const Value s2_98319 = c.fn->held_()[0];  Value a2_98331 = c[0]; Value b_98332 = c[1]; 
return Value(({ double t234043 = std::fabs((num(get(a2_98331, NM(481), SITE(145905))) - num(s2_98319))); (t234043 - std::fabs((num(get(b_98332, NM(481), SITE(145906))) - num(s2_98319)))); }));
}
// function 135539
Value w16450(const Call& c) { (void)c;   const Value y02_98408 = c.fn->held_()[0];   
return y02_98408;
}
// alps 135848
Value w16461(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98429 = c[0]; 
return (truthy(get(R6_98429, NM(1636), SITE(145956))) ? ({ const Value t234111[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own6_4473, undefined, t234111, uint32_t(3)); }) : null);
}
// leave 136275
Value w16523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_98735 = c[0]; 
for (Walk t234736(({ const Value t234737 = get(out10_98735, NM(2810), SITE(146428)); truthy(t234737) ? t234737 : Value(array()); })); t234736.next();) { Value A3_98736 = t234736.now();
if (!truthy(({ const Value t234738 = A3_98736; const Value t234740 = get(t234738, NM(3443), SITE(146429)); const double t234741 = (num(t234740) - 1.0); set(t234738, NM(3443), Value(t234741), SITE(146430)); t234741; }))) {
{
(void)({ const Value t234742 = A3_98736; invoke(t234742, NM(1131), SITE(146431), nullptr, uint32_t(0)); });
(void)({ const Value t234743 = get(self, NM(2810), SITE(146432)); ({ const Value t234744[] = {get(A3_98736, NM(80), SITE(146433))}; invoke(t234743, NM(115), SITE(146434), t234744, uint32_t(1)); }); });
}
}
}
(void)({ const Value t234745 = null; set(out10_98735, NM(2810), t234745, SITE(146435)); t234745; });
return undefined;
}
// u 136607
double f16605(Value v_99174, double x_99172, Value e_99171) { 
return (x_99172 + (({ Value t235403 = add(v_99174, Value(6.0)); (num(t235403) * num(get(e_99171, NM(1013), SITE(146757)))); }) / 12.0));
}
// function 136675
Value w16616(const Call& c) { (void)c;     Value z_99274 = c[0]; Value i_99275 = c[1]; 
return listed({add(z_99274, Value(24.0)), ((Jmod(num(i_99275), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_99275), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// function 136863
Value w16684(const Call& c) { (void)c;   const Value o_99553 = c.fn->held_()[0]; const Value e_99561 = c.fn->held_()[1];  Value f3_99563 = c[0]; 
return add(({ const Value t235914[] = {f3_99563}; call(o_99553, undefined, t235914, uint32_t(1)); }), e_99561);
}
// beams2 138830
Value w16849(const Call& c) { Globals& G = *now_; (void)c;     Value pos_100231 = c[0]; Value t236899 = c[1]; if (t236899.undef()) t236899 = Value(0.0); Value phase2_100232 = t236899; Value t236900 = c[2]; if (t236900.undef()) t236900 = Value(0.0); Value foul_100233 = t236900; 
return made(SHAPE(2299), {Value(((less(phase2_100232, Value(3.0), 0) && less(pos_100231, Value(({ double t236901 = G.FIRST3_4557; (t236901 - G.EARLY_4559); })), 3)) && less(pos_100231, Value(({ double t236902 = G.FIRST3_4557; (t236902 + G.WIDE11_4558); })), 0))), Value(((less(phase2_100232, Value(3.0), 0) && less(pos_100231, Value((-G.EARLY_4559)), 3)) && less(pos_100231, Value(G.WIDE11_4558), 0))), Value((less(foul_100233, Value(0.0), 1) || (equal(phase2_100232, Value(0.0)) && less(pos_100231, Value(G.WIDE11_4558), 3))))});
}
// aside3 139129
Value w16864(const Call& c) { Globals& G = *now_; (void)c;     Value n3_100270 = c[0]; 
double a2_100272 = ((f16865(1.0, n3_100270) * 2.0) - 1.0);
return listed({Value((a2_100272 * 0.75)), Value(((a2_100272 * 1.2) + (((f16865(2.0, n3_100270) * 2.0) - 1.0) * 1.6))), Value(({ double t236964 = f16865(3.0, n3_100270); (t236964 * G.TAU58_4571); }))});
}
// onGrid 141040
Value w16924(const Call& c) { (void)c;     Value d_100516 = c[0]; 
return Value((std::fabs(({ double t237598 = (num(d_100516) / 10.0); (t237598 - Jround((num(d_100516) / 10.0))); })) < 0.000001));
}
// fold 141486
Value w16984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100796 = c[0]; Value k_100797 = c[1]; 
double a2_100798 = (num(k_100797) * G.PIECE_4692);
return Value(({ double t238253 = (truthy(({ const Value t238248 = self; ({ const Value t238249[] = {Value((num(k_100797) - 1.0))}; invoke(t238248, NM(1796), SITE(148942), t238249, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t238247[] = {Value((num(s2_100796) - a2_100798)), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t238247, uint32_t(3)); })))); Jmax(t238253, (truthy(({ const Value t238251 = self; ({ const Value t238252[] = {add(k_100797, Value(1.0))}; invoke(t238251, NM(1796), SITE(148943), t238252, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t238250[] = {Value(((a2_100798 + G.PIECE_4692) - num(s2_100796))), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t238250, uint32_t(3)); }))))); }));
}
// function 142065
Value w17069(const Call& c) { (void)c;     Value v_101346 = c[0]; Value i2_101347 = c[1]; 
return add(v_101346, Value((num(i2_101347) * 7.0)));
}
// function 142120
Value w17090(const Call& c) { (void)c;   const Value X2_101386 = c.fn->held_()[0]; const Value r4_101387 = c.fn->held_()[1];  Value q2_101390 = c[0]; 
return Value((less(X2_101386, Value((num(get(q2_101390, NM(103), SITE(150047))) - num(r4_101387))), 1) && less(X2_101386, add(get(q2_101390, NM(101), SITE(150048)), r4_101387), 0)));
}
// rills 142277
Value w17114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101476 = c[0]; Value at19_101477 = c[1]; Value P15_101478 = c[2]; Value S03_101479 = c[3]; Value len3_101480 = c[4]; 
Value W9_101481 = get(get(self, NM(104), SITE(150239)), NM(561), SITE(150240));
for (Walk t239690(({ const Value t239691 = W9_101481; ({ const Value t239692[] = {S03_101479, add(S03_101479, len3_101480)}; invoke(t239691, NM(100), SITE(150241), t239692, uint32_t(2)); }); })); t239690.next();) { Value b_101482 = t239690.now();
{
if ((!truthy(get(get(b_101482, NM(152), SITE(150242)), NM(563), SITE(150243))) || less(get(b_101482, NM(207), SITE(150244)), Value(1.0), 0))) {
continue;
}
Value was_101483 = null;
{ double i_101484 = 0.0;
for (; ({ double t239694 = i_101484; less(Value(t239694), lengthOf(P15_101478, SITE(150245)), 2); }); (i_101484 = (i_101484 + 1.0))) {
{
Value p_101485 = element(P15_101478, i_101484); Value S44_101486 = ({ const Value t239697 = p_101485; !truthy(t239697) ? t239697 : ({ const Value t239695 = W9_101481; ({ const Value t239696[] = {b_101482, get(p_101485, NM(103), SITE(150246))}; invoke(t239695, NM(572), SITE(150247), t239696, uint32_t(2)); }); }); });
Value now5_101487 = null;
if (truthy(({ const Value t239701 = ({ const Value t239700 = ({ const Value t239698 = S44_101486; !truthy(t239698) ? t239698 : Value(less(element(S44_101486, 0.0), Value(45.0), 1)); }); !truthy(t239700) ? t239700 : Value((({ Value t239699 = element(S44_101486, 1.0); (num(t239699) - num(element(S44_101486, 0.0))); }) < 110.0)); }); !truthy(t239701) ? t239701 : Value(less(element(S44_101486, 1.0), Value(700.0), 0)); }))) {
{
(void)(now5_101487 = ({ const Value t239702 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t239703[] = {Value(function(w17115, "", 1, {S44_101486, p_101485, at19_101477, b_101482, S03_101479, self}, 2))}; invoke(t239702, NM(16), SITE(150248), t239703, uint32_t(1)); }); }));
if (truthy(({ const Value t239704 = now5_101487; ({ const Value t239705[] = {Value(function(w17116, "", 1, {b_101482}, 2))}; invoke(t239704, NM(73), SITE(150249), t239705, uint32_t(1)); }); }))) {
(void)(now5_101487 = null);
}
}
}
if (truthy(({ const Value t239706 = was_101483; !truthy(t239706) ? t239706 : now5_101487; }))) {
{ double e_101492 = 0.0;
for (; (e_101492 < 2.0); (e_101492 = (e_101492 + 1.0))) {
{
const Value t239712 = listOf(listed({({ Value t239708 = was_101483; element(t239708, (e_101492 + 1.0)); }), ({ Value t239709 = was_101483; element(t239709, e_101492); }), ({ Value t239710 = now5_101487; element(t239710, e_101492); }), ({ Value t239711 = now5_101487; element(t239711, (e_101492 + 1.0)); })})); Value q2_101493 = element(t239712, 0.0); Value r4_101494 = element(t239712, 1.0); Value t_101495 = element(t239712, 2.0); Value v_101496 = element(t239712, 3.0);
(void)({ const Value t239713 = L5_101476; ({ const Value t239714[] = {get(q2_101493, NM(124), SITE(150250)), get(r4_101494, NM(124), SITE(150251)), get(t_101495, NM(124), SITE(150252)), get(v_101496, NM(124), SITE(150253)), ({ const Value t239715 = self; ({ const Value t239716[] = {get(p_101485, NM(103), SITE(150254))}; invoke(t239715, NM(3499), SITE(150255), t239716, uint32_t(1)); }); }), Value(1.0), listed({get(q2_101493, NM(103), SITE(150256)), Value((-num(get(q2_101493, NM(522), SITE(150257)))))}), listed({get(r4_101494, NM(103), SITE(150258)), Value((-num(get(r4_101494, NM(522), SITE(150259)))))}), listed({get(t_101495, NM(103), SITE(150260)), Value((-num(get(t_101495, NM(522), SITE(150261)))))}), listed({get(v_101496, NM(103), SITE(150262)), Value((-num(get(v_101496, NM(522), SITE(150263)))))})}; invoke(t239713, NM(767), SITE(150264), t239714, uint32_t(10)); }); });
}
} }
}
(void)(was_101483 = now5_101487);
}
} }
}
}
return undefined;
}
// function 142582
Value w17180(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value X_101829 = c.fn->held_()[0]; const Value out10_101790 = c.fn->held_()[1]; const Value p_101830 = c.fn->held_()[2]; const Value side8_101816 = c.fn->held_()[3]; const Value lat2_101833 = c.fn->held_()[4]; const Value h4_101835 = c.fn->held_()[5]; const Value w_101796 = c.fn->held_()[6];  const Value t240406 = listOf(c[0]); Value a3_101859 = element(t240406, 0.0); Value b2_101860 = element(t240406, 1.0); 
return Value(({ double t240411 = std::fabs((num(({ const Value t240407 = self; ({ const Value t240408[] = {(truthy(b2_101860) ? ({ const Value t240409 = self; ({ const Value t240410[] = {add(X_101829, b2_101860), out10_101790}; invoke(t240409, NM(178), SITE(150807), t240410, uint32_t(2)); }); }) : p_101830), side8_101816, add(Value(std::fabs(num(lat2_101833))), a3_101859), add(X_101829, b2_101860)}; invoke(t240407, NM(775), SITE(150808), t240408, uint32_t(4)); }); })) - num(h4_101835))); (t240411 > (equal(get(get(w_101796, NM(104), SITE(150809)), NM(80), SITE(150810)), TX(48)) ? 4.0 : 7.0)); }));
}
// has 146280
Value w17510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_103489 = c[0]; 
return ({ const Value t244149 = get(self, NM(302), SITE(154559)); ({ const Value t244150[] = {k_103489}; invoke(t244149, NM(84), SITE(154560), t244150, uint32_t(1)); }); });
}
// M42 147547
Value w17611(const Call& c) { (void)c;      
return ({ const Value t245769[] = {Value(16.0)}; construct(global(NM(205), SITE(155913)), t245769, uint32_t(1)); });
}
// function 149454
Value w17757(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_104983 = c.fn->held_()[0]; const Value L5_104984 = c.fn->held_()[1];   
return ({ const Value t248477 = get(self, NM(1195), SITE(158331)); ({ const Value t248478[] = {self, K2_104983, L5_104984}; invoke(t248477, NM(1196), SITE(158332), t248478, uint32_t(3)); }); });
}
// front7 150002
Value f17812(Value q2_105419) { 
Value l_105420 = ({ const Value t249348 = ({ Value t249345; t249345 = ({ const Value t249346 = get(get(q2_105419, NM(124), SITE(159112)), NM(149), SITE(159113)); if (t249346.none()) goto L249344; ({ const Value t249347[] = {Value(function(w17813, "", 1, {}, 2))}; invoke(t249346, NM(70), SITE(159114), t249347, uint32_t(1)); }); }); L249344: t249345; }); truthy(t249348) ? t249348 : Value(array()); }); Value low9_105421 = ({ const Value t249351 = ({ const Value t249349 = l_105420; ({ const Value t249350[] = {Value(function(w17814, "", 1, {}, 2))}; invoke(t249349, NM(208), SITE(159115), t249350, uint32_t(1)); }); }); truthy(t249351) ? t249351 : element(l_105420, 0.0); });
return (truthy(low9_105421) ? made(SHAPE(2413), {Value(((std::fabs(num(get(low9_105421, NM(7), SITE(159117)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_105421, NM(7), SITE(159116)))))), get(low9_105421, NM(8), SITE(159118)), Value((num(get(get(q2_105419, NM(124), SITE(159119)), NM(85), SITE(159120))) / 2.0))}) : made(SHAPE(2413), {Value((num(get(get(q2_105419, NM(124), SITE(159121)), NM(4), SITE(159122))) * 0.36)), Value(0.66), Value((num(get(get(q2_105419, NM(124), SITE(159123)), NM(85), SITE(159124))) / 2.0))}));
}
// function 150022
Value w17818(const Call& c) { (void)c;     Value a2_105434 = c[0]; Value b_105435 = c[1]; 
return Value(({ Value t249380 = get(get(element(b_105435, 1.0), NM(171), SITE(159153)), NM(3629), SITE(159154)); (num(t249380) - num(get(get(element(a2_105434, 1.0), NM(171), SITE(159155)), NM(3629), SITE(159156)))); }));
}
// function 150333
Value w17860(const Call& c) { (void)c;   const Value L5_105653 = c.fn->held_()[0]; const double a2_105654 = num(c.fn->held_()[1]);  Value v_105655 = c[0]; 
Value q2_105656 = ({ const Value t249731 = L5_105653; ({ const Value t249732[] = {v_105655}; invoke(t249731, NM(193), SITE(159386), t249732, uint32_t(1)); }); });
return ({ const Value t249733 = q2_105656; ({ const Value t249734[] = {Value(function(w17861, "", 2, {Value(a2_105654), v_105655, L5_105653}, 2))}; invoke(t249733, NM(16), SITE(159387), t249734, uint32_t(1)); }); });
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
// function 151146
Value w17916(const Call& c) { (void)c;   const double v_106171 = num(c.fn->held_()[0]); const Value L5_106143 = c.fn->held_()[1];  Value q3_106172 = c[0]; 
return Value(Jmax(num(q3_106172), (v_106171 * num(({ const Value t251065 = get(L5_106143, NM(65), SITE(160623)); truthy(t251065) ? t251065 : Value(0.0); })))));
}
// clamp20 151449
Value w17929(const Call& c) { (void)c;     Value x_106208 = c[0]; Value t251089 = c[1]; if (t251089.undef()) t251089 = Value(0.0); Value a2_106209 = t251089; Value t251090 = c[2]; if (t251090.undef()) t251090 = Value(1.0); Value b_106210 = t251090; 
return (less(x_106208, a2_106209, 0) ? a2_106209 : (less(x_106208, b_106210, 1) ? b_106210 : x_106208));
}
// brigade 152902
Value w18052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_106766 = c[0]; Value spare4_106767 = c[1]; 
if (truthy(get(self, NM(1092), SITE(161716)))) {
return undefined;
}
double near14_106768 = ({ Value t252659 = add(X_106766, get(get(self, NM(186), SITE(161717)), NM(2149), SITE(161718))); (num(t252659) - (truthy(get(self, NM(2210), SITE(161719))) ? 1.55 : 1.9)); }); Value a2_106769 = ({ const Value t252660 = self; ({ const Value t252661[] = {Value((near14_106768 - (truthy(spare4_106767) ? 15.0 : 13.0)))}; invoke(t252660, NM(3810), SITE(161720), t252661, uint32_t(1)); }); });
(void)({ const Value t252662 = TX(2786); set(a2_106769, NM(84), t252662, SITE(161721)); t252662; });
(void)({ const Value t252663 = a2_106769; ({ const Value t252664[] = {(truthy(spare4_106767) ? listed({({ const Value t252665[] = {TX(509), Value(1.6)}; call(G.act_5091, undefined, t252665, uint32_t(2)); }), ({ const Value t252666[] = {Value((near14_106768 - 0.8)), made(SHAPE(2476), {Value(1.35)})}; call(G.walk3_5087, undefined, t252666, uint32_t(2)); }), ({ const Value t252667[] = {TX(509), Value(2.5)}; call(G.act_5091, undefined, t252667, uint32_t(2)); }), ({ const Value t252668[] = {TX(597), Value(3.0)}; call(G.act_5091, undefined, t252668, uint32_t(2)); }), ({ const Value t252669[] = {Value(180.0), Value(0.4)}; call(G.turn5_5090, undefined, t252669, uint32_t(2)); }), ({ const Value t252670[] = {Value((near14_106768 - 40.0))}; call(G.walk3_5087, undefined, t252670, uint32_t(1)); })}) : listed({({ const Value t252671[] = {TX(509), Value(0.8)}; call(G.act_5091, undefined, t252671, uint32_t(2)); }), ({ const Value t252672[] = {Value(near14_106768), Value(4.2)}; call(G.run5_5089, undefined, t252672, uint32_t(2)); }), ({ const Value t252673[] = {TX(1217), Value(9.0)}; call(G.act_5091, undefined, t252673, uint32_t(2)); }), ({ const Value t252674[] = {TX(509), Value(1.5)}; call(G.act_5091, undefined, t252674, uint32_t(2)); }), ({ const Value t252675[] = {TX(597), Value(3.0)}; call(G.act_5091, undefined, t252675, uint32_t(2)); }), ({ const Value t252676[] = {Value(180.0), Value(0.4)}; call(G.turn5_5090, undefined, t252676, uint32_t(2)); }), ({ const Value t252677[] = {Value((near14_106768 - 40.0))}; call(G.walk3_5087, undefined, t252677, uint32_t(1)); })}))}; invoke(t252663, NM(3798), SITE(161722), t252664, uint32_t(1)); }); });
if (!truthy(spare4_106767)) {
(void)({ const Value t252678 = a2_106769; set(self, NM(945), t252678, SITE(161723)); t252678; });
}
return undefined;
}
// gone2 153386
Value f18073(double r4_107008, double n3_107009, Value c2_106981) { 
return ({ const Value t253631 = ({ const Value t253630 = ({ const Value t253629 = ({ const Value t253628 = ({ const Value t253627 = c2_106981; !truthy(t253627) ? t253627 : Value(less(get(c2_106981, NM(203), SITE(162570)), Value(0.75), 1)); }); !truthy(t253628) ? t253628 : Value((n3_107009 == 4.0)); }); !truthy(t253629) ? t253629 : Value((r4_107008 > 0.0)); }); !truthy(t253630) ? t253630 : Value((r4_107008 < 4.0)); }); !truthy(t253631) ? t253631 : get(c2_106981, NM(3259), SITE(162571)); });
}
// up 155042
Value w18179(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107884 = c[0]; Value box11_107885 = c[1]; 
Value cv_107886 = get(get(self, NM(1510), SITE(164594)), NM(888), SITE(164595)); Value key7_107887 = glue({get(box11_107885, NM(7), SITE(164596)), TX(1), get(box11_107885, NM(8), SITE(164597)), TX(1), get(box11_107885, NM(4), SITE(164598)), TX(1), get(box11_107885, NM(140), SITE(164599)), TX(1), ({ const Value t255818 = get(box11_107885, NM(394), SITE(164600)); truthy(t255818) ? t255818 : Value(0.0); }), TX(1), global(NM(9), SITE(164601)), TX(1), global(NM(10), SITE(164602)), TX(1), get(get(self, NM(1510), SITE(164603)), NM(12), SITE(164604))});
if (!equal(get(cv_107886, NM(3855), SITE(164605)), el2_107884)) {
{
(void)({ const Value t255819 = el2_107884; ({ const Value t255820[] = {cv_107886}; invoke(t255819, NM(1299), SITE(164606), t255820, uint32_t(1)); }); });
(void)({ const Value t255821 = cv_107886; set(self, NM(2514), t255821, SITE(164607)); t255821; });
(void)({ const Value t255822 = TX(2); set(self, NM(2954), t255822, SITE(164608)); t255822; });
}
}
if (truthy(({ const bool t255827 = equal(key7_107887, get(self, NM(2954), SITE(164609))); !t255827 ? Value(t255827) : Value(Jmod(({ const Value t255823 = self; const Value t255825 = get(t255823, NM(3856), SITE(164610)); const double t255826 = (num(t255825) + 1.0); set(t255823, NM(3856), Value(t255826), SITE(164611)); t255826; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t255828 = key7_107887; set(self, NM(2954), t255828, SITE(164612)); t255828; });
(void)({ const double t255829 = 0.0; set(self, NM(3856), Value(t255829), SITE(164613)); t255829; });
Value S44_107888 = get(cv_107886, NM(22), SITE(164614)); Value set8_107889 = Value(function(w18180, "set8", 2, {S44_107888, self}, 2)); Value c2_107890 = ({ const Value t255830[] = {el2_107884}; call(global(NM(2659), SITE(164615)), undefined, t255830, uint32_t(1)); }); bool stay_107891 = equal(get(c2_107890, NM(3857), SITE(164616)), TX(14080)); Value r4_107892 = ({ const bool t255832 = stay_107891; !t255832 ? Value(t255832) : ({ const Value t255831 = el2_107884; invoke(t255831, NM(11), SITE(164617), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t255834; t255834 = ({ const Value t255835 = get(self, NM(3338), SITE(164618)); if (t255835.none()) goto L255833; get(t255835, NM(888), SITE(164619)); }); L255833: t255834; }), cv_107886)) {
(void)({ const Value t255836 = made(SHAPE(2490), {cv_107886}); set(self, NM(3338), t255836, SITE(164620)); t255836; });
}
(void)({ Value t255838 = get(cv_107886, NM(105), SITE(164622)); ({ const Value t255837 = get(el2_107884, NM(80), SITE(164621)); set(t255838, NM(220), t255837, SITE(164623)); t255837; }); });
if ((equal(get(c2_107890, NM(3857), SITE(164624)), TX(14081)) && !equal(get(get(el2_107884, NM(22), SITE(164625)), NM(3858), SITE(164626)), TX(10)))) {
{
(void)({ const Value t255839 = TX(10); set(get(el2_107884, NM(22), SITE(164627)), NM(3858), t255839, SITE(164628)); t255839; });
(void)({ const Value t255840 = el2_107884; set(self, NM(159), t255840, SITE(164629)); t255840; });
}
}
(void)({ const Value t255841[] = {TX(14082), (stay_107891 ? TX(14080) : TX(14083))}; call(set8_107889, undefined, t255841, uint32_t(2)); });
(void)({ const Value t255842[] = {TX(14084), get(c2_107890, NM(3858), SITE(164630))}; call(set8_107889, undefined, t255842, uint32_t(2)); });
(void)({ const Value t255843[] = {TX(14085), TX(305)}; call(set8_107889, undefined, t255843, uint32_t(2)); });
(void)({ const Value t255844[] = {TX(13), add(({ Value t255845 = (stay_107891 ? get(r4_107892, NM(12), SITE(164631)) : get(el2_107884, NM(3859), SITE(164632))); add(t255845, get(box11_107885, NM(7), SITE(164633))); }), TX(8))}; call(set8_107889, undefined, t255844, uint32_t(2)); });
(void)({ const Value t255846[] = {TX(80), add(({ Value t255847 = (stay_107891 ? get(r4_107892, NM(13), SITE(164634)) : get(el2_107884, NM(3860), SITE(164635))); add(t255847, get(box11_107885, NM(8), SITE(164636))); }), TX(8))}; call(set8_107889, undefined, t255846, uint32_t(2)); });
(void)({ const Value t255848[] = {TX(5383), add(get(box11_107885, NM(4), SITE(164637)), TX(8))}; call(set8_107889, undefined, t255848, uint32_t(2)); });
(void)({ const Value t255849[] = {TX(5384), add(({ Value t255851 = get(box11_107885, NM(140), SITE(164638)); add(t255851, ({ const Value t255850 = get(box11_107885, NM(394), SITE(164639)); truthy(t255850) ? t255850 : Value(0.0); })); }), TX(8))}; call(set8_107889, undefined, t255849, uint32_t(2)); });
(void)({ const Value t255852[] = {TX(14086), (truthy(get(get(self, NM(1510), SITE(164640)), NM(12), SITE(164641))) ? TX(14087) : TX(305))}; call(set8_107889, undefined, t255852, uint32_t(2)); });
return undefined;
}
// under 155127
Value w18190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107929 = c[0]; Value t_107930 = c[1]; Value r4_107931 = c[2]; Value b_107932 = c[3]; 
return ({ const Value t255926 = get(self, NM(2642), SITE(164714)); !truthy(t255926) ? t255926 : ({ const Value t255924 = ({ Arr* t255921 = array(2); spread(t255921, ({ const Value t255922 = get(get(self, NM(1582), SITE(164715)), NM(1037), SITE(164716)); truthy(t255922) ? t255922 : Value(array()); })); spread(t255921, ({ const Value t255923 = get(get(self, NM(1582), SITE(164717)), NM(3735), SITE(164718)); truthy(t255923) ? t255923 : Value(array()); })); Value{t255921}; }); ({ const Value t255925[] = {Value(function(w18191, "", 1, {l_107929, r4_107931, t_107930, b_107932}, 2))}; invoke(t255924, NM(73), SITE(164719), t255925, uint32_t(1)); }); }); });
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
// function 156191
Value w18300(const Call& c) { (void)c;   const Value id_108435 = c.fn->held_()[0];  Value p_108437 = c[0]; 
return Value(!equal(get(p_108437, NM(80), SITE(166536)), id_108435));
}
// ready 157215
Value w18403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t258523 = element(get(self, NM(1851), SITE(167332)), 0.0); !truthy(t258523) ? t258523 : element(get(self, NM(1851), SITE(167333)), 1.0); });
}
// guest 158923
Value w18540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260449 = get(self, NM(736), SITE(169184)); !truthy(t260449) ? t260449 : Value(!truthy(get(get(self, NM(1400), SITE(169185)), NM(3958), SITE(169186)))); });
}
// scene 159234
Value w18574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260843 = c[0]; if (t260843.undef()) t260843 = Value(object()); const Value t260844 = t260843; needObject(t260844); Value mode_109493 = get(t260844, NM(1230), SITE(169727)); Value seats3_109494 = get(t260844, NM(4003), SITE(169728)); Value car3_109495 = get(t260844, NM(1146), SITE(169729)); Value finish2_109496 = get(t260844, NM(1853), SITE(169730)); Value barrier2_109497 = get(t260844, NM(2561), SITE(169731)); 
if ((!looseEqual(car3_109495, null) && !equal(car3_109495, get(self, NM(1146), SITE(169732))))) {
{
(void)({ const Value t260845 = car3_109495; set(self, NM(1146), t260845, SITE(169733)); t260845; });
(void)({ const bool t260846 = true; set(self, NM(4017), Value(t260846), SITE(169734)); t260846; });
}
}
if (truthy(finish2_109496)) {
(void)({ const Value t260847 = finish2_109496; set(self, NM(1853), t260847, SITE(169735)); t260847; });
}
if (truthy(barrier2_109497)) {
(void)({ const Value t260848 = barrier2_109497; set(self, NM(2561), t260848, SITE(169736)); t260848; });
}
if (!looseEqual(seats3_109494, null)) {
(void)({ const Value t260849 = seats3_109494; set(self, NM(2537), t260849, SITE(169737)); t260849; });
}
Value w_109498 = ({ const Value t260850 = get(self, NM(2537), SITE(169738)); !t260850.none() ? t260850 : TX(307); }); Value love_109499 = get(self, NM(4018), SITE(169739));
(void)({ const Value t260853 = (equal(w_109498, TX(307)) ? Value((less(love_109499, Value(0.9), 3) ? 3.0 : (less(love_109499, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_109498)), TX(495)) ? ({ const Value t260851 = element(G.SEATS_5348, w_109498); !t260851.none() ? t260851 : Value(2.0); }) : ({ const Value t260852[] = {Value(Jround(num(w_109498))), Value(0.0), Value(3.0)}; call(G.lim2_5359, undefined, t260852, uint32_t(3)); }))); set(self, NM(4003), t260853, SITE(169740)); t260853; });
if ((!looseEqual(mode_109493, null) && !equal(mode_109493, get(self, NM(1230), SITE(169741))))) {
{
(void)({ const Value t260854 = self; invoke(t260854, NM(2595), SITE(169742), nullptr, uint32_t(0)); });
(void)({ const Value t260855 = mode_109493; set(self, NM(1230), t260855, SITE(169743)); t260855; });
(void)({ const Value t260856 = self; invoke(t260856, NM(1398), SITE(169744), nullptr, uint32_t(0)); });
(void)({ const Value t260857 = add(get(self, NM(174), SITE(169745)), Value(5.0)); set(self, NM(4013), t260857, SITE(169746)); t260857; });
(void)({ const bool t260858 = equal(mode_109493, TX(52)); set(self, NM(4017), Value(t260858), SITE(169747)); t260858; });
}
}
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
// function 160168
Value w18670(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_109796 = c[0]; 
(void)({ const Value t262286 = b_109796; set(self, NM(835), t262286, SITE(171111)); t262286; });
(void)({ const bool t262287 = false; set(self, NM(3533), Value(t262287), SITE(171112)); t262287; });
return undefined;
}
// airy 160214
Value w18679(const Call& c) { Globals& G = *now_; (void)c;     Value e_109818 = c[0]; Value a2_109819 = c[1]; Value b_109820 = c[2]; 
return Value(({ Value t262313 = ({ const Value t262311[] = {get(e_109818, NM(505), SITE(171126)), a2_109819, b_109820}; call(G.up3_5365, undefined, t262311, uint32_t(3)); }); (num(t262313) * (1.0 - num(({ const Value t262312[] = {get(e_109818, NM(505), SITE(171127)), Value(9.0), Value(12.0)}; call(G.up3_5365, undefined, t262312, uint32_t(3)); })))); }));
}
// function 160369
Value w18821(const Call& c) { Globals& G = *now_; (void)c;     Value e_109962 = c[0]; 
return Value((({ double t263397 = ({ double t263395 = ({ double t263392 = ({ Value t263390 = ({ const Value t263386 = e_109962; ({ const Value t263387[] = {TX(265)}; invoke(t263386, NM(81), SITE(171635), t263387, uint32_t(1)); }); }); (num(t263390) * (truthy(({ const Value t263388 = e_109962; ({ const Value t263389[] = {TX(571)}; invoke(t263388, NM(81), SITE(171636), t263389, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t263392 * num(({ const Value t263391[] = {e_109962, Value(10.5), Value(21.8)}; call(G.hours_5368, undefined, t263391, uint32_t(3)); }))); }); (t263395 * num(({ const Value t263393 = e_109962; ({ const Value t263394[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t263393, NM(652), SITE(171637), t263394, uint32_t(3)); }); }))); }); (t263397 * num(({ const Value t263396[] = {get(e_109962, NM(608), SITE(171638)), Value(15.0), Value(20.0)}; call(G.up3_5365, undefined, t263396, uint32_t(3)); }))); }) * 0.6));
}
// function 160410
Value w18858(const Call& c) { Globals& G = *now_; (void)c;     Value e_109999 = c[0]; 
return Value(({ double t263636 = ({ double t263633 = ({ double t263630 = ({ Value t263628 = ({ const Value t263624 = e_109999; ({ const Value t263625[] = {Value(186.0), Value(276.0)}; invoke(t263624, NM(652), SITE(171754), t263625, uint32_t(2)); }); }); (num(t263628) * num(({ const Value t263626 = e_109999; ({ const Value t263627[] = {Value(14.0), Value(28.0)}; invoke(t263626, NM(624), SITE(171755), t263627, uint32_t(2)); }); }))); }); (t263630 * num(({ const Value t263629[] = {get(e_109999, NM(608), SITE(171756)), Value(17.0), Value(22.0)}; call(G.up3_5365, undefined, t263629, uint32_t(3)); }))); }); (t263633 * num(({ const Value t263631 = e_109999; ({ const Value t263632[] = {TX(265), TX(14449), TX(14445), TX(179)}; invoke(t263631, NM(81), SITE(171757), t263632, uint32_t(4)); }); }))); }); (t263636 * (0.4 + (0.6 * num(({ const Value t263634 = e_109999; ({ const Value t263635[] = {Value(37.0)}; invoke(t263634, NM(96), SITE(171758), t263635, uint32_t(1)); }); }))))); }));
}
// function 160419
Value w18870(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_110010 = c.fn->held_()[0]; const Value b_110011 = c.fn->held_()[1]; const Value t_110012 = c.fn->held_()[2];  Value e_110013 = c[0]; 
return Value(({ double t263723 = ({ Value t263721 = ({ const Value t263719[] = {e_110013, a2_110010, b_110011, Value(0.4)}; call(G.hours_5368, undefined, t263719, uint32_t(4)); }); (num(t263721) * num(({ const Value t263720[] = {get(e_110013, NM(608), SITE(171799)), t_110012, add(t_110012, Value(5.0))}; call(G.up3_5365, undefined, t263720, uint32_t(3)); }))); }); (t263723 * (1.0 - num(({ const Value t263722[] = {Value((num(get(e_110013, NM(542), SITE(171800))) * 4.0))}; call(G.lim3_5364, undefined, t263722, uint32_t(1)); })))); }));
}
// function 160613
Value w18999(const Call& c) { (void)c;     Value e_110148 = c[0]; 
return Value(({ double t264456 = ({ Value t264453 = ({ const Value t264450 = e_110148; ({ const Value t264451[] = {TX(2057), TX(3654), TX(1969)}; invoke(t264450, NM(81), SITE(172186), t264451, uint32_t(3)); }); }); (num(t264453) * num(({ Value t264452 = get(e_110148, NM(549), SITE(172187)); add(t264452, Value((0.6 * num(get(e_110148, NM(426), SITE(172188)))))); }))); }); (t264456 * num(({ const Value t264454 = e_110148; ({ const Value t264455[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t264454, NM(652), SITE(172189), t264455, uint32_t(3)); }); }))); }));
}
// function 160633
Value w19018(const Call& c) { (void)c;     Value e_110167 = c[0]; 
return Value((({ Value t264591 = ({ Value t264589 = ({ const Value t264585 = e_110167; ({ const Value t264586[] = {TX(618)}; invoke(t264585, NM(81), SITE(172262), t264586, uint32_t(1)); }); }); add(t264589, Value((0.8 * num(({ const Value t264587 = e_110167; ({ const Value t264588[] = {TX(14445)}; invoke(t264587, NM(81), SITE(172263), t264588, uint32_t(1)); }); }))))); }); (num(t264591) * num(({ Value t264590 = get(e_110167, NM(502), SITE(172264)); add(t264590, Value((0.4 * num(get(e_110167, NM(426), SITE(172265)))))); }))); }) * 0.5));
}
// function 160641
Value w19037(const Call& c) { Globals& G = *now_; (void)c;     Value e_110186 = c[0]; 
return Value(({ double t264740 = ({ double t264737 = ({ double t264736 = ({ double t264733 = ({ Value t264730 = ({ const Value t264727 = e_110186; ({ const Value t264728[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t264727, NM(652), SITE(172337), t264728, uint32_t(3)); }); }); (num(t264730) * num(({ const Value t264729[] = {get(e_110186, NM(608), SITE(172338)), Value(23.0), Value(28.0)}; call(G.up4_5387, undefined, t264729, uint32_t(3)); }))); }); (t264733 * num(({ const Value t264731 = e_110186; ({ const Value t264732[] = {Value(2.0), Value(12.0)}; invoke(t264731, NM(624), SITE(172339), t264732, uint32_t(2)); }); }))); }); (t264736 * num(({ const Value t264734 = e_110186; ({ const Value t264735[] = {TX(2057), TX(600), TX(486)}; invoke(t264734, NM(81), SITE(172340), t264735, uint32_t(3)); }); }))); }); (t264737 * (equal(get(e_110186, NM(623), SITE(172341)), TX(14476)) ? 0.3 : 1.0)); }); (t264740 * num(({ const Value t264738 = e_110186; ({ const Value t264739[] = {Value(41.0)}; invoke(t264738, NM(96), SITE(172342), t264739, uint32_t(1)); }); }))); }));
}
// function 160893
Value w19075(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_110295 = c.fn->held_()[0];  Value i_110308 = c[0]; 
return Value(({ double t265289 = ({ double t265288 = ({ Value t265287 = get(i_110308, NM(103), SITE(172815)); (num(t265287) - num(get(self, NM(1912), SITE(172816)))); }); Jhypot(t265288, num(get(i_110308, NM(522), SITE(172817)))); }); (t265289 < (num(b_110295) * 1.6)); }));
}
// function 160893
Value w19076(const Call& c) { (void)c;     Value k_110309 = c[0]; 
return ({ const Value t265290 = k_110309; ({ const Value t265291[] = {regex(TX(14498), ""), TX(2)}; invoke(t265290, NM(1662), SITE(172818), t265291, uint32_t(2)); }); });
}
// function 161048
Value w19101(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_110399 = c[0]; Value b_110400 = c[1]; 
return Value(({ double t265598 = ({ double t265595 = ({ Value t265594 = get(a2_110399, NM(103), SITE(173110)); (num(t265594) - num(get(self, NM(1912), SITE(173111)))); }); Jhypot(t265595, num(get(a2_110399, NM(522), SITE(173112)))); }); (t265598 - ({ double t265597 = ({ Value t265596 = get(b_110400, NM(103), SITE(173113)); (num(t265596) - num(get(self, NM(1912), SITE(173114)))); }); Jhypot(t265597, num(get(b_110400, NM(522), SITE(173115)))); })); }));
}
// drop 161852
Value w19189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110740 = c[0]; Value t266855 = c[1]; if (t266855.undef()) t266855 = Value(0.3); Value s2_110741 = t266855; 
Value i_110742 = ({ const Value t266856 = get(self, NM(1482), SITE(174320)); ({ const Value t266857[] = {v_110740}; invoke(t266856, NM(229), SITE(174321), t266857, uint32_t(1)); }); });
if (less(i_110742, Value(0.0), 3)) {
(void)({ const Value t266858 = get(self, NM(1482), SITE(174322)); ({ const Value t266859[] = {i_110742, Value(1.0)}; invoke(t266858, NM(540), SITE(174323), t266859, uint32_t(2)); }); });
}
(void)({ const bool t266860 = true; set(v_110740, NM(2373), Value(t266860), SITE(174324)); t266860; });
if (truthy(get(v_110740, NM(886), SITE(174325)))) {
{ try {
Value a2_110743 = get(get(self, NM(2220), SITE(174326)), NM(4048), SITE(174327));
(void)({ const Value t266862 = get(get(v_110740, NM(886), SITE(174328)), NM(886), SITE(174329)); ({ const Value t266863[] = {a2_110743}; invoke(t266862, NM(4049), SITE(174330), t266863, uint32_t(1)); }); });
(void)({ const Value t266864 = get(get(v_110740, NM(886), SITE(174331)), NM(886), SITE(174332)); ({ const Value t266865[] = {Value(0.0), a2_110743, Value((num(s2_110741) / 4.0))}; invoke(t266864, NM(4050), SITE(174333), t266865, uint32_t(3)); }); });
(void)({ const Value t266866 = get(v_110740, NM(1076), SITE(174334)); ({ const Value t266867[] = {add(a2_110743, Value((num(s2_110741) * 1.3)))}; invoke(t266866, NM(1159), SITE(174335), t266867, uint32_t(1)); }); });
}
 catch (Thrown& t266861) { (void)t266861; 
} }
}
return undefined;
}
// load 162504
static Sleeper g19248(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(2193), SITE(175243)))) {
co_return undefined;
}
(void)({ const bool t267798 = true; set(self, NM(2193), Value(t267798), SITE(175244)); t267798; });
{ bool t267801 = false; Value t267800; try {
const Value t267805 = (co_await Wait{({ const Value t267804 = (co_await Wait{({ const Value t267802[] = {({ const Value t267803[] = {TX(14534), TX(13947)}; construct(global(NM(3575), SITE(175246)), t267803, uint32_t(2)); })}; call(global(NM(1329), SITE(175245)), undefined, t267802, uint32_t(1)); })}); invoke(t267804, NM(1337), SITE(175247), nullptr, uint32_t(0)); })}); needObject(t267805); Value m3_111022 = get(t267805, NM(2552), SITE(175248)); Value t267806 = get(t267805, NM(2553), SITE(175249)); if (t267806.undef()) t267806 = Value(object()); Value r4_111023 = t267806; Value songs_111024 = ({ const Value t267809 = ({ const Value t267807 = global(NM(50), SITE(175250)); ({ const Value t267808[] = {G.SONGS_5414}; invoke(t267807, NM(71), SITE(175251), t267808, uint32_t(1)); }); }); ({ const Value t267810[] = {Value(function(w19249, "", 1, {m3_111022}, 2))}; invoke(t267809, NM(206), SITE(175252), t267810, uint32_t(1)); }); });
Box* at19_111025 = box(Value(0.0));
(void)({ const Value t267817 = ({ const Value t267815 = f5461(songs_111024, ({ const Value t267813 = ({ const Value t267811 = global(NM(50), SITE(175253)); ({ const Value t267812[] = {G.LINES6_5415}; invoke(t267811, NM(112), SITE(175254), t267812, uint32_t(1)); }); }); ({ const Value t267814[] = {Value(function(w19252, "", 1, {r4_111023}, 2))}; invoke(t267813, NM(70), SITE(175255), t267814, uint32_t(1)); }); }), undefined); ({ const Value t267816[] = {Value(function(w19253, "", 1, {Value(reinterpret_cast<uint64_t>(at19_111025), 0), r4_111023, m3_111022}, 2))}; invoke(t267815, NM(16), SITE(175256), t267816, uint32_t(1)); }); }); set(self, NM(100), t267817, SITE(175257)); t267817; });
(void)({ const Value t267818 = at19_111025->v; set(self, NM(292), t267818, SITE(175258)); t267818; });
}
 catch (Thrown& t267799) { t267801 = true; t267800 = t267799.v; } if (t267801) { 
(void)({ const bool t267819 = false; set(self, NM(2193), Value(t267819), SITE(175259)); t267819; });
(void)({ const Value t267821 = add(({ const Value t267820 = self; invoke(t267820, NM(2227), SITE(175260), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1691), t267821, SITE(175261)); t267821; });
} }
co_return undefined;
}
Value w19248(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19248(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// F6 162592
Value f19262(Value type_111067, Value f3_111068, double q2_111069, double dB_111070, Value c2_111057) { if (missing(q2_111069)) q2_111069 = 0.7; if (missing(dB_111070)) dB_111070 = 0.0; 
Value b_111071 = ({ const Value t267959 = c2_111057; invoke(t267959, NM(4067), SITE(175401), nullptr, uint32_t(0)); });
(void)({ const Value t267960 = type_111067; set(b_111071, NM(199), t267960, SITE(175402)); t267960; });
(void)({ const Value t267961 = f3_111068; set(get(b_111071, NM(4068), SITE(175403)), NM(114), t267961, SITE(175404)); t267961; });
(void)({ const double t267962 = q2_111069; set(get(b_111071, NM(1262), SITE(175405)), NM(114), Value(t267962), SITE(175406)); t267962; });
(void)({ const double t267963 = dB_111070; set(get(b_111071, NM(886), SITE(175407)), NM(114), Value(t267963), SITE(175408)); t267963; });
return b_111071;
}
// function 162889
Value w19318(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_111227 = c.fn->held_()[0];  Value c2_111248 = c[0]; 
return ({ const Value t268467 = self; ({ const Value t268468[] = {({ Value t268469 = add(who3_111227, TX(67)); add(t268469, get(c2_111248, NM(91), SITE(175776))); })}; invoke(t268467, NM(2941), SITE(175777), t268468, uint32_t(1)); }); });
}
// ago 162894
double f19323(Value c2_111253, Value past_111234, double rare4_111235) { 
Value n4_111254 = ({ const Value t268471 = past_111234; ({ const Value t268472[] = {get(c2_111253, NM(80), SITE(175781))}; invoke(t268471, NM(229), SITE(175782), t268472, uint32_t(1)); }); });
return (less(n4_111254, Value(0.0), 0) ? 1000.0 : (num(n4_111254) * (truthy(get(c2_111253, NM(456), SITE(175783))) ? rare4_111235 : 1.0)));
}
Value w19323(const Call& c) { (void)c; const Value past_111234 = c.fn->held_()[0]; const double rare4_111235 = num(c.fn->held_()[1]); return Value(f19323(c[0], past_111234, rare4_111235)); }
// clouds 164571
Value w19497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_112032 = c[0]; 
const Value t270914 = K2_112032; needObject(t270914); Value c2_112033 = get(t270914, NM(186), SITE(177866)); Value box11_112034 = get(t270914, NM(488), SITE(177867)); Value right3_112035 = get(t270914, NM(526), SITE(177868)); Value L5_112036 = get(t270914, NM(207), SITE(177869)); Value yh_112037 = get(t270914, NM(872), SITE(177870)); Value here3_112038 = get(t270914, NM(504), SITE(177871)); double H7_112039 = (num(yh_112037) - num(get(box11_112034, NM(8), SITE(177872)))); double n3_112040 = 9.0; Value body3_112041 = ({ const Value t270915[] = {({ const Value t270916[] = {get(L5_112036, NM(506), SITE(177873)), get(L5_112036, NM(13), SITE(177874)), Value(0.35)}; call(G.mixc3_2579, undefined, t270916, uint32_t(3)); }), G.WHITE34_5457, Value((0.3 * num(get(L5_112036, NM(502), SITE(177875)))))}; call(G.mixc3_2579, undefined, t270915, uint32_t(3)); }); double a2_112042 = ({ double t270919 = (0.55 * num(({ const Value t270917[] = {get(here3_112038, NM(551), SITE(177876)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t270917, uint32_t(3)); }))); (t270919 * (1.0 - (0.6 * num(({ const Value t270918[] = {get(here3_112038, NM(551), SITE(177877)), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t270918, uint32_t(3)); }))))); });
if ((a2_112042 < 0.02)) {
return undefined;
}
{ double i_112043 = 0.0;
for (; (i_112043 < n3_112040); (i_112043 = (i_112043 + 1.0))) {
{
if (({ Value t270922 = ({ const Value t270921[] = {Value(5.0), Value(31.0), Value(i_112043)}; call(G.hash_268, undefined, t270921, uint32_t(3)); }); less(t270922, add(Value(0.25), get(here3_112038, NM(551), SITE(177878))), 1); })) {
continue;
}
double G23_112044 = (num(get(box11_112034, NM(4), SITE(177879))) * 1.9); double sp_112045 = (0.4 + (0.6 * num(({ const Value t270923[] = {Value(5.0), Value(32.0), Value(i_112043)}; call(G.hash_268, undefined, t270923, uint32_t(3)); })))); Value x_112046 = ({ double t270932 = ({ double t270931 = Jmod((Jmod(({ double t270930 = ({ double t270929 = (num(({ const Value t270924[] = {Value(5.0), Value(33.0), Value(i_112043)}; call(G.hash_268, undefined, t270924, uint32_t(3)); })) * G23_112044); (t270929 + (num(({ const Value t270927 = ({ const Value t270926 = self; Value t270925 = get(t270926, NM(1144), SITE(177880)); if (!truthy(t270925)) { t270925 = construct(G.Gone_1001, nullptr, uint32_t(0)); set(t270926, NM(1144), t270925, SITE(177881)); } t270925; }); ({ const Value t270928[] = {TX(1721), Value((num(get(here3_112038, NM(541), SITE(177882))) * 0.5))}; invoke(t270927, NM(610), SITE(177883), t270928, uint32_t(2)); }); })) * sp_112045)); }); (t270930 - ((num(get(K2_112032, NM(103), SITE(177884))) * 0.02) * sp_112045)); }), G23_112044) + G23_112044), G23_112044); (t270931 - (num(get(box11_112034, NM(4), SITE(177885))) * 0.45)); }); add(Value(t270932), get(box11_112034, NM(7), SITE(177886))); }); Value y_112047 = ({ Value t270934 = get(box11_112034, NM(8), SITE(177887)); add(t270934, Value((H7_112039 * (0.12 + (0.6 * num(({ const Value t270933[] = {Value(5.0), Value(34.0), Value(i_112043)}; call(G.hash_268, undefined, t270933, uint32_t(3)); }))))))); }); double r4_112048 = ({ Value t270936 = get(box11_112034, NM(4), SITE(177888)); (num(t270936) * (0.09 + (0.13 * num(({ const Value t270935[] = {Value(5.0), Value(35.0), Value(i_112043)}; call(G.hash_268, undefined, t270935, uint32_t(3)); }))))); });
{ double e_112049 = 0.0;
for (; (e_112049 < 5.0); (e_112049 = (e_112049 + 1.0))) {
{
Value q2_112050 = ({ const Value t270938[] = {Value(i_112043), Value(36.0), Value(e_112049)}; call(G.hash_268, undefined, t270938, uint32_t(3)); });
(void)({ Value t270939 = add(x_112046, Value((((e_112049 - 2.0) * r4_112048) * 0.5))); double t270940 = (num(y_112047) - ((r4_112048 * 0.1) * num(q2_112050))); double t270941 = (r4_112048 * (0.45 + (0.4 * num(q2_112050)))); double t270942 = (r4_112048 * (0.1 + (0.1 * num(q2_112050)))); f2046(c2_112033, t270939, Value(t270940), Value(t270941), Value(t270942), body3_112041, Value((a2_112042 * (0.5 + (0.4 * num(q2_112050)))))); });
}
} }
}
} }
(void)({ right3_112035; undefined; });
return undefined;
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
// function 165771
Value w19627(const Call& c) { (void)c;     Value q2_112736 = c[0]; 
return Value((equal(get(q2_112736, NM(83), SITE(179228)), TX(54)) || equal(get(q2_112736, NM(83), SITE(179229)), TX(55))));
}
// clear 166341
Value w19664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t273007 = 0.0; set(self, NM(1632), Value(t273007), SITE(179809)); t273007; });
(void)({ const Value t273009 = ({ const Value t273008 = null; set(self, NM(220), t273008, SITE(179810)); t273008; }); set(self, NM(1291), t273009, SITE(179811)); t273009; });
(void)({ const Value t273010 = ({ 0.0; undefined; }); set(self, NM(1313), t273010, SITE(179812)); t273010; });
return undefined;
}
// function 166461
Value w19671(const Call& c) { (void)c;      
return null;
}
// rival 166502
Value w19675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_113001 = c[0]; Value n3_113002 = c[1]; 
Value k_113003 = ({ const Value t273230[] = {get(f3_113001, NM(532), SITE(180001))}; call(G.bodyOf_127, undefined, t273230, uint32_t(1)); }); Value A3_113004 = ({ const Value t273231 = element(G.ART2_708, k_113003); truthy(t273231) ? t273231 : element(G.ART2_708, 21.0); });
Value coat3_113005 = ({ const Value t273234 = get(f3_113001, NM(1232), SITE(180002)); truthy(t273234) ? t273234 : ({ const Value t273232[] = {k_113003, ({ double t273233 = (num(n3_113002) * 3.0); add(Value(t273233), get(f3_113001, NM(532), SITE(180003))); })}; call(G.other_387, undefined, t273232, uint32_t(2)); }); });
return made(SHAPE(2711), {Value(true), k_113003, add(Value(G.IDS_5538), n3_113002), Value(1.0), Value(true), get(f3_113001, NM(91), SITE(180004)), coat3_113005, get(coat3_113005, NM(186), SITE(180005)), lengthOf(A3_113004, SITE(180006)), Value(0.0), Value(0.0), get(f3_113001, NM(103), SITE(180007)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t273238 = ({ Value t273236; t273236 = ({ const Value t273237 = element(G.CAN_1716, k_113003); if (t273237.none()) goto L273235; element(t273237, 0.0); }); L273235: t273236; }); truthy(t273238) ? t273238 : Value(150.0); }), Value((num(({ const Value t273242 = ({ Value t273240; t273240 = ({ const Value t273241 = element(G.CAN_1716, k_113003); if (t273241.none()) goto L273239; element(t273241, 1.0); }); L273239: t273240; }); truthy(t273242) ? t273242 : Value(220.0); })) / 3.6)), Value(true)});
}
// function 166712
Value w19690(const Call& c) { (void)c;   const Value tour2_113077 = c.fn->held_()[0];  Value k_113078 = c[0]; Value v_113079 = c[1]; 
return ({ const Value t273486 = get(tour2_113077, NM(3876), SITE(180249)); ({ const Value t273487[] = {k_113078, v_113079}; invoke(t273486, NM(2539), SITE(180250), t273487, uint32_t(2)); }); });
}
// constructor 167560
Value w19754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t274770 = Value(object()); set(self, NM(2253), t274770, SITE(181453)); t274770; });
(void)({ const double t274771 = 0.0; set(self, NM(2450), Value(t274771), SITE(181454)); t274771; });
(void)({ const bool t274772 = false; set(self, NM(520), Value(t274772), SITE(181455)); t274772; });
(void)({ const double t274773 = 0.0; set(self, NM(126), Value(t274773), SITE(181456)); t274773; });
(void)({ const double t274775 = ({ const double t274774 = 0.0; set(self, NM(4228), Value(t274774), SITE(181457)); t274774; }); set(self, NM(245), Value(t274775), SITE(181458)); t274775; });
(void)({ const Value t274776 = construct(G.Rough_5561, nullptr, uint32_t(0)); set(self, NM(92), t274776, SITE(181459)); t274776; });
(void)({ const double t274777 = 0.0; set(self, NM(1852), Value(t274777), SITE(181460)); t274777; });
(void)({ const Value t274778 = construct(G.Jolt_5582, nullptr, uint32_t(0)); set(self, NM(3197), t274778, SITE(181461)); t274778; });
return self;
}
// m3 168454
Value f19838(Value q2_113754) { Globals& G = *now_; 
return (less(get(G.U_21, NM(152), SITE(183175)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_113754)) * 3.2808)))), TX(2045)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_113754))))), TX(1967)));
}
// X 168722
Value w19860(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_113953 = c.fn->held_()[0]; const double half6_113958 = num(c.fn->held_()[1]); const Value k_113955 = c.fn->held_()[2];  Value m4_113963 = c[0]; 
return add(px3_113953, Value((({ Value t277184 = add(Value(half6_113958), m4_113963); (num(t277184) - num(get(self, NM(1912), SITE(184453)))); }) * num(k_113955))));
}
// shade10 168770
Value f19869(double y02_113984, Value y12_113985, double a0_113986, Value a1_113987, Value x_113866, Value w_113867) { 
Value q2_113988 = ({ const Value t277194 = x_113866; ({ const Value t277195[] = {Value(0.0), Value(y02_113984), Value(0.0), y12_113985}; invoke(t277194, NM(301), SITE(184463), t277195, uint32_t(4)); }); });
(void)({ const Value t277196 = q2_113988; ({ const Value t277197[] = {Value(0.0), glue({TX(21), Value(a0_113986), TX(22)})}; invoke(t277196, NM(45), SITE(184464), t277197, uint32_t(2)); }); });
(void)({ const Value t277198 = q2_113988; ({ const Value t277199[] = {Value(1.0), glue({TX(21), a1_113987, TX(22)})}; invoke(t277198, NM(45), SITE(184465), t277199, uint32_t(2)); }); });
(void)({ const Value t277200 = q2_113988; set(x_113866, NM(27), t277200, SITE(184466)); t277200; });
(void)({ const Value t277201 = x_113866; ({ const Value t277202[] = {Value(0.0), Value(Jmin(y02_113984, num(y12_113985))), w_113867, Value(std::fabs((num(y12_113985) - y02_113984)))}; invoke(t277201, NM(46), SITE(184467), t277202, uint32_t(4)); }); });
return undefined;
}
// step 169240
Value w19922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_114158 = c[0]; Value now5_114159 = c[1]; 
Value F6_114160 = get(self, NM(1870), SITE(184662));
double dt_114161 = (truthy(get(self, NM(174), SITE(184664))) ? Jmin(0.2, ((num(now5_114159) - num(get(self, NM(174), SITE(184663)))) / 1000.0)) : 0.0);
(void)({ const Value t277465 = now5_114159; set(self, NM(174), t277465, SITE(184665)); t277465; });
Value fix2_114162 = ({ const Value t277467 = ({ Value t277466 = get(self, NM(2357), SITE(184666)); element(t277466, get(self, NM(610), SITE(184667))); }); !t277467.none() ? t277467 : (truthy(get(self, NM(150), SITE(184668))) ? Value(0.0) : null); });
if (!equal(fix2_114162, null)) {
{
if (equal(get(self, NM(58), SITE(184669)), null)) {
(void)({ const Value t277468 = raw_114158; set(self, NM(296), t277468, SITE(184670)); t277468; });
}
(void)({ const Value t277469 = fix2_114162; set(self, NM(58), t277469, SITE(184671)); t277469; });
}
}

if (equal(get(self, NM(58), SITE(184672)), null)) {
{
(void)({ const double t277470 = f19923(raw_114158); set(self, NM(58), Value(t277470), SITE(184673)); t277470; });
(void)({ const Value t277471 = raw_114158; set(self, NM(296), t277471, SITE(184674)); t277471; });
}
}
(void)({ const Value t277472 = self; const Value t277474 = get(t277472, NM(296), SITE(184675)); const Value t277475 = add(t277474, Value(({ double t277476 = (num(raw_114158) - num(get(self, NM(296), SITE(184676)))); (t277476 * (1.0 - std::exp(((-dt_114161) / num(get(F6_114160, NM(1005), SITE(184677))))))); }))); set(t277472, NM(296), t277475, SITE(184678)); t277475; });
double d_114164 = ({ Value t277477 = get(self, NM(296), SITE(184679)); (num(t277477) - num(get(self, NM(58), SITE(184680)))); });
(void)({ const double t277478 = d_114164; set(self, NM(2664), Value(t277478), SITE(184681)); t277478; });
if (less(Value(std::fabs(d_114164)), get(F6_114160, NM(158), SITE(184682)), 0)) {
{
(void)({ const double t277479 = 0.0; set(self, NM(143), Value(t277479), SITE(184683)); t277479; });
if ((!truthy(get(self, NM(2655), SITE(184684))) && equal(fix2_114162, null))) {
(void)({ const double t277480 = f19923(add(get(self, NM(58), SITE(184685)), Value((d_114164 * (1.0 - std::exp(((-dt_114161) / 6.0))))))); set(self, NM(58), Value(t277480), SITE(184686)); t277480; });
}
}
}
if ((!truthy(get(self, NM(143), SITE(184687))) && less(Value(std::fabs(d_114164)), get(F6_114160, NM(143), SITE(184688)), 1))) {
{
(void)({ const double t277481 = Jsign(d_114164); set(self, NM(143), Value(t277481), SITE(184689)); t277481; });
if (truthy(({ const Value t277482 = self; invoke(t277482, NM(1314), SITE(184690), nullptr, uint32_t(0)); }))) {
(void)({ const Value t277483 = self; ({ const Value t277484[] = {get(self, NM(143), SITE(184691))}; invoke(t277483, NM(2625), SITE(184692), t277484, uint32_t(1)); }); });
}
}
}
return undefined;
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
// run9 170026
Value f19998(Value y02_114541, Value y12_114542, Value l_114543, Value x_114532) { 
Value g_114544 = ({ const Value t278397 = x_114532; ({ const Value t278398[] = {Value(0.0), y02_114541, Value(0.0), y12_114542}; invoke(t278397, NM(301), SITE(185510), t278398, uint32_t(4)); }); });
for (Walk t278399(l_114543); t278399.next();) { const Value t278400 = listOf(t278399.now()); Value a2_114545 = element(t278400, 0.0); Value c2_114546 = element(t278400, 1.0);
(void)({ const Value t278401 = g_114544; ({ const Value t278402[] = {a2_114545, c2_114546}; invoke(t278401, NM(45), SITE(185511), t278402, uint32_t(2)); }); });
}
return g_114544;
}
// constructor 170697
Value w20069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value track3_114755 = c[0]; Value level2_114756 = c[1]; Value seed2_114757 = c[2]; Value t279103 = c[3]; if (t279103.undef()) t279103 = Value(object()); Value o_114758 = t279103; 
(void)({ const Value t279104 = track3_114755; set(self, NM(1565), t279104, SITE(186086)); t279104; });
(void)({ const Value t279105 = level2_114756; set(self, NM(677), t279105, SITE(186087)); t279105; });
(void)({ const Value t279106 = Value(array()); set(self, NM(117), t279106, SITE(186088)); t279106; });
(void)({ const Value t279107 = seed2_114757; set(self, NM(516), t279107, SITE(186089)); t279107; });
(void)({ const double t279108 = 0.0; set(self, NM(126), Value(t279108), SITE(186090)); t279108; });
Value w_114759 = get(track3_114755, NM(515), SITE(186091)); Value T6_114760 = ({ const Value t279110 = ({ const Value t279109[] = {w_114759}; construct(G.Traffic_1866, t279109, uint32_t(1)); }); set(self, NM(807), t279110, SITE(186092)); t279110; });
(void)({ const double t279111 = (Jmod(num(seed2_114757), 9973.0) * 1000.0); set(T6_114760, NM(126), Value(t279111), SITE(186093)); t279111; });
(void)({ const Value t279113 = ({ const Value t279112 = get(o_114758, NM(65), SITE(186094)); truthy(t279112) ? t279112 : Value(0.0); }); set(T6_114760, NM(65), t279113, SITE(186095)); t279113; });
(void)({ const Value t279116 = ({ Obj* t279114 = object(10); t279114->put(NM(559), Value(0.0)); t279114->put(NM(1523), Value(false)); t279114->put(NM(65), ({ const Value t279115 = get(o_114758, NM(65), SITE(186096)); truthy(t279115) ? t279115 : Value(0.0); })); t279114->put(NM(633), Value(12.0)); t279114->put(NM(560), Value(180.0)); t279114->put(NM(869), Value(3.0)); t279114->put(NM(729), Value(0.0)); t279114->put(NM(486), Value(0.0)); t279114->put(NM(608), Value(18.0)); copyInto(t279114, get(o_114758, NM(1126), SITE(186097))); Value{t279114}; }); set(T6_114760, NM(219), t279116, SITE(186098)); t279116; });
(void)({ const Value t279117 = null; set(T6_114760, NM(1518), t279117, SITE(186099)); t279117; });
Value p0_114761 = ({ const Value t279118 = get(T6_114760, NM(1137), SITE(186100)); ({ const Value t279119[] = {T6_114760}; invoke(t279118, NM(1965), SITE(186101), t279119, uint32_t(1)); }); });
(void)({ const Value t279120 = Value(function(w20070, "", 1, {p0_114761}, 2)); set(T6_114760, NM(1137), t279120, SITE(186102)); t279120; });
(void)({ const Value t279122 = ({ Value t279121 = get(track3_114755, NM(461), SITE(186103)); add(t279121, Value(G.FREE3_5662)); }); set(self, NM(113), t279122, SITE(186104)); t279122; });
(void)({ const double t279125 = ({ Value t279124 = element(G.SHARE4_5658, level2_114756); (num(t279124) * num(({ const Value t279123 = get(o_114758, NM(87), SITE(186105)); !t279123.none() ? t279123 : Value(1.0); }))); }); set(self, NM(87), Value(t279125), SITE(186106)); t279125; });
return self;
}
// add 171082
Value w20087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_114898 = c[0]; Value q2_114899 = c[1]; 
if (truthy(({ const Value t279583 = ({ const Value t279582 = get(self, NM(4016), SITE(186618)); truthy(t279582) ? t279582 : ({ const Value t279580 = get(self, NM(1633), SITE(186619)); ({ const Value t279581[] = {no_114898}; invoke(t279580, NM(84), SITE(186620), t279581, uint32_t(1)); }); }); }); truthy(t279583) ? t279583 : Value(less(lengthOf(get(self, NM(117), SITE(186621)), SITE(186622)), Value(60.0), 3)); }))) {
return null;
}
Value T6_114900 = get(self, NM(807), SITE(186623)); Value k_114901 = (truthy(({ const Value t279588 = ({ const Value t279584[] = {get(q2_114899, NM(152), SITE(186625))}; call(G.isCar_1686, undefined, t279584, uint32_t(1)); }); !truthy(t279588) ? t279588 : ({ const bool t279587 = (!equal(get(q2_114899, NM(152), SITE(186626)), TX(176)) && !equal(get(q2_114899, NM(152), SITE(186627)), TX(185))); t279587 ? Value(t279587) : ({ const Value t279585 = G.REAR3_5677; ({ const Value t279586[] = {get(q2_114899, NM(148), SITE(186628))}; invoke(t279585, NM(72), SITE(186629), t279586, uint32_t(1)); }); }); }); })) ? get(q2_114899, NM(152), SITE(186624)) : TX(139)); Value rear2_114902 = ((equal(k_114901, TX(176)) || equal(k_114901, TX(185))) ? get(q2_114899, NM(148), SITE(186630)) : TX(2));
(void)({ const Value t279589 = Value(array()); set(T6_114900, NM(117), t279589, SITE(186631)); t279589; });
Value s2_114903 = ({ const Value t279590[] = {get(q2_114899, NM(103), SITE(186632)), Value((num(get(get(self, NM(1565), SITE(186633)), NM(461), SITE(186634))) - 500.0)), add(({ Value t279591 = get(get(self, NM(1565), SITE(186635)), NM(461), SITE(186636)); add(t279591, get(get(self, NM(1565), SITE(186637)), NM(85), SITE(186638))); }), Value(4000.0))}; call(G.clamp4_264, undefined, t279590, uint32_t(3)); }); Value o_114904 = ({ const Value t279592 = T6_114900; ({ const Value t279593[] = {s2_114903, Value(1.0), ({ const Value t279594 = get(T6_114900, NM(4), SITE(186639)); ({ const Value t279595[] = {s2_114903, Value(12.0)}; invoke(t279594, NM(81), SITE(186640), t279595, uint32_t(2)); }); }), Value(0.0), null, listed({k_114901, Value(1.0), Value(1.0), null}), Value(function(w20088, "", 1, {rear2_114902, k_114901, q2_114899}, 2))}; invoke(t279592, NM(307), SITE(186641), t279593, uint32_t(7)); }); });
if (!truthy(o_114904)) {
return null;
}
(void)({ const Value t279598 = (truthy(({ const Value t279596 = G.LOAD_5678; ({ const Value t279597[] = {get(q2_114899, NM(834), SITE(186643))}; invoke(t279596, NM(72), SITE(186644), t279597, uint32_t(1)); }); })) ? get(q2_114899, NM(834), SITE(186642)) : null); set(o_114904, NM(834), t279598, SITE(186645)); t279598; });
(void)({ const Value t279599 = no_114898; set(o_114904, NM(80), t279599, SITE(186646)); t279599; });
(void)({ const Value t279600 = global(NM(50), SITE(186647)); ({ const Value t279601[] = {o_114904, made(SHAPE(2791), {no_114898, Value(true), get(q2_114899, NM(8), SITE(186648)), Value(0.0), get(q2_114899, NM(4), SITE(186649)), get(q2_114899, NM(2011), SITE(186650)), Value(0.0), s2_114903, get(q2_114899, NM(8), SITE(186651)), Value((({ Value t279603 = get(q2_114899, NM(8), SITE(186653)); less(t279603, Value((G.LANE_288 / 2.0)), 1); }) ? Jround(({ Value t279602 = get(q2_114899, NM(8), SITE(186652)); (num(t279602) / G.LANE_288); })) : 0.0)), get(q2_114899, NM(8), SITE(186654)), get(q2_114899, NM(296), SITE(186655)), Value(0.0), get(q2_114899, NM(296), SITE(186656)), Value(0.0), Value(0.0), Value(0.0), Value(30.0), get(q2_114899, NM(296), SITE(186657)), get(self, NM(507), SITE(186658))})}; invoke(t279600, NM(55), SITE(186659), t279601, uint32_t(2)); }); });
(void)({ const Value t279604[] = {o_114904, s2_114903, get(q2_114899, NM(8), SITE(186660)), get(q2_114899, NM(296), SITE(186661))}; call(G.blank3_5673, undefined, t279604, uint32_t(4)); });
(void)({ const Value t279605 = get(self, NM(1633), SITE(186662)); ({ const Value t279606[] = {no_114898, o_114904}; invoke(t279605, NM(76), SITE(186663), t279606, uint32_t(2)); }); });
(void)({ const Value t279607 = get(self, NM(117), SITE(186664)); ({ const Value t279608[] = {o_114904}; invoke(t279607, NM(2), SITE(186665), t279608, uint32_t(1)); }); });
return o_114904;
}
// ready 171325
Value w20114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (equal(get(get(self, NM(219), SITE(187031)), NM(1913), SITE(187032)), TX(2398))) {
{
(void)({ const Value t279903 = TX(616); set(get(self, NM(219), SITE(187033)), NM(1913), t279903, SITE(187034)); t279903; });
(void)({ const double t279904 = 0.0; set(self, NM(2227), Value(t279904), SITE(187035)); t279904; });
(void)({ const Value t279905 = get(get(self, NM(1077), SITE(187036)), NM(103), SITE(187037)); set(self, NM(123), t279905, SITE(187038)); t279905; });
}
}
return undefined;
}
// ask 172299
Value w20171(const Call& c) { (void)c;      
return listed({TX(15040), listed({listed({TX(630), TX(15041), TX(15042)}), listed({TX(3059), TX(15043), TX(15044)})})});
}
// none 172479
Value w20228(const Call& c) { (void)c;      
return TX(15264);
}
// tease 172685
Value w20297(const Call& c) { (void)c;      
return TX(15513);
}
// act 172759
Value w20317(const Call& c) { (void)c;     Value x_115272 = c[0]; Value k_115273 = c[1]; Value D11_115274 = c[2]; 
(void)({ const Value t280420 = TX(3239); set(get(get(x_115272, NM(103), SITE(187702)), NM(2212), SITE(187703)), NM(101), t280420, SITE(187704)); t280420; });
(void)({ const double t280421 = 1.0; set(get(x_115272, NM(116), SITE(187705)), NM(133), Value(t280421), SITE(187706)); t280421; });
(void)({ const Value t280422 = D11_115274; ({ const Value t280423[] = {get(x_115272, NM(103), SITE(187707))}; invoke(t280422, NM(2744), SITE(187708), t280423, uint32_t(1)); }); });
if (equal(k_115273, TX(265))) {
{
(void)({ const double t280424 = 0.0; set(get(x_115272, NM(116), SITE(187709)), NM(1899), Value(t280424), SITE(187710)); t280424; });
(void)({ const double t280425 = 1.0; set(get(x_115272, NM(116), SITE(187711)), NM(4343), Value(t280425), SITE(187712)); t280425; });
(void)({ const Value t280426 = D11_115274; ({ const Value t280427[] = {get(x_115272, NM(103), SITE(187713)), TX(14995)}; invoke(t280426, NM(2267), SITE(187714), t280427, uint32_t(2)); }); });
}
}
return undefined;
}
// title 172968
Value w20366(const Call& c) { (void)c;     Value x_115331 = c[0]; 
return (equal(get(get(get(x_115331, NM(103), SITE(187827)), NM(2212), SITE(187828)), NM(101), SITE(187829)), TX(3239)) ? TX(15824) : (equal(get(get(get(x_115331, NM(103), SITE(187824)), NM(2212), SITE(187825)), NM(101), SITE(187826)), TX(3240)) ? TX(15825) : TX(15826)));
}
// groundOf 173948
Value w20513(const Call& c) { (void)c;     Value e_115546 = c[0]; 
return (truthy(({ Value t280757; t280757 = ({ const Value t280758 = e_115546; if (t280758.none()) goto L280756; get(t280758, NM(729), SITE(188084)); }); L280756: t280757; })) ? TX(14629) : ({ const Value t280755 = ({ Value t280750; t280750 = ({ const Value t280751 = e_115546; if (t280751.none()) goto L280749; get(t280751, NM(611), SITE(188082)); }); L280749: t280750; }); truthy(t280755) ? t280755 : (truthy(({ Value t280753; t280753 = ({ const Value t280754 = e_115546; if (t280754.none()) goto L280752; get(t280754, NM(57), SITE(188083)); }); L280752: t280753; })) ? TX(3992) : TX(2)); }));
}
// short 174161
Value w20580(const Call& c) { (void)c;     Value n3_115673 = c[0]; 
return ({ const Value t281022 = ({ const Value t281018 = ({ const Value t281016 = ({ const Value t281015 = n3_115673; truthy(t281015) ? t281015 : TX(2); }); ({ const Value t281017[] = {TX(67)}; invoke(t281016, NM(20), SITE(188246), t281017, uint32_t(1)); }); }); ({ const Value t281019[] = {Value(0.0), Value((truthy(({ const Value t281020 = regex(TX(14647), ""); ({ const Value t281021[] = {n3_115673}; invoke(t281020, NM(72), SITE(188247), t281021, uint32_t(1)); }); })) ? 2.0 : 1.0))}; invoke(t281018, NM(74), SITE(188248), t281019, uint32_t(2)); }); }); ({ const Value t281023[] = {TX(67)}; invoke(t281022, NM(17), SITE(188249), t281023, uint32_t(1)); }); });
}
// function 174780
Value w20730(const Call& c) { (void)c;   const Value id_115855 = c.fn->held_()[0];  Value x_115859 = c[0]; 
return Value(({ Value t281445 = get(x_115859, NM(80), SITE(188606)); equal(t281445, Value(num(id_115855))); }));
}
// function 175078
Value w20758(const Call& c) { (void)c;     Value c2_115970 = c[0]; 
return Value(!truthy(get(c2_115970, NM(2337), SITE(188912))));
}
// function 176545
Value w20871(const Call& c) { (void)c;     Value __116219 = c[0]; Value k_116220 = c[1]; 
return add(TX(16290), k_116220);
}
// function 176740
Value w20951(const Call& c) { (void)c;     Value x_116394 = c[0]; 
return ({ const Value t283717 = ({ const Value t283716 = get(x_116394, NM(2131), SITE(190612)); truthy(t283716) ? t283716 : get(x_116394, NM(833), SITE(190613)); }); truthy(t283717) ? t283717 : get(x_116394, NM(2323), SITE(190614)); });
}
// function 177857
Value w21146(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116791 = c.fn->held_()[0];  Value p2_116793 = c[0]; 
return ({ const Value t284872[] = {p2_116793, made(SHAPE(2928), {Value((num(get(c2_116791, NM(174), SITE(192041))) * 13.0)), get(c2_116791, NM(174), SITE(192042))})}; call(G.wallfan_2471, undefined, t284872, uint32_t(2)); });
}
// lathe 178526
Value w21265(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_6124;
}
// under 178536
Value w21275(const Call& c) { Globals& G = *now_; (void)c;      
return G.under9_6130;
}
// fits 178703
Value w21294(const Call& c) { (void)c;     Value G23_117109 = c[0]; 
return get(G23_117109, NM(1146), SITE(192736));
}
// function 179203
Value w21329(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_117225 = c.fn->held_()[0]; const Value G23_117224 = c.fn->held_()[1];  Value p2_117233 = c[0]; 
(void)({ const Value t286007 = p2_117233; ({ const Value t286008[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t286007, NM(239), SITE(192959), t286008, uint32_t(3)); }); });
(void)({ const Value t286009[] = {p2_117233, add(up6_117225, get(G23_117224, NM(813), SITE(192960)))}; call(G.stand2_2442, undefined, t286009, uint32_t(2)); });
return undefined;
}
// function 179339
Value w21358(const Call& c) { (void)c;   const Value c2_117299 = c.fn->held_()[0];  Value p_117300 = c[0]; 
return ({ const Value t286155 = p_117300; ({ const Value t286156[] = {Value(0.36), Value(0.685), Value(function(w21359, "", 1, {c2_117299}, 2))}; invoke(t286155, NM(638), SITE(193097), t286156, uint32_t(3)); }); });
}
// act 179736
Value w21454(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_8408;
}
// piston 180466
Value w21553(const Call& c) { (void)c;     Value p_117694 = c[0]; 
(void)({ const Value t287218 = p_117694; ({ const Value t287219[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4340)}; invoke(t287218, NM(61), SITE(193917), t287219, uint32_t(5)); }); });
(void)({ const Value t287220 = p_117694; ({ const Value t287221[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t287222 = p_117694; ({ const Value t287223[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(4290)}), listed({Value(0.4), TX(4459)}), listed({Value(1.0), TX(17055)})}; invoke(t287222, NM(127), SITE(193918), t287223, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t287220, NM(61), SITE(193919), t287221, uint32_t(7)); }); });
for (Walk t287224(listed({Value(0.1), Value(0.088), Value(0.076)})); t287224.next();) { Value y_117695 = t287224.now();
(void)({ const Value t287225 = p_117694; ({ const Value t287226[] = {listed({listed({Value(0.02), y_117695}), listed({Value(0.176), y_117695})}), TX(671), Value(0.004)}; invoke(t287225, NM(117), SITE(193920), t287226, uint32_t(3)); }); });
}
(void)({ const Value t287227 = p_117694; ({ const Value t287228[] = {Value(0.098), Value(0.052), Value(0.018), TX(671)}; invoke(t287227, NM(171), SITE(193921), t287228, uint32_t(4)); }); });
(void)({ const Value t287229 = p_117694; ({ const Value t287230[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(17056), Value(0.008)}; invoke(t287229, NM(117), SITE(193922), t287230, uint32_t(3)); }); });
(void)({ const Value t287231 = p_117694; ({ const Value t287232[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(17056), Value(0.006)}; invoke(t287231, NM(117), SITE(193923), t287232, uint32_t(3)); }); });
(void)({ const Value t287233 = p_117694; ({ const Value t287234[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(4426)}; invoke(t287233, NM(472), SITE(193924), t287234, uint32_t(5)); }); });
(void)({ const Value t287235 = p_117694; ({ const Value t287236[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(4448), Value(1.0), Value(0.008)}; invoke(t287235, NM(61), SITE(193925), t287236, uint32_t(7)); }); });
(void)({ const Value t287237 = p_117694; ({ const Value t287238[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(4448), Value(0.007)}; invoke(t287237, NM(275), SITE(193926), t287238, uint32_t(7)); }); });
(void)({ const Value t287239 = p_117694; ({ const Value t287240[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4534), Value(1.0), Value(0.004)}; invoke(t287239, NM(61), SITE(193927), t287240, uint32_t(7)); }); });
(void)({ const Value t287241 = p_117694; ({ const Value t287242[] = {TX(17057), Value(0.26), Value(0.063), Value(0.026), TX(4617)}; invoke(t287241, NM(174), SITE(193928), t287242, uint32_t(5)); }); });
(void)({ const Value t287243 = p_117694; ({ const Value t287244[] = {TX(17058), Value(0.26), Value(0.034), Value(0.026), TX(4617)}; invoke(t287243, NM(174), SITE(193929), t287244, uint32_t(5)); }); });
return undefined;
}
// function 181146
Value w21622(const Call& c) { (void)c;     Value p2_117872 = c[0]; 
for (Walk t287727(listed({Value((-0.12)), Value(0.12)})); t287727.next();) { Value a2_117873 = t287727.now();
(void)({ const Value t287728 = p2_117872; ({ const Value t287729[] = {listed({listed({Value((-1.05)), a2_117873}), listed({Value(1.05), a2_117873})}), TX(4613), Value(0.03)}; invoke(t287728, NM(496), SITE(194299), t287729, uint32_t(3)); }); });
}
{ double n3_117874 = 0.0;
for (; (n3_117874 < 8.0); (n3_117874 = (n3_117874 + 1.0))) {
(void)({ const Value t287731 = p2_117872; ({ const Value t287732[] = {Value(((-0.9) + (n3_117874 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1903)}; invoke(t287731, NM(61), SITE(194300), t287732, uint32_t(5)); }); });
} }
return undefined;
}
// function 181247
Value w21657(const Call& c) { (void)c;      
return Value(1.0);
}
// function 181675
Value w21719(const Call& c) { (void)c;   const double L5_118119 = num(c.fn->held_()[0]); const Value R6_118117 = c.fn->held_()[1];  Value p2_118123 = c[0]; 
{ double a2_118124 = (-0.3);
for (; (a2_118124 < L5_118119); (void)(a2_118124 = (a2_118124 + 0.7))) {
(void)({ const Value t288502 = p2_118123; ({ const Value t288503[] = {Value(a2_118124), Value((0.25 + (num(call(R6_118117, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(17205), Value(0.0)}; invoke(t288502, NM(171), SITE(194782), t288503, uint32_t(5)); }); });
} }
(void)({ const Value t288504 = p2_118123; ({ const Value t288505[] = {Value(0.0), Value(0.0), Value(L5_118119), Value(0.45), TX(17206), Value(0.0)}; invoke(t288504, NM(61), SITE(194783), t288505, uint32_t(6)); }); });
{ double a2_118125 = 0.2;
for (; (a2_118125 < L5_118119); (void)(a2_118125 = (a2_118125 + 1.3))) {
(void)({ const Value t288507 = p2_118123; ({ const Value t288508[] = {Value(a2_118125), Value(0.3), Value(0.07), Value(0.62), TX(17207), Value(0.0)}; invoke(t288507, NM(61), SITE(194784), t288508, uint32_t(6)); }); });
} }
for (Walk t288509(listed({Value(0.5), Value(0.74)})); t288509.next();) { Value y_118126 = t288509.now();
(void)({ const Value t288510 = p2_118123; ({ const Value t288511[] = {listed({listed({Value(0.0), y_118126}), listed({Value(L5_118119), y_118126})}), TX(17159), Value(0.008)}; invoke(t288510, NM(117), SITE(194785), t288511, uint32_t(3)); }); });
}
(void)({ const Value t288512 = p2_118123; ({ const Value t288513[] = {Value((L5_118119 - 0.95)), Value(0.42), Value(function(w21720, "", 1, {}, 2))}; invoke(t288512, NM(638), SITE(194786), t288513, uint32_t(3)); }); });
return undefined;
}
// play 181805
Value w21753(const Call& c) { (void)c;   const Value d_118225 = c.fn->held_()[0];  Value c2_118226 = c[0]; 
return f6393(c2_118226, d_118225);
}
// amends 181808
Value w21762(const Call& c) { (void)c;     Value d_118235 = c[0]; 
return made(SHAPE(2974), {TX(17230), listed({({ Obj* t288773 = object(8); copyInto(t288773, d_118235); t288773->put(NM(647), TX(2387)); t288773->put(NM(1145), TX(3336)); t288773->put(NM(532), Value(19.0)); t288773->put(NM(1232), TX(3035)); t288773->put(NM(633), Value(9.2)); t288773->put(NM(729), Value(0.0)); t288773->put(NM(1112), Value(function(w21763, "play", 1, {d_118235}, 2))); Value{t288773}; })})});
}
// function 183259
Value w21830(const Call& c) { (void)c;     Value l_118424 = c[0]; 
return element(l_118424, 0.0);
}
// at 183427
Value w21877(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118544 = c.fn->held_()[0]; const Value t0_118545 = c.fn->held_()[1];  Value t_118546 = c[0]; 
return made(SHAPE(2997), {({ const Value t289316 = w_118544; ({ const Value t289317[] = {t_118546}; invoke(t289316, NM(81), SITE(195326), t289317, uint32_t(1)); }); }), made(SHAPE(1128), {Value(({ double t289321 = ({ Value t289320 = ({ const Value t289318[] = {t_118546, Value(0.0), Value(0.6)}; call(G.S40_6327, undefined, t289318, uint32_t(3)); }); (num(t289320) * (1.0 - num(({ const Value t289319[] = {t_118546, Value((num(get(w_118544, NM(174), SITE(195327))) - 1.2)), Value((num(get(w_118544, NM(174), SITE(195328))) - 0.5))}; call(G.S40_6327, undefined, t289319, uint32_t(3)); })))); }); (t289321 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_118546) - num(t0_118545)) - 2.7)) * 6.0))))); }))})});
}
// function 183638
Value w21938(const Call& c) { (void)c;     Value q2_118733 = c[0]; Value n3_118734 = c[1]; 
return Value((Jmod(num(n3_118734), 3.0) < 2.0));
}
// function 183646
Value w21943(const Call& c) { Globals& G = *now_; (void)c;     Value r4_118741 = c[0]; 
return listed({r4_118741, ({ const Value t289820 = global(NM(50), SITE(195718)); ({ const Value t289821[] = {({ const Value t289822 = get(element(G.OWN9_6281, r4_118741), NM(4428), SITE(195719)); truthy(t289822) ? t289822 : Value(object()); })}; invoke(t289820, NM(112), SITE(195720), t289821, uint32_t(1)); }); })});
}
// hush 183944
Value w21987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118838 = c[0]; 
Value q2_118839 = ({ const Value t290115 = get(self, NM(220), SITE(195986)); ({ const Value t290116[] = {who3_118838}; invoke(t290115, NM(75), SITE(195987), t290116, uint32_t(1)); }); });
if (!truthy(q2_118839)) {
return undefined;
}
(void)({ const Value t290117 = get(self, NM(220), SITE(195988)); ({ const Value t290118[] = {who3_118838}; invoke(t290117, NM(115), SITE(195989), t290118, uint32_t(1)); }); });
{ try {
Value t_118840 = get(get(self, NM(2220), SITE(195990)), NM(4048), SITE(195991));
(void)({ const Value t290120 = get(get(q2_118839, NM(296), SITE(195992)), NM(886), SITE(195993)); ({ const Value t290121[] = {Value(0.0), t_118840, Value(0.02)}; invoke(t290120, NM(4050), SITE(195994), t290121, uint32_t(3)); }); });
(void)({ const Value t290122 = get(q2_118839, NM(103), SITE(195995)); ({ const Value t290123[] = {add(t_118840, Value(0.12))}; invoke(t290122, NM(1159), SITE(195996), t290123, uint32_t(1)); }); });
}
 catch (Thrown& t290119) { (void)t290119; 
} }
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
// bonnet 184953
Value w22127(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_119256 = c[0]; Value V5_119257 = c[1]; Value G23_119258 = c[2]; Value rudy_119259 = c[3]; Value R6_119260 = c[4]; 
Value L5_119261 = get(get(get(self, NM(1146), SITE(197586)), NM(1254), SITE(197587)), NM(1082), SITE(197588)); Value q2_119262 = ({ const Value t291721 = L5_119261; !truthy(t291721) ? t291721 : (truthy(get(G23_119258, NM(148), SITE(197591))) ? get(L5_119261, NM(408), SITE(197589)) : get(L5_119261, NM(164), SITE(197590))); });
if ((!truthy(q2_119262) || less(lengthOf(q2_119262, SITE(197592)), Value(3.0), 0))) {
return undefined;
}
double w_119263 = ({ Value t291724 = element(({ const Value t291722 = q2_119262; ({ const Value t291723[] = {Value((-1.0))}; invoke(t291722, NM(81), SITE(197593), t291723, uint32_t(1)); }); }), 0.0); (num(t291724) - num(element(element(q2_119262, 0.0), 0.0))); }); Value m3_119264 = (truthy(R6_119260) ? get(get(self, NM(142), SITE(197594)), NM(160), SITE(197595)) : (truthy(rudy_119259) ? Value((num(get(get(get(get(self, NM(142), SITE(197596)), NM(81), SITE(197597)), NM(1620), SITE(197598)), NM(7), SITE(197599))) - 0.02)) : add(get(get(get(get(self, NM(142), SITE(197600)), NM(81), SITE(197601)), NM(891), SITE(197602)), NM(7), SITE(197603)), Value(0.1))));
(void)({ const Value t291725 = p_119256; ({ const Value t291726[] = {({ const Value t291727 = V5_119257; ({ const Value t291728[] = {m3_119264}; invoke(t291727, NM(481), SITE(197604), t291728, uint32_t(1)); }); }), ({ Value t291729 = get(V5_119257, NM(456), SITE(197605)); add(t291729, Value((0.05 * num(get(V5_119257, NM(152), SITE(197606)))))); }), Value(function(w22128, "", 1, {Value(w_119263), self}, 2))}; invoke(t291725, NM(81), SITE(197607), t291726, uint32_t(3)); }); });
return undefined;
}
// function 185357
Value w22216(const Call& c) { (void)c;   const Value c2_119474 = c.fn->held_()[0]; const Value t_119475 = c.fn->held_()[1]; const Value kick_119476 = c.fn->held_()[2];  Value p_119478 = c[0]; 
return ({ const Value t292310 = p_119478; ({ const Value t292311[] = {Value((num(get(get(c2_119474, NM(892), SITE(198145)), NM(186), SITE(198146))) - 0.9)), Value(0.02), Value(function(w22217, "", 1, {t_119475, kick_119476}, 2))}; invoke(t292310, NM(638), SITE(198147), t292311, uint32_t(3)); }); });
}
// function 185716
Value w22265(const Call& c) { (void)c;   const Value own9_119604 = c.fn->held_()[0];  Value m3_119608 = c[0]; 
return (equal(get(m3_119608, NM(425), SITE(198290)), TX(3155)) ? ({ Obj* t292524 = object(2); copyInto(t292524, m3_119608); copyInto(t292524, own9_119604); Value{t292524}; }) : m3_119608);
}
// place7 186349
Value w22358(const Call& c) { (void)c;     Value d_119963 = c[0]; 
Box* a2_119964 = box(Value(0.0));
return ({ const Value t293374 = ({ const Value t293372 = get(d_119963, NM(1318), SITE(198801)); ({ const Value t293373[] = {Value(0.0), Value(5.0)}; invoke(t293372, NM(74), SITE(198802), t293373, uint32_t(2)); }); }); ({ const Value t293375[] = {Value(function(w22359, "", 1, {Value(reinterpret_cast<uint64_t>(a2_119964), 0)}, 2))}; invoke(t293374, NM(16), SITE(198803), t293375, uint32_t(1)); }); });
}
// function 187409
Value w22477(const Call& c) { Globals& G = *now_; (void)c;   const double y_120507 = num(c.fn->held_()[0]); const Value q2_120506 = c.fn->held_()[1];  Value p2_120510 = c[0]; 
(void)({ const Value t295005 = p2_120510; ({ const Value t295006[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM28_6501, Value(0.3)}; invoke(t295005, NM(470), SITE(200200), t295006, uint32_t(5)); }); });
(void)({ const Value t295007 = p2_120510; ({ const Value t295008[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_120507 + 60.0) / num(get(q2_120506, NM(61), SITE(200201))))), TX(17681), Value(0.0)}; invoke(t295007, NM(61), SITE(200202), t295008, uint32_t(6)); }); });
(void)({ const Value t295009 = p2_120510; ({ const Value t295010[] = {TX(17682), TX(16829)}; invoke(t295009, NM(473), SITE(200203), t295010, uint32_t(2)); }); });
(void)({ const Value t295011 = p2_120510; ({ const Value t295012[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(17683), G.INK18_6494, Value(0.02)}; invoke(t295011, NM(472), SITE(200204), t295012, uint32_t(7)); }); });
(void)({ const Value t295013 = p2_120510; ({ const Value t295014[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(17684), Value(0.0)}; invoke(t295013, NM(171), SITE(200205), t295014, uint32_t(5)); }); });
(void)({ const Value t295015 = p2_120510; ({ const Value t295016[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t295015, NM(470), SITE(200206), t295016, uint32_t(5)); }); });
(void)({ const Value t295017 = get(p2_120510, NM(7), SITE(200207)); invoke(t295017, NM(119), SITE(200208), nullptr, uint32_t(0)); });
(void)({ const Value t295018 = get(p2_120510, NM(7), SITE(200209)); ({ const Value t295019[] = {Value((-1.0)), Value((-0.05))}; invoke(t295018, NM(326), SITE(200210), t295019, uint32_t(2)); }); });
(void)({ const Value t295020 = get(p2_120510, NM(7), SITE(200211)); ({ const Value t295021[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t295020, NM(338), SITE(200212), t295021, uint32_t(6)); }); });
(void)({ const Value t295022 = get(p2_120510, NM(7), SITE(200213)); ({ const Value t295023[] = {Value(0.16), Value(0.52)}; invoke(t295022, NM(276), SITE(200214), t295023, uint32_t(2)); }); });
(void)({ const Value t295024 = get(p2_120510, NM(7), SITE(200215)); ({ const Value t295025[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t295024, NM(338), SITE(200216), t295025, uint32_t(6)); }); });
(void)({ const Value t295026 = get(p2_120510, NM(7), SITE(200217)); ({ const Value t295027[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t295026, NM(338), SITE(200218), t295027, uint32_t(6)); }); });
(void)({ const Value t295028 = get(p2_120510, NM(7), SITE(200219)); invoke(t295028, NM(277), SITE(200220), nullptr, uint32_t(0)); });
(void)({ Value t295032 = get(p2_120510, NM(7), SITE(200222)); ({ const Value t295031 = ({ const Value t295029 = p2_120510; ({ const Value t295030[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(17685)}), listed({Value(0.32), TX(17686)}), listed({Value(0.55), TX(17687)}), listed({Value(1.0), TX(17688)})}; invoke(t295029, NM(127), SITE(200221), t295030, uint32_t(8)); }); }); set(t295032, NM(27), t295031, SITE(200223)); t295031; }); });
(void)({ const Value t295033 = get(p2_120510, NM(7), SITE(200224)); invoke(t295033, NM(204), SITE(200225), nullptr, uint32_t(0)); });
(void)({ const Value t295034 = p2_120510; ({ const Value t295035[] = {Value(1.0), Value(0.02)}; invoke(t295034, NM(190), SITE(200226), t295035, uint32_t(2)); }); });
return undefined;
}
// heap5 187517
Value w22496(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L5_120577 = c.fn->held_()[0];  Value s2_120596 = c[0]; Value m3_120597 = c[1]; 
const Value t295216 = listOf(({ const Value t295214 = self; ({ const Value t295215[] = {s2_120596}; invoke(t295214, NM(1807), SITE(200327), t295215, uint32_t(1)); }); })); Value X_120598 = element(t295216, 0.0); Value Y_120599 = element(t295216, 1.0);
(void)({ Value t295218 = get(self, NM(7), SITE(200328)); Value t295219 = add(X_120598, Value(2.0)); Value t295220 = add(Y_120599, Value(3.0)); double t295221 = (0.1 * num(get(L5_120577, NM(152), SITE(200329)))); double t295222 = ({ double t295217 = (0.05 * num(get(L5_120577, NM(152), SITE(200330)))); (t295217 * G.F5_6499); }); Value t295223 = listed({Value(18.0), Value(9.0), Value(4.0)}); f2046(t295218, t295219, t295220, Value(t295221), Value(t295222), t295223, Value((0.5 * Jmin(1.0, (num(m3_120597) / 4.0))))); });
{ Box* i_120600 = box(Value(0.0));
for (bool t295224 = false;; t295224 = true) { if (t295224) { i_120600 = box(i_120600->v); (i_120600->v = Value((num(i_120600->v) + 1.0)));
 } if (!less(i_120600->v, m3_120597, 0)) break;
{
const Value t295226 = listOf(f22495(num(({ double t295225 = (num(s2_120596) * 10.0); add(Value(t295225), i_120600->v); })))); Value r4_120601 = element(t295226, 0.0); Value u_120602 = element(t295226, 1.0); Value v_120603 = element(t295226, 2.0);
if (truthy(({ const bool t295228 = ({ Value t295227 = i_120600->v; less(t295227, Value((num(m3_120597) - 1.0)), 0); }); !t295228 ? Value(t295228) : Value(Jmod(num(i_120600->v), 2.0)); }))) {
continue;
}
(void)({ const Value t295229 = self; ({ const Value t295230[] = {listed({X_120598, Y_120599}), Value((num(i_120600->v) * 0.0011)), Value(function(w22497, "", 1, {u_120602, v_120603, Value(reinterpret_cast<uint64_t>(i_120600), 0), m3_120597, r4_120601, self}, 2))}; invoke(t295229, NM(1309), SITE(200331), t295230, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 187532
Value w22501(const Call& c) { (void)c;   const double w_120584 = num(c.fn->held_()[0]); const double h4_120585 = num(c.fn->held_()[1]); const Value col_120609 = c.fn->held_()[2]; const Value line10_120610 = c.fn->held_()[3];  Value p2_120612 = c[0]; 
(void)({ const Value t295242 = p2_120612; ({ const Value t295243[] = {listed({listed({Value(((-w_120584) / 2.0)), Value((((-h4_120585) / 2.0) + 0.003))}), listed({Value((((-w_120584) / 2.0) + 0.004)), Value(((-h4_120585) / 2.0))}), listed({Value(((w_120584 / 2.0) - 0.003)), Value(((-h4_120585) / 2.0))}), listed({Value((w_120584 / 2.0)), Value((((-h4_120585) / 2.0) + 0.004))}), listed({Value((w_120584 / 2.0)), Value((h4_120585 / 2.0))}), listed({Value(((-w_120584) / 2.0)), Value((h4_120585 / 2.0))})}), col_120609, line10_120610, Value(0.001)}; invoke(t295242, NM(124), SITE(200336), t295243, uint32_t(4)); }); });
return undefined;
}
// put 187884
Value w22555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120778 = c[0]; 
Value say6_120779 = glue({(truthy(lengthOf(get(d_120778, NM(2254), SITE(200599)), SITE(200600))) ? add(({ const Value t295590 = ({ const Value t295588 = get(d_120778, NM(2254), SITE(200596)); ({ const Value t295589[] = {Value(function(w22556, "", 1, {d_120778}, 2))}; invoke(t295588, NM(16), SITE(200597), t295589, uint32_t(1)); }); }); ({ const Value t295591[] = {TX(2835)}; invoke(t295590, NM(17), SITE(200598), t295591, uint32_t(1)); }); }), TX(3039)) : TX(2)), TX(17754), ({ const Value t295592 = d_120778; ({ const Value t295593[] = {get(d_120778, NM(219), SITE(200601))}; invoke(t295592, NM(2121), SITE(200602), t295593, uint32_t(1)); }); })});
(void)({ const Value t295594 = get(self, NM(488), SITE(200603)); ({ const Value t295595[] = {TX(64), say6_120779}; invoke(t295594, NM(106), SITE(200604), t295595, uint32_t(2)); }); });
if (({ Value t295599 = ({ Value t295597; t295597 = ({ const Value t295598 = get(self, NM(473), SITE(200605)); if (t295598.none()) goto L295596; get(t295598, NM(221), SITE(200606)); }); L295596: t295597; }); equal(t295599, get(d_120778, NM(221), SITE(200607))); })) {
{
(void)({ const Value t295600 = d_120778; set(self, NM(473), t295600, SITE(200608)); t295600; });
(void)({ const Value t295601 = self; invoke(t295601, NM(1973), SITE(200609), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t295602 = self; ({ const Value t295603[] = {d_120778, ({ Value t295605 = get(d_120778, NM(123), SITE(200610)); f6772(t295605, ({ const Value t295604[] = {get(d_120778, NM(2254), SITE(200611))}; call(G.slipsOf_6539, undefined, t295604, uint32_t(1)); })); }), lengthOf(get(d_120778, NM(2254), SITE(200612)), SITE(200613))}; invoke(t295602, NM(1293), SITE(200614), t295603, uint32_t(3)); }); });
return undefined;
}
// counter 188592
Value w22652(const Call& c) { Globals& G = *now_; (void)c;     Value p_121226 = c[0]; Value w_121227 = c[1]; Value y02_121228 = c[2]; Value y12_121229 = c[3]; 
(void)({ const Value t296659 = p_121226; ({ const Value t296660[] = {Value((-0.1)), y02_121228, add(w_121227, Value(0.2)), Value(((num(y12_121229) - num(y02_121228)) + 0.1)), TX(17868), Value(0.0)}; invoke(t296659, NM(61), SITE(201262), t296660, uint32_t(6)); }); });
for (Walk t296661(listed({Value(1.2), Value(1.56)})); t296661.next();) { Value y_121230 = t296661.now();
{
(void)({ const Value t296662 = p_121226; ({ const Value t296663[] = {Value(0.2), y_121230, Value(2.3), Value(0.03), TX(17869)}; invoke(t296662, NM(61), SITE(201263), t296663, uint32_t(5)); }); });
{ double i_121231 = 0.0;
for (; (i_121231 < 15.0); (i_121231 = (i_121231 + 1.0))) {
(void)({ const Value t296665 = p_121226; ({ const Value t296666[] = {Value((0.25 + (i_121231 * 0.15))), add(y_121230, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t296667[] = {Value(double(i32((num(y_121230) * 9.0)) | i32(0.0))), Value(i_121231), Value(2.0)}; call(G.hash_268, undefined, t296667, uint32_t(3)); }))))), ({ Value t296669 = listed({TX(17856), TX(17857), TX(17123), TX(17858), TX(4166), TX(17859)}); element(t296669, double(i32((num(({ const Value t296668[] = {Value(i_121231), Value(double(i32((num(y_121230) * 5.0)) | i32(0.0)))}; call(G.hash_268, undefined, t296668, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_6567, Value(0.01)}; invoke(t296665, NM(61), SITE(201264), t296666, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t296670 = p_121226; ({ const Value t296671[] = {Value(3.5), Value(0.99), Value(function(w22653, "", 1, {}, 2))}; invoke(t296670, NM(638), SITE(201265), t296671, uint32_t(3)); }); });
return undefined;
}
// throw 188832
Value w22681(const Call& c) { (void)c;     Value q2_121341 = c[0]; 
return made(SHAPE(3093), {Value(9.4), Value(8.0), listed({TX(3638), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4709), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(1143), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(12013), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4898), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w22682, "live", 2, {q2_121341}, 2))});
}
// fence 190750
Value w22976(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122195 = c[0]; 
Value n3_122196 = ({ const Value t299269 = ({ Value t299267; t299267 = ({ const Value t299268 = get(q2_122195, NM(267), SITE(202453)); if (t299268.none()) goto L299266; get(t299268, NM(126), SITE(202454)); }); L299266: t299267; }); truthy(t299269) ? t299269 : Value(3.0); }); bool late3_122197 = less(n3_122196, Value(14.0), 3);
return ({ const Value t299270[] = {({ Obj* t299271 = object(3); t299271->put(NM(584), Value(!truthy(({ const Value t299276 = ({ Value t299273; t299273 = ({ const Value t299275 = ({ const Value t299274 = get(q2_122195, NM(267), SITE(202455)); if (t299274.none()) goto L299272; get(t299274, NM(116), SITE(202456)); }); if (t299275.none()) goto L299272; get(t299275, NM(100), SITE(202457)); }); L299272: t299273; }); !truthy(t299276) ? t299276 : Value(less(n3_122196, Value(10.0), 1)); })))); copyInto(t299271, (late3_122197 ? made(SHAPE(3146), {listed({TX(18269), TX(18270)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t299271->put(NM(780), (less(n3_122196, Value(6.0), 0) ? Value(function(w22977, "", 2, {}, 2)) : Value(0.0))); Value{t299271}; })}; call(G.FENCE2_6660, undefined, t299270, uint32_t(1)); });
}
// boards11 191468
Value w23091(const Call& c) { Globals& G = *now_; (void)c;     Value p_122479 = c[0]; Value w_122480 = c[1]; Value h4_122481 = c[2]; Value t300145 = c[3]; if (t300145.undef()) t300145 = TX(17879); Value c2_122482 = t300145; 
(void)({ const Value t300146 = p_122479; ({ const Value t300147[] = {Value((-0.1)), Value((-0.2)), add(w_122480, Value(0.2)), add(h4_122481, Value(0.4)), c2_122482, Value(0.0)}; invoke(t300146, NM(61), SITE(202828), t300147, uint32_t(6)); }); });
{ double i_122483 = 0.0;
for (; (i_122483 < 6.0); (i_122483 = (i_122483 + 1.0))) {
{
(void)({ const Value t300149 = p_122479; ({ const Value t300150[] = {listed({listed({Value((-0.1)), Value((((num(h4_122481) * i_122483) / 5.0) - 0.02))}), listed({add(w_122480, Value(0.1)), Value((((num(h4_122481) * i_122483) / 5.0) - 0.02))})}), TX(18416), Value(0.003)}; invoke(t300149, NM(117), SITE(202829), t300150, uint32_t(3)); }); });
{ double n3_122484 = 0.0;
for (; (n3_122484 < 7.0); (n3_122484 = (n3_122484 + 1.0))) {
(void)({ const Value t300152 = p_122479; ({ const Value t300153[] = {listed({listed({Value((num(({ const Value t300154[] = {Value(i_122483), Value(n3_122484)}; call(G.hash_268, undefined, t300154, uint32_t(2)); })) * num(w_122480))), Value(({ double t300157 = (((num(h4_122481) * i_122483) / 5.0) + 0.02); (t300157 + ({ double t300156 = (0.1 * num(h4_122481)); (t300156 * num(({ const Value t300155[] = {Value(n3_122484), Value(i_122483)}; call(G.hash_268, undefined, t300155, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t300158[] = {Value(i_122483), Value(n3_122484)}; call(G.hash_268, undefined, t300158, uint32_t(2)); })) * num(w_122480)) + 0.12)), Value(({ double t300161 = (((num(h4_122481) * i_122483) / 5.0) + 0.02); (t300161 + ({ double t300160 = (0.1 * num(h4_122481)); (t300160 * num(({ const Value t300159[] = {Value(n3_122484), Value(i_122483)}; call(G.hash_268, undefined, t300159, uint32_t(2)); }))); })); }))})}), TX(18417), Value(0.0016)}; invoke(t300152, NM(117), SITE(202830), t300153, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// live 191831
Value w23174(const Call& c) { Globals& G = *now_; (void)c;     Value p_122750 = c[0]; Value t_122751 = c[1]; Value q3_122752 = c[2]; 
double y_122753 = (num(get(q3_122752, NM(552), SITE(203119))) / 2.0); double j_122754 = ({ double t300794 = (0.003 * num(({ const Value t300793[] = {Value((num(t_122751) * 17.0))}; call(G.sin12_6625, undefined, t300793, uint32_t(1)); }))); (t300794 * (truthy(get(q3_122752, NM(757), SITE(203120))) ? 0.0 : 1.0)); });
(void)f6786(p_122750, TX(265), Value((0.42 + j_122754)), Value((y_122753 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_6675, NM(2223), SITE(203121)));
(void)({ const Value t300795 = p_122750; ({ const Value t300796[] = {listed({listed({Value(0.42), Value((y_122753 - 0.07))}), listed({Value(0.52), Value((y_122753 - 0.1))}), listed({Value(0.53), Value((y_122753 - 0.02))}), listed({Value(0.43), Value((y_122753 + 0.02))})}), TX(18535), Value(0.0)}; invoke(t300795, NM(124), SITE(203122), t300796, uint32_t(3)); }); });
(void)f6786(p_122750, TX(4985), Value((0.5 + j_122754)), Value((y_122753 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t300797 = object(1); copyInto(t300797, get(G.CUFF_6675, NM(2223), SITE(203123))); Value{t300797}; }));
return undefined;
}
// skip 192357
Value w23284(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// function 192775
Value w23351(const Call& c) { (void)c;   const Value z_123246 = c.fn->held_()[0]; const Value i_123263 = c.fn->held_()[1];  Value j_123264 = c[0]; 
return glue({TX(3000), ({ const Value t302216 = ({ Value t302215 = element(z_123246, 0.0); add(t302215, Value((num(i_123263) * 3.4))); }); ({ const Value t302217[] = {Value(1.0)}; invoke(t302216, NM(437), SITE(204207), t302217, uint32_t(1)); }); }), TX(2988), ({ const Value t302219 = Value(({ double t302218 = (num(element(z_123246, 1.0)) - 14.0); (t302218 + (num(j_123264) * 3.8)); })); ({ const Value t302220[] = {Value(1.0)}; invoke(t302219, NM(437), SITE(204208), t302220, uint32_t(1)); }); }), TX(18681), (truthy(Jmod(num(add(i_123263, j_123264)), 2.0)) ? TX(376) : TX(2893)), TX(3002)});
}
// alps 193033
Value w23393(const Call& c) { Globals& G = *now_; (void)c;     Value p_123470 = c[0]; 
(void)({ const Value t302701 = p_123470; ({ const Value t302702[] = {Value(0.0), Value(0.1), Value(0.2), Value(0.1), TX(18830), G.INK23_6705, Value(0.008)}; invoke(t302701, NM(472), SITE(204539), t302702, uint32_t(7)); }); });
(void)({ const Value t302703 = p_123470; ({ const Value t302704[] = {Value((-0.2)), Value(0.02), Value(0.4), Value(0.09), TX(18831), Value(0.0)}; invoke(t302703, NM(61), SITE(204540), t302704, uint32_t(6)); }); });
(void)({ const Value t302705 = p_123470; ({ const Value t302706[] = {Value(0.0), Value(0.02), Value(0.2), Value(0.035), TX(16998), Value(0.0)}; invoke(t302705, NM(472), SITE(204541), t302706, uint32_t(6)); }); });
(void)({ const Value t302707 = p_123470; ({ const Value t302708[] = {TX(18832), Value(0.0), Value(0.04), Value(0.08), TX(18833)}; invoke(t302707, NM(174), SITE(204542), t302708, uint32_t(5)); }); });
return undefined;
}
// live 193281
Value w23452(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123634 = c.fn->held_()[0]; const Value W9_123635 = c.fn->held_()[1]; const double c2_123636 = num(c.fn->held_()[2]); const Value e_123637 = c.fn->held_()[3];  Value p_123639 = c[0]; Value t_123640 = c[1]; 
(void)({ const Value t303025 = ({ const Value t303023 = get(q2_123634, NM(2211), SITE(204670)); ({ const Value t303024[] = {Value(0.0), Value(2.0)}; invoke(t303023, NM(74), SITE(204671), t303024, uint32_t(2)); }); }); ({ const Value t303026[] = {Value(function(w23453, "", 2, {W9_123635, t_123640, p_123639}, 2))}; invoke(t303025, NM(21), SITE(204672), t303026, uint32_t(1)); }); });
(void)({ const Value t303027[] = {p_123639, q2_123634, Value(c2_123636), t_123640, made(SHAPE(988), {Value(1.0)})}; call(G.mine5_6755, undefined, t303027, uint32_t(5)); });
(void)({ const Value t303028[] = {p_123639, add(e_123637, Value(0.6)), TX(3155), made(SHAPE(1202), {t_123640, (less(t_123640, Value(3.6), 0) ? TX(1213) : TX(1241))})}; call(G.man2_6577, undefined, t303028, uint32_t(4)); });
(void)({ const Value t303029[] = {p_123639, add(e_123637, Value(2.0)), q2_123634, made(SHAPE(3101), {t_123640, Value((-1.0)), TX(4998)})}; call(G.host3_6754, undefined, t303029, uint32_t(4)); });
return undefined;
}
// now 193497
Value w23488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_123732 = get(get(self, NM(679), SITE(204791)), NM(101), SITE(204792)); Value u_123733 = ({ const Value t303289[] = {Value(((num(get(self, NM(174), SITE(204793))) - num(e_123732)) + 0.5))}; call(G.clamp66_6706, undefined, t303289, uint32_t(1)); });
return (({ Value t303291 = get(self, NM(174), SITE(204795)); less(t303291, Value((num(e_123732) - 0.5)), 0); }) ? get(self, NM(174), SITE(204794)) : Value(({ Value t303290 = add(Value((num(e_123732) - 0.5)), u_123733); (num(t303290) - ((num(u_123733) * num(u_123733)) / 2.0)); })));
}
// lands 193693
Value w23529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_123800 = get(G.Runs_6035, NM(219), SITE(205031));
if (truthy(r4_123800)) {
(void)({ const Value t303542[] = {get(r4_123800, NM(1120), SITE(205032)), get(r4_123800, NM(104), SITE(205033))}; call(G.useLands_5929, undefined, t303542, uint32_t(2)); });
}
return undefined;
}
// function 194041
Value w23574(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123890 = c[0]; 
return Value((less(get(get(c2_123890, NM(1845), SITE(205683)), NM(12), SITE(205684)), Value(40.0), 1) && equal(get(({ Value t304071 = G.CARS6_5767; element(t304071, get(c2_123890, NM(532), SITE(205685))); }), NM(83), SITE(205686)), TX(2744))));
}
// function 194140
Value w23631(const Call& c) { (void)c;     Value c2_124014 = c[0]; 
return ({ const Value t304501 = get(c2_124014, NM(2191), SITE(206093)); !truthy(t304501) ? t304501 : Value(!truthy(get(c2_124014, NM(442), SITE(206094)))); });
}
// function 194247
Value w23681(const Call& c) { (void)c;     Value p_124135 = c[0]; Value k_124136 = c[1]; 
return (truthy(p_124135) ? listed({Value(((2.0 * num(k_124136)) + 2.0))}) : Value(array()));
}
// slide4 195322
Value f23810(bool v_124351, Box* gone2_124349, Value el2_124342, Value out10_124345) { 
(void)(gone2_124349->v = Value(v_124351));
(void)({ const Value t305799 = get(el2_124342, NM(18), SITE(207340)); ({ const Value t305800[] = {TX(3233), Value(!v_124351)}; invoke(t305799, NM(19), SITE(207341), t305800, uint32_t(2)); }); });
(void)({ const Value t305801[] = {Value(v_124351)}; call(out10_124345, undefined, t305801, uint32_t(1)); });
return undefined;
}
// function 195660
Value w23851(const Call& c) { (void)c;      
return Value(0.0);
}
// showName 196309
Value w23953(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306556 = get(G.body2_6784, NM(18), SITE(208102)); ({ const Value t306557[] = {TX(14094)}; invoke(t306556, NM(307), SITE(208103), t306557, uint32_t(1)); }); });
(void)({ const Value t306558[] = {G.namedT_7027}; call(global(NM(1335), SITE(208104)), undefined, t306558, uint32_t(1)); });
(void)(G.namedT_7027 = ({ const Value t306559[] = {Value(function(w23954, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(223), SITE(208105)), undefined, t306559, uint32_t(2)); }));
return undefined;
}
// half5 196377
Value w23964(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(call(G.flatWay_7051, undefined, nullptr, uint32_t(0))) ? ((num(global(NM(9), SITE(208144))) - 240.0) / 2.0) : Jmin(396.0, (num(global(NM(9), SITE(208145))) - 86.0))));
}
// function 197058
Value w24132(const Call& c) { (void)c;     Value b_124748 = c[0]; 
return listed({get(get(b_124748, NM(105), SITE(209124)), NM(2589), SITE(209125)), get(b_124748, NM(109), SITE(209126))});
}
// spec 197189
Value w24141(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6810, NM(1146), SITE(209150));
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)f14, "leafwork.js:26 make"},
{(const void*)f35, "leafwork.js:79 plainOf"},
{(const void*)f44, "roadshape.js:44 stretches"},
{(const void*)f50, "roadshape.js:63 surfaces"},
{(const void*)w87, "traffic.js:25 lam"},
{(const void*)w101, "traffic.js:47 function"},
{(const void*)f109, "traffic.js:150 big"},
{(const void*)w261, "carart.js:1394 function"},
{(const void*)w397, "mould.js:31 function"},
{(const void*)w427, "germanykit.js:12 lines"},
{(const void*)w436, "germanykit.js:22 long"},
{(const void*)f467, "waterface.js:8 at19"},
{(const void*)w489, "germanyview.js:106 function"},
{(const void*)f529, "germanystation.js:116 chemist"},
{(const void*)f562, "window.js:8 r4"},
{(const void*)f690, "road.js:172 lights4"},
{(const void*)f751, "road.js:198 of4"}, {(const void*)w751, "road.js:198 of4"},
{(const void*)w774, "road.js:222 lanesEach"},
{(const void*)w837, "townfolk.js:50 function"},
{(const void*)f856, "shadows.js:21 light"},
{(const void*)w880, "roadfine.js:62 function"},
{(const void*)f922, "roadyard.js:63 fixed"},
{(const void*)w1033, "figure.js:211 cash"},
{(const void*)w1042, "figure.js:212 flowers"},
{(const void*)f1088, "fauna.js:101 limb2"},
{(const void*)w1129, "fauna.js:275 function"},
{(const void*)f1161, "wildkin.js:96 s2"},
{(const void*)f1181, "nature.js:19 tameLeaves"},
{(const void*)f1222, "stationkinds.js:136 slabSide"},
{(const void*)w1260, "roadstop.js:37 lines"},
{(const void*)f1294, "restplace.js:36 restFront"},
{(const void*)w1316, "restplace.js:52 function"},
{(const void*)w1364, "stationlocal.js:61 function"},
{(const void*)w1383, "stationlocal.js:71 function"},
{(const void*)w1410, "stationlocal.js:92 function"},
{(const void*)w1506, "stationlocal.js:149 function"},
{(const void*)w1589, "stationwild.js:31 function"},
{(const void*)g1627, "stationwild.js:52 function"}, {(const void*)w1627, "stationwild.js:52 function"},
{(const void*)g1630, "stationwild.js:54 function"}, {(const void*)w1630, "stationwild.js:54 function"},
{(const void*)w1686, "stationwild.js:65 function"},
{(const void*)g1731, "stationrest.js:61 function"}, {(const void*)w1731, "stationrest.js:61 function"},
{(const void*)w1763, "stationrest.js:74 function"},
{(const void*)g1822, "stationplays.js:26 pickup"}, {(const void*)w1822, "stationplays.js:26 pickup"},
{(const void*)g1863, "stationmoon.js:21 function"}, {(const void*)w1863, "stationmoon.js:21 function"},
{(const void*)g1866, "stationmoon.js:23 function"}, {(const void*)w1866, "stationmoon.js:23 function"},
{(const void*)f2003, "clouds.js:223 level2"},
{(const void*)w2124, "groundwork.js:22 function"},
{(const void*)f2305, "roadview.js:377 H7"},
{(const void*)f2336, "roadview.js:417 tarOf"},
{(const void*)w2344, "roadview.js:425 function"},
{(const void*)f2357, "roadview.js:467 T7"},
{(const void*)w2529, "roadview.js:784 function"},
{(const void*)w2541, "roadview.js:810 function"},
{(const void*)f2552, "roadview.js:829 more8"},
{(const void*)w2606, "roadview.js:206 function"},
{(const void*)f2782, "nevadaview.js:80 chimney2"},
{(const void*)w2830, "nevadaview.js:320 function"},
{(const void*)w2857, "nevadaland.js:54 function"},
{(const void*)w2868, "nevadaland.js:68 function"},
{(const void*)w2919, "nevadaland.js:168 function"},
{(const void*)w2985, "nevadacity.js:161 function"},
{(const void*)w3030, "africaview.js:97 function"},
{(const void*)f3054, "africaview.js:144 paint_"},
{(const void*)w3111, "asiaview.js:121 function"},
{(const void*)f3247, "africaplaces.js:69 capehouse"},
{(const void*)w3336, "floridaview.js:345 function"},
{(const void*)f3343, "floridaplaces.js:56 H7"},
{(const void*)f3385, "floridacity.js:38 lobby"},
{(const void*)f3434, "mooncity.js:26 design"},
{(const void*)f3518, "mooncity.js:118 robots"},
{(const void*)w3527, "mooncity.js:129 function"},
{(const void*)f3585, "mooncity.js:199 G23"},
{(const void*)f3645, "moonsky.js:48 at19"},
{(const void*)f3706, "moonrest.js:19 frame5"},
{(const void*)w3738, "dreamview.js:78 function"},
{(const void*)f3758, "dreamview.js:174 own9"},
{(const void*)f3791, "japankit.js:169 woods3"},
{(const void*)w3798, "japankit.js:170 function"},
{(const void*)f3806, "japankit.js:184 r4"},
{(const void*)w3989, "japansights.js:72 function"},
{(const void*)f4042, "stamps.js:64 bounds"},
{(const void*)w4170, "earth.js:82 function"},
{(const void*)f4280, "stand.js:39 r4"},
{(const void*)w4313, "sown.js:49 function"},
{(const void*)w4345, "roofs.js:89 function"},
{(const void*)f4381, "portal.js:37 one11"},
{(const void*)f4382, "portal.js:40 back6"},
{(const void*)f4395, "borewall.js:8 pool4"},
{(const void*)w4410, "borewall.js:36 function"},
{(const void*)f4545, "stakes.js:21 P15"},
{(const void*)w4567, "stop.js:76 function"},
{(const void*)w4581, "form3.js:28 function"},
{(const void*)w4642, "form3.js:153 function"},
{(const void*)f4717, "form3.js:201 M7"},
{(const void*)f4766, "houses.js:47 ring7"},
{(const void*)f4850, "meet.js:68 y"},
{(const void*)f4887, "meet.js:114 at19"},
{(const void*)w4890, "meet.js:122 function"},
{(const void*)f4939, "tokyo.js:15 state4"},
{(const void*)f5393, "carbook.js:18 row9"},
{(const void*)f5450, "manual.js:50 edge7"},
{(const void*)w5754, "careerroad.js:66 function"},
{(const void*)f5914, "career.js:762 won"},
{(const void*)w5996, "career.js:937 function"},
{(const void*)w6011, "career.js:1066 function"},
{(const void*)w6020, "shopcal.js:15 function"},
{(const void*)w6057, "shoprudy.js:35 function"},
{(const void*)f6114, "shopmarta.js:47 cat"}, {(const void*)w6114, "shopmarta.js:47 cat"},
{(const void*)w6134, "shopunder.js:33 function"},
{(const void*)w6258, "shopdrive.js:42 function"},
{(const void*)w6265, "shopdrive.js:48 function"},
{(const void*)f6277, "shophome.js:41 still11"}, {(const void*)w6277, "shophome.js:41 still11"},
{(const void*)w6391, "shopshed.js:145 function"},
{(const void*)w6423, "shopshed.js:201 function"},
{(const void*)w6439, "shopshed.js:219 function"},
{(const void*)w6449, "shopshed.js:231 at"},
{(const void*)w6620, "shopacts.js:103 at"},
{(const void*)w6706, "shopdeal.js:100 function"},
{(const void*)w6730, "shopbig.js:24 at"},
{(const void*)w6800, "storyart.js:155 live"},
{(const void*)w7045, "draw.js:205 group"},
{(const void*)w7131, "draw.js:338 setCar"},
{(const void*)f7160, "dials2.js:6 drums"},
{(const void*)w7179, "dials2.js:33 back"},
{(const void*)w7186, "dials2.js:53 back"},
{(const void*)w7187, "dials2.js:56 function"},
{(const void*)w7223, "dials2.js:159 live"},
{(const void*)w7235, "dials2.js:187 back"},
{(const void*)w7421, "dials.js:129 two6"},
{(const void*)w7500, "dials.js:289 live"},
{(const void*)w7639, "dials.js:533 function"},
{(const void*)w7681, "clocks.js:20 v"},
{(const void*)w7689, "clocks.js:33 bar"},
{(const void*)w7791, "clocks.js:308 function"},
{(const void*)w8038, "threewheel.js:15 both"},
{(const void*)w8093, "traffic.js:18 dim"},
{(const void*)w8146, "traffic.js:149 one"},
{(const void*)w8223, "traffic.js:290 nose"},
{(const void*)w8275, "traffic.js:402 lamps"},
{(const void*)w8319, "traffic.js:470 first"},
{(const void*)w8333, "traffic.js:493 function"},
{(const void*)w8348, "traffic.js:512 nose"},
{(const void*)w8430, "traffic.js:654 lid"},
{(const void*)w8444, "traffic.js:666 lid"},
{(const void*)w8488, "eight.js:252 front"},
{(const void*)w8549, "bodylight.js:5 clamp5"},
{(const void*)w8592, "dusk.js:16 closed"},
{(const void*)f8602, "dusk.js:23 on14"},
{(const void*)w8640, "carart.js:1426 kitOf2"},
{(const void*)w8703, "young.js:5 R"},
{(const void*)w8856, "street.js:7 box5"},
{(const void*)w8960, "icons.js:298 dash"},
{(const void*)w9030, "cars3.js:168 rear"},
{(const void*)w9064, "cars2.js:16 rear"},
{(const void*)w9152, "hoods.js:29 between"},
{(const void*)f9204, "hoods.js:100 d"},
{(const void*)w9256, "room.js:52 sh4"},
{(const void*)w9333, "cars3.js:2 crank4"},
{(const void*)w9341, "cars2.js:2 speaker4"},
{(const void*)w9432, "form.js:43 rotate"},
{(const void*)w9641, "peoples.js:50 own2"},
{(const void*)w9678, "pumproofs.js:39 function"},
{(const void*)w9758, "alpsview.js:7 sun"},
{(const void*)w9822, "alpsview.js:96 dam"},
{(const void*)w9833, "alpsview.js:131 ibex"},
{(const void*)w9918, "germanysights.js:92 elevated"},
{(const void*)w9999, "germanyland.js:51 wood"},
{(const void*)w10015, "germanyland.js:68 has"},
{(const void*)w10059, "germanyregions.js:7 autumn"},
{(const void*)w10133, "germanylittles.js:101 function"},
{(const void*)w10244, "roadside.js:86 track"},
{(const void*)w10249, "roadside.js:94 function"},
{(const void*)w10358, "sightnames.js:46 sightOf"},
{(const void*)w10507, "roadfast.js:55 function"},
{(const void*)w10529, "roadfast.js:81 drop4"},
{(const void*)w10601, "roadclose.js:93 constructor"},
{(const void*)w10636, "roadroom.js:21 past"},
{(const void*)w10720, "roadhand.js:143 way_"},
{(const void*)w10745, "roadpast.js:12 fresh"},
{(const void*)w10752, "roadpast.js:25 three"},
{(const void*)w10788, "traffic.js:33 column"},
{(const void*)w10806, "traffic.js:77 broad"},
{(const void*)w10830, "traffic.js:136 function"},
{(const void*)w10941, "roadage.js:123 function"},
{(const void*)w11144, "wildkin.js:9 between2"},
{(const void*)w11148, "wildkin.js:25 function"},
{(const void*)w11330, "roadstop.js:189 pieces"},
{(const void*)w11375, "stationlocal.js:38 function"},
{(const void*)g11409, "stationplays.js:74 function"}, {(const void*)w11409, "stationplays.js:74 function"},
{(const void*)g11411, "stationplays.js:76 function"}, {(const void*)w11411, "stationplays.js:76 function"},
{(const void*)g11484, "stationplays.js:121 function"}, {(const void*)w11484, "stationplays.js:121 function"},
{(const void*)w11538, "stationlife.js:73 p"},
{(const void*)w11606, "stationlife.js:156 function"},
{(const void*)f11655, "stationlife.js:213 at19"},
{(const void*)w11685, "stationlife.js:248 function"},
{(const void*)w11817, "shopwrecks.js:1 sack"},
{(const void*)w11888, "cloudpaint.js:19 fb"},
{(const void*)w11890, "cloudpaint.js:24 dice3"},
{(const void*)w11929, "cloudpaint.js:182 function"},
{(const void*)w11938, "cloudpaint.js:194 deck"},
{(const void*)w11975, "clouds.js:156 get"},
{(const void*)w12060, "wild.js:27 constructor"},
{(const void*)w12199, "shopthings.js:5 clamp9"},
{(const void*)w12298, "shopthings.js:136 pan2"},
{(const void*)w12337, "shopwrecks.js:83 key"},
{(const void*)w12347, "shopwrecks.js:102 sack"},
{(const void*)w12370, "cropforms.js:4 tuft"},
{(const void*)f12386, "cropforms.js:17 r4"},
{(const void*)w12463, "light.js:151 street"},
{(const void*)w12681, "alpsvillage.js:80 squares2"},
{(const void*)w12733, "alpsland.js:74 middle"},
{(const void*)w12812, "alpslittles.js:72 flock"},
{(const void*)w12839, "alps.js:65 function"},
{(const void*)w13089, "nevadaland.js:147 function"},
{(const void*)w13217, "nevadasights.js:77 framing"},
{(const void*)w13290, "nevadasights.js:159 grainbins"},
{(const void*)w13367, "nevadalittles.js:93 skaters"},
{(const void*)w13377, "nevadalittles.js:103 boatramp"},
{(const void*)w13408, "nevadalittles.js:137 weatherballoon"},
{(const void*)f13544, "africaplants.js:9 h4"},
{(const void*)w13583, "africaplants.js:35 mango"},
{(const void*)w13883, "africamarket.js:31 tea"},
{(const void*)w13898, "africamarket.js:43 lanterns"},
{(const void*)w13961, "asiaview.js:52 banyan"},
{(const void*)w14038, "asiaview.js:308 bay"},
{(const void*)w14094, "asiaview.js:397 basketwomen"},
{(const void*)w14218, "asiaplaces.js:239 latex"},
{(const void*)w14343, "africaplaces.js:215 function"},
{(const void*)w14388, "africa.js:55 species"},
{(const void*)w14465, "asiabazaar.js:40 room3"},
{(const void*)w14498, "asiabazaar.js:82 function"},
{(const void*)w14758, "floridaplaces.js:20 roll4"},
{(const void*)w14964, "florida.js:5 fair3"},
{(const void*)w15028, "moonlock.js:12 row4"},
{(const void*)f15104, "moonstamp.js:64 r4"},
{(const void*)f15120, "moonstamp.js:82 r4"},
{(const void*)w15188, "moontown.js:91 busker"},
{(const void*)w15198, "moontown.js:104 football"},
{(const void*)w15227, "mooncity.js:15 function"},
{(const void*)w15234, "mooncity.js:16 domePlace"},
{(const void*)w15391, "moonstation.js:62 open"},
{(const void*)w15460, "dreamview.js:130 pts2"},
{(const void*)w15545, "japankit.js:66 function"},
{(const void*)f15549, "japankit.js:74 post2"},
{(const void*)w15604, "japantokyo.js:22 side5"},
{(const void*)w15618, "japantokyo.js:117 pencil"},
{(const void*)w15642, "japantokyo.js:208 stretch"},
{(const void*)w15710, "japanplaces.js:45 kiln"},
{(const void*)w15905, "japancars.js:36 function"},
{(const void*)w15945, "japan.js:19 hills3"},
{(const void*)w16023, "stamps.js:22 function"},
{(const void*)w16032, "stamps.js:24 function"},
{(const void*)w16038, "stamps.js:32 noon2"},
{(const void*)w16088, "earth.js:15 bedOf"},
{(const void*)w16122, "shuto.js:4 sh"},
{(const void*)w16212, "rails.js:28 function"},
{(const void*)w16400, "sites.js:228 function"},
{(const void*)w16432, "alive.js:11 function"},
{(const void*)w16450, "stop.js:16 function"},
{(const void*)w16461, "backs.js:11 alps"},
{(const void*)w16523, "moon.js:42 leave"},
{(const void*)f16605, "moon.js:115 u"},
{(const void*)w16616, "moon.js:127 function"},
{(const void*)w16684, "moon.js:158 function"},
{(const void*)w16849, "lineup.js:7 beams2"},
{(const void*)w16864, "loose.js:23 aside3"},
{(const void*)w16924, "scene.js:11 onGrid"},
{(const void*)w16984, "scene.js:114 fold"},
{(const void*)w17069, "scene.js:217 function"},
{(const void*)w17090, "scene.js:232 function"},
{(const void*)w17114, "scene.js:258 rills"},
{(const void*)w17180, "scene.js:313 function"},
{(const void*)w17510, "fallen.js:10 has"},
{(const void*)w17611, "gl.js:300 M42"},
{(const void*)w17757, "view.js:73 function"},
{(const void*)f17812, "view.js:175 front7"},
{(const void*)w17818, "view.js:177 function"},
{(const void*)w17860, "cab.js:47 function"},
{(const void*)w17912, "glass.js:91 over"},
{(const void*)w17916, "glass.js:94 function"},
{(const void*)w17929, "heat.js:3 clamp20"},
{(const void*)w18052, "scene.js:406 brigade"},
{(const void*)f18073, "scene.js:540 gone2"},
{(const void*)w18179, "ride.js:25 up"},
{(const void*)w18190, "ride.js:53 under"},
{(const void*)w18249, "strip.js:98 map"},
{(const void*)w18300, "profile.js:18 function"},
{(const void*)w18403, "link.js:22 ready"},
{(const void*)w18540, "evening.js:48 guest"},
{(const void*)w18574, "crowd.js:50 scene"},
{(const void*)w18669, "crowd.js:302 mix"},
{(const void*)w18670, "crowd.js:310 function"},
{(const void*)w18679, "surroundlife.js:9 airy"},
{(const void*)w18821, "surroundlife.js:160 function"},
{(const void*)w18858, "surroundlife.js:199 function"},
{(const void*)w18870, "surroundlife.js:206 function"},
{(const void*)w18999, "surround.js:136 function"},
{(const void*)w19018, "surround.js:156 function"},
{(const void*)w19037, "surround.js:165 function"},
{(const void*)w19075, "surround.js:222 function"},
{(const void*)w19076, "surround.js:222 function"},
{(const void*)w19101, "surround.js:252 function"},
{(const void*)w19189, "station.js:147 drop"},
{(const void*)g19248, "radio.js:32 load"}, {(const void*)w19248, "radio.js:32 load"},
{(const void*)f19262, "radio.js:53 F6"},
{(const void*)w19318, "announcer.js:79 function"},
{(const void*)f19323, "announcer.js:82 ago"}, {(const void*)w19323, "announcer.js:82 ago"},
{(const void*)w19497, "venue.js:93 clouds"},
{(const void*)w19604, "board.js:98 step"},
{(const void*)w19627, "roaddock.js:32 function"},
{(const void*)w19664, "roadaid.js:109 clear"},
{(const void*)w19671, "cast.js:7 function"},
{(const void*)w19675, "cast.js:12 rival"},
{(const void*)w19690, "reins.js:10 function"},
{(const void*)w19754, "roadfeel.js:7 constructor"},
{(const void*)f19838, "tour.js:172 m3"},
{(const void*)w19860, "tour.js:245 X"},
{(const void*)f19869, "tour.js:253 shade10"},
{(const void*)w19922, "tilt.js:24 step"},
{(const void*)w19943, "hello.js:22 constructor"},
{(const void*)f19998, "hello.js:103 run9"},
{(const void*)w20069, "others.js:12 constructor"},
{(const void*)w20087, "fed.js:36 add"},
{(const void*)w20114, "heat.js:56 ready"},
{(const void*)w20171, "story.js:79 ask"},
{(const void*)w20228, "story.js:180 none"},
{(const void*)w20297, "story.js:300 tease"},
{(const void*)w20317, "story.js:334 act"},
{(const void*)w20366, "story.js:418 title"},
{(const void*)w20513, "career.js:236 groundOf"},
{(const void*)w20580, "career.js:356 short"},
{(const void*)w20730, "career.js:563 function"},
{(const void*)w20758, "career.js:593 function"},
{(const void*)w20871, "career.js:926 function"},
{(const void*)w20951, "career.js:1019 function"},
{(const void*)w21146, "shoprudy.js:67 function"},
{(const void*)w21265, "shopollie.js:1 lathe"},
{(const void*)w21275, "shopollie.js:1 under"},
{(const void*)w21294, "shopollie.js:12 fits"},
{(const void*)w21329, "shopollie.js:85 function"},
{(const void*)w21358, "shopollie.js:109 function"},
{(const void*)w21454, "shophome.js:1 act"},
{(const void*)w21553, "shophome.js:34 piston"},
{(const void*)w21622, "shophome.js:131 function"},
{(const void*)w21657, "shophome.js:146 function"},
{(const void*)w21719, "shopshed.js:83 function"},
{(const void*)w21753, "shopshed.js:113 play"},
{(const void*)w21762, "shopshed.js:116 amends"},
{(const void*)w21830, "shoplines.js:37 function"},
{(const void*)w21877, "shoplife.js:30 at"},
{(const void*)w21938, "shoplife.js:49 function"},
{(const void*)w21943, "shoplife.js:52 function"},
{(const void*)w21987, "shopvoice.js:70 hush"},
{(const void*)w22042, "shop.js:19 enter"},
{(const void*)w22127, "shop.js:107 bonnet"},
{(const void*)w22216, "shopdeal.js:54 function"},
{(const void*)w22265, "shopbig.js:60 function"},
{(const void*)w22358, "firstplaces.js:101 place7"},
{(const void*)w22477, "firstevening.js:156 function"},
{(const void*)w22496, "firstevening.js:176 heap5"},
{(const void*)w22501, "firstevening.js:178 function"},
{(const void*)w22555, "tin.js:70 put"},
{(const void*)w22652, "weekcard.js:47 counter"},
{(const void*)w22681, "weekcard.js:87 throw"},
{(const void*)w22976, "storyart.js:101 fence"},
{(const void*)w23091, "storyart.js:164 boards11"},
{(const void*)w23174, "storyart.js:197 live"},
{(const void*)w23284, "storyart.js:251 skip"},
{(const void*)w23351, "roadpages.js:32 function"},
{(const void*)w23393, "roadcards.js:45 alps"},
{(const void*)w23452, "roadcards.js:83 live"},
{(const void*)w23488, "roadcards.js:113 now"},
{(const void*)w23529, "careerview.js:80 lands"},
{(const void*)w23574, "careerview.js:146 function"},
{(const void*)w23631, "careerview.js:205 function"},
{(const void*)w23681, "careerview.js:260 function"},
{(const void*)f23810, "main.js:233 slide4"},
{(const void*)w23851, "main.js:280 function"},
{(const void*)w23953, "main.js:364 showName"},
{(const void*)w23964, "main.js:383 half5"},
{(const void*)w24132, "main.js:522 function"},
{(const void*)w24141, "main.js:539 spec"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
