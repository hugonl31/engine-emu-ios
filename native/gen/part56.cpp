#include "game.hpp"
// make2 7953
Value f71(Value name_6697, Value sh2_6698, double s2_6699) { Globals& G = *now_; 
Value kind3_6700 = element(G.KIND_252, name_6697); Value out7_6701 = made(SHAPE(14), {Value(array()), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), Value(array()), Value(array())});
if (!truthy(kind3_6700)) {
return null;
}
Value all6_6702 = ({ const Value t631 = get(sh2_6698, NM(184), SITE(500)); truthy(t631) ? t631 : listed({sh2_6698}); }); Value low9_6703 = (truthy(get(sh2_6698, NM(185), SITE(502))) ? element(({ const Value t632[] = {listed({get(sh2_6698, NM(185), SITE(501))})}; call(G.box_256, undefined, t632, uint32_t(1)); }), 3.0) : Value(((equal(name_6697, TX(77)) || equal(kind3_6700, TX(78))) ? 0.0 : 0.1))); Value leafy_6705 = (equal(lengthOf(all6_6702, SITE(504)), Value(1.0)) ? all6_6702 : ({ const Value t633 = all6_6702; ({ const Value t634[] = {Value(function(w73, "", 1, {kind3_6700, sh2_6698, all6_6702, name_6697}, 2))}; invoke(t633, NM(4), SITE(503), t634, uint32_t(1)); }); })); Value wood4_6706 = (less(lengthOf(all6_6702, SITE(506)), Value(1.0), 1) ? ({ const Value t635 = all6_6702; ({ const Value t636[] = {Value(function(w74, "", 1, {sh2_6698, all6_6702, name_6697, kind3_6700}, 2))}; invoke(t635, NM(4), SITE(505), t636, uint32_t(1)); }); }) : Value(array()));
if (!truthy(lengthOf(leafy_6705, SITE(507)))) {
return null;
}
const Value t638 = listOf(({ const Value t637[] = {leafy_6705}; call(G.box_256, undefined, t637, uint32_t(1)); })); Value x02_6707 = element(t638, 0.0); Value x12_6708 = element(t638, 1.0); Box* y02_6709 = box(element(t638, 2.0)); Value y12_6710 = element(t638, 3.0);
if (!truthy(get(sh2_6698, NM(184), SITE(508)))) {
(void)(y02_6709->v = Value(Jmax(num(y02_6709->v), num(low9_6703))));
}
double W6_6711 = (num(x12_6708) - num(x02_6707)); double H5_6712 = (num(y12_6710) - num(y02_6709->v));
if (equal(kind3_6700, TX(79))) {
{
double r_6732 = (Jmin(W6_6711, (H5_6712 * 1.3)) * ((equal(name_6697, TX(77)) || equal(name_6697, TX(80))) ? 0.17 : 0.135)); double G14_6733 = (r_6732 * 1.55);
double i_6734 = 0.0;
{ Value gy_6735 = add(y02_6709->v, Value((r_6732 * 0.5)));
for (; less(gy_6735, y12_6710, 0); (void)(gy_6735 = add(gy_6735, Value((G14_6733 * 0.8))))) {
{ Value gx_6736 = ({ Value t641 = add(x02_6707, Value((r_6732 * 0.4))); add(t641, Value(((double(i32(i_6734) & i32(1.0)) * G14_6733) * 0.5))); });
for (; less(gx_6736, x12_6708, 0); (void)(gx_6736 = add(gx_6736, Value(G14_6733)))) {
{
(i_6734 = (i_6734 + 1.0));
Value cx_6737 = ({ Value t642 = gx_6736; add(t642, Value((((num(f77(Value(i_6734), 1.0, s2_6699)) - 0.5) * G14_6733) * 1.15))); }); Value cy_6738 = ({ Value t643 = gy_6735; add(t643, Value((((num(f77(Value(i_6734), 2.0, s2_6699)) - 0.5) * G14_6733) * 1.2))); });
if ((!truthy(f75(cx_6737, cy_6738, y02_6709, leafy_6705)) || less(f77(Value(i_6734), 3.0, s2_6699), Value(0.2), 0))) {
continue;
}
double R3_6739 = (r_6732 * (0.55 + (0.85 * num(f77(Value(i_6734), 4.0, s2_6699))))); double up6_6740 = ((num(cy_6738) - num(y02_6709->v)) / H5_6712);
if (truthy(({ const Value t644 = f75(cx_6737, Value((num(cy_6738) - (R3_6739 * 0.5))), y02_6709, leafy_6705); !truthy(t644) ? t644 : Value(less(f77(Value(i_6734), 5.0, s2_6699), Value((1.05 - (0.5 * up6_6740))), 0)); }))) {
{
Value l_6741 = Value(array()); double tilt2_6742 = ((num(f77(Value(i_6734), 8.0, s2_6699)) - 0.5) * 0.5); double A3_6743 = (1.08 + (0.16 * num(f77(Value(i_6734), 7.0, s2_6699)))); double B8_6744 = (0.84 - (0.22 * num(f77(Value(i_6734), 9.0, s2_6699))));
{ double e_6745 = 0.0;
for (; (e_6745 <= 5.0); (e_6745 = (e_6745 + 1.0))) {
{
double a2_6746 = (M_PI * (A3_6743 + ((B8_6744 * e_6745) / 5.0)));
(void)({ const Value t646 = l_6741; ({ const Value t647[] = {listed({add(cx_6737, Value((std::cos(a2_6746) * R3_6739))), add(add(cy_6738, Value(((std::sin(a2_6746) * R3_6739) * 0.74))), Value(((std::cos(a2_6746) * R3_6739) * tilt2_6742)))})}; invoke(t646, NM(5), SITE(509), t647, uint32_t(1)); }); });
}
} }
{ double e_6747 = 4.0;
for (; (e_6747 > 0.0); (e_6747 = (e_6747 - 1.0))) {
{
double a2_6748 = (M_PI * (A3_6743 + ((B8_6744 * e_6747) / 5.0))); Value v_6749 = ({ Value t650 = listed({Value(0.5), Value(0.38), Value(0.56), Value(0.4)}); element(t650, double(i32(({ double t649 = e_6747; (t649 + i_6734); })) & i32(3.0))); });
(void)({ const Value t651 = l_6741; ({ const Value t652[] = {listed({add(cx_6737, Value(((std::cos(a2_6748) * R3_6739) * 0.9))), add(add(cy_6738, Value(((std::sin(a2_6748) * R3_6739) * num(v_6749)))), Value(((std::cos(a2_6748) * R3_6739) * tilt2_6742)))})}; invoke(t651, NM(5), SITE(510), t652, uint32_t(1)); }); });
}
} }
(void)({ const Value t653 = get(out7_6701, NM(179), SITE(511)); ({ const Value t654[] = {f78(cx_6737, cy_6738, l_6741, y02_6709, leafy_6705)}; invoke(t653, NM(5), SITE(512), t654, uint32_t(1)); }); });
}
}
for (Walk t655(listed({Value(0.0), Value(1.0)})); t655.next();) { Value o_6750 = t655.now();
{
double d_6751 = (truthy(o_6750) ? 1.0 : (-1.0)); Value side7_6752 = ({ const Value t656[] = {Value((0.5 + ((d_6751 * (num(cx_6737) - (num(add(x02_6707, x12_6708)) / 2.0))) / W6_6711)))}; call(G.clamp_25, undefined, t656, uint32_t(1)); });
if (({ Value t657 = f77(Value(i_6734), 6.0, s2_6699); less(t657, Value(((0.16 + (0.5 * up6_6740)) + (0.42 * num(side7_6752)))), 1); })) {
continue;
}
Value l_6753 = Value(array()); double m3_6754 = (M_PI * (0.5 - (d_6751 * 0.13)));
{ double e_6755 = 0.0;
for (; (e_6755 <= 5.0); (e_6755 = (e_6755 + 1.0))) {
{
double a2_6756 = (m3_6754 + (((e_6755 / 5.0) - 0.5) * 2.1));
(void)({ const Value t659 = l_6753; ({ const Value t660[] = {listed({add(cx_6737, Value(((std::cos(a2_6756) * R3_6739) * (truthy(double(i32(e_6755) & i32(1.0))) ? 1.02 : 0.86)))), add(cy_6738, Value(((std::sin(a2_6756) * R3_6739) * (truthy(double(i32(e_6755) & i32(1.0))) ? 0.84 : 0.7))))})}; invoke(t659, NM(5), SITE(513), t660, uint32_t(1)); }); });
}
} }
{ double e_6757 = 4.0;
for (; (e_6757 > 0.0); (e_6757 = (e_6757 - 1.0))) {
{
double a2_6758 = (m3_6754 + (((e_6757 / 5.0) - 0.5) * 2.1));
(void)({ const Value t662 = l_6753; ({ const Value t663[] = {listed({add(cx_6737, Value(((std::cos(a2_6758) * R3_6739) * 0.6))), add(cy_6738, Value(((std::sin(a2_6758) * R3_6739) * (truthy(double(i32(e_6757) & i32(1.0))) ? 0.34 : 0.44))))})}; invoke(t662, NM(5), SITE(514), t663, uint32_t(1)); }); });
}
} }
(void)({ const Value t664 = element(get(out7_6701, NM(180), SITE(515)), o_6750); ({ const Value t665[] = {f78(cx_6737, cy_6738, l_6753, y02_6709, leafy_6705)}; invoke(t664, NM(5), SITE(516), t665, uint32_t(1)); }); });
}
}
{ double e_6759 = 0.0;
for (; (e_6759 < 2.0); (e_6759 = (e_6759 + 1.0))) {
{
double a2_6760 = ({ Value t668 = ({ double t667 = i_6734; f77(Value(t667), (10.0 + e_6759), s2_6699); }); (num(t668) * G.TAU5_251); }); Value x_6761 = add(cx_6737, Value(((std::cos(a2_6760) * R3_6739) * 1.05))); Value y_6762 = add(cy_6738, Value(((std::sin(a2_6760) * R3_6739) * 0.8))); double q2_6763 = (r_6732 * (0.15 + (0.08 * num(({ double t669 = i_6734; f77(Value(t669), (14.0 + e_6759), s2_6699); }))))); double t_6764 = (num(({ double t670 = i_6734; f77(Value(t670), (17.0 + e_6759), s2_6699); })) * 3.0);
if (!truthy(f75(x_6761, y_6762, y02_6709, leafy_6705))) {
continue;
}
Value l_6765 = listed({listed({Value((num(x_6761) - (std::cos(t_6764) * q2_6763))), Value((num(y_6762) - (std::sin(t_6764) * q2_6763)))}), listed({add(x_6761, Value(((std::sin(t_6764) * q2_6763) * 0.5))), Value((num(y_6762) - ((std::cos(t_6764) * q2_6763) * 0.5)))}), listed({add(x_6761, Value((std::cos(t_6764) * q2_6763))), add(y_6762, Value(((std::sin(t_6764) * q2_6763) * 1.3)))})});
if (({ double t672 = ((num(y_6762) - num(y02_6709->v)) / H5_6712); (t672 > (0.3 + (0.4 * num(({ double t671 = i_6734; f77(Value(t671), (20.0 + e_6759), s2_6699); }))))); })) {
for (Walk t673(listed({Value(0.0), Value(1.0)})); t673.next();) { Value o_6766 = t673.now();
{
if (less(({ const Value t674[] = {Value((0.5 + (({ double t675 = (truthy(o_6766) ? 1.0 : (-1.0)); (t675 * (num(x_6761) - (num(add(x02_6707, x12_6708)) / 2.0))); }) / W6_6711)))}; call(G.clamp_25, undefined, t674, uint32_t(1)); }), Value(0.35), 1)) {
(void)({ const Value t676 = element(get(out7_6701, NM(181), SITE(517)), o_6766); ({ const Value t677[] = {l_6765}; invoke(t676, NM(5), SITE(518), t677, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t678 = get(out7_6701, NM(179), SITE(519)); ({ const Value t679[] = {l_6765}; invoke(t678, NM(5), SITE(520), t679, uint32_t(1)); }); });
}
}
} }
}
} }
} }
(void)({ const Value t680 = leafy_6705; ({ const Value t681[] = {Value(function(w80, "", 2, {Value(r_6732), Value(reinterpret_cast<uint64_t>(y02_6709), 0), Value(H5_6712), wood4_6706, out7_6701, Value(s2_6699), leafy_6705}, 2))}; invoke(t680, NM(12), SITE(521), t681, uint32_t(1)); }); });
}
} else {
if (equal(kind3_6700, TX(81))) {
{
double n3_6790 = ((H5_6712 > 0.7) ? 9.0 : 6.0);
{ double i_6791 = 0.0;
for (; (i_6791 < n3_6790); (i_6791 = (i_6791 + 1.0))) {
{
Value y_6792 = ({ Value t684 = y02_6709->v; add(t684, Value((H5_6712 * (0.04 + ((0.88 * ({ double t683 = i_6791; (t683 + (0.35 * num(f77(Value(i_6791), 1.0, s2_6699)))); })) / n3_6790))))); }); Value g_6793 = ({ const Value t685[] = {leafy_6705, y_6792, Value(1.0)}; call(G.span2_257, undefined, t685, uint32_t(3)); });
if (!truthy(g_6793)) {
continue;
}
const Value t686 = listOf(g_6793); Value a2_6794 = element(t686, 0.0); Value b_6795 = element(t686, 1.0); double w_6796 = (num(b_6795) - num(a2_6794)); double mid6_6797 = (num(add(a2_6794, b_6795)) / 2.0); double d_6798 = ((H5_6712 / n3_6790) * 0.5);
if ((w_6796 < 0.03)) {
continue;
}
double k_6799 = double(i32(Jmax(4.0, Jround((w_6796 / 0.035)))) | i32(1.0)); Value l_6800 = Value(array());
{ double e_6801 = 0.0;
for (; (e_6801 <= k_6799); (e_6801 = (e_6801 + 1.0))) {
{
double u_6802 = (e_6801 / k_6799);
(void)({ const Value t688 = l_6800; ({ const Value t689[] = {listed({({ const Value t690[] = {a2_6794, b_6795, Value((0.05 + (0.9 * u_6802)))}; call(G.mix_26, undefined, t690, uint32_t(3)); }), add(add(y_6792, Value(((d_6798 * 0.5) * std::sin((M_PI * u_6802))))), Value((d_6798 * 0.1)))})}; invoke(t688, NM(5), SITE(522), t689, uint32_t(1)); }); });
}
} }
{ double e_6803 = k_6799;
for (; (e_6803 >= 0.0); (e_6803 = (e_6803 - 1.0))) {
{
double u_6804 = (e_6803 / k_6799);
(void)({ const Value t692 = l_6800; ({ const Value t693[] = {listed({({ const Value t694[] = {a2_6794, b_6795, Value((0.05 + (0.9 * u_6804)))}; call(G.mix_26, undefined, t694, uint32_t(3)); }), Value(({ Value t697 = add(y_6792, Value(((d_6798 * 0.5) * std::sin((M_PI * u_6804))))); (num(t697) - ({ double t696 = (d_6798 * (truthy(double(i32(e_6803) & i32(1.0))) ? 0.95 : 0.3)); (t696 * (0.7 + (0.5 * num(f77(Value(({ double t695 = (i_6791 * 20.0); (t695 + e_6803); })), 2.0, s2_6699))))); })); }))})}; invoke(t692, NM(5), SITE(523), t693, uint32_t(1)); }); });
}
} }
(void)({ const Value t698 = get(out7_6701, NM(179), SITE(524)); ({ const Value t699[] = {({ const Value t700 = l_6800; ({ const Value t701[] = {Value(function(w83, "", 1, {Value(mid6_6797), Value(reinterpret_cast<uint64_t>(y02_6709), 0), leafy_6705}, 2))}; invoke(t700, NM(41), SITE(525), t701, uint32_t(1)); }); })}; invoke(t698, NM(5), SITE(526), t699, uint32_t(1)); }); });
for (Walk t702(listed({Value(0.0), Value(1.0)})); t702.next();) { Value o_6806 = t702.now();
{
double D9_6807 = (truthy(o_6806) ? 1.0 : (-1.0)); Value E2_6808 = (truthy(o_6806) ? b_6795 : a2_6794);
{ double e_6809 = 0.0;
for (; (e_6809 < 3.0); (e_6809 = (e_6809 + 1.0))) {
{
double u_6810 = ({ double t705 = (0.1 + (0.3 * e_6809)); (t705 + (0.12 * num(f77(Value(({ double t704 = (i_6791 * 9.0); (t704 + e_6809); })), 3.0, s2_6699)))); }); Value x_6811 = ({ const Value t706[] = {E2_6808, Value(mid6_6797), Value(u_6810)}; call(G.mix_26, undefined, t706, uint32_t(3)); }); double z_6812 = (w_6796 * 0.15); Value v_6813 = add(y_6792, Value((d_6798 * (0.95 + (0.5 * u_6810)))));
if (truthy(f75(x_6811, v_6813, y02_6709, leafy_6705))) {
(void)({ const Value t707 = element(get(out7_6701, NM(180), SITE(527)), o_6806); ({ const Value t708[] = {f78(x_6811, v_6813, listed({listed({Value((num(x_6811) - (D9_6807 * z_6812))), add(v_6813, Value((d_6798 * 0.34)))}), listed({add(x_6811, Value(((D9_6807 * z_6812) * 0.2))), add(v_6813, Value((d_6798 * 0.12)))}), listed({add(x_6811, Value(((D9_6807 * z_6812) * 0.9))), Value((num(v_6813) - (d_6798 * 0.34)))}), listed({add(x_6811, Value(((D9_6807 * z_6812) * 0.1))), Value((num(v_6813) - (d_6798 * 0.16)))}), listed({Value((num(x_6811) - ((D9_6807 * z_6812) * 0.5))), add(v_6813, Value((d_6798 * 0.06)))})}), y02_6709, leafy_6705)}; invoke(t707, NM(5), SITE(528), t708, uint32_t(1)); }); });
}
}
} }
}
}
}
} }
}
} else {
if (equal(kind3_6700, TX(82))) {
{
(void)({ const Value t709 = leafy_6705; ({ const Value t710[] = {Value(function(w84, "", 2, {low9_6703, sh2_6698, out7_6701, Value(s2_6699)}, 2))}; invoke(t709, NM(12), SITE(529), t710, uint32_t(1)); }); });
}
} else {
if (equal(kind3_6700, TX(83))) {
{
{ double i_6843 = 0.0;
for (; (i_6843 < 34.0); (i_6843 = (i_6843 + 1.0))) {
{
Value y_6844 = ({ const Value t712[] = {add(y02_6709->v, Value(0.03)), Value((num(y12_6710) - 0.1)), Value((i_6843 / 34.0))}; call(G.mix_26, undefined, t712, uint32_t(3)); }); Value g_6845 = ({ const Value t713[] = {leafy_6705, y_6844, Value(1.0)}; call(G.span2_257, undefined, t713, uint32_t(3)); });
if (!truthy(g_6845)) {
continue;
}
double u_6846 = (0.1 + (0.8 * num(f77(Value(i_6843), 1.0, s2_6699)))); Value x_6847 = ({ const Value t714[] = {element(g_6845, 0.0), element(g_6845, 1.0), Value(u_6846)}; call(G.mix_26, undefined, t714, uint32_t(3)); }); double w_6848 = (({ Value t715 = element(g_6845, 1.0); (num(t715) - num(element(g_6845, 0.0))); }) * 0.09); double z_6849 = (0.05 + (0.05 * num(f77(Value(i_6843), 2.0, s2_6699)))); Value l_6850 = f78(x_6847, y_6844, listed({listed({Value((num(x_6847) - (w_6848 * 0.4))), Value((num(y_6844) - (z_6849 * 0.5)))}), listed({Value((num(x_6847) - w_6848)), add(y_6844, Value((z_6849 * 0.2)))}), listed({add(x_6847, Value((w_6848 * 0.2))), add(y_6844, Value(z_6849))}), listed({add(x_6847, Value(w_6848)), add(y_6844, Value((z_6849 * 0.1)))})}), y02_6709, leafy_6705);
if ((Jmod(i_6843, 3.0) == 0.0)) {
(void)({ const Value t716 = get(out7_6701, NM(179), SITE(530)); ({ const Value t717[] = {l_6850}; invoke(t716, NM(5), SITE(531), t717, uint32_t(1)); }); });
} else {
for (Walk t718(listed({Value(0.0), Value(1.0)})); t718.next();) { Value o_6851 = t718.now();
if (((truthy(o_6851) ? u_6846 : (1.0 - u_6846)) > 0.45)) {
(void)({ const Value t719 = element(get(out7_6701, NM(180), SITE(532)), o_6851); ({ const Value t720[] = {l_6850}; invoke(t719, NM(5), SITE(533), t720, uint32_t(1)); }); });
}
}
}
}
} }
}
} else {
if (equal(kind3_6700, TX(84))) {
{
for (Walk t721((truthy(lengthOf(leafy_6705, SITE(534))) ? leafy_6705 : all6_6702)); t721.next();) { Value l_6852 = t721.now();
{
const Value t723 = listOf(({ const Value t722[] = {listed({l_6852})}; call(G.box_256, undefined, t722, uint32_t(1)); })); Value a2_6853 = element(t723, 0.0); Value b_6854 = element(t723, 1.0); Value d_6855 = element(t723, 2.0); Value e_6856 = element(t723, 3.0);
if (({ double t724 = (num(e_6856) - num(d_6855)); (t724 < ((num(b_6854) - num(a2_6853)) * 0.8)); })) {
continue;
}
double N8_6857 = 3.0;
{ double i_6858 = 1.0;
for (; (i_6858 <= N8_6857); (i_6858 = (i_6858 + 1.0))) {
{
Value x_6859 = ({ const Value t726[] = {a2_6853, b_6854, Value((i_6858 / (N8_6857 + 1.0)))}; call(G.mix_26, undefined, t726, uint32_t(3)); }); Value g_6860 = ({ const Value t727[] = {listed({l_6852}), x_6859, Value(0.0)}; call(G.span2_257, undefined, t727, uint32_t(3)); });
if ((!truthy(g_6860) || (({ Value t728 = element(g_6860, 1.0); (num(t728) - num(element(g_6860, 0.0))); }) < 0.06))) {
continue;
}
double w_6861 = ((num(b_6854) - num(a2_6853)) * 0.035); Value v_6862 = listed({listed({Value((num(x_6859) - w_6861)), add(element(g_6860, 0.0), Value(0.005))}), listed({Value((num(x_6859) - w_6861)), Value((num(element(g_6860, 1.0)) - 0.02))}), listed({add(x_6859, Value(w_6861)), Value((num(element(g_6860, 1.0)) - 0.02))}), listed({add(x_6859, Value(w_6861)), add(element(g_6860, 0.0), Value(0.005))})});
(void)({ const Value t729 = get(out7_6701, NM(179), SITE(535)); ({ const Value t730[] = {v_6862}; invoke(t729, NM(5), SITE(536), t730, uint32_t(1)); }); });
for (Walk t731(listed({Value(0.0), Value(1.0)})); t731.next();) { Value o_6863 = t731.now();
if (({ double t732 = i_6858; (t732 == (truthy(o_6863) ? N8_6857 : 1.0)); })) {
(void)({ const Value t733 = element(get(out7_6701, NM(180), SITE(537)), o_6863); ({ const Value t734[] = {({ const Value t735 = v_6862; ({ const Value t736[] = {Value(function(w87, "", 1, {o_6863, Value(w_6861)}, 2))}; invoke(t735, NM(41), SITE(538), t736, uint32_t(1)); }); })}; invoke(t733, NM(5), SITE(539), t734, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} else {
if (equal(kind3_6700, TX(78))) {
{
{ double i_6865 = 0.0;
for (; (i_6865 < 4.0); (i_6865 = (i_6865 + 1.0))) {
{
Value x_6866 = ({ const Value t738[] = {x02_6707, x12_6708, Value(({ double t739 = (0.18 + (0.2 * i_6865)); (t739 + (0.1 * num(f77(Value(i_6865), 1.0, s2_6699)))); }))}; call(G.mix_26, undefined, t738, uint32_t(3)); }); Value y_6867 = ({ const Value t740[] = {y02_6709->v, y12_6710, Value((0.35 + (0.4 * num(f77(Value(i_6865), 2.0, s2_6699)))))}; call(G.mix_26, undefined, t740, uint32_t(3)); }); double z_6868 = (H5_6712 * (0.16 + (0.16 * num(f77(Value(i_6865), 3.0, s2_6699))))); double t_6869 = (((num(f77(Value(i_6865), 4.0, s2_6699)) - 0.5) * W6_6711) * 0.22);
if (truthy(f75(x_6866, y_6867, y02_6709, leafy_6705))) {
(void)({ const Value t741 = get(out7_6701, NM(179), SITE(540)); ({ const Value t742[] = {f78(x_6866, y_6867, listed({listed({x_6866, add(y_6867, Value(z_6868))}), listed({add(add(x_6866, Value((t_6869 * 0.6))), Value((W6_6711 * 0.018))), add(y_6867, Value((z_6868 * 0.2)))}), listed({add(x_6866, Value(t_6869)), Value((num(y_6867) - z_6868))}), listed({Value((num(add(x_6866, Value((t_6869 * 0.4)))) - (W6_6711 * 0.012))), add(y_6867, Value((z_6868 * 0.1)))})}), y02_6709, leafy_6705)}; invoke(t741, NM(5), SITE(541), t742, uint32_t(1)); }); });
}
}
} }
for (Walk t743(listed({Value(0.0), Value(1.0)})); t743.next();) { Value o_6870 = t743.now();
{
double D9_6871 = (truthy(o_6870) ? 1.0 : (-1.0)); Value x_6872 = ({ const Value t744[] = {x02_6707, x12_6708, Value((0.5 + (D9_6871 * 0.2)))}; call(G.mix_26, undefined, t744, uint32_t(3)); }); Value y_6873 = add(y02_6709->v, Value((H5_6712 * 0.68)));
(void)({ const Value t745 = element(get(out7_6701, NM(180), SITE(542)), o_6870); ({ const Value t746[] = {f78(x_6872, y_6873, listed({listed({Value((num(x_6872) - ((D9_6871 * W6_6711) * 0.16))), add(y_6873, Value((H5_6712 * 0.2)))}), listed({add(x_6872, Value(((D9_6871 * W6_6711) * 0.08))), add(y_6873, Value((H5_6712 * 0.13)))}), listed({add(x_6872, Value(((D9_6871 * W6_6711) * 0.2))), Value((num(y_6873) - (H5_6712 * 0.1)))}), listed({add(x_6872, Value(((D9_6871 * W6_6711) * 0.02))), Value((num(y_6873) - (H5_6712 * 0.02)))})}), y02_6709, leafy_6705)}; invoke(t745, NM(5), SITE(543), t746, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
}
if (truthy(get(sh2_6698, NM(185), SITE(544)))) {
{
const Value t748 = listOf(({ const Value t747[] = {listed({get(sh2_6698, NM(185), SITE(545))})}; call(G.box_256, undefined, t747, uint32_t(1)); })); Value a2_6874 = element(t748, 0.0); Value b_6875 = element(t748, 1.0); Value d_6876 = element(t748, 2.0); Value e_6877 = element(t748, 3.0); Value foot7_6878 = ({ const Value t749 = Value(function(w88, "", 1, {}, 2)); ({ const Value t750[] = {({ const Value t751[] = {listed({get(sh2_6698, NM(185), SITE(546))}), add(d_6876, Value(((num(e_6877) - num(d_6876)) * 0.15))), Value(1.0)}; call(G.span2_257, undefined, t751, uint32_t(3)); })}; call(t749, undefined, t750, uint32_t(1)); }); });
{ double i_6880 = 0.0;
for (; (i_6880 < 6.0); (i_6880 = (i_6880 + 1.0))) {
{
Value y_6881 = ({ const Value t753[] = {d_6876, e_6877, Value((({ double t754 = i_6880; (t754 + (0.5 * num(f77(Value(i_6880), 40.0, s2_6699)))); }) / 6.0))}; call(G.mix_26, undefined, t753, uint32_t(3)); }); Value g_6882 = ({ const Value t755[] = {listed({get(sh2_6698, NM(185), SITE(547))}), y_6881, Value(1.0)}; call(G.span2_257, undefined, t755, uint32_t(3)); }); Value g2_6883 = ({ const Value t756[] = {listed({get(sh2_6698, NM(185), SITE(548))}), Value(({ double t757 = (num(e_6877) - 0.001); Jmin(t757, num(add(y_6881, Value(((num(e_6877) - num(d_6876)) * 0.14))))); })), Value(1.0)}; call(G.span2_257, undefined, t756, uint32_t(3)); });
if ((!truthy(g_6882) || !truthy(g2_6883))) {
continue;
}
if ((({ double t759 = ({ Value t758 = element(g_6882, 1.0); (num(t758) - num(element(g_6882, 0.0))); }); (t759 > (1.5 * num(foot7_6878))); }) || ({ double t761 = ({ Value t760 = element(g2_6883, 1.0); (num(t760) - num(element(g2_6883, 0.0))); }); (t761 > (1.5 * num(foot7_6878))); }))) {
continue;
}
double u_6884 = (0.2 + (0.6 * num(f77(Value(i_6880), 41.0, s2_6699)))); double w_6885 = (({ Value t762 = element(g_6882, 1.0); (num(t762) - num(element(g_6882, 0.0))); }) * 0.1);
(void)({ const Value t763 = get(out7_6701, NM(183), SITE(549)); ({ const Value t764[] = {listed({listed({Value((num(({ const Value t765[] = {element(g_6882, 0.0), element(g_6882, 1.0), Value(u_6884)}; call(G.mix_26, undefined, t765, uint32_t(3)); })) - w_6885)), y_6881}), listed({({ const Value t766[] = {element(g2_6883, 0.0), element(g2_6883, 1.0), Value(u_6884)}; call(G.mix_26, undefined, t766, uint32_t(3)); }), add(y_6881, Value(((num(e_6877) - num(d_6876)) * 0.14)))}), listed({add(({ const Value t767[] = {element(g_6882, 0.0), element(g_6882, 1.0), Value(u_6884)}; call(G.mix_26, undefined, t767, uint32_t(3)); }), Value(w_6885)), y_6881})})}; invoke(t763, NM(5), SITE(550), t764, uint32_t(1)); }); });
}
} }
(void)({ a2_6874; undefined; });
(void)({ b_6875; undefined; });
}
}
return out7_6701;
}
// sun 14472
Value f224(Value q2_8093, Value K_8065, Value dim6_8078, Value css11_8071, Value mixc12_8072, Value o_8069, Value L2_8073) { 
return (less(get(K_8065, NM(300), SITE(2188)), Value(0.3), 1) ? f223(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_8071, mixc12_8072, K_8065, o_8069, L2_8073) : ({ const Value t3345[] = {({ const Value t3346[] = {({ const Value t3347 = K_8065; ({ const Value t3348[] = {get(o_8069, NM(74), SITE(2183)), ({ const Value t3349 = L2_8073; ({ const Value t3350[] = {q2_8093}; invoke(t3349, NM(350), SITE(2184), t3350, uint32_t(1)); }); })}; invoke(t3347, NM(248), SITE(2185), t3348, uint32_t(2)); }); }), get(L2_8073, NM(62), SITE(2186)), Value((0.2 + (0.5 * (1.0 - num(get(L2_8073, NM(223), SITE(2187)))))))}; call(mixc12_8072, undefined, t3346, uint32_t(3)); })}; call(css11_8071, undefined, t3345, uint32_t(1)); }));
}
// road 16560
Value f251(Value seed2_8275_p, Value opt_8276) { Globals& G = *now_; if (missing(seed2_8275_p)) seed2_8275_p = Value(1.0); Box* seed2_8275 = box(seed2_8275_p); if (missing(opt_8276)) opt_8276 = Value(object()); 
Box* land_8277 = box();
Box* REG_8278 = box();
Box* JOURNEYS_8279 = box();
Box* NAMES12_8280 = box();
Box* day0_8283 = box();
Box* journeys9_8285 = box();
Box* levels_8286 = box();
Box* chapters_8287 = box();
Box* N8_8293 = box();
Box* wished_8299 = box();
Box* owners_8302 = box();
Box* here3_8314 = box();
Box* find_8315 = box();
Box* EDGE4_8318 = box();
Box* blend3_8319 = box();
Box* of2_8329 = box();
Box* sky2_8330 = box();
Box* windAt_8333 = box();
Box* self2_8341 = box();
Box* build7_8311 = box();
build7_8311->v = Value(function(w252, "build7", 1, {Value(reinterpret_cast<uint64_t>(REG_8278), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(NAMES12_8280), 0), Value(reinterpret_cast<uint64_t>(land_8277), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(levels_8286), 0), Value(reinterpret_cast<uint64_t>(wished_8299), 0), Value(reinterpret_cast<uint64_t>(owners_8302), 0)}, 0));
Value at11_8335 = Value(function(w309, "at11", 1, {Value(reinterpret_cast<uint64_t>(find_8315), 0), Value(reinterpret_cast<uint64_t>(sky2_8330), 0), Value(reinterpret_cast<uint64_t>(windAt_8333), 0), Value(reinterpret_cast<uint64_t>(land_8277), 0), Value(reinterpret_cast<uint64_t>(self2_8341), 0), Value(reinterpret_cast<uint64_t>(here3_8314), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(of2_8329), 0), Value(reinterpret_cast<uint64_t>(day0_8283), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(chapters_8287), 0), Value(reinterpret_cast<uint64_t>(build7_8311), 0), Value(reinterpret_cast<uint64_t>(blend3_8319), 0), Value(reinterpret_cast<uint64_t>(REG_8278), 0), Value(reinterpret_cast<uint64_t>(EDGE4_8318), 0)}, 0));
(void)(seed2_8275->v = Value(double(i32(std::floor(num(seed2_8275->v))) | i32(0.0))));
land_8277->v = ({ const Value t3752 = get(opt_8276, NM(62), SITE(2428)); truthy(t3752) ? t3752 : G.europe_511; }); REG_8278->v = get(land_8277->v, NM(365), SITE(2429)); JOURNEYS_8279->v = get(land_8277->v, NM(366), SITE(2430)); NAMES12_8280->v = get(land_8277->v, NM(361), SITE(2431));
(void)({ const Value t3753[] = {land_8277->v}; call(G.known_52, undefined, t3753, uint32_t(1)); });
double lat2_8282 = ({ Value t3756 = ({ const Value t3755 = ({ const Value t3754 = get(opt_8276, NM(367), SITE(2432)); !t3754.none() ? t3754 : get(land_8277->v, NM(367), SITE(2433)); }); !t3755.none() ? t3755 : Value(47.0); }); (num(t3756) * G.RAD2_514); }); day0_8283->v = ({ const Value t3757 = get(opt_8276, NM(223), SITE(2434)); !t3757.none() ? t3757 : Value(285.0); }); Value year_8284 = ({ const Value t3758 = get(opt_8276, NM(368), SITE(2435)); !t3758.none() ? t3758 : Value(2026.0); });
journeys9_8285->v = construct(global(NM(369), SITE(2436)), nullptr, uint32_t(0)); levels_8286->v = construct(global(NM(369), SITE(2437)), nullptr, uint32_t(0)); chapters_8287->v = construct(global(NM(369), SITE(2438)), nullptr, uint32_t(0));




N8_8293->v = Value(16.0);


wished_8299->v = Value(function(w326, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(REG_8278), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0)}, 2));


owners_8302->v = construct(global(NM(369), SITE(2439)), nullptr, uint32_t(0));






here3_8314->v = null;
find_8315->v = Value(function(w353, "find", 1, {Value(reinterpret_cast<uint64_t>(here3_8314), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(chapters_8287), 0), Value(reinterpret_cast<uint64_t>(build7_8311), 0)}, 2));

Value height_8317 = Value(function(w355, "height", 1, {Value(reinterpret_cast<uint64_t>(find_8315), 0), Value(reinterpret_cast<uint64_t>(here3_8314), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(chapters_8287), 0), Value(reinterpret_cast<uint64_t>(build7_8311), 0)}, 2));
EDGE4_8318->v = Value(2500.0);
blend3_8319->v = Value(function(w356, "blend3", 1, {Value(reinterpret_cast<uint64_t>(find_8315), 0), Value(reinterpret_cast<uint64_t>(EDGE4_8318), 0), Value(reinterpret_cast<uint64_t>(here3_8314), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(chapters_8287), 0), Value(reinterpret_cast<uint64_t>(build7_8311), 0)}, 2));

Value across2_8322 = Value(function(w359, "across2", 1, {Value(reinterpret_cast<uint64_t>(find_8315), 0), Value(reinterpret_cast<uint64_t>(here3_8314), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(chapters_8287), 0), Value(reinterpret_cast<uint64_t>(build7_8311), 0), Value(reinterpret_cast<uint64_t>(land_8277), 0), Value(reinterpret_cast<uint64_t>(REG_8278), 0)}, 2));
Value tops2_8323 = Value(function(w360, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find_8315), 0), Value(reinterpret_cast<uint64_t>(here3_8314), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(chapters_8287), 0), Value(reinterpret_cast<uint64_t>(build7_8311), 0)}, 2));
Value laneEnds_8324 = Value(function(w361, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find_8315), 0), Value(reinterpret_cast<uint64_t>(here3_8314), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(chapters_8287), 0), Value(reinterpret_cast<uint64_t>(build7_8311), 0), Value(reinterpret_cast<uint64_t>(land_8277), 0), Value(reinterpret_cast<uint64_t>(REG_8278), 0)}, 2));
Value regionOf_8325 = Value(function(w364, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_8278), 0), Value(reinterpret_cast<uint64_t>(find_8315), 0), Value(reinterpret_cast<uint64_t>(here3_8314), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(chapters_8287), 0), Value(reinterpret_cast<uint64_t>(build7_8311), 0)}, 2));
Value made4_8326 = Value(function(w365, "made4", 1, {Value(reinterpret_cast<uint64_t>(find_8315), 0), Value(reinterpret_cast<uint64_t>(here3_8314), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(chapters_8287), 0), Value(reinterpret_cast<uint64_t>(build7_8311), 0)}, 2));
Value lanes2_8327 = Value(function(w366, "lanes2", 1, {across2_8322, Value(reinterpret_cast<uint64_t>(find_8315), 0), Value(reinterpret_cast<uint64_t>(here3_8314), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(chapters_8287), 0), Value(reinterpret_cast<uint64_t>(build7_8311), 0), Value(reinterpret_cast<uint64_t>(land_8277), 0), Value(reinterpret_cast<uint64_t>(REG_8278), 0)}, 2));
Value blind_8328 = Value(function(w367, "blind", 1, {Value(reinterpret_cast<uint64_t>(find_8315), 0), Value(reinterpret_cast<uint64_t>(here3_8314), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(chapters_8287), 0), Value(reinterpret_cast<uint64_t>(build7_8311), 0)}, 2));
of2_8329->v = Value(function(w368, "of2", 2, {Value(reinterpret_cast<uint64_t>(blend3_8319), 0), Value(reinterpret_cast<uint64_t>(REG_8278), 0), Value(reinterpret_cast<uint64_t>(find_8315), 0), Value(reinterpret_cast<uint64_t>(EDGE4_8318), 0), Value(reinterpret_cast<uint64_t>(here3_8314), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(chapters_8287), 0), Value(reinterpret_cast<uint64_t>(build7_8311), 0)}, 2));
sky2_8330->v = Value(function(w369, "sky2", 2, {Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(of2_8329), 0), Value(reinterpret_cast<uint64_t>(day0_8283), 0), Value(reinterpret_cast<uint64_t>(blend3_8319), 0), Value(reinterpret_cast<uint64_t>(REG_8278), 0), Value(reinterpret_cast<uint64_t>(find_8315), 0), Value(reinterpret_cast<uint64_t>(EDGE4_8318), 0), Value(reinterpret_cast<uint64_t>(here3_8314), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(chapters_8287), 0), Value(reinterpret_cast<uint64_t>(build7_8311), 0)}, 2));


windAt_8333->v = Value(function(w378, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of2_8329), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(blend3_8319), 0), Value(reinterpret_cast<uint64_t>(REG_8278), 0), Value(reinterpret_cast<uint64_t>(find_8315), 0), Value(reinterpret_cast<uint64_t>(EDGE4_8318), 0), Value(reinterpret_cast<uint64_t>(here3_8314), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(chapters_8287), 0), Value(reinterpret_cast<uint64_t>(build7_8311), 0)}, 2));

Value step3_8336 = Value(function(w381, "step3", 1, {at11_8335, Value(reinterpret_cast<uint64_t>(find_8315), 0), Value(reinterpret_cast<uint64_t>(sky2_8330), 0), Value(reinterpret_cast<uint64_t>(windAt_8333), 0), Value(reinterpret_cast<uint64_t>(land_8277), 0), Value(reinterpret_cast<uint64_t>(self2_8341), 0), Value(reinterpret_cast<uint64_t>(here3_8314), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(of2_8329), 0), Value(reinterpret_cast<uint64_t>(day0_8283), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(chapters_8287), 0), Value(reinterpret_cast<uint64_t>(build7_8311), 0), Value(reinterpret_cast<uint64_t>(blend3_8319), 0), Value(reinterpret_cast<uint64_t>(REG_8278), 0), Value(reinterpret_cast<uint64_t>(EDGE4_8318), 0)}, 2));

Value list4_8338 = Value(function(w383, "list4", 3, {Value(reinterpret_cast<uint64_t>(find_8315), 0), Value(reinterpret_cast<uint64_t>(here3_8314), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(chapters_8287), 0), Value(reinterpret_cast<uint64_t>(build7_8311), 0)}, 2));
Value ahead2_8339 = Value(function(w386, "ahead2", 2, {list4_8338, Value(reinterpret_cast<uint64_t>(find_8315), 0), Value(reinterpret_cast<uint64_t>(here3_8314), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(chapters_8287), 0), Value(reinterpret_cast<uint64_t>(build7_8311), 0)}, 2));
Value profile2_8340 = Value(function(w388, "profile2", 3, {height_8317, Value(reinterpret_cast<uint64_t>(find_8315), 0), Value(reinterpret_cast<uint64_t>(here3_8314), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(chapters_8287), 0), Value(reinterpret_cast<uint64_t>(build7_8311), 0)}, 2));
self2_8341->v = made(SHAPE(38), {seed2_8275->v, land_8277->v, Value(lat2_8282), day0_8283->v, year_8284, at11_8335, step3_8336, height_8317, list4_8338, ahead2_8339, profile2_8340, blend3_8319->v, lanes2_8327, of2_8329->v, find_8315->v, Value(function(w389, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0)}, 2)), across2_8322, blind_8328, tops2_8323, made4_8326, laneEnds_8324, regionOf_8325, Value(function(w390, "z", 2, {across2_8322, Value(reinterpret_cast<uint64_t>(find_8315), 0), Value(reinterpret_cast<uint64_t>(here3_8314), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(chapters_8287), 0), Value(reinterpret_cast<uint64_t>(build7_8311), 0), Value(reinterpret_cast<uint64_t>(land_8277), 0), Value(reinterpret_cast<uint64_t>(REG_8278), 0)}, 2)), Value(function(w391, "lanesEach", 1, {across2_8322, Value(reinterpret_cast<uint64_t>(find_8315), 0), Value(reinterpret_cast<uint64_t>(here3_8314), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(chapters_8287), 0), Value(reinterpret_cast<uint64_t>(build7_8311), 0), Value(reinterpret_cast<uint64_t>(land_8277), 0), Value(reinterpret_cast<uint64_t>(REG_8278), 0)}, 2)), Value(function(w392, "wires", 1, {Value(reinterpret_cast<uint64_t>(find_8315), 0), Value(reinterpret_cast<uint64_t>(here3_8314), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(chapters_8287), 0), Value(reinterpret_cast<uint64_t>(build7_8311), 0)}, 2)), windAt_8333->v, sky2_8330->v, Value(function(w394, "heading", 1, {Value(reinterpret_cast<uint64_t>(find_8315), 0), Value(reinterpret_cast<uint64_t>(here3_8314), 0), Value(reinterpret_cast<uint64_t>(journeys9_8285), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), Value(reinterpret_cast<uint64_t>(seed2_8275), 0), Value(reinterpret_cast<uint64_t>(N8_8293), 0), Value(reinterpret_cast<uint64_t>(chapters_8287), 0), Value(reinterpret_cast<uint64_t>(build7_8311), 0)}, 2)), Value(function(w395, "sky", 1, {year_8284, Value(reinterpret_cast<uint64_t>(day0_8283), 0), Value(lat2_8282)}, 2))});
return self2_8341->v;
}
// vary 16663
Value f259(Value x2_8424, Box* seed2_8275, Value id_8342) { Globals& G = *now_; 
return ({ const Value t4236[] = {Value(0.35), Value(1.55), ({ const Value t4237[] = {({ const Value t4238[] = {seed2_8275->v, add(Value(51.0), id_8342), Value((num(x2_8424) / 6500.0))}; call(G.noise_30, undefined, t4238, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_28, undefined, t4237, uint32_t(3)); })}; call(G.mix_26, undefined, t4236, uint32_t(3)); });
}
// function 16624
Value w339(const Call& c) { (void)c;     Value a2_8727 = c[0]; Value q2_8728 = c[1]; 
return Value(Jmod(num(({ double t4577 = (num(a2_8727) * 31.0); add(Value(t4577), ({ const Value t4575 = q2_8728; ({ const Value t4576[] = {Value(0.0)}; invoke(t4575, NM(122), SITE(2956), t4576, uint32_t(1)); }); })); })), 99991.0));
}
// profile2 17189
Value f388(Value a2_8879, Value b_8880, Value n3_8881, Value height_8317, Box* find_8315, Box* here3_8314, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275, Box* N8_8293, Box* chapters_8287, Box* build7_8311) { 
Value l_8882 = ({ const Value t4774[] = {add(n3_8881, Value(1.0))}; construct(global(NM(485), SITE(3136)), t4774, uint32_t(1)); });
{ double i_8883 = 0.0;
for (; less(Value(i_8883), n3_8881, 2); (i_8883 = (i_8883 + 1.0))) {
(void)({ double t4778 = i_8883; ({ const Value t4777 = f355(add(a2_8879, Value((({ double t4776 = (num(b_8880) - num(a2_8879)); (t4776 * i_8883); }) / num(n3_8881)))), find_8315, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311); put(l_8882, Value(t4778), t4777); t4777; }); });
} }
return l_8882;
}
Value w388(const Call& c) { (void)c; const Value height_8317 = c.fn->held_()[0]; Box* find_8315 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8314 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8287 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8311 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f388(c[0], c[1], c[2], height_8317, find_8315, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311)); }
// driver 18726
Value f448(Value o_9375, Value k_9376, Value T4_9377, Value rnd5_9378) { Globals& G = *now_; 
Value c2_9379 = ({ const Value t5902 = ({ const Value t5901 = element(G.CAN_606, k_9376); truthy(t5901) ? t5901 : ({ Value t5900 = G.CAN_606; element(t5900, get(o_9375, NM(107), SITE(4025))); }); }); truthy(t5902) ? t5902 : get(G.CAN_606, NM(561), SITE(4026)); }); Value heavy_9380 = ({ const Value t5903 = G.HEAVY_607; ({ const Value t5904[] = {k_9376}; invoke(t5903, NM(10), SITE(4027), t5904, uint32_t(1)); }); }); Value O2_9381 = (truthy(heavy_9380) ? get(T4_9377, NM(562), SITE(4028)) : get(T4_9377, NM(454), SITE(4029))); double q2_9382 = Jmax((-2.2), num(({ const Value t5905[] = {rnd5_9378}; call(G.bell_615, undefined, t5905, uint32_t(1)); })));
(void)({ const Value t5906 = element(c2_9379, 0.0); set(o_9375, NM(563), t5906, SITE(4030)); t5906; });
(void)({ const double t5907 = (num(element(c2_9379, 1.0)) / 3.6); set(o_9375, NM(38), Value(t5907), SITE(4031)); t5907; });
(void)({ const double t5913 = (num(({ const Value t5912 = ({ const Value t5911 = ({ Value t5909; t5909 = ({ const Value t5910 = get(T4_9377, NM(564), SITE(4032)); if (t5910.none()) goto L5908; element(t5910, k_9376); }); L5908: t5909; }); truthy(t5911) ? t5911 : element(G.CAP_608, k_9376); }); truthy(t5912) ? t5912 : Value((num(element(c2_9379, 1.0)) * 0.97)); })) / 3.6); set(o_9375, NM(565), Value(t5913), SITE(4033)); t5913; });
(void)({ const Value t5914 = heavy_9380; set(o_9375, NM(562), t5914, SITE(4034)); t5914; });
(void)({ const double t5917 = ({ Value t5916 = get(o_9375, NM(565), SITE(4035)); Jmin(num(t5916), (num(({ Value t5915 = element(c2_9379, 2.0); add(t5915, Value(((num(element(c2_9379, 3.0)) * ((q2_9382 > 0.0) ? 1.12 : 0.9)) * q2_9382))); })) / 3.6)); }); set(o_9375, NM(445), Value(t5917), SITE(4036)); t5917; });
if (truthy(({ const Value t5918 = get(T4_9377, NM(566), SITE(4037)); !truthy(t5918) ? t5918 : Value(!truthy(heavy_9380)); }))) {
(void)({ const double t5921 = ({ Value t5920 = get(o_9375, NM(445), SITE(4038)); Jmax(num(t5920), ({ Value t5919 = get(o_9375, NM(565), SITE(4039)); Jmin(num(t5919), (num(get(T4_9377, NM(566), SITE(4040))) / 3.6)); })); }); set(o_9375, NM(445), Value(t5921), SITE(4041)); t5921; });
}
(void)({ const Value t5926 = ({ const Value t5922[] = {({ Value t5925 = element(O2_9381, 0.0); add(t5925, Value(({ Value t5924 = element(O2_9381, 1.0); (num(t5924) * num(({ const Value t5923[] = {rnd5_9378}; call(G.bell_615, undefined, t5923, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_9381, 2.0)}; call(G.clamp_25, undefined, t5922, uint32_t(3)); }); set(o_9375, NM(454), t5926, SITE(4042)); t5926; });
(void)({ const double t5928 = (truthy(heavy_9380) ? 1.0 : ({ double t5927 = (1.1 + Jmin(1.2, (num(get(o_9375, NM(563), SITE(4043))) / 220.0))); (t5927 + (0.3 * num(call(rnd5_9378, undefined, nullptr, uint32_t(0))))); })); set(o_9375, NM(567), Value(t5928), SITE(4044)); t5928; });
(void)({ const double t5929 = (truthy(heavy_9380) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_9378, undefined, nullptr, uint32_t(0)))))); set(o_9375, NM(568), Value(t5929), SITE(4045)); t5929; });
(void)({ const double t5930 = (truthy(heavy_9380) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_9378, undefined, nullptr, uint32_t(0)))))); set(o_9375, NM(569), Value(t5930), SITE(4046)); t5930; });
(void)({ const double t5931 = (truthy(heavy_9380) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_9378, undefined, nullptr, uint32_t(0)))))); set(o_9375, NM(267), Value(t5931), SITE(4047)); t5931; });
(void)({ const double t5932 = 4.6; set(o_9375, NM(77), Value(t5932), SITE(4048)); t5932; });
return o_9375;
}
// peak 21312
Value f450(Value sd_9391, Value n3_9392, Value i_9393, Value R3_9394, Value dx_9395) { Globals& G = *now_; 
double X_9397 = (Jround((({ Value t5963 = ({ Value t5962 = add(i_9393, Value(0.22)); add(t5962, Value((0.56 * num(f451(0.0, sd_9391, n3_9392, i_9393))))); }); (num(t5963) * num(get(R3_9394, NM(267), SITE(4079)))); }) / num(dx_9395))) * num(dx_9395)); Value kind3_9398 = ((!truthy(get(R3_9394, NM(40), SITE(4082))) && less(f451(6.0, sd_9391, n3_9392, i_9393), Value(0.07), 0)) ? TX(301) : ((!truthy(get(R3_9394, NM(40), SITE(4081))) && less(f451(6.0, sd_9391, n3_9392, i_9393), Value(0.17), 0)) ? TX(302) : (truthy(({ const Value t5964 = get(R3_9394, NM(40), SITE(4080)); !truthy(t5964) ? t5964 : Value(less(f451(6.0, sd_9391, n3_9392, i_9393), Value(0.5), 0)); })) ? TX(152) : TX(26))));
return made(SHAPE(71), {Value(X_9397), ({ Value t5966 = ({ const Value t5965[] = {get(R3_9394, NM(423), SITE(4083)), get(R3_9394, NM(401), SITE(4084)), Value(Jpow(num(f451(1.0, sd_9391, n3_9392, i_9393)), 1.15))}; call(G.mix_26, undefined, t5965, uint32_t(3)); }); add(t5966, Value((equal(kind3_9398, TX(302)) ? 260.0 : 0.0))); }), Value(({ double t5969 = ({ Value t5968 = get(R3_9394, NM(267), SITE(4085)); (num(t5968) * num(({ const Value t5967[] = {Value(0.62), Value(1.02), f451(2.0, sd_9391, n3_9392, i_9393)}; call(G.mix_26, undefined, t5967, uint32_t(3)); }))); }); (t5969 * (equal(kind3_9398, TX(302)) ? 0.8 : 1.0)); })), Value(({ double t5972 = ({ Value t5971 = get(R3_9394, NM(267), SITE(4086)); (num(t5971) * num(({ const Value t5970[] = {Value(0.62), Value(1.02), f451(3.0, sd_9391, n3_9392, i_9393)}; call(G.mix_26, undefined, t5970, uint32_t(3)); }))); }); (t5972 * (equal(kind3_9398, TX(302)) ? 0.72 : 1.0)); })), (equal(kind3_9398, TX(302)) ? Value(0.72) : (truthy(get(R3_9394, NM(40), SITE(4087))) ? Value(1.5) : ({ const Value t5973[] = {Value(0.82), Value(1.05), f451(4.0, sd_9391, n3_9392, i_9393)}; call(G.mix_26, undefined, t5973, uint32_t(3)); }))), kind3_9398, i_9393, f451(5.0, sd_9391, n3_9392, i_9393)});
}
// function 21933
Value w474(const Call& c) { (void)c;   const Value q2_9692 = c.fn->held_()[0];  Value e_9693 = c[0]; 
return Value(equal(element(e_9693, 2.0), q2_9692));
}
// bone0 21958
Value f478(Value p_9701, double T4_9702, Value col_9703, Value c2_9615, double w_9622) { Globals& G = *now_; 
(void)({ const Value t6659 = c2_9615; invoke(t6659, NM(132), SITE(4569), nullptr, uint32_t(0)); });
(void)({ const Value t6660 = p_9701; ({ const Value t6661[] = {Value(function(w479, "", 2, {c2_9615}, 2))}; invoke(t6660, NM(12), SITE(4570), t6661, uint32_t(1)); }); });
(void)({ const Value t6662 = col_9703; set(c2_9615, NM(131), t6662, SITE(4571)); t6662; });
(void)({ const Value t6664 = ({ const Value t6663[] = {Value(T4_9702), Value((0.8 * w_9622))}; call(G.max2_671, undefined, t6663, uint32_t(2)); }); set(c2_9615, NM(135), t6664, SITE(4572)); t6664; });
(void)({ const Value t6665 = c2_9615; invoke(t6665, NM(136), SITE(4573), nullptr, uint32_t(0)); });
return undefined;
}
// hits 25957
bool f683(Value p_10791, Value q2_10792, Value m3_10793, Value n3_10794) { Globals& G = *now_; if (missing(m3_10793)) m3_10793 = Value(0.0); if (missing(n3_10794)) n3_10794 = m3_10793; 
double X_10795 = ({ Value t11034 = get(q2_10792, NM(0), SITE(7087)); (num(t11034) - num(get(p_10791, NM(0), SITE(7088)))); }); double Y_10796 = ({ Value t11035 = get(q2_10792, NM(33), SITE(7089)); (num(t11035) - num(get(p_10791, NM(33), SITE(7090)))); }); Value a2_10797 = add(get(p_10791, NM(100), SITE(7091)), n3_10794); Value b_10798 = add(get(p_10791, NM(169), SITE(7092)), m3_10793);
if ((((X_10795 * X_10795) + (Y_10796 * Y_10796)) > Jpow(num(({ Value t11037 = ({ Value t11036 = add(a2_10797, b_10798); add(t11036, get(q2_10792, NM(100), SITE(7093))); }); add(t11037, get(q2_10792, NM(169), SITE(7094))); })), 2.0))) {
return false;
}
Value C3_10799 = ({ const Value t11038[] = {Value(({ double t11041 = ({ Value t11039 = get(p_10791, NM(99), SITE(7095)); (num(t11039) * num(get(q2_10792, NM(99), SITE(7096)))); }); (t11041 + ({ Value t11040 = get(p_10791, NM(81), SITE(7097)); (num(t11040) * num(get(q2_10792, NM(81), SITE(7098)))); })); }))}; call(G.abs4_808, undefined, t11038, uint32_t(1)); }); Value S37_10800 = ({ const Value t11042[] = {Value(({ double t11045 = ({ Value t11043 = get(p_10791, NM(99), SITE(7099)); (num(t11043) * num(get(q2_10792, NM(81), SITE(7100)))); }); (t11045 - ({ Value t11044 = get(p_10791, NM(81), SITE(7101)); (num(t11044) * num(get(q2_10792, NM(99), SITE(7102)))); })); }))}; call(G.abs4_808, undefined, t11042, uint32_t(1)); });
return (((({ Value t11049 = ({ const Value t11046[] = {Value(({ double t11047 = (X_10795 * num(get(p_10791, NM(99), SITE(7103)))); (t11047 + (Y_10796 * num(get(p_10791, NM(81), SITE(7104))))); }))}; call(G.abs4_808, undefined, t11046, uint32_t(1)); }); less(t11049, ({ Value t11048 = add(a2_10797, Value((num(get(q2_10792, NM(100), SITE(7105))) * num(C3_10799)))); add(t11048, Value((num(get(q2_10792, NM(169), SITE(7106))) * num(S37_10800)))); }), 0); }) && ({ Value t11053 = ({ const Value t11050[] = {Value(({ double t11051 = ((-X_10795) * num(get(p_10791, NM(81), SITE(7107)))); (t11051 + (Y_10796 * num(get(p_10791, NM(99), SITE(7108))))); }))}; call(G.abs4_808, undefined, t11050, uint32_t(1)); }); less(t11053, ({ Value t11052 = add(b_10798, Value((num(get(q2_10792, NM(100), SITE(7109))) * num(S37_10800)))); add(t11052, Value((num(get(q2_10792, NM(169), SITE(7110))) * num(C3_10799)))); }), 0); })) && ({ Value t11058 = ({ const Value t11054[] = {Value(({ double t11055 = (X_10795 * num(get(q2_10792, NM(99), SITE(7111)))); (t11055 + (Y_10796 * num(get(q2_10792, NM(81), SITE(7112))))); }))}; call(G.abs4_808, undefined, t11054, uint32_t(1)); }); less(t11058, ({ Value t11057 = ({ Value t11056 = get(q2_10792, NM(100), SITE(7113)); add(t11056, Value((num(a2_10797) * num(C3_10799)))); }); add(t11057, Value((num(b_10798) * num(S37_10800)))); }), 0); })) && ({ Value t11063 = ({ const Value t11059[] = {Value(({ double t11060 = ((-X_10795) * num(get(q2_10792, NM(81), SITE(7114)))); (t11060 + (Y_10796 * num(get(q2_10792, NM(99), SITE(7115))))); }))}; call(G.abs4_808, undefined, t11059, uint32_t(1)); }); less(t11063, ({ Value t11062 = ({ Value t11061 = get(q2_10792, NM(169), SITE(7116)); add(t11061, Value((num(a2_10797) * num(S37_10800)))); }); add(t11062, Value((num(b_10798) * num(C3_10799)))); }), 0); }));
}
// function 26484
Value w705(const Call& c) { (void)c;     Value v_10966 = c[0]; 
return Value((num(v_10966) * 0.8));
}
// lanes 26770
Value f732(Value K_11123, Value i_11124, Value slab2_11125, Value mark_11126, Value lines2_11127, Value arrows2_11128, double reach5_11129) { if (missing(reach5_11129)) reach5_11129 = 46.0; 
const Value t11894 = K_11123; needObject(t11894); Value c2_11130 = get(t11894, NM(99), SITE(7623)); Value world_11131 = get(t11894, NM(90), SITE(7624)); Value css11_11132 = get(t11894, NM(188), SITE(7625)); Value PX_11133 = get(t11894, NM(260), SITE(7626)); Value PY_11134 = get(t11894, NM(261), SITE(7627)); Value X02_11135 = get(t11894, NM(88), SITE(7628)); Value X12_11136 = get(t11894, NM(89), SITE(7629));
for (Walk t11895(lines2_11127); t11895.next();) { const Value t11896 = listOf(t11895.now()); Value z_11137 = element(t11896, 0.0); Value al_11138 = element(t11896, 1.0);
{ double X_11139 = (num(get(i_11124, NM(81), SITE(7630))) - reach5_11129);
for (; ({ double t11898 = X_11139; less(Value(t11898), add(get(i_11124, NM(81), SITE(7631)), Value(reach5_11129)), 0); }); (void)(X_11139 = (X_11139 + 4.5))) {
(void)({ const Value t11899[] = {Value(X_11139), Value((X_11139 + 2.4)), Value((num(z_11137) - 0.06)), add(z_11137, Value(0.06)), mark_11126, Value((0.62 * num(al_11138)))}; call(slab2_11125, undefined, t11899, uint32_t(6)); });
} }
}
for (Walk t11900(arrows2_11128); t11900.next();) { Value z_11140 = t11900.now();
for (Walk t11901(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t11901.next();) { Value x_11141 = t11901.now();
{
Value X_11142 = add(get(i_11124, NM(81), SITE(7632)), x_11141);
if ((less(X_11142, Value((num(X02_11135) - 3.0)), 0) || less(X_11142, add(X12_11136, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t11902 = c2_11130; invoke(t11902, NM(132), SITE(7633), nullptr, uint32_t(0)); });
(void)({ const Value t11903 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t11904[] = {Value(function(w734, "", 2, {c2_11130, PX_11133, X_11142, z_11140, PY_11134, world_11131}, 2))}; invoke(t11903, NM(12), SITE(7634), t11904, uint32_t(1)); }); });
(void)({ const Value t11905 = c2_11130; invoke(t11905, NM(137), SITE(7635), nullptr, uint32_t(0)); });
(void)({ const Value t11907 = ({ const Value t11906[] = {mark_11126, Value(0.5)}; call(css11_11132, undefined, t11906, uint32_t(2)); }); set(c2_11130, NM(49), t11907, SITE(7636)); t11907; });
(void)({ const Value t11908 = c2_11130; invoke(t11908, NM(134), SITE(7637), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 28119
Value w836(const Call& c) { (void)c;     Value a2_11611 = c[0]; 
return ({ const Value t13277 = a2_11611; ({ const Value t13278[] = {TX(45), Value(4.0)}; invoke(t13277, NM(890), SITE(8432), t13278, uint32_t(2)); }); });
}
// function 28549
Value w913(const Call& c) { (void)c;     Value a2_11769 = c[0]; 
(void)({ const double t14220 = 1.0; set(a2_11769, NM(85), Value(t14220), SITE(9073)); t14220; });
(void)({ const Value t14221 = ({ 0.0; undefined; }); set(a2_11769, NM(10), t14221, SITE(9074)); t14221; });
(void)({ const Value t14222 = TX(847); set(a2_11769, NM(433), t14222, SITE(9075)); t14222; });
return undefined;
}
// function 28564
Value w918(const Call& c) { (void)c;     Value a2_11777 = c[0]; 
return ({ const Value t14232 = a2_11777; ({ const Value t14233[] = {Value(1.0)}; invoke(t14232, NM(892), SITE(9081), t14233, uint32_t(1)); }); });
}
// function 29853
static Sleeper g1103(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12180 = c[0]; 
Value v_12181 = (co_await Each{({ const Value t17051 = S37_12180; ({ const Value t17052[] = {made(SHAPE(218), {TX(1089)})}; invoke(t17051, NM(898), SITE(10995), t17052, uint32_t(1)); }); })});
if (!truthy(v_12181)) {
co_return undefined;
}
Value a2_12182 = ({ const Value t17053 = v_12181; ({ const Value t17054[] = {({ const Value t17055 = S37_12180; ({ const Value t17056[] = {TX(699), TX(653), TX(1118)}; invoke(t17055, NM(887), SITE(10996), t17056, uint32_t(3)); }); })}; invoke(t17053, NM(892), SITE(10997), t17054, uint32_t(1)); }); });
(void)({ const double t17057 = 0.0; set(a2_12182, NM(636), Value(t17057), SITE(10998)); t17057; });
(void)(co_await Each{({ const Value t17058 = a2_12182; ({ const Value t17059[] = {add(get(v_12181, NM(508), SITE(10999)), Value(0.5)), get(v_12181, NM(77), SITE(11000))}; invoke(t17058, NM(886), SITE(11001), t17059, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17060 = a2_12182; ({ const Value t17061[] = {TX(638), Value(13.0), made(SHAPE(198), {TX(1063), Value((-1.0))})}; invoke(t17060, NM(890), SITE(11002), t17061, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17062 = a2_12182; ({ const Value t17063[] = {TX(47), Value(1.6), made(SHAPE(171), {Value(1.0)})}; invoke(t17062, NM(890), SITE(11003), t17063, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17064 = a2_12182; ({ const Value t17065[] = {TX(47), Value(1.4), made(SHAPE(171), {Value((-1.0))})}; invoke(t17064, NM(890), SITE(11004), t17065, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17066 = v_12181; ({ const Value t17067[] = {a2_12182}; invoke(t17066, NM(899), SITE(11005), t17067, uint32_t(1)); }); })});
(void)({ const Value t17068 = v_12181; invoke(t17068, NM(900), SITE(11006), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17069 = S37_12180; ({ const Value t17070[] = {Value(1.0)}; invoke(t17069, NM(822), SITE(11007), t17070, uint32_t(1)); }); })});
(void)({ const Value t17071 = v_12181; invoke(t17071, NM(922), SITE(11008), nullptr, uint32_t(0)); });
Value b_12183 = ({ const Value t17072 = S37_12180; ({ const Value t17073[] = {TX(888), TX(668)}; invoke(t17072, NM(888), SITE(11009), t17073, uint32_t(2)); }); });
(void)({ const Value t17074 = S37_12180; ({ const Value t17075[] = {TX(1034), Value((-8.0)), b_12183}; invoke(t17074, NM(870), SITE(11010), t17075, uint32_t(3)); }); });
(void)({ const Value t17076 = TX(609); set(b_12183, NM(10), t17076, SITE(11011)); t17076; });
(void)(co_await Each{({ const Value t17077 = b_12183; ({ const Value t17078[] = {add(({ const Value t17079[] = {S37_12180}; call(G.door_922, undefined, t17079, uint32_t(1)); }), Value(6.0)), get(G.Z_938, NM(923), SITE(11012)), made(SHAPE(179), {Value(true)})}; invoke(t17077, NM(886), SITE(11013), t17078, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17080 = b_12183; ({ const Value t17081[] = {TX(904), Value(3.4)}; invoke(t17080, NM(890), SITE(11014), t17081, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17082 = b_12183; ({ const Value t17083[] = {TX(1021), Value(3.0)}; invoke(t17082, NM(890), SITE(11015), t17083, uint32_t(2)); }); })});
if (truthy(({ const Value t17084 = S37_12180; ({ const Value t17085[] = {Value(0.5)}; invoke(t17084, NM(571), SITE(11016), t17085, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t17086 = b_12183; ({ const Value t17087[] = {TX(901), Value(4.0), made(SHAPE(92), {TX(674)})}; invoke(t17086, NM(890), SITE(11017), t17087, uint32_t(3)); }); })});
Value c2_12184 = (co_await Each{({ const Value t17088[] = {S37_12180, Value((num(({ const Value t17089[] = {S37_12180}; call(G.door_922, undefined, t17089, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_5353, undefined, t17088, uint32_t(3)); })});
if (truthy(c2_12184)) {
{
(void)({ const double t17090 = (-1.0); set(b_12183, NM(85), Value(t17090), SITE(11018)); t17090; });
(void)(co_await Each{({ const Value t17091 = b_12183; ({ const Value t17092[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17091, NM(890), SITE(11019), t17092, uint32_t(3)); }); })});
(void)({ const Value t17093 = S37_12180; ({ const Value t17094[] = {TX(718), Value((-10.0)), c2_12184}; invoke(t17093, NM(870), SITE(11020), t17094, uint32_t(3)); }); });
(void)({ const Value t17095 = c2_12184; invoke(t17095, NM(922), SITE(11021), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17096 = b_12183; ({ const Value t17097[] = {TX(797), Value(2.0)}; invoke(t17096, NM(890), SITE(11022), t17097, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t17098 = b_12183; invoke(t17098, NM(420), SITE(11023), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1103(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1103(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30238
Value w1140(const Call& c) { (void)c;   const Value S37_12255 = c.fn->held_()[0];  Value a2_12260 = c[0]; Value i_12261 = c[1]; 
return ({ const Value t17935 = a2_12260; ({ const Value t17936[] = {add(add(get(S37_12255, NM(0), SITE(11629)), Value(2.0)), i_12261), get(S37_12255, NM(74), SITE(11630))}; invoke(t17935, NM(886), SITE(11631), t17936, uint32_t(2)); }); });
}
// function 30332
static Sleeper g1153(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12284 = c[0]; 
Value b_12285 = ({ const Value t18057 = S37_12284; ({ const Value t18058[] = {TX(1087), null, made(SHAPE(230), {Value((num(element(get(S37_12284, NM(288), SITE(11713)), 0.0)) - 3.0)), get(S37_12284, NM(74), SITE(11714)), Value(3.0)})}; invoke(t18057, NM(889), SITE(11715), t18058, uint32_t(3)); }); }); Value k_12286 = ({ const Value t18059 = S37_12284; ({ const Value t18060[] = {TX(925), TX(35)}; invoke(t18059, NM(888), SITE(11716), t18060, uint32_t(2)); }); });
(void)({ const Value t18061 = k_12286; const Value t18063 = get(t18061, NM(0), SITE(11717)); const double t18064 = (num(t18063) - 5.0); set(t18061, NM(0), Value(t18064), SITE(11718)); t18064; });
(void)({ const Value t18065 = TX(915); set(k_12286, NM(10), t18065, SITE(11719)); t18065; });
(void)({ const Value t18066 = S37_12284; ({ const Value t18067[] = {TX(433), Value((-12.0)), b_12285}; invoke(t18066, NM(870), SITE(11720), t18067, uint32_t(3)); }); });
(void)({ const Value t18068 = S37_12284; ({ const Value t18069[] = {({ const Value t18070 = k_12286; ({ const Value t18071[] = {Value((num(get(S37_12284, NM(0), SITE(11721))) - 3.0)), get(S37_12284, NM(74), SITE(11722)), made(SHAPE(179), {Value(true)})}; invoke(t18070, NM(886), SITE(11723), t18071, uint32_t(3)); }); })}; invoke(t18068, NM(283), SITE(11724), t18069, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18072 = b_12285; ({ const Value t18073[] = {get(S37_12284, NM(0), SITE(11725)), get(S37_12284, NM(74), SITE(11726)), made(SHAPE(169), {Value(1.6)})}; invoke(t18072, NM(886), SITE(11727), t18073, uint32_t(3)); }); })});
(void)({ const double t18074 = 1.0; set(b_12285, NM(727), Value(t18074), SITE(11728)); t18074; });
Value a2_12287 = ({ const Value t18075 = S37_12284; ({ const Value t18076[] = {TX(888), TX(32)}; invoke(t18075, NM(888), SITE(11729), t18076, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18077 = a2_12287; ({ const Value t18078[] = {add(get(S37_12284, NM(0), SITE(11730)), Value(3.0)), get(S37_12284, NM(74), SITE(11731))}; invoke(t18077, NM(886), SITE(11732), t18078, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18079 = a2_12287; ({ const Value t18080[] = {TX(907), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t18079, NM(890), SITE(11733), t18080, uint32_t(3)); }); })});
(void)({ const double t18081 = 0.0; set(b_12285, NM(727), Value(t18081), SITE(11734)); t18081; });
Value p_12288 = ({ const Value t18082 = S37_12284; ({ const Value t18083[] = {TX(5), Value((num(get(b_12285, NM(0), SITE(11735))) - 1.2)), get(S37_12284, NM(74), SITE(11736)), Value(200.0), made(SHAPE(184), {Value(2.6)})}; invoke(t18082, NM(901), SITE(11737), t18083, uint32_t(5)); }); });
(void)({ p_12288; undefined; });
(void)({ const Value t18084 = S37_12284; ({ const Value t18085[] = {TX(939), Value((-14.0)), k_12286}; invoke(t18084, NM(870), SITE(11738), t18085, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18086 = S37_12284; ({ const Value t18087[] = {({ const Value t18088 = a2_12287; ({ const Value t18089[] = {TX(904), Value(3.0)}; invoke(t18088, NM(890), SITE(11739), t18089, uint32_t(2)); }); }), ({ const Value t18090 = k_12286; ({ const Value t18091[] = {TX(773), Value(3.0)}; invoke(t18090, NM(890), SITE(11740), t18091, uint32_t(2)); }); })}; invoke(t18086, NM(232), SITE(11741), t18087, uint32_t(2)); }); })});
(void)({ const Value t18092 = S37_12284; ({ const Value t18093[] = {({ const Value t18094 = a2_12287; ({ const Value t18095[] = {Value(1.0)}; invoke(t18094, NM(892), SITE(11742), t18095, uint32_t(1)); }); })}; invoke(t18092, NM(283), SITE(11743), t18093, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18096 = S37_12284; ({ const Value t18097[] = {({ const Value t18098 = Value(function(w1154, "", 0, {b_12285, S37_12284}, 0)); call(t18098, undefined, nullptr, uint32_t(0)); }), ({ const Value t18099 = Value(function(w1155, "", 0, {S37_12284, k_12286}, 0)); call(t18099, undefined, nullptr, uint32_t(0)); })}; invoke(t18096, NM(232), SITE(11744), t18097, uint32_t(2)); }); })});
co_return undefined;
}
Value w1153(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1153(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trip 30410
static Sleeper g1167(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12311 = c[0]; Value kind3_12312 = c[1]; 
Value me_12313 = get(S37_12311, NM(815), SITE(11832)); Value z_12314 = ({ Value t18242 = get(me_12313, NM(74), SITE(11833)); add(t18242, Value((truthy(({ const Value t18240 = G.RIGHT_925; ({ const Value t18241[] = {get(get(S37_12311, NM(907), SITE(11834)), NM(62), SITE(11835))}; invoke(t18240, NM(241), SITE(11836), t18241, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_12315 = add(get(me_12313, NM(0), SITE(11837)), Value(0.25));
(void)({ const Value t18243 = S37_12311; ({ const Value t18244[] = {TX(1108), Value((-13.0)), me_12313}; invoke(t18243, NM(870), SITE(11838), t18244, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18245 = S37_12311; ({ const Value t18246[] = {Value(0.75)}; invoke(t18245, NM(822), SITE(11839), t18246, uint32_t(1)); }); })});
Value a2_12316 = ({ const Value t18250 = ({ const Value t18247 = S37_12311; ({ const Value t18248[] = {({ Obj* t18249 = object(2); copyInto(t18249, G.DRIVER_894); t18249->put(NM(9), TX(613)); Value{t18249}; }), x_12315, z_12314}; invoke(t18247, NM(421), SITE(11840), t18248, uint32_t(3)); }); }); set(S37_12311, NM(100), t18250, SITE(11841)); t18250; });
(void)({ const double t18251 = 1.0; set(a2_12316, NM(85), Value(t18251), SITE(11842)); t18251; });
(void)({ const Value t18252 = S37_12311; ({ const Value t18253[] = {TX(1047), Value((-13.0)), me_12313, Value(0.7)}; invoke(t18252, NM(870), SITE(11843), t18253, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18254 = S37_12311; ({ const Value t18255[] = {Value(1.0)}; invoke(t18254, NM(822), SITE(11844), t18255, uint32_t(1)); }); })});
if (equal(kind3_12312, TX(1146))) {
{
(void)(co_await Each{({ const Value t18256 = a2_12316; ({ const Value t18257[] = {get(G.WC_898, NM(826), SITE(11845)), get(G.Z_938, NM(310), SITE(11846))}; invoke(t18256, NM(886), SITE(11847), t18257, uint32_t(2)); }); })});
(void)({ const Value t18258 = S37_12311; ({ const Value t18259[] = {TX(1108), Value((-22.0)), a2_12316}; invoke(t18258, NM(870), SITE(11848), t18259, uint32_t(3)); }); });
(void)({ const bool t18260 = true; set(a2_12316, NM(919), Value(t18260), SITE(11849)); t18260; });
(void)({ const Value t18261 = S37_12311; ({ const Value t18262[] = {TX(1147), Value((-24.0)), made(SHAPE(185), {get(G.WC_898, NM(826), SITE(11850)), Value(25.0)}), Value(9.0)}; invoke(t18261, NM(870), SITE(11851), t18262, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18263 = S37_12311; ({ const Value t18264[] = {({ const Value t18265 = S37_12311; ({ const Value t18266[] = {Value(15.0), Value(26.0)}; invoke(t18265, NM(86), SITE(11852), t18266, uint32_t(2)); }); })}; invoke(t18263, NM(822), SITE(11853), t18264, uint32_t(1)); }); })});
(void)({ const Value t18267 = S37_12311; ({ const Value t18268[] = {TX(1148), Value((-20.0)), a2_12316}; invoke(t18267, NM(870), SITE(11854), t18268, uint32_t(3)); }); });
(void)({ const bool t18269 = false; set(a2_12316, NM(919), Value(t18269), SITE(11855)); t18269; });
(void)(co_await Each{({ const Value t18270 = a2_12316; ({ const Value t18271[] = {TX(667), Value(1.8), made(SHAPE(171), {Value((-1.0))})}; invoke(t18270, NM(890), SITE(11856), t18271, uint32_t(3)); }); })});
}
} else {
{
Value T4_12317 = ({ const Value t18272 = get(S37_12311, NM(839), SITE(11857)); ({ const Value t18273[] = {S37_12311, x_12315}; invoke(t18272, NM(926), SITE(11858), t18273, uint32_t(2)); }); }); Value left_12318 = (truthy(T4_12317) ? Value(({ Value t18274 = get(a2_12316, NM(0), SITE(11859)); less(t18274, get(T4_12317, NM(0), SITE(11860)), 0); })) : Value(1.0)); Value X_12319 = (truthy(T4_12317) ? ({ Value t18275 = get(T4_12317, NM(0), SITE(11861)); add(t18275, Value((truthy(left_12318) ? (-G.SEAT_896) : G.SEAT_896))); }) : get(a2_12316, NM(0), SITE(11862))); Value back4_12320 = Value(function(w1168, "back4", 0, {S37_12311}, 2));
(void)(co_await Each{({ const Value t18276 = a2_12316; ({ const Value t18277[] = {X_12319, Value((G.TZ_897 - 0.04)), made(SHAPE(234), {back4_12320})}; invoke(t18276, NM(886), SITE(11863), t18277, uint32_t(3)); }); })});
if (!truthy(get(S37_12311, NM(508), SITE(11864)))) {
{
(void)({ const double t18278 = (truthy(left_12318) ? 1.0 : (-1.0)); set(a2_12316, NM(85), Value(t18278), SITE(11865)); t18278; });

(void)({ const Value t18280 = ({ const Value t18279 = (truthy(T4_12317) ? TX(847) : TX(1130)); set(a2_12316, NM(84), t18279, SITE(11866)); t18279; }); set(a2_12316, NM(433), t18280, SITE(11867)); t18280; });
(void)({ const bool t18281 = true; set(S37_12311, NM(927), Value(t18281), SITE(11868)); t18281; });
Value cup4_12322 = ({ const Value t18282 = S37_12311; ({ const Value t18283[] = {TX(606), (truthy(T4_12317) ? ({ Value t18284 = get(T4_12317, NM(0), SITE(11869)); add(t18284, Value((truthy(left_12318) ? (-0.2) : 0.2))); }) : add(get(a2_12316, NM(0), SITE(11870)), Value(0.4))), Value((G.TZ_897 - 0.06)), made(SHAPE(235), {Value((truthy(T4_12317) ? 0.77 : 0.0))})}; invoke(t18282, NM(895), SITE(11871), t18283, uint32_t(4)); }); });
if (truthy(T4_12317)) {
{
(void)(co_await Each{f1169(TX(847), Value(3.0), undefined, S37_12311, a2_12316)});
while (!truthy(get(S37_12311, NM(508), SITE(11872)))) {
{
Value t_12327 = get(S37_12311, NM(93), SITE(11873)); Value L2_12328 = listed({TX(847), TX(847), TX(990), TX(990), TX(1149), TX(991), TX(847), (less(t_12327, Value(110.0), 1) ? TX(992) : TX(847)), (less(t_12327, Value(200.0), 1) ? TX(992) : TX(990))}); Value p_12329 = ({ const Value t18285 = S37_12311; ({ const Value t18286[] = {L2_12328}; invoke(t18285, NM(887), SITE(11874), t18286, uint32_t(1)); }); });
(void)({ const bool t18287 = equal(p_12329, TX(990)); set(cup4_12322, NM(919), Value(t18287), SITE(11875)); t18287; });
(void)(co_await Each{({ Value t18292 = (equal(p_12329, TX(992)) ? ({ const Value t18288 = S37_12311; ({ const Value t18289[] = {Value(18.0), Value(40.0)}; invoke(t18288, NM(86), SITE(11876), t18289, uint32_t(2)); }); }) : ({ const Value t18290 = S37_12311; ({ const Value t18291[] = {Value(5.0), Value(12.0)}; invoke(t18290, NM(86), SITE(11877), t18291, uint32_t(2)); }); })); f1169(p_12329, t18292, made(SHAPE(95), {(equal(p_12329, TX(990)) ? TX(606) : (equal(p_12329, TX(1149)) ? TX(657) : (equal(p_12329, TX(991)) ? TX(46) : ({ 0.0; undefined; })))), (equal(p_12329, TX(1149)) ? TX(1150) : ({ 0.0; undefined; }))}), S37_12311, a2_12316); })});
(void)({ const bool t18293 = false; set(cup4_12322, NM(919), Value(t18293), SITE(11878)); t18293; });
}
}
}
} else {
while (!truthy(get(S37_12311, NM(508), SITE(11879)))) {
(void)(co_await Each{f1169(TX(1130), Value(8.0), undefined, S37_12311, a2_12316)});
}
}
(void)({ const bool t18294 = true; set(cup4_12322, NM(896), Value(t18294), SITE(11880)); t18294; });
(void)({ const double t18295 = 0.0; set(a2_12316, NM(433), Value(t18295), SITE(11881)); t18295; });
(void)({ const Value t18296 = TX(48); set(a2_12316, NM(84), t18296, SITE(11882)); t18296; });
(void)({ const bool t18297 = false; set(S37_12311, NM(927), Value(t18297), SITE(11883)); t18297; });
(void)(co_await Each{({ const Value t18298 = a2_12316; ({ const Value t18299[] = {TX(711), Value(1.9)}; invoke(t18298, NM(890), SITE(11884), t18299, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t18300 = true; set(S37_12311, NM(928), Value(t18300), SITE(11885)); t18300; });
(void)(co_await Each{({ const Value t18301 = a2_12316; ({ const Value t18302[] = {x_12315, z_12314}; invoke(t18301, NM(886), SITE(11886), t18302, uint32_t(2)); }); })});
(void)({ const double t18303 = 1.0; set(a2_12316, NM(85), Value(t18303), SITE(11887)); t18303; });
(void)({ const Value t18304 = S37_12311; ({ const Value t18305[] = {TX(1108), Value((-13.0)), me_12313}; invoke(t18304, NM(870), SITE(11888), t18305, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18306 = S37_12311; ({ const Value t18307[] = {Value(0.8)}; invoke(t18306, NM(822), SITE(11889), t18307, uint32_t(1)); }); })});
(void)({ const bool t18308 = true; set(a2_12316, NM(896), Value(t18308), SITE(11890)); t18308; });
(void)({ const Value t18309 = S37_12311; ({ const Value t18310[] = {TX(1047), Value((-12.0)), me_12313, Value(0.15)}; invoke(t18309, NM(870), SITE(11891), t18310, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18311 = S37_12311; ({ const Value t18312[] = {Value(0.5)}; invoke(t18311, NM(822), SITE(11892), t18312, uint32_t(1)); }); })});
co_return undefined;
}
Value w1167(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1167(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30741
static Sleeper g1201(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12412 = c[0]; 
Value l_12413 = ({ const Value t18846 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t18847[] = {Value(function(w1202, "", 2, {S37_12412}, 2))}; invoke(t18846, NM(41), SITE(12186), t18847, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18848 = S37_12412; ({ Arr* t18849 = array(1); spread(t18849, ({ const Value t18850 = l_12413; ({ const Value t18851[] = {Value(function(w1203, "", 1, {S37_12412}, 2))}; invoke(t18850, NM(41), SITE(12187), t18851, uint32_t(1)); }); })); const Value t18849r = invoke(t18848, NM(232), SITE(12188), t18849->a, uint32_t(t18849->n)); keep(t18849); t18849r; }); })});
for (Walk t18852(listed({TX(711), TX(1021), TX(1035), ({ const Value t18853 = S37_12412; ({ const Value t18854[] = {TX(956), TX(492)}; invoke(t18853, NM(887), SITE(12189), t18854, uint32_t(2)); }); }), TX(711)})); t18852.next();) { Value p_12418 = t18852.now();
(void)(co_await Each{({ const Value t18855 = S37_12412; ({ Arr* t18856 = array(1); spread(t18856, ({ const Value t18857 = l_12413; ({ const Value t18858[] = {Value(function(w1204, "", 2, {p_12418}, 2))}; invoke(t18857, NM(41), SITE(12190), t18858, uint32_t(1)); }); })); const Value t18856r = invoke(t18855, NM(232), SITE(12191), t18856->a, uint32_t(t18856->n)); keep(t18856); t18856r; }); })});
}
(void)({ const Value t18859 = S37_12412; ({ const Value t18860[] = {TX(1015), Value((-23.0)), element(l_12413, 1.0)}; invoke(t18859, NM(870), SITE(12192), t18860, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18861 = S37_12412; ({ Arr* t18862 = array(1); spread(t18862, ({ const Value t18863 = l_12413; ({ const Value t18864[] = {Value(function(w1205, "", 1, {}, 2))}; invoke(t18863, NM(41), SITE(12193), t18864, uint32_t(1)); }); })); const Value t18862r = invoke(t18861, NM(232), SITE(12194), t18862->a, uint32_t(t18862->n)); keep(t18862); t18862r; }); })});
(void)(co_await Each{({ const Value t18865 = S37_12412; ({ Arr* t18866 = array(1); spread(t18866, ({ const Value t18867 = l_12413; ({ const Value t18868[] = {Value(function(w1206, "", 1, {}, 2))}; invoke(t18867, NM(41), SITE(12195), t18868, uint32_t(1)); }); })); const Value t18866r = invoke(t18865, NM(232), SITE(12196), t18866->a, uint32_t(t18866->n)); keep(t18866); t18866r; }); })});
co_return undefined;
}
Value w1201(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1201(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shadow 34606
Value f1410(Value K_13135, Value x_13136, Value y_13137, double w_13138) { Globals& G = *now_; 
if ((less(get(get(K_13135, NM(190), SITE(14612)), NM(222), SITE(14613)), Value(0.05), 1) && !truthy(get(K_13135, NM(838), SITE(14614))))) {
(void)({ Value t22554 = get(K_13135, NM(99), SITE(14615)); Value t22555 = ({ const Value t22553[] = {Value(1.1), Value((w_13138 * 0.09))}; call(G.max8_974, undefined, t22553, uint32_t(2)); }); Value t22556 = Value(function(w1411, "", 1, {K_13135}, 2)); f57(t22554, x_13136, y_13137, w_13138, t22555, t22556, (0.28 * num(get(get(K_13135, NM(190), SITE(14616)), NM(222), SITE(14617))))); });
}
return undefined;
}
// function 41192
Value w1549(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_14227 = c.fn->held_()[0]; const Value k_14250 = c.fn->held_()[1]; const Value K_14229 = c.fn->held_()[2]; const Value z_14251 = c.fn->held_()[3]; const Value d_14221 = c.fn->held_()[4]; const Value real3_14252 = c.fn->held_()[5]; const Value ax2_14223 = c.fn->held_()[6]; const Value S37_14230 = c.fn->held_()[7];  Value t_14255 = c[0]; Value n3_14256 = c[1]; 
if (truthy(({ Value t24966; t24966 = ({ const Value t24967 = element(get(V3_14227, NM(892), SITE(16364)), k_14250); if (t24967.none()) goto L24965; ({ const Value t24968[] = {n3_14256}; invoke(t24967, NM(10), SITE(16365), t24968, uint32_t(1)); }); }); L24965: t24966; }))) {
return undefined;
}
Value q2_14257 = element(K_14229, add(z_14251, n3_14256));
if (truthy(({ const bool t24970 = !truthy(q2_14257); t24970 ? Value(t24970) : ({ const Value t24969 = get(d_14221, NM(233), SITE(16366)); !truthy(t24969) ? t24969 : Value(!equal(get(q2_14257, NM(9), SITE(16367)), TX(189))); }); }))) {
return ({ const Value t24971 = real3_14252; ({ const Value t24972[] = {t_14255}; invoke(t24971, NM(5), SITE(16368), t24972, uint32_t(1)); }); });
}
if (equal(get(q2_14257, NM(9), SITE(16369)), TX(1425))) {
{
Value P14_14258 = construct(G.Points_1036, nullptr, uint32_t(0));
(void)f1495(P14_14258, t_14255, ax2_14223, undefined);
(void)({ const Value t24973 = get(S37_14230, NM(1005), SITE(16370)); ({ const Value t24974[] = {made(SHAPE(297), {get(P14_14258, NM(232), SITE(16371)), get(q2_14257, NM(107), SITE(16372)), get(q2_14257, NM(994), SITE(16373))})}; invoke(t24973, NM(5), SITE(16374), t24974, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_14257, NM(9), SITE(16375)), TX(189))) {
{
Value P14_14259 = construct(G.Points_1036, nullptr, uint32_t(0));
(void)f1495(P14_14259, t_14255, ax2_14223, undefined);
Value y_14260 = ({ const Value t24976 = ({ const Value t24975 = get(P14_14259, NM(232), SITE(16376)); invoke(t24975, NM(605), SITE(16377), nullptr, uint32_t(0)); }); ({ const Value t24977[] = {Value(function(w1550, "", 1, {}, 2))}; invoke(t24976, NM(41), SITE(16378), t24977, uint32_t(1)); }); });
(void)({ const Value t24978 = element(S37_14230, get(q2_14257, NM(9), SITE(16379))); ({ const Value t24979[] = {made(SHAPE(298), {f1539(t_14255, ax2_14223), ({ const Value t24980 = global(NM(39), SITE(16380)); ({ Arr* t24981 = array(1); spread(t24981, y_14260); const Value t24981r = invoke(t24980, NM(251), SITE(16381), t24981->a, uint32_t(t24981->n)); keep(t24981); t24981r; }); }), ({ const Value t24982 = global(NM(39), SITE(16382)); ({ Arr* t24983 = array(1); spread(t24983, y_14260); const Value t24983r = invoke(t24982, NM(252), SITE(16383), t24983->a, uint32_t(t24983->n)); keep(t24983); t24983r; }); })})}; invoke(t24978, NM(5), SITE(16384), t24979, uint32_t(1)); }); });
}
}
}
return undefined;
}
// crown3 41336
Value f1566(Value q2_14369, Value lit6_14315, Value ctx_14280, double W6_14305, Value lv_14293, double fin2_14295, double u_14306, Value base9_14308, Value P14_14297, Value topL_14311, Value footL_14312, Value lum2_14301, Value fill_14300, Value d_14287) { 
for (Walk t25285(lit6_14315); t25285.next();) { Value l_14370 = t25285.now();
(void)({ double t25287 = (((W6_14305 * 0.5) + (equal(lv_14293, Value(2.0)) ? (1.1 + (0.3 * fin2_14295)) : 0.8)) / u_14306); Value t25288 = element(l_14370, 0.0); Value t25289 = element(l_14370, 1.0); Value t25290 = f1564(l_14370, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_14280, topL_14311, footL_14312, lum2_14301, fill_14300, d_14287); f402(ctx_14280, q2_14369, t25287, t25288, t25289, t25290, ({ double t25286 = (num(base9_14308) * num(element(l_14370, 2.0))); (t25286 * (truthy(get(P14_14297, NM(1076), SITE(16681))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// grade 41693
Value f1589(double r0_14480, double r12_14481, Value L2_14482, Value ctx_14280, Value tone3_14298) { 
Value g_14483 = ({ const Value t25775 = ctx_14280; ({ const Value t25776[] = {Value(0.0), Value(0.0), Value(r0_14480), Value(0.0), Value(0.0), Value(r12_14481)}; invoke(t25775, NM(236), SITE(17087), t25776, uint32_t(6)); }); });
for (Walk t25777(L2_14482); t25777.next();) { const Value t25778 = listOf(t25777.now()); Value t_14484 = element(t25778, 0.0); Value h4_14485 = element(t25778, 1.0);
(void)({ const Value t25779 = g_14483; ({ const Value t25780[] = {t_14484, ({ const Value t25781[] = {h4_14485}; call(tone3_14298, undefined, t25781, uint32_t(1)); })}; invoke(t25779, NM(226), SITE(17088), t25780, uint32_t(2)); }); });
}
return g_14483;
}
// bare6 42880
Value f1656(Value p_15004, Value x_15005, Value y_15006, Value k_15007, double d_15008, double g_15009, Value c2_14920) { 
double w_15010 = (((0.8 + (1.7 * num(get(p_15004, NM(327), SITE(17890))))) * num(k_15007)) * g_15009); double h4_15011 = (w_15010 * 0.2);
(void)({ const Value t27115 = c2_14920; ({ const Value t27116[] = {Value((num(x_15005) - w_15010)), add(y_15006, Value(d_15008))}; invoke(t27115, NM(139), SITE(17891), t27116, uint32_t(2)); }); });
(void)({ const Value t27117 = c2_14920; ({ const Value t27118[] = {Value((num(x_15005) - (w_15010 * 0.5))), Value((num(add(y_15006, Value(d_15008))) - h4_15011))}; invoke(t27117, NM(138), SITE(17892), t27118, uint32_t(2)); }); });
(void)({ const Value t27119 = c2_14920; ({ const Value t27120[] = {add(x_15005, Value((w_15010 * 0.2))), Value((num(add(y_15006, Value(d_15008))) - (h4_15011 * 0.8)))}; invoke(t27119, NM(138), SITE(17893), t27120, uint32_t(2)); }); });
(void)({ const Value t27121 = c2_14920; ({ const Value t27122[] = {add(x_15005, Value((w_15010 * 0.95))), Value((num(add(y_15006, Value(d_15008))) - (h4_15011 * 0.1)))}; invoke(t27121, NM(138), SITE(17894), t27122, uint32_t(2)); }); });
(void)({ const Value t27123 = c2_14920; ({ const Value t27124[] = {add(x_15005, Value((w_15010 * 0.5))), add(add(y_15006, Value(d_15008)), Value((h4_15011 * 0.8)))}; invoke(t27123, NM(138), SITE(17895), t27124, uint32_t(2)); }); });
(void)({ const Value t27125 = c2_14920; ({ const Value t27126[] = {Value((num(x_15005) - (w_15010 * 0.35))), add(add(y_15006, Value(d_15008)), Value(h4_15011))}; invoke(t27125, NM(138), SITE(17896), t27126, uint32_t(2)); }); });
(void)({ const Value t27127 = c2_14920; invoke(t27127, NM(137), SITE(17897), nullptr, uint32_t(0)); });
return undefined;
}
// function 44497
Value w1773(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_15776 = c.fn->held_()[0]; const Value cx_15781 = c.fn->held_()[1]; const double ar_15792 = num(c.fn->held_()[2]); const double al_15791 = num(c.fn->held_()[3]); const Value ice_15789 = c.fn->held_()[4]; const Value s1_15787 = c.fn->held_()[5]; const Value s2_15788 = c.fn->held_()[6]; const Value k_15783 = c.fn->held_()[7]; const Value gone2_15790 = c.fn->held_()[8]; const Value ph_15779 = c.fn->held_()[9]; const Value wa_15782 = c.fn->held_()[10]; const Value top0_15793 = c.fn->held_()[11]; const double dome3_15794 = num(c.fn->held_()[12]); const Value thin2_15796 = c.fn->held_()[13]; const Value droop_15795 = c.fn->held_()[14]; const Value foot7_15784 = c.fn->held_()[15]; const double rain2_15797 = num(c.fn->held_()[16]); const double rx_15798 = num(c.fn->held_()[17]); const double rw_15799 = num(c.fn->held_()[18]);  Value X_15800 = c[0]; Value Y_15801 = c[1]; Value o_15802 = c[2]; 
(void)({ const Value t28283[] = {X_15800, Y_15801, o_15802}; call(body3_15776, undefined, t28283, uint32_t(3)); });
Value a2_15803 = G.A_1198; Value h4_15804 = G.H2_1199; Value q2_15805 = G.O_1200; Value v__15806 = G.F__1201;
double d_15807 = (num(X_15800) - num(cx_15781)); double D9_15808 = std::sqrt(((d_15807 * d_15807) + 0.0025)); double lee_15809 = (0.5 - (0.5 * std::tanh((d_15807 / 0.07)))); Value reach5_15810 = ({ const Value t28284[] = {Value(ar_15792), Value(al_15791), Value(lee_15809)}; call(G.mix_26, undefined, t28284, uint32_t(3)); }); double side7_15811 = (D9_15808 / num(reach5_15810)); double soft9_15812 = (num(({ const Value t28285[] = {Y_15801, Value(0.46), Value(0.8)}; call(G.ease_28, undefined, t28285, uint32_t(3)); })) * num(ice_15789));
if (((soft9_15812 > 0.0) && less(a2_15803, Value(0.0), 1))) {
{
Value v_15813 = ({ const Value t28286[] = {({ Value t28288 = add(Value((num(X_15800) * 1.5)), s1_15787); add(t28288, Value((0.1 * num(({ const Value t28287[] = {Value((num(X_15800) * 3.0)), Value((num(Y_15801) * 2.0))}; call(G.fb_1196, undefined, t28287, uint32_t(2)); }))))); }), add(Value((num(Y_15801) * 0.42)), s2_15788)}; call(G.fb_1196, undefined, t28286, uint32_t(2)); });
(void)(h4_15804 = ({ const Value t28289[] = {h4_15804, Value(({ double t28290 = ((0.5 * num(h4_15804)) + 0.1); (t28290 + (0.05 * num(v_15813))); })), Value((0.8 * soft9_15812))}; call(G.mix_26, undefined, t28289, uint32_t(3)); }));
(void)(q2_15805 = ({ const Value t28291[] = {q2_15805, Value((0.1 + (0.22 * num(({ const Value t28292[] = {Value((0.4 - num(v_15813)))}; call(G.clamp_25, undefined, t28292, uint32_t(1)); }))))), Value((0.55 * soft9_15812))}; call(G.mix_26, undefined, t28291, uint32_t(3)); }));
(void)(a2_15803 = Value(({ Value t28294 = a2_15803; (num(t28294) * (1.0 - ((0.25 * soft9_15812) * num(({ const Value t28293[] = {Value((0.16 - num(v_15813))), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t28293, uint32_t(3)); }))))); })));
(void)(v__15806 = Value((num(v__15806) * (1.0 - (0.72 * soft9_15812)))));
(void)(a2_15803 = Value(({ Value t28296 = a2_15803; (num(t28296) * (1.0 - (num(ice_15789) * num(({ const Value t28295[] = {Y_15801, Value((num(k_15783) - 0.13)), add(k_15783, Value(0.01))}; call(G.ease_28, undefined, t28295, uint32_t(3)); }))))); })));
}
}
if (less(gone2_15790, Value(0.0), 1)) {
(void)(a2_15803 = Value(({ Value t28300 = a2_15803; (num(t28300) * (1.0 - (num(gone2_15790) * num(({ const Value t28297[] = {Value(({ double t28299 = (1.12 - num(Y_15801)); (t28299 + (0.5 * num(({ const Value t28298[] = {add(Value((num(X_15800) * 0.8)), s1_15787), add(Value((num(Y_15801) * 0.8)), s2_15788)}; call(G.fb_1196, undefined, t28298, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_28, undefined, t28297, uint32_t(3)); }))))); })));
}
if (((less(ice_15789, Value(0.0), 1) && less(Y_15801, Value(0.5), 1)) && (side7_15811 < 1.4))) {
{
Value m3_15814 = ({ const Value t28301[] = {add(Value((num(X_15800) * 0.22)), s1_15787), Value(({ double t28302 = (num(Y_15801) * 0.5); (t28302 + (num(ph_15779) * 0.01)); }))}; call(G.fb_1196, undefined, t28301, uint32_t(2)); }); Value m22_15815 = ({ const Value t28303[] = {add(Value((num(X_15800) * 0.8)), s2_15788), add(Value((num(Y_15801) * 1.1)), s1_15787)}; call(G.fb_1196, undefined, t28303, uint32_t(2)); }); double up6_15816 = std::exp((-Jpow((d_15807 / (num(wa_15782) * 0.6)), 2.0))); double top2_15817 = ({ double t28308 = ({ double t28306 = ({ double t28305 = (num(top0_15793) - ((num(({ const Value t28304[] = {Value(0.05), Value(0.022), Value(lee_15809)}; call(G.mix_26, undefined, t28304, uint32_t(3)); })) * side7_15811) * side7_15811)); (t28305 - (0.016 * num(m3_15814))); }); (t28306 + (0.012 * num(m22_15815))); }); (t28308 + ((dome3_15794 * up6_15816) * (0.7 + (0.9 * num(({ const Value t28307[] = {add(Value((num(X_15800) * 1.2)), s1_15787), Value((num(Y_15801) * 1.2))}; call(G.wo_1197, undefined, t28307, uint32_t(2)); })))))); }); double bell5_15818 = std::exp(({ double t28310 = (-Jmax(0.0, (D9_15808 - (num(wa_15782) * 0.62)))); (t28310 / num(({ const Value t28309[] = {Value(0.05), Value(0.1), Value(lee_15809)}; call(G.mix_26, undefined, t28309, uint32_t(3)); }))); })); double thick_15819 = ({ Value t28311 = add(add(thin2_15796, Value((0.055 * (1.0 - Jmin(1.0, side7_15811))))), Value((0.16 * bell5_15818))); (num(t28311) * (1.0 - (0.35 * num(gone2_15790)))); }); double low9_15820 = ({ double t28313 = ({ double t28312 = ((top2_15817 - thick_15819) - ((num(droop_15795) * side7_15811) * lee_15809)); (t28312 + (0.034 * num(m22_15815))); }); (t28313 + (0.02 * num(m3_15814))); }); Value t_15821 = ({ const Value t28314[] = {Value(((num(Y_15801) - low9_15820) / Jmax(0.01, thick_15819)))}; call(G.clamp_25, undefined, t28314, uint32_t(1)); });
Value fan3_15822 = ({ const Value t28315[] = {add(Value((d_15807 * 0.2)), s1_15787), add(Value((({ double t28316 = (num(t_15821) * 0.22); (t28316 + (0.1 * num(m3_15814))); }) * (1.0 + (0.4 * side7_15811)))), s2_15788)}; call(G.fb_1196, undefined, t28315, uint32_t(2)); }); Value fine_15823 = ({ const Value t28317[] = {add(Value((d_15807 * 0.42)), s2_15788), add(Value(({ double t28318 = (num(t_15821) * 0.62); (t28318 + (0.08 * num(m22_15815))); })), s1_15787)}; call(G.fb_1196, undefined, t28317, uint32_t(2)); }); double rag_15824 = ({ double t28320 = ({ double t28319 = (side7_15811 + (0.34 * num(m3_15814))); (t28319 + (0.3 * num(fan3_15822))); }); (t28320 + (0.12 * num(m22_15815))); }); double e_15825 = (({ double t28330 = ({ double t28325 = ({ Value t28323 = ({ const Value t28321[] = {Y_15801, Value(((low9_15820 - 0.03) - (0.045 * side7_15811))), Value((low9_15820 + 0.06))}; call(G.ease_28, undefined, t28321, uint32_t(3)); }); (num(t28323) * (1.0 - num(({ const Value t28322[] = {Y_15801, Value((top2_15817 - 0.022)), Value((top2_15817 + 0.014))}; call(G.ease_28, undefined, t28322, uint32_t(3)); })))); }); (t28325 * (1.0 - num(({ const Value t28324[] = {Value(rag_15824), Value(0.42), Value(1.12)}; call(G.ease_28, undefined, t28324, uint32_t(3)); })))); }); (t28330 * num(({ const Value t28326[] = {Value((1.02 + ({ double t28329 = ({ double t28327 = (0.7 * num(fan3_15822)); (t28327 + (0.55 * num(fine_15823))); }); (t28329 * num(({ const Value t28328[] = {Value(side7_15811), Value(0.05), Value(0.8)}; call(G.ease_28, undefined, t28328, uint32_t(3)); }))); })))}; call(G.clamp_25, undefined, t28326, uint32_t(1)); }))); }) * num(ice_15789));
if ((e_15825 > 0.004)) {
{
double e__15826 = ({ Value t28332 = ({ const Value t28331[] = {Value(e_15825), Value(0.0), Value(0.9)}; call(G.ease_28, undefined, t28331, uint32_t(3)); }); (num(t28332) * (1.0 - ((0.55 * up6_15816) * num(a2_15803)))); }); double w_15827 = (e__15826 / ((e__15826 + (num(a2_15803) * (1.0 - e__15826))) + 0.001)); Value a0_15828 = a2_15803;
(void)(v__15806 = ({ const Value t28333[] = {v__15806, Value(0.3), ({ const Value t28334[] = {Value(e_15825), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t28334, uint32_t(3)); })}; call(G.mix_26, undefined, t28333, uint32_t(3)); }));
(void)(h4_15804 = ({ const Value t28335[] = {h4_15804, Value(({ double t28337 = ({ double t28336 = (0.26 + (0.07 * num(t_15821))); (t28336 + (0.018 * num(fan3_15822))); }); (t28337 + (0.005 * num(fine_15823))); })), Value(w_15827)}; call(G.mix_26, undefined, t28335, uint32_t(3)); }));
(void)(q2_15805 = ({ const Value t28338[] = {q2_15805, Value(({ double t28344 = ({ double t28342 = (({ double t28340 = (0.5 * (1.0 - (0.9 * num(a0_15828)))); (t28340 * (1.0 - num(({ const Value t28339[] = {t_15821, Value(0.02), Value(0.75)}; call(G.ease_28, undefined, t28339, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side7_15811)))); (t28342 + (0.26 * num(({ const Value t28341[] = {Value((0.35 - num(fan3_15822)))}; call(G.clamp_25, undefined, t28341, uint32_t(1)); })))); }); (t28344 + (0.2 * num(({ const Value t28343[] = {Value((0.3 - num(fine_15823)))}; call(G.clamp_25, undefined, t28343, uint32_t(1)); })))); })), Value(w_15827)}; call(G.mix_26, undefined, t28338, uint32_t(3)); }));
(void)(a2_15803 = Value((1.0 - ({ double t28347 = (1.0 - num(a2_15803)); (t28347 * (1.0 - ({ Value t28346 = ({ const Value t28345[] = {Value(e_15825)}; call(G.clamp_25, undefined, t28345, uint32_t(1)); }); (num(t28346) * ((0.96 - (0.34 * Jmin(1.0, side7_15811))) - (0.28 * num(gone2_15790)))); }))); }))));
}
}
}
}
if ((less(Y_15801, add(foot7_15784, Value(0.05)), 0) && (rain2_15797 > 0.0))) {
{
double u_15829 = (({ double t28348 = (num(X_15800) - rx_15798); (t28348 + ((num(Y_15801) - num(foot7_15784)) * 0.5)); }) / rw_15799); Value st4_15830 = ({ const Value t28349[] = {add(Value(({ double t28350 = (num(X_15800) * 1.1); (t28350 + (num(Y_15801) * 0.55)); })), s1_15787), Value((num(Y_15801) * 0.05))}; call(G.fb_1196, undefined, t28349, uint32_t(2)); }); double v_15831 = ({ double t28355 = ({ double t28353 = (((std::exp((((-u_15829) * u_15829) * 1.3)) * num(({ const Value t28351[] = {Value((0.7 + (0.7 * num(st4_15830))))}; call(G.clamp_25, undefined, t28351, uint32_t(1)); }))) * rain2_15797) * 0.78); (t28353 * num(({ const Value t28352[] = {Y_15801, Value((-0.05)), Value(0.05)}; call(G.ease_28, undefined, t28352, uint32_t(3)); }))); }); (t28355 * (1.0 - num(({ const Value t28354[] = {Y_15801, Value((num(foot7_15784) - 0.02)), add(foot7_15784, Value(0.05))}; call(G.ease_28, undefined, t28354, uint32_t(3)); })))); });
if ((v_15831 > 0.003)) {
{
(void)(v__15806 = Value(({ Value t28357 = v__15806; (num(t28357) * (1.0 - ({ double t28356 = (v_15831 * (1.0 - num(a2_15803))); (t28356 / (1.0 - ((1.0 - num(a2_15803)) * (1.0 - v_15831)))); }))); })));
(void)(h4_15804 = ({ const Value t28358[] = {h4_15804, Value(0.2), Value((v_15831 * (1.0 - num(a2_15803))))}; call(G.mix_26, undefined, t28358, uint32_t(3)); }));
(void)(q2_15805 = ({ const Value t28359[] = {q2_15805, Value(0.62), Value((v_15831 * (1.0 - num(a2_15803))))}; call(G.mix_26, undefined, t28359, uint32_t(3)); }));
(void)(a2_15803 = Value((1.0 - ((1.0 - num(a2_15803)) * (1.0 - v_15831)))));
}
}
}
}
(void)(G.A_1198 = Value(({ Value t28362 = a2_15803; (num(t28362) * num(({ const Value t28360[] = {Value(0.62), Value(1.0), ({ const Value t28361[] = {Y_15801, Value(0.06), Value(0.34)}; call(G.ease_28, undefined, t28361, uint32_t(3)); })}; call(G.mix_26, undefined, t28360, uint32_t(3)); }))); })));
(void)(G.H2_1199 = h4_15804);
(void)(G.O_1200 = ({ const Value t28363[] = {q2_15805}; call(G.clamp_25, undefined, t28363, uint32_t(1)); }));
(void)(G.F__1201 = v__15806);
return undefined;
}
// r 50217
Value f1880(double q2_17444, Value world_17120, Box* i_17434, Box* j_17435) { Globals& G = *now_; 
return ({ const Value t32130[] = {get(world_17120, NM(72), SITE(20887)), Value((921.0 + q2_17444)), i_17434->v, j_17435->v}; call(G.hash_29, undefined, t32130, uint32_t(4)); });
}
// W6 51460
double f1961(double y_18068) { 
return (3.4 - ((2.7 * y_18068) / 30.0));
}
// airy2 49901
double f2112(Value z_19123, Value st4_17121, Box* here3_17142) { 
return (truthy(get(st4_17121, NM(1311), SITE(23528))) ? 0.0 : (1.0 - std::exp(({ double t36713 = ((-3.912) * num(z_19123)); (t36713 / num(get(here3_17142->v, NM(157), SITE(23527)))); }))));
}
Value w2112(const Call& c) { (void)c; const Value st4_17121 = c.fn->held_()[0]; Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2112(c[0], st4_17121, here3_17142)); }
// function 49954
Value w2130(const Call& c) { (void)c;   const Value mk_19163 = c.fn->held_()[0]; Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17119 = c.fn->held_()[9]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17120 = c.fn->held_()[11]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17121 = c.fn->held_()[13]; Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value l_19167 = c[0]; 
Value K_19168 = f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); Value P15_19169 = ({ Value t36774; t36774 = ({ const Value t36775 = mk_19163; if (t36775.none()) goto L36773; ({ const Value t36776[] = {K_19168}; call(t36775, undefined, t36776, uint32_t(1)); }); }); L36773: t36774; });
for (Walk t36777(l_19167); t36777.next();) { Value f4_19170 = t36777.now();
(void)({ const Value t36778[] = {K_19168, P15_19169}; call(f4_19170, undefined, t36778, uint32_t(2)); });
}
return undefined;
}
// function 50430
Value w2152(const Call& c) { (void)c;   Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17120 = c.fn->held_()[1]; Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17119 = c.fn->held_()[4]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_19281 = c[0]; 
Value X_19282 = ({ Value t36964 = get(i_19281, NM(81), SITE(23691)); f2094(t36964, get(i_19281, NM(74), SITE(23692)), carX_17145, s2_17141, f3_17139, dz_17131); }); double far6_19283 = Jmax(260.0, ({ double t36969 = (num(add(Value(150.0), ({ const Value t36968 = ({ Value t36966; t36966 = ({ const Value t36967 = get(get(world_17120, NM(62), SITE(23693)), NM(1460), SITE(23694)); if (t36967.none()) goto L36965; element(t36967, get(i_19281, NM(140), SITE(23695))); }); L36965: t36966; }); truthy(t36968) ? t36968 : Value(0.0); }))) * num(f3_17139->v)); (t36969 / num(add(get(i_19281, NM(74), SITE(23696)), dz_17131->v))); }));
return Value(((less(X_19282, Value((num(get(box10_17119, NM(0), SITE(23697))) - far6_19283)), 1) && less(X_19282, add(right_17149->v, Value(far6_19283)), 0)) || ({ double t36974 = std::fabs((num(get(i_19281, NM(81), SITE(23698))) - num(s2_17141->v))); less(Value(t36974), (equal(get(i_19281, NM(140), SITE(23702)), TX(1637)) ? Value(3200.0) : ({ const Value t36973 = ({ Value t36971; t36971 = ({ const Value t36972 = get(get(world_17120, NM(62), SITE(23699)), NM(1460), SITE(23700)); if (t36972.none()) goto L36970; element(t36972, get(i_19281, NM(140), SITE(23701))); }); L36970: t36971; }); truthy(t36973) ? t36973 : Value(0.0); })), 0); })));
}
// function 53237
Value w2192(const Call& c) { (void)c;   const Value world_17120 = c.fn->held_()[0]; const Value g_19481 = c.fn->held_()[1]; Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17119 = c.fn->held_()[10]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17121 = c.fn->held_()[13]; Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[78].b);   
return ({ Value t37092; t37092 = ({ const Value t37093 = get(world_17120, NM(62), SITE(23755)); const Value t37094 = get(t37093, NM(1350), SITE(23756)); if (t37094.none()) goto L37091; ({ const Value t37095[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), g_19481, Value(true)}; call(t37094, t37093, t37095, uint32_t(3)); }); }); L37091: t37092; });
}
// pinewood 58651
Value f2330(Value K_20454, Value n3_20455, Value z_20456, Value i0_20457, Value N8_20458, Value x02_20459, Value dx_20460, Value SP_20461, Value Y_20462) { Globals& G = *now_; 
const Value t39088 = K_20454; needObject(t39088); Value c2_20463 = get(t39088, NM(99), SITE(25104)); Value css11_20464 = get(t39088, NM(188), SITE(25105)); Value L2_20465 = get(t39088, NM(190), SITE(25106)); Value sd_20466 = get(get(K_20454, NM(90), SITE(25107)), NM(72), SITE(25108)); double m3_20467 = ({ Value t39089 = get(K_20454, NM(154), SITE(25109)); (num(t39089) / num(add(z_20456, get(K_20454, NM(249), SITE(25110))))); }); Value on13_20468 = ({ const Value t39090[] = {K_20454, TX(1761)}; call(G.share_1632, undefined, t39090, uint32_t(2)); }); Value d_20469 = Value(array());
{ double i_20470 = 0.0;
for (; less(Value(i_20470), N8_20458, 0); (i_20470 = (i_20470 + 1.0))) {
{
double X_20471 = (num(add(i0_20457, Value(i_20470))) * num(dx_20460));
(void)({ const Value t39092 = d_20469; ({ const Value t39093[] = {((less(({ const Value t39097[] = {Value(X_20471)}; call(on13_20468, undefined, t39097, uint32_t(1)); }), Value(0.9), 1) && ({ Value t39100 = element(Y_20462, i_20470); less(t39100, ({ const Value t39098 = K_20454; ({ const Value t39099[] = {add(get(G.LEVEL4_1621, NM(1489), SITE(25111)), Value(1.0)), z_20456}; invoke(t39098, NM(261), SITE(25112), t39099, uint32_t(2)); }); }), 0); })) ? add(({ Value t39096 = ({ const Value t39094[] = {sd_20466, add(Value(1820.0), n3_20455), Value((X_20471 / (num(z_20456) * 0.34)))}; call(G.noise_30, undefined, t39094, uint32_t(3)); }); add(t39096, Value((0.5 * num(({ const Value t39095[] = {sd_20466, add(Value(1825.0), n3_20455), Value((X_20471 / (num(z_20456) * 0.1)))}; call(G.noise_30, undefined, t39095, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t39092, NM(5), SITE(25113), t39093, uint32_t(1)); }); });
}
} }
(void)({ const Value t39101 = c2_20463; invoke(t39101, NM(132), SITE(25114), nullptr, uint32_t(0)); });
(void)({ const Value t39102[] = {N8_20458, Value(function(w2331, "", 1, {d_20469}, 2)), Value(function(w2332, "", 2, {c2_20463, x02_20459, SP_20461, Y_20462, d_20469, sd_20466, i0_20457, Value(m3_20467), K_20454, z_20456}, 2))}; call(G.runs_1648, undefined, t39102, uint32_t(3)); });
(void)({ const Value t39110 = ({ const Value t39103[] = {({ const Value t39104 = K_20454; ({ const Value t39105[] = {z_20456, ({ const Value t39106 = K_20454; ({ const Value t39107[] = {({ const Value t39108 = L2_20465; ({ const Value t39109[] = {listed({Value(62.0), Value(84.0), Value(58.0)})}; invoke(t39108, NM(229), SITE(25115), t39109, uint32_t(1)); }); }), Value(0.45)}; invoke(t39106, NM(245), SITE(25116), t39107, uint32_t(2)); }); })}; invoke(t39104, NM(248), SITE(25117), t39105, uint32_t(2)); }); })}; call(css11_20464, undefined, t39103, uint32_t(1)); }); set(c2_20463, NM(49), t39110, SITE(25118)); t39110; });
(void)({ const Value t39111 = c2_20463; invoke(t39111, NM(134), SITE(25119), nullptr, uint32_t(0)); });
return undefined;
}
// function 58658
Value w2331(const Call& c) { (void)c;   const Value d_20469 = c.fn->held_()[0];  Value i_20472 = c[0]; 
return Value(less(element(d_20469, i_20472), Value(0.03), 1));
}
// tint4 64732
Value f2465(Value q2_21347, Value K_21337) { 
return ({ const Value t41065 = K_21337; ({ const Value t41066[] = {({ const Value t41067 = K_21337; ({ const Value t41068[] = {({ const Value t41069 = get(K_21337, NM(190), SITE(26295)); ({ const Value t41070[] = {({ const Value t41071 = K_21337; ({ const Value t41072[] = {q2_21347}; invoke(t41071, NM(1440), SITE(26296), t41072, uint32_t(1)); }); })}; invoke(t41069, NM(229), SITE(26297), t41070, uint32_t(1)); }); }), get(get(K_21337, NM(190), SITE(26298)), NM(62), SITE(26299)), Value(0.15)}; invoke(t41067, NM(189), SITE(26300), t41068, uint32_t(3)); }); })}; invoke(t41065, NM(188), SITE(26301), t41066, uint32_t(1)); }); });
}
Value w2465(const Call& c) { (void)c; const Value K_21337 = c.fn->held_()[0]; return Value(f2465(c[0], K_21337)); }
// sunshade 66660
Value w2520(const Call& c) { (void)c;     Value S37_21767 = c[0]; Value x_21768 = c[1]; Value col_21769 = c[2]; Value t41942 = c[3]; if (t41942.undef()) t41942 = Value(object()); const Value t41943 = t41942; needObject(t41943); Value t41944 = get(t41943, NM(155), SITE(26876)); if (t41944.undef()) t41944 = Value(2.35); Value h4_21770 = t41944; Value t41945 = get(t41943, NM(32), SITE(26877)); if (t41945.undef()) t41945 = Value(1.35); Value w_21771 = t41945; Value two6_21772 = get(t41943, NM(472), SITE(26878)); 
const Value t41946 = S37_21767; needObject(t41946); Value P14_21773 = get(t41946, NM(601), SITE(26879)); Value mat5_21774 = get(t41946, NM(197), SITE(26880));
(void)({ const Value t41947 = P14_21773; ({ const Value t41948[] = {listed({listed({listed({x_21768, Value(0.0)}), listed({x_21768, h4_21770})})}), get(S37_21767, NM(196), SITE(26881)), Value(1.3)}; invoke(t41947, NM(205), SITE(26882), t41948, uint32_t(3)); }); });
Value e_21775 = listed({listed({Value((num(x_21768) - num(w_21771))), Value((num(h4_21770) - 0.52))}), listed({Value((num(x_21768) - (num(w_21771) * 0.62))), Value((num(h4_21770) - 0.12))}), listed({x_21768, add(h4_21770, Value(0.1))}), listed({add(x_21768, Value((num(w_21771) * 0.62))), Value((num(h4_21770) - 0.12))}), listed({add(x_21768, w_21771), Value((num(h4_21770) - 0.52))}), listed({add(x_21768, Value((num(w_21771) * 0.5))), Value((num(h4_21770) - 0.44))}), listed({x_21768, Value((num(h4_21770) - 0.54))}), listed({Value((num(x_21768) - (num(w_21771) * 0.5))), Value((num(h4_21770) - 0.44))})});
(void)({ const Value t41949 = P14_21773; ({ const Value t41950[] = {e_21775, ({ const Value t41951[] = {col_21769}; call(mat5_21774, undefined, t41951, uint32_t(1)); })}; invoke(t41949, NM(203), SITE(26883), t41950, uint32_t(2)); }); });
if (truthy(two6_21772)) {
(void)({ const Value t41952 = P14_21773; ({ const Value t41953[] = {listed({listed({Value((num(x_21768) - (num(w_21771) * 0.34))), Value((num(h4_21770) - 0.48))}), listed({Value((num(x_21768) - (num(w_21771) * 0.2))), Value((num(h4_21770) - 0.02))}), listed({x_21768, add(h4_21770, Value(0.1))}), listed({add(x_21768, Value((num(w_21771) * 0.2))), Value((num(h4_21770) - 0.02))}), listed({add(x_21768, Value((num(w_21771) * 0.34))), Value((num(h4_21770) - 0.48))}), listed({x_21768, Value((num(h4_21770) - 0.54))})}), ({ const Value t41954[] = {two6_21772}; call(mat5_21774, undefined, t41954, uint32_t(1)); }), Value(false)}; invoke(t41952, NM(203), SITE(26884), t41953, uint32_t(3)); }); });
}
return undefined;
}
// function 70014
Value w2638(const Call& c) { (void)c;   const Value z_22710 = c.fn->held_()[0];  Value q2_22733 = c[0]; 
return Value(((((equal(get(q2_22733, NM(9), SITE(28090)), TX(159)) && ({ Value t43973 = get(q2_22733, NM(74), SITE(28091)); less(t43973, add(z_22710, Value(60.0)), 0); })) && ({ Value t43974 = get(q2_22733, NM(74), SITE(28092)); less(t43974, Value((num(z_22710) - 60.0)), 1); })) || equal(get(q2_22733, NM(9), SITE(28093)), TX(17))) || equal(get(q2_22733, NM(9), SITE(28094)), TX(18))));
}
// function 72011
Value w2717(const Call& c) { (void)c;   const double w_23422 = num(c.fn->held_()[0]); const double h4_23450 = num(c.fn->held_()[1]);  Value __23452 = c[0]; Value e_23453 = c[1]; 
return listed({listed({Value((1.0 + (((w_23422 - 2.0) * num(add(e_23453, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_23422 - 2.0) * num(add(e_23453, Value(1.0)))) / 6.0))), Value(h4_23450)})});
}
// shophouse 74600
Value f2734(Value K_23548, Value i_23549, Value X_23550, Value m3_23551) { Globals& G = *now_; 
Value sd_23552 = get(get(K_23548, NM(90), SITE(29011)), NM(72), SITE(29012)); double G14_23553 = 4.4; double b_23554 = std::floor((num(i_23549) / 5.0)); Value P14_23557 = ({ const Value t45712[] = {K_23548, ({ const Value t45713 = K_23548; ({ const Value t45714[] = {X_23550, Value(60.0)}; invoke(t45713, NM(260), SITE(29013), t45714, uint32_t(2)); }); }), add(({ const Value t45715 = K_23548; ({ const Value t45716[] = {({ const Value t45717 = get(K_23548, NM(90), SITE(29014)); ({ const Value t45718[] = {add(X_23550, Value(2.0))}; invoke(t45717, NM(338), SITE(29015), t45718, uint32_t(1)); }); }), Value(60.0)}; invoke(t45715, NM(261), SITE(29016), t45716, uint32_t(2)); }); }), Value(2.0)), m3_23551, ({ const Value t45719 = K_23548; ({ const Value t45720[] = {get(K_23548, NM(195), SITE(29017)), Value(0.7)}; invoke(t45719, NM(188), SITE(29018), t45720, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t45712, uint32_t(5)); }); Value mat5_23558 = ({ const Value t45721[] = {K_23548}; call(G.near6_1913, undefined, t45721, uint32_t(1)); }); const Value t45722 = K_23548; needObject(t45722); Value L2_23559 = get(t45722, NM(190), SITE(29019)); double fl_23560 = (2.0 + double(i32((num(f2735(1.0, sd_23552, b_23554)) * 2.6)) | i32(0.0))); bool old2_23561 = less(f2735(2.0, sd_23552, b_23554), Value(0.5), 0); double h4_23562 = 3.4; double top2_23563 = (3.9 + ((fl_23560 - 1.0) * h4_23562)); Value wall4_23564 = ({ const Value t45723[] = {(less(f2736(1.0, sd_23552, i_23549), Value(0.8), 0) ? ({ Value t45724 = (old2_23561 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t45724, double(i32((num(f2735(3.0, sd_23552, b_23554)) * 3.0)) | i32(0.0))); }) : ({ Value t45725 = G.WASH_1956; element(t45725, double(i32((num(f2736(2.0, sd_23552, i_23549)) * 8.0)) | i32(0.0))); }))}; call(mat5_23558, undefined, t45723, uint32_t(1)); }); Value trim_23565 = ({ const Value t45726[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_23558, undefined, t45726, uint32_t(1)); }); Value t_23566 = get(K_23548, NM(68), SITE(29020)); bool open10_23567 = (less(t_23566, add(Value(5.6), f2736(3.0, sd_23552, i_23549)), 1) && less(t_23566, Value((20.4 + (2.4 * num(f2736(4.0, sd_23552, i_23549))))), 0)); Value dark4_23568 = ({ const Value t45727[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_23558, undefined, t45727, uint32_t(1)); }); bool big3_23569 = less(m3_23551, Value(5.0), 1);
(void)({ const Value t45728 = P14_23557; ({ const Value t45729[] = {Value(0.0), Value(0.0), Value(G14_23553), Value(top2_23563), wall4_23564}; invoke(t45728, NM(204), SITE(29021), t45729, uint32_t(5)); }); });
if (old2_23561) {
{
(void)({ const Value t45730 = P14_23557; ({ const Value t45731[] = {listed({listed({Value((-0.2)), Value(top2_23563)}), listed({Value(0.1), Value((top2_23563 + 1.7))}), listed({Value((G14_23553 - 0.1)), Value((top2_23563 + 1.7))}), listed({Value((G14_23553 + 0.2)), Value(top2_23563)})}), ({ const Value t45732[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_23558, undefined, t45732, uint32_t(1)); })}; invoke(t45730, NM(203), SITE(29022), t45731, uint32_t(2)); }); });
(void)({ const Value t45733 = P14_23557; ({ const Value t45734[] = {Value((-0.1)), Value((top2_23563 - 0.2)), Value((G14_23553 + 0.2)), Value(0.26), trim_23565}; invoke(t45733, NM(204), SITE(29023), t45734, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t45735 = P14_23557; ({ const Value t45736[] = {Value((-0.05)), Value((top2_23563 - 0.1)), Value((G14_23553 + 0.1)), Value(0.9), trim_23565}; invoke(t45735, NM(204), SITE(29024), t45736, uint32_t(5)); }); });
if (less(f2736(5.0, sd_23552, i_23549), Value(0.4), 0)) {
{
(void)({ const Value t45737 = P14_23557; ({ const Value t45738[] = {Value(0.7), Value((top2_23563 + 0.8)), Value(2.4), Value(2.0), wall4_23564}; invoke(t45737, NM(204), SITE(29025), t45738, uint32_t(5)); }); });
(void)({ const Value t45739 = P14_23557; ({ const Value t45740[] = {listed({listed({Value(0.3), Value((top2_23563 + 2.7))}), listed({Value(0.3), Value((top2_23563 + 2.95))}), listed({Value(3.6), Value((top2_23563 + 3.3))}), listed({Value(3.6), Value((top2_23563 + 3.05))})}), ({ const Value t45741[] = {({ Value t45742 = G.TIN2_1954; element(t45742, double(i32((num(f2736(6.0, sd_23552, i_23549)) * 5.0)) | i32(0.0))); })}; call(mat5_23558, undefined, t45741, uint32_t(1)); })}; invoke(t45739, NM(203), SITE(29026), t45740, uint32_t(2)); }); });
}
} else {
if (less(f2736(5.0, sd_23552, i_23549), Value(0.7), 0)) {
{
(void)({ const Value t45743 = P14_23557; ({ const Value t45744[] = {Value(2.9), Value((top2_23563 + 1.8)), Value(0.55), ({ const Value t45745[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_23558, undefined, t45745, uint32_t(1)); })}; invoke(t45743, NM(207), SITE(29027), t45744, uint32_t(4)); }); });
(void)({ const Value t45746 = P14_23557; ({ const Value t45747[] = {Value(2.35), Value((top2_23563 + 0.8)), Value(1.1), Value(1.0), ({ const Value t45748[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_23558, undefined, t45748, uint32_t(1)); })}; invoke(t45746, NM(204), SITE(29028), t45747, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_23572 = 1.0;
for (; (f3_23572 < fl_23560); (f3_23572 = (f3_23572 + 1.0))) {
{
double y_23573 = (3.9 + ((f3_23572 - 1.0) * h4_23562));
if (old2_23561) {
{
for (Walk t45750(listed({Value(0.5), Value(2.5)})); t45750.next();) { Value a2_23574 = t45750.now();
{
(void)({ const Value t45751 = P14_23557; ({ const Value t45752[] = {listed({listed({a2_23574, Value((y_23573 + 0.5))}), listed({a2_23574, Value((y_23573 + 1.9))}), listed({a2_23574, Value((y_23573 + 2.5)), add(a2_23574, Value(0.7)), Value((y_23573 + 2.5))}), listed({add(a2_23574, Value(1.4)), Value((y_23573 + 2.5)), add(a2_23574, Value(1.4)), Value((y_23573 + 1.9))}), listed({add(a2_23574, Value(1.4)), Value((y_23573 + 0.5))})}), ({ const Value t45753[] = {K_23548, ({ const Value t45754[] = {i_23549, Value(f3_23572), Value(double(i32(num(a2_23574)) | i32(0.0)))}; call(G.hash_29, undefined, t45754, uint32_t(3)); })}; call(G.pane3_1915, undefined, t45753, uint32_t(2)); })}; invoke(t45751, NM(456), SITE(29029), t45752, uint32_t(2)); }); });
(void)({ const Value t45755 = P14_23557; ({ const Value t45756[] = {Value((num(a2_23574) - 0.34)), Value((y_23573 + 0.5)), Value(0.34), Value(1.5), ({ const Value t45757[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_23558, undefined, t45757, uint32_t(1)); })}; invoke(t45755, NM(204), SITE(29030), t45756, uint32_t(5)); }); });
(void)({ const Value t45758 = P14_23557; ({ const Value t45759[] = {add(a2_23574, Value(1.4)), Value((y_23573 + 0.5)), Value(0.34), Value(1.5), ({ const Value t45760[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_23558, undefined, t45760, uint32_t(1)); })}; invoke(t45758, NM(204), SITE(29031), t45759, uint32_t(5)); }); });
}
}
(void)({ const Value t45761 = P14_23557; ({ const Value t45762[] = {Value(0.0), Value((y_23573 - 0.12)), Value(G14_23553), Value(0.22), trim_23565}; invoke(t45761, NM(204), SITE(29032), t45762, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t45763 = P14_23557; ({ const Value t45764[] = {Value(0.35), Value((y_23573 + 0.1)), Value((G14_23553 - 0.7)), Value(2.5), ({ const Value t45765[] = {K_23548, ({ const Value t45766[] = {i_23549, Value(f3_23572), Value(3.0)}; call(G.hash_29, undefined, t45766, uint32_t(3)); })}; call(G.pane3_1915, undefined, t45765, uint32_t(2)); })}; invoke(t45763, NM(204), SITE(29033), t45764, uint32_t(5)); }); });
(void)({ const Value t45767 = P14_23557; ({ const Value t45768[] = {listed({listed({listed({Value(1.6), Value((y_23573 + 0.1))}), listed({Value(1.6), Value((y_23573 + 2.6))})}), listed({listed({Value(2.9), Value((y_23573 + 0.1))}), listed({Value(2.9), Value((y_23573 + 2.6))})})}), dark4_23568, Value(1.0)}; invoke(t45767, NM(205), SITE(29034), t45768, uint32_t(3)); }); });
(void)({ const Value t45769 = P14_23557; ({ const Value t45770[] = {Value((-0.02)), Value((y_23573 - 0.15)), Value((G14_23553 + 0.04)), Value(0.25), trim_23565}; invoke(t45769, NM(204), SITE(29035), t45770, uint32_t(5)); }); });
Value l_23575 = listed({listed({listed({Value(0.0), Value((y_23573 + 1.0))}), listed({Value(G14_23553), Value((y_23573 + 1.0))})})});
if (big3_23569) {
{ double e_23576 = 0.0;
for (; (e_23576 < 8.0); (e_23576 = (e_23576 + 1.0))) {
(void)({ const Value t45772 = l_23575; ({ const Value t45773[] = {listed({listed({Value((0.2 + (e_23576 * 0.57))), Value((y_23573 + 0.1))}), listed({Value((0.2 + (e_23576 * 0.57))), Value((y_23573 + 1.0))})})}; invoke(t45772, NM(5), SITE(29036), t45773, uint32_t(1)); }); });
} }
}
(void)({ const Value t45774 = P14_23557; ({ const Value t45775[] = {l_23575, (less(f2736(7.0, sd_23552, i_23549), Value(0.5), 0) ? trim_23565 : dark4_23568), Value(0.9)}; invoke(t45774, NM(205), SITE(29037), t45775, uint32_t(3)); }); });
if (less(f2736((8.0 + f3_23572), sd_23552, i_23549), Value(0.4), 0)) {
(void)({ Value t45776 = made(SHAPE(431), {K_23548, P14_23557, mat5_23558, i_23549}); f2525(t45776, 2.0, (y_23573 + 2.2), 2.4, 4.0, G.CLOTHS_1879, 0.7); });
}
}
}
if (less(f2736((14.0 + f3_23572), sd_23552, i_23549), Value(0.35), 0)) {
(void)({ const Value t45777 = P14_23557; ({ const Value t45778[] = {Value((G14_23553 - 0.95)), Value((y_23573 + 0.2)), Value(0.75), Value(0.5), ({ const Value t45779[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_23558, undefined, t45779, uint32_t(1)); })}; invoke(t45777, NM(204), SITE(29038), t45778, uint32_t(5)); }); });
}
}
} }
if (open10_23567) {
{
(void)({ const Value t45780 = P14_23557; ({ const Value t45781[] = {Value(0.2), Value(0.05), Value((G14_23553 - 0.4)), Value(2.9), ({ const Value t45782 = K_23548; ({ const Value t45783[] = {({ const Value t45784 = K_23548; ({ const Value t45785[] = {({ const Value t45786 = L2_23559; ({ const Value t45787[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t45786, NM(229), SITE(29039), t45787, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L2_23559, NM(179), SITE(29040)))))}; invoke(t45784, NM(189), SITE(29041), t45785, uint32_t(3)); }); })}; invoke(t45782, NM(188), SITE(29042), t45783, uint32_t(1)); }); })}; invoke(t45780, NM(204), SITE(29043), t45781, uint32_t(5)); }); });
double g_23577 = double(i32((num(f2736(20.0, sd_23552, i_23549)) * 3.0)) | i32(0.0));
{ double e_23578 = 0.0;
for (; (e_23578 < 5.0); (e_23578 = (e_23578 + 1.0))) {
if ((g_23577 == 0.0)) {
(void)({ const Value t45789 = P14_23557; ({ const Value t45790[] = {Value((0.4 + (e_23578 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t45791[] = {i_23549, Value(e_23578), Value(5.0)}; call(G.hash_29, undefined, t45791, uint32_t(3)); }))))), ({ const Value t45792[] = {({ Value t45793 = G.FRUITS_2089; element(t45793, Jmod(double(i32(num(add(Value((e_23578 * 3.0)), i_23549))) & i32(63.0)), 7.0)); })}; call(mat5_23558, undefined, t45792, uint32_t(1)); }), Value(false)}; invoke(t45789, NM(204), SITE(29044), t45790, uint32_t(6)); }); });
} else {
if ((g_23577 == 1.0)) {
(void)({ const Value t45794 = P14_23557; ({ const Value t45795[] = {listed({listed({listed({Value((0.5 + (e_23578 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_23578 * 0.8))), Value(2.2)})})}), ({ const Value t45796[] = {({ Value t45797 = G.CLOTHS_1879; element(t45797, Jmod(double(i32(num(add(Value((e_23578 * 2.0)), i_23549))) & i32(63.0)), 10.0)); })}; call(mat5_23558, undefined, t45796, uint32_t(1)); }), Value((0.34 * num(m3_23551)))}; invoke(t45794, NM(205), SITE(29045), t45795, uint32_t(3)); }); });
} else {
if ((e_23578 < 3.0)) {
{
(void)({ const Value t45798 = P14_23557; ({ const Value t45799[] = {Value((0.6 + (e_23578 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t45800[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_23558, undefined, t45800, uint32_t(1)); }), Value(false)}; invoke(t45798, NM(204), SITE(29046), t45799, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f2736(21.0, sd_23552, i_23549), Value(0.6), 0)) {
(void)({ const Value t45801 = K_23548; ({ const Value t45802[] = {({ Value t45803 = add(X_23550, Value(1.2)); add(t45803, Value((2.0 * num(f2736(22.0, sd_23552, i_23549))))); }), Value(60.0), ({ Obj* t45804 = object(3); copyInto(t45804, ({ const Value t45805 = K_23548; ({ const Value t45806[] = {Value(double(i32(num(i_23549)) & i32(4095.0)))}; invoke(t45805, NM(323), SITE(29047), t45806, uint32_t(1)); }); })); t45804->put(NM(84), (less(f2736(23.0, sd_23552, i_23549), Value(0.5), 0) ? TX(847) : TX(48))); t45804->put(NM(85), Value((less(f2736(24.0, sd_23552, i_23549), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t45804}; })}; invoke(t45801, NM(96), SITE(29048), t45802, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t45807 = P14_23557; ({ const Value t45808[] = {Value(0.2), Value(0.05), Value((G14_23553 - 0.4)), Value(2.9), ({ const Value t45809[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_23558, undefined, t45809, uint32_t(1)); })}; invoke(t45807, NM(204), SITE(29049), t45808, uint32_t(5)); }); });
if (big3_23569) {
(void)({ const Value t45810 = P14_23557; ({ const Value t45811[] = {({ const Value t45812 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t45813[] = {Value(function(w2737, "", 1, {Value(G14_23553)}, 2))}; invoke(t45812, NM(41), SITE(29050), t45813, uint32_t(1)); }); }), ({ const Value t45814 = K_23548; ({ const Value t45815[] = {G.BLACK9_1877, Value(0.2)}; invoke(t45814, NM(188), SITE(29051), t45815, uint32_t(2)); }); }), Value(0.6)}; invoke(t45810, NM(205), SITE(29052), t45811, uint32_t(3)); }); });
}
}
}
if (less(f2736(25.0, sd_23552, i_23549), Value(0.82), 0)) {
{
Value w_23580 = ({ Value t45816 = G.KHMER_2098; element(t45816, Jmod((Jmod((num(i_23549) * 3.0), 10.0) + 10.0), 10.0)); }); Value q22_23581 = ({ Value t45817 = G.TILE3_2090; element(t45817, double(i32((num(f2736(26.0, sd_23552, i_23549)) * 5.0)) | i32(0.0))); });
(void)({ const Value t45818 = P14_23557; ({ const Value t45819[] = {Value(0.1), Value(3.02), Value((G14_23553 - 0.2)), Value(1.24), ({ const Value t45820[] = {q22_23581}; call(mat5_23558, undefined, t45820, uint32_t(1)); })}; invoke(t45818, NM(204), SITE(29053), t45819, uint32_t(5)); }); });
(void)({ const Value t45821 = P14_23557; ({ const Value t45822[] = {element(w_23580, 0.0), Value((G14_23553 / 2.0)), Value(3.62), Value(0.56), ({ const Value t45823 = K_23548; ({ const Value t45824[] = {({ const Value t45825 = K_23548; ({ const Value t45826[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L2_23559, NM(179), SITE(29054))}; invoke(t45825, NM(189), SITE(29055), t45826, uint32_t(3)); }); }), Value(0.97)}; invoke(t45823, NM(188), SITE(29056), t45824, uint32_t(2)); }); })}; invoke(t45821, NM(60), SITE(29057), t45822, uint32_t(5)); }); });
if (less(m3_23551, Value(5.0), 1)) {
(void)({ const Value t45827 = P14_23557; ({ const Value t45828[] = {element(w_23580, 1.0), Value((G14_23553 / 2.0)), Value(3.14), Value(0.3), ({ const Value t45829 = K_23548; ({ const Value t45830[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t45829, NM(188), SITE(29058), t45830, uint32_t(2)); }); })}; invoke(t45827, NM(60), SITE(29059), t45828, uint32_t(5)); }); });
}
if ((less(f2736(27.0, sd_23552, i_23549), Value(0.4), 0) && less(get(L2_23559, NM(179), SITE(29060)), Value(0.02), 1))) {
(void)({ const Value t45831[] = {K_23548, P14_23557, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G14_23553 - 0.1)), Value(3.02)}), listed({Value((G14_23553 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t45833 = G.NEON3_1911; element(t45833, ({ Value t45832 = G.COLS3_1912; element(t45832, double(i32((num(f2736(28.0, sd_23552, i_23549)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open10_23567 ? 1.0 : 0.2))}; call(G.tube4_1918, undefined, t45831, uint32_t(6)); });
}
}
}
if (less(f2736(29.0, sd_23552, i_23549), Value(0.5), 0)) {
(void)({ const Value t45834 = P14_23557; ({ const Value t45835[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G14_23553 + 0.2)), Value(2.3)}), listed({Value((G14_23553 + 0.1)), Value(2.95)})}), ({ const Value t45836[] = {({ Value t45837 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t45837, double(i32((num(f2736(30.0, sd_23552, i_23549)) * 4.0)) | i32(0.0))); })}; call(mat5_23558, undefined, t45836, uint32_t(1)); })}; invoke(t45834, NM(203), SITE(29061), t45835, uint32_t(2)); }); });
}
if ((old2_23561 && less(f2736(31.0, sd_23552, i_23549), Value(0.3), 0))) {
(void)({ const Value t45838 = P14_23557; ({ const Value t45839[] = {({ const Value t45840[] = {Value(double(i32(num(i_23549)) & i32(255.0))), Value((G14_23553 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t45840, uint32_t(7)); }), ({ const Value t45841[] = {listed({Value(92.0), Value(128.0), Value(64.0)})}; call(mat5_23558, undefined, t45841, uint32_t(1)); })}; invoke(t45838, NM(203), SITE(29062), t45839, uint32_t(2)); }); });
}
return undefined;
}
// function 77843
Value w2783(const Call& c) { (void)c;   const Value world_24017 = c.fn->held_()[0];  Value q2_24039 = c[0]; 
return ({ const Value t46613 = world_24017; ({ const Value t46614[] = {q2_24039}; invoke(t46613, NM(338), SITE(29632), t46614, uint32_t(1)); }); });
}
// tower4 80358
Value f2839(Value K_24585, Value P14_24586, double i_24587, double w_24588, double fl_24589) { Globals& G = *now_; 
const Value t47909 = K_24585; needObject(t47909); Value c2_24590 = get(t47909, NM(99), SITE(30218)); Value L2_24591 = get(t47909, NM(190), SITE(30219)); Value mat5_24593 = ({ const Value t47910[] = {K_24585}; call(G.near6_1913, undefined, t47910, uint32_t(1)); }); double F6_24594 = 3.25; double form_24595 = double(i32((num(f2840(1.0, i_24587)) * 4.0)) | i32(0.0)); double y02_24596 = 8.0; double H5_24597 = (y02_24596 + (fl_24589 * F6_24594)); Value wall4_24598 = ({ const Value t47911[] = {((form_24595 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t47912 = G.PASTEL_2146; element(t47912, double(i32((num(f2840(2.0, i_24587)) * 8.0)) | i32(0.0))); }))}; call(mat5_24593, undefined, t47911, uint32_t(1)); }); Value pale2_24599 = ({ const Value t47913[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_24593, undefined, t47913, uint32_t(1)); }); Value glassy_24600 = ({ const Value t47914 = K_24585; ({ const Value t47915[] = {({ const Value t47916 = K_24585; ({ const Value t47917[] = {({ const Value t47918 = K_24585; ({ const Value t47919[] = {({ const Value t47920 = L2_24591; ({ const Value t47921[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t47920, NM(229), SITE(30220), t47921, uint32_t(1)); }); }), get(L2_24591, NM(238), SITE(30221)), Value(0.28)}; invoke(t47918, NM(189), SITE(30222), t47919, uint32_t(3)); }); }), get(L2_24591, NM(62), SITE(30223)), Value(0.1)}; invoke(t47916, NM(189), SITE(30224), t47917, uint32_t(3)); }); })}; invoke(t47914, NM(188), SITE(30225), t47915, uint32_t(1)); }); }); Value col_24601 = ({ Value t47923 = G.NEON3_1911; element(t47923, ({ Value t47922 = listed({TX(1922), TX(1924), TX(1923), TX(1925)}); element(t47922, double(i32((num(f2840(3.0, i_24587)) * 4.0)) | i32(0.0))); })); }); bool big3_24602 = less(get(P14_24586, NM(191), SITE(30226)), Value(2.4), 1);
(void)({ const Value t47924 = P14_24586; ({ const Value t47925[] = {Value((-1.6)), Value((-1.5)), Value((w_24588 + 3.2)), Value((y02_24596 + 1.5)), ({ const Value t47926[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_24593, undefined, t47926, uint32_t(1)); })}; invoke(t47924, NM(204), SITE(30227), t47925, uint32_t(5)); }); });
(void)({ const Value t47927 = P14_24586; ({ const Value t47928[] = {Value(0.6), Value(0.4), Value((w_24588 - 1.2)), Value(4.0), ({ const Value t47929 = K_24585; ({ const Value t47930[] = {({ const Value t47931 = K_24585; ({ const Value t47932[] = {({ const Value t47933 = L2_24591; ({ const Value t47934[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t47933, NM(229), SITE(30228), t47934, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t47935 = L2_24591; ({ const Value t47936[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t47935, NM(171), SITE(30229), t47936, uint32_t(4)); }); }))))}; invoke(t47931, NM(189), SITE(30230), t47932, uint32_t(3)); }); })}; invoke(t47929, NM(188), SITE(30231), t47930, uint32_t(1)); }); })}; invoke(t47927, NM(204), SITE(30232), t47928, uint32_t(5)); }); });
(void)({ const Value t47937 = P14_24586; ({ const Value t47938[] = {Value((-2.0)), Value((y02_24596 - 0.7)), Value((w_24588 + 4.0)), Value(0.9), pale2_24599}; invoke(t47937, NM(204), SITE(30233), t47938, uint32_t(5)); }); });
for (Walk t47939(listed({Value(0.06), Value(0.5), Value(0.94)})); t47939.next();) { Value e_24604 = t47939.now();
(void)({ Value t47946 = ({ const Value t47940[] = {K_24585, ({ const Value t47941 = P14_24586; ({ const Value t47942[] = {Value(0.0)}; invoke(t47941, NM(76), SITE(30234), t47942, uint32_t(1)); }); }), ({ const Value t47943 = P14_24586; ({ const Value t47944[] = {Value(y02_24596)}; invoke(t47943, NM(198), SITE(30235), t47944, uint32_t(1)); }); }), get(P14_24586, NM(191), SITE(30236)), get(P14_24586, NM(196), SITE(30237))}; call(G.pen4_1916, undefined, t47940, uint32_t(5)); }); double t47947 = (w_24588 * num(e_24604)); double t47948 = double(i32((i_24587 + (num(e_24604) * 9.0))) | i32(0.0)); f2761(K_24585, t47946, Value(t47947), Value(5.4), Value(t47948), ({ const Value t47945[] = {G.LEAF3_2269}; call(mat5_24593, undefined, t47945, uint32_t(1)); }), undefined); });
}
(void)({ const Value t47949 = P14_24586; ({ const Value t47950[] = {Value(0.0), Value(y02_24596), Value(w_24588), Value((H5_24597 - y02_24596)), wall4_24598}; invoke(t47949, NM(204), SITE(30238), t47950, uint32_t(5)); }); });
(void)({ const Value t47951 = P14_24586; ({ const Value t47952[] = {Value((w_24588 * 0.04)), Value(y02_24596), Value((w_24588 * 0.92)), Value((H5_24597 - y02_24596)), glassy_24600, Value(false)}; invoke(t47951, NM(204), SITE(30239), t47952, uint32_t(6)); }); });
if (less(get(L2_24591, NM(179), SITE(30240)), Value(0.01), 1)) {
{ double g_24605 = 0.0;
for (; (g_24605 < 7.0); (g_24605 = (g_24605 + 1.0))) {
{
Value on13_24606 = ({ const Value t47954 = L2_24591; ({ const Value t47955[] = {({ const Value t47956[] = {Value(i_24587), Value(g_24605), Value(5.0)}; call(G.hash_29, undefined, t47956, uint32_t(3)); }), ({ const Value t47957[] = {Value(i_24587), Value(g_24605), Value(6.0)}; call(G.hash_29, undefined, t47957, uint32_t(3)); })}; invoke(t47954, NM(231), SITE(30241), t47955, uint32_t(2)); }); });
if (less(on13_24606, Value(0.03), 0)) {
continue;
}
(void)({ const Value t47958 = c2_24590; invoke(t47958, NM(132), SITE(30242), nullptr, uint32_t(0)); });
double n3_24607 = 6.0;
{ double f3_24608 = 0.0;
for (; (f3_24608 < fl_24589); (f3_24608 = (f3_24608 + 1.0))) {
{ double e_24609 = 0.0;
for (; (e_24609 < n3_24607); (e_24609 = (e_24609 + 1.0))) {
if (({ double t47962 = double(i32((num(({ const Value t47961[] = {Value(i_24587), Value(f3_24608), Value(e_24609)}; call(G.hash_29, undefined, t47961, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t47962 == g_24605); })) {
(void)({ const Value t47963 = c2_24590; ({ const Value t47964[] = {({ const Value t47965 = P14_24586; ({ const Value t47966[] = {Value((w_24588 * (0.06 + ((e_24609 * 0.9) / n3_24607))))}; invoke(t47965, NM(76), SITE(30243), t47966, uint32_t(1)); }); }), ({ const Value t47967 = P14_24586; ({ const Value t47968[] = {Value(((y02_24596 + (f3_24608 * F6_24594)) + 2.7))}; invoke(t47967, NM(198), SITE(30244), t47968, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_24588 * 0.11) * num(get(P14_24586, NM(191), SITE(30245)))))), Value(Jmax(1.1, (2.0 * num(get(P14_24586, NM(191), SITE(30246))))))}; invoke(t47963, NM(227), SITE(30247), t47964, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t47971 = ({ const Value t47969 = K_24585; ({ const Value t47970[] = {((g_24605 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM16_2268), Value((0.84 * num(on13_24606)))}; invoke(t47969, NM(188), SITE(30248), t47970, uint32_t(2)); }); }); set(c2_24590, NM(49), t47971, SITE(30249)); t47971; });
(void)({ const Value t47972 = c2_24590; invoke(t47972, NM(134), SITE(30250), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t47973 = c2_24590; invoke(t47973, NM(132), SITE(30251), nullptr, uint32_t(0)); });
{ double f3_24610 = 0.0;
for (; (f3_24610 <= fl_24589); (f3_24610 = (f3_24610 + 1.0))) {
{
Value y_24611 = ({ const Value t47975 = P14_24586; ({ const Value t47976[] = {Value((y02_24596 + (f3_24610 * F6_24594)))}; invoke(t47975, NM(198), SITE(30252), t47976, uint32_t(1)); }); }); double q2_24612 = ({ double t47977 = (f3_24610 * 0.42); (t47977 + (num(f2840(4.0, i_24587)) * 6.0)); }); double a2_24613 = ((form_24595 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_24612))))) : ((form_24595 == 1.0) ? (-0.3) : ((form_24595 == 2.0) ? (truthy(Jmod(double(i32(f3_24610) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_24614 = ((form_24595 == 0.0) ? ((w_24588 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_24612 + 2.4)))))) : ((form_24595 == 1.0) ? (w_24588 + 0.3) : ((form_24595 == 2.0) ? (truthy(Jmod(double(i32(f3_24610) >> (u32(2.0) & 31)), 2.0)) ? (w_24588 + 0.2) : (w_24588 + 1.6)) : (w_24588 + 1.2))));
(void)({ const Value t47978 = c2_24590; ({ const Value t47979[] = {({ const Value t47980 = P14_24586; ({ const Value t47981[] = {Value(a2_24613)}; invoke(t47980, NM(76), SITE(30253), t47981, uint32_t(1)); }); }), y_24611}; invoke(t47978, NM(139), SITE(30254), t47979, uint32_t(2)); }); });
(void)({ const Value t47982 = c2_24590; ({ const Value t47983[] = {({ const Value t47984 = P14_24586; ({ const Value t47985[] = {Value(b_24614)}; invoke(t47984, NM(76), SITE(30255), t47985, uint32_t(1)); }); }), y_24611}; invoke(t47982, NM(138), SITE(30256), t47983, uint32_t(2)); }); });
}
} }
(void)({ const Value t47986 = pale2_24599; set(c2_24590, NM(131), t47986, SITE(30257)); t47986; });
(void)({ const double t47987 = Jmax(1.1, (0.5 * num(get(P14_24586, NM(191), SITE(30258))))); set(c2_24590, NM(135), Value(t47987), SITE(30259)); t47987; });
(void)({ const Value t47988 = c2_24590; invoke(t47988, NM(136), SITE(30260), nullptr, uint32_t(0)); });
if (big3_24602) {
{
(void)({ const double t47989 = 0.7; set(c2_24590, NM(135), Value(t47989), SITE(30261)); t47989; });
(void)({ const Value t47992 = ({ const Value t47990 = K_24585; ({ const Value t47991[] = {get(K_24585, NM(195), SITE(30262)), Value(0.3)}; invoke(t47990, NM(188), SITE(30263), t47991, uint32_t(2)); }); }); set(c2_24590, NM(131), t47992, SITE(30264)); t47992; });
(void)({ const Value t47993 = c2_24590; invoke(t47993, NM(132), SITE(30265), nullptr, uint32_t(0)); });
{ double f3_24615 = 0.0;
for (; (f3_24615 < fl_24589); (f3_24615 = (f3_24615 + 1.0))) {
{
Value y_24616 = ({ const Value t47995 = P14_24586; ({ const Value t47996[] = {Value(((y02_24596 + (f3_24615 * F6_24594)) + 1.15))}; invoke(t47995, NM(198), SITE(30266), t47996, uint32_t(1)); }); });
(void)({ const Value t47997 = c2_24590; ({ const Value t47998[] = {({ const Value t47999 = P14_24586; ({ const Value t48000[] = {Value((-0.2))}; invoke(t47999, NM(76), SITE(30267), t48000, uint32_t(1)); }); }), y_24616}; invoke(t47997, NM(139), SITE(30268), t47998, uint32_t(2)); }); });
(void)({ const Value t48001 = c2_24590; ({ const Value t48002[] = {({ const Value t48003 = P14_24586; ({ const Value t48004[] = {Value((w_24588 * 0.3))}; invoke(t48003, NM(76), SITE(30269), t48004, uint32_t(1)); }); }), y_24616}; invoke(t48001, NM(138), SITE(30270), t48002, uint32_t(2)); }); });
(void)({ const Value t48005 = c2_24590; ({ const Value t48006[] = {({ const Value t48007 = P14_24586; ({ const Value t48008[] = {Value((w_24588 * 0.68))}; invoke(t48007, NM(76), SITE(30271), t48008, uint32_t(1)); }); }), y_24616}; invoke(t48005, NM(139), SITE(30272), t48006, uint32_t(2)); }); });
(void)({ const Value t48009 = c2_24590; ({ const Value t48010[] = {({ const Value t48011 = P14_24586; ({ const Value t48012[] = {Value((w_24588 + 0.2))}; invoke(t48011, NM(76), SITE(30273), t48012, uint32_t(1)); }); }), y_24616}; invoke(t48009, NM(138), SITE(30274), t48010, uint32_t(2)); }); });
}
} }
(void)({ const Value t48013 = c2_24590; invoke(t48013, NM(136), SITE(30275), nullptr, uint32_t(0)); });
}
}
if (!(form_24595 == 1.0)) {
(void)({ const Value t48014 = P14_24586; ({ const Value t48015[] = {Value((w_24588 * 0.44)), Value(y02_24596), Value((w_24588 * 0.1)), Value(((H5_24597 - y02_24596) + 2.0)), wall4_24598}; invoke(t48014, NM(204), SITE(30276), t48015, uint32_t(5)); }); });
}
if ((form_24595 == 1.0)) {
{
(void)({ const Value t48016 = P14_24586; ({ const Value t48017[] = {listed({listed({Value(0.0), Value(H5_24597)}), listed({Value((w_24588 * 0.2)), Value((H5_24597 + 3.4))}), listed({Value(w_24588), Value((H5_24597 + 6.4))}), listed({Value(w_24588), Value(H5_24597)})}), wall4_24598}; invoke(t48016, NM(203), SITE(30277), t48017, uint32_t(2)); }); });
(void)({ const Value t48018 = P14_24586; ({ const Value t48019[] = {listed({listed({Value((w_24588 * 0.08)), Value((H5_24597 + 0.5))}), listed({Value((w_24588 * 0.22)), Value((H5_24597 + 2.8))}), listed({Value((w_24588 * 0.94)), Value((H5_24597 + 5.4))}), listed({Value((w_24588 * 0.94)), Value((H5_24597 + 0.5))})}), glassy_24600}; invoke(t48018, NM(203), SITE(30278), t48019, uint32_t(2)); }); });
}
} else {
if ((form_24595 == 3.0)) {
{ double e_24617 = 0.0;
for (; (e_24617 < 3.0); (e_24617 = (e_24617 + 1.0))) {
(void)({ const Value t48021 = P14_24586; ({ const Value t48022[] = {Value((w_24588 * (0.12 + (0.1 * e_24617)))), Value((H5_24597 + (e_24617 * 3.0))), Value((w_24588 * (0.76 - (0.2 * e_24617)))), Value(3.0), (truthy(double(i32(e_24617) & i32(1.0))) ? pale2_24599 : wall4_24598)}; invoke(t48021, NM(204), SITE(30279), t48022, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t48023 = P14_24586; ({ const Value t48024[] = {Value((w_24588 * 0.2)), Value(H5_24597), Value((w_24588 * 0.6)), Value(4.4), pale2_24599}; invoke(t48023, NM(204), SITE(30280), t48024, uint32_t(5)); }); });
}
}
if (less(get(L2_24591, NM(179), SITE(30281)), Value(0.01), 1)) {
{
(void)({ const Value t48025[] = {K_24585, P14_24586, ((form_24595 == 1.0) ? listed({listed({listed({Value(0.0), Value((H5_24597 + 0.3))}), listed({Value((w_24588 * 0.2)), Value((H5_24597 + 3.7))}), listed({Value(w_24588), Value((H5_24597 + 6.7))})})}) : listed({listed({listed({Value((w_24588 * 0.1)), Value((H5_24597 + 0.4))}), listed({Value((w_24588 * 0.9)), Value((H5_24597 + 0.4))})}), listed({listed({Value((w_24588 * 0.44)), Value(y02_24596)}), listed({Value((w_24588 * 0.44)), Value(H5_24597)})})})), col_24601, Value(1.3), ({ const Value t48026 = L2_24591; ({ const Value t48027[] = {f2840(7.0, i_24587), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t48026, NM(171), SITE(30282), t48027, uint32_t(4)); }); })}; call(G.tube4_1918, undefined, t48025, uint32_t(6)); });
(void)({ const Value t48028 = P14_24586; ({ const Value t48029[] = {Value((w_24588 * 0.5)), Value((H5_24597 + ((form_24595 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t48030 = K_24585; ({ const Value t48031[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L2_24591, NM(179), SITE(30283))}; invoke(t48030, NM(188), SITE(30284), t48031, uint32_t(2)); }); }), Value(false)}; invoke(t48028, NM(207), SITE(30285), t48029, uint32_t(5)); }); });
}
}
return undefined;
}
// function 83398
Value w2905(const Call& c) { (void)c;   const Value c2_25079 = c.fn->held_()[0];   
return ({ const Value t49105 = c2_25079; invoke(t49105, NM(134), SITE(31041), nullptr, uint32_t(0)); });
}
// section 85883
Value f3126(Value K_26627, Value P14_26628, double a2_26629, double b_26630, double seal_26631) { Globals& G = *now_; if (missing(seal_26631)) seal_26631 = 0.0; 
if (((b_26630 - a2_26629) < 0.02)) {
return undefined;
}
(void)({ const Value t52677 = P14_26628; ({ const Value t52678[] = {Value((-G.T2_2509)), Value(a2_26629), Value((2.0 * G.T2_2509)), Value((b_26630 - a2_26629)), ({ const Value t52679[] = {K_26627, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit3_2490, undefined, t52679, uint32_t(3)); }), Value(true)}; invoke(t52677, NM(204), SITE(33235), t52678, uint32_t(6)); }); });
if (less(get(P14_26628, NM(191), SITE(33236)), Value(9.0), 1)) {
{
Value l_26632 = Value(array());
{ double y_26633 = (std::ceil((a2_26629 / 0.3)) * 0.3);
for (; (y_26633 < (b_26630 - 0.05)); (void)(y_26633 = (y_26633 + 0.3))) {
(void)({ const Value t52681 = l_26632; ({ const Value t52682[] = {listed({listed({Value(((-G.T2_2509) + 0.05)), Value(y_26633)}), listed({Value(0.0), Value(Jmin(b_26630, (y_26633 + 0.14)))}), listed({Value((G.T2_2509 - 0.05)), Value(y_26633)})})}; invoke(t52681, NM(5), SITE(33237), t52682, uint32_t(1)); }); });
} }
(void)({ const Value t52683 = P14_26628; ({ const Value t52684[] = {l_26632, ({ const Value t52685[] = {K_26627, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit3_2490, undefined, t52685, uint32_t(3)); }), Value(0.8)}; invoke(t52683, NM(205), SITE(33238), t52684, uint32_t(3)); }); });
}
}
if (truthy(seal_26631)) {
(void)({ const Value t52686 = P14_26628; ({ const Value t52687[] = {Value((-G.T2_2509)), Value(((seal_26631 > 0.0) ? (b_26630 - 0.12) : a2_26629)), Value((2.0 * G.T2_2509)), Value(0.12), ({ const Value t52688[] = {K_26627, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit3_2490, undefined, t52688, uint32_t(3)); }), Value(false)}; invoke(t52686, NM(204), SITE(33239), t52687, uint32_t(6)); }); });
}
return undefined;
}
// function 86933
Value w3163(const Call& c) { (void)c;   const Value a2_26841 = c.fn->held_()[0]; const Value b_26842 = c.fn->held_()[1]; const double H5_26846 = num(c.fn->held_()[2]);  Value u_26849 = c[0]; 
return listed({listed({add(a2_26841, Value(((num(b_26842) - num(a2_26841)) * num(u_26849)))), Value(0.3)}), listed({add(a2_26841, Value(((num(b_26842) - num(a2_26841)) * num(u_26849)))), Value((H5_26846 - 0.12))})});
}
// el2 87243
Value f3189(double k_27070, double ox_27071, double oy_27072, Value c2_27044, Value l_27054) { Globals& G = *now_; 
(void)({ const Value t53698 = c2_27044; invoke(t53698, NM(132), SITE(33862), nullptr, uint32_t(0)); });
for (Walk t53699(l_27054); t53699.next();) { const Value t53700 = listOf(t53699.now()); Value x_27073 = element(t53700, 0.0); Value y_27074 = element(t53700, 1.0); Value rx_27075 = element(t53700, 2.0); Value ry_27076 = element(t53700, 3.0);
{
(void)({ const Value t53701 = c2_27044; ({ const Value t53702[] = {({ Value t53703 = add(x_27073, Value((ox_27071 * num(rx_27075)))); add(t53703, Value((num(rx_27075) * k_27070))); }), add(y_27074, Value((oy_27072 * num(ry_27076))))}; invoke(t53701, NM(139), SITE(33863), t53702, uint32_t(2)); }); });
(void)({ const Value t53704 = c2_27044; ({ const Value t53705[] = {add(x_27073, Value((ox_27071 * num(rx_27075)))), add(y_27074, Value((oy_27072 * num(ry_27076)))), Value((num(rx_27075) * k_27070)), Value((num(ry_27076) * k_27070)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t53704, NM(133), SITE(33864), t53705, uint32_t(7)); }); });
}
}
return undefined;
}
// function 87378
Value w3199(const Call& c) { (void)c;   const Value x_27125 = c.fn->held_()[0]; const Value u_27146 = c.fn->held_()[1]; const Value R3_27126 = c.fn->held_()[2]; const Value h4_27132 = c.fn->held_()[3];  Value __27147 = c[0]; Value i_27148 = c[1]; 
double a2_27149 = (((num(i_27148) / 8.0) * M_PI) / 2.0);
return listed({add(x_27125, Value(((num(u_27146) * num(R3_27126)) * std::cos(a2_27149)))), Value(((std::sin(a2_27149) * num(R3_27126)) * num(h4_27132)))});
}
// put5 89315
Value f3272(Value a2_27679, Value b_27680, Value t_27681, double L0_27673, double nb_27674, Value hide_27675) { Globals& G = *now_; 
{ double q2_27682 = Jmax(0.0, std::ceil(({ double t54952 = (num(a2_27679) - L0_27673); (t54952 / G.BIN2_2712); })));
for (; ({ double t54954 = q2_27682; (t54954 <= Jmin((nb_27674 - 1.0), (std::floor(({ double t54953 = (num(b_27680) - L0_27673); (t54953 / G.BIN2_2712); })) - 1.0))); }); (q2_27682 = (q2_27682 + 1.0))) {
if (less(t_27681, element(hide_27675, q2_27682), 0)) {
(void)({ const Value t54955 = t_27681; put(hide_27675, Value(q2_27682), t54955); t54955; });
}
} }
return undefined;
}
// posthouse 90569
Value f3399(Value K_28601, Value P14_28602, double a2_28603, double w_28604, double s2_28605, Value X_28606) { Globals& G = *now_; 
Value f3_28607 = ({ const Value t57268[] = {K_28601}; call(G.near6_1913, undefined, t57268, uint32_t(1)); }); Value wood4_28609 = ({ const Value t57269[] = {({ Value t57270 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t57270, double(i32((num(f3400(1.0, s2_28605)) * 3.0)) | i32(0.0))); })}; call(f3_28607, undefined, t57269, uint32_t(1)); }); Value t_28610 = ({ const Value t57271[] = {K_28601}; call(G.hourOf_2628, undefined, t57271, uint32_t(1)); }); bool open10_28611 = (less(t_28610, Value(7.5), 1) && less(t_28610, Value(20.0), 0)); double y12_28612 = 2.75; double y2_28613 = 5.3;
(void)({ const Value t57272 = P14_28602; ({ const Value t57273[] = {Value((a2_28603 + 0.3)), Value(0.0), Value((w_28604 - 0.6)), Value(y12_28612), ({ const Value t57274[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_28607, undefined, t57274, uint32_t(1)); })}; invoke(t57272, NM(204), SITE(35812), t57273, uint32_t(5)); }); });
(void)({ const Value t57275[] = {K_28601, P14_28602, Value((a2_28603 + 0.5)), Value(0.3), Value((w_28604 * 0.4)), Value(2.05), wood4_28609, Value(s2_28605)}; call(G.lattice2_2736, undefined, t57275, uint32_t(8)); });
if ((open10_28611 && less(f3400(2.0, s2_28605), Value(0.7), 0))) {
{
(void)({ const Value t57276 = P14_28602; ({ const Value t57277[] = {Value((a2_28603 + (w_28604 * 0.5))), Value(0.1), Value((w_28604 * 0.4)), Value(2.2), ({ const Value t57278 = K_28601; ({ const Value t57279[] = {({ const Value t57280 = K_28601; ({ const Value t57281[] = {({ const Value t57282 = get(K_28601, NM(190), SITE(35813)); ({ const Value t57283[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t57282, NM(229), SITE(35814), t57283, uint32_t(1)); }); }), G.WARM21_2620, Value(((0.8 * num(({ const Value t57284[] = {K_28601}; call(G.eve3_2639, undefined, t57284, uint32_t(1)); }))) + 0.1))}; invoke(t57280, NM(189), SITE(35815), t57281, uint32_t(3)); }); })}; invoke(t57278, NM(188), SITE(35816), t57279, uint32_t(1)); }); })}; invoke(t57276, NM(204), SITE(35817), t57277, uint32_t(5)); }); });
{ double e_28616 = 0.0;
for (; (e_28616 < 4.0); (e_28616 = (e_28616 + 1.0))) {
(void)({ const Value t57286 = P14_28602; ({ const Value t57287[] = {Value(((a2_28603 + (w_28604 * 0.52)) + ((e_28616 * w_28604) * 0.09))), Value(0.1), Value((w_28604 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t57288[] = {Value(s2_28605), Value(e_28616)}; call(G.hash_29, undefined, t57288, uint32_t(2)); }))))), ({ const Value t57289[] = {({ Value t57290 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t57290, e_28616); })}; call(f3_28607, undefined, t57289, uint32_t(1)); }), Value(false)}; invoke(t57286, NM(204), SITE(35818), t57287, uint32_t(6)); }); });
} }
(void)({ const Value t57291[] = {K_28601, P14_28602, Value((a2_28603 + (w_28604 * 0.5))), Value(2.4), Value((w_28604 * 0.4)), Value(0.7), ({ Value t57292 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t57292, double(i32((num(f3400(3.0, s2_28605)) * 3.0)) | i32(0.0))); }), ({ const Value t57293[] = {listed({TX(2075), TX(2134), TX(2133), TX(2135), TX(2136), TX(2137)}), Value(s2_28605)}; call(G.turnOf_2691, undefined, t57293, uint32_t(2)); })}; call(G.noren_2653, undefined, t57291, uint32_t(8)); });
}
} else {
(void)({ const Value t57294[] = {K_28601, P14_28602, Value((a2_28603 + (w_28604 * 0.5))), Value(0.3), Value((w_28604 * 0.4)), Value(2.05), Value(5.0), Value(s2_28605), wood4_28609}; call(G.shoji_2735, undefined, t57294, uint32_t(9)); });
}
(void)({ const Value t57295 = P14_28602; ({ const Value t57296[] = {Value((a2_28603 - 0.1)), Value(y12_28612), Value((w_28604 + 0.2)), Value((y2_28613 - y12_28612)), ({ const Value t57297[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_28607, undefined, t57297, uint32_t(1)); })}; invoke(t57295, NM(204), SITE(35819), t57296, uint32_t(5)); }); });
(void)({ const Value t57298 = P14_28602; ({ const Value t57299[] = {Value((a2_28603 - 0.2)), Value((y12_28612 - 0.1)), Value((w_28604 + 0.4)), Value(0.24), wood4_28609}; invoke(t57298, NM(204), SITE(35820), t57299, uint32_t(5)); }); });
(void)({ const Value t57300[] = {K_28601, P14_28602, Value((a2_28603 + 0.2)), Value((y12_28612 + 0.5)), Value((w_28604 - 0.4)), Value(1.35), wood4_28609, Value((s2_28605 + 3.0)), Value(0.22)}; call(G.lattice2_2736, undefined, t57300, uint32_t(9)); });
(void)({ const Value t57301 = P14_28602; ({ const Value t57302[] = {listed({listed({listed({Value((a2_28603 - 0.15)), Value((y12_28612 + 0.55))}), listed({Value(((a2_28603 + w_28604) + 0.15)), Value((y12_28612 + 0.55))})})}), wood4_28609, Value(1.6)}; invoke(t57301, NM(205), SITE(35821), t57302, uint32_t(3)); }); });
Value top2_28614 = ({ const Value t57303[] = {({ const Value t57304 = K_28601; ({ const Value t57305[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3400(5.0, s2_28605), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t57304, NM(189), SITE(35822), t57305, uint32_t(3)); }); })}; call(f3_28607, undefined, t57303, uint32_t(1)); });
(void)({ const Value t57306[] = {K_28601, P14_28602, Value((a2_28603 + (w_28604 / 2.0))), Value(w_28604), Value(y2_28613), Value(1.8), top2_28614, made(SHAPE(530), {TX(140), Value(0.7), Value(0.5), Value(false)})}; call(G.roof2_2648, undefined, t57306, uint32_t(8)); });
if ((less(f3400(5.0, s2_28605), Value(0.5), 0) && less(get(P14_28602, NM(191), SITE(35823)), Value(4.0), 1))) {
{ double e_28617 = 0.0;
for (; (e_28617 < 10.0); (e_28617 = (e_28617 + 1.0))) {
(void)({ const Value t57308 = P14_28602; ({ const Value t57309[] = {({ const Value t57310[] = {Value((s2_28605 + e_28617)), Value((a2_28603 + (w_28604 * (0.06 + (0.098 * e_28617))))), Value(((y2_28613 + 0.45) + (0.62 * double(i32(e_28617) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_1930, undefined, t57310, uint32_t(7)); }), ({ const Value t57311[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_28607, undefined, t57311, uint32_t(1)); }), Value(false)}; invoke(t57308, NM(203), SITE(35824), t57309, uint32_t(3)); }); });
} }
}
if (less(f3400(6.0, s2_28605), Value(0.8), 0)) {
{
(void)({ const Value t57312 = P14_28602; ({ const Value t57313[] = {Value((a2_28603 + (w_28604 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t57314 = K_28601; ({ const Value t57315[] = {({ const Value t57316 = K_28601; ({ const Value t57317[] = {({ const Value t57318 = get(K_28601, NM(190), SITE(35825)); ({ const Value t57319[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t57318, NM(229), SITE(35826), t57319, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t57320[] = {K_28601}; call(G.eve3_2639, undefined, t57320, uint32_t(1)); })}; invoke(t57316, NM(189), SITE(35827), t57317, uint32_t(3)); }); })}; invoke(t57314, NM(188), SITE(35828), t57315, uint32_t(1)); }); })}; invoke(t57312, NM(204), SITE(35829), t57313, uint32_t(5)); }); });
(void)({ const Value t57321[] = {K_28601, P14_28602, ({ const Value t57322[] = {listed({TX(2138), TX(2134), TX(2139)}), f3400(7.0, s2_28605)}; call(G.pickOf2_2694, undefined, t57322, uint32_t(2)); }), Value(((a2_28603 + (w_28604 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t57323 = K_28601; ({ const Value t57324[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t57323, NM(188), SITE(35830), t57324, uint32_t(1)); }); })}; call(G.down2_2638, undefined, t57321, uint32_t(7)); });
if (less(({ const Value t57325[] = {K_28601}; call(G.eve3_2639, undefined, t57325, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t57326[] = {K_28601, ({ const Value t57327 = P14_28602; ({ const Value t57328[] = {Value((a2_28603 + (w_28604 * 0.48)))}; invoke(t57327, NM(76), SITE(35831), t57328, uint32_t(1)); }); }), ({ const Value t57329 = P14_28602; ({ const Value t57330[] = {Value(1.9)}; invoke(t57329, NM(198), SITE(35832), t57330, uint32_t(1)); }); }), Value((2.4 * num(get(P14_28602, NM(191), SITE(35833))))), G.WARM21_2620, Value((0.45 * num(({ const Value t57331[] = {K_28601}; call(G.eve3_2639, undefined, t57331, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t57326, uint32_t(6)); });
}
}
}
if (less(f3400(8.0, s2_28605), Value(0.3), 0)) {
{
(void)({ const Value t57332 = P14_28602; ({ const Value t57333[] = {Value((a2_28603 + (w_28604 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t57334[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_28607, undefined, t57334, uint32_t(1)); })}; invoke(t57332, NM(204), SITE(35834), t57333, uint32_t(5)); }); });
{ double e_28618 = 0.0;
for (; (e_28618 < 4.0); (e_28618 = (e_28618 + 1.0))) {
(void)({ const Value t57336 = P14_28602; ({ const Value t57337[] = {({ const Value t57338[] = {Value(((s2_28605 * 3.0) + e_28618)), Value((((a2_28603 + (w_28604 * 0.1)) + 0.2) + (e_28618 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_1930, undefined, t57338, uint32_t(7)); }), ({ const Value t57339[] = {(truthy(double(i32(e_28618) & i32(1.0))) ? listed({Value(96.0), Value(126.0), Value(70.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_28607, undefined, t57339, uint32_t(1)); }), Value(false)}; invoke(t57336, NM(203), SITE(35835), t57337, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// store3 90727
Value f3409(Value K_28674, Value P14_28675, double a2_28676, double w_28677, Value s2_28678, Value X_28679, Value z_28680) { Globals& G = *now_; 
Value f3_28681 = ({ const Value t57468[] = {K_28674}; call(G.near6_1913, undefined, t57468, uint32_t(1)); }); const Value t57469 = K_28674; needObject(t57469); Value L2_28682 = get(t57469, NM(190), SITE(35864)); Value c2_28683 = get(t57469, NM(99), SITE(35865)); const Value t57472 = listOf(({ Value t57471 = G.KONBINI_2750; element(t57471, ({ const Value t57470[] = {s2_28678, Value(4.0)}; call(G.mod2_2693, undefined, t57470, uint32_t(2)); })); })); Value name_28684 = element(t57472, 0.0); Value st4_28685 = element(t57472, 1.0); double h4_28686 = 3.7; Value n3_28687 = ({ const Value t57473[] = {K_28674}; call(G.eve3_2639, undefined, t57473, uint32_t(1)); }); double on13_28688 = (0.25 + (0.75 * num(n3_28687)));
(void)({ const Value t57474 = P14_28675; ({ const Value t57475[] = {Value(a2_28676), Value(0.0), Value(w_28677), Value(h4_28686), ({ const Value t57476[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_28681, undefined, t57476, uint32_t(1)); })}; invoke(t57474, NM(204), SITE(35866), t57475, uint32_t(5)); }); });
if (less(n3_28687, Value(0.03), 1)) {
{
(void)({ const Value t57477 = c2_28683; invoke(t57477, NM(54), SITE(35867), nullptr, uint32_t(0)); });
(void)({ const Value t57478 = c2_28683; ({ const Value t57479[] = {({ const Value t57480 = P14_28675; ({ const Value t57481[] = {Value((a2_28676 + (w_28677 / 2.0)))}; invoke(t57480, NM(76), SITE(35868), t57481, uint32_t(1)); }); }), ({ const Value t57482 = P14_28675; ({ const Value t57483[] = {Value(0.0)}; invoke(t57482, NM(198), SITE(35869), t57483, uint32_t(1)); }); })}; invoke(t57478, NM(153), SITE(35870), t57479, uint32_t(2)); }); });
(void)({ const Value t57484 = c2_28683; ({ const Value t57485[] = {Value(1.0), Value(0.2)}; invoke(t57484, NM(128), SITE(35871), t57485, uint32_t(2)); }); });
(void)({ const Value t57486[] = {K_28674, Value(0.0), Value(0.0), Value(((w_28677 * 0.75) * num(get(P14_28675, NM(191), SITE(35872))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_28687)))}; call(G.glow2_1917, undefined, t57486, uint32_t(6)); });
(void)({ const Value t57487 = c2_28683; invoke(t57487, NM(61), SITE(35873), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t57488 = P14_28675; ({ const Value t57489[] = {Value((a2_28676 + 0.3)), Value(0.1), Value((w_28677 - 0.6)), Value(2.5), ({ const Value t57490 = K_28674; ({ const Value t57491[] = {({ const Value t57492 = K_28674; ({ const Value t57493[] = {({ const Value t57494 = K_28674; ({ const Value t57495[] = {({ const Value t57496 = L2_28682; ({ const Value t57497[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t57496, NM(229), SITE(35874), t57497, uint32_t(1)); }); }), get(L2_28682, NM(238), SITE(35875)), Value(0.2)}; invoke(t57494, NM(189), SITE(35876), t57495, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_28687))))}; invoke(t57492, NM(189), SITE(35877), t57493, uint32_t(3)); }); })}; invoke(t57490, NM(188), SITE(35878), t57491, uint32_t(1)); }); })}; invoke(t57488, NM(204), SITE(35879), t57489, uint32_t(5)); }); });
if (less(get(P14_28675, NM(191), SITE(35880)), Value(4.0), 1)) {
{
{ double e_28690 = 0.0;
for (; (e_28690 < 26.0); (e_28690 = (e_28690 + 1.0))) {
{
double x_28691 = ((a2_28676 + 0.6) + ((Jmod(e_28690, 13.0) * (w_28677 - 1.2)) / 13.0)); double y_28692 = (0.5 + (0.62 * double(i32((e_28690 / 13.0)) | i32(0.0))));
(void)({ const Value t57499 = P14_28675; ({ const Value t57500[] = {Value(x_28691), Value(y_28692), Value((((w_28677 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t57501 = K_28674; ({ const Value t57502[] = {({ const Value t57503 = K_28674; ({ const Value t57504[] = {({ const Value t57505 = L2_28682; ({ const Value t57506[] = {({ Value t57507 = G.BAND_2626; element(t57507, Jmod(double(i32(num(add(Value((e_28690 * 5.0)), s2_28678))) & i32(255.0)), 9.0)); })}; invoke(t57505, NM(229), SITE(35881), t57506, uint32_t(1)); }); }), ({ Value t57508 = G.BAND_2626; element(t57508, Jmod(double(i32(num(add(Value((e_28690 * 5.0)), s2_28678))) & i32(255.0)), 9.0)); }), n3_28687}; invoke(t57503, NM(189), SITE(35882), t57504, uint32_t(3)); }); }), Value(0.75)}; invoke(t57501, NM(188), SITE(35883), t57502, uint32_t(2)); }); }), Value(false)}; invoke(t57499, NM(204), SITE(35884), t57500, uint32_t(6)); }); });
}
} }
{ double e_28693 = 0.0;
for (; (e_28693 < 5.0); (e_28693 = (e_28693 + 1.0))) {
(void)({ const Value t57510 = P14_28675; ({ const Value t57511[] = {Value((a2_28676 + (w_28677 * (0.06 + (0.13 * e_28693))))), Value(1.7), Value((w_28677 * 0.1)), Value(0.74), ({ const Value t57512 = K_28674; ({ const Value t57513[] = {({ const Value t57514 = K_28674; ({ const Value t57515[] = {({ const Value t57516 = L2_28682; ({ const Value t57517[] = {({ Value t57518 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t57518, Jmod(double(i32(num(add(Value(e_28693), s2_28678))) & i32(7.0)), 5.0)); })}; invoke(t57516, NM(229), SITE(35885), t57517, uint32_t(1)); }); }), G.WHITE23_2619, Value((0.4 * num(n3_28687)))}; invoke(t57514, NM(189), SITE(35886), t57515, uint32_t(3)); }); })}; invoke(t57512, NM(188), SITE(35887), t57513, uint32_t(1)); }); }), Value(false)}; invoke(t57510, NM(204), SITE(35888), t57511, uint32_t(6)); }); });
} }
(void)({ const Value t57519 = P14_28675; ({ const Value t57520[] = {({ const Value t57521 = global(NM(126), SITE(35889)); ({ const Value t57522[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w3410, "", 2, {Value(a2_28676), Value(w_28677)}, 2))}; invoke(t57521, NM(127), SITE(35890), t57522, uint32_t(2)); }); }), ({ const Value t57523[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_28681, undefined, t57523, uint32_t(1)); }), Value(1.0)}; invoke(t57519, NM(205), SITE(35891), t57520, uint32_t(3)); }); });
}
}
(void)({ const Value t57524 = P14_28675; ({ const Value t57525[] = {Value((a2_28676 + (w_28677 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t57526 = K_28674; ({ const Value t57527[] = {({ const Value t57528 = K_28674; ({ const Value t57529[] = {({ const Value t57530 = L2_28682; ({ const Value t57531[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t57530, NM(229), SITE(35892), t57531, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_28687))))}; invoke(t57528, NM(189), SITE(35893), t57529, uint32_t(3)); }); })}; invoke(t57526, NM(188), SITE(35894), t57527, uint32_t(1)); }); }), Value(true)}; invoke(t57524, NM(204), SITE(35895), t57525, uint32_t(6)); }); });
double bh_28689 = 0.98;
(void)({ const Value t57532 = st4_28685; ({ const Value t57533[] = {Value(function(w3411, "", 2, {P14_28675, Value(a2_28676), Value(h4_28686), Value(bh_28689), Value(w_28677), K_28674, Value(on13_28688)}, 2))}; invoke(t57532, NM(12), SITE(35896), t57533, uint32_t(1)); }); });
(void)({ const Value t57534 = P14_28675; ({ const Value t57535[] = {Value((a2_28676 + (w_28677 * 0.1))), Value((h4_28686 - 1.02)), Value((w_28677 * 0.4)), Value(0.94), ({ const Value t57536[] = {K_28674, element(st4_28685, 1.0), Value(on13_28688)}; call(G.lit4_2641, undefined, t57536, uint32_t(3)); }), Value(false)}; invoke(t57534, NM(204), SITE(35897), t57535, uint32_t(6)); }); });
(void)({ const Value t57537 = P14_28675; ({ const Value t57538[] = {name_28684, Value((a2_28676 + (w_28677 * 0.3))), Value((h4_28686 - 0.84)), Value(0.7), ({ const Value t57539 = K_28674; ({ const Value t57540[] = {element(st4_28685, 0.0), Value(0.98)}; invoke(t57539, NM(188), SITE(35898), t57540, uint32_t(2)); }); })}; invoke(t57537, NM(60), SITE(35899), t57538, uint32_t(5)); }); });
(void)({ const Value t57541[] = {K_28674, P14_28675, Value(a2_28676), Value((h4_28686 - 1.0)), Value(w_28677), Value(1.0), element(st4_28685, 0.0), Value(0.5)}; call(G.halo4_2644, undefined, t57541, uint32_t(8)); });
(void)({ const Value t57542 = P14_28675; ({ const Value t57543[] = {Value((a2_28676 - 0.1)), Value((h4_28686 - 0.06)), Value((w_28677 + 0.2)), Value(0.16), ({ const Value t57544[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_28681, undefined, t57544, uint32_t(1)); })}; invoke(t57542, NM(204), SITE(35900), t57543, uint32_t(5)); }); });
{ double e_28698 = 0.0;
for (; (e_28698 < 4.0); (e_28698 = (e_28698 + 1.0))) {
(void)({ const Value t57546 = P14_28675; ({ const Value t57547[] = {Value(((a2_28676 + 0.5) + (e_28698 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t57548[] = {({ Value t57549 = listed({listed({Value(70.0), Value(130.0), Value(90.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t57549, e_28698); })}; call(f3_28681, undefined, t57548, uint32_t(1)); }), Value(true)}; invoke(t57546, NM(204), SITE(35901), t57547, uint32_t(6)); }); });
} }
(void)f3298(K_28674, P14_28675, Value((a2_28676 - 1.2)), s2_28678, MISSING);
if (!equal(z_28680, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t57550[] = {s2_28678, Value(5.0)}; call(G.hash_29, undefined, t57550, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t57551[] = {K_28674, add(add(X_28679, Value(a2_28676)), Value((w_28677 * 0.86))), Value((num(z_28680) - 0.4)), Value(1.0), s2_28678, Value(1.4), made(SHAPE(532), {TX(46)})}; call(G.crowd_2745, undefined, t57551, uint32_t(7)); });
}
if (less(({ const Value t57552[] = {s2_28678, Value(6.0)}; call(G.hash_29, undefined, t57552, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K_28674, NM(1453), SITE(35902)))) { (void)({ const Value t57553 = P14_28675; ({ const Value t57554[] = {listed({listed({listed({Value((a2_28676 + 3.4)), Value(0.34)}), listed({Value((a2_28676 + 3.8)), Value(0.9)}), listed({Value((a2_28676 + 4.4)), Value(0.9)}), listed({Value((a2_28676 + 4.7)), Value(0.34)})})}), ({ const Value t57555[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_28681, undefined, t57555, uint32_t(1)); }), Value(1.2)}; invoke(t57553, NM(205), SITE(35903), t57554, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// sum5 95331
Value f3514(Value q2_29550) { 
return ({ Value t59778 = ({ Value t59777 = element(q2_29550, 0.0); add(t59777, element(q2_29550, 1.0)); }); add(t59778, element(q2_29550, 2.0)); });
}
// function 98350
Value w3647(const Call& c) { (void)c;     Value a2_30371 = c[0]; Value b_30372 = c[1]; 
return Value((num(a2_30371) - num(b_30372)));
}
// z 99626
Value w3768(const Call& c) { Globals& G = *now_; (void)c;     Value s2_31100 = c[0]; Value at11_31101 = c[1]; Value t62495 = c[2]; if (t62495.undef()) t62495 = Value(1.0); Value dir_31102 = t62495; 
return ({ const Value t62496[] = {G.STRIP2_3075, at11_31101, dir_31102}; call(G.zOf_40, undefined, t62496, uint32_t(3)); });
}
// tower5 99719
Value f3777(double X_31132, double o0_31133, Value s2_31134, Value out7_31111, Value L2_31110, Value cache2_31116, Value sc_31109, Value S03_31113) { Globals& G = *now_; 
double o1_31135 = (o0_31133 + (num(s2_31134) * 7.0)); Value c2_31136 = listed({Value(196.0), Value(192.0), Value(180.0)});
(void)f3787((X_31132 + 3.0), Value((X_31132 + 15.0)), (o0_31133 + (num(s2_31134) * 0.4)), Value(o1_31135), 0.0, 6.4, c2_31136, MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113);
(void)({ double t62678 = (o0_31133 - (num(s2_31134) * 0.2)); double t62679 = (o1_31135 + (num(s2_31134) * 0.3)); f3787((X_31132 + 2.4), Value((X_31132 + 15.6)), t62678, Value(t62679), 6.4, 9.0, f3782(c2_31136, 0.96), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
(void)({ double t62680 = (o0_31133 - (num(s2_31134) * 0.7)); double t62681 = (o1_31135 + (num(s2_31134) * 0.7)); f3787((X_31132 + 2.0), Value((X_31132 + 16.0)), t62680, Value(t62681), 9.0, 9.35, f3782(G.DARK6_3091, 1.6), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
{ double q2_31137 = 0.0;
for (; (q2_31137 < 6.0); (q2_31137 = (q2_31137 + 1.0))) {
(void)({ double t62683 = ((X_31132 + 2.9) + (q2_31137 * 2.1)); double t62684 = ((X_31132 + 4.7) + (q2_31137 * 2.1)); double t62685 = (o0_31133 - (num(s2_31134) * 0.23)); double t62686 = (o0_31133 - (num(s2_31134) * 0.23)); f3785(t62683, Value(t62684), t62685, Value(t62686), Value(7.0), Value(8.6), listed({Value(54.0), Value(74.0), Value(86.0)}), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
} }
{ double q2_31138 = 0.0;
for (; (q2_31138 < 3.0); (q2_31138 = (q2_31138 + 1.0))) {
(void)({ double t62688 = (o0_31133 + (num(s2_31134) * (0.2 + (q2_31138 * 2.3)))); double t62689 = (o0_31133 + (num(s2_31134) * (2.1 + (q2_31138 * 2.3)))); f3785((X_31132 + 2.37), Value((X_31132 + 2.37)), t62688, Value(t62689), Value(7.0), Value(8.6), listed({Value(54.0), Value(74.0), Value(86.0)}), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
} }
for (Walk t62690(listed({Value(1.2), Value(3.8)})); t62690.next();) { Value y_31139 = t62690.now();
{ double q2_31140 = 0.0;
for (; (q2_31140 < 4.0); (q2_31140 = (q2_31140 + 1.0))) {
(void)({ double t62692 = ((X_31132 + 4.0) + (q2_31140 * 2.7)); double t62693 = ((X_31132 + 5.5) + (q2_31140 * 2.7)); double t62694 = (o0_31133 + (num(s2_31134) * 0.37)); double t62695 = (o0_31133 + (num(s2_31134) * 0.37)); Value t62696 = add(y_31139, Value(1.3)); f3785(t62692, Value(t62693), t62694, Value(t62695), y_31139, t62696, listed({Value(62.0), Value(78.0), Value(88.0)}), MISSING, L2_31110, out7_31111, cache2_31116, sc_31109, S03_31113); });
} }
}
(void)({ const Value t62699 = ({ const Value t62698 = out7_31111; Value t62697 = get(t62698, NM(218), SITE(39170)); if (!truthy(t62697)) { t62697 = Value(array()); set(t62698, NM(218), t62697, SITE(39171)); } t62697; }); ({ const Value t62700[] = {made(SHAPE(568), {f3781(Value((X_31132 + 9.0)), Value((o0_31133 - (num(s2_31134) * 0.3))), Value(7.8), out7_31111, cache2_31116, sc_31109, S03_31113), Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(5.0)})}; invoke(t62699, NM(5), SITE(39172), t62700, uint32_t(1)); }); });
return undefined;
}
// full 101802
Value f3831(Value p_31498) { 
double q2_31499 = (({ double t63286 = ({ double t63284 = ({ Value t63282 = element(p_31498, 0.0); (num(t63282) * num(element(p_31498, 0.0))); }); (t63284 + ({ Value t63283 = element(p_31498, 1.0); (num(t63283) * num(element(p_31498, 1.0))); })); }); (t63286 + ({ Value t63285 = element(p_31498, 2.0); (num(t63285) * num(element(p_31498, 2.0))); })); }) + 1.0);
return ({ Arr* t63287 = array(3); spread(t63287, p_31498); t63287->push(Value(q2_31499)); t63287->push(Value(std::sqrt(q2_31499))); Value{t63287}; });
}
// l 101848
Value f3842(double least_31555, Value y02_31546, Value y12_31547, Value z_31551, double d_31552, Value trim__31486, Value two6_31472, Value body__31485, Value D9_31480, Value A3_31465, Value high4_31464, Value S37_31463) { 
Value o2_31556 = Value(array());
{ Box* y_31557 = box(y02_31546);
for (bool t63323 = false;; t63323 = true) { if (t63323) { y_31557 = box(y_31557->v); (void)(y_31557->v = add(y_31557->v, Value(0.5)));
 } if (!less(y_31557->v, y12_31547, 0)) break;
(void)({ const Value t63324 = o2_31556; ({ const Value t63325[] = {({ Value t63328 = ({ const Value t63326 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t63327[] = {Value(function(w3843, "", 1, {z_31551, Value(d_31552), Value(reinterpret_cast<uint64_t>(y_31557), 0), A3_31465, high4_31464, S37_31463}, 2))}; invoke(t63326, NM(41), SITE(39561), t63327, uint32_t(1)); }); }); f3835(t63328, f3832(y_31557->v, trim__31486, two6_31472, body__31485), Value(least_31555), D9_31480); })}; invoke(t63324, NM(5), SITE(39562), t63325, uint32_t(1)); }); });
} }
return o2_31556;
}
// deep4 102039
double f3876(Value q2_31743, double k_31722) { 
return (({ Value t63447 = element(q2_31743, 1.0); (num(t63447) - num(element(q2_31743, 0.0))); }) / k_31722);
}
// function 125476
Value w4132(const Call& c) { (void)c;   const double s2_33066 = num(c.fn->held_()[0]);  const Value t66036 = listOf(c[0]); Value u_33075 = element(t66036, 0.0); Value v_33076 = element(t66036, 1.0); 
return listed({Value(((-num(u_33075)) * s2_33066)), v_33076});
}
// arm2 128139
Value f4175(Value c2_33382, Value a2_33383, double i_33384, double shx_33385, Value shy_33386, Value tint4_33387) { Globals& G = *now_; 
Value cloth4_33388 = (({ Value t66769 = tint4_33387; equal(t66769, get(get(a2_33383, NM(351), SITE(41281)), NM(195), SITE(41282))); }) ? get(get(a2_33383, NM(351), SITE(41277)), NM(134), SITE(41278)) : get(get(a2_33383, NM(351), SITE(41279)), NM(305), SITE(41280)));
(void)(tint4_33387 = get(get(a2_33383, NM(351), SITE(41283)), NM(195), SITE(41284)));
Value s2_33389 = get(a2_33383, NM(81), SITE(41285)); double r_33390 = (truthy(i_33384) ? 1.0 : (-1.0)); double h4_33391 = (9.0 + (i_33384 * 2.0)); double side7_33392 = std::fabs(G.Fs_3866); Value dx_33393 = element(s2_33389, h4_33391); Value dy_33394 = element(s2_33389, (h4_33391 + 1.0));
(void)({ double t66770 = (num(shy_33386) - 0.02); Value t66771 = add(Value(shx_33385), dx_33393); Value t66772 = add(Value((num(shy_33386) - 0.02)), dy_33394); double t66773 = G.UA_3832; f4173(Value(shx_33385), Value(t66770), t66771, t66772, Value(t66773), Value(G.FA_3833), Value((-1.0))); });
double wide4_33395 = (less(element(s2_33389, 13.0), Value(1.0), 1) ? (num(element(s2_33389, 13.0)) - 1.0) : 0.0); double close3_33396 = (less(element(s2_33389, 13.0), Value(0.0), 0) ? (-num(element(s2_33389, 13.0))) : 0.0); double o_33397 = (r_33390 * num(({ const Value t66774[] = {Value(0.16), Value(0.2), Value(side7_33392)}; call(G.mix13_3817, undefined, t66774, uint32_t(3)); }))); double q2_33398 = (r_33390 * num((truthy(wide4_33395) ? ({ const Value t66775[] = {Value(0.25), Value(0.46), Value(wide4_33395)}; call(G.mix13_3817, undefined, t66775, uint32_t(3)); }) : Value((truthy(close3_33396) ? ((close3_33396 / 2.0) + 0.02) : (less(dy_33394, Value(0.4), 1) ? 0.34 : (less(dy_33394, Value(0.05), 1) ? 0.13 : (less(dx_33393, Value(0.0), 0) ? 0.15 : ((less(dx_33393, Value(0.12), 1) && less(dy_33394, Value((-0.33)), 1)) ? 0.14 : (less(dx_33393, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_33399 = (r_33390 * (truthy(wide4_33395) ? 0.28 : ((less(dx_33393, Value(0.0), 0) && less(dy_33394, Value((-0.5)), 1)) ? 0.42 : ((less(dy_33394, Value(0.05), 1) && less(dy_33394, Value(0.4), 2)) ? 0.4 : (less(dy_33394, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t66782 = ({ const Value t66776[] = {Value(shx_33385), Value(o_33397)}; call(G.fx_3867, undefined, t66776, uint32_t(2)); }); Value t66783 = ({ const Value t66777[] = {Value((num(shy_33386) - 0.03))}; call(G.fy_3868, undefined, t66777, uint32_t(1)); }); Value t66784 = ({ const Value t66778[] = {element(G.J3_3861, 0.0), Value(e_33399)}; call(G.fx_3867, undefined, t66778, uint32_t(2)); }); Value t66785 = ({ const Value t66779[] = {element(G.J3_3861, 1.0)}; call(G.fy_3868, undefined, t66779, uint32_t(1)); }); Value t66786 = ({ const Value t66780[] = {element(G.J3_3861, 2.0), Value(q2_33398)}; call(G.fx_3867, undefined, t66780, uint32_t(2)); }); Value t66787 = ({ const Value t66781[] = {element(G.J3_3861, 3.0)}; call(G.fy_3868, undefined, t66781, uint32_t(1)); }); f4174(c2_33382, 0.078, t66782, t66783, t66784, t66785, t66786, t66787, tint4_33387, cloth4_33388); });
if ((i_33384 == 1.0)) {
{
(void)({ const Value t66789 = ({ const Value t66788[] = {element(G.J3_3861, 2.0), Value(q2_33398)}; call(G.fx_3867, undefined, t66788, uint32_t(2)); }); set(a2_33383, NM(1736), t66789, SITE(41286)); t66789; });
(void)({ const Value t66791 = ({ const Value t66790[] = {element(G.J3_3861, 3.0)}; call(G.fy_3868, undefined, t66790, uint32_t(1)); }); set(a2_33383, NM(1732), t66791, SITE(41287)); t66791; });
}
} else {
{
(void)({ const Value t66793 = ({ const Value t66792[] = {element(G.J3_3861, 2.0), Value(q2_33398)}; call(G.fx_3867, undefined, t66792, uint32_t(2)); }); set(a2_33383, NM(1148), t66793, SITE(41288)); t66793; });
(void)({ const Value t66795 = ({ const Value t66794[] = {element(G.J3_3861, 3.0)}; call(G.fy_3868, undefined, t66794, uint32_t(1)); }); set(a2_33383, NM(1149), t66795, SITE(41289)); t66795; });
}
}
if (less(G.Fk_3864, Value(14.0), 3)) {
{
(void)({ const Value t66796 = get(get(a2_33383, NM(351), SITE(41290)), NM(105), SITE(41291)); set(c2_33382, NM(49), t66796, SITE(41292)); t66796; });
(void)({ const Value t66797 = tint4_33387; set(c2_33382, NM(131), t66797, SITE(41293)); t66797; });
(void)({ const double t66798 = 0.8; set(c2_33382, NM(135), Value(t66798), SITE(41294)); t66798; });
(void)({ const Value t66799 = c2_33382; invoke(t66799, NM(132), SITE(41295), nullptr, uint32_t(0)); });
(void)({ const Value t66800 = c2_33382; ({ const Value t66801[] = {({ const Value t66802[] = {element(G.J3_3861, 2.0), Value(q2_33398)}; call(G.fx_3867, undefined, t66802, uint32_t(2)); }), ({ const Value t66803[] = {element(G.J3_3861, 3.0)}; call(G.fy_3868, undefined, t66803, uint32_t(1)); }), Value((0.042 * num(G.Fk_3864))), Value(0.0), Value(G.TAU60_3810)}; invoke(t66800, NM(146), SITE(41296), t66801, uint32_t(5)); }); });
(void)({ const Value t66804 = c2_33382; invoke(t66804, NM(134), SITE(41297), nullptr, uint32_t(0)); });
(void)({ const Value t66805 = c2_33382; invoke(t66805, NM(136), SITE(41298), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 132147
Value w4227(const Call& c) { (void)c;   const Value q2_33716 = c.fn->held_()[0];  Value a2_33719 = c[0]; Value v_33720 = c[1]; Value i_33721 = c[2]; 
return add(a2_33719, Value((num(v_33720) * num(element(q2_33716, i_33721)))));
}
// function 135548
Value w4237(const Call& c) { (void)c;   const Value was_33784 = c.fn->held_()[0];  Value q3_33790 = c[0]; 
return Value(({ Value t67654 = get(q3_33790, NM(46), SITE(41811)); !equal(t67654, ({ Value t67652; t67652 = ({ const Value t67653 = was_33784; if (t67653.none()) goto L67651; get(t67653, NM(46), SITE(41812)); }); L67651: t67652; })); }));
}
// function 137602
Value w4250(const Call& c) { (void)c;   const Value s2_33836 = c.fn->held_()[0];  Value h5_33841 = c[0]; 
return Value((less(s2_33836, get(h5_33841, NM(100), SITE(41899)), 3) && less(s2_33836, get(h5_33841, NM(169), SITE(41900)), 2)));
}
// wonder 139827
Value f4303(Value s2_34115, Value c2_34116, Box* stamp3_33889, Box* ours3_33900, Value K_33876, Box* ch2_33896) { Globals& G = *now_; 
Value D9_34117 = ({ Value t68286 = G.DOOMED_162; element(t68286, get(c2_34116, NM(1818), SITE(42523))); }); bool dead2_34118 = (less(get(c2_34116, NM(1780), SITE(42524)), Value(0.0), 2) || less(get(c2_34116, NM(1800), SITE(42525)), Value(0.0), 2)); Value off3_34119 = (({ Value t68288 = get(c2_34116, NM(892), SITE(42526)); less(t68288, ({ const Value t68287[] = {s2_34115}; call(stamp3_33889->v, undefined, t68287, uint32_t(1)); }), 1); }) ? TX(2714) : (dead2_34118 ? TX(2715) : TX(26)));
return made(SHAPE(647), {TX(178), ({ const Value t68289[] = {get(c2_34116, NM(78), SITE(42527))}; call(ours3_33900->v, undefined, t68289, uint32_t(1)); }), get(c2_34116, NM(78), SITE(42528)), ({ const Value t68290 = K_33876; ({ const Value t68291[] = {c2_34116}; invoke(t68290, NM(1848), SITE(42529), t68291, uint32_t(1)); }); }), listed({TX(2716)}), (dead2_34118 ? glue({get(D9_34117, NM(1820), SITE(42530)), TX(2717)}) : (truthy(off3_34119) ? TX(2718) : get(D9_34117, NM(907), SITE(42531)))), (truthy(({ const bool t68294 = dead2_34118; t68294 ? Value(t68294) : off3_34119; })) ? null : ({ const Value t68292 = K_33876; ({ const Value t68293[] = {s2_34115, c2_34116}; invoke(t68292, NM(1858), SITE(42532), t68293, uint32_t(2)); }); })), (truthy(({ const bool t68295 = dead2_34118; t68295 ? Value(t68295) : off3_34119; })) ? null : get(c2_34116, NM(1), SITE(42533))), get(D9_34117, NM(1859), SITE(42534)), listed({listed({TX(2719), ((dead2_34118 && less(get(c2_34116, NM(1780), SITE(42535)), Value(0.0), 2)) ? TX(2720) : TX(2721))}), listed({TX(2722), (less(get(c2_34116, NM(1800), SITE(42536)), Value(0.0), 2) ? TX(2723) : TX(2724))}), listed({TX(2725), TX(189)})}), listed({made(SHAPE(633), {TX(26), listed({made(SHAPE(634), {TX(2726), listed({TX(2610), get(c2_34116, NM(1), SITE(42537))}), TX(2727), off3_34119}), ({ const Value t68296[] = {TX(2728), listed({TX(2556), get(c2_34116, NM(1), SITE(42538))}), made(SHAPE(648), {Value(200.0), Value(1.0), off3_34119})}; call(ch2_33896->v, undefined, t68296, uint32_t(3)); }), ({ const Value t68297[] = {TX(2729), listed({TX(2730), get(c2_34116, NM(1), SITE(42539))}), made(SHAPE(646), {TX(2731), off3_34119})}; call(ch2_33896->v, undefined, t68297, uint32_t(3)); })})}), made(SHAPE(636), {TX(2732), TX(2733), Value(array())})})});
}
Value w4303(const Call& c) { (void)c; Box* stamp3_33889 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_33900 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_33876 = c.fn->held_()[2]; Box* ch2_33896 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4303(c[0], c[1], stamp3_33889, ours3_33900, K_33876, ch2_33896)); }
// function 139593
Value w4347(const Call& c) { (void)c;     Value x2_34227 = c[0]; 
return get(x2_34227, NM(506), SITE(42812));
}
// function 139833
Value w4375(const Call& c) { (void)c;     Value t2_34281 = c[0]; 
return made(SHAPE(636), {get(t2_34281, NM(18), SITE(42939)), get(t2_34281, NM(60), SITE(42940)), Value(array())});
}
// function 142557
Value w4571(const Call& c) { (void)c;   const Value car3_34978 = c.fn->held_()[0];  Value l_34981 = c[0]; 
return f4570(get(l_34981, NM(898), SITE(45566)));
}
// function 143164
Value w4608(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_35057 = c.fn->held_()[0]; const double x02_35061 = num(c.fn->held_()[1]); const double W6_35059 = num(c.fn->held_()[2]); const double S37_35058 = num(c.fn->held_()[3]); const double y02_35062 = num(c.fn->held_()[4]); const double H5_35060 = num(c.fn->held_()[5]); const Value i_35054 = c.fn->held_()[6]; const Value coat3_35055 = c.fn->held_()[7]; const Value m3_35052 = c.fn->held_()[8];  Value p2_35067 = c[0]; 
double mid6_35068 = (num(({ Value t71727 = get(A3_35057, NM(509), SITE(45807)); add(t71727, get(A3_35057, NM(507), SITE(45808))); })) / 2.0); double at11_35069 = ((x02_35061 + (W6_35059 / 2.0)) - (mid6_35068 * S37_35058)); double g_35070 = (y02_35062 + 0.052);
if (equal(m3_35052, Value(0.0))) {
{
(void)f4609(TX(3400), TX(3401), p2_35067, x02_35061, y02_35062, W6_35059, H5_35060);
(void)({ const Value t71728 = p2_35067; ({ const Value t71729[] = {glue({TX(2295), Value(x02_35061), TX(183), Value((y02_35062 + 0.15)), TX(3402), Value((y02_35062 + 0.21)), TX(3403), Value((y02_35062 + 0.17)), TX(3404), Value((y02_35062 + 0.23)), TX(3405), Value((y02_35062 + 0.18)), TX(3406), Value((y02_35062 + 0.22)), TX(2393), Value(y02_35062), TX(1748), Value(x02_35061), TX(3407)}), TX(3408), Value(0.0)}; invoke(t71728, NM(755), SITE(45809), t71729, uint32_t(3)); }); });
(void)f4611(undefined, p2_35067, i_35054, at11_35069, g_35070, S37_35058, coat3_35055, A3_35057);
(void)({ const Value t71730 = p2_35067; ({ const Value t71731[] = {glue({TX(2295), Value(x02_35061), TX(183), Value(y02_35062), TX(2393), Value((g_35070 + ((num(get(A3_35057, NM(338), SITE(45810))) * S37_35058) * 0.23))), TX(3409), Value((g_35070 + ((num(get(A3_35057, NM(338), SITE(45811))) * S37_35058) * 0.33))), TX(3410), Value((g_35070 + ((num(get(A3_35057, NM(338), SITE(45812))) * S37_35058) * 0.24))), TX(3411), Value((g_35070 + ((num(get(A3_35057, NM(338), SITE(45813))) * S37_35058) * 0.33))), TX(3412), Value((g_35070 + ((num(get(A3_35057, NM(338), SITE(45814))) * S37_35058) * 0.25))), TX(2393), Value(y02_35062), TX(3407)}), TX(3413), Value(0.0)}; invoke(t71730, NM(755), SITE(45815), t71731, uint32_t(3)); }); });
{ double n4_35083 = 0.0;
for (; (n4_35083 < 26.0); (n4_35083 = (n4_35083 + 1.0))) {
(void)({ const Value t71733 = p2_35067; ({ const Value t71734[] = {Value((x02_35061 + ((Jmod((n4_35083 * 73.0), 100.0) / 100.0) * W6_35059))), Value((y02_35062 + ((Jmod((n4_35083 * 41.0), 97.0) / 97.0) * H5_35060))), Value(0.003), TX(252), Value(0.0)}; invoke(t71733, NM(80), SITE(45816), t71734, uint32_t(5)); }); });
} }
}
}
if (equal(m3_35052, Value(1.0))) {
{
(void)f4609(TX(3414), TX(3415), p2_35067, x02_35061, y02_35062, W6_35059, H5_35060);
(void)f4610(TX(3416), MISSING, p2_35067, x02_35061, y02_35062, W6_35059);
for (Walk t71735(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t71735.next();) { Value a3_35087 = t71735.now();
(void)({ const Value t71736 = p2_35067; ({ const Value t71737[] = {listed({listed({a3_35087, Value(g_35070)}), listed({a3_35087, Value((g_35070 + 0.13))}), listed({Value((num(a3_35087) - 0.02)), Value((g_35070 + 0.17))}), listed({a3_35087, Value((g_35070 + 0.12))}), listed({add(a3_35087, Value(0.02)), Value((g_35070 + 0.18))})}), TX(3417), Value(0.005)}; invoke(t71736, NM(156), SITE(45817), t71737, uint32_t(3)); }); });
}
(void)f4613(p2_35067, x02_35061, W6_35059, g_35070, A3_35057, S37_35058);
(void)f4611(undefined, p2_35067, i_35054, at11_35069, g_35070, S37_35058, coat3_35055, A3_35057);
const Value t71738 = listOf(f4612(Value(1.75), 1.525, at11_35069, S37_35058, g_35070)); Value a2_35084 = element(t71738, 0.0); Value b_35085 = element(t71738, 1.0); const Value t71739 = listOf(f4612(Value(0.35), 1.5, at11_35069, S37_35058, g_35070)); Value c2_35086 = element(t71739, 0.0);
(void)({ const Value t71740 = p2_35067; ({ const Value t71741[] = {c2_35086, Value((num(b_35085) - 0.002)), Value((num(a2_35084) - num(c2_35086))), Value(0.02), TX(3418), Value(0.0)}; invoke(t71740, NM(97), SITE(45818), t71741, uint32_t(6)); }); });
(void)({ const Value t71742 = p2_35067; ({ const Value t71743[] = {c2_35086, add(b_35085, Value(0.002)), Value(0.009), TX(3419)}; invoke(t71742, NM(80), SITE(45819), t71743, uint32_t(4)); }); });
(void)({ const Value t71744 = p2_35067; ({ const Value t71745[] = {c2_35086, add(b_35085, Value(0.002)), Value(0.004), TX(2407)}; invoke(t71744, NM(80), SITE(45820), t71745, uint32_t(4)); }); });
{ double n4_35088 = 0.0;
for (; (n4_35088 < 14.0); (n4_35088 = (n4_35088 + 1.0))) {
(void)({ const Value t71747 = p2_35067; ({ const Value t71748[] = {listed({listed({Value((x02_35061 + (n4_35088 * 0.028))), Value(((y02_35062 + 0.25) - (Jmod(n4_35088, 3.0) * 0.02)))}), listed({Value(((x02_35061 + (n4_35088 * 0.028)) - 0.006)), Value(((y02_35062 + 0.235) - (Jmod(n4_35088, 3.0) * 0.02)))})}), TX(3420), Value(0.002)}; invoke(t71747, NM(156), SITE(45821), t71748, uint32_t(3)); }); });
} }
}
}
if (equal(m3_35052, Value(2.0))) {
{
(void)f4609(TX(3421), TX(3422), p2_35067, x02_35061, y02_35062, W6_35059, H5_35060);
(void)f4610(TX(3423), MISSING, p2_35067, x02_35061, y02_35062, W6_35059);
(void)f4613(p2_35067, x02_35061, W6_35059, g_35070, A3_35057, S37_35058);
(void)f4611(undefined, p2_35067, i_35054, at11_35069, g_35070, S37_35058, coat3_35055, A3_35057);
const Value t71749 = listOf(f4612(add(get(A3_35057, NM(509), SITE(45822)), Value(0.02)), 0.96, at11_35069, S37_35058, g_35070)); Value a2_35089 = element(t71749, 0.0); Value b_35090 = element(t71749, 1.0);
(void)({ const Value t71750 = p2_35067; ({ const Value t71751[] = {listed({listed({a2_35089, b_35090}), listed({Value((num(a2_35089) - 0.036)), add(b_35090, Value(0.012))}), listed({Value((num(a2_35089) - 0.038)), add(b_35090, Value(0.02))}), listed({a2_35089, add(b_35090, Value(0.01))})}), TX(2402)}; invoke(t71750, NM(571), SITE(45823), t71751, uint32_t(2)); }); });
(void)({ const Value t71752 = p2_35067; ({ const Value t71753[] = {Value((num(a2_35089) - 0.003)), Value((num(b_35090) - 0.034)), Value(0.013), Value(0.034), TX(3424), Value(0.0)}; invoke(t71752, NM(97), SITE(45824), t71753, uint32_t(6)); }); });
(void)({ const Value t71754 = p2_35067; ({ const Value t71755[] = {add(a2_35089, Value(0.003)), Value((num(b_35090) - 0.018)), Value(0.008), TX(2402)}; invoke(t71754, NM(80), SITE(45825), t71755, uint32_t(4)); }); });
}
}
if (equal(m3_35052, Value(3.0))) {
{
(void)f4609(TX(3425), TX(3426), p2_35067, x02_35061, y02_35062, W6_35059, H5_35060);
(void)f4610(TX(3427), MISSING, p2_35067, x02_35061, y02_35062, W6_35059);
(void)f4613(p2_35067, x02_35061, W6_35059, g_35070, A3_35057, S37_35058);
(void)f4611(undefined, p2_35067, i_35054, at11_35069, g_35070, S37_35058, coat3_35055, A3_35057);
{ double n4_35091 = 0.0;
for (; (n4_35091 < 46.0); (n4_35091 = (n4_35091 + 1.0))) {
{
double a2_35092 = (x02_35061 + ((Jmod((n4_35091 * 61.0), 100.0) / 100.0) * W6_35059)); double b_35093 = (y02_35062 + ((Jmod((n4_35091 * 37.0), 89.0) / 89.0) * H5_35060));
(void)({ const Value t71757 = p2_35067; ({ const Value t71758[] = {listed({listed({Value(a2_35092), Value(b_35093)}), listed({Value((a2_35092 - 0.006)), Value((b_35093 - 0.022))})}), TX(3428), Value(0.0018)}; invoke(t71757, NM(156), SITE(45826), t71758, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_35052, Value(4.0))) {
{
(void)f4609(TX(3429), TX(3430), p2_35067, x02_35061, y02_35062, W6_35059, H5_35060);
(void)f4610(TX(3431), MISSING, p2_35067, x02_35061, y02_35062, W6_35059);
(void)f4613(p2_35067, x02_35061, W6_35059, g_35070, A3_35057, S37_35058);
const Value t71759 = listOf(f4612(Value(2.02), 0.0, at11_35069, S37_35058, g_35070)); Value a2_35094 = element(t71759, 0.0); const Value t71760 = listOf(f4612(Value((num(get(A3_35057, NM(507), SITE(45827))) - 0.25)), 0.42, at11_35069, S37_35058, g_35070)); Value n4_35095 = element(t71760, 0.0); Value z_35096 = element(t71760, 1.0); Value x_35097 = get(p2_35067, NM(0), SITE(45828));
(void)({ const Value t71761 = x_35097; invoke(t71761, NM(54), SITE(45829), nullptr, uint32_t(0)); });
(void)({ const Value t71762 = x_35097; invoke(t71762, NM(132), SITE(45830), nullptr, uint32_t(0)); });
(void)({ const Value t71763 = x_35097; ({ const Value t71764[] = {Value(x02_35061), Value(y02_35062), Value((num(a2_35094) - x02_35061)), Value(H5_35060)}; invoke(t71763, NM(227), SITE(45831), t71764, uint32_t(4)); }); });
(void)({ const Value t71765 = x_35097; invoke(t71765, NM(254), SITE(45832), nullptr, uint32_t(0)); });
(void)f4611(undefined, p2_35067, i_35054, at11_35069, g_35070, S37_35058, coat3_35055, A3_35057);
(void)({ const Value t71766 = x_35097; invoke(t71766, NM(61), SITE(45833), nullptr, uint32_t(0)); });
const Value t71769 = listOf(f4612(get(({ const Value t71767 = get(A3_35057, NM(552), SITE(45834)); ({ const Value t71768[] = {Value((-1.0))}; invoke(t71767, NM(6), SITE(45835), t71768, uint32_t(1)); }); }), NM(0), SITE(45836)), 0.32, at11_35069, S37_35058, g_35070)); Value f3_35098 = element(t71769, 0.0); Value q2_35099 = element(t71769, 1.0);
(void)({ const Value t71770 = p2_35067; ({ const Value t71771[] = {a2_35094, Value((num(q2_35099) - 0.004)), Value((num(n4_35095) - num(a2_35094))), Value(0.014), TX(2406), Value(0.0)}; invoke(t71770, NM(97), SITE(45837), t71771, uint32_t(6)); }); });
(void)({ const Value t71772 = p2_35067; ({ const Value t71773[] = {element(f4612(Value(2.2), 0.0, at11_35069, S37_35058, g_35070), 0.0), add(q2_35099, Value(0.01)), Value(function(w4614, "", 1, {}, 2))}; invoke(t71772, NM(404), SITE(45838), t71773, uint32_t(3)); }); });
(void)({ const Value t71774 = p2_35067; ({ const Value t71775[] = {f3_35098, q2_35099, Value(function(w4615, "", 1, {i_35054, A3_35057, Value(S37_35058), coat3_35055}, 2))}; invoke(t71774, NM(404), SITE(45839), t71775, uint32_t(3)); }); });
(void)({ const Value t71776 = x_35097; invoke(t71776, NM(54), SITE(45840), nullptr, uint32_t(0)); });
(void)({ const Value t71777 = x_35097; ({ const Value t71778[] = {n4_35095, z_35096}; invoke(t71777, NM(153), SITE(45841), t71778, uint32_t(2)); }); });
(void)({ const Value t71779 = x_35097; ({ const Value t71780[] = {Value((-0.92))}; invoke(t71779, NM(526), SITE(45842), t71780, uint32_t(1)); }); });
(void)({ const Value t71781 = x_35097; ({ const Value t71782[] = {Value((-num(n4_35095))), Value((-num(z_35096)))}; invoke(t71781, NM(153), SITE(45843), t71782, uint32_t(2)); }); });
(void)({ const Value t71783 = x_35097; invoke(t71783, NM(132), SITE(45844), nullptr, uint32_t(0)); });
(void)({ const Value t71784 = x_35097; ({ const Value t71785[] = {a2_35094, Value((g_35070 + (0.2 * S37_35058))), Value(0.3), Value((1.1 * S37_35058))}; invoke(t71784, NM(227), SITE(45845), t71785, uint32_t(4)); }); });
(void)({ const Value t71786 = x_35097; invoke(t71786, NM(254), SITE(45846), nullptr, uint32_t(0)); });
(void)f4611(made(SHAPE(702), {({ const Value t71787 = get(A3_35057, NM(552), SITE(45847)); ({ const Value t71788[] = {Value(function(w4616, "", 2, {}, 2))}; invoke(t71787, NM(41), SITE(45848), t71788, uint32_t(1)); }); })}), p2_35067, i_35054, at11_35069, g_35070, S37_35058, coat3_35055, A3_35057);
(void)({ const Value t71789 = x_35097; invoke(t71789, NM(61), SITE(45849), nullptr, uint32_t(0)); });
}
}
if (equal(m3_35052, Value(5.0))) {
{
(void)({ const Value t71790 = p2_35067; ({ const Value t71791[] = {Value(x02_35061), Value(y02_35062), Value(W6_35059), Value(H5_35060), TX(3432), Value(0.0)}; invoke(t71790, NM(97), SITE(45850), t71791, uint32_t(6)); }); });
(void)({ const Value t71792 = p2_35067; ({ const Value t71793[] = {Value((x02_35061 + (W6_35059 / 2.0))), Value((g_35070 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t71792, NM(280), SITE(45851), t71793, uint32_t(6)); }); });
(void)f4610(TX(3433), 0.055, p2_35067, x02_35061, y02_35062, W6_35059);
(void)f4613(p2_35067, x02_35061, W6_35059, g_35070, A3_35057, S37_35058);
(void)f4611(undefined, p2_35067, i_35054, at11_35069, g_35070, S37_35058, coat3_35055, A3_35057);
double k_35104 = (S37_35058 * 0.33);
(void)({ const Value t71794 = p2_35067; ({ const Value t71795[] = {i_35054, Value(((x02_35061 + 0.05) - (num(get(A3_35057, NM(509), SITE(45852))) * k_35104))), Value((y02_35062 + 0.215)), Value(k_35104), made(SHAPE(741), {coat3_35055, Value(1.0)})}; invoke(t71794, NM(898), SITE(45853), t71795, uint32_t(5)); }); });
(void)({ const Value t71796 = p2_35067; ({ const Value t71797[] = {i_35054, Value((((x02_35061 + W6_35059) - 0.05) + (num(get(A3_35057, NM(509), SITE(45854))) * k_35104))), Value((y02_35062 + 0.215)), Value(k_35104), made(SHAPE(742), {coat3_35055, Value(1.0), Value((-1.0))})}; invoke(t71796, NM(898), SITE(45855), t71797, uint32_t(5)); }); });
}
}
if (equal(m3_35052, Value(6.0))) {
{
(void)f4609(TX(3434), TX(3435), p2_35067, x02_35061, y02_35062, W6_35059, H5_35060);
(void)({ const Value t71798 = p2_35067; ({ const Value t71799[] = {Value((x02_35061 + 0.29)), Value((y02_35062 + 0.13)), Value(0.035), TX(3436), Value(0.0)}; invoke(t71798, NM(80), SITE(45856), t71799, uint32_t(5)); }); });
(void)f4610(TX(3437), 0.07, p2_35067, x02_35061, y02_35062, W6_35059);
(void)f4613(p2_35067, x02_35061, W6_35059, g_35070, A3_35057, S37_35058);
(void)f4611(made(SHAPE(743), {Value(true)}), p2_35067, i_35054, at11_35069, g_35070, S37_35058, coat3_35055, A3_35057);
const Value t71800 = listOf(f4612(get(get(element(G.ART_1119, 11.0), NM(554), SITE(45857)), NM(0), SITE(45858)), 0.68, at11_35069, S37_35058, g_35070)); Value a2_35105 = element(t71800, 0.0); Value b_35106 = element(t71800, 1.0);
(void)({ const Value t71801 = p2_35067; ({ const Value t71802[] = {add(a2_35105, Value(0.02)), b_35106, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t71801, NM(280), SITE(45859), t71802, uint32_t(5)); }); });
(void)({ const Value t71803 = p2_35067; ({ const Value t71804[] = {listed({listed({Value((num(a2_35105) - 0.002)), add(b_35106, Value(0.014))}), listed({add(a2_35105, Value(0.004)), add(b_35106, Value(0.021))})}), G.INK5_3710, Value(0.002)}; invoke(t71803, NM(156), SITE(45860), t71804, uint32_t(3)); }); });
(void)({ const Value t71805 = p2_35067; ({ const Value t71806[] = {listed({listed({add(a2_35105, Value(0.004)), add(b_35106, Value(0.012))}), listed({add(a2_35105, Value(0.012)), add(b_35106, Value(0.019))})}), G.INK5_3710, Value(0.002)}; invoke(t71805, NM(156), SITE(45861), t71806, uint32_t(3)); }); });
}
}
if (equal(m3_35052, Value(7.0))) {
{
(void)f4609(TX(3438), TX(3439), p2_35067, x02_35061, y02_35062, W6_35059, H5_35060);
(void)({ const Value t71807 = p2_35067; ({ const Value t71808[] = {Value(x02_35061), Value((y02_35062 + 0.062)), Value(W6_35059), Value(0.05), TX(3440), Value(0.0)}; invoke(t71807, NM(97), SITE(45862), t71808, uint32_t(6)); }); });
(void)f4610(TX(3441), 0.075, p2_35067, x02_35061, y02_35062, W6_35059);
(void)({ const Value t71809 = p2_35067; ({ const Value t71810[] = {Value(0.36), Value((y02_35062 + 0.24)), Value(0.018), TX(3442), Value(0.0)}; invoke(t71809, NM(80), SITE(45863), t71810, uint32_t(5)); }); });
(void)({ const Value t71811 = p2_35067; ({ const Value t71812[] = {listed({listed({Value(0.075), Value((y02_35062 + 0.04))}), listed({Value(0.085), Value((y02_35062 + 0.19))})}), TX(3443), Value(0.004)}; invoke(t71811, NM(156), SITE(45864), t71812, uint32_t(3)); }); });
(void)({ const Value t71813 = p2_35067; ({ const Value t71814[] = {glue({TX(3444), Value((y02_35062 + 0.175)), TX(3445), Value((y02_35062 + 0.24)), TX(3446), Value((y02_35062 + 0.185)), TX(3407)}), TX(3447)}; invoke(t71813, NM(755), SITE(45865), t71814, uint32_t(2)); }); });
(void)f4613(p2_35067, x02_35061, W6_35059, g_35070, A3_35057, S37_35058);
(void)f4611(undefined, p2_35067, i_35054, at11_35069, g_35070, S37_35058, coat3_35055, A3_35057);
const Value t71815 = listOf(f4612(Value(1.0), 1.43, at11_35069, S37_35058, g_35070)); Value a2_35107 = element(t71815, 0.0); Value b_35108 = element(t71815, 1.0);
(void)({ const Value t71816 = p2_35067; ({ const Value t71817[] = {glue({TX(2295), a2_35107, TX(183), b_35108, TX(1751), add(a2_35107, Value(0.05)), TX(183), b_35108, TX(1751), add(a2_35107, Value(0.047)), TX(183), Value((num(b_35108) - 0.05)), TX(1751), add(a2_35107, Value(0.003)), TX(183), Value((num(b_35108) - 0.05)), TX(3407)}), TX(319)}; invoke(t71816, NM(755), SITE(45866), t71817, uint32_t(2)); }); });
for (Walk t71818(listed({Value(0.01), Value(0.024), Value(0.038)})); t71818.next();) { Value q2_35109 = t71818.now();
(void)({ const Value t71819 = p2_35067; ({ const Value t71820[] = {add(a2_35107, q2_35109), Value((num(b_35108) - 0.05)), Value(0.006), Value(0.05), TX(3448), Value(0.0)}; invoke(t71819, NM(97), SITE(45867), t71820, uint32_t(6)); }); });
}
}
}
if (equal(m3_35052, Value(8.0))) {
{
(void)({ const Value t71821 = p2_35067; ({ const Value t71822[] = {Value(x02_35061), Value(y02_35062), Value(W6_35059), Value(H5_35060), TX(3449), Value(0.0)}; invoke(t71821, NM(97), SITE(45868), t71822, uint32_t(6)); }); });
(void)({ const Value t71823 = p2_35067; ({ const Value t71824[] = {glue({TX(3450), Value((y02_35062 + H5_35060)), TX(3451), Value((y02_35062 + H5_35060)), TX(3452), Value((y02_35062 + 0.03)), TX(3453)}), TX(3454), Value(0.0)}; invoke(t71823, NM(755), SITE(45869), t71824, uint32_t(3)); }); });
(void)f4610(TX(3455), 0.055, p2_35067, x02_35061, y02_35062, W6_35059);
(void)f4613(p2_35067, x02_35061, W6_35059, g_35070, A3_35057, S37_35058);
(void)f4611(undefined, p2_35067, i_35054, at11_35069, g_35070, S37_35058, coat3_35055, A3_35057);
const Value t71825 = listOf(f4612(Value(0.0), 0.78, at11_35069, S37_35058, g_35070)); Value a2_35110 = element(t71825, 0.0); Value b_35111 = element(t71825, 1.0);
(void)({ const Value t71826 = p2_35067; ({ const Value t71827[] = {glue({TX(2295), Value((num(a2_35110) - 0.035)), TX(183), Value((num(b_35111) - 0.025)), TX(1501), a2_35110, TX(183), add(b_35111, Value(0.035)), TX(183), add(a2_35110, Value(0.045)), TX(183), Value((num(b_35111) - 0.01))}), Value(0.0), TX(1703), Value(0.004)}; invoke(t71826, NM(755), SITE(45870), t71827, uint32_t(4)); }); });
}
}
if (equal(m3_35052, Value(9.0))) {
{
(void)({ const Value t71828 = p2_35067; ({ const Value t71829[] = {Value(x02_35061), Value(y02_35062), Value(W6_35059), Value(H5_35060), TX(3456), Value(0.0)}; invoke(t71828, NM(97), SITE(45871), t71829, uint32_t(6)); }); });
(void)f4610(TX(3457), 0.055, p2_35067, x02_35061, y02_35062, W6_35059);
(void)({ const Value t71830 = p2_35067; ({ const Value t71831[] = {Value(0.13), Value((g_35070 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t71830, NM(280), SITE(45872), t71831, uint32_t(5)); }); });
(void)f4613(p2_35067, x02_35061, W6_35059, g_35070, A3_35057, S37_35058);
(void)f4611(undefined, p2_35067, i_35054, at11_35069, g_35070, S37_35058, coat3_35055, A3_35057);
{ double n4_35112 = 0.0;
for (; (n4_35112 < 7.0); (n4_35112 = (n4_35112 + 1.0))) {
(void)({ const Value t71833 = p2_35067; ({ const Value t71834[] = {Value((0.275 + (n4_35112 * 0.019))), Value(y02_35062), Value(0.0195), Value(H5_35060), (truthy(double(i32(n4_35112) & i32(1.0))) ? TX(3458) : TX(3459)), Value(0.0)}; invoke(t71833, NM(97), SITE(45873), t71834, uint32_t(6)); }); });
} }
(void)({ const Value t71835 = p2_35067; ({ const Value t71836[] = {listed({listed({Value(0.275), Value(y02_35062)}), listed({Value(0.268), Value(y02_35062)}), listed({Value(0.272), Value((y02_35062 + H5_35060))}), listed({Value(0.275), Value((y02_35062 + H5_35060))})}), TX(3460), Value(0.0)}; invoke(t71835, NM(571), SITE(45874), t71836, uint32_t(3)); }); });
}
}
if (equal(m3_35052, Value(10.0))) {
{
(void)({ const Value t71837 = p2_35067; ({ const Value t71838[] = {Value(x02_35061), Value(y02_35062), Value(W6_35059), Value(H5_35060), TX(3461), Value(0.0)}; invoke(t71837, NM(97), SITE(45875), t71838, uint32_t(6)); }); });
{ double n4_35113 = 0.0;
for (; (n4_35113 < 10.0); (n4_35113 = (n4_35113 + 1.0))) {
(void)({ const Value t71840 = p2_35067; ({ const Value t71841[] = {Value((x02_35061 + (n4_35113 * 0.04))), Value(y02_35062), Value(0.018), Value(H5_35060), TX(3462), Value(0.0)}; invoke(t71840, NM(97), SITE(45876), t71841, uint32_t(6)); }); });
} }
(void)f4610(TX(3463), 0.055, p2_35067, x02_35061, y02_35062, W6_35059);
(void)({ const Value t71842 = p2_35067; ({ const Value t71843[] = {Value(0.35), Value((y02_35062 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t71842, NM(280), SITE(45877), t71843, uint32_t(5)); }); });
(void)f4613(p2_35067, x02_35061, W6_35059, g_35070, A3_35057, S37_35058);
(void)f4611(undefined, p2_35067, i_35054, at11_35069, g_35070, S37_35058, coat3_35055, A3_35057);
(void)({ const Value t71844 = p2_35067; ({ const Value t71845[] = {Value(0.345), Value(g_35070), Value(0.01), Value(0.045), TX(3464)}; invoke(t71844, NM(97), SITE(45878), t71845, uint32_t(5)); }); });
(void)({ const Value t71846 = p2_35067; ({ const Value t71847[] = {TX(3465), TX(3466), Value(0.0)}; invoke(t71846, NM(755), SITE(45879), t71847, uint32_t(3)); }); });
(void)({ const Value t71848 = p2_35067; ({ const Value t71849[] = {TX(3467), TX(3468), TX(3469), Value(0.002)}; invoke(t71848, NM(755), SITE(45880), t71849, uint32_t(4)); }); });
}
}
if (equal(m3_35052, Value(11.0))) {
{
(void)f4609(TX(3470), TX(3471), p2_35067, x02_35061, y02_35062, W6_35059, H5_35060);
(void)f4610(TX(3472), 0.062, p2_35067, x02_35061, y02_35062, W6_35059);
(void)({ const Value t71850 = p2_35067; ({ const Value t71851[] = {listed({listed({Value(0.32), Value(g_35070)}), listed({Value(0.4), Value(g_35070)}), listed({Value(0.36), Value((g_35070 + 0.15))})}), TX(3473)}; invoke(t71850, NM(571), SITE(45881), t71851, uint32_t(2)); }); });
for (Walk t71852(listed({listed({Value(0.345), Value(0.03), TX(3474)}), listed({Value(0.37), Value(0.05), TX(3447)}), listed({Value(0.36), Value(0.09), TX(3474)})})); t71852.next();) { const Value t71853 = listOf(t71852.now()); Value a3_35117 = element(t71853, 0.0); Value b2_35118 = element(t71853, 1.0); Value c3_35119 = element(t71853, 2.0);
(void)({ const Value t71854 = p2_35067; ({ const Value t71855[] = {a3_35117, add(Value(g_35070), b2_35118), Value(0.005), c3_35119, Value(0.0)}; invoke(t71854, NM(80), SITE(45882), t71855, uint32_t(5)); }); });
}
(void)f4613(p2_35067, x02_35061, W6_35059, g_35070, A3_35057, S37_35058);
(void)f4611(undefined, p2_35067, i_35054, at11_35069, g_35070, S37_35058, coat3_35055, A3_35057);
const Value t71856 = listOf(f4612(Value(1.1), 1.13, at11_35069, S37_35058, g_35070)); Value a2_35114 = element(t71856, 0.0); Value b_35115 = element(t71856, 1.0); const Value t71857 = listOf(f4612(Value(1.1), 0.1, at11_35069, S37_35058, g_35070)); Value c2_35116 = element(t71857, 0.0);
(void)({ const Value t71858 = p2_35067; ({ const Value t71859[] = {Value((num(a2_35114) - 0.006)), Value((g_35070 + (0.15 * S37_35058))), Value(0.012), Value(((num(b_35115) - g_35070) - (0.15 * S37_35058))), TX(3475), Value(0.0)}; invoke(t71858, NM(97), SITE(45883), t71859, uint32_t(6)); }); });
(void)({ const Value t71860 = p2_35067; ({ const Value t71861[] = {glue({TX(2295), a2_35114, TX(183), b_35115, TX(1501), Value((num(a2_35114) - 0.05)), TX(183), add(b_35115, Value(0.045)), TX(183), Value((num(a2_35114) - 0.045)), TX(183), add(b_35115, Value(0.008)), TX(1501), Value((num(a2_35114) - 0.04)), TX(183), Value((num(b_35115) - 0.01)), TX(183), a2_35114, TX(183), b_35115, TX(1501), add(a2_35114, Value(0.05)), TX(183), add(b_35115, Value(0.045)), TX(183), add(a2_35114, Value(0.045)), TX(183), add(b_35115, Value(0.008)), TX(1501), add(a2_35114, Value(0.04)), TX(183), Value((num(b_35115) - 0.01)), TX(183), a2_35114, TX(183), b_35115, TX(3407)}), TX(3476), TX(3477), Value(0.002)}; invoke(t71860, NM(755), SITE(45884), t71861, uint32_t(4)); }); });
(void)({ const Value t71862 = p2_35067; ({ const Value t71863[] = {a2_35114, b_35115, Value(0.008), TX(3478)}; invoke(t71862, NM(80), SITE(45885), t71863, uint32_t(4)); }); });
}
}
return undefined;
}
// function 143577
Value w4670(const Call& c) { (void)c;     Value p3_35290 = c[0]; 
return ({ const Value t72252 = p3_35290; ({ const Value t72253[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(3568), Value(0.014)}; invoke(t72252, NM(146), SITE(46105), t72253, uint32_t(7)); }); });
}
// function 144019
Value w4687(const Call& c) { (void)c;     Value q2_35365 = c[0]; 
return Value((num(element(({ const Value t72425 = q2_35365; ({ const Value t72426[] = {TX(25)}; invoke(t72425, NM(45), SITE(46227), t72426, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// function 145771
Value w4843(const Call& c) { (void)c;   const Value d_35897 = c.fn->held_()[0]; const Value dim6_35898 = c.fn->held_()[1];  Value p2_35956 = c[0]; 
(void)({ const Value t73795 = p2_35956; ({ const Value t73796[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(197)}; invoke(t73795, NM(97), SITE(47013), t73796, uint32_t(5)); }); });
(void)({ const Value t73797 = p2_35956; ({ const Value t73798[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_35897, Value(0.4), 0) ? TX(3832) : ({ const Value t73799[] = {TX(3833)}; call(dim6_35898, undefined, t73799, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t73797, NM(97), SITE(47014), t73798, uint32_t(7)); }); });
if (less(d_35897, Value(0.4), 0)) {
(void)({ const Value t73800 = p2_35956; ({ const Value t73801[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t73800, NM(280), SITE(47015), t73801, uint32_t(5)); }); });
}
return undefined;
}
// function 145836
Value w4853(const Call& c) { (void)c;   const Value dim6_35898 = c.fn->held_()[0];  Value p2_35984 = c[0]; 
(void)({ const Value t73908 = p2_35984; ({ const Value t73909[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t73908, NM(281), SITE(47054), t73909, uint32_t(3)); }); });
for (Walk t73910(listed({Value(0.12), Value(0.66)})); t73910.next();) { Value a2_35985 = t73910.now();
(void)({ const Value t73911 = p2_35984; ({ const Value t73912[] = {a2_35985, Value(0.06), Value(0.055), TX(197)}; invoke(t73911, NM(80), SITE(47055), t73912, uint32_t(4)); }); });
}
(void)({ const Value t73913 = p2_35984; ({ const Value t73914[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t73915[] = {TX(2467)}; call(dim6_35898, undefined, t73915, uint32_t(1)); }), Value(0.02)}; invoke(t73913, NM(156), SITE(47056), t73914, uint32_t(3)); }); });
(void)({ const Value t73916 = p2_35984; ({ const Value t73917[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t73918[] = {TX(2467)}; call(dim6_35898, undefined, t73918, uint32_t(1)); }), Value(0.02)}; invoke(t73916, NM(156), SITE(47057), t73917, uint32_t(3)); }); });
(void)({ const Value t73919 = p2_35984; ({ const Value t73920[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t73921[] = {TX(2467)}; call(dim6_35898, undefined, t73921, uint32_t(1)); }), Value(0.016)}; invoke(t73919, NM(571), SITE(47058), t73920, uint32_t(4)); }); });
{ double n3_35986 = 1.0;
for (; (n3_35986 < 7.0); (n3_35986 = (n3_35986 + 1.0))) {
(void)({ const Value t73923 = p2_35984; ({ const Value t73924[] = {listed({listed({Value((0.04 + (n3_35986 * 0.1))), Value((0.91 - (n3_35986 * 0.017)))}), listed({Value((0.12 + (n3_35986 * 0.075))), Value(0.48)})}), ({ const Value t73925[] = {TX(2467)}; call(dim6_35898, undefined, t73925, uint32_t(1)); }), Value(0.007)}; invoke(t73923, NM(156), SITE(47059), t73924, uint32_t(3)); }); });
} }
(void)({ const Value t73926 = p2_35984; ({ const Value t73927[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t73928[] = {TX(3781)}; call(dim6_35898, undefined, t73928, uint32_t(1)); }), Value(0.026)}; invoke(t73926, NM(156), SITE(47060), t73927, uint32_t(3)); }); });
(void)({ const Value t73929 = p2_35984; ({ const Value t73930[] = {Value(0.3), Value(0.5), Value(function(w4854, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t73929, NM(404), SITE(47061), t73930, uint32_t(5)); }); });
return undefined;
}
// loses 148002
Value f5047(Value c2_36543, Value d_36544) { 
const Value t75458 = c2_36543; needObject(t75458); Value P14_36545 = get(t75458, NM(601), SITE(47903)); Value G14_36546 = get(t75458, NM(398), SITE(47904)); double t0_36548 = 2.6; double x02_36549 = (num(({ double t75459 = f5048(Value(t0_36548)); add(Value(t75459), get(G14_36546, NM(509), SITE(47905))); })) - 0.3); double len_36551 = 12.0; Value end_36552 = f5049(Value(99.0), x02_36549, G14_36546, t0_36548);
return made(SHAPE(828), {Value(len_36551), listed({Value(0.6)}), Value((len_36551 - 0.2)), Value(function(w5050, "view", 1, {P14_36545, end_36552, G14_36546}, 2)), listed({listed({Value(8.4), TX(4053), TX(4126)})}), listed({listed({Value(t0_36548), TX(1390), Value(5.0), Value(0.3)}), listed({Value((t0_36548 + 0.28)), TX(4120), Value(3.0), Value(0.5)}), listed({Value((t0_36548 + 0.29)), TX(3650), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1108)})}), Value(function(w5051, "at", 1, {G14_36546, P14_36545, Value(t0_36548), d_36544, Value(x02_36549)}, 0))});
}
Value w5047(const Call& c) { (void)c;  return Value(f5047(c[0], c[1])); }
// caught 148091
Value f5081(Value c2_36637) { Globals& G = *now_; 
const Value t75630 = c2_36637; needObject(t75630); Value P14_36638 = get(t75630, NM(601), SITE(48040)); Value G14_36639 = get(t75630, NM(398), SITE(48041)); double hit2_36640 = 1.3; double len_36643 = 13.6; Value d_36644 = ({ const Value t75631[] = {TX(4129), Value((num(get(G14_36639, NM(99), SITE(48042))) - 0.25)), made(SHAPE(834), {Value(4.0), Value(1.0), made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4423, t75631, uint32_t(3)); });
(void)({ const Value t75640 = ({ const Value t75638 = ({ const Value t75636 = ({ const Value t75634 = ({ const Value t75632 = d_36644; ({ const Value t75633[] = {Value((num(get(G14_36639, NM(509), SITE(48043))) - 0.45)), Value(0.9)}; invoke(t75632, NM(886), SITE(48044), t75633, uint32_t(2)); }); }); ({ const Value t75635[] = {Value(1.0)}; invoke(t75634, NM(613), SITE(48045), t75635, uint32_t(1)); }); }); ({ const Value t75637[] = {TX(48), Value(0.8)}; invoke(t75636, NM(890), SITE(48046), t75637, uint32_t(2)); }); }); ({ const Value t75639[] = {TX(655), Value(40.0), made(SHAPE(92), {TX(606)})}; invoke(t75638, NM(890), SITE(48047), t75639, uint32_t(3)); }); }); invoke(t75640, NM(82), SITE(48048), nullptr, uint32_t(0)); });
return made(SHAPE(797), {Value(len_36643), listed({Value(9.6)}), Value(function(w5084, "view", 1, {P14_36638, G14_36639}, 2)), Value(array()), listed({listed({Value(0.0), TX(4131), Value(0.0), Value(0.6), Value((hit2_36640 + 1.26))}), listed({Value((hit2_36640 + 0.02)), TX(4119), Value(5.0), Value(0.1), Value((hit2_36640 + 0.88))}), listed({Value((hit2_36640 + 0.02)), TX(4132), Value(4.0), Value(0.15)}), listed({Value((hit2_36640 + 0.9)), TX(3650), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(946), Value(3.0)})}), Value(function(w5085, "at", 1, {P14_36638, G14_36639, Value(hit2_36640), d_36644}, 0))});
}
Value w5081(const Call& c) { (void)c;  return Value(f5081(c[0])); }
// edge5 151060
Value f5269(double k_37405, double N8_37403, Box* n3_37399, Value at11_37394, Value mid6_37400, double half5_37401, Value R3_37390, double deep4_37402) { 
Value l_37406 = Value(array());
{ double m3_37407 = 0.0;
for (; (m3_37407 <= N8_37403); (m3_37407 = (m3_37407 + 1.0))) {
{
double u_37408 = (((m3_37407 / N8_37403) * 2.0) - 1.0); double w_37409 = (std::sqrt((1.0 - (u_37408 * u_37408))) * (0.7 + ({ double t76987 = (0.3 * std::sin(({ double t76985 = (m3_37407 * 1.15); (t76985 + (num(n3_37399->v) * 1.7)); }))); (t76987 * std::cos(num(({ double t76986 = (m3_37407 * 0.6); add(Value(t76986), n3_37399->v); })))); })));
(void)({ const Value t76988 = l_37406; ({ const Value t76989[] = {({ const Value t76990[] = {add(mid6_37400, Value(((u_37408 * half5_37401) * ((k_37405 > 0.9) ? 1.0 : 0.8)))), add(add(R3_37390, Value(0.002)), Value(((deep4_37402 * k_37405) * w_37409)))}; call(at11_37394, undefined, t76990, uint32_t(2)); })}; invoke(t76988, NM(5), SITE(48858), t76989, uint32_t(1)); }); });
}
} }
{ double m3_37410 = N8_37403;
for (; (m3_37410 >= 0.0); (void)(m3_37410 = (m3_37410 - 2.0))) {
(void)({ const Value t76992 = l_37406; ({ const Value t76993[] = {({ const Value t76994[] = {add(mid6_37400, Value((((((m3_37410 / N8_37403) * 2.0) - 1.0) * half5_37401) * ((k_37405 > 0.9) ? 1.0 : 0.8)))), Value((num(R3_37390) - 0.004))}; call(at11_37394, undefined, t76994, uint32_t(2)); })}; invoke(t76992, NM(5), SITE(48859), t76993, uint32_t(1)); }); });
} }
return l_37406;
}
// function 151352
Value w5300(const Call& c) { (void)c;   const Value g_37557 = c.fn->held_()[0]; const Value G14_37539 = c.fn->held_()[1]; const Value d_37537 = c.fn->held_()[2]; const Value t_37556 = c.fn->held_()[3];  Value p_37565 = c[0]; 
return ({ const Value t77310 = p_37565; ({ const Value t77311[] = {g_37557, Value(0.0), Value(function(w5301, "", 1, {G14_37539, d_37537, t_37556}, 2))}; invoke(t77310, NM(404), SITE(49147), t77311, uint32_t(3)); }); });
}
// view 151429
Value w5323(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37616 = c.fn->held_()[0]; const Value a2_37618 = c.fn->held_()[1];  Value t_37625 = c[0]; 
return listed({Value((num(add(add(get(G14_37616, NM(509), SITE(49235)), a2_37618), Value(1.4))) / 2.0)), ({ const Value t77414[] = {Value(1.5), Value(1.2), ({ const Value t77415[] = {t_37625, Value(2.0), Value(5.0)}; call(G.S35_4752, undefined, t77415, uint32_t(3)); })}; call(G.mix31_4749, undefined, t77414, uint32_t(3)); }), Value(1.12)});
}
// describe 156413
Value f5374(Value i_37831, Value mode_37832) { Globals& G = *now_; 
Value c2_37833 = element(G.cars5_4962, i_37831); Value v_37834 = element(c2_37833, (equal(mode_37832, TX(15)) ? TX(15) : TX(4347))); Value t_37835 = ({ const Value t77775[] = {i_37831}; call(G.tuneOf_4988, undefined, t77775, uint32_t(1)); }); Value tuned_37836 = ({ const Value t77776[] = {i_37831}; call(G.curveOf_4989, undefined, t77776, uint32_t(1)); }); Value d_37837 = ({ const Value t77777 = tuned_37836; truthy(t77777) ? t77777 : get(c2_37833, NM(1812), SITE(49502)); }); double grow3_37838 = ({ Value t77778 = (equal(get(v_37834, NM(1884), SITE(49504)), TX(2801)) ? Value(1.0) : get(t_37835, NM(1803), SITE(49503))); (num(t77778) * num(add(Value(1.0), get(t_37835, NM(1918), SITE(49505))))); });
Value ratio_37839 = ({ const Value t77779 = get(v_37834, NM(1750), SITE(49506)); ({ const Value t77780[] = {Value(function(w5375, "", 2, {t_37835}, 2))}; invoke(t77779, NM(41), SITE(49507), t77780, uint32_t(1)); }); }); double kw_37840 = num(({ const Value t77781 = global(NM(39), SITE(49508)); ({ Arr* t77782 = array(1); spread(t77782, ({ const Value t77783 = get(d_37837, NM(28), SITE(49509)); ({ const Value t77784[] = {Value(function(w5376, "", 2, {d_37837}, 2))}; invoke(t77783, NM(41), SITE(49510), t77784, uint32_t(1)); }); })); const Value t77782r = invoke(t77781, NM(252), SITE(49511), t77782->a, uint32_t(t77782->n)); keep(t77782); t77782r; }); })); double nm_37841 = num(({ const Value t77785 = global(NM(39), SITE(49512)); ({ Arr* t77786 = array(1); spread(t77786, get(d_37837, NM(29), SITE(49513))); const Value t77786r = invoke(t77785, NM(252), SITE(49514), t77786->a, uint32_t(t77786->n)); keep(t77786); t77786r; }); }));
return ({ Obj* t77787 = object(15); t77787->put(NM(78), i_37831); copyInto(t77787, v_37834); t77787->put(NM(18), (truthy(get(G.S36_4984, NM(2158), SITE(49519))) ? ({ const Value t77788 = get(get(get(G.S36_4984, NM(2158), SITE(49515)), NM(898), SITE(49516)), NM(18), SITE(49517)); truthy(t77788) ? t77788 : get(v_37834, NM(18), SITE(49518)); }) : ({ const Value t77789[] = {c2_37833}; call(G.called_3948, undefined, t77789, uint32_t(1)); }))); t77787->put(NM(1414), Value(equal(mode_37832, TX(2058)))); t77787->put(NM(1983), t_37835); t77787->put(NM(1750), ratio_37839); t77787->put(NM(2159), ({ Value t77790 = get(v_37834, NM(1749), SITE(49520)); f16(d_37837, ratio_37839, t77790, get(t_37835, NM(2160), SITE(49521))); })); t77787->put(NM(2161), Value((({ double t77791 = (kw_37840 * num(add(Value(1.0), get(t_37835, NM(1918), SITE(49522))))); Jmax(t77791, num(get(c2_37833, NM(1741), SITE(49523)))); }) * 1.2))); t77787->put(NM(2162), Value((({ double t77792 = (nm_37841 * num(add(Value(1.0), get(t_37835, NM(1918), SITE(49524))))); Jmax(t77792, num(get(c2_37833, NM(29), SITE(49525)))); }) * 1.2))); t77787->put(NM(2163), Value(((num(({ const Value t77793 = global(NM(39), SITE(49526)); ({ Arr* t77794 = array(1); spread(t77794, get(get(c2_37833, NM(1812), SITE(49527)), NM(2164), SITE(49528))); const Value t77794r = invoke(t77793, NM(252), SITE(49529), t77794->a, uint32_t(t77794->n)); keep(t77794); t77794r; }); })) * 1.5) * grow3_37838))); t77787->put(NM(2165), Value((equal(mode_37832, TX(15)) ? (num(get(({ Value t77795 = get(c2_37833, NM(1300), SITE(49530)); element(t77795, get(G.S36_4984, NM(1300), SITE(49531))); }), NM(1871), SITE(49532))) * 1.25) : Jmax(60.0, (num(get(v_37834, NM(2166), SITE(49533))) * 1.05))))); t77787->put(NM(1812), get(c2_37833, NM(1812), SITE(49534))); t77787->put(NM(2167), tuned_37836); t77787->put(NM(1938), ({ const Value t77796[] = {v_37834}; call(G.tankOf_112, undefined, t77796, uint32_t(1)); })); t77787->put(NM(1405), ({ const Value t77797[] = {i_37831}; call(G.track2_4985, undefined, t77797, uint32_t(1)); })); Value{t77787}; });
}
Value w5374(const Call& c) { (void)c;  return Value(f5374(c[0], c[1])); }
// el2 10
Value f5454(Value no_38096) { 
return made(SHAPE(969), {Value(object()), made(SHAPE(970), {Value(function(w5455, "contains", 0, {}, 2)), no_38096, no_38096}), Value(object()), no_38096, no_38096, no_38096, Value(function(w5456, "getContext", 0, {}, 2))});
}
Value w5454(const Call& c) { (void)c; const Value no_38096 = c.fn->held_()[0]; return Value(f5454(no_38096)); }
// querySelector 11
Value w5458(const Call& c) { (void)c;      
return null;
}
// function 86
Value w5476(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_38116 = c[0]; 
return ({ const Value t79440 = self; ({ const Value t79441[] = {TX(4575), t_38116}; invoke(t79440, NM(2317), SITE(51404), t79441, uint32_t(2)); }); });
}
// farOf 467
Value w5538(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38280 = c[0]; 
return ({ Value t79903 = ({ Value t79902 = ({ Value t79901 = ({ const Value t79899[] = {q2_38280}; call(G.base_39, undefined, t79899, uint32_t(1)); }); add(t79901, Value(({ double t79900 = G.LANE_32; (t79900 * (num(get(q2_38280, NM(191), SITE(51818))) - 1.0)); }))); }); add(t79902, Value(G.HALF_34)); }); add(t79903, get(q2_38280, NM(305), SITE(51819))); });
}
// edges 1052
Value w5581(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38631 = c[0]; 
Value e_38632 = get(self, NM(160), SITE(52393));
if (less(e_38632, Value(0.02), 0)) {
return undefined;
}
const Value t80618 = K_38631; needObject(t80618); Value c2_38633 = get(t80618, NM(99), SITE(52394)); Value f3_38634 = get(t80618, NM(154), SITE(52395)); Value dz_38635 = get(t80618, NM(249), SITE(52396)); Value PX_38636 = get(t80618, NM(260), SITE(52397)); Value world_38637 = get(t80618, NM(90), SITE(52398)); Value s2_38638 = get(t80618, NM(81), SITE(52399)); Value L2_38639 = get(t80618, NM(190), SITE(52400)); Value css11_38640 = get(t80618, NM(188), SITE(52401)); Value mixc12_38641 = get(t80618, NM(189), SITE(52402)); Value bot_38642 = get(t80618, NM(258), SITE(52403)); Value box10_38643 = get(t80618, NM(204), SITE(52404)); Value right_38644 = get(t80618, NM(264), SITE(52405)); Value yh_38645 = get(t80618, NM(574), SITE(52406)); double w_38646 = (num(right_38644) - num(get(box10_38643, NM(0), SITE(52407)))); double B8_38647 = Jmin(110.0, (w_38646 * 0.2)); Value leaf4_38648 = (truthy(get(get(K_38631, NM(91), SITE(52416)), NM(427), SITE(52417))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t80619[] = {({ const Value t80620 = L2_38639; ({ const Value t80621[] = {({ const Value t80622 = K_38631; ({ const Value t80623[] = {({ const Value t80627 = ({ const Value t80624 = K_38631; ({ const Value t80625[] = {get(({ Value t80626 = get(K_38631, NM(344), SITE(52408)); element(t80626, get(get(K_38631, NM(91), SITE(52409)), NM(348), SITE(52410))); }), NM(1378), SITE(52411))}; invoke(t80624, NM(907), SITE(52412), t80625, uint32_t(1)); }); }); truthy(t80627) ? t80627 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t80622, NM(319), SITE(52413), t80623, uint32_t(1)); }); })}; invoke(t80620, NM(229), SITE(52414), t80621, uint32_t(1)); }); }), get(L2_38639, NM(62), SITE(52415)), Value(0.2)}; call(mixc12_38641, undefined, t80619, uint32_t(3)); })); double sm_38649 = (std::fabs(num(get(K_38631, NM(141), SITE(52418)))) * 0.06);
for (Walk t80628(listed({Value(0.0), Value(1.0)})); t80628.next();) { Value sd_38650 = t80628.now();
{
Value x02_38651 = (truthy(sd_38650) ? right_38644 : get(box10_38643, NM(0), SITE(52419))); Value x12_38652 = (truthy(sd_38650) ? Value((num(right_38644) - B8_38647)) : add(get(box10_38643, NM(0), SITE(52420)), Value(B8_38647)));
for (Walk t80629(listed({Value(0.0), Value(1.0)})); t80629.next();) { Value pass2_38653 = t80629.now();
{
Value g_38654 = ({ const Value t80630 = c2_38633; ({ const Value t80631[] = {x02_38651, Value(0.0), x12_38652, Value(0.0)}; invoke(t80630, NM(225), SITE(52421), t80631, uint32_t(4)); }); }); Value col_38655 = (truthy(pass2_38653) ? ({ const Value t80632[] = {leaf4_38648, G.WHITE_66, Value(((0.22 * num(get(L2_38639, NM(223), SITE(52422)))) + 0.06))}; call(mixc12_38641, undefined, t80632, uint32_t(3)); }) : ({ const Value t80633[] = {leaf4_38648, G.BLACK_65, Value(0.6)}; call(mixc12_38641, undefined, t80633, uint32_t(3)); }));
(void)({ const Value t80634 = g_38654; ({ const Value t80635[] = {Value(0.0), ({ const Value t80636[] = {col_38655, Value((0.34 * num(e_38632)))}; call(css11_38640, undefined, t80636, uint32_t(2)); })}; invoke(t80634, NM(226), SITE(52423), t80635, uint32_t(2)); }); });
(void)({ const Value t80637 = g_38654; ({ const Value t80638[] = {Value(1.0), ({ const Value t80639[] = {col_38655, Value(0.0)}; call(css11_38640, undefined, t80639, uint32_t(2)); })}; invoke(t80637, NM(226), SITE(52424), t80638, uint32_t(2)); }); });
(void)({ const Value t80640 = g_38654; set(c2_38633, NM(131), t80640, SITE(52425)); t80640; });
(void)({ const double t80641 = (truthy(pass2_38653) ? 1.2 : 2.0); set(c2_38633, NM(135), Value(t80641), SITE(52426)); t80641; });
(void)({ const Value t80642 = c2_38633; invoke(t80642, NM(132), SITE(52427), nullptr, uint32_t(0)); });
{ Value n3_38656 = pass2_38653;
for (; less(n3_38656, Value(22.0), 0); (void)(n3_38656 = add(n3_38656, Value(2.0)))) {
{
Value y_38657 = ({ const Value t80644[] = {add(yh_38645, Value(10.0)), bot_38642, Value(({ double t80646 = (num(add(n3_38656, Value(0.5))) / 22.0); (t80646 + (0.02 * num(({ const Value t80645[] = {Value(5.0), n3_38656}; call(G.hash_29, undefined, t80645, uint32_t(2)); })))); }))}; call(G.mix_26, undefined, t80644, uint32_t(3)); }); double z_38658 = Jmax(9.0, (({ double t80647 = (4.6 * num(f3_38634)); (t80647 / (num(y_38657) - num(yh_38645))); }) - num(dz_38635))); double m3_38659 = (num(f3_38634) / num(add(Value(z_38658), dz_38635))); double gap3_38660 = (7.0 + (sm_38649 * 1.6)); double i0_38661 = (std::floor((num(add(s2_38638, Value((truthy(sd_38650) ? ((num(x12_38652) - num(({ const Value t80648[] = {s2_38638, Value(z_38658)}; call(PX_38636, undefined, t80648, uint32_t(2)); }))) / m3_38659) : ((num(x02_38651) - num(({ const Value t80649[] = {s2_38638, Value(z_38658)}; call(PX_38636, undefined, t80649, uint32_t(2)); }))) / m3_38659))))) / gap3_38660)) - 1.0);
{ double i_38662 = i0_38661;
for (; (i_38662 <= ((i0_38661 + std::ceil(((B8_38647 / m3_38659) / gap3_38660))) + 2.0)); (i_38662 = (i_38662 + 1.0))) {
{
Value r_38663 = ({ const Value t80651[] = {get(world_38637, NM(72), SITE(52428)), add(Value(1560.0), n3_38656), Value(i_38662)}; call(G.hash_29, undefined, t80651, uint32_t(3)); });
if (less(r_38663, Value(0.7), 1)) {
continue;
}
double X_38664 = (({ double t80652 = i_38662; (t80652 + (num(r_38663) / 0.7)); }) * gap3_38660); Value a2_38665 = ({ const Value t80653[] = {Value(X_38664), Value(z_38658)}; call(PX_38636, undefined, t80653, uint32_t(2)); }); Value b_38666 = add(a2_38665, Value(((1.5 + (sm_38649 * (0.5 + (0.7 * num(({ const Value t80654[] = {get(world_38637, NM(72), SITE(52429)), Value((1561.0 + (30.0 * num(n3_38656)))), Value(i_38662)}; call(G.hash_29, undefined, t80654, uint32_t(3)); })))))) * m3_38659))); double d_38667 = ({ Value t80659 = ({ const Value t80655 = world_38637; ({ const Value t80656[] = {Value(X_38664)}; invoke(t80655, NM(338), SITE(52430), t80656, uint32_t(1)); }); }); (num(t80659) - num(({ const Value t80657 = world_38637; ({ const Value t80658[] = {s2_38638}; invoke(t80657, NM(338), SITE(52431), t80658, uint32_t(1)); }); }))); }); double yy_38668 = (num(y_38657) - (d_38667 * m3_38659));
if (less(Value(yy_38668), add(yh_38645, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t80660 = c2_38633; ({ const Value t80661[] = {({ const Value t80662[] = {a2_38665, Value(Jmin(num(x02_38651), num(x12_38652))), Value(Jmax(num(x02_38651), num(x12_38652)))}; call(G.clamp_25, undefined, t80662, uint32_t(3)); }), Value(yy_38668)}; invoke(t80660, NM(139), SITE(52432), t80661, uint32_t(2)); }); });
(void)({ const Value t80663 = c2_38633; ({ const Value t80664[] = {({ const Value t80665[] = {b_38666, Value(Jmin(num(x02_38651), num(x12_38652))), Value(Jmax(num(x02_38651), num(x12_38652)))}; call(G.clamp_25, undefined, t80665, uint32_t(3)); }), Value(yy_38668)}; invoke(t80663, NM(138), SITE(52433), t80664, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t80666 = c2_38633; invoke(t80666, NM(136), SITE(52434), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 1584
Value w5632(const Call& c) { (void)c;     Value c2_38842 = c[0]; 
return made(SHAPE(789), {c2_38842});
}
// function 1724
Value w5660(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const double ch2_38927 = num(c.fn->held_()[0]); const double fs_38930 = num(c.fn->held_()[1]); const Value cw_38926 = c.fn->held_()[2]; const Value row7_38925 = c.fn->held_()[3]; const Value h4_38923 = c.fn->held_()[4]; const double L2_38924 = num(c.fn->held_()[5]); const Value w_38922 = c.fn->held_()[6]; const double y02_38928 = num(c.fn->held_()[7]);  Value b_38944 = c[0]; 
return ({ const Value t81374 = get(self, NM(99), SITE(53137)); ({ const Value t81375[] = {Value(function(w5661, "", 2, {Value(ch2_38927), b_38944, Value(fs_38930), cw_38926, row7_38925, h4_38923, Value(L2_38924), w_38922, Value(y02_38928)}, 2))}; invoke(t81374, NM(12), SITE(53138), t81375, uint32_t(1)); }); });
}
// live 2929
Value w5777(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39180 = c.fn->held_()[0]; const Value water5_39179 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2]; const Value clamp50_39176 = c.fn->held_()[3]; const Value SANS3_39187 = c.fn->held_()[4]; const Value SOFT7_39191 = c.fn->held_()[5]; const Value U2_39185 = c.fn->held_()[6];  Value p_39661 = c[0]; Value S37_39662 = c[1]; Value D9_39663 = c[2]; Value v_39664 = c[3]; 
Value t_39665 = get(v_39664, NM(93), SITE(54272)); Value N8_39666 = TX(5113); Value hub2_39667 = TX(2480);
(void)({ const Value t83117 = listed({({ const Value t83115[] = {t_39665, D9_39663}; call(fuel2_39180, undefined, t83115, uint32_t(2)); }), ({ const Value t83116[] = {t_39665}; call(water5_39179, undefined, t83116, uint32_t(1)); })}); ({ const Value t83118[] = {Value(function(w5778, "", 2, {p_39661, clk2_39174, clamp50_39176, N8_39666, hub2_39667, self}, 2))}; invoke(t83117, NM(12), SITE(54273), t83118, uint32_t(1)); }); });
(void)({ const Value t83124 = listed({listed({TX(5103), ({ const Value t83119 = get(v_39664, NM(171), SITE(54274)); !truthy(t83119) ? t83119 : Value(!truthy(get(t_39665, NM(2178), SITE(54275)))); })}), listed({TX(5103), ({ const Value t83122 = ({ const Value t83120 = get(v_39664, NM(171), SITE(54276)); !truthy(t83120) ? t83120 : get(t_39665, NM(2178), SITE(54277)); }); !truthy(t83122) ? t83122 : Value(less(({ const Value t83121 = get(t_39665, NM(2421), SITE(54278)); truthy(t83121) ? t83121 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4829), ({ const Value t83123 = get(v_39664, NM(171), SITE(54279)); !truthy(t83123) ? t83123 : Value(!!truthy(get(t_39665, NM(2447), SITE(54280)))); })}), listed({TX(5103), Value(!!truthy(get(t_39665, NM(522), SITE(54281))))})}); ({ const Value t83125[] = {Value(function(w5779, "", 2, {p_39661}, 2))}; invoke(t83124, NM(12), SITE(54282), t83125, uint32_t(1)); }); });
(void)f5707(p_39661, get(v_39664, NM(867), SITE(54283)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT7_39191);
(void)({ const Value t83126 = p_39661; ({ const Value t83127[] = {get(v_39664, NM(57), SITE(54284)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t83128 = v_39664; ({ const Value t83129[] = {TX(5106), TX(5114)}; invoke(t83128, NM(196), SITE(54285), t83129, uint32_t(2)); }); }), ({ Obj* t83130 = object(2); copyInto(t83130, SANS3_39187); t83130->put(NM(2402), Value(14.0)); Value{t83130}; })}; invoke(t83126, NM(2432), SITE(54286), t83127, uint32_t(6)); }); });
for (Walk t83131(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t83133[] = {Value(((-128.0) + (256.0 * num(f5712(v_39664, f5708(D9_39663), clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t83133, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t83134 = p_39661; ({ const Value t83135[] = {S37_39662, get(v_39664, NM(28), SITE(54287))}; invoke(t83134, NM(1353), SITE(54288), t83135, uint32_t(2)); }); })})})); t83131.next();) { const Value t83132 = listOf(t83131.now()); Value X_39675 = element(t83132, 0.0); Value y_39676 = element(t83132, 1.0); Value L2_39677 = element(t83132, 2.0); Value w_39678 = element(t83132, 3.0);
{
(void)({ const Value t83136 = p_39661; ({ const Value t83137[] = {X_39675, y_39676, w_39678, TX(4837), L2_39677, Value(3.0), N8_39666, Value(0.0)}; invoke(t83136, NM(522), SITE(54289), t83137, uint32_t(8)); }); });
(void)({ const Value t83138 = p_39661; ({ const Value t83139[] = {X_39675, y_39676, Value(9.0), hub2_39667}; invoke(t83138, NM(207), SITE(54290), t83139, uint32_t(4)); }); });
(void)({ const Value t83140 = p_39661; ({ const Value t83141[] = {X_39675, y_39676, Value(9.0), Value(0.9), TX(5115)}; invoke(t83140, NM(306), SITE(54291), t83141, uint32_t(5)); }); });
}
}
return undefined;
}
// tape2 3385
Value f5817(Value s2_39963, Value x_39964, Value y_39965, double w_39966, Value p_39956) { if (missing(w_39966)) w_39966 = 40.0; 
(void)({ const Value t83869 = p_39956; ({ const Value t83870[] = {Value((num(x_39964) - (w_39966 / 2.0))), Value((num(y_39965) - 4.6)), Value(w_39966), Value(9.2), Value(1.0), TX(4956), TX(4995), Value(0.5)}; invoke(t83869, NM(204), SITE(54702), t83870, uint32_t(8)); }); });
(void)({ const Value t83871 = p_39956; ({ const Value t83872[] = {s2_39963, x_39964, y_39965, Value(6.0), TX(5245), made(SHAPE(1054), {TX(5246), Value(700.0), Value((w_39966 - 5.0)), Value(5.0)})}; invoke(t83871, NM(565), SITE(54703), t83872, uint32_t(6)); }); });
return undefined;
}
// max 3804
Value w5854(const Call& c) { (void)c;     Value r_40226 = c[0]; 
return Value((std::ceil(((num(r_40226) * 1.1) / 1000.0)) * 1000.0));
}
// max 3856
Value w5860(const Call& c) { (void)c;     Value r_40259 = c[0]; 
return Value((std::ceil(((num(r_40259) * 1.05) / 1000.0)) * 1000.0));
}
// function 3937
Value w5869(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40311 = c.fn->held_()[0]; const Value clk2_39174 = c.fn->held_()[1]; const Value clamp50_39176 = c.fn->held_()[2]; const Value O2_40316 = c.fn->held_()[3]; const Value hub2_40317 = c.fn->held_()[4];  Value f3_40318 = c[0]; Value i_40319 = c[1]; 
const Value t84713 = listOf(element(get(self, NM(1121), SITE(55190)), i_40319)); Value x_40320 = element(t84713, 0.0); Value y_40321 = element(t84713, 1.0);
(void)({ const Value t84714 = p_40311; ({ const Value t84715[] = {x_40320, add(y_40321, Value(9.0)), ({ const Value t84716[] = {Value(((-58.0) + (116.0 * num(({ const Value t84717[] = {f3_40318, Value((-0.02)), Value(1.02)}; call(clamp50_39176, undefined, t84717, uint32_t(3)); })))))}; call(clk2_39174, undefined, t84716, uint32_t(1)); }), TX(4808), Value(21.0), Value(3.0), O2_40316, Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t84714, NM(522), SITE(55191), t84715, uint32_t(9)); }); });
(void)({ const Value t84718 = p_40311; ({ const Value t84719[] = {x_40320, add(y_40321, Value(9.0)), Value(5.0), hub2_40317}; invoke(t84718, NM(207), SITE(55192), t84719, uint32_t(4)); }); });
return undefined;
}
// function 4005
Value w5876(const Call& c) { (void)c;   const Value p_40364 = c.fn->held_()[0];  const Value t84814 = listOf(c[0]); Value c2_40380 = element(t84814, 0.0); Value on13_40381 = element(t84814, 1.0); Value i_40382 = c[1]; 
return ({ const Value t84815 = p_40364; ({ const Value t84816[] = {Value((-3.4)), Value(((-52.0) + (num(i_40382) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on13_40381) ? c2_40380 : TX(4916))}; invoke(t84815, NM(204), SITE(55246), t84816, uint32_t(6)); }); });
}
// engineOf 4133
Value w5886(const Call& c) { Globals& G = *now_; (void)c;     Value i_40449 = c[0]; 
return (truthy(({ const bool t84986 = less(i_40449, Value((-10.0)), 0); !t84986 ? Value(t84986) : element(G.ROWS_157, i_40449); })) ? element(element(G.ROWS_157, i_40449), 1.0) : i_40449);
}
// back 5174
Value w5948(const Call& c) { Globals& G = *now_; (void)c;     Value p_40846 = c[0]; Value S37_40847 = c[1]; 
Value H5_40848 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t85631 = p_40846; ({ const Value t85632[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(1519), TX(5416), Value(1.2)}; invoke(t85631, NM(242), SITE(55793), t85632, uint32_t(5)); }); });
(void)({ const Value t85633 = p_40846; ({ const Value t85634[] = {H5_40848, Value(10.0), ({ const Value t85635 = p_40846; ({ const Value t85636[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(205), TX(1515), TX(5417)}; invoke(t85635, NM(1031), SITE(55794), t85636, uint32_t(7)); }); }), TX(4055), Value(1.4)}; invoke(t85633, NM(242), SITE(55795), t85634, uint32_t(5)); }); });
(void)({ const Value t85637 = p_40846; ({ const Value t85638[] = {({ const Value t85639 = H5_40848; ({ const Value t85640[] = {Value(function(w5949, "", 2, {}, 2))}; invoke(t85639, NM(41), SITE(55796), t85640, uint32_t(1)); }); }), Value(9.0), ({ const Value t85641 = p_40846; ({ const Value t85642[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(1510), TX(1519)}; invoke(t85641, NM(1031), SITE(55797), t85642, uint32_t(6)); }); }), TX(2247)}; invoke(t85637, NM(242), SITE(55798), t85638, uint32_t(4)); }); });
(void)({ const Value t85643 = p_40846; ({ const Value t85644[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t85645 = p_40846; ({ const Value t85646[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t85645, NM(2445), SITE(55799), t85646, uint32_t(3)); }); })}; invoke(t85643, NM(207), SITE(55800), t85644, uint32_t(4)); }); });
(void)({ const Value t85647 = p_40846; ({ const Value t85648[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(4987)}; invoke(t85647, NM(207), SITE(55801), t85648, uint32_t(4)); }); });
(void)({ const Value t85649 = p_40846; ({ const Value t85650[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(5418), TX(1433)}; invoke(t85649, NM(650), SITE(55802), t85650, uint32_t(5)); }); });
(void)({ const Value t85651 = p_40846; ({ const Value t85652[] = {S37_40847, Value(81.0), made(SHAPE(1022), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5419), TX(5420), TX(5421)}), TX(5422)})}; invoke(t85651, NM(2433), SITE(55803), t85652, uint32_t(3)); }); });
(void)({ const Value t85653 = p_40846; ({ const Value t85654[] = {S37_40847, get(S37_40847, NM(1067), SITE(55804)), get(S37_40847, NM(252), SITE(55805)), Value(82.4), Value(2.6), TX(5422)}; invoke(t85653, NM(869), SITE(55806), t85654, uint32_t(6)); }); });
(void)({ const Value t85655 = p_40846; ({ const Value t85656[] = {S37_40847, Value(56.0), Value(14.0), TX(5419), made(SHAPE(1023), {made(SHAPE(997), {Value(0.7), Value(0.13), Value(0.62)}), TX(1434)})}; invoke(t85655, NM(2434), SITE(55807), t85656, uint32_t(5)); }); });
(void)({ const Value t85657 = p_40846; ({ const Value t85658[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(5423)}; invoke(t85657, NM(306), SITE(55808), t85658, uint32_t(5)); }); });
(void)({ const Value t85659 = p_40846; ({ const Value t85660[] = {add(TX(5052), get(S37_40847, NM(2435), SITE(55809))), Value((-40.0)), Value(24.5), Value(7.6), TX(5420), made(SHAPE(1026), {Value(44.0)})}; invoke(t85659, NM(565), SITE(55810), t85660, uint32_t(6)); }); });
(void)({ const Value t85661 = p_40846; ({ const Value t85662[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(5424), TX(5425)}; invoke(t85661, NM(204), SITE(55811), t85662, uint32_t(7)); }); });
(void)({ const Value t85663 = p_40846; ({ const Value t85664[] = {TX(5426), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t85663, NM(195), SITE(55812), t85664, uint32_t(6)); }); });
for (Walk t85665(({ const Value t85667 = listed({TX(5427), TX(3549), TX(4763), TX(4762)}); invoke(t85667, NM(3), SITE(55813), nullptr, uint32_t(0)); })); t85665.next();) { const Value t85666 = listOf(t85665.now()); Value i_40851 = element(t85666, 0.0); Value n3_40852 = element(t85666, 1.0);
{
double x_40853 = (64.0 + (double(i32(num(i_40851)) & i32(1.0)) * 40.0)); double y_40854 = ((-56.0) + (double(i32(num(i_40851)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t85668 = p_40846; ({ const Value t85669[] = {Value(x_40853), Value(y_40854), Value(36.0), Value(42.0), Value(4.0), ({ const Value t85670 = p_40846; ({ const Value t85671[] = {Value(x_40853), Value((y_40854 + 20.0)), Value(26.0)}; invoke(t85670, NM(2445), SITE(55814), t85671, uint32_t(3)); }); })}; invoke(t85668, NM(204), SITE(55815), t85669, uint32_t(6)); }); });
(void)({ const Value t85672 = p_40846; ({ const Value t85673[] = {Value((x_40853 + 1.6)), Value((y_40854 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(5428)}; invoke(t85672, NM(204), SITE(55816), t85673, uint32_t(6)); }); });
{ double k_40855 = 0.0;
for (; (k_40855 <= 4.0); (k_40855 = (k_40855 + 1.0))) {
{
Value a2_40856 = ({ const Value t85675[] = {Value(((-58.0) + (k_40855 * 29.0)))}; call(G.clk_168, undefined, t85675, uint32_t(1)); }); double c2_40857 = std::cos(num(a2_40856)); double q2_40858 = std::sin(num(a2_40856));
(void)({ const Value t85676 = p_40846; ({ const Value t85677[] = {(((!equal(i_40851, Value(3.0)) && (k_40855 == 4.0)) || (equal(i_40851, Value(3.0)) && !truthy(k_40855))) ? TX(1434) : TX(5419)), Value((truthy(Jmod(k_40855, 2.0)) ? 1.0 : 2.0)), Value(((x_40853 + 18.0) + (c2_40857 * 18.0))), Value(((y_40854 + 25.0) + (q2_40858 * 18.0))), Value(((x_40853 + 18.0) + (c2_40857 * 13.5))), Value(((y_40854 + 25.0) + (q2_40858 * 13.5)))}; invoke(t85676, NM(195), SITE(55817), t85677, uint32_t(6)); }); });
}
} }
(void)({ const Value t85678 = p_40846; ({ const Value t85679[] = {n3_40852, Value((x_40853 + 18.0)), Value((y_40854 + 34.5)), Value(7.4), TX(5420), made(SHAPE(1034), {Value(6.0), Value(27.0)})}; invoke(t85678, NM(565), SITE(55818), t85679, uint32_t(6)); }); });
}
}
return undefined;
}
// live 5759
Value w5989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41071 = c[0]; Value S37_41072 = c[1]; Value D9_41073 = c[2]; Value v_41074 = c[3]; 
Value f3_41075 = ({ const Value t86565[] = {Value(({ Value t86566 = get(v_41074, NM(28), SITE(56354)); (num(t86566) / num(get(S37_41072, NM(252), SITE(56355)))); }))}; call(G.clamp3_167, undefined, t86565, uint32_t(1)); }); double R3_41076 = ({ Value t86567 = get(S37_41072, NM(1067), SITE(56356)); (num(t86567) / num(get(S37_41072, NM(252), SITE(56357)))); }); Value t_41077 = get(v_41074, NM(93), SITE(56358));
(void)({ const Value t86568 = self; ({ const Value t86569[] = {p_41071, Value(0.0), Value(Jmin(num(f3_41075), R3_41076)), (truthy(get(v_41074, NM(1735), SITE(56359))) ? TX(5616) : TX(252))}; invoke(t86568, NM(537), SITE(56360), t86569, uint32_t(4)); }); });
if (less(f3_41075, Value(R3_41076), 1)) {
(void)({ const Value t86570 = self; ({ const Value t86571[] = {p_41071, Value(R3_41076), f3_41075, TX(5617)}; invoke(t86570, NM(537), SITE(56361), t86571, uint32_t(4)); }); });
}
(void)({ const Value t86572[] = {p_41071, get(v_41074, NM(867), SITE(56362)), Value(21.0), Value(14.0), Value(50.0), TX(252), Value(76.0), made(SHAPE(1078), {TX(32), Value(700.0), Value(1.0)})}; call(G.num2_196, undefined, t86572, uint32_t(8)); });
(void)({ const Value t86573 = p_41071; ({ const Value t86574[] = {get(v_41074, NM(2441), SITE(56363)), Value(30.0), Value(28.0), Value(9.5), TX(5613), made(SHAPE(1079), {TX(35), Value(1.0)})}; invoke(t86573, NM(60), SITE(56364), t86574, uint32_t(6)); }); });
(void)({ const Value t86575 = p_41071; ({ const Value t86576[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t86577 = v_41074; ({ const Value t86578[] = {TX(5618), TX(5619)}; invoke(t86577, NM(196), SITE(56365), t86578, uint32_t(2)); }); })}; invoke(t86575, NM(204), SITE(56366), t86576, uint32_t(6)); }); });
(void)({ const Value t86579 = p_41071; ({ const Value t86580[] = {get(v_41074, NM(57), SITE(56367)), Value(80.0), Value(13.5), Value(42.0), TX(252), made(SHAPE(1080), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t86579, NM(60), SITE(56368), t86580, uint32_t(6)); }); });
Value s2_41078 = ({ const Value t86581[] = {Value((std::fabs(num(({ const Value t86582 = get(t_41077, NM(1900), SITE(56369)); truthy(t86582) ? t86582 : Value(0.0); }))) / 0.3))}; call(G.clamp3_167, undefined, t86581, uint32_t(1)); });
(void)({ const Value t86583 = p_41071; ({ const Value t86584[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_41078)))), Value(7.0), (less(s2_41078, Value(0.66), 1) ? TX(5617) : (less(s2_41078, Value(0.4), 1) ? TX(5620) : TX(5621)))}; invoke(t86583, NM(227), SITE(56370), t86584, uint32_t(5)); }); });
(void)({ const Value t86585 = p_41071; ({ const Value t86586[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t86587[] = {({ const Value t86588 = get(t_41077, NM(517), SITE(56371)); truthy(t86588) ? t86588 : Value(0.0); })}; call(G.clamp3_167, undefined, t86587, uint32_t(1)); })))), Value(7.0), TX(5622)}; invoke(t86585, NM(227), SITE(56372), t86586, uint32_t(5)); }); });
(void)({ const Value t86589 = p_41071; ({ const Value t86590[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(252), get(v_41074, NM(200), SITE(56373)), TX(5467)}; invoke(t86589, NM(217), SITE(56374), t86590, uint32_t(6)); }); });
for (Walk t86591(listed({listed({Value((-129.0)), Value((-34.0)), TX(5608), Value(equal(get(v_41074, NM(57), SITE(56375)), TX(39)))}), listed({Value((-129.0)), Value((-8.0)), TX(5620), get(t_41077, NM(2458), SITE(56376))}), listed({Value((-129.0)), Value(18.0), TX(5620), get(t_41077, NM(2261), SITE(56377))}), listed({Value(129.0), Value((-34.0)), TX(5607), Value(less(get(t_41077, NM(2421), SITE(56378)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(5607), Value(less(get(t_41077, NM(2439), SITE(56379)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(5620), Value(less(get(t_41077, NM(2242), SITE(56380)), Value(1.5), 0))})})); t86591.next();) { const Value t86592 = listOf(t86591.now()); Value px3_41079 = element(t86592, 0.0); Value py2_41080 = element(t86592, 1.0); Value c2_41081 = element(t86592, 2.0); Value on13_41082 = element(t86592, 3.0);
(void)({ const Value t86593 = p_41071; ({ const Value t86594[] = {px3_41079, py2_41080, Value(5.0), (truthy(({ const Value t86596 = get(v_41074, NM(171), SITE(56381)); !truthy(t86596) ? t86596 : ({ const Value t86595 = on13_41082; truthy(t86595) ? t86595 : get(v_41074, NM(186), SITE(56382)); }); })) ? c2_41081 : TX(5623))}; invoke(t86593, NM(207), SITE(56383), t86594, uint32_t(4)); }); });
}
return undefined;
}
// function 6321
Value w6032(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_41308 = c.fn->held_()[0];  Value i_41314 = c[0]; Value f3_41315 = c[1]; 
return ({ const Value t87381 = self; ({ const Value t87382[] = {p_41308, f3_41315, TX(5777)}; invoke(t87381, NM(423), SITE(56868), t87382, uint32_t(3)); }); });
}
// roughOf 9121
Value w6232(const Call& c) { (void)c;     Value K_42163 = c[0]; 
return ({ const Value t89311 = K_42163; Value t89310 = get(t89311, NM(2472), SITE(58362)); if (t89310.none()) { t89310 = ({ Value t89312 = get(K_42163, NM(91), SITE(58364)); f134(t89312, get(get(K_42163, NM(92), SITE(58365)), NM(93), SITE(58366))); }); set(t89311, NM(2472), t89310, SITE(58363)); } t89310; });
}
// sag 11434
Value f6411(Value p_43269, Value q2_43270, double u2_43271, double d_43272) { Globals& G = *now_; 
return listed({({ const Value t92163[] = {element(p_43269, 0.0), element(q2_43270, 0.0), Value(u2_43271)}; call(G.mix_26, undefined, t92163, uint32_t(3)); }), Value((num(({ const Value t92164[] = {element(p_43269, 1.0), element(q2_43270, 1.0), Value(u2_43271)}; call(G.mix_26, undefined, t92164, uint32_t(3)); })) - (((d_43272 * 4.0) * u2_43271) * (1.0 - u2_43271))))});
}
// function 12797
Value w6491(const Call& c) { (void)c;   const Value a2_43846 = c.fn->held_()[0];  const Value t94085 = listOf(c[0]); Value x_43860 = element(t94085, 0.0); Value b_43861 = element(t94085, 1.0); 
return listed({add(a2_43846, Value(((num(x_43860) - num(a2_43846)) * 0.35))), b_43861});
}
// marshchurch 13216
Value w6516(const Call& c) { Globals& G = *now_; (void)c;     Value K_44123 = c[0]; Value i_44124 = c[1]; Value T4_44125 = c[2]; 
Value P14_44126 = f89(K_44123, T4_44125, made(SHAPE(1146), {Value(1.0), Value((less(({ const Value t94784 = T4_44125; ({ const Value t94785[] = {Value(1.0)}; invoke(t94784, NM(97), SITE(62087), t94785, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_44127 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t94786 = P14_44126; ({ const Value t94787[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_266, Value(0.0)}; invoke(t94786, NM(123), SITE(62088), t94787, uint32_t(8)); }); });
(void)({ const Value t94788 = P14_44126; ({ const Value t94789[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_44124, NM(72), SITE(62089)), made(SHAPE(1147), {Value(1.0), white2_44127})}; invoke(t94788, NM(214), SITE(62090), t94789, uint32_t(10)); }); });
(void)({ const Value t94790 = P14_44126; ({ const Value t94791[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t94790, NM(204), SITE(62091), t94791, uint32_t(5)); }); });
Value l_44128 = Value(array());
{ double e_44129 = 1.0;
for (; (e_44129 < 8.0); (e_44129 = (e_44129 + 1.0))) {
(void)({ const Value t94793 = l_44128; ({ const Value t94794[] = {listed({listed({Value(((-13.0) + e_44129)), Value(0.0)}), listed({Value(((-13.0) + e_44129)), Value(11.0)})})}; invoke(t94793, NM(5), SITE(62092), t94794, uint32_t(1)); }); });
} }
(void)({ const Value t94795 = P14_44126; ({ const Value t94796[] = {l_44128, get(P14_44126, NM(196), SITE(62093)), Value(0.5)}; invoke(t94795, NM(205), SITE(62094), t94796, uint32_t(3)); }); });
(void)({ const Value t94797 = P14_44126; ({ const Value t94798[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t94799 = P14_44126; ({ const Value t94800[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t94799, NM(209), SITE(62095), t94800, uint32_t(1)); }); })}; invoke(t94797, NM(203), SITE(62096), t94798, uint32_t(2)); }); });
(void)({ const Value t94801 = P14_44126; ({ const Value t94802[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P14_44126, NM(196), SITE(62097)), Value(0.9)}; invoke(t94801, NM(205), SITE(62098), t94802, uint32_t(3)); }); });
(void)({ const Value t94803 = P14_44126; ({ const Value t94804[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_44127, Value(false)}; invoke(t94803, NM(207), SITE(62099), t94804, uint32_t(5)); }); });
(void)({ const Value t94805 = P14_44126; ({ const Value t94806[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t94805, NM(212), SITE(62100), t94806, uint32_t(3)); }); });
(void)({ const Value t94807 = P14_44126; ({ const Value t94808[] = {Value(30.0), Value(0.0), Value(14.0), TX(70), Value(1.0)}; invoke(t94807, NM(221), SITE(62101), t94808, uint32_t(5)); }); });
(void)({ const Value t94809 = P14_44126; ({ const Value t94810[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(70), Value(3.0)}; invoke(t94809, NM(221), SITE(62102), t94810, uint32_t(5)); }); });
return undefined;
}
// top2 13451
double f6530(Value a2_44255) { 
return (52.0 + (10.0 * std::cos((num(a2_44255) / 120.0))));
}
// solarfield 13471
Value w6532(const Call& c) { Globals& G = *now_; (void)c;     Value K_44262 = c[0]; Value i_44263 = c[1]; Value T4_44264 = c[2]; 
double n3_44265 = 5.0;
{ double e_44267 = (n3_44265 - 1.0);
for (; (e_44267 >= 0.0); (e_44267 = (e_44267 - 1.0))) {
{
Value z_44268 = ({ Value t95257 = get(i_44263, NM(74), SITE(62355)); add(t95257, Value((e_44267 * 9.0))); }); double m3_44269 = ({ Value t95258 = get(K_44262, NM(154), SITE(62356)); (num(t95258) / num(add(z_44268, get(K_44262, NM(249), SITE(62357))))); }); Value y_44270 = ({ const Value t95259 = K_44262; ({ const Value t95260[] = {({ const Value t95261 = get(K_44262, NM(62), SITE(62358)); ({ const Value t95262[] = {get(i_44263, NM(81), SITE(62359)), z_44268}; invoke(t95261, NM(6), SITE(62360), t95262, uint32_t(2)); }); }), z_44268}; invoke(t95259, NM(261), SITE(62361), t95260, uint32_t(2)); }); }); Value P15_44271 = f89(K_44262, ({ Obj* t95263 = object(4); copyInto(t95263, T4_44264); t95263->put(NM(191), Value(m3_44269)); t95263->put(NM(76), ({ const Value t95264 = K_44262; ({ const Value t95265[] = {get(i_44263, NM(81), SITE(62362)), z_44268}; invoke(t95264, NM(260), SITE(62363), t95265, uint32_t(2)); }); })); t95263->put(NM(33), y_44270); Value{t95263}; }), undefined); double W6_44272 = (66.0 + (12.0 * num(({ const Value t95266 = T4_44264; ({ const Value t95267[] = {Value(1.0)}; invoke(t95266, NM(97), SITE(62364), t95267, uint32_t(1)); }); }))));
(void)({ const Value t95268 = P15_44271; ({ const Value t95269[] = {({ const Value t95270 = global(NM(126), SITE(62365)); ({ const Value t95271[] = {made(SHAPE(9), {Value(23.0)}), Value(function(w6533, "", 2, {Value(W6_44272)}, 2))}; invoke(t95270, NM(127), SITE(62366), t95271, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t95268, NM(205), SITE(62367), t95269, uint32_t(3)); }); });
Value g_44273 = ({ const Value t95272 = K_44262; ({ const Value t95273[] = {({ const Value t95274 = K_44262; ({ const Value t95275[] = {({ const Value t95276 = K_44262; ({ const Value t95277[] = {({ const Value t95278 = get(K_44262, NM(190), SITE(62368)); ({ const Value t95279[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t95278, NM(229), SITE(62369), t95279, uint32_t(1)); }); }), get(get(K_44262, NM(190), SITE(62370)), NM(238), SITE(62371)), Value((0.22 + (0.3 * num(get(get(K_44262, NM(190), SITE(62372)), NM(246), SITE(62373))))))}; invoke(t95276, NM(189), SITE(62374), t95277, uint32_t(3)); }); }), get(get(K_44262, NM(190), SITE(62375)), NM(62), SITE(62376)), Value((0.4 * num(get(get(K_44262, NM(190), SITE(62377)), NM(179), SITE(62378)))))}; invoke(t95274, NM(189), SITE(62379), t95275, uint32_t(3)); }); })}; invoke(t95272, NM(188), SITE(62380), t95273, uint32_t(1)); }); });
(void)({ const Value t95280 = P15_44271; ({ const Value t95281[] = {listed({listed({Value((-W6_44272)), Value(0.7)}), listed({Value(((-W6_44272) + 0.8)), Value(2.7)}), listed({Value((W6_44272 + 0.8)), Value(2.7)}), listed({Value(W6_44272), Value(0.7)})}), (less(get(K_44262, NM(300), SITE(62381)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_44273)}; invoke(t95280, NM(203), SITE(62382), t95281, uint32_t(2)); }); });
if ((m3_44269 > 1.2)) {
(void)({ const Value t95282 = P15_44271; ({ const Value t95283[] = {({ Arr* t95284 = array(2); spread(t95284, ({ const Value t95285 = global(NM(126), SITE(62383)); ({ const Value t95286[] = {made(SHAPE(9), {Value(32.0)}), Value(function(w6534, "", 2, {Value(W6_44272)}, 2))}; invoke(t95285, NM(127), SITE(62384), t95286, uint32_t(2)); }); })); t95284->push(listed({listed({Value(((-W6_44272) + 0.4)), Value(1.7)}), listed({Value((W6_44272 + 0.4)), Value(1.7)})})); Value{t95284}; }), ({ const Value t95287 = K_44262; ({ const Value t95288[] = {G.WHITE2_261, Value(0.28)}; invoke(t95287, NM(188), SITE(62385), t95288, uint32_t(2)); }); }), Value(0.6)}; invoke(t95282, NM(205), SITE(62386), t95283, uint32_t(3)); }); });
}
}
} }
Value P14_44266 = f89(K_44262, T4_44264, undefined);
(void)({ const Value t95289 = P14_44266; ({ const Value t95290[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t95289, NM(204), SITE(62387), t95290, uint32_t(5)); }); });
return undefined;
}
// terrace 14287
Value w6597(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44782 = c[0]; Value r_44783 = c[1]; Value s2_44784 = c[2]; 
double n3_44785 = (5.0 + double(i32((num(({ const Value t96785[] = {Value(2.0)}; call(r_44783, undefined, t96785, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_44786 = double(i32((num(({ const Value t96786[] = {Value(3.0)}; call(r_44783, undefined, t96786, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_44787 = 0.0;
for (; (e_44787 < n3_44785); (e_44787 = (e_44787 + 1.0))) {
{
double a2_44788 = ((e_44787 - (n3_44785 / 2.0)) * 8.4); double h4_44789 = (6.0 + (less(({ const Value t96788[] = {Value(4.0)}; call(r_44783, undefined, t96788, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t96789 = P14_44782; ({ const Value t96790[] = {Value(a2_44788), Value((-1.0)), Value(8.0), Value((h4_44789 + 1.0)), Value(3.6), ({ Value t96792 = G.BRICKS_452; element(t96792, Jmod((q2_44786 + (less(({ const Value t96791[] = {s2_44784, Value(e_44787)}; call(G.hash_29, undefined, t96791, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_266, Value(0.3), Value(0.2)}; invoke(t96789, NM(123), SITE(63276), t96790, uint32_t(9)); }); });
(void)({ const Value t96793 = P14_44782; ({ const Value t96794[] = {Value((a2_44788 + 1.0)), Value(1.4), Value(2.0), Value(((h4_44789 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_44784, Value(e_44787))}; invoke(t96793, NM(214), SITE(63277), t96794, uint32_t(9)); }); });
if (truthy(double(i32(e_44787) & i32(1.0)))) {
(void)({ const Value t96795 = P14_44782; ({ const Value t96796[] = {Value((a2_44788 + 5.6)), Value((h4_44789 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t96795, NM(204), SITE(63278), t96796, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 15974
Value w6737(const Call& c) { (void)c;     Value a2_45463 = c[0]; 
return listed({listed({a2_45463, Value(0.0)}), listed({a2_45463, Value(1.1)})});
}
// canoe 17824
Value w6812(const Call& c) { (void)c;     Value c2_45724 = c[0]; Value a2_45725 = c[1]; Value b_45726 = c[2]; Value y_45727 = c[3]; 
(void)({ const Value t98926 = c2_45724; ({ const Value t98927[] = {Value((num(a2_45725) - 0.7)), add(y_45727, Value(0.42))}; invoke(t98926, NM(139), SITE(64577), t98927, uint32_t(2)); }); });
(void)({ const Value t98928 = c2_45724; ({ const Value t98929[] = {Value((num(add(a2_45725, b_45726)) / 2.0)), Value((num(y_45727) - 0.12)), add(b_45726, Value(0.8)), add(y_45727, Value(0.42))}; invoke(t98928, NM(322), SITE(64578), t98929, uint32_t(4)); }); });
(void)({ const Value t98930 = c2_45724; ({ const Value t98931[] = {Value((num(add(a2_45725, b_45726)) / 2.0)), add(y_45727, Value(0.3)), Value((num(a2_45725) - 0.7)), add(y_45727, Value(0.42))}; invoke(t98930, NM(322), SITE(64579), t98931, uint32_t(4)); }); });
return Value(true);
}
// at 18749
Value w6852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45849 = c[0]; 
double k_45850 = std::floor((num(s2_45849) / G.STEP_617));
Value q2_45851 = ({ const Value t99283 = get(self, NM(191), SITE(64952)); ({ const Value t99284[] = {Value(k_45850)}; invoke(t99283, NM(147), SITE(64953), t99284, uint32_t(1)); }); });
if (!truthy(q2_45851)) {
{
if (less(get(get(self, NM(191), SITE(64954)), NM(148), SITE(64955)), Value(1500.0), 1)) {
for (Walk t99285(({ const Value t99286 = get(self, NM(191), SITE(64956)); invoke(t99286, NM(415), SITE(64957), nullptr, uint32_t(0)); })); t99285.next();) { Value n3_45854 = t99285.now();
{
(void)({ const Value t99287 = get(self, NM(191), SITE(64958)); ({ const Value t99288[] = {n3_45854}; invoke(t99287, NM(471), SITE(64959), t99288, uint32_t(1)); }); });
if (less(get(get(self, NM(191), SITE(64960)), NM(148), SITE(64961)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_45852 = ({ const Value t99289 = get(self, NM(32), SITE(64962)); ({ const Value t99290[] = {Value(((k_45850 + 0.5) * G.STEP_617)), Value(0.0)}; invoke(t99289, NM(6), SITE(64963), t99290, uint32_t(2)); }); }); Value c2_45853 = ({ const Value t99291 = get(self, NM(32), SITE(64964)); ({ const Value t99292[] = {Value(((k_45850 + 0.5) * G.STEP_617))}; invoke(t99291, NM(87), SITE(64965), t99292, uint32_t(1)); }); });
(void)(q2_45851 = made(SHAPE(1189), {Value(std::floor(num(add(get(c2_45853, NM(86), SITE(64966)), Value(0.02))))), Value(std::floor(num(add(get(c2_45853, NM(191), SITE(64967)), Value(0.02))))), ({ const Value t99293 = get(self, NM(32), SITE(64968)); ({ const Value t99294[] = {Value(((k_45850 + 0.5) * G.STEP_617))}; invoke(t99293, NM(376), SITE(64969), t99294, uint32_t(1)); }); }), get(p_45852, NM(443), SITE(64970)), get(p_45852, NM(385), SITE(64971)), Value(equal(get(p_45852, NM(385), SITE(64972)), TX(161))), get(p_45852, NM(348), SITE(64973)), get(p_45852, NM(66), SITE(64974)), get(p_45852, NM(427), SITE(64975)), get(p_45852, NM(364), SITE(64976)), Value(std::fabs(num(get(p_45852, NM(456), SITE(64977))))), Value(k_45850), Value(false)}));
(void)({ const Value t99295 = get(self, NM(191), SITE(64978)); ({ const Value t99296[] = {Value(k_45850), q2_45851}; invoke(t99295, NM(150), SITE(64979), t99296, uint32_t(2)); }); });
}
}
return q2_45851;
}
// function 19002
Value w6879(const Call& c) { (void)c;     Value o_45984 = c[0]; 
return get(o_45984, NM(547), SITE(65429));
}
// function 19037
Value w6883(const Call& c) { (void)c;   const Value s2_45976 = c.fn->held_()[0];  Value o_46000 = c[0]; 
return Value(({ Value t99741 = get(o_46000, NM(81), SITE(65446)); less(t99741, add(s2_45976, Value(200.0)), 1); }));
}
// lane 19189
Value w6908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46087 = c[0]; 
return (equal(o_46087, get(self, NM(798), SITE(65665))) ? Value(({ Value t99972 = get(o_46087, NM(892), SITE(65657)); Jmax(num(t99972), num((less(get(o_46087, NM(892), SITE(65659)), Value(0.0), 0) ? get(o_46087, NM(892), SITE(65658)) : Value(0.0)))); })) : (less(get(o_46087, NM(85), SITE(65664)), Value(0.0), 1) ? get(o_46087, NM(6), SITE(65660)) : ({ Value t99973 = get(o_46087, NM(6), SITE(65661)); add(t99973, get(get(o_46087, NM(524), SITE(65662)), NM(191), SITE(65663))); })));
}
// secs 19647
Value w6947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46307 = c[0]; Value dz_46308 = c[1]; 
return Value((({ double t100545 = (std::fabs(num(dz_46308)) / G.LANE_32); (t100545 / num(({ const Value t100543 = self; ({ const Value t100544[] = {o_46307}; invoke(t100543, NM(1552), SITE(66311), t100544, uint32_t(1)); }); }))); }) + 0.16));
}
// function 19807
Value w6966(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_46436 = c.fn->held_()[0]; const Value E2_46441 = c.fn->held_()[1];  Value e_46443 = c[0]; 
return Value((((({ Value t100792 = get(e_46443, NM(524), SITE(66511)); !equal(t100792, get(self, NM(798), SITE(66512))); }) && ({ Value t100793 = get(get(e_46443, NM(524), SITE(66513)), NM(85), SITE(66514)); !equal(t100793, get(o_46436, NM(85), SITE(66515))); })) && ({ Value t100794 = get(get(e_46443, NM(524), SITE(66516)), NM(2548), SITE(66517)); !equal(t100794, ({ 0.0; undefined; })); })) && (less(get(o_46436, NM(85), SITE(66524)), Value(0.0), 1) ? ({ double t100796 = (num(({ Value t100795 = get(e_46443, NM(100), SITE(66518)); add(t100795, get(e_46443, NM(169), SITE(66519))); })) / 2.0); less(Value(t100796), get(E2_46441, NM(523), SITE(66520)), 0); }) : ({ double t100798 = (num(({ Value t100797 = get(e_46443, NM(100), SITE(66521)); add(t100797, get(e_46443, NM(169), SITE(66522))); })) / 2.0); less(Value(t100798), get(E2_46441, NM(523), SITE(66523)), 1); }))));
}
// function 20494
Value w7021(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_46748 = c[0]; 
return ({ const bool t101777 = !truthy(element(q2_46748, 3.0)); t101777 ? Value(t101777) : ({ const Value t101774 = q2_46748; const Value t101775 = element(t101774, Value(3.0)); ({ const Value t101776[] = {get(self, NM(907), SITE(67556))}; call(t101775, t101774, t101776, uint32_t(1)); }); }); });
}
// dance 21727
Value w7104(const Call& c) { Globals& G = *now_; (void)c;     Value t_47187 = c[0]; 
double b_47188 = (num(t_47187) * 5.2);
return made(SHAPE(1248), {Value((0.87 + (0.03 * num(({ const Value t103086[] = {Value((b_47188 * 2.0))}; call(G.cos2_669, undefined, t103086, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t103087[] = {Value(b_47188)}; call(G.sin2_668, undefined, t103087, uint32_t(1)); })))), Value((0.08 * num(({ const Value t103088[] = {Value(b_47188)}; call(G.sin2_668, undefined, t103088, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t103089[] = {Value(b_47188)}; call(G.sin2_668, undefined, t103089, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t103090[] = {Value(b_47188)}; call(G.sin2_668, undefined, t103090, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t103091[] = {Value(0.0), ({ const Value t103092[] = {Value(b_47188)}; call(G.sin2_668, undefined, t103092, uint32_t(1)); })}; call(G.max2_671, undefined, t103091, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t103093[] = {Value(0.0), Value((-num(({ const Value t103094[] = {Value(b_47188)}; call(G.sin2_668, undefined, t103094, uint32_t(1)); }))))}; call(G.max2_671, undefined, t103093, uint32_t(2)); }))))})})});
}
// itch 21817
Value w7161(const Call& c) { Globals& G = *now_; (void)c;     Value t_47250 = c[0]; 
return made(SHAPE(1267), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t103202[] = {Value((num(t_47250) * 12.0))}; call(G.sin2_668, undefined, t103202, uint32_t(1)); })))))}), G.E_682, Value(1.0)});
}
// hare 25320
Value w7233(const Call& c) { (void)c;     Value run9_47508 = c[0]; 
return Value((truthy(run9_47508) ? 1.5 : 0.93));
}
// bring 27150
Value w7398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t105240 = c[0]; if (t105240.undef()) t105240 = Value(object()); Value o_48085 = t105240; 
Value i_48086 = get(self, NM(78), SITE(70556)); bool rest5_48087 = equal(({ Value t105242; t105242 = ({ const Value t105243 = i_48086; if (t105243.none()) goto L105241; get(t105243, NM(9), SITE(70557)); }); L105241: t105242; }), TX(18)); Value lane3_48088 = (rest5_48087 ? TX(1089) : ({ const Value t105244 = get(o_48085, NM(493), SITE(70558)); truthy(t105244) ? t105244 : TX(1089); })); Value land_48089 = get(get(get(self, NM(32), SITE(70559)), NM(62), SITE(70560)), NM(555), SITE(70561));
if ((!truthy(i_48086) || less(lengthOf(get(self, NM(156), SITE(70562)), SITE(70563)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t105250 = equal(lane3_48088, TX(913)); !t105250 ? Value(t105250) : ({ const Value t105249 = ({ const Value t105245 = get(self, NM(156), SITE(70564)); ({ const Value t105246[] = {Value(function(w7399, "", 1, {}, 2))}; invoke(t105245, NM(8), SITE(70565), t105246, uint32_t(1)); }); }); truthy(t105249) ? t105249 : Value(less(lengthOf(({ const Value t105247 = get(self, NM(156), SITE(70566)); ({ const Value t105248[] = {Value(function(w7400, "", 1, {i_48086}, 2))}; invoke(t105247, NM(4), SITE(70567), t105248, uint32_t(1)); }); }), SITE(70568)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_48090 = ({ const Value t105263 = get(o_48085, NM(107), SITE(70569)); truthy(t105263) ? t105263 : element(({ const Value t105251[] = {({ const Value t105260 = ({ const Value t105259 = ({ const Value t105258 = ({ const Value t105257 = ({ Value t105253; t105253 = ({ const Value t105254 = get(get(self, NM(32), SITE(70570)), NM(62), SITE(70571)); const Value t105255 = get(t105254, NM(853), SITE(70572)); if (t105255.none()) goto L105252; ({ const Value t105256[] = {get(self, NM(32), SITE(70573)), get(i_48086, NM(81), SITE(70574))}; call(t105255, t105254, t105256, uint32_t(2)); }); }); L105252: t105253; }); !truthy(t105257) ? t105257 : get(land_48089, NM(1632), SITE(70575)); }); truthy(t105258) ? t105258 : get(land_48089, NM(1370), SITE(70576)); }); truthy(t105259) ? t105259 : G.KINDS4_888; }); ({ const Value t105261[] = {Value(function(w7401, "", 1, {}, 2))}; invoke(t105260, NM(4), SITE(70577), t105261, uint32_t(1)); }); }), ({ const Value t105262 = self; invoke(t105262, NM(97), SITE(70578), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t105251, uint32_t(2)); }), 0.0); }); Value len_48091 = get(f418(k_48090, undefined), NM(11), SITE(70579)); Value p_48092 = (equal(lane3_48088, TX(913)) ? made(SHAPE(1294), {Value((-1.0)), ({ Value t105265 = get(i_48086, NM(81), SITE(70580)); add(t105265, ({ const Value t105264 = get(o_48085, NM(0), SITE(70581)); !t105264.none() ? t105264 : Value((-3.0)); })); })}) : (truthy(get(o_48085, NM(474), SITE(70585))) ? ({ const Value t105270 = ({ const Value t105266 = self; ({ const Value t105267[] = {lane3_48088, len_48091, Value(false)}; invoke(t105266, NM(2623), SITE(70582), t105267, uint32_t(3)); }); }); truthy(t105270) ? t105270 : ({ const Value t105268 = self; ({ const Value t105269[] = {lane3_48088, len_48091, Value(true)}; invoke(t105268, NM(2623), SITE(70583), t105269, uint32_t(3)); }); }); }) : ({ const Value t105271 = self; ({ const Value t105272[] = {lane3_48088, len_48091}; invoke(t105271, NM(2623), SITE(70584), t105272, uint32_t(2)); }); })));
if (!truthy(p_48092)) {
return null;
}
Value c2_48093 = get(land_48089, NM(229), SITE(70586)); Value g_48094 = made(SHAPE(1295), {lane3_48088, (rest5_48087 ? TX(38) : element(G.HOME_891, lane3_48088)), element(G.YARD_816, (rest5_48087 ? TX(38) : lane3_48088)), Value(0.0), get(p_48092, NM(850), SITE(70587)), k_48090, TX(26), Value(1.0), len_48091, get(p_48092, NM(882), SITE(70588)), Value(({ double t105274 = ({ Value t105273 = get(i_48086, NM(81), SITE(70589)); (num(t105273) - num(get(G.STOP_527, NM(127), SITE(70590)))); }); (t105274 - (truthy(get(o_48085, NM(916), SITE(70591))) ? 20.0 : 60.0)); })), Value((truthy(get(o_48085, NM(916), SITE(70592))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t105277 = get(o_48085, NM(229), SITE(70593)); truthy(t105277) ? t105277 : element(c2_48093, double(i32(({ Value t105276 = ({ const Value t105275 = self; invoke(t105275, NM(97), SITE(70594), nullptr, uint32_t(0)); }); (num(t105276) * num(lengthOf(c2_48093, SITE(70595)))); })) | i32(0.0))); }), ({ const Value t105278 = get(o_48085, NM(902), SITE(70596)); truthy(t105278) ? t105278 : TX(2239); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t105279 = self; invoke(t105279, NM(97), SITE(70597), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_48085, NM(474), SITE(70598)))), Value(1000000000.0), Value(!!truthy(get(o_48085, NM(916), SITE(70599))))});
(void)({ const Value t105280 = get(g_48094, NM(420), SITE(70600)); set(g_48094, NM(479), t105280, SITE(70601)); t105280; });
Value L2_48095 = (equal(Value(kindOf(get(land_48089, NM(1409), SITE(70605)))), TX(96)) ? ({ const Value t105281 = land_48089; ({ const Value t105282[] = {k_48090, ({ const Value t105283 = get(self, NM(907), SITE(70602)); truthy(t105283) ? t105283 : made(SHAPE(380), {Value(0.0)}); })}; invoke(t105281, NM(1409), SITE(70603), t105282, uint32_t(2)); }); }) : ({ Value t105285; t105285 = ({ const Value t105286 = get(land_48089, NM(1409), SITE(70604)); if (t105286.none()) goto L105284; element(t105286, k_48090); }); L105284: t105285; }));
if (truthy(({ const Value t105289 = L2_48095; !truthy(t105289) ? t105289 : Value(({ Value t105288 = ({ const Value t105287 = self; invoke(t105287, NM(97), SITE(70606), nullptr, uint32_t(0)); }); less(t105288, element(L2_48095, 1.0), 0); })); }))) {
(void)({ const Value t105292 = element(({ const Value t105290[] = {element(L2_48095, 0.0), ({ const Value t105291 = self; invoke(t105291, NM(97), SITE(70607), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t105290, uint32_t(2)); }), 0.0); set(g_48094, NM(539), t105292, SITE(70608)); t105292; });
}
for (Walk t105293(get(self, NM(156), SITE(70609))); t105293.next();) { Value q2_48099 = t105293.now();
if (({ double t105296 = std::fabs(({ Value t105294 = get(q2_48099, NM(81), SITE(70610)); (num(t105294) - num(get(g_48094, NM(81), SITE(70611)))); })); (t105296 < ((num(({ Value t105295 = get(q2_48099, NM(11), SITE(70612)); add(t105295, get(g_48094, NM(11), SITE(70613))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t105297 = get(self, NM(156), SITE(70614)); ({ const Value t105298[] = {g_48094}; invoke(t105297, NM(5), SITE(70615), t105298, uint32_t(1)); }); });
return g_48094;
}
// function 27908
Value w7450(const Call& c) { (void)c;   const Value more7_48301 = c.fn->held_()[0];   
return ({ const Value t106160 = more7_48301; ({ const Value t106161[] = {Value(function(w7451, "", 1, {}, 2))}; invoke(t106160, NM(268), SITE(71457), t106161, uint32_t(1)); }); });
}
// oddPet 27914
Value w7452(const Call& c) { (void)c;     Value kind3_48311 = c[0]; Value t106162 = c[1]; if (t106162.undef()) t106162 = Value(object()); Value o_48312 = t106162; 
return Value(function(w7453, "", 1, {o_48312, kind3_48311}, 0));
}
// bark 31585
Value w7491(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48410 = c[0]; Value d_48411 = c[1]; Value t106540 = c[2]; if (t106540.undef()) t106540 = Value((-16.0)); Value dB_48412 = t106540; 
return ({ const Value t106541 = S37_48410; ({ const Value t106542[] = {(truthy(({ const Value t106545 = G.SMALL_940; ({ const Value t106546[] = {get(d_48411, NM(914), SITE(71730))}; invoke(t106545, NM(10), SITE(71731), t106546, uint32_t(1)); }); })) ? TX(6231) : ({ const Value t106543 = S37_48410; ({ const Value t106544[] = {TX(6232), TX(4093), TX(6233)}; invoke(t106543, NM(887), SITE(71729), t106544, uint32_t(3)); }); })), dB_48412, d_48411}; invoke(t106541, NM(870), SITE(71732), t106542, uint32_t(3)); }); });
}
// function 32526
Value w7542(const Call& c) { (void)c;   const Value S37_48564 = c.fn->held_()[0];  Value a2_48569 = c[0]; Value i_48570 = c[1]; 
return ({ const Value t107831 = a2_48569; ({ const Value t107832[] = {Value(({ Value t107833 = get(S37_48564, NM(0), SITE(72640)); (num(t107833) - (num(i_48570) * 0.5)); })), get(S37_48564, NM(74), SITE(72641))}; invoke(t107831, NM(886), SITE(72642), t107832, uint32_t(2)); }); });
}
// life 33593
Value w7598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(616), SITE(73223)), NM(839), SITE(73224));
}
// function 34447
Value w7717(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_49087 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_49105 = c.fn->held_()[1]; const Value w_49088 = c.fn->held_()[2];  Value S37_49107 = c[0]; 
return ({ const Value t109934 = ({ const Value t109931 = ({ const Value t109929 = get(S37_49107, NM(794), SITE(74415)); !truthy(t109929) ? t109929 : get(get(S37_49107, NM(794), SITE(74416)), NM(32), SITE(74417)); }); !truthy(t109931) ? t109931 : Value(({ Value t109930 = get(get(S37_49107, NM(794), SITE(74418)), NM(869), SITE(74419)); equal(t109930, zn_49087->v); })); }); !truthy(t109934) ? t109934 : Value(({ Value t109933 = ({ const Value t109932[] = {Value((num(get(get(S37_49107, NM(794), SITE(74420)), NM(0), SITE(74421))) - num(x_49105)))}; call(G.abs7_975, undefined, t109932, uint32_t(1)); }); less(t109933, Value((num(add(get(get(S37_49107, NM(794), SITE(74422)), NM(32), SITE(74423)), w_49088)) / 2.0)), 0); })); });
}
// lounger 34829
Value w7786(const Call& c) { Globals& G = *now_; (void)c;     Value K_49446 = c[0]; Value a2_49447 = c[1]; Value x_49448 = c[2]; Value y_49449 = c[3]; Value m3_49450 = c[4]; Value t_49451 = c[5]; Value line8_49452 = c[6]; 
Value P14_49453 = ({ const Value t110512[] = {K_49446, a2_49447, x_49448, y_49449, m3_49450, line8_49452}; call(G.pen2_997, undefined, t110512, uint32_t(6)); }); Value q2_49454 = ({ const Value t110513[] = {({ const Value t110514 = get(a2_49447, NM(121), SITE(74810)); truthy(t110514) ? t110514 : TX(394); })}; call(t_49451, undefined, t110513, uint32_t(1)); });
(void)({ const Value t110515 = P14_49453; ({ const Value t110516[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_49454, Value(0.06)}; invoke(t110515, NM(195), SITE(74811), t110516, uint32_t(3)); }); });
(void)({ const Value t110517 = P14_49453; ({ const Value t110518[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_49454}; invoke(t110517, NM(195), SITE(74812), t110518, uint32_t(2)); }); });
(void)({ const Value t110519 = P14_49453; ({ const Value t110520[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_49454}; invoke(t110519, NM(195), SITE(74813), t110520, uint32_t(2)); }); });
return undefined;
}
// foot2 35886
Value w7857(const Call& c) { (void)c;     Value u_49949 = c[0]; Value duty_49950 = c[1]; Value reach5_49951 = c[2]; Value up6_49952 = c[3]; 
(void)(u_49949 = Value(({ Value t111673 = u_49949; (num(t111673) - std::floor(num(u_49949))); })));
if (less(u_49949, duty_49950, 0)) {
return listed({Value((num(reach5_49951) * (1.0 - ((2.0 * num(u_49949)) / num(duty_49950))))), Value(0.0)});
}
double t_49953 = ({ double t111674 = (num(u_49949) - num(duty_49950)); (t111674 / (1.0 - num(duty_49950))); }); double e_49954 = ((t_49953 * t_49953) * (3.0 - (2.0 * t_49953)));
return listed({Value((num(reach5_49951) * ((2.0 * e_49954) - 1.0))), Value((num(up6_49952) * std::sin((M_PI * t_49953))))});
}
// quadraticCurveTo 36620
Value w7895(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50128 = c[0]; Value b_50129 = c[1]; Value x_50130 = c[2]; Value y_50131 = c[3]; 
const Value t112030 = listOf(get(self, NM(6), SITE(75955))); Value X_50132 = element(t112030, 0.0); Value Y_50133 = element(t112030, 1.0);
(void)({ const Value t112031 = self; ({ const Value t112032[] = {add(X_50132, Value((((num(a2_50128) - num(X_50132)) * 2.0) / 3.0))), add(Y_50133, Value((((num(b_50129) - num(Y_50133)) * 2.0) / 3.0))), add(x_50130, Value((((num(a2_50128) - num(x_50130)) * 2.0) / 3.0))), add(y_50131, Value((((num(b_50129) - num(y_50131)) * 2.0) / 3.0))), x_50130, y_50131}; invoke(t112031, NM(334), SITE(75956), t112032, uint32_t(6)); }); });
return undefined;
}
// function 43096
Value w8011(const Call& c) { (void)c;   const Value f3_50626 = c.fn->held_()[0]; const Value dz_50627 = c.fn->held_()[1]; const Value PX_50623 = c.fn->held_()[2]; const Value PY_50624 = c.fn->held_()[3]; const Value H5_50634 = c.fn->held_()[4]; const Value box10_50621 = c.fn->held_()[5]; const Value right_50622 = c.fn->held_()[6]; const Value c2_50631 = c.fn->held_()[7]; const Value css11_50628 = c.fn->held_()[8]; const Value mixc12_50629 = c.fn->held_()[9]; const Value K_50620 = c.fn->held_()[10]; const Value L2_50630 = c.fn->held_()[11]; const Value WHITE30_50632 = c.fn->held_()[12]; const Value BLACK22_50633 = c.fn->held_()[13];  const Value t113039 = listOf(c[0]); Value k_50638 = element(t113039, 0.0); Value l_50639 = element(t113039, 1.0); 
return listed({Value(((num(k_50638) * 1.2) - 0.3)), Value(function(w8012, "", 0, {l_50639, f3_50626, dz_50627, PX_50623, PY_50624, H5_50634, box10_50621, right_50622, c2_50631, css11_50628, mixc12_50629, K_50620, L2_50630, WHITE30_50632, BLACK22_50633}, 2))});
}
// function 43284
Value w8054(const Call& c) { (void)c;   const Value o_50776 = c.fn->held_()[0];   
return Value((num(o_50776) - 0.3));
}
// function 43291
Value w8057(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_50784 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(32), SITE(76755)), NM(63), SITE(76756)))) {
return Value(array());
}
Value l_50785 = ({ const Value t113314 = self; ({ const Value t113315[] = {j_50784}; invoke(t113314, NM(998), SITE(76757), t113315, uint32_t(1)); }); });
for (Walk t113316(l_50785); t113316.next();) { Value m3_50786 = t113316.now();
for (Walk t113317(get(m3_50786, NM(571), SITE(76758))); t113317.next();) { Value p_50787 = t113317.now();
{
Value q2_50788 = ({ const Value t113318 = get(self, NM(32), SITE(76759)); ({ const Value t113319[] = {element(p_50787, 0.0)}; invoke(t113318, NM(87), SITE(76760), t113319, uint32_t(1)); }); });
(void)({ const Value t113325 = ({ const Value t113320[] = {element(p_50787, 1.0), Value((({ Value t113322 = ({ const Value t113321[] = {q2_50788}; call(G.nearOf_42, undefined, t113321, uint32_t(1)); }); (num(t113322) - G.OURS_33); }) - 0.05)), Value((({ Value t113324 = ({ const Value t113323[] = {q2_50788}; call(G.farOf_43, undefined, t113323, uint32_t(1)); }); (num(t113324) - G.OURS_33); }) + 0.05))}; call(G.clamp_25, undefined, t113320, uint32_t(3)); }); put(p_50787, Value(1.0), t113325); t113325; });
}
}
}
return l_50785;
}
// function 43547
Value w8100(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_51058 = c.fn->held_()[0]; const Value on13_51065 = c.fn->held_()[1]; const Value area5_51061 = c.fn->held_()[2];  Value h4_51072 = c[0]; 
double X_51073 = (8.0 * num(({ const Value t113870[] = {Value((num(add(S03_51058, Value(({ Value t113872 = ({ const Value t113871[] = {Value(0.0)}; call(h4_51072, undefined, t113871, uint32_t(1)); }); (num(t113872) * G.CELL7_1145); })))) / 8.0))}; call(G.floor4_1149, undefined, t113870, uint32_t(1)); }))); Value o_51074 = (less(({ const Value t113875[] = {Value(1.0)}; call(h4_51072, undefined, t113875, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t113873 = self; ({ const Value t113874[] = {Value(X_51073), Value((-1.0)), Value(0.0)}; invoke(t113873, NM(493), SITE(76928), t113874, uint32_t(3)); }); }));
if ((equal(o_51074, null) || !truthy(({ const Value t113876[] = {Value(X_51073), Value((X_51073 + 8.0))}; call(on13_51065, undefined, t113876, uint32_t(2)); })))) {
return undefined;
}
double f3_51075 = (less(({ const Value t113879[] = {Value(2.0)}; call(h4_51072, undefined, t113879, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t113877[] = {Value(3.0)}; call(h4_51072, undefined, t113877, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t113878[] = {Value(3.0)}; call(h4_51072, undefined, t113878, uint32_t(1)); }))))); double n3_51076 = (less(({ const Value t113880[] = {Value(4.0)}; call(h4_51072, undefined, t113880, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t113881[] = {listed({listed({Value(X_51073), Value((num(o_51074) - 1.8))}), listed({Value((X_51073 + (8.0 * n3_51076))), Value((num(o_51074) - 1.8))}), listed({Value((X_51073 + (8.0 * n3_51076))), add(o_51074, Value(1.8))}), listed({Value(X_51073), add(o_51074, Value(1.8))})}), Value(f3_51075), made(SHAPE(1381), {Value(0.35)})}; call(area5_51061, undefined, t113881, uint32_t(3)); });
return undefined;
}
// function 45314
Value w8198(const Call& c) { (void)c;     Value r_51815 = c[0]; Value i_51816 = c[1]; 
(void)({ const Value t114813 = i_51816; set(r_51815, NM(1192), t114813, SITE(77079)); t114813; });
return undefined;
}
// cut 47523
Value w8342(const Call& c) { (void)c;     Value dx_52599 = c[0]; Value dy_52600 = c[1]; Value max13_52601 = c[2]; 
return Value(Jmin(1.0, (num(max13_52601) / ({ const double t117567 = Jhypot(num(dx_52599), num(dy_52600)); truthy(t117567) ? t117567 : 1.0; }))));
}
// sunk 47976
Value w8379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52937 = c[0]; Value A3_52938 = c[1]; 
const Value t118223 = K_52937; needObject(t118223); Value c2_52939 = get(t118223, NM(99), SITE(80079)); Value css11_52940 = get(t118223, NM(188), SITE(80080)); Value mixc12_52941 = get(t118223, NM(189), SITE(80081)); Value L2_52942 = get(t118223, NM(190), SITE(80082)); Value PX_52943 = get(t118223, NM(260), SITE(80083)); Value PY_52944 = get(t118223, NM(261), SITE(80084)); Value WHITE30_52945 = get(t118223, NM(992), SITE(80085)); Value time_52946 = get(t118223, NM(94), SITE(80086));
for (Walk t118224(({ const Value t118225 = get(self, NM(2369), SITE(80087)); truthy(t118225) ? t118225 : Value(array()); })); t118224.next();) { Value q2_52947 = t118224.now();
{
if (((({ Value t118227 = ({ Value t118226 = get(K_52937, NM(815), SITE(80088)); add(t118226, get(A3_52938, NM(11), SITE(80089))); }); less(t118227, get(q2_52947, NM(127), SITE(80090)), 0); }) || ({ double t118229 = ({ Value t118228 = get(K_52937, NM(815), SITE(80091)); (num(t118228) - num(get(A3_52938, NM(11), SITE(80092)))); }); less(Value(t118229), get(q2_52947, NM(479), SITE(80093)), 1); })) || (({ Value t118232 = get(q2_52947, NM(38), SITE(80094)); (num(t118232) - num(({ const Value t118230 = get(self, NM(32), SITE(80095)); ({ const Value t118231[] = {get(K_52937, NM(815), SITE(80096))}; invoke(t118230, NM(338), SITE(80097), t118231, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_52948 = (num(get(A3_52938, NM(1372), SITE(80098))) - 1.0); Value y02_52949 = ({ const Value t118233[] = {get(q2_52947, NM(38), SITE(80099)), Value(z_52948)}; call(PY_52944, undefined, t118233, uint32_t(2)); }); Value y12_52950 = ({ const Value t118234[] = {get(q2_52947, NM(38), SITE(80100)), Value(24.5)}; call(PY_52944, undefined, t118234, uint32_t(2)); }); Value g_52951 = ({ const Value t118235 = c2_52939; ({ const Value t118236[] = {Value(0.0), y02_52949, Value(0.0), y12_52950}; invoke(t118235, NM(225), SITE(80101), t118236, uint32_t(4)); }); }); Value mud_52952 = ({ const Value t118237[] = {({ const Value t118238 = L2_52942; ({ const Value t118239[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t118238, NM(229), SITE(80102), t118239, uint32_t(1)); }); }), get(L2_52942, NM(238), SITE(80103)), Value(0.42)}; call(mixc12_52941, undefined, t118237, uint32_t(3)); }); double a2_52953 = ({ Value t118240 = get(K_52937, NM(88), SITE(80104)); Jmax(num(t118240), num(get(q2_52947, NM(127), SITE(80105)))); }); double b_52954 = ({ Value t118241 = get(K_52937, NM(89), SITE(80106)); Jmin(num(t118241), num(get(q2_52947, NM(479), SITE(80107)))); });
(void)({ const Value t118242 = g_52951; ({ const Value t118243[] = {Value(0.0), ({ const Value t118244[] = {mud_52952, Value(0.92)}; call(css11_52940, undefined, t118244, uint32_t(2)); })}; invoke(t118242, NM(226), SITE(80108), t118243, uint32_t(2)); }); });
(void)({ const Value t118245 = g_52951; ({ const Value t118246[] = {Value(1.0), ({ const Value t118247[] = {mud_52952, Value(0.0)}; call(css11_52940, undefined, t118247, uint32_t(2)); })}; invoke(t118245, NM(226), SITE(80109), t118246, uint32_t(2)); }); });
(void)({ const Value t118248 = g_52951; set(c2_52939, NM(49), t118248, SITE(80110)); t118248; });
(void)({ const Value t118249 = c2_52939; invoke(t118249, NM(132), SITE(80111), nullptr, uint32_t(0)); });
(void)({ const Value t118250 = c2_52939; ({ const Value t118251[] = {({ const Value t118252[] = {Value(a2_52953), Value(z_52948)}; call(PX_52943, undefined, t118252, uint32_t(2)); }), ({ const Value t118253[] = {get(q2_52947, NM(38), SITE(80112)), Value(z_52948)}; call(PY_52944, undefined, t118253, uint32_t(2)); })}; invoke(t118250, NM(139), SITE(80113), t118251, uint32_t(2)); }); });
for (Walk t118254(((b_52954 > a2_52953) ? ({ const Value t118255 = K_52937; ({ const Value t118256[] = {Value(a2_52953), Value(b_52954), Value(1.2)}; invoke(t118255, NM(339), SITE(80114), t118256, uint32_t(3)); }); }) : Value(array()))); t118254.next();) { Value X2_52958 = t118254.now();
{
(void)({ const Value t118257 = c2_52939; ({ const Value t118258[] = {({ const Value t118259[] = {X2_52958, Value(z_52948)}; call(PX_52943, undefined, t118259, uint32_t(2)); }), add(y02_52949, Value((0.7 * std::sin(({ double t118260 = (num(X2_52958) * 1.3); (t118260 + (num(time_52946) * 3.0)); })))))}; invoke(t118257, NM(138), SITE(80115), t118258, uint32_t(2)); }); });
}
}
(void)({ const Value t118261 = c2_52939; ({ const Value t118262[] = {({ const Value t118263[] = {Value(b_52954), Value(24.5)}; call(PX_52943, undefined, t118263, uint32_t(2)); }), y12_52950}; invoke(t118261, NM(138), SITE(80116), t118262, uint32_t(2)); }); });
(void)({ const Value t118264 = c2_52939; ({ const Value t118265[] = {({ const Value t118266[] = {Value(a2_52953), Value(24.5)}; call(PX_52943, undefined, t118266, uint32_t(2)); }), y12_52950}; invoke(t118264, NM(138), SITE(80117), t118265, uint32_t(2)); }); });
(void)({ const Value t118267 = c2_52939; invoke(t118267, NM(137), SITE(80118), nullptr, uint32_t(0)); });
(void)({ const Value t118268 = c2_52939; invoke(t118268, NM(134), SITE(80119), nullptr, uint32_t(0)); });
(void)({ const Value t118271 = ({ const Value t118269[] = {({ const Value t118270[] = {get(L2_52942, NM(238), SITE(80120)), WHITE30_52945, Value(0.5)}; call(mixc12_52941, undefined, t118270, uint32_t(3)); }), Value(0.5)}; call(css11_52940, undefined, t118269, uint32_t(2)); }); set(c2_52939, NM(131), t118271, SITE(80121)); t118271; });
(void)({ const double t118272 = 0.9; set(c2_52939, NM(135), Value(t118272), SITE(80122)); t118272; });
(void)({ const Value t118273 = c2_52939; invoke(t118273, NM(132), SITE(80123), nullptr, uint32_t(0)); });
Value m3_52955 = get(A3_52938, NM(815), SITE(80124)); Value v_52956 = ({ const Value t118274[] = {Value((num(get(K_52937, NM(141), SITE(80125))) / 12.0))}; call(G.clamp_25, undefined, t118274, uint32_t(1)); }); Value X_52957 = ({ Value t118275 = get(A3_52938, NM(1102), SITE(80126)); add(t118275, Value(((num(get(A3_52938, NM(11), SITE(80127))) * 0.5) * num(m3_52955)))); });
(void)({ const Value t118276 = c2_52939; ({ const Value t118277[] = {add(X_52957, Value((((6.0 * num(v_52956)) * num(m3_52955)) * 0.3))), Value((num(y02_52949) - 1.0))}; invoke(t118276, NM(139), SITE(80128), t118277, uint32_t(2)); }); });
(void)({ const Value t118278 = c2_52939; ({ const Value t118279[] = {X_52957, add(y02_52949, Value(1.0)), Value((num(X_52957) - ((num(get(A3_52938, NM(11), SITE(80129))) * num(m3_52955)) * 1.1))), ({ Value t118280 = add(y02_52949, Value(3.0)); add(t118280, Value((5.0 * num(v_52956)))); })}; invoke(t118278, NM(322), SITE(80130), t118279, uint32_t(4)); }); });
(void)({ const Value t118281 = c2_52939; invoke(t118281, NM(136), SITE(80131), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 48013
Value w8381(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_52967 = c.fn->held_()[0]; const Value world_52968 = c.fn->held_()[1]; const Value o_52979 = c.fn->held_()[2]; const Value z_52980 = c.fn->held_()[3]; const Value time_52971 = c.fn->held_()[4]; const Value c2_52961 = c.fn->held_()[5]; const Value x_52982 = c.fn->held_()[6]; const double m3_52981 = num(c.fn->held_()[7]); const double big3_52983 = num(c.fn->held_()[8]); const Value cloud_52977 = c.fn->held_()[9]; const double a2_52984 = num(c.fn->held_()[10]);   
Value y_52985 = ({ const Value t118314[] = {({ const Value t118315 = world_52968; ({ const Value t118316[] = {get(o_52979, NM(81), SITE(80192))}; invoke(t118315, NM(338), SITE(80193), t118316, uint32_t(1)); }); }), z_52980}; call(PY_52967, undefined, t118314, uint32_t(2)); });
{ double j_52986 = 0.0;
for (; (j_52986 < 4.0); (j_52986 = (j_52986 + 1.0))) {
{
Value go4_52987 = ({ double t118321 = ({ double t118319 = (num(time_52971) * 2.0); (t118319 * (0.8 + (0.4 * num(({ const Value t118318[] = {Value(j_52986), Value(91.0)}; call(G.hash_29, undefined, t118318, uint32_t(2)); }))))); }); add(Value(t118321), ({ const Value t118320[] = {Value(j_52986), Value(92.0)}; call(G.hash_29, undefined, t118320, uint32_t(2)); })); }); Value u_52988 = ({ const Value t118322[] = {go4_52987}; call(G.frac2_1294, undefined, t118322, uint32_t(1)); }); Value w_52989 = ({ const Value t118323[] = {Value(j_52986), Value(93.0), Value(std::floor(num(go4_52987)))}; call(G.hash_29, undefined, t118323, uint32_t(3)); });
(void)({ double t118327 = (num(x_52982) - (({ Value t118324 = get(o_52979, NM(85), SITE(80194)); (num(t118324) * (0.6 + ((num(u_52988) * num(get(o_52979, NM(141), SITE(80195)))) * 0.16))); }) * m3_52981)); double t118328 = (num(y_52985) - ((({ double t118325 = (0.15 + (0.2 * num(w_52989))); (t118325 + ((0.4 + (0.6 * num(w_52989))) * num(u_52988))); }) * m3_52981) * big3_52983)); double t118329 = ((({ double t118326 = (0.55 + (0.5 * num(w_52989))); (t118326 + (num(add(Value(1.2), w_52989)) * num(u_52988))); }) * m3_52981) * big3_52983); double t118330 = (((0.5 + (0.8 * num(u_52988))) * m3_52981) * big3_52983); f1825(c2_52961, Value(t118327), Value(t118328), Value(t118329), Value(t118330), cloud_52977, Value(((0.42 * (1.0 - num(u_52988))) * a2_52984))); });
}
} }
return undefined;
}
// at 48189
Value w8397(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_53134 = c.fn->held_()[0]; const Value dz_53135 = c.fn->held_()[1]; const Value o_53146 = c.fn->held_()[2]; const Value PX_53136 = c.fn->held_()[3]; const Value box10_53133 = c.fn->held_()[4]; const Value PY_53137 = c.fn->held_()[5]; const Value here3_53138 = c.fn->held_()[6]; const Value g_53141 = c.fn->held_()[7]; const Value own8_53140 = c.fn->held_()[8]; const double E2_53139 = num(c.fn->held_()[9]); const Value K_53132 = c.fn->held_()[10]; const Value c0_53142 = c.fn->held_()[11];  Value z_53155 = c[0]; Value a2_53156 = c[1]; Value id_53157 = c[2]; Value k_53158 = c[3]; Value sx_53159 = c[4]; Value sy_53160 = c[5]; 
double m3_53161 = ({ const double t118605 = (num(f3_53134) / num(add(z_53155, dz_53135))); set(o_53146, NM(191), Value(t118605), SITE(80471)); t118605; }); double W6_53162 = f8392(z_53155, box10_53133, E2_53139, f3_53134); double HH2_53163 = f8393(z_53155, box10_53133, E2_53139, f3_53134); double x02_53164 = f8395(z_53155, K_53132, box10_53133, c0_53142, dz_53135, f3_53134); double g0_53165 = ((num(add(Value(({ double t118606 = (num(a2_53156) * W6_53162); (t118606 - num(get(self, NM(1197), SITE(80472)))); })), sx_53159)) - x02_53164) / W6_53162); double j_53166 = std::floor(g0_53165); double X_53167 = (x02_53164 + ((g0_53165 - j_53166) * W6_53162)); Value b_53168 = ({ const Value t118607[] = {id_53157, Value(31.0), Value(j_53166)}; call(G.hash_29, undefined, t118607, uint32_t(3)); });
(void)({ const Value t118609 = ({ const Value t118608[] = {Value(X_53167), z_53155}; call(PX_53136, undefined, t118608, uint32_t(2)); }); set(o_53146, NM(0), t118609, SITE(80473)); t118609; });
if (({ Value t118611 = get(o_53146, NM(0), SITE(80474)); less(t118611, add(({ Value t118610 = get(box10_53133, NM(0), SITE(80475)); add(t118610, get(box10_53133, NM(32), SITE(80476))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_53169 = ({ const Value t118612[] = {Value(0.0), z_53155}; call(PY_53137, undefined, t118612, uint32_t(2)); }); double Y_53170 = ({ double t118615 = (({ double t118613 = (num(b_53168) * HH2_53163); (t118613 - (num(get(self, NM(1819), SITE(80477))) * num(k_53158))); }) - num(sy_53160)); f8394(t118615, ((({ double t118614 = (num(y02_53169) - num(get(box10_53133, NM(33), SITE(80478)))); (t118614 - num(get(box10_53133, NM(155), SITE(80479)))); }) / m3_53161) - 1.0), HH2_53163); });
if (less(Value(Y_53170), ({ Value t118616 = get(here3_53138, NM(338), SITE(80480)); add(t118616, Value((num(g_53141) * (X_53167 - num(own8_53140))))); }), 0)) {
return null;
}
(void)({ const Value t118618 = ({ const Value t118617[] = {Value(Y_53170), z_53155}; call(PY_53137, undefined, t118617, uint32_t(2)); }); set(o_53146, NM(33), t118618, SITE(80481)); t118618; });
return (({ Value t118619 = get(o_53146, NM(33), SITE(80482)); less(t118619, Value((num(get(box10_53133, NM(33), SITE(80483))) - 20.0)), 0); }) ? null : o_53146);
}
// stage 49480
Value w8470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_53744 = c[0]; Value eye3_53745 = c[1]; 
if (truthy(({ Value t119682; t119682 = ({ const Value t119683 = get(get(get(self, NM(32), SITE(81171)), NM(62), SITE(81172)), NM(330), SITE(81173)); if (t119683.none()) goto L119681; ({ const Value t119684[] = {get(i_53744, NM(140), SITE(81174))}; invoke(t119683, NM(241), SITE(81175), t119684, uint32_t(1)); }); }); L119681: t119682; }))) {
{
Value m4_53748 = ({ const Value t119686 = self; Value t119685 = get(t119686, NM(2751), SITE(81176)); if (!truthy(t119685)) { t119685 = construct(global(NM(369), SITE(81178)), nullptr, uint32_t(0)); set(t119686, NM(2751), t119685, SITE(81177)); } t119685; });
Value g2_53749 = ({ const Value t119687 = m4_53748; ({ const Value t119688[] = {get(i_53744, NM(81), SITE(81179))}; invoke(t119687, NM(147), SITE(81180), t119688, uint32_t(1)); }); });
if (!truthy(g2_53749)) {
{
Value H5_53750 = add(({ const Value t119689 = get(self, NM(32), SITE(81181)); ({ const Value t119690[] = {get(i_53744, NM(81), SITE(81182))}; invoke(t119689, NM(338), SITE(81183), t119690, uint32_t(1)); }); }), eye3_53745); Value tan_53751 = Value(function(w8471, "tan", 1, {i_53744, H5_53750, self}, 2));
Value z_53752 = Value((less(get(i_53744, NM(74), SITE(81184)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_53754 = get(i_53744, NM(74), SITE(81185));
for (; ({ Value t119692 = q2_53754; less(t119692, z_53752, 1); }); (void)(q2_53754 = Value((num(q2_53754) * 0.94)))) {
{
bool ok2_53755 = true;
{ double p_53756 = 53.0;
for (; (({ double t119694 = p_53756; (t119694 < (num(q2_53754) - 1.0)); }) && ok2_53755); (void)(p_53756 = (p_53756 * 1.06))) {
if (({ Value t119697 = ({ const Value t119695[] = {Value(p_53756)}; call(tan_53751, undefined, t119695, uint32_t(1)); }); less(t119697, add(({ const Value t119696[] = {q2_53754}; call(tan_53751, undefined, t119696, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_53755 = false);
}
} }
if (ok2_53755) {
{
(void)(z_53752 = q2_53754);
break;
}
}
}
} }
if (less(get(m4_53748, NM(148), SITE(81186)), Value(300.0), 1)) {
(void)({ const Value t119698 = m4_53748; invoke(t119698, NM(149), SITE(81187), nullptr, uint32_t(0)); });
}
(void)({ const Value t119699 = m4_53748; ({ const Value t119700[] = {get(i_53744, NM(81), SITE(81188)), (g2_53749 = ({ Obj* t119701 = object(2); copyInto(t119701, i_53744); t119701->put(NM(74), z_53752); Value{t119701}; }))}; invoke(t119699, NM(150), SITE(81189), t119700, uint32_t(2)); }); });
}
}
return g2_53749;
}
}
if (((!truthy(get(get(get(self, NM(32), SITE(81190)), NM(62), SITE(81191)), NM(572), SITE(81192))) || equal(get(i_53744, NM(140), SITE(81193)), TX(167))) || less(get(i_53744, NM(74), SITE(81194)), Value(130.0), 0))) {
return i_53744;
}
Value m3_53746 = ({ const Value t119703 = self; Value t119702 = get(t119703, NM(2751), SITE(81195)); if (!truthy(t119702)) { t119702 = construct(global(NM(369), SITE(81197)), nullptr, uint32_t(0)); set(t119703, NM(2751), t119702, SITE(81196)); } t119702; });
Value g_53747 = ({ const Value t119704 = m3_53746; ({ const Value t119705[] = {get(i_53744, NM(81), SITE(81198))}; invoke(t119704, NM(147), SITE(81199), t119705, uint32_t(1)); }); });
if (!truthy(g_53747)) {
{
Value z_53757 = undefined; Value what_53758 = get(i_53744, NM(140), SITE(81200));
Value H5_53759 = add(({ const Value t119706 = get(self, NM(32), SITE(81201)); ({ const Value t119707[] = {get(i_53744, NM(81), SITE(81202))}; invoke(t119706, NM(338), SITE(81203), t119707, uint32_t(1)); }); }), eye3_53745); Value tan_53760 = Value(function(w8472, "tan", 1, {i_53744, H5_53759, self}, 2)); Value tall_53761 = ({ const Value t119713 = ({ const Value t119712 = ({ Value t119709; t119709 = ({ const Value t119710 = get(get(get(self, NM(32), SITE(81204)), NM(62), SITE(81205)), NM(969), SITE(81206)); if (t119710.none()) goto L119708; element(t119710, get(i_53744, NM(140), SITE(81207))); }); L119708: t119709; }); truthy(t119712) ? t119712 : ({ Value t119711 = made(SHAPE(1433), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t119711, get(i_53744, NM(140), SITE(81208))); }); }); truthy(t119713) ? t119713 : Value(60.0); });
{ Value q2_53768 = get(i_53744, NM(74), SITE(81209));
for (; ({ Value t119715 = q2_53768; less(t119715, Value(Jmax(120.0, (num(get(i_53744, NM(74), SITE(81210))) * 0.36))), 3); }); (void)(q2_53768 = Value((num(q2_53768) * 0.93)))) {
if (f8473(q2_53768, tall_53761, tan_53760)) {
{
(void)(z_53757 = q2_53768);
break;
}
}
} }
if (!truthy(z_53757)) {
{
{ double q2_53769 = 140.0;
for (; (q2_53769 >= 60.0); (void)(q2_53769 = (q2_53769 * 0.95))) {
if (f8473(Value(q2_53769), Value(2.0), tan_53760)) {
{
(void)(z_53757 = Value(q2_53769));
(void)(what_53758 = (less(({ const Value t119717[] = {get(get(self, NM(32), SITE(81211)), NM(72), SITE(81212)), Value(990.0), get(i_53744, NM(72), SITE(81213))}; call(G.hash_29, undefined, t119717, uint32_t(3)); }), Value(0.75), 0) ? TX(6465) : TX(1654)));
break;
}
}
} }
}
}
if (less(get(m3_53746, NM(148), SITE(81214)), Value(300.0), 1)) {
(void)({ const Value t119718 = m3_53746; invoke(t119718, NM(149), SITE(81215), nullptr, uint32_t(0)); });
}
(void)({ const Value t119719 = m3_53746; ({ const Value t119720[] = {get(i_53744, NM(81), SITE(81216)), (g_53747 = ({ Obj* t119721 = object(3); copyInto(t119721, i_53744); t119721->put(NM(74), ({ const Value t119722 = z_53757; truthy(t119722) ? t119722 : get(i_53744, NM(74), SITE(81217)); })); t119721->put(NM(140), (truthy(z_53757) ? what_53758 : get(i_53744, NM(140), SITE(81218)))); Value{t119721}; }))}; invoke(t119719, NM(150), SITE(81219), t119720, uint32_t(2)); }); });
}
}
return g_53747;
}
// at11 49595
Value f8481(double i_53829, double d_53830, double n3_53826, double w_53827, Value s2_53823) { Globals& G = *now_; 
double u_53831 = (i_53829 / n3_53826); double y_53832 = (0.055 + (0.93 * Jpow(u_53831, 0.93)));
return listed({Value(((w_53827 * Jpow((1.0 - u_53831), 0.86)) * (0.78 + (0.44 * num(({ const Value t119849[] = {s2_53823, Value(i_53829), Value(d_53830)}; call(G.hash_29, undefined, t119849, uint32_t(3)); })))))), Value(y_53832)});
}
// function 49704
Value w8495(const Call& c) { (void)c;     Value q2_53920 = c[0]; 
return element(q2_53920, 3.0);
}
// kit2 53873
Value w8528(const Call& c) { (void)c;     Value K_54078 = c[0]; Value T4_54079 = c[1]; Value o_54080 = c[2]; 
return ({ const Value t120284 = global(NM(2), SITE(81517)); ({ const Value t120285[] = {f89(K_54078, T4_54079, o_54080), made(SHAPE(399), {K_54078})}; invoke(t120284, NM(400), SITE(81518), t120285, uint32_t(2)); }); });
}
// function 53995
Value w8537(const Call& c) { (void)c;     Value __54170 = c[0]; Value e_54171 = c[1]; 
return listed({add(Value(6.0), e_54171), Value((8.0 - (double(i32(num(e_54171)) & i32(1.0)) * 0.5)))});
}
// r 54653
Value w8585(const Call& c) { (void)c;   const Value T4_54573 = c.fn->held_()[0]; const Value e_54574 = c.fn->held_()[1];  Value n3_54575 = c[0]; 
return (equal(n3_54575, Value(3.0)) ? ({ Value t121743 = ({ const Value t121741 = T4_54573; ({ const Value t121742[] = {Value(3.0)}; invoke(t121741, NM(97), SITE(82390), t121742, uint32_t(1)); }); }); add(t121743, Value((num(e_54574) * 0.5))); }) : ({ const Value t121744 = T4_54573; ({ const Value t121745[] = {n3_54575}; invoke(t121744, NM(97), SITE(82391), t121745, uint32_t(1)); }); }));
}
// lago 55062
Value w8640(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54806 = c[0]; Value X_54807 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t122375[] = {sd_54806, Value(1421.0), Value((num(X_54807) / 3400.0))}; call(G.noise_30, undefined, t122375, uint32_t(3)); })))));
}
// function 55304
Value w8680(const Call& c) { Globals& G = *now_; (void)c;   const Value w_54993 = c.fn->held_()[0]; const double H5_54994 = num(c.fn->held_()[1]); const double rise_54997 = num(c.fn->held_()[2]);  Value e_55008 = c[0]; 
return listed({listed({Value(({ double t122723 = (num(w_54993) / 2.0); (t122723 - (0.75 * std::cos(((num(e_55008) * G.TAU6_260) / 6.0)))); })), Value(((H5_54994 + (rise_54997 * 0.3)) - (0.75 * std::sin(((num(e_55008) * G.TAU6_260) / 6.0)))))}), listed({Value(({ double t122724 = (num(w_54993) / 2.0); (t122724 + (0.75 * std::cos(((num(e_55008) * G.TAU6_260) / 6.0)))); })), Value(((H5_54994 + (rise_54997 * 0.3)) + (0.75 * std::sin(((num(e_55008) * G.TAU6_260) / 6.0)))))})});
}
// head2 56746
Value w8828(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55604 = c[0]; Value x_55605 = c[1]; Value y_55606 = c[2]; Value r_55607 = c[3]; Value n3_55608 = c[4]; 
Value l_55609 = Value(array());
{ double e_55610 = 0.0;
for (; less(Value(e_55610), n3_55608, 0); (e_55610 = (e_55610 + 1.0))) {
{
double a2_55611 = ({ double t123888 = (e_55610 / num(n3_55608)); (t123888 * G.TAU31_1561); }); double k_55612 = (num(r_55607) * ({ double t123890 = (truthy(double(i32(e_55610) & i32(1.0))) ? 0.8 : 1.04); (t123890 + (0.14 * (num(({ const Value t123889[] = {s2_55604, Value(e_55610), n3_55608}; call(G.hash_29, undefined, t123889, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t123891 = l_55609; ({ const Value t123892[] = {listed({add(x_55605, Value((std::cos(a2_55611) * k_55612))), Value(Jmax(0.02, num(add(y_55606, Value(((std::sin(a2_55611) * k_55612) * 0.8))))))})}; invoke(t123891, NM(5), SITE(83717), t123892, uint32_t(1)); }); });
}
} }
return l_55609;
}
// at4 57774
Value w8892(const Call& c) { Globals& G = *now_; (void)c;     Value K_56007 = c[0]; Value q2_56008 = c[1]; Value T4_56009 = c[2]; 
return ({ const Value t125324[] = {K_56007, get(T4_56009, NM(0), SITE(84593)), get(T4_56009, NM(33), SITE(84594)), get(T4_56009, NM(191), SITE(84595)), get(T4_56009, NM(196), SITE(84596)), Value((less(({ const Value t125325 = T4_56009; ({ const Value t125326[] = {Value(41.0)}; invoke(t125325, NM(97), SITE(84597), t125326, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen3_1569, undefined, t125324, uint32_t(6)); });
}
// function 58712
Value w9000(const Call& c) { (void)c;     Value R3_56536 = c[0]; 
return Value((truthy(get(R3_56536, NM(1164), SITE(85313))) ? 1.0 : 0.0));
}
// ironflower 60327
Value w9112(const Call& c) { Globals& G = *now_; (void)c;     Value K_56926 = c[0]; Value i_56927 = c[1]; Value T4_56928 = c[2]; 
Value P14_56929 = ({ const Value t127136[] = {K_56926, T4_56928}; call(G.kit3_1717, undefined, t127136, uint32_t(2)); }); bool k_56930 = less(({ const Value t127137 = T4_56928; ({ const Value t127138[] = {Value(1.0)}; invoke(t127137, NM(97), SITE(85721), t127138, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t127139 = P14_56929; ({ const Value t127140[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t127139, NM(204), SITE(85722), t127140, uint32_t(5)); }); });
(void)({ const Value t127141 = P14_56929; ({ const Value t127142[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t127141, NM(203), SITE(85723), t127142, uint32_t(2)); }); });
if (k_56930) {
{ double e_56931 = 0.0;
for (; (e_56931 < 7.0); (e_56931 = (e_56931 + 1.0))) {
{
double a2_56932 = ((M_PI * (e_56931 + 0.5)) / 7.0); double u_56933 = std::cos(a2_56932); double v_56934 = std::sin(a2_56932); Value q2_56935 = ({ Value t127144 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t127144, Jmod(e_56931, 3.0)); });
(void)({ const Value t127145 = P14_56929; ({ const Value t127146[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_56933 * 3.4) - (v_56934 * 1.3))), Value(((13.0 + (v_56934 * 3.4)) + (u_56933 * 1.3)))}), listed({Value((u_56933 * 8.0)), Value((13.0 + (v_56934 * 7.4)))}), listed({Value(((u_56933 * 3.4) + (v_56934 * 1.3))), Value(((13.0 + (v_56934 * 3.4)) - (u_56933 * 1.3)))})}), q2_56935}; invoke(t127145, NM(203), SITE(85724), t127146, uint32_t(2)); }); });
}
} }
} else {
for (Walk t127147(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t127147.next();) { const Value t127148 = listOf(t127147.now()); Value a2_56936 = element(t127148, 0.0); Value b_56937 = element(t127148, 1.0); Value h4_56938 = element(t127148, 2.0); Value q2_56939 = element(t127148, 3.0);
{
(void)({ const Value t127149 = P14_56929; ({ const Value t127150[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_56936, b_56937})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P14_56929, NM(191), SITE(85725))))))}; invoke(t127149, NM(205), SITE(85726), t127150, uint32_t(3)); }); });
(void)({ const Value t127151 = P14_56929; ({ const Value t127152[] = {a2_56936, b_56937, h4_56938, q2_56939}; invoke(t127151, NM(207), SITE(85727), t127152, uint32_t(4)); }); });
(void)({ const Value t127153 = P14_56929; ({ const Value t127154[] = {listed({listed({a2_56936, Value((num(b_56937) - (num(h4_56938) * 0.96)))}), listed({add(a2_56936, Value((num(h4_56938) * 0.9))), Value((num(b_56937) - (num(h4_56938) * 0.3)))}), listed({add(a2_56936, Value((num(h4_56938) * 0.7))), add(b_56937, Value((num(h4_56938) * 0.6)))}), listed({add(a2_56936, Value((num(h4_56938) * 0.2))), add(b_56937, Value((num(h4_56938) * 0.2)))})}), Value(0.16)}; invoke(t127153, NM(210), SITE(85728), t127154, uint32_t(2)); }); });
}
}
}
(void)({ const Value t127155[] = {K_56926, i_56927, Value((num(get(i_56927, NM(74), SITE(85729))) - 1.0)), listed({listed({Value((-15.0)), TX(1913), ({ Value t127156 = G.PAINT_1727; element(t127156, Jmod(num(get(i_56927, NM(72), SITE(85730))), 7.0)); })})})}; call(G.cars2_1724, undefined, t127155, uint32_t(4)); });
(void)({ const Value t127157[] = {K_56926, i_56927, Value((num(get(i_56927, NM(74), SITE(85731))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(198), {TX(607), Value(1.0)})}), listed({Value(5.0), made(SHAPE(2), {TX(940), Value((-1.0))})})})}; call(G.people3_1723, undefined, t127157, uint32_t(4)); });
return undefined;
}
// roping 62720
Value w9363(const Call& c) { Globals& G = *now_; (void)c;     Value K_58425 = c[0]; Value q2_58426 = c[1]; Value T4_58427 = c[2]; 
Value g_58428 = ({ const Value t131120[] = {K_58425, Value(60.0), Value(5.4), Value((num(({ const Value t131121 = T4_58427; ({ const Value t131122[] = {Value(1.0)}; invoke(t131121, NM(97), SITE(88174), t131122, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t131120, uint32_t(4)); }); Value d_58429 = ({ const Value t131123 = get(g_58428, NM(85), SITE(88175)); truthy(t131123) ? t131123 : Value(1.0); });
(void)({ const Value t131124 = K_58425; ({ const Value t131125[] = {TX(1681), ({ Value t131127 = ({ Value t131126 = get(q2_58426, NM(81), SITE(88176)); add(t131126, get(g_58428, NM(0), SITE(88177))); }); add(t131127, Value((num(d_58429) * 6.0))); }), get(q2_58426, NM(74), SITE(88178)), made(SHAPE(409), {d_58429, Value((num(get(K_58425, NM(94), SITE(88179))) * 9.0)), TX(7019), TX(6679)})}; invoke(t131124, NM(914), SITE(88180), t131125, uint32_t(4)); }); });
{ double e_58433 = 0.0;
for (; (e_58433 < 2.0); (e_58433 = (e_58433 + 1.0))) {
(void)({ double t131130 = ({ Value t131129 = get(g_58428, NM(0), SITE(88181)); (num(t131129) - ((num(d_58429) * e_58433) * 4.0)); }); f2407(K_58425, q2_58426, t131130, d_58429, 5.4, T4_58427, e_58433); });
} }
Value P14_58430 = f89(K_58425, T4_58427, made(SHAPE(171), {Value(1.0)})); Value a2_58431 = ({ Value t131131 = get(g_58428, NM(0), SITE(88182)); add(t131131, Value((0.42 * num(d_58429)))); }); double w_58432 = (num(get(K_58425, NM(94), SITE(88183))) * 7.0);
(void)({ const Value t131132 = P14_58430; ({ const Value t131133[] = {listed({listed({listed({({ Value t131134 = get(g_58428, NM(0), SITE(88184)); add(t131134, Value((0.02 * num(d_58429)))); }), Value(2.1)}), listed({({ Value t131135 = get(g_58428, NM(0), SITE(88185)); add(t131135, Value((0.3 * num(d_58429)))); }), Value(2.24)}), listed({a2_58431, Value(2.62)})})}), get(P14_58430, NM(196), SITE(88186)), Value(Jmax(2.0, (0.15 * num(get(T4_58427, NM(191), SITE(88187))))))}; invoke(t131132, NM(205), SITE(88188), t131133, uint32_t(3)); }); });
(void)({ const Value t131136 = P14_58430; ({ const Value t131137[] = {listed({listed({listed({({ Value t131138 = get(g_58428, NM(0), SITE(88189)); add(t131138, Value((0.02 * num(d_58429)))); }), Value(2.1)}), listed({({ Value t131139 = get(g_58428, NM(0), SITE(88190)); add(t131139, Value((0.3 * num(d_58429)))); }), Value(2.24)}), listed({a2_58431, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_58427, NM(191), SITE(88191))))))}; invoke(t131136, NM(205), SITE(88192), t131137, uint32_t(3)); }); });
(void)({ const Value t131140 = P14_58430; ({ const Value t131141[] = {listed({listed({listed({a2_58431, Value(2.62)}), listed({add(a2_58431, Value((0.4 * num(d_58429)))), Value(3.0)})}), ({ const Value t131142 = global(NM(126), SITE(88193)); ({ const Value t131143[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w9364, "", 2, {a2_58431, d_58429, Value(w_58432)}, 2))}; invoke(t131142, NM(127), SITE(88194), t131143, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t131140, NM(205), SITE(88195), t131141, uint32_t(3)); }); });
return undefined;
}
// roadcrew 62871
Value w9380(const Call& c) { Globals& G = *now_; (void)c;     Value K_58522 = c[0]; Value q2_58523 = c[1]; Value T4_58524 = c[2]; 
Value P14_58525 = f89(K_58522, T4_58524, undefined); bool stop2_58526 = (std::sin(num(({ double t131413 = (num(get(K_58522, NM(94), SITE(88374))) * 0.12); add(Value(t131413), get(q2_58523, NM(78), SITE(88375))); }))) > 0.0);
(void)({ const Value t131414[] = {K_58522, q2_58523, Value((-7.0)), TX(7119), Value(7.6), TX(7120)}; call(G.lying_1748, undefined, t131414, uint32_t(6)); });
{ double e_58527 = 0.0;
for (; (e_58527 < 4.0); (e_58527 = (e_58527 + 1.0))) {
(void)({ const Value t131416 = P14_58525; ({ const Value t131417[] = {listed({listed({Value(((-2.0) + (e_58527 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_58527 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_58527 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t131416, NM(203), SITE(88376), t131417, uint32_t(2)); }); });
} }
(void)({ const Value t131418[] = {K_58522, q2_58523, Value(5.0), made(SHAPE(1544), {Value(1.0), Value(4.0), TX(7079), TX(7121)})}; call(G.one4_1743, undefined, t131418, uint32_t(4)); });
(void)({ const Value t131419 = P14_58525; ({ const Value t131420[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P14_58525, NM(196), SITE(88377)), Value(1.1)}; invoke(t131419, NM(205), SITE(88378), t131420, uint32_t(3)); }); });
(void)({ const Value t131421 = P14_58525; ({ const Value t131422[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_58526 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t131421, NM(207), SITE(88379), t131422, uint32_t(4)); }); });
(void)({ const Value t131423[] = {K_58522, q2_58523, Value(0.4), made(SHAPE(1558), {TX(608), TX(609), Value((-1.0)), Value(4.0), TX(7079), TX(7121)}), Value(1.0)}; call(G.one4_1743, undefined, t131423, uint32_t(5)); });
(void)({ const Value t131424[] = {K_58522, q2_58523, Value(2.0), made(SHAPE(1543), {Value((-1.0)), TX(606), Value(4.0), TX(7079), TX(7121)}), Value(2.0)}; call(G.one4_1743, undefined, t131424, uint32_t(5)); });
return undefined;
}
// far3 64230
Value w9472(const Call& c) { (void)c;     Value g_59059 = c[0]; Value l_59060 = c[1]; 
(void)({ const Value t132721 = l_59060; set(g_59059, NM(305), t132721, SITE(89163)); t132721; });
return g_59059;
}
// thorn 64279
Value w9478(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59118 = c[0]; 
Value L2_59120 = Value(array()); Value W6_59121 = Value(array()); double n3_59122 = (3.0 + double(i32((num(f9479(1.0, s2_59118)) * 2.0)) | i32(0.0)));
{ double i_59124 = 0.0;
for (; (i_59124 < n3_59122); (i_59124 = (i_59124 + 1.0))) {
{
double a2_59125 = ({ double t132794 = ((i_59124 - ((n3_59122 - 1.0) / 2.0)) * 0.5); (t132794 + (0.3 * (num(f9479((2.0 + i_59124), s2_59118)) - 0.5))); }); double l_59126 = (0.62 + (0.22 * num(f9479((8.0 + i_59124), s2_59118)))); double x_59127 = ((std::sin(a2_59125) * l_59126) * 0.8); double y_59128 = (std::cos(a2_59125) * l_59126);
(void)({ const Value t132795 = W6_59121; ({ const Value t132796[] = {({ const Value t132797[] = {Value(0.0), Value(0.0), Value((x_59127 * 0.5)), Value((y_59128 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_1794, undefined, t132797, uint32_t(6)); }), ({ const Value t132798[] = {Value((x_59127 * 0.5)), Value((y_59128 * 0.62)), Value(x_59127), Value(y_59128), Value(0.015), Value(0.006)}; call(G.stick2_1794, undefined, t132798, uint32_t(6)); })}; invoke(t132795, NM(5), SITE(89184), t132796, uint32_t(2)); }); });
{ double e_59129 = 0.0;
for (; (e_59129 < 2.0); (e_59129 = (e_59129 + 1.0))) {
(void)({ const Value t132800 = L2_59120; ({ const Value t132801[] = {({ const Value t132802[] = {Value(({ double t132804 = ({ double t132803 = (num(s2_59118) * 5.0); (t132803 + (i_59124 * 3.0)); }); (t132804 + e_59129); })), Value((x_59127 + (0.16 * (num(f9479(({ double t132805 = (20.0 + (i_59124 * 2.0)); (t132805 + e_59129); }), s2_59118)) - 0.5)))), Value(((y_59128 + 0.06) + (0.12 * (num(f9479(({ double t132806 = (40.0 + (i_59124 * 2.0)); (t132806 + e_59129); }), s2_59118)) - 0.3)))), Value((0.2 + (0.07 * num(f9479((60.0 + i_59124), s2_59118))))), Value((0.1 + (0.05 * num(f9479((70.0 + i_59124), s2_59118))))), Value(11.0), Value(0.22)}; call(G.lobe_1795, undefined, t132802, uint32_t(7)); })}; invoke(t132800, NM(5), SITE(89185), t132801, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t132807[] = {({ const Value t132808[] = {L2_59120, W6_59121}; call(G.many2_1793, undefined, t132808, uint32_t(2)); }), G.ball_1799}; call(G.far3_1797, undefined, t132807, uint32_t(2)); });
}
// h4 64381
Value f9496(double n4_59227, Value s2_59221) { Globals& G = *now_; 
return ({ const Value t132942[] = {s2_59221, Value(n4_59227)}; call(G.hash_29, undefined, t132942, uint32_t(2)); });
}
// walkOf 64726
Value w9549(const Call& c) { (void)c;     Value K_59374 = c[0]; Value q2_59375 = c[1]; Value T4_59376 = c[2]; Value reach5_59377 = c[3]; Value v_59378 = c[4]; 
double F6_59379 = ((num(reach5_59377) * 2.0) / num(v_59378)); double u_59380 = Jmod(num(({ double t133152 = (num(get(K_59374, NM(94), SITE(89292))) / F6_59379); add(Value(t133152), ({ const Value t133150 = T4_59376; ({ const Value t133151[] = {Value(1.0)}; invoke(t133150, NM(97), SITE(89293), t133151, uint32_t(1)); }); })); })), 2.0); double go4_59381 = ((u_59380 < 1.0) ? u_59380 : (2.0 - u_59380));
return listed({({ Value t133153 = get(q2_59375, NM(81), SITE(89294)); add(t133153, Value((((go4_59381 - 0.5) * 2.0) * num(reach5_59377)))); }), Value(((u_59380 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_59381 * num(reach5_59377)) * 2.0) / 0.72) * M_PI))});
}
// parasol 64746
Value w9552(const Call& c) { Globals& G = *now_; (void)c;     Value K_59394 = c[0]; Value P14_59395 = c[1]; Value x_59396 = c[2]; Value col_59397 = c[3]; 
(void)({ const Value t133168 = P14_59395; ({ const Value t133169[] = {listed({listed({listed({x_59396, Value(0.0)}), listed({x_59396, Value(2.2)})})}), get(K_59394, NM(196), SITE(89307)), Value(1.2)}; invoke(t133168, NM(205), SITE(89308), t133169, uint32_t(3)); }); });
(void)({ const Value t133170 = P14_59395; ({ const Value t133171[] = {listed({listed({Value((num(x_59396) - 1.2)), Value(1.9)}), listed({Value((num(x_59396) - 0.7)), Value(2.3)}), listed({x_59396, Value(2.45)}), listed({add(x_59396, Value(0.7)), Value(2.3)}), listed({add(x_59396, Value(1.2)), Value(1.9)})}), col_59397}; invoke(t133170, NM(203), SITE(89309), t133171, uint32_t(2)); }); });
(void)({ const Value t133172 = P14_59395; ({ const Value t133173[] = {listed({listed({Value((num(x_59396) - 0.4)), Value(1.92)}), listed({Value((num(x_59396) - 0.25)), Value(2.38)}), listed({x_59396, Value(2.45)}), listed({add(x_59396, Value(0.25)), Value(2.38)}), listed({add(x_59396, Value(0.4)), Value(1.92)})}), ({ const Value t133174 = K_59394; ({ const Value t133175[] = {G.WHITE10_1824, Value(0.55)}; invoke(t133174, NM(188), SITE(89310), t133175, uint32_t(2)); }); }), Value(false)}; invoke(t133172, NM(203), SITE(89311), t133173, uint32_t(3)); }); });
return undefined;
}
// impala 64786
Value w9566(const Call& c) { Globals& G = *now_; (void)c;     Value K_59441 = c[0]; Value q2_59442 = c[1]; Value T4_59443 = c[2]; 
(void)({ Value t133225 = ({ const Value t133224[] = {T4_59443, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_1837, undefined, t133224, uint32_t(4)); }); f2459(K_59441, q2_59442, T4_59443, TX(1333), t133225, 22.0, made(SHAPE(1565), {Value(function(w9567, "each", 2, {}, 2))})); });
return undefined;
}
// nightgrill 65171
Value w9633(const Call& c) { Globals& G = *now_; (void)c;     Value K_59761 = c[0]; Value q2_59762 = c[1]; Value T4_59763 = c[2]; 
Value P14_59764 = ({ const Value t134145[] = {K_59761, q2_59762, T4_59763}; call(G.straight2_1836, undefined, t134145, uint32_t(3)); });
(void)({ const Value t134146[] = {K_59761, P14_59764, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_1832, undefined, t134146, uint32_t(6)); });
(void)({ const Value t134147[] = {K_59761, P14_59764, Value(0.0), ({ const Value t134148 = T4_59763; ({ const Value t134149[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t134148, NM(134), SITE(89918), t134149, uint32_t(1)); }); })}; call(G.parasol_1847, undefined, t134147, uint32_t(4)); });
(void)({ const Value t134150 = P14_59764; ({ const Value t134151[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t134152 = T4_59763; ({ const Value t134153[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t134152, NM(134), SITE(89919), t134153, uint32_t(1)); }); })}; invoke(t134150, NM(204), SITE(89920), t134151, uint32_t(5)); }); });
(void)({ const Value t134154 = P14_59764; ({ const Value t134155[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T4_59763, NM(196), SITE(89921)), Value(1.4)}; invoke(t134154, NM(205), SITE(89922), t134155, uint32_t(3)); }); });
(void)({ const Value t134156 = P14_59764; ({ const Value t134157[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t134158 = K_59761; ({ const Value t134159[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t134158, NM(188), SITE(89923), t134159, uint32_t(2)); }); }), Value(false)}; invoke(t134156, NM(204), SITE(89924), t134157, uint32_t(6)); }); });
(void)({ const Value t134160[] = {K_59761, ({ const Value t134161 = P14_59764; ({ const Value t134162[] = {Value(0.0)}; invoke(t134161, NM(76), SITE(89925), t134162, uint32_t(1)); }); }), ({ const Value t134163 = P14_59764; ({ const Value t134164[] = {Value(1.0)}; invoke(t134163, NM(198), SITE(89926), t134164, uint32_t(1)); }); }), Value((4.0 * num(get(P14_59764, NM(191), SITE(89927))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow_1570, undefined, t134160, uint32_t(6)); });
{ double e_59765 = 0.0;
for (; (e_59765 < 5.0); (e_59765 = (e_59765 + 1.0))) {
(void)({ const Value t134166 = P14_59764; ({ const Value t134167[] = {Value(((-0.7) + (e_59765 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t134168 = T4_59763; ({ const Value t134169[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t134168, NM(134), SITE(89928), t134169, uint32_t(1)); }); }), Value(false)}; invoke(t134166, NM(204), SITE(89929), t134167, uint32_t(6)); }); });
} }
(void)({ const Value t134170 = K_59761; ({ const Value t134171[] = {Value((num(get(q2_59762, NM(81), SITE(89930))) - 1.3)), get(q2_59762, NM(74), SITE(89931)), ({ Obj* t134172 = object(2); copyInto(t134172, ({ const Value t134173 = K_59761; ({ const Value t134174[] = {get(q2_59762, NM(78), SITE(89932))}; invoke(t134173, NM(323), SITE(89933), t134174, uint32_t(1)); }); })); t134172->put(NM(84), TX(608)); Value{t134172}; })}; invoke(t134170, NM(96), SITE(89934), t134171, uint32_t(3)); }); });
{ double j_59766 = 0.0;
for (; (j_59766 < 3.0); (j_59766 = (j_59766 + 1.0))) {
(void)({ const Value t134176 = K_59761; ({ const Value t134177[] = {({ Value t134178 = add(get(q2_59762, NM(81), SITE(89935)), Value(1.5)); add(t134178, Value((j_59766 * 0.8))); }), ({ Value t134179 = get(q2_59762, NM(74), SITE(89936)); add(t134179, Value((0.2 * j_59766))); }), ({ Obj* t134180 = object(3); copyInto(t134180, ({ const Value t134181 = K_59761; ({ const Value t134182[] = {add(({ Value t134183 = get(q2_59762, NM(78), SITE(89937)); add(t134183, Value(j_59766)); }), Value(2.0))}; invoke(t134181, NM(323), SITE(89938), t134182, uint32_t(1)); }); })); t134180->put(NM(85), Value((-1.0))); t134180->put(NM(10), (truthy(j_59766) ? ({ 0.0; undefined; }) : TX(606))); Value{t134180}; })}; invoke(t134176, NM(96), SITE(89939), t134177, uint32_t(3)); }); });
} }
{
(void)({ const Value t134184 = P14_59764; ({ const Value t134185[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T4_59763, NM(196), SITE(89940)), Value(0.6)}; invoke(t134184, NM(205), SITE(89941), t134185, uint32_t(3)); }); });
{ double e_59767 = 0.0;
for (; (e_59767 < 4.0); (e_59767 = (e_59767 + 1.0))) {
(void)({ const Value t134187 = P14_59764; ({ const Value t134188[] = {Value(((-0.9) + (e_59767 * 0.6))), Value(2.2), Value(0.07), ({ const Value t134189 = K_59761; ({ const Value t134190[] = {({ const Value t134191 = K_59761; ({ const Value t134192[] = {({ const Value t134193 = get(K_59761, NM(190), SITE(89942)); ({ const Value t134194[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t134193, NM(229), SITE(89943), t134194, uint32_t(1)); }); }), G.WARM9_1825, ({ const Value t134195[] = {K_59761, get(q2_59762, NM(78), SITE(89944))}; call(G.lamp3_1820, undefined, t134195, uint32_t(2)); })}; invoke(t134191, NM(189), SITE(89945), t134192, uint32_t(3)); }); })}; invoke(t134189, NM(188), SITE(89946), t134190, uint32_t(1)); }); })}; invoke(t134187, NM(207), SITE(89947), t134188, uint32_t(4)); }); });
} }
}
return undefined;
}
// deadpan 65970
Value w9719(const Call& c) { Globals& G = *now_; (void)c;     Value K_60270 = c[0]; Value i_60271 = c[1]; Value T4_60272 = c[2]; 
if (!truthy(({ const Value t135736[] = {K_60270, i_60271, Value((-46.0)), Value(46.0)}; call(G.wide2_1857, undefined, t135736, uint32_t(4)); }))) {
return undefined;
}
const Value t135737 = K_60270; needObject(t135737); Value c2_60273 = get(t135737, NM(99), SITE(91021));
(void)({ const Value t135738 = c2_60273; invoke(t135738, NM(132), SITE(91022), nullptr, uint32_t(0)); });
(void)({ const Value t135739 = c2_60273; ({ const Value t135740[] = {get(T4_60272, NM(76), SITE(91023)), add(get(T4_60272, NM(33), SITE(91024)), Value(1.0)), Value((46.0 * num(get(T4_60272, NM(191), SITE(91025))))), Value(Jmax(3.0, (1.3 * num(get(T4_60272, NM(191), SITE(91026)))))), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t135739, NM(133), SITE(91027), t135740, uint32_t(7)); }); });
(void)({ const Value t135743 = ({ const Value t135741 = T4_60272; ({ const Value t135742[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t135741, NM(197), SITE(91028), t135742, uint32_t(1)); }); }); set(c2_60273, NM(49), t135743, SITE(91029)); t135743; });
(void)({ const Value t135744 = c2_60273; invoke(t135744, NM(134), SITE(91030), nullptr, uint32_t(0)); });
{ Box* e_60274 = box(Value(0.0));
for (bool t135745 = false;; t135745 = true) { if (t135745) { e_60274 = box(e_60274->v); (e_60274->v = Value((num(e_60274->v) + 1.0)));
 } if (!less(e_60274->v, Value(7.0), 0)) break;
{
Value P14_60275 = ({ const Value t135746[] = {K_60270, i_60271, T4_60272, Value(({ double t135749 = ((-38.0) + (num(e_60274->v) * 12.0)); (t135749 + (8.0 * num(({ const Value t135747 = T4_60272; ({ const Value t135748[] = {e_60274->v}; invoke(t135747, NM(97), SITE(91031), t135748, uint32_t(1)); }); })))); }))}; call(G.at5_1856, undefined, t135746, uint32_t(4)); }); double h4_60277 = ({ double t135751 = (3.0 + ({ double t135750 = (4.4 * num(f9720(1.0, i_60271, e_60274))); (t135750 * num(f9720(1.0, i_60271, e_60274))); })); (t135751 + (1.2 * num(f9720(2.0, i_60271, e_60274)))); }); double d_60278 = (less(f9720(3.0, i_60271, e_60274), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_60279 = ({ const Value t135752 = T4_60272; ({ const Value t135753[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t135752, NM(197), SITE(91032), t135753, uint32_t(1)); }); }); double lean5_60280 = ((num(f9720(4.0, i_60271, e_60274)) - 0.5) * 1.5); Value l_60281 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean5_60280 * 0.3) + (0.2 * d_60278))), Value((h4_60277 * 0.4))}), listed({Value(((lean5_60280 * 0.8) - (0.2 * d_60278))), Value((h4_60277 * 0.74))}), listed({Value(lean5_60280), Value(h4_60277)})})});
{ double b_60283 = 0.0; double nb_60284 = (2.0 + double(i32((num(f9720(5.0, i_60271, e_60274)) * 4.0)) | i32(0.0)));
for (; (b_60283 < nb_60284); (b_60283 = (b_60283 + 1.0))) {
{
double o_60285 = (truthy(double(i32(b_60283) & i32(1.0))) ? (-d_60278) : d_60278); double y02_60286 = (h4_60277 * ({ double t135755 = (0.34 + (0.13 * b_60283)); (t135755 + (0.08 * num(f9720((10.0 + b_60283), i_60271, e_60274)))); })); double x02_60287 = (lean5_60280 * Jpow((y02_60286 / h4_60277), 1.3)); double r12_60288 = ({ double t135756 = (0.9 + (1.5 * num(f9720((20.0 + b_60283), i_60271, e_60274)))); (t135756 * (1.0 - (0.1 * b_60283))); }); double up6_60289 = (h4_60277 * (0.1 + (0.24 * num(f9720((30.0 + b_60283), i_60271, e_60274)))));
(void)({ const Value t135757 = l_60281; ({ const Value t135758[] = {listed({listed({Value(x02_60287), Value(y02_60286)}), listed({Value((x02_60287 + ((o_60285 * r12_60288) * 0.55))), Value((y02_60286 + (up6_60289 * 0.35)))}), listed({Value((x02_60287 + (o_60285 * r12_60288))), Value((y02_60286 + up6_60289))})})}; invoke(t135757, NM(5), SITE(91033), t135758, uint32_t(1)); }); });
if (less(f9720((40.0 + b_60283), i_60271, e_60274), Value(0.6), 0)) {
(void)({ const Value t135759 = l_60281; ({ const Value t135760[] = {listed({listed({Value((x02_60287 + ((o_60285 * r12_60288) * 0.55))), Value((y02_60286 + (up6_60289 * 0.35)))}), listed({Value((x02_60287 + ((o_60285 * r12_60288) * 1.35))), Value((y02_60286 + (up6_60289 * 0.45)))})})}; invoke(t135759, NM(5), SITE(91034), t135760, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t135761 = P14_60275; ({ const Value t135762[] = {listed({element(l_60281, 0.0)}), w_60279, Value(Jmax(1.6, ({ double t135763 = (0.2 + (0.16 * num(f9720(6.0, i_60271, e_60274)))); (t135763 * num(get(P14_60275, NM(191), SITE(91035)))); })))}; invoke(t135761, NM(205), SITE(91036), t135762, uint32_t(3)); }); });
(void)({ const Value t135764 = P14_60275; ({ const Value t135765[] = {({ const Value t135766 = l_60281; ({ const Value t135767[] = {Value(1.0)}; invoke(t135766, NM(187), SITE(91037), t135767, uint32_t(1)); }); }), w_60279, Value(Jmax(1.1, (0.15 * num(get(P14_60275, NM(191), SITE(91038))))))}; invoke(t135764, NM(205), SITE(91039), t135765, uint32_t(3)); }); });
if (less(f9720(7.0, i_60271, e_60274), Value(0.3), 0)) {
(void)({ const Value t135768 = P14_60275; ({ const Value t135769[] = {listed({listed({listed({Value((2.2 * d_60278)), Value(0.15)}), listed({Value((4.6 * d_60278)), Value(0.3)}), listed({Value((5.4 * d_60278)), Value(0.9)})})}), w_60279, Value(Jmax(1.2, (0.2 * num(get(P14_60275, NM(191), SITE(91040))))))}; invoke(t135768, NM(205), SITE(91041), t135769, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t135770 = T4_60272; ({ const Value t135771[] = {Value(3.0)}; invoke(t135770, NM(97), SITE(91042), t135771, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t135772[] = {K_60270, ({ const Value t135773[] = {K_60270, get(i_60271, NM(72), SITE(91043)), Value(0.0)}; call(G.day10_1819, undefined, t135773, uint32_t(3)); }), Value(function(w9721, "", 0, {K_60270, i_60271}, 2))}; call(G.show_1821, undefined, t135772, uint32_t(3)); });
}
return undefined;
}
// function 67102
Value w9832(const Call& c) { (void)c;   const Value K_60692 = c.fn->held_()[0]; const Value S37_60689 = c.fn->held_()[1];   
(void)({ const Value t137011 = K_60692; ({ const Value t137012[] = {made(SHAPE(415), {TX(1826), add(get(S37_60689, NM(76), SITE(91791)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(1827), Value(0.0), Value(1.0), Value(true)}), get(S37_60689, NM(74), SITE(91792)), get(get(K_60692, NM(90), SITE(91793)), NM(338), SITE(91794))}; invoke(t137011, NM(1442), SITE(91795), t137012, uint32_t(3)); }); });
(void)({ const Value t137013 = S37_60689; ({ const Value t137014[] = {Value(1.6), made(SHAPE(1618), {Value(0.2), TX(608), Value((-1.0))})}; invoke(t137013, NM(96), SITE(91796), t137014, uint32_t(2)); }); });
return undefined;
}
// angler 69285
Value w9984(const Call& c) { Globals& G = *now_; (void)c;     Value K_61816 = c[0]; Value q2_61817 = c[1]; Value T4_61818 = c[2]; 
double n3_61819 = (1.0 + double(i32((num(({ const Value t140086 = T4_61818; ({ const Value t140087[] = {Value(1.0)}; invoke(t140086, NM(97), SITE(93746), t140087, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_61820 = (less(get(q2_61817, NM(74), SITE(93752)), Value(60.0), 0) ? get(q2_61817, NM(74), SITE(93747)) : (less(({ const Value t140088 = get(K_61816, NM(62), SITE(93749)); ({ const Value t140089[] = {get(q2_61817, NM(81), SITE(93750)), Value(95.0)}; invoke(t140088, NM(6), SITE(93751), t140089, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_61817, NM(74), SITE(93748)))); bool wet6_61821 = less(({ const Value t140090 = get(K_61816, NM(62), SITE(93753)); ({ const Value t140091[] = {add(get(q2_61817, NM(81), SITE(93754)), Value(5.0)), add(z_61820, Value(30.0))}; invoke(t140090, NM(6), SITE(93755), t140091, uint32_t(2)); }); }), Value(3.0), 0); const Value t140093 = listOf(({ const Value t140092[] = {K_61816, get(q2_61817, NM(81), SITE(93756)), z_61820}; call(G.foot4_1958, undefined, t140092, uint32_t(3)); })); Value x_61822 = element(t140093, 0.0); Value y_61823 = element(t140093, 1.0); Value m3_61824 = element(t140093, 2.0); Value P14_61825 = ({ const Value t140094[] = {K_61816, x_61822, y_61823, m3_61824, get(T4_61818, NM(196), SITE(93757))}; call(G.pen4_1916, undefined, t140094, uint32_t(5)); });
if (!wet6_61821) {
return undefined;
}
{ double j_61826 = 0.0;
for (; (j_61826 < n3_61819); (j_61826 = (j_61826 + 1.0))) {
{
(void)({ const Value t140096[] = {K_61816, ({ Value t140097 = get(q2_61817, NM(81), SITE(93758)); add(t140097, Value((j_61826 * 5.0))); }), z_61820, ({ Value t140098 = get(q2_61817, NM(78), SITE(93759)); add(t140098, Value(j_61826)); }), made(SHAPE(2), {TX(847), Value(1.0)})}; call(G.farmer_1959, undefined, t140096, uint32_t(5)); });
double w_61827 = (0.08 * std::sin(({ double t140099 = (num(get(K_61816, NM(94), SITE(93760))) * 0.9); (t140099 + j_61826); })));
(void)({ const Value t140100 = P14_61825; ({ const Value t140101[] = {listed({listed({Value(((j_61826 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_61826 * 5.0) + 2.0)), Value(2.1), Value(((j_61826 * 5.0) + 3.8)), Value((2.4 + w_61827))})}), null, get(T4_61818, NM(196), SITE(93761))}; invoke(t140100, NM(456), SITE(93762), t140101, uint32_t(3)); }); });
(void)({ const Value t140102 = P14_61825; ({ const Value t140103[] = {listed({listed({listed({Value(((j_61826 * 5.0) + 3.8)), Value((2.4 + w_61827))}), listed({Value(((j_61826 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t140104 = K_61816; ({ const Value t140105[] = {get(K_61816, NM(195), SITE(93763)), Value(0.4)}; invoke(t140104, NM(188), SITE(93764), t140105, uint32_t(2)); }); }), Value(0.6)}; invoke(t140102, NM(205), SITE(93765), t140103, uint32_t(3)); }); });
}
} }
(void)({ const Value t140106 = P14_61825; ({ const Value t140107[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t140108 = T4_61818; ({ const Value t140109[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t140108, NM(134), SITE(93766), t140109, uint32_t(1)); }); })}; invoke(t140106, NM(203), SITE(93767), t140107, uint32_t(2)); }); });
return undefined;
}
// oilpalm 69891
Value w10022(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62061 = c[0]; 
Value bark2_62062 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_62063 = listed({bark2_62062});
{ double i_62065 = 0.0;
for (; (i_62065 < 13.0); (i_62065 = (i_62065 + 1.0))) {
{
double u_62066 = (i_62065 / 12.0); Value a2_62067 = ({ Value t140754 = ({ const Value t140752[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_62066)}; call(G.mix_26, undefined, t140752, uint32_t(3)); }); add(t140754, Value((0.1 * (num(({ const Value t140753[] = {s2_62061, Value(i_62065)}; call(G.hash_29, undefined, t140753, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t140755 = m3_62063; ({ const Value t140756[] = {({ const Value t140757[] = {Value(0.0), Value(0.48), a2_62067, Value((0.5 + (0.08 * num(({ const Value t140758[] = {s2_62061, Value(i_62065), Value(2.0)}; call(G.hash_29, undefined, t140758, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_62067)))))), Value(0.055), Value(4.0)}; call(G.frond_1931, undefined, t140757, uint32_t(7)); })}; invoke(t140755, NM(5), SITE(94257), t140756, uint32_t(1)); }); });
}
} }
Value g_62064 = ({ const Value t140759[] = {m3_62063}; call(G.many3_1926, undefined, t140759, uint32_t(1)); });
(void)({ const Value t140760 = bark2_62062; set(g_62064, NM(185), t140760, SITE(94258)); t140760; });
(void)({ const double t140761 = 14.0; set(g_62064, NM(1392), Value(t140761), SITE(94259)); t140761; });
(void)({ const Value t140762 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_62064, NM(305), t140762, SITE(94260)); t140762; });
return g_62064;
}
// function 70774
Value w10057(const Call& c) { (void)c;     Value a2_62318 = c[0]; 
return listed({a2_62318, Value(4.4)});
}
// jeeps 70777
Value w10058(const Call& c) { Globals& G = *now_; (void)c;     Value K_62319 = c[0]; Value i_62320 = c[1]; Value T4_62321 = c[2]; 
const Value t141504 = T4_62321; needObject(t141504); Value r_62322 = get(t141504, NM(97), SITE(94668)); Value H5_62323 = Value(function(w10059, "H5", 1, {K_62319, i_62320}, 2)); double n3_62324 = (5.0 + double(i32((num(({ const Value t141505[] = {Value(1.0)}; call(r_62322, undefined, t141505, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P14_62325 = ({ const Value t141506[] = {K_62319, T4_62321}; call(G.P0_1986, undefined, t141506, uint32_t(2)); });
{ double e_62327 = 0.0;
for (; (e_62327 < n3_62324); (e_62327 = (e_62327 + 1.0))) {
(void)({ const Value t141508 = K_62319; ({ const Value t141509[] = {made(SHAPE(415), {TX(1913), Value(({ double t141510 = (num(get(i_62320, NM(81), SITE(94669))) - 13.0); (t141510 + (e_62327 * 5.6)); })), Value((less(({ const Value t141511[] = {Value(2.0)}; call(r_62322, undefined, t141511, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t141513 = listed({TX(7320), TX(7321), TX(7322), TX(7323), TX(7324), TX(7325), TX(6113)}); element(t141513, Jmod(num(({ double t141512 = e_62327; add(Value(t141512), get(i_62320, NM(72), SITE(94670))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_62320, NM(74), SITE(94671)), H5_62323}; invoke(t141508, NM(1442), SITE(94672), t141509, uint32_t(3)); }); });
} }
(void)({ const Value t141514 = P14_62325; ({ const Value t141515[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t141516 = T4_62321; ({ const Value t141517[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t141516, NM(197), SITE(94673), t141517, uint32_t(1)); }); })}; invoke(t141514, NM(203), SITE(94674), t141515, uint32_t(2)); }); });
(void)({ const Value t141518 = P14_62325; ({ const Value t141519[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t141520 = T4_62321; ({ const Value t141521[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t141520, NM(197), SITE(94675), t141521, uint32_t(1)); }); })}; invoke(t141518, NM(204), SITE(94676), t141519, uint32_t(5)); }); });
(void)({ const Value t141522 = K_62319; ({ const Value t141523[] = {Value((num(get(i_62320, NM(81), SITE(94677))) - 19.0)), Value((num(get(i_62320, NM(74), SITE(94678))) - 0.6)), ({ Obj* t141524 = object(3); copyInto(t141524, ({ const Value t141525 = K_62319; ({ const Value t141526[] = {get(i_62320, NM(72), SITE(94679))}; invoke(t141525, NM(323), SITE(94680), t141526, uint32_t(1)); }); })); t141524->put(NM(10), TX(606)); t141524->put(NM(85), Value((-1.0))); Value{t141524}; })}; invoke(t141522, NM(96), SITE(94681), t141523, uint32_t(3)); }); });
{ double e_62328 = 0.0;
for (; (e_62328 < 2.0); (e_62328 = (e_62328 + 1.0))) {
(void)({ const Value t141528 = K_62319; ({ const Value t141529[] = {Value(({ double t141530 = (num(get(i_62320, NM(81), SITE(94682))) - 15.5); (t141530 + (e_62328 * 1.2)); })), Value((num(get(i_62320, NM(74), SITE(94683))) - 1.4)), ({ Obj* t141531 = object(3); copyInto(t141531, ({ const Value t141532 = K_62319; ({ const Value t141533[] = {({ Value t141534 = add(get(i_62320, NM(72), SITE(94684)), Value(2.0)); add(t141534, Value(e_62328)); })}; invoke(t141532, NM(323), SITE(94685), t141533, uint32_t(1)); }); })); t141531->put(NM(84), (truthy(e_62328) ? TX(940) : TX(48))); t141531->put(NM(85), Value(1.0)); Value{t141531}; })}; invoke(t141528, NM(96), SITE(94686), t141529, uint32_t(3)); }); });
} }
if (less(get(get(K_62319, NM(190), SITE(94687)), NM(179), SITE(94688)), Value(0.01), 1)) {
(void)({ const Value t141535[] = {K_62319, P14_62325, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM12_1983, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t141535, uint32_t(6)); });
}
return undefined;
}
// function 71050
Value w10086(const Call& c) { (void)c;     Value __62539 = c[0]; Value e_62540 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_62540) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_62540) * 2.2))), Value(10.8)})});
}
// S7 71585
Value w10127(const Call& c) { (void)c;     Value w_62932 = c[0]; Value d_62933 = c[1]; Value h4_62934 = c[2]; Value at11_62935 = c[3]; Value m3_62936 = restArgs(c, 4); 
return made(SHAPE(1639), {listed({w_62932, d_62933, h4_62934}), at11_62935, m3_62936});
}
// function 72274
Value w10171(const Call& c) { (void)c;     Value __63187 = c[0]; Value e_63188 = c[1]; 
return listed({Value(((-140.0) + (num(e_63188) * 28.0))), Value(16.4)});
}
// pounding 72928
Value w10239(const Call& c) { Globals& G = *now_; (void)c;     Value K_63664 = c[0]; Value q2_63665 = c[1]; Value T4_63666 = c[2]; 
Value P14_63667 = ({ const Value t145404[] = {K_63664, get(T4_63666, NM(0), SITE(96998)), get(T4_63666, NM(33), SITE(96999)), get(T4_63666, NM(191), SITE(97000)), get(T4_63666, NM(196), SITE(97001))}; call(G.pen4_1916, undefined, t145404, uint32_t(5)); }); Value f3_63668 = get(T4_63666, NM(134), SITE(97002)); double w_63669 = (num(get(K_63664, NM(94), SITE(97003))) * 4.4);
(void)({ const Value t145405 = P14_63667; ({ const Value t145406[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t145407[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_63668, undefined, t145407, uint32_t(1)); })}; invoke(t145405, NM(203), SITE(97004), t145406, uint32_t(2)); }); });
for (Walk t145408(listed({Value((-1.0)), Value(1.0)})); t145408.next();) { Value d_63670 = t145408.now();
{
double u_63671 = ((std::sin((w_63669 + (less(d_63670, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t145409 = K_63664; ({ const Value t145410[] = {({ Value t145411 = get(q2_63665, NM(81), SITE(97005)); add(t145411, Value((num(d_63670) * 0.8))); }), get(q2_63665, NM(74), SITE(97006)), ({ Obj* t145412 = object(3); copyInto(t145412, ({ const Value t145413 = K_63664; ({ const Value t145414[] = {add(get(q2_63665, NM(78), SITE(97007)), d_63670)}; invoke(t145413, NM(323), SITE(97008), t145414, uint32_t(1)); }); })); t145412->put(NM(84), TX(608)); t145412->put(NM(85), Value((-num(d_63670)))); Value{t145412}; })}; invoke(t145409, NM(96), SITE(97009), t145410, uint32_t(3)); }); });
(void)({ const Value t145415 = P14_63667; ({ const Value t145416[] = {listed({listed({listed({Value((num(d_63670) * 0.1)), Value((0.5 + (0.5 * u_63671)))}), listed({Value((num(d_63670) * 0.26)), Value((1.9 + (0.5 * u_63671)))})})}), ({ const Value t145417[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_63668, undefined, t145417, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_63666, NM(191), SITE(97010))))))}; invoke(t145415, NM(205), SITE(97011), t145416, uint32_t(3)); }); });
Value c0_63672 = ({ const Value t145418[] = {({ Value t145419 = G.STRONG_1827; element(t145419, Jmod(double(i32(num(add(add(get(q2_63665, NM(78), SITE(97012)), d_63670), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_63668, undefined, t145418, uint32_t(1)); });
(void)({ const Value t145420 = P14_63667; ({ const Value t145421[] = {listed({listed({Value(((num(d_63670) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_63670) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_63670) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_63670) * 0.8) + 0.2)), Value(1.0)})}), c0_63672}; invoke(t145420, NM(203), SITE(97013), t145421, uint32_t(2)); }); });
}
}
(void)({ const Value t145422 = P14_63667; ({ const Value t145423[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t145424[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_63668, undefined, t145424, uint32_t(1)); })}; invoke(t145422, NM(203), SITE(97014), t145423, uint32_t(2)); }); });
{ double e_63673 = 0.0;
for (; (e_63673 < 3.0); (e_63673 = (e_63673 + 1.0))) {
(void)({ const Value t145426 = K_63664; ({ const Value t145427[] = {TX(1009), ({ Value t145428 = add(get(q2_63665, NM(81), SITE(97015)), Value(2.0)); add(t145428, Value((e_63673 * 0.7))); }), Value((num(get(q2_63665, NM(74), SITE(97016))) - 0.2)), made(SHAPE(1652), {Value((truthy(double(i32(e_63673) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t145429 = get(K_63664, NM(94), SITE(97017)); add(t145429, Value(e_63673)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t145430 = listed({TX(7356), TX(7357), TX(7208)}); element(t145430, e_63673); })})}; invoke(t145426, NM(914), SITE(97018), t145427, uint32_t(4)); }); });
} }
return undefined;
}
// snowline 73990
Value w10307(const Call& c) { Globals& G = *now_; (void)c;     Value d_63915 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t145802[] = {Value(std::fabs((Jmod(num(add(d_63915, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_28, undefined, t145802, uint32_t(3)); })))));
}
// function 74506
Value w10343(const Call& c) { (void)c;   const Value P14_63998 = c.fn->held_()[0]; const Value mat5_63999 = c.fn->held_()[1]; const Value S37_63997 = c.fn->held_()[2];   
{ double e_64002 = 0.0;
for (; (e_64002 < 8.0); (e_64002 = (e_64002 + 1.0))) {
(void)({ const Value t146080 = P14_63998; ({ const Value t146081[] = {Value(((-0.62) + (Jmod(e_64002, 4.0) * 0.4))), Value((1.24 + (double(i32(e_64002) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t146082[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_63999, undefined, t146082, uint32_t(1)); }), Value(false)}; invoke(t146080, NM(207), SITE(97365), t146081, uint32_t(5)); }); });
} }
(void)({ const Value t146083 = S37_63997; ({ const Value t146084[] = {Value((-1.3)), made(SHAPE(1613), {Value((-0.1)), Value(1.0), TX(608)})}; invoke(t146083, NM(96), SITE(97366), t146084, uint32_t(2)); }); });
return undefined;
}
// function 74815
Value w10387(const Call& c) { (void)c;   const double x_64174 = num(c.fn->held_()[0]); const double y_64176 = num(c.fn->held_()[1]);  Value __64179 = c[0]; Value k_64180 = c[1]; 
return listed({listed({Value((x_64174 + (num(k_64180) * 0.52))), Value(y_64176)}), listed({Value((x_64174 + (num(k_64180) * 0.52))), Value((y_64176 + 2.2))})});
}
// small5 75731
Value w10443(const Call& c) { Globals& G = *now_; (void)c;     Value K_64325 = c[0]; Value T4_64326 = c[1]; 
(void)({ const double t146756 = 0.9; set(get(K_64325, NM(99), SITE(97750)), NM(135), Value(t146756), SITE(97751)); t146756; });
return ({ const Value t146757[] = {K_64325, get(T4_64326, NM(0), SITE(97752)), get(T4_64326, NM(33), SITE(97753)), get(T4_64326, NM(191), SITE(97754)), get(T4_64326, NM(196), SITE(97755))}; call(G.pen4_1916, undefined, t146757, uint32_t(5)); });
}
// planted2 76205
Value w10479(const Call& c) { Globals& G = *now_; (void)c;     Value K_64472 = c[0]; Value X_64473 = c[1]; Value z_64474 = c[2]; 
return Value(less(({ const Value t146990[] = {get(get(K_64472, NM(90), SITE(97850)), NM(72), SITE(97851)), Value((1740.0 + (less(z_64474, Value(400.0), 1) ? 3.0 : (less(z_64474, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_64473) / ((num(z_64474) * 0.8) + 150.0)))}; call(G.noise_30, undefined, t146990, uint32_t(3)); }), Value((-0.12)), 1));
}
// whitechapel 76875
Value w10531(const Call& c) { Globals& G = *now_; (void)c;     Value K_64912 = c[0]; Value i_64913 = c[1]; Value T4_64914 = c[2]; 
const Value t148505 = T4_64914; needObject(t148505); Value r_64915 = get(t148505, NM(97), SITE(98751)); Value P14_64916 = ({ const Value t148506[] = {K_64912, i_64913, T4_64914}; call(G.begin_2153, undefined, t148506, uint32_t(3)); }); Value q2_64917 = ({ const Value t148507 = T4_64914; ({ const Value t148508[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t148507, NM(197), SITE(98752), t148508, uint32_t(1)); }); }); Value roof4_64918 = ({ const Value t148509 = T4_64914; ({ const Value t148510[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t148509, NM(197), SITE(98753), t148510, uint32_t(1)); }); });
(void)({ const Value t148511 = P14_64916; ({ const Value t148512[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_64917}; invoke(t148511, NM(204), SITE(98754), t148512, uint32_t(5)); }); });
(void)({ const Value t148513 = P14_64916; ({ const Value t148514[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof4_64918}; invoke(t148513, NM(203), SITE(98755), t148514, uint32_t(2)); }); });
(void)({ const Value t148515 = P14_64916; ({ const Value t148516[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_64917}; invoke(t148515, NM(204), SITE(98756), t148516, uint32_t(5)); }); });
(void)({ const Value t148517 = P14_64916; ({ const Value t148518[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof4_64918}; invoke(t148517, NM(203), SITE(98757), t148518, uint32_t(2)); }); });
(void)({ const Value t148519 = P14_64916; ({ const Value t148520[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_64917}; invoke(t148519, NM(204), SITE(98758), t148520, uint32_t(5)); }); });
(void)({ const Value t148521 = P14_64916; ({ const Value t148522[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof4_64918}; invoke(t148521, NM(203), SITE(98759), t148522, uint32_t(2)); }); });
(void)({ const Value t148523 = P14_64916; ({ const Value t148524[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t148523, NM(205), SITE(98760), t148524, uint32_t(1)); }); });
{ double e_64919 = 0.0;
for (; (e_64919 < 4.0); (e_64919 = (e_64919 + 1.0))) {
(void)({ const Value t148526 = P14_64916; ({ const Value t148527[] = {listed({listed({Value(((-1.6) + (e_64919 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_64919 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_64919 * 3.2))), Value(3.5), Value(((-0.4) + (e_64919 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_64919 * 3.2))), Value(1.2)})}), ({ const Value t148528[] = {K_64912, ({ const Value t148529[] = {Value(e_64919)}; call(r_64915, undefined, t148529, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane3_1915, undefined, t148528, uint32_t(3)); })}; invoke(t148526, NM(456), SITE(98761), t148527, uint32_t(2)); }); });
} }
(void)({ const Value t148530 = P14_64916; ({ const Value t148531[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t148532 = T4_64914; ({ const Value t148533[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t148532, NM(197), SITE(98762), t148533, uint32_t(1)); }); })}; invoke(t148530, NM(204), SITE(98763), t148531, uint32_t(5)); }); });
(void)({ Value t148536 = get(i_64913, NM(72), SITE(98764)); f2761(K_64912, P14_64916, Value(17.0), Value(11.0), t148536, ({ const Value t148534 = T4_64914; ({ const Value t148535[] = {listed({Value(82.0), Value(100.0), Value(64.0)})}; invoke(t148534, NM(197), SITE(98765), t148535, uint32_t(1)); }); }), TX(1907)); });
return undefined;
}
// function 76971
Value w10540(const Call& c) { (void)c;   const Value time_64976 = c.fn->held_()[0]; const double R3_64984 = num(c.fn->held_()[1]);  Value __64994 = c[0]; Value e_64995 = c[1]; 
double a2_64996 = ({ double t148826 = ((num(e_64995) / 8.0) * M_PI); (t148826 + (num(time_64976) * 0.06)); });
return listed({listed({Value((50.0 - (R3_64984 * std::cos(a2_64996)))), Value((27.0 - (R3_64984 * std::sin(a2_64996))))}), listed({Value((50.0 + (R3_64984 * std::cos(a2_64996)))), Value((27.0 + (R3_64984 * std::sin(a2_64996))))})});
}
// roof 77990
Value w10631(const Call& c) { Globals& G = *now_; (void)c;     Value K_65610 = c[0]; Value i_65611 = c[1]; Value B8_65612 = c[2]; Value T4_65613 = c[3]; Value box10_65614 = c[4]; 
Value P14_65615 = ({ const Value t150590[] = {K_65610, ({ const Value t150591 = B8_65612; ({ const Value t150592[] = {Value(0.0)}; invoke(t150591, NM(76), SITE(100120), t150592, uint32_t(1)); }); }), ({ const Value t150593 = B8_65612; ({ const Value t150594[] = {Value(0.0)}; invoke(t150593, NM(198), SITE(100121), t150594, uint32_t(1)); }); }), get(B8_65612, NM(191), SITE(100122)), get(T4_65613, NM(196), SITE(100123))}; call(G.pen4_1916, undefined, t150590, uint32_t(5)); }); Value F6_65616 = ({ const Value t150595[] = {Value(22.0)}; call(box10_65614, undefined, t150595, uint32_t(1)); }); double y_65617 = 4.9; const Value t150596 = K_65610; needObject(t150596); Value c2_65619 = get(t150596, NM(99), SITE(100124)); Value L2_65620 = get(t150596, NM(190), SITE(100125));
for (Walk t150597(listed({Value((-11.5)), Value(11.5)})); t150597.next();) { Value a2_65622 = t150597.now();
(void)({ const Value t150598 = P14_65615; ({ const Value t150599[] = {Value((num(a2_65622) - 0.3)), Value(0.0), Value(0.6), Value(y_65617), f10632(listed({Value(238.0), Value(236.0), Value(228.0)}), K_65610, T4_65613)}; invoke(t150598, NM(204), SITE(100126), t150599, uint32_t(5)); }); });
}
(void)({ const Value t150600 = c2_65619; invoke(t150600, NM(132), SITE(100127), nullptr, uint32_t(0)); });
(void)({ const Value t150601 = c2_65619; ({ const Value t150602[] = {({ const Value t150603 = B8_65612; ({ const Value t150604[] = {Value((-13.0))}; invoke(t150603, NM(76), SITE(100128), t150604, uint32_t(1)); }); }), ({ const Value t150605 = B8_65612; ({ const Value t150606[] = {Value(y_65617)}; invoke(t150605, NM(198), SITE(100129), t150606, uint32_t(1)); }); })}; invoke(t150601, NM(139), SITE(100130), t150602, uint32_t(2)); }); });
(void)({ const Value t150607 = c2_65619; ({ const Value t150608[] = {({ const Value t150609 = B8_65612; ({ const Value t150610[] = {Value(13.0)}; invoke(t150609, NM(76), SITE(100131), t150610, uint32_t(1)); }); }), ({ const Value t150611 = B8_65612; ({ const Value t150612[] = {Value(y_65617)}; invoke(t150611, NM(198), SITE(100132), t150612, uint32_t(1)); }); })}; invoke(t150607, NM(138), SITE(100133), t150608, uint32_t(2)); }); });
(void)({ const Value t150613 = c2_65619; ({ const Value t150614[] = {({ const Value t150615 = F6_65616; ({ const Value t150616[] = {Value(13.0)}; invoke(t150615, NM(76), SITE(100134), t150616, uint32_t(1)); }); }), ({ const Value t150617 = F6_65616; ({ const Value t150618[] = {Value(y_65617)}; invoke(t150617, NM(198), SITE(100135), t150618, uint32_t(1)); }); })}; invoke(t150613, NM(138), SITE(100136), t150614, uint32_t(2)); }); });
(void)({ const Value t150619 = c2_65619; ({ const Value t150620[] = {({ const Value t150621 = F6_65616; ({ const Value t150622[] = {Value((-13.0))}; invoke(t150621, NM(76), SITE(100137), t150622, uint32_t(1)); }); }), ({ const Value t150623 = F6_65616; ({ const Value t150624[] = {Value(y_65617)}; invoke(t150623, NM(198), SITE(100138), t150624, uint32_t(1)); }); })}; invoke(t150619, NM(138), SITE(100139), t150620, uint32_t(2)); }); });
(void)({ const Value t150625 = c2_65619; invoke(t150625, NM(137), SITE(100140), nullptr, uint32_t(0)); });
(void)({ const Value t150632 = ({ const Value t150626 = K_65610; ({ const Value t150627[] = {({ const Value t150628 = K_65610; ({ const Value t150629[] = {({ const Value t150630 = T4_65613; ({ const Value t150631[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t150630, NM(601), SITE(100141), t150631, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L2_65620, NM(179), SITE(100142)))))}; invoke(t150628, NM(189), SITE(100143), t150629, uint32_t(3)); }); })}; invoke(t150626, NM(188), SITE(100144), t150627, uint32_t(1)); }); }); set(c2_65619, NM(49), t150632, SITE(100145)); t150632; });
(void)({ const Value t150633 = c2_65619; invoke(t150633, NM(134), SITE(100146), nullptr, uint32_t(0)); });
(void)({ const Value t150634 = P14_65615; ({ const Value t150635[] = {Value((-13.6)), Value((y_65617 - 0.1)), Value(27.2), Value(1.4), f10632(listed({Value(242.0), Value(240.0), Value(232.0)}), K_65610, T4_65613)}; invoke(t150634, NM(204), SITE(100147), t150635, uint32_t(5)); }); });
(void)({ const Value t150636 = P14_65615; ({ const Value t150637[] = {Value((-13.6)), Value((y_65617 + 0.1)), Value(27.2), Value(0.28), ({ const Value t150638 = K_65610; ({ const Value t150639[] = {({ const Value t150640 = T4_65613; ({ const Value t150641[] = {get(T4_65613, NM(833), SITE(100148))}; invoke(t150640, NM(601), SITE(100149), t150641, uint32_t(1)); }); })}; invoke(t150638, NM(188), SITE(100150), t150639, uint32_t(1)); }); }), Value(false)}; invoke(t150636, NM(204), SITE(100151), t150637, uint32_t(6)); }); });
(void)({ const Value t150642 = P14_65615; ({ const Value t150643[] = {Value((-13.6)), Value((y_65617 + 0.5)), Value(27.2), Value(0.28), f10632(listed({Value(92.0), Value(160.0), Value(164.0)}), K_65610, T4_65613), Value(false)}; invoke(t150642, NM(204), SITE(100152), t150643, uint32_t(6)); }); });
(void)({ const Value t150644 = P14_65615; ({ const Value t150645[] = {TX(3828), Value(0.0), Value((y_65617 + 0.16)), Value(0.9), ({ const Value t150646 = K_65610; ({ const Value t150647[] = {({ const Value t150648 = K_65610; ({ const Value t150649[] = {({ const Value t150650 = T4_65613; ({ const Value t150651[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t150650, NM(601), SITE(100153), t150651, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t150652[] = {get(L2_65620, NM(179), SITE(100154)), Value(0.02), Value(0.5)}; call(G.ease_28, undefined, t150652, uint32_t(3)); })}; invoke(t150648, NM(189), SITE(100155), t150649, uint32_t(3)); }); })}; invoke(t150646, NM(188), SITE(100156), t150647, uint32_t(1)); }); })}; invoke(t150644, NM(60), SITE(100157), t150645, uint32_t(5)); }); });
(void)({ const Value t150653[] = {K_65610, P14_65615, listed({listed({listed({Value((-13.6)), Value((y_65617 + 1.32))}), listed({Value(13.6), Value((y_65617 + 1.32))})})}), ({ Value t150655 = G.NEON3_1911; element(t150655, ({ Value t150654 = G.TUBES_2148; element(t150654, Jmod(num(get(i_65611, NM(72), SITE(100158))), 3.0)); })); }), Value(1.3)}; call(G.tube4_1918, undefined, t150653, uint32_t(5)); });
if (less(get(L2_65620, NM(179), SITE(100159)), Value(0.01), 1)) {
{
(void)({ const Value t150659 = ({ const Value t150656 = K_65610; ({ const Value t150657[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t150658[] = {get(L2_65620, NM(179), SITE(100160)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t150658, uint32_t(3)); }))))}; invoke(t150656, NM(188), SITE(100161), t150657, uint32_t(2)); }); }); set(c2_65619, NM(49), t150659, SITE(100162)); t150659; });
{ double e_65623 = (-10.0);
for (; (e_65623 <= 10.0); (void)(e_65623 = (e_65623 + 4.0))) {
(void)({ const Value t150661 = c2_65619; ({ const Value t150662[] = {({ const Value t150663 = B8_65612; ({ const Value t150664[] = {Value(e_65623)}; invoke(t150663, NM(76), SITE(100163), t150664, uint32_t(1)); }); }), ({ const Value t150665 = B8_65612; ({ const Value t150666[] = {Value((y_65617 - 0.16))}; invoke(t150665, NM(198), SITE(100164), t150666, uint32_t(1)); }); }), Value((1.8 * num(get(B8_65612, NM(191), SITE(100165))))), Value(1.7)}; invoke(t150661, NM(235), SITE(100166), t150662, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// B3 78014
Value w10633(const Call& c) { (void)c;     Value w_65624 = c[0]; Value d_65625 = c[1]; Value h4_65626 = c[2]; Value m3_65627 = restArgs(c, 3); 
return made(SHAPE(1638), {listed({w_65624, d_65625, h4_65626}), m3_65627});
}
// ok 80568
Value w10847(const Call& c) { Globals& G = *now_; (void)c;     Value e_66979 = c[0]; 
return ({ const Value t154664 = ({ const Value t154663[] = {e_66979}; call(G.day14_2288, undefined, t154663, uint32_t(1)); }); !truthy(t154664) ? t154664 : Value(less(get(get(e_66979, NM(91), SITE(102317)), NM(69), SITE(102318)), Value(0.15), 0)); });
}
// function 80832
Value w10870(const Call& c) { Globals& G = *now_; (void)c;     Value e_67038 = c[0]; 
return ({ const Value t154711 = ({ const Value t154710[] = {e_67038}; call(G.day15_2292, undefined, t154710, uint32_t(1)); }); !truthy(t154711) ? t154711 : Value(less(get(get(e_67038, NM(91), SITE(102340)), NM(70), SITE(102341)), Value(14.0), 1)); });
}
// mixc2 81951
Value w10958(const Call& c) { Globals& G = *now_; (void)c;     Value a2_67258 = c[0]; Value b_67259 = c[1]; Value t_67260 = c[2]; 
return listed({({ const Value t155010[] = {element(a2_67258, 0.0), element(b_67259, 0.0), t_67260}; call(G.mix_26, undefined, t155010, uint32_t(3)); }), ({ const Value t155011[] = {element(a2_67258, 1.0), element(b_67259, 1.0), t_67260}; call(G.mix_26, undefined, t155011, uint32_t(3)); }), ({ const Value t155012[] = {element(a2_67258, 2.0), element(b_67259, 2.0), t_67260}; call(G.mix_26, undefined, t155012, uint32_t(3)); })});
}
// door2 82456
Value w11017(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67595 = c[0]; Value x_67596 = c[1]; Value w_67597 = c[2]; Value h4_67598 = c[3]; Value q2_67599 = c[4]; 
(void)({ const Value t155627 = B8_67595; ({ const Value t155628[] = {Value((num(x_67596) - 0.1)), Value(0.0), add(w_67597, Value(0.2)), add(h4_67598, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t155627, NM(204), SITE(102894), t155628, uint32_t(6)); }); });
(void)({ const Value t155629 = B8_67595; ({ const Value t155630[] = {x_67596, Value(0.0), w_67597, h4_67598, q2_67599, Value(0.5)}; invoke(t155629, NM(204), SITE(102895), t155630, uint32_t(6)); }); });
(void)({ const Value t155631 = B8_67595; ({ const Value t155632[] = {add(x_67596, Value((num(w_67597) * 0.2))), Value((num(h4_67598) * 0.55)), Value((num(w_67597) * 0.6)), Value((num(h4_67598) * 0.32)), ({ const Value t155633 = B8_67595; ({ const Value t155634[] = {G.WARM17_2357, Value(0.9), Value(0.4)}; invoke(t155633, NM(171), SITE(102896), t155634, uint32_t(3)); }); }), Value(0.4)}; invoke(t155631, NM(204), SITE(102897), t155632, uint32_t(6)); }); });
(void)({ const Value t155635 = B8_67595; ({ const Value t155636[] = {add(x_67596, Value((num(w_67597) * 0.85))), Value((num(h4_67598) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t155635, NM(207), SITE(102898), t155636, uint32_t(4)); }); });
return undefined;
}
// function 85750
Value w11214(const Call& c) { (void)c;   const Value v_68334 = c.fn->held_()[0];  Value i_68335 = c[0]; 
return ({ const Value t157311[] = {({ const Value t157312 = v_68334; ({ const Value t157313[] = {i_68335, add(i_68335, Value(2.0))}; invoke(t157312, NM(187), SITE(103857), t157313, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(103856)), undefined, t157311, uint32_t(2)); });
}
// boardWord 86111
Value w11238(const Call& c) { (void)c;     Value q2_68402 = c[0]; Value S37_68403 = c[1]; Value i_68404 = c[2]; Value k_68405 = c[3]; Value time_68406 = c[4]; 
bool pump_68407 = (std::fabs(num(element(get(S37_68403, NM(755), SITE(103906)), i_68404))) > 0.012);
return ({ Value t157415 = ({ Value t157414 = add(k_68405, Value(Jround(({ Value t157412 = element(get(S37_68403, NM(571), SITE(103907)), i_68404); (num(t157412) * (equal(k_68405, TX(2025)) ? 1013.0 : 300.0)); })))); add(t157414, (pump_68407 ? ({ Value t157413 = add(TX(2250), Value(Jsign(num(element(get(S37_68403, NM(755), SITE(103908)), i_68404))))); add(t157413, (equal(k_68405, TX(2025)) ? Value((Jmod((num(time_68406) * 2.0), 1.0) < 0.7)) : TX(26))); }) : TX(26))); }); add(t157415, (less(element(get(S37_68403, NM(1554), SITE(103909)), i_68404), Value(0.3), 1) ? TX(1957) : TX(26))); });
}
// waterfall 91669
Value w11582(const Call& c) { Globals& G = *now_; (void)c;     Value K_70418 = c[0]; Value i_70419 = c[1]; Value T4_70420 = c[2]; 
Value P14_70421 = ({ const Value t162032[] = {K_70418, T4_70420}; call(G.at6_2743, undefined, t162032, uint32_t(2)); }); const Value t162033 = K_70418; needObject(t162033); Value c2_70422 = get(t162033, NM(99), SITE(106443)); Value L2_70423 = get(t162033, NM(190), SITE(106444)); Value q2_70424 = get(T4_70420, NM(197), SITE(106445)); double H5_70425 = (34.0 + (26.0 * num(({ const Value t162034 = T4_70420; ({ const Value t162035[] = {Value(1.0)}; invoke(t162034, NM(97), SITE(106446), t162035, uint32_t(1)); }); })))); double W6_70426 = (5.0 + (4.0 * num(({ const Value t162036 = T4_70420; ({ const Value t162037[] = {Value(2.0)}; invoke(t162036, NM(97), SITE(106447), t162037, uint32_t(1)); }); })))); Value white2_70427 = ({ const Value t162038 = K_70418; ({ const Value t162039[] = {({ const Value t162040 = K_70418; ({ const Value t162041[] = {get(i_70419, NM(74), SITE(106448)), ({ const Value t162042 = get(K_70418, NM(190), SITE(106449)); ({ const Value t162043[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t162042, NM(229), SITE(106450), t162043, uint32_t(1)); }); })}; invoke(t162040, NM(248), SITE(106451), t162041, uint32_t(2)); }); }), Value(0.92)}; invoke(t162038, NM(188), SITE(106452), t162039, uint32_t(2)); }); });
(void)({ const Value t162044 = P14_70421; ({ const Value t162045[] = {listed({listed({Value((-74.0)), Value((-6.0))}), listed({Value((-52.0)), Value((H5_70425 * 0.3)), Value((-40.0)), Value((H5_70425 * 0.62))}), listed({Value((-20.0)), Value((H5_70425 * 1.16)), Value((-4.0)), Value((H5_70425 * 1.12))}), listed({Value(16.0), Value((H5_70425 * 1.2)), Value(40.0), Value((H5_70425 * 0.6))}), listed({Value(54.0), Value((H5_70425 * 0.3)), Value(78.0), Value((-6.0))})}), ({ const Value t162046[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(q2_70424, undefined, t162046, uint32_t(1)); })}; invoke(t162044, NM(456), SITE(106453), t162045, uint32_t(2)); }); });
{ double e_70429 = 0.0;
for (; (e_70429 < 26.0); (e_70429 = (e_70429 + 1.0))) {
{
double x_70430 = ((-66.0) + (e_70429 * 5.3));
if ((std::fabs(x_70430) > 17.0)) {
(void)({ const Value t162048[] = {K_70418, P14_70421, Value(x_70430), Value((10.0 + (7.0 * num(({ const Value t162049 = T4_70420; ({ const Value t162050[] = {Value((60.0 + e_70429))}; invoke(t162049, NM(97), SITE(106454), t162050, uint32_t(1)); }); }))))), (truthy(Jmod(e_70429, 3.0)) ? TX(2187) : TX(7786)), ({ const Value t162051[] = {({ Value t162052 = get(i_70419, NM(72), SITE(106455)); add(t162052, Value(e_70429)); }), Value(6.0)}; call(G.mod2_2693, undefined, t162051, uint32_t(2)); }), null, Value(Jmax(0.0, ((((H5_70425 * 1.02) * std::exp((-Jpow((x_70430 / 42.0), 2.0)))) - 7.0) - (6.0 * num(({ const Value t162053 = T4_70420; ({ const Value t162054[] = {Value((90.0 + e_70429))}; invoke(t162053, NM(97), SITE(106456), t162054, uint32_t(1)); }); }))))))}; call(G.grow2_2680, undefined, t162048, uint32_t(8)); });
}
}
} }
(void)({ const Value t162055 = P14_70421; ({ const Value t162056[] = {listed({listed({Value((-19.0)), Value((-4.0))}), listed({Value((-16.0)), Value((H5_70425 * 0.4))}), listed({Value((-12.0)), Value((H5_70425 * 0.8))}), listed({Value((-6.0)), Value((H5_70425 + 3.0))}), listed({Value(7.0), Value((H5_70425 + 4.0))}), listed({Value(14.0), Value((H5_70425 * 0.82))}), listed({Value(17.0), Value((H5_70425 * 0.4))}), listed({Value(21.0), Value((-4.0))})}), ({ const Value t162057[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_70424, undefined, t162057, uint32_t(1)); })}; invoke(t162055, NM(203), SITE(106457), t162056, uint32_t(2)); }); });
(void)({ const Value t162058 = P14_70421; ({ const Value t162059[] = {listed({listed({listed({Value((-12.0)), Value((H5_70425 * 0.7))}), listed({Value((-9.0)), Value((H5_70425 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H5_70425 * 0.74))}), listed({Value(10.0), Value((H5_70425 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H5_70425 * 0.4))}), listed({Value((-12.0)), Value((H5_70425 * 0.2))})})}), ({ const Value t162060[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_70424, undefined, t162060, uint32_t(1)); }), Value(1.0)}; invoke(t162058, NM(205), SITE(106458), t162059, uint32_t(3)); }); });
(void)({ const Value t162061 = P14_70421; ({ const Value t162062[] = {listed({listed({Value(((-W6_70426) / 2.0)), Value(H5_70425)}), listed({Value((W6_70426 / 2.0)), Value(H5_70425)}), listed({Value((W6_70426 * 0.62)), Value((H5_70425 * 0.5))}), listed({Value((W6_70426 * 0.8)), Value(0.0)}), listed({Value(((-W6_70426) * 0.8)), Value(0.0)}), listed({Value(((-W6_70426) * 0.56)), Value((H5_70425 * 0.5))})}), white2_70427, Value(false)}; invoke(t162061, NM(203), SITE(106459), t162062, uint32_t(3)); }); });
Value l_70428 = Value(array());
{ double e_70431 = 0.0;
for (; (e_70431 < 16.0); (e_70431 = (e_70431 + 1.0))) {
{
Value u_70432 = ({ Value t162064 = get(K_70418, NM(94), SITE(106460)); double t162065 = e_70431; f45(t162064, 0.5, t162065, Value(16.0), get(i_70419, NM(72), SITE(106461))); }); double x_70433 = (((num(({ const Value t162066 = T4_70420; ({ const Value t162067[] = {Value((20.0 + e_70431))}; invoke(t162066, NM(97), SITE(106462), t162067, uint32_t(1)); }); })) - 0.5) * W6_70426) * 1.1);
(void)({ const Value t162068 = l_70428; ({ const Value t162069[] = {listed({listed({Value(x_70433), Value((H5_70425 * (1.0 - num(u_70432))))}), listed({Value((x_70433 * 1.05)), Value(Jmax(0.0, ((H5_70425 * (1.0 - num(u_70432))) - 4.0)))})})}; invoke(t162068, NM(5), SITE(106463), t162069, uint32_t(1)); }); });
}
} }
(void)({ const Value t162070 = P14_70421; ({ const Value t162071[] = {l_70428, ({ const Value t162072 = K_70418; ({ const Value t162073[] = {({ const Value t162074 = K_70418; ({ const Value t162075[] = {get(i_70419, NM(74), SITE(106464)), ({ const Value t162076 = get(K_70418, NM(190), SITE(106465)); ({ const Value t162077[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t162076, NM(229), SITE(106466), t162077, uint32_t(1)); }); })}; invoke(t162074, NM(248), SITE(106467), t162075, uint32_t(2)); }); }), Value(0.7)}; invoke(t162072, NM(188), SITE(106468), t162073, uint32_t(2)); }); }), Value(1.0)}; invoke(t162070, NM(205), SITE(106469), t162071, uint32_t(3)); }); });
(void)({ const Value t162078[] = {K_70418, P14_70421, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_70419, NM(72), SITE(106470))}; call(G.steam_2688, undefined, t162078, uint32_t(8)); });
{ double e_70434 = 0.0;
for (; (e_70434 < 10.0); (e_70434 = (e_70434 + 1.0))) {
{
double x_70435 = ((e_70434 < 5.0) ? ((-26.0) + (e_70434 * 4.0)) : (10.0 + ((e_70434 - 5.0) * 4.0)));
(void)({ const Value t162080[] = {K_70418, P14_70421, Value(x_70435), Value((8.0 + (6.0 * num(({ const Value t162081 = T4_70420; ({ const Value t162082[] = {Value((40.0 + e_70434))}; invoke(t162081, NM(97), SITE(106471), t162082, uint32_t(1)); }); }))))), (truthy(Jmod(e_70434, 3.0)) ? TX(2187) : TX(2150)), ({ const Value t162083[] = {({ Value t162084 = get(i_70419, NM(72), SITE(106472)); add(t162084, Value(e_70434)); }), Value(6.0)}; call(G.mod2_2693, undefined, t162083, uint32_t(2)); }), null, Value((H5_70425 * (0.1 + (0.72 * ((e_70434 < 5.0) ? (e_70434 / 5.0) : (1.0 - ((e_70434 - 5.0) / 5.0)))))))}; call(G.grow2_2680, undefined, t162080, uint32_t(8)); });
}
} }
if (less(({ const Value t162085 = T4_70420; ({ const Value t162086[] = {Value(5.0)}; invoke(t162085, NM(97), SITE(106473), t162086, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t162087[] = {K_70418, P14_70421, Value(((-W6_70426) - 6.0)), Value(4.0), G.VERM_2624, Value(object())}; call(G.torii_2650, undefined, t162087, uint32_t(6)); });
}
}
return undefined;
}
// egrets 92819
Value w11689(const Call& c) { (void)c;     Value K_71164 = c[0]; Value q2_71165 = c[1]; Value T4_71166 = c[2]; 
double n3_71167 = (2.0 + double(i32((num(({ const Value t164243 = T4_71166; ({ const Value t164244[] = {Value(1.0)}; invoke(t164243, NM(97), SITE(107614), t164244, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_71168 = 0.0;
for (; (j_71168 < n3_71167); (j_71168 = (j_71168 + 1.0))) {
(void)({ const Value t164246 = K_71164; ({ const Value t164247[] = {TX(7295), ({ Value t164250 = get(q2_71165, NM(81), SITE(107615)); add(t164250, Value(((num(({ const Value t164248 = T4_71166; ({ const Value t164249[] = {Value((3.0 + j_71168))}; invoke(t164248, NM(97), SITE(107616), t164249, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t164253 = get(q2_71165, NM(74), SITE(107617)); (num(t164253) - (2.0 * num(({ const Value t164251 = T4_71166; ({ const Value t164252[] = {Value((14.0 + j_71168))}; invoke(t164251, NM(97), SITE(107618), t164252, uint32_t(1)); }); })))); })), made(SHAPE(1129), {Value((less(({ const Value t164254 = T4_71166; ({ const Value t164255[] = {Value((20.0 + j_71168))}; invoke(t164254, NM(97), SITE(107619), t164255, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7882), ((std::sin(({ double t164256 = (num(get(K_71164, NM(94), SITE(107621))) * 0.23); (t164256 + (j_71168 * 2.1)); })) > 0.7) ? Value((num(get(K_71164, NM(94), SITE(107620))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t164246, NM(914), SITE(107622), t164247, uint32_t(4)); }); });
} }
return undefined;
}
// truckshow 93180
Value w11728(const Call& c) { Globals& G = *now_; (void)c;     Value K_71441 = c[0]; Value q2_71442 = c[1]; Value T4_71443 = c[2]; 
Value H5_71444 = get(get(K_71441, NM(90), SITE(108095)), NM(338), SITE(108096)); Value P14_71445 = get(get(get(get(K_71441, NM(90), SITE(108097)), NM(62), SITE(108098)), NM(555), SITE(108099)), NM(229), SITE(108100));
{ double e_71446 = 0.0;
for (; (e_71446 < 1.0); (e_71446 = (e_71446 + 1.0))) {
(void)({ const Value t165081 = K_71441; ({ const Value t165082[] = {made(SHAPE(458), {TX(7915), add(Value(40.0), ({ const Value t165083[] = {get(q2_71442, NM(78), SITE(108101)), Value(60.0)}; call(G.mod2_2693, undefined, t165083, uint32_t(2)); })), ({ Value t165084 = get(q2_71442, NM(81), SITE(108102)); add(t165084, Value((e_71446 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P14_71445, ({ const Value t165085[] = {get(q2_71442, NM(78), SITE(108103)), lengthOf(P14_71445, SITE(108104))}; call(G.mod2_2693, undefined, t165085, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_71442, NM(74), SITE(108105)), H5_71444}; invoke(t165081, NM(1442), SITE(108106), t165082, uint32_t(3)); }); });
} }
return undefined;
}
// ribs2 93987
Value w11811(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71870 = c[0]; Value k_71871 = c[1]; Value X_71872 = c[2]; Value a2_71873 = c[3]; 
Value r_71874 = ({ const Value t166169[] = {sd_71870, k_71871, X_71872, a2_71873}; call(G.ridge5_2831, undefined, t166169, uint32_t(4)); });
return Value(({ double t166171 = ((num(r_71874) * num(r_71874)) * 0.62); (t166171 + ((0.38 * Jpow(num(({ const Value t166170[] = {sd_71870, add(k_71871, Value(31.0)), X_71872, Value((num(a2_71873) * 0.34))}; call(G.ridge5_2831, undefined, t166170, uint32_t(4)); })), 2.0)) * num(r_71874))); }));
}
// colourOf 94827
Value w11858(const Call& c) { Globals& G = *now_; (void)c;     Value f3_72040 = c[0]; 
if (!equal(Value(kindOf(f3_72040)), TX(86))) {
return ({ const Value t166418[] = {f3_72040}; call(G.parse_2872, undefined, t166418, uint32_t(1)); });
}
Value q2_72041 = ({ const Value t166419 = G.KNOWN_2870; ({ const Value t166420[] = {f3_72040}; invoke(t166419, NM(147), SITE(108835), t166420, uint32_t(1)); }); });
if (!truthy(q2_72041)) {
{
if (less(get(G.KNOWN_2870, NM(148), SITE(108836)), Value(4000.0), 1)) {
(void)({ const Value t166421 = G.KNOWN_2870; invoke(t166421, NM(149), SITE(108837), nullptr, uint32_t(0)); });
}
(void)({ const Value t166422 = G.KNOWN_2870; ({ const Value t166423[] = {f3_72040, (q2_72041 = ({ const Value t166424[] = {f3_72040}; call(G.parse_2872, undefined, t166424, uint32_t(1)); }))}; invoke(t166422, NM(150), SITE(108838), t166423, uint32_t(2)); }); });
}
}
return q2_72041;
}
// parse 94836
Value w11859(const Call& c) { Globals& G = *now_; (void)c;     Value f3_72042 = c[0]; 
if (!equal(Value(kindOf(f3_72042)), TX(86))) {
return listed({null, Value((truthy(({ const Value t166425 = G.SOFT3_2869; ({ const Value t166426[] = {f3_72042}; invoke(t166425, NM(10), SITE(108839), t166426, uint32_t(1)); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_72042, 0.0), TX(1325))) {
return listed({({ const Value t166427 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t166428[] = {Value(function(w11860, "", 1, {f3_72042}, 2))}; invoke(t166427, NM(41), SITE(108840), t166428, uint32_t(1)); }); }), Value((less(lengthOf(f3_72042, SITE(108843)), Value(7.0), 1) ? (num(({ const Value t166429[] = {({ const Value t166430 = f3_72042; ({ const Value t166431[] = {Value(7.0), Value(9.0)}; invoke(t166430, NM(187), SITE(108842), t166431, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(108841)), undefined, t166429, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_72043 = ({ const Value t166438 = ({ const Value t166436 = ({ const Value t166432 = f3_72042; ({ const Value t166433[] = {add(({ const Value t166434 = f3_72042; ({ const Value t166435[] = {TX(1378)}; invoke(t166434, NM(328), SITE(108844), t166435, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t166432, NM(187), SITE(108845), t166433, uint32_t(2)); }); }); ({ const Value t166437[] = {TX(25)}; invoke(t166436, NM(45), SITE(108846), t166437, uint32_t(1)); }); }); ({ const Value t166439[] = {global(NM(1012), SITE(108847))}; invoke(t166438, NM(41), SITE(108848), t166439, uint32_t(1)); }); });
return listed({({ const Value t166440 = q2_72043; ({ const Value t166441[] = {Value(0.0), Value(3.0)}; invoke(t166440, NM(187), SITE(108849), t166441, uint32_t(2)); }); }), ({ const Value t166442 = element(q2_72043, 3.0); !t166442.none() ? t166442 : Value(1.0); })});
}
// roofed 95487
Value w11906(const Call& c) { Globals& G = *now_; (void)c;     Value w_72230 = c[0]; Value s2_72231 = c[1]; 
return ({ const Value t166784 = ({ const Value t166783[] = {w_72230, s2_72231}; call(G.near8_2890, undefined, t166783, uint32_t(2)); }); ({ const Value t166785[] = {Value(function(w11907, "", 1, {s2_72231}, 2))}; invoke(t166784, NM(326), SITE(109157), t166785, uint32_t(1)); }); });
}
// over 96612
Value w12027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_72871 = c[0]; Value s2_72872 = c[1]; Value z_72873 = c[2]; 
double q2_72874 = 0.0;
for (Walk t167774(get(M6_72871, NM(1348), SITE(109878))); t167774.next();) { Value h4_72875 = t167774.now();
{
double d_72876 = (({ double t167775 = (num(s2_72872) - num(get(h4_72875, NM(100), SITE(109879)))); Jmin(t167775, (num(get(h4_72875, NM(169), SITE(109880))) - num(s2_72872))); }) + 18.0);
if (((d_72876 <= 0.0) || less(z_72873, add(get(h4_72875, NM(98), SITE(109881)), Value(60.0)), 1))) {
continue;
}
double u_72877 = Jmin(1.0, (num(z_72873) / num(get(h4_72875, NM(98), SITE(109882))))); double arch3_72878 = (equal(get(h4_72875, NM(9), SITE(109883)), TX(1964)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_72877) * u_72877)))) : (1.0 - ((0.28 * u_72877) * u_72877)));
(void)(q2_72874 = ({ double t167777 = q2_72874; Jmax(t167777, ((5.0 + (({ double t167776 = (num(get(h4_72875, NM(401), SITE(109884))) * arch3_72878); (t167776 * (1.0 - std::exp(((-d_72876) / (equal(get(h4_72875, NM(9), SITE(109885)), TX(1964)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_72874);
}
// veil 96740
Value w12051(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_73007 = c[0]; Value b_73008 = c[1]; Value c2_73009 = c[2]; Value d_73010 = c[3]; Value col_73011 = c[4]; Value ka_73012 = c[5]; Value t167960 = c[6]; if (t167960.undef()) t167960 = ka_73012; Value kb_73013 = t167960; Value t167961 = c[7]; if (t167961.undef()) t167961 = kb_73013; Value kc_73014 = t167961; Value t167962 = c[8]; if (t167962.undef()) t167962 = ka_73012; Value kd_73015 = t167962; 
Value q2_73016 = Value(function(w12052, "q2", 2, {col_73011, self}, 2));
(void)({ const Value t167963[] = {a2_73007, ka_73012}; call(q2_73016, undefined, t167963, uint32_t(2)); });
(void)({ const Value t167964[] = {b_73008, kb_73013}; call(q2_73016, undefined, t167964, uint32_t(2)); });
(void)({ const Value t167965[] = {c2_73009, kc_73014}; call(q2_73016, undefined, t167965, uint32_t(2)); });
(void)({ const Value t167966[] = {a2_73007, ka_73012}; call(q2_73016, undefined, t167966, uint32_t(2)); });
(void)({ const Value t167967[] = {c2_73009, kc_73014}; call(q2_73016, undefined, t167967, uint32_t(2)); });
(void)({ const Value t167968[] = {d_73010, kd_73015}; call(q2_73016, undefined, t167968, uint32_t(2)); });
return undefined;
}
// half5 96995
double f12126(Value s2_73391, Value d_73351) { 
return std::sqrt(Jmax(0.0, ({ double t168597 = Jpow((num(get(d_73351, NM(65), SITE(110313))) - 3.0), 2.0); (t168597 - Jpow((num(s2_73391) - num(get(d_73351, NM(1027), SITE(110314)))), 2.0)); })));
}
// function 97128
Value w12161(const Call& c) { (void)c;   const Value h4_73556 = c.fn->held_()[0];  Value s2_73574 = c[0]; 
return Value((less(s2_73574, add(get(h4_73556, NM(100), SITE(110458)), Value(12.0)), 1) && less(s2_73574, Value((num(get(h4_73556, NM(169), SITE(110459))) - 12.0)), 0)));
}
// function 97173
Value w12189(const Call& c) { (void)c;   const Value o_73669 = c.fn->held_()[0];  Value f3_73673 = c[0]; 
return Value((num(({ const Value t168915[] = {f3_73673}; call(o_73669, undefined, t168915, uint32_t(1)); })) - 3.0));
}
// P14 97248
Value f12218(double e_73802, double r_73803, Value pt_73798, Value f3_73799, Value o_73800, Value wd_73792) { 
Value p_73804 = ({ const Value t169033[] = {f3_73799, add(o_73800, Value(((std::sin(e_73802) * r_73803) * 34.0))), Value((-0.18))}; call(pt_73798, undefined, t169033, uint32_t(3)); }); double d_73805 = (((std::cos(e_73802) * r_73803) * num(wd_73792)) * 0.8);
return listed({({ Value t169034 = element(p_73804, 0.0); add(t169034, Value((num(get(f3_73799, NM(86), SITE(110610))) * d_73805))); }), element(p_73804, 1.0), Value(({ Value t169035 = element(p_73804, 2.0); (num(t169035) - (num(get(f3_73799, NM(99), SITE(110611))) * d_73805)); }))});
}
// crowd 97442
Value w12246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_73925 = c[0]; Value b_73926 = c[1]; 
Value w_73927 = get(get(self, NM(1122), SITE(110883)), NM(32), SITE(110884)); Value q2_73928 = get(self, NM(524), SITE(110885)); Value sd_73929 = ({ const Value t169272 = get(q2_73928, NM(72), SITE(110886)); truthy(t169272) ? t169272 : Value(1.0); }); double gap3_73930 = (equal(get(q2_73928, NM(9), SITE(110888)), TX(1964)) ? 46.0 : (equal(get(q2_73928, NM(9), SITE(110887)), TX(167)) ? 26.0 : 17.0));
{ Box* i_73931 = box(Value(0.0));
for (bool t169273 = false;; t169273 = true) { if (t169273) { i_73931 = box(i_73931->v); (i_73931->v = Value((num(i_73931->v) + 1.0)));
 } if (!less(i_73931->v, Value(12.0), 0)) break;
(void)({ const Value t169274 = get(self, NM(827), SITE(110889)); ({ const Value t169275[] = {add(TX(7978), i_73931->v), made(SHAPE(1815), {add(TX(7978), i_73931->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w12247, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_73931), 0)}, 2)), TX(653)})}; invoke(t169274, NM(150), SITE(110890), t169275, uint32_t(2)); }); });
} }
for (Walk t169276(listed({Value((-1.0)), Value(1.0)})); t169276.next();) { Value side7_73933 = t169276.now();
{ Box* i_73934 = box(Value(std::ceil((num(add(a2_73925, Value(30.0))) / gap3_73930))));
for (bool t169277 = false;; t169277 = true) { if (t169277) { i_73934 = box(i_73934->v); (i_73934->v = Value((num(i_73934->v) + 1.0)));
 } if (!({ double t169278 = (num(i_73934->v) * gap3_73930); (t169278 < (num(b_73926) - 30.0)); })) break;
{

if (less(f12248(0.0, sd_73929, side7_73933, i_73934), Value(0.3), 1)) {
continue;
}
double n3_73936 = (less(f12248(1.0, sd_73929, side7_73933, i_73934), Value(0.3), 0) ? 1.0 : (less(f12248(1.0, sd_73929, side7_73933, i_73934), Value(0.8), 0) ? 2.0 : 3.0)); double s0_73937 = (num(({ Value t169279 = i_73934->v; add(t169279, Value((0.8 * num(f12248(2.0, sd_73929, side7_73933, i_73934))))); })) * gap3_73930); double z0_73938 = (truthy(({ const bool t169281 = less(side7_73933, Value(0.0), 0); !t169281 ? Value(t169281) : get(({ const Value t169280[] = {w_73927, q2_73928, side7_73933}; call(G.linesOf_2972, undefined, t169280, uint32_t(3)); }), NM(1574), SITE(110891)); })) ? (less(f12248(3.0, sd_73929, side7_73933, i_73934), Value(0.5), 0) ? (41.4 + (5.4 * num(f12248(3.0, sd_73929, side7_73933, i_73934)))) : (50.2 + (1.6 * num(f12248(3.0, sd_73929, side7_73933, i_73934))))) : (42.0 + (9.0 * num(f12248(3.0, sd_73929, side7_73933, i_73934)))));
if (truthy(({ const Value t169284 = ({ const Value t169282 = get(q2_73928, NM(1027), SITE(110892)); !truthy(t169282) ? t169282 : Value((less(Value(s0_73937), add(get(q2_73928, NM(81), SITE(110893)), Value(40.0)), 0) || (s0_73937 > (num(get(q2_73928, NM(82), SITE(110894))) - 40.0)))); }); truthy(t169284) ? t169284 : lengthOf(({ const Value t169283[] = {w_73927, Value((s0_73937 - 3.0)), Value((s0_73937 + 3.0))}; call(G.locksNear_2323, undefined, t169283, uint32_t(3)); }), SITE(110895)); }))) {
continue;
}
{ double e_73940 = 0.0;
for (; (e_73940 < n3_73936); (e_73940 = (e_73940 + 1.0))) {
{
double s2_73941 = (s0_73937 + (e_73940 * 0.95)); double k_73942 = std::floor((s2_73941 / G.CHUNK_2955)); Value d_73943 = ({ const Value t169286 = get(self, NM(827), SITE(110896)); ({ const Value t169287[] = {add(TX(7978), Value(std::floor((12.0 * num(f12248((4.0 + e_73940), sd_73929, side7_73933, i_73934))))))}; invoke(t169286, NM(147), SITE(110897), t169287, uint32_t(1)); }); });
Value l_73944 = ({ const Value t169288 = get(self, NM(877), SITE(110898)); ({ const Value t169289[] = {Value(k_73942)}; invoke(t169288, NM(147), SITE(110899), t169289, uint32_t(1)); }); });
if (!truthy(l_73944)) {
(void)({ const Value t169290 = get(self, NM(877), SITE(110900)); ({ const Value t169291[] = {Value(k_73942), (l_73944 = Value(array()))}; invoke(t169290, NM(150), SITE(110901), t169291, uint32_t(2)); }); });
}
(void)({ const Value t169292 = l_73944; ({ const Value t169293[] = {made(SHAPE(1814), {d_73943, Value(s2_73941), Value((z0_73938 + (0.5 * double(i32(e_73940) & i32(1.0))))), add(({ const Value t169294 = w_73927; ({ const Value t169295[] = {Value(s2_73941)}; invoke(t169294, NM(338), SITE(110902), t169295, uint32_t(1)); }); }), Value(0.1)), side7_73933, Value((double(i32(e_73940) & i32(1.0)) == 1.0))})}; invoke(t169292, NM(5), SITE(110903), t169293, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// u 97596
double f12263(Value m3_74045, Value d_74024, Value e_74023, Value N8_74014) { 
return (num(({ Value t169483 = get(d_74024, NM(0), SITE(111078)); add(t169483, Value(({ double t169482 = ({ Value t169481 = (truthy(get(e_74023, NM(953), SITE(111081))) ? Value((num(({ Value t169480 = element(get(d_74024, NM(204), SITE(111079)), 0.0); add(t169480, element(get(d_74024, NM(204), SITE(111080)), 2.0)); })) - num(m3_74045))) : m3_74045); (num(t169481) - num(element(get(d_74024, NM(204), SITE(111082)), 0.0))); }); (t169482 * num(get(d_74024, NM(524), SITE(111083)))); }))); })) / num(N8_74014));
}
// across2 97660
Value f12283(Value key7_74144, double o_74145, double w_74146, double y_74147, double h4_74148, Value put5_74098, Value f3_74142, Value out7_74089) { 
return ({ const Value t169585[] = {key7_74144, f12276(f3_74142, Value((o_74145 - (w_74146 / 2.0))), Value(y_74147), out7_74089), f12276(f3_74142, Value((o_74145 + (w_74146 / 2.0))), Value(y_74147), out7_74089), f12276(f3_74142, Value((o_74145 + (w_74146 / 2.0))), Value((y_74147 + h4_74148)), out7_74089), f12276(f3_74142, Value((o_74145 - (w_74146 / 2.0))), Value((y_74147 + h4_74148)), out7_74089)}; call(put5_74098, undefined, t169585, uint32_t(5)); });
}
// mark 99475
Value w12373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_74426 = c[0]; Value x_74427 = c[1]; Value dark4_74428 = c[2]; Value kind3_74429 = c[3]; 
Value M6_74430 = get(self, NM(1122), SITE(111490));
if (((((less(n3_74426, Value(0.0), 3) && ({ Value t170042 = element(M6_74430, ((num(n3_74426) * 4.0) + 3.0)); equal(t170042, add(kind3_74429, Value(1.0))); })) && (std::fabs((num(element(M6_74430, ((num(n3_74426) * 4.0) + 2.0))) - num(dark4_74428))) < 0.12)) && less(x_74427, Value((num(element(M6_74430, ((num(n3_74426) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_74427) - num(element(M6_74430, ((num(n3_74426) * 4.0) + 1.0)))) < 6.0))) {
{
(void)({ double t170044 = ((num(n3_74426) * 4.0) + 1.0); ({ const double t170043 = Jmax(num(element(M6_74430, ((num(n3_74426) * 4.0) + 1.0))), num(x_74427)); put(M6_74430, Value(t170044), Value(t170043)); t170043; }); });
return n3_74426;
}
}
Value from3_74431 = (((less(n3_74426, Value(0.0), 3) && ({ Value t170045 = element(M6_74430, ((num(n3_74426) * 4.0) + 3.0)); equal(t170045, add(kind3_74429, Value(1.0))); })) && ((num(x_74427) - num(element(M6_74430, ((num(n3_74426) * 4.0) + 1.0)))) < 6.0)) ? element(M6_74430, ((num(n3_74426) * 4.0) + 1.0)) : Value((num(x_74427) - 0.12)));
(void)(n3_74426 = get(self, NM(29), SITE(111491)));
(void)({ const double t170047 = ({ Value t170046 = add(get(self, NM(29), SITE(111492)), Value(1.0)); Jmod(num(t170046), G.NM3_3058); }); set(self, NM(29), Value(t170047), SITE(111493)); t170047; });
(void)({ const Value t170048 = from3_74431; put(M6_74430, Value((num(n3_74426) * 4.0)), t170048); t170048; });
(void)({ const Value t170049 = x_74427; put(M6_74430, Value(((num(n3_74426) * 4.0) + 1.0)), t170049); t170049; });
(void)({ const Value t170050 = dark4_74428; put(M6_74430, Value(((num(n3_74426) * 4.0) + 2.0)), t170050); t170050; });
(void)({ double t170052 = ((num(n3_74426) * 4.0) + 3.0); ({ const Value t170051 = add(kind3_74429, Value(1.0)); put(M6_74430, Value(t170052), t170051); t170051; }); });
return n3_74426;
}
// function 100368
Value w12446(const Call& c) { (void)c;     Value v_74799 = c[0]; Value i2_74800 = c[1]; 
return add(v_74799, Value((num(i2_74800) * 7.0)));
}
// P14 100634
Value w12497(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_75044 = c.fn->held_()[0]; const Value X_75042 = c.fn->held_()[1]; const Value out7_74992 = c.fn->held_()[2]; const Value at11_74991 = c.fn->held_()[3]; const Value side7_75011 = c.fn->held_()[4];  Value o_75048 = c[0]; Value d_75049 = c[1]; 
double w_75050 = (num(d_75049) * (1.35 + (1.6 * (1.0 - num(({ const Value t171506[] = {o_75048, e_75044, add(e_75044, Value(5.0))}; call(G.ease_28, undefined, t171506, uint32_t(3)); })))))); Value c2_75051 = ({ const Value t171507 = self; ({ const Value t171508[] = {add(X_75042, Value(w_75050)), out7_74992}; invoke(t171507, NM(199), SITE(112643), t171508, uint32_t(2)); }); });
return ({ const Value t171509[] = {c2_75051, Value((num(side7_75011) * num(o_75048))), add((less(o_75048, add(e_75044, Value(0.7)), 0) ? get(c2_75051, NM(176), SITE(112644)) : ({ const Value t171510 = self; ({ const Value t171511[] = {c2_75051, side7_75011, o_75048, add(X_75042, Value(w_75050))}; invoke(t171510, NM(1172), SITE(112645), t171511, uint32_t(4)); }); })), Value(0.06))}; call(at11_74991, undefined, t171509, uint32_t(3)); });
}
// paint4 100804
Value f12529(Value at11_75254, Value draw4_75255, Value st4_75247, Value opt_75245, Value f3_75242, Value i_75239, Value old2_75244) { 
Value c2_75256 = ({ const Value t172106 = st4_75247; ({ const Value t172107[] = {({ Obj* t172108 = object(5); copyInto(t172108, at11_75254); copyInto(t172108, opt_75245); t172108->put(NM(107), Value((num(get(at11_75254, NM(107), SITE(113361))) * num(f3_75242)))); t172108->put(NM(929), Value(f12528(get(at11_75254, NM(929), SITE(113362)), f3_75242))); t172108->put(NM(969), ({ const Value t172109 = get(at11_75254, NM(969), SITE(113363)); !truthy(t172109) ? t172109 : Value(f12528(get(at11_75254, NM(969), SITE(113364)), f3_75242)); })); Value{t172108}; }), draw4_75255}; invoke(t172106, NM(229), SITE(113365), t172107, uint32_t(2)); }); });
if (truthy(c2_75256)) {
{
(void)({ const Value t172110 = get(c2_75256, NM(204), SITE(113366)); set(i_75239, NM(204), t172110, SITE(113367)); t172110; });
(void)({ const Value t172111 = get(st4_75247, NM(180), SITE(113368)); set(c2_75256, NM(180), t172111, SITE(113369)); t172111; });
}
} else {
(void)({ const bool t172112 = true; set(i_75239, NM(1660), Value(t172112), SITE(113370)); t172112; });
}
if (truthy(old2_75244)) {
(void)({ const Value t172113 = old2_75244; invoke(t172113, NM(445), SITE(113371), nullptr, uint32_t(0)); });
}
return c2_75256;
}
Value w12529(const Call& c) { (void)c; const Value st4_75247 = c.fn->held_()[0]; const Value opt_75245 = c.fn->held_()[1]; const Value f3_75242 = c.fn->held_()[2]; const Value i_75239 = c.fn->held_()[3]; const Value old2_75244 = c.fn->held_()[4]; return Value(f12529(c[0], c[1], st4_75247, opt_75245, f3_75242, i_75239, old2_75244)); }
// S37 100843
Value w12534(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_75239 = c.fn->held_()[0]; const Value out7_75240 = c.fn->held_()[1];  Value c5_75285 = c[0]; 
return ({ const Value t172120 = self; ({ const Value t172121[] = {Value((num(get(get(i_75239, NM(78), SITE(113380)), NM(81), SITE(113381))) - num(c5_75285))), out7_75240}; invoke(t172120, NM(199), SITE(113382), t172121, uint32_t(2)); }); });
}
// foot7 101012
Value f12560(Value X_75445, Value o_75446, double dx_75447, Value dy_75448, Value F6_75414, Value land_75420) { 
double r_75449 = 0.0; Value h4_75450 = F6_75414;
{ double e_75451 = 0.0;
for (; (e_75451 < 3.0); (e_75451 = (e_75451 + 1.0))) {
{
(void)(h4_75450 = Value(({ double t172317 = (num(F6_75414) - 0.05); Jmin(t172317, num(({ const Value t172316[] = {add(X_75445, Value((dx_75447 * r_75449))), add(o_75446, Value((num(dy_75448) * r_75449)))}; call(land_75420, undefined, t172316, uint32_t(2)); }))); })));
(void)(r_75449 = f12554(Jmax(0.0, (num(F6_75414) - num(h4_75450)))));
}
} }
return listed({add(X_75445, Value((dx_75447 * r_75449))), add(o_75446, Value((num(dy_75448) * r_75449))), Value((num(h4_75450) - 0.15))});
}
// lifeOf 101250
Value w12594(const Call& c) { Globals& G = *now_; (void)c;     Value p_75695 = c[0]; 
return Value(({ Value t172738 = ({ const Value t172736[] = {Value((num(p_75695) / 0.16))}; call(G.soft7_3135, undefined, t172736, uint32_t(1)); }); (num(t172738) * num(({ const Value t172737[] = {Value(((1.0 - num(p_75695)) / 0.2))}; call(G.soft7_3135, undefined, t172737, uint32_t(1)); }))); }));
}
// need3 102700
double f12662(double q2_75988, Value b2_75989, Value h4_75981, Value y02_75983) { 
double a3_75990 = (-9.0);
{ double i_75991 = 3.0;
for (; ({ double t173482 = i_75991; less(Value(t173482), lengthOf(get(h4_75981, NM(377), SITE(114703)), SITE(114704)), 0); }); (i_75991 = (i_75991 + 1.0))) {
(void)(a3_75990 = ({ double t173485 = a3_75990; Jmax(t173485, (num(({ double t173484 = (q2_75988 * num(add(Value((i_75991 * 0.05)), b2_75989))); add(Value(t173484), ({ Value t173483 = get(h4_75981, NM(377), SITE(114705)); element(t173483, i_75991); })); })) - num(y02_75983))); }));
} }
return a3_75990;
}
// ears2 102843
Value w12687(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76095 = c[0]; Value x_76096 = c[1]; Value y_76097 = c[2]; Value t173641 = c[3]; if (t173641.undef()) t173641 = Value(17.0); Value w_76098 = t173641; Value t173642 = c[4]; if (t173642.undef()) t173642 = Value(12.0); Value h4_76099 = t173642; Value t173643 = c[5]; if (t173643.undef()) t173643 = TX(2304); Value col_76100 = t173643; Value t173644 = c[6]; if (t173644.undef()) t173644 = Value(false); Value back4_76101 = t173644; 
(void)({ const Value t173645 = P14_76095; ({ const Value t173646[] = {glue({TX(2295), Value((num(x_76096) - 5.0)), TX(25), Value((num(y_76097) - (num(h4_76099) * 0.4))), TX(2296), add(x_76096, Value(5.0)), TX(25), Value((num(y_76097) - (num(h4_76099) * 0.1)))}), Value(3.4), TX(2304), Value(1.0)}; invoke(t173645, NM(1709), SITE(114748), t173646, uint32_t(4)); }); });
Value d_76102 = ({ const Value t173647[] = {listed({add(x_76096, Value(2.0)), Value((num(y_76097) - (num(h4_76099) / 2.0))), Value(4.0)}), listed({add(x_76096, w_76098), Value(((num(y_76097) - (num(h4_76099) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_76096, w_76098)) - 1.0)), add(y_76097, Value((num(h4_76099) / 2.0))), Value(4.0)}), listed({add(x_76096, Value(2.0)), Value((num(add(y_76097, Value((num(h4_76099) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_3161, undefined, t173647, uint32_t(4)); });
(void)({ const Value t173648 = P14_76095; ({ const Value t173649[] = {d_76102, col_76100}; invoke(t173648, NM(169), SITE(114749), t173649, uint32_t(2)); }); });
(void)({ const Value t173650 = P14_76095; ({ const Value t173651[] = {d_76102, Value((num(y_76097) - (num(h4_76099) / 2.0))), add(y_76097, Value((num(h4_76099) / 2.0))), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t173650, NM(1710), SITE(114750), t173651, uint32_t(4)); }); });
if (truthy(back4_76101)) {
(void)({ const Value t173652 = P14_76095; ({ const Value t173653[] = {({ const Value t173654[] = {listed({add(x_76096, Value(4.0)), Value(((num(y_76097) - (num(h4_76099) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_76096, w_76098)) - 2.0)), Value(((num(y_76097) - (num(h4_76099) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_76096, w_76098)) - 3.0)), Value((num(add(y_76097, Value((num(h4_76099) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_76096, Value(4.0)), Value((num(add(y_76097, Value((num(h4_76099) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_3161, undefined, t173654, uint32_t(4)); }), Value((num(y_76097) - (num(h4_76099) / 2.0))), add(y_76097, Value((num(h4_76099) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t173652, NM(1710), SITE(114751), t173653, uint32_t(4)); }); });
}
return undefined;
}
// lid 104091
Value w12771(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76319 = c[0]; 
(void)({ const Value t174866 = P14_76319; ({ const Value t174867[] = {({ const Value t174868[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_3161, undefined, t174868, uint32_t(5)); }), TX(2349), Value(0.85)}; invoke(t174866, NM(154), SITE(115094), t174867, uint32_t(3)); }); });
return undefined;
}
// function 104097
Value w12773(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76320 = c.fn->held_()[0];   
for (Walk t174898(listed({Value((-72.0)), Value((-40.0)), Value(18.0), Value(52.0)})); t174898.next();) { Value x_76322 = t174898.now();
(void)({ const Value t174899 = P14_76320; ({ const Value t174900[] = {({ const Value t174901[] = {x_76322, Value(210.0), add(x_76322, Value(24.0)), Value(246.0), Value(6.0)}; call(G.bx_3162, undefined, t174901, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t174899, NM(154), SITE(115102), t174900, uint32_t(3)); }); });
}
return undefined;
}
// lid 105602
Value w12889(const Call& c) { (void)c;     Value P14_76568 = c[0]; 
for (Walk t176366(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t176366.next();) { const Value t176367 = listOf(t176366.now()); Value a2_76569 = element(t176367, 0.0); Value b_76570 = element(t176367, 1.0);
{
(void)({ const Value t176368 = P14_76568; ({ const Value t176369[] = {glue({TX(8198), add(a2_76569, Value(9.0)), TX(8199), Value((num(a2_76569) - 6.0)), TX(8200), add(a2_76569, Value(20.0)), TX(8201), add(b_76570, Value(3.0))}), Value(6.0), TX(2349), Value(0.85)}; invoke(t176368, NM(156), SITE(115520), t176369, uint32_t(4)); }); });
(void)({ const Value t176370 = P14_76568; ({ const Value t176371[] = {glue({TX(8198), add(a2_76569, Value(6.0)), TX(8199), Value((num(a2_76569) - 9.0)), TX(8200), add(a2_76569, Value(17.0)), TX(8201), b_76570}), Value(1.0), TX(1408), Value(0.3)}; invoke(t176370, NM(156), SITE(115521), t176371, uint32_t(4)); }); });
}
}
return undefined;
}
// first 107240
Value w13008(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76904 = c[0]; 
(void)({ const Value t178331[] = {P14_76904, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire_3277, undefined, t178331, uint32_t(4)); });
Value d_76905 = ({ const Value t178332[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx_3162, undefined, t178332, uint32_t(5)); });
(void)({ const Value t178333 = P14_76904; ({ const Value t178334[] = {d_76905, TX(2318)}; invoke(t178333, NM(154), SITE(116169), t178334, uint32_t(2)); }); });
(void)({ const Value t178335 = P14_76904; ({ const Value t178336[] = {d_76905, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t178335, NM(192), SITE(116170), t178336, uint32_t(4)); }); });
(void)({ const Value t178337 = P14_76904; ({ const Value t178338[] = {d_76905, Value(0.6), TX(1408), Value(0.7)}; invoke(t178337, NM(156), SITE(116171), t178338, uint32_t(4)); }); });
(void)({ const Value t178339 = P14_76904; ({ const Value t178340[] = {({ const Value t178341[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx_3162, undefined, t178341, uint32_t(4)); }), TX(2336)}; invoke(t178339, NM(169), SITE(116172), t178340, uint32_t(2)); }); });
(void)({ const Value t178342 = P14_76904; ({ const Value t178343[] = {({ const Value t178344[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov_3163, undefined, t178344, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t178342, NM(169), SITE(116173), t178343, uint32_t(3)); }); });
return undefined;
}
// back 107406
Value w13023(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76931 = c[0]; 
Value d_76932 = ({ const Value t178532[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t178532, uint32_t(7)); });
(void)({ const Value t178533 = P14_76931; ({ const Value t178534[] = {d_76932, Value(0.8), TX(2299), Value(0.8)}; invoke(t178533, NM(156), SITE(116227), t178534, uint32_t(4)); }); });
(void)({ const Value t178535 = P14_76931; ({ const Value t178536[] = {d_76932, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t178535, NM(192), SITE(116228), t178536, uint32_t(4)); }); });
for (Walk t178537(listed({Value(100.0), Value(136.0)})); t178537.next();) { Value y_76934 = t178537.now();
(void)({ const Value t178538 = P14_76931; ({ const Value t178539[] = {glue({TX(8334), y_76934, TX(8335), y_76934}), Value(1.2), TX(2299), Value(0.7)}; invoke(t178538, NM(156), SITE(116229), t178539, uint32_t(4)); }); });
}
(void)({ const Value t178540 = P14_76931; ({ const Value t178541[] = {({ const Value t178542[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx_3162, undefined, t178542, uint32_t(5)); }), TX(2304)}; invoke(t178540, NM(154), SITE(116230), t178541, uint32_t(2)); }); });
(void)({ const Value t178543 = P14_76931; ({ const Value t178544[] = {({ const Value t178545[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx_3162, undefined, t178545, uint32_t(5)); }), TX(2349)}; invoke(t178543, NM(169), SITE(116231), t178544, uint32_t(2)); }); });
Value h4_76933 = TX(8336);
(void)({ const Value t178546 = P14_76931; ({ const Value t178547[] = {h4_76933, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t178546, NM(156), SITE(116232), t178547, uint32_t(4)); }); });
(void)({ const Value t178548 = P14_76931; ({ const Value t178549[] = {h4_76933, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t178548, NM(156), SITE(116233), t178549, uint32_t(4)); }); });
(void)({ const Value t178550[] = {P14_76931, TX(23), ({ const Value t178551[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx_3162, undefined, t178551, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178550, uint32_t(3)); });
(void)({ const Value t178552[] = {P14_76931, TX(1711), ({ const Value t178553[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx_3162, undefined, t178553, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178552, uint32_t(3)); });
(void)({ const Value t178554[] = {P14_76931, ({ const Value t178555[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx_3162, undefined, t178555, uint32_t(4)); }), Value(function(w13024, "", 0, {P14_76931}, 2))}; call(G.inside7_3169, undefined, t178554, uint32_t(3)); });
(void)({ const Value t178556 = P14_76931; ({ const Value t178557[] = {({ const Value t178558[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan_3164, undefined, t178558, uint32_t(5)); }), TX(2304)}; invoke(t178556, NM(154), SITE(116234), t178557, uint32_t(2)); }); });
(void)({ const Value t178559[] = {P14_76931, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents_3225, undefined, t178559, uint32_t(6)); });
(void)f4090(P14_76931);
return undefined;
}
// bonnet 107901
Value w13072(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77050 = c[0]; 
Value d_77051 = ({ const Value t179167[] = {TX(8425)}; call(G.s_3291, undefined, t179167, uint32_t(1)); });
(void)({ const Value t179168 = P14_77050; ({ const Value t179169[] = {d_77051}; invoke(t179168, NM(154), SITE(116430), t179169, uint32_t(1)); }); });
(void)({ const Value t179170 = P14_77050; ({ const Value t179171[] = {d_77051, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1400), Value(0.6)}), listed({Value(0.6), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t179170, NM(192), SITE(116431), t179171, uint32_t(4)); }); });
(void)({ const Value t179172 = P14_77050; ({ const Value t179173[] = {({ const Value t179174[] = {TX(8426)}; call(G.s_3291, undefined, t179174, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179172, NM(156), SITE(116432), t179173, uint32_t(4)); }); });
(void)({ const Value t179175 = P14_77050; ({ const Value t179176[] = {({ const Value t179177[] = {TX(8427)}; call(G.s_3291, undefined, t179177, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179175, NM(156), SITE(116433), t179176, uint32_t(4)); }); });
return undefined;
}
// LIT4 110030
Value w13161(const Call& c) { (void)c;     Value P14_77676 = c[0]; 
return Value((equal(get(get(P14_77676, NM(80), SITE(117930)), NM(180), SITE(117931)), TX(8012)) || less(({ Value t183557; t183557 = ({ const Value t183558 = get(get(P14_77676, NM(80), SITE(117932)), NM(180), SITE(117933)); if (t183558.none()) goto L183556; get(t183558, NM(423), SITE(117934)); }); L183556: t183557; }), Value(0.25), 1)));
}
// front 111395
Value w13216(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77947 = c[0]; 
(void)({ const Value t186441 = P14_77947; ({ const Value t186442[] = {({ const Value t186443[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box5_3321, undefined, t186443, uint32_t(4)); }), TX(1408)}; invoke(t186441, NM(154), SITE(118898), t186442, uint32_t(2)); }); });
(void)({ const Value t186444 = P14_77947; ({ const Value t186445[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t186444, NM(513), SITE(118899), t186445, uint32_t(3)); }); });
Value b_77948 = ({ const Value t186446[] = {TX(9848)}; call(G.half2_3316, undefined, t186446, uint32_t(1)); });
(void)({ const Value t186447[] = {P14_77947, b_77948, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint2_3323, undefined, t186447, uint32_t(6)); });
(void)({ const Value t186448 = P14_77947; ({ const Value t186449[] = {({ const Value t186450[] = {TX(9849)}; call(G.half2_3316, undefined, t186450, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.25), TX(1339), Value(0.08)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t186448, NM(192), SITE(118900), t186449, uint32_t(4)); }); });
(void)({ const Value t186451 = P14_77947; ({ const Value t186452[] = {({ const Value t186453[] = {TX(9850)}; call(G.arch_3317, undefined, t186453, uint32_t(1)); }), Value(0.7), TX(1407), Value(0.55)}; invoke(t186451, NM(156), SITE(118901), t186452, uint32_t(4)); }); });
(void)({ const Value t186454[] = {P14_77947, ({ const Value t186455[] = {TX(9851)}; call(G.half2_3316, undefined, t186455, uint32_t(1)); }), ({ const Value t186456[] = {TX(9852)}; call(G.half2_3316, undefined, t186456, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane5_3325, undefined, t186454, uint32_t(5)); });
(void)({ const Value t186457 = P14_77947; ({ const Value t186458[] = {({ const Value t186459[] = {TX(9853)}; call(G.shut_3318, undefined, t186459, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t186457, NM(169), SITE(118902), t186458, uint32_t(3)); }); });
(void)({ const Value t186460 = P14_77947; ({ const Value t186461[] = {({ const Value t186462[] = {Value((-7.4)), Value(119.6), Value(14.8), Value(6.0), Value(1.6)}; call(G.box5_3321, undefined, t186462, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t186460, NM(154), SITE(118903), t186461, uint32_t(3)); }); });
(void)({ const Value t186463 = P14_77947; ({ const Value t186464[] = {({ const Value t186465[] = {TX(9854)}; call(G.shut_3318, undefined, t186465, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.8)}; invoke(t186463, NM(156), SITE(118904), t186464, uint32_t(4)); }); });
(void)({ const Value t186466 = P14_77947; ({ const Value t186467[] = {({ const Value t186468[] = {TX(9855)}; call(G.run4_3319, undefined, t186468, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t186466, NM(156), SITE(118905), t186467, uint32_t(4)); }); });
(void)({ const Value t186469 = P14_77947; ({ const Value t186470[] = {({ const Value t186471[] = {TX(9856)}; call(G.run4_3319, undefined, t186471, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t186469, NM(156), SITE(118906), t186470, uint32_t(4)); }); });
(void)({ const Value t186472 = P14_77947; ({ const Value t186473[] = {({ const Value t186474[] = {TX(9857)}; call(G.half2_3316, undefined, t186474, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(1339), Value(0.12)}), listed({Value(0.5), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.46)})})}; invoke(t186472, NM(192), SITE(118907), t186473, uint32_t(4)); }); });
(void)({ const Value t186475 = P14_77947; ({ const Value t186476[] = {({ const Value t186477[] = {TX(9858)}; call(G.arch_3317, undefined, t186477, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t186475, NM(156), SITE(118908), t186476, uint32_t(4)); }); });
(void)({ const Value t186478 = P14_77947; ({ const Value t186479[] = {({ const Value t186480[] = {TX(9859)}; call(G.run4_3319, undefined, t186480, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t186478, NM(1709), SITE(118909), t186479, uint32_t(4)); }); });
(void)({ const Value t186481 = P14_77947; ({ const Value t186482[] = {({ const Value t186483[] = {TX(9860)}; call(G.arch_3317, undefined, t186483, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t186481, NM(156), SITE(118910), t186482, uint32_t(4)); }); });
(void)({ const Value t186484 = P14_77947; ({ const Value t186485[] = {({ const Value t186486[] = {TX(9861)}; call(G.shut_3318, undefined, t186486, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t186484, NM(1710), SITE(118911), t186485, uint32_t(4)); }); });
(void)({ const Value t186487 = P14_77947; ({ const Value t186488[] = {({ const Value t186489[] = {TX(9862)}; call(G.half2_3316, undefined, t186489, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.06)})})}; invoke(t186487, NM(192), SITE(118912), t186488, uint32_t(4)); }); });
(void)({ const Value t186490 = P14_77947; ({ const Value t186491[] = {({ const Value t186492[] = {TX(9862)}; call(G.half2_3316, undefined, t186492, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t186490, NM(156), SITE(118913), t186491, uint32_t(4)); }); });
(void)({ const Value t186493 = P14_77947; ({ const Value t186494[] = {({ const Value t186495[] = {TX(9863)}; call(G.half2_3316, undefined, t186495, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t186493, NM(192), SITE(118914), t186494, uint32_t(4)); }); });
(void)({ const Value t186496 = P14_77947; ({ const Value t186497[] = {({ const Value t186498[] = {TX(9864)}; call(G.half2_3316, undefined, t186498, uint32_t(1)); }), TX(1408)}; invoke(t186496, NM(154), SITE(118915), t186497, uint32_t(2)); }); });
{ double y_77950 = 50.6;
for (; (y_77950 < 64.0); (void)(y_77950 = (y_77950 + 2.3))) {
(void)({ const Value t186500 = P14_77947; ({ const Value t186501[] = {glue({TX(2295), ({ const Value t186502[] = {Value(((-45.6) + ((y_77950 - 50.0) * 0.2)))}; call(G.R_3312, undefined, t186502, uint32_t(1)); }), TX(25), ({ const Value t186503[] = {Value(y_77950)}; call(G.R_3312, undefined, t186503, uint32_t(1)); }), TX(8438), ({ const Value t186504[] = {Value((45.6 - ((y_77950 - 50.0) * 0.2)))}; call(G.R_3312, undefined, t186504, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t186500, NM(156), SITE(118916), t186501, uint32_t(4)); }); });
} }
{ double x_77951 = 5.6;
for (; (x_77951 < 44.0); (void)(x_77951 = (x_77951 + 5.6))) {
(void)({ const Value t186506 = P14_77947; ({ const Value t186507[] = {glue({TX(2295), ({ const Value t186508[] = {Value(x_77951)}; call(G.R_3312, undefined, t186508, uint32_t(1)); }), TX(9865), ({ const Value t186509[] = {Value((x_77951 * 0.97))}; call(G.R_3312, undefined, t186509, uint32_t(1)); }), TX(9866)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t186506, NM(1709), SITE(118917), t186507, uint32_t(4)); }); });
} }
(void)({ const Value t186510 = P14_77947; ({ const Value t186511[] = {({ const Value t186512[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov2_3320, undefined, t186512, uint32_t(3)); }), TX(1339), Value(0.3)}; invoke(t186510, NM(169), SITE(118918), t186511, uint32_t(3)); }); });
(void)({ const Value t186513 = P14_77947; ({ const Value t186514[] = {({ const Value t186515[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov2_3320, undefined, t186515, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t186513, NM(1709), SITE(118919), t186514, uint32_t(4)); }); });
(void)({ const Value t186516 = P14_77947; ({ const Value t186517[] = {({ const Value t186518[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3320, undefined, t186518, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(1407)})})}; invoke(t186516, NM(1710), SITE(118920), t186517, uint32_t(4)); }); });
(void)({ const Value t186519 = P14_77947; ({ const Value t186520[] = {({ const Value t186521[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3320, undefined, t186521, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.5)}; invoke(t186519, NM(1709), SITE(118921), t186520, uint32_t(4)); }); });
(void)({ const Value t186522 = P14_77947; ({ const Value t186523[] = {TX(166), ({ const Value t186524[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3320, undefined, t186524, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t186522, NM(217), SITE(118922), t186523, uint32_t(3)); }); });
(void)({ const Value t186525 = P14_77947; ({ const Value t186526[] = {({ const Value t186527[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3320, undefined, t186527, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1408), Value(0.26)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t186525, NM(1710), SITE(118923), t186526, uint32_t(4)); }); });
for (Walk t186528(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t186528.next();) { Value x_77952 = t186528.now();
(void)({ const Value t186529 = P14_77947; ({ const Value t186530[] = {glue({TX(2295), x_77952, TX(25), ({ const Value t186531[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_77952) - 60.0), 2.0)))))}; call(G.R_3312, undefined, t186531, uint32_t(1)); }), TX(8782), ({ const Value t186532[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_77952) - 60.0), 2.0)))))}; call(G.R_3312, undefined, t186532, uint32_t(1)); })}), Value(0.22), TX(2304), Value(0.4)}; invoke(t186529, NM(1709), SITE(118924), t186530, uint32_t(4)); }); });
}
(void)({ const Value t186533 = P14_77947; ({ const Value t186534[] = {({ const Value t186535[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box5_3321, undefined, t186535, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t186533, NM(169), SITE(118925), t186534, uint32_t(3)); }); });
(void)({ const Value t186536 = P14_77947; ({ const Value t186537[] = {TX(1711), ({ const Value t186538[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box5_3321, undefined, t186538, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t186536, NM(217), SITE(118926), t186537, uint32_t(3)); }); });
Value u_77949 = ({ const Value t186539[] = {TX(9845)}; call(G.half2_3316, undefined, t186539, uint32_t(1)); });
(void)({ const Value t186540 = P14_77947; ({ const Value t186541[] = {u_77949, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t186540, NM(192), SITE(118927), t186541, uint32_t(4)); }); });
(void)({ const Value t186542 = P14_77947; ({ const Value t186543[] = {u_77949, Value(0.4), TX(1408), Value(0.7)}; invoke(t186542, NM(156), SITE(118928), t186543, uint32_t(4)); }); });
(void)({ const Value t186544 = P14_77947; ({ const Value t186545[] = {({ const Value t186546[] = {TX(9846)}; call(G.arch_3317, undefined, t186546, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t186544, NM(156), SITE(118929), t186545, uint32_t(4)); }); });
(void)({ const Value t186547 = P14_77947; ({ const Value t186548[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t186547, NM(542), SITE(118930), t186548, uint32_t(4)); }); });
(void)({ const Value t186549 = P14_77947; ({ const Value t186550[] = {({ const Value t186551[] = {TX(9867)}; call(G.run4_3319, undefined, t186551, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.65)}; invoke(t186549, NM(1709), SITE(118931), t186550, uint32_t(4)); }); });
return undefined;
}
// bonnet 111844
Value w13230(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78028 = c[0]; 
(void)({ const Value t187346 = P14_78028; ({ const Value t187347[] = {({ const Value t187348[] = {TX(9990)}; call(G.run4_3319, undefined, t187348, uint32_t(1)); }), Value(1.6), TX(1407), Value(1.0)}; invoke(t187346, NM(1709), SITE(119195), t187347, uint32_t(4)); }); });
(void)({ const Value t187349 = P14_78028; ({ const Value t187350[] = {({ const Value t187351[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3320, undefined, t187351, uint32_t(3)); }), TX(2317)}; invoke(t187349, NM(169), SITE(119196), t187350, uint32_t(2)); }); });
(void)({ const Value t187352 = P14_78028; ({ const Value t187353[] = {({ const Value t187354[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3320, undefined, t187354, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(2317)}), listed({Value(1.0), TX(1551), Value(0.7)})})}; invoke(t187352, NM(1710), SITE(119197), t187353, uint32_t(4)); }); });
(void)({ const Value t187355 = P14_78028; ({ const Value t187356[] = {({ const Value t187357[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3320, undefined, t187357, uint32_t(3)); }), TX(2317)}; invoke(t187355, NM(169), SITE(119198), t187356, uint32_t(2)); }); });
(void)({ const Value t187358 = P14_78028; ({ const Value t187359[] = {({ const Value t187360[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3320, undefined, t187360, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(1407)})})}; invoke(t187358, NM(1710), SITE(119199), t187359, uint32_t(4)); }); });
Value h4_78029 = ({ const Value t187361[] = {TX(9991)}; call(G.half2_3316, undefined, t187361, uint32_t(1)); });
(void)({ const Value t187362 = P14_78028; ({ const Value t187363[] = {h4_78029, TX(1407)}; invoke(t187362, NM(154), SITE(119200), t187363, uint32_t(2)); }); });
(void)({ const Value t187364 = P14_78028; ({ const Value t187365[] = {h4_78029, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(1407)}), listed({Value(1.0), TX(1551)})})}; invoke(t187364, NM(192), SITE(119201), t187365, uint32_t(4)); }); });
(void)({ const Value t187366 = P14_78028; ({ const Value t187367[] = {h4_78029, Value(0.4), TX(1408), Value(0.5)}; invoke(t187366, NM(156), SITE(119202), t187367, uint32_t(4)); }); });
return undefined;
}
// bonnet 115476
Value w13390(const Call& c) { (void)c;     Value P14_78938 = c[0]; 
(void)({ const Value t193582 = P14_78938; ({ const Value t193583[] = {TX(11240), TX(1408)}; invoke(t193582, NM(154), SITE(121593), t193583, uint32_t(2)); }); });
Value d_78939 = TX(11241);
(void)({ const Value t193584 = P14_78938; ({ const Value t193585[] = {d_78939, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.5), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t193584, NM(192), SITE(121594), t193585, uint32_t(4)); }); });
(void)({ const Value t193586 = P14_78938; ({ const Value t193587[] = {d_78939, Value(0.35), TX(2299), Value(0.5)}; invoke(t193586, NM(156), SITE(121595), t193587, uint32_t(4)); }); });
(void)({ const Value t193588 = P14_78938; ({ const Value t193589[] = {TX(11242), TX(1408)}; invoke(t193588, NM(154), SITE(121596), t193589, uint32_t(2)); }); });
(void)({ const Value t193590 = P14_78938; ({ const Value t193591[] = {TX(11243), Value(1.2), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0)}; invoke(t193590, NM(156), SITE(121597), t193591, uint32_t(4)); }); });
return undefined;
}
// front 118512
Value w13494(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79705 = c[0]; 
(void)({ const Value t199181 = P14_79705; ({ const Value t199182[] = {({ const Value t199183[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box5_3321, undefined, t199183, uint32_t(4)); }), TX(1408)}; invoke(t199181, NM(154), SITE(123655), t199182, uint32_t(2)); }); });
(void)({ const Value t199184 = P14_79705; ({ const Value t199185[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t199184, NM(513), SITE(123656), t199185, uint32_t(3)); }); });
(void)({ const Value t199186[] = {P14_79705, ({ const Value t199187[] = {G.E54f_3461}; call(G.half2_3316, undefined, t199187, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint2_3323, undefined, t199186, uint32_t(6)); });
Value T4_79706 = ({ const Value t199188[] = {TX(12332)}; call(G.half2_3316, undefined, t199188, uint32_t(1)); });
(void)({ const Value t199189 = P14_79705; ({ const Value t199190[] = {T4_79706, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199189, NM(154), SITE(123657), t199190, uint32_t(2)); }); });
(void)({ const Value t199191 = P14_79705; ({ const Value t199192[] = {T4_79706, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t199191, NM(192), SITE(123658), t199192, uint32_t(4)); }); });
(void)({ const Value t199193[] = {P14_79705, ({ const Value t199194[] = {TX(12333)}; call(G.half2_3316, undefined, t199194, uint32_t(1)); }), ({ const Value t199195[] = {TX(12334)}; call(G.half2_3316, undefined, t199195, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane5_3325, undefined, t199193, uint32_t(5)); });
(void)({ const Value t199196 = P14_79705; ({ const Value t199197[] = {({ const Value t199198[] = {TX(12335)}; call(G.shut_3318, undefined, t199198, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t199196, NM(169), SITE(123659), t199197, uint32_t(3)); }); });
(void)({ const Value t199199 = P14_79705; ({ const Value t199200[] = {({ const Value t199201[] = {TX(12336)}; call(G.shut_3318, undefined, t199201, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t199199, NM(169), SITE(123660), t199200, uint32_t(3)); }); });
(void)({ const Value t199202 = P14_79705; ({ const Value t199203[] = {({ const Value t199204[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(5.0), Value(1.8)}; call(G.box5_3321, undefined, t199204, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t199202, NM(154), SITE(123661), t199203, uint32_t(3)); }); });
(void)({ const Value t199205 = P14_79705; ({ const Value t199206[] = {({ const Value t199207[] = {TX(12337)}; call(G.run4_3319, undefined, t199207, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t199205, NM(156), SITE(123662), t199206, uint32_t(4)); }); });
(void)({ const Value t199208 = P14_79705; ({ const Value t199209[] = {({ const Value t199210[] = {TX(12338)}; call(G.run4_3319, undefined, t199210, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t199208, NM(156), SITE(123663), t199209, uint32_t(4)); }); });
(void)({ const Value t199211 = P14_79705; ({ const Value t199212[] = {({ const Value t199213[] = {TX(12339)}; call(G.half2_3316, undefined, t199213, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.36), TX(1339), Value(0.5)}), listed({Value(0.5), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.16)})})}; invoke(t199211, NM(192), SITE(123664), t199212, uint32_t(4)); }); });
(void)({ const Value t199214 = P14_79705; ({ const Value t199215[] = {({ const Value t199216[] = {TX(12340)}; call(G.shut_3318, undefined, t199216, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t199214, NM(1710), SITE(123665), t199215, uint32_t(4)); }); });
(void)({ const Value t199217 = P14_79705; ({ const Value t199218[] = {({ const Value t199219[] = {TX(12341)}; call(G.arch_3317, undefined, t199219, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t199217, NM(156), SITE(123666), t199218, uint32_t(4)); }); });
(void)({ const Value t199220 = P14_79705; ({ const Value t199221[] = {({ const Value t199222[] = {TX(12342)}; call(G.run4_3319, undefined, t199222, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t199220, NM(1709), SITE(123667), t199221, uint32_t(4)); }); });
Value lid6_79707 = ({ const Value t199223[] = {TX(12343)}; call(G.shut_3318, undefined, t199223, uint32_t(1)); });
if (truthy(({ const Value t199224[] = {P14_79705}; call(G.LIT4_3331, undefined, t199224, uint32_t(1)); }))) {
{
(void)({ const Value t199225 = P14_79705; ({ const Value t199226[] = {({ const Value t199227[] = {TX(12344)}; call(G.shut_3318, undefined, t199227, uint32_t(1)); }), TX(1408)}; invoke(t199225, NM(169), SITE(123668), t199226, uint32_t(2)); }); });
(void)({ const Value t199228 = P14_79705; ({ const Value t199229[] = {({ const Value t199230[] = {TX(12345)}; call(G.shut_3318, undefined, t199230, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1339)})})}; invoke(t199228, NM(1710), SITE(123669), t199229, uint32_t(4)); }); });
for (Walk t199231(listed({Value(49.6), Value(63.0)})); t199231.next();) { Value x_79710 = t199231.now();
{
(void)({ const Value t199232 = P14_79705; ({ const Value t199233[] = {({ const Value t199234[] = {x_79710, Value(62.6), Value(5.8)}; call(G.ov2_3320, undefined, t199234, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t199232, NM(169), SITE(123670), t199233, uint32_t(2)); }); });
(void)({ const Value t199235 = P14_79705; ({ const Value t199236[] = {TX(166), ({ const Value t199237[] = {x_79710, Value(62.6), Value(4.9)}; call(G.ov2_3320, undefined, t199237, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t199235, NM(217), SITE(123671), t199236, uint32_t(3)); }); });
}
}
(void)({ const Value t199238 = P14_79705; ({ const Value t199239[] = {({ const Value t199240[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box5_3321, undefined, t199240, uint32_t(5)); }), Value(0.5), TX(2318), Value(0.6)}; invoke(t199238, NM(1709), SITE(123672), t199239, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t199241 = P14_79705; ({ const Value t199242[] = {lid6_79707, Value(0.45), TX(2299), Value(0.8)}; invoke(t199241, NM(1709), SITE(123673), t199242, uint32_t(4)); }); });
(void)({ const Value t199243 = P14_79705; ({ const Value t199244[] = {lid6_79707, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t199243, NM(1710), SITE(123674), t199244, uint32_t(4)); }); });
(void)({ Value t199246; t199246 = ({ const Value t199247 = get(get(P14_79705, NM(80), SITE(123675)), NM(451), SITE(123676)); if (t199247.none()) goto L199245; ({ const Value t199248[] = {made(SHAPE(1863), {TX(166), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t199247, NM(5), SITE(123677), t199248, uint32_t(1)); }); }); L199245: t199246; });
}
}
(void)({ const Value t199249 = P14_79705; ({ const Value t199250[] = {({ const Value t199251[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov2_3320, undefined, t199251, uint32_t(4)); }), TX(1408)}; invoke(t199249, NM(169), SITE(123678), t199250, uint32_t(2)); }); });
Value L2_79708 = ({ const Value t199252[] = {TX(12346)}; call(G.shut_3318, undefined, t199252, uint32_t(1)); });
(void)({ const Value t199253 = P14_79705; ({ const Value t199254[] = {L2_79708, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t199253, NM(169), SITE(123679), t199254, uint32_t(2)); }); });
(void)({ const Value t199255 = P14_79705; ({ const Value t199256[] = {TX(8011), ({ const Value t199257[] = {TX(12347)}; call(G.shut_3318, undefined, t199257, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t199255, NM(217), SITE(123680), t199256, uint32_t(3)); }); });
(void)({ const Value t199258 = P14_79705; ({ const Value t199259[] = {TX(1711), ({ const Value t199260[] = {TX(12348)}; call(G.shut_3318, undefined, t199260, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t199258, NM(217), SITE(123681), t199259, uint32_t(3)); }); });
{ double x_79711 = 45.0;
for (; (x_79711 < 74.0); (void)(x_79711 = (x_79711 + 3.0))) {
(void)({ const Value t199262 = P14_79705; ({ const Value t199263[] = {glue({TX(2295), Value(x_79711), TX(12349)}), Value(0.22), TX(2318), Value(0.55)}; invoke(t199262, NM(1709), SITE(123682), t199263, uint32_t(4)); }); });
} }
(void)({ const Value t199264 = P14_79705; ({ const Value t199265[] = {L2_79708, Value(0.4), TX(2299), Value(0.85)}; invoke(t199264, NM(1709), SITE(123683), t199265, uint32_t(4)); }); });
(void)({ const Value t199266 = P14_79705; ({ const Value t199267[] = {({ const Value t199268[] = {TX(12350)}; call(G.half2_3316, undefined, t199268, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t199266, NM(192), SITE(123684), t199267, uint32_t(4)); }); });
(void)({ const Value t199269 = P14_79705; ({ const Value t199270[] = {({ const Value t199271[] = {TX(12351)}; call(G.arch_3317, undefined, t199271, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.55)}; invoke(t199269, NM(156), SITE(123685), t199270, uint32_t(4)); }); });
(void)({ const Value t199272 = P14_79705; ({ const Value t199273[] = {({ const Value t199274[] = {TX(12352)}; call(G.half2_3316, undefined, t199274, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(1400), Value(0.55)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t199272, NM(192), SITE(123686), t199273, uint32_t(4)); }); });
(void)({ const Value t199275 = P14_79705; ({ const Value t199276[] = {({ const Value t199277[] = {TX(12353)}; call(G.half2_3316, undefined, t199277, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t199275, NM(154), SITE(123687), t199276, uint32_t(2)); }); });
for (Walk t199278(listed({Value(26.6), Value(31.0)})); t199278.next();) { Value y_79712 = t199278.now();
(void)({ const Value t199279 = P14_79705; ({ const Value t199280[] = {glue({TX(10897), y_79712, TX(12354)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t199279, NM(156), SITE(123688), t199280, uint32_t(4)); }); });
}
(void)({ const Value t199281 = P14_79705; ({ const Value t199282[] = {({ const Value t199283[] = {TX(12353)}; call(G.half2_3316, undefined, t199283, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t199281, NM(156), SITE(123689), t199282, uint32_t(4)); }); });
(void)({ const Value t199284 = P14_79705; ({ const Value t199285[] = {({ const Value t199286[] = {TX(12355)}; call(G.shut_3318, undefined, t199286, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t199284, NM(169), SITE(123690), t199285, uint32_t(2)); }); });
(void)({ const Value t199287 = P14_79705; ({ const Value t199288[] = {({ const Value t199289[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box5_3321, undefined, t199289, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t199287, NM(169), SITE(123691), t199288, uint32_t(2)); }); });
{ double x_79713 = 46.0;
for (; (x_79713 < 58.0); (void)(x_79713 = (x_79713 + 2.6))) {
(void)({ const Value t199291 = P14_79705; ({ const Value t199292[] = {glue({TX(2295), Value(x_79713), TX(12356)}), Value(0.22), TX(2318), Value(0.6)}; invoke(t199291, NM(1709), SITE(123692), t199292, uint32_t(4)); }); });
} }
(void)({ const Value t199293 = P14_79705; ({ const Value t199294[] = {({ const Value t199295[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box5_3321, undefined, t199295, uint32_t(5)); }), Value(0.5), TX(2318), Value(0.7)}; invoke(t199293, NM(1709), SITE(123693), t199294, uint32_t(4)); }); });
Value lip_79709 = ({ const Value t199296[] = {TX(12357)}; call(G.half2_3316, undefined, t199296, uint32_t(1)); });
(void)({ const Value t199297 = P14_79705; ({ const Value t199298[] = {lip_79709, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t199297, NM(154), SITE(123694), t199298, uint32_t(2)); }); });
(void)({ const Value t199299 = P14_79705; ({ const Value t199300[] = {lip_79709, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t199299, NM(192), SITE(123695), t199300, uint32_t(4)); }); });
(void)({ const Value t199301 = P14_79705; ({ const Value t199302[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t199301, NM(542), SITE(123696), t199302, uint32_t(4)); }); });
(void)({ const Value t199303 = P14_79705; ({ const Value t199304[] = {({ const Value t199305[] = {TX(12358)}; call(G.run4_3319, undefined, t199305, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t199303, NM(1709), SITE(123697), t199304, uint32_t(4)); }); });
return undefined;
}
// draw 119257
Value w13520(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79897 = c[0]; 
Value c2_79898 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t200520(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t200520.next();) { Value q2_79899 = t200520.now();
{
(void)({ const Value t200521[] = {P14_79897, q2_79899, Value(5.0), Value(4.0), c2_79898}; call(G.spoke2_3328, undefined, t200521, uint32_t(5)); });
const Value t200522 = listOf(q2_79899); const Value t200523 = listOf(element(t200522, 0.0)); Value a2_79900 = element(t200523, 0.0); Value b_79901 = element(t200523, 1.0); const Value t200524 = listOf(element(t200522, 1.0)); Value d_79902 = element(t200524, 0.0); Value e_79903 = element(t200524, 1.0);
(void)({ const Value t200525 = P14_79897; ({ const Value t200526[] = {glue({TX(2295), Value((num(a2_79900) * 1.8)), TX(25), Value(({ double t200527 = (num(b_79901) * 1.8); (t200527 + (truthy(a2_79900) ? 0.4 : 0.0)); })), TX(2296), Value((num(d_79902) * 0.86)), TX(25), Value(({ double t200528 = (num(e_79903) * 0.86); (t200528 + (truthy(a2_79900) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t200525, NM(156), SITE(124141), t200526, uint32_t(4)); }); });
}
}
(void)({ const Value t200529[] = {P14_79897, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim2_3327, undefined, t200529, uint32_t(4)); });
(void)({ const Value t200530 = P14_79897; ({ const Value t200531[] = {({ const Value t200532[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3320, undefined, t200532, uint32_t(3)); }), c2_79898}; invoke(t200530, NM(154), SITE(124142), t200531, uint32_t(2)); }); });
(void)({ const Value t200533 = P14_79897; ({ const Value t200534[] = {({ const Value t200535[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3320, undefined, t200535, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200533, NM(192), SITE(124143), t200534, uint32_t(4)); }); });
(void)({ const Value t200536 = P14_79897; ({ const Value t200537[] = {({ const Value t200538[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3320, undefined, t200538, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t200536, NM(156), SITE(124144), t200537, uint32_t(4)); }); });
{ double i_79904 = 0.0;
for (; (i_79904 < 6.0); (i_79904 = (i_79904 + 1.0))) {
{
double t_79905 = ((i_79904 * M_PI) / 3.0);
(void)({ const Value t200540 = P14_79897; ({ const Value t200541[] = {({ const Value t200542[] = {Value((std::cos(t_79905) * 3.8)), Value((std::sin(t_79905) * 3.8)), Value(0.4)}; call(G.ov2_3320, undefined, t200542, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t200540, NM(154), SITE(124145), t200541, uint32_t(2)); }); });
}
} }
(void)({ const Value t200543 = P14_79897; ({ const Value t200544[] = {({ const Value t200545[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3320, undefined, t200545, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t200543, NM(154), SITE(124146), t200544, uint32_t(2)); }); });
(void)({ const Value t200546 = P14_79897; ({ const Value t200547[] = {({ const Value t200548[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov2_3320, undefined, t200548, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t200546, NM(154), SITE(124147), t200547, uint32_t(2)); }); });
return undefined;
}
// draw 119399
Value w13544(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80038 = c[0]; Value L2_80039 = c[1]; Value X_80040 = c[2]; 
(void)({ const Value t200843[] = {P14_80038, L2_80039, X_80040, made(SHAPE(1900), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain9_3494, undefined, t200843, uint32_t(4)); });
return undefined;
}
// d 119713
Value f13584(double e_80259, double w_80260, Value k_80261, double o_80262, Value P14_80250, double b_80256, double c2_80257, Value L2_80251, double a2_80255, double y_80253) { Globals& G = *now_; 
return ({ const Value t201429 = P14_80250; ({ const Value t201430[] = {glue({TX(2295), ({ const Value t201431[] = {Value((b_80256 - e_80259))}; call(G.N5_3479, undefined, t201431, uint32_t(1)); }), TX(8015), ({ const Value t201432[] = {Value(((((b_80256 + c2_80257) / 2.0) + 1.0) - e_80259))}; call(G.N5_3479, undefined, t201432, uint32_t(1)); }), TX(25), ({ const Value t201433[] = {Value((num(L2_80251) * 0.45))}; call(G.N5_3479, undefined, t201433, uint32_t(1)); }), TX(183), ({ const Value t201434[] = {Value((c2_80257 - e_80259))}; call(G.N5_3479, undefined, t201434, uint32_t(1)); }), TX(25), ({ const Value t201435[] = {Value(((num(L2_80251) - 36.0) - e_80259))}; call(G.N5_3479, undefined, t201435, uint32_t(1)); }), TX(2296), ({ const Value t201436[] = {Value(((a2_80255 - 1.4) - e_80259))}; call(G.N5_3479, undefined, t201436, uint32_t(1)); }), TX(25), ({ const Value t201437[] = {Value(((num(L2_80251) - 35.0) - e_80259))}; call(G.N5_3479, undefined, t201437, uint32_t(1)); }), TX(2296), ({ const Value t201438[] = {Value(((a2_80255 - 2.0) - e_80259))}; call(G.N5_3479, undefined, t201438, uint32_t(1)); }), TX(25), ({ const Value t201439[] = {Value(((y_80253 - 2.0) - e_80259))}; call(G.N5_3479, undefined, t201439, uint32_t(1)); }), TX(8013), ({ const Value t201440[] = {Value((a2_80255 * 0.5))}; call(G.N5_3479, undefined, t201440, uint32_t(1)); }), TX(25), ({ const Value t201441[] = {Value((y_80253 - e_80259))}; call(G.N5_3479, undefined, t201441, uint32_t(1)); }), TX(2344), ({ const Value t201442[] = {Value((y_80253 - e_80259))}; call(G.N5_3479, undefined, t201442, uint32_t(1)); })}), Value(w_80260), k_80261, Value(o_80262)}; invoke(t201429, NM(1709), SITE(124294), t201430, uint32_t(4)); }); });
}
// stamp 120745
Value w13698(const Call& c) { (void)c;   Box* L2_80710 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_80714 = c[0]; 
(void)(L2_80710->v = get(K_80714, NM(190), SITE(125371)));
return K_80714;
}
// P14 120949
Value w13722(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_80866 = num(c.fn->held_()[0]); const double jr_80865 = num(c.fn->held_()[1]);  Value x_80876 = c[0]; 
return listed({({ const Value t202973 = self; ({ const Value t202974[] = {x_80876, Value(jl_80866), Value(0.24)}; invoke(t202973, NM(6), SITE(125634), t202974, uint32_t(3)); }); }), ({ const Value t202975 = self; ({ const Value t202976[] = {x_80876, Value(jl_80866), Value(6.14)}; invoke(t202975, NM(6), SITE(125635), t202976, uint32_t(3)); }); }), ({ const Value t202977 = self; ({ const Value t202978[] = {x_80876, Value(jr_80865), Value(6.14)}; invoke(t202977, NM(6), SITE(125636), t202978, uint32_t(3)); }); }), ({ const Value t202979 = self; ({ const Value t202980[] = {x_80876, Value(jr_80865), Value(0.24)}; invoke(t202979, NM(6), SITE(125637), t202980, uint32_t(3)); }); })});
}
// H5 121741
Value f13762(Value X_81221, Value w_81214) { 
return ({ const Value t204081 = w_81214; ({ const Value t204082[] = {X_81221}; invoke(t204081, NM(338), SITE(126618), t204082, uint32_t(1)); }); });
}
Value w13762(const Call& c) { (void)c; const Value w_81214 = c.fn->held_()[0]; return Value(f13762(c[0], w_81214)); }
// function 122429
Value w13837(const Call& c) { Globals& G = *now_; (void)c;   const Value lit6_81608 = c.fn->held_()[0];  Value v2_81691 = c[0]; Value k_81692 = c[1]; 
return Value((num(({ const Value t205442[] = {Value((num(element(lit6_81608, k_81692)) / Jmax(0.04, num(v2_81691)))), Value(0.4), Value(2.5)}; call(G.clamp_25, undefined, t205442, uint32_t(3)); })) * 0.74));
}
// all6 122534
Value f13852(Value edge5_81724, Value gl_81718, Value O2_81715, Value lit6_81714) { 
for (Walk t205520(edge5_81724); t205520.next();) { Value q2_81736 = t205520.now();
{
(void)({ const Value t205521 = gl_81718; ({ const Value t205522[] = {TX(2292), ({ const Value t205523[] = {q2_81736}; call(O2_81715, undefined, t205523, uint32_t(1)); })}; invoke(t205521, NM(150), SITE(127911), t205522, uint32_t(2)); }); });
for (Walk t205524(get(q2_81736, NM(413), SITE(127912))); t205524.next();) { Value i_81737 = t205524.now();
if (truthy(({ Value t205526; t205526 = ({ const Value t205527 = i_81737; if (t205527.none()) goto L205525; get(t205527, NM(417), SITE(127913)); }); L205525: t205526; }))) {
(void)f13848(i_81737, gl_81718, lit6_81714);
}
}
}
}
return undefined;
}
// function 122710
Value w13865(const Call& c) { (void)c;     Value l2_81863 = c[0]; 
return Value(equal(get(l2_81863, NM(9), SITE(128276)), TX(166)));
}
// lone 123623
Value w13969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82381 = c[0]; Value c2_82382 = c[1]; Value ink_82383 = c[2]; 
const Value t206819 = c2_82382; needObject(t206819); Value r_82384 = get(t206819, NM(97), SITE(129114)); Value k_82385 = get(t206819, NM(107), SITE(129115)); const Value t206820 = listOf(get(c2_82382, NM(81), SITE(129116))); Value lo_82386 = element(t206820, 0.0); Value hi_82387 = element(t206820, 1.0); Value kc_82388 = get(p_82381, NM(3122), SITE(129117)); Value X_82389 = ({ Value t206821 = get(c2_82382, NM(0), SITE(129118)); add(t206821, element(get(c2_82382, NM(820), SITE(129119)), 0.0)); }); Value Y_82390 = ({ Value t206822 = get(c2_82382, NM(198), SITE(129120)); add(t206822, element(get(c2_82382, NM(820), SITE(129121)), 1.0)); }); double least_82391 = (G.LEAST_3607 / num(kc_82388)); double h4_82392 = Jmax((num(r_82384) * num(({ const Value t206823 = get(c2_82382, NM(3132), SITE(129122)); truthy(t206823) ? t206823 : Value(0.24); }))), least_82391); Value I2_82393 = get(c2_82382, NM(2430), SITE(129123));
(void)({ const Value t206824 = k_82385; set(self, NM(6), t206824, SITE(129124)); t206824; });
if ((h4_82392 > (num(r_82384) * 0.42))) {
return undefined;
}
Value lab2_82394 = get(c2_82382, NM(3139), SITE(129125));
if (!truthy(lab2_82394)) {
(void)(lab2_82394 = (equal(k_82385, TX(4699)) ? listed({listed({lo_82386, TX(3751)}), listed({Value((num(add(lo_82386, hi_82387)) / 2.0)), TX(4785)}), listed({hi_82387, TX(4773)})}) : (equal(k_82385, TX(12747)) ? listed({listed({Value(8.0), TX(4775)}), listed({Value(12.0), TX(12729)}), listed({Value(16.0), TX(4777)})}) : (equal(k_82385, TX(4510)) ? ({ const Value t206826 = ({ Arr* t206825 = array(5); t206825->push(listed({Value(std::ceil(num(lo_82386))), Value(toStr(Value(std::fabs(std::ceil(num(lo_82386))))))})); t206825->push(listed({Value(0.0), TX(33)})); t206825->push(listed({Value(1.0), TX(4316)})); spread(t206825, (less(hi_82387, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5241)})}) : Value(array()))); spread(t206825, (less(hi_82387, Value(3.0), 3) ? listed({listed({Value(3.0), TX(7015)})}) : Value(array()))); Value{t206825}; }); ({ const Value t206827[] = {Value(function(w13970, "", 3, {}, 2))}; invoke(t206826, NM(4), SITE(129126), t206827, uint32_t(1)); }); }) : listed({listed({lo_82386, Value(toStr(lo_82386))}), listed({hi_82387, Value(toStr(hi_82387))})})))));
}
if (((equal(k_82385, TX(4699)) && !truthy(get(c2_82382, NM(3139), SITE(129127)))) && less(({ const Value t206828 = G.U_107; ({ const Value t206829[] = {TX(4573), Value(100.0)}; invoke(t206828, NM(266), SITE(129128), t206829, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_82394 = listed({listed({lo_82386, TX(5166)}), listed({Value((num(add(lo_82386, hi_82387)) / 2.0)), TX(12748)}), listed({hi_82387, TX(12749)})}));
}
if ((equal(k_82385, TX(4701)) && equal(({ const Value t206830 = G.U_107; ({ const Value t206831[] = {TX(4672)}; invoke(t206830, NM(18), SITE(129129), t206831, uint32_t(1)); }); }), TX(12750)))) {
(void)(lab2_82394 = ({ const Value t206832 = lab2_82394; ({ const Value t206833[] = {Value(function(w13972, "", 1, {}, 2))}; invoke(t206832, NM(41), SITE(129130), t206833, uint32_t(1)); }); }));
}
Value put5_82395 = Value(array());
for (Walk t206834(lab2_82394); t206834.next();) { const Value t206835 = listOf(t206834.now()); Value v_82402 = element(t206835, 0.0); Value s2_82403 = element(t206835, 1.0);
{
Value a2_82404 = ({ const Value t206836 = self; ({ const Value t206837[] = {c2_82382, v_82402}; invoke(t206836, NM(3131), SITE(129131), t206837, uint32_t(2)); }); }); double C3_82405 = std::cos(num(a2_82404)); double q2_82406 = std::sin(num(a2_82404)); double wd_82407 = ((num(lengthOf(s2_82403, SITE(129132))) * 0.72) * h4_82392); double R3_82408 = (({ Value t206838 = get(c2_82382, NM(3138), SITE(129133)); (num(t206838) - (num(r_82384) * 0.2)); }) - (((std::fabs(C3_82405) * wd_82407) + (std::fabs(q2_82406) * h4_82392)) / 2.0)); Value e_82409 = listed({s2_82403, add(X_82389, Value((C3_82405 * R3_82408))), add(Y_82390, Value((q2_82406 * R3_82408))), Value(wd_82407)});
if (truthy(({ const Value t206839 = put5_82395; ({ const Value t206840[] = {Value(function(w13973, "", 1, {e_82409, Value(wd_82407), Value(h4_82392)}, 2))}; invoke(t206839, NM(268), SITE(129134), t206840, uint32_t(1)); }); }))) {
(void)({ const Value t206841 = put5_82395; ({ const Value t206842[] = {e_82409}; invoke(t206841, NM(5), SITE(129135), t206842, uint32_t(1)); }); });
}
}
}
for (Walk t206843(put5_82395); t206843.next();) { const Value t206844 = listOf(t206843.now()); Value s2_82411 = element(t206844, 0.0); Value a2_82412 = element(t206844, 1.0); Value b_82413 = element(t206844, 2.0);
(void)({ const Value t206845 = self; ({ const Value t206846[] = {p_82381, s2_82411, a2_82412, b_82413, Value(h4_82392), I2_82393, ({ Obj* t206847 = object(2); copyInto(t206847, get(c2_82382, NM(92), SITE(129136))); t206847->put(NM(2425), Value(0.0)); Value{t206847}; })}; invoke(t206845, NM(3130), SITE(129137), t206846, uint32_t(7)); }); });
}
bool top2_82396 = (std::fabs(({ Value t206848 = element(get(c2_82382, NM(100), SITE(129138)), 1.0); (num(t206848) - num(element(get(c2_82382, NM(100), SITE(129139)), 0.0))); })) > 200.0);
if (truthy(({ const Value t206850 = ({ const Value t206849 = get(c2_82382, NM(1465), SITE(129140)); !truthy(t206849) ? t206849 : Value(!equal(get(c2_82382, NM(3140), SITE(129141)), Value(0.0))); }); !truthy(t206850) ? t206850 : Value(!truthy(get(c2_82382, NM(204), SITE(129142)))); }))) {
{
double hi__82414 = ({ double t206852 = (num(r_82384) * 0.42); Jmin(t206852, ({ double t206851 = (num(r_82384) * 0.3); Jmax(t206851, (7.0 / num(kc_82388))); })); }); Value m3_82415 = ({ const Value t206853[] = {Value(((num(({ Value t206854 = element(get(c2_82382, NM(100), SITE(129143)), 0.0); add(t206854, element(get(c2_82382, NM(100), SITE(129144)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_3603, undefined, t206853, uint32_t(1)); }); double d_82416 = (truthy(({ const Value t206856 = ({ const bool t206855 = top2_82396; t206855 ? Value(t206855) : element(get(c2_82382, NM(820), SITE(129145)), 0.0); }); truthy(t206856) ? t206856 : element(get(c2_82382, NM(820), SITE(129146)), 1.0); })) ? 0.5 : 0.52);
(void)({ const Value t206857 = p_82381; ({ const Value t206858[] = {get(c2_82382, NM(1465), SITE(129147)), add(X_82389, Value((num(({ const Value t206863 = ({ Value t206860; t206860 = ({ const Value t206861 = get(c2_82382, NM(3140), SITE(129148)); if (t206861.none()) goto L206859; element(t206861, 0.0); }); L206859: t206860; }); !t206863.none() ? t206863 : Value(((std::cos(num(m3_82415)) * d_82416) * (truthy(({ const Value t206862 = element(get(c2_82382, NM(820), SITE(129149)), 0.0); truthy(t206862) ? t206862 : element(get(c2_82382, NM(820), SITE(129150)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_82384)))), add(Y_82390, Value((num(({ const Value t206868 = ({ Value t206865; t206865 = ({ const Value t206866 = get(c2_82382, NM(3140), SITE(129151)); if (t206866.none()) goto L206864; element(t206866, 1.0); }); L206864: t206865; }); !t206868.none() ? t206868 : Value(((std::sin(num(m3_82415)) * d_82416) * (truthy(({ const Value t206867 = element(get(c2_82382, NM(820), SITE(129152)), 0.0); truthy(t206867) ? t206867 : element(get(c2_82382, NM(820), SITE(129153)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_82384)))), Value(hi__82414), ({ const Value t206869[] = {get(c2_82382, NM(196), SITE(129154)), get(c2_82382, NM(86), SITE(129155)), Value(0.85)}; call(ink_82383, undefined, t206869, uint32_t(3)); })}; invoke(t206857, NM(1465), SITE(129156), t206858, uint32_t(5)); }); });
}
} else {
if (((equal(k_82385, TX(4510)) && !equal(get(c2_82382, NM(3140), SITE(129157)), Value(0.0))) && ({ double t206870 = ((num(r_82384) * 0.3) * num(kc_82388)); (t206870 > G.LEAST_3607); }))) {
(void)({ const Value t206871 = p_82381; ({ const Value t206872[] = {TX(4776), X_82389, add(Y_82390, Value((num(r_82384) * 0.56))), Value(Jmax((num(r_82384) * 0.2), least_82391)), ({ const Value t206873[] = {get(c2_82382, NM(196), SITE(129158)), get(c2_82382, NM(86), SITE(129159)), Value(0.85)}; call(ink_82383, undefined, t206873, uint32_t(3)); }), TX(34), Value(500.0), Value(0.85)}; invoke(t206871, NM(3039), SITE(129160), t206872, uint32_t(8)); }); });
}
}
return undefined;
}
// needle 123696
Value w13975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82434 = c[0]; Value c2_82435 = c[1]; Value col_82436 = c[2]; Value a2_82437 = c[3]; 
Value x_82438 = get(p_82434, NM(0), SITE(129247)); Value r_82439 = get(c2_82435, NM(97), SITE(129248)); Value X_82440 = ({ Value t206962 = get(c2_82435, NM(0), SITE(129249)); add(t206962, element(get(c2_82435, NM(820), SITE(129250)), 0.0)); }); Value Y_82441 = ({ Value t206963 = get(c2_82435, NM(198), SITE(129251)); add(t206963, element(get(c2_82435, NM(820), SITE(129252)), 1.0)); }); double L2_82442 = (truthy(get(c2_82435, NM(1852), SITE(129255))) ? (num(r_82439) * (equal(get(c2_82435, NM(3141), SITE(129253)), TX(915)) ? 0.84 : 0.87)) : (num(r_82439) * num(({ const Value t206964 = get(c2_82435, NM(3137), SITE(129254)); truthy(t206964) ? t206964 : Value(0.74); })))); double T4_82443 = (equal(get(c2_82435, NM(1043), SITE(129256)), Value(0.0)) ? 0.0 : (num(r_82439) * 0.1)); double w_82444 = ({ double t206965 = (truthy(get(c2_82435, NM(1852), SITE(129258))) ? (num(r_82439) * (equal(get(c2_82435, NM(3141), SITE(129257)), TX(915)) ? 0.036 : 0.062)) : (num(r_82439) * 0.085)); Jmax(t206965, (1.2 / num(get(p_82434, NM(3122), SITE(129259))))); }); double h4_82445 = (w_82444 / 2.0);
(void)({ const Value t206966 = x_82438; invoke(t206966, NM(54), SITE(129260), nullptr, uint32_t(0)); });
(void)({ const Value t206967 = x_82438; ({ const Value t206968[] = {X_82440, Y_82441}; invoke(t206967, NM(153), SITE(129261), t206968, uint32_t(2)); }); });
(void)({ const Value t206969 = x_82438; ({ const Value t206970[] = {a2_82437}; invoke(t206969, NM(526), SITE(129262), t206970, uint32_t(1)); }); });
(void)({ const Value t206971 = x_82438; invoke(t206971, NM(132), SITE(129263), nullptr, uint32_t(0)); });
if (equal(get(c2_82435, NM(3141), SITE(129264)), TX(915))) {
(void)({ const Value t206972 = x_82438; ({ const Value t206973[] = {Value((-T4_82443)), Value((-h4_82445)), Value((L2_82442 + T4_82443)), Value(w_82444)}; invoke(t206972, NM(227), SITE(129265), t206973, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t206974 = equal(get(c2_82435, NM(3141), SITE(129266)), TX(4884)); !t206974 ? Value(t206974) : get(c2_82435, NM(1852), SITE(129267)); }))) {
{
(void)({ const Value t206975 = x_82438; ({ const Value t206976[] = {Value((-T4_82443)), Value((-h4_82445))}; invoke(t206975, NM(139), SITE(129268), t206976, uint32_t(2)); }); });
(void)({ const Value t206977 = x_82438; ({ const Value t206978[] = {Value((L2_82442 * 0.58)), Value(((-h4_82445) * 0.45))}; invoke(t206977, NM(138), SITE(129269), t206978, uint32_t(2)); }); });
(void)({ const Value t206979 = x_82438; ({ const Value t206980[] = {Value((L2_82442 * 0.68)), Value(((-h4_82445) * 1.5))}; invoke(t206979, NM(138), SITE(129270), t206980, uint32_t(2)); }); });
(void)({ const Value t206981 = x_82438; ({ const Value t206982[] = {Value(L2_82442), Value(0.0)}; invoke(t206981, NM(138), SITE(129271), t206982, uint32_t(2)); }); });
(void)({ const Value t206983 = x_82438; ({ const Value t206984[] = {Value((L2_82442 * 0.68)), Value((h4_82445 * 1.5))}; invoke(t206983, NM(138), SITE(129272), t206984, uint32_t(2)); }); });
(void)({ const Value t206985 = x_82438; ({ const Value t206986[] = {Value((L2_82442 * 0.58)), Value((h4_82445 * 0.45))}; invoke(t206985, NM(138), SITE(129273), t206986, uint32_t(2)); }); });
(void)({ const Value t206987 = x_82438; ({ const Value t206988[] = {Value((-T4_82443)), Value(h4_82445)}; invoke(t206987, NM(138), SITE(129274), t206988, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t206989 = x_82438; ({ const Value t206990[] = {Value((-T4_82443)), Value((-h4_82445))}; invoke(t206989, NM(139), SITE(129275), t206990, uint32_t(2)); }); });
(void)({ const Value t206991 = x_82438; ({ const Value t206992[] = {Value(L2_82442), Value(((-h4_82445) * 0.42))}; invoke(t206991, NM(138), SITE(129276), t206992, uint32_t(2)); }); });
(void)({ const Value t206993 = x_82438; ({ const Value t206994[] = {Value(L2_82442), Value((h4_82445 * 0.42))}; invoke(t206993, NM(138), SITE(129277), t206994, uint32_t(2)); }); });
(void)({ const Value t206995 = x_82438; ({ const Value t206996[] = {Value((-T4_82443)), Value(h4_82445)}; invoke(t206995, NM(138), SITE(129278), t206996, uint32_t(2)); }); });
}
}
}
(void)({ const Value t206997 = x_82438; invoke(t206997, NM(137), SITE(129279), nullptr, uint32_t(0)); });
(void)({ const Value t206998 = col_82436; set(x_82438, NM(49), t206998, SITE(129280)); t206998; });
(void)({ const Value t206999 = x_82438; invoke(t206999, NM(134), SITE(129281), nullptr, uint32_t(0)); });
(void)({ const Value t207000 = x_82438; invoke(t207000, NM(61), SITE(129282), nullptr, uint32_t(0)); });
return undefined;
}
// clamp13 125750
Value w14158(const Call& c) { (void)c;     Value x_83154 = c[0]; Value t209709 = c[1]; if (t209709.undef()) t209709 = Value(0.0); Value a2_83155 = t209709; Value t209710 = c[2]; if (t209710.undef()) t209710 = Value(1.0); Value b_83156 = t209710; 
return (less(x_83154, a2_83155, 0) ? a2_83155 : (less(x_83154, b_83156, 1) ? b_83156 : x_83154));
}
// all6 125849
Value f14169(Value f3_83215, Value x_83200, Value D9_83203, Value cx_83205, Value k_83204, Value cy_83206) { Globals& G = *now_; 
(void)({ const Value t209886 = x_83200; invoke(t209886, NM(132), SITE(131028), nullptr, uint32_t(0)); });
{ double i_83216 = 0.0;
for (; ({ double t209888 = i_83216; (t209888 < (G.N6_3689 * 6.0)); }); (void)(i_83216 = (i_83216 + 6.0))) {
{
Value r_83217 = element(D9_83203, (i_83216 + 2.0));
if (less(r_83217, Value(0.0), 1)) {
(void)({ const Value t209889[] = {add(cx_83205, Value((num(element(D9_83203, i_83216)) * num(k_83204)))), Value((num(cy_83206) - (num(element(D9_83203, (i_83216 + 1.0))) * num(k_83204)))), Value((num(r_83217) * num(k_83204))), Value(({ double t209890 = (num(r_83217) * num(k_83204)); (t209890 * (1.05 + std::fabs(num(element(D9_83203, (i_83216 + 5.0)))))); })), element(D9_83203, (i_83216 + 5.0))}; call(f3_83215, undefined, t209889, uint32_t(5)); });
}
}
} }
return undefined;
}
// pan 126123
Value w14238(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan2_3771;
}
// function 127182
Value w14381(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_83667 = c.fn->held_()[0]; const Value j_83669 = c.fn->held_()[1]; const Value o_83670 = c.fn->held_()[2];  Value p2_83671 = c[0]; 
(void)({ const Value t211034 = p2_83671; ({ const Value t211035[] = {Value((num(get(G14_83667, NM(509), SITE(131676))) - 0.2)), add(Value((0.38 - num(get(G14_83667, NM(97), SITE(131677))))), j_83669), Value(function(w14382, "", 1, {o_83670}, 2))}; invoke(t211034, NM(404), SITE(131678), t211035, uint32_t(3)); }); });
(void)({ const Value t211036 = p2_83671; ({ const Value t211037[] = {listed({listed({add(get(G14_83667, NM(509), SITE(131679)), Value(0.02)), Value((1.18 - num(get(G14_83667, NM(97), SITE(131680)))))}), listed({Value((num(get(G14_83667, NM(509), SITE(131681))) - 0.5)), Value((1.52 - num(get(G14_83667, NM(97), SITE(131682)))))})}), G.INK6_3779, Value(0.05)}; invoke(t211036, NM(156), SITE(131683), t211037, uint32_t(3)); }); });
(void)({ const Value t211038 = p2_83671; ({ const Value t211039[] = {listed({listed({add(get(G14_83667, NM(509), SITE(131684)), Value(0.02)), Value((1.18 - num(get(G14_83667, NM(97), SITE(131685)))))}), listed({Value((num(get(G14_83667, NM(509), SITE(131686))) - 0.5)), Value((1.52 - num(get(G14_83667, NM(97), SITE(131687)))))})}), TX(3953), Value(0.034)}; invoke(t211038, NM(156), SITE(131688), t211039, uint32_t(3)); }); });
return undefined;
}
// pickup 127859
Value w14457(const Call& c) { Globals& G = *now_; (void)c;     Value o_83981 = c[0]; Value u_83982 = c[1]; Value d_83983 = c[2]; 
double s2_83984 = std::sin((num(({ const Value t211626[] = {Value((num(u_83982) / num(d_83983)))}; call(G.clamp18_3816, undefined, t211626, uint32_t(1)); })) * M_PI));
(void)({ const Value t211627[] = {o_83981, Value((G.STAND2_3835 - (0.36 * s2_83984))), Value((52.0 * s2_83984)), Value((20.0 * s2_83984)), TX(1968), TX(1968)}; call(G.pose2_3851, undefined, t211627, uint32_t(6)); });
(void)({ const Value t211629 = ({ const Value t211628[] = {Value(0.05), Value(0.3), Value(s2_83984)}; call(G.mix13_3817, undefined, t211628, uint32_t(3)); }); put(o_83981, Value(9.0), t211629); t211629; });
(void)({ const Value t211631 = ({ const Value t211630[] = {Value(0.03), Value(0.36), Value(s2_83984)}; call(G.mix13_3817, undefined, t211630, uint32_t(3)); }); put(o_83981, Value(11.0), t211631); t211631; });
return undefined;
}
// climbs 129875
Value w14585(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_84832 = c[0]; 
return Value((!!truthy(get(a2_84832, NM(571), SITE(134343))) && equal(get(get(a2_84832, NM(571), SITE(134344)), NM(886), SITE(134345)), TX(13243))));
}
// follow 130235
Value w14610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_84964 = c[0]; Value along3_84965 = c[1]; Value dt_84966 = c[2]; 
Value c2_84967 = get(f3_84964, NM(2003), SITE(134727)); Value p_84968 = get(self, NM(571), SITE(134728)); Value C3_84969 = get(self, NM(99), SITE(134729)); Value ps_84970 = get(f3_84964, NM(2271), SITE(134730)); bool bike_84971 = equal(get(C3_84969, NM(9), SITE(134731)), TX(1209));
(void)({ const Value t214876 = f3_84964; set(self, NM(484), t214876, SITE(134732)); t214876; });
(void)({ const Value t214878 = ({ const Value t214877 = get(f3_84964, NM(1211), SITE(134733)); truthy(t214877) ? t214877 : Value(0.0); }); set(self, NM(1211), t214878, SITE(134734)); t214878; });
(void)({ const Value t214879 = global(NM(2), SITE(134735)); ({ const Value t214880[] = {p_84968, G.REST2_3902}; invoke(t214879, NM(400), SITE(134736), t214880, uint32_t(2)); }); });
if (truthy(c2_84967)) {
{
if (!equal(get(self, NM(9), SITE(134737)), TX(2526))) {
{
(void)({ const Value t214881 = TX(2526); set(self, NM(9), t214881, SITE(134738)); t214881; });
(void)({ const Value t214882 = get(c2_84967, NM(72), SITE(134739)); set(self, NM(72), t214882, SITE(134740)); t214882; });
(void)({ const double t214883 = (less(get(f3_84964, NM(1091), SITE(134742)), Value(0.0), 1) ? (less(element(get(c2_84967, NM(72), SITE(134741)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1091), Value(t214883), SITE(134743)); t214883; });
}
}
if ((less(get(f3_84964, NM(1091), SITE(134744)), Value(0.0), 1) && !truthy(get(self, NM(1091), SITE(134745))))) {
(void)({ const double t214884 = (less(element(get(c2_84967, NM(72), SITE(134746)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1091), Value(t214884), SITE(134747)); t214884; });
}
(void)({ const Value t214885 = get(c2_84967, NM(93), SITE(134748)); set(self, NM(93), t214885, SITE(134749)); t214885; });
(void)({ const Value t214886 = get(c2_84967, NM(1127), SITE(134750)); set(self, NM(1127), t214886, SITE(134751)); t214886; });
(void)({ const Value t214887 = c2_84967; set(self, NM(1051), t214887, SITE(134752)); t214887; });
(void)({ const Value t214888 = along3_84965; set(p_84968, NM(339), t214888, SITE(134753)); t214888; });
(void)({ const Value t214890 = ({ const Value t214889 = get(c2_84967, NM(154), SITE(134754)); truthy(t214889) ? t214889 : Value(0.0); }); set(p_84968, NM(1738), t214890, SITE(134755)); t214890; });
(void)({ const Value t214891 = self; ({ const Value t214892[] = {p_84968, get(c2_84967, NM(93), SITE(134756)), get(c2_84967, NM(1127), SITE(134757)), Value((-num(get(ps_84970, NM(614), SITE(134758))))), ({ const Value t214893 = get(ps_84970, NM(3176), SITE(134759)); truthy(t214893) ? t214893 : Value(0.0); }), ({ const Value t214894 = get(c2_84967, NM(2694), SITE(134760)); truthy(t214894) ? t214894 : Value(0.0); })}; invoke(t214891, NM(600), SITE(134761), t214892, uint32_t(6)); }); });
(void)({ const bool t214896 = (truthy(({ const bool t214895 = bike_84971; !t214895 ? Value(t214895) : get(c2_84967, NM(1838), SITE(134766)); })) ? less(get(c2_84967, NM(93), SITE(134762)), Value(1.5), 1) : (less(lengthOf(get(f3_84964, NM(101), SITE(134763)), SITE(134764)), Value(0.0), 1) || less(get(c2_84967, NM(93), SITE(134765)), Value(3.2), 1))); set(self, NM(454), Value(t214896), SITE(134767)); t214896; });
return undefined;
}
}
(void)({ const Value t214897 = null; set(self, NM(1051), t214897, SITE(134768)); t214897; });
Value w_84972 = ({ const Value t214898 = get(ps_84970, NM(1058), SITE(134769)); truthy(t214898) ? t214898 : Value(0.0); });
if (less(w_84972, Value(0.003), 1)) {
(void)({ const Value t214899 = self; ({ const Value t214900[] = {p_84968, w_84972, get(C3_84969, NM(525), SITE(134770))}; invoke(t214899, NM(607), SITE(134771), t214900, uint32_t(3)); }); });
}
if (truthy(({ const Value t214901 = get(f3_84964, NM(1939), SITE(134772)); !truthy(t214901) ? t214901 : Value(less(get(f3_84964, NM(141), SITE(134773)), Value(2.0), 1)); }))) {
{
Value b_84974 = get(f3_84964, NM(1939), SITE(134774)); double a2_84975 = ({ double t214903 = (0.055 * num(({ const Value t214902[] = {Value((num(get(f3_84964, NM(141), SITE(134775))) / 28.0))}; call(G.clamp19_3894, undefined, t214902, uint32_t(1)); }))); (t214903 * std::exp(((-num(get(b_84974, NM(93), SITE(134776)))) * 1.0))); }); double q2_84976 = (({ Value t214904 = get(b_84974, NM(93), SITE(134777)); (num(t214904) * G.TAU61_3897); }) * 1.05);
(void)({ const double t214905 = (a2_84975 * std::sin(q2_84976)); set(p_84968, NM(819), Value(t214905), SITE(134778)); t214905; });
(void)({ const double t214906 = ((((-1.9) * a2_84975) * std::sin((q2_84976 - 0.9))) - (((1.9 * a2_84975) * std::sin(0.9)) * std::exp(((-num(get(b_84974, NM(93), SITE(134779)))) * 3.0)))); set(p_84968, NM(77), Value(t214906), SITE(134780)); t214906; });
(void)({ const double t214908 = ((num(({ const Value t214907 = get(ps_84970, NM(3177), SITE(134781)); truthy(t214907) ? t214907 : Value(0.0); })) * 0.5) + ((a2_84975 * 0.5) * std::sin((q2_84976 + 0.6)))); set(p_84968, NM(516), Value(t214908), SITE(134782)); t214908; });
(void)({ const Value t214909 = p_84968; const Value t214911 = get(t214909, NM(603), SITE(134783)); const double t214912 = (num(t214911) - (num(({ const Value t214913 = get(ps_84970, NM(3177), SITE(134784)); truthy(t214913) ? t214913 : Value(0.0); })) * 0.5)); set(t214909, NM(603), Value(t214912), SITE(134785)); t214912; });
(void)({ const Value t214914 = TX(6249); set(self, NM(9), t214914, SITE(134786)); t214914; });
(void)({ const Value t214915 = get(b_84974, NM(93), SITE(134787)); set(self, NM(93), t214915, SITE(134788)); t214915; });
}
} else {
{
(void)({ const Value t214916 = (truthy(get(f3_84964, NM(1884), SITE(134790))) ? TX(1091) : (truthy(get(f3_84964, NM(204), SITE(134789))) ? TX(13287) : TX(26))); set(self, NM(9), t214916, SITE(134791)); t214916; });
(void)({ const Value t214917 = (truthy(get(f3_84964, NM(1884), SITE(134797))) ? get(get(f3_84964, NM(1884), SITE(134792)), NM(93), SITE(134793)) : (truthy(get(f3_84964, NM(204), SITE(134796))) ? get(get(f3_84964, NM(204), SITE(134794)), NM(93), SITE(134795)) : Value((-1.0)))); set(self, NM(93), t214917, SITE(134798)); t214917; });
}
}
Value M6_84973 = ({ const Value t214919 = self; Value t214918 = get(t214919, NM(1577), SITE(134799)); if (!truthy(t214918)) { t214918 = construct(G.Loose_3070, nullptr, uint32_t(0)); set(t214919, NM(1577), t214918, SITE(134800)); } t214918; });
if (truthy(({ const Value t214923 = ({ const Value t214922 = ({ const Value t214921 = ({ const Value t214920 = get(f3_84964, NM(204), SITE(134801)); !truthy(t214920) ? t214920 : Value(equal(get(get(f3_84964, NM(204), SITE(134802)), NM(988), SITE(134803)), Value(2.0))); }); !truthy(t214921) ? t214921 : Value(!truthy(get(get(f3_84964, NM(204), SITE(134804)), NM(3210), SITE(134805)))); }); !truthy(t214922) ? t214922 : Value(less(get(get(f3_84964, NM(204), SITE(134806)), NM(93), SITE(134807)), Value(3.0), 0)); }); !truthy(t214923) ? t214923 : Value(less(get(f3_84964, NM(141), SITE(134808)), Value(1.5), 1)); }))) {
{ Value i_84977 = ({ const Value t214925 = M6_84973; ({ const Value t214926[] = {Value(0.0), Value((60.0 * num(({ const Value t214927[] = {Value((num(get(f3_84964, NM(141), SITE(134809))) / 20.0))}; call(G.clamp19_3894, undefined, t214927, uint32_t(1)); })))), dt_84966}; invoke(t214925, NM(2600), SITE(134810), t214926, uint32_t(3)); }); });
for (; truthy(({ const double t214928 = num(i_84977); i_84977 = Value((t214928 - 1.0)); t214928; })); ) {
(void)({ const Value t214929 = M6_84973; ({ const Value t214930[] = {Value(({ double t214933 = (num(get(f3_84964, NM(297), SITE(134811))) - 0.2); (t214933 - (num(({ const Value t214931[] = {({ Value t214932 = get(M6_84973, NM(2925), SITE(134812)); add(t214932, i_84977); })}; call(G.rand_3900, undefined, t214931, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t214936 = get(f3_84964, NM(141), SITE(134813)); (num(t214936) * (0.55 + (0.4 * num(({ const Value t214934[] = {({ double t214935 = (num(get(M6_84973, NM(2925), SITE(134814))) * 3.0); add(Value(t214935), i_84977); })}; call(G.rand_3900, undefined, t214934, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t214937[] = {({ double t214938 = (num(get(M6_84973, NM(2925), SITE(134815))) * 7.0); add(Value(t214938), i_84977); })}; call(G.rand_3900, undefined, t214937, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t214939[] = {({ double t214940 = (num(get(M6_84973, NM(2925), SITE(134816))) * 5.0); add(Value(t214940), i_84977); })}; call(G.rand_3900, undefined, t214939, uint32_t(1)); })))))}; invoke(t214929, NM(2934), SITE(134817), t214930, uint32_t(5)); }); });
} }
}
(void)({ const double t214941 = 0.0; set(M6_84973, NM(237), Value(t214941), SITE(134818)); t214941; });
(void)({ const Value t214942 = get(f3_84964, NM(2929), SITE(134819)); set(M6_84973, NM(2929), t214942, SITE(134820)); t214942; });
(void)({ const Value t214943 = M6_84973; ({ const Value t214944[] = {dt_84966}; invoke(t214943, NM(2427), SITE(134821), t214944, uint32_t(1)); }); });
(void)({ const double t214945 = 0.0; set(self, NM(1127), Value(t214945), SITE(134822)); t214945; });
(void)({ const bool t214946 = false; set(self, NM(454), Value(t214946), SITE(134823)); t214946; });
return undefined;
}
// steam 130714
Value w14638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85330 = c[0]; Value q2_85331 = c[1]; Value L2_85332 = c[2]; 
Value C3_85333 = get(self, NM(99), SITE(135479)); Value f3_85334 = get(self, NM(484), SITE(135480)); Value u_85335 = get(self, NM(93), SITE(135481));
if (truthy(({ const Value t215710 = ({ const Value t215709 = ({ const Value t215708 = ({ const Value t215707 = ({ const Value t215706 = get(A3_85330, NM(3068), SITE(135482)); truthy(t215706) ? t215706 : Value(!equal(get(self, NM(9), SITE(135483)), TX(1091))); }); truthy(t215707) ? t215707 : Value(!less(get(C3_85333, NM(1805), SITE(135484)), Value(0.2), 1)); }); truthy(t215708) ? t215708 : Value(less(u_85335, Value(0.0), 0)); }); truthy(t215709) ? t215709 : Value(less(u_85335, Value(9.0), 1)); }); truthy(t215710) ? t215710 : Value(equal(get(C3_85333, NM(9), SITE(135485)), TX(1209))); }))) {
return undefined;
}
double v_85336 = std::fabs(num(({ const Value t215711 = get(f3_85334, NM(141), SITE(135486)); !t215711.none() ? t215711 : get(self, NM(867), SITE(135487)); }))); double much2_85337 = ({ double t215714 = ({ double t215712 = (0.45 + (0.55 * std::exp(((-num(u_85335)) * 0.7)))); (t215712 * std::exp(((-Jmax(0.0, (num(u_85335) - 4.0))) * 0.6))); }); (t215714 * num(({ const Value t215713[] = {Value((num(u_85335) * 7.0))}; call(G.clamp19_3894, undefined, t215713, uint32_t(1)); }))); }); double T4_85338 = (1.15 / (0.7 + (v_85336 * 0.07))); Value mid6_85339 = (truthy(get(self, NM(1115), SITE(135492))) ? get(get(self, NM(571), SITE(135488)), NM(339), SITE(135489)) : Value(({ Value t215715 = get(f3_85334, NM(297), SITE(135490)); (num(t215715) - num(get(C3_85333, NM(525), SITE(135491)))); }))); Value white2_85340 = ({ const Value t215716 = L2_85332; ({ const Value t215717[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t215716, NM(229), SITE(135493), t215717, uint32_t(1)); }); }); Value blue2_85341 = ({ const Value t215718 = L2_85332; ({ const Value t215719[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t215718, NM(229), SITE(135494), t215719, uint32_t(1)); }); });
Value o_85342 = ({ const Value t215720 = self; ({ const Value t215721[] = {A3_85330, q2_85331, mid6_85339, get(get(self, NM(571), SITE(135495)), NM(77), SITE(135496)), Value(0.0)}; invoke(t215720, NM(6), SITE(135497), t215721, uint32_t(5)); }); }); double eye3_85343 = ({ double t215726 = ({ double t215723 = ({ Value t215722 = element(get(A3_85330, NM(772), SITE(135498)), 0.0); (num(t215722) - num(element(o_85342, 0.0))); }); (t215723 * num(element(get(A3_85330, NM(2226), SITE(135499)), 0.0))); }); (t215726 + ({ double t215725 = ({ Value t215724 = element(get(A3_85330, NM(772), SITE(135500)), 2.0); (num(t215724) - num(element(o_85342, 2.0))); }); (t215725 * num(element(get(A3_85330, NM(2226), SITE(135501)), 2.0))); })); }); double from3_85344 = (num(get(C3_85333, NM(11), SITE(135502))) * 0.44);
{ double i_85345 = 0.0;
for (; (i_85345 < 22.0); (i_85345 = (i_85345 + 1.0))) {
{
double a2_85346 = ({ double t215728 = (num(u_85335) / T4_85338); (t215728 + (i_85345 / 22.0)); }); double w_85347 = Jmod(a2_85346, 1.0); double n3_85348 = ((std::floor(a2_85346) * 22.0) + i_85345); Value x_85349 = ({ const Value t215729[] = {Value((from3_85344 - (0.5 * num(({ const Value t215730[] = {Value((n3_85348 + 5.0))}; call(G.rand_3900, undefined, t215730, uint32_t(1)); }))))), Value((eye3_85343 + 0.8)), Value(w_85347)}; call(G.mix14_3895, undefined, t215729, uint32_t(3)); }); double near11_85350 = (num(x_85349) - eye3_85343);
if ((near11_85350 < 0.75)) {
continue;
}
double side7_85351 = (({ double t215732 = (num(({ const Value t215731[] = {Value((n3_85348 + 9.0))}; call(G.rand_3900, undefined, t215731, uint32_t(1)); })) - 0.5); (t215732 * num(get(C3_85333, NM(32), SITE(135503)))); }) * (0.85 + (0.3 * w_85347))); Value y_85352 = ({ const Value t215733[] = {Value((num(get(C3_85333, NM(155), SITE(135504))) * 0.52)), Value(({ double t215736 = (({ Value t215734 = element(get(A3_85330, NM(772), SITE(135505)), 1.0); (num(t215734) - num(element(o_85342, 1.0))); }) - 0.25); (t215736 + (0.55 * num(({ const Value t215735[] = {Value((n3_85348 + 7.0))}; call(G.rand_3900, undefined, t215735, uint32_t(1)); })))); })), Value(Jpow(w_85347, 0.8))}; call(G.mix14_3895, undefined, t215733, uint32_t(3)); }); Value p_85353 = ({ const Value t215737 = self; ({ const Value t215738[] = {A3_85330, q2_85331, add(mid6_85339, x_85349), add(get(get(self, NM(571), SITE(135506)), NM(77), SITE(135507)), Value(side7_85351)), y_85352}; invoke(t215737, NM(6), SITE(135508), t215738, uint32_t(5)); }); });
(void)({ const Value t215739 = get(A3_85330, NM(2675), SITE(135509)); ({ const Value t215740[] = {element(p_85353, 0.0), element(p_85353, 1.0), element(p_85353, 2.0), Value((0.24 + (0.46 * w_85347))), (less(({ const Value t215741[] = {Value((n3_85348 + 1.0))}; call(G.rand_3900, undefined, t215741, uint32_t(1)); }), Value(0.65), 0) ? white2_85340 : blue2_85341), Value(Jmin(1.0, ({ double t215744 = ((((0.85 * much2_85337) * Jmin(1.0, (w_85347 * 5.0))) * (1.0 - (w_85347 * 0.55))) * num(({ const Value t215742[] = {Value(((near11_85350 - 0.75) / 0.4))}; call(G.clamp19_3894, undefined, t215742, uint32_t(1)); }))); (t215744 / num(({ const Value t215743[] = {Value(((near11_85350 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp19_3894, undefined, t215743, uint32_t(2)); }))); })))}; invoke(t215739, NM(675), SITE(135510), t215740, uint32_t(6)); }); });
}
} }
return undefined;
}
// mood 131256
Value w14690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85554 = c[0]; Value dt_85555 = c[1]; 
double u_85556 = Jmin(1.0, ({ Value t216366 = ({ const Value t216361 = get(t_85554, NM(1680), SITE(136193)); truthy(t216361) ? t216361 : Value(0.0); }); (num(t216366) / num(({ const Value t216365 = ({ Value t216363; t216363 = ({ const Value t216364 = get(self, NM(1405), SITE(136194)); if (t216364.none()) goto L216362; get(t216364, NM(1668), SITE(136195)); }); L216362: t216363; }); truthy(t216365) ? t216365 : Value(402.0); }))); })); double to_85557 = ((less(get(t_85554, NM(1681), SITE(136198)), Value(4.0), 3) || equal(get(t_85554, NM(1681), SITE(136199)), Value(3.0))) ? 0.95 : (equal(get(t_85554, NM(1681), SITE(136197)), Value(2.0)) ? (0.45 + (0.4 * u_85556)) : (equal(get(t_85554, NM(1681), SITE(136196)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t216373 = ({ Value t216372 = ({ const Value t216367 = get(self, NM(2149), SITE(136200)); !t216367.none() ? t216367 : Value(0.16); }); add(t216372, Value(({ double t216371 = (to_85557 - num(({ const Value t216368 = get(self, NM(2149), SITE(136201)); !t216368.none() ? t216368 : Value(0.16); }))); (t216371 * (1.0 - std::exp(({ double t216370 = (-num(dt_85555)); (t216370 * (less(Value(to_85557), ({ const Value t216369 = get(self, NM(2149), SITE(136202)); !t216369.none() ? t216369 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(2149), t216373, SITE(136203)); t216373; });
return get(self, NM(2149), SITE(136204));
}
// dot2 131546
Value f14706(Value m3_85694, Value y_85695, Value c2_85696, Value big3_85697, Value x_85671, double P14_85679, Value FIN_85675, Value end_85674, double W6_85680) { 
double p_85698 = f14703(m3_85694, P14_85679, FIN_85675, end_85674, W6_85680);
(void)({ const Value t216888 = c2_85696; set(x_85671, NM(49), t216888, SITE(136746)); t216888; });
(void)({ const Value t216889 = x_85671; ({ const Value t216890[] = {Value(f14703(Value(0.0), P14_85679, FIN_85675, end_85674, W6_85680)), Value((num(y_85695) - (truthy(big3_85697) ? 0.5 : 0.0))), Value((p_85698 - f14703(Value(0.0), P14_85679, FIN_85675, end_85674, W6_85680))), Value((truthy(big3_85697) ? 3.0 : 2.0))}; invoke(t216889, NM(235), SITE(136747), t216890, uint32_t(4)); }); });
double q2_85699 = (truthy(big3_85697) ? 1.35 : 1.1);
(void)({ const Value t216891 = x_85671; invoke(t216891, NM(132), SITE(136748), nullptr, uint32_t(0)); });
(void)({ const Value t216892 = x_85671; ({ const Value t216893[] = {Value((p_85698 + (6.0 * q2_85699))), add(y_85695, Value(0.7))}; invoke(t216892, NM(139), SITE(136749), t216893, uint32_t(2)); }); });
(void)({ const Value t216894 = x_85671; ({ const Value t216895[] = {Value((p_85698 - (5.0 * q2_85699))), Value((num(add(y_85695, Value(0.7))) - (4.5 * q2_85699)))}; invoke(t216894, NM(138), SITE(136750), t216895, uint32_t(2)); }); });
(void)({ const Value t216896 = x_85671; ({ const Value t216897[] = {Value((p_85698 - (5.0 * q2_85699))), add(add(y_85695, Value(0.7)), Value((4.5 * q2_85699)))}; invoke(t216896, NM(138), SITE(136751), t216897, uint32_t(2)); }); });
(void)({ const Value t216898 = x_85671; invoke(t216898, NM(134), SITE(136752), nullptr, uint32_t(0)); });
return undefined;
}
// function 131623
Value w14729(const Call& c) { Globals& G = *now_; (void)c;   const Value id_85735 = c.fn->held_()[0];  Value k_85736 = c[0]; 
return ({ const Value t216957[] = {id_85735, k_85736}; call(G.mine2_3937, undefined, t216957, uint32_t(2)); });
}
// greeted 131627
Value w14732(const Call& c) { Globals& G = *now_; (void)c;     Value v_85741 = c[0]; 
return (truthy(v_85741) ? ({ const Value t216962[] = {G.HI_3932, Value(1.0)}; call(G.write_3934, undefined, t216962, uint32_t(2)); }) : Value(!!truthy(({ const Value t216963[] = {G.HI_3932, Value(0.0)}; call(G.read4_3933, undefined, t216963, uint32_t(2)); }))));
}
// function 131972
Value w14786(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_85823 = c.fn->held_()[0]; const Value t_85829 = c.fn->held_()[1];  Value e_85861 = c[0]; 
Value u_85862 = ({ const Value t217388 = get(e_85861, NM(3301), SITE(137240)); ({ const Value t217389[] = {TX(13434)}; invoke(t217388, NM(3302), SITE(137241), t217389, uint32_t(1)); }); });
if (truthy(u_85862)) {
{
(void)({ const Value t217390 = get(self, NM(3285), SITE(137242)); ({ const Value t217391[] = {i_85823, Value(num(get(get(u_85862, NM(2223), SITE(137243)), NM(958), SITE(137244))))}; invoke(t217390, NM(229), SITE(137245), t217391, uint32_t(2)); }); });
(void)({ const Value t217394 = ({ const Value t217392 = get(self, NM(204), SITE(137246)); ({ const Value t217393[] = {TX(13434)}; invoke(t217392, NM(2234), SITE(137247), t217393, uint32_t(1)); }); }); ({ const Value t217395[] = {Value(function(w14787, "", 1, {u_85862}, 2))}; invoke(t217394, NM(12), SITE(137248), t217395, uint32_t(1)); }); });
(void)({ Value t217400 = ({ const Value t217397 = get(self, NM(204), SITE(137250)); ({ const Value t217398[] = {TX(13435)}; invoke(t217397, NM(2231), SITE(137251), t217398, uint32_t(1)); }); }); ({ const Value t217399 = get(({ const Value t217396[] = {i_85823}; call(G.worn_1078, undefined, t217396, uint32_t(1)); }), NM(86), SITE(137249)); set(t217400, NM(2172), t217399, SITE(137252)); t217399; }); });
(void)({ const Value t217401 = self; invoke(t217401, NM(77), SITE(137253), nullptr, uint32_t(0)); });
Value c3_85865 = ({ const Value t217402 = get(self, NM(83), SITE(137254)); ({ const Value t217403[] = {glue({TX(13436), i_85823, TX(13437)})}; invoke(t217402, NM(2231), SITE(137255), t217403, uint32_t(1)); }); });
if (truthy(c3_85865)) {
(void)f4218(c3_85865, i_85823, made(SHAPE(614), {Value(17.0), get(G.C_113, NM(60), SITE(137256))}));
}
return undefined;
}
}
Value k_85863 = ({ Value t217405; t217405 = ({ const Value t217406 = get(get(e_85861, NM(3301), SITE(137257)), NM(2223), SITE(137258)); if (t217406.none()) goto L217404; get(t217406, NM(93), SITE(137259)); }); L217404: t217405; });
if (!looseEqual(k_85863, null)) {
{
(void)({ const double t217407 = num(k_85863); set(t_85829, NM(716), Value(t217407), SITE(137260)); t217407; });
(void)({ const Value t217408 = self; invoke(t217408, NM(54), SITE(137261), nullptr, uint32_t(0)); });
(void)({ const Value t217411 = ({ const Value t217409 = get(self, NM(204), SITE(137262)); ({ const Value t217410[] = {TX(13438)}; invoke(t217409, NM(2234), SITE(137263), t217410, uint32_t(1)); }); }); ({ const Value t217412[] = {Value(function(w14788, "", 1, {k_85863}, 2))}; invoke(t217411, NM(12), SITE(137264), t217412, uint32_t(1)); }); });
(void)({ Value t217416 = ({ const Value t217413 = get(self, NM(204), SITE(137265)); ({ const Value t217414[] = {TX(13439)}; invoke(t217413, NM(2231), SITE(137266), t217414, uint32_t(1)); }); }); ({ const Value t217415 = element(element(G.TYRES_3952, k_85863), 1.0); set(t217416, NM(2172), t217415, SITE(137267)); t217415; }); });
return undefined;
}
}
Value x_85864 = ({ Value t217418; t217418 = get(({ const Value t217422 = ({ const Value t217419 = get(e_85861, NM(3301), SITE(137268)); const Value t217420 = get(t217419, NM(3302), SITE(137269)); if (t217420.none()) goto L217417; ({ const Value t217421[] = {TX(13440)}; call(t217420, t217419, t217421, uint32_t(1)); }); }); if (t217422.none()) goto L217417; get(t217422, NM(2223), SITE(137270)); }), NM(0), SITE(137271)); L217417: t217418; });
if (!truthy(x_85864)) {
return undefined;
}
if (equal(x_85864, TX(7981))) {
return ({ const Value t217423 = self; invoke(t217423, NM(3318), SITE(137272), nullptr, uint32_t(0)); });
}
if (((equal(x_85864, TX(2058)) || equal(x_85864, TX(2610))) || equal(x_85864, TX(15)))) {
(void)({ const Value t217424 = get(self, NM(3285), SITE(137273)); ({ const Value t217425[] = {x_85864}; invoke(t217424, NM(886), SITE(137274), t217425, uint32_t(1)); }); });
}
if (equal(x_85864, TX(13441))) {
{
(void)({ const Value t217426 = get(self, NM(3285), SITE(137275)); invoke(t217426, NM(2116), SITE(137276), nullptr, uint32_t(0)); });
(void)({ const Value t217427 = TX(13442); set(get(e_85861, NM(3301), SITE(137277)), NM(2172), t217427, SITE(137278)); t217427; });
}
}
if (equal(x_85864, TX(4416))) {
{
(void)({ const Value t217428 = get(get(self, NM(3285), SITE(137279)), NM(1479), SITE(137280)); ({ const Value t217429[] = {add(TX(13443), i_85823), null}; invoke(t217428, NM(150), SITE(137281), t217429, uint32_t(2)); }); });
(void)({ const Value t217430 = get(get(self, NM(3285), SITE(137282)), NM(1479), SITE(137283)); ({ const Value t217431[] = {add(TX(13343), i_85823), null}; invoke(t217430, NM(150), SITE(137284), t217431, uint32_t(2)); }); });
(void)({ const Value t217432 = get(self, NM(3285), SITE(137285)); invoke(t217432, NM(3305), SITE(137286), nullptr, uint32_t(0)); });
(void)({ const Value t217433 = self; ({ const Value t217434[] = {i_85823}; invoke(t217433, NM(425), SITE(137287), t217434, uint32_t(1)); }); });
}
}
if (equal(x_85864, TX(4434))) {
(void)({ const Value t217435 = get(self, NM(3285), SITE(137288)); ({ const Value t217436[] = {TX(4434)}; invoke(t217435, NM(3319), SITE(137289), t217436, uint32_t(1)); }); });
}
return undefined;
}
// function 132898
Value w14859(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_86089 = c[0]; Value b_86090 = c[1]; 
return Value(({ Value t218475 = ({ const Value t218472 = ({ Value t218471 = get(self, NM(2677), SITE(138284)); element(t218471, get(a2_86089, NM(1), SITE(138285))); }); !t218472.none() ? t218472 : Value((-99.0)); }); (num(t218475) - num(({ const Value t218474 = ({ Value t218473 = get(self, NM(2677), SITE(138286)); element(t218473, get(b_86090, NM(1), SITE(138287))); }); !t218474.none() ? t218474 : Value((-99.0)); }))); }));
}
// function 133401
Value w15007(const Call& c) { Globals& G = *now_; (void)c;     Value e_86368 = c[0]; 
return Value((({ Value t219773 = ({ const Value t219770[] = {e_86368, TX(13520), TX(13521), TX(13524)}; call(G.at9_3983, undefined, t219770, uint32_t(4)); }); (num(t219773) * num(({ Value t219772 = ({ double t219771 = (0.5 * num(get(e_86368, NM(223), SITE(139282)))); add(Value(t219771), get(e_86368, NM(3417), SITE(139283))); }); add(t219772, Value((0.6 * num(get(e_86368, NM(292), SITE(139284)))))); }))); }) * 0.7));
}
// function 133424
Value w15028(const Call& c) { (void)c;     Value e_86389 = c[0]; 
return Value(({ Value t219896 = ({ const Value t219892 = e_86389; ({ const Value t219893[] = {TX(7391)}; invoke(t219892, NM(6), SITE(139346), t219893, uint32_t(1)); }); }); (num(t219896) * ({ double t219895 = ({ double t219894 = (num(get(e_86389, NM(3416), SITE(139347))) * 1.6); (t219894 + (0.2 * num(get(e_86389, NM(223), SITE(139348))))); }); (t219895 + (0.4 * num(get(e_86389, NM(3417), SITE(139349))))); })); }));
}
// function 133450
Value w15051(const Call& c) { Globals& G = *now_; (void)c;     Value e_86412 = c[0]; 
return Value((({ Value t220078 = (equal(get(e_86412, NM(62), SITE(139430)), TX(11)) ? ({ const Value t220074 = e_86412; ({ const Value t220075[] = {TX(177), TX(1684)}; invoke(t220074, NM(6), SITE(139429), t220075, uint32_t(2)); }); }) : ({ const Value t220076[] = {e_86412, TX(7230), TX(13524), TX(13543)}; call(G.at9_3983, undefined, t220076, uint32_t(4)); })); (num(t220078) * num(({ const Value t220077[] = {e_86412, Value(3.0), Value(6.0)}; call(G.airy_3988, undefined, t220077, uint32_t(3)); }))); }) * 0.5));
}
// function 133473
Value w15073(const Call& c) { Globals& G = *now_; (void)c;     Value e_86434 = c[0]; 
return Value((({ Value t220295 = ({ const Value t220291[] = {e_86434, TX(138), TX(104), TX(105), TX(6085)}; call(G.at9_3983, undefined, t220291, uint32_t(5)); }); (num(t220295) * num(({ Value t220294 = ({ Value t220292 = get(e_86434, NM(223), SITE(139513)); add(t220292, get(e_86434, NM(3417), SITE(139514))); }); add(t220294, Value(({ double t220293 = (0.3 * num(get(e_86434, NM(292), SITE(139515)))); (t220293 * ((less(get(e_86434, NM(68), SITE(139516)), Value(5.0), 1) && less(get(e_86434, NM(68), SITE(139517)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// wet4 133501
Value w15098(const Call& c) { (void)c;     Value e_86459 = c[0]; 
return Value((truthy(get(e_86459, NM(1290), SITE(139597))) ? 1.0 : 0.0));
}
// eve5 133518
Value w15117(const Call& c) { (void)c;     Value e_86480 = c[0]; 
return Value(({ Value t220556 = ({ Value t220555 = get(e_86480, NM(3417), SITE(139653)); add(t220555, get(e_86480, NM(292), SITE(139654))); }); (num(t220556) * double((less(get(e_86480, NM(68), SITE(139655)), Value(4.0), 1) || less(get(e_86480, NM(68), SITE(139656)), Value(1.0), 0)))); }));
}
// function 133529
Value w15123(const Call& c) { Globals& G = *now_; (void)c;     Value e_86487 = c[0]; 
return Value(({ Value t220563 = ({ const Value t220561[] = {e_86487}; call(G.eve5_3999, undefined, t220561, uint32_t(1)); }); (num(t220563) * num(({ const Value t220562[] = {e_86487}; call(G.dry5_3997, undefined, t220562, uint32_t(1)); }))); }));
}
// function 133624
Value w15164(const Call& c) { (void)c;     Value e_86533 = c[0]; 
return Value((({ double t220746 = ({ double t220745 = ({ Value t220742 = ({ const Value t220740 = e_86533; ({ const Value t220741[] = {TX(1708), TX(1654), TX(13498)}; invoke(t220740, NM(6), SITE(139730), t220741, uint32_t(3)); }); }); (num(t220742) * num(get(e_86533, NM(292), SITE(139731)))); }); (t220745 * num(add(Value(0.5), ({ const Value t220743 = e_86533; ({ const Value t220744[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t220743, NM(368), SITE(139732), t220744, uint32_t(3)); }); })))); }); (t220746 * double(less(get(e_86533, NM(155), SITE(139733)), Value(1500.0), 0))); }) * 1.4));
}
// function 133629
Value w15169(const Call& c) { (void)c;     Value e_86538 = c[0]; 
return Value((({ double t220783 = ({ double t220780 = ({ Value t220777 = ({ const Value t220775 = e_86538; ({ const Value t220776[] = {TX(1708)}; invoke(t220775, NM(6), SITE(139750), t220776, uint32_t(1)); }); }); (num(t220777) * double((less(get(e_86538, NM(155), SITE(139751)), Value(1000.0), 1) && less(get(e_86538, NM(155), SITE(139752)), Value(2100.0), 0)))); }); (t220780 * num(({ const Value t220778 = e_86538; ({ const Value t220779[] = {Value(0.0), Value(5.0)}; invoke(t220778, NM(350), SITE(139753), t220779, uint32_t(2)); }); }))); }); (t220783 * num(add(Value(0.4), ({ const Value t220781 = e_86538; ({ const Value t220782[] = {Value(210.0), Value(310.0)}; invoke(t220781, NM(368), SITE(139754), t220782, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133641
Value w15181(const Call& c) { (void)c;     Value e_86550 = c[0]; 
return Value(({ double t220885 = ({ double t220883 = (equal(get(e_86550, NM(62), SITE(139812)), TX(10)) ? (1.6 * double(equal(get(e_86550, NM(348), SITE(139811)), TX(97)))) : 1.0); (t220883 * num(({ const Value t220881 = e_86550; ({ const Value t220882[] = {Value(1800.0)}; invoke(t220881, NM(173), SITE(139813), t220882, uint32_t(1)); }); }))); }); (t220885 * ({ double t220884 = (num(get(e_86550, NM(3416), SITE(139814))) * 1.8); (t220884 + (0.22 * num(get(e_86550, NM(223), SITE(139815))))); })); }));
}
// drop 134948
Value w15433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_87204 = c[0]; Value t223684 = c[1]; if (t223684.undef()) t223684 = Value(0.3); Value s2_87205 = t223684; 
Value i_87206 = ({ const Value t223685 = get(self, NM(1323), SITE(142170)); ({ const Value t223686[] = {v_87204}; invoke(t223685, NM(328), SITE(142171), t223686, uint32_t(1)); }); });
if (less(i_87206, Value(0.0), 3)) {
(void)({ const Value t223687 = get(self, NM(1323), SITE(142172)); ({ const Value t223688[] = {i_87206, Value(1.0)}; invoke(t223687, NM(284), SITE(142173), t223688, uint32_t(2)); }); });
}
(void)({ const bool t223689 = true; set(v_87204, NM(1993), Value(t223689), SITE(142174)); t223689; });
if (truthy(get(v_87204, NM(590), SITE(142175)))) {
{ try {
Value a2_87207 = get(get(self, NM(3377), SITE(142176)), NM(3378), SITE(142177));
(void)({ const Value t223691 = get(get(v_87204, NM(590), SITE(142178)), NM(590), SITE(142179)); ({ const Value t223692[] = {a2_87207}; invoke(t223691, NM(3379), SITE(142180), t223692, uint32_t(1)); }); });
(void)({ const Value t223693 = get(get(v_87204, NM(590), SITE(142181)), NM(590), SITE(142182)); ({ const Value t223694[] = {Value(0.0), a2_87207, Value((num(s2_87205) / 4.0))}; invoke(t223693, NM(3380), SITE(142183), t223694, uint32_t(3)); }); });
(void)({ const Value t223695 = get(v_87204, NM(814), SITE(142184)); ({ const Value t223696[] = {add(a2_87207, Value((num(s2_87205) * 1.3)))}; invoke(t223695, NM(912), SITE(142185), t223696, uint32_t(1)); }); });
}
 catch (Thrown& t223690) { (void)t223690; 
} }
}
return undefined;
}
// gain 135590
Value w15490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(171), SITE(143076))) ? ({ double t224616 = ({ double t224614 = Jpow(num(get(self, NM(395), SITE(143073))), 1.5); (t224614 * num(get(self, NM(2188), SITE(143074)))); }); (t224616 * num(element(({ Value t224615 = G.PLACE2_4034; element(t224615, get(self, NM(692), SITE(143075))); }), 0.0))); }) : 0.0));
}
// build 135682
Value w15504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_87521 = c[0]; 
(void)({ const Value t224747 = c2_87521; set(self, NM(3377), t224747, SITE(143217)); t224747; });

(void)({ const Value t224748 = f15505(Value(1.0), c2_87521); set(self, NM(404), t224748, SITE(143218)); t224748; });
(void)({ const double t224749 = 1.0; set(get(self, NM(404), SITE(143219)), NM(3510), Value(t224749), SITE(143220)); t224749; });
(void)({ const Value t224750 = TX(13621); set(get(self, NM(404), SITE(143221)), NM(3511), t224750, SITE(143222)); t224750; });
Value w_87525 = ({ const Value t224751 = c2_87521; invoke(t224751, NM(3488), SITE(143223), nullptr, uint32_t(0)); }); Value l_87526 = ({ const Value t224752[] = {Value(513.0)}; construct(global(NM(485), SITE(143224)), t224752, uint32_t(1)); });
{ double i_87539 = 0.0;
for (; (i_87539 < 513.0); (i_87539 = (i_87539 + 1.0))) {
{
double x_87540 = ((i_87539 / 256.0) - 1.0);
(void)({ const double t224754 = (std::tanh((1.5 * (x_87540 + ((0.1 * x_87540) * x_87540)))) / 1.5); put(l_87526, Value(i_87539), Value(t224754)); t224754; });
}
} }
(void)({ const Value t224755 = l_87526; set(w_87525, NM(456), t224755, SITE(143225)); t224755; });
Value n3_87527 = get(self, NM(404), SITE(143226));
for (Walk t224756(listed({f15506(TX(13495), Value(260.0), MISSING, MISSING, c2_87521), f15506(TX(13495), Value(220.0), MISSING, MISSING, c2_87521), w_87525, f15506(TX(13617), Value(1500.0), 0.8, 4.0, c2_87521), f15506(TX(13494), Value(4600.0), MISSING, MISSING, c2_87521), f15506(TX(13494), Value(5600.0), MISSING, MISSING, c2_87521)})); t224756.next();) { Value f3_87541 = t224756.now();
{
(void)({ const Value t224757 = n3_87527; ({ const Value t224758[] = {f3_87541}; invoke(t224757, NM(3388), SITE(143227), t224758, uint32_t(1)); }); });
(void)(n3_87527 = f3_87541);
}
}
(void)({ const Value t224759 = f15505(Value(0.0), c2_87521); set(self, NM(892), t224759, SITE(143228)); t224759; });
Value lev_87528 = f15505(({ const Value t224760[] = {Value(G.LEVEL6_4033)}; call(G.db3_4036, undefined, t224760, uint32_t(1)); }), c2_87521);
(void)({ const Value t224762 = f15506(TX(13494), element(({ Value t224761 = G.PLACE2_4034; element(t224761, get(self, NM(692), SITE(143229))); }), 1.0), MISSING, MISSING, c2_87521); set(self, NM(310), t224762, SITE(143230)); t224762; });
(void)({ const Value t224763 = lev_87528; ({ const Value t224764[] = {get(self, NM(310), SITE(143231))}; invoke(t224763, NM(3388), SITE(143232), t224764, uint32_t(1)); }); });
(void)({ const Value t224765 = get(self, NM(310), SITE(143233)); ({ const Value t224766[] = {get(self, NM(892), SITE(143234))}; invoke(t224765, NM(3388), SITE(143235), t224766, uint32_t(1)); }); });
(void)({ const Value t224767 = get(self, NM(892), SITE(143236)); ({ const Value t224768[] = {get(c2_87521, NM(3386), SITE(143237))}; invoke(t224767, NM(3388), SITE(143238), t224768, uint32_t(1)); }); });
(void)({ const Value t224769 = f15507(n3_87527, Value((-0.45)), c2_87521); ({ const Value t224770[] = {lev_87528}; invoke(t224769, NM(3388), SITE(143239), t224770, uint32_t(1)); }); });
for (Walk t224771(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t224771.next();) { const Value t224772 = listOf(t224771.now()); Value s2_87542 = element(t224772, 0.0); Value g_87543 = element(t224772, 1.0); Value p_87544 = element(t224772, 2.0);
{
Value d_87545 = ({ const Value t224773 = c2_87521; ({ const Value t224774[] = {Value(0.2)}; invoke(t224773, NM(3393), SITE(143240), t224774, uint32_t(1)); }); }); Value f3_87546 = f15506(TX(13494), Value(2800.0), MISSING, MISSING, c2_87521); Value e_87547 = f15505(g_87543, c2_87521);
(void)({ const Value t224775 = s2_87542; set(get(d_87545, NM(3394), SITE(143241)), NM(470), t224775, SITE(143242)); t224775; });
(void)({ const Value t224776 = n3_87527; ({ const Value t224777[] = {d_87545}; invoke(t224776, NM(3388), SITE(143243), t224777, uint32_t(1)); }); });
(void)({ const Value t224778 = d_87545; ({ const Value t224779[] = {f3_87546}; invoke(t224778, NM(3388), SITE(143244), t224779, uint32_t(1)); }); });
(void)({ const Value t224780 = f3_87546; ({ const Value t224781[] = {e_87547}; invoke(t224780, NM(3388), SITE(143245), t224781, uint32_t(1)); }); });
(void)({ const Value t224782 = f15507(e_87547, p_87544, c2_87521); ({ const Value t224783[] = {lev_87528}; invoke(t224782, NM(3388), SITE(143246), t224783, uint32_t(1)); }); });
}
}
(void)({ const Value t224784 = self; ({ const Value t224785[] = {Value(0.01)}; invoke(t224784, NM(335), SITE(143247), t224785, uint32_t(1)); }); });
return undefined;
}
// options 135758
Value w15509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_87550 = c[0]; 
Value who4_87551 = get(get(self, NM(150), SITE(143276)), NM(877), SITE(143277));
(void)({ const Value t224807 = global(NM(2), SITE(143278)); ({ const Value t224808[] = {get(self, NM(150), SITE(143279)), o_87550}; invoke(t224807, NM(400), SITE(143280), t224808, uint32_t(2)); }); });
if (!truthy(get(get(self, NM(150), SITE(143281)), NM(2193), SITE(143282)))) {
(void)({ const Value t224809 = self; invoke(t224809, NM(2241), SITE(143283), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t224810 = get(self, NM(2198), SITE(143284)); !truthy(t224810) ? t224810 : Value(!equal(who4_87551, get(get(self, NM(150), SITE(143285)), NM(877), SITE(143286)))); }))) {
(void)({ const Value t224811 = self; invoke(t224811, NM(539), SITE(143287), nullptr, uint32_t(0)); });
}
return undefined;
}
// duo 135920
Value w15554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_87672 = c[0]; Value t225115 = c[1]; if (t225115.undef()) t225115 = Value(1.0); Value chance_87673 = t225115; 
if ((less(lengthOf(({ const Value t225116 = global(NM(2), SITE(143520)); ({ const Value t225117[] = {get(self, NM(141), SITE(143521))}; invoke(t225116, NM(415), SITE(143522), t225117, uint32_t(1)); }); }), SITE(143523)), Value(2.0), 0) || less(({ const Value t225118 = self; invoke(t225118, NM(1274), SITE(143524), nullptr, uint32_t(0)); }), chance_87673, 1))) {
return Value(false);
}
Value now3_87674 = ({ const Value t225119 = global(NM(997), SITE(143525)); invoke(t225119, NM(907), SITE(143526), nullptr, uint32_t(0)); }); Value told4_87675 = ({ const Value t225121 = self; Value t225120 = get(t225121, NM(2201), SITE(143527)); if (!truthy(t225120)) { t225120 = Value(object()); set(t225121, NM(2201), t225120, SITE(143528)); } t225120; }); Value n3_87676 = ({ const Value t225123 = ({ const Value t225122 = element(G.DUO_4048, moment2_87672); truthy(t225122) ? t225122 : Value(array()); }); ({ const Value t225124[] = {Value(function(w15555, "", 1, {now3_87674, told4_87675, self}, 2))}; invoke(t225123, NM(4), SITE(143529), t225124, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_87676, SITE(143530)))) {
return Value(false);
}
Value k_87677 = element(n3_87676, std::floor(({ Value t225126 = ({ const Value t225125 = self; invoke(t225125, NM(1274), SITE(143531), nullptr, uint32_t(0)); }); (num(t225126) * num(lengthOf(n3_87676, SITE(143532)))); }))); Value seq_87678 = ({ const Value t225134 = ({ Arr* t225127 = array(2); spread(t225127, ({ const Value t225129 = ({ Value t225128 = get(get(self, NM(141), SITE(143533)), NM(98), SITE(143534)); element(t225128, add(TX(13630), k_87677)); }); ({ const Value t225130[] = {Value(function(w15556, "", 1, {}, 2))}; invoke(t225129, NM(41), SITE(143535), t225130, uint32_t(1)); }); })); spread(t225127, ({ const Value t225132 = ({ Value t225131 = get(get(self, NM(141), SITE(143536)), NM(401), SITE(143537)); element(t225131, add(TX(13630), k_87677)); }); ({ const Value t225133[] = {Value(function(w15557, "", 1, {}, 2))}; invoke(t225132, NM(41), SITE(143538), t225133, uint32_t(1)); }); })); Value{t225127}; }); ({ const Value t225135[] = {Value(function(w15558, "", 2, {}, 2))}; invoke(t225134, NM(21), SITE(143539), t225135, uint32_t(1)); }); });
if (truthy(({ const Value t225136 = seq_87678; ({ const Value t225137[] = {Value(function(w15559, "", 1, {self}, 2))}; invoke(t225136, NM(8), SITE(143540), t225137, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t225138 = now3_87674; put(told4_87675, k_87677, t225138); t225138; });
for (Walk t225139(seq_87678); t225139.next();) { const Value t225140 = listOf(t225139.now()); Value w_87685 = element(t225140, 0.0); Value c2_87686 = element(t225140, 1.0);
(void)({ const Value t225141 = self; ({ const Value t225142[] = {listed({Value(0.22), c2_87686}), Value(false), w_87685}; invoke(t225141, NM(857), SITE(143541), t225142, uint32_t(3)); }); });
}
return Value(true);
}
// floor 136245
Value w15588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87786 = c[0]; 
const Value t225496 = get(self, NM(141), SITE(143948)); needObject(t225496); Value k_87787 = get(t225496, NM(107), SITE(143949)); Value X_87788 = get(t225496, NM(76), SITE(143950)); Value g_87789 = get(get(self, NM(141), SITE(143951)), NM(33), SITE(143952));
if (less(get(self, NM(1629), SITE(143953)), Value(0.02), 1)) {
{
Value a2_87790 = ({ const Value t225497[] = {get(self, NM(3518), SITE(143954))}; call(X_87788, undefined, t225497, uint32_t(1)); }); double r_87791 = ((0.14 + (0.64 * num(get(self, NM(1629), SITE(143955))))) * num(k_87787)); double b_87792 = Jmax(1.6, ({ double t225498 = (0.055 * num(k_87787)); (t225498 * (0.5 + (0.5 * num(get(self, NM(1629), SITE(143956)))))); })); double y_87793 = (num(g_87789) - (0.055 * num(k_87787)));
(void)({ const Value t225499 = TX(13633); set(x_87786, NM(49), t225499, SITE(143957)); t225499; });
(void)({ const Value t225500 = x_87786; invoke(t225500, NM(132), SITE(143958), nullptr, uint32_t(0)); });
(void)({ const Value t225501 = x_87786; ({ const Value t225502[] = {a2_87790, Value(y_87793), Value(r_87791), Value(b_87792), Value(0.0), Value(0.0), Value(G.TAU63_4053)}; invoke(t225501, NM(133), SITE(143959), t225502, uint32_t(7)); }); });
(void)({ const Value t225503 = x_87786; ({ const Value t225504[] = {add(a2_87790, Value((r_87791 * 0.7))), Value((y_87793 + (b_87792 * 0.3))), Value((r_87791 * 0.5)), Value((b_87792 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU63_4053)}; invoke(t225503, NM(133), SITE(143960), t225504, uint32_t(7)); }); });
(void)({ const Value t225505 = x_87786; invoke(t225505, NM(134), SITE(143961), nullptr, uint32_t(0)); });
(void)({ const Value t225506 = TX(13634); set(x_87786, NM(131), t225506, SITE(143962)); t225506; });
(void)({ const double t225507 = 0.8; set(x_87786, NM(135), Value(t225507), SITE(143963)); t225507; });
(void)({ const Value t225508 = x_87786; invoke(t225508, NM(132), SITE(143964), nullptr, uint32_t(0)); });
(void)({ const Value t225509 = x_87786; ({ const Value t225510[] = {Value((num(a2_87790) - (r_87791 * 0.1))), Value((y_87793 - (b_87792 * 0.1))), Value((r_87791 * 0.6)), Value((b_87792 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t225509, NM(133), SITE(143965), t225510, uint32_t(7)); }); });
(void)({ const Value t225511 = x_87786; invoke(t225511, NM(136), SITE(143966), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(589), SITE(143967)))) {
for (Walk t225512(get(self, NM(589), SITE(143968))); t225512.next();) { const Value t225513 = listOf(t225512.now()); Value m3_87794 = element(t225513, 0.0); Value d_87795 = element(t225513, 1.0); Value side7_87796 = element(t225513, 2.0); Value wet6_87797 = element(t225513, 3.0);
(void)({ Value t225515 = ({ const Value t225514[] = {m3_87794}; call(X_87788, undefined, t225514, uint32_t(1)); }); f4248(x_87786, t225515, (num(g_87789) - ((truthy(side7_87796) ? 0.045 : 0.13) * num(k_87787))), k_87787, d_87795, wet6_87797, undefined); });
}
}
return undefined;
}
// X 137319
Value f15659(double q2_88347, Value box10_88322, Value s2_88326, double m3_88329) { 
return ({ Value t227149 = ({ Value t227148 = get(box10_88322, NM(0), SITE(145266)); add(t227148, Value((num(get(box10_88322, NM(32), SITE(145267))) * 0.36))); }); add(t227149, Value(((q2_88347 - num(s2_88326)) * m3_88329))); });
}
// pools 137392
Value w15666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_88394 = c[0]; Value k_88395 = c[1]; 
const Value t227169 = get(self, NM(956), SITE(145276)); needObject(t227169); Value c2_88396 = get(t227169, NM(99), SITE(145277)); Value lit6_88397 = get(t227169, NM(180), SITE(145278));
if (less(lit6_88397, Value(0.04), 0)) {
return undefined;
}
for (Walk t227170(({ const Value t227172 = get(self, NM(3527), SITE(145279)); truthy(t227172) ? t227172 : Value(array()); })); t227170.next();) { const Value t227171 = listOf(t227170.now()); Value x_88398 = element(t227171, 0.0);
for (Walk t227173(ys_88394); t227173.next();) { const Value t227174 = listOf(t227173.now()); Value y_88399 = element(t227174, 0.0); Value r_88400 = element(t227174, 1.0);
(void)({ double t227175 = (num(r_88400) * num(k_88395)); double t227176 = (0.85 * num(k_88395)); Value t227177 = G.LAMP4_4068; f1825(c2_88396, x_88398, y_88399, Value(t227175), Value(t227176), t227177, Value((0.27 * num(lit6_88397)))); });
}
}
return undefined;
}
// slope 138030
Value w15715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_88602 = c[0]; 
Value q2_88603 = get(self, NM(726), SITE(146083)); double dt_88604 = (truthy(q2_88603) ? ({ Value t227898 = get(self, NM(94), SITE(146084)); (num(t227898) - num(get(q2_88603, NM(93), SITE(146085)))); }) : 9.0);
if ((((!truthy(q2_88603) || (dt_88604 < 0.0)) || (dt_88604 > 2.0)) || (std::fabs((num(g_88602) - num(get(q2_88603, NM(192), SITE(146086))))) > 6.0))) {
return get(({ const Value t227899 = made(SHAPE(2195), {g_88602, get(self, NM(94), SITE(146087)), g_88602, get(self, NM(94), SITE(146088))}); set(self, NM(726), t227899, SITE(146089)); t227899; }), NM(295), SITE(146090));
}
(void)({ const Value t227900 = q2_88603; const Value t227902 = get(t227900, NM(192), SITE(146091)); const Value t227903 = add(t227902, Value(((num(g_88602) - num(get(q2_88603, NM(192), SITE(146092)))) * (1.0 - std::exp(((-dt_88604) / 0.5)))))); set(t227900, NM(192), t227903, SITE(146093)); t227903; });
(void)({ const Value t227904 = get(self, NM(94), SITE(146094)); set(q2_88603, NM(93), t227904, SITE(146095)); t227904; });
if ((({ Value t227905 = get(self, NM(94), SITE(146096)); (num(t227905) - num(get(q2_88603, NM(6), SITE(146097)))); }) > 0.5)) {
{
(void)({ const Value t227906 = get(self, NM(94), SITE(146098)); set(q2_88603, NM(6), t227906, SITE(146099)); t227906; });
if ((std::fabs(({ Value t227907 = get(q2_88603, NM(192), SITE(146100)); (num(t227907) - num(get(q2_88603, NM(295), SITE(146101)))); })) > 0.07)) {
(void)({ const Value t227908 = get(q2_88603, NM(192), SITE(146102)); set(q2_88603, NM(295), t227908, SITE(146103)); t227908; });
}
}
}
return get(q2_88603, NM(295), SITE(146104));
}
// function 138111
Value w15725(const Call& c) { (void)c;      
return undefined;
}
// constructor 138761
Value w15799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_88911 = c[0]; const Value t228922 = c[1]; needObject(t228922); Value t228923 = get(t228922, NM(497), SITE(147392)); if (t228923.undef()) t228923 = Value(function(w15800, "still11", 0, {}, 2)); Value still11_88912 = t228923; Value done2_88913 = get(t228922, NM(825), SITE(147393)); 
Box* go4_88914 = box();
(void)({ const Value t228924 = el2_88911; set(self, NM(290), t228924, SITE(147394)); t228924; });
(void)({ const Value t228925 = still11_88912; set(self, NM(497), t228925, SITE(147395)); t228925; });
(void)({ const double t228926 = 0.0; set(self, NM(93), Value(t228926), SITE(147396)); t228926; });
(void)({ const double t228927 = 0.0; set(self, NM(1276), Value(t228927), SITE(147397)); t228927; });
(void)({ const Value t228932 = glue({TX(13790), ({ const Value t228930 = ({ const Value t228928 = G.TEXT_4118; ({ const Value t228929[] = {Value(function(w15801, "", 1, {}, 2))}; invoke(t228928, NM(41), SITE(147398), t228929, uint32_t(1)); }); }); ({ const Value t228931[] = {TX(26)}; invoke(t228930, NM(42), SITE(147399), t228931, uint32_t(1)); }); }), TX(13791)}); set(el2_88911, NM(2213), t228932, SITE(147400)); t228932; });
(void)({ const Value t228935 = ({ const Value t228933 = el2_88911; ({ const Value t228934[] = {TX(303)}; invoke(t228933, NM(2231), SITE(147401), t228934, uint32_t(1)); }); }); set(self, NM(99), t228935, SITE(147402)); t228935; });
(void)({ const Value t228938 = ({ const Value t228936 = get(self, NM(99), SITE(147403)); ({ const Value t228937[] = {TX(304)}; invoke(t228936, NM(592), SITE(147404), t228937, uint32_t(1)); }); }); set(self, NM(0), t228938, SITE(147405)); t228938; });
(void)({ const bool t228939 = false; set(el2_88911, NM(919), Value(t228939), SITE(147406)); t228939; });
(void)({ Value t228943 = ({ const Value t228940 = el2_88911; ({ const Value t228941[] = {TX(13792)}; invoke(t228940, NM(2231), SITE(147407), t228941, uint32_t(1)); }); }); ({ const Value t228942 = Value(function(w15802, "", 0, {el2_88911, done2_88913, self}, 2)); set(t228943, NM(3299), t228942, SITE(147408)); t228942; }); });
go4_88914->v = Value(function(w15803, "go4", 1, {Value(reinterpret_cast<uint64_t>(go4_88914), 0), self}, 2));
(void)({ const Value t228944[] = {go4_88914->v}; call(global(NM(2274), SITE(147409)), undefined, t228944, uint32_t(1)); });
return self;
}
// faultCost 139985
Value w15890(const Call& c) { Globals& G = *now_; (void)c;     Value x_89158 = c[0]; Value b_89159 = c[1]; 
return Value(({ double t229634 = ({ Value t229630 = get(({ Value t229627 = G.FAULTS_4177; element(t229627, get(x_89158, NM(154), SITE(147929))); }), NM(500), SITE(147930)); (num(t229630) * num(({ const Value t229629 = element(b_89159, get(({ Value t229628 = G.FAULTS_4177; element(t229628, get(x_89158, NM(154), SITE(147931))); }), NM(1693), SITE(147932))); truthy(t229629) ? t229629 : Value(0.0); }))); }); (t229634 * num((truthy(({ const Value t229632 = G.ONCE2_4180; ({ const Value t229633[] = {get(x_89158, NM(154), SITE(147933))}; invoke(t229632, NM(241), SITE(147934), t229633, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t229631[] = {x_89158}; call(G.grown_4179, undefined, t229631, uint32_t(1)); })))); }));
}
// jobsNow 140357
Value w15981(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89323 = c[0]; 
Value j_89324 = (truthy(({ const Value t229951[] = {s2_89323, Value(Jmin(0.75, ({ double t229953 = (0.36 + (num(get(s2_89323, NM(18), SITE(148163))) / 400.0)); (t229953 + (0.03 * num(({ const Value t229952 = get(s2_89323, NM(1944), SITE(148164)); truthy(t229952) ? t229952 : Value(0.0); })))); })))}; call(G.hit_4157, undefined, t229951, uint32_t(2)); })) ? f4414(s2_89323, undefined) : null);
return (truthy(j_89324) ? listed({j_89324}) : Value(array()));
}
// b 140699
Value w16018(const Call& c) { Globals& G = *now_; (void)c;     Value r_89371 = c[0]; 
return listed({add(TX(13881), ({ const Value t230026[] = {r_89371}; call(G.him_4211, undefined, t230026, uint32_t(1)); })), TX(13882)});
}
// ok 140709
Value w16040(const Call& c) { (void)c;     Value s2_89383 = c[0]; 
return ({ const Value t230048 = get(s2_89383, NM(1363), SITE(148254)); ({ const Value t230049[] = {Value(function(w16041, "", 1, {s2_89383}, 2))}; invoke(t230048, NM(8), SITE(148255), t230049, uint32_t(1)); }); });
}
// function 140927
Value w16105(const Call& c) { (void)c;   const Value v_89468 = c.fn->held_()[0];  Value p2_89472 = c[0]; 
return Value(equal(get(p2_89472, NM(99), SITE(148447)), v_89468));
}
// repay 141235
Value w16134(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89589 = c[0]; Value v_89590 = c[1]; 
(void)({ const Value t230770[] = {s2_89589}; call(G.free2_4308, undefined, t230770, uint32_t(1)); });
(void)({ const Value t230771[] = {get(s2_89589, NM(1851), SITE(148755)), TX(14013)}; call(G.need2_4307, undefined, t230771, uint32_t(2)); });
(void)(v_89590 = Value(({ double t230772 = num(v_89590); Jmin(t230772, std::ceil(num(get(get(s2_89589, NM(1851), SITE(148756)), NM(37), SITE(148757))))); })));
(void)({ const Value t230773[] = {s2_89589, v_89590}; call(G.cash_4310, undefined, t230773, uint32_t(2)); });
(void)f4391(s2_89589, Value((-num(v_89590))), TX(2796));
(void)({ const Value t230774 = get(s2_89589, NM(1851), SITE(148758)); const Value t230776 = get(t230774, NM(37), SITE(148759)); const double t230777 = (num(t230776) - num(v_89590)); set(t230774, NM(37), Value(t230777), SITE(148760)); t230777; });
if (less(get(get(s2_89589, NM(1851), SITE(148761)), NM(37), SITE(148762)), Value(0.0), 2)) {
{
(void)({ const Value t230778 = null; set(s2_89589, NM(1851), t230778, SITE(148763)); t230778; });
(void)({ const Value t230779[] = {s2_89589, TX(14014), TX(2609)}; call(G.note_4217, undefined, t230779, uint32_t(3)); });
}
}
return undefined;
}
// lent 141725
Value w16195(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89722 = c[0]; Value d_89723 = c[1]; 
return made(SHAPE(2248), {TX(13843), get(d_89723, NM(78), SITE(149220)), Value(92.0), Value(92.0), Value(92.0), Value(95.0), Value(95.0), made(SHAPE(671), {get(({ Value t231298 = G.CARS3_4161; element(t231298, get(d_89723, NM(78), SITE(149221))); }), NM(1115), SITE(149222)), Value(90.0)}), Value(array()), Value(array()), Value(9999.0), Value(object()), Value(1.0), made(SHAPE(675), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(0.0), null, Value(array()), Value(0.0), Value(true), get(d_89723, NM(1891), SITE(149223))});
}
// RANK 142569
Value w16216(const Call& c) { (void)c;     Value q2_89774 = c[0]; 
return (truthy(get(q2_89774, NM(1420), SITE(149312))) ? Value(3.0) : (equal(get(q2_89774, NM(167), SITE(149311)), TX(3000)) ? Value(12.0) : (truthy(get(q2_89774, NM(192), SITE(149310))) ? Value(9.0) : ({ const Value t231388 = ({ Value t231387 = made(SHAPE(2252), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t231387, get(q2_89774, NM(9), SITE(149309))); }); !t231388.none() ? t231388 : Value(0.0); }))));
}
// function 142752
Value w16302(const Call& c) { (void)c;   const Value s2_89932 = c.fn->held_()[0]; const Value c2_89935 = c.fn->held_()[1]; const Value j_89952 = c.fn->held_()[2];  Value h4_89954 = c[0]; 
return made(SHAPE(2296), {h4_89954, f4468(s2_89932, c2_89935, j_89952, h4_89954)});
}
// restore 142914
Value w16382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t232743 = get(self, NM(3285), SITE(150791)); needObject(t232743); Value S37_90096 = get(t232743, NM(616), SITE(150792)); Value applyCar2_90097 = get(t232743, NM(3639), SITE(150793)); Value host4_90098 = get(t232743, NM(2052), SITE(150794)); Value k_90099 = get(self, NM(1344), SITE(150795));
if (!truthy(k_90099)) {
return undefined;
}
(void)({ const Value t232744 = get(get(host4_90098, NM(907), SITE(150796)), NM(2179), SITE(150797)); set(self, NM(2175), t232744, SITE(150798)); t232744; });
if (truthy(get(k_90099, NM(62), SITE(150799)))) {
(void)({ const Value t232745 = self; ({ const Value t232746[] = {get(get(k_90099, NM(62), SITE(150800)), NM(141), SITE(150801))}; invoke(t232745, NM(3641), SITE(150802), t232746, uint32_t(1)); }); });
}
if (truthy(get(k_90099, NM(385), SITE(150803)))) {
(void)({ const Value t232747 = global(NM(2), SITE(150804)); ({ const Value t232748[] = {({ const Value t232749 = get(self, NM(3285), SITE(150805)); invoke(t232749, NM(3277), SITE(150806), nullptr, uint32_t(0)); }), get(k_90099, NM(385), SITE(150807))}; invoke(t232747, NM(400), SITE(150808), t232748, uint32_t(2)); }); });
}
(void)({ const Value t232750 = global(NM(2), SITE(150809)); ({ const Value t232751[] = {S37_90096, made(SHAPE(2320), {null, get(k_90099, NM(78), SITE(150810)), (equal(get(k_90099, NM(988), SITE(150812)), TX(26)) ? TX(15) : get(k_90099, NM(988), SITE(150811))), get(k_90099, NM(1300), SITE(150813)), get(k_90099, NM(2184), SITE(150814)), get(k_90099, NM(395), SITE(150815)), get(k_90099, NM(1664), SITE(150816)), ({ 0.0; undefined; })})}; invoke(t232750, NM(400), SITE(150817), t232751, uint32_t(2)); }); });
(void)({ const Value t232752 = null; set(self, NM(1344), t232752, SITE(150818)); t232752; });
(void)call(applyCar2_90097, undefined, nullptr, uint32_t(0));
(void)({ const Value t232753 = host4_90098; ({ const Value t232754[] = {TX(4354), made(SHAPE(55), {Value(false)})}; invoke(t232753, NM(2174), SITE(150819), t232754, uint32_t(2)); }); });
(void)({ const double t232755 = 0.0; set(get(host4_90098, NM(907), SITE(150820)), NM(2178), Value(t232755), SITE(150821)); t232755; });
return undefined;
}
// off3 143085
Value f16409(Value e_90195, Value d_90196) { 
return (looseEqual(e_90195, null) ? TX(3158) : glue({(less(e_90195, d_90196, 0) ? TX(4407) : TX(4406)), ({ const Value t233034 = Value(std::fabs((num(e_90195) - num(d_90196)))); ({ const Value t233035[] = {Value(3.0)}; invoke(t233034, NM(145), SITE(151218), t233035, uint32_t(1)); }); })}));
}
// HIGH 143145
Value w16419(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH4_4389);
}
// function 143702
Value w16447(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90248 = c.fn->held_()[0];  Value p2_90250 = c[0]; 
Value d_90251 = ({ const Value t233169 = get(get(c2_90248, NM(81), SITE(151362)), NM(2087), SITE(151363)); truthy(t233169) ? t233169 : construct(global(NM(486), SITE(151364)), nullptr, uint32_t(0)); }); double q2_90252 = Jmod(num(get(c2_90248, NM(93), SITE(151365))), 2.0);
(void)({ const Value t233170[] = {p2_90250, d_90251, made(SHAPE(2327), {add(({ const Value t233171 = d_90251; invoke(t233171, NM(3520), SITE(151366), nullptr, uint32_t(0)); }), Value(((q2_90252 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_3762, undefined, t233170, uint32_t(3)); });
return undefined;
}
// STORIES 144365
Value w16560(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_4503;
}
// at 145459
Value w16708(const Call& c) { (void)c;   const Value w_90898 = c.fn->held_()[0];  Value t_90899 = c[0]; 
return made(SHAPE(2348), {({ const Value t234753 = w_90898; ({ const Value t234754[] = {t_90899}; invoke(t234753, NM(6), SITE(152668), t234754, uint32_t(1)); }); })});
}
// still 145619
Value w16788(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_6078;
}
// function 146371
Value w16866(const Call& c) { (void)c;     Value p2_91178 = c[0]; 
for (Walk t235623(listed({Value((-0.2)), Value(0.22)})); t235623.next();) { Value a2_91179 = t235623.now();
(void)({ const Value t235624 = p2_91178; ({ const Value t235625[] = {a2_91179, Value(0.08), Value(0.08), TX(197)}; invoke(t235624, NM(80), SITE(153302), t235625, uint32_t(4)); }); });
}
(void)({ const Value t235626 = p2_91178; ({ const Value t235627[] = {TX(14886), TX(3622)}; invoke(t235626, NM(755), SITE(153303), t235627, uint32_t(2)); }); });
(void)({ const Value t235628 = p2_91178; ({ const Value t235629[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(3694)}; invoke(t235628, NM(97), SITE(153304), t235629, uint32_t(5)); }); });
(void)({ const Value t235630 = p2_91178; ({ const Value t235631[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(197)}; invoke(t235630, NM(97), SITE(153305), t235631, uint32_t(5)); }); });
{ double n3_91180 = 0.0;
for (; (n3_91180 < 4.0); (n3_91180 = (n3_91180 + 1.0))) {
(void)({ const Value t235633 = p2_91178; ({ const Value t235634[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_91180 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_91180 * 0.03)))})}), TX(14871), Value(0.008)}; invoke(t235633, NM(156), SITE(153306), t235634, uint32_t(3)); }); });
} }
(void)({ const Value t235635 = p2_91178; ({ const Value t235636[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(2467), Value(0.022)}; invoke(t235635, NM(215), SITE(153307), t235636, uint32_t(3)); }); });
(void)({ const Value t235637 = p2_91178; ({ const Value t235638[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(197)}; invoke(t235637, NM(80), SITE(153308), t235638, uint32_t(4)); }); });
return undefined;
}
// function 147344
Value w16995(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91490 = c[0]; 
return ({ const Value t236568[] = {p3_91490, Value(0.56)}; call(G.sack2_3795, undefined, t236568, uint32_t(2)); });
}
// function 147626
Value w17040(const Call& c) { (void)c;     Value m3_91652 = c[0]; 
return listed({Value((num(element(m3_91652, 1.0)) / 100.0)), Value((num(element(m3_91652, 2.0)) / 100.0))});
}
// function 149208
Value w17161(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91948 = c[0]; 
return ({ const Value t237479[] = {p2_91948}; call(G.creeper_3729, undefined, t237479, uint32_t(1)); });
}
// mug 153264
Value w17782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t243315 = self; needObject(t243315); Value x_93972 = get(t243315, NM(0), SITE(159520)); Value L2_93973 = get(t243315, NM(190), SITE(159521)); Value low9_93974 = get(t243315, NM(423), SITE(159522)); Value w_93975 = get(t243315, NM(32), SITE(159523)); Value T4_93976 = get(t243315, NM(798), SITE(159524)); double X_93977 = (truthy(low9_93974) ? (num(w_93975) * 0.955) : (num(w_93975) * 0.125)); Value Y_93978 = ({ Value t243316 = get(L2_93973, NM(798), SITE(159525)); add(t243316, Value((truthy(low9_93974) ? 26.0 : 34.0))); }); double k_93979 = (num(get(L2_93973, NM(107), SITE(159526))) * 0.92); Value p_93980 = ({ const Value t243317[] = {x_93972, Value(k_93979)}; construct(G.Pen5_4830, t243317, uint32_t(2)); }); double H5_93981 = (truthy(low9_93974) ? 1.0 : (-1.0));
(void)({ Value t243318 = add(Y_93978, Value(2.0)); f1825(x_93972, Value((X_93977 + 5.0)), t243318, Value((0.075 * k_93979)), Value((0.03 * k_93979)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t243319 = p_93980; ({ const Value t243320[] = {Value(X_93977), Y_93978, Value(function(w17783, "", 1, {low9_93974, Value(H5_93981)}, 2))}; invoke(t243319, NM(6), SITE(159527), t243320, uint32_t(3)); }); });
{ double n3_93984 = 0.0;
for (; (n3_93984 < 5.0); (n3_93984 = (n3_93984 + 1.0))) {
{
Value u_93985 = f45(T4_93976, 0.16, n3_93984, Value(5.0), undefined);
(void)({ double t243325 = ({ double t243323 = (X_93977 + (4.0 * std::sin(({ double t243322 = (num(u_93985) * 5.0); (t243322 + n3_93984); })))); (t243323 + (3.0 * num(u_93985))); }); double t243326 = ({ double t243324 = (num(Y_93978) - (0.1 * k_93979)); (t243324 - (num(u_93985) * 34.0)); }); double t243327 = (3.0 + (8.0 * num(u_93985))); Value t243328 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t243329 = (0.15 * std::sin((num(u_93985) * M_PI))); f52(x_93972, Value(t243325), Value(t243326), t243327, t243328, Value(t243329), Value(n3_93984)); });
}
} }
return undefined;
}
// shadow 153280
Value w17784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93986 = c[0]; Value a2_93987 = c[1]; Value b_93988 = c[2]; Value w_93989 = c[3]; Value d_93990 = c[4]; Value t243342 = c[5]; if (t243342.undef()) t243342 = Value(0.5); Value al_93991 = t243342; 
const Value t243345 = listOf(({ const Value t243343 = self; ({ const Value t243344[] = {n3_93986, a2_93987, b_93988, Value(0.0)}; invoke(t243343, NM(794), SITE(159534), t243344, uint32_t(4)); }); })); Value X_93992 = element(t243345, 0.0); Value Y_93993 = element(t243345, 1.0); Value k_93994 = get(get(self, NM(190), SITE(159535)), NM(107), SITE(159536));
(void)({ Value t243348 = get(self, NM(0), SITE(159537)); Value t243349 = add(X_93992, Value((({ Value t243346 = element(get(get(self, NM(190), SITE(159538)), NM(1027), SITE(159539)), n3_93986); (num(t243346) - (num(get(self, NM(32), SITE(159540))) / 2.0)); }) * 0.012))); Value t243350 = add(Y_93993, Value(3.0)); double t243351 = (num(w_93989) * num(k_93994)); double t243352 = ({ double t243347 = (num(d_93990) * num(k_93994)); (t243347 * G.F5_4837); }); f1825(t243348, t243349, t243350, Value(t243351), Value(t243352), listed({Value(18.0), Value(9.0), Value(4.0)}), al_93991); });
return undefined;
}
// live 154983
Value w18043(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94926 = c.fn->held_()[0];  Value p_94927 = c[0]; Value t_94928 = c[1]; 
(void)({ const Value t245587[] = {p_94927, get(q2_94926, NM(815), SITE(160819)), Value(6.4)}; call(G.auto_4918, undefined, t245587, uint32_t(3)); });
Value x_94929 = ({ const Value t245588[] = {Value((-0.9)), Value(2.35), ({ const Value t245589[] = {Value((num(t_94928) / 3.0))}; call(G.clamp49_4905, undefined, t245589, uint32_t(1)); })}; call(G.mix38_4906, undefined, t245588, uint32_t(3)); }); double r_94930 = 0.31; double flat9_94931 = (0.02 * Jmax(0.0, num(({ const Value t245590[] = {Value((num(x_94929) / r_94930))}; call(G.sin9_4909, undefined, t245590, uint32_t(1)); }))));
(void)({ const Value t245591[] = {p_94927, Value((num(x_94929) - 0.62)), get(q2_94926, NM(1), SITE(160820)), ({ Obj* t245592 = object(3); t245592->put(NM(93), t_94928); t245592->put(NM(85), Value(1.0)); copyInto(t245592, (less(t_94928, Value(3.0), 0) ? made(SHAPE(2516), {Value((num(x_94929) * 4.8)), Value(1.0), made(SHAPE(566), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_94928, Value(4.4), 0) ? made(SHAPE(795), {made(SHAPE(1258), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(795), {made(SHAPE(73), {listed({({ const Value t245593[] = {Value(0.4), Value(0.55), ({ const Value t245594[] = {t_94928, Value(4.4), Value(5.0)}; call(G.st3_4861, undefined, t245594, uint32_t(3)); })}; call(G.mix38_4906, undefined, t245593, uint32_t(3)); }), ({ const Value t245595[] = {Value((-0.5)), Value(0.02), ({ const Value t245596[] = {t_94928, Value(4.4), Value(5.0)}; call(G.st3_4861, undefined, t245596, uint32_t(3)); })}; call(G.mix38_4906, undefined, t245595, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t245592}; })}; call(G.man2_4914, undefined, t245591, uint32_t(4)); });
(void)({ const Value t245597 = p_94927; ({ const Value t245598[] = {x_94929, Value(0.3), Value(0.5), Value(0.04)}; invoke(t245597, NM(281), SITE(160821), t245598, uint32_t(4)); }); });
(void)({ const Value t245599 = p_94927; ({ const Value t245600[] = {x_94929, Value((r_94930 - flat9_94931)), Value(function(w18044, "", 1, {x_94929, Value(r_94930), t_94928}, 2))}; invoke(t245599, NM(404), SITE(160822), t245600, uint32_t(3)); }); });
return undefined;
}
// doomoffer 155378
Value w18112(const Call& c) { (void)c;     Value q2_95100 = c[0]; 
return made(SHAPE(2504), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4119), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4131), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(6329), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w18113, "back", 3, {}, 2)), Value(function(w18116, "live", 2, {q2_95100}, 2))});
}
// function 155397
Value w18115(const Call& c) { Globals& G = *now_; (void)c;   Box* i_95105 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_95106 = c[0]; 
return ({ const Value t246175[] = {p3_95106, Value((0.18 + (0.034 * num(i_95105->v))))}; call(G.spanner_3748, undefined, t246175, uint32_t(2)); });
}
// function 155845
Value w18198(const Call& c) { (void)c;   const double id_95276 = num(c.fn->held_()[0]);  Value l_95281 = c[0]; 
return Value(equal(get(l_95281, NM(1), SITE(161496)), Value(id_95276)));
}
// words 156096
Value w18239(const Call& c) { (void)c;     Value k_95366 = c[0]; 
return ({ Value t247168 = ({ const Value t247165 = element(k_95366, 0.0); invoke(t247165, NM(1525), SITE(161966), nullptr, uint32_t(0)); }); add(t247168, ({ const Value t247166 = k_95366; ({ const Value t247167[] = {Value(1.0)}; invoke(t247166, NM(187), SITE(161967), t247167, uint32_t(1)); }); })); });
}
// function 156137
Value w18254(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95399 = c[0]; 
return ({ Obj* t247248 = object(2); copyInto(t247248, f18252(get(q2_95399, NM(898), SITE(162045)))); t247248->put(NM(452), ({ const Value t247249[] = {get(q2_95399, NM(492), SITE(162046))}; call(G.___4950, undefined, t247249, uint32_t(1)); })); Value{t247248}; });
}
// function 156174
Value w18279(const Call& c) { (void)c;     Value f3_95449 = c[0]; 
return Value(!equal(element(f3_95449, 0.0), TX(3364)));
}
// phase 157280
Value w18443(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248470 = get(get(G.host3_4965, NM(907), SITE(163227)), NM(1681), SITE(163228)); truthy(t248470) ? t248470 : Value(0.0); });
}
// main 157691
Value w18558(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t249058 = 1.0; set(G.S36_4984, NM(395), Value(t249058), SITE(163808)); t249058; });
(void)({ const Value t249059 = G.RESET_5144; invoke(t249059, NM(2184), SITE(163809), nullptr, uint32_t(0)); });
(void)({ const Value t249060[] = {made(SHAPE(2564), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put4_5140, undefined, t249060, uint32_t(1)); });
(void)({ const Value t249061[] = {made(SHAPE(2565), {({ Obj* t249062 = object(4); copyInto(t249062, get(G.S36_4984, NM(1003), SITE(163810))); t249062->put(NM(830), Value(0.0)); t249062->put(NM(3787), Value(0.0)); t249062->put(NM(3788), Value(0.0)); Value{t249062}; }), ({ Obj* t249063 = object(2); copyInto(t249063, get(G.S36_4984, NM(2221), SITE(163811))); copyInto(t249063, ({ const Value t249064[] = {G.CONTROLS_4982, G.TOUCH_5142}; call(G.only_5143, undefined, t249064, uint32_t(2)); })); Value{t249063}; })})}; call(G.put4_5140, undefined, t249061, uint32_t(1)); });
for (Walk t249065(listed({TX(13704), TX(13702), TX(2289)})); t249065.next();) { Value k_95839 = t249065.now();
(void)({ const Value t249066 = G.tour_5152; ({ const Value t249067[] = {k_95839, element(G.TOUR_4097, k_95839)}; invoke(t249066, NM(421), SITE(163812), t249067, uint32_t(2)); }); });
}
(void)({ const Value t249068 = G.tour_5152; invoke(t249068, NM(425), SITE(163813), nullptr, uint32_t(0)); });
(void)f5385();
(void)f5377(undefined);
(void)f5418();
return undefined;
}
// blip 158162
Value w18636(const Call& c) { Globals& G = *now_; (void)c;     Value on13_95908 = c[0]; 
return ({ const Value t249471 = G.runs3_5158; ({ const Value t249472[] = {on13_95908}; invoke(t249471, NM(3763), SITE(164181), t249472, uint32_t(1)); }); });
}
// function 158312
Value w18687(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t249641 = true; set(G.S36_4984, NM(1647), Value(t249641), SITE(164296)); t249641; });
(void)({ const Value t249642 = G.host3_4965; ({ const Value t249643[] = {TX(4538), made(SHAPE(55), {Value(0.0)})}; invoke(t249642, NM(2174), SITE(164297), t249643, uint32_t(2)); }); });
return undefined;
}
// press 158353
Value w18705(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_95943 = call(G.here2_5167, undefined, nullptr, uint32_t(0));
if (!truthy(c2_95943)) {
return ({ const Value t249677[] = {call(G.first2_5168, undefined, nullptr, uint32_t(0))}; call(G.point_5166, undefined, t249677, uint32_t(1)); });
}
(void)({ const Value t249678[] = {Value(function(w18706, "", 0, {c2_95943}, 2))}; call(G.keep3_5169, undefined, t249678, uint32_t(1)); });
return undefined;
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)f71, "leafwork.js:16 make2"},
{(const void*)f224, "germanyland.js:80 sun"},
{(const void*)f251, "road.js:18 road"},
{(const void*)f259, "road.js:67 vary"},
{(const void*)w339, "road.js:48 function"},
{(const void*)f388, "road.js:210 profile2"}, {(const void*)w388, "road.js:210 profile2"},
{(const void*)f448, "roaddrivers.js:72 driver"},
{(const void*)f450, "massif.js:7 peak"},
{(const void*)w474, "figure.js:151 function"},
{(const void*)f478, "figure.js:153 bone0"},
{(const void*)f683, "roadyard.js:26 hits"},
{(const void*)w705, "stationroom.js:79 function"},
{(const void*)f732, "roadstop.js:27 lanes"},
{(const void*)w836, "stationlocal.js:57 function"},
{(const void*)w913, "stationlocal.js:109 function"},
{(const void*)w918, "stationlocal.js:109 function"},
{(const void*)g1103, "stationwild.js:49 function"}, {(const void*)w1103, "stationwild.js:49 function"},
{(const void*)w1140, "stationwild.js:60 function"},
{(const void*)g1153, "stationwild.js:63 function"}, {(const void*)w1153, "stationwild.js:63 function"},
{(const void*)g1167, "stationrest.js:10 trip"}, {(const void*)w1167, "stationrest.js:10 trip"},
{(const void*)g1201, "stationrest.js:58 function"}, {(const void*)w1201, "stationrest.js:58 function"},
{(const void*)f1410, "stationlife.js:227 shadow"},
{(const void*)w1549, "carart.js:1299 function"},
{(const void*)f1566, "carart.js:1344 crown3"},
{(const void*)f1589, "carart.js:1391 grade"},
{(const void*)f1656, "groundwork.js:18 bare6"},
{(const void*)w1773, "cloudpaint.js:100 function"},
{(const void*)f1880, "roadview.js:216 r"},
{(const void*)f1961, "roadview.js:415 W6"},
{(const void*)f2112, "roadview.js:162 airy2"}, {(const void*)w2112, "roadview.js:162 airy2"},
{(const void*)w2130, "roadview.js:174 function"},
{(const void*)w2152, "roadview.js:261 function"},
{(const void*)w2192, "roadview.js:653 function"},
{(const void*)f2330, "nevadaland.js:64 pinewood"},
{(const void*)w2331, "nevadaland.js:64 function"},
{(const void*)f2465, "africalittles.js:20 tint4"}, {(const void*)w2465, "africalittles.js:20 tint4"},
{(const void*)w2520, "stalls.js:37 sunshade"},
{(const void*)w2638, "asiaplaces.js:51 function"},
{(const void*)w2717, "africaplaces.js:95 function"},
{(const void*)f2734, "asiabazaar.js:43 shophouse"},
{(const void*)w2783, "floridaview.js:320 function"},
{(const void*)f2839, "floridacity.js:12 tower4"},
{(const void*)w2905, "mooncity.js:42 function"},
{(const void*)f3126, "moonlockview.js:86 section"},
{(const void*)w3163, "moonrest.js:16 function"},
{(const void*)f3189, "dreamview.js:50 el2"},
{(const void*)w3199, "dreamview.js:90 function"},
{(const void*)f3272, "japantokyo.js:46 put5"},
{(const void*)f3399, "japantowns.js:31 posthouse"},
{(const void*)f3409, "japansights.js:18 store3"},
{(const void*)f3514, "stamps.js:64 sum5"},
{(const void*)w3647, "form3.js:114 function"},
{(const void*)w3768, "meet.js:9 z"},
{(const void*)f3777, "meet.js:36 tower5"},
{(const void*)f3831, "skin.js:18 full"},
{(const void*)f3842, "skin.js:24 l"},
{(const void*)f3876, "solid.js:18 deep4"},
{(const void*)w4132, "sides.js:10 function"},
{(const void*)f4175, "scene.js:202 arm2"},
{(const void*)w4227, "rival.js:14 function"},
{(const void*)w4237, "radio.js:22 function"},
{(const void*)w4250, "echo.js:11 function"},
{(const void*)f4303, "builder.js:134 wonder"}, {(const void*)w4303, "builder.js:134 wonder"},
{(const void*)w4347, "builder.js:51 function"},
{(const void*)w4375, "builder.js:135 function"},
{(const void*)w4571, "career.js:831 function"},
{(const void*)w4608, "shopcal.js:9 function"},
{(const void*)w4670, "shoprudy.js:40 function"},
{(const void*)w4687, "shopcar.js:50 function"},
{(const void*)w4843, "shopdrive.js:37 function"},
{(const void*)w4853, "shopdrive.js:41 function"},
{(const void*)f5047, "shopshed.js:236 loses"}, {(const void*)w5047, "shopshed.js:236 loses"},
{(const void*)f5081, "shopshed.js:267 caught"}, {(const void*)w5081, "shopshed.js:267 caught"},
{(const void*)f5269, "shopdeal.js:11 edge5"},
{(const void*)w5300, "shopdeal.js:100 function"},
{(const void*)w5323, "shopbig.js:24 view"},
{(const void*)f5374, "main.js:42 describe"}, {(const void*)w5374, "main.js:42 describe"},
{(const void*)f5454, "shim.js:2 el2"}, {(const void*)w5454, "shim.js:2 el2"},
{(const void*)w5458, "shim.js:2 querySelector"},
{(const void*)w5476, "report.js:17 function"},
{(const void*)w5538, "roadshape.js:21 farOf"},
{(const void*)w5581, "motion.js:132 edges"},
{(const void*)w5632, "draw.js:110 function"},
{(const void*)w5660, "draw.js:164 function"},
{(const void*)w5777, "dials2.js:186 live"},
{(const void*)f5817, "dials2.js:286 tape2"},
{(const void*)w5854, "dials2.js:371 max"},
{(const void*)w5860, "dials2.js:383 max"},
{(const void*)w5869, "dials2.js:404 function"},
{(const void*)w5876, "dials2.js:418 function"},
{(const void*)w5886, "swaps.js:8 engineOf"},
{(const void*)w5948, "dials.js:128 back"},
{(const void*)w5989, "dials.js:237 live"},
{(const void*)w6032, "dials.js:332 function"},
{(const void*)w6232, "waterface.js:6 roughOf"},
{(const void*)f6411, "alpsview.js:63 sag"},
{(const void*)w6491, "germanysights.js:6 function"},
{(const void*)w6516, "germanysights.js:73 marshchurch"},
{(const void*)f6530, "germanysights.js:97 top2"},
{(const void*)w6532, "germanysights.js:99 solarfield"},
{(const void*)w6597, "germanyland.js:37 terrace"},
{(const void*)w6737, "germanylittles.js:103 function"},
{(const void*)w6812, "roadcars.js:85 canoe"},
{(const void*)w6852, "roaddrivers.js:81 at"},
{(const void*)w6879, "roadfast.js:55 function"},
{(const void*)w6883, "roadfast.js:62 function"},
{(const void*)w6908, "roadclose.js:13 lane"},
{(const void*)w6947, "roadroom.js:14 secs"},
{(const void*)w6966, "roadroom.js:56 function"},
{(const void*)w7021, "traffic.js:23 function"},
{(const void*)w7104, "figure.js:54 dance"},
{(const void*)w7161, "figure.js:111 itch"},
{(const void*)w7233, "wildkin.js:139 hare"},
{(const void*)w7398, "roadstop.js:133 bring"},
{(const void*)w7450, "stationlocal.js:26 function"},
{(const void*)w7452, "stationlocal.js:29 oddPet"},
{(const void*)w7491, "stationplays.js:14 bark"},
{(const void*)w7542, "stationplays.js:101 function"},
{(const void*)w7598, "stationlife.js:26 life"},
{(const void*)w7717, "stationlife.js:184 function"},
{(const void*)w7786, "stationlife.js:255 lounger"},
{(const void*)w7857, "africabeasts.js:81 foot2"},
{(const void*)w7895, "carlines.js:70 quadraticCurveTo"},
{(const void*)w8011, "roaddust.js:42 function"},
{(const void*)w8054, "roadage.js:81 function"},
{(const void*)w8057, "roadage.js:85 function"},
{(const void*)w8100, "roadage.js:148 function"},
{(const void*)w8198, "clouds.js:95 function"},
{(const void*)w8342, "weatherview.js:7 cut"},
{(const void*)w8379, "weatherview.js:102 sunk"},
{(const void*)w8381, "weatherview.js:108 function"},
{(const void*)w8397, "weatherview.js:145 at"},
{(const void*)w8470, "roadview.js:78 stage"},
{(const void*)f8481, "roadview.js:96 at11"},
{(const void*)w8495, "roadview.js:110 function"},
{(const void*)w8528, "alpssights.js:19 kit2"},
{(const void*)w8537, "alpssights.js:33 function"},
{(const void*)w8585, "alpssights.js:105 r"},
{(const void*)w8640, "alpsland.js:5 lago"},
{(const void*)w8680, "alpsland.js:61 function"},
{(const void*)w8828, "nevadaview.js:36 head2"},
{(const void*)w8892, "nevadaview.js:246 at4"},
{(const void*)w9000, "nevadaland.js:72 function"},
{(const void*)w9112, "nevadasights.js:31 ironflower"},
{(const void*)w9363, "nevadalittles.js:166 roping"},
{(const void*)w9380, "nevadalittles.js:189 roadcrew"},
{(const void*)w9472, "africaplants.js:8 far3"},
{(const void*)w9478, "africaplants.js:16 thorn"},
{(const void*)f9496, "africaplants.js:28 h4"},
{(const void*)w9549, "africalittles.js:19 walkOf"},
{(const void*)w9552, "africalittles.js:24 parasol"},
{(const void*)w9566, "africalittles.js:37 impala"},
{(const void*)w9633, "africalittles.js:85 nightgrill"},
{(const void*)w9719, "africaview.js:70 deadpan"},
{(const void*)w9832, "africamarket.js:47 function"},
{(const void*)w9984, "asiaview.js:343 angler"},
{(const void*)w10022, "asiaplaces.js:16 oilpalm"},
{(const void*)w10057, "asiaplaces.js:172 function"},
{(const void*)w10058, "asiaplaces.js:174 jeeps"},
{(const void*)w10086, "asiaplaces.js:201 function"},
{(const void*)w10127, "asiaplaces.js:260 S7"},
{(const void*)w10171, "africaplaces.js:134 function"},
{(const void*)w10239, "africaplaces.js:217 pounding"},
{(const void*)w10307, "africa.js:139 snowline"},
{(const void*)w10343, "asiabazaar.js:25 function"},
{(const void*)w10387, "asiabazaar.js:76 function"},
{(const void*)w10443, "floridaview.js:12 small5"},
{(const void*)w10479, "floridaview.js:113 planted2"},
{(const void*)w10531, "floridaview.js:193 whitechapel"},
{(const void*)w10540, "floridaview.js:202 function"},
{(const void*)w10631, "floridaview.js:351 roof"},
{(const void*)w10633, "floridaview.js:356 B3"},
{(const void*)w10847, "floridacity.js:57 ok"},
{(const void*)w10870, "florida.js:46 function"},
{(const void*)w10958, "moonstamp.js:5 mixc2"},
{(const void*)w11017, "moontown.js:15 door2"},
{(const void*)w11214, "moonlockview.js:60 function"},
{(const void*)w11238, "moonlockview.js:130 boardWord"},
{(const void*)w11582, "japanplaces.js:40 waterfall"},
{(const void*)w11689, "japanlittles.js:68 egrets"},
{(const void*)w11728, "japanlittles.js:106 truckshow"},
{(const void*)w11811, "japan.js:8 ribs2"},
{(const void*)w11858, "mould.js:7 colourOf"},
{(const void*)w11859, "mould.js:8 parse"},
{(const void*)w11906, "gallery.js:6 roofed"},
{(const void*)w12027, "moon.js:28 over"},
{(const void*)w12051, "moon.js:60 veil"},
{(const void*)f12126, "moon.js:115 half5"},
{(const void*)w12161, "moon.js:140 function"},
{(const void*)w12189, "moon.js:146 function"},
{(const void*)f12218, "moon.js:154 P14"},
{(const void*)w12246, "moon.js:188 crowd"},
{(const void*)f12263, "moon.js:210 u"},
{(const void*)f12283, "moon.js:230 across2"},
{(const void*)w12373, "loose.js:46 mark"},
{(const void*)w12446, "scene.js:84 function"},
{(const void*)w12497, "scene.js:135 P14"},
{(const void*)f12529, "scene.js:172 paint4"}, {(const void*)w12529, "scene.js:172 paint4"},
{(const void*)w12534, "scene.js:175 S37"},
{(const void*)f12560, "scene.js:206 foot7"},
{(const void*)w12594, "sky.js:7 lifeOf"},
{(const void*)f12662, "solid.js:128 need3"},
{(const void*)w12687, "traffic.js:40 ears2"},
{(const void*)w12771, "traffic.js:235 lid"},
{(const void*)w12773, "traffic.js:236 function"},
{(const void*)w12889, "traffic.js:430 lid"},
{(const void*)w13008, "traffic.js:636 first"},
{(const void*)w13023, "traffic.js:653 back"},
{(const void*)w13072, "eight.js:79 bonnet"},
{(const void*)w13161, "young.js:29 LIT4"},
{(const void*)w13216, "young.js:513 front"},
{(const void*)w13230, "young.js:642 bonnet"},
{(const void*)w13390, "icons.js:640 bonnet"},
{(const void*)w13494, "cars2.js:411 front"},
{(const void*)w13520, "groupc.js:204 draw"},
{(const void*)w13544, "hoods.js:40 draw"},
{(const void*)f13584, "hoods.js:93 d"},
{(const void*)w13698, "moonview.js:47 stamp"},
{(const void*)w13722, "moonview.js:90 P14"},
{(const void*)f13762, "others.js:39 H5"}, {(const void*)w13762, "others.js:39 H5"},
{(const void*)w13837, "view.js:64 function"},
{(const void*)f13852, "view.js:83 all6"},
{(const void*)w13865, "view.js:113 function"},
{(const void*)w13969, "clocks.js:283 lone"},
{(const void*)w13975, "clocks.js:300 needle"},
{(const void*)w14158, "glass.js:3 clamp13"},
{(const void*)f14169, "glass.js:19 all6"},
{(const void*)w14238, "shopthings.js:1 pan"},
{(const void*)w14381, "shopwrecks.js:67 function"},
{(const void*)w14457, "scene.js:147 pickup"},
{(const void*)w14585, "scene.js:607 climbs"},
{(const void*)w14610, "crash.js:18 follow"},
{(const void*)w14638, "crash.js:111 steam"},
{(const void*)w14690, "strip.js:33 mood"},
{(const void*)f14706, "strip.js:82 dot2"},
{(const void*)w14729, "profile.js:5 function"},
{(const void*)w14732, "profile.js:9 greeted"},
{(const void*)w14786, "garage.js:68 function"},
{(const void*)w14859, "crowd.js:217 function"},
{(const void*)w15007, "surroundlife.js:98 function"},
{(const void*)w15028, "surroundlife.js:120 function"},
{(const void*)w15051, "surroundlife.js:145 function"},
{(const void*)w15073, "surroundlife.js:168 function"},
{(const void*)w15098, "surroundlife.js:197 wet4"},
{(const void*)w15117, "surroundlife.js:206 eve5"},
{(const void*)w15123, "surroundlife.js:209 function"},
{(const void*)w15164, "surround.js:53 function"},
{(const void*)w15169, "surround.js:58 function"},
{(const void*)w15181, "surround.js:70 function"},
{(const void*)w15433, "station.js:147 drop"},
{(const void*)w15490, "radio.js:30 gain"},
{(const void*)w15504, "radio.js:52 build"},
{(const void*)w15509, "announcer.js:17 options"},
{(const void*)w15554, "announcer.js:70 duo"},
{(const void*)w15588, "stage.js:63 floor"},
{(const void*)f15659, "venue.js:59 X"},
{(const void*)w15666, "venue.js:70 pools"},
{(const void*)w15715, "tour.js:40 slope"},
{(const void*)w15725, "tour.js:54 function"},
{(const void*)w15799, "hello.js:16 constructor"},
{(const void*)w15890, "career.js:107 faultCost"},
{(const void*)w15981, "career.js:325 jobsNow"},
{(const void*)w16018, "career.js:450 b"},
{(const void*)w16040, "career.js:457 ok"},
{(const void*)w16105, "career.js:520 function"},
{(const void*)w16134, "career.js:551 repay"},
{(const void*)w16195, "career.js:642 lent"},
{(const void*)w16216, "career.js:836 RANK"},
{(const void*)w16302, "career.js:925 function"},
{(const void*)w16382, "careerrun.js:43 restore"},
{(const void*)f16409, "careerrun.js:93 off3"},
{(const void*)w16419, "shoprudy.js:1 HIGH"},
{(const void*)w16447, "shoprudy.js:65 function"},
{(const void*)w16560, "shopollie.js:1 STORIES"},
{(const void*)w16708, "shopollie.js:179 at"},
{(const void*)w16788, "shopdrive.js:1 still"},
{(const void*)w16866, "shophome.js:39 function"},
{(const void*)w16995, "shopshed.js:52 function"},
{(const void*)w17040, "shopshed.js:101 function"},
{(const void*)w17161, "shoplife.js:23 function"},
{(const void*)w17782, "firstevening.js:161 mug"},
{(const void*)w17784, "firstevening.js:162 shadow"},
{(const void*)w18043, "weekcard.js:124 live"},
{(const void*)w18112, "weekcard.js:170 doomoffer"},
{(const void*)w18115, "weekcard.js:171 function"},
{(const void*)w18198, "careerview.js:91 function"},
{(const void*)w18239, "careerview.js:145 words"},
{(const void*)w18254, "careerview.js:166 function"},
{(const void*)w18279, "careerview.js:187 function"},
{(const void*)w18443, "main.js:243 phase"},
{(const void*)w18558, "main.js:346 main"},
{(const void*)w18636, "main.js:417 blip"},
{(const void*)w18687, "main.js:439 function"},
{(const void*)w18705, "main.js:443 press"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
