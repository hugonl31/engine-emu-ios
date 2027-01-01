#include "game.hpp"
// make 9146
Value f14(Value name_8635, Value sh4_8636, double s2_8637) { Globals& G = *now_; 
Value kind3_8638 = element(G.KIND2_273, name_8635); Value out10_8639 = made(SHAPE(2), {Value(array()), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), Value(array()), Value(array())});
if (!truthy(kind3_8638)) {
return null;
}
Value all6_8640 = ({ const Value t162 = get(sh4_8636, NM(51), SITE(101)); truthy(t162) ? t162 : listed({sh4_8636}); }); Value low9_8641 = (truthy(get(sh4_8636, NM(52), SITE(103))) ? element(({ const Value t163[] = {listed({get(sh4_8636, NM(52), SITE(102))})}; call(G.box_278, undefined, t163, uint32_t(1)); }), 3.0) : Value(((equal(name_8635, TX(24)) || equal(kind3_8638, TX(25))) ? 0.0 : 0.1))); Value leafy_8643 = (equal(lengthOf(all6_8640, SITE(105)), Value(1.0)) ? all6_8640 : ({ const Value t164 = all6_8640; ({ const Value t165[] = {Value(function(w16, "", 1, {name_8635, kind3_8638, sh4_8636, all6_8640}, 2))}; invoke(t164, NM(70), SITE(104), t165, uint32_t(1)); }); })); Value wood5_8644 = (less(lengthOf(all6_8640, SITE(107)), Value(1.0), 1) ? ({ const Value t166 = all6_8640; ({ const Value t167[] = {Value(function(w17, "", 1, {sh4_8636, all6_8640, name_8635, kind3_8638}, 2))}; invoke(t166, NM(70), SITE(106), t167, uint32_t(1)); }); }) : Value(array()));
if (!truthy(lengthOf(leafy_8643, SITE(108)))) {
return null;
}
const Value t169 = listOf(({ const Value t168[] = {leafy_8643}; call(G.box_278, undefined, t168, uint32_t(1)); })); Value x02_8645 = element(t169, 0.0); Value x12_8646 = element(t169, 1.0); Box* y02_8647 = box(element(t169, 2.0)); Value y12_8648 = element(t169, 3.0);
if (!truthy(get(sh4_8636, NM(51), SITE(109)))) {
(void)(y02_8647->v = Value(Jmax(num(y02_8647->v), num(low9_8641))));
}
double W9_8649 = (num(x12_8646) - num(x02_8645)); double H7_8650 = (num(y12_8648) - num(y02_8647->v));
if (equal(name_8635, TX(26))) {
{
Value core2_8671 = Value(array());
{ double e_8676 = 0.0;
for (; (e_8676 <= 14.0); (e_8676 = (e_8676 + 1.0))) {
{
double u_8677 = (e_8676 / 14.0);
(void)({ const Value t171 = core2_8671; ({ const Value t172[] = {listed({({ const Value t173[] = {x02_8645, x12_8646, Value((0.1 + (0.8 * u_8677)))}; call(G.mix3_265, undefined, t173, uint32_t(3)); }), ({ Value t175 = y02_8647->v; add(t175, Value((H7_8650 * ({ double t174 = ((0.12 + (0.34 * std::sin((M_PI * u_8677)))) + (truthy(double(i32(e_8676) & i32(1.0))) ? 0.09 : 0.0)); (t174 + (0.06 * num(f20(Value(e_8676), 1.0, s2_8637)))); })))); })})}; invoke(t171, NM(2), SITE(110), t172, uint32_t(1)); }); });
}
} }
{ double e_8678 = 8.0;
for (; (e_8678 >= 0.0); (e_8678 = (e_8678 - 1.0))) {
(void)({ const Value t177 = core2_8671; ({ const Value t178[] = {listed({({ const Value t179[] = {x02_8645, x12_8646, Value((0.2 + ((0.6 * e_8678) / 8.0)))}; call(G.mix3_265, undefined, t179, uint32_t(3)); }), add(y02_8647->v, Value((H7_8650 * 0.03)))})}; invoke(t177, NM(2), SITE(111), t178, uint32_t(1)); }); });
} }
(void)({ const Value t180 = get(out10_8639, NM(65), SITE(112)); ({ const Value t181[] = {core2_8671, ({ const Value t182 = core2_8671; ({ const Value t183[] = {Value(function(w24, "", 1, {Value(reinterpret_cast<uint64_t>(y02_8647), 0)}, 2))}; invoke(t182, NM(16), SITE(113), t183, uint32_t(1)); }); })}; invoke(t180, NM(2), SITE(114), t181, uint32_t(2)); }); });
{ double i_8681 = 0.0;
for (; (i_8681 < 54.0); (i_8681 = (i_8681 + 1.0))) {
{
Value x_8682 = ({ const Value t185[] = {x02_8645, x12_8646, Value((0.07 + (0.86 * num(f20(Value(i_8681), 3.0, s2_8637)))))}; call(G.mix3_265, undefined, t185, uint32_t(3)); }); Value y_8683 = ({ Value t186 = y02_8647->v; add(t186, Value((H7_8650 * (0.26 + (0.62 * num(f20(Value(i_8681), 4.0, s2_8637))))))); }); double w_8684 = (W9_8649 * (0.022 + (0.016 * num(f20(Value(i_8681), 5.0, s2_8637))))); double u_8685 = (H7_8650 * (0.075 + (0.05 * num(f20(Value(i_8681), 6.0, s2_8637))))); double up6_8686 = ((num(y_8683) - num(y02_8647->v)) / H7_8650);
if ((!truthy(f18(x_8682, y_8683, y02_8647, leafy_8643)) || !truthy(f18(x_8682, add(y_8683, Value((u_8685 * 0.8))), y02_8647, leafy_8643)))) {
continue;
}
Value l_8687 = f23(x_8682, y_8683, w_8684, u_8685);
if ((Jmod(i_8681, 3.0) == 0.0)) {
{
(void)({ const Value t187 = get(out10_8639, NM(65), SITE(115)); ({ const Value t188[] = {l_8687}; invoke(t187, NM(2), SITE(116), t188, uint32_t(1)); }); });
continue;
}
}
for (Walk t189(listed({Value(0.0), Value(1.0)})); t189.next();) { Value o_8688 = t189.now();
if (({ Value t190 = f20(Value(i_8681), 7.0, s2_8637); less(t190, Value(((up6_8686 * 0.9) + (0.45 * ((truthy(o_8688) ? (num(x_8682) - num(x02_8645)) : (num(x12_8646) - num(x_8682))) / W9_8649)))), 0); })) {
(void)({ const Value t191 = element(((Jmod(i_8681, 3.0) == 1.0) ? get(out10_8639, NM(66), SITE(117)) : get(out10_8639, NM(67), SITE(118))), o_8688); ({ const Value t192[] = {l_8687}; invoke(t191, NM(2), SITE(119), t192, uint32_t(1)); }); });
}
}
}
} }
}
} else {
if (equal(kind3_8638, TX(27))) {
{
for (Walk t193(({ const Value t196 = ({ const Value t195 = get(sh4_8636, NM(54), SITE(120)); truthy(t195) ? t195 : Value(array()); }); invoke(t196, NM(71), SITE(121), nullptr, uint32_t(0)); })); t193.next();) { const Value t194 = listOf(t193.now()); Value n3_8689 = element(t194, 0.0); Value f3_8690 = element(t194, 1.0);
{
bool low__8692 = (std::sin(num(get(f3_8690, NM(60), SITE(122)))) < 0.1);
if (truthy(({ const Value t197 = get(f3_8690, NM(64), SITE(123)); truthy(t197) ? t197 : Value((low__8692 && less(get(f3_8690, NM(62), SITE(124)), Value(1.0), 1))); }))) {
{
Value l_8697 = listed({listed({Value(({ Value t199 = get(f3_8690, NM(7), SITE(125)); (num(t199) - (({ double t198 = std::cos(num(get(f3_8690, NM(60), SITE(126)))); (t198 * num(get(f3_8690, NM(61), SITE(127)))); }) * 0.1)); })), Value(({ Value t201 = get(f3_8690, NM(8), SITE(128)); (num(t201) - (({ double t200 = std::sin(num(get(f3_8690, NM(60), SITE(129)))); (t200 * num(get(f3_8690, NM(61), SITE(130)))); }) * 0.1)); }))})}); double N9_8698 = (num(get(f3_8690, NM(63), SITE(131))) * 2.0);
{ double e_8699 = 0.0;
for (; (e_8699 <= N9_8698); (e_8699 = (e_8699 + 1.0))) {
(void)({ const Value t203 = l_8697; ({ const Value t204[] = {({ double t205 = ((e_8699 / N9_8698) - 0.5); f25(t205, (truthy(double(i32(e_8699) & i32(1.0))) ? 0.62 : (truthy(get(f3_8690, NM(64), SITE(132))) ? 0.84 : 0.96)), f3_8690); })}; invoke(t203, NM(2), SITE(133), t204, uint32_t(1)); }); });
} }
(void)({ const Value t206 = get(out10_8639, NM(65), SITE(134)); ({ const Value t207[] = {l_8697}; invoke(t206, NM(2), SITE(135), t207, uint32_t(1)); }); });
continue;
}
}
double N8_8693 = (less(get(f3_8690, NM(62), SITE(136)), Value(1.0), 1) ? 4.0 : 1.0);
{ double e_8700 = 0.0;
for (; (e_8700 < N8_8693); (e_8700 = (e_8700 + 1.0))) {
{
double u_8701 = (((e_8700 + 0.5) / N8_8693) - 0.5);
(void)({ const Value t209 = get(out10_8639, NM(65), SITE(137)); ({ const Value t210[] = {listed({f25(u_8701, 0.0, f3_8690), f25((u_8701 - 0.07), 0.5, f3_8690), f25(u_8701, 0.84, f3_8690), f25((u_8701 + 0.05), 0.5, f3_8690)})}; invoke(t209, NM(2), SITE(138), t210, uint32_t(1)); }); });
}
} }
if ((!low__8692 || (Jmod(num(n3_8689), 3.0) == 0.0))) {
for (Walk t211(listed({Value(0.0), Value(1.0)})); t211.next();) { Value o_8702 = t211.now();
{
double d_8703 = ((({ double t212 = (truthy(o_8702) ? 1.0 : (-1.0)); (t212 * (std::cos(num(get(f3_8690, NM(60), SITE(139)))) + 0.0001)); }) > (-0.35)) ? 1.0 : 0.0);
if (!truthy(d_8703)) {
continue;
}
{ double e_8704 = 0.0;
for (; ({ double t214 = e_8704; (t214 < (less(get(f3_8690, NM(62), SITE(140)), Value(1.0), 1) ? 3.0 : 1.0)); }); (e_8704 = (e_8704 + 1.0))) {
{
double u_8705 = (less(get(f3_8690, NM(62), SITE(141)), Value(1.0), 1) ? ({ double t215 = (truthy(o_8702) ? (-1.0) : 1.0); (t215 * (0.1 + (0.13 * e_8704))); }) : 0.2);
(void)({ const Value t216 = element(get(out10_8639, NM(66), SITE(142)), o_8702); ({ const Value t217[] = {listed({f25(u_8705, 0.3, f3_8690), f25((u_8705 - 0.04), 0.6, f3_8690), f25(u_8705, 0.8, f3_8690), f25((u_8705 + 0.04), 0.6, f3_8690)})}; invoke(t216, NM(2), SITE(143), t217, uint32_t(1)); }); });
}
} }
}
}
}
}
}
}
} else {
if (equal(kind3_8638, TX(28))) {
{
double r4_8706 = (Jmin(W9_8649, (H7_8650 * 1.3)) * ((equal(name_8635, TX(24)) || equal(name_8635, TX(29))) ? 0.17 : 0.135)); double G22_8707 = (r4_8706 * 1.55);
double i_8708 = 0.0;
{ Value gy_8709 = add(y02_8647->v, Value((r4_8706 * 0.5)));
for (; less(gy_8709, y12_8648, 0); (void)(gy_8709 = add(gy_8709, Value((G22_8707 * 0.8))))) {
{ Value gx_8710 = ({ Value t220 = add(x02_8645, Value((r4_8706 * 0.4))); add(t220, Value(((double(i32(i_8708) & i32(1.0)) * G22_8707) * 0.5))); });
for (; less(gx_8710, x12_8646, 0); (void)(gx_8710 = add(gx_8710, Value(G22_8707)))) {
{
(i_8708 = (i_8708 + 1.0));
Value cx_8711 = ({ Value t221 = gx_8710; add(t221, Value((((num(f20(Value(i_8708), 1.0, s2_8637)) - 0.5) * G22_8707) * 1.15))); }); Value cy_8712 = ({ Value t222 = gy_8709; add(t222, Value((((num(f20(Value(i_8708), 2.0, s2_8637)) - 0.5) * G22_8707) * 1.2))); });
if ((!truthy(f18(cx_8711, cy_8712, y02_8647, leafy_8643)) || less(f20(Value(i_8708), 3.0, s2_8637), Value(0.2), 0))) {
continue;
}
double R6_8713 = (r4_8706 * (0.55 + (0.85 * num(f20(Value(i_8708), 4.0, s2_8637))))); double up6_8714 = ((num(cy_8712) - num(y02_8647->v)) / H7_8650);
if (truthy(({ const Value t223 = f18(cx_8711, Value((num(cy_8712) - (R6_8713 * 0.5))), y02_8647, leafy_8643); !truthy(t223) ? t223 : Value(less(f20(Value(i_8708), 5.0, s2_8637), Value((1.05 - (0.5 * up6_8714))), 0)); }))) {
{
Value l_8715 = Value(array()); double tilt2_8716 = ((num(f20(Value(i_8708), 8.0, s2_8637)) - 0.5) * 0.5); double A3_8717 = (1.08 + (0.16 * num(f20(Value(i_8708), 7.0, s2_8637)))); double B14_8718 = (0.84 - (0.22 * num(f20(Value(i_8708), 9.0, s2_8637))));
{ double e_8719 = 0.0;
for (; (e_8719 <= 5.0); (e_8719 = (e_8719 + 1.0))) {
{
double a2_8720 = (M_PI * (A3_8717 + ((B14_8718 * e_8719) / 5.0)));
(void)({ const Value t225 = l_8715; ({ const Value t226[] = {listed({add(cx_8711, Value((std::cos(a2_8720) * R6_8713))), add(add(cy_8712, Value(((std::sin(a2_8720) * R6_8713) * 0.74))), Value(((std::cos(a2_8720) * R6_8713) * tilt2_8716)))})}; invoke(t225, NM(2), SITE(144), t226, uint32_t(1)); }); });
}
} }
{ double e_8721 = 4.0;
for (; (e_8721 > 0.0); (e_8721 = (e_8721 - 1.0))) {
{
double a2_8722 = (M_PI * (A3_8717 + ((B14_8718 * e_8721) / 5.0))); Value v_8723 = ({ Value t229 = listed({Value(0.5), Value(0.38), Value(0.56), Value(0.4)}); element(t229, double(i32(({ double t228 = e_8721; (t228 + i_8708); })) & i32(3.0))); });
(void)({ const Value t230 = l_8715; ({ const Value t231[] = {listed({add(cx_8711, Value(((std::cos(a2_8722) * R6_8713) * 0.9))), add(add(cy_8712, Value(((std::sin(a2_8722) * R6_8713) * num(v_8723)))), Value(((std::cos(a2_8722) * R6_8713) * tilt2_8716)))})}; invoke(t230, NM(2), SITE(145), t231, uint32_t(1)); }); });
}
} }
(void)({ const Value t232 = get(out10_8639, NM(65), SITE(146)); ({ const Value t233[] = {f21(cx_8711, cy_8712, l_8715, y02_8647, leafy_8643)}; invoke(t232, NM(2), SITE(147), t233, uint32_t(1)); }); });
}
}
for (Walk t234(listed({Value(0.0), Value(1.0)})); t234.next();) { Value o_8724 = t234.now();
{
double d_8725 = (truthy(o_8724) ? 1.0 : (-1.0)); Value side8_8726 = ({ const Value t235[] = {Value((0.5 + ((d_8725 * (num(cx_8711) - (num(add(x02_8645, x12_8646)) / 2.0))) / W9_8649)))}; call(G.clamp4_264, undefined, t235, uint32_t(1)); });
if (({ Value t236 = f20(Value(i_8708), 6.0, s2_8637); less(t236, Value(((0.16 + (0.5 * up6_8714)) + (0.42 * num(side8_8726)))), 1); })) {
continue;
}
Value l_8727 = Value(array()); double m3_8728 = (M_PI * (0.5 - (d_8725 * 0.13)));
{ double e_8729 = 0.0;
for (; (e_8729 <= 5.0); (e_8729 = (e_8729 + 1.0))) {
{
double a2_8730 = (m3_8728 + (((e_8729 / 5.0) - 0.5) * 2.1));
(void)({ const Value t238 = l_8727; ({ const Value t239[] = {listed({add(cx_8711, Value(((std::cos(a2_8730) * R6_8713) * (truthy(double(i32(e_8729) & i32(1.0))) ? 1.02 : 0.86)))), add(cy_8712, Value(((std::sin(a2_8730) * R6_8713) * (truthy(double(i32(e_8729) & i32(1.0))) ? 0.84 : 0.7))))})}; invoke(t238, NM(2), SITE(148), t239, uint32_t(1)); }); });
}
} }
{ double e_8731 = 4.0;
for (; (e_8731 > 0.0); (e_8731 = (e_8731 - 1.0))) {
{
double a2_8732 = (m3_8728 + (((e_8731 / 5.0) - 0.5) * 2.1));
(void)({ const Value t241 = l_8727; ({ const Value t242[] = {listed({add(cx_8711, Value(((std::cos(a2_8732) * R6_8713) * 0.6))), add(cy_8712, Value(((std::sin(a2_8732) * R6_8713) * (truthy(double(i32(e_8731) & i32(1.0))) ? 0.34 : 0.44))))})}; invoke(t241, NM(2), SITE(149), t242, uint32_t(1)); }); });
}
} }
(void)({ const Value t243 = element(get(out10_8639, NM(66), SITE(150)), o_8724); ({ const Value t244[] = {f21(cx_8711, cy_8712, l_8727, y02_8647, leafy_8643)}; invoke(t243, NM(2), SITE(151), t244, uint32_t(1)); }); });
}
}
{ double e_8733 = 0.0;
for (; (e_8733 < 2.0); (e_8733 = (e_8733 + 1.0))) {
{
double a2_8734 = ({ Value t247 = ({ double t246 = i_8708; f20(Value(t246), (10.0 + e_8733), s2_8637); }); (num(t247) * G.TAU4_272); }); Value x_8735 = add(cx_8711, Value(((std::cos(a2_8734) * R6_8713) * 1.05))); Value y_8736 = add(cy_8712, Value(((std::sin(a2_8734) * R6_8713) * 0.8))); double q2_8737 = (r4_8706 * (0.15 + (0.08 * num(({ double t248 = i_8708; f20(Value(t248), (14.0 + e_8733), s2_8637); }))))); double t_8738 = (num(({ double t249 = i_8708; f20(Value(t249), (17.0 + e_8733), s2_8637); })) * 3.0);
if (!truthy(f18(x_8735, y_8736, y02_8647, leafy_8643))) {
continue;
}
Value l_8739 = listed({listed({Value((num(x_8735) - (std::cos(t_8738) * q2_8737))), Value((num(y_8736) - (std::sin(t_8738) * q2_8737)))}), listed({add(x_8735, Value(((std::sin(t_8738) * q2_8737) * 0.5))), Value((num(y_8736) - ((std::cos(t_8738) * q2_8737) * 0.5)))}), listed({add(x_8735, Value((std::cos(t_8738) * q2_8737))), add(y_8736, Value(((std::sin(t_8738) * q2_8737) * 1.3)))})});
if (({ double t251 = ((num(y_8736) - num(y02_8647->v)) / H7_8650); (t251 > (0.3 + (0.4 * num(({ double t250 = i_8708; f20(Value(t250), (20.0 + e_8733), s2_8637); }))))); })) {
for (Walk t252(listed({Value(0.0), Value(1.0)})); t252.next();) { Value o_8740 = t252.now();
{
if (less(({ const Value t253[] = {Value((0.5 + (({ double t254 = (truthy(o_8740) ? 1.0 : (-1.0)); (t254 * (num(x_8735) - (num(add(x02_8645, x12_8646)) / 2.0))); }) / W9_8649)))}; call(G.clamp4_264, undefined, t253, uint32_t(1)); }), Value(0.35), 1)) {
(void)({ const Value t255 = element(get(out10_8639, NM(67), SITE(152)), o_8740); ({ const Value t256[] = {l_8739}; invoke(t255, NM(2), SITE(153), t256, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t257 = get(out10_8639, NM(65), SITE(154)); ({ const Value t258[] = {l_8739}; invoke(t257, NM(2), SITE(155), t258, uint32_t(1)); }); });
}
}
} }
}
} }
} }
(void)({ const Value t259 = leafy_8643; ({ const Value t260[] = {Value(function(w26, "", 2, {Value(r4_8706), Value(reinterpret_cast<uint64_t>(y02_8647), 0), Value(H7_8650), wood5_8644, out10_8639, Value(s2_8637), leafy_8643}, 2))}; invoke(t259, NM(21), SITE(156), t260, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8638, TX(30))) {
{
double n3_8764 = ((H7_8650 > 0.7) ? 9.0 : 6.0);
{ double i_8765 = 0.0;
for (; (i_8765 < n3_8764); (i_8765 = (i_8765 + 1.0))) {
{
Value y_8766 = ({ Value t263 = y02_8647->v; add(t263, Value((H7_8650 * (0.04 + ((0.88 * ({ double t262 = i_8765; (t262 + (0.35 * num(f20(Value(i_8765), 1.0, s2_8637)))); })) / n3_8764))))); }); Value g_8767 = ({ const Value t264[] = {leafy_8643, y_8766, Value(1.0)}; call(G.span2_279, undefined, t264, uint32_t(3)); });
if (!truthy(g_8767)) {
continue;
}
const Value t265 = listOf(g_8767); Value a2_8768 = element(t265, 0.0); Value b_8769 = element(t265, 1.0); double w_8770 = (num(b_8769) - num(a2_8768)); double mid6_8771 = (num(add(a2_8768, b_8769)) / 2.0); double d_8772 = ((H7_8650 / n3_8764) * 0.5);
if ((w_8770 < 0.03)) {
continue;
}
double k_8773 = double(i32(Jmax(4.0, Jround((w_8770 / 0.035)))) | i32(1.0)); Value l_8774 = Value(array());
{ double e_8775 = 0.0;
for (; (e_8775 <= k_8773); (e_8775 = (e_8775 + 1.0))) {
{
double u_8776 = (e_8775 / k_8773);
(void)({ const Value t267 = l_8774; ({ const Value t268[] = {listed({({ const Value t269[] = {a2_8768, b_8769, Value((0.05 + (0.9 * u_8776)))}; call(G.mix3_265, undefined, t269, uint32_t(3)); }), add(add(y_8766, Value(((d_8772 * 0.5) * std::sin((M_PI * u_8776))))), Value((d_8772 * 0.1)))})}; invoke(t267, NM(2), SITE(157), t268, uint32_t(1)); }); });
}
} }
{ double e_8777 = k_8773;
for (; (e_8777 >= 0.0); (e_8777 = (e_8777 - 1.0))) {
{
double u_8778 = (e_8777 / k_8773);
(void)({ const Value t271 = l_8774; ({ const Value t272[] = {listed({({ const Value t273[] = {a2_8768, b_8769, Value((0.05 + (0.9 * u_8778)))}; call(G.mix3_265, undefined, t273, uint32_t(3)); }), Value(({ Value t276 = add(y_8766, Value(((d_8772 * 0.5) * std::sin((M_PI * u_8778))))); (num(t276) - ({ double t275 = (d_8772 * (truthy(double(i32(e_8777) & i32(1.0))) ? 0.95 : 0.3)); (t275 * (0.7 + (0.5 * num(f20(Value(({ double t274 = (i_8765 * 20.0); (t274 + e_8777); })), 2.0, s2_8637))))); })); }))})}; invoke(t271, NM(2), SITE(158), t272, uint32_t(1)); }); });
}
} }
(void)({ const Value t277 = get(out10_8639, NM(65), SITE(159)); ({ const Value t278[] = {({ const Value t279 = l_8774; ({ const Value t280[] = {Value(function(w29, "", 1, {Value(mid6_8771), Value(reinterpret_cast<uint64_t>(y02_8647), 0), leafy_8643}, 2))}; invoke(t279, NM(16), SITE(160), t280, uint32_t(1)); }); })}; invoke(t277, NM(2), SITE(161), t278, uint32_t(1)); }); });
for (Walk t281(listed({Value(0.0), Value(1.0)})); t281.next();) { Value o_8780 = t281.now();
{
double D11_8781 = (truthy(o_8780) ? 1.0 : (-1.0)); Value E2_8782 = (truthy(o_8780) ? b_8769 : a2_8768);
{ double e_8783 = 0.0;
for (; (e_8783 < 3.0); (e_8783 = (e_8783 + 1.0))) {
{
double u_8784 = ({ double t284 = (0.1 + (0.3 * e_8783)); (t284 + (0.12 * num(f20(Value(({ double t283 = (i_8765 * 9.0); (t283 + e_8783); })), 3.0, s2_8637)))); }); Value x_8785 = ({ const Value t285[] = {E2_8782, Value(mid6_8771), Value(u_8784)}; call(G.mix3_265, undefined, t285, uint32_t(3)); }); double z_8786 = (w_8770 * 0.15); Value v_8787 = add(y_8766, Value((d_8772 * (0.95 + (0.5 * u_8784)))));
if (truthy(f18(x_8785, v_8787, y02_8647, leafy_8643))) {
(void)({ const Value t286 = element(get(out10_8639, NM(66), SITE(162)), o_8780); ({ const Value t287[] = {f21(x_8785, v_8787, listed({listed({Value((num(x_8785) - (D11_8781 * z_8786))), add(v_8787, Value((d_8772 * 0.34)))}), listed({add(x_8785, Value(((D11_8781 * z_8786) * 0.2))), add(v_8787, Value((d_8772 * 0.12)))}), listed({add(x_8785, Value(((D11_8781 * z_8786) * 0.9))), Value((num(v_8787) - (d_8772 * 0.34)))}), listed({add(x_8785, Value(((D11_8781 * z_8786) * 0.1))), Value((num(v_8787) - (d_8772 * 0.16)))}), listed({Value((num(x_8785) - ((D11_8781 * z_8786) * 0.5))), add(v_8787, Value((d_8772 * 0.06)))})}), y02_8647, leafy_8643)}; invoke(t286, NM(2), SITE(163), t287, uint32_t(1)); }); });
}
}
} }
}
}
}
} }
}
} else {
if (equal(kind3_8638, TX(31))) {
{
(void)({ const Value t288 = leafy_8643; ({ const Value t289[] = {Value(function(w30, "", 2, {low9_8641, sh4_8636, out10_8639, Value(s2_8637)}, 2))}; invoke(t288, NM(21), SITE(164), t289, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8638, TX(32))) {
{
{ double i_8817 = 0.0;
for (; (i_8817 < 34.0); (i_8817 = (i_8817 + 1.0))) {
{
Value y_8818 = ({ const Value t291[] = {add(y02_8647->v, Value(0.03)), Value((num(y12_8648) - 0.1)), Value((i_8817 / 34.0))}; call(G.mix3_265, undefined, t291, uint32_t(3)); }); Value g_8819 = ({ const Value t292[] = {leafy_8643, y_8818, Value(1.0)}; call(G.span2_279, undefined, t292, uint32_t(3)); });
if (!truthy(g_8819)) {
continue;
}
double u_8820 = (0.1 + (0.8 * num(f20(Value(i_8817), 1.0, s2_8637)))); Value x_8821 = ({ const Value t293[] = {element(g_8819, 0.0), element(g_8819, 1.0), Value(u_8820)}; call(G.mix3_265, undefined, t293, uint32_t(3)); }); double w_8822 = (({ Value t294 = element(g_8819, 1.0); (num(t294) - num(element(g_8819, 0.0))); }) * 0.09); double z_8823 = (0.05 + (0.05 * num(f20(Value(i_8817), 2.0, s2_8637)))); Value l_8824 = f21(x_8821, y_8818, listed({listed({Value((num(x_8821) - (w_8822 * 0.4))), Value((num(y_8818) - (z_8823 * 0.5)))}), listed({Value((num(x_8821) - w_8822)), add(y_8818, Value((z_8823 * 0.2)))}), listed({add(x_8821, Value((w_8822 * 0.2))), add(y_8818, Value(z_8823))}), listed({add(x_8821, Value(w_8822)), add(y_8818, Value((z_8823 * 0.1)))})}), y02_8647, leafy_8643);
if ((Jmod(i_8817, 3.0) == 0.0)) {
(void)({ const Value t295 = get(out10_8639, NM(65), SITE(165)); ({ const Value t296[] = {l_8824}; invoke(t295, NM(2), SITE(166), t296, uint32_t(1)); }); });
} else {
for (Walk t297(listed({Value(0.0), Value(1.0)})); t297.next();) { Value o_8825 = t297.now();
if (((truthy(o_8825) ? u_8820 : (1.0 - u_8820)) > 0.45)) {
(void)({ const Value t298 = element(get(out10_8639, NM(66), SITE(167)), o_8825); ({ const Value t299[] = {l_8824}; invoke(t298, NM(2), SITE(168), t299, uint32_t(1)); }); });
}
}
}
}
} }
}
} else {
if (equal(kind3_8638, TX(33))) {
{
for (Walk t300((truthy(lengthOf(leafy_8643, SITE(169))) ? leafy_8643 : all6_8640)); t300.next();) { Value l_8826 = t300.now();
{
const Value t302 = listOf(({ const Value t301[] = {listed({l_8826})}; call(G.box_278, undefined, t301, uint32_t(1)); })); Value a2_8827 = element(t302, 0.0); Value b_8828 = element(t302, 1.0); Value d_8829 = element(t302, 2.0); Value e_8830 = element(t302, 3.0);
if (({ double t303 = (num(e_8830) - num(d_8829)); (t303 < ((num(b_8828) - num(a2_8827)) * 0.8)); })) {
continue;
}
double N8_8831 = 3.0;
{ double i_8832 = 1.0;
for (; (i_8832 <= N8_8831); (i_8832 = (i_8832 + 1.0))) {
{
Value x_8833 = ({ const Value t305[] = {a2_8827, b_8828, Value((i_8832 / (N8_8831 + 1.0)))}; call(G.mix3_265, undefined, t305, uint32_t(3)); }); Value g_8834 = ({ const Value t306[] = {listed({l_8826}), x_8833, Value(0.0)}; call(G.span2_279, undefined, t306, uint32_t(3)); });
if ((!truthy(g_8834) || (({ Value t307 = element(g_8834, 1.0); (num(t307) - num(element(g_8834, 0.0))); }) < 0.06))) {
continue;
}
double w_8835 = ((num(b_8828) - num(a2_8827)) * 0.035); Value v_8836 = listed({listed({Value((num(x_8833) - w_8835)), add(element(g_8834, 0.0), Value(0.005))}), listed({Value((num(x_8833) - w_8835)), Value((num(element(g_8834, 1.0)) - 0.02))}), listed({add(x_8833, Value(w_8835)), Value((num(element(g_8834, 1.0)) - 0.02))}), listed({add(x_8833, Value(w_8835)), add(element(g_8834, 0.0), Value(0.005))})});
(void)({ const Value t308 = get(out10_8639, NM(65), SITE(170)); ({ const Value t309[] = {v_8836}; invoke(t308, NM(2), SITE(171), t309, uint32_t(1)); }); });
for (Walk t310(listed({Value(0.0), Value(1.0)})); t310.next();) { Value o_8837 = t310.now();
if (({ double t311 = i_8832; (t311 == (truthy(o_8837) ? N8_8831 : 1.0)); })) {
(void)({ const Value t312 = element(get(out10_8639, NM(66), SITE(172)), o_8837); ({ const Value t313[] = {({ const Value t314 = v_8836; ({ const Value t315[] = {Value(function(w33, "", 1, {o_8837, Value(w_8835)}, 2))}; invoke(t314, NM(16), SITE(173), t315, uint32_t(1)); }); })}; invoke(t312, NM(2), SITE(174), t313, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} else {
if (equal(kind3_8638, TX(25))) {
{
{ double i_8839 = 0.0;
for (; (i_8839 < 4.0); (i_8839 = (i_8839 + 1.0))) {
{
Value x_8840 = ({ const Value t317[] = {x02_8645, x12_8646, Value(({ double t318 = (0.18 + (0.2 * i_8839)); (t318 + (0.1 * num(f20(Value(i_8839), 1.0, s2_8637)))); }))}; call(G.mix3_265, undefined, t317, uint32_t(3)); }); Value y_8841 = ({ const Value t319[] = {y02_8647->v, y12_8648, Value((0.35 + (0.4 * num(f20(Value(i_8839), 2.0, s2_8637)))))}; call(G.mix3_265, undefined, t319, uint32_t(3)); }); double z_8842 = (H7_8650 * (0.16 + (0.16 * num(f20(Value(i_8839), 3.0, s2_8637))))); double t_8843 = (((num(f20(Value(i_8839), 4.0, s2_8637)) - 0.5) * W9_8649) * 0.22);
if (truthy(f18(x_8840, y_8841, y02_8647, leafy_8643))) {
(void)({ const Value t320 = get(out10_8639, NM(65), SITE(175)); ({ const Value t321[] = {f21(x_8840, y_8841, listed({listed({x_8840, add(y_8841, Value(z_8842))}), listed({add(add(x_8840, Value((t_8843 * 0.6))), Value((W9_8649 * 0.018))), add(y_8841, Value((z_8842 * 0.2)))}), listed({add(x_8840, Value(t_8843)), Value((num(y_8841) - z_8842))}), listed({Value((num(add(x_8840, Value((t_8843 * 0.4)))) - (W9_8649 * 0.012))), add(y_8841, Value((z_8842 * 0.1)))})}), y02_8647, leafy_8643)}; invoke(t320, NM(2), SITE(176), t321, uint32_t(1)); }); });
}
}
} }
for (Walk t322(listed({Value(0.0), Value(1.0)})); t322.next();) { Value o_8844 = t322.now();
{
double D11_8845 = (truthy(o_8844) ? 1.0 : (-1.0)); Value x_8846 = ({ const Value t323[] = {x02_8645, x12_8646, Value((0.5 + (D11_8845 * 0.2)))}; call(G.mix3_265, undefined, t323, uint32_t(3)); }); Value y_8847 = add(y02_8647->v, Value((H7_8650 * 0.68)));
(void)({ const Value t324 = element(get(out10_8639, NM(66), SITE(177)), o_8844); ({ const Value t325[] = {f21(x_8846, y_8847, listed({listed({Value((num(x_8846) - ((D11_8845 * W9_8649) * 0.16))), add(y_8847, Value((H7_8650 * 0.2)))}), listed({add(x_8846, Value(((D11_8845 * W9_8649) * 0.08))), add(y_8847, Value((H7_8650 * 0.13)))}), listed({add(x_8846, Value(((D11_8845 * W9_8649) * 0.2))), Value((num(y_8847) - (H7_8650 * 0.1)))}), listed({add(x_8846, Value(((D11_8845 * W9_8649) * 0.02))), Value((num(y_8847) - (H7_8650 * 0.02)))})}), y02_8647, leafy_8643)}; invoke(t324, NM(2), SITE(178), t325, uint32_t(1)); }); });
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
if (truthy(({ const Value t327 = ({ const Value t326 = get(sh4_8636, NM(52), SITE(179)); !truthy(t326) ? t326 : Value(equal(kind3_8638, TX(28))); }); !truthy(t327) ? t327 : Value(equal(name_8635, TX(34))); }))) {
{
const Value t329 = listOf(({ const Value t328[] = {listed({get(sh4_8636, NM(52), SITE(180))})}; call(G.box_278, undefined, t328, uint32_t(1)); })); Value d_8848 = element(t329, 2.0); Value e_8849 = element(t329, 3.0);
for (Walk t330(listed({Value(0.7), Value(0.8), Value(0.9)})); t330.next();) { Value u_8850 = t330.now();
{
Value y_8851 = ({ const Value t331[] = {d_8848, e_8849, u_8850}; call(G.mix3_265, undefined, t331, uint32_t(3)); });
for (Walk t332(listed({get(sh4_8636, NM(52), SITE(181))})); t332.next();) { Value t_8852 = t332.now();
{
Value l_8853 = Value(array());
{ double i_8854 = 0.0;
for (; ({ double t334 = i_8854; less(Value(t334), lengthOf(t_8852, SITE(182)), 0); }); (i_8854 = (i_8854 + 1.0))) {
{
Value p_8855 = element(t_8852, i_8854); Value q2_8856 = element(t_8852, ({ double t335 = (i_8854 + 1.0); Jmod(t335, num(lengthOf(t_8852, SITE(183)))); }));
if (less(element(p_8855, 1.0), y_8851, 3)) {
(void)({ const Value t336 = l_8853; ({ const Value t337[] = {p_8855}; invoke(t336, NM(2), SITE(184), t337, uint32_t(1)); }); });
}
if (({ bool t338 = less(element(p_8855, 1.0), y_8851, 3); !(t338 == less(element(q2_8856, 1.0), y_8851, 3)); })) {
(void)({ const Value t339 = l_8853; ({ const Value t340[] = {listed({({ const Value t341[] = {element(p_8855, 0.0), element(q2_8856, 0.0), Value(({ double t343 = (num(y_8851) - num(element(p_8855, 1.0))); (t343 / ({ Value t342 = element(q2_8856, 1.0); (num(t342) - num(element(p_8855, 1.0))); })); }))}; call(G.mix3_265, undefined, t341, uint32_t(3)); }), add(y_8851, Value((truthy(double(i32(num(lengthOf(l_8853, SITE(185)))) & i32(1.0))) ? 0.012 : 0.0)))})}; invoke(t339, NM(2), SITE(186), t340, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_8853, SITE(187)), Value(2.0), 1)) {
(void)({ const Value t344 = get(out10_8639, NM(65), SITE(188)); ({ const Value t345[] = {l_8853}; invoke(t344, NM(2), SITE(189), t345, uint32_t(1)); }); });
}
}
}
}
}
}
}
if (truthy(({ const Value t346 = get(sh4_8636, NM(52), SITE(190)); !truthy(t346) ? t346 : Value(!equal(kind3_8638, TX(27))); }))) {
{
const Value t348 = listOf(({ const Value t347[] = {listed({get(sh4_8636, NM(52), SITE(191))})}; call(G.box_278, undefined, t347, uint32_t(1)); })); Value a2_8857 = element(t348, 0.0); Value b_8858 = element(t348, 1.0); Value d_8859 = element(t348, 2.0); Value e_8860 = element(t348, 3.0); Value foot8_8861 = ({ const Value t349 = Value(function(w34, "", 1, {}, 2)); ({ const Value t350[] = {({ const Value t351[] = {listed({get(sh4_8636, NM(52), SITE(192))}), add(d_8859, Value(((num(e_8860) - num(d_8859)) * 0.15))), Value(1.0)}; call(G.span2_279, undefined, t351, uint32_t(3)); })}; call(t349, undefined, t350, uint32_t(1)); }); });
{ double i_8863 = 0.0;
for (; (i_8863 < 6.0); (i_8863 = (i_8863 + 1.0))) {
{
Value y_8864 = ({ const Value t353[] = {d_8859, e_8860, Value((({ double t354 = i_8863; (t354 + (0.5 * num(f20(Value(i_8863), 40.0, s2_8637)))); }) / 6.0))}; call(G.mix3_265, undefined, t353, uint32_t(3)); }); Value g_8865 = ({ const Value t355[] = {listed({get(sh4_8636, NM(52), SITE(193))}), y_8864, Value(1.0)}; call(G.span2_279, undefined, t355, uint32_t(3)); }); Value g2_8866 = ({ const Value t356[] = {listed({get(sh4_8636, NM(52), SITE(194))}), Value(({ double t357 = (num(e_8860) - 0.001); Jmin(t357, num(add(y_8864, Value(((num(e_8860) - num(d_8859)) * 0.14))))); })), Value(1.0)}; call(G.span2_279, undefined, t356, uint32_t(3)); });
if ((!truthy(g_8865) || !truthy(g2_8866))) {
continue;
}
if ((({ double t359 = ({ Value t358 = element(g_8865, 1.0); (num(t358) - num(element(g_8865, 0.0))); }); (t359 > (1.5 * num(foot8_8861))); }) || ({ double t361 = ({ Value t360 = element(g2_8866, 1.0); (num(t360) - num(element(g2_8866, 0.0))); }); (t361 > (1.5 * num(foot8_8861))); }))) {
continue;
}
double u_8867 = (0.2 + (0.6 * num(f20(Value(i_8863), 41.0, s2_8637)))); double w_8868 = ({ double t363 = ({ Value t362 = element(g_8865, 1.0); (num(t362) - num(element(g_8865, 0.0))); }); (t363 * ((equal(name_8635, TX(35)) || equal(name_8635, TX(34))) ? 0.045 : 0.1)); });
(void)({ const Value t364 = get(out10_8639, NM(69), SITE(195)); ({ const Value t365[] = {listed({listed({Value((num(({ const Value t366[] = {element(g_8865, 0.0), element(g_8865, 1.0), Value(u_8867)}; call(G.mix3_265, undefined, t366, uint32_t(3)); })) - w_8868)), y_8864}), listed({({ const Value t367[] = {element(g2_8866, 0.0), element(g2_8866, 1.0), Value(u_8867)}; call(G.mix3_265, undefined, t367, uint32_t(3)); }), add(y_8864, Value(((num(e_8860) - num(d_8859)) * 0.14)))}), listed({add(({ const Value t368[] = {element(g_8865, 0.0), element(g_8865, 1.0), Value(u_8867)}; call(G.mix3_265, undefined, t368, uint32_t(3)); }), Value(w_8868)), y_8864})})}; invoke(t364, NM(2), SITE(196), t365, uint32_t(1)); }); });
}
} }
(void)({ a2_8857; undefined; });
(void)({ b_8858; undefined; });
}
}
return out10_8639;
}
// function 9287
Value w29(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_8771 = num(c.fn->held_()[0]); Box* y02_8647 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_8643 = c.fn->held_()[2];  Value p_8779 = c[0]; 
return (truthy(({ Value t418 = element(p_8779, 0.0); f18(t418, element(p_8779, 1.0), y02_8647, leafy_8643); })) ? p_8779 : listed({({ const Value t416[] = {element(p_8779, 0.0), Value(mid6_8771), Value(0.12)}; call(G.mix3_265, undefined, t416, uint32_t(3)); }), Value(({ Value t417 = y02_8647->v; Jmax(num(t417), num(element(p_8779, 1.0))); }))}));
}
// function 9308
Value w31(const Call& c) { (void)c;     Value p_8802 = c[0]; Value i_8803 = c[1]; 
return listed({element(p_8802, 0.0), add(element(p_8802, 1.0), Value(0.004))});
}
// function 19761
Value w193(const Call& c) { (void)c;   const Value q2_9997 = c.fn->held_()[0]; const double e_9998 = num(c.fn->held_()[1]);  Value __10005 = c[0]; Value i_10006 = c[1]; 
return Value(f192(i_10006, q2_9997, e_9998));
}
// shine5 24347
Value f326(Value S44_10908, Value c2_10909, Value night11_10774, Value ctx_10719, Value tone3_10737) { Globals& G = *now_; 
if (equal(get(c2_10909, NM(221), SITE(2706)), night11_10774)) {
return get(c2_10909, NM(127), SITE(2707));
}
Value g_10910 = ({ const Value t4710 = ctx_10719; ({ Arr* t4711 = array(2); spread(t4711, get(c2_10909, NM(123), SITE(2708))); spread(t4711, get(c2_10909, NM(428), SITE(2709))); const Value t4711r = invoke(t4710, NM(301), SITE(2710), t4711->a, uint32_t(t4711->n)); keep(t4711); t4711r; }); }); Value l_10911 = ({ const Value t4717 = ({ Value t4713; t4713 = ({ const Value t4714 = element(G.STUFF_691, S44_10908); if (t4714.none()) goto L4712; element(t4714, 0.0); }); L4712: t4713; }); truthy(t4717) ? t4717 : listed({({ const Value t4715[] = {S44_10908, TX(309), Value(0.18)}; call(G.mix4_712, undefined, t4715, uint32_t(3)); }), S44_10908, ({ const Value t4716[] = {S44_10908, TX(365), Value(0.45)}; call(G.mix4_712, undefined, t4716, uint32_t(3)); })}); });
(void)({ const Value t4718 = l_10911; ({ const Value t4719[] = {Value(function(w327, "", 2, {g_10910, l_10911, tone3_10737}, 2))}; invoke(t4718, NM(21), SITE(2711), t4719, uint32_t(1)); }); });
(void)({ const Value t4720 = night11_10774; set(c2_10909, NM(221), t4720, SITE(2712)); t4720; });
return ({ const Value t4721 = g_10910; set(c2_10909, NM(127), t4721, SITE(2713)); t4721; });
}
// arm3 38031
Value f408(double d_11460, double s2_11424, Value o_11418, double fat_11433, double sh4_11427, double sway2_11432, Value L5_11428) { 
double swing3_11461 = ((d_11460 > 0.0) ? (-s2_11424) : s2_11424); Value held6_11462 = ({ const bool t6171 = (d_11460 > 0.0); !t6171 ? Value(t6171) : get(o_11418, NM(511), SITE(3833)); }); Value e_11463 = listed({Value(((d_11460 * 0.265) * fat_11433)), Value((sh4_11427 - 0.27))}); Value q2_11464 = (truthy(held6_11462) ? listed({Value((d_11460 * 0.16)), Value((sh4_11427 - 0.06))}) : listed({Value(((d_11460 * (0.25 - (0.03 * std::fabs(swing3_11461)))) * fat_11433)), Value(((sh4_11427 - 0.5) + (0.07 * Jmax(0.0, swing3_11461))))}));
(void)({ Value t6172 = listed({listed({Value((((d_11460 * 0.185) * fat_11433) + sway2_11432)), Value((sh4_11427 - 0.04))}), e_11463, q2_11464}); f404(t6172, 0.085, (truthy(get(o_11418, NM(466), SITE(3836))) ? get(o_11418, NM(284), SITE(3834)) : get(o_11418, NM(460), SITE(3835))), L5_11428); });
if (truthy(get(o_11418, NM(466), SITE(3837)))) {
(void)({ Value t6173 = listed({listed({Value((((d_11460 * 0.185) * fat_11433) + sway2_11432)), Value((sh4_11427 - 0.04))}), listed({Value(((d_11460 * 0.235) * fat_11433)), Value((sh4_11427 - 0.18))})}); f404(t6173, 0.1, get(o_11418, NM(460), SITE(3838)), L5_11428); });
}
(void)({ Value t6174 = element(q2_11464, 0.0); Value t6175 = element(q2_11464, 1.0); f405(t6174, t6175, 0.042, 0.042, get(o_11418, NM(284), SITE(3839)), L5_11428); });
if (truthy(({ const bool t6176 = (d_11460 < 0.0); !t6176 ? Value(t6176) : get(o_11418, NM(508), SITE(3840)); }))) {
{
(void)f404(listed({q2_11464, listed({element(q2_11464, 0.0), Value((num(element(q2_11464, 1.0)) - 0.1))})}), 0.02, TX(521), L5_11428);
(void)({ Value t6178 = listed({listed({Value((num(element(q2_11464, 0.0)) - 0.11)), Value((num(element(q2_11464, 1.0)) - 0.1))}), listed({add(element(q2_11464, 0.0), Value(0.11)), Value((num(element(q2_11464, 1.0)) - 0.1))}), listed({add(element(q2_11464, 0.0), Value(0.12)), Value((num(element(q2_11464, 1.0)) - 0.34))}), listed({Value((num(element(q2_11464, 0.0)) - 0.12)), Value((num(element(q2_11464, 1.0)) - 0.34))})}); f406(t6178, ({ const Value t6177 = get(o_11418, NM(509), SITE(3841)); truthy(t6177) ? t6177 : TX(522); }), L5_11428); });
}
}
return q2_11464;
}
// lit8 42597
Value f580(double n3_12771, Value K2_12765, Value L5_12767) { Globals& G = *now_; 
return ({ const Value t8444 = K2_12765; ({ const Value t8445[] = {({ const Value t8446 = K2_12765; ({ const Value t8447[] = {({ const Value t8448 = L5_12767; ({ const Value t8449[] = {listed({Value(92.0), Value(100.0), Value(104.0)})}; invoke(t8448, NM(193), SITE(5276), t8449, uint32_t(1)); }); }), G.WARM6_1327, Value((0.8 * num(({ const Value t8450 = L5_12767; ({ const Value t8451[] = {Value(n3_12771), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t8450, NM(220), SITE(5277), t8451, uint32_t(4)); }); }))))}; invoke(t8446, NM(556), SITE(5278), t8447, uint32_t(3)); }); })}; invoke(t8444, NM(555), SITE(5279), t8445, uint32_t(1)); }); });
}
// flag 42661
Value f582(Value K2_12777, Value x_12778, Value y_12779, Value m3_12780, double h4_12781, Value seed2_12782) { Globals& G = *now_; 
const Value t8452 = K2_12777; needObject(t8452); Value c2_12783 = get(t8452, NM(186), SITE(5280)); Value css12_12784 = get(t8452, NM(555), SITE(5281)); Value L5_12785 = get(t8452, NM(207), SITE(5282)); Value mixc18_12786 = get(t8452, NM(556), SITE(5283)); Value red_12787 = ({ const Value t8454 = ({ const Value t8453[] = {K2_12777}; call(G.near2_1345, undefined, t8453, uint32_t(1)); }); ({ const Value t8455[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t8454, undefined, t8455, uint32_t(1)); }); }); Value wh_12788 = ({ const Value t8457 = ({ const Value t8456[] = {K2_12777}; call(G.near2_1345, undefined, t8456, uint32_t(1)); }); ({ const Value t8458[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t8457, undefined, t8458, uint32_t(1)); }); }); double w_12789 = (1.5 * num(m3_12780)); Value t_12790 = add(Value((num(get(K2_12777, NM(502), SITE(5284))) * 3.0)), seed2_12782);
(void)({ const Value t8459 = get(K2_12777, NM(190), SITE(5285)); set(c2_12783, NM(289), t8459, SITE(5286)); t8459; });
(void)({ const double t8460 = Jmax(0.8, (0.07 * num(m3_12780))); set(c2_12783, NM(290), Value(t8460), SITE(5287)); t8460; });
(void)({ const Value t8461 = c2_12783; invoke(t8461, NM(119), SITE(5288), nullptr, uint32_t(0)); });
(void)({ const Value t8462 = c2_12783; ({ const Value t8463[] = {x_12778, y_12779}; invoke(t8462, NM(326), SITE(5289), t8463, uint32_t(2)); }); });
(void)({ const Value t8464 = c2_12783; ({ const Value t8465[] = {x_12778, Value((num(y_12779) - (h4_12781 * num(m3_12780))))}; invoke(t8464, NM(276), SITE(5290), t8465, uint32_t(2)); }); });
(void)({ const Value t8466 = c2_12783; invoke(t8466, NM(291), SITE(5291), nullptr, uint32_t(0)); });
double d_12791 = (-Jsign(num(({ const Value t8467 = get(get(K2_12777, NM(501), SITE(5292)), NM(578), SITE(5293)); truthy(t8467) ? t8467 : Value(1.0); }))));
for (Walk t8468((equal(get(get(get(K2_12777, NM(500), SITE(5294)), NM(104), SITE(5295)), NM(80), SITE(5296)), TX(49)) ? (truthy(Jmod(num(seed2_12782), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_12788}), listed({Value(0.5), Value(1.0), ({ const Value t8471 = ({ const Value t8470[] = {K2_12777}; call(G.near2_1345, undefined, t8470, uint32_t(1)); }); ({ const Value t8472[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t8471, undefined, t8472, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t8474 = ({ const Value t8473[] = {K2_12777}; call(G.near2_1345, undefined, t8473, uint32_t(1)); }); ({ const Value t8475[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t8474, undefined, t8475, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_12787}), listed({Value(0.67), Value(1.0), ({ const Value t8477 = ({ const Value t8476[] = {K2_12777}; call(G.near2_1345, undefined, t8476, uint32_t(1)); }); ({ const Value t8478[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t8477, undefined, t8478, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_12782), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_12787}), listed({Value(0.5), Value(1.0), wh_12788})}) : listed({listed({Value(0.0), Value(0.33), red_12787}), listed({Value(0.33), Value(0.67), wh_12788}), listed({Value(0.67), Value(1.0), red_12787})})))); t8468.next();) { const Value t8469 = listOf(t8468.now()); Value a2_12792 = element(t8469, 0.0); Value b_12793 = element(t8469, 1.0); Value col_12794 = element(t8469, 2.0);
{
(void)({ const Value t8479 = col_12794; set(c2_12783, NM(27), t8479, SITE(5297)); t8479; });
(void)({ const Value t8480 = c2_12783; invoke(t8480, NM(119), SITE(5298), nullptr, uint32_t(0)); });
double H7_12795 = (1.1 * num(m3_12780));
{ double e_12796 = 0.0;
for (; (e_12796 <= 6.0); (e_12796 = (e_12796 + 1.0))) {
(void)({ const Value t8482 = c2_12783; ({ const Value t8483[] = {add(x_12778, Value((((d_12791 * e_12796) / 6.0) * w_12789))), Value(({ double t8487 = ({ double t8486 = ({ double t8484 = (num(y_12779) - (h4_12781 * num(m3_12780))); (t8484 + (num(a2_12792) * H7_12795)); }); (t8486 + (({ double t8485 = ((std::sin((num(t_12790) - e_12796)) * 0.07) * num(m3_12780)); (t8485 * e_12796); }) / 3.0)); }); (t8487 + ((e_12796 * 0.04) * num(m3_12780))); }))}; invoke(t8482, NM(276), SITE(5299), t8483, uint32_t(2)); }); });
} }
{ double e_12797 = 6.0;
for (; (e_12797 >= 0.0); (e_12797 = (e_12797 - 1.0))) {
(void)({ const Value t8489 = c2_12783; ({ const Value t8490[] = {add(x_12778, Value((((d_12791 * e_12797) / 6.0) * w_12789))), Value(({ double t8494 = ({ double t8493 = ({ double t8491 = (num(y_12779) - (h4_12781 * num(m3_12780))); (t8491 + (num(b_12793) * H7_12795)); }); (t8493 + (({ double t8492 = ((std::sin((num(t_12790) - e_12797)) * 0.07) * num(m3_12780)); (t8492 * e_12797); }) / 3.0)); }); (t8494 + ((e_12797 * 0.04) * num(m3_12780))); }))}; invoke(t8489, NM(276), SITE(5300), t8490, uint32_t(2)); }); });
} }
(void)({ const Value t8495 = c2_12783; invoke(t8495, NM(204), SITE(5301), nullptr, uint32_t(0)); });
}
}
(void)({ mixc18_12786; undefined; });
(void)({ css12_12784; undefined; });
(void)({ L5_12785; undefined; });
return undefined;
}
// box11 44597
Value f619(double x_13136, double y_13137, double u_13138, double v_13139, Value q2_13140, double up6_13141, Value P15_13118, Value a2_13119, double b_13120, Value K2_13117, Value L5_13125, Value on14_13124) { 
return ({ const Value t9332 = P15_13118; ({ const Value t9333[] = {add(a2_13119, Value(x_13136)), Value((b_13120 + y_13137)), Value(u_13138), Value(v_13139), f616(q2_13140, up6_13141, K2_13117, L5_13125, on14_13124), Value(false)}; invoke(t9332, NM(476), SITE(5796), t9333, uint32_t(6)); }); });
}
// gab 46337
Value f631(double a2_13191, double w2_13192, double H7_13193, double R6_13194, Value wall6_13195, Value roof6_13196, Value walls2_13169, Value dim15_13163, Value css12_13156, Value mixc18_13157, Value K2_13150, Value o_13154, Value L5_13158, Value c2_13155, Value X_13165, Value Yb_13166, Value x_13151, Value m3_13153, Value y_13152) { 
(void)({ const Value t9445 = walls2_13169; ({ const Value t9446[] = {listed({Value(a2_13191), Value(w2_13192), Value(H7_13193), Value(R6_13194)})}; invoke(t9445, NM(2), SITE(5879), t9446, uint32_t(1)); }); });
(void)({ Value t9447 = listed({listed({Value(a2_13191), Value(0.0)}), listed({Value(a2_13191), Value(H7_13193)}), listed({Value((a2_13191 + (w2_13192 / 2.0))), Value((H7_13193 + R6_13194))}), listed({Value((a2_13191 + w2_13192)), Value(H7_13193)}), listed({Value((a2_13191 + w2_13192)), Value(0.0)})}); f629(t9447, f625(wall6_13195, css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158), c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152); });
(void)({ Value t9448 = listed({listed({Value((a2_13191 - 0.5)), Value((H7_13193 - 0.4))}), listed({Value((a2_13191 + (w2_13192 / 2.0))), Value(((H7_13193 + R6_13194) + 0.5))}), listed({Value(((a2_13191 + w2_13192) + 0.5)), Value((H7_13193 - 0.4))}), listed({Value((a2_13191 + (w2_13192 / 2.0))), Value(((H7_13193 + R6_13194) - 0.8))})}); f629(t9448, f626(roof6_13196, K2_13150, dim15_13163, css12_13156, mixc18_13157, o_13154, L5_13158), c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152); });
return undefined;
}
// function 46520
Value w639(const Call& c) { (void)c;     Value v_13277 = c[0]; 
return Value((num(v_13277) * 0.7));
}
// function 46528
Value w640(const Call& c) { (void)c;   const double q2_13285 = num(c.fn->held_()[0]); const double v_13286 = num(c.fn->held_()[1]); const double b_13279 = num(c.fn->held_()[2]);  Value __13287 = c[0]; Value i_13288 = c[1]; 
return listed({listed({Value((q2_13285 + (((v_13286 - q2_13285) * num(add(i_13288, Value(0.5)))) / 5.0))), Value((b_13279 + 0.12))}), listed({Value((q2_13285 + (((v_13286 - q2_13285) * num(add(i_13288, Value(0.5)))) / 5.0))), Value((b_13279 + 0.78))})});
}
// put7 48788
Value f689(Value kind4_13678, Value x2_13679, Value o_13680, Value c2_13499, Value items_13542) { if (missing(o_13680)) o_13680 = Value(object()); 
Value it_13681 = ({ Obj* t10524 = object(4); t10524->put(NM(83), kind4_13678); t10524->put(NM(103), add(get(c2_13499, NM(486), SITE(6517)), x2_13679)); t10524->put(NM(7), x2_13679); copyInto(t10524, o_13680); Value{t10524}; });
(void)({ const Value t10525 = items_13542; ({ const Value t10526[] = {it_13681}; invoke(t10525, NM(2), SITE(6518), t10526, uint32_t(1)); }); });
return it_13681;
}
Value w689(const Call& c) { (void)c; const Value c2_13499 = c.fn->held_()[0]; const Value items_13542 = c.fn->held_()[1]; return Value(f689(c[0], c[1], c[2], c2_13499, items_13542)); }
// mirror5 49741
Value f845(Value c2_14355, Value k_14356, Value T6_14357, Value body3_14358, double w_14359, bool cab3_14360) { Globals& G = *now_; 
Value q2_14361 = (cab3_14360 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_1555, k_14356));
if (!truthy(q2_14361)) {
return undefined;
}
const Value t11498 = listOf(q2_14361); Value x_14362 = element(t11498, 0.0); Value y_14363 = element(t11498, 1.0); Value t11499 = element(t11498, 2.0); if (t11499.undef()) t11499 = Value(0.0); Value big4_14364 = t11499;
(void)({ const Value t11501 = (truthy(big4_14364) ? ({ const Value t11500[] = {TX(672)}; call(T6_14357, undefined, t11500, uint32_t(1)); }) : body3_14358); set(c2_14355, NM(27), t11501, SITE(7286)); t11501; });
(void)({ const Value t11503 = ({ const Value t11502[] = {TX(446)}; call(T6_14357, undefined, t11502, uint32_t(1)); }); set(c2_14355, NM(289), t11503, SITE(7287)); t11503; });
(void)({ const double t11504 = (w_14359 * 0.8); set(c2_14355, NM(290), Value(t11504), SITE(7288)); t11504; });
(void)({ const Value t11505 = c2_14355; invoke(t11505, NM(119), SITE(7289), nullptr, uint32_t(0)); });
if (less(big4_14364, Value(1.0), 1)) {
{
(void)({ const Value t11506 = c2_14355; ({ const Value t11507[] = {Value((num(x_14362) - 0.04)), y_14363, Value(0.16), Value(0.5)}; invoke(t11506, NM(120), SITE(7290), t11507, uint32_t(4)); }); });
(void)({ const Value t11508 = c2_14355; ({ const Value t11509[] = {x_14362, add(y_14363, Value(0.56))}; invoke(t11508, NM(326), SITE(7291), t11509, uint32_t(2)); }); });
(void)({ const Value t11510 = c2_14355; ({ const Value t11511[] = {Value((num(x_14362) - 0.22)), add(y_14363, Value(0.6))}; invoke(t11510, NM(276), SITE(7292), t11511, uint32_t(2)); }); });
}
} else {
if (truthy(big4_14364)) {
(void)({ const Value t11512 = c2_14355; ({ const Value t11513[] = {Value((num(x_14362) - 0.1)), y_14363, Value(0.17), Value(0.3)}; invoke(t11512, NM(120), SITE(7293), t11513, uint32_t(4)); }); });
} else {
(void)({ const Value t11514 = c2_14355; ({ const Value t11515[] = {Value((num(x_14362) - 0.02)), add(y_14363, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU13_1534)}; invoke(t11514, NM(324), SITE(7294), t11515, uint32_t(7)); }); });
}
}
(void)({ const Value t11516 = c2_14355; invoke(t11516, NM(204), SITE(7295), nullptr, uint32_t(0)); });
(void)({ const Value t11517 = c2_14355; invoke(t11517, NM(291), SITE(7296), nullptr, uint32_t(0)); });
return undefined;
}
// every 51090
Value f884(Value w_14704, Value X_14705, Value kind3_14706) { Globals& G = *now_; 
Value p_14707 = ({ const Value t12373 = w_14704; ({ const Value t12374[] = {X_14705, Value(12.0)}; invoke(t12373, NM(81), SITE(8020), t12374, uint32_t(2)); }); }); double r4_14708 = (1.0 / Jmax(0.00001, std::fabs(num(get(p_14707, NM(747), SITE(8021))))));
{ const Value t12375 = kind3_14706; int t12376 = -1; if (t12376 < 0 && equal(t12375, TX(758))) t12376 = 0; if (t12376 < 0 && equal(t12375, TX(759))) t12376 = 1; if (t12376 < 0 && equal(t12375, TX(760))) t12376 = 2; if (t12376 < 0 && equal(t12375, TX(126))) t12376 = 3; if (t12376 < 0 && equal(t12375, TX(25))) t12376 = 4; if (t12376 < 0 && equal(t12375, TX(452))) t12376 = 5; if (t12376 < 0 && equal(t12375, TX(761))) t12376 = 6; if (t12376 < 0) t12376 = 7; switch (t12376) {
case 0: {
return Value(((r4_14708 < 400.0) ? 50.0 : 100.0));
}
case 1: {
return Value(((r4_14708 < 200.0) ? (50.0 / 3.0) : (100.0 / 3.0)));
}
case 2: {
for (Walk t12377(G.TIGHT_1653); t12377.next();) { const Value t12378 = listOf(t12377.now()); Value a2_14709 = element(t12378, 0.0); Value e_14710 = element(t12378, 1.0);
if (less(Value(r4_14708), a2_14709, 2)) {
return e_14710;
}
}
return Value(50.0);
}
case 3: {
return Value((equal(get(p_14707, NM(695), SITE(8022)), TX(621)) ? 50.0 : ((r4_14708 < 200.0) ? 20.0 : (100.0 / 3.0))));
}
case 4: {
return Value(((r4_14708 < 30.0) ? (10.0 / 3.0) : (((r4_14708 < 100.0) || (std::fabs(num(get(p_14707, NM(674), SITE(8023)))) >= 0.03)) ? 5.0 : 10.0)));
}
case 5: {
return Value(((r4_14708 < 700.0) ? 25.0 : 50.0));
}
case 6: {
return Value(((r4_14708 < 260.0) ? 20.0 : 0.0));
}
case 7: {
return Value(((r4_14708 < 200.0) ? 25.0 : 50.0));
}
} }
return undefined;
}
// alone 56861
Value f941(Value f4_15238, Box* few2_15185, Value got_15186, Value c2_15159, bool big4_15172, double w_15166, Value line10_15169) { 
(void)f935(got_15186, c2_15159, big4_15172, w_15166, line10_15169);
bool k2_15239 = truthy(few2_15185->v);
(void)(few2_15185->v = Value(false));
(void)call(f4_15238, undefined, nullptr, uint32_t(0));
(void)(few2_15185->v = Value(k2_15239));
return undefined;
}
// bag 57400
Value w987(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value o_15333 = c.fn->held_()[3]; const Value area6_15330 = c.fn->held_()[4]; const Value line10_15328 = c.fn->held_()[5]; const Value c2_15324 = c.fn->held_()[6]; const Value w_15325 = c.fn->held_()[7];   
(void)({ double t13981 = (num(x_15335) - 0.11); double t13982 = (num(y_15336) - 0.3); f963(Value(t13981), Value(t13982), 0.24, 0.26, ({ const Value t13979[] = {({ const Value t13980 = get(o_15333, NM(509), SITE(9115)); truthy(t13980) ? t13980 : TX(820); })}; call(tint4_15327, undefined, t13979, uint32_t(1)); }), undefined, area6_15330); });
(void)f964(listed({listed({Value((num(x_15335) - 0.05)), Value((num(y_15336) - 0.04))}), listed({x_15335, add(y_15336, Value(0.02))}), listed({add(x_15335, Value(0.06)), Value((num(y_15336) - 0.04))})}), 0.015, undefined, line10_15328, c2_15324, w_15325);
return undefined;
}
// function 58436
Value w1087(const Call& c) { (void)c;   const Value face7_15490 = c.fn->held_()[0]; Box* c2_15416 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15422 = c.fn->held_()[2];   
if (!truthy(face7_15490)) {
(void)({ const Value t15247 = c2_15416->v; ({ const Value t15248[] = {get(q2_15422, NM(542), SITE(9704))}; invoke(t15247, NM(291), SITE(9705), t15248, uint32_t(1)); }); });
}
return undefined;
}
// function 58875
Value w1099(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_15442 = c.fn->held_()[0]; Box* c2_15416 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15422 = c.fn->held_()[2]; const bool fine2_15431 = truthy(c.fn->held_()[3]); const Value white2_15732 = c.fn->held_()[4]; const Value o_15421 = c.fn->held_()[5]; const Value pat_15440 = c.fn->held_()[6]; const Value other2_15441 = c.fn->held_()[7]; const Value pale2_15444 = c.fn->held_()[8]; const Value base11_15439 = c.fn->held_()[9]; const bool near15_15432 = truthy(c.fn->held_()[10]); const Value suit2_15436 = c.fn->held_()[11];   
(void)({ const Value t15722 = hcol_15442; set(c2_15416->v, NM(27), t15722, SITE(10065)); t15722; });
(void)({ const Value t15723 = c2_15416->v; ({ const Value t15724[] = {get(q2_15422, NM(542), SITE(10066))}; invoke(t15723, NM(204), SITE(10067), t15724, uint32_t(1)); }); });
if (fine2_15431) {
{
(void)({ const Value t15725 = c2_15416->v; invoke(t15725, NM(35), SITE(10068), nullptr, uint32_t(0)); });
(void)({ const Value t15726 = c2_15416->v; ({ const Value t15727[] = {get(q2_15422, NM(542), SITE(10069))}; invoke(t15726, NM(121), SITE(10070), t15727, uint32_t(1)); }); });
Value dk_15756 = ({ const Value t15728[] = {hcol_15442, TX(900), Value(0.72)}; call(G.blend3_1878, undefined, t15728, uint32_t(3)); });
if (truthy(white2_15732)) {
{
(void)({ Value t15732 = c2_15416->v; ({ const Value t15731 = (truthy(get(o_15421, NM(168), SITE(10072))) ? ({ const Value t15729 = o_15421; ({ const Value t15730[] = {white2_15732}; invoke(t15729, NM(168), SITE(10071), t15730, uint32_t(1)); }); }) : white2_15732); set(t15732, NM(27), t15731, SITE(10073)); t15731; }); });
(void)({ const Value t15733 = c2_15416->v; invoke(t15733, NM(119), SITE(10074), nullptr, uint32_t(0)); });
(void)({ const Value t15734 = c2_15416->v; ({ const Value t15735[] = {Value(0.06), Value(0.14)}; invoke(t15734, NM(326), SITE(10075), t15735, uint32_t(2)); }); });
(void)({ const Value t15736 = c2_15416->v; ({ const Value t15737[] = {Value(0.36), Value(0.06)}; invoke(t15736, NM(276), SITE(10076), t15737, uint32_t(2)); }); });
(void)({ const Value t15738 = c2_15416->v; ({ const Value t15739[] = {Value(0.34), Value((-0.02))}; invoke(t15738, NM(276), SITE(10077), t15739, uint32_t(2)); }); });
(void)({ const Value t15740 = c2_15416->v; ({ const Value t15741[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t15740, NM(327), SITE(10078), t15741, uint32_t(4)); }); });
(void)({ const Value t15742 = c2_15416->v; invoke(t15742, NM(277), SITE(10079), nullptr, uint32_t(0)); });
(void)({ const Value t15743 = c2_15416->v; invoke(t15743, NM(204), SITE(10080), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_15440, TX(906)) && less(element(({ const Value t15744[] = {hcol_15442}; call(G.rgb6_1876, undefined, t15744, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t15745 = other2_15441; set(c2_15416->v, NM(27), t15745, SITE(10081)); t15745; });
(void)({ const Value t15746 = c2_15416->v; invoke(t15746, NM(119), SITE(10082), nullptr, uint32_t(0)); });
(void)({ const Value t15747 = c2_15416->v; ({ const Value t15748[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15747, NM(324), SITE(10083), t15748, uint32_t(7)); }); });
(void)({ const Value t15749 = c2_15416->v; invoke(t15749, NM(204), SITE(10084), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15750 = get(q2_15422, NM(1013), SITE(10085)); truthy(t15750) ? t15750 : get(q2_15422, NM(36), SITE(10086)); }))) {
{
(void)({ Value t15753 = c2_15416->v; ({ const Value t15752 = (truthy(get(q2_15422, NM(36), SITE(10087))) ? pale2_15444 : ((equal(pat_15440, TX(906)) || equal(pat_15440, TX(913))) ? ({ const Value t15751[] = {pale2_15444, TX(927), Value(0.45)}; call(G.blend3_1878, undefined, t15751, uint32_t(3)); }) : dk_15756)); set(t15753, NM(27), t15752, SITE(10088)); t15752; }); });
(void)({ const Value t15754 = c2_15416->v; invoke(t15754, NM(119), SITE(10089), nullptr, uint32_t(0)); });
(void)({ const Value t15755 = c2_15416->v; ({ const Value t15756[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15755, NM(324), SITE(10090), t15756, uint32_t(7)); }); });
(void)({ const Value t15757 = c2_15416->v; invoke(t15757, NM(204), SITE(10091), nullptr, uint32_t(0)); });
if (truthy(get(q2_15422, NM(36), SITE(10092)))) {
{
(void)({ const Value t15758 = c2_15416->v; invoke(t15758, NM(119), SITE(10093), nullptr, uint32_t(0)); });
(void)({ const Value t15759 = c2_15416->v; ({ const Value t15760[] = {element(get(q2_15422, NM(287), SITE(10094)), 0.0), element(get(q2_15422, NM(287), SITE(10095)), 1.0), Value(0.034), Value(0.0), Value(G.TAU17_1863)}; invoke(t15759, NM(275), SITE(10096), t15760, uint32_t(5)); }); });
(void)({ const Value t15761 = c2_15416->v; invoke(t15761, NM(204), SITE(10097), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t15762 = equal(pat_15440, TX(965)); t15762 ? Value(t15762) : get(q2_15422, NM(896), SITE(10098)); }))) {
{
(void)({ const Value t15763 = dk_15756; set(c2_15416->v, NM(27), t15763, SITE(10099)); t15763; });
(void)({ const Value t15764 = c2_15416->v; invoke(t15764, NM(119), SITE(10100), nullptr, uint32_t(0)); });
(void)({ const Value t15765 = c2_15416->v; ({ const Value t15766[] = {Value((-0.04)), Value(0.02)}; invoke(t15765, NM(326), SITE(10101), t15766, uint32_t(2)); }); });
(void)({ const Value t15767 = c2_15416->v; ({ const Value t15768[] = {Value(0.09), Value(0.075)}; invoke(t15767, NM(276), SITE(10102), t15768, uint32_t(2)); }); });
(void)({ const Value t15769 = c2_15416->v; ({ const Value t15770[] = {Value(0.3), Value((-0.03))}; invoke(t15769, NM(276), SITE(10103), t15770, uint32_t(2)); }); });
(void)({ const Value t15771 = c2_15416->v; ({ const Value t15772[] = {Value(0.24), Value((-0.06))}; invoke(t15771, NM(276), SITE(10104), t15772, uint32_t(2)); }); });
(void)({ const Value t15773 = c2_15416->v; ({ const Value t15774[] = {Value(0.08), Value(0.0)}; invoke(t15773, NM(276), SITE(10105), t15774, uint32_t(2)); }); });
(void)({ const Value t15775 = c2_15416->v; invoke(t15775, NM(277), SITE(10106), nullptr, uint32_t(0)); });
(void)({ const Value t15776 = c2_15416->v; invoke(t15776, NM(204), SITE(10107), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15422, NM(896), SITE(10108)))) {
{
(void)({ const Value t15777 = pale2_15444; set(c2_15416->v, NM(27), t15777, SITE(10109)); t15777; });
(void)({ const Value t15778 = c2_15416->v; invoke(t15778, NM(119), SITE(10110), nullptr, uint32_t(0)); });
(void)({ const Value t15779 = c2_15416->v; ({ const Value t15780[] = {Value(0.0), Value((-0.14))}; invoke(t15779, NM(326), SITE(10111), t15780, uint32_t(2)); }); });
(void)({ const Value t15781 = c2_15416->v; ({ const Value t15782[] = {Value(0.3), Value((-0.12))}; invoke(t15781, NM(276), SITE(10112), t15782, uint32_t(2)); }); });
(void)({ const Value t15783 = c2_15416->v; ({ const Value t15784[] = {Value(0.28), Value((-0.05))}; invoke(t15783, NM(276), SITE(10113), t15784, uint32_t(2)); }); });
(void)({ const Value t15785 = c2_15416->v; ({ const Value t15786[] = {Value(0.06), Value((-0.05))}; invoke(t15785, NM(276), SITE(10114), t15786, uint32_t(2)); }); });
(void)({ const Value t15787 = c2_15416->v; invoke(t15787, NM(277), SITE(10115), nullptr, uint32_t(0)); });
(void)({ const Value t15788 = c2_15416->v; invoke(t15788, NM(204), SITE(10116), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15440, TX(981))) {
{
(void)({ const Value t15789 = dk_15756; set(c2_15416->v, NM(27), t15789, SITE(10117)); t15789; });
(void)({ const Value t15790 = c2_15416->v; invoke(t15790, NM(119), SITE(10118), nullptr, uint32_t(0)); });
(void)({ const Value t15791 = c2_15416->v; ({ const Value t15792[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15791, NM(324), SITE(10119), t15792, uint32_t(7)); }); });
(void)({ const Value t15793 = c2_15416->v; invoke(t15793, NM(204), SITE(10120), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15797 = ({ const Value t15796 = ({ const bool t15795 = (((equal(pat_15440, TX(914)) || equal(pat_15440, TX(915))) || equal(pat_15440, TX(966))) || equal(pat_15440, TX(967))); t15795 ? Value(t15795) : ({ const bool t15794 = equal(pat_15440, TX(948)); !t15794 ? Value(t15794) : get(q2_15422, NM(995), SITE(10121)); }); }); truthy(t15796) ? t15796 : Value(equal(pat_15440, TX(916))); }); truthy(t15797) ? t15797 : Value(equal(pat_15440, TX(908))); }))) {
{
(void)({ const Value t15798 = other2_15441; set(c2_15416->v, NM(27), t15798, SITE(10122)); t15798; });
(void)({ const Value t15799 = c2_15416->v; invoke(t15799, NM(119), SITE(10123), nullptr, uint32_t(0)); });
(void)({ const Value t15800 = c2_15416->v; ({ const Value t15801[] = {Value((-0.1)), Value((-0.16))}; invoke(t15800, NM(326), SITE(10124), t15801, uint32_t(2)); }); });
(void)({ const Value t15802 = c2_15416->v; ({ const Value t15803[] = {Value(0.45), Value((-0.1))}; invoke(t15802, NM(276), SITE(10125), t15803, uint32_t(2)); }); });
(void)({ const Value t15804 = c2_15416->v; ({ const Value t15805[] = {Value(0.42), Value(0.02)}; invoke(t15804, NM(276), SITE(10126), t15805, uint32_t(2)); }); });
(void)({ const Value t15806 = c2_15416->v; ({ const Value t15807[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t15806, NM(327), SITE(10127), t15807, uint32_t(4)); }); });
(void)({ const Value t15808 = c2_15416->v; invoke(t15808, NM(277), SITE(10128), nullptr, uint32_t(0)); });
(void)({ const Value t15809 = c2_15416->v; invoke(t15809, NM(204), SITE(10129), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_15440, TX(916)) || equal(pat_15440, TX(968)))) {
{
(void)({ Value t15812 = c2_15416->v; ({ const Value t15811 = ({ const Value t15810[] = {base11_15439, TX(900), Value(0.8)}; call(G.blend3_1878, undefined, t15810, uint32_t(3)); }); set(t15812, NM(27), t15811, SITE(10130)); t15811; }); });
(void)({ const Value t15813 = c2_15416->v; invoke(t15813, NM(119), SITE(10131), nullptr, uint32_t(0)); });
(void)({ const Value t15814 = c2_15416->v; ({ const Value t15815[] = {Value(0.12), Value((equal(pat_15440, TX(968)) ? 0.02 : 0.06)), Value((equal(pat_15440, TX(968)) ? 0.12 : 0.1)), Value((equal(pat_15440, TX(968)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15814, NM(324), SITE(10132), t15815, uint32_t(7)); }); });
(void)({ const Value t15816 = c2_15416->v; invoke(t15816, NM(204), SITE(10133), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t15817 = equal(pat_15440, TX(979)); t15817 ? Value(t15817) : get(q2_15422, NM(1026), SITE(10134)); }))) {
{
(void)({ Value t15820 = c2_15416->v; ({ const Value t15819 = ({ const Value t15818[] = {base11_15439, TX(900), Value(0.7)}; call(G.blend3_1878, undefined, t15818, uint32_t(3)); }); set(t15820, NM(27), t15819, SITE(10135)); t15819; }); });
(void)({ const Value t15821 = c2_15416->v; invoke(t15821, NM(119), SITE(10136), nullptr, uint32_t(0)); });
(void)({ const Value t15822 = c2_15416->v; ({ const Value t15823[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15822, NM(324), SITE(10137), t15823, uint32_t(7)); }); });
(void)({ const Value t15824 = c2_15416->v; invoke(t15824, NM(204), SITE(10138), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15440, TX(982))) {
{
(void)({ const Value t15825 = other2_15441; set(c2_15416->v, NM(289), t15825, SITE(10139)); t15825; });
(void)({ const double t15826 = 0.018; set(c2_15416->v, NM(290), Value(t15826), SITE(10140)); t15826; });
(void)({ const Value t15827 = c2_15416->v; invoke(t15827, NM(119), SITE(10141), nullptr, uint32_t(0)); });
for (Walk t15828(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t15828.next();) { Value e_15758 = t15828.now();
{
(void)({ const Value t15829 = c2_15416->v; ({ const Value t15830[] = {e_15758, Value(0.26)}; invoke(t15829, NM(326), SITE(10142), t15830, uint32_t(2)); }); });
(void)({ const Value t15831 = c2_15416->v; ({ const Value t15832[] = {add(e_15758, Value(0.02)), Value(0.16)}; invoke(t15831, NM(276), SITE(10143), t15832, uint32_t(2)); }); });
}
}
(void)({ const Value t15833 = c2_15416->v; ({ const Value t15834[] = {Value(0.02), Value(0.03)}; invoke(t15833, NM(326), SITE(10144), t15834, uint32_t(2)); }); });
(void)({ const Value t15835 = c2_15416->v; ({ const Value t15836[] = {Value((-0.12)), Value(0.0)}; invoke(t15835, NM(276), SITE(10145), t15836, uint32_t(2)); }); });
(void)({ const Value t15837 = c2_15416->v; invoke(t15837, NM(291), SITE(10146), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15440, TX(963))) {
{
(void)({ const Value t15838 = other2_15441; set(c2_15416->v, NM(27), t15838, SITE(10147)); t15838; });
(void)({ const Value t15839 = c2_15416->v; invoke(t15839, NM(119), SITE(10148), nullptr, uint32_t(0)); });
(void)({ const Value t15840 = c2_15416->v; ({ const Value t15841[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15840, NM(324), SITE(10149), t15841, uint32_t(7)); }); });
(void)({ const Value t15842 = c2_15416->v; invoke(t15842, NM(204), SITE(10150), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15843 = get(q2_15422, NM(1003), SITE(10151)); !truthy(t15843) ? t15843 : Value(!equal(pat_15440, TX(899))); }))) {
{
(void)({ Value t15846 = c2_15416->v; ({ const Value t15845 = ({ const Value t15844[] = {hcol_15442, TX(983), Value(0.25)}; call(G.blend3_1878, undefined, t15844, uint32_t(3)); }); set(t15846, NM(27), t15845, SITE(10152)); t15845; }); });
(void)({ const Value t15847 = c2_15416->v; ({ const Value t15848[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t15847, NM(46), SITE(10153), t15848, uint32_t(4)); }); });
}
}
Value G22_15757 = ({ const Value t15849 = c2_15416->v; ({ const Value t15850[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t15849, NM(301), SITE(10154), t15850, uint32_t(4)); }); });
(void)({ const Value t15851 = G22_15757; ({ const Value t15852[] = {Value(0.0), TX(984)}; invoke(t15851, NM(45), SITE(10155), t15852, uint32_t(2)); }); });
(void)({ const Value t15853 = G22_15757; ({ const Value t15854[] = {Value(0.5), TX(917)}; invoke(t15853, NM(45), SITE(10156), t15854, uint32_t(2)); }); });
(void)({ const Value t15855 = G22_15757; ({ const Value t15856[] = {Value(1.0), TX(985)}; invoke(t15855, NM(45), SITE(10157), t15856, uint32_t(2)); }); });
(void)({ const Value t15857 = G22_15757; set(c2_15416->v, NM(27), t15857, SITE(10158)); t15857; });
(void)({ const Value t15858 = c2_15416->v; ({ const Value t15859[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t15858, NM(46), SITE(10159), t15859, uint32_t(4)); }); });
(void)({ const Value t15860 = c2_15416->v; invoke(t15860, NM(40), SITE(10160), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15861 = get(q2_15422, NM(987), SITE(10161)); !truthy(t15861) ? t15861 : Value(fine2_15431); }))) {
{
(void)({ const Value t15862 = c2_15416->v; invoke(t15862, NM(119), SITE(10162), nullptr, uint32_t(0)); });
(void)f1079(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_15416);
(void)({ Value t15865 = c2_15416->v; ({ const Value t15864 = ({ const Value t15863[] = {hcol_15442, TX(950), Value(0.13)}; call(G.blend3_1878, undefined, t15863, uint32_t(3)); }); set(t15865, NM(27), t15864, SITE(10163)); t15864; }); });
(void)({ const Value t15866 = c2_15416->v; invoke(t15866, NM(204), SITE(10164), nullptr, uint32_t(0)); });
if (near15_15432) {
{
(void)({ const Value t15867 = c2_15416->v; invoke(t15867, NM(119), SITE(10165), nullptr, uint32_t(0)); });
{ double i_15759 = 0.0;
for (; (i_15759 < 12.0); (i_15759 = (i_15759 + 1.0))) {
{
double X_15760 = ((-0.14) + (0.24 * num(({ const Value t15869[] = {Value(i_15759), Value(93.0)}; call(G.hash_268, undefined, t15869, uint32_t(2)); })))); double Y_15761 = (0.06 + (0.13 * num(({ const Value t15870[] = {Value(i_15759), Value(94.0)}; call(G.hash_268, undefined, t15870, uint32_t(2)); }))));
(void)({ const Value t15871 = c2_15416->v; ({ const Value t15872[] = {Value(X_15760), Value(Y_15761)}; invoke(t15871, NM(326), SITE(10166), t15872, uint32_t(2)); }); });
(void)({ const Value t15873 = c2_15416->v; ({ const Value t15874[] = {Value((X_15760 + 0.03)), Value((Y_15761 + 0.01)), Value((X_15760 + 0.045)), Value((Y_15761 - 0.015))}; invoke(t15873, NM(327), SITE(10167), t15874, uint32_t(4)); }); });
}
} }
(void)({ const Value t15875 = TX(986); set(c2_15416->v, NM(289), t15875, SITE(10168)); t15875; });
(void)({ const double t15876 = 0.012; set(c2_15416->v, NM(290), Value(t15876), SITE(10169)); t15876; });
(void)({ const Value t15877 = c2_15416->v; invoke(t15877, NM(291), SITE(10170), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t15878 = get(q2_15422, NM(1003), SITE(10171)); !truthy(t15878) ? t15878 : Value(fine2_15431); }))) {
{
(void)({ const Value t15879 = base11_15439; set(c2_15416->v, NM(27), t15879, SITE(10172)); t15879; });
(void)({ const Value t15880 = c2_15416->v; invoke(t15880, NM(119), SITE(10173), nullptr, uint32_t(0)); });
for (Walk t15881(({ Arr* t15883 = array(4); t15883->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t15883->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t15883->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t15883, (truthy(get(q2_15422, NM(1030), SITE(10174))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t15883}; })); t15881.next();) { const Value t15882 = listOf(t15881.now()); Value X_15762 = element(t15882, 0.0); Value Y_15763 = element(t15882, 1.0); Value r4_15764 = element(t15882, 2.0);
{
(void)({ const Value t15884 = c2_15416->v; ({ const Value t15885[] = {add(X_15762, r4_15764), Y_15763}; invoke(t15884, NM(326), SITE(10175), t15885, uint32_t(2)); }); });
(void)({ const Value t15886 = c2_15416->v; ({ const Value t15887[] = {X_15762, Y_15763, r4_15764, Value(0.0), Value(G.TAU17_1863)}; invoke(t15886, NM(275), SITE(10176), t15887, uint32_t(5)); }); });
}
}
(void)({ const Value t15888 = c2_15416->v; invoke(t15888, NM(204), SITE(10177), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15889 = get(q2_15422, NM(1008), SITE(10178)); !truthy(t15889) ? t15889 : Value(!truthy(suit2_15436)); }))) {
{
(void)({ const Value t15890 = base11_15439; set(c2_15416->v, NM(27), t15890, SITE(10179)); t15890; });
(void)({ const Value t15891 = c2_15416->v; invoke(t15891, NM(119), SITE(10180), nullptr, uint32_t(0)); });
for (Walk t15892(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t15892.next();) { const Value t15893 = listOf(t15892.now()); Value X_15765 = element(t15893, 0.0); Value Y_15766 = element(t15893, 1.0); Value r4_15767 = element(t15893, 2.0);
{
(void)({ const Value t15894 = c2_15416->v; ({ const Value t15895[] = {add(X_15765, r4_15767), Y_15766}; invoke(t15894, NM(326), SITE(10181), t15895, uint32_t(2)); }); });
(void)({ const Value t15896 = c2_15416->v; ({ const Value t15897[] = {X_15765, Y_15766, r4_15767, Value(0.0), Value(G.TAU17_1863)}; invoke(t15896, NM(275), SITE(10182), t15897, uint32_t(5)); }); });
}
}
(void)({ const Value t15898 = c2_15416->v; invoke(t15898, NM(204), SITE(10183), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// g 62352
Value f1213(Value a2_16734, Value b_16735, Value u_16730) { 
return listed({({ Value t18934 = element(a2_16734, 0.0); add(t18934, Value((({ Value t18933 = element(b_16735, 0.0); (num(t18933) - num(element(a2_16734, 0.0))); }) * num(u_16730)))); }), ({ Value t18936 = element(a2_16734, 1.0); add(t18936, Value((({ Value t18935 = element(b_16735, 1.0); (num(t18935) - num(element(a2_16734, 1.0))); }) * num(u_16730)))); })});
}
// slab4 62475
Value f1229(Value xa_16831, Value xb_16832, Value za_16833, Value zb_16834, Value q2_16835, Value al_16836, Value X0_16800, Value X1_16801, Value c2_16793, Value PX_16798, Value PY_16799, Value world_16794, Value css12_16795) { if (missing(al_16836)) al_16836 = Value(1.0); 
if ((less(xb_16832, X0_16800, 0) || less(xa_16831, X1_16801, 1))) {
return undefined;
}
(void)({ const Value t19078 = c2_16793; invoke(t19078, NM(119), SITE(12106), nullptr, uint32_t(0)); });
(void)({ const Value t19079 = c2_16793; ({ const Value t19080[] = {({ const Value t19081[] = {xa_16831, za_16833}; call(PX_16798, undefined, t19081, uint32_t(2)); }), ({ const Value t19082[] = {({ const Value t19083 = world_16794; ({ const Value t19084[] = {xa_16831}; invoke(t19083, NM(42), SITE(12107), t19084, uint32_t(1)); }); }), za_16833}; call(PY_16799, undefined, t19082, uint32_t(2)); })}; invoke(t19079, NM(326), SITE(12108), t19080, uint32_t(2)); }); });
(void)({ const Value t19085 = c2_16793; ({ const Value t19086[] = {({ const Value t19087[] = {xb_16832, za_16833}; call(PX_16798, undefined, t19087, uint32_t(2)); }), ({ const Value t19088[] = {({ const Value t19089 = world_16794; ({ const Value t19090[] = {xb_16832}; invoke(t19089, NM(42), SITE(12109), t19090, uint32_t(1)); }); }), za_16833}; call(PY_16799, undefined, t19088, uint32_t(2)); })}; invoke(t19085, NM(276), SITE(12110), t19086, uint32_t(2)); }); });
(void)({ const Value t19091 = c2_16793; ({ const Value t19092[] = {({ const Value t19093[] = {xb_16832, zb_16834}; call(PX_16798, undefined, t19093, uint32_t(2)); }), ({ const Value t19094[] = {({ const Value t19095 = world_16794; ({ const Value t19096[] = {xb_16832}; invoke(t19095, NM(42), SITE(12111), t19096, uint32_t(1)); }); }), zb_16834}; call(PY_16799, undefined, t19094, uint32_t(2)); })}; invoke(t19091, NM(276), SITE(12112), t19092, uint32_t(2)); }); });
(void)({ const Value t19097 = c2_16793; ({ const Value t19098[] = {({ const Value t19099[] = {xa_16831, zb_16834}; call(PX_16798, undefined, t19099, uint32_t(2)); }), ({ const Value t19100[] = {({ const Value t19101 = world_16794; ({ const Value t19102[] = {xa_16831}; invoke(t19101, NM(42), SITE(12113), t19102, uint32_t(1)); }); }), zb_16834}; call(PY_16799, undefined, t19100, uint32_t(2)); })}; invoke(t19097, NM(276), SITE(12114), t19098, uint32_t(2)); }); });
(void)({ const Value t19103 = c2_16793; invoke(t19103, NM(277), SITE(12115), nullptr, uint32_t(0)); });
(void)({ const Value t19105 = ({ const Value t19104[] = {q2_16835, al_16836}; call(css12_16795, undefined, t19104, uint32_t(2)); }); set(c2_16793, NM(27), t19105, SITE(12116)); t19105; });
(void)({ const Value t19106 = c2_16793; invoke(t19106, NM(204), SITE(12117), nullptr, uint32_t(0)); });
return undefined;
}
Value w1229(const Call& c) { (void)c; const Value X0_16800 = c.fn->held_()[0]; const Value X1_16801 = c.fn->held_()[1]; const Value c2_16793 = c.fn->held_()[2]; const Value PX_16798 = c.fn->held_()[3]; const Value PY_16799 = c.fn->held_()[4]; const Value world_16794 = c.fn->held_()[5]; const Value css12_16795 = c.fn->held_()[6]; return Value(f1229(c[0], c[1], c[2], c[3], c[4], c[5], X0_16800, X1_16801, c2_16793, PX_16798, PY_16799, world_16794, css12_16795)); }
// X 62518
Value w1236(const Call& c) { (void)c;   const Value PX_16875 = c.fn->held_()[0]; const Value i_16868 = c.fn->held_()[1]; const Value z_16882 = c.fn->held_()[2];  Value x_16884 = c[0]; 
return ({ const Value t19134[] = {add(get(i_16868, NM(103), SITE(12144)), x_16884), z_16882}; call(PX_16875, undefined, t19134, uint32_t(2)); });
}
// stay 63328
Value f1280(Value key7_17121, Value z_17122, double x02_17123, Value x12_17124, double up6_17125, Value draw5_17126, double side8_17127, Value box11_17105, Value out10_17106, Value c2_17097, Value K2_17095, Value i_17096, Value ink2_17104) { if (missing(side8_17127)) side8_17127 = 0.5; 
Value B14_17128 = ({ const Value t19683[] = {z_17122}; call(box11_17105, undefined, t19683, uint32_t(1)); }); double x_17129 = (num(add(Value(x02_17123), x12_17124)) / 2.0); double w_17130 = (((num(x12_17124) - x02_17123) / 2.0) + side8_17127);
if (truthy(({ const Value t19684 = B14_17128; ({ const Value t19685[] = {Value((x02_17123 - side8_17127)), add(x12_17124, Value(side8_17127))}; invoke(t19684, NM(1090), SITE(12540), t19685, uint32_t(2)); }); }))) {
(void)({ const Value t19686 = out10_17106; ({ const Value t19687[] = {listed({z_17122, Value(function(w1281, "", 0, {c2_17097, K2_17095, i_17096, key7_17121, B14_17128, Value(x_17129), Value(w_17130), Value(up6_17125), draw5_17126, ink2_17104, z_17122}, 2))})}; invoke(t19686, NM(2), SITE(12541), t19687, uint32_t(1)); }); });
}
return undefined;
}
// function 63503
Value w1312(const Call& c) { (void)c;     Value v_17260 = c[0]; 
return Value((num(v_17260) * 0.82));
}
// function 64051
Value w1363(const Call& c) { (void)c;     Value a2_17418 = c[0]; 
return ({ const Value t20844 = a2_17418; ({ const Value t20845[] = {TX(1413), Value(2.0)}; invoke(t20844, NM(1131), SITE(13163), t20845, uint32_t(2)); }); });
}
// function 64561
static Sleeper g1454(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_17597 = c.fn->held_()[0]; const Value S44_17595 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21926 = m3_17597; ({ const Value t21927[] = {add(element(get(S44_17595, NM(603), SITE(13916)), 1.0), Value(1.0)), get(m3_17597, NM(493), SITE(13917)), made(SHAPE(270), {Value(3.0)})}; invoke(t21926, NM(1127), SITE(13918), t21927, uint32_t(3)); }); })});
(void)({ const bool t21928 = true; set(m3_17597, NM(1135), Value(t21928), SITE(13919)); t21928; });
co_return undefined;
}
Value w1454(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1454(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65001
static Sleeper g1527(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_17751 = c.fn->held_()[0]; const Value v_17753 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22887 = c2_17751; ({ const Value t22888[] = {Value((num(get(v_17753, NM(7), SITE(14559))) - 1.2)), get(v_17753, NM(271), SITE(14560)), made(SHAPE(270), {Value(1.1)})}; invoke(t22887, NM(1127), SITE(14561), t22888, uint32_t(3)); }); })});
co_return undefined;
}
Value w1527(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1527(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65097
Value w1544(const Call& c) { (void)c;     Value q2_17786 = c[0]; 
return Value(equal(get(q2_17786, NM(1143), SITE(14716)), TX(1573)));
}
// function 66146
static Sleeper g1656(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_18041 = c.fn->held_()[0]; const Value S44_18040 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25350 = b_18041; ({ const Value t25351[] = {add(element(get(S44_18040, NM(603), SITE(16265)), 1.0), Value(4.0)), get(S44_18040, NM(493), SITE(16266)), made(SHAPE(270), {Value(1.1)})}; invoke(t25350, NM(1127), SITE(16267), t25351, uint32_t(3)); }); })});
(void)({ const bool t25352 = true; set(b_18041, NM(1135), Value(t25352), SITE(16268)); t25352; });
co_return undefined;
}
Value w1656(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1656(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66347
static Sleeper g1679(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_18101 = c.fn->held_()[0]; const Value q2_18104 = c.fn->held_()[1]; const Value i_18105 = c.fn->held_()[2]; const Value S44_18098 = c.fn->held_()[3]; const Value T6_18100 = c.fn->held_()[4];  
bool flies_18106 = (equal(k_18101, TX(1451)) || equal(k_18101, TX(1015))); Value X_18107 = get(q2_18104, NM(7), SITE(16448));
if (flies_18106) {
{
(void)({ const Value t25687 = add(add(X_18107, Value(11.0)), i_18105); set(q2_18104, NM(7), t25687, SITE(16449)); t25687; });
(void)({ const double t25688 = 5.0; set(q2_18104, NM(145), Value(t25688), SITE(16450)); t25688; });
(void)({ const double t25689 = (-1.0); set(q2_18104, NM(370), Value(t25689), SITE(16451)); t25689; });
(void)(co_await Each{({ const Value t25690 = q2_18104; ({ const Value t25691[] = {X_18107, Value(0.0), made(SHAPE(342), {Value(true)})}; invoke(t25690, NM(1146), SITE(16452), t25691, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t25693 = ({ Value t25692 = add(element(get(S44_18098, NM(603), SITE(16453)), 1.0), Value(1.0)); add(t25692, Value((num(i_18105) * 0.7))); }); set(q2_18104, NM(7), t25693, SITE(16454)); t25693; });
(void)(co_await Each{({ const Value t25694 = q2_18104; ({ const Value t25695[] = {X_18107, get(q2_18104, NM(493), SITE(16455)), made(SHAPE(270), {Value(1.0)})}; invoke(t25694, NM(1127), SITE(16456), t25695, uint32_t(3)); }); })});
}
}
{ double n3_18108 = 0.0;
for (; (n3_18108 < 5.0); (n3_18108 = (n3_18108 + 1.0))) {
{
(void)(co_await Each{({ const Value t25697 = q2_18104; ({ const Value t25698[] = {({ Value t25701 = add(get(T6_18100, NM(7), SITE(16457)), Value(1.4)); add(t25701, ({ const Value t25699 = S44_18098; ({ const Value t25700[] = {Value(0.0), Value(1.4)}; invoke(t25699, NM(126), SITE(16458), t25700, uint32_t(2)); }); })); }), Value(({ double t25702 = (G.TZ_2106 - 0.5); (t25702 + (num(i_18105) * 0.14)); })), made(SHAPE(270), {Value(0.6)})}; invoke(t25697, NM(1127), SITE(16459), t25698, uint32_t(3)); }); })});
(void)({ const double t25703 = 1.0; set(q2_18104, NM(990), Value(t25703), SITE(16460)); t25703; });
(void)(co_await Each{({ const Value t25704 = S44_18098; ({ const Value t25705[] = {({ const Value t25706 = S44_18098; ({ const Value t25707[] = {Value(1.0), Value(2.5)}; invoke(t25706, NM(126), SITE(16461), t25707, uint32_t(2)); }); })}; invoke(t25704, NM(1069), SITE(16462), t25705, uint32_t(1)); }); })});
(void)({ const double t25708 = 0.0; set(q2_18104, NM(990), Value(t25708), SITE(16463)); t25708; });
}
} }
if (flies_18106) {
{
(void)(co_await Each{({ const Value t25709 = q2_18104; ({ const Value t25710[] = {add(get(q2_18104, NM(7), SITE(16464)), Value(13.0)), Value(7.0), made(SHAPE(343), {Value(false)})}; invoke(t25709, NM(1146), SITE(16465), t25710, uint32_t(3)); }); })});
(void)({ const bool t25711 = true; set(q2_18104, NM(1135), Value(t25711), SITE(16466)); t25711; });
}
} else {
(void)(co_await Each{({ const Value t25712 = q2_18104; ({ const Value t25713[] = {Value(1.0), made(SHAPE(270), {Value(1.6)})}; invoke(t25712, NM(143), SITE(16467), t25713, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1679(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1679(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67278
Value w1793(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18433 = c.fn->held_()[0];  Value a2_18440 = c[0]; 
return ({ const Value t27787[] = {S44_18433, a2_18440, add(get(a2_18440, NM(7), SITE(17787)), Value(0.1)), Value(0.8)}; call(G.leap_7495, undefined, t27787, uint32_t(4)); });
}
// function 69072
Value w1873(const Call& c) { (void)c;     Value a2_18701 = c[0]; 
return ({ const Value t29363 = a2_18701; ({ const Value t29364[] = {Value(1.0)}; invoke(t29363, NM(143), SITE(18840), t29364, uint32_t(1)); }); });
}
// leg3 71791
Value f1927(Value l_19029, Value c2_18978) { 
(void)({ const Value t30207 = c2_18978; invoke(t30207, NM(119), SITE(19546), nullptr, uint32_t(0)); });
for (Walk t30208(l_19029); t30208.next();) { const Value t30209 = listOf(t30208.now()); Value a2_19030 = element(t30209, 0.0); Value b_19031 = element(t30209, 1.0); Value t_19032 = element(t30209, 2.0);
(void)({ const Value t30210 = c2_18978; ({ const Value t30211[] = {Value((num(a2_19030) - (num(t_19032) / 2.0))), b_19031}; invoke(t30210, NM(276), SITE(19547), t30211, uint32_t(2)); }); });
}
{ double i_19033 = (num(lengthOf(l_19029, SITE(19548))) - 1.0);
for (; (i_19033 >= 0.0); (i_19033 = (i_19033 - 1.0))) {
(void)({ const Value t30213 = c2_18978; ({ const Value t30214[] = {({ Value t30215 = element(element(l_19029, i_19033), 0.0); add(t30215, Value((num(element(element(l_19029, i_19033), 2.0)) / 2.0))); }), element(element(l_19029, i_19033), 1.0)}; invoke(t30213, NM(276), SITE(19549), t30214, uint32_t(2)); }); });
} }
(void)({ const Value t30216 = c2_18978; invoke(t30216, NM(277), SITE(19550), nullptr, uint32_t(0)); });
return undefined;
}
// unlike3 74439
Value f1989(Value k_19921, Value x_19922, Value id_19923, Value H7_19868) { 
Value a3_19924 = null; Value b_19925 = null;
for (Walk t32081(listed({get(H7_19868, NM(1290), SITE(20675)), get(H7_19868, NM(1291), SITE(20676))})); t32081.next();) { Value l_19926 = t32081.now();
for (Walk t32082(l_19926); t32082.next();) { Value q2_19927 = t32082.now();
{
if (equal(element(q2_19927, 1.0), id_19923)) {
continue;
}
if (less(element(q2_19927, 0.0), x_19922, 0)) {
{
if ((!truthy(a3_19924) || ({ Value t32083 = element(q2_19927, 0.0); less(t32083, element(a3_19924, 0.0), 1); }))) {
(void)(a3_19924 = q2_19927);
}
}
} else {
if ((!truthy(b_19925) || ({ Value t32084 = element(q2_19927, 0.0); less(t32084, element(b_19925, 0.0), 0); }))) {
(void)(b_19925 = q2_19927);
}
}
}
}
}
{ double e_19928 = 0.0;
for (; truthy(({ const bool t32091 = (e_19928 < 3.0); !t32091 ? Value(t32091) : ({ const Value t32090 = ({ const Value t32087 = a3_19924; !truthy(t32087) ? t32087 : Value(({ Value t32086 = element(a3_19924, 2.0); equal(t32086, k_19921); })); }); truthy(t32090) ? t32090 : ({ const Value t32089 = b_19925; !truthy(t32089) ? t32089 : Value(({ Value t32088 = element(b_19925, 2.0); equal(t32088, k_19921); })); }); }); })); (e_19928 = (e_19928 + 1.0))) {
(void)(k_19921 = Value(Jmod(num(add(k_19921, Value(1.0))), 4.0)));
} }
return k_19921;
}
// h4 78797
Value f2058(Value q2_20507, Value w_20486, double k_20504) { Globals& G = *now_; 
return ({ const Value t33174[] = {get(w_20486, NM(492), SITE(21410)), add(Value(1830.0), q2_20507), Value(k_20504)}; call(G.hash_268, undefined, t33174, uint32_t(3)); });
}
Value w2058(const Call& c) { (void)c; const Value w_20486 = c.fn->held_()[0]; const double k_20504 = num(c.fn->held_()[1]); return Value(f2058(c[0], w_20486, k_20504)); }
// function 78834
Value w2063(const Call& c) { (void)c;   const Value f3_20534 = c.fn->held_()[0];  Value q2_20535 = c[0]; 
return Value((truthy(element(q2_20535, f3_20534)) ? 1.0 : 0.0));
}
// put7 79681
Value f2117(Value x_20957, Value o_20958, Value PY_20931, Value H7_20939) { Globals& G = *now_; 
return ({ const Value t34056[] = {({ const Value t34057[] = {x_20957}; call(H7_20939, undefined, t34057, uint32_t(1)); }), add(Value(G.OURS_289), o_20958)}; call(PY_20931, undefined, t34056, uint32_t(2)); });
}
// mid6 80021
double f2179(Value q2_21280) { Globals& G = *now_; 
return ({ double t34495 = ({ double t34494 = G.OURS_289; (t34494 + ({ double t34493 = G.LANE_288; (t34493 * (num(get(q2_21280, NM(126), SITE(22207))) - 0.5)); })); }); (t34495 + (num(get(q2_21280, NM(1422), SITE(22208))) / 2.0)); });
}
Value w2179(const Call& c) { (void)c;  return Value(f2179(c[0])); }
// function 80026
Value w2184(const Call& c) { (void)c;     Value q2_21289 = c[0]; 
return Value((f2182(q2_21289) && f2180(q2_21289)));
}
// lumps 82993
Value f2300(Value l_22638, Value col_22639, double up6_22640, Box* c2_22019, Box* tone3_22120, Value z_22592, Box* frost_22110, Box* L5_22077, Box* snowy7_22109, Box* white2_22071, Box* ground8_22113, Box* airy2_22118, Value st6_22022, Box* here3_22047) { Globals& G = *now_; 
(void)({ const Value t37964 = c2_22019->v; invoke(t37964, NM(119), SITE(24286), nullptr, uint32_t(0)); });
for (Walk t37965(l_22638); t37965.next();) { const Value t37966 = listOf(t37965.now()); Value x_22641 = element(t37966, 0.0); Value y_22642 = element(t37966, 1.0); Value w2_22643 = element(t37966, 2.0); Value h5_22644 = element(t37966, 3.0);
{
(void)({ const Value t37967 = c2_22019->v; ({ const Value t37968[] = {Value((num(x_22641) - num(w2_22643))), add(y_22642, Value((num(w2_22643) * 0.1)))}; invoke(t37967, NM(326), SITE(24287), t37968, uint32_t(2)); }); });
(void)({ const Value t37969 = c2_22019->v; ({ const Value t37970[] = {Value((num(x_22641) - (num(w2_22643) * (0.8 + (0.2 * num(({ const Value t37971[] = {Value(4.0)}; call(h5_22644, undefined, t37971, uint32_t(1)); }))))))), Value((num(y_22642) - ({ double t37973 = (num(w2_22643) * up6_22640); (t37973 * (0.5 + (0.3 * num(({ const Value t37972[] = {Value(5.0)}; call(h5_22644, undefined, t37972, uint32_t(1)); }))))); })))}; invoke(t37969, NM(276), SITE(24288), t37970, uint32_t(2)); }); });
(void)({ const Value t37974 = c2_22019->v; ({ const Value t37975[] = {Value((num(x_22641) - (num(w2_22643) * 0.2))), Value((num(y_22642) - ({ double t37977 = (num(w2_22643) * up6_22640); (t37977 * (0.9 + (0.3 * num(({ const Value t37976[] = {Value(6.0)}; call(h5_22644, undefined, t37976, uint32_t(1)); }))))); })))}; invoke(t37974, NM(276), SITE(24289), t37975, uint32_t(2)); }); });
(void)({ const Value t37978 = c2_22019->v; ({ const Value t37979[] = {add(x_22641, Value((num(w2_22643) * 0.5))), Value((num(y_22642) - ({ double t37981 = (num(w2_22643) * up6_22640); (t37981 * (0.8 + (0.2 * num(({ const Value t37980[] = {Value(7.0)}; call(h5_22644, undefined, t37980, uint32_t(1)); }))))); })))}; invoke(t37978, NM(276), SITE(24290), t37979, uint32_t(2)); }); });
(void)({ const Value t37982 = c2_22019->v; ({ const Value t37983[] = {add(x_22641, w2_22643), add(y_22642, Value((num(w2_22643) * 0.1)))}; invoke(t37982, NM(276), SITE(24291), t37983, uint32_t(2)); }); });
(void)({ const Value t37984 = c2_22019->v; invoke(t37984, NM(277), SITE(24292), nullptr, uint32_t(0)); });
}
}
(void)({ Value t37989 = c2_22019->v; ({ const Value t37988 = ({ const Value t37985[] = {f2592(z_22592, f2588(({ const Value t37986 = L5_22077->v; ({ const Value t37987[] = {col_22639}; invoke(t37986, NM(193), SITE(24293), t37987, uint32_t(1)); }); }), Value(0.6), snowy7_22109, white2_22071), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047)}; call(G.css2_2554, undefined, t37985, uint32_t(1)); }); set(t37989, NM(27), t37988, SITE(24294)); t37988; }); });
(void)({ const Value t37990 = c2_22019->v; invoke(t37990, NM(204), SITE(24295), nullptr, uint32_t(0)); });
return undefined;
}
// function 83593
Value w2360(const Call& c) { (void)c;     Value R7_23108 = c[0]; 
return get(R7_23108, NM(479), SITE(24741));
}
// lay5 83773
Value f2370(Value n3_23182, Value z_23183, Box* CASTS_22081, Box* c2_22019, Box* ROW8_22082, Box* smear_22121, Box* f3_22040, Box* dz_22032, Box* L5_22077, Box* SUN2_22079, Box* SOFT11_22080, Box* carX_22050, Box* s2_22042, Box* yh_22052, Box* H0_22049) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_22081->v, SITE(24841)))) {
return undefined;
}
Value next3_23184 = ({ const Value t39102 = ({ Value t39101 = G.Z3_2624; element(t39101, add(n3_23182, Value(1.0))); }); !t39102.none() ? t39102 : Value((-1000000000.0)); }); Value far8_23185 = ({ const Value t39103 = CASTS_22081->v; ({ const Value t39104[] = {Value(function(w2371, "", 1, {}, 2))}; invoke(t39103, NM(73), SITE(24842), t39104, uint32_t(1)); }); });
if (truthy(far8_23185)) {
{
(void)({ const Value t39105 = c2_22019->v; invoke(t39105, NM(35), SITE(24843), nullptr, uint32_t(0)); });
(void)({ const Value t39106 = c2_22019->v; invoke(t39106, NM(119), SITE(24844), nullptr, uint32_t(0)); });
Value T7_23189 = get(ROW8_22082->v, NM(13), SITE(24845));
(void)call(T7_23189, undefined, nullptr, uint32_t(0));
(void)({ const Value t39107 = c2_22019->v; invoke(t39107, NM(121), SITE(24846), nullptr, uint32_t(0)); });
}
}
double N8_23186 = 1.0;
for (Walk t39108(CASTS_22081->v); t39108.next();) { Value q2_23190 = t39108.now();
(void)(N8_23186 = ({ double t39109 = N8_23186; Jmax(t39109, num(lengthOf(get(q2_23190, NM(541), SITE(24847)), SITE(24848)))); }));
}
(void)(N8_23186 = ({ double t39111 = N8_23186; Jmin(t39111, Jmax(3.0, Jround((8.0 - ({ double t39110 = ((1.2 * num(smear_22121->v)) * num(f3_22040->v)); (t39110 / num(add(z_23183, dz_22032->v))); }))))); }));
(void)({ Value t39125 = c2_22019->v; ({ const Value t39124 = ({ const Value t39112[] = {({ const Value t39113[] = {({ const Value t39114[] = {G.BLACK8_2634, G.SKYDARK_2635, get(L5_22077->v, NM(576), SITE(24849))}; call(G.mixc3_2555, undefined, t39114, uint32_t(3)); }), get(L5_22077->v, NM(104), SITE(24850)), Value((0.3 * num(get(L5_22077->v, NM(1439), SITE(24851)))))}; call(G.mixc3_2555, undefined, t39113, uint32_t(3)); }), ({ const Value t39115[] = {Value(({ double t39123 = ({ double t39122 = ({ double t39118 = (0.3 + (0.16 * num(get(L5_22077->v, NM(1439), SITE(24852))))); (t39118 * ({ double t39117 = (0.8 * num(get(L5_22077->v, NM(1439), SITE(24853)))); Jmax(t39117, ({ double t39116 = (num(get(L5_22077->v, NM(575), SITE(24854))) * 1.5); Jmin(t39116, (0.25 + (0.75 * num(get(L5_22077->v, NM(575), SITE(24855)))))); })); })); }); (t39122 * num(({ const Value t39119[] = {Value(0.62), Value(1.0), Value(({ Value t39121 = get(SUN2_22079->v, NM(117), SITE(24856)); (num(t39121) / num(({ const Value t39120 = get(get(L5_22077->v, NM(234), SITE(24857)), NM(85), SITE(24858)); truthy(t39120) ? t39120 : Value(1.0); }))); }))}; call(G.mix3_265, undefined, t39119, uint32_t(3)); }))); }); (t39123 * num(get(SOFT11_22080->v, NM(36), SITE(24859)))); })), Value(N8_23186)}; call(G.each_1126, undefined, t39115, uint32_t(2)); })}; call(G.css2_2554, undefined, t39112, uint32_t(2)); }); set(t39125, NM(27), t39124, SITE(24860)); t39124; }); });
{ double e_23191 = 0.0;
for (; ({ double t39127 = e_23191; (t39127 < N8_23186); }); (e_23191 = (e_23191 + 1.0))) {
{
(void)({ const Value t39128 = c2_22019->v; invoke(t39128, NM(119), SITE(24861), nullptr, uint32_t(0)); });
for (Walk t39129(CASTS_22081->v); t39129.next();) { Value o_23192 = t39129.now();
{
Value q2_23193 = ({ Value t39133 = get(o_23192, NM(541), SITE(24862)); element(t39133, (({ double t39132 = N8_23186; equal(Value(t39132), lengthOf(get(o_23192, NM(541), SITE(24865)), SITE(24866))); }) ? e_23191 : double(i32(({ double t39131 = ({ double t39130 = (e_23191 + 0.5); (t39130 * num(lengthOf(get(o_23192, NM(541), SITE(24863)), SITE(24864)))); }); (t39131 / N8_23186); })) | i32(0.0)))); }); Value n__23194 = lengthOf(q2_23193, SITE(24867));
{ double i_23195 = 0.0;
for (; less(Value(i_23195), n__23194, 0); (void)(i_23195 = (i_23195 + 3.0))) {
{
double k3_23196 = (num(f3_22040->v) / num(add(element(q2_23193, (i_23195 + 2.0)), dz_22032->v))); Value x_23197 = add(carX_22050->v, Value(((num(element(q2_23193, i_23195)) - num(s2_22042->v)) * k3_23196))); double y_23198 = ((num(yh_22052->v) - ((num(element(q2_23193, (i_23195 + 1.0))) - num(H0_22049->v)) * k3_23196)) + 0.8);
if (truthy(i_23195)) { (void)({ const Value t39135 = c2_22019->v; ({ const Value t39136[] = {x_23197, Value(y_23198)}; invoke(t39135, NM(276), SITE(24868), t39136, uint32_t(2)); }); });
 } else { (void)({ const Value t39137 = c2_22019->v; ({ const Value t39138[] = {x_23197, Value(y_23198)}; invoke(t39137, NM(326), SITE(24869), t39138, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t39139 = c2_22019->v; invoke(t39139, NM(277), SITE(24870), nullptr, uint32_t(0)); });
(void)({ const Value t39140 = n3_23182; set(o_23192, NM(1494), t39140, SITE(24871)); t39140; });
}
}
(void)({ const Value t39141 = c2_22019->v; invoke(t39141, NM(204), SITE(24872), nullptr, uint32_t(0)); });
}
} }
if (truthy(far8_23185)) {
(void)({ const Value t39142 = c2_22019->v; invoke(t39142, NM(40), SITE(24873), nullptr, uint32_t(0)); });
}
double k2_23187 = 0.0;
for (Walk t39143(CASTS_22081->v); t39143.next();) { Value q2_23199 = t39143.now();
if (less(get(q2_23199, NM(101), SITE(24874)), next3_23184, 0)) {
(void)({ const Value t39145 = q2_23199; put(CASTS_22081->v, Value(({ const double t39144 = k2_23187; k2_23187 = (t39144 + 1.0); t39144; })), t39145); t39145; });
}
}
(void)({ const double t39146 = k2_23187; set(CASTS_22081->v, NM(82), Value(t39146), SITE(24875)); t39146; });
return undefined;
}
// turn9 82039
Value f2612(Value az_24751, Value el2_24752, Box* view10_22057, Value st6_22022, Box* w_22024, Box* f3_22040, Value cx_24744, Box* yh_22052) { Globals& G = *now_; 
double d_24753 = (num(az_24751) - num(view10_22057->v));
(void)(d_24753 = ({ double t43188 = d_24753; (t43188 - ({ double t43187 = G.TAU35_2617; (t43187 * Jround(({ double t43186 = d_24753; (t43186 / G.TAU35_2617); }))); })); }));
return (truthy(get(st6_22022, NM(15), SITE(27264))) ? (({ double t43189 = std::fabs(d_24753); (t43189 > (((num(w_22024->v) / 2.0) / num(f3_22040->v)) + 0.6)); }) ? null : listed({add(cx_24744, Value((num(f3_22040->v) * d_24753))), Value((num(yh_22052->v) - (num(f3_22040->v) * std::tan(num(el2_24752))))), Value(d_24753)})) : ((std::fabs(d_24753) > 1.25) ? null : listed({add(cx_24744, Value((num(f3_22040->v) * std::tan(d_24753)))), Value((num(yh_22052->v) - ({ double t43190 = (num(f3_22040->v) * std::tan(num(el2_24752))); (t43190 / std::cos(d_24753)); }))), Value(d_24753)})));
}
Value w2612(const Call& c) { (void)c; Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st6_22022 = c.fn->held_()[1]; Box* w_22024 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_24744 = c.fn->held_()[4]; Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2612(c[0], c[1], view10_22057, st6_22022, w_22024, f3_22040, cx_24744, yh_22052)); }
// function 82546
Value w2640(const Call& c) { (void)c;     Value p_24853 = c[0]; Value q2_24854 = c[1]; 
return Value(({ Value t43391 = get(q2_24854, NM(493), SITE(27424)); (num(t43391) - num(get(p_24853, NM(493), SITE(27425)))); }));
}
// function 90140
Value w2788(const Call& c) { (void)c;   const Value K2_25671 = c.fn->held_()[0]; const Value n3_25672 = c.fn->held_()[1]; const Value z_25673 = c.fn->held_()[2]; const Value i0_25674 = c.fn->held_()[3]; const Value N8_25675 = c.fn->held_()[4]; const Value x02_25676 = c.fn->held_()[5]; const Value dx_25677 = c.fn->held_()[6]; const Value SP_25678 = c.fn->held_()[7]; const Value Y_25679 = c.fn->held_()[8];   
return f2789(K2_25671, n3_25672, z_25673, i0_25674, N8_25675, x02_25676, dx_25677, SP_25678, Y_25679);
}
// function 90182
Value w2801(const Call& c) { (void)c;   const Value c2_25766 = c.fn->held_()[0];  Value p_25788 = c[0]; Value i_25789 = c[1]; 
return ({ const Value t44990 = c2_25766; const Value t44991 = element(t44990, (truthy(i_25789) ? TX(257) : TX(258))); ({ const Value t44992[] = {element(p_25788, 0.0), element(p_25788, 1.0)}; call(t44991, t44990, t44992, uint32_t(2)); }); });
}
// y 91642
Value f2834(Value X_26033, Value zz_26034, Value K2_26008, Value land2_26016) { 
return ({ const Value t45565 = K2_26008; ({ const Value t45566[] = {(less(zz_26034, Value(60.0), 0) ? ({ const Value t45567 = get(K2_26008, NM(500), SITE(28873)); ({ const Value t45568[] = {X_26033}; invoke(t45567, NM(42), SITE(28874), t45568, uint32_t(1)); }); }) : ({ const Value t45569 = land2_26016; ({ const Value t45570[] = {X_26033, zz_26034}; invoke(t45569, NM(81), SITE(28875), t45570, uint32_t(2)); }); })), zz_26034}; invoke(t45565, NM(593), SITE(28876), t45566, uint32_t(2)); }); });
}
// function 92109
Value w2884(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26385 = c.fn->held_()[0];  Value q2_26388 = c[0]; 
return ({ const Value t46182[] = {K2_26385, q2_26388}; call(G.typeOf_2922, undefined, t46182, uint32_t(2)); });
}
// edge7 92921
Value f2911(Value h4_26552, Value edges2_26534, double a3_26524, double b_26525, double st6_26517, Value K2_26498, Value D11_26519, double sh4_26520, Value z_26500, double m3_26515, Value sd_26514, Value i0_26501, Value dx_26504) { 
if (truthy(element(edges2_26534, h4_26552))) {
return element(edges2_26534, h4_26552);
}
Value l_26553 = ({ const Value t46772 = Value(array()); put(edges2_26534, h4_26552, t46772); t46772; });
{ double i_26554 = a3_26524;
for (; (i_26554 <= (b_26525 + st6_26517)); (void)(i_26554 = (i_26554 + st6_26517))) {
(void)({ const Value t46774 = l_26553; ({ const Value t46775[] = {f2909(Value(Jmin(i_26554, b_26525)), h4_26552, K2_26498, D11_26519, sh4_26520, z_26500, m3_26515, sd_26514, i0_26501, dx_26504)}; invoke(t46774, NM(2), SITE(29546), t46775, uint32_t(1)); }); });
} }
return l_26553;
}
// h4 93028
Value f2920(double o_26644, Value sd_26514, Value at20_26618, Box* e_26632, Box* g_26637) { Globals& G = *now_; 
return ({ const Value t46795[] = {sd_26514, Value((1690.0 + o_26644)), at20_26618, ({ double t46796 = (num(e_26632->v) * 8.0); add(Value(t46796), g_26637->v); })}; call(G.hash_268, undefined, t46795, uint32_t(4)); });
}
// function 96821
Value w2939(const Call& c) { (void)c;     Value __26792 = c[0]; Value e_26793 = c[1]; 
return listed({listed({Value((num(e_26793) * 1.06)), Value(3.2)}), listed({Value((num(e_26793) * 1.06)), Value(4.1)})});
}
// function 98544
Value w2995(const Call& c) { (void)c;   const Value z_27155 = c.fn->held_()[0]; const Value K2_27153 = c.fn->held_()[1];  Value X1_27165 = c[0]; 
return (less(z_27155, Value(52.0), 1) ? ({ const Value t47948 = get(K2_27153, NM(104), SITE(30281)); ({ const Value t47949[] = {X1_27165, z_27155}; invoke(t47948, NM(81), SITE(30282), t47949, uint32_t(2)); }); }) : ({ const Value t47950 = get(K2_27153, NM(500), SITE(30283)); ({ const Value t47951[] = {X1_27165}; invoke(t47950, NM(42), SITE(30284), t47951, uint32_t(1)); }); }));
}
// function 100407
Value w3062(const Call& c) { (void)c;   const Value w_27644 = c.fn->held_()[0];  Value __27672 = c[0]; Value e_27673 = c[1]; 
return listed({listed({Value(((num(w_27644) * num(e_27673)) / 15.0)), Value(3.4)}), listed({Value(((num(w_27644) * num(e_27673)) / 15.0)), Value(4.5)})});
}
// function 101324
Value w3110(const Call& c) { (void)c;     Value q2_28068 = c[0]; 
return ({ const Value t49911 = get(q2_28068, NM(1106), SITE(31473)); truthy(t49911) ? t49911 : Value(0.0); });
}
// r4 101391
Value f3117(double n3_28105, Value sd_28046, Value q2_28099, Box* e_28100) { Globals& G = *now_; 
return ({ const Value t49918[] = {sd_28046, Value((1930.0 + n3_28105)), element(q2_28099, 3.0), e_28100->v}; call(G.hash_268, undefined, t49918, uint32_t(4)); });
}
// sells 103625
Value f3181(double a2_28701, double b_28702, double h4_28703, Value P15_28686, bool open11_28696, Value K2_28685, Value L5_28692, Value wood5_28698, double i_28689, Value mat5_28688, bool big4_28693, Value r4_28687, double X_28691, double w_28694) { Globals& G = *now_; 
(void)({ const Value t51283 = P15_28686; ({ const Value t51284[] = {Value(a2_28701), Value(0.1), Value((b_28702 - a2_28701)), Value(h4_28703), (open11_28696 ? ({ const Value t51285 = K2_28685; ({ const Value t51286[] = {({ const Value t51287 = K2_28685; ({ const Value t51288[] = {({ const Value t51289 = L5_28692; ({ const Value t51290[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t51289, NM(193), SITE(32230), t51290, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L5_28692, NM(65), SITE(32231)))))}; invoke(t51287, NM(556), SITE(32232), t51288, uint32_t(3)); }); })}; invoke(t51285, NM(555), SITE(32233), t51286, uint32_t(1)); }); }) : wood5_28698)}; invoke(t51283, NM(476), SITE(32234), t51284, uint32_t(5)); }); });
if (open11_28696) {
{ double e_28704 = 0.0;
for (; (e_28704 < ((b_28702 - a2_28701) / 0.8)); (e_28704 = (e_28704 + 1.0))) {
{
double x_28705 = ((a2_28701 + 0.2) + (e_28704 * 0.78)); Value k_28706 = ({ const Value t51292[] = {Value(i_28689), Value(e_28704)}; call(G.hash_268, undefined, t51292, uint32_t(2)); });
if (less(k_28706, Value(0.55), 0)) {
(void)({ const Value t51293 = P15_28686; ({ const Value t51294[] = {Value(x_28705), Value((h4_28703 - 1.1)), Value(0.5), Value(1.0), ({ const Value t51295[] = {({ Value t51296 = G.FRUIT3_3236; element(t51296, Jmod(double(i32((i_28689 + e_28704)) & i32(255.0)), 5.0)); })}; call(mat5_28688, undefined, t51295, uint32_t(1)); }), Value(false)}; invoke(t51293, NM(476), SITE(32235), t51294, uint32_t(6)); }); });
} else {
(void)({ const Value t51297 = P15_28686; ({ const Value t51298[] = {Value(x_28705), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_28706)))), ({ const Value t51299[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_28688, undefined, t51299, uint32_t(1)); }), Value(false)}; invoke(t51297, NM(476), SITE(32236), t51298, uint32_t(6)); }); });
}
}
} }
} else {
if (big4_28693) {
(void)({ const Value t51300 = P15_28686; ({ const Value t51301[] = {({ const Value t51302 = global(NM(122), SITE(32237)); ({ const Value t51303[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3182, "", 2, {Value(a2_28701), Value(b_28702), Value(h4_28703)}, 2))}; invoke(t51302, NM(123), SITE(32238), t51303, uint32_t(2)); }); }), ({ const Value t51304[] = {K2_28685, Value(0.3)}; call(G.shade7_3255, undefined, t51304, uint32_t(2)); }), Value(0.6)}; invoke(t51300, NM(210), SITE(32239), t51301, uint32_t(3)); }); });
}
}
if ((open11_28696 && less(({ const Value t51305[] = {Value(11.0)}; call(r4_28687, undefined, t51305, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t51306 = K2_28685; ({ const Value t51307[] = {Value((X_28691 + (w_28694 * (0.25 + (0.5 * num(({ const Value t51308[] = {Value(12.0)}; call(r4_28687, undefined, t51308, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t51309 = object(3); copyInto(t51309, ({ const Value t51310 = K2_28685; ({ const Value t51311[] = {Value(i_28689)}; invoke(t51310, NM(631), SITE(32240), t51311, uint32_t(1)); }); })); t51309->put(NM(361), (less(({ const Value t51312[] = {Value(13.0)}; call(r4_28687, undefined, t51312, uint32_t(1)); }), Value(0.5), 0) ? TX(1320) : TX(500))); t51309->put(NM(370), Value((less(({ const Value t51313[] = {Value(14.0)}; call(r4_28687, undefined, t51313, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t51309}; })}; invoke(t51306, NM(505), SITE(32241), t51307, uint32_t(3)); }); });
}
return undefined;
}
// function 103645
Value w3183(const Call& c) { (void)c;   const double w_28694 = num(c.fn->held_()[0]);  Value __28710 = c[0]; Value e_28711 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_28711) * (w_28694 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_28711) * (w_28694 - 0.6)) / 7.0))), Value(4.55)})});
}
// r4 103912
Value f3204(Value n3_28945, Value world_28919, Box* i_28939) { Globals& G = *now_; 
return ({ const Value t51782[] = {get(world_28919, NM(492), SITE(32488)), add(Value(2450.0), n3_28945), i_28939->v}; call(G.hash_268, undefined, t51782, uint32_t(3)); });
}
Value w3204(const Call& c) { (void)c; const Value world_28919 = c.fn->held_()[0]; Box* i_28939 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3204(c[0], world_28919, i_28939)); }
// function 105417
Value w3238(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_29225 = c.fn->held_()[0];  Value j_29241 = c[0]; 
return ({ const Value t52449[] = {get(get(K2_29225, NM(500), SITE(32828)), NM(492), SITE(32829)), Value(2551.0), j_29241}; call(G.hash_268, undefined, t52449, uint32_t(3)); });
}
// function 111202
Value w3291(const Call& c) { (void)c;   const Value f3_29778 = c.fn->held_()[0];  Value c2_29779 = c[0]; Value dim15_29780 = c[1]; Value x02_29781 = c[2]; Value q2_29782 = c[3]; 
(void)({ const Value t53456 = c2_29779; ({ const Value t53457[] = {Value((-num(x02_29781))), Value(0.0)}; invoke(t53456, NM(187), SITE(33471), t53457, uint32_t(2)); }); });
(void)({ const Value t53458[] = {c2_29779, dim15_29780, Value(function(w3292, "", 2, {dim15_29780, c2_29779}, 2)), q2_29782}; call(f3_29778, undefined, t53458, uint32_t(4)); });
return undefined;
}
// edge7 116861
Value f3431(double d2_30929, double n3_30917, double i0_30916, double dx_30915, Value ys_30919, Value c2_30908, double top3_30918, Value Q6_30904, Value z_30905, Value bottom2_30922, Value PX_30911) { Globals& G = *now_; 
{ double i_30930 = 0.0;
for (; (i_30930 < n3_30917); (i_30930 = (i_30930 + 1.0))) {
{
double X_30931 = ((i0_30916 + i_30930) * dx_30915); Value y_30932 = element(ys_30919, i_30930);
(void)({ const Value t56126 = c2_30908; const Value t56127 = element(t56126, (truthy(i_30930) ? TX(257) : TX(258))); ({ const Value t56128[] = {f3430(i_30930, PX_30911, i0_30916, dx_30915, z_30905), (less(y_30932, Value(top3_30918), 2) ? Value(top3_30918) : (less(({ const Value t56130 = Q6_30904; ({ const Value t56131[] = {Value(X_30931), z_30905}; invoke(t56130, NM(565), SITE(35031), t56131, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_30922 : Value((num(y_30932) - (d2_30929 * (1.0 + (0.7 * num(({ const Value t56129[] = {get(Q6_30904, NM(492), SITE(35030)), Value(7201.0), Value((X_30931 / (9.0 + (num(z_30905) * 0.04))))}; call(G.noise_269, undefined, t56129, uint32_t(3)); })))))))))}; call(t56127, t56126, t56128, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 122475
Value w3772(const Call& c) { (void)c;     Value q2_33377 = c[0]; 
return ({ const Value t61714 = get(q2_33377, NM(1109), SITE(38415)); truthy(t61714) ? t61714 : Value(0.0); });
}
// function 123056
Value w3822(const Call& c) { (void)c;   const Value a2_33745 = c.fn->held_()[0]; const double h4_33747 = num(c.fn->held_()[1]);  Value __33771 = c[0]; Value e_33772 = c[1]; Value l_33773 = c[2]; 
return listed({({ Value t62579 = add(a2_33745, Value(0.2)); add(t62579, Value((num(e_33772) * 0.7))); }), Value((h4_33747 - 1.08))});
}
// function 123074
Value w3824(const Call& c) { (void)c;     Value v_33783 = c[0]; 
return Value((num(v_33783) * 0.7));
}
// flats_ 123181
Value f3833(Value K2_33860, Value P15_33861, Value a2_33862, Value w_33863, Value s2_33864, Value X_33865, Value fl_33866, Value Z7_33867) { Globals& G = *now_; if (missing(Z7_33867)) Z7_33867 = Value(G.FZ_3957); 
const Value t62725 = K2_33860; needObject(t62725); Value L5_33868 = get(t62725, NM(207), SITE(38966)); Value f3_33869 = ({ const Value t62726[] = {K2_33860}; call(G.near6_3171, undefined, t62726, uint32_t(1)); }); double h4_33871 = 2.95; double g_33872 = 3.6; double top3_33873 = (g_33872 + (num(fl_33866) * h4_33871)); Value ti_33874 = ({ Value t62727 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t62727, double(i32((num(f3834(1.0, s2_33864)) * 5.0)) | i32(0.0))); }); double n3_33875 = Jmax(2.0, double(i32((num(w_33863) / 3.4)) | i32(0.0))); bool fine2_33876 = ((less(get(get(K2_33860, NM(501), SITE(38967)), NM(489), SITE(38968)), Value(0.05), 0) && less(get(L5_33868, NM(576), SITE(38969)), Value(0.4), 1)) && less(({ const Value t62728[] = {K2_33860}; call(G.hourOf_3893, undefined, t62728, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t62729[] = {K2_33860, P15_33861, X_33865, a2_33862, w_33863, Value(top3_33873), Z7_33867, Value(11.0), ({ const Value t62730[] = {({ const Value t62731 = ti_33874; ({ const Value t62732[] = {Value(function(w3835, "", 1, {}, 2))}; invoke(t62731, NM(16), SITE(38970), t62732, uint32_t(1)); }); })}; call(f3_33869, undefined, t62730, uint32_t(1)); })}; call(G.flank2_3965, undefined, t62729, uint32_t(9)); });
(void)({ const Value t62733 = P15_33861; ({ const Value t62734[] = {a2_33862, Value(0.0), w_33863, Value(top3_33873), ({ const Value t62735[] = {ti_33874}; call(f3_33869, undefined, t62735, uint32_t(1)); })}; invoke(t62733, NM(476), SITE(38971), t62734, uint32_t(5)); }); });
(void)({ const Value t62736[] = {K2_33860, P15_33861, add(a2_33862, Value(0.2)), Value(g_33872), Value((num(w_33863) - 0.4)), Value((num(fl_33866) * h4_33871)), Value((n3_33875 * 2.0)), fl_33866, s2_33864, made(SHAPE(615), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_3911, undefined, t62736, uint32_t(10)); });
Value rail4_33877 = ({ const Value t62737[] = {({ const Value t62738 = ti_33874; ({ const Value t62739[] = {Value(function(w3836, "", 1, {}, 2))}; invoke(t62738, NM(16), SITE(38972), t62739, uint32_t(1)); }); })}; call(f3_33869, undefined, t62737, uint32_t(1)); });
{ double e_33881 = 0.0;
for (; less(Value(e_33881), fl_33866, 0); (e_33881 = (e_33881 + 1.0))) {
{
(void)({ const Value t62741 = P15_33861; ({ const Value t62742[] = {add(a2_33862, Value(0.1)), Value(((g_33872 + (e_33881 * h4_33871)) + 0.08)), Value((num(w_33863) - 0.2)), Value(0.92), rail4_33877, Value(false)}; invoke(t62741, NM(476), SITE(38973), t62742, uint32_t(6)); }); });
if (less(get(P15_33861, NM(302), SITE(38974)), Value(5.0), 1)) {
{ double k_33882 = 0.0;
for (; (k_33882 < n3_33875); (k_33882 = (k_33882 + 1.0))) {
{
Value v_33883 = ({ const Value t62744[] = {s2_33864, Value(e_33881), Value((k_33882 + 9.0))}; call(G.hash_268, undefined, t62744, uint32_t(3)); });
if ((fine2_33876 && less(v_33883, Value(0.22), 0))) {
(void)({ const Value t62745 = P15_33861; ({ const Value t62746[] = {({ Value t62747 = add(a2_33862, Value(0.4)); add(t62747, Value(((k_33882 * num(w_33863)) / n3_33875))); }), Value(((g_33872 + (e_33881 * h4_33871)) + 0.2)), Value(((num(w_33863) / n3_33875) * 0.5)), Value(0.9), ({ const Value t62748[] = {({ const Value t62749[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_33883) * 4.5))}; call(G.pickOf3_3959, undefined, t62749, uint32_t(2)); })}; call(f3_33869, undefined, t62748, uint32_t(1)); }), Value(false)}; invoke(t62745, NM(476), SITE(38975), t62746, uint32_t(6)); }); });
} else {
if (less(v_33883, Value(0.8), 1)) {
(void)({ const Value t62750 = P15_33861; ({ const Value t62751[] = {({ Value t62752 = add(a2_33862, Value(0.3)); add(t62752, Value((((k_33882 + 0.6) * num(w_33863)) / n3_33875))); }), Value(((g_33872 + (e_33881 * h4_33871)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t62753[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_33869, undefined, t62753, uint32_t(1)); }), Value(false)}; invoke(t62750, NM(476), SITE(38976), t62751, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t62754 = P15_33861; ({ const Value t62755[] = {({ const Value t62758 = ({ const Value t62756 = global(NM(122), SITE(38977)); ({ const Value t62757[] = {made(SHAPE(6), {Value((n3_33875 + 1.0))}), Value(function(w3837, "", 2, {a2_33862, w_33863, Value(n3_33875), Value(g_33872), Value(top3_33873)}, 2))}; invoke(t62756, NM(123), SITE(38978), t62757, uint32_t(2)); }); }); ({ const Value t62759[] = {({ const Value t62760 = global(NM(122), SITE(38979)); ({ const Value t62761[] = {made(SHAPE(6), {fl_33866}), Value(function(w3838, "", 2, {a2_33862, Value(g_33872), Value(h4_33871), w_33863}, 2))}; invoke(t62760, NM(123), SITE(38980), t62761, uint32_t(2)); }); })}; invoke(t62758, NM(358), SITE(38981), t62759, uint32_t(1)); }); }), ({ const Value t62762[] = {K2_33860, Value(0.22)}; call(G.shade9_3912, undefined, t62762, uint32_t(2)); }), Value(0.7)}; invoke(t62754, NM(210), SITE(38982), t62755, uint32_t(3)); }); });
(void)({ const Value t62763 = P15_33861; ({ const Value t62764[] = {Value((num(a2_33862) - 0.05)), Value(top3_33873), add(w_33863, Value(0.1)), Value(0.5), ({ const Value t62765[] = {({ const Value t62766 = ti_33874; ({ const Value t62767[] = {Value(function(w3839, "", 1, {}, 2))}; invoke(t62766, NM(16), SITE(38983), t62767, uint32_t(1)); }); })}; call(f3_33869, undefined, t62765, uint32_t(1)); })}; invoke(t62763, NM(476), SITE(38984), t62764, uint32_t(5)); }); });
if (less(f3834(2.0, s2_33864), Value(0.5), 0)) {
(void)({ const Value t62768 = P15_33861; ({ const Value t62769[] = {add(a2_33862, Value((num(w_33863) * 0.3))), Value((top3_33873 + 0.5)), Value(2.6), Value(2.1), ({ const Value t62770[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_33869, undefined, t62770, uint32_t(1)); })}; invoke(t62768, NM(476), SITE(38985), t62769, uint32_t(5)); }); });
}
if (less(f3834(3.0, s2_33864), Value(0.5), 0)) {
{
(void)({ Value t62771 = add(a2_33862, Value(0.2)); double t62772 = (num(w_33863) * 0.5); f3817(K2_33860, P15_33861, t62771, t62772, g_33872, add(s2_33864, Value(5.0)), X_33865, undefined); });
(void)({ const Value t62773 = P15_33861; ({ const Value t62774[] = {add(a2_33862, Value((num(w_33863) * 0.56))), Value(0.0), Value((num(w_33863) * 0.4)), Value((g_33872 - 0.6)), ({ const Value t62775 = K2_33860; ({ const Value t62776[] = {({ const Value t62777 = K2_33860; ({ const Value t62778[] = {({ const Value t62779 = L5_33868; ({ const Value t62780[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t62779, NM(193), SITE(38986), t62780, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t62781[] = {K2_33860}; call(G.eve3_3904, undefined, t62781, uint32_t(1)); }))))}; invoke(t62777, NM(556), SITE(38987), t62778, uint32_t(3)); }); })}; invoke(t62775, NM(555), SITE(38988), t62776, uint32_t(1)); }); })}; invoke(t62773, NM(476), SITE(38989), t62774, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t62782 = P15_33861; ({ const Value t62783[] = {add(a2_33862, Value(0.2)), Value(0.0), Value((num(w_33863) - 0.4)), Value((g_33872 - 0.3)), ({ const Value t62784[] = {({ const Value t62785 = ti_33874; ({ const Value t62786[] = {Value(function(w3840, "", 1, {}, 2))}; invoke(t62785, NM(16), SITE(38990), t62786, uint32_t(1)); }); })}; call(f3_33869, undefined, t62784, uint32_t(1)); })}; invoke(t62782, NM(476), SITE(38991), t62783, uint32_t(5)); }); });
(void)({ const Value t62787 = P15_33861; ({ const Value t62788[] = {add(a2_33862, Value((num(w_33863) * 0.4))), Value(0.0), Value((num(w_33863) * 0.2)), Value(2.5), ({ const Value t62789 = K2_33860; ({ const Value t62790[] = {({ const Value t62791 = K2_33860; ({ const Value t62792[] = {({ const Value t62793 = L5_33868; ({ const Value t62794[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t62793, NM(193), SITE(38992), t62794, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t62795[] = {K2_33860}; call(G.eve3_3904, undefined, t62795, uint32_t(1)); }))))}; invoke(t62791, NM(556), SITE(38993), t62792, uint32_t(3)); }); })}; invoke(t62789, NM(555), SITE(38994), t62790, uint32_t(1)); }); })}; invoke(t62787, NM(476), SITE(38995), t62788, uint32_t(5)); }); });
{ double e_33890 = 0.0;
for (; (e_33890 < 3.0); (e_33890 = (e_33890 + 1.0))) {
(void)({ const Value t62797 = P15_33861; ({ const Value t62798[] = {({ const Value t62799[] = {Value(({ double t62800 = (num(s2_33864) * 3.0); (t62800 + e_33890); })), add(a2_33862, Value((num(w_33863) * (0.1 + (0.12 * e_33890))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t62799, uint32_t(7)); }), ({ const Value t62801[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_33869, undefined, t62801, uint32_t(1)); }), Value(false)}; invoke(t62797, NM(562), SITE(38996), t62798, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3833(const Call& c) { (void)c;  return Value(f3833(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// q2 129406
Value f4083(Value a2_35791, Value b__35792, Value c2_35793, Value d_35794, Value col_35795, Value L5_35765) { Globals& G = *now_; 
return ({ const Value t67273 = L5_35765; ({ const Value t67274[] = {a2_35791, b__35792, c2_35793, d_35794, col_35795, Value(3.0), G.DECK2_4183, G.DECK2_4183, G.DECK2_4183, G.DECK2_4183}; invoke(t67273, NM(1749), SITE(41228), t67274, uint32_t(10)); }); });
}
// function 129810
Value w4153(const Call& c) { (void)c;   Box* I2_36148 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near15_36150 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_36108 = c.fn->held_()[2];  Value e_36176 = c[0]; 
return f4147(e_36176, (({ Value t68048 = get(get(e_36176, NM(1195), SITE(41890)), NM(116), SITE(41891)); equal(t68048, I2_36148->v); }) ? get(e_36176, NM(1195), SITE(41889)) : near15_36150->v), sc_36108);
}
// function 130288
Value w4255(const Call& c) { (void)c;   const double X_36874 = num(c.fn->held_()[0]);  Value q3_36889 = c[0]; 
return Value((less(Value(X_36874), get(q3_36889, NM(103), SITE(42696)), 1) && less(Value(X_36874), get(q3_36889, NM(101), SITE(42697)), 0)));
}
// climbers 130405
Value f4267(Value sc_37007, Value out10_37008, Value P15_37009, Value S03_37010, double S110_37011, Value side8_37012, Value all6_37013, Value look7_37014, Value keep4_37015, Value free4_37016) { Globals& G = *now_; 
Value K2_37017 = get(P15_37009, NM(1195), SITE(42813)); Value F6_37018 = ({ Value t69346 = get(P15_37009, NM(83), SITE(42814)); f2061(t69346, get(sc_37007, NM(614), SITE(42815))); }); Value sd_37019 = get(get(sc_37007, NM(4), SITE(42816)), NM(492), SITE(42817)); bool vines3_37020 = equal(get(P15_37009, NM(83), SITE(42818)), TX(1945));
if (less(get(F6_37018, NM(280), SITE(42819)), Value((vines3_37020 ? 0.5 : 0.05)), 0)) {
return undefined;
}
double last4_37021 = (vines3_37020 ? G.T_VINES_4249 : G.BINES_4248); double far8_37022 = (vines3_37020 ? 3.1 : 1.25);
{ Box* i_37023 = box(Value(std::ceil(({ double t69348 = (num(S03_37010) - num(get(P15_37009, NM(117), SITE(42820)))); (t69348 / num(get(K2_37017, NM(1494), SITE(42821)))); }))));
for (bool t69347 = false;; t69347 = true) { if (t69347) { i_37023 = box(i_37023->v); (i_37023->v = Value((num(i_37023->v) + 1.0)));
 } if (!less(({ Value t69350 = get(P15_37009, NM(117), SITE(42822)); add(t69350, Value(({ Value t69349 = i_37023->v; (num(t69349) * num(get(K2_37017, NM(1494), SITE(42823)))); }))); }), Value(S110_37011), 0)) break;
{
Value X_37024 = ({ Value t69352 = get(P15_37009, NM(117), SITE(42824)); add(t69352, Value(({ Value t69351 = i_37023->v; (num(t69351) * num(get(K2_37017, NM(1494), SITE(42825)))); }))); }); Value r4_37025 = Value(function(w4268, "r4", 1, {sd_37019, P15_37009, Value(reinterpret_cast<uint64_t>(i_37023), 0)}, 2)); double H7_37026 = ({ double t69354 = ({ Value t69353 = get(K2_37017, NM(227), SITE(42826)); (num(t69353) * num(get(F6_37018, NM(145), SITE(42827)))); }); (t69354 * (0.94 + (0.12 * num(f4268(Value(0.0), sd_37019, P15_37009, i_37023))))); });
if ((!truthy(({ const Value t69355[] = {X_37024, Value(5.0)}; call(free4_37016, undefined, t69355, uint32_t(2)); })) || less(({ const Value t69356 = get(out10_37008, NM(1806), SITE(42828)); truthy(t69356) ? t69356 : Value(0.0); }), Value(2300.0), 1))) {
continue;
}
double d0_37027 = ({ Value t69359 = element(({ Value t69357 = G.STEPS5_4251; element(t69357, get(P15_37009, NM(83), SITE(42829))); }), 0.0); Jmax(num(t69359), num(({ Value t69358 = get(K2_37017, NM(123), SITE(42830)); add(t69358, Value((1.4 * num(f4268(Value(2.0), sd_37019, P15_37009, i_37023))))); }))); });
if (truthy(({ const Value t69360[] = {keep4_37015, X_37024, Value(d0_37027), side8_37012}; call(G.held3_4242, undefined, t69360, uint32_t(4)); }))) {
continue;
}
Value a2_37028 = ({ const Value t69361[] = {sc_37007, out10_37008, X_37024, Value(d0_37027), side8_37012}; call(G.spot4_4252, undefined, t69361, uint32_t(5)); }); Value b_37029 = ({ const Value t69362[] = {sc_37007, out10_37008, X_37024, Value(last4_37021), side8_37012}; call(G.spot4_4252, undefined, t69362, uint32_t(5)); }); Value z__37030 = (vines3_37020 ? null : ({ const Value t69363[] = {sc_37007, out10_37008, X_37024, get(K2_37017, NM(428), SITE(42831)), side8_37012}; call(G.spot4_4252, undefined, t69363, uint32_t(5)); }));
if (!truthy(({ const Value t69364[] = {sc_37007, a2_37028, b_37029, X_37024, side8_37012}; call(G.good_4253, undefined, t69364, uint32_t(5)); }))) {
continue;
}
Value A3_37031 = ({ const Value t69365 = a2_37028; ({ const Value t69366[] = {Value(0.0), Value(0.0)}; invoke(t69365, NM(81), SITE(42832), t69366, uint32_t(2)); }); }); Value B14_37032 = ({ const Value t69367 = b_37029; ({ const Value t69368[] = {Value(0.0), Value(0.0)}; invoke(t69367, NM(81), SITE(42833), t69368, uint32_t(2)); }); }); double L5_37033 = (last4_37021 - d0_37027); Value along4_37034 = listed({Value((({ Value t69369 = element(B14_37032, 0.0); (num(t69369) - num(element(A3_37031, 0.0))); }) / L5_37033)), Value((({ Value t69370 = element(B14_37032, 1.0); (num(t69370) - num(element(A3_37031, 1.0))); }) / L5_37033)), Value((({ Value t69371 = element(B14_37032, 2.0); (num(t69371) - num(element(A3_37031, 2.0))); }) / L5_37033))}); Value E2_37035 = ({ const Value t69372 = a2_37028; ({ const Value t69373[] = {Value(1.0), Value(0.0)}; invoke(t69372, NM(81), SITE(42834), t69373, uint32_t(2)); }); }); Value road7_37036 = listed({Value(({ Value t69374 = element(E2_37035, 0.0); (num(t69374) - num(element(A3_37031, 0.0))); })), Value(({ Value t69375 = element(E2_37035, 2.0); (num(t69375) - num(element(A3_37031, 2.0))); }))}); double n3_37037 = Jround((L5_37033 / far8_37022));

if (vines3_37020) {
{
{ double e_37045 = 0.0;
for (; (e_37045 < n3_37037); (e_37045 = (e_37045 + 1.0))) {
for (Walk t69377(listed({Value((-0.27)), Value(0.27)})); t69377.next();) { Value o_37046 = t69377.now();
(void)({ Value t69381 = get(sc_37007, NM(268), SITE(42835)); Value t69382 = ({ Value t69378 = add(Value((((e_37045 + 0.5) * L5_37033) / n3_37037)), o_37046); f4269(t69378, o_37046, listed({element(along4_37034, 0.0), element(along4_37034, 2.0)}), A3_37031, along4_37034, road7_37036, X_37024); }); Value t69383 = element(along4_37034, 1.0); double t69384 = ({ double t69379 = (200.0 + (4.0 * e_37045)); (t69379 + (less(o_37046, Value(0.0), 1) ? 2.0 : 0.0)); }); f4266(out10_37008, all6_37013, t69381, t69382, t69383, TX(2570), (H7_37026 * 1.16), r4_37025, t69384, num(({ Value t69380 = i_37023->v; add(t69380, Value(e_37045)); })), look7_37014, MISSING); });
}
} }
(void)({ Value t69385 = get(sc_37007, NM(268), SITE(42836)); Value t69386 = f4269(Value((-0.25)), Value(0.0), road7_37036, A3_37031, along4_37034, road7_37036, X_37024); f4266(out10_37008, all6_37013, t69385, t69386, Value(0.0), TX(2570), (H7_37026 * 1.12), r4_37025, 240.0, num(i_37023->v), look7_37014, 0.34); });
}
} else {
{ double e_37047 = 0.0;
for (; (e_37047 < n3_37037); (e_37047 = (e_37047 + 1.0))) {
(void)({ Value t69393 = get(sc_37007, NM(268), SITE(42837)); Value t69394 = ({ double t69391 = ((({ double t69388 = (e_37047 + 0.5); (t69388 + (0.3 * (num(f4268(Value((300.0 + e_37047)), sd_37019, P15_37009, i_37023)) - 0.5))); }) * L5_37033) / n3_37037); double t69392 = (0.3 * (truthy(double(i32(e_37047) & i32(1.0))) ? 1.0 : (-1.0))); f4269(Value(t69391), Value(t69392), listed({Value((num(({ double t69389 = ((num(element(along4_37034, 0.0)) * num(side8_37012)) * (-0.6)); add(Value(t69389), element(road7_37036, 0.0)); })) / 1.17)), Value((num(({ double t69390 = ((num(element(along4_37034, 2.0)) * num(side8_37012)) * (-0.6)); add(Value(t69390), element(road7_37036, 1.0)); })) / 1.17))}), A3_37031, along4_37034, road7_37036, X_37024); }); double t69395 = (H7_37026 * (0.93 + (0.14 * num(f4268(Value((320.0 + e_37047)), sd_37019, P15_37009, i_37023))))); double t69396 = (340.0 + (2.0 * e_37047)); f4266(out10_37008, all6_37013, t69393, t69394, Value(0.0), TX(2571), t69395, r4_37025, t69396, e_37047, look7_37014, MISSING); });
} }
}
if (truthy(({ const Value t69398 = z__37030; !truthy(t69398) ? t69398 : ({ const Value t69397[] = {sc_37007, b_37029, z__37030, X_37024, side8_37012}; call(G.good_4253, undefined, t69397, uint32_t(5)); }); }))) {
{
Value Z7_37048 = ({ const Value t69399 = z__37030; ({ const Value t69400[] = {Value(0.0), Value(0.0)}; invoke(t69399, NM(81), SITE(42838), t69400, uint32_t(2)); }); }); double l_37049 = (num(get(K2_37017, NM(428), SITE(42839))) - last4_37021); Value to2_37050 = listed({Value((({ Value t69401 = element(Z7_37048, 0.0); (num(t69401) - num(element(B14_37032, 0.0))); }) / l_37049)), Value((({ Value t69402 = element(Z7_37048, 1.0); (num(t69402) - num(element(B14_37032, 1.0))); }) / l_37049)), Value((({ Value t69403 = element(Z7_37048, 2.0); (num(t69403) - num(element(B14_37032, 2.0))); }) / l_37049))});
{ Box* e_37051 = box(Value(0.0));
for (bool t69404 = false;; t69404 = true) { if (t69404) { e_37051 = box(e_37051->v); (e_37051->v = Value((num(e_37051->v) + 1.0)));
 } if (!less(e_37051->v, Value(7.0), 0)) break;
{
Value q2_37052 = Value(function(w4271, "q2", 1, {Value(reinterpret_cast<uint64_t>(e_37051), 0), Value(l_37049), B14_37032, to2_37050}, 2));
(void)({ const Value t69405 = X_37024; set(q2_37052, NM(477), t69405, SITE(42840)); t69405; });
(void)({ Value t69407 = get(sc_37007, NM(268), SITE(42841)); Value t69408 = element(to2_37050, 1.0); double t69409 = (H7_37026 * (0.97 + (0.06 * num(f4268(add(Value(400.0), e_37051->v), sd_37019, P15_37009, i_37023))))); double t69410 = (410.0 + (2.0 * num(e_37051->v))); f4266(out10_37008, all6_37013, t69407, q2_37052, t69408, TX(2572), t69409, r4_37025, t69410, num(({ Value t69406 = i_37023->v; add(t69406, e_37051->v); })), look7_37014, MISSING); });
}
} }
}
}
}
} }
return undefined;
}
// face7 130448
Value f4277(Value a2_37087, Value ha_37088, Value b_37089, Value hb_37090, Value u_37091, double k_37092, Value L5_37056, Value low9_37078, Value c2_37062) { Globals& G = *now_; 
(void)({ const Value t69474 = L5_37056; ({ const Value t69475[] = {({ const Value t69476 = a2_37087; ({ const Value t69477[] = {Value(0.0), Value((-0.2))}; invoke(t69476, NM(81), SITE(42880), t69477, uint32_t(2)); }); }), ({ const Value t69478 = b_37089; ({ const Value t69479[] = {Value(0.0), Value((-0.2))}; invoke(t69478, NM(81), SITE(42881), t69479, uint32_t(2)); }); }), ({ const Value t69480 = b_37089; ({ const Value t69481[] = {Value(0.0), Value((num(hb_37090) * 0.55))}; invoke(t69480, NM(81), SITE(42882), t69481, uint32_t(2)); }); }), ({ const Value t69482 = a2_37087; ({ const Value t69483[] = {Value(0.0), Value((num(ha_37088) * 0.55))}; invoke(t69482, NM(81), SITE(42883), t69483, uint32_t(2)); }); }), low9_37078, Value(4.0), f4276(element(u_37091, 0.0), Value(0.0)), f4276(element(u_37091, 1.0), Value(0.0)), f4276(element(u_37091, 1.0), Value(2.0)), f4276(element(u_37091, 0.0), Value(2.0)), ({ const Value t69484[] = {c2_37062, Value((0.8 * k_37092))}; call(G.mul_4250, undefined, t69484, uint32_t(2)); })}; invoke(t69474, NM(1749), SITE(42884), t69475, uint32_t(11)); }); });
(void)({ const Value t69485 = L5_37056; ({ const Value t69486[] = {({ const Value t69487 = a2_37087; ({ const Value t69488[] = {Value(0.0), Value((num(ha_37088) * 0.55))}; invoke(t69487, NM(81), SITE(42885), t69488, uint32_t(2)); }); }), ({ const Value t69489 = b_37089; ({ const Value t69490[] = {Value(0.0), Value((num(hb_37090) * 0.55))}; invoke(t69489, NM(81), SITE(42886), t69490, uint32_t(2)); }); }), ({ const Value t69491 = b_37089; ({ const Value t69492[] = {Value(0.0), hb_37090}; invoke(t69491, NM(81), SITE(42887), t69492, uint32_t(2)); }); }), ({ const Value t69493 = a2_37087; ({ const Value t69494[] = {Value(0.0), ha_37088}; invoke(t69493, NM(81), SITE(42888), t69494, uint32_t(2)); }); }), ({ const Value t69495[] = {c2_37062, Value((0.8 * k_37092))}; call(G.mul_4250, undefined, t69495, uint32_t(2)); }), Value(4.0), f4276(element(u_37091, 0.0), Value(2.0)), f4276(element(u_37091, 1.0), Value(2.0)), f4276(element(u_37091, 1.0), Value(4.0)), f4276(element(u_37091, 0.0), Value(4.0)), ({ const Value t69496[] = {c2_37062, Value((1.04 * k_37092))}; call(G.mul_4250, undefined, t69496, uint32_t(2)); })}; invoke(t69485, NM(1749), SITE(42889), t69486, uint32_t(11)); }); });
return undefined;
}
// function 130497
Value w4293(const Call& c) { (void)c;   const Value X_37157 = c.fn->held_()[0];  Value q2_37168 = c[0]; 
return Value((std::fabs((num(X_37157) - num(get(q2_37168, NM(103), SITE(42982))))) < 170.0));
}
// lo 131389
double f4352(Value p_37671) { 
return ((-num(get(p_37671, NM(1784), SITE(43535)))) - 0.5);
}
Value w4352(const Call& c) { (void)c;  return Value(f4352(c[0])); }
// function 131900
Value w4375(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_37758 = c.fn->held_()[0]; const Value at19_37764 = c.fn->held_()[1]; const Value wall6_37763 = c.fn->held_()[2]; const double l_37769 = num(c.fn->held_()[3]); const Value r4_37770 = c.fn->held_()[4]; const double am_37775 = num(c.fn->held_()[5]); const double side__37777 = num(c.fn->held_()[6]); const double SPRING_37776 = num(c.fn->held_()[7]); const double sd_37762 = num(c.fn->held_()[8]); const Value L5_37752 = c.fn->held_()[9];  const Value t70700 = listOf(c[0]); Value y02_37805 = element(t70700, 0.0); Value y12_37806 = element(t70700, 1.0); Value i_37807 = c[1]; 

if (less(y02_37805, Value((5.7 + (num(get(B14_37758, NM(1829), SITE(43648))) * 0.5))), 3)) {
{
(void)f4376(l_37769, r4_37770, 0.0, B14_37758, i_37807, at19_37764, y02_37805, y12_37806, wall6_37763, sd_37762, L5_37752);
return undefined;
}
}
(void)f4376(l_37769, Value((am_37775 - side__37777)), 0.0, B14_37758, i_37807, at19_37764, y02_37805, y12_37806, wall6_37763, sd_37762, L5_37752);
(void)f4376((am_37775 + side__37777), r4_37770, 40.0, B14_37758, i_37807, at19_37764, y02_37805, y12_37806, wall6_37763, sd_37762, L5_37752);
if (less(y12_37806, Value(SPRING_37776), 2)) {
return undefined;
}
double m4_37809 = Jmax(12.0, (Jround((((2.0 * side__37777) / num(get(B14_37758, NM(1104), SITE(43649)))) / 2.0)) * 2.0));
{ double k_37820 = 0.0;
for (; (k_37820 < m4_37809); (k_37820 = (k_37820 + 1.0))) {
{
Value a2_37821 = f4377(k_37820, m4_37809, am_37775, side__37777, SPRING_37776, B14_37758); Value b_37822 = f4377((k_37820 + 1.0), m4_37809, am_37775, side__37777, SPRING_37776, B14_37758); Value ya_37823 = ({ const Value t70702[] = {element(a2_37821, 1.0), y02_37805, y12_37806}; call(G.clamp4_264, undefined, t70702, uint32_t(3)); }); Value yb_37824 = ({ const Value t70703[] = {element(b_37822, 1.0), y02_37805, y12_37806}; call(G.clamp4_264, undefined, t70703, uint32_t(3)); });
if ((Jmin(num(ya_37823), num(yb_37824)) >= (num(y12_37806) - 0.001))) {
continue;
}
(void)({ Value t70710 = ({ const Value t70704[] = {element(a2_37821, 0.0), ya_37823}; call(at19_37764, undefined, t70704, uint32_t(2)); }); Value t70711 = ({ const Value t70705[] = {element(b_37822, 0.0), yb_37824}; call(at19_37764, undefined, t70705, uint32_t(2)); }); Value t70712 = ({ const Value t70706[] = {element(b_37822, 0.0), y12_37806}; call(at19_37764, undefined, t70706, uint32_t(2)); }); Value t70713 = ({ const Value t70707[] = {element(a2_37821, 0.0), y12_37806}; call(at19_37764, undefined, t70707, uint32_t(2)); }); f4373(t70710, t70711, t70712, t70713, ({ double t70709 = (60.0 + double(i32(({ double t70708 = k_37820; (t70708 + double(i32(num(i_37807)) & i32(1.0))); })) >> (u32(((m4_37809 > 12.0) ? 0.0 : 1.0)) & 31))); f4372(wall6_37763, i_37807, t70709, (num(add(y02_37805, y12_37806)) / 2.0), B14_37758, sd_37762); }), L5_37752); });
}
} }
return undefined;
}
// lerp 131977
Value f4382(Value q2_37889, Value r5_37890, double t2_37891) { 
return ({ const Value t70793 = q2_37889; ({ const Value t70794[] = {Value(function(w4383, "", 2, {r5_37890, Value(t2_37891)}, 2))}; invoke(t70793, NM(16), SITE(43670), t70794, uint32_t(1)); }); });
}
// X 132370
double f4431(double y_38318, double lean6_38290, double hip_38287) { 
return ((lean6_38290 * (y_38318 - hip_38287)) / 0.8);
}
// y 132490
double f4435(double t_38365, Value a2_38357, Value b_38358) { 
return (num(({ Value t71479 = element(a2_38357, 1.0); add(t71479, Value((({ Value t71478 = element(b_38358, 1.0); (num(t71478) - num(element(a2_38357, 1.0))); }) * t_38365))); })) - (0.08 * std::sin((t_38365 * M_PI))));
}
// fields 134411
Value w4441(const Call& c) { Globals& G = *now_; (void)c;     Value K2_38407 = c[0]; Value X_38408 = c[1]; Value near15_38409 = c[2]; Value s2_38410 = c[3]; const Value t71520 = c[4]; needObject(t71520); Value t71521 = get(t71520, NM(1169), SITE(44035)); if (t71521.undef()) t71521 = Value(1.0); Value food_38411 = t71521; Value t71522 = get(t71520, NM(1804), SITE(44036)); if (t71522.undef()) t71522 = Value(0.0); Value alps2_38412 = t71522; 
(void)({ const Value t71523 = K2_38407; ({ const Value t71524[] = {add(X_38408, Value(12.0)), Value(1.0)}; invoke(t71523, NM(81), SITE(44037), t71524, uint32_t(2)); }); });
(void)({ const double t71525 = (0.25 + (0.75 * num(near15_38409))); set(K2_38407, NM(280), Value(t71525), SITE(44038)); t71525; });
if (less(near15_38409, Value(0.06), 1)) {
(void)({ const Value t71526 = K2_38407; ({ const Value t71527[] = {X_38408, add(X_38408, Value(25.0)), Value(0.85), Value((0.85 + (0.8 * (1.0 - num(near15_38409)))))}; invoke(t71526, NM(1837), SITE(44039), t71527, uint32_t(4)); }); });
}
(void)({ const double t71528 = 1.0; set(K2_38407, NM(280), Value(t71528), SITE(44040)); t71528; });
Value x_38413 = X_38408;
Value n3_38414 = get(K2_38407, NM(126), SITE(44041));
if ((equal(n3_38414, Value(0.0)) || (equal(n3_38414, Value(1.0)) && less(s2_38410, Value(0.0), 1)))) {
{
(void)({ const Value t71529 = K2_38407; ({ const Value t71530[] = {add(X_38408, Value(1.0)), Value(21.0), Value(2.6), Value(5.0)}; invoke(t71529, NM(869), SITE(44042), t71530, uint32_t(4)); }); });
(void)(x_38413 = add(X_38408, Value(26.0)));
}
}
if (truthy(({ const Value t71531 = food_38411; !truthy(t71531) ? t71531 : Value(equal(n3_38414, Value((less(s2_38410, Value(0.0), 0) ? 1.0 : 2.0)))); }))) {
{
(void)({ const Value t71532 = K2_38407; ({ const Value t71533[] = {x_38413, Value(5.0), listed({Value(188.0), Value(184.0), Value(170.0)})}; invoke(t71532, NM(1838), SITE(44043), t71533, uint32_t(3)); }); });
(void)(x_38413 = add(x_38413, Value(7.4)));
(void)({ const Value t71534 = K2_38407; ({ const Value t71535[] = {x_38413, Value(5.0), Value(3.2), get(G.C2_4379, NM(24), SITE(44044)), made(SHAPE(679), {listed({listed({Value(186.0), Value(148.0), Value(78.0)}), listed({Value(150.0), Value(88.0), Value(48.0)}), listed({Value(198.0), Value(180.0), Value(130.0)})})})}; invoke(t71534, NM(1839), SITE(44045), t71535, uint32_t(5)); }); });
(void)(x_38413 = add(x_38413, Value(4.4)));
(void)({ const Value t71536 = K2_38407; ({ const Value t71537[] = {add(x_38413, Value(1.5)), Value(6.0), get(G.C2_4379, NM(1840), SITE(44046))}; invoke(t71536, NM(1841), SITE(44047), t71537, uint32_t(3)); }); });
(void)({ const Value t71538 = K2_38407; ({ const Value t71539[] = {add(x_38413, Value(4.6)), Value(6.5), get(G.C2_4379, NM(1618), SITE(44048))}; invoke(t71538, NM(1841), SITE(44049), t71539, uint32_t(3)); }); });
(void)(x_38413 = add(x_38413, Value(6.0)));
}
}
while (({ Value t71540 = x_38413; less(t71540, add(X_38408, Value(23.0)), 0); })) {
{
Value q2_38415 = ({ const Value t71541 = K2_38407; invoke(t71541, NM(61), SITE(44050), nullptr, uint32_t(0)); }); double d_38416 = (7.0 + (4.0 * num(({ const Value t71542 = K2_38407; invoke(t71542, NM(61), SITE(44051), nullptr, uint32_t(0)); }))));
if (({ Value t71544 = ({ const Value t71543 = K2_38407; invoke(t71543, NM(61), SITE(44052), nullptr, uint32_t(0)); }); less(t71544, Value((0.15 + (0.85 * num(near15_38409)))), 1); })) {
{
(void)(x_38413 = add(x_38413, Value(7.0)));
continue;
}
}
if (less(q2_38415, Value(0.26), 0)) {
{
(void)({ const Value t71545 = K2_38407; ({ const Value t71546[] = {x_38413, Value(d_38416), ({ const Value t71547 = K2_38407; ({ const Value t71548[] = {G.CARS3_4382}; invoke(t71547, NM(1128), SITE(44053), t71548, uint32_t(1)); }); })}; invoke(t71545, NM(1842), SITE(44054), t71546, uint32_t(3)); }); });
(void)(x_38413 = add(x_38413, Value(6.4)));
}
} else {
if (less(q2_38415, Value(0.44), 0)) {
{
(void)({ const Value t71549 = K2_38407; ({ const Value t71550[] = {x_38413, Value(d_38416), ({ const Value t71551 = K2_38407; ({ const Value t71552[] = {G.CARS3_4382}; invoke(t71551, NM(1128), SITE(44055), t71552, uint32_t(1)); }); }), Value(less(({ const Value t71553 = K2_38407; invoke(t71553, NM(61), SITE(44056), nullptr, uint32_t(0)); }), Value(0.5), 0))}; invoke(t71549, NM(1137), SITE(44057), t71550, uint32_t(4)); }); });
(void)(x_38413 = add(x_38413, Value(5.2)));
}
} else {
if (less(q2_38415, Value(0.64), 0)) {
{
Value c2_38417 = ({ const Value t71554 = K2_38407; ({ const Value t71555[] = {G.TENTS_4380}; invoke(t71554, NM(1128), SITE(44058), t71555, uint32_t(1)); }); });
(void)({ const Value t71556 = K2_38407; ({ const Value t71557[] = {x_38413, Value((d_38416 - 1.0)), Value(3.6), c2_38417}; invoke(t71556, NM(1843), SITE(44059), t71557, uint32_t(4)); }); });
(void)({ const Value t71558 = K2_38407; ({ const Value t71559[] = {Value((num(x_38413) - 0.4)), Value((d_38416 - 0.6)), ({ const Value t71560 = K2_38407; ({ const Value t71561[] = {G.CARS3_4382}; invoke(t71560, NM(1128), SITE(44060), t71561, uint32_t(1)); }); })}; invoke(t71558, NM(1137), SITE(44061), t71559, uint32_t(3)); }); });
(void)({ const Value t71562 = K2_38407; ({ const Value t71563[] = {add(x_38413, Value(4.2)), Value((d_38416 - 1.2))}; invoke(t71562, NM(1844), SITE(44062), t71563, uint32_t(2)); }); });
(void)(x_38413 = add(x_38413, Value(6.0)));
}
} else {
if (less(q2_38415, Value(0.78), 0)) {
{
(void)({ const Value t71564 = K2_38407; ({ const Value t71565[] = {x_38413, Value((d_38416 + 1.0))}; invoke(t71564, NM(1845), SITE(44063), t71565, uint32_t(2)); }); });
(void)(x_38413 = add(x_38413, Value(7.6)));
}
} else {
if (truthy(alps2_38412)) {
{
(void)({ const Value t71566 = K2_38407; ({ const Value t71567[] = {x_38413, Value(d_38416)}; invoke(t71566, NM(81), SITE(44064), t71567, uint32_t(2)); }); });
(void)({ const Value t71568 = K2_38407; ({ const Value t71569[] = {x_38413, add(x_38413, Value(2.6)), Value(d_38416), Value((d_38416 + 1.1)), Value(0.68), Value(0.76), get(G.C2_4379, NM(53), SITE(44065))}; invoke(t71568, NM(476), SITE(44066), t71569, uint32_t(7)); }); });
(void)({ const Value t71570 = K2_38407; ({ const Value t71571[] = {add(x_38413, Value(0.4)), Value((d_38416 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4379, NM(53), SITE(44067))}; invoke(t71570, NM(725), SITE(44068), t71571, uint32_t(6)); }); });
(void)({ const Value t71572 = K2_38407; ({ const Value t71573[] = {add(x_38413, Value(2.2)), Value((d_38416 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4379, NM(53), SITE(44069))}; invoke(t71572, NM(725), SITE(44070), t71573, uint32_t(6)); }); });
(void)({ const Value t71574 = K2_38407; ({ const Value t71575[] = {add(x_38413, Value(0.7)), Value((d_38416 + 1.3)), Value(0.45), Value(1.0)}; invoke(t71574, NM(1778), SITE(44071), t71575, uint32_t(4)); }); });
(void)({ const Value t71576 = K2_38407; ({ const Value t71577[] = {add(x_38413, Value(1.8)), Value((d_38416 + 1.3)), Value(0.45), Value(1.0)}; invoke(t71576, NM(1778), SITE(44072), t71577, uint32_t(4)); }); });
(void)(x_38413 = add(x_38413, Value(4.0)));
}
} else {
{
(void)({ const Value t71578 = K2_38407; ({ const Value t71579[] = {x_38413, Value(d_38416), ({ const Value t71580 = K2_38407; ({ const Value t71581[] = {G.CARS3_4382}; invoke(t71580, NM(1128), SITE(44073), t71581, uint32_t(1)); }); }), Value(3.0)}; invoke(t71578, NM(1846), SITE(44074), t71579, uint32_t(4)); }); });
(void)(x_38413 = add(x_38413, Value(6.2)));
}
}
}
}
}
}
}
}
return undefined;
}
// function 135481
Value w4562(const Call& c) { (void)c;   const Value top3_39399 = c.fn->held_()[0];   
return Value((num(top3_39399) - 0.01));
}
// parkedAt 135513
Value f4563(Value w_39419, Value i_39420) { Globals& G = *now_; 
Value l_39421 = ({ const Value t73069 = G.kept12_4458; ({ const Value t73070[] = {i_39420}; invoke(t73069, NM(75), SITE(44672), t73070, uint32_t(1)); }); });
if (truthy(l_39421)) {
return l_39421;
}
(void)({ const Value t73071 = G.kept12_4458; ({ const Value t73072[] = {i_39420, (l_39421 = Value(array()))}; invoke(t73071, NM(76), SITE(44673), t73072, uint32_t(2)); }); });
if (!equal(get(i_39420, NM(83), SITE(44674)), TX(54))) {
return l_39421;
}
Value land2_39422 = get(get(w_39419, NM(104), SITE(44675)), NM(827), SITE(44676)); Value kinds4_39423 = ({ const Value t73081 = ({ const Value t73080 = ({ const Value t73079 = ({ const Value t73078 = ({ Value t73074; t73074 = ({ const Value t73075 = get(w_39419, NM(104), SITE(44677)); const Value t73076 = get(t73075, NM(634), SITE(44678)); if (t73076.none()) goto L73073; ({ const Value t73077[] = {w_39419, get(i_39420, NM(103), SITE(44679))}; call(t73076, t73075, t73077, uint32_t(2)); }); }); L73073: t73074; }); !truthy(t73078) ? t73078 : get(land2_39422, NM(1862), SITE(44680)); }); truthy(t73079) ? t73079 : get(land2_39422, NM(1516), SITE(44681)); }); truthy(t73080) ? t73080 : listed({listed({TX(138), Value(2.0)}), listed({TX(137), Value(2.0)}), listed({TX(187), Value(2.0)}), listed({TX(139), Value(1.4)}), listed({TX(186), Value(1.6)})}); }); ({ const Value t73082[] = {Value(function(w4564, "", 1, {}, 2))}; invoke(t73081, NM(70), SITE(44682), t73082, uint32_t(1)); }); });
double n3_39425 = 0.0; Value last4_39426 = TX(2);
for (Walk t73083(G.BAYS_4446); t73083.next();) { const Value t73084 = listOf(t73083.now()); Value b0_39429 = element(t73084, 0.0); Value b1_39430 = element(t73084, 1.0);
{ Value q2_39431 = b0_39429; double e_39432 = 0.0;
for (; ({ Value t73088 = ({ Value t73087 = q2_39431; add(t73087, Value(G.BAY3_4443)); }); less(t73088, add(b1_39430, Value(0.1)), 2); }); (void)(q2_39431 = ({ Value t73085 = q2_39431; add(t73085, Value(G.BAY3_4443)); })), (e_39432 = (e_39432 + 1.0))) {
{
if ((less(f4565(({ double t73089 = e_39432; (t73089 + (less(b0_39429, Value(0.0), 1) ? 40.0 : 0.0)); }), w_39419, i_39420), Value(0.3), 1) || (n3_39425 > 5.0))) {
continue;
}
Value k_39433 = element(({ const Value t73090[] = {kinds4_39423, f4565(({ double t73091 = (100.0 + e_39432); (t73091 + (n3_39425 * 7.0)); }), w_39419, i_39420)}; call(G.pick2_1608, undefined, t73090, uint32_t(2)); }), 0.0); Value paint4_39434 = ({ Value t73094 = get(land2_39422, NM(193), SITE(44683)); element(t73094, double(i32(({ Value t73093 = f4565(({ double t73092 = (200.0 + e_39432); (t73092 + (n3_39425 * 5.0)); }), w_39419, i_39420); (num(t73093) * num(lengthOf(get(land2_39422, NM(193), SITE(44684)), SITE(44685)))); })) | i32(0.0))); });
if (({ Value t73095 = add(k_39433, paint4_39434); equal(t73095, last4_39426); })) {
continue;
}
(void)(last4_39426 = add(k_39433, paint4_39434));
(n3_39425 = (n3_39425 + 1.0));
(void)({ const Value t73096 = l_39421; ({ const Value t73097[] = {made(SHAPE(701), {k_39433, TX(2), Value(1.0), ({ Value t73099 = ({ Value t73098 = get(i_39420, NM(103), SITE(44686)); add(t73098, q2_39431); }); add(t73099, Value((G.BAY3_4443 / 2.0))); }), Value(21.7), Value((less(f4565((300.0 + n3_39425), w_39419, i_39420), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_39434, TX(2610), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_39425))})}; invoke(t73096, NM(2), SITE(44687), t73097, uint32_t(1)); }); });
}
} }
}
return l_39421;
}
// shape9 137104
Value f4567(Value notes_39450, Value H7_39451) { Globals& G = *now_; if (missing(H7_39451)) H7_39451 = Value(object()); 
Value G22_39452 = get(H7_39451, NM(640), SITE(44717));
Value l_39453 = Value(array()); Value L5_39454 = ({ const Value t73126 = notes_39450; ({ const Value t73127[] = {Value(function(w4568, "", 1, {H7_39451}, 2))}; invoke(t73126, NM(70), SITE(44718), t73127, uint32_t(1)); }); });
for (Walk t73128(L5_39454); t73128.next();) { Value q2_39460 = t73128.now();
{
(void)({ const double t73135 = (truthy(G22_39452) ? ({ Value t73133 = ({ const Value t73129[] = {get(q2_39460, NM(321), SITE(44719))}; call(G22_39452, undefined, t73129, uint32_t(1)); }); Value t73134 = ({ const Value t73130[] = {Value((num(({ Value t73131 = get(q2_39460, NM(321), SITE(44720)); add(t73131, get(q2_39460, NM(322), SITE(44721))); })) / 2.0))}; call(G22_39452, undefined, t73130, uint32_t(1)); }); Jmax(Jmax(num(t73133), num(t73134)), num(({ const Value t73132[] = {get(q2_39460, NM(322), SITE(44722))}; call(G22_39452, undefined, t73132, uint32_t(1)); }))); }) : 0.0); set(q2_39460, NM(127), Value(t73135), SITE(44723)); t73135; });
(void)({ const Value t73146 = ({ const bool t73145 = !truthy(get(H7_39451, NM(97), SITE(44724))); !t73145 ? Value(t73145) : ({ const Value t73144 = ({ const Value t73138 = ({ const Value t73136[] = {get(q2_39460, NM(186), SITE(44725))}; call(G.green4_4503, undefined, t73136, uint32_t(1)); }); !truthy(t73138) ? t73138 : ({ const Value t73137 = get(q2_39460, NM(15), SITE(44726)); truthy(t73137) ? t73137 : Value(less(lengthOf(get(q2_39460, NM(124), SITE(44727)), SITE(44728)), Value(14.0), 1)); }); }); truthy(t73144) ? t73144 : ({ const Value t73143 = ({ const Value t73140 = ({ const Value t73139[] = {get(q2_39460, NM(186), SITE(44729))}; call(G.leafy__4504, undefined, t73139, uint32_t(1)); }); !truthy(t73140) ? t73140 : Value(less(get(q2_39460, NM(4), SITE(44730)), Value(14.0), 0)); }); !truthy(t73143) ? t73143 : ({ const bool t73142 = less(lengthOf(get(q2_39460, NM(124), SITE(44731)), SITE(44732)), Value(5.0), 1); t73142 ? Value(t73142) : ({ const Value t73141 = get(q2_39460, NM(15), SITE(44733)); !truthy(t73141) ? t73141 : Value(less(get(q2_39460, NM(368), SITE(44734)), Value(1.0), 1)); }); }); }); }); }); set(q2_39460, NM(1067), t73146, SITE(44735)); t73146; });
(void)({ const Value t73155 = ({ const Value t73154 = ({ const Value t73150 = ({ const Value t73148 = ({ const Value t73147[] = {get(q2_39460, NM(186), SITE(44736))}; call(G.green4_4503, undefined, t73147, uint32_t(1)); }); !truthy(t73148) ? t73148 : Value(less(get(q2_39460, NM(140), SITE(44737)), Value(1.2), 0)); }); !truthy(t73150) ? t73150 : Value(({ Value t73149 = get(q2_39460, NM(368), SITE(44738)); less(t73149, add(get(q2_39460, NM(127), SITE(44739)), Value(0.6)), 0); })); }); truthy(t73154) ? t73154 : Value(((((((({ Value t73151 = get(q2_39460, NM(4), SITE(44740)); less(t73151, Value((5.0 * num(get(q2_39460, NM(140), SITE(44741))))), 1); }) && ({ Value t73152 = get(q2_39460, NM(368), SITE(44742)); less(t73152, add(get(q2_39460, NM(127), SITE(44743)), Value(0.8)), 0); })) && less(get(q2_39460, NM(140), SITE(44744)), Value(5.0), 0)) && less(lengthOf(get(q2_39460, NM(124), SITE(44745)), SITE(44746)), Value(9.0), 0)) && less(get(q2_39460, NM(204), SITE(44747)), Value(0.97), 0)) && ({ Value t73153 = get(q2_39460, NM(369), SITE(44748)); less(t73153, add(get(q2_39460, NM(127), SITE(44749)), Value(5.0)), 0); })) && !truthy(get(H7_39451, NM(433), SITE(44750))))); }); set(q2_39460, NM(1391), t73155, SITE(44751)); t73155; });
Value t_39461 = ({ const Value t73156[] = {get(q2_39460, NM(124), SITE(44752)), ({ Value t73157 = get(q2_39460, NM(368), SITE(44753)); add(t73157, Value((num(get(q2_39460, NM(140), SITE(44754))) * 0.93))); })}; call(G.span5_4498, undefined, t73156, uint32_t(2)); }); Value b_39462 = ({ const Value t73158[] = {get(q2_39460, NM(124), SITE(44755)), ({ Value t73159 = get(q2_39460, NM(368), SITE(44756)); add(t73159, Value((num(get(q2_39460, NM(140), SITE(44757))) * 0.07))); })}; call(G.span5_4498, undefined, t73158, uint32_t(2)); });
(void)({ const double t73161 = (truthy(t_39461) ? ({ Value t73160 = element(t_39461, 1.0); (num(t73160) - num(element(t_39461, 0.0))); }) : 0.0); set(q2_39460, NM(13), Value(t73161), SITE(44758)); t73161; });
(void)({ const Value t73163 = (truthy(b_39462) ? Value(({ Value t73162 = element(b_39462, 1.0); (num(t73162) - num(element(b_39462, 0.0))); })) : get(q2_39460, NM(4), SITE(44759))); set(q2_39460, NM(433), t73163, SITE(44760)); t73163; });
(void)({ const double t73165 = (truthy(t_39461) ? ({ Value t73164 = element(t_39461, 0.0); (num(t73164) - num(get(q2_39460, NM(321), SITE(44761)))); }) : (num(get(q2_39460, NM(4), SITE(44762))) / 2.0)); set(q2_39460, NM(538), Value(t73165), SITE(44763)); t73165; });
(void)({ const double t73167 = (truthy(t_39461) ? ({ Value t73166 = get(q2_39460, NM(322), SITE(44764)); (num(t73166) - num(element(t_39461, 1.0))); }) : (num(get(q2_39460, NM(4), SITE(44765))) / 2.0)); set(q2_39460, NM(1864), Value(t73167), SITE(44766)); t73167; });
}
}

Value roofs_39456 = construct(global(NM(679), SITE(44767)), nullptr, uint32_t(0));
if (!truthy(get(H7_39451, NM(1865), SITE(44768)))) {
(void)({ const Value t73168 = L5_39454; ({ const Value t73169[] = {Value(function(w4570, "", 2, {notes_39450, L5_39454, roofs_39456}, 2))}; invoke(t73168, NM(21), SITE(44769), t73169, uint32_t(1)); }); });
}

for (Walk t73170(L5_39454); t73170.next();) { Value q2_39485 = t73170.now();
{
if (truthy(({ const Value t73172 = ({ const Value t73171 = get(q2_39485, NM(1866), SITE(44770)); truthy(t73171) ? t73171 : get(q2_39485, NM(1067), SITE(44771)); }); truthy(t73172) ? t73172 : get(q2_39485, NM(1391), SITE(44772)); }))) {
continue;
}
Value roof6_39486 = ({ const Value t73173 = roofs_39456; ({ const Value t73174[] = {q2_39485}; invoke(t73173, NM(75), SITE(44773), t73174, uint32_t(1)); }); }); double mid6_39487 = (num(({ Value t73175 = get(q2_39485, NM(321), SITE(44774)); add(t73175, get(q2_39485, NM(322), SITE(44775))); })) / 2.0); bool foot8_39488 = (({ Value t73178 = get(q2_39485, NM(368), SITE(44776)); less(t73178, ({ Value t73177 = get(q2_39485, NM(127), SITE(44777)); add(t73177, ({ const Value t73176 = get(H7_39451, NM(191), SITE(44778)); !t73176.none() ? t73176 : Value(1.35); })); }), 0); }) || ((((((({ Value t73179 = get(H7_39451, NM(191), SITE(44779)); equal(t73179, ({ 0.0; undefined; })); }) && ({ Value t73180 = get(q2_39485, NM(368), SITE(44780)); less(t73180, add(get(q2_39485, NM(127), SITE(44781)), Value(3.4)), 0); })) && less(get(q2_39485, NM(140), SITE(44782)), Value(4.0), 1)) && less(get(q2_39485, NM(4), SITE(44783)), Value(4.0), 1)) && !truthy(get(q2_39485, NM(1867), SITE(44784)))) && f4569(q2_39485)) && !truthy(({ const Value t73181 = l_39453; ({ const Value t73182[] = {Value(function(w4574, "", 1, {q2_39485}, 2))}; invoke(t73181, NM(73), SITE(44785), t73182, uint32_t(1)); }); }))));
if (truthy(get(q2_39485, NM(1867), SITE(44786)))) {
{
Value s2_39493 = ({ const Value t73183[] = {q2_39485, null, TX(2611)}; call(G.make4_4508, undefined, t73183, uint32_t(3)); });
(void)({ const bool t73184 = true; set(s2_39493, NM(136), Value(t73184), SITE(44787)); t73184; });
(void)({ const Value t73185 = l_39453; ({ const Value t73186[] = {s2_39493}; invoke(t73185, NM(2), SITE(44788), t73186, uint32_t(1)); }); });
continue;
}
}
Value on14_39489 = ({ const Value t73187 = l_39453; ({ const Value t73188[] = {Value(function(w4575, "", 1, {q2_39485, Value(mid6_39487)}, 2))}; invoke(t73187, NM(1868), SITE(44789), t73188, uint32_t(1)); }); });
if (truthy(({ const Value t73191 = on14_39489; !truthy(t73191) ? t73191 : Value(!truthy(({ const Value t73190 = ({ const Value t73189 = roof6_39486; !truthy(t73189) ? t73189 : Value(foot8_39488); }); !truthy(t73190) ? t73190 : Value(less(get(q2_39485, NM(4), SITE(44790)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_39485, NM(4), SITE(44791)), Value(0.25), 1) && less(get(q2_39485, NM(4), SITE(44792)), Value(4.0), 0)) && less(get(q2_39485, NM(140), SITE(44793)), Value(0.4), 1)) && less(get(q2_39485, NM(140), SITE(44794)), Value(3.4), 0)) && less(lengthOf(get(q2_39485, NM(124), SITE(44795)), SITE(44796)), Value(7.0), 0)) && ({ Value t73192 = get(q2_39485, NM(4), SITE(44797)); less(t73192, Value((num(get(on14_39489, NM(4), SITE(44798))) * 0.6)), 0); })) && less(({ const Value t73193[] = {get(q2_39485, NM(186), SITE(44799)), get(on14_39489, NM(186), SITE(44800))}; call(G.far5_4502, undefined, t73193, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_39485, NM(204), SITE(44801)), Value(0.8), 1)) && !({ Value t73194 = get(q2_39485, NM(368), SITE(44802)); less(t73194, add(get(on14_39489, NM(368), SITE(44803)), Value(0.35)), 0); }))) {
(void)({ const Value t73195 = get(on14_39489, NM(569), SITE(44804)); ({ const Value t73196[] = {q2_39485}; invoke(t73195, NM(2), SITE(44805), t73196, uint32_t(1)); }); });
}
if (((({ Value t73197 = get(q2_39485, NM(4), SITE(44806)); less(t73197, Value((0.8 * num(get(on14_39489, NM(4), SITE(44807))))), 1); }) && ({ Value t73198 = get(q2_39485, NM(140), SITE(44808)); less(t73198, Value((0.4 * num(get(on14_39489, NM(140), SITE(44809))))), 0); })) && less(get(q2_39485, NM(204), SITE(44810)), Value(0.9), 1))) {
(void)({ const Value t73200 = add(({ const Value t73199 = get(on14_39489, NM(1054), SITE(44811)); truthy(t73199) ? t73199 : Value(0.0); }), Value(1.0)); set(on14_39489, NM(1054), t73200, SITE(44812)); t73200; });
}
({ const Value t73201 = on14_39489; const Value t73203 = get(t73201, NM(1708), SITE(44813)); const double t73204 = (num(t73203) + 1.0); set(t73201, NM(1708), Value(t73204), SITE(44814)); t73204; });
continue;
}
}
if (((less(get(q2_39485, NM(204), SITE(44815)), Value(0.5), 0) && less(lengthOf(get(q2_39485, NM(124), SITE(44816)), SITE(44817)), Value(4.0), 1)) && less(get(q2_39485, NM(4), SITE(44818)), Value(2.0), 1))) {
{
Value s2_39495 = ({ const Value t73205 = l_39453; ({ const Value t73206[] = {Value(function(w4576, "", 1, {q2_39485}, 2))}; invoke(t73205, NM(1868), SITE(44819), t73206, uint32_t(1)); }); });
if (truthy(({ const Value t73207 = s2_39495; !truthy(t73207) ? t73207 : Value(!truthy(get(s2_39495, NM(1266), SITE(44820)))); }))) {
{
(void)({ const Value t73208 = q2_39485; set(s2_39495, NM(1266), t73208, SITE(44821)); t73208; });
continue;
}
}
}
}
if (foot8_39488) {
{
if (!f4569(q2_39485)) {
{
if ((((less(get(q2_39485, NM(4), SITE(44822)), Value(0.9), 1) && less(get(q2_39485, NM(4), SITE(44823)), Value(2.2), 0)) && less(get(q2_39485, NM(140), SITE(44824)), Value(5.0), 1)) && less(get(q2_39485, NM(204), SITE(44825)), Value(0.5), 1))) {
(void)({ const Value t73209 = l_39453; ({ const Value t73210[] = {({ const Value t73211[] = {q2_39485, null, TX(1987)}; call(G.make4_4508, undefined, t73211, uint32_t(3)); })}; invoke(t73209, NM(2), SITE(44826), t73210, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t73212 = l_39453; ({ const Value t73213[] = {({ const Value t73214[] = {q2_39485, roof6_39486, TX(500)}; call(G.make4_4508, undefined, t73214, uint32_t(3)); })}; invoke(t73212, NM(2), SITE(44827), t73213, uint32_t(1)); }); });
continue;
}
}
Value under13_39490 = ({ const Value t73215 = l_39453; ({ const Value t73216[] = {Value(function(w4577, "", 1, {q2_39485}, 2))}; invoke(t73215, NM(1868), SITE(44828), t73216, uint32_t(1)); }); });
const Value t73217 = listOf(f4573(mid6_39487, l_39453)); Value t_39491 = element(t73217, 0.0);
if (truthy(({ const Value t73222 = ({ const Value t73221 = ({ const Value t73218 = under13_39490; !truthy(t73218) ? t73218 : Value(less(get(q2_39485, NM(4), SITE(44829)), Value(0.35), 1)); }); !truthy(t73221) ? t73221 : Value((less(get(q2_39485, NM(140), SITE(44830)), Value(0.5), 1) || ((less(get(q2_39485, NM(140), SITE(44831)), Value(0.4999), 1) && ({ Value t73219 = get(H7_39451, NM(15), SITE(44832)); !equal(t73219, ({ 0.0; undefined; })); })) && ({ Value t73220 = get(under13_39490, NM(140), SITE(44833)); less(t73220, get(H7_39451, NM(15), SITE(44834)), 3); })))); }); !truthy(t73222) ? t73222 : Value(less(get(q2_39485, NM(204), SITE(44835)), Value(0.4), 1)); }))) {
{
if ((({ Value t73223 = get(q2_39485, NM(369), SITE(44836)); less(t73223, Value((num(t_39491) - 0.15)), 0); }) && !truthy(({ const Value t73228 = ({ const Value t73226 = ({ const Value t73225 = ({ const Value t73224 = get(under13_39490, NM(565), SITE(44837)); !truthy(t73224) ? t73224 : Value(less(get(q2_39485, NM(4), SITE(44838)), Value(0.8), 1)); }); !truthy(t73225) ? t73225 : Value(less(get(q2_39485, NM(4), SITE(44839)), Value(7.0), 0)); }); !truthy(t73226) ? t73226 : Value(less(get(q2_39485, NM(140), SITE(44840)), Value(0.7), 1)); }); !truthy(t73228) ? t73228 : Value(({ Value t73227 = get(q2_39485, NM(369), SITE(44841)); less(t73227, add(get(under13_39490, NM(369), SITE(44842)), Value(0.3)), 1); })); })))) {
{
({ const Value t73229 = under13_39490; const Value t73231 = get(t73229, NM(1708), SITE(44843)); const double t73232 = (num(t73231) + 1.0); set(t73229, NM(1708), Value(t73232), SITE(44844)); t73232; });
continue;
}
}
if (((((((((!truthy(get(under13_39490, NM(565), SITE(44845))) && equal(lengthOf(get(q2_39485, NM(124), SITE(44846)), SITE(44847)), Value(4.0))) && equal(lengthOf(get(under13_39490, NM(124), SITE(44848)), SITE(44849)), Value(4.0))) && less(get(q2_39485, NM(204), SITE(44850)), Value(0.97), 1)) && less(get(under13_39490, NM(204), SITE(44851)), Value(0.97), 1)) && less(({ const Value t73233[] = {Value(({ Value t73234 = get(q2_39485, NM(321), SITE(44852)); (num(t73234) - num(get(under13_39490, NM(321), SITE(44853)))); }))}; call(G.abs10_4496, undefined, t73233, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t73235[] = {Value(({ Value t73236 = get(q2_39485, NM(322), SITE(44854)); (num(t73236) - num(get(under13_39490, NM(322), SITE(44855)))); }))}; call(G.abs10_4496, undefined, t73235, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t73237[] = {Value(({ Value t73238 = get(q2_39485, NM(368), SITE(44856)); (num(t73238) - num(get(under13_39490, NM(369), SITE(44857)))); }))}; call(G.abs10_4496, undefined, t73237, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t73239[] = {get(q2_39485, NM(186), SITE(44858)), get(under13_39490, NM(186), SITE(44859))}; call(G.far5_4502, undefined, t73239, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t73240 = under13_39490; needObject(t73240); Value x02_39499 = get(t73240, NM(321), SITE(44860)); Value x12_39500 = get(t73240, NM(322), SITE(44861)); Value y02_39501 = get(t73240, NM(368), SITE(44862));
(void)({ const Value t73241 = listed({listed({x02_39499, y02_39501}), listed({x12_39500, y02_39501}), listed({x12_39500, get(q2_39485, NM(369), SITE(44863))}), listed({x02_39499, get(q2_39485, NM(369), SITE(44864))})}); set(under13_39490, NM(124), t73241, SITE(44865)); t73241; });
(void)({ const Value t73242 = get(q2_39485, NM(369), SITE(44866)); set(under13_39490, NM(369), t73242, SITE(44867)); t73242; });
(void)({ const double t73243 = (num(get(q2_39485, NM(369), SITE(44868))) - num(y02_39501)); set(under13_39490, NM(140), Value(t73243), SITE(44869)); t73243; });
(void)({ const double t73245 = ({ Value t73244 = get(under13_39490, NM(4), SITE(44870)); (num(t73244) * num(get(under13_39490, NM(140), SITE(44871)))); }); set(under13_39490, NM(846), Value(t73245), SITE(44872)); t73245; });
(void)({ const Value t73247 = add(({ const Value t73246 = get(under13_39490, NM(1054), SITE(44873)); truthy(t73246) ? t73246 : Value(0.0); }), Value(1.0)); set(under13_39490, NM(1054), t73247, SITE(44874)); t73247; });
if (truthy(roof6_39486)) {
(void)({ const Value t73248 = roof6_39486; set(under13_39490, NM(565), t73248, SITE(44875)); t73248; });
}
continue;
}
}
Value s2_39498 = ({ const Value t73249[] = {q2_39485, roof6_39486, TX(2612)}; call(G.make4_4508, undefined, t73249, uint32_t(3)); });
(void)({ const Value t73250 = under13_39490; set(s2_39498, NM(176), t73250, SITE(44876)); t73250; });
(void)({ const Value t73251 = l_39453; ({ const Value t73252[] = {s2_39498}; invoke(t73251, NM(2), SITE(44877), t73252, uint32_t(1)); }); });
continue;
}
}
{
Value s2_39502 = ({ const bool t73255 = (((!truthy(under13_39490) && equal(lengthOf(get(q2_39485, NM(124), SITE(44878)), SITE(44879)), Value(4.0))) && less(get(q2_39485, NM(140), SITE(44880)), Value(2.0), 1)) && less(get(q2_39485, NM(4), SITE(44881)), Value(4.0), 1)); !t73255 ? Value(t73255) : ({ const Value t73253 = l_39453; ({ const Value t73254[] = {Value(function(w4578, "", 1, {q2_39485}, 2))}; invoke(t73253, NM(1868), SITE(44882), t73254, uint32_t(1)); }); }); });
if (truthy(s2_39502)) {
{
(void)({ const Value t73256 = listed({listed({get(q2_39485, NM(321), SITE(44883)), get(s2_39502, NM(369), SITE(44884))}), listed({get(q2_39485, NM(322), SITE(44885)), get(s2_39502, NM(369), SITE(44886))}), listed({get(q2_39485, NM(322), SITE(44887)), get(q2_39485, NM(369), SITE(44888))}), listed({get(q2_39485, NM(321), SITE(44889)), get(q2_39485, NM(369), SITE(44890))})}); set(q2_39485, NM(124), t73256, SITE(44891)); t73256; });
(void)({ const Value t73257 = get(s2_39502, NM(369), SITE(44892)); set(q2_39485, NM(368), t73257, SITE(44893)); t73257; });
(void)({ const double t73259 = ({ Value t73258 = get(q2_39485, NM(369), SITE(44894)); (num(t73258) - num(get(q2_39485, NM(368), SITE(44895)))); }); set(q2_39485, NM(140), Value(t73259), SITE(44896)); t73259; });
Value e_39504 = ({ const Value t73260[] = {q2_39485, null, TX(2612)}; call(G.make4_4508, undefined, t73260, uint32_t(3)); });
(void)({ const Value t73261 = s2_39502; set(e_39504, NM(176), t73261, SITE(44897)); t73261; });
(void)({ const Value t73262 = l_39453; ({ const Value t73263[] = {e_39504}; invoke(t73262, NM(2), SITE(44898), t73263, uint32_t(1)); }); });
continue;
}
}
}
if (((((less(get(q2_39485, NM(140), SITE(44899)), Value(2.6), 1) && less(get(q2_39485, NM(4), SITE(44900)), Value(2.4), 1)) && ({ Value t73264 = get(q2_39485, NM(4), SITE(44901)); less(t73264, Value((1.45 * num(get(q2_39485, NM(140), SITE(44902))))), 0); })) && less(get(q2_39485, NM(204), SITE(44903)), Value(0.55), 1)) && !truthy(get(H7_39451, NM(136), SITE(44904))))) {
{
(void)({ const Value t73265 = l_39453; ({ const Value t73266[] = {({ const Value t73267[] = {q2_39485, roof6_39486, TX(2299)}; call(G.make4_4508, undefined, t73267, uint32_t(3)); })}; invoke(t73265, NM(2), SITE(44905), t73266, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t73271 = ((less(get(q2_39485, NM(4), SITE(44906)), Value(1.4), 1) && ({ Value t73268 = get(q2_39485, NM(140), SITE(44907)); less(t73268, Value((truthy(get(H7_39451, NM(136), SITE(44908))) ? 0.3 : 0.8)), 1); })) && ({ Value t73269 = get(q2_39485, NM(204), SITE(44909)); less(t73269, Value((truthy(get(H7_39451, NM(136), SITE(44910))) ? 0.3 : 0.6)), 1); })); !t73271 ? Value(t73271) : ({ const Value t73270 = get(H7_39451, NM(136), SITE(44911)); truthy(t73270) ? t73270 : Value(!truthy(get(q2_39485, NM(15), SITE(44912)))); }); }))) {
{
Value s2_39505 = ({ const Value t73272[] = {q2_39485, null, TX(2611)}; call(G.make4_4508, undefined, t73272, uint32_t(3)); });
(void)({ const bool t73273 = true; set(s2_39505, NM(136), Value(t73273), SITE(44913)); t73273; });
(void)({ const Value t73274 = l_39453; ({ const Value t73275[] = {s2_39505}; invoke(t73274, NM(2), SITE(44914), t73275, uint32_t(1)); }); });
}
}
}
}
if (({ Value t73277 = lengthOf(l_39453, SITE(44915)); less(t73277, ({ const Value t73276 = get(H7_39451, NM(3), SITE(44916)); truthy(t73276) ? t73276 : Value(64.0); }), 1); })) {
{
Value base11_39506 = ({ const Value t73278[] = {({ const Value t73279 = l_39453; ({ const Value t73280[] = {Value(function(w4579, "", 1, {}, 2))}; invoke(t73279, NM(16), SITE(44917), t73280, uint32_t(1)); }); })}; construct(global(NM(306), SITE(44918)), t73278, uint32_t(1)); }); Value k_39507 = ({ const Value t73285 = ({ const Value t73283 = ({ const Value t73281 = l_39453; ({ const Value t73282[] = {Value(function(w4580, "", 1, {base11_39506}, 2))}; invoke(t73281, NM(70), SITE(44919), t73282, uint32_t(1)); }); }); ({ const Value t73284[] = {Value(function(w4581, "", 2, {}, 2))}; invoke(t73283, NM(78), SITE(44920), t73284, uint32_t(1)); }); }); ({ const Value t73286[] = {Value(0.0), Value(({ Value t73288 = lengthOf(l_39453, SITE(44921)); (num(t73288) - num(({ const Value t73287 = get(H7_39451, NM(3), SITE(44922)); truthy(t73287) ? t73287 : Value(64.0); }))); }))}; invoke(t73285, NM(74), SITE(44923), t73286, uint32_t(2)); }); });
Value out10_39508 = ({ const Value t73289[] = {k_39507}; construct(global(NM(306), SITE(44924)), t73289, uint32_t(1)); });
{ Value i_39513 = lengthOf(l_39453, SITE(44925));
for (; truthy(({ const double t73291 = num(i_39513); i_39513 = Value((t73291 - 1.0)); t73291; })); ) {
if (truthy(({ const Value t73292 = out10_39508; ({ const Value t73293[] = {element(l_39453, i_39513)}; invoke(t73292, NM(84), SITE(44926), t73293, uint32_t(1)); }); }))) {
(void)({ const Value t73294 = l_39453; ({ const Value t73295[] = {i_39513, Value(1.0)}; invoke(t73294, NM(526), SITE(44927), t73295, uint32_t(2)); }); });
}
} }
}
}
if (truthy(get(H7_39451, NM(424), SITE(44928)))) {
{
for (Walk t73296(l_39453); t73296.next();) { Value s2_39514 = t73296.now();
if ((equal(get(s2_39514, NM(1869), SITE(44929)), TX(500)) && less(get(s2_39514, NM(368), SITE(44930)), Value(0.5), 1))) {
{
Value q2_39515 = ({ const Value t73297 = l_39453; ({ const Value t73298[] = {Value(function(w4582, "", 1, {s2_39514}, 2))}; invoke(t73297, NM(208), SITE(44931), t73298, uint32_t(1)); }); });
if (truthy(q2_39515)) {
{
(void)({ const Value t73299 = TX(2612); set(s2_39514, NM(1869), t73299, SITE(44932)); t73299; });
(void)({ const Value t73300 = q2_39515; set(s2_39514, NM(176), t73300, SITE(44933)); t73300; });
}
}
}
}
}
}
}
for (Walk t73301(l_39453); t73301.next();) { Value s2_39517 = t73301.now();
{
(void)f4583(s2_39517, H7_39451);
(void)({ const Value t73302 = get(H7_39451, NM(424), SITE(44934)); set(s2_39517, NM(424), t73302, SITE(44935)); t73302; });
}
}
if (!truthy(get(H7_39451, NM(1074), SITE(44936)))) {
{ Value i_39518 = lengthOf(l_39453, SITE(44937));
for (; truthy(({ const double t73304 = num(i_39518); i_39518 = Value((t73304 - 1.0)); t73304; })); ) {
{
Value s2_39519 = element(l_39453, i_39518); Value u_39520 = get(s2_39519, NM(176), SITE(44938));
if (truthy(({ const Value t73310 = ({ const Value t73309 = ({ const Value t73307 = ({ const Value t73305 = u_39520; !truthy(t73305) ? t73305 : Value(!truthy(get(u_39520, NM(565), SITE(44939)))); }); !truthy(t73307) ? t73307 : Value(({ Value t73306 = get(s2_39519, NM(1074), SITE(44940)); less(t73306, get(u_39520, NM(1074), SITE(44941)), 1); })); }); !truthy(t73309) ? t73309 : Value(({ Value t73308 = get(s2_39519, NM(4), SITE(44942)); less(t73308, Value((0.82 * num(get(u_39520, NM(4), SITE(44943))))), 1); })); }); !truthy(t73310) ? t73310 : Value(equal(get(u_39520, NM(83), SITE(44944)), TX(2613))); }))) {
(void)({ const Value t73311 = get(s2_39519, NM(1074), SITE(44945)); set(u_39520, NM(1074), t73311, SITE(44946)); t73311; });
}
}
} }
}
for (Walk t73312(l_39453); t73312.next();) { Value s2_39521 = t73312.now();
if (equal(get(s2_39521, NM(1869), SITE(44947)), TX(2612))) {
(void)f4595(s2_39521);
}
}
(void)f4596(l_39453);
if (truthy(get(H7_39451, NM(1870), SITE(44948)))) {
{
for (Walk t73313(l_39453); t73313.next();) { Value s2_39522 = t73313.now();
if (equal(get(s2_39522, NM(1869), SITE(44949)), TX(1987))) {
{
(void)({ const Value t73315 = ({ const Value t73314[] = {get(s2_39522, NM(129), SITE(44950)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t73314, uint32_t(3)); }); set(s2_39522, NM(129), t73315, SITE(44951)); t73315; });
(void)({ const double t73317 = ({ Value t73316 = get(H7_39451, NM(1870), SITE(44952)); (num(t73316) - num(get(s2_39522, NM(129), SITE(44953)))); }); set(s2_39522, NM(1074), Value(t73317), SITE(44954)); t73317; });
}
}
}
}
}
for (Walk t73318(({ const Value t73319 = l_39453; invoke(t73319, NM(74), SITE(44955), nullptr, uint32_t(0)); })); t73318.next();) { Value s2_39523 = t73318.now();
{
Value a2_39524 = f4584(s2_39523);
if (truthy(a2_39524)) {
(void)({ const Value t73320 = l_39453; ({ const Value t73321[] = {a2_39524}; invoke(t73320, NM(2), SITE(44956), t73321, uint32_t(1)); }); });
}
}
}
(void)f4585(l_39453);
Value f3_39458 = made(SHAPE(702), {l_39453, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t73322(l_39453); t73322.next();) { Value s2_39525 = t73322.now();
{
(void)({ const double t73324 = ({ Value t73323 = get(f3_39458, NM(321), SITE(44957)); Jmin(num(t73323), num(get(s2_39525, NM(321), SITE(44958)))); }); set(f3_39458, NM(321), Value(t73324), SITE(44959)); t73324; });
(void)({ const double t73326 = ({ Value t73325 = get(f3_39458, NM(322), SITE(44960)); Jmax(num(t73325), num(get(s2_39525, NM(322), SITE(44961)))); }); set(f3_39458, NM(322), Value(t73326), SITE(44962)); t73326; });
(void)({ const double t73328 = ({ Value t73327 = get(f3_39458, NM(1871), SITE(44963)); Jmin(num(t73327), num(get(s2_39525, NM(129), SITE(44964)))); }); set(f3_39458, NM(1871), Value(t73328), SITE(44965)); t73328; });
(void)({ const double t73331 = ({ Value t73330 = get(f3_39458, NM(1872), SITE(44966)); Jmax(num(t73330), num(({ Value t73329 = get(s2_39525, NM(129), SITE(44967)); add(t73329, get(s2_39525, NM(1074), SITE(44968))); }))); }); set(f3_39458, NM(1872), Value(t73331), SITE(44969)); t73331; });
}
}
return f3_39458;
}
// topAt3 137161
Value f4573(double x_39479, Value l_39453) { Globals& G = *now_; 
Value y_39480 = Value(0.0); Value s2_39481 = null;
for (Walk t73418(l_39453); t73418.next();) { Value q2_39482 = t73418.now();
{
if (((x_39479 < (num(get(q2_39482, NM(321), SITE(45092))) - 0.05)) || less(Value(x_39479), add(get(q2_39482, NM(322), SITE(45093)), Value(0.05)), 1))) {
continue;
}
Value a2_39483 = ({ const Value t73419[] = {get(q2_39482, NM(124), SITE(45094)), Value(0.0)}; call(G.span5_4498, undefined, t73419, uint32_t(2)); }); Value t_39484 = (truthy(({ const Value t73421 = ({ const Value t73420 = get(q2_39482, NM(565), SITE(45098)); !truthy(t73420) ? t73420 : Value(less(Value(x_39479), get(get(q2_39482, NM(565), SITE(45099)), NM(321), SITE(45100)), 1)); }); !truthy(t73421) ? t73421 : Value(less(Value(x_39479), get(get(q2_39482, NM(565), SITE(45101)), NM(322), SITE(45102)), 0)); })) ? get(get(q2_39482, NM(565), SITE(45095)), NM(369), SITE(45096)) : get(q2_39482, NM(369), SITE(45097)));
(void)({ a2_39483; undefined; });
if (less(t_39484, y_39480, 1)) {
{
(void)(y_39480 = t_39484);
(void)(s2_39481 = q2_39482);
}
}
}
}
return listed({y_39480, s2_39481});
}
// function 137653
Value w4626(const Call& c) { (void)c;   const Value bb_39707 = c.fn->held_()[0]; Box* B14_39687 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39688 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_39702 = c.fn->held_()[3]; const Value r5_39696 = c.fn->held_()[4]; const Value rise_39703 = c.fn->held_()[5]; const Value rear2_39705 = c.fn->held_()[6];  Value q3_39720 = c[0]; 
return listed({element(q3_39720, 0.0), element(q3_39720, 1.0), Value(f4624(element(q3_39720, 1.0), B14_39687, D11_39688, o_39702, r5_39696, rise_39703, rear2_39705))});
}
// function 137930
Value w4691(const Call& c) { (void)c;     Value s2_40064 = c[0]; 
return made(SHAPE(704), {s2_40064, listed({Value(({ Value t74441 = get(s2_40064, NM(321), SITE(46044)); Jmin(num(t74441), num(({ const Value t74440 = ({ Value t74438; t74438 = ({ const Value t74439 = get(s2_40064, NM(565), SITE(46045)); if (t74439.none()) goto L74437; get(t74439, NM(321), SITE(46046)); }); L74437: t74438; }); !t74440.none() ? t74440 : Value(1000000000.0); }))); })), get(s2_40064, NM(368), SITE(46047)), Value(({ Value t74446 = get(s2_40064, NM(322), SITE(46048)); Jmax(num(t74446), num(({ const Value t74445 = ({ Value t74443; t74443 = ({ const Value t74444 = get(s2_40064, NM(565), SITE(46049)); if (t74444.none()) goto L74442; get(t74444, NM(322), SITE(46050)); }); L74442: t74443; }); !t74445.none() ? t74445 : Value((-1000000000.0)); }))); })), f4688(s2_40064)}), Value((!equal(get(f4687(s2_40064), NM(1869), SITE(46051)), TX(2611)) && !equal(get(f4687(s2_40064), NM(1869), SITE(46052)), TX(2299))))});
}
// lamps2 138531
double f4775(Value x_40574, double X_40575, Value Y_40576, Value H7_40577, Value q2_40578) { Globals& G = *now_; 
double W9_40579 = Jround((num(H7_40577) * 0.37)); double s2_40580 = (num(H7_40577) / 7.3); double r4_40581 = (s2_40580 * 0.36); Value a2_40582 = ({ const Value t75111 = get(q2_40578, NM(396), SITE(46691)); truthy(t75111) ? t75111 : Value(0.0); }); double cx_40584 = (X_40575 + (W9_40579 / 2.0)); double d_40585 = (W9_40579 * 0.235); Value on14_40586 = TX(2618); Value M7_40587 = get(q2_40578, NM(1891), SITE(46692)); Value T6_40588 = get(q2_40578, NM(1892), SITE(46693));
(void)({ const Value t75112 = TX(2619); set(x_40574, NM(27), t75112, SITE(46694)); t75112; });
(void)({ const Value t75113 = TX(2620); set(x_40574, NM(289), t75113, SITE(46695)); t75113; });
(void)({ const double t75114 = 1.0; set(x_40574, NM(290), Value(t75114), SITE(46696)); t75114; });
(void)({ const Value t75115 = x_40574; invoke(t75115, NM(119), SITE(46697), nullptr, uint32_t(0)); });
(void)({ const Value t75116 = x_40574; ({ const Value t75117[] = {Value((X_40575 + 0.5)), add(Y_40576, Value(0.5)), Value(W9_40579), H7_40577, Value(5.0)}; invoke(t75116, NM(1626), SITE(46698), t75117, uint32_t(5)); }); });
(void)({ const Value t75118 = x_40574; invoke(t75118, NM(204), SITE(46699), nullptr, uint32_t(0)); });
(void)({ const Value t75119 = x_40574; invoke(t75119, NM(291), SITE(46700), nullptr, uint32_t(0)); });
(void)({ const Value t75120 = TX(2621); set(x_40574, NM(27), t75120, SITE(46701)); t75120; });
(void)({ const Value t75121 = x_40574; ({ const Value t75122[] = {Value((cx_40584 - 0.5)), add(Y_40576, Value(6.0)), Value(1.0), Value((num(H7_40577) - 12.0))}; invoke(t75121, NM(46), SITE(46702), t75122, uint32_t(4)); }); });

for (Walk t75123(listed({listed({Value((-d_40585)), T6_40588}), listed({Value(d_40585), M7_40587})})); t75123.next();) { const Value t75124 = listOf(t75123.now()); Value e_40597 = element(t75124, 0.0); Value l_40598 = element(t75124, 1.0);
{
(void)({ const double t75127 = (truthy(({ const Value t75126 = ({ const Value t75125 = get(q2_40578, NM(145), SITE(46703)); !truthy(t75125) ? t75125 : T6_40588; }); !truthy(t75126) ? t75126 : Value(less(e_40597, Value(0.0), 0)); })) ? 0.35 : 1.0); set(x_40574, NM(30), Value(t75127), SITE(46704)); t75127; });
(void)({ Value t75131 = add(Value(cx_40584), e_40597); Value t75132 = f4776(Value(0.0), Y_40576, s2_40580); f4777(t75131, t75132, Value(!!truthy(({ Value t75129; t75129 = ({ const Value t75130 = l_40598; if (t75130.none()) goto L75128; get(t75130, NM(1893), SITE(46705)); }); L75128: t75129; }))), on14_40586, 0.86, x_40574, r4_40581); });
(void)({ Value t75136 = add(Value(cx_40584), e_40597); Value t75137 = f4776(Value(1.0), Y_40576, s2_40580); f4777(t75136, t75137, Value(!!truthy(({ Value t75134; t75134 = ({ const Value t75135 = l_40598; if (t75135.none()) goto L75133; get(t75135, NM(1613), SITE(46706)); }); L75133: t75134; }))), on14_40586, 0.86, x_40574, r4_40581); });
{ double i_40599 = 0.0;
for (; (i_40599 < 3.0); (i_40599 = (i_40599 + 1.0))) {
(void)({ Value t75141 = add(Value(cx_40584), e_40597); Value t75142 = f4776(Value((i_40599 + 2.0)), Y_40576, s2_40580); Value t75143 = ({ const Value t75140 = ({ const bool t75139 = less(e_40597, Value(0.0), 1); t75139 ? Value(t75139) : T6_40588; }); !truthy(t75140) ? t75140 : Value((truthy(get(q2_40578, NM(1894), SITE(46707))) ? equal(a2_40582, Value(3.0)) : equal(a2_40582, Value((i_40599 + 1.0))))); }); f4777(t75141, t75142, t75143, get(G.C_30, NM(32), SITE(46708)), MISSING, x_40574, r4_40581); });
} }
(void)({ Value t75144 = add(Value(cx_40584), e_40597); Value t75145 = f4776(Value(5.0), Y_40576, s2_40580); f4777(t75144, t75145, Value((less(a2_40582, Value(4.0), 3) && (less(e_40597, Value(0.0), 0) ? !!truthy(T6_40588) : !truthy(get(M7_40587, NM(159), SITE(46709)))))), TX(2622), MISSING, x_40574, r4_40581); });
(void)({ Value t75149 = add(Value(cx_40584), e_40597); Value t75150 = f4776(Value(6.0), Y_40576, s2_40580); bool t75151 = !!truthy(({ Value t75147; t75147 = ({ const Value t75148 = l_40598; if (t75148.none()) goto L75146; get(t75148, NM(159), SITE(46710)); }); L75146: t75147; })); f4777(t75149, t75150, Value(t75151), get(G.C_30, NM(24), SITE(46711)), MISSING, x_40574, r4_40581); });
}
}
(void)({ const double t75152 = 1.0; set(x_40574, NM(30), Value(t75152), SITE(46712)); t75152; });
if (truthy(({ const Value t75153 = get(q2_40578, NM(145), SITE(46713)); !truthy(t75153) ? t75153 : T6_40588; }))) {
{
double g_40600 = Jmin(4.0, (r4_40581 * 0.6));
(void)({ const Value t75154 = TX(200); set(x_40574, NM(289), t75154, SITE(46714)); t75154; });
(void)({ const double t75155 = 1.5; set(x_40574, NM(290), Value(t75155), SITE(46715)); t75155; });
(void)({ const Value t75156 = x_40574; invoke(t75156, NM(119), SITE(46716), nullptr, uint32_t(0)); });
(void)({ const Value t75157 = x_40574; ({ const Value t75158[] = {Value((((cx_40584 + d_40585) - r4_40581) - g_40600)), Value(((num(f4776(Value(0.0), Y_40576, s2_40580)) - r4_40581) - g_40600)), Value((2.0 * (r4_40581 + g_40600))), Value((s2_40580 + (2.0 * (r4_40581 + g_40600)))), Value(5.0)}; invoke(t75157, NM(1626), SITE(46717), t75158, uint32_t(5)); }); });
(void)({ const Value t75159 = x_40574; invoke(t75159, NM(291), SITE(46718), nullptr, uint32_t(0)); });
if (less(get(q2_40578, NM(145), SITE(46719)), Value(1.0), 1)) {
{
(void)({ const Value t75161 = ({ const Value t75160[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t75160, uint32_t(2)); }); set(x_40574, NM(26), t75161, SITE(46720)); t75161; });
(void)({ const Value t75162 = TX(11); set(x_40574, NM(31), t75162, SITE(46721)); t75162; });
(void)({ const double t75163 = 3.0; set(x_40574, NM(290), Value(t75163), SITE(46722)); t75163; });
(void)({ const Value t75164 = TX(225); set(x_40574, NM(303), t75164, SITE(46723)); t75164; });
(void)({ const Value t75165 = TX(2623); set(x_40574, NM(289), t75165, SITE(46724)); t75165; });
(void)({ const Value t75166 = x_40574; ({ const Value t75167[] = {TX(2624), Value((cx_40584 + d_40585)), Value((num(Y_40576) - 4.0))}; invoke(t75166, NM(1895), SITE(46725), t75167, uint32_t(3)); }); });
(void)({ const Value t75168 = get(G.C_30, NM(39), SITE(46726)); set(x_40574, NM(27), t75168, SITE(46727)); t75168; });
(void)({ const Value t75169 = x_40574; ({ const Value t75170[] = {TX(2624), Value((cx_40584 + d_40585)), Value((num(Y_40576) - 4.0))}; invoke(t75169, NM(33), SITE(46728), t75170, uint32_t(3)); }); });
(void)({ const Value t75171 = TX(13); set(x_40574, NM(31), t75171, SITE(46729)); t75171; });
}
}
}
}
if (truthy(get(q2_40578, NM(659), SITE(46730)))) {
{
(void)({ const Value t75172 = TX(9); set(x_40574, NM(31), t75172, SITE(46731)); t75172; });
(void)({ const Value t75173 = TX(2625); set(x_40574, NM(1896), t75173, SITE(46732)); t75173; });

(void)({ const Value t75175 = ({ const Value t75174[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t75174, uint32_t(2)); }); set(x_40574, NM(26), t75175, SITE(46733)); t75175; });
(void)f4778(0.0, 2.0, get(({ const Value t75176 = x_40574; ({ const Value t75177[] = {TX(2626)}; invoke(t75176, NM(28), SITE(46734), t75177, uint32_t(1)); }); }), NM(29), SITE(46735)), x_40574, X_40575, s2_40580, Y_40576);
if (truthy(get(M7_40587, NM(159), SITE(46736)))) {
(void)f4778(6.0, 1.0, get(({ const Value t75178 = x_40574; ({ const Value t75179[] = {TX(2627)}; invoke(t75178, NM(28), SITE(46737), t75179, uint32_t(1)); }); }), NM(29), SITE(46738)), x_40574, X_40575, s2_40580, Y_40576);
}
for (Walk t75180(({ Arr* t75182 = array(3); t75182->push(listed({Value(0.0), TX(2626), get(M7_40587, NM(1893), SITE(46739))})); t75182->push(listed({Value(1.0), TX(2628), get(M7_40587, NM(1613), SITE(46740))})); spread(t75182, (truthy(get(M7_40587, NM(159), SITE(46741))) ? listed({listed({Value(6.0), TX(2627), Value(1.0)})}) : Value(array()))); Value{t75182}; })); t75180.next();) { const Value t75181 = listOf(t75180.now()); Value i_40605 = element(t75181, 0.0); Value s22_40606 = element(t75181, 1.0); Value lit8_40607 = element(t75181, 2.0);
{
(void)({ const Value t75184 = ({ const Value t75183[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t75183, uint32_t(2)); }); set(x_40574, NM(26), t75184, SITE(46742)); t75184; });
(void)({ const double t75185 = 3.0; set(x_40574, NM(290), Value(t75185), SITE(46743)); t75185; });
(void)({ const Value t75186 = TX(225); set(x_40574, NM(303), t75186, SITE(46744)); t75186; });
(void)({ const Value t75187 = TX(2623); set(x_40574, NM(289), t75187, SITE(46745)); t75187; });
(void)({ const Value t75188 = x_40574; ({ const Value t75189[] = {s22_40606, Value((X_40575 - 7.0)), f4776(i_40605, Y_40576, s2_40580)}; invoke(t75188, NM(1895), SITE(46746), t75189, uint32_t(3)); }); });
(void)({ const Value t75190 = (equal(i_40605, Value(6.0)) ? get(G.C_30, NM(24), SITE(46747)) : (truthy(lit8_40607) ? TX(2618) : get(G.C_30, NM(211), SITE(46748)))); set(x_40574, NM(27), t75190, SITE(46749)); t75190; });
(void)({ const Value t75191 = x_40574; ({ const Value t75192[] = {s22_40606, Value((X_40575 - 7.0)), f4776(i_40605, Y_40576, s2_40580)}; invoke(t75191, NM(33), SITE(46750), t75192, uint32_t(3)); }); });
}
}
(void)({ const Value t75193 = TX(13); set(x_40574, NM(31), t75193, SITE(46751)); t75193; });
(void)({ const Value t75194 = TX(2629); set(x_40574, NM(1896), t75194, SITE(46752)); t75194; });
}
}
return W9_40579;
}
// function 139224
Value w4803(const Call& c) { (void)c;     Value a2_40782 = c[0]; Value b_40783 = c[1]; 
return Value(({ const double t75664 = ({ Value t75662 = get(b_40783, NM(550), SITE(47075)); (num(t75662) - num(get(a2_40782, NM(550), SITE(47076)))); }); truthy(t75664) ? t75664 : ({ Value t75663 = get(a2_40782, NM(495), SITE(47077)); (num(t75663) - num(get(b_40783, NM(495), SITE(47078)))); }); }));
}
// hub2 144493
Value f5129(double z_42796, double y_42797, Value open11_42720) { 
return ({ const Value t79360 = open11_42720; ({ const Value t79361[] = {Value(function(w5130, "", 1, {Value(z_42796), Value(y_42797)}, 2))}; invoke(t79360, NM(208), SITE(49264), t79361, uint32_t(1)); }); });
}
// f3 144500
Value w5133(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 144744
Value w5197(const Call& c) { (void)c;   const double zH_42479 = num(c.fn->held_()[0]); const Value Ol_42464 = c.fn->held_()[1]; const Value len3_42456 = c.fn->held_()[2];  const Value t79685 = listOf(c[0]); Value y_43108 = element(t79685, 0.0); Value e_43109 = element(t79685, 1.0); 
return listed({add(Value(zH_42479), y_43108), add(f5092(add(Value(zH_42479), y_43108), Ol_42464, len3_42456), e_43109), Value((num(f5092(add(Value(zH_42479), y_43108), Ol_42464, len3_42456)) - 2.0))});
}
// m4 144900
Value f5220(Value p_43330, Value s2_43325) { 
return listed({Value((num(s2_43325) * num(element(p_43330, 0.0)))), element(p_43330, 1.0), element(p_43330, 2.0)});
}
Value w5220(const Call& c) { (void)c; const Value s2_43325 = c.fn->held_()[0]; return Value(f5220(c[0], s2_43325)); }
// function 147514
Value w5305(const Call& c) { (void)c;     Value v_43805 = c[0]; Value i_43806 = c[1]; 
return Value(Jpow(num(v_43805), num(element(listed({Value(1.22), Value(1.14), Value(1.9)}), i_43806))));
}
// t 156179
double f5413(double d_44638, Value g_44634) { 
Value k_44639 = ({ const Value t82225 = g_44634; ({ const Value t82226[] = {Value(function(w5414, "", 1, {Value(d_44638)}, 2))}; invoke(t82225, NM(711), SITE(51130), t82226, uint32_t(1)); }); });
return (less(k_44639, Value(1.0), 0) ? NAN : ((num(k_44639) - ({ double t82228 = (num(element(g_44634, k_44639)) - d_44638); (t82228 / Jmax(0.000001, ({ Value t82227 = element(g_44634, k_44639); (num(t82227) - num(element(g_44634, (num(k_44639) - 1.0)))); }))); })) / 10.0));
}
// function 156352
Value w5429(const Call& c) { Globals& G = *now_; (void)c;   const Value restage2_44725 = c.fn->held_()[0];   
(void)(G.coming_5173 = true);
{ Finally fin_82365([&] {
(void)(G.coming_5173 = false);
});
{
(void)call(restage2_44725, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// settle2 156574
Value f5439(Value l_44848, double n3_44849) { Globals& G = *now_; 
double m3_44850 = (-1.0);
{ double i_44851 = 0.0;
for (; (i_44851 < n3_44849); (i_44851 = (i_44851 + 1.0))) {
if (truthy(get(element(l_44848, i_44851), NM(1062), SITE(51355)))) {
(void)(m3_44850 = i_44851);
}
} }
if ((m3_44850 < 0.0)) {
(void)(m3_44850 = 0.0);
}
for (Walk t82561(listed({Value(1.0), Value((-1.0))})); t82561.next();) { Value d_44852 = t82561.now();
{
double c2_44853 = 0.0;
(void)({ Value t82564 = G.SEEN7_5200; double t82565 = ({ const double t82562 = c2_44853; c2_44853 = (t82562 + 1.0); t82562; }); ({ const Value t82563 = element(l_44848, m3_44850); put(t82564, Value(t82565), t82563); t82563; }); });
{ Value i_44854 = add(Value(m3_44850), d_44852);
for (; (less(i_44854, Value(0.0), 3) && less(i_44854, Value(n3_44849), 0)); (void)(i_44854 = add(i_44854, d_44852))) {
{
Value o_44855 = element(l_44848, i_44854);
{ double again4_44856 = 0.0;
for (; (again4_44856 < 6.0); (again4_44856 = (again4_44856 + 1.0))) {
{
bool moved2_44857 = false;
{ double q2_44858 = 0.0;
for (; ({ double t82569 = q2_44858; (t82569 < c2_44853); }); (q2_44858 = (q2_44858 + 1.0))) {
{
Value p_44859 = ({ Value t82570 = G.SEEN7_5200; element(t82570, q2_44858); }); double hs_44860 = (num(({ Value t82571 = get(p_44859, NM(85), SITE(51356)); add(t82571, get(o_44855, NM(85), SITE(51357))); })) / 2.0);
if (((((({ Value t82572 = get(o_44855, NM(103), SITE(51358)); (num(t82572) - num(get(p_44859, NM(103), SITE(51359)))); }) * num(d_44852)) < hs_44860) && (std::fabs(({ Value t82573 = get(o_44855, NM(103), SITE(51360)); (num(t82573) - num(get(p_44859, NM(103), SITE(51361)))); })) < hs_44860)) && ({ double t82578 = std::fabs(({ Value t82574 = get(o_44855, NM(8), SITE(51362)); (num(t82574) - num(get(p_44859, NM(8), SITE(51363)))); })); less(Value(t82578), ({ Value t82577 = ({ const Value t82575[] = {o_44855}; call(G.halfWide_5192, undefined, t82575, uint32_t(1)); }); add(t82577, ({ const Value t82576[] = {p_44859}; call(G.halfWide_5192, undefined, t82576, uint32_t(1)); })); }), 0); }))) {
{
(void)({ const Value t82580 = ({ Value t82579 = get(p_44859, NM(103), SITE(51364)); add(t82579, Value((num(d_44852) * (hs_44860 + 0.003)))); }); set(o_44855, NM(103), t82580, SITE(51365)); t82580; });
(void)(moved2_44857 = true);
}
}
}
} }
if (!moved2_44857) {
break;
}
}
} }
(void)({ Value t82583 = G.SEEN7_5200; ({ const Value t82582 = o_44855; put(t82583, Value(({ const double t82581 = c2_44853; c2_44853 = (t82581 + 1.0); t82581; })), t82582); t82582; }); });
}
} }
}
}
return undefined;
}
// function 157365
Value w5444(const Call& c) { Globals& G = *now_; (void)c;   const double want_44916 = num(c.fn->held_()[0]);  Value q2_44924 = c[0]; 
return Value(({ double t82707 = std::fabs(((num(get(q2_44924, NM(174), SITE(51475))) / want_44916) - 1.0)); (t82707 <= G.NEAR7_5258); }));
}
// function 164937
Value w5507(const Call& c) { (void)c;   const double cs2_45285 = num(c.fn->held_()[0]); const double sn_45286 = num(c.fn->held_()[1]);  const Value t83361 = listOf(c[0]); Value p_45293 = element(t83361, 0.0); Value q2_45294 = element(t83361, 1.0); 
return listed({Value(({ double t83362 = (num(p_45293) * cs2_45285); (t83362 - (num(q2_45294) * sn_45286)); })), Value(({ double t83363 = (num(p_45293) * sn_45286); (t83363 + (num(q2_45294) * cs2_45285)); }))});
}
// echo 165240
Value f5519(Value world_45332, Value s2_45333) { Globals& G = *now_; 
Value room9_45334 = (truthy(get(get(world_45332, NM(104), SITE(52115)), NM(2076), SITE(52116))) ? ({ const Value t83432 = get(world_45332, NM(104), SITE(52113)); ({ const Value t83433[] = {world_45332, s2_45333}; invoke(t83432, NM(2076), SITE(52114), t83433, uint32_t(2)); }); }) : null);
if (equal(room9_45334, TX(2))) {
return G.none_5472;
}
if (truthy(room9_45334)) {
{
Value h4_45336 = (equal(room9_45334, TX(1101)) ? null : ({ Value t83435; t83435 = ({ const Value t83440 = ({ const Value t83439 = ({ const Value t83436 = get(world_45332, NM(104), SITE(52117)); const Value t83437 = get(t83436, NM(2077), SITE(52118)); if (t83437.none()) goto L83434; ({ const Value t83438[] = {world_45332, s2_45333}; call(t83437, t83436, t83438, uint32_t(2)); }); }); if (t83439.none()) goto L83434; get(t83439, NM(102), SITE(52119)); }); ({ const Value t83441[] = {Value(function(w5520, "", 1, {s2_45333}, 2))}; invoke(t83440, NM(208), SITE(52120), t83441, uint32_t(1)); }); }); L83434: t83435; })); Value q2_45337 = ({ const Value t83442 = element(G.HALL2_5471, room9_45334); truthy(t83442) ? t83442 : get(G.HALL2_5471, NM(661), SITE(52121)); });
return (truthy(h4_45336) ? listed({element(q2_45337, 3.0), element(q2_45337, 2.0), ({ const Value t83443[] = {({ const Value t83444 = get(h4_45336, NM(64), SITE(52122)); truthy(t83444) ? t83444 : element(q2_45337, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp4_264, undefined, t83443, uint32_t(3)); }), ({ const Value t83445[] = {({ const Value t83446 = get(h4_45336, NM(227), SITE(52123)); truthy(t83446) ? t83446 : element(q2_45337, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp4_264, undefined, t83445, uint32_t(3)); })}) : listed({Value(({ Value t83454 = element(q2_45337, 3.0); (num(t83454) * num((equal(room9_45334, TX(1101)) ? ({ const Value t83447[] = {({ const Value t83453 = ({ Value t83449; t83449 = ({ const Value t83450 = get(world_45332, NM(104), SITE(52124)); const Value t83451 = get(t83450, NM(2078), SITE(52125)); if (t83451.none()) goto L83448; ({ const Value t83452[] = {world_45332, s2_45333}; call(t83451, t83450, t83452, uint32_t(2)); }); }); L83448: t83449; }); !t83453.none() ? t83453 : Value(1.0); })}; call(G.clamp4_264, undefined, t83447, uint32_t(1)); }) : Value(1.0)))); })), element(q2_45337, 2.0), element(q2_45337, 0.0), element(q2_45337, 1.0)}));
}
}
Value best2_45335 = G.none_5472;
for (Walk t83455(({ const Value t83456 = world_45332; ({ const Value t83457[] = {Value((num(s2_45333) - 60.0)), add(s2_45333, Value(60.0))}; invoke(t83456, NM(100), SITE(52126), t83457, uint32_t(2)); }); })); t83455.next();) { Value i_45339 = t83455.now();
{
if ((!equal(get(i_45339, NM(83), SITE(52127)), TX(61)) && !equal(get(i_45339, NM(83), SITE(52128)), TX(62)))) {
continue;
}
bool open11_45340 = equal(get(i_45339, NM(83), SITE(52129)), TX(62)); double k_45341 = (({ Value t83460 = ({ const Value t83458[] = {Value((num(s2_45333) - num(get(i_45339, NM(103), SITE(52130)))))}; call(G.deep3_5473, undefined, t83458, uint32_t(1)); }); (num(t83460) * num(({ const Value t83459[] = {Value((num(get(i_45339, NM(101), SITE(52131))) - num(s2_45333)))}; call(G.deep3_5473, undefined, t83459, uint32_t(1)); }))); }) * (open11_45340 ? 0.65 : 1.0));
if (((k_45341 < 0.004) || less(Value(k_45341), element(best2_45335, 0.0), 2))) {
continue;
}
const Value t83465 = listOf(({ const Value t83464 = ({ Value t83463 = G.SIZE2_5470; element(t83463, get(({ const Value t83461 = world_45332; ({ const Value t83462[] = {get(i_45339, NM(103), SITE(52132))}; invoke(t83461, NM(81), SITE(52133), t83462, uint32_t(1)); }); }), NM(695), SITE(52134))); }); truthy(t83464) ? t83464 : get(G.SIZE2_5470, NM(736), SITE(52135)); })); Value w_45342 = element(t83465, 0.0); Value h4_45343 = element(t83465, 1.0);
(void)(best2_45335 = listed({Value(k_45341), ({ const Value t83466[] = {Value(({ Value t83467 = get(i_45339, NM(101), SITE(52136)); (num(t83467) - num(get(i_45339, NM(103), SITE(52137)))); })), w_45342, h4_45343, Value((open11_45340 ? 0.2 : G.WALL7_5466))}; call(G.fades_5469, undefined, t83466, uint32_t(4)); }), w_45342, h4_45343, Value((open11_45340 ? G.BAY4_5468 : 0.0))}));
}
}
return best2_45335;
}
// chance 170600
Value f5604(Value s2_45734, Value c2_45735, Value x_45736, Value who3_45737, Box* clamp64_45494, Box* HANDS3_45461) { 
return (equal(who3_45737, TX(3154)) ? ({ const Value t84266[] = {Value(({ double t84269 = ({ double t84267 = (0.21 * (1.0 - (num(get(s2_45734, NM(260), SITE(53000))) / 100.0))); (t84267 * (less(get(x_45736, NM(2173), SITE(53001)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t84269 * (1.0 - ((0.4 * num(({ const Value t84268 = get(c2_45735, NM(2186), SITE(53002)); truthy(t84268) ? t84268 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp64_45494->v, undefined, t84266, uint32_t(3)); }) : Value(({ Value t84270 = get(element(HANDS3_45461->v, who3_45737), NM(2187), SITE(53003)); (num(t84270) * (equal(who3_45737, TX(3158)) ? 0.6 : 1.0)); })));
}
// function 170784
Value w5629(const Call& c) { (void)c;   const Value c2_45803 = c.fn->held_()[0];  Value x2_45808 = c[0]; 
return Value(!truthy(({ const Value t84517 = get(get(c2_45803, NM(717), SITE(53210)), NM(1072), SITE(53211)); ({ const Value t84518[] = {get(x2_45808, NM(80), SITE(53212))}; invoke(t84517, NM(443), SITE(53213), t84518, uint32_t(1)); }); })));
}
// eventInfo 174401
Value f5860(Value s2_46604, Value key7_46605) { Globals& G = *now_; 
const Value t86671 = listOf(({ const Value t86669 = key7_46605; ({ const Value t86670[] = {TX(115)}; invoke(t86669, NM(20), SITE(55163), t86670, uint32_t(1)); }); })); Value k_46606 = element(t86671, 0.0); Value x_46607 = element(t86671, 1.0); Value q2_46608 = made(SHAPE(942), {key7_46605, k_46606});
if (equal(k_46606, TX(3553))) {
return ({ Obj* t86672 = object(8); copyInto(t86672, q2_46608); t86672->put(NM(91), (equal(x_46607, TX(3560)) ? TX(3558) : TX(3559))); t86672->put(NM(576), TX(3236)); t86672->put(NM(2234), Value(G.FRIDAY_5765)); t86672->put(NM(1450), Value(2.0)); t86672->put(NM(2326), Value(6.0)); t86672->put(NM(1168), Value(0.0)); t86672->put(NM(39), (equal(x_46607, TX(3560)) ? TX(3561) : TX(3562))); Value{t86672}; });
}
if (equal(k_46606, TX(981))) {
{
Value c2_46609 = element(G.CLASSES_5754, x_46607);
return ({ Obj* t86673 = object(15); copyInto(t86673, q2_46608); t86673->put(NM(2295), x_46607); t86673->put(NM(91), glue({TX(3563), Value((num(get(s2_46604, NM(2121), SITE(55164))) / 2.0)), TX(2834), get(c2_46609, NM(91), SITE(55165))})); t86673->put(NM(576), TX(3235)); t86673->put(NM(2234), get(c2_46609, NM(2234), SITE(55166))); t86673->put(NM(2327), get(c2_46609, NM(2327), SITE(55167))); t86673->put(NM(2233), get(c2_46609, NM(2233), SITE(55168))); t86673->put(NM(1450), Value(2.0)); t86673->put(NM(2326), Value(1.0)); t86673->put(NM(1168), Value(4.0)); t86673->put(NM(2290), Value(true)); t86673->put(NM(319), get(c2_46609, NM(319), SITE(55169))); t86673->put(NM(320), get(c2_46609, NM(320), SITE(55170))); t86673->put(NM(145), get(c2_46609, NM(145), SITE(55171))); t86673->put(NM(39), glue({TX(3564), (less(get(c2_46609, NM(319), SITE(55173)), Value(8.0), 0) ? TX(2) : add(({ const Value t86674[] = {get(c2_46609, NM(319), SITE(55172))}; call(G.sec5_5709, undefined, t86674, uint32_t(1)); }), TX(3565))), (less(get(c2_46609, NM(320), SITE(55176)), Value(25.0), 0) ? add(({ Value t86676 = add((less(get(c2_46609, NM(319), SITE(55174)), Value(8.0), 0) ? TX(18) : TX(3566)), TX(3567)); add(t86676, ({ const Value t86675[] = {get(c2_46609, NM(320), SITE(55175))}; call(G.sec5_5709, undefined, t86675, uint32_t(1)); })); }), TX(2837)) : TX(2)), TX(2883)})); Value{t86673}; });
}
}
if (equal(k_46606, TX(3491))) {
{
Value g_46610 = element(G.GROUPS2_5756, x_46607);
return ({ Obj* t86677 = object(13); copyInto(t86677, q2_46608); t86677->put(NM(2328), x_46607); t86677->put(NM(91), glue({TX(3568), get(g_46610, NM(91), SITE(55177))})); t86677->put(NM(576), TX(3235)); t86677->put(NM(2234), get(g_46610, NM(2234), SITE(55178))); t86677->put(NM(2233), get(g_46610, NM(2233), SITE(55179))); t86677->put(NM(1450), Value(2.0)); t86677->put(NM(2326), Value(1.0)); t86677->put(NM(1168), Value(3.0)); t86677->put(NM(1508), get(g_46610, NM(1508), SITE(55180))); t86677->put(NM(1894), Value(true)); t86677->put(NM(145), get(g_46610, NM(145), SITE(55181))); t86677->put(NM(39), (equal(x_46607, TX(3574)) ? TX(3569) : glue({TX(3570), (equal(x_46607, TX(189)) ? TX(3571) : TX(3572)), TX(3573), ({ const Value t86678[] = {Value((num(({ const Value t86679 = global(NM(14), SITE(55182)); ({ Arr* t86680 = array(1); spread(t86680, ({ const Value t86681 = get(g_46610, NM(1508), SITE(55183)); ({ const Value t86682[] = {Value(function(w5861, "", 1, {}, 2))}; invoke(t86681, NM(16), SITE(55184), t86682, uint32_t(1)); }); })); const Value t86680r = invoke(t86679, NM(134), SITE(55185), t86680->a, uint32_t(t86680->n)); keep(t86680); t86680r; }); })) * 0.985))}; call(G.sec5_5709, undefined, t86678, uint32_t(1)); }), TX(2939)}))); Value{t86677}; });
}
}
if (equal(k_46606, TX(637))) {
return ({ Obj* t86683 = object(15); copyInto(t86683, q2_46608); t86683->put(NM(83), TX(3356)); t86683->put(NM(1902), TX(637)); t86683->put(NM(640), TX(2604)); t86683->put(NM(91), element(get(G.SAY3_4383, NM(2329), SITE(55186)), 0.0)); t86683->put(NM(576), TX(3236)); t86683->put(NM(2234), Value(40.0)); t86683->put(NM(2233), listed({Value(500.0), Value(180.0), Value(70.0)})); t86683->put(NM(1450), Value(5.0)); t86683->put(NM(2326), Value(0.0)); t86683->put(NM(1168), Value(3.0)); t86683->put(NM(2290), Value(true)); t86683->put(NM(1437), Value(true)); t86683->put(NM(145), Value(2.0)); t86683->put(NM(39), TX(3575)); Value{t86683}; });
}
if (equal(k_46606, TX(3552))) {
return ({ Obj* t86684 = object(13); copyInto(t86684, q2_46608); t86684->put(NM(83), TX(3356)); t86684->put(NM(91), TX(3576)); t86684->put(NM(576), TX(3235)); t86684->put(NM(2234), Value(25.0)); t86684->put(NM(2233), listed({Value(200.0), Value(50.0), Value(0.0)})); t86684->put(NM(1450), Value(0.0)); t86684->put(NM(2326), Value(1.0)); t86684->put(NM(1168), Value(2.0)); t86684->put(NM(2290), Value(true)); t86684->put(NM(211), Value(true)); t86684->put(NM(145), Value(3.0)); t86684->put(NM(39), TX(3577)); Value{t86684}; });
}
if (equal(k_46606, TX(3356))) {
return ({ Obj* t86685 = object(12); copyInto(t86685, q2_46608); t86685->put(NM(91), TX(3578)); t86685->put(NM(576), TX(3235)); t86685->put(NM(2234), Value(50.0)); t86685->put(NM(2233), listed({Value(1000.0), Value(350.0), Value(140.0)})); t86685->put(NM(1450), Value(0.0)); t86685->put(NM(2326), Value(0.0)); t86685->put(NM(1168), Value(3.0)); t86685->put(NM(2290), Value(true)); t86685->put(NM(1437), Value(true)); t86685->put(NM(145), Value(5.0)); t86685->put(NM(39), TX(3579)); Value{t86685}; });
}
if (truthy(({ const bool t86686 = equal(k_46606, TX(3580)); !t86686 ? Value(t86686) : x_46607; }))) {
return ({ Obj* t86687 = object(14); copyInto(t86687, q2_46608); t86687->put(NM(91), TX(3581)); t86687->put(NM(576), TX(3235)); t86687->put(NM(2234), Value(600.0)); t86687->put(NM(2327), Value(150.0)); t86687->put(NM(2233), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t86687->put(NM(1450), Value(2.0)); t86687->put(NM(2326), Value(1.0)); t86687->put(NM(1168), Value(6.0)); t86687->put(NM(2290), Value(true)); t86687->put(NM(1558), Value(0.62)); t86687->put(NM(145), Value(25.0)); t86687->put(NM(2255), Value(200.0)); t86687->put(NM(39), TX(3582)); Value{t86687}; });
}
if (equal(k_46606, TX(3580))) {
return ({ Obj* t86688 = object(14); copyInto(t86688, q2_46608); t86688->put(NM(91), TX(3583)); t86688->put(NM(576), TX(3235)); t86688->put(NM(2234), Value(250.0)); t86688->put(NM(2327), Value(75.0)); t86688->put(NM(2233), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t86688->put(NM(1450), Value(2.0)); t86688->put(NM(2326), Value(1.0)); t86688->put(NM(1168), Value(5.0)); t86688->put(NM(2290), Value(true)); t86688->put(NM(1558), Value(0.8)); t86688->put(NM(145), Value(12.0)); t86688->put(NM(2255), Value(120.0)); t86688->put(NM(39), TX(3584)); Value{t86688}; });
}
if (equal(k_46606, TX(2646))) {
{
Value w_46612 = (equal(x_46607, TX(628)) ? G.VILLAGE_5853 : ({ Value t86690; t86690 = ({ const Value t86691 = element(G.LAND2_5852, x_46607); if (t86691.none()) goto L86689; get(t86691, NM(1571), SITE(55187)); }); L86689: t86690; }));
return ({ const Value t86705 = w_46612; !truthy(t86705) ? t86705 : ({ Obj* t86692 = object(18); copyInto(t86692, q2_46608); t86692->put(NM(83), TX(3580)); t86692->put(NM(1571), ({ const Value t86693 = get(w_46612, NM(104), SITE(55188)); truthy(t86693) ? t86693 : x_46607; })); t86692->put(NM(1902), ({ const Value t86694 = get(w_46612, NM(1902), SITE(55189)); truthy(t86694) ? t86694 : TX(2); })); t86692->put(NM(640), ({ const Value t86695 = get(w_46612, NM(640), SITE(55190)); truthy(t86695) ? t86695 : TX(2); })); t86692->put(NM(91), get(w_46612, NM(91), SITE(55191))); t86692->put(NM(576), TX(3235)); t86692->put(NM(2234), get(w_46612, NM(2234), SITE(55192))); t86692->put(NM(2233), ({ const Value t86697 = ({ Arr* t86696 = array(2); spread(t86696, get(w_46612, NM(2233), SITE(55193))); t86696->push(Value(0.0)); Value{t86696}; }); ({ const Value t86698[] = {Value(0.0), Value(5.0)}; invoke(t86697, NM(74), SITE(55194), t86698, uint32_t(2)); }); })); t86692->put(NM(1450), get(w_46612, NM(1450), SITE(55195))); t86692->put(NM(2326), Value(1.0)); t86692->put(NM(1168), Value(4.0)); t86692->put(NM(2290), Value(true)); t86692->put(NM(1558), Value(0.95)); t86692->put(NM(145), Value(8.0)); t86692->put(NM(1620), get(w_46612, NM(1620), SITE(55196))); t86692->put(NM(2255), ({ const Value t86699[] = {Value((80.0 + (num(get(w_46612, NM(1620), SITE(55197))) * 0.45)))}; call(G.round52_5708, undefined, t86699, uint32_t(1)); })); t86692->put(NM(39), glue({get(w_46612, NM(39), SITE(55198)), TX(67), (truthy(get(w_46612, NM(104), SITE(55207))) ? glue({TX(3585), get(w_46612, NM(1620), SITE(55199)), TX(2036)}) : (equal(x_46607, G.here_5879) ? glue({get(w_46612, NM(1620), SITE(55200)), TX(3586)}) : (truthy(({ const Value t86704 = ({ const Value t86700 = listed({TX(49), TX(56)}); ({ const Value t86701[] = {x_46607}; invoke(t86700, NM(443), SITE(55205), t86701, uint32_t(1)); }); }); !truthy(t86704) ? t86704 : ({ const Value t86702 = listed({TX(49), TX(56)}); ({ const Value t86703[] = {G.here_5879}; invoke(t86702, NM(443), SITE(55206), t86703, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND2_5852, x_46607), NM(91), SITE(55201)), TX(2834), get(w_46612, NM(1620), SITE(55202)), TX(3586)}) : glue({get(element(G.LAND2_5852, x_46607), NM(91), SITE(55203)), TX(3587), get(w_46612, NM(1620), SITE(55204)), TX(2036)})))), TX(2883)})); Value{t86692}; }); });
}
}
if (equal(k_46606, TX(3551))) {
return ({ Obj* t86706 = object(9); copyInto(t86706, q2_46608); t86706->put(NM(91), TX(3588)); t86706->put(NM(576), TX(3235)); t86706->put(NM(2234), Value(150.0)); t86706->put(NM(1450), Value(num(x_46607))); t86706->put(NM(2326), Value(0.0)); t86706->put(NM(1168), Value(0.0)); t86706->put(NM(293), Value(2.0)); t86706->put(NM(39), glue({TX(3589), ({ Value t86707 = listed({TX(2), TX(2), TX(2), TX(3590), TX(3591)}); element(t86707, num(x_46607)); }), TX(3592)})); Value{t86706}; });
}
if (equal(k_46606, TX(767))) {
return ({ Obj* t86708 = object(12); copyInto(t86708, q2_46608); t86708->put(NM(91), (truthy(({ const Value t86714 = ({ const Value t86709 = G.GROUPC_5922; ({ const Value t86710[] = {Value(num(x_46607))}; invoke(t86709, NM(443), SITE(55208), t86710, uint32_t(1)); }); }); !truthy(t86714) ? t86714 : ({ const Value t86711 = G.GROUPC_5922; ({ const Value t86712[] = {({ const Value t86713[] = {Value(num(x_46607))}; call(G.foeOf_5923, undefined, t86713, uint32_t(1)); })}; invoke(t86711, NM(443), SITE(55209), t86712, uint32_t(1)); }); }); })) ? TX(3593) : TX(3594))); t86708->put(NM(576), TX(3235)); t86708->put(NM(2234), Value(0.0)); t86708->put(NM(1450), Value(2.0)); t86708->put(NM(2326), Value(1.0)); t86708->put(NM(1168), Value(1.0)); t86708->put(NM(1894), Value(true)); t86708->put(NM(1119), Value(num(x_46607))); t86708->put(NM(2233), listed({Value(2000.0), Value(1000.0)})); t86708->put(NM(145), Value(8.0)); t86708->put(NM(39), glue({TX(3595), ({ const Value t86715[] = {Value(num(x_46607))}; call(G.carName_5724, undefined, t86715, uint32_t(1)); }), TX(3596), ({ const Value t86716[] = {({ const Value t86717[] = {Value(num(x_46607))}; call(G.foeOf_5923, undefined, t86717, uint32_t(1)); })}; call(G.carName_5724, undefined, t86716, uint32_t(1)); }), TX(3597)})); Value{t86708}; });
}
if (equal(k_46606, TX(3554))) {
{
Value g_46613 = ({ Value t86718 = get(s2_46604, NM(2151), SITE(55210)); element(t86718, num(x_46607)); });
if (!truthy(g_46613)) {
return null;
}
return ({ Obj* t86719 = object(10); copyInto(t86719, q2_46608); t86719->put(NM(91), glue({TX(3598), get(({ Value t86720 = G.RIVALS_5771; element(t86720, get(g_46613, NM(1913), SITE(55211))); }), NM(126), SITE(55212))})); t86719->put(NM(576), TX(3236)); t86719->put(NM(2234), Value(0.0)); t86719->put(NM(1450), get(g_46613, NM(1450), SITE(55213))); t86719->put(NM(2326), Value(0.0)); t86719->put(NM(1168), Value(1.0)); t86719->put(NM(127), g_46613); t86719->put(NM(1894), Value(true)); t86719->put(NM(39), (truthy(get(g_46613, NM(1027), SITE(55215))) ? TX(3599) : glue({({ const Value t86721[] = {get(g_46613, NM(2304), SITE(55214))}; call(G.money_5707, undefined, t86721, uint32_t(1)); }), TX(3600)}))); Value{t86719}; });
}
}
return null;
}
// function 174484
Value w5872(const Call& c) { (void)c;     Value x_46640 = c[0]; 
return element(x_46640, 1.0);
}
// k 174634
double f5892(Value i_46700, Value e_46696, Value s2_46695) { Globals& G = *now_; 
return ({ Value t87110 = ({ Value t87108 = get(element(G.T5_5723, i_46700), NM(2021), SITE(55596)); element(t87108, get(e_46696, NM(1450), SITE(55597))); }); (num(t87110) * num(({ const Value t87109[] = {s2_46695, e_46696, i_46700, get(e_46696, NM(1450), SITE(55598))}; call(G.flatK_5813, undefined, t87109, uint32_t(4)); }))); });
}
// car3 175383
Value f5957(Value c2_46959) { Globals& G = *now_; 
if ((!truthy(c2_46959) || !truthy(({ Value t88375 = G.CARS6_5718; element(t88375, get(c2_46959, NM(495), SITE(56956))); })))) {
return undefined;
}
Value w_46960 = ({ const Value t88376[] = {Value((1.0 - (num(({ Value t88378 = ({ Value t88377 = get(c2_46959, NM(2000), SITE(56957)); add(t88377, get(c2_46959, NM(2007), SITE(56958))); }); add(t88378, get(c2_46959, NM(6), SITE(56959))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp40_5703, undefined, t88376, uint32_t(3)); });
(void)({ const Value t88380 = c2_46959; Value t88379 = get(t88380, NM(2149), SITE(56960)); if (t88379.none()) { t88379 = Value((Jround((({ double t88385 = ({ Value t88383 = ({ const Value t88382 = ({ Value t88381 = G.ODO_5792; element(t88381, get(c2_46959, NM(495), SITE(56962))); }); truthy(t88382) ? t88382 : Value(0.0); }); (num(t88383) * (0.65 + (0.7 * num(w_46960)))); }); (t88385 * (0.9 + (0.02 * ({ const double t88384 = Jmod((num(get(c2_46959, NM(80), SITE(56963))) * 7.0), 10.0); truthy(t88384) ? t88384 : 0.0; })))); }) / 100.0)) * 100.0)); set(t88380, NM(2149), t88379, SITE(56961)); } t88379; });
(void)({ const Value t88387 = c2_46959; Value t88386 = get(t88387, NM(1305), SITE(56964)); if (t88386.none()) { t88386 = get(c2_46959, NM(2149), SITE(56966)); set(t88387, NM(1305), t88386, SITE(56965)); } t88386; });
(void)({ const Value t88389 = c2_46959; Value t88388 = get(t88389, NM(2186), SITE(56967)); if (t88388.none()) { t88388 = Value(Jround(Jmin(45.0, (num(({ const Value t88390 = get(c2_46959, NM(293), SITE(56969)); truthy(t88390) ? t88390 : Value(0.0); })) * 0.5)))); set(t88389, NM(2186), t88388, SITE(56968)); } t88388; });
return undefined;
}
Value w5957(const Call& c) { (void)c;  return Value(f5957(c[0])); }
// function 175435
Value w5985(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46964 = c.fn->held_()[0];  Value d_47015 = c[0]; 
return lengthOf(({ const Value t88594[] = {car3_46964, d_47015}; call(G.lastRuns_5814, undefined, t88594, uint32_t(2)); }), SITE(57156));
}
// function 175457
Value w5994(const Call& c) { (void)c;   const Value q2_47032 = c.fn->held_()[0];  Value c3_47035 = c[0]; 
return ({ Value t88652; t88652 = ({ const Value t88654 = ({ const Value t88653 = q2_47032; if (t88653.none()) goto L88651; get(t88653, NM(1508), SITE(57219)); }); if (t88654.none()) goto L88651; ({ const Value t88655[] = {get(c3_47035, NM(495), SITE(57220))}; invoke(t88654, NM(443), SITE(57221), t88655, uint32_t(1)); }); }); L88651: t88652; });
}
// function 176530
Value w6034(const Call& c) { (void)c;   const Value s2_47212 = c.fn->held_()[0];  Value p2_47254 = c[0]; 
return ({ const Value t89175 = p2_47254; ({ const Value t89176[] = {Value(0.21), Value(0.62), Value(function(w6035, "", 1, {s2_47212}, 2)), Value((-0.035))}; invoke(t89175, NM(664), SITE(57549), t89176, uint32_t(4)); }); });
}
// function 176580
Value w6055(const Call& c) { (void)c;     Value p2_47281 = c[0]; 
(void)({ const Value t89243 = p2_47281; ({ const Value t89244[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t89243, NM(239), SITE(57589), t89244, uint32_t(3)); }); });
(void)({ const Value t89245 = p2_47281; ({ const Value t89246[] = {Value(0.32), Value(0.0), Value(function(w6056, "", 1, {}, 2))}; invoke(t89245, NM(664), SITE(57590), t89246, uint32_t(3)); }); });
return undefined;
}
// plan6 177573
Value f6141(Value i_47590, Value wide4_47591, Value G22_47592) { Globals& G = *now_; if (missing(wide4_47591)) wide4_47591 = Value(0.0); 
Value A3_47593 = element(G.ART2_708, i_47590); double c2_47594 = (num(({ Value t89842 = get(A3_47593, NM(394), SITE(57985)); add(t89842, get(A3_47593, NM(166), SITE(57986))); })) / 2.0); double h4_47595 = ({ double t89843 = G.HALF6_6062; Jmax(t89843, (num(lengthOf(A3_47593, SITE(57987))) / 2.0)); }); double l_47596 = ((c2_47594 - h4_47595) - 0.22); double r4_47597 = ((c2_47594 + h4_47595) + 0.2); Value W9_47598 = Value(array());
(void)f6142(TX(4249), (l_47596 - 1.66), 0.0, TX(2604), undefined, W9_47598);
(void)f6142(TX(4250), (l_47596 - 1.6), 1.62, TX(1531), undefined, W9_47598);
(void)f6142(TX(4251), (c2_47594 - 2.16), 1.34, TX(1531), undefined, W9_47598);
(void)f6142(TX(4252), (c2_47594 - 0.88), 1.96, TX(1531), undefined, W9_47598);
(void)f6142(TX(4253), (c2_47594 - 0.22), 1.44, TX(1531), undefined, W9_47598);
(void)f6142(TX(4254), (c2_47594 - 0.16), 2.1, TX(4253), made(SHAPE(286), {listed({Value(1.06), Value(0.2)})}), W9_47598);
(void)f6142(TX(4255), (c2_47594 + 1.2), 1.5, TX(1531), undefined, W9_47598);
(void)f6142(TX(1071), (c2_47594 + 1.36), 2.3, TX(1531), made(SHAPE(286), {listed({Value(0.4), Value(0.3)})}), W9_47598);
(void)f6142(TX(4256), (r4_47597 + 0.06), 0.0, TX(2604), undefined, W9_47598);
(void)f6142(TX(4257), (r4_47597 + 0.15), 0.74, TX(4256), undefined, W9_47598);
(void)f6142(TX(4258), (r4_47597 + 0.64), 0.0, TX(2604), undefined, W9_47598);
(void)f6142(TX(4259), (r4_47597 + 1.86), 0.0, TX(2604), undefined, W9_47598);
(void)f6142(TX(4260), (r4_47597 + 0.7), 1.72, TX(1531), undefined, W9_47598);
if (less(wide4_47591, Value(0.8), 1)) {
(void)f6142(TX(4261), (l_47596 - 2.5), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.74), Value(0.8)})}), W9_47598);
}
if (less(wide4_47591, Value(1.7), 1)) {
(void)f6142(TX(4262), (r4_47597 + 2.7), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.8), Value(0.9)})}), W9_47598);
}
Value R6_47600 = ({ const Value t89844[] = {({ const Value t89845 = G22_47592; truthy(t89845) ? t89845 : made(SHAPE(1014), {Value(c2_47594), made(SHAPE(754), {Value(c2_47594), Value(0.0)}), made(SHAPE(754), {Value(c2_47594), Value(0.0)})}); })}; call(G.run8_6074, undefined, t89844, uint32_t(1)); });
return made(SHAPE(1015), {W9_47598, ({ const Value t89846 = global(NM(50), SITE(57988)); ({ const Value t89847[] = {({ const Value t89848 = W9_47598; ({ const Value t89849[] = {Value(function(w6143, "", 1, {}, 2))}; invoke(t89848, NM(16), SITE(57989), t89849, uint32_t(1)); }); })}; invoke(t89846, NM(1380), SITE(57990), t89847, uint32_t(1)); }); }), Value(l_47596), Value(r4_47597), Value(c2_47594), R6_47600, listed({Value(((c2_47594 - num(R6_47600)) - 0.13)), add(add(Value(c2_47594), R6_47600), Value(0.13))}), listed({Value((c2_47594 - 1.25)), Value((c2_47594 + 1.05))}), Value((r4_47597 + 1.22)), Value((l_47596 - 0.58)), Value((l_47596 - 0.06)), ({ const bool t89851 = !!truthy(G22_47592); !t89851 ? Value(t89851) : ({ const Value t89850[] = {G22_47592}; call(G.fits_6072, undefined, t89850, uint32_t(1)); }); }), Value((r4_47597 + 0.27)), Value(Jmin((c2_47594 - 0.5), 9.0))});
}
Value w6141(const Call& c) { (void)c;  return Value(f6141(c[0], c[1], c[2])); }
// function 177594
Value w6143(const Call& c) { (void)c;     Value q2_47608 = c[0]; 
return listed({get(q2_47608, NM(80), SITE(57994)), q2_47608});
}
// function 179561
Value w6288(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48114 = c[0]; 
return ({ const Value t91448[] = {p2_48114}; call(G.helmet_6169, undefined, t91448, uint32_t(1)); });
}
// view 180725
Value w6366(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48307 = c.fn->held_()[0]; const double y02_48308 = num(c.fn->held_()[1]);  Value t_48312 = c[0]; 
return (less(t_48312, Value(7.6), 0) ? listed({X_48307, Value(1.0), ({ const Value t92070[] = {Value(1.45), Value(1.7), ({ const Value t92071[] = {t_48312, Value(0.0), Value(6.0)}; call(G.S37_6193, undefined, t92071, uint32_t(3)); })}; call(G.mix24_6188, undefined, t92070, uint32_t(3)); })}) : (less(t_48312, Value(13.1), 0) ? listed({({ const Value t92072[] = {Value((num(X_48307) - 0.05)), add(X_48307, Value(0.1)), ({ const Value t92073[] = {t_48312, Value(10.0), Value(11.4)}; call(G.S37_6193, undefined, t92073, uint32_t(3)); })}; call(G.mix24_6188, undefined, t92072, uint32_t(3)); }), ({ const Value t92074[] = {Value(0.36), Value((y02_48308 + 0.1)), ({ const Value t92075[] = {t_48312, Value(10.0), Value(11.4)}; call(G.S37_6193, undefined, t92075, uint32_t(3)); })}; call(G.mix24_6188, undefined, t92074, uint32_t(3)); }), ({ const Value t92076[] = {Value(4.6), Value(5.2), ({ const Value t92077[] = {t_48312, Value(10.0), Value(11.4)}; call(G.S37_6193, undefined, t92077, uint32_t(3)); })}; call(G.mix24_6188, undefined, t92076, uint32_t(3)); })}) : listed({X_48307, Value(1.0), Value(1.6)})));
}
// view 180742
Value w6374(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48322 = c.fn->held_()[0];  Value t_48325 = c[0]; 
return (less(t_48325, Value(7.2), 0) ? listed({Value((num(X_48322) - 0.1)), Value(1.0), ({ const Value t92128[] = {Value(1.5), Value(1.75), ({ const Value t92129[] = {t_48325, Value(0.0), Value(6.0)}; call(G.S37_6193, undefined, t92129, uint32_t(3)); })}; call(G.mix24_6188, undefined, t92128, uint32_t(3)); })}) : (less(t_48325, Value(12.2), 0) ? listed({({ const Value t92130[] = {add(X_48322, Value(0.16)), add(X_48322, Value(0.34)), ({ const Value t92131[] = {t_48325, Value(9.6), Value(10.8)}; call(G.S37_6193, undefined, t92131, uint32_t(3)); })}; call(G.mix24_6188, undefined, t92130, uint32_t(3)); }), ({ const Value t92132[] = {Value(1.02), Value(0.66), ({ const Value t92133[] = {t_48325, Value(9.6), Value(10.8)}; call(G.S37_6193, undefined, t92133, uint32_t(3)); })}; call(G.mix24_6188, undefined, t92132, uint32_t(3)); }), ({ const Value t92134[] = {Value(5.4), Value(5.8), ({ const Value t92135[] = {t_48325, Value(9.6), Value(10.8)}; call(G.S37_6193, undefined, t92135, uint32_t(3)); })}; call(G.mix24_6188, undefined, t92134, uint32_t(3)); })}) : listed({X_48322, Value(1.0), Value(1.7)})));
}
// function 180803
Value w6387(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48352 = c.fn->held_()[0]; const Value t2_48345 = c.fn->held_()[1]; const Value G22_48338 = c.fn->held_()[2]; const Value z_48344 = c.fn->held_()[3]; const Value P15_48337 = c.fn->held_()[4];  Value p_48358 = c[0]; 
if (less(t_48352, add(t2_48345, Value(0.7)), 1)) {
(void)({ const Value t92223[] = {p_48358, G22_48338}; call(G.wiper_6212, undefined, t92223, uint32_t(2)); });
}
if (less(t_48352, Value((num(get(z_48344, NM(174), SITE(59213))) - 1.5)), 1)) {
(void)({ const Value t92224 = p_48358; ({ const Value t92225[] = {Value((num(get(P15_48337, NM(117), SITE(59214))) - 0.5)), Value(1.06), Value(function(w6388, "", 1, {}, 2))}; invoke(t92224, NM(664), SITE(59215), t92225, uint32_t(3)); }); });
}
return undefined;
}
// function 181007
Value w6440(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48531 = truthy(c.fn->held_()[0]); const Value t_48530 = c.fn->held_()[1];  Value p2_48540 = c[0]; 
return ({ const Value t92455[] = {p2_48540, made(SHAPE(1069), {Value(run9_48531), t_48530, Value(1.0)})}; call(G.hung_2481, undefined, t92455, uint32_t(2)); });
}
// fx 181009
Value w6441(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48531 = truthy(c.fn->held_()[0]); const Value G22_48522 = c.fn->held_()[1]; const Value d_48520 = c.fn->held_()[2]; const Value t_48530 = c.fn->held_()[3]; const double t1_48525 = num(c.fn->held_()[4]); const double x02_48527 = num(c.fn->held_()[5]);  Value x_48541 = c[0]; Value V5_48542 = c[1]; 
if (run9_48531) {
(void)({ const Value t92456[] = {x_48541, V5_48542, G22_48522, get(d_48520, NM(495), SITE(59387)), t_48530, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_6209, undefined, t92456, uint32_t(8)); });
}
if (truthy(({ const Value t92457[] = {t_48530, Value(t1_48525), Value((t1_48525 + 0.4))}; call(G.on7_6194, undefined, t92457, uint32_t(3)); }))) {
(void)({ const Value t92458[] = {x_48541, ({ const Value t92459 = V5_48542; ({ const Value t92460[] = {Value(x02_48527)}; invoke(t92459, NM(477), SITE(59388), t92460, uint32_t(1)); }); }), Value(({ Value t92461 = get(V5_48542, NM(8), SITE(59389)); (num(t92461) - (0.05 * num(get(V5_48542, NM(152), SITE(59390))))); })), get(V5_48542, NM(152), SITE(59391)), t_48530, Value(12.0), Value(0.5)}; call(G.sparks2_6013, undefined, t92458, uint32_t(7)); });
}
if (truthy(({ const Value t92462[] = {t_48530, Value((t1_48525 - 0.05)), Value((t1_48525 + 1.1))}; call(G.on7_6194, undefined, t92462, uint32_t(3)); }))) {
{
double q2_48543 = (((num(t_48530) - t1_48525) + 0.05) / 1.15);
(void)({ Value t92466 = ({ const Value t92463 = V5_48542; ({ const Value t92464[] = {Value(x02_48527)}; invoke(t92463, NM(477), SITE(59392), t92464, uint32_t(1)); }); }); double t92467 = ({ Value t92465 = get(V5_48542, NM(8), SITE(59393)); (num(t92465) - (0.1 * num(get(V5_48542, NM(152), SITE(59394))))); }); double t92468 = ((0.5 + q2_48543) * num(get(V5_48542, NM(152), SITE(59395)))); double t92469 = ((0.12 + (0.2 * q2_48543)) * num(get(V5_48542, NM(152), SITE(59396)))); f2028(x_48541, t92466, Value(t92467), Value(t92468), Value(t92469), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_48543)))); });
}
}
return undefined;
}
// at 181165
Value w6500(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48706 = c.fn->held_()[0]; const bool v_48705 = truthy(c.fn->held_()[1]); const Value d_48702 = c.fn->held_()[2]; const Value G22_48704 = c.fn->held_()[3];  Value t_48709 = c[0]; 
Value r4_48710 = ({ Value t92744 = listed({listed({Value(0.0), add(X_48706, Value(0.95)), TX(497)}), listed({Value(3.6), add(X_48706, Value(0.95)), TX(4243)}), listed({Value(8.0), add(X_48706, Value(0.95)), TX(500)})}); f6104(t_48709, TX(3051), t92744, made(SHAPE(272), {Value((-1.0))})); }); Value z_48711 = ({ Value t92745 = listed({listed({Value(0.0), add(X_48706, Value(1.6)), TX(500)}), listed({Value((v_48705 ? 8.0 : 5.0)), add(X_48706, Value(1.6)), TX(497)}), listed({Value(9.0), add(X_48706, Value(1.6)), TX(1564)})}); f6104(t_48709, TX(3070), t92745, made(SHAPE(272), {Value((-1.0))})); }); Value y_48712 = made(SHAPE(1077), {TX(3154), Value((num(X_48706) - 0.05)), Value(1.0), (less(t_48709, Value(9.0), 0) ? TX(1396) : TX(500)), t_48709});
if (equal(get(d_48702, NM(152), SITE(59608)), TX(4685))) {
(void)({ const double t92746 = 1.0; set(r4_48710, NM(286), Value(t92746), SITE(59609)); t92746; });
}
if (truthy(({ const Value t92747[] = {t_48709, Value(3.6), Value(8.0)}; call(G.on7_6194, undefined, t92747, uint32_t(3)); }))) {
{
(void)({ const Value t92748 = made(SHAPE(1090), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r4_48710, NM(876), t92748, SITE(59610)); t92748; });
}
}
return ({ Obj* t92749 = object(3); copyInto(t92749, ({ const Value t92750[] = {d_48702, G22_48704, t_48709}; call(G.dead_6221, undefined, t92750, uint32_t(3)); })); t92749->put(NM(2413), listed({z_48711, r4_48710, y_48712})); t92749->put(NM(149), listed({Value(function(w6501, "", 1, {t_48709, X_48706, Value(v_48705)}, 2))})); Value{t92749}; });
}
// ribbon 181200
Value f6504(Value c2_48717, Value d_48718) { Globals& G = *now_; 
const Value t92779 = c2_48717; needObject(t92779); Value P15_48719 = get(t92779, NM(876), SITE(59624)); Value G22_48720 = get(t92779, NM(703), SITE(59625)); Value v_48721 = ({ const Value t92780[] = {d_48718}; call(G.kin4_6197, undefined, t92780, uint32_t(1)); }); Value who3_48722 = (truthy(v_48721) ? TX(3070) : TX(3051)); Value m3_48723 = f6381(G22_48720); Value X_48724 = add(get(G22_48720, NM(166), SITE(59626)), Value(0.45)); double c1_48725 = 4.6; double c22_48726 = 8.2; double len3_48727 = (truthy(v_48721) ? 16.0 : 14.6); Value z_48728 = ({ const Value t92781[] = {who3_48722, add(X_48724, Value(0.7))}; construct(G.Way2_6034, t92781, uint32_t(2)); }); Value y_48729 = ({ const Value t92782[] = {TX(3154), add(X_48724, Value(0.02))}; construct(G.Way2_6034, t92782, uint32_t(2)); });
(void)({ const Value t92795 = ({ const Value t92793 = ({ const Value t92791 = ({ const Value t92789 = ({ const Value t92787 = ({ const Value t92785 = ({ const Value t92783 = z_48728; ({ const Value t92784[] = {Value(1.0)}; invoke(t92783, NM(169), SITE(59627), t92784, uint32_t(1)); }); }); ({ const Value t92786[] = {TX(500), Value(2.4)}; invoke(t92785, NM(1131), SITE(59628), t92786, uint32_t(2)); }); }); ({ const Value t92788[] = {Value((-1.0))}; invoke(t92787, NM(169), SITE(59629), t92788, uint32_t(1)); }); }); ({ const Value t92790[] = {TX(497), Value(2.4)}; invoke(t92789, NM(1131), SITE(59630), t92790, uint32_t(2)); }); }); ({ const Value t92792[] = {TX(500), Value(3.4)}; invoke(t92791, NM(1131), SITE(59631), t92792, uint32_t(2)); }); }); ({ const Value t92794[] = {TX(497), Value(40.0)}; invoke(t92793, NM(1131), SITE(59632), t92794, uint32_t(2)); }); }); invoke(t92795, NM(101), SITE(59633), nullptr, uint32_t(0)); });
(void)({ const Value t92808 = ({ const Value t92806 = ({ const Value t92804 = ({ const Value t92802 = ({ const Value t92800 = ({ const Value t92798 = ({ const Value t92796 = y_48729; ({ const Value t92797[] = {Value(1.0)}; invoke(t92796, NM(169), SITE(59634), t92797, uint32_t(1)); }); }); ({ const Value t92799[] = {TX(1396), Value(2.4)}; invoke(t92798, NM(1131), SITE(59635), t92799, uint32_t(2)); }); }); ({ const Value t92801[] = {Value((-1.0))}; invoke(t92800, NM(169), SITE(59636), t92801, uint32_t(1)); }); }); ({ const Value t92803[] = {TX(500), Value(3.0)}; invoke(t92802, NM(1131), SITE(59637), t92803, uint32_t(2)); }); }); ({ const Value t92805[] = {TX(1209), Value(5.0)}; invoke(t92804, NM(1131), SITE(59638), t92805, uint32_t(2)); }); }); ({ const Value t92807[] = {TX(1442), Value(40.0)}; invoke(t92806, NM(1131), SITE(59639), t92807, uint32_t(2)); }); }); invoke(t92808, NM(101), SITE(59640), nullptr, uint32_t(0)); });
return made(SHAPE(1050), {Value(len3_48727), listed({Value(c1_48725), Value(c22_48726)}), (truthy(v_48721) ? listed({Value(9.2)}) : null), Value((len3_48727 - 0.3)), Value(function(w6505, "view", 1, {Value(c1_48725), Value(c22_48726), v_48721, m3_48723, G22_48720, P15_48719}, 2)), (truthy(v_48721) ? listed({listed({Value(0.8), TX(3070), TX(4751)}), listed({Value(5.0), TX(3070), TX(4752)}), listed({Value(11.0), TX(3070), TX(4753)})}) : ({ Arr* t92809 = array(2); spread(t92809, (equal(get(d_48718, NM(152), SITE(59641)), TX(766)) ? listed({listed({Value(0.8), TX(3051), TX(4754)})}) : Value(array()))); t92809->push(listed({Value(9.0), TX(3051), TX(4755)})); Value{t92809}; })), listed({listed({Value(0.1), TX(4704), Value(0.0), Value(0.5), Value((truthy(v_48721) ? 8.7 : len3_48727))})}), Value(function(w6506, "at", 1, {v_48721, z_48728, y_48729, d_48718, Value(c22_48726), G22_48720, m3_48723, X_48724}, 0))});
}
// function 184125
Value w6671(const Call& c) { (void)c;     Value a3_49437 = c[0]; Value b2_49438 = c[1]; 
return Value(({ Value t94089 = element(a3_49437, 1.0); (num(t94089) - num(element(b2_49438, 1.0))); }));
}
// function 184424
Value w6709(const Call& c) { (void)c;   const Value said2_49591 = c.fn->held_()[0]; const Value d_49589 = c.fn->held_()[1];  const Value t94403 = listOf(c[0]); Value t_49592 = element(t94403, 0.0); Value w_49593 = element(t94403, 1.0); Value when2_49594 = element(t94403, 2.0); 
return listed({t_49592, w_49593, ({ Value t94404 = get(d_49589, NM(1455), SITE(60709)); f6644(said2_49591, w_49593, when2_49594, t94404, Value(function(w6710, "", 0, {}, 2))); })});
}
// function 184485
Value w6736(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49692 = c.fn->held_()[0]; const double B14_49689 = num(c.fn->held_()[1]); const Value a2_49686 = c.fn->held_()[2];  Value p_49696 = c[0]; 
double u_49697 = ((num(t_49692) - B14_49689) - 0.5);
if (truthy(({ const Value t94507[] = {Value(u_49697), Value(0.0), Value(1.2)}; call(G.on12_6364, undefined, t94507, uint32_t(3)); }))) {
{ double n3_49698 = 0.0;
for (; (n3_49698 < 6.0); (n3_49698 = (n3_49698 + 1.0))) {
(void)({ const Value t94509 = p_49696; ({ const Value t94510[] = {({ Value t94511 = add(a2_49686, Value(0.6)); add(t94511, Value((((n3_49698 - 2.5) * 0.05) * (1.0 + (u_49697 * 2.0))))); }), Value(((1.2 + (u_49697 * 0.12)) + (0.02 * Jmod(n3_49698, 3.0)))), Value((0.02 + (0.03 * u_49697))), glue({TX(4908), Value((0.35 * (1.0 - (u_49697 / 1.2)))), TX(22)}), Value(0.0)}; invoke(t94509, NM(171), SITE(60773), t94510, uint32_t(5)); }); });
} }
}
return undefined;
}
// ourCar 191551
Value f6790(Value sim_49944, Value info_49945, Value body3_49946) { Globals& G = *now_; 
Value b_49947 = ({ const Value t95106[] = {get(sim_49944, NM(495), SITE(61232))}; call(G.bodyOf_127, undefined, t95106, uint32_t(1)); }); double up6_49949 = (truthy(({ const Value t95110 = ({ const Value t95109 = ({ const bool t95108 = !equal(b_49947, get(sim_49944, NM(495), SITE(61233))); !t95108 ? Value(t95108) : body3_49946; }); !truthy(t95109) ? t95109 : f6791(body3_49946); }); !truthy(t95110) ? t95110 : f6791(info_49945); })) ? ({ Value t95107 = f6791(info_49945); (num(t95107) / num(f6791(body3_49946))); }) : 1.0);
return made(SHAPE(1205), {b_49947, ({ const Value t95117 = ({ Value t95112; t95112 = ({ const Value t95113 = get(info_49945, NM(1266), SITE(61234)); if (t95113.none()) goto L95111; get(t95113, NM(2518), SITE(61235)); }); L95111: t95112; }); truthy(t95117) ? t95117 : ({ Value t95115; t95115 = ({ const Value t95116 = f5440(b_49947); if (t95116.none()) goto L95114; get(t95116, NM(2010), SITE(61236)); }); L95114: t95115; }); }), Value((Jround(((({ Value t95122 = get(sim_49944, NM(449), SITE(61237)); (num(t95122) * num(({ const Value t95121 = ({ Value t95119; t95119 = ({ const Value t95120 = get(sim_49944, NM(76), SITE(61238)); if (t95120.none()) goto L95118; get(t95120, NM(2054), SITE(61239)); }); L95118: t95119; }); truthy(t95121) ? t95121 : Value(1.0); }))); }) * up6_49949) * 1000.0)) / 1000.0)), get(sim_49944, NM(91), SITE(61240))});
}
// endHeat 196284
Value f6880() { Globals& G = *now_; 
if (!truthy(get(G.tour_7079, NM(2529), SITE(62544)))) {
return undefined;
}
(void)(G.overAt_7104 = ({ const Value t96329 = global(NM(218), SITE(62545)); invoke(t96329, NM(219), SITE(62546), nullptr, uint32_t(0)); }));
if (truthy(get(get(G.evening2_6996, NM(695), SITE(62547)), NM(220), SITE(62548)))) {
(void)({ const Value t96330 = get(G.evening2_6996, NM(695), SITE(62549)); invoke(t96330, NM(1140), SITE(62550), nullptr, uint32_t(0)); });
}
(void)({ Value t96333 = G.tour_7079; ({ const Value t96332 = ({ const Value t96331 = null; set(G.HUD_71, NM(2529), t96331, SITE(62551)); t96331; }); set(t96333, NM(2529), t96332, SITE(62552)); t96332; }); });
(void)({ const bool t96334 = false; set(G.host4_6742, NM(2594), Value(t96334), SITE(62553)); t96334; });
if (!truthy(get(G.S43_6761, NM(680), SITE(62554)))) {
{
(void)({ Value t96337 = G.S43_6761; ({ const Value t96336 = ({ const Value t96335 = global(NM(218), SITE(62555)); invoke(t96335, NM(219), SITE(62556), nullptr, uint32_t(0)); }); set(t96337, NM(2535), t96336, SITE(62557)); t96336; }); });
(void)({ const Value t96338 = G.host4_6742; ({ const Value t96339[] = {TX(3518)}; invoke(t96338, NM(2528), SITE(62558), t96339, uint32_t(1)); }); });
if (truthy(({ const bool t96341 = equal(get(get(G.S43_6761, NM(2537), SITE(62559)), NM(2538), SITE(62560)), Value(2.0)); !t96341 ? Value(t96341) : ({ Value t96340 = get(G.S43_6761, NM(504), SITE(62561)); element(t96340, get(G.S43_6761, NM(495), SITE(62562))); }); }))) {
(void)({ const Value t96343 = ({ Value t96342 = get(G.S43_6761, NM(504), SITE(62563)); element(t96342, get(G.S43_6761, NM(495), SITE(62564))); }); ({ const Value t96344[] = {Value(function(w6881, "", 2, {}, 2))}; invoke(t96343, NM(21), SITE(62565), t96344, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.onGrid2_6815, NM(1567), SITE(62566)))) {
{
(void)({ Value t96347 = G.onGrid2_6815; ({ const double t96346 = ({ const double t96345 = 0.0; set(G.onGrid2_6815, NM(735), Value(t96345), SITE(62567)); t96345; }); set(t96347, NM(1567), Value(t96346), SITE(62568)); t96346; }); });
(void)call(G.pedals_6816, undefined, nullptr, uint32_t(0));
}
}
if ((less(({ Value t96348 = G.tanks_6783; element(t96348, get(G.S43_6761, NM(495), SITE(62569))); }), Value(0.0), 1) && !truthy(get(G.S43_6761, NM(680), SITE(62570))))) {
(void)({ const Value t96349 = G.host4_6742; ({ const Value t96350[] = {TX(3009), made(SHAPE(1209), {Value(13.0), ({ Value t96351 = G.tanks_6783; element(t96351, get(G.S43_6761, NM(495), SITE(62571))); })})}; invoke(t96349, NM(2528), SITE(62572), t96350, uint32_t(2)); }); });
}
(void)({ const Value t96352 = get(G.body2_6735, NM(18), SITE(62573)); ({ const Value t96353[] = {TX(5201)}; invoke(t96352, NM(2582), SITE(62574), t96353, uint32_t(1)); }); });
for (Walk t96354(listed({TX(5065), TX(5066)})); t96354.next();) { Value q2_50212 = t96354.now();
(void)({ const bool t96356 = true; set(({ const Value t96355[] = {q2_50212}; call(G.__6734, undefined, t96355, uint32_t(1)); }), NM(1158), Value(t96356), SITE(62575)); t96356; });
}
(void)({ const Value t96357 = G.tour_7079; invoke(t96357, NM(2595), SITE(62576), nullptr, uint32_t(0)); });
(void)({ const double t96358 = 0.0; set(G.tour_7079, NM(1822), Value(t96358), SITE(62577)); t96358; });
(void)f6862();
return undefined;
}
Value w6880(const Call& c) { (void)c;  return Value(f6880()); }
// fingerTime 333
Value w6969(const Call& c) { (void)c;     Value e_50465 = c[0]; 
return ({ const Value t97904 = ({ Value t97902; t97902 = ({ const Value t97903 = get(e_50465, NM(2682), SITE(64281)); if (t97903.none()) goto L97901; get(t97903, NM(2674), SITE(64282)); }); L97901: t97902; }); truthy(t97904) ? t97904 : get(e_50465, NM(2673), SITE(64283)); });
}
// pick7 1540
Value f7157(Value e_51284, Value t_51285, double n3_51270, Value skip_51266, Value from4_51269) { 
Value l2_51286 = Value(array());
{ double i_51287 = 0.0;
for (; (i_51287 <= n3_51270); (i_51287 = (i_51287 + 1.0))) {
if (((!truthy(({ const Value t99599 = skip_51266; !truthy(t99599) ? t99599 : Value((i_51287 == n3_51270)); })) && less(Value((i_51287 * 10.0)), from4_51269, 3)) && (less(Value((i_51287 * 10.0)), t_51285, 2) ? (Jmod(((i_51287 * 10.0) - num(from4_51269)), num(e_51284)) == 0.0) : (({ double t99600 = ((i_51287 * 10.0) - num(t_51285)); Jmod(t99600, (2.0 * num(e_51284))); }) == 0.0)))) {
(void)({ const Value t99601 = l2_51286; ({ const Value t99602[] = {Value(i_51287)}; invoke(t99601, NM(2), SITE(65836), t99602, uint32_t(1)); }); });
}
} }
return l2_51286;
}
// back 1721
Value w7174(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_51216 = c.fn->held_()[0];  Value p_51382 = c[0]; Value S44_51383 = c[1]; 
(void)({ const Value t99854 = p_51382; ({ const Value t99855[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5594), TX(5595), Value(1.3)}; invoke(t99854, NM(581), SITE(65987), t99855, uint32_t(5)); }); });
(void)({ const Value t99856 = p_51382; ({ const Value t99857[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5596)}; invoke(t99856, NM(2742), SITE(65988), t99857, uint32_t(5)); }); });
(void)({ const Value t99858 = p_51382; ({ const Value t99859[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5551)}; invoke(t99858, NM(349), SITE(65989), t99859, uint32_t(4)); }); });
(void)({ const Value t99860 = p_51382; ({ const Value t99861[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t99862 = p_51382; ({ const Value t99863[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t99862, NM(312), SITE(65990), t99863, uint32_t(3)); }); })}; invoke(t99860, NM(48), SITE(65991), t99861, uint32_t(5)); }); });
(void)({ const Value t99864 = p_51382; ({ const Value t99865[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5597), TX(5598)}; invoke(t99864, NM(914), SITE(65992), t99865, uint32_t(5)); }); });
(void)({ const Value t99866 = p_51382; ({ const Value t99867[] = {S44_51383, Value(88.0), made(SHAPE(1295), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5599), TX(5599), TX(5600)}), TX(5601)})}; invoke(t99866, NM(2733), SITE(65993), t99867, uint32_t(3)); }); });
(void)({ const Value t99868 = p_51382; ({ const Value t99869[] = {S44_51383, Value(63.0), Value(14.5), TX(5599), made(SHAPE(1296), {ITAL_51216, TX(5531)})}; invoke(t99868, NM(2734), SITE(65994), t99869, uint32_t(5)); }); });
(void)({ const Value t99870 = p_51382; ({ const Value t99871[] = {add(TX(5602), get(S44_51383, NM(2735), SITE(65995))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5603)}; invoke(t99870, NM(440), SITE(65996), t99871, uint32_t(5)); }); });
(void)({ const Value t99872 = p_51382; ({ const Value t99873[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5604), TX(5605)}; invoke(t99872, NM(154), SITE(65997), t99873, uint32_t(7)); }); });
Value names6_51384 = listed({TX(5606), TX(5607), TX(5608), TX(5609), TX(5610)});
(void)({ const Value t99874 = get(self, NM(542), SITE(65998)); ({ const Value t99875[] = {Value(function(w7175, "", 2, {p_51382, names6_51384}, 2))}; invoke(t99874, NM(21), SITE(65999), t99875, uint32_t(1)); }); });
{ double i_51388 = 0.0;
for (; (i_51388 < 3.0); (i_51388 = (i_51388 + 1.0))) {
{
(void)({ const Value t99877 = p_51382; ({ const Value t99878[] = {Value((84.0 + (i_51388 * 17.0))), Value(84.0), Value(4.6), ({ const Value t99879 = p_51382; ({ const Value t99880[] = {Value((84.0 + (i_51388 * 17.0))), Value(84.0), Value(5.0)}; invoke(t99879, NM(1847), SITE(66000), t99880, uint32_t(3)); }); })}; invoke(t99877, NM(349), SITE(66001), t99878, uint32_t(4)); }); });
(void)({ const Value t99881 = p_51382; ({ const Value t99882[] = {TX(415), Value(2.4), Value((84.0 + (i_51388 * 17.0))), Value(84.0), Value((84.0 + (i_51388 * 17.0))), Value(77.0)}; invoke(t99881, NM(49), SITE(66002), t99882, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 2532
Value w7233(const Call& c) { (void)c;   const Value clk2_51199 = c.fn->held_()[0]; const Value p_51777 = c.fn->held_()[1]; const Value W9_51780 = c.fn->held_()[2]; const Value l_51786 = c.fn->held_()[3]; const Value q2_51788 = c.fn->held_()[4]; const Value m3_51787 = c.fn->held_()[5]; const Value G22_51781 = c.fn->held_()[6];  const Value t101042 = listOf(c[0]); Value n3_51792 = element(t101042, 0.0); Value lo_51793 = element(t101042, 1.0); Value hi_51794 = element(t101042, 2.0); Value s2_51795 = element(t101042, 3.0); Value len3_51796 = element(t101042, 4.0); Value i_51797 = c[1]; 
{ double k_51799 = 0.0;
for (; (k_51799 <= 4.0); (k_51799 = (k_51799 + 1.0))) {
{
Value w2_51800 = ({ const Value t101044[] = {add(s2_51795, Value(((num(len3_51796) * k_51799) / 4.0)))}; call(clk2_51199, undefined, t101044, uint32_t(1)); }); double c2_51801 = std::cos(num(w2_51800)); double t_51802 = std::sin(num(w2_51800)); bool hot3_51803 = (equal(i_51797, Value(0.0)) ? (k_51799 == 4.0) : (k_51799 == 0.0));
(void)({ const Value t101045 = p_51777; ({ const Value t101046[] = {(hot3_51803 ? TX(5868) : W9_51780), Value((truthy(Jmod(k_51799, 2.0)) ? 1.1 : 2.2)), add(l_51786, Value((c2_51801 * (num(q2_51788) - 2.0)))), add(m3_51787, Value((t_51802 * (num(q2_51788) - 2.0)))), add(l_51786, Value((c2_51801 * (num(q2_51788) - (truthy(Jmod(k_51799, 2.0)) ? 7.0 : 10.0))))), add(m3_51787, Value((t_51802 * (num(q2_51788) - (truthy(Jmod(k_51799, 2.0)) ? 7.0 : 10.0)))))}; invoke(t101045, NM(49), SITE(66682), t101046, uint32_t(6)); }); });
}
} }
Value w_51798 = ({ const Value t101047[] = {add(s2_51795, Value((num(len3_51796) / 2.0)))}; call(clk2_51199, undefined, t101047, uint32_t(1)); });
(void)({ const Value t101048 = p_51777; ({ const Value t101049[] = {n3_51792, add(l_51786, Value(((std::cos(num(w_51798)) * num(q2_51788)) * 0.56))), add(m3_51787, Value(((std::sin(num(w_51798)) * num(q2_51788)) * 0.56))), Value(5.8), G22_51781, made(SHAPE(1299), {Value(24.0)})}; invoke(t101048, NM(440), SITE(66683), t101049, uint32_t(6)); }); });
return undefined;
}
// back 5473
Value w7472(const Call& c) { Globals& G = *now_; (void)c;     Value p_53278 = c[0]; Value S44_53279 = c[1]; 
(void)({ const Value t104485 = p_53278; ({ const Value t104486[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(6317), TX(6318), Value(1.4)}; invoke(t104485, NM(581), SITE(68794), t104486, uint32_t(5)); }); });
for (Walk t104487(listed({Value((-1.0)), Value(1.0)})); t104487.next();) { Value m3_53280 = t104487.now();
{
(void)({ const Value t104488 = p_53278; ({ const Value t104489[] = {Value((num(m3_53280) * 84.0)), Value(40.0), Value(50.0), ({ const Value t104490 = p_53278; ({ const Value t104491[] = {Value((num(m3_53280) * 84.0)), Value(40.0), Value(50.0)}; invoke(t104490, NM(312), SITE(68795), t104491, uint32_t(3)); }); })}; invoke(t104488, NM(349), SITE(68796), t104489, uint32_t(4)); }); });
(void)({ const Value t104492 = p_53278; ({ const Value t104493[] = {Value((num(m3_53280) * 84.0)), Value(40.0), Value(46.0), TX(6319)}; invoke(t104492, NM(349), SITE(68797), t104493, uint32_t(4)); }); });
{ double i_53281 = 0.0;
for (; (i_53281 <= 8.0); (i_53281 = (i_53281 + 1.0))) {
{
Value a2_53282 = ({ const Value t104495[] = {Value((less(m3_53280, Value(0.0), 1) ? (28.0 + (i_53281 * 16.5)) : (332.0 - (i_53281 * 16.5))))}; call(G.clk_137, undefined, t104495, uint32_t(1)); }); double c2_53283 = std::cos(num(a2_53282)); double s2_53284 = std::sin(num(a2_53282));
(void)({ const Value t104496 = p_53278; ({ const Value t104497[] = {TX(5980), Value((truthy(Jmod(i_53281, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_53280) * 84.0) + (c2_53283 * 43.0))), Value((40.0 + (s2_53284 * 43.0))), Value(({ double t104498 = (num(m3_53280) * 84.0); (t104498 + (c2_53283 * (truthy(Jmod(i_53281, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_53284 * (truthy(Jmod(i_53281, 2.0)) ? 38.0 : 35.0))))}; invoke(t104496, NM(49), SITE(68798), t104497, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t104499 = p_53278; ({ const Value t104500[] = {TX(650), Value((-79.0)), Value(68.0), Value(Jmax(11.0, (8.6 / num(get(p_53278, NM(152), SITE(68799)))))), TX(5980)}; invoke(t104499, NM(653), SITE(68800), t104500, uint32_t(5)); }); });
(void)({ const Value t104501 = p_53278; ({ const Value t104502[] = {get(G.U_21, NM(126), SITE(68801)), Value(80.0), Value(69.0), Value(7.0), TX(5980), made(SHAPE(1301), {Value(1.0), Value(17.0)})}; invoke(t104501, NM(39), SITE(68802), t104502, uint32_t(6)); }); });
(void)({ const Value t104503 = p_53278; ({ const Value t104504[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t104505 = p_53278; ({ const Value t104506[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t104505, NM(312), SITE(68803), t104506, uint32_t(3)); }); })}; invoke(t104503, NM(349), SITE(68804), t104504, uint32_t(4)); }); });
(void)({ const Value t104507 = p_53278; ({ const Value t104508[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(6320)}; invoke(t104507, NM(349), SITE(68805), t104508, uint32_t(4)); }); });
(void)({ const Value t104509 = p_53278; ({ const Value t104510[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(6321), TX(6319)}; invoke(t104509, NM(914), SITE(68806), t104510, uint32_t(5)); }); });
(void)({ const Value t104511 = p_53278; ({ const Value t104512[] = {S44_53279, get(S44_53279, NM(24), SITE(68807)), get(S44_53279, NM(130), SITE(68808)), Value(80.0), Value(6.0), TX(6322)}; invoke(t104511, NM(1112), SITE(68809), t104512, uint32_t(6)); }); });
(void)({ const Value t104513 = p_53278; ({ const Value t104514[] = {S44_53279, Value(83.0), made(SHAPE(1298), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(6323), TX(6323), TX(6324)})})}; invoke(t104513, NM(2733), SITE(68810), t104514, uint32_t(3)); }); });
(void)({ const Value t104515 = p_53278; ({ const Value t104516[] = {S44_53279, Value(58.0), Value(15.0), TX(6323), made(SHAPE(1296), {({ Obj* t104517 = object(3); copyInto(t104517, G.SANS_166); t104517->put(NM(174), Value(0.16)); t104517->put(NM(2710), Value(0.14)); Value{t104517}; }), TX(5589)})}; invoke(t104515, NM(2734), SITE(68811), t104516, uint32_t(5)); }); });
(void)({ const Value t104518 = p_53278; ({ const Value t104519[] = {add(add(TX(6278), get(S44_53279, NM(2735), SITE(68812))), TX(5429)), Value(0.0), Value(22.0), Value(8.0), TX(6325), made(SHAPE(1220), {Value(1.0)})}; invoke(t104518, NM(440), SITE(68813), t104519, uint32_t(6)); }); });
(void)({ const Value t104520 = p_53278; ({ const Value t104521[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(6326), TX(6327)}; invoke(t104520, NM(154), SITE(68814), t104521, uint32_t(7)); }); });
return undefined;
}
// bare 6975
Value w7616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t106672 = ({ const Value t106671 = get(G.EYE_113, NM(680), SITE(70225)); !truthy(t106671) ? t106671 : Value(!truthy(get(self, NM(34), SITE(70226)))); }); !truthy(t106672) ? t106672 : Value(less(global(NM(10), SITE(70227)), Value(520.0), 2)); });
}
// function 7100
Value w7629(const Call& c) { (void)c;   const double m3_54065 = num(c.fn->held_()[0]);  Value n3_54066 = c[0]; 
return Value(Jround(((9.0 * num(n3_54066)) / m3_54065)));
}
// ink 7157
Value w7630(const Call& c) { (void)c;   const Value t_54018 = c.fn->held_()[0];  Value a2_54077 = c[0]; Value b_54078 = c[1]; 
return (truthy(get(t_54018, NM(2596), SITE(70666))) ? b_54078 : a2_54077);
}
// worn 7311
Value w7641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54144 = c[0]; Value t_54145 = c[1]; 
if (truthy(({ const Value t107175 = call(G.eights_108, undefined, nullptr, uint32_t(0)); truthy(t107175) ? t107175 : get(G.EYE_113, NM(680), SITE(70825)); }))) {
return undefined;
}
double w_54146 = ((num(call(G.slim_77, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double hi_54147 = (truthy(({ const Value t107176 = call(G.roomy_75, undefined, nullptr, uint32_t(0)); !truthy(t107176) ? t107176 : Value(!truthy(get(G.EYE_113, NM(680), SITE(70826)))); })) ? 40.0 : 0.0); double y_54148 = (((truthy(({ const double t107177 = hi_54147; !truthy(t107177) ? Value(t107177) : Value(less(get(G.HUD_71, NM(2699), SITE(70829)), Value(6.0), 1)); })) ? 0.0 : ((num(get(get(self, NM(103), SITE(70827)), NM(140), SITE(70828))) - hi_54147) / 4.0)) - 6.0) + hi_54147); double l0_54149 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? ({ Value t107178 = get(get(self, NM(103), SITE(70830)), NM(4), SITE(70831)); (num(t107178) - num(call(G.slim_77, undefined, nullptr, uint32_t(0)))); }) : 0.0); Value at19_54150 = listed({Value(l0_54149), Value(((l0_54149 + w_54146) + 8.0))});
(void)({ const Value t107179 = listed({listed({TX(5454), get(t_54145, NM(2000), SITE(70832))}), listed({TX(5455), get(t_54145, NM(2007), SITE(70833))})}); ({ const Value t107180[] = {Value(function(w7642, "", 2, {x_54144, at19_54150, Value(y_54148), Value(w_54146), self}, 2))}; invoke(t107179, NM(21), SITE(70834), t107180, uint32_t(1)); }); });
return undefined;
}
// function 8780
Value w7823(const Call& c) { (void)c;     const Value t109009 = listOf(c[0]); Value k_54932 = element(t109009, 0.0); Value v_54933 = element(t109009, 1.0); 
return add(k_54932, Value(Jround(num(v_54933))));
}
// smear 9879
Value w7913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55275 = c[0]; 
return Value((truthy(({ const Value t109801 = get(self, NM(220), SITE(73174)); !truthy(t109801) ? t109801 : ({ const Value t109800[] = {TX(6830)}; call(G.lively_327, undefined, t109800, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(296), SITE(73173)))) * 0.02) * num(k_55275)) : 0.0));
}
// edges 10109
Value w7929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55502 = c[0]; 
Value e_55503 = get(self, NM(452), SITE(73483));
if (less(e_55503, Value(0.02), 0)) {
return undefined;
}
const Value t110177 = K2_55502; needObject(t110177); Value c2_55504 = get(t110177, NM(186), SITE(73484)); Value f3_55505 = get(t110177, NM(116), SITE(73485)); Value dz_55506 = get(t110177, NM(587), SITE(73486)); Value PX_55507 = get(t110177, NM(592), SITE(73487)); Value world_55508 = get(t110177, NM(500), SITE(73488)); Value s2_55509 = get(t110177, NM(103), SITE(73489)); Value L5_55510 = get(t110177, NM(207), SITE(73490)); Value css12_55511 = get(t110177, NM(555), SITE(73491)); Value mixc18_55512 = get(t110177, NM(556), SITE(73492)); Value bot_55513 = get(t110177, NM(591), SITE(73493)); Value box11_55514 = get(t110177, NM(476), SITE(73494)); Value right2_55515 = get(t110177, NM(595), SITE(73495)); Value yh_55516 = get(t110177, NM(856), SITE(73496)); double w_55517 = (num(right2_55515) - num(get(box11_55514, NM(7), SITE(73497)))); double B14_55518 = Jmin(110.0, (w_55517 * 0.2)); Value leaf4_55519 = (truthy(get(get(K2_55502, NM(501), SITE(73506)), NM(720), SITE(73507))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t110178[] = {({ const Value t110179 = L5_55510; ({ const Value t110180[] = {({ const Value t110181 = K2_55502; ({ const Value t110182[] = {({ const Value t110186 = ({ const Value t110183 = K2_55502; ({ const Value t110184[] = {get(({ Value t110185 = get(K2_55502, NM(646), SITE(73498)); element(t110185, get(get(K2_55502, NM(501), SITE(73499)), NM(650), SITE(73500))); }), NM(1529), SITE(73501))}; invoke(t110183, NM(219), SITE(73502), t110184, uint32_t(1)); }); }); truthy(t110186) ? t110186 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t110181, NM(628), SITE(73503), t110182, uint32_t(1)); }); })}; invoke(t110179, NM(193), SITE(73504), t110180, uint32_t(1)); }); }), get(L5_55510, NM(104), SITE(73505)), Value(0.2)}; call(mixc18_55512, undefined, t110178, uint32_t(3)); })); double sm_55520 = (std::fabs(num(get(K2_55502, NM(296), SITE(73508)))) * 0.06);
for (Walk t110187(listed({Value(0.0), Value(1.0)})); t110187.next();) { Value sd_55521 = t110187.now();
{
Value x02_55522 = (truthy(sd_55521) ? right2_55515 : get(box11_55514, NM(7), SITE(73509))); Value x12_55523 = (truthy(sd_55521) ? Value((num(right2_55515) - B14_55518)) : add(get(box11_55514, NM(7), SITE(73510)), Value(B14_55518)));
for (Walk t110188(listed({Value(0.0), Value(1.0)})); t110188.next();) { Value pass2_55524 = t110188.now();
{
Value g_55525 = ({ const Value t110189 = c2_55504; ({ const Value t110190[] = {x02_55522, Value(0.0), x12_55523, Value(0.0)}; invoke(t110189, NM(301), SITE(73511), t110190, uint32_t(4)); }); }); Value col_55526 = (truthy(pass2_55524) ? ({ const Value t110191[] = {leaf4_55519, G.WHITE_319, Value(((0.22 * num(get(L5_55510, NM(576), SITE(73512)))) + 0.06))}; call(mixc18_55512, undefined, t110191, uint32_t(3)); }) : ({ const Value t110192[] = {leaf4_55519, G.BLACK_318, Value(0.6)}; call(mixc18_55512, undefined, t110192, uint32_t(3)); }));
(void)({ const Value t110193 = g_55525; ({ const Value t110194[] = {Value(0.0), ({ const Value t110195[] = {col_55526, Value((0.34 * num(e_55503)))}; call(css12_55511, undefined, t110195, uint32_t(2)); })}; invoke(t110193, NM(45), SITE(73513), t110194, uint32_t(2)); }); });
(void)({ const Value t110196 = g_55525; ({ const Value t110197[] = {Value(1.0), ({ const Value t110198[] = {col_55526, Value(0.0)}; call(css12_55511, undefined, t110198, uint32_t(2)); })}; invoke(t110196, NM(45), SITE(73514), t110197, uint32_t(2)); }); });
(void)({ const Value t110199 = g_55525; set(c2_55504, NM(289), t110199, SITE(73515)); t110199; });
(void)({ const double t110200 = (truthy(pass2_55524) ? 1.2 : 2.0); set(c2_55504, NM(290), Value(t110200), SITE(73516)); t110200; });
(void)({ const Value t110201 = c2_55504; invoke(t110201, NM(119), SITE(73517), nullptr, uint32_t(0)); });
{ Value n3_55527 = pass2_55524;
for (; less(n3_55527, Value(22.0), 0); (void)(n3_55527 = add(n3_55527, Value(2.0)))) {
{
Value y_55528 = ({ const Value t110203[] = {add(yh_55516, Value(10.0)), bot_55513, Value(({ double t110205 = (num(add(n3_55527, Value(0.5))) / 22.0); (t110205 + (0.02 * num(({ const Value t110204[] = {Value(5.0), n3_55527}; call(G.hash_268, undefined, t110204, uint32_t(2)); })))); }))}; call(G.mix3_265, undefined, t110203, uint32_t(3)); }); double z_55529 = Jmax(9.0, (({ double t110206 = (4.6 * num(f3_55505)); (t110206 / (num(y_55528) - num(yh_55516))); }) - num(dz_55506))); double m3_55530 = (num(f3_55505) / num(add(Value(z_55529), dz_55506))); double gap3_55531 = (7.0 + (sm_55520 * 1.6)); double i0_55532 = (std::floor((num(add(s2_55509, Value((truthy(sd_55521) ? ((num(x12_55523) - num(({ const Value t110207[] = {s2_55509, Value(z_55529)}; call(PX_55507, undefined, t110207, uint32_t(2)); }))) / m3_55530) : ((num(x02_55522) - num(({ const Value t110208[] = {s2_55509, Value(z_55529)}; call(PX_55507, undefined, t110208, uint32_t(2)); }))) / m3_55530))))) / gap3_55531)) - 1.0);
{ double i_55533 = i0_55532;
for (; (i_55533 <= ((i0_55532 + std::ceil(((B14_55518 / m3_55530) / gap3_55531))) + 2.0)); (i_55533 = (i_55533 + 1.0))) {
{
Value r4_55534 = ({ const Value t110210[] = {get(world_55508, NM(492), SITE(73518)), add(Value(1560.0), n3_55527), Value(i_55533)}; call(G.hash_268, undefined, t110210, uint32_t(3)); });
if (less(r4_55534, Value(0.7), 1)) {
continue;
}
double X_55535 = (({ double t110211 = i_55533; (t110211 + (num(r4_55534) / 0.7)); }) * gap3_55531); Value a2_55536 = ({ const Value t110212[] = {Value(X_55535), Value(z_55529)}; call(PX_55507, undefined, t110212, uint32_t(2)); }); Value b_55537 = add(a2_55536, Value(((1.5 + (sm_55520 * (0.5 + (0.7 * num(({ const Value t110213[] = {get(world_55508, NM(492), SITE(73519)), Value((1561.0 + (30.0 * num(n3_55527)))), Value(i_55533)}; call(G.hash_268, undefined, t110213, uint32_t(3)); })))))) * m3_55530))); double d_55538 = ({ Value t110218 = ({ const Value t110214 = world_55508; ({ const Value t110215[] = {Value(X_55535)}; invoke(t110214, NM(42), SITE(73520), t110215, uint32_t(1)); }); }); (num(t110218) - num(({ const Value t110216 = world_55508; ({ const Value t110217[] = {s2_55509}; invoke(t110216, NM(42), SITE(73521), t110217, uint32_t(1)); }); }))); }); double yy_55539 = (num(y_55528) - (d_55538 * m3_55530));
if (less(Value(yy_55539), add(yh_55516, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t110219 = c2_55504; ({ const Value t110220[] = {({ const Value t110221[] = {a2_55536, Value(Jmin(num(x02_55522), num(x12_55523))), Value(Jmax(num(x02_55522), num(x12_55523)))}; call(G.clamp4_264, undefined, t110221, uint32_t(3)); }), Value(yy_55539)}; invoke(t110219, NM(326), SITE(73522), t110220, uint32_t(2)); }); });
(void)({ const Value t110222 = c2_55504; ({ const Value t110223[] = {({ const Value t110224[] = {b_55537, Value(Jmin(num(x02_55522), num(x12_55523))), Value(Jmax(num(x02_55522), num(x12_55523)))}; call(G.clamp4_264, undefined, t110224, uint32_t(3)); }), Value(yy_55539)}; invoke(t110222, NM(276), SITE(73523), t110223, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110225 = c2_55504; invoke(t110225, NM(291), SITE(73524), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// has 10773
Value w8010(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_55873 = c[0]; 
return Value(!!truthy(element(G.PICS_409, kind3_55873)));
}
// hole 11544
Value w8090(const Call& c) { (void)c;     Value P15_56198 = c[0]; Value d_56199 = c[1]; Value y02_56200 = c[2]; Value y12_56201 = c[3]; 
return ({ const Value t111395 = P15_56198; ({ const Value t111396[] = {d_56199, y02_56200, y12_56201, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t111395, NM(127), SITE(74003), t111396, uint32_t(4)); }); });
}
// discs 12432
Value w8156(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56351 = c[0]; Value x_56352 = c[1]; Value r4_56353 = c[2]; Value l_56354 = c[3]; Value t112237 = c[4]; if (t112237.undef()) t112237 = TX(119); Value rim4_56355 = t112237; 
for (Walk t112238(l_56354); t112238.next();) { const Value t112239 = listOf(t112238.now()); Value k_56356 = element(t112239, 0.0); Value y_56357 = element(t112239, 1.0);
{
(void)({ const Value t112240 = P15_56351; ({ const Value t112241[] = {({ const Value t112242[] = {x_56352, y_56357, add(r4_56353, Value(1.3))}; call(G.ov3_446, undefined, t112242, uint32_t(3)); }), rim4_56355}; invoke(t112240, NM(129), SITE(74252), t112241, uint32_t(2)); }); });
(void)({ const Value t112243 = P15_56351; ({ const Value t112244[] = {k_56356, ({ const Value t112245[] = {x_56352, y_56357, r4_56353}; call(G.ov3_446, undefined, t112245, uint32_t(3)); })}; invoke(t112243, NM(133), SITE(74253), t112244, uint32_t(2)); }); });
if (truthy(({ const Value t112246[] = {P15_56351}; call(G.dim_454, undefined, t112246, uint32_t(1)); }))) {
(void)({ const Value t112247 = P15_56351; ({ const Value t112248[] = {({ const Value t112249[] = {x_56352, y_56357, r4_56353}; call(G.ov3_446, undefined, t112249, uint32_t(3)); }), Value((num(y_56357) - num(r4_56353))), add(y_56357, r4_56353), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t112247, NM(135), SITE(74254), t112248, uint32_t(4)); }); });
}
}
}
return undefined;
}
// nose 12892
Value w8188(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56421 = c[0]; 
Value d_56422 = ({ const Value t112784[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx3_445, undefined, t112784, uint32_t(5)); });
(void)({ const Value t112785[] = {P15_56421, d_56422, Value(74.0), Value(92.0)}; call(G.hole_470, undefined, t112785, uint32_t(4)); });
(void)({ const Value t112786[] = {P15_56421, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(129), Value(0.8), Value(1.2)}; call(G.slats_469, undefined, t112786, uint32_t(9)); });
(void)({ const Value t112787 = P15_56421; ({ const Value t112788[] = {d_56422, Value(1.0), TX(152), Value(0.7)}; invoke(t112787, NM(117), SITE(74404), t112788, uint32_t(4)); }); });
(void)({ const Value t112789 = P15_56421; ({ const Value t112790[] = {TX(117), ({ const Value t112791[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx3_445, undefined, t112791, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t112789, NM(133), SITE(74405), t112790, uint32_t(3)); }); });
(void)({ const Value t112792 = P15_56421; ({ const Value t112793[] = {({ const Value t112794[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx3_445, undefined, t112794, uint32_t(5)); }), Value(1.0), TX(119), Value(0.9)}; invoke(t112792, NM(128), SITE(74406), t112793, uint32_t(4)); }); });
(void)({ const Value t112795 = P15_56421; ({ const Value t112796[] = {TX(143), ({ const Value t112797[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx3_445, undefined, t112797, uint32_t(5)); })}; invoke(t112795, NM(133), SITE(74407), t112796, uint32_t(2)); }); });
for (Walk t112798(listed({Value(70.0), Value(84.0), Value(97.0)})); t112798.next();) { Value y_56423 = t112798.now();
(void)({ const Value t112799 = P15_56421; ({ const Value t112800[] = {glue({TX(7043), y_56423, TX(7044), y_56423}), Value(3.0), TX(119), Value(1.0)}; invoke(t112799, NM(117), SITE(74408), t112800, uint32_t(4)); }); });
}
for (Walk t112801(listed({Value(50.0), Value(26.0)})); t112801.next();) { Value x_56424 = t112801.now();
(void)({ const Value t112802 = P15_56421; ({ const Value t112803[] = {glue({TX(89), x_56424, TX(7045), x_56424, TX(7046)}), Value(3.2), TX(119), Value(1.0)}; invoke(t112802, NM(128), SITE(74409), t112803, uint32_t(4)); }); });
}
for (Walk t112804(listed({Value(70.6), Value(84.6), Value(97.6)})); t112804.next();) { Value y_56425 = t112804.now();
(void)({ const Value t112805 = P15_56421; ({ const Value t112806[] = {glue({TX(7043), y_56425, TX(7044), y_56425}), Value(0.6), TX(129), Value(0.6)}; invoke(t112805, NM(117), SITE(74410), t112806, uint32_t(4)); }); });
}
return undefined;
}
// first 13629
Value w8247(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56552 = c[0]; 
(void)({ const Value t113600[] = {P15_56552, Value(118.0), Value(122.0)}; call(G.deck_529, undefined, t113600, uint32_t(3)); });
return undefined;
}
// function 13836
Value w8259(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_56573 = c.fn->held_()[0]; const Value x12_56574 = c.fn->held_()[1]; const Value y02_56575 = c.fn->held_()[2]; const Value y12_56576 = c.fn->held_()[3]; const Value r4_56577 = c.fn->held_()[4];  Value P15_56578 = c[0]; 
Value m3_56579 = ({ const Value t113699[] = {x02_56573, x12_56574, Value(0.74)}; call(G.I_443, undefined, t113699, uint32_t(3)); }); Value d_56580 = ({ const Value t113700[] = {x02_56573, y02_56575, m3_56579, y12_56576, r4_56577}; call(G.bx3_445, undefined, t113700, uint32_t(5)); });
(void)({ const Value t113701 = P15_56578; ({ const Value t113702[] = {({ const Value t113703[] = {Value((num(x02_56573) - 2.0)), Value((num(y02_56575) - 2.0)), add(x12_56574, Value(2.0)), add(y12_56576, Value(2.0)), add(r4_56577, Value(1.0))}; call(G.bx3_445, undefined, t113703, uint32_t(5)); }), TX(70)}; invoke(t113701, NM(129), SITE(74664), t113702, uint32_t(2)); }); });
(void)({ Value t113706 = ({ const Value t113704[] = {x02_56573, m3_56579, Value(0.3)}; call(G.I_443, undefined, t113704, uint32_t(3)); }); Value t113707 = ({ const Value t113705[] = {y02_56575, y12_56576, Value(0.5)}; call(G.I_443, undefined, t113705, uint32_t(3)); }); double t113708 = ((num(y12_56576) - num(y02_56575)) * 0.32); f97(P15_56578, d_56580, y02_56575, y12_56576, t113706, t113707, t113708, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t113709 = P15_56578; ({ const Value t113710[] = {({ const Value t113711[] = {({ const Value t113712[] = {x02_56573, m3_56579, Value(0.74)}; call(G.I_443, undefined, t113712, uint32_t(3)); }), ({ const Value t113713[] = {y02_56575, y12_56576, Value(0.5)}; call(G.I_443, undefined, t113713, uint32_t(3)); }), Value(((num(y12_56576) - num(y02_56575)) * 0.26))}; call(G.ov3_446, undefined, t113711, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t113709, NM(128), SITE(74665), t113710, uint32_t(4)); }); });
(void)({ const Value t113714 = P15_56578; ({ const Value t113715[] = {TX(143), ({ const Value t113716[] = {add(m3_56579, Value(1.0)), y02_56575, x12_56574, y12_56576, r4_56577}; call(G.bx3_445, undefined, t113716, uint32_t(5)); })}; invoke(t113714, NM(133), SITE(74666), t113715, uint32_t(2)); }); });
return undefined;
}
// back 14395
Value w8296(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56689 = c[0]; 
(void)({ const Value t114257 = P15_56689; ({ const Value t114258[] = {({ const Value t114259[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx3_445, undefined, t114259, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114257, NM(117), SITE(74845), t114258, uint32_t(4)); }); });
(void)({ const Value t114260[] = {P15_56689, ({ const Value t114261[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx3_445, undefined, t114261, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one_488, undefined, t114260, uint32_t(5)); });
for (Walk t114262(listed({Value(60.0)})); t114262.next();) { Value x_56690 = t114262.now();
(void)({ const Value t114263 = P15_56689; ({ const Value t114264[] = {glue({TX(89), x_56690, TX(7085), x_56690, TX(7124)}), Value(0.8), TX(123), Value(0.4)}; invoke(t114263, NM(128), SITE(74846), t114264, uint32_t(4)); }); });
}
(void)({ const Value t114265[] = {P15_56689}; call(G.bare_537, undefined, t114265, uint32_t(1)); });
(void)({ const Value t114266[] = {P15_56689, Value(92.0), Value(390.0)}; call(G.tops_524, undefined, t114266, uint32_t(3)); });
(void)({ const Value t114267 = P15_56689; ({ const Value t114268[] = {TX(7087), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t114267, NM(117), SITE(74847), t114268, uint32_t(4)); }); });
return undefined;
}
// nose 15352
Value w8367(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56894 = c[0]; 
Value c2_56895 = ({ const Value t115542[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_444, undefined, t115542, uint32_t(6)); });
(void)({ const Value t115543 = P15_56894; ({ const Value t115544[] = {({ const Value t115545[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_444, undefined, t115545, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t115543, NM(116), SITE(75321), t115544, uint32_t(2)); }); });
(void)({ const Value t115546 = P15_56894; ({ const Value t115547[] = {c2_56895, TX(120)}; invoke(t115546, NM(116), SITE(75322), t115547, uint32_t(2)); }); });
(void)({ const Value t115548 = P15_56894; ({ const Value t115549[] = {c2_56895, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t115548, NM(127), SITE(75323), t115549, uint32_t(4)); }); });
(void)({ const Value t115550 = P15_56894; ({ const Value t115551[] = {c2_56895, Value(0.6), TX(123), Value(0.7)}; invoke(t115550, NM(117), SITE(75324), t115551, uint32_t(4)); }); });
(void)f115(P15_56894, listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}), undefined);
Value h4_56896 = ({ const Value t115552[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t115552, uint32_t(7)); });
(void)({ const Value t115553 = P15_56894; ({ const Value t115554[] = {h4_56896, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.3), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t115553, NM(127), SITE(75325), t115554, uint32_t(4)); }); });
(void)({ const Value t115555 = P15_56894; ({ const Value t115556[] = {h4_56896, Value(0.5), TX(123), Value(0.6)}; invoke(t115555, NM(117), SITE(75326), t115556, uint32_t(4)); }); });
(void)({ Value t115558 = ({ const Value t115557[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_444, undefined, t115557, uint32_t(4)); }); f97(P15_56894, t115558, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t115559 = P15_56894; ({ const Value t115560[] = {TX(143), ({ const Value t115561[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_444, undefined, t115561, uint32_t(4)); })}; invoke(t115559, NM(133), SITE(75327), t115560, uint32_t(2)); }); });
Value g_56897 = ({ const Value t115562[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan_447, undefined, t115562, uint32_t(5)); });
(void)({ const Value t115563[] = {P15_56894, g_56897, Value(63.0), Value(78.0)}; call(G.hole_470, undefined, t115563, uint32_t(4)); });
(void)({ const Value t115564[] = {P15_56894, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(116), Value(0.9), Value(1.8)}; call(G.slats_469, undefined, t115564, uint32_t(9)); });
(void)({ const Value t115565 = P15_56894; ({ const Value t115566[] = {g_56897, Value(1.0), TX(116), Value(0.9)}; invoke(t115565, NM(117), SITE(75328), t115566, uint32_t(4)); }); });
(void)({ const Value t115567[] = {P15_56894, Value(40.0), Value(56.0), TX(116), Value(87.0), Value(82.0)}; call(G.bump_7233, undefined, t115567, uint32_t(6)); });
(void)({ const Value t115568[] = {P15_56894, Value(48.0), TX(53)}; call(G.plate_7234, undefined, t115568, uint32_t(3)); });
(void)({ const Value t115569 = P15_56894; ({ const Value t115570[] = {({ const Value t115571[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx3_445, undefined, t115571, uint32_t(5)); }), TX(165)}; invoke(t115569, NM(116), SITE(75329), t115570, uint32_t(2)); }); });
(void)({ const Value t115572 = P15_56894; ({ const Value t115573[] = {({ const Value t115574[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx3_445, undefined, t115574, uint32_t(5)); }), TX(120)}; invoke(t115572, NM(116), SITE(75330), t115573, uint32_t(2)); }); });
return undefined;
}
// function 20025
Value w8603(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_57847 = c.fn->held_()[0]; const Value S44_57845 = c.fn->held_()[1];  Value i_57859 = c[0]; 
double t_57860 = (M_PI * (1.0 - (num(i_57859) / 8.0)));
return ({ const Value t121323[] = {add(at19_57847, Value((18.0 * std::cos(t_57860)))), add(element(S44_57845, 4.0), Value((16.5 * std::sin(t_57860)))), Value(1.5)}; call(G.st2_657, undefined, t121323, uint32_t(3)); });
}
// function 23967
Value w8647(const Call& c) { (void)c;     const Value t121652 = listOf(c[0]); Value x_58012 = element(t121652, 0.0); Value r4_58013 = element(t121652, 1.0); Value rim4_58014 = element(t121652, 2.0); Value style_58015 = element(t121652, 3.0); Value kind3_58016 = element(t121652, 4.0); 
return made(SHAPE(1455), {Value((num(x_58012) / 100.0)), Value((num(r4_58013) / 100.0)), Value((num(r4_58013) / 100.0)), Value((num(rim4_58014) / 100.0)), style_58015, ({ const Value t121653 = kind3_58016; truthy(t121653) ? t121653 : TX(2); })});
}
// bonnet 26415
Value w8748(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58397 = c[0]; 
Value b_58398 = ({ const Value t124009[] = {TX(8571)}; call(G.shut_739, undefined, t124009, uint32_t(1)); });
(void)({ const Value t124010 = P15_58397; ({ const Value t124011[] = {b_58398, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124010, NM(127), SITE(78400), t124011, uint32_t(4)); }); });
(void)({ const Value t124012 = P15_58397; ({ const Value t124013[] = {({ const Value t124014[] = {TX(8572)}; call(G.run2_740, undefined, t124014, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124012, NM(117), SITE(78401), t124013, uint32_t(4)); }); });
(void)({ const Value t124015 = P15_58397; ({ const Value t124016[] = {({ const Value t124017[] = {TX(8573)}; call(G.run2_740, undefined, t124017, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124015, NM(117), SITE(78402), t124016, uint32_t(4)); }); });
return undefined;
}
// draw 26746
Value w8763(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58446 = c[0]; 
Value c2_58447 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t124707[] = {P15_58446, Value(5.0), Value(25.0)}; call(G.stalks_751, undefined, t124707, uint32_t(3)); });
Value h4_58448 = ({ const Value t124708[] = {TX(8714)}; call(G.half_737, undefined, t124708, uint32_t(1)); });
(void)({ const Value t124709 = P15_58446; ({ const Value t124710[] = {h4_58448, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_58447}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t124709, NM(127), SITE(78628), t124710, uint32_t(4)); }); });
(void)({ const Value t124711 = P15_58446; ({ const Value t124712[] = {({ const Value t124713[] = {TX(8715)}; call(G.run2_740, undefined, t124713, uint32_t(1)); }), Value(0.4), TX(70), Value(0.5)}; invoke(t124711, NM(128), SITE(78629), t124712, uint32_t(4)); }); });
(void)({ const Value t124714 = P15_58446; ({ const Value t124715[] = {({ const Value t124716[] = {TX(8716)}; call(G.arch_738, undefined, t124716, uint32_t(1)); }), Value(0.3), TX(70), Value(0.4)}; invoke(t124714, NM(117), SITE(78630), t124715, uint32_t(4)); }); });
(void)({ const Value t124717[] = {P15_58446, Value(18.8), Value(3.2), c2_58447}; call(G.rim_748, undefined, t124717, uint32_t(4)); });
(void)({ const Value t124718 = P15_58446; ({ const Value t124719[] = {({ const Value t124720[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov4_741, undefined, t124720, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124718, NM(117), SITE(78631), t124719, uint32_t(4)); }); });
(void)({ const Value t124721 = P15_58446; ({ const Value t124722[] = {({ const Value t124723[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov4_741, undefined, t124723, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t124721, NM(127), SITE(78632), t124722, uint32_t(4)); }); });
return undefined;
}
// dash 28745
Value w8867(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58919 = c[0]; 
(void)({ const Value t127358 = P15_58919; ({ const Value t127359[] = {TX(9156), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t127358, NM(116), SITE(79613), t127359, uint32_t(2)); }); });
(void)({ const Value t127360 = P15_58919; ({ const Value t127361[] = {TX(9157), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t127360, NM(127), SITE(79614), t127361, uint32_t(4)); }); });
(void)({ const Value t127362 = P15_58919; ({ const Value t127363[] = {TX(9158), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t127362, NM(116), SITE(79615), t127363, uint32_t(2)); }); });
(void)({ const Value t127364 = P15_58919; ({ const Value t127365[] = {TX(9159), Value(0.6), TX(70), Value(0.7)}; invoke(t127364, NM(117), SITE(79616), t127365, uint32_t(4)); }); });
(void)({ const Value t127366 = P15_58919; ({ const Value t127367[] = {TX(9160), TX(70)}; invoke(t127366, NM(116), SITE(79617), t127367, uint32_t(2)); }); });
(void)({ const Value t127368 = P15_58919; ({ const Value t127369[] = {TX(9161), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t127368, NM(117), SITE(79618), t127369, uint32_t(4)); }); });
(void)({ const Value t127370[] = {P15_58919, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_832, undefined, t127370, uint32_t(6)); });
(void)({ const Value t127371[] = {P15_58919, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t127371, uint32_t(6)); });
(void)({ const Value t127372[] = {P15_58919, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t127372, uint32_t(6)); });
for (Walk t127373(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t127373.next();) { Value x_58920 = t127373.now();
(void)({ const Value t127374 = P15_58919; ({ const Value t127375[] = {({ const Value t127376[] = {x_58920, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box5_806, undefined, t127376, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t127374, NM(116), SITE(79619), t127375, uint32_t(3)); }); });
}
(void)({ const Value t127377 = P15_58919; ({ const Value t127378[] = {TX(9162), TX(59)}; invoke(t127377, NM(116), SITE(79620), t127378, uint32_t(2)); }); });
(void)({ const Value t127379 = P15_58919; ({ const Value t127380[] = {TX(9163), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t127379, NM(116), SITE(79621), t127380, uint32_t(2)); }); });
(void)({ const Value t127381 = P15_58919; ({ const Value t127382[] = {({ const Value t127383[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box5_806, undefined, t127383, uint32_t(5)); }), TX(70)}; invoke(t127381, NM(116), SITE(79622), t127382, uint32_t(2)); }); });
(void)({ const Value t127384 = P15_58919; ({ const Value t127385[] = {({ const Value t127386[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box5_806, undefined, t127386, uint32_t(5)); }), TX(70)}; invoke(t127384, NM(116), SITE(79623), t127385, uint32_t(2)); }); });
(void)({ const Value t127387 = P15_58919; ({ const Value t127388[] = {({ const Value t127389[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t127389, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t127387, NM(116), SITE(79624), t127388, uint32_t(2)); }); });
(void)({ const Value t127390 = P15_58919; ({ const Value t127391[] = {({ const Value t127392[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box5_806, undefined, t127392, uint32_t(5)); }), TX(70)}; invoke(t127390, NM(116), SITE(79625), t127391, uint32_t(2)); }); });
(void)({ const Value t127393 = P15_58919; ({ const Value t127394[] = {({ const Value t127395[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t127395, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t127393, NM(116), SITE(79626), t127394, uint32_t(2)); }); });
(void)({ const Value t127396 = P15_58919; ({ const Value t127397[] = {TX(9164), Value(0.5), TX(70), Value(0.5)}; invoke(t127396, NM(117), SITE(79627), t127397, uint32_t(4)); }); });
(void)({ const Value t127398[] = {P15_58919, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_832, undefined, t127398, uint32_t(6)); });
(void)({ const Value t127399 = P15_58919; ({ const Value t127400[] = {TX(9165), Value(0.4), TX(70), Value(0.5)}; invoke(t127399, NM(117), SITE(79628), t127400, uint32_t(4)); }); });
(void)({ const Value t127401 = P15_58919; ({ const Value t127402[] = {({ const Value t127403[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box5_806, undefined, t127403, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t127401, NM(116), SITE(79629), t127402, uint32_t(3)); }); });
(void)({ const Value t127404[] = {P15_58919, Value(51.0), Value(20.0)}; call(G.mirror_811, undefined, t127404, uint32_t(3)); });
return undefined;
}
// draw 28769
Value w8868(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58921 = c[0]; 
Value o_58922 = ({ const Value t127405[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t127405, uint32_t(3)); });
(void)({ const Value t127406 = P15_58921; ({ const Value t127407[] = {o_58922, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t127406, NM(117), SITE(79630), t127407, uint32_t(4)); }); });
(void)({ const Value t127408 = P15_58921; ({ const Value t127409[] = {({ const Value t127410[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t127410, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t127408, NM(117), SITE(79631), t127409, uint32_t(4)); }); });
Value H7_58923 = TX(9166);
(void)({ const Value t127411 = P15_58921; ({ const Value t127412[] = {H7_58923, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t127411, NM(116), SITE(79632), t127412, uint32_t(2)); }); });
(void)({ const Value t127413 = P15_58921; ({ const Value t127414[] = {H7_58923, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t127413, NM(127), SITE(79633), t127414, uint32_t(4)); }); });
(void)({ const Value t127415 = P15_58921; ({ const Value t127416[] = {H7_58923, Value(0.4), TX(70), Value(0.7)}; invoke(t127415, NM(117), SITE(79634), t127416, uint32_t(4)); }); });
(void)({ const Value t127417 = P15_58921; ({ const Value t127418[] = {TX(9167), Value(0.4), TX(70), Value(0.6)}; invoke(t127417, NM(117), SITE(79635), t127418, uint32_t(4)); }); });
(void)({ const Value t127419 = P15_58921; ({ const Value t127420[] = {({ const Value t127421[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_805, undefined, t127421, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t127419, NM(116), SITE(79636), t127420, uint32_t(3)); }); });
(void)({ const Value t127422 = P15_58921; ({ const Value t127423[] = {({ const Value t127424[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_805, undefined, t127424, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t127422, NM(116), SITE(79637), t127423, uint32_t(2)); }); });
return undefined;
}
// bonnet 29506
Value w8895(const Call& c) { (void)c;     Value P15_59071 = c[0]; 
Value N8_59072 = TX(9454);
(void)({ const Value t128666 = P15_59071; ({ const Value t128667[] = {N8_59072, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t128666, NM(127), SITE(80136), t128667, uint32_t(4)); }); });
(void)({ const Value t128668 = P15_59071; ({ const Value t128669[] = {TX(9455), Value(0.4), TX(123), Value(0.6)}; invoke(t128668, NM(117), SITE(80137), t128669, uint32_t(4)); }); });
(void)({ const Value t128670 = P15_59071; ({ const Value t128671[] = {TX(9456)}; invoke(t128670, NM(116), SITE(80138), t128671, uint32_t(1)); }); });
(void)({ const Value t128672 = P15_59071; ({ const Value t128673[] = {TX(9456), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t128672, NM(127), SITE(80139), t128673, uint32_t(4)); }); });
return undefined;
}
// sec3 29774
Value w8912(const Call& c) { (void)c;     Value p_59177 = c[0]; 
return ({ const Value t129124 = p_59177; ({ const Value t129125[] = {Value(function(w8913, "", 1, {}, 2))}; invoke(t129124, NM(16), SITE(80318), t129125, uint32_t(1)); }); });
}
// dash 31741
Value w9008(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59708 = c[0]; 
Value T6_59709 = TX(10186);
(void)({ const Value t132439 = P15_59708; ({ const Value t132440[] = {T6_59709, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t132439, NM(116), SITE(81608), t132440, uint32_t(2)); }); });
(void)({ const Value t132441 = P15_59708; ({ const Value t132442[] = {TX(10187), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t132441, NM(127), SITE(81609), t132442, uint32_t(4)); }); });
Value A3_59710 = TX(10188);
(void)({ const Value t132443[] = {P15_59708, A3_59710, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood_871, undefined, t132443, uint32_t(6)); });
(void)({ const Value t132444 = P15_59708; ({ const Value t132445[] = {A3_59710, Value(0.5), TX(152), Value(0.85)}; invoke(t132444, NM(117), SITE(81610), t132445, uint32_t(4)); }); });
for (Walk t132446(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t132446.next();) { const Value t132447 = listOf(t132446.now()); Value x_59713 = element(t132447, 0.0); Value y_59714 = element(t132447, 1.0);
{
(void)({ const Value t132448 = P15_59708; ({ const Value t132449[] = {({ const Value t132450[] = {x_59713, y_59714, Value(0.5)}; call(G.ell_805, undefined, t132450, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t132448, NM(116), SITE(81611), t132449, uint32_t(2)); }); });
(void)({ const Value t132451 = P15_59708; ({ const Value t132452[] = {({ const Value t132453[] = {x_59713, y_59714, Value(0.5)}; call(G.ell_805, undefined, t132453, uint32_t(3)); }), Value(0.15), TX(152), Value(0.7)}; invoke(t132451, NM(117), SITE(81612), t132452, uint32_t(4)); }); });
}
}
for (Walk t132454(listed({Value((-42.0)), Value((-37.2))})); t132454.next();) { Value x_59715 = t132454.now();
{
(void)({ const Value t132455[] = {P15_59708, x_59715, Value((-26.0))}; call(G.rocker_872, undefined, t132455, uint32_t(3)); });
}
}
(void)({ const Value t132456 = P15_59708; ({ const Value t132457[] = {({ const Value t132458[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box5_806, undefined, t132458, uint32_t(5)); }), TX(70)}; invoke(t132456, NM(116), SITE(81613), t132457, uint32_t(2)); }); });
(void)({ const Value t132459 = P15_59708; ({ const Value t132460[] = {({ const Value t132461[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box5_806, undefined, t132461, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t132459, NM(116), SITE(81614), t132460, uint32_t(2)); }); });
(void)({ const Value t132462 = P15_59708; ({ const Value t132463[] = {({ const Value t132464[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box5_806, undefined, t132464, uint32_t(5)); }), Value(0.3), TX(152), Value(0.85)}; invoke(t132462, NM(117), SITE(81615), t132463, uint32_t(4)); }); });
(void)({ const Value t132465[] = {P15_59708, Value((-37.2)), Value((-32.6))}; call(G.rocker_872, undefined, t132465, uint32_t(3)); });
(void)({ const Value t132466[] = {P15_59708, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_872, undefined, t132466, uint32_t(5)); });
(void)({ const Value t132467[] = {P15_59708, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_872, undefined, t132467, uint32_t(5)); });
Value B14_59711 = TX(10189); Value G22_59712 = TX(10190);
(void)({ const Value t132468[] = {P15_59708, B14_59711, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood_871, undefined, t132468, uint32_t(6)); });
(void)({ const Value t132469[] = {P15_59708, G22_59712, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood_871, undefined, t132469, uint32_t(6)); });
(void)({ const Value t132470 = P15_59708; ({ const Value t132471[] = {G22_59712, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t132470, NM(127), SITE(81616), t132471, uint32_t(4)); }); });
(void)({ const Value t132472 = P15_59708; ({ const Value t132473[] = {TX(10191), Value(0.5), TX(152), Value(0.8)}; invoke(t132472, NM(117), SITE(81617), t132473, uint32_t(4)); }); });
(void)({ const Value t132474 = P15_59708; ({ const Value t132475[] = {({ const Value t132476[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box5_806, undefined, t132476, uint32_t(5)); }), TX(70)}; invoke(t132474, NM(116), SITE(81618), t132475, uint32_t(2)); }); });
(void)({ const Value t132477 = P15_59708; ({ const Value t132478[] = {({ const Value t132479[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box5_806, undefined, t132479, uint32_t(5)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t132477, NM(117), SITE(81619), t132478, uint32_t(4)); }); });
(void)({ const Value t132480 = P15_59708; ({ const Value t132481[] = {({ const Value t132482[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box5_806, undefined, t132482, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t132480, NM(116), SITE(81620), t132481, uint32_t(2)); }); });
(void)({ const Value t132483 = P15_59708; ({ const Value t132484[] = {TX(10192), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t132483, NM(117), SITE(81621), t132484, uint32_t(4)); }); });
{ double i_59716 = 0.0;
for (; (i_59716 < 5.0); (i_59716 = (i_59716 + 1.0))) {
(void)({ const Value t132486 = P15_59708; ({ const Value t132487[] = {({ const Value t132488[] = {Value((30.8 + (i_59716 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box5_806, undefined, t132488, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t132486, NM(116), SITE(81622), t132487, uint32_t(2)); }); });
} }
for (Walk t132489(listed({Value(27.8), Value(41.4)})); t132489.next();) { Value x_59717 = t132489.now();
{
(void)({ const Value t132490 = P15_59708; ({ const Value t132491[] = {({ const Value t132492[] = {x_59717, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t132492, uint32_t(5)); }), TX(152)}; invoke(t132490, NM(116), SITE(81623), t132491, uint32_t(2)); }); });
(void)({ const Value t132493 = P15_59708; ({ const Value t132494[] = {glue({TX(89), x_59717, TX(10193)}), Value(0.3), TX(70), Value(0.7)}; invoke(t132493, NM(117), SITE(81624), t132494, uint32_t(4)); }); });
}
}
(void)({ const Value t132495 = P15_59708; ({ const Value t132496[] = {TX(10194), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t132495, NM(116), SITE(81625), t132496, uint32_t(2)); }); });
(void)({ const Value t132497 = P15_59708; ({ const Value t132498[] = {TX(10195), Value(0.4), TX(70), Value(0.8)}; invoke(t132497, NM(117), SITE(81626), t132498, uint32_t(4)); }); });
(void)({ const Value t132499[] = {P15_59708, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(152)}; call(G.slats2_832, undefined, t132499, uint32_t(7)); });
(void)({ const Value t132500[] = {P15_59708, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(152)}; call(G.slats2_832, undefined, t132500, uint32_t(7)); });
(void)({ const Value t132501 = P15_59708; ({ const Value t132502[] = {TX(10196), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t132501, NM(116), SITE(81627), t132502, uint32_t(2)); }); });
(void)({ const Value t132503 = P15_59708; ({ const Value t132504[] = {TX(10197), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t132503, NM(127), SITE(81628), t132504, uint32_t(4)); }); });
(void)({ const Value t132505 = P15_59708; ({ const Value t132506[] = {TX(10198), Value(0.4), TX(70), Value(0.8)}; invoke(t132505, NM(117), SITE(81629), t132506, uint32_t(4)); }); });
(void)({ const Value t132507 = P15_59708; ({ const Value t132508[] = {({ const Value t132509[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_805, undefined, t132509, uint32_t(3)); }), TX(152)}; invoke(t132507, NM(116), SITE(81630), t132508, uint32_t(2)); }); });
(void)({ const Value t132510 = P15_59708; ({ const Value t132511[] = {({ const Value t132512[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_805, undefined, t132512, uint32_t(3)); }), TX(70)}; invoke(t132510, NM(116), SITE(81631), t132511, uint32_t(2)); }); });
(void)({ const Value t132513 = P15_59708; ({ const Value t132514[] = {TX(10199), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t132513, NM(127), SITE(81632), t132514, uint32_t(4)); }); });
(void)({ const Value t132515 = P15_59708; ({ const Value t132516[] = {({ const Value t132517[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_805, undefined, t132517, uint32_t(3)); }), TX(70)}; invoke(t132515, NM(116), SITE(81633), t132516, uint32_t(2)); }); });
(void)({ const Value t132518 = P15_59708; ({ const Value t132519[] = {({ const Value t132520[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_805, undefined, t132520, uint32_t(3)); }), TX(152)}; invoke(t132518, NM(116), SITE(81634), t132519, uint32_t(2)); }); });
(void)({ const Value t132521 = P15_59708; ({ const Value t132522[] = {TX(10200), Value(0.3), TX(70), Value(0.9)}; invoke(t132521, NM(117), SITE(81635), t132522, uint32_t(4)); }); });
(void)({ const Value t132523[] = {P15_59708, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror_811, undefined, t132523, uint32_t(5)); });
return undefined;
}
// dash 32170
Value w9021(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59824 = c[0]; 
Value T6_59825 = TX(10344);
(void)({ const Value t133202 = P15_59824; ({ const Value t133203[] = {T6_59825, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t133202, NM(116), SITE(81906), t133203, uint32_t(2)); }); });
(void)({ const Value t133204 = P15_59824; ({ const Value t133205[] = {TX(10345), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t133204, NM(127), SITE(81907), t133205, uint32_t(4)); }); });
(void)({ const Value t133206 = P15_59824; ({ const Value t133207[] = {TX(10346), Value(0.35), TX(70), Value(0.8)}; invoke(t133206, NM(117), SITE(81908), t133207, uint32_t(4)); }); });
(void)({ const Value t133208 = P15_59824; ({ const Value t133209[] = {TX(10347), TX(152)}; invoke(t133208, NM(116), SITE(81909), t133209, uint32_t(2)); }); });
for (Walk t133210(listed({Value((-1.0)), Value(1.0)})); t133210.next();) { Value s2_59828 = t133210.now();
(void)({ const Value t133211 = P15_59824; ({ const Value t133212[] = {glue({TX(89), Value((num(s2_59828) * 2.2)), TX(10348), Value((num(s2_59828) * 5.4)), TX(10349), Value((num(s2_59828) * 2.2)), TX(10350)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t133211, NM(116), SITE(81910), t133212, uint32_t(2)); }); });
}
for (Walk t133213(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t133213.next();) { const Value t133214 = listOf(t133213.now()); Value x_59829 = element(t133214, 0.0); Value y_59830 = element(t133214, 1.0); Value c2_59831 = element(t133214, 2.0);
{
(void)({ const Value t133215 = P15_59824; ({ const Value t133216[] = {({ const Value t133217[] = {x_59829, y_59830, Value(1.9)}; call(G.ell_805, undefined, t133217, uint32_t(3)); }), TX(70)}; invoke(t133215, NM(116), SITE(81911), t133216, uint32_t(2)); }); });
(void)({ const Value t133218 = P15_59824; ({ const Value t133219[] = {({ const Value t133220[] = {x_59829, y_59830, Value(1.6)}; call(G.ell_805, undefined, t133220, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t133218, NM(117), SITE(81912), t133219, uint32_t(4)); }); });
(void)({ const Value t133221 = P15_59824; ({ const Value t133222[] = {({ const Value t133223[] = {x_59829, y_59830, Value(1.0)}; call(G.ell_805, undefined, t133223, uint32_t(3)); }), c2_59831}; invoke(t133221, NM(116), SITE(81913), t133222, uint32_t(2)); }); });
}
}
Value A3_59826 = TX(10351);
(void)({ const Value t133224 = P15_59824; ({ const Value t133225[] = {A3_59826, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t133224, NM(127), SITE(81914), t133225, uint32_t(4)); }); });
{
Value c2_59832 = get(P15_59824, NM(186), SITE(81915));
(void)({ const Value t133226 = c2_59832; invoke(t133226, NM(35), SITE(81916), nullptr, uint32_t(0)); });
(void)({ const Value t133227 = c2_59832; ({ const Value t133228[] = {({ const Value t133229[] = {A3_59826}; construct(global(NM(274), SITE(81917)), t133229, uint32_t(1)); })}; invoke(t133227, NM(121), SITE(81918), t133228, uint32_t(1)); }); });
{ double y_59833 = (-36.6); double i_59834 = 0.0;
for (; (y_59833 < (-21.0)); (void)(y_59833 = (y_59833 + 0.8)), (i_59834 = (i_59834 + 1.0))) {
(void)({ const Value t133231 = P15_59824; ({ const Value t133232[] = {glue({TX(10352), Value(y_59833), TX(10353), Value(y_59833)}), Value(0.22), (truthy(Jmod(i_59834, 2.0)) ? TX(92) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t133231, NM(117), SITE(81919), t133232, uint32_t(4)); }); });
} }
{ double x_59835 = 18.6;
for (; (x_59835 < 53.0); (void)(x_59835 = (x_59835 + 0.8))) {
(void)({ const Value t133234 = P15_59824; ({ const Value t133235[] = {glue({TX(89), Value(x_59835), TX(10354), Value(x_59835), TX(10355)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t133234, NM(117), SITE(81920), t133235, uint32_t(4)); }); });
} }
(void)({ const Value t133236 = c2_59832; invoke(t133236, NM(40), SITE(81921), nullptr, uint32_t(0)); });
}
(void)({ const Value t133237 = P15_59824; ({ const Value t133238[] = {A3_59826, Value(0.4), TX(70), Value(0.8)}; invoke(t133237, NM(117), SITE(81922), t133238, uint32_t(4)); }); });
(void)({ const Value t133239 = P15_59824; ({ const Value t133240[] = {({ const Value t133241[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_805, undefined, t133241, uint32_t(3)); }), TX(70)}; invoke(t133239, NM(116), SITE(81923), t133240, uint32_t(2)); }); });
(void)({ const Value t133242 = P15_59824; ({ const Value t133243[] = {({ const Value t133244[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_805, undefined, t133244, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t133242, NM(117), SITE(81924), t133243, uint32_t(4)); }); });
(void)({ const Value t133245 = P15_59824; ({ const Value t133246[] = {({ const Value t133247[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_805, undefined, t133247, uint32_t(3)); }), TX(152)}; invoke(t133245, NM(116), SITE(81925), t133246, uint32_t(2)); }); });
(void)({ const Value t133248 = P15_59824; ({ const Value t133249[] = {TX(10356), Value(0.9), TX(152), Value(1.0)}; invoke(t133248, NM(117), SITE(81926), t133249, uint32_t(4)); }); });
(void)({ const Value t133250 = P15_59824; ({ const Value t133251[] = {TX(10357), Value(0.25), TX(92), Value(0.8)}; invoke(t133250, NM(117), SITE(81927), t133251, uint32_t(4)); }); });
for (Walk t133252(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t133252.next();) { Value x_59836 = t133252.now();
{
(void)({ const Value t133253 = P15_59824; ({ const Value t133254[] = {({ const Value t133255[] = {x_59836, Value((-32.2)), Value(1.05)}; call(G.ell_805, undefined, t133255, uint32_t(3)); }), TX(152)}; invoke(t133253, NM(116), SITE(81928), t133254, uint32_t(2)); }); });
(void)({ const Value t133256 = P15_59824; ({ const Value t133257[] = {({ const Value t133258[] = {x_59836, Value((-32.2)), Value(1.05)}; call(G.ell_805, undefined, t133258, uint32_t(3)); }), Value(0.25), TX(123), Value(0.8)}; invoke(t133256, NM(117), SITE(81929), t133257, uint32_t(4)); }); });
(void)({ const Value t133259 = P15_59824; ({ const Value t133260[] = {glue({TX(89), Value((num(x_59836) - 0.5)), TX(10358), add(x_59836, Value(0.5)), TX(10358), add(x_59836, Value(0.9)), TX(10359), Value((num(x_59836) - 0.9)), TX(10360)}), TX(70)}; invoke(t133259, NM(116), SITE(81930), t133260, uint32_t(2)); }); });
(void)({ const Value t133261 = P15_59824; ({ const Value t133262[] = {glue({TX(89), Value((num(x_59836) - 0.3)), TX(10361), Value((num(x_59836) - 0.5)), TX(10362)}), Value(0.2), TX(129), Value(0.8)}; invoke(t133261, NM(117), SITE(81931), t133262, uint32_t(4)); }); });
}
}
(void)({ const Value t133263 = P15_59824; ({ const Value t133264[] = {({ const Value t133265[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_805, undefined, t133265, uint32_t(3)); }), TX(70)}; invoke(t133263, NM(116), SITE(81932), t133264, uint32_t(2)); }); });
(void)({ const Value t133266 = P15_59824; ({ const Value t133267[] = {({ const Value t133268[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_805, undefined, t133268, uint32_t(3)); }), Value(0.25), TX(152), Value(0.9)}; invoke(t133266, NM(117), SITE(81933), t133267, uint32_t(4)); }); });
(void)({ const Value t133269 = P15_59824; ({ const Value t133270[] = {({ const Value t133271[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_805, undefined, t133271, uint32_t(3)); }), TX(70)}; invoke(t133269, NM(116), SITE(81934), t133270, uint32_t(2)); }); });
(void)({ const Value t133272 = P15_59824; ({ const Value t133273[] = {({ const Value t133274[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_805, undefined, t133274, uint32_t(3)); }), Value(0.3), TX(152), Value(0.9)}; invoke(t133272, NM(117), SITE(81935), t133273, uint32_t(4)); }); });
(void)({ const Value t133275 = P15_59824; ({ const Value t133276[] = {({ const Value t133277[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_805, undefined, t133277, uint32_t(3)); }), TX(152)}; invoke(t133275, NM(116), SITE(81936), t133276, uint32_t(2)); }); });
(void)({ const Value t133278 = P15_59824; ({ const Value t133279[] = {({ const Value t133280[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_805, undefined, t133280, uint32_t(3)); }), Value(0.25), TX(123), Value(0.8)}; invoke(t133278, NM(117), SITE(81937), t133279, uint32_t(4)); }); });
(void)({ const Value t133281 = P15_59824; ({ const Value t133282[] = {TX(10363), Value(0.35), TX(70), Value(0.9)}; invoke(t133281, NM(117), SITE(81938), t133282, uint32_t(4)); }); });
(void)({ const Value t133283 = P15_59824; ({ const Value t133284[] = {TX(10364), TX(70)}; invoke(t133283, NM(116), SITE(81939), t133284, uint32_t(2)); }); });
(void)({ const Value t133285 = P15_59824; ({ const Value t133286[] = {({ const Value t133287[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box5_806, undefined, t133287, uint32_t(5)); }), TX(152)}; invoke(t133285, NM(116), SITE(81940), t133286, uint32_t(2)); }); });
(void)({ const Value t133288 = P15_59824; ({ const Value t133289[] = {({ const Value t133290[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box5_806, undefined, t133290, uint32_t(5)); }), Value(0.3), TX(123), Value(0.8)}; invoke(t133288, NM(117), SITE(81941), t133289, uint32_t(4)); }); });
(void)({ const Value t133291 = P15_59824; ({ const Value t133292[] = {({ const Value t133293[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box5_806, undefined, t133293, uint32_t(5)); }), TX(70)}; invoke(t133291, NM(116), SITE(81942), t133292, uint32_t(2)); }); });
(void)({ const Value t133294 = P15_59824; ({ const Value t133295[] = {({ const Value t133296[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t133296, uint32_t(5)); }), TX(116)}; invoke(t133294, NM(116), SITE(81943), t133295, uint32_t(2)); }); });
(void)({ const Value t133297 = P15_59824; ({ const Value t133298[] = {({ const Value t133299[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_805, undefined, t133299, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t133297, NM(116), SITE(81944), t133298, uint32_t(2)); }); });
Value G22_59827 = TX(10365);
(void)({ const Value t133300 = P15_59824; ({ const Value t133301[] = {G22_59827, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t133300, NM(127), SITE(81945), t133301, uint32_t(4)); }); });
(void)({ const Value t133302 = P15_59824; ({ const Value t133303[] = {G22_59827, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t133302, NM(117), SITE(81946), t133303, uint32_t(4)); }); });
(void)({ const Value t133304 = P15_59824; ({ const Value t133305[] = {TX(10366), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t133304, NM(116), SITE(81947), t133305, uint32_t(2)); }); });
(void)({ const Value t133306 = P15_59824; ({ const Value t133307[] = {TX(10366), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t133306, NM(127), SITE(81948), t133307, uint32_t(4)); }); });
(void)({ const Value t133308 = P15_59824; ({ const Value t133309[] = {({ const Value t133310[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box5_806, undefined, t133310, uint32_t(5)); }), TX(116)}; invoke(t133308, NM(116), SITE(81949), t133309, uint32_t(2)); }); });
(void)({ const Value t133311 = P15_59824; ({ const Value t133312[] = {({ const Value t133313[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box5_806, undefined, t133313, uint32_t(5)); }), Value(0.3), TX(123), Value(0.8)}; invoke(t133311, NM(117), SITE(81950), t133312, uint32_t(4)); }); });
(void)({ const Value t133314 = P15_59824; ({ const Value t133315[] = {({ const Value t133316[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box5_806, undefined, t133316, uint32_t(5)); }), TX(70)}; invoke(t133314, NM(116), SITE(81951), t133315, uint32_t(2)); }); });
(void)({ const Value t133317 = P15_59824; ({ const Value t133318[] = {({ const Value t133319[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box5_806, undefined, t133319, uint32_t(5)); }), Value(0.4), TX(152), Value(0.9)}; invoke(t133317, NM(117), SITE(81952), t133318, uint32_t(4)); }); });
(void)({ const Value t133320 = P15_59824; ({ const Value t133321[] = {({ const Value t133322[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box5_806, undefined, t133322, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t133320, NM(116), SITE(81953), t133321, uint32_t(2)); }); });
for (Walk t133323(listed({Value(28.6), Value(42.2)})); t133323.next();) { Value x_59837 = t133323.now();
(void)({ const Value t133324 = P15_59824; ({ const Value t133325[] = {({ const Value t133326[] = {x_59837, Value((-48.8)), Value(1.3)}; call(G.ell_805, undefined, t133326, uint32_t(3)); }), TX(152)}; invoke(t133324, NM(116), SITE(81954), t133325, uint32_t(2)); }); });
}
(void)({ const Value t133327[] = {P15_59824, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror_811, undefined, t133327, uint32_t(5)); });
return undefined;
}
// draw 35147
Value w9142(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60660 = c[0]; Value L5_60661 = c[1]; Value X_60662 = c[2]; 
const Value t138772 = listOf(({ const Value t138771[] = {P15_60660, L5_60661, X_60662, made(SHAPE(1476), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap_926, undefined, t138771, uint32_t(4)); })); Value x_60663 = element(t138772, 0.0); Value y_60664 = element(t138772, 1.0);
(void)({ const Value t138773[] = {P15_60660, ({ const Value t138774[] = {Value((num(x_60663) * 0.52)), Value(0.0), Value((num(x_60663) * 0.36)), Value((num(y_60664) - 1.0))}; call(G.between_937, undefined, t138774, uint32_t(4)); }), Value(0.0), y_60664, Value(0.15)}; call(G.raise_929, undefined, t138773, uint32_t(5)); });
(void)({ const Value t138775[] = {P15_60660, Value((num(x_60663) * 0.52)), Value((num(x_60663) * 0.36)), Value(0.0), Value((num(y_60664) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_923, undefined, t138775, uint32_t(7)); });
(void)({ const Value t138776[] = {P15_60660, ({ const Value t138777[] = {Value((num(x_60663) * 0.52)), Value(0.0), Value((num(x_60663) * 0.36)), Value((num(y_60664) - 1.0))}; call(G.two3_935, undefined, t138777, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t138776, uint32_t(4)); });
(void)({ const Value t138778[] = {P15_60660, ({ const Value t138779[] = {Value((num(x_60663) * 0.58)), Value(0.0), Value((num(x_60663) * 0.42)), Value((num(y_60664) - 1.0))}; call(G.two3_935, undefined, t138779, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim2_925, undefined, t138778, uint32_t(4)); });
(void)({ const Value t138780[] = {P15_60660, ({ const Value t138781[] = {Value((num(x_60663) * 0.86)), Value(0.0), Value((num(x_60663) * 0.8)), Value((num(y_60664) - 10.0)), Value(2.0)}; call(G.two3_935, undefined, t138781, uint32_t(5)); }), Value(0.22)}; call(G.fold_928, undefined, t138780, uint32_t(3)); });
return undefined;
}
// draw 35295
Value w9160(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60752 = c[0]; Value L5_60753 = c[1]; Value X_60754 = c[2]; 
const Value t139000 = listOf(({ const Value t138999[] = {P15_60752, L5_60753, X_60754, made(SHAPE(1477), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap_926, undefined, t138999, uint32_t(4)); })); Value x_60755 = element(t139000, 0.0); Value y_60756 = element(t139000, 1.0);
(void)({ const Value t139001[] = {P15_60752, glue({TX(122), ({ const Value t139002[] = {Value((num(y_60756) * 0.18))}; call(G.N3_922, undefined, t139002, uint32_t(1)); }), TX(124), ({ const Value t139003[] = {Value((num(x_60755) * 0.62))}; call(G.N3_922, undefined, t139003, uint32_t(1)); }), TX(1), ({ const Value t139004[] = {Value((num(y_60756) * 0.18))}; call(G.N3_922, undefined, t139004, uint32_t(1)); }), TX(67), ({ const Value t139005[] = {Value((num(x_60755) * 0.56))}; call(G.N3_922, undefined, t139005, uint32_t(1)); }), TX(1), ({ const Value t139006[] = {Value((num(y_60756) * 0.9))}; call(G.N3_922, undefined, t139006, uint32_t(1)); }), TX(160), ({ const Value t139007[] = {Value((num(y_60756) * 0.94))}; call(G.N3_922, undefined, t139007, uint32_t(1)); }), TX(124), ({ const Value t139008[] = {Value(((-num(x_60755)) * 0.56))}; call(G.N3_922, undefined, t139008, uint32_t(1)); }), TX(1), ({ const Value t139009[] = {Value((num(y_60756) * 0.9))}; call(G.N3_922, undefined, t139009, uint32_t(1)); }), TX(67), ({ const Value t139010[] = {Value(((-num(x_60755)) * 0.62))}; call(G.N3_922, undefined, t139010, uint32_t(1)); }), TX(1), ({ const Value t139011[] = {Value((num(y_60756) * 0.18))}; call(G.N3_922, undefined, t139011, uint32_t(1)); }), TX(160), ({ const Value t139012[] = {Value((num(y_60756) * 0.18))}; call(G.N3_922, undefined, t139012, uint32_t(1)); }), TX(91)}), Value(0.0), y_60756, Value(0.15)}; call(G.raise_929, undefined, t139001, uint32_t(5)); });
(void)({ const Value t139013[] = {P15_60752, Value(0.0), Value(0.0), Value((num(y_60756) * 0.14)), Value((num(y_60756) * 0.96)), Value(5.0), Value((num(x_60755) * 0.5)), made(SHAPE(1486), {Value(26.0), Value(34.0)})}; call(G.wing2_924, undefined, t139013, uint32_t(8)); });
(void)({ const Value t139014[] = {P15_60752, Value((num(x_60755) * 1.42)), Value((num(x_60755) * 1.4)), Value(0.0), add(L5_60753, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1473), {Value(4.0)})}; call(G.wing2_924, undefined, t139014, uint32_t(8)); });
if (!truthy(get(get(P15_60752, NM(171), SITE(83954)), NM(655), SITE(83955)))) {
(void)({ const Value t139015[] = {P15_60752, glue({TX(122), ({ const Value t139016[] = {Value((num(y_60756) * 0.18))}; call(G.N3_922, undefined, t139016, uint32_t(1)); }), TX(124), ({ const Value t139017[] = {Value((num(x_60755) * 0.62))}; call(G.N3_922, undefined, t139017, uint32_t(1)); }), TX(1), ({ const Value t139018[] = {Value((num(y_60756) * 0.18))}; call(G.N3_922, undefined, t139018, uint32_t(1)); }), TX(67), ({ const Value t139019[] = {Value((num(x_60755) * 0.56))}; call(G.N3_922, undefined, t139019, uint32_t(1)); }), TX(1), ({ const Value t139020[] = {Value((num(y_60756) * 0.9))}; call(G.N3_922, undefined, t139020, uint32_t(1)); }), TX(160), ({ const Value t139021[] = {Value((num(y_60756) * 0.94))}; call(G.N3_922, undefined, t139021, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_928, undefined, t139015, uint32_t(4)); });
}

(void)({ const Value t139022 = P15_60752; ({ const Value t139023[] = {f9161(0.0, 8.0, L5_60753), TX(70), Value(0.9)}; invoke(t139022, NM(116), SITE(83956), t139023, uint32_t(3)); }); });
(void)({ const Value t139024 = P15_60752; ({ const Value t139025[] = {f9161(21.0, 8.0, L5_60753), TX(70), Value(0.9)}; invoke(t139024, NM(129), SITE(83957), t139025, uint32_t(3)); }); });
(void)({ const Value t139026 = P15_60752; ({ const Value t139027[] = {f9161(0.0, 8.0, L5_60753), Value(0.7), TX(116), Value(0.8)}; invoke(t139026, NM(117), SITE(83958), t139027, uint32_t(4)); }); });
(void)({ const Value t139028 = P15_60752; ({ const Value t139029[] = {f9161(21.0, 8.0, L5_60753), Value(0.7), TX(116), Value(0.8)}; invoke(t139028, NM(128), SITE(83959), t139029, uint32_t(4)); }); });
(void)({ const Value t139030[] = {P15_60752, listed({listed({Value(27.0), Value(43.0)}), listed({Value(35.0), Value(43.0)}), listed({Value(37.0), Value(52.0)}), listed({Value(25.0), Value(52.0)})}), made(SHAPE(1490), {Value(1.2), Value(1.6)})}; call(G.hole3_930, undefined, t139030, uint32_t(3)); });
(void)({ const Value t139031 = P15_60752; ({ const Value t139032[] = {TX(11326), Value(0.8), TX(128), Value(1.0)}; invoke(t139031, NM(128), SITE(83960), t139032, uint32_t(4)); }); });
return undefined;
}
// function 35602
Value w9202(const Call& c) { (void)c;   const Value s2_60978 = c.fn->held_()[0];  Value i_60979 = c[0]; 
return ({ const Value t139507[] = {({ const Value t139508 = s2_60978; ({ const Value t139509[] = {i_60979, add(i_60979, Value(2.0))}; invoke(t139508, NM(74), SITE(84017), t139509, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(84016)), undefined, t139507, uint32_t(2)); });
}
// function 36542
Value w9297(const Call& c) { (void)c;   const double m3_61367 = num(c.fn->held_()[0]);  const Value t140863 = listOf(c[0]); Value u_61370 = element(t140863, 0.0); Value v_61371 = element(t140863, 1.0); Value c2_61372 = element(t140863, 2.0); 
return listed({add(u_61370, Value(m3_61367)), v_61371, c2_61372});
}
// door 37243
Value w9340(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61511 = c[0]; 
(void)({ const Value t141719 = D11_61511; ({ const Value t141720[] = {TX(11476), Value(0.5), TX(70), Value(0.7)}; invoke(t141719, NM(117), SITE(85101), t141720, uint32_t(4)); }); });
Value I2_61512 = TX(11584);
(void)({ const Value t141721 = D11_61511; ({ const Value t141722[] = {I2_61512, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t141721, NM(116), SITE(85102), t141722, uint32_t(2)); }); });
{ double h4_61513 = 12.0;
for (; (h4_61513 < 27.0); (void)(h4_61513 = (h4_61513 + 2.0))) {
(void)({ const Value t141724 = D11_61511; ({ const Value t141725[] = {listed({listed({Value(7.0), Value(h4_61513)}), listed({Value(60.0), Value(h4_61513)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t141724, NM(117), SITE(85103), t141725, uint32_t(4)); }); });
} }
(void)({ const Value t141726 = D11_61511; ({ const Value t141727[] = {I2_61512, Value(0.4), TX(70), Value(0.7)}; invoke(t141726, NM(48), SITE(85104), t141727, uint32_t(4)); }); });
(void)({ const Value t141728 = D11_61511; ({ const Value t141729[] = {({ const Value t141730 = D11_61511; ({ const Value t141731[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t141730, NM(476), SITE(85105), t141731, uint32_t(5)); }); }), TX(70)}; invoke(t141728, NM(116), SITE(85106), t141729, uint32_t(2)); }); });
(void)({ const Value t141732 = D11_61511; ({ const Value t141733[] = {({ const Value t141734 = D11_61511; ({ const Value t141735[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t141734, NM(476), SITE(85107), t141735, uint32_t(5)); }); }), TX(152), Value(0.8), Value(1.0)}; invoke(t141732, NM(116), SITE(85108), t141733, uint32_t(4)); }); });
(void)({ const Value t141736[] = {D11_61511, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_969, undefined, t141736, uint32_t(5)); });
(void)({ const Value t141737 = D11_61511; ({ const Value t141738[] = {TX(11585), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t141737, NM(116), SITE(85109), t141738, uint32_t(4)); }); });
(void)({ const Value t141739 = D11_61511; ({ const Value t141740[] = {TX(11586), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t141739, NM(116), SITE(85110), t141740, uint32_t(2)); }); });
(void)({ const Value t141741 = D11_61511; ({ const Value t141742[] = {TX(11586), Value(0.4), TX(70), Value(0.8)}; invoke(t141741, NM(48), SITE(85111), t141742, uint32_t(4)); }); });
(void)({ const Value t141743[] = {D11_61511, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_968, undefined, t141743, uint32_t(4)); });
return undefined;
}
// floor 38671
Value w9470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t142534 = c[0]; needObject(t142534); Value zb_61963 = get(t142534, NM(1586), SITE(85649)); Value floor9_61964 = get(t142534, NM(175), SITE(85650)); Value tar5_61965 = get(t142534, NM(1504), SITE(85651)); Value ground8_61966 = get(t142534, NM(640), SITE(85652)); Value slabs2_61967 = get(t142534, NM(94), SITE(85653)); Value sharp_61968 = get(t142534, NM(1587), SITE(85654)); 
Value K2_61969 = get(self, NM(1195), SITE(85655)); const Value t142535 = K2_61969; needObject(t142535); Value c2_61970 = get(t142535, NM(186), SITE(85656)); Value L5_61971 = get(t142535, NM(207), SITE(85657)); Value css12_61972 = get(t142535, NM(555), SITE(85658)); Value mixc18_61973 = get(t142535, NM(556), SITE(85659)); Value frost_61974 = get(t142535, NM(584), SITE(85660)); Value PX_61975 = get(t142535, NM(592), SITE(85661)); Value PY_61976 = get(t142535, NM(593), SITE(85662)); Value edge7_61977 = Value(function(w9471, "edge7", 1, {self}, 2)); Value high4_61978 = Value(function(w9472, "high4", 1, {self}, 2)); Value dX_61979 = get(get(self, NM(81), SITE(85663)), NM(1414), SITE(85664)); Value O2_61980 = get(get(self, NM(81), SITE(85665)), NM(498), SITE(85666)); Value X0_61981 = get(self, NM(60), SITE(85667)); Value Xe_61982 = get(self, NM(129), SITE(85668)); Value look7_61983 = get(self, NM(256), SITE(85669)); Value KB_61984 = Value(function(w9473, "KB", 1, {self}, 2)); Value stone3_61985 = ({ const Value t142536[] = {({ const Value t142537 = L5_61971; ({ const Value t142538[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t142537, NM(193), SITE(85670), t142538, uint32_t(1)); }); }), Value(0.5)}; call(frost_61974, undefined, t142536, uint32_t(2)); }); Value pave2_61986 = ({ const Value t142539[] = {({ const Value t142540 = L5_61971; ({ const Value t142541[] = {({ const Value t142542 = floor9_61964; ({ const Value t142543[] = {Value(function(w9474, "", 1, {}, 2))}; invoke(t142542, NM(16), SITE(85671), t142543, uint32_t(1)); }); })}; invoke(t142540, NM(193), SITE(85672), t142541, uint32_t(1)); }); }), Value(0.6)}; call(frost_61974, undefined, t142539, uint32_t(2)); });

Value band7_61988 = Value(function(w9477, "band7", 4, {X0_61981, Xe_61982, c2_61970, zb_61963, edge7_61977, PX_61975, PY_61976, high4_61978, dX_61979, O2_61980}, 2));
(void)({ const Value t142544 = c2_61970; invoke(t142544, NM(119), SITE(85673), nullptr, uint32_t(0)); });
for (Walk t142545(get(self, NM(329), SITE(85674))); t142545.next();) { const Value t142546 = listOf(t142545.now()); Value a2_62020 = element(t142546, 0.0); Value b_62021 = element(t142546, 1.0);
(void)f9477(a2_62020, b_62021, Value(G.KERB_1088), Value(99.0), undefined, undefined, X0_61981, Xe_61982, c2_61970, zb_61963, edge7_61977, PX_61975, PY_61976, high4_61978, dX_61979, O2_61980);
}
(void)f9478(pave2_61986, css12_61972, c2_61970);
if (truthy(lengthOf(get(self, NM(365), SITE(85675)), SITE(85676)))) {
{
(void)({ const Value t142547 = c2_61970; invoke(t142547, NM(119), SITE(85677), nullptr, uint32_t(0)); });
for (Walk t142548(get(self, NM(365), SITE(85678))); t142548.next();) { const Value t142549 = listOf(t142548.now()); Value a2_62022 = element(t142549, 0.0); Value b_62023 = element(t142549, 1.0);
(void)f9477(a2_62022, b_62023, Value((G.KERB_1088 - 0.05)), KB_61984, Value((-0.12)), Value((-0.12)), X0_61981, Xe_61982, c2_61970, zb_61963, edge7_61977, PX_61975, PY_61976, high4_61978, dX_61979, O2_61980);
}
(void)f9478(({ const Value t142550[] = {tar5_61965, get(L5_61971, NM(104), SITE(85679)), Value(0.14)}; call(mixc18_61973, undefined, t142550, uint32_t(3)); }), css12_61972, c2_61970);
(void)({ const Value t142551 = c2_61970; invoke(t142551, NM(119), SITE(85680), nullptr, uint32_t(0)); });
for (Walk t142552(get(self, NM(365), SITE(85681))); t142552.next();) { const Value t142553 = listOf(t142552.now()); Value a2_62024 = element(t142553, 0.0); Value b_62025 = element(t142553, 1.0);
{ double n3_62026 = 0.0;
for (; (n3_62026 <= 4.0); (n3_62026 = (n3_62026 + 1.0))) {
{
Value X_62027 = ({ const Value t142555[] = {add(a2_62024, Value(1.6)), Value((num(b_62025) - 1.6)), Value((n3_62026 / 4.0))}; call(G.mix3_265, undefined, t142555, uint32_t(3)); }); Value z_62028 = ({ const Value t142556[] = {X_62027}; call(edge7_61977, undefined, t142556, uint32_t(1)); });
(void)({ const Value t142557 = c2_61970; ({ const Value t142558[] = {({ const Value t142559[] = {X_62027, Value(((num(z_62028) - G.KERB_1088) - 0.1))}; call(PX_61975, undefined, t142559, uint32_t(2)); }), ({ const Value t142560[] = {Value((num(({ const Value t142561[] = {X_62027}; call(high4_61978, undefined, t142561, uint32_t(1)); })) - 0.12)), Value(((num(z_62028) - G.KERB_1088) - 0.1))}; call(PY_61976, undefined, t142560, uint32_t(2)); })}; invoke(t142557, NM(326), SITE(85682), t142558, uint32_t(2)); }); });
(void)({ const Value t142562 = c2_61970; ({ const Value t142563[] = {({ const Value t142564[] = {X_62027, Value(((num(z_62028) - G.KERB_1088) - 2.0))}; call(PX_61975, undefined, t142564, uint32_t(2)); }), ({ const Value t142565[] = {Value((num(({ const Value t142566[] = {X_62027}; call(high4_61978, undefined, t142566, uint32_t(1)); })) - 0.12)), Value(((num(z_62028) - G.KERB_1088) - 2.0))}; call(PY_61976, undefined, t142565, uint32_t(2)); })}; invoke(t142562, NM(276), SITE(85683), t142563, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t142570 = ({ const Value t142567[] = {({ const Value t142568 = L5_61971; ({ const Value t142569[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t142568, NM(193), SITE(85684), t142569, uint32_t(1)); }); }), Value(0.55)}; call(css12_61972, undefined, t142567, uint32_t(2)); }); set(c2_61970, NM(289), t142570, SITE(85685)); t142570; });
(void)({ const double t142571 = 1.6; set(c2_61970, NM(290), Value(t142571), SITE(85686)); t142571; });
(void)({ const Value t142572 = c2_61970; invoke(t142572, NM(291), SITE(85687), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t142573 = c2_61970; invoke(t142573, NM(119), SITE(85688), nullptr, uint32_t(0)); });
for (Walk t142574(get(self, NM(329), SITE(85689))); t142574.next();) { const Value t142575 = listOf(t142574.now()); Value a2_62029 = element(t142575, 0.0); Value b_62030 = element(t142575, 1.0);
(void)f9477(a2_62029, b_62030, Value(function(w9479, "", 1, {KB_61984}, 2)), KB_61984, Value((-0.12)), Value(0.0), X0_61981, Xe_61982, c2_61970, zb_61963, edge7_61977, PX_61975, PY_61976, high4_61978, dX_61979, O2_61980);
}
(void)f9478(({ const Value t142576[] = {stone3_61985, get(L5_61971, NM(104), SITE(85690)), Value(0.45)}; call(mixc18_61973, undefined, t142576, uint32_t(3)); }), css12_61972, c2_61970);
(void)({ const Value t142577 = c2_61970; invoke(t142577, NM(119), SITE(85691), nullptr, uint32_t(0)); });
for (Walk t142578(get(self, NM(329), SITE(85692))); t142578.next();) { const Value t142579 = listOf(t142578.now()); Value a2_62032 = element(t142579, 0.0); Value b_62033 = element(t142579, 1.0);
(void)f9477(a2_62032, b_62033, KB_61984, Value(function(w9480, "", 1, {KB_61984}, 2)), undefined, undefined, X0_61981, Xe_61982, c2_61970, zb_61963, edge7_61977, PX_61975, PY_61976, high4_61978, dX_61979, O2_61980);
}
(void)f9478(stone3_61985, css12_61972, c2_61970);
Value ink2_61990 = ({ const Value t142580[] = {({ const Value t142581[] = {get(K2_61969, NM(49), SITE(85693)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.4)}; call(mixc18_61973, undefined, t142581, uint32_t(3)); }), Value(0.32)}; call(css12_61972, undefined, t142580, uint32_t(2)); });
if (truthy(slabs2_61967)) {
{
(void)({ const Value t142582 = c2_61970; invoke(t142582, NM(119), SITE(85694), nullptr, uint32_t(0)); });
for (Walk t142583(get(self, NM(329), SITE(85695))); t142583.next();) { const Value t142584 = listOf(t142583.now()); Value a__62040 = element(t142584, 0.0); Value b__62041 = element(t142584, 1.0);
{
double a2_62042 = Jmax(num(a__62040), num(X0_61981)); double b_62043 = Jmin(num(b__62041), num(Xe_61982));
if ((b_62043 <= a2_62042)) {
continue;
}
for (Walk t142585(listed({Value(3.5), Value(4.2)})); t142585.next();) { Value d_62044 = t142585.now();
(void)f9475(Value(a2_62042), Value(b_62043), d_62044, Value(0.0), false, zb_61963, edge7_61977, c2_61970, PX_61975, PY_61976, high4_61978, dX_61979, X0_61981, O2_61980);
}
if (less(sharp_61968, Value(0.05), 1)) {
{ double X_62045 = (std::ceil((a2_62042 / 1.4)) * 1.4);
for (; (X_62045 < b_62043); (void)(X_62045 = (X_62045 + 1.4))) {
(void)({ double t142589 = X_62045; Value t142590 = ({ Value t142588 = ({ const Value t142587[] = {Value(X_62045)}; call(KB_61984, undefined, t142587, uint32_t(1)); }); add(t142588, Value(G.EDGE2_1089)); }); f9481(Value(t142589), t142590, G.WALK_1090, edge7_61977, high4_61978, c2_61970, PX_61975, PY_61976, zb_61963); });
} }
}
}
}
(void)({ const Value t142591 = ink2_61990; set(c2_61970, NM(289), t142591, SITE(85696)); t142591; });
(void)({ const double t142592 = 0.8; set(c2_61970, NM(290), Value(t142592), SITE(85697)); t142592; });
(void)({ const Value t142593 = c2_61970; invoke(t142593, NM(291), SITE(85698), nullptr, uint32_t(0)); });
}
}
Value turf_61992 = ({ const Value t142594[] = {({ const Value t142595[] = {ground8_61966, ({ const Value t142596 = L5_61971; ({ const Value t142597[] = {listed({Value(96.0), Value(122.0), Value(62.0)})}; invoke(t142596, NM(193), SITE(85699), t142597, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_61973, undefined, t142595, uint32_t(3)); }), Value(0.9)}; call(frost_61974, undefined, t142594, uint32_t(2)); }); Value earth2_61993 = ({ const Value t142598[] = {({ const Value t142599 = L5_61971; ({ const Value t142600[] = {get(look7_61983, NM(1391), SITE(85700))}; invoke(t142599, NM(193), SITE(85701), t142600, uint32_t(1)); }); }), Value(0.7)}; call(frost_61974, undefined, t142598, uint32_t(2)); });
(void)({ const Value t142601 = c2_61970; invoke(t142601, NM(119), SITE(85702), nullptr, uint32_t(0)); });
for (Walk t142602(get(self, NM(876), SITE(85703))); t142602.next();) { Value p_62050 = t142602.now();
(void)({ double t142603 = (G.WALK_1090 - 0.16); double t142604 = (G.STRIP_1091 + 0.1); f9482(p_62050, t142603, t142604, Value(function(w9483, "", 4, {band7_61988, X0_61981, Xe_61982, c2_61970, zb_61963, edge7_61977, PX_61975, PY_61976, high4_61978, dX_61979, O2_61980}, 2))); });
}
(void)f9478(({ const Value t142605[] = {stone3_61985, pave2_61986, Value(0.3)}; call(mixc18_61973, undefined, t142605, uint32_t(3)); }), css12_61972, c2_61970);
(void)({ const Value t142606 = c2_61970; invoke(t142606, NM(119), SITE(85704), nullptr, uint32_t(0)); });
for (Walk t142607(get(self, NM(876), SITE(85705))); t142607.next();) { Value p_62055 = t142607.now();
{
if (!equal(get(p_62055, NM(83), SITE(85706)), TX(11596))) {
continue;
}
(void)({ double t142608 = G.WALK_1090; f9482(p_62055, t142608, G.STRIP_1091, band7_61988); });
(void)f9482(p_62055, (G.STRIP_1091 + 0.1), 99.0, band7_61988);
}
}
(void)f9478(turf_61992, css12_61972, c2_61970);
(void)({ const Value t142609 = c2_61970; invoke(t142609, NM(119), SITE(85707), nullptr, uint32_t(0)); });
for (Walk t142610(get(self, NM(876), SITE(85708))); t142610.next();) { Value p_62056 = t142610.now();
{
if (equal(get(p_62056, NM(83), SITE(85709)), TX(11596))) {
continue;
}
(void)({ double t142611 = G.WALK_1090; f9482(p_62056, t142611, G.STRIP_1091, band7_61988); });
if (equal(get(p_62056, NM(83), SITE(85710)), TX(11597))) {
(void)f9482(p_62056, (G.STRIP_1091 + 0.4), 99.0, band7_61988);
}
}
}
(void)f9478(earth2_61993, css12_61972, c2_61970);
Value courts_61995 = ({ const Value t142612 = get(self, NM(876), SITE(85711)); ({ const Value t142613[] = {Value(function(w9484, "", 1, {}, 2))}; invoke(t142612, NM(70), SITE(85712), t142613, uint32_t(1)); }); });
if (truthy(({ const Value t142615 = lengthOf(courts_61995, SITE(85713)); !truthy(t142615) ? t142615 : ({ const Value t142614 = get(look7_61983, NM(2911), SITE(85714)); truthy(t142614) ? t142614 : slabs2_61967; }); }))) {
{
Value tint4_62058 = ({ const Value t142616 = get(look7_61983, NM(2911), SITE(85715)); truthy(t142616) ? t142616 : floor9_61964; });
if (truthy(get(look7_61983, NM(2911), SITE(85716)))) {
{
(void)({ const Value t142617 = c2_61970; invoke(t142617, NM(119), SITE(85717), nullptr, uint32_t(0)); });
for (Walk t142618(courts_61995); t142618.next();) { Value p_62059 = t142618.now();
(void)({ Value t142619 = get(p_62059, NM(60), SITE(85718)); Value t142620 = get(p_62059, NM(129), SITE(85719)); f9477(t142619, t142620, Value((G.STRIP_1091 + 0.1)), Value(99.0), undefined, undefined, X0_61981, Xe_61982, c2_61970, zb_61963, edge7_61977, PX_61975, PY_61976, high4_61978, dX_61979, O2_61980); });
}
(void)f9478(({ const Value t142621[] = {({ const Value t142622 = L5_61971; ({ const Value t142623[] = {tint4_62058}; invoke(t142622, NM(193), SITE(85720), t142623, uint32_t(1)); }); }), Value(0.6)}; call(frost_61974, undefined, t142621, uint32_t(2)); }), css12_61972, c2_61970);
}
}
(void)({ const Value t142624 = c2_61970; invoke(t142624, NM(119), SITE(85721), nullptr, uint32_t(0)); });
for (Walk t142625(courts_61995); t142625.next();) { Value p_62060 = t142625.now();
{
{ double d_62061 = (G.STRIP_1091 + 1.6); double n3_62062 = 0.0;
for (; (d_62061 < 18.0); (void)(d_62061 = (d_62061 + 1.5)), (n3_62062 = (n3_62062 + 1.0))) {
{
(void)({ double t142627 = Jmax(num(X0_61981), num(get(p_62060, NM(60), SITE(85722)))); double t142628 = Jmin(num(Xe_61982), num(get(p_62060, NM(129), SITE(85723)))); f9475(Value(t142627), Value(t142628), Value(d_62061), Value(0.0), false, zb_61963, edge7_61977, c2_61970, PX_61975, PY_61976, high4_61978, dX_61979, X0_61981, O2_61980); });
if (less(sharp_61968, Value(0.05), 1)) {
{
{ Value X_62063 = ({ Value t142630 = get(p_62060, NM(60), SITE(85724)); add(t142630, Value((truthy(double(i32(n3_62062) & i32(1.0))) ? 0.8 : 1.6))); });
for (; ({ Value t142631 = X_62063; less(t142631, get(p_62060, NM(129), SITE(85725)), 0); }); (void)(X_62063 = add(X_62063, Value(1.6)))) {
if ((less(X_62063, X0_61981, 1) && less(X_62063, Xe_61982, 0))) {
(void)({ Value t142632 = X_62063; double t142633 = (d_62061 - 1.5); f9481(t142632, Value(t142633), d_62061, edge7_61977, high4_61978, c2_61970, PX_61975, PY_61976, zb_61963); });
}
} }
}
}
}
} }
}
}
(void)({ const Value t142638 = ({ const Value t142634[] = {({ const Value t142635[] = {get(K2_61969, NM(49), SITE(85726)), ({ const Value t142636 = L5_61971; ({ const Value t142637[] = {tint4_62058}; invoke(t142636, NM(193), SITE(85727), t142637, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_61973, undefined, t142635, uint32_t(3)); }), Value((0.2 + (0.16 * num(sharp_61968))))}; call(css12_61972, undefined, t142634, uint32_t(2)); }); set(c2_61970, NM(289), t142638, SITE(85728)); t142638; });
(void)({ const double t142639 = 0.8; set(c2_61970, NM(290), Value(t142639), SITE(85729)); t142639; });
(void)({ const Value t142640 = c2_61970; invoke(t142640, NM(291), SITE(85730), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// townAt 39329
Value w9531(const Call& c) { (void)c;     Value K2_62284 = c[0]; Value X_62285 = c[1]; 
return ({ const Value t143011 = get(K2_62284, NM(450), SITE(86032)); ({ const Value t143012[] = {Value(function(w9532, "", 1, {X_62285}, 2))}; invoke(t143011, NM(208), SITE(86033), t143012, uint32_t(1)); }); });
}
// pick 40054
Value w9551(const Call& c) { (void)c;     Value r4_62355 = c[0]; const Value t143109 = listOf(c[1]); Value a2_62356 = element(t143109, 0.0); Value b_62357 = element(t143109, 1.0); 
return add(a2_62356, Value(((num(b_62357) - num(a2_62356)) * num(r4_62355))));
}
// level 40092
Value w9558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_62395 = c[0]; Value low9_62396 = c[1]; 
double lo_62397 = 1000000000.0; double hi_62398 = (-1000000000.0);
{ double q2_62403 = (-6.0);
for (; (q2_62403 <= 6.0); (q2_62403 = (q2_62403 + 1.0))) {
{
Value h4_62404 = ({ const Value t143166 = get(self, NM(4), SITE(86161)); ({ const Value t143167[] = {({ Value t143169 = get(b_62395, NM(103), SITE(86162)); add(t143169, Value(({ double t143168 = (q2_62403 / 6.0); (t143168 * num(get(b_62395, NM(295), SITE(86163)))); }))); })}; invoke(t143166, NM(42), SITE(86164), t143167, uint32_t(1)); }); });
(void)(lo_62397 = Jmin(lo_62397, num(h4_62404)));
(void)(hi_62398 = Jmax(hi_62398, num(h4_62404)));
}
} }
Value X3_62399 = ({ const Value t143170 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t143171[] = {Value(function(w9559, "", 1, {b_62395}, 2))}; invoke(t143170, NM(16), SITE(86165), t143171, uint32_t(1)); }); }); double edge7_62400 = num(({ const Value t143172 = global(NM(14), SITE(86166)); ({ Arr* t143173 = array(1); spread(t143173, ({ const Value t143174 = X3_62399; ({ const Value t143175[] = {Value(function(w9560, "", 1, {self}, 2))}; invoke(t143174, NM(16), SITE(86167), t143175, uint32_t(1)); }); })); const Value t143173r = invoke(t143172, NM(130), SITE(86168), t143173->a, uint32_t(t143173->n)); keep(t143173); t143173r; }); })); Value most2_62401 = ({ const Value t143176[] = {get(b_62395, NM(450), SITE(86169)), Value(edge7_62400)}; call(G.sill_1173, undefined, t143176, uint32_t(2)); }); Value here3_62402 = ({ const Value t143177 = get(self, NM(4), SITE(86170)); ({ const Value t143178[] = {get(b_62395, NM(103), SITE(86171))}; invoke(t143177, NM(42), SITE(86172), t143178, uint32_t(1)); }); });
if (equal(get(b_62395, NM(83), SITE(86173)), TX(2273))) {
{
if (((lo_62397 < 24.0) || (hi_62398 > 420.0))) {
return null;
}
(void)({ const double t143179 = 0.0; set(b_62395, NM(207), Value(t143179), SITE(86174)); t143179; });
}
} else {
{
(void)({ const double t143181 = ({ double t143180 = (num(here3_62402) - (num(low9_62396) * num(most2_62401))); Jmin(t143180, (lo_62397 - 1.6)); }); set(b_62395, NM(207), Value(t143181), SITE(86175)); t143181; });
if (((({ double t143182 = (num(here3_62402) - num(get(b_62395, NM(207), SITE(86176)))); (t143182 > (num(most2_62401) * 1.05)); }) || ({ double t143184 = ({ double t143183 = hi_62398; (t143183 - num(get(b_62395, NM(207), SITE(86177)))); }); (t143184 > (num(most2_62401) * 1.5)); })) || less(get(b_62395, NM(207), SITE(86178)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t143186 = std::sqrt(({ Value t143185 = get(b_62395, NM(450), SITE(86179)); (num(t143185) * num(get(b_62395, NM(57), SITE(86180)))); })); set(b_62395, NM(58), Value(t143186), SITE(86181)); t143186; });
(void)({ const double t143188 = (std::log(({ Value t143187 = get(b_62395, NM(57), SITE(86182)); (num(t143187) / num(get(b_62395, NM(450), SITE(86183)))); })) / 2.0); set(b_62395, NM(329), Value(t143188), SITE(86184)); t143188; });
return b_62395;
}
// lo 40820
Value f9620(double X_62795, Value PY_62756, Value land2_62754, Value n3_62742, Value f3_62762, double dx2_62788, double z2_62783) { 
return ({ const Value t144242[] = {({ Value t144246 = get(({ Value t144243 = get(land2_62754, NM(855), SITE(86935)); element(t144243, add(n3_62742, Value(1.0))); }), NM(140), SITE(86936)); element(t144246, ({ const Value t144244 = land2_62754; ({ const Value t144245[] = {add(n3_62742, Value(1.0)), f3_62762, Value(Jround((X_62795 / dx2_62788)))}; invoke(t144244, NM(1494), SITE(86937), t144245, uint32_t(3)); }); })); }), Value(z2_62783)}; call(PY_62756, undefined, t144242, uint32_t(2)); });
}
// gothic 41113
Value w9642(const Call& c) { (void)c;     Value P15_62921 = c[0]; Value l_62922 = c[1]; Value q2_62923 = c[2]; 
const Value t144371 = P15_62921; needObject(t144371); Value c2_62924 = get(t144371, NM(186), SITE(87028));
(void)({ const Value t144372 = c2_62924; invoke(t144372, NM(119), SITE(87029), nullptr, uint32_t(0)); });
for (Walk t144373(l_62922); t144373.next();) { const Value t144374 = listOf(t144373.now()); Value a2_62925 = element(t144374, 0.0); Value b_62926 = element(t144374, 1.0); Value w_62927 = element(t144374, 2.0); Value h4_62928 = element(t144374, 3.0);
{
(void)({ const Value t144375 = c2_62924; ({ const Value t144376[] = {({ const Value t144377 = P15_62921; ({ const Value t144378[] = {a2_62925}; invoke(t144377, NM(477), SITE(87030), t144378, uint32_t(1)); }); }), ({ const Value t144379 = P15_62921; ({ const Value t144380[] = {b_62926}; invoke(t144379, NM(560), SITE(87031), t144380, uint32_t(1)); }); })}; invoke(t144375, NM(326), SITE(87032), t144376, uint32_t(2)); }); });
(void)({ const Value t144381 = c2_62924; ({ const Value t144382[] = {({ const Value t144383 = P15_62921; ({ const Value t144384[] = {a2_62925}; invoke(t144383, NM(477), SITE(87033), t144384, uint32_t(1)); }); }), ({ const Value t144385 = P15_62921; ({ const Value t144386[] = {Value(({ Value t144387 = add(b_62926, h4_62928); (num(t144387) - (num(w_62927) * 0.8)); }))}; invoke(t144385, NM(560), SITE(87034), t144386, uint32_t(1)); }); })}; invoke(t144381, NM(276), SITE(87035), t144382, uint32_t(2)); }); });
(void)({ const Value t144388 = c2_62924; ({ const Value t144389[] = {({ const Value t144390 = P15_62921; ({ const Value t144391[] = {a2_62925}; invoke(t144390, NM(477), SITE(87036), t144391, uint32_t(1)); }); }), ({ const Value t144392 = P15_62921; ({ const Value t144393[] = {Value(({ Value t144394 = add(b_62926, h4_62928); (num(t144394) - (num(w_62927) * 0.2)); }))}; invoke(t144392, NM(560), SITE(87037), t144393, uint32_t(1)); }); }), ({ const Value t144395 = P15_62921; ({ const Value t144396[] = {add(a2_62925, Value((num(w_62927) / 2.0)))}; invoke(t144395, NM(477), SITE(87038), t144396, uint32_t(1)); }); }), ({ const Value t144397 = P15_62921; ({ const Value t144398[] = {add(b_62926, h4_62928)}; invoke(t144397, NM(560), SITE(87039), t144398, uint32_t(1)); }); })}; invoke(t144388, NM(327), SITE(87040), t144389, uint32_t(4)); }); });
(void)({ const Value t144399 = c2_62924; ({ const Value t144400[] = {({ const Value t144401 = P15_62921; ({ const Value t144402[] = {add(a2_62925, w_62927)}; invoke(t144401, NM(477), SITE(87041), t144402, uint32_t(1)); }); }), ({ const Value t144403 = P15_62921; ({ const Value t144404[] = {Value(({ Value t144405 = add(b_62926, h4_62928); (num(t144405) - (num(w_62927) * 0.2)); }))}; invoke(t144403, NM(560), SITE(87042), t144404, uint32_t(1)); }); }), ({ const Value t144406 = P15_62921; ({ const Value t144407[] = {add(a2_62925, w_62927)}; invoke(t144406, NM(477), SITE(87043), t144407, uint32_t(1)); }); }), ({ const Value t144408 = P15_62921; ({ const Value t144409[] = {Value(({ Value t144410 = add(b_62926, h4_62928); (num(t144410) - (num(w_62927) * 0.8)); }))}; invoke(t144408, NM(560), SITE(87044), t144409, uint32_t(1)); }); })}; invoke(t144399, NM(327), SITE(87045), t144400, uint32_t(4)); }); });
(void)({ const Value t144411 = c2_62924; ({ const Value t144412[] = {({ const Value t144413 = P15_62921; ({ const Value t144414[] = {add(a2_62925, w_62927)}; invoke(t144413, NM(477), SITE(87046), t144414, uint32_t(1)); }); }), ({ const Value t144415 = P15_62921; ({ const Value t144416[] = {b_62926}; invoke(t144415, NM(560), SITE(87047), t144416, uint32_t(1)); }); })}; invoke(t144411, NM(276), SITE(87048), t144412, uint32_t(2)); }); });
}
}
(void)({ const Value t144419 = ({ const Value t144417 = P15_62921; ({ const Value t144418[] = {q2_62923}; invoke(t144417, NM(178), SITE(87049), t144418, uint32_t(1)); }); }); set(c2_62924, NM(27), t144419, SITE(87050)); t144419; });
(void)({ const Value t144420 = c2_62924; invoke(t144420, NM(204), SITE(87051), nullptr, uint32_t(0)); });
return undefined;
}
// draw 41287
Value w9653(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62979 = c[0]; Value r4_62980 = c[1]; Value s2_62981 = c[2]; 
(void)({ const Value t144657 = P15_62979; ({ const Value t144658[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_1212}; invoke(t144657, NM(570), SITE(87144), t144658, uint32_t(5)); }); });
(void)({ const Value t144659 = P15_62979; ({ const Value t144660[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t144661 = P15_62979; ({ const Value t144662[] = {G.COPPER_1214}; invoke(t144661, NM(565), SITE(87145), t144662, uint32_t(1)); }); })}; invoke(t144659, NM(562), SITE(87146), t144660, uint32_t(2)); }); });
(void)({ const Value t144663 = P15_62979; ({ const Value t144664[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_62981, made(SHAPE(510), {Value(1.0), Value(0.3)})}; invoke(t144663, NM(569), SITE(87147), t144664, uint32_t(10)); }); });
(void)({ const Value t144665 = P15_62979; ({ const Value t144666[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_1212}; invoke(t144665, NM(570), SITE(87148), t144666, uint32_t(5)); }); });
(void)({ const Value t144667 = P15_62979; ({ const Value t144668[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_62981, Value(1.0)), made(SHAPE(510), {Value(1.0), Value(0.3)})}; invoke(t144667, NM(569), SITE(87149), t144668, uint32_t(10)); }); });
Value l_62982 = Value(array());
{ double e_62983 = 0.0;
for (; (e_62983 <= 10.0); (e_62983 = (e_62983 + 1.0))) {
{
double t_62984 = (M_PI * (1.0 - (e_62983 / 10.0)));
(void)({ const Value t144670 = l_62982; ({ const Value t144671[] = {listed({Value((20.0 + (12.5 * std::cos(t_62984)))), Value((24.3 + (7.6 * std::sin(t_62984))))})}; invoke(t144670, NM(2), SITE(87150), t144671, uint32_t(1)); }); });
}
} }
(void)({ const Value t144672 = P15_62979; ({ const Value t144673[] = {l_62982, ({ const Value t144674 = P15_62979; ({ const Value t144675[] = {G.COPPER_1214}; invoke(t144674, NM(565), SITE(87151), t144675, uint32_t(1)); }); })}; invoke(t144672, NM(562), SITE(87152), t144673, uint32_t(2)); }); });
(void)({ const Value t144676 = P15_62979; ({ const Value t144677[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_1212}; invoke(t144676, NM(476), SITE(87153), t144677, uint32_t(5)); }); });
(void)({ const Value t144678[] = {P15_62979, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_1214, Value(0.2)}; call(G.tri_1218, undefined, t144678, uint32_t(7)); });
(void)({ const Value t144679[] = {P15_62979, Value(20.0), Value(36.0)}; call(G.cross2_1220, undefined, t144679, uint32_t(3)); });
(void)({ const Value t144680 = P15_62979; ({ const Value t144681[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_1212}; invoke(t144680, NM(476), SITE(87154), t144681, uint32_t(5)); }); });
(void)({ const Value t144682 = P15_62979; ({ const Value t144683[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_1212}; invoke(t144682, NM(562), SITE(87155), t144683, uint32_t(2)); }); });
for (Walk t144684(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t144684.next();) { Value a2_62985 = t144684.now();
(void)({ const Value t144685 = P15_62979; ({ const Value t144686[] = {a2_62985, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t144685, NM(570), SITE(87156), t144686, uint32_t(5)); }); });
}
(void)({ const Value t144687 = P15_62979; ({ const Value t144688[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t144687, NM(476), SITE(87157), t144688, uint32_t(5)); }); });
return undefined;
}
// chimney 44645
Value w9954(const Call& c) { (void)c;     Value P15_64601 = c[0]; Value a2_64602 = c[1]; Value h4_64603 = c[2]; Value w_64604 = c[3]; Value t149271 = c[4]; if (t149271.undef()) t149271 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_64605 = t149271; 
(void)({ const Value t149272 = P15_64601; ({ const Value t149273[] = {Value((num(a2_64602) - (num(w_64604) / 2.0))), Value(0.0), w_64604, h4_64603, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_64604) * 0.62))}; invoke(t149272, NM(570), SITE(90347), t149273, uint32_t(6)); }); });
{ double e_64606 = 0.0;
for (; (e_64606 < 3.0); (e_64606 = (e_64606 + 1.0))) {
{
double u_64607 = (0.8 + (e_64606 * 0.072)); double q2_64608 = ((num(w_64604) * (1.0 - (0.38 * u_64607))) / 2.0);
(void)({ const Value t149275 = P15_64601; ({ const Value t149276[] = {Value((num(a2_64602) - q2_64608)), Value((num(h4_64603) * u_64607)), Value((q2_64608 * 2.0)), Value((num(h4_64603) * 0.036)), bands_64605, Value(false)}; invoke(t149275, NM(476), SITE(90348), t149276, uint32_t(6)); }); });
}
} }
(void)({ const Value t149277 = P15_64601; ({ const Value t149278[] = {a2_64602, add(h4_64603, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t149277, NM(133), SITE(90349), t149278, uint32_t(6)); }); });
return undefined;
}
// function 45643
Value w10016(const Call& c) { (void)c;   const double W9_65192 = num(c.fn->held_()[0]);  Value __65195 = c[0]; Value e_65196 = c[1]; 
return listed({listed({Value(((-W9_65192) + (num(e_65196) * 8.7))), Value(0.0)}), listed({Value(((-W9_65192) + (num(e_65196) * 8.7))), Value(10.4)})});
}
// court 46218
Value w10071(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65591 = c[0]; Value r4_65592 = c[1]; Value s2_65593 = c[2]; 
{ double e_65594 = 0.0;
for (; (e_65594 < 3.0); (e_65594 = (e_65594 + 1.0))) {
{
double a2_65595 = ((-36.0) + (e_65594 * 24.0)); double f3_65596 = (5.0 + double(i32((num(({ const Value t152103[] = {s2_65593, Value(e_65594)}; call(G.hash_268, undefined, t152103, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t152104 = P15_65591; ({ const Value t152105[] = {Value(a2_65595), Value((-1.0)), Value(23.4), Value(((f3_65596 * 3.5) + 2.0)), ({ Value t152107 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t152107, double(i32((num(({ const Value t152106[] = {s2_65593, Value(e_65594), Value(1.0)}; call(G.hash_268, undefined, t152106, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t152104, NM(476), SITE(92000), t152105, uint32_t(5)); }); });
(void)({ const Value t152108 = P15_65591; ({ const Value t152109[] = {Value((a2_65595 + 1.6)), Value(2.0), Value(7.0), Value(f3_65596), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_65593, Value(e_65594))}; invoke(t152108, NM(569), SITE(92001), t152109, uint32_t(9)); }); });
(void)({ const Value t152110 = P15_65591; ({ const Value t152111[] = {listed({listed({Value((a2_65595 - 0.3)), Value(((f3_65596 * 3.5) + 1.0))}), listed({Value((a2_65595 + 2.0)), Value(((f3_65596 * 3.5) + 4.0))}), listed({Value((a2_65595 + 21.4)), Value(((f3_65596 * 3.5) + 4.0))}), listed({Value((a2_65595 + 23.7)), Value(((f3_65596 * 3.5) + 1.0))})}), ({ const Value t152112 = P15_65591; ({ const Value t152113[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t152112, NM(565), SITE(92002), t152113, uint32_t(1)); }); })}; invoke(t152110, NM(562), SITE(92003), t152111, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 47876
Value w10206(const Call& c) { (void)c;     Value a2_66229 = c[0]; 
return listed({listed({a2_66229, Value(0.0)}), listed({a2_66229, Value(1.1)})});
}
// r4 48521
Value f10243(Value a2_66378, Value b_66379, Value c2_66380, Box* n3_66381) { Globals& G = *now_; 
return ({ const Value t153958[] = {a2_66378, b_66379, c2_66380, (n3_66381->v = Value((num(n3_66381->v) + 1.0)))}; call(G.hash_268, undefined, t153958, uint32_t(4)); });
}
Value w10243(const Call& c) { (void)c; const Value a2_66378 = c.fn->held_()[0]; const Value b_66379 = c.fn->held_()[1]; const Value c2_66380 = c.fn->held_()[2]; Box* n3_66381 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f10243(a2_66378, b_66379, c2_66380, n3_66381)); }
// nameOf 50102
Value w10336(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66654 = c[0]; Value k_66655 = c[1]; 
return ({ const Value t154392 = q2_66654; Value t154391 = get(t154392, NM(817), SITE(93392)); if (t154391.none()) { t154391 = (equal(q2_66654, G.CAB_1583) ? TX(176) : ({ const Value t154397 = ({ const Value t154395 = ({ const Value t154393 = global(NM(50), SITE(93394)); ({ const Value t154394[] = {G.CARS_1592}; invoke(t154393, NM(112), SITE(93395), t154394, uint32_t(1)); }); }); ({ const Value t154396[] = {Value(function(w10337, "", 1, {q2_66654}, 2))}; invoke(t154395, NM(208), SITE(93396), t154396, uint32_t(1)); }); }); truthy(t154397) ? t154397 : k_66655; })); set(t154392, NM(817), t154391, SITE(93393)); } t154391; });
}
// kitOf4 51050
Value w10378(const Call& c) { Globals& G = *now_; (void)c;     Value land2_66783 = c[0]; Value type_66784 = c[1]; 
return ({ const Value t154754 = ({ const Value t154753 = ({ const bool t154751 = equal(get(land2_66783, NM(80), SITE(93781)), TX(56)); !t154751 ? Value(t154751) : element(G.ALPS_1640, type_66784); }); truthy(t154753) ? t154753 : ({ Value t154752 = G.LAND_1641; element(t154752, get(land2_66783, NM(80), SITE(93782))); }); }); truthy(t154754) ? t154754 : TX(1114); });
}
// tell 53228
Value w10571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67859 = c[0]; Value how_67860 = c[1]; Value why_67861 = c[2]; Value t157444 = c[3]; if (t157444.undef()) t157444 = Value(0.1); Value wait_67862 = t157444; Value t157445 = c[4]; if (t157445.undef()) t157445 = Value(false); Value beside8_67863 = t157445; 
Value H7_67864 = get(get(self, NM(790), SITE(96509)), NM(1446), SITE(96510));
(void)({ const double t157447 = Jmax(num(({ const Value t157446 = get(o_67859, NM(66), SITE(96511)); truthy(t157446) ? t157446 : Value(0.0); })), 0.9); set(o_67859, NM(66), Value(t157447), SITE(96512)); t157447; });
(void)({ const Value t157448 = get(H7_67864, NM(2162), SITE(96513)); ({ const Value t157449[] = {made(SHAPE(1612), {o_67859, add(wait_67862, Value((0.25 * num(({ const Value t157450 = get(self, NM(790), SITE(96514)); invoke(t157450, NM(1383), SITE(96515), nullptr, uint32_t(0)); }))))), Value(function(w10572, "do", 1, {beside8_67863, H7_67864, how_67860, why_67861, self}, 2))})}; invoke(t157448, NM(2), SITE(96516), t157449, uint32_t(1)); }); });
return undefined;
}
// ours 53755
Value w10608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68110 = c[0]; Value v_68111 = c[1]; Value on14_68112 = c[2]; 
Value T6_68113 = get(self, NM(790), SITE(97433));
(void)({ const bool t158278 = false; set(self, NM(1764), Value(t158278), SITE(97434)); t158278; });
if (truthy(get(self, NM(425), SITE(97435)))) {
{
Value c3_68116 = get(self, NM(425), SITE(97436)); Value e_68117 = ({ const Value t158279 = self; ({ const Value t158280[] = {c3_68116, Value(1.0)}; invoke(t158279, NM(1286), SITE(97437), t158280, uint32_t(2)); }); });
if (truthy(({ const bool t158285 = (!truthy(on14_68112) || !truthy(({ const Value t158281 = get(T6_68113, NM(117), SITE(97438)); ({ const Value t158282[] = {c3_68116}; invoke(t158281, NM(443), SITE(97439), t158282, uint32_t(1)); }); }))); t158285 ? Value(t158285) : ({ const Value t158283 = self; ({ const Value t158284[] = {T6_68113, e_68117, Value((2.5 + (num(get(e_68117, NM(296), SITE(97440))) * 0.4)))}; invoke(t158283, NM(3015), SITE(97441), t158284, uint32_t(3)); }); }); }))) {
(void)({ const Value t158286 = null; set(self, NM(425), t158286, SITE(97442)); t158286; });
} else {
if (truthy(({ const Value t158287 = self; ({ const Value t158288[] = {T6_68113, c3_68116}; invoke(t158287, NM(2185), SITE(97443), t158288, uint32_t(2)); }); }))) {
{
(void)({ const Value t158289 = null; set(self, NM(425), t158289, SITE(97444)); t158289; });
({ const Value t158290 = get(self, NM(1972), SITE(97445)); const Value t158292 = get(t158290, NM(2147), SITE(97446)); const double t158293 = (num(t158292) + 1.0); set(t158290, NM(2147), Value(t158293), SITE(97447)); t158293; });
}
} else {
return ({ const Value t158294 = self; ({ const Value t158295[] = {T6_68113, c3_68116}; invoke(t158294, NM(271), SITE(97448), t158295, uint32_t(2)); }); });
}
}
}
}
if ((!truthy(on14_68112) || less(v_68111, Value(0.5), 0))) {
return null;
}
Value c2_68114 = null; double d_68115 = 0.0;
for (Walk t158296(get(T6_68113, NM(117), SITE(97449))); t158296.next();) { Value o_68118 = t158296.now();
if (truthy(({ const Value t158303 = ({ const Value t158300 = ({ const Value t158299 = ({ const Value t158298 = ({ const Value t158297[] = {o_68118}; call(G.slow_1721, undefined, t158297, uint32_t(1)); }); !truthy(t158298) ? t158298 : Value(less(get(o_68118, NM(370), SITE(97450)), Value(0.0), 1)); }); !truthy(t158299) ? t158299 : Value(!truthy(get(o_68118, NM(780), SITE(97451)))); }); !truthy(t158300) ? t158300 : Value(less(get(o_68118, NM(103), SITE(97452)), s2_68110, 1)); }); !truthy(t158303) ? t158303 : Value(less(({ const Value t158301 = self; ({ const Value t158302[] = {o_68118}; invoke(t158301, NM(81), SITE(97453), t158302, uint32_t(1)); }); }), Value((-0.9)), 1)); }))) {
{
double g_68119 = ({ double t158305 = (num(get(o_68118, NM(103), SITE(97454))) - num(s2_68110)); (t158305 - (num(({ Value t158304 = get(o_68118, NM(85), SITE(97455)); add(t158304, get(T6_68113, NM(85), SITE(97456))); })) / 2.0)); });
if (((((g_68119 > (-0.5)) && (g_68119 < 90.0)) && ({ Value t158306 = add(v_68111, Value(6.0)); less(t158306, get(o_68118, NM(296), SITE(97457)), 1); })) && (!truthy(c2_68114) || (g_68119 < d_68115)))) {
{
(void)(c2_68114 = o_68118);
(void)(d_68115 = g_68119);
}
}
}
}
}
if (!truthy(c2_68114)) {
return null;
}
if (truthy(({ const bool t158311 = ({ double t158308 = d_68115; (t158308 < ({ double t158307 = (9.0 + (Jmax(0.0, (num(v_68111) - num(get(c2_68114, NM(296), SITE(97458))))) * 4.5)); Jmax(t158307, (5.0 + (num(v_68111) * 1.8))); })); }); !t158311 ? Value(t158311) : ({ const Value t158309 = self; ({ const Value t158310[] = {T6_68113, c2_68114, Value(d_68115), Value(1.2), Value(Jmax(num(v_68111), (num(on14_68112) / 3.6)))}; invoke(t158309, NM(1306), SITE(97459), t158310, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t158312 = c2_68114; set(self, NM(425), t158312, SITE(97460)); t158312; });
({ const Value t158313 = get(self, NM(1972), SITE(97461)); const Value t158315 = get(t158313, NM(3056), SITE(97462)); const double t158316 = (num(t158315) + 1.0); set(t158313, NM(3056), Value(t158316), SITE(97463)); t158316; });
return ({ const Value t158317 = self; ({ const Value t158318[] = {T6_68113, c2_68114}; invoke(t158317, NM(271), SITE(97464), t158318, uint32_t(2)); }); });
}
}
(void)({ const bool t158319 = true; set(self, NM(1764), Value(t158319), SITE(97465)); t158319; });
return null;
}
// touch 54461
Value w10670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68398 = c[0]; 
return Value((num(add(({ Value t159242 = ({ const Value t159240[] = {o_68398}; call(G.halfOf_1700, undefined, t159240, uint32_t(1)); }); add(t159242, ({ const Value t159241[] = {self}; call(G.halfOf_1700, undefined, t159241, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// third 54967
Value w10708(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68603 = c[0]; Value v_68604 = c[1]; 
bool over25_68605 = less(get(self, NM(143), SITE(99293)), Value(1.6), 1);
bool slow5_68606 = false; bool block8_68607 = false;
for (Walk t159875(get(self, NM(117), SITE(99294))); t159875.next();) { Value q2_68608 = t159875.now();
{
if (truthy(({ const bool t159876 = less(get(q2_68608, NM(370), SITE(99295)), Value(0.0), 0); t159876 ? Value(t159876) : get(q2_68608, NM(780), SITE(99296)); }))) {
continue;
}
double d_68609 = (num(get(q2_68608, NM(103), SITE(99297))) - num(s2_68603)); double g_68610 = (std::fabs(d_68609) - (num(({ Value t159877 = get(q2_68608, NM(85), SITE(99298)); add(t159877, get(self, NM(85), SITE(99299))); })) / 2.0)); double dv3_68611 = ((d_68609 > 0.0) ? (num(v_68604) - num(get(q2_68608, NM(296), SITE(99300)))) : (num(get(q2_68608, NM(296), SITE(99301))) - num(v_68604)));
if (((less(get(q2_68608, NM(81), SITE(99302)), Value(0.5), 1) && less(get(q2_68608, NM(81), SITE(99303)), Value(1.5), 0)) || equal(get(q2_68608, NM(776), SITE(99304)), Value(1.0)))) {
{
if (((((d_68609 > 0.0) && (dv3_68611 > 0.4)) && (g_68610 < Jmax(13.0, (dv3_68611 * 2.8)))) || (less(get(self, NM(143), SITE(99305)), Value(1.2), 1) && (g_68610 < (3.0 + ((d_68609 < 0.0) ? (0.06 * num(v_68604)) : 0.0)))))) {
(void)(slow5_68606 = true);
}
}
}
if ((less(get(q2_68608, NM(81), SITE(99306)), Value(1.45), 1) || equal(get(q2_68608, NM(776), SITE(99307)), Value(2.0)))) {
{
if ((over25_68605 ? (((d_68609 > 0.0) && (dv3_68611 > 0.0)) && ((g_68610 / dv3_68611) < 1.2)) : ((g_68610 < 2.5) || ((dv3_68611 > 0.0) && ((g_68610 / dv3_68611) < ((d_68609 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block8_68607 = true);
}
}
}
}
}
return Value(((slow5_68606 && !block8_68607) ? 2.0 : 1.0));
}
// P4 55484
Value w10720(const Call& c) { (void)c;     Value t_68805 = c[0]; 
return ({ const Value t160804[] = {t_68805}; construct(global(NM(274), SITE(100486)), t160804, uint32_t(1)); });
}
// worn2 56036
Value w10742(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68880 = c[0]; Value k_68881 = c[1]; 
double x_68882 = Jmod(num(s2_68880), G.LOOP_1833);
return Value(({ double t160939 = ({ double t160937 = (0.5 + (0.23 * num(({ const Value t160935[] = {Value(((x_68882 * 0.83) + (num(k_68881) * 2.1)))}; call(G.sin2_1825, undefined, t160935, uint32_t(1)); })))); (t160937 + (0.15 * num(({ const Value t160936[] = {Value(((x_68882 * 0.197) + (num(k_68881) * 4.3)))}; call(G.sin2_1825, undefined, t160936, uint32_t(1)); })))); }); (t160939 + (0.12 * num(({ const Value t160938[] = {Value(((x_68882 * 2.17) + (num(k_68881) * 1.3)))}; call(G.sin2_1825, undefined, t160938, uint32_t(1)); })))); }));
}
// function 56076
Value w10753(const Call& c) { (void)c;     Value i_68904 = c[0]; 
return Value(equal(get(i_68904, NM(83), SITE(100633)), TX(61)));
}
// near15 56191
double f10787(Value X_69050, Value w_69004) { Globals& G = *now_; 
return ({ Value t161329 = ({ const Value t161326[] = {({ const Value t161327 = w_69004; ({ const Value t161328[] = {X_69050}; invoke(t161327, NM(497), SITE(100843), t161328, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t161326, uint32_t(1)); }); (num(t161329) - G.OURS_289); });
}
Value w10787(const Call& c) { (void)c; const Value w_69004 = c.fn->held_()[0]; return Value(f10787(c[0], w_69004)); }
// on14 56241
Value f10801(Value a2_69113, Value b_69114, Value free4_69014, Value N8_69007) { 
Value k_69115 = ({ const Value t161395[] = {a2_69113, b_69114}; call(free4_69014, undefined, t161395, uint32_t(2)); });
return (truthy(({ const Value t161398 = ({ const Value t161397 = ({ const Value t161396 = k_69115; !truthy(t161396) ? t161396 : Value(less(get(k_69115, NM(1715), SITE(100861)), Value(0.0), 1)); }); !truthy(t161397) ? t161397 : Value(!equal(get(k_69115, NM(83), SITE(100862)), TX(42))); }); !truthy(t161398) ? t161398 : Value(!truthy(f10789(a2_69113, b_69114, 9.0, N8_69007))); })) ? k_69115 : null);
}
Value w10801(const Call& c) { (void)c; const Value free4_69014 = c.fn->held_()[0]; const Value N8_69007 = c.fn->held_()[1]; return Value(f10801(c[0], c[1], free4_69014, N8_69007)); }
// function 56461
Value w10835(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_69342 = c.fn->held_()[0]; const Value on14_69349 = c.fn->held_()[1]; const Value near15_69347 = c.fn->held_()[2]; const Value far8_69348 = c.fn->held_()[3]; const Value j_69341 = c.fn->held_()[4]; const Value area6_69345 = c.fn->held_()[5]; const Value k_69343 = c.fn->held_()[6];  Value h4_69361 = c[0]; 
Value X_69362 = add(S03_69342, Value(({ Value t161829 = ({ const Value t161828[] = {Value(0.0)}; call(h4_69361, undefined, t161828, uint32_t(1)); }); (num(t161829) * G.CELL6_1813); }))); double l_69363 = (7.0 + (24.0 * Jpow(num(({ const Value t161830[] = {Value(1.0)}; call(h4_69361, undefined, t161830, uint32_t(1)); })), 1.4))); double side8_69364 = (less(({ const Value t161831[] = {Value(2.0)}; call(h4_69361, undefined, t161831, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t161832[] = {X_69362, add(X_69362, Value(l_69363))}; call(on14_69349, undefined, t161832, uint32_t(2)); }))) {
(void)({ const Value t161833 = self; ({ const Value t161834[] = {X_69362, Value(l_69363), Value((0.3 + (0.8 * num(({ const Value t161835[] = {Value(3.0)}; call(h4_69361, undefined, t161835, uint32_t(1)); }))))), Value(side8_69364), near15_69347, far8_69348, j_69341, ({ const Value t161836[] = {Value(4.0)}; call(h4_69361, undefined, t161836, uint32_t(1)); }), Value(function(w10836, "", 1, {area6_69345, k_69343}, 2))}; invoke(t161833, NM(3109), SITE(100956), t161834, uint32_t(9)); }); });
}
return undefined;
}
// cheer 56668
Value w10917(const Call& c) { Globals& G = *now_; (void)c;     Value t_69522 = c[0]; 
return made(SHAPE(1715), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t162112[] = {Value((num(t_69522) * 12.0))}; call(G.sin3_1842, undefined, t162112, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t162113[] = {({ const Value t162114[] = {Value((num(t_69522) * 7.0))}; call(G.sin3_1842, undefined, t162114, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162113, uint32_t(1)); }))))});
}
// function 61419
Value w11156(const Call& c) { (void)c;     Value a2_70259 = c[0]; 
return (truthy(({ const Value t163502 = ({ const Value t163501 = a2_70259; !truthy(t163501) ? t163501 : Value(!truthy(get(a2_70259, NM(1135), SITE(101880)))); }); !truthy(t163502) ? t163502 : lengthOf(get(get(a2_70259, NM(846), SITE(101881)), NM(1615), SITE(101882)), SITE(101883)); })) ? a2_70259 : null);
}
// say2 61919
Value w11178(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70330 = c[0]; Value B14_70331 = c[1]; Value T6_70332 = c[2]; Value t_70333 = c[3]; Value x_70334 = c[4]; Value y_70335 = c[5]; Value h4_70336 = c[6]; Value c2_70337 = c[7]; Value t163887 = c[8]; if (t163887.undef()) t163887 = G.WARM9_2061; Value on14_70338 = t163887; 
return ({ const Value t163888 = B14_70331; ({ const Value t163889[] = {t_70333, x_70334, y_70335, h4_70336, ({ const Value t163890 = K2_70330; ({ const Value t163891[] = {(less(get(get(K2_70330, NM(207), SITE(102207)), NM(65), SITE(102208)), Value(0.01), 1) ? ({ const Value t163892 = K2_70330; ({ const Value t163893[] = {({ const Value t163894 = T6_70332; ({ const Value t163895[] = {c2_70337}; invoke(t163894, NM(876), SITE(102202), t163895, uint32_t(1)); }); }), on14_70338, Value((0.85 * num(get(get(K2_70330, NM(207), SITE(102203)), NM(65), SITE(102204)))))}; invoke(t163892, NM(556), SITE(102205), t163893, uint32_t(3)); }); }) : ({ const Value t163896 = T6_70332; ({ const Value t163897[] = {c2_70337}; invoke(t163896, NM(876), SITE(102206), t163897, uint32_t(1)); }); })), Value(0.97)}; invoke(t163890, NM(555), SITE(102209), t163891, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t163888, NM(39), SITE(102210), t163889, uint32_t(7)); }); });
}
// function 62289
Value w11214(const Call& c) { (void)c;     Value __70579 = c[0]; Value e_70580 = c[1]; 
return listed({listed({Value((5.3 + (num(e_70580) * 0.72))), Value(0.0)}), listed({Value((4.6 + (num(e_70580) * 0.72))), Value(1.5)})});
}
// shop 62802
Value w11240(const Call& c) { (void)c;     Value K2_70692 = c[0]; Value i_70693 = c[1]; Value B14_70694 = c[2]; Value T6_70695 = c[3]; 
(void)({ const Value t164981 = B14_70694; ({ const Value t164982[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t164983 = T6_70695; ({ const Value t164984[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t164983, NM(876), SITE(102712), t164984, uint32_t(1)); }); })}; invoke(t164981, NM(120), SITE(102713), t164982, uint32_t(5)); }); });
(void)({ const Value t164985 = B14_70694; ({ const Value t164986[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t164987 = T6_70695; ({ const Value t164988[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t164987, NM(876), SITE(102714), t164988, uint32_t(1)); }); })}; invoke(t164985, NM(120), SITE(102715), t164986, uint32_t(5)); }); });
(void)({ const Value t164989 = T6_70695; ({ const Value t164990[] = {B14_70694}; invoke(t164989, NM(673), SITE(102716), t164990, uint32_t(1)); }); });
(void)({ const Value t164991 = B14_70694; ({ const Value t164992[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t164993 = T6_70695; ({ const Value t164994[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t164993, NM(876), SITE(102717), t164994, uint32_t(1)); }); })}; invoke(t164991, NM(581), SITE(102718), t164992, uint32_t(2)); }); });
for (Walk t164995(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t164995.next();) { Value x_70696 = t164995.now();
(void)({ const Value t164996 = B14_70694; ({ const Value t164997[] = {Value((num(x_70696) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t164998 = T6_70695; ({ const Value t164999[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t164998, NM(876), SITE(102719), t164999, uint32_t(1)); }); })}; invoke(t164996, NM(120), SITE(102720), t164997, uint32_t(5)); }); });
}
(void)({ const Value t165000 = B14_70694; ({ const Value t165001[] = {TX(11910), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t165002 = K2_70692; ({ const Value t165003[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t165002, NM(555), SITE(102721), t165003, uint32_t(2)); }); }), Value(700.0)}; invoke(t165000, NM(39), SITE(102722), t165001, uint32_t(6)); }); });
(void)({ const Value t165004 = B14_70694; ({ const Value t165005[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t165006 = T6_70695; ({ const Value t165007[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t165006, NM(876), SITE(102723), t165007, uint32_t(1)); }); })}; invoke(t165004, NM(120), SITE(102724), t165005, uint32_t(5)); }); });
return undefined;
}
// capOf 63197
Value w11290(const Call& c) { (void)c;     Value len3_70899 = c[0]; 
return (less(len3_70899, Value(2.7), 0) ? listed({Value(0.12), Value(0.55)}) : listed({Value(((-num(len3_70899)) * 0.3)), Value(0.0)}));
}
// function 67967
static Sleeper g11382(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71175 = c[0]; 
Value o_71176 = ({ const Value t167063 = S44_71175; ({ const Value t167064[] = {TX(1131)}; invoke(t167063, NM(1129), SITE(104530), t167064, uint32_t(1)); }); }); Value d_71177 = ({ const Value t167065 = S44_71175; ({ const Value t167066[] = {({ const Value t167067[] = {S44_71175}; call(G.breed_2154, undefined, t167067, uint32_t(1)); }), o_71176}; invoke(t167065, NM(1130), SITE(104531), t167066, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167068 = o_71176; ({ const Value t167069[] = {get(S44_71175, NM(7), SITE(104532)), get(S44_71175, NM(493), SITE(104533))}; invoke(t167068, NM(1127), SITE(104534), t167069, uint32_t(2)); }); })});
Value b_71178 = ({ const Value t167070 = S44_71175; ({ const Value t167071[] = {TX(1279), add(get(S44_71175, NM(7), SITE(104535)), Value(0.8)), Value((num(get(S44_71175, NM(493), SITE(104536))) - 0.05))}; invoke(t167070, NM(411), SITE(104537), t167071, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167072 = o_71176; ({ const Value t167073[] = {TX(1235), Value(1.6), made(SHAPE(298), {TX(1259), Value(1.0)})}; invoke(t167072, NM(1131), SITE(104538), t167073, uint32_t(3)); }); })});
(void)({ const bool t167074 = true; set(d_71177, NM(1132), Value(t167074), SITE(104539)); t167074; });
(void)(co_await Each{({ const Value t167075 = d_71177; ({ const Value t167076[] = {add(get(S44_71175, NM(7), SITE(104540)), Value(0.35)), Value((num(get(S44_71175, NM(493), SITE(104541))) - 0.06))}; invoke(t167075, NM(1127), SITE(104542), t167076, uint32_t(2)); }); })});
(void)({ const double t167077 = 1.0; set(d_71177, NM(370), Value(t167077), SITE(104543)); t167077; });
(void)({ const double t167078 = 0.9; set(d_71177, NM(990), Value(t167078), SITE(104544)); t167078; });
(void)({ const Value t167079 = S44_71175; ({ const Value t167080[] = {TX(1369), Value((-24.0)), d_71177}; invoke(t167079, NM(1113), SITE(104545), t167080, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167081 = o_71176; ({ const Value t167082[] = {TX(1209), ({ const Value t167083 = S44_71175; ({ const Value t167084[] = {Value(5.0), Value(9.0)}; invoke(t167083, NM(126), SITE(104546), t167084, uint32_t(2)); }); })}; invoke(t167081, NM(1131), SITE(104547), t167082, uint32_t(2)); }); })});
(void)({ const double t167085 = 0.0; set(d_71177, NM(990), Value(t167085), SITE(104548)); t167085; });
(void)(co_await Each{({ const Value t167086 = o_71176; ({ const Value t167087[] = {TX(1234), Value(1.4)}; invoke(t167086, NM(1131), SITE(104549), t167087, uint32_t(2)); }); })});
(void)({ const bool t167088 = true; set(b_71178, NM(1135), Value(t167088), SITE(104550)); t167088; });
(void)({ const bool t167089 = false; set(d_71177, NM(1132), Value(t167089), SITE(104551)); t167089; });
(void)(co_await Each{({ const Value t167090 = o_71176; invoke(t167090, NM(143), SITE(104552), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11382(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11382(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68619
static Sleeper g11443(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_71347 = c.fn->held_()[0]; const Value S44_71346 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t168399 = c2_71347; ({ const Value t168400[] = {add(element(get(S44_71346, NM(603), SITE(105471)), 1.0), Value(1.0)), get(G.Z_2151, NM(621), SITE(105472)), made(SHAPE(270), {Value(1.4)})}; invoke(t168399, NM(1127), SITE(105473), t168400, uint32_t(3)); }); })});
(void)({ const bool t168401 = true; set(c2_71347, NM(1135), Value(t168401), SITE(105474)); t168401; });
co_return undefined;
}
Value w11443(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11443(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// life 69425
Value w11469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(846), SITE(105682)), NM(1083), SITE(105683));
}
// function 70201
Value w11563(const Call& c) { (void)c;     Value x_71734 = c[0]; 
return made(SHAPE(1800), {x_71734, null});
}
// crate 70769
Value w11679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72306 = c[0]; Value a2_72307 = c[1]; Value x_72308 = c[2]; Value y_72309 = c[3]; Value m3_72310 = c[4]; Value t_72311 = c[5]; Value line10_72312 = c[6]; 
Value P15_72313 = ({ const Value t170784[] = {K2_72306, a2_72307, x_72308, y_72309, m3_72310, line10_72312}; call(G.pen2_2212, undefined, t170784, uint32_t(6)); });
(void)({ const Value t170785 = P15_72313; ({ const Value t170786[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t170787[] = {TX(886)}; call(t_72311, undefined, t170787, uint32_t(1)); })}; invoke(t170785, NM(476), SITE(107415), t170786, uint32_t(5)); }); });
{ double i_72314 = 0.0;
for (; (i_72314 < 5.0); (i_72314 = (i_72314 + 1.0))) {
(void)({ const Value t170789 = P15_72313; ({ const Value t170790[] = {Value(((-0.26) + (i_72314 * 0.13))), Value(0.36), Value(0.07), ({ const Value t170791[] = {({ const Value t170793 = get(a2_72307, NM(512), SITE(107416)); truthy(t170793) ? t170793 : ({ Value t170792 = listed({TX(863), TX(887), TX(865)}); element(t170792, Jmod(i_72314, 3.0)); }); })}; call(t_72311, undefined, t170791, uint32_t(1)); }), Value(false)}; invoke(t170789, NM(349), SITE(107417), t170790, uint32_t(5)); }); });
} }
return undefined;
}
// step 71020
Value w11708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_72527 = c[0]; 
double dt_72528 = (({ Value t171177 = get(self, NM(502), SITE(107641)); equal(t171177, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t171176 = get(st6_72527, NM(502), SITE(107639)); (num(t171176) - num(get(self, NM(502), SITE(107640)))); })); bool jump_72529 = (((({ Value t171178 = get(self, NM(502), SITE(107642)); equal(t171178, ({ 0.0; undefined; })); }) || (dt_72528 < 0.0)) || (dt_72528 > 2.0)) || ({ double t171181 = std::fabs(({ double t171180 = ({ Value t171179 = get(st6_72527, NM(103), SITE(107643)); (num(t171179) - num(get(self, NM(103), SITE(107644)))); }); (t171180 - (num(get(st6_72527, NM(296), SITE(107645))) * dt_72528)); })); (t171181 > (60.0 + std::fabs(num(get(st6_72527, NM(296), SITE(107646)))))); }));
(void)({ const Value t171182 = get(st6_72527, NM(502), SITE(107647)); set(self, NM(502), t171182, SITE(107648)); t171182; });
(void)({ const Value t171183 = get(st6_72527, NM(103), SITE(107649)); set(self, NM(103), t171183, SITE(107650)); t171183; });
if (jump_72529) {
{
(void)({ const double t171184 = 0.0; set(get(self, NM(117), SITE(107651)), NM(82), Value(t171184), SITE(107652)); t171184; });
(void)({ const double t171186 = Jmod(std::fabs(({ double t171185 = (Jround(num(get(st6_72527, NM(103), SITE(107653)))) * 13.0); (t171185 + Jround(num(get(st6_72527, NM(502), SITE(107654))))); })), 1000000.0); set(self, NM(126), Value(t171186), SITE(107655)); t171186; });
(void)({ const double t171188 = (4.0 * num(({ const Value t171187 = self; invoke(t171187, NM(1383), SITE(107656), nullptr, uint32_t(0)); }))); set(self, NM(1069), Value(t171188), SITE(107657)); t171188; });
if (less(({ const Value t171189 = self; invoke(t171189, NM(1383), SITE(107658), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t171190 = self; ({ const Value t171191[] = {st6_72527, Value(true)}; invoke(t171190, NM(3121), SITE(107659), t171191, uint32_t(2)); }); });
}
}
}
(void)({ const Value t171192 = self; const Value t171194 = get(t171192, NM(1069), SITE(107660)); const double t171195 = (num(t171194) - num(({ const Value t171196[] = {Value(dt_72528), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t171196, uint32_t(3)); }))); set(t171192, NM(1069), Value(t171195), SITE(107661)); t171195; });
if (less(get(self, NM(1069), SITE(107662)), Value(0.0), 0)) {
{
(void)({ const Value t171199 = ({ const Value t171197[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t171198 = self; invoke(t171198, NM(1383), SITE(107663), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix3_265, undefined, t171197, uint32_t(3)); }); set(self, NM(1069), t171199, SITE(107664)); t171199; });
(void)({ const Value t171200 = self; ({ const Value t171201[] = {st6_72527, Value(false)}; invoke(t171200, NM(3121), SITE(107665), t171201, uint32_t(2)); }); });
}
}
{ double i_72530 = (num(lengthOf(get(self, NM(117), SITE(107666)), SITE(107667))) - 1.0);
for (; (i_72530 >= 0.0); (i_72530 = (i_72530 - 1.0))) {
{
Value g_72531 = ({ Value t171203 = get(self, NM(117), SITE(107668)); element(t171203, i_72530); });
(void)({ const Value t171204 = g_72531; const Value t171206 = get(t171204, NM(174), SITE(107669)); const Value t171207 = add(t171206, ({ const Value t171208[] = {Value(dt_72528), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t171208, uint32_t(3)); })); set(t171204, NM(174), t171207, SITE(107670)); t171207; });
double blow3_72532 = (equal(get(get(g_72531, NM(1195), SITE(107672)), NM(1196), SITE(107673)), TX(12009)) ? 0.0 : ((-num(({ const Value t171209 = get(st6_72527, NM(578), SITE(107671)); truthy(t171209) ? t171209 : Value(0.0); }))) / 0.72));
if (less(get(g_72531, NM(174), SITE(107674)), Value(150.0), 1)) {
(void)({ const Value t171210 = g_72531; const Value t171212 = get(t171210, NM(296), SITE(107675)); const double t171213 = (num(t171212) * (1.0 + (0.02 * num(({ const Value t171214[] = {Value(dt_72528), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t171214, uint32_t(3)); }))))); set(t171210, NM(296), Value(t171213), SITE(107676)); t171213; });
}
if (truthy(get(get(g_72531, NM(1195), SITE(107677)), NM(1198), SITE(107678)))) {
{
double c2_72534 = ((({ Value t171215 = get(g_72531, NM(174), SITE(107679)); less(t171215, get(g_72531, NM(664), SITE(107680)), 1); }) && ({ Value t171216 = get(g_72531, NM(174), SITE(107681)); less(t171216, get(g_72531, NM(143), SITE(107682)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t171217 = g_72531; const Value t171219 = get(t171217, NM(186), SITE(107683)); const Value t171220 = add(t171219, ({ const Value t171221[] = {Value((c2_72534 - num(get(g_72531, NM(186), SITE(107684))))), Value(((-dt_72528) * 0.5)), Value((dt_72528 * 0.5))}; call(G.clamp4_264, undefined, t171221, uint32_t(3)); })); set(t171217, NM(186), t171220, SITE(107685)); t171220; });
(void)({ const Value t171222 = g_72531; const Value t171224 = get(t171222, NM(477), SITE(107686)); const Value t171225 = add(t171224, Value(((({ double t171227 = ({ Value t171226 = get(g_72531, NM(296), SITE(107687)); (num(t171226) * num(get(g_72531, NM(370), SITE(107688)))); }); (t171227 * (1.0 - num(get(g_72531, NM(186), SITE(107689))))); }) + blow3_72532) * dt_72528))); set(t171222, NM(477), t171225, SITE(107690)); t171225; });
(void)({ const Value t171228 = g_72531; const Value t171230 = get(t171228, NM(60), SITE(107691)); const Value t171231 = add(t171230, Value(({ double t171234 = ({ double t171233 = ({ double t171232 = (num(get(g_72531, NM(186), SITE(107692))) * dt_72528); (t171232 * num(get(g_72531, NM(296), SITE(107693)))); }); (t171233 / num(get(g_72531, NM(329), SITE(107694)))); }); (t171234 * num(get(g_72531, NM(412), SITE(107695)))); }))); set(t171228, NM(60), t171231, SITE(107696)); t171231; });
}
} else {
(void)({ const Value t171235 = g_72531; const Value t171237 = get(t171235, NM(477), SITE(107697)); const Value t171238 = add(t171237, Value((({ double t171242 = (({ Value t171239 = get(g_72531, NM(296), SITE(107698)); (num(t171239) * num(get(g_72531, NM(370), SITE(107699)))); }) + blow3_72532); (t171242 + (truthy(get(get(g_72531, NM(1195), SITE(107704)), NM(639), SITE(107705))) ? (4.0 * std::sin(num(({ double t171241 = ({ Value t171240 = get(g_72531, NM(174), SITE(107700)); (num(t171240) * num(get(get(g_72531, NM(1195), SITE(107701)), NM(639), SITE(107702)))); }); add(Value(t171241), get(g_72531, NM(2861), SITE(107703))); })))) : 0.0)); }) * dt_72528))); set(t171235, NM(477), t171238, SITE(107706)); t171238; });
}
double x_72533 = ({ double t171244 = ({ Value t171243 = get(g_72531, NM(477), SITE(107707)); (num(t171243) - num(get(st6_72527, NM(103), SITE(107708)))); }); (t171244 / num(get(g_72531, NM(493), SITE(107709)))); });
(void)({ const Value t171245 = g_72531; const Value t171247 = get(t171245, NM(542), SITE(107710)); const Value t171248 = add(t171247, Value((num(get(g_72531, NM(882), SITE(107711))) * dt_72528))); set(t171245, NM(542), t171248, SITE(107712)); t171248; });
if (less(get(g_72531, NM(882), SITE(107713)), Value(0.4), 1)) {
(void)({ const Value t171249 = g_72531; const Value t171251 = get(t171249, NM(882), SITE(107714)); const double t171252 = (num(t171251) - (dt_72528 * 0.25)); set(t171249, NM(882), Value(t171252), SITE(107715)); t171252; });
}
if ((less(Value(x_72533), add(({ Value t171254 = get(st6_72527, NM(595), SITE(107716)); add(t171254, Value(({ Value t171253 = get(g_72531, NM(969), SITE(107717)); (num(t171253) / num(get(g_72531, NM(493), SITE(107718)))); }))); }), Value(1.2)), 1) || (x_72533 < (({ double t171256 = (-num(get(st6_72527, NM(12), SITE(107719)))); (t171256 - ({ Value t171255 = get(g_72531, NM(969), SITE(107720)); (num(t171255) / num(get(g_72531, NM(493), SITE(107721)))); })); }) - 1.2)))) {
(void)({ const Value t171257 = get(self, NM(117), SITE(107722)); ({ const Value t171258[] = {Value(i_72530), Value(1.0)}; invoke(t171257, NM(526), SITE(107723), t171258, uint32_t(2)); }); });
}
}
} }
return self;
}
// function 72178
Value w11739(const Call& c) { Globals& G = *now_; (void)c;   const double s2_72693 = num(c.fn->held_()[0]);  Value q3_72698 = c[0]; 
return Value((((!equal(get(q3_72698, NM(83), SITE(108196)), TX(616)) && !equal(get(q3_72698, NM(83), SITE(108197)), TX(642))) && !equal(get(q3_72698, NM(83), SITE(108198)), TX(623))) || (equal(get(q3_72698, NM(83), SITE(108199)), TX(642)) && (std::fabs(({ double t171878 = (num(get(q3_72698, NM(103), SITE(108200))) - s2_72693); (t171878 + G.SIGN2_2240); })) < 40.0))));
}
// can 72581
Value w11790(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_2442;
}
// hoistHook 72598
Value w11807(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_2430;
}
// function 73215
Value w11884(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73300 = c.fn->held_()[0]; const Value s1_73301 = c.fn->held_()[1]; const Value ph_73294 = c.fn->held_()[2]; const double ca_73297 = num(c.fn->held_()[3]); const double sa_73298 = num(c.fn->held_()[4]); const Value k_73299 = c.fn->held_()[5];  Value U2_73302 = c[0]; Value Z7_73303 = c[1]; Value lod_73304 = c[2]; 
Value m3_73305 = ({ const Value t172815[] = {add(Value((num(U2_73302) * 0.1)), s0_73300), ({ Value t172816 = add(Value((num(Z7_73303) * 0.1)), s1_73301); add(t172816, Value((num(ph_73294) * 0.004))); })}; call(G.fb_2264, undefined, t172815, uint32_t(2)); }); double w_73306 = (0.06 * num(m3_73305)); double x_73307 = (({ double t172817 = (num(U2_73302) * ca_73297); (t172817 + (num(Z7_73303) * sa_73298)); }) + w_73306); double y_73308 = (({ double t172818 = ((-num(U2_73302)) * sa_73298); (t172818 + (num(Z7_73303) * ca_73297)); }) + w_73306); Value g_73309 = ({ const Value t172819[] = {add(Value(((x_73307 * num(k_73299)) * 0.16)), s0_73300), add(Value(((y_73308 * num(k_73299)) * 0.085)), s1_73301)}; call(G.wo_2265, undefined, t172819, uint32_t(2)); }); double wave2_73310 = (0.5 + (0.5 * std::sin(({ double t172820 = ((y_73308 * num(k_73299)) * 1.55); (t172820 + (5.0 * num(m3_73305))); })))); double q2_73311 = ({ double t172821 = (((num(g_73309) * 0.8) + (0.2 * wave2_73310)) - 0.5); (t172821 + (0.14 * num(m3_73305))); }); Value big4_73312 = ({ const Value t172822[] = {({ Value t172825 = ({ const Value t172823[] = {add(Value((num(U2_73302) * 0.16)), s1_73301), add(Value((num(Z7_73303) * 0.16)), s0_73300)}; call(G.fb_2264, undefined, t172823, uint32_t(2)); }); add(t172825, Value((0.25 * num(({ const Value t172824[] = {Value((num(U2_73302) * 0.6)), add(Value((num(Z7_73303) * 0.6)), s1_73301)}; call(G.fb_2264, undefined, t172824, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_267, undefined, t172822, uint32_t(3)); });
(void)(G.A_2266 = Value((num(({ const Value t172826[] = {Value(0.36), ({ const Value t172827[] = {Value(q2_73311), Value((-0.04)), Value(0.34)}; call(G.ease_267, undefined, t172827, uint32_t(3)); }), lod_73304}; call(G.mix3_265, undefined, t172826, uint32_t(3)); })) * num(big4_73312))));
(void)(G.H3_2267 = Value((0.012 * q2_73311)));
(void)(G.O_2268 = Value((0.16 * (1.0 - num(g_73309)))));
return undefined;
}
// next 74268
Value w11942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73647 = c[0]; 
Value form2_73648 = ({ const Value t173584 = self; ({ const Value t173585[] = {q2_73647}; invoke(t173584, NM(3169), SITE(109172), t173585, uint32_t(1)); }); });
(void)({ const Value t173589 = made(SHAPE(1846), {q2_73647, Value(true), form2_73648, ({ const Value t173586[] = {get(q2_73647, NM(83), SITE(109173)), get(q2_73647, NM(863), SITE(109174)), get(q2_73647, NM(1252), SITE(109175)), get(q2_73647, NM(492), SITE(109176)), add(get(q2_73647, NM(2861), SITE(109177)), Value(1.0)), ({ const Value t173587 = self; ({ const Value t173588[] = {q2_73647, form2_73648}; invoke(t173587, NM(3170), SITE(109178), t173588, uint32_t(2)); }); })}; call(G.shape5_7538, undefined, t173586, uint32_t(6)); })}); set(self, NM(2133), t173589, SITE(109179)); t173589; });
return undefined;
}
// road 76826
Value w12112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74613 = c[0]; Value R6_74614 = c[1]; 
const Value t176618 = K2_74613; needObject(t176618); Value c2_74615 = get(t176618, NM(186), SITE(111769)); Value box11_74616 = get(t176618, NM(476), SITE(111770)); Value right2_74617 = get(t176618, NM(595), SITE(111771)); Value css12_74618 = get(t176618, NM(555), SITE(111772)); Value mixc18_74619 = get(t176618, NM(556), SITE(111773)); Value L5_74620 = get(t176618, NM(207), SITE(111774)); Value here3_74621 = get(t176618, NM(501), SITE(111775)); Value PX_74622 = get(t176618, NM(592), SITE(111776)); Value PY_74623 = get(t176618, NM(593), SITE(111777)); Value world_74624 = get(t176618, NM(500), SITE(111778)); Value WHITE36_74625 = get(t176618, NM(1225), SITE(111779)); Value smear_74626 = get(t176618, NM(645), SITE(111780)); Value W9_74627 = get(self, NM(997), SITE(111781)); Value g_74628 = get(W9_74627, NM(640), SITE(111782));
if (truthy(get(here3_74621, NM(720), SITE(111783)))) {
return undefined;
}
Value wet7_74629 = get(here3_74621, NM(754), SITE(111784)); Value sky3_74630 = ({ const Value t176619[] = {get(L5_74620, NM(579), SITE(111785)), WHITE36_74625, Value((0.18 * num(get(L5_74620, NM(576), SITE(111786)))))}; call(mixc18_74619, undefined, t176619, uint32_t(3)); }); Value hh_74631 = ({ const Value t176620[] = {get(here3_74621, NM(42), SITE(111787)), get(R6_74614, NM(1593), SITE(111788))}; call(PY_74623, undefined, t176620, uint32_t(2)); }); Value hn_74632 = ({ const Value t176621[] = {get(here3_74621, NM(42), SITE(111789)), Value(28.1)}; call(PY_74623, undefined, t176621, uint32_t(2)); });
(void)({ const Value t176622 = TX(241); set(c2_74615, NM(325), t176622, SITE(111790)); t176622; });

if (less(wet7_74629, Value(0.05), 1)) {
{
Value d_74641 = ({ const Value t176623 = c2_74615; ({ const Value t176624[] = {Value(0.0), Value((num(hh_74631) - 3.0)), Value(0.0), add(hn_74632, Value(3.0))}; invoke(t176623, NM(301), SITE(111791), t176624, uint32_t(4)); }); });
double mud_74642 = (1.0 - ({ double t176627 = (0.85 * num(({ const Value t176625 = get(R6_74614, NM(86), SITE(111792)); ({ const Value t176626[] = {Value(function(w12117, "", 2, {}, 2)), Value(0.0)}; invoke(t176625, NM(132), SITE(111793), t176626, uint32_t(2)); }); }))); (t176627 / num(lengthOf(get(R6_74614, NM(86), SITE(111794)), SITE(111795)))); }));
(void)({ const Value t176628 = d_74641; ({ const Value t176629[] = {Value(0.0), ({ const Value t176630[] = {sky3_74630, Value(((0.34 * num(wet7_74629)) * mud_74642))}; call(css12_74618, undefined, t176630, uint32_t(2)); })}; invoke(t176628, NM(45), SITE(111796), t176629, uint32_t(2)); }); });
(void)({ const Value t176631 = d_74641; ({ const Value t176632[] = {Value(1.0), ({ const Value t176633[] = {({ const Value t176634[] = {get(L5_74620, NM(13), SITE(111797)), get(L5_74620, NM(104), SITE(111798)), Value(0.5)}; call(mixc18_74619, undefined, t176634, uint32_t(3)); }), Value(((0.34 * num(wet7_74629)) * mud_74642))}; call(css12_74618, undefined, t176633, uint32_t(2)); })}; invoke(t176631, NM(45), SITE(111799), t176632, uint32_t(2)); }); });
(void)({ Value t176635 = get(R6_74614, NM(1502), SITE(111800)); f12116(t176635, get(R6_74614, NM(1503), SITE(111801)), c2_74615, R6_74614); });
(void)({ const Value t176636 = d_74641; set(c2_74615, NM(27), t176636, SITE(111802)); t176636; });
(void)({ const Value t176637 = c2_74615; invoke(t176637, NM(204), SITE(111803), nullptr, uint32_t(0)); });
double line10_74643 = ((less(get(here3_74621, NM(489), SITE(111806)), Value(0.04), 0) && less(get(here3_74621, NM(1385), SITE(111807)), Value(0.1), 0)) ? ({ Value t176640 = ({ const Value t176638[] = {Value((0.24 - num(get(g_74628, NM(767), SITE(111804))))), Value(0.0), Value(0.2)}; call(G.ease_267, undefined, t176638, uint32_t(3)); }); (num(t176640) * num(({ const Value t176639[] = {get(g_74628, NM(767), SITE(111805)), Value(0.002), Value(0.05)}; call(G.ease_267, undefined, t176639, uint32_t(3)); }))); }) : 0.0);
if (((line10_74643 > 0.03) && less(smear_74626, Value(9.0), 0))) {
{
(void)({ const Value t176643 = ({ const Value t176641[] = {({ const Value t176642[] = {get(R6_74614, NM(1420), SITE(111808)), WHITE36_74625, Value(0.08)}; call(mixc18_74619, undefined, t176642, uint32_t(3)); }), Value((0.7 * line10_74643))}; call(css12_74618, undefined, t176641, uint32_t(2)); }); set(c2_74615, NM(27), t176643, SITE(111809)); t176643; });
for (Walk t176644(({ const Value t176645 = R6_74614; invoke(t176645, NM(1615), SITE(111810), nullptr, uint32_t(0)); })); t176644.next();) { Value z_74646 = t176644.now();
{
(void)f12113(z_74646, 0.3, c2_74615, R6_74614);
(void)({ const Value t176646 = c2_74615; invoke(t176646, NM(204), SITE(111811), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_74628, NM(3173), SITE(111812)), Value(0.05), 1) || less(get(here3_74621, NM(3171), SITE(111813)), Value(0.03), 1))) {
{
(void)({ Value t176647 = get(R6_74614, NM(1502), SITE(111814)); f12116(t176647, get(R6_74614, NM(1503), SITE(111815)), c2_74615, R6_74614); });
(void)({ const Value t176651 = ({ const Value t176648[] = {({ const Value t176649[] = {get(L5_74620, NM(579), SITE(111816)), WHITE36_74625, Value(0.5)}; call(mixc18_74619, undefined, t176649, uint32_t(3)); }), Value(({ double t176650 = (0.16 * num(get(g_74628, NM(3173), SITE(111817)))); (t176650 + (0.22 * num(get(here3_74621, NM(3171), SITE(111818))))); }))}; call(css12_74618, undefined, t176648, uint32_t(2)); }); set(c2_74615, NM(27), t176651, SITE(111819)); t176651; });
(void)({ const Value t176652 = c2_74615; invoke(t176652, NM(204), SITE(111820), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_74621, NM(1385), SITE(111821)), Value(0.02), 1)) {
{
Value q2_74647 = ({ const Value t176653[] = {get(here3_74621, NM(1385), SITE(111822)), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t176653, uint32_t(3)); }); Value snow2_74648 = ({ const Value t176654[] = {get(L5_74620, NM(104), SITE(111823)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t176655 = (0.22 + (0.16 * num(get(L5_74620, NM(606), SITE(111824))))); (t176655 + (0.62 * num(get(L5_74620, NM(576), SITE(111825))))); }))}; call(mixc18_74619, undefined, t176654, uint32_t(3)); });
(void)({ Value t176656 = get(R6_74614, NM(1502), SITE(111826)); f12116(t176656, get(R6_74614, NM(1503), SITE(111827)), c2_74615, R6_74614); });
(void)({ const Value t176658 = ({ const Value t176657[] = {snow2_74648, Value((0.9 * num(q2_74647)))}; call(css12_74618, undefined, t176657, uint32_t(2)); }); set(c2_74615, NM(27), t176658, SITE(111828)); t176658; });
(void)({ const Value t176659 = c2_74615; invoke(t176659, NM(204), SITE(111829), nullptr, uint32_t(0)); });
Value slush_74649 = ({ const Value t176660[] = {snow2_74648, get(R6_74614, NM(1420), SITE(111830)), Value((0.95 - (0.25 * num(({ const Value t176661[] = {get(here3_74621, NM(1385), SITE(111831)), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t176661, uint32_t(3)); })))))}; call(mixc18_74619, undefined, t176660, uint32_t(3)); });
(void)({ const Value t176664 = ({ const Value t176662[] = {slush_74649, Value((0.9 * (1.0 - (0.35 * num(({ const Value t176663[] = {get(here3_74621, NM(1385), SITE(111832)), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t176663, uint32_t(3)); }))))))}; call(css12_74618, undefined, t176662, uint32_t(2)); }); set(c2_74615, NM(27), t176664, SITE(111833)); t176664; });
for (Walk t176665(({ const Value t176666 = R6_74614; invoke(t176666, NM(1615), SITE(111834), nullptr, uint32_t(0)); })); t176665.next();) { Value z_74650 = t176665.now();
{
(void)f12113(z_74650, 0.24, c2_74615, R6_74614);
(void)({ const Value t176667 = c2_74615; invoke(t176667, NM(204), SITE(111835), nullptr, uint32_t(0)); });
}
}
{
Value grit_74651 = ({ const Value t176668[] = {snow2_74648, ({ const Value t176669 = L5_74620; ({ const Value t176670[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t176669, NM(193), SITE(111836), t176670, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_74619, undefined, t176668, uint32_t(3)); }); Value n3_74652 = get(R6_74614, NM(1416), SITE(111837)); Value dX_74653 = get(R6_74614, NM(1414), SITE(111838));
(void)({ const Value t176672 = ({ const Value t176671[] = {grit_74651, Value((0.34 * num(q2_74647)))}; call(css12_74618, undefined, t176671, uint32_t(2)); }); set(c2_74615, NM(27), t176672, SITE(111839)); t176672; });
(void)({ Value t176673 = Value(function(w12119, "", 1, {R6_74614}, 2)); Value t176674 = Value(function(w12120, "", 1, {R6_74614}, 2)); f12118(t176673, t176674, G.sanded_1837, c2_74615, K2_74613, dX_74653, n3_74652, PX_74622, PY_74623, world_74624); });
(void)({ const Value t176676 = ({ const Value t176675[] = {grit_74651, Value((0.42 * num(q2_74647)))}; call(css12_74618, undefined, t176675, uint32_t(2)); }); set(c2_74615, NM(27), t176676, SITE(111840)); t176676; });
Value some2_74655 = Value(function(w12121, "some2", 1, {world_74624}, 2));
(void)({ Value t176677 = Value(function(w12122, "", 1, {R6_74614}, 2)); f12118(t176677, Value(function(w12123, "", 1, {R6_74614}, 2)), some2_74655, c2_74615, K2_74613, dX_74653, n3_74652, PX_74622, PY_74623, world_74624); });
(void)({ Value t176678 = Value(function(w12124, "", 1, {R6_74614}, 2)); f12118(t176678, Value(function(w12125, "", 1, {R6_74614}, 2)), some2_74655, c2_74615, K2_74613, dX_74653, n3_74652, PX_74622, PY_74623, world_74624); });
}
(void)({ const Value t176681 = ({ const Value t176679[] = {({ const Value t176680[] = {snow2_74648, get(L5_74620, NM(13), SITE(111841)), Value(0.25)}; call(mixc18_74619, undefined, t176680, uint32_t(3)); }), Value((0.5 * num(q2_74647)))}; call(css12_74618, undefined, t176679, uint32_t(2)); }); set(c2_74615, NM(27), t176681, SITE(111842)); t176681; });
(void)({ const Value t176682 = c2_74615; invoke(t176682, NM(119), SITE(111843), nullptr, uint32_t(0)); });
for (Walk t176683(({ Arr* t176685 = array(2); spread(t176685, (truthy(get(K2_74613, NM(366), SITE(111844))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t176685->push(listed({Value(28.4), Value(0.16)})); Value{t176685}; })); t176683.next();) { const Value t176684 = listOf(t176683.now()); Value z_74673 = element(t176684, 0.0); Value up6_74674 = element(t176684, 1.0);
{
double m3_74675 = ({ Value t176686 = get(K2_74613, NM(116), SITE(111845)); (num(t176686) / num(add(z_74673, get(K2_74613, NM(587), SITE(111846))))); });
{ double X_74676 = (std::floor((num(get(K2_74613, NM(498), SITE(111847))) / 2.6)) * 2.6);
for (; ({ double t176688 = X_74676; less(Value(t176688), get(K2_74613, NM(499), SITE(111848)), 0); }); (void)(X_74676 = (X_74676 + 2.6))) {
{
Value h4_74677 = ({ const Value t176689[] = {get(world_74624, NM(492), SITE(111849)), Value((2110.0 + double(i32(num(z_74673)) | i32(0.0)))), Value(Jround((X_74676 / 2.6)))}; call(G.hash_268, undefined, t176689, uint32_t(3)); });
(void)({ const Value t176690 = c2_74615; ({ const Value t176691[] = {({ const Value t176692[] = {Value(({ double t176694 = X_74676; (t176694 + (2.6 * num(({ const Value t176693[] = {get(world_74624, NM(492), SITE(111850)), Value((2112.0 + double(i32(num(z_74673)) | i32(0.0)))), Value(Jround((X_74676 / 2.6)))}; call(G.hash_268, undefined, t176693, uint32_t(3)); })))); })), z_74673}; call(PX_74622, undefined, t176692, uint32_t(2)); }), ({ const Value t176695[] = {({ Value t176698 = ({ const Value t176696 = world_74624; ({ const Value t176697[] = {Value(X_74676)}; invoke(t176696, NM(42), SITE(111851), t176697, uint32_t(1)); }); }); add(t176698, Value((num(up6_74674) * num(h4_74677)))); }), z_74673}; call(PY_74623, undefined, t176695, uint32_t(2)); }), Value(({ double t176699 = ((0.7 + (1.6 * num(h4_74677))) * m3_74675); (t176699 + ((num(smear_74626) * m3_74675) * 0.3)); })), Value(Jmax(0.8, ((num(up6_74674) * num(h4_74677)) * m3_74675)))}; invoke(t176690, NM(120), SITE(111852), t176691, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t176700 = c2_74615; invoke(t176700, NM(204), SITE(111853), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_74621, NM(899), SITE(111854)), Value(0.03), 1)) {
{
Value sand3_74678 = ({ const Value t176701 = L5_74620; ({ const Value t176702[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t176701, NM(193), SITE(111855), t176702, uint32_t(1)); }); }); Value z0_74679 = element(get(R6_74614, NM(1503), SITE(111856)), 0.0); double dz__74680 = (num(get(R6_74614, NM(1593), SITE(111857))) - 28.0); double cell3_74681 = 9.0;
(void)({ const Value t176703 = c2_74615; invoke(t176703, NM(119), SITE(111858), nullptr, uint32_t(0)); });
{ double e_74682 = 0.0;
for (; (e_74682 < 7.0); (e_74682 = (e_74682 + 1.0))) {
{
Value z_74683 = add(z0_74679, Value(((dz__74680 * (e_74682 + 0.5)) / 7.0))); double m3_74684 = ({ Value t176705 = get(K2_74613, NM(116), SITE(111859)); (num(t176705) / num(add(z_74683, get(K2_74613, NM(587), SITE(111860))))); }); double run9_74685 = ({ double t176707 = (num(get(self, NM(1300), SITE(111861))) * 0.22); (t176707 * (0.8 + (0.4 * num(({ const Value t176706[] = {Value(2.0), Value(e_74682)}; call(G.hash_268, undefined, t176706, uint32_t(2)); }))))); });
{ double i_74686 = std::floor((num(add(get(K2_74613, NM(498), SITE(111862)), Value(run9_74685))) / cell3_74681));
for (; ({ double t176709 = i_74686; (t176709 <= (num(add(get(K2_74613, NM(499), SITE(111863)), Value(run9_74685))) / cell3_74681)); }); (i_74686 = (i_74686 + 1.0))) {
{
double q2_74687 = ({ double t176711 = (num(({ const Value t176710[] = {get(world_74624, NM(492), SITE(111864)), Value((2120.0 + e_74682)), Value(i_74686)}; call(G.hash_268, undefined, t176710, uint32_t(3)); })) - 1.0); (t176711 + (0.85 * num(get(here3_74621, NM(899), SITE(111865))))); });
if ((q2_74687 < 0.0)) {
continue;
}
double X_74688 = ({ double t176713 = ((i_74686 * cell3_74681) - run9_74685); (t176713 + (cell3_74681 * num(({ const Value t176712[] = {get(world_74624, NM(492), SITE(111866)), Value((2131.0 + (7.0 * e_74682))), Value(i_74686)}; call(G.hash_268, undefined, t176712, uint32_t(3)); })))); }); double l_74689 = ((2.0 + (9.0 * q2_74687)) * (1.0 + (num(smear_74626) * 0.3))); Value x_74690 = ({ const Value t176714[] = {Value(X_74688), z_74683}; call(PX_74622, undefined, t176714, uint32_t(2)); }); Value y_74691 = ({ const Value t176715[] = {({ const Value t176716 = world_74624; ({ const Value t176717[] = {Value(X_74688)}; invoke(t176716, NM(42), SITE(111867), t176717, uint32_t(1)); }); }), z_74683}; call(PY_74623, undefined, t176715, uint32_t(2)); }); double t_74692 = Jmax(0.7, (((0.1 + (0.22 * q2_74687)) * m3_74684) * 0.5));
(void)({ const Value t176718 = c2_74615; ({ const Value t176719[] = {Value((num(x_74690) - (l_74689 * m3_74684))), y_74691}; invoke(t176718, NM(326), SITE(111868), t176719, uint32_t(2)); }); });
(void)({ const Value t176720 = c2_74615; ({ const Value t176721[] = {x_74690, Value((num(y_74691) - t_74692)), add(x_74690, Value(((l_74689 * m3_74684) * 0.6))), y_74691}; invoke(t176720, NM(327), SITE(111869), t176721, uint32_t(4)); }); });
(void)({ const Value t176722 = c2_74615; ({ const Value t176723[] = {x_74690, add(y_74691, Value((t_74692 * 0.8))), Value((num(x_74690) - (l_74689 * m3_74684))), y_74691}; invoke(t176722, NM(327), SITE(111870), t176723, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t176725 = ({ const Value t176724[] = {sand3_74678, Value((0.34 + (0.3 * num(get(here3_74621, NM(899), SITE(111871))))))}; call(css12_74618, undefined, t176724, uint32_t(2)); }); set(c2_74615, NM(27), t176725, SITE(111872)); t176725; });
(void)({ const Value t176726 = c2_74615; invoke(t176726, NM(204), SITE(111873), nullptr, uint32_t(0)); });
{ double i_74693 = 0.0;
for (; (i_74693 < 5.0); (i_74693 = (i_74693 + 1.0))) {
{
double G22_74694 = (50.0 + (35.0 * num(({ const Value t176728[] = {Value(43.0), Value(i_74693)}; call(G.hash_268, undefined, t176728, uint32_t(2)); })))); const Value t176732 = listOf(({ const Value t176729[] = {({ const Value t176730[] = {Value(42.0), Value(i_74693)}; call(G.hash_268, undefined, t176730, uint32_t(2)); }), Value(G22_74694), ({ Value t176731 = get(self, NM(103), SITE(111874)); add(t176731, get(self, NM(1300), SITE(111875))); })}; call(G.pass_2386, undefined, t176729, uint32_t(3)); })); Value d_74695 = element(t176732, 0.0); Value j_74696 = element(t176732, 1.0); double X_74697 = (num(d_74695) - (G22_74694 * 0.35)); Value z_74698 = add(z0_74679, Value((dz__74680 * num(({ const Value t176733[] = {Value(41.0), Value(i_74693), j_74696}; call(G.hash_268, undefined, t176733, uint32_t(3)); }))))); double m3_74699 = ({ Value t176734 = get(K2_74613, NM(116), SITE(111876)); (num(t176734) / num(add(z_74698, get(K2_74613, NM(587), SITE(111877))))); }); Value q2_74700 = ({ const Value t176735[] = {Value(44.0), Value(i_74693), j_74696}; call(G.hash_268, undefined, t176735, uint32_t(3)); });
(void)({ Value t176740 = ({ const Value t176736[] = {add(get(self, NM(103), SITE(111878)), Value(X_74697)), z_74698}; call(PX_74622, undefined, t176736, uint32_t(2)); }); Value t176741 = ({ const Value t176737[] = {({ Value t176738 = add(get(here3_74621, NM(42), SITE(111879)), Value(0.15)); add(t176738, Value((0.2 * num(q2_74700)))); }), z_74698}; call(PY_74623, undefined, t176737, uint32_t(2)); }); double t176742 = ((5.0 + (10.0 * num(q2_74700))) * m3_74699); double t176743 = ((0.3 + (0.4 * num(({ const Value t176739[] = {Value(45.0), Value(i_74693), j_74696}; call(G.hash_268, undefined, t176739, uint32_t(3)); })))) * m3_74699); f2028(c2_74615, t176740, t176741, Value(t176742), Value(t176743), sand3_74678, Value((0.42 * num(get(here3_74621, NM(899), SITE(111880)))))); });
}
} }
}
}
(void)({ const Value t176744 = self; ({ const Value t176745[] = {K2_74613, R6_74614}; invoke(t176744, NM(1979), SITE(111881), t176745, uint32_t(2)); }); });
(void)({ const Value t176746 = self; ({ const Value t176747[] = {K2_74613, R6_74614}; invoke(t176746, NM(567), SITE(111882), t176747, uint32_t(2)); }); });
return undefined;
}
// hubclock 78204
Value w12234(const Call& c) { Globals& G = *now_; (void)c;     Value p_75629 = c[0]; Value d_75630 = c[1]; Value t178640 = c[2]; if (t178640.undef()) t178640 = Value(object()); Value s2_75631 = t178640; 
(void)({ const Value t178641 = p_75629; ({ const Value t178642[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t178643 = p_75629; ({ const Value t178644[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(12181)}), listed({Value(0.5), TX(1900)}), listed({Value(1.0), TX(1888)})}; invoke(t178643, NM(127), SITE(113244), t178644, uint32_t(7)); }); })}; invoke(t178641, NM(171), SITE(113245), t178642, uint32_t(4)); }); });
(void)({ const Value t178645 = p_75629; ({ const Value t178646[] = {Value(0.0), Value(0.0), Value(0.14), TX(2643)}; invoke(t178645, NM(171), SITE(113246), t178646, uint32_t(4)); }); });
double h4_75632 = ({ double t178649 = Jmod(num(({ const Value t178647 = d_75630; invoke(t178647, NM(1381), SITE(113247), nullptr, uint32_t(0)); })), 12.0); (t178649 + (num(({ const Value t178648 = d_75630; invoke(t178648, NM(1382), SITE(113248), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_75633 = ({ const Value t178650 = d_75630; invoke(t178650, NM(1382), SITE(113249), nullptr, uint32_t(0)); });
{ double n3_75639 = 0.0;
for (; (n3_75639 < 12.0); (n3_75639 = (n3_75639 + 1.0))) {
(void)({ const Value t178652 = p_75629; ({ const Value t178653[] = {listed({listed({Value((std::sin((({ double t178654 = n3_75639; (t178654 * G.TAU29_2397); }) / 12.0)) * 0.115)), Value((std::cos((({ double t178655 = n3_75639; (t178655 * G.TAU29_2397); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t178656 = n3_75639; (t178656 * G.TAU29_2397); }) / 12.0)) * 0.13)), Value((std::cos((({ double t178657 = n3_75639; (t178657 * G.TAU29_2397); }) / 12.0)) * 0.13))})}), G.INK4_2401, Value(0.008)}; invoke(t178652, NM(117), SITE(113250), t178653, uint32_t(3)); }); });
} }
(void)f12235((h4_75632 / 12.0), 0.07, 0.014, undefined, p_75629);
(void)f12235((num(m3_75633) / 60.0), 0.105, 0.01, undefined, p_75629);
(void)({ double t178658 = (num(get(s2_75631, NM(141), SITE(113251))) / 60.0); f12235(t178658, 0.11, 0.005, G.RED8_2412, p_75629); });
return undefined;
}
// function 78352
Value w12266(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_75701 = c.fn->held_()[0]; const Value r4_75700 = c.fn->held_()[1];  Value __75702 = c[0]; Value i_75703 = c[1]; 
return listed({Value((std::cos(((num(i_75703) * num(G.TAU30_2469)) / num(n3_75701))) * num(r4_75700))), Value((std::sin(((num(i_75703) * num(G.TAU30_2469)) / num(n3_75701))) * num(r4_75700)))});
}
// blown 78553
Value w12287(const Call& c) { (void)c;     Value p_75764 = c[0]; Value G22_75765 = c[1]; Value t178978 = c[2]; if (t178978.undef()) t178978 = Value(0.0); Value pitch_75766 = t178978; Value t178979 = c[3]; if (t178979.undef()) t178979 = Value(0.0); Value j_75767 = t178979; Value t178980 = c[4]; if (t178980.undef()) t178980 = Value(object()); Value o_75768 = t178980; 
return ({ const Value t178981 = p_75764; ({ const Value t178982[] = {Value(0.0), get(G22_75765, NM(61), SITE(113429)), Value(function(w12288, "", 1, {G22_75765, j_75767, o_75768}, 2)), pitch_75766}; invoke(t178981, NM(664), SITE(113430), t178982, uint32_t(4)); }); });
}
// function 78686
Value w12310(const Call& c) { Globals& G = *now_; (void)c;     Value p3_75844 = c[0]; 
(void)({ const Value t179155 = p3_75844; ({ const Value t179156[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1840), Value(0.04)}; invoke(t179155, NM(117), SITE(113541), t179156, uint32_t(3)); }); });
(void)({ const Value t179157 = p3_75844; ({ const Value t179158[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4473), G.INK5_2470, Value(0.01)}; invoke(t179157, NM(61), SITE(113542), t179158, uint32_t(7)); }); });
(void)({ const Value t179159 = p3_75844; ({ const Value t179160[] = {TX(12321), Value(0.0), Value(0.9), Value(0.17), TX(1832)}; invoke(t179159, NM(174), SITE(113543), t179160, uint32_t(5)); }); });
(void)({ const Value t179161 = p3_75844; ({ const Value t179162[] = {TX(12322), Value(0.0), Value(0.7), Value(0.12), TX(1840)}; invoke(t179161, NM(174), SITE(113544), t179162, uint32_t(5)); }); });
return undefined;
}
// function 79322
Value w12347(const Call& c) { (void)c;   Box* seed2_75967 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_75967->v = Value(({ Value t179326 = seed2_75967->v; double(i32(num(t179326)) ^ i32(double(int32_t(u32(num(seed2_75967->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_75967->v = Value(({ Value t179327 = seed2_75967->v; double(i32(num(t179327)) ^ i32(double(u32(num(seed2_75967->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_75967->v = Value(({ Value t179328 = seed2_75967->v; double(i32(num(t179328)) ^ i32(double(int32_t(u32(num(seed2_75967->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_75967->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// un 80274
Value w12392(const Call& c) { (void)c;     Value s2_76306 = c[0]; Value r4_76307 = c[1]; 
Value b_76308 = ({ const Value t179978[] = {s2_76306}; call(global(NM(3244), SITE(114107)), undefined, t179978, uint32_t(1)); }); Value n3_76309 = lengthOf(r4_76307, SITE(114108)); Value f3_76310 = ({ const Value t179979[] = {lengthOf(b_76308, SITE(114109))}; construct(global(NM(205), SITE(114110)), t179979, uint32_t(1)); });
{ double i_76311 = 0.0;
for (; ({ double t179981 = i_76311; less(Value(t179981), lengthOf(b_76308, SITE(114111)), 0); }); (i_76311 = (i_76311 + 1.0))) {
{
const Value t179982 = listOf(element(r4_76307, Jmod(i_76311, num(n3_76309)))); Value lo_76312 = element(t179982, 0.0); Value hi_76313 = element(t179982, 1.0);
(void)({ double t179987 = i_76311; ({ const Value t179986 = add(lo_76312, Value((({ double t179985 = (num(hi_76313) - num(lo_76312)); (t179985 * num(({ const Value t179983 = b_76308; ({ const Value t179984[] = {Value(i_76311)}; invoke(t179983, NM(513), SITE(114112), t179984, uint32_t(1)); }); }))); }) / 255.0))); put(f3_76310, Value(t179987), t179986); t179986; }); });
}
} }
return f3_76310;
}
// function 81800
Value w12511(const Call& c) { (void)c;   const Value w_76948 = c.fn->held_()[0];  Value a3_76955 = c[0]; Value b_76956 = c[1]; 
return ({ const Value t181310 = get(w_76948, NM(1507), SITE(114880)); ({ const Value t181311[] = {a3_76955, b_76956}; invoke(t181310, NM(2985), SITE(114881), t181311, uint32_t(2)); }); });
}
// threepeaks 87160
Value w12552(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77269 = c[0]; Value i_77270 = c[1]; Value T6_77271 = c[2]; 
Value g_77272 = ({ const Value t182096 = K2_77269; ({ const Value t182097[] = {Value(0.3), get(T6_77271, NM(302), SITE(115326)), Value(2.6)}; invoke(t182096, NM(34), SITE(115327), t182097, uint32_t(3)); }); }); Value P15_77273 = f477(K2_77269, T6_77271, made(SHAPE(1565), {g_77272, Value((less(({ const Value t182098 = T6_77271; ({ const Value t182099[] = {Value(1.0)}; invoke(t182098, NM(61), SITE(115328), t182099, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182100[] = {K2_77269, P15_77273, Value(330.0), Value(64.0), get(i_77270, NM(492), SITE(115329))}; call(G.scree_2708, undefined, t182100, uint32_t(5)); });
(void)({ const Value t182101[] = {K2_77269, P15_77273, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_77270, NM(492), SITE(115330)), Value(1.0))}; call(G.tower2_2707, undefined, t182101, uint32_t(6)); });
(void)({ const Value t182102[] = {K2_77269, P15_77273, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_77270, NM(492), SITE(115331)), Value(2.0))}; call(G.tower2_2707, undefined, t182102, uint32_t(6)); });
(void)({ const Value t182103[] = {K2_77269, P15_77273, Value(150.0), Value(150.0), Value(214.0), add(get(i_77270, NM(492), SITE(115332)), Value(3.0))}; call(G.tower2_2707, undefined, t182103, uint32_t(6)); });
(void)({ const Value t182104[] = {K2_77269, P15_77273, Value(40.0), Value(110.0), Value(252.0), add(get(i_77270, NM(492), SITE(115333)), Value(4.0))}; call(G.tower2_2707, undefined, t182104, uint32_t(6)); });
(void)({ const Value t182105[] = {K2_77269, P15_77273, Value(300.0), Value(34.0), add(get(i_77270, NM(492), SITE(115334)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2708, undefined, t182105, uint32_t(6)); });
return undefined;
}
// marble 87575
Value w12582(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77540 = c[0]; Value i_77541 = c[1]; Value T6_77542 = c[2]; 
Value g_77543 = ({ const Value t182897 = K2_77540; ({ const Value t182898[] = {Value(0.5), get(T6_77542, NM(302), SITE(115828))}; invoke(t182897, NM(34), SITE(115829), t182898, uint32_t(2)); }); }); Value P15_77544 = f477(K2_77540, T6_77542, made(SHAPE(1565), {g_77543, Value((less(({ const Value t182899 = T6_77542; ({ const Value t182900[] = {Value(1.0)}; invoke(t182899, NM(61), SITE(115830), t182900, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_77545 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__77546 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_77547 = 0.0;
for (; (e_77547 <= 26.0); (e_77547 = (e_77547 + 1.0))) {
{
double u_77548 = (e_77547 / 26.0);
(void)({ const Value t182902 = hill__77546; ({ const Value t182903[] = {listed({Value(((-116.0) + (236.0 * u_77548))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_77548)))), 0.8)) + (14.0 * num(({ const Value t182904[] = {get(i_77541, NM(492), SITE(115831)), Value(6.0), Value((u_77548 * 7.0))}; call(G.noise_269, undefined, t182904, uint32_t(3)); })))) - 4.0))})}; invoke(t182902, NM(2), SITE(115832), t182903, uint32_t(1)); }); });
}
} }
(void)({ const Value t182905 = hill__77546; ({ const Value t182906[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t182905, NM(2), SITE(115833), t182906, uint32_t(1)); }); });
(void)({ const Value t182907 = P15_77544; ({ const Value t182908[] = {hill__77546, ({ const Value t182909[] = {K2_77540, get(i_77541, NM(493), SITE(115834)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__1352, undefined, t182909, uint32_t(4)); })}; invoke(t182907, NM(562), SITE(115835), t182908, uint32_t(2)); }); });
{ double e_77549 = 0.0;
for (; (e_77549 < 16.0); (e_77549 = (e_77549 + 1.0))) {
{
double a2_77550 = (less(({ const Value t182915 = T6_77542; ({ const Value t182916[] = {Value(20.0), Value(e_77549)}; invoke(t182915, NM(61), SITE(115838), t182916, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t182911 = T6_77542; ({ const Value t182912[] = {Value(21.0), Value(e_77549)}; invoke(t182911, NM(61), SITE(115836), t182912, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t182913 = T6_77542; ({ const Value t182914[] = {Value(21.0), Value(e_77549)}; invoke(t182913, NM(61), SITE(115837), t182914, uint32_t(2)); }); })))));
(void)({ const Value t182917 = P15_77544; ({ const Value t182918[] = {Value(a2_77550), Value(((-4.0) + ((26.0 * num(({ const Value t182919 = T6_77542; ({ const Value t182920[] = {Value(22.0), Value(e_77549)}; invoke(t182919, NM(61), SITE(115839), t182920, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_77550) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t182921 = T6_77542; ({ const Value t182922[] = {Value(23.0), Value(e_77549)}; invoke(t182921, NM(61), SITE(115840), t182922, uint32_t(2)); }); }))))), TX(537), Value(e_77549)}; invoke(t182917, NM(574), SITE(115841), t182918, uint32_t(5)); }); });
}
} }
{ Box* e_77551 = box(Value(0.0));
for (bool t182923 = false;; t182923 = true) { if (t182923) { e_77551 = box(e_77551->v); (e_77551->v = Value((num(e_77551->v) + 1.0)));
 } if (!less(e_77551->v, Value(6.0), 0)) break;
{
double a2_77552 = ({ double t182926 = ((-62.0) + (num(e_77551->v) * 9.0)); (t182926 + (6.0 * num(({ const Value t182924 = T6_77542; ({ const Value t182925[] = {Value(1.0), e_77551->v}; invoke(t182924, NM(61), SITE(115842), t182925, uint32_t(2)); }); })))); }); double W9_77553 = (128.0 - (num(e_77551->v) * 15.0));
(void)({ const Value t182927 = P15_77544; ({ const Value t182928[] = {Value(a2_77552), Value(((num(e_77551->v) * 13.0) - 4.0)), Value(W9_77553), Value(13.4), (truthy(double(i32(num(e_77551->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_77545)}; invoke(t182927, NM(476), SITE(115843), t182928, uint32_t(5)); }); });
(void)({ const Value t182929 = P15_77544; ({ const Value t182930[] = {({ const Value t182931 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t182932[] = {Value(function(w12583, "", 1, {Value(a2_77552), Value(W9_77553), Value(reinterpret_cast<uint64_t>(e_77551), 0)}, 2))}; invoke(t182931, NM(16), SITE(115844), t182932, uint32_t(1)); }); }), ({ const Value t182933 = K2_77540; ({ const Value t182934[] = {G.BLACK3_1158, Value(0.18)}; invoke(t182933, NM(555), SITE(115845), t182934, uint32_t(2)); }); }), Value(0.7)}; invoke(t182929, NM(210), SITE(115846), t182930, uint32_t(3)); }); });
}
} }
(void)({ const Value t182935 = P15_77544; ({ const Value t182936[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P15_77544, NM(302), SITE(115847))))))}; invoke(t182935, NM(210), SITE(115848), t182936, uint32_t(3)); }); });
(void)({ const Value t182937 = P15_77544; ({ const Value t182938[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_77545}; invoke(t182937, NM(476), SITE(115849), t182938, uint32_t(5)); }); });
{ double e_77555 = 0.0;
for (; (e_77555 < 5.0); (e_77555 = (e_77555 + 1.0))) {
(void)({ const Value t182940 = P15_77544; ({ const Value t182941[] = {Value(((-104.0) + (e_77555 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t182942 = T6_77542; ({ const Value t182943[] = {Value(3.0), Value(e_77555)}; invoke(t182942, NM(61), SITE(115850), t182943, uint32_t(2)); }); }))))), w_77545}; invoke(t182940, NM(476), SITE(115851), t182941, uint32_t(5)); }); });
} }
return undefined;
}
// dolomites 88070
Value w12652(const Call& c) { Globals& G = *now_; (void)c;     Value X_77848 = c[0]; Value z_77849 = c[1]; Value base11_77850 = c[2]; Value k_77851 = c[3]; Value sd_77852 = c[4]; 
double off3_77853 = Jmax(0.0, (num(z_77849) - 36.0)); Value R6_77854 = ({ const Value t183659[] = {sd_77852, add(Value(1430.0), k_77851), Value((num(X_77848) / ((num(z_77849) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t183659, uint32_t(3)); }); Value q2_77855 = ({ const Value t183660[] = {sd_77852, add(Value(1440.0), k_77851), Value((num(X_77848) / ((num(z_77849) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t183660, uint32_t(3)); });
if (less(z_77849, Value(620.0), 0)) {
return Value(({ Value t183663 = add(base11_77850, Value((off3_77853 * ({ double t183661 = (0.018 + (0.034 * num(R6_77854))); (t183661 + (0.012 * num(q2_77855))); })))); (num(t183663) - (2.4 * num(({ const Value t183662[] = {Value(off3_77853), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t183662, uint32_t(3)); })))); }));
}
Value M7_77856 = ({ const Value t183664[] = {sd_77852, X_77848, z_77849}; call(G.crag_2749, undefined, t183664, uint32_t(3)); }); Value jag_77857 = ({ const Value t183665[] = {sd_77852, k_77851, X_77848, z_77849}; call(G.jags_2748, undefined, t183665, uint32_t(4)); });
return ({ Value t183668 = add(base11_77850, Value((less(z_77849, Value(1200.0), 0) ? ({ double t183666 = (16.0 + (26.0 * num(R6_77854))); (t183666 + (num(M7_77856) * (40.0 + (46.0 * num(jag_77857))))); }) : ({ double t183667 = (34.0 + (44.0 * num(R6_77854))); (t183667 + (num(M7_77856) * (84.0 + (116.0 * num(jag_77857))))); })))); add(t183668, Value((5.0 * num(q2_77855)))); });
}
// function 88110
Value w12662(const Call& c) { (void)c;   const Value c2_77897 = c.fn->held_()[0]; const double h4_77898 = num(c.fn->held_()[1]); const double full_77899 = num(c.fn->held_()[2]);  Value p_77900 = c[0]; Value e_77901 = c[1]; 
return ({ const Value t183745 = c2_77897; const Value t183746 = element(t183745, (truthy(e_77901) ? TX(257) : TX(258))); ({ const Value t183747[] = {get(p_77900, NM(7), SITE(116362)), Value(({ Value t183748 = get(p_77900, NM(8), SITE(116363)); (num(t183748) - ((h4_77898 * (0.8 + (0.4 * num(get(p_77900, NM(140), SITE(116364)))))) * (0.4 + (0.6 * full_77899)))); }))}; call(t183746, t183745, t183747, uint32_t(2)); }); });
}
// heap2 88698
Value w12729(const Call& c) { (void)c;     Value P15_78120 = c[0]; Value a2_78121 = c[1]; Value b_78122 = c[2]; Value n3_78123 = c[3]; Value r4_78124 = c[4]; Value cols3_78125 = c[5]; 
{ double e_78126 = 0.0;
for (; less(Value(e_78126), n3_78123, 0); (e_78126 = (e_78126 + 1.0))) {
(void)({ const Value t184108 = P15_78120; ({ const Value t184109[] = {({ Value t184110 = add(a2_78121, Value(((Jmod(e_78126, 5.0) * num(r4_78124)) * 1.9))); add(t184110, Value(((double(i32((e_78126 / 5.0)) | i32(0.0)) * num(r4_78124)) * 0.9))); }), add(b_78122, Value(((double(i32((e_78126 / 5.0)) | i32(0.0)) * num(r4_78124)) * 1.6))), r4_78124, element(cols3_78125, ({ double t184111 = e_78126; Jmod(t184111, num(lengthOf(cols3_78125, SITE(116616)))); })), Value(false)}; invoke(t184108, NM(349), SITE(116617), t184109, uint32_t(5)); }); });
} }
return undefined;
}
// trailers 90565
Value w12887(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78926 = c[0]; Value i_78927 = c[1]; Value T6_78928 = c[2]; 
const Value t186046 = T6_78928; needObject(t186046); Value r4_78929 = get(t186046, NM(61), SITE(117702)); Value P15_78930 = ({ const Value t186047[] = {K2_78926, get(T6_78928, NM(477), SITE(117703)), add(get(T6_78928, NM(8), SITE(117704)), Value(1.0)), get(T6_78928, NM(302), SITE(117705)), get(T6_78928, NM(49), SITE(117706))}; call(G.pen4_2825, undefined, t186047, uint32_t(5)); }); Value mat5_78931 = ({ const Value t186048[] = {K2_78926}; call(G.near5_2823, undefined, t186048, uint32_t(1)); }); const Value t186049 = K2_78926; needObject(t186049); Value c2_78932 = get(t186049, NM(186), SITE(117707)); Value L5_78933 = get(t186049, NM(207), SITE(117708)); Value silver_78934 = listed({({ const Value t186050[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_78931, undefined, t186050, uint32_t(1)); }), ({ const Value t186051[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_78931, undefined, t186051, uint32_t(1)); }), ({ const Value t186052[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_78931, undefined, t186052, uint32_t(1)); })});
(void)({ const double t186053 = 1.0; set(c2_78932, NM(290), Value(t186053), SITE(117709)); t186053; });
{ double j_78939 = 0.0;
for (; (j_78939 < 3.0); (j_78939 = (j_78939 + 1.0))) {
{
double a2_78940 = ((-17.0) + (j_78939 * 13.0)); double w_78941 = (6.6 + (1.4 * num(({ const Value t186055[] = {Value(j_78939)}; call(r4_78929, undefined, t186055, uint32_t(1)); }))));
(void)({ const Value t186056 = P15_78930; ({ const Value t186057[] = {Value((a2_78940 + (w_78941 * 0.5))), Value(0.36), Value(0.36), ({ const Value t186058[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_78931, undefined, t186058, uint32_t(1)); }), Value(true)}; invoke(t186056, NM(349), SITE(117710), t186057, uint32_t(5)); }); });
(void)({ const Value t186059 = c2_78932; invoke(t186059, NM(119), SITE(117711), nullptr, uint32_t(0)); });
Value X_78942 = get(P15_78930, NM(477), SITE(117712)); Value Y_78943 = get(P15_78930, NM(560), SITE(117713));
(void)({ const Value t186060 = c2_78932; ({ const Value t186061[] = {({ const Value t186062[] = {Value(a2_78940)}; call(X_78942, undefined, t186062, uint32_t(1)); }), ({ const Value t186063[] = {Value(0.6)}; call(Y_78943, undefined, t186063, uint32_t(1)); })}; invoke(t186060, NM(326), SITE(117714), t186061, uint32_t(2)); }); });
(void)({ const Value t186064 = c2_78932; ({ const Value t186065[] = {({ const Value t186066[] = {Value((a2_78940 - 0.5))}; call(X_78942, undefined, t186066, uint32_t(1)); }), ({ const Value t186067[] = {Value(2.7)}; call(Y_78943, undefined, t186067, uint32_t(1)); }), ({ const Value t186068[] = {Value((a2_78940 + 1.5))}; call(X_78942, undefined, t186068, uint32_t(1)); }), ({ const Value t186069[] = {Value(2.85)}; call(Y_78943, undefined, t186069, uint32_t(1)); })}; invoke(t186064, NM(327), SITE(117715), t186065, uint32_t(4)); }); });
(void)({ const Value t186070 = c2_78932; ({ const Value t186071[] = {({ const Value t186072[] = {Value(((a2_78940 + w_78941) - 1.5))}; call(X_78942, undefined, t186072, uint32_t(1)); }), ({ const Value t186073[] = {Value(2.85)}; call(Y_78943, undefined, t186073, uint32_t(1)); })}; invoke(t186070, NM(276), SITE(117716), t186071, uint32_t(2)); }); });
(void)({ const Value t186074 = c2_78932; ({ const Value t186075[] = {({ const Value t186076[] = {Value(((a2_78940 + w_78941) + 0.5))}; call(X_78942, undefined, t186076, uint32_t(1)); }), ({ const Value t186077[] = {Value(2.7)}; call(Y_78943, undefined, t186077, uint32_t(1)); }), ({ const Value t186078[] = {Value((a2_78940 + w_78941))}; call(X_78942, undefined, t186078, uint32_t(1)); }), ({ const Value t186079[] = {Value(0.6)}; call(Y_78943, undefined, t186079, uint32_t(1)); })}; invoke(t186074, NM(327), SITE(117717), t186075, uint32_t(4)); }); });
(void)({ const Value t186080 = c2_78932; invoke(t186080, NM(277), SITE(117718), nullptr, uint32_t(0)); });
(void)({ const Value t186081 = element(silver_78934, j_78939); set(c2_78932, NM(27), t186081, SITE(117719)); t186081; });
(void)({ const Value t186082 = c2_78932; invoke(t186082, NM(204), SITE(117720), nullptr, uint32_t(0)); });
(void)({ const Value t186083 = get(T6_78928, NM(49), SITE(117721)); set(c2_78932, NM(289), t186083, SITE(117722)); t186083; });
(void)({ const Value t186084 = c2_78932; invoke(t186084, NM(291), SITE(117723), nullptr, uint32_t(0)); });
(void)({ const Value t186085 = P15_78930; ({ const Value t186086[] = {listed({listed({listed({Value((a2_78940 - 0.1)), Value(1.1)}), listed({Value(((a2_78940 + w_78941) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_78940 + (w_78941 * 0.3))), Value(0.6)}), listed({Value((a2_78940 + (w_78941 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_78940 + (w_78941 * 0.72))), Value(0.6)}), listed({Value((a2_78940 + (w_78941 * 0.72))), Value(2.8)})})}), ({ const Value t186087 = K2_78926; ({ const Value t186088[] = {G.BLACK9_2820, Value(0.2)}; invoke(t186087, NM(555), SITE(117724), t186088, uint32_t(2)); }); }), Value(0.7)}; invoke(t186085, NM(210), SITE(117725), t186086, uint32_t(3)); }); });
(void)({ const Value t186089 = P15_78930; ({ const Value t186090[] = {Value((a2_78940 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t186091[] = {K2_78926, ({ const Value t186092[] = {Value((10.0 + j_78939))}; call(r4_78929, undefined, t186092, uint32_t(1)); })}; call(G.pane6_2824, undefined, t186091, uint32_t(2)); })}; invoke(t186089, NM(476), SITE(117726), t186090, uint32_t(5)); }); });
(void)({ const Value t186093 = P15_78930; ({ const Value t186094[] = {Value((a2_78940 + (w_78941 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t186095[] = {({ Value t186096 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t186096, j_78939); })}; call(mat5_78931, undefined, t186095, uint32_t(1)); })}; invoke(t186093, NM(476), SITE(117727), t186094, uint32_t(5)); }); });
(void)({ const Value t186097 = P15_78930; ({ const Value t186098[] = {Value((a2_78940 + (w_78941 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t186099[] = {K2_78926, ({ const Value t186100[] = {Value((14.0 + j_78939))}; call(r4_78929, undefined, t186100, uint32_t(1)); })}; call(G.pane6_2824, undefined, t186099, uint32_t(2)); })}; invoke(t186097, NM(476), SITE(117728), t186098, uint32_t(5)); }); });
(void)({ const Value t186101 = P15_78930; ({ const Value t186102[] = {Value(((a2_78940 + w_78941) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t186103[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_78931, undefined, t186103, uint32_t(1)); }), Value(false)}; invoke(t186101, NM(476), SITE(117729), t186102, uint32_t(6)); }); });
if ((j_78939 < 2.0)) {
{
(void)({ const Value t186104 = P15_78930; ({ const Value t186105[] = {listed({listed({Value((a2_78940 + (w_78941 * 0.36))), Value(2.55)}), listed({Value(((a2_78940 + (w_78941 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_78940 + w_78941) + 0.6)), Value(2.5)}), listed({Value(((a2_78940 + w_78941) + 1.0)), Value(2.15)})}), ({ const Value t186106[] = {({ Value t186107 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t186107, j_78939); })}; call(mat5_78931, undefined, t186106, uint32_t(1)); })}; invoke(t186104, NM(562), SITE(117730), t186105, uint32_t(2)); }); });
(void)({ const Value t186108 = P15_78930; ({ const Value t186109[] = {listed({listed({listed({Value(((a2_78940 + w_78941) + 0.9)), Value(2.2)}), listed({Value(((a2_78940 + w_78941) + 0.9)), Value(0.0)})})})}; invoke(t186108, NM(210), SITE(117731), t186109, uint32_t(1)); }); });
}
}
}
} }
Value l_78935 = Value(array()); Value bulbs2_78936 = Value(array());
{ double j_78944 = 0.0;
for (; (j_78944 < 3.0); (j_78944 = (j_78944 + 1.0))) {
{
double a2_78945 = ((-17.0) + (j_78944 * 13.0)); double b_78946 = (a2_78945 + 13.0);
{ double e_78947 = 0.0;
for (; (e_78947 <= 8.0); (e_78947 = (e_78947 + 1.0))) {
{
double u_78948 = (e_78947 / 8.0); double y_78949 = (4.3 - (1.1 * std::sin((u_78948 * M_PI))));
(void)({ const Value t186112 = l_78935; ({ const Value t186113[] = {listed({({ const Value t186114[] = {Value(a2_78945), Value(b_78946), Value(u_78948)}; call(G.mix3_265, undefined, t186114, uint32_t(3)); }), Value(y_78949)})}; invoke(t186112, NM(2), SITE(117732), t186113, uint32_t(1)); }); });
(void)({ const Value t186115 = bulbs2_78936; ({ const Value t186116[] = {listed({({ const Value t186117[] = {Value(a2_78945), Value(b_78946), Value(u_78948)}; call(G.mix3_265, undefined, t186117, uint32_t(3)); }), Value((y_78949 - 0.14)), Value(({ double t186118 = e_78947; (t186118 + (j_78944 * 9.0)); }))})}; invoke(t186115, NM(2), SITE(117733), t186116, uint32_t(1)); }); });
}
} }
(void)({ const Value t186119 = P15_78930; ({ const Value t186120[] = {listed({listed({listed({Value(a2_78945), Value(0.0)}), listed({Value(a2_78945), Value(4.3)})})})}; invoke(t186119, NM(210), SITE(117734), t186120, uint32_t(1)); }); });
}
} }
(void)({ const Value t186121 = P15_78930; ({ const Value t186122[] = {listed({l_78935}), ({ const Value t186123 = K2_78926; ({ const Value t186124[] = {G.BLACK9_2820, Value(0.4)}; invoke(t186123, NM(555), SITE(117735), t186124, uint32_t(2)); }); }), Value(0.7)}; invoke(t186121, NM(210), SITE(117736), t186122, uint32_t(3)); }); });
if (less(get(L5_78933, NM(65), SITE(117737)), Value(0.01), 1)) {
for (Walk t186125(bulbs2_78936); t186125.next();) { const Value t186126 = listOf(t186125.now()); Value a2_78950 = element(t186126, 0.0); Value b_78951 = element(t186126, 1.0); Value e_78952 = element(t186126, 2.0);
{
(void)({ const Value t186130 = ({ const Value t186127 = K2_78926; ({ const Value t186128[] = {({ Value t186129 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t186129, Jmod(num(e_78952), 3.0)); }), get(L5_78933, NM(65), SITE(117738))}; invoke(t186127, NM(555), SITE(117739), t186128, uint32_t(2)); }); }); set(c2_78932, NM(27), t186130, SITE(117740)); t186130; });
(void)({ const Value t186131 = c2_78932; ({ const Value t186132[] = {Value((num(({ const Value t186133 = P15_78930; ({ const Value t186134[] = {a2_78950}; invoke(t186133, NM(477), SITE(117741), t186134, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t186135 = P15_78930; ({ const Value t186136[] = {b_78951}; invoke(t186135, NM(560), SITE(117742), t186136, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t186131, NM(46), SITE(117743), t186132, uint32_t(4)); }); });
}
}
}
Value pink_78937 = ({ const Value t186137[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_78931, undefined, t186137, uint32_t(1)); });
for (Walk t186138(listed({Value(21.6), Value(23.0)})); t186138.next();) { Value a2_78953 = t186138.now();
{
(void)({ const Value t186139 = P15_78930; ({ const Value t186140[] = {listed({listed({listed({a2_78953, Value(0.0)}), listed({a2_78953, Value(0.6)})})})}; invoke(t186139, NM(210), SITE(117744), t186140, uint32_t(1)); }); });
(void)({ const Value t186141 = P15_78930; ({ const Value t186142[] = {listed({listed({Value((num(a2_78953) - 0.32)), Value(0.62)}), listed({add(a2_78953, Value(0.1)), Value(0.9)}), listed({add(a2_78953, Value(0.26)), Value(0.74)}), listed({add(a2_78953, Value(0.06)), Value(0.56)})}), pink_78937, Value(false)}; invoke(t186141, NM(562), SITE(117745), t186142, uint32_t(3)); }); });
(void)({ const Value t186143 = P15_78930; ({ const Value t186144[] = {listed({listed({listed({add(a2_78953, Value(0.2)), Value(0.74)}), listed({add(a2_78953, Value(0.34)), Value(1.02)}), listed({add(a2_78953, Value(0.22)), Value(1.18)}), listed({add(a2_78953, Value(0.4)), Value(1.12)})})}), pink_78937, Value(1.3)}; invoke(t186143, NM(210), SITE(117746), t186144, uint32_t(3)); }); });
}
}
double camp2_78938 = ({ Value t186148 = ({ const Value t186145[] = {K2_78926, ({ const Value t186146[] = {Value(66.0)}; call(r4_78929, undefined, t186146, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__2859, undefined, t186145, uint32_t(4)); }); (num(t186148) * (1.0 - num(({ const Value t186147[] = {get(get(K2_78926, NM(501), SITE(117747)), NM(489), SITE(117748)), Value(0.04), Value(0.16)}; call(G.ease_267, undefined, t186147, uint32_t(3)); })))); });
(void)({ const Value t186149[] = {K2_78926, Value(camp2_78938), Value(function(w12888, "", 0, {i_78927, K2_78926, P15_78930, T6_78928, L5_78933}, 2))}; call(G.shown_2860, undefined, t186149, uint32_t(3)); });
(void)({ const Value t186150[] = {K2_78926, Value(((1.0 - num(({ const Value t186151[] = {K2_78926, ({ const Value t186152[] = {Value(66.0)}; call(r4_78929, undefined, t186152, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__2859, undefined, t186151, uint32_t(4)); }))) * (1.0 - camp2_78938))), Value(function(w12889, "", 0, {K2_78926, i_78927}, 2))}; call(G.shown_2860, undefined, t186150, uint32_t(3)); });
return undefined;
}
// blob 91497
Value w13001(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79541 = c[0]; Value x_79542 = c[1]; Value y_79543 = c[2]; Value rx_79544 = c[3]; Value ry_79545 = c[4]; Value t187779 = c[5]; if (t187779.undef()) t187779 = Value(11.0); Value n3_79546 = t187779; Value t187780 = c[6]; if (t187780.undef()) t187780 = Value(0.84); Value k0_79547 = t187780; 
Value l_79548 = Value(array());
{ double e_79549 = 0.0;
for (; less(Value(e_79549), n3_79546, 0); (e_79549 = (e_79549 + 1.0))) {
{
double a2_79550 = ({ double t187782 = (e_79549 / num(n3_79546)); (t187782 * G.TAU8_1155); }); double r4_79551 = ({ Value t187784 = (truthy(double(i32(e_79549) & i32(1.0))) ? k0_79547 : Value(1.06)); (num(t187784) * (0.92 + (0.16 * num(({ const Value t187783[] = {s2_79541, Value(e_79549), n3_79546}; call(G.hash_268, undefined, t187783, uint32_t(3)); }))))); });
(void)({ const Value t187785 = l_79548; ({ const Value t187786[] = {listed({add(x_79542, Value(((std::cos(a2_79550) * num(rx_79544)) * r4_79551))), add(y_79543, Value(((std::sin(a2_79550) * num(ry_79545)) * r4_79551)))})}; invoke(t187785, NM(2), SITE(118841), t187786, uint32_t(1)); }); });
}
} }
return l_79548;
}
// function 94232
Value w13195(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80437 = c.fn->held_()[0]; const Value T6_80439 = c.fn->held_()[1]; const Value i_80438 = c.fn->held_()[2];   
Value P15_80440 = ({ const Value t189795[] = {K2_80437, T6_80439}; call(G.kit3_2978, undefined, t189795, uint32_t(2)); }); Value log_80441 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t189796 = P15_80440; ({ const Value t189797[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_80441, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t189796, NM(282), SITE(120039), t189797, uint32_t(9)); }); });
(void)({ const Value t189798 = P15_80440; ({ const Value t189799[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_80441, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t189798, NM(568), SITE(120040), t189799, uint32_t(8)); }); });
(void)({ const Value t189800 = P15_80440; ({ const Value t189801[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t189802 = K2_80437; ({ const Value t189803[] = {({ const Value t189804 = K2_80437; ({ const Value t189805[] = {({ const Value t189806 = get(K2_80437, NM(207), SITE(120041)); ({ const Value t189807[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t189806, NM(193), SITE(120042), t189807, uint32_t(1)); }); }), G.WARM4_1157, Value((0.85 * num(({ const Value t189808 = get(K2_80437, NM(207), SITE(120043)); ({ const Value t189809[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t189808, NM(220), SITE(120044), t189809, uint32_t(4)); }); }))))}; invoke(t189804, NM(556), SITE(120045), t189805, uint32_t(3)); }); })}; invoke(t189802, NM(555), SITE(120046), t189803, uint32_t(1)); }); })}; invoke(t189800, NM(562), SITE(120047), t189801, uint32_t(2)); }); });
(void)({ const Value t189810 = P15_80440; ({ const Value t189811[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_80441, Value(1.4)}; invoke(t189810, NM(210), SITE(120048), t189811, uint32_t(3)); }); });
(void)({ const Value t189812 = P15_80440; ({ const Value t189813[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t189812, NM(476), SITE(120049), t189813, uint32_t(5)); }); });
(void)({ const Value t189814 = P15_80440; ({ const Value t189815[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_80438, NM(492), SITE(120050))}; invoke(t189814, NM(569), SITE(120051), t189815, uint32_t(9)); }); });
(void)({ const Value t189816 = P15_80440; ({ const Value t189817[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t189816, NM(573), SITE(120052), t189817, uint32_t(7)); }); });
(void)({ const Value t189818 = P15_80440; ({ const Value t189819[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t189818, NM(210), SITE(120053), t189819, uint32_t(3)); }); });
for (Walk t189820(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t189820.next();) { const Value t189821 = listOf(t189820.now()); Value a2_80442 = element(t189821, 0.0); Value h4_80443 = element(t189821, 1.0);
(void)({ const Value t189822 = P15_80440; ({ const Value t189823[] = {a2_80442, Value((-1.0)), h4_80443, TX(537), Value(double(i32(num(a2_80442)) & i32(7.0)))}; invoke(t189822, NM(574), SITE(120054), t189823, uint32_t(5)); }); });
}
return undefined;
}
// function 95174
Value w13302(const Call& c) { (void)c;   const Value K2_81055 = c.fn->held_()[0]; const Value q2_81056 = c.fn->held_()[1];  Value X_81062 = c[0]; 
return ({ const Value t191421 = get(K2_81055, NM(104), SITE(121056)); ({ const Value t191422[] = {X_81062, get(q2_81056, NM(493), SITE(121057))}; invoke(t191421, NM(81), SITE(121058), t191422, uint32_t(2)); }); });
}
// aloe 97615
Value w13522(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82356 = c[0]; 
double T6_82358 = (0.24 + (0.3 * num(f13523(1.0, s2_82356)))); Value L5_82359 = Value(array()); Value W9_82360 = Value(array()); double n3_82361 = 11.0;
{ double i_82363 = 0.0;
for (; (i_82363 < n3_82361); (i_82363 = (i_82363 + 1.0))) {
{
double a2_82364 = ((-1.7) + ((3.4 * i_82363) / (n3_82361 - 1.0))); double r4_82365 = (0.36 + (0.06 * num(f13523((3.0 + i_82363), s2_82356)))); double x_82366 = (std::sin(a2_82364) * r4_82365); double y_82367 = (T6_82358 + ((std::cos(a2_82364) * r4_82365) * 0.8));
(void)({ const Value t194393 = L5_82359; ({ const Value t194394[] = {listed({listed({Value((-0.03)), Value((T6_82358 - 0.02))}), listed({Value((x_82366 * 0.55)), Value(((T6_82358 + ((y_82367 - T6_82358) * 0.55)) + 0.05))}), listed({Value(x_82366), Value((y_82367 + 0.03))}), listed({Value((x_82366 * 0.6)), Value(((T6_82358 + ((y_82367 - T6_82358) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T6_82358 - 0.02))})})}; invoke(t194393, NM(2), SITE(122774), t194394, uint32_t(1)); }); });
}
} }
(void)({ const Value t194395 = L5_82359; ({ const Value t194396[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T6_82358 * 0.8))}), listed({Value((-0.05)), Value(T6_82358)}), listed({Value(0.05), Value(T6_82358)}), listed({Value(0.09), Value((T6_82358 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t194395, NM(2), SITE(122775), t194396, uint32_t(1)); }); });
{ double i_82368 = 0.0;
for (; (i_82368 < 3.0); (i_82368 = (i_82368 + 1.0))) {
{
double x_82369 = ((i_82368 - 1.0) * 0.13);
(void)({ const Value t194398 = W9_82360; ({ const Value t194399[] = {({ const Value t194400[] = {Value((x_82369 * 0.3)), Value((T6_82358 + 0.1)), Value(x_82369), Value((0.74 + (0.06 * num(f13523((30.0 + i_82368), s2_82356))))), Value(0.008)}; call(G.stick2_3055, undefined, t194400, uint32_t(5)); }), listed({listed({Value((x_82369 - 0.035)), Value((0.72 + (0.06 * num(f13523((30.0 + i_82368), s2_82356)))))}), listed({Value((x_82369 - 0.02)), Value((0.96 + (0.04 * num(f13523((40.0 + i_82368), s2_82356)))))}), listed({Value((x_82369 + 0.02)), Value((0.96 + (0.04 * num(f13523((40.0 + i_82368), s2_82356)))))}), listed({Value((x_82369 + 0.035)), Value((0.72 + (0.06 * num(f13523((30.0 + i_82368), s2_82356)))))})})}; invoke(t194398, NM(2), SITE(122776), t194399, uint32_t(2)); }); });
}
} }
return ({ const Value t194401[] = {L5_82359, W9_82360}; call(G.many2_3054, undefined, t194401, uint32_t(2)); });
}
// van 97996
Value w13581(const Call& c) { (void)c;     Value K2_82546 = c[0]; Value q2_82547 = c[1]; Value o_82548 = c[2]; 
return ({ const Value t194648 = K2_82546; ({ const Value t194649[] = {({ Obj* t194650 = object(6); t194650->put(NM(370), Value(1.0)); t194650->put(NM(296), Value(0.0)); t194650->put(NM(374), Value(0.0)); t194650->put(NM(442), Value(1.0)); t194650->put(NM(172), Value(true)); copyInto(t194650, o_82548); Value{t194650}; }), get(q2_82547, NM(493), SITE(122885)), get(get(K2_82546, NM(500), SITE(122886)), NM(42), SITE(122887))}; invoke(t194648, NM(1596), SITE(122888), t194649, uint32_t(3)); }); });
}
// function 98669
Value w13690(const Call& c) { (void)c;   const double w_83066 = num(c.fn->held_()[0]); const double h4_83065 = num(c.fn->held_()[1]);  Value a2_83081 = c[0]; 
return listed({listed({Value((num(a2_83081) * w_83066)), Value(0.3)}), listed({Value(((num(a2_83081) * w_83066) * 1.05)), Value((h4_83065 * 0.25))}), listed({Value(((num(a2_83081) * w_83066) * 0.9)), Value((h4_83065 * 0.54))})});
}
// mat5 99689
Value f13763(Value q2_83518, Value K2_83508, Value T6_83511) { 
return ({ const Value t197637 = K2_83508; ({ const Value t197638[] = {({ const Value t197639 = T6_83511; ({ const Value t197640[] = {q2_83518}; invoke(t197639, NM(876), SITE(124864), t197640, uint32_t(1)); }); })}; invoke(t197637, NM(555), SITE(124865), t197638, uint32_t(1)); }); });
}
Value w13763(const Call& c) { (void)c; const Value K2_83508 = c.fn->held_()[0]; const Value T6_83511 = c.fn->held_()[1]; return Value(f13763(c[0], K2_83508, T6_83511)); }
// mat5 99758
Value f13770(Value q2_83554, Value K2_83540, Value T6_83543) { 
return ({ const Value t197715 = K2_83540; ({ const Value t197716[] = {({ const Value t197717 = T6_83543; ({ const Value t197718[] = {q2_83554}; invoke(t197717, NM(876), SITE(124906), t197718, uint32_t(1)); }); })}; invoke(t197715, NM(555), SITE(124907), t197716, uint32_t(1)); }); });
}
// board5 99925
Value w13801(const Call& c) { (void)c;     Value S44_83657 = c[0]; Value x_83658 = c[1]; Value w_83659 = c[2]; Value t197928 = c[3]; if (t197928.undef()) t197928 = Value(0.68); Value h4_83660 = t197928; Value col_83661 = c[4]; 
const Value t197929 = S44_83657; needObject(t197929); Value P15_83662 = get(t197929, NM(876), SITE(125049));
(void)({ const Value t197930 = P15_83662; ({ const Value t197931[] = {Value((num(x_83658) - (num(w_83659) / 2.0))), Value((num(h4_83660) - 0.09)), w_83659, Value(0.11), (truthy(col_83661) ? ({ const Value t197932 = S44_83657; ({ const Value t197933[] = {col_83661}; invoke(t197932, NM(559), SITE(125050), t197933, uint32_t(1)); }); }) : get(S44_83657, NM(53), SITE(125051)))}; invoke(t197930, NM(476), SITE(125052), t197931, uint32_t(5)); }); });
(void)({ const Value t197934 = P15_83662; ({ const Value t197935[] = {listed({listed({listed({Value(((num(x_83658) - (num(w_83659) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_83658) - (num(w_83659) / 2.0)) + 0.12)), Value((num(h4_83660) - 0.08))})}), listed({listed({Value((num(add(x_83658, Value((num(w_83659) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_83658, Value((num(w_83659) / 2.0)))) - 0.12)), Value((num(h4_83660) - 0.08))})})}), get(S44_83657, NM(53), SITE(125053)), get(S44_83657, NM(407), SITE(125054))}; invoke(t197934, NM(210), SITE(125055), t197935, uint32_t(3)); }); });
return undefined;
}
// function 100110
Value w13824(const Call& c) { (void)c;   const Value P15_83719 = c.fn->held_()[0]; const Value mat5_83720 = c.fn->held_()[1];   
{ double e_83729 = 0.0;
for (; (e_83729 < 3.0); (e_83729 = (e_83729 + 1.0))) {
{
double x_83730 = (1.5 + (e_83729 * 0.62)); double h4_83731 = 1.05;
(void)({ const Value t198113 = P15_83719; ({ const Value t198114[] = {listed({listed({Value((x_83730 - 0.24)), Value(0.0)}), listed({Value((x_83730 - 0.3)), Value(0.6)}), listed({Value((x_83730 - 0.2)), Value(h4_83731)}), listed({Value((x_83730 + 0.2)), Value(h4_83731)}), listed({Value((x_83730 + 0.3)), Value(0.6)}), listed({Value((x_83730 + 0.24)), Value(0.0)})}), ({ const Value t198115[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_83720, undefined, t198115, uint32_t(1)); })}; invoke(t198113, NM(562), SITE(125149), t198114, uint32_t(2)); }); });
(void)({ const Value t198116 = P15_83719; ({ const Value t198117[] = {listed({listed({Value((x_83730 - 0.22)), Value((h4_83731 - 0.04))}), listed({Value((x_83730 - 0.1)), Value((h4_83731 + 0.2))}), listed({Value((x_83730 + 0.12)), Value((h4_83731 + 0.2))}), listed({Value((x_83730 + 0.22)), Value((h4_83731 - 0.04))})}), ({ const Value t198118[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_83720, undefined, t198118, uint32_t(1)); })}; invoke(t198116, NM(562), SITE(125150), t198117, uint32_t(2)); }); });
}
} }
return undefined;
}
// lanterns 100312
Value w13853(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83817 = c[0]; 
const Value t198444 = S44_83817; needObject(t198444); Value P15_83818 = get(t198444, NM(876), SITE(125345)); Value mat5_83819 = get(t198444, NM(559), SITE(125346)); Value K2_83820 = get(t198444, NM(1195), SITE(125347));
(void)({ const Value t198445 = P15_83818; ({ const Value t198446[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S44_83817, NM(53), SITE(125348)), get(S44_83817, NM(407), SITE(125349))}; invoke(t198445, NM(210), SITE(125350), t198446, uint32_t(3)); }); });
{ double e_83821 = 0.0;
for (; (e_83821 < 5.0); (e_83821 = (e_83821 + 1.0))) {
{
double x_83822 = ((-1.5) + (e_83821 * 0.76)); double h4_83823 = (1.9 - (0.28 * double(i32(e_83821) & i32(1.0)))); Value q2_83824 = ({ Value t198448 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t198448, Jmod(e_83821, 3.0)); });
(void)({ const Value t198449 = P15_83818; ({ const Value t198450[] = {listed({listed({listed({Value(x_83822), Value(2.35)}), listed({Value(x_83822), Value((h4_83823 + 0.26))})})}), get(S44_83817, NM(190), SITE(125351)), Value(0.8)}; invoke(t198449, NM(210), SITE(125352), t198450, uint32_t(3)); }); });
(void)({ const Value t198451 = P15_83818; ({ const Value t198452[] = {listed({listed({Value((x_83822 - 0.09)), Value((h4_83823 - 0.3))}), listed({Value((x_83822 - 0.2)), Value(h4_83823)}), listed({Value((x_83822 - 0.1)), Value((h4_83823 + 0.26))}), listed({Value((x_83822 + 0.1)), Value((h4_83823 + 0.26))}), listed({Value((x_83822 + 0.2)), Value(h4_83823)}), listed({Value((x_83822 + 0.09)), Value((h4_83823 - 0.3))})}), ({ const Value t198453 = K2_83820; ({ const Value t198454[] = {({ const Value t198455 = K2_83820; ({ const Value t198456[] = {({ const Value t198457 = get(K2_83820, NM(207), SITE(125353)); ({ const Value t198458[] = {q2_83824}; invoke(t198457, NM(193), SITE(125354), t198458, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t198459 = (0.8 * num(get(S44_83817, NM(66), SITE(125355)))); (t198459 * num(get(S44_83817, NM(143), SITE(125356)))); }))}; invoke(t198455, NM(556), SITE(125357), t198456, uint32_t(3)); }); })}; invoke(t198453, NM(555), SITE(125358), t198454, uint32_t(1)); }); })}; invoke(t198451, NM(562), SITE(125359), t198452, uint32_t(2)); }); });
if (less(get(S44_83817, NM(66), SITE(125360)), Value(0.03), 1)) {
(void)({ const Value t198460[] = {K2_83820, ({ const Value t198461 = P15_83818; ({ const Value t198462[] = {Value(x_83822)}; invoke(t198461, NM(477), SITE(125361), t198462, uint32_t(1)); }); }), ({ const Value t198463 = P15_83818; ({ const Value t198464[] = {Value(h4_83823)}; invoke(t198463, NM(560), SITE(125362), t198464, uint32_t(1)); }); }), Value((1.3 * num(get(S44_83817, NM(302), SITE(125363))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t198465 = (0.34 * num(get(S44_83817, NM(66), SITE(125364)))); (t198465 * num(get(S44_83817, NM(143), SITE(125365)))); }))}; call(G.glow2_2826, undefined, t198460, uint32_t(6)); });
}
}
} }
(void)({ const Value t198466 = S44_83817; ({ const Value t198467[] = {Value(function(w13854, "", 0, {P15_83818, mat5_83819, S44_83817}, 2))}; invoke(t198466, NM(233), SITE(125366), t198467, uint32_t(1)); }); });
(void)({ const Value t198468[] = {S44_83817, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_3143, undefined, t198468, uint32_t(4)); });
(void)({ const Value t198469[] = {S44_83817, Value(2.5)}; call(G.seller_3152, undefined, t198469, uint32_t(2)); });
(void)({ const Value t198470[] = {S44_83817, listed({Value((-0.6))})}; call(G.buyers_3153, undefined, t198470, uint32_t(2)); });
return undefined;
}
// near6 100515
Value w13874(const Call& c) { (void)c;     Value K2_83886 = c[0]; 
return Value(function(w13875, "", 1, {K2_83886}, 2));
}
// ledboards 102293
Value w14012(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84808 = c[0]; Value i_84809 = c[1]; Value T6_84810 = c[2]; 
const Value t200958 = T6_84810; needObject(t200958); Value r4_84811 = get(t200958, NM(61), SITE(126828)); Value P15_84812 = ({ const Value t200959[] = {K2_84808, get(T6_84810, NM(477), SITE(126829)), add(get(T6_84810, NM(8), SITE(126830)), Value(1.0)), get(T6_84810, NM(302), SITE(126831)), get(T6_84810, NM(49), SITE(126832))}; call(G.pen5_3174, undefined, t200959, uint32_t(5)); }); Value mat5_84813 = ({ const Value t200960[] = {K2_84808}; call(G.near6_3171, undefined, t200960, uint32_t(1)); }); const Value t200961 = K2_84808; needObject(t200961); Value c2_84814 = get(t200961, NM(186), SITE(126833)); Value css12_84815 = get(t200961, NM(555), SITE(126834)); Value L5_84816 = get(t200961, NM(207), SITE(126835)); Value time_84817 = get(t200961, NM(502), SITE(126836)); Value q2_84818 = ({ Value t200963 = G.NEON3_3169; element(t200963, ({ Value t200962 = G.COLS3_3170; element(t200962, Jmod(num(get(i_84809, NM(492), SITE(126837))), 7.0)); })); }); Value q22_84819 = ({ Value t200965 = G.NEON3_3169; element(t200965, ({ Value t200964 = G.COLS3_3170; element(t200964, Jmod(num(add(get(i_84809, NM(492), SITE(126838)), Value(3.0))), 7.0)); })); }); double H7_84820 = 9.0; double W9_84821 = 15.0; double on14_84822 = (0.45 + (0.55 * num(get(L5_84816, NM(65), SITE(126839)))));
(void)({ const double t200966 = 1.0; set(c2_84814, NM(290), Value(t200966), SITE(126840)); t200966; });
(void)({ const Value t200967 = P15_84812; ({ const Value t200968[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H7_84820), ({ const Value t200969[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_84813, undefined, t200969, uint32_t(1)); })}; invoke(t200967, NM(476), SITE(126841), t200968, uint32_t(5)); }); });
(void)({ const Value t200970 = P15_84812; ({ const Value t200971[] = {Value((((-W9_84821) / 2.0) - 0.3)), Value((H7_84820 - 0.3)), Value((W9_84821 + 0.6)), Value(7.6), ({ const Value t200972[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_84813, undefined, t200972, uint32_t(1)); })}; invoke(t200970, NM(476), SITE(126842), t200971, uint32_t(5)); }); });
(void)({ const Value t200973[] = {K2_84808, ({ const Value t200974 = P15_84812; ({ const Value t200975[] = {Value(0.0)}; invoke(t200974, NM(477), SITE(126843), t200975, uint32_t(1)); }); }), ({ const Value t200976 = P15_84812; ({ const Value t200977[] = {Value((H7_84820 + 3.5))}; invoke(t200976, NM(560), SITE(126844), t200977, uint32_t(1)); }); }), Value((17.0 * num(get(T6_84810, NM(302), SITE(126845))))), q2_84818, Value((0.3 * num(get(L5_84816, NM(65), SITE(126846)))))}; call(G.glow3_3175, undefined, t200973, uint32_t(6)); });
(void)({ const Value t200978 = c2_84814; invoke(t200978, NM(35), SITE(126847), nullptr, uint32_t(0)); });
(void)({ const Value t200979 = c2_84814; invoke(t200979, NM(119), SITE(126848), nullptr, uint32_t(0)); });
(void)({ const Value t200980 = c2_84814; ({ const Value t200981[] = {({ const Value t200982 = P15_84812; ({ const Value t200983[] = {Value(((-W9_84821) / 2.0))}; invoke(t200982, NM(477), SITE(126849), t200983, uint32_t(1)); }); }), ({ const Value t200984 = P15_84812; ({ const Value t200985[] = {Value((H7_84820 + 7.0))}; invoke(t200984, NM(560), SITE(126850), t200985, uint32_t(1)); }); }), Value((W9_84821 * num(get(T6_84810, NM(302), SITE(126851))))), Value((7.0 * num(get(T6_84810, NM(302), SITE(126852)))))}; invoke(t200980, NM(120), SITE(126853), t200981, uint32_t(4)); }); });
(void)({ const Value t200986 = c2_84814; invoke(t200986, NM(121), SITE(126854), nullptr, uint32_t(0)); });
(void)({ const Value t200990 = ({ const Value t200987[] = {({ const Value t200988 = K2_84808; ({ const Value t200989[] = {G.BLACK12_3166, q2_84818, Value((0.16 * on14_84822))}; invoke(t200988, NM(556), SITE(126855), t200989, uint32_t(3)); }); })}; call(css12_84815, undefined, t200987, uint32_t(1)); }); set(c2_84814, NM(27), t200990, SITE(126856)); t200990; });
(void)({ const Value t200991 = c2_84814; ({ const Value t200992[] = {({ const Value t200993 = P15_84812; ({ const Value t200994[] = {Value(((-W9_84821) / 2.0))}; invoke(t200993, NM(477), SITE(126857), t200994, uint32_t(1)); }); }), ({ const Value t200995 = P15_84812; ({ const Value t200996[] = {Value((H7_84820 + 7.0))}; invoke(t200995, NM(560), SITE(126858), t200996, uint32_t(1)); }); }), Value((W9_84821 * num(get(T6_84810, NM(302), SITE(126859))))), Value((7.0 * num(get(T6_84810, NM(302), SITE(126860)))))}; invoke(t200991, NM(46), SITE(126861), t200992, uint32_t(4)); }); });
double k_84823 = Jmod(std::floor(num(({ double t200997 = (num(time_84817) / 7.0); add(Value(t200997), get(i_84809, NM(492), SITE(126862))); }))), 3.0); double u_84824 = Jmod((num(time_84817) / 7.0), 1.0);
if ((k_84823 == 0.0)) {
{
Value x_84825 = ({ const Value t200998[] = {Value((-10.0)), Value(10.0), Value(u_84824)}; call(G.mix3_265, undefined, t200998, uint32_t(3)); });
(void)({ const Value t200999 = P15_84812; ({ const Value t201000[] = {listed({listed({Value((num(x_84825) - 3.0)), Value((H7_84820 + 3.5))}), listed({Value((num(x_84825) - 1.0)), Value((H7_84820 + 6.2)), add(x_84825, Value(2.4)), Value((H7_84820 + 3.6))}), listed({Value((num(x_84825) - 1.0)), Value((H7_84820 + 1.0)), Value((num(x_84825) - 3.0)), Value((H7_84820 + 3.5))})}), ({ const Value t201001[] = {q22_84819, Value(on14_84822)}; call(css12_84815, undefined, t201001, uint32_t(2)); }), Value(false)}; invoke(t200999, NM(747), SITE(126863), t201000, uint32_t(3)); }); });
(void)({ const Value t201002 = P15_84812; ({ const Value t201003[] = {listed({listed({Value((num(x_84825) - 2.6)), Value((H7_84820 + 3.5))}), listed({Value((num(x_84825) - 4.6)), Value((H7_84820 + 5.2))}), listed({Value((num(x_84825) - 4.2)), Value((H7_84820 + 3.5))}), listed({Value((num(x_84825) - 4.6)), Value((H7_84820 + 1.9))})}), ({ const Value t201004[] = {q22_84819, Value(on14_84822)}; call(css12_84815, undefined, t201004, uint32_t(2)); }), Value(false)}; invoke(t201002, NM(562), SITE(126864), t201003, uint32_t(3)); }); });
(void)({ const Value t201005 = P15_84812; ({ const Value t201006[] = {add(x_84825, Value(1.2)), Value((H7_84820 + 4.0)), Value(0.3), ({ const Value t201007[] = {G.BLACK12_3166, Value(0.9)}; call(css12_84815, undefined, t201007, uint32_t(2)); })}; invoke(t201005, NM(349), SITE(126865), t201006, uint32_t(4)); }); });
{ double e_84826 = 0.0;
for (; (e_84826 < 6.0); (e_84826 = (e_84826 + 1.0))) {
{
const Value t201009 = listOf(f418(time_84817, Value(0.13), Value(e_84826), Value(53.0))); Value u2_84827 = element(t201009, 0.0); Value r5_84828 = element(t201009, 1.0);
(void)({ const Value t201010 = P15_84812; ({ const Value t201011[] = {Value(((-7.0) + (14.0 * num(({ const Value t201012[] = {Value(1.0)}; call(r5_84828, undefined, t201012, uint32_t(1)); }))))), Value((H7_84820 + (7.0 * num(u2_84827)))), Value((0.14 + (0.14 * num(({ const Value t201013[] = {Value(2.0)}; call(r5_84828, undefined, t201013, uint32_t(1)); }))))), ({ const Value t201014[] = {G.WHITE14_3164, Value((0.5 * on14_84822))}; call(css12_84815, undefined, t201014, uint32_t(2)); })}; invoke(t201010, NM(349), SITE(126866), t201011, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_84823 == 1.0)) {
{
double o_84829 = std::sin((u_84824 * M_PI));
{ double e_84830 = 0.0;
for (; (e_84830 < 8.0); (e_84830 = (e_84830 + 1.0))) {
{
double a2_84831 = ({ double t201017 = (({ double t201016 = e_84830; (t201016 * G.TAU41_3163); }) / 8.0); (t201017 + (num(time_84817) * 0.2)); });
(void)({ const Value t201018 = P15_84812; ({ const Value t201019[] = {listed({listed({Value(0.0), Value((H7_84820 + 3.5))}), listed({Value(((std::cos((a2_84831 - 0.3)) * 3.0) * o_84829)), Value(((H7_84820 + 3.5) + ((std::sin((a2_84831 - 0.3)) * 3.0) * o_84829))), Value(((std::cos(a2_84831) * 3.4) * o_84829)), Value(((H7_84820 + 3.5) + ((std::sin(a2_84831) * 3.4) * o_84829)))}), listed({Value(((std::cos((a2_84831 + 0.3)) * 3.0) * o_84829)), Value(((H7_84820 + 3.5) + ((std::sin((a2_84831 + 0.3)) * 3.0) * o_84829))), Value(0.0), Value((H7_84820 + 3.5))})}), ({ const Value t201020[] = {(truthy(double(i32(e_84830) & i32(1.0))) ? q2_84818 : q22_84819), Value(on14_84822)}; call(css12_84815, undefined, t201020, uint32_t(2)); }), Value(false)}; invoke(t201018, NM(747), SITE(126867), t201019, uint32_t(3)); }); });
}
} }
(void)({ const Value t201021 = P15_84812; ({ const Value t201022[] = {Value(0.0), Value((H7_84820 + 3.5)), Value(0.8), ({ const Value t201023[] = {get(G.NEON3_3169, NM(1107), SITE(126868)), Value(on14_84822)}; call(css12_84815, undefined, t201023, uint32_t(2)); })}; invoke(t201021, NM(349), SITE(126869), t201022, uint32_t(4)); }); });
}
} else {
{
Value t_84832 = ({ const Value t201024[] = {K2_84808, get(i_84809, NM(103), SITE(126870)), get(i_84809, NM(492), SITE(126871))}; call(G.shopAt_3218, undefined, t201024, uint32_t(3)); });
(void)({ const Value t201025 = P15_84812; ({ const Value t201026[] = {t_84832, ({ const Value t201027[] = {Value(12.0), Value((-12.0)), Value(u_84824)}; call(G.mix3_265, undefined, t201027, uint32_t(3)); }), Value((H7_84820 + 2.2)), Value(3.4), ({ const Value t201028[] = {({ const Value t201029 = K2_84808; ({ const Value t201030[] = {q2_84818, G.WHITE14_3164, Value(0.4)}; invoke(t201029, NM(556), SITE(126872), t201030, uint32_t(3)); }); }), Value(on14_84822)}; call(css12_84815, undefined, t201028, uint32_t(2)); })}; invoke(t201025, NM(39), SITE(126873), t201026, uint32_t(5)); }); });
(void)({ const Value t201031 = P15_84812; ({ const Value t201032[] = {Value(((-W9_84821) / 2.0)), Value((H7_84820 + 1.0)), Value((W9_84821 * u_84824)), Value(0.4), ({ const Value t201033[] = {q22_84819, Value(on14_84822)}; call(css12_84815, undefined, t201033, uint32_t(2)); }), Value(false)}; invoke(t201031, NM(476), SITE(126874), t201032, uint32_t(6)); }); });
}
}
}
if (less(get(T6_84810, NM(302), SITE(126875)), Value(4.0), 1)) {
{
(void)({ const Value t201034 = c2_84814; invoke(t201034, NM(119), SITE(126876), nullptr, uint32_t(0)); });
{ double e_84833 = 1.0;
for (; (e_84833 < 30.0); (e_84833 = (e_84833 + 1.0))) {
{
(void)({ const Value t201036 = c2_84814; ({ const Value t201037[] = {({ const Value t201038 = P15_84812; ({ const Value t201039[] = {Value((((-W9_84821) / 2.0) + (e_84833 * 0.5)))}; invoke(t201038, NM(477), SITE(126877), t201039, uint32_t(1)); }); }), ({ const Value t201040 = P15_84812; ({ const Value t201041[] = {Value(H7_84820)}; invoke(t201040, NM(560), SITE(126878), t201041, uint32_t(1)); }); })}; invoke(t201036, NM(326), SITE(126879), t201037, uint32_t(2)); }); });
(void)({ const Value t201042 = c2_84814; ({ const Value t201043[] = {({ const Value t201044 = P15_84812; ({ const Value t201045[] = {Value((((-W9_84821) / 2.0) + (e_84833 * 0.5)))}; invoke(t201044, NM(477), SITE(126880), t201045, uint32_t(1)); }); }), ({ const Value t201046 = P15_84812; ({ const Value t201047[] = {Value((H7_84820 + 7.0))}; invoke(t201046, NM(560), SITE(126881), t201047, uint32_t(1)); }); })}; invoke(t201042, NM(276), SITE(126882), t201043, uint32_t(2)); }); });
}
} }
(void)({ const Value t201049 = ({ const Value t201048[] = {G.BLACK12_3166, Value(0.28)}; call(css12_84815, undefined, t201048, uint32_t(2)); }); set(c2_84814, NM(289), t201049, SITE(126883)); t201049; });
(void)({ const double t201050 = 0.6; set(c2_84814, NM(290), Value(t201050), SITE(126884)); t201050; });
(void)({ const Value t201051 = c2_84814; invoke(t201051, NM(291), SITE(126885), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t201052 = c2_84814; invoke(t201052, NM(40), SITE(126886), nullptr, uint32_t(0)); });
(void)({ r4_84811; undefined; });
return undefined;
}
// function 104464
Value w14145(const Call& c) { (void)c;   const Value K2_85808 = c.fn->held_()[0]; const Value i_85809 = c.fn->held_()[1];  Value X_85827 = c[0]; 
return ({ const Value t203921 = get(K2_85808, NM(104), SITE(128731)); ({ const Value t203922[] = {X_85827, get(i_85809, NM(493), SITE(128732))}; invoke(t203921, NM(81), SITE(128733), t203922, uint32_t(2)); }); });
}
// foodcarts 104899
Value w14180(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86145 = c[0]; Value q2_86146 = c[1]; Value T6_86147 = c[2]; 
Value f3_86148 = get(T6_86147, NM(204), SITE(129311)); const Value t204834 = K2_86145; needObject(t204834); Value L5_86149 = get(t204834, NM(207), SITE(129312)); Value c2_86150 = get(t204834, NM(186), SITE(129313)); Value time_86151 = get(t204834, NM(502), SITE(129314));
{ double j_86152 = 0.0;
for (; (j_86152 < 2.0); (j_86152 = (j_86152 + 1.0))) {
{
Value P15_86153 = ({ const Value t204836[] = {K2_86145, ({ Value t204838 = get(T6_86147, NM(7), SITE(129315)); add(t204838, Value(({ double t204837 = (truthy(j_86152) ? 2.8 : (-2.4)); (t204837 * num(get(T6_86147, NM(302), SITE(129316)))); }))); }), get(T6_86147, NM(8), SITE(129317)), get(T6_86147, NM(302), SITE(129318)), get(T6_86147, NM(190), SITE(129319))}; call(G.pen5_3174, undefined, t204836, uint32_t(5)); });
(void)({ const double t204839 = 0.9; set(c2_86150, NM(290), Value(t204839), SITE(129320)); t204839; });
(void)({ const Value t204840 = P15_86153; ({ const Value t204841[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t204842[] = {(truthy(j_86152) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_86148, undefined, t204842, uint32_t(1)); })}; invoke(t204840, NM(476), SITE(129321), t204841, uint32_t(5)); }); });
(void)({ const Value t204843 = P15_86153; ({ const Value t204844[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t204845[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_86148, undefined, t204845, uint32_t(1)); })}; invoke(t204843, NM(349), SITE(129322), t204844, uint32_t(4)); }); });
(void)({ const Value t204846 = P15_86153; ({ const Value t204847[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t204848[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_86148, undefined, t204848, uint32_t(1)); })}; invoke(t204846, NM(349), SITE(129323), t204847, uint32_t(4)); }); });
(void)({ const Value t204849 = P15_86153; ({ const Value t204850[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t204849, NM(210), SITE(129324), t204850, uint32_t(1)); }); });
(void)({ const Value t204851 = P15_86153; ({ const Value t204852[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t204853[] = {(truthy(j_86152) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_86148, undefined, t204853, uint32_t(1)); })}; invoke(t204851, NM(562), SITE(129325), t204852, uint32_t(2)); }); });
if (truthy(j_86152)) {
{
(void)({ const Value t204854 = P15_86153; ({ const Value t204855[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t204856[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_86148, undefined, t204856, uint32_t(1)); })}; invoke(t204854, NM(349), SITE(129326), t204855, uint32_t(4)); }); });
(void)({ const Value t204857 = P15_86153; ({ const Value t204858[] = {({ const Value t204859 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t204860[] = {Value(function(w14181, "", 1, {}, 2))}; invoke(t204859, NM(16), SITE(129327), t204860, uint32_t(1)); }); }), ({ const Value t204861[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_86148, undefined, t204861, uint32_t(1)); }), Value(1.3)}; invoke(t204857, NM(210), SITE(129328), t204858, uint32_t(3)); }); });
}
} else {
{
{ double e_86155 = 0.0;
for (; (e_86155 < 6.0); (e_86155 = (e_86155 + 1.0))) {
(void)({ const Value t204863 = P15_86153; ({ const Value t204864[] = {listed({listed({listed({Value(((-0.8) + (e_86155 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_86155 * 0.28))), Value(1.42)})})}), ({ const Value t204865[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_86148, undefined, t204865, uint32_t(1)); }), Value(1.4)}; invoke(t204863, NM(210), SITE(129329), t204864, uint32_t(3)); }); });
} }
{ double e_86156 = 0.0;
for (; (e_86156 < 4.0); (e_86156 = (e_86156 + 1.0))) {
{
Value u_86157 = f417(time_86151, 0.26, e_86156, Value(4.0), undefined);
(void)({ Value t204874 = ({ const Value t204867 = P15_86153; ({ const Value t204868[] = {Value(((-0.2) + (num(u_86157) * 0.6)))}; invoke(t204867, NM(477), SITE(129330), t204868, uint32_t(1)); }); }); Value t204875 = ({ const Value t204869 = P15_86153; ({ const Value t204870[] = {Value((1.5 + (2.4 * num(u_86157))))}; invoke(t204869, NM(560), SITE(129331), t204870, uint32_t(1)); }); }); double t204876 = ({ double t204871 = (0.14 + (0.6 * num(u_86157))); (t204871 * num(get(T6_86147, NM(302), SITE(129332)))); }); Value t204877 = ({ const Value t204872 = K2_86145; ({ const Value t204873[] = {get(L5_86149, NM(579), SITE(129333)), G.WHITE15_3250, Value(0.25)}; invoke(t204872, NM(556), SITE(129334), t204873, uint32_t(3)); }); }); double t204878 = (0.36 * (1.0 - num(u_86157))); f425(c2_86150, t204874, t204875, t204876, t204877, Value(t204878), Value(e_86156)); });
}
} }
}
}
(void)({ const Value t204879 = K2_86145; ({ const Value t204880[] = {add(({ Value t204881 = get(q2_86146, NM(103), SITE(129335)); add(t204881, Value((truthy(j_86152) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_86146, NM(493), SITE(129336)), Value(0.3)), ({ Obj* t204882 = object(3); copyInto(t204882, ({ const Value t204883 = K2_86145; ({ const Value t204884[] = {({ Value t204885 = get(q2_86146, NM(495), SITE(129337)); add(t204885, Value(j_86152)); })}; invoke(t204883, NM(631), SITE(129338), t204884, uint32_t(1)); }); })); t204882->put(NM(370), Value((-1.0))); t204882->put(NM(361), TX(1076)); Value{t204882}; })}; invoke(t204879, NM(505), SITE(129339), t204880, uint32_t(3)); }); });
if (less(get(L5_86149, NM(65), SITE(129340)), Value(0.01), 1)) {
(void)({ const Value t204886[] = {K2_86145, P15_86153, listed({listed({Value(0.0), Value(2.1)})}), G.WARM16_3251, Value(1.0), Value(2.0)}; call(G.lampRow_3234, undefined, t204886, uint32_t(6)); });
}
}
} }
{ double e_86158 = 0.0;
for (; (e_86158 < 3.0); (e_86158 = (e_86158 + 1.0))) {
(void)({ const Value t204888 = K2_86145; ({ const Value t204889[] = {Value(({ double t204890 = (num(get(q2_86146, NM(103), SITE(129341))) - 5.0); (t204890 - (e_86158 * 0.8)); })), get(q2_86146, NM(493), SITE(129342)), ({ Obj* t204891 = object(3); copyInto(t204891, ({ const Value t204892 = K2_86145; ({ const Value t204893[] = {({ Value t204894 = add(get(q2_86146, NM(495), SITE(129343)), Value(5.0)); add(t204894, Value(e_86158)); })}; invoke(t204892, NM(631), SITE(129344), t204893, uint32_t(1)); }); })); t204891->put(NM(370), Value(1.0)); t204891->put(NM(361), ((e_86158 == 1.0) ? TX(498) : TX(500))); Value{t204891}; })}; invoke(t204888, NM(505), SITE(129345), t204889, uint32_t(3)); }); });
} }
return undefined;
}
// function 105053
Value w14197(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86240 = c[0]; 
return ({ const Value t205069[] = {add(s2_86240, Value(40.0))}; call(G.palm4_3189, undefined, t205069, uint32_t(1)); });
}
// ringlight 105601
Value w14220(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86388 = c[0]; Value i_86389 = c[1]; Value T6_86390 = c[2]; 
Value P15_86391 = ({ const Value t205348[] = {K2_86388, T6_86390}; call(G.P02_3290, undefined, t205348, uint32_t(2)); }); Value red_86392 = ({ const Value t205349 = T6_86390; ({ const Value t205350[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t205349, NM(559), SITE(129589), t205350, uint32_t(1)); }); }); Value w_86393 = ({ const Value t205351 = T6_86390; ({ const Value t205352[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t205351, NM(559), SITE(129590), t205352, uint32_t(1)); }); }); const Value t205353 = K2_86388; needObject(t205353); Value L5_86394 = get(t205353, NM(207), SITE(129591)); Value c2_86395 = get(t205353, NM(186), SITE(129592));
{ double e_86398 = 0.0;
for (; (e_86398 < 5.0); (e_86398 = (e_86398 + 1.0))) {
{
double a2_86399 = (e_86398 * 4.0); double b_86400 = (a2_86399 + 4.0);
(void)({ const Value t205355 = P15_86391; ({ const Value t205356[] = {listed({listed({Value((-f14221(a2_86399))), Value(a2_86399)}), listed({Value((-f14221(b_86400))), Value(b_86400)}), listed({Value(f14221(b_86400)), Value(b_86400)}), listed({Value(f14221(a2_86399)), Value(a2_86399)})}), (truthy(double(i32(e_86398) & i32(1.0))) ? w_86393 : red_86392)}; invoke(t205355, NM(562), SITE(129593), t205356, uint32_t(2)); }); });
}
} }
(void)({ const Value t205357 = P15_86391; ({ const Value t205358[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t205359 = T6_86390; ({ const Value t205360[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t205359, NM(559), SITE(129594), t205360, uint32_t(1)); }); })}; invoke(t205357, NM(476), SITE(129595), t205358, uint32_t(5)); }); });
(void)({ const Value t205361 = P15_86391; ({ const Value t205362[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t205363 = K2_86388; ({ const Value t205364[] = {({ const Value t205365 = K2_86388; ({ const Value t205366[] = {({ const Value t205367 = L5_86394; ({ const Value t205368[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t205367, NM(193), SITE(129596), t205368, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L5_86394, NM(65), SITE(129597))}; invoke(t205365, NM(556), SITE(129598), t205366, uint32_t(3)); }); })}; invoke(t205363, NM(555), SITE(129599), t205364, uint32_t(1)); }); })}; invoke(t205361, NM(476), SITE(129600), t205362, uint32_t(5)); }); });
(void)({ const Value t205369 = P15_86391; ({ const Value t205370[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_86392}; invoke(t205369, NM(562), SITE(129601), t205370, uint32_t(2)); }); });
(void)({ const Value t205371 = P15_86391; ({ const Value t205372[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_86393}; invoke(t205371, NM(476), SITE(129602), t205372, uint32_t(5)); }); });
(void)({ const Value t205373 = P15_86391; ({ const Value t205374[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_86392}; invoke(t205373, NM(562), SITE(129603), t205374, uint32_t(2)); }); });
(void)({ const Value t205375 = P15_86391; ({ const Value t205376[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t205377[] = {K2_86388, Value(0.3)}; call(G.pane7_3173, undefined, t205377, uint32_t(2)); })}; invoke(t205375, NM(476), SITE(129604), t205376, uint32_t(5)); }); });
(void)({ const Value t205378 = P15_86391; ({ const Value t205379[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t205380[] = {K2_86388, Value(0.6)}; call(G.pane7_3173, undefined, t205380, uint32_t(2)); })}; invoke(t205378, NM(476), SITE(129605), t205379, uint32_t(5)); }); });
if (less(get(L5_86394, NM(65), SITE(129606)), Value(0.05), 1)) {
{
Value a2_86401 = ({ double t205381 = (num(get(K2_86388, NM(502), SITE(129607))) * 0.8); add(Value(t205381), get(i_86389, NM(492), SITE(129608))); }); double k_86402 = std::cos(num(a2_86401)); Value x_86403 = ({ const Value t205382 = P15_86391; ({ const Value t205383[] = {Value(0.0)}; invoke(t205382, NM(477), SITE(129609), t205383, uint32_t(1)); }); }); Value y_86404 = ({ const Value t205384 = P15_86391; ({ const Value t205385[] = {Value(21.4)}; invoke(t205384, NM(560), SITE(129610), t205385, uint32_t(1)); }); });
(void)({ const Value t205386[] = {K2_86388, x_86403, y_86404, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_86401))), 6.0))) * num(get(T6_86390, NM(302), SITE(129611))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L5_86394, NM(65), SITE(129612))}; call(G.glow3_3175, undefined, t205386, uint32_t(6)); });
Value g_86405 = ({ const Value t205387 = c2_86395; ({ const Value t205388[] = {x_86403, y_86404, add(x_86403, Value((k_86402 * 240.0))), y_86404}; invoke(t205387, NM(301), SITE(129613), t205388, uint32_t(4)); }); });
(void)({ const Value t205389 = g_86405; ({ const Value t205390[] = {Value(0.0), ({ const Value t205391 = K2_86388; ({ const Value t205392[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L5_86394, NM(65), SITE(129614)))))}; invoke(t205391, NM(555), SITE(129615), t205392, uint32_t(2)); }); })}; invoke(t205389, NM(45), SITE(129616), t205390, uint32_t(2)); }); });
(void)({ const Value t205393 = g_86405; ({ const Value t205394[] = {Value(1.0), ({ const Value t205395 = K2_86388; ({ const Value t205396[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t205395, NM(555), SITE(129617), t205396, uint32_t(2)); }); })}; invoke(t205393, NM(45), SITE(129618), t205394, uint32_t(2)); }); });
(void)({ const Value t205397 = g_86405; set(c2_86395, NM(27), t205397, SITE(129619)); t205397; });
(void)({ const Value t205398 = c2_86395; invoke(t205398, NM(119), SITE(129620), nullptr, uint32_t(0)); });
(void)({ const Value t205399 = c2_86395; ({ const Value t205400[] = {x_86403, Value((num(y_86404) - 1.0))}; invoke(t205399, NM(326), SITE(129621), t205400, uint32_t(2)); }); });
(void)({ const Value t205401 = c2_86395; ({ const Value t205402[] = {add(x_86403, Value((k_86402 * 240.0))), Value((num(y_86404) - 11.0))}; invoke(t205401, NM(276), SITE(129622), t205402, uint32_t(2)); }); });
(void)({ const Value t205403 = c2_86395; ({ const Value t205404[] = {add(x_86403, Value((k_86402 * 240.0))), add(y_86404, Value(9.0))}; invoke(t205403, NM(276), SITE(129623), t205404, uint32_t(2)); }); });
(void)({ const Value t205405 = c2_86395; ({ const Value t205406[] = {x_86403, add(y_86404, Value(1.0))}; invoke(t205405, NM(276), SITE(129624), t205406, uint32_t(2)); }); });
(void)({ const Value t205407 = c2_86395; invoke(t205407, NM(204), SITE(129625), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dhowyard 106014
Value w14261(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86705 = c[0]; Value i_86706 = c[1]; Value T6_86707 = c[2]; 
Value P15_86708 = ({ const Value t206360[] = {K2_86705, T6_86707, ({ const Value t206361[] = {T6_86707}; call(G.flip2_3293, undefined, t206361, uint32_t(1)); }), Value(2.0)}; call(G.P02_3290, undefined, t206360, uint32_t(4)); }); Value wood5_86709 = ({ const Value t206362 = T6_86707; ({ const Value t206363[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t206362, NM(559), SITE(130163), t206363, uint32_t(1)); }); }); Value rib_86710 = ({ const Value t206364 = T6_86707; ({ const Value t206365[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t206364, NM(559), SITE(130164), t206365, uint32_t(1)); }); });
(void)({ const Value t206366 = P15_86708; ({ const Value t206367[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood5_86709}; invoke(t206366, NM(747), SITE(130165), t206367, uint32_t(2)); }); });
(void)({ const Value t206368 = P15_86708; ({ const Value t206369[] = {({ const Value t206370 = global(NM(122), SITE(130166)); ({ const Value t206371[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14262, "", 2, {}, 2))}; invoke(t206370, NM(123), SITE(130167), t206371, uint32_t(2)); }); }), rib_86710, Value(Jmax(1.2, (0.2 * num(get(T6_86707, NM(302), SITE(130168))))))}; invoke(t206368, NM(210), SITE(130169), t206369, uint32_t(3)); }); });
(void)({ const Value t206372 = P15_86708; ({ const Value t206373[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t206374[] = {K2_86705, Value(0.24)}; call(G.shade8_3292, undefined, t206374, uint32_t(2)); }), Value(0.8)}; invoke(t206372, NM(210), SITE(130170), t206373, uint32_t(3)); }); });
(void)({ const Value t206375 = P15_86708; ({ const Value t206376[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t206377 = T6_86707; ({ const Value t206378[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t206377, NM(559), SITE(130171), t206378, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T6_86707, NM(302), SITE(130172))))))}; invoke(t206375, NM(210), SITE(130173), t206376, uint32_t(3)); }); });
(void)({ const Value t206379[] = {K2_86705, ({ const Value t206380[] = {K2_86705, get(i_86706, NM(492), SITE(130174))}; call(G.day10_3080, undefined, t206380, uint32_t(2)); }), Value(function(w14263, "", 0, {K2_86705, i_86706}, 2))}; call(G.show_3082, undefined, t206379, uint32_t(3)); });
(void)({ Value t206381 = add(get(i_86706, NM(103), SITE(130175)), Value(17.0)); Value t206382 = add(get(i_86706, NM(493), SITE(130176)), Value(1.0)); f2980(K2_86705, TX(2239), t206381, t206382, Value(11.0), Value(2.0), get(T6_86707, NM(559), SITE(130177)), undefined, undefined); });
(void)({ double t206383 = (num(get(i_86706, NM(103), SITE(130178))) - 15.0); Value t206384 = add(get(i_86706, NM(493), SITE(130179)), Value(1.0)); f2980(K2_86705, TX(2239), Value(t206383), t206384, Value(9.0), Value(4.0), get(T6_86707, NM(559), SITE(130180)), undefined, undefined); });
(void)({ const Value t206385 = P15_86708; ({ const Value t206386[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_86710, Value(Jmax(1.4, (0.3 * num(get(T6_86707, NM(302), SITE(130181))))))}; invoke(t206385, NM(210), SITE(130182), t206386, uint32_t(3)); }); });
return undefined;
}
// function 106505
Value w14326(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_87074 = c.fn->held_()[0]; const Value lift6_87075 = c.fn->held_()[1]; const Value low9_87073 = c.fn->held_()[2];  Value X_87076 = c[0]; Value z_87077 = c[1]; Value base11_87078 = c[2]; Value k_87079 = c[3]; Value sd_87080 = c[4]; 
Value n3_87081 = ({ const Value t207418[] = {sd_87080, k_87079, X_87076, z_87077}; call(G.roll3_3333, undefined, t207418, uint32_t(4)); }); double off3_87082 = Jmax(0.0, (num(z_87077) - 45.0));
double h4_87083 = (num(({ Value t207422 = add(base11_87078, Value(({ double t207420 = (num(({ const Value t207419[] = {Value(off3_87082), Value(10.0), Value(160.0)}; call(G.ease_267, undefined, t207419, uint32_t(3)); })) * num(bumps_87074)); (t207420 * ((num(n3_87081) * 1.6) - 0.2)); }))); add(t207422, Value(({ double t207421 = (off3_87082 * num(lift6_87075)); (t207421 * (0.5 + (0.8 * num(n3_87081)))); }))); })) - (Jmin(num(z_87077), 2600.0) * 0.0008));
if (less(z_87077, Value(9000.0), 1)) {
{
double r4_87084 = (1.0 - std::fabs(num(({ const Value t207423[] = {sd_87080, add(k_87079, Value(100.0)), Value((num(X_87076) / ((num(z_87077) * 0.16) + 900.0)))}; call(G.noise_269, undefined, t207423, uint32_t(3)); })))); Value on14_87085 = ({ const Value t207424[] = {({ const Value t207425[] = {sd_87080, add(k_87079, Value(160.0)), Value((num(X_87076) / 21000.0))}; call(G.noise_269, undefined, t207425, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_267, undefined, t207424, uint32_t(3)); });
(void)(h4_87083 = ({ double t207427 = h4_87083; (t207427 + ({ double t207426 = ((num(low9_87073) * (less(z_87077, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on14_87085)); (t207426 * ((0.22 + (0.78 * Jpow(r4_87084, 3.0))) + (0.14 * num(n3_87081)))); })); }));
}
}
return Value(h4_87083);
}
// byNorth 106558
Value w14338(const Call& c) { (void)c;     Value a2_87168 = c[0]; Value b_87169 = c[1]; Value t207518 = c[2]; if (t207518.undef()) t207518 = Value(1.0); Value most2_87170 = t207518; 
return Value(function(w14339, "", 1, {a2_87168, b_87169, most2_87170}, 2));
}
// species 107262
Value w14363(const Call& c) { (void)c;     Value r4_87196 = c[0]; 
return (less(r4_87196, Value(0.56), 0) ? listed({TX(13213), Value(1.0), Value(2.6)}) : (less(r4_87196, Value(0.7), 0) ? listed({TX(13073), Value(1.2), Value(2.6)}) : (less(r4_87196, Value(0.84), 0) ? listed({TX(24), Value(0.8), Value(1.8)}) : listed({TX(542), Value(0.6), Value(2.0)}))));
}
// snow 108380
Value w14480(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 111390
Value w14690(const Call& c) { (void)c;     const Value t212234 = listOf(c[0]); Value k_88870 = element(t212234, 0.0); Value g_88871 = element(t212234, 1.0); 
return listed({k_88870, Value(function(w14691, "", 0, {g_88871}, 2))});
}
// padrow 113190
Value w14823(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89756 = c[0]; Value i_89757 = c[1]; Value T6_89758 = c[2]; 
Value P15_89759 = ({ const Value t214940[] = {K2_89756, T6_89758}; call(G.P04_3484, undefined, t214940, uint32_t(2)); }); const Value t214941 = T6_89758; needObject(t214941); Value mat5_89760 = get(t214941, NM(559), SITE(135132)); Value m3_89761 = get(t214941, NM(302), SITE(135133)); Value r4_89762 = get(t214941, NM(61), SITE(135134)); Value st6_89763 = ({ const Value t214942[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_89760, undefined, t214942, uint32_t(1)); }); Value con_89764 = ({ const Value t214943[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_89760, undefined, t214943, uint32_t(1)); });
for (Walk t214944(listed({Value((-150.0)), Value(60.0)})); t214944.next();) { Value x_89765 = t214944.now();
{
(void)({ const Value t214945 = P15_89759; ({ const Value t214946[] = {listed({listed({Value((num(x_89765) - 70.0)), Value(0.0)}), listed({Value((num(x_89765) - 30.0)), Value(11.0)}), listed({add(x_89765, Value(30.0)), Value(11.0)}), listed({add(x_89765, Value(56.0)), Value(0.0)})}), con_89764}; invoke(t214945, NM(562), SITE(135135), t214946, uint32_t(2)); }); });
(void)({ const Value t214947 = P15_89759; ({ const Value t214948[] = {listed({listed({listed({Value((num(x_89765) - 34.0)), Value(6.0)}), listed({Value((num(x_89765) - 34.0)), Value(150.0)})}), listed({listed({add(x_89765, Value(34.0)), Value(6.0)}), listed({add(x_89765, Value(34.0)), Value(150.0)})}), listed({listed({x_89765, Value((150.0 * 0.6))}), listed({x_89765, Value(11.0)})})}), st6_89763, Value(Jmax(1.1, (1.3 * num(m3_89761))))}; invoke(t214947, NM(210), SITE(135136), t214948, uint32_t(3)); }); });
(void)({ const Value t214949 = P15_89759; ({ const Value t214950[] = {listed({listed({listed({Value((num(x_89765) - 34.0)), Value(150.0)}), listed({x_89765, Value((160.0 * 0.75))}), listed({add(x_89765, Value(34.0)), Value(150.0)})})}), st6_89763, Value(0.7)}; invoke(t214949, NM(210), SITE(135137), t214950, uint32_t(3)); }); });
(void)({ const Value t214951 = P15_89759; ({ const Value t214952[] = {({ Arr* t214953 = array(3); t214953->push(listed({listed({Value((num(x_89765) - 12.0)), Value(11.0)}), listed({Value((num(x_89765) - 12.0)), Value(92.0)})})); t214953->push(listed({listed({Value((num(x_89765) - 4.0)), Value(11.0)}), listed({Value((num(x_89765) - 4.0)), Value(92.0)})})); spread(t214953, ({ const Value t214954 = global(NM(122), SITE(135138)); ({ const Value t214955[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14824, "", 2, {x_89765}, 2))}; invoke(t214954, NM(123), SITE(135139), t214955, uint32_t(2)); }); })); Value{t214953}; }), st6_89763, Value(Jmax(1.0, (0.9 * num(m3_89761))))}; invoke(t214951, NM(210), SITE(135140), t214952, uint32_t(3)); }); });
if (({ bool t214956 = less(x_89765, Value(0.0), 0); (t214956 == !!truthy(double(i32(num(get(i_89757, NM(492), SITE(135141)))) & i32(1.0)))); })) {
{
(void)({ const Value t214957 = P15_89759; ({ const Value t214958[] = {listed({listed({add(x_89765, Value(1.0)), Value(12.0)}), listed({add(x_89765, Value(1.0)), Value(66.0)}), listed({add(x_89765, Value(3.0)), Value(74.0)}), listed({add(x_89765, Value(5.0)), Value(66.0)}), listed({add(x_89765, Value(5.0)), Value(12.0)})}), ({ const Value t214959[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89760, undefined, t214959, uint32_t(1)); })}; invoke(t214957, NM(562), SITE(135142), t214958, uint32_t(2)); }); });
(void)({ const Value t214960 = P15_89759; ({ const Value t214961[] = {add(x_89765, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t214962[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_89760, undefined, t214962, uint32_t(1)); }), Value(false)}; invoke(t214960, NM(476), SITE(135143), t214961, uint32_t(6)); }); });
}
}
(void)({ const Value t214963 = P15_89759; ({ const Value t214964[] = {listed({listed({listed({add(x_89765, Value(62.0)), Value(0.0)}), listed({add(x_89765, Value(62.0)), Value(74.0)})}), listed({listed({add(x_89765, Value(74.0)), Value(0.0)}), listed({add(x_89765, Value(74.0)), Value(74.0)})})}), st6_89763, Value(Jmax(1.0, num(m3_89761)))}; invoke(t214963, NM(210), SITE(135144), t214964, uint32_t(3)); }); });
(void)({ const Value t214965 = P15_89759; ({ const Value t214966[] = {listed({listed({add(x_89765, Value(56.0)), Value(76.0)}), listed({add(x_89765, Value(58.0)), Value(92.0), add(x_89765, Value(68.0)), Value(92.0)}), listed({add(x_89765, Value(78.0)), Value(92.0), add(x_89765, Value(80.0)), Value(76.0)}), listed({add(x_89765, Value(68.0)), Value(70.0), add(x_89765, Value(56.0)), Value(76.0)})}), ({ const Value t214967[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_89760, undefined, t214967, uint32_t(1)); })}; invoke(t214965, NM(747), SITE(135145), t214966, uint32_t(2)); }); });
if (less(get(get(K2_89756, NM(207), SITE(135146)), NM(65), SITE(135147)), Value(0.01), 1)) {
(void)({ const Value t214968[] = {K2_89756, ({ const Value t214969 = P15_89759; ({ const Value t214970[] = {x_89765}; invoke(t214969, NM(477), SITE(135148), t214970, uint32_t(1)); }); }), ({ const Value t214971 = P15_89759; ({ const Value t214972[] = {Value(40.0)}; invoke(t214971, NM(560), SITE(135149), t214972, uint32_t(1)); }); }), Value((70.0 * num(m3_89761))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K2_89756, NM(207), SITE(135150)), NM(65), SITE(135151)))))}; call(G.glow3_3175, undefined, t214968, uint32_t(6)); });
}
(void)({ const Value t214973[] = {K2_89756, P15_89759, listed({listed({Value((num(x_89765) - 34.0)), Value(150.0)}), listed({add(x_89765, Value(34.0)), Value(150.0)}), listed({add(x_89765, Value(68.0)), Value(92.0)})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t214973, uint32_t(4)); });
}
}
return undefined;
}
// function 113383
Value w14848(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_89899 = c.fn->held_()[0]; const double dir_89904 = num(c.fn->held_()[1]); const Value u_89902 = c.fn->held_()[2]; const Value K2_89898 = c.fn->held_()[3]; const Value T6_89900 = c.fn->held_()[4]; const Value f3_89901 = c.fn->held_()[5];   
{ double e_89905 = 0.0;
for (; (e_89905 < 2.0); (e_89905 = (e_89905 + 1.0))) {
{
Value X_89906 = ({ Value t215395 = get(q2_89899, NM(103), SITE(135404)); add(t215395, Value((dir_89904 * (num(u_89902) - (e_89905 * 7.0))))); }); Value P15_89907 = ({ const Value t215396[] = {K2_89898, T6_89900, X_89906, Value(({ Value t215397 = add(get(q2_89899, NM(493), SITE(135405)), Value(2.0)); (num(t215397) - (e_89905 * 2.0)); })), Value(dir_89904)}; call(G.afloat3_3529, undefined, t215396, uint32_t(5)); }); double s2_89908 = std::sin(({ double t215398 = (num(get(K2_89898, NM(502), SITE(135406))) * 2.0); (t215398 + e_89905); }));
(void)({ const Value t215399 = P15_89907; ({ const Value t215400[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t215401[] = {(truthy(e_89905) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_89901, undefined, t215401, uint32_t(1)); })}; invoke(t215399, NM(747), SITE(135407), t215400, uint32_t(2)); }); });
for (Walk t215402(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t215402.next();) { const Value t215403 = listOf(t215402.now()); Value x_89909 = element(t215403, 0.0); Value k_89910 = element(t215403, 1.0);
{
(void)({ const Value t215404[] = {K2_89898, P15_89907, x_89909, Value(0.2), ({ const Value t215405[] = {({ Value t215407 = G.SHADE_3417; element(t215407, Jmod(double(i32(num(add(({ Value t215406 = get(q2_89899, NM(495), SITE(135408)); add(t215406, Value((e_89905 * 2.0))); }), k_89910))) & i32(1023.0)), 6.0)); })}; call(f3_89901, undefined, t215405, uint32_t(1)); }), ({ const Value t215408[] = {(truthy(k_89910) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_89901, undefined, t215408, uint32_t(1)); })}; call(G.body_3494, undefined, t215404, uint32_t(6)); });
(void)({ const Value t215409 = P15_89907; ({ const Value t215410[] = {listed({listed({listed({add(add(x_89909, Value(0.5)), Value((0.2 * s2_89908))), Value(1.3)}), listed({Value((num(add(x_89909, Value(0.2))) - (0.2 * s2_89908))), Value((-0.1))})})}), ({ const Value t215411[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_89901, undefined, t215411, uint32_t(1)); }), Value(1.3)}; invoke(t215409, NM(210), SITE(135409), t215410, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// paddleboards 113461
Value w14856(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89963 = c[0]; Value q2_89964 = c[1]; Value T6_89965 = c[2]; 
Value f3_89966 = get(T6_89965, NM(204), SITE(135476));
{ double e_89967 = 0.0;
for (; (e_89967 < 3.0); (e_89967 = (e_89967 + 1.0))) {
{
Value z_89968 = ({ Value t215539 = get(q2_89964, NM(493), SITE(135477)); add(t215539, Value((e_89967 * 9.0))); }); Value X_89969 = ({ Value t215545 = ({ Value t215544 = get(q2_89964, NM(103), SITE(135478)); add(t215544, element(({ const Value t215540[] = {({ Value t215543 = get(K2_89963, NM(502), SITE(135479)); add(t215543, Value((num(({ const Value t215541 = T6_89965; ({ const Value t215542[] = {Value(e_89967)}; invoke(t215541, NM(61), SITE(135480), t215542, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_3453, undefined, t215540, uint32_t(3)); }), 0.0)); }); add(t215545, Value((e_89967 * 5.0))); }); Value dir_89970 = element(({ const Value t215546[] = {({ Value t215549 = get(K2_89963, NM(502), SITE(135481)); add(t215549, Value((num(({ const Value t215547 = T6_89965; ({ const Value t215548[] = {Value(e_89967)}; invoke(t215547, NM(61), SITE(135482), t215548, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_3453, undefined, t215546, uint32_t(3)); }), 1.0);
if (less(({ const Value t215550 = get(K2_89963, NM(104), SITE(135483)); ({ const Value t215551[] = {X_89969, z_89968}; invoke(t215550, NM(81), SITE(135484), t215551, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_89971 = ({ const Value t215552[] = {K2_89963, ({ const Value t215553 = K2_89963; ({ const Value t215554[] = {X_89969, z_89968}; invoke(t215553, NM(592), SITE(135485), t215554, uint32_t(2)); }); }), ({ const Value t215555 = K2_89963; ({ const Value t215556[] = {Value(0.0), z_89968}; invoke(t215555, NM(593), SITE(135486), t215556, uint32_t(2)); }); }), Value(({ Value t215557 = get(K2_89963, NM(116), SITE(135487)); (num(t215557) / num(add(z_89968, get(K2_89963, NM(587), SITE(135488))))); })), get(T6_89965, NM(190), SITE(135489)), dir_89970}; call(G.pen5_3174, undefined, t215552, uint32_t(6)); }); double s2_89972 = std::sin(({ double t215558 = (num(get(K2_89963, NM(502), SITE(135490))) * 1.6); (t215558 + e_89967); })); Value sk_89973 = ({ const Value t215559[] = {({ Value t215560 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t215560, e_89967); })}; call(f3_89966, undefined, t215559, uint32_t(1)); });
(void)({ const Value t215561 = P15_89971; ({ const Value t215562[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t215563[] = {({ Value t215564 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t215564, e_89967); })}; call(f3_89966, undefined, t215563, uint32_t(1)); })}; invoke(t215561, NM(747), SITE(135491), t215562, uint32_t(2)); }); });
(void)({ const Value t215565 = P15_89971; ({ const Value t215566[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_89973, Value(Jmax(1.3, (0.14 * num(get(P15_89971, NM(302), SITE(135492))))))}; invoke(t215565, NM(210), SITE(135493), t215566, uint32_t(3)); }); });
(void)({ const Value t215567 = P15_89971; ({ const Value t215568[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t215569[] = {({ Value t215571 = G.SHADE_3417; element(t215571, Jmod(double(i32(num(({ Value t215570 = get(q2_89964, NM(495), SITE(135494)); add(t215570, Value(e_89967)); }))) & i32(1023.0)), 6.0)); })}; call(f3_89966, undefined, t215569, uint32_t(1)); }), Value(false)}; invoke(t215567, NM(476), SITE(135495), t215568, uint32_t(6)); }); });
(void)({ const Value t215572 = P15_89971; ({ const Value t215573[] = {Value(0.02), Value(1.72), Value(0.14), sk_89973, Value(false)}; invoke(t215572, NM(349), SITE(135496), t215573, uint32_t(5)); }); });
(void)({ const Value t215574 = P15_89971; ({ const Value t215575[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_89972))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_89972))), Value((-0.1))})})}), ({ const Value t215576[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_89966, undefined, t215576, uint32_t(1)); }), Value(1.1)}; invoke(t215574, NM(210), SITE(135497), t215575, uint32_t(3)); }); });
(void)({ const Value t215577 = P15_89971; ({ const Value t215578[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_89973, Value(1.3)}; invoke(t215577, NM(210), SITE(135498), t215578, uint32_t(3)); }); });
}
} }
return undefined;
}
// son 113520
Value w14863(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90013 = c[0]; Value q2_90014 = c[1]; Value T6_90015 = c[2]; 
Value P15_90016 = ({ const Value t215702[] = {K2_90013, T6_90015}; call(G.S02_3526, undefined, t215702, uint32_t(2)); }); Value f3_90017 = get(T6_90015, NM(204), SITE(135580)); double w_90018 = (num(get(K2_90013, NM(502), SITE(135581))) * 3.4);
{ double e_90019 = 0.0;
for (; (e_90019 < 2.0); (e_90019 = (e_90019 + 1.0))) {
{
(void)({ const Value t215704 = P15_90016; ({ const Value t215705[] = {listed({listed({Value((0.5 + (e_90019 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_90019 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_90019 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_90019 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_90019 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_90019 * 0.5))), Value(0.0)})}), ({ const Value t215706[] = {(truthy(e_90019) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_90017, undefined, t215706, uint32_t(1)); })}; invoke(t215704, NM(747), SITE(135582), t215705, uint32_t(2)); }); });
(void)({ const Value t215707 = P15_90016; ({ const Value t215708[] = {Value((0.42 + (e_90019 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t215709[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_90017, undefined, t215709, uint32_t(1)); }), Value(false)}; invoke(t215707, NM(476), SITE(135583), t215708, uint32_t(6)); }); });
}
} }
(void)({ const Value t215710 = K2_90013; ({ const Value t215711[] = {get(q2_90014, NM(103), SITE(135584)), get(q2_90014, NM(493), SITE(135585)), ({ Obj* t215712 = object(5); copyInto(t215712, ({ const Value t215713 = K2_90013; ({ const Value t215714[] = {get(q2_90014, NM(495), SITE(135586))}; invoke(t215713, NM(631), SITE(135587), t215714, uint32_t(1)); }); })); t215712->put(NM(361), TX(1076)); t215712->put(NM(370), Value(1.0)); t215712->put(NM(297), Value(1.0)); t215712->put(NM(469), TX(13485)); Value{t215712}; })}; invoke(t215710, NM(505), SITE(135588), t215711, uint32_t(3)); }); });
(void)({ const Value t215715 = K2_90013; ({ const Value t215716[] = {add(get(q2_90014, NM(103), SITE(135589)), Value(2.4)), get(q2_90014, NM(493), SITE(135590)), ({ Obj* t215717 = object(5); copyInto(t215717, ({ const Value t215718 = K2_90013; ({ const Value t215719[] = {add(get(q2_90014, NM(495), SITE(135591)), Value(1.0))}; invoke(t215718, NM(631), SITE(135592), t215719, uint32_t(1)); }); })); t215717->put(NM(370), Value(1.0)); t215717->put(NM(361), TX(500)); t215717->put(NM(297), Value(1.0)); t215717->put(NM(469), TX(12506)); Value{t215717}; })}; invoke(t215715, NM(505), SITE(135593), t215716, uint32_t(3)); }); });
(void)({ const Value t215720 = P15_90016; ({ const Value t215721[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_90018))))})})}), ({ const Value t215722[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_90017, undefined, t215722, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T6_90015, NM(302), SITE(135594))))))}; invoke(t215720, NM(210), SITE(135595), t215721, uint32_t(3)); }); });
(void)({ const Value t215723 = P15_90016; ({ const Value t215724[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t215725[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_90017, undefined, t215725, uint32_t(1)); })}; invoke(t215723, NM(562), SITE(135596), t215724, uint32_t(2)); }); });
(void)({ const Value t215726 = K2_90013; ({ const Value t215727[] = {add(get(q2_90014, NM(103), SITE(135597)), Value(4.4)), get(q2_90014, NM(493), SITE(135598)), ({ Obj* t215728 = object(2); copyInto(t215728, ({ const Value t215729 = K2_90013; ({ const Value t215730[] = {add(get(q2_90014, NM(495), SITE(135599)), Value(2.0))}; invoke(t215729, NM(631), SITE(135600), t215730, uint32_t(1)); }); })); t215728->put(NM(370), Value((-1.0))); Value{t215728}; })}; invoke(t215726, NM(505), SITE(135601), t215727, uint32_t(3)); }); });
(void)({ const Value t215731 = P15_90016; ({ const Value t215732[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t215733[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_90017, undefined, t215733, uint32_t(1)); })}; invoke(t215731, NM(747), SITE(135602), t215732, uint32_t(2)); }); });
(void)({ const Value t215734 = P15_90016; ({ const Value t215735[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t215736[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_90017, undefined, t215736, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T6_90015, NM(302), SITE(135603))))))}; invoke(t215734, NM(210), SITE(135604), t215735, uint32_t(3)); }); });
for (Walk t215737(listed({Value((-1.0)), Value(1.0)})); t215737.next();) { Value d_90020 = t215737.now();
(void)({ const Value t215738 = K2_90013; ({ const Value t215739[] = {Value((({ double t215740 = (num(get(q2_90014, NM(103), SITE(135605))) - 3.0); (t215740 + (num(d_90020) * 0.42)); }) + (0.16 * std::sin((w_90018 * 0.5))))), get(q2_90014, NM(493), SITE(135606)), ({ Obj* t215741 = object(3); copyInto(t215741, ({ const Value t215742 = K2_90013; ({ const Value t215743[] = {add(add(get(q2_90014, NM(495), SITE(135607)), Value(5.0)), d_90020)}; invoke(t215742, NM(631), SITE(135608), t215743, uint32_t(1)); }); })); t215741->put(NM(370), ((std::sin((w_90018 * 0.25)) > 0.0) ? Value((-num(d_90020))) : d_90020)); t215741->put(NM(361), ((std::sin(num(add(Value((w_90018 * 0.5)), d_90020))) > 0.0) ? TX(1413) : TX(500))); Value{t215741}; })}; invoke(t215738, NM(505), SITE(135609), t215739, uint32_t(3)); }); });
}
return undefined;
}
// function 114381
Value w14945(const Call& c) { Globals& G = *now_; (void)c;     Value e_90322 = c[0]; 
return ({ const Value t216431 = ({ const Value t216430 = ({ const Value t216429[] = {e_90322}; call(G.night6_3560, undefined, t216429, uint32_t(1)); }); !truthy(t216430) ? t216430 : Value(less(get(e_90322, NM(614), SITE(135994)), Value(80.0), 1)); }); !truthy(t216431) ? t216431 : Value(less(get(e_90322, NM(614), SITE(135995)), Value(170.0), 0)); });
}
// function 115041
Value w14995(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90412 = c.fn->held_()[0];  Value __90413 = c[0]; Value i_90414 = c[1]; 
return ({ const Value t216535[] = {q2_90412, i_90414}; call(G.rest_3591, undefined, t216535, uint32_t(2)); });
}
// function 115294
Value w15004(const Call& c) { (void)c;     Value q2_90448 = c[0]; 
return Value(equal(get(q2_90448, NM(83), SITE(136152)), TX(601)));
}
// R6 115660
double f15055(double u_90688, Value w_90678) { 
return ({ double t217011 = (num(w_90678) / 2.0); (t217011 - ((num(w_90678) * 0.34) * Jpow(u_90688, 1.3))); });
}
// dot2 118666
Value w15253(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91479 = c[0]; Value x_91480 = c[1]; Value y_91481 = c[2]; Value r4_91482 = c[3]; Value col_91483 = c[4]; Value a2_91484 = c[5]; 
(void)({ const Value t218675 = ({ const Value t218674[] = {col_91483, a2_91484}; call(G.css2_2554, undefined, t218674, uint32_t(2)); }); set(c2_91479, NM(27), t218675, SITE(137348)); t218675; });
(void)({ const Value t218676 = c2_91479; invoke(t218676, NM(119), SITE(137349), nullptr, uint32_t(0)); });
(void)({ const Value t218677 = c2_91479; ({ const Value t218678[] = {x_91480, y_91481, r4_91482, Value(0.0), Value(G.TAU50_3726)}; invoke(t218677, NM(275), SITE(137350), t218678, uint32_t(5)); }); });
(void)({ const Value t218679 = c2_91479; invoke(t218679, NM(204), SITE(137351), nullptr, uint32_t(0)); });
return undefined;
}
// racks 119007
Value w15273(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91565 = c[0]; Value w_91566 = c[1]; Value h4_91567 = c[2]; Value sd_91568 = c[3]; 
(void)({ const Value t218896[] = {B14_91565, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3763, undefined, t218896, uint32_t(3)); });
(void)({ const Value t218897 = B14_91565; ({ const Value t218898[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t218897, NM(476), SITE(137447), t218898, uint32_t(5)); }); });
(void)({ const Value t218899 = B14_91565; ({ const Value t218900[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t218899, NM(476), SITE(137448), t218900, uint32_t(5)); }); });
(void)({ const Value t218901 = B14_91565; ({ const Value t218902[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t218901, NM(49), SITE(137449), t218902, uint32_t(3)); }); });
Value C7_91569 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_91570 = 0.0;
for (; (i_91570 < 9.0); (i_91570 = (i_91570 + 1.0))) {
{
if (less(({ const Value t218904[] = {sd_91568, Value(7.0), Value(i_91570)}; call(G.hash_268, undefined, t218904, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_91571 = ((-4.7) + (i_91570 * 1.16)); Value q2_91572 = element(C7_91569, Jmod(num(add(sd_91568, Value((i_91570 * 3.0)))), 7.0)); double k_91573 = (less(({ const Value t218905[] = {sd_91568, Value(9.0), Value(i_91570)}; call(G.hash_268, undefined, t218905, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t218906 = B14_91565; ({ const Value t218907[] = {listed({listed({Value(x_91571), Value(3.5)}), listed({Value(x_91571), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t218906, NM(49), SITE(137450), t218907, uint32_t(3)); }); });
(void)({ const Value t218908 = B14_91565; ({ const Value t218909[] = {listed({listed({Value((x_91571 - (0.3 * k_91573))), Value(3.3)}), listed({Value((x_91571 - (0.4 * k_91573))), Value((3.3 - (0.8 * k_91573)))}), listed({Value((x_91571 - (0.24 * k_91573))), Value((3.3 - (0.8 * k_91573)))}), listed({Value((x_91571 - (0.2 * k_91573))), Value((3.3 - (0.7 * k_91573)))}), listed({Value((x_91571 - (0.2 * k_91573))), Value((3.3 - (1.9 * k_91573)))}), listed({Value((x_91571 - 0.02)), Value((3.3 - (1.9 * k_91573)))}), listed({Value(x_91571), Value((3.3 - (1.1 * k_91573)))}), listed({Value((x_91571 + 0.02)), Value((3.3 - (1.9 * k_91573)))}), listed({Value((x_91571 + (0.2 * k_91573))), Value((3.3 - (1.9 * k_91573)))}), listed({Value((x_91571 + (0.2 * k_91573))), Value((3.3 - (0.7 * k_91573)))}), listed({Value((x_91571 + (0.24 * k_91573))), Value((3.3 - (0.8 * k_91573)))}), listed({Value((x_91571 + (0.4 * k_91573))), Value((3.3 - (0.8 * k_91573)))}), listed({Value((x_91571 + (0.3 * k_91573))), Value(3.3)})}), q2_91572, Value(0.3)}; invoke(t218908, NM(562), SITE(137451), t218909, uint32_t(3)); }); });
(void)({ const Value t218910 = B14_91565; ({ const Value t218911[] = {Value(x_91571), Value(1.3), Value(0.19), (truthy(get(B14_91565, NM(126), SITE(137452))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t218910, NM(349), SITE(137453), t218911, uint32_t(5)); }); });
(void)({ const Value t218912 = B14_91565; ({ const Value t218913[] = {Value((x_91571 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t218912, NM(476), SITE(137454), t218913, uint32_t(5)); }); });
(void)({ const Value t218914 = B14_91565; ({ const Value t218915[] = {Value((x_91571 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t218914, NM(476), SITE(137455), t218915, uint32_t(5)); }); });
}
} }
(void)({ const Value t218916 = B14_91565; ({ const Value t218917[] = {(less(sd_91568, Value(15.0), 1) ? TX(13631) : (less(sd_91568, Value(7.0), 1) ? TX(13632) : TX(13633))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t218916, NM(39), SITE(137456), t218917, uint32_t(5)); }); });
(void)({ const Value t218918 = B14_91565; ({ const Value t218919[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_91568, Value(0.8)}; invoke(t218918, NM(97), SITE(137457), t218919, uint32_t(6)); }); });
(void)({ const Value t218920[] = {B14_91565, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3762, undefined, t218920, uint32_t(2)); });
return undefined;
}
// bouldertrack 121289
Value w15430(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92503 = c[0]; Value q2_92504 = c[1]; Value T6_92505 = c[2]; 
const Value t221480 = K2_92503; needObject(t221480); Value c2_92506 = get(t221480, NM(186), SITE(138982)); Value z_92507 = get(q2_92504, NM(493), SITE(138983));
(void)({ const Value t221481 = c2_92506; invoke(t221481, NM(119), SITE(138984), nullptr, uint32_t(0)); });
{ double e_92508 = 0.0;
for (; (e_92508 <= 15.0); (e_92508 = (e_92508 + 1.0))) {
{
double u_92509 = (e_92508 / 15.0); double X_92510 = (num(get(q2_92504, NM(103), SITE(138985))) - (26.0 * u_92509)); Value zz_92511 = add(z_92507, Value((50.0 * Jpow(u_92509, 1.3)))); Value x_92512 = ({ const Value t221483 = K2_92503; ({ const Value t221484[] = {Value(X_92510), zz_92511}; invoke(t221483, NM(592), SITE(138986), t221484, uint32_t(2)); }); }); Value y_92513 = ({ const Value t221485 = K2_92503; ({ const Value t221486[] = {({ const Value t221487 = get(K2_92503, NM(104), SITE(138987)); ({ const Value t221488[] = {Value(X_92510), zz_92511}; invoke(t221487, NM(81), SITE(138988), t221488, uint32_t(2)); }); }), zz_92511}; invoke(t221485, NM(593), SITE(138989), t221486, uint32_t(2)); }); });
(void)({ const Value t221489 = c2_92506; const Value t221490 = element(t221489, (truthy(e_92508) ? TX(257) : TX(258))); ({ const Value t221491[] = {x_92512, add(y_92513, Value(double(i32(e_92508) & i32(1.0))))}; call(t221490, t221489, t221491, uint32_t(2)); }); });
}
} }
(void)({ const Value t221494 = ({ const Value t221492 = K2_92503; ({ const Value t221493[] = {G.BLACK20_3829, Value((0.34 + (0.2 * num(get(get(K2_92503, NM(207), SITE(138990)), NM(576), SITE(138991))))))}; invoke(t221492, NM(555), SITE(138992), t221493, uint32_t(2)); }); }); set(c2_92506, NM(289), t221494, SITE(138993)); t221494; });
(void)({ const double t221495 = Jmax(1.4, (0.5 * num(get(T6_92505, NM(302), SITE(138994))))); set(c2_92506, NM(290), Value(t221495), SITE(138995)); t221495; });
(void)({ Value t221497; t221497 = ({ const Value t221498 = c2_92506; const Value t221499 = get(t221498, NM(445), SITE(138996)); if (t221499.none()) goto L221496; ({ const Value t221500[] = {listed({Value(3.0), Value(1.6)})}; call(t221499, t221498, t221500, uint32_t(1)); }); }); L221496: t221497; });
(void)({ const Value t221501 = c2_92506; invoke(t221501, NM(291), SITE(138997), nullptr, uint32_t(0)); });
(void)({ Value t221503; t221503 = ({ const Value t221504 = c2_92506; const Value t221505 = get(t221504, NM(445), SITE(138998)); if (t221505.none()) goto L221502; ({ const Value t221506[] = {Value(array())}; call(t221505, t221504, t221506, uint32_t(1)); }); }); L221502: t221503; });
(void)({ const Value t221507 = T6_92505; ({ const Value t221508[] = {get(T6_92505, NM(7), SITE(138999)), get(T6_92505, NM(8), SITE(139000)), Value(2.6)}; invoke(t221507, NM(239), SITE(139001), t221508, uint32_t(3)); }); });
(void)({ Value t221514 = get(T6_92505, NM(7), SITE(139002)); double t221515 = ({ Value t221509 = get(T6_92505, NM(8), SITE(139003)); (num(t221509) - (1.7 * num(get(T6_92505, NM(302), SITE(139004))))); }); double t221516 = (2.2 * num(get(T6_92505, NM(302), SITE(139005)))); Value t221517 = get(q2_92504, NM(495), SITE(139006)); Value t221518 = ({ const Value t221510 = K2_92503; ({ const Value t221511[] = {({ const Value t221512 = get(K2_92503, NM(207), SITE(139007)); ({ const Value t221513[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t221512, NM(193), SITE(139008), t221513, uint32_t(1)); }); }), get(get(K2_92503, NM(207), SITE(139009)), NM(104), SITE(139010)), Value(0.2)}; invoke(t221510, NM(556), SITE(139011), t221511, uint32_t(3)); }); }); f3727(K2_92503, t221514, t221515, t221516, t221517, 0.0, t221518, get(T6_92505, NM(190), SITE(139012))); });
return undefined;
}
// soft6 121817
Value w15490(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92692 = c[0]; Value r4_92693 = c[1]; Value q2_92694 = c[2]; Value a2_92695 = c[3]; 
Value key7_92696 = ({ const Value t221810 = ({ const Value t221808 = q2_92694; ({ const Value t221809[] = {Value(function(w15491, "", 1, {}, 2))}; invoke(t221808, NM(16), SITE(139145), t221809, uint32_t(1)); }); }); invoke(t221810, NM(17), SITE(139146), nullptr, uint32_t(0)); });
Value t_92697 = ({ const Value t221811 = G.SOFT4_3907; ({ const Value t221812[] = {key7_92696}; invoke(t221811, NM(75), SITE(139147), t221812, uint32_t(1)); }); });
if (({ Value t221813 = t_92697; equal(t221813, ({ 0.0; undefined; })); })) {
{
(void)(t_92697 = null);
Value o_92701 = (equal(Value(kindOf(globalOr(NM(5)))), TX(0)) ? null : ({ const Value t221814 = global(NM(5), SITE(139148)); ({ const Value t221815[] = {TX(19)}; invoke(t221814, NM(41), SITE(139149), t221815, uint32_t(1)); }); }));
if (truthy(o_92701)) {
{
(void)({ const double t221817 = ({ const double t221816 = 48.0; set(o_92701, NM(42), Value(t221816), SITE(139150)); t221816; }); set(o_92701, NM(29), Value(t221817), SITE(139151)); t221817; });
Value g2_92702 = ({ Value t221819; t221819 = ({ const Value t221820 = o_92701; const Value t221821 = get(t221820, NM(43), SITE(139152)); if (t221821.none()) goto L221818; ({ const Value t221822[] = {TX(20)}; call(t221821, t221820, t221822, uint32_t(1)); }); }); L221818: t221819; }); Value l_92703 = ({ Value t221824; t221824 = ({ const Value t221825 = g2_92702; if (t221825.none()) goto L221823; const Value t221826 = get(t221825, NM(44), SITE(139153)); if (t221826.none()) goto L221823; ({ const Value t221827[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t221826, t221825, t221827, uint32_t(6)); }); }); L221823: t221824; });
if (truthy(({ const Value t221831 = ({ Value t221829; t221829 = ({ const Value t221830 = l_92703; if (t221830.none()) goto L221828; get(t221830, NM(45), SITE(139154)); }); L221828: t221829; }); !truthy(t221831) ? t221831 : get(get(K2_92692, NM(186), SITE(139155)), NM(3245), SITE(139156)); }))) {
{
for (Walk t221832(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t221832.next();) { const Value t221833 = listOf(t221832.now()); Value u_92704 = element(t221833, 0.0); Value v_92705 = element(t221833, 1.0);
(void)({ const Value t221834 = l_92703; ({ const Value t221835[] = {u_92704, ({ const Value t221836 = K2_92692; ({ const Value t221837[] = {q2_92694, v_92705}; invoke(t221836, NM(555), SITE(139157), t221837, uint32_t(2)); }); })}; invoke(t221834, NM(45), SITE(139158), t221835, uint32_t(2)); }); });
}
(void)({ const Value t221838 = l_92703; set(g2_92702, NM(27), t221838, SITE(139159)); t221838; });
(void)({ const Value t221839 = g2_92702; ({ const Value t221840[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t221839, NM(46), SITE(139160), t221840, uint32_t(4)); }); });
(void)(t_92697 = o_92701);
(void)({ const double t221841 = 1.0; set(t_92697, NM(189), Value(t221841), SITE(139161)); t221841; });
}
}
}
}
if (less(get(G.SOFT4_3907, NM(111), SITE(139162)), Value(60.0), 1)) {
(void)({ const Value t221842 = G.SOFT4_3907; invoke(t221842, NM(530), SITE(139163), nullptr, uint32_t(0)); });
}
(void)({ const Value t221843 = G.SOFT4_3907; ({ const Value t221844[] = {key7_92696, t_92697}; invoke(t221843, NM(76), SITE(139164), t221844, uint32_t(2)); }); });
}
}
if (!truthy(t_92697)) {
return ({ const Value t221845[] = {K2_92692, Value(0.0), Value(0.0), r4_92693, q2_92694, a2_92695}; call(G.glow3_3175, undefined, t221845, uint32_t(6)); });
}
const Value t221846 = K2_92692; needObject(t221846); Value c2_92698 = get(t221846, NM(186), SITE(139165)); Value g_92699 = get(c2_92698, NM(30), SITE(139166));
(void)({ const double t221847 = (num(g_92699) * Jmin(1.0, num(a2_92695))); set(c2_92698, NM(30), Value(t221847), SITE(139167)); t221847; });
(void)({ const Value t221848 = c2_92698; ({ const Value t221849[] = {t_92697, Value((-num(r4_92693))), Value((-num(r4_92693))), Value((2.0 * num(r4_92693))), Value((2.0 * num(r4_92693)))}; invoke(t221848, NM(47), SITE(139168), t221849, uint32_t(5)); }); });
(void)({ const Value t221850 = g_92699; set(c2_92698, NM(30), t221850, SITE(139169)); t221850; });
return undefined;
}
// shine3 123764
Value w15599(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93309 = c[0]; Value X_93310 = c[1]; Value q2_93311 = c[2]; Value k_93312 = c[3]; 
return ({ const Value t222808[] = {K2_93309, null, Value(function(w15600, "", 1, {X_93310, q2_93311, k_93312}, 2))}; call(G.alive_2608, undefined, t222808, uint32_t(3)); });
}
// H7 124948
Value f15639(Value X_93587, Value K2_93573, Value z_93578) { 
return ({ const Value t223441 = K2_93573; ({ const Value t223442[] = {add(({ const Value t223443 = get(K2_93573, NM(104), SITE(139935)); ({ const Value t223444[] = {X_93587, z_93578}; invoke(t223443, NM(81), SITE(139936), t223444, uint32_t(2)); }); }), Value(1.3)), z_93578}; invoke(t223441, NM(593), SITE(139937), t223442, uint32_t(2)); }); });
}
// fishharbour 125386
Value w15678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93902 = c[0]; Value i_93903 = c[1]; Value T6_93904 = c[2]; 
Value y02_93905 = ({ const Value t224355 = K2_93902; ({ const Value t224356[] = {Value(0.0), get(i_93903, NM(493), SITE(140379))}; invoke(t224355, NM(593), SITE(140380), t224356, uint32_t(2)); }); }); Value P15_93906 = ({ const Value t224357[] = {K2_93902, get(T6_93904, NM(477), SITE(140381)), y02_93905, get(T6_93904, NM(302), SITE(140382)), get(T6_93904, NM(49), SITE(140383))}; call(G.pen6_3895, undefined, t224357, uint32_t(5)); }); Value f3_93907 = ({ const Value t224358[] = {K2_93902}; call(G.near6_3171, undefined, t224358, uint32_t(1)); }); Value s2_93908 = get(i_93903, NM(492), SITE(140384));
(void)({ const Value t224359 = P15_93906; ({ const Value t224360[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t224361[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_93907, undefined, t224361, uint32_t(1)); })}; invoke(t224359, NM(476), SITE(140385), t224360, uint32_t(5)); }); });
{ double e_93909 = 0.0;
for (; (e_93909 < 24.0); (e_93909 = (e_93909 + 1.0))) {
(void)({ const Value t224363[] = {P15_93906, Value((((-60.0) + (e_93909 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_93909) & i32(1.0))))), ({ const Value t224364[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_93907, undefined, t224364, uint32_t(1)); })}; call(G.tetra_4033, undefined, t224363, uint32_t(4)); });
} }
(void)({ const Value t224365 = P15_93906; ({ const Value t224366[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t224367[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_93907, undefined, t224367, uint32_t(1)); })}; invoke(t224365, NM(476), SITE(140386), t224366, uint32_t(5)); }); });
(void)({ const Value t224368 = P15_93906; ({ const Value t224369[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t224370 = K2_93902; ({ const Value t224371[] = {({ const Value t224372 = K2_93902; ({ const Value t224373[] = {({ const Value t224374 = get(K2_93902, NM(207), SITE(140387)); ({ const Value t224375[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t224374, NM(193), SITE(140388), t224375, uint32_t(1)); }); }), G.RED17_3888, Value(({ Value t224377 = ({ const Value t224376[] = {K2_93902}; call(G.eve3_3904, undefined, t224376, uint32_t(1)); }); (num(t224377) * ((std::sin((num(get(K2_93902, NM(502), SITE(140389))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t224372, NM(556), SITE(140390), t224373, uint32_t(3)); }); })}; invoke(t224370, NM(555), SITE(140391), t224371, uint32_t(1)); }); })}; invoke(t224368, NM(349), SITE(140392), t224369, uint32_t(4)); }); });
if ((less(({ const Value t224378[] = {K2_93902}; call(G.eve3_3904, undefined, t224378, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K2_93902, NM(502), SITE(140393))) * 1.4)) > 0.2))) {
(void)({ const Value t224379[] = {K2_93902, ({ const Value t224380 = P15_93906; ({ const Value t224381[] = {Value(49.0)}; invoke(t224380, NM(477), SITE(140394), t224381, uint32_t(1)); }); }), ({ const Value t224382 = P15_93906; ({ const Value t224383[] = {Value(8.6)}; invoke(t224382, NM(560), SITE(140395), t224383, uint32_t(1)); }); }), Value((8.0 * num(get(P15_93906, NM(302), SITE(140396))))), G.RED17_3888, Value(0.5)}; call(G.glow3_3175, undefined, t224379, uint32_t(6)); });
}
{ double e_93910 = 0.0;
for (; (e_93910 < 6.0); (e_93910 = (e_93910 + 1.0))) {
{
double z_93911 = ({ double t224385 = (num(get(i_93903, NM(493), SITE(140397))) - 7.0); (t224385 - (2.0 * double(i32(e_93910) & i32(1.0)))); }); double m3_93912 = ({ Value t224386 = get(K2_93902, NM(116), SITE(140398)); (num(t224386) / num(add(Value(z_93911), get(K2_93902, NM(587), SITE(140399))))); }); Value Q6_93913 = ({ const Value t224387[] = {K2_93902, ({ const Value t224388 = K2_93902; ({ const Value t224389[] = {Value(({ double t224393 = ({ double t224390 = (num(get(i_93903, NM(103), SITE(140400))) - 36.0); (t224390 + (e_93910 * 13.0)); }); (t224393 + (3.0 * num(({ const Value t224391 = T6_93904; ({ const Value t224392[] = {Value(e_93910)}; invoke(t224391, NM(61), SITE(140401), t224392, uint32_t(1)); }); })))); })), Value(z_93911)}; invoke(t224388, NM(592), SITE(140402), t224389, uint32_t(2)); }); }), Value(({ Value t224397 = ({ const Value t224394 = K2_93902; ({ const Value t224395[] = {Value(0.0), Value(z_93911)}; invoke(t224394, NM(593), SITE(140403), t224395, uint32_t(2)); }); }); (num(t224397) - ((0.1 * std::sin(({ double t224396 = (num(get(K2_93902, NM(502), SITE(140404))) * 0.8); (t224396 + e_93910); }))) * m3_93912)); })), Value(m3_93912), get(T6_93904, NM(49), SITE(140405)), Value((truthy(double(i32(e_93910) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_3895, undefined, t224387, uint32_t(6)); });
(void)({ const Value t224398[] = {K2_93902, Q6_93913, add(Value(e_93910), s2_93908), f3_93907}; call(G.boat3_4032, undefined, t224398, uint32_t(4)); });
}
} }
(void)({ const Value t224399 = P15_93906; ({ const Value t224400[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t224401[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_93907, undefined, t224401, uint32_t(1)); }), Value(1.8)}; invoke(t224399, NM(210), SITE(140406), t224400, uint32_t(3)); }); });
return undefined;
}
// ricework 126307
Value w15766(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94460 = c[0]; Value q2_94461 = c[1]; Value T6_94462 = c[2]; 
const Value t225931 = listOf(({ const Value t225929[] = {({ const Value t225930[] = {K2_94460}; call(G.dayOf2_3892, undefined, t225930, uint32_t(1)); })}; call(G.crop2_3898, undefined, t225929, uint32_t(1)); })); Value k_94463 = element(t225931, 0.0); double dir_94464 = (less(({ const Value t225932 = T6_94462; ({ const Value t225933[] = {Value(1.0)}; invoke(t225932, NM(61), SITE(141218), t225933, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t225937 = listOf(({ const Value t225934[] = {get(K2_94460, NM(502), SITE(141219)), Value(0.8), Value(44.0), Value((num(({ const Value t225935 = T6_94462; ({ const Value t225936[] = {Value(2.0)}; invoke(t225935, NM(61), SITE(141220), t225936, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_3955, undefined, t225934, uint32_t(5)); })); Value u_94465 = element(t225937, 0.0); Value a2_94466 = element(t225937, 1.0); Value X_94467 = ({ Value t225938 = get(q2_94461, NM(103), SITE(141221)); add(t225938, Value((dir_94464 * num(u_94465)))); }); Value P15_94468 = ({ const Value t225939[] = {K2_94460, ({ const Value t225940 = K2_94460; ({ const Value t225941[] = {X_94467, get(q2_94461, NM(493), SITE(141222))}; invoke(t225940, NM(592), SITE(141223), t225941, uint32_t(2)); }); }), add(({ const Value t225942 = K2_94460; ({ const Value t225943[] = {({ const Value t225944 = get(K2_94460, NM(104), SITE(141224)); ({ const Value t225945[] = {X_94467, get(q2_94461, NM(493), SITE(141225))}; invoke(t225944, NM(81), SITE(141226), t225945, uint32_t(2)); }); }), get(q2_94461, NM(493), SITE(141227))}; invoke(t225942, NM(593), SITE(141228), t225943, uint32_t(2)); }); }), Value(1.0)), get(T6_94462, NM(302), SITE(141229)), get(T6_94462, NM(190), SITE(141230)), Value(dir_94464)}; call(G.pen6_3895, undefined, t225939, uint32_t(6)); }); Value f3_94469 = ({ const Value t225946[] = {K2_94460}; call(G.near6_3171, undefined, t225946, uint32_t(1)); }); Value g_94470 = get(get(K2_94460, NM(186), SITE(141231)), NM(30), SITE(141232));
(void)({ const double t225947 = 0.9; set(get(K2_94460, NM(186), SITE(141233)), NM(290), Value(t225947), SITE(141234)); t225947; });
if ((equal(k_94463, TX(57)) || (equal(k_94463, TX(2181)) && less(({ const Value t225948[] = {K2_94460}; call(G.dayOf2_3892, undefined, t225948, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_94471 = 0.0;
for (; (j_94471 < 2.0); (j_94471 = (j_94471 + 1.0))) {
(void)({ const Value t225950 = K2_94460; ({ const Value t225951[] = {({ Value t225952 = get(q2_94461, NM(103), SITE(141235)); add(t225952, Value((j_94471 * 3.0))); }), get(q2_94461, NM(493), SITE(141236)), ({ Obj* t225953 = object(7); copyInto(t225953, ({ const Value t225954 = K2_94460; ({ const Value t225955[] = {({ Value t225956 = get(q2_94461, NM(495), SITE(141237)); add(t225956, Value(j_94471)); })}; invoke(t225954, NM(631), SITE(141238), t225955, uint32_t(1)); }); })); t225953->put(NM(297), Value(2.0)); t225953->put(NM(469), TX(13751)); t225953->put(NM(361), TX(1076)); t225953->put(NM(502), Value(({ double t225957 = (num(get(K2_94460, NM(502), SITE(141239))) * 0.3); (t225957 + j_94471); }))); t225953->put(NM(370), Value((truthy(j_94471) ? 1.0 : (-1.0)))); t225953->put(NM(258), TX(13752)); Value{t225953}; })}; invoke(t225950, NM(505), SITE(141240), t225951, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t225959 = get(K2_94460, NM(186), SITE(141241)); ({ const double t225958 = (num(g_94470) * num(a2_94466)); set(t225959, NM(30), Value(t225958), SITE(141242)); t225958; }); });
if ((equal(k_94463, TX(496)) || equal(k_94463, TX(50)))) {
{
(void)({ const Value t225960 = P15_94468; ({ const Value t225961[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t225962[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_94469, undefined, t225962, uint32_t(1)); })}; invoke(t225960, NM(476), SITE(141243), t225961, uint32_t(5)); }); });
(void)({ const Value t225963 = P15_94468; ({ const Value t225964[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t225965[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_94469, undefined, t225965, uint32_t(1)); }), Value(1.4)}; invoke(t225963, NM(210), SITE(141244), t225964, uint32_t(3)); }); });
(void)({ const Value t225966 = P15_94468; ({ const Value t225967[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t225968[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94469, undefined, t225968, uint32_t(1)); })}; invoke(t225966, NM(349), SITE(141245), t225967, uint32_t(4)); }); });
(void)({ const Value t225969 = P15_94468; ({ const Value t225970[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t225971[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94469, undefined, t225971, uint32_t(1)); })}; invoke(t225969, NM(349), SITE(141246), t225970, uint32_t(4)); }); });
(void)({ const Value t225972 = P15_94468; ({ const Value t225973[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t225974[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_94469, undefined, t225974, uint32_t(1)); })}; invoke(t225972, NM(562), SITE(141247), t225973, uint32_t(2)); }); });
(void)({ const Value t225975 = get(K2_94460, NM(186), SITE(141248)); invoke(t225975, NM(35), SITE(141249), nullptr, uint32_t(0)); });
(void)({ const Value t225976 = get(K2_94460, NM(186), SITE(141250)); ({ const Value t225977[] = {Value(0.0), Value(((-0.5) * num(get(T6_94462, NM(302), SITE(141251)))))}; invoke(t225976, NM(187), SITE(141252), t225977, uint32_t(2)); }); });
(void)({ const Value t225978 = K2_94460; ({ const Value t225979[] = {X_94467, get(q2_94461, NM(493), SITE(141253)), ({ Obj* t225980 = object(5); copyInto(t225980, ({ const Value t225981 = K2_94460; ({ const Value t225982[] = {get(q2_94461, NM(495), SITE(141254))}; invoke(t225981, NM(631), SITE(141255), t225982, uint32_t(1)); }); })); t225980->put(NM(297), Value(2.0)); t225980->put(NM(469), TX(13751)); t225980->put(NM(361), TX(1320)); t225980->put(NM(370), Value(dir_94464)); Value{t225980}; })}; invoke(t225978, NM(505), SITE(141256), t225979, uint32_t(3)); }); });
(void)({ const Value t225983 = get(K2_94460, NM(186), SITE(141257)); invoke(t225983, NM(40), SITE(141258), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t225984 = P15_94468; ({ const Value t225985[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t225986[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_94469, undefined, t225986, uint32_t(1)); })}; invoke(t225984, NM(476), SITE(141259), t225985, uint32_t(5)); }); });
(void)({ const Value t225987 = P15_94468; ({ const Value t225988[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t225989[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_94469, undefined, t225989, uint32_t(1)); })}; invoke(t225987, NM(476), SITE(141260), t225988, uint32_t(5)); }); });
(void)({ const Value t225990 = P15_94468; ({ const Value t225991[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t225992[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_94469, undefined, t225992, uint32_t(1)); })}; invoke(t225990, NM(476), SITE(141261), t225991, uint32_t(5)); }); });
(void)({ const Value t225993 = P15_94468; ({ const Value t225994[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t225995[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_94469, undefined, t225995, uint32_t(1)); })}; invoke(t225993, NM(562), SITE(141262), t225994, uint32_t(2)); }); });
(void)({ const Value t225996 = P15_94468; ({ const Value t225997[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t225998[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_94469, undefined, t225998, uint32_t(1)); })}; invoke(t225996, NM(476), SITE(141263), t225997, uint32_t(5)); }); });
(void)({ const Value t225999 = P15_94468; ({ const Value t226000[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t226001[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_94469, undefined, t226001, uint32_t(1)); }), Value(2.0)}; invoke(t225999, NM(210), SITE(141264), t226000, uint32_t(3)); }); });
}
}
(void)({ const Value t226002 = g_94470; set(get(K2_94460, NM(186), SITE(141265)), NM(30), t226002, SITE(141266)); t226002; });
return undefined;
}
// policebox 126566
Value w15794(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94669 = c[0]; Value q2_94670 = c[1]; Value T6_94671 = c[2]; 
Value P15_94672 = ({ const Value t226521[] = {K2_94669, T6_94671}; call(G.at11_4051, undefined, t226521, uint32_t(2)); }); Value f3_94673 = ({ const Value t226522[] = {K2_94669}; call(G.near6_3171, undefined, t226522, uint32_t(1)); }); const Value t226523 = K2_94669; needObject(t226523); Value L5_94674 = get(t226523, NM(207), SITE(141573));
(void)({ const Value t226524 = T6_94671; ({ const Value t226525[] = {get(T6_94671, NM(7), SITE(141574)), get(T6_94671, NM(8), SITE(141575)), Value(2.2)}; invoke(t226524, NM(239), SITE(141576), t226525, uint32_t(3)); }); });
(void)({ const Value t226526 = P15_94672; ({ const Value t226527[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t226528[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_94673, undefined, t226528, uint32_t(1)); })}; invoke(t226526, NM(476), SITE(141577), t226527, uint32_t(5)); }); });
(void)({ const Value t226529 = P15_94672; ({ const Value t226530[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t226531 = K2_94669; ({ const Value t226532[] = {({ const Value t226533 = K2_94669; ({ const Value t226534[] = {({ const Value t226535 = L5_94674; ({ const Value t226536[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t226535, NM(193), SITE(141578), t226536, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t226537[] = {K2_94669}; call(G.eve3_3904, undefined, t226537, uint32_t(1)); })))))}; invoke(t226533, NM(556), SITE(141579), t226534, uint32_t(3)); }); })}; invoke(t226531, NM(555), SITE(141580), t226532, uint32_t(1)); }); })}; invoke(t226529, NM(476), SITE(141581), t226530, uint32_t(5)); }); });
(void)({ const Value t226538 = P15_94672; ({ const Value t226539[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t226540 = K2_94669; ({ const Value t226541[] = {({ const Value t226542 = K2_94669; ({ const Value t226543[] = {({ const Value t226544 = L5_94674; ({ const Value t226545[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t226544, NM(193), SITE(141582), t226545, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t226546[] = {K2_94669}; call(G.eve3_3904, undefined, t226546, uint32_t(1)); })))))}; invoke(t226542, NM(556), SITE(141583), t226543, uint32_t(3)); }); })}; invoke(t226540, NM(555), SITE(141584), t226541, uint32_t(1)); }); })}; invoke(t226538, NM(476), SITE(141585), t226539, uint32_t(5)); }); });
(void)({ const Value t226547 = P15_94672; ({ const Value t226548[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t226549[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_94673, undefined, t226549, uint32_t(1)); })}; invoke(t226547, NM(476), SITE(141586), t226548, uint32_t(5)); }); });
(void)({ const Value t226550 = P15_94672; ({ const Value t226551[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t226552[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_94673, undefined, t226552, uint32_t(1)); })}; invoke(t226550, NM(476), SITE(141587), t226551, uint32_t(5)); }); });
(void)({ const Value t226553 = P15_94672; ({ const Value t226554[] = {TX(13770), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t226555[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_94673, undefined, t226555, uint32_t(1)); })}; invoke(t226553, NM(39), SITE(141588), t226554, uint32_t(5)); }); });
(void)({ const Value t226556 = P15_94672; ({ const Value t226557[] = {TX(13771), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t226558[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_94673, undefined, t226558, uint32_t(1)); })}; invoke(t226556, NM(39), SITE(141589), t226557, uint32_t(5)); }); });
(void)({ const Value t226559 = P15_94672; ({ const Value t226560[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t226561 = K2_94669; ({ const Value t226562[] = {({ const Value t226563 = K2_94669; ({ const Value t226564[] = {({ const Value t226565 = L5_94674; ({ const Value t226566[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t226565, NM(193), SITE(141590), t226566, uint32_t(1)); }); }), G.RED17_3888, Value((0.4 + (0.6 * num(({ const Value t226567[] = {K2_94669}; call(G.eve3_3904, undefined, t226567, uint32_t(1)); })))))}; invoke(t226563, NM(556), SITE(141591), t226564, uint32_t(3)); }); })}; invoke(t226561, NM(555), SITE(141592), t226562, uint32_t(1)); }); })}; invoke(t226559, NM(349), SITE(141593), t226560, uint32_t(4)); }); });
(void)({ const Value t226568[] = {K2_94669, ({ const Value t226569 = P15_94672; ({ const Value t226570[] = {Value(0.2)}; invoke(t226569, NM(477), SITE(141594), t226570, uint32_t(1)); }); }), ({ const Value t226571 = P15_94672; ({ const Value t226572[] = {Value(2.66)}; invoke(t226571, NM(560), SITE(141595), t226572, uint32_t(1)); }); }), Value((1.6 * num(get(P15_94672, NM(302), SITE(141596))))), G.RED17_3888, Value((0.15 + (0.5 * num(({ const Value t226573[] = {K2_94669}; call(G.eve3_3904, undefined, t226573, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t226568, uint32_t(6)); });
if (less(({ const Value t226574[] = {K2_94669}; call(G.hourOf_3893, undefined, t226574, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t226575 = K2_94669; ({ const Value t226576[] = {Value((num(get(q2_94670, NM(103), SITE(141597))) - 1.1)), Value((num(get(q2_94670, NM(493), SITE(141598))) - 0.3)), ({ Obj* t226577 = object(5); copyInto(t226577, ({ const Value t226578 = K2_94669; ({ const Value t226579[] = {get(q2_94670, NM(495), SITE(141599))}; invoke(t226578, NM(631), SITE(141600), t226579, uint32_t(1)); }); })); t226577->put(NM(460), TX(13772)); t226577->put(NM(258), TX(13773)); t226577->put(NM(297), Value(1.0)); t226577->put(NM(469), TX(13773)); Value{t226577}; })}; invoke(t226575, NM(505), SITE(141601), t226576, uint32_t(3)); }); });
}
(void)({ const Value t226580 = P15_94672; ({ const Value t226581[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t226582[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94673, undefined, t226582, uint32_t(1)); })}; invoke(t226580, NM(476), SITE(141602), t226581, uint32_t(5)); }); });
return undefined;
}
// function 126701
Value w15808(const Call& c) { (void)c;   const Value K2_94755 = c.fn->held_()[0]; const Value q2_94756 = c.fn->held_()[1];  Value X_94758 = c[0]; Value d_94759 = c[1]; Value u_94760 = c[2]; 
return ({ const Value t226847 = K2_94755; ({ const Value t226848[] = {X_94758, get(q2_94756, NM(493), SITE(141763)), ({ Obj* t226849 = object(6); copyInto(t226849, ({ const Value t226850 = K2_94755; ({ const Value t226851[] = {get(q2_94756, NM(495), SITE(141764))}; invoke(t226850, NM(631), SITE(141765), t226851, uint32_t(1)); }); })); t226849->put(NM(617), Value(1.0)); t226849->put(NM(258), TX(12471)); t226849->put(NM(460), ({ Value t226852 = listed({TX(13787), TX(13788), TX(13789)}); element(t226852, double(i32(Jmod(num(get(q2_94756, NM(495), SITE(141766))), 3.0)) | i32(0.0))); })); t226849->put(NM(370), d_94759); t226849->put(NM(496), Value(((num(u_94760) / 1.1) * M_PI))); Value{t226849}; })}; invoke(t226847, NM(505), SITE(141767), t226848, uint32_t(3)); }); });
}
// trafficlight 127072
Value w15851(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95039 = c[0]; Value q2_95040 = c[1]; Value T6_95041 = c[2]; 
(void)({ Value t227640 = ({ const Value t227639[] = {K2_95039, T6_95041}; call(G.at11_4051, undefined, t227639, uint32_t(2)); }); f3944(K2_95039, t227640, 0.0, 0.0, get(q2_95040, NM(495), SITE(142203))); });
return undefined;
}
// sheetOf 128790
Value w16000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_95663 = c[0]; Value h4_95664 = c[1]; 
Value m3_95665 = ({ const Value t228792 = self; Value t228791 = get(t228792, NM(2796), SITE(142913)); if (!truthy(t228791)) { t228791 = construct(global(NM(679), SITE(142915)), nullptr, uint32_t(0)); set(t228792, NM(2796), t228791, SITE(142914)); } t228791; }); Value k_95666 = add(Value((num(w_95663) * 10000.0)), h4_95664);
Value c2_95667 = ({ const Value t228793 = m3_95665; ({ const Value t228794[] = {k_95666}; invoke(t228793, NM(75), SITE(142916), t228794, uint32_t(1)); }); });
if (truthy(c2_95667)) {
{
(void)({ const Value t228795 = m3_95665; ({ const Value t228796[] = {k_95666}; invoke(t228795, NM(115), SITE(142917), t228796, uint32_t(1)); }); });
(void)({ const Value t228797 = m3_95665; ({ const Value t228798[] = {k_95666, c2_95667}; invoke(t228797, NM(76), SITE(142918), t228798, uint32_t(2)); }); });
return c2_95667;
}
}
double sum5_95668 = (num(w_95663) * num(h4_95664));
for (Walk t228799(({ const Value t228800 = m3_95665; invoke(t228800, NM(1411), SITE(142919), nullptr, uint32_t(0)); })); t228799.next();) { Value q2_95669 = t228799.now();
(void)(sum5_95668 = ({ double t228802 = sum5_95668; (t228802 + ({ Value t228801 = get(get(q2_95669, NM(1618), SITE(142920)), NM(29), SITE(142921)); (num(t228801) * num(get(get(q2_95669, NM(1618), SITE(142922)), NM(42), SITE(142923)))); })); }));
}
for (Walk t228803(m3_95665); t228803.next();) { const Value t228804 = listOf(t228803.now()); Value n3_95670 = element(t228804, 0.0); Value q2_95671 = element(t228804, 1.0);
{
if ((sum5_95668 < 8000000.0)) {
break;
}
(void)(sum5_95668 = ({ double t228806 = sum5_95668; (t228806 - ({ Value t228805 = get(get(q2_95671, NM(1618), SITE(142924)), NM(29), SITE(142925)); (num(t228805) * num(get(get(q2_95671, NM(1618), SITE(142926)), NM(42), SITE(142927)))); })); }));
(void)({ Value t228809 = get(q2_95671, NM(1618), SITE(142930)); ({ const double t228808 = ({ const double t228807 = 1.0; set(get(q2_95671, NM(1618), SITE(142928)), NM(42), Value(t228807), SITE(142929)); t228807; }); set(t228809, NM(29), Value(t228808), SITE(142931)); t228808; }); });
(void)({ const Value t228810 = m3_95665; ({ const Value t228811[] = {n3_95670}; invoke(t228810, NM(115), SITE(142932), t228811, uint32_t(1)); }); });
}
}
(void)({ const Value t228812 = m3_95665; ({ const Value t228813[] = {k_95666, (c2_95667 = ({ const Value t228814[] = {w_95663, h4_95664}; call(G.sheet_4156, undefined, t228814, uint32_t(2)); }))}; invoke(t228812, NM(76), SITE(142933), t228813, uint32_t(2)); }); });
return c2_95667;
}
// end2 131516
double f16169(Value X_96503, Value l_96496) { 
return ({ Value t230132 = get(l_96496, NM(295), SITE(143757)); (num(t230132) - std::fabs((num(X_96503) - num(get(l_96496, NM(103), SITE(143758)))))); });
}
// function 131516
Value w16171(const Call& c) { (void)c;   const double k_96505 = num(c.fn->held_()[0]);  Value v_96506 = c[0]; 
return Value((num(v_96506) * k_96505));
}
// place9 131618
Value f16184(double X_96612, Value h4_96603, Value l_96602, double end2_96608, Value T6_96597, Value o_96607, Value E2_96598) { Globals& G = *now_; 
double k_96613 = std::floor((X_96612 / 100.0)); Value H7_96614 = ({ const Value t230192 = h4_96603; ({ const Value t230193[] = {Value(k_96613)}; invoke(t230192, NM(75), SITE(143837), t230193, uint32_t(1)); }); });
if ((!truthy(H7_96614) || (std::fabs((X_96612 - num(get(l_96602, NM(103), SITE(143838))))) > end2_96608))) {
return null;
}
double u_96615 = ((X_96612 - (k_96613 * 100.0)) / G.PACE3_4326); double i_96616 = Jmin((num(lengthOf(H7_96614, SITE(143839))) - 2.0), std::floor(u_96615)); Value p_96617 = ({ const Value t230194 = T6_96597; ({ const Value t230195[] = {Value(X_96612), Value(object())}; invoke(t230194, NM(81), SITE(143840), t230195, uint32_t(2)); }); }); Value b_96618 = ({ const Value t230196 = T6_96597; ({ const Value t230197[] = {p_96617, Value(X_96612), o_96607}; invoke(t230196, NM(2454), SITE(143841), t230197, uint32_t(3)); }); });
return listed({Value(({ Value t230199 = ({ Value t230198 = get(p_96617, NM(7), SITE(143842)); add(t230198, element(b_96618, 0.0)); }); (num(t230199) - num(element(E2_96598, 0.0))); })), Value(({ Value t230201 = add(({ const Value t230200[] = {element(H7_96614, i_96616), element(H7_96614, (i_96616 + 1.0)), Value((u_96615 - i_96616))}; call(G.mix3_265, undefined, t230200, uint32_t(3)); }), Value(0.16)); (num(t230201) - num(element(E2_96598, 1.0))); })), Value(({ Value t230203 = ({ Value t230202 = get(p_96617, NM(493), SITE(143843)); add(t230202, element(b_96618, 1.0)); }); (num(t230203) - num(element(E2_96598, 2.0))); }))});
}
// cones 133426
Value w16302(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97437 = c[0]; Value a2_97438 = c[1]; Value b_97439 = c[2]; 
{ double X_97440 = (std::ceil((num(a2_97438) / 8.0)) * 8.0);
for (; less(Value(X_97440), b_97439, 0); (void)(X_97440 = (X_97440 + 8.0))) {
{
(void)({ const Value t231618 = K2_97437; ({ const Value t231619[] = {Value((X_97440 - 0.2)), Value((X_97440 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t231618, NM(621), SITE(144526), t231619, uint32_t(6)); }); });
(void)({ const Value t231620 = K2_97437; ({ const Value t231621[] = {listed({listed({Value((X_97440 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_97440 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_97440 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_97440 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t231620, NM(169), SITE(144527), t231621, uint32_t(2)); }); });
(void)({ const Value t231622 = K2_97437; ({ const Value t231623[] = {Value((X_97440 - 0.09)), Value((X_97440 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_4379, NM(613), SITE(144528))}; invoke(t231622, NM(621), SITE(144529), t231623, uint32_t(6)); }); });
(void)({ const Value t231624 = K2_97437; ({ const Value t231625[] = {listed({listed({Value((X_97440 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_97440 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_97440 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_97440 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t231624, NM(169), SITE(144530), t231625, uint32_t(2)); }); });
}
} }
return undefined;
}
// tyres 133464
Value w16311(const Call& c) { (void)c;   const Value lime_97445 = c.fn->held_()[0]; const Value K2_97441 = c.fn->held_()[1]; const Value a2_97442 = c.fn->held_()[2]; const Value b_97443 = c.fn->held_()[3]; const Value g_97444 = c.fn->held_()[4]; const Value S44_97447 = c.fn->held_()[5];  Value A3_97493 = c[0]; Value B14_97494 = c[1]; 
return f16304(A3_97493, B14_97494, 0.74, Value(function(w16312, "", 3, {lime_97445, K2_97441}, 2)), a2_97442, b_97443, g_97444, S44_97447);
}
// bricks 133516
Value w16321(const Call& c) { (void)c;   const Value K2_97441 = c.fn->held_()[0]; const Value a2_97442 = c.fn->held_()[1]; const Value b_97443 = c.fn->held_()[2]; const Value g_97444 = c.fn->held_()[3]; const Value S44_97447 = c.fn->held_()[4];  Value A3_97541 = c[0]; Value B14_97542 = c[1]; 
return f16304(A3_97541, B14_97542, 1.5, Value(function(w16322, "", 3, {K2_97441}, 2)), a2_97442, b_97443, g_97444, S44_97447);
}
// across4 135994
Value f16489(Value s2_98370, Value a2_98371, Value b_98372, Value y02_98373, Value y12_98374, Value col_98375, Value k_98376, Value y2_98377, Value y3_98378, Value F6_98336, Value L5_98327, Value pt_98338, Value cache2_98335, Value sc_98326, Value out10_98328) { if (missing(y2_98377)) y2_98377 = y02_98373; if (missing(y3_98378)) y3_98378 = y12_98374; 
Value f3_98379 = f16484(s2_98370, cache2_98335, sc_98326, out10_98328);
(void)({ const Value t233985 = L5_98327; ({ Arr* t233986 = array(7); t233986->push(f16485(f3_98379, a2_98371, y02_98373, out10_98328)); t233986->push(f16485(f3_98379, b_98372, y2_98377, out10_98328)); t233986->push(f16485(f3_98379, b_98372, y3_98378, out10_98328)); t233986->push(f16485(f3_98379, a2_98371, y12_98374, out10_98328)); t233986->push(col_98375); t233986->push(k_98376); spread(t233986, (equal(k_98376, Value(18.0)) ? Value(array()) : listed({listed({a2_98371, y02_98373}), listed({b_98372, y2_98377}), listed({b_98372, y3_98378}), listed({a2_98371, y12_98374})}))); const Value t233986r = invoke(t233985, NM(1749), SITE(145950), t233986->a, uint32_t(t233986->n)); keep(t233986); t233986r; }); });
return undefined;
}
Value w16489(const Call& c) { (void)c; const Value F6_98336 = c.fn->held_()[0]; const Value L5_98327 = c.fn->held_()[1]; const Value pt_98338 = c.fn->held_()[2]; const Value cache2_98335 = c.fn->held_()[3]; const Value sc_98326 = c.fn->held_()[4]; const Value out10_98328 = c.fn->held_()[5]; return Value(f16489(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_98336, L5_98327, pt_98338, cache2_98335, sc_98326, out10_98328)); }
// function 136094
Value w16515(const Call& c) { (void)c;     Value f3_98487 = c[0]; 
return Value(((-num(get(f3_98487, NM(1784), SITE(146042)))) - 0.5));
}
// free 136691
Value w16681(const Call& c) { (void)c;      
return undefined;
}
// quad 140335
Value w16861(const Call& c) { (void)c;     Value V5_100049 = c[0]; Value a2_100050 = c[1]; Value b_100051 = c[2]; Value c2_100052 = c[3]; Value d_100053 = c[4]; Value u0_100054 = c[5]; Value v0_100055 = c[6]; Value u1_100056 = c[7]; Value v1_100057 = c[8]; 
return ({ const Value t236722 = V5_100049; ({ Arr* t236723 = array(18); spread(t236723, a2_100050); t236723->push(u0_100054); t236723->push(v1_100057); spread(t236723, b_100051); t236723->push(u1_100056); t236723->push(v1_100057); spread(t236723, c2_100052); t236723->push(u1_100056); t236723->push(v0_100055); spread(t236723, a2_100050); t236723->push(u0_100054); t236723->push(v1_100057); spread(t236723, c2_100052); t236723->push(u1_100056); t236723->push(v0_100055); spread(t236723, d_100053); t236723->push(u0_100054); t236723->push(v0_100055); const Value t236723r = invoke(t236722, NM(2), SITE(147831), t236723->a, uint32_t(t236723->n)); keep(t236723); t236723r; }); });
}
// key7 141622
Value f17010(Value s2_100836, Value fine2_100691, Value D11_100690, Value side8_100759) { 
return ({ Value t238618 = add(add(add((truthy(fine2_100691) ? lengthOf(D11_100690, SITE(149421)) : TX(2288)), TX(1)), side8_100759), TX(115)); add(t238618, Value(Jround((num(s2_100836) * 10.0)))); });
}
// function 141626
Value w17014(const Call& c) { (void)c;     Value q2_100843 = c[0]; 
return get(q2_100843, NM(140), SITE(149429));
}
// function 142085
Value w17097(const Call& c) { (void)c;   const Value X_101218 = c.fn->held_()[0];  Value q2_101223 = c[0]; 
return Value((less(X_101218, get(q2_101223, NM(103), SITE(149879)), 1) && less(X_101218, get(q2_101223, NM(101), SITE(149880)), 0)));
}
// up6 142143
Value f17116(Value X_101293, Box* gb_101282, Value g_101280, Box* ga_101281) { 
return (((({ Value t239351 = gb_101282->v; less(t239351, get(g_101280, NM(129), SITE(150028)), 1); }) && less(X_101293, Value((num(get(g_101280, NM(129), SITE(150029))) - 12.0)), 1)) || (({ Value t239352 = ga_101281->v; less(t239352, get(g_101280, NM(60), SITE(150030)), 0); }) && less(X_101293, add(get(g_101280, NM(60), SITE(150031)), Value(12.0)), 0))) ? Value(1.0) : ({ const Value t239349 = g_101280; ({ const Value t239350[] = {X_101293}; invoke(t239349, NM(145), SITE(150027), t239350, uint32_t(1)); }); }));
}
// X_ 142224
double f17131(double i_101389, Value slot_101390) { 
return ((i_101389 + 0.3) * num(slot_101390));
}
// function 142504
Value w17172(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_101686 = c.fn->held_()[0];  Value x_101702 = c[0]; 
return Value(({ Value t240414 = ({ const Value t240410 = get(self, NM(4), SITE(151199)); ({ const Value t240411[] = {add(add(get(i_101686, NM(1937), SITE(151200)), Value(25.0)), x_101702)}; invoke(t240410, NM(42), SITE(151201), t240411, uint32_t(1)); }); }); (num(t240414) - num(({ const Value t240412 = get(self, NM(4), SITE(151202)); ({ const Value t240413[] = {add(get(i_101686, NM(1937), SITE(151203)), Value(25.0))}; invoke(t240412, NM(42), SITE(151204), t240413, uint32_t(1)); }); }))); }));
}
// ashore 142780
Value w17195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_101815 = c[0]; Value w2_101816 = c[1]; 
if ((!truthy(({ Value t240495; t240495 = ({ const Value t240497 = ({ const Value t240496 = get(get(get(self, NM(4), SITE(151302)), NM(104), SITE(151303)), NM(1477), SITE(151304)); if (t240496.none()) goto L240494; element(t240496, get(g_101815, NM(478), SITE(151305))); }); if (t240497.none()) goto L240494; get(t240497, NM(267), SITE(151306)); }); L240494: t240495; })) || less(get(g_101815, NM(493), SITE(151307)), Value(70.0), 2))) {
return get(g_101815, NM(493), SITE(151308));
}
const Value t240500 = listOf(({ const Value t240498 = w2_101816; ({ const Value t240499[] = {get(g_101815, NM(103), SITE(151309))}; invoke(t240498, NM(684), SITE(151310), t240499, uint32_t(1)); }); })); Value a2_101817 = element(t240500, 0.0); Value b_101818 = element(t240500, 1.0); Value R6_101819 = get(get(get(self, NM(4), SITE(151311)), NM(104), SITE(151312)), NM(675), SITE(151313)); Value q2_101820 = ({ const Value t240501 = get(element(R6_101819, a2_101817), NM(701), SITE(151314)); truthy(t240501) ? t240501 : get(element(R6_101819, b_101818), NM(701), SITE(151315)); });
if ((!truthy(q2_101820) || ({ Value t240504 = ({ const Value t240502 = get(self, NM(3389), SITE(151316)); ({ const Value t240503[] = {get(g_101815, NM(103), SITE(151317)), get(g_101815, NM(493), SITE(151318))}; invoke(t240502, NM(81), SITE(151319), t240503, uint32_t(2)); }); }); less(t240504, add(get(q2_101820, NM(702), SITE(151320)), Value(0.3)), 3); }))) {
return get(g_101815, NM(493), SITE(151321));
}
Value z_101821 = add(({ const Value t240505[] = {w2_101816, get(g_101815, NM(103), SITE(151322))}; call(G.far3_1205, undefined, t240505, uint32_t(2)); }), Value(24.0));
return (less(z_101821, Value(200.0), 0) ? Value(0.0) : z_101821);
}
// blur2 143780
Value w17315(const Call& c) { (void)c;     Box* l_102567 = box(c[0]); Value r4_102568 = c[1]; 
{ double k_102569 = 0.0;
for (; (k_102569 < 2.0); (k_102569 = (k_102569 + 1.0))) {
{
Value s2_102570 = listed({Value(0.0)});
for (Walk t242156(l_102567->v); t242156.next();) { Value v_102571 = t242156.now();
(void)({ const Value t242157 = s2_102570; ({ const Value t242158[] = {add(({ const Value t242159 = s2_102570; ({ const Value t242160[] = {Value((-1.0))}; invoke(t242159, NM(81), SITE(152975), t242160, uint32_t(1)); }); }), v_102571)}; invoke(t242157, NM(2), SITE(152976), t242158, uint32_t(1)); }); });
}
(void)(l_102567->v = ({ const Value t242161 = l_102567->v; ({ const Value t242162[] = {Value(function(w17316, "", 2, {r4_102568, Value(reinterpret_cast<uint64_t>(l_102567), 0), s2_102570}, 2))}; invoke(t242161, NM(16), SITE(152977), t242162, uint32_t(1)); }); }));
}
} }
return l_102567->v;
}
// norm2 145019
Value w17324(const Call& c) { (void)c;     Value v_102589 = c[0]; 
double g_102590 = num(({ const Value t242192 = ({ const Value t242190 = global(NM(14), SITE(152994)); ({ Arr* t242191 = array(1); spread(t242191, v_102589); const Value t242191r = invoke(t242190, NM(1881), SITE(152995), t242191->a, uint32_t(t242191->n)); keep(t242191); t242191r; }); }); truthy(t242192) ? t242192 : Value(1.0); }));
return ({ const Value t242193 = v_102589; ({ const Value t242194[] = {Value(function(w17325, "", 1, {Value(g_102590)}, 2))}; invoke(t242193, NM(16), SITE(152996), t242194, uint32_t(1)); }); });
}
// function 145038
Value w17329(const Call& c) { (void)c;   const double cr_102611 = num(c.fn->held_()[0]); const Value y02_102615 = c.fn->held_()[1]; const double sr_102612 = num(c.fn->held_()[2]);  Value v_102618 = c[0]; Value i_102619 = c[1]; 
return Value(({ double t242217 = (num(v_102618) * cr_102611); (t242217 + (num(element(y02_102615, i_102619)) * sr_102612)); }));
}
// function 145154
Value w17372(const Call& c) { Globals& G = *now_; (void)c;   const Value top3_102758 = c.fn->held_()[0];  Value z_102766 = c[0]; 
return ({ const Value t242468[] = {Value(47.0), Value((num(({ const Value t242469[] = {z_102766}; call(top3_102758, undefined, t242469, uint32_t(1)); })) - 6.0)), add(({ const Value t242470[] = {z_102766}; call(top3_102758, undefined, t242470, uint32_t(1)); }), Value(4.2)), z_102766, Value(0.12)}; call(G.rounded_4765, undefined, t242468, uint32_t(5)); });
}
// back6 145677
Value f17440(Value k_102987, Value s2_102988) { 
if (!truthy(k_102987)) {
return s2_102988;
}
if (truthy(s2_102988)) {
{
(void)({ const Value t243004 = k_102987; invoke(t243004, NM(3562), SITE(153720), nullptr, uint32_t(0)); });
return s2_102988;
}
}
(void)({ const Value t243006 = ({ const Value t243005 = null; set(k_102987, NM(3565), t243005, SITE(153721)); t243005; }); set(k_102987, NM(3561), t243006, SITE(153722)); t243006; });
(void)({ const Value t243007 = k_102987; ({ const Value t243008[] = {made(SHAPE(2384), {Value(1.0)})}; invoke(t243007, NM(2805), SITE(153723), t243008, uint32_t(1)); }); });
return k_102987;
}
// widthOf 145826
Value w17447(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103031 = c[0]; 
Value w_103032 = ({ const Value t243211 = G.wide3_4789; ({ const Value t243212[] = {s2_103031}; invoke(t243211, NM(75), SITE(153898), t243212, uint32_t(1)); }); });
if (({ Value t243213 = w_103032; equal(t243213, ({ 0.0; undefined; })); })) {
{
(void)({ Value t243214 = G.ruler_4788; if (!truthy(t243214)) { t243214 = ({ const Value t243217 = ({ const Value t243215 = global(NM(5), SITE(153899)); ({ const Value t243216[] = {TX(19)}; invoke(t243215, NM(41), SITE(153900), t243216, uint32_t(1)); }); }); ({ const Value t243218[] = {TX(20)}; invoke(t243217, NM(43), SITE(153901), t243218, uint32_t(1)); }); }); G.ruler_4788 = t243214; } t243214; });
(void)({ const Value t243219 = TX(13951); set(G.ruler_4788, NM(26), t243219, SITE(153902)); t243219; });
(void)({ const Value t243220 = G.wide3_4789; ({ const Value t243221[] = {s2_103031, (w_103032 = get(({ const Value t243222 = G.ruler_4788; ({ const Value t243223[] = {s2_103031}; invoke(t243222, NM(28), SITE(153903), t243223, uint32_t(1)); }); }), NM(29), SITE(153904)))}; invoke(t243220, NM(76), SITE(153905), t243221, uint32_t(2)); }); });
}
}
return w_103032;
}
// P15 147859
Value f17609(Value x_104036, Value y_104037, Value z_104038, Value q2_104022, Value M7_104025) { 
return listed({({ Value t245806 = ({ Value t245805 = ({ Value t245804 = get(q2_104022, NM(7), SITE(156161)); add(t245804, Value((num(element(M7_104025, 0.0)) * num(x_104036)))); }); add(t245805, Value((num(element(M7_104025, 4.0)) * num(y_104037)))); }); add(t245806, Value((num(element(M7_104025, 8.0)) * num(z_104038)))); }), ({ Value t245809 = ({ Value t245808 = ({ Value t245807 = get(q2_104022, NM(8), SITE(156162)); add(t245807, Value((num(element(M7_104025, 1.0)) * num(x_104036)))); }); add(t245808, Value((num(element(M7_104025, 5.0)) * num(y_104037)))); }); add(t245809, Value((num(element(M7_104025, 9.0)) * num(z_104038)))); }), ({ Value t245812 = ({ Value t245811 = ({ Value t245810 = get(q2_104022, NM(493), SITE(156163)); add(t245810, Value((num(element(M7_104025, 2.0)) * num(x_104036)))); }); add(t245811, Value((num(element(M7_104025, 6.0)) * num(y_104037)))); }); add(t245812, Value((num(element(M7_104025, 10.0)) * num(z_104038)))); })});
}
Value w17609(const Call& c) { (void)c; const Value q2_104022 = c.fn->held_()[0]; const Value M7_104025 = c.fn->held_()[1]; return Value(f17609(c[0], c[1], c[2], q2_104022, M7_104025)); }
// facing 149447
Value w17746(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_104839 = c[0]; Value turn8_104840 = c[1]; Value who3_104841 = c[2]; Value crew3_104842 = c[3]; 
double c2_104843 = ({ double t248068 = std::fabs(({ double t248063 = ({ Value t248061 = element(turn8_104840, 8.0); (num(t248061) * num(element(at19_104839, 0.0))); }); (t248063 + ({ Value t248062 = element(turn8_104840, 10.0); (num(t248062) * num(element(at19_104839, 2.0))); })); })); (t248068 / ({ const double t248067 = ({ double t248066 = ({ Value t248064 = element(turn8_104840, 8.0); Jhypot(num(t248064), num(element(turn8_104840, 10.0))); }); (t248066 * ({ Value t248065 = element(at19_104839, 0.0); Jhypot(num(t248065), num(element(at19_104839, 2.0))); })); }); truthy(t248067) ? t248067 : 1.0; })); });
if (!truthy(who3_104841)) {
return Value(((c2_104843 > (truthy(crew3_104842) ? 0.94 : 0.79)) ? 1.0 : 0.0));
}
Value t_104844 = ({ const Value t248069 = get(get(self, NM(1186), SITE(158098)), NM(502), SITE(158099)); truthy(t248069) ? t248069 : Value(0.0); }); Value w_104845 = ({ const Value t248071 = who3_104841; Value t248070 = get(t248071, NM(3615), SITE(158100)); if (!truthy(t248070)) { t248070 = made(SHAPE(2432), {Value(0.0), Value((-9.0)), Value((-9.0))}); set(t248071, NM(3615), t248070, SITE(158101)); } t248070; }); double d_104846 = (num(t_104844) - num(get(w_104845, NM(174), SITE(158102))));
if (((d_104846 < 0.0) || (d_104846 > 0.6))) {
{
(void)({ const double t248072 = ((c2_104843 > (truthy(crew3_104842) ? 0.94 : 0.79)) ? 1.0 : 0.0); set(w_104845, NM(428), Value(t248072), SITE(158103)); t248072; });
(void)({ const double t248073 = (-9.0); set(w_104845, NM(81), Value(t248073), SITE(158104)); t248073; });
}
} else {
if (truthy(d_104846)) {
{
Value to2_104847 = ((c2_104843 > (truthy(crew3_104842) ? 0.96 : 0.87)) ? Value(1.0) : ((c2_104843 < (truthy(crew3_104842) ? 0.92 : 0.7)) ? Value(0.0) : get(w_104845, NM(428), SITE(158105))));
if ((!equal(to2_104847, get(w_104845, NM(428), SITE(158106))) && (((((num(t_104844) - num(get(w_104845, NM(81), SITE(158107)))) > 1.2) || less(t_104844, get(w_104845, NM(81), SITE(158108)), 0)) || (c2_104843 > 0.96)) || (c2_104843 < 0.3)))) {
{
(void)({ const Value t248074 = to2_104847; set(w_104845, NM(428), t248074, SITE(158109)); t248074; });
(void)({ const Value t248075 = t_104844; set(w_104845, NM(81), t248075, SITE(158110)); t248075; });
}
}
}
}
}
(void)({ const Value t248076 = t_104844; set(w_104845, NM(174), t248076, SITE(158111)); t248076; });
return get(w_104845, NM(428), SITE(158112));
}
// ease8 150127
Value w17822(const Call& c) { Globals& G = *now_; (void)c;     Value x_105293 = c[0]; Value a2_105294 = c[1]; Value b_105295 = c[2]; 
(void)(x_105293 = ({ const Value t249161[] = {Value(({ double t249162 = (num(x_105293) - num(a2_105294)); (t249162 / (num(b_105295) - num(a2_105294))); }))}; call(G.clamp16_4982, undefined, t249161, uint32_t(1)); }));
return Value(({ double t249164 = ({ Value t249163 = x_105293; (num(t249163) * num(x_105293)); }); (t249164 * (3.0 - (2.0 * num(x_105293)))); }));
}
// wave 151265
Value w17898(const Call& c) { Globals& G = *now_; (void)c;     Value o_105846 = c[0]; Value u_105847 = c[1]; 
(void)({ const Value t250202[] = {o_105846, Value(G.STAND2_5032), Value((-2.0)), Value((-8.0)), TX(2299), TX(1413)}; call(G.pose3_5048, undefined, t250202, uint32_t(6)); });
(void)({ const Value t250203 = o_105846; const Value t250204 = Value(11.0); const Value t250205 = element(t250203, t250204); const Value t250206 = add(t250205, Value((0.13 * std::sin(((num(u_105847) * G.TAU63_5008) * 1.5))))); put(t250203, t250204, t250206); t250206; });
(void)({ const Value t250207 = o_105846; const Value t250208 = Value(12.0); const Value t250209 = element(t250207, t250208); const double t250210 = (num(t250209) - (0.03 * std::fabs(std::sin(((num(u_105847) * G.TAU63_5008) * 1.5))))); put(t250207, t250208, Value(t250210)); t250210; });
(void)({ const double t250211 = 1.0; put(o_105846, Value(13.0), Value(t250211)); t250211; });
return undefined;
}
// reset 152015
Value w17952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t250733 = self; invoke(t250733, NM(530), SITE(160284), nullptr, uint32_t(0)); });
(void)({ const double t250734 = 0.0; set(get(self, NM(200), SITE(160285)), NM(82), Value(t250734), SITE(160286)); t250734; });
(void)({ const Value t250743 = ({ const Value t250742 = ({ const Value t250741 = ({ const Value t250740 = ({ const Value t250739 = ({ const Value t250738 = ({ const Value t250737 = ({ const Value t250736 = ({ const Value t250735 = null; set(self, NM(929), t250735, SITE(160287)); t250735; }); set(self, NM(1778), t250736, SITE(160288)); t250736; }); set(self, NM(2255), t250737, SITE(160289)); t250737; }); set(self, NM(404), t250738, SITE(160290)); t250738; }); set(self, NM(2245), t250739, SITE(160291)); t250739; }); set(self, NM(476), t250740, SITE(160292)); t250740; }); set(self, NM(2058), t250741, SITE(160293)); t250741; }); set(self, NM(1929), t250742, SITE(160294)); t250742; }); set(self, NM(2195), t250743, SITE(160295)); t250743; });
(void)({ const double t250744 = (-1.0); set(self, NM(3740), Value(t250744), SITE(160296)); t250744; });
(void)({ const double t250764 = ({ const double t250763 = ({ const double t250762 = ({ const double t250761 = ({ const double t250760 = ({ const double t250759 = ({ const double t250758 = ({ const double t250757 = ({ const double t250756 = ({ const double t250755 = ({ const double t250754 = ({ const double t250753 = ({ const double t250752 = ({ const double t250751 = ({ const double t250750 = ({ const double t250749 = ({ const double t250748 = ({ const double t250747 = ({ const double t250746 = ({ const double t250745 = 0.0; set(self, NM(159), Value(t250745), SITE(160297)); t250745; }); set(self, NM(3741), Value(t250746), SITE(160298)); t250746; }); set(self, NM(3742), Value(t250747), SITE(160299)); t250747; }); set(self, NM(3743), Value(t250748), SITE(160300)); t250748; }); set(self, NM(1120), Value(t250749), SITE(160301)); t250749; }); set(self, NM(557), Value(t250750), SITE(160302)); t250750; }); set(self, NM(3744), Value(t250751), SITE(160303)); t250751; }); set(self, NM(164), Value(t250752), SITE(160304)); t250752; }); set(self, NM(3745), Value(t250753), SITE(160305)); t250753; }); set(self, NM(3746), Value(t250754), SITE(160306)); t250754; }); set(self, NM(3747), Value(t250755), SITE(160307)); t250755; }); set(self, NM(3748), Value(t250756), SITE(160308)); t250756; }); set(self, NM(79), Value(t250757), SITE(160309)); t250757; }); set(self, NM(3749), Value(t250758), SITE(160310)); t250758; }); set(self, NM(1318), Value(t250759), SITE(160311)); t250759; }); set(self, NM(1800), Value(t250760), SITE(160312)); t250760; }); set(self, NM(3750), Value(t250761), SITE(160313)); t250761; }); set(self, NM(1431), Value(t250762), SITE(160314)); t250762; }); set(self, NM(3751), Value(t250763), SITE(160315)); t250763; }); set(self, NM(2418), Value(t250764), SITE(160316)); t250764; });
(void)({ const double t250766 = ({ const double t250765 = (-1.0); set(self, NM(441), Value(t250765), SITE(160317)); t250765; }); set(self, NM(38), Value(t250766), SITE(160318)); t250766; });
(void)({ const double t250767 = 0.0; set(self, NM(1151), Value(t250767), SITE(160319)); t250767; });
(void)({ const bool t250768 = false; set(self, NM(1530), Value(t250768), SITE(160320)); t250768; });
(void)({ const bool t250773 = ({ const bool t250772 = ({ const bool t250771 = ({ const bool t250770 = ({ const bool t250769 = false; set(self, NM(137), Value(t250769), SITE(160321)); t250769; }); set(self, NM(2220), Value(t250770), SITE(160322)); t250770; }); set(self, NM(2071), Value(t250771), SITE(160323)); t250771; }); set(self, NM(2236), Value(t250772), SITE(160324)); t250772; }); set(self, NM(628), Value(t250773), SITE(160325)); t250773; });
(void)({ const bool t250774 = true; set(self, NM(3752), Value(t250774), SITE(160326)); t250774; });
(void)({ const double t250775 = 99.0; set(self, NM(3753), Value(t250775), SITE(160327)); t250775; });
(void)({ const double t250780 = ({ const double t250779 = ({ const double t250778 = ({ const double t250777 = ({ const double t250776 = (-1.0); set(self, NM(3754), Value(t250776), SITE(160328)); t250776; }); set(self, NM(163), Value(t250777), SITE(160329)); t250777; }); set(self, NM(3755), Value(t250778), SITE(160330)); t250778; }); set(self, NM(3756), Value(t250779), SITE(160331)); t250779; }); set(self, NM(3757), Value(t250780), SITE(160332)); t250780; });
Value p_106037 = get(self, NM(2039), SITE(160333));
(void)({ const double t250790 = ({ const double t250789 = ({ const double t250788 = ({ const double t250787 = ({ const double t250786 = ({ const double t250785 = ({ const double t250784 = ({ const double t250783 = ({ const double t250782 = ({ const double t250781 = 0.0; set(p_106037, NM(1038), Value(t250781), SITE(160334)); t250781; }); set(p_106037, NM(2437), Value(t250782), SITE(160335)); t250782; }); set(p_106037, NM(3735), Value(t250783), SITE(160336)); t250783; }); set(p_106037, NM(3758), Value(t250784), SITE(160337)); t250784; }); set(p_106037, NM(376), Value(t250785), SITE(160338)); t250785; }); set(p_106037, NM(882), Value(t250786), SITE(160339)); t250786; }); set(p_106037, NM(3759), Value(t250787), SITE(160340)); t250787; }); set(p_106037, NM(3734), Value(t250788), SITE(160341)); t250788; }); set(p_106037, NM(3760), Value(t250789), SITE(160342)); t250789; }); set(p_106037, NM(380), Value(t250790), SITE(160343)); t250790; });
(void)({ const bool t250791 = true; set(p_106037, NM(362), Value(t250791), SITE(160344)); t250791; });
return undefined;
}
// panelled 153305
Value w18027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106680 = c[0]; Value ox_106681 = c[1]; Value y_106682 = c[2]; Value k_106683 = c[3]; 
Value q2_106684 = get(self, NM(1067), SITE(162249)); Value up6_106685 = get(q2_106684, NM(145), SITE(162250)); double a2_106686 = ({ double t252982 = ({ Value t252981 = get(self, NM(3746), SITE(162251)); (num(t252981) * (truthy(up6_106685) ? 58.0 : 64.0)); }); (t252982 * G.D6_5009); }); double C1_106687 = std::cos(a2_106686); double S110_106688 = std::sin(a2_106686); Value hx7_106689 = add(ox_106681, Value((num(get(q2_106684, NM(1989), SITE(162252))) * num(k_106683)))); double hy2_106690 = (num(y_106682) - ((truthy(up6_106685) ? (num(get(q2_106684, NM(138), SITE(162253))) - 0.12) : (num(({ Value t252983 = get(q2_106684, NM(796), SITE(162254)); add(t252983, get(q2_106684, NM(138), SITE(162255))); })) / 2.0)) * num(k_106683))); double g_106691 = (1.0 + (0.05 * S110_106688));
Box* m3_106692 = box(undefined);
if (truthy(up6_106685)) {
{
double s2_106698 = (0.82 + (0.18 * C1_106687));
(void)(m3_106692->v = listed({Value((C1_106687 * s2_106698)), Value((S110_106688 * s2_106698)), Value((-S110_106688)), Value(C1_106687), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_106692->v = listed({Value(C1_106687), Value(0.0), Value(0.0), Value(g_106691), Value(0.0), Value(0.0)}));
}
(void)({ Value t252986 = m3_106692->v; ({ const double t252985 = ({ double t252984 = (num(hx7_106689) - (num(element(m3_106692->v, 0.0)) * num(hx7_106689))); (t252984 - (num(element(m3_106692->v, 2.0)) * hy2_106690)); }); put(t252986, Value(4.0), Value(t252985)); t252985; }); });
(void)({ Value t252989 = m3_106692->v; ({ const double t252988 = ({ double t252987 = (hy2_106690 - (num(element(m3_106692->v, 1.0)) * num(hx7_106689))); (t252987 - (num(element(m3_106692->v, 3.0)) * hy2_106690)); }); put(t252989, Value(5.0), Value(t252988)); t252988; }); });
Value T6_106693 = Value(function(w18028, "T6", 1, {ox_106681, k_106683, y_106682, Value(reinterpret_cast<uint64_t>(m3_106692), 0)}, 2)); Value l_106694 = ({ const Value t252990 = get(q2_106684, NM(117), SITE(162256)); ({ const Value t252991[] = {T6_106693}; invoke(t252990, NM(16), SITE(162257), t252991, uint32_t(1)); }); }); Value r4_106695 = ({ const Value t252992 = get(q2_106684, NM(61), SITE(162258)); ({ const Value t252993[] = {T6_106693}; invoke(t252992, NM(16), SITE(162259), t252993, uint32_t(1)); }); });
(void)({ const Value t252994 = x_106680; invoke(t252994, NM(35), SITE(162260), nullptr, uint32_t(0)); });
(void)({ const Value t252995 = TX(225); set(x_106680, NM(303), t252995, SITE(162261)); t252995; });
if (less(get(self, NM(1151), SITE(162262)), Value(0.0), 1)) {
{
double f3_106704 = Jpow(Jmin(1.0, (num(get(self, NM(1151), SITE(162263))) / 0.5)), 2.0); double z_106705 = (1.0 - (0.86 * f3_106704));
(void)({ const Value t252996 = x_106680; ({ const Value t252997[] = {Value((((-0.12) * f3_106704) * num(k_106683))), Value(({ double t252998 = (num(add(y_106682, Value((0.03 * num(k_106683))))) * (1.0 - z_106705)); (t252998 + (((num(get(q2_106684, NM(796), SITE(162264))) * num(k_106683)) * f3_106704) * z_106705)); }))}; invoke(t252996, NM(187), SITE(162265), t252997, uint32_t(2)); }); });
(void)({ const Value t252999 = x_106680; ({ const Value t253000[] = {Value(1.0), Value(z_106705)}; invoke(t252999, NM(188), SITE(162266), t253000, uint32_t(2)); }); });
}
}
if ((!truthy(up6_106685) && (S110_106688 > 0.1))) {
{
Value n3_106706 = ({ const Value t253001 = get(q2_106684, NM(117), SITE(162267)); ({ const Value t253002[] = {Value(function(w18030, "", 1, {q2_106684}, 2))}; invoke(t253001, NM(711), SITE(162268), t253002, uint32_t(1)); }); }); Value e_106707 = (less(n3_106706, Value(0.0), 0) ? lengthOf(l_106694, SITE(162269)) : n3_106706); double w_106708 = ((0.12 * S110_106688) * num(k_106683)); double f3_106709 = ((0.045 * S110_106688) * num(k_106683));
(void)({ const Value t253003 = x_106680; invoke(t253003, NM(119), SITE(162270), nullptr, uint32_t(0)); });
{ double i_106715 = 0.0;
for (; less(Value(i_106715), e_106707, 0); (i_106715 = (i_106715 + 1.0))) {
(void)({ const Value t253005 = x_106680; ({ const Value t253006[] = {element(element(l_106694, i_106715), 0.0), element(element(l_106694, i_106715), 1.0)}; invoke(t253005, NM(276), SITE(162271), t253006, uint32_t(2)); }); });
} }
{ Value i_106716 = e_106707;
for (; truthy(({ const double t253008 = num(i_106716); i_106716 = Value((t253008 - 1.0)); t253008; })); ) {
(void)({ const Value t253009 = x_106680; ({ const Value t253010[] = {Value((num(element(element(l_106694, i_106716), 0.0)) - w_106708)), element(element(l_106694, i_106716), 1.0)}; invoke(t253009, NM(276), SITE(162272), t253010, uint32_t(2)); }); });
} }
(void)({ const Value t253011 = x_106680; invoke(t253011, NM(277), SITE(162273), nullptr, uint32_t(0)); });
(void)({ const Value t253013 = ({ const Value t253012 = get(self, NM(1223), SITE(162274)); truthy(t253012) ? t253012 : G.FILL2_5011; }); set(x_106680, NM(27), t253013, SITE(162275)); t253013; });
(void)({ const Value t253014 = x_106680; invoke(t253014, NM(204), SITE(162276), nullptr, uint32_t(0)); });
(void)({ const Value t253015 = TX(14059); set(x_106680, NM(27), t253015, SITE(162277)); t253015; });
(void)({ const Value t253016 = x_106680; invoke(t253016, NM(204), SITE(162278), nullptr, uint32_t(0)); });
(void)({ const Value t253018 = ({ const Value t253017 = self; invoke(t253017, NM(750), SITE(162279), nullptr, uint32_t(0)); }); set(x_106680, NM(289), t253018, SITE(162280)); t253018; });
(void)({ const double t253019 = 1.0; set(x_106680, NM(290), Value(t253019), SITE(162281)); t253019; });
(void)({ const Value t253020 = x_106680; invoke(t253020, NM(291), SITE(162282), nullptr, uint32_t(0)); });
if (less(e_106707, lengthOf(l_106694, SITE(162283)), 0)) {
{
(void)({ const Value t253021 = x_106680; invoke(t253021, NM(119), SITE(162284), nullptr, uint32_t(0)); });
{ double i_106717 = (num(e_106707) - 1.0);
for (; ({ double t253023 = i_106717; less(Value(t253023), lengthOf(l_106694, SITE(162285)), 0); }); (i_106717 = (i_106717 + 1.0))) {
(void)({ const Value t253024 = x_106680; ({ const Value t253025[] = {element(element(l_106694, i_106717), 0.0), element(element(l_106694, i_106717), 1.0)}; invoke(t253024, NM(276), SITE(162286), t253025, uint32_t(2)); }); });
} }
{ Value i_106718 = lengthOf(l_106694, SITE(162287));
for (; ({ double t253028 = ({ const double t253027 = num(i_106718); i_106718 = Value((t253027 - 1.0)); t253027; }); (t253028 > (num(e_106707) - 1.0)); }); ) {
(void)({ const Value t253029 = x_106680; ({ const Value t253030[] = {Value((num(element(element(l_106694, i_106718), 0.0)) - f3_106709)), element(element(l_106694, i_106718), 1.0)}; invoke(t253029, NM(276), SITE(162288), t253030, uint32_t(2)); }); });
} }
(void)({ const Value t253031 = x_106680; invoke(t253031, NM(277), SITE(162289), nullptr, uint32_t(0)); });
(void)({ const Value t253032 = TX(2783); set(x_106680, NM(27), t253032, SITE(162290)); t253032; });
(void)({ const Value t253033 = x_106680; invoke(t253033, NM(204), SITE(162291), nullptr, uint32_t(0)); });
(void)({ const Value t253034 = x_106680; invoke(t253034, NM(291), SITE(162292), nullptr, uint32_t(0)); });
}
}
Value lh_106710 = ({ const Value t253035[] = {get(q2_106684, NM(796), SITE(162293)), get(q2_106684, NM(138), SITE(162294)), Value(0.58)}; call(G.mix12_5014, undefined, t253035, uint32_t(3)); }); double li_106711 = Jmax(1.0, num(({ const Value t253036 = get(q2_106684, NM(117), SITE(162295)); ({ const Value t253037[] = {Value(function(w18031, "", 1, {lh_106710}, 2))}; invoke(t253036, NM(711), SITE(162296), t253037, uint32_t(1)); }); }))); Value lu_106712 = ({ const Value t253038[] = {Value(({ double t253041 = (num(lh_106710) - num(element(element(get(q2_106684, NM(117), SITE(162297)), (li_106711 - 1.0)), 1.0))); (t253041 / ({ const double t253040 = ({ Value t253039 = element(element(get(q2_106684, NM(117), SITE(162298)), li_106711), 1.0); (num(t253039) - num(element(element(get(q2_106684, NM(117), SITE(162299)), (li_106711 - 1.0)), 1.0))); }); truthy(t253040) ? t253040 : 1.0; })); }))}; call(G.clamp19_5013, undefined, t253038, uint32_t(1)); }); Value s2_106713 = listed({({ const Value t253042[] = {element(element(l_106694, (li_106711 - 1.0)), 0.0), element(element(l_106694, li_106711), 0.0), lu_106712}; call(G.mix12_5014, undefined, t253042, uint32_t(3)); }), ({ const Value t253043[] = {element(element(l_106694, (li_106711 - 1.0)), 1.0), element(element(l_106694, li_106711), 1.0), lu_106712}; call(G.mix12_5014, undefined, t253043, uint32_t(3)); })});
(void)({ const Value t253044 = TX(14060); set(x_106680, NM(27), t253044, SITE(162300)); t253044; });
(void)({ const Value t253045 = x_106680; ({ const Value t253046[] = {Value((num(element(s2_106713, 0.0)) - (w_106708 * 0.68))), Value(({ Value t253047 = element(s2_106713, 1.0); (num(t253047) - (0.045 * num(k_106683))); })), Value((w_106708 * 0.36)), Value((0.09 * num(k_106683)))}; invoke(t253045, NM(46), SITE(162301), t253046, uint32_t(4)); }); });
}
}
(void)({ const Value t253048 = x_106680; invoke(t253048, NM(35), SITE(162302), nullptr, uint32_t(0)); });
(void)f18029(x_106680, l_106694, r4_106695);
(void)({ const Value t253049 = x_106680; invoke(t253049, NM(121), SITE(162303), nullptr, uint32_t(0)); });
(void)({ const Value t253050 = x_106680; ({ Arr* t253051 = array(1); spread(t253051, m3_106692->v); const Value t253051r = invoke(t253050, NM(1528), SITE(162304), t253051->a, uint32_t(t253051->n)); keep(t253051); t253051r; }); });
Value o_106697 = ({ Obj* t253052 = object(3); copyInto(t253052, get(self, NM(2053), SITE(162305))); t253052->put(NM(362), Value(false)); t253052->put(NM(376), Value(0.0)); Value{t253052}; });
(void)f301(x_106680, get(self, NM(495), SITE(162306)), ox_106681, y_106682, k_106683, o_106697);
(void)({ const Value t253053 = x_106680; invoke(t253053, NM(40), SITE(162307), nullptr, uint32_t(0)); });
(void)f18029(x_106680, l_106694, r4_106695);
(void)({ const Value t253054 = glue({TX(14061), Value((0.2 * S110_106688)), TX(22)}); set(x_106680, NM(27), t253054, SITE(162308)); t253054; });
(void)({ const Value t253055 = x_106680; invoke(t253055, NM(204), SITE(162309), nullptr, uint32_t(0)); });
(void)({ const Value t253057 = ({ const Value t253056 = self; invoke(t253056, NM(750), SITE(162310), nullptr, uint32_t(0)); }); set(x_106680, NM(289), t253057, SITE(162311)); t253057; });
(void)({ const double t253058 = 1.2; set(x_106680, NM(290), Value(t253058), SITE(162312)); t253058; });
(void)({ const Value t253059 = x_106680; invoke(t253059, NM(291), SITE(162313), nullptr, uint32_t(0)); });
(void)({ const Value t253060 = x_106680; invoke(t253060, NM(40), SITE(162314), nullptr, uint32_t(0)); });
return undefined;
}
// front 153635
Value w18051(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106818 = c[0]; Value v_106819 = c[1]; 
if ((!truthy(get(self, NM(702), SITE(162616))) || !truthy(get(self, NM(3448), SITE(162617))))) {
return undefined;
}
Value k_106820 = get(v_106819, NM(152), SITE(162618)); Value y_106821 = get(v_106819, NM(8), SITE(162619)); Value K2_106822 = get(self, NM(1195), SITE(162620));
(void)({ const Value t253426 = x_106818; invoke(t253426, NM(35), SITE(162621), nullptr, uint32_t(0)); });
(void)({ const Value t253427 = TX(225); set(x_106818, NM(303), t253427, SITE(162622)); t253427; });
if (less(get(self, NM(1318), SITE(162623)), Value(0.02), 1)) {
(void)({ const Value t253428 = self; ({ const Value t253429[] = {x_106818, v_106819}; invoke(t253428, NM(3808), SITE(162624), t253429, uint32_t(2)); }); });
}
(void)({ const Value t253430 = self; ({ const Value t253431[] = {x_106818, v_106819, Value(1.0)}; invoke(t253430, NM(3241), SITE(162625), t253431, uint32_t(3)); }); });
{ double i_106823 = 0.0;
for (; ({ double t253433 = i_106823; less(Value(t253433), lengthOf(get(self, NM(200), SITE(162626)), SITE(162627)), 0); }); (i_106823 = (i_106823 + 1.0))) {
if (truthy(({ const Value t253438 = get(({ Value t253434 = get(self, NM(200), SITE(162628)); element(t253434, i_106823); }), NM(1963), SITE(162629)); !truthy(t253438) ? t253438 : ({ const Value t253435 = self; ({ const Value t253436[] = {({ Value t253437 = get(self, NM(200), SITE(162630)); element(t253437, i_106823); })}; invoke(t253435, NM(3809), SITE(162631), t253436, uint32_t(1)); }); }); }))) {
(void)({ const Value t253439 = self; ({ const Value t253440[] = {x_106818, v_106819, ({ Value t253441 = get(self, NM(200), SITE(162632)); element(t253441, i_106823); })}; invoke(t253439, NM(844), SITE(162633), t253440, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t253442 = less(get(self, NM(3746), SITE(162634)), Value(0.02), 1); !t253442 ? Value(t253442) : get(self, NM(1067), SITE(162635)); }))) {
(void)({ const Value t253443 = self; ({ const Value t253444[] = {x_106818, ({ const Value t253445 = v_106819; ({ const Value t253446[] = {get(self, NM(321), SITE(162636))}; invoke(t253445, NM(477), SITE(162637), t253446, uint32_t(1)); }); }), y_106821, k_106820}; invoke(t253443, NM(3810), SITE(162638), t253444, uint32_t(4)); }); });
}
{ double i_106824 = 0.0;
for (; ({ double t253448 = i_106824; less(Value(t253448), lengthOf(get(self, NM(200), SITE(162639)), SITE(162640)), 0); }); (i_106824 = (i_106824 + 1.0))) {
if (truthy(({ const Value t253453 = get(({ Value t253449 = get(self, NM(200), SITE(162641)); element(t253449, i_106824); }), NM(1963), SITE(162642)); !truthy(t253453) ? t253453 : Value(!truthy(({ const Value t253450 = self; ({ const Value t253451[] = {({ Value t253452 = get(self, NM(200), SITE(162643)); element(t253452, i_106824); })}; invoke(t253450, NM(3809), SITE(162644), t253451, uint32_t(1)); }); }))); }))) {
(void)({ const Value t253454 = self; ({ const Value t253455[] = {x_106818, v_106819, ({ Value t253456 = get(self, NM(200), SITE(162645)); element(t253456, i_106824); })}; invoke(t253454, NM(844), SITE(162646), t253455, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t253457 = get(self, NM(1800), SITE(162647)); !truthy(t253457) ? t253457 : get(self, NM(1523), SITE(162648)); }))) {
{
const Value t253458 = listOf(get(self, NM(1523), SITE(162649))); Value a2_106825 = element(t253458, 0.0); Value b_106826 = element(t253458, 1.0); Value c2_106827 = element(t253458, 2.0); Value d_106828 = element(t253458, 3.0); Value X_106829 = ({ const Value t253459 = v_106819; ({ const Value t253460[] = {a2_106825}; invoke(t253459, NM(477), SITE(162650), t253460, uint32_t(1)); }); }); double Y_106830 = (num(y_106821) - (num(b_106826) * num(k_106820))); Value U2_106831 = ({ const Value t253461 = v_106819; ({ const Value t253462[] = {c2_106827}; invoke(t253461, NM(477), SITE(162651), t253462, uint32_t(1)); }); }); double W9_106832 = (num(y_106821) - (num(d_106828) * num(k_106820))); double w_106833 = (0.2 * num(k_106820)); Value G22_106834 = ({ const Value t253463 = x_106818; ({ const Value t253464[] = {X_106829, Value(Y_106830), U2_106831, Value(W9_106832)}; invoke(t253463, NM(301), SITE(162652), t253464, uint32_t(4)); }); });
(void)({ const Value t253465 = G22_106834; ({ const Value t253466[] = {Value(0.0), TX(14069)}; invoke(t253465, NM(45), SITE(162653), t253466, uint32_t(2)); }); });
(void)({ const Value t253467 = G22_106834; ({ const Value t253468[] = {Value(1.0), TX(14070)}; invoke(t253467, NM(45), SITE(162654), t253468, uint32_t(2)); }); });
(void)({ const Value t253469 = G22_106834; set(x_106818, NM(27), t253469, SITE(162655)); t253469; });
(void)({ const Value t253470 = x_106818; invoke(t253470, NM(119), SITE(162656), nullptr, uint32_t(0)); });
(void)({ const Value t253471 = x_106818; ({ const Value t253472[] = {X_106829, Value((Y_106830 - (0.02 * num(k_106820))))}; invoke(t253471, NM(326), SITE(162657), t253472, uint32_t(2)); }); });
(void)({ const Value t253473 = x_106818; ({ const Value t253474[] = {U2_106831, Value((W9_106832 - w_106833))}; invoke(t253473, NM(276), SITE(162658), t253474, uint32_t(2)); }); });
(void)({ const Value t253475 = x_106818; ({ const Value t253476[] = {U2_106831, Value((W9_106832 + w_106833))}; invoke(t253475, NM(276), SITE(162659), t253476, uint32_t(2)); }); });
(void)({ const Value t253477 = x_106818; ({ const Value t253478[] = {X_106829, Value((Y_106830 + (0.02 * num(k_106820))))}; invoke(t253477, NM(276), SITE(162660), t253478, uint32_t(2)); }); });
(void)({ const Value t253479 = x_106818; invoke(t253479, NM(277), SITE(162661), nullptr, uint32_t(0)); });
(void)({ const Value t253480 = x_106818; invoke(t253480, NM(204), SITE(162662), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253481 = self; ({ const Value t253482[] = {x_106818, v_106819}; invoke(t253481, NM(541), SITE(162663), t253482, uint32_t(2)); }); });
(void)({ const Value t253483 = self; ({ const Value t253484[] = {x_106818, v_106819}; invoke(t253483, NM(3656), SITE(162664), t253484, uint32_t(2)); }); });
(void)({ const Value t253485 = x_106818; invoke(t253485, NM(40), SITE(162665), nullptr, uint32_t(0)); });
return undefined;
}
// strip6 154129
Value w18086(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_107118 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_107114 = c.fn->held_()[1]; const Value A3_107109 = c.fn->held_()[2]; const Value q2_107110 = c.fn->held_()[3]; const Value e_107115 = c.fn->held_()[4];  Value x02_107123 = c[0]; Value z0_107124 = c[1]; Value x12_107125 = c[2]; Value z1_107126 = c[3]; Value w_107127 = c[4]; Value c2_107128 = c[5]; Value a2_107129 = c[6]; 
if (({ Value t254246 = add(j_107118->v, Value(54.0)); less(t254246, lengthOf(l_107114, SITE(163372)), 1); })) {
return undefined;
}
double n3_107130 = ({ const double t254248 = ({ double t254247 = (num(x12_107125) - num(x02_107123)); Jhypot(t254247, (num(z1_107126) - num(z0_107124))); }); truthy(t254248) ? t254248 : 1.0; }); double ox_107131 = (((-(num(z1_107126) - num(z0_107124))) / n3_107130) * num(w_107127)); double oz_107132 = (((num(x12_107125) - num(x02_107123)) / n3_107130) * num(w_107127)); Value p_107133 = listed({({ const Value t254249 = self; ({ const Value t254250[] = {A3_107109, q2_107110, Value((num(x02_107123) - ox_107131)), Value((num(z0_107124) - oz_107132)), Value(0.022)}; invoke(t254249, NM(81), SITE(163373), t254250, uint32_t(5)); }); }), ({ const Value t254251 = self; ({ const Value t254252[] = {A3_107109, q2_107110, Value((num(x12_107125) - ox_107131)), Value((num(z1_107126) - oz_107132)), Value(0.022)}; invoke(t254251, NM(81), SITE(163374), t254252, uint32_t(5)); }); }), ({ const Value t254253 = self; ({ const Value t254254[] = {A3_107109, q2_107110, add(x12_107125, Value(ox_107131)), add(z1_107126, Value(oz_107132)), Value(0.022)}; invoke(t254253, NM(81), SITE(163375), t254254, uint32_t(5)); }); }), ({ const Value t254255 = self; ({ const Value t254256[] = {A3_107109, q2_107110, add(x02_107123, Value(ox_107131)), add(z0_107124, Value(oz_107132)), Value(0.022)}; invoke(t254255, NM(81), SITE(163376), t254256, uint32_t(5)); }); })});
for (Walk t254257(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t254257.next();) { const Value t254258 = listOf(t254257.now()); Value i_107134 = element(t254258, 0.0); Value v_107135 = element(t254258, 1.0);
{
(void)({ double t254262 = ({ const double t254260 = num(j_107118->v); j_107118->v = Value((t254260 + 1.0)); t254260; }); ({ const double t254261 = ({ Value t254259 = element(element(p_107133, i_107134), 0.0); (num(t254259) - num(element(e_107115, 0.0))); }); put(l_107114, Value(t254262), Value(t254261)); t254261; }); });
(void)({ double t254266 = ({ const double t254264 = num(j_107118->v); j_107118->v = Value((t254264 + 1.0)); t254264; }); ({ const double t254265 = ({ Value t254263 = element(element(p_107133, i_107134), 1.0); (num(t254263) - num(element(e_107115, 1.0))); }); put(l_107114, Value(t254266), Value(t254265)); t254265; }); });
(void)({ double t254270 = ({ const double t254268 = num(j_107118->v); j_107118->v = Value((t254268 + 1.0)); t254268; }); ({ const double t254269 = ({ Value t254267 = element(element(p_107133, i_107134), 2.0); (num(t254267) - num(element(e_107115, 2.0))); }); put(l_107114, Value(t254270), Value(t254269)); t254269; }); });
(void)({ const double t254272 = 0.0; put(l_107114, Value(({ const double t254271 = num(j_107118->v); j_107118->v = Value((t254271 + 1.0)); t254271; })), Value(t254272)); t254272; });
(void)({ const Value t254274 = v_107135; put(l_107114, Value(({ const double t254273 = num(j_107118->v); j_107118->v = Value((t254273 + 1.0)); t254273; })), t254274); t254274; });
(void)({ double t254277 = ({ const double t254275 = num(j_107118->v); j_107118->v = Value((t254275 + 1.0)); t254275; }); ({ const Value t254276 = element(c2_107128, 0.0); put(l_107114, Value(t254277), t254276); t254276; }); });
(void)({ double t254280 = ({ const double t254278 = num(j_107118->v); j_107118->v = Value((t254278 + 1.0)); t254278; }); ({ const Value t254279 = element(c2_107128, 1.0); put(l_107114, Value(t254280), t254279); t254279; }); });
(void)({ double t254283 = ({ const double t254281 = num(j_107118->v); j_107118->v = Value((t254281 + 1.0)); t254281; }); ({ const Value t254282 = element(c2_107128, 2.0); put(l_107114, Value(t254283), t254282); t254282; }); });
(void)({ const Value t254285 = a2_107129; put(l_107114, Value(({ const double t254284 = num(j_107118->v); j_107118->v = Value((t254284 + 1.0)); t254284; })), t254285); t254285; });
}
}
return undefined;
}
// rest 154493
Value w18110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107345 = c[0]; 
(void)({ const Value t254640 = self; invoke(t254640, NM(993), SITE(163680), nullptr, uint32_t(0)); });
(void)({ const double t254641 = 0.0; set(self, NM(152), Value(t254641), SITE(163681)); t254641; });
(void)({ const bool t254642 = false; set(self, NM(2246), Value(t254642), SITE(163682)); t254642; });
(void)({ const Value t254644 = add(({ const Value t254643 = get(self, NM(2024), SITE(163683)); truthy(t254643) ? t254643 : Value(0.0); }), dt_107345); set(self, NM(2024), t254644, SITE(163684)); t254644; });
return Value((({ Value t254645 = get(self, NM(2024), SITE(163685)); less(t254645, Value(G.KEEP7_5100), 0); }) && !truthy(get(self, NM(2360), SITE(163686)))));
}
// set 155631
Value w18223(const Call& c) { Globals& G = *now_; (void)c;     Value k_107881 = c[0]; Value v_107882 = c[1]; 
return ({ const Value t256495[] = {add(({ const Value t256496[] = {get(G.D8_5143, NM(219), SITE(165591))}; call(G.pre_5139, undefined, t256496, uint32_t(1)); }), k_107881), v_107882}; call(G.write_5137, undefined, t256495, uint32_t(2)); });
}
// called 155709
Value w18242(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107908 = c[0]; 
return ({ const Value t256613 = ({ const Value t256612[] = {get(c2_107908, NM(495), SITE(165689))}; call(G.own7_5150, undefined, t256612, uint32_t(1)); }); truthy(t256613) ? t256613 : get(get(c2_107908, NM(1266), SITE(165690)), NM(91), SITE(165691)); });
}
// back4 156346
Value w18318(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_108115 = call(G.friend_5175, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t257234 = n3_108115; !truthy(t257234) ? t257234 : Value(!G.coming_5173); }))) {
(void)({ const Value t257235 = n3_108115; invoke(t257235, NM(3894), SITE(166342), nullptr, uint32_t(0)); });
}
return undefined;
}
// carOf 157185
Value w18372(const Call& c) { Globals& G = *now_; (void)c;     Value i_108350 = c[0]; 
return ({ const Value t258034 = G.CARS5_5240; ({ const Value t258035[] = {Value(function(w18373, "", 1, {i_108350}, 2))}; invoke(t258034, NM(208), SITE(167049), t258035, uint32_t(1)); }); });
}
// revved 157228
Value w18381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108367 = c[0]; 
(void)({ const double t258076 = ({ Value t258075 = get(get(self, NM(806), SITE(167079)), NM(1764), SITE(167080)); (num(t258075) * (1.0 - num(k_108367))); }); set(self, NM(1069), Value(t258076), SITE(167081)); t258076; });
return undefined;
}
// function 159510
Value w18609(const Call& c) { (void)c;     Value e_109245 = c[0]; 
return Value(({ double t261086 = ({ double t261085 = ({ Value t261082 = ({ const Value t261078 = e_109245; ({ const Value t261079[] = {TX(2054)}; invoke(t261078, NM(81), SITE(170192), t261079, uint32_t(1)); }); }); (num(t261082) * num(({ const Value t261080 = e_109245; ({ const Value t261081[] = {Value((-1.0)), Value(4.0)}; invoke(t261080, NM(651), SITE(170193), t261081, uint32_t(2)); }); }))); }); (t261085 * (0.15 + (0.6 * num(({ const Value t261083 = e_109245; ({ const Value t261084[] = {Value(25.0), Value(150.0)}; invoke(t261083, NM(678), SITE(170194), t261084, uint32_t(2)); }); }))))); }); (t261086 * double(less(get(e_109245, NM(140), SITE(170195)), Value(1900.0), 0))); }));
}
// function 159530
Value w18629(const Call& c) { (void)c;     Value e_109265 = c[0]; 
return Value((({ double t261269 = ({ double t261266 = ({ Value t261263 = ({ const Value t261259 = e_109265; ({ const Value t261260[] = {TX(179), TX(265), TX(14434)}; invoke(t261259, NM(81), SITE(170282), t261260, uint32_t(3)); }); }); (num(t261263) * (truthy(({ const Value t261261 = e_109265; ({ const Value t261262[] = {TX(600)}; invoke(t261261, NM(81), SITE(170283), t261262, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t261266 * num(({ const Value t261264 = e_109265; ({ const Value t261265[] = {Value(6.0), Value(14.0)}; invoke(t261264, NM(651), SITE(170284), t261265, uint32_t(2)); }); }))); }); (t261269 * num(({ const Value t261267 = e_109265; ({ const Value t261268[] = {Value(55.0), Value(230.0)}; invoke(t261267, NM(678), SITE(170285), t261268, uint32_t(2)); }); }))); }) * 0.5));
}
// function 159540
Value w18638(const Call& c) { (void)c;     Value e_109274 = c[0]; 
return Value((({ double t261339 = ({ Value t261336 = ({ const Value t261332 = e_109274; ({ const Value t261333[] = {TX(14440), TX(636)}; invoke(t261332, NM(81), SITE(170319), t261333, uint32_t(2)); }); }); (num(t261336) * num(({ Value t261335 = get(e_109274, NM(4061), SITE(170320)); add(t261335, Value(({ double t261334 = (0.5 * num(get(e_109274, NM(576), SITE(170321)))); (t261334 * num(get(e_109274, NM(4062), SITE(170322)))); }))); }))); }); (t261339 * num(({ const Value t261337 = e_109274; ({ const Value t261338[] = {Value(60.0), Value(205.0)}; invoke(t261337, NM(678), SITE(170323), t261338, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159553
Value w18651(const Call& c) { Globals& G = *now_; (void)c;     Value e_109287 = c[0]; 
return Value((({ double t261437 = ({ Value t261434 = ({ const Value t261431[] = {e_109287, TX(2106)}; call(G.at16_5324, undefined, t261431, uint32_t(2)); }); (num(t261434) * num(({ const Value t261432 = e_109287; ({ const Value t261433[] = {Value((-1.0)), Value(4.0)}; invoke(t261432, NM(651), SITE(170367), t261433, uint32_t(2)); }); }))); }); (t261437 * num(({ const Value t261435 = e_109287; ({ const Value t261436[] = {Value(100.0), Value(200.0)}; invoke(t261435, NM(678), SITE(170368), t261436, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159924
Value w18949(const Call& c) { Globals& G = *now_; (void)c;     Value e_109593 = c[0]; 
return Value(({ double t263376 = ({ double t263374 = ({ double t263373 = ({ Value t263370 = ({ const Value t263367 = e_109593; ({ const Value t263368[] = {Value(140.0), Value(215.0)}; invoke(t263367, NM(678), SITE(171333), t263368, uint32_t(2)); }); }); (num(t263370) * num(({ Value t263369 = get(e_109593, NM(426), SITE(171334)); add(t263369, get(e_109593, NM(607), SITE(171335))); }))); }); (t263373 * num(({ const Value t263371 = e_109593; ({ const Value t263372[] = {TX(179)}; invoke(t263371, NM(81), SITE(171336), t263372, uint32_t(1)); }); }))); }); (t263374 * double(less(get(e_109593, NM(140), SITE(171337)), Value(1400.0), 0))); }); (t263376 * num(({ const Value t263375[] = {get(e_109593, NM(490), SITE(171338)), Value(10.0), Value(15.0)}; call(G.up4_5344, undefined, t263375, uint32_t(3)); }))); }));
}
// function 160703
Value w19066(const Call& c) { (void)c;     const Value t264837 = c[0]; needObject(t264837); Value title_109967 = get(t264837, NM(107), SITE(172670)); Value by3_109968 = get(t264837, NM(1625), SITE(172671)); Value land2_109969 = get(t264837, NM(104), SITE(172672)); 
return made(SHAPE(2615), {title_109967, by3_109968, land2_109969});
}
// turn 161784
Value w19171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t266507 = c[0]; if (t266507.undef()) t266507 = Value(0.25); Value s2_110440 = t266507; 
if (truthy(({ const Value t266509 = get(self, NM(143), SITE(174267)); !truthy(t266509) ? t266509 : Value(({ Value t266508 = get(self, NM(2205), SITE(174268)); equal(t266508, get(get(self, NM(140), SITE(174269)), NM(2205), SITE(174270))); })); }))) {
{ try {
(void)({ const Value t266511 = get(get(self, NM(143), SITE(174271)), NM(870), SITE(174272)); ({ const Value t266512[] = {({ const Value t266513 = self; invoke(t266513, NM(870), SITE(174273), nullptr, uint32_t(0)); }), get(get(self, NM(2205), SITE(174274)), NM(4023), SITE(174275)), s2_110440}; invoke(t266511, NM(4025), SITE(174276), t266512, uint32_t(3)); }); });
(void)({ const Value t266514 = get(get(self, NM(621), SITE(174277)), NM(4043), SITE(174278)); ({ const Value t266515[] = {element(({ Value t266516 = G.PLACE3_5375; element(t266516, get(self, NM(956), SITE(174279))); }), 1.0), get(get(self, NM(2205), SITE(174280)), NM(4023), SITE(174281)), Value((num(s2_110440) / 3.0))}; invoke(t266514, NM(4025), SITE(174282), t266515, uint32_t(3)); }); });
}
 catch (Thrown& t266510) { (void)t266510; 
} }
}
return undefined;
}
// function 162018
Value w19204(const Call& c) { (void)c;     Value r4_110538 = c[0]; 
return (truthy(get(r4_110538, NM(1328), SITE(174594))) ? ({ const Value t266839 = r4_110538; invoke(t266839, NM(1329), SITE(174593), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 162092
Value w19220(const Call& c) { (void)c;   const Value n3_110593 = c.fn->held_()[0];  const Value t267016 = listOf(c[0]); Value c2_110594 = element(t267016, 1.0); 
return Value(equal(({ const Value t267017 = element(c2_110594, 5.0); truthy(t267017) ? t267017 : Value(0.0); }), n3_110593));
}
// cup4 162777
Value f19335(double a2_110972, Value c2_110973, Value box11_110938, Box* q2_110942, Value k_110930, double y_110967, Value x_110927) { Globals& G = *now_; 
return ({ Value t268264 = ({ Value t268263 = q2_110942->v; add(t268263, Value((a2_110972 * num(k_110930)))); }); double t268265 = (y_110967 - (0.095 * num(k_110930))); double t268266 = (0.08 * num(k_110930)); double t268267 = (0.095 * num(k_110930)); f19333(t268264, Value(t268265), Value(t268266), Value(t268267), c2_110973, G.INK8_5402, Value(0.6), Value(0.6), x_110927); });
}
// function 164201
Value w19467(const Call& c) { (void)c;     Value a2_111780 = c[0]; Value b_111781 = c[1]; 
return Value(({ Value t270288 = get(a2_111780, NM(171), SITE(177423)); (num(t270288) - num(get(b_111781, NM(171), SITE(177424)))); }));
}
// poly2 164339
Value f19487(Value l_111895, Value q2_111896, Value ink2_111866, Value c2_111853, Value L5_111857, Value K2_111852, Value finish2_111850, double m3_111870, double foot8_111869, Value box11_111854, Value s2_111856, Value k_111851) { 
(void)({ const Value t270516 = f19481(q2_111896, L5_111857, K2_111852); set(c2_111853, NM(27), t270516, SITE(177633)); t270516; });
(void)({ const Value t270517 = c2_111853; invoke(t270517, NM(119), SITE(177634), nullptr, uint32_t(0)); });
(void)({ const Value t270518 = l_111895; ({ const Value t270519[] = {Value(function(w19488, "", 2, {c2_111853, finish2_111850, Value(m3_111870), Value(foot8_111869), box11_111854, K2_111852, s2_111856, k_111851}, 2))}; invoke(t270518, NM(21), SITE(177635), t270519, uint32_t(1)); }); });
(void)({ const Value t270520 = c2_111853; invoke(t270520, NM(204), SITE(177636), nullptr, uint32_t(0)); });
return undefined;
}
// fades 165235
Value w19564(const Call& c) { Globals& G = *now_; (void)c;     Value len3_112216 = c[0]; Value wide4_112217 = c[1]; Value high4_112218 = c[2]; Value t271217 = c[3]; if (t271217.undef()) t271217 = Value(G.WALL7_5466); Value wall6_112219 = t271217; 
return Value((13.8 / ({ double t271221 = ({ double t271220 = ((({ double t271218 = G.C6_5465; (t271218 * (-std::log((1.0 - num(wall6_112219))))); }) * 2.0) / M_PI); (t271220 * ({ double t271219 = (1.0 / num(wide4_112217)); (t271219 + (1.0 / num(high4_112218))); })); }); (t271221 + (G.SPREAD_5467 * Jpow((M_PI / Jmax(20.0, num(len3_112216))), 2.0))); })));
}
// constructor 165494
Value w19576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271554 = self; invoke(t271554, NM(530), SITE(178671), nullptr, uint32_t(0)); });
(void)({ const double t271557 = ({ const double t271556 = ({ const double t271555 = 0.0; set(self, NM(735), Value(t271555), SITE(178672)); t271555; }); set(self, NM(4182), Value(t271556), SITE(178673)); t271556; }); set(self, NM(60), Value(t271557), SITE(178674)); t271557; });
(void)({ const double t271558 = (-0.3); set(self, NM(4183), Value(t271558), SITE(178675)); t271558; });
(void)({ const double t271559 = 4.5; set(self, NM(3109), Value(t271559), SITE(178676)); t271559; });
(void)({ const Value t271560 = made(SHAPE(2703), {Value(0.0), Value((-0.3)), Value(0.0), Value(0.0)}); set(self, NM(1416), t271560, SITE(178677)); t271560; });
return self;
}
// function 165741
Value w19595(const Call& c) { (void)c;      
return null;
}
// fresh 165875
Value w19607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272046 = 1000.0; set(self, NM(13), Value(t272046), SITE(179151)); t272046; });
(void)({ const Value t272047 = null; set(self, NM(113), t272047, SITE(179152)); t272047; });
(void)({ const double t272048 = 0.0; set(self, NM(129), Value(t272048), SITE(179153)); t272048; });
(void)({ const double t272049 = 0.0; set(self, NM(495), Value(t272049), SITE(179154)); t272049; });
(void)({ const bool t272050 = false; set(self, NM(220), Value(t272050), SITE(179155)); t272050; });
(void)({ const Value t272051 = null; set(self, NM(1305), t272051, SITE(179156)); t272051; });
(void)({ const double t272052 = 0.0; set(self, NM(2664), Value(t272052), SITE(179157)); t272052; });
(void)({ const double t272053 = 0.0; set(self, NM(1069), Value(t272053), SITE(179158)); t272053; });
(void)({ const Value t272054 = null; set(self, NM(2236), t272054, SITE(179159)); t272054; });
return undefined;
}
// strip6 167557
Value w19755(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value prof_113061 = c.fn->held_()[0]; const Value x_113050 = c.fn->held_()[1]; const Value w_113052 = c.fn->held_()[2];  Value Y_113085 = c[0]; Value air_113086 = c[1]; 
return ({ const Value t274630 = prof_113061; !truthy(t274630) ? t274630 : ({ const Value t274628 = self; ({ const Value t274629[] = {x_113050, made(SHAPE(2233), {Value(0.0), Y_113085, w_113052, (less(prof_113061, Value(30.0), 0) ? prof_113061 : Value(62.0))}), get(self, NM(500), SITE(182035)), made(SHAPE(342), {air_113086})}; invoke(t274628, NM(4238), SITE(182036), t274629, uint32_t(4)); }); }); });
}
// cell3 167851
double f19788(Value q2_113285, double tight2_113281) { 
return (equal(element(q2_113285, 0.0), TX(5460)) ? (56.0 - (tight2_113281 / 2.0)) : ((equal(element(q2_113285, 0.0), TX(5452)) || equal(element(q2_113285, 0.0), TX(5461))) ? 38.0 : (52.0 - (tight2_113281 * 1.25))));
}
// code 168251
Value w19828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113428 = c[0]; 
if (less(get(self, NM(126), SITE(183227)), Value(16.0), 0)) {
(void)({ const Value t275703 = self; invoke(t275703, NM(147), SITE(183228), nullptr, uint32_t(0)); });
}
Value q2_113429 = ({ Value t275707 = get(t_113428, NM(1437), SITE(183229)); element(t275707, ({ double t275706 = ({ Value t275705 = get(self, NM(3241), SITE(183230)); double(i32(num(t275705)) >> (u32(({ Value t275704 = get(self, NM(126), SITE(183231)); (num(t275704) - G.QUICK2_5563); })) & 31)); }); double(i32(t275706) & i32((double(int32_t(u32(1.0) << (u32(G.QUICK2_5563) & 31))) - 1.0))); })); });
if (less(q2_113429, Value(0.0), 3)) {
{
(void)({ const Value t275708 = self; const Value t275710 = get(t275708, NM(126), SITE(183232)); const double t275711 = (num(t275710) - double(i32(num(q2_113429)) >> (u32(8.0) & 31))); set(t275708, NM(126), Value(t275711), SITE(183233)); t275711; });
return Value(double(i32(num(q2_113429)) & i32(255.0)));
}
}
{ double k_113430 = (G.QUICK2_5563 + 1.0);
for (; (k_113430 <= 16.0); (k_113430 = (k_113430 + 1.0))) {
{
double v_113431 = ({ double t275715 = ({ Value t275714 = get(self, NM(3241), SITE(183234)); double(i32(num(t275714)) >> (u32(({ Value t275713 = get(self, NM(126), SITE(183235)); (num(t275713) - k_113430); })) & 31)); }); double(i32(t275715) & i32((double(int32_t(u32(1.0) << (u32(k_113430) & 31))) - 1.0))); });
if ((less(({ Value t275716 = get(t_113428, NM(3), SITE(183236)); element(t275716, k_113430); }), Value(0.0), 3) && less(Value(v_113431), ({ Value t275717 = get(t_113428, NM(3), SITE(183237)); element(t275717, k_113430); }), 2))) {
{
(void)({ const Value t275718 = self; const Value t275720 = get(t275718, NM(126), SITE(183238)); const double t275721 = (num(t275720) - k_113430); set(t275718, NM(126), Value(t275721), SITE(183239)); t275721; });
return ({ Value t275725 = get(t_113428, NM(2079), SITE(183240)); element(t275725, ({ Value t275724 = add(({ Value t275722 = get(t_113428, NM(123), SITE(183241)); element(t275722, k_113430); }), Value(v_113431)); (num(t275724) - num(({ Value t275723 = get(t_113428, NM(177), SITE(183242)); element(t275723, k_113430); }))); })); });
}
}
}
} }
throw Thrown{({ const Value t275726[] = {TX(14769)}; construct(global(NM(1611), SITE(183243)), t275726, uint32_t(1)); })};
}
// axis 169027
Value w19914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113808 = c[0]; Value name_113809 = c[1]; Value dt_113810 = c[2]; 
Value v_113811 = ({ const Value t276631 = self; ({ const Value t276632[] = {p_113808, element(get(self, NM(16), SITE(184011)), name_113809)}; invoke(t276631, NM(1750), SITE(184012), t276632, uint32_t(2)); }); });
if ((less(v_113811, Value(0.02), 1) && less(v_113811, Value(0.98), 0))) {
(void)({ const bool t276633 = false; put(get(self, NM(4265), SITE(184013)), name_113809, Value(t276633)); t276633; });
}
(void)(v_113811 = ({ const Value t276634[] = {Value(({ double t276636 = ({ Value t276635 = v_113811; (num(t276635) - num(get(self, NM(2360), SITE(184014)))); }); (t276636 / (1.0 - (num(get(self, NM(2360), SITE(184015))) * 1.6))); }))}; call(G.clamp37_5596, undefined, t276634, uint32_t(1)); }));
if (truthy(element(get(self, NM(4265), SITE(184016)), name_113809))) {
{
Value old3_113812 = ({ const Value t276637 = element(get(self, NM(296), SITE(184017)), name_113809); truthy(t276637) ? t276637 : Value(0.0); }); double on14_113813 = (less(v_113811, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_113811 = Value((less(Value(on14_113813), old3_113812, 1) ? Jmin(1.0, num(add(old3_113812, Value((num(dt_113810) / 0.16))))) : Jmax(on14_113813, (num(old3_113812) - (num(dt_113810) / 0.09))))));
return v_113811;
}
}
return ({ const Value t276640 = ({ Value t276639 = listed({Value(std::sqrt(num(v_113811))), v_113811, Value(({ Value t276638 = v_113811; (num(t276638) * num(v_113811)); }))}); element(t276639, get(self, NM(747), SITE(184018))); }); !t276640.none() ? t276640 : v_113811; });
}
// function 169059
Value w19918(const Call& c) { (void)c;     Value c2_113822 = c[0]; 
return ({ const Value t276676 = c2_113822; ({ const Value t276677[] = {TX(975)}; invoke(t276676, NM(202), SITE(184053), t276677, uint32_t(1)); }); });
}
// function 169951
Value w19979(const Call& c) { Globals& G = *now_; (void)c;   const Value rear2_114116 = c.fn->held_()[0]; const Value k_114115 = c.fn->held_()[1]; const Value q2_114113 = c.fn->held_()[2];  Value o2_114119 = c[0]; 
(void)({ const Value t277710 = rear2_114116; set(o2_114119, NM(148), t277710, SITE(185080)); t277710; });
(void)({ const Value t277711 = get(f852(k_114115, rear2_114116), NM(85), SITE(185081)); set(o2_114119, NM(85), t277711, SITE(185082)); t277711; });
if (truthy(({ const Value t277712 = G.COLOUR2_5630; ({ const Value t277713[] = {get(q2_114113, NM(193), SITE(185083))}; invoke(t277712, NM(72), SITE(185084), t277713, uint32_t(1)); }); }))) {
(void)({ const Value t277714 = get(q2_114113, NM(193), SITE(185085)); set(o2_114119, NM(193), t277714, SITE(185086)); t277714; });
}
if (truthy(({ const Value t277715 = G.COLOUR2_5630; ({ const Value t277716[] = {get(q2_114113, NM(1141), SITE(185087))}; invoke(t277715, NM(72), SITE(185088), t277716, uint32_t(1)); }); }))) {
(void)({ const Value t277717 = get(q2_114113, NM(1141), SITE(185089)); set(o2_114119, NM(1141), t277717, SITE(185090)); t277717; });
}
(void)({ const Value t277720 = (truthy(({ const Value t277718 = G.COLOUR2_5630; ({ const Value t277719[] = {get(q2_114113, NM(136), SITE(185092))}; invoke(t277718, NM(72), SITE(185093), t277719, uint32_t(1)); }); })) ? get(q2_114113, NM(136), SITE(185091)) : null); set(o2_114119, NM(136), t277720, SITE(185094)); t277720; });
return undefined;
}
// unlike2 170027
Value w19984(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114135 = c[0]; Value b_114136 = c[1]; 
Value p_114137 = ({ const Value t277764[] = {a2_114135}; call(G.rgb10_5646, undefined, t277764, uint32_t(1)); }); Value q2_114138 = ({ const Value t277765[] = {b_114136}; call(G.rgb10_5646, undefined, t277765, uint32_t(1)); }); double m3_114139 = (num(({ Value t277766 = element(p_114137, 0.0); add(t277766, element(q2_114138, 0.0)); })) / 512.0); Value d_114140 = listed({Value(({ Value t277767 = element(p_114137, 0.0); (num(t277767) - num(element(q2_114138, 0.0))); })), Value(({ Value t277768 = element(p_114137, 1.0); (num(t277768) - num(element(q2_114138, 1.0))); })), Value(({ Value t277769 = element(p_114137, 2.0); (num(t277769) - num(element(q2_114138, 2.0))); }))});
return Value(std::sqrt(({ double t277774 = ({ double t277772 = ({ double t277770 = ((2.0 + m3_114139) * num(element(d_114140, 0.0))); (t277770 * num(element(d_114140, 0.0))); }); (t277772 + ({ double t277771 = (4.0 * num(element(d_114140, 1.0))); (t277771 * num(element(d_114140, 1.0))); })); }); (t277774 + ({ double t277773 = ((3.0 - m3_114139) * num(element(d_114140, 2.0))); (t277773 * num(element(d_114140, 2.0))); })); })));
}
// function 170069
Value w19987(const Call& c) { Globals& G = *now_; (void)c;   const Value X_114144 = c.fn->held_()[0];  Value p2_114158 = c[0]; 
return ({ const Value t277918[] = {p2_114158, X_114144}; construct(G.Fed_5627, t277918, uint32_t(2)); });
}
// wake 170169
Value w20003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114191 = c[0]; 
Value X_114192 = get(self, NM(1556), SITE(185397)); Value n3_114193 = ({ const Value t277974[] = {made(SHAPE(2792), {get(b_114191, NM(495), SITE(185398)), get(b_114191, NM(2010), SITE(185399)), get(b_114191, NM(449), SITE(185400)), get(b_114191, NM(425), SITE(185401))}), X_114192, get(self, NM(702), SITE(185402)), get(self, NM(61), SITE(185403))}; construct(G.Rival_5276, t277974, uint32_t(4)); });
for (Walk t277975(listed({TX(3058), TX(295), TX(6148), TX(1811), TX(14910), TX(14911), TX(14912), TX(14913), TX(2916), TX(3020), TX(14914), TX(5441), TX(1396), TX(80), TX(5063), TX(3275), TX(40), TX(14915), TX(13891), TX(14916)})); t277975.next();) { Value k_114197 = t277975.now();
(void)({ const Value t277976 = element(b_114191, k_114197); put(n3_114193, k_114197, t277976); t277976; });
}
if (!truthy(get(self, NM(1127), SITE(185404)))) {
(void)({ const double t277977 = 0.0; set(n3_114193, NM(296), Value(t277977), SITE(185405)); t277977; });
}
(void)({ const Value t277978 = get(n3_114193, NM(8), SITE(185406)); set(n3_114193, NM(792), t277978, SITE(185407)); t277978; });
(void)({ const double t277979 = (truthy(get(self, NM(1127), SITE(185408))) ? 9.0 : 0.0); set(n3_114193, NM(2517), Value(t277979), SITE(185409)); t277979; });
(void)({ Value t277981 = get(n3_114193, NM(302), SITE(185411)); ({ const Value t277980 = get(n3_114193, NM(296), SITE(185410)); set(t277981, NM(296), t277980, SITE(185412)); t277980; }); });
(void)({ Value t277984 = get(n3_114193, NM(302), SITE(185416)); ({ const Value t277983 = ({ const Value t277982[] = {get(b_114191, NM(38), SITE(185413)), Value(1.0), get(get(n3_114193, NM(806), SITE(185414)), NM(2052), SITE(185415))}; call(G.clamp4_264, undefined, t277982, uint32_t(3)); }); set(t277984, NM(38), t277983, SITE(185417)); t277983; }); });
(void)({ Value t277987 = get(n3_114193, NM(302), SITE(185421)); ({ const double t277986 = ({ Value t277985 = get(b_114191, NM(0), SITE(185418)); Jmin(num(t277985), num(get(get(n3_114193, NM(806), SITE(185419)), NM(24), SITE(185420)))); }); set(t277987, NM(0), Value(t277986), SITE(185422)); t277986; }); });
(void)({ const Value t277988 = get(b_114191, NM(1606), SITE(185423)); set(n3_114193, NM(12), t277988, SITE(185424)); t277988; });
for (Walk t277989(listed({get(self, NM(3900), SITE(185425)), get(self, NM(2166), SITE(185426)), get(self, NM(3729), SITE(185427)), get(self, NM(292), SITE(185428))})); t277989.next();) { Value l_114198 = t277989.now();
(void)f20004(l_114198, b_114191, n3_114193);
}
if (truthy(get(b_114191, NM(1606), SITE(185429)))) {
{
(void)({ const Value t277990 = get(self, NM(2166), SITE(185430)); ({ const Value t277991[] = {n3_114193}; invoke(t277990, NM(2), SITE(185431), t277991, uint32_t(1)); }); });
(void)({ const Value t277992 = get(self, NM(200), SITE(185432)); ({ const Value t277993[] = {({ const Value t277994 = get(self, NM(200), SITE(185433)); ({ const Value t277995[] = {b_114191}; invoke(t277994, NM(229), SITE(185434), t277995, uint32_t(1)); }); }), Value(1.0)}; invoke(t277992, NM(526), SITE(185435), t277993, uint32_t(2)); }); });
}
} else {
(void)({ const Value t277996 = get(self, NM(3911), SITE(185436)); ({ const Value t277997[] = {({ const Value t277998 = get(self, NM(3911), SITE(185437)); ({ const Value t277999[] = {b_114191}; invoke(t277998, NM(229), SITE(185438), t277999, uint32_t(1)); }); }), Value(1.0)}; invoke(t277996, NM(526), SITE(185439), t277997, uint32_t(2)); }); });
}
return n3_114193;
}
// ask 171121
Value w20049(const Call& c) { (void)c;     Value x_114342 = c[0]; 
return listed({TX(14967), listed({listed({TX(4246), TX(14968), TX(14969), (less(get(get(x_114342, NM(103), SITE(185987)), NM(2106), SITE(185988)), Value(2.0), 0) ? TX(3526) : TX(2))}), listed({TX(5044), TX(14970), TX(14971)})})});
}
// tease 171251
Value w20091(const Call& c) { (void)c;      
return TX(15114);
}
// log 171270
Value w20096(const Call& c) { (void)c;     Value x_114386 = c[0]; Value k_114387 = c[1]; 
return glue({TX(15142), (equal(k_114387, TX(13072)) ? TX(15143) : TX(15144))});
}
// log 171518
Value w20178(const Call& c) { Globals& G = *now_; (void)c;     Value x_114457 = c[0]; Value k_114458 = c[1]; 
return (equal(k_114458, TX(15435)) ? glue({TX(15447), G.FOOT4_5661, TX(15448)}) : TX(15449));
}
// lines 171608
Value w20205(const Call& c) { Globals& G = *now_; (void)c;     Value x_114482 = c[0]; 
return ({ Arr* t278525 = array(14); t278525->push(listed({TX(2), TX(15567)})); t278525->push(listed({TX(3159), TX(15568), TX(2579)})); t278525->push(listed({TX(15116), TX(15569), TX(15119)})); t278525->push(listed({TX(2649), TX(15570), TX(5321)})); t278525->push(listed({TX(15116), TX(15571), TX(15535)})); spread(t278525, (truthy(({ const Value t278526[] = {x_114482}; call(G.told2_5664, undefined, t278526, uint32_t(1)); })) ? listed({listed({TX(2), TX(15572), TX(15573)}), listed({TX(3234), TX(15574), TX(15575)})}) : Value(array()))); t278525->push(listed({TX(2), TX(15576), TX(15163)})); t278525->push(listed({TX(3051), TX(15577), TX(15160)})); t278525->push(listed({TX(2), TX(15578)})); t278525->push(listed({TX(248), TX(3052)})); t278525->push(listed({TX(2), TX(15579)})); t278525->push(listed({TX(15116), TX(15580), TX(15581)})); t278525->push(listed({TX(2649), TX(15582), TX(15125)})); t278525->push(listed({TX(15116), TX(15583), TX(15119)})); Value{t278525}; });
}
// bikey 172567
Value w20354(const Call& c) { Globals& G = *now_; (void)c;     Value i_114669 = c[0]; 
return Value(equal(({ const Value t278700[] = {i_114669}; call(G.kindOf8_5731, undefined, t278700, uint32_t(1)); }), TX(772)));
}
// faultCost 172612
Value w20363(const Call& c) { Globals& G = *now_; (void)c;     Value x_114682 = c[0]; Value b_114683 = c[1]; 
return Value(({ double t278727 = ({ Value t278723 = get(({ Value t278720 = G.FAULTS_5740; element(t278720, get(x_114682, NM(116), SITE(186392))); }), NM(781), SITE(186393)); (num(t278723) * num(({ const Value t278722 = element(b_114683, get(({ Value t278721 = G.FAULTS_5740; element(t278721, get(x_114682, NM(116), SITE(186394))); }), NM(1945), SITE(186395))); truthy(t278722) ? t278722 : Value(0.0); }))); }); (t278727 * num((truthy(({ const Value t278725 = G.ONCE4_5743; ({ const Value t278726[] = {get(x_114682, NM(116), SITE(186396))}; invoke(t278725, NM(443), SITE(186397), t278726, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t278724[] = {x_114682}; call(G.grown5_5742, undefined, t278724, uint32_t(1)); })))); }));
}
// canHave 172613
Value w20364(const Call& c) { Globals& G = *now_; (void)c;     Value i_114684 = c[0]; 
return ({ const Value t278730 = ({ const Value t278728 = global(NM(50), SITE(186398)); ({ const Value t278729[] = {G.FAULTS_5740}; invoke(t278728, NM(112), SITE(186399), t278729, uint32_t(1)); }); }); ({ const Value t278731[] = {Value(function(w20365, "", 1, {i_114684}, 2))}; invoke(t278730, NM(70), SITE(186400), t278731, uint32_t(1)); }); });
}
// function 173402
Value w20550(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114968 = c.fn->held_()[0];  Value c2_114969 = c[0]; 
return ({ const Value t279253[] = {s2_114968, c2_114969}; call(G.fit2_5886, undefined, t279253, uint32_t(2)); });
}
// function 173409
Value w20582(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114988 = c.fn->held_()[0];  Value c2_114989 = c[0]; 
return ({ const bool t279304 = ({ Value t279302 = get(c2_114989, NM(80), SITE(186831)); equal(t279302, ({ Value t279299; t279299 = ({ const Value t279301 = ({ const Value t279300 = get(s2_114988, NM(244), SITE(186832)); if (t279300.none()) goto L279298; get(t279300, NM(127), SITE(186833)); }); if (t279301.none()) goto L279298; get(t279301, NM(1137), SITE(186834)); }); L279298: t279299; })); }); !t279304 ? Value(t279304) : ({ const Value t279303[] = {s2_114988, c2_114989}; call(G.fit2_5886, undefined, t279303, uint32_t(2)); }); });
}
// function 174042
Value w20663(const Call& c) { (void)c;   const Value c2_115211 = c.fn->held_()[0];  Value g_115215 = c[0]; 
return Value(({ Value t280321 = get(g_115215, NM(1137), SITE(187564)); !equal(t280321, get(c2_115211, NM(80), SITE(187565))); }));
}
// function 175600
Value w20838(const Call& c) { (void)c;   const Value s2_115591 = c.fn->held_()[0];  Value k2_115604 = c[0]; 
return element(get(s2_115591, NM(38), SITE(189021)), k2_115604);
}
// function 175625
Value w20859(const Call& c) { (void)c;   const Value c2_115594 = c.fn->held_()[0];  Value f3_115634 = c[0]; 
return Value(!equal(f3_115634, get(c2_115594, NM(2140), SITE(189097))));
}
// hold 175729
Value w20922(const Call& c) { Globals& G = *now_; (void)c;     Value s0_115736 = c[0]; Value res_115737 = c[1]; 
Value s2_115738 = ({ const Value t282204[] = {s0_115736}; call(global(NM(2188), SITE(189467)), undefined, t282204, uint32_t(1)); });
(void)({ const Value t282205 = G.WAY6_5974; ({ const Value t282206[] = {s2_115738, res_115737}; invoke(t282205, NM(761), SITE(189468), t282206, uint32_t(2)); }); });
return s2_115738;
}
// function 175761
Value w20943(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t282252 = self; invoke(t282252, NM(1307), SITE(189504), nullptr, uint32_t(0)); });
}
// restore 175912
Value w20967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t282508 = get(self, NM(3849), SITE(189839)); needObject(t282508); Value S44_115844 = get(t282508, NM(846), SITE(189840)); Value applyCar2_115845 = get(t282508, NM(3947), SITE(189841)); Value host5_115846 = get(t282508, NM(2415), SITE(189842)); Value k_115847 = get(self, NM(1308), SITE(189843));
if (!truthy(k_115847)) {
return undefined;
}
(void)({ const Value t282509 = get(get(host5_115846, NM(219), SITE(189844)), NM(2533), SITE(189845)); set(self, NM(2529), t282509, SITE(189846)); t282509; });
if (truthy(get(k_115847, NM(602), SITE(189847)))) {
{
Value v_115849 = ({ const Value t282510 = get(self, NM(3849), SITE(189848)); invoke(t282510, NM(3842), SITE(189849), nullptr, uint32_t(0)); });
(void)({ const Value t282511 = v_115849; ({ const Value t282512[] = {({ const Value t282517 = ({ Value t282514; t282514 = ({ const Value t282515 = get(self, NM(3849), SITE(189850)); const Value t282516 = get(t282515, NM(1902), SITE(189851)); if (t282516.none()) goto L282513; call(t282516, t282515, nullptr, uint32_t(0)); }); L282513: t282514; }); truthy(t282517) ? t282517 : null; })}; invoke(t282511, NM(1902), SITE(189852), t282512, uint32_t(1)); }); });
(void)({ const bool t282518 = false; set(v_115849, NM(2356), Value(t282518), SITE(189853)); t282518; });
(void)({ const Value t282519 = TX(2); set(v_115849, NM(425), t282519, SITE(189854)); t282519; });
}
}
Value road7_115848 = ({ const Value t282520 = get(self, NM(3849), SITE(189855)); invoke(t282520, NM(3843), SITE(189856), nullptr, uint32_t(0)); });
if (truthy(road7_115848)) {
{
(void)({ const double t282521 = 0.0; set(road7_115848, NM(792), Value(t282521), SITE(189857)); t282521; });
(void)({ Value t282523; t282523 = ({ const Value t282524 = road7_115848; const Value t282525 = get(t282524, NM(2595), SITE(189858)); if (t282525.none()) goto L282522; call(t282525, t282524, nullptr, uint32_t(0)); }); L282522: t282523; });
}
}
(void)({ const Value t282526 = global(NM(50), SITE(189859)); ({ const Value t282527[] = {S44_115844, made(SHAPE(2912), {null, get(k_115847, NM(495), SITE(189860)), (equal(get(k_115847, NM(1221), SITE(189862)), TX(2)) ? TX(52) : get(k_115847, NM(1221), SITE(189861))), get(k_115847, NM(1450), SITE(189863)), get(k_115847, NM(2537), SITE(189864)), get(k_115847, NM(702), SITE(189865)), get(k_115847, NM(1894), SITE(189866)), ({ 0.0; undefined; })})}; invoke(t282526, NM(55), SITE(189867), t282527, uint32_t(2)); }); });
(void)({ const Value t282528 = null; set(self, NM(1308), t282528, SITE(189868)); t282528; });
(void)call(applyCar2_115845, undefined, nullptr, uint32_t(0));
(void)({ const Value t282529 = host5_115846; ({ const Value t282530[] = {TX(2823), made(SHAPE(119), {Value(false)})}; invoke(t282529, NM(2528), SITE(189869), t282530, uint32_t(2)); }); });
(void)({ const double t282531 = 0.0; set(get(host5_115846, NM(219), SITE(189870)), NM(2532), Value(t282531), SITE(189871)); t282531; });
return undefined;
}
// still 176166
Value w21011(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_8317;
}
// star 177398
Value w21161(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_6078;
}
// function 178127
Value w21224(const Call& c) { (void)c;     Value c2_116455 = c[0]; 
return ({ const Value t284121 = c2_116455; ({ const Value t284122[] = {TX(4251), Value(function(w21225, "", 1, {c2_116455}, 2))}; invoke(t284121, NM(2432), SITE(191379), t284122, uint32_t(2)); }); });
}
// at 178494
Value w21299(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_116661 = c.fn->held_()[0]; const Value w_116660 = c.fn->held_()[1]; const Value P15_116658 = c.fn->held_()[2];  Value t_116662 = c[0]; 
double u_116663 = ({ Value t284594 = ({ const Value t284592[] = {t_116662, add(t0_116661, Value(0.2)), add(t0_116661, Value(0.9))}; call(G.S35_6056, undefined, t284592, uint32_t(3)); }); (num(t284594) * (1.0 - num(({ const Value t284593[] = {t_116662, add(t0_116661, Value(2.4)), add(t0_116661, Value(3.0))}; call(G.S35_6056, undefined, t284593, uint32_t(3)); })))); });
return made(SHAPE(2936), {({ const Value t284595 = w_116660; ({ const Value t284596[] = {t_116662}; invoke(t284595, NM(81), SITE(191781), t284596, uint32_t(1)); }); }), ((u_116663 > 0.02) ? listed({Value(function(w21300, "", 1, {P15_116658, Value(u_116663)}, 2))}) : Value(array()))});
}
// at 178536
Value w21314(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116692 = c.fn->held_()[0]; const Value P15_116691 = c.fn->held_()[1];  Value t_116694 = c[0]; 
return made(SHAPE(2942), {({ const Value t284685[] = {({ const Value t284686 = w_116692; ({ const Value t284687[] = {t_116694}; invoke(t284686, NM(81), SITE(191847), t284687, uint32_t(1)); }); }), t_116694}; call(G.rings2_6113, undefined, t284685, uint32_t(2)); }), (less(t_116694, Value(5.8), 0) ? listed({Value(function(w21315, "", 1, {P15_116691, t_116694}, 2))}) : Value(array()))});
}
// function 178569
Value w21324(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116719 = c[0]; 
const Value t284789 = c2_116719; needObject(t284789); Value P15_116720 = get(t284789, NM(876), SITE(191910)); Value w_116721 = ({ const Value t284790[] = {TX(3159), get(P15_116720, NM(715), SITE(191911))}; construct(G.Way2_6034, t284790, uint32_t(2)); });
(void)({ const Value t284795 = ({ const Value t284793 = ({ const Value t284791 = w_116721; ({ const Value t284792[] = {TX(500), Value(0.6)}; invoke(t284791, NM(1131), SITE(191912), t284792, uint32_t(2)); }); }); ({ const Value t284794[] = {Value((num(get(get(get(P15_116720, NM(81), SITE(191913)), NM(766), SITE(191914)), NM(7), SITE(191915))) - 0.3)), Value(1.05)}; invoke(t284793, NM(1127), SITE(191916), t284794, uint32_t(2)); }); }); ({ const Value t284796[] = {Value(1.0)}; invoke(t284795, NM(169), SITE(191917), t284796, uint32_t(1)); }); });
Value t0_116722 = get(w_116721, NM(174), SITE(191918));
(void)({ const Value t284805 = ({ const Value t284803 = ({ const Value t284801 = ({ const Value t284799 = ({ const Value t284797 = w_116721; ({ const Value t284798[] = {TX(4391), Value(1.4), made(SHAPE(1039), {made(SHAPE(2938), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t284797, NM(1131), SITE(191919), t284798, uint32_t(3)); }); }); ({ const Value t284800[] = {TX(272), Value(1.2)}; invoke(t284799, NM(1131), SITE(191920), t284800, uint32_t(2)); }); }); ({ const Value t284802[] = {TX(1364), Value(2.4)}; invoke(t284801, NM(1131), SITE(191921), t284802, uint32_t(2)); }); }); ({ const Value t284804[] = {get(P15_116720, NM(715), SITE(191922)), Value(1.05)}; invoke(t284803, NM(1127), SITE(191923), t284804, uint32_t(2)); }); }); invoke(t284805, NM(101), SITE(191924), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116721, NM(174), SITE(191925)), listed({listed({add(t0_116722, Value(2.2)), TX(3159), TX(16927)})}), listed({listed({add(t0_116722, Value(1.2)), TX(11931), Value(0.0), Value(0.9)})}), Value(function(w21325, "at", 1, {w_116721, t0_116722}, 2))});
}
// function 178587
Value w21335(const Call& c) { (void)c;     Value c2_116727 = c[0]; 
return Value((less(({ const Value t284810 = get(c2_116727, NM(2121), SITE(191933)); truthy(t284810) ? t284810 : Value(1.0); }), Value(4.0), 0) || less(get(c2_116727, NM(2121), SITE(191934)), Value(18.0), 1)));
}
// function 179773
Value w21468(const Call& c) { (void)c;   const double o_116977 = num(c.fn->held_()[0]); const Value t_116975 = c.fn->held_()[1]; const Value s2_116974 = c.fn->held_()[2];  Value p_116980 = c[0]; 
return ({ const Value t285544 = p_116980; ({ const Value t285545[] = {Value(0.0), Value(0.0), Value(function(w21469, "", 1, {Value(o_116977)}, 2)), Value(({ double t285548 = (0.02 * std::sin((num(t_116975) * 0.8))); (t285548 + ({ double t285547 = (num(({ const Value t285546 = get(s2_116974, NM(2057), SITE(192463)); truthy(t285546) ? t285546 : Value(0.0); })) * 0.2); (t285547 * std::sin((num(t_116975) * 5.0))); })); }))}; invoke(t285544, NM(664), SITE(192464), t285545, uint32_t(4)); }); });
}
// function 180013
Value w21512(const Call& c) { (void)c;   const Value m3_117084 = c.fn->held_()[0];  Value p_117085 = c[0]; 
return ({ const Value t285832 = p_117085; ({ const Value t285833[] = {get(m3_117084, NM(7), SITE(192714)), Value(1.42), Value(function(w21513, "", 1, {}, 2)), Value((-0.05))}; invoke(t285832, NM(664), SITE(192715), t285833, uint32_t(4)); }); });
}
// rng6 180132
Value w21558(const Call& c) { (void)c;     Box* s2_117179 = box(c[0]); 
return Value(function(w21559, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117179), 0)}, 2));
}
// dead 180777
Value w21665(const Call& c) { Globals& G = *now_; (void)c;     Value d_117475 = c[0]; Value G22_117476 = c[1]; Value t286916 = c[2]; if (t286916.undef()) t286916 = Value(0.0); Value t_117477 = t286916; Value run9_117478 = c[3]; 
return made(SHAPE(2968), {({ const Value t286917[] = {d_117475, G22_117476}; call(G.wrecked_6228, undefined, t286917, uint32_t(2)); }), (equal(get(d_117475, NM(152), SITE(193369)), TX(4699)) ? listed({({ const Value t286918[] = {d_117475, G22_117476, Value(G.UP_6217), Value(0.0), Value(0.0), made(SHAPE(1059), {Value(1.0)})}; call(G.ghost_6218, undefined, t286918, uint32_t(6)); }), Value(function(w21666, "", 1, {G22_117476, t_117477, run9_117478}, 2))}) : listed({({ const Value t286919[] = {d_117475, G22_117476, (equal(get(d_117475, NM(152), SITE(193368)), TX(2747)) ? get(({ const Value t286920[] = {d_117475}; call(G.low7_6215, undefined, t286920, uint32_t(1)); }), NM(380), SITE(193367)) : Value(G.CHIN_6214)), Value(0.0), Value(0.0), made(SHAPE(1066), {Value(0.25)})}; call(G.ghost_6218, undefined, t286919, uint32_t(6)); })}))});
}
// function 181826
Value w21706(const Call& c) { Globals& G = *now_; (void)c;     Value t_117616 = c[0]; 
return Value(less(t_117616, Value(G.HALF9_6266), 1));
}
// at 182271
Value w21760(const Call& c) { (void)c;   const double stop2_117734 = num(c.fn->held_()[0]); const Value P15_117728 = c.fn->held_()[1]; const Value w_117733 = c.fn->held_()[2]; const Value r4_117730 = c.fn->held_()[3]; const Value G22_117729 = c.fn->held_()[4]; const Value a2_117731 = c.fn->held_()[5]; const Value c2_117727 = c.fn->held_()[6]; const double v_117732 = num(c.fn->held_()[7]);  Value t_117738 = c[0]; 
double back6_117739 = ((({ double t287372 = Jmin((stop2_117734 - 0.5), (num(get(P15_117728, NM(595), SITE(193688))) - 0.9)); (t287372 - num(get(P15_117728, NM(715), SITE(193689)))); }) / 1.9) + 1.9); Value m3_117740 = ({ const Value t287373 = w_117733; ({ const Value t287374[] = {t_117738}; invoke(t287373, NM(81), SITE(193690), t287374, uint32_t(1)); }); }); double x_117741 = (less(t_117738, Value(back6_117739), 0) ? Jmin(num(f21759(t_117738, a2_117731, v_117732)), stop2_117734) : Jmin(stop2_117734, ((num(get(m3_117740, NM(7), SITE(193691))) - 0.1) - num(r4_117730)))); bool gone2_117742 = less(t_117738, Value((num(get(w_117733, NM(174), SITE(193692))) - 0.1)), 1);
if ((({ Value t287375 = get(m3_117740, NM(496), SITE(193693)); !equal(t287375, ({ 0.0; undefined; })); }) && less(t_117738, Value(back6_117739), 1))) {
{
(void)({ const double t287376 = (-1.0); set(m3_117740, NM(370), Value(t287376), SITE(193694)); t287376; });
(void)({ const double t287377 = 1.0; set(m3_117740, NM(400), Value(t287377), SITE(193695)); t287377; });
(void)({ const Value t287378 = made(SHAPE(714), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_117740, NM(876), t287378, SITE(193696)); t287378; });
}
}
return made(SHAPE(2942), {m3_117740, (gone2_117742 ? Value(array()) : listed({Value(function(w21761, "", 1, {Value(x_117741), r4_117730, G22_117729, a2_117731, c2_117727}, 2))}))});
}
// function 182396
Value w21800(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117851 = c[0]; 
const Value t287661 = c2_117851; needObject(t287661); Value P15_117852 = get(t287661, NM(876), SITE(193921)); Value k_117853 = ({ const Value t287662[] = {TX(1399), Value((num(get(P15_117852, NM(12), SITE(193922))) - 0.5))}; construct(G.Way2_6034, t287662, uint32_t(2)); }); Value h4_117854 = ({ const Value t287663[] = {TX(3160), get(P15_117852, NM(715), SITE(193923))}; construct(G.Way2_6034, t287663, uint32_t(2)); }); double a2_117855 = (num(get(P15_117852, NM(715), SITE(193924))) - 1.1);
(void)({ const Value t287666 = ({ const Value t287664 = k_117853; ({ const Value t287665[] = {Value(Jmin(a2_117855, num(get(P15_117852, NM(4388), SITE(193925))))), Value(1.25), made(SHAPE(2957), {TX(178), TX(17259), made(SHAPE(160), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t287664, NM(1127), SITE(193926), t287665, uint32_t(3)); }); }); ({ const Value t287667[] = {Value(1.0)}; invoke(t287666, NM(169), SITE(193927), t287667, uint32_t(1)); }); });
Value t0_117856 = get(k_117853, NM(174), SITE(193928));
(void)({ const Value t287672 = ({ const Value t287670 = ({ const Value t287668 = k_117853; ({ const Value t287669[] = {TX(1375), Value(5.0), made(SHAPE(184), {TX(178), TX(17259)})}; invoke(t287668, NM(1131), SITE(193929), t287669, uint32_t(3)); }); }); ({ const Value t287671[] = {Value((num(get(P15_117852, NM(12), SITE(193930))) - 0.5)), Value(1.3), made(SHAPE(2957), {TX(178), TX(17259), made(SHAPE(160), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t287670, NM(1127), SITE(193931), t287671, uint32_t(3)); }); }); ({ const Value t287673[] = {Value(1.0)}; invoke(t287672, NM(101), SITE(193932), t287673, uint32_t(1)); }); });
(void)({ const Value t287680 = ({ const Value t287678 = ({ const Value t287676 = ({ const Value t287674 = h4_117854; ({ const Value t287675[] = {Value((num(t0_117856) - 0.3))}; invoke(t287674, NM(1142), SITE(193933), t287675, uint32_t(1)); }); }); ({ const Value t287677[] = {Value((-1.0))}; invoke(t287676, NM(169), SITE(193934), t287677, uint32_t(1)); }); }); ({ const Value t287679[] = {TX(1396), Value(5.2)}; invoke(t287678, NM(1131), SITE(193935), t287679, uint32_t(2)); }); }); invoke(t287680, NM(101), SITE(193936), nullptr, uint32_t(0)); });
return made(SHAPE(2960), {get(k_117853, NM(174), SITE(193937)), listed({listed({add(t0_117856, Value(0.1)), TX(1399), TX(17260)}), listed({add(t0_117856, Value(3.0)), TX(3160), TX(17261)})}), Value(array()), TX(17262), Value(function(w21801, "at", 1, {h4_117854, k_117853}, 2))});
}
// has 182694
Value w21869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118000 = c[0]; 
Value c2_118001 = ({ Value t288040; t288040 = element(({ const Value t288041 = get(self, NM(16), SITE(194251)); if (t288041.none()) goto L288039; get(t288041, NM(3976), SITE(194252)); }), id_118000); L288039: t288040; });
return Value((!!truthy(c2_118001) && !!truthy(({ Value t288043 = get(self, NM(4393), SITE(194253)); element(t288043, ({ const Value t288042 = element(c2_118001, 5.0); truthy(t288042) ? t288042 : Value(0.0); })); }))));
}
// constructor 182946
Value w21887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_118064 = c[0]; Value t288256 = c[1]; if (t288256.undef()) t288256 = TX(17278); Value folder_118065 = t288256; 
(void)({ const Value t288257 = station5_118064; set(self, NM(268), t288257, SITE(194430)); t288257; });
(void)({ const Value t288258 = folder_118065; set(self, NM(4395), t288258, SITE(194431)); t288258; });
(void)({ const Value t288259 = null; set(self, NM(4396), t288259, SITE(194432)); t288259; });
(void)({ const Value t288260 = construct(global(NM(679), SITE(194433)), nullptr, uint32_t(0)); set(self, NM(4397), t288260, SITE(194434)); t288260; });
(void)({ const Value t288261 = construct(global(NM(306), SITE(194435)), nullptr, uint32_t(0)); set(self, NM(1474), t288261, SITE(194436)); t288261; });
(void)({ const Value t288262 = Value(object()); set(self, NM(1567), t288262, SITE(194437)); t288262; });
(void)({ const Value t288263 = TX(3158); set(self, NM(673), t288263, SITE(194438)); t288263; });
(void)({ const Value t288264 = Value(object()); set(self, NM(1286), t288264, SITE(194439)); t288264; });
(void)({ const Value t288265 = construct(global(NM(306), SITE(194440)), nullptr, uint32_t(0)); set(self, NM(280), t288265, SITE(194441)); t288265; });
(void)({ const Value t288266 = Value(array()); set(self, NM(2268), t288266, SITE(194442)); t288266; });
(void)({ const double t288267 = 0.0; set(self, NM(1134), Value(t288267), SITE(194443)); t288267; });
(void)({ const double t288268 = 0.0; set(self, NM(1683), Value(t288268), SITE(194444)); t288268; });
(void)({ const Value t288269 = get(global(NM(14), SITE(194445)), NM(1384), SITE(194446)); set(self, NM(1383), t288269, SITE(194447)); t288269; });
(void)({ Value t288271; t288271 = ({ const Value t288272 = get(global(NM(421), SITE(194448)), NM(5), SITE(194449)); if (t288272.none()) goto L288270; const Value t288273 = get(t288272, NM(2561), SITE(194450)); if (t288273.none()) goto L288270; ({ const Value t288274[] = {TX(6806), Value(function(w21888, "", 0, {self}, 2))}; call(t288273, t288272, t288274, uint32_t(2)); }); }); L288270: t288271; });
return self;
}
// function 183608
Value w21987(const Call& c) { (void)c;     Value q3_118337 = c[0]; 
return Value(equal(get(q3_118337, NM(80), SITE(195591)), TX(17305)));
}
// function 183844
Value w22024(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118500 = c.fn->held_()[0];  Value p2_118507 = c[0]; 
(void)({ const Value t289904[] = {p2_118507, TX(14582)}; call(G.brick_2466, undefined, t289904, uint32_t(2)); });
(void)({ const Value t289905 = p2_118507; ({ const Value t289906[] = {Value(0.04), Value(0.065), Value(function(w22025, "", 1, {}, 2))}; invoke(t289905, NM(664), SITE(196098), t289906, uint32_t(3)); }); });
double f3_118508 = Jmod(num(t_118500), 6.0);
if ((f3_118508 < 0.5)) {
{
(void)({ const Value t289907 = p2_118507; ({ const Value t289908[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(17312), Value(0.008)}; invoke(t289907, NM(117), SITE(196099), t289908, uint32_t(3)); }); });
(void)({ const Value t289909 = p2_118507; ({ const Value t289910[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(17312), Value(0.008)}; invoke(t289909, NM(117), SITE(196100), t289910, uint32_t(3)); }); });
}
}
return undefined;
}
// shows 183938
Value w22049(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118542 = c[0]; 
return ({ const Value t290023 = ({ const bool t290022 = equal(({ Value t290017; t290017 = ({ const Value t290018 = v_118542; if (t290018.none()) goto L290016; get(t290018, NM(2170), SITE(196174)); }); L290016: t290017; }), TX(637)); t290022 ? Value(t290022) : ({ Value t290020; t290020 = ({ const Value t290021 = v_118542; if (t290021.none()) goto L290019; get(t290021, NM(673), SITE(196175)); }); L290019: t290020; }); }); !truthy(t290023) ? t290023 : Value(!looseEqual(get(v_118542, NM(495), SITE(196176)), null)); });
}
// look5 184255
Value w22115(const Call& c) { Globals& G = *now_; (void)c;     Value P15_118714 = c[0]; Value G22_118715 = c[1]; Value t290459 = c[2]; if (t290459.undef()) t290459 = Value(1.32); Value more8_118716 = t290459; 
Value a2_118717 = add(({ const Value t290460[] = {P15_118714}; call(G.spot5_6347, undefined, t290460, uint32_t(1)); }), more8_118716); double w_118718 = ((num(a2_118717) - num(get(G22_118715, NM(394), SITE(196590)))) + 0.35);
return listed({Value((num(add(get(G22_118715, NM(394), SITE(196591)), a2_118717)) / 2.0)), Value(1.15), ({ const Value t290461[] = {Value((({ Value t290462 = get(P15_118714, NM(595), SITE(196592)); (num(t290462) - num(get(P15_118714, NM(12), SITE(196593)))); }) / w_118718)), Value(1.0), Value(1.4)}; call(G.clamp54_6333, undefined, t290461, uint32_t(3)); })});
}
// base 184909
Value w22218(const Call& c) { Globals& G = *now_; (void)c;     Value p_118982 = c[0]; Value b_118983 = c[1]; 
Value R6_118984 = ({ const Value t291055[] = {Value(23.0)}; call(G.rng7_6394, undefined, t291055, uint32_t(1)); });
(void)({ const Value t291056[] = {p_118982, b_118983}; call(G.sky_6405, undefined, t291056, uint32_t(2)); });
for (Walk t291057(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(17425), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(17426), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(17427), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(17428), Value(1.6)})})); t291057.next();) { const Value t291058 = listOf(t291057.now()); Value a2_118985 = element(t291058, 0.0); Value w_118986 = element(t291058, 1.0); Value h4_118987 = element(t291058, 2.0); Value c2_118988 = element(t291058, 3.0); Value r4_118989 = element(t291058, 4.0);
{
(void)({ const Value t291059 = p_118982; ({ const Value t291060[] = {a2_118985, Value(0.0), w_118986, h4_118987, c2_118988, Value(0.0)}; invoke(t291059, NM(61), SITE(197038), t291060, uint32_t(6)); }); });
(void)({ const Value t291061 = p_118982; ({ const Value t291062[] = {listed({listed({Value((num(a2_118985) - 0.25)), Value((num(h4_118987) - 0.05))}), listed({add(a2_118985, Value((num(w_118986) * 0.5))), add(h4_118987, r4_118989)}), listed({add(add(a2_118985, w_118986), Value(0.25)), Value((num(h4_118987) - 0.05))})}), TX(17429), Value(0.0)}; invoke(t291061, NM(124), SITE(197039), t291062, uint32_t(3)); }); });
(void)({ const Value t291063 = p_118982; ({ const Value t291064[] = {add(a2_118985, Value((num(w_118986) * 0.68))), add(h4_118987, Value((num(r4_118989) * 0.35))), Value(0.34), Value((num(r4_118989) * 0.75)), TX(17430), Value(0.0)}; invoke(t291063, NM(61), SITE(197040), t291064, uint32_t(6)); }); });
for (Walk t291065(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t291065.next();) { const Value t291066 = listOf(t291065.now()); Value u_118990 = element(t291066, 0.0); Value y_118991 = element(t291066, 1.0);
(void)({ const Value t291067 = p_118982; ({ const Value t291068[] = {add(a2_118985, Value((num(w_118986) * num(u_118990)))), Value((num(h4_118987) * 0.32)), Value(0.62), Value((num(y_118991) * 0.8)), TX(17431), Value(0.0)}; invoke(t291067, NM(61), SITE(197041), t291068, uint32_t(6)); }); });
}
}
}
(void)({ const Value t291069 = p_118982; ({ const Value t291070[] = {element(b_118983, 0.0), Value(0.0), Value(({ Value t291071 = element(b_118983, 1.0); (num(t291071) - num(element(b_118983, 0.0))); })), Value(1.0), TX(17432), Value(0.0)}; invoke(t291069, NM(61), SITE(197042), t291070, uint32_t(6)); }); });
{ Value a2_118992 = element(b_118983, 0.0);
for (; ({ Value t291073 = a2_118992; less(t291073, element(b_118983, 1.0), 0); }); (void)(a2_118992 = add(a2_118992, Value(0.2)))) {
{
(void)({ const Value t291074 = p_118982; ({ const Value t291075[] = {a2_118992, Value(({ double t291076 = (1.0 + (0.07 * std::sin((num(a2_118992) * 3.0)))); (t291076 + (0.06 * num(call(R6_118984, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t291077 = listed({TX(17432), TX(17433), TX(17434)}); element(t291077, double(i32((num(call(R6_118984, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t291074, NM(171), SITE(197043), t291075, uint32_t(5)); }); });
}
} }
{ double i_118993 = 0.0;
for (; ({ double t291080 = i_118993; (t291080 < (({ Value t291079 = element(b_118983, 1.0); (num(t291079) - num(element(b_118983, 0.0))); }) * 14.0)); }); (i_118993 = (i_118993 + 1.0))) {
(void)({ const Value t291081 = p_118982; ({ const Value t291082[] = {({ const Value t291083[] = {element(b_118983, 0.0), element(b_118983, 1.0), call(R6_118984, undefined, nullptr, uint32_t(0))}; call(G.mix31_6391, undefined, t291083, uint32_t(3)); }), Value((0.1 + (num(call(R6_118984, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R6_118984, undefined, nullptr, uint32_t(0)))))), (less(call(R6_118984, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17435) : TX(17436)), Value(0.0)}; invoke(t291081, NM(171), SITE(197044), t291082, uint32_t(5)); }); });
} }
(void)({ const Value t291084[] = {p_118982, b_118983, Value(0.12), TX(17437), TX(17438), R6_118984, Value(16.0)}; call(G.wet6_6406, undefined, t291084, uint32_t(7)); });
(void)({ const Value t291085[] = {p_118982, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools4_6407, undefined, t291085, uint32_t(2)); });
(void)({ const Value t291086[] = {p_118982, Value((-1.55)), Value(0.0), Value(6.2), R6_118984}; call(G.tree5_6408, undefined, t291086, uint32_t(5)); });
if (less(element(b_118983, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t291087[] = {p_118982, Value((-7.9)), Value(0.0), Value(5.0), R6_118984}; call(G.tree5_6408, undefined, t291087, uint32_t(5)); });
}
(void)({ const Value t291088 = p_118982; ({ const Value t291089[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1840), Value(0.09)}; invoke(t291088, NM(570), SITE(197045), t291089, uint32_t(3)); }); });
(void)({ const Value t291090 = p_118982; ({ const Value t291091[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1840), Value(0.06)}; invoke(t291090, NM(570), SITE(197046), t291091, uint32_t(3)); }); });
(void)({ const Value t291092 = p_118982; ({ const Value t291093[] = {TX(17439), TX(17440)}; invoke(t291092, NM(550), SITE(197047), t291093, uint32_t(2)); }); });
for (Walk t291094(listed({Value(0.55), Value(1.05)})); t291094.next();) { Value y_118994 = t291094.now();
(void)({ const Value t291095 = p_118982; ({ const Value t291096[] = {listed({listed({element(b_118983, 0.0), Value((num(y_118994) - 0.15))}), listed({element(b_118983, 1.0), Value((num(y_118994) - 0.15))})}), TX(17441), Value(0.05)}; invoke(t291095, NM(117), SITE(197048), t291096, uint32_t(3)); }); });
}
{ double a2_118995 = std::ceil(num(element(b_118983, 0.0)));
for (; ({ double t291098 = a2_118995; less(Value(t291098), element(b_118983, 1.0), 0); }); (void)(a2_118995 = (a2_118995 + 1.5))) {
(void)({ const Value t291099 = p_118982; ({ const Value t291100[] = {Value(a2_118995), Value((-0.1)), Value(0.1), Value(1.15), TX(17441), Value(1.0)}; invoke(t291099, NM(61), SITE(197049), t291100, uint32_t(6)); }); });
} }
return undefined;
}
// lamps 185497
Value w22289(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119337 = c[0]; 
Value G22_119338 = ({ const Value t291975 = G.bank6_6439; ({ const Value t291976[] = {c2_119337}; invoke(t291975, NM(292), SITE(197537), t291976, uint32_t(1)); }); }); Value w_119339 = (({ Value t291979 = get(c2_119337, NM(174), SITE(197539)); less(t291979, Value(G.COME_6432), 1); }) ? ({ const Value t291977 = G.bank6_6439; ({ const Value t291978[] = {c2_119337}; invoke(t291977, NM(474), SITE(197538), t291978, uint32_t(1)); }); }) : null); Value l_119340 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM27_6398, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM27_6398, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM27_6398, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM27_6398, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G22_119338)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G22_119338)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G22_119338)))})});
if (truthy(({ Value t291981; t291981 = ({ const Value t291982 = w_119339; if (t291982.none()) goto L291980; get(t291982, NM(446), SITE(197540)); }); L291980: t291981; }))) {
(void)({ const Value t291983 = l_119340; ({ const Value t291984[] = {listed({add(get(w_119339, NM(477), SITE(197541)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_6399, Value(0.7)}), listed({add(get(w_119339, NM(477), SITE(197542)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_6399, Value(0.35)}), listed({Value((num(get(w_119339, NM(477), SITE(197543))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t291983, NM(2), SITE(197544), t291984, uint32_t(3)); }); });
}
return l_119340;
}
// plant 186199
Value w22356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t292976 = self; needObject(t292976); Value x_119654 = get(t292976, NM(7), SITE(198519)); Value L5_119655 = get(t292976, NM(207), SITE(198520)); Value T6_119656 = get(t292976, NM(790), SITE(198521)); Value P15_119657 = get(L5_119655, NM(2939), SITE(198522)); Value r4_119658 = get(L5_119655, NM(673), SITE(198523)); Value p_119659 = ({ const Value t292977[] = {x_119654, r4_119658}; construct(G.Pen5_6443, t292977, uint32_t(2)); });
(void)({ const Value t292978 = p_119659; ({ const Value t292979[] = {Value(({ Value t292982 = ({ Value t292980 = get(P15_119657, NM(7), SITE(198524)); add(t292980, get(P15_119657, NM(4), SITE(198525))); }); (num(t292982) - (num(r4_119658) * (({ Value t292981 = get(get(L5_119655, NM(2939), SITE(198526)), NM(4), SITE(198527)); less(t292981, Value((num(get(get(L5_119655, NM(2939), SITE(198528)), NM(140), SITE(198529))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t292984 = ({ Value t292983 = get(P15_119657, NM(8), SITE(198530)); add(t292983, get(P15_119657, NM(140), SITE(198531))); }); add(t292984, Value((num(r4_119658) * 0.046))); }), Value(function(w22357, "", 1, {T6_119656}, 2))}; invoke(t292978, NM(81), SITE(198532), t292979, uint32_t(3)); }); });
return undefined;
}
// function 186507
Value w22420(const Call& c) { (void)c;     Value a2_119917 = c[0]; Value b_119918 = c[1]; 
return Value(({ double t293480 = std::fabs(num(element(b_119918, 1.0))); (t293480 - std::fabs(num(element(a2_119917, 1.0)))); }));
}
// function 186507
Value w22421(const Call& c) { (void)c;     Value q2_119919 = c[0]; 
return Value(!equal(element(q2_119919, 0.0), TX(3050)));
}
// busy 186601
Value w22429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(876), SITE(198842))) && ({ Value t293512 = get(self, NM(174), SITE(198843)); less(t293512, get(get(self, NM(876), SITE(198844)), NM(101), SITE(198845)), 0); })));
}
// lines6 187509
Value w22551(const Call& c) { Globals& G = *now_; (void)c;     Value p_120476 = c[0]; Value a2_120477 = c[1]; Value y_120478 = c[2]; Value w_120479 = c[3]; Value n3_120480 = c[4]; Value t294851 = c[5]; if (t294851.undef()) t294851 = TX(17865); Value c2_120481 = t294851; 
{ double i_120482 = 0.0;
for (; less(Value(i_120482), n3_120480, 0); (i_120482 = (i_120482 + 1.0))) {
(void)({ const Value t294853 = p_120476; ({ const Value t294854[] = {a2_120477, Value((num(y_120478) - (i_120482 * 0.0095))), Value((num(w_120479) * (({ double t294856 = i_120482; (t294856 == (num(n3_120480) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t294855[] = {Value(i_120482), Value(double(i32((num(a2_120477) * 99.0)) | i32(0.0)))}; call(G.hash_268, undefined, t294855, uint32_t(2)); }))))))), Value(0.0034), c2_120481, Value(0.0)}; invoke(t294853, NM(61), SITE(199710), t294854, uint32_t(6)); }); });
} }
return undefined;
}
// live 187942
Value w22619(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120659 = c.fn->held_()[0];  Value p_120666 = c[0]; Value t_120667 = c[1]; 
return ({ const Value t295343 = p_120666; ({ const Value t295344[] = {({ const Value t295345[] = {Value(0.72), Value(0.56), ({ const Value t295346[] = {t_120667, Value(1.15), Value(2.1)}; call(G.st5_6475, undefined, t295346, uint32_t(3)); })}; call(G.mix37_6520, undefined, t295345, uint32_t(3)); }), Value(0.045), Value(function(w22620, "", 1, {q2_120659}, 2)), Value(0.05)}; invoke(t295343, NM(664), SITE(199914), t295344, uint32_t(4)); }); });
}
// live 188296
Value w22678(const Call& c) { Globals& G = *now_; (void)c;     Value p_120810 = c[0]; Value t_120811 = c[1]; 
(void)({ const Value t295795 = p_120810; ({ const Value t295796[] = {Value(4.35), Value(0.0), Value(function(w22679, "", 1, {}, 2))}; invoke(t295795, NM(664), SITE(200096), t295796, uint32_t(3)); }); });
(void)({ const Value t295797[] = {p_120810, Value(1.3), TX(3636), made(SHAPE(3111), {TX(17991), Value(1.0), TX(4377), t_120811, made(SHAPE(1708), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_6528, undefined, t295797, uint32_t(4)); });
(void)({ const Value t295798 = p_120810; ({ const Value t295799[] = {Value(2.0), Value(0.0), Value(function(w22681, "", 1, {}, 2))}; invoke(t295798, NM(664), SITE(200097), t295799, uint32_t(3)); }); });
Value w_120812 = ({ const Value t295800[] = {t_120811, Value(4.2), Value(4.6)}; call(G.st5_6475, undefined, t295800, uint32_t(3)); });
(void)({ const Value t295801[] = {p_120810, Value(3.35), TX(17992), ({ Obj* t295802 = object(2); t295802->put(NM(174), t_120811); copyInto(t295802, (less(t_120811, Value(4.2), 0) ? made(SHAPE(1039), {made(SHAPE(1697), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t295803[] = {Value((num(t_120811) * 2.0))}; call(G.sin10_6523, undefined, t295803, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_120811, Value(7.0), 0) ? made(SHAPE(1039), {made(SHAPE(1697), {listed({({ const Value t295804[] = {Value(0.36), Value(0.05), w_120812}; call(G.mix37_6520, undefined, t295804, uint32_t(3)); }), ({ const Value t295805[] = {Value(0.12), Value(0.22), w_120812}; call(G.mix37_6520, undefined, t295805, uint32_t(3)); })}), listed({({ const Value t295806[] = {Value(0.34), Value((-0.04)), w_120812}; call(G.mix37_6520, undefined, t295806, uint32_t(3)); }), ({ const Value t295807[] = {Value((-0.06)), Value(0.22), w_120812}; call(G.mix37_6520, undefined, t295807, uint32_t(3)); })}), Value((0.06 + ({ double t295809 = (0.12 * num(({ const Value t295808[] = {Value((num(t_120811) * 5.0))}; call(G.sin10_6523, undefined, t295808, uint32_t(1)); }))); (t295809 * (less(t_120811, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(1039), {made(SHAPE(160), {listed({({ const Value t295810[] = {Value(0.05), Value(0.42), ({ const Value t295811[] = {t_120811, Value(7.0), Value(7.5)}; call(G.st5_6475, undefined, t295811, uint32_t(3)); })}; call(G.mix37_6520, undefined, t295810, uint32_t(3)); }), ({ const Value t295812[] = {Value(0.22), Value((-0.05)), ({ const Value t295813[] = {t_120811, Value(7.0), Value(7.5)}; call(G.st5_6475, undefined, t295813, uint32_t(3)); })}; call(G.mix37_6520, undefined, t295812, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t295802}; })}; call(G.man2_6528, undefined, t295801, uint32_t(4)); });
(void)({ const Value t295814 = p_120810; ({ const Value t295815[] = {Value(8.3), Value(0.0), Value(function(w22682, "", 1, {t_120811}, 2))}; invoke(t295814, NM(664), SITE(200098), t295815, uint32_t(3)); }); });
(void)({ const Value t295816[] = {p_120810, Value(9.35), TX(1168), made(SHAPE(3091), {t_120811, Value((-1.0)), (less(t_120811, Value(3.6), 0) ? TX(1209) : TX(1237))})}; call(G.man2_6528, undefined, t295816, uint32_t(4)); });
for (Walk t295817(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t295817.next();) { const Value t295818 = listOf(t295817.now()); Value a2_120820 = element(t295818, 0.0); Value k_120821 = element(t295818, 1.0);
{
double u_120822 = ((num(t_120811) - num(a2_120820)) / 2.8);
if (((u_120822 > 0.0) && (u_120822 < 1.0))) {
(void)({ const Value t295819[] = {p_120810, Value(7.8), Value(0.24), Value(function(w22683, "", 2, {Value(u_120822), k_120821}, 2))}; call(G.px2_6400, undefined, t295819, uint32_t(4)); });
}
}
}
return undefined;
}
// function 188530
Value w22713(const Call& c) { (void)c;     Value p3_120918 = c[0]; 
return f6342(p3_120918, undefined);
}
// function 189136
Value w22784(const Call& c) { (void)c;   const Value x02_121165 = c.fn->held_()[0]; const Value x12_121167 = c.fn->held_()[1]; const Value y02_121166 = c.fn->held_()[2]; const Value y12_121168 = c.fn->held_()[3]; const Value sag_121169 = c.fn->held_()[4];  Value __121174 = c[0]; Value i_121175 = c[1]; 
return f22783((num(i_121175) / 20.0), x02_121165, x12_121167, y02_121166, y12_121168, sag_121169);
}
// chalk 189326
Value w22818(const Call& c) { Globals& G = *now_; (void)c;     Value p_121293 = c[0]; Value a2_121294 = c[1]; Value t_121295 = c[2]; Value t296958 = c[3]; if (t296958.undef()) t296958 = TX(18174); Value s2_121296 = t296958; 
double x02_121297 = (num(a2_121294) - (num(({ Value t296959 = get(element(G.ART2_708, 59.0), NM(394), SITE(200679)); add(t296959, get(element(G.ART2_708, 59.0), NM(166), SITE(200680))); })) / 2.0));
(void)({ const Value t296960 = p_121293; ({ const Value t296961[] = {Value((x02_121297 + 0.45)), Value(0.97), Value(function(w22819, "", 1, {s2_121296}, 2)), Value((-0.02))}; invoke(t296960, NM(664), SITE(200681), t296961, uint32_t(4)); }); });
return undefined;
}
// back 189715
Value w22890(const Call& c) { Globals& G = *now_; (void)c;     Value p_121449 = c[0]; Value w_121450 = c[1]; Value h4_121451 = c[2]; 
(void)({ const Value t297487 = p_121449; ({ const Value t297488[] = {Value((-0.1)), Value(0.0), add(w_121450, Value(0.2)), add(h4_121451, Value(0.2)), ({ const Value t297489 = p_121449; ({ const Value t297490[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(18277)}), listed({Value(1.0), TX(18278)})}; invoke(t297489, NM(127), SITE(200912), t297490, uint32_t(6)); }); }), Value(0.0)}; invoke(t297487, NM(61), SITE(200913), t297488, uint32_t(6)); }); });
(void)({ const Value t297491 = p_121449; ({ const Value t297492[] = {Value((-0.1)), Value(0.0), add(w_121450, Value(0.2)), Value(0.82), TX(18279), Value(0.0)}; invoke(t297491, NM(61), SITE(200914), t297492, uint32_t(6)); }); });
(void)({ const Value t297493 = p_121449; ({ const Value t297494[] = {Value((-0.1)), Value(0.8), add(w_121450, Value(0.2)), Value(0.05), TX(18280)}; invoke(t297493, NM(61), SITE(200915), t297494, uint32_t(5)); }); });
(void)({ const Value t297495 = p_121449; ({ const Value t297496[] = {glue({TX(18281), Value((num(w_121450) / 2.0)), TX(18282), add(w_121450, Value(0.1)), TX(18283)}), TX(17259)}; invoke(t297495, NM(550), SITE(200916), t297496, uint32_t(2)); }); });
for (Walk t297497(listed({Value(0.18), Value(1.42), Value(2.66)})); t297497.next();) { Value a2_121452 = t297497.now();
{
(void)({ const Value t297498 = p_121449; ({ const Value t297499[] = {a2_121452, Value(1.12), Value(1.08), Value(0.78), ({ const Value t297500 = p_121449; ({ const Value t297501[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(18284)}), listed({Value(0.35), TX(18285)}), listed({Value(1.0), TX(18286)})}; invoke(t297500, NM(127), SITE(200917), t297501, uint32_t(7)); }); }), TX(18280), Value(0.08), Value(0.05)}; invoke(t297498, NM(61), SITE(200918), t297499, uint32_t(8)); }); });
(void)({ const Value t297502 = p_121449; ({ const Value t297503[] = {listed({listed({a2_121452, Value(1.9)}), listed({add(a2_121452, Value(0.22)), Value(1.9)}), listed({add(a2_121452, Value(0.1)), Value(1.12)}), listed({a2_121452, Value(1.12)})}), TX(18287)}; invoke(t297502, NM(124), SITE(200919), t297503, uint32_t(2)); }); });
}
}
(void)({ const Value t297504 = p_121449; ({ const Value t297505[] = {Value((-0.1)), Value((-2.0)), add(w_121450, Value(0.2)), Value(2.02), ({ const Value t297506 = p_121449; ({ const Value t297507[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(18288)}), listed({Value(1.0), TX(18289)})}; invoke(t297506, NM(127), SITE(200920), t297507, uint32_t(6)); }); }), Value(0.0)}; invoke(t297504, NM(61), SITE(200921), t297505, uint32_t(6)); }); });
(void)({ const Value t297508 = p_121449; ({ const Value t297509[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(17440), G.INK22_6573, Value(0.03)}; invoke(t297508, NM(61), SITE(200922), t297509, uint32_t(7)); }); });
(void)({ const Value t297510 = p_121449; ({ const Value t297511[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(18290), G.INK22_6573, Value(0.02)}; invoke(t297510, NM(61), SITE(200923), t297511, uint32_t(7)); }); });
(void)({ const Value t297512 = p_121449; ({ const Value t297513[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6581), Value(0.0)}; invoke(t297512, NM(61), SITE(200924), t297513, uint32_t(6)); }); });
(void)({ const Value t297514 = p_121449; ({ const Value t297515[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5932), Value(0.09)}; invoke(t297514, NM(570), SITE(200925), t297515, uint32_t(3)); }); });
(void)({ const Value t297516 = p_121449; ({ const Value t297517[] = {Value(3.82), Value(0.86), Value(function(w22891, "", 1, {}, 2))}; invoke(t297516, NM(664), SITE(200926), t297517, uint32_t(3)); }); });
(void)({ const Value t297518 = p_121449; ({ const Value t297519[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(18146)}; invoke(t297518, NM(61), SITE(200927), t297519, uint32_t(5)); }); });
(void)({ const Value t297520 = p_121449; ({ const Value t297521[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(18291), Value(0.0)}; invoke(t297520, NM(61), SITE(200928), t297521, uint32_t(6)); }); });
{ double r4_121454 = 0.0;
for (; (r4_121454 < 2.0); (r4_121454 = (r4_121454 + 1.0))) {
{ double i_121455 = 0.0;
for (; (i_121455 < 6.0); (i_121455 = (i_121455 + 1.0))) {
{
(void)({ const Value t297524 = p_121449; ({ const Value t297525[] = {Value((0.4 + (i_121455 * 0.068))), Value((2.13 + (r4_121454 * 0.06))), Value((0.018 + (truthy(({ const double t297526 = r4_121454; !truthy(t297526) ? Value(t297526) : Value((i_121455 == 3.0)); })) ? 0.006 : 0.0))), TX(16965), Value(0.0)}; invoke(t297524, NM(171), SITE(200929), t297525, uint32_t(5)); }); });
(void)({ const Value t297527 = p_121449; ({ const Value t297528[] = {Value((0.38 + (i_121455 * 0.068))), Value((2.05 + (r4_121454 * 0.06))), Value(0.04), Value(0.065), ({ Value t297530 = listed({TX(17834), TX(18292), TX(18293), TX(18153)}); element(t297530, Jmod(({ double t297529 = i_121455; (t297529 + r4_121454); }), 4.0)); }), Value(0.0)}; invoke(t297527, NM(61), SITE(200930), t297528, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t297531 = p_121449; ({ const Value t297532[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(4032), Value(0.006)}; invoke(t297531, NM(117), SITE(200931), t297532, uint32_t(3)); }); });
(void)({ const Value t297533 = p_121449; ({ const Value t297534[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(4032), Value(0.005)}; invoke(t297533, NM(171), SITE(200932), t297534, uint32_t(6)); }); });
(void)({ const Value t297535 = p_121449; ({ const Value t297536[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(17859)}; invoke(t297535, NM(61), SITE(200933), t297536, uint32_t(5)); }); });
{ double i_121456 = 0.0;
for (; (i_121456 < 26.0); (i_121456 = (i_121456 + 1.0))) {
(void)({ const Value t297538 = p_121449; ({ const Value t297539[] = {Value((1.0 + (i_121456 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t297540[] = {Value(i_121456), Value(2.0)}; call(G.hash_268, undefined, t297540, uint32_t(2)); }))))), ({ Value t297542 = listed({TX(4469), TX(17834), TX(17375), TX(18269)}); element(t297542, double(i32((num(({ const Value t297541[] = {Value(i_121456), Value(5.0)}; call(G.hash_268, undefined, t297541, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK22_6573, Value(0.004)}; invoke(t297538, NM(61), SITE(200934), t297539, uint32_t(7)); }); });
} }
for (Walk t297543(listed({Value(0.75), Value(2.6)})); t297543.next();) { Value a2_121457 = t297543.now();
{
(void)({ const Value t297544 = p_121449; ({ const Value t297545[] = {Value((num(a2_121457) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(17834), G.INK22_6573, Value(0.03)}; invoke(t297544, NM(61), SITE(200935), t297545, uint32_t(7)); }); });
(void)({ const Value t297546 = p_121449; ({ const Value t297547[] = {add(a2_121457, Value((less(a2_121457, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(17834), G.INK22_6573, Value(0.04)}; invoke(t297546, NM(61), SITE(200936), t297547, uint32_t(7)); }); });
}
}
(void)({ const Value t297548[] = {p_121449, Value(1.22), Value(0.92), Value(0.72), TX(1840)}; call(G.table9_6599, undefined, t297548, uint32_t(5)); });
for (Walk t297549(listed({Value(1.42), Value(1.98)})); t297549.next();) { Value a2_121458 = t297549.now();
(void)({ const Value t297550 = p_121449; ({ const Value t297551[] = {a2_121458, Value(0.72), Value(function(w22892, "", 1, {a2_121458}, 2))}; invoke(t297550, NM(664), SITE(200937), t297551, uint32_t(3)); }); });
}
(void)({ const Value t297552 = p_121449; ({ const Value t297553[] = {Value(1.7), Value(0.72), Value(function(w22893, "", 1, {}, 2))}; invoke(t297552, NM(664), SITE(200938), t297553, uint32_t(3)); }); });
return undefined;
}
// live 190698
Value w23065(const Call& c) { Globals& G = *now_; (void)c;     Value p_121964 = c[0]; Value t_121965 = c[1]; Value q3_121966 = c[2]; 
double y_121967 = (num(get(q3_121966, NM(542), SITE(201536))) / 2.0); double j_121968 = ({ double t298901 = (0.003 * num(({ const Value t298900[] = {Value((num(t_121965) * 17.0))}; call(G.sin12_6576, undefined, t298900, uint32_t(1)); }))); (t298901 * (truthy(get(q3_121966, NM(780), SITE(201537))) ? 0.0 : 1.0)); });
(void)f6775(p_121964, TX(265), Value((0.42 + j_121968)), Value((y_121967 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_6626, NM(2208), SITE(201538)));
(void)({ const Value t298902 = p_121964; ({ const Value t298903[] = {listed({listed({Value(0.42), Value((y_121967 - 0.07))}), listed({Value(0.52), Value((y_121967 - 0.1))}), listed({Value(0.53), Value((y_121967 - 0.02))}), listed({Value(0.43), Value((y_121967 + 0.02))})}), TX(18515), Value(0.0)}; invoke(t298902, NM(124), SITE(201539), t298903, uint32_t(3)); }); });
(void)f6775(p_121964, TX(4984), Value((0.5 + j_121968)), Value((y_121967 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t298904 = object(1); copyInto(t298904, get(G.CUFF_6626, NM(2208), SITE(201540))); Value{t298904}; }));
return undefined;
}
// sweet 191001
Value w23128(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122161 = c[0]; 
return ({ const Value t299376[] = {Value(0.8), Value(0.0), Value(function(w23129, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(240.0), Value(230.0), Value(210.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4708), Value((-4.0)), Value(0.5)})}), Value(function(w23130, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t299376, uint32_t(4)); });
}
// host3 191985
Value w23304(const Call& c) { Globals& G = *now_; (void)c;     Value p_122747 = c[0]; Value a2_122748 = c[1]; Value q2_122749 = c[2]; Value o_122750 = c[3]; 
return ({ const Value t300940[] = {p_122747, a2_122748, TX(3636), ({ Obj* t300941 = object(2); copyInto(t300941, ({ const Value t300943 = ({ Value t300942 = G.HOST2_6680; element(t300942, get(q2_122749, NM(104), SITE(203007))); }); truthy(t300943) ? t300943 : get(G.HOST2_6680, NM(799), SITE(203008)); })); copyInto(t300941, o_122750); Value{t300941}; })}; call(G.man2_6528, undefined, t300940, uint32_t(4)); });
}
// base10 191987
Value w23306(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122756 = c[0]; Value W9_122757 = c[1]; Value o_122758 = c[2]; Value t300947 = c[3]; if (t300947.undef()) t300947 = Value(Jmax(1.0, (num(W9_122757) / 10.0))); Value z_122759 = t300947; 
return ({ Obj* t300948 = object(8); t300948->put(NM(4), W9_122757); t300948->put(NM(433), Value(0.5)); t300948->put(NM(1243), ({ const Value t300950 = ({ Value t300949 = G.AMB_6684; element(t300949, get(q2_122756, NM(488), SITE(203011))); }); truthy(t300950) ? t300950 : element(G.AMB_6684, 2.0); })); t300948->put(NM(197), (equal(get(q2_122756, NM(488), SITE(203012)), Value(6.0)) ? listed({listed({Value((num(W9_122757) * 0.5)), Value(0.9), Value((num(W9_122757) * 0.6)), Value(1.7), listed({Value(255.0), Value(232.0), Value(196.0)}), Value(0.75)})}) : Value(array()))); t300948->put(NM(101), Value(7.0)); copyInto(t300948, o_122758); t300948->put(NM(158), Value(function(w23307, "back", 3, {q2_122756, z_122759, o_122758}, 2))); t300948->put(NM(1015), Value(function(w23309, "live", 2, {q2_122756, z_122759, o_122758}, 2))); Value{t300948}; });
}
// function 192045
Value w23323(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_122800 = c.fn->held_()[0]; const Value k_122801 = c.fn->held_()[1]; const Value t_122794 = c.fn->held_()[2];  Value p2_122802 = c[0]; 
(void)({ const Value t301037[] = {p2_122802, c2_122800, Value(0.0), Value(1.0), made(SHAPE(3149), {Value(true)}), Value((0.0001 + f23321(k_122801, t_122794)))}; call(G.auto_6532, undefined, t301037, uint32_t(6)); });
(void)({ const Value t301038[] = {p2_122802, add(t_122794, k_122801), Value((((-num(({ const Value t301039[] = {c2_122800}; call(G.long3_6530, undefined, t301039, uint32_t(1)); }))) / 2.0) - 0.05)), Value(0.25), Value(2.0)}; call(G.steam3_6536, undefined, t301038, uint32_t(5)); });
return undefined;
}
// h3 192406
Value w23396(const Call& c) { Globals& G = *now_; (void)c;     Value s2_122984 = c[0]; 
return ({ const Value t301474 = ({ const Value t301471[] = {({ const Value t301472[] = {Value(toStr(({ const Value t301473 = s2_122984; !t301473.none() ? t301473 : TX(2); })))}; call(G.inUnits_6718, undefined, t301472, uint32_t(1)); })}; call(G.perGal_6719, undefined, t301471, uint32_t(1)); }); ({ const Value t301475[] = {regex(TX(14135), "g"), Value(function(w23397, "", 1, {}, 2))}; invoke(t301474, NM(1654), SITE(203283), t301475, uint32_t(2)); }); });
}
// goto 192590
Value w23425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_123018 = restArgs(c, 0); 
(void)({ const Value t301675 = self; invoke(t301675, NM(2335), SITE(203479), nullptr, uint32_t(0)); });
(void)({ const Value t301676 = self; invoke(t301676, NM(1111), SITE(203480), nullptr, uint32_t(0)); });
(void)({ const Value t301677 = at19_123018; set(self, NM(81), t301677, SITE(203481)); t301677; });
(void)({ const Value t301678 = null; set(self, NM(596), t301678, SITE(203482)); t301678; });
(void)({ const Value t301679 = self; invoke(t301679, NM(451), SITE(203483), nullptr, uint32_t(0)); });
return undefined;
}
// function 193102
Value w23562(const Call& c) { Globals& G = *now_; (void)c;     Value x_123330 = c[0]; 
return glue({TX(19087), (truthy(get(x_123330, NM(2307), SITE(204787))) ? TX(14091) : TX(2)), TX(5097), ({ const Value t302882[] = {get(x_123330, NM(174), SITE(204788))}; call(G.h3_6720, undefined, t302882, uint32_t(1)); }), TX(2803)});
}
// say 193218
Value w23615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_123423 = c[0]; Value who3_123424 = c[1]; Value text2_123425 = c[2]; Value t303242 = c[3]; if (t303242.undef()) t303242 = TX(2); Value set8_123426 = t303242; 
(void)({ const Value t303243 = self; invoke(t303243, NM(1150), SITE(205143), nullptr, uint32_t(0)); });
Value x_123427 = ({ const Value t303244 = self; invoke(t303244, NM(123), SITE(205144), nullptr, uint32_t(0)); });
if ((!truthy(x_123427) || !truthy(who3_123424))) {
return Value(0.0);
}
(void)({ const Value t303245 = get(self, NM(296), SITE(205145)); ({ const Value t303246[] = {x_123427, listed({who3_123424})}; invoke(t303245, NM(818), SITE(205146), t303246, uint32_t(2)); }); });
return ({ const Value t303247 = get(self, NM(296), SITE(205147)); ({ const Value t303248[] = {({ const Value t303249[] = {scene3_123423, who3_123424, text2_123425}; call(G.lineId_5681, undefined, t303249, uint32_t(3)); }), made(SHAPE(3269), {(truthy(({ const Value t303252 = element(G.ROOM16_6729, set8_123426); !truthy(t303252) ? t303252 : Value(!truthy(({ const Value t303250 = G.PHONE2_6730; ({ const Value t303251[] = {scene3_123423}; invoke(t303250, NM(84), SITE(205148), t303251, uint32_t(1)); }); }))); })) ? element(G.ROOM16_6729, set8_123426) : TX(3122)), (truthy(({ const Value t303255 = G.PHONE2_6730; ({ const Value t303256[] = {scene3_123423}; invoke(t303255, NM(84), SITE(205150), t303256, uint32_t(1)); }); })) ? Value(0.0) : ({ const Value t303253 = self; ({ const Value t303254[] = {who3_123424}; invoke(t303253, NM(271), SITE(205149), t303254, uint32_t(1)); }); })), Value(0.08)})}; invoke(t303247, NM(1173), SITE(205151), t303248, uint32_t(2)); }); });
}
// quick 195309
Value w23898(const Call& c) { Globals& G = *now_; (void)c;      
Value l_123803 = ({ Arr* t304932 = array(3); spread(t304932, (truthy(get(G.S43_6761, NM(680), SITE(206728))) ? Value(array()) : listed({listed({TX(19322), TX(19359), G.SKIES2_5548, get(get(G.tour_7079, NM(76), SITE(206724)), NM(693), SITE(206725))}), listed({TX(19323), TX(19363), G.HOURS2_5546, get(get(G.tour_7079, NM(76), SITE(206726)), NM(488), SITE(206727))})}))); t304932->push(listed({TX(1448), TX(19262), call(G.ears3_6946, undefined, nullptr, uint32_t(0)), get(G.S43_6761, NM(956), SITE(206729))})); t304932->push((equal(get(G.S43_6761, NM(1221), SITE(206734)), TX(52)) ? listed({TX(19380), TX(19381), G.MUCH_6958, get(get(G.S43_6761, NM(233), SITE(206730)), NM(4493), SITE(206731))}) : listed({TX(19382), TX(19381), G.MUCH_6958, get(get(G.S43_6761, NM(233), SITE(206732)), NM(4494), SITE(206733))}))); Value{t304932}; });
for (Walk t304933(l_123803); t304933.next();) { Value q2_123806 = t304933.now();
(void)({ Arr* t304934 = array(1); spread(t304934, q2_123806); const Value t304934r = call(G.ask_7007, undefined, t304934->a, uint32_t(t304934->n)); keep(t304934); t304934r; });
}
Value o_123805 = ({ Value t304935 = G.OPT_6992; element(t304935, G.openK_6990); });
return glue({TX(19383), ({ const Value t304938 = ({ const Value t304936 = l_123803; ({ const Value t304937[] = {Value(function(w23901, "", 1, {}, 2))}; invoke(t304936, NM(16), SITE(206735), t304937, uint32_t(1)); }); }); ({ const Value t304939[] = {TX(2)}; invoke(t304938, NM(17), SITE(206736), t304939, uint32_t(1)); }); }), TX(19384), get(({ const Value t304940[] = {TX(19385)}; call(G.__6734, undefined, t304940, uint32_t(1)); }), NM(108), SITE(206737)), TX(5146), (truthy(o_123805) ? glue({TX(19386), ((equal(G.openK_6990, TX(1448)) && !truthy(get(G.tour_7079, NM(2529), SITE(206740)))) ? add(({ const Value t304943 = ({ const Value t304941 = listed({Value(0.0), Value(1.0)}); ({ const Value t304942[] = {Value(function(w23902, "", 1, {}, 2))}; invoke(t304941, NM(16), SITE(206738), t304942, uint32_t(1)); }); }); ({ const Value t304944[] = {TX(2)}; invoke(t304943, NM(17), SITE(206739), t304944, uint32_t(1)); }); }), TX(19387)) : TX(2)), ({ const Value t304950 = ({ const Value t304948 = ({ const Value t304946 = ({ const Value t304945[] = {G.openK_6990}; call(G.stepsOf_7015, undefined, t304945, uint32_t(1)); }); ({ const Value t304947[] = {Value(function(w23903, "", 1, {o_123805}, 2))}; invoke(t304946, NM(70), SITE(206741), t304947, uint32_t(1)); }); }); ({ const Value t304949[] = {Value(function(w23904, "", 1, {o_123805}, 2))}; invoke(t304948, NM(16), SITE(206742), t304949, uint32_t(1)); }); }); ({ const Value t304951[] = {TX(2)}; invoke(t304950, NM(17), SITE(206743), t304951, uint32_t(1)); }); }), TX(2848)}) : TX(2))});
}
// sound 195349
Value w23923(const Call& c) { Globals& G = *now_; (void)c;      

return glue({({ const Value t305098[] = {({ const Value t305099[] = {TX(19466), f23924(listed({listed({TX(5326), TX(19467)}), listed({TX(195), TX(19468)}), listed({TX(14425), TX(19469)}), listed({TX(1192), TX(19470)})})), (truthy(({ const Value t305101 = G.more7_6993; ({ const Value t305102[] = {TX(19485)}; invoke(t305101, NM(84), SITE(206882), t305102, uint32_t(1)); }); })) ? f23924(listed({listed({TX(3245), TX(19452)}), listed({TX(3062), TX(19471)}), listed({TX(3302), TX(19472)}), listed({TX(2784), TX(19473)}), listed({TX(1242), TX(19474)}), listed({TX(3076), TX(19475)}), listed({TX(19476), TX(19477)}), listed({TX(4897), TX(19478)}), listed({TX(622), TX(19479)}), listed({TX(774), TX(19480)}), listed({TX(4091), TX(19481)}), listed({TX(19482), TX(19483)}), listed({TX(1589), TX(19484)})})) : ({ const Value t305100[] = {TX(19485), TX(19486)}; call(G.unfold_7009, undefined, t305100, uint32_t(2)); }))}; call(G.group7_7010, undefined, t305099, uint32_t(3)); }), ({ Value t305106 = ({ const Value t305103[] = {TX(19487), call(G.talks_7019, undefined, nullptr, uint32_t(0))}; call(G.group7_7010, undefined, t305103, uint32_t(2)); }); add(t305106, ({ const Value t305104[] = {TX(16513), ({ const Value t305105[] = {TX(19488), TX(19489), listed({TX(19303), TX(19304)}), get(G.S43_6761, NM(2546), SITE(206883)), TX(19490)}; call(G.ask_7007, undefined, t305105, uint32_t(5)); })}; call(G.group7_7010, undefined, t305104, uint32_t(2)); })); })}; call(G.cols2_7011, undefined, t305098, uint32_t(2)); })});
}
// onHands 195380
Value w23945(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t305220[] = {TX(19588), TX(19589), listed({listed({Value(0.0), TX(19590)}), listed({Value(1.0), TX(19591)}), listed({Value(3.0), TX(19592)}), listed({Value(2.0), TX(19593)})}), get(get(G.S43_6761, NM(2566), SITE(206990)), NM(1090), SITE(206991)), ({ Value t305221 = listed({TX(2), TX(19594), TX(19595), TX(19596)}); element(t305221, get(get(G.S43_6761, NM(2566), SITE(206992)), NM(1090), SITE(206993))); })}; call(G.ask_7007, undefined, t305220, uint32_t(5)); }), (equal(get(get(G.S43_6761, NM(2566), SITE(206996)), NM(1090), SITE(206997)), Value(2.0)) ? ({ const Value t305222[] = {TX(19597), TX(19598), listed({TX(19599), TX(19600)}), get(get(G.S43_6761, NM(2566), SITE(206994)), NM(2567), SITE(206995)), TX(19601)}; call(G.ask_7007, undefined, t305222, uint32_t(5)); }) : TX(2)), ({ const Value t305223[] = {TX(19602), TX(2840), listed({TX(19603), TX(19429), TX(19604)}), get(get(G.S43_6761, NM(2566), SITE(206998)), NM(111), SITE(206999))}; call(G.ask_7007, undefined, t305223, uint32_t(4)); }), ({ const Value t305224[] = {TX(19605), TX(19606), listed({TX(19607), TX(19429), TX(19608)}), get(get(G.S43_6761, NM(2566), SITE(207000)), NM(62), SITE(207001)), TX(19609)}; call(G.ask_7007, undefined, t305224, uint32_t(5)); }), ({ const Value t305225[] = {TX(19610), TX(19611), listed({listed({Value(1.0), TX(19612)}), listed({Value(0.0), TX(19613)})}), get(get(G.S43_6761, NM(2566), SITE(207002)), NM(1568), SITE(207003)), TX(19614)}; call(G.ask_7007, undefined, t305225, uint32_t(5)); }), ({ const Value t305226[] = {TX(19615), TX(19616), listed({TX(19617), TX(19618)}), get(get(G.S43_6761, NM(2537), SITE(207004)), NM(1015), SITE(207005)), element(({ const Value t305227 = G.RULES_4792; ({ const Value t305228[] = {Value(function(w23946, "", 1, {}, 2))}; invoke(t305227, NM(208), SITE(207006), t305228, uint32_t(1)); }); }), 4.0)}; call(G.ask_7007, undefined, t305226, uint32_t(5)); })});
}
// named 196125
Value w24057(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t305962 = ({ const Value t305960[] = {TX(5046)}; call(G.__6734, undefined, t305960, uint32_t(1)); }); ({ const Value t305961 = ({ const Value t305958[] = {({ Value t305959 = G.cars5_6739; element(t305959, get(G.S43_6761, NM(495), SITE(207584))); })}; call(G.called_5151, undefined, t305958, uint32_t(1)); }); set(t305962, NM(109), t305961, SITE(207585)); t305961; }); });
return undefined;
}
// function 196203
Value w24103(const Call& c) { (void)c;     Value l_124038 = c[0]; Value n3_124039 = c[1]; 
return listed({n3_124039, get(l_124038, NM(91), SITE(207743))});
}
// beside7 196941
Value w24219(const Call& c) { Globals& G = *now_; (void)c;     Value r4_124156 = c[0]; 
(void)({ Value t306696 = get(G.HUD_71, NM(617), SITE(208128)); ({ const Value t306695 = (!truthy(r4_124156) ? TX(2) : (equal(get(r4_124156, NM(91), SITE(208127)), TX(5055)) ? get(r4_124156, NM(91), SITE(208121)) : (truthy(get(r4_124156, NM(1015), SITE(208126))) ? get(r4_124156, NM(91), SITE(208122)) : ({ const Value t306694 = ({ Value t306691; t306691 = ({ const Value t306693 = ({ Value t306692 = G.cars5_6739; element(t306692, get(r4_124156, NM(83), SITE(208123))); }); if (t306693.none()) goto L306690; get(t306693, NM(91), SITE(208124)); }); L306690: t306691; }); truthy(t306694) ? t306694 : get(r4_124156, NM(91), SITE(208125)); })))); set(t306696, NM(432), t306695, SITE(208129)); t306695; }); });
return undefined;
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)f14, "leafwork.js:26 make"},
{(const void*)w29, "leafwork.js:49 function"},
{(const void*)w31, "leafwork.js:53 function"},
{(const void*)w193, "bones.js:31 function"},
{(const void*)f326, "carart.js:1561 shine5"},
{(const void*)f408, "townfolk.js:68 arm3"},
{(const void*)f580, "germanystation.js:117 lit8"},
{(const void*)f582, "alpsview.js:10 flag"},
{(const void*)f619, "window.js:20 box11"},
{(const void*)f631, "germanyland.js:85 gab"},
{(const void*)w639, "germanyland.js:128 function"},
{(const void*)w640, "germanyland.js:128 function"},
{(const void*)f689, "road.js:123 put7"}, {(const void*)w689, "road.js:123 put7"},
{(const void*)f845, "roadfine.js:36 mirror5"},
{(const void*)f884, "roadkit.js:38 every"},
{(const void*)f941, "figure.js:156 alone"},
{(const void*)w987, "figure.js:208 bag"},
{(const void*)w1087, "fauna.js:195 function"},
{(const void*)w1099, "fauna.js:232 function"},
{(const void*)f1213, "stationkinds.js:142 g"},
{(const void*)f1229, "roadstop.js:22 slab4"}, {(const void*)w1229, "roadstop.js:22 slab4"},
{(const void*)w1236, "roadstop.js:34 X"},
{(const void*)f1280, "restplace.js:41 stay"},
{(const void*)w1312, "restplace.js:76 function"},
{(const void*)w1363, "stationlocal.js:70 function"},
{(const void*)g1454, "stationlocal.js:127 function"}, {(const void*)w1454, "stationlocal.js:127 function"},
{(const void*)g1527, "stationwild.js:12 function"}, {(const void*)w1527, "stationwild.js:12 function"},
{(const void*)w1544, "stationwild.js:19 function"},
{(const void*)g1656, "stationwild.js:63 function"}, {(const void*)w1656, "stationwild.js:63 function"},
{(const void*)g1679, "stationrest.js:45 function"}, {(const void*)w1679, "stationrest.js:45 function"},
{(const void*)w1793, "stationmoonrest.js:41 function"},
{(const void*)w1873, "stationmoon.js:31 function"},
{(const void*)f1927, "africabeasts.js:93 leg3"},
{(const void*)f1989, "clouds.js:231 unlike3"},
{(const void*)f2058, "crops.js:20 h4"}, {(const void*)w2058, "crops.js:20 h4"},
{(const void*)w2063, "crops.js:37 function"},
{(const void*)f2117, "roadpaint.js:17 put7"},
{(const void*)f2179, "roadpaint.js:76 mid6"}, {(const void*)w2179, "roadpaint.js:76 mid6"},
{(const void*)w2184, "roadpaint.js:78 function"},
{(const void*)f2300, "roadview.js:393 lumps"},
{(const void*)w2360, "roadview.js:494 function"},
{(const void*)f2370, "roadview.js:515 lay5"},
{(const void*)f2612, "roadview.js:230 turn9"}, {(const void*)w2612, "roadview.js:230 turn9"},
{(const void*)w2640, "roadview.js:320 function"},
{(const void*)w2788, "nevadaview.js:125 function"},
{(const void*)w2801, "nevadaview.js:137 function"},
{(const void*)f2834, "nevadaland.js:52 y"},
{(const void*)w2884, "nevadaland.js:145 function"},
{(const void*)f2911, "nevadacanyon.js:39 edge7"},
{(const void*)f2920, "nevadacanyon.js:49 h4"},
{(const void*)w2939, "nevadacity.js:133 function"},
{(const void*)w2995, "africalittles.js:106 function"},
{(const void*)w3062, "africamarket.js:65 function"},
{(const void*)w3110, "asiaview.js:170 function"},
{(const void*)f3117, "asiaview.js:177 r4"},
{(const void*)f3181, "asiaplaces.js:87 sells"},
{(const void*)w3183, "asiaplaces.js:89 function"},
{(const void*)f3204, "asiaplaces.js:137 r4"}, {(const void*)w3204, "asiaplaces.js:137 r4"},
{(const void*)w3238, "africaplaces.js:97 function"},
{(const void*)w3291, "floridaview.js:304 function"},
{(const void*)f3431, "mooncity.js:45 edge7"},
{(const void*)w3772, "japankit.js:170 function"},
{(const void*)w3822, "japantokyo.js:101 function"},
{(const void*)w3824, "japantokyo.js:105 function"},
{(const void*)f3833, "japantokyo.js:135 flats_"}, {(const void*)w3833, "japantokyo.js:135 flats_"},
{(const void*)f4083, "bridges.js:30 q2"},
{(const void*)w4153, "earth.js:83 function"},
{(const void*)w4255, "stand.js:29 function"},
{(const void*)f4267, "sown.js:27 climbers"},
{(const void*)f4277, "sown.js:39 face7"},
{(const void*)w4293, "sown.js:49 function"},
{(const void*)f4352, "gallery.js:15 lo"}, {(const void*)w4352, "gallery.js:15 lo"},
{(const void*)w4375, "portal.js:37 function"},
{(const void*)f4382, "portal.js:54 lerp"},
{(const void*)f4431, "fans.js:32 X"},
{(const void*)f4435, "fans.js:50 y"},
{(const void*)w4441, "sites.js:287 fields"},
{(const void*)w4562, "stop.js:76 function"},
{(const void*)f4563, "stop.js:86 parkedAt"},
{(const void*)f4567, "form3.js:15 shape9"},
{(const void*)f4573, "form3.js:22 topAt3"},
{(const void*)w4626, "form3.js:145 function"},
{(const void*)w4691, "form3.js:173 function"},
{(const void*)f4775, "lineup.js:10 lamps2"},
{(const void*)w4803, "storypeople.js:35 function"},
{(const void*)f5129, "solid.js:71 hub2"},
{(const void*)w5133, "solid.js:73 f3"},
{(const void*)w5197, "solid.js:108 function"},
{(const void*)f5220, "solid.js:141 m4"}, {(const void*)w5220, "solid.js:141 m4"},
{(const void*)w5305, "pits.js:13 function"},
{(const void*)f5413, "ground.js:34 t"},
{(const void*)w5429, "together.js:19 function"},
{(const void*)f5439, "body.js:60 settle2"},
{(const void*)w5444, "rivals.js:46 function"},
{(const void*)w5507, "board.js:131 function"},
{(const void*)f5519, "echo.js:9 echo"},
{(const void*)f5604, "builder.js:17 chance"},
{(const void*)w5629, "builder.js:51 function"},
{(const void*)f5860, "career.js:677 eventInfo"},
{(const void*)w5872, "career.js:704 function"},
{(const void*)f5892, "career.js:743 k"},
{(const void*)f5957, "career.js:910 car3"}, {(const void*)w5957, "career.js:910 car3"},
{(const void*)w5985, "career.js:937 function"},
{(const void*)w5994, "career.js:948 function"},
{(const void*)w6034, "shoprudy.js:31 function"},
{(const void*)w6055, "shoprudy.js:39 function"},
{(const void*)f6141, "shopollie.js:15 plan6"}, {(const void*)w6141, "shopollie.js:15 plan6"},
{(const void*)w6143, "shopollie.js:20 function"},
{(const void*)w6288, "shophome.js:57 function"},
{(const void*)w6366, "shopshed.js:136 view"},
{(const void*)w6374, "shopshed.js:143 view"},
{(const void*)w6387, "shopshed.js:166 function"},
{(const void*)w6440, "shopshed.js:233 function"},
{(const void*)w6441, "shopshed.js:233 fx"},
{(const void*)w6500, "shopshed.js:285 at"},
{(const void*)f6504, "shopshed.js:292 ribbon"},
{(const void*)w6671, "shopdeal.js:27 function"},
{(const void*)w6709, "shopbig.js:12 function"},
{(const void*)w6736, "shopbig.js:43 function"},
{(const void*)f6790, "careerfield.js:9 ourCar"},
{(const void*)f6880, "main.js:573 endHeat"}, {(const void*)w6880, "main.js:573 endHeat"},
{(const void*)w6969, "draw.js:45 fingerTime"},
{(const void*)f7157, "dials2.js:16 pick7"},
{(const void*)w7174, "dials2.js:53 back"},
{(const void*)w7233, "dials2.js:218 function"},
{(const void*)w7472, "dials.js:248 back"},
{(const void*)w7616, "dials.js:496 bare"},
{(const void*)w7629, "dials.js:537 function"},
{(const void*)w7630, "dials.js:549 ink"},
{(const void*)w7641, "dials.js:578 worn"},
{(const void*)w7823, "report.js:37 function"},
{(const void*)w7913, "motion.js:77 smear"},
{(const void*)w7929, "motion.js:132 edges"},
{(const void*)w8010, "loads.js:35 has"},
{(const void*)w8090, "traffic.js:61 hole"},
{(const void*)w8156, "traffic.js:208 discs"},
{(const void*)w8188, "traffic.js:264 nose"},
{(const void*)w8247, "traffic.js:362 first"},
{(const void*)w8259, "traffic.js:391 function"},
{(const void*)w8296, "traffic.js:464 back"},
{(const void*)w8367, "traffic.js:578 nose"},
{(const void*)w8603, "dusk.js:34 function"},
{(const void*)w8647, "carart.js:1472 function"},
{(const void*)w8748, "young.js:368 bonnet"},
{(const void*)w8763, "young.js:492 draw"},
{(const void*)w8867, "street.js:198 dash"},
{(const void*)w8868, "street.js:207 draw"},
{(const void*)w8895, "street.js:463 bonnet"},
{(const void*)w8912, "icons.js:5 sec3"},
{(const void*)w9008, "cars3.js:83 dash"},
{(const void*)w9021, "cars3.js:200 dash"},
{(const void*)w9142, "hoods.js:34 draw"},
{(const void*)w9160, "hoods.js:64 draw"},
{(const void*)w9202, "ends.js:4 function"},
{(const void*)w9297, "eight.js:75 function"},
{(const void*)w9340, "cars2.js:57 door"},
{(const void*)w9470, "townside.js:58 floor"},
{(const void*)w9531, "many.js:27 townAt"},
{(const void*)w9551, "water.js:41 pick"},
{(const void*)w9558, "water.js:57 level"},
{(const void*)f9620, "germanyview.js:91 lo"},
{(const void*)w9642, "germanchurches.js:12 gothic"},
{(const void*)w9653, "germanchurches.js:38 draw"},
{(const void*)w9954, "germanysights.js:7 chimney"},
{(const void*)w10016, "germanysights.js:133 function"},
{(const void*)w10071, "germanyland.js:52 court"},
{(const void*)w10206, "germanylittles.js:103 function"},
{(const void*)f10243, "road.js:7 r4"}, {(const void*)w10243, "road.js:7 r4"},
{(const void*)w10336, "roadcars.js:91 nameOf"},
{(const void*)w10378, "roadkit.js:8 kitOf4"},
{(const void*)w10571, "roadhand.js:108 tell"},
{(const void*)w10608, "roadround.js:36 ours"},
{(const void*)w10670, "traffic.js:72 touch"},
{(const void*)w10708, "traffic.js:173 third"},
{(const void*)w10720, "roadlife.js:4 P4"},
{(const void*)w10742, "roadage.js:44 worn2"},
{(const void*)w10753, "roadage.js:53 function"},
{(const void*)f10787, "roadage.js:90 near15"}, {(const void*)w10787, "roadage.js:90 near15"},
{(const void*)f10801, "roadage.js:105 on14"}, {(const void*)w10801, "roadage.js:105 on14"},
{(const void*)w10835, "roadage.js:161 function"},
{(const void*)w10917, "figure.js:69 cheer"},
{(const void*)w11156, "stationroom.js:24 function"},
{(const void*)w11178, "stationkinds.js:20 say2"},
{(const void*)w11214, "stationkinds.js:129 function"},
{(const void*)w11240, "roadstop.js:99 shop"},
{(const void*)w11290, "roadstop.js:195 capOf"},
{(const void*)g11382, "stationplays.js:88 function"}, {(const void*)w11382, "stationplays.js:88 function"},
{(const void*)g11443, "stationplays.js:123 function"}, {(const void*)w11443, "stationplays.js:123 function"},
{(const void*)w11469, "stationlife.js:26 life"},
{(const void*)w11563, "stationlife.js:160 function"},
{(const void*)w11679, "stationlife.js:263 crate"},
{(const void*)w11708, "roadsky.js:34 step"},
{(const void*)w11739, "roadherd.js:17 function"},
{(const void*)w11790, "shopthings.js:1 can"},
{(const void*)w11807, "shopthings.js:1 hoistHook"},
{(const void*)w11884, "cloudpaint.js:182 function"},
{(const void*)w11942, "clouds.js:190 next"},
{(const void*)w12112, "weatherview.js:81 road"},
{(const void*)w12234, "shopthings.js:120 hubclock"},
{(const void*)w12266, "shopwrecks.js:6 function"},
{(const void*)w12287, "shopwrecks.js:78 blown"},
{(const void*)w12310, "shopwrecks.js:110 function"},
{(const void*)w12347, "roaddust.js:6 function"},
{(const void*)w12392, "skytable.js:5 un"},
{(const void*)w12511, "roadview.js:166 function"},
{(const void*)w12552, "alpssights.js:51 threepeaks"},
{(const void*)w12582, "alpssights.js:102 marble"},
{(const void*)w12652, "alpsland.js:19 dolomites"},
{(const void*)w12662, "alpsland.js:25 function"},
{(const void*)w12729, "alpslittles.js:8 heap2"},
{(const void*)w12887, "nevadaview.js:215 trailers"},
{(const void*)w13001, "nevadaland.js:26 blob"},
{(const void*)w13195, "nevadasights.js:102 function"},
{(const void*)w13302, "nevadalittles.js:63 function"},
{(const void*)w13522, "africaplants.js:31 aloe"},
{(const void*)w13581, "africalittles.js:27 van"},
{(const void*)w13690, "africaview.js:21 function"},
{(const void*)f13763, "africaview.js:152 mat5"}, {(const void*)w13763, "africaview.js:152 mat5"},
{(const void*)f13770, "africaview.js:162 mat5"},
{(const void*)w13801, "stalls.js:38 board5"},
{(const void*)w13824, "africamarket.js:21 function"},
{(const void*)w13853, "africamarket.js:43 lanterns"},
{(const void*)w13874, "asiaview.js:9 near6"},
{(const void*)w14012, "asiaview.js:335 ledboards"},
{(const void*)w14145, "asiaplaces.js:199 function"},
{(const void*)w14180, "asiaplaces.js:245 foodcarts"},
{(const void*)w14197, "africaplaces.js:11 function"},
{(const void*)w14220, "africaplaces.js:128 ringlight"},
{(const void*)w14261, "africaplaces.js:172 dhowyard"},
{(const void*)w14326, "africa.js:14 function"},
{(const void*)w14338, "africa.js:32 byNorth"},
{(const void*)w14363, "africa.js:120 species"},
{(const void*)w14480, "asia.js:39 snow"},
{(const void*)w14690, "floridaview.js:349 function"},
{(const void*)w14823, "floridaplaces.js:233 padrow"},
{(const void*)w14848, "floridaplaces.js:256 function"},
{(const void*)w14856, "floridaplaces.js:268 paddleboards"},
{(const void*)w14863, "floridaplaces.js:276 son"},
{(const void*)w14945, "florida.js:59 function"},
{(const void*)w14995, "moonlock.js:28 function"},
{(const void*)w15004, "moonplace.js:14 function"},
{(const void*)f15055, "moonstamp.js:60 R6"},
{(const void*)w15253, "moonsky.js:62 dot2"},
{(const void*)w15273, "moonlockview.js:27 racks"},
{(const void*)w15430, "dreamview.js:159 bouldertrack"},
{(const void*)w15490, "japankit.js:47 soft6"},
{(const void*)w15599, "japantokyo.js:224 shine3"},
{(const void*)f15639, "japanplaces.js:25 H7"},
{(const void*)w15678, "japanplaces.js:62 fishharbour"},
{(const void*)w15766, "japanlittles.js:67 ricework"},
{(const void*)w15794, "japanlittles.js:92 policebox"},
{(const void*)w15808, "japanlittles.js:107 function"},
{(const void*)w15851, "japanlittles.js:152 trafficlight"},
{(const void*)w16000, "stamps.js:41 sheetOf"},
{(const void*)f16169, "rails.js:28 end2"},
{(const void*)w16171, "rails.js:28 function"},
{(const void*)f16184, "rails.js:62 place9"},
{(const void*)w16302, "sites.js:135 cones"},
{(const void*)w16311, "sites.js:141 tyres"},
{(const void*)w16321, "sites.js:146 bricks"},
{(const void*)f16489, "moon.js:50 across4"}, {(const void*)w16489, "moon.js:50 across4"},
{(const void*)w16515, "moon.js:74 function"},
{(const void*)w16681, "moon.js:175 free"},
{(const void*)w16861, "lines.js:15 quad"},
{(const void*)f17010, "scene.js:202 key7"},
{(const void*)w17014, "scene.js:202 function"},
{(const void*)w17097, "scene.js:278 function"},
{(const void*)f17116, "scene.js:291 up6"},
{(const void*)f17131, "scene.js:305 X_"},
{(const void*)w17172, "scene.js:366 function"},
{(const void*)w17195, "scene.js:391 ashore"},
{(const void*)w17315, "skin.js:6 blur2"},
{(const void*)w17324, "solid.js:165 norm2"},
{(const void*)w17329, "solid.js:168 function"},
{(const void*)w17372, "out.js:43 function"},
{(const void*)f17440, "mirror.js:24 back6"},
{(const void*)w17447, "rows.js:4 widthOf"},
{(const void*)f17609, "others.js:64 P15"}, {(const void*)w17609, "others.js:64 P15"},
{(const void*)w17746, "view.js:150 facing"},
{(const void*)w17822, "glass.js:7 ease8"},
{(const void*)w17898, "scene.js:128 wave"},
{(const void*)w17952, "scene.js:279 reset"},
{(const void*)w18027, "scene.js:601 panelled"},
{(const void*)w18051, "scene.js:649 front"},
{(const void*)w18086, "crash.js:87 strip6"},
{(const void*)w18110, "ride.js:13 rest"},
{(const void*)w18223, "profile.js:8 set"},
{(const void*)w18242, "names.js:6 called"},
{(const void*)w18318, "together.js:18 back4"},
{(const void*)w18372, "pace.js:9 carOf"},
{(const void*)w18381, "pace.js:28 revved"},
{(const void*)w18609, "surroundlife.js:17 function"},
{(const void*)w18629, "surroundlife.js:37 function"},
{(const void*)w18638, "surroundlife.js:47 function"},
{(const void*)w18651, "surroundlife.js:60 function"},
{(const void*)w18949, "surround.js:161 function"},
{(const void*)w19066, "station.js:47 function"},
{(const void*)w19171, "radio.js:31 turn"},
{(const void*)w19204, "announcer.js:39 function"},
{(const void*)w19220, "announcer.js:62 function"},
{(const void*)f19335, "stage.js:92 cup4"},
{(const void*)w19467, "venue.js:151 function"},
{(const void*)f19487, "venue.js:168 poly2"},
{(const void*)w19564, "echo.js:5 fades"},
{(const void*)w19576, "roadaid.js:61 constructor"},
{(const void*)w19595, "cast.js:7 function"},
{(const void*)w19607, "bend.js:9 fresh"},
{(const void*)w19755, "tour.js:225 strip6"},
{(const void*)f19788, "tour.js:286 cell3"},
{(const void*)w19828, "jpg.js:29 code"},
{(const void*)w19914, "pad.js:40 axis"},
{(const void*)w19918, "pad.js:50 function"},
{(const void*)w19979, "fed.js:37 function"},
{(const void*)w19984, "heat.js:26 unlike2"},
{(const void*)w19987, "heat.js:34 function"},
{(const void*)w20003, "heat.js:52 wake"},
{(const void*)w20049, "story.js:53 ask"},
{(const void*)w20091, "story.js:127 tease"},
{(const void*)w20096, "story.js:135 log"},
{(const void*)w20178, "story.js:280 log"},
{(const void*)w20205, "story.js:327 lines"},
{(const void*)w20354, "career.js:83 bikey"},
{(const void*)w20363, "career.js:115 faultCost"},
{(const void*)w20364, "career.js:115 canHave"},
{(const void*)w20550, "career.js:498 function"},
{(const void*)w20582, "career.js:505 function"},
{(const void*)w20663, "career.js:604 function"},
{(const void*)w20838, "career.js:1017 function"},
{(const void*)w20859, "career.js:1028 function"},
{(const void*)w20922, "career.js:1073 hold"},
{(const void*)w20943, "careerrun.js:18 function"},
{(const void*)w20967, "careerrun.js:67 restore"},
{(const void*)w21011, "shoprudy.js:1 still"},
{(const void*)w21161, "shopollie.js:1 star"},
{(const void*)w21224, "shopollie.js:100 function"},
{(const void*)w21299, "shopollie.js:181 at"},
{(const void*)w21314, "shopollie.js:184 at"},
{(const void*)w21324, "shopollie.js:188 function"},
{(const void*)w21335, "shopollie.js:192 function"},
{(const void*)w21468, "shophome.js:89 function"},
{(const void*)w21512, "shophome.js:131 function"},
{(const void*)w21558, "shopshed.js:5 rng6"},
{(const void*)w21665, "shopshed.js:161 dead"},
{(const void*)w21706, "shopacts.js:169 function"},
{(const void*)w21760, "shoplife.js:28 at"},
{(const void*)w21800, "shoplife.js:39 function"},
{(const void*)w21869, "shopvoice.js:51 has"},
{(const void*)w21887, "shopsound.js:20 constructor"},
{(const void*)w21987, "shop.js:74 function"},
{(const void*)w22024, "shop.js:112 function"},
{(const void*)w22049, "shopview.js:21 shows"},
{(const void*)w22115, "shopdeal.js:58 look5"},
{(const void*)w22218, "firstplaces.js:30 base"},
{(const void*)w22289, "firstplaces.js:160 lamps"},
{(const void*)w22356, "firstevening.js:142 plant"},
{(const void*)w22420, "tin.js:16 function"},
{(const void*)w22421, "tin.js:16 function"},
{(const void*)w22429, "tin.js:43 busy"},
{(const void*)w22551, "weekcard.js:56 lines6"},
{(const void*)w22619, "weekcard.js:120 live"},
{(const void*)w22678, "weekcard.js:157 live"},
{(const void*)w22713, "weekcard.js:182 function"},
{(const void*)w22784, "storyart.js:37 function"},
{(const void*)w22818, "storyart.js:70 chalk"},
{(const void*)w22890, "storyart.js:114 back"},
{(const void*)w23065, "storyart.js:197 live"},
{(const void*)w23128, "storyart.js:220 sweet"},
{(const void*)w23304, "roadcards.js:58 host3"},
{(const void*)w23306, "roadcards.js:59 base10"},
{(const void*)w23323, "roadcards.js:71 function"},
{(const void*)w23396, "careerview.js:14 h3"},
{(const void*)w23425, "careerview.js:85 goto"},
{(const void*)w23562, "careerview.js:252 function"},
{(const void*)w23615, "storyvoice.js:20 say"},
{(const void*)w23898, "main.js:418 quick"},
{(const void*)w23923, "main.js:432 sound"},
{(const void*)w23945, "main.js:447 onHands"},
{(const void*)w24057, "main.js:552 named"},
{(const void*)w24103, "main.js:563 function"},
{(const void*)w24219, "main.js:670 beside7"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
