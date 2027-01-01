#include "game.hpp"
// make 9142
Value f14(Value name_8661, Value sh4_8662, double s2_8663) { Globals& G = *now_; 
Value kind3_8664 = element(G.KIND2_273, name_8661); Value out10_8665 = made(SHAPE(2), {Value(array()), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), Value(array()), Value(array())});
if (!truthy(kind3_8664)) {
return null;
}
Value all6_8666 = ({ const Value t162 = get(sh4_8662, NM(51), SITE(101)); truthy(t162) ? t162 : listed({sh4_8662}); }); Value low9_8667 = (truthy(get(sh4_8662, NM(52), SITE(103))) ? element(({ const Value t163[] = {listed({get(sh4_8662, NM(52), SITE(102))})}; call(G.box_278, undefined, t163, uint32_t(1)); }), 3.0) : Value(((equal(name_8661, TX(24)) || equal(kind3_8664, TX(25))) ? 0.0 : 0.1))); Value leafy_8669 = (equal(lengthOf(all6_8666, SITE(105)), Value(1.0)) ? all6_8666 : ({ const Value t164 = all6_8666; ({ const Value t165[] = {Value(function(w16, "", 1, {name_8661, kind3_8664, sh4_8662, all6_8666}, 2))}; invoke(t164, NM(70), SITE(104), t165, uint32_t(1)); }); })); Value wood5_8670 = (less(lengthOf(all6_8666, SITE(107)), Value(1.0), 1) ? ({ const Value t166 = all6_8666; ({ const Value t167[] = {Value(function(w17, "", 1, {sh4_8662, all6_8666, name_8661, kind3_8664}, 2))}; invoke(t166, NM(70), SITE(106), t167, uint32_t(1)); }); }) : Value(array()));
if (!truthy(lengthOf(leafy_8669, SITE(108)))) {
return null;
}
const Value t169 = listOf(({ const Value t168[] = {leafy_8669}; call(G.box_278, undefined, t168, uint32_t(1)); })); Value x02_8671 = element(t169, 0.0); Value x12_8672 = element(t169, 1.0); Box* y02_8673 = box(element(t169, 2.0)); Value y12_8674 = element(t169, 3.0);
if (!truthy(get(sh4_8662, NM(51), SITE(109)))) {
(void)(y02_8673->v = Value(Jmax(num(y02_8673->v), num(low9_8667))));
}
double W9_8675 = (num(x12_8672) - num(x02_8671)); double H7_8676 = (num(y12_8674) - num(y02_8673->v));
if (equal(name_8661, TX(26))) {
{
Value core2_8697 = Value(array());
{ double e_8702 = 0.0;
for (; (e_8702 <= 14.0); (e_8702 = (e_8702 + 1.0))) {
{
double u_8703 = (e_8702 / 14.0);
(void)({ const Value t171 = core2_8697; ({ const Value t172[] = {listed({({ const Value t173[] = {x02_8671, x12_8672, Value((0.1 + (0.8 * u_8703)))}; call(G.mix3_265, undefined, t173, uint32_t(3)); }), ({ Value t175 = y02_8673->v; add(t175, Value((H7_8676 * ({ double t174 = ((0.12 + (0.34 * std::sin((M_PI * u_8703)))) + (truthy(double(i32(e_8702) & i32(1.0))) ? 0.09 : 0.0)); (t174 + (0.06 * num(f20(Value(e_8702), 1.0, s2_8663)))); })))); })})}; invoke(t171, NM(2), SITE(110), t172, uint32_t(1)); }); });
}
} }
{ double e_8704 = 8.0;
for (; (e_8704 >= 0.0); (e_8704 = (e_8704 - 1.0))) {
(void)({ const Value t177 = core2_8697; ({ const Value t178[] = {listed({({ const Value t179[] = {x02_8671, x12_8672, Value((0.2 + ((0.6 * e_8704) / 8.0)))}; call(G.mix3_265, undefined, t179, uint32_t(3)); }), add(y02_8673->v, Value((H7_8676 * 0.03)))})}; invoke(t177, NM(2), SITE(111), t178, uint32_t(1)); }); });
} }
(void)({ const Value t180 = get(out10_8665, NM(65), SITE(112)); ({ const Value t181[] = {core2_8697, ({ const Value t182 = core2_8697; ({ const Value t183[] = {Value(function(w24, "", 1, {Value(reinterpret_cast<uint64_t>(y02_8673), 0)}, 2))}; invoke(t182, NM(16), SITE(113), t183, uint32_t(1)); }); })}; invoke(t180, NM(2), SITE(114), t181, uint32_t(2)); }); });
{ double i_8707 = 0.0;
for (; (i_8707 < 54.0); (i_8707 = (i_8707 + 1.0))) {
{
Value x_8708 = ({ const Value t185[] = {x02_8671, x12_8672, Value((0.07 + (0.86 * num(f20(Value(i_8707), 3.0, s2_8663)))))}; call(G.mix3_265, undefined, t185, uint32_t(3)); }); Value y_8709 = ({ Value t186 = y02_8673->v; add(t186, Value((H7_8676 * (0.26 + (0.62 * num(f20(Value(i_8707), 4.0, s2_8663))))))); }); double w_8710 = (W9_8675 * (0.022 + (0.016 * num(f20(Value(i_8707), 5.0, s2_8663))))); double u_8711 = (H7_8676 * (0.075 + (0.05 * num(f20(Value(i_8707), 6.0, s2_8663))))); double up6_8712 = ((num(y_8709) - num(y02_8673->v)) / H7_8676);
if ((!truthy(f18(x_8708, y_8709, y02_8673, leafy_8669)) || !truthy(f18(x_8708, add(y_8709, Value((u_8711 * 0.8))), y02_8673, leafy_8669)))) {
continue;
}
Value l_8713 = f23(x_8708, y_8709, w_8710, u_8711);
if ((Jmod(i_8707, 3.0) == 0.0)) {
{
(void)({ const Value t187 = get(out10_8665, NM(65), SITE(115)); ({ const Value t188[] = {l_8713}; invoke(t187, NM(2), SITE(116), t188, uint32_t(1)); }); });
continue;
}
}
for (Walk t189(listed({Value(0.0), Value(1.0)})); t189.next();) { Value o_8714 = t189.now();
if (({ Value t190 = f20(Value(i_8707), 7.0, s2_8663); less(t190, Value(((up6_8712 * 0.9) + (0.45 * ((truthy(o_8714) ? (num(x_8708) - num(x02_8671)) : (num(x12_8672) - num(x_8708))) / W9_8675)))), 0); })) {
(void)({ const Value t191 = element(((Jmod(i_8707, 3.0) == 1.0) ? get(out10_8665, NM(66), SITE(117)) : get(out10_8665, NM(67), SITE(118))), o_8714); ({ const Value t192[] = {l_8713}; invoke(t191, NM(2), SITE(119), t192, uint32_t(1)); }); });
}
}
}
} }
}
} else {
if (equal(kind3_8664, TX(27))) {
{
for (Walk t193(({ const Value t196 = ({ const Value t195 = get(sh4_8662, NM(54), SITE(120)); truthy(t195) ? t195 : Value(array()); }); invoke(t196, NM(71), SITE(121), nullptr, uint32_t(0)); })); t193.next();) { const Value t194 = listOf(t193.now()); Value n3_8715 = element(t194, 0.0); Value f3_8716 = element(t194, 1.0);
{
bool low__8718 = (std::sin(num(get(f3_8716, NM(60), SITE(122)))) < 0.1);
if (truthy(({ const Value t197 = get(f3_8716, NM(64), SITE(123)); truthy(t197) ? t197 : Value((low__8718 && less(get(f3_8716, NM(62), SITE(124)), Value(1.0), 1))); }))) {
{
Value l_8723 = listed({listed({Value(({ Value t199 = get(f3_8716, NM(7), SITE(125)); (num(t199) - (({ double t198 = std::cos(num(get(f3_8716, NM(60), SITE(126)))); (t198 * num(get(f3_8716, NM(61), SITE(127)))); }) * 0.1)); })), Value(({ Value t201 = get(f3_8716, NM(8), SITE(128)); (num(t201) - (({ double t200 = std::sin(num(get(f3_8716, NM(60), SITE(129)))); (t200 * num(get(f3_8716, NM(61), SITE(130)))); }) * 0.1)); }))})}); double N9_8724 = (num(get(f3_8716, NM(63), SITE(131))) * 2.0);
{ double e_8725 = 0.0;
for (; (e_8725 <= N9_8724); (e_8725 = (e_8725 + 1.0))) {
(void)({ const Value t203 = l_8723; ({ const Value t204[] = {({ double t205 = ((e_8725 / N9_8724) - 0.5); f25(t205, (truthy(double(i32(e_8725) & i32(1.0))) ? 0.62 : (truthy(get(f3_8716, NM(64), SITE(132))) ? 0.84 : 0.96)), f3_8716); })}; invoke(t203, NM(2), SITE(133), t204, uint32_t(1)); }); });
} }
(void)({ const Value t206 = get(out10_8665, NM(65), SITE(134)); ({ const Value t207[] = {l_8723}; invoke(t206, NM(2), SITE(135), t207, uint32_t(1)); }); });
continue;
}
}
double N8_8719 = (less(get(f3_8716, NM(62), SITE(136)), Value(1.0), 1) ? 4.0 : 1.0);
{ double e_8726 = 0.0;
for (; (e_8726 < N8_8719); (e_8726 = (e_8726 + 1.0))) {
{
double u_8727 = (((e_8726 + 0.5) / N8_8719) - 0.5);
(void)({ const Value t209 = get(out10_8665, NM(65), SITE(137)); ({ const Value t210[] = {listed({f25(u_8727, 0.0, f3_8716), f25((u_8727 - 0.07), 0.5, f3_8716), f25(u_8727, 0.84, f3_8716), f25((u_8727 + 0.05), 0.5, f3_8716)})}; invoke(t209, NM(2), SITE(138), t210, uint32_t(1)); }); });
}
} }
if ((!low__8718 || (Jmod(num(n3_8715), 3.0) == 0.0))) {
for (Walk t211(listed({Value(0.0), Value(1.0)})); t211.next();) { Value o_8728 = t211.now();
{
double d_8729 = ((({ double t212 = (truthy(o_8728) ? 1.0 : (-1.0)); (t212 * (std::cos(num(get(f3_8716, NM(60), SITE(139)))) + 0.0001)); }) > (-0.35)) ? 1.0 : 0.0);
if (!truthy(d_8729)) {
continue;
}
{ double e_8730 = 0.0;
for (; ({ double t214 = e_8730; (t214 < (less(get(f3_8716, NM(62), SITE(140)), Value(1.0), 1) ? 3.0 : 1.0)); }); (e_8730 = (e_8730 + 1.0))) {
{
double u_8731 = (less(get(f3_8716, NM(62), SITE(141)), Value(1.0), 1) ? ({ double t215 = (truthy(o_8728) ? (-1.0) : 1.0); (t215 * (0.1 + (0.13 * e_8730))); }) : 0.2);
(void)({ const Value t216 = element(get(out10_8665, NM(66), SITE(142)), o_8728); ({ const Value t217[] = {listed({f25(u_8731, 0.3, f3_8716), f25((u_8731 - 0.04), 0.6, f3_8716), f25(u_8731, 0.8, f3_8716), f25((u_8731 + 0.04), 0.6, f3_8716)})}; invoke(t216, NM(2), SITE(143), t217, uint32_t(1)); }); });
}
} }
}
}
}
}
}
}
} else {
if (equal(kind3_8664, TX(28))) {
{
double r4_8732 = (Jmin(W9_8675, (H7_8676 * 1.3)) * ((equal(name_8661, TX(24)) || equal(name_8661, TX(29))) ? 0.17 : 0.135)); double G23_8733 = (r4_8732 * 1.55);
double i_8734 = 0.0;
{ Value gy_8735 = add(y02_8673->v, Value((r4_8732 * 0.5)));
for (; less(gy_8735, y12_8674, 0); (void)(gy_8735 = add(gy_8735, Value((G23_8733 * 0.8))))) {
{ Value gx_8736 = ({ Value t220 = add(x02_8671, Value((r4_8732 * 0.4))); add(t220, Value(((double(i32(i_8734) & i32(1.0)) * G23_8733) * 0.5))); });
for (; less(gx_8736, x12_8672, 0); (void)(gx_8736 = add(gx_8736, Value(G23_8733)))) {
{
(i_8734 = (i_8734 + 1.0));
Value cx_8737 = ({ Value t221 = gx_8736; add(t221, Value((((num(f20(Value(i_8734), 1.0, s2_8663)) - 0.5) * G23_8733) * 1.15))); }); Value cy_8738 = ({ Value t222 = gy_8735; add(t222, Value((((num(f20(Value(i_8734), 2.0, s2_8663)) - 0.5) * G23_8733) * 1.2))); });
if ((!truthy(f18(cx_8737, cy_8738, y02_8673, leafy_8669)) || less(f20(Value(i_8734), 3.0, s2_8663), Value(0.2), 0))) {
continue;
}
double R6_8739 = (r4_8732 * (0.55 + (0.85 * num(f20(Value(i_8734), 4.0, s2_8663))))); double up6_8740 = ((num(cy_8738) - num(y02_8673->v)) / H7_8676);
if (truthy(({ const Value t223 = f18(cx_8737, Value((num(cy_8738) - (R6_8739 * 0.5))), y02_8673, leafy_8669); !truthy(t223) ? t223 : Value(less(f20(Value(i_8734), 5.0, s2_8663), Value((1.05 - (0.5 * up6_8740))), 0)); }))) {
{
Value l_8741 = Value(array()); double tilt2_8742 = ((num(f20(Value(i_8734), 8.0, s2_8663)) - 0.5) * 0.5); double A3_8743 = (1.08 + (0.16 * num(f20(Value(i_8734), 7.0, s2_8663)))); double B14_8744 = (0.84 - (0.22 * num(f20(Value(i_8734), 9.0, s2_8663))));
{ double e_8745 = 0.0;
for (; (e_8745 <= 5.0); (e_8745 = (e_8745 + 1.0))) {
{
double a2_8746 = (M_PI * (A3_8743 + ((B14_8744 * e_8745) / 5.0)));
(void)({ const Value t225 = l_8741; ({ const Value t226[] = {listed({add(cx_8737, Value((std::cos(a2_8746) * R6_8739))), add(add(cy_8738, Value(((std::sin(a2_8746) * R6_8739) * 0.74))), Value(((std::cos(a2_8746) * R6_8739) * tilt2_8742)))})}; invoke(t225, NM(2), SITE(144), t226, uint32_t(1)); }); });
}
} }
{ double e_8747 = 4.0;
for (; (e_8747 > 0.0); (e_8747 = (e_8747 - 1.0))) {
{
double a2_8748 = (M_PI * (A3_8743 + ((B14_8744 * e_8747) / 5.0))); Value v_8749 = ({ Value t229 = listed({Value(0.5), Value(0.38), Value(0.56), Value(0.4)}); element(t229, double(i32(({ double t228 = e_8747; (t228 + i_8734); })) & i32(3.0))); });
(void)({ const Value t230 = l_8741; ({ const Value t231[] = {listed({add(cx_8737, Value(((std::cos(a2_8748) * R6_8739) * 0.9))), add(add(cy_8738, Value(((std::sin(a2_8748) * R6_8739) * num(v_8749)))), Value(((std::cos(a2_8748) * R6_8739) * tilt2_8742)))})}; invoke(t230, NM(2), SITE(145), t231, uint32_t(1)); }); });
}
} }
(void)({ const Value t232 = get(out10_8665, NM(65), SITE(146)); ({ const Value t233[] = {f21(cx_8737, cy_8738, l_8741, y02_8673, leafy_8669)}; invoke(t232, NM(2), SITE(147), t233, uint32_t(1)); }); });
}
}
for (Walk t234(listed({Value(0.0), Value(1.0)})); t234.next();) { Value o_8750 = t234.now();
{
double d_8751 = (truthy(o_8750) ? 1.0 : (-1.0)); Value side8_8752 = ({ const Value t235[] = {Value((0.5 + ((d_8751 * (num(cx_8737) - (num(add(x02_8671, x12_8672)) / 2.0))) / W9_8675)))}; call(G.clamp4_264, undefined, t235, uint32_t(1)); });
if (({ Value t236 = f20(Value(i_8734), 6.0, s2_8663); less(t236, Value(((0.16 + (0.5 * up6_8740)) + (0.42 * num(side8_8752)))), 1); })) {
continue;
}
Value l_8753 = Value(array()); double m3_8754 = (M_PI * (0.5 - (d_8751 * 0.13)));
{ double e_8755 = 0.0;
for (; (e_8755 <= 5.0); (e_8755 = (e_8755 + 1.0))) {
{
double a2_8756 = (m3_8754 + (((e_8755 / 5.0) - 0.5) * 2.1));
(void)({ const Value t238 = l_8753; ({ const Value t239[] = {listed({add(cx_8737, Value(((std::cos(a2_8756) * R6_8739) * (truthy(double(i32(e_8755) & i32(1.0))) ? 1.02 : 0.86)))), add(cy_8738, Value(((std::sin(a2_8756) * R6_8739) * (truthy(double(i32(e_8755) & i32(1.0))) ? 0.84 : 0.7))))})}; invoke(t238, NM(2), SITE(148), t239, uint32_t(1)); }); });
}
} }
{ double e_8757 = 4.0;
for (; (e_8757 > 0.0); (e_8757 = (e_8757 - 1.0))) {
{
double a2_8758 = (m3_8754 + (((e_8757 / 5.0) - 0.5) * 2.1));
(void)({ const Value t241 = l_8753; ({ const Value t242[] = {listed({add(cx_8737, Value(((std::cos(a2_8758) * R6_8739) * 0.6))), add(cy_8738, Value(((std::sin(a2_8758) * R6_8739) * (truthy(double(i32(e_8757) & i32(1.0))) ? 0.34 : 0.44))))})}; invoke(t241, NM(2), SITE(149), t242, uint32_t(1)); }); });
}
} }
(void)({ const Value t243 = element(get(out10_8665, NM(66), SITE(150)), o_8750); ({ const Value t244[] = {f21(cx_8737, cy_8738, l_8753, y02_8673, leafy_8669)}; invoke(t243, NM(2), SITE(151), t244, uint32_t(1)); }); });
}
}
{ double e_8759 = 0.0;
for (; (e_8759 < 2.0); (e_8759 = (e_8759 + 1.0))) {
{
double a2_8760 = ({ Value t247 = ({ double t246 = i_8734; f20(Value(t246), (10.0 + e_8759), s2_8663); }); (num(t247) * G.TAU4_272); }); Value x_8761 = add(cx_8737, Value(((std::cos(a2_8760) * R6_8739) * 1.05))); Value y_8762 = add(cy_8738, Value(((std::sin(a2_8760) * R6_8739) * 0.8))); double q2_8763 = (r4_8732 * (0.15 + (0.08 * num(({ double t248 = i_8734; f20(Value(t248), (14.0 + e_8759), s2_8663); }))))); double t_8764 = (num(({ double t249 = i_8734; f20(Value(t249), (17.0 + e_8759), s2_8663); })) * 3.0);
if (!truthy(f18(x_8761, y_8762, y02_8673, leafy_8669))) {
continue;
}
Value l_8765 = listed({listed({Value((num(x_8761) - (std::cos(t_8764) * q2_8763))), Value((num(y_8762) - (std::sin(t_8764) * q2_8763)))}), listed({add(x_8761, Value(((std::sin(t_8764) * q2_8763) * 0.5))), Value((num(y_8762) - ((std::cos(t_8764) * q2_8763) * 0.5)))}), listed({add(x_8761, Value((std::cos(t_8764) * q2_8763))), add(y_8762, Value(((std::sin(t_8764) * q2_8763) * 1.3)))})});
if (({ double t251 = ((num(y_8762) - num(y02_8673->v)) / H7_8676); (t251 > (0.3 + (0.4 * num(({ double t250 = i_8734; f20(Value(t250), (20.0 + e_8759), s2_8663); }))))); })) {
for (Walk t252(listed({Value(0.0), Value(1.0)})); t252.next();) { Value o_8766 = t252.now();
{
if (less(({ const Value t253[] = {Value((0.5 + (({ double t254 = (truthy(o_8766) ? 1.0 : (-1.0)); (t254 * (num(x_8761) - (num(add(x02_8671, x12_8672)) / 2.0))); }) / W9_8675)))}; call(G.clamp4_264, undefined, t253, uint32_t(1)); }), Value(0.35), 1)) {
(void)({ const Value t255 = element(get(out10_8665, NM(67), SITE(152)), o_8766); ({ const Value t256[] = {l_8765}; invoke(t255, NM(2), SITE(153), t256, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t257 = get(out10_8665, NM(65), SITE(154)); ({ const Value t258[] = {l_8765}; invoke(t257, NM(2), SITE(155), t258, uint32_t(1)); }); });
}
}
} }
}
} }
} }
(void)({ const Value t259 = leafy_8669; ({ const Value t260[] = {Value(function(w26, "", 2, {Value(r4_8732), Value(reinterpret_cast<uint64_t>(y02_8673), 0), Value(H7_8676), wood5_8670, out10_8665, Value(s2_8663), leafy_8669}, 2))}; invoke(t259, NM(21), SITE(156), t260, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8664, TX(30))) {
{
double n3_8790 = ((H7_8676 > 0.7) ? 9.0 : 6.0);
{ double i_8791 = 0.0;
for (; (i_8791 < n3_8790); (i_8791 = (i_8791 + 1.0))) {
{
Value y_8792 = ({ Value t263 = y02_8673->v; add(t263, Value((H7_8676 * (0.04 + ((0.88 * ({ double t262 = i_8791; (t262 + (0.35 * num(f20(Value(i_8791), 1.0, s2_8663)))); })) / n3_8790))))); }); Value g_8793 = ({ const Value t264[] = {leafy_8669, y_8792, Value(1.0)}; call(G.span2_279, undefined, t264, uint32_t(3)); });
if (!truthy(g_8793)) {
continue;
}
const Value t265 = listOf(g_8793); Value a2_8794 = element(t265, 0.0); Value b_8795 = element(t265, 1.0); double w_8796 = (num(b_8795) - num(a2_8794)); double mid6_8797 = (num(add(a2_8794, b_8795)) / 2.0); double d_8798 = ((H7_8676 / n3_8790) * 0.5);
if ((w_8796 < 0.03)) {
continue;
}
double k_8799 = double(i32(Jmax(4.0, Jround((w_8796 / 0.035)))) | i32(1.0)); Value l_8800 = Value(array());
{ double e_8801 = 0.0;
for (; (e_8801 <= k_8799); (e_8801 = (e_8801 + 1.0))) {
{
double u_8802 = (e_8801 / k_8799);
(void)({ const Value t267 = l_8800; ({ const Value t268[] = {listed({({ const Value t269[] = {a2_8794, b_8795, Value((0.05 + (0.9 * u_8802)))}; call(G.mix3_265, undefined, t269, uint32_t(3)); }), add(add(y_8792, Value(((d_8798 * 0.5) * std::sin((M_PI * u_8802))))), Value((d_8798 * 0.1)))})}; invoke(t267, NM(2), SITE(157), t268, uint32_t(1)); }); });
}
} }
{ double e_8803 = k_8799;
for (; (e_8803 >= 0.0); (e_8803 = (e_8803 - 1.0))) {
{
double u_8804 = (e_8803 / k_8799);
(void)({ const Value t271 = l_8800; ({ const Value t272[] = {listed({({ const Value t273[] = {a2_8794, b_8795, Value((0.05 + (0.9 * u_8804)))}; call(G.mix3_265, undefined, t273, uint32_t(3)); }), Value(({ Value t276 = add(y_8792, Value(((d_8798 * 0.5) * std::sin((M_PI * u_8804))))); (num(t276) - ({ double t275 = (d_8798 * (truthy(double(i32(e_8803) & i32(1.0))) ? 0.95 : 0.3)); (t275 * (0.7 + (0.5 * num(f20(Value(({ double t274 = (i_8791 * 20.0); (t274 + e_8803); })), 2.0, s2_8663))))); })); }))})}; invoke(t271, NM(2), SITE(158), t272, uint32_t(1)); }); });
}
} }
(void)({ const Value t277 = get(out10_8665, NM(65), SITE(159)); ({ const Value t278[] = {({ const Value t279 = l_8800; ({ const Value t280[] = {Value(function(w29, "", 1, {Value(mid6_8797), Value(reinterpret_cast<uint64_t>(y02_8673), 0), leafy_8669}, 2))}; invoke(t279, NM(16), SITE(160), t280, uint32_t(1)); }); })}; invoke(t277, NM(2), SITE(161), t278, uint32_t(1)); }); });
for (Walk t281(listed({Value(0.0), Value(1.0)})); t281.next();) { Value o_8806 = t281.now();
{
double D11_8807 = (truthy(o_8806) ? 1.0 : (-1.0)); Value E2_8808 = (truthy(o_8806) ? b_8795 : a2_8794);
{ double e_8809 = 0.0;
for (; (e_8809 < 3.0); (e_8809 = (e_8809 + 1.0))) {
{
double u_8810 = ({ double t284 = (0.1 + (0.3 * e_8809)); (t284 + (0.12 * num(f20(Value(({ double t283 = (i_8791 * 9.0); (t283 + e_8809); })), 3.0, s2_8663)))); }); Value x_8811 = ({ const Value t285[] = {E2_8808, Value(mid6_8797), Value(u_8810)}; call(G.mix3_265, undefined, t285, uint32_t(3)); }); double z_8812 = (w_8796 * 0.15); Value v_8813 = add(y_8792, Value((d_8798 * (0.95 + (0.5 * u_8810)))));
if (truthy(f18(x_8811, v_8813, y02_8673, leafy_8669))) {
(void)({ const Value t286 = element(get(out10_8665, NM(66), SITE(162)), o_8806); ({ const Value t287[] = {f21(x_8811, v_8813, listed({listed({Value((num(x_8811) - (D11_8807 * z_8812))), add(v_8813, Value((d_8798 * 0.34)))}), listed({add(x_8811, Value(((D11_8807 * z_8812) * 0.2))), add(v_8813, Value((d_8798 * 0.12)))}), listed({add(x_8811, Value(((D11_8807 * z_8812) * 0.9))), Value((num(v_8813) - (d_8798 * 0.34)))}), listed({add(x_8811, Value(((D11_8807 * z_8812) * 0.1))), Value((num(v_8813) - (d_8798 * 0.16)))}), listed({Value((num(x_8811) - ((D11_8807 * z_8812) * 0.5))), add(v_8813, Value((d_8798 * 0.06)))})}), y02_8673, leafy_8669)}; invoke(t286, NM(2), SITE(163), t287, uint32_t(1)); }); });
}
}
} }
}
}
}
} }
}
} else {
if (equal(kind3_8664, TX(31))) {
{
(void)({ const Value t288 = leafy_8669; ({ const Value t289[] = {Value(function(w30, "", 2, {low9_8667, sh4_8662, out10_8665, Value(s2_8663)}, 2))}; invoke(t288, NM(21), SITE(164), t289, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8664, TX(32))) {
{
{ double i_8843 = 0.0;
for (; (i_8843 < 34.0); (i_8843 = (i_8843 + 1.0))) {
{
Value y_8844 = ({ const Value t291[] = {add(y02_8673->v, Value(0.03)), Value((num(y12_8674) - 0.1)), Value((i_8843 / 34.0))}; call(G.mix3_265, undefined, t291, uint32_t(3)); }); Value g_8845 = ({ const Value t292[] = {leafy_8669, y_8844, Value(1.0)}; call(G.span2_279, undefined, t292, uint32_t(3)); });
if (!truthy(g_8845)) {
continue;
}
double u_8846 = (0.1 + (0.8 * num(f20(Value(i_8843), 1.0, s2_8663)))); Value x_8847 = ({ const Value t293[] = {element(g_8845, 0.0), element(g_8845, 1.0), Value(u_8846)}; call(G.mix3_265, undefined, t293, uint32_t(3)); }); double w_8848 = (({ Value t294 = element(g_8845, 1.0); (num(t294) - num(element(g_8845, 0.0))); }) * 0.09); double z_8849 = (0.05 + (0.05 * num(f20(Value(i_8843), 2.0, s2_8663)))); Value l_8850 = f21(x_8847, y_8844, listed({listed({Value((num(x_8847) - (w_8848 * 0.4))), Value((num(y_8844) - (z_8849 * 0.5)))}), listed({Value((num(x_8847) - w_8848)), add(y_8844, Value((z_8849 * 0.2)))}), listed({add(x_8847, Value((w_8848 * 0.2))), add(y_8844, Value(z_8849))}), listed({add(x_8847, Value(w_8848)), add(y_8844, Value((z_8849 * 0.1)))})}), y02_8673, leafy_8669);
if ((Jmod(i_8843, 3.0) == 0.0)) {
(void)({ const Value t295 = get(out10_8665, NM(65), SITE(165)); ({ const Value t296[] = {l_8850}; invoke(t295, NM(2), SITE(166), t296, uint32_t(1)); }); });
} else {
for (Walk t297(listed({Value(0.0), Value(1.0)})); t297.next();) { Value o_8851 = t297.now();
if (((truthy(o_8851) ? u_8846 : (1.0 - u_8846)) > 0.45)) {
(void)({ const Value t298 = element(get(out10_8665, NM(66), SITE(167)), o_8851); ({ const Value t299[] = {l_8850}; invoke(t298, NM(2), SITE(168), t299, uint32_t(1)); }); });
}
}
}
}
} }
}
} else {
if (equal(kind3_8664, TX(33))) {
{
for (Walk t300((truthy(lengthOf(leafy_8669, SITE(169))) ? leafy_8669 : all6_8666)); t300.next();) { Value l_8852 = t300.now();
{
const Value t302 = listOf(({ const Value t301[] = {listed({l_8852})}; call(G.box_278, undefined, t301, uint32_t(1)); })); Value a2_8853 = element(t302, 0.0); Value b_8854 = element(t302, 1.0); Value d_8855 = element(t302, 2.0); Value e_8856 = element(t302, 3.0);
if (({ double t303 = (num(e_8856) - num(d_8855)); (t303 < ((num(b_8854) - num(a2_8853)) * 0.8)); })) {
continue;
}
double N8_8857 = 3.0;
{ double i_8858 = 1.0;
for (; (i_8858 <= N8_8857); (i_8858 = (i_8858 + 1.0))) {
{
Value x_8859 = ({ const Value t305[] = {a2_8853, b_8854, Value((i_8858 / (N8_8857 + 1.0)))}; call(G.mix3_265, undefined, t305, uint32_t(3)); }); Value g_8860 = ({ const Value t306[] = {listed({l_8852}), x_8859, Value(0.0)}; call(G.span2_279, undefined, t306, uint32_t(3)); });
if ((!truthy(g_8860) || (({ Value t307 = element(g_8860, 1.0); (num(t307) - num(element(g_8860, 0.0))); }) < 0.06))) {
continue;
}
double w_8861 = ((num(b_8854) - num(a2_8853)) * 0.035); Value v_8862 = listed({listed({Value((num(x_8859) - w_8861)), add(element(g_8860, 0.0), Value(0.005))}), listed({Value((num(x_8859) - w_8861)), Value((num(element(g_8860, 1.0)) - 0.02))}), listed({add(x_8859, Value(w_8861)), Value((num(element(g_8860, 1.0)) - 0.02))}), listed({add(x_8859, Value(w_8861)), add(element(g_8860, 0.0), Value(0.005))})});
(void)({ const Value t308 = get(out10_8665, NM(65), SITE(170)); ({ const Value t309[] = {v_8862}; invoke(t308, NM(2), SITE(171), t309, uint32_t(1)); }); });
for (Walk t310(listed({Value(0.0), Value(1.0)})); t310.next();) { Value o_8863 = t310.now();
if (({ double t311 = i_8858; (t311 == (truthy(o_8863) ? N8_8857 : 1.0)); })) {
(void)({ const Value t312 = element(get(out10_8665, NM(66), SITE(172)), o_8863); ({ const Value t313[] = {({ const Value t314 = v_8862; ({ const Value t315[] = {Value(function(w33, "", 1, {o_8863, Value(w_8861)}, 2))}; invoke(t314, NM(16), SITE(173), t315, uint32_t(1)); }); })}; invoke(t312, NM(2), SITE(174), t313, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} else {
if (equal(kind3_8664, TX(25))) {
{
{ double i_8865 = 0.0;
for (; (i_8865 < 4.0); (i_8865 = (i_8865 + 1.0))) {
{
Value x_8866 = ({ const Value t317[] = {x02_8671, x12_8672, Value(({ double t318 = (0.18 + (0.2 * i_8865)); (t318 + (0.1 * num(f20(Value(i_8865), 1.0, s2_8663)))); }))}; call(G.mix3_265, undefined, t317, uint32_t(3)); }); Value y_8867 = ({ const Value t319[] = {y02_8673->v, y12_8674, Value((0.35 + (0.4 * num(f20(Value(i_8865), 2.0, s2_8663)))))}; call(G.mix3_265, undefined, t319, uint32_t(3)); }); double z_8868 = (H7_8676 * (0.16 + (0.16 * num(f20(Value(i_8865), 3.0, s2_8663))))); double t_8869 = (((num(f20(Value(i_8865), 4.0, s2_8663)) - 0.5) * W9_8675) * 0.22);
if (truthy(f18(x_8866, y_8867, y02_8673, leafy_8669))) {
(void)({ const Value t320 = get(out10_8665, NM(65), SITE(175)); ({ const Value t321[] = {f21(x_8866, y_8867, listed({listed({x_8866, add(y_8867, Value(z_8868))}), listed({add(add(x_8866, Value((t_8869 * 0.6))), Value((W9_8675 * 0.018))), add(y_8867, Value((z_8868 * 0.2)))}), listed({add(x_8866, Value(t_8869)), Value((num(y_8867) - z_8868))}), listed({Value((num(add(x_8866, Value((t_8869 * 0.4)))) - (W9_8675 * 0.012))), add(y_8867, Value((z_8868 * 0.1)))})}), y02_8673, leafy_8669)}; invoke(t320, NM(2), SITE(176), t321, uint32_t(1)); }); });
}
}
} }
for (Walk t322(listed({Value(0.0), Value(1.0)})); t322.next();) { Value o_8870 = t322.now();
{
double D11_8871 = (truthy(o_8870) ? 1.0 : (-1.0)); Value x_8872 = ({ const Value t323[] = {x02_8671, x12_8672, Value((0.5 + (D11_8871 * 0.2)))}; call(G.mix3_265, undefined, t323, uint32_t(3)); }); Value y_8873 = add(y02_8673->v, Value((H7_8676 * 0.68)));
(void)({ const Value t324 = element(get(out10_8665, NM(66), SITE(177)), o_8870); ({ const Value t325[] = {f21(x_8872, y_8873, listed({listed({Value((num(x_8872) - ((D11_8871 * W9_8675) * 0.16))), add(y_8873, Value((H7_8676 * 0.2)))}), listed({add(x_8872, Value(((D11_8871 * W9_8675) * 0.08))), add(y_8873, Value((H7_8676 * 0.13)))}), listed({add(x_8872, Value(((D11_8871 * W9_8675) * 0.2))), Value((num(y_8873) - (H7_8676 * 0.1)))}), listed({add(x_8872, Value(((D11_8871 * W9_8675) * 0.02))), Value((num(y_8873) - (H7_8676 * 0.02)))})}), y02_8673, leafy_8669)}; invoke(t324, NM(2), SITE(178), t325, uint32_t(1)); }); });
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
if (truthy(({ const Value t327 = ({ const Value t326 = get(sh4_8662, NM(52), SITE(179)); !truthy(t326) ? t326 : Value(equal(kind3_8664, TX(28))); }); !truthy(t327) ? t327 : Value(equal(name_8661, TX(34))); }))) {
{
const Value t329 = listOf(({ const Value t328[] = {listed({get(sh4_8662, NM(52), SITE(180))})}; call(G.box_278, undefined, t328, uint32_t(1)); })); Value d_8874 = element(t329, 2.0); Value e_8875 = element(t329, 3.0);
for (Walk t330(listed({Value(0.7), Value(0.8), Value(0.9)})); t330.next();) { Value u_8876 = t330.now();
{
Value y_8877 = ({ const Value t331[] = {d_8874, e_8875, u_8876}; call(G.mix3_265, undefined, t331, uint32_t(3)); });
for (Walk t332(listed({get(sh4_8662, NM(52), SITE(181))})); t332.next();) { Value t_8878 = t332.now();
{
Value l_8879 = Value(array());
{ double i_8880 = 0.0;
for (; ({ double t334 = i_8880; less(Value(t334), lengthOf(t_8878, SITE(182)), 0); }); (i_8880 = (i_8880 + 1.0))) {
{
Value p_8881 = element(t_8878, i_8880); Value q2_8882 = element(t_8878, ({ double t335 = (i_8880 + 1.0); Jmod(t335, num(lengthOf(t_8878, SITE(183)))); }));
if (less(element(p_8881, 1.0), y_8877, 3)) {
(void)({ const Value t336 = l_8879; ({ const Value t337[] = {p_8881}; invoke(t336, NM(2), SITE(184), t337, uint32_t(1)); }); });
}
if (({ bool t338 = less(element(p_8881, 1.0), y_8877, 3); !(t338 == less(element(q2_8882, 1.0), y_8877, 3)); })) {
(void)({ const Value t339 = l_8879; ({ const Value t340[] = {listed({({ const Value t341[] = {element(p_8881, 0.0), element(q2_8882, 0.0), Value(({ double t343 = (num(y_8877) - num(element(p_8881, 1.0))); (t343 / ({ Value t342 = element(q2_8882, 1.0); (num(t342) - num(element(p_8881, 1.0))); })); }))}; call(G.mix3_265, undefined, t341, uint32_t(3)); }), add(y_8877, Value((truthy(double(i32(num(lengthOf(l_8879, SITE(185)))) & i32(1.0))) ? 0.012 : 0.0)))})}; invoke(t339, NM(2), SITE(186), t340, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_8879, SITE(187)), Value(2.0), 1)) {
(void)({ const Value t344 = get(out10_8665, NM(65), SITE(188)); ({ const Value t345[] = {l_8879}; invoke(t344, NM(2), SITE(189), t345, uint32_t(1)); }); });
}
}
}
}
}
}
}
if (truthy(({ const Value t346 = get(sh4_8662, NM(52), SITE(190)); !truthy(t346) ? t346 : Value(!equal(kind3_8664, TX(27))); }))) {
{
const Value t348 = listOf(({ const Value t347[] = {listed({get(sh4_8662, NM(52), SITE(191))})}; call(G.box_278, undefined, t347, uint32_t(1)); })); Value a2_8883 = element(t348, 0.0); Value b_8884 = element(t348, 1.0); Value d_8885 = element(t348, 2.0); Value e_8886 = element(t348, 3.0); Value foot8_8887 = ({ const Value t349 = Value(function(w34, "", 1, {}, 2)); ({ const Value t350[] = {({ const Value t351[] = {listed({get(sh4_8662, NM(52), SITE(192))}), add(d_8885, Value(((num(e_8886) - num(d_8885)) * 0.15))), Value(1.0)}; call(G.span2_279, undefined, t351, uint32_t(3)); })}; call(t349, undefined, t350, uint32_t(1)); }); });
{ double i_8889 = 0.0;
for (; (i_8889 < 6.0); (i_8889 = (i_8889 + 1.0))) {
{
Value y_8890 = ({ const Value t353[] = {d_8885, e_8886, Value((({ double t354 = i_8889; (t354 + (0.5 * num(f20(Value(i_8889), 40.0, s2_8663)))); }) / 6.0))}; call(G.mix3_265, undefined, t353, uint32_t(3)); }); Value g_8891 = ({ const Value t355[] = {listed({get(sh4_8662, NM(52), SITE(193))}), y_8890, Value(1.0)}; call(G.span2_279, undefined, t355, uint32_t(3)); }); Value g2_8892 = ({ const Value t356[] = {listed({get(sh4_8662, NM(52), SITE(194))}), Value(({ double t357 = (num(e_8886) - 0.001); Jmin(t357, num(add(y_8890, Value(((num(e_8886) - num(d_8885)) * 0.14))))); })), Value(1.0)}; call(G.span2_279, undefined, t356, uint32_t(3)); });
if ((!truthy(g_8891) || !truthy(g2_8892))) {
continue;
}
if ((({ double t359 = ({ Value t358 = element(g_8891, 1.0); (num(t358) - num(element(g_8891, 0.0))); }); (t359 > (1.5 * num(foot8_8887))); }) || ({ double t361 = ({ Value t360 = element(g2_8892, 1.0); (num(t360) - num(element(g2_8892, 0.0))); }); (t361 > (1.5 * num(foot8_8887))); }))) {
continue;
}
double u_8893 = (0.2 + (0.6 * num(f20(Value(i_8889), 41.0, s2_8663)))); double w_8894 = ({ double t363 = ({ Value t362 = element(g_8891, 1.0); (num(t362) - num(element(g_8891, 0.0))); }); (t363 * ((equal(name_8661, TX(35)) || equal(name_8661, TX(34))) ? 0.045 : 0.1)); });
(void)({ const Value t364 = get(out10_8665, NM(69), SITE(195)); ({ const Value t365[] = {listed({listed({Value((num(({ const Value t366[] = {element(g_8891, 0.0), element(g_8891, 1.0), Value(u_8893)}; call(G.mix3_265, undefined, t366, uint32_t(3)); })) - w_8894)), y_8890}), listed({({ const Value t367[] = {element(g2_8892, 0.0), element(g2_8892, 1.0), Value(u_8893)}; call(G.mix3_265, undefined, t367, uint32_t(3)); }), add(y_8890, Value(((num(e_8886) - num(d_8885)) * 0.14)))}), listed({add(({ const Value t368[] = {element(g_8891, 0.0), element(g_8891, 1.0), Value(u_8893)}; call(G.mix3_265, undefined, t368, uint32_t(3)); }), Value(w_8894)), y_8890})})}; invoke(t364, NM(2), SITE(196), t365, uint32_t(1)); }); });
}
} }
(void)({ a2_8883; undefined; });
(void)({ b_8884; undefined; });
}
}
return out10_8665;
}
// function 9582
Value w45(const Call& c) { Globals& G = *now_; (void)c;     const Value t615 = listOf(c[0]); Value k_9005 = element(t615, 0.0); Value p_9006 = element(t615, 1.0); 
return ({ const bool t616 = (less(p_9006, Value(0.0), 1) && less(p_9006, Value(1.0), 0)); !t616 ? Value(t616) : element(G.SHAPES_292, k_9005); });
}
// tube 19599
Value f183(Value q2_9933, Value d_9934, double s2_9935, Value slab4_9936, double dim15_9937) { Globals& G = *now_; if (missing(slab4_9936)) slab4_9936 = Value(1.0); if (missing(dim15_9937)) dim15_9937 = 1.0; 
Value m3_9938 = ({ const Value t2573 = G.kept3_617; ({ const Value t2574[] = {q2_9933}; invoke(t2573, NM(75), SITE(1161), t2574, uint32_t(1)); }); });
if (({ Value t2575 = m3_9938; !equal(t2575, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t2576 = G.kept3_617; ({ const Value t2577[] = {q2_9933}; invoke(t2576, NM(115), SITE(1162), t2577, uint32_t(1)); }); });
(void)({ const Value t2578 = G.kept3_617; ({ const Value t2579[] = {q2_9933, m3_9938}; invoke(t2578, NM(76), SITE(1163), t2579, uint32_t(2)); }); });
return m3_9938;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double x02_9939 = (num(element(get(d_9934, NM(225), SITE(1164)), 0.0)) - 45.0); double high4_9940 = ({ double t2582 = ({ Value t2581 = ({ const Value t2580 = get(d_9934, NM(226), SITE(1165)); truthy(t2580) ? t2580 : Value(0.0); }); Jmax(num(t2581), num(get(d_9934, NM(227), SITE(1166)))); }); (t2582 + (truthy(get(d_9934, NM(244), SITE(1167))) ? 160.0 : 25.0)); }); double W9_9941 = std::ceil((((num(element(get(d_9934, NM(225), SITE(1168)), 1.0)) - x02_9939) + 45.0) * s2_9935)); double H7_9942 = std::ceil(((high4_9940 + 25.0) * s2_9935)); Value c2_9943 = ({ const Value t2583 = global(NM(5), SITE(1169)); ({ const Value t2584[] = {TX(19)}; invoke(t2583, NM(41), SITE(1170), t2584, uint32_t(1)); }); });
(void)({ const double t2585 = W9_9941; set(c2_9943, NM(29), Value(t2585), SITE(1171)); t2585; });
(void)({ const double t2586 = H7_9942; set(c2_9943, NM(42), Value(t2586), SITE(1172)); t2586; });
Value x_9944 = ({ const Value t2587 = c2_9943; ({ const Value t2588[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t2587, NM(43), SITE(1173), t2588, uint32_t(2)); }); });
(void)({ const Value t2589 = x_9944; ({ const Value t2590[] = {Value(s2_9935), Value(0.0), Value(0.0), Value((-s2_9935)), Value(((-x02_9939) * s2_9935)), Value((high4_9940 * s2_9935))}; invoke(t2589, NM(118), SITE(1174), t2590, uint32_t(6)); }); });
(void)({ const Value t2591 = TX(200); set(x_9944, NM(27), t2591, SITE(1175)); t2591; });
(void)({ const Value t2592 = x_9944; ({ const Value t2593[] = {q2_9933}; invoke(t2592, NM(204), SITE(1176), t2593, uint32_t(1)); }); });
Value M7_9945 = get(({ const Value t2594 = x_9944; ({ const Value t2595[] = {Value(0.0), Value(0.0), Value(W9_9941), Value(H7_9942)}; invoke(t2594, NM(242), SITE(1177), t2595, uint32_t(4)); }); }), NM(235), SITE(1178));
double a2_9946 = W9_9941; double b_9947 = 0.0; double t_9948 = H7_9942; double e_9949 = 0.0;
{ double y_9961 = 0.0;
for (; (y_9961 < H7_9942); (y_9961 = (y_9961 + 1.0))) {
{ double z_9962 = 0.0;
for (; (z_9962 < W9_9941); (z_9962 = (z_9962 + 1.0))) {
if (less(element(M7_9945, ((({ double t2598 = (y_9961 * W9_9941); (t2598 + z_9962); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t2599 = z_9962; (t2599 < a2_9946); })) {
(void)(a2_9946 = z_9962);
}
if (({ double t2600 = z_9962; (t2600 > b_9947); })) {
(void)(b_9947 = z_9962);
}
if (({ double t2601 = y_9961; (t2601 < t_9948); })) {
(void)(t_9948 = y_9961);
}
(void)(e_9949 = y_9961);
}
}
} }
} }
if ((({ double t2602 = b_9947; (t2602 <= a2_9946); }) || ({ double t2603 = e_9949; (t2603 <= t_9948); }))) {
{
(void)({ const Value t2604 = G.kept3_617; ({ const Value t2605[] = {q2_9933, null}; invoke(t2604, NM(76), SITE(1179), t2605, uint32_t(2)); }); });
return null;
}
}
double w_9950 = (({ double t2606 = b_9947; (t2606 - a2_9946); }) + 1.0); double h4_9951 = (({ double t2607 = e_9949; (t2607 - t_9948); }) + 1.0); Value F6_9952 = ({ const Value t2608[] = {Value((w_9950 * h4_9951))}; construct(global(NM(205), SITE(1180)), t2608, uint32_t(1)); }); Value G23_9953 = ({ const Value t2609[] = {Value((w_9950 * h4_9951))}; construct(global(NM(205), SITE(1181)), t2609, uint32_t(1)); }); Value row9_9954 = ({ const Value t2610[] = {Value(w_9950)}; construct(global(NM(205), SITE(1182)), t2610, uint32_t(1)); }); double n3_9955 = Jmax(1.0, Jround((1.2 * s2_9935)));
{ double z_9963 = 0.0;
for (; (z_9963 < w_9950); (z_9963 = (z_9963 + 1.0))) {
{ double y_9964 = 0.0;
for (; (y_9964 < h4_9951); (y_9964 = (y_9964 + 1.0))) {
{
if (less(element(M7_9945, ((({ double t2615 = ({ double t2614 = (({ double t2613 = y_9964; (t2613 + t_9948); }) * W9_9941); (t2614 + z_9963); }); (t2615 + a2_9946); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_9965 = y_9964;
while (((k_9965 < h4_9951) && less(element(M7_9945, ((({ double t2618 = ({ double t2617 = (({ double t2616 = k_9965; (t2616 + t_9948); }) * W9_9941); (t2617 + z_9963); }); (t2618 + a2_9946); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_9965 = (k_9965 + 1.0));
}
double l_9966 = ({ double t2619 = k_9965; (t2619 - y_9964); }); Value one11_9967 = ({ const Value t2620[] = {Value(((l_9966 / s2_9935) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp5_610, undefined, t2620, uint32_t(3)); });
{ double j_9968 = y_9964;
for (; ({ double t2622 = j_9968; (t2622 < k_9965); }); (j_9968 = (j_9968 + 1.0))) {
{
double u_9969 = (1.0 - ((2.0 * (({ double t2623 = j_9968; (t2623 - y_9964); }) + 0.5)) / l_9966));
(void)({ double t2627 = ({ double t2625 = (j_9968 * w_9950); (t2625 + z_9963); }); ({ const double t2626 = ({ double t2624 = ((num(one11_9967) * ((u_9969 > 0.0) ? 82.0 : 74.0)) * Jsign(u_9969)); (t2624 * Jpow(std::fabs(u_9969), (1.15 * num(slab4_9936)))); }); put(F6_9952, Value(t2627), Value(t2626)); t2626; }); });
(void)({ const double t2629 = 1.0; put(G23_9953, Value(({ double t2628 = (j_9968 * w_9950); (t2628 + z_9963); })), Value(t2629)); t2629; });
}
} }
(void)(y_9964 = k_9965);
}
} }
} }
{ double y_9970 = 0.0;
for (; (y_9970 < h4_9951); (y_9970 = (y_9970 + 1.0))) {
{
Value f3_9971 = ({ const Value t2631 = F6_9952; ({ const Value t2632[] = {Value((y_9970 * w_9950)), Value(((y_9970 * w_9950) + w_9950))}; invoke(t2631, NM(237), SITE(1183), t2632, uint32_t(2)); }); }); Value g_9972 = ({ const Value t2633 = G23_9953; ({ const Value t2634[] = {Value((y_9970 * w_9950)), Value(((y_9970 * w_9950) + w_9950))}; invoke(t2633, NM(237), SITE(1184), t2634, uint32_t(2)); }); });
(void)({ const Value t2635 = row9_9954; ({ const Value t2636[] = {f3_9971}; invoke(t2635, NM(76), SITE(1185), t2636, uint32_t(1)); }); });
(void)({ const Value t2637[] = {row9_9954, Value(w_9950), Value((2.0 * n3_9955))}; call(G.blur_616, undefined, t2637, uint32_t(3)); });
(void)({ const Value t2638 = f3_9971; ({ const Value t2639[] = {row9_9954}; invoke(t2638, NM(76), SITE(1186), t2639, uint32_t(1)); }); });
(void)({ const Value t2640 = row9_9954; ({ const Value t2641[] = {g_9972}; invoke(t2640, NM(76), SITE(1187), t2641, uint32_t(1)); }); });
(void)({ const Value t2642[] = {row9_9954, Value(w_9950), Value((2.0 * n3_9955))}; call(G.blur_616, undefined, t2642, uint32_t(3)); });
{ double z_9973 = 0.0;
for (; (z_9973 < w_9950); (z_9973 = (z_9973 + 1.0))) {
(void)({ double t2646 = z_9973; ({ const double t2645 = (less(element(row9_9954, z_9973), Value(0.02), 1) ? ({ Value t2644 = element(f3_9971, z_9973); (num(t2644) / num(element(row9_9954, z_9973))); }) : 0.0); put(f3_9971, Value(t2646), Value(t2645)); t2645; }); });
} }
}
} }
Value light5_9956 = ({ const Value t2647[] = {Value(w_9950), Value(h4_9951)}; construct(global(NM(232), SITE(1188)), t2647, uint32_t(2)); }); Value shade10_9957 = ({ const Value t2648[] = {Value(w_9950), Value(h4_9951)}; construct(global(NM(232), SITE(1189)), t2648, uint32_t(2)); }); Value L5_9958 = get(light5_9956, NM(235), SITE(1190)); Value D11_9959 = get(shade10_9957, NM(235), SITE(1191));
{ double y_9974 = 0.0;
for (; (y_9974 < h4_9951); (y_9974 = (y_9974 + 1.0))) {
{ double z_9975 = 0.0;
for (; (z_9975 < w_9950); (z_9975 = (z_9975 + 1.0))) {
{
Value A3_9976 = element(M7_9945, ((({ double t2653 = ({ double t2652 = (({ double t2651 = y_9974; (t2651 + t_9948); }) * W9_9941); (t2652 + z_9975); }); (t2653 + a2_9946); }) * 4.0) + 3.0)); double k_9977 = (({ double t2654 = (y_9974 * w_9950); (t2654 + z_9975); }) * 4.0);
if (!truthy(A3_9976)) {
continue;
}
const Value t2657 = listOf(({ const Value t2655[] = {element(F6_9952, ({ double t2656 = (y_9974 * w_9950); (t2656 + z_9975); })), Value(dim15_9937)}; call(G.lamp_623, undefined, t2655, uint32_t(2)); })); Value p_9978 = element(t2657, 0.0); Value q3_9979 = element(t2657, 1.0);
(void)({ const double t2660 = ({ const double t2659 = ({ const double t2658 = 255.0; put(L5_9958, Value((k_9977 + 2.0)), Value(t2658)); t2658; }); put(L5_9958, Value((k_9977 + 1.0)), Value(t2659)); t2659; }); put(L5_9958, Value(k_9977), Value(t2660)); t2660; });
(void)({ const double t2661 = (num(A3_9976) * num(p_9978)); put(L5_9958, Value((k_9977 + 3.0)), Value(t2661)); t2661; });
(void)({ const double t2662 = 3.0; put(D11_9959, Value(k_9977), Value(t2662)); t2662; });
(void)({ const double t2663 = 5.0; put(D11_9959, Value((k_9977 + 1.0)), Value(t2663)); t2663; });
(void)({ const double t2664 = 8.0; put(D11_9959, Value((k_9977 + 2.0)), Value(t2664)); t2664; });
(void)({ const double t2665 = (num(A3_9976) * num(q3_9979)); put(D11_9959, Value((k_9977 + 3.0)), Value(t2665)); t2665; });
}
} }
} }

(void)(m3_9938 = made(SHAPE(17), {f184(light5_9956, w_9950, h4_9951), f184(shade10_9957, w_9950, h4_9951), Value((x02_9939 + (a2_9946 / s2_9935))), Value((high4_9940 - (t_9948 / s2_9935))), Value((w_9950 / s2_9935)), Value((h4_9951 / s2_9935)), Value(1.0)}));
(void)({ const Value t2666 = G.kept3_617; ({ const Value t2667[] = {q2_9933, m3_9938}; invoke(t2666, NM(76), SITE(1192), t2667, uint32_t(2)); }); });
(void)call(G.room_620, undefined, nullptr, uint32_t(0));
return m3_9938;
}
// shift 39616
Value w481(const Call& c) { (void)c;   Box* ox_11925 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11930 = c[0]; Value f3_11931 = c[1]; 
(void)(ox_11925->v = add(ox_11925->v, a2_11930));
(void)call(f3_11931, undefined, nullptr, uint32_t(0));
(void)(ox_11925->v = Value((num(ox_11925->v) - num(a2_11930))));
return undefined;
}
// faces 39881
Value f509(Value K2_12127, Value n3_12128, Value z_12129, Value i0_12130, Value N8_12131, Value x02_12132, Value dx_12133, Value SP_12134, Value Y_12135, Value o_12136) { Globals& G = *now_; 
const Value t7086 = K2_12127; needObject(t7086); Value c2_12137 = get(t7086, NM(186), SITE(4384)); Value css12_12138 = get(t7086, NM(555), SITE(4385)); Value mixc18_12139 = get(t7086, NM(556), SITE(4386)); Value L5_12140 = get(t7086, NM(207), SITE(4387)); Value world_12141 = get(t7086, NM(500), SITE(4388)); Value tone3_12142 = get(t7086, NM(372), SITE(4389)); Value sd_12143 = ({ Value t7088 = get(world_12141, NM(492), SITE(4390)); add(t7088, ({ const Value t7087 = get(o_12136, NM(221), SITE(4391)); truthy(t7087) ? t7087 : Value(0.0); })); }); double m3_12144 = ({ Value t7089 = get(K2_12127, NM(116), SITE(4392)); (num(t7089) / num(add(z_12129, get(K2_12127, NM(587), SITE(4393))))); }); Value l_12145 = Value(array());
bool any2_12146 = false;
{ double i_12151 = 0.0;
for (; less(Value(i_12151), N8_12131, 0); (i_12151 = (i_12151 + 1.0))) {
{
double X_12152 = (num(add(i0_12130, Value(i_12151))) * num(dx_12133)); Value q2_12153 = ({ const Value t7091 = o_12136; ({ const Value t7092[] = {Value(X_12152), z_12129}; invoke(t7091, NM(87), SITE(4394), t7092, uint32_t(2)); }); }); double d_12154 = (less(q2_12153, Value(0.01), 2) ? 0.0 : ({ double t7096 = ((num(q2_12153) * num(get(o_12136, NM(64), SITE(4395)))) * m3_12144); (t7096 * ({ double t7095 = (0.72 + (0.5 * num(({ const Value t7093[] = {sd_12143, add(Value(1610.0), n3_12128), Value((X_12152 / ((num(z_12129) * 0.09) + 20.0)))}; call(G.noise_269, undefined, t7093, uint32_t(3)); })))); (t7095 + (0.3 * (num(({ const Value t7094[] = {sd_12143, Value(1611.0), add(i0_12130, Value(i_12151))}; call(G.hash_268, undefined, t7094, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t7097 = l_12145; ({ const Value t7098[] = {Value(Jmax(0.0, d_12154))}; invoke(t7097, NM(2), SITE(4396), t7098, uint32_t(1)); }); });
if ((d_12154 > 2.0)) {
(void)(any2_12146 = true);
}
}
} }
if (!any2_12146) {
return undefined;
}
Value base11_12147 = ({ const Value t7099 = L5_12140; ({ const Value t7100[] = {(equal(Value(kindOf(get(o_12136, NM(178), SITE(4399)))), TX(543)) ? ({ const Value t7101 = o_12136; ({ const Value t7102[] = {z_12129}; invoke(t7101, NM(178), SITE(4397), t7102, uint32_t(1)); }); }) : get(o_12136, NM(178), SITE(4398)))}; invoke(t7099, NM(193), SITE(4400), t7100, uint32_t(1)); }); }); Value rock3_12148 = ({ const Value t7103[] = {z_12129, ({ const Value t7104 = K2_12127; ({ const Value t7105[] = {base11_12147, Value(0.3)}; invoke(t7104, NM(584), SITE(4401), t7105, uint32_t(2)); }); })}; call(tone3_12142, undefined, t7103, uint32_t(2)); }); Value sideY_12149 = listed({({ const Value t7106 = global(NM(14), SITE(4402)); ({ Arr* t7107 = array(1); spread(t7107, ({ const Value t7108 = Y_12135; ({ const Value t7109[] = {Value(0.0), N8_12131}; invoke(t7108, NM(237), SITE(4403), t7109, uint32_t(2)); }); })); const Value t7107r = invoke(t7106, NM(134), SITE(4404), t7107->a, uint32_t(t7107->n)); keep(t7107); t7107r; }); }), ({ const Value t7110 = global(NM(14), SITE(4405)); ({ Arr* t7111 = array(1); spread(t7111, ({ const Value t7112 = global(NM(122), SITE(4406)); ({ const Value t7113[] = {l_12145, Value(function(w510, "", 2, {Y_12135}, 2))}; invoke(t7112, NM(123), SITE(4407), t7113, uint32_t(2)); }); })); const Value t7111r = invoke(t7110, NM(130), SITE(4408), t7111->a, uint32_t(t7111->n)); keep(t7111); t7111r; }); })});
double a2_12150 = (-1.0);
{ double i_12157 = 0.0;
for (; less(Value(i_12157), N8_12131, 2); (i_12157 = (i_12157 + 1.0))) {
{
bool on14_12158 = (less(Value(i_12157), N8_12131, 0) && less(element(l_12145, i_12157), Value(1.2), 1));
if ((on14_12158 && (a2_12150 < 0.0))) {
(void)(a2_12150 = i_12157);
}
if ((on14_12158 || (a2_12150 < 0.0))) {
continue;
}
double b_12159 = (i_12157 - 1.0);
if (((b_12159 - a2_12150) > 1.0)) {
{
(void)({ const Value t7115 = c2_12137; invoke(t7115, NM(119), SITE(4409), nullptr, uint32_t(0)); });
{ double e_12162 = a2_12150;
for (; (e_12162 <= b_12159); (e_12162 = (e_12162 + 1.0))) {
(void)({ const Value t7117 = c2_12137; ({ const Value t7118[] = {add(x02_12132, Value((e_12162 * num(SP_12134)))), element(Y_12135, e_12162)}; invoke(t7117, NM(276), SITE(4410), t7118, uint32_t(2)); }); });
} }
{ double e_12163 = b_12159;
for (; ({ double t7120 = e_12163; (t7120 >= a2_12150); }); (e_12163 = (e_12163 - 1.0))) {
(void)({ const Value t7121 = c2_12137; ({ const Value t7122[] = {add(x02_12132, Value((e_12163 * num(SP_12134)))), ({ Value t7123 = element(Y_12135, e_12163); add(t7123, element(l_12145, e_12163)); })}; invoke(t7121, NM(276), SITE(4411), t7122, uint32_t(2)); }); });
} }
(void)({ const Value t7124 = c2_12137; invoke(t7124, NM(277), SITE(4412), nullptr, uint32_t(0)); });
Value g_12160 = ({ const Value t7125 = c2_12137; ({ const Value t7126[] = {Value(0.0), element(sideY_12149, 0.0), Value(0.0), element(sideY_12149, 1.0)}; invoke(t7125, NM(301), SITE(4413), t7126, uint32_t(4)); }); });
(void)({ const Value t7127 = g_12160; ({ const Value t7128[] = {Value(0.0), ({ const Value t7129[] = {({ const Value t7130[] = {rock3_12148, (less(get(L5_12140, NM(576), SITE(4415)), Value(0.3), 1) ? ({ const Value t7131 = L5_12140; ({ const Value t7132[] = {base11_12147}; invoke(t7131, NM(66), SITE(4414), t7132, uint32_t(1)); }); }) : rock3_12148), Value((0.35 * num(get(L5_12140, NM(585), SITE(4416)))))}; call(mixc18_12139, undefined, t7130, uint32_t(3)); })}; call(css12_12138, undefined, t7129, uint32_t(1)); })}; invoke(t7127, NM(45), SITE(4417), t7128, uint32_t(2)); }); });
(void)({ const Value t7133 = g_12160; ({ const Value t7134[] = {Value(1.0), ({ const Value t7135[] = {({ const Value t7136[] = {rock3_12148, get(L5_12140, NM(104), SITE(4418)), Value(0.22)}; call(mixc18_12139, undefined, t7136, uint32_t(3)); })}; call(css12_12138, undefined, t7135, uint32_t(1)); })}; invoke(t7133, NM(45), SITE(4419), t7134, uint32_t(2)); }); });
(void)({ const Value t7137 = g_12160; set(c2_12137, NM(27), t7137, SITE(4420)); t7137; });
(void)({ const Value t7138 = c2_12137; invoke(t7138, NM(204), SITE(4421), nullptr, uint32_t(0)); });
if (truthy(get(o_12136, NM(588), SITE(4422)))) {
{
(void)({ const Value t7139 = c2_12137; invoke(t7139, NM(35), SITE(4423), nullptr, uint32_t(0)); });
(void)({ const Value t7140 = c2_12137; invoke(t7140, NM(121), SITE(4424), nullptr, uint32_t(0)); });
{ double q2_12164 = 1.0;
for (; ({ double t7142 = q2_12164; less(Value(t7142), get(o_12136, NM(588), SITE(4425)), 0); }); (q2_12164 = (q2_12164 + 1.0))) {
{
double up6_12165 = (({ double t7144 = ({ double t7143 = q2_12164; (t7143 / num(get(o_12136, NM(588), SITE(4426)))); }); (t7144 * num(get(o_12136, NM(64), SITE(4427)))); }) * m3_12144); Value tint4_12166 = ({ const Value t7148 = ({ const Value t7147 = get(o_12136, NM(168), SITE(4428)); !truthy(t7147) ? t7147 : ({ Value t7146 = get(o_12136, NM(168), SITE(4429)); element(t7146, ({ double t7145 = q2_12164; Jmod(t7145, num(lengthOf(get(o_12136, NM(168), SITE(4430)), SITE(4431)))); })); }); }); truthy(t7148) ? t7148 : null; });
(void)({ const Value t7149 = c2_12137; invoke(t7149, NM(119), SITE(4432), nullptr, uint32_t(0)); });
{ double e_12167 = a2_12150;
for (; (e_12167 <= b_12159); (e_12167 = (e_12167 + 1.0))) {
(void)({ const Value t7151 = c2_12137; ({ const Value t7152[] = {add(x02_12132, Value((e_12167 * num(SP_12134)))), ({ Value t7154 = add(element(Y_12135, e_12167), Value(up6_12165)); add(t7154, Value((1.6 * num(({ const Value t7153[] = {sd_12143, Value((1612.0 + q2_12164)), Value((num(add(i0_12130, Value(e_12167))) / 5.0))}; call(G.noise_269, undefined, t7153, uint32_t(3)); }))))); })}; invoke(t7151, NM(276), SITE(4433), t7152, uint32_t(2)); }); });
} }
if (truthy(tint4_12166)) {
{
double th2_12168 = (({ double t7155 = (num(get(o_12136, NM(64), SITE(4434))) * m3_12144); (t7155 / num(get(o_12136, NM(588), SITE(4435)))); }) * 0.8);
{ double e_12169 = b_12159;
for (; ({ double t7157 = e_12169; (t7157 >= a2_12150); }); (e_12169 = (e_12169 - 1.0))) {
(void)({ const Value t7158 = c2_12137; ({ const Value t7159[] = {add(x02_12132, Value((e_12169 * num(SP_12134)))), add(add(element(Y_12135, e_12169), Value(up6_12165)), Value(th2_12168))}; invoke(t7158, NM(276), SITE(4436), t7159, uint32_t(2)); }); });
} }
(void)({ const Value t7166 = ({ const Value t7160[] = {({ const Value t7161[] = {z_12129, ({ const Value t7162 = K2_12127; ({ const Value t7163[] = {({ const Value t7164 = L5_12140; ({ const Value t7165[] = {tint4_12166}; invoke(t7164, NM(193), SITE(4437), t7165, uint32_t(1)); }); }), Value(0.3)}; invoke(t7162, NM(584), SITE(4438), t7163, uint32_t(2)); }); })}; call(tone3_12142, undefined, t7161, uint32_t(2)); }), Value(0.8)}; call(css12_12138, undefined, t7160, uint32_t(2)); }); set(c2_12137, NM(27), t7166, SITE(4439)); t7166; });
(void)({ const Value t7167 = c2_12137; invoke(t7167, NM(204), SITE(4440), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t7172 = ({ const Value t7168[] = {({ const Value t7169[] = {rock3_12148, G.BLACK3_1158, Value(0.5)}; call(mixc18_12139, undefined, t7169, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t7170 = K2_12127; ({ const Value t7171[] = {z_12129}; invoke(t7170, NM(589), SITE(4441), t7171, uint32_t(1)); }); })))))}; call(css12_12138, undefined, t7168, uint32_t(2)); }); set(c2_12137, NM(289), t7172, SITE(4442)); t7172; });
(void)({ const double t7173 = 0.8; set(c2_12137, NM(290), Value(t7173), SITE(4443)); t7173; });
(void)({ const Value t7174 = c2_12137; invoke(t7174, NM(291), SITE(4444), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t7175 = c2_12137; invoke(t7175, NM(40), SITE(4445), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7176 = c2_12137; invoke(t7176, NM(119), SITE(4446), nullptr, uint32_t(0)); });
double G23_12161 = Jmax(1.0, Jround((num(({ const Value t7177 = get(o_12136, NM(590), SITE(4447)); truthy(t7177) ? t7177 : Value(14.0); })) / num(dx_12133))));
{ double e_12170 = (a2_12150 + 1.0);
for (; (e_12170 < b_12159); (e_12170 = (e_12170 + 1.0))) {
if (((Jmod(num(add(i0_12130, Value(e_12170))), G23_12161) == 0.0) || less(({ const Value t7179[] = {sd_12143, Value(1613.0), add(i0_12130, Value(e_12170))}; call(G.hash_268, undefined, t7179, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_12171 = ({ const Value t7180[] = {sd_12143, Value(1614.0), add(i0_12130, Value(e_12170))}; call(G.hash_268, undefined, t7180, uint32_t(3)); }); Value x_12172 = ({ Value t7181 = add(x02_12132, Value((e_12170 * num(SP_12134)))); add(t7181, Value(((num(h4_12171) - 0.5) * num(SP_12134)))); });
(void)({ const Value t7182 = c2_12137; ({ const Value t7183[] = {x_12172, ({ Value t7184 = element(Y_12135, e_12170); add(t7184, Value((num(element(l_12145, e_12170)) * 0.06))); })}; invoke(t7182, NM(326), SITE(4448), t7183, uint32_t(2)); }); });
(void)({ const Value t7185 = c2_12137; ({ const Value t7186[] = {add(x_12172, Value(((num(({ const Value t7187[] = {sd_12143, Value(1615.0), add(i0_12130, Value(e_12170))}; call(G.hash_268, undefined, t7187, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t7189 = element(Y_12135, e_12170); add(t7189, Value(({ Value t7188 = element(l_12145, e_12170); (num(t7188) * (0.45 + (0.5 * num(h4_12171)))); }))); })}; invoke(t7185, NM(276), SITE(4449), t7186, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t7195 = ({ const Value t7190[] = {({ const Value t7191[] = {rock3_12148, G.BLACK3_1158, Value(0.6)}; call(mixc18_12139, undefined, t7191, uint32_t(3)); }), Value(({ double t7194 = (0.42 * (1.0 - num(({ const Value t7192 = K2_12127; ({ const Value t7193[] = {z_12129}; invoke(t7192, NM(589), SITE(4450), t7193, uint32_t(1)); }); })))); (t7194 * (0.4 + (0.6 * num(get(L5_12140, NM(576), SITE(4451)))))); }))}; call(css12_12138, undefined, t7190, uint32_t(2)); }); set(c2_12137, NM(289), t7195, SITE(4452)); t7195; });
(void)({ const double t7196 = (less(z_12129, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_12137, NM(290), Value(t7196), SITE(4453)); t7196; });
(void)({ const Value t7197 = c2_12137; invoke(t7197, NM(291), SITE(4454), nullptr, uint32_t(0)); });
(void)({ const Value t7198 = c2_12137; invoke(t7198, NM(119), SITE(4455), nullptr, uint32_t(0)); });
{ double e_12173 = (a2_12150 + 1.0);
for (; (e_12173 < b_12159); (e_12173 = (e_12173 + 1.0))) {
if ((less(({ const Value t7200[] = {sd_12143, Value(1616.0), add(i0_12130, Value(e_12173))}; call(G.hash_268, undefined, t7200, uint32_t(3)); }), Value(0.3), 0) && less(element(l_12145, e_12173), Value(5.0), 1))) {
{
Value x_12174 = add(x02_12132, Value((e_12173 * num(SP_12134)))); double w_12175 = (num(SP_12134) * (1.0 + (2.0 * num(({ const Value t7201[] = {sd_12143, Value(1617.0), add(i0_12130, Value(e_12173))}; call(G.hash_268, undefined, t7201, uint32_t(3)); })))));
(void)({ const Value t7202 = c2_12137; ({ const Value t7203[] = {x_12174, add(element(Y_12135, e_12173), Value(1.0))}; invoke(t7202, NM(326), SITE(4456), t7203, uint32_t(2)); }); });
(void)({ const Value t7204 = c2_12137; ({ const Value t7205[] = {add(x_12174, Value((w_12175 * 0.8))), add(element(Y_12135, Jmin(b_12159, (e_12173 + 1.0))), Value(1.0))}; invoke(t7204, NM(276), SITE(4457), t7205, uint32_t(2)); }); });
(void)({ const Value t7206 = c2_12137; ({ const Value t7207[] = {add(x_12174, Value((w_12175 * 0.6))), ({ Value t7208 = element(Y_12135, e_12173); add(t7208, Value((num(element(l_12145, e_12173)) * 0.8))); })}; invoke(t7206, NM(276), SITE(4458), t7207, uint32_t(2)); }); });
(void)({ const Value t7209 = c2_12137; ({ const Value t7210[] = {add(x_12174, Value((w_12175 * 0.1))), ({ Value t7211 = element(Y_12135, e_12173); add(t7211, Value((num(element(l_12145, e_12173)) * 0.9))); })}; invoke(t7209, NM(276), SITE(4459), t7210, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t7216 = ({ const Value t7212[] = {G.BLACK3_1158, Value(({ double t7215 = (0.14 * (1.0 - num(({ const Value t7213 = K2_12127; ({ const Value t7214[] = {z_12129}; invoke(t7213, NM(589), SITE(4460), t7214, uint32_t(1)); }); })))); (t7215 * (0.3 + (0.7 * num(get(L5_12140, NM(576), SITE(4461)))))); }))}; call(css12_12138, undefined, t7212, uint32_t(2)); }); set(c2_12137, NM(27), t7216, SITE(4462)); t7216; });
(void)({ const Value t7217 = c2_12137; invoke(t7217, NM(204), SITE(4463), nullptr, uint32_t(0)); });
}
}
(void)(a2_12150 = (-1.0));
}
} }
return undefined;
}
// function 40280
Value w523(const Call& c) { (void)c;   const Value sun_12317 = c.fn->held_()[0]; const Value lo_12318 = c.fn->held_()[1]; const Value hi_12319 = c.fn->held_()[2];  Value g_12320 = c[0]; 
return Value(((equal(element(g_12320, 5.0), sun_12317) && less(element(g_12320, 4.0), lo_12318, 1)) && less(element(g_12320, 4.0), hi_12319, 2)));
}
// has10 40953
bool f549(double i_12584, Value N8_12569, Value land2_12575, Value i0_12568, Value dx_12571, Value world_12576) { 
return ((less(Value(i_12584), N8_12569, 0) && less(({ const Value t7961 = land2_12575; ({ const Value t7962[] = {Value((num(add(i0_12568, Value(i_12584))) * num(dx_12571)))}; invoke(t7961, NM(90), SITE(4989), t7962, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t7963 = world_12576; ({ const Value t7964[] = {Value((num(add(i0_12568, Value(i_12584))) * num(dx_12571))), Value(function(w550, "", 1, {}, 2))}; invoke(t7963, NM(267), SITE(4990), t7964, uint32_t(2)); }); }), Value(0.85), 1));
}
// plain12 48694
Value f683(Value x2_13640, double m3_13545, Value X_13543, Value E2_13551, Value H7_13549, Value G23_13550) { Globals& G = *now_; 
double a2_13641 = 0.0; double b_13642 = m3_13545;
while ((({ double t10469 = b_13642; (t10469 - a2_13641); }) > 1.0)) {
{
double q2_13648 = double(i32(({ double t10470 = a2_13641; (t10470 + b_13642); })) >> (u32(1.0) & 31));
if (less(element(X_13543, q2_13648), x2_13640, 2)) {
(void)(a2_13641 = q2_13648);
} else {
(void)(b_13642 = q2_13648);
}
}
}
double i_13643 = (truthy(({ const Value t10474 = element(E2_13551, a2_13641); !truthy(t10474) ? t10474 : Value(less(x2_13640, ({ Value t10473 = element(X_13543, a2_13641); add(t10473, element(E2_13551, a2_13641)); }), 0)); })) ? a2_13641 : (truthy(({ const Value t10472 = element(E2_13551, b_13642); !truthy(t10472) ? t10472 : Value(less(x2_13640, Value(({ Value t10471 = element(X_13543, b_13642); (num(t10471) - num(element(E2_13551, b_13642))); })), 1)); })) ? b_13642 : (-1.0)));
if ((i_13643 < 0.0)) {
return listed({({ Value t10476 = element(H7_13549, a2_13641); add(t10476, Value(({ Value t10475 = element(G23_13550, a2_13641); (num(t10475) * (num(x2_13640) - num(element(X_13543, a2_13641)))); }))); }), element(G23_13550, a2_13641), Value(0.0)});
}
Value e_13644 = element(E2_13551, i_13643); Value t_13645 = ({ const Value t10477[] = {Value(({ Value t10478 = add(Value((num(x2_13640) - num(element(X_13543, i_13643)))), e_13644); (num(t10478) / (2.0 * num(e_13644))); }))}; call(G.clamp4_264, undefined, t10477, uint32_t(1)); }); Value g0_13646 = element(G23_13550, (i_13643 - 1.0)); double dg_13647 = (num(element(G23_13550, i_13643)) - num(g0_13646));
return listed({Value(({ double t10483 = ({ double t10480 = ({ Value t10479 = element(H7_13549, i_13643); (num(t10479) - (num(g0_13646) * num(e_13644))); }); (t10480 + (((num(g0_13646) * 2.0) * num(e_13644)) * num(t_13645))); }); (t10483 + ({ double t10482 = ((dg_13647 * 2.0) * num(e_13644)); (t10482 * num(({ const Value t10481[] = {t_13645}; call(G.area2_1464, undefined, t10481, uint32_t(1)); }))); })); })), add(g0_13646, Value((dg_13647 * num(({ const Value t10484[] = {t_13645}; call(G.S2_266, undefined, t10484, uint32_t(1)); }))))), Value(({ double t10486 = ({ double t10485 = ((dg_13647 * 6.0) * num(t_13645)); (t10485 * (1.0 - num(t_13645))); }); (t10486 / (2.0 * num(e_13644))); }))});
}
// bust 49783
Value f846(Value c2_14391, Value T6_14392, Value x_14393, Value y_14394, Value id_14395, Value look7_14396, Value o_14397) { Globals& G = *now_; if (missing(o_14397)) o_14397 = Value(object()); 
Value sk_14398 = ({ const Value t11519[] = {({ Value t11522 = G.SKIN3_1542; element(t11522, ({ const Value t11520[] = {({ const Value t11521 = element(G.LOOK3_1551, look7_14396); truthy(t11521) ? t11521 : get(G.LOOK3_1551, NM(799), SITE(7297)); }), id_14395, Value(1.0)}; call(G.of_1541, undefined, t11520, uint32_t(3)); })); })}; call(T6_14392, undefined, t11519, uint32_t(1)); }); const Value t11526 = ({ const Value t11525 = get(o_14397, NM(244), SITE(7298)); truthy(t11525) ? t11525 : ({ const Value t11523[] = {Value((truthy(get(o_14397, NM(150), SITE(7299))) ? 1.0 : 0.0)), Value((less(({ const Value t11524[] = {Value(double(i32(num(id_14395)) | i32(0.0))), Value(59.0)}; call(G.hash_268, undefined, t11524, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; call(G.sits_1557, undefined, t11523, uint32_t(2)); }); }); needObject(t11526); Value J4_14399 = get(t11526, NM(800), SITE(7300)); Value L5_14400 = get(t11526, NM(207), SITE(7301)); Value m3_14401 = ({ const Value t11527 = get(o_14397, NM(302), SITE(7302)); truthy(t11527) ? t11527 : Value(40.0); }); Value ln_14402 = ({ const Value t11528[] = {Value(0.55), Value((55.0 / num(m3_14401)))}; call(G.max_1536, undefined, t11528, uint32_t(2)); }); Value ink2_14403 = TX(673); Value shirt_14404 = ({ const Value t11529[] = {({ const Value t11531 = get(o_14397, NM(460), SITE(7303)); truthy(t11531) ? t11531 : ({ const Value t11530[] = {G.SHIRT_1544, id_14395, Value(2.0)}; call(G.of_1541, undefined, t11530, uint32_t(3)); }); })}; call(T6_14392, undefined, t11529, uint32_t(1)); });
if (equal(get(o_14397, NM(801), SITE(7304)), Value(2.0))) {
{
(void)({ const Value t11533 = ({ const Value t11532[] = {TX(662)}; call(T6_14392, undefined, t11532, uint32_t(1)); }); set(c2_14391, NM(27), t11533, SITE(7305)); t11533; });
(void)({ const Value t11534 = c2_14391; ({ const Value t11535[] = {Value((num(x_14393) - 0.3)), Value((num(y_14394) - 0.75)), Value(0.1), Value(0.52)}; invoke(t11534, NM(46), SITE(7306), t11535, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_14397, NM(801), SITE(7307)), Value(0.0))) {
{
(void)({ const Value t11537 = ({ const Value t11536[] = {TX(674)}; call(T6_14392, undefined, t11536, uint32_t(1)); }); set(c2_14391, NM(27), t11537, SITE(7308)); t11537; });
(void)({ const Value t11538 = c2_14391; invoke(t11538, NM(119), SITE(7309), nullptr, uint32_t(0)); });
(void)({ const Value t11539 = c2_14391; ({ const Value t11540[] = {Value((num(x_14393) - 0.36)), Value((num(y_14394) - 0.75))}; invoke(t11539, NM(326), SITE(7310), t11540, uint32_t(2)); }); });
(void)({ const Value t11541 = c2_14391; ({ const Value t11542[] = {Value((num(x_14393) - 0.34)), Value((num(y_14394) - 0.12))}; invoke(t11541, NM(276), SITE(7311), t11542, uint32_t(2)); }); });
(void)({ const Value t11543 = c2_14391; ({ const Value t11544[] = {Value((num(x_14393) - 0.34)), y_14394, Value((num(x_14393) - 0.24)), y_14394}; invoke(t11543, NM(327), SITE(7312), t11544, uint32_t(4)); }); });
(void)({ const Value t11545 = c2_14391; ({ const Value t11546[] = {Value((num(x_14393) - 0.14)), Value((num(y_14394) - 0.75))}; invoke(t11545, NM(276), SITE(7313), t11546, uint32_t(2)); }); });
(void)({ const Value t11547 = c2_14391; invoke(t11547, NM(204), SITE(7314), nullptr, uint32_t(0)); });
(void)({ const Value t11548 = c2_14391; invoke(t11548, NM(119), SITE(7315), nullptr, uint32_t(0)); });
(void)({ const Value t11549 = c2_14391; ({ const Value t11550[] = {Value((num(x_14393) - 0.235)), add(y_14394, Value(0.09)), Value(0.055), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU13_1534)}; invoke(t11549, NM(324), SITE(7316), t11550, uint32_t(7)); }); });
(void)({ const Value t11551 = c2_14391; invoke(t11551, NM(204), SITE(7317), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t11552 = c2_14391; invoke(t11552, NM(35), SITE(7318), nullptr, uint32_t(0)); });
(void)({ const Value t11553 = c2_14391; ({ const Value t11554[] = {x_14393, y_14394}; invoke(t11553, NM(187), SITE(7319), t11554, uint32_t(2)); }); });
(void)({ const Value t11555 = c2_14391; ({ const Value t11556[] = {Value(0.01), Value(0.01)}; invoke(t11555, NM(188), SITE(7320), t11556, uint32_t(2)); }); });
if (truthy(get(o_14397, NM(150), SITE(7321)))) {
{
(void)({ const Value t11558 = ({ const Value t11557[] = {TX(675)}; call(T6_14392, undefined, t11557, uint32_t(1)); }); set(c2_14391, NM(289), t11558, SITE(7322)); t11558; });
(void)({ const double t11559 = 3.0; set(c2_14391, NM(290), Value(t11559), SITE(7323)); t11559; });
(void)({ const Value t11560 = c2_14391; invoke(t11560, NM(119), SITE(7324), nullptr, uint32_t(0)); });
(void)({ const Value t11561 = c2_14391; ({ const Value t11562[] = {Value(29.0), Value((-42.0))}; invoke(t11561, NM(326), SITE(7325), t11562, uint32_t(2)); }); });
(void)({ const Value t11563 = c2_14391; ({ const Value t11564[] = {Value(45.0), Value((-11.0))}; invoke(t11563, NM(276), SITE(7326), t11564, uint32_t(2)); }); });
(void)({ const Value t11565 = c2_14391; invoke(t11565, NM(291), SITE(7327), nullptr, uint32_t(0)); });
}
}
(void)({ Value t11569 = made(SHAPE(132), {shirt_14404, sk_14398, sk_14398, ({ const Value t11566[] = {({ const Value t11567[] = {G.LEGS2_1547, id_14395, Value(4.0)}; call(G.of_1541, undefined, t11567, uint32_t(3)); })}; call(T6_14392, undefined, t11566, uint32_t(1)); }), ({ const Value t11568[] = {TX(676)}; call(T6_14392, undefined, t11568, uint32_t(1)); })}); f198(c2_14391, L5_14400, t11569, made(SHAPE(133), {ink2_14403, ln_14402, (less(m3_14401, Value(45.0), 1) ? TX(677) : null), null})); });
(void)({ Value t11573 = made(SHAPE(134), {sk_14398, ({ const Value t11570[] = {({ const Value t11571[] = {look7_14396, id_14395}; call(G.hairOf_1548, undefined, t11571, uint32_t(2)); })}; call(T6_14392, undefined, t11570, uint32_t(1)); })}); f195(c2_14391, J4_14399, t11573, made(SHAPE(135), {ink2_14403, ln_14402, Value(less(({ const Value t11572[] = {Value(double(i32(num(id_14395)) | i32(0.0))), Value(55.0)}; call(G.hash_268, undefined, t11572, uint32_t(2)); }), Value(0.35), 0)), TX(678), Value(less(m3_14401, Value(30.0), 1)), Value((Jmod(num(id_14395), 3.0) == 0.0))})); });
(void)({ const Value t11574 = c2_14391; invoke(t11574, NM(40), SITE(7328), nullptr, uint32_t(0)); });
return undefined;
}
// X 55632
Value f908(double i_14939, Value x02_14900, double SP_14901) { 
return add(x02_14900, Value((i_14939 * SP_14901)));
}
// function 55713
Value w913(const Call& c) { Globals& G = *now_; (void)c;   const Value row9_14897 = c.fn->held_()[0]; const double SP_14901 = num(c.fn->held_()[1]); const Value c2_14904 = c.fn->held_()[2]; const Value S110_14932 = c.fn->held_()[3]; const Value K2_14894 = c.fn->held_()[4]; const double i0_14898 = num(c.fn->held_()[5]); const double g_14911 = num(c.fn->held_()[6]); const Value sd_14912 = c.fn->held_()[7]; const double n3_14895 = num(c.fn->held_()[8]); const Value css12_14905 = c.fn->held_()[9]; const Value dark5_14931 = c.fn->held_()[10]; const double hard_14930 = num(c.fn->held_()[11]); const Value z_14896 = c.fn->held_()[12]; const Value x02_14900 = c.fn->held_()[13]; const double N8_14899 = num(c.fn->held_()[14]); const Value Y_14902 = c.fn->held_()[15];  Value side8_14975 = c[0]; Value share9_14976 = c[1]; 

(void)({ const Value t12967 = c2_14904; invoke(t12967, NM(119), SITE(8484), nullptr, uint32_t(0)); });
for (Walk t12968(S110_14932); t12968.next();) { const Value t12969 = t12968.now(); needObject(t12969); Value e_14979 = get(t12969, NM(549), SITE(8485)); Value j_14980 = get(t12969, NM(632), SITE(8486)); Value p_14981 = get(t12969, NM(124), SITE(8487)); Value px3_14982 = get(t12969, NM(185), SITE(8488)); Value py2_14983 = get(t12969, NM(865), SITE(8489)); Value len3_14984 = get(t12969, NM(85), SITE(8490));
{
double w_14985 = f914(p_14981, side8_14975, row9_14897, SP_14901);
double end2_14986 = 1.0;
double reach9_14987 = Jmax(2.0, Jround(((w_14985 * 0.62) / SP_14901)));
(void)({ const Value t12970 = c2_14904; ({ const Value t12971[] = {px3_14982, py2_14983}; invoke(t12970, NM(326), SITE(8491), t12971, uint32_t(2)); }); });
while (((end2_14986 < reach9_14987) && ({ double t12972 = f915((end2_14986 + 1.0), K2_14894, row9_14897, i0_14898, j_14980, side8_14975, g_14911); (t12972 >= (f915(end2_14986, K2_14894, row9_14897, i0_14898, j_14980, side8_14975, g_14911) - 1.2)); }))) {
{
(void)({ const Value t12973 = c2_14904; ({ const Value t12974[] = {add(px3_14982, Value(((num(side8_14975) * end2_14986) * SP_14901))), Value(f915(end2_14986, K2_14894, row9_14897, i0_14898, j_14980, side8_14975, g_14911))}; invoke(t12973, NM(276), SITE(8492), t12974, uint32_t(2)); }); });
(end2_14986 = (end2_14986 + 1.0));
}
}
(void)({ const Value t12975 = c2_14904; ({ const Value t12976[] = {add(px3_14982, Value(((num(side8_14975) * end2_14986) * SP_14901))), Value(f915(end2_14986, K2_14894, row9_14897, i0_14898, j_14980, side8_14975, g_14911))}; invoke(t12975, NM(276), SITE(8493), t12976, uint32_t(2)); }); });
(void)({ const Value t12977 = c2_14904; ({ const Value t12978[] = {add(px3_14982, Value((((num(side8_14975) * end2_14986) * SP_14901) * 0.86))), Value(({ double t12979 = f915(end2_14986, K2_14894, row9_14897, i0_14898, j_14980, side8_14975, g_14911); (t12979 + (num(len3_14984) * 0.34)); }))}; invoke(t12977, NM(276), SITE(8494), t12978, uint32_t(2)); }); });
double lean6_14989 = (((num(({ const Value t12980[] = {sd_14912, Value((1420.0 + n3_14895)), e_14979}; call(G.hash_268, undefined, t12980, uint32_t(3)); })) - 0.5) * w_14985) * 0.34);
{ double q2_14991 = 5.0;
for (; (q2_14991 >= 1.0); (q2_14991 = (q2_14991 - 1.0))) {
{
double u_14992 = (q2_14991 / 5.0);
(void)({ const Value t12982 = c2_14904; ({ const Value t12983[] = {({ Value t12985 = ({ Value t12984 = add(px3_14982, Value((lean6_14989 * u_14992))); add(t12984, Value((((num(side8_14975) * (truthy(double(i32(q2_14991) & i32(1.0))) ? 0.05 : (-0.03))) * w_14985) * (1.2 - u_14992)))); }); add(t12985, Value((((num(side8_14975) * w_14985) * 0.1) * u_14992))); }), add(py2_14983, Value(({ double t12987 = (num(len3_14984) * u_14992); (t12987 * (0.93 + (0.1 * num(({ const Value t12986[] = {sd_14912, Value((1430.0 + q2_14991)), e_14979}; call(G.hash_268, undefined, t12986, uint32_t(3)); }))))); })))}; invoke(t12982, NM(276), SITE(8495), t12983, uint32_t(2)); }); });
}
} }
(void)({ const Value t12988 = c2_14904; invoke(t12988, NM(277), SITE(8496), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12990 = ({ const Value t12989[] = {dark5_14931, Value(((0.62 * hard_14930) * num(share9_14976)))}; call(css12_14905, undefined, t12989, uint32_t(2)); }); set(c2_14904, NM(27), t12990, SITE(8497)); t12990; });
(void)({ const Value t12991 = c2_14904; invoke(t12991, NM(204), SITE(8498), nullptr, uint32_t(0)); });
if (less(z_14896, Value(20000.0), 0)) {
{
(void)({ const Value t12992 = c2_14904; invoke(t12992, NM(119), SITE(8499), nullptr, uint32_t(0)); });
for (Walk t12993(S110_14932); t12993.next();) { const Value t12994 = t12993.now(); needObject(t12994); Value e_14993 = get(t12994, NM(549), SITE(8500)); Value p_14994 = get(t12994, NM(124), SITE(8501)); Value px3_14995 = get(t12994, NM(185), SITE(8502)); Value py2_14996 = get(t12994, NM(865), SITE(8503)); Value len3_14997 = get(t12994, NM(85), SITE(8504));
{
double w_14998 = f914(p_14994, side8_14975, row9_14897, SP_14901);
{ double q2_14999 = 0.0;
for (; (q2_14999 < 5.0); (q2_14999 = (q2_14999 + 1.0))) {
{
Value r4_15000 = ({ const Value t12996[] = {sd_14912, Value((1440.0 + q2_14999)), e_14993, Value(n3_14895)}; call(G.hash_268, undefined, t12996, uint32_t(4)); }); double o_15001 = ({ double t12997 = (((q2_14999 - 2.0) * w_14998) * 0.17); (t12997 + (((num(r4_15000) - 0.5) * w_14998) * 0.08)); }); double k_15002 = Jround(((num(add(px3_14995, Value(o_15001))) - num(x02_14900)) / SP_14901));
if ((((k_15002 < 1.0) || (k_15002 > (N8_14899 - 2.0))) || !truthy(q2_14999))) {
continue;
}
double Y0_15003 = ({ double t12998 = (Jmax(num(element(Y_14902, k_15002)), num(py2_14996)) + 1.0); (t12998 + (3.0 * num(r4_15000))); }); double l_15004 = (num(len3_14997) * (0.22 + (0.3 * num(r4_15000)))); double s1_15005 = ((Jsign((o_15001 + 0.01)) * 0.16) * l_15004);
(void)({ const Value t12999 = c2_14904; ({ const Value t13000[] = {add(px3_14995, Value(o_15001)), Value(Y0_15003)}; invoke(t12999, NM(326), SITE(8505), t13000, uint32_t(2)); }); });
(void)({ const Value t13001 = c2_14904; ({ const Value t13002[] = {({ Value t13003 = add(add(px3_14995, Value(o_15001)), Value(s1_15005)); add(t13003, Value(((l_15004 * 0.1) * num(side8_14975)))); }), Value((Y0_15003 + (l_15004 * 0.55)))}; invoke(t13001, NM(276), SITE(8506), t13002, uint32_t(2)); }); });
(void)({ const Value t13004 = c2_14904; ({ const Value t13005[] = {add(add(px3_14995, Value(o_15001)), Value((s1_15005 * 1.6))), Value((Y0_15003 + l_15004))}; invoke(t13004, NM(276), SITE(8507), t13005, uint32_t(2)); }); });
(void)({ const Value t13006 = c2_14904; ({ const Value t13007[] = {({ Value t13008 = add(add(px3_14995, Value(o_15001)), Value((s1_15005 * 1.1))); add(t13008, Value(((num(side8_14975) * l_15004) * 0.3))); }), Value((Y0_15003 + (l_15004 * 0.62)))}; invoke(t13006, NM(276), SITE(8508), t13007, uint32_t(2)); }); });
(void)({ const Value t13009 = c2_14904; invoke(t13009, NM(277), SITE(8509), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t13011 = ({ const Value t13010[] = {dark5_14931, Value(((0.42 * hard_14930) * num(share9_14976)))}; call(css12_14905, undefined, t13010, uint32_t(2)); }); set(c2_14904, NM(27), t13011, SITE(8510)); t13011; });
(void)({ const Value t13012 = c2_14904; invoke(t13012, NM(204), SITE(8511), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bucket 57451
Value w990(const Call& c) { (void)c;   const Value area6_15356 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value tint4_15353 = c.fn->held_()[3]; const Value o_15359 = c.fn->held_()[4]; const Value line10_15354 = c.fn->held_()[5]; const Value c2_15350 = c.fn->held_()[6]; const Value w_15351 = c.fn->held_()[7];   
(void)({ const Value t13991[] = {listed({listed({Value((num(x_15361) - 0.13)), Value((num(y_15362) - 0.1))}), listed({add(x_15361, Value(0.15)), Value((num(y_15362) - 0.1))}), listed({add(x_15361, Value(0.11)), Value((num(y_15362) - 0.38))}), listed({Value((num(x_15361) - 0.09)), Value((num(y_15362) - 0.38))})}), ({ const Value t13992[] = {({ const Value t13993 = get(o_15359, NM(512), SITE(9117)); truthy(t13993) ? t13993 : TX(823); })}; call(tint4_15353, undefined, t13992, uint32_t(1)); })}; call(area6_15356, undefined, t13991, uint32_t(2)); });
(void)f964(listed({listed({Value((num(x_15361) - 0.13)), Value((num(y_15362) - 0.1))}), listed({x_15361, add(y_15362, Value(0.02))}), listed({add(x_15361, Value(0.15)), Value((num(y_15362) - 0.1))})}), 0.012, undefined, line10_15354, c2_15350, w_15351);
return undefined;
}
// grinder 57563
Value w1021(const Call& c) { (void)c;   const Value bone2_15355 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value tint4_15353 = c.fn->held_()[3]; const Value disc2_15357 = c.fn->held_()[4]; const Value line10_15354 = c.fn->held_()[5]; const Value c2_15350 = c.fn->held_()[6]; const Value w_15351 = c.fn->held_()[7];   
(void)({ const Value t14106[] = {listed({listed({Value((num(x_15361) - 0.09)), add(y_15362, Value(0.005))}), listed({add(x_15361, Value(0.12)), Value((num(y_15362) - 0.012))})}), Value(0.062), ({ const Value t14107[] = {TX(853)}; call(tint4_15353, undefined, t14107, uint32_t(1)); })}; call(bone2_15355, undefined, t14106, uint32_t(3)); });
(void)({ Value t14109 = listed({listed({add(x_15361, Value(0.05)), add(y_15362, Value(0.03))}), listed({add(x_15361, Value(0.06)), add(y_15362, Value(0.1))})}); f964(t14109, 0.026, ({ const Value t14108[] = {TX(514)}; call(tint4_15353, undefined, t14108, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ const Value t14110[] = {add(x_15361, Value(0.135)), Value((num(y_15362) - 0.022)), Value(0.034), ({ const Value t14111[] = {TX(854)}; call(tint4_15353, undefined, t14111, uint32_t(1)); })}; call(disc2_15357, undefined, t14110, uint32_t(4)); });
(void)({ Value t14113 = listed({listed({add(x_15361, Value(0.085)), Value((num(y_15362) - 0.056))}), listed({add(x_15361, Value(0.2)), Value((num(y_15362) - 0.062))})}); f964(t14113, 0.014, ({ const Value t14112[] = {TX(855)}; call(tint4_15353, undefined, t14112, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ Value t14115 = listed({listed({Value((num(x_15361) - 0.09)), y_15362}), listed({Value((num(x_15361) - 0.2)), Value((num(y_15362) - 0.12))}), listed({Value((num(x_15361) - 0.3)), Value((num(y_15362) - 0.4))})}); f964(t14115, 0.012, ({ const Value t14114[] = {TX(856)}; call(tint4_15353, undefined, t14114, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
return undefined;
}
// function 60241
Value w1139(const Call& c) { (void)c;   const double air_16207 = num(c.fn->held_()[0]);  Value p_16220 = c[0]; 
return listed({element(p_16220, 0.0), add(element(p_16220, 1.0), Value(air_16207))});
}
// tamed 60779
Value f1151(Value q2_16369, bool dry6_16370) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_16369)), TX(543))) {
{
Box* day17_16371 = box(Value(NAN)); Box* was_16372 = box(null);
return Value(function(w1152, "", 1, {Value(reinterpret_cast<uint64_t>(day17_16371), 0), Value(reinterpret_cast<uint64_t>(was_16372), 0), q2_16369, Value(dry6_16370)}, 2));
}
}
return (truthy(({ const Value t17902[] = {q2_16369}; call(G.colour_1968, undefined, t17902, uint32_t(1)); })) ? f1150(q2_16369, Value(dry6_16370)) : q2_16369);
}
// side8 61573
Value f1186(double s3_16588, Value R6_16568, Value D11_16572) { Globals& G = *now_; 
Value e_16589 = Value(0.0);
for (Walk t18323(get(R6_16568, NM(154), SITE(11611))); t18323.next();) { const Value t18324 = listOf(t18323.now()); Value x2_16590 = element(t18324, 0.0); Value w_16591 = element(t18324, 2.0);
if (((s3_16588 < 0.0) ? less(x2_16590, D11_16572, 0) : less(add(x2_16590, w_16591), D11_16572, 1))) {
(void)(e_16589 = ({ const Value t18325[] = {e_16589, Value(((s3_16588 < 0.0) ? (num(D11_16572) - num(x2_16590)) : (num(add(x2_16590, w_16591)) - num(D11_16572))))}; call(G.max7_2060, undefined, t18325, uint32_t(2)); }));
}
}
return e_16589;
}
// function 63594
Value w1318(const Call& c) { (void)c;   const Value name_17275 = c.fn->held_()[0]; const Value X_17279 = c.fn->held_()[1]; const Value h4_17278 = c.fn->held_()[2]; const Value q2_17274 = c.fn->held_()[3]; const Value i_17202 = c.fn->held_()[4];  Value K3_17282 = c[0]; Value B14_17283 = c[1]; 
return f1321(K3_17282, B14_17283, name_17275, X_17279, h4_17278, add(q2_17274, ({ const Value t19914 = get(i_17202, NM(492), SITE(12642)); truthy(t19914) ? t19914 : Value(0.0); })));
}
// hop 63828
static Sleeper g1338(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17410 = c[0]; Value a2_17411 = c[1]; Value x_17412 = c[2]; Value t20191 = c[3]; if (t20191.undef()) t20191 = Value(0.0); Value up6_17413 = t20191; Value t20192 = c[4]; if (t20192.undef()) t20192 = Value(0.3); Value h4_17414 = t20192; 
Value x02_17415 = get(a2_17411, NM(7), SITE(12828)); Value u0_17416 = ({ const Value t20193 = get(a2_17411, NM(145), SITE(12829)); truthy(t20193) ? t20193 : Value(0.0); }); double T6_17417 = ((0.3 + (0.28 * std::sqrt(num(h4_17414)))) + (0.09 * std::fabs((num(x_17412) - num(x02_17415)))));
if ((std::fabs((num(x_17412) - num(x02_17415))) > 0.05)) {
(void)({ const double t20194 = (less(x_17412, x02_17415, 0) ? (-1.0) : 1.0); set(a2_17411, NM(370), Value(t20194), SITE(12830)); t20194; });
}
(void)({ const Value t20195 = a2_17411; invoke(t20195, NM(780), SITE(12831), nullptr, uint32_t(0)); });
(void)({ const double t20196 = 0.0; set(a2_17411, NM(990), Value(t20196), SITE(12832)); t20196; });
double t_17418 = 0.0;
while ((t_17418 < T6_17417)) {
{
(void)(t_17418 = Jmin(T6_17417, num(({ double t20197 = t_17418; add(Value(t20197), (co_await Rest{undefined})); }))));
double u_17419 = (t_17418 / T6_17417); double v_17420 = ({ double t20199 = ({ double t20198 = (num(up6_17413) - num(u0_17416)); (t20198 + ((4.0 * num(h4_17414)) * (1.0 - (2.0 * u_17419)))); }); (t20199 / Jmax(0.5, (std::fabs((num(x_17412) - num(x02_17415))) + 0.3))); });
(void)({ const Value t20200 = add(x02_17415, Value(((num(x_17412) - num(x02_17415)) * u_17419))); set(a2_17411, NM(7), t20200, SITE(12833)); t20200; });
(void)({ const double t20202 = Jmax(0.0, num(({ Value t20201 = add(u0_17416, Value(((num(up6_17413) - num(u0_17416)) * u_17419))); add(t20201, Value((((4.0 * num(h4_17414)) * u_17419) * (1.0 - u_17419)))); }))); set(a2_17411, NM(145), Value(t20202), SITE(12834)); t20202; });
(void)({ const double t20203 = Jmax(0.01, u_17419); set(a2_17411, NM(756), Value(t20203), SITE(12835)); t20203; });
(void)({ const double t20204 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_17420) * 0.6))) * num(get(a2_17411, NM(370), SITE(12836)))); set(a2_17411, NM(380), Value(t20204), SITE(12837)); t20204; });
}
}
(void)({ const Value t20205 = up6_17413; set(a2_17411, NM(145), t20205, SITE(12838)); t20205; });
(void)({ const Value t20206 = ({ 0.0; undefined; }); set(a2_17411, NM(756), t20206, SITE(12839)); t20206; });
(void)({ const double t20207 = 0.0; set(a2_17411, NM(380), Value(t20207), SITE(12840)); t20207; });
co_return undefined;
}
Value w1338(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1338(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64267
Value w1382(const Call& c) { (void)c;   const Value S44_17525 = c.fn->held_()[0];  Value a2_17528 = c[0]; Value i_17529 = c[1]; 
return ({ const Value t20986 = a2_17528; ({ const Value t20987[] = {add(get(S44_17525, NM(7), SITE(13230)), i_17529), get(S44_17525, NM(493), SITE(13231))}; invoke(t20986, NM(1131), SITE(13232), t20987, uint32_t(2)); }); });
}
// function 64781
Value w1472(const Call& c) { (void)c;   const Value S44_17704 = c.fn->held_()[0]; const Value s2_17705 = c.fn->held_()[1];  Value c2_17709 = c[0]; Value i_17710 = c[1]; 
return ({ const Value t22071 = c2_17709; ({ const Value t22072[] = {Value(({ Value t22073 = get(S44_17704, NM(7), SITE(13992)); (num(t22073) - ((num(s2_17705) * num(i_17710)) * 0.3)); })), get(c2_17709, NM(493), SITE(13993)), made(SHAPE(271), {Value(0.6)})}; invoke(t22071, NM(1131), SITE(13994), t22072, uint32_t(3)); }); });
}
// function 65255
Value w1549(const Call& c) { (void)c;     Value a2_17875 = c[0]; 
return ({ const Value t23157 = a2_17875; ({ const Value t23158[] = {TX(1428), Value(3.0)}; invoke(t23157, NM(1135), SITE(14690), t23158, uint32_t(2)); }); });
}
// function 65560
Value w1584(const Call& c) { (void)c;   const Value S44_17953 = c.fn->held_()[0];  Value a2_17962 = c[0]; 
return ({ const Value t23837 = a2_17962; ({ const Value t23838[] = {Value((-1.0)), made(SHAPE(282), {({ const Value t23839 = S44_17953; ({ const Value t23840[] = {Value(0.5)}; invoke(t23839, NM(124), SITE(15150), t23840, uint32_t(1)); }); })})}; invoke(t23837, NM(143), SITE(15151), t23838, uint32_t(2)); }); });
}
// function 66200
static Sleeper g1653(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18105 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t25169 = S44_18105; ({ const Value t25170[] = {Value(6.0)}; invoke(t25169, NM(1074), SITE(16101), t25170, uint32_t(1)); }); })});
if (truthy(get(get(S44_18105, NM(1088), SITE(16102)), NM(673), SITE(16103)))) {
(void)({ const Value t25171 = get(get(S44_18105, NM(1088), SITE(16104)), NM(673), SITE(16105)); ({ const Value t25172[] = {Value(9.0)}; invoke(t25171, NM(1164), SITE(16106), t25172, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t25173[] = {S44_18105, Value(2.0)}; call(G.panic_7512, undefined, t25173, uint32_t(2)); })});
co_return undefined;
}
Value w1653(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1653(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66697
Value w1711(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18257 = c[0]; Value i_18258 = c[1]; 
return ({ const Value t26081 = a2_18257; ({ const Value t26082[] = {Value(({ double t26083 = G.BOARD2_2122; (t26083 + (truthy(i_18258) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t26081, NM(1131), SITE(16680), t26082, uint32_t(2)); }); });
}
// function 67423
static Sleeper g1795(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18512 = c[0]; 
Value a2_18513 = ({ const Value t27714 = S44_18512; ({ const Value t27715[] = {({ const Value t27716 = S44_18512; ({ const Value t27717[] = {TX(1135), TX(1119), TX(1342), TX(1126)}; invoke(t27716, NM(1132), SITE(17725), t27717, uint32_t(4)); }); }), ({ const Value t27718 = S44_18512; ({ const Value t27719[] = {TX(13), TX(9)}; invoke(t27718, NM(1132), SITE(17726), t27719, uint32_t(2)); }); })}; invoke(t27714, NM(1133), SITE(17727), t27715, uint32_t(2)); }); });
(void)({ const Value t27720 = ({ 0.0; undefined; }); set(a2_18513, NM(84), t27720, SITE(17728)); t27720; });
(void)(co_await Each{({ const Value t27721 = a2_18513; ({ const Value t27722[] = {get(S44_18512, NM(7), SITE(17729)), get(S44_18512, NM(493), SITE(17730)), G.slow2_2157}; invoke(t27721, NM(1131), SITE(17731), t27722, uint32_t(3)); }); })});
for (Walk t27723(listed({TX(1178), TX(1494), ({ const Value t27724 = S44_18512; ({ const Value t27725[] = {TX(1429), TX(1507)}; invoke(t27724, NM(1132), SITE(17732), t27725, uint32_t(2)); }); }), TX(1178)})); t27723.next();) { Value p_18514 = t27723.now();
(void)(co_await Each{({ const Value t27726 = a2_18513; ({ const Value t27727[] = {p_18514, ({ const Value t27728 = S44_18512; ({ const Value t27729[] = {Value(3.0), Value(4.5)}; invoke(t27728, NM(126), SITE(17733), t27729, uint32_t(2)); }); })}; invoke(t27726, NM(1135), SITE(17734), t27727, uint32_t(2)); }); })});
}
if (truthy(({ const Value t27730 = S44_18512; ({ const Value t27731[] = {Value(0.5)}; invoke(t27730, NM(124), SITE(17735), t27731, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27732[] = {S44_18512, a2_18513, add(get(S44_18512, NM(7), SITE(17736)), Value(1.5)), Value(0.4)}; call(G.leap_7520, undefined, t27732, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t27733[] = {S44_18512, a2_18513, ({ const Value t27734 = S44_18512; ({ const Value t27735[] = {Value(6.0), Value(14.0)}; invoke(t27734, NM(126), SITE(17737), t27735, uint32_t(2)); }); })}; call(G.idle_7529, undefined, t27733, uint32_t(3)); })});
(void)(co_await Each{({ const Value t27736 = a2_18513; ({ const Value t27737[] = {Value(0.0), G.slow2_2157}; invoke(t27736, NM(143), SITE(17738), t27737, uint32_t(2)); }); })});
co_return undefined;
}
Value w1795(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1795(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69254
Value w1880(const Call& c) { (void)c;     Value a2_18792 = c[0]; 
return ({ const Value t29415 = a2_18792; ({ const Value t29416[] = {TX(499), Value(4.0)}; invoke(t29415, NM(1135), SITE(18858), t29416, uint32_t(2)); }); });
}
// function 69443
Value w1914(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_18883 = c.fn->held_()[0];  Value t_18885 = c[0]; 
return Value(less(({ const Value t29736[] = {Value((num(x2_18883) - num(t_18885)))}; call(G.abs7_2182, undefined, t29736, uint32_t(1)); }), Value(1.6), 0));
}
// function 78623
Value w2057(const Call& c) { (void)c;     Value p2_20524 = c[0]; 
(void)({ const Value t33037 = p2_20524; ({ const Value t33038[] = {Value(0.0), Value(0.0), Value(0.06), TX(1860)}; invoke(t33037, NM(171), SITE(21317), t33038, uint32_t(4)); }); });
(void)({ const Value t33039 = p2_20524; ({ const Value t33040[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1864)}; invoke(t33039, NM(124), SITE(21318), t33040, uint32_t(2)); }); });
{ double e_20525 = 0.0;
for (; (e_20525 < 4.0); (e_20525 = (e_20525 + 1.0))) {
(void)({ const Value t33042 = p2_20524; ({ const Value t33043[] = {listed({listed({Value(((-0.01) + (e_20525 * 0.014))), Value(0.02)}), listed({Value((e_20525 * 0.014)), Value(0.1)})}), TX(1881), Value(0.004)}; invoke(t33042, NM(117), SITE(21319), t33043, uint32_t(3)); }); });
} }
return undefined;
}
// col 79889
Value f2131(Value q2_21061, Value K2_21033) { Globals& G = *now_; 
return ({ const Value t34165[] = {K2_21033, q2_21061}; call(G.tarCol_2551, undefined, t34165, uint32_t(2)); });
}
// function 80389
Value w2233(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_21517 = c.fn->held_()[0]; const Value z_21532 = c.fn->held_()[1]; const Value dz_21518 = c.fn->held_()[2]; const Value PX_21510 = c.fn->held_()[3]; const Value X_21533 = c.fn->held_()[4]; const Value PY_21511 = c.fn->held_()[5]; const Value world_21512 = c.fn->held_()[6]; const Value mixc18_21514 = c.fn->held_()[7]; const Value L5_21515 = c.fn->held_()[8]; const Value kind3_21523 = c.fn->held_()[9]; const Value smear_21522 = c.fn->held_()[10]; const Value css12_21513 = c.fn->held_()[11]; const Value c2_21509 = c.fn->held_()[12]; const double high4_21534 = num(c.fn->held_()[13]); const double arm3_21535 = num(c.fn->held_()[14]); const Value BLACK23_21519 = c.fn->held_()[15]; const Value now4_21528 = c.fn->held_()[16];   
double m3_21536 = (num(f3_21517) / num(add(z_21532, dz_21518))); Value x_21537 = ({ const Value t34754[] = {X_21533, z_21532}; call(PX_21510, undefined, t34754, uint32_t(2)); }); Value y_21538 = ({ const Value t34755[] = {({ const Value t34756 = world_21512; ({ const Value t34757[] = {X_21533}; invoke(t34756, NM(42), SITE(22392), t34757, uint32_t(1)); }); }), z_21532}; call(PY_21511, undefined, t34755, uint32_t(2)); }); Value steel_21539 = ({ const Value t34758[] = {({ const Value t34759 = L5_21515; ({ const Value t34760[] = {(equal(kind3_21523, TX(1780)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t34759, NM(193), SITE(22393), t34760, uint32_t(1)); }); }), get(L5_21515, NM(104), SITE(22394)), Value(0.25)}; call(mixc18_21514, undefined, t34758, uint32_t(3)); }); double soft9_21540 = ((num(smear_21522) * m3_21536) * 0.25); double S44_21541 = 1.35; double w_21542 = ((0.3 * m3_21536) * S44_21541); double h4_21543 = ((0.86 * m3_21536) * S44_21541);
(void)({ const Value t34762 = ({ const Value t34761[] = {steel_21539, Value(0.95)}; call(css12_21513, undefined, t34761, uint32_t(2)); }); set(c2_21509, NM(289), t34762, SITE(22395)); t34762; });
(void)({ const double t34763 = Jmax(1.4, (0.13 * m3_21536)); set(c2_21509, NM(290), Value(t34763), SITE(22396)); t34763; });
(void)({ const Value t34764 = c2_21509; invoke(t34764, NM(119), SITE(22397), nullptr, uint32_t(0)); });
(void)({ const Value t34765 = c2_21509; ({ const Value t34766[] = {x_21537, y_21538}; invoke(t34765, NM(326), SITE(22398), t34766, uint32_t(2)); }); });
(void)({ const Value t34767 = c2_21509; ({ const Value t34768[] = {x_21537, Value((num(y_21538) - (high4_21534 * m3_21536)))}; invoke(t34767, NM(276), SITE(22399), t34768, uint32_t(2)); }); });
if (truthy(arm3_21535)) {
{
(void)({ const Value t34769 = c2_21509; ({ const Value t34770[] = {add(x_21537, Value((arm3_21535 * m3_21536))), Value((num(y_21538) - ((high4_21534 + 0.15) * m3_21536)))}; invoke(t34769, NM(276), SITE(22400), t34770, uint32_t(2)); }); });
}
}
(void)({ const Value t34771 = c2_21509; invoke(t34771, NM(291), SITE(22401), nullptr, uint32_t(0)); });
bool flat12_21544 = equal(kind3_21523, TX(606)); Value hx7_21545 = add(x_21537, Value((({ const double t34772 = arm3_21535; truthy(t34772) ? t34772 : 0.0; }) * m3_21536))); double hy2_21546 = (num(y_21538) - (high4_21534 * m3_21536)); double W9_21547 = (flat12_21544 ? h4_21543 : w_21542); double Hh_21548 = (flat12_21544 ? w_21542 : h4_21543);
(void)({ const double t34774 = (1.0 - (0.5 * num(({ const Value t34773[] = {Value((soft9_21540 / 20.0))}; call(G.clamp11_2547, undefined, t34773, uint32_t(1)); })))); set(c2_21509, NM(30), Value(t34774), SITE(22402)); t34774; });
(void)({ const Value t34779 = ({ const Value t34775[] = {({ const Value t34776[] = {({ const Value t34777 = L5_21515; ({ const Value t34778[] = {((equal(get(get(world_21512, NM(104), SITE(22403)), NM(80), SITE(22404)), TX(48)) || equal(get(get(world_21512, NM(104), SITE(22405)), NM(80), SITE(22406)), TX(47))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t34777, NM(193), SITE(22407), t34778, uint32_t(1)); }); }), BLACK23_21519, Value((0.1 + (0.3 * num(get(L5_21515, NM(65), SITE(22408))))))}; call(mixc18_21514, undefined, t34776, uint32_t(3)); })}; call(css12_21513, undefined, t34775, uint32_t(1)); }); set(c2_21509, NM(27), t34779, SITE(22409)); t34779; });
double X0_21549 = ((num(hx7_21545) - (W9_21547 / 2.0)) - (soft9_21540 / 2.0)); double Y0_21550 = (hy2_21546 - ((truthy(arm3_21535) ? 0.1 : 1.0) * Hh_21548));
(void)({ const Value t34780 = c2_21509; ({ const Value t34781[] = {Value(X0_21549), Value(Y0_21550), Value((W9_21547 + soft9_21540)), Value(Hh_21548)}; invoke(t34780, NM(46), SITE(22410), t34781, uint32_t(4)); }); });
double r4_21551 = Jmax(1.3, (w_21542 * 0.34));
(void)({ const Value t34782 = (flat12_21544 ? listed({TX(57), TX(58), TX(59)}) : listed({TX(59), TX(58), TX(57)})); ({ const Value t34783[] = {Value(function(w2234, "", 2, {Value(flat12_21544), Value(X0_21549), Value(soft9_21540), Value(W9_21547), hx7_21545, Value(Y0_21550), Value(Hh_21548), css12_21513, mixc18_21514, BLACK23_21519, c2_21509, Value(r4_21551), L5_21515, now4_21528}, 2))}; invoke(t34782, NM(21), SITE(22411), t34783, uint32_t(1)); }); });
(void)({ const double t34784 = 1.0; set(c2_21509, NM(30), Value(t34784), SITE(22412)); t34784; });
return undefined;
}
// lean_ 83219
double f2317(double X_22771, Value i_22772, Value way5_22773, Value R6_22709, Box* land2_22143, double n3_22699, Box* f3_22146, double i0_22702, double dx_22701, Value z_22700, Value z2_22716, Value R22_22718, double dx2_22717, Value world_22127) { Globals& G = *now_; 
double a3_22774 = ((({ Value t38113 = ({ Value t38109 = get(R6_22709, NM(140), SITE(24356)); element(t38109, ({ const Value t38107 = land2_22143->v; ({ const Value t38108[] = {Value(n3_22699), f3_22146->v, add(add(Value(i0_22702), i_22772), Value(1.0))}; invoke(t38107, NM(1498), SITE(24357), t38108, uint32_t(3)); }); })); }); (num(t38113) - num(({ Value t38112 = get(R6_22709, NM(140), SITE(24358)); element(t38112, ({ const Value t38110 = land2_22143->v; ({ const Value t38111[] = {Value(n3_22699), f3_22146->v, Value((num(add(Value(i0_22702), i_22772)) - 1.0))}; invoke(t38110, NM(1498), SITE(24359), t38111, uint32_t(3)); }); })); }))); }) / (2.0 * dx_22701)) * num(way5_22773)); double t_22775 = ({ double t38120 = Jmax(0.0, ({ double t38118 = ({ Value t38117 = ({ Value t38116 = get(R6_22709, NM(140), SITE(24360)); element(t38116, ({ const Value t38114 = land2_22143->v; ({ const Value t38115[] = {Value(n3_22699), f3_22146->v, add(Value(i0_22702), i_22772)}; invoke(t38114, NM(1498), SITE(24361), t38115, uint32_t(3)); }); })); }); (num(t38117) - num(f2314(X_22771, R22_22718, land2_22143, n3_22699, f3_22146, dx2_22717, world_22127))); }); (t38118 / Jmax(4.0, (num(z_22700) - num(z2_22716)))); })); (t38120 * (1.0 + (0.9 * num(({ const Value t38119[] = {Value((num(z_22700) - num(z2_22716))), Value(12.0), Value(55.0)}; call(G.ease_267, undefined, t38119, uint32_t(3)); }))))); });
return ((a3_22774 < 0.0) ? 0.0 : Jhypot(a3_22774, t_22775));
}
// put7 84268
Value f2415(Value pick7_23494, Value col_23495, double al_23496, double from4_23497, Box* c2_22125, Value l_23466, Value name_23467, Box* WX_22184, Value line_2_23476, Value move__23475) { Globals& G = *now_; if (missing(from4_23497)) from4_23497 = 0.0; 
if ((al_23496 < 0.02)) {
return undefined;
}
bool any2_23498 = false;
(void)({ const Value t39753 = c2_22125->v; invoke(t39753, NM(119), SITE(25254), nullptr, uint32_t(0)); });
{ double i_23499 = 0.0;
for (; ({ double t39755 = i_23499; less(Value(t39755), lengthOf(l_23466, SITE(25255)), 0); }); (void)(i_23499 = (i_23499 + 5.0))) {
{
Value T7_23500 = element(l_23466, (i_23499 + 3.0));
if (less(T7_23500, Value((28.0 + from4_23497)), 0)) {
continue;
}
Value w2_23501 = ({ const Value t39756[] = {name_23467, element(l_23466, i_23499)}; call(G.workOf_284, undefined, t39756, uint32_t(2)); });
if (!truthy(w2_23501)) {
return undefined;
}
if (truthy(WX_22184->v)) {
(void)(G.BEND_2682 = ({ const Value t39757 = WX_22184->v; ({ const Value t39758[] = {element(l_23466, (i_23499 + 1.0)), element(l_23466, (i_23499 + 4.0)), name_23467}; invoke(t39757, NM(708), SITE(25256), t39758, uint32_t(3)); }); }));
}
if (equal(get(c2_22125->v, NM(522), SITE(25257)), Value(true))) {
{
Value q2_23502 = ({ const Value t39759[] = {w2_23501, T7_23500}; call(pick7_23494, undefined, t39759, uint32_t(2)); });
if (truthy(lengthOf(q2_23502, SITE(25258)))) {
{
(void)(any2_23498 = true);
(void)({ const Value t39760 = c2_22125->v; ({ const Value t39761[] = {({ const Value t39762[] = {q2_23502}; call(G.massOf_283, undefined, t39762, uint32_t(1)); }), element(l_23466, (i_23499 + 1.0)), element(l_23466, (i_23499 + 2.0)), T7_23500, Value(1.0), G.BEND_2682}; invoke(t39760, NM(1459), SITE(25259), t39761, uint32_t(6)); }); });
}
}
continue;
}
}
for (Walk t39763(({ const Value t39764[] = {w2_23501, T7_23500}; call(pick7_23494, undefined, t39764, uint32_t(2)); })); t39763.next();) { Value q2_23503 = t39763.now();
{
Value X_23504 = element(l_23466, (i_23499 + 1.0)); Value Y2_23505 = element(l_23466, (i_23499 + 2.0));
(void)(any2_23498 = true);
{ double e_23506 = 0.0;
for (; ({ double t39766 = e_23506; less(Value(t39766), lengthOf(q2_23503, SITE(25260)), 0); }); (e_23506 = (e_23506 + 1.0))) {
{
Value y_23507 = element(element(q2_23503, e_23506), 1.0); Value x_23508 = add(X_23504, Value((num(({ Value t39767 = element(element(q2_23503, e_23506), 0.0); add(t39767, Value(((num(G.BEND_2682) * num(y_23507)) * num(y_23507)))); })) * num(T7_23500))));
if (truthy(e_23506)) { (void)({ const Value t39768 = line_2_23476; ({ const Value t39769[] = {c2_22125->v, x_23508, Value((num(Y2_23505) - (num(y_23507) * num(T7_23500))))}; invoke(t39768, NM(516), SITE(25261), t39769, uint32_t(3)); }); });
 } else { (void)({ const Value t39770 = move__23475; ({ const Value t39771[] = {c2_22125->v, x_23508, Value((num(Y2_23505) - (num(y_23507) * num(T7_23500))))}; invoke(t39770, NM(516), SITE(25262), t39771, uint32_t(3)); }); });
 }
}
} }
(void)(any2_23498 = true);
}
}
}
} }
if (any2_23498) {
{
(void)({ Value t39775 = c2_22125->v; ({ const Value t39774 = ({ const Value t39772[] = {col_23495, ({ const Value t39773[] = {Value(al_23496)}; call(G.clamp4_264, undefined, t39773, uint32_t(1)); })}; call(G.css2_2566, undefined, t39772, uint32_t(2)); }); set(t39775, NM(27), t39774, SITE(25263)); t39774; }); });
(void)({ const Value t39776[] = {Value(function(w2416, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2))}; call(G.plain2_1087, undefined, t39776, uint32_t(1)); });
}
}
return undefined;
}
// wires 84356
Value f2425(double z_23559, bool pole3_23560, Value world_22127, Box* s2_22148, Box* right2_22160, Box* carX_22156, Box* dz_22138, Box* f3_22146, Value box11_22126, Box* tone3_22226, Box* L5_22183, Box* airy2_22224, Box* smear_22227, Value st6_22128, Box* PX_22161, Box* RG_22139, Box* land2_22143, Box* PY_22162, Box* c2_22125, Box* ground8_22219, Box* here3_22153, Box* yh_22158, Box* H0_22155) { Globals& G = *now_; 
if (truthy(get(get(world_22127, NM(104), SITE(25293)), NM(1064), SITE(25294)))) {
return undefined;
}
Value w0_23561 = ({ const Value t39820 = world_22127; ({ const Value t39821[] = {s2_22148->v}; invoke(t39820, NM(156), SITE(25295), t39821, uint32_t(1)); }); }); Value w1_23562 = ({ const Value t39822 = world_22127; ({ const Value t39823[] = {add(s2_22148->v, Value((({ double t39824 = (num(right2_22160->v) - num(carX_22156->v)); (t39824 * num(add(Value(z_23559), dz_22138->v))); }) / num(f3_22146->v))))}; invoke(t39822, NM(156), SITE(25296), t39823, uint32_t(1)); }); }); Value use_23563 = ({ const Value t39825 = listed({w0_23561, w1_23562}); ({ const Value t39826[] = {Value(function(w2426, "", 1, {Value(pole3_23560)}, 2))}; invoke(t39825, NM(208), SITE(25297), t39826, uint32_t(1)); }); });
if (!truthy(use_23563)) {
return undefined;
}
double gap3_23564 = (pole3_23560 ? 46.0 : 300.0); double m3_23565 = (num(f3_22146->v) / num(add(Value(z_23559), dz_22138->v))); double tall2_23566 = (pole3_23560 ? 8.5 : 44.0); double i0_23567 = (std::floor(((num(s2_22148->v) - ((num(carX_22156->v) - num(get(box11_22126, NM(7), SITE(25298)))) / m3_23565)) / gap3_23564)) - 1.0); double i1_23568 = (std::ceil((num(add(s2_22148->v, Value(((num(right2_22160->v) - num(carX_22156->v)) / m3_23565)))) / gap3_23564)) + 1.0); Value col_23569 = ({ const Value t39827[] = {({ const Value t39828[] = {({ const Value t39829[] = {f2609(Value(z_23559), ({ const Value t39830 = L5_22183->v; ({ const Value t39831[] = {(pole3_23560 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t39830, NM(193), SITE(25299), t39831, uint32_t(1)); }); }), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), get(L5_22183->v, NM(104), SITE(25300)), Value((0.5 * (1.0 - num(get(L5_22183->v, NM(576), SITE(25301))))))}; call(G.mixc3_2567, undefined, t39829, uint32_t(3)); }), get(L5_22183->v, NM(579), SITE(25302)), Value((f2607(Value(z_23559), st6_22128, here3_22153) * 0.5))}; call(G.mixc3_2567, undefined, t39828, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t39832[] = {Value(((num(smear_22227->v) * m3_23565) / 10.0))}; call(G.clamp4_264, undefined, t39832, uint32_t(1)); }))))))}; call(G.css2_2566, undefined, t39827, uint32_t(2)); });

(void)({ const Value t39833 = col_23569; set(c2_22125->v, NM(289), t39833, SITE(25303)); t39833; });
(void)({ const double t39834 = (pole3_23560 ? 1.1 : 0.8); set(c2_22125->v, NM(290), Value(t39834), SITE(25304)); t39834; });
{ double i_23581 = i0_23567; Value o_23582 = f2428((i0_23567 - 1.0), world_22127, gap3_23564, PX_22161, z_23559, RG_22139, st6_22128, land2_22143, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, pole3_23560, yh_22158, H0_22155); Value a2_23583 = f2428(i0_23567, world_22127, gap3_23564, PX_22161, z_23559, RG_22139, st6_22128, land2_22143, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, pole3_23560, yh_22158, H0_22155); Value b_23584 = undefined;
for (; (i_23581 < i1_23568); (i_23581 = (i_23581 + 1.0)), (void)(o_23582 = a2_23583), (void)(a2_23583 = b_23584)) {
{
(void)(b_23584 = f2428((i_23581 + 1.0), world_22127, gap3_23564, PX_22161, z_23559, RG_22139, st6_22128, land2_22143, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, pole3_23560, yh_22158, H0_22155));
if ((!truthy(element(a2_23583, 3.0)) || (!truthy(element(o_23582, 3.0)) && !truthy(element(b_23584, 3.0))))) {
continue;
}
double A4_23585 = (tall2_23566 * m3_23565);
(void)({ const Value t39836 = c2_22125->v; invoke(t39836, NM(119), SITE(25305), nullptr, uint32_t(0)); });
if (pole3_23560) {
{
(void)({ const Value t39837 = c2_22125->v; ({ const Value t39838[] = {element(a2_23583, 0.0), element(a2_23583, 1.0)}; invoke(t39837, NM(326), SITE(25306), t39838, uint32_t(2)); }); });
(void)({ const Value t39839 = c2_22125->v; ({ const Value t39840[] = {element(a2_23583, 0.0), Value((num(element(a2_23583, 1.0)) - A4_23585))}; invoke(t39839, NM(276), SITE(25307), t39840, uint32_t(2)); }); });
(void)({ const Value t39841 = c2_22125->v; ({ const Value t39842[] = {Value((num(element(a2_23583, 0.0)) - 3.5)), Value((num(element(a2_23583, 1.0)) - (A4_23585 * 0.93)))}; invoke(t39841, NM(326), SITE(25308), t39842, uint32_t(2)); }); });
(void)({ const Value t39843 = c2_22125->v; ({ const Value t39844[] = {add(element(a2_23583, 0.0), Value(3.5)), Value((num(element(a2_23583, 1.0)) - (A4_23585 * 0.93)))}; invoke(t39843, NM(276), SITE(25309), t39844, uint32_t(2)); }); });
}
} else {
{
double u_23586 = (A4_23585 / 44.0);
(void)({ const Value t39845 = c2_22125->v; ({ const Value t39846[] = {Value((num(element(a2_23583, 0.0)) - (3.4 * u_23586))), add(element(a2_23583, 1.0), Value(2.0))}; invoke(t39845, NM(326), SITE(25310), t39846, uint32_t(2)); }); });
(void)({ const Value t39847 = c2_22125->v; ({ const Value t39848[] = {Value((num(element(a2_23583, 0.0)) - (0.7 * u_23586))), Value((num(element(a2_23583, 1.0)) - (30.0 * u_23586)))}; invoke(t39847, NM(276), SITE(25311), t39848, uint32_t(2)); }); });
(void)({ const Value t39849 = c2_22125->v; ({ const Value t39850[] = {element(a2_23583, 0.0), Value((num(element(a2_23583, 1.0)) - (44.0 * u_23586)))}; invoke(t39849, NM(276), SITE(25312), t39850, uint32_t(2)); }); });
(void)({ const Value t39851 = c2_22125->v; ({ const Value t39852[] = {add(element(a2_23583, 0.0), Value((0.7 * u_23586))), Value((num(element(a2_23583, 1.0)) - (30.0 * u_23586)))}; invoke(t39851, NM(276), SITE(25313), t39852, uint32_t(2)); }); });
(void)({ const Value t39853 = c2_22125->v; ({ const Value t39854[] = {add(element(a2_23583, 0.0), Value((3.4 * u_23586))), add(element(a2_23583, 1.0), Value(2.0))}; invoke(t39853, NM(276), SITE(25314), t39854, uint32_t(2)); }); });
for (Walk t39855(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t39855.next();) { const Value t39856 = listOf(t39855.now()); Value y_23587 = element(t39856, 0.0); Value q2_23588 = element(t39856, 1.0);
{
(void)({ const Value t39857 = c2_22125->v; ({ const Value t39858[] = {Value(({ Value t39859 = element(a2_23583, 0.0); (num(t39859) - (num(q2_23588) * u_23586)); })), Value(({ Value t39860 = element(a2_23583, 1.0); (num(t39860) - (num(y_23587) * u_23586)); }))}; invoke(t39857, NM(326), SITE(25315), t39858, uint32_t(2)); }); });
(void)({ const Value t39861 = c2_22125->v; ({ const Value t39862[] = {({ Value t39863 = element(a2_23583, 0.0); add(t39863, Value((num(q2_23588) * u_23586))); }), Value(({ Value t39864 = element(a2_23583, 1.0); (num(t39864) - (num(y_23587) * u_23586)); }))}; invoke(t39861, NM(276), SITE(25316), t39862, uint32_t(2)); }); });
}
}
{ double e_23589 = 0.0;
for (; (e_23589 < 4.0); (e_23589 = (e_23589 + 1.0))) {
{
double y02_23590 = (e_23589 * 7.4); double y12_23591 = (y02_23590 + 7.4);
(void)({ const Value t39866 = c2_22125->v; ({ const Value t39867[] = {Value(({ Value t39868 = element(a2_23583, 0.0); (num(t39868) - (f2429(y02_23590) * u_23586)); })), Value((num(element(a2_23583, 1.0)) - (y02_23590 * u_23586)))}; invoke(t39866, NM(326), SITE(25317), t39867, uint32_t(2)); }); });
(void)({ const Value t39869 = c2_22125->v; ({ const Value t39870[] = {({ Value t39871 = element(a2_23583, 0.0); add(t39871, Value((f2429(y12_23591) * u_23586))); }), Value((num(element(a2_23583, 1.0)) - (y12_23591 * u_23586)))}; invoke(t39869, NM(276), SITE(25318), t39870, uint32_t(2)); }); });
(void)({ const Value t39872 = c2_22125->v; ({ const Value t39873[] = {({ Value t39874 = element(a2_23583, 0.0); add(t39874, Value((f2429(y02_23590) * u_23586))); }), Value((num(element(a2_23583, 1.0)) - (y02_23590 * u_23586)))}; invoke(t39872, NM(326), SITE(25319), t39873, uint32_t(2)); }); });
(void)({ const Value t39875 = c2_22125->v; ({ const Value t39876[] = {Value(({ Value t39877 = element(a2_23583, 0.0); (num(t39877) - (f2429(y12_23591) * u_23586)); })), Value((num(element(a2_23583, 1.0)) - (y12_23591 * u_23586)))}; invoke(t39875, NM(276), SITE(25320), t39876, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t39878 = c2_22125->v; invoke(t39878, NM(291), SITE(25321), nullptr, uint32_t(0)); });
if (!truthy(element(b_23584, 3.0))) {
continue;
}
(void)({ const Value t39879 = c2_22125->v; invoke(t39879, NM(35), SITE(25322), nullptr, uint32_t(0)); });
(void)({ const double t39880 = 0.55; set(c2_22125->v, NM(30), Value(t39880), SITE(25323)); t39880; });
(void)({ const double t39881 = 0.7; set(c2_22125->v, NM(290), Value(t39881), SITE(25324)); t39881; });
(void)({ const Value t39882 = c2_22125->v; invoke(t39882, NM(119), SITE(25325), nullptr, uint32_t(0)); });
for (Walk t39883((pole3_23560 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t39883.next();) { Value y_23594 = t39883.now();
{
double sag_23595 = ((pole3_23560 ? 0.5 : 7.5) * m3_23565); double ya_23596 = ({ Value t39884 = element(a2_23583, 1.0); (num(t39884) - (A4_23585 * num(y_23594))); }); double yb_23597 = ({ Value t39885 = element(b_23584, 1.0); (num(t39885) - (A4_23585 * num(y_23594))); });
(void)({ const Value t39886 = c2_22125->v; ({ const Value t39887[] = {element(a2_23583, 0.0), Value(ya_23596)}; invoke(t39886, NM(326), SITE(25326), t39887, uint32_t(2)); }); });
(void)({ const Value t39888 = c2_22125->v; ({ const Value t39889[] = {Value((num(({ Value t39890 = element(a2_23583, 0.0); add(t39890, element(b_23584, 0.0)); })) / 2.0)), Value((((ya_23596 + yb_23597) / 2.0) + (2.0 * sag_23595))), element(b_23584, 0.0), Value(yb_23597)}; invoke(t39888, NM(327), SITE(25327), t39889, uint32_t(4)); }); });
}
}
(void)({ const Value t39891 = c2_22125->v; invoke(t39891, NM(291), SITE(25328), nullptr, uint32_t(0)); });
(void)({ const Value t39892 = c2_22125->v; invoke(t39892, NM(40), SITE(25329), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 84962
Value w2451(const Call& c) { Globals& G = *now_; (void)c;   const Value world_22127 = c.fn->held_()[0]; Box* i_23783 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_23803 = c[0]; 
return ({ const Value t40746[] = {get(world_22127, NM(492), SITE(25815)), add(Value(964.0), n3_23803), i_23783->v}; call(G.hash_268, undefined, t40746, uint32_t(3)); });
}
// banks2 85543
Value f2481(Box* FARS2_22256, Box* f3_22146, Box* dz_22138, Value world_22127, Box* white2_22177, Box* near14_22277, Box* blocked_22283, Value bridges_22278, Box* stop2_22281, Box* L5_22183, Box* c2_22125, Box* PX_22161, Box* PY_22162, Box* X0_22261, Box* X1_22262, Box* tunnels_22279, Box* stations_22280, Box* carX_22156, Box* s2_22148, Box* yh_22158, Box* H0_22155) { Globals& G = *now_; 
Value z_24045 = add(FARS2_22256->v, Value(0.75)); double m3_24047 = (num(f3_22146->v) / num(add(z_24045, dz_22138->v)));
double step5_24050 = 1.5; Value up6_24051 = ({ const Value t41393[] = {get(L5_22183->v, NM(104), SITE(26212)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41394 = (0.2 + (0.16 * num(get(L5_22183->v, NM(606), SITE(26213))))); (t41394 + (0.64 * num(get(L5_22183->v, NM(576), SITE(26214))))); }))}; call(G.mixc3_2567, undefined, t41393, uint32_t(3)); }); Value low9_24052 = ({ const Value t41395[] = {up6_24051, ({ const Value t41396[] = {get(L5_22183->v, NM(104), SITE(26215)), get(L5_22183->v, NM(13), SITE(26216)), Value(0.5)}; call(G.mixc3_2567, undefined, t41396, uint32_t(3)); }), Value(0.22)}; call(G.mixc3_2567, undefined, t41395, uint32_t(3)); });
Box* l_24053 = box(Value(array()));

{ double X_24075 = (std::floor((num(X0_22261->v) / step5_24050)) * step5_24050);
for (; ({ double t41398 = X_24075; less(Value(t41398), add(X1_22262->v, Value(step5_24050)), 2); }); (void)(X_24075 = (X_24075 + step5_24050))) {
{
if (f2484(X_24075, near14_22277, blocked_22283, bridges_22278, stop2_22281, tunnels_22279, stations_22280)) {
(void)({ const Value t41399 = l_24053->v; ({ const Value t41400[] = {listed({Value(X_24075), Value(Jmax(0.06, f2483(X_24075, world_22127, white2_22177)))})}; invoke(t41399, NM(2), SITE(26217), t41400, uint32_t(1)); }); });
} else {
(void)f2488(l_24053, c2_22125, PX_22161, PY_22162, world_22127, low9_24052, up6_24051, m3_24047, z_24045, L5_22183, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155);
}
}
} }
(void)f2488(l_24053, c2_22125, PX_22161, PY_22162, world_22127, low9_24052, up6_24051, m3_24047, z_24045, L5_22183, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155);
return undefined;
}
// function 85911
Value w2524(const Call& c) { (void)c;   const Value X_24279 = c.fn->held_()[0];  Value i_24286 = c[0]; 
return Value((((equal(get(i_24286, NM(83), SITE(26527)), TX(495)) || equal(get(i_24286, NM(83), SITE(26528)), TX(62))) && less(X_24279, get(i_24286, NM(103), SITE(26529)), 1)) && less(X_24279, get(i_24286, NM(101), SITE(26530)), 0)));
}
// function 85930
Value w2527(const Call& c) { (void)c;   Box* X_24288 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_24299 = c[0]; 
return Value((((equal(get(i_24299, NM(83), SITE(26546)), TX(61)) || equal(get(i_24299, NM(83), SITE(26547)), TX(495))) && ({ Value t42021 = X_24288->v; less(t42021, Value((num(get(i_24299, NM(103), SITE(26548))) - 5.0)), 1); })) && ({ Value t42022 = X_24288->v; less(t42022, add(get(i_24299, NM(101), SITE(26549)), Value(5.0)), 0); })));
}
// tone3 82148
Value f2609(Value z_24788, Value q2_24789, Box* ground8_22219, Box* L5_22183, Box* airy2_22224, Value st6_22128, Box* here3_22153) { Globals& G = *now_; if (missing(q2_24789)) q2_24789 = ground8_22219->v; 
return ({ const Value t43234[] = {q2_24789, get(L5_22183->v, NM(57), SITE(27297)), Value(f2608(z_24788, airy2_22224, L5_22183, st6_22128, here3_22153))}; call(G.mixc3_2567, undefined, t43234, uint32_t(3)); });
}
Value w2609(const Call& c) { (void)c; Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st6_22128 = c.fn->held_()[3]; Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2609(c[0], c[1], ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153)); }
// function 82721
Value w2641(const Call& c) { (void)c;   Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24938 = c[0]; 
return Value(((equal(get(i_24938, NM(83), SITE(27442)), TX(61)) && less(Value((num(get(i_24938, NM(103), SITE(27443))) - 260.0)), X1_22262->v, 0)) && less(add(get(i_24938, NM(101), SITE(27444)), Value(260.0)), X0_22261->v, 1)));
}
// function 100655
Value w3083(const Call& c) { (void)c;   const Value w_27760 = c.fn->held_()[0];  Value a2_27796 = c[0]; 
return listed({listed({Value((num(a2_27796) * num(w_27760))), Value(0.1)}), listed({Value((num(a2_27796) * num(w_27760))), Value(2.7)})});
}
// r4 100730
Value f3089(Value e_27827, Value world_27814, Value n3_27813, Box* i_27822) { Globals& G = *now_; 
return ({ const Value t49240[] = {get(world_27814, NM(492), SITE(31074)), add(Value((2780.0 + (num(n3_27813) * 31.0))), e_27827), i_27822->v}; call(G.hash_268, undefined, t49240, uint32_t(3)); });
}
Value w3089(const Call& c) { (void)c; const Value world_27814 = c.fn->held_()[0]; const Value n3_27813 = c.fn->held_()[1]; Box* i_27822 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3089(c[0], world_27814, n3_27813, i_27822)); }
// function 101328
Value w3113(const Call& c) { (void)c;     Value a2_27979 = c[0]; Value b_27980 = c[1]; 
return Value(({ Value t49529 = element(b_27980, 2.0); (num(t49529) - num(element(a2_27979, 2.0))); }));
}
// r4 101639
Value f3138(double e_28254, Value sd_28239, Value n3_28223, Box* i_28243) { Globals& G = *now_; 
return ({ const Value t50100[] = {sd_28239, Value(((1960.0 + (num(n3_28223) * 10.0)) + e_28254)), i_28243->v}; call(G.hash_268, undefined, t50100, uint32_t(3)); });
}
// function 103574
Value w3173(const Call& c) { (void)c;     Value q2_28571 = c[0]; 
return ({ const Value t50894 = get(q2_28571, NM(1695), SITE(32032)); truthy(t50894) ? t50894 : Value(0.0); });
}
// r4 104144
Value f3223(Value n3_29061, Value world_29035, Box* i_29055) { Globals& G = *now_; 
return ({ const Value t51921[] = {get(world_29035, NM(492), SITE(32564)), add(Value(2450.0), n3_29061), i_29055->v}; call(G.hash_268, undefined, t51921, uint32_t(3)); });
}
Value w3223(const Call& c) { (void)c; const Value world_29035 = c.fn->held_()[0]; Box* i_29055 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3223(c[0], world_29035, i_29055)); }
// groves3 109877
Value f3300(Value K2_29800, Value n3_29801, Value z_29802, Value i0_29803, Value N8_29804, Value x02_29805, Value dx_29806, Value SP_29807, Value Y_29808) { Globals& G = *now_; 
const Value t53395 = K2_29800; needObject(t53395); Value c2_29809 = get(t53395, NM(186), SITE(33420)); Value css12_29810 = get(t53395, NM(555), SITE(33421)); Value L5_29811 = get(t53395, NM(207), SITE(33422)); Value world_29812 = get(t53395, NM(500), SITE(33423)); Value PX_29813 = get(t53395, NM(592), SITE(33424)); Value PY_29814 = get(t53395, NM(593), SITE(33425)); Value land2_29815 = get(t53395, NM(104), SITE(33426)); Value f3_29816 = get(t53395, NM(116), SITE(33427)); Value dz_29817 = get(t53395, NM(587), SITE(33428)); Value G23_29818 = element(G.ROWS_2_3462, z_29802); double m3_29819 = (num(f3_29816) / num(add(z_29802, dz_29817))); double a2_29820 = (std::floor(((num(i0_29803) * num(dx_29806)) / num(G23_29818))) - 1.0); double b_29821 = (std::ceil(((num(add(i0_29803, N8_29804)) * num(dx_29806)) / num(G23_29818))) + 1.0); Value leaf4_29822 = ({ const Value t53396 = K2_29800; ({ const Value t53397[] = {z_29802, ({ const Value t53398 = L5_29811; ({ const Value t53399[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t53398, NM(193), SITE(33429), t53399, uint32_t(1)); }); })}; invoke(t53396, NM(372), SITE(33430), t53397, uint32_t(2)); }); }); double d_29823 = Jmod(num(({ Value t53400 = get(world_29812, NM(629), SITE(33431)); add(t53400, Value((num(get(get(K2_29800, NM(268), SITE(33432)), NM(174), SITE(33433))) / 24.0))); })), 365.0); double ripe_29824 = (((d_29823 > 300.0) || (d_29823 < 40.0)) ? 1.0 : ((d_29823 < 150.0) ? 0.7 : 0.12)); Value dots3_29825 = Value(array());
(void)({ const Value t53401 = c2_29809; invoke(t53401, NM(119), SITE(33434), nullptr, uint32_t(0)); });
double any2_29826 = 0.0;
{ double i_29827 = a2_29820;
for (; (i_29827 <= b_29821); (i_29827 = (i_29827 + 1.0))) {
{
double X_29828 = (i_29827 * num(G23_29818));
if ((((less(({ const Value t53403[] = {get(world_29812, NM(492), SITE(33435)), Value(1743.0), Value(i_29827), n3_29801}; call(G.hash_268, undefined, t53403, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t53404[] = {K2_29800, Value(X_29828), TX(2238)}; call(G.share5_3457, undefined, t53404, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t53405[] = {K2_29800, Value(X_29828), z_29802}; call(G.planted2_3463, undefined, t53405, uint32_t(3)); }))) || less(({ const Value t53406 = land2_29815; ({ const Value t53407[] = {Value(X_29828), z_29802}; invoke(t53406, NM(599), SITE(33436), t53407, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_29802, Value(100.0), 0) && !truthy(({ const Value t53408 = K2_29800; ({ const Value t53409[] = {Value(X_29828), Value(26.0)}; invoke(t53408, NM(598), SITE(33437), t53409, uint32_t(2)); }); })))) {
continue;
}
double j_29829 = Jround((X_29828 / num(dx_29806))); Value h0_29830 = ({ Value t53412 = get(element(get(land2_29815, NM(855), SITE(33438)), n3_29801), NM(140), SITE(33439)); element(t53412, ({ const Value t53410 = land2_29815; ({ const Value t53411[] = {n3_29801, f3_29816, Value(j_29829)}; invoke(t53410, NM(1498), SITE(33440), t53411, uint32_t(3)); }); })); }); Value x_29831 = ({ const Value t53413[] = {Value(X_29828), z_29802}; call(PX_29813, undefined, t53413, uint32_t(2)); }); Value y_29832 = add(({ const Value t53414[] = {h0_29830, z_29802}; call(PY_29814, undefined, t53414, uint32_t(2)); }), Value(1.5)); double R6_29833 = ((1.9 + (0.5 * num(({ const Value t53415[] = {Value(i_29827), Value(4.0), n3_29801}; call(G.hash_268, undefined, t53415, uint32_t(3)); })))) * m3_29819);
if ((less(x_29831, Value((num(get(get(K2_29800, NM(476), SITE(33441)), NM(7), SITE(33442))) - (R6_29833 * 2.0))), 0) || less(x_29831, add(get(K2_29800, NM(595), SITE(33443)), Value((R6_29833 * 2.0))), 1))) {
continue;
}
(any2_29826 = (any2_29826 + 1.0));
Value g_29834 = ({ Value t53417 = G.BUSH_3464; element(t53417, ({ double t53416 = Jmod(num(add(Value((i_29827 * 7.0)), n3_29801)), 6.0); (t53416 + ((Jmod(num(add(Value((i_29827 * 7.0)), n3_29801)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_29802, Value(400.0), 1)) {
{
(void)({ const Value t53418 = c2_29809; ({ const Value t53419[] = {add(x_29831, Value((R6_29833 * 1.1))), y_29832}; invoke(t53418, NM(326), SITE(33444), t53419, uint32_t(2)); }); });
(void)({ const Value t53420 = c2_29809; ({ const Value t53421[] = {x_29831, Value((num(y_29832) - (R6_29833 * 0.9))), Value((R6_29833 * 1.1)), Value(R6_29833), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t53420, NM(324), SITE(33445), t53421, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t53422 = c2_29809; ({ Arr* t53423 = array(1); spread(t53423, f3301(0.0, x_29831, g_29834, R6_29833, y_29832)); const Value t53423r = invoke(t53422, NM(326), SITE(33446), t53423->a, uint32_t(t53423->n)); keep(t53423); t53423r; }); });
{ double e_29837 = 1.0;
for (; (e_29837 < 14.0); (e_29837 = (e_29837 + 1.0))) {
{
Value p_29838 = f3301(e_29837, x_29831, g_29834, R6_29833, y_29832); Value q2_29839 = f3301((e_29837 + 1.0), x_29831, g_29834, R6_29833, y_29832);
(void)({ const Value t53425 = c2_29809; ({ const Value t53426[] = {element(p_29838, 0.0), element(p_29838, 1.0), Value((num(({ Value t53427 = element(p_29838, 0.0); add(t53427, element(q2_29839, 0.0)); })) / 2.0)), Value((num(({ Value t53428 = element(p_29838, 1.0); add(t53428, element(q2_29839, 1.0)); })) / 2.0))}; invoke(t53425, NM(327), SITE(33447), t53426, uint32_t(4)); }); });
}
} }
(void)({ const Value t53429 = c2_29809; ({ Arr* t53430 = array(1); spread(t53430, f3301(14.0, x_29831, g_29834, R6_29833, y_29832)); const Value t53430r = invoke(t53429, NM(276), SITE(33448), t53430->a, uint32_t(t53430->n)); keep(t53430); t53430r; }); });
(void)({ const Value t53431 = c2_29809; ({ Arr* t53432 = array(3); t53432->push(x_29831); t53432->push(add(y_29832, Value((0.06 * R6_29833)))); spread(t53432, f3301(0.0, x_29831, g_29834, R6_29833, y_29832)); const Value t53432r = invoke(t53431, NM(327), SITE(33449), t53432->a, uint32_t(t53432->n)); keep(t53432); t53432r; }); });
}
}
if (less(z_29802, Value(300.0), 0)) {
{ double e_29840 = 0.0;
for (; ({ double t53434 = e_29840; (t53434 < ((less(z_29802, Value(100.0), 0) ? 9.0 : 4.0) * ripe_29824)); }); (e_29840 = (e_29840 + 1.0))) {
{
double q2_29841 = ({ Value t53436 = ({ const Value t53435[] = {Value(i_29827), Value(e_29840), Value(11.0)}; call(G.hash_268, undefined, t53435, uint32_t(3)); }); (num(t53436) * G.TAU44_3421); }); double p_29842 = (0.25 + (0.65 * num(({ const Value t53437[] = {Value(i_29827), Value(e_29840), Value(12.0)}; call(G.hash_268, undefined, t53437, uint32_t(3)); }))));
(void)({ const Value t53438 = dots3_29825; ({ const Value t53439[] = {listed({add(x_29831, Value(((std::cos(q2_29841) * R6_29833) * p_29842))), Value(((num(y_29832) - R6_29833) + ((std::sin(q2_29841) * R6_29833) * p_29842)))})}; invoke(t53438, NM(2), SITE(33450), t53439, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_29826)) {
return undefined;
}
(void)({ const Value t53441 = ({ const Value t53440[] = {leaf4_29822}; call(css12_29810, undefined, t53440, uint32_t(1)); }); set(c2_29809, NM(27), t53441, SITE(33451)); t53441; });
(void)({ const Value t53442 = c2_29809; invoke(t53442, NM(204), SITE(33452), nullptr, uint32_t(0)); });
(void)({ const Value t53448 = ({ const Value t53443[] = {({ const Value t53444 = K2_29800; ({ const Value t53445[] = {get(K2_29800, NM(49), SITE(33453)), get(L5_29811, NM(579), SITE(33454)), Value((num(({ const Value t53446 = K2_29800; ({ const Value t53447[] = {z_29802}; invoke(t53446, NM(589), SITE(33455), t53447, uint32_t(1)); }); })) * 0.8))}; invoke(t53444, NM(556), SITE(33456), t53445, uint32_t(3)); }); }), Value(0.34)}; call(css12_29810, undefined, t53443, uint32_t(2)); }); set(c2_29809, NM(289), t53448, SITE(33457)); t53448; });
(void)({ const double t53449 = 0.8; set(c2_29809, NM(290), Value(t53449), SITE(33458)); t53449; });
(void)({ const Value t53450 = c2_29809; invoke(t53450, NM(291), SITE(33459), nullptr, uint32_t(0)); });
if (truthy(({ const Value t53451 = lengthOf(dots3_29825, SITE(33460)); !truthy(t53451) ? t53451 : Value(less(get(L5_29811, NM(576), SITE(33461)), Value(0.03), 1)); }))) {
{
Value w_29843 = ({ const Value t53452[] = {Value((0.2 * m3_29819)), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t53452, uint32_t(3)); });
(void)({ const Value t53458 = ({ const Value t53453[] = {({ const Value t53454 = K2_29800; ({ const Value t53455[] = {z_29802, ({ const Value t53456 = L5_29811; ({ const Value t53457[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t53456, NM(193), SITE(33462), t53457, uint32_t(1)); }); })}; invoke(t53454, NM(372), SITE(33463), t53455, uint32_t(2)); }); }), Value(0.95)}; call(css12_29810, undefined, t53453, uint32_t(2)); }); set(c2_29809, NM(27), t53458, SITE(33464)); t53458; });
for (Walk t53459(dots3_29825); t53459.next();) { const Value t53460 = listOf(t53459.now()); Value x_29844 = element(t53460, 0.0); Value y_29845 = element(t53460, 1.0);
(void)({ const Value t53461 = c2_29809; ({ const Value t53462[] = {Value((num(x_29844) - (num(w_29843) / 2.0))), Value((num(y_29845) - (num(w_29843) / 2.0))), w_29843, w_29843}; invoke(t53461, NM(46), SITE(33465), t53462, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 111503
Value w3323(const Call& c) { (void)c;   const Value world_29946 = c.fn->held_()[0];  Value q2_29967 = c[0]; 
return ({ const Value t53687 = world_29946; ({ const Value t53688[] = {q2_29967}; invoke(t53687, NM(42), SITE(33630), t53688, uint32_t(1)); }); });
}
// function 112277
Value w3363(const Call& c) { (void)c;   const double a2_30383 = num(c.fn->held_()[0]); const double b_30384 = num(c.fn->held_()[1]);  Value __30385 = c[0]; Value e_30386 = c[1]; 
return listed({listed({Value((a2_30383 + ((num(e_30386) * (b_30384 - a2_30383)) / 14.0))), Value(3.3)}), listed({Value((a2_30383 + ((num(e_30386) * (b_30384 - a2_30383)) / 14.0))), Value(4.2)})});
}
// function 117011
Value w3435(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_30931 = c.fn->held_()[0];  Value B14_30939 = c[0]; 
return ({ const Value t56053 = G.TOWER2_3653; const Value t56054 = element(t56053, get(D11_30931, NM(83), SITE(34961))); ({ const Value t56055[] = {B14_30939, get(D11_30931, NM(4), SITE(34962)), get(D11_30931, NM(140), SITE(34963)), get(D11_30931, NM(1728), SITE(34964))}; call(t56054, t56053, t56055, uint32_t(4)); }); });
}
// tube7 117169
Value f3453(Value K2_31086, Value Q6_31087, double z_31088, double H7_31089, Value o_31090) { Globals& G = *now_; if (missing(o_31090)) o_31090 = Value(object()); 
if (truthy(get(K2_31086, NM(1725), SITE(35159)))) {
{
(void)({ const Value t56359 = K2_31086; ({ const Value t56360[] = {TX(2302), made(SHAPE(555), {Value(z_31088), Value(H7_31089), ({ const Value t56361 = get(o_31090, NM(51), SITE(35160)); truthy(t56361) ? t56361 : Value(2.0); })})}; invoke(t56359, NM(1725), SITE(35161), t56360, uint32_t(2)); }); });
return undefined;
}
}
const Value t56362 = K2_31086; needObject(t56362); Value c2_31091 = get(t56362, NM(186), SITE(35162)); Value f3_31092 = get(t56362, NM(116), SITE(35163)); Value dz_31093 = get(t56362, NM(587), SITE(35164)); Value time_31094 = get(t56362, NM(502), SITE(35165)); const Value t56364 = listOf(({ const Value t56363[] = {K2_31086, Value(z_31088), Value(30.0)}; call(G.span3_3693, undefined, t56363, uint32_t(3)); })); Value x02_31095 = element(t56364, 0.0); Value x12_31096 = element(t56364, 1.0); double a2_31097 = Jmax(num(x02_31095), num(({ const Value t56365 = Q6_31087; ({ const Value t56366[] = {Value(z_31088)}; invoke(t56365, NM(60), SITE(35166), t56366, uint32_t(1)); }); }))); double b_31098 = Jmin(num(x12_31096), num(({ const Value t56367 = Q6_31087; ({ const Value t56368[] = {Value(z_31088)}; invoke(t56367, NM(129), SITE(35167), t56368, uint32_t(1)); }); })));
if ((b_31098 <= a2_31097)) {
return undefined;
}
double m3_31099 = (num(f3_31092) / num(add(Value(z_31088), dz_31093))); double G23_31100 = 46.0; Value st6_31103 = ({ const Value t56369 = K2_31086; ({ const Value t56370[] = {({ const Value t56371 = get(K2_31086, NM(207), SITE(35168)); ({ const Value t56372[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t56371, NM(193), SITE(35169), t56372, uint32_t(1)); }); }), get(get(K2_31086, NM(207), SITE(35170)), NM(104), SITE(35171)), Value(0.15)}; invoke(t56369, NM(556), SITE(35172), t56370, uint32_t(3)); }); });
(void)({ const Value t56373 = c2_31091; invoke(t56373, NM(119), SITE(35173), nullptr, uint32_t(0)); });
{ double X_31110 = (std::ceil((a2_31097 / G23_31100)) * G23_31100);
for (; (X_31110 < b_31098); (void)(X_31110 = (X_31110 + G23_31100))) {
{
Value x_31111 = ({ const Value t56375 = K2_31086; ({ const Value t56376[] = {Value(X_31110), Value(z_31088)}; invoke(t56375, NM(592), SITE(35174), t56376, uint32_t(2)); }); }); Value Y_31112 = ({ const Value t56377 = K2_31086; ({ const Value t56378[] = {({ const Value t56379 = Q6_31087; ({ const Value t56380[] = {Value(X_31110)}; invoke(t56379, NM(640), SITE(35175), t56380, uint32_t(1)); }); }), Value(z_31088)}; invoke(t56377, NM(593), SITE(35176), t56378, uint32_t(2)); }); });
(void)({ const Value t56381 = c2_31091; ({ const Value t56382[] = {x_31111, f3454(X_31110, (-0.4), K2_31086, Q6_31087, H7_31089, z_31088)}; invoke(t56381, NM(326), SITE(35177), t56382, uint32_t(2)); }); });
(void)({ const Value t56383 = c2_31091; ({ const Value t56384[] = {x_31111, Y_31112}; invoke(t56383, NM(276), SITE(35178), t56384, uint32_t(2)); }); });
(void)({ const Value t56385 = c2_31091; ({ const Value t56386[] = {Value((num(x_31111) - (4.0 * m3_31099))), f3454(X_31110, (-0.4), K2_31086, Q6_31087, H7_31089, z_31088)}; invoke(t56385, NM(326), SITE(35179), t56386, uint32_t(2)); }); });
(void)({ const Value t56387 = c2_31091; ({ const Value t56388[] = {x_31111, f3454(X_31110, (-4.0), K2_31086, Q6_31087, H7_31089, z_31088)}; invoke(t56387, NM(276), SITE(35180), t56388, uint32_t(2)); }); });
(void)({ const Value t56389 = c2_31091; ({ const Value t56390[] = {add(x_31111, Value((4.0 * m3_31099))), f3454(X_31110, (-0.4), K2_31086, Q6_31087, H7_31089, z_31088)}; invoke(t56389, NM(276), SITE(35181), t56390, uint32_t(2)); }); });
}
} }
(void)({ const Value t56393 = ({ const Value t56391 = K2_31086; ({ const Value t56392[] = {st6_31103}; invoke(t56391, NM(555), SITE(35182), t56392, uint32_t(1)); }); }); set(c2_31091, NM(289), t56393, SITE(35183)); t56393; });
(void)({ const double t56394 = Jmax(1.0, (0.9 * m3_31099)); set(c2_31091, NM(290), Value(t56394), SITE(35184)); t56394; });
(void)({ const Value t56395 = c2_31091; invoke(t56395, NM(291), SITE(35185), nullptr, uint32_t(0)); });
(void)f3455(1.7, (4.4 * m3_31099), ({ const Value t56396 = K2_31086; ({ const Value t56397[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K2_31086, NM(207), SITE(35186)), NM(65), SITE(35187))))))}; invoke(t56396, NM(555), SITE(35188), t56397, uint32_t(2)); }); }), c2_31091, K2_31086, a2_31097, z_31088, G23_31100, b_31098, Q6_31087, H7_31089);
for (Walk t56398(({ const Value t56400[] = {Q6_31087, Value(z_31088), time_31094, ({ const Value t56401 = get(o_31090, NM(51), SITE(35191)); truthy(t56401) ? t56401 : Value(2.0); })}; call(G.tubesAt_3697, undefined, t56400, uint32_t(4)); })); t56398.next();) { const Value t56399 = t56398.now(); needObject(t56399); Value X_31113 = get(t56399, NM(477), SITE(35189)); Value d_31114 = get(t56399, NM(550), SITE(35190));
{
{ double e_31115 = 0.0;
for (; (e_31115 < 5.0); (e_31115 = (e_31115 + 1.0))) {
{
double xa_31116 = ((num(X_31113) - ((num(d_31114) * e_31115) * 13.4)) - 6.4); double xb_31117 = (xa_31116 + 12.8);
if (((xb_31117 < a2_31097) || (xa_31116 > b_31098))) {
continue;
}
Value p_31118 = ({ const Value t56403 = K2_31086; ({ const Value t56404[] = {Value(Jmax(a2_31097, xa_31116)), Value(z_31088)}; invoke(t56403, NM(592), SITE(35192), t56404, uint32_t(2)); }); }); Value q2_31119 = ({ const Value t56405 = K2_31086; ({ const Value t56406[] = {Value(Jmin(b_31098, xb_31117)), Value(z_31088)}; invoke(t56405, NM(592), SITE(35193), t56406, uint32_t(2)); }); }); Value Y_31120 = f3454(xa_31116, 0.2, K2_31086, Q6_31087, H7_31089, z_31088);
(void)({ const Value t56413 = ({ const Value t56407 = K2_31086; ({ const Value t56408[] = {({ const Value t56409 = K2_31086; ({ const Value t56410[] = {({ const Value t56411 = get(K2_31086, NM(207), SITE(35194)); ({ const Value t56412[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t56411, NM(193), SITE(35195), t56412, uint32_t(1)); }); }), G.WHITE20_3690, Value(0.2)}; invoke(t56409, NM(556), SITE(35196), t56410, uint32_t(3)); }); })}; invoke(t56407, NM(555), SITE(35197), t56408, uint32_t(1)); }); }); set(c2_31091, NM(27), t56413, SITE(35198)); t56413; });
(void)({ const Value t56414 = c2_31091; ({ const Value t56415[] = {p_31118, Value((num(Y_31120) - (3.0 * m3_31099))), Value((num(q2_31119) - num(p_31118))), Value((3.0 * m3_31099))}; invoke(t56414, NM(46), SITE(35199), t56415, uint32_t(4)); }); });
(void)({ const Value t56418 = ({ const Value t56416 = K2_31086; ({ const Value t56417[] = {G.WARM21_3636, Value(0.95)}; invoke(t56416, NM(555), SITE(35200), t56417, uint32_t(2)); }); }); set(c2_31091, NM(27), t56418, SITE(35201)); t56418; });
(void)({ const Value t56419 = c2_31091; ({ const Value t56420[] = {add(p_31118, Value(1.0)), Value((num(Y_31120) - (2.3 * m3_31099))), Value(((num(q2_31119) - num(p_31118)) - 2.0)), Value((1.1 * m3_31099))}; invoke(t56419, NM(46), SITE(35202), t56420, uint32_t(4)); }); });
}
} }
}
}
(void)f3455(3.9, 0.9, ({ const Value t56421 = K2_31086; ({ const Value t56422[] = {({ const Value t56423 = K2_31086; ({ const Value t56424[] = {st6_31103, G.WHITE20_3690, Value(0.3)}; invoke(t56423, NM(556), SITE(35203), t56424, uint32_t(3)); }); }), Value(0.8)}; invoke(t56421, NM(555), SITE(35204), t56422, uint32_t(2)); }); }), c2_31091, K2_31086, a2_31097, z_31088, G23_31100, b_31098, Q6_31087, H7_31089);
(void)f3455((-0.3), Jmax(1.0, (0.8 * m3_31099)), ({ const Value t56425 = K2_31086; ({ const Value t56426[] = {st6_31103}; invoke(t56425, NM(555), SITE(35205), t56426, uint32_t(1)); }); }), c2_31091, K2_31086, a2_31097, z_31088, G23_31100, b_31098, Q6_31087, H7_31089);
return undefined;
}
// flood 117793
Value f3535(Value K2_31510, Value Q6_31511, Value U2_31512, Value X_31513, Value r4_31514) { Globals& G = *now_; 
if (truthy(get(K2_31510, NM(1725), SITE(35763)))) {
return ({ const Value t57393[] = {K2_31510, Q6_31511, TX(2330), G.flood_7832, X_31513, Value(57.6), Value((less(r4_31514, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still6_3726, undefined, t57393, uint32_t(9)); });
}
const Value t57395 = listOf(({ const Value t57394[] = {K2_31510, Q6_31511, U2_31512, X_31513, Value(57.6)}; call(G.spot3_3727, undefined, t57394, uint32_t(5)); })); Value P15_31515 = element(t57395, 0.0); Value m3_31516 = element(t57395, 1.0); Value t_31517 = element(t57395, 2.0); const Value t57396 = K2_31510; needObject(t57396); Value c2_31518 = get(t57396, NM(186), SITE(35764)); Value time_31519 = get(t57396, NM(502), SITE(35765)); double d_31520 = (less(r4_31514, Value(0.5), 0) ? 1.0 : (-1.0)); double y_31521 = 11.0;
(void)({ const Value t57397 = P15_31515; ({ const Value t57398[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_31521)})})}), ({ const Value t57399[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_31517, undefined, t57399, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_31516))))}; invoke(t57397, NM(210), SITE(35766), t57398, uint32_t(3)); }); });
(void)({ const Value t57400 = P15_31515; ({ const Value t57401[] = {Value((-1.1)), Value((y_31521 - 0.1)), Value(2.2), Value(0.7), ({ const Value t57402[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_31517, undefined, t57402, uint32_t(1)); }), Value(true)}; invoke(t57400, NM(476), SITE(35767), t57401, uint32_t(6)); }); });
Value g_31522 = ({ const Value t57403 = c2_31518; ({ const Value t57404[] = {({ const Value t57405 = P15_31515; ({ const Value t57406[] = {Value(0.0)}; invoke(t57405, NM(477), SITE(35768), t57406, uint32_t(1)); }); }), ({ const Value t57407 = P15_31515; ({ const Value t57408[] = {Value(y_31521)}; invoke(t57407, NM(560), SITE(35769), t57408, uint32_t(1)); }); }), ({ const Value t57409 = P15_31515; ({ const Value t57410[] = {Value((d_31520 * 8.0))}; invoke(t57409, NM(477), SITE(35770), t57410, uint32_t(1)); }); }), ({ const Value t57411 = P15_31515; ({ const Value t57412[] = {Value(0.0)}; invoke(t57411, NM(560), SITE(35771), t57412, uint32_t(1)); }); })}; invoke(t57403, NM(301), SITE(35772), t57404, uint32_t(4)); }); });
(void)({ const Value t57413 = g_31522; ({ const Value t57414[] = {Value(0.0), ({ const Value t57415 = K2_31510; ({ const Value t57416[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t57415, NM(555), SITE(35773), t57416, uint32_t(2)); }); })}; invoke(t57413, NM(45), SITE(35774), t57414, uint32_t(2)); }); });
(void)({ const Value t57417 = g_31522; ({ const Value t57418[] = {Value(1.0), ({ const Value t57419 = K2_31510; ({ const Value t57420[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t57419, NM(555), SITE(35775), t57420, uint32_t(2)); }); })}; invoke(t57417, NM(45), SITE(35776), t57418, uint32_t(2)); }); });
(void)({ const Value t57421 = g_31522; set(c2_31518, NM(27), t57421, SITE(35777)); t57421; });
(void)({ const Value t57422 = c2_31518; invoke(t57422, NM(119), SITE(35778), nullptr, uint32_t(0)); });
(void)({ const Value t57423 = c2_31518; ({ const Value t57424[] = {({ const Value t57425 = P15_31515; ({ const Value t57426[] = {Value((-0.9))}; invoke(t57425, NM(477), SITE(35779), t57426, uint32_t(1)); }); }), ({ const Value t57427 = P15_31515; ({ const Value t57428[] = {Value(y_31521)}; invoke(t57427, NM(560), SITE(35780), t57428, uint32_t(1)); }); })}; invoke(t57423, NM(326), SITE(35781), t57424, uint32_t(2)); }); });
(void)({ const Value t57429 = c2_31518; ({ const Value t57430[] = {({ const Value t57431 = P15_31515; ({ const Value t57432[] = {Value(0.9)}; invoke(t57431, NM(477), SITE(35782), t57432, uint32_t(1)); }); }), ({ const Value t57433 = P15_31515; ({ const Value t57434[] = {Value(y_31521)}; invoke(t57433, NM(560), SITE(35783), t57434, uint32_t(1)); }); })}; invoke(t57429, NM(276), SITE(35784), t57430, uint32_t(2)); }); });
(void)({ const Value t57435 = c2_31518; ({ const Value t57436[] = {({ const Value t57437 = P15_31515; ({ const Value t57438[] = {Value(((d_31520 * 8.0) + 5.0))}; invoke(t57437, NM(477), SITE(35785), t57438, uint32_t(1)); }); }), ({ const Value t57439 = P15_31515; ({ const Value t57440[] = {Value(0.0)}; invoke(t57439, NM(560), SITE(35786), t57440, uint32_t(1)); }); })}; invoke(t57435, NM(276), SITE(35787), t57436, uint32_t(2)); }); });
(void)({ const Value t57441 = c2_31518; ({ const Value t57442[] = {({ const Value t57443 = P15_31515; ({ const Value t57444[] = {Value(((d_31520 * 8.0) - 5.0))}; invoke(t57443, NM(477), SITE(35788), t57444, uint32_t(1)); }); }), ({ const Value t57445 = P15_31515; ({ const Value t57446[] = {Value(0.0)}; invoke(t57445, NM(560), SITE(35789), t57446, uint32_t(1)); }); })}; invoke(t57441, NM(276), SITE(35790), t57442, uint32_t(2)); }); });
(void)({ const Value t57447 = c2_31518; invoke(t57447, NM(204), SITE(35791), nullptr, uint32_t(0)); });
(void)({ const Value t57448 = TX(2331); set(c2_31518, NM(27), t57448, SITE(35792)); t57448; });
for (Walk t57449(listed({Value((-0.7)), Value(0.1)})); t57449.next();) { Value x_31523 = t57449.now();
(void)({ const Value t57450 = c2_31518; ({ const Value t57451[] = {({ const Value t57452 = P15_31515; ({ const Value t57453[] = {x_31523}; invoke(t57452, NM(477), SITE(35793), t57453, uint32_t(1)); }); }), ({ const Value t57454 = P15_31515; ({ const Value t57455[] = {Value((y_31521 + 0.4))}; invoke(t57454, NM(560), SITE(35794), t57455, uint32_t(1)); }); }), Value((0.6 * num(m3_31516))), Value((0.32 * num(m3_31516)))}; invoke(t57450, NM(46), SITE(35795), t57451, uint32_t(4)); }); });
}
(void)({ const Value t57456[] = {K2_31510, ({ const Value t57457 = P15_31515; ({ const Value t57458[] = {Value(0.0)}; invoke(t57457, NM(477), SITE(35796), t57458, uint32_t(1)); }); }), ({ const Value t57459 = P15_31515; ({ const Value t57460[] = {Value((y_31521 + 0.2))}; invoke(t57459, NM(560), SITE(35797), t57460, uint32_t(1)); }); }), Value((3.4 * num(m3_31516))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow3_3187, undefined, t57456, uint32_t(6)); });
(void)({ const Value t57463 = ({ const Value t57461 = K2_31510; ({ const Value t57462[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t57461, NM(555), SITE(35798), t57462, uint32_t(2)); }); }); set(c2_31518, NM(27), t57463, SITE(35799)); t57463; });
{ double i_31524 = 0.0;
for (; (i_31524 < 16.0); (i_31524 = (i_31524 + 1.0))) {
{
const Value t57465 = listOf(f418(time_31519, Value(0.03), Value(i_31524), Value(19.0))); Value u_31525 = element(t57465, 0.0); Value r5_31526 = element(t57465, 1.0); double Y_31527 = (y_31521 * (1.0 - num(u_31525))); double w_31528 = (1.0 + ((1.0 - (Y_31527 / y_31521)) * 5.0));
(void)({ const Value t57466 = c2_31518; ({ const Value t57467[] = {({ const Value t57468 = P15_31515; ({ const Value t57469[] = {Value(({ double t57471 = ((d_31520 * 8.0) * num(u_31525)); (t57471 + (((num(({ const Value t57470[] = {Value(1.0)}; call(r5_31526, undefined, t57470, uint32_t(1)); })) - 0.5) * 1.6) * w_31528)); }))}; invoke(t57468, NM(477), SITE(35800), t57469, uint32_t(1)); }); }), ({ const Value t57472 = P15_31515; ({ const Value t57473[] = {Value(Y_31527)}; invoke(t57472, NM(560), SITE(35801), t57473, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t57466, NM(46), SITE(35802), t57467, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3535(const Call& c) { (void)c;  return Value(f3535(c[0], c[1], c[2], c[3], c[4])); }
// function 118467
Value w3596(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_31970 = c.fn->held_()[0]; const double u_31971 = num(c.fn->held_()[1]);  Value v_31973 = c[0]; Value i_31974 = c[1]; 
return ({ const Value t58714[] = {v_31973, element(q2_31970, i_31974), Value(u_31971)}; call(G.mix3_265, undefined, t58714, uint32_t(3)); });
}
// streetGlass 118550
Value f3602(Value K2_32034) { Globals& G = *now_; 
for (Walk t58737(({ const Value t58738[] = {get(K2_32034, NM(500), SITE(36589)), Value((num(get(K2_32034, NM(103), SITE(36590))) - 3200.0)), add(get(K2_32034, NM(103), SITE(36591)), Value(3200.0))}; call(G.domesNear_3629, undefined, t58738, uint32_t(3)); })); t58737.next();) { Value d_32035 = t58737.now();
{
Value Q6_32036 = ({ const Value t58739[] = {get(K2_32034, NM(500), SITE(36592)), d_32035}; call(G.domePlace_3701, undefined, t58739, uint32_t(2)); }); const Value t58741 = listOf(({ const Value t58740[] = {K2_32034, Value(60.0), Value(60.0)}; call(G.span3_3693, undefined, t58740, uint32_t(3)); })); Value x02_32037 = element(t58741, 0.0); Value x12_32038 = element(t58741, 1.0);
if ((less(get(d_32035, NM(101), SITE(36593)), x02_32037, 1) && less(get(d_32035, NM(103), SITE(36594)), x12_32038, 0))) {
(void)f3474(K2_32034, Q6_32036);
}
(void)f3590(K2_32034, Q6_32036, TX(132));
}
}
return undefined;
}
// due 118692
Value f3634(Value seed2_32138, Value kind3_32139, Value time_32140) { Globals& G = *now_; 
Value q2_32141 = element(G.SKY3_3744, kind3_32139); Value k_32142 = element(G.NO_3745, kind3_32139); double n3_32143 = std::floor((num(time_32140) / num(get(q2_32141, NM(1752), SITE(36746))))); Value r4_32144 = Value(function(w3635, "r4", 1, {seed2_32138, k_32142, Value(n3_32143)}, 2));
if (({ Value t58933 = f3635(Value(0.0), seed2_32138, k_32142, n3_32143); less(t58933, get(q2_32141, NM(87), SITE(36747)), 1); })) {
return null;
}
Value last4_32145 = ({ Arr* t58934 = array(2); spread(t58934, get(q2_32141, NM(1290), SITE(36748))); t58934->push(f3635(Value(1.0), seed2_32138, k_32142, n3_32143)); const Value t58934r = call(G.mix3_265, undefined, t58934->a, uint32_t(t58934->n)); keep(t58934); t58934r; }); double t_32146 = ({ double t58936 = ((num(time_32140) - (n3_32143 * num(get(q2_32141, NM(1752), SITE(36749))))) - 4.0); (t58936 - ({ Value t58935 = f3635(Value(2.0), seed2_32138, k_32142, n3_32143); (num(t58935) * ((num(get(q2_32141, NM(1752), SITE(36750))) - num(last4_32145)) - 8.0)); })); });
return (((t_32146 < 0.0) || less(Value(t_32146), last4_32145, 1)) ? null : made(SHAPE(583), {Value(n3_32143), Value(t_32146), last4_32145, Value((t_32146 / num(last4_32145))), r4_32144}));
}
// r4 118693
Value f3635(Value i_32147, Value seed2_32138, Value k_32142, double n3_32143) { Globals& G = *now_; 
return ({ const Value t58937[] = {seed2_32138, add(Value((7900.0 + (num(k_32142) * 20.0))), i_32147), Value(n3_32143)}; call(G.hash_268, undefined, t58937, uint32_t(3)); });
}
Value w3635(const Call& c) { (void)c; const Value seed2_32138 = c.fn->held_()[0]; const Value k_32142 = c.fn->held_()[1]; const double n3_32143 = num(c.fn->held_()[2]); return Value(f3635(c[0], seed2_32138, k_32142, n3_32143)); }
// function 122632
Value w3784(const Call& c) { (void)c;   const Value N8_33365 = c.fn->held_()[0]; const Value c2_33370 = c.fn->held_()[1]; const Value x02_33366 = c.fn->held_()[2]; const Value SP_33368 = c.fn->held_()[3]; const Value Y_33369 = c.fn->held_()[4]; const Value H22_33382 = c.fn->held_()[5]; const Value css12_33372 = c.fn->held_()[6]; const Value col_33387 = c.fn->held_()[7]; const Value here3_33384 = c.fn->held_()[8];  Value l_33408 = c[0]; 
Value a2_33409 = element(l_33408, 0.0); Value b_33410 = element(l_33408, (num(lengthOf(l_33408, SITE(38361))) - 1.0)); Value A3_33411 = ({ const Value t61598 = a2_33409; !truthy(t61598) ? t61598 : f3783(a2_33409, Value((num(a2_33409) - 1.0)), 2.5, here3_33384, H22_33382, Y_33369, x02_33366, SP_33368); }); Value B14_33412 = ({ const bool t61599 = less(b_33410, Value((num(N8_33365) - 1.0)), 0); !t61599 ? Value(t61599) : f3783(b_33410, add(b_33410, Value(1.0)), 2.5, here3_33384, H22_33382, Y_33369, x02_33366, SP_33368); });
(void)({ const Value t61600 = c2_33370; invoke(t61600, NM(119), SITE(38362), nullptr, uint32_t(0)); });
if (truthy(A3_33411)) {
(void)({ const Value t61601 = c2_33370; ({ const Value t61602[] = {element(A3_33411, 0.0), element(A3_33411, 1.0)}; invoke(t61601, NM(276), SITE(38363), t61602, uint32_t(2)); }); });
}
for (Walk t61603(l_33408); t61603.next();) { Value i_33413 = t61603.now();
(void)({ const Value t61604 = c2_33370; ({ const Value t61605[] = {add(x02_33366, Value((num(i_33413) * num(SP_33368)))), element(Y_33369, i_33413)}; invoke(t61604, NM(276), SITE(38364), t61605, uint32_t(2)); }); });
}
if (truthy(B14_33412)) {
{
(void)({ const Value t61606 = c2_33370; ({ const Value t61607[] = {element(B14_33412, 0.0), element(B14_33412, 1.0)}; invoke(t61606, NM(276), SITE(38365), t61607, uint32_t(2)); }); });
(void)({ const Value t61608 = c2_33370; ({ const Value t61609[] = {element(B14_33412, 0.0), add(element(B14_33412, 2.0), Value(1.0))}; invoke(t61608, NM(276), SITE(38366), t61609, uint32_t(2)); }); });
}
}
{ double e_33414 = (num(lengthOf(l_33408, SITE(38367))) - 1.0);
for (; (e_33414 >= 0.0); (e_33414 = (e_33414 - 1.0))) {
(void)({ const Value t61611 = c2_33370; ({ const Value t61612[] = {add(x02_33366, Value((num(element(l_33408, e_33414)) * num(SP_33368)))), add(element(H22_33382, element(l_33408, e_33414)), Value(1.0))}; invoke(t61611, NM(276), SITE(38368), t61612, uint32_t(2)); }); });
} }
if (truthy(A3_33411)) {
(void)({ const Value t61613 = c2_33370; ({ const Value t61614[] = {element(A3_33411, 0.0), add(element(A3_33411, 2.0), Value(1.0))}; invoke(t61613, NM(276), SITE(38369), t61614, uint32_t(2)); }); });
}
(void)({ const Value t61615 = c2_33370; invoke(t61615, NM(277), SITE(38370), nullptr, uint32_t(0)); });
(void)({ const Value t61617 = ({ const Value t61616[] = {col_33387}; call(css12_33372, undefined, t61616, uint32_t(1)); }); set(c2_33370, NM(27), t61617, SITE(38371)); t61617; });
(void)({ const Value t61618 = c2_33370; invoke(t61618, NM(204), SITE(38372), nullptr, uint32_t(0)); });
return undefined;
}
// wob 122647
double f3785(Value i_33415, Value sd_33379, Value n3_33362, Value i0_33364, Value dx_33367, Value z_33363) { Globals& G = *now_; 
return (0.35 * num(({ const Value t61619[] = {sd_33379, add(Value(3510.0), n3_33362), Value(({ double t61620 = (num(add(i0_33364, i_33415)) * num(dx_33367)); (t61620 / (30.0 + (num(z_33363) * 0.1))); }))}; call(G.noise_269, undefined, t61619, uint32_t(3)); })));
}
// function 123237
Value w3835(const Call& c) { (void)c;     Value __33854 = c[0]; Value i_33855 = c[1]; 
return Value(Jmod(num(i_33855), 2.0));
}
// ok2 123754
bool f3899(Value X_34247, Value K2_34224) { Globals& G = *now_; 
return equal(({ Value t63692; t63692 = ({ const Value t63694 = ({ const Value t63693[] = {K2_34224, X_34247}; call(G.lookAt2_3973, undefined, t63693, uint32_t(2)); }); if (t63694.none()) goto L63691; get(t63694, NM(256), SITE(39390)); }); L63691: t63692; }), TX(2392));
}
// either3 124062
Value f3933(Value k_34474, Value A3_34471, Value B14_34472) { 
return ({ const Value t64136 = element(A3_34471, k_34474); truthy(t64136) ? t64136 : element(B14_34472, k_34474); });
}
// nakamise 124693
Value f3977(Value K2_34805, Value i_34806, Value T6_34807) { Globals& G = *now_; 
Value P15_34808 = ({ const Value t65125[] = {K2_34805, T6_34807}; call(G.at10_4024, undefined, t65125, uint32_t(2)); }); Value f3_34809 = ({ const Value t65126[] = {K2_34805}; call(G.near6_3183, undefined, t65126, uint32_t(1)); }); const Value t65127 = K2_34805; needObject(t65127); Value L5_34810 = get(t65127, NM(207), SITE(40090)); Value s2_34811 = get(i_34806, NM(492), SITE(40091)); double n3_34812 = 6.0; double w_34813 = 3.6; Value GOODS4_34814 = listed({listed({TX(2501), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2502), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2503), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2504), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2505), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2506), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2507), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2508), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_34815 = ({ const Value t65128[] = {K2_34805}; call(G.hourOf_3905, undefined, t65128, uint32_t(1)); }); bool open11_34816 = (less(t_34815, Value(9.0), 1) && less(t_34815, Value(19.5), 0));
{ double e_34817 = 0.0;
for (; (e_34817 < n3_34812); (e_34817 = (e_34817 + 1.0))) {
{
double a2_34818 = ((e_34817 - (n3_34812 / 2.0)) * w_34813); const Value t65131 = listOf(element(GOODS4_34814, ({ const Value t65130[] = {add(s2_34811, Value(e_34817)), Value(8.0)}; call(G.mod2_3970, undefined, t65130, uint32_t(2)); }))); Value name_34819 = element(t65131, 0.0); Value q2_34820 = element(t65131, 1.0);
(void)({ const Value t65132 = P15_34808; ({ const Value t65133[] = {Value(a2_34818), Value(0.0), Value(w_34813), Value(4.4), ({ const Value t65134[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_34809, undefined, t65134, uint32_t(1)); })}; invoke(t65132, NM(476), SITE(40092), t65133, uint32_t(5)); }); });
if (open11_34816) {
{
(void)({ const Value t65135 = P15_34808; ({ const Value t65136[] = {Value((a2_34818 + 0.25)), Value(0.0), Value((w_34813 - 0.5)), Value(2.6), ({ const Value t65137 = K2_34805; ({ const Value t65138[] = {({ const Value t65139 = K2_34805; ({ const Value t65140[] = {({ const Value t65141 = L5_34810; ({ const Value t65142[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t65141, NM(193), SITE(40093), t65142, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t65143[] = {K2_34805}; call(G.eve3_3916, undefined, t65143, uint32_t(1)); })))))}; invoke(t65139, NM(556), SITE(40094), t65140, uint32_t(3)); }); })}; invoke(t65137, NM(555), SITE(40095), t65138, uint32_t(1)); }); })}; invoke(t65135, NM(476), SITE(40096), t65136, uint32_t(5)); }); });
{ double k_34821 = 0.0;
for (; (k_34821 < 10.0); (k_34821 = (k_34821 + 1.0))) {
(void)({ const Value t65145 = P15_34808; ({ const Value t65146[] = {Value(((a2_34818 + 0.35) + (Jmod(k_34821, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_34821 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t65147[] = {({ const Value t65148 = K2_34805; ({ const Value t65149[] = {q2_34820, ({ Value t65152 = G.BAND_3903; element(t65152, ({ const Value t65150[] = {Value(({ double t65151 = k_34821; (t65151 + e_34817); })), Value(8.0)}; call(G.mod2_3970, undefined, t65150, uint32_t(2)); })); }), Value(0.35)}; invoke(t65148, NM(556), SITE(40097), t65149, uint32_t(3)); }); })}; call(f3_34809, undefined, t65147, uint32_t(1)); }), Value(false)}; invoke(t65145, NM(476), SITE(40098), t65146, uint32_t(6)); }); });
} }
(void)({ const Value t65153 = P15_34808; ({ const Value t65154[] = {Value((a2_34818 + 0.2)), Value(0.1), Value((w_34813 - 0.4)), Value(0.5), ({ const Value t65155[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_34809, undefined, t65155, uint32_t(1)); })}; invoke(t65153, NM(476), SITE(40099), t65154, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t65156 = P15_34808; ({ const Value t65157[] = {Value((a2_34818 + 0.2)), Value(0.0), Value((w_34813 - 0.4)), Value(2.7), ({ const Value t65158[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_34809, undefined, t65158, uint32_t(1)); })}; invoke(t65156, NM(476), SITE(40100), t65157, uint32_t(5)); }); });
(void)({ const Value t65159 = P15_34808; ({ const Value t65160[] = {({ const Value t65161 = global(NM(122), SITE(40101)); ({ const Value t65162[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3978, "", 2, {Value(a2_34818), Value(w_34813)}, 2))}; invoke(t65161, NM(123), SITE(40102), t65162, uint32_t(2)); }); }), ({ const Value t65163[] = {K2_34805, Value(0.2)}; call(G.shade9_3924, undefined, t65163, uint32_t(2)); }), Value(0.8)}; invoke(t65159, NM(210), SITE(40103), t65160, uint32_t(3)); }); });
}
}
(void)({ const Value t65164[] = {K2_34805, P15_34808, Value((a2_34818 + 0.2)), Value(2.8), Value((w_34813 - 0.4)), Value(0.8), name_34819, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(614), {Value((open11_34816 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate5_3922, undefined, t65164, uint32_t(9)); });
(void)({ const Value t65165 = P15_34808; ({ const Value t65166[] = {listed({listed({Value((a2_34818 - 0.1)), Value(4.3)}), listed({Value((a2_34818 + 0.2)), Value(5.1)}), listed({Value(((a2_34818 + w_34813) - 0.2)), Value(5.1)}), listed({Value(((a2_34818 + w_34813) + 0.1)), Value(4.3)})}), ({ const Value t65167[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_34809, undefined, t65167, uint32_t(1)); })}; invoke(t65165, NM(562), SITE(40104), t65166, uint32_t(2)); }); });
(void)({ const Value t65168[] = {K2_34805, P15_34808, Value((a2_34818 + (w_34813 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(2)}; call(G.chochin_3929, undefined, t65168, uint32_t(7)); });
}
} }
if (open11_34816) {
{ double e_34824 = 0.0;
for (; (e_34824 < 5.0); (e_34824 = (e_34824 + 1.0))) {
(void)({ const Value t65170[] = {K2_34805, get(i_34806, NM(103), SITE(40105)), Value((num(get(i_34806, NM(493), SITE(40106))) - 0.7)), Value(({ double t65171 = (num(s2_34811) * 11.0); (t65171 + e_34824); })), Value(26.0), Value((0.6 + (0.1 * e_34824))), (truthy(Jmod(e_34824, 2.0)) ? Value(object()) : made(SHAPE(249), {({ Value t65172 = listed({TX(2509), TX(2510), TX(2511)}); element(t65172, Jmod(e_34824, 3.0)); }), ({ Value t65173 = listed({TX(2509), TX(2510), TX(2511)}); element(t65173, Jmod(e_34824, 3.0)); })}))}; call(G.goes_4028, undefined, t65170, uint32_t(7)); });
} }
}
return undefined;
}
Value w3977(const Call& c) { (void)c;  return Value(f3977(c[0], c[1], c[2])); }
// cranes 124937
Value f3992(Value K2_34986, Value i_34987, Value T6_34988) { Globals& G = *now_; 
Value P15_34989 = ({ const Value t65699[] = {K2_34986, T6_34988}; call(G.at10_4024, undefined, t65699, uint32_t(2)); }); Value q2_34990 = ({ const Value t65700 = T6_34988; ({ const Value t65701[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t65700, NM(559), SITE(40368), t65701, uint32_t(1)); }); }); Value w_34991 = ({ const Value t65702 = T6_34988; ({ const Value t65703[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t65702, NM(559), SITE(40369), t65703, uint32_t(1)); }); }); double n3_34992 = 5.0;
(void)({ const Value t65704[] = {K2_34986, P15_34989, Value(140.0), T6_34988}; call(G.quay3_4037, undefined, t65704, uint32_t(4)); });
{ double e_34993 = 0.0;
for (; (e_34993 < 16.0); (e_34993 = (e_34993 + 1.0))) {
{ double k_34994 = 0.0;
for (; ({ double t65709 = k_34994; (t65709 < (1.0 + double(i32((num(({ const Value t65707 = T6_34988; ({ const Value t65708[] = {Value((30.0 + e_34993))}; invoke(t65707, NM(61), SITE(40370), t65708, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_34994 = (k_34994 + 1.0))) {
(void)({ const Value t65710 = P15_34989; ({ const Value t65711[] = {Value(((-120.0) + (e_34993 * 15.0))), Value((k_34994 * 2.6)), Value(14.0), Value(2.5), ({ const Value t65712 = T6_34988; ({ const Value t65713[] = {({ Value t65716 = G.BAND_3903; element(t65716, Jmod(double(i32(num(({ double t65715 = ({ double t65714 = (e_34993 * 3.0); (t65714 + (k_34994 * 5.0)); }); add(Value(t65715), get(i_34987, NM(492), SITE(40371))); }))) & i32(255.0)), 8.0)); })}; invoke(t65712, NM(559), SITE(40372), t65713, uint32_t(1)); }); }), Value(false)}; invoke(t65710, NM(476), SITE(40373), t65711, uint32_t(6)); }); });
} }
} }
{ double j_34995 = 0.0;
for (; (j_34995 < n3_34992); (j_34995 = (j_34995 + 1.0))) {
{
double a2_34996 = ({ double t65720 = ((j_34995 - 2.0) * 46.0); (t65720 + (12.0 * num(({ const Value t65718 = T6_34988; ({ const Value t65719[] = {Value(j_34995)}; invoke(t65718, NM(61), SITE(40374), t65719, uint32_t(1)); }); })))); }); double up6_34997 = (less(({ const Value t65721 = T6_34988; ({ const Value t65722[] = {Value((10.0 + j_34995))}; invoke(t65721, NM(61), SITE(40375), t65722, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_34998 = listed({listed({listed({Value((a2_34996 - 9.0)), Value(0.0)}), listed({Value((a2_34996 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_34996 + 9.0)), Value(0.0)}), listed({Value((a2_34996 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_34996 - 9.0)), Value(14.0)}), listed({Value((a2_34996 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_34996 - 9.0)), Value(38.0)}), listed({Value((a2_34996 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_34996 - 9.0)), Value(14.0)}), listed({Value((a2_34996 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_34996 + 2.0)), Value(46.0)}), listed({Value((a2_34996 + 4.0)), Value(66.0)}), listed({Value((a2_34996 + 9.0)), Value(46.0)})}), (truthy(up6_34997) ? listed({listed({Value((a2_34996 - 9.0)), Value(44.0)}), listed({Value((a2_34996 - 30.0)), Value(84.0)}), listed({Value((a2_34996 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_34996 - 48.0)), Value(44.0)}), listed({Value((a2_34996 + 24.0)), Value(44.0)})})), (truthy(up6_34997) ? listed({listed({Value((a2_34996 + 24.0)), Value(44.0)}), listed({Value((a2_34996 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_34996 - 44.0)), Value(45.0)}), listed({Value((a2_34996 + 4.0)), Value(66.0)}), listed({Value((a2_34996 + 22.0)), Value(45.0)})}))});
(void)({ const Value t65723 = P15_34989; ({ const Value t65724[] = {l_34998, (truthy(double(i32(j_34995) & i32(1.0))) ? w_34991 : q2_34990), Value(Jmax(1.1, (1.5 * num(get(P15_34989, NM(302), SITE(40376))))))}; invoke(t65723, NM(210), SITE(40377), t65724, uint32_t(3)); }); });
if (!truthy(up6_34997)) {
{
double x_34999 = ((a2_34996 - 28.0) + (22.0 * std::sin(({ double t65725 = (num(get(K2_34986, NM(502), SITE(40378))) * 0.05); (t65725 + (j_34995 * 2.0)); })))); double y_35000 = (16.0 + (12.0 * std::sin(({ double t65726 = (num(get(K2_34986, NM(502), SITE(40379))) * 0.07); (t65726 + j_34995); }))));
(void)({ const Value t65727 = P15_34989; ({ const Value t65728[] = {listed({listed({listed({Value(x_34999), Value(44.0)}), listed({Value(x_34999), Value(y_35000)})})}), get(T6_34988, NM(49), SITE(40380)), Value(0.7)}; invoke(t65727, NM(210), SITE(40381), t65728, uint32_t(3)); }); });
(void)({ const Value t65729 = P15_34989; ({ const Value t65730[] = {Value((x_34999 - 5.0)), Value((y_35000 - 2.6)), Value(10.0), Value(2.5), ({ const Value t65731 = T6_34988; ({ const Value t65732[] = {({ Value t65733 = G.BAND_3903; element(t65733, Jmod(((j_34995 * 3.0) + 1.0), 8.0)); })}; invoke(t65731, NM(559), SITE(40382), t65732, uint32_t(1)); }); }), Value(false)}; invoke(t65729, NM(476), SITE(40383), t65730, uint32_t(6)); }); });
}
}
if (less(({ const Value t65734[] = {K2_34986}; call(G.eve3_3916, undefined, t65734, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t65735 = T6_34988; ({ const Value t65736[] = {({ const Value t65737 = P15_34989; ({ const Value t65738[] = {Value((a2_34996 + 4.0))}; invoke(t65737, NM(477), SITE(40384), t65738, uint32_t(1)); }); }), ({ const Value t65739 = P15_34989; ({ const Value t65740[] = {Value(66.0)}; invoke(t65739, NM(560), SITE(40385), t65740, uint32_t(1)); }); }), Value(1.6)}; invoke(t65735, NM(66), SITE(40386), t65736, uint32_t(3)); }); });
(void)({ const Value t65741 = T6_34988; ({ const Value t65742[] = {({ const Value t65743 = P15_34989; ({ const Value t65744[] = {Value((a2_34996 - 9.0))}; invoke(t65743, NM(477), SITE(40387), t65744, uint32_t(1)); }); }), ({ const Value t65745 = P15_34989; ({ const Value t65746[] = {Value(44.0)}; invoke(t65745, NM(560), SITE(40388), t65746, uint32_t(1)); }); }), Value(1.4)}; invoke(t65741, NM(66), SITE(40389), t65742, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3992(const Call& c) { (void)c;  return Value(f3992(c[0], c[1], c[2])); }
// r4 129355
Value f4060(double e_35559, Value sd_35538, Value n3_35551, double j_35553) { Globals& G = *now_; 
return ({ const Value t66958[] = {sd_35538, Value(((1920.0 + (num(n3_35551) * 20.0)) + e_35559)), Value(j_35553)}; call(G.hash_268, undefined, t66958, uint32_t(3)); });
}
// box11 129503
Value f4087(Value a0_35766, Value a1_35767, double b0_35768, double b1_35769, Value H8_35770, Value R7_35771, Value wall7_35772, Value roof7_35773, Value flat12_35774, Value snow2_35713, Box* y02_35742, Value out10_35704, Value L5_35703, Value wood5_35738, Value sc_35702, Value q2_35729, Value v_35740, Value side8_35718, double X_35723) { Globals& G = *now_; 
Value top3_35775 = ({ const Value t67213 = snow2_35713; truthy(t67213) ? t67213 : roof7_35773; }); double m3_35776 = (num(add(a0_35766, a1_35767)) / 2.0); double d_35777 = ((b0_35768 + b1_35769) / 2.0);
{
Value F7_35781 = listed({f4084(a0_35766, Value(b0_35768), sc_35702, out10_35704, q2_35729, v_35740, side8_35718, X_35723), f4084(Value(m3_35776), Value(b0_35768), sc_35702, out10_35704, q2_35729, v_35740, side8_35718, X_35723), f4084(a1_35767, Value(b0_35768), sc_35702, out10_35704, q2_35729, v_35740, side8_35718, X_35723)}); Value B14_35782 = listed({f4084(a0_35766, Value(b1_35769), sc_35702, out10_35704, q2_35729, v_35740, side8_35718, X_35723), f4084(Value(m3_35776), Value(b1_35769), sc_35702, out10_35704, q2_35729, v_35740, side8_35718, X_35723), f4084(a1_35767, Value(b1_35769), sc_35702, out10_35704, q2_35729, v_35740, side8_35718, X_35723)});
(void)(y02_35742->v = Value(({ double t67219 = (num(({ const Value t67214 = global(NM(14), SITE(41228)); ({ Arr* t67215 = array(1); spread(t67215, F7_35781); const Value t67215r = invoke(t67214, NM(130), SITE(41229), t67215->a, uint32_t(t67215->n)); keep(t67215); t67215r; }); })) - 0.15); Jmax(t67219, ({ Value t67218 = ({ const Value t67216 = global(NM(14), SITE(41230)); ({ Arr* t67217 = array(1); spread(t67217, B14_35782); const Value t67217r = invoke(t67216, NM(130), SITE(41231), t67217->a, uint32_t(t67217->n)); keep(t67217); t67217r; }); }); (num(t67218) - (num(H8_35770) * 0.5)); })); })));
}
Value under13_35778 = listed({Value(92.0), Value(88.0), Value(82.0)});
(void)f4088(a0_35766, b0_35768, a1_35767, b0_35768, 0.92, wall7_35772, under13_35778, out10_35704, L5_35703, y02_35742, sc_35702, q2_35729, v_35740, side8_35718, X_35723);
(void)f4088(a0_35766, b1_35769, a0_35766, b0_35768, 0.76, wall7_35772, under13_35778, out10_35704, L5_35703, y02_35742, sc_35702, q2_35729, v_35740, side8_35718, X_35723);
(void)f4088(a1_35767, b0_35768, a1_35767, b1_35769, 0.7, wall7_35772, under13_35778, out10_35704, L5_35703, y02_35742, sc_35702, q2_35729, v_35740, side8_35718, X_35723);
(void)f4088(a1_35767, b1_35769, a0_35766, b1_35769, 0.66, wall7_35772, under13_35778, out10_35704, L5_35703, y02_35742, sc_35702, q2_35729, v_35740, side8_35718, X_35723);
(void)({ const Value t67220 = L5_35703; ({ const Value t67221[] = {f4085(a0_35766, b0_35768, Value(0.25), q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4085(a1_35767, b0_35768, Value(0.25), q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4085(a1_35767, b0_35768, H8_35770, q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4085(a0_35766, b0_35768, H8_35770, q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4081(wall7_35772, 0.92), Value(3.0)}; invoke(t67220, NM(1069), SITE(41232), t67221, uint32_t(6)); }); });
(void)({ const Value t67222 = L5_35703; ({ const Value t67223[] = {f4085(a0_35766, b1_35769, Value(0.25), q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4085(a0_35766, b0_35768, Value(0.25), q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4085(a0_35766, b0_35768, H8_35770, q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4085(a0_35766, b1_35769, H8_35770, q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4081(wall7_35772, 0.76), Value(3.0)}; invoke(t67222, NM(1069), SITE(41233), t67223, uint32_t(6)); }); });
(void)({ const Value t67224 = L5_35703; ({ const Value t67225[] = {f4085(a1_35767, b0_35768, Value(0.25), q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4085(a1_35767, b1_35769, Value(0.25), q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4085(a1_35767, b1_35769, H8_35770, q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4085(a1_35767, b0_35768, H8_35770, q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4081(wall7_35772, 0.7), Value(3.0)}; invoke(t67224, NM(1069), SITE(41234), t67225, uint32_t(6)); }); });
if (truthy(flat12_35774)) {
{
(void)({ const Value t67226 = L5_35703; ({ const Value t67227[] = {({ double t67228 = (num(a0_35766) - 0.5); f4085(Value(t67228), (b0_35768 - 0.5), Value((num(H8_35770) - 0.1)), q2_35729, v_35740, side8_35718, y02_35742, out10_35704); }), ({ Value t67229 = add(a1_35767, Value(0.5)); f4085(t67229, (b0_35768 - 0.5), Value((num(H8_35770) - 0.1)), q2_35729, v_35740, side8_35718, y02_35742, out10_35704); }), ({ double t67230 = (num(a1_35767) - 0.6); f4085(Value(t67230), d_35777, add(H8_35770, R7_35771), q2_35729, v_35740, side8_35718, y02_35742, out10_35704); }), ({ Value t67231 = add(a0_35766, Value(0.6)); f4085(t67231, d_35777, add(H8_35770, R7_35771), q2_35729, v_35740, side8_35718, y02_35742, out10_35704); }), f4081(top3_35775, 1.0), Value(3.0)}; invoke(t67226, NM(1069), SITE(41235), t67227, uint32_t(6)); }); });
(void)({ const Value t67232 = L5_35703; ({ const Value t67233[] = {f4085(Value((num(a0_35766) - 0.5)), b1_35769, H8_35770, q2_35729, v_35740, side8_35718, y02_35742, out10_35704), ({ double t67234 = (num(a0_35766) - 0.5); f4085(Value(t67234), (b0_35768 - 0.5), Value((num(H8_35770) - 0.1)), q2_35729, v_35740, side8_35718, y02_35742, out10_35704); }), ({ Value t67235 = add(a0_35766, Value(0.6)); f4085(t67235, d_35777, add(H8_35770, R7_35771), q2_35729, v_35740, side8_35718, y02_35742, out10_35704); }), ({ Value t67236 = add(a0_35766, Value(0.6)); f4085(t67236, d_35777, add(H8_35770, R7_35771), q2_35729, v_35740, side8_35718, y02_35742, out10_35704); }), f4081(top3_35775, 0.84), Value(3.0)}; invoke(t67232, NM(1069), SITE(41236), t67233, uint32_t(6)); }); });
(void)({ const Value t67237 = L5_35703; ({ const Value t67238[] = {({ Value t67239 = add(a1_35767, Value(0.5)); f4085(t67239, (b0_35768 - 0.5), Value((num(H8_35770) - 0.1)), q2_35729, v_35740, side8_35718, y02_35742, out10_35704); }), f4085(add(a1_35767, Value(0.5)), b1_35769, H8_35770, q2_35729, v_35740, side8_35718, y02_35742, out10_35704), ({ double t67240 = (num(a1_35767) - 0.6); f4085(Value(t67240), d_35777, add(H8_35770, R7_35771), q2_35729, v_35740, side8_35718, y02_35742, out10_35704); }), ({ double t67241 = (num(a1_35767) - 0.6); f4085(Value(t67241), d_35777, add(H8_35770, R7_35771), q2_35729, v_35740, side8_35718, y02_35742, out10_35704); }), f4081(top3_35775, 0.8), Value(3.0)}; invoke(t67237, NM(1069), SITE(41237), t67238, uint32_t(6)); }); });
}
} else {
{
Value g_35794 = f4081(({ const Value t67242 = wood5_35738; truthy(t67242) ? t67242 : wall7_35772; }), 0.9);
(void)({ const Value t67243 = L5_35703; ({ const Value t67244[] = {f4085(a0_35766, b0_35768, H8_35770, q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4085(a1_35767, b0_35768, H8_35770, q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4085(Value(m3_35776), b0_35768, add(H8_35770, R7_35771), q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4085(Value(m3_35776), b0_35768, add(H8_35770, R7_35771), q2_35729, v_35740, side8_35718, y02_35742, out10_35704), g_35794, Value(3.0)}; invoke(t67243, NM(1069), SITE(41238), t67244, uint32_t(6)); }); });
if (truthy(wood5_35738)) {
(void)({ const Value t67245 = L5_35703; ({ const Value t67246[] = {f4085(a0_35766, (b0_35768 - 0.05), Value((num(H8_35770) * 0.45)), q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4085(a1_35767, (b0_35768 - 0.05), Value((num(H8_35770) * 0.45)), q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4085(a1_35767, (b0_35768 - 0.05), H8_35770, q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4085(a0_35766, (b0_35768 - 0.05), H8_35770, q2_35729, v_35740, side8_35718, y02_35742, out10_35704), g_35794, Value(3.0)}; invoke(t67245, NM(1069), SITE(41239), t67246, uint32_t(6)); }); });
}
(void)({ const Value t67247 = L5_35703; ({ const Value t67248[] = {({ double t67249 = (num(a0_35766) - 0.6); f4085(Value(t67249), b1_35769, Value((num(H8_35770) - 0.5)), q2_35729, v_35740, side8_35718, y02_35742, out10_35704); }), ({ double t67250 = (num(a0_35766) - 0.6); f4085(Value(t67250), (b0_35768 - 0.7), Value((num(H8_35770) - 0.5)), q2_35729, v_35740, side8_35718, y02_35742, out10_35704); }), f4085(Value(m3_35776), (b0_35768 - 0.7), add(add(H8_35770, R7_35771), Value(0.2)), q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4085(Value(m3_35776), b1_35769, add(add(H8_35770, R7_35771), Value(0.2)), q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4081(top3_35775, 0.98), Value(3.0)}; invoke(t67247, NM(1069), SITE(41240), t67248, uint32_t(6)); }); });
(void)({ const Value t67251 = L5_35703; ({ const Value t67252[] = {({ Value t67253 = add(a1_35767, Value(0.6)); f4085(t67253, (b0_35768 - 0.7), Value((num(H8_35770) - 0.5)), q2_35729, v_35740, side8_35718, y02_35742, out10_35704); }), ({ Value t67254 = add(a1_35767, Value(0.6)); f4085(t67254, b1_35769, Value((num(H8_35770) - 0.5)), q2_35729, v_35740, side8_35718, y02_35742, out10_35704); }), f4085(Value(m3_35776), b1_35769, add(add(H8_35770, R7_35771), Value(0.2)), q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4085(Value(m3_35776), (b0_35768 - 0.7), add(add(H8_35770, R7_35771), Value(0.2)), q2_35729, v_35740, side8_35718, y02_35742, out10_35704), f4081(top3_35775, 0.86), Value(3.0)}; invoke(t67251, NM(1069), SITE(41241), t67252, uint32_t(6)); }); });
}
}
double N8_35780 = Jmax(1.0, Jround(((num(a1_35767) - num(a0_35766)) / 3.4)));
{ double f3_35795 = 0.0;
for (; ({ double t67256 = f3_35795; (t67256 < (less(H8_35770, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_35795 = (f3_35795 + 1.0))) {
{ double e_35796 = 0.0;
for (; (e_35796 < N8_35780); (e_35796 = (e_35796 + 1.0))) {
{
Value c2_35797 = ({ const Value t67258[] = {a0_35766, a1_35767, Value(((e_35796 + 0.5) / N8_35780))}; call(G.mix3_265, undefined, t67258, uint32_t(3)); });
(void)({ const Value t67259 = L5_35703; ({ const Value t67260[] = {({ double t67261 = (num(c2_35797) - 0.5); f4085(Value(t67261), (b0_35768 - 0.08), Value((1.0 + (f3_35795 * 2.7))), q2_35729, v_35740, side8_35718, y02_35742, out10_35704); }), ({ Value t67262 = add(c2_35797, Value(0.5)); f4085(t67262, (b0_35768 - 0.08), Value((1.0 + (f3_35795 * 2.7))), q2_35729, v_35740, side8_35718, y02_35742, out10_35704); }), ({ Value t67263 = add(c2_35797, Value(0.5)); f4085(t67263, (b0_35768 - 0.08), Value((2.2 + (f3_35795 * 2.7))), q2_35729, v_35740, side8_35718, y02_35742, out10_35704); }), ({ double t67264 = (num(c2_35797) - 0.5); f4085(Value(t67264), (b0_35768 - 0.08), Value((2.2 + (f3_35795 * 2.7))), q2_35729, v_35740, side8_35718, y02_35742, out10_35704); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t67259, NM(1069), SITE(41242), t67260, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 129905
Value w4131(const Call& c) { (void)c;     Value e_36158 = c[0]; 
return get(get(e_36158, NM(1199), SITE(41705)), NM(259), SITE(41706));
}
// function 130250
Value w4220(const Call& c) { (void)c;   const Value C7_36534 = c.fn->held_()[0];  Value c2_36554 = c[0]; 
return ({ const Value t68559 = c2_36554; ({ const Value t68560[] = {Value(function(w4221, "", 2, {C7_36534}, 2))}; invoke(t68559, NM(16), SITE(42280), t68560, uint32_t(1)); }); });
}
// sown 130564
Value f4280(Value sc_37036, Value L5_37037, Value out10_37038, double S03_37039, Value len3_37040, Value free4_37041) { Globals& G = *now_; 
Value w_37042 = get(sc_37036, NM(4), SITE(42802)); Value sd_37043 = get(w_37042, NM(492), SITE(42803)); Value doy_37044 = get(sc_37036, NM(614), SITE(42804)); Value keep4_37045 = f4241(sc_37036, Value(S03_37039), add(Value(S03_37039), len3_37040));
for (Walk t69351(listed({Value((-1.0)), Value(1.0)})); t69351.next();) { Value side8_37046 = t69351.now();
{ Value s2_37047 = Value(S03_37039);
for (; ({ Value t69353 = s2_37047; less(t69353, add(Value(S03_37039), len3_37040), 0); }); ) {
{
Value P15_37048 = f2073(w_37042, s2_37047, side8_37046);
if (!truthy(P15_37048)) {
{
(void)(s2_37047 = add(s2_37047, Value(4.0)));
continue;
}
}
double end2_37049 = ({ Value t69354 = add(Value(S03_37039), len3_37040); Jmin(num(t69354), num(get(P15_37048, NM(61), SITE(42805)))); }); const Value t69355 = P15_37048; needObject(t69355); Value kind3_37050 = get(t69355, NM(83), SITE(42806)); Value K2_37051 = get(t69355, NM(1199), SITE(42807)); Value F6_37052 = f2077(kind3_37050, doy_37044); Value c2_37053 = ({ const Value t69356 = sc_37036; ({ const Value t69357[] = {get(F6_37052, NM(186), SITE(42808)), Value(0.6)}; invoke(t69356, NM(584), SITE(42809), t69357, uint32_t(2)); }); });
if (equal(kind3_37050, TX(2561))) {
{
(void)({ Value t69359 = s2_37047; f4291(sc_37036, L5_37037, out10_37038, P15_37048, t69359, end2_37049, side8_37046, c2_37053, F6_37052, ({ const Value t69358[] = {P15_37048, doy_37044}; call(G.cutNow_2519, undefined, t69358, uint32_t(2)); }), free4_37041, keep4_37045); });
(void)(s2_37047 = add(get(P15_37048, NM(61), SITE(42810)), Value(0.1)));
continue;
}
}
Value T6_37054 = element(G.STEPS5_4263, kind3_37050);
if (!truthy(T6_37054)) {
{
(void)(s2_37047 = add(get(P15_37048, NM(61), SITE(42811)), Value(0.1)));
continue;
}
}
{ Box* i_37055 = box(Value(std::ceil(({ double t69362 = ({ Value t69361 = s2_37047; (num(t69361) - num(get(P15_37048, NM(117), SITE(42812)))); }); (t69362 / num(get(K2_37051, NM(1498), SITE(42813)))); }))));
for (bool t69360 = false;; t69360 = true) { if (t69360) { i_37055 = box(i_37055->v); (i_37055->v = Value((num(i_37055->v) + 1.0)));
 } if (!less(({ Value t69364 = get(P15_37048, NM(117), SITE(42814)); add(t69364, Value(({ Value t69363 = i_37055->v; (num(t69363) * num(get(K2_37051, NM(1498), SITE(42815)))); }))); }), Value(end2_37049), 0)) break;
{
Value X_37056 = ({ Value t69366 = get(P15_37048, NM(117), SITE(42816)); add(t69366, Value(({ Value t69365 = i_37055->v; (num(t69365) * num(get(K2_37051, NM(1498), SITE(42817)))); }))); }); double H7_37058 = ({ double t69368 = ({ Value t69367 = get(K2_37051, NM(227), SITE(42818)); (num(t69367) * num(get(F6_37052, NM(145), SITE(42819)))); }); (t69368 * (0.94 + (0.12 * num(f4281(0.0, sd_37043, P15_37048, i_37055))))); }); Value tone_2_37059 = ({ const Value t69369 = c2_37053; ({ const Value t69370[] = {Value(function(w4282, "", 1, {sd_37043, P15_37048, Value(reinterpret_cast<uint64_t>(i_37055), 0)}, 2))}; invoke(t69369, NM(16), SITE(42820), t69370, uint32_t(1)); }); });
if (!truthy(({ const Value t69371[] = {X_37056, Value(5.0)}; call(free4_37041, undefined, t69371, uint32_t(2)); }))) {
continue;
}
Box* a2_37060 = box(null);
{ double j_37063 = 0.0;
for (; ({ double t69373 = j_37063; less(Value(t69373), lengthOf(T6_37054, SITE(42821)), 0); }); (j_37063 = (j_37063 + 1.0))) {
{
Value d_37064 = (truthy(j_37063) ? element(T6_37054, j_37063) : Value(({ Value t69375 = element(T6_37054, 0.0); Jmax(num(t69375), num(({ Value t69374 = get(K2_37051, NM(123), SITE(42822)); add(t69374, Value((1.4 * num(f4281(2.0, sd_37043, P15_37048, i_37055))))); }))); }))); Value b_37065 = ({ const Value t69376[] = {sc_37036, out10_37038, X_37056, d_37064, side8_37046}; call(G.spot4_4264, undefined, t69376, uint32_t(5)); });
if (truthy(({ const Value t69377[] = {keep4_37045, X_37056, d_37064, side8_37046}; call(G.held3_4254, undefined, t69377, uint32_t(4)); }))) {
{
(void)(a2_37060->v = null);
continue;
}
}
if (!truthy(a2_37060->v)) {
{
(void)(a2_37060->v = b_37065);
(void)({ Value t69380 = a2_37060->v; ({ const Value t69379 = ({ const Value t69378 = d_37064; set(a2_37060->v, NM(1816), t69378, SITE(42823)); t69378; }); set(t69380, NM(550), t69379, SITE(42824)); t69379; }); });
(void)({ const double t69381 = 1.0; set(a2_37060->v, NM(177), Value(t69381), SITE(42825)); t69381; });
continue;
}
}
(void)({ const Value t69382 = d_37064; set(b_37065, NM(1816), t69382, SITE(42826)); t69382; });
if (!truthy(({ const Value t69383[] = {sc_37036, a2_37060->v, b_37065, X_37056, side8_37046}; call(G.good_4265, undefined, t69383, uint32_t(5)); }))) {
break;
}
bool core2_37066 = ((equal(kind3_37050, TX(1945)) && less(d_37064, Value(G.T_VINES_4261), 2)) && less(get(F6_37052, NM(280), SITE(42827)), Value(0.5), 3));
if (equal(kind3_37050, TX(1947))) {
{
}
} else {
if (less(get(F6_37052, NM(280), SITE(42828)), Value(0.05), 1)) {
{
double wild3_37067 = (equal(kind3_37050, TX(1945)) ? 0.34 : 0.16); double wa_37068 = (0.82 + (0.36 * num(f4281((30.0 + j_37063), sd_37043, P15_37048, i_37055)))); double wb_37069 = (0.82 + (0.36 * num(f4281((31.0 + j_37063), sd_37043, P15_37048, i_37055)))); double W9_37070 = (({ Value t69384 = get(K2_37051, NM(295), SITE(42829)); (num(t69384) * (0.4 + (0.6 * num(get(F6_37052, NM(280), SITE(42830)))))); }) * (core2_37066 ? 0.5 : 1.0)); double n3_37071 = (W9_37070 * 0.62); double ha_37072 = ((H7_37058 * ((1.0 - (wild3_37067 / 2.0)) + (wild3_37067 * num(f4281((5.0 + j_37063), sd_37043, P15_37048, i_37055))))) * (core2_37066 ? 0.8 : 1.0)); double hb_37073 = ((H7_37058 * ((1.0 - (wild3_37067 / 2.0)) + (wild3_37067 * num(f4281((6.0 + j_37063), sd_37043, P15_37048, i_37055))))) * (core2_37066 ? 0.8 : 1.0)); double g_37074 = 5.0; double u0_37075 = (num(get(a2_37060->v, NM(550), SITE(42831))) * g_37074); double u1_37076 = (num(d_37064) * g_37074); double k_37077 = (num(i_37055->v) * 3.7); double foot8_37078 = (equal(kind3_37050, TX(1945)) ? (core2_37066 ? 0.72 : 0.55) : 0.1); Value tone3_37079 = (core2_37066 ? ({ const Value t69385[] = {tone_2_37059, Value(0.62)}; call(G.mul_4262, undefined, t69385, uint32_t(2)); }) : tone_2_37059);
(void)({ const Value t69386 = L5_37037; ({ const Value t69387[] = {({ const Value t69388 = a2_37060->v; ({ const Value t69389[] = {Value(((-W9_37070) * wa_37068)), Value(foot8_37078)}; invoke(t69388, NM(81), SITE(42832), t69389, uint32_t(2)); }); }), ({ const Value t69390 = b_37065; ({ const Value t69391[] = {Value(((-W9_37070) * wb_37069)), Value(foot8_37078)}; invoke(t69390, NM(81), SITE(42833), t69391, uint32_t(2)); }); }), ({ const Value t69392 = b_37065; ({ const Value t69393[] = {Value(((-n3_37071) * wb_37069)), Value(hb_37073)}; invoke(t69392, NM(81), SITE(42834), t69393, uint32_t(2)); }); }), ({ const Value t69394 = a2_37060->v; ({ const Value t69395[] = {Value(((-n3_37071) * wa_37068)), Value(ha_37072)}; invoke(t69394, NM(81), SITE(42835), t69395, uint32_t(2)); }); }), ({ const Value t69396[] = {tone3_37079, Value(0.76)}; call(G.mul_4262, undefined, t69396, uint32_t(2)); }), Value(4.0), f4283(0.0, u0_37075, k_37077, g_37074), f4283(0.0, u1_37076, k_37077, g_37074), f4283(H7_37058, u1_37076, k_37077, g_37074), f4283(H7_37058, u0_37075, k_37077, g_37074)}; invoke(t69386, NM(1069), SITE(42836), t69387, uint32_t(10)); }); });
(void)({ const Value t69397 = L5_37037; ({ const Value t69398[] = {({ const Value t69399 = a2_37060->v; ({ const Value t69400[] = {Value(((-n3_37071) * wa_37068)), Value(ha_37072)}; invoke(t69399, NM(81), SITE(42837), t69400, uint32_t(2)); }); }), ({ const Value t69401 = b_37065; ({ const Value t69402[] = {Value(((-n3_37071) * wb_37069)), Value(hb_37073)}; invoke(t69401, NM(81), SITE(42838), t69402, uint32_t(2)); }); }), ({ const Value t69403 = b_37065; ({ const Value t69404[] = {Value((n3_37071 * wb_37069)), Value(hb_37073)}; invoke(t69403, NM(81), SITE(42839), t69404, uint32_t(2)); }); }), ({ const Value t69405 = a2_37060->v; ({ const Value t69406[] = {Value((n3_37071 * wa_37068)), Value(ha_37072)}; invoke(t69405, NM(81), SITE(42840), t69406, uint32_t(2)); }); }), ({ const Value t69407[] = {tone3_37079, Value(1.08)}; call(G.mul_4262, undefined, t69407, uint32_t(2)); }), Value(4.0), f4283(H7_37058, u0_37075, k_37077, g_37074), f4283(H7_37058, u1_37076, k_37077, g_37074), f4283((H7_37058 + (2.0 * n3_37071)), u1_37076, k_37077, g_37074), f4283((H7_37058 + (2.0 * n3_37071)), u0_37075, k_37077, g_37074)}; invoke(t69397, NM(1069), SITE(42841), t69398, uint32_t(10)); }); });
(void)({ const Value t69408 = L5_37037; ({ const Value t69409[] = {({ const Value t69410 = a2_37060->v; ({ const Value t69411[] = {Value((n3_37071 * wa_37068)), Value(ha_37072)}; invoke(t69410, NM(81), SITE(42842), t69411, uint32_t(2)); }); }), ({ const Value t69412 = b_37065; ({ const Value t69413[] = {Value((n3_37071 * wb_37069)), Value(hb_37073)}; invoke(t69412, NM(81), SITE(42843), t69413, uint32_t(2)); }); }), ({ const Value t69414 = b_37065; ({ const Value t69415[] = {Value((W9_37070 * wb_37069)), Value(foot8_37078)}; invoke(t69414, NM(81), SITE(42844), t69415, uint32_t(2)); }); }), ({ const Value t69416 = a2_37060->v; ({ const Value t69417[] = {Value((W9_37070 * wa_37068)), Value(foot8_37078)}; invoke(t69416, NM(81), SITE(42845), t69417, uint32_t(2)); }); }), ({ const Value t69418[] = {tone3_37079, Value(0.9)}; call(G.mul_4262, undefined, t69418, uint32_t(2)); }), Value(4.0), f4283(H7_37058, u0_37075, k_37077, g_37074), f4283(H7_37058, u1_37076, k_37077, g_37074), f4283(0.0, u1_37076, k_37077, g_37074), f4283(0.0, u0_37075, k_37077, g_37074)}; invoke(t69408, NM(1069), SITE(42846), t69409, uint32_t(10)); }); });
if (truthy(get(a2_37060->v, NM(177), SITE(42847)))) {
{
(void)({ const Value t69419 = L5_37037; ({ const Value t69420[] = {({ const Value t69421 = a2_37060->v; ({ const Value t69422[] = {Value(((-W9_37070) * wa_37068)), Value(foot8_37078)}; invoke(t69421, NM(81), SITE(42848), t69422, uint32_t(2)); }); }), ({ const Value t69423 = a2_37060->v; ({ const Value t69424[] = {Value(((-n3_37071) * wa_37068)), Value(ha_37072)}; invoke(t69423, NM(81), SITE(42849), t69424, uint32_t(2)); }); }), ({ const Value t69425 = a2_37060->v; ({ const Value t69426[] = {Value((n3_37071 * wa_37068)), Value(ha_37072)}; invoke(t69425, NM(81), SITE(42850), t69426, uint32_t(2)); }); }), ({ const Value t69427 = a2_37060->v; ({ const Value t69428[] = {Value((W9_37070 * wa_37068)), Value(foot8_37078)}; invoke(t69427, NM(81), SITE(42851), t69428, uint32_t(2)); }); }), ({ const Value t69429[] = {tone3_37079, Value(0.84)}; call(G.mul_4262, undefined, t69429, uint32_t(2)); }), Value(4.0), f4283(0.0, 0.0, k_37077, g_37074), f4283(H7_37058, 0.0, k_37077, g_37074), f4283(H7_37058, ((2.0 * W9_37070) * g_37074), k_37077, g_37074), f4283(0.0, ((2.0 * W9_37070) * g_37074), k_37077, g_37074)}; invoke(t69419, NM(1069), SITE(42852), t69420, uint32_t(10)); }); });
(void)({ const double t69430 = 0.0; set(a2_37060->v, NM(177), Value(t69430), SITE(42853)); t69430; });
}
}
}
}
}
if ((equal(kind3_37050, TX(1947)) || equal(kind3_37050, TX(1945)))) {
{
double tall2_37083 = (equal(kind3_37050, TX(1947)) ? 7.0 : 1.75); Value wood5_37084 = ({ const Value t69431 = sc_37036; ({ const Value t69432[] = {listed({Value(126.0), Value(104.0), Value(82.0)}), Value(0.2)}; invoke(t69431, NM(584), SITE(42854), t69432, uint32_t(2)); }); }); double t_37085 = (equal(kind3_37050, TX(1947)) ? 0.1 : 0.05);
for (Walk t69433((truthy(get(a2_37060->v, NM(1068), SITE(42855))) ? listed({b_37065}) : listed({a2_37060->v, b_37065}))); t69433.next();) { Value e_37086 = t69433.now();
{
if (less(get(e_37086, NM(1816), SITE(42856)), Value(34.0), 1)) {
continue;
}
(void)({ const Value t69434 = L5_37037; ({ const Value t69435[] = {({ const Value t69436 = e_37086; ({ const Value t69437[] = {Value((-t_37085)), Value(0.0)}; invoke(t69436, NM(81), SITE(42857), t69437, uint32_t(2)); }); }), ({ const Value t69438 = e_37086; ({ const Value t69439[] = {Value(t_37085), Value(0.0)}; invoke(t69438, NM(81), SITE(42858), t69439, uint32_t(2)); }); }), ({ const Value t69440 = e_37086; ({ const Value t69441[] = {Value(t_37085), Value(tall2_37083)}; invoke(t69440, NM(81), SITE(42859), t69441, uint32_t(2)); }); }), ({ const Value t69442 = e_37086; ({ const Value t69443[] = {Value((-t_37085)), Value(tall2_37083)}; invoke(t69442, NM(81), SITE(42860), t69443, uint32_t(2)); }); }), wood5_37084, Value(3.0)}; invoke(t69434, NM(1069), SITE(42861), t69435, uint32_t(6)); }); });
(void)({ const double t69444 = 1.0; set(e_37086, NM(1068), Value(t69444), SITE(42862)); t69444; });
}
}
for (Walk t69445((equal(kind3_37050, TX(1947)) ? listed({Value(6.9)}) : (less(get(F6_37052, NM(280), SITE(42863)), Value(0.5), 0) ? (less(d_37064, Value(17.0), 0) ? listed({Value(0.85), Value(1.45)}) : listed({Value(1.45)})) : Value(array())))); t69445.next();) { Value y_37087 = t69445.now();
(void)({ const Value t69446 = L5_37037; ({ const Value t69447[] = {({ const Value t69448 = a2_37060->v; ({ const Value t69449[] = {Value(0.0), y_37087}; invoke(t69448, NM(81), SITE(42864), t69449, uint32_t(2)); }); }), ({ const Value t69450 = b_37065; ({ const Value t69451[] = {Value(0.0), y_37087}; invoke(t69450, NM(81), SITE(42865), t69451, uint32_t(2)); }); }), ({ const Value t69452 = b_37065; ({ const Value t69453[] = {Value(0.0), add(y_37087, Value(0.05))}; invoke(t69452, NM(81), SITE(42866), t69453, uint32_t(2)); }); }), ({ const Value t69454 = a2_37060->v; ({ const Value t69455[] = {Value(0.0), add(y_37087, Value(0.05))}; invoke(t69454, NM(81), SITE(42867), t69455, uint32_t(2)); }); }), listed({Value(134.0), Value(128.0), Value(120.0)}), Value(3.0)}; invoke(t69446, NM(1069), SITE(42868), t69447, uint32_t(6)); }); });
}
if (((equal(kind3_37050, TX(1945)) && less(get(F6_37052, NM(280), SITE(42869)), Value(0.5), 0)) && less(d_37064, Value(17.0), 0))) {
{ Value x_37088 = add(get(a2_37060->v, NM(550), SITE(42870)), Value(0.7)); double e_37089 = 0.0;
for (; less(x_37088, d_37064, 0); (void)(x_37088 = add(x_37088, Value(1.5))), (e_37089 = (e_37089 + 1.0))) {
{
double u_37090 = ({ double t69458 = ({ Value t69457 = x_37088; (num(t69457) - num(get(a2_37060->v, NM(550), SITE(42871)))); }); (t69458 / (num(d_37064) - num(get(a2_37060->v, NM(550), SITE(42872))))); }); double n3_37092 = (0.12 * (num(f4281(({ double t69459 = (70.0 + e_37089); (t69459 + (9.0 * j_37063)); }), sd_37043, P15_37048, i_37055)) - 0.5));
(void)({ const Value t69460 = L5_37037; ({ const Value t69461[] = {f4284((-0.045), 0.0, a2_37060, b_37065, u_37090), f4284(0.045, 0.0, a2_37060, b_37065, u_37090), f4284((n3_37092 + 0.07), 0.85, a2_37060, b_37065, u_37090), f4284((n3_37092 - 0.07), 0.85, a2_37060, b_37065, u_37090), ({ const Value t69462 = sc_37036; ({ const Value t69463[] = {listed({Value(96.0), Value(76.0), Value(60.0)}), Value(0.1)}; invoke(t69462, NM(584), SITE(42873), t69463, uint32_t(2)); }); }), Value(3.0)}; invoke(t69460, NM(1069), SITE(42874), t69461, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t69464 = d_37064; set(b_37065, NM(550), t69464, SITE(42875)); t69464; });
(void)(a2_37060->v = b_37065);
}
} }
}
} }
(void)(s2_37047 = add(get(P15_37048, NM(61), SITE(42876)), Value(0.1)));
}
} }
}
return undefined;
}
// function 130742
Value w4316(const Call& c) { (void)c;   const Value sd_37250 = c.fn->held_()[0]; const Value P15_37255 = c.fn->held_()[1]; Box* i_37270 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37271 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37288 = c[0]; 
return f4309(add(Value(40.0), e_37288), sd_37250, P15_37255, i_37270, j_37271);
}
// function 130839
Value w4330(const Call& c) { (void)c;     Value v_37414 = c[0]; 
return Value((num(v_37414) * 0.8));
}
// girth 132224
double f4404(Value p_38050) { 
return (2.75 + ((1.7 * (f4402(p_38050) + 2.95)) * 0.5));
}
// hoop 132225
Value f4405(Value s0_38051, Value s1_38052, double d_38053, Value c0_38054, Value c1_38055, double u0_38056, double u1_38057, double m3_38058, double N8_37963, Value L5_37938, Value C7_37945, Value sc_37937, Value out10_37939) { Globals& G = *now_; if (missing(u0_38056)) u0_38056 = 0.0; if (missing(u1_38057)) u1_38057 = 1.0; if (missing(m3_38058)) m3_38058 = Jmax(2.0, Jround((N8_37963 * (u1_38057 - u0_38056)))); 
Value p_38059 = f4389(s0_38051, C7_37945, sc_37937, out10_37939); Value q2_38060 = f4389(s1_38052, C7_37945, sc_37937, out10_37939);
{ double j_38061 = 0.0;
for (; (j_38061 < m3_38058); (j_38061 = (j_38061 + 1.0))) {
{
Value a3_38062 = ({ const Value t71341[] = {Value(u0_38056), Value(u1_38057), Value((j_38061 / m3_38058))}; call(G.mix3_265, undefined, t71341, uint32_t(3)); }); Value b2_38063 = ({ const Value t71342[] = {Value(u0_38056), Value(u1_38057), Value(((j_38061 + 1.0) / m3_38058))}; call(G.mix3_265, undefined, t71342, uint32_t(3)); });
(void)({ const Value t71343 = L5_37938; ({ const Value t71344[] = {f4403(p_38059, a3_38062, Value(d_38053), out10_37939), f4403(q2_38060, a3_38062, Value(d_38053), out10_37939), f4403(q2_38060, b2_38063, Value(d_38053), out10_37939), f4403(p_38059, b2_38063, Value(d_38053), out10_37939), c0_38054, Value(18.0)}; invoke(t71343, NM(1069), SITE(43956), t71344, uint32_t(6)); }); });
}
} }
(void)({ c1_38055; undefined; });
return undefined;
}
// function 132352
Value w4415(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38174 = c.fn->held_()[0]; const Value s2_38173 = c.fn->held_()[1];  Value h4_38175 = c[0]; 
return Value((equal(get(h4_38175, NM(271), SITE(43961)), e_38174) && ({ double t71354 = std::fabs((num(get(h4_38175, NM(477), SITE(43962))) - num(s2_38173))); less(Value(t71354), add(get(({ const Value t71353[] = {h4_38175}; call(G.niche_1019, undefined, t71353, uint32_t(1)); }), NM(295), SITE(43963)), Value(0.2)), 0); })));
}
// function 134773
Value w4471(const Call& c) { (void)c;   const Value L5_38495 = c.fn->held_()[0]; const Value out10_38494 = c.fn->held_()[1];  Value i_38607 = c[0]; Value X_38608 = c[1]; Value h4_38609 = c[2]; 
if (less(({ const Value t71903[] = {Value(0.0)}; call(h4_38609, undefined, t71903, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_38610 = ({ Value t71905 = add(L5_38495, Value(1.0)); add(t71905, Value((8.0 * num(({ const Value t71904[] = {Value(1.0)}; call(h4_38609, undefined, t71904, uint32_t(1)); }))))); }); Value p_38611 = Value(array());
{ double k_38612 = 0.0;
for (; (k_38612 < 5.0); (k_38612 = (k_38612 + 1.0))) {
(void)({ const Value t71907 = p_38611; ({ const Value t71908[] = {listed({add(X_38608, Value(({ double t71910 = k_38612; (t71910 * (0.7 + (1.1 * num(({ const Value t71909[] = {Value(2.0)}; call(h4_38609, undefined, t71909, uint32_t(1)); }))))); }))), add(o_38610, Value(((num(({ const Value t71911[] = {Value(3.0), Value(k_38612)}; call(h4_38609, undefined, t71911, uint32_t(2)); })) - 0.5) * 1.1)))})}; invoke(t71907, NM(2), SITE(44188), t71908, uint32_t(1)); }); });
} }
(void)({ const Value t71912 = out10_38494; ({ const Value t71913[] = {made(SHAPE(681), {p_38611, Value(0.055), listed({Value(0.5), Value(0.5), Value(0.5)}), Value(2.0)})}; invoke(t71912, NM(2), SITE(44189), t71913, uint32_t(1)); }); });
if (less(({ const Value t71914[] = {Value(4.0)}; call(h4_38609, undefined, t71914, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t71915 = out10_38494; ({ const Value t71916[] = {made(SHAPE(681), {listed({element(p_38611, 2.0), listed({add(element(element(p_38611, 2.0), 0.0), Value(0.5)), ({ Value t71918 = element(element(p_38611, 2.0), 1.0); add(t71918, Value((1.2 * (less(({ const Value t71917[] = {Value(5.0)}; call(h4_38609, undefined, t71917, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })}), listed({add(element(element(p_38611, 2.0), 0.0), Value(1.2)), ({ Value t71920 = element(element(p_38611, 2.0), 1.0); add(t71920, Value((1.9 * (less(({ const Value t71919[] = {Value(5.0)}; call(h4_38609, undefined, t71919, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })})}), Value(0.045), listed({Value(0.52), Value(0.52), Value(0.52)}), Value(2.0)})}; invoke(t71915, NM(2), SITE(44190), t71916, uint32_t(1)); }); });
}
}
}
return undefined;
}
// below4 135196
Value f4524(Value sc_38951, Value X_38952, Value o_38953, Value h4_38954, Value side8_38955) { Globals& G = *now_; 
if (truthy(({ const bool t72323 = (less(o_38953, Value(110.0), 0) || !equal(get(get(get(sc_38951, NM(4), SITE(44332)), NM(104), SITE(44333)), NM(80), SITE(44334)), TX(48))); t72323 ? Value(t72323) : get(get(sc_38951, NM(4), SITE(44335)), NM(482), SITE(44336)); }))) {
return h4_38954;
}
double k_38956 = ({ double t72328 = ({ Value t72326 = ({ const Value t72324[] = {get(sc_38951, NM(4), SITE(44337)), X_38952}; call(G.rimAt_4434, undefined, t72324, uint32_t(2)); }); (num(t72326) * num(({ const Value t72325[] = {o_38953, Value(110.0), Value(190.0)}; call(G.ease_267, undefined, t72325, uint32_t(3)); }))); }); (t72328 * (1.0 - num(({ const Value t72327[] = {get(sc_38951, NM(4), SITE(44338)), X_38952, side8_38955}; call(G.plateauAt_1490, undefined, t72327, uint32_t(3)); })))); });
return ((k_38956 > 0.0) ? ({ const Value t72329[] = {h4_38954, Value(Jmin(num(h4_38954), (num(({ const Value t72330 = get(sc_38951, NM(4), SITE(44339)); ({ const Value t72331[] = {X_38952}; invoke(t72330, NM(42), SITE(44340), t72331, uint32_t(1)); }); })) - 420.0))), Value(k_38956)}; call(G.mix3_265, undefined, t72329, uint32_t(3)); }) : h4_38954);
}
// verge5 135400
Value f4548(double s2_39214, Value i_39185, Value sc_39183, Value out10_39187) { Globals& G = *now_; 
double d_39215 = (s2_39214 - num(get(i_39185, NM(103), SITE(44570)))); Value a3_39216 = add(f4545(Value(s2_39214), sc_39183, out10_39187), Value(0.55)); double b_39217 = (({ Value t72734 = ({ const Value t72733[] = {Value(d_39215)}; call(G.slip_1485, undefined, t72733, uint32_t(1)); }); (num(t72734) * num(get(G.YARD_2012, NM(794), SITE(44571)))); }) - 1.75);
return listed({a3_39216, Value(Jmax(num(a3_39216), b_39217))});
}
// shape9 137257
Value f4570(Value notes_39486, Value H7_39487) { Globals& G = *now_; if (missing(H7_39487)) H7_39487 = Value(object()); 
Value G23_39488 = get(H7_39487, NM(640), SITE(44741));
Value l_39489 = Value(array()); Value L5_39490 = ({ const Value t73156 = notes_39486; ({ const Value t73157[] = {Value(function(w4571, "", 1, {H7_39487}, 2))}; invoke(t73156, NM(70), SITE(44742), t73157, uint32_t(1)); }); });
for (Walk t73158(L5_39490); t73158.next();) { Value q2_39496 = t73158.now();
{
(void)({ const double t73165 = (truthy(G23_39488) ? ({ Value t73163 = ({ const Value t73159[] = {get(q2_39496, NM(321), SITE(44743))}; call(G23_39488, undefined, t73159, uint32_t(1)); }); Value t73164 = ({ const Value t73160[] = {Value((num(({ Value t73161 = get(q2_39496, NM(321), SITE(44744)); add(t73161, get(q2_39496, NM(322), SITE(44745))); })) / 2.0))}; call(G23_39488, undefined, t73160, uint32_t(1)); }); Jmax(Jmax(num(t73163), num(t73164)), num(({ const Value t73162[] = {get(q2_39496, NM(322), SITE(44746))}; call(G23_39488, undefined, t73162, uint32_t(1)); }))); }) : 0.0); set(q2_39496, NM(127), Value(t73165), SITE(44747)); t73165; });
(void)({ const Value t73176 = ({ const bool t73175 = !truthy(get(H7_39487, NM(97), SITE(44748))); !t73175 ? Value(t73175) : ({ const Value t73174 = ({ const Value t73168 = ({ const Value t73166[] = {get(q2_39496, NM(186), SITE(44749))}; call(G.green4_4504, undefined, t73166, uint32_t(1)); }); !truthy(t73168) ? t73168 : ({ const Value t73167 = get(q2_39496, NM(15), SITE(44750)); truthy(t73167) ? t73167 : Value(less(lengthOf(get(q2_39496, NM(124), SITE(44751)), SITE(44752)), Value(14.0), 1)); }); }); truthy(t73174) ? t73174 : ({ const Value t73173 = ({ const Value t73170 = ({ const Value t73169[] = {get(q2_39496, NM(186), SITE(44753))}; call(G.leafy__4505, undefined, t73169, uint32_t(1)); }); !truthy(t73170) ? t73170 : Value(less(get(q2_39496, NM(4), SITE(44754)), Value(14.0), 0)); }); !truthy(t73173) ? t73173 : ({ const bool t73172 = less(lengthOf(get(q2_39496, NM(124), SITE(44755)), SITE(44756)), Value(5.0), 1); t73172 ? Value(t73172) : ({ const Value t73171 = get(q2_39496, NM(15), SITE(44757)); !truthy(t73171) ? t73171 : Value(less(get(q2_39496, NM(368), SITE(44758)), Value(1.0), 1)); }); }); }); }); }); set(q2_39496, NM(1067), t73176, SITE(44759)); t73176; });
(void)({ const Value t73185 = ({ const Value t73184 = ({ const Value t73180 = ({ const Value t73178 = ({ const Value t73177[] = {get(q2_39496, NM(186), SITE(44760))}; call(G.green4_4504, undefined, t73177, uint32_t(1)); }); !truthy(t73178) ? t73178 : Value(less(get(q2_39496, NM(140), SITE(44761)), Value(1.2), 0)); }); !truthy(t73180) ? t73180 : Value(({ Value t73179 = get(q2_39496, NM(368), SITE(44762)); less(t73179, add(get(q2_39496, NM(127), SITE(44763)), Value(0.6)), 0); })); }); truthy(t73184) ? t73184 : Value(((((((({ Value t73181 = get(q2_39496, NM(4), SITE(44764)); less(t73181, Value((5.0 * num(get(q2_39496, NM(140), SITE(44765))))), 1); }) && ({ Value t73182 = get(q2_39496, NM(368), SITE(44766)); less(t73182, add(get(q2_39496, NM(127), SITE(44767)), Value(0.8)), 0); })) && less(get(q2_39496, NM(140), SITE(44768)), Value(5.0), 0)) && less(lengthOf(get(q2_39496, NM(124), SITE(44769)), SITE(44770)), Value(9.0), 0)) && less(get(q2_39496, NM(204), SITE(44771)), Value(0.97), 0)) && ({ Value t73183 = get(q2_39496, NM(369), SITE(44772)); less(t73183, add(get(q2_39496, NM(127), SITE(44773)), Value(5.0)), 0); })) && !truthy(get(H7_39487, NM(433), SITE(44774))))); }); set(q2_39496, NM(1395), t73185, SITE(44775)); t73185; });
Value t_39497 = ({ const Value t73186[] = {get(q2_39496, NM(124), SITE(44776)), ({ Value t73187 = get(q2_39496, NM(368), SITE(44777)); add(t73187, Value((num(get(q2_39496, NM(140), SITE(44778))) * 0.93))); })}; call(G.span5_4499, undefined, t73186, uint32_t(2)); }); Value b_39498 = ({ const Value t73188[] = {get(q2_39496, NM(124), SITE(44779)), ({ Value t73189 = get(q2_39496, NM(368), SITE(44780)); add(t73189, Value((num(get(q2_39496, NM(140), SITE(44781))) * 0.07))); })}; call(G.span5_4499, undefined, t73188, uint32_t(2)); });
(void)({ const double t73191 = (truthy(t_39497) ? ({ Value t73190 = element(t_39497, 1.0); (num(t73190) - num(element(t_39497, 0.0))); }) : 0.0); set(q2_39496, NM(13), Value(t73191), SITE(44782)); t73191; });
(void)({ const Value t73193 = (truthy(b_39498) ? Value(({ Value t73192 = element(b_39498, 1.0); (num(t73192) - num(element(b_39498, 0.0))); })) : get(q2_39496, NM(4), SITE(44783))); set(q2_39496, NM(433), t73193, SITE(44784)); t73193; });
(void)({ const double t73195 = (truthy(t_39497) ? ({ Value t73194 = element(t_39497, 0.0); (num(t73194) - num(get(q2_39496, NM(321), SITE(44785)))); }) : (num(get(q2_39496, NM(4), SITE(44786))) / 2.0)); set(q2_39496, NM(538), Value(t73195), SITE(44787)); t73195; });
(void)({ const double t73197 = (truthy(t_39497) ? ({ Value t73196 = get(q2_39496, NM(322), SITE(44788)); (num(t73196) - num(element(t_39497, 1.0))); }) : (num(get(q2_39496, NM(4), SITE(44789))) / 2.0)); set(q2_39496, NM(1865), Value(t73197), SITE(44790)); t73197; });
}
}

Value roofs_39492 = construct(global(NM(679), SITE(44791)), nullptr, uint32_t(0));
if (!truthy(get(H7_39487, NM(1866), SITE(44792)))) {
(void)({ const Value t73198 = L5_39490; ({ const Value t73199[] = {Value(function(w4573, "", 2, {notes_39486, L5_39490, roofs_39492}, 2))}; invoke(t73198, NM(21), SITE(44793), t73199, uint32_t(1)); }); });
}

for (Walk t73200(L5_39490); t73200.next();) { Value q2_39521 = t73200.now();
{
if (truthy(({ const Value t73202 = ({ const Value t73201 = get(q2_39521, NM(1867), SITE(44794)); truthy(t73201) ? t73201 : get(q2_39521, NM(1067), SITE(44795)); }); truthy(t73202) ? t73202 : get(q2_39521, NM(1395), SITE(44796)); }))) {
continue;
}
Value roof6_39522 = ({ const Value t73203 = roofs_39492; ({ const Value t73204[] = {q2_39521}; invoke(t73203, NM(75), SITE(44797), t73204, uint32_t(1)); }); }); double mid6_39523 = (num(({ Value t73205 = get(q2_39521, NM(321), SITE(44798)); add(t73205, get(q2_39521, NM(322), SITE(44799))); })) / 2.0); bool foot8_39524 = (({ Value t73208 = get(q2_39521, NM(368), SITE(44800)); less(t73208, ({ Value t73207 = get(q2_39521, NM(127), SITE(44801)); add(t73207, ({ const Value t73206 = get(H7_39487, NM(191), SITE(44802)); !t73206.none() ? t73206 : Value(1.35); })); }), 0); }) || ((((((({ Value t73209 = get(H7_39487, NM(191), SITE(44803)); equal(t73209, ({ 0.0; undefined; })); }) && ({ Value t73210 = get(q2_39521, NM(368), SITE(44804)); less(t73210, add(get(q2_39521, NM(127), SITE(44805)), Value(3.4)), 0); })) && less(get(q2_39521, NM(140), SITE(44806)), Value(4.0), 1)) && less(get(q2_39521, NM(4), SITE(44807)), Value(4.0), 1)) && !truthy(get(q2_39521, NM(1868), SITE(44808)))) && f4572(q2_39521)) && !truthy(({ const Value t73211 = l_39489; ({ const Value t73212[] = {Value(function(w4577, "", 1, {q2_39521}, 2))}; invoke(t73211, NM(73), SITE(44809), t73212, uint32_t(1)); }); }))));
if (truthy(get(q2_39521, NM(1868), SITE(44810)))) {
{
Value s2_39529 = ({ const Value t73213[] = {q2_39521, null, TX(2611)}; call(G.make4_4509, undefined, t73213, uint32_t(3)); });
(void)({ const bool t73214 = true; set(s2_39529, NM(136), Value(t73214), SITE(44811)); t73214; });
(void)({ const Value t73215 = l_39489; ({ const Value t73216[] = {s2_39529}; invoke(t73215, NM(2), SITE(44812), t73216, uint32_t(1)); }); });
continue;
}
}
Value on14_39525 = ({ const Value t73217 = l_39489; ({ const Value t73218[] = {Value(function(w4578, "", 1, {q2_39521, Value(mid6_39523)}, 2))}; invoke(t73217, NM(1869), SITE(44813), t73218, uint32_t(1)); }); });
if (truthy(({ const Value t73221 = on14_39525; !truthy(t73221) ? t73221 : Value(!truthy(({ const Value t73220 = ({ const Value t73219 = roof6_39522; !truthy(t73219) ? t73219 : Value(foot8_39524); }); !truthy(t73220) ? t73220 : Value(less(get(q2_39521, NM(4), SITE(44814)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_39521, NM(4), SITE(44815)), Value(0.25), 1) && less(get(q2_39521, NM(4), SITE(44816)), Value(4.0), 0)) && less(get(q2_39521, NM(140), SITE(44817)), Value(0.4), 1)) && less(get(q2_39521, NM(140), SITE(44818)), Value(3.4), 0)) && less(lengthOf(get(q2_39521, NM(124), SITE(44819)), SITE(44820)), Value(7.0), 0)) && ({ Value t73222 = get(q2_39521, NM(4), SITE(44821)); less(t73222, Value((num(get(on14_39525, NM(4), SITE(44822))) * 0.6)), 0); })) && less(({ const Value t73223[] = {get(q2_39521, NM(186), SITE(44823)), get(on14_39525, NM(186), SITE(44824))}; call(G.far5_4503, undefined, t73223, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_39521, NM(204), SITE(44825)), Value(0.8), 1)) && !({ Value t73224 = get(q2_39521, NM(368), SITE(44826)); less(t73224, add(get(on14_39525, NM(368), SITE(44827)), Value(0.35)), 0); }))) {
(void)({ const Value t73225 = get(on14_39525, NM(569), SITE(44828)); ({ const Value t73226[] = {q2_39521}; invoke(t73225, NM(2), SITE(44829), t73226, uint32_t(1)); }); });
}
if (((({ Value t73227 = get(q2_39521, NM(4), SITE(44830)); less(t73227, Value((0.8 * num(get(on14_39525, NM(4), SITE(44831))))), 1); }) && ({ Value t73228 = get(q2_39521, NM(140), SITE(44832)); less(t73228, Value((0.4 * num(get(on14_39525, NM(140), SITE(44833))))), 0); })) && less(get(q2_39521, NM(204), SITE(44834)), Value(0.9), 1))) {
(void)({ const Value t73230 = add(({ const Value t73229 = get(on14_39525, NM(1054), SITE(44835)); truthy(t73229) ? t73229 : Value(0.0); }), Value(1.0)); set(on14_39525, NM(1054), t73230, SITE(44836)); t73230; });
}
({ const Value t73231 = on14_39525; const Value t73233 = get(t73231, NM(1713), SITE(44837)); const double t73234 = (num(t73233) + 1.0); set(t73231, NM(1713), Value(t73234), SITE(44838)); t73234; });
continue;
}
}
if (((less(get(q2_39521, NM(204), SITE(44839)), Value(0.5), 0) && less(lengthOf(get(q2_39521, NM(124), SITE(44840)), SITE(44841)), Value(4.0), 1)) && less(get(q2_39521, NM(4), SITE(44842)), Value(2.0), 1))) {
{
Value s2_39531 = ({ const Value t73235 = l_39489; ({ const Value t73236[] = {Value(function(w4579, "", 1, {q2_39521}, 2))}; invoke(t73235, NM(1869), SITE(44843), t73236, uint32_t(1)); }); });
if (truthy(({ const Value t73237 = s2_39531; !truthy(t73237) ? t73237 : Value(!truthy(get(s2_39531, NM(1270), SITE(44844)))); }))) {
{
(void)({ const Value t73238 = q2_39521; set(s2_39531, NM(1270), t73238, SITE(44845)); t73238; });
continue;
}
}
}
}
if (foot8_39524) {
{
if (!f4572(q2_39521)) {
{
if ((((less(get(q2_39521, NM(4), SITE(44846)), Value(0.9), 1) && less(get(q2_39521, NM(4), SITE(44847)), Value(2.2), 0)) && less(get(q2_39521, NM(140), SITE(44848)), Value(5.0), 1)) && less(get(q2_39521, NM(204), SITE(44849)), Value(0.5), 1))) {
(void)({ const Value t73239 = l_39489; ({ const Value t73240[] = {({ const Value t73241[] = {q2_39521, null, TX(1987)}; call(G.make4_4509, undefined, t73241, uint32_t(3)); })}; invoke(t73239, NM(2), SITE(44850), t73240, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t73242 = l_39489; ({ const Value t73243[] = {({ const Value t73244[] = {q2_39521, roof6_39522, TX(500)}; call(G.make4_4509, undefined, t73244, uint32_t(3)); })}; invoke(t73242, NM(2), SITE(44851), t73243, uint32_t(1)); }); });
continue;
}
}
Value under13_39526 = ({ const Value t73245 = l_39489; ({ const Value t73246[] = {Value(function(w4580, "", 1, {q2_39521}, 2))}; invoke(t73245, NM(1869), SITE(44852), t73246, uint32_t(1)); }); });
const Value t73247 = listOf(f4576(mid6_39523, l_39489)); Value t_39527 = element(t73247, 0.0);
if (truthy(({ const Value t73252 = ({ const Value t73251 = ({ const Value t73248 = under13_39526; !truthy(t73248) ? t73248 : Value(less(get(q2_39521, NM(4), SITE(44853)), Value(0.35), 1)); }); !truthy(t73251) ? t73251 : Value((less(get(q2_39521, NM(140), SITE(44854)), Value(0.5), 1) || ((less(get(q2_39521, NM(140), SITE(44855)), Value(0.4999), 1) && ({ Value t73249 = get(H7_39487, NM(15), SITE(44856)); !equal(t73249, ({ 0.0; undefined; })); })) && ({ Value t73250 = get(under13_39526, NM(140), SITE(44857)); less(t73250, get(H7_39487, NM(15), SITE(44858)), 3); })))); }); !truthy(t73252) ? t73252 : Value(less(get(q2_39521, NM(204), SITE(44859)), Value(0.4), 1)); }))) {
{
if ((({ Value t73253 = get(q2_39521, NM(369), SITE(44860)); less(t73253, Value((num(t_39527) - 0.15)), 0); }) && !truthy(({ const Value t73258 = ({ const Value t73256 = ({ const Value t73255 = ({ const Value t73254 = get(under13_39526, NM(565), SITE(44861)); !truthy(t73254) ? t73254 : Value(less(get(q2_39521, NM(4), SITE(44862)), Value(0.8), 1)); }); !truthy(t73255) ? t73255 : Value(less(get(q2_39521, NM(4), SITE(44863)), Value(7.0), 0)); }); !truthy(t73256) ? t73256 : Value(less(get(q2_39521, NM(140), SITE(44864)), Value(0.7), 1)); }); !truthy(t73258) ? t73258 : Value(({ Value t73257 = get(q2_39521, NM(369), SITE(44865)); less(t73257, add(get(under13_39526, NM(369), SITE(44866)), Value(0.3)), 1); })); })))) {
{
({ const Value t73259 = under13_39526; const Value t73261 = get(t73259, NM(1713), SITE(44867)); const double t73262 = (num(t73261) + 1.0); set(t73259, NM(1713), Value(t73262), SITE(44868)); t73262; });
continue;
}
}
if (((((((((!truthy(get(under13_39526, NM(565), SITE(44869))) && equal(lengthOf(get(q2_39521, NM(124), SITE(44870)), SITE(44871)), Value(4.0))) && equal(lengthOf(get(under13_39526, NM(124), SITE(44872)), SITE(44873)), Value(4.0))) && less(get(q2_39521, NM(204), SITE(44874)), Value(0.97), 1)) && less(get(under13_39526, NM(204), SITE(44875)), Value(0.97), 1)) && less(({ const Value t73263[] = {Value(({ Value t73264 = get(q2_39521, NM(321), SITE(44876)); (num(t73264) - num(get(under13_39526, NM(321), SITE(44877)))); }))}; call(G.abs10_4497, undefined, t73263, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t73265[] = {Value(({ Value t73266 = get(q2_39521, NM(322), SITE(44878)); (num(t73266) - num(get(under13_39526, NM(322), SITE(44879)))); }))}; call(G.abs10_4497, undefined, t73265, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t73267[] = {Value(({ Value t73268 = get(q2_39521, NM(368), SITE(44880)); (num(t73268) - num(get(under13_39526, NM(369), SITE(44881)))); }))}; call(G.abs10_4497, undefined, t73267, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t73269[] = {get(q2_39521, NM(186), SITE(44882)), get(under13_39526, NM(186), SITE(44883))}; call(G.far5_4503, undefined, t73269, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t73270 = under13_39526; needObject(t73270); Value x02_39535 = get(t73270, NM(321), SITE(44884)); Value x12_39536 = get(t73270, NM(322), SITE(44885)); Value y02_39537 = get(t73270, NM(368), SITE(44886));
(void)({ const Value t73271 = listed({listed({x02_39535, y02_39537}), listed({x12_39536, y02_39537}), listed({x12_39536, get(q2_39521, NM(369), SITE(44887))}), listed({x02_39535, get(q2_39521, NM(369), SITE(44888))})}); set(under13_39526, NM(124), t73271, SITE(44889)); t73271; });
(void)({ const Value t73272 = get(q2_39521, NM(369), SITE(44890)); set(under13_39526, NM(369), t73272, SITE(44891)); t73272; });
(void)({ const double t73273 = (num(get(q2_39521, NM(369), SITE(44892))) - num(y02_39537)); set(under13_39526, NM(140), Value(t73273), SITE(44893)); t73273; });
(void)({ const double t73275 = ({ Value t73274 = get(under13_39526, NM(4), SITE(44894)); (num(t73274) * num(get(under13_39526, NM(140), SITE(44895)))); }); set(under13_39526, NM(846), Value(t73275), SITE(44896)); t73275; });
(void)({ const Value t73277 = add(({ const Value t73276 = get(under13_39526, NM(1054), SITE(44897)); truthy(t73276) ? t73276 : Value(0.0); }), Value(1.0)); set(under13_39526, NM(1054), t73277, SITE(44898)); t73277; });
if (truthy(roof6_39522)) {
(void)({ const Value t73278 = roof6_39522; set(under13_39526, NM(565), t73278, SITE(44899)); t73278; });
}
continue;
}
}
Value s2_39534 = ({ const Value t73279[] = {q2_39521, roof6_39522, TX(2612)}; call(G.make4_4509, undefined, t73279, uint32_t(3)); });
(void)({ const Value t73280 = under13_39526; set(s2_39534, NM(176), t73280, SITE(44900)); t73280; });
(void)({ const Value t73281 = l_39489; ({ const Value t73282[] = {s2_39534}; invoke(t73281, NM(2), SITE(44901), t73282, uint32_t(1)); }); });
continue;
}
}
{
Value s2_39538 = ({ const bool t73285 = (((!truthy(under13_39526) && equal(lengthOf(get(q2_39521, NM(124), SITE(44902)), SITE(44903)), Value(4.0))) && less(get(q2_39521, NM(140), SITE(44904)), Value(2.0), 1)) && less(get(q2_39521, NM(4), SITE(44905)), Value(4.0), 1)); !t73285 ? Value(t73285) : ({ const Value t73283 = l_39489; ({ const Value t73284[] = {Value(function(w4581, "", 1, {q2_39521}, 2))}; invoke(t73283, NM(1869), SITE(44906), t73284, uint32_t(1)); }); }); });
if (truthy(s2_39538)) {
{
(void)({ const Value t73286 = listed({listed({get(q2_39521, NM(321), SITE(44907)), get(s2_39538, NM(369), SITE(44908))}), listed({get(q2_39521, NM(322), SITE(44909)), get(s2_39538, NM(369), SITE(44910))}), listed({get(q2_39521, NM(322), SITE(44911)), get(q2_39521, NM(369), SITE(44912))}), listed({get(q2_39521, NM(321), SITE(44913)), get(q2_39521, NM(369), SITE(44914))})}); set(q2_39521, NM(124), t73286, SITE(44915)); t73286; });
(void)({ const Value t73287 = get(s2_39538, NM(369), SITE(44916)); set(q2_39521, NM(368), t73287, SITE(44917)); t73287; });
(void)({ const double t73289 = ({ Value t73288 = get(q2_39521, NM(369), SITE(44918)); (num(t73288) - num(get(q2_39521, NM(368), SITE(44919)))); }); set(q2_39521, NM(140), Value(t73289), SITE(44920)); t73289; });
Value e_39540 = ({ const Value t73290[] = {q2_39521, null, TX(2612)}; call(G.make4_4509, undefined, t73290, uint32_t(3)); });
(void)({ const Value t73291 = s2_39538; set(e_39540, NM(176), t73291, SITE(44921)); t73291; });
(void)({ const Value t73292 = l_39489; ({ const Value t73293[] = {e_39540}; invoke(t73292, NM(2), SITE(44922), t73293, uint32_t(1)); }); });
continue;
}
}
}
if (((((less(get(q2_39521, NM(140), SITE(44923)), Value(2.6), 1) && less(get(q2_39521, NM(4), SITE(44924)), Value(2.4), 1)) && ({ Value t73294 = get(q2_39521, NM(4), SITE(44925)); less(t73294, Value((1.45 * num(get(q2_39521, NM(140), SITE(44926))))), 0); })) && less(get(q2_39521, NM(204), SITE(44927)), Value(0.55), 1)) && !truthy(get(H7_39487, NM(136), SITE(44928))))) {
{
(void)({ const Value t73295 = l_39489; ({ const Value t73296[] = {({ const Value t73297[] = {q2_39521, roof6_39522, TX(2299)}; call(G.make4_4509, undefined, t73297, uint32_t(3)); })}; invoke(t73295, NM(2), SITE(44929), t73296, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t73301 = ((less(get(q2_39521, NM(4), SITE(44930)), Value(1.4), 1) && ({ Value t73298 = get(q2_39521, NM(140), SITE(44931)); less(t73298, Value((truthy(get(H7_39487, NM(136), SITE(44932))) ? 0.3 : 0.8)), 1); })) && ({ Value t73299 = get(q2_39521, NM(204), SITE(44933)); less(t73299, Value((truthy(get(H7_39487, NM(136), SITE(44934))) ? 0.3 : 0.6)), 1); })); !t73301 ? Value(t73301) : ({ const Value t73300 = get(H7_39487, NM(136), SITE(44935)); truthy(t73300) ? t73300 : Value(!truthy(get(q2_39521, NM(15), SITE(44936)))); }); }))) {
{
Value s2_39541 = ({ const Value t73302[] = {q2_39521, null, TX(2611)}; call(G.make4_4509, undefined, t73302, uint32_t(3)); });
(void)({ const bool t73303 = true; set(s2_39541, NM(136), Value(t73303), SITE(44937)); t73303; });
(void)({ const Value t73304 = l_39489; ({ const Value t73305[] = {s2_39541}; invoke(t73304, NM(2), SITE(44938), t73305, uint32_t(1)); }); });
}
}
}
}
if (({ Value t73307 = lengthOf(l_39489, SITE(44939)); less(t73307, ({ const Value t73306 = get(H7_39487, NM(3), SITE(44940)); truthy(t73306) ? t73306 : Value(64.0); }), 1); })) {
{
Value base11_39542 = ({ const Value t73308[] = {({ const Value t73309 = l_39489; ({ const Value t73310[] = {Value(function(w4582, "", 1, {}, 2))}; invoke(t73309, NM(16), SITE(44941), t73310, uint32_t(1)); }); })}; construct(global(NM(306), SITE(44942)), t73308, uint32_t(1)); }); Value k_39543 = ({ const Value t73315 = ({ const Value t73313 = ({ const Value t73311 = l_39489; ({ const Value t73312[] = {Value(function(w4583, "", 1, {base11_39542}, 2))}; invoke(t73311, NM(70), SITE(44943), t73312, uint32_t(1)); }); }); ({ const Value t73314[] = {Value(function(w4584, "", 2, {}, 2))}; invoke(t73313, NM(78), SITE(44944), t73314, uint32_t(1)); }); }); ({ const Value t73316[] = {Value(0.0), Value(({ Value t73318 = lengthOf(l_39489, SITE(44945)); (num(t73318) - num(({ const Value t73317 = get(H7_39487, NM(3), SITE(44946)); truthy(t73317) ? t73317 : Value(64.0); }))); }))}; invoke(t73315, NM(74), SITE(44947), t73316, uint32_t(2)); }); });
Value out10_39544 = ({ const Value t73319[] = {k_39543}; construct(global(NM(306), SITE(44948)), t73319, uint32_t(1)); });
{ Value i_39549 = lengthOf(l_39489, SITE(44949));
for (; truthy(({ const double t73321 = num(i_39549); i_39549 = Value((t73321 - 1.0)); t73321; })); ) {
if (truthy(({ const Value t73322 = out10_39544; ({ const Value t73323[] = {element(l_39489, i_39549)}; invoke(t73322, NM(84), SITE(44950), t73323, uint32_t(1)); }); }))) {
(void)({ const Value t73324 = l_39489; ({ const Value t73325[] = {i_39549, Value(1.0)}; invoke(t73324, NM(526), SITE(44951), t73325, uint32_t(2)); }); });
}
} }
}
}
if (truthy(get(H7_39487, NM(424), SITE(44952)))) {
{
for (Walk t73326(l_39489); t73326.next();) { Value s2_39550 = t73326.now();
if ((equal(get(s2_39550, NM(1870), SITE(44953)), TX(500)) && less(get(s2_39550, NM(368), SITE(44954)), Value(0.5), 1))) {
{
Value q2_39551 = ({ const Value t73327 = l_39489; ({ const Value t73328[] = {Value(function(w4585, "", 1, {s2_39550}, 2))}; invoke(t73327, NM(208), SITE(44955), t73328, uint32_t(1)); }); });
if (truthy(q2_39551)) {
{
(void)({ const Value t73329 = TX(2612); set(s2_39550, NM(1870), t73329, SITE(44956)); t73329; });
(void)({ const Value t73330 = q2_39551; set(s2_39550, NM(176), t73330, SITE(44957)); t73330; });
}
}
}
}
}
}
}
for (Walk t73331(l_39489); t73331.next();) { Value s2_39553 = t73331.now();
{
(void)f4586(s2_39553, H7_39487);
(void)({ const Value t73332 = get(H7_39487, NM(424), SITE(44958)); set(s2_39553, NM(424), t73332, SITE(44959)); t73332; });
}
}
if (!truthy(get(H7_39487, NM(1079), SITE(44960)))) {
{ Value i_39554 = lengthOf(l_39489, SITE(44961));
for (; truthy(({ const double t73334 = num(i_39554); i_39554 = Value((t73334 - 1.0)); t73334; })); ) {
{
Value s2_39555 = element(l_39489, i_39554); Value u_39556 = get(s2_39555, NM(176), SITE(44962));
if (truthy(({ const Value t73340 = ({ const Value t73339 = ({ const Value t73337 = ({ const Value t73335 = u_39556; !truthy(t73335) ? t73335 : Value(!truthy(get(u_39556, NM(565), SITE(44963)))); }); !truthy(t73337) ? t73337 : Value(({ Value t73336 = get(s2_39555, NM(1079), SITE(44964)); less(t73336, get(u_39556, NM(1079), SITE(44965)), 1); })); }); !truthy(t73339) ? t73339 : Value(({ Value t73338 = get(s2_39555, NM(4), SITE(44966)); less(t73338, Value((0.82 * num(get(u_39556, NM(4), SITE(44967))))), 1); })); }); !truthy(t73340) ? t73340 : Value(equal(get(u_39556, NM(83), SITE(44968)), TX(2613))); }))) {
(void)({ const Value t73341 = get(s2_39555, NM(1079), SITE(44969)); set(u_39556, NM(1079), t73341, SITE(44970)); t73341; });
}
}
} }
}
for (Walk t73342(l_39489); t73342.next();) { Value s2_39557 = t73342.now();
if (equal(get(s2_39557, NM(1870), SITE(44971)), TX(2612))) {
(void)f4598(s2_39557);
}
}
(void)f4599(l_39489);
if (truthy(get(H7_39487, NM(1871), SITE(44972)))) {
{
for (Walk t73343(l_39489); t73343.next();) { Value s2_39558 = t73343.now();
if (equal(get(s2_39558, NM(1870), SITE(44973)), TX(1987))) {
{
(void)({ const Value t73345 = ({ const Value t73344[] = {get(s2_39558, NM(129), SITE(44974)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t73344, uint32_t(3)); }); set(s2_39558, NM(129), t73345, SITE(44975)); t73345; });
(void)({ const double t73347 = ({ Value t73346 = get(H7_39487, NM(1871), SITE(44976)); (num(t73346) - num(get(s2_39558, NM(129), SITE(44977)))); }); set(s2_39558, NM(1079), Value(t73347), SITE(44978)); t73347; });
}
}
}
}
}
for (Walk t73348(({ const Value t73349 = l_39489; invoke(t73349, NM(74), SITE(44979), nullptr, uint32_t(0)); })); t73348.next();) { Value s2_39559 = t73348.now();
{
Value a2_39560 = f4587(s2_39559);
if (truthy(a2_39560)) {
(void)({ const Value t73350 = l_39489; ({ const Value t73351[] = {a2_39560}; invoke(t73350, NM(2), SITE(44980), t73351, uint32_t(1)); }); });
}
}
}
(void)f4588(l_39489);
Value f3_39494 = made(SHAPE(702), {l_39489, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t73352(l_39489); t73352.next();) { Value s2_39561 = t73352.now();
{
(void)({ const double t73354 = ({ Value t73353 = get(f3_39494, NM(321), SITE(44981)); Jmin(num(t73353), num(get(s2_39561, NM(321), SITE(44982)))); }); set(f3_39494, NM(321), Value(t73354), SITE(44983)); t73354; });
(void)({ const double t73356 = ({ Value t73355 = get(f3_39494, NM(322), SITE(44984)); Jmax(num(t73355), num(get(s2_39561, NM(322), SITE(44985)))); }); set(f3_39494, NM(322), Value(t73356), SITE(44986)); t73356; });
(void)({ const double t73358 = ({ Value t73357 = get(f3_39494, NM(1872), SITE(44987)); Jmin(num(t73357), num(get(s2_39561, NM(129), SITE(44988)))); }); set(f3_39494, NM(1872), Value(t73358), SITE(44989)); t73358; });
(void)({ const double t73361 = ({ Value t73360 = get(f3_39494, NM(1873), SITE(44990)); Jmax(num(t73360), num(({ Value t73359 = get(s2_39561, NM(129), SITE(44991)); add(t73359, get(s2_39561, NM(1079), SITE(44992))); }))); }); set(f3_39494, NM(1873), Value(t73361), SITE(44993)); t73361; });
}
}
return f3_39494;
}
// sheet 138541
Value w4761(const Call& c) { (void)c;   const Value at19_40470 = c.fn->held_()[0]; const Value f3_40467 = c.fn->held_()[1]; const Value lots_40472 = c.fn->held_()[2]; const Value out10_40461 = c.fn->held_()[3]; const Value off3_40463 = c.fn->held_()[4]; const Value cols3_40468 = c.fn->held_()[5]; const Value sc_40459 = c.fn->held_()[6]; const Value mid6_40462 = c.fn->held_()[7]; const double sg_40464 = num(c.fn->held_()[8]); const Value walk6_40466 = c.fn->held_()[9];  Value x_40503 = c[0]; Value b_40504 = c[1]; Value low9_40505 = c[2]; 
Value q2_40506 = f4756(x_40503, b_40504, off3_40463, cols3_40468, sc_40459, mid6_40462, sg_40464, out10_40461);
Value y_40507 = Value(0.0);
if (truthy(low9_40505)) {
(void)(y_40507 = f4757(x_40503, b_40504, walk6_40466, sc_40459, off3_40463, mid6_40462, sg_40464, cols3_40468, out10_40461));
} else {
{
Value s2_40508 = null;
for (Walk t74984(get(f3_40467, NM(117), SITE(46541))); t74984.next();) { Value e_40509 = t74984.now();
if (((less(x_40503, Value((num(get(e_40509, NM(321), SITE(46542))) - 1.0)), 1) && less(x_40503, add(get(e_40509, NM(322), SITE(46543)), Value(1.0)), 0)) && !truthy(({ const Value t74986 = s2_40508; !truthy(t74986) ? t74986 : Value(({ Value t74985 = get(s2_40508, NM(369), SITE(46544)); less(t74985, get(e_40509, NM(369), SITE(46545)), 1); })); })))) {
(void)(s2_40508 = e_40509);
}
}
(void)(y_40507 = ({ const Value t74993 = ({ const Value t74992 = s2_40508; !truthy(t74992) ? t74992 : ({ Value t74988; t74988 = ({ const Value t74991 = ({ const Value t74989 = lots_40472; ({ const Value t74990[] = {get(s2_40508, NM(1314), SITE(46546))}; invoke(t74989, NM(75), SITE(46547), t74990, uint32_t(1)); }); }); if (t74991.none()) goto L74987; element(t74991, 3.0); }); L74987: t74988; }); }); truthy(t74993) ? t74993 : f4757(x_40503, b_40504, walk6_40466, sc_40459, off3_40463, mid6_40462, sg_40464, cols3_40468, out10_40461); }));
}
}
return listed({element(q2_40506, 0.0), Value(({ Value t74994 = y_40507; (num(t74994) - num(get(out10_40461, NM(8), SITE(46548)))); })), element(q2_40506, 1.0)});
}
// flanks3 138565
Value f4766(Value l_40538, Value f3_40539, Value c2_40540, Value P15_40541, Value V5_40542) { Globals& G = *now_; 
for (Walk t75013(l_40538); t75013.next();) { Value q2_40543 = t75013.now();
{
Value x_40544 = get(q2_40543, NM(7), SITE(46565)); Value m3_40545 = ({ Value t75014 = get(q2_40543, NM(129), SITE(46566)); add(t75014, Value((num(get(q2_40543, NM(4), SITE(46567))) / 2.0))); }); Value y_40546 = ({ Value t75015 = get(q2_40543, NM(8), SITE(46568)); add(t75015, Value((num(get(q2_40543, NM(140), SITE(46569))) / 2.0))); });
Value s2_40547 = null; double d_40548 = 1.5;
for (Walk t75016(get(f3_40539, NM(117), SITE(46570))); t75016.next();) { Value e_40556 = t75016.now();
{
double g_40557 = std::fabs((num(get(e_40556, NM(322), SITE(46571))) - num(x_40544)));
if (((((((g_40557 < d_40548) && equal(get(e_40556, NM(83), SITE(46572)), TX(2613))) && less(m3_40545, Value((num(get(e_40556, NM(129), SITE(46573))) - 0.3)), 1)) && less(m3_40545, add(({ Value t75017 = get(e_40556, NM(129), SITE(46574)); add(t75017, get(e_40556, NM(1079), SITE(46575))); }), Value(0.3)), 0)) && less(y_40546, Value((num(get(e_40556, NM(368), SITE(46576))) - 0.3)), 1)) && less(y_40546, add((truthy(get(e_40556, NM(565), SITE(46580))) ? get(get(e_40556, NM(565), SITE(46577)), NM(369), SITE(46578)) : get(e_40556, NM(369), SITE(46579))), Value(0.3)), 0))) {
{
(void)(d_40548 = g_40557);
(void)(s2_40547 = e_40556);
}
}
}
}
if (!truthy(s2_40547)) {
continue;
}
const Value t75020 = ({ const Value t75018 = P15_40541; ({ const Value t75019[] = {s2_40547}; invoke(t75018, NM(6), SITE(46581), t75019, uint32_t(1)); }); }); needObject(t75020); Value at19_40549 = get(t75020, NM(81), SITE(46582)); Value ex_40550 = get(t75020, NM(1880), SITE(46583)); Value a2_40551 = ({ const Value t75021[] = {s2_40547, c2_40540, get(c2_40540, NM(372), SITE(46584))}; call(G.lamplit_4522, undefined, t75021, uint32_t(3)); }); Value o_40552 = ({ const Value t75025 = ({ const Value t75022 = get(get(c2_40540, NM(372), SITE(46585)), NM(607), SITE(46586)); !truthy(t75022) ? t75022 : get(s2_40547, NM(1886), SITE(46587)); }); !truthy(t75025) ? t75025 : ({ const Value t75023 = c2_40540; ({ const Value t75024[] = {get(s2_40547, NM(1886), SITE(46588))}; invoke(t75023, NM(1201), SITE(46589), t75024, uint32_t(1)); }); }); }); Value n3_40553 = listed({element(ex_40550, 0.0), Value(0.0), element(ex_40550, 1.0)}); Value col_40554 = ({ const Value t75028 = ({ const Value t75026 = c2_40540; ({ const Value t75027[] = {get(q2_40543, NM(186), SITE(46590))}; invoke(t75026, NM(1201), SITE(46591), t75027, uint32_t(1)); }); }); ({ const Value t75029[] = {Value(function(w4767, "", 2, {a2_40551, o_40552}, 2))}; invoke(t75028, NM(16), SITE(46592), t75029, uint32_t(1)); }); }); Value p_40555 = ({ const Value t75036 = (truthy(get(q2_40543, NM(568), SITE(46612))) ? listed({listed({get(q2_40543, NM(129), SITE(46593)), get(q2_40543, NM(8), SITE(46594))}), listed({({ Value t75030 = get(q2_40543, NM(129), SITE(46595)); add(t75030, get(q2_40543, NM(4), SITE(46596))); }), get(q2_40543, NM(8), SITE(46597))}), listed({m3_40545, ({ Value t75031 = get(q2_40543, NM(8), SITE(46598)); add(t75031, get(q2_40543, NM(140), SITE(46599))); })})}) : listed({listed({get(q2_40543, NM(129), SITE(46600)), get(q2_40543, NM(8), SITE(46601))}), listed({({ Value t75032 = get(q2_40543, NM(129), SITE(46602)); add(t75032, get(q2_40543, NM(4), SITE(46603))); }), get(q2_40543, NM(8), SITE(46604))}), listed({({ Value t75033 = get(q2_40543, NM(129), SITE(46605)); add(t75033, get(q2_40543, NM(4), SITE(46606))); }), ({ Value t75034 = get(q2_40543, NM(8), SITE(46607)); add(t75034, get(q2_40543, NM(140), SITE(46608))); })}), listed({get(q2_40543, NM(129), SITE(46609)), ({ Value t75035 = get(q2_40543, NM(8), SITE(46610)); add(t75035, get(q2_40543, NM(140), SITE(46611))); })})})); ({ const Value t75037[] = {Value(function(w4768, "", 1, {at19_40549, x_40544, q2_40543}, 2))}; invoke(t75036, NM(16), SITE(46613), t75037, uint32_t(1)); }); });
for (Walk t75038((truthy(get(q2_40543, NM(568), SITE(46614))) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t75038.next();) { Value k_40562 = t75038.now();
(void)({ const Value t75039 = V5_40542; ({ const Value t75040[] = {element(p_40555, k_40562), listed({Value(0.0), Value(0.0)}), col_40554, Value(G.PLAIN6_4527), n3_40553}; invoke(t75039, NM(716), SITE(46615), t75040, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 139028
Value w4792(const Call& c) { Globals& G = *now_; (void)c;   const double j_40730 = num(c.fn->held_()[0]); const double m3_40731 = num(c.fn->held_()[1]);  Value e_40735 = c[0]; 
return Value(double(i32(num(({ Value t75472 = element(element(G.HEAT_4582, j_40730), e_40735); add(t75472, Value((({ Value t75471 = element(element(G.HEAT_4582, (j_40730 + 1.0)), e_40735); (num(t75471) - num(element(element(G.HEAT_4582, j_40730), e_40735))); }) * m3_40731))); }))) | i32(0.0)));
}
// fr 139713
Value f4854(Value q2_41039, Value sc_40910) { 
return ({ const Value t76314 = sc_40910; ({ const Value t76315[] = {q2_41039, Value(0.8)}; invoke(t76314, NM(584), SITE(47383), t76315, uint32_t(2)); }); });
}
// function 140463
Value w4926(const Call& c) { (void)c;   const Value g_41589 = c.fn->held_()[0]; const double x02_41585 = num(c.fn->held_()[1]); const double u_41586 = num(c.fn->held_()[2]);  const Value t77114 = listOf(c[0]); Value a2_41600 = element(t77114, 0.0); Value b_41601 = element(t77114, 1.0); Value i_41602 = c[1]; 
return ({ const Value t77115 = g_41589; const Value t77116 = element(t77115, (truthy(i_41602) ? TX(257) : TX(258))); ({ const Value t77117[] = {Value(f4922(a2_41600, x02_41585, u_41586)), Value(f4921(b_41601, u_41586))}; call(t77116, t77115, t77117, uint32_t(2)); }); });
}
// e 140794
Value w4987(const Call& c) { Globals& G = *now_; (void)c;   const Value p_41984 = c.fn->held_()[0]; const Value side8_41983 = c.fn->held_()[1]; const double o_41985 = num(c.fn->held_()[2]); const Value out10_41935 = c.fn->held_()[3];  Value h4_41986 = c[0]; 
Value b_41987 = ({ const Value t77644[] = {p_41984, Value((num(side8_41983) * o_41985))}; call(G.lay3_4159, undefined, t77644, uint32_t(2)); });
return listed({({ Value t77645 = get(p_41984, NM(7), SITE(48265)); add(t77645, element(b_41987, 0.0)); }), Value((num(h4_41986) - num(get(out10_41935, NM(8), SITE(48266))))), ({ Value t77646 = get(p_41984, NM(493), SITE(48267)); add(t77646, element(b_41987, 1.0)); })});
}
// function 144299
Value w5082(const Call& c) { (void)c;     Value p_42487 = c[0]; 
return ({ const Value t78233 = ({ const Value t78231 = p_42487; ({ const Value t78232[] = {Value(function(w5083, "", 1, {}, 2))}; invoke(t78231, NM(16), SITE(48616), t78232, uint32_t(1)); }); }); ({ const Value t78234[] = {TX(1)}; invoke(t78233, NM(17), SITE(48617), t78234, uint32_t(1)); }); });
}
// up6 144458
double f5097(double m4_42603, Value Ol_42516, Value len3_42508) { 
return (({ Value t79236 = f5096(m4_42603, Ol_42516, len3_42508); (num(t79236) - num(f5096((m4_42603 - 12.0), Ol_42516, len3_42508))); }) / 12.0);
}
// function 144772
Value w5167(const Call& c) { (void)c;   const Value skin4_42777 = c.fn->held_()[0];  Value p_42952 = c[0]; 
return Value(({ Value t79601 = get(skin4_42777, NM(13), SITE(49391)); (num(t79601) - num(element(p_42952, 1.0))); }));
}
// on14 144815
Value f5180(Value z_43002, double x_43003, Value n3_42766, Value m3_42767, double M7_42760, Value ring7_42764) { Globals& G = *now_; 
double i_43004 = 0.0;
while ((({ double t79641 = i_43004; (t79641 < (num(n3_42766) - 2.0)); }) && less(f5149(Value((i_43004 + 1.0)), ring7_42764), z_43002, 0))) {
(i_43004 = (i_43004 + 1.0));
}
Value u_43005 = ({ const Value t79642[] = {Value(({ double t79644 = (num(z_43002) - num(f5149(Value(i_43004), ring7_42764))); (t79644 / ({ Value t79643 = f5149(Value((i_43004 + 1.0)), ring7_42764); (num(t79643) - num(f5149(Value(i_43004), ring7_42764))); })); }))}; call(G.clamp4_264, undefined, t79642, uint32_t(1)); });
return add(({ const Value t79645[] = {f5181(element(ring7_42764, i_43004), m3_42767, M7_42760, x_43003), f5181(element(ring7_42764, (i_43004 + 1.0)), m3_42767, M7_42760, x_43003), u_43005}; call(G.mix3_265, undefined, t79645, uint32_t(3)); }), Value(0.5));
}
// function 145110
Value w5239(const Call& c) { (void)c;   const Value x03_43441 = c.fn->held_()[0];  Value p_43456 = c[0]; 
return listed({add(element(p_43456, 0.0), x03_43441), element(p_43456, 1.0), element(p_43456, 2.0)});
}
// build7 145466
Value f5277(Value gl_43607, Value q2_43608) { Globals& G = *now_; 
Value out10_43609 = Value(array());

if (({ Value t79998 = get(q2_43608, NM(1514), SITE(49543)); !equal(t79998, ({ 0.0; undefined; })); })) {
{
Value p_43624 = ({ const Value t80001 = get(q2_43608, NM(193), SITE(49544)); truthy(t80001) ? t80001 : ({ const Value t79999[] = {get(q2_43608, NM(1514), SITE(49545)), ({ const Value t80000 = get(q2_43608, NM(80), SITE(49546)); truthy(t80000) ? t80000 : Value(0.0); })}; call(G.other_387, undefined, t79999, uint32_t(2)); }); }); Value side8_43625 = f5051(made(SHAPE(777), {get(q2_43608, NM(1514), SITE(49547)), p_43624, get(q2_43608, NM(172), SITE(49548)), get(q2_43608, NM(680), SITE(49549))})); Value A3_43626 = ({ Value t80002 = G.ART2_708; element(t80002, get(q2_43608, NM(1514), SITE(49550))); });
(void)({ A3_43626; undefined; });
Value E2_43627 = ({ const Value t80005 = ({ Value t80004 = G.ENDS_940; element(t80004, ({ const Value t80003[] = {get(q2_43608, NM(1514), SITE(49551))}; call(G.bodyOf_127, undefined, t80003, uint32_t(1)); })); }); truthy(t80005) ? t80005 : f5078(185.0, 132.0, 88.0, undefined); });
(void)({ Value t80012 = ({ const Value t80006[] = {get(p_43624, NM(186), SITE(49552))}; call(G.hex9_4769, undefined, t80006, uint32_t(1)); }); Value t80013 = (truthy(({ const Value t80009[] = {p_43624, Value(!!truthy(get(E2_43627, NM(212), SITE(49554))))}; call(G.second2_942, undefined, t80009, uint32_t(2)); })) ? ({ const Value t80007[] = {({ const Value t80008[] = {p_43624, Value(!!truthy(get(E2_43627, NM(212), SITE(49553))))}; call(G.second2_942, undefined, t80008, uint32_t(2)); })}; call(G.hex9_4769, undefined, t80007, uint32_t(1)); }) : null); f5278(side8_43625, E2_43627, t80012, t80013, made(SHAPE(778), {get(q2_43608, NM(172), SITE(49555)), ({ const Value t80010[] = {({ const Value t80011 = get(q2_43608, NM(143), SITE(49556)); !t80011.none() ? t80011 : get(q2_43608, NM(1514), SITE(49557)); }), get(A3_43626, NM(394), SITE(49558))}; call(G.outOf_4768, undefined, t80010, uint32_t(2)); })}), 0.0, Value(0.0), gl_43607, q2_43608, out10_43609); });
return out10_43609;
}
}
Value K2_43611 = ({ Value t80014 = get(q2_43608, NM(83), SITE(49559)); f852(t80014, get(q2_43608, NM(148), SITE(49560))); }); Value names6_43612 = ({ Value t80015 = get(q2_43608, NM(83), SITE(49561)); Value t80016 = get(q2_43608, NM(148), SITE(49562)); f148(t80015, t80016, get(q2_43608, NM(104), SITE(49563))); }); Value more8_43613 = ({ Obj* t80017 = object(6); t80017->put(NM(813), get(q2_43608, NM(813), SITE(49564))); t80017->put(NM(417), get(q2_43608, NM(417), SITE(49565))); t80017->put(NM(1951), get(q2_43608, NM(1951), SITE(49566))); t80017->put(NM(172), get(q2_43608, NM(172), SITE(49567))); t80017->put(NM(1516), ({ const Value t80018[] = {get(q2_43608, NM(104), SITE(49568))}; call(G.HAND3_4773, undefined, t80018, uint32_t(1)); })); copyInto(t80017, (truthy(get(q2_43608, NM(504), SITE(49570))) ? made(SHAPE(779), {get(q2_43608, NM(504), SITE(49569))}) : Value(object()))); Value{t80017}; }); Value body3_43614 = ({ const Value t80019[] = {get(q2_43608, NM(373), SITE(49571))}; call(G.hex9_4769, undefined, t80019, uint32_t(1)); }); Value two11_43615 = (truthy(get(q2_43608, NM(1950), SITE(49573))) ? ({ const Value t80020[] = {get(q2_43608, NM(1950), SITE(49572))}; call(G.hex9_4769, undefined, t80020, uint32_t(1)); }) : null);
(void)({ const Value t80021 = get(K2_43611, NM(798), SITE(49574)); ({ const Value t80022[] = {Value(function(w5279, "", 2, {q2_43608, K2_43611, more8_43613, names6_43612, two11_43615, body3_43614, gl_43607, out10_43609}, 2))}; invoke(t80021, NM(21), SITE(49575), t80022, uint32_t(1)); }); });
return out10_43609;
}
// up6 148493
Value f5329(double d_44022, double h4_44023, Value Y_44012, double F6_44013) { 
return add(({ const Value t80790[] = {Value(d_44022)}; call(Y_44012, undefined, t80790, uint32_t(1)); }), Value(((h4_44023 * F6_44013) / d_44022)));
}
// function 155841
Value w5405(const Call& c) { Globals& G = *now_; (void)c;   const Value head6_44604 = c.fn->held_()[0];  Value c2_44605 = c[0]; 
return Value(equal(({ const Value t82093[] = {c2_44605}; call(G.headOf2_5136, undefined, t82093, uint32_t(1)); }), head6_44604));
}
// roll5 157255
Value w5447(const Call& c) { Globals& G = *now_; (void)c;     Value W9_44913 = c[0]; Value h4_44914 = c[1]; const Value t82635 = c[2]; needObject(t82635); Value v_44915 = get(t82635, NM(296), SITE(51394)); Value t82636 = get(t82635, NM(774), SITE(51395)); if (t82636.undef()) t82636 = Value(0.0); Value ask2_44916 = t82636; Value t82637 = get(t82635, NM(747), SITE(51396)); if (t82637.undef()) t82637 = Value(0.0); Value curve9_44917 = t82637; Value t82638 = get(t82635, NM(2020), SITE(51397)); if (t82638.undef()) t82638 = Value(0.9); Value mu_44918 = t82638; Value t82639 = get(t82635, NM(818), SITE(51398)); if (t82639.undef()) t82639 = Value(1.0); Value load_44919 = t82639; Value t82640 = get(t82635, NM(673), SITE(51399)); if (t82640.undef()) t82640 = listed({Value((-1.0)), Value(1.0)}); Value room9_44920 = t82640; Value t82641 = get(t82635, NM(621), SITE(51400)); if (t82641.undef()) t82641 = null; Value wall6_44921 = t82641; Value t82642 = get(t82635, NM(1534), SITE(51401)); if (t82642.undef()) t82642 = Value(0.5); Value loose3_44922 = t82642; Value t82643 = get(t82635, NM(642), SITE(51402)); if (t82643.undef()) t82643 = Value(0.0); Value along4_44923 = t82643; Value t82644 = get(t82635, NM(2027), SITE(51403)); if (t82644.undef()) t82644 = Value(0.0); Value gas_44924 = t82644; Value t82645 = get(t82635, NM(392), SITE(51404)); if (t82645.undef()) t82645 = Value(0.0); Value brake_44925 = t82645; Value t82646 = get(t82635, NM(110), SITE(51405)); if (t82646.undef()) t82646 = Value(false); Value wild3_44926 = t82646; Value t82647 = get(t82635, NM(620), SITE(51406)); if (t82647.undef()) t82647 = Value(0.0); Value bank7_44927 = t82647; Value t82648 = get(t82635, NM(203), SITE(51407)); if (t82648.undef()) t82648 = null; Value hard_44928 = t82648; Value t82649 = get(t82635, NM(2), SITE(51408)); if (t82649.undef()) t82649 = Value(0.0); Value push_44929 = t82649; Value t82650 = get(t82635, NM(2051), SITE(51409)); if (t82650.undef()) t82650 = Value(true); Value tc_44930 = t82650; Value t82651 = get(t82635, NM(1801), SITE(51410)); if (t82651.undef()) t82651 = Value(true); Value abs13_44931 = t82651; Value t82652 = get(t82635, NM(2052), SITE(51411)); if (t82652.undef()) t82652 = Value(false); Value pull2_44932 = t82652; Value t82653 = get(t82635, NM(2053), SITE(51412)); if (t82653.undef()) t82653 = Value(false); Value torn_44933 = t82653; 
Value K2_44934 = get(W9_44913, NM(1199), SITE(51413)); double a2_44935 = std::fabs(num(v_44915)); double beyond_44936 = ({ double t82656 = ({ Value t82654 = element(room9_44920, 0.0); (num(t82654) - num(get(W9_44913, NM(8), SITE(51414)))); }); Jmax(Jmax(t82656, ({ Value t82655 = get(W9_44913, NM(8), SITE(51415)); (num(t82655) - num(element(room9_44920, 1.0))); })), 0.0); }); Value off3_44937 = ({ const Value t82658 = ({ const Value t82657[] = {Value((beyond_44936 / 1.6))}; call(G.clamp24_5228, undefined, t82657, uint32_t(1)); }); set(W9_44913, NM(442), t82658, SITE(51416)); t82658; }); double C7_44938 = (({ double t82660 = ({ double t82659 = (num(mu_44918) * num(load_44919)); (t82659 * G.G19_5227); }); (t82660 * (1.0 - (num(off3_44937) * (1.0 - num(loose3_44922))))); }) + 0.000001); double A3_44939 = (1.06 * C7_44938); double best2_44940 = ({ double t82664 = ({ double t82663 = G.PEAK3_5233; (t82663 * ({ double t82662 = (1.0 + (0.9 * num(off3_44937))); (t82662 + (0.8 * (1.0 - num(({ const Value t82661[] = {Value((num(mu_44918) / 0.7))}; call(G.clamp24_5228, undefined, t82661, uint32_t(1)); }))))); })); }); (t82664 * (truthy(get(K2_44934, NM(834), SITE(51417))) ? 1.2 : 1.0)); }); double gr_44941 = (G.G19_5227 * std::sin(num(bank7_44927)));
(void)({ const double t82665 = a2_44935; set(W9_44913, NM(60), Value(t82665), SITE(51418)); t82665; });
(void)({ const Value t82666 = W9_44913; const Value t82668 = get(t82666, NM(2054), SITE(51419)); const Value t82669 = add(t82668, h4_44914); set(t82666, NM(2054), t82669, SITE(51420)); t82669; });
if (less(get(W9_44913, NM(2055), SITE(51421)), Value(0.0), 1)) {
{
double d_44968 = ({ Value t82670 = get(W9_44913, NM(2055), SITE(51422)); Jmin(num(t82670), (70.0 * num(h4_44914))); });
(void)({ const Value t82671 = W9_44913; const Value t82673 = get(t82671, NM(2055), SITE(51423)); const double t82674 = (num(t82673) - d_44968); set(t82671, NM(2055), Value(t82674), SITE(51424)); t82674; });
(void)({ const Value t82675 = W9_44913; const Value t82677 = get(t82675, NM(2056), SITE(51425)); const double t82678 = (num(t82677) - d_44968); set(t82675, NM(2056), Value(t82678), SITE(51426)); t82678; });
}
}
{
double o_44969 = (truthy(({ const Value t82681 = torn_44933; !truthy(t82681) ? t82681 : Value((a2_44935 > 8.0)); })) ? (std::sqrt(({ double t82680 = std::fabs(((num(v_44915) * num(v_44915)) * num(curve9_44917))); (t82680 / ({ double t82679 = (num(mu_44918) * num(load_44919)); (t82679 * G.G19_5227); })); })) - 1.0) : 0.0);
if (less(Value(o_44969), get(W9_44913, NM(2057), SITE(51427)), 1)) {
{
(void)({ const double t82682 = o_44969; set(W9_44913, NM(2057), Value(t82682), SITE(51428)); t82682; });
(void)({ const double t82683 = std::fabs(num(curve9_44917)); set(W9_44913, NM(2058), Value(t82683), SITE(51429)); t82683; });
}
} else {
if ((o_44969 < 0.01)) {
(void)({ const Value t82684 = W9_44913; const Value t82686 = get(t82684, NM(2057), SITE(51430)); const double t82687 = (num(t82686) * std::exp(((-num(h4_44914)) / 1.2))); set(t82684, NM(2057), Value(t82687), SITE(51431)); t82687; });
}
}
}
if (truthy(get(W9_44913, NM(639), SITE(51432)))) {
{
(void)({ const double t82688 = 0.0; set(W9_44913, NM(1443), Value(t82688), SITE(51433)); t82688; });
(void)({ const double t82689 = 1.0; set(W9_44913, NM(474), Value(t82689), SITE(51434)); t82689; });
(void)({ const double t82692 = ({ const double t82691 = ({ const double t82690 = 0.0; set(W9_44913, NM(4), Value(t82690), SITE(51435)); t82690; }); set(W9_44913, NM(61), Value(t82691), SITE(51436)); t82691; }); set(W9_44913, NM(671), Value(t82692), SITE(51437)); t82692; });
return ({ const Value t82693 = W9_44913; ({ const Value t82694[] = {h4_44914, Value(a2_44935), Value(A3_44939), Value((((num(v_44915) * num(v_44915)) * num(curve9_44917)) - gr_44941)), wall6_44921}; invoke(t82693, NM(15), SITE(51438), t82694, uint32_t(5)); }); });
}
}
Value lon_44942 = ({ const Value t82695[] = {Value((num(along4_44923) / (A3_44939 * 1.05))), Value((-1.0)), Value(1.0)}; call(G.clamp24_5228, undefined, t82695, uint32_t(3)); }); double br_44943 = (less(lon_44942, Value(0.0), 0) ? (-num(lon_44942)) : 0.0); bool locks2_44944 = ((!truthy(abs13_44931) && less(brake_44925, Value(0.9), 1)) && (a2_44935 > 3.0)); double cf_44945 = ((Jmax((locks2_44944 ? 0.2 : 0.6), std::sqrt((1.0 - (br_44943 * br_44943)))) * ((equal(get(K2_44934, NM(2009), SITE(51439)), Value(1.0)) && less(lon_44942, Value(0.0), 1)) ? Jmax(0.62, std::sqrt((1.0 - Jpow(Jmin(1.0, (num(lon_44942) * 1.5)), 2.0)))) : 1.0)) * 0.97);
double has10_44946 = ((less(gas_44924, Value(0.05), 1) && !equal(get(K2_44934, NM(2009), SITE(51441)), Value(1.0))) ? ({ double t82696 = Jmax((Jmax(0.0, num(lon_44942)) * A3_44939), (num(gas_44924) * num(push_44929))); (t82696 / (A3_44939 * (equal(get(K2_44934, NM(2009), SITE(51440)), Value(2.0)) ? 1.25 : 0.62))); }) : 0.0); double least_44947 = (truthy(get(W9_44913, NM(760), SITE(51442))) ? 0.9 : (!truthy(wild3_44926) ? 0.93 : (truthy(tc_44930) ? 0.8 : 0.5))); double cr_44948 = (truthy(({ const Value t82697 = pull2_44932; !truthy(t82697) ? t82697 : Value((a2_44935 > 4.0)); })) ? 0.4 : Jmax(((has10_44946 > 0.0) ? least_44947 : 0.7), std::sqrt(Jmax(0.0, (1.0 - Jpow(Jmin(1.0, has10_44946), 2.0))))));
(void)({ const Value t82698 = W9_44913; const Value t82700 = get(t82698, NM(125), SITE(51443)); const Value t82701 = add(t82700, Value(({ double t82705 = ({ Value t82703 = ({ const Value t82702[] = {Value((-num(ask2_44916))), Value((-1.0)), Value(1.0)}; call(G.clamp24_5228, undefined, t82702, uint32_t(3)); }); (num(t82703) - num(get(W9_44913, NM(125), SITE(51444)))); }); (t82705 * (1.0 - std::exp(({ double t82704 = (-num(h4_44914)); (t82704 / num(get(W9_44913, NM(1516), SITE(51445)))); })))); }))); set(t82698, NM(125), t82701, SITE(51446)); t82701; });
double end2_44949 = ((({ Value t82707 = get(W9_44913, NM(671), SITE(51448)); (num(t82707) * num(get(W9_44913, NM(125), SITE(51449)))); }) > 0.0) ? (1.0 - num(({ const Value t82706[] = {Value(std::fabs(num(get(W9_44913, NM(671), SITE(51447))))), Value(0.7), Value((G.MOST19_5234 - 0.06))}; call(G.ease13_5229, undefined, t82706, uint32_t(3)); }))) : 1.0); double kw_44950 = (({ Value t82709 = get(W9_44913, NM(125), SITE(51450)); (num(t82709) * num(({ const Value t82708[] = {K2_44934, v_44915, Value(C7_44938)}; call(G.lockOf_5238, undefined, t82708, uint32_t(3)); }))); }) * end2_44949); double rw_44951 = (num(v_44915) * kw_44950); double t_44952 = (0.08 * num(get(K2_44934, NM(302), SITE(51451))));
Value f3_44953 = ({ const Value t82710[] = {Value(a2_44935), Value(3.0), Value(7.0)}; call(G.ease13_5229, undefined, t82710, uint32_t(3)); }); double b_44954 = (num(get(K2_44934, NM(207), SITE(51452))) / 2.0);
double need3_44955 = 0.0; double ff_44956 = 0.0; double fr_44957 = 0.0;
if ((less(v_44915, Value(0.0), 1) && less(f3_44953, Value(0.0), 1))) {
{
double ang_44970 = (std::atan2(({ Value t82711 = get(W9_44913, NM(4), SITE(51453)); (num(t82711) - (b_44954 * num(get(W9_44913, NM(61), SITE(51454))))); }), Jmax(2.5, a2_44935)) / best2_44940);
(void)(fr_44957 = ((-num(({ const Value t82712[] = {Value(ang_44970)}; call(G.tyre3_5232, undefined, t82712, uint32_t(1)); }))) * cr_44948));
bool past_44971 = (({ double t82713 = (rw_44951 - num(get(W9_44913, NM(61), SITE(51455)))); (t82713 * num(get(W9_44913, NM(61), SITE(51456)))); }) < 0.0); Value lead_44972 = ({ const Value t82714[] = {Value(({ double t82718 = (({ double t82716 = ({ Value t82715 = get(K2_44934, NM(207), SITE(51457)); (num(t82715) * num(get(K2_44934, NM(495), SITE(51458)))); }); (t82716 * (rw_44951 - num(get(W9_44913, NM(61), SITE(51459))))); }) / (A3_44939 * t_44952)); (t82718 * (past_44971 ? (2.5 - (1.7 * num(({ const Value t82717[] = {Value(std::fabs(ang_44970)), Value(0.7), Value(1.5)}; call(G.ease13_5229, undefined, t82717, uint32_t(3)); })))) : 1.0)); })), Value((-0.7)), Value(0.7)}; call(G.clamp24_5228, undefined, t82714, uint32_t(3)); });
(void)(need3_44955 = ({ double t82720 = (((num(v_44915) * num(v_44915)) * kw_44950) / A3_44939); (t82720 + (num(lead_44972) * (((num(lead_44972) * ang_44970) < 0.0) ? (1.0 - num(({ const Value t82719[] = {Value(std::fabs(ang_44970)), Value(0.45), Value(0.85)}; call(G.ease13_5229, undefined, t82719, uint32_t(3)); }))) : 1.0))); }));
(void)(ff_44956 = ({ double t82723 = (num(({ const Value t82721[] = {Value(need3_44955), Value((-1.0)), Value(1.0)}; call(G.clamp24_5228, undefined, t82721, uint32_t(3)); })) * cf_44945); (t82723 * (1.0 - (0.05 * num(({ const Value t82722[] = {Value((((std::fabs(kw_44950) * num(v_44915)) * num(v_44915)) / A3_44939)), Value(1.0), Value(1.1)}; call(G.ease13_5229, undefined, t82722, uint32_t(3)); }))))); }));
double turn8_44973 = ({ double t82726 = (A3_44939 * ({ double t82724 = ff_44956; (t82724 - fr_44957); })); (t82726 / ({ Value t82725 = get(K2_44934, NM(207), SITE(51460)); (num(t82725) * num(get(K2_44934, NM(495), SITE(51461)))); })); }); double side8_44974 = ({ double t82728 = (((A3_44939 * ({ double t82727 = ff_44956; (t82727 + fr_44957); })) / 2.0) + gr_44941); (t82728 - (num(v_44915) * num(get(W9_44913, NM(61), SITE(51462))))); });
(void)({ const Value t82729 = W9_44913; const Value t82731 = get(t82729, NM(61), SITE(51463)); const Value t82732 = add(t82731, Value(((turn8_44973 * num(h4_44914)) * num(f3_44953)))); set(t82729, NM(61), t82732, SITE(51464)); t82732; });
(void)({ const Value t82733 = W9_44913; const Value t82735 = get(t82733, NM(4), SITE(51465)); const Value t82736 = add(t82735, Value(((side8_44974 * num(h4_44914)) * num(f3_44953)))); set(t82733, NM(4), t82736, SITE(51466)); t82736; });
}
}
if (less(f3_44953, Value(1.0), 0)) {
{
double c3_44975 = (num(v_44915) * kw_44950); double q2_44976 = ({ double t82738 = (1.0 - num(f3_44953)); (t82738 * (1.0 - std::exp(({ double t82737 = (-num(h4_44914)); (t82737 / (0.09 * num(get(K2_44934, NM(302), SITE(51467))))); })))); });
(void)({ const Value t82739 = W9_44913; const Value t82741 = get(t82739, NM(61), SITE(51468)); const Value t82742 = add(t82741, Value(((c3_44975 - num(get(W9_44913, NM(61), SITE(51469)))) * q2_44976))); set(t82739, NM(61), t82742, SITE(51470)); t82742; });
(void)({ const Value t82743 = W9_44913; const Value t82745 = get(t82743, NM(4), SITE(51471)); const Value t82746 = add(t82745, Value(({ double t82749 = ({ double t82748 = ({ double t82747 = ((b_44954 * num(get(W9_44913, NM(61), SITE(51472)))) * 0.9); (t82747 - num(get(W9_44913, NM(4), SITE(51473)))); }); (t82748 * (1.0 - num(f3_44953))); }); (t82749 * (1.0 - std::exp(((-num(h4_44914)) / 0.05)))); }))); set(t82743, NM(4), t82746, SITE(51474)); t82746; });
}
}
{
double most2_44977 = (0.84 * Jmax(a2_44935, 0.5));
(void)({ const Value t82751 = ({ const Value t82750[] = {get(W9_44913, NM(4), SITE(51475)), Value((-most2_44977)), Value(most2_44977)}; call(G.clamp24_5228, undefined, t82750, uint32_t(3)); }); set(W9_44913, NM(4), t82751, SITE(51476)); t82751; });
}
double c2_44958 = std::cos(num(get(W9_44913, NM(671), SITE(51477)))); double s2_44959 = std::sin(num(get(W9_44913, NM(671), SITE(51478)))); double far8_44960 = Jmax(0.3, (1.0 + (num(curve9_44917) * num(get(W9_44913, NM(8), SITE(51479)))))); double went_44961 = (({ double t82752 = (num(v_44915) * c2_44958); (t82752 - (num(get(W9_44913, NM(4), SITE(51480))) * s2_44959)); }) / far8_44960);
(void)({ const Value t82754 = ((a2_44935 > 0.05) ? ({ const Value t82753[] = {Value((went_44961 / num(v_44915))), Value(0.0), Value(1.25)}; call(G.clamp24_5228, undefined, t82753, uint32_t(3)); }) : Value(1.0)); set(W9_44913, NM(474), t82754, SITE(51481)); t82754; });
(void)({ const Value t82755 = W9_44913; const Value t82757 = get(t82755, NM(671), SITE(51482)); const Value t82758 = add(t82757, Value((({ Value t82759 = get(W9_44913, NM(61), SITE(51483)); (num(t82759) - (num(curve9_44917) * went_44961)); }) * num(h4_44914)))); set(t82755, NM(671), t82758, SITE(51484)); t82758; });
(void)({ const double t82762 = (-({ double t82761 = (num(v_44915) * std::sin(num(get(W9_44913, NM(671), SITE(51485))))); (t82761 + ({ Value t82760 = get(W9_44913, NM(4), SITE(51486)); (num(t82760) * std::cos(num(get(W9_44913, NM(671), SITE(51487))))); })); })); set(W9_44913, NM(850), Value(t82762), SITE(51488)); t82762; });
(void)({ const Value t82763 = W9_44913; const Value t82765 = get(t82763, NM(8), SITE(51489)); const Value t82766 = add(t82765, Value((num(get(W9_44913, NM(850), SITE(51490))) * num(h4_44914)))); set(t82763, NM(8), t82766, SITE(51491)); t82766; });
if (({ double t82767 = std::fabs(num(get(W9_44913, NM(671), SITE(51492)))); (t82767 > G.MOST19_5234); })) {
{
(void)({ const double t82769 = ({ double t82768 = Jsign(num(get(W9_44913, NM(671), SITE(51493)))); (t82768 * G.MOST19_5234); }); set(W9_44913, NM(671), Value(t82769), SITE(51494)); t82769; });
if ((({ Value t82770 = get(W9_44913, NM(61), SITE(51495)); (num(t82770) * num(get(W9_44913, NM(671), SITE(51496)))); }) > 0.0)) {
(void)({ const Value t82771 = W9_44913; const Value t82773 = get(t82771, NM(61), SITE(51497)); const double t82774 = (num(t82773) * std::exp(((-num(h4_44914)) / 0.05))); set(t82771, NM(61), Value(t82774), SITE(51498)); t82774; });
}
}
}
double ay2_44962 = (less(f3_44953, Value(0.0), 1) ? (((A3_44939 * ({ double t82775 = ff_44956; (t82775 + fr_44957); })) / 2.0) * num(f3_44953)) : (num(v_44915) * num(get(W9_44913, NM(61), SITE(51499))))); double beta_44963 = ((a2_44935 > 3.0) ? std::atan2(num(get(W9_44913, NM(4), SITE(51500))), a2_44935) : 0.0); double rear2_44964 = ((std::fabs(std::atan2(({ Value t82776 = get(W9_44913, NM(4), SITE(51501)); (num(t82776) - (b_44954 * num(get(W9_44913, NM(61), SITE(51502))))); }), Jmax(2.5, a2_44935))) / best2_44940) * num(f3_44953)); double use_44965 = ({ const double t82779 = ({ double t82778 = ({ double t82777 = (std::fabs(need3_44955) / cf_44945); Jmax(t82777, ((rear2_44964 < 1.0) ? (std::fabs(fr_44957) / cr_44948) : rear2_44964)); }); (t82778 * (less(f3_44953, Value(0.0), 1) ? 1.0 : 0.0)); }); set(W9_44913, NM(839), Value(t82779), SITE(51503)); t82779; }); double over25_44966 = (num(({ const Value t82780[] = {Value((std::fabs(need3_44955) / cf_44945)), Value(1.0), Value(1.5)}; call(G.ease13_5229, undefined, t82780, uint32_t(3)); })) * num(f3_44953)); Value slide4_44967 = ({ const Value t82781[] = {Value(rear2_44964), Value(1.0), Value(3.0)}; call(G.ease13_5229, undefined, t82781, uint32_t(3)); });
(void)({ const double t82782 = (-ay2_44962); set(W9_44913, NM(851), Value(t82782), SITE(51504)); t82782; });
(void)({ const double t82783 = (1.0 - std::sqrt(Jmax(0.0, (1.0 - Jpow(Jmin(1.0, (std::fabs(ay2_44962) / C7_44938)), 2.0))))); set(W9_44913, NM(2059), Value(t82783), SITE(51505)); t82783; });
(void)({ const double t82787 = ((a2_44935 < 1.0) ? 0.0 : Jmin((0.6 * A3_44939), ({ double t82786 = ((((A3_44939 * 0.12) * Jpow(Jmin(1.0, use_44965), 2.0)) + ((0.2 * A3_44939) * over25_44966)) + (((0.7 * A3_44939) * std::fabs(std::sin(beta_44963))) * num(slide4_44967))); (t82786 + ({ double t82785 = (num(off3_44937) * (truthy(torn_44933) ? 1.5 : 0.6)); (t82785 * num(({ const Value t82784[] = {Value(a2_44935), Value(1.0), Value(9.0)}; call(G.ease13_5229, undefined, t82784, uint32_t(3)); }))); })); }))); set(W9_44913, NM(1542), Value(t82787), SITE(51506)); t82787; });
(void)({ const Value t82795 = ((a2_44935 < 4.0) ? Value(0.0) : ({ const Value t82788[] = {Value(({ double t82794 = ({ double t82793 = (0.38 * num(({ const Value t82789[] = {Value(use_44965), Value(0.78), Value(1.06)}; call(G.ease13_5229, undefined, t82789, uint32_t(3)); }))); (t82793 + ({ double t82792 = (0.4 * num(({ const Value t82790[] = {Value((std::fabs(need3_44955) / cf_44945)), Value(1.0), Value(1.3)}; call(G.ease13_5229, undefined, t82790, uint32_t(3)); }))); (t82792 * (((({ double t82791 = need3_44955; (t82791 * fr_44957); }) < 0.0) || (std::fabs(ay2_44962) > (0.5 * A3_44939))) ? 1.0 : 0.5)); })); }); (t82794 + (0.62 * num(slide4_44967))); }))}; call(G.clamp24_5228, undefined, t82788, uint32_t(1)); })); set(W9_44913, NM(219), t82795, SITE(51507)); t82795; });
(void)({ const Value t82796 = get(W9_44913, NM(671), SITE(51508)); set(W9_44913, NM(847), t82796, SITE(51509)); t82796; });
(void)({ const Value t82797 = W9_44913; const Value t82799 = get(t82797, NM(394), SITE(51510)); const Value t82800 = add(t82799, Value(({ double t82801 = ((-beta_44963) - num(get(W9_44913, NM(394), SITE(51511)))); (t82801 * (1.0 - std::exp(((-num(h4_44914)) / 0.03)))); }))); set(t82797, NM(394), t82800, SITE(51512)); t82800; });
(void)({ const double t82802 = 0.0; set(W9_44913, NM(412), Value(t82802), SITE(51513)); t82802; });
if (truthy(({ const Value t82807 = ({ const Value t82806 = ({ const Value t82805 = ({ const Value t82804 = ({ const Value t82803 = torn_44933; !truthy(t82803) ? t82803 : wild3_44926; }); !truthy(t82804) ? t82804 : Value(!truthy(get(W9_44913, NM(760), SITE(51514)))); }); !truthy(t82805) ? t82805 : Value((a2_44935 > 11.0)); }); !truthy(t82806) ? t82806 : Value((std::fabs(beta_44963) > 0.62)); }); !truthy(t82807) ? t82807 : Value(((num(get(W9_44913, NM(61), SITE(51515))) * beta_44963) < 0.0)); }))) {
{
(void)({ const Value t82810 = made(SHAPE(803), {Value(0.0), ({ const Value t82808[] = {Value((a2_44935 / (0.6 * A3_44939))), Value(1.4), Value(7.0)}; call(G.clamp24_5228, undefined, t82808, uint32_t(3)); }), Value(({ const double t82809 = Jsign(num(get(W9_44913, NM(61), SITE(51516)))); truthy(t82809) ? t82809 : 1.0; })), Value(((2.0 * M_PI) * ((a2_44935 > 36.0) ? 2.0 : 1.0))), get(W9_44913, NM(671), SITE(51517))}); set(W9_44913, NM(639), t82810, SITE(51518)); t82810; });
(void)({ const double t82813 = ({ const double t82812 = ({ const double t82811 = 0.0; set(W9_44913, NM(4), Value(t82811), SITE(51519)); t82811; }); set(W9_44913, NM(61), Value(t82812), SITE(51520)); t82812; }); set(W9_44913, NM(671), Value(t82813), SITE(51521)); t82813; });
return undefined;
}
}
(void)f5448(W9_44913, h4_44914, v_44915, a2_44935, A3_44939, wall6_44921, hard_44928, torn_44933, mu_44918, load_44919);
return undefined;
}
// function 162173
Value w5466(const Call& c) { (void)c;   const Value k_45136 = c.fn->held_()[0];  Value q2_45137 = c[0]; 
return Value(equal(q2_45137, k_45136));
}
// long4 164906
bool f5481(Value q2_45204, bool rolls_45194) { 
return (rolls_45194 && (std::fabs(num(get(q2_45204, NM(359), SITE(51909)))) > 30.0));
}
// put8 171613
Value f5573(Value t2_45768, Value R6_45762, Box* he2_45629, Box* his2_45630) { 
return (truthy(R6_45762) ? ({ const Value t84272 = ({ const Value t84269 = ({ const Value t84267 = t2_45768; ({ const Value t84268[] = {TX(3082), get(R6_45762, NM(126), SITE(52897))}; invoke(t84267, NM(1659), SITE(52898), t84268, uint32_t(2)); }); }); ({ const Value t84270[] = {TX(3083), ({ const Value t84271[] = {R6_45762}; call(he2_45629->v, undefined, t84271, uint32_t(1)); })}; invoke(t84269, NM(1659), SITE(52899), t84270, uint32_t(2)); }); }); ({ const Value t84273[] = {TX(3084), ({ const Value t84274[] = {R6_45762}; call(his2_45630->v, undefined, t84274, uint32_t(1)); })}; invoke(t84272, NM(1659), SITE(52900), t84273, uint32_t(2)); }); }) : t2_45768);
}
// dreamFor 171260
Value f5611(Value s2_45871, Value c2_45872, Box* die2_45619) { 
Value k_45873 = ({ const Value t84547 = f5608(s2_45871, die2_45619); ({ const Value t84548[] = {Value(function(w5612, "", 1, {c2_45872}, 2))}; invoke(t84547, NM(208), SITE(53200), t84548, uint32_t(1)); }); });
return (truthy(({ const Value t84551 = k_45873; !truthy(t84551) ? t84551 : Value(!truthy(({ const Value t84550 = get(get(s2_45871, NM(2157), SITE(53201)), NM(2160), SITE(53202)); !truthy(t84550) ? t84550 : Value(({ Value t84549 = get(get(get(s2_45871, NM(2157), SITE(53203)), NM(2160), SITE(53204)), NM(80), SITE(53205)); !equal(t84549, get(c2_45872, NM(80), SITE(53206))); })); }))); })) ? k_45873 : TX(2));
}
// function 173960
Value w5845(const Call& c) { (void)c;     Value x_46642 = c[0]; Value y_46643 = c[1]; 
return Value(({ double t86695 = f5777(x_46642, undefined, undefined); (t86695 - f5777(y_46643, undefined, undefined)); }));
}
// function 175325
Value w5906(const Call& c) { (void)c;   const Value car3_46859 = c.fn->held_()[0];  Value q2_46864 = c[0]; 
return Value(({ Value t87499 = get(q2_46864, NM(80), SITE(55924)); equal(t87499, get(car3_46859, NM(80), SITE(55925))); }));
}
// function 175612
Value w5922(const Call& c) { (void)c;   const Value car3_46936 = c.fn->held_()[0];  Value x_46953 = c[0]; 
return Value(!equal(x_46953, car3_46936));
}
// function 176081
Value w5977(const Call& c) { (void)c;     Value x_47133 = c[0]; 
return get(x_47133, NM(442), SITE(57334));
}
// function 179037
Value w6216(const Call& c) { (void)c;   const Value X_47939 = c.fn->held_()[0]; const Value y_47947 = c.fn->held_()[1]; const Value G23_47937 = c.fn->held_()[2]; const double down5_47946 = num(c.fn->held_()[3]); const Value show4_47948 = c.fn->held_()[4]; const Value hx7_47952 = c.fn->held_()[5]; const double dir_47943 = num(c.fn->held_()[6]); const Value hy2_47953 = c.fn->held_()[7]; const bool clu_47944 = truthy(c.fn->held_()[8]); const bool fresh5_47950 = truthy(c.fn->held_()[9]); const double nose2_47949 = num(c.fn->held_()[10]); const Value t_47945 = c.fn->held_()[11];  Value p_47954 = c[0]; 
(void)({ const Value t90696 = p_47954; ({ const Value t90697[] = {X_47939, Value(0.0), Value(function(w6217, "", 1, {y_47947}, 2))}; invoke(t90696, NM(664), SITE(58489), t90697, uint32_t(3)); }); });
(void)({ const Value t90698 = p_47954; ({ const Value t90699[] = {X_47939, y_47947, Value(function(w6218, "", 1, {G23_47937, Value(down5_47946)}, 2)), Value(0.0), get(G23_47937, NM(2417), SITE(58490)), Value(1.0)}; invoke(t90698, NM(664), SITE(58491), t90699, uint32_t(6)); }); });
if (truthy(show4_47948)) {
(void)({ const Value t90700 = p_47954; ({ const Value t90701[] = {add(hx7_47952, Value((dir_47943 * 0.04))), add(hy2_47953, Value(0.02)), Value(function(w6219, "", 1, {Value(clu_47944), Value(fresh5_47950)}, 2)), Value((clu_47944 ? 0.0 : (0.25 * dir_47943))), Value((clu_47944 ? 1.15 : 0.9))}; invoke(t90700, NM(664), SITE(58492), t90701, uint32_t(5)); }); });
}
if (truthy(({ const Value t90703 = ({ const Value t90702 = show4_47948; !truthy(t90702) ? t90702 : Value((nose2_47949 > 0.5)); }); !truthy(t90703) ? t90703 : Value(!clu_47944); }))) {
{ double n3_47958 = 0.0;
for (; (n3_47958 < 3.0); (n3_47958 = (n3_47958 + 1.0))) {
(void)({ const Value t90705 = p_47954; ({ const Value t90706[] = {listed({listed({add(hx7_47952, Value((dir_47943 * (0.02 + (n3_47958 * 0.03))))), add(hy2_47953, Value(0.06))}), listed({add(hx7_47952, Value((dir_47943 * (0.03 + (n3_47958 * 0.03))))), ({ Value t90708 = add(hy2_47953, Value(0.1)); add(t90708, Value((0.02 * std::sin(({ double t90707 = (num(t_47945) * 6.0); (t90707 + n3_47958); }))))); })})}), TX(4392), Value(0.006)}; invoke(t90705, NM(117), SITE(58493), t90706, uint32_t(3)); }); });
} }
}
return undefined;
}
// extras3 180563
Value f6332(Value c2_48317, Value where_48318, Value at19_48319) { Globals& G = *now_; 
const Value t91959 = c2_48317; needObject(t91959); Value p_48320 = get(t91959, NM(124), SITE(59136)); Value P15_48321 = get(t91959, NM(876), SITE(59137)); Value V5_48322 = get(t91959, NM(789), SITE(59138)); Value X_48323 = get(t91959, NM(477), SITE(59139)); Value s2_48324 = get(t91959, NM(103), SITE(59140)); Value t_48325 = get(t91959, NM(174), SITE(59141)); Value k_48326 = get(V5_48322, NM(152), SITE(59142));
if (truthy(get(P15_48321, NM(143), SITE(59143)))) {
return undefined;
}
if (equal(where_48318, TX(1531))) {
{
if (truthy(get(s2_48324, NM(2461), SITE(59144)))) {
(void)({ const Value t91960[] = {add(get(P15_48321, NM(186), SITE(59145)), Value(0.56)), Value(1.06), Value(function(w6333, "", 1, {}, 2))}; call(at19_48319, undefined, t91960, uint32_t(3)); });
}
if (truthy(get(s2_48324, NM(2462), SITE(59146)))) {
(void)({ const Value t91961[] = {add(get(get(get(P15_48321, NM(81), SITE(59147)), NM(2419), SITE(59148)), NM(7), SITE(59149)), Value(1.0)), Value(0.5), Value(function(w6335, "", 1, {}, 2))}; call(at19_48319, undefined, t91961, uint32_t(3)); });
}
if (truthy(get(s2_48324, NM(2455), SITE(59150)))) {
(void)({ const Value t91962[] = {Value((num(get(P15_48321, NM(186), SITE(59151))) - 0.4)), Value((G.HIGH10_6170 - 0.02)), Value(function(w6337, "", 1, {t_48325}, 2))}; call(at19_48319, undefined, t91962, uint32_t(3)); });
}
}
}
if (equal(where_48318, TX(132))) {
{
if (truthy(get(s2_48324, NM(1821), SITE(59152)))) {
(void)({ const Value t91963 = p_48320; ({ const Value t91964[] = {({ const Value t91965[] = {Value((num(get(P15_48321, NM(117), SITE(59153))) - 0.2))}; call(X_48323, undefined, t91965, uint32_t(1)); }), Value(({ Value t91966 = get(V5_48322, NM(8), SITE(59154)); (num(t91966) - (0.04 * num(k_48326))); })), Value(function(w6339, "", 1, {}, 2))}; invoke(t91963, NM(81), SITE(59155), t91964, uint32_t(3)); }); });
}
if (truthy(({ const Value t91967 = get(s2_48324, NM(2463), SITE(59156)); !truthy(t91967) ? t91967 : Value(!truthy(get(c2_48317, NM(617), SITE(59157)))); }))) {
{
double u_48338 = Jmod((num(t_48325) * 0.02), 1.0); Value a2_48339 = ({ const Value t91968[] = {Value((num(get(P15_48321, NM(12), SITE(59158))) - 0.3)), add(get(P15_48321, NM(595), SITE(59159)), Value(0.3)), Value(u_48338)}; call(G.mix23_6162, undefined, t91968, uint32_t(3)); });
(void)({ const Value t91969 = p_48320; ({ const Value t91970[] = {({ const Value t91971[] = {a2_48339}; call(X_48323, undefined, t91971, uint32_t(1)); }), get(V5_48322, NM(8), SITE(59160)), Value(function(w6340, "", 1, {t_48325}, 2))}; invoke(t91969, NM(81), SITE(59161), t91970, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t91972 = get(s2_48324, NM(2464), SITE(59162)); !truthy(t91972) ? t91972 : Value(!truthy(get(c2_48317, NM(617), SITE(59163)))); }))) {
(void)({ const Value t91973 = p_48320; ({ const Value t91974[] = {({ const Value t91975[] = {add(get(get(get(P15_48321, NM(81), SITE(59164)), NM(1570), SITE(59165)), NM(7), SITE(59166)), Value(0.8))}; call(X_48323, undefined, t91975, uint32_t(1)); }), Value(({ Value t91976 = get(V5_48322, NM(481), SITE(59167)); (num(t91976) - (num(get(P15_48321, NM(13), SITE(59168))) * num(k_48326))); })), Value(function(w6341, "", 1, {t_48325}, 2))}; invoke(t91973, NM(81), SITE(59169), t91974, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w6332(const Call& c) { (void)c;  return Value(f6332(c[0], c[1], c[2])); }
// function 180616
Value w6341(const Call& c) { (void)c;   const Value t_48325 = c.fn->held_()[0];  Value p2_48344 = c[0]; 
double a2_48345 = (0.16 * std::sin((num(t_48325) * 0.5)));
(void)({ const Value t92039 = p2_48344; ({ const Value t92040[] = {Value(a2_48345), Value(0.0), Value(function(w6342, "", 1, {t_48325}, 2)), Value(0.0), Value(((std::cos((num(t_48325) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t92039, NM(664), SITE(59198), t92040, uint32_t(6)); }); });
return undefined;
}
// function 181641
Value w6432(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48625 = c.fn->held_()[0];  Value q2_48632 = c[0]; 
return ({ const Value t92689[] = {t_48625, q2_48632, add(q2_48632, Value(0.35))}; call(G.on7_6215, undefined, t92689, uint32_t(3)); });
}
// at 181668
Value w6447(const Call& c) { Globals& G = *now_; (void)c;   const double t0_48665 = num(c.fn->held_()[0]); const double t1_48666 = num(c.fn->held_()[1]); const Value X_48664 = c.fn->held_()[2]; const Value d_48661 = c.fn->held_()[3]; const Value G23_48663 = c.fn->held_()[4]; const double x02_48668 = num(c.fn->held_()[5]);  Value t_48671 = c[0]; 
bool run9_48672 = less(t_48671, Value(0.6), 1); Value u_48673 = ({ const Value t92725[] = {Value(((num(t_48671) - t0_48665) / (t1_48666 - t0_48665)))}; call(G.clamp50_6210, undefined, t92725, uint32_t(1)); }); double f3_48674 = (num(u_48673) * num(u_48673)); double sag_48675 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t92726[] = {Value((((num(t_48671) - t0_48665) + 0.5) / 0.4))}; call(G.clamp50_6210, undefined, t92726, uint32_t(1)); }))), 3.0)))); double up6_48676 = ({ Value t92731 = ({ const Value t92727[] = {Value(sag_48675), Value(G.UP_6238), ({ const Value t92728[] = {t_48671, Value(t0_48665), Value((t0_48665 + 0.5))}; call(G.S37_6214, undefined, t92728, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92727, uint32_t(3)); }); (num(t92731) - ({ double t92730 = ({ double t92729 = (0.012 * std::sin(((num(t_48671) - t0_48665) * 9.0))); (t92729 * std::exp(((-Jmax(0.0, (num(t_48671) - t0_48665))) * 1.8))); }); (t92730 * (less(t_48671, Value(t0_48665), 1) ? 1.0 : 0.0)); })); }); double j_48677 = (run9_48672 ? (0.013 * std::sin((num(t_48671) * 31.0))) : 0.0); Value y_48678 = ({ Value t92732 = listed({listed({Value(0.0), X_48664, TX(1209)}), listed({Value((t0_48665 + 0.2)), X_48664, TX(1382)}), listed({Value(9.0), X_48664, TX(500)}), listed({Value(10.4), X_48664, TX(1442)})}); f6113(t_48671, TX(3154), t92732, made(SHAPE(273), {Value((-1.0))})); }); Value z_48679 = ({ Value t92733 = listed({listed({Value(0.0), add(X_48664, Value(0.85)), TX(1396)}), listed({Value((t0_48665 + 0.4)), add(X_48664, Value(0.85)), TX(1129)}), listed({Value(9.0), add(X_48664, Value(0.85)), TX(1209)})}); f6113(t_48671, TX(3051), t92733, made(SHAPE(273), {Value((-1.0))})); });
return made(SHAPE(1069), {made(SHAPE(1070), {Value(run9_48672), Value(up6_48676), Value((less(t_48671, Value(t0_48665), 0) ? j_48677 : 0.0))}), listed({z_48679, y_48678}), (less(t_48671, Value(t0_48665), 0) ? listed({({ const Value t92734[] = {d_48661, G23_48663, Value(sag_48675), Value(0.0), Value(j_48677), made(SHAPE(1071), {Value(run9_48672), t_48671, Value(less(t_48671, Value((t0_48665 - 0.5)), 1))})}; call(G.ghost_6239, undefined, t92734, uint32_t(6)); })}) : listed({({ const Value t92735[] = {d_48661, G23_48663, Value(up6_48676), Value(0.0), Value(0.0), made(SHAPE(1061), {Value(1.0)})}; call(G.ghost_6239, undefined, t92735, uint32_t(6)); })})), (less(t_48671, Value(t0_48665), 0) ? Value(array()) : listed({Value(function(w6448, "", 1, {u_48673, G23_48663, Value(x02_48668), Value(f3_48674), Value(run9_48672), t_48671, Value(j_48677)}, 2))})), made(SHAPE(1072), {Value(Jmin(num(t_48671), 5.0)), ({ const Value t92736[] = {t_48671, Value(6.0), Value(8.0)}; call(G.S37_6214, undefined, t92736, uint32_t(3)); })}), Value(function(w6450, "fx", 2, {Value(run9_48672), G23_48663, d_48661, t_48671, Value(t1_48666), Value(x02_48668)}, 2))});
}
// view 181775
Value w6488(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48780 = c.fn->held_()[0]; const Value G23_48781 = c.fn->held_()[1];  Value t_48789 = c[0]; 
return (less(t_48789, Value(9.6), 0) ? listed({({ const Value t92943[] = {Value((num(get(P15_48780, NM(186), SITE(59752))) - 0.4)), Value((num(get(P15_48780, NM(186), SITE(59753))) - 0.1)), ({ const Value t92944[] = {t_48789, Value(1.0), Value(3.0)}; call(G.S37_6214, undefined, t92944, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92943, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G23_48781, NM(394), SITE(59754)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// at 182175
Value w6565(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_49112 = c.fn->held_()[0]; const double fl_49117 = num(c.fn->held_()[1]); const Value hy2_49113 = c.fn->held_()[2]; const double R6_49114 = num(c.fn->held_()[3]); const Value c2_49107 = c.fn->held_()[4]; const Value mx_49115 = c.fn->held_()[5]; const Value pose4_49116 = c.fn->held_()[6]; const Value up6_49111 = c.fn->held_()[7]; const Value n3_49109 = c.fn->held_()[8]; const Value w_49110 = c.fn->held_()[9]; const Value G23_49108 = c.fn->held_()[10];  Value t_49118 = c[0]; 
double cal_49119 = ({ Value t93565 = ({ const Value t93563[] = {t_49118, Value(0.7), Value(1.25)}; call(G.S39_6272, undefined, t93563, uint32_t(3)); }); (num(t93565) * (1.0 - num(({ const Value t93564[] = {t_49118, Value(2.9), Value(3.3)}; call(G.S39_6272, undefined, t93564, uint32_t(3)); })))); }); Value old3_49120 = ({ const Value t93566[] = {t_49118, Value(1.4), Value(1.95)}; call(G.S39_6272, undefined, t93566, uint32_t(3)); }); Value put7_49121 = ({ const Value t93567[] = {t_49118, Value(2.1), Value(2.7)}; call(G.S39_6272, undefined, t93567, uint32_t(3)); }); Value ox_49122 = ({ const Value t93568[] = {hx7_49112, Value(fl_49117), old3_49120}; call(G.mix26_6268, undefined, t93568, uint32_t(3)); }); Value oy_49123 = ({ const Value t93569[] = {hy2_49113, Value((0.03 + R6_49114)), Value(Jpow(num(({ const Value t93570[] = {Value(((num(t_49118) - 1.4) / 0.53))}; call(G.clamp52_6269, undefined, t93570, uint32_t(1)); })), 2.0))}; call(G.mix26_6268, undefined, t93569, uint32_t(3)); }); Value m3_49124 = ({ Value t93571 = get(c2_49107, NM(425), SITE(60160)); Value t93572 = listed({listed({Value(0.0), mx_49115, pose4_49116, made(SHAPE(182), {TX(4241)})}), listed({Value(0.7), mx_49115, TX(4243)}), listed({Value(3.35), mx_49115, pose4_49116, made(SHAPE(182), {(equal(get(c2_49107, NM(425), SITE(60161)), TX(3160)) ? TX(3364) : TX(4241))})}), listed({Value(4.4), mx_49115, TX(4243)})}); f6113(t_49118, t93571, t93572, made(SHAPE(273), {Value((-1.0))})); });
if (truthy(({ const bool t93574 = less(t_49118, Value(0.7), 0); t93574 ? Value(t93574) : ({ const Value t93573[] = {t_49118, Value(3.35), Value(4.4)}; call(G.on9_6273, undefined, t93573, uint32_t(3)); }); }))) {
(void)({ Value t93577 = add(hx7_49112, Value(0.1)); f6114(m3_49124, t93577, ({ Value t93576 = add(hy2_49113, Value(0.1)); add(t93576, Value((0.04 * num(({ const Value t93575[] = {(equal(get(c2_49107, NM(425), SITE(60162)), TX(3160)) ? Value(Jmin(num(t_49118), 4.05)) : t_49118), Value((less(t_49118, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_6049, undefined, t93575, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_49118, Value(1.3), 0)) {
(void)({ double t93578 = (num(hx7_49112) - 0.02); f6114(m3_49124, Value(t93578), add(add(hy2_49113, Value(0.12)), Value((cal_49119 * 0.1))), undefined); });
} else {
if (less(t_49118, Value(2.05), 0)) {
(void)({ double t93580 = ({ Value t93579 = add(ox_49122, Value((R6_49114 * 0.8))); Jmax(num(t93579), (num(mx_49115) - 0.72)); }); f6114(m3_49124, Value(t93580), Value(Jmax(num(oy_49123), 0.4)), made(SHAPE(1013), {Value(1.0)})); });
} else {
if (less(t_49118, Value(2.75), 0)) {
(void)({ Value t93583 = ({ const Value t93581[] = {Value((num(mx_49115) - 0.3)), add(hx7_49112, Value((R6_49114 * 0.8))), put7_49121}; call(G.mix26_6268, undefined, t93581, uint32_t(3)); }); Value t93584 = ({ const Value t93582[] = {Value(0.55), hy2_49113, put7_49121}; call(G.mix26_6268, undefined, t93582, uint32_t(3)); }); f6114(m3_49124, t93583, t93584, made(SHAPE(1013), {Value(1.0)})); });
} else {
(void)({ Value t93585 = add(hx7_49112, Value(R6_49114)); f6114(m3_49124, t93585, add(hy2_49113, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(1120), {made(SHAPE(1121), {up6_49111, listed({n3_49109}), ({ Obj* t93586 = object(1); { const Name k_ = nameOf(n3_49109); t93586->put(k_, made(SHAPE(1122), {Value(cal_49119), Value(((less(t_49118, Value(1.4), 0) || less(t_49118, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_49118, Value(2.0), 1))})); } Value{t93586}; })}), up6_49111, up6_49111, listed({m3_49124}), Value(array()), listed({Value(function(w6566, "", 1, {t_49118, old3_49120, Value(fl_49117), Value(R6_49114), ox_49122, oy_49123, mx_49115, hx7_49112, put7_49121, hy2_49113, w_49110, G23_49108, n3_49109, c2_49107}, 2))})});
}
// function 182283
Value w6594(const Call& c) { (void)c;   const Value h4_49208 = c.fn->held_()[0]; const Value i_49204 = c.fn->held_()[1]; const double swing3_49209 = num(c.fn->held_()[2]); const Value c2_49199 = c.fn->held_()[3];  Value p_49211 = c[0]; 
return ({ const Value t93736 = h4_49208; ({ const Value t93737[] = {p_49211, i_49204, made(SHAPE(1032), {Value(swing3_49209), ({ const bool t93738 = equal(get(c2_49199, NM(425), SITE(60242)), TX(3158)); !t93738 ? Value(t93738) : Value(0.0); })})}; invoke(t93736, NM(451), SITE(60243), t93737, uint32_t(3)); }); });
}
// worn3 184785
Value f6674(Value p_49557, Value G23_49558, Value m3_49559, Value t_49560) { Globals& G = *now_; 
Value L5_49561 = get(G23_49558, NM(1067), SITE(60566)); Value A3_49562 = ({ Value t94300 = G.ART2_708; element(t94300, get(G23_49558, NM(495), SITE(60567))); }); Value gl_49563 = get(A3_49562, NM(228), SITE(60568)); double low9_49564 = num((truthy(({ const Value t94311 = gl_49563; !truthy(t94311) ? t94311 : L5_49561; })) ? ({ const Value t94301 = global(NM(14), SITE(60569)); ({ Arr* t94302 = array(1); spread(t94302, ({ const Value t94309 = ({ const Value t94307 = ({ const Value t94305 = (truthy(({ const Value t94303 = global(NM(122), SITE(60570)); ({ const Value t94304[] = {gl_49563}; invoke(t94303, NM(785), SITE(60571), t94304, uint32_t(1)); }); })) ? gl_49563 : listed({gl_49563})); ({ const Value t94306[] = {Value(function(w6675, "", 1, {}, 2))}; invoke(t94305, NM(206), SITE(60572), t94306, uint32_t(1)); }); }); ({ const Value t94308[] = {Value(function(w6677, "", 1, {L5_49561}, 2))}; invoke(t94307, NM(70), SITE(60573), t94308, uint32_t(1)); }); }); ({ const Value t94310[] = {Value(function(w6678, "", 1, {}, 2))}; invoke(t94309, NM(16), SITE(60574), t94310, uint32_t(1)); }); })); const Value t94302r = invoke(t94301, NM(134), SITE(60575), t94302->a, uint32_t(t94302->n)); keep(t94302); t94302r; }); }) : Value(0.0)));
if (truthy(({ const Value t94317 = ({ const Value t94316 = ({ const Value t94315 = get(m3_49559, NM(390), SITE(60576)); !truthy(t94315) ? t94315 : ({ Value t94313; t94313 = ({ const Value t94314 = L5_49561; if (t94314.none()) goto L94312; get(t94314, NM(117), SITE(60577)); }); L94312: t94313; }); }); !truthy(t94316) ? t94316 : get(L5_49561, NM(61), SITE(60578)); }); !truthy(t94317) ? t94317 : get(G23_49558, NM(1141), SITE(60579)); }))) {
{
double y12_49569 = Jmin((low9_49564 - 0.03), (num(get(G23_49558, NM(227), SITE(60580))) * 0.66)); double y02_49571 = num(add(({ const Value t94318 = global(NM(14), SITE(60581)); ({ Arr* t94319 = array(1); spread(t94319, ({ const Value t94320 = listed({get(L5_49561, NM(117), SITE(60582)), get(L5_49561, NM(61), SITE(60583))}); ({ const Value t94321[] = {Value(function(w6681, "", 1, {}, 2))}; invoke(t94320, NM(16), SITE(60584), t94321, uint32_t(1)); }); })); const Value t94319r = invoke(t94318, NM(130), SITE(60585), t94319->a, uint32_t(t94319->n)); keep(t94319); t94319r; }); }), Value(0.015))); double N8_49572 = 8.0; Value a2_49573 = Value(array()); Value b_49574 = Value(array());
{ double n3_49583 = 0.0;
for (; (n3_49583 <= N8_49572); (n3_49583 = (n3_49583 + 1.0))) {
{
Value y_49584 = ({ const Value t94323[] = {Value(y02_49571), Value(y12_49569), Value((n3_49583 / N8_49572))}; call(G.mix29_6355, undefined, t94323, uint32_t(3)); });
(void)({ const Value t94324 = a2_49573; ({ const Value t94325[] = {listed({add(f6679(get(L5_49561, NM(117), SITE(60586)), y_49584), Value(0.012)), y_49584})}; invoke(t94324, NM(2), SITE(60587), t94325, uint32_t(1)); }); });
(void)({ const Value t94326 = b_49574; ({ const Value t94327[] = {listed({Value((num(f6679(get(L5_49561, NM(61), SITE(60588)), y_49584)) - 0.012)), y_49584})}; invoke(t94326, NM(1185), SITE(60589), t94327, uint32_t(1)); }); });
}
} }
(void)({ const Value t94328 = p_49557; ({ const Value t94329[] = {({ Arr* t94330 = array(2); spread(t94330, a2_49573); spread(t94330, b_49574); Value{t94330}; }), glue({TX(4851), Value((0.045 + (0.075 * num(get(m3_49559, NM(390), SITE(60590)))))), TX(22)}), Value(0.0)}; invoke(t94328, NM(124), SITE(60591), t94329, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t94331 = get(m3_49559, NM(2499), SITE(60592)); !truthy(t94331) ? t94331 : get(G23_49558, NM(1141), SITE(60593)); }))) {
(void)f6670(p_49557, G23_49558, get(m3_49559, NM(2499), SITE(60594)));
}
if (truthy(({ const Value t94332 = get(m3_49559, NM(1508), SITE(60595)); !truthy(t94332) ? t94332 : get(G23_49558, NM(1141), SITE(60596)); }))) {
{
Value a2_49585 = add(({ Value t94333 = get(get(G23_49558, NM(158), SITE(60597)), NM(7), SITE(60598)); add(t94333, get(get(G23_49558, NM(158), SITE(60599)), NM(61), SITE(60600))); }), Value(0.1)); double b_49586 = (({ Value t94334 = get(get(G23_49558, NM(149), SITE(60601)), NM(7), SITE(60602)); (num(t94334) - num(get(get(G23_49558, NM(149), SITE(60603)), NM(61), SITE(60604)))); }) - 0.1); Value y_49587 = get(G23_49558, NM(796), SITE(60605));
(void)({ const Value t94335 = p_49557; ({ const Value t94336[] = {a2_49585, Value((num(y_49587) - 0.045)), Value((b_49586 - num(a2_49585))), Value(0.05), TX(4852), Value(0.0)}; invoke(t94335, NM(61), SITE(60606), t94336, uint32_t(6)); }); });
(void)({ const Value t94337 = p_49557; ({ const Value t94338[] = {listed({listed({add(a2_49585, Value(0.06)), Value((num(y_49587) - 0.008))}), listed({Value((b_49586 - 0.1)), Value((num(y_49587) - 0.008))})}), TX(4853), Value(0.008)}; invoke(t94337, NM(117), SITE(60607), t94338, uint32_t(3)); }); });
{ double n3_49588 = 0.0;
for (; (n3_49588 < 6.0); (n3_49588 = (n3_49588 + 1.0))) {
{
Value x_49589 = ({ const Value t94340[] = {add(a2_49585, Value(0.1)), Value((b_49586 - 0.1)), Value((n3_49588 / 5.0))}; call(G.mix29_6355, undefined, t94340, uint32_t(3)); }); double d_49590 = (0.018 + (Jmod((n3_49588 * 7.0), 5.0) * 0.008));
(void)({ const Value t94341 = p_49557; ({ const Value t94342[] = {listed({listed({x_49589, Value((num(y_49587) - 0.04))}), listed({x_49589, Value(((num(y_49587) - 0.045) - d_49590))})}), TX(4852), Value(0.013)}; invoke(t94341, NM(117), SITE(60608), t94342, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t94343 = get(m3_49559, NM(1597), SITE(60609)); !truthy(t94343) ? t94343 : Value(!equal(get(G23_49558, NM(83), SITE(60610)), TX(772))); }))) {
{
(void)({ const Value t94344 = p_49557; ({ const Value t94345[] = {glue({TX(89), Value((num(get(G23_49558, NM(166), SITE(60611))) - 0.44)), TX(67), add(get(G23_49558, NM(796), SITE(60612)), Value(0.12)), TX(393), Value((num(get(G23_49558, NM(166), SITE(60613))) - 0.42)), TX(67), get(G23_49558, NM(796), SITE(60614)), TX(67), Value((num(get(G23_49558, NM(166), SITE(60615))) - 0.45)), TX(67), Value((num(get(G23_49558, NM(796), SITE(60616))) - 0.06)), TX(473), Value((num(get(G23_49558, NM(166), SITE(60617))) - 0.4)), TX(67), Value((num(get(G23_49558, NM(796), SITE(60618))) - 0.06)), TX(393), Value((num(get(G23_49558, NM(166), SITE(60619))) - 0.39)), TX(67), get(G23_49558, NM(796), SITE(60620)), TX(67), Value((num(get(G23_49558, NM(166), SITE(60621))) - 0.41)), TX(67), add(get(G23_49558, NM(796), SITE(60622)), Value(0.12)), TX(4007)}), TX(4854), Value(0.0)}; invoke(t94344, NM(550), SITE(60623), t94345, uint32_t(3)); }); });
double f3_49591 = Jmod((num(t_49560) * 0.23), 1.0);
if ((f3_49591 < 0.3)) {
(void)({ const Value t94346 = p_49557; ({ const Value t94347[] = {Value((num(get(G23_49558, NM(166), SITE(60624))) - 0.42)), ({ const Value t94348[] = {Value((num(get(G23_49558, NM(796), SITE(60625))) - 0.07)), Value(0.02), Value(Jpow((f3_49591 / 0.3), 2.0))}; call(G.mix29_6355, undefined, t94348, uint32_t(3)); }), Value(0.008), TX(4855), Value(0.0)}; invoke(t94346, NM(171), SITE(60626), t94347, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_49559, NM(2055), SITE(60627)))) {
{
Value e_49592 = ({ const Value t94349[] = {G23_49558}; call(G.pipe5_6361, undefined, t94349, uint32_t(1)); });
(void)({ const Value t94350 = p_49557; ({ const Value t94351[] = {Value((num(get(e_49592, NM(7), SITE(60628))) - 0.02)), get(e_49592, NM(8), SITE(60629)), Value(0.018), Value(0.034), TX(4856), Value(0.0)}; invoke(t94350, NM(549), SITE(60630), t94351, uint32_t(6)); }); });
(void)({ const Value t94352 = p_49557; ({ const Value t94353[] = {glue({TX(89), Value((num(get(e_49592, NM(7), SITE(60631))) - 0.02)), TX(67), add(get(e_49592, NM(8), SITE(60632)), Value(0.03)), TX(393), add(get(e_49592, NM(7), SITE(60633)), Value(0.16)), TX(67), add(get(e_49592, NM(8), SITE(60634)), Value(0.16)), TX(67), add(get(e_49592, NM(7), SITE(60635)), Value(0.3)), TX(67), add(get(e_49592, NM(8), SITE(60636)), Value(0.06)), TX(473), add(get(e_49592, NM(7), SITE(60637)), Value(0.3)), TX(67), Value((num(get(e_49592, NM(8), SITE(60638))) - 0.02)), TX(4007)}), TX(4857), Value(0.0)}; invoke(t94352, NM(550), SITE(60639), t94353, uint32_t(3)); }); });
(void)({ const Value t94354 = p_49557; ({ const Value t94355[] = {listed({listed({Value((num(get(e_49592, NM(7), SITE(60640))) - 0.02)), Value((num(get(e_49592, NM(8), SITE(60641))) - 0.034))}), listed({Value((num(get(e_49592, NM(7), SITE(60642))) - 0.025)), Value((num(get(e_49592, NM(8), SITE(60643))) - 0.058))})}), TX(4858), Value(0.012)}; invoke(t94354, NM(117), SITE(60644), t94355, uint32_t(3)); }); });
(void)({ const Value t94356 = p_49557; ({ const Value t94357[] = {Value((num(get(e_49592, NM(7), SITE(60645))) - 0.012)), add(get(e_49592, NM(8), SITE(60646)), Value(0.008)), Value(0.007), TX(4859), Value(0.0)}; invoke(t94356, NM(171), SITE(60647), t94357, uint32_t(5)); }); });
}
}
return undefined;
}
// hand2 184973
Value f6692(Value a2_49642, Value b_49643, Value t_49644, Value t0_49645, Value what_49646) { Globals& G = *now_; 
Value u_49647 = ({ const Value t94499[] = {t_49644, t0_49645, add(t0_49645, Value(0.9))}; call(G.S41_6358, undefined, t94499, uint32_t(3)); }); Value x_49648 = ({ const Value t94500[] = {({ Value t94501 = get(a2_49642, NM(7), SITE(60754)); add(t94501, Value((0.4 * num(get(a2_49642, NM(370), SITE(60755)))))); }), ({ Value t94502 = get(b_49643, NM(7), SITE(60756)); add(t94502, Value((0.4 * num(get(b_49643, NM(370), SITE(60757)))))); }), u_49647}; call(G.mix29_6355, undefined, t94500, uint32_t(3)); });
for (Walk t94503(listed({listed({a2_49642, Value((less(t_49644, Value((num(t0_49645) - 0.5)), 1) && less(t_49644, add(t0_49645, Value(1.0)), 0)))}), listed({b_49643, Value((less(t_49644, Value((num(t0_49645) - 0.2)), 1) && less(t_49644, add(t0_49645, Value(1.5)), 0)))})})); t94503.next();) { const Value t94504 = listOf(t94503.now()); Value m3_49649 = element(t94504, 0.0); Value k_49650 = element(t94504, 1.0);
if (truthy(k_49650)) {
{
(void)({ const Value t94505 = TX(500); set(m3_49649, NM(361), t94505, SITE(60758)); t94505; });
(void)f6114(m3_49649, (((less(u_49647, Value(0.0), 1) && less(u_49647, Value(1.0), 0)) || equal(m3_49649, (less(u_49647, Value(0.5), 0) ? a2_49642 : b_49643))) ? x_49648 : ({ Value t94506 = get(m3_49649, NM(7), SITE(60759)); add(t94506, Value((0.4 * num(get(m3_49649, NM(370), SITE(60760)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_49644, Value((num(t0_49645) - 0.5)), 1) && less(t_49644, add(t0_49645, Value(1.4)), 0)) ? Value(function(w6693, "", 1, {x_49648, what_49646}, 2)) : null);
}
// function 189554
Value w6780(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_50005 = c.fn->held_()[0];  Value p3_50024 = c[0]; 
return ({ const Value t95263[] = {p3_50024, Value(0.0), Value(0.0), Value(0.043), get(f3_50005, NM(895), SITE(61379)), Value(less(get(f3_50005, NM(1240), SITE(61380)), Value(0.3), 1))}; call(G.patch5_6589, undefined, t95263, uint32_t(6)); });
}
// function 194819
Value w6853(const Call& c) { (void)c;   Box* id_50261 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_50259 = c.fn->held_()[1]; const Value set8_50262 = c.fn->held_()[2]; const Value key7_50260 = c.fn->held_()[3];  Value e_50272 = c[0]; 
(void)({ const Value t96046 = e_50272; invoke(t96046, NM(2573), SITE(62157), nullptr, uint32_t(0)); });
(void)(id_50261->v = get(e_50272, NM(2574), SITE(62158)));
{ try {
(void)({ const Value t96048 = el2_50259; ({ const Value t96049[] = {id_50261->v}; invoke(t96048, NM(2575), SITE(62159), t96049, uint32_t(1)); }); });
}
 catch (Thrown& t96047) { (void)t96047; 
} }
(void)f6852(e_50272, el2_50259, set8_50262, key7_50260);
return undefined;
}
// spray2 194842
Value f6856(Value v_50276) { Globals& G = *now_; 
(void)(v_50276 = ({ const Value t96052 = v_50276; !truthy(t96052) ? t96052 : call(G.nosOn_6847, undefined, nullptr, uint32_t(0)); }));
if (({ Value t96053 = v_50276; equal(t96053, G.spraying_6848); })) {
return undefined;
}
(void)(G.spraying_6848 = v_50276);
(void)({ const Value t96054 = G.host4_6763; ({ const Value t96055[] = {TX(3009), made(SHAPE(1211), {Value(11.0), Value(num(v_50276))})}; invoke(t96054, NM(2538), SITE(62162), t96055, uint32_t(2)); }); });
if (truthy(v_50276)) {
(void)({ const Value t96056[] = {Value(15.0)}; call(G.buzz_6821, undefined, t96056, uint32_t(1)); });
}
return undefined;
}
// crest 293
Value w6973(const Call& c) { (void)c;     Value r4_50591 = c[0]; Value l_50592 = c[1]; Value e_50593 = c[2]; 
Value v_50594 = ({ const Value t98112 = r4_50591; ({ const Value t98113[] = {l_50592, e_50593}; invoke(t98112, NM(1960), SITE(64410), t98113, uint32_t(2)); }); }); Value q2_50595 = ({ const Value t98121 = ({ Value t98115; t98115 = ({ const Value t98117 = ({ const Value t98116 = get(r4_50591, NM(1578), SITE(64411)); if (t98116.none()) goto L98114; get(t98116, NM(2226), SITE(64412)); }); if (t98117.none()) goto L98114; get(t98117, NM(146), SITE(64413)); }); L98114: t98115; }); !truthy(t98121) ? t98121 : ({ Value t98119; t98119 = ({ const Value t98120 = get(get(r4_50591, NM(1578), SITE(64414)), NM(1022), SITE(64415)); if (t98120.none()) goto L98118; element(t98120, 0.0); }); L98118: t98119; }); });
return (truthy(({ const Value t98126 = ({ const Value t98124 = q2_50595; !truthy(t98124) ? t98124 : Value(less(({ Value t98123 = element(q2_50595, 0.0); add(t98123, element(q2_50595, 2.0)); }), l_50592, 1)); }); !truthy(t98126) ? t98126 : Value(less(Value(({ Value t98125 = element(q2_50595, 0.0); (num(t98125) - num(element(q2_50595, 2.0))); })), e_50593, 0)); })) ? Value(Jmin(num(v_50594), (({ Value t98122 = element(q2_50595, 1.0); (num(t98122) - num(element(q2_50595, 2.0))); }) - 23.0))) : v_50594);
}
// berth 909
Value w7066(const Call& c) { Globals& G = *now_; (void)c;     Value w_50924 = c[0]; 
return ((!truthy(get(G.low_68, NM(2578), SITE(65116))) || !truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))) ? ({ const Value t98885[] = {w_50924}; call(G.flanks_110, undefined, t98885, uint32_t(1)); }) : (truthy(call(G.eights_108, undefined, nullptr, uint32_t(0))) ? listed({Value((G.COL_107 + 3.0)), Value((({ double t98886 = (num(w_50924) - num(call(G.eights_108, undefined, nullptr, uint32_t(0)))); (t98886 + G.COL_107); }) + 3.0))}) : (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (truthy(({ const bool t98890 = !truthy(get(G.EYE_113, NM(680), SITE(65114))); !t98890 ? Value(t98890) : get(G.HUD_71, NM(551), SITE(65115)); })) ? listed({Value(6.0), Value(((2.0 * num(call(G.slim_77, undefined, nullptr, uint32_t(0)))) + 34.0))}) : listed({add(call(G.slim_77, undefined, nullptr, uint32_t(0)), Value(20.0)), (truthy(get(G.EYE_113, NM(680), SITE(65113))) ? Value((truthy(({ const bool t98889 = less(global(NM(9), SITE(65108)), Value(700.0), 0); !t98889 ? Value(t98889) : ({ const Value t98887 = get(get(global(NM(5), SITE(65109)), NM(6), SITE(65110)), NM(18), SITE(65111)); ({ const Value t98888[] = {TX(2903)}; invoke(t98887, NM(2096), SITE(65112), t98888, uint32_t(1)); }); }); })) ? Jmax(14.0, (num(w_50924) - 246.0)) : 14.0)) : add(call(G.slim_77, undefined, nullptr, uint32_t(0)), Value(20.0)))})) : listed({({ const Value t98891[] = {Value((num(w_50924) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98891, uint32_t(3)); }), Value(0.0)}))));
}
// function 4591
Value w7382(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52903 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52904 = c.fn->held_()[1]; const Value py2_52905 = c.fn->held_()[2]; const Value h4_52906 = c.fn->held_()[3]; const Value on14_52907 = c.fn->held_()[4]; const Value o_52909 = c.fn->held_()[5];   
return ({ const Value t103498 = self; ({ const Value t103499[] = {s2_52903->v, px3_52904, py2_52905, h4_52906, on14_52907, null, o_52909}; invoke(t103498, NM(1041), SITE(68155), t103499, uint32_t(7)); }); });
}
// function 5170
Value w7461(const Call& c) { (void)c;     Value q2_53294 = c[0]; Value i_53295 = c[1]; 
return Value((num(q2_53294) * (truthy(double(i32(num(i_53295)) & i32(1.0))) ? 0.965 : 0.975)));
}
// pos 5701
Value w7497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53507 = c[0]; Value r4_53508 = c[1]; 
Value f3_53509 = ({ const Value t105140[] = {Value((num(r4_53508) / num(get(S44_53507, NM(130), SITE(69225)))))}; call(G.clamp2_136, undefined, t105140, uint32_t(1)); });
return listed({({ const Value t105141 = self; ({ const Value t105142[] = {f3_53509}; invoke(t105141, NM(477), SITE(69226), t105142, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t105143 = self; ({ const Value t105144[] = {f3_53509}; invoke(t105143, NM(145), SITE(69227), t105144, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// back 5952
Value w7516(const Call& c) { Globals& G = *now_; (void)c;     Value p_53607 = c[0]; Value S44_53608 = c[1]; 
(void)({ const Value t105474 = p_53607; ({ const Value t105475[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5831), TX(6442), Value(1.4)}; invoke(t105474, NM(581), SITE(69434), t105475, uint32_t(5)); }); });
(void)({ const Value t105476 = p_53607; ({ const Value t105477[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(6011)}; invoke(t105476, NM(581), SITE(69435), t105477, uint32_t(3)); }); });
(void)({ const Value t105478 = p_53607; ({ const Value t105479[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(6443)}; invoke(t105478, NM(349), SITE(69436), t105479, uint32_t(4)); }); });
(void)({ const Value t105480 = p_53607; ({ const Value t105481[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(6444), TX(6445)}; invoke(t105480, NM(914), SITE(69437), t105481, uint32_t(5)); }); });
(void)({ const Value t105482 = p_53607; ({ const Value t105483[] = {S44_53608, Value(85.0), made(SHAPE(1343), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(6446), TX(6446), TX(6447)}), TX(6448)})}; invoke(t105482, NM(2747), SITE(69438), t105483, uint32_t(3)); }); });
(void)({ const Value t105484 = p_53607; ({ const Value t105485[] = {S44_53608, get(S44_53608, NM(24), SITE(69439)), get(S44_53608, NM(130), SITE(69440)), Value(86.0), Value(2.4), TX(6448)}; invoke(t105484, NM(1116), SITE(69441), t105485, uint32_t(6)); }); });
(void)({ const Value t105486 = p_53607; ({ const Value t105487[] = {S44_53608, Value(62.0), Value(13.5), TX(6446), made(SHAPE(1298), {({ Obj* t105488 = object(2); copyInto(t105488, G.SANS_166); t105488->put(NM(174), Value(0.14)); Value{t105488}; }), TX(6449)})}; invoke(t105486, NM(2748), SITE(69442), t105487, uint32_t(5)); }); });
(void)({ const Value t105489 = p_53607; ({ const Value t105490[] = {add(TX(5583), get(S44_53608, NM(2749), SITE(69443))), Value((-42.0)), Value(38.0), Value(8.0), TX(6450)}; invoke(t105489, NM(440), SITE(69444), t105490, uint32_t(5)); }); });
for (Walk t105491(listed({listed({Value(55.0), TX(1387)}), listed({Value(105.0), TX(1827)})})); t105491.next();) { const Value t105492 = listOf(t105491.now()); Value px3_53609 = element(t105492, 0.0); Value a2_53610 = element(t105492, 1.0);
{
double y_53611 = (equal(px3_53609, Value(55.0)) ? (-57.0) : (-40.0)); double r4_53612 = 24.0;
(void)({ const Value t105493 = p_53607; ({ const Value t105494[] = {px3_53609, Value(y_53611), Value(r4_53612), TX(6443)}; invoke(t105493, NM(349), SITE(69445), t105494, uint32_t(4)); }); });
(void)({ const Value t105495 = p_53607; ({ const Value t105496[] = {px3_53609, Value(y_53611), Value((r4_53612 - 1.2)), TX(6444), TX(6445)}; invoke(t105495, NM(914), SITE(69446), t105496, uint32_t(5)); }); });
{ double i_53613 = 0.0;
for (; (i_53613 <= 4.0); (i_53613 = (i_53613 + 1.0))) {
{
Value q2_53614 = ({ const Value t105498[] = {Value(((-70.0) + (i_53613 * 35.0)))}; call(G.clk_137, undefined, t105498, uint32_t(1)); }); double c2_53615 = std::cos(num(q2_53614)); double s2_53616 = std::sin(num(q2_53614));
(void)({ const Value t105499 = p_53607; ({ const Value t105500[] = {(equal(px3_53609, Value(55.0)) ? ((i_53613 == 4.0) ? TX(6448) : TX(6446)) : (truthy(i_53613) ? TX(6446) : TX(6448))), Value((truthy(Jmod(i_53613, 2.0)) ? 1.2 : 2.2)), add(px3_53609, Value((c2_53615 * 20.6))), Value(((y_53611 + 5.0) + (s2_53616 * 20.6))), add(px3_53609, Value((c2_53615 * 15.0))), Value(((y_53611 + 5.0) + (s2_53616 * 15.0)))}; invoke(t105499, NM(49), SITE(69447), t105500, uint32_t(6)); }); });
}
} }
(void)({ const Value t105501 = p_53607; ({ const Value t105502[] = {(equal(px3_53609, Value(55.0)) ? TX(5493) : TX(5490)), px3_53609, Value((y_53611 + 15.0)), Value(7.6), TX(6446), made(SHAPE(186), {Value(6.4)})}; invoke(t105501, NM(440), SITE(69448), t105502, uint32_t(6)); }); });
}
}
(void)({ const Value t105503 = p_53607; ({ const Value t105504[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(6451), TX(6452), Value(1.4)}; invoke(t105503, NM(476), SITE(69449), t105504, uint32_t(8)); }); });
(void)({ const Value t105505 = p_53607; ({ const Value t105506[] = {TX(6361), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t105505, NM(49), SITE(69450), t105506, uint32_t(6)); }); });
return undefined;
}
// back 6104
Value w7527(const Call& c) { Globals& G = *now_; (void)c;     Value p_53700 = c[0]; Value S44_53701 = c[1]; Value D11_53702 = c[2]; 
(void)({ const Value t105709 = p_53700; ({ const Value t105710[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t105711 = p_53700; ({ const Value t105712[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(6481), TX(6482), TX(6483)}; invoke(t105711, NM(335), SITE(69574), t105712, uint32_t(7)); }); }), TX(6484), Value(1.2)}; invoke(t105709, NM(476), SITE(69575), t105710, uint32_t(8)); }); });
(void)({ const Value t105713 = p_53700; ({ const Value t105714[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(6485)}; invoke(t105713, NM(120), SITE(69576), t105714, uint32_t(5)); }); });
(void)({ const Value t105715 = p_53700; ({ const Value t105716[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(6485)}; invoke(t105715, NM(120), SITE(69577), t105716, uint32_t(5)); }); });
for (Walk t105717(listed({Value((-1.0)), Value(1.0)})); t105717.next();) { Value m3_53703 = t105717.now();
{ double i_53704 = 0.0;
for (; (i_53704 < 10.0); (i_53704 = (i_53704 + 1.0))) {
{
(void)({ const Value t105719 = p_53700; ({ const Value t105720[] = {Value(((num(m3_53703) * 119.0) - 16.0)), Value(((-45.0) + (i_53704 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(6486)}; invoke(t105719, NM(476), SITE(69578), t105720, uint32_t(6)); }); });
(void)({ const Value t105721 = p_53700; ({ const Value t105722[] = {Value(((num(m3_53703) * 119.0) - 15.0)), Value(((-41.0) + (i_53704 * 9.6))), Value(30.0), Value(1.0), TX(6487)}; invoke(t105721, NM(120), SITE(69579), t105722, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t105723 = p_53700; ({ const Value t105724[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t105725 = p_53700; ({ const Value t105726[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t105725, NM(312), SITE(69580), t105726, uint32_t(3)); }); })}; invoke(t105723, NM(349), SITE(69581), t105724, uint32_t(4)); }); });
(void)({ const Value t105727 = p_53700; ({ const Value t105728[] = {Value(0.0), Value(0.0), Value(91.0), TX(6488)}; invoke(t105727, NM(349), SITE(69582), t105728, uint32_t(4)); }); });
(void)({ const Value t105729 = p_53700; ({ const Value t105730[] = {Value(0.0), Value(0.0), Value(89.0), TX(6489), TX(6490)}; invoke(t105729, NM(914), SITE(69583), t105730, uint32_t(5)); }); });
(void)({ const Value t105731 = p_53700; ({ const Value t105732[] = {S44_53701, Value(87.0), made(SHAPE(1343), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(6491), Value(0.0), TX(6491)}), TX(6492)})}; invoke(t105731, NM(2747), SITE(69584), t105732, uint32_t(3)); }); });
(void)({ const Value t105733 = p_53700; ({ const Value t105734[] = {S44_53701, get(S44_53701, NM(24), SITE(69585)), get(S44_53701, NM(130), SITE(69586)), Value(87.6), Value(2.6), TX(6492)}; invoke(t105733, NM(1116), SITE(69587), t105734, uint32_t(6)); }); });
(void)({ const Value t105735 = p_53700; ({ const Value t105736[] = {S44_53701, Value(65.0), Value(15.0), TX(6491), made(SHAPE(1313), {G.THIN_163})}; invoke(t105735, NM(2748), SITE(69588), t105736, uint32_t(5)); }); });
(void)({ const Value t105737 = p_53700; ({ const Value t105738[] = {Value(0.0), Value(0.0), Value(46.0), TX(6493)}; invoke(t105737, NM(349), SITE(69589), t105738, uint32_t(4)); }); });
(void)({ const Value t105739 = p_53700; ({ const Value t105740[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(6494)}; invoke(t105739, NM(48), SITE(69590), t105740, uint32_t(5)); }); });
(void)({ const Value t105741 = p_53700; ({ const Value t105742[] = {add(TX(6495), get(S44_53701, NM(2749), SITE(69591))), Value(2.0), Value(61.0), Value(7.6), TX(6496), made(SHAPE(1345), {TX(5978), Value(500.0), Value(52.0)})}; invoke(t105741, NM(440), SITE(69592), t105742, uint32_t(6)); }); });
(void)({ const Value t105743 = p_53700; ({ const Value t105744[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(6497), TX(6498)}; invoke(t105743, NM(154), SITE(69593), t105744, uint32_t(7)); }); });
(void)({ const Value t105745 = p_53700; ({ const Value t105746[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(6499), TX(6498)}; invoke(t105745, NM(154), SITE(69594), t105746, uint32_t(7)); }); });
return undefined;
}
// back 6611
Value w7591(const Call& c) { (void)c; Value self = c.self;    Value p_53937 = c[0]; Value S44_53938 = c[1]; 
(void)({ const Value t106429 = p_53937; ({ const Value t106430[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t106431 = p_53937; ({ const Value t106432[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t106431, NM(312), SITE(70060), t106432, uint32_t(3)); }); }), TX(5933), Value(1.0)}; invoke(t106429, NM(581), SITE(70061), t106430, uint32_t(5)); }); });
(void)({ const Value t106433 = p_53937; ({ const Value t106434[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t106435 = p_53937; ({ const Value t106436[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6620), TX(6621)}; invoke(t106435, NM(335), SITE(70062), t106436, uint32_t(6)); }); }), TX(6622)}; invoke(t106433, NM(581), SITE(70063), t106434, uint32_t(4)); }); });
(void)({ const Value t106437 = p_53937; ({ const Value t106438[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5665), TX(6623), Value(1.4)}; invoke(t106437, NM(476), SITE(70064), t106438, uint32_t(8)); }); });
double n3_53939 = ({ Value t106439 = get(S44_53938, NM(130), SITE(70065)); (num(t106439) / num(get(S44_53938, NM(2769), SITE(70066)))); });
(void)({ const Value t106440 = p_53937; ({ const Value t106441[] = {({ const Value t106442 = self; ({ const Value t106443[] = {Value(({ Value t106444 = get(S44_53938, NM(24), SITE(70067)); (num(t106444) / num(get(S44_53938, NM(130), SITE(70068)))); }))}; invoke(t106442, NM(477), SITE(70069), t106443, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t106445 = self; ({ const Value t106446[] = {Value(({ Value t106447 = get(S44_53938, NM(24), SITE(70070)); (num(t106447) / num(get(S44_53938, NM(130), SITE(70071)))); }))}; invoke(t106445, NM(477), SITE(70072), t106446, uint32_t(1)); }); })))), Value(16.0), TX(6624)}; invoke(t106440, NM(120), SITE(70073), t106441, uint32_t(5)); }); });
{ double i_53941 = 0.0;
for (; (i_53941 <= (n3_53939 * 5.0)); (i_53941 = (i_53941 + 1.0))) {
{
double f3_53942 = ((i_53941 / n3_53939) / 5.0); bool b_53943 = (Jmod(i_53941, 5.0) == 0.0);
(void)({ const Value t106449 = p_53937; ({ const Value t106450[] = {TX(6625), Value((b_53943 ? 2.4 : 1.1)), ({ const Value t106451 = self; ({ const Value t106452[] = {Value(f3_53942)}; invoke(t106451, NM(477), SITE(70074), t106452, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t106453 = self; ({ const Value t106454[] = {Value(f3_53942)}; invoke(t106453, NM(477), SITE(70075), t106454, uint32_t(1)); }); }), Value((b_53943 ? (-25.0) : (-20.0)))}; invoke(t106449, NM(49), SITE(70076), t106450, uint32_t(6)); }); });
}
} }
Value e_53940 = ({ const Value t106455 = p_53937; ({ const Value t106456[] = {S44_53938, Value((264.0 / n3_53939)), Value(12.0), Value(1.02)}; invoke(t106455, NM(597), SITE(70077), t106456, uint32_t(4)); }); });
{ Value i_53944 = Value(0.0);
for (; less(i_53944, Value(n3_53939), 2); (void)(i_53944 = add(i_53944, e_53940))) {
(void)({ const Value t106458 = p_53937; ({ const Value t106459[] = {Value(({ double t106461 = ({ Value t106460 = i_53944; (num(t106460) * num(get(S44_53938, NM(2769), SITE(70078)))); }); (t106461 / num(get(S44_53938, NM(2749), SITE(70079)))); })), ({ const Value t106462 = self; ({ const Value t106463[] = {Value((num(i_53944) / n3_53939))}; invoke(t106462, NM(477), SITE(70080), t106463, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t106465 = ((264.0 / n3_53939) * num(e_53940)); (t106465 / num(lengthOf(Value(toStr(Value(({ Value t106464 = get(S44_53938, NM(130), SITE(70081)); (num(t106464) / num(get(S44_53938, NM(2749), SITE(70082)))); })))), SITE(70083)))); }) * 0.92))), (({ double t106467 = ({ Value t106466 = i_53944; (num(t106466) * num(get(S44_53938, NM(2769), SITE(70084)))); }); less(Value(t106467), get(S44_53938, NM(24), SITE(70085)), 3); }) ? TX(5530) : TX(6625)), made(SHAPE(1272), {Value(0.72), Value(0.12), Value(0.9), TX(225)})}; invoke(t106458, NM(2746), SITE(70086), t106459, uint32_t(6)); }); });
} }
(void)({ const Value t106468 = p_53937; ({ const Value t106469[] = {add(TX(6626), get(S44_53938, NM(2749), SITE(70087))), Value(0.0), Value(62.0), Value(7.4), TX(6627), made(SHAPE(1373), {TX(5978)})}; invoke(t106468, NM(440), SITE(70088), t106469, uint32_t(6)); }); });
(void)({ const Value t106470 = p_53937; ({ const Value t106471[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6628), TX(4470)}; invoke(t106470, NM(476), SITE(70089), t106471, uint32_t(7)); }); });
(void)({ const Value t106472 = p_53937; ({ const Value t106473[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6628), TX(4470)}; invoke(t106472, NM(476), SITE(70090), t106473, uint32_t(7)); }); });
return undefined;
}
// col 6780
Value f7610(double x_54021, Value l_54022, Value p_54012, Value g_54017, Value G23_54016) { 
return ({ const Value t106720 = l_54022; ({ const Value t106721[] = {Value(function(w7611, "", 2, {p_54012, Value(x_54021), g_54017, G23_54016}, 2))}; invoke(t106720, NM(21), SITE(70266), t106721, uint32_t(1)); }); });
}
// lamp8 7406
Value f7663(Value px3_54372, double r4_54373, Value c2_54374, Value lit9_54375, Value x_54351, Value y_54365) { Globals& G = *now_; 
if (truthy(lit9_54375)) {
{
(void)({ const double t107611 = 0.22; set(x_54351, NM(30), Value(t107611), SITE(71209)); t107611; });
(void)({ const Value t107612 = c2_54374; set(x_54351, NM(27), t107612, SITE(71210)); t107612; });
(void)({ const Value t107613 = x_54351; invoke(t107613, NM(119), SITE(71211), nullptr, uint32_t(0)); });
(void)({ const Value t107614 = x_54351; ({ const Value t107615[] = {px3_54372, y_54365, Value((r4_54373 * 1.5)), Value(0.0), Value(G.TAU2_135)}; invoke(t107614, NM(275), SITE(71212), t107615, uint32_t(5)); }); });
(void)({ const Value t107616 = x_54351; invoke(t107616, NM(204), SITE(71213), nullptr, uint32_t(0)); });
(void)({ const double t107617 = 1.0; set(x_54351, NM(30), Value(t107617), SITE(71214)); t107617; });
}
}
(void)({ const Value t107618 = (truthy(lit9_54375) ? c2_54374 : TX(674)); set(x_54351, NM(27), t107618, SITE(71215)); t107618; });
(void)({ const Value t107619 = x_54351; invoke(t107619, NM(119), SITE(71216), nullptr, uint32_t(0)); });
(void)({ const Value t107620 = x_54351; ({ const Value t107621[] = {px3_54372, y_54365, Value(r4_54373), Value(0.0), Value(G.TAU2_135)}; invoke(t107620, NM(275), SITE(71217), t107621, uint32_t(5)); }); });
(void)({ const Value t107622 = x_54351; invoke(t107622, NM(204), SITE(71218), nullptr, uint32_t(0)); });
(void)({ const Value t107623 = (truthy(lit9_54375) ? c2_54374 : TX(5636)); set(x_54351, NM(289), t107623, SITE(71219)); t107623; });
(void)({ const double t107624 = 1.0; set(x_54351, NM(290), Value(t107624), SITE(71220)); t107624; });
(void)({ const Value t107625 = x_54351; invoke(t107625, NM(291), SITE(71221), nullptr, uint32_t(0)); });
return undefined;
}
// function 8243
Value w7769(const Call& c) { (void)c;     Value c2_54769 = c[0]; 
return Value(((!truthy(get(c2_54769, NM(150), SITE(71926))) && less(get(c2_54769, NM(61), SITE(71927)), Value(2.6), 1)) && !equal(get(c2_54769, NM(152), SITE(71928)), TX(5438))));
}
// now 8833
Value w7846(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t109367 = get(G.TICK_248, NM(174), SITE(72866)); !t109367.none() ? t109367 : ({ const Value t109366 = global(NM(218), SITE(72867)); invoke(t109366, NM(219), SITE(72868), nullptr, uint32_t(0)); }); });
}
// box 9084
Value w7884(const Call& c) { (void)c;     Value L5_55248 = c[0]; 
double a2_55249 = 9.0; double b_55250 = (-9.0); double d_55251 = 9.0; double e_55252 = (-9.0);
for (Walk t109680(L5_55248); t109680.next();) { Value l_55253 = t109680.now();
for (Walk t109681(l_55253); t109681.next();) { const Value t109682 = listOf(t109681.now()); Value x_55254 = element(t109682, 0.0); Value y_55255 = element(t109682, 1.0);
{
(void)(a2_55249 = Jmin(a2_55249, num(x_55254)));
(void)(b_55250 = Jmax(b_55250, num(x_55254)));
(void)(d_55251 = Jmin(d_55251, num(y_55255)));
(void)(e_55252 = Jmax(e_55252, num(y_55255)));
}
}
}
return listed({Value(a2_55249), Value(b_55250), Value(d_55251), Value(e_55252)});
}
// loadOf 10639
Value w7989(const Call& c) { Globals& G = *now_; (void)c;     Value id_55913 = c[0]; 
Value k_55914 = ({ const Value t110918[] = {id_55913, Value(6.0), Value(91.0)}; call(G.hash_268, undefined, t110918, uint32_t(3)); });
return (less(k_55914, Value(0.16), 0) ? TX(93) : (less(k_55914, Value(0.28), 0) ? TX(71) : (less(k_55914, Value(0.35), 0) ? TX(77) : (less(k_55914, Value(0.43), 0) ? TX(81) : (less(k_55914, Value(0.436), 0) ? TX(87) : (less(k_55914, Value(0.49), 0) ? null : (less(k_55914, Value(0.58), 0) ? TX(84) : null)))))));
}
// nose 14446
Value w8316(const Call& c) { (void)c;     Value P15_56846 = c[0]; 
(void)f135(P15_56846, TX(120), made(SHAPE(1435), {Value(304.0)}));
return undefined;
}
// lid 14955
Value w8357(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56960 = c[0]; Value y_56961 = c[1]; Value col_56962 = c[2]; Value front7_56963 = c[3]; Value t115214 = c[4]; if (t115214.undef()) t115214 = TX(119); Value stripe_56964 = t115214; Value t115215 = c[5]; if (t115215.undef()) t115215 = Value(12.6); Value r4_56965 = t115215; 
if (truthy(({ const Value t115216 = P15_56960; invoke(t115216, NM(200), SITE(75243), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t115217 = P15_56960; ({ const Value t115218[] = {({ const Value t115219[] = {Value((-7.0)), Value((num(y_56961) - 18.0)), Value(7.0), Value((num(y_56961) - 6.0)), Value(3.0)}; call(G.bx3_445, undefined, t115219, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t115217, NM(116), SITE(75244), t115218, uint32_t(2)); }); });
Value d_56966 = ({ const Value t115220[] = {listed({Value(((-num(r4_56965)) * 0.78)), Value((num(y_56961) - (num(r4_56965) * 1.12))), Value(5.0)}), listed({Value((num(r4_56965) * 0.78)), Value((num(y_56961) - (num(r4_56965) * 1.12))), Value(5.0)}), listed({r4_56965, Value((num(y_56961) - 1.0)), Value(9.0)}), listed({Value((num(r4_56965) * 0.86)), add(y_56961, Value((num(r4_56965) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_56961, Value((num(r4_56965) * 1.36))), Value(14.0)}), listed({Value(((-num(r4_56965)) * 0.86)), add(y_56961, Value((num(r4_56965) * 0.9))), Value(10.0)}), listed({Value((-num(r4_56965))), Value((num(y_56961) - 1.0)), Value(9.0)})}; call(G.pp_444, undefined, t115220, uint32_t(7)); });
(void)({ const Value t115221 = P15_56960; ({ const Value t115222[] = {d_56966, col_56962}; invoke(t115221, NM(116), SITE(75245), t115222, uint32_t(2)); }); });
if (!truthy(front7_56963)) {
{
(void)({ const Value t115223 = P15_56960; ({ const Value t115224[] = {({ const Value t115225[] = {Value((-1.8)), Value((num(y_56961) - num(r4_56965))), Value(1.8), add(y_56961, Value((num(r4_56965) * 1.1))), Value(1.0)}; call(G.bx3_445, undefined, t115225, uint32_t(5)); }), stripe_56964, Value(0.8)}; invoke(t115223, NM(116), SITE(75246), t115224, uint32_t(3)); }); });
(void)({ const Value t115226 = P15_56960; ({ const Value t115227[] = {({ const Value t115228[] = {Value(((-num(r4_56965)) * 0.7)), Value((num(y_56961) - (num(r4_56965) * 1.05))), Value((num(r4_56965) * 0.7)), Value((num(y_56961) - (num(r4_56965) * 0.72))), Value(2.0)}; call(G.bx3_445, undefined, t115228, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t115226, NM(116), SITE(75247), t115227, uint32_t(3)); }); });
}
}
(void)({ const Value t115229 = P15_56960; ({ const Value t115230[] = {d_56966, Value((num(y_56961) - (num(r4_56965) * 1.2))), add(y_56961, Value((num(r4_56965) * 1.2))), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t115229, NM(127), SITE(75248), t115230, uint32_t(4)); }); });
if (truthy(front7_56963)) {
{
Value v_56967 = ({ const Value t115231[] = {Value((num(y_56961) - 4.6)), Value((num(r4_56965) * 0.82)), add(y_56961, Value(5.0)), Value((num(r4_56965) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan_447, undefined, t115231, uint32_t(7)); });
(void)({ const Value t115232 = P15_56960; ({ const Value t115233[] = {v_56967, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t115232, NM(116), SITE(75249), t115233, uint32_t(2)); }); });
(void)({ const Value t115234 = P15_56960; ({ const Value t115235[] = {v_56967, Value((num(y_56961) - 5.0)), add(y_56961, Value(6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), G.SKY_455, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t115234, NM(127), SITE(75250), t115235, uint32_t(4)); }); });
(void)({ const Value t115236 = P15_56960; ({ const Value t115237[] = {v_56967, Value(0.6), TX(70), Value(0.8)}; invoke(t115236, NM(117), SITE(75251), t115237, uint32_t(4)); }); });
for (Walk t115238(listed({Value(0.0)})); t115238.next();) { Value x_56968 = t115238.now();
(void)({ const Value t115239 = P15_56960; ({ const Value t115240[] = {({ const Value t115241[] = {Value((-4.0)), Value((num(y_56961) - (num(r4_56965) * 0.92))), Value(4.0), Value((num(y_56961) - (num(r4_56965) * 0.78))), Value(0.6)}; call(G.bx3_445, undefined, t115241, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t115239, NM(116), SITE(75252), t115240, uint32_t(3)); }); });
}
}
}
(void)({ const Value t115242 = P15_56960; ({ const Value t115243[] = {d_56966, Value(0.5), TX(70), Value(0.6)}; invoke(t115242, NM(117), SITE(75253), t115243, uint32_t(4)); }); });
return undefined;
}
// face 16057
Value w8438(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57174 = c[0]; 
(void)({ const Value t116539 = P15_57174; ({ const Value t116540[] = {({ const Value t116541[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx3_445, undefined, t116541, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116539, NM(116), SITE(75721), t116540, uint32_t(3)); }); });
return undefined;
}
// function 16258
Value w8463(const Call& c) { (void)c;     Value v_57214 = c[0]; 
return ({ Obj* t116715 = object(2); copyInto(t116715, v_57214); t116715->put(NM(7), Value((-num(get(v_57214, NM(7), SITE(75776)))))); Value{t116715}; });
}
// rear 17474
Value w8506(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57512 = c[0]; 
Value T6_57513 = ({ const Value t119272[] = {({ const Value t119273 = G.S1_588; ({ const Value t119274[] = {Value(3.0)}; invoke(t119273, NM(74), SITE(76650), t119274, uint32_t(1)); }); }), TX(7824)}; call(G.hull_578, undefined, t119272, uint32_t(2)); }); Value Q6_57514 = ({ const Value t119275[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box3_580, undefined, t119275, uint32_t(5)); });
(void)({ const Value t119276 = P15_57512; ({ const Value t119277[] = {({ const Value t119278[] = {G.S1_588, TX(7825)}; call(G.hull_578, undefined, t119278, uint32_t(2)); }), TX(70)}; invoke(t119276, NM(116), SITE(76651), t119277, uint32_t(2)); }); });
(void)({ const Value t119279 = P15_57512; ({ const Value t119280[] = {({ const Value t119281[] = {TX(7826)}; call(G.m_577, undefined, t119281, uint32_t(1)); }), TX(119)}; invoke(t119279, NM(116), SITE(76652), t119280, uint32_t(2)); }); });
(void)({ const Value t119282 = P15_57512; ({ const Value t119283[] = {({ const Value t119284[] = {TX(7827)}; call(G.m_577, undefined, t119284, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119282, NM(116), SITE(76653), t119283, uint32_t(2)); }); });
(void)({ const Value t119285 = P15_57512; ({ const Value t119286[] = {({ const Value t119287[] = {TX(7827)}; call(G.m_577, undefined, t119287, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t119285, NM(127), SITE(76654), t119286, uint32_t(4)); }); });
(void)({ const Value t119288 = P15_57512; ({ const Value t119289[] = {({ const Value t119290[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring_579, undefined, t119290, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t119288, NM(116), SITE(76655), t119289, uint32_t(2)); }); });
(void)({ const Value t119291 = P15_57512; ({ const Value t119292[] = {({ const Value t119293[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring_579, undefined, t119293, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t119291, NM(127), SITE(76656), t119292, uint32_t(4)); }); });
(void)({ const Value t119294 = P15_57512; ({ const Value t119295[] = {({ const Value t119296[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring_579, undefined, t119296, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t119294, NM(117), SITE(76657), t119295, uint32_t(4)); }); });
{ double i_57518 = 0.0;
for (; (i_57518 < 10.0); (i_57518 = (i_57518 + 1.0))) {
(void)({ const Value t119298 = P15_57512; ({ const Value t119299[] = {({ const Value t119300[] = {Value((std::cos((i_57518 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_57518 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring_579, undefined, t119300, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t119298, NM(116), SITE(76658), t119299, uint32_t(3)); }); });
} }
(void)({ const Value t119301 = P15_57512; ({ const Value t119302[] = {Q6_57514, TX(154)}; invoke(t119301, NM(129), SITE(76659), t119302, uint32_t(2)); }); });
(void)({ const Value t119303 = P15_57512; ({ const Value t119304[] = {Q6_57514, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t119303, NM(135), SITE(76660), t119304, uint32_t(4)); }); });
(void)({ const Value t119305 = P15_57512; ({ const Value t119306[] = {TX(7828), Value(0.4), TX(70), Value(0.6)}; invoke(t119305, NM(128), SITE(76661), t119306, uint32_t(4)); }); });
(void)({ const Value t119307 = P15_57512; ({ const Value t119308[] = {TX(7829), Value(0.4), TX(70), Value(0.6)}; invoke(t119307, NM(128), SITE(76662), t119308, uint32_t(4)); }); });
(void)({ const Value t119309 = P15_57512; ({ const Value t119310[] = {({ const Value t119311[] = {TX(7830)}; call(G.s_576, undefined, t119311, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t119309, NM(129), SITE(76663), t119310, uint32_t(2)); }); });
(void)({ const Value t119312 = P15_57512; ({ const Value t119313[] = {TX(7831), Value(2.0), TX(128), Value(1.0)}; invoke(t119312, NM(128), SITE(76664), t119313, uint32_t(4)); }); });
(void)({ const Value t119314 = P15_57512; ({ const Value t119315[] = {TX(7832), Value(0.5), TX(92), Value(0.45)}; invoke(t119314, NM(128), SITE(76665), t119315, uint32_t(4)); }); });
(void)({ const Value t119316 = P15_57512; ({ const Value t119317[] = {TX(7833), Value(1.6), TX(128), Value(1.0)}; invoke(t119316, NM(117), SITE(76666), t119317, uint32_t(4)); }); });
(void)({ const Value t119318 = P15_57512; ({ const Value t119319[] = {({ const Value t119320[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box3_580, undefined, t119320, uint32_t(5)); }), TX(70)}; invoke(t119318, NM(129), SITE(76667), t119319, uint32_t(2)); }); });
(void)({ const Value t119321 = P15_57512; ({ const Value t119322[] = {TX(7834), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t119321, NM(128), SITE(76668), t119322, uint32_t(4)); }); });
(void)({ const Value t119323 = P15_57512; ({ const Value t119324[] = {T6_57513}; invoke(t119323, NM(116), SITE(76669), t119324, uint32_t(1)); }); });
(void)({ const Value t119325[] = {P15_57512, T6_57513, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round3_581, undefined, t119325, uint32_t(6)); });
(void)({ const Value t119326 = P15_57512; ({ const Value t119327[] = {({ const Value t119328[] = {TX(7835)}; call(G.s_576, undefined, t119328, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.5), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.04)})})}; invoke(t119326, NM(135), SITE(76670), t119327, uint32_t(4)); }); });
(void)({ const Value t119329 = P15_57512; ({ const Value t119330[] = {({ const Value t119331[] = {TX(7836)}; call(G.s_576, undefined, t119331, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119329, NM(135), SITE(76671), t119330, uint32_t(4)); }); });
Value W9_57515 = ({ const Value t119332[] = {TX(7837)}; call(G.m_577, undefined, t119332, uint32_t(1)); }); Value V5_57516 = ({ const Value t119333[] = {TX(7838)}; call(G.m_577, undefined, t119333, uint32_t(1)); });
(void)({ const Value t119334 = P15_57512; ({ const Value t119335[] = {W9_57515, TX(70)}; invoke(t119334, NM(116), SITE(76672), t119335, uint32_t(2)); }); });
(void)({ const Value t119336 = P15_57512; ({ const Value t119337[] = {V5_57516, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t119336, NM(127), SITE(76673), t119337, uint32_t(4)); }); });
(void)({ const Value t119338 = P15_57512; ({ const Value t119339[] = {W9_57515, Value(0.4), TX(123), Value(0.7)}; invoke(t119338, NM(117), SITE(76674), t119339, uint32_t(4)); }); });
(void)({ const Value t119340 = P15_57512; ({ const Value t119341[] = {({ const Value t119342[] = {TX(7839)}; call(G.s_576, undefined, t119342, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t119340, NM(117), SITE(76675), t119341, uint32_t(4)); }); });
(void)({ const Value t119343[] = {P15_57512, T6_57513, Value(103.0), Value(109.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t119343, uint32_t(6)); });
(void)({ const Value t119344[] = {P15_57512, T6_57513, Value(109.0), Value(113.0), TX(281), Value(0.22)}; call(G.band2_582, undefined, t119344, uint32_t(6)); });
Value L5_57517 = ({ const Value t119345[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring_579, undefined, t119345, uint32_t(4)); });
(void)({ const Value t119346 = P15_57512; ({ const Value t119347[] = {L5_57517, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.35), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t119346, NM(127), SITE(76676), t119347, uint32_t(4)); }); });
(void)({ const Value t119348 = P15_57512; ({ const Value t119349[] = {L5_57517, Value(0.7), TX(281), Value(0.8)}; invoke(t119348, NM(117), SITE(76677), t119349, uint32_t(4)); }); });
(void)({ const Value t119350 = P15_57512; ({ const Value t119351[] = {({ const Value t119352[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring_579, undefined, t119352, uint32_t(4)); }), Value(0.4), TX(113), Value(0.45)}; invoke(t119350, NM(117), SITE(76678), t119351, uint32_t(4)); }); });
(void)({ const Value t119353 = P15_57512; ({ const Value t119354[] = {({ const Value t119355[] = {TX(7840)}; call(G.m_577, undefined, t119355, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t119353, NM(127), SITE(76679), t119354, uint32_t(4)); }); });
(void)({ const Value t119356 = P15_57512; ({ const Value t119357[] = {({ const Value t119358[] = {TX(7841)}; call(G.s_576, undefined, t119358, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t119356, NM(117), SITE(76680), t119357, uint32_t(4)); }); });
if (!truthy(get(get(P15_57512, NM(171), SITE(76681)), NM(1189), SITE(76682)))) {
{
Value C7_57519 = ({ const Value t119359[] = {TX(7842)}; call(G.m_577, undefined, t119359, uint32_t(1)); });
(void)({ const Value t119360 = P15_57512; ({ const Value t119361[] = {C7_57519, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119360, NM(116), SITE(76683), t119361, uint32_t(2)); }); });
(void)({ const Value t119362 = P15_57512; ({ const Value t119363[] = {C7_57519, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t119362, NM(127), SITE(76684), t119363, uint32_t(4)); }); });
(void)({ const Value t119364 = P15_57512; ({ const Value t119365[] = {C7_57519, Value(0.4), TX(70), Value(0.8)}; invoke(t119364, NM(117), SITE(76685), t119365, uint32_t(4)); }); });
(void)({ const Value t119366 = P15_57512; ({ const Value t119367[] = {({ const Value t119368[] = {TX(7843)}; call(G.s_576, undefined, t119368, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119366, NM(117), SITE(76686), t119367, uint32_t(4)); }); });
(void)({ const Value t119369 = P15_57512; ({ const Value t119370[] = {({ const Value t119371[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box3_580, undefined, t119371, uint32_t(5)); }), TX(59)}; invoke(t119369, NM(116), SITE(76687), t119370, uint32_t(2)); }); });
(void)({ const Value t119372 = P15_57512; ({ const Value t119373[] = {({ const Value t119374[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box3_580, undefined, t119374, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t119372, NM(127), SITE(76688), t119373, uint32_t(4)); }); });
(void)({ const Value t119375 = P15_57512; ({ const Value t119376[] = {({ const Value t119377[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring_579, undefined, t119377, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t119375, NM(117), SITE(76689), t119376, uint32_t(4)); }); });
}
}
(void)({ const Value t119378 = P15_57512; ({ const Value t119379[] = {({ const Value t119380[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring_579, undefined, t119380, uint32_t(3)); }), TX(116)}; invoke(t119378, NM(129), SITE(76690), t119379, uint32_t(2)); }); });
(void)({ const Value t119381 = P15_57512; ({ const Value t119382[] = {({ const Value t119383[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring_579, undefined, t119383, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t119381, NM(128), SITE(76691), t119382, uint32_t(4)); }); });
(void)({ const Value t119384 = P15_57512; ({ const Value t119385[] = {TX(60), ({ const Value t119386[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring_579, undefined, t119386, uint32_t(3)); })}; invoke(t119384, NM(133), SITE(76692), t119385, uint32_t(2)); }); });
(void)({ const Value t119387 = P15_57512; ({ const Value t119388[] = {({ const Value t119389[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring_579, undefined, t119389, uint32_t(3)); }), Value(0.3), TX(6946), Value(0.9)}; invoke(t119387, NM(128), SITE(76693), t119388, uint32_t(4)); }); });
return undefined;
}
// st 19712
Value w8564(const Call& c) { (void)c;     Value p_57880 = c[0]; Value r4_57881 = c[1]; Value t121331 = c[2]; if (t121331.undef()) t121331 = r4_57881; Value w_57882 = t121331; 
return listed({element(p_57880, 0.0), element(p_57880, 1.0), element(p_57880, 2.0), r4_57881, w_57882});
}
// function 20213
Value w8629(const Call& c) { (void)c;     Value q2_58048 = c[0]; 
return ({ const Value t121697 = q2_58048; invoke(t121697, NM(328), SITE(77634), nullptr, uint32_t(0)); });
}
// function 25400
Value w8703(const Call& c) { (void)c;     Value t_58250 = c[0]; 
Value c2_58251 = ({ const Value t122141 = t_58250; ({ const Value t122142[] = {TX(253)}; invoke(t122141, NM(202), SITE(77890), t122142, uint32_t(1)); }); }); const Value t122149 = listOf(({ const Value t122147 = ({ const Value t122145 = ({ const Value t122143 = t_58250; ({ const Value t122144[] = {TX(253), TX(2)}; invoke(t122143, NM(1659), SITE(77891), t122144, uint32_t(2)); }); }); ({ const Value t122146[] = {TX(1)}; invoke(t122145, NM(20), SITE(77892), t122146, uint32_t(1)); }); }); ({ const Value t122148[] = {global(NM(305), SITE(77893))}; invoke(t122147, NM(16), SITE(77894), t122148, uint32_t(1)); }); })); Value x_58252 = element(t122149, 0.0); Value y_58253 = element(t122149, 1.0);
return listed({x_58252, y_58253, c2_58251});
}
// redTurn 25489
Value w8730(const Call& c) { (void)c;     Value P15_58375 = c[0]; Value d_58376 = c[1]; 
Value t_58377 = (equal(get(get(P15_58375, NM(171), SITE(77935)), NM(66), SITE(77936)), TX(8182)) ? Value(1.0) : ({ const Value t122319 = ({ Value t122317; t122317 = ({ const Value t122318 = get(get(P15_58375, NM(171), SITE(77932)), NM(66), SITE(77933)); if (t122318.none()) goto L122316; get(t122318, NM(639), SITE(77934)); }); L122316: t122317; }); truthy(t122319) ? t122319 : Value(0.0); }));
if (less(t_58377, Value(0.01), 1)) {
(void)({ const Value t122320 = P15_58375; ({ const Value t122321[] = {d_58376, listed({Value(255.0), Value(72.0), Value(56.0)}), t_58377}; invoke(t122320, NM(129), SITE(77937), t122321, uint32_t(3)); }); });
}
return undefined;
}
// round6 28247
Value w8855(const Call& c) { (void)c;     Value P15_58930 = c[0]; Value d_58931 = c[1]; Value w_58932 = c[2]; Value y02_58933 = c[3]; Value y12_58934 = c[4]; Value t126869 = c[5]; if (t126869.undef()) t126869 = Value(1.0); Value k_58935 = t126869; 
(void)({ const Value t126870 = P15_58930; ({ const Value t126871[] = {d_58931, y02_58933, y12_58934, listed({listed({Value(0.0), TX(1971), Value((0.7 * num(k_58935)))}), listed({Value(0.2), TX(1971), Value((0.24 * num(k_58935)))}), listed({Value(0.46), TX(1971), Value(0.0)}), listed({Value(0.74), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value((0.4 * num(k_58935)))})})}; invoke(t126870, NM(127), SITE(79488), t126871, uint32_t(4)); }); });
for (Walk t126872(listed({Value(1.0), Value((-1.0))})); t126872.next();) { Value s2_58936 = t126872.now();
(void)({ const Value t126873 = P15_58930; ({ const Value t126874[] = {d_58931, Value(((num(s2_58936) * num(w_58932)) * 0.7)), Value((num(s2_58936) * num(w_58932))), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(0.6), TX(1971), Value((0.16 * num(k_58935)))}), listed({Value(1.0), TX(1971), Value((0.55 * num(k_58935)))})})}; invoke(t126873, NM(131), SITE(79489), t126874, uint32_t(4)); }); });
}
return undefined;
}
// dash 29973
Value w8945(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59428 = c[0]; 
(void)({ const Value t129751[] = {P15_59428, TX(9592), Value((-27.0)), Value((-14.4))}; call(G.lid2_849, undefined, t129751, uint32_t(4)); });
(void)({ const Value t129752 = P15_59428; ({ const Value t129753[] = {TX(9593), TX(70)}; invoke(t129752, NM(116), SITE(80641), t129753, uint32_t(2)); }); });
(void)({ const Value t129754 = P15_59428; ({ const Value t129755[] = {TX(9594), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t129754, NM(127), SITE(80642), t129755, uint32_t(4)); }); });
(void)({ const Value t129756[] = {P15_59428, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent4_846, undefined, t129756, uint32_t(6)); });
(void)({ const Value t129757 = P15_59428; ({ const Value t129758[] = {TX(9595), Value(0.5), TX(70), Value(0.8)}; invoke(t129757, NM(117), SITE(80643), t129758, uint32_t(4)); }); });
(void)({ const Value t129759[] = {P15_59428, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_847, undefined, t129759, uint32_t(4)); });
(void)({ const Value t129760 = P15_59428; ({ const Value t129761[] = {TX(9596), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t129760, NM(116), SITE(80644), t129761, uint32_t(2)); }); });
(void)({ const Value t129762 = P15_59428; ({ const Value t129763[] = {TX(9597), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t129762, NM(117), SITE(80645), t129763, uint32_t(4)); }); });
(void)({ const Value t129764[] = {P15_59428, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_846, undefined, t129764, uint32_t(6)); });
(void)({ const Value t129765[] = {P15_59428, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_846, undefined, t129765, uint32_t(6)); });
(void)({ const Value t129766 = P15_59428; ({ const Value t129767[] = {({ const Value t129768[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_837, undefined, t129768, uint32_t(5)); }), TX(70)}; invoke(t129766, NM(116), SITE(80646), t129767, uint32_t(2)); }); });
(void)({ const Value t129769 = P15_59428; ({ const Value t129770[] = {({ const Value t129771[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_837, undefined, t129771, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t129769, NM(116), SITE(80647), t129770, uint32_t(3)); }); });
(void)({ const Value t129772 = P15_59428; ({ const Value t129773[] = {({ const Value t129774[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_837, undefined, t129774, uint32_t(5)); }), TX(70)}; invoke(t129772, NM(116), SITE(80648), t129773, uint32_t(2)); }); });
for (Walk t129775(listed({Value(53.0), Value(55.6), Value(58.2)})); t129775.next();) { Value x_59429 = t129775.now();
for (Walk t129776(listed({Value((-37.8)), Value((-35.6))})); t129776.next();) { Value y_59430 = t129776.now();
(void)({ const Value t129777 = P15_59428; ({ const Value t129778[] = {({ const Value t129779[] = {x_59429, y_59430, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_837, undefined, t129779, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t129777, NM(116), SITE(80649), t129778, uint32_t(2)); }); });
}
}
for (Walk t129780(listed({Value(33.6), Value(45.0), Value(56.4)})); t129780.next();) { Value x_59431 = t129780.now();
(void)({ const Value t129781[] = {P15_59428, x_59431, Value((-44.6)), Value(2.8)}; call(G.knob_847, undefined, t129781, uint32_t(4)); });
}
(void)({ const Value t129782 = P15_59428; ({ const Value t129783[] = {TX(9598), Value(0.5), TX(70), Value(0.8)}; invoke(t129782, NM(117), SITE(80650), t129783, uint32_t(4)); }); });
(void)({ const Value t129784[] = {P15_59428, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent4_846, undefined, t129784, uint32_t(6)); });
(void)({ const Value t129785[] = {P15_59428, Value(34.0), Value(17.6)}; call(G.mirror2_850, undefined, t129785, uint32_t(3)); });
return undefined;
}
// cell 31510
Value w8998(const Call& c) { (void)c;     Value t_59748 = c[0]; 
return Value(!truthy(get(t_59748, NM(2542), SITE(81671))));
}
// bonnet 34178
Value w9096(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60445 = c[0]; 
Value d_60446 = ({ const Value t137225[] = {TX(11042)}; call(G.shut_739, undefined, t137225, uint32_t(1)); });
(void)({ const Value t137226 = P15_60445; ({ const Value t137227[] = {d_60446}; invoke(t137226, NM(116), SITE(83458), t137227, uint32_t(1)); }); });
(void)({ const Value t137228 = P15_60445; ({ const Value t137229[] = {d_60446, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t137228, NM(127), SITE(83459), t137229, uint32_t(4)); }); });
(void)({ const Value t137230 = P15_60445; ({ const Value t137231[] = {({ const Value t137232[] = {TX(11043)}; call(G.run2_740, undefined, t137232, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137230, NM(117), SITE(83460), t137231, uint32_t(4)); }); });
(void)({ const Value t137233 = P15_60445; ({ const Value t137234[] = {({ const Value t137235[] = {TX(11044)}; call(G.run2_740, undefined, t137235, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137233, NM(117), SITE(83461), t137234, uint32_t(4)); }); });
return undefined;
}
// back 37518
Value w9365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61735 = c[0]; Value y_61736 = c[1]; 
return ({ const Value t142190[] = {get(self, NM(1298), SITE(85392)), x_61735, y_61736}; call(G.at3_980, undefined, t142190, uint32_t(3)); });
}
// resetTransform 38350
Value w9441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142494 = get(G.P_1053, NM(2912), SITE(85625)); ({ const Value t142495[] = {self}; invoke(t142494, NM(516), SITE(85626), t142495, uint32_t(1)); }); });
return undefined;
}
// function 38504
Value w9449(const Call& c) { (void)c;   const Value kind3_61960 = c.fn->held_()[0]; const Value round14_61961 = c.fn->held_()[1];  Value __61962 = c[0]; Value n3_61963 = c[1]; 
bool crown3_61964 = equal(kind3_61960, TX(11594)); bool stone3_61965 = equal(kind3_61960, TX(25)); double N8_61966 = (stone3_61965 ? 6.0 : 13.0); double ry_61969 = (crown3_61964 ? 0.4 : (stone3_61965 ? 0.56 : 0.56)); double cy_61970 = (ry_61969 - 1.0); Value F6_61971 = made(SHAPE(1511), {construct(global(NM(274), SITE(85658)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(85659)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(85660)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(85661)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(85662)), nullptr, uint32_t(0)), n3_61963});

(void)f9452(get(F6_61971, NM(6), SITE(85663)), 0.0, cy_61970, 1.0, ry_61969, ((crown3_61964 || stone3_61965) ? 1.0 : 0.86), N8_61966, round14_61961, crown3_61964, stone3_61965, n3_61963, kind3_61960);
(void)f9452(get(F6_61971, NM(440), SITE(85664)), 0.0, (cy_61970 - (ry_61969 * 0.26)), 0.78, (ry_61969 * 0.66), 1.0, N8_61966, round14_61961, crown3_61964, stone3_61965, n3_61963, kind3_61960);
if (crown3_61964) {
{
(void)({ const Value t142531 = get(F6_61971, NM(1112), SITE(85665)); ({ const Value t142532[] = {Value((-0.045)), Value(cy_61970), Value(0.09), Value((-cy_61970))}; invoke(t142531, NM(120), SITE(85666), t142532, uint32_t(4)); }); });
}
}
{ double e_61983 = 0.0;
for (; (e_61983 < 7.0); (e_61983 = (e_61983 + 1.0))) {
{
double u_61984 = ((num(f9450((20.0 + e_61983), n3_61963, kind3_61960)) - 0.5) * 1.3); double v_61985 = (cy_61970 + (((num(f9450((30.0 + e_61983), n3_61963, kind3_61960)) - 0.7) * 1.1) * ry_61969)); double w_61986 = (0.1 + (0.1 * num(f9450((40.0 + e_61983), n3_61963, kind3_61960))));
(void)({ const Value t142534 = get(F6_61971, NM(2917), SITE(85667)); ({ const Value t142535[] = {Value((u_61984 - w_61986)), Value(v_61985)}; invoke(t142534, NM(326), SITE(85668), t142535, uint32_t(2)); }); });
(void)({ const Value t142536 = get(F6_61971, NM(2917), SITE(85669)); ({ const Value t142537[] = {Value(u_61984), Value((v_61985 - (w_61986 * 0.8))), Value((u_61984 + w_61986)), Value((v_61985 + (w_61986 * 0.15)))}; invoke(t142536, NM(327), SITE(85670), t142537, uint32_t(4)); }); });
}
} }
{ double e_61987 = 0.0;
for (; (e_61987 < 11.0); (e_61987 = (e_61987 + 1.0))) {
{
double u_61988 = ((num(f9450((50.0 + e_61987), n3_61963, kind3_61960)) - 0.5) * 1.6); double v_61989 = (cy_61970 + (((num(f9450((62.0 + e_61987), n3_61963, kind3_61960)) - 0.72) * 1.3) * ry_61969)); double w_61990 = (0.07 * (0.7 + (0.6 * num(f9450((74.0 + e_61987), n3_61963, kind3_61960)))));
(void)({ const Value t142539 = get(F6_61971, NM(943), SITE(85671)); ({ const Value t142540[] = {Value((u_61988 + w_61990)), Value(v_61989)}; invoke(t142539, NM(326), SITE(85672), t142540, uint32_t(2)); }); });
(void)({ const Value t142541 = get(F6_61971, NM(943), SITE(85673)); ({ const Value t142542[] = {Value(u_61988), Value(v_61989), Value(w_61990), Value((w_61990 * 0.55)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t142541, NM(324), SITE(85674), t142542, uint32_t(7)); }); });
}
} }
return F6_61971;
}
// make3 38966
Value w9525(const Call& c) { Globals& G = *now_; (void)c;     Value r4_62341 = c[0]; Value g_62342 = c[1]; Value b_62343 = c[2]; Value n3_62344 = c[3]; 
Value cv_62345 = ({ const Value t143170 = global(NM(5), SITE(86150)); ({ const Value t143171[] = {TX(19)}; invoke(t143170, NM(41), SITE(86151), t143171, uint32_t(1)); }); });
(void)({ const double t143173 = ({ const double t143172 = G.S10_1108; set(cv_62345, NM(42), Value(t143172), SITE(86152)); t143172; }); set(cv_62345, NM(29), Value(t143173), SITE(86153)); t143173; });
Value c2_62346 = ({ const Value t143174 = cv_62345; ({ const Value t143175[] = {TX(20)}; invoke(t143174, NM(43), SITE(86154), t143175, uint32_t(1)); }); });
if (!truthy(({ Value t143177; t143177 = ({ const Value t143178 = c2_62346; if (t143178.none()) goto L143176; get(t143178, NM(44), SITE(86155)); }); L143176: t143177; }))) {
return null;
}
double turn8_62347 = (num(n3_62344) * 2.1); double q2_62348 = (1.0 + (0.12 * (num(n3_62344) - 1.0)));
for (Walk t143179(({ const Value t143182 = G.LOBES_1109; invoke(t143182, NM(71), SITE(86156), nullptr, uint32_t(0)); })); t143179.next();) { const Value t143180 = listOf(t143179.now()); Value i_62349 = element(t143180, 0.0); const Value t143181 = listOf(element(t143180, 1.0)); Value x_62350 = element(t143181, 0.0); Value y_62351 = element(t143181, 1.0); Value w_62352 = element(t143181, 2.0);
{
double X_62353 = ({ double t143185 = (G.S10_1108 / 2.0); (t143185 + ((({ double t143184 = ({ double t143183 = (num(x_62350) * std::cos(turn8_62347)); (t143183 - (num(y_62351) * std::sin(turn8_62347))); }); (t143184 * G.S10_1108); }) / 2.0) * q2_62348)); }); double Y_62354 = ({ double t143188 = (G.S10_1108 / 2.0); (t143188 + (({ double t143187 = ({ double t143186 = (num(x_62350) * std::sin(turn8_62347)); (t143186 + (num(y_62351) * std::cos(turn8_62347))); }); (t143187 * G.S10_1108); }) / 2.0)); }); double R6_62355 = ({ double t143190 = ((num(w_62352) * G.S10_1108) / 2.0); (t143190 * (1.0 + (0.1 * (Jmod(({ double t143189 = (num(i_62349) * 7.0); (t143189 + (num(n3_62344) * 3.0)); }), 3.0) - 1.0)))); }); Value t_62356 = ({ const Value t143191 = c2_62346; ({ const Value t143192[] = {Value(X_62353), Value(Y_62354), Value(0.0), Value(X_62353), Value(Y_62354), Value(R6_62355)}; invoke(t143191, NM(44), SITE(86157), t143192, uint32_t(6)); }); });
(void)({ const Value t143193 = t_62356; ({ const Value t143194[] = {Value(0.0), glue({TX(218), r4_62341, TX(1), g_62342, TX(1), b_62343, TX(11599)})}; invoke(t143193, NM(45), SITE(86158), t143194, uint32_t(2)); }); });
(void)({ const Value t143195 = t_62356; ({ const Value t143196[] = {Value(0.55), glue({TX(218), r4_62341, TX(1), g_62342, TX(1), b_62343, TX(219)})}; invoke(t143195, NM(45), SITE(86159), t143196, uint32_t(2)); }); });
(void)({ const Value t143197 = t_62356; ({ const Value t143198[] = {Value(1.0), glue({TX(218), r4_62341, TX(1), g_62342, TX(1), b_62343, TX(469)})}; invoke(t143197, NM(45), SITE(86160), t143198, uint32_t(2)); }); });
(void)({ const Value t143199 = t_62356; set(c2_62346, NM(27), t143199, SITE(86161)); t143199; });
(void)({ const Value t143200 = c2_62346; ({ const Value t143201[] = {Value(0.0), Value(0.0), Value(G.S10_1108), Value(G.S10_1108)}; invoke(t143200, NM(46), SITE(86162), t143201, uint32_t(4)); }); });
}
}
return cv_62345;
}
// function 40133
Value w9575(const Call& c) { (void)c;   const Value n3_62568 = c.fn->held_()[0]; const Value q2_62567 = c.fn->held_()[1];  Value o_62569 = c[0]; Value m3_62570 = c[1]; 
return Value((((less(m3_62570, n3_62568, 0) && ({ double t143511 = std::fabs(({ Value t143509 = get(o_62569, NM(103), SITE(86411)); (num(t143509) - num(get(q2_62567, NM(103), SITE(86412)))); })); (t143511 < (num(({ Value t143510 = get(o_62569, NM(295), SITE(86413)); add(t143510, get(q2_62567, NM(295), SITE(86414))); })) * 1.1)); })) && ({ Value t143512 = get(o_62569, NM(450), SITE(86415)); less(t143512, Value((num(get(q2_62567, NM(57), SITE(86416))) * 1.25)), 0); })) && ({ Value t143513 = get(q2_62567, NM(450), SITE(86417)); less(t143513, Value((num(get(o_62569, NM(57), SITE(86418))) * 1.25)), 0); })));
}
// rowers 40636
Value w9605(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62749 = c[0]; Value i_62750 = c[1]; Value T6_62751 = c[2]; 
const Value t143976 = T6_62751; needObject(t143976); Value r4_62752 = get(t143976, NM(61), SITE(86741)); Value R6_62753 = ({ const Value t143977[] = {K2_62749}; call(G.river_1197, undefined, t143977, uint32_t(1)); });
if (((!truthy(R6_62753) || less(get(get(K2_62749, NM(207), SITE(86742)), NM(630), SITE(86743)), Value((-2.5)), 0)) || less(get(get(K2_62749, NM(501), SITE(86744)), NM(490), SITE(86745)), Value(8.0), 0))) {
return undefined;
}
double z_62754 = (130.0 + (30.0 * num(({ const Value t143978[] = {Value(1.0)}; call(r4_62752, undefined, t143978, uint32_t(1)); })))); double dir_62755 = (less(({ const Value t143979[] = {Value(2.0)}; call(r4_62752, undefined, t143979, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_62756 = ({ Value t143980 = get(K2_62749, NM(116), SITE(86746)); (num(t143980) / num(add(Value(z_62754), get(K2_62749, NM(587), SITE(86747))))); }); Value y_62757 = ({ const Value t143981 = K2_62749; ({ const Value t143982[] = {get(R6_62753, NM(702), SITE(86748)), Value(z_62754)}; invoke(t143981, NM(593), SITE(86749), t143982, uint32_t(2)); }); }); double h4_62758 = Jmod(num(get(get(K2_62749, NM(268), SITE(86750)), NM(174), SITE(86751))), 24.0); bool eight_62759 = ((h4_62758 < 10.0) || (h4_62758 > 16.5)); Value x_62760 = ({ Value t143985 = get(i_62750, NM(103), SITE(86752)); add(t143985, ({ const Value t143983[] = {K2_62749, Value(400.0), Value((eight_62759 ? 4.6 : 1.4)), ({ const Value t143984[] = {Value(3.0)}; call(r4_62752, undefined, t143984, uint32_t(1)); }), Value(dir_62755)}; call(G.run4_1198, undefined, t143983, uint32_t(5)); })); }); const Value t143986 = K2_62749; needObject(t143986); Value c2_62761 = get(t143986, NM(186), SITE(86753));
{ double b_62762 = 0.0;
for (; (b_62762 < (eight_62759 ? 1.0 : 4.0)); (b_62762 = (b_62762 + 1.0))) {
{
Value X_62763 = ({ const Value t143988 = K2_62749; ({ const Value t143989[] = {Value((num(add(x_62760, Value((b_62762 * 9.0)))) - 12.0)), Value((z_62754 + (b_62762 * 3.0)))}; invoke(t143988, NM(592), SITE(86754), t143989, uint32_t(2)); }); }); double L5_62764 = (eight_62759 ? 17.6 : 4.4); double n3_62765 = (eight_62759 ? 9.0 : 1.0);
if ((less(X_62763, Value((num(get(get(K2_62749, NM(476), SITE(86755)), NM(7), SITE(86756))) - 40.0)), 0) || less(X_62763, add(get(K2_62749, NM(595), SITE(86757)), Value(40.0)), 1))) {
continue;
}
Value P15_62766 = ({ const Value t143990[] = {K2_62749, X_62763, y_62757, Value(m3_62756), get(T6_62751, NM(49), SITE(86758)), Value(dir_62755)}; call(G.pen_1193, undefined, t143990, uint32_t(6)); });
(void)({ const double t143991 = 0.7; set(get(K2_62749, NM(186), SITE(86759)), NM(290), Value(t143991), SITE(86760)); t143991; });
(void)({ const Value t143992 = P15_62766; ({ const Value t143993[] = {listed({listed({Value(((-L5_62764) / 2.0)), Value(0.05)}), listed({Value((((-L5_62764) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L5_62764 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L5_62764 / 2.0)), Value(0.05)})}), ({ const Value t143994 = T6_62751; ({ const Value t143995[] = {(eight_62759 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t143996 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t143996, Jmod(b_62762, 3.0)); }))}; invoke(t143994, NM(559), SITE(86761), t143995, uint32_t(1)); }); })}; invoke(t143992, NM(562), SITE(86762), t143993, uint32_t(2)); }); });
double beat3_62767 = (({ Value t143997 = get(K2_62749, NM(502), SITE(86763)); (num(t143997) * G.TAU11_1188); }) / (eight_62759 ? 2.0 : 2.6)); double lean6_62768 = (0.34 * std::sin(beat3_62767));
{ double e_62769 = 0.0;
for (; (e_62769 < n3_62765); (e_62769 = (e_62769 + 1.0))) {
{
double a2_62770 = (eight_62759 ? ((-6.6) + (e_62769 * 1.55)) : 0.0);
(void)({ const Value t143999 = P15_62766; ({ const Value t144000[] = {listed({listed({listed({Value(a2_62770), Value(0.3)}), listed({Value((a2_62770 + lean6_62768)), Value(1.1)})})}), ({ const Value t144001 = T6_62751; ({ const Value t144002[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t144001, NM(559), SITE(86764), t144002, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_62756)))}; invoke(t143999, NM(210), SITE(86765), t144000, uint32_t(3)); }); });
(void)({ const Value t144005 = ({ const Value t144003 = T6_62751; ({ const Value t144004[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t144003, NM(559), SITE(86766), t144004, uint32_t(1)); }); }); set(c2_62761, NM(27), t144005, SITE(86767)); t144005; });
(void)({ const Value t144006 = c2_62761; invoke(t144006, NM(119), SITE(86768), nullptr, uint32_t(0)); });
(void)({ const Value t144007 = c2_62761; ({ const Value t144008[] = {({ const Value t144009 = P15_62766; ({ const Value t144010[] = {Value((a2_62770 + (lean6_62768 * 1.1)))}; invoke(t144009, NM(477), SITE(86769), t144010, uint32_t(1)); }); }), ({ const Value t144011 = P15_62766; ({ const Value t144012[] = {Value(1.28)}; invoke(t144011, NM(560), SITE(86770), t144012, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_62756))), Value(0.0), Value(G.TAU11_1188)}; invoke(t144007, NM(275), SITE(86771), t144008, uint32_t(5)); }); });
(void)({ const Value t144013 = c2_62761; invoke(t144013, NM(204), SITE(86772), nullptr, uint32_t(0)); });
if ((e_62769 < 8.0)) {
{
double q2_62771 = (std::cos(beat3_62767) * 1.3);
(void)({ const Value t144014 = P15_62766; ({ const Value t144015[] = {listed({listed({listed({Value((a2_62770 + lean6_62768)), Value(0.75)}), listed({Value((a2_62770 + q2_62771)), Value((0.02 + ((std::sin(beat3_62767) > 0.0) ? 0.5 : 0.0)))})})}), get(T6_62751, NM(49), SITE(86773)), Value(0.7)}; invoke(t144014, NM(210), SITE(86774), t144015, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// h4 40818
Value f9631(double q3_62958, Value world_62896, Box* i_62939, Value n3_62885) { Globals& G = *now_; 
return ({ const Value t144512[] = {get(world_62896, NM(492), SITE(87119)), Value((1400.0 + q3_62958)), i_62939->v, n3_62885}; call(G.hash_268, undefined, t144512, uint32_t(4)); });
}
// on14 41478
Value f9683(double y_63223, double u_63224, Value hue3_63225, Box* g_63219, Value css12_63210, Value mixc18_63211, Value b_63221, double k_63220, Value v_63212) { 
return ({ const Value t145171 = g_63219->v; ({ const Value t145172[] = {Value(y_63223), ({ const Value t145173[] = {({ const Value t145174[] = {b_63221, ({ const Value t145175 = hue3_63225; ({ const Value t145176[] = {Value(function(w9684, "", 1, {Value(k_63220)}, 2))}; invoke(t145175, NM(16), SITE(87476), t145176, uint32_t(1)); }); }), Value((u_63224 * num(v_63212)))}; call(mixc18_63211, undefined, t145174, uint32_t(3)); })}; call(css12_63210, undefined, t145173, uint32_t(1)); })}; invoke(t145171, NM(45), SITE(87477), t145172, uint32_t(2)); }); });
}
// shop 42466
Value w9816(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63816 = c[0]; Value i_63817 = c[1]; Value B14_63818 = c[2]; Value T6_63819 = c[3]; 
Value P15_63820 = get(T6_63819, NM(876), SITE(88491)); const Value t146739 = K2_63816; needObject(t146739); Value L5_63821 = get(t146739, NM(207), SITE(88492)); Value north_63823 = ({ const Value t146740 = G.NORTH2_1336; ({ const Value t146741[] = {get(i_63817, NM(650), SITE(88493))}; invoke(t146740, NM(84), SITE(88494), t146741, uint32_t(1)); }); }); Value foot8_63824 = ({ const Value t146742[] = {(truthy(north_63823) ? listed({Value(112.0), Value(60.0), Value(48.0)}) : listed({Value(154.0), Value(148.0), Value(138.0)}))}; call(P15_63820, undefined, t146742, uint32_t(1)); }); Value wall6_63825 = ({ const Value t146743[] = {(truthy(north_63823) ? listed({Value(160.0), Value(88.0), Value(68.0)}) : listed({Value(222.0), Value(212.0), Value(188.0)}))}; call(P15_63820, undefined, t146743, uint32_t(1)); }); Value tile2_63826 = ({ const Value t146744[] = {(truthy(north_63823) ? listed({Value(140.0), Value(122.0), Value(94.0)}) : listed({Value(146.0), Value(78.0), Value(58.0)}))}; call(P15_63820, undefined, t146744, uint32_t(1)); }); Value dark5_63827 = ({ const Value t146745[] = {(truthy(north_63823) ? listed({Value(118.0), Value(102.0), Value(78.0)}) : listed({Value(128.0), Value(68.0), Value(52.0)}))}; call(P15_63820, undefined, t146745, uint32_t(1)); });
(void)({ const Value t146746 = B14_63818; ({ const Value t146747[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.1), wall6_63825}; invoke(t146746, NM(120), SITE(88495), t146747, uint32_t(5)); }); });
(void)({ const Value t146748 = B14_63818; ({ const Value t146749[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(0.75), foot8_63824, Value(false)}; invoke(t146748, NM(120), SITE(88496), t146749, uint32_t(6)); }); });
for (Walk t146750(listed({Value((-9.0)), Value(13.1)})); t146750.next();) { Value x_63829 = t146750.now();
(void)({ const Value t146751 = B14_63818; ({ const Value t146752[] = {x_63829, Value(0.0), Value(0.9), Value(4.1), foot8_63824, Value(false)}; invoke(t146751, NM(120), SITE(88497), t146752, uint32_t(6)); }); });
}
{ double e_63830 = 0.0;
for (; (e_63830 < 18.0); (e_63830 = (e_63830 + 1.0))) {
(void)({ const Value t146754 = B14_63818; ({ const Value t146755[] = {Value(({ double t146756 = ((-8.7) + (e_63830 * 1.28)); (t146756 + (0.3 * Jmod(e_63830, 3.0))); })), Value((truthy(double(i32(e_63830) & i32(1.0))) ? 0.06 : 0.42)), Value((0.55 + (0.1 * Jmod(e_63830, 4.0)))), Value(0.28), ({ const Value t146757[] = {(truthy(north_63823) ? listed({Value(128.0), Value(70.0), Value(56.0)}) : (truthy(Jmod(e_63830, 3.0)) ? listed({Value(172.0), Value(165.0), Value(152.0)}) : listed({Value(132.0), Value(124.0), Value(112.0)})))}; call(P15_63820, undefined, t146757, uint32_t(1)); }), Value(false)}; invoke(t146754, NM(120), SITE(88498), t146755, uint32_t(6)); }); });
} }
if (less(get(B14_63818, NM(302), SITE(88499)), Value(6.0), 1)) {
(void)({ const Value t146758 = B14_63818; ({ const Value t146759[] = {({ Arr* t146760 = array(3); t146760->push(listed({listed({Value((-9.0)), Value(0.38)}), listed({Value(14.0), Value(0.4)})})); spread(t146760, ({ const Value t146761 = global(NM(122), SITE(88500)); ({ const Value t146762[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w9818, "", 2, {}, 2))}; invoke(t146761, NM(123), SITE(88501), t146762, uint32_t(2)); }); })); spread(t146760, ({ const Value t146763 = listed({Value((-9.0)), Value(13.1)}); ({ const Value t146764[] = {Value(function(w9819, "", 1, {}, 2))}; invoke(t146763, NM(206), SITE(88502), t146764, uint32_t(1)); }); })); Value{t146760}; }), Value(0.6), Value(0.55)}; invoke(t146758, NM(210), SITE(88503), t146759, uint32_t(3)); }); });
}
(void)({ const Value t146765 = B14_63818; ({ const Value t146766[] = {listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-5.2)), Value(8.6)}), listed({Value(10.2), Value(8.6)}), listed({Value(15.0), Value(3.9)})}), tile2_63826}; invoke(t146765, NM(581), SITE(88504), t146766, uint32_t(2)); }); });
if (less(get(B14_63818, NM(302), SITE(88505)), Value(6.0), 1)) {
(void)({ const Value t146767 = B14_63818; ({ const Value t146768[] = {({ const Value t146769 = listed({Value(5.0), Value(6.1), Value(7.2)}); ({ const Value t146770[] = {Value(function(w9821, "", 1, {}, 2))}; invoke(t146769, NM(16), SITE(88506), t146770, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t146767, NM(210), SITE(88507), t146768, uint32_t(3)); }); });
}
(void)({ const Value t146771 = B14_63818; ({ const Value t146772[] = {Value(6.2), Value(8.0), Value(1.1), Value(1.9), ({ const Value t146773[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_63820, undefined, t146773, uint32_t(1)); })}; invoke(t146771, NM(120), SITE(88508), t146772, uint32_t(5)); }); });
(void)({ const Value t146774 = listed({Value((-3.4)), Value(2.5), Value(8.4)}); ({ const Value t146775[] = {Value(function(w9822, "", 2, {B14_63818, dark5_63827, wall6_63825, K2_63816, P15_63820, L5_63821}, 2))}; invoke(t146774, NM(21), SITE(88509), t146775, uint32_t(1)); }); });
(void)({ const Value t146776 = T6_63819; ({ const Value t146777[] = {B14_63818}; invoke(t146776, NM(673), SITE(88510), t146777, uint32_t(1)); }); });
if (truthy(north_63823)) {
{
(void)({ const Value t146778 = B14_63818; ({ const Value t146779[] = {Value((-5.2)), Value(8.45), Value((10.4 + 5.0)), Value(0.45), dark5_63827}; invoke(t146778, NM(120), SITE(88511), t146779, uint32_t(5)); }); });
(void)({ const Value t146780 = B14_63818; ({ const Value t146781[] = {Value((-3.1)), Value(3.17), Value(3.4), Value(0.78), ({ const Value t146782[] = {listed({Value(238.0), Value(230.0), Value(208.0)})}; call(P15_63820, undefined, t146782, uint32_t(1)); })}; invoke(t146780, NM(120), SITE(88512), t146781, uint32_t(5)); }); });
}
}
(void)({ const Value t146783[] = {K2_63816, B14_63818, T6_63819, TX(550), Value((-1.4)), Value(3.3), Value(0.62), listed({Value(84.0), Value(58.0), Value(40.0)})}; call(G.word_1329, undefined, t146783, uint32_t(8)); });
return undefined;
}
// farm 42931
Value w9854(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63987 = c[0]; Value i_63988 = c[1]; Value T6_63989 = c[2]; 
const Value t147130 = T6_63989; needObject(t147130); Value m3_63990 = get(t147130, NM(302), SITE(88730)); Value r4_63991 = get(t147130, NM(61), SITE(88731));
(void)({ Value t147132 = get(T6_63989, NM(477), SITE(88732)); Value t147133 = add(get(T6_63989, NM(8), SITE(88733)), Value(1.0)); f583(K2_63987, t147132, t147133, m3_63990, made(SHAPE(1543), {Value((14.0 + (4.0 * num(({ const Value t147131[] = {Value(1.0)}; call(r4_63991, undefined, t147131, uint32_t(1)); }))))), Value(2.0), get(i_63988, NM(492), SITE(88734)), Value(true), get(T6_63989, NM(559), SITE(88735)), get(T6_63989, NM(49), SITE(88736))})); });
(void)({ const Value t147134[] = {K2_63987, ({ Value t147135 = get(T6_63989, NM(477), SITE(88737)); add(t147135, Value((24.0 * num(m3_63990)))); }), add(get(T6_63989, NM(8), SITE(88738)), Value(1.0)), Value((num(m3_63990) * 1.5)), add(get(i_63988, NM(492), SITE(88739)), Value(1.0)), get(T6_63989, NM(559), SITE(88740))}; call(G.hut_1350, undefined, t147134, uint32_t(6)); });
if (less(({ const Value t147136[] = {Value(2.0)}; call(r4_63991, undefined, t147136, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t147137 = K2_63987; needObject(t147137); Value c2_63992 = get(t147137, NM(186), SITE(88741));
(void)({ const Value t147140 = ({ const Value t147138 = T6_63989; ({ const Value t147139[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t147138, NM(559), SITE(88742), t147139, uint32_t(1)); }); }); set(c2_63992, NM(27), t147140, SITE(88743)); t147140; });
(void)({ const Value t147141 = get(T6_63989, NM(49), SITE(88744)); set(c2_63992, NM(289), t147141, SITE(88745)); t147141; });
(void)({ const Value t147142 = c2_63992; invoke(t147142, NM(119), SITE(88746), nullptr, uint32_t(0)); });
(void)({ const Value t147143 = c2_63992; ({ const Value t147144[] = {Value(({ Value t147145 = get(T6_63989, NM(477), SITE(88747)); (num(t147145) - (6.0 * num(m3_63990))); })), Value(({ Value t147146 = get(T6_63989, NM(8), SITE(88748)); (num(t147146) - (9.0 * num(m3_63990))); })), Value((3.6 * num(m3_63990))), Value((9.4 * num(m3_63990)))}; invoke(t147143, NM(120), SITE(88749), t147144, uint32_t(4)); }); });
(void)({ const Value t147147 = c2_63992; ({ const Value t147148[] = {Value(({ Value t147149 = get(T6_63989, NM(477), SITE(88750)); (num(t147149) - (4.2 * num(m3_63990))); })), Value(({ Value t147150 = get(T6_63989, NM(8), SITE(88751)); (num(t147150) - (9.0 * num(m3_63990))); })), Value((1.8 * num(m3_63990))), Value(M_PI), Value(0.0)}; invoke(t147147, NM(275), SITE(88752), t147148, uint32_t(5)); }); });
(void)({ const Value t147151 = c2_63992; invoke(t147151, NM(204), SITE(88753), nullptr, uint32_t(0)); });
(void)({ const Value t147152 = c2_63992; invoke(t147152, NM(291), SITE(88754), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// refuge 42952
Value w9856(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63997 = c[0]; Value i_63998 = c[1]; Value T6_63999 = c[2]; 
const Value t147177 = K2_63997; needObject(t147177); Value c2_64000 = get(t147177, NM(186), SITE(88783)); const Value t147178 = T6_63999; needObject(t147178); Value m3_64001 = get(t147178, NM(302), SITE(88784)); Value X_64002 = get(t147178, NM(477), SITE(88785)); Value y_64003 = get(t147178, NM(8), SITE(88786)); Value mat5_64004 = get(t147178, NM(559), SITE(88787)); double w_64005 = 17.0;
(void)({ const Value t147179 = get(T6_63999, NM(49), SITE(88788)); set(c2_64000, NM(289), t147179, SITE(88789)); t147179; });
(void)({ const double t147180 = 0.8; set(c2_64000, NM(290), Value(t147180), SITE(88790)); t147180; });

(void)({ Value t147182 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_64005), Value(0.0)}), listed({Value((w_64005 + 4.0)), Value((-4.0))})}); f9857(t147182, ({ const Value t147181[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_64004, undefined, t147181, uint32_t(1)); }), c2_64000, X_64002, m3_64001, y_64003); });
(void)({ Value t147184 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_64005), Value(7.5)}), listed({Value(w_64005), Value(0.0)})}); f9857(t147184, ({ const Value t147183[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_64004, undefined, t147183, uint32_t(1)); }), c2_64000, X_64002, m3_64001, y_64003); });
(void)({ Value t147187 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_64005 - 2.0)), Value(11.5)}), listed({Value((w_64005 + 1.0)), Value(7.3)})}); f9857(t147187, (less(get(K2_63997, NM(613), SITE(88791)), Value(0.3), 1) ? ({ const Value t147185[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_64004, undefined, t147185, uint32_t(1)); }) : ({ const Value t147186[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_64004, undefined, t147186, uint32_t(1)); })), c2_64000, X_64002, m3_64001, y_64003); });
{ double f3_64012 = 0.0;
for (; (f3_64012 < 2.0); (f3_64012 = (f3_64012 + 1.0))) {
{ double e_64013 = 0.0;
for (; (e_64013 < 6.0); (e_64013 = (e_64013 + 1.0))) {
{
(void)({ const Value t147201 = ({ const Value t147190 = K2_63997; ({ const Value t147191[] = {({ const Value t147192[] = {K2_63997, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t147193 = get(K2_63997, NM(207), SITE(88792)); ({ const Value t147194[] = {({ const Value t147195 = T6_63999; ({ const Value t147196[] = {Value(4.0), Value(({ double t147197 = (e_64013 * 2.0); (t147197 + f3_64012); }))}; invoke(t147195, NM(61), SITE(88793), t147196, uint32_t(2)); }); }), ({ const Value t147198 = T6_63999; ({ const Value t147199[] = {Value(14.0), Value(({ double t147200 = (e_64013 * 2.0); (t147200 + f3_64012); }))}; invoke(t147198, NM(61), SITE(88794), t147199, uint32_t(2)); }); })}; invoke(t147193, NM(154), SITE(88795), t147194, uint32_t(2)); }); }))))}; call(G.lamp2_1347, undefined, t147192, uint32_t(3)); })}; invoke(t147190, NM(555), SITE(88796), t147191, uint32_t(1)); }); }); set(c2_64000, NM(27), t147201, SITE(88797)); t147201; });
(void)({ const Value t147202 = c2_64000; ({ const Value t147203[] = {add(X_64002, Value(((1.4 + (e_64013 * 2.7)) * num(m3_64001)))), Value((num(y_64003) - ((2.6 + (f3_64012 * 3.2)) * num(m3_64001)))), Value(Jmax(1.0, (1.1 * num(m3_64001)))), Value(Jmax(1.0, (1.3 * num(m3_64001))))}; invoke(t147202, NM(46), SITE(88798), t147203, uint32_t(4)); }); });
if (less(m3_64001, Value(1.0), 1)) {
{
(void)({ const Value t147205 = ({ const Value t147204[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_64004, undefined, t147204, uint32_t(1)); }); set(c2_64000, NM(27), t147205, SITE(88799)); t147205; });
(void)({ const Value t147206 = c2_64000; ({ const Value t147207[] = {add(X_64002, Value(((0.9 + (e_64013 * 2.7)) * num(m3_64001)))), Value((num(y_64003) - ((2.6 + (f3_64012 * 3.2)) * num(m3_64001)))), Value((0.45 * num(m3_64001))), Value((1.3 * num(m3_64001)))}; invoke(t147206, NM(46), SITE(88800), t147207, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t147209 = ({ const Value t147208[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_64004, undefined, t147208, uint32_t(1)); }); set(c2_64000, NM(27), t147209, SITE(88801)); t147209; });
if (less(m3_64001, Value(0.7), 1)) {
(void)({ const Value t147210 = c2_64000; ({ const Value t147211[] = {add(X_64002, Value((7.9 * num(m3_64001)))), Value((num(y_64003) - (2.3 * num(m3_64001)))), Value((1.3 * num(m3_64001))), Value((2.3 * num(m3_64001)))}; invoke(t147210, NM(46), SITE(88802), t147211, uint32_t(4)); }); });
}
(void)({ Value t147212 = add(X_64002, Value(((w_64005 + 2.5) * num(m3_64001)))); f582(K2_63997, t147212, y_64003, Value(Jmax(num(m3_64001), 0.8)), 8.0, get(i_63998, NM(492), SITE(88803))); });
return undefined;
}
// H7 43023
Value f9864(Value X_64064, Value i_64047, Value K2_64046, Value z_64054, Value deck4_64060) { Globals& G = *now_; 
double q2_64065 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_64064) - num(get(i_64047, NM(103), SITE(88971))))) - 75.0)) / 150.0)));
return ({ const Value t147436[] = {add(({ const Value t147437 = get(K2_64046, NM(104), SITE(88972)); ({ const Value t147438[] = {X_64064, z_64054}; invoke(t147437, NM(81), SITE(88973), t147438, uint32_t(2)); }); }), Value(1.0)), deck4_64060, Value(((q2_64065 * q2_64065) * (3.0 - (2.0 * q2_64065))))}; call(G.mix3_265, undefined, t147436, uint32_t(3)); });
}
// snowman 43857
Value w9928(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64471 = c[0]; Value q2_64472 = c[1]; Value T6_64473 = c[2]; 
const Value t148536 = K2_64471; needObject(t148536); Value c2_64474 = get(t148536, NM(186), SITE(89755)); Value css12_64475 = get(t148536, NM(555), SITE(89756)); Value L5_64476 = get(t148536, NM(207), SITE(89757)); const Value t148537 = T6_64473; needObject(t148537); Value x_64477 = get(t148537, NM(7), SITE(89758)); Value y_64478 = get(t148537, NM(8), SITE(89759)); Value m3_64479 = get(t148537, NM(302), SITE(89760));
(void)({ const Value t148538 = T6_64473; ({ const Value t148539[] = {x_64477, y_64478, Value(0.7)}; invoke(t148538, NM(239), SITE(89761), t148539, uint32_t(3)); }); });
(void)({ const Value t148543 = ({ const Value t148540[] = {({ const Value t148541 = K2_64471; ({ const Value t148542[] = {get(L5_64476, NM(104), SITE(89762)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L5_64476, NM(576), SITE(89763))))))}; invoke(t148541, NM(556), SITE(89764), t148542, uint32_t(3)); }); })}; call(css12_64475, undefined, t148540, uint32_t(1)); }); set(c2_64474, NM(27), t148543, SITE(89765)); t148543; });
(void)({ const Value t148544 = get(T6_64473, NM(190), SITE(89766)); set(c2_64474, NM(289), t148544, SITE(89767)); t148544; });
(void)({ const double t148545 = 0.9; set(c2_64474, NM(290), Value(t148545), SITE(89768)); t148545; });
for (Walk t148546(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t148546.next();) { const Value t148547 = listOf(t148546.now()); Value b_64480 = element(t148547, 0.0); Value r4_64481 = element(t148547, 1.0);
{
(void)({ const Value t148548 = c2_64474; invoke(t148548, NM(119), SITE(89769), nullptr, uint32_t(0)); });
(void)({ const Value t148549 = c2_64474; ({ const Value t148550[] = {x_64477, Value((num(y_64478) - (num(b_64480) * num(m3_64479)))), Value((num(r4_64481) * num(m3_64479))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148549, NM(275), SITE(89770), t148550, uint32_t(5)); }); });
(void)({ const Value t148551 = c2_64474; invoke(t148551, NM(204), SITE(89771), nullptr, uint32_t(0)); });
(void)({ const Value t148552 = c2_64474; invoke(t148552, NM(291), SITE(89772), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t148555 = ({ const Value t148553 = T6_64473; ({ const Value t148554[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t148553, NM(204), SITE(89773), t148554, uint32_t(1)); }); }); set(c2_64474, NM(27), t148555, SITE(89774)); t148555; });
(void)({ const Value t148556 = c2_64474; invoke(t148556, NM(119), SITE(89775), nullptr, uint32_t(0)); });
(void)({ const Value t148557 = c2_64474; ({ const Value t148558[] = {x_64477, Value((num(y_64478) - (1.86 * num(m3_64479))))}; invoke(t148557, NM(326), SITE(89776), t148558, uint32_t(2)); }); });
(void)({ const Value t148559 = c2_64474; ({ const Value t148560[] = {add(x_64477, Value((0.38 * num(m3_64479)))), Value((num(y_64478) - (1.8 * num(m3_64479))))}; invoke(t148559, NM(276), SITE(89777), t148560, uint32_t(2)); }); });
(void)({ const Value t148561 = c2_64474; ({ const Value t148562[] = {x_64477, Value((num(y_64478) - (1.77 * num(m3_64479))))}; invoke(t148561, NM(276), SITE(89778), t148562, uint32_t(2)); }); });
(void)({ const Value t148563 = c2_64474; invoke(t148563, NM(204), SITE(89779), nullptr, uint32_t(0)); });
(void)({ const Value t148564 = TX(719); set(c2_64474, NM(27), t148564, SITE(89780)); t148564; });
(void)({ const Value t148565 = c2_64474; ({ const Value t148566[] = {Value((num(x_64477) - (0.28 * num(m3_64479)))), Value((num(y_64478) - (2.14 * num(m3_64479)))), Value((0.56 * num(m3_64479))), Value((0.08 * num(m3_64479)))}; invoke(t148565, NM(46), SITE(89781), t148566, uint32_t(4)); }); });
(void)({ const Value t148567 = c2_64474; ({ const Value t148568[] = {Value((num(x_64477) - (0.2 * num(m3_64479)))), Value((num(y_64478) - (2.5 * num(m3_64479)))), Value((0.4 * num(m3_64479))), Value((0.38 * num(m3_64479)))}; invoke(t148567, NM(46), SITE(89782), t148568, uint32_t(4)); }); });
for (Walk t148569(listed({Value(1.15), Value(1.38)})); t148569.next();) { Value b_64482 = t148569.now();
(void)({ const Value t148570 = c2_64474; ({ const Value t148571[] = {add(x_64477, Value((0.02 * num(m3_64479)))), Value((num(y_64478) - (num(b_64482) * num(m3_64479)))), Value(1.5), Value(1.5)}; invoke(t148570, NM(46), SITE(89783), t148571, uint32_t(4)); }); });
}
if (less(get(get(K2_64471, NM(207), SITE(89784)), NM(630), SITE(89785)), Value((-2.0)), 1)) {
{
(void)({ const Value t148572 = K2_64471; ({ const Value t148573[] = {add(get(q2_64472, NM(103), SITE(89786)), Value(1.6)), get(q2_64472, NM(493), SITE(89787)), ({ const Value t148574[] = {K2_64471, get(q2_64472, NM(495), SITE(89788)), made(SHAPE(56), {TX(1076), Value((-1.0))})}; call(G.kid_1356, undefined, t148574, uint32_t(3)); })}; invoke(t148572, NM(505), SITE(89789), t148573, uint32_t(3)); }); });
(void)({ const Value t148575 = K2_64471; ({ const Value t148576[] = {Value((num(get(q2_64472, NM(103), SITE(89790))) - 1.5)), get(q2_64472, NM(493), SITE(89791)), ({ const Value t148577[] = {K2_64471, add(get(q2_64472, NM(495), SITE(89792)), Value(1.0)), made(SHAPE(56), {TX(1413), Value(1.0)})}; call(G.kid_1356, undefined, t148577, uint32_t(3)); })}; invoke(t148575, NM(505), SITE(89793), t148576, uint32_t(3)); }); });
}
}
return undefined;
}
// function 44635
Value w9962(const Call& c) { (void)c;   const Value a2_64728 = c.fn->held_()[0]; const double d_64739 = num(c.fn->held_()[1]); const Value w_64729 = c.fn->held_()[2];  const Value t149534 = listOf(c[0]); Value b_64740 = element(t149534, 0.0); Value q2_64741 = element(t149534, 1.0); 
return listed({add(a2_64728, Value(((d_64739 * num(q2_64741)) * num(w_64729)))), b_64740});
}
// function 44762
Value w9973(const Call& c) { (void)c;     const Value t149764 = listOf(c[0]); Value x_64840 = element(t149764, 0.0); Value y_64841 = element(t149764, 1.0); 
return listed({add(x_64840, Value(0.7)), Value((num(y_64841) - 2.2))});
}
// pil 45326
Value f10008(double a2_65166, double w_65167, double h4_65168, double s2_65169, Value P15_65163, Value rock3_65164, Value K2_65160) { Globals& G = *now_; 
Value l_65170 = listed({listed({Value((a2_65166 - (w_65167 * 0.55))), Value((-10.0))})}); double n3_65171 = 7.0;
{ double e_65173 = 0.0;
for (; (e_65173 <= n3_65171); (e_65173 = (e_65173 + 1.0))) {
(void)({ const Value t150770 = l_65170; ({ const Value t150771[] = {listed({Value((a2_65166 - (w_65167 * (0.42 + (0.1 * num(({ const Value t150772[] = {Value(s2_65169), Value(e_65173)}; call(G.hash_268, undefined, t150772, uint32_t(2)); }))))))), Value(((h4_65168 * e_65173) / n3_65171))})}; invoke(t150770, NM(2), SITE(91265), t150771, uint32_t(1)); }); });
} }
(void)({ const Value t150773 = l_65170; ({ const Value t150774[] = {listed({Value((a2_65166 - (w_65167 * 0.28))), Value((h4_65168 + 2.0))}), listed({Value((a2_65166 + (w_65167 * 0.2))), Value((h4_65168 + 3.0))})}; invoke(t150773, NM(2), SITE(91266), t150774, uint32_t(2)); }); });
{ double e_65174 = n3_65171;
for (; (e_65174 >= 0.0); (e_65174 = (e_65174 - 1.0))) {
(void)({ const Value t150776 = l_65170; ({ const Value t150777[] = {listed({Value((a2_65166 + (w_65167 * (0.4 + (0.12 * num(({ const Value t150778[] = {Value(s2_65169), Value(e_65174), Value(1.0)}; call(G.hash_268, undefined, t150778, uint32_t(3)); }))))))), Value(((h4_65168 * e_65174) / n3_65171))})}; invoke(t150776, NM(2), SITE(91267), t150777, uint32_t(1)); }); });
} }
(void)({ const Value t150779 = l_65170; ({ const Value t150780[] = {listed({Value((a2_65166 + (w_65167 * 0.6))), Value((-10.0))})}; invoke(t150779, NM(2), SITE(91268), t150780, uint32_t(1)); }); });
(void)({ const Value t150781 = P15_65163; ({ const Value t150782[] = {l_65170, rock3_65164}; invoke(t150781, NM(562), SITE(91269), t150782, uint32_t(2)); }); });
Value q2_65172 = Value(array());
{ double e_65175 = 1.0;
for (; (e_65175 < 6.0); (e_65175 = (e_65175 + 1.0))) {
(void)({ const Value t150784 = q2_65172; ({ const Value t150785[] = {listed({listed({Value((a2_65166 - (w_65167 * 0.42))), Value(((h4_65168 * e_65175) / 6.0))}), listed({Value((a2_65166 + (w_65167 * (0.1 + (0.3 * num(({ const Value t150786[] = {Value(s2_65169), Value(e_65175), Value(2.0)}; call(G.hash_268, undefined, t150786, uint32_t(3)); }))))))), Value((((h4_65168 * e_65175) / 6.0) + 0.6))})})}; invoke(t150784, NM(2), SITE(91270), t150785, uint32_t(1)); }); });
} }
for (Walk t150787(listed({Value((-0.12)), Value(0.16)})); t150787.next();) { Value u_65176 = t150787.now();
(void)({ const Value t150788 = q2_65172; ({ const Value t150789[] = {listed({listed({Value((a2_65166 + (w_65167 * num(u_65176)))), Value((h4_65168 * 0.96))}), listed({Value((a2_65166 + ((w_65167 * num(u_65176)) * 1.2))), Value((h4_65168 * 0.2))})})}; invoke(t150788, NM(2), SITE(91271), t150789, uint32_t(1)); }); });
}
(void)({ const Value t150790 = P15_65163; ({ const Value t150791[] = {q2_65172, ({ const Value t150792 = K2_65160; ({ const Value t150793[] = {G.BLACK3_1158, Value(0.3)}; invoke(t150792, NM(555), SITE(91272), t150793, uint32_t(2)); }); }), Value(0.8)}; invoke(t150790, NM(210), SITE(91273), t150791, uint32_t(3)); }); });
(void)({ const Value t150794 = P15_65163; ({ const Value t150795[] = {listed({listed({Value((a2_65166 + (w_65167 * 0.16))), Value((h4_65168 + 2.0))}), listed({Value((a2_65166 + (w_65167 * 0.4))), Value(h4_65168)}), listed({Value((a2_65166 + (w_65167 * 0.5))), Value(0.0)}), listed({Value((a2_65166 + (w_65167 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t150794, NM(215), SITE(91274), t150795, uint32_t(2)); }); });
(void)({ const Value t150796 = P15_65163; ({ const Value t150797[] = {Value((a2_65166 - (w_65167 * 0.1))), Value((h4_65168 + 1.0)), Value(7.0), TX(537), Value(double(i32(s2_65169) & i32(3.0)))}; invoke(t150796, NM(574), SITE(91275), t150797, uint32_t(5)); }); });
return undefined;
}
// tablefort 45407
Value w10012(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65206 = c[0]; Value i_65207 = c[1]; Value T6_65208 = c[2]; 
Value g_65209 = ({ const Value t150883 = K2_65206; ({ const Value t150884[] = {Value(0.34), get(T6_65208, NM(302), SITE(91327))}; invoke(t150883, NM(34), SITE(91328), t150884, uint32_t(2)); }); }); Value P15_65210 = f477(K2_65206, T6_65208, made(SHAPE(965), {g_65209}));
(void)({ const Value t150885 = P15_65210; ({ const Value t150886[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t150887 = K2_65206; ({ const Value t150888[] = {({ const Value t150889 = K2_65206; ({ const Value t150890[] = {get(i_65207, NM(493), SITE(91329)), ({ const Value t150891 = K2_65206; ({ const Value t150892[] = {({ const Value t150893 = get(K2_65206, NM(207), SITE(91330)); ({ const Value t150894[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t150893, NM(193), SITE(91331), t150894, uint32_t(1)); }); })}; invoke(t150891, NM(584), SITE(91332), t150892, uint32_t(1)); }); })}; invoke(t150889, NM(372), SITE(91333), t150890, uint32_t(2)); }); })}; invoke(t150887, NM(555), SITE(91334), t150888, uint32_t(1)); }); })}; invoke(t150885, NM(562), SITE(91335), t150886, uint32_t(2)); }); });
(void)({ const Value t150895 = P15_65210; ({ const Value t150896[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t150895, NM(562), SITE(91336), t150896, uint32_t(2)); }); });
Value l_65211 = Value(array());
{ double e_65212 = 0.0;
for (; (e_65212 < 17.0); (e_65212 = (e_65212 + 1.0))) {
{
double a2_65213 = ({ double t150900 = ((-158.0) + (e_65212 * 19.0)); (t150900 + (8.0 * num(({ const Value t150898 = T6_65208; ({ const Value t150899[] = {Value(1.0), Value(e_65212)}; invoke(t150898, NM(61), SITE(91337), t150899, uint32_t(2)); }); })))); });
(void)({ const Value t150901 = l_65211; ({ const Value t150902[] = {listed({listed({Value(a2_65213), Value(166.0)}), listed({Value((a2_65213 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t150903 = T6_65208; ({ const Value t150904[] = {Value(2.0), Value(e_65212)}; invoke(t150903, NM(61), SITE(91338), t150904, uint32_t(2)); }); })))))})})}; invoke(t150901, NM(2), SITE(91339), t150902, uint32_t(1)); }); });
}
} }
(void)({ const Value t150905 = P15_65210; ({ const Value t150906[] = {l_65211, ({ const Value t150907 = K2_65206; ({ const Value t150908[] = {G.BLACK3_1158, Value(0.28)}; invoke(t150907, NM(555), SITE(91340), t150908, uint32_t(2)); }); }), Value(0.8)}; invoke(t150905, NM(210), SITE(91341), t150906, uint32_t(3)); }); });
(void)({ const Value t150909 = P15_65210; ({ const Value t150910[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t150909, NM(476), SITE(91342), t150910, uint32_t(5)); }); });
for (Walk t150911(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t150911.next();) { const Value t150912 = listOf(t150911.now()); Value a2_65214 = element(t150912, 0.0); Value w_65215 = element(t150912, 1.0); Value h4_65216 = element(t150912, 2.0);
{
(void)({ const Value t150913 = P15_65210; ({ const Value t150914[] = {a2_65214, Value(176.0), w_65215, h4_65216, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t150913, NM(476), SITE(91343), t150914, uint32_t(5)); }); });
(void)({ const Value t150915 = P15_65210; ({ const Value t150916[] = {listed({listed({Value((num(a2_65214) - 1.0)), add(Value(176.0), h4_65216)}), listed({add(a2_65214, Value(4.0)), add(Value(184.0), h4_65216)}), listed({Value((num(add(a2_65214, w_65215)) - 4.0)), add(Value(184.0), h4_65216)}), listed({add(add(a2_65214, w_65215), Value(1.0)), add(Value(176.0), h4_65216)})}), ({ const Value t150917 = P15_65210; ({ const Value t150918[] = {G.TILE_1161}; invoke(t150917, NM(565), SITE(91344), t150918, uint32_t(1)); }); })}; invoke(t150915, NM(562), SITE(91345), t150916, uint32_t(2)); }); });
}
}
(void)({ const Value t150919 = P15_65210; ({ const Value t150920[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t150919, NM(476), SITE(91346), t150920, uint32_t(5)); }); });
(void)({ const Value t150921 = P15_65210; ({ const Value t150922[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t150923 = P15_65210; ({ const Value t150924[] = {G.SLATE_1160}; invoke(t150923, NM(565), SITE(91347), t150924, uint32_t(1)); }); })}; invoke(t150921, NM(562), SITE(91348), t150922, uint32_t(2)); }); });
(void)({ const Value t150925 = P15_65210; ({ const Value t150926[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t150925, NM(567), SITE(91349), t150926, uint32_t(3)); }); });
return undefined;
}
// function 45752
Value w10035(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_65390 = c.fn->held_()[0]; const Value i_65382 = c.fn->held_()[1]; const Value type_65387 = c.fn->held_()[2];   
return ({ const Value t151540[] = {P1_65390, Value(({ double t151543 = Jmod(num(get(i_65382, NM(492), SITE(91732))), 5.0); (t151543 + (truthy(({ const Value t151541 = G.SOUTH_1381; ({ const Value t151542[] = {type_65387}; invoke(t151541, NM(443), SITE(91733), t151542, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t151545 = G.BRICKED_1380; ({ const Value t151546[] = {type_65387}; invoke(t151545, NM(443), SITE(91735), t151546, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t151544 = G.PALE_1379; element(t151544, Jmod(num(get(i_65382, NM(492), SITE(91734))), 3.0)); })), (truthy(({ const Value t151547 = listed({TX(11730), TX(11664)}); ({ const Value t151548[] = {type_65387}; invoke(t151547, NM(443), SITE(91736), t151548, uint32_t(1)); }); })) ? G.SLATE_1160 : G.TILE_1161)}; call(G.kirk_1383, undefined, t151540, uint32_t(4)); });
}
// slab 46141
Value w10072(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65678 = c[0]; Value r4_65679 = c[1]; Value s2_65680 = c[2]; 
{ double e_65681 = 0.0;
for (; ({ double t152254 = e_65681; (t152254 < (1.0 + double(i32((num(({ const Value t152253[] = {Value(2.0)}; call(r4_65679, undefined, t152253, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_65681 = (e_65681 + 1.0))) {
{
double a2_65682 = ((-22.0) + (e_65681 * 24.0)); double f3_65683 = (6.0 + double(i32((num(({ const Value t152255[] = {s2_65680, Value(e_65681)}; call(G.hash_268, undefined, t152255, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_65684 = (16.0 + (5.0 * num(({ const Value t152256[] = {s2_65680, Value(e_65681), Value(1.0)}; call(G.hash_268, undefined, t152256, uint32_t(3)); }))));
(void)({ const Value t152257 = P15_65678; ({ const Value t152258[] = {Value(a2_65682), Value((-1.0)), Value(w_65684), Value(((f3_65683 * 2.9) + 2.0)), ({ Value t152260 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t152260, double(i32((num(({ const Value t152259[] = {s2_65680, Value(e_65681), Value(2.0)}; call(G.hash_268, undefined, t152259, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t152257, NM(476), SITE(92141), t152258, uint32_t(5)); }); });
(void)({ const Value t152261 = P15_65678; ({ const Value t152262[] = {Value((a2_65682 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_65684 / 3.4)) | i32(0.0)))), Value(f3_65683), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_65680, Value((e_65681 * 3.0)))}; invoke(t152261, NM(569), SITE(92142), t152262, uint32_t(9)); }); });
(void)({ const Value t152263 = P15_65678; ({ const Value t152264[] = {Value((a2_65682 + (w_65684 * 0.4))), Value(((f3_65683 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t152263, NM(476), SITE(92143), t152264, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 48040
Value w10229(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66451 = c.fn->held_()[0];  Value doy_66452 = c[0]; 
double on14_66453 = ({ Value t154136 = ({ const Value t154134[] = {doy_66452, Value(208.0), Value(224.0)}; call(G.ease_267, undefined, t154134, uint32_t(3)); }); (num(t154136) * (1.0 - num(({ const Value t154135[] = {doy_66452, Value(248.0), Value(266.0)}; call(G.ease_267, undefined, t154135, uint32_t(3)); })))); }); Value late3_66454 = ({ const Value t154137[] = {doy_66452, Value(250.0), Value(280.0)}; call(G.ease_267, undefined, t154137, uint32_t(3)); }); Value a2_66455 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_66451); Value b_66456 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_66451); Value g_66457 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t154138 = a2_66455; ({ const Value t154139[] = {Value(function(w10230, "", 2, {g_66457, late3_66454, b_66456, Value(on14_66453)}, 2))}; invoke(t154138, NM(16), SITE(93355), t154139, uint32_t(1)); }); });
}
// function 49815
Value w10312(const Call& c) { (void)c;   const Value a2_66693 = c.fn->held_()[0]; const Value b_66694 = c.fn->held_()[1]; const Value n3_66695 = c.fn->held_()[2]; const Value y_66696 = c.fn->held_()[3];  Value __66697 = c[0]; Value i_66698 = c[1]; 
return listed({add(a2_66693, Value(({ double t154442 = ((num(b_66694) - num(a2_66693)) * num(i_66698)); (t154442 / (num(n3_66695) - 1.0)); }))), y_66696});
}
// canoe 50079
Value w10344(const Call& c) { (void)c;     Value c2_66789 = c[0]; Value a2_66790 = c[1]; Value b_66791 = c[2]; Value y_66792 = c[3]; 
(void)({ const Value t154644 = c2_66789; ({ const Value t154645[] = {Value((num(a2_66790) - 0.7)), add(y_66792, Value(0.42))}; invoke(t154644, NM(326), SITE(93567), t154645, uint32_t(2)); }); });
(void)({ const Value t154646 = c2_66789; ({ const Value t154647[] = {Value((num(add(a2_66790, b_66791)) / 2.0)), Value((num(y_66792) - 0.12)), add(b_66791, Value(0.8)), add(y_66792, Value(0.42))}; invoke(t154646, NM(327), SITE(93568), t154647, uint32_t(4)); }); });
(void)({ const Value t154648 = c2_66789; ({ const Value t154649[] = {Value((num(add(a2_66790, b_66791)) / 2.0)), add(y_66792, Value(0.3)), Value((num(a2_66790) - 0.7)), add(y_66792, Value(0.42))}; invoke(t154648, NM(327), SITE(93569), t154649, uint32_t(4)); }); });
return Value(true);
}
// function 51615
Value w10444(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_67159 = c.fn->held_()[0]; const Value t_67160 = c.fn->held_()[1];  Value q2_67174 = c[0]; 
if (less(get(q2_67174, NM(126), SITE(94646)), Value(0.0), 1)) {
{
({ const Value t155708 = q2_67174; const Value t155710 = get(t155708, NM(126), SITE(94647)); const double t155711 = (num(t155710) - 1.0); set(t155708, NM(126), Value(t155711), SITE(94648)); t155711; });
(void)({ const Value t155712 = out10_67159; ({ const Value t155713[] = {made(SHAPE(1628), {get(q2_67174, NM(80), SITE(94649)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t155712, NM(2), SITE(94650), t155713, uint32_t(1)); }); });
}
}
if ((((num(t_67160) - num(get(q2_67174, NM(174), SITE(94651)))) < 0.7) && less(t_67160, get(q2_67174, NM(174), SITE(94652)), 3))) {
return Value(true);
}
(void)({ const Value t155714 = get(self, NM(735), SITE(94653)); ({ const Value t155715[] = {get(q2_67174, NM(80), SITE(94654))}; invoke(t155714, NM(2), SITE(94655), t155715, uint32_t(1)); }); });
return Value(false);
}
// halts 52017
Value w10480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67370 = c[0]; Value back6_67371 = c[1]; Value R6_67372 = c[2]; Value time_67373 = c[3]; 
Value T6_67374 = get(self, NM(790), SITE(95221)); Value w_67375 = get(T6_67374, NM(4), SITE(95222)); Value l_67376 = ({ const Value t156207 = ({ const Value t156205 = w_67375; ({ const Value t156206[] = {Value((num(s2_67370) - num(back6_67371))), add(s2_67370, R6_67372), TX(644)}; invoke(t156205, NM(100), SITE(95223), t156206, uint32_t(3)); }); }); set(self, NM(117), t156207, SITE(95224)); t156207; }); Value out10_67377 = Value(array());
for (Walk t156208(l_67376); t156208.next();) { Value i_67378 = t156208.now();
{
const Value t156209 = listOf(f58(i_67378, time_67373, get(w_67375, NM(104), SITE(95225)))); Value c2_67379 = element(t156209, 0.0); Value left_67380 = element(t156209, 1.0);
Value F6_67381 = ({ const Value t156210 = get(self, NM(735), SITE(95226)); ({ const Value t156211[] = {get(i_67378, NM(103), SITE(95227))}; invoke(t156210, NM(75), SITE(95228), t156211, uint32_t(1)); }); });
if (!truthy(F6_67381)) {
{
if (less(get(get(self, NM(735), SITE(95229)), NM(111), SITE(95230)), Value(30.0), 1)) {
(void)({ const Value t156212 = get(self, NM(735), SITE(95231)); invoke(t156212, NM(530), SITE(95232), nullptr, uint32_t(0)); });
}
(void)({ const Value t156213 = get(self, NM(735), SITE(95233)); ({ const Value t156214[] = {get(i_67378, NM(103), SITE(95234)), (F6_67381 = construct(global(NM(306), SITE(95235)), nullptr, uint32_t(0)))}; invoke(t156213, NM(76), SITE(95236), t156214, uint32_t(2)); }); });
}
}
if (equal(c2_67379, TX(57))) {
{
(void)({ const Value t156215 = F6_67381; invoke(t156215, NM(530), SITE(95237), nullptr, uint32_t(0)); });
(void)({ const bool t156216 = false; set(F6_67381, NM(24), Value(t156216), SITE(95238)); t156216; });
continue;
}
}
if (!truthy(get(F6_67381, NM(24), SITE(95239)))) {
{
(void)({ const bool t156217 = true; set(F6_67381, NM(24), Value(t156217), SITE(95240)); t156217; });
for (Walk t156218(get(T6_67374, NM(117), SITE(95241))); t156218.next();) { Value o_67382 = t156218.now();
{
double x_67383 = ({ double t156221 = (({ double t156220 = ({ Value t156219 = get(i_67378, NM(103), SITE(95242)); (num(t156219) - num(get(o_67382, NM(103), SITE(95243)))); }); (t156220 * num(get(o_67382, NM(370), SITE(95244)))); }) - 7.5); (t156221 - (num(get(o_67382, NM(85), SITE(95245))) / 2.0)); });
if (((x_67383 > (-2.0)) && (((({ Value t156222 = get(o_67382, NM(296), SITE(95246)); (num(t156222) * num(get(o_67382, NM(296), SITE(95247)))); }) / 2.0) / Jmax(0.1, (x_67383 - 1.0))) > 2.6))) {
(void)({ const Value t156223 = F6_67381; ({ const Value t156224[] = {o_67382}; invoke(t156223, NM(307), SITE(95248), t156224, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t156225 = out10_67377; ({ const Value t156226[] = {made(SHAPE(1638), {get(i_67378, NM(103), SITE(95249)), Value(1.0), Value(true), Value(true), F6_67381, Value(true), left_67380})}; invoke(t156225, NM(2), SITE(95250), t156226, uint32_t(1)); }); });
}
}
return out10_67377;
}
// stop 52222
Value w10494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67423 = c[0]; Value ds_67424 = c[1]; Value v_67425 = c[2]; 
Value T6_67426 = get(self, NM(790), SITE(95381));
if (((!truthy(get(T6_67426, NM(732), SITE(95382))) || !truthy(ds_67424)) || less(get(T6_67426, NM(224), SITE(95383)), Value(6.0), 1))) {
return ds_67424;
}
Value room9_67427 = Value(std::fabs(num(ds_67424))); Value who3_67428 = null; Value what_67429 = TX(2);
if (less(ds_67424, Value(0.0), 0)) {
{
Value me_67431 = ({ const Value t156363[] = {T6_67426}; call(G.mine2_1689, undefined, t156363, uint32_t(1)); }); double h4_67432 = ((num(get(T6_67426, NM(85), SITE(95384))) / 2.0) + 0.03); double y02_67433 = ({ Value t156364 = get(me_67431, NM(8), SITE(95385)); (num(t156364) - (std::tan(num(get(me_67431, NM(60), SITE(95386)))) * h4_67432)); });
for (Walk t156365(get(T6_67426, NM(117), SITE(95387))); t156365.next();) { Value o_67434 = t156365.now();
{
if (!({ double t156367 = std::fabs((num(get(o_67434, NM(103), SITE(95388))) - num(s2_67423))); (t156367 < (({ double t156366 = (num(get(o_67434, NM(85), SITE(95389))) / 2.0); (t156366 + (num(get(T6_67426, NM(85), SITE(95390))) / 2.0)); }) + 3.0)); })) {
continue;
}
for (Walk t156368(f896(T6_67426, o_67434, G.B_1695)); t156368.next();) { Value b_67435 = t156368.now();
{
double g_67436 = ({ double t156370 = ({ double t156369 = (num(s2_67423) - h4_67432); (t156369 - num(get(b_67435, NM(103), SITE(95391)))); }); (t156370 - num(get(b_67435, NM(140), SITE(95392)))); });
if ((((less(get(b_67435, NM(103), SITE(95393)), s2_67423, 1) || less(Value(g_67436), room9_67427, 1)) || (g_67436 < (-1.2))) || !(({ Value t156374 = ({ Value t156371 = get(me_67431, NM(4), SITE(95394)); add(t156371, get(b_67435, NM(4), SITE(95395))); }); (num(t156374) - std::fabs((num(({ Value t156373 = get(b_67435, NM(8), SITE(95396)); add(t156373, Value(({ double t156372 = std::tan(num(get(b_67435, NM(60), SITE(95397)))); (t156372 * num(get(b_67435, NM(140), SITE(95398)))); }))); })) - y02_67433))); }) > 0.05))) {
continue;
}
(void)(room9_67427 = Value(Jmax(0.0, g_67436)));
(void)(who3_67428 = o_67434);
}
}
}
}
if (truthy(who3_67428)) {
(void)({ const Value t156375 = get(T6_67426, NM(502), SITE(95399)); set(self, NM(1503), t156375, SITE(95400)); t156375; });
}
}
} else {
if (less(v_67425, Value(3.0), 0)) {
{
Value E2_67437 = ({ const Value t156376 = get(T6_67426, NM(1516), SITE(95401)); ({ const Value t156377[] = {s2_67423, add(ds_67424, Value(1.0))}; invoke(t156376, NM(101), SITE(95402), t156377, uint32_t(2)); }); });
if (truthy(({ const Value t156379 = E2_67437; !truthy(t156379) ? t156379 : Value(({ Value t156378 = get(E2_67437, NM(550), SITE(95403)); less(t156378, room9_67427, 0); })); }))) {
{
(void)(room9_67427 = get(E2_67437, NM(550), SITE(95404)));
(void)(what_67429 = get(E2_67437, NM(478), SITE(95405)));
}
}
}
}
}
if ((!truthy(who3_67428) && !truthy(what_67429))) {
return ds_67424;
}
double k_67430 = (std::fabs(num(v_67425)) * 3.6);
if (((k_67430 > 0.7) && !((({ Value t156381 = get(T6_67426, NM(502), SITE(95406)); (num(t156381) - num(({ const Value t156380 = get(self, NM(1290), SITE(95407)); !t156380.none() ? t156380 : Value((-9.0)); }))); }) < 0.8) && ({ Value t156382 = get(T6_67426, NM(502), SITE(95408)); less(t156382, get(self, NM(1290), SITE(95409)), 3); })))) {
{
(void)({ const Value t156383 = made(SHAPE(1642), {Value(k_67430), what_67429, who3_67428}); set(self, NM(1075), t156383, SITE(95410)); t156383; });
if (truthy(who3_67428)) {
{
(void)({ Value t156385 = who3_67428; ({ const Value t156384 = get(T6_67426, NM(502), SITE(95411)); set(t156385, NM(1075), t156384, SITE(95412)); t156384; }); });
({ const Value t156386 = self; const Value t156388 = get(t156386, NM(1973), SITE(95413)); const double t156389 = (num(t156388) + 1.0); set(t156386, NM(1973), Value(t156389), SITE(95414)); t156389; });
}
}
}
}
if ((k_67430 > 0.7)) {
(void)({ const Value t156390 = get(T6_67426, NM(502), SITE(95415)); set(self, NM(1290), t156390, SITE(95416)); t156390; });
}
return Value((Jsign(num(ds_67424)) * num(room9_67427)));
}
// claim 52638
Value w10536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67699 = c[0]; Value t_67700 = c[1]; Value me_67701 = c[2]; Value W9_67702 = c[3]; 
Value l_67703 = ({ const Value t156918 = self; ({ const Value t156919[] = {o_67699, t_67700, me_67701, W9_67702}; invoke(t156918, NM(100), SITE(95918), t156919, uint32_t(4)); }); }); Value E2_67704 = ({ const Value t156920 = self; ({ const Value t156921[] = {o_67699, W9_67702}; invoke(t156920, NM(1424), SITE(95919), t156921, uint32_t(2)); }); }); Value wrong_67705 = ({ const Value t156922 = l_67703; ({ const Value t156923[] = {Value(function(w10537, "", 1, {o_67699, E2_67704, self}, 2))}; invoke(t156922, NM(70), SITE(95920), t156923, uint32_t(1)); }); });
for (Walk t156924(wrong_67705); t156924.next();) { Value e_67707 = t156924.now();
{
Value rest5_67708 = ({ const Value t156925 = l_67703; ({ const Value t156926[] = {Value(function(w10538, "", 1, {e_67707}, 2))}; invoke(t156925, NM(70), SITE(95921), t156926, uint32_t(1)); }); }); Value r4_67709 = ({ const Value t156927 = self; ({ const Value t156928[] = {o_67699, t_67700, me_67701, W9_67702, rest5_67708}; invoke(t156927, NM(208), SITE(95922), t156928, uint32_t(5)); }); });
if (truthy(({ const Value t156930 = ({ const bool t156929 = !truthy(r4_67709); t156929 ? Value(t156929) : get(r4_67709, NM(3028), SITE(95923)); }); truthy(t156930) ? t156930 : Value(less(get(r4_67709, NM(1074), SITE(95924)), Value(0.0), 1)); }))) {
continue;
}
Value q2_67710 = get(e_67707, NM(806), SITE(95925)); Value h4_67711 = ({ const Value t156931[] = {o_67699}; call(G.halfOf_1700, undefined, t156931, uint32_t(1)); }); Value L5_67712 = ({ const Value t156932 = self; ({ const Value t156933[] = {q2_67710, W9_67702, o_67699}; invoke(t156932, NM(1190), SITE(95926), t156933, uint32_t(3)); }); }); Value u_67713 = ({ Value t156935; t156935 = ({ const Value t156936 = self; const Value t156937 = get(t156936, NM(2681), SITE(95927)); if (t156937.none()) goto L156934; ({ const Value t156938[] = {q2_67710}; call(t156937, t156936, t156938, uint32_t(1)); }); }); L156934: t156935; });
if (truthy(u_67713)) {
(void)({ const Value t156939 = L5_67712; ({ const Value t156940[] = {u_67713}; invoke(t156939, NM(2), SITE(95928), t156940, uint32_t(1)); }); });
}
Value m3_67714 = Value(function(w10539, "m3", 1, {r4_67709, o_67699, h4_67711, self}, 2)); Value way4_67716 = ({ const Value t156941 = self; ({ const Value t156942[] = {q2_67710, Value(function(w10541, "", 0, {q2_67710, e_67707, m3_67714, W9_67702, h4_67711, L5_67712, o_67699, self}, 2))}; invoke(t156941, NM(660), SITE(95929), t156942, uint32_t(2)); }); });
if (truthy(({ const Value t156943 = way4_67716; !truthy(t156943) ? t156943 : Value(!less(get(way4_67716, NM(1074), SITE(95930)), Value(0.0), 1)); }))) {
return ({ Obj* t156944 = object(4); copyInto(t156944, r4_67709); t156944->put(NM(453), q2_67710); t156944->put(NM(428), get(way4_67716, NM(493), SITE(95931))); t156944->put(NM(474), way4_67716); Value{t156944}; });
}
}
}
return null;
}
// constructor 52659
Value w10542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67720 = c[0]; 
(void)({ const Value t156972 = T6_67720; set(self, NM(790), t156972, SITE(95957)); t156972; });
(void)({ const bool t156973 = false; set(self, NM(220), Value(t156973), SITE(95958)); t156973; });
(void)({ const double t156974 = 0.0; set(self, NM(117), Value(t156974), SITE(95959)); t156974; });
(void)({ const Value t156975 = null; set(self, NM(152), t156975, SITE(95960)); t156975; });
(void)({ const double t156976 = 1.0; set(self, NM(126), Value(t156976), SITE(95961)); t156976; });
(void)({ const Value t156977 = null; set(self, NM(806), t156977, SITE(95962)); t156977; });
(void)({ const Value t156978 = made(SHAPE(1650), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1973), t156978, SITE(95963)); t156978; });
(void)({ const Value t156979 = null; set(self, NM(359), t156979, SITE(95964)); t156979; });
(void)({ const double t156980 = 0.0; set(self, NM(2449), Value(t156980), SITE(95965)); t156980; });
(void)({ const Value t156981 = null; set(self, NM(1290), t156981, SITE(95966)); t156981; });
(void)({ const Value t156983 = ({ const Value t156982[] = {T6_67720}; construct(G.Strips_1708, t156982, uint32_t(1)); }); set(self, NM(846), t156983, SITE(95967)); t156983; });
(void)({ Value t156985 = get(self, NM(846), SITE(95968)); ({ const Value t156984 = Value(function(w10543, "", 1, {self}, 2)); set(t156985, NM(2681), t156984, SITE(95969)); t156984; }); });
(void)({ const Value t156987 = ({ const Value t156986[] = {Value((G.SEE_1710 + 1.0))}; construct(global(NM(205), SITE(95970)), t156986, uint32_t(1)); }); set(self, NM(1561), t156987, SITE(95971)); t156987; });
(void)({ const Value t156988 = construct(global(NM(679), SITE(95972)), nullptr, uint32_t(0)); set(self, NM(1848), t156988, SITE(95973)); t156988; });
(void)({ const Value t156989 = null; set(self, NM(146), t156989, SITE(95974)); t156989; });
(void)({ const bool t156990 = false; set(self, NM(656), Value(t156990), SITE(95975)); t156990; });
(void)({ const double t156991 = 0.0; set(self, NM(3004), Value(t156991), SITE(95976)); t156991; });
(void)({ const Value t156992 = null; set(self, NM(2103), t156992, SITE(95977)); t156992; });
return self;
}
// home 53347
Value w10594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68061 = c[0]; 
Value T6_68062 = get(self, NM(790), SITE(96924)); Value S44_68063 = get(self, NM(846), SITE(96925)); Value q2_68064 = get(o_68061, NM(806), SITE(96926)); bool wrong_68065 = (less(get(o_68061, NM(370), SITE(96930)), Value(0.0), 1) ? ({ Value t157929 = get(o_68061, NM(81), SITE(96927)); less(t157929, Value((num(get(q2_68064, NM(126), SITE(96928))) - 0.7)), 1); }) : less(get(o_68061, NM(81), SITE(96929)), Value((-0.3)), 1));
if (!wrong_68065) {
{
if (!less(get(o_68061, NM(2995), SITE(96931)), Value(0.0), 1)) {
(void)({ const Value t157930 = ({ 0.0; undefined; }); set(o_68061, NM(2998), t157930, SITE(96932)); t157930; });
}
return undefined;
}
}
double l_68066 = Jmax(0.0, ({ Value t157932 = get(o_68061, NM(776), SITE(96933)); Jmin(num(t157932), (num(({ const Value t157931[] = {q2_68064, get(o_68061, NM(370), SITE(96934))}; call(G.lanesOf_300, undefined, t157931, uint32_t(2)); })) - 1.0)); })); Value z_68067 = ({ const Value t157933 = get(T6_68062, NM(4), SITE(96935)); ({ const Value t157934[] = {get(o_68061, NM(103), SITE(96936)), Value((less(get(o_68061, NM(370), SITE(96938)), Value(0.0), 1) ? l_68066 : (l_68066 - num(get(q2_68064, NM(302), SITE(96937)))))), get(o_68061, NM(370), SITE(96939))}; invoke(t157933, NM(493), SITE(96940), t157934, uint32_t(3)); }); }); Value z0_68068 = ({ const Value t157935 = S44_68063; ({ const Value t157936[] = {o_68061}; invoke(t157935, NM(493), SITE(96941), t157936, uint32_t(1)); }); }); Value free4_68069 = ({ const Value t157937 = S44_68063; ({ const Value t157938[] = {o_68061, z0_68068, z_68067, ({ const Value t157939[] = {o_68061}; call(G.halfOf_1700, undefined, t157939, uint32_t(1)); }), ({ const Value t157940 = S44_68063; ({ const Value t157941[] = {o_68061, Value(1.2)}; invoke(t157940, NM(1190), SITE(96942), t157941, uint32_t(2)); }); }), Value(G.TINY_1716)}; invoke(t157937, NM(72), SITE(96943), t157938, uint32_t(6)); }); });
(void)({ const Value t157942 = add(get(T6_68062, NM(502), SITE(96944)), Value(0.3)); set(o_68061, NM(2999), t157942, SITE(96945)); t157942; });
if ((equal(({ Value t157944; t157944 = ({ const Value t157945 = get(get(T6_68062, NM(1049), SITE(96946)), NM(1850), SITE(96947)); if (t157945.none()) goto L157943; get(t157945, NM(1420), SITE(96948)); }); L157943: t157944; }), o_68061) && less(({ const Value t157946 = get(T6_68062, NM(1049), SITE(96949)); ({ const Value t157947[] = {o_68061}; invoke(t157946, NM(776), SITE(96950), t157947, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_68069, null) && !less(get(S44_68063, NM(177), SITE(96951)), Value(0.0), 1))) {
{
(void)({ const Value t157948 = ({ 0.0; undefined; }); set(o_68061, NM(2221), t157948, SITE(96952)); t157948; });
(void)({ const double t157949 = 0.0; set(o_68061, NM(2995), Value(t157949), SITE(96953)); t157949; });
(void)({ const double t157950 = l_68066; set(o_68061, NM(2998), Value(t157950), SITE(96954)); t157950; });
}
}
(void)({ const Value t157951 = get(T6_68062, NM(1049), SITE(96955)); ({ const Value t157952[] = {o_68061, get(o_68061, NM(2998), SITE(96956)), Value(0.3), Value(true)}; invoke(t157951, NM(2221), SITE(96957), t157952, uint32_t(4)); }); });
return undefined;
}
// gas_ 54080
Value w10642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68386 = c[0]; Value a2_68387 = c[1]; Value gap3_68388 = c[2]; Value A3_68389 = c[3]; Value was_68390 = c[4]; 
Value T6_68391 = get(self, NM(790), SITE(98136)); Value v_68392 = get(T6_68391, NM(296), SITE(98137));
if (equal(get(o_68386, NM(2997), SITE(98138)), Value(3.0))) {
return Value(Jmin(num(a2_68387), num(({ const Value t159044[] = {Value((({ double t159045 = Jmax(0.0, (num(v_68392) - 2.5)); (t159045 - num(get(o_68386, NM(296), SITE(98139)))); }) * 1.5)), Value((-4.0)), Value(1.0)}; call(G.clamp4_264, undefined, t159044, uint32_t(3)); }))));
}
if ((!less(get(o_68386, NM(2997), SITE(98140)), Value(0.0), 1) || less(get(o_68386, NM(296), SITE(98141)), Value(4.0), 1))) {
return a2_68387;
}
double miss_68393 = ({ Value t159048 = ({ const Value t159046 = self; ({ const Value t159047[] = {o_68386}; invoke(t159046, NM(1324), SITE(98142), t159047, uint32_t(1)); }); }); (num(t159048) - num(get(o_68386, NM(81), SITE(98143)))); });
if (equal(get(o_68386, NM(2997), SITE(98144)), Value(2.0))) {
(void)({ const double t159049 = 1.0; set(o_68386, NM(3078), Value(t159049), SITE(98145)); t159049; });
}
if (((miss_68393 > 0.03) && less(gap3_68388, Value(14.0), 0))) {
{
Value run9_68394 = ({ const Value t159050 = self; ({ const Value t159051[] = {o_68386, Value(miss_68393)}; invoke(t159050, NM(617), SITE(98146), t159051, uint32_t(2)); }); });
if (((((less(get(o_68386, NM(296), SITE(98147)), Value(0.1), 0) && (std::fabs(num(v_68392)) < 0.3)) && less(gap3_68388, ({ Value t159052 = add(Value(0.5), run9_68394); add(t159052, Value((equal(was_68390, Value(2.0)) ? 0.4 : 0.0))); }), 0)) && less(get(A3_68389, NM(158), SITE(98148)), Value(2.5), 1)) && ({ Value t159054 = ({ const Value t159053 = get(o_68386, NM(3074), SITE(98149)); truthy(t159053) ? t159053 : Value(0.0); }); less(t159054, Value((G.BACK_1728 - 0.1)), 0); }))) {
{
(void)({ const double t159055 = 2.0; set(o_68386, NM(3078), Value(t159055), SITE(98150)); t159055; });
return Value(Jmin(num(a2_68387), 0.0));
}
}
if (equal(get(o_68386, NM(2997), SITE(98151)), Value(2.0))) {
return Value(((less(gap3_68388, add(Value(0.3), run9_68394), 1) || (less(get(o_68386, NM(296), SITE(98154)), Value(0.5), 0) && less(gap3_68388, Value((0.3 + (num(run9_68394) * 0.8))), 1))) ? Jmin(num(a2_68387), ((2.4 - num(get(o_68386, NM(296), SITE(98152)))) * 1.5)) : Jmin(num(a2_68387), (less(get(o_68386, NM(296), SITE(98153)), Value(0.1), 1) ? (-4.0) : 0.0))));
}
}
}
return a2_68387;
}
// same 54367
Value f10673(Value q2_68498, Value o_68496) { 
return ({ const bool t159413 = ({ Value t159409 = get(q2_68498, NM(152), SITE(98457)); equal(t159409, get(o_68496, NM(152), SITE(98458))); }); !t159413 ? Value(t159413) : ({ const Value t159412 = get(o_68496, NM(1514), SITE(98459)); truthy(t159412) ? t159412 : Value((({ Value t159410 = get(q2_68498, NM(193), SITE(98460)); equal(t159410, get(o_68496, NM(193), SITE(98461))); }) && ({ Value t159411 = get(q2_68498, NM(148), SITE(98462)); equal(t159411, get(o_68496, NM(148), SITE(98463))); }))); }); });
}
Value w10673(const Call& c) { (void)c; const Value o_68496 = c.fn->held_()[0]; return Value(f10673(c[0], o_68496)); }
// brim 54881
Value w10719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68731 = c[0]; Value v_68732 = c[1]; Value t160092 = c[2]; if (t160092.undef()) t160092 = get(self, NM(3034), SITE(99345)); Value far8_68733 = t160092; 
Value g_68734 = ({ const Value t160093 = self; ({ const Value t160094[] = {s2_68731, v_68732}; invoke(t160093, NM(640), SITE(99346), t160094, uint32_t(2)); }); });
if (truthy(({ const Value t160095 = far8_68733; truthy(t160095) ? t160095 : Value(!truthy(get(self, NM(588), SITE(99347)))); }))) {
return g_68734;
}
Value q2_68735 = ({ const Value t160096 = get(self, NM(4), SITE(99348)); ({ const Value t160097[] = {s2_68731}; invoke(t160096, NM(497), SITE(99349), t160097, uint32_t(1)); }); }); Value h4_68736 = ({ const Value t160098[] = {self}; call(G.halfOf_1700, undefined, t160098, uint32_t(1)); });
return Value(Jmax(num(g_68734), ((-((num(({ Value t160101 = add(Value(1.9), get(q2_68735, NM(203), SITE(99350))); add(t160101, ({ const Value t160099 = get(self, NM(588), SITE(99351)); ({ const Value t160100[] = {q2_68735, Value(1.0), Value((2.0 * num(h4_68736)))}; invoke(t160099, NM(450), SITE(99352), t160100, uint32_t(3)); }); })); })) - 0.08) - num(h4_68736))) / 2.4)));
}
// function 56115
Value w10770(const Call& c) { (void)c;     Value i_69074 = c[0]; 
return Value(equal(get(i_69074, NM(83), SITE(100895)), TX(644)));
}
// hole 56539
Value w10861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s0_69568 = c[0]; Value s1_69569 = c[1]; Value t162258 = c[2]; if (t162258.undef()) t162258 = Value(0.0); Value side8_69570 = t162258; Value t162259 = c[3]; if (t162259.undef()) t162259 = Value(false); Value two11_69571 = t162259; 
Value hard_69572 = Value(0.0);
(void)({ const double t162260 = 0.0; set(self, NM(1630), Value(t162260), SITE(101254)); t162260; });
for (Walk t162261(({ const Value t162262 = self; ({ const Value t162263[] = {Value((num(s0_69568) - 1.0)), add(s1_69569, Value(1.0))}; invoke(t162262, NM(1975), SITE(101255), t162263, uint32_t(2)); }); })); t162261.next();) { Value q2_69573 = t162261.now();
if ((equal(get(q2_69573, NM(152), SITE(101256)), Value(0.0)) && !truthy(get(q2_69573, NM(452), SITE(101257))))) {
{
for (Walk t162264((truthy(two11_69571) ? G.MID_1817 : G.BOTH_1816)); t162264.next();) { Value e_69574 = t162264.now();
for (Walk t162265(listed({Value((-0.06)), Value(0.06)})); t162265.next();) { Value t_69575 = t162265.now();
if (({ Value t162268 = ({ const Value t162266[] = {Value(({ Value t162267 = add(add(side8_69570, e_69574), t_69575); (num(t162267) - num(get(q2_69573, NM(7), SITE(101258)))); }))}; call(G.abs_1824, undefined, t162266, uint32_t(1)); }); less(t162268, get(q2_69573, NM(4), SITE(101259)), 0); })) {
{
{ Value s2_69576 = s0_69568;
for (; less(s2_69576, s1_69569, 0); (void)(s2_69576 = add(s2_69576, Value(0.12)))) {
if ((({ Value t162272 = ({ const Value t162270[] = {Value(({ Value t162271 = s2_69576; (num(t162271) - num(get(q2_69573, NM(103), SITE(101260)))); }))}; call(G.abs_1824, undefined, t162270, uint32_t(1)); }); less(t162272, get(q2_69573, NM(85), SITE(101261)), 0); }) && ({ double t162275 = ({ Value t162273 = add(add(side8_69570, e_69574), t_69575); (num(t162273) - num(get(q2_69573, NM(7), SITE(101262)))); }); double t162276 = ({ Value t162274 = s2_69576; (num(t162274) - num(get(q2_69573, NM(103), SITE(101263)))); }); f927(q2_69573, t162275, t162276, get(q2_69573, NM(365), SITE(101264))); }))) {
{
Value h4_69577 = ({ const Value t162277[] = {Value((0.35 + (12.0 * (num(get(q2_69573, NM(64), SITE(101265))) - 0.055)))), Value(0.35), Value(1.1)}; call(G.clamp4_264, undefined, t162277, uint32_t(3)); });
if (less(h4_69577, hard_69572, 1)) {
(void)({ const double t162278 = Jsign(num(e_69574)); set(self, NM(1630), Value(t162278), SITE(101266)); t162278; });
}
(void)(hard_69572 = ({ const Value t162279[] = {hard_69572, h4_69577}; call(G.max2_1823, undefined, t162279, uint32_t(2)); }));
break;
}
}
} }
}
}
}
}
}
}
}
return hard_69572;
}
// scratch 56768
Value w10973(const Call& c) { Globals& G = *now_; (void)c;     Value t_69732 = c[0]; 
return made(SHAPE(1724), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t162535[] = {Value((num(t_69732) * 13.0))}; call(G.sin3_1842, undefined, t162535, uint32_t(1)); })))))}), G.E_1856, Value(0.12), Value(0.02)});
}
// reach_ 57899
Value w11013(const Call& c) { (void)c;     Value q2_69835 = c[0]; Value run9_69836 = c[1]; Value duty_69837 = c[2]; 
return Value(({ double t162728 = ({ Value t162727 = get(q2_69835, NM(681), SITE(101353)); (num(t162727) * (truthy(run9_69836) ? 1.4 : 1.25)); }); (t162728 * num(add(duty_69837, Value(0.36)))); }));
}
// function 60450
Value w11050(const Call& c) { (void)c;     Value p_70003 = c[0]; 
return element(p_70003, 0.0);
}
// swing 61159
Value w11115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70269 = c[0]; Value b_70270 = c[1]; Value side8_70271 = c[2]; 
double d_70272 = 99.0;
for (Walk t163510(({ const Value t163511 = get(self, NM(4), SITE(101843)); ({ const Value t163512[] = {Value((num(a2_70269) - 40.0)), add(b_70270, Value(40.0)), TX(495)}; invoke(t163511, NM(100), SITE(101844), t163512, uint32_t(3)); }); })); t163510.next();) { Value i_70273 = t163510.now();
(void)(d_70272 = ({ double t163514 = d_70272; Jmin(t163514, ({ double t163513 = (num(get(i_70273, NM(103), SITE(101845))) - num(b_70270)); Jmax(Jmax(0.0, t163513), (num(a2_70269) - num(get(i_70273, NM(101), SITE(101846))))); })); }));
}
return ((d_70272 > 26.0) ? null : ({ const Value t163515[] = {Value(0.24), ({ const Value t163516[] = {({ const Value t163517 = get(self, NM(4), SITE(101847)); ({ const Value t163518[] = {(truthy(d_70272) ? Value((num(add(a2_70269, b_70270)) / 2.0)) : a2_70269)}; invoke(t163517, NM(497), SITE(101848), t163518, uint32_t(1)); }); }), side8_70271}; call(G.railOff_1992, undefined, t163516, uint32_t(2)); }), ({ const Value t163519[] = {Value(d_70272), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t163519, uint32_t(3)); })}; call(G.mix3_265, undefined, t163515, uint32_t(3)); }));
}
// function 63133
Value w11293(const Call& c) { (void)c;   const Value x_70988 = c.fn->held_()[0];  const Value t165760 = listOf(c[0]); Value s2_70990 = element(t165760, 0.0); 
return Value(less(s2_70990, x_70988, 1));
}
// function 68834
static Sleeper g11473(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71576 = c[0]; 
Value s2_71577 = ({ const Value t168914 = S44_71576; ({ const Value t168915[] = {TX(13), TX(9)}; invoke(t168914, NM(1132), SITE(105844), t168915, uint32_t(2)); }); }); Value a2_71578 = ({ const Value t168916 = S44_71576; ({ const Value t168917[] = {({ const Value t168918 = S44_71576; ({ const Value t168919[] = {TX(53), TX(1119), TX(1363)}; invoke(t168918, NM(1132), SITE(105845), t168919, uint32_t(3)); }); }), s2_71577}; invoke(t168916, NM(1133), SITE(105846), t168917, uint32_t(2)); }); });
(void)({ const Value t168920 = S44_71576; ({ const Value t168921[] = {TX(1672), Value((-20.0)), a2_71578}; invoke(t168920, NM(1117), SITE(105847), t168921, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168922 = a2_71578; ({ const Value t168923[] = {get(S44_71576, NM(7), SITE(105848)), get(S44_71576, NM(493), SITE(105849)), made(SHAPE(271), {Value(0.9)})}; invoke(t168922, NM(1131), SITE(105850), t168923, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168924 = a2_71578; ({ const Value t168925[] = {TX(1396), Value(4.0)}; invoke(t168924, NM(1135), SITE(105851), t168925, uint32_t(2)); }); })});
(void)({ const Value t168926 = S44_71576; ({ const Value t168927[] = {TX(1672), Value((-20.0)), a2_71578}; invoke(t168926, NM(1117), SITE(105852), t168927, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168928 = a2_71578; ({ const Value t168929[] = {Value((equal(s2_71577, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(271), {Value(0.9)})}; invoke(t168928, NM(143), SITE(105853), t168929, uint32_t(2)); }); })});
co_return undefined;
}
Value w11473(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11473(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68842
static Sleeper g11474(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71579 = c[0]; 
Value a2_71580 = ({ const Value t168930 = S44_71579; ({ const Value t168931[] = {TX(1165)}; invoke(t168930, NM(1133), SITE(105854), t168931, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168932 = a2_71580; ({ const Value t168933[] = {get(S44_71579, NM(7), SITE(105855)), get(S44_71579, NM(493), SITE(105856))}; invoke(t168932, NM(1131), SITE(105857), t168933, uint32_t(2)); }); })});
(void)({ const Value t168934 = TX(1079); set(a2_71580, NM(723), t168934, SITE(105858)); t168934; });
(void)(co_await Each{({ const Value t168935 = a2_71580; ({ const Value t168936[] = {TX(1079), ({ const Value t168937 = S44_71579; ({ const Value t168938[] = {Value(20.0), Value(50.0)}; invoke(t168937, NM(126), SITE(105859), t168938, uint32_t(2)); }); }), made(SHAPE(182), {TX(498)})}; invoke(t168935, NM(1135), SITE(105860), t168936, uint32_t(3)); }); })});
(void)({ const double t168939 = 0.0; set(a2_71580, NM(723), Value(t168939), SITE(105861)); t168939; });
(void)(co_await Each{({ const Value t168940 = a2_71580; ({ const Value t168941[] = {TX(1133), Value(1.4)}; invoke(t168940, NM(1135), SITE(105862), t168941, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168942 = a2_71580; invoke(t168942, NM(143), SITE(105863), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11474(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11474(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68872
Value w11477(const Call& c) { (void)c;   const Value S44_71584 = c.fn->held_()[0];  Value a2_71589 = c[0]; Value i_71590 = c[1]; 
return ({ const Value t169020 = a2_71589; ({ const Value t169021[] = {Value(({ double t169022 = (num(get(S44_71584, NM(7), SITE(105908))) - 1.6); (t169022 + (num(i_71590) * 0.75)); })), ({ Value t169023 = get(S44_71584, NM(493), SITE(105909)); add(t169023, Value((0.05 * double(i32(num(i_71590)) & i32(1.0))))); })}; invoke(t169020, NM(1131), SITE(105910), t169021, uint32_t(2)); }); });
}
// function 68875
Value w11479(const Call& c) { (void)c;   const Value S44_71584 = c.fn->held_()[0];  Value a2_71592 = c[0]; 
return ({ const Value t169025 = a2_71592; ({ const Value t169026[] = {({ const Value t169027 = S44_71584; ({ const Value t169028[] = {TX(500), TX(1413), TX(1209), TX(1261)}; invoke(t169027, NM(1132), SITE(105912), t169028, uint32_t(4)); }); }), Value(5.0)}; invoke(t169025, NM(1135), SITE(105913), t169026, uint32_t(2)); }); });
}
// out 69796
static Sleeper g11509(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t169401 = c[0]; if (t169401.undef()) t169401 = Value(0.0); Value side8_71705 = t169401; Value t169402 = c[1]; if (t169402.undef()) t169402 = Value(object()); Value o_71706 = t169402; 
{ double n3_71707 = 0.0;
for (; (n3_71707 < 3.0); (n3_71707 = (n3_71707 + 1.0))) {
{
const Value t169404 = listOf(get(get(self, NM(1088), SITE(106225)), NM(603), SITE(106226))); Value a2_71708 = element(t169404, 0.0); Value b_71709 = element(t169404, 1.0); Value sd_71710 = ({ const Value t169406 = side8_71705; truthy(t169406) ? t169406 : Value((({ double t169405 = (num(get(self, NM(7), SITE(106227))) - num(a2_71708)); (t169405 < (num(b_71709) - num(get(self, NM(7), SITE(106228))))); }) ? (-1.0) : 1.0)); }); Value X0_71711 = (less(sd_71710, Value(0.0), 0) ? ({ const Value t169407[] = {Value((-75.0)), Value((num(a2_71708) - 2.5))}; call(G.max9_2201, undefined, t169407, uint32_t(2)); }) : ({ const Value t169408[] = {Value(75.0), add(b_71709, Value(2.5))}; call(G.min9_2200, undefined, t169408, uint32_t(2)); })); Value z0_71712 = ({ const Value t169409 = get(o_71706, NM(493), SITE(106229)); !t169409.none() ? t169409 : get(self, NM(493), SITE(106230)); });
Value X_71713 = X0_71711;
if (!truthy(get(self, NM(664), SITE(106231)))) {
{ double i_71714 = 0.0;
for (; truthy(({ const bool t169412 = (i_71714 < 6.0); !t169412 ? Value(t169412) : ({ const Value t169411[] = {get(self, NM(1088), SITE(106232)), self, X_71713, z0_71712, made(SHAPE(1773), {Value(false)})}; call(G.touch_7543, undefined, t169411, uint32_t(5)); }); })); (i_71714 = (i_71714 + 1.0))) {
(void)(X_71713 = ({ Value t169413 = X_71713; add(t169413, Value((num(sd_71710) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t169414 = self; ({ const Value t169415[] = {X_71713, ({ const Value t169416 = get(o_71706, NM(493), SITE(106233)); !t169416.none() ? t169416 : (truthy(get(self, NM(664), SITE(106236))) ? get(G.Z2_2208, NM(496), SITE(106234)) : get(self, NM(493), SITE(106235))); }), o_71706}; invoke(t169414, NM(1131), SITE(106237), t169415, uint32_t(3)); }); })});
if ((({ Value t169417 = get(self, NM(7), SITE(106238)); less(t169417, Value((num(element(get(get(self, NM(1088), SITE(106239)), NM(603), SITE(106240)), 0.0)) - 1.0)), 0); }) || ({ Value t169418 = get(self, NM(7), SITE(106241)); less(t169418, add(element(get(get(self, NM(1088), SITE(106242)), NM(603), SITE(106243)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t169419 = true; set(self, NM(1139), Value(t169419), SITE(106244)); t169419; });
co_return undefined;
}
Value w11509(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11509(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 70090
Value w11547(const Call& c) { (void)c;   const Value g_71828 = c.fn->held_()[0];   
return Value(f11545(g_71828));
}
// function 70380
Value w11583(const Call& c) { (void)c;     Value a2_71944 = c[0]; 
return Value((((!truthy(get(a2_71944, NM(1147), SITE(107042))) && !truthy(get(a2_71944, NM(1162), SITE(107043)))) && !truthy(get(a2_71944, NM(664), SITE(107044)))) && !truthy(get(a2_71944, NM(1139), SITE(107045)))));
}
// function 70681
Value w11653(const Call& c) { (void)c;   const Value K2_72166 = c.fn->held_()[0]; const Value P15_72168 = c.fn->held_()[1]; const Value a2_72177 = c.fn->held_()[2];   
return f1937(K2_72166, P15_72168, a2_72177);
}
// clothes 70690
Value w11658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72186 = c[0]; Value a2_72187 = c[1]; 
return (!truthy(({ const Value t170902[] = {K2_72186, a2_72187}; call(G.outside_2221, undefined, t170902, uint32_t(2)); })) ? null : (truthy(get(a2_72187, NM(1156), SITE(107614))) ? ({ const Value t170900 = ({ const Value t170897[] = {({ Value t170898 = G.BEASTS_1948; element(t170898, get(a2_72187, NM(1156), SITE(107612))); })}; call(G.DRESS_2054, undefined, t170897, uint32_t(1)); }); !truthy(t170900) ? t170900 : ({ const Value t170899[] = {get(a2_72187, NM(80), SITE(107613))}; call(G.coat_2055, undefined, t170899, uint32_t(1)); }); }) : ({ const Value t170901[] = {K2_72186, a2_72187}; call(G.outfit_2057, undefined, t170901, uint32_t(2)); })));
}
// bottles 72784
Value w11813(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_2448;
}
// clutch 72793
Value w11822(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_2439;
}
// hubclock 72809
Value w11838(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_2465;
}
// cc 73422
Value w11912(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73520 = c[0]; Value ph_73521 = c[1]; Value r4_73522 = c[2]; 
Value a2_73523 = ({ const Value t173323[] = {Value((-0.6)), Value(0.6)}; call(r4_73522, undefined, t173323, uint32_t(2)); }); double ca_73524 = std::cos(num(a2_73523)); double sa_73525 = std::sin(num(a2_73523)); Value k_73526 = ({ const Value t173324[] = {Value(9.0), Value(12.0)}; call(r4_73522, undefined, t173324, uint32_t(2)); }); Value s0_73527 = ({ const Value t173325[] = {s2_73520, Value(7.0)}; call(G.hash_268, undefined, t173325, uint32_t(2)); }); Value s1_73528 = ({ const Value t173326[] = {s2_73520, Value(8.0)}; call(G.hash_268, undefined, t173326, uint32_t(2)); });
return Value(function(w11913, "", 3, {s0_73527, s1_73528, ph_73521, Value(ca_73524), Value(sa_73525), k_73526}, 2));
}
// function 74022
Value w11942(const Call& c) { (void)c;     const Value t173559 = listOf(c[0]); Value z_73728 = element(t173559, 0.0); Value gap3_73729 = element(t173559, 1.0); Value share9_73730 = element(t173559, 2.0); Value i_73731 = c[1]; 
return made(SHAPE(1838), {TX(12029), z_73728, gap3_73729, listed({Value((420.0 + (num(z_73728) * 0.12))), Value((900.0 + (num(z_73728) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share9_73730, Value(0.0), Value(0.74), Value(1.7), i_73731});
}
// free 74345
Value w11965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73847 = c[0]; 
(void)({ const Value t173928 = self; const Value t173930 = get(t173928, NM(1572), SITE(109322)); const double t173931 = (num(t173930) - (truthy(get(q2_73847, NM(60), SITE(109326))) ? ({ double t173933 = ({ Value t173932 = get(q2_73847, NM(863), SITE(109323)); (num(t173932) * num(get(q2_73847, NM(1256), SITE(109324)))); }); (t173933 * (truthy(get(q2_73847, NM(129), SITE(109325))) ? 2.0 : 1.0)); }) : 0.0)); set(t173928, NM(1572), Value(t173931), SITE(109327)); t173931; });
(void)({ const Value t173935 = ({ const Value t173934 = null; set(q2_73847, NM(129), t173934, SITE(109328)); t173934; }); set(q2_73847, NM(60), t173935, SITE(109329)); t173935; });
if (equal(({ Value t173937; t173937 = ({ const Value t173938 = get(self, NM(2147), SITE(109330)); if (t173938.none()) goto L173936; get(t173938, NM(806), SITE(109331)); }); L173936: t173937; }), q2_73847)) {
(void)({ const Value t173939 = null; set(self, NM(2147), t173939, SITE(109332)); t173939; });
}
if (equal(({ Value t173941; t173941 = ({ const Value t173942 = get(self, NM(3173), SITE(109333)); if (t173942.none()) goto L173940; get(t173942, NM(806), SITE(109334)); }); L173940: t173941; }), q2_73847)) {
(void)({ const Value t173943 = null; set(self, NM(3173), t173943, SITE(109335)); t173943; });
}
if (equal(get(self, NM(456), SITE(109336)), q2_73847)) {
(void)({ const Value t173944 = null; set(self, NM(456), t173944, SITE(109337)); t173944; });
}
if (equal(get(self, NM(3174), SITE(109338)), q2_73847)) {
{
(void)({ const Value t173945 = null; set(self, NM(3174), t173945, SITE(109339)); t173945; });
(void)({ const double t173946 = 0.0; set(self, NM(2536), Value(t173946), SITE(109340)); t173946; });
}
}
if (truthy(get(q2_73847, NM(907), SITE(109341)))) {
{
(void)({ Value t173947 = get(q2_73847, NM(907), SITE(109342)); f1987(t173947, get(q2_73847, NM(127), SITE(109343))); });
(void)({ const Value t173949 = ({ const Value t173948 = null; set(q2_73847, NM(127), t173948, SITE(109344)); t173948; }); set(q2_73847, NM(907), t173949, SITE(109345)); t173949; });
}
}
if (truthy(get(q2_73847, NM(1322), SITE(109346)))) {
{
(void)({ Value t173950 = get(get(q2_73847, NM(1322), SITE(109347)), NM(907), SITE(109348)); f1987(t173950, get(get(q2_73847, NM(1322), SITE(109349)), NM(127), SITE(109350))); });
(void)({ const Value t173951 = null; set(q2_73847, NM(1322), t173951, SITE(109351)); t173951; });
}
}
if (truthy(get(q2_73847, NM(1321), SITE(109352)))) {
{
(void)({ const Value t173952 = self; ({ const Value t173953[] = {get(q2_73847, NM(1321), SITE(109353))}; invoke(t173952, NM(735), SITE(109354), t173953, uint32_t(1)); }); });
(void)({ const Value t173954 = null; set(q2_73847, NM(1321), t173954, SITE(109355)); t173954; });
}
}
return undefined;
}
// when 75790
Value w12039(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74217 = c[0]; 
return ({ const Value t175314[] = {get(q2_74217, NM(268), SITE(110653)), Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t175314, uint32_t(3)); });
}
// function 76203
Value w12078(const Call& c) { (void)c;   const Value P15_74400 = c.fn->held_()[0]; const bool west_74404 = truthy(c.fn->held_()[1]); const Value h4_74402 = c.fn->held_()[2]; const Value c2_74395 = c.fn->held_()[3]; const bool white2_74410 = truthy(c.fn->held_()[4]); const Value snow2_74411 = c.fn->held_()[5]; const Value L5_74397 = c.fn->held_()[6]; const Value K2_74391 = c.fn->held_()[7];   
Value wall6_74423 = ({ const Value t175962[] = {(west_74404 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t175964 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t175964, double(i32((num(({ const Value t175963[] = {Value(1.0)}; call(h4_74402, undefined, t175963, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P15_74400, undefined, t175962, uint32_t(1)); });
(void)({ const Value t175965 = wall6_74423; set(c2_74395, NM(27), t175965, SITE(111166)); t175965; });
if (west_74404) {
{
(void)({ const Value t175966 = c2_74395; invoke(t175966, NM(119), SITE(111167), nullptr, uint32_t(0)); });
(void)({ const Value t175967 = c2_74395; ({ const Value t175968[] = {Value((-3.4)), Value(0.5)}; invoke(t175967, NM(326), SITE(111168), t175968, uint32_t(2)); }); });
(void)({ const Value t175969 = c2_74395; ({ const Value t175970[] = {Value((-3.4)), Value(2.3)}; invoke(t175969, NM(276), SITE(111169), t175970, uint32_t(2)); }); });
(void)({ const Value t175971 = c2_74395; ({ const Value t175972[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t175971, NM(327), SITE(111170), t175972, uint32_t(4)); }); });
(void)({ const Value t175973 = c2_74395; ({ const Value t175974[] = {Value(2.7), Value(2.8)}; invoke(t175973, NM(276), SITE(111171), t175974, uint32_t(2)); }); });
(void)({ const Value t175975 = c2_74395; ({ const Value t175976[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t175975, NM(327), SITE(111172), t175976, uint32_t(4)); }); });
(void)({ const Value t175977 = c2_74395; ({ const Value t175978[] = {Value(3.4), Value(0.5)}; invoke(t175977, NM(276), SITE(111173), t175978, uint32_t(2)); }); });
(void)({ const Value t175979 = c2_74395; invoke(t175979, NM(277), SITE(111174), nullptr, uint32_t(0)); });
(void)({ const Value t175980 = c2_74395; invoke(t175980, NM(204), SITE(111175), nullptr, uint32_t(0)); });
(void)({ const Value t175981 = c2_74395; invoke(t175981, NM(291), SITE(111176), nullptr, uint32_t(0)); });
(void)({ const Value t175983 = ({ const Value t175982[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P15_74400, undefined, t175982, uint32_t(1)); }); set(c2_74395, NM(27), t175983, SITE(111177)); t175983; });
(void)({ const Value t175984 = c2_74395; ({ const Value t175985[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t175984, NM(46), SITE(111178), t175985, uint32_t(4)); }); });
(void)({ const Value t175986 = c2_74395; ({ const Value t175987[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t175986, NM(46), SITE(111179), t175987, uint32_t(4)); }); });
(void)({ const Value t175988 = c2_74395; ({ const Value t175989[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t175988, NM(637), SITE(111180), t175989, uint32_t(4)); }); });
if (white2_74410) {
{
(void)({ const Value t175990 = snow2_74411; set(c2_74395, NM(27), t175990, SITE(111181)); t175990; });
(void)({ const Value t175991 = c2_74395; ({ const Value t175992[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t175991, NM(46), SITE(111182), t175992, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t175993 = c2_74395; invoke(t175993, NM(119), SITE(111183), nullptr, uint32_t(0)); });
(void)({ const Value t175994 = c2_74395; ({ const Value t175995[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t175994, NM(120), SITE(111184), t175995, uint32_t(4)); }); });
(void)({ const Value t175996 = c2_74395; invoke(t175996, NM(204), SITE(111185), nullptr, uint32_t(0)); });
(void)({ const Value t175997 = c2_74395; invoke(t175997, NM(291), SITE(111186), nullptr, uint32_t(0)); });
(void)({ const Value t175999 = ({ const Value t175998[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P15_74400, undefined, t175998, uint32_t(1)); }); set(c2_74395, NM(27), t175999, SITE(111187)); t175999; });
(void)({ const Value t176000 = c2_74395; invoke(t176000, NM(119), SITE(111188), nullptr, uint32_t(0)); });
(void)({ const Value t176001 = c2_74395; ({ const Value t176002[] = {Value((-2.0)), Value(2.05)}; invoke(t176001, NM(326), SITE(111189), t176002, uint32_t(2)); }); });
(void)({ const Value t176003 = c2_74395; ({ const Value t176004[] = {Value(0.0), Value(3.1)}; invoke(t176003, NM(276), SITE(111190), t176004, uint32_t(2)); }); });
(void)({ const Value t176005 = c2_74395; ({ const Value t176006[] = {Value(2.0), Value(2.05)}; invoke(t176005, NM(276), SITE(111191), t176006, uint32_t(2)); }); });
(void)({ const Value t176007 = c2_74395; invoke(t176007, NM(277), SITE(111192), nullptr, uint32_t(0)); });
(void)({ const Value t176008 = c2_74395; invoke(t176008, NM(204), SITE(111193), nullptr, uint32_t(0)); });
(void)({ const Value t176009 = snow2_74411; set(c2_74395, NM(27), t176009, SITE(111194)); t176009; });
(void)({ const Value t176010 = c2_74395; invoke(t176010, NM(204), SITE(111195), nullptr, uint32_t(0)); });
(void)({ const Value t176011 = c2_74395; invoke(t176011, NM(291), SITE(111196), nullptr, uint32_t(0)); });
(void)({ const Value t176016 = ((less(get(L5_74397, NM(65), SITE(111199)), Value(0.4), 1) && less(({ const Value t176015[] = {Value(2.0)}; call(h4_74402, undefined, t176015, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t176012 = K2_74391; ({ const Value t176013[] = {get(K2_74391, NM(866), SITE(111197)), Value(0.9)}; invoke(t176012, NM(555), SITE(111198), t176013, uint32_t(2)); }); }) : ({ const Value t176014[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P15_74400, undefined, t176014, uint32_t(1)); })); set(c2_74395, NM(27), t176016, SITE(111200)); t176016; });
(void)({ const Value t176017 = c2_74395; ({ const Value t176018[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t176017, NM(46), SITE(111201), t176018, uint32_t(4)); }); });
(void)({ const Value t176019 = c2_74395; ({ const Value t176020[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t176019, NM(637), SITE(111202), t176020, uint32_t(4)); }); });
(void)({ const Value t176021 = c2_74395; ({ const Value t176022[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t176021, NM(637), SITE(111203), t176022, uint32_t(4)); }); });
}
}
return undefined;
}
// bend 76873
Value w12127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74697 = c[0]; Value i_74698 = c[1]; Value name_74699 = c[2]; 
Value W9_74700 = get(self, NM(997), SITE(111897));
if ((!truthy(get(W9_74700, NM(3211), SITE(111898))) || !truthy(get(self, NM(2055), SITE(111899))))) {
return Value(0.0);
}
double d_74701 = (truthy(get(self, NM(1498), SITE(111904))) ? ({ Value t176896 = ({ double t176895 = ({ double t176894 = (num(x_74697) - num(get(self, NM(58), SITE(111900)))); (t176894 / num(get(self, NM(1498), SITE(111901)))); }); add(Value(t176895), get(self, NM(103), SITE(111902))); }); (num(t176896) - num(get(W9_74700, NM(103), SITE(111903)))); }) : 0.0); Value own9_74702 = ({ const Value t176897[] = {Value((num(i_74698) * 0.618034))}; call(G.frac2_2399, undefined, t176897, uint32_t(1)); }); double u_74703 = ({ Value t176901 = get(W9_74700, NM(1390), SITE(111905)); (num(t176901) * (1.0 + ({ Value t176900 = get(W9_74700, NM(1920), SITE(111906)); (num(t176900) * num(({ const Value t176898 = W9_74700; ({ const Value t176899[] = {Value((d_74701 * num(get(self, NM(993), SITE(111907)))))}; invoke(t176898, NM(3211), SITE(111908), t176899, uint32_t(1)); }); }))); }))); }); double q2_74704 = ((0.0006 * u_74703) * u_74703); double l_74705 = (q2_74704 / (1.0 + (3.6 * q2_74704))); Value soft_2_74706 = ({ const Value t176902 = element(G.STIFF_2404, name_74699); !t176902.none() ? t176902 : Value(0.8); }); double t_74707 = ({ double t176904 = ({ Value t176903 = get(self, NM(502), SITE(111909)); (num(t176903) * (less(soft_2_74706, Value(0.52), 0) ? 2.8 : 1.7)); }); (t176904 * (0.85 + (0.3 * num(own9_74702)))); });
if (((q2_74704 * num(soft_2_74706)) < 0.0004)) {
return Value(0.0);
}
return Value(({ double t176907 = ({ double t176905 = (l_74705 * num(soft_2_74706)); (t176905 * num(get(self, NM(2921), SITE(111910)))); }); (t176907 * ({ double t176906 = (1.0 + ((0.42 - (0.6 * l_74705)) * std::sin((t_74707 + (num(i_74698) * 2.4))))); (t176906 + (0.06 * std::sin(((t_74707 * 2.3) + (num(i_74698) * 5.1))))); })); }));
}
// near42 80530
Value w12431(const Call& c) { Globals& G = *now_; (void)c;     Value X_76577 = c[0]; Value x_76578 = c[1]; Value w_76579 = c[2]; 
Value n3_76580 = lengthOf(X_76577, SITE(114486));
(void)(x_76578 = ({ const Value t180531[] = {x_76578, element(X_76577, 0.0), element(X_76577, (num(n3_76580) - 1.0))}; call(G.clamp4_264, undefined, t180531, uint32_t(3)); }));
double i_76581 = 0.0;
while ((({ double t180532 = i_76581; (t180532 < (num(n3_76580) - 2.0)); }) && ({ Value t180533 = x_76578; less(t180533, element(X_76577, (i_76581 + 1.0)), 1); }))) {
(i_76581 = (i_76581 + 1.0));
}
double h4_76582 = ({ Value t180534 = element(X_76577, (i_76581 + 1.0)); (num(t180534) - num(element(X_76577, i_76581))); }); double t_76583 = (({ Value t180535 = x_76578; (num(t180535) - num(element(X_76577, i_76581))); }) / h4_76582); double t2_76584 = (t_76583 * t_76583); double t3_76585 = (t2_76584 * t_76583); double a2_76586 = (((2.0 * t3_76585) - (3.0 * t2_76584)) + 1.0); double b_76587 = ((t3_76585 - (2.0 * t2_76584)) + t_76583); double c2_76588 = (((-2.0) * t3_76585) + (3.0 * t2_76584)); double d_76589 = (t3_76585 - t2_76584);
(void)({ const double t180537 = ({ const double t180536 = 0.0; put(w_76579, Value(3.0), Value(t180536)); t180536; }); put(w_76579, Value(0.0), Value(t180537)); t180537; });
(void)({ const double t180538 = a2_76586; put(w_76579, Value(1.0), Value(t180538)); t180538; });
(void)({ const double t180539 = c2_76588; put(w_76579, Value(2.0), Value(t180539)); t180539; });
double p_76590 = ((i_76581 > 0.0) ? (h4_76582 / ({ Value t180540 = element(X_76577, (i_76581 + 1.0)); (num(t180540) - num(element(X_76577, (i_76581 - 1.0)))); })) : 0.0); double q2_76591 = (({ double t180542 = i_76581; (t180542 < (num(n3_76580) - 2.0)); }) ? (h4_76582 / ({ Value t180541 = element(X_76577, (i_76581 + 2.0)); (num(t180541) - num(element(X_76577, i_76581))); })) : 0.0);
if (truthy(p_76590)) {
{
(void)({ const Value t180543 = w_76579; const Value t180544 = Value(0.0); const Value t180545 = element(t180543, t180544); const double t180546 = (num(t180545) - (b_76587 * p_76590)); put(t180543, t180544, Value(t180546)); t180546; });
(void)({ const Value t180547 = w_76579; const Value t180548 = Value(2.0); const Value t180549 = element(t180547, t180548); const Value t180550 = add(t180549, Value((b_76587 * p_76590))); put(t180547, t180548, t180550); t180550; });
}
} else {
{
(void)({ const Value t180551 = w_76579; const Value t180552 = Value(1.0); const Value t180553 = element(t180551, t180552); const double t180554 = (num(t180553) - b_76587); put(t180551, t180552, Value(t180554)); t180554; });
(void)({ const Value t180555 = w_76579; const Value t180556 = Value(2.0); const Value t180557 = element(t180555, t180556); const Value t180558 = add(t180557, Value(b_76587)); put(t180555, t180556, t180558); t180558; });
}
}
if (truthy(q2_76591)) {
{
(void)({ const Value t180559 = w_76579; const Value t180560 = Value(1.0); const Value t180561 = element(t180559, t180560); const double t180562 = (num(t180561) - (d_76589 * q2_76591)); put(t180559, t180560, Value(t180562)); t180562; });
(void)({ const Value t180563 = w_76579; const Value t180564 = Value(3.0); const Value t180565 = element(t180563, t180564); const Value t180566 = add(t180565, Value((d_76589 * q2_76591))); put(t180563, t180564, t180566); t180566; });
}
} else {
{
(void)({ const Value t180567 = w_76579; const Value t180568 = Value(1.0); const Value t180569 = element(t180567, t180568); const double t180570 = (num(t180569) - d_76589); put(t180567, t180568, Value(t180570)); t180570; });
(void)({ const Value t180571 = w_76579; const Value t180572 = Value(2.0); const Value t180573 = element(t180571, t180572); const Value t180574 = add(t180573, Value(d_76589)); put(t180571, t180572, t180574); t180574; });
}
}
return Value(i_76581);
}
// clear 81134
Value w12467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t180818(get(self, NM(302), SITE(114608))); t180818.next();) { const Value t180819 = listOf(t180818.now()); Value k_76701 = element(t180819, 0.0); Value e_76702 = element(t180819, 1.0);
(void)({ const Value t180820 = self; ({ const Value t180821[] = {k_76701, e_76702}; invoke(t180820, NM(1126), SITE(114609), t180821, uint32_t(2)); }); });
}
return undefined;
}
// function 81600
Value w12489(const Call& c) { (void)c;     Value i_76870 = c[0]; 
return Value(equal(get(i_76870, NM(478), SITE(114867)), TX(627)));
}
// function 87288
Value w12574(const Call& c) { (void)c;     Value __77435 = c[0]; Value e_77436 = c[1]; 
return listed({Value(((-50.0) + (num(e_77436) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_77436)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// newhut 87521
Value w12592(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77593 = c[0]; Value i_77594 = c[1]; Value T6_77595 = c[2]; 
Value P15_77596 = f477(K2_77593, T6_77595, made(SHAPE(1567), {({ const Value t182870 = K2_77593; ({ const Value t182871[] = {Value(0.8), get(T6_77595, NM(302), SITE(115841))}; invoke(t182870, NM(34), SITE(115842), t182871, uint32_t(2)); }); }), Value((less(({ const Value t182872 = T6_77595; ({ const Value t182873[] = {Value(1.0)}; invoke(t182872, NM(61), SITE(115843), t182873, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182874 = P15_77596; ({ const Value t182875[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_2710}; invoke(t182874, NM(562), SITE(115844), t182875, uint32_t(2)); }); });
(void)({ const Value t182876 = P15_77596; ({ const Value t182877[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t182876, NM(562), SITE(115845), t182877, uint32_t(2)); }); });
(void)({ const Value t182878 = P15_77596; ({ const Value t182879[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t182878, NM(215), SITE(115846), t182879, uint32_t(2)); }); });
(void)({ const Value t182880 = P15_77596; ({ const Value t182881[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_77594, NM(492), SITE(115847))}; invoke(t182880, NM(569), SITE(115848), t182881, uint32_t(9)); }); });
(void)({ const Value t182882 = P15_77596; ({ const Value t182883[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t182882, NM(476), SITE(115849), t182883, uint32_t(5)); }); });
(void)({ const Value t182884 = P15_77596; ({ const Value t182885[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_77594, NM(492), SITE(115850)), Value(1.0)), made(SHAPE(511), {Value(1.0), Value(0.9)})}; invoke(t182884, NM(569), SITE(115851), t182885, uint32_t(10)); }); });
(void)({ const Value t182886 = P15_77596; ({ const Value t182887[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P15_77596, NM(190), SITE(115852)), Value(0.9)}; invoke(t182886, NM(210), SITE(115853), t182887, uint32_t(3)); }); });
(void)({ const Value t182888 = P15_77596; ({ const Value t182889[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t182888, NM(562), SITE(115854), t182889, uint32_t(3)); }); });
(void)({ const Value t182890 = P15_77596; ({ const Value t182891[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t182890, NM(476), SITE(115855), t182891, uint32_t(5)); }); });
if (less(get(get(K2_77593, NM(207), SITE(115856)), NM(630), SITE(115857)), Value(0.0), 1)) {
{ double e_77597 = 0.0;
for (; (e_77597 < 5.0); (e_77597 = (e_77597 + 1.0))) {
(void)({ const Value t182893 = P15_77596; ({ const Value t182894[] = {Value(((-20.0) + (e_77597 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t182895 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t182895, Jmod(e_77597, 3.0)); }), Value(false)}; invoke(t182893, NM(476), SITE(115858), t182894, uint32_t(6)); }); });
} }
}
return undefined;
}
// share 88359
Value w12694(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78132 = c.fn->held_()[0]; const Value sd_78141 = c.fn->held_()[1]; const Value n3_78133 = c.fn->held_()[2];  Value X_78145 = c[0]; Value zz_78146 = c[1]; 
Value o_78147 = ({ const Value t184389 = get(K2_78132, NM(500), SITE(116789)); ({ const Value t184390[] = {X_78145, Value(function(w12695, "", 1, {}, 2))}; invoke(t184389, NM(267), SITE(116790), t184390, uint32_t(2)); }); });
return Value((less(o_78147, Value(0.5), 0) ? 0.0 : ({ double t184398 = ({ Value t184393 = ({ const Value t184391[] = {sd_78141, X_78145, zz_78146}; call(G.crag_2761, undefined, t184391, uint32_t(3)); }); (num(t184393) * num(({ const Value t184392[] = {o_78147, Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t184392, uint32_t(3)); }))); }); (t184398 * num(({ const Value t184394[] = {({ const Value t184395[] = {({ const Value t184396[] = {sd_78141, add(Value(700.0), n3_78133), X_78145, zz_78146}; call(G.jags_2760, undefined, t184396, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t184395, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t184397[] = {o_78147, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t184397, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t184394, uint32_t(3)); }))); })));
}
// wrestling 89154
Value w12778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78474 = c[0]; Value q2_78475 = c[1]; Value T6_78476 = c[2]; 
if (!truthy(({ const Value t184918[] = {K2_78474}; call(G.out4_2801, undefined, t184918, uint32_t(1)); }))) {
return undefined;
}
Value P15_78477 = f477(K2_78474, T6_78476, undefined);
(void)({ const Value t184919 = P15_78477; ({ const Value t184920[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t184919, NM(564), SITE(117146), t184920, uint32_t(5)); }); });
{ double e_78479 = 0.0;
for (; (e_78479 < 9.0); (e_78479 = (e_78479 + 1.0))) {
(void)({ const Value t184922[] = {K2_78474, q2_78475, Value(({ double t184923 = ((-8.0) + (e_78479 * 0.8)); (t184923 + ((e_78479 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1581), {Value(((e_78479 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K2_78474, NM(502), SITE(117147))), 9.0) > 7.4) ? TX(1413) : ((Jmod(e_78479, 3.0) == 0.0) ? TX(1320) : TX(500)))}), Value(e_78479)}; call(G.one6_2804, undefined, t184922, uint32_t(5)); });
} }
double u_78478 = (std::sin((num(get(K2_78474, NM(502), SITE(117148))) * 1.1)) * 0.25);
(void)({ const Value t184924 = K2_78474; ({ const Value t184925[] = {Value(((num(get(q2_78475, NM(103), SITE(117149))) - 0.42) + u_78478)), get(q2_78475, NM(493), SITE(117150)), ({ Obj* t184926 = object(5); copyInto(t184926, ({ const Value t184927 = K2_78474; ({ const Value t184928[] = {get(q2_78475, NM(495), SITE(117151))}; invoke(t184927, NM(631), SITE(117152), t184928, uint32_t(1)); }); })); t184926->put(NM(460), TX(12467)); t184926->put(NM(258), TX(12468)); t184926->put(NM(370), Value(1.0)); t184926->put(NM(361), TX(1076)); Value{t184926}; })}; invoke(t184924, NM(505), SITE(117153), t184925, uint32_t(3)); }); });
(void)({ const Value t184929 = K2_78474; ({ const Value t184930[] = {add(add(get(q2_78475, NM(103), SITE(117154)), Value(0.5)), Value(u_78478)), get(q2_78475, NM(493), SITE(117155)), ({ Obj* t184931 = object(5); copyInto(t184931, ({ const Value t184932 = K2_78474; ({ const Value t184933[] = {add(get(q2_78475, NM(495), SITE(117156)), Value(4.0))}; invoke(t184932, NM(631), SITE(117157), t184933, uint32_t(1)); }); })); t184931->put(NM(460), TX(12469)); t184931->put(NM(258), TX(12468)); t184931->put(NM(370), Value((-1.0))); t184931->put(NM(361), TX(1076)); Value{t184931}; })}; invoke(t184929, NM(505), SITE(117158), t184930, uint32_t(3)); }); });
return undefined;
}
// pane6 89829
Value w12842(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78722 = c[0]; Value h4_78723 = c[1]; 
return ({ const Value t185487 = K2_78722; ({ const Value t185488[] = {({ const Value t185489 = K2_78722; ({ const Value t185490[] = {({ const Value t185491 = K2_78722; ({ const Value t185492[] = {({ const Value t185493 = get(K2_78722, NM(207), SITE(117497)); ({ const Value t185494[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t185493, NM(193), SITE(117498), t185494, uint32_t(1)); }); }), get(get(K2_78722, NM(207), SITE(117499)), NM(104), SITE(117500)), Value(0.3)}; invoke(t185491, NM(556), SITE(117501), t185492, uint32_t(3)); }); }), G.WARM12_2831, Value((0.92 * num(({ const Value t185495 = get(K2_78722, NM(207), SITE(117502)); ({ const Value t185496[] = {h4_78723, Value(Jmod((num(h4_78723) * 7.31), 1.0))}; invoke(t185495, NM(154), SITE(117503), t185496, uint32_t(2)); }); }))))}; invoke(t185489, NM(556), SITE(117504), t185490, uint32_t(3)); }); })}; invoke(t185487, NM(555), SITE(117505), t185488, uint32_t(1)); }); });
}
// low3 89921
Value w12859(const Call& c) { (void)c;     Value g_78803 = c[0]; Value w_78804 = c[1]; 
(void)({ const Value t185637 = listed({listed({Value(((-0.1) * num(w_78804))), Value(0.0)}), listed({Value(((-0.7) * num(w_78804))), Value(0.34)}), listed({Value(((-0.62) * num(w_78804))), Value(0.68)}), listed({Value(((-0.2) * num(w_78804))), Value(0.95)}), listed({Value((0.24 * num(w_78804))), Value(1.0)}), listed({Value((0.66 * num(w_78804))), Value(0.7)}), listed({Value((0.72 * num(w_78804))), Value(0.36)}), listed({Value((0.1 * num(w_78804))), Value(0.0)})}); set(g_78803, NM(57), t185637, SITE(117595)); t185637; });
return g_78803;
}
// function 90558
Value w12902(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78995 = c.fn->held_()[0]; const Value i_78996 = c.fn->held_()[1];   
return ({ const Value t186015[] = {K2_78995, i_78996, Value(3.4), Value((num(get(i_78996, NM(493), SITE(117752))) - 4.5)), Value(Jmod(num(get(i_78996, NM(492), SITE(117753))), 89.0)), made(SHAPE(1928), {TX(500), TX(1074)})}; call(G.people2_2873, undefined, t186015, uint32_t(6)); });
}
// ranch 90764
Value w12913(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79135 = c[0]; Value i_79136 = c[1]; Value T6_79137 = c[2]; 
const Value t186459 = T6_79137; needObject(t186459); Value r4_79138 = get(t186459, NM(61), SITE(118016)); Value P15_79139 = ({ const Value t186460[] = {K2_79135, get(T6_79137, NM(477), SITE(118017)), add(get(T6_79137, NM(8), SITE(118018)), Value(1.0)), get(T6_79137, NM(302), SITE(118019)), get(T6_79137, NM(49), SITE(118020))}; call(G.pen4_2837, undefined, t186460, uint32_t(5)); }); Value wood5_79140 = ({ const Value t186461 = T6_79137; ({ const Value t186462[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t186461, NM(559), SITE(118021), t186462, uint32_t(1)); }); }); Value roof6_79141 = ({ const Value t186463 = T6_79137; ({ const Value t186464[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t186463, NM(559), SITE(118022), t186464, uint32_t(1)); }); }); const Value t186465 = K2_79135; needObject(t186465); Value c2_79142 = get(t186465, NM(186), SITE(118023)); Value wind_79143 = ({ const Value t186466[] = {get(get(K2_79135, NM(501), SITE(118024)), NM(600), SITE(118025)), Value(1.0), Value(8.0)}; call(G.clamp4_264, undefined, t186466, uint32_t(3)); });
(void)({ const double t186467 = 0.9; set(c2_79142, NM(290), Value(t186467), SITE(118026)); t186467; });
(void)({ const Value t186468 = P15_79139; ({ const Value t186469[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t186470 = T6_79137; ({ const Value t186471[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t186470, NM(559), SITE(118027), t186471, uint32_t(1)); }); })}; invoke(t186468, NM(476), SITE(118028), t186469, uint32_t(5)); }); });
(void)({ const Value t186472 = P15_79139; ({ const Value t186473[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof6_79141}; invoke(t186472, NM(562), SITE(118029), t186473, uint32_t(2)); }); });
(void)({ const Value t186474 = P15_79139; ({ const Value t186475[] = {({ const Value t186476 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t186477[] = {Value(function(w12914, "", 1, {}, 2))}; invoke(t186476, NM(16), SITE(118030), t186477, uint32_t(1)); }); }), wood5_79140, Value(Jmax(1.0, (0.16 * num(get(T6_79137, NM(302), SITE(118031))))))}; invoke(t186474, NM(210), SITE(118032), t186475, uint32_t(3)); }); });
for (Walk t186478(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t186478.next();) { const Value t186479 = listOf(t186478.now()); Value a2_79146 = element(t186479, 0.0); Value b_79147 = element(t186479, 1.0);
(void)({ const Value t186480 = P15_79139; ({ const Value t186481[] = {a2_79146, Value(0.9), b_79147, Value(1.1), ({ const Value t186482[] = {K2_79135, ({ const Value t186483[] = {Value(double(i32(num(add(a2_79146, Value(40.0)))) | i32(0.0)))}; call(r4_79138, undefined, t186483, uint32_t(1)); })}; call(G.pane6_2836, undefined, t186482, uint32_t(2)); })}; invoke(t186480, NM(476), SITE(118033), t186481, uint32_t(5)); }); });
}
(void)({ const Value t186484 = P15_79139; ({ const Value t186485[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t186486 = T6_79137; ({ const Value t186487[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t186486, NM(559), SITE(118034), t186487, uint32_t(1)); }); })}; invoke(t186484, NM(476), SITE(118035), t186485, uint32_t(5)); }); });
(void)({ const Value t186488 = P15_79139; ({ const Value t186489[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t186490 = T6_79137; ({ const Value t186491[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t186490, NM(559), SITE(118036), t186491, uint32_t(1)); }); })}; invoke(t186488, NM(476), SITE(118037), t186489, uint32_t(5)); }); });
(void)({ const Value t186492 = P15_79139; ({ const Value t186493[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t186494 = T6_79137; ({ const Value t186495[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t186494, NM(559), SITE(118038), t186495, uint32_t(1)); }); })}; invoke(t186492, NM(476), SITE(118039), t186493, uint32_t(5)); }); });
(void)({ const Value t186496 = P15_79139; ({ const Value t186497[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t186498 = T6_79137; ({ const Value t186499[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t186498, NM(559), SITE(118040), t186499, uint32_t(1)); }); })}; invoke(t186496, NM(562), SITE(118041), t186497, uint32_t(2)); }); });
(void)({ const Value t186500 = P15_79139; ({ const Value t186501[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t186502 = T6_79137; ({ const Value t186503[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t186502, NM(559), SITE(118042), t186503, uint32_t(1)); }); })}; invoke(t186500, NM(476), SITE(118043), t186501, uint32_t(5)); }); });
(void)({ const Value t186504 = P15_79139; ({ const Value t186505[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t186506 = T6_79137; ({ const Value t186507[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t186506, NM(559), SITE(118044), t186507, uint32_t(1)); }); }), Value(0.9)}; invoke(t186504, NM(210), SITE(118045), t186505, uint32_t(3)); }); });
Value f3_79144 = Value(array());
for (Walk t186508(listed({Value(0.6), Value(1.2)})); t186508.next();) { Value b_79148 = t186508.now();
(void)({ const Value t186509 = f3_79144; ({ const Value t186510[] = {listed({listed({Value(20.0), b_79148}), listed({Value(44.0), b_79148})})}; invoke(t186509, NM(2), SITE(118046), t186510, uint32_t(1)); }); });
}
{ double a2_79149 = 20.0;
for (; (a2_79149 <= 44.0); (void)(a2_79149 = (a2_79149 + 3.0))) {
(void)({ const Value t186512 = f3_79144; ({ const Value t186513[] = {listed({listed({Value(a2_79149), Value(0.0)}), listed({Value(a2_79149), Value(1.5)})})}; invoke(t186512, NM(2), SITE(118047), t186513, uint32_t(1)); }); });
} }
(void)({ const Value t186514 = P15_79139; ({ const Value t186515[] = {f3_79144, wood5_79140, Value(1.0)}; invoke(t186514, NM(210), SITE(118048), t186515, uint32_t(3)); }); });
(void)({ const Value t186516 = P15_79139; ({ const Value t186517[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t186516, NM(210), SITE(118049), t186517, uint32_t(1)); }); });
{ double e_79150 = 0.0;
for (; (e_79150 < 10.0); (e_79150 = (e_79150 + 1.0))) {
{
Value t_79151 = ({ Value t186522 = ({ const Value t186519 = K2_79135; ({ const Value t186520[] = {TX(12510), Value((num(wind_79143) * 0.34))}; invoke(t186519, NM(639), SITE(118050), t186520, uint32_t(2)); }); }); add(t186522, Value((({ double t186521 = e_79150; (t186521 * G.TAU36_2829); }) / 10.0))); });
(void)({ const Value t186523 = P15_79139; ({ const Value t186524[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_79151)) * 1.6))), Value((10.4 + (std::sin(num(t_79151)) * 1.7)))})})}), get(T6_79137, NM(49), SITE(118051)), Value(0.8)}; invoke(t186523, NM(210), SITE(118052), t186524, uint32_t(3)); }); });
}
} }
(void)({ const Value t186525 = P15_79139; ({ const Value t186526[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t186527 = T6_79137; ({ const Value t186528[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t186527, NM(559), SITE(118053), t186528, uint32_t(1)); }); })}; invoke(t186525, NM(562), SITE(118054), t186526, uint32_t(2)); }); });
(void)({ const Value t186529 = P15_79139; ({ const Value t186530[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t186531 = T6_79137; ({ const Value t186532[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t186531, NM(559), SITE(118055), t186532, uint32_t(1)); }); })}; invoke(t186529, NM(476), SITE(118056), t186530, uint32_t(5)); }); });
(void)({ const Value t186533 = P15_79139; ({ const Value t186534[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood5_79140, Value(Jmax(1.3, (0.3 * num(get(T6_79137, NM(302), SITE(118057))))))}; invoke(t186533, NM(210), SITE(118058), t186534, uint32_t(3)); }); });
if (less(get(T6_79137, NM(302), SITE(118059)), Value(2.0), 1)) {
{
(void)({ const Value t186535 = P15_79139; ({ const Value t186536[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t186537 = T6_79137; ({ const Value t186538[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t186537, NM(559), SITE(118060), t186538, uint32_t(1)); }); }), Value(false)}; invoke(t186535, NM(562), SITE(118061), t186536, uint32_t(3)); }); });
(void)({ const Value t186539 = P15_79139; ({ const Value t186540[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t186541 = T6_79137; ({ const Value t186542[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t186541, NM(559), SITE(118062), t186542, uint32_t(1)); }); }), Value(1.2)}; invoke(t186539, NM(210), SITE(118063), t186540, uint32_t(3)); }); });
}
}
{ Box* e_79152 = box(Value(0.0));
for (bool t186543 = false;; t186543 = true) { if (t186543) { e_79152 = box(e_79152->v); (e_79152->v = Value((num(e_79152->v) + 1.0)));
 } if (!less(e_79152->v, Value(3.0), 0)) break;
if (less(({ const Value t186544[] = {add(Value(60.0), e_79152->v)}; call(r4_79138, undefined, t186544, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t186545[] = {K2_79135, Value((1.0 - num(({ const Value t186546[] = {K2_79135, ({ const Value t186547[] = {add(Value(64.0), e_79152->v)}; call(r4_79138, undefined, t186547, uint32_t(1)); })}; call(G.night__2871, undefined, t186546, uint32_t(2)); })))), Value(function(w12915, "", 0, {K2_79135, i_79136, Value(reinterpret_cast<uint64_t>(e_79152), 0), r4_79138}, 2))}; call(G.shown_2872, undefined, t186545, uint32_t(3)); });
}
} }
(void)({ const Value t186548[] = {K2_79135, i_79136, Value((num(get(i_79136, NM(493), SITE(118064))) - 3.0)), listed({listed({Value(3.0), TX(1735), TX(12511), Value(1.0)})})}; call(G.cars_2870, undefined, t186548, uint32_t(4)); });
return undefined;
}
// function 90940
Value w12927(const Call& c) { (void)c;   const Value c2_79220 = c.fn->held_()[0]; const Value P15_79224 = c.fn->held_()[1];  Value p_79232 = c[0]; Value e_79233 = c[1]; 
return ({ const Value t186907 = c2_79220; const Value t186908 = element(t186907, (truthy(e_79233) ? TX(257) : TX(258))); ({ const Value t186909[] = {({ const Value t186910 = P15_79224; ({ const Value t186911[] = {element(p_79232, 0.0)}; invoke(t186910, NM(477), SITE(118280), t186911, uint32_t(1)); }); }), ({ const Value t186912 = P15_79224; ({ const Value t186913[] = {element(p_79232, 1.0)}; invoke(t186912, NM(560), SITE(118281), t186913, uint32_t(1)); }); })}; call(t186908, t186907, t186909, uint32_t(2)); }); });
}
// sierra 91668
Value w13009(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79669 = c[0]; Value X_79670 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t188212[] = {sd_79669, Value(1428.0), Value((num(X_79670) / 3200.0))}; call(G.noise_269, undefined, t188212, uint32_t(3)); })))));
}
// regions6 93395
Value w13123(const Call& c) { Globals& G = *now_; (void)c;     Value R6_80051 = c[0]; Value plain12_80052 = c[1]; 
const Value t188724 = R6_80051; needObject(t188724); Value basin2_80053 = get(t188724, NM(3299), SITE(119453)); Value mojave_80054 = get(t188724, NM(1810), SITE(119454)); Value town2_80055 = get(t188724, NM(487), SITE(119455)); Value interstate_80056 = get(t188724, NM(3295), SITE(119456)); Value strip6_80057 = get(t188724, NM(1270), SITE(119457)); Value suburb_80058 = get(t188724, NM(1772), SITE(119458));
return made(SHAPE(1947), {({ Obj* t188725 = object(27); copyInto(t188725, interstate_80056); t188725->put(NM(91), TX(12814)); t188725->put(NM(702), Value(640.0)); t188725->put(NM(96), Value(9000.0)); t188725->put(NM(739), Value(30.0)); t188725->put(NM(681), listed({Value(700.0), Value(1100.0)})); t188725->put(NM(740), Value(3.0)); t188725->put(NM(130), Value(4.0)); t188725->put(NM(342), Value(false)); t188725->put(NM(710), Value(12.0)); t188725->put(NM(1662), Value(3600.0)); t188725->put(NM(192), get(G.SHAPE3_2903, NM(661), SITE(119459))); t188725->put(NM(640), listed({Value(170.0), Value(142.0), Value(106.0)})); t188725->put(NM(1066), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t188725->put(NM(479), Value(0.16)); t188725->put(NM(552), Value(0.3)); t188725->put(NM(1476), Value(0.0)); t188725->put(NM(450), listed({listed({TX(12631), Value(0.5), Value(1.0), Value(0.12)})})); t188725->put(NM(359), Value(900.0)); t188725->put(NM(722), Value(1500.0)); t188725->put(NM(829), TX(621)); t188725->put(NM(717), listed({listed({TX(495), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t188725->put(NM(1109), Value(function(w13124, "species", 1, {}, 2))); t188725->put(NM(721), listed({listed({TX(12815), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(12684), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(12816), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12616), Value(1700.0), Value(2700.0)}), listed({TX(12817), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(12815), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(12683), Value(80.0), Value(110.0), Value(1.0)})})); t188725->put(NM(756), listed({listed({TX(12009), Value(3.0)}), listed({TX(12010), Value(1.6)}), listed({TX(12367), Value(1.0)}), listed({TX(11642), Value(1.0)})})); t188725->put(NM(461), listed({listed({TX(2011), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1821), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2975}), listed({TX(12592), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1421), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12818), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12819), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(12820), Value(1.0), Value(0.0), Value(0.0)})})); t188725->put(NM(1559), listed({listed({TX(12753), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2972})})); Value{t188725}; }), ({ Obj* t188726 = object(14); copyInto(t188726, strip6_80057); t188726->put(NM(91), TX(12821)); t188726->put(NM(714), TX(52)); t188726->put(NM(3317), Value(true)); t188726->put(NM(821), Value(false)); t188726->put(NM(2402), Value(false)); t188726->put(NM(702), Value(610.0)); t188726->put(NM(707), Value(0.9)); t188726->put(NM(177), listed({Value(350.0), Value(600.0)})); t188726->put(NM(87), Value(1.7)); t188726->put(NM(1662), Value(480.0)); t188726->put(NM(721), listed({listed({TX(12822), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(11736), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(12823), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(12824), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(12822), Value(63.0), Value(68.0), Value(1.0)})})); t188726->put(NM(461), listed({listed({TX(4897), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(12672), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11650), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12674), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12675), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12676), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(12677), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2013), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12592), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(1071), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12352), Value(1.4), Value(0.0), Value(0.0)})})); t188726->put(NM(1559), listed({listed({TX(12679), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12678), Value(1.0), Value(0.0), Value(0.0)})})); Value{t188726}; }), ({ Obj* t188727 = object(53); t188727->put(NM(3271), Value(true)); copyInto(t188727, basin2_80053); t188727->put(NM(91), TX(12825)); t188727->put(NM(761), Value(0.2)); t188727->put(NM(744), Value(false)); t188727->put(NM(702), Value(G.RIM2_2961)); t188727->put(NM(96), Value(5200.0)); t188727->put(NM(739), Value(9.0)); t188727->put(NM(681), listed({Value(420.0), Value(640.0)})); t188727->put(NM(740), Value(2.0)); t188727->put(NM(130), Value(4.4)); t188727->put(NM(697), Value(60.0)); t188727->put(NM(698), Value(30.0)); t188727->put(NM(61), listed({Value(320.0), Value(1900.0)})); t188727->put(NM(707), Value(0.34)); t188727->put(NM(710), Value(16.0)); t188727->put(NM(578), Value(4.4)); t188727->put(NM(628), Value((-0.1))); t188727->put(NM(1593), Value(0.0)); t188727->put(NM(1638), TX(2137)); t188727->put(NM(192), get(G.SHAPE4_2969, NM(68), SITE(119460))); t188727->put(NM(733), Value(72.0)); t188727->put(NM(1093), TX(758)); t188727->put(NM(726), Value(false)); t188727->put(NM(1534), Value(false)); t188727->put(NM(1551), Value(true)); t188727->put(NM(342), Value(false)); t188727->put(NM(618), Value(false)); t188727->put(NM(175), Value(1500.0)); t188727->put(NM(701), made(SHAPE(1226), {Value(600.0)})); t188727->put(NM(1550), Value(3600.0)); t188727->put(NM(727), Value(true)); t188727->put(NM(138), Value(0.0)); t188727->put(NM(1465), listed({Value(128.0), Value(118.0), Value(92.0)})); t188727->put(NM(640), listed({Value(156.0), Value(142.0), Value(108.0)})); t188727->put(NM(1066), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t188727->put(NM(1535), Value(0.0)); t188727->put(NM(619), listed({Value(206.0), Value(190.0), Value(160.0)})); t188727->put(NM(104), listed({Value(0.004), Value(60.0)})); t188727->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(12632), Value(0.3), Value(0.6), Value(0.05)})})); t188727->put(NM(552), Value(1.15)); t188727->put(NM(479), Value(0.0)); t188727->put(NM(1476), Value(0.0)); t188727->put(NM(1533), listed({Value(170.0), Value(160.0), Value(108.0)})); t188727->put(NM(717), Value(array())); t188727->put(NM(1109), Value(function(w13125, "species", 3, {}, 2))); t188727->put(NM(756), ({ const Value t188728 = listed({listed({TX(12664), Value(0.0)}), listed({TX(12367), Value(2.0)}), listed({TX(12646), Value(1.6)}), listed({TX(11642), Value(2.0)}), listed({TX(12010), Value(0.6)}), listed({TX(11641), Value(1.4)})}); ({ const Value t188729[] = {Value(1.0)}; invoke(t188728, NM(74), SITE(119461), t188729, uint32_t(1)); }); })); t188727->put(NM(721), listed({listed({TX(12826), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12827), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(12826), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12828), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(12826), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12829), Value(42.0), Value(43.0), Value(1.0)})})); t188727->put(NM(177), listed({Value(900.0), Value(1500.0)})); t188727->put(NM(359), Value(1100.0)); t188727->put(NM(722), Value(1300.0)); t188727->put(NM(461), listed({listed({TX(12717), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2972}), listed({TX(12718), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(12664), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2975}), listed({TX(1071), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2975}), listed({TX(12781), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2975}), listed({TX(12352), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2972}), listed({TX(2013), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12625), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2973}), listed({TX(12820), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2975}), listed({TX(12647), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2975})})); t188727->put(NM(1559), listed({listed({TX(12674), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2975})})); Value{t188727}; }), ({ Obj* t188730 = object(49); copyInto(t188730, mojave_80054); t188730->put(NM(91), TX(12830)); t188730->put(NM(761), Value(1.5)); t188730->put(NM(702), Value((G.RIVER_2962 + 5.4))); t188730->put(NM(96), Value(2400.0)); t188730->put(NM(739), Value(0.8)); t188730->put(NM(681), listed({Value(320.0), Value(460.0)})); t188730->put(NM(740), Value(1.6)); t188730->put(NM(130), Value(6.0)); t188730->put(NM(697), Value(50.0)); t188730->put(NM(698), Value(26.0)); t188730->put(NM(61), listed({Value(240.0), Value(1500.0)})); t188730->put(NM(707), Value(0.22)); t188730->put(NM(710), Value(20.0)); t188730->put(NM(578), Value(3.0)); t188730->put(NM(175), Value((G.RIVER_2962 + 4.5))); t188730->put(NM(628), Value((-0.5))); t188730->put(NM(701), made(SHAPE(1226), {Value(G.RIVER_2962)})); t188730->put(NM(620), G.BANK4_2970); t188730->put(NM(1638), TX(2100)); t188730->put(NM(192), get(G.SHAPE4_2969, NM(701), SITE(119462))); t188730->put(NM(733), Value(72.0)); t188730->put(NM(1093), TX(758)); t188730->put(NM(726), Value(false)); t188730->put(NM(342), Value(false)); t188730->put(NM(618), Value(false)); t188730->put(NM(727), Value(true)); t188730->put(NM(717), Value(array())); t188730->put(NM(530), listed({Value(50.0), Value(220.0)})); t188730->put(NM(1593), Value(0.0)); t188730->put(NM(1465), listed({Value(160.0), Value(100.0), Value(78.0)})); t188730->put(NM(1551), Value(true)); t188730->put(NM(359), Value(1000.0)); t188730->put(NM(722), Value(1500.0)); t188730->put(NM(640), listed({Value(178.0), Value(128.0), Value(98.0)})); t188730->put(NM(1066), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t188730->put(NM(1535), Value(0.0)); t188730->put(NM(619), listed({Value(164.0), Value(96.0), Value(74.0)})); t188730->put(NM(104), listed({Value(0.01), Value(60.0)})); t188730->put(NM(450), listed({listed({TX(12631), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(12633), Value(0.3), Value(0.7), Value(0.08)})})); t188730->put(NM(552), Value(0.5)); t188730->put(NM(479), Value(0.0)); t188730->put(NM(1476), Value(0.1)); t188730->put(NM(1533), listed({Value(170.0), Value(150.0), Value(96.0)})); t188730->put(NM(1109), Value(function(w13126, "species", 1, {}, 2))); t188730->put(NM(756), listed({listed({TX(12367), Value(2.0)}), listed({TX(12646), Value(1.4)}), listed({TX(11641), Value(2.0)}), listed({TX(11642), Value(1.0)})})); t188730->put(NM(721), listed({listed({TX(12831), Value(110.0), Value(130.0)}), listed({TX(12832), Value(43.0), Value(44.0)}), listed({TX(12831), Value(110.0), Value(130.0)}), listed({TX(12832), Value(43.0), Value(44.0)})})); t188730->put(NM(461), listed({listed({TX(12833), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2972}), listed({TX(12644), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2972}), listed({TX(12663), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2975}), listed({TX(12704), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2972}), listed({TX(12658), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1071), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2975}), listed({TX(12643), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk4_2974}), listed({TX(12625), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2973}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1224), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm9_2976})})); t188730->put(NM(1559), listed({listed({TX(12664), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2975})})); Value{t188730}; })});
}
// function 94739
Value w13247(const Call& c) { (void)c;     Value a2_80824 = c[0]; 
return listed({listed({Value((num(a2_80824) - 18.0)), Value((53.0 - ((num(a2_80824) - 10.0) * 0.3)))}), listed({a2_80824, Value((-6.0))})});
}
// haulroad 94820
Value w13257(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80880 = c[0]; Value i_80881 = c[1]; Value T6_80882 = c[2]; 
Value P15_80883 = ({ const Value t190920[] = {K2_80880, T6_80882, made(SHAPE(273), {Value((less(({ const Value t190921 = T6_80882; ({ const Value t190922[] = {Value(1.0)}; invoke(t190921, NM(61), SITE(120756), t190922, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t190920, uint32_t(3)); });
(void)({ const Value t190923 = P15_80883; ({ const Value t190924[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t190925 = K2_80880; ({ const Value t190926[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t190925, NM(584), SITE(120757), t190926, uint32_t(2)); }); })}; invoke(t190923, NM(562), SITE(120758), t190924, uint32_t(2)); }); });
(void)({ const Value t190927 = P15_80883; ({ const Value t190928[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t190929 = K2_80880; ({ const Value t190930[] = {({ const Value t190931 = get(K2_80880, NM(207), SITE(120759)); ({ const Value t190932[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t190931, NM(193), SITE(120760), t190932, uint32_t(1)); }); }), Value(0.6)}; invoke(t190929, NM(555), SITE(120761), t190930, uint32_t(2)); }); }), Value(1.0)}; invoke(t190927, NM(210), SITE(120762), t190928, uint32_t(3)); }); });
{ double e_80884 = 0.0;
for (; (e_80884 < 2.0); (e_80884 = (e_80884 + 1.0))) {
{
double d_80885 = (truthy(e_80884) ? (-1.0) : 1.0); Value x_80886 = ({ const Value t190934[] = {K2_80880, Value(250.0), Value(6.0), ({ const Value t190935 = T6_80882; ({ const Value t190936[] = {Value((3.0 + e_80884))}; invoke(t190935, NM(61), SITE(120763), t190936, uint32_t(1)); }); }), Value(d_80885)}; call(G.run3_1163, undefined, t190934, uint32_t(5)); });
if ((std::fabs(num(x_80886)) > 82.0)) {
continue;
}
double al_80887 = (1.0 - num(({ const Value t190937[] = {Value(std::fabs(num(x_80886))), Value(66.0), Value(82.0)}; call(G.ease_267, undefined, t190937, uint32_t(3)); })));
(void)({ const Value t190938 = get(K2_80880, NM(186), SITE(120764)); const Value t190940 = get(t190938, NM(30), SITE(120765)); const double t190941 = (num(t190940) * al_80887); set(t190938, NM(30), Value(t190941), SITE(120766)); t190941; });
(void)({ double t190942 = (4.6 + (num(x_80886) * 0.012)); f2945(P15_80883, x_80886, t190942, d_80885, !truthy(e_80884)); });
(void)({ const Value t190943 = get(K2_80880, NM(186), SITE(120767)); const Value t190945 = get(t190943, NM(30), SITE(120768)); const double t190946 = (num(t190945) / ({ const double t190947 = al_80887; truthy(t190947) ? t190947 : 1.0; })); set(t190943, NM(30), Value(t190946), SITE(120769)); t190946; });
}
} }
(void)({ const Value t190948 = P15_80883; ({ const Value t190949[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t190948, NM(476), SITE(120770), t190949, uint32_t(5)); }); });
(void)({ const Value t190950 = P15_80883; ({ const Value t190951[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t190950, NM(133), SITE(120771), t190951, uint32_t(4)); }); });
return undefined;
}
// yoga 95351
Value w13323(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81256 = c[0]; Value q2_81257 = c[1]; Value T6_81258 = c[2]; 
if ((less(get(get(K2_81256, NM(501), SITE(121387)), NM(489), SITE(121388)), Value(0.1), 1) || !truthy(({ const Value t191870[] = {K2_81256}; call(G.day7_3015, undefined, t191870, uint32_t(1)); })))) {
return undefined;
}
Value P15_81259 = f477(K2_81256, T6_81258, undefined);
{ double e_81260 = 0.0;
for (; (e_81260 < 3.0); (e_81260 = (e_81260 + 1.0))) {
{
(void)({ const Value t191872 = P15_81259; ({ const Value t191873[] = {Value(((-3.6) + (e_81260 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t191874 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t191874, e_81260); }), Value(false)}; invoke(t191872, NM(476), SITE(121389), t191873, uint32_t(6)); }); });
(void)({ const Value t191875[] = {K2_81256, q2_81257, Value(((-2.7) + (e_81260 * 2.6))), made(SHAPE(56), {({ Value t191877 = listed({TX(1489), TX(691), TX(12885)}); element(t191877, Jmod(({ double t191876 = e_81260; (t191876 + std::fabs(num(get(q2_81257, NM(495), SITE(121390))))); }), 3.0)); }), Value(1.0)}), Value(e_81260)}; call(G.doer_3018, undefined, t191875, uint32_t(5)); });
}
} }
return undefined;
}
// conjurer 95533
Value w13344(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81368 = c[0]; Value q2_81369 = c[1]; Value T6_81370 = c[2]; 
if (less(get(get(K2_81368, NM(501), SITE(121530)), NM(489), SITE(121531)), Value(0.3), 1)) {
return undefined;
}
Value P15_81371 = f477(K2_81368, T6_81370, undefined); double t_81372 = (num(get(K2_81368, NM(502), SITE(121532))) * 2.2);
(void)({ const Value t192098 = P15_81371; ({ const Value t192099[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t192098, NM(476), SITE(121533), t192099, uint32_t(5)); }); });
(void)({ const Value t192100[] = {K2_81368, q2_81369, Value((-1.1)), made(SHAPE(1979), {Value(1.0), TX(12900), TX(12900), Value(2.0), TX(12901), TX(1076)})}; call(G.one7_3016, undefined, t192100, uint32_t(4)); });
{ double e_81373 = 0.0;
for (; (e_81373 < 4.0); (e_81373 = (e_81373 + 1.0))) {
{
double u_81374 = Jmod(((t_81372 / 4.0) + (e_81373 / 4.0)), 1.0);
(void)({ const Value t192102 = P15_81371; ({ const Value t192103[] = {Value(((-0.5) + (1.1 * u_81374))), Value((1.3 + ((3.4 * u_81374) * (1.0 - u_81374)))), Value(0.1), ({ Value t192104 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t192104, e_81373); }), Value(false)}; invoke(t192102, NM(349), SITE(121534), t192103, uint32_t(5)); }); });
}
} }
{ double e_81375 = 0.0;
for (; (e_81375 < 5.0); (e_81375 = (e_81375 + 1.0))) {
(void)({ const Value t192106[] = {K2_81368, q2_81369, Value((2.0 + (e_81375 * 0.8))), made(SHAPE(1980), {Value((-1.0)), Value(((e_81375 == 1.0) ? 0.7 : 1.0)), ((e_81375 == 3.0) ? TX(1075) : ({ 0.0; undefined; }))}), Value((2.0 + e_81375))}; call(G.one7_3016, undefined, t192106, uint32_t(5)); });
} }
return undefined;
}
// bearbin 95870
Value w13380(const Call& c) { (void)c;     Value K2_81567 = c[0]; Value q2_81568 = c[1]; Value T6_81569 = c[2]; 
Value P15_81570 = f477(K2_81567, T6_81569, undefined);
(void)({ const Value t192628 = P15_81570; ({ const Value t192629[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t192628, NM(476), SITE(121845), t192629, uint32_t(5)); }); });
(void)({ const Value t192630 = P15_81570; ({ const Value t192631[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t192630, NM(476), SITE(121846), t192631, uint32_t(5)); }); });
(void)({ const Value t192632 = P15_81570; ({ const Value t192633[] = {TX(12928), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t192632, NM(39), SITE(121847), t192633, uint32_t(5)); }); });
(void)({ const Value t192634 = P15_81570; ({ const Value t192635[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t192634, NM(210), SITE(121848), t192635, uint32_t(3)); }); });
{ double e_81571 = 0.0;
for (; (e_81571 < 3.0); (e_81571 = (e_81571 + 1.0))) {
(void)({ const Value t192637 = P15_81570; ({ const Value t192638[] = {listed({listed({listed({Value((0.5 + (e_81571 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_81571 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t192637, NM(210), SITE(121849), t192638, uint32_t(3)); }); });
} }
return undefined;
}
// function 96601
Value w13462(const Call& c) { Globals& G = *now_; (void)c;   const double s2_82045 = num(c.fn->held_()[0]);  Value u_82049 = c[0]; 
return listed({Value((s2_82045 * ({ Value t193883 = f13459((num(u_82049) * 56.0)); (num(t193883) - num(({ const Value t193882[] = {Value(11.0), Value(7.0), u_82049}; call(G.mix3_265, undefined, t193882, uint32_t(3)); }))); }))), Value(({ double t193884 = (num(u_82049) * 56.0); (t193884 - (truthy(u_82049) ? 0.0 : 8.0)); }))});
}
// karoobush 97886
Value w13579(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194959[] = {Value(6.0), G.karoobush_3085}; call(G.set6_3065, undefined, t194959, uint32_t(2)); });
}
// table6 98207
Value w13606(const Call& c) { (void)c;     Value K2_82744 = c[0]; Value P15_82745 = c[1]; Value T6_82746 = c[2]; Value x_82747 = c[3]; Value w_82748 = c[4]; Value wood5_82749 = c[5]; 
(void)({ const Value t195126 = P15_82745; ({ const Value t195127[] = {Value((num(x_82747) - (num(w_82748) / 2.0))), Value(0.62), w_82748, Value(0.1), wood5_82749}; invoke(t195126, NM(476), SITE(123233), t195127, uint32_t(5)); }); });
(void)({ const Value t195128 = P15_82745; ({ const Value t195129[] = {listed({listed({listed({Value(((num(x_82747) - (num(w_82748) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_82747) - (num(w_82748) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_82747, Value((num(w_82748) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_82747, Value((num(w_82748) / 2.0)))) - 0.1)), Value(0.62)})})}), wood5_82749, Value(Jmax(1.2, (0.08 * num(get(P15_82745, NM(302), SITE(123234))))))}; invoke(t195128, NM(210), SITE(123235), t195129, uint32_t(3)); }); });
return undefined;
}
// function 98387
Value w13654(const Call& c) { (void)c;   const Value c2_82931 = c.fn->held_()[0];  const Value t195450 = listOf(c[0]); Value x_82940 = element(t195450, 0.0); Value y_82941 = element(t195450, 1.0); Value j_82942 = c[1]; 
return ({ const Value t195451 = c2_82931; const Value t195452 = element(t195451, (truthy(j_82942) ? TX(257) : TX(258))); ({ const Value t195453[] = {x_82940, y_82941}; call(t195452, t195451, t195453, uint32_t(2)); }); });
}
// function 98929
Value w13722(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_83320 = c.fn->held_()[0]; const Value T6_83313 = c.fn->held_()[1]; const Value i_83312 = c.fn->held_()[2];   
(void)({ const Value t196615 = W9_83320; ({ const Value t196616[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T6_83313, NM(49), SITE(124174)), Value(0.7)}; invoke(t196615, NM(210), SITE(124175), t196616, uint32_t(3)); }); });
{ double e_83329 = 0.0;
for (; (e_83329 < 5.0); (e_83329 = (e_83329 + 1.0))) {
(void)({ const Value t196618 = W9_83320; ({ const Value t196619[] = {Value(((-1.8) + (e_83329 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t196620 = T6_83313; ({ const Value t196621[] = {({ Value t196623 = G.STRONG_3100; element(t196623, Jmod(num(({ Value t196622 = get(i_83312, NM(492), SITE(124176)); add(t196622, Value((e_83329 * 3.0))); })), 9.0)); })}; invoke(t196620, NM(559), SITE(124177), t196621, uint32_t(1)); }); }), Value(false)}; invoke(t196618, NM(476), SITE(124178), t196619, uint32_t(6)); }); });
} }
return undefined;
}
// pitch 99255
Value w13762(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83523 = c[0]; Value i_83524 = c[1]; Value T6_83525 = c[2]; 
if (!truthy(({ const Value t197343[] = {K2_83523, i_83524, Value((-38.0)), Value(38.0)}; call(G.wide2_3130, undefined, t197343, uint32_t(4)); }))) {
return undefined;
}
const Value t197344 = K2_83523; needObject(t197344); Value c2_83526 = get(t197344, NM(186), SITE(124710)); Value PX_83527 = get(t197344, NM(592), SITE(124711)); Value PY_83528 = get(t197344, NM(593), SITE(124712)); Value y_83529 = ({ const Value t197345 = get(K2_83523, NM(104), SITE(124713)); ({ const Value t197346[] = {get(i_83524, NM(103), SITE(124714)), get(i_83524, NM(493), SITE(124715))}; invoke(t197345, NM(81), SITE(124716), t197346, uint32_t(2)); }); }); Value wood5_83531 = ({ const Value t197347 = T6_83525; ({ const Value t197348[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t197347, NM(559), SITE(124717), t197348, uint32_t(1)); }); });
(void)({ const Value t197349 = c2_83526; invoke(t197349, NM(119), SITE(124718), nullptr, uint32_t(0)); });
(void)({ const Value t197350 = c2_83526; ({ const Value t197351[] = {({ const Value t197352[] = {Value((num(get(i_83524, NM(103), SITE(124719))) - 33.0)), Value((num(get(i_83524, NM(493), SITE(124720))) - 6.0))}; call(PX_83527, undefined, t197352, uint32_t(2)); }), f13763(Value((num(get(i_83524, NM(493), SITE(124721))) - 6.0)), PY_83528, y_83529)}; invoke(t197350, NM(326), SITE(124722), t197351, uint32_t(2)); }); });
(void)({ const Value t197353 = c2_83526; ({ const Value t197354[] = {({ const Value t197355[] = {add(get(i_83524, NM(103), SITE(124723)), Value(33.0)), Value((num(get(i_83524, NM(493), SITE(124724))) - 6.0))}; call(PX_83527, undefined, t197355, uint32_t(2)); }), f13763(Value((num(get(i_83524, NM(493), SITE(124725))) - 6.0)), PY_83528, y_83529)}; invoke(t197353, NM(276), SITE(124726), t197354, uint32_t(2)); }); });
(void)({ const Value t197356 = c2_83526; ({ const Value t197357[] = {({ const Value t197358[] = {add(get(i_83524, NM(103), SITE(124727)), Value(33.0)), add(get(i_83524, NM(493), SITE(124728)), Value(13.0))}; call(PX_83527, undefined, t197358, uint32_t(2)); }), f13763(add(get(i_83524, NM(493), SITE(124729)), Value(13.0)), PY_83528, y_83529)}; invoke(t197356, NM(276), SITE(124730), t197357, uint32_t(2)); }); });
(void)({ const Value t197359 = c2_83526; ({ const Value t197360[] = {({ const Value t197361[] = {Value((num(get(i_83524, NM(103), SITE(124731))) - 33.0)), add(get(i_83524, NM(493), SITE(124732)), Value(13.0))}; call(PX_83527, undefined, t197361, uint32_t(2)); }), f13763(add(get(i_83524, NM(493), SITE(124733)), Value(13.0)), PY_83528, y_83529)}; invoke(t197359, NM(276), SITE(124734), t197360, uint32_t(2)); }); });
(void)({ const Value t197362 = c2_83526; invoke(t197362, NM(277), SITE(124735), nullptr, uint32_t(0)); });
(void)({ const Value t197369 = ({ const Value t197363 = K2_83523; ({ const Value t197364[] = {({ const Value t197365 = K2_83523; ({ const Value t197366[] = {get(i_83524, NM(493), SITE(124736)), ({ const Value t197367 = get(K2_83523, NM(207), SITE(124737)); ({ const Value t197368[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t197367, NM(193), SITE(124738), t197368, uint32_t(1)); }); })}; invoke(t197365, NM(372), SITE(124739), t197366, uint32_t(2)); }); }), Value(0.8)}; invoke(t197363, NM(555), SITE(124740), t197364, uint32_t(2)); }); }); set(c2_83526, NM(27), t197369, SITE(124741)); t197369; });
(void)({ const Value t197370 = c2_83526; invoke(t197370, NM(204), SITE(124742), nullptr, uint32_t(0)); });
for (Walk t197371(listed({Value((-32.0)), Value(32.0)})); t197371.next();) { Value a2_83533 = t197371.now();
{
Value P15_83534 = ({ const Value t197372[] = {K2_83523, i_83524, T6_83525, a2_83533}; call(G.at9_3129, undefined, t197372, uint32_t(4)); });
(void)({ const Value t197373 = P15_83534; ({ const Value t197374[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood5_83531, Value(Jmax(1.4, (0.12 * num(get(P15_83534, NM(302), SITE(124743))))))}; invoke(t197373, NM(210), SITE(124744), t197374, uint32_t(3)); }); });
}
}
(void)({ const Value t197375[] = {K2_83523, ({ const Value t197376[] = {K2_83523, get(i_83524, NM(492), SITE(124745)), Value(0.0)}; call(G.day10_3092, undefined, t197376, uint32_t(3)); }), Value(function(w13764, "", 0, {K2_83523, i_83524, T6_83525}, 2))}; call(G.show_3094, undefined, t197375, uint32_t(3)); });
return undefined;
}
// up6 100070
Value f13811(Value X_83837, Value z_83838, Value go4_83839, Value c2_83827, Value K2_83821, Value i_83822) { 
(void)({ const Value t198353 = c2_83827; invoke(t198353, NM(35), SITE(125374), nullptr, uint32_t(0)); });
(void)({ const Value t198354 = c2_83827; ({ const Value t198355[] = {Value(0.0), Value(f13810(X_83837, z_83838, K2_83821, i_83822))}; invoke(t198354, NM(187), SITE(125375), t198355, uint32_t(2)); }); });
(void)call(go4_83839, undefined, nullptr, uint32_t(0));
(void)({ const Value t198356 = c2_83827; invoke(t198356, NM(40), SITE(125376), nullptr, uint32_t(0)); });
return undefined;
}
// inside7 100967
Value w13936(const Call& c) { (void)c;     Value l_84305 = c[0]; Value x_84306 = c[1]; Value y_84307 = c[2]; 
bool q2_84308 = false;
{ double i_84309 = 0.0; double j_84310 = (num(lengthOf(l_84305, SITE(126004))) - 1.0);
for (; ({ double t199490 = i_84309; less(Value(t199490), lengthOf(l_84305, SITE(126005)), 0); }); (void)(j_84310 = ({ const double t199488 = i_84309; i_84309 = (t199488 + 1.0); t199488; }))) {
if ((({ bool t199491 = less(element(element(l_84305, i_84309), 1.0), y_84307, 1); !(t199491 == less(element(element(l_84305, j_84310), 1.0), y_84307, 1)); }) && less(x_84306, ({ double t199496 = ({ double t199495 = ({ double t199493 = ({ Value t199492 = element(element(l_84305, j_84310), 0.0); (num(t199492) - num(element(element(l_84305, i_84309), 0.0))); }); (t199493 * (num(y_84307) - num(element(element(l_84305, i_84309), 1.0)))); }); (t199495 / ({ Value t199494 = element(element(l_84305, j_84310), 1.0); (num(t199494) - num(element(element(l_84305, i_84309), 1.0))); })); }); add(Value(t199496), element(element(l_84305, i_84309), 0.0)); }), 0))) {
(void)(q2_84308 = !q2_84308);
}
} }
return Value(q2_84308);
}
// PT 103513
Value w14106(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85561 = c[0]; Value i_85562 = c[1]; Value T6_85563 = c[2]; 
(void)({ const double t202966 = 0.9; set(get(K2_85561, NM(186), SITE(128268)), NM(290), Value(t202966), SITE(128269)); t202966; });
return ({ const Value t202967[] = {K2_85561, get(T6_85563, NM(477), SITE(128270)), add(({ const Value t202968 = K2_85561; ({ const Value t202969[] = {({ const Value t202970 = get(K2_85561, NM(500), SITE(128271)); ({ const Value t202971[] = {get(i_85562, NM(103), SITE(128272))}; invoke(t202970, NM(42), SITE(128273), t202971, uint32_t(1)); }); }), get(i_85562, NM(493), SITE(128274))}; invoke(t202968, NM(593), SITE(128275), t202969, uint32_t(2)); }); }), Value(2.0)), get(T6_85563, NM(302), SITE(128276)), get(T6_85563, NM(49), SITE(128277))}; call(G.pen5_3186, undefined, t202967, uint32_t(5)); });
}
// region 103517
Value w14107(const Call& c) { (void)c;     Value K2_85564 = c[0]; Value X_85565 = c[1]; 
return get(({ const Value t202972 = get(K2_85564, NM(500), SITE(128278)); ({ const Value t202973[] = {X_85565}; invoke(t202972, NM(480), SITE(128279), t202973, uint32_t(1)); }); }), NM(329), SITE(128280));
}
// function 104268
Value w14132(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_85703 = c.fn->held_()[0]; const Value K2_85699 = c.fn->held_()[1]; const Value T6_85701 = c.fn->held_()[2];  const Value t203386 = listOf(c[0]); Value a2_85732 = element(t203386, 0.0); Value b_85733 = element(t203386, 1.0); Value e_85734 = c[1]; 
return ({ const Value t203392 = e_85734; !truthy(t203392) ? t203392 : ({ const Value t203387 = P15_85703; ({ const Value t203388[] = {listed({listed({Value((num(a2_85732) - 0.3)), b_85733}), listed({add(a2_85732, Value(0.3)), b_85733}), listed({add(a2_85732, Value((0.04 * std::sin(num(add(Value((num(get(K2_85699, NM(502), SITE(128505))) * 3.0)), e_85734)))))), Value((num(b_85733) - 0.6))})}), ({ const Value t203389 = T6_85701; ({ const Value t203390[] = {({ Value t203391 = G.FRUIT3_3248; element(t203391, Jmod(num(e_85734), 5.0)); })}; invoke(t203389, NM(559), SITE(128506), t203390, uint32_t(1)); }); }), Value(false)}; invoke(t203387, NM(562), SITE(128507), t203388, uint32_t(3)); }); }); });
}
// monkeybridge 104834
Value w14183(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86153 = c[0]; Value i_86154 = c[1]; Value T6_86155 = c[2]; 
const Value t204740 = T6_86155; needObject(t204740); Value r4_86156 = get(t204740, NM(61), SITE(129266)); Value y_86157 = add(({ const Value t204741 = K2_86153; ({ const Value t204742[] = {Value(3.0), get(i_86154, NM(493), SITE(129267))}; invoke(t204741, NM(593), SITE(129268), t204742, uint32_t(2)); }); }), Value(1.0)); Value P15_86158 = ({ const Value t204743[] = {K2_86153, get(T6_86155, NM(477), SITE(129269)), y_86157, get(T6_86155, NM(302), SITE(129270)), get(T6_86155, NM(49), SITE(129271))}; call(G.pen5_3186, undefined, t204743, uint32_t(5)); }); const Value t204744 = K2_86153; needObject(t204744); Value c2_86159 = get(t204744, NM(186), SITE(129272));
(void)({ const double t204745 = 0.9; set(c2_86159, NM(290), Value(t204745), SITE(129273)); t204745; });

for (Walk t204746(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t204746.next();) { Value a2_86170 = t204746.now();
(void)f14184(add(a2_86170, Value((2.0 * num(({ const Value t204747[] = {Value(double(i32(std::fabs(num(a2_86170))) | i32(0.0)))}; call(r4_86156, undefined, t204747, uint32_t(1)); }))))), i_86154, P15_86158, T6_86155);
}
for (Walk t204748(listed({Value((-12.4)), Value(12.2)})); t204748.next();) { Value a2_86171 = t204748.now();
(void)f14184(a2_86171, i_86154, P15_86158, T6_86155);
}
Value wood5_86161 = ({ const Value t204749 = T6_86155; ({ const Value t204750[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t204749, NM(559), SITE(129274), t204750, uint32_t(1)); }); }); Value l_86162 = Value(array());
{ double e_86172 = 0.0;
for (; (e_86172 <= 10.0); (e_86172 = (e_86172 + 1.0))) {
(void)({ const Value t204752 = l_86162; ({ const Value t204753[] = {listed({Value(((-11.0) + (e_86172 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_86172 / 10.0) * M_PI)))))})}; invoke(t204752, NM(2), SITE(129275), t204753, uint32_t(1)); }); });
} }
(void)({ const Value t204754 = P15_86158; ({ const Value t204755[] = {listed({l_86162}), wood5_86161, Value(Jmax(1.3, (0.22 * num(get(T6_86155, NM(302), SITE(129276))))))}; invoke(t204754, NM(210), SITE(129277), t204755, uint32_t(3)); }); });
(void)({ const Value t204756 = P15_86158; ({ const Value t204757[] = {({ Arr* t204758 = array(2); t204758->push(({ const Value t204759 = l_86162; ({ const Value t204760[] = {Value(function(w14186, "", 1, {}, 2))}; invoke(t204759, NM(16), SITE(129278), t204760, uint32_t(1)); }); })); spread(t204758, ({ const Value t204761 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t204762[] = {Value(function(w14187, "", 1, {l_86162}, 2))}; invoke(t204761, NM(206), SITE(129279), t204762, uint32_t(1)); }); })); Value{t204758}; }), wood5_86161, Value(Jmax(1.0, (0.1 * num(get(T6_86155, NM(302), SITE(129280))))))}; invoke(t204756, NM(210), SITE(129281), t204757, uint32_t(3)); }); });
if ((less(get(get(K2_86153, NM(207), SITE(129282)), NM(65), SITE(129283)), Value(0.75), 0) && less(get(T6_86155, NM(302), SITE(129284)), Value(1.6), 1))) {
{
double u_86176 = (0.5 + (0.42 * std::sin((num(get(K2_86153, NM(502), SITE(129285))) * 0.12)))); double a2_86177 = ((-11.0) + (22.0 * u_86176)); double b_86178 = (1.4 + (2.0 * std::sin((u_86176 * M_PI)))); Value Q6_86179 = ({ const Value t204763[] = {K2_86153, ({ const Value t204764 = P15_86158; ({ const Value t204765[] = {Value(a2_86177)}; invoke(t204764, NM(477), SITE(129286), t204765, uint32_t(1)); }); }), ({ const Value t204766 = P15_86158; ({ const Value t204767[] = {Value(b_86178)}; invoke(t204766, NM(560), SITE(129287), t204767, uint32_t(1)); }); }), get(T6_86155, NM(302), SITE(129288)), get(T6_86155, NM(49), SITE(129289)), Value(((std::cos((num(get(K2_86153, NM(502), SITE(129290))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_3186, undefined, t204763, uint32_t(6)); }); double s2_86180 = (std::sin((num(get(K2_86153, NM(502), SITE(129291))) * 3.0)) * 0.2);
(void)({ const Value t204768 = Q6_86179; ({ const Value t204769[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_86180), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_86180)), Value(0.0)})})}), ({ const Value t204770 = T6_86155; ({ const Value t204771[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t204770, NM(559), SITE(129292), t204771, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T6_86155, NM(302), SITE(129293))))))}; invoke(t204768, NM(210), SITE(129294), t204769, uint32_t(3)); }); });
(void)({ const Value t204772 = Q6_86179; ({ const Value t204773[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t204774 = T6_86155; ({ const Value t204775[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t204774, NM(559), SITE(129295), t204775, uint32_t(1)); }); })}; invoke(t204772, NM(562), SITE(129296), t204773, uint32_t(2)); }); });
(void)({ const Value t204776[] = {K2_86153, ({ const Value t204777 = Q6_86179; ({ const Value t204778[] = {Value(0.0)}; invoke(t204777, NM(477), SITE(129297), t204778, uint32_t(1)); }); }), ({ const Value t204779 = Q6_86179; ({ const Value t204780[] = {Value(0.0)}; invoke(t204779, NM(560), SITE(129298), t204780, uint32_t(1)); }); }), get(T6_86155, NM(302), SITE(129299)), Value(1.66), Value(0.27), get(i_86154, NM(493), SITE(129300))}; call(G.cone4_3235, undefined, t204776, uint32_t(7)); });
}
}
(void)({ const Value t204781[] = {K2_86153, P15_86158, Value((2.0 + (3.0 * std::sin((num(get(K2_86153, NM(502), SITE(129301))) * 0.06))))), Value(5.0), ({ const Value t204782 = T6_86155; ({ const Value t204783[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t204782, NM(559), SITE(129302), t204783, uint32_t(1)); }); })}; call(G.boat_3242, undefined, t204781, uint32_t(5)); });
if (less(get(get(K2_86153, NM(207), SITE(129303)), NM(65), SITE(129304)), Value(0.01), 1)) {
(void)({ const Value t204784[] = {K2_86153, P15_86158, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_3231, Value(0.8), Value(2.4)}; call(G.lampRow_3246, undefined, t204784, uint32_t(6)); });
}
return undefined;
}
// shade8 105280
Value w14219(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86455 = c[0]; Value a2_86456 = c[1]; 
return ({ const Value t205562 = K2_86455; ({ const Value t205563[] = {G.BLACK14_3299, a2_86456}; invoke(t205562, NM(555), SITE(129835), t205563, uint32_t(2)); }); });
}
// roll2 105289
Value w14227(const Call& c) { Globals& G = *now_; (void)c;     Value sd_86468 = c[0]; Value k_86469 = c[1]; Value X_86470 = c[2]; Value z_86471 = c[3]; 
return Value(({ double t205586 = ({ double t205584 = (num(({ const Value t205582[] = {sd_86468, k_86469, Value((num(X_86470) / ((num(z_86471) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t205582, uint32_t(3)); })) * 0.6); (t205584 + (num(({ const Value t205583[] = {sd_86468, add(k_86469, Value(40.0)), Value((num(X_86470) / ((num(z_86471) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t205583, uint32_t(3)); })) * 0.28)); }); (t205586 + (num(({ const Value t205585[] = {sd_86468, add(k_86469, Value(80.0)), Value((num(X_86470) / ((num(z_86471) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t205585, uint32_t(3)); })) * 0.12)); }));
}
// bay 105305
Value w14230(const Call& c) { (void)c;     Value high4_86493 = c[0]; Value far8_86494 = c[1]; 
return Value(function(w14231, "", 5, {far8_86494, high4_86493}, 2));
}
// function 106104
Value w14277(const Call& c) { (void)c;   const Value K2_86816 = c.fn->held_()[0]; const Value i_86817 = c.fn->held_()[1];   
{ double e_86827 = 0.0;
for (; (e_86827 < 10.0); (e_86827 = (e_86827 + 1.0))) {
(void)({ double t206517 = ({ double t206513 = ({ double t206511 = (num(get(i_86817, NM(103), SITE(130316))) - 28.0); (t206511 + (e_86827 * 6.0)); }); (t206513 + (1.6 * std::sin(({ double t206512 = (num(get(K2_86816, NM(502), SITE(130317))) * 0.13); (t206512 + (e_86827 * 2.0)); })))); }); double t206518 = (num(get(i_86817, NM(493), SITE(130318))) - 1.6); Value t206519 = ({ Value t206514 = get(i_86817, NM(492), SITE(130319)); add(t206514, Value(e_86827)); }); double t206520 = ((std::cos(({ double t206515 = (num(get(K2_86816, NM(502), SITE(130320))) * 0.13); (t206515 + (e_86827 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3274(K2_86816, Value(t206517), Value(t206518), t206519, Value(t206520), (truthy(Jmod(e_86827, 3.0)) ? Value(({ double t206516 = (num(get(K2_86816, NM(502), SITE(130321))) * 2.2); (t206516 + e_86827); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t206521 = K2_86816; ({ const Value t206522[] = {TX(13053), add(get(i_86817, NM(103), SITE(130322)), Value(33.0)), Value((num(get(i_86817, NM(493), SITE(130323))) - 1.0)), made(SHAPE(2100), {Value((-1.0)), get(K2_86816, NM(502), SITE(130324)), TX(13190)})}; invoke(t206521, NM(1156), SITE(130325), t206522, uint32_t(4)); }); });
(void)({ const Value t206523 = K2_86816; ({ const Value t206524[] = {TX(13053), add(get(i_86817, NM(103), SITE(130326)), Value(35.6)), Value((num(get(i_86817, NM(493), SITE(130327))) - 0.6)), made(SHAPE(2101), {Value(1.0), add(get(K2_86816, NM(502), SITE(130328)), Value(2.0)), TX(13191), Value(0.8)})}; invoke(t206523, NM(1156), SITE(130329), t206524, uint32_t(4)); }); });
return undefined;
}
// function 106728
Value w14344(const Call& c) { Globals& G = *now_; (void)c;   const Value b_87282 = c.fn->held_()[0]; const Value t_87283 = c.fn->held_()[1];  Value q2_87284 = c[0]; Value i_87285 = c[1]; 
return ({ const Value t207912[] = {q2_87284, element(b_87282, i_87285), t_87283}; call(G.mix3_265, undefined, t207912, uint32_t(3)); });
}
// species 109217
Value w14526(const Call& c) { (void)c;     Value r4_87810 = c[0]; 
return (less(r4_87810, Value(0.46), 0) ? listed({TX(13319), Value(14.0), Value(22.0)}) : (less(r4_87810, Value(0.72), 0) ? listed({TX(34), Value(5.0), Value(9.0)}) : (less(r4_87810, Value(0.9), 0) ? listed({TX(24), Value(1.6), Value(3.2)}) : listed({TX(35), Value(9.0), Value(13.0)}))));
}
// function 109423
Value w14542(const Call& c) { (void)c;   const Value z_87852 = c.fn->held_()[0]; const Value K2_87850 = c.fn->held_()[1];  Value X_87858 = c[0]; 
return (less(z_87852, Value(52.0), 0) ? ({ const Value t209016 = get(K2_87850, NM(500), SITE(131797)); ({ const Value t209017[] = {X_87858}; invoke(t209016, NM(42), SITE(131798), t209017, uint32_t(1)); }); }) : ({ const Value t209018 = get(K2_87850, NM(104), SITE(131799)); ({ const Value t209019[] = {X_87858, z_87852}; invoke(t209018, NM(81), SITE(131800), t209019, uint32_t(2)); }); }));
}
// function 109873
Value w14576(const Call& c) { (void)c;     Value __87980 = c[0]; Value s2_87981 = c[1]; 
return ({ const Value t209222 = global(NM(122), SITE(131879)); ({ const Value t209223[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w14577, "", 2, {s2_87981}, 2))}; invoke(t209222, NM(123), SITE(131880), t209223, uint32_t(2)); }); });
}
// jogger 111044
Value w14669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88790 = c[0]; Value q2_88791 = c[1]; Value T6_88792 = c[2]; 
const Value t211810 = listOf(({ const Value t211806[] = {({ Value t211809 = get(K2_88790, NM(502), SITE(133424)); add(t211809, Value((num(({ const Value t211807 = T6_88792; ({ const Value t211808[] = {Value(2.0)}; invoke(t211807, NM(61), SITE(133425), t211808, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_3465, undefined, t211806, uint32_t(3)); })); Value at19_88793 = element(t211810, 0.0); Value dir_88794 = element(t211810, 1.0);
(void)({ const Value t211811[] = {K2_88790, add(get(q2_88791, NM(103), SITE(133426)), at19_88793), get(q2_88791, NM(493), SITE(133427)), get(q2_88791, NM(495), SITE(133428)), made(SHAPE(2123), {Value(0.0), Value(1.0), ({ Value t211812 = listed({TX(13408), TX(13409), TX(13410)}); element(t211812, Jmod(double(u32(num(get(q2_88791, NM(495), SITE(133429)))) >> (u32(0.0) & 31)), 3.0)); }), TX(13405), TX(2285), dir_88794, Value((num(get(K2_88790, NM(502), SITE(133430))) * 9.5)), Value(1.0)})}; call(G.swim_3440, undefined, t211811, uint32_t(5)); });
return undefined;
}
// function 111906
Value w14758(const Call& c) { (void)c;   const Value k_89277 = c.fn->held_()[0];  Value q2_89278 = c[0]; 
return Value((truthy(element(q2_89278, k_89277)) ? 1.0 : 0.0));
}
// bigwheel 113460
Value w14856(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90008 = c[0]; Value i_90009 = c[1]; Value T6_90010 = c[2]; 
Value P15_90011 = ({ const Value t215526[] = {K2_90008, T6_90010}; call(G.P04_3496, undefined, t215526, uint32_t(2)); }); const Value t215527 = T6_90010; needObject(t215527); Value mat5_90012 = get(t215527, NM(559), SITE(135544)); Value m3_90013 = get(t215527, NM(302), SITE(135545)); Value r4_90014 = get(t215527, NM(61), SITE(135546)); double R6_90015 = 58.0; double H7_90016 = 64.0; Value w_90017 = ({ const Value t215528[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_90012, undefined, t215528, uint32_t(1)); }); double a0_90018 = (num(get(K2_90008, NM(502), SITE(135547))) * 0.012); Value q2_90019 = ({ Value t215530 = listed({get(G.NEON3_3181, NM(1027), SITE(135548)), get(G.NEON3_3181, NM(1660), SITE(135549)), get(G.NEON3_3181, NM(3329), SITE(135550)), get(G.NEON3_3181, NM(1111), SITE(135551))}); element(t215530, Jmod(std::floor(num(({ double t215529 = (num(get(K2_90008, NM(502), SITE(135552))) / 9.0); add(Value(t215529), get(i_90009, NM(492), SITE(135553))); }))), 4.0)); });
(void)({ const Value t215531 = P15_90011; ({ const Value t215532[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H7_90016)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H7_90016)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H7_90016)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H7_90016)})})}), w_90017, Value(Jmax(1.3, (1.4 * num(m3_90013))))}; invoke(t215531, NM(210), SITE(135554), t215532, uint32_t(3)); }); });
(void)({ const Value t215533 = P15_90011; ({ const Value t215534[] = {({ const Value t215535 = global(NM(122), SITE(135555)); ({ const Value t215536[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w14858, "", 2, {Value(H7_90016), Value(a0_90018), Value(R6_90015)}, 2))}; invoke(t215535, NM(123), SITE(135556), t215536, uint32_t(2)); }); }), ({ const Value t215537 = K2_90008; ({ const Value t215538[] = {({ const Value t215539 = K2_90008; ({ const Value t215540[] = {({ const Value t215541 = K2_90008; ({ const Value t215542[] = {get(i_90009, NM(493), SITE(135557)), ({ const Value t215543 = get(K2_90008, NM(207), SITE(135558)); ({ const Value t215544[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t215543, NM(193), SITE(135559), t215544, uint32_t(1)); }); })}; invoke(t215541, NM(372), SITE(135560), t215542, uint32_t(2)); }); }), get(get(K2_90008, NM(207), SITE(135561)), NM(104), SITE(135562)), Value((0.4 * (1.0 - num(get(get(K2_90008, NM(207), SITE(135563)), NM(576), SITE(135564))))))}; invoke(t215539, NM(556), SITE(135565), t215540, uint32_t(3)); }); }), Value(0.6)}; invoke(t215537, NM(555), SITE(135566), t215538, uint32_t(2)); }); }), Value(0.7)}; invoke(t215533, NM(210), SITE(135567), t215534, uint32_t(3)); }); });

(void)({ const Value t215545 = P15_90011; ({ const Value t215546[] = {f14859(1.0, R6_90015, H7_90016), w_90017, Value(Jmax(1.4, (1.2 * num(m3_90013))))}; invoke(t215545, NM(210), SITE(135568), t215546, uint32_t(3)); }); });
(void)({ const Value t215547 = P15_90011; ({ const Value t215548[] = {f14859(0.94, R6_90015, H7_90016), w_90017, Value(1.0)}; invoke(t215547, NM(210), SITE(135569), t215548, uint32_t(3)); }); });
(void)({ const Value t215549[] = {K2_90008, P15_90011, f14859(0.97, R6_90015, H7_90016), q2_90019, Value(1.4)}; call(G.tube6_3188, undefined, t215549, uint32_t(5)); });
{ double e_90029 = 0.0;
for (; (e_90029 < 30.0); (e_90029 = (e_90029 + 1.0))) {
{
const Value t215552 = listOf(f14857((a0_90018 + ({ double t215551 = (e_90029 / 30.0); (t215551 * G.TAU45_3487); })), 1.045, R6_90015, H7_90016)); Value x_90030 = element(t215552, 0.0); Value y_90031 = element(t215552, 1.0);
(void)({ const Value t215553 = P15_90011; ({ const Value t215554[] = {x_90030, y_90031, Value(1.9), ({ const Value t215555 = K2_90008; ({ const Value t215556[] = {({ const Value t215557 = K2_90008; ({ const Value t215558[] = {({ const Value t215559 = K2_90008; ({ const Value t215560[] = {({ const Value t215561 = K2_90008; ({ const Value t215562[] = {get(i_90009, NM(493), SITE(135570)), ({ const Value t215563 = get(K2_90008, NM(207), SITE(135571)); ({ const Value t215564[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t215563, NM(193), SITE(135572), t215564, uint32_t(1)); }); })}; invoke(t215561, NM(372), SITE(135573), t215562, uint32_t(2)); }); }), get(get(K2_90008, NM(207), SITE(135574)), NM(104), SITE(135575)), Value((0.3 * (1.0 - num(get(get(K2_90008, NM(207), SITE(135576)), NM(576), SITE(135577))))))}; invoke(t215559, NM(556), SITE(135578), t215560, uint32_t(3)); }); }), q2_90019, Value((0.5 * num(get(get(K2_90008, NM(207), SITE(135579)), NM(65), SITE(135580)))))}; invoke(t215557, NM(556), SITE(135581), t215558, uint32_t(3)); }); })}; invoke(t215555, NM(555), SITE(135582), t215556, uint32_t(1)); }); }), Value(less(m3_90013, Value(0.7), 1))}; invoke(t215553, NM(349), SITE(135583), t215554, uint32_t(5)); }); });
}
} }
(void)({ const Value t215565 = P15_90011; ({ const Value t215566[] = {Value(0.0), Value(H7_90016), Value(3.4), w_90017}; invoke(t215565, NM(349), SITE(135584), t215566, uint32_t(4)); }); });
(void)({ const Value t215567 = P15_90011; ({ const Value t215568[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t215569[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_90012, undefined, t215569, uint32_t(1)); })}; invoke(t215567, NM(476), SITE(135585), t215568, uint32_t(5)); }); });
(void)({ const Value t215570 = P15_90011; ({ const Value t215571[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t215572[] = {K2_90008, Value(0.3)}; call(G.glass2_3504, undefined, t215572, uint32_t(2)); })}; invoke(t215570, NM(476), SITE(135586), t215571, uint32_t(5)); }); });
if (less(get(get(K2_90008, NM(207), SITE(135587)), NM(65), SITE(135588)), Value(0.01), 1)) {
(void)({ const Value t215573[] = {K2_90008, ({ const Value t215574 = P15_90011; ({ const Value t215575[] = {Value(0.0)}; invoke(t215574, NM(477), SITE(135589), t215575, uint32_t(1)); }); }), ({ const Value t215576 = P15_90011; ({ const Value t215577[] = {Value(H7_90016)}; invoke(t215576, NM(560), SITE(135590), t215577, uint32_t(1)); }); }), Value((74.0 * num(m3_90013))), q2_90019, Value((0.34 * num(get(get(K2_90008, NM(207), SITE(135591)), NM(65), SITE(135592)))))}; call(G.glow3_3187, undefined, t215573, uint32_t(6)); });
}
for (Walk t215578(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t215578.next();) { Value x_90032 = t215578.now();
(void)({ double t215581 = (13.0 + (3.0 * num(({ const Value t215579[] = {add(x_90032, Value(80.0))}; call(r4_90014, undefined, t215579, uint32_t(1)); })))); double t215582 = double(i32(num(add(get(i_90009, NM(492), SITE(135593)), x_90032))) & i32(1023.0)); f3303(K2_90008, P15_90011, x_90032, Value(t215581), Value(t215582), ({ const Value t215580[] = {G.LEAF2_3492}; call(mat5_90012, undefined, t215580, uint32_t(1)); }), TX(2240)); });
}
return undefined;
}
// function 113463
Value w14858(const Call& c) { Globals& G = *now_; (void)c;   const double H7_90016 = num(c.fn->held_()[0]); const double a0_90018 = num(c.fn->held_()[1]); const double R6_90015 = num(c.fn->held_()[2]);  Value __90024 = c[0]; Value e_90025 = c[1]; 
return listed({listed({Value(0.0), Value(H7_90016)}), f14857((a0_90018 + ({ double t215583 = (num(e_90025) / 24.0); (t215583 * G.TAU45_3487); })), MISSING, R6_90015, H7_90016)});
}
// city 114005
Value w14912(const Call& c) { Globals& G = *now_; (void)c;     Value X_90368 = c[0]; Value z_90369 = c[1]; Value base11_90370 = c[2]; Value k_90371 = c[3]; Value sd_90372 = c[4]; 
Value shore6_90373 = add(({ const Value t216594[] = {sd_90372, X_90368}; call(G.SHORE_3190, undefined, t216594, uint32_t(2)); }), Value(10.0)); Value n3_90374 = ({ const Value t216595[] = {sd_90372, k_90371, Value((num(X_90368) / 60.0))}; call(G.noise_269, undefined, t216595, uint32_t(3)); });
if (less(z_90369, shore6_90373, 0)) {
return ({ Value t216600 = ({ const Value t216596[] = {Value((num(base11_90370) - 0.06)), ({ const Value t216597[] = {Value(Jmax(2.0, (num(base11_90370) - 2.6))), Value(0.9), ({ const Value t216598[] = {z_90369, Value(80.0), shore6_90373}; call(G.ease_267, undefined, t216598, uint32_t(3)); })}; call(G.mix3_265, undefined, t216597, uint32_t(3)); }), ({ const Value t216599[] = {z_90369, Value(66.0), Value(76.0)}; call(G.ease_267, undefined, t216599, uint32_t(3)); })}; call(G.mix3_265, undefined, t216596, uint32_t(3)); }); add(t216600, Value((less(z_90369, Value(76.0), 1) ? (0.2 * num(n3_90374)) : 0.0))); });
}
return Value((-8.0));
}
// warm11 114287
Value w14949(const Call& c) { Globals& G = *now_; (void)c;     Value e_90489 = c[0]; 
return ({ const Value t216892 = ({ const Value t216891[] = {e_90489}; call(G.fair3_3573, undefined, t216891, uint32_t(1)); }); !truthy(t216892) ? t216892 : Value(less(get(get(e_90489, NM(501), SITE(136342)), NM(490), SITE(136343)), Value(19.0), 1)); });
}
// function 114501
Value w14968(const Call& c) { (void)c;     Value e_90543 = c[0]; 
return Value(less(get(e_90543, NM(65), SITE(136358)), Value(0.3), 1));
}
// function 114659
Value w14977(const Call& c) { (void)c;     Value e_90552 = c[0]; 
return Value(less(get(get(e_90552, NM(501), SITE(136367)), NM(489), SITE(136368)), Value(0.3), 0));
}
// win2 116123
Value w15112(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91090 = c[0]; Value x_91091 = c[1]; Value y_91092 = c[2]; Value w_91093 = c[3]; Value h4_91094 = c[4]; Value t217832 = c[5]; if (t217832.undef()) t217832 = G.WARM21_3636; Value tint4_91095 = t217832; Value t217833 = c[6]; if (t217833.undef()) t217833 = Value(1.0); Value on14_91096 = t217833; Value t217834 = c[7]; if (t217834.undef()) t217834 = Value(1.0); Value bars7_91097 = t217834; 
(void)({ const Value t217835 = B14_91090; ({ const Value t217836[] = {Value((num(x_91091) - 0.08)), Value((num(y_91092) - 0.08)), add(w_91093, Value(0.16)), add(h4_91094, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t217835, NM(476), SITE(136901), t217836, uint32_t(6)); }); });
(void)({ const Value t217837 = B14_91090; ({ const Value t217838[] = {x_91091, y_91092, w_91093, h4_91094, (truthy(on14_91096) ? ({ const Value t217839 = B14_91090; ({ const Value t217840[] = {tint4_91095, Value(0.95), Value(0.34)}; invoke(t217839, NM(220), SITE(136902), t217840, uint32_t(3)); }); }) : ({ const Value t217841[] = {B14_91090, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim4_3662, undefined, t217841, uint32_t(3)); })), Value(0.4)}; invoke(t217837, NM(476), SITE(136903), t217838, uint32_t(6)); }); });
if (truthy(bars7_91097)) {
{
(void)({ const Value t217842 = B14_91090; ({ const Value t217843[] = {listed({listed({add(x_91091, Value((num(w_91093) / 2.0))), y_91092}), listed({add(x_91091, Value((num(w_91093) / 2.0))), add(y_91092, h4_91094)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t217842, NM(49), SITE(136904), t217843, uint32_t(3)); }); });
(void)({ const Value t217844 = B14_91090; ({ const Value t217845[] = {listed({listed({x_91091, add(y_91092, Value((num(h4_91094) * 0.6)))}), listed({add(x_91091, w_91093), add(y_91092, Value((num(h4_91094) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t217844, NM(49), SITE(136905), t217845, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t217846 = get(B14_91090, NM(126), SITE(136906)); !truthy(t217846) ? t217846 : on14_91096; }))) {
(void)({ const Value t217847 = B14_91090; ({ const Value t217848[] = {add(x_91091, Value((num(w_91093) / 2.0))), add(y_91092, Value((num(h4_91094) / 2.0))), Value((num(w_91093) * 1.3)), tint4_91095, Value(0.18)}; invoke(t217847, NM(524), SITE(136907), t217848, uint32_t(5)); }); });
}
return undefined;
}
// door2 116132
Value w15113(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91098 = c[0]; Value x_91099 = c[1]; Value w_91100 = c[2]; Value h4_91101 = c[3]; Value q2_91102 = c[4]; 
(void)({ const Value t217849 = B14_91098; ({ const Value t217850[] = {Value((num(x_91099) - 0.1)), Value(0.0), add(w_91100, Value(0.2)), add(h4_91101, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t217849, NM(476), SITE(136908), t217850, uint32_t(6)); }); });
(void)({ const Value t217851 = B14_91098; ({ const Value t217852[] = {x_91099, Value(0.0), w_91100, h4_91101, q2_91102, Value(0.5)}; invoke(t217851, NM(476), SITE(136909), t217852, uint32_t(6)); }); });
(void)({ const Value t217853 = B14_91098; ({ const Value t217854[] = {add(x_91099, Value((num(w_91100) * 0.2))), Value((num(h4_91101) * 0.55)), Value((num(w_91100) * 0.6)), Value((num(h4_91101) * 0.32)), ({ const Value t217855 = B14_91098; ({ const Value t217856[] = {G.WARM21_3636, Value(0.9), Value(0.4)}; invoke(t217855, NM(220), SITE(136910), t217856, uint32_t(3)); }); }), Value(0.4)}; invoke(t217853, NM(476), SITE(136911), t217854, uint32_t(6)); }); });
(void)({ const Value t217857 = B14_91098; ({ const Value t217858[] = {add(x_91099, Value((num(w_91100) * 0.85))), Value((num(h4_91101) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t217857, NM(349), SITE(136912), t217858, uint32_t(4)); }); });
return undefined;
}
// ramp 116721
Value w15185(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91445 = c[0]; 
(void)({ const Value t218719 = E2_91445; ({ const Value t218720[] = {TX(212), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t218719, NM(716), SITE(137359), t218720, uint32_t(5)); }); });
if ((less(get(E2_91445, NM(1136), SITE(137360)), Value(0.3), 0) || !truthy(get(E2_91445, NM(576), SITE(137361))))) {
return undefined;
}
double T6_91446 = 9.0; double u_91447 = Jmod(num(({ double t218723 = (num(get(E2_91445, NM(174), SITE(137362))) / T6_91446); add(Value(t218723), ({ const Value t218721 = E2_91445; ({ const Value t218722[] = {Value(5.0)}; invoke(t218721, NM(61), SITE(137363), t218722, uint32_t(1)); }); })); })), 1.0); double s2_91448 = ((u_91447 < 0.5) ? 1.0 : (-1.0)); double q2_91449 = Jmod((u_91447 * 2.0), 1.0);
Value x_91450 = undefined; Value y_91451 = undefined; double up6_91452 = 0.0; double rot_91453 = 0.0;
if ((q2_91449 < 0.45)) {
{
Value a2_91457 = ({ const Value t218724[] = {Value((-1.0)), Value(1.0), Value((q2_91449 / 0.45))}; call(G.mix3_265, undefined, t218724, uint32_t(3)); });
(void)(x_91450 = Value((num(a2_91457) * 3.4)));
(void)(y_91451 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_91457)), 3.4)))));
(void)(rot_91453 = ((num(a2_91457) * std::fabs(num(a2_91457))) * 1.1));
}
} else {
{
double f3_91458 = ((q2_91449 - 0.45) / 0.55);
(void)(x_91450 = Value(3.55));
(void)(y_91451 = Value(2.95));
(void)(up6_91452 = (((((G.G10_3655 / 2.0) * 2.7) * 2.7) * f3_91458) * (1.0 - f3_91458)));
(void)(rot_91453 = (1.2 - (2.4 * f3_91458)));
}
}
const Value t218725 = get(E2_91445, NM(1199), SITE(137364)); needObject(t218725); Value c2_91454 = get(t218725, NM(186), SITE(137365)); Value X_91455 = ({ const Value t218726 = get(E2_91445, NM(876), SITE(137366)); ({ const Value t218727[] = {Value((s2_91448 * num(x_91450)))}; invoke(t218726, NM(477), SITE(137367), t218727, uint32_t(1)); }); }); Value Y_91456 = ({ const Value t218728 = get(E2_91445, NM(876), SITE(137368)); ({ const Value t218729[] = {({ Value t218730 = y_91451; add(t218730, Value(up6_91452)); })}; invoke(t218728, NM(560), SITE(137369), t218729, uint32_t(1)); }); });
(void)({ const Value t218731 = c2_91454; invoke(t218731, NM(35), SITE(137370), nullptr, uint32_t(0)); });
(void)({ const Value t218732 = c2_91454; ({ const Value t218733[] = {X_91455, Y_91456}; invoke(t218732, NM(187), SITE(137371), t218733, uint32_t(2)); }); });
(void)({ const Value t218734 = c2_91454; ({ const Value t218735[] = {Value((((-rot_91453) * s2_91448) * 0.8))}; invoke(t218734, NM(279), SITE(137372), t218735, uint32_t(1)); }); });
(void)({ const Value t218738 = ({ const Value t218736 = E2_91445; ({ const Value t218737[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t218736, NM(178), SITE(137373), t218737, uint32_t(1)); }); }); set(c2_91454, NM(27), t218738, SITE(137374)); t218738; });
(void)({ const Value t218739 = c2_91454; ({ const Value t218740[] = {Value(((-0.4) * num(get(E2_91445, NM(302), SITE(137375))))), Value(((-0.12) * num(get(E2_91445, NM(302), SITE(137376))))), Value((0.8 * num(get(E2_91445, NM(302), SITE(137377))))), Value(Jmax(1.4, (0.05 * num(get(E2_91445, NM(302), SITE(137378))))))}; invoke(t218739, NM(46), SITE(137379), t218740, uint32_t(4)); }); });
(void)({ const Value t218741 = E2_91445; ({ const Value t218742[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_91445, NM(302), SITE(137380))))), made(SHAPE(2166), {TX(1458), Value(s2_91448), Value(4.0), TX(2377), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t218741, NM(1726), SITE(137381), t218742, uint32_t(4)); }); });
(void)({ const Value t218743 = c2_91454; invoke(t218743, NM(40), SITE(137382), nullptr, uint32_t(0)); });
(void)({ const Value t218744 = E2_91445; ({ const Value t218745[] = {Value(2.0), Value((-4.05)), made(SHAPE(2167), {TX(499), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t218744, NM(425), SITE(137383), t218745, uint32_t(3)); }); });
return undefined;
}
// paint 117692
Value w15245(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_91624 = c.fn->held_()[0]; const Value z_91626 = c.fn->held_()[1]; const double v_91630 = num(c.fn->held_()[2]); const Value name_91623 = c.fn->held_()[3];  Value B14_91631 = c[0]; 
const Value t219077 = B14_91631; needObject(t219077); Value c2_91632 = get(t219077, NM(186), SITE(137629)); double S44_91633 = 20.0; Value P15_91634 = Value(function(w15246, "P15", 1, {B14_91631}, 2));
(void)({ const Value t219078 = c2_91632; invoke(t219078, NM(35), SITE(137630), nullptr, uint32_t(0)); });
(void)({ const Value t219079 = c2_91632; ({ const Value t219080[] = {Value((1.0 / S44_91633)), Value(((-1.0) / S44_91633))}; invoke(t219079, NM(188), SITE(137631), t219080, uint32_t(2)); }); });
(void)({ const Value t219081[] = {made(SHAPE(2177), {c2_91632, Value((S44_91633 * num(z_91626))), Value(0.0), Value(0.0), Value((3.0 + (v_91630 * 2.3))), Value(function(w15247, "PX", 1, {Value(S44_91633)}, 2)), Value(function(w15248, "PY", 1, {Value(S44_91633)}, 2)), made(SHAPE(33), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w15249, "span", 0, {}, 2)), Value(function(w15250, "css", 1, {}, 2)), G.mixc5_3688, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(2178), {Value(function(w15251, "height", 0, {}, 2))}), made(SHAPE(2179), {P15_91634, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B14_91631, NM(126), SITE(137632)), Value((1.0 - num(get(B14_91631, NM(126), SITE(137633))))), Value(0.0)})}), made(SHAPE(2180), {Value(function(w15252, "ground", 0, {}, 2)), Value(function(w15253, "a", 0, {}, 2)), Value(function(w15254, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(1041), {P15_91634}), Value(0.0), Value((equal(name_91623, TX(2330)) ? (v_91630 * 0.9) : v_91630))}; call(f3_91624, undefined, t219081, uint32_t(5)); });
(void)({ const Value t219082 = c2_91632; invoke(t219082, NM(40), SITE(137634), nullptr, uint32_t(0)); });
return undefined;
}
// bystander 119775
Value w15331(const Call& c) { Globals& G = *now_; (void)c;     Value i_91899 = c[0]; Value B14_91900 = c[1]; 
return ({ const Value t219627[] = {B14_91900, Value(function(w15332, "", 1, {i_91899, B14_91900}, 2))}; call(G.onto3_3790, undefined, t219627, uint32_t(2)); });
}
// icecart 120159
Value w15360(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92116 = c[0]; Value q2_92117 = c[1]; Value T6_92118 = c[2]; 
double u_92119 = (std::sin(num(({ double t220296 = (num(get(K2_92116, NM(502), SITE(138349))) * 0.08); add(Value(t220296), get(q2_92117, NM(495), SITE(138350))); }))) * 9.0); double d_92120 = ((std::cos(num(({ double t220297 = (num(get(K2_92116, NM(502), SITE(138351))) * 0.08); add(Value(t220297), get(q2_92117, NM(495), SITE(138352))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_92121 = ({ const Value t220298 = K2_92116; ({ const Value t220299[] = {add(get(q2_92117, NM(103), SITE(138353)), Value(u_92119)), get(q2_92117, NM(493), SITE(138354))}; invoke(t220298, NM(592), SITE(138355), t220299, uint32_t(2)); }); }); Value P15_92122 = ({ const Value t220300[] = {K2_92116, x_92121, add(({ const Value t220301 = K2_92116; ({ const Value t220302[] = {({ const Value t220303 = get(K2_92116, NM(104), SITE(138356)); ({ const Value t220304[] = {add(get(q2_92117, NM(103), SITE(138357)), Value(u_92119)), get(q2_92117, NM(493), SITE(138358))}; invoke(t220303, NM(81), SITE(138359), t220304, uint32_t(2)); }); }), get(q2_92117, NM(493), SITE(138360))}; invoke(t220301, NM(593), SITE(138361), t220302, uint32_t(2)); }); }), Value(1.0)), get(T6_92118, NM(302), SITE(138362)), get(T6_92118, NM(190), SITE(138363)), Value(d_92120)}; call(G.pen5_3186, undefined, t220300, uint32_t(6)); }); Value f3_92123 = get(T6_92118, NM(204), SITE(138364));
(void)({ const double t220305 = 0.9; set(get(K2_92116, NM(186), SITE(138365)), NM(290), Value(t220305), SITE(138366)); t220305; });
(void)({ const Value t220306 = T6_92118; ({ const Value t220307[] = {x_92121, ({ const Value t220308 = P15_92122; ({ const Value t220309[] = {Value(0.0)}; invoke(t220308, NM(560), SITE(138367), t220309, uint32_t(1)); }); }), Value(2.6)}; invoke(t220306, NM(239), SITE(138368), t220307, uint32_t(3)); }); });
(void)({ const Value t220310 = P15_92122; ({ const Value t220311[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t220312[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_92123, undefined, t220312, uint32_t(1)); })}; invoke(t220310, NM(476), SITE(138369), t220311, uint32_t(5)); }); });
{ double e_92124 = 0.0;
for (; (e_92124 < 3.0); (e_92124 = (e_92124 + 1.0))) {
(void)({ const Value t220314 = P15_92122; ({ const Value t220315[] = {Value(((-2.9) + (e_92124 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t220316[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_92123, undefined, t220316, uint32_t(1)); })}; invoke(t220314, NM(476), SITE(138370), t220315, uint32_t(5)); }); });
} }
(void)({ const Value t220317 = P15_92122; ({ const Value t220318[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t220319[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_92123, undefined, t220319, uint32_t(1)); })}; invoke(t220317, NM(476), SITE(138371), t220318, uint32_t(5)); }); });
(void)({ const Value t220320 = P15_92122; ({ const Value t220321[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t220320, NM(210), SITE(138372), t220321, uint32_t(3)); }); });
for (Walk t220322(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t220322.next();) { Value X_92125 = t220322.now();
(void)({ const Value t220323 = P15_92122; ({ const Value t220324[] = {X_92125, Value(0.36), Value(0.36), ({ const Value t220325[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_92123, undefined, t220325, uint32_t(1)); }), Value(true)}; invoke(t220323, NM(349), SITE(138373), t220324, uint32_t(5)); }); });
}
return undefined;
}
// veil2 120918
Value w15411(const Call& c) { (void)c;     Value K2_92398 = c[0]; 
(void)f3612(K2_92398);
(void)f3688(K2_92398);
return undefined;
}
// higan 121986
Value w15495(const Call& c) { Globals& G = *now_; (void)c;     Value d_92870 = c[0]; 
return ({ const Value t222241[] = {d_92870, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_3908, undefined, t222241, uint32_t(5)); });
}
// deckAt 123935
Value w15627(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93533 = c[0]; Value X_93534 = c[1]; 
Value q2_93535 = ({ const Value t223314[] = {K2_93533, X_93534}; call(G.lookAt2_3973, undefined, t223314, uint32_t(2)); });
return ({ const Value t223319 = ({ const bool t223316 = ((!!truthy(q2_93535) && equal(get(q2_93535, NM(256), SITE(139958)), TX(773))) && (std::fabs((num(X_93534) - num(get(q2_93535, NM(58), SITE(139959))))) > 130.0)); !t223316 ? Value(t223316) : ({ const Value t223315[] = {K2_93533, X_93534}; call(G.stretch_4005, undefined, t223315, uint32_t(2)); }); }); !truthy(t223319) ? t223319 : ({ const Value t223317 = K2_93533; ({ const Value t223318[] = {X_93534, Value(40.0)}; invoke(t223317, NM(598), SITE(139960), t223318, uint32_t(2)); }); }); });
}
// stagehall 125779
Value w15722(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94240 = c[0]; Value i_94241 = c[1]; Value T6_94242 = c[2]; 
Value P15_94243 = ({ const Value t225276[] = {K2_94240, T6_94242}; call(G.at10_4024, undefined, t225276, uint32_t(2)); }); Value q2_94244 = ({ const Value t225277[] = {K2_94240}; call(G.near6_3183, undefined, t225277, uint32_t(1)); }); Value wood5_94245 = ({ const Value t225278[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_94244, undefined, t225278, uint32_t(1)); }); Value l_94246 = Value(array());
(void)({ const Value t225279[] = {K2_94240, P15_94243, ({ const Value t225280 = global(NM(122), SITE(140972)); ({ const Value t225281[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15723, "", 2, {T6_94242}, 2))}; invoke(t225280, NM(123), SITE(140973), t225281, uint32_t(2)); }); }), get(i_94241, NM(492), SITE(140974))}; call(G.trees_4029, undefined, t225279, uint32_t(4)); });
(void)({ const Value t225282 = P15_94243; ({ const Value t225283[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t225284[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_94244, undefined, t225284, uint32_t(1)); })}; invoke(t225282, NM(476), SITE(140975), t225283, uint32_t(5)); }); });
{ double e_94249 = 0.0;
for (; (e_94249 <= 9.0); (e_94249 = (e_94249 + 1.0))) {
(void)({ const Value t225286 = l_94246; ({ const Value t225287[] = {listed({listed({Value(((-18.0) + (e_94249 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_94249 * 4.0))), Value(13.0)})})}; invoke(t225286, NM(2), SITE(140976), t225287, uint32_t(1)); }); });
} }
for (Walk t225288(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t225288.next();) { Value y_94250 = t225288.now();
(void)({ const Value t225289 = l_94246; ({ const Value t225290[] = {listed({listed({Value((-18.0)), y_94250}), listed({Value(18.0), y_94250})})}; invoke(t225289, NM(2), SITE(140977), t225290, uint32_t(1)); }); });
}
(void)({ const Value t225291 = P15_94243; ({ const Value t225292[] = {l_94246, wood5_94245, Value(Jmax(1.3, (0.6 * num(get(P15_94243, NM(302), SITE(140978))))))}; invoke(t225291, NM(210), SITE(140979), t225292, uint32_t(3)); }); });
(void)({ const Value t225293 = P15_94243; ({ const Value t225294[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood5_94245}; invoke(t225293, NM(476), SITE(140980), t225294, uint32_t(5)); }); });
(void)({ const Value t225295 = P15_94243; ({ const Value t225296[] = {({ Arr* t225297 = array(2); t225297->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t225297, ({ const Value t225298 = global(NM(122), SITE(140981)); ({ const Value t225299[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w15724, "", 2, {}, 2))}; invoke(t225298, NM(123), SITE(140982), t225299, uint32_t(2)); }); })); Value{t225297}; }), wood5_94245, Value(1.2)}; invoke(t225295, NM(210), SITE(140983), t225296, uint32_t(3)); }); });
(void)({ const Value t225300 = get(K2_94240, NM(186), SITE(140984)); invoke(t225300, NM(35), SITE(140985), nullptr, uint32_t(0)); });
(void)({ const Value t225301 = get(K2_94240, NM(186), SITE(140986)); ({ const Value t225302[] = {Value(0.0), Value(((-13.4) * num(get(P15_94243, NM(302), SITE(140987)))))}; invoke(t225301, NM(187), SITE(140988), t225302, uint32_t(2)); }); });
(void)f3935(K2_94240, P15_94243, 0.0, 27.0, made(SHAPE(2223), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t225303 = get(K2_94240, NM(186), SITE(140989)); invoke(t225303, NM(40), SITE(140990), nullptr, uint32_t(0)); });
if (less(({ const Value t225304[] = {K2_94240}; call(G.eve3_3916, undefined, t225304, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t225305[] = {K2_94240, P15_94243, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_3921, undefined, t225305, uint32_t(8)); });
}
if (less(get(get(K2_94240, NM(207), SITE(140991)), NM(576), SITE(140992)), Value(0.3), 1)) {
{ double e_94253 = 0.0;
for (; (e_94253 < 8.0); (e_94253 = (e_94253 + 1.0))) {
(void)({ const Value t225307 = P15_94243; ({ const Value t225308[] = {listed({listed({listed({({ double t225311 = ((-16.0) + (e_94253 * 4.4)); add(Value(t225311), ({ const Value t225309 = T6_94242; ({ const Value t225310[] = {Value(e_94253)}; invoke(t225309, NM(61), SITE(140993), t225310, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t225314 = ((-16.0) + (e_94253 * 4.4)); add(Value(t225314), ({ const Value t225312 = T6_94242; ({ const Value t225313[] = {Value(e_94253)}; invoke(t225312, NM(61), SITE(140994), t225313, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t225315[] = {({ Value t225316 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t225316, Jmod(e_94253, 3.0)); })}; call(q2_94244, undefined, t225315, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_94243, NM(302), SITE(140995))))))}; invoke(t225307, NM(210), SITE(140996), t225308, uint32_t(3)); }); });
} }
}
return undefined;
}
// egrets 126567
Value w15796(const Call& c) { (void)c;     Value K2_94699 = c[0]; Value q2_94700 = c[1]; Value T6_94701 = c[2]; 
double n3_94702 = (2.0 + double(i32((num(({ const Value t226515 = T6_94701; ({ const Value t226516[] = {Value(1.0)}; invoke(t226515, NM(61), SITE(141636), t226516, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_94703 = 0.0;
for (; (j_94703 < n3_94702); (j_94703 = (j_94703 + 1.0))) {
(void)({ const Value t226518 = K2_94699; ({ const Value t226519[] = {TX(13141), ({ Value t226522 = get(q2_94700, NM(103), SITE(141637)); add(t226522, Value(((num(({ const Value t226520 = T6_94701; ({ const Value t226521[] = {Value((3.0 + j_94703))}; invoke(t226520, NM(61), SITE(141638), t226521, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t226525 = get(q2_94700, NM(493), SITE(141639)); (num(t226525) - (2.0 * num(({ const Value t226523 = T6_94701; ({ const Value t226524[] = {Value((14.0 + j_94703))}; invoke(t226523, NM(61), SITE(141640), t226524, uint32_t(1)); }); })))); })), made(SHAPE(1547), {Value((less(({ const Value t226526 = T6_94701; ({ const Value t226527[] = {Value((20.0 + j_94703))}; invoke(t226526, NM(61), SITE(141641), t226527, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13752), ((std::sin(({ double t226528 = (num(get(K2_94699, NM(502), SITE(141643))) * 0.23); (t226528 + (j_94703 * 2.1)); })) > 0.7) ? Value((num(get(K2_94699, NM(502), SITE(141642))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t226518, NM(1156), SITE(141644), t226519, uint32_t(4)); }); });
} }
return undefined;
}
// function 128355
Value w15954(const Call& c) { Globals& G = *now_; (void)c;     Value e_95539 = c[0]; 
return ({ const Value t228581 = ({ const Value t228579[] = {e_95539}; call(G.fair4_4108, undefined, t228579, uint32_t(1)); }); !truthy(t228581) ? t228581 : Value(!truthy(({ const Value t228580[] = {e_95539}; call(G.white_4110, undefined, t228580, uint32_t(1)); }))); });
}
// see3 129078
Value f16033(Value q2_95920, Box* w_95917, Box* h4_95918) { 
if (!truthy(q2_95920)) {
return undefined;
}
if (equal(Value(kindOf(element(q2_95920, 0.0))), TX(1960))) {
{
(void)(w_95917->v = Value(({ Value t229365 = w_95917->v; double t229366 = std::fabs(num(element(q2_95920, 0.0))); Jmax(Jmax(num(t229365), t229366), (less(lengthOf(q2_95920, SITE(143349)), Value(2.0), 1) ? std::fabs(num(element(q2_95920, 2.0))) : 0.0)); })));
(void)(h4_95918->v = Value(({ Value t229367 = h4_95918->v; Value t229368 = element(q2_95920, 1.0); Jmax(Jmax(num(t229367), num(t229368)), num((less(lengthOf(q2_95920, SITE(143350)), Value(3.0), 1) ? element(q2_95920, 3.0) : Value(0.0)))); })));
return undefined;
}
}
if (truthy(({ const Value t229369 = global(NM(122), SITE(143351)); ({ const Value t229370[] = {q2_95920}; invoke(t229369, NM(785), SITE(143352), t229370, uint32_t(1)); }); }))) {
for (Walk t229371(q2_95920); t229371.next();) { Value p_95921 = t229371.now();
(void)f16033(p_95921, w_95917, h4_95918);
}
}
(void)f16033(get(q2_95920, NM(51), SITE(143353)), w_95917, h4_95918);
(void)f16033(get(q2_95920, NM(53), SITE(143354)), w_95917, h4_95918);
(void)f16033(get(q2_95920, NM(52), SITE(143355)), w_95917, h4_95918);
(void)f16033(get(q2_95920, NM(58), SITE(143356)), w_95917, h4_95918);
(void)f16033(get(q2_95920, NM(57), SITE(143357)), w_95917, h4_95918);
return undefined;
}
// good 130563
Value w16103(const Call& c) { (void)c;     Value sc_96146 = c[0]; Value a2_96147 = c[1]; Value b_96148 = c[2]; Value X_96149 = c[3]; Value side8_96150 = c[4]; 
return Value((((std::fabs(({ Value t229694 = get(a2_96147, NM(140), SITE(143631)); (num(t229694) - num(get(b_96148, NM(140), SITE(143632)))); })) < 9.0) && less(({ const Value t229695 = get(sc_96146, NM(104), SITE(143633)); ({ const Value t229696[] = {X_96149, get(b_96148, NM(493), SITE(143634)), side8_96150}; invoke(t229695, NM(599), SITE(143635), t229696, uint32_t(3)); }); }), Value(1.0), 0)) && equal(({ const Value t229697 = sc_96146; ({ const Value t229698[] = {X_96149, get(b_96148, NM(493), SITE(143636)), get(b_96148, NM(140), SITE(143637))}; invoke(t229697, NM(1597), SITE(143638), t229698, uint32_t(3)); }); }), null)));
}
// mid4 130753
Value w16105(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96153 = c[0]; Value b_96154 = c[1]; Value t_96155 = c[2]; 
return listed({({ const Value t229699[] = {element(a2_96153, 0.0), element(b_96154, 0.0), t_96155}; call(G.mix3_265, undefined, t229699, uint32_t(3)); }), ({ const Value t229700[] = {element(a2_96153, 1.0), element(b_96154, 1.0), t_96155}; call(G.mix3_265, undefined, t229700, uint32_t(3)); }), ({ const Value t229701[] = {element(a2_96153, 2.0), element(b_96154, 2.0), t_96155}; call(G.mix3_265, undefined, t229701, uint32_t(3)); })});
}
// function 131081
Value w16135(const Call& c) { (void)c;   const Value T6_96374 = c.fn->held_()[0]; const Value s2_96395 = c.fn->held_()[1];  Value o_96396 = c[0]; 
return ({ const Value t230016 = T6_96374; ({ const Value t230017[] = {s2_96395, o_96396}; invoke(t230016, NM(145), SITE(143741), t230017, uint32_t(2)); }); });
}
// at19 131106
Value f16139(Value x_96438, Value o2_96439, Value d_96440, Value a2_96420, Value m3_96422, Value S44_96423) { if (missing(d_96440)) d_96440 = Value(0.0); 
return ({ const Value t230137[] = {add(m3_96422, x_96438), o2_96439, add(({ const Value t230138 = S44_96423; ({ const Value t230139[] = {x_96438, o2_96439}; invoke(t230138, NM(140), SITE(143846), t230139, uint32_t(2)); }); }), d_96440)}; call(a2_96420, undefined, t230137, uint32_t(3)); });
}
// lead 131150
Value f16148(Value x_96500, Value W9_96490) { Globals& G = *now_; 
return ({ const Value t230259[] = {Value(6.8), Value(9.2), Value(({ double t230261 = (num(x_96500) - num(get(W9_96490, NM(6), SITE(143900)))); (t230261 / ({ Value t230260 = get(W9_96490, NM(390), SITE(143901)); (num(t230260) - num(get(W9_96490, NM(6), SITE(143902)))); })); }))}; call(G.mix3_265, undefined, t230259, uint32_t(3)); });
}
// endWindow 131228
Value w16157(const Call& c) { Globals& G = *now_; (void)c;     Value l_96544 = c[0]; Value s2_96545 = c[1]; Value o_96546 = c[2]; Value y_96547 = c[3]; Value w_96548 = c[4]; Value h4_96549 = c[5]; Value shut3_96550 = c[6]; 
(void)({ const Value t230282[] = {l_96544, s2_96545, o_96546, y_96547, w_96548, h4_96549, listed({Value(84.0), Value(102.0), Value(110.0)})}; call(G.onEnd_4298, undefined, t230282, uint32_t(7)); });
(void)({ const Value t230283[] = {l_96544, s2_96545, Value((num(add(o_96546, Value((num(w_96548) / 2.0)))) - 0.025)), y_96547, Value(0.05), h4_96549, listed({Value(226.0), Value(220.0), Value(206.0)}), Value(0.07)}; call(G.onEnd_4298, undefined, t230283, uint32_t(8)); });
for (Walk t230284(listed({Value((-0.46)), w_96548})); t230284.next();) { Value u_96551 = t230284.now();
(void)({ const Value t230285[] = {l_96544, s2_96545, add(o_96546, u_96551), y_96547, Value(0.46), h4_96549, shut3_96550}; call(G.onEnd_4298, undefined, t230285, uint32_t(7)); });
}
return undefined;
}
// hasWord 131382
Value w16173(const Call& c) { Globals& G = *now_; (void)c;     Value w_96625 = c[0]; Value i_96626 = c[1]; 
return Value(!!truthy(({ const Value t230363[] = {w_96625, i_96626}; call(G.wordFor_4307, undefined, t230363, uint32_t(2)); })));
}
// styleOf 132024
Value w16233(const Call& c) { Globals& G = *now_; (void)c;     Value w_97005 = c[0]; Value t_97006 = c[1]; 
Value id_97007 = get(get(w_97005, NM(104), SITE(144266)), NM(80), SITE(144267)); bool big4_97008 = less(get(({ const Value t230851 = w_97005; ({ const Value t230852[] = {get(t_97006, NM(103), SITE(144268))}; invoke(t230851, NM(497), SITE(144269), t230852, uint32_t(1)); }); }), NM(763), SITE(144270)), Value(0.5), 1);
return (equal(id_97007, TX(560)) ? get(G.BUILD3_4348, NM(1429), SITE(144271)) : (equal(id_97007, TX(48)) ? get(G.BUILD3_4348, NM(3403), SITE(144272)) : (equal(id_97007, TX(493)) ? get(G.BUILD3_4348, NM(3127), SITE(144273)) : (equal(id_97007, TX(509)) ? get(G.BUILD3_4348, NM(3404), SITE(144274)) : (big4_97008 ? get(G.BUILD3_4348, NM(3404), SITE(144275)) : (equal(id_97007, TX(56)) ? (less(({ const Value t230853[] = {get(w_97005, NM(492), SITE(144278)), Value(1210.0), Value(double(i32(num(get(t_97006, NM(103), SITE(144279)))) | i32(0.0)))}; call(G.hash_268, undefined, t230853, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD3_4348, NM(3308), SITE(144276)) : get(G.BUILD3_4348, NM(3404), SITE(144277))) : (less(({ const Value t230854[] = {get(w_97005, NM(492), SITE(144282)), Value(1210.0), Value(double(i32(num(get(t_97006, NM(103), SITE(144283)))) | i32(0.0)))}; call(G.hash_268, undefined, t230854, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD3_4348, NM(2932), SITE(144280)) : get(G.BUILD3_4348, NM(3404), SITE(144281)))))))));
}
// ball 133142
Value w16291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97341 = c[0]; Value y_97342 = c[1]; Value d_97343 = c[2]; Value r4_97344 = c[3]; Value c2_97345 = c[4]; Value t231419 = c[5]; if (t231419.undef()) t231419 = Value(0.82); Value flat12_97346 = t231419; 
if (!truthy(get(self, NM(1850), SITE(144583)))) {
{
double a2_97349 = (std::sin(({ double t231420 = (num(X_97341) * 7.0); (t231420 + (num(y_97342) * 3.0)); })) * 0.5);
(void)({ const Value t231421 = self; ({ const Value t231422[] = {X_97341, y_97342, Value((num(r4_97344) * 0.9)), d_97343, ({ const Value t231423[] = {c2_97345, Value(0.8)}; call(G.dim10_4379, undefined, t231423, uint32_t(2)); })}; invoke(t231421, NM(349), SITE(144584), t231422, uint32_t(5)); }); });
for (Walk t231424(listed({Value(0.2), Value(1.9), Value(3.3)})); t231424.next();) { Value t_97350 = t231424.now();
(void)({ const Value t231425 = self; ({ const Value t231426[] = {add(X_97341, Value(((std::cos(num(add(t_97350, Value(a2_97349)))) * num(r4_97344)) * 0.55))), add(y_97342, Value((((std::sin(num(add(t_97350, Value(a2_97349)))) * num(r4_97344)) * 0.5) * num(flat12_97346)))), Value((num(r4_97344) * 0.52)), Value((num(d_97343) - 0.01)), ({ const Value t231427[] = {c2_97345, Value(0.88)}; call(G.dim10_4379, undefined, t231427, uint32_t(2)); })}; invoke(t231425, NM(349), SITE(144585), t231426, uint32_t(5)); }); });
}
(void)({ const Value t231428 = self; ({ const Value t231429[] = {add(X_97341, Value((num(r4_97344) * 0.12))), add(y_97342, Value(((num(r4_97344) * 0.34) * num(flat12_97346)))), Value((num(r4_97344) * 0.5)), Value((num(d_97343) - 0.02)), ({ const Value t231430[] = {c2_97345, Value(1.1)}; call(G.dim10_4379, undefined, t231430, uint32_t(2)); })}; invoke(t231428, NM(349), SITE(144586), t231429, uint32_t(5)); }); });
return undefined;
}
}
Value R6_97347 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_97348 = 7.0;
{ double k_97351 = 0.0;
for (; (k_97351 < 3.0); (k_97351 = (k_97351 + 1.0))) {
{ double i_97352 = 0.0;
for (; (i_97352 < n3_97348); (i_97352 = (i_97352 + 1.0))) {
{
double a2_97353 = (((({ double t231433 = i_97352; (t231433 + (k_97351 * 0.5)); }) / n3_97348) * M_PI) * 2.0); double b_97354 = (a2_97353 + ((M_PI * 2.0) / n3_97348)); Value P15_97355 = Value(function(w16292, "P15", 2, {X_97341, r4_97344, y_97342, flat12_97346, d_97343}, 2));
(void)({ const Value t231434 = self; ({ const Value t231435[] = {listed({({ const Value t231436[] = {element(R6_97347, k_97351), Value(a2_97353)}; call(P15_97355, undefined, t231436, uint32_t(2)); }), ({ const Value t231437[] = {element(R6_97347, k_97351), Value(b_97354)}; call(P15_97355, undefined, t231437, uint32_t(2)); }), ({ const Value t231438[] = {element(R6_97347, (k_97351 + 1.0)), Value(b_97354)}; call(P15_97355, undefined, t231438, uint32_t(2)); }), ({ const Value t231439[] = {element(R6_97347, (k_97351 + 1.0)), Value(a2_97353)}; call(P15_97355, undefined, t231439, uint32_t(2)); })}), ({ const Value t231440[] = {c2_97345, Value(({ Value t231442 = ({ Value t231441 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t231441, k_97351); }); (num(t231442) * (1.0 + (0.09 * std::sin(num(add(Value((i_97352 * 2.4)), X_97341)))))); }))}; call(G.dim10_4379, undefined, t231440, uint32_t(2)); }), Value(3.0), Value(((k_97351 == 2.0) ? 1.0 : 0.0))}; invoke(t231434, NM(169), SITE(144587), t231435, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// cane2 133600
Value f16332(Value X_97687, double d_97688, double h4_97689, double lean6_97690, Value K2_97660, Value bam_97665) { Globals& G = *now_; if (missing(lean6_97690)) lean6_97690 = 0.0; 
(void)({ const Value t232155 = K2_97660; ({ const Value t232156[] = {listed({listed({Value((num(X_97687) - 0.04)), Value(0.0), Value(d_97688)}), listed({add(X_97687, Value(0.04)), Value(0.0), Value(d_97688)}), listed({add(add(X_97687, Value(0.04)), Value(lean6_97690)), Value(h4_97689), Value(d_97688)}), listed({Value(((num(X_97687) - 0.04) + lean6_97690)), Value(h4_97689), Value(d_97688)})}), bam_97665}; invoke(t232155, NM(169), SITE(144900), t232156, uint32_t(2)); }); });
(void)({ const Value t232157 = K2_97660; ({ const Value t232158[] = {listed({listed({X_97687, Value(0.0), Value((d_97688 - 0.04))}), listed({X_97687, Value(0.0), Value((d_97688 + 0.04))}), listed({add(X_97687, Value(lean6_97690)), Value(h4_97689), Value((d_97688 + 0.04))}), listed({add(X_97687, Value(lean6_97690)), Value(h4_97689), Value((d_97688 - 0.04))})}), ({ const Value t232159[] = {bam_97665, Value(0.8)}; call(G.dim10_4379, undefined, t232159, uint32_t(2)); })}; invoke(t232157, NM(169), SITE(144901), t232158, uint32_t(2)); }); });
return undefined;
}
// up 133970
Value w16368(const Call& c) { (void)c;      
return TX(13852);
}
// shine4 135286
Value w16425(const Call& c) { (void)c;     Value c2_98181 = c[0]; 
return ({ const Value t233737 = c2_98181; !truthy(t233737) ? t233737 : listed({Value(Jmin(1.0, (num(element(c2_98181, 0.0)) / 240.0))), Value(Jmin(1.0, (num(element(c2_98181, 1.0)) / 246.0))), Value(Jmin(1.0, (num(element(c2_98181, 2.0)) / 262.0)))}); });
}
// japan 135694
Value w16446(const Call& c) { (void)c;     Value R6_98238 = c[0]; 
return (truthy(get(R6_98238, NM(1700), SITE(145770))) ? ({ Arr* t233794 = array(4); spread(t233794, (truthy(get(R6_98238, NM(487), SITE(145769))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t233794->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t233794->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t233794->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t233794}; }) : null);
}
// sheet3 135709
Value w16448(const Call& c) { Globals& G = *now_; (void)c;      
Value k_98241 = ({ const Value t233801 = global(NM(5), SITE(145772)); ({ const Value t233802[] = {TX(19)}; invoke(t233801, NM(41), SITE(145773), t233802, uint32_t(1)); }); });
(void)({ const double t233804 = ({ const double t233803 = G.CELL16_4467; set(k_98241, NM(42), Value(t233803), SITE(145774)); t233803; }); set(k_98241, NM(29), Value(t233804), SITE(145775)); t233804; });
return ({ const Value t233805 = k_98241; ({ const Value t233806[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t233805, NM(43), SITE(145776), t233806, uint32_t(2)); }); });
}
// function 136044
Value w16490(const Call& c) { (void)c;   const Value a2_98471 = c.fn->held_()[0]; const Value b_98472 = c.fn->held_()[1];  Value d_98481 = c[0]; 
return Value((({ Value t234319 = ({ Value t234318 = get(d_98481, NM(331), SITE(146139)); add(t234318, get(d_98481, NM(329), SITE(146140))); }); less(t234319, Value((num(a2_98471) - 60.0)), 1); }) && ({ double t234321 = ({ Value t234320 = get(d_98481, NM(331), SITE(146141)); (num(t234320) - num(get(d_98481, NM(329), SITE(146142)))); }); less(Value(t234321), add(b_98472, Value(60.0)), 0); })));
}
// function 136590
Value w16621(const Call& c) { (void)c;   const Value f3_99191 = c.fn->held_()[0];  Value q2_99194 = c[0]; 
return Value((({ Value t235337 = get(f3_99191, NM(103), SITE(146687)); less(t235337, Value((num(get(q2_99194, NM(60), SITE(146688))) - 0.05)), 1); }) && ({ Value t235338 = get(f3_99191, NM(103), SITE(146689)); less(t235338, add(get(q2_99194, NM(129), SITE(146690)), Value(0.05)), 0); })));
}
// left 136828
bool f16704(Value t0_99570, Value budget_99569) { 
return less(Value((num(({ const Value t235821 = global(NM(218), SITE(147056)); invoke(t235821, NM(219), SITE(147057), nullptr, uint32_t(0)); })) - num(t0_99570))), budget_99569, 0);
}
// function 137125
Value w16734(const Call& c) { (void)c;   const double o0_99710 = num(c.fn->held_()[0]);  Value e_99713 = c[0]; 
return listed({Value(({ double t236155 = ({ double t236154 = (num(get(e_99713, NM(103), SITE(147422))) - o0_99710); Jhypot(t236154, num(get(e_99713, NM(493), SITE(147423)))); }); (t236155 + (equal(get(get(e_99713, NM(550), SITE(147424)), NM(83), SITE(147425)), TX(1531)) ? 400.0 : 0.0)); })), e_99713});
}
// half2 137686
Value w16778(const Call& c) { Globals& G = *now_; (void)c;     Value p_99929 = c[0]; Value a2_99930 = c[1]; Value b_99931 = c[2]; Value keep4_99932 = c[3]; 
Value out10_99933 = Value(array());
{ double i_99936 = 0.0; double j_99937 = (num(lengthOf(p_99929, SITE(147618))) - 1.0);
for (; ({ double t236391 = i_99936; less(Value(t236391), lengthOf(p_99929, SITE(147619)), 0); }); (void)(j_99937 = ({ const double t236389 = i_99936; i_99936 = (t236389 + 1.0); t236389; }))) {
{
double e_99938 = f16779(element(p_99929, j_99937), b_99931, a2_99930, keep4_99932); double f3_99939 = f16779(element(p_99929, i_99936), b_99931, a2_99930, keep4_99932);
if (!((e_99938 >= 0.0) == (f3_99939 >= 0.0))) {
{
double t_99940 = (e_99938 / (e_99938 - f3_99939));
(void)({ const Value t236392 = out10_99933; ({ const Value t236393[] = {listed({({ const Value t236394[] = {element(element(p_99929, j_99937), 0.0), element(element(p_99929, i_99936), 0.0), Value(t_99940)}; call(G.mix3_265, undefined, t236394, uint32_t(3)); }), ({ const Value t236395[] = {element(element(p_99929, j_99937), 1.0), element(element(p_99929, i_99936), 1.0), Value(t_99940)}; call(G.mix3_265, undefined, t236395, uint32_t(3)); })})}; invoke(t236392, NM(2), SITE(147620), t236393, uint32_t(1)); }); });
}
}
if ((f3_99939 >= 0.0)) {
(void)({ const Value t236396 = out10_99933; ({ const Value t236397[] = {element(p_99929, i_99936)}; invoke(t236396, NM(2), SITE(147621), t236397, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out10_99933, SITE(147622)), Value(2.0), 1) && less(({ const Value t236398[] = {({ const Value t236399[] = {out10_99933}; call(G.area5_4498, undefined, t236399, uint32_t(1)); })}; call(G.abs10_4497, undefined, t236398, uint32_t(1)); }), Value(0.001), 1)) ? out10_99933 : null);
}
// under 141093
Value w16935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100400 = c[0]; Value z_100401 = c[1]; Value side8_100402 = c[2]; Value h4_100403 = c[3]; 
Value b_100404 = ({ const bool t237554 = less(z_100401, Value(60.0), 0); !t237554 ? Value(t237554) : ({ const Value t237553[] = {get(self, NM(4), SITE(148480)), X_100400}; call(G.at12_4200, undefined, t237553, uint32_t(2)); }); }); Value v_100405 = (((less(z_100401, Value(53.0), 0) && !truthy(get(self, NM(606), SITE(148483)))) && !truthy(get(get(get(self, NM(4), SITE(148484)), NM(104), SITE(148485)), NM(64), SITE(148486)))) ? ({ const Value t237555 = get(self, NM(104), SITE(148481)); ({ const Value t237556[] = {X_100400, z_100401, side8_100402}; invoke(t237555, NM(599), SITE(148482), t237556, uint32_t(3)); }); }) : Value(0.0));
if ((!truthy(b_100404) && !less(v_100405, Value(0.02), 1))) {
return h4_100403;
}
Value H7_100406 = ({ const Value t237557 = get(self, NM(4), SITE(148487)); ({ const Value t237558[] = {X_100400}; invoke(t237557, NM(42), SITE(148488), t237558, uint32_t(1)); }); });
if (less(z_100401, Value(53.0), 0)) {
(void)(h4_100403 = Value(({ Value t237570 = ({ const Value t237559[] = {Value((num(H7_100406) - 0.06)), ({ Value t237566 = (less(side8_100402, Value(0.0), 0) ? ({ const Value t237560 = self; ({ const Value t237561[] = {X_100400, Value(53.0)}; invoke(t237560, NM(3474), SITE(148489), t237561, uint32_t(2)); }); }) : ({ const Value t237562 = self; ({ const Value t237563[] = {X_100400, Value(53.0)}; invoke(t237562, NM(3475), SITE(148490), t237563, uint32_t(2)); }); })); add(t237566, ({ const Value t237564 = get(self, NM(104), SITE(148491)); ({ const Value t237565[] = {X_100400, Value(53.0), side8_100402}; invoke(t237564, NM(599), SITE(148492), t237565, uint32_t(3)); }); })); }), ({ const Value t237567[] = {Value(((num(z_100401) - 45.0) / 8.0))}; call(G.clamp4_264, undefined, t237567, uint32_t(1)); })}; call(G.mix3_265, undefined, t237559, uint32_t(3)); }); (num(t237570) - num((truthy(b_100404) ? ({ const Value t237568 = get(self, NM(104), SITE(148493)); ({ const Value t237569[] = {X_100400, z_100401, side8_100402}; invoke(t237568, NM(599), SITE(148494), t237569, uint32_t(3)); }); }) : v_100405))); })));
}
if (!truthy(b_100404)) {
return h4_100403;
}
return Value(({ Value t237576 = h4_100403; Jmin(num(t237576), ({ double t237575 = (num(H7_100406) - ({ Value t237571 = get(self, NM(4), SITE(148495)); f4089(t237571, get(self, NM(104), SITE(148496)), X_100400, z_100401, side8_100402); })); (t237575 + (1.25 * Jmax(0.0, ((num(z_100401) - num((less(side8_100402, Value(0.0), 0) ? ({ const Value t237572[] = {({ const Value t237573 = get(self, NM(4), SITE(148497)); ({ const Value t237574[] = {X_100400}; invoke(t237573, NM(497), SITE(148498), t237574, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t237572, uint32_t(1)); }) : Value(35.6)))) - 3.5)))); })); }));
}
// RGN 142392
Value w17157(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_101599 = c.fn->held_()[0];  Value X_101615 = c[0]; 
const Value t240064 = listOf(({ const Value t240062 = w_101599; ({ const Value t240063[] = {X_101615}; invoke(t240062, NM(684), SITE(150578), t240063, uint32_t(1)); }); })); Value a2_101616 = element(t240064, 0.0); Value b_101617 = element(t240064, 1.0); Value t_101618 = element(t240064, 2.0);
return ({ const Value t240065[] = {({ const Value t240066 = get(element(get(get(self, NM(104), SITE(150579)), NM(646), SITE(150580)), a2_101616), NM(552), SITE(150581)); truthy(t240066) ? t240066 : Value(0.0); }), ({ const Value t240067 = get(element(get(get(self, NM(104), SITE(150582)), NM(646), SITE(150583)), b_101617), NM(552), SITE(150584)); truthy(t240067) ? t240067 : Value(0.0); }), t_101618}; call(G.mix3_265, undefined, t240065, uint32_t(3)); });
}
// function 143072
Value w17242(const Call& c) { (void)c;   const Value r0_102232 = c.fn->held_()[0];   
return r0_102232;
}
// constructor 143458
Value w17282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_102525 = c[0]; 
(void)({ const Value t241910 = ask2_102525; set(self, NM(774), t241910, SITE(152648)); t241910; });
(void)({ const Value t241911 = listed({null, null}); set(self, NM(152), t241911, SITE(152649)); t241911; });
(void)({ const double t241912 = 1.0; set(self, NM(174), Value(t241912), SITE(152650)); t241912; });
(void)({ const double t241913 = 0.0; set(self, NM(1240), Value(t241913), SITE(152651)); t241913; });
(void)({ const double t241914 = 0.0; set(self, NM(126), Value(t241914), SITE(152652)); t241914; });
(void)({ const double t241915 = 14.0; set(self, NM(159), Value(t241915), SITE(152653)); t241915; });
(void)({ const bool t241916 = true; set(self, NM(1394), Value(t241916), SITE(152654)); t241916; });
return self;
}
// box 145288
Value w17383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_102928 = c[0]; Value x12_102929 = c[1]; Value y02_102930 = c[2]; Value y12_102931 = c[3]; Value z0_102932 = c[4]; Value z1_102933 = c[5]; Value col_102934 = c[6]; 

(void)({ const Value t242881 = self; ({ const Value t242882[] = {listed({f17384(z0_102932, x02_102928, y02_102930, x12_102929, y12_102931), f17384(z1_102933, x02_102928, y02_102930, x12_102929, y12_102931)}), col_102934}; invoke(t242881, NM(3564), SITE(153462), t242882, uint32_t(2)); }); });
return undefined;
}
// function 145615
Value w17438(const Call& c) { (void)c;     Value c2_103153 = c[0]; 
return get(c2_103153, NM(34), SITE(153795));
}
// constructor 146096
Value w17492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103289 = c[0]; 
(void)({ const Value t243780 = gl_103289; set(self, NM(522), t243780, SITE(154310)); t243780; });
(void)({ const Value t243781 = construct(global(NM(679), SITE(154311)), nullptr, uint32_t(0)); set(self, NM(806), t243781, SITE(154312)); t243781; });
(void)({ const Value t243782 = Value(array()); set(self, NM(735), t243782, SITE(154313)); t243782; });
(void)({ const Value t243787 = ({ const Value t243785 = ({ const Value t243783 = global(NM(5), SITE(154314)); ({ const Value t243784[] = {TX(19)}; invoke(t243783, NM(41), SITE(154315), t243784, uint32_t(1)); }); }); ({ const Value t243786[] = {TX(20)}; invoke(t243785, NM(43), SITE(154316), t243786, uint32_t(1)); }); }); set(self, NM(186), t243787, SITE(154317)); t243787; });
(void)({ const Value t243789 = ({ const Value t243788[] = {Value(30.0)}; construct(global(NM(205), SITE(154318)), t243788, uint32_t(1)); }); set(self, NM(550), t243789, SITE(154319)); t243789; });
(void)({ const double t243790 = 0.0; set(self, NM(126), Value(t243790), SITE(154320)); t243790; });
return self;
}
// function 146422
Value w17534(const Call& c) { (void)c;     Value i_103534 = c[0]; 
return Value(equal(({ Value t244270; t244270 = ({ const Value t244272 = ({ const Value t244271 = i_103534; if (t244271.none()) goto L244269; get(t244271, NM(302), SITE(154734)); }); if (t244272.none()) goto L244269; get(t244272, NM(83), SITE(154735)); }); L244269: t244270; }), TX(13614)));
}
// function 146629
Value w17557(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_103692 = c.fn->held_()[0]; const Value S44_103708 = c.fn->held_()[1]; const Value time_103695 = c.fn->held_()[2]; const Value spot7_103696 = c.fn->held_()[3]; const double jr_103709 = num(c.fn->held_()[4]);  Value g_103710 = c[0]; Value k_103711 = c[1]; 
if ((less(g_103710, Value((num(s2_103692) - 4.0)), 0) || less(g_103710, add(s2_103692, Value(900.0)), 1))) {
return undefined;
}
Value o_103712 = element(get(S44_103708, NM(171), SITE(155014)), k_103711); bool move3_103713 = (std::fabs(num(element(get(S44_103708, NM(296), SITE(155015)), k_103711))) > 0.01); double n3_103714 = (less(o_103712, Value(0.97), 1) ? 0.0 : ((move3_103713 || less(o_103712, Value(0.0), 1)) ? 1.0 : 2.0)); bool on14_103715 = (!(n3_103714 == 1.0) || (Jmod((num(time_103695) * 3.0), 1.0) < 0.6)); Value C7_103716 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_103714); double near14_103717 = (1.0 - num(({ const Value t244681[] = {Value((num(g_103710) - num(s2_103692))), Value(40.0), Value(300.0)}; call(G.ease_267, undefined, t244681, uint32_t(3)); })));
{ double j_103718 = 0.0;
for (; (j_103718 < 3.0); (j_103718 = (j_103718 + 1.0))) {
{
bool lit8_103719 = ((j_103718 == n3_103714) && on14_103715); Value c2_103720 = ({ Value t244683 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t244683, j_103718); });
(void)({ const Value t244684[] = {Value((num(g_103710) - 1.17)), Value(((j_103718 - 1.0) * 0.58)), Value(5.9), Value((lit8_103719 ? 0.24 : 0.17)), c2_103720, Value((lit8_103719 ? 1.0 : 0.1))}; call(spot7_103696, undefined, t244684, uint32_t(6)); });
(void)({ const Value t244685[] = {Value((num(g_103710) - 1.06)), Value((jr_103709 - 0.02)), Value((2.4 + (j_103718 * 0.56))), Value((lit8_103719 ? 0.22 : 0.15)), c2_103720, Value((lit8_103719 ? 1.0 : 0.1))}; call(spot7_103696, undefined, t244685, uint32_t(6)); });
if (lit8_103719) {
{
(void)({ const Value t244686[] = {Value((num(g_103710) - 1.2)), Value(((j_103718 - 1.0) * 0.58)), Value(5.9), ({ const Value t244687[] = {Value(1.6), Value(0.8), Value(near14_103717)}; call(G.mix3_265, undefined, t244687, uint32_t(3)); }), c2_103720, Value(0.5)}; call(spot7_103696, undefined, t244686, uint32_t(6)); });
(void)({ const Value t244688[] = {Value((num(g_103710) - 1.1)), Value((jr_103709 - 0.02)), Value((2.4 + (j_103718 * 0.56))), Value(1.1), c2_103720, Value(0.4)}; call(spot7_103696, undefined, t244688, uint32_t(6)); });
}
}
}
} }
(void)({ C7_103716; undefined; });
return undefined;
}
// bars 149573
Value w17772(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_105003 = c[0]; Value g_105004 = c[1]; Value s2_105005 = c[2]; Value me_105006 = c[3]; Value hd_105007 = c[4]; Value cock_105008 = c[5]; Value off3_105009 = c[6]; 
if ((!truthy(hd_105007) && !truthy(cock_105008))) {
return undefined;
}
double R6_105010 = (num(get(get(get(self, NM(4), SITE(158477)), NM(1903), SITE(158478)), NM(565), SITE(158479))) - 0.2); Value e_105011 = get(self, NM(287), SITE(158480)); double cx_105012 = std::cos(num(get(me_105006, NM(60), SITE(158481)))); double sx_105013 = std::sin(num(get(me_105006, NM(60), SITE(158482)))); Value m3_105014 = get(get(self, NM(4), SITE(158483)), NM(482), SITE(158484)); double X0_105015 = (num(s2_105005) - num(get(m3_105014, NM(103), SITE(158485)))); Value c2_105016 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t248514 = 0.0; set(self, NM(3638), Value(t248514), SITE(158486)); t248514; });
Value put7_105017 = Value(function(w17773, "put7", 5, {e_105011, Value(sx_105013), Value(cx_105012), c2_105016, self}, 2));
{ double q2_105023 = ((std::ceil(((X0_105015 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_105024 = 0.0;
for (; (n3_105024 < 6.0); (void)(q2_105023 = (q2_105023 + 4.0)), (n3_105024 = (n3_105024 + 1.0))) {
{
double D11_105025 = ({ double t248516 = (q2_105023 - X0_105015); (t248516 + (truthy(hd_105007) ? (-num(get(hd_105007, NM(493), SITE(158487)))) : 0.0)); });
if ((((D11_105025 <= 0.0) || ({ double t248517 = q2_105023; less(Value(t248517), add(get(m3_105014, NM(101), SITE(158488)), Value(12.0)), 1); })) || (q2_105023 < (-70.0)))) {
continue;
}
if (truthy(hd_105007)) {
{
double E2_105026 = 0.34; double u_105027 = (E2_105026 / ((E2_105026 + R6_105010) - (({ Value t248518 = element(e_105011, 1.0); (num(t248518) - num(get(me_105006, NM(8), SITE(158489)))); }) - E2_105026))); double z_105028 = (D11_105025 * u_105027); double a2_105029 = ({ Value t248521 = ({ const Value t248519[] = {Value(z_105028), Value(0.5), Value(0.56)}; call(G.ease_267, undefined, t248519, uint32_t(3)); }); (num(t248521) * (1.0 - num(({ const Value t248520[] = {Value(z_105028), Value(0.92), Value(1.05)}; call(G.ease_267, undefined, t248520, uint32_t(3)); })))); });
if ((a2_105029 > 0.01)) {
{ double i_105030 = (-4.0);
for (; (i_105030 <= 4.0); (i_105030 = (i_105030 + 1.0))) {
(void)({ const Value t248523[] = {Value(z_105028), Value(({ double t248524 = (((-num(off3_105009)) * u_105027) * 1.5); (t248524 + (i_105030 * 0.042)); })), Value(((num(element(e_105011, 1.0)) - E2_105026) + 0.02)), Value(0.09), Value((a2_105029 * 0.75))}; call(put7_105017, undefined, t248523, uint32_t(5)); });
} }
}
}
} else {
if ((D11_105025 < 7.0)) {
{
double p_105031 = (1.0 - (D11_105025 / 7.0)); double a2_105032 = ({ double t248527 = (0.12 * num(({ const Value t248525[] = {Value(p_105031), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t248525, uint32_t(3)); }))); (t248527 * (1.0 - num(({ const Value t248526[] = {Value(p_105031), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t248526, uint32_t(3)); })))); });
{ double i_105033 = (-5.0);
for (; (i_105033 <= 5.0); (i_105033 = (i_105033 + 1.0))) {
(void)({ const Value t248529 = self; ({ const Value t248530[] = {listed({({ Value t248531 = add(element(e_105011, 0.0), Value((sx_105013 * 0.8))); add(t248531, Value(((cx_105012 * i_105033) * 0.15))); }), Value(((num(element(e_105011, 1.0)) - 0.1) + (0.42 * p_105031))), Value(({ double t248532 = (num(element(e_105011, 2.0)) - (cx_105012 * 0.8)); (t248532 + ((sx_105013 * i_105033) * 0.15)); }))}), Value(0.24), c2_105016, Value((a2_105032 * 0.8))}; invoke(t248529, NM(1044), SITE(158490), t248530, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3638), SITE(158491)))) {
return undefined;
}
(void)({ const Value t248533 = g_105004; ({ const Value t248534[] = {get(g_105004, NM(3543), SITE(158492))}; invoke(t248533, NM(1984), SITE(158493), t248534, uint32_t(1)); }); });
(void)({ const Value t248535 = g_105004; ({ const Value t248536[] = {Value(false)}; invoke(t248535, NM(1828), SITE(158494), t248536, uint32_t(1)); }); });
(void)({ const Value t248537 = g_105004; ({ const Value t248538[] = {get(g_105004, NM(3555), SITE(158495)), get(g_105004, NM(3593), SITE(158496))}; invoke(t248537, NM(3594), SITE(158497), t248538, uint32_t(2)); }); });
(void)({ const Value t248539 = gl_105003; ({ const Value t248540[] = {TX(13957)}; invoke(t248539, NM(839), SITE(158498), t248540, uint32_t(1)); }); });
(void)({ const Value t248541 = g_105004; ({ const Value t248542[] = {element(get(get(get(get(gl_105003, NM(124), SITE(158499)), NM(524), SITE(158500)), NM(125), SITE(158501)), NM(81), SITE(158502)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t248541, NM(1829), SITE(158503), t248542, uint32_t(4)); }); });
(void)({ const Value t248543 = gl_105003; ({ const Value t248544[] = {TX(13957), get(self, NM(3634), SITE(158504)), get(self, NM(3638), SITE(158505))}; invoke(t248543, NM(1015), SITE(158506), t248544, uint32_t(3)); }); });
(void)({ const Value t248545 = g_105004; ({ const Value t248546[] = {Value(true)}; invoke(t248545, NM(1828), SITE(158507), t248546, uint32_t(1)); }); });
(void)({ const Value t248547 = g_105004; ({ const Value t248548[] = {get(g_105004, NM(3543), SITE(158508))}; invoke(t248547, NM(1827), SITE(158509), t248548, uint32_t(1)); }); });
(void)({ const Value t248549 = g_105004; ({ const Value t248550[] = {get(g_105004, NM(3555), SITE(158510)), get(g_105004, NM(3556), SITE(158511))}; invoke(t248549, NM(3594), SITE(158512), t248550, uint32_t(2)); }); });
return undefined;
}
// function 149730
Value w17783(const Call& c) { (void)c;     Value q2_105144 = c[0]; 
return ({ const Value t248789 = ({ const Value t248787 = ({ const Value t248786 = ({ const bool t248785 = equal(get(q2_105144, NM(126), SITE(158662)), Value(0.0)); !t248785 ? Value(t248785) : get(q2_105144, NM(171), SITE(158663)); }); !truthy(t248786) ? t248786 : Value(!truthy(get(get(q2_105144, NM(171), SITE(158664)), NM(780), SITE(158665)))); }); !truthy(t248787) ? t248787 : Value(less(get(q2_105144, NM(550), SITE(158666)), Value(0.0), 1)); }); !truthy(t248789) ? t248789 : Value(({ Value t248788 = get(q2_105144, NM(550), SITE(158667)); less(t248788, Value((less(get(get(q2_105144, NM(171), SITE(158668)), NM(370), SITE(158669)), Value(0.0), 0) ? 320.0 : 90.0)), 0); })); });
}
// pearls 150772
Value w17877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105816 = c[0]; 
Value A3_105817 = construct(global(NM(274), SITE(160059)), nullptr, uint32_t(0)); Value B14_105818 = construct(global(NM(274), SITE(160060)), nullptr, uint32_t(0));
Box* seed2_105819 = box(Value(11.0));
const Value t250340 = listOf(({ const Value t250338 = get(p_105816, NM(192), SITE(160061)); ({ const Value t250339[] = {Value(function(w17879, "", 2, {}, 2)), listed({Value(99.0), Value((-99.0))})}; invoke(t250338, NM(132), SITE(160062), t250339, uint32_t(2)); }); })); Value x02_105821 = element(t250340, 0.0); Value x12_105822 = element(t250340, 1.0);
{ double i_105825 = 0.0;
for (; (i_105825 < 420.0); (i_105825 = (i_105825 + 1.0))) {
{
Value x_105826 = add(x02_105821, Value(({ double t250342 = (num(x12_105822) - num(x02_105821)); (t250342 * f17878(seed2_105819)); }))); Value lo_105827 = ({ const Value t250343 = p_105816; ({ const Value t250344[] = {x_105826, Value(0.0)}; invoke(t250343, NM(159), SITE(160063), t250344, uint32_t(2)); }); }); double hi_105828 = (num(({ const Value t250345 = p_105816; ({ const Value t250346[] = {x_105826, Value(1.0)}; invoke(t250345, NM(159), SITE(160064), t250346, uint32_t(2)); }); })) - 0.5);
if (((hi_105828 - num(lo_105827)) < 0.6)) {
continue;
}
double f3_105829 = std::sqrt(f17878(seed2_105819)); Value y_105830 = add(lo_105827, Value(((hi_105828 - num(lo_105827)) * f3_105829))); double r4_105831 = ((0.16 + ({ double t250347 = (0.3 * f17878(seed2_105819)); (t250347 * f17878(seed2_105819)); })) * (1.15 - (0.55 * f3_105829)));
(void)({ const Value t250348 = A3_105817; ({ const Value t250349[] = {add(x_105826, Value(r4_105831)), y_105830}; invoke(t250348, NM(326), SITE(160065), t250349, uint32_t(2)); }); });
(void)({ const Value t250350 = A3_105817; ({ const Value t250351[] = {x_105826, y_105830, Value(r4_105831), Value((r4_105831 * 0.55)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t250350, NM(324), SITE(160066), t250351, uint32_t(7)); }); });
(void)({ const Value t250352 = B14_105818; ({ const Value t250353[] = {add(x_105826, Value((r4_105831 * 0.55))), add(y_105830, Value((r4_105831 * 0.2)))}; invoke(t250352, NM(326), SITE(160067), t250353, uint32_t(2)); }); });
(void)({ const Value t250354 = B14_105818; ({ const Value t250355[] = {x_105826, add(y_105830, Value((r4_105831 * 0.2))), Value((r4_105831 * 0.55)), Value((r4_105831 * 0.25)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t250354, NM(324), SITE(160068), t250355, uint32_t(7)); }); });
}
} }
return listed({A3_105817, B14_105818});
}
// over 150843
Value w17885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Glass_105567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_105881 = c[0]; Value q2_105882 = c[1]; 
Value p_105883 = get(self, NM(124), SITE(160107)); Value s2_105884 = get(self, NM(806), SITE(160108));
if ((!truthy(p_105883) || !truthy(s2_105884))) {
return undefined;
}
Value W9_105885 = get(s2_105884, NM(2649), SITE(160109)); Value k_105886 = get(q2_105882, NM(152), SITE(160110)); Value L5_105887 = get(q2_105882, NM(189), SITE(160111)); Value arms_105888 = get(p_105883, NM(257), SITE(160112)); Value F6_105889 = get(self, NM(149), SITE(160113));
(void)({ const Value t250431 = x_105881; invoke(t250431, NM(35), SITE(160114), nullptr, uint32_t(0)); });
(void)({ const Value t250432 = x_105881; ({ const Value t250433[] = {get(q2_105882, NM(477), SITE(160115)), get(q2_105882, NM(560), SITE(160116))}; invoke(t250432, NM(187), SITE(160117), t250433, uint32_t(2)); }); });
(void)({ const Value t250434 = x_105881; ({ const Value t250435[] = {k_105886, Value((-num(k_105886)))}; invoke(t250434, NM(188), SITE(160118), t250435, uint32_t(2)); }); });
if (!truthy(get(self, NM(49), SITE(160119)))) {
{
Value l_105897 = ({ const Value t250436 = construct(global(NM(274), SITE(160120)), nullptr, uint32_t(0)); set(self, NM(49), t250436, SITE(160121)); t250436; });
(void)({ const Value t250437 = get(p_105883, NM(192), SITE(160122)); ({ const Value t250438[] = {Value(function(w17886, "", 2, {l_105897}, 2))}; invoke(t250437, NM(21), SITE(160123), t250438, uint32_t(1)); }); });
(void)({ const Value t250439 = l_105897; invoke(t250439, NM(277), SITE(160124), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t250440 = x_105881; ({ const Value t250441[] = {get(self, NM(49), SITE(160125))}; invoke(t250440, NM(121), SITE(160126), t250441, uint32_t(1)); }); });
if (less(get(self, NM(899), SITE(160127)), Value(0.06), 1)) {
{
if (!truthy(get(self, NM(54), SITE(160128)))) {
{
Value f3_105901 = ({ const Value t250442 = construct(global(NM(274), SITE(160129)), nullptr, uint32_t(0)); set(self, NM(54), t250442, SITE(160130)); t250442; });
(void)({ const Value t250443 = f3_105901; ({ const Value t250444[] = {get(self, NM(49), SITE(160131))}; invoke(t250443, NM(379), SITE(160132), t250444, uint32_t(1)); }); });
for (Walk t250445(arms_105888); t250445.next();) { Value A3_105902 = t250445.now();
{
double N8_105903 = 24.0;
{ double j_105907 = 0.0;
for (; (j_105907 <= ((2.0 * N8_105903) + 1.0)); (j_105907 = (j_105907 + 1.0))) {
{
bool up6_105908 = (j_105907 <= N8_105903); Value a2_105909 = ({ Value t250449 = get(A3_105902, NM(2744), SITE(160133)); add(t250449, Value((({ double t250448 = ({ Value t250447 = get(A3_105902, NM(2745), SITE(160134)); (num(t250447) - num(get(A3_105902, NM(2744), SITE(160135)))); }); (t250448 * (up6_105908 ? j_105907 : (((2.0 * N8_105903) + 1.0) - j_105907))); }) / N8_105903))); }); const Value t250453 = listOf(f17887(a2_105909, ({ Value t250452 = (up6_105908 ? get(A3_105902, NM(1681), SITE(160136)) : get(A3_105902, NM(1680), SITE(160137))); (num(t250452) * num(({ const Value t250450 = _Glass_105567->v; ({ const Value t250451[] = {A3_105902, a2_105909}; invoke(t250450, NM(57), SITE(160138), t250451, uint32_t(2)); }); }))); }), p_105883, A3_105902)); Value e_105910 = element(t250453, 0.0); Value h4_105911 = element(t250453, 1.0);
if (truthy(j_105907)) { (void)({ const Value t250454 = f3_105901; ({ const Value t250455[] = {e_105910, h4_105911}; invoke(t250454, NM(276), SITE(160139), t250455, uint32_t(2)); }); });
 } else { (void)({ const Value t250456 = f3_105901; ({ const Value t250457[] = {e_105910, h4_105911}; invoke(t250456, NM(326), SITE(160140), t250457, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t250458 = f3_105901; invoke(t250458, NM(277), SITE(160141), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t250462 = ({ const Value t250459[] = {({ const Value t250460 = L5_105887; ({ const Value t250461[] = {listed({Value(176.0), Value(152.0), Value(116.0)})}; invoke(t250460, NM(193), SITE(160142), t250461, uint32_t(1)); }); }), Value((0.15 * num(get(self, NM(899), SITE(160143)))))}; call(G.css7_4988, undefined, t250459, uint32_t(2)); }); set(x_105881, NM(27), t250462, SITE(160144)); t250462; });
(void)({ const Value t250463 = x_105881; ({ const Value t250464[] = {get(self, NM(54), SITE(160145)), TX(194)}; invoke(t250463, NM(204), SITE(160146), t250464, uint32_t(2)); }); });
(void)({ const Value t250468 = ({ const Value t250465[] = {({ const Value t250466 = L5_105887; ({ const Value t250467[] = {listed({Value(176.0), Value(152.0), Value(116.0)})}; invoke(t250466, NM(193), SITE(160147), t250467, uint32_t(1)); }); }), Value((0.05 * num(get(self, NM(899), SITE(160148)))))}; call(G.css7_4988, undefined, t250465, uint32_t(2)); }); set(x_105881, NM(27), t250468, SITE(160149)); t250468; });
(void)({ const Value t250469 = x_105881; ({ const Value t250470[] = {get(self, NM(49), SITE(160150))}; invoke(t250469, NM(204), SITE(160151), t250470, uint32_t(1)); }); });
}
}
if (less(get(self, NM(584), SITE(160152)), Value(0.02), 1)) {
{
if (!truthy(get(self, NM(3185), SITE(160153)))) {
(void)({ const Value t250473 = ({ const Value t250471 = _Glass_105567->v; ({ const Value t250472[] = {p_105883}; invoke(t250471, NM(3736), SITE(160154), t250472, uint32_t(1)); }); }); set(self, NM(3185), t250473, SITE(160155)); t250473; });
}
Value white2_105913 = f17888(44.0, L5_105887); Value f3_105914 = get(self, NM(584), SITE(160156));
(void)({ const Value t250474 = TX(225); set(x_105881, NM(303), t250474, SITE(160157)); t250474; });
(void)({ const Value t250476 = ({ const Value t250475[] = {white2_105913, Value((0.085 * num(f3_105914)))}; call(G.css7_4988, undefined, t250475, uint32_t(2)); }); set(x_105881, NM(289), t250476, SITE(160158)); t250476; });
{ double j_105917 = 1.0;
for (; (j_105917 < 11.0); (j_105917 = (j_105917 + 1.0))) {
{
(void)({ const double t250479 = ({ double t250478 = (3.1 * j_105917); (t250478 * (0.35 + (0.65 * num(f3_105914)))); }); set(x_105881, NM(290), Value(t250479), SITE(160159)); t250479; });
(void)({ const Value t250480 = x_105881; ({ const Value t250481[] = {get(self, NM(49), SITE(160160))}; invoke(t250480, NM(291), SITE(160161), t250481, uint32_t(1)); }); });
}
} }
(void)({ const Value t250483 = ({ const Value t250482[] = {f17888(165.0, L5_105887), Value((0.3 * num(f3_105914)))}; call(G.css7_4988, undefined, t250482, uint32_t(2)); }); set(x_105881, NM(289), t250483, SITE(160162)); t250483; });
(void)({ const double t250484 = 0.11; set(x_105881, NM(290), Value(t250484), SITE(160163)); t250484; });
(void)({ const Value t250485 = x_105881; ({ const Value t250486[] = {get(self, NM(3185), SITE(160164))}; invoke(t250485, NM(291), SITE(160165), t250486, uint32_t(1)); }); });
}
}
Value hue3_105890 = (truthy(({ const bool t250491 = less(get(self, NM(3732), SITE(160169)), Value(0.08), 1); t250491 ? Value(t250491) : lengthOf(F6_105889, SITE(160170)); })) ? listed({({ const Value t250487 = L5_105887; ({ const Value t250488[] = {listed({Value(40.0), Value(45.0), Value(45.0)})}; invoke(t250487, NM(193), SITE(160166), t250488, uint32_t(1)); }); }), ({ const Value t250489 = get(L5_105887, NM(579), SITE(160167)); ({ const Value t250490[] = {Value(function(w17890, "", 1, {L5_105887}, 2))}; invoke(t250489, NM(16), SITE(160168), t250490, uint32_t(1)); }); })}) : null); Value tint4_105891 = ({ const Value t250496 = hue3_105890; !truthy(t250496) ? t250496 : ({ const Value t250495 = ({ const Value t250493 = ({ const Value t250492 = hue3_105890; invoke(t250492, NM(212), SITE(160171), nullptr, uint32_t(0)); }); ({ const Value t250494[] = {Value(function(w17891, "", 1, {}, 2))}; invoke(t250493, NM(16), SITE(160172), t250494, uint32_t(1)); }); }); invoke(t250495, NM(17), SITE(160173), nullptr, uint32_t(0)); }); });
if (less(get(self, NM(3732), SITE(160174)), Value(0.08), 1)) {
{
Value key7_105920 = glue({get(self, NM(1141), SITE(160175)), TX(67), k_105886, TX(67), tint4_105891});
if (!equal(get(self, NM(3737), SITE(160176)), key7_105920)) {
{
(void)({ const Value t250497 = key7_105920; set(self, NM(3737), t250497, SITE(160177)); t250497; });
(void)({ const Value t250504 = ({ const Value t250498 = _Glass_105567->v; ({ const Value t250499[] = {({ const Value t250501 = self; Value t250500 = get(t250501, NM(193), SITE(160178)); if (!truthy(t250500)) { t250500 = ({ const Value t250502 = _Glass_105567->v; ({ const Value t250503[] = {p_105883}; invoke(t250502, NM(3738), SITE(160180), t250503, uint32_t(1)); }); }); set(t250501, NM(193), t250500, SITE(160179)); } t250500; }), p_105883, Value((num(k_105886) * 1.5)), hue3_105890}; invoke(t250498, NM(3739), SITE(160181), t250499, uint32_t(4)); }); }); set(self, NM(1268), t250504, SITE(160182)); t250504; });
}
}
Value c2_105921 = get(self, NM(1268), SITE(160183));
(void)({ const double t250505 = Jmin(1.0, (num(get(self, NM(3732), SITE(160184))) * 1.6)); set(x_105881, NM(30), Value(t250505), SITE(160185)); t250505; });
(void)({ const Value t250506 = x_105881; ({ const Value t250507[] = {get(c2_105921, NM(186), SITE(160186)), get(c2_105921, NM(7), SITE(160187)), get(c2_105921, NM(8), SITE(160188)), get(c2_105921, NM(4), SITE(160189)), get(c2_105921, NM(140), SITE(160190))}; invoke(t250506, NM(47), SITE(160191), t250507, uint32_t(5)); }); });
(void)({ const double t250508 = 1.0; set(x_105881, NM(30), Value(t250508), SITE(160192)); t250508; });
}
}
if (truthy(lengthOf(F6_105889, SITE(160193)))) {
{
if (!equal(get(self, NM(1528), SITE(160194)), tint4_105891)) {
{
(void)({ const Value t250509 = tint4_105891; set(self, NM(1528), t250509, SITE(160195)); t250509; });
(void)({ const Value t250512 = ({ const Value t250510 = _Glass_105567->v; ({ const Value t250511[] = {hue3_105890, get(self, NM(3740), SITE(160196))}; invoke(t250510, NM(3740), SITE(160197), t250511, uint32_t(2)); }); }); set(self, NM(3740), t250512, SITE(160198)); t250512; });
}
}
Value c2_105922 = get(self, NM(3740), SITE(160199));
{ double i_105923 = 0.0;
for (; ({ double t250514 = i_105923; less(Value(t250514), lengthOf(F6_105889, SITE(160200)), 0); }); (void)(i_105923 = (i_105923 + 4.0))) {
(void)({ const Value t250515 = x_105881; ({ const Value t250516[] = {c2_105922, Value(({ Value t250517 = element(F6_105889, i_105923); (num(t250517) - num(element(F6_105889, (i_105923 + 2.0)))); })), Value(({ Value t250518 = element(F6_105889, (i_105923 + 1.0)); (num(t250518) - num(element(F6_105889, (i_105923 + 3.0)))); })), Value((2.0 * num(element(F6_105889, (i_105923 + 2.0))))), Value((2.0 * num(element(F6_105889, (i_105923 + 3.0)))))}; invoke(t250515, NM(47), SITE(160201), t250516, uint32_t(5)); }); });
} }
}
}
Value at19_105892 = (truthy(W9_105885) ? get(W9_105885, NM(81), SITE(160202)) : Value(0.0)); Value rub3_105893 = ({ const Value t250519[] = {({ const Value t250520 = L5_105887; ({ const Value t250521[] = {listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t250520, NM(193), SITE(160203), t250521, uint32_t(1)); }); }), Value(1.0)}; call(G.css7_4988, undefined, t250519, uint32_t(2)); }); Value shine5_105894 = ({ const Value t250522[] = {({ const Value t250523 = L5_105887; ({ const Value t250524[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t250523, NM(193), SITE(160204), t250524, uint32_t(1)); }); }), Value(0.55)}; call(G.css7_4988, undefined, t250522, uint32_t(2)); });
(void)({ const Value t250525 = TX(225); set(x_105881, NM(325), t250525, SITE(160205)); t250525; });
(void)({ const Value t250526 = TX(225); set(x_105881, NM(303), t250526, SITE(160206)); t250526; });
Value line10_105896 = Value(function(w17893, "line10", 0, {x_105881}, 2));
for (Walk t250527(arms_105888); t250527.next();) { Value A3_105932 = t250527.now();
{
Value a2_105933 = ({ Value t250529 = get(A3_105932, NM(2744), SITE(160207)); add(t250529, Value((({ Value t250528 = get(A3_105932, NM(2745), SITE(160208)); (num(t250528) - num(get(A3_105932, NM(2744), SITE(160209)))); }) * num(at19_105892)))); }); Value f3_105934 = ({ const Value t250530 = _Glass_105567->v; ({ const Value t250531[] = {A3_105932, a2_105933}; invoke(t250530, NM(57), SITE(160210), t250531, uint32_t(2)); }); }); double r0_105935 = (num(get(A3_105932, NM(1680), SITE(160211))) * num(f3_105934)); double r12_105936 = (num(get(A3_105932, NM(1681), SITE(160212))) * num(f3_105934)); double mid6_105937 = ((r0_105935 + r12_105936) / 2.0); double d_105938 = Jsign(({ Value t250532 = get(A3_105932, NM(2745), SITE(160213)); (num(t250532) - num(get(A3_105932, NM(2744), SITE(160214)))); })); Value arm3_105939 = ({ const Value t250533[] = {({ const Value t250534 = L5_105887; ({ const Value t250535[] = {(truthy(get(A3_105932, NM(1848), SITE(160215))) ? listed({Value(150.0), Value(155.0), Value(158.0)}) : listed({Value(24.0), Value(26.0), Value(27.0)}))}; invoke(t250534, NM(193), SITE(160216), t250535, uint32_t(1)); }); }), Value(1.0)}; call(G.css7_4988, undefined, t250533, uint32_t(2)); }); Value body3_105940 = get(p_105883, NM(2909), SITE(160217));
for (Walk t250536((truthy(get(A3_105932, NM(2910), SITE(160218))) ? listed({Value((-1.1)), Value(2.6)}) : listed({Value(0.0)}))); t250536.next();) { Value o_105941 = t250536.now();
{
double h4_105942 = (truthy(get(A3_105932, NM(2910), SITE(160219))) ? 0.42 : 0.62); double n3_105943 = (truthy(get(A3_105932, NM(1848), SITE(160220))) ? 0.8 : 1.0); double c2_105944 = (num(o_105941) - (0.9 * d_105938));
(void)({ const Value t250537 = x_105881; invoke(t250537, NM(119), SITE(160221), nullptr, uint32_t(0)); });
(void)({ const Value t250538 = listed({f17892(A3_105932, 0.0, a2_105933, Value((num(o_105941) - (h4_105942 * n3_105943))), p_105883), f17892(A3_105932, (mid6_105937 * 0.3), a2_105933, Value((c2_105944 - ((h4_105942 * 0.9) * n3_105943))), p_105883), f17892(A3_105932, mid6_105937, a2_105933, Value((((num(o_105941) * 0.5) - (0.45 * d_105938)) - 0.24)), p_105883), f17892(A3_105932, mid6_105937, a2_105933, Value((((num(o_105941) * 0.5) - (0.45 * d_105938)) + 0.24)), p_105883), f17892(A3_105932, (mid6_105937 * 0.3), a2_105933, Value((c2_105944 + ((h4_105942 * 0.9) * n3_105943))), p_105883), f17892(A3_105932, 0.0, a2_105933, add(o_105941, Value((h4_105942 * n3_105943))), p_105883)}); ({ const Value t250539[] = {Value(function(w17895, "", 2, {x_105881}, 2))}; invoke(t250538, NM(21), SITE(160222), t250539, uint32_t(1)); }); });
(void)({ const Value t250540 = x_105881; invoke(t250540, NM(277), SITE(160223), nullptr, uint32_t(0)); });
(void)({ const Value t250541 = arm3_105939; set(x_105881, NM(27), t250541, SITE(160224)); t250541; });
(void)({ const Value t250542 = x_105881; invoke(t250542, NM(204), SITE(160225), nullptr, uint32_t(0)); });
(void)({ const Value t250543[] = {f17892(A3_105932, 2.0, a2_105933, add(o_105941, Value(0.2)), p_105883), f17892(A3_105932, (mid6_105937 * 0.3), a2_105933, Value((c2_105944 + 0.2)), p_105883), f17892(A3_105932, (mid6_105937 * 0.9), a2_105933, Value((((num(o_105941) * 0.5) - (0.45 * d_105938)) + 0.1)), p_105883)}; call(line10_105896, undefined, t250543, uint32_t(3)); });
(void)({ const Value t250544 = shine5_105894; set(x_105881, NM(289), t250544, SITE(160226)); t250544; });
(void)({ const double t250545 = (0.13 * num(body3_105940)); set(x_105881, NM(290), Value(t250545), SITE(160227)); t250545; });
(void)({ const Value t250546 = x_105881; invoke(t250546, NM(291), SITE(160228), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t250547[] = {f17892(A3_105932, (r0_105935 + 1.5), a2_105933, Value(((-0.16) * d_105938)), p_105883), f17892(A3_105932, ((r0_105935 + mid6_105937) / 2.0), a2_105933, Value(((-0.34) * d_105938)), p_105883), f17892(A3_105932, mid6_105937, a2_105933, Value(((-0.5) * d_105938)), p_105883), f17892(A3_105932, ((r12_105936 + mid6_105937) / 2.0), a2_105933, Value(((-0.34) * d_105938)), p_105883), f17892(A3_105932, (r12_105936 - 1.5), a2_105933, Value(((-0.16) * d_105938)), p_105883)}; call(line10_105896, undefined, t250547, uint32_t(5)); });
(void)({ const Value t250548 = arm3_105939; set(x_105881, NM(289), t250548, SITE(160229)); t250548; });
(void)({ const double t250549 = 0.3; set(x_105881, NM(290), Value(t250549), SITE(160230)); t250549; });
(void)({ const Value t250550 = x_105881; invoke(t250550, NM(291), SITE(160231), nullptr, uint32_t(0)); });
(void)({ const Value t250551[] = {f17892(A3_105932, r0_105935, a2_105933, Value(0.0), p_105883), f17892(A3_105932, r12_105936, a2_105933, Value(0.0), p_105883)}; call(line10_105896, undefined, t250551, uint32_t(2)); });
(void)({ const Value t250552 = rub3_105893; set(x_105881, NM(289), t250552, SITE(160232)); t250552; });
(void)({ const double t250553 = 0.4; set(x_105881, NM(290), Value(t250553), SITE(160233)); t250553; });
(void)({ const Value t250554 = x_105881; invoke(t250554, NM(291), SITE(160234), nullptr, uint32_t(0)); });
(void)({ const Value t250555[] = {f17892(A3_105932, (mid6_105937 - 1.5), a2_105933, Value(((-0.4) * d_105938)), p_105883), f17892(A3_105932, (mid6_105937 + 1.5), a2_105933, Value(((-0.4) * d_105938)), p_105883)}; call(line10_105896, undefined, t250555, uint32_t(2)); });
(void)({ const double t250556 = (truthy(get(A3_105932, NM(1848), SITE(160235))) ? 0.6 : 0.85); set(x_105881, NM(290), Value(t250556), SITE(160236)); t250556; });
(void)({ const Value t250557 = x_105881; invoke(t250557, NM(291), SITE(160237), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t250558 = x_105881; invoke(t250558, NM(40), SITE(160238), nullptr, uint32_t(0)); });
return undefined;
}
// face7 153146
double f18047(double i_106763, Value X0_106732, Value k_106723, double bend4_106750) { Globals& G = *now_; 
return ({ double t253137 = (num(X0_106732) - (0.02 * num(k_106723))); (t253137 - ((bend4_106750 * (1.0 - num(element(G.RAILS_5082, (i_106763 + 1.0))))) * 0.6)); });
}
// skip 155055
Value w18188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t255819 = get(self, NM(2216), SITE(164744)); invoke(t255819, NM(1761), SITE(164745), nullptr, uint32_t(0)); });
return undefined;
}
// function 156183
Value w18306(const Call& c) { (void)c;     const Value t257552 = listOf(c[0]); Value n3_108264 = element(t257552, 0.0); Value k_108265 = c[1]; 
return listed({k_108265, n3_108264});
}
// m3 156458
double f18341(double p_108362, double q2_108363) { 
return (((p_108362 > 0.0) && (q2_108363 > 0.0)) ? Jmin(Jmin(((p_108362 + q2_108363) / 2.0), (3.0 * p_108362)), (3.0 * q2_108363)) : 0.0);
}
// t 156898
Value w18365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257949 = c[0]; if (t257949.undef()) t257949 = get(get(self, NM(153), SITE(166882)), NM(2226), SITE(166883)); Value c2_108423 = t257949; 
return (equal(get(self, NM(3912), SITE(166885)), null) ? null : Value(((num(c2_108423) - num(get(self, NM(3912), SITE(166884)))) / 1000.0)));
}
// function 158438
Value w18487(const Call& c) { (void)c;     Value q2_109051 = c[0]; 
return get(q2_109051, NM(1062), SITE(168582));
}
// skyOf 158644
Value w18511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109092 = c[0]; 
Value t_109093 = get(get(self, NM(60), SITE(168797)), NM(3860), SITE(168798)); double h4_109094 = num(({ const Value t259918 = n3_109092; ({ const Value t259919[] = {TX(14308)}; invoke(t259918, NM(3965), SITE(168799), t259919, uint32_t(1)); }); })); double w_109095 = num(({ const Value t259920 = n3_109092; ({ const Value t259921[] = {TX(14309)}; invoke(t259920, NM(3965), SITE(168800), t259921, uint32_t(1)); }); })); Value k_109096 = add(add(({ const Value t259922 = n3_109092; ({ const Value t259923[] = {TX(14308)}; invoke(t259922, NM(3965), SITE(168801), t259923, uint32_t(1)); }); }), TX(1)), Value(w_109095));
if ((((!truthy(({ const Value t259924 = n3_109092; ({ const Value t259925[] = {TX(14308)}; invoke(t259924, NM(3965), SITE(168802), t259925, uint32_t(1)); }); })) || !((h4_109094 >= 0.0) && (h4_109094 < 24.01))) || !((w_109095 >= 0.0) && (w_109095 < 18.0))) || (equal(({ Value t259927; t259927 = ({ const Value t259928 = get(self, NM(484), SITE(168803)); if (t259928.none()) goto L259926; get(t259928, NM(152), SITE(168804)); }); L259926: t259927; }), k_109096) && ({ Value t259929 = get(get(self, NM(484), SITE(168805)), NM(500), SITE(168806)); equal(t259929, get(t_109093, NM(500), SITE(168807))); })))) {
return undefined;
}
(void)({ const Value t259930 = t_109093; invoke(t259930, NM(137), SITE(168808), nullptr, uint32_t(0)); });
(void)({ const Value t259935 = made(SHAPE(2557), {k_109096, ({ const Value t259934 = ({ Value t259932; t259932 = ({ const Value t259933 = get(self, NM(484), SITE(168809)); if (t259933.none()) goto L259931; get(t259933, NM(140), SITE(168810)); }); L259931: t259932; }); !t259934.none() ? t259934 : get(t_109093, NM(488), SITE(168811)); }), get(t_109093, NM(500), SITE(168812))}); set(self, NM(484), t259935, SITE(168813)); t259935; });
(void)({ const double t259936 = h4_109094; set(t_109093, NM(488), Value(t259936), SITE(168814)); t259936; });
(void)({ const Value t259937 = null; set(t_109093, NM(1226), t259937, SITE(168815)); t259937; });
(void)({ const Value t259938 = get(t_109093, NM(2474), SITE(168816)); ({ const Value t259939[] = {Value(double(i32(w_109095) | i32(0.0))), Value(true)}; invoke(t259938, NM(716), SITE(168817), t259939, uint32_t(2)); }); });
return undefined;
}
// function 159594
Value w18605(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_109409 = c.fn->held_()[0];  Value o_109413 = c[0]; 
return Value((!equal(o_109413, v_109409) && ({ Value t261296 = get(o_109413, NM(428), SITE(170243)); less(t261296, get(self, NM(174), SITE(170244)), 1); })));
}
// function 159936
Value w18664(const Call& c) { Globals& G = *now_; (void)c;     Value e_109561 = c[0]; 
return Value(({ double t261907 = ({ double t261905 = ({ Value t261902 = ({ Value t261899 = ({ const Value t261896[] = {e_109561, TX(2213)}; call(G.at16_5343, undefined, t261896, uint32_t(2)); }); add(t261899, Value(({ double t261898 = (0.6 * num(({ const Value t261897[] = {e_109561, TX(14436), TX(610)}; call(G.at16_5343, undefined, t261897, uint32_t(3)); }))); (t261898 * num(get(e_109561, NM(1748), SITE(170775)))); }))); }); (num(t261902) * num(({ Value t261901 = ({ double t261900 = (num(get(e_109561, NM(426), SITE(170776))) * 1.2); add(Value(t261900), get(e_109561, NM(607), SITE(170777))); }); add(t261901, Value((0.25 * num(get(e_109561, NM(576), SITE(170778)))))); }))); }); (t261905 * num(({ const Value t261903 = e_109561; ({ const Value t261904[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t261903, NM(678), SITE(170779), t261904, uint32_t(3)); }); }))); }); (t261907 * num(({ const Value t261906[] = {get(e_109561, NM(490), SITE(170780)), Value(10.0), Value(15.0)}; call(G.up3_5341, undefined, t261906, uint32_t(3)); }))); }));
}
// function 160342
Value w19002(const Call& c) { (void)c;     Value e_109907 = c[0]; 
return Value(({ double t264164 = ({ Value t264161 = ({ Value t264159 = ({ Value t264158 = get(e_109907, NM(607), SITE(171902)); add(t264158, get(e_109907, NM(426), SITE(171903))); }); add(t264159, Value((0.2 * num(get(e_109907, NM(576), SITE(171904)))))); }); (num(t264161) * (truthy(({ const Value t264160 = get(e_109907, NM(1445), SITE(171905)); truthy(t264160) ? t264160 : Value(less(get(e_109907, NM(489), SITE(171906)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t264164 * num(({ const Value t264162 = e_109907; ({ const Value t264163[] = {TX(3653), TX(496), TX(628)}; invoke(t264162, NM(81), SITE(171907), t264163, uint32_t(3)); }); }))); }));
}
// near_ 160452
Value w19026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_109957 = c[0]; Value r4_109958 = c[1]; 
return Value((truthy(({ Value t264414; t264414 = ({ const Value t264415 = get(self, NM(721), SITE(172086)); if (t264415.none()) goto L264413; ({ const Value t264416[] = {Value(function(w19027, "", 1, {what_109957, r4_109958, self}, 2))}; invoke(t264415, NM(73), SITE(172087), t264416, uint32_t(1)); }); }); L264413: t264414; })) ? 1.0 : 0.0));
}
// where 161256
Value w19123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110346 = c[0]; Value L5_110347 = c[1]; Value look7_110348 = c[2]; 
double dx_110349 = (({ Value t265883 = get(q2_110346, NM(7), SITE(173479)); (num(t265883) - num(({ const Value t265882 = ({ Value t265880; t265880 = ({ const Value t265881 = get(L5_110347, NM(1062), SITE(173480)); if (t265881.none()) goto L265879; get(t265881, NM(7), SITE(173481)); }); L265879: t265880; }); !t265882.none() ? t265882 : Value(0.0); }))); }) - num(look7_110348)); double d_110350 = Jhypot(dx_110349, 13.0);
return listed({({ const Value t265884[] = {Value((dx_110349 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_5375, undefined, t265884, uint32_t(3)); }), Value(((-20.0) * std::log10((d_110350 / 13.0))))});
}
// function 161336
Value w19130(const Call& c) { (void)c;     Value p_110377 = c[0]; 
return Value((!equal(get(p_110377, NM(2341), SITE(173588)), TX(650)) || equal(get(p_110377, NM(152), SITE(173589)), TX(14533))));
}
// C7 161395
Value w19133(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side8_110382 = num(c.fn->held_()[0]);  Value k_110392 = c[0]; Value w_110393 = c[1]; Value d_110394 = c[2]; 
return ({ const Value t266061 = self; ({ const Value t266062[] = {k_110392, w_110393, Value((num(d_110394) - 3.0)), made(SHAPE(2632), {Value(side8_110382), Value(0.3), TX(3636)})}; invoke(t266061, NM(4035), SITE(173653), t266062, uint32_t(4)); }); });
}
// hum 161505
Value w19150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110445 = c[0]; Value t266227 = c[1]; if (t266227.undef()) t266227 = Value((-44.0)); Value dB_110446 = t266227; Value t266228 = c[2]; if (t266228.undef()) t266228 = Value(3600.0); Value top3_110447 = t266228; 
if ((!truthy(get(self, NM(500), SITE(173818))) || !truthy(get(self, NM(2549), SITE(173819))))) {
return null;
}
if (!truthy(get(self, NM(2112), SITE(173820)))) {
{
if (!truthy(get(self, NM(2192), SITE(173821)))) {
(void)({ const Value t266229 = self; ({ const Value t266230[] = {({ const Value t266231 = get(self, NM(104), SITE(173822)); !t266231.none() ? t266231 : TX(49); })}; invoke(t266229, NM(818), SITE(173823), t266230, uint32_t(1)); }); });
}
return null;
}
}
Value l_110448 = ({ const Value t266232 = self; ({ const Value t266233[] = {k_110445}; invoke(t266232, NM(1119), SITE(173824), t266233, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_110448, SITE(173825))) || !truthy(({ const Value t266234 = self; invoke(t266234, NM(1015), SITE(173826), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_110449 = get(self, NM(2219), SITE(173827)); Value b_110450 = Value(object());
(void)({ const Value t266237 = ({ const Value t266235 = self; ({ const Value t266236[] = {element(l_110448, 0.0)}; invoke(t266235, NM(4060), SITE(173828), t266236, uint32_t(1)); }); }); ({ const Value t266238[] = {Value(function(w19151, "", 1, {b_110450, c2_110449, l_110448, top3_110447, dB_110446, self}, 2))}; invoke(t266237, NM(1336), SITE(173829), t266238, uint32_t(1)); }); });
return Value(function(w19153, "", 0, {b_110450, self}, 2));
}
// fetch 161580
Value w19159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110470 = c[0]; 
Value b_110471 = ({ const Value t266332 = get(self, NM(3260), SITE(173926)); ({ const Value t266333[] = {id_110470}; invoke(t266332, NM(75), SITE(173927), t266333, uint32_t(1)); }); });
if (truthy(b_110471)) {
{
(void)({ const Value t266334 = get(self, NM(3260), SITE(173928)); ({ const Value t266335[] = {id_110470}; invoke(t266334, NM(115), SITE(173929), t266335, uint32_t(1)); }); });
(void)({ const Value t266336 = get(self, NM(3260), SITE(173930)); ({ const Value t266337[] = {id_110470, b_110471}; invoke(t266336, NM(76), SITE(173931), t266337, uint32_t(2)); }); });
return b_110471;
}
}
(void)(b_110471 = ({ const Value t266344 = ({ const Value t266342 = ({ const Value t266340 = ({ const Value t266338[] = {({ const Value t266339[] = {glue({TX(14536), id_110470, TX(14428)}), TX(13946)}; construct(global(NM(3572), SITE(173933)), t266339, uint32_t(2)); })}; call(global(NM(1325), SITE(173932)), undefined, t266338, uint32_t(1)); }); ({ const Value t266341[] = {Value(function(w19160, "", 1, {}, 2))}; invoke(t266340, NM(1336), SITE(173934), t266341, uint32_t(1)); }); }); ({ const Value t266343[] = {Value(function(w19161, "", 0, {}, 2))}; invoke(t266342, NM(2829), SITE(173935), t266343, uint32_t(1)); }); }); ({ const Value t266345[] = {Value(function(w19162, "", 1, {id_110470, self}, 2))}; invoke(t266344, NM(1336), SITE(173936), t266345, uint32_t(1)); }); }));
(void)({ const Value t266346 = get(self, NM(3260), SITE(173937)); ({ const Value t266347[] = {id_110470, b_110471}; invoke(t266346, NM(76), SITE(173938), t266347, uint32_t(2)); }); });
if (less(get(get(self, NM(3260), SITE(173939)), NM(111), SITE(173940)), Value(90.0), 1)) {
(void)({ const Value t266348 = get(self, NM(3260), SITE(173941)); ({ const Value t266349[] = {get(({ const Value t266351 = ({ const Value t266350 = get(self, NM(3260), SITE(173942)); invoke(t266350, NM(112), SITE(173943), nullptr, uint32_t(0)); }); invoke(t266351, NM(113), SITE(173944), nullptr, uint32_t(0)); }), NM(114), SITE(173945))}; invoke(t266348, NM(115), SITE(173946), t266349, uint32_t(1)); }); });
}
return b_110471;
}
// wide 161932
Value w19189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_110610 = c[0]; Value buf2_110611 = c[1]; const Value t266846 = listOf(c[2]); Value i_110612 = element(t266846, 0.0); Value o_110613 = element(t266846, 1.0); Value dr_110614 = c[3]; 
Value c2_110615 = get(self, NM(2219), SITE(174463)); Value g_110616 = ({ const Value t266847 = c2_110615; invoke(t266847, NM(4056), SITE(174464), nullptr, uint32_t(0)); }); Value f3_110617 = ({ const Value t266848 = c2_110615; invoke(t266848, NM(4057), SITE(174465), nullptr, uint32_t(0)); }); Value f22_110618 = ({ const Value t266849 = c2_110615; invoke(t266849, NM(4057), SITE(174466), nullptr, uint32_t(0)); }); double L5_110619 = (num(o_110613) - num(i_110612)); Value S44_110620 = Value(array()); Value a2_110621 = add(i_110612, Value((num(({ const Value t266850 = self; invoke(t266850, NM(1387), SITE(174467), nullptr, uint32_t(0)); })) * L5_110619)));
(void)({ const double t266851 = 0.0; set(get(g_110616, NM(870), SITE(174468)), NM(114), Value(t266851), SITE(174469)); t266851; });
(void)({ const Value t266853 = ({ const Value t266852 = TX(14429); set(f22_110618, NM(199), t266852, SITE(174470)); t266852; }); set(f3_110617, NM(199), t266853, SITE(174471)); t266853; });
(void)({ Value t266856 = get(f3_110617, NM(1257), SITE(174474)); ({ const double t266855 = ({ const double t266854 = (-6.02); set(get(f22_110618, NM(1257), SITE(174472)), NM(114), Value(t266854), SITE(174473)); t266854; }); set(t266856, NM(114), Value(t266855), SITE(174475)); t266855; }); });
(void)({ Value t266859 = get(f3_110617, NM(4058), SITE(174478)); ({ const double t266858 = ({ const double t266857 = 16000.0; set(get(f22_110618, NM(4058), SITE(174476)), NM(114), Value(t266857), SITE(174477)); t266857; }); set(t266859, NM(114), Value(t266858), SITE(174479)); t266858; }); });
(void)({ const Value t266860 = f3_110617; ({ const Value t266861[] = {f22_110618}; invoke(t266860, NM(4048), SITE(174480), t266861, uint32_t(1)); }); });
(void)({ const Value t266862 = f22_110618; ({ const Value t266863[] = {g_110616}; invoke(t266862, NM(4048), SITE(174481), t266863, uint32_t(1)); }); });
Value n3_110622 = ({ const Value t266868 = dr_110614; !truthy(t266868) ? t266868 : ({ Value t266865; t266865 = ({ const Value t266866 = c2_110615; const Value t266867 = get(t266866, NM(4066), SITE(174482)); if (t266867.none()) goto L266864; call(t266867, t266866, nullptr, uint32_t(0)); }); L266864: t266865; }); });
if (truthy(n3_110622)) {
{
(void)({ const Value t266869 = g_110616; ({ const Value t266870[] = {n3_110622}; invoke(t266869, NM(4048), SITE(174483), t266870, uint32_t(1)); }); });
(void)({ const Value t266871 = n3_110622; ({ const Value t266872[] = {get(self, NM(2392), SITE(174484))}; invoke(t266871, NM(4048), SITE(174485), t266872, uint32_t(1)); }); });
}
} else {
(void)({ const Value t266873 = g_110616; ({ const Value t266874[] = {get(self, NM(2392), SITE(174486))}; invoke(t266873, NM(4048), SITE(174487), t266874, uint32_t(1)); }); });
}
Box* h4_110623 = box(null);
if (equal(({ Value t266876; t266876 = ({ const Value t266877 = dr_110614; if (t266877.none()) goto L266875; get(t266877, NM(152), SITE(174488)); }); L266875: t266876; }), TX(4091))) {
{
(void)(h4_110623->v = ({ const Value t266878 = c2_110615; invoke(t266878, NM(4057), SITE(174489), nullptr, uint32_t(0)); }));
(void)({ const Value t266879 = TX(14538); set(h4_110623->v, NM(199), t266879, SITE(174490)); t266879; });
(void)({ const double t266880 = 1250.0; set(get(h4_110623->v, NM(4058), SITE(174491)), NM(114), Value(t266880), SITE(174492)); t266880; });
(void)({ const double t266881 = 0.9; set(get(h4_110623->v, NM(1257), SITE(174493)), NM(114), Value(t266881), SITE(174494)); t266881; });
(void)({ const Value t266882 = h4_110623->v; ({ const Value t266883[] = {f3_110617}; invoke(t266882, NM(4048), SITE(174495), t266883, uint32_t(1)); }); });
}
}
for (Walk t266884((truthy(dr_110614) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t266884.next();) { Value side8_110624 = t266884.now();
{
Value s2_110625 = ({ const Value t266885 = c2_110615; invoke(t266885, NM(4061), SITE(174496), nullptr, uint32_t(0)); });
(void)({ const Value t266886 = buf2_110611; set(s2_110625, NM(1785), t266886, SITE(174497)); t266886; });
(void)({ const bool t266887 = true; set(s2_110625, NM(1148), Value(t266887), SITE(174498)); t266887; });
(void)({ const Value t266888 = i_110612; set(s2_110625, NM(4070), t266888, SITE(174499)); t266888; });
(void)({ const Value t266889 = o_110613; set(s2_110625, NM(4071), t266889, SITE(174500)); t266889; });
(void)({ Value t266895 = get(s2_110625, NM(4062), SITE(174506)); ({ const Value t266894 = (truthy(dr_110614) ? get(dr_110614, NM(1720), SITE(174501)) : Value(({ double t266893 = (1.0 + (num(side8_110624) * 0.02)); (t266893 * num((equal(get(b_110610, NM(152), SITE(174505)), TX(1262)) ? Value(1.0) : ({ const Value t266891 = b_110610; Value t266890 = get(t266891, NM(2358), SITE(174502)); if (t266890.none()) { t266890 = Value((0.94 + (0.12 * num(({ const Value t266892 = self; invoke(t266892, NM(1387), SITE(174504), nullptr, uint32_t(0)); }))))); set(t266891, NM(2358), t266890, SITE(174503)); } t266890; })))); }))); set(t266895, NM(114), t266894, SITE(174507)); t266894; }); });
if (truthy(({ const Value t266896 = dr_110614; truthy(t266896) ? t266896 : Value(!truthy(get(c2_110615, NM(4066), SITE(174508)))); }))) {
(void)({ const Value t266897 = s2_110625; ({ const Value t266898[] = {({ const Value t266899 = h4_110623->v; truthy(t266899) ? t266899 : f3_110617; })}; invoke(t266897, NM(4048), SITE(174509), t266898, uint32_t(1)); }); });
} else {
{
Value p_110626 = ({ const Value t266900 = c2_110615; invoke(t266900, NM(4066), SITE(174510), nullptr, uint32_t(0)); });
(void)({ const Value t266901 = side8_110624; set(get(p_110626, NM(971), SITE(174511)), NM(114), t266901, SITE(174512)); t266901; });
Value w_110627 = ({ const Value t266902 = c2_110615; invoke(t266902, NM(4056), SITE(174513), nullptr, uint32_t(0)); });
(void)({ const double t266903 = 0.7; set(get(w_110627, NM(870), SITE(174514)), NM(114), Value(t266903), SITE(174515)); t266903; });
(void)({ const Value t266904 = s2_110625; ({ const Value t266905[] = {p_110626}; invoke(t266904, NM(4048), SITE(174516), t266905, uint32_t(1)); }); });
(void)({ const Value t266906 = p_110626; ({ const Value t266907[] = {w_110627}; invoke(t266906, NM(4048), SITE(174517), t266907, uint32_t(1)); }); });
(void)({ const Value t266908 = w_110627; ({ const Value t266909[] = {f3_110617}; invoke(t266908, NM(4048), SITE(174518), t266909, uint32_t(1)); }); });
(void)({ const Value t266912 = ({ const Value t266911 = b_110610; Value t266910 = get(t266911, NM(1539), SITE(174519)); if (!truthy(t266910)) { t266910 = Value(array()); set(t266911, NM(1539), t266910, SITE(174520)); } t266910; }); ({ const Value t266913[] = {w_110627}; invoke(t266912, NM(2), SITE(174521), t266913, uint32_t(1)); }); });
}
}
(void)({ const Value t266914 = s2_110625; ({ const Value t266915[] = {Value(0.0), add(i_110612, Value(Jmod(({ double t266916 = (num(a2_110621) - num(i_110612)); (t266916 + (less(side8_110624, Value(0.0), 1) ? (L5_110619 * 0.47) : 0.0)); }), L5_110619)))}; invoke(t266914, NM(1143), SITE(174522), t266915, uint32_t(2)); }); });
(void)({ const Value t266917 = S44_110620; ({ const Value t266918[] = {s2_110625}; invoke(t266917, NM(2), SITE(174523), t266918, uint32_t(1)); }); });
}
}
(void)({ const Value t266919 = made(SHAPE(335), {Value(function(w19190, "stop", 1, {S44_110620}, 2))}); set(b_110610, NM(1061), t266919, SITE(174524)); t266919; });
(void)({ Value t266921 = element(S44_110620, 0.0); ({ const Value t266920 = Value(function(w19192, "", 0, {g_110616, f3_110617, f22_110618, n3_110622, Value(reinterpret_cast<uint64_t>(h4_110623), 0)}, 2)); set(t266921, NM(4068), t266920, SITE(174525)); t266920; }); });
(void)({ const Value t266922 = g_110616; set(b_110610, NM(870), t266922, SITE(174526)); t266922; });
(void)({ const Value t266923 = made(SHAPE(2645), {f3_110617, f22_110618, n3_110622, element(S44_110620, 0.0)}); set(b_110610, NM(4151), t266923, SITE(174527)); t266923; });
return undefined;
}
// lie 164116
Value w19437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111635 = c[0]; Value pos_111636 = c[1]; 
if (truthy(get(self, NM(4181), SITE(177144)))) {
(void)({ const Value t270049 = get(self, NM(4181), SITE(177145)); set(w_111635, NM(1903), t270049, SITE(177146)); t270049; });
} else {
(void)eraseName(w_111635, NM(1903));
}
(void)({ const Value t270052 = (truthy(get(self, NM(4180), SITE(177148))) ? ({ const Value t270050 = self; ({ const Value t270051[] = {w_111635}; invoke(t270050, NM(1423), SITE(177147), t270051, uint32_t(1)); }); }) : null); set(w_111635, NM(1192), t270052, SITE(177149)); t270052; });
Value id_111637 = ({ const Value t270053 = get(self, NM(4181), SITE(177150)); truthy(t270053) ? t270053 : TX(2); });
return Value((Jround((num(({ Value t270055 = f4492(w_111635, pos_111636, ({ const Value t270054[] = {w_111635}; call(G.siteOf_4403, undefined, t270054, uint32_t(1)); })); add(t270055, Value((equal(id_111637, TX(3335)) ? 300.0 : (equal(id_111637, TX(3653)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// q8 164459
double f19491(Value v_111951) { 
return Jround((num(v_111951) / 6.0));
}
Value w19491(const Call& c) { (void)c;  return Value(f19491(c[0])); }
// function 164616
Value w19510(const Call& c) { (void)c;   const Value far8_112071 = c.fn->held_()[0];  Value q2_112084 = c[0]; 
return Value((truthy(far8_112071) ? less(get(q2_112084, NM(171), SITE(177955)), Value((-7.15)), 0) : less(get(q2_112084, NM(171), SITE(177956)), Value((-7.15)), 3)));
}
// constructor 168733
Value w19875(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer3_113798 = c[0]; Value may_113799 = c[1]; 
(void)({ const Value t276633 = steer3_113798; set(self, NM(2623), t276633, SITE(183998)); t276633; });
(void)({ const Value t276634 = may_113799; set(self, NM(1310), t276634, SITE(183999)); t276634; });
(void)({ const double t276635 = 0.0; set(self, NM(2200), Value(t276635), SITE(184000)); t276635; });
(void)({ const Value t276636 = TX(2); set(self, NM(777), t276636, SITE(184001)); t276636; });
(void)({ const bool t276637 = false; set(self, NM(220), Value(t276637), SITE(184002)); t276637; });
(void)({ const Value t276638 = self; invoke(t276638, NM(2664), SITE(184003), nullptr, uint32_t(0)); });
(void)({ const Value t276639 = Value(function(w19876, "", 0, {self}, 2)); set(self, NM(2603), t276639, SITE(184004)); t276639; });
(void)({ const Value t276640 = Value(function(w19877, "", 1, {self}, 2)); set(self, NM(2197), t276640, SITE(184005)); t276640; });
return self;
}
// function 169171
Value w19927(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u_113999 = c[0]; Value i_114000 = c[1]; 
return ({ const Value t277120 = get(u_113999, NM(18), SITE(184419)); ({ const Value t277121[] = {TX(2612), Value(equal(i_114000, get(self, NM(2139), SITE(184420))))}; invoke(t277120, NM(19), SITE(184421), t277121, uint32_t(2)); }); });
}
// act 172058
Value w20194(const Call& c) { (void)c;     Value x_114845 = c[0]; 
(void)({ Value t279577 = get(x_114845, NM(116), SITE(187001)); ({ const double t279576 = ({ const double t279575 = 1.0; set(get(x_114845, NM(116), SITE(186999)), NM(2213), Value(t279575), SITE(187000)); t279575; }); set(t279577, NM(2228), Value(t279576), SITE(187002)); t279576; }); });
return undefined;
}
// tease 172456
Value w20308(const Call& c) { (void)c;      
return TX(15742);
}
// none 172478
Value w20314(const Call& c) { (void)c;      
return TX(15787);
}
// ask 172505
Value w20323(const Call& c) { (void)c;     Value x_114973 = c[0]; 
Value e_114974 = get(get(get(x_114973, NM(103), SITE(187195)), NM(2211), SITE(187196)), NM(101), SITE(187197));
return ((equal(e_114974, TX(3238)) || equal(e_114974, TX(3239))) ? listed({TX(2), listed({listed({TX(3231), TX(15820), TX(15821)}), listed({TX(2680), TX(15218), TX(15822)})})}) : listed({TX(15823), listed({listed({TX(2576), TX(3063), TX(15824)}), listed({TX(5030), TX(15825), TX(15826)})})}));
}
// function 172633
Value w20376(const Call& c) { (void)c;     Value x_115017 = c[0]; 
return Value((less(get(x_115017, NM(126), SITE(187279)), Value(2.0), 1) && less(get(x_115017, NM(126), SITE(187280)), Value(18.0), 0)));
}
// say3 173136
Value w20407(const Call& c) { (void)c;     Value s2_115064 = c[0]; Value key7_115065 = c[1]; Value a2_115066 = c[2]; 
double k_115067 = std::floor(({ double t279764 = f5760(s2_115064); (t279764 * num(lengthOf(a2_115066, SITE(187313)))); }));
if ((less(lengthOf(a2_115066, SITE(187314)), Value(1.0), 1) && ({ Value t279765 = element(get(s2_115064, NM(2252), SITE(187315)), key7_115065); equal(t279765, Value(k_115067)); }))) {
(void)(k_115067 = ({ double t279766 = (k_115067 + 1.0); Jmod(t279766, num(lengthOf(a2_115066, SITE(187316)))); }));
}
(void)({ Value t279768 = get(s2_115064, NM(2252), SITE(187317)); ({ const double t279767 = k_115067; put(t279768, key7_115065, Value(t279767)); t279767; }); });
return element(a2_115066, k_115067);
}
// his 173341
Value w20437(const Call& c) { (void)c;     Value r4_115124 = c[0]; 
return (equal(get(r4_115124, NM(4331), SITE(187354)), TX(250)) ? TX(15917) : TX(15921));
}
// cap3 173342
Value w20438(const Call& c) { (void)c;     Value t_115125 = c[0]; 
return (truthy(t_115125) ? ({ Value t279854 = ({ const Value t279851 = element(t_115125, 0.0); invoke(t279851, NM(1694), SITE(187355), nullptr, uint32_t(0)); }); add(t279854, ({ const Value t279852 = t_115125; ({ const Value t279853[] = {Value(1.0)}; invoke(t279852, NM(74), SITE(187356), t279853, uint32_t(1)); }); })); }) : t_115125);
}
// roadable 173429
Value w20454(const Call& c) { Globals& G = *now_; (void)c;     Value i_115154 = c[0]; 
return Value((!!truthy(element(G.CARS6_5739, i_115154)) && !truthy(({ const Value t279896 = listed({TX(3355), TX(1613)}); ({ const Value t279897[] = {get(element(G.CARS6_5739, i_115154), NM(83), SITE(187392))}; invoke(t279896, NM(443), SITE(187393), t279897, uint32_t(1)); }); }))));
}
// forNew 173445
Value w20460(const Call& c) { Globals& G = *now_; (void)c;     Value i_115172 = c[0]; 
return ({ const Value t279929 = ({ const Value t279928 = element(G.CARS6_5739, i_115172); !truthy(t279928) ? t279928 : Value(!truthy(({ const Value t279926 = listed({TX(3355), TX(1613)}); ({ const Value t279927[] = {get(element(G.CARS6_5739, i_115172), NM(83), SITE(187409))}; invoke(t279926, NM(443), SITE(187410), t279927, uint32_t(1)); }); }))); }); !truthy(t279929) ? t279929 : Value(less(get(element(G.CARS6_5739, i_115172), NM(2177), SITE(187411)), Value(3.0), 2)); });
}
// lastRuns 173485
Value w20472(const Call& c) { (void)c;     Value car3_115194 = c[0]; Value t279970 = c[1]; if (t279970.undef()) t279970 = Value(2.0); Value dist_115195 = t279970; Value t279971 = c[2]; if (t279971.undef()) t279971 = TX(2); Value ground8_115196 = t279971; 
return ({ const Value t279976 = ({ const Value t279974 = ({ const Value t279972 = get(car3_115194, NM(2103), SITE(187445)); ({ const Value t279973[] = {Value(function(w20473, "", 1, {dist_115195, ground8_115196, car3_115194}, 2))}; invoke(t279972, NM(70), SITE(187446), t279973, uint32_t(1)); }); }); ({ const Value t279975[] = {Value((-5.0))}; invoke(t279974, NM(74), SITE(187447), t279975, uint32_t(1)); }); }); ({ const Value t279977[] = {Value(function(w20474, "", 1, {}, 2))}; invoke(t279976, NM(16), SITE(187448), t279977, uint32_t(1)); }); });
}
// fit2 174050
Value w20573(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115369 = c[0]; Value c2_115370 = c[1]; 
return ({ const Value t280312 = ({ const Value t280311 = ({ const Value t280310[] = {s2_115369, c2_115370}; call(G.ready6_5840, undefined, t280310, uint32_t(2)); }); !truthy(t280311) ? t280311 : Value(!truthy(get(c2_115370, NM(2160), SITE(187690)))); }); !truthy(t280312) ? t280312 : Value(!truthy(get(c2_115370, NM(2336), SITE(187691)))); });
}
// tyres 174450
Value w20696(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115542 = c[0]; Value id_115543 = c[1]; Value kind3_115544 = c[2]; 
(void)({ const Value t280856[] = {s2_115542}; call(G.free2_5916, undefined, t280856, uint32_t(1)); });
Value c2_115545 = ({ const Value t280857[] = {s2_115542, id_115543}; call(G.own8_5843, undefined, t280857, uint32_t(2)); }); Value t_115546 = element(G.TYRES2_5758, kind3_115544); Value p_115547 = ({ const Value t280858[] = {get(c2_115545, NM(495), SITE(188110)), kind3_115544, get(get(c2_115545, NM(798), SITE(188111)), NM(62), SITE(188112))}; call(G.tyrePrice_5921, undefined, t280858, uint32_t(3)); });
(void)({ const Value t280859[] = {({ const Value t280863 = c2_115545; !truthy(t280863) ? t280863 : ({ const Value t280861 = ({ const Value t280860[] = {get(c2_115545, NM(495), SITE(188113))}; call(G.kindsFor_5760, undefined, t280860, uint32_t(1)); }); ({ const Value t280862[] = {kind3_115544}; invoke(t280861, NM(443), SITE(188114), t280862, uint32_t(1)); }); }); }), TX(16068)}; call(G.need2_5915, undefined, t280859, uint32_t(2)); });
(void)({ const Value t280864[] = {s2_115542, p_115547}; call(G.cash_5918, undefined, t280864, uint32_t(2)); });
(void)f5772(s2_115542, Value((-num(p_115547))), TX(3302));
if (less(get(get(c2_115545, NM(1845), SITE(188115)), NM(12), SITE(188116)), Value(12.0), 1)) {
(void)({ const Value t280868 = ({ const Value t280866 = ({ Arr* t280865 = array(2); spread(t280865, get(c2_115545, NM(1085), SITE(188117))); t280865->push(get(c2_115545, NM(1845), SITE(188118))); Value{t280865}; }); ({ const Value t280867[] = {Value((-2.0))}; invoke(t280866, NM(74), SITE(188119), t280867, uint32_t(1)); }); }); set(c2_115545, NM(1085), t280868, SITE(188120)); t280868; });
}
(void)({ const Value t280869 = made(SHAPE(912), {kind3_115544, Value(100.0)}); set(c2_115545, NM(1845), t280869, SITE(188121)); t280869; });
return undefined;
}
// fits 174994
Value w20753(const Call& c) { (void)c;     Value i_115711 = c[0]; 
return Value(!truthy(({ const Value t281603 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t281604[] = {i_115711}; invoke(t281603, NM(443), SITE(188678), t281604, uint32_t(1)); }); })));
}
// oneIn 175670
Value w20798(const Call& c) { Globals& G = *now_; (void)c;     Value p_115799 = c[0]; 
double n3_115800 = Jmax(2.0, Jround((1.0 / num(p_115799))));
return glue({TX(16237), ({ const Value t281767 = element(G.WORD2_5957, n3_115800); truthy(t281767) ? t281767 : ((n3_115800 < 18.0) ? TX(16238) : ((n3_115800 < 30.0) ? TX(16239) : TX(3604))); })});
}
// function 176254
Value w20888(const Call& c) { (void)c;     Value x_115997 = c[0]; 
return element(x_115997, 1.0);
}
// rented 176303
Value w20934(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116071 = c[0]; 
Value c2_116072 = get(s2_116071, NM(2102), SITE(190067));
if (!truthy(c2_116072)) {
return ({ const Value t282987 = G.V4_5993; ({ const Value t282988[] = {s2_116071}; invoke(t282987, NM(2135), SITE(190068), t282988, uint32_t(1)); }); });
}
Value k_116073 = ({ Value t282989 = G.CARS6_5739; element(t282989, get(c2_116072, NM(495), SITE(190069))); }); Value l_116074 = ({ const Value t282994 = ({ const Value t282992 = ({ const Value t282990 = f5871(s2_116071); ({ const Value t282991[] = {Value(function(w20935, "", 1, {s2_116071}, 2))}; invoke(t282990, NM(16), SITE(190070), t282991, uint32_t(1)); }); }); ({ const Value t282993[] = {Value(function(w20936, "", 1, {}, 2))}; invoke(t282992, NM(70), SITE(190071), t282993, uint32_t(1)); }); }); ({ const Value t282995[] = {Value(function(w20937, "", 2, {}, 2))}; invoke(t282994, NM(78), SITE(190072), t282995, uint32_t(1)); }); });
return made(SHAPE(2892), {TX(16592), glue({({ const Value t282996[] = {get(c2_116072, NM(495), SITE(190073))}; call(G.carName_5745, undefined, t282996, uint32_t(1)); }), TX(16352)}), glue({TX(16593), ({ const Value t282997[] = {get(c2_116072, NM(2285), SITE(190074))}; call(G.money_5728, undefined, t282997, uint32_t(1)); }), TX(3807), (truthy(get(c2_116072, NM(2382), SITE(190076))) ? glue({TX(67), ({ const Value t282998[] = {get(c2_116072, NM(2382), SITE(190075))}; call(G.money_5728, undefined, t282998, uint32_t(1)); }), TX(16594)}) : TX(2))}), get(c2_116072, NM(495), SITE(190077)), ({ const Value t282999[] = {c2_116072}; call(G.coatOf2_5818, undefined, t282999, uint32_t(1)); }), listed({listed({TX(16595), Value(toStr(get(k_116073, NM(678), SITE(190078))))}), listed({TX(16596), glue({({ const Value t283000[] = {({ const Value t283001[] = {c2_116072}; call(G.expected_5836, undefined, t283001, uint32_t(1)); })}; call(G.sec5_5730, undefined, t283000, uint32_t(1)); }), TX(2837)})}), listed({TX(2813), ({ const Value t283002[] = {get(c2_116072, NM(2001), SITE(190079))}; call(G.cond_5984, undefined, t283002, uint32_t(1)); })}), listed({TX(2831), ({ const Value t283003[] = {get(c2_116072, NM(2008), SITE(190080))}; call(G.cond_5984, undefined, t283003, uint32_t(1)); })}), listed({TX(2846), glue({Value(Jround(num(get(get(c2_116072, NM(1845), SITE(190081)), NM(12), SITE(190082))))), TX(5113)})})}), listed({TX(3166)}), listed({made(SHAPE(850), {TX(16597), (truthy(lengthOf(l_116074, SITE(190083))) ? TX(2) : TX(16598)), ({ const Value t283004 = l_116074; ({ const Value t283005[] = {Value(function(w20938, "", 2, {s2_116071}, 2))}; invoke(t283004, NM(16), SITE(190084), t283005, uint32_t(1)); }); })})})});
}
// sum5 176628
bool f21036(Value k_116293, bool yes_116294, double need3_116295, Value n3_116283, double q2_116284) { 
if (yes_116294) {
(void)({ const Value t283731 = add(({ const Value t283730 = element(n3_116283, k_116293); truthy(t283730) ? t283730 : Value(0.0); }), Value(q2_116284)); put(n3_116283, k_116293, t283731); t283731; });
}
return less(element(n3_116283, k_116293), Value(need3_116295), 3);
}
// function 176714
Value w21046(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t283797 = self; ({ const Value t283798[] = {Value(0.0)}; invoke(t283797, NM(2954), SITE(191043), t283798, uint32_t(1)); }); });
}
// constructor 177472
Value w21128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t284162 = construct(G.Scene3_5089, nullptr, uint32_t(0)); set(self, NM(1249), t284162, SITE(191514)); t284162; });
(void)({ Value t284165 = get(self, NM(1249), SITE(191517)); ({ const bool t284164 = ({ const bool t284163 = true; set(get(self, NM(1249), SITE(191515)), NM(1307), Value(t284163), SITE(191516)); t284163; }); set(t284165, NM(1087), Value(t284164), SITE(191518)); t284164; }); });
return self;
}
// function 177836
Value w21152(const Call& c) { (void)c;   const Value c2_116605 = c.fn->held_()[0];  Value p_116606 = c[0]; 
return ({ Value t284541 = get(get(get(get(c2_116605, NM(876), SITE(191831)), NM(81), SITE(191832)), NM(2419), SITE(191833)), NM(4), SITE(191834)); Value t284542 = get(get(get(get(c2_116605, NM(876), SITE(191835)), NM(81), SITE(191836)), NM(2419), SITE(191837)), NM(140), SITE(191838)); Value t284543 = get(c2_116605, NM(103), SITE(191839)); f6021(p_116606, t284541, t284542, t284543, get(c2_116605, NM(174), SITE(191840)), TX(2603)); });
}
// star2 178336
Value w21255(const Call& c) { Globals& G = *now_; (void)c;     Value p_116775 = c[0]; Value t284923 = c[1]; if (t284923.undef()) t284923 = Value(0.0); Value a2_116776 = t284923; 
double R6_116777 = 0.55;
(void)({ const Value t284924 = p_116775; ({ const Value t284925[] = {Value(0.0), Value(0.0), Value(0.3), TX(658)}; invoke(t284924, NM(171), SITE(192168), t284925, uint32_t(4)); }); });
{ double n3_116778 = 0.0;
for (; (n3_116778 < 9.0); (n3_116778 = (n3_116778 + 1.0))) {
(void)({ const Value t284927 = p_116775; ({ const Value t284928[] = {Value(0.0), Value(0.0), Value(function(w21256, "", 1, {Value(R6_116777)}, 2)), add(Value((({ double t284929 = n3_116778; (t284929 * num(G.TAU73_6071)); }) / 9.0)), a2_116776)}; invoke(t284927, NM(664), SITE(192169), t284928, uint32_t(4)); }); });
} }
(void)({ const Value t284930 = p_116775; ({ const Value t284931[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t284932 = p_116775; ({ const Value t284933[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(12081)}), listed({Value(0.5), TX(6464)}), listed({Value(1.0), TX(1846)})}; invoke(t284932, NM(127), SITE(192170), t284933, uint32_t(7)); }); })}; invoke(t284930, NM(171), SITE(192171), t284931, uint32_t(4)); }); });
{ double n3_116782 = 0.0;
for (; (n3_116782 < 9.0); (n3_116782 = (n3_116782 + 1.0))) {
(void)({ const Value t284935 = p_116775; ({ const Value t284936[] = {Value((std::cos((({ double t284937 = n3_116782; (t284937 * num(G.TAU73_6071)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t284938 = n3_116782; (t284938 * num(G.TAU73_6071)); }) / 9.0)) * 0.16)), Value(0.011), TX(12086), Value(0.0)}; invoke(t284935, NM(171), SITE(192172), t284936, uint32_t(5)); }); });
} }
(void)({ const Value t284939 = p_116775; ({ const Value t284940[] = {Value(0.0), Value(0.0), Value(0.09), TX(1830)}; invoke(t284939, NM(171), SITE(192173), t284940, uint32_t(4)); }); });
(void)({ const Value t284941 = p_116775; ({ const Value t284942[] = {Value(0.0), Value(0.0), Value(0.035), TX(12078)}; invoke(t284941, NM(171), SITE(192174), t284942, uint32_t(4)); }); });
return undefined;
}
// parked 178664
Value w21272(const Call& c) { (void)c;     Value p_116832 = c[0]; Value V5_116833 = c[1]; Value P15_116834 = c[2]; 
return ({ const Value t285092 = p_116832; ({ const Value t285093[] = {({ const Value t285094 = V5_116833; ({ const Value t285095[] = {get(P15_116834, NM(186), SITE(192253))}; invoke(t285094, NM(477), SITE(192254), t285095, uint32_t(1)); }); }), Value(({ Value t285096 = get(V5_116833, NM(8), SITE(192255)); (num(t285096) - (0.32 * num(get(V5_116833, NM(152), SITE(192256))))); })), Value(function(w21273, "", 1, {P15_116834}, 2))}; invoke(t285092, NM(81), SITE(192257), t285093, uint32_t(3)); }); });
}
// plan 179276
Value w21417(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan8_8372;
}
// dim 179352
Value w21447(const Call& c) { Globals& G = *now_; (void)c;   const Value lamps4_117164 = c.fn->held_()[0]; const Value d_117165 = c.fn->held_()[1]; const Value dusk5_117166 = c.fn->held_()[2];  Value c2_117168 = c[0]; Value t285929 = c[1]; if (t285929.undef()) t285929 = Value(1.0); Value a2_117169 = t285929; 
return ({ const Value t285930[] = {({ const Value t285932 = (equal(Value(kindOf(c2_117168)), TX(523)) ? ({ const Value t285931[] = {c2_117168}; call(G.hex13_6151, undefined, t285931, uint32_t(1)); }) : c2_117168); ({ const Value t285933[] = {Value(function(w21448, "", 2, {lamps4_117164, d_117165, dusk5_117166}, 2))}; invoke(t285932, NM(16), SITE(192885), t285933, uint32_t(1)); }); }), a2_117169}; call(G.css11_6150, undefined, t285930, uint32_t(2)); });
}
// on7 180795
Value w21620(const Call& c) { (void)c;     Value t_117600 = c[0]; Value a2_117601 = c[1]; Value b_117602 = c[2]; 
return Value((less(t_117600, a2_117601, 3) && less(t_117600, b_117602, 0)));
}
// rng6 180796
Value w21621(const Call& c) { (void)c;     Box* s2_117603 = box(c[0]); 
return Value(function(w21622, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117603), 0)}, 2));
}
// cheese 180898
Value w21628(const Call& c) { (void)c;     Value p_117605 = c[0]; Value t287213 = c[1]; if (t287213.undef()) t287213 = Value(0.3); Value r4_117606 = t287213; Value cut3_117607 = c[2]; 
(void)({ const Value t287214 = p_117605; ({ const Value t287215[] = {Value(0.0), Value(0.0), r4_117606, TX(17102)}; invoke(t287214, NM(171), SITE(193844), t287215, uint32_t(4)); }); });
(void)({ const Value t287216 = p_117605; ({ const Value t287217[] = {Value(0.0), Value(0.0), Value((num(r4_117606) * 0.9)), TX(4760), Value(0.0)}; invoke(t287216, NM(171), SITE(193845), t287217, uint32_t(5)); }); });
(void)({ const Value t287218 = p_117605; ({ const Value t287219[] = {TX(17103), Value(0.0), Value(((-num(r4_117606)) * 0.16)), Value((num(r4_117606) * 0.34)), TX(17104), TX(11), Value(600.0)}; invoke(t287218, NM(174), SITE(193846), t287219, uint32_t(7)); }); });
(void)({ const Value t287220 = p_117605; ({ const Value t287221[] = {Value(0.0), Value(0.0), Value((num(r4_117606) * 0.72)), Value(0.2), Value(5.9), TX(17105), Value(0.008)}; invoke(t287220, NM(275), SITE(193847), t287221, uint32_t(7)); }); });
if (truthy(cut3_117607)) {
(void)({ const Value t287222 = p_117605; ({ const Value t287223[] = {Value((-num(r4_117606))), Value((-num(r4_117606))), Value((num(r4_117606) * 2.0)), r4_117606, TX(15), Value(0.0)}; invoke(t287222, NM(61), SITE(193848), t287223, uint32_t(6)); }); });
}
return undefined;
}
// at 181333
Value w21704(const Call& c) { (void)c;   const double a2_117859 = num(c.fn->held_()[0]); const Value z_117860 = c.fn->held_()[1];  Value t_117861 = c[0]; 
return made(SHAPE(1186), {listed({made(SHAPE(1079), {TX(3154), Value((a2_117859 + 0.45)), Value(1.0), (less(t_117861, Value(3.4), 0) ? TX(1396) : TX(1413)), t_117861}), ({ const Value t287948 = z_117860; ({ const Value t287949[] = {t_117861}; invoke(t287948, NM(81), SITE(194260), t287949, uint32_t(1)); }); })})});
}
// play 181337
Value w21712(const Call& c) { (void)c;   const Value d_117866 = c.fn->held_()[0];  Value c2_117869 = c[0]; 
return f6424(c2_117869, d_117866);
}
// at 182886
Value w21803(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_118109 = c.fn->held_()[0]; const Value w_118108 = c.fn->held_()[1]; const double a2_118106 = num(c.fn->held_()[2]); const Value t2_118112 = c.fn->held_()[3]; const Value t1_118111 = c.fn->held_()[4]; const Value t3_118113 = c.fn->held_()[5]; const Value b_118107 = c.fn->held_()[6]; const Value P15_118104 = c.fn->held_()[7];  Value t_118114 = c[0]; 
if (less(t_118114, t0_118109, 0)) {
return made(SHAPE(2948), {({ const Value t288358 = w_118108; ({ const Value t288359[] = {t_118114}; invoke(t288358, NM(81), SITE(194538), t288359, uint32_t(1)); }); }), listed({Value(function(w21804, "", 1, {Value(a2_118106)}, 2))})});
}
Value u_118115 = (less(t_118114, t2_118112, 0) ? ({ const Value t288360[] = {t_118114, t0_118109, t1_118111}; call(G.S40_6299, undefined, t288360, uint32_t(3)); }) : Value((1.0 - num(({ const Value t288361[] = {t_118114, t2_118112, t3_118113}; call(G.S40_6299, undefined, t288361, uint32_t(3)); }))))); Value x_118116 = ({ const Value t288362[] = {Value((a2_118106 - 0.2)), b_118107, u_118115}; call(G.mix27_6296, undefined, t288362, uint32_t(3)); }); bool up6_118117 = less(t_118114, add(t3_118113, Value(0.8)), 1);
if (up6_118117) {
return made(SHAPE(2948), {({ double t288363 = ((num(t_118114) - num(t3_118113)) - 0.8); f6113(Value(t288363), TX(3158), listed({listed({Value(0.0), Value((a2_118106 - 0.3)), TX(500), made(SHAPE(273), {Value((-1.0))})}), listed({Value((std::fabs(((a2_118106 - 0.3) - num(get(P15_118104, NM(715), SITE(194539))))) / 1.15)), get(P15_118104, NM(715), SITE(194540)), TX(500), made(SHAPE(273), {Value(1.0)})})}), undefined); }), listed({Value(function(w21806, "", 1, {Value(a2_118106)}, 2))})});
}
return made(SHAPE(2984), {made(SHAPE(2985), {TX(3158), Value((num(x_118116) - 0.15)), Value(0.0), TX(16806), t_118114, Value((-1.0)), Value(1.0), TX(11937)}), listed({Value(function(w21808, "", 1, {x_118116}, 2))})});
}
// function 182975
Value w21838(const Call& c) { (void)c;   const Value t0_118201 = c.fn->held_()[0];  Value q2_118202 = c[0]; 
return listed({add(t0_118201, q2_118202), TX(4246), Value((-9.0)), Value(0.3)});
}
// function 183137
Value w21883(const Call& c) { (void)c;   const Value x_118338 = c.fn->held_()[0]; const Value t_118341 = c.fn->held_()[1];  Value p_118343 = c[0]; 
(void)({ const Value t288947 = p_118343; ({ const Value t288948[] = {Value((num(x_118338) - 0.38)), Value(1.02), Value(function(w21884, "", 1, {}, 2)), Value(0.35)}; invoke(t288947, NM(664), SITE(195017), t288948, uint32_t(4)); }); });
{ double n3_118345 = 0.0;
for (; (n3_118345 < 4.0); (n3_118345 = (n3_118345 + 1.0))) {
{
Value u_118346 = f417(t_118341, 2.4, n3_118345, Value(4.0), undefined);
(void)({ const Value t288950 = p_118343; ({ const Value t288951[] = {Value(({ double t288952 = (num(x_118338) - 0.56); (t288952 - (num(u_118346) * 0.04)); })), Value((1.06 - (num(u_118346) * 0.5))), Value(0.005), Value(0.014), TX(4037), Value(0.0)}; invoke(t288950, NM(549), SITE(195018), t288951, uint32_t(6)); }); });
}
} }
return undefined;
}
// at 183169
Value w21894(const Call& c) { Globals& G = *now_; (void)c;   const Value k_118368 = c.fn->held_()[0]; const double x_118367 = num(c.fn->held_()[1]); const Value t0_118370 = c.fn->held_()[2];  Value t_118374 = c[0]; 
Value m3_118375 = ({ const Value t289014 = k_118368; ({ const Value t289015[] = {t_118374}; invoke(t289014, NM(81), SITE(195070), t289015, uint32_t(1)); }); });
if (equal(({ Value t289017; t289017 = ({ const Value t289018 = m3_118375; if (t289018.none()) goto L289016; get(t289018, NM(361), SITE(195071)); }); L289016: t289017; }), TX(4391))) {
(void)f6114(m3_118375, Value((x_118367 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t289020 = ((num(t_118374) - num(t0_118370)) - 0.1); (t289020 / (num(G.TAU79_6298) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t289019[] = {t_118374, add(t0_118370, Value(0.1))}; call(G.swing2_6049, undefined, t289019, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(1186), {listed({m3_118375})});
}
// drift 183808
Value w21982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118592 = c[0]; 
return Value(({ double t289674 = ({ Value t289672 = ({ Value t289671 = ({ double t289668 = ({ Value t289667 = get(v_118592, NM(123), SITE(195642)); (num(t289667) - num(get(v_118592, NM(442), SITE(195643)))); }); add(Value(t289668), get(get(v_118592, NM(806), SITE(195644)), NM(140), SITE(195645))); }); add(t289671, ({ const Value t289670 = ({ const Value t289669 = get(get(v_118592, NM(2219), SITE(195646)), NM(4420), SITE(195647)); truthy(t289669) ? t289669 : get(get(v_118592, NM(2219), SITE(195648)), NM(4421), SITE(195649)); }); truthy(t289670) ? t289670 : Value(0.0); })); }); (num(t289672) - num(get(get(v_118592, NM(2219), SITE(195650)), NM(4038), SITE(195651)))); }); (t289674 - num(({ const Value t289673 = v_118592; invoke(t289673, NM(2978), SITE(195652), nullptr, uint32_t(0)); }))); }));
}
// function 184361
Value w22062(const Call& c) { (void)c;   const Value G23_118779 = c.fn->held_()[0]; const double up6_118787 = num(c.fn->held_()[1]);  Value p2_118829 = c[0]; 
return ({ const Value t290798 = p2_118829; ({ const Value t290799[] = {get(G23_118779, NM(2148), SITE(196789)), Value(0.0), Value(function(w22063, "", 1, {Value(up6_118787), G23_118779}, 2))}; invoke(t290798, NM(664), SITE(196790), t290799, uint32_t(3)); }); });
}
// save 184582
Value w22103(const Call& c) { (void)c;   const Value app_118954 = c.fn->held_()[0];  Value m3_118957 = c[0]; 
return ({ const Value t291077 = get(app_118954, NM(1642), SITE(197084)); ({ const Value t291078[] = {TX(1589), m3_118957}; invoke(t291077, NM(76), SITE(197085), t291078, uint32_t(2)); }); });
}
// function 184925
Value w22182(const Call& c) { (void)c;   const Value G23_119146 = c.fn->held_()[0]; const Value m3_119147 = c.fn->held_()[1]; const Value t_119148 = c.fn->held_()[2];  Value p_119151 = c[0]; 
return f6674(p_119151, G23_119146, m3_119147, t_119148);
}
// lid5 185071
Value w22202(const Call& c) { Globals& G = *now_; (void)c;     Value p_119191 = c[0]; Value h4_119192 = c[1]; 
(void)({ const Value t291601 = p_119191; ({ const Value t291602[] = {glue({TX(89), Value(((-0.17) * num(h4_119192))), TX(17373), Value((0.2 * num(h4_119192))), TX(67), Value((0.17 * num(h4_119192))), TX(11857)}), TX(17374), G.INK16_6383, Value(0.006)}; invoke(t291601, NM(550), SITE(197573), t291602, uint32_t(4)); }); });
(void)({ const Value t291603 = p_119191; ({ const Value t291604[] = {Value(0.0), Value((0.14 * num(h4_119192))), Value((0.03 * num(h4_119192))), TX(17027), G.INK16_6383, Value(0.005)}; invoke(t291603, NM(171), SITE(197574), t291604, uint32_t(6)); }); });
return undefined;
}
// at 185245
Value w22218(const Call& c) { (void)c;   const Value was_119243 = c.fn->held_()[0]; const Value own9_119242 = c.fn->held_()[1];  Value t_119244 = c[0]; 
Value r4_119245 = ({ const Value t291720[] = {t_119244}; call(was_119243, undefined, t291720, uint32_t(1)); });
(void)({ const Value t291724 = ({ const Value t291722 = ({ const Value t291721 = get(r4_119245, NM(2425), SITE(197641)); truthy(t291721) ? t291721 : Value(array()); }); ({ const Value t291723[] = {Value(function(w22219, "", 1, {own9_119242}, 2))}; invoke(t291722, NM(16), SITE(197642), t291723, uint32_t(1)); }); }); set(r4_119245, NM(2425), t291724, SITE(197643)); t291724; });
return r4_119245;
}
// topAt 185613
Value w22285(const Call& c) { Globals& G = *now_; (void)c;     Value a2_119423 = c[0]; 
double i_119424 = 0.0;
while ((({ double t292209 = i_119424; (t292209 < (num(lengthOf(G.TOP14_6432, SITE(197995))) - 2.0)); }) && less(element(({ Value t292210 = G.TOP14_6432; element(t292210, (i_119424 + 1.0)); }), 0.0), a2_119423, 0))) {
(i_119424 = (i_119424 + 1.0));
}
const Value t292213 = listOf(listed({({ Value t292211 = G.TOP14_6432; element(t292211, i_119424); }), ({ Value t292212 = G.TOP14_6432; element(t292212, (i_119424 + 1.0)); })})); Value p_119425 = element(t292213, 0.0); Value q2_119426 = element(t292213, 1.0);
return ({ const Value t292214[] = {element(p_119425, 1.0), element(q2_119426, 1.0), ({ const Value t292215[] = {Value(({ double t292217 = (num(a2_119423) - num(element(p_119425, 0.0))); (t292217 / ({ Value t292216 = element(q2_119426, 0.0); (num(t292216) - num(element(p_119425, 0.0))); })); }))}; call(G.clamp58_6411, undefined, t292215, uint32_t(1)); })}; call(G.mix31_6412, undefined, t292214, uint32_t(3)); });
}
// truck2 186018
Value w22339(const Call& c) { Globals& G = *now_; (void)c;     Value p_119696 = c[0]; Value o_119697 = c[1]; 
const Value t292824 = o_119697; needObject(t292824); Value lift6_119698 = get(t292824, NM(882), SITE(198312)); Value roll6_119699 = get(t292824, NM(374), SITE(198313)); Value Y_119700 = TX(17529);
(void)({ const Value t292825 = p_119696; ({ const Value t292826[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t292825, NM(239), SITE(198314), t292826, uint32_t(4)); }); });
(void)({ const Value t292827 = p_119696; ({ const Value t292828[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(17530)}; invoke(t292827, NM(61), SITE(198315), t292828, uint32_t(5)); }); });
(void)({ const Value t292829 = p_119696; ({ const Value t292830[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_119698, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_6458, NM(270), SITE(198316)))) + 0.32)), Value((num(lift6_119698) - 0.02))})}), TX(1840), Value(0.1)}; invoke(t292829, NM(570), SITE(198317), t292830, uint32_t(3)); }); });
(void)({ const Value t292831 = p_119696; ({ const Value t292832[] = {Value(((-num(get(G.TRUCK2_6458, NM(270), SITE(198318)))) - 0.36)), Value((num(lift6_119698) - 0.07)), Value(0.7), Value(0.07), TX(17531)}; invoke(t292831, NM(61), SITE(198319), t292832, uint32_t(5)); }); });
(void)({ const Value t292833 = p_119696; ({ const Value t292834[] = {listed({listed({Value(((-num(get(G.TRUCK2_6458, NM(270), SITE(198320)))) + 0.28)), lift6_119698}), listed({Value(((-num(get(G.TRUCK2_6458, NM(270), SITE(198321)))) + 0.36)), add(lift6_119698, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_6458, NM(270), SITE(198322)))) + 0.42)), add(lift6_119698, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_6458, NM(270), SITE(198323)))) + 0.36)), Value((num(lift6_119698) - 0.05))})}), TX(17531)}; invoke(t292833, NM(124), SITE(198324), t292834, uint32_t(2)); }); });
(void)({ const Value t292835 = p_119696; ({ const Value t292836[] = {listed({listed({Value(((-num(get(G.TRUCK2_6458, NM(270), SITE(198325)))) - 0.28)), lift6_119698}), listed({Value(((-num(get(G.TRUCK2_6458, NM(270), SITE(198326)))) - 0.37)), add(lift6_119698, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_6458, NM(270), SITE(198327)))) - 0.42)), add(lift6_119698, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_6458, NM(270), SITE(198328)))) - 0.36)), Value((num(lift6_119698) - 0.05))})}), TX(17531)}; invoke(t292835, NM(124), SITE(198329), t292836, uint32_t(2)); }); });
(void)({ const Value t292837 = p_119696; ({ const Value t292838[] = {TX(17532), Y_119700}; invoke(t292837, NM(550), SITE(198330), t292838, uint32_t(2)); }); });
(void)({ const Value t292839 = p_119696; ({ const Value t292840[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(17533), Value(0.02)}; invoke(t292839, NM(117), SITE(198331), t292840, uint32_t(3)); }); });
for (Walk t292841(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t292841.next();) { const Value t292842 = listOf(t292841.now()); Value a2_119706 = element(t292842, 0.0); Value w_119707 = element(t292842, 1.0);
{
(void)({ const Value t292843 = p_119696; ({ const Value t292844[] = {a2_119706, Value(0.92), w_119707, Value(0.38), TX(17534), TX(17535), Value(0.02), Value(0.012)}; invoke(t292843, NM(61), SITE(198332), t292844, uint32_t(8)); }); });
(void)({ const Value t292845 = p_119696; ({ const Value t292846[] = {Value((num(add(a2_119706, Value((num(w_119707) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(17536), Value(0.0)}; invoke(t292845, NM(61), SITE(198333), t292846, uint32_t(6)); }); });
}
}
(void)({ const Value t292847 = p_119696; ({ const Value t292848[] = {TX(17537), TX(17538), Value(0.0)}; invoke(t292847, NM(550), SITE(198334), t292848, uint32_t(3)); }); });
(void)({ const Value t292849 = p_119696; ({ const Value t292850[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1840), Value(0.14)}; invoke(t292849, NM(570), SITE(198335), t292850, uint32_t(3)); }); });
(void)({ const Value t292851 = p_119696; ({ const Value t292852[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(6374), Value(0.17)}; invoke(t292851, NM(570), SITE(198336), t292852, uint32_t(3)); }); });
(void)({ const Value t292853 = p_119696; ({ const Value t292854[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5882), Value(0.09)}; invoke(t292853, NM(570), SITE(198337), t292854, uint32_t(3)); }); });
(void)({ const Value t292855 = p_119696; ({ const Value t292856[] = {Value(0.15), Value(2.42), Value(0.1), TX(1840)}; invoke(t292855, NM(171), SITE(198338), t292856, uint32_t(4)); }); });
(void)({ const Value t292857 = p_119696; ({ const Value t292858[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4645), Value(0.022)}; invoke(t292857, NM(117), SITE(198339), t292858, uint32_t(3)); }); });
(void)({ const Value t292859 = p_119696; ({ const Value t292860[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(6374), Value(0.035)}; invoke(t292859, NM(275), SITE(198340), t292860, uint32_t(7)); }); });
(void)({ const Value t292861 = p_119696; ({ const Value t292862[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5882), Value(1.0), Value(0.04)}; invoke(t292861, NM(61), SITE(198341), t292862, uint32_t(7)); }); });
(void)({ const Value t292863 = p_119696; ({ const Value t292864[] = {TX(17539), Y_119700}; invoke(t292863, NM(550), SITE(198342), t292864, uint32_t(2)); }); });
(void)({ const Value t292865 = p_119696; ({ const Value t292866[] = {TX(17540), TX(17541)}; invoke(t292865, NM(550), SITE(198343), t292866, uint32_t(2)); }); });
(void)({ const Value t292867 = p_119696; ({ const Value t292868[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(17542), Value(0.018)}; invoke(t292867, NM(117), SITE(198344), t292868, uint32_t(3)); }); });
(void)({ const Value t292869 = p_119696; ({ const Value t292870[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4616), Value(0.0)}; invoke(t292869, NM(61), SITE(198345), t292870, uint32_t(6)); }); });
(void)({ const Value t292871 = p_119696; ({ const Value t292872[] = {TX(17543), Value(4.4), Value(1.2), Value(0.19), TX(17544)}; invoke(t292871, NM(174), SITE(198346), t292872, uint32_t(5)); }); });
(void)({ const Value t292873 = p_119696; ({ const Value t292874[] = {TX(17545), Value(4.4), Value(1.03), Value(0.11), TX(17544), TX(11), Value(600.0)}; invoke(t292873, NM(174), SITE(198347), t292874, uint32_t(7)); }); });
(void)({ const Value t292875 = p_119696; ({ const Value t292876[] = {TX(17546), TX(17538), Value(0.0)}; invoke(t292875, NM(550), SITE(198348), t292876, uint32_t(3)); }); });
(void)({ const Value t292877 = p_119696; ({ const Value t292878[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(6374), Value(1.0), Value(0.03)}; invoke(t292877, NM(61), SITE(198349), t292878, uint32_t(7)); }); });
(void)({ const Value t292879 = p_119696; ({ const Value t292880[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_119697, NM(98), SITE(198350))) ? TX(17547) : TX(4782)), Value(1.0), Value(0.03)}; invoke(t292879, NM(61), SITE(198351), t292880, uint32_t(7)); }); });
(void)({ const Value t292881 = p_119696; ({ const Value t292882[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(17548), Value(0.0)}; invoke(t292881, NM(61), SITE(198352), t292882, uint32_t(6)); }); });
(void)({ const Value t292883 = p_119696; ({ const Value t292884[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5882)}; invoke(t292883, NM(61), SITE(198353), t292884, uint32_t(5)); }); });
(void)({ const Value t292885 = p_119696; ({ const Value t292886[] = {TX(17549), TX(17550)}; invoke(t292885, NM(550), SITE(198354), t292886, uint32_t(2)); }); });
(void)({ const Value t292887 = p_119696; ({ const Value t292888[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_119697, NM(98), SITE(198355))) ? TX(6088) : TX(4132)), Value(0.0)}; invoke(t292887, NM(61), SITE(198356), t292888, uint32_t(6)); }); });
(void)f22340(get(G.TRUCK2_6458, NM(148), SITE(198357)), Value(1.0), p_119696, roll6_119699);
(void)f22340(get(G.TRUCK2_6458, NM(149), SITE(198358)), undefined, p_119696, roll6_119699);
return undefined;
}
// wheel6 186019
Value f22340(Value a2_119702, Value two11_119703, Value p_119696, Value roll6_119699) { Globals& G = *now_; 
(void)({ const Value t292889 = p_119696; ({ const Value t292890[] = {a2_119702, get(G.TRUCK2_6458, NM(61), SITE(198359)), get(G.TRUCK2_6458, NM(61), SITE(198360)), TX(17551)}; invoke(t292889, NM(171), SITE(198361), t292890, uint32_t(4)); }); });
(void)({ const Value t292891 = p_119696; ({ const Value t292892[] = {a2_119702, get(G.TRUCK2_6458, NM(61), SITE(198362)), Value(0.26), TX(17552)}; invoke(t292891, NM(171), SITE(198363), t292892, uint32_t(4)); }); });
(void)({ const Value t292893 = p_119696; ({ const Value t292894[] = {a2_119702, get(G.TRUCK2_6458, NM(61), SITE(198364)), Value((truthy(two11_119703) ? 0.17 : 0.21)), (truthy(two11_119703) ? TX(5882) : TX(4782))}; invoke(t292893, NM(171), SITE(198365), t292894, uint32_t(4)); }); });
(void)({ const Value t292895 = p_119696; ({ const Value t292896[] = {a2_119702, get(G.TRUCK2_6458, NM(61), SITE(198366)), Value(0.06), TX(1840)}; invoke(t292895, NM(171), SITE(198367), t292896, uint32_t(4)); }); });
{ double i_119704 = 0.0;
for (; (i_119704 < 6.0); (i_119704 = (i_119704 + 1.0))) {
{
double e_119705 = (({ double t292898 = (i_119704 / 6.0); (t292898 * num(G.TAU83_6409)); }) - num(roll6_119699));
(void)({ const Value t292899 = p_119696; ({ const Value t292900[] = {add(a2_119702, Value((std::cos(e_119705) * 0.215))), add(get(G.TRUCK2_6458, NM(61), SITE(198368)), Value((std::sin(e_119705) * 0.215))), Value(0.018), TX(17439), Value(0.0)}; invoke(t292899, NM(171), SITE(198369), t292900, uint32_t(5)); }); });
}
} }
return undefined;
}
// sign 186143
Value w22346(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119745 = c[0]; Value n3_119746 = c[1]; 
return ({ const Value t293031[] = {get(c2_119745, NM(174), SITE(198433)), Value(({ double t293032 = G.GLOW3_6452; (t293032 + (num(n3_119746) * 0.16)); })), Value((({ double t293033 = G.GLOW3_6452; (t293033 + (num(n3_119746) * 0.16)); }) + 0.22))}; call(G.st3_6414, undefined, t293031, uint32_t(3)); });
}
// function 187256
Value w22490(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t294599 = null; set(self, NM(481), t294599, SITE(199775)); t294599; });
(void)({ const bool t294600 = true; set(self, NM(1394), Value(t294600), SITE(199776)); t294600; });
return undefined;
}
// sheets 187330
Value w22500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_120371 = c[0]; Value low9_120372 = c[1]; 
double d_120373 = Jmin(2.0, num(({ const Value t294681 = get(self, NM(2824), SITE(199863)); truthy(t294681) ? t294681 : Value(1.0); }))); Value w_120374 = get(self, NM(4), SITE(199864)); double h4_120375 = Jround((num(w_120374) * num(high4_120371)));
(void)({ Value t294683 = get(self, NM(186), SITE(199865)); ({ const double t294682 = Jround((num(w_120374) * d_120373)); set(t294683, NM(29), Value(t294682), SITE(199866)); t294682; }); });
(void)({ const double t294684 = Jround((h4_120375 * d_120373)); set(get(self, NM(186), SITE(199867)), NM(42), Value(t294684), SITE(199868)); t294684; });
(void)({ const double t294685 = (num(w_120374) * d_120373); set(self, NM(152), Value(t294685), SITE(199869)); t294685; });
(void)({ const double t294687 = ({ Value t294686 = get(get(self, NM(186), SITE(199870)), NM(42), SITE(199871)); (num(t294686) - (num(low9_120372) * num(get(self, NM(152), SITE(199872))))); }); set(self, NM(368), Value(t294687), SITE(199873)); t294687; });
(void)({ const Value t294688 = f22501(w_120374, d_120373, h4_120375); set(self, NM(481), t294688, SITE(199874)); t294688; });
(void)({ const Value t294689 = f22501(w_120374, d_120373, h4_120375); set(self, NM(189), t294689, SITE(199875)); t294689; });
return listed({get(self, NM(481), SITE(199876)), get(self, NM(189), SITE(199877)), Value(d_120373)});
}
// pack 187534
Value w22527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120476 = c[0]; Value a2_120477 = c[1]; Value b_120478 = c[2]; Value n3_120479 = c[3]; Value held6_120480 = c[4]; 
(void)({ const Value t295009 = p_120476; ({ const Value t295010[] = {Value((num(a2_120477) - 0.078)), b_120478, Value(0.156), Value(0.021), ({ const Value t295011 = p_120476; ({ const Value t295012[] = {Value(0.0), b_120478, Value(0.0), add(b_120478, Value(0.021)), listed({Value(0.0), TX(17767)}), listed({Value(1.0), TX(17768)})}; invoke(t295011, NM(127), SITE(200121), t295012, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t295009, NM(61), SITE(200122), t295010, uint32_t(8)); }); });
{ double i_120481 = 1.0;
for (; (i_120481 < 5.0); (i_120481 = (i_120481 + 1.0))) {
(void)({ const Value t295014 = p_120476; ({ const Value t295015[] = {listed({listed({Value((num(a2_120477) - 0.075)), add(b_120478, Value((i_120481 * 0.0042)))}), listed({add(a2_120477, Value(0.075)), add(b_120478, Value((i_120481 * 0.0042)))})}), TX(17769), Value(0.0008)}; invoke(t295014, NM(117), SITE(200123), t295015, uint32_t(3)); }); });
} }
(void)({ const Value t295016 = p_120476; ({ const Value t295017[] = {Value(({ double t295019 = (num(a2_120477) - 0.012); (t295019 + (truthy(held6_120480) ? 0.0 : ((num(({ const Value t295018[] = {Value(9.0), n3_120479}; call(G.hash_268, undefined, t295018, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_120478) - 0.001)), Value(0.02), Value(0.023), TX(17770), TX(17771), Value(0.002), Value(0.001)}; invoke(t295016, NM(61), SITE(200124), t295017, uint32_t(8)); }); });
return undefined;
}
// function 187953
Value w22581(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120734 = c[0]; 
(void)({ const Value t295630 = p3_120734; ({ const Value t295631[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(17810), G.INK20_6517, Value(0.001), Value(0.0014)}; invoke(t295630, NM(61), SITE(200529), t295631, uint32_t(8)); }); });
(void)({ const Value t295632 = p3_120734; ({ const Value t295633[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(17659), G.INK20_6517, Value(0.0012)}; invoke(t295632, NM(124), SITE(200530), t295633, uint32_t(4)); }); });
(void)({ const Value t295634 = p3_120734; ({ const Value t295635[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(17811), Value(0.0)}; invoke(t295634, NM(124), SITE(200531), t295635, uint32_t(3)); }); });
return undefined;
}
// function 188352
Value w22634(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120978 = c[0]; 
(void)({ const Value t296206 = p3_120978; ({ const Value t296207[] = {Value(0.0), Value(0.07), Value(0.065), TX(17374), G.INK21_6539}; invoke(t296206, NM(171), SITE(200755), t296207, uint32_t(5)); }); });
(void)({ const Value t296208 = p3_120978; ({ const Value t296209[] = {Value(0.0), Value(0.07), Value(0.05), TX(4700), Value(0.0)}; invoke(t296208, NM(171), SITE(200756), t296209, uint32_t(5)); }); });
(void)({ const Value t296210 = p3_120978; ({ const Value t296211[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(17911)}; invoke(t296210, NM(61), SITE(200757), t296211, uint32_t(5)); }); });
(void)({ const Value t296212 = p3_120978; ({ const Value t296213[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_6539, Value(0.008)}; invoke(t296212, NM(117), SITE(200758), t296213, uint32_t(3)); }); });
return undefined;
}
// tip 188383
Value w22638(const Call& c) { (void)c;     Value q2_120984 = c[0]; 
return made(SHAPE(3092), {TX(1108), Value(9.6), Value(8.0), listed({TX(3637), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4713), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4713), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4713), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4713), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4897), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w22639, "live", 2, {q2_120984}, 2))});
}
// lamp 189376
Value w22812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_121423 = c[0]; Value more8_121424 = c[1]; 
Value E2_121425 = get(self, NM(704), SITE(201315)); Value y_121426 = ({ const Value t297466 = l_121423; ({ const Value t297467[] = {TX(20)}; invoke(t297466, NM(43), SITE(201316), t297467, uint32_t(1)); }); }); Value M7_121427 = get(self, NM(1420), SITE(201317));
(void)({ const Value t297468 = TX(524); set(y_121426, NM(517), t297468, SITE(201318)); t297468; });
(void)({ const Value t297469 = glue({TX(470), get(E2_121425, NM(1247), SITE(201319)), TX(22)}); set(y_121426, NM(27), t297469, SITE(201320)); t297469; });
(void)({ const Value t297470 = y_121426; ({ const Value t297471[] = {Value(0.0), Value(0.0), get(l_121423, NM(29), SITE(201321)), get(l_121423, NM(42), SITE(201322))}; invoke(t297470, NM(46), SITE(201323), t297471, uint32_t(4)); }); });
(void)({ const Value t297472 = TX(742); set(y_121426, NM(517), t297472, SITE(201324)); t297472; });
for (Walk t297473(({ Arr* t297475 = array(2); spread(t297475, ({ const Value t297476 = get(E2_121425, NM(197), SITE(201325)); truthy(t297476) ? t297476 : Value(array()); })); spread(t297475, more8_121424); Value{t297475}; })); t297473.next();) { const Value t297474 = listOf(t297473.now()); Value a2_121428 = element(t297474, 0.0); Value b_121429 = element(t297474, 1.0); Value r4_121430 = element(t297474, 2.0); Value q2_121431 = element(t297474, 3.0); Value c2_121432 = element(t297474, 4.0); Value al_121433 = element(t297474, 5.0);
(void)({ double t297478 = (num(a2_121428) * num(M7_121427)); double t297479 = ({ Value t297477 = get(self, NM(368), SITE(201326)); (num(t297477) - (num(b_121429) * num(M7_121427))); }); double t297480 = (num(r4_121430) * num(M7_121427)); f2044(y_121426, Value(t297478), Value(t297479), Value(t297480), Value((num(q2_121431) * num(M7_121427))), c2_121432, al_121433); });
}
return undefined;
}
// function 189877
Value w22859(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121666 = c[0]; 
return ({ const Value t297913[] = {p2_121666, TX(2), Value(object())}; call(G.box9_2463, undefined, t297913, uint32_t(3)); });
}
// live 189889
Value w22861(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_121658 = c.fn->held_()[0]; const Value morning_121659 = c.fn->held_()[1];  Value p_121670 = c[0]; Value t_121671 = c[1]; Value q2_121672 = c[2]; 
(void)({ const Value t297916[] = {p_121670, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_121658) ? 3.0 : 9.0)), Value((truthy(stop2_121658) ? 41.0 : 47.0)), made(SHAPE(3128), {TX(17851), (truthy(stop2_121658) ? Value(12.0) : add(Value(8.0), t_121671))})}; call(G.clockface_6613, undefined, t297916, uint32_t(7)); });
if (!truthy(morning_121659)) {
{
(void)({ const Value t297917 = p_121670; ({ const Value t297918[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5931), Value(0.015)}; invoke(t297917, NM(117), SITE(201534), t297918, uint32_t(3)); }); });
(void)({ const Value t297919 = p_121670; ({ const Value t297920[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(17414)}; invoke(t297919, NM(124), SITE(201535), t297920, uint32_t(2)); }); });
}
}
if (truthy(stop2_121658)) {
{
(void)({ const Value t297921 = p_121670; ({ const Value t297922[] = {Value(2.72), Value(0.74), Value(function(w22862, "", 1, {}, 2))}; invoke(t297921, NM(664), SITE(201536), t297922, uint32_t(3)); }); });
(void)({ const Value t297923 = p_121670; ({ const Value t297924[] = {Value(1.4), Value(0.74), Value(function(w22863, "", 1, {}, 2))}; invoke(t297923, NM(664), SITE(201537), t297924, uint32_t(3)); }); });
(void)({ const Value t297925[] = {p_121670, t_121671, Value(1.4), Value(0.86)}; call(G.steam3_6557, undefined, t297925, uint32_t(4)); });
}
}
return undefined;
}
// live 190291
Value w22934(const Call& c) { (void)c;     Value p_121842 = c[0]; Value t_121843 = c[1]; Value q2_121844 = c[2]; 
(void)({ const Value t298482 = p_121842; ({ const Value t298483[] = {Value(3.5), Value(0.0), Value(function(w22935, "", 1, {q2_121844}, 2))}; invoke(t298482, NM(664), SITE(201812), t298483, uint32_t(3)); }); });
(void)({ const Value t298484 = q2_121844; ({ const Value t298485[] = {p_121842, t_121843, TX(2651), Value(4.95), made(SHAPE(3144), {Value(1.0), TX(1320), Value(1.0), Value(0.0)}), Value(0.47)}; invoke(t298484, NM(2204), SITE(201813), t298485, uint32_t(6)); }); });
return undefined;
}
// function 190470
Value w22964(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121905 = c[0]; 
(void)({ const Value t298732 = p2_121905; ({ const Value t298733[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t298732, NM(239), SITE(201913), t298733, uint32_t(4)); }); });
(void)({ const Value t298734 = p2_121905; ({ const Value t298735[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(18311), G.INK22_6594, Value(0.05)}; invoke(t298734, NM(61), SITE(201914), t298735, uint32_t(7)); }); });
(void)({ const Value t298736 = p2_121905; ({ const Value t298737[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(18311), G.INK22_6594, Value(0.04)}; invoke(t298736, NM(61), SITE(201915), t298737, uint32_t(7)); }); });
(void)({ const Value t298738 = p2_121905; ({ const Value t298739[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5931), Value(0.04)}; invoke(t298738, NM(570), SITE(201916), t298739, uint32_t(3)); }); });
for (Walk t298740(listed({Value((-0.52)), Value(0.32)})); t298740.next();) { Value x_121906 = t298740.now();
(void)({ const Value t298741 = p2_121905; ({ const Value t298742[] = {x_121906, Value(0.13), Value(0.13), TX(5538)}; invoke(t298741, NM(171), SITE(201917), t298742, uint32_t(4)); }); });
}
(void)({ const Value t298743 = p2_121905; ({ const Value t298744[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(18042)}; invoke(t298743, NM(549), SITE(201918), t298744, uint32_t(5)); }); });
return undefined;
}
// live 191707
Value w23202(const Call& c) { Globals& G = *now_; (void)c;     Value p_122612 = c[0]; Value t_122613 = c[1]; Value q3_122614 = c[2]; 
double j_122615 = (truthy(get(q3_122614, NM(780), SITE(202724))) ? 0.0 : ({ double t300526 = (std::fabs(num(({ const Value t300524[] = {Value((num(t_122613) * 7.0))}; call(G.sin12_6597, undefined, t300524, uint32_t(1)); }))) * 0.012); (t300526 * (0.6 + (0.4 * num(({ const Value t300525[] = {Value((num(t_122613) * 0.9))}; call(G.sin12_6597, undefined, t300525, uint32_t(1)); }))))); }));
(void)({ double t300530 = ((num(({ const Value t300527[] = {q3_122614, Value(1.2)}; call(G.pit2_6642, undefined, t300527, uint32_t(2)); })) - 0.12) + j_122615); f6776(p_122612, TX(2651), 0.54, Value(t300530), 1.2, made(SHAPE(3212), {t_122613, TX(1375), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4984), TX(4984), Value(function(w23203, "what", 1, {}, 2)), TX(4957), ((Jmod(num(t_122613), 5.0) < 3.0) ? TX(4937) : TX(2)), Value((-0.12)), Value(1.0), ({ const Value t300528 = q3_122614; ({ const Value t300529[] = {TX(2651), t_122613}; invoke(t300528, NM(2514), SITE(202725), t300529, uint32_t(2)); }); }), Value(!truthy(get(q3_122614, NM(780), SITE(202726)))), Value(0.0)})); });
(void)({ const Value t300531 = p_122612; ({ const Value t300532[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_122614, NM(542), SITE(202727))) * 0.16)), TX(18465), G.INK22_6594, Value(0.0), Value(0.005)}; invoke(t300531, NM(61), SITE(202728), t300532, uint32_t(8)); }); });
(void)({ const Value t300533 = p_122612; ({ const Value t300534[] = {Value((-0.1)), Value(((num(get(q3_122614, NM(542), SITE(202729))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(5878), Value(0.0)}; invoke(t300533, NM(61), SITE(202730), t300534, uint32_t(6)); }); });
return undefined;
}
// function 191808
Value w23227(const Call& c) { Globals& G = *now_; (void)c;     Value p_122686 = c[0]; Value w_122687 = c[1]; Value h4_122688 = c[2]; Value q3_122689 = c[3]; 
if (truthy(({ const Value t300675 = q3_122689; ({ const Value t300676[] = {TX(15859), TX(18608)}; invoke(t300675, NM(4462), SITE(202808), t300676, uint32_t(2)); }); }))) {
{
(void)({ const Value t300677 = p_122686; ({ const Value t300678[] = {Value((-0.1)), Value((-0.1)), add(w_122687, Value(0.2)), add(h4_122688, Value(0.2)), TX(18609), Value(0.0)}; invoke(t300677, NM(61), SITE(202809), t300678, uint32_t(6)); }); });
{ double y_122690 = ((num(h4_122688) * 0.45) - 0.1);
for (; (y_122690 > (-0.1)); (void)(y_122690 = (y_122690 - 0.1))) {
(void)({ const Value t300680 = p_122686; ({ const Value t300681[] = {listed({listed({Value((-0.1)), Value(y_122690)}), listed({add(w_122687, Value(0.1)), Value(y_122690)})}), TX(18610), Value(0.005)}; invoke(t300680, NM(117), SITE(202810), t300681, uint32_t(3)); }); });
} }
{ double x_122691 = 0.0;
for (; less(Value(x_122691), w_122687, 0); (void)(x_122691 = (x_122691 + 0.2))) {
(void)({ const Value t300683 = p_122686; ({ const Value t300684[] = {listed({listed({Value(x_122691), Value((-0.1))}), listed({Value(x_122691), Value((num(h4_122688) * 0.45))})}), TX(18611), Value(0.005)}; invoke(t300683, NM(117), SITE(202811), t300684, uint32_t(3)); }); });
} }
(void)({ const Value t300685 = p_122686; ({ const Value t300686[] = {Value((-0.1)), Value((num(h4_122688) * 0.45)), add(w_122687, Value(0.2)), Value(0.035), TX(18264), Value(0.0)}; invoke(t300685, NM(61), SITE(202812), t300686, uint32_t(6)); }); });
}
} else {
(void)({ const Value t300687[] = {p_122686, Value((-0.1)), add(w_122687, Value(0.2)), add(h4_122688, Value(0.2)), TX(18612), Value(0.16)}; call(G.planks3_6570, undefined, t300687, uint32_t(6)); });
}
(void)({ const Value t300688 = p_122686; ({ const Value t300689[] = {listed({listed({Value(0.9), add(h4_122688, Value(0.1))}), listed({Value(1.6), add(h4_122688, Value(0.1))}), listed({Value(1.3), Value((-0.1))}), listed({Value(0.3), Value((-0.1))})}), TX(18613), Value(0.0)}; invoke(t300688, NM(124), SITE(202813), t300689, uint32_t(3)); }); });
return undefined;
}
// act 191908
Value w23243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_122721 = c[0]; Value t_122722 = c[1]; Value who3_122723 = c[2]; Value a2_122724 = c[3]; Value t300801 = c[4]; if (t300801.undef()) t300801 = Value(object()); Value o_122725 = t300801; Value t300802 = c[5]; if (t300802.undef()) t300802 = Value(0.0); Value y_122726 = t300802; 
if ((!truthy(get(o_122725, NM(1833), SITE(202913))) && !truthy(({ const Value t300803 = self; ({ const Value t300804[] = {who3_122723}; invoke(t300803, NM(84), SITE(202914), t300804, uint32_t(1)); }); })))) {
return null;
}
Value on14_122727 = ({ const Value t300805 = self; ({ const Value t300806[] = {who3_122723, t_122722}; invoke(t300805, NM(2514), SITE(202915), t300806, uint32_t(2)); }); });
Value x_122728 = a2_122724; Value go4_122729 = Value(object());
if (truthy(({ const bool t300812 = ({ Value t300807 = get(o_122725, NM(1768), SITE(202916)); !equal(t300807, ({ 0.0; undefined; })); }); !t300812 ? Value(t300812) : ({ Value t300809; t300809 = ({ const Value t300810 = get(self, NM(501), SITE(202917)); if (t300810.none()) goto L300808; ({ const Value t300811[] = {who3_122723}; invoke(t300810, NM(84), SITE(202918), t300811, uint32_t(1)); }); }); L300808: t300809; }); }))) {
} else {
if ((({ Value t300813 = get(o_122725, NM(1768), SITE(202919)); !equal(t300813, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(1821), SITE(202920))))) {
{
Value f3_122734 = element(get(self, NM(177), SITE(202921)), who3_122723);
if (equal(f3_122734, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(780), SITE(202922)))) {
{
Value u_122735 = ({ const Value t300814[] = {Value(((num(t_122722) - num(f3_122734)) / 2.2))}; call(G.clamp63_6595, undefined, t300814, uint32_t(1)); }); double v_122736 = (1.0 - Jpow((1.0 - num(u_122735)), 2.0));
(void)(x_122728 = ({ const Value t300815[] = {get(o_122725, NM(1768), SITE(202923)), a2_122724, Value(v_122736)}; call(G.mix38_6596, undefined, t300815, uint32_t(3)); }));
if ((less(u_122735, Value(1.0), 0) && !truthy(get(o_122725, NM(801), SITE(202924))))) {
(void)(go4_122729 = made(SHAPE(3220), {Value(({ double t300816 = (num(x_122728) * 4.8); (t300816 * Jsign((num(a2_122724) - num(get(o_122725, NM(1768), SITE(202925)))))); })), Value((truthy(get(o_122725, NM(84), SITE(202926))) ? 1.0 : 0.0)), Value(Jsign((num(a2_122724) - num(get(o_122725, NM(1768), SITE(202927))))))}));
}
}
}
}
} else {
if (({ Value t300817 = get(o_122725, NM(1768), SITE(202928)); !equal(t300817, ({ 0.0; undefined; })); })) {
return null;
}
}
}
Value does_122730 = ({ Value t300819; t300819 = ({ const Value t300820 = get(self, NM(4464), SITE(202929)); if (t300820.none()) goto L300818; element(t300820, who3_122723); }); L300818: t300819; }); Value own9_122731 = element(G.DOES_6658, does_122730); Value pose4_122732 = (truthy(does_122730) ? ({ const Value t300824 = ({ Value t300822; t300822 = ({ const Value t300823 = own9_122731; if (t300823.none()) goto L300821; get(t300823, NM(361), SITE(202930)); }); L300821: t300822; }); truthy(t300824) ? t300824 : does_122730; }) : (truthy(on14_122727) ? ({ const Value t300827 = ({ const Value t300826 = get(o_122725, NM(1177), SITE(202931)); truthy(t300826) ? t300826 : ({ Value t300825 = G.SAY7_6657; element(t300825, get(o_122725, NM(361), SITE(202932))); }); }); truthy(t300827) ? t300827 : (truthy(get(o_122725, NM(801), SITE(202933))) ? TX(1464) : TX(497)); }) : get(o_122725, NM(361), SITE(202934)))); Value q2_122733 = ({ Obj* t300828 = object(7); copyInto(t300828, ({ const Value t300829[] = {who3_122723}; call(G.LOOK9_6601, undefined, t300829, uint32_t(1)); })); copyInto(t300828, o_122725); copyInto(t300828, (truthy(get(o_122725, NM(310), SITE(202935))) ? made(SHAPE(3221), {Value(0.0), TX(18615), Value(0.0)}) : Value(0.0))); t300828->put(NM(361), pose4_122732); t300828->put(NM(174), add(t_122722, Value((num(lengthOf(who3_122723, SITE(202936))) * 1.7)))); copyInto(t300828, own9_122731); copyInto(t300828, go4_122729); Value{t300828}; });
if (truthy(({ const Value t300830 = on14_122727; !truthy(t300830) ? t300830 : Value(equal(get(o_122725, NM(361), SITE(202937)), TX(1463))); }))) {
(void)({ const double t300831 = 0.0; set(q2_122733, NM(84), Value(t300831), SITE(202938)); t300831; });
}
if (truthy(get(o_122725, NM(1503), SITE(202939)))) {
(void)({ const Value t300832 = p_122721; ({ const Value t300833[] = {x_122728, Value(0.3), Value(0.3), Value(0.04)}; invoke(t300832, NM(239), SITE(202940), t300833, uint32_t(4)); }); });
}
(void)({ const Value t300834[] = {p_122721, x_122728, who3_122723, q2_122733, ({ const Value t300835 = y_122726; truthy(t300835) ? t300835 : Value((truthy(get(o_122725, NM(1503), SITE(202941))) ? 0.001 : 0.0)); })}; call(G.man2_6549, undefined, t300834, uint32_t(5)); });
if (truthy(get(o_122725, NM(310), SITE(202942)))) {
(void)({ const Value t300836[] = {p_122721, x_122728, y_122726, Value(function(w23244, "", 2, {o_122725}, 2))}; call(G.px2_6421, undefined, t300836, uint32_t(4)); });
}
return x_122728;
}
// back 192479
Value w23339(const Call& c) { Globals& G = *now_; (void)c;     Value p_123059 = c[0]; Value w_123060 = c[1]; Value h4_123061 = c[2]; Value o_123062 = c[3]; 
(void)({ const Value t301769[] = {p_123059, w_123060, Value(0.9), Value(1.0), TX(18756), Value(21.0), Value(5.0), Value(1.0)}; call(G.ridge8_6707, undefined, t301769, uint32_t(8)); });
(void)({ const Value t301770[] = {p_123059, w_123060, Value(0.6), Value(0.95), TX(18757), Value(22.0), Value(4.0), Value(1.0)}; call(G.ridge8_6707, undefined, t301770, uint32_t(8)); });
(void)({ const Value t301771 = p_123059; ({ const Value t301772[] = {Value((-0.1)), Value(0.4), add(w_123060, Value(0.2)), Value(0.5), TX(18758), Value(0.0)}; invoke(t301771, NM(61), SITE(203845), t301772, uint32_t(6)); }); });
{ double i_123063 = 0.0;
for (; (i_123063 < 22.0); (i_123063 = (i_123063 + 1.0))) {
(void)({ const Value t301774 = p_123059; ({ const Value t301775[] = {Value((num(({ const Value t301776[] = {Value(23.0), Value(i_123063)}; call(G.hash_268, undefined, t301776, uint32_t(2)); })) * num(w_123060))), Value((0.46 + (0.34 * num(({ const Value t301777[] = {Value(24.0), Value(i_123063)}; call(G.hash_268, undefined, t301777, uint32_t(2)); }))))), Value(0.09), Value(0.05), (truthy(Jmod(i_123063, 3.0)) ? TX(18759) : TX(18760)), Value(0.0)}; invoke(t301774, NM(549), SITE(203846), t301775, uint32_t(6)); }); });
} }
{ double i_123064 = 0.0;
for (; (i_123064 < 4.0); (i_123064 = (i_123064 + 1.0))) {
{
double a2_123065 = (num(w_123060) * (0.34 + (i_123064 * 0.2))); double s2_123066 = (1.0 - (i_123064 * 0.16));
(void)({ const Value t301779 = p_123059; ({ const Value t301780[] = {Value(a2_123065), Value(0.6), Value((0.05 * s2_123066)), Value((1.5 * s2_123066)), TX(16870), Value(0.0)}; invoke(t301779, NM(61), SITE(203847), t301780, uint32_t(6)); }); });
(void)({ const Value t301781 = p_123059; ({ const Value t301782[] = {Value((a2_123065 - (0.2 * s2_123066))), Value((0.6 + (1.28 * s2_123066))), Value((0.45 * s2_123066)), Value((0.05 * s2_123066)), TX(16870), Value(0.0)}; invoke(t301781, NM(61), SITE(203848), t301782, uint32_t(6)); }); });
}
} }
(void)({ const Value t301783 = p_123059; ({ const Value t301784[] = {Value(0.35), Value(0.45), Value(1.7), Value(0.95), TX(18735), TX(18761), Value(0.012)}; invoke(t301783, NM(61), SITE(203849), t301784, uint32_t(7)); }); });
(void)({ const Value t301785 = p_123059; ({ const Value t301786[] = {Value(0.25), Value(1.4), Value(1.9), Value(0.12), TX(17833), TX(18762), Value(0.012)}; invoke(t301785, NM(61), SITE(203850), t301786, uint32_t(7)); }); });
(void)({ const Value t301787 = p_123059; ({ const Value t301788[] = {Value(0.55), Value(0.72), Value(0.5), Value(0.38), TX(18119), TX(18761), Value(0.01)}; invoke(t301787, NM(61), SITE(203851), t301788, uint32_t(7)); }); });
(void)({ const Value t301789 = p_123059; ({ const Value t301790[] = {Value(1.35), Value(0.45), Value(0.4), Value(0.75), TX(1873), TX(18761), Value(0.01)}; invoke(t301789, NM(61), SITE(203852), t301790, uint32_t(7)); }); });
(void)({ const Value t301791 = p_123059; ({ const Value t301792[] = {Value(0.72), Value(1.52), Value(1.0), Value(0.3), TX(18121), TX(18762), Value(0.012)}; invoke(t301791, NM(61), SITE(203853), t301792, uint32_t(7)); }); });
(void)({ const Value t301793 = p_123059; ({ const Value t301794[] = {TX(18763), Value(1.22), Value(1.6), Value(0.18), TX(4447)}; invoke(t301793, NM(174), SITE(203854), t301794, uint32_t(5)); }); });
(void)({ const Value t301795 = p_123059; ({ const Value t301796[] = {Value(2.5), Value(0.45), Value(0.3), Value(0.8), TX(18764), TX(18765), Value(0.012)}; invoke(t301795, NM(61), SITE(203855), t301796, uint32_t(7)); }); });
(void)({ const Value t301797 = p_123059; ({ const Value t301798[] = {Value(2.55), Value(0.95), Value(0.2), Value(0.2), TX(17614), Value(0.0)}; invoke(t301797, NM(61), SITE(203856), t301798, uint32_t(6)); }); });
(void)({ const Value t301799 = p_123059; ({ const Value t301800[] = {Value(2.65), Value(1.38), Value(0.12), TX(17828), TX(18765), Value(0.012)}; invoke(t301799, NM(171), SITE(203857), t301800, uint32_t(6)); }); });
return undefined;
}
// wheel6 192839
Value f23413(Value a2_123299, double r4_123300, Value c2_123301, Value p_123291, double s2_123293) { Globals& G = *now_; if (missing(c2_123301)) c2_123301 = TX(4470); 
(void)({ const Value t302273 = p_123291; ({ const Value t302274[] = {a2_123299, Value(r4_123300), Value(r4_123300), TX(18835), G.INK23_6677, Value(0.012)}; invoke(t302273, NM(171), SITE(204044), t302274, uint32_t(6)); }); });
(void)({ const Value t302275 = p_123291; ({ const Value t302276[] = {a2_123299, Value(r4_123300), Value((r4_123300 * 0.55)), c2_123301, Value(0.0)}; invoke(t302275, NM(171), SITE(204045), t302276, uint32_t(5)); }); });
{ double i_123302 = 0.0;
for (; (i_123302 < 5.0); (i_123302 = (i_123302 + 1.0))) {
(void)({ const Value t302278 = p_123291; ({ const Value t302279[] = {listed({listed({a2_123299, Value(r4_123300)}), listed({add(a2_123299, Value(((num(({ const Value t302280[] = {Value(((({ double t302281 = i_123302; (t302281 * num(G.TAU89_6676)); }) / 5.0) - (s2_123293 / r4_123300)))}; call(G.cos12_6681, undefined, t302280, uint32_t(1)); })) * r4_123300) * 0.5))), Value((r4_123300 + ((num(({ const Value t302282[] = {Value(((({ double t302283 = i_123302; (t302283 * num(G.TAU89_6676)); }) / 5.0) - (s2_123293 / r4_123300)))}; call(G.sin13_6680, undefined, t302282, uint32_t(1)); })) * r4_123300) * 0.5)))})}), TX(18804), Value((r4_123300 * 0.1))}; invoke(t302278, NM(117), SITE(204046), t302279, uint32_t(3)); }); });
} }
return undefined;
}
// over 192904
Value w23417(const Call& c) { Globals& G = *now_; (void)c;   const Value pull2_123288 = c.fn->held_()[0]; const double X_123290 = num(c.fn->held_()[1]);  Value p_123312 = c[0]; Value t_123313 = c[1]; 
bool on14_123314 = (equal(pull2_123288, TX(766)) && less(({ const Value t302355[] = {Value((num(t_123313) * 8.0))}; call(G.sin13_6680, undefined, t302355, uint32_t(1)); }), Value(0.0), 1));
if (on14_123314) {
(void)({ const Value t302356 = p_123312; ({ const Value t302357[] = {Value(((X_123290 + 0.45) + 2.15)), Value(2.06), Value(0.55), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(0.8)}; invoke(t302356, NM(524), SITE(204086), t302357, uint32_t(5)); }); });
}
(void)({ const Value t302358 = p_123312; ({ const Value t302359[] = {Value(((X_123290 + 0.45) + 3.6)), Value((equal(pull2_123288, TX(180)) ? 1.0 : 0.8)), Value(0.7), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t302358, NM(524), SITE(204087), t302359, uint32_t(5)); }); });
return undefined;
}
// function 193713
Value w23606(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123689 = c[0]; 
return ({ const Value t303833 = self; ({ const Value t303834[] = {c2_123689}; invoke(t303833, NM(1498), SITE(205571), t303834, uint32_t(1)); }); });
}
// crowd5 194612
Value w23744(const Call& c) { Globals& G = *now_; (void)c;     Value k_123953 = c[0]; Value v_123954 = c[1]; 
return ({ const Value t304832 = ({ const Value t304828 = ({ const bool t304827 = equal(get(G.S43_6782, NM(1225), SITE(206531)), TX(52)); !t304827 ? Value(t304827) : get(get(G.S43_6782, NM(2514), SITE(206532)), NM(1838), SITE(206533)); }); !truthy(t304828) ? t304828 : Value(!truthy(get(G.stand8_6765, NM(2112), SITE(206534)))); }); !truthy(t304832) ? t304832 : ({ const Value t304829 = G.host4_6763; ({ const Value t304830[] = {TX(3009), made(SHAPE(1211), {k_123953, Value((num(v_123954) * num(({ Value t304831 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t304831, get(get(G.S43_6782, NM(2514), SITE(206535)), NM(1838), SITE(206536))); }))))})}; invoke(t304829, NM(2538), SITE(206537), t304830, uint32_t(2)); }); }); });
}
// function 194648
Value w23749(const Call& c) { (void)c;      
return f6842(true, Value(true));
}
// function 195061
Value w23788(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.shotHeld_6849 = false);
(void)f6856(Value(false));
return undefined;
}
// function 195205
Value w23810(const Call& c) { (void)c;      
return undefined;
}
// byHand 195212
Value w23813(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S43_6782, NM(2547), SITE(206980)), NM(4506), SITE(206981))));
}
// cycMic 195719
Value w23895(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t305719 = G.S43_6782; ({ const double t305718 = Jmod(num(add(get(G.S43_6782, NM(956), SITE(207416)), Value(1.0))), 3.0); set(t305719, NM(956), Value(t305718), SITE(207417)); t305718; }); });
(void)({ const Value t305720 = G.store4_5148; ({ const Value t305721[] = {TX(1448), get(G.S43_6782, NM(956), SITE(207418))}; invoke(t305720, NM(76), SITE(207419), t305721, uint32_t(2)); }); });
(void)f6829();
(void)f6871();
(void)call(G.showEar_6970, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195967
Value w23947(const Call& c) { (void)c;     Value d_124210 = c[0]; 
return get(d_124210, NM(91), SITE(207589));
}
// function 196337
Value w24067(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_124361 = c.fn->held_()[0]; const Value code_124360 = c.fn->held_()[1];  Value a2_124363 = c[0]; 
return ({ const bool t306945 = !equal(a2_124363, G.asking_7045); !t306945 ? Value(t306945) : ({ const Value t306943 = ({ const Value t306942[] = {element(m3_124361, a2_124363)}; call(G.codes_5605, undefined, t306942, uint32_t(1)); }); ({ const Value t306944[] = {code_124360}; invoke(t306943, NM(443), SITE(208426), t306944, uint32_t(1)); }); }); });
}
// still12 197273
Value w24209(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host4_6763, NM(219), SITE(208918)), NM(1992), SITE(208919)), Value(3.0), 0) && !((equal(get(G.S43_6782, NM(1225), SITE(208920)), TX(52)) && less(call(G.phase_6961, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6961, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// say5 198505
Value w24324(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124637 = restArgs(c, 0); 
(void)({ const Value t308001 = G.buf_7219; ({ const Value t308002[] = {q2_124637}; invoke(t308001, NM(2), SITE(209375), t308002, uint32_t(1)); }); });
for (Walk t308003(q2_124637); t308003.next();) { Value d_124638 = t308003.now();
if (truthy(({ Value t308005; t308005 = ({ const Value t308006 = d_124638; if (t308006.none()) goto L308004; get(t308006, NM(1785), SITE(209376)); }); L308004: t308005; }))) {
{
(void)({ const Value t308007 = G.move2_7220; ({ const Value t308008[] = {get(d_124638, NM(1785), SITE(209377))}; invoke(t308007, NM(2), SITE(209378), t308008, uint32_t(1)); }); });
(void)(G.open10_7217 = ({ Value t308009 = G.open10_7217; add(t308009, get(d_124638, NM(3430), SITE(209379))); }));
}
}
}
return undefined;
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)f14, "leafwork.js:26 make"},
{(const void*)w45, "roadshape.js:45 function"},
{(const void*)f183, "bodylight.js:60 tube"},
{(const void*)w481, "germanykit.js:8 shift"},
{(const void*)f509, "germanykit.js:48 faces"},
{(const void*)w523, "waterface.js:22 function"},
{(const void*)f549, "germanyview.js:113 has10"},
{(const void*)f683, "road.js:86 plain12"},
{(const void*)f846, "roadfine.js:49 bust"},
{(const void*)f908, "massif.js:22 X"},
{(const void*)w913, "massif.js:34 function"},
{(const void*)w990, "figure.js:208 bucket"},
{(const void*)w1021, "figure.js:212 grinder"},
{(const void*)w1139, "wildkin.js:117 function"},
{(const void*)f1151, "nature.js:18 tamed"},
{(const void*)f1186, "stationroom.js:11 side8"},
{(const void*)w1318, "restplace.js:53 function"},
{(const void*)g1338, "stationlocal.js:14 hop"}, {(const void*)w1338, "stationlocal.js:14 hop"},
{(const void*)w1382, "stationlocal.js:71 function"},
{(const void*)w1472, "stationlocal.js:128 function"},
{(const void*)w1549, "stationwild.js:17 function"},
{(const void*)w1584, "stationwild.js:30 function"},
{(const void*)g1653, "stationwild.js:58 function"}, {(const void*)w1653, "stationwild.js:58 function"},
{(const void*)w1711, "stationrest.js:54 function"},
{(const void*)g1795, "stationmoonrest.js:36 function"}, {(const void*)w1795, "stationmoonrest.js:36 function"},
{(const void*)w1880, "stationmoon.js:30 function"},
{(const void*)w1914, "stationway.js:28 function"},
{(const void*)w2057, "shopwrecks.js:30 function"},
{(const void*)f2131, "roadpaint.js:16 col"},
{(const void*)w2233, "roadpaint.js:111 function"},
{(const void*)f2317, "roadview.js:394 lean_"},
{(const void*)f2415, "roadview.js:570 put7"},
{(const void*)f2425, "roadview.js:576 wires"},
{(const void*)w2451, "roadview.js:627 r"},
{(const void*)f2481, "roadview.js:724 banks2"},
{(const void*)w2524, "roadview.js:779 function"},
{(const void*)w2527, "roadview.js:784 function"},
{(const void*)f2609, "roadview.js:208 tone3"}, {(const void*)w2609, "roadview.js:208 tone3"},
{(const void*)w2641, "roadview.js:311 function"},
{(const void*)w3083, "africamarket.js:66 function"},
{(const void*)f3089, "africamarket.js:90 r4"}, {(const void*)w3089, "africamarket.js:90 r4"},
{(const void*)w3113, "asiaview.js:128 function"},
{(const void*)f3138, "asiaview.js:182 r4"},
{(const void*)w3173, "asiaplaces.js:31 function"},
{(const void*)f3223, "asiaplaces.js:137 r4"}, {(const void*)w3223, "asiaplaces.js:137 r4"},
{(const void*)f3300, "floridaview.js:114 groves3"},
{(const void*)w3323, "floridaview.js:322 function"},
{(const void*)w3363, "floridaplaces.js:107 function"},
{(const void*)w3435, "mooncity.js:28 function"},
{(const void*)f3453, "mooncity.js:52 tube7"},
{(const void*)f3535, "mooncity.js:140 flood"}, {(const void*)w3535, "mooncity.js:140 flood"},
{(const void*)w3596, "mooncity.js:212 function"},
{(const void*)f3602, "mooncity.js:228 streetGlass"},
{(const void*)f3634, "moonsky.js:24 due"},
{(const void*)f3635, "moonsky.js:24 r4"}, {(const void*)w3635, "moonsky.js:24 r4"},
{(const void*)w3784, "japankit.js:157 function"},
{(const void*)f3785, "japankit.js:158 wob"},
{(const void*)w3835, "japantokyo.js:85 function"},
{(const void*)f3899, "japantokyo.js:192 ok2"},
{(const void*)f3933, "japantokyo.js:237 either3"},
{(const void*)f3977, "japansights.js:55 nakamise"}, {(const void*)w3977, "japansights.js:55 nakamise"},
{(const void*)f3992, "japansights.js:84 cranes"}, {(const void*)w3992, "japansights.js:84 cranes"},
{(const void*)f4060, "coarse.js:49 r4"},
{(const void*)f4087, "coarse.js:95 box11"},
{(const void*)w4131, "earth.js:47 function"},
{(const void*)w4220, "gorge.js:13 function"},
{(const void*)f4280, "sown.js:7 sown"},
{(const void*)w4316, "sown.js:51 function"},
{(const void*)w4330, "craters.js:12 function"},
{(const void*)f4404, "borewall.js:28 girth"},
{(const void*)f4405, "borewall.js:29 hoop"},
{(const void*)w4415, "borewall.js:47 function"},
{(const void*)w4471, "sites.js:321 function"},
{(const void*)f4524, "canyon.js:15 below4"},
{(const void*)f4548, "stop.js:20 verge5"},
{(const void*)f4570, "form3.js:15 shape9"},
{(const void*)w4761, "houses.js:43 sheet"},
{(const void*)f4766, "houses.js:51 flanks3"},
{(const void*)w4792, "loose.js:35 function"},
{(const void*)f4854, "meet.js:17 fr"},
{(const void*)w4926, "lines.js:9 function"},
{(const void*)w4987, "wetland.js:12 e"},
{(const void*)w5082, "solid.js:24 function"},
{(const void*)f5097, "solid.js:44 up6"},
{(const void*)w5167, "solid.js:81 function"},
{(const void*)f5180, "solid.js:87 on14"},
{(const void*)w5239, "solid.js:145 function"},
{(const void*)f5277, "fleet.js:7 build7"},
{(const void*)f5329, "rear.js:53 up6"},
{(const void*)w5405, "order.js:13 function"},
{(const void*)w5447, "manual.js:18 roll5"},
{(const void*)w5466, "radio.js:24 function"},
{(const void*)f5481, "board.js:27 long4"},
{(const void*)f5573, "builder.js:90 put8"},
{(const void*)f5611, "builder.js:16 dreamFor"},
{(const void*)w5845, "career.js:441 function"},
{(const void*)w5906, "career.js:752 function"},
{(const void*)w5922, "career.js:805 function"},
{(const void*)w5977, "career.js:929 function"},
{(const void*)w6216, "shopollie.js:144 function"},
{(const void*)f6332, "shophome.js:107 extras3"}, {(const void*)w6332, "shophome.js:107 extras3"},
{(const void*)w6341, "shophome.js:116 function"},
{(const void*)w6432, "shopshed.js:219 function"},
{(const void*)w6447, "shopshed.js:231 at"},
{(const void*)w6488, "shopshed.js:269 view"},
{(const void*)w6565, "shopacts.js:36 at"},
{(const void*)w6594, "shopacts.js:67 function"},
{(const void*)f6674, "shopdeal.js:25 worn3"},
{(const void*)f6692, "shopdeal.js:84 hand2"},
{(const void*)w6780, "storynear.js:70 function"},
{(const void*)w6853, "main.js:225 function"},
{(const void*)f6856, "main.js:230 spray2"},
{(const void*)w6973, "draw.js:37 crest"},
{(const void*)w7066, "draw.js:241 berth"},
{(const void*)w7382, "dials.js:73 function"},
{(const void*)w7461, "dials.js:190 function"},
{(const void*)w7497, "dials.js:288 pos"},
{(const void*)w7516, "dials.js:327 back"},
{(const void*)w7527, "dials.js:357 back"},
{(const void*)w7591, "dials.js:430 back"},
{(const void*)f7610, "dials.js:453 col"},
{(const void*)f7663, "dials.js:604 lamp8"},
{(const void*)w7769, "clocks.js:268 function"},
{(const void*)w7846, "beat.js:6 now"},
{(const void*)w7884, "leafwork.js:12 box"},
{(const void*)w7989, "loads.js:6 loadOf"},
{(const void*)w8316, "traffic.js:469 nose"},
{(const void*)w8357, "traffic.js:540 lid"},
{(const void*)w8438, "traffic.js:663 face"},
{(const void*)w8463, "eight.js:13 function"},
{(const void*)w8506, "eight.js:450 rear"},
{(const void*)w8564, "bones.js:19 st"},
{(const void*)w8629, "carpipes.js:18 function"},
{(const void*)w8703, "young.js:6 function"},
{(const void*)w8730, "young.js:32 redTurn"},
{(const void*)w8855, "street.js:9 round6"},
{(const void*)w8945, "icons.js:103 dash"},
{(const void*)w8998, "tells.js:5 cell"},
{(const void*)w9096, "cars2.js:372 bonnet"},
{(const void*)w9365, "blades.js:39 back"},
{(const void*)w9441, "form.js:44 resetTransform"},
{(const void*)w9449, "townside.js:17 function"},
{(const void*)w9525, "puff.js:3 make3"},
{(const void*)w9575, "water.js:64 function"},
{(const void*)w9605, "germanyview.js:57 rowers"},
{(const void*)f9631, "germanyview.js:92 h4"},
{(const void*)f9683, "germanydom.js:20 on14"},
{(const void*)w9816, "germanystation.js:70 shop"},
{(const void*)w9854, "alpsview.js:39 farm"},
{(const void*)w9856, "alpsview.js:41 refuge"},
{(const void*)f9864, "alpsview.js:51 H7"},
{(const void*)w9928, "alpsview.js:145 snowman"},
{(const void*)w9962, "germanysights.js:6 function"},
{(const void*)w9973, "germanysights.js:33 function"},
{(const void*)f10008, "germanysights.js:102 pil"},
{(const void*)w10012, "germanysights.js:108 tablefort"},
{(const void*)w10035, "germanysights.js:152 function"},
{(const void*)w10072, "germanyland.js:43 slab"},
{(const void*)w10229, "europe.js:14 function"},
{(const void*)w10312, "roadfine.js:56 function"},
{(const void*)w10344, "roadcars.js:85 canoe"},
{(const void*)w10444, "roadfast.js:83 function"},
{(const void*)w10480, "roadclose.js:92 halts"},
{(const void*)w10494, "roadsolid.js:39 stop"},
{(const void*)w10536, "roadroom.js:67 claim"},
{(const void*)w10542, "roadhand.js:13 constructor"},
{(const void*)w10594, "roadhand.js:134 home"},
{(const void*)w10642, "roadpast.js:77 gas_"},
{(const void*)f10673, "traffic.js:49 same"}, {(const void*)w10673, "traffic.js:49 same"},
{(const void*)w10719, "traffic.js:162 brim"},
{(const void*)w10770, "roadage.js:53 function"},
{(const void*)w10861, "roadage.js:173 hole"},
{(const void*)w10973, "figure.js:112 scratch"},
{(const void*)w11013, "fauna.js:108 reach_"},
{(const void*)w11050, "roadbeasts.js:31 function"},
{(const void*)w11115, "roadside.js:104 swing"},
{(const void*)w11293, "roadstop.js:134 function"},
{(const void*)g11473, "stationplays.js:124 function"}, {(const void*)w11473, "stationplays.js:124 function"},
{(const void*)g11474, "stationplays.js:125 function"}, {(const void*)w11474, "stationplays.js:125 function"},
{(const void*)w11477, "stationplays.js:127 function"},
{(const void*)w11479, "stationplays.js:127 function"},
{(const void*)g11509, "stationlife.js:52 out"}, {(const void*)w11509, "stationlife.js:52 out"},
{(const void*)w11547, "stationlife.js:106 z"},
{(const void*)w11583, "stationlife.js:149 function"},
{(const void*)w11653, "stationlife.js:225 function"},
{(const void*)w11658, "stationlife.js:233 clothes"},
{(const void*)w11813, "shopthings.js:1 bottles"},
{(const void*)w11822, "shopthings.js:1 clutch"},
{(const void*)w11838, "shopthings.js:1 hubclock"},
{(const void*)w11912, "cloudpaint.js:182 cc"},
{(const void*)w11942, "clouds.js:93 function"},
{(const void*)w11965, "clouds.js:173 free"},
{(const void*)w12039, "wild.js:18 when"},
{(const void*)w12078, "wild.js:85 function"},
{(const void*)w12127, "weatherview.js:42 bend"},
{(const void*)w12431, "light.js:25 near42"},
{(const void*)w12467, "stills.js:20 clear"},
{(const void*)w12489, "roadview.js:83 function"},
{(const void*)w12574, "alpssights.js:42 function"},
{(const void*)w12592, "alpssights.js:69 newhut"},
{(const void*)w12694, "alpsland.js:29 share"},
{(const void*)w12778, "alpslittles.js:45 wrestling"},
{(const void*)w12842, "nevadaview.js:10 pane6"},
{(const void*)w12859, "nevadaview.js:27 low3"},
{(const void*)w12902, "nevadaview.js:172 function"},
{(const void*)w12913, "nevadaview.js:208 ranch"},
{(const void*)w12927, "nevadaview.js:233 function"},
{(const void*)w13009, "nevadaland.js:4 sierra"},
{(const void*)w13123, "nevadathird.js:5 regions6"},
{(const void*)w13247, "nevadasights.js:130 function"},
{(const void*)w13257, "nevadasights.js:139 haulroad"},
{(const void*)w13323, "nevadalittles.js:53 yoga"},
{(const void*)w13344, "nevadalittles.js:83 conjurer"},
{(const void*)w13380, "nevadalittles.js:126 bearbin"},
{(const void*)w13462, "nevadacity.js:51 function"},
{(const void*)w13579, "africaplants.js:35 karoobush"},
{(const void*)w13606, "africalittles.js:22 table6"},
{(const void*)w13654, "africalittles.js:56 function"},
{(const void*)w13722, "africaview.js:27 function"},
{(const void*)w13762, "africaview.js:60 pitch"},
{(const void*)f13811, "stalls.js:17 up6"},
{(const void*)w13936, "asiaview.js:47 inside7"},
{(const void*)w14106, "asiaplaces.js:8 PT"},
{(const void*)w14107, "asiaplaces.js:9 region"},
{(const void*)w14132, "asiaplaces.js:159 function"},
{(const void*)w14183, "asiaplaces.js:212 monkeybridge"},
{(const void*)w14219, "africaplaces.js:7 shade8"},
{(const void*)w14227, "africaplaces.js:17 roll2"},
{(const void*)w14230, "africaplaces.js:22 bay"},
{(const void*)w14277, "africaplaces.js:156 function"},
{(const void*)w14344, "africa.js:8 function"},
{(const void*)w14526, "asia.js:104 species"},
{(const void*)w14542, "floridaview.js:13 function"},
{(const void*)w14576, "floridaview.js:113 function"},
{(const void*)w14669, "floridaview.js:245 jogger"},
{(const void*)w14758, "floridaplaces.js:45 function"},
{(const void*)w14856, "floridaplaces.js:238 bigwheel"},
{(const void*)w14858, "floridaplaces.js:238 function"},
{(const void*)w14912, "floridacity.js:5 city"},
{(const void*)w14949, "florida.js:5 warm11"},
{(const void*)w14968, "florida.js:46 function"},
{(const void*)w14977, "florida.js:65 function"},
{(const void*)w15112, "moontown.js:14 win2"},
{(const void*)w15113, "moontown.js:15 door2"},
{(const void*)w15185, "moontown.js:107 ramp"},
{(const void*)w15245, "mooncity.js:127 paint"},
{(const void*)w15331, "moonlockview.js:125 bystander"},
{(const void*)w15360, "moonsights.js:60 icecart"},
{(const void*)w15411, "dreamview.js:54 veil2"},
{(const void*)w15495, "japankit.js:15 higan"},
{(const void*)w15627, "japantokyo.js:210 deckAt"},
{(const void*)w15722, "japanplaces.js:76 stagehall"},
{(const void*)w15796, "japanlittles.js:68 egrets"},
{(const void*)w15954, "japan.js:91 function"},
{(const void*)f16033, "stamps.js:49 see3"},
{(const void*)w16103, "sown.js:6 good"},
{(const void*)w16105, "terraces.js:4 mid4"},
{(const void*)w16135, "roofs.js:53 function"},
{(const void*)f16139, "roofs.js:65 at19"},
{(const void*)f16148, "roofs.js:74 lead"},
{(const void*)w16157, "roofs.js:98 endWindow"},
{(const void*)w16173, "roofs.js:148 hasWord"},
{(const void*)w16233, "portal.js:28 styleOf"},
{(const void*)w16291, "sites.js:78 ball"},
{(const void*)f16332, "sites.js:138 cane2"},
{(const void*)w16368, "sites.js:194 up"},
{(const void*)w16425, "stakes.js:3 shine4"},
{(const void*)w16446, "backs.js:12 japan"},
{(const void*)w16448, "close.js:4 sheet3"},
{(const void*)w16490, "moon.js:23 function"},
{(const void*)w16621, "moon.js:139 function"},
{(const void*)f16704, "moon.js:173 left"},
{(const void*)w16734, "moon.js:221 function"},
{(const void*)w16778, "form3.js:90 half2"},
{(const void*)w16935, "scene.js:56 under"},
{(const void*)w17157, "scene.js:310 RGN"},
{(const void*)w17242, "scene.js:435 function"},
{(const void*)w17282, "sky.js:28 constructor"},
{(const void*)w17383, "out.js:26 box"},
{(const void*)w17438, "maker.js:25 function"},
{(const void*)w17492, "herd.js:9 constructor"},
{(const void*)w17534, "moonview.js:51 function"},
{(const void*)w17557, "moonview.js:96 function"},
{(const void*)w17772, "view.js:132 bars"},
{(const void*)w17783, "view.js:172 function"},
{(const void*)w17877, "glass.js:84 pearls"},
{(const void*)w17885, "glass.js:91 over"},
{(const void*)f18047, "scene.js:543 face7"},
{(const void*)w18188, "strip.js:16 skip"},
{(const void*)w18306, "garage.js:57 function"},
{(const void*)f18341, "rival.js:6 m3"},
{(const void*)w18365, "link.js:16 t"},
{(const void*)w18487, "eveningroad.js:41 function"},
{(const void*)w18511, "evening.js:52 skyOf"},
{(const void*)w18605, "crowd.js:249 function"},
{(const void*)w18664, "surroundlife.js:28 function"},
{(const void*)w19002, "surround.js:164 function"},
{(const void*)w19026, "surround.js:189 near_"},
{(const void*)w19123, "station.js:86 where"},
{(const void*)w19130, "station.js:100 function"},
{(const void*)w19133, "station.js:112 C7"},
{(const void*)w19150, "station.js:140 hum"},
{(const void*)w19159, "station.js:151 fetch"},
{(const void*)w19189, "station.js:210 wide"},
{(const void*)w19437, "venue.js:47 lie"},
{(const void*)f19491, "venue.js:123 q8"}, {(const void*)w19491, "venue.js:123 q8"},
{(const void*)w19510, "venue.js:151 function"},
{(const void*)w19875, "tilt.js:13 constructor"},
{(const void*)w19927, "hello.js:41 function"},
{(const void*)w20194, "story.js:210 act"},
{(const void*)w20308, "story.js:391 tease"},
{(const void*)w20314, "story.js:405 none"},
{(const void*)w20323, "story.js:422 ask"},
{(const void*)w20376, "story.js:516 function"},
{(const void*)w20407, "career.js:24 say3"},
{(const void*)w20437, "career.js:172 his"},
{(const void*)w20438, "career.js:172 cap3"},
{(const void*)w20454, "career.js:209 roadable"},
{(const void*)w20460, "career.js:215 forNew"},
{(const void*)w20472, "career.js:240 lastRuns"},
{(const void*)w20573, "career.js:485 fit2"},
{(const void*)w20696, "career.js:574 tyres"},
{(const void*)w20753, "career.js:643 fits"},
{(const void*)w20798, "career.js:820 oneIn"},
{(const void*)w20888, "career.js:1014 function"},
{(const void*)w20934, "career.js:1036 rented"},
{(const void*)f21036, "careerrun.js:76 sum5"},
{(const void*)w21046, "careerrun.js:99 function"},
{(const void*)w21128, "shopcar.js:5 constructor"},
{(const void*)w21152, "shopmarta.js:32 function"},
{(const void*)w21255, "shopollie.js:33 star2"},
{(const void*)w21272, "shopollie.js:81 parked"},
{(const void*)w21417, "shophome.js:1 plan"},
{(const void*)w21447, "shopdrive.js:27 dim"},
{(const void*)w21620, "shopshed.js:5 on7"},
{(const void*)w21621, "shopshed.js:5 rng6"},
{(const void*)w21628, "shopshed.js:34 cheese"},
{(const void*)w21704, "shopshed.js:111 at"},
{(const void*)w21712, "shopshed.js:114 play"},
{(const void*)w21803, "shoplife.js:23 at"},
{(const void*)w21838, "shoplife.js:32 function"},
{(const void*)w21883, "shoplife.js:46 function"},
{(const void*)w21894, "shoplife.js:49 at"},
{(const void*)w21982, "shopsound.js:54 drift"},
{(const void*)w22062, "shop.js:92 function"},
{(const void*)w22103, "shopview.js:18 save"},
{(const void*)w22182, "shopdeal.js:60 function"},
{(const void*)w22202, "shopbig.js:7 lid5"},
{(const void*)w22218, "shopbig.js:60 at"},
{(const void*)w22285, "firstplaces.js:43 topAt"},
{(const void*)w22339, "firstplaces.js:134 truck2"},
{(const void*)f22340, "firstplaces.js:135 wheel6"},
{(const void*)w22346, "firstplaces.js:155 sign"},
{(const void*)w22490, "tin.js:40 function"},
{(const void*)w22500, "tin.js:54 sheets"},
{(const void*)w22527, "tin.js:102 pack"},
{(const void*)w22581, "lastweek.js:87 function"},
{(const void*)w22634, "weekcard.js:84 function"},
{(const void*)w22638, "weekcard.js:90 tip"},
{(const void*)w22812, "weekcard.js:212 lamp"},
{(const void*)w22859, "storyart.js:55 function"},
{(const void*)w22861, "storyart.js:57 live"},
{(const void*)w22934, "storyart.js:102 live"},
{(const void*)w22964, "storyart.js:120 function"},
{(const void*)w23202, "storyart.js:224 live"},
{(const void*)w23227, "storyart.js:232 function"},
{(const void*)w23243, "storyart.js:256 act"},
{(const void*)w23339, "roadcards.js:35 back"},
{(const void*)f23413, "roadcards.js:88 wheel6"},
{(const void*)w23417, "roadcards.js:96 over"},
{(const void*)w23606, "careerview.js:216 function"},
{(const void*)w23744, "main.js:169 crowd5"},
{(const void*)w23749, "main.js:182 function"},
{(const void*)w23788, "main.js:268 function"},
{(const void*)w23810, "main.js:282 function"},
{(const void*)w23813, "main.js:284 byHand"},
{(const void*)w23895, "main.js:348 cycMic"},
{(const void*)w23947, "main.js:408 function"},
{(const void*)w24067, "main.js:496 function"},
{(const void*)w24209, "main.js:627 still12"},
{(const void*)w24324, "makerwork.js:3 say5"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
